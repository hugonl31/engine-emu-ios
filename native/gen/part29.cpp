#include "game.hpp"
// rear 12092
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9357 = c.fn->held_()[0]; const Value low9_9361 = c.fn->held_()[1]; const Value s2_9358 = c.fn->held_()[2];  Value P15_9363 = c[0]; 
for (Walk t1263(get(q2_9357, NM(174), SITE(597))); t1263.next();) { Value t_9364 = t1263.now();
(void)({ const Value t1264 = P15_9363; ({ Arr* t1265 = array(1); spread(t1265, t_9364); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9357, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9363, Value(({ Value t1267 = element(element(get(q2_9357, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9357, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9357, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9361) - 8.0)); }), ({ const Value t1269 = get(q2_9357, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9357, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9363); spread(t1270, ({ const Value t1271 = get(q2_9357, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9357, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9357; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9363, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9363; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9358}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9357, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9363, ({ const Value t1282[] = {s2_9358}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9357, P15_9363}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9363, s2_9358, ({ const Value t1283 = get(q2_9357, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9357; ({ const Value t1285[] = {P15_9363}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9363; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9358}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9357; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9363, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// line10 20297
Value f235(double dy_10293, Value c2_10282, Value l_10288, Value n3_10290) { 
(void)({ const Value t3242 = c2_10282; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10282; ({ const Value t3244[] = {element(element(l_10288, 0.0), 0.0), add(element(element(l_10288, 0.0), 1.0), Value(dy_10293))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10294 = 1.0;
for (; ({ double t3246 = i_10294; (t3246 < (num(n3_10290) - 1.0)); }); (i_10294 = (i_10294 + 1.0))) {
(void)({ const Value t3247 = c2_10282; ({ const Value t3248[] = {element(element(l_10288, i_10294), 0.0), add(element(element(l_10288, i_10294), 1.0), Value(dy_10293)), Value((num(({ Value t3249 = element(element(l_10288, i_10294), 0.0); add(t3249, element(element(l_10288, (i_10294 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10288, i_10294), 1.0); add(t3250, element(element(l_10288, (i_10294 + 1.0)), 1.0)); })) / 2.0) + dy_10293))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10282; ({ const Value t3252[] = {element(element(l_10288, (num(n3_10290) - 1.0)), 0.0), add(element(element(l_10288, (num(n3_10290) - 1.0)), 1.0), Value(dy_10293))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// function 23641
Value w271(const Call& c) { (void)c;   const Value star3_10518 = c.fn->held_()[0]; const Value f3_10558 = c.fn->held_()[1];  Value v_10561 = c[0]; Value k_10562 = c[1]; 
return ({ const Value t3703 = get(star3_10518, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10562) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10561}; call(f3_10558, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// of4 37709
Value f378(Value l_11257, double n3_11258, Value r4_11245) { 
return element(l_11257, double(i32(({ Value t5888 = ({ const Value t5887[] = {Value(n3_11258)}; call(r4_11245, undefined, t5887, uint32_t(1)); }); (num(t5888) * num(lengthOf(l_11257, SITE(3561)))); })) | i32(0.0)));
}
// function 40354
Value w531(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12394 = c.fn->held_()[0]; const Value b_12330 = c.fn->held_()[1]; const Value c2_12331 = c.fn->held_()[2]; const Value PX_12335 = c.fn->held_()[3]; const Value PY_12336 = c.fn->held_()[4]; const Value H7_12352 = c.fn->held_()[5];  Value p_12395 = c[0]; Value i_12396 = c[1]; 
double e_12397 = (num(wide4_12394) * (0.7 + (0.5 * num(({ const Value t7703[] = {get(b_12330, NM(495), SITE(4849)), Value(3121.0), Value((num(element(p_12395, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7703, uint32_t(3)); }))))); double q2_12398 = (num(element(p_12395, 6.0)) * (1.0 + (e_12397 * 1.6)));
(void)({ const Value t7704 = c2_12331; const Value t7705 = element(t7704, (truthy(i_12396) ? TX(257) : TX(258))); ({ const Value t7706[] = {({ const Value t7707[] = {element(p_12395, 4.0), Value(q2_12398)}; call(PX_12335, undefined, t7707, uint32_t(2)); }), ({ const Value t7708[] = {add(H7_12352, Value(0.3)), Value(q2_12398)}; call(PY_12336, undefined, t7708, uint32_t(2)); })}; call(t7705, t7704, t7706, uint32_t(2)); }); });
return undefined;
}
// function 40400
Value w535(const Call& c) { (void)c;   const Value c2_12331 = c.fn->held_()[0];  Value p_12416 = c[0]; Value i_12417 = c[1]; 
return ({ const Value t7729 = c2_12331; const Value t7730 = element(t7729, (truthy(i_12417) ? TX(257) : TX(258))); ({ const Value t7731[] = {element(p_12416, 2.0), element(p_12416, 3.0)}; call(t7730, t7729, t7731, uint32_t(2)); }); });
}
// function 41604
Value w574(const Call& c) { (void)c;     Value v_12737 = c[0]; 
return Value((num(v_12737) * 0.88));
}
// function 48450
Value w652(const Call& c) { Globals& G = *now_; (void)c;     Value i_13393 = c[0]; 
return ({ Value t9860 = G.CALM_1462; element(t9860, get(i_13393, NM(83), SITE(6131))); });
}
// function 48563
Value w748(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13870 = c.fn->held_()[1];  const Value t10758 = listOf(c[0]); Value km_13876 = element(t10758, 1.0); Value i_13877 = c[1]; 
return Value((num(km_13876) * num(({ const Value t10759[] = {Value(0.78), Value(1.28), ({ const Value t10760[] = {seed2_13430->v, Value(21.0), j_13870, i_13877}; call(G.hash_268, undefined, t10760, uint32_t(4)); })}; call(G.mix3_265, undefined, t10759, uint32_t(3)); }))));
}
// r4 50397
double f871(double q2_14584, double t_14582) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_14582 + q2_14584) * G.TAU14_1579))), 2.0);
}
// at19 55680
double f915(double k_14964, Value K2_14868, Value row9_14871, double i0_14872, Value j_14954, Value side8_14949, double g_14885) { 
return ({ Value t13017 = get(K2_14868, NM(856), SITE(8515)); (num(t13017) - (({ Value t13016 = ({ const Value t13013 = row9_14871; ({ const Value t13014[] = {({ Value t13015 = add(Value(i0_14872), j_14954); add(t13015, Value((num(side8_14949) * k_14964))); })}; invoke(t13013, NM(81), SITE(8516), t13014, uint32_t(1)); }); }); (num(t13016) - num(get(K2_14868, NM(857), SITE(8517)))); }) * g_14885)); });
}
// disc2 56900
Value f948(Value X_15255, Value Y_15256, Value R7_15257, Value col_15258, Value ink2_15259, Box* few2_15185, Value got_15186, Value c2_15159, bool big4_15172, Value line10_15169, double w_15166) { Globals& G = *now_; if (missing(ink2_15259)) ink2_15259 = Value(true); 
if (truthy(({ const Value t13484 = few2_15185->v; !truthy(t13484) ? t13484 : Value(!truthy(ink2_15259)); }))) {
return ({ ({ const Value t13485 = got_15186; ({ const Value t13486[] = {listed({listed({listed({X_15255, Y_15256})}), Value((2.0 * num(R7_15257))), col_15258, Value(false)})}; invoke(t13485, NM(2), SITE(8794), t13486, uint32_t(1)); }); }); undefined; });
}
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13487 = c2_15159; invoke(t13487, NM(119), SITE(8795), nullptr, uint32_t(0)); });
(void)({ const Value t13488 = c2_15159; ({ const Value t13489[] = {X_15255, Y_15256, R7_15257, Value(0.0), Value(G.TAU16_1841)}; invoke(t13488, NM(275), SITE(8796), t13489, uint32_t(5)); }); });
(void)({ const Value t13490 = col_15258; set(c2_15159, NM(27), t13490, SITE(8797)); t13490; });
(void)({ const Value t13491 = c2_15159; invoke(t13491, NM(204), SITE(8798), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13492 = ink2_15259; !truthy(t13492) ? t13492 : Value(big4_15172); }))) {
{
(void)({ const Value t13493 = line10_15169; set(c2_15159, NM(289), t13493, SITE(8799)); t13493; });
(void)({ const double t13494 = (0.7 * w_15166); set(c2_15159, NM(290), Value(t13494), SITE(8800)); t13494; });
(void)({ const Value t13495 = c2_15159; invoke(t13495, NM(291), SITE(8801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w948(const Call& c) { (void)c; Box* few2_15185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15186 = c.fn->held_()[1]; const Value c2_15159 = c.fn->held_()[2]; const bool big4_15172 = truthy(c.fn->held_()[3]); const Value line10_15169 = c.fn->held_()[4]; const double w_15166 = num(c.fn->held_()[5]); return Value(f948(c[0], c[1], c[2], c[3], c[4], few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166)); }
// at22 60116
Value f1137(double X_16145, double Y_16146, Value N8_16111, double turn8_16112) { Globals& G = *now_; 
return listed({Value(({ Value t17336 = ({ Value t17334 = element(N8_16111, 0.0); add(t17334, Value((X_16145 * num(({ const Value t17333[] = {Value(turn8_16112)}; call(G.cos4_1917, undefined, t17333, uint32_t(1)); }))))); }); (num(t17336) - (Y_16146 * num(({ const Value t17335[] = {Value(turn8_16112)}; call(G.sin5_1916, undefined, t17335, uint32_t(1)); })))); })), ({ Value t17340 = ({ Value t17338 = element(N8_16111, 1.0); add(t17338, Value((X_16145 * num(({ const Value t17337[] = {Value(turn8_16112)}; call(G.sin5_1916, undefined, t17337, uint32_t(1)); }))))); }); add(t17340, Value((Y_16146 * num(({ const Value t17339[] = {Value(turn8_16112)}; call(G.cos4_1917, undefined, t17339, uint32_t(1)); }))))); })});
}
// function 61384
Value w1173(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16466 = c.fn->held_()[0];  Value q2_16492 = c[0]; Value u_16493 = c[1]; 
return ((!truthy(q2_16492) || (({ Value t18219 = ({ const Value t18217[] = {Value((num(get(u_16493, NM(7), SITE(11562))) - num(D11_16466)))}; call(G.abs6_2049, undefined, t18217, uint32_t(1)); }); less(t18219, ({ const Value t18218[] = {Value((num(get(q2_16492, NM(7), SITE(11563))) - num(D11_16466)))}; call(G.abs6_2049, undefined, t18218, uint32_t(1)); }), 1); }) && less(({ const Value t18220[] = {Value((num(({ Value t18221 = get(u_16493, NM(7), SITE(11564)); add(t18221, Value((num(get(u_16493, NM(4), SITE(11565))) / 2.0))); })) - num(D11_16466)))}; call(G.abs6_2049, undefined, t18220, uint32_t(1)); }), Value(6.5), 0))) ? u_16493 : q2_16492);
}
// function 62573
Value w1247(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16932 = c.fn->held_()[0]; const Value i_16923 = c.fn->held_()[1]; const Value K2_16922 = c.fn->held_()[2]; const Value T6_16937 = c.fn->held_()[3]; const Value box11_16934 = c.fn->held_()[4]; const Value hush2_16926 = c.fn->held_()[5];  Value B14_16938 = c[0]; 
Value R6_16939 = ({ const Value t19246[] = {world_16932, i_16923}; call(G.roomOf_2088, undefined, t19246, uint32_t(2)); });
if (!truthy(R6_16939)) {
return undefined;
}
Value go4_16940 = Value(function(w1248, "go4", 0, {K2_16922, B14_16938, T6_16937, R6_16939, i_16923, box11_16934}, 2));
if (!truthy(hush2_16926)) {
{
(void)f1248(K2_16922, B14_16938, T6_16937, R6_16939, i_16923, box11_16934);
return undefined;
}
}
for (Walk t19247(get(R6_16939, NM(154), SITE(12213))); t19247.next();) { const Value t19248 = listOf(t19247.now()); Value x_16941 = element(t19248, 0.0); Value w_16942 = element(t19248, 2.0);
for (Walk t19249(listed({Value(0.2), Value(0.6)})); t19249.next();) { Value u_16943 = t19249.now();
(void)({ const Value t19250 = B14_16938; ({ const Value t19251[] = {add(x_16941, Value((num(w_16942) * num(u_16943)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19252 = T6_16937; ({ const Value t19253[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19252, NM(876), SITE(12214), t19253, uint32_t(1)); }); }), Value(false)}; invoke(t19250, NM(120), SITE(12215), t19251, uint32_t(6)); }); });
}
}
(void)({ const Value t19254[] = {go4_16940}; call(hush2_16926, undefined, t19254, uint32_t(1)); });
return undefined;
}
// function 62606
Value w1253(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16949 = c.fn->held_()[0]; const Value i_16945 = c.fn->held_()[1]; const Value K2_16944 = c.fn->held_()[2]; const Value T6_16962 = c.fn->held_()[3]; const Value live3_16947 = c.fn->held_()[4]; const Value box11_16958 = c.fn->held_()[5];  Value B14_16967 = c[0]; 
Value R6_16968 = ({ const Value t19300[] = {world_16949, i_16945}; call(G.roomOf_2088, undefined, t19300, uint32_t(2)); });
if (truthy(R6_16968)) {
(void)({ const Value t19301[] = {K2_16944, B14_16967, T6_16962, R6_16968, made(SHAPE(176), {({ const Value t19302 = get(i_16945, NM(492), SITE(12258)); truthy(t19302) ? t19302 : Value(1.0); }), ({ Value t19304; t19304 = ({ const Value t19305 = live3_16947; if (t19305.none()) goto L19303; get(t19305, NM(673), SITE(12259)); }); L19303: t19304; }), ({ const Value t19309 = ({ Value t19307; t19307 = ({ const Value t19308 = live3_16947; if (t19308.none()) goto L19306; invoke(t19308, NM(1093), SITE(12260), nullptr, uint32_t(0)); }); L19306: t19307; }); truthy(t19309) ? t19309 : Value(array()); }), box11_16958})}; call(G.drawRoom_7462, undefined, t19301, uint32_t(5)); });
}
return undefined;
}
// when 64472
Value w1431(const Call& c) { (void)c;     Value N8_17555 = c[0]; 
return Value((less(get(N8_17555, NM(488), SITE(13761)), Value(5.4), 1) && less(get(N8_17555, NM(488), SITE(13762)), Value(7.5), 0)));
}
// function 65578
Value w1602(const Call& c) { (void)c;   const Value a2_17920 = c.fn->held_()[0];  Value q2_17925 = c[0]; 
return Value(!equal(q2_17925, a2_17920));
}
// function 65893
Value w1622(const Call& c) { (void)c;     Value b_17984 = c[0]; 
return ({ const Value t24855 = TX(1602); set(b_17984, NM(1152), t24855, SITE(15901)); t24855; });
}
// function 66550
static Sleeper g1709(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18181 = c[0]; 
Value l_18182 = listed({({ const Value t26136 = S44_18181; ({ const Value t26137[] = {TX(1399), TX(13)}; invoke(t26136, NM(1129), SITE(16727), t26137, uint32_t(2)); }); }), ({ const Value t26138 = S44_18181; ({ const Value t26139[] = {TX(1168), TX(13)}; invoke(t26138, NM(1129), SITE(16728), t26139, uint32_t(2)); }); }), ({ const Value t26140 = S44_18181; ({ const Value t26141[] = {TX(1399), TX(13)}; invoke(t26140, NM(1129), SITE(16729), t26141, uint32_t(2)); }); })});
(void)({ const Value t26142 = S44_18181; ({ const Value t26143[] = {TX(1670), Value((-24.0)), element(l_18182, 0.0)}; invoke(t26142, NM(1113), SITE(16730), t26143, uint32_t(3)); }); });
{ double r4_18184 = 0.0;
for (; (r4_18184 < 5.0); (r4_18184 = (r4_18184 + 1.0))) {
{
Value at19_18185 = ({ Value t26147 = get(S44_18181, NM(7), SITE(16731)); add(t26147, ({ const Value t26145 = S44_18181; ({ const Value t26146[] = {Value((-2.5)), Value(2.5)}; invoke(t26145, NM(126), SITE(16732), t26146, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26148 = S44_18181; ({ Arr* t26149 = array(1); spread(t26149, ({ const Value t26150 = l_18182; ({ const Value t26151[] = {Value(function(w1710, "", 2, {at19_18185, S44_18181}, 2))}; invoke(t26150, NM(16), SITE(16733), t26151, uint32_t(1)); }); })); const Value t26149r = invoke(t26148, NM(292), SITE(16734), t26149->a, uint32_t(t26149->n)); keep(t26149); t26149r; }); })});
if (truthy(({ const Value t26152 = S44_18181; ({ const Value t26153[] = {Value(0.5)}; invoke(t26152, NM(124), SITE(16735), t26153, uint32_t(1)); }); }))) {
(void)({ const Value t26154 = S44_18181; ({ const Value t26155[] = {TX(1412), Value((-21.0)), element(l_18182, Jmod(r4_18184, 3.0))}; invoke(t26154, NM(1113), SITE(16736), t26155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26156 = S44_18181; ({ const Value t26157[] = {({ const Value t26158 = element(l_18182, Jmod(r4_18184, 3.0)); ({ const Value t26159[] = {TX(1404), Value(1.4)}; invoke(t26158, NM(1131), SITE(16737), t26159, uint32_t(2)); }); }), ({ const Value t26160 = element(l_18182, Jmod((r4_18184 + 1.0), 3.0)); ({ const Value t26161[] = {TX(1179), Value(1.4)}; invoke(t26160, NM(1131), SITE(16738), t26161, uint32_t(2)); }); })}; invoke(t26156, NM(292), SITE(16739), t26157, uint32_t(2)); }); })});
}
} }
Value m3_18183 = ({ const Value t26162 = S44_18181; ({ const Value t26163[] = {TX(1342), TX(13)}; invoke(t26162, NM(1129), SITE(16740), t26163, uint32_t(2)); }); });
(void)({ const Value t26164 = TX(1413); set(m3_18183, NM(361), t26164, SITE(16741)); t26164; });
(void)({ const Value t26165 = m3_18183; ({ const Value t26166[] = {TX(1506), Value((-24.0))}; invoke(t26165, NM(1173), SITE(16742), t26166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26167 = m3_18183; ({ const Value t26168[] = {Value((num(get(S44_18181, NM(7), SITE(16743))) - 4.0)), get(S44_18181, NM(493), SITE(16744))}; invoke(t26167, NM(1127), SITE(16745), t26168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26169 = m3_18183; ({ const Value t26170[] = {TX(1413), Value(1.6)}; invoke(t26169, NM(1131), SITE(16746), t26170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26171 = S44_18181; ({ Arr* t26172 = array(2); t26172->push(({ const Value t26173 = m3_18183; ({ const Value t26174[] = {Value((-1.0))}; invoke(t26173, NM(143), SITE(16747), t26174, uint32_t(1)); }); })); spread(t26172, ({ const Value t26175 = l_18182; ({ const Value t26176[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t26175, NM(16), SITE(16748), t26176, uint32_t(1)); }); })); const Value t26172r = invoke(t26171, NM(292), SITE(16749), t26172->a, uint32_t(t26172->n)); keep(t26172); t26172r; }); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67212
Value w1778(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18405 = c[0]; 
return ({ const Value t27602 = a2_18405; ({ const Value t27603[] = {Value(0.0), G.slow2_2145}; invoke(t27602, NM(143), SITE(17672), t27603, uint32_t(2)); }); });
}
// trunk3 71824
Value f1932(double T6_19040, Value q2_18984, Value o_18983, Value wag_18990, bool moving_18991, double ph_18995, Value c2_18978) { Globals& G = *now_; 
const Value t30240 = listOf(get(q2_18984, NM(52), SITE(19572))); Value tx_19041 = element(t30240, 0.0); Value ty_19042 = element(t30240, 1.0); Value W9_19043 = element(t30240, 2.0); Value len3_19044 = element(t30240, 3.0); Value e_19045 = ({ const Value t30241 = get(o_18983, NM(990), SITE(19573)); truthy(t30241) ? t30241 : Value(0.0); }); double sw_19046 = ({ double t30242 = (std::sin((num(wag_18990) * 0.7)) * 0.12); (t30242 + (moving_18991 ? (std::sin((ph_18995 * G.TAU22_2222)) * 0.08) : 0.0)); }); double n3_19047 = 8.0; Value L5_19048 = Value(array()); Value R6_19049 = Value(array());
{ double i_19050 = 0.0;
for (; (i_19050 <= n3_19047); (i_19050 = (i_19050 + 1.0))) {
{
double u_19051 = (i_19050 / n3_19047); double X_19052 = ({ double t30246 = ({ Value t30245 = ({ Value t30244 = add(tx_19041, Value((num(W9_19043) * (0.32 + (0.3 * std::sin((u_19051 * 2.4))))))); add(t30244, Value(((((sw_19046 * u_19051) * u_19051) * num(len3_19044)) * 0.5))); }); (num(t30245) - (((u_19051 * u_19051) * num(W9_19043)) * 0.5)); }); (t30246 - (((num(e_19045) * Jmax(0.0, (u_19051 - 0.55))) * num(len3_19044)) * 0.9)); }); double Y_19053 = ({ double t30248 = (num(ty_19042) - ({ double t30247 = (u_19051 * num(len3_19044)); (t30247 * (1.0 - (0.12 * num(e_19045)))); })); (t30248 + (((num(e_19045) * Jpow(Jmax(0.0, (u_19051 - 0.62)), 1.2)) * num(len3_19044)) * 0.9)); }); double t_19054 = ((num(W9_19043) * ((0.5 - (0.34 * u_19051)) + (0.24 * Jpow((1.0 - u_19051), 5.0)))) + T6_19040);
(void)({ const Value t30249 = L5_19048; ({ const Value t30250[] = {listed({Value((X_19052 - t_19054)), Value((Y_19053 + (t_19054 * 0.3)))})}; invoke(t30249, NM(2), SITE(19574), t30250, uint32_t(1)); }); });
(void)({ const Value t30251 = R6_19049; ({ const Value t30252[] = {listed({Value((X_19052 + t_19054)), Value((Y_19053 - (t_19054 * 0.1)))})}; invoke(t30251, NM(1181), SITE(19575), t30252, uint32_t(1)); }); });
}
} }
(void)({ const Value t30253 = c2_18978; invoke(t30253, NM(119), SITE(19576), nullptr, uint32_t(0)); });
for (Walk t30254(({ Arr* t30255 = array(2); spread(t30255, L5_19048); spread(t30255, R6_19049); Value{t30255}; })); t30254.next();) { Value p_19055 = t30254.now();
(void)({ const Value t30256 = c2_18978; ({ Arr* t30257 = array(1); spread(t30257, p_19055); const Value t30257r = invoke(t30256, NM(276), SITE(19577), t30257->a, uint32_t(t30257->n)); keep(t30257); t30257r; }); });
}
(void)({ const Value t30258 = c2_18978; invoke(t30258, NM(277), SITE(19578), nullptr, uint32_t(0)); });
return undefined;
}
// above 73466
Value f1973(Value K2_19568, double on14_19569, Value rain2_19570) { Globals& G = *now_; 
if ((on14_19569 < 0.02)) {
return undefined;
}
const Value t31281 = K2_19568; needObject(t31281); Value c2_19571 = get(t31281, NM(186), SITE(20187)); Value css12_19572 = get(t31281, NM(555), SITE(20188)); Value mixc18_19573 = get(t31281, NM(556), SITE(20189)); Value L5_19574 = get(t31281, NM(207), SITE(20190)); Value box11_19575 = get(t31281, NM(476), SITE(20191)); Value right2_19576 = get(t31281, NM(595), SITE(20192)); Value yh_19577 = get(t31281, NM(856), SITE(20193)); Value el2_19578 = get(L5_19574, NM(605), SITE(20194)); Value P15_19579 = ({ const Value t31282[] = {K2_19568}; call(G.place2_2300, undefined, t31282, uint32_t(1)); }); Value up6_19580 = ({ const Value t31283[] = {el2_19578, Value((-5.0)), Value(6.0)}; call(G.ease_267, undefined, t31283, uint32_t(3)); }); double low9_19581 = ({ Value t31286 = ({ const Value t31284[] = {el2_19578, Value((-5.0)), Value(0.0)}; call(G.ease_267, undefined, t31284, uint32_t(3)); }); (num(t31286) * (1.0 - num(({ const Value t31285[] = {el2_19578, Value(7.0), Value(17.0)}; call(G.ease_267, undefined, t31285, uint32_t(3)); })))); }); double w_19582 = (num(right2_19576) - num(get(box11_19575, NM(7), SITE(20195)))); double dim15_19583 = (1.0 - (0.55 * num(rain2_19570)));
Value base11_19584 = ({ const Value t31287[] = {({ const Value t31288 = L5_19574; ({ const Value t31289[] = {Value(0.0), Value(22.0)}; invoke(t31288, NM(602), SITE(20196), t31289, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_19580)) * dim15_19583) * (1.0 - (0.5 * low9_19581))))}; call(mixc18_19573, undefined, t31287, uint32_t(3)); }); Value hor_19585 = ({ const Value t31290[] = {({ const Value t31291[] = {({ const Value t31292 = L5_19574; ({ const Value t31293[] = {Value(0.0), Value(3.0)}; invoke(t31292, NM(602), SITE(20197), t31293, uint32_t(2)); }); }), base11_19584, Value(0.4)}; call(mixc18_19573, undefined, t31291, uint32_t(3)); }), get(L5_19574, NM(349), SITE(20198)), Value(((0.16 * low9_19581) * dim15_19583))}; call(mixc18_19573, undefined, t31290, uint32_t(3)); }); Value g_19586 = ({ const Value t31294 = c2_19571; ({ const Value t31295[] = {Value(0.0), get(box11_19575, NM(8), SITE(20199)), Value(0.0), yh_19577}; invoke(t31294, NM(301), SITE(20200), t31295, uint32_t(4)); }); });
(void)({ const Value t31296 = g_19586; ({ const Value t31297[] = {Value(0.0), ({ const Value t31298[] = {base11_19584, Value((0.92 * on14_19569))}; call(css12_19572, undefined, t31298, uint32_t(2)); })}; invoke(t31296, NM(45), SITE(20201), t31297, uint32_t(2)); }); });
(void)({ const Value t31299 = g_19586; ({ const Value t31300[] = {Value(0.62), ({ const Value t31301[] = {base11_19584, Value((0.88 * on14_19569))}; call(css12_19572, undefined, t31301, uint32_t(2)); })}; invoke(t31299, NM(45), SITE(20202), t31300, uint32_t(2)); }); });
(void)({ const Value t31302 = g_19586; ({ const Value t31303[] = {Value(1.0), ({ const Value t31304[] = {hor_19585, Value((0.3 * on14_19569))}; call(css12_19572, undefined, t31304, uint32_t(2)); })}; invoke(t31302, NM(45), SITE(20203), t31303, uint32_t(2)); }); });
(void)({ const Value t31305 = g_19586; set(c2_19571, NM(27), t31305, SITE(20204)); t31305; });
(void)({ const Value t31306 = c2_19571; ({ const Value t31307[] = {get(box11_19575, NM(7), SITE(20205)), get(box11_19575, NM(8), SITE(20206)), Value(w_19582), Value((num(yh_19577) - num(get(box11_19575, NM(8), SITE(20207)))))}; invoke(t31306, NM(46), SITE(20208), t31307, uint32_t(4)); }); });
double k_19587 = ({ double t31309 = ((on14_19569 * dim15_19583) * num(get(P15_19579, NM(450), SITE(20209)))); (t31309 * num(({ const Value t31308[] = {el2_19578, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31308, uint32_t(3)); }))); });
if ((k_19587 > 0.02)) {
{
double R6_19588 = (Jmax(w_19582, (num(yh_19577) - num(get(box11_19575, NM(8), SITE(20210))))) * 0.8); Value r4_19589 = ({ const Value t31310 = c2_19571; ({ const Value t31311[] = {get(P15_19579, NM(477), SITE(20211)), get(P15_19579, NM(560), SITE(20212)), Value(0.0), get(P15_19579, NM(477), SITE(20213)), get(P15_19579, NM(560), SITE(20214)), Value(R6_19588)}; invoke(t31310, NM(44), SITE(20215), t31311, uint32_t(6)); }); }); Value q2_19590 = ({ const Value t31312[] = {get(L5_19574, NM(349), SITE(20216)), G.WHITE9_2290, Value((0.35 + (0.35 * num(({ const Value t31313[] = {el2_19578, Value(6.0), Value(25.0)}; call(G.ease_267, undefined, t31313, uint32_t(3)); })))))}; call(mixc18_19573, undefined, t31312, uint32_t(3)); });
for (Walk t31314(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t31314.next();) { const Value t31315 = listOf(t31314.now()); Value u_19591 = element(t31315, 0.0); Value a2_19592 = element(t31315, 1.0);
(void)({ const Value t31316 = r4_19589; ({ const Value t31317[] = {u_19591, ({ const Value t31318[] = {q2_19590, Value((num(a2_19592) * k_19587))}; call(css12_19572, undefined, t31318, uint32_t(2)); })}; invoke(t31316, NM(45), SITE(20217), t31317, uint32_t(2)); }); });
}
(void)({ const Value t31319 = r4_19589; set(c2_19571, NM(27), t31319, SITE(20218)); t31319; });
(void)({ const Value t31320 = c2_19571; ({ const Value t31321[] = {get(box11_19575, NM(7), SITE(20219)), get(box11_19575, NM(8), SITE(20220)), Value(w_19582), Value((num(yh_19577) - num(get(box11_19575, NM(8), SITE(20221)))))}; invoke(t31320, NM(46), SITE(20222), t31321, uint32_t(4)); }); });
}
}
return undefined;
}
// blob3 79081
Value f2088(Value s2_20701, double dx_20702, double dy_20703, double k_20704, Value m3_20550, Value c2_20539, Value PX_20543, Value z_20549, Value PY_20544, Value world_20545) { Globals& G = *now_; 
const Value t33586 = listOf(s2_20701); Value X_20705 = element(t33586, 0.0); Value v_20706 = element(t33586, 1.0); Value r4_20707 = element(t33586, 2.0); Value i_20708 = element(t33586, 3.0); const Value t33587 = listOf(f2083(X_20705, v_20706, PX_20543, z_20549, m3_20550, PY_20544, world_20545)); Value x_20709 = element(t33587, 0.0); Value y_20710 = element(t33587, 1.0); double n3_20711 = 6.0; double R6_20712 = ((num(r4_20707) * num(m3_20550)) * k_20704);
{ double e_20713 = 0.0;
for (; (e_20713 <= n3_20711); (e_20713 = (e_20713 + 1.0))) {
{
Value w_20714 = ({ double t33591 = ({ double t33589 = (e_20713 / n3_20711); (t33589 * G.TAU32_2515); }); add(Value(t33591), ({ const Value t33590[] = {i_20708, Value(5.0)}; call(G.hash_268, undefined, t33590, uint32_t(2)); })); }); double l_20715 = (R6_20712 * (0.82 + (0.3 * num(({ const Value t33592[] = {i_20708, Value(Jmod(e_20713, n3_20711))}; call(G.hash_268, undefined, t33592, uint32_t(2)); }))))); Value px3_20716 = add(add(x_20709, Value((dx_20702 * num(m3_20550)))), Value(((std::cos(num(w_20714)) * l_20715) * 1.25))); Value py2_20717 = add(add(y_20710, Value((dy_20703 * num(m3_20550)))), Value(((std::sin(num(w_20714)) * l_20715) * 0.82)));
if (truthy(e_20713)) { (void)({ const Value t33593 = c2_20539; ({ const Value t33594[] = {px3_20716, py2_20717}; invoke(t33593, NM(276), SITE(21566), t33594, uint32_t(2)); }); });
 } else { (void)({ const Value t33595 = c2_20539; ({ const Value t33596[] = {px3_20716, py2_20717}; invoke(t33595, NM(326), SITE(21567), t33596, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// groundwork 79188
Value f2095(Value K2_20765, double n3_20766, Value z_20767, Value z2_20768, Value o_20769) { Globals& G = *now_; 
const Value t33639 = K2_20765; needObject(t33639); Value c2_20770 = get(t33639, NM(186), SITE(21580)); Value css12_20771 = get(t33639, NM(555), SITE(21581)); Value mixc18_20772 = get(t33639, NM(556), SITE(21582)); Value L5_20773 = get(t33639, NM(207), SITE(21583)); Value PX_20774 = get(t33639, NM(592), SITE(21584)); Value PY_20775 = get(t33639, NM(593), SITE(21585)); Value world_20776 = get(t33639, NM(500), SITE(21586)); Value land2_20777 = get(t33639, NM(104), SITE(21587)); Value white2_20778 = get(t33639, NM(613), SITE(21588)); Value f3_20779 = get(t33639, NM(116), SITE(21589)); Value dz_20780 = get(t33639, NM(587), SITE(21590)); Value s2_20781 = get(t33639, NM(103), SITE(21591)); Value box11_20782 = get(t33639, NM(476), SITE(21592)); Value right2_20783 = get(t33639, NM(595), SITE(21593)); Value RG_20784 = get(t33639, NM(646), SITE(21594)); Value frost_20785 = get(t33639, NM(584), SITE(21595)); Value dry6_20786 = get(t33639, NM(628), SITE(21596)); Value smear_20787 = get(t33639, NM(645), SITE(21597)); Value tone3_20788 = get(t33639, NM(372), SITE(21598)); Value airy2_20789 = get(t33639, NM(589), SITE(21599)); Value BLACK23_20790 = get(t33639, NM(1226), SITE(21600)); Value seaNow_20791 = get(t33639, NM(1400), SITE(21601)); Value rill_20792 = get(o_20769, NM(1401), SITE(21602)); Value G22_20793 = element(G.CELL10_2519, n3_20766); Value sd_20794 = get(world_20776, NM(492), SITE(21603));
if ((!truthy(G22_20793) || !truthy(z2_20768))) {
return undefined;
}
double m3_20795 = (num(f3_20779) / num(add(z_20767, dz_20780))); double blur3_20796 = (num(smear_20787) * m3_20795); double crisp_20797 = (1.0 - num(({ const Value t33640[] = {Value(((blur3_20796 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33640, uint32_t(1)); })));
if (((crisp_20797 < 0.04) || less(white2_20778, Value(0.55), 1))) {
return undefined;
}
double clear2_20798 = ({ double t33643 = ((1.0 - num(({ const Value t33641[] = {white2_20778, Value(0.15), Value(0.55)}; call(G.ease1_2521, undefined, t33641, uint32_t(3)); }))) * crisp_20797); (t33643 * (1.0 - num(({ const Value t33642[] = {z_20767}; call(airy2_20789, undefined, t33642, uint32_t(1)); })))); }); double a2_20799 = (std::floor(((num(s2_20781) - (({ Value t33644 = get(o_20769, NM(1284), SITE(21604)); (num(t33644) - num(get(box11_20782, NM(7), SITE(21605)))); }) / m3_20795)) / num(G22_20793))) - 2.0); double b_20800 = (std::ceil((num(add(s2_20781, Value(((num(right2_20783) - num(get(o_20769, NM(1284), SITE(21606)))) / m3_20795)))) / num(G22_20793))) + 1.0); Value at19_20801 = ({ const Value t33646 = ({ const Value t33649 = land2_20777; Value t33648 = get(t33649, NM(1402), SITE(21607)); if (!truthy(t33648)) { t33648 = Value(array()); set(t33649, NM(1402), t33648, SITE(21608)); } t33648; }); const Value t33647 = Value(n3_20766); Value t33645 = element(t33646, t33647); if (!truthy(t33645)) { t33645 = made(SHAPE(410), {({ const Value t33651 = ({ const Value t33650[] = {Value(512.0)}; construct(global(NM(1403), SITE(21609)), t33650, uint32_t(1)); }); ({ const Value t33652[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33651, NM(204), SITE(21610), t33652, uint32_t(1)); }); }), Value(array())}); put(t33646, t33647, t33645); } t33645; });

Value l_20803 = Value(array());
{ double i_20831 = a2_20799;
for (; (i_20831 <= b_20800); (i_20831 = (i_20831 + 1.0))) {
{
double q2_20832 = double(i32(i_20831) & i32(511.0));
if (({ Value t33654 = element(get(at19_20801, NM(495), SITE(21611)), q2_20832); !equal(t33654, Value(i_20831)); })) {
{
(void)({ Value t33656 = get(at19_20801, NM(495), SITE(21612)); ({ const double t33655 = i_20831; put(t33656, Value(q2_20832), Value(t33655)); t33655; }); });
(void)({ Value t33658 = get(at19_20801, NM(296), SITE(21613)); ({ const Value t33657 = f2096(i_20831, sd_20794, n3_20766, G22_20793, world_20776, RG_20784, z_20767, z2_20768, land2_20777, seaNow_20791, rill_20792); put(t33658, Value(q2_20832), t33657); t33657; }); });
}
}
Value p_20833 = element(get(at19_20801, NM(296), SITE(21614)), q2_20832);
if (!truthy(p_20833)) {
continue;
}
Value y_20834 = ({ const Value t33659[] = {({ const Value t33660[] = {element(get(p_20833, NM(542), SITE(21615)), 0.0), z_20767}; call(PY_20775, undefined, t33660, uint32_t(2)); }), ({ const Value t33661[] = {element(get(p_20833, NM(542), SITE(21616)), 1.0), z2_20768}; call(PY_20775, undefined, t33661, uint32_t(2)); }), get(p_20833, NM(125), SITE(21617))}; call(G.mix3_265, undefined, t33659, uint32_t(3)); }); Value x_20835 = ({ const Value t33662[] = {get(p_20833, NM(477), SITE(21618)), get(p_20833, NM(1404), SITE(21619))}; call(PX_20774, undefined, t33662, uint32_t(2)); });
double open11_20836 = (({ Value t33665 = ({ const Value t33663[] = {element(get(p_20833, NM(542), SITE(21620)), 1.0), z2_20768}; call(PY_20775, undefined, t33663, uint32_t(2)); }); (num(t33665) - num(({ const Value t33664[] = {element(get(p_20833, NM(542), SITE(21621)), 0.0), z_20767}; call(PY_20775, undefined, t33664, uint32_t(2)); }))); }) - 1.0); double k_20837 = (num(f3_20779) / num(add(get(p_20833, NM(1404), SITE(21622)), dz_20780)));
if ((less(y_20834, add(get(K2_20765, NM(591), SITE(21623)), Value(4.0)), 1) || (open11_20836 < 0.0))) {
continue;
}
(void)({ const Value t33666 = l_20803; ({ const Value t33667[] = {listed({p_20833, x_20835, y_20834, Value((k_20837 * Jmin(1.0, (open11_20836 / (1.2 * k_20837))))), Value(k_20837)})}; invoke(t33666, NM(2), SITE(21624), t33667, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20803, SITE(21625)))) {
return undefined;
}
Value ground8_20804 = get(o_20769, NM(640), SITE(21626)); double day17_20805 = (0.35 + (0.65 * num(get(L5_20773, NM(576), SITE(21627))))); Value dark5_20806 = ({ const Value t33668[] = {ground8_20804, BLACK23_20790, Value(0.5)}; call(mixc18_20772, undefined, t33668, uint32_t(3)); }); Value pale2_20807 = ({ const Value t33669[] = {ground8_20804, ({ const Value t33670 = L5_20773; ({ const Value t33671[] = {get(o_20769, NM(36), SITE(21628))}; invoke(t33670, NM(66), SITE(21629), t33671, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20772, undefined, t33669, uint32_t(3)); });
for (Walk t33672(listed({Value(0.0), Value(1.0)})); t33672.next();) { Value side8_20842 = t33672.now();
(void)({ Value t33673 = (truthy(side8_20842) ? pale2_20807 : dark5_20806); double t33674 = (((truthy(side8_20842) ? 0.2 : 0.17) * clear2_20798) * day17_20805); f2098(t33673, t33674, Value(function(w2099, "", 5, {side8_20842, PY_20775, z_20767, z2_20768, box11_20782, right2_20783, c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });
}
Value soil_20809 = ({ const Value t33675[] = {get(o_20769, NM(1405), SITE(21630)), ground8_20804, Value(0.3)}; call(mixc18_20772, undefined, t33675, uint32_t(3)); });
(void)({ Value t33677 = ({ const Value t33676[] = {soil_20809, BLACK23_20790, Value(0.4)}; call(mixc18_20772, undefined, t33676, uint32_t(3)); }); f2098(t33677, ((0.5 * clear2_20798) * day17_20805), Value(function(w2102, "", 4, {c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });
(void)f2098(soil_20809, (0.75 * clear2_20798), Value(function(w2103, "", 4, {c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767);

(void)({ Value t33679 = ({ const Value t33678[] = {get(o_20769, NM(619), SITE(21631)), BLACK23_20790, Value(0.28)}; call(mixc18_20772, undefined, t33678, uint32_t(3)); }); f2098(t33679, (0.85 * clear2_20798), Value(function(w2105, "", 4, {c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });
(void)({ Value t33683 = ({ const Value t33680[] = {get(o_20769, NM(619), SITE(21632)), ({ const Value t33681 = L5_20773; ({ const Value t33682[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33681, NM(66), SITE(21633), t33682, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20772, undefined, t33680, uint32_t(3)); }); f2098(t33683, ((0.7 * clear2_20798) * day17_20805), Value(function(w2106, "", 4, {c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });

if (less(z_20767, Value(300.0), 0)) {
{
(void)({ Value t33685 = ({ const Value t33684[] = {get(o_20769, NM(1067), SITE(21634)), BLACK23_20790, Value(0.34)}; call(mixc18_20772, undefined, t33684, uint32_t(3)); }); f2098(t33685, (0.7 * clear2_20798), Value(function(w2108, "", 4, {o_20769, c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });
(void)({ Value t33689 = ({ const Value t33686[] = {get(o_20769, NM(1067), SITE(21635)), ({ const Value t33687 = L5_20773; ({ const Value t33688[] = {get(o_20769, NM(36), SITE(21636))}; invoke(t33687, NM(66), SITE(21637), t33688, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20772, undefined, t33686, uint32_t(3)); }); f2098(t33689, ((0.75 * clear2_20798) * day17_20805), Value(function(w2109, "", 4, {o_20769, c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });
}
}
if (truthy(({ const Value t33691 = ({ const bool t33690 = less(z_20767, Value(160.0), 0); !t33690 ? Value(t33690) : get(o_20769, NM(1406), SITE(21638)); }); !truthy(t33691) ? t33691 : Value(less(get(L5_20773, NM(576), SITE(21639)), Value(0.1), 1)); }))) {
{ Box* q2_20911 = box(Value(0.0));
for (bool t33692 = false;; t33692 = true) { if (t33692) { q2_20911 = box(q2_20911->v); (q2_20911->v = Value((num(q2_20911->v) + 1.0)));
 } if (!({ Value t33693 = q2_20911->v; less(t33693, lengthOf(get(o_20769, NM(1406), SITE(21640)), SITE(21641)), 0); })) break;
(void)({ Value t33697 = ({ const Value t33694 = L5_20773; ({ const Value t33695[] = {({ Value t33696 = get(o_20769, NM(1406), SITE(21642)); element(t33696, q2_20911->v); })}; invoke(t33694, NM(193), SITE(21643), t33695, uint32_t(1)); }); }); double t33698 = ((0.85 * clear2_20798) * num(get(L5_20773, NM(576), SITE(21644)))); f2098(t33697, t33698, Value(function(w2110, "", 4, {o_20769, Value(reinterpret_cast<uint64_t>(q2_20911), 0), c2_20770}, 2)), c2_20770, l_20803, css12_20771, tone3_20788, z_20767); });
} }
}
return undefined;
}
// trace5 79737
Value f2126(Value m3_21006, double s0_21007, Value c2_20929, Value PX_20930, Value PY_20931, Value H7_20939) { if (missing(s0_21007)) s0_21007 = 0.0; 
return ({ const Value t34084 = get(m3_21006, NM(124), SITE(21972)); ({ const Value t34085[] = {Value(function(w2127, "", 2, {m3_21006, Value(s0_21007), c2_20929, PX_20930, PY_20931, H7_20939}, 2))}; invoke(t34084, NM(21), SITE(21973), t34085, uint32_t(1)); }); });
}
// g 79855
double f2142(Value X_21114, Value t_21080) { 
return f2141(X_21114, 7.0, t_21080);
}
Value w2142(const Call& c) { (void)c; const Value t_21080 = c.fn->held_()[0]; return Value(f2142(c[0], t_21080)); }
// hornOn 81815
Value f2257(Value w_22004, double dark5_22005) { Globals& G = *now_; if (missing(dark5_22005)) dark5_22005 = 0.0; 
Value l_22006 = ({ const Value t35743[] = {w_22004}; call(G.landOf_2667, undefined, t35743, uint32_t(1)); }); Value t_22007 = ({ const Value t35744 = get(get(l_22006, NM(827), SITE(22789)), NM(502), SITE(22790)); !t35744.none() ? t35744 : Value(0.0); });
(void)({ const Value t35745 = get(get(l_22006, NM(827), SITE(22791)), NM(1446), SITE(22792)); invoke(t35745, NM(1012), SITE(22793), nullptr, uint32_t(0)); });
if (((num(t_22007) - num(({ const Value t35746 = get(l_22006, NM(1447), SITE(22794)); !t35746.none() ? t35746 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t35747 = t_22007; set(l_22006, NM(1447), t35747, SITE(22795)); t35747; });
if ((dark5_22005 < 0.4)) {
(void)({ const Value t35748 = get(l_22006, NM(756), SITE(22796)); invoke(t35748, NM(1448), SITE(22797), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t35753 = ({ const Value t35750 = ({ const Value t35749 = get(l_22006, NM(461), SITE(22798)); truthy(t35749) ? t35749 : Value(array()); }); ({ const Value t35751[] = {Value(function(w2258, "", 1, {l_22006}, 2))}; invoke(t35750, NM(73), SITE(22799), t35751, uint32_t(1)); }); }); !truthy(t35753) ? t35753 : Value(less(({ const Value t35752[] = {get(w_22004, NM(492), SITE(22800)), Value(990.0), Value(double(i32(num(t_22007)) | i32(0.0)))}; call(G.hash_268, undefined, t35752, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t35754 = get(l_22006, NM(1449), SITE(22801)); ({ const Value t35755[] = {made(SHAPE(422), {TX(966), Value(60.0), Value((num(({ const Value t35756[] = {Value(double(i32(num(t_22007)) | i32(0.0)))}; call(G.hash_268, undefined, t35756, uint32_t(1)); })) - 0.5))})}; invoke(t35754, NM(2), SITE(22802), t35755, uint32_t(1)); }); });
}
return undefined;
}
// lean_ 83010
double f2301(double X_22663, Value i_22664, Value way5_22665, Value R6_22601, Box* land2_22037, double n3_22591, Box* f3_22040, double i0_22594, double dx_22593, Value z_22592, Value z2_22608, Value R22_22610, double dx2_22609, Value world_22021) { Globals& G = *now_; 
double a3_22666 = ((({ Value t37997 = ({ Value t37993 = get(R6_22601, NM(140), SITE(24296)); element(t37993, ({ const Value t37991 = land2_22037->v; ({ const Value t37992[] = {Value(n3_22591), f3_22040->v, add(add(Value(i0_22594), i_22664), Value(1.0))}; invoke(t37991, NM(1494), SITE(24297), t37992, uint32_t(3)); }); })); }); (num(t37997) - num(({ Value t37996 = get(R6_22601, NM(140), SITE(24298)); element(t37996, ({ const Value t37994 = land2_22037->v; ({ const Value t37995[] = {Value(n3_22591), f3_22040->v, Value((num(add(Value(i0_22594), i_22664)) - 1.0))}; invoke(t37994, NM(1494), SITE(24299), t37995, uint32_t(3)); }); })); }))); }) / (2.0 * dx_22593)) * num(way5_22665)); double t_22667 = ({ double t38004 = Jmax(0.0, ({ double t38002 = ({ Value t38001 = ({ Value t38000 = get(R6_22601, NM(140), SITE(24300)); element(t38000, ({ const Value t37998 = land2_22037->v; ({ const Value t37999[] = {Value(n3_22591), f3_22040->v, add(Value(i0_22594), i_22664)}; invoke(t37998, NM(1494), SITE(24301), t37999, uint32_t(3)); }); })); }); (num(t38001) - num(f2298(X_22663, R22_22610, land2_22037, n3_22591, f3_22040, dx2_22609, world_22021))); }); (t38002 / Jmax(4.0, (num(z_22592) - num(z2_22608)))); })); (t38004 * (1.0 + (0.9 * num(({ const Value t38003[] = {Value((num(z_22592) - num(z2_22608))), Value(12.0), Value(55.0)}; call(G.ease_267, undefined, t38003, uint32_t(3)); }))))); });
return ((a3_22666 < 0.0) ? 0.0 : Jhypot(a3_22666, t_22667));
}
// bushes 83355
Value f2331(Value z_22899, Value zz_22900, double q0_22901, double w2_22902, double m3_22903, Value world_22021, Box* land2_22037) { Globals& G = *now_; 
double tall2_22904 = ({ double t38456 = (equal(get(get(world_22021, NM(104), SITE(24530)), NM(80), SITE(24531)), TX(509)) ? 1.9 : (equal(get(get(world_22021, NM(104), SITE(24528)), NM(80), SITE(24529)), TX(560)) ? 1.2 : 1.0)); (t38456 * (equal(zz_22900, z_22899) ? 1.0 : 0.8)); }); Value H7_22905 = ({ const Value t38457 = land2_22037->v; ({ const Value t38458[] = {Value((q0_22901 * w2_22902)), zz_22900}; invoke(t38457, NM(81), SITE(24532), t38458, uint32_t(2)); }); }); Value on14_22906 = Value(array()); Value y_22907 = Value(array()); Value out11_22908 = made(SHAPE(465), {H7_22905, listed({Value(array()), Value(array())})});
(void)(G.BEND_2670 = Value(0.0));
Value raw_22909 = Value(array());
{ double i_22910 = 0.0;
for (; (i_22910 < 40.0); (i_22910 = (i_22910 + 1.0))) {
{
double X_22911 = (((q0_22901 + i_22910) - 7.0) * w2_22902); Value k2_22912 = ({ const Value t38460[] = {Value(({ double t38461 = (num(zz_22900) - 36.0); (t38461 - num(f833(world_22021, Value(X_22911), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38460, uint32_t(3)); });
(void)({ double t38469 = i_22910; ({ const Value t38468 = (((((less(k2_22912, Value(0.0), 1) && !truthy(({ const Value t38462 = get(land2_22037->v, NM(615), SITE(24533)); ({ const Value t38463[] = {Value(X_22911), zz_22900}; invoke(t38462, NM(754), SITE(24534), t38463, uint32_t(2)); }); }))) && less(({ const Value t38464 = land2_22037->v; ({ const Value t38465[] = {Value(X_22911), zz_22900}; invoke(t38464, NM(599), SITE(24535), t38465, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38466 = land2_22037->v; ({ const Value t38467[] = {Value(X_22911), zz_22900}; invoke(t38466, NM(137), SITE(24536), t38467, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2373(X_22911, zz_22900, land2_22037))) ? k2_22912 : Value(0.0)); put(raw_22909, Value(t38469), t38468); t38468; }); });
}
} }
{ double i_22913 = 0.0;
for (; (i_22913 < 26.0); (i_22913 = (i_22913 + 1.0))) {
{
Value sum5_22914 = Value(0.0);
{ double e_22915 = 1.0;
for (; (e_22915 < 14.0); (e_22915 = (e_22915 + 1.0))) {
(void)(sum5_22914 = ({ Value t38473 = sum5_22914; add(t38473, element(raw_22909, ({ double t38472 = i_22913; (t38472 + e_22915); }))); }));
} }
(void)({ double t38476 = i_22913; ({ const double t38475 = (less(element(raw_22909, (i_22913 + 7.0)), Value(0.0), 1) ? ({ Value t38474 = element(raw_22909, (i_22913 + 7.0)); Jmin(num(t38474), Jmax(0.0, (((num(sum5_22914) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_22906, Value(t38476), Value(t38475)); t38475; }); });
(void)({ double t38480 = i_22913; ({ const double t38479 = (less(element(on14_22906, i_22913), Value(0.0), 1) ? (num(({ const Value t38477 = land2_22037->v; ({ const Value t38478[] = {Value(((q0_22901 + i_22913) * w2_22902)), zz_22900}; invoke(t38477, NM(81), SITE(24537), t38478, uint32_t(2)); }); })) - num(H7_22905)) : 0.0); put(y_22907, Value(t38480), Value(t38479)); t38479; }); });
}
} }
{ Box* e_22916 = box(Value(0.0));
for (bool t38481 = false;; t38481 = true) { if (t38481) { e_22916 = box(e_22916->v); (e_22916->v = Value((num(e_22916->v) + 1.0)));
 } if (!less(e_22916->v, Value(2.0), 0)) break;
{
Value h5_22917 = ({ const Value t38482 = on14_22906; ({ const Value t38483[] = {Value(function(w2332, "", 2, {Value(q0_22901), Value(w2_22902), Value(reinterpret_cast<uint64_t>(e_22916), 0), Value(tall2_22904), world_22021, zz_22900}, 2))}; invoke(t38482, NM(16), SITE(24538), t38483, uint32_t(1)); }); });
{ double i_22921 = 0.0; double from4_22922 = (-1.0);
for (; (i_22921 <= 26.0); (i_22921 = (i_22921 + 1.0))) {
{
if (((i_22921 < 26.0) && less(element(h5_22917, i_22921), Value(0.25), 3))) {
{
if ((from4_22922 < 0.0)) {
(void)(from4_22922 = i_22921);
}
continue;
}
}
if (((from4_22922 >= 0.0) && (({ double t38485 = i_22921; (t38485 - from4_22922); }) > 1.0))) {
{
Value l_22923 = listed({listed({Value((from4_22922 * w2_22902)), Value((num(element(y_22907, from4_22922)) - (2.0 / m3_22903)))})});
{ double q2_22924 = from4_22922;
for (; ({ double t38487 = q2_22924; (t38487 < i_22921); }); (q2_22924 = (q2_22924 + 1.0))) {
(void)({ const Value t38488 = l_22923; ({ const Value t38489[] = {listed({Value(((q2_22924 - 0.28) * w2_22902)), ({ Value t38492 = element(y_22907, q2_22924); add(t38492, Value(({ Value t38491 = element(h5_22917, q2_22924); (num(t38491) * (0.72 + (0.2 * num(({ const Value t38490[] = {get(world_22021, NM(492), SITE(24539)), Value(783.0), Value((q0_22901 + q2_22924)), e_22916->v}; call(G.hash_268, undefined, t38490, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_22924 + 0.2) * w2_22902)), ({ Value t38493 = element(y_22907, q2_22924); add(t38493, element(h5_22917, q2_22924)); })})}; invoke(t38488, NM(2), SITE(24540), t38489, uint32_t(2)); }); });
} }
{ double q2_22925 = (i_22921 - 1.0);
for (; ({ double t38495 = q2_22925; (t38495 > from4_22922); }); (q2_22925 = (q2_22925 - 1.0))) {
(void)({ const Value t38496 = l_22923; ({ const Value t38497[] = {listed({Value((q2_22925 * w2_22902)), Value((num(element(y_22907, q2_22925)) - (2.0 / m3_22903)))})}; invoke(t38496, NM(2), SITE(24541), t38497, uint32_t(1)); }); });
} }
(void)({ const Value t38499 = ({ Value t38498 = get(out11_22908, NM(117), SITE(24542)); element(t38498, e_22916->v); }); ({ const Value t38500[] = {l_22923}; invoke(t38499, NM(2), SITE(24543), t38500, uint32_t(1)); }); });
}
}
(void)(from4_22922 = (-1.0));
}
} }
}
} }
(void)({ const Value t38503 = ({ const Value t38501 = get(out11_22908, NM(117), SITE(24544)); ({ const Value t38502[] = {Value(function(w2333, "", 1, {}, 2))}; invoke(t38501, NM(16), SITE(24545), t38502, uint32_t(1)); }); }); set(out11_22908, NM(302), t38503, SITE(24546)); t38503; });
return out11_22908;
}
// function 83562
Value w2354(const Call& c) { (void)c;   const Value l_23022 = c.fn->held_()[0];  Value v2_23063 = c[0]; Value i_23064 = c[1]; 
return Value(({ double t38786 = (2.0 * num(v2_23063)); (t38786 - num(element(element(l_23022, (num(lengthOf(l_23022, SITE(24660))) - 3.0)), i_23064))); }));
}
// function 83972
Value w2388(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39546 = c2_22019->v; invoke(t39546, NM(204), SITE(25142), nullptr, uint32_t(0)); });
}
// step5 84046
double f2396(double i_23376, Value l_23358) { 
return Jmin(5.0, std::ceil(((num(element(l_23358, (i_23376 + 3.0))) - 28.0) / 4.4)));
}
// function 84124
Value w2407(const Call& c) { (void)c;     Value w2_23428 = c[0]; 
return get(w2_23428, NM(69), SITE(25216));
}
// function 85925
Value w2524(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24297 = c[0]; Value i_24298 = c[1]; 
return (truthy(i_24298) ? ({ const Value t42242 = c2_22019->v; ({ Arr* t42243 = array(1); spread(t42243, q2_24297); const Value t42243r = invoke(t42242, NM(276), SITE(26726), t42243->a, uint32_t(t42243->n)); keep(t42243); t42243r; }); }) : ({ const Value t42244 = c2_22019->v; ({ Arr* t42245 = array(1); spread(t42245, q2_24297); const Value t42245r = invoke(t42244, NM(326), SITE(26727), t42245->a, uint32_t(t42245->n)); keep(t42245); t42245r; }); }));
}
// function 86410
Value w2568(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22021 = c.fn->held_()[1]; const Value q2_24442 = c.fn->held_()[2]; const Value A4_24584 = c.fn->held_()[3]; const Value B15_24585 = c.fn->held_()[4]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24463 = num(c.fn->held_()[6]); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24464 = num(c.fn->held_()[8]); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24613 = c[0]; Value i_24614 = c[1]; 
return ({ const Value t43059 = c2_22019->v; const Value t43060 = element(t43059, (truthy(i_24614) ? TX(257) : TX(258))); ({ Arr* t43061 = array(1); spread(t43061, f2566(X_24613, Value(f2565(X_24613, world_22021, q2_24442, A4_24584, B15_24585)), PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); const Value t43061r = call(t43060, t43059, t43061->a, uint32_t(t43061->n)); keep(t43061); t43061r; }); });
}
// function 89850
Value w2760(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25512 = c.fn->held_()[0]; const Value q2_25515 = c.fn->held_()[1]; const Value K2_25511 = c.fn->held_()[2]; const Value z_25513 = c.fn->held_()[3];  Value c2_25516 = c[0]; Value dim15_25517 = c[1]; Value x02_25518 = c[2]; 
(void)({ const Value t44438 = c2_25516; ({ const Value t44439[] = {Value((-num(x02_25518))), Value(0.0)}; invoke(t44438, NM(187), SITE(28201), t44439, uint32_t(2)); }); });
(void)({ const Value t44445 = ({ const Value t44440[] = {({ const Value t44441[] = {(equal(({ Value t44443; t44443 = ({ const Value t44444 = get(o_25512, NM(193), SITE(28203)); if (t44444.none()) goto L44442; element(t44444, 0.0); }); L44442: t44443; }), TX(1788)) ? get(o_25512, NM(193), SITE(28202)) : TX(2080))}; call(G.hexed_2816, undefined, t44441, uint32_t(1)); })}; call(dim15_25517, undefined, t44440, uint32_t(1)); }); set(c2_25516, NM(27), t44445, SITE(28204)); t44445; });
(void)({ const Value t44446 = c2_25516; ({ const Value t44447[] = {element(q2_25515, 0.0)}; invoke(t44446, NM(204), SITE(28205), t44447, uint32_t(1)); }); });
(void)({ const Value t44448 = c2_25516; ({ const Value t44449[] = {element(q2_25515, 0.0)}; invoke(t44448, NM(291), SITE(28206), t44449, uint32_t(1)); }); });
if ((({ Value t44450 = get(K2_25511, NM(116), SITE(28207)); (num(t44450) / num(add(z_25513, get(K2_25511, NM(587), SITE(28208))))); }) > 5.0)) {
{
(void)({ const Value t44451 = c2_25516; const Value t44453 = get(t44451, NM(290), SITE(28209)); const double t44454 = (num(t44453) * 0.7); set(t44451, NM(290), Value(t44454), SITE(28210)); t44454; });
(void)({ const Value t44455 = c2_25516; const Value t44457 = get(t44455, NM(30), SITE(28211)); const double t44458 = (num(t44457) * 0.5); set(t44455, NM(30), Value(t44458), SITE(28212)); t44458; });
(void)({ const Value t44459 = c2_25516; ({ const Value t44460[] = {element(q2_25515, 1.0)}; invoke(t44459, NM(291), SITE(28213), t44460, uint32_t(1)); }); });
(void)({ const Value t44461 = c2_25516; const Value t44463 = get(t44461, NM(30), SITE(28214)); const double t44464 = (num(t44463) / 0.5); set(t44461, NM(30), Value(t44464), SITE(28215)); t44464; });
}
}
return undefined;
}
// all6 90172
Value f2799(double d_25784, Value c2_25766, Value top3_25776, Value low9_25777) { if (missing(d_25784)) d_25784 = 0.0; 
(void)({ const Value t44980 = c2_25766; invoke(t44980, NM(119), SITE(28554), nullptr, uint32_t(0)); });
(void)({ const Value t44981 = top3_25776; ({ const Value t44982[] = {Value(function(w2800, "", 2, {c2_25766, Value(d_25784)}, 2))}; invoke(t44981, NM(21), SITE(28555), t44982, uint32_t(1)); }); });
{ double i_25787 = (num(lengthOf(low9_25777, SITE(28556))) - 1.0);
for (; (i_25787 >= 0.0); (i_25787 = (i_25787 - 1.0))) {
(void)({ const Value t44984 = c2_25766; ({ const Value t44985[] = {element(element(low9_25777, i_25787), 0.0), element(element(low9_25777, i_25787), 1.0)}; invoke(t44984, NM(276), SITE(28557), t44985, uint32_t(2)); }); });
} }
(void)({ const Value t44986 = c2_25766; invoke(t44986, NM(277), SITE(28558), nullptr, uint32_t(0)); });
return undefined;
}
// granite 91704
Value f2840(Value K2_26095, Value n3_26096, Value z_26097, Value i0_26098, Value N8_26099, Value x02_26100, Value dx_26101) { Globals& G = *now_; 
const Value t45644 = K2_26095; needObject(t45644); Value c2_26102 = get(t45644, NM(186), SITE(28935)); Value css12_26103 = get(t45644, NM(555), SITE(28936)); Value mixc18_26104 = get(t45644, NM(556), SITE(28937)); Value L5_26105 = get(t45644, NM(207), SITE(28938)); Value sd_26106 = get(get(K2_26095, NM(500), SITE(28939)), NM(492), SITE(28940)); double G22_26107 = (num(z_26097) * 0.34); double m3_26108 = ({ Value t45645 = get(K2_26095, NM(116), SITE(28941)); (num(t45645) / num(add(z_26097, get(K2_26095, NM(587), SITE(28942))))); }); Value on14_26109 = ({ const Value t45646[] = {K2_26095, TX(2099)}; call(G.share3_2893, undefined, t45646, uint32_t(2)); }); double a2_26110 = (std::floor(((num(i0_26098) * num(dx_26101)) / G22_26107)) - 1.0); double b_26111 = (std::ceil(((num(add(i0_26098, N8_26099)) * num(dx_26101)) / G22_26107)) + 1.0); Value base11_26112 = ({ const Value t45647 = K2_26095; ({ const Value t45648[] = {z_26097, ({ const Value t45649 = K2_26095; ({ const Value t45650[] = {({ const Value t45651 = L5_26105; ({ const Value t45652[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45651, NM(193), SITE(28943), t45652, uint32_t(1)); }); }), Value(0.5)}; invoke(t45649, NM(584), SITE(28944), t45650, uint32_t(2)); }); })}; invoke(t45647, NM(372), SITE(28945), t45648, uint32_t(2)); }); }); Value dark5_26113 = ({ const Value t45653[] = {base11_26112, get(L5_26105, NM(104), SITE(28946)), Value(0.45)}; call(mixc18_26104, undefined, t45653, uint32_t(3)); }); Value sun_26114 = ({ const Value t45654[] = {K2_26095}; call(G.sunSide_1153, undefined, t45654, uint32_t(1)); });
{ Box* g_26115 = box(Value(a2_26110));
for (bool t45655 = false;; t45655 = true) { if (t45655) { g_26115 = box(g_26115->v); (g_26115->v = Value((num(g_26115->v) + 1.0)));
 } if (!less(g_26115->v, Value(b_26111), 2)) break;
{

if (less(f2841(0.0, sd_26106, g_26115, n3_26096), Value(0.5), 1)) {
continue;
}
double X_26117 = (num(({ Value t45656 = add(g_26115->v, Value(0.2)); add(t45656, Value((0.6 * num(f2841(1.0, sd_26106, g_26115, n3_26096))))); })) * G22_26107);
if (less(({ const Value t45657[] = {Value(X_26117)}; call(on14_26109, undefined, t45657, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26118 = add(({ const Value t45658 = K2_26095; ({ const Value t45659[] = {({ const Value t45660 = get(K2_26095, NM(104), SITE(28947)); ({ const Value t45661[] = {Value(X_26117), z_26097}; invoke(t45660, NM(81), SITE(28948), t45661, uint32_t(2)); }); }), z_26097}; invoke(t45658, NM(593), SITE(28949), t45659, uint32_t(2)); }); }), Value(2.0)); Value x_26119 = ({ const Value t45662 = K2_26095; ({ const Value t45663[] = {Value(X_26117), z_26097}; invoke(t45662, NM(592), SITE(28950), t45663, uint32_t(2)); }); }); double w_26120 = ((num(z_26097) * (0.07 + (0.1 * num(f2841(2.0, sd_26106, g_26115, n3_26096))))) * m3_26108); double h4_26121 = (w_26120 * (0.24 + (0.3 * num(f2841(3.0, sd_26106, g_26115, n3_26096))))); double k_26122 = 9.0;
if (((({ Value t45664 = add(x_26119, Value(w_26120)); less(t45664, get(get(K2_26095, NM(476), SITE(28951)), NM(7), SITE(28952)), 0); }) || ({ double t45665 = (num(x_26119) - w_26120); less(Value(t45665), get(K2_26095, NM(595), SITE(28953)), 1); })) || (w_26120 < 5.0))) {
continue;
}
Value l_26123 = Value(array());
{ double e_26125 = 0.0;
for (; (e_26125 < k_26122); (e_26125 = (e_26125 + 1.0))) {
{
double u_26126 = ((((e_26125 + 0.5) / k_26122) * 2.0) - 1.0); double up6_26127 = (std::sqrt((1.0 - (u_26126 * u_26126))) * (0.5 + (0.5 * num(({ const Value t45667[] = {sd_26106, g_26115->v, Value(e_26125), n3_26096}; call(G.hash_268, undefined, t45667, uint32_t(4)); })))));
{ double q2_26128 = 0.0;
for (; (q2_26128 < 2.0); (q2_26128 = (q2_26128 + 1.0))) {
(void)({ const Value t45669 = l_26123; ({ const Value t45670[] = {listed({add(x_26119, Value(((u_26126 * w_26120) * 0.9))), Value((num(y02_26118) - ((h4_26121 * up6_26127) * (truthy(q2_26128) ? 0.42 : 0.86)))), Value((w_26120 * (0.13 + (0.1 * num(({ const Value t45671[] = {sd_26106, g_26115->v, Value(({ double t45672 = e_26125; (t45672 + (20.0 * q2_26128)); }))}; call(G.hash_268, undefined, t45671, uint32_t(3)); })))))), Value((h4_26121 * (0.2 + (0.16 * num(({ const Value t45673[] = {sd_26106, g_26115->v, Value(({ double t45674 = (e_26125 + 50.0); (t45674 + q2_26128); }))}; call(G.hash_268, undefined, t45673, uint32_t(3)); }))))))})}; invoke(t45669, NM(2), SITE(28954), t45670, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45675 = l_26123; ({ const Value t45676[] = {Value(function(w2842, "", 2, {}, 2))}; invoke(t45675, NM(78), SITE(28955), t45676, uint32_t(1)); }); });
for (Walk t45677(l_26123); t45677.next();) { const Value t45678 = listOf(t45677.now()); Value cx_26131 = element(t45678, 0.0); Value cy_26132 = element(t45678, 1.0); Value rx_26133 = element(t45678, 2.0); Value ry_26134 = element(t45678, 3.0);
{
(void)({ const Value t45679 = c2_26102; invoke(t45679, NM(119), SITE(28956), nullptr, uint32_t(0)); });
(void)({ const Value t45680 = c2_26102; ({ const Value t45681[] = {cx_26131, cy_26132, rx_26133, ry_26134, Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45680, NM(324), SITE(28957), t45681, uint32_t(7)); }); });
(void)({ const Value t45682 = c2_26102; ({ const Value t45683[] = {Value((num(cx_26131) - num(rx_26133))), cy_26132, Value((2.0 * num(rx_26133))), Value(Jmax(0.0, (num(y02_26118) - num(cy_26132))))}; invoke(t45682, NM(120), SITE(28958), t45683, uint32_t(4)); }); });
(void)({ const Value t45685 = ({ const Value t45684[] = {base11_26112}; call(css12_26103, undefined, t45684, uint32_t(1)); }); set(c2_26102, NM(27), t45685, SITE(28959)); t45685; });
(void)({ const Value t45686 = c2_26102; invoke(t45686, NM(204), SITE(28960), nullptr, uint32_t(0)); });
(void)({ const Value t45687 = c2_26102; invoke(t45687, NM(119), SITE(28961), nullptr, uint32_t(0)); });
(void)({ const Value t45688 = c2_26102; ({ const Value t45689[] = {Value((num(cx_26131) - ((num(sun_26114) * num(rx_26133)) * 0.3))), add(cy_26132, Value((num(ry_26134) * 0.28))), Value((num(rx_26133) * 0.7)), Value((num(ry_26134) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45688, NM(324), SITE(28962), t45689, uint32_t(7)); }); });
(void)({ const Value t45691 = ({ const Value t45690[] = {dark5_26113, Value(0.42)}; call(css12_26103, undefined, t45690, uint32_t(2)); }); set(c2_26102, NM(27), t45691, SITE(28963)); t45691; });
(void)({ const Value t45692 = c2_26102; invoke(t45692, NM(204), SITE(28964), nullptr, uint32_t(0)); });
if (less(rx_26133, Value(6.0), 1)) {
{
(void)({ const Value t45693 = c2_26102; invoke(t45693, NM(119), SITE(28965), nullptr, uint32_t(0)); });
(void)({ const Value t45694 = c2_26102; ({ const Value t45695[] = {cx_26131, cy_26132, rx_26133, ry_26134, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45694, NM(324), SITE(28966), t45695, uint32_t(7)); }); });
(void)({ const Value t45698 = ({ const Value t45696[] = {({ const Value t45697[] = {base11_26112, G.BLACK3_1158, Value(0.5)}; call(mixc18_26104, undefined, t45697, uint32_t(3)); }), Value(0.45)}; call(css12_26103, undefined, t45696, uint32_t(2)); }); set(c2_26102, NM(289), t45698, SITE(28967)); t45698; });
(void)({ const double t45699 = 0.8; set(c2_26102, NM(290), Value(t45699), SITE(28968)); t45699; });
(void)({ const Value t45700 = c2_26102; invoke(t45700, NM(291), SITE(28969), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// rider5 97658
Value f2965(Value P15_26935, double roll5_26936, Value o_26937, Value tint4_26938, Value load_26939) { 

(void)f2966(M_PI, ({ const Value t47454[] = {get(o_26937, NM(258), SITE(30011))}; call(tint4_26938, undefined, t47454, uint32_t(1)); }), roll5_26936, P15_26935, tint4_26938);
(void)({ Value t47456; t47456 = ({ const Value t47457 = load_26939; if (t47457.none()) goto L47455; ({ const Value t47458[] = {P15_26935}; call(t47457, undefined, t47458, uint32_t(1)); }); }); L47455: t47456; });
(void)({ const Value t47459 = P15_26935; ({ const Value t47460[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47461[] = {get(o_26937, NM(460), SITE(30012))}; call(tint4_26938, undefined, t47461, uint32_t(1)); })}; invoke(t47459, NM(562), SITE(30013), t47460, uint32_t(2)); }); });
(void)f2966(0.0, ({ const Value t47462[] = {get(o_26937, NM(258), SITE(30014))}; call(tint4_26938, undefined, t47462, uint32_t(1)); }), roll5_26936, P15_26935, tint4_26938);
(void)({ const Value t47463 = P15_26935; ({ const Value t47464[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47465[] = {get(o_26937, NM(460), SITE(30015))}; call(tint4_26938, undefined, t47465, uint32_t(1)); }), Value((0.09 * num(get(P15_26935, NM(302), SITE(30016)))))}; invoke(t47463, NM(210), SITE(30017), t47464, uint32_t(3)); }); });
(void)({ const Value t47466 = P15_26935; ({ const Value t47467[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47468[] = {get(o_26937, NM(284), SITE(30018))}; call(tint4_26938, undefined, t47468, uint32_t(1)); })}; invoke(t47466, NM(349), SITE(30019), t47467, uint32_t(4)); }); });
(void)({ const Value t47469 = P15_26935; ({ const Value t47470[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47471[] = {({ const Value t47472 = get(o_26937, NM(283), SITE(30020)); truthy(t47472) ? t47472 : TX(2162); })}; call(tint4_26938, undefined, t47471, uint32_t(1)); }), Value(false)}; invoke(t47469, NM(562), SITE(30021), t47470, uint32_t(3)); }); });
return undefined;
}
// file 97938
Value f2983(Value K2_27087, Value q2_27088, Value T6_27089, Value kind3_27090, Value n3_27091, double gap3_27092, double v_27093, double far8_27094, Value o_27095) { Globals& G = *now_; if (missing(o_27095)) o_27095 = Value(object()); 
double u_27096 = Jmod(num(({ double t47793 = ((num(get(K2_27087, NM(502), SITE(30185))) * v_27093) / far8_27094); add(Value(t47793), ({ const Value t47791 = T6_27089; ({ const Value t47792[] = {Value(33.0)}; invoke(t47791, NM(61), SITE(30186), t47792, uint32_t(1)); }); })); })), 2.0); double dir_27097 = ((u_27096 < 1.0) ? 1.0 : (-1.0)); double a2_27098 = ((((u_27096 < 1.0) ? u_27096 : (2.0 - u_27096)) * far8_27094) - (far8_27094 / 2.0));
{ double j_27099 = 0.0;
for (; less(Value(j_27099), n3_27091, 0); (j_27099 = (j_27099 + 1.0))) {
{
double X_27100 = ({ Value t47798 = add(get(q2_27088, NM(103), SITE(30187)), Value(a2_27098)); (num(t47798) - ({ double t47797 = ((dir_27097 * j_27099) * gap3_27092); (t47797 * (1.0 + (0.2 * (num(({ const Value t47795 = T6_27089; ({ const Value t47796[] = {Value((50.0 + j_27099))}; invoke(t47795, NM(61), SITE(30188), t47796, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_27101 = ({ Value t47801 = get(q2_27088, NM(493), SITE(30189)); add(t47801, Value((1.2 * (num(({ const Value t47799 = T6_27089; ({ const Value t47800[] = {Value((60.0 + j_27099))}; invoke(t47799, NM(61), SITE(30190), t47800, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t47802[] = {K2_27087, Value(X_27100), z_27101}; call(G.sees_3100, undefined, t47802, uint32_t(3)); }))) {
(void)({ const Value t47803 = K2_27087; ({ const Value t47804[] = {(truthy(({ const Value t47806 = global(NM(122), SITE(30192)); ({ const Value t47807[] = {kind3_27090}; invoke(t47806, NM(785), SITE(30193), t47807, uint32_t(1)); }); })) ? element(kind3_27090, ({ double t47805 = j_27099; Jmin(t47805, (num(lengthOf(kind3_27090, SITE(30191))) - 1.0)); })) : kind3_27090), Value(X_27100), z_27101, ({ Obj* t47808 = object(5); t47808->put(NM(370), Value(dir_27097)); t47808->put(NM(496), Value(({ double t47809 = (num(get(K2_27087, NM(502), SITE(30194))) * v_27093); (t47809 + (j_27099 * 1.7)); }))); t47808->put(NM(617), get(o_27095, NM(617), SITE(30195))); t47808->put(NM(983), Value(({ double t47810 = (num(get(K2_27087, NM(502), SITE(30196))) * 2.0); (t47810 + j_27099); }))); copyInto(t47808, ({ const Value t47816 = ({ Value t47812; t47812 = ({ const Value t47813 = o_27095; const Value t47814 = get(t47813, NM(1170), SITE(30197)); if (t47814.none()) goto L47811; ({ const Value t47815[] = {Value(j_27099)}; call(t47814, t47813, t47815, uint32_t(1)); }); }); L47811: t47812; }); truthy(t47816) ? t47816 : Value(object()); })); Value{t47808}; })}; invoke(t47803, NM(1152), SITE(30198), t47804, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_27088, NM(103), SITE(30199)), Value(a2_27098)), Value(dir_27097)});
}
// function 97970
Value w2988(const Call& c) { (void)c;   const Value K2_27116 = c.fn->held_()[0]; const Value load_27121 = c.fn->held_()[1];  Value P16_27127 = c[0]; 
(void)({ const Value t47863 = P16_27127; ({ const Value t47864[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27116, NM(190), SITE(30233)), Value(1.4)}; invoke(t47863, NM(210), SITE(30234), t47864, uint32_t(3)); }); });
(void)({ const Value t47865[] = {P16_27127}; call(load_27121, undefined, t47865, uint32_t(1)); });
return undefined;
}
// stilt 101589
Value f3137(Value K2_28256, Value P15_28257, double a2_28258, double w_28259, double up6_28260, Value r4_28261, double u_28262, Value mat5_28263, Value o_28264) { Globals& G = *now_; if (missing(o_28264)) o_28264 = Value(object()); 
Value wood5_28265 = ({ const Value t50188[] = {({ Value t50190 = G.TEAK_3221; element(t50190, double(i32((num(({ const Value t50189[] = {Value(u_28262)}; call(r4_28261, undefined, t50189, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28263, undefined, t50188, uint32_t(1)); }); Value old3_28266 = ({ const Value t50191[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28263, undefined, t50191, uint32_t(1)); }); Value roof6_28267 = ({ const Value t50192[] = {(less(({ const Value t50196[] = {Value((u_28262 + 1.0))}; call(r4_28261, undefined, t50196, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50194 = G.TIN3_3220; element(t50194, double(i32((num(({ const Value t50193[] = {Value((u_28262 + 2.0))}; call(r4_28261, undefined, t50193, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50195[] = {Value((u_28262 + 1.0))}; call(r4_28261, undefined, t50195, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28263, undefined, t50192, uint32_t(1)); }); double h4_28268 = (2.3 + (0.4 * num(({ const Value t50197[] = {Value((u_28262 + 3.0))}; call(r4_28261, undefined, t50197, uint32_t(1)); })))); Value paint4_28269 = (less(({ const Value t50201[] = {Value((u_28262 + 4.0))}; call(r4_28261, undefined, t50201, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50198[] = {({ Value t50200 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50200, double(i32((num(({ const Value t50199[] = {Value((u_28262 + 5.0))}; call(r4_28261, undefined, t50199, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28263, undefined, t50198, uint32_t(1)); }) : wood5_28265); Value down5_28270 = ({ const Value t50202 = get(o_28264, NM(993), SITE(31653)); truthy(t50202) ? t50202 : Value(0.0); }); Value l_28271 = Value(array()); double n3_28272 = Jmax(2.0, Jround((w_28259 / 2.2)));
{ double e_28273 = 0.0;
for (; (e_28273 <= n3_28272); (e_28273 = (e_28273 + 1.0))) {
(void)({ const Value t50204 = l_28271; ({ const Value t50205[] = {listed({listed({Value((a2_28258 + ((w_28259 * e_28273) / n3_28272))), Value((-num(down5_28270)))}), listed({Value(({ double t50207 = (a2_28258 + ((w_28259 * e_28273) / n3_28272)); (t50207 + (0.05 * (num(({ const Value t50206[] = {Value(((u_28262 + 6.0) + e_28273))}; call(r4_28261, undefined, t50206, uint32_t(1)); })) - 0.5))); })), Value(up6_28260)})})}; invoke(t50204, NM(2), SITE(31654), t50205, uint32_t(1)); }); });
} }
(void)({ const Value t50208 = P15_28257; ({ const Value t50209[] = {l_28271, old3_28266, Value(Jmax(1.0, (0.16 * num(get(P15_28257, NM(302), SITE(31655))))))}; invoke(t50208, NM(210), SITE(31656), t50209, uint32_t(3)); }); });
if (((up6_28260 > 1.6) && less(get(P15_28257, NM(302), SITE(31657)), Value(2.0), 1))) {
(void)({ const Value t50210 = P15_28257; ({ const Value t50211[] = {listed({listed({listed({Value(a2_28258), Value((up6_28260 * 0.3))}), listed({Value((a2_28258 + (w_28259 / n3_28272))), Value((up6_28260 * 0.95))})}), listed({listed({Value((a2_28258 + w_28259)), Value((up6_28260 * 0.3))}), listed({Value(((a2_28258 + w_28259) - (w_28259 / n3_28272))), Value((up6_28260 * 0.95))})})}), old3_28266, Value(0.8)}; invoke(t50210, NM(210), SITE(31658), t50211, uint32_t(3)); }); });
}
(void)({ const Value t50212 = P15_28257; ({ const Value t50213[] = {Value((a2_28258 - 0.5)), Value((up6_28260 - 0.16)), Value((w_28259 + 1.0)), Value(0.26), old3_28266}; invoke(t50212, NM(476), SITE(31659), t50213, uint32_t(5)); }); });
(void)({ const Value t50214 = P15_28257; ({ const Value t50215[] = {add(Value(a2_28258), ({ const Value t50216 = get(o_28264, NM(1684), SITE(31660)); !t50216.none() ? t50216 : Value(1.6); })), Value((up6_28260 + 0.1)), Value((w_28259 - num(({ const Value t50217 = get(o_28264, NM(1684), SITE(31661)); !t50217.none() ? t50217 : Value(1.6); })))), Value(h4_28268), paint4_28269}; invoke(t50214, NM(476), SITE(31662), t50215, uint32_t(5)); }); });
if (less(get(P15_28257, NM(302), SITE(31663)), Value(3.0), 1)) {
{
Value b_28274 = Value(array());
{ double y_28275 = (up6_28260 + 0.5);
for (; (y_28275 < (up6_28260 + h4_28268)); (void)(y_28275 = (y_28275 + 0.42))) {
(void)({ const Value t50219 = b_28274; ({ const Value t50220[] = {listed({listed({Value((a2_28258 + 1.6)), Value(y_28275)}), listed({Value((a2_28258 + w_28259)), Value(y_28275)})})}; invoke(t50219, NM(2), SITE(31664), t50220, uint32_t(1)); }); });
} }
(void)({ const Value t50221 = P15_28257; ({ const Value t50222[] = {b_28274, ({ const Value t50223 = K2_28256; ({ const Value t50224[] = {G.BLACK12_3166, Value(0.15)}; invoke(t50223, NM(555), SITE(31665), t50224, uint32_t(2)); }); }), Value(0.6)}; invoke(t50221, NM(210), SITE(31666), t50222, uint32_t(3)); }); });
}
}
(void)({ const Value t50225 = P15_28257; ({ const Value t50226[] = {Value((a2_28258 + (w_28259 * 0.44))), Value((up6_28260 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50227[] = {K2_28256, ({ const Value t50228[] = {Value((u_28262 + 12.0))}; call(r4_28261, undefined, t50228, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50227, uint32_t(3)); })}; invoke(t50225, NM(476), SITE(31667), t50226, uint32_t(5)); }); });
(void)({ const Value t50229 = P15_28257; ({ const Value t50230[] = {Value((a2_28258 + (w_28259 * 0.7))), Value((up6_28260 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50231[] = {K2_28256, ({ const Value t50232[] = {Value((u_28262 + 13.0))}; call(r4_28261, undefined, t50232, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t50231, uint32_t(3)); })}; invoke(t50229, NM(476), SITE(31668), t50230, uint32_t(5)); }); });
(void)({ const Value t50233 = P15_28257; ({ const Value t50234[] = {listed({listed({listed({Value((a2_28258 - 0.4)), Value((up6_28260 + 0.95))}), listed({Value((a2_28258 + 1.6)), Value((up6_28260 + 0.95))})}), listed({listed({Value((a2_28258 - 0.3)), Value(up6_28260)}), listed({Value((a2_28258 - 0.3)), Value((up6_28260 + h4_28268))})}), listed({listed({Value((a2_28258 + 0.6)), Value(up6_28260)}), listed({Value((a2_28258 + 0.6)), Value((up6_28260 + 0.95))})})}), old3_28266, Value(Jmax(0.8, (0.09 * num(get(P15_28257, NM(302), SITE(31669))))))}; invoke(t50233, NM(210), SITE(31670), t50234, uint32_t(3)); }); });
if (less(({ const Value t50235[] = {Value((u_28262 + 7.0))}; call(r4_28261, undefined, t50235, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50236 = P15_28257; ({ const Value t50237[] = {listed({listed({Value((a2_28258 - 0.9)), Value(((up6_28260 + h4_28268) - 0.1))}), listed({Value((a2_28258 - 0.1)), Value(((up6_28260 + h4_28268) + 1.5))}), listed({Value(((a2_28258 + w_28259) + 0.1)), Value(((up6_28260 + h4_28268) + 1.5))}), listed({Value(((a2_28258 + w_28259) + 0.9)), Value(((up6_28260 + h4_28268) - 0.1))})}), roof6_28267}; invoke(t50236, NM(562), SITE(31671), t50237, uint32_t(2)); }); });
} else {
(void)({ const Value t50238 = P15_28257; ({ const Value t50239[] = {listed({listed({Value((a2_28258 - 0.8)), Value(((up6_28260 + h4_28268) - 0.2))}), listed({Value((a2_28258 + (w_28259 / 2.0))), Value(((up6_28260 + h4_28268) + 1.9))}), listed({Value(((a2_28258 + w_28259) + 0.8)), Value(((up6_28260 + h4_28268) - 0.2))})}), roof6_28267}; invoke(t50238, NM(562), SITE(31672), t50239, uint32_t(2)); }); });
}
if (less(get(P15_28257, NM(302), SITE(31673)), Value(3.0), 1)) {
{
Value b_28276 = Value(array());
{ double e_28277 = 1.0;
for (; (e_28277 < 8.0); (e_28277 = (e_28277 + 1.0))) {
(void)({ const Value t50241 = b_28276; ({ const Value t50242[] = {listed({listed({({ const Value t50243[] = {Value((a2_28258 - 0.8)), Value(((a2_28258 + w_28259) + 0.8)), Value((e_28277 / 8.0))}; call(G.mix3_265, undefined, t50243, uint32_t(3)); }), Value((up6_28260 + h4_28268))}), listed({({ const Value t50244[] = {Value((a2_28258 - 0.1)), Value(((a2_28258 + w_28259) + 0.1)), Value((e_28277 / 8.0))}; call(G.mix3_265, undefined, t50244, uint32_t(3)); }), Value(((up6_28260 + h4_28268) + 1.3))})})}; invoke(t50241, NM(2), SITE(31674), t50242, uint32_t(1)); }); });
} }
if (less(({ const Value t50245[] = {Value((u_28262 + 7.0))}; call(r4_28261, undefined, t50245, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50246 = P15_28257; ({ const Value t50247[] = {b_28276, ({ const Value t50248 = K2_28256; ({ const Value t50249[] = {G.BLACK12_3166, Value(0.14)}; invoke(t50248, NM(555), SITE(31675), t50249, uint32_t(2)); }); }), Value(0.6)}; invoke(t50246, NM(210), SITE(31676), t50247, uint32_t(3)); }); });
}
}
}
if (((up6_28260 > 1.0) && !truthy(down5_28270))) {
{
(void)({ const Value t50250 = P15_28257; ({ const Value t50251[] = {listed({listed({listed({Value((a2_28258 - 0.4)), Value(0.0)}), listed({Value((a2_28258 + 0.5)), Value(up6_28260)})}), listed({listed({Value((a2_28258 + 0.1)), Value(0.0)}), listed({Value((a2_28258 + 1.0)), Value(up6_28260)})}), listed({listed({Value((a2_28258 - 0.15)), Value((up6_28260 * 0.3))}), listed({Value((a2_28258 + 0.35)), Value((up6_28260 * 0.3))})}), listed({listed({Value((a2_28258 + 0.15)), Value((up6_28260 * 0.62))}), listed({Value((a2_28258 + 0.68)), Value((up6_28260 * 0.62))})})}), old3_28266, Value(1.0)}; invoke(t50250, NM(210), SITE(31677), t50251, uint32_t(3)); }); });
}
}
return undefined;
}
// pick7 105383
double f3234(Value u_29216, Value i_29202) { 
return ({ double t52307 = (double(i32((num(u_29216) * 2.0)) | i32(0.0)) * 2.0); (t52307 + double(i32(num(i_29202)) & i32(1.0))); });
}
// r4 113791
Value f3361(double n3_30415, double i_30399) { Globals& G = *now_; 
return ({ const Value t54979[] = {Value(i_30399), Value(n3_30415), Value(91.0)}; call(G.hash_268, undefined, t54979, uint32_t(3)); });
}
// stamp 115544
Value f3396(Value key7_30678, Value w_30679, Value lo_30680, Value hi_30681, Value m3_30682, Value paint4_30683) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30684 = ({ const Value t55630[] = {Value((num(m3_30682) * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3639, undefined, t55630, uint32_t(1)); }); Value id_30685 = ({ Value t55633 = add(key7_30678, TX(254)); add(t55633, ({ const Value t55631 = q2_30684; ({ const Value t55632[] = {Value(2.0)}; invoke(t55631, NM(437), SITE(34682), t55632, uint32_t(1)); }); })); });
Value S44_30686 = ({ const Value t55634 = G.kept9_3635; ({ const Value t55635[] = {id_30685}; invoke(t55634, NM(75), SITE(34683), t55635, uint32_t(1)); }); });
if (truthy(S44_30686)) {
{
(void)({ const Value t55636 = G.kept9_3635; ({ const Value t55637[] = {id_30685}; invoke(t55636, NM(115), SITE(34684), t55637, uint32_t(1)); }); });
(void)({ const Value t55638 = G.kept9_3635; ({ const Value t55639[] = {id_30685, S44_30686}; invoke(t55638, NM(76), SITE(34685), t55639, uint32_t(2)); }); });
return S44_30686;
}
}
double W9_30687 = Jmax(2.0, (std::ceil((num(w_30679) * num(q2_30684))) + 2.0)); double H7_30688 = Jmax(2.0, (std::ceil(((num(hi_30681) - num(lo_30680)) * num(q2_30684))) + 2.0));
(void)(S44_30686 = made(SHAPE(546), {f3397(0.0, W9_30687, H7_30688, q2_30684, lo_30680, paint4_30683), f3397(1.0, W9_30687, H7_30688, q2_30684, lo_30680, paint4_30683), Value((W9_30687 / num(q2_30684))), add(Value(((H7_30688 - 1.0) / num(q2_30684))), lo_30680), Value((H7_30688 / num(q2_30684))), Value(((2.0 * W9_30687) * H7_30688))}));
({ const Value t55640 = G.stats_3637; const Value t55642 = get(t55640, NM(93), SITE(34686)); const double t55643 = (num(t55642) + 1.0); set(t55640, NM(93), Value(t55643), SITE(34687)); t55643; });
(void)({ const Value t55644 = G.kept9_3635; ({ const Value t55645[] = {id_30685, S44_30686}; invoke(t55644, NM(76), SITE(34688), t55645, uint32_t(2)); }); });
(void)(G.sum_3636 = ({ Value t55646 = G.sum_3636; add(t55646, get(S44_30686, NM(111), SITE(34689))); }));
for (Walk t55647(G.kept9_3635); t55647.next();) { const Value t55648 = listOf(t55647.now()); Value k_30693 = element(t55648, 0.0); Value o_30694 = element(t55648, 1.0);
{
if (({ Value t55649 = G.sum_3636; less(t55649, Value(G.LIM_3621), 0); })) {
break;
}
if (equal(o_30694, S44_30686)) {
break;
}
(void)({ const Value t55650 = G.kept9_3635; ({ const Value t55651[] = {k_30693}; invoke(t55650, NM(115), SITE(34690), t55651, uint32_t(1)); }); });
(void)(G.sum_3636 = Value(({ Value t55652 = G.sum_3636; (num(t55652) - num(get(o_30694, NM(111), SITE(34691)))); })));
}
}
return S44_30686;
}
// ripples 117935
Value f3547(Value K2_31634, Value Q6_31635) { Globals& G = *now_; 
if (truthy(get(K2_31634, NM(1720), SITE(36075)))) {
return undefined;
}
const Value t57930 = K2_31634; needObject(t57930); Value c2_31636 = get(t57930, NM(186), SITE(36076)); Value l_31637 = Value(array());
{ double i_31638 = 0.0;
for (; (i_31638 < 46.0); (i_31638 = (i_31638 + 1.0))) {
{
double z_31639 = (66.0 * Jpow(6.6, num(({ const Value t57932[] = {Value(9.0), Value(i_31638)}; call(G.hash_268, undefined, t57932, uint32_t(2)); })))); double G22_31640 = (z_31639 * 1.5); double n3_31641 = std::floor((num(({ Value t57934 = get(K2_31634, NM(103), SITE(36077)); add(t57934, Value(((num(({ const Value t57933[] = {Value(8.0), Value(i_31638)}; call(G.hash_268, undefined, t57933, uint32_t(2)); })) - 0.5) * G22_31640))); })) / G22_31640)); double X_31642 = ({ double t57939 = (num(({ Value t57937 = add(Value(n3_31641), ({ const Value t57935[] = {Value(7.0), Value(i_31638)}; call(G.hash_268, undefined, t57935, uint32_t(2)); })); add(t57937, Value(((num(({ const Value t57936[] = {Value(6.0), Value(i_31638), Value(n3_31641)}; call(G.hash_268, undefined, t57936, uint32_t(3)); })) - 0.5) * 0.5))); })) * G22_31640); (t57939 + ((std::sin(({ double t57938 = (num(get(K2_31634, NM(502), SITE(36078))) * 0.4); (t57938 + i_31638); })) * z_31639) * 0.01)); });
if ((less(Value(X_31642), add(({ const Value t57940 = Q6_31635; ({ const Value t57941[] = {Value(z_31639)}; invoke(t57940, NM(60), SITE(36079), t57941, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31642 > (num(({ const Value t57942 = Q6_31635; ({ const Value t57943[] = {Value(z_31639)}; invoke(t57942, NM(129), SITE(36080), t57943, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t57944 = l_31637; ({ const Value t57945[] = {listed({({ const Value t57946 = K2_31634; ({ const Value t57947[] = {Value(X_31642), Value(z_31639)}; invoke(t57946, NM(592), SITE(36081), t57947, uint32_t(2)); }); }), ({ const Value t57948 = K2_31634; ({ const Value t57949[] = {Value(({ Value t57952 = ({ const Value t57950 = Q6_31635; ({ const Value t57951[] = {Value(X_31642)}; invoke(t57950, NM(640), SITE(36082), t57951, uint32_t(1)); }); }); (num(t57952) - G.DEEP2_3717); })), Value(z_31639)}; invoke(t57948, NM(593), SITE(36083), t57949, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t57953[] = {Value(5.0), Value(i_31638)}; call(G.hash_268, undefined, t57953, uint32_t(2)); })))))})}; invoke(t57944, NM(2), SITE(36084), t57945, uint32_t(1)); }); });
}
} }
(void)({ const Value t57958 = ({ const Value t57954 = K2_31634; ({ const Value t57955[] = {({ const Value t57956 = K2_31634; ({ const Value t57957[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3624, Value((0.4 * num(get(get(K2_31634, NM(207), SITE(36085)), NM(65), SITE(36086)))))}; invoke(t57956, NM(556), SITE(36087), t57957, uint32_t(3)); }); }), Value(0.22)}; invoke(t57954, NM(555), SITE(36088), t57955, uint32_t(2)); }); }); set(c2_31636, NM(27), t57958, SITE(36089)); t57958; });
for (Walk t57959(l_31637); t57959.next();) { const Value t57960 = listOf(t57959.now()); Value x_31643 = element(t57960, 0.0); Value y_31644 = element(t57960, 1.0); Value w_31645 = element(t57960, 2.0);
(void)({ const Value t57961 = c2_31636; ({ const Value t57962[] = {Value((num(x_31643) - (num(w_31645) / 2.0))), y_31644, w_31645, Value(0.9)}; invoke(t57961, NM(46), SITE(36090), t57962, uint32_t(4)); }); });
}
return undefined;
}
// tar3 120648
Value f3707(Value K2_32868) { Globals& G = *now_; 
for (Walk t60590(({ const Value t60591[] = {get(K2_32868, NM(500), SITE(37726)), Value((num(get(K2_32868, NM(498), SITE(37727))) - 60.0)), add(get(K2_32868, NM(499), SITE(37728)), Value(60.0))}; call(G.domesNear_3617, undefined, t60591, uint32_t(3)); })); t60590.next();) { Value d_32878 = t60590.now();
(void)f3569(K2_32868, made(SHAPE(599), {add(get(d_32878, NM(103), SITE(37729)), Value(2.0)), Value((num(get(d_32878, NM(101), SITE(37730))) - 2.0)), TX(273)}));
}
if (truthy(get(K2_32868, NM(503), SITE(37731)))) {
return undefined;
}
const Value t60592 = K2_32868; needObject(t60592); Value c2_32869 = get(t60592, NM(186), SITE(37732)); Value L5_32870 = get(t60592, NM(207), SITE(37733)); Value PX_32871 = get(t60592, NM(592), SITE(37734)); Value PY_32872 = get(t60592, NM(593), SITE(37735)); Value css12_32873 = get(t60592, NM(555), SITE(37736)); Value mixc18_32874 = get(t60592, NM(556), SITE(37737)); Value world_32875 = get(t60592, NM(500), SITE(37738)); Value f3_32876 = get(t60592, NM(116), SITE(37739)); Value dz_32877 = get(t60592, NM(587), SITE(37740));
if (less(get(K2_32868, NM(645), SITE(37741)), Value(1.4), 0)) {
{
Value l_32879 = Value(array()); double q2_32880 = (1.0 - (num(get(K2_32868, NM(645), SITE(37742))) / 1.4));
{ Box* e_32881 = box(Value(0.0));
for (bool t60593 = false;; t60593 = true) { if (t60593) { e_32881 = box(e_32881->v); (e_32881->v = Value((num(e_32881->v) + 1.0)));
 } if (!less(e_32881->v, Value(3.0), 0)) break;
{
double z_32882 = ({ Value t60595 = ({ Value t60594 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t60594, e_32881->v); }); (num(t60595) - num((less(get(K2_32868, NM(587), SITE(37744)), Value(0.0), 1) ? get(K2_32868, NM(587), SITE(37743)) : Value(0.0)))); }); double m3_32883 = (num(f3_32876) / num(add(Value(z_32882), dz_32877)));
if (less(add(Value(z_32882), dz_32877), Value(12.0), 0)) {
continue;
}
double G22_32884 = 5.2; double a2_32885 = (std::floor((({ Value t60598 = get(K2_32868, NM(103), SITE(37745)); (num(t60598) - (({ Value t60597 = ({ const Value t60596[] = {get(K2_32868, NM(103), SITE(37746)), Value(z_32882)}; call(PX_32871, undefined, t60596, uint32_t(2)); }); (num(t60597) - num(get(get(K2_32868, NM(476), SITE(37747)), NM(7), SITE(37748)))); }) / m3_32883)); }) / G22_32884)) - 1.0); double b_32886 = (std::ceil((num(({ Value t60601 = get(K2_32868, NM(103), SITE(37749)); add(t60601, Value((({ Value t60600 = get(K2_32868, NM(595), SITE(37750)); (num(t60600) - num(({ const Value t60599[] = {get(K2_32868, NM(103), SITE(37751)), Value(z_32882)}; call(PX_32871, undefined, t60599, uint32_t(2)); }))); }) / m3_32883))); })) / G22_32884)) + 1.0);
{ Box* i_32887 = box(Value(a2_32885));
for (bool t60602 = false;; t60602 = true) { if (t60602) { i_32887 = box(i_32887->v); (i_32887->v = Value((num(i_32887->v) + 1.0)));
 } if (!less(i_32887->v, Value(b_32886), 2)) break;
{
double X_32889 = (num(({ Value t60603 = i_32887->v; add(t60603, f3708(1.0, world_32875, e_32881, i_32887)); })) * G22_32884);
if (truthy(({ const Value t60614 = ({ const Value t60611 = ({ const bool t60608 = (less(f3708(0.0, world_32875, e_32881, i_32887), Value(0.5), 1) || !truthy(({ const Value t60604 = K2_32868; ({ const Value t60605[] = {Value(X_32889), Value(26.0)}; invoke(t60604, NM(598), SITE(37752), t60605, uint32_t(2)); }); }))); t60608 ? Value(t60608) : ({ const Value t60606 = get(K2_32868, NM(450), SITE(37753)); ({ const Value t60607[] = {Value(function(w3709, "", 1, {Value(X_32889)}, 2))}; invoke(t60606, NM(73), SITE(37754), t60607, uint32_t(1)); }); }); }); truthy(t60611) ? t60611 : Value(less(({ const Value t60609 = get(K2_32868, NM(104), SITE(37755)); ({ const Value t60610[] = {Value(X_32889), Value(30.0)}; invoke(t60609, NM(599), SITE(37756), t60610, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t60614) ? t60614 : Value(less(({ const Value t60612 = world_32875; ({ const Value t60613[] = {Value(X_32889), Value(function(w3710, "", 1, {}, 2))}; invoke(t60612, NM(267), SITE(37757), t60613, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R6_32890 = (0.25 + (0.9 * Jpow(num(f3708(2.0, world_32875, e_32881, i_32887)), 2.0)));
(void)({ const Value t60615 = l_32879; ({ const Value t60616[] = {listed({({ const Value t60617[] = {Value(X_32889), Value(z_32882)}; call(PX_32871, undefined, t60617, uint32_t(2)); }), add(({ const Value t60618[] = {({ const Value t60619 = world_32875; ({ const Value t60620[] = {Value(X_32889)}; invoke(t60619, NM(42), SITE(37758), t60620, uint32_t(1)); }); }), Value(z_32882)}; call(PY_32872, undefined, t60618, uint32_t(2)); }), Value(2.0)), Value((R6_32890 * m3_32883)), Value(((R6_32890 * m3_32883) * 0.2))})}; invoke(t60615, NM(2), SITE(37759), t60616, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_32879, SITE(37760)))) {
{

(void)f3711(1.14, 0.0, 0.0, c2_32869, l_32879);
(void)({ const Value t60623 = ({ const Value t60621[] = {({ const Value t60622[] = {get(K2_32868, NM(640), SITE(37761)), G.WHITE24_3828, Value(0.14)}; call(mixc18_32874, undefined, t60622, uint32_t(3)); }), Value(q2_32880)}; call(css12_32873, undefined, t60621, uint32_t(2)); }); set(c2_32869, NM(27), t60623, SITE(37762)); t60623; });
(void)({ const Value t60624 = c2_32869; invoke(t60624, NM(204), SITE(37763), nullptr, uint32_t(0)); });
(void)f3711(1.0, 0.0, 0.0, c2_32869, l_32879);
(void)({ const Value t60627 = ({ const Value t60625[] = {({ const Value t60626[] = {get(K2_32868, NM(640), SITE(37764)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_32870, NM(576), SITE(37765))))))}; call(mixc18_32874, undefined, t60626, uint32_t(3)); }), Value(q2_32880)}; call(css12_32873, undefined, t60625, uint32_t(2)); }); set(c2_32869, NM(27), t60627, SITE(37766)); t60627; });
(void)({ const Value t60628 = c2_32869; invoke(t60628, NM(204), SITE(37767), nullptr, uint32_t(0)); });
(void)f3711(0.72, ((-num(get(L5_32870, NM(271), SITE(37768)))) * 0.2), 0.2, c2_32869, l_32879);
(void)({ const Value t60631 = ({ const Value t60629[] = {({ const Value t60630[] = {get(K2_32868, NM(640), SITE(37769)), G.BLACK20_3829, Value(0.14)}; call(mixc18_32874, undefined, t60630, uint32_t(3)); }), Value(q2_32880)}; call(css12_32873, undefined, t60629, uint32_t(2)); }); set(c2_32869, NM(27), t60631, SITE(37770)); t60631; });
(void)({ const Value t60632 = c2_32869; invoke(t60632, NM(204), SITE(37771), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0])); }
// trail 120694
Value f3712(Value K2_32902, Value o_32903, Value x_32904, Value y_32905, Value m3_32906) { Globals& G = *now_; 
double v_32907 = std::fabs(num(({ const Value t60642 = get(o_32903, NM(296), SITE(37779)); truthy(t60642) ? t60642 : Value(0.0); })));
if (truthy(({ const Value t60644 = ({ const bool t60643 = (v_32907 < 4.0); t60643 ? Value(t60643) : get(o_32903, NM(442), SITE(37780)); }); truthy(t60644) ? t60644 : get(K2_32902, NM(503), SITE(37781)); }))) {
return undefined;
}
Value X_32908 = get(o_32903, NM(103), SITE(37782)); Value roof6_32909 = ({ const Value t60645[] = {get(K2_32902, NM(500), SITE(37783)), X_32908}; call(G.roofOver_3609, undefined, t60645, uint32_t(2)); });
if (truthy(({ const Value t60655 = ({ const Value t60652 = ({ const Value t60648 = roof6_32909; truthy(t60648) ? t60648 : ({ const Value t60646 = G.FLOATS_3792; ({ const Value t60647[] = {get(o_32903, NM(152), SITE(37784))}; invoke(t60646, NM(84), SITE(37785), t60647, uint32_t(1)); }); }); }); truthy(t60652) ? t60652 : get(({ Value t60651 = get(K2_32902, NM(646), SITE(37786)); element(t60651, get(({ const Value t60649 = get(K2_32902, NM(500), SITE(37787)); ({ const Value t60650[] = {X_32908}; invoke(t60649, NM(480), SITE(37788), t60650, uint32_t(1)); }); }), NM(199), SITE(37789))); }), NM(487), SITE(37790)); }); truthy(t60655) ? t60655 : ({ const Value t60653 = get(K2_32902, NM(450), SITE(37791)); ({ const Value t60654[] = {Value(function(w3713, "", 1, {X_32908}, 2))}; invoke(t60653, NM(73), SITE(37792), t60654, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t60656 = K2_32902; needObject(t60656); Value c2_32910 = get(t60656, NM(186), SITE(37793)); Value L5_32911 = get(t60656, NM(207), SITE(37794)); Value css12_32912 = get(t60656, NM(555), SITE(37795)); Value mixc18_32913 = get(t60656, NM(556), SITE(37796)); Value time_32914 = get(t60656, NM(502), SITE(37797)); Value len3_32915 = ({ const Value t60657 = get(o_32903, NM(85), SITE(37798)); truthy(t60657) ? t60657 : Value(4.5); }); Value d_32916 = ({ const Value t60658 = get(o_32903, NM(370), SITE(37799)); truthy(t60658) ? t60658 : Value(1.0); }); double much2_32917 = ({ Value t60661 = ({ const Value t60659[] = {Value((v_32907 / 32.0))}; call(G.clamp4_264, undefined, t60659, uint32_t(1)); }); (num(t60661) * (0.55 + (0.45 * num(({ const Value t60660[] = {get(get(K2_32902, NM(500), SITE(37800)), NM(492), SITE(37801)), Value(3600.0), Value((num(X_32908) / 90.0))}; call(G.noise_269, undefined, t60660, uint32_t(3)); }))))); }); Value col_32918 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_32919 = (Jsign(num(({ const Value t60662 = get(o_32903, NM(296), SITE(37802)); truthy(t60662) ? t60662 : Value(1.0); }))) * num(d_32916)); Value H7_32920 = get(get(K2_32902, NM(500), SITE(37803)), NM(42), SITE(37804)); bool own9_32921 = !!truthy(get(o_32903, NM(484), SITE(37805))); Value l_32922 = ({ const Value t60663[] = {get(K2_32902, NM(500), SITE(37806)), (own9_32921 ? TX(195) : ({ const Value t60664 = get(o_32903, NM(80), SITE(37807)); !t60664.none() ? t60664 : Value(5.0); })), Value((num(X_32908) - ((dir_32919 * num(len3_32915)) * 0.36))), Value((dir_32919 * v_32907)), time_32914, made(SHAPE(600), {Value((own9_32921 ? 90.0 : 36.0)), Value((own9_32921 ? 40.0 : 22.0)), Value(function(w3714, "much", 1, {Value(v_32907), K2_32902}, 2)), Value(function(w3715, "r", 2, {o_32903}, 2))})}; call(G.fly2_7764, undefined, t60663, uint32_t(6)); }); Value y02_32923 = ({ const Value t60665[] = {X_32908}; call(H7_32920, undefined, t60665, uint32_t(1)); });
(void)({ const Value t60666 = c2_32910; invoke(t60666, NM(119), SITE(37808), nullptr, uint32_t(0)); });
for (Walk t60667(l_32922); t60667.next();) { Value g_32928 = t60667.now();
{
const Value t60669 = listOf(({ const Value t60668[] = {g_32928, time_32914}; call(G.place3_3579, undefined, t60668, uint32_t(2)); })); Value gx_32929 = element(t60669, 0.0); Value gh_32930 = element(t60669, 1.0); double e_32931 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_32928, NM(549), SITE(37809))))) * num(m3_32906)));
(void)({ const Value t60670 = c2_32910; ({ const Value t60671[] = {Value((num(add(x_32904, Value(((num(gx_32929) - num(X_32908)) * num(m3_32906))))) - (e_32931 / 2.0))), Value(((num(y_32905) - ((num(add(({ const Value t60672[] = {gx_32929}; call(H7_32920, undefined, t60672, uint32_t(1)); }), gh_32930)) - num(y02_32923)) * num(m3_32906))) - (e_32931 / 2.0))), Value((e_32931 * 1.3)), Value(e_32931)}; invoke(t60670, NM(120), SITE(37810), t60671, uint32_t(4)); }); });
}
}
(void)({ const Value t60677 = ({ const Value t60673[] = {({ const Value t60674[] = {({ const Value t60675 = L5_32911; ({ const Value t60676[] = {col_32918}; invoke(t60675, NM(193), SITE(37811), t60676, uint32_t(1)); }); }), G.WHITE24_3828, Value(0.1)}; call(mixc18_32913, undefined, t60674, uint32_t(3)); }), Value(0.8)}; call(css12_32912, undefined, t60673, uint32_t(2)); }); set(c2_32910, NM(27), t60677, SITE(37812)); t60677; });
(void)({ const Value t60678 = c2_32910; invoke(t60678, NM(204), SITE(37813), nullptr, uint32_t(0)); });
return undefined;
}
Value w3712(const Call& c) { (void)c;  return Value(f3712(c[0], c[1], c[2], c[3], c[4])); }
// at19 122225
double f3751(double i_33155, double n3_33151, double R6_33150) { 
double q2_33156 = (((i_33155 / n3_33151) * 2.0) - 1.0);
return ((Jsign(q2_33156) * Jpow(std::fabs(q2_33156), 1.9)) * R6_33150);
}
// function 123195
Value w3838(const Call& c) { (void)c;   const Value a2_33862 = c.fn->held_()[0]; const double g_33872 = num(c.fn->held_()[1]); const double h4_33871 = num(c.fn->held_()[2]); const Value w_33863 = c.fn->held_()[3];  Value __33886 = c[0]; Value e_33887 = c[1]; 
return listed({listed({add(a2_33862, Value(0.1)), Value(((g_33872 + (num(e_33887) * h4_33871)) + 1.0))}), listed({Value((num(add(a2_33862, w_33863)) - 0.1)), Value(((g_33872 + (num(e_33887) * h4_33871)) + 1.0))})});
}
// function 123757
Value w3900(const Call& c) { (void)c;     Value q3_34297 = c[0]; 
return Value(((equal(get(q3_34297, NM(256), SITE(39496)), TX(2108)) || equal(get(q3_34297, NM(256), SITE(39497)), TX(2392))) ? 1.0 : 0.0));
}
// function 123837
Value w3915(const Call& c) { (void)c;     Value q2_34361 = c[0]; 
return Value((num(({ const Value t63999 = ({ const Value t63998 = get(q2_34361, NM(1695), SITE(39604)); truthy(t63998) ? t63998 : get(q2_34361, NM(1758), SITE(39605)); }); truthy(t63999) ? t63999 : Value(0.0); })) * 0.7));
}
// levelcrossing 124572
Value f3967(Value K2_34782, Value i_34783, Value T6_34784) { Globals& G = *now_; 
Value P15_34785 = ({ const Value t65255[] = {K2_34782, T6_34784}; call(G.at10_4012, undefined, t65255, uint32_t(2)); }); Value f3_34786 = ({ const Value t65256[] = {K2_34782}; call(G.near6_3171, undefined, t65256, uint32_t(1)); }); const Value t65257 = K2_34782; needObject(t65257); Value L5_34787 = get(t65257, NM(207), SITE(40117)); Value c2_34788 = get(t65257, NM(186), SITE(40118)); Value s2_34789 = get(i_34783, NM(492), SITE(40119)); Value z2_34790 = add(get(i_34783, NM(493), SITE(40120)), Value(7.0)); double m22_34791 = ({ Value t65258 = get(K2_34782, NM(116), SITE(40121)); (num(t65258) / num(add(z2_34790, get(K2_34782, NM(587), SITE(40122))))); }); Value Q6_34792 = ({ const Value t65259[] = {K2_34782, ({ const Value t65260 = K2_34782; ({ const Value t65261[] = {get(i_34783, NM(103), SITE(40123)), z2_34790}; invoke(t65260, NM(592), SITE(40124), t65261, uint32_t(2)); }); }), Value(({ Value t65262 = get(T6_34784, NM(8), SITE(40125)); (num(t65262) - ((0.4 * num(get(T6_34784, NM(302), SITE(40126)))) * 1.0)); })), Value(m22_34791), get(T6_34784, NM(49), SITE(40127))}; call(G.pen6_3895, undefined, t65259, uint32_t(5)); }); const Value t65264 = ({ const Value t65263[] = {i_34783, get(K2_34782, NM(502), SITE(40128))}; call(G.gateAt_1105, undefined, t65263, uint32_t(2)); }); needObject(t65264); Value t_34793 = get(t65264, NM(174), SITE(40129)); Value on14_34794 = get(t65264, NM(220), SITE(40130)); double dir_34795 = (truthy(double(i32(num(s2_34789)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34796 = 17.0; double x_34797 = (((num(t_34793) - 20.0) * v_34796) * dir_34795); double low9_34798 = ({ Value t65267 = ({ const Value t65265[] = {t_34793, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65265, uint32_t(3)); }); (num(t65267) * (1.0 - num(({ const Value t65266[] = {t_34793, Value((20.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40131)), Value(60.0))) / v_34796))), Value((23.0 + (num(add(get(G.GATE2_4023, NM(85), SITE(40132)), Value(60.0))) / v_34796)))}; call(G.ease_267, undefined, t65266, uint32_t(3)); })))); });
(void)({ const Value t65268 = P15_34785; ({ const Value t65269[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65270[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34786, undefined, t65270, uint32_t(1)); }), Value(false)}; invoke(t65268, NM(562), SITE(40133), t65269, uint32_t(3)); }); });
(void)({ const Value t65271 = P15_34785; ({ const Value t65272[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65273[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34786, undefined, t65273, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34785, NM(302), SITE(40134))))))}; invoke(t65271, NM(210), SITE(40135), t65272, uint32_t(3)); }); });
(void)({ const Value t65274 = P15_34785; ({ const Value t65275[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65276[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34786, undefined, t65276, uint32_t(1)); }), Value(false)}; invoke(t65274, NM(562), SITE(40136), t65275, uint32_t(3)); }); });
(void)({ const Value t65277 = P15_34785; ({ const Value t65278[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65279[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34786, undefined, t65279, uint32_t(1)); }), Value(false)}; invoke(t65277, NM(562), SITE(40137), t65278, uint32_t(3)); }); });
{
Value l_34800 = Value(array());
{ double e_34801 = 0.0;
for (; (e_34801 < 150.0); (e_34801 = (e_34801 + 1.0))) {
{
double a2_34802 = ((-60.0) + (e_34801 * 0.8));
if ((std::fabs(a2_34802) > 4.8)) {
(void)({ const Value t65281 = l_34800; ({ const Value t65282[] = {listed({listed({Value(a2_34802), Value(0.5)}), listed({Value((a2_34802 - (0.04 * Jsign(a2_34802)))), Value(0.02)})})}; invoke(t65281, NM(2), SITE(40138), t65282, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65283 = P15_34785; ({ const Value t65284[] = {l_34800, ({ const Value t65285[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34786, undefined, t65285, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34785, NM(302), SITE(40139))))))}; invoke(t65283, NM(210), SITE(40140), t65284, uint32_t(3)); }); });
}
(void)({ const Value t65286 = P15_34785; ({ const Value t65287[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65288[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34786, undefined, t65288, uint32_t(1)); }), Value(false)}; invoke(t65286, NM(562), SITE(40141), t65287, uint32_t(3)); }); });
(void)({ const Value t65289 = P15_34785; ({ const Value t65290[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65291[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34786, undefined, t65291, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34785, NM(302), SITE(40142))))))}; invoke(t65289, NM(210), SITE(40143), t65290, uint32_t(3)); }); });
if ((std::fabs(x_34797) < 160.0)) {
{ double e_34803 = 0.0;
for (; (e_34803 < 4.0); (e_34803 = (e_34803 + 1.0))) {
(void)({ double t65294 = (x_34797 - ((dir_34795 * e_34803) * 20.2)); bool t65295 = (e_34803 == 0.0); bool t65296 = (e_34803 == 3.0); f3969(K2_34782, Q6_34792, t65294, dir_34795, t65295, t65296, ({ const Value t65293[] = {s2_34789, Value(4.0)}; call(G.mod2_3958, undefined, t65293, uint32_t(2)); })); });
} }
}
Value poles3_34799 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65297 = P15_34785; ({ const Value t65298[] = {({ Arr* t65299 = array(3); spread(t65299, ({ const Value t65300 = poles3_34799; ({ const Value t65301[] = {Value(function(w3968, "", 1, {}, 2))}; invoke(t65300, NM(16), SITE(40144), t65301, uint32_t(1)); }); })); t65299->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65299->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65299}; }), ({ const Value t65302[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34786, undefined, t65302, uint32_t(1)); }), Value(1.0)}; invoke(t65297, NM(210), SITE(40145), t65298, uint32_t(3)); }); });
for (Walk t65303(listed({Value((-1.0)), Value(1.0)})); t65303.next();) { Value d_34805 = t65303.now();
{
double a2_34806 = (num(d_34805) * 5.4);
(void)({ const Value t65304 = P15_34785; ({ const Value t65305[] = {Value((a2_34806 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65306[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34786, undefined, t65306, uint32_t(1)); })}; invoke(t65304, NM(476), SITE(40146), t65305, uint32_t(5)); }); });
{ double e_34813 = 0.0;
for (; (e_34813 < 4.0); (e_34813 = (e_34813 + 1.0))) {
(void)({ const Value t65308 = P15_34785; ({ const Value t65309[] = {Value((a2_34806 - 0.09)), Value((0.4 + (e_34813 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65310[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34786, undefined, t65310, uint32_t(1)); }), Value(false)}; invoke(t65308, NM(476), SITE(40147), t65309, uint32_t(6)); }); });
} }
(void)({ const Value t65311 = P15_34785; ({ const Value t65312[] = {listed({listed({listed({Value((a2_34806 - 0.8)), Value(4.4)}), listed({Value((a2_34806 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34806 - 0.8)), Value(3.4)}), listed({Value((a2_34806 + 0.8)), Value(4.4)})})}), ({ const Value t65313[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34786, undefined, t65313, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34785, NM(302), SITE(40148))))))}; invoke(t65311, NM(210), SITE(40149), t65312, uint32_t(3)); }); });
(void)({ const Value t65314 = P15_34785; ({ const Value t65315[] = {Value((a2_34806 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65316[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34786, undefined, t65316, uint32_t(1)); })}; invoke(t65314, NM(476), SITE(40150), t65315, uint32_t(5)); }); });
for (Walk t65317(listed({Value((-0.5)), Value(0.5)})); t65317.next();) { Value u_34814 = t65317.now();
{
Value hot3_34815 = ({ const Value t65319 = on14_34794; !truthy(t65319) ? t65319 : Value(({ double t65318 = double(i32(std::floor((num(get(K2_34782, NM(502), SITE(40151))) * 1.7))) & i32(1.0)); (t65318 == (less(u_34814, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65320 = P15_34785; ({ const Value t65321[] = {add(Value(a2_34806), u_34814), Value(2.75), Value(0.18), (truthy(hot3_34815) ? ({ const Value t65322 = K2_34782; ({ const Value t65323[] = {G.RED17_3888}; invoke(t65322, NM(555), SITE(40152), t65323, uint32_t(1)); }); }) : ({ const Value t65324[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34786, undefined, t65324, uint32_t(1)); })), Value(false)}; invoke(t65320, NM(349), SITE(40153), t65321, uint32_t(5)); }); });
if (truthy(hot3_34815)) {
(void)({ const Value t65325[] = {K2_34782, ({ const Value t65326 = P15_34785; ({ const Value t65327[] = {add(Value(a2_34806), u_34814)}; invoke(t65326, NM(477), SITE(40154), t65327, uint32_t(1)); }); }), ({ const Value t65328 = P15_34785; ({ const Value t65329[] = {Value(2.75)}; invoke(t65328, NM(560), SITE(40155), t65329, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34785, NM(302), SITE(40156))))), G.RED17_3888, Value(0.5)}; call(G.glow3_3175, undefined, t65325, uint32_t(6)); });
}
}
}
double an2_34807 = ((1.0 - low9_34798) * 1.45); double L__34808 = 4.8; double px3_34809 = (a2_34806 - (num(d_34805) * 0.1)); double ex_34810 = (px3_34809 - ((num(d_34805) * L__34808) * std::cos(an2_34807))); double ey_34811 = (1.0 + (L__34808 * std::sin(an2_34807)));
(void)({ const Value t65330 = P15_34785; ({ const Value t65331[] = {listed({listed({listed({Value(px3_34809), Value(1.0)}), listed({Value(ex_34810), Value(ey_34811)})})}), ({ const Value t65332[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34786, undefined, t65332, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34785, NM(302), SITE(40157))))))}; invoke(t65330, NM(210), SITE(40158), t65331, uint32_t(3)); }); });
Value l_34812 = Value(array());
{ double e_34816 = 0.0;
for (; (e_34816 < 5.0); (e_34816 = (e_34816 + 1.0))) {
(void)({ const Value t65334 = l_34812; ({ const Value t65335[] = {listed({listed({({ const Value t65336[] = {Value(px3_34809), Value(ex_34810), Value(((e_34816 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65336, uint32_t(3)); }), ({ const Value t65337[] = {Value(1.0), Value(ey_34811), Value(((e_34816 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65337, uint32_t(3)); })}), listed({({ const Value t65338[] = {Value(px3_34809), Value(ex_34810), Value(((e_34816 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65338, uint32_t(3)); }), ({ const Value t65339[] = {Value(1.0), Value(ey_34811), Value(((e_34816 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65339, uint32_t(3)); })})})}; invoke(t65334, NM(2), SITE(40159), t65335, uint32_t(1)); }); });
} }
(void)({ const Value t65340 = P15_34785; ({ const Value t65341[] = {l_34812, ({ const Value t65342[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34786, undefined, t65342, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34785, NM(302), SITE(40160))))))}; invoke(t65340, NM(210), SITE(40161), t65341, uint32_t(3)); }); });
}
}
(void)({ const Value t65343 = P15_34785; ({ const Value t65344[] = {TX(2532), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65343, NM(39), SITE(40162), t65344, uint32_t(5)); }); });
if (truthy(({ const Value t65347 = on14_34794; !truthy(t65347) ? t65347 : Value(less(({ const Value t65345 = T6_34784; ({ const Value t65346[] = {Value(6.0)}; invoke(t65345, NM(61), SITE(40163), t65346, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65348[] = {K2_34782, add(get(i_34783, NM(103), SITE(40164)), Value(3.0)), Value((num(get(i_34783, NM(493), SITE(40165))) - 1.0)), Value(2.0), s2_34789, Value(3.0)}; call(G.crowd3_4014, undefined, t65348, uint32_t(6)); });
(void)G.goes_4016;
}
}
return undefined;
}
Value w3967(const Call& c) { (void)c;  return Value(f3967(c[0], c[1], c[2])); }
// nearwall 125931
Value f4003(Value K2_35118) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66203 = get(K2_35118, NM(646), SITE(40650)); element(t66203, get(K2_35118, NM(647), SITE(40651))); }), NM(1244), SITE(40652))) && !truthy(get(({ Value t66204 = get(K2_35118, NM(646), SITE(40653)); element(t66204, get(K2_35118, NM(649), SITE(40654))); }), NM(1244), SITE(40655))))) {
return undefined;
}
(void)f4000(K2_35118, 1.0, Value(23.4));
Value F6_35119 = ({ const Value t66205[] = {K2_35118}; call(G.near6_3171, undefined, t66205, uint32_t(1)); }); double z_35120 = 23.4; const Value t66206 = K2_35118; needObject(t66206); Value c2_35121 = get(t66206, NM(186), SITE(40656)); Value PX_35122 = get(t66206, NM(592), SITE(40657)); Value PY_35123 = get(t66206, NM(593), SITE(40658)); Value world_35124 = get(t66206, NM(500), SITE(40659));
for (Walk t66207(({ const Value t66209[] = {K2_35118, Value(10.0), Value(function(w4004, "", 1, {K2_35118}, 2))}; call(G.runs2_4044, undefined, t66209, uint32_t(3)); })); t66207.next();) { const Value t66208 = listOf(t66207.now()); Value a2_35126 = element(t66208, 0.0); Value b_35127 = element(t66208, 1.0);
{
(void)({ const Value t66210 = c2_35121; invoke(t66210, NM(119), SITE(40660), nullptr, uint32_t(0)); });
{ Value X_35128 = a2_35126;
for (; less(X_35128, b_35127, 2); (void)(X_35128 = add(X_35128, Value(10.0)))) {
(void)({ const Value t66212 = c2_35121; ({ const Value t66213[] = {({ const Value t66214[] = {X_35128, Value(z_35120)}; call(PX_35122, undefined, t66214, uint32_t(2)); }), ({ const Value t66215[] = {add(({ const Value t66216 = world_35124; ({ const Value t66217[] = {X_35128}; invoke(t66216, NM(42), SITE(40661), t66217, uint32_t(1)); }); }), Value(0.62)), Value(z_35120)}; call(PY_35123, undefined, t66215, uint32_t(2)); })}; invoke(t66212, NM(276), SITE(40662), t66213, uint32_t(2)); }); });
} }
(void)({ const Value t66218 = c2_35121; ({ const Value t66219[] = {({ const Value t66220[] = {b_35127, Value(z_35120)}; call(PX_35122, undefined, t66220, uint32_t(2)); }), add(get(K2_35118, NM(591), SITE(40663)), Value(6.0))}; invoke(t66218, NM(276), SITE(40664), t66219, uint32_t(2)); }); });
(void)({ const Value t66221 = c2_35121; ({ const Value t66222[] = {({ const Value t66223[] = {a2_35126, Value(z_35120)}; call(PX_35122, undefined, t66223, uint32_t(2)); }), add(get(K2_35118, NM(591), SITE(40665)), Value(6.0))}; invoke(t66221, NM(276), SITE(40666), t66222, uint32_t(2)); }); });
(void)({ const Value t66224 = c2_35121; invoke(t66224, NM(277), SITE(40667), nullptr, uint32_t(0)); });
(void)({ const Value t66226 = ({ const Value t66225[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35119, undefined, t66225, uint32_t(1)); }); set(c2_35121, NM(27), t66226, SITE(40668)); t66226; });
(void)({ const Value t66227 = c2_35121; invoke(t66227, NM(204), SITE(40669), nullptr, uint32_t(0)); });
for (Walk t66228(listed({listed({a2_35126, Value((-1.0))}), listed({b_35127, Value(1.0)})})); t66228.next();) { const Value t66229 = listOf(t66228.now()); Value q2_35129 = element(t66229, 0.0); Value d_35130 = element(t66229, 1.0);
if ((less(({ const Value t66230[] = {K2_35118, add(q2_35129, Value((6.0 * num(d_35130))))}; call(G.deckAt2_4043, undefined, t66230, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66231[] = {K2_35118, add(q2_35129, Value((6.0 * num(d_35130))))}; call(G.deckAt2_4043, undefined, t66231, uint32_t(2)); })))) {
{
Value h4_35131 = ({ const Value t66232 = world_35124; ({ const Value t66233[] = {q2_35129}; invoke(t66232, NM(42), SITE(40670), t66233, uint32_t(1)); }); });
(void)({ const Value t66234 = c2_35121; invoke(t66234, NM(119), SITE(40671), nullptr, uint32_t(0)); });
(void)({ const Value t66235 = c2_35121; ({ const Value t66236[] = {({ const Value t66237[] = {q2_35129, Value(z_35120)}; call(PX_35122, undefined, t66237, uint32_t(2)); }), ({ const Value t66238[] = {add(h4_35131, Value(0.62)), Value(z_35120)}; call(PY_35123, undefined, t66238, uint32_t(2)); })}; invoke(t66235, NM(326), SITE(40672), t66236, uint32_t(2)); }); });
(void)({ const Value t66239 = c2_35121; ({ const Value t66240[] = {({ const Value t66241[] = {add(q2_35129, Value((1.6 * num(d_35130)))), Value(z_35120)}; call(PX_35122, undefined, t66241, uint32_t(2)); }), ({ const Value t66242[] = {add(h4_35131, Value(0.62)), Value(z_35120)}; call(PY_35123, undefined, t66242, uint32_t(2)); })}; invoke(t66239, NM(276), SITE(40673), t66240, uint32_t(2)); }); });
(void)({ const Value t66243 = c2_35121; ({ const Value t66244[] = {({ const Value t66245[] = {add(q2_35129, Value((13.0 * num(d_35130)))), Value(z_35120)}; call(PX_35122, undefined, t66245, uint32_t(2)); }), ({ const Value t66246[] = {Value((num(h4_35131) - 4.4)), Value(z_35120)}; call(PY_35123, undefined, t66246, uint32_t(2)); })}; invoke(t66243, NM(276), SITE(40674), t66244, uint32_t(2)); }); });
(void)({ const Value t66247 = c2_35121; ({ const Value t66248[] = {({ const Value t66249[] = {q2_35129, Value(z_35120)}; call(PX_35122, undefined, t66249, uint32_t(2)); }), ({ const Value t66250[] = {Value((num(h4_35131) - 4.4)), Value(z_35120)}; call(PY_35123, undefined, t66250, uint32_t(2)); })}; invoke(t66247, NM(276), SITE(40675), t66248, uint32_t(2)); }); });
(void)({ const Value t66251 = c2_35121; invoke(t66251, NM(277), SITE(40676), nullptr, uint32_t(0)); });
(void)({ const Value t66252 = c2_35121; invoke(t66252, NM(204), SITE(40677), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66253[] = {K2_35118, a2_35126, b_35127, Value(z_35120), Value(0.5), Value(0.62), ({ const Value t66254[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35119, undefined, t66254, uint32_t(1)); })}; call(G.band5_4045, undefined, t66253, uint32_t(7)); });
(void)({ const Value t66255[] = {K2_35118, a2_35126, b_35127, Value(z_35120), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66256 = K2_35118; ({ const Value t66257[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66258[] = {get(K2_35118, NM(645), SITE(40678))}; call(G.clamp4_264, undefined, t66258, uint32_t(1)); }))))))}; invoke(t66256, NM(555), SITE(40679), t66257, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4046, undefined, t66255, uint32_t(9)); });
}
}
return undefined;
}
// function 129051
Value w4028(const Call& c) { (void)c;     Value q3_35361 = c[0]; 
return Value((truthy(get(q3_35361, NM(1668), SITE(40914))) ? 1.0 : 0.0));
}
// crops 129154
Value f4053(Value sc_35506, Value X_35507, Value z_35508, Value n3_35509, Value side8_35510) { Globals& G = *now_; 
Value P15_35511 = f2057(get(sc_35506, NM(4), SITE(40983)), X_35507, side8_35510);
if (truthy(({ const Value t66875 = P15_35511; !truthy(t66875) ? t66875 : Value(less(z_35508, ({ Value t66874 = ({ const Value t66873[] = {get(sc_35506, NM(4), SITE(40984)), X_35507, side8_35510}; call(G.tarAt_1498, undefined, t66873, uint32_t(3)); }); add(t66874, get(get(P15_35511, NM(1195), SITE(40985)), NM(428), SITE(40986))); }), 0)); }))) {
{
Value d_35516 = get(sc_35506, NM(614), SITE(40987)); Value cut3_35517 = ({ const Value t66876[] = {P15_35511, d_35516}; call(G.cutNow_2507, undefined, t66876, uint32_t(2)); });
return made(SHAPE(654), {(truthy(cut3_35517) ? ({ const Value t66877[] = {({ const Value t66878[] = {get(P15_35511, NM(83), SITE(40988)), d_35516}; call(G.floorOf_2506, undefined, t66878, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t66879 = P15_35511; ({ const Value t66880[] = {Value(5.0)}; invoke(t66879, NM(140), SITE(40989), t66880, uint32_t(1)); }); }))))}; call(G.mixc6_4162, undefined, t66877, uint32_t(3)); }) : ({ const Value t66881[] = {get(P15_35511, NM(83), SITE(40990)), d_35516}; call(G.floorOf_2506, undefined, t66881, uint32_t(2)); })), Value(1.0), get(P15_35511, NM(117), SITE(40991)), get(P15_35511, NM(61), SITE(40992)), Value(((num(add(get(P15_35511, NM(495), SITE(40993)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35512 = ({ Value t66882 = get(sc_35506, NM(4), SITE(40994)); f2062(t66882, X_35507, n3_35509, element(G.Z4_4160, n3_35509), side8_35510); });
if (truthy(({ const bool t66886 = !truthy(Q6_35512); t66886 ? Value(t66886) : ({ const Value t66885 = P15_35511; !truthy(t66885) ? t66885 : Value(less(z_35508, add(({ Value t66884 = ({ const Value t66883[] = {get(sc_35506, NM(4), SITE(40995)), X_35507, side8_35510}; call(G.tarAt_1498, undefined, t66883, uint32_t(3)); }); add(t66884, get(get(P15_35511, NM(1195), SITE(40996)), NM(428), SITE(40997))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35513 = ({ Value t66887 = get(Q6_35512, NM(83), SITE(40998)); f2061(t66887, get(sc_35506, NM(614), SITE(40999))); }); double on14_35514 = (equal(get(Q6_35512, NM(83), SITE(41003)), TX(2561)) ? (less(get(Q6_35512, NM(140), SITE(41000)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t66888 = (0.4 * num(get(F6_35513, NM(280), SITE(41001)))); (t66888 * num(get(F6_35513, NM(145), SITE(41002)))); }))); Value c2_35515 = ({ const Value t66889[] = {({ const Value t66890[] = {get(Q6_35512, NM(83), SITE(41004)), get(sc_35506, NM(614), SITE(41005))}; call(G.floorOf_2506, undefined, t66890, uint32_t(2)); }), get(F6_35513, NM(186), SITE(41006)), Value(on14_35514)}; call(G.mixc6_4162, undefined, t66889, uint32_t(3)); });
return (equal(get(Q6_35512, NM(83), SITE(41013)), TX(2561)) ? made(SHAPE(654), {c2_35515, Value(1.0), get(Q6_35512, NM(117), SITE(41007)), get(Q6_35512, NM(61), SITE(41008)), add(Value(((num(add(get(Q6_35512, NM(152), SITE(41009)), Value(50000.0))) * 64.0) + 53.0)), n3_35509)}) : made(SHAPE(655), {c2_35515, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4160, n3_35509)) / 60.0))), Value(1.0), get(Q6_35512, NM(117), SITE(41010)), get(Q6_35512, NM(61), SITE(41011)), add(Value(((num(add(get(Q6_35512, NM(152), SITE(41012)), Value(50000.0))) * 64.0) + 53.0)), n3_35509)}));
}
// pick7 129245
Value f4061(Value l_35598, Value u_35599) { 
return element(l_35598, double(i32((num(u_35599) * num(lengthOf(l_35598, SITE(41136))))) | i32(0.0)));
}
// function 129468
Value w4092(const Call& c) { (void)c;   const Value z_35856 = c.fn->held_()[0]; const Value Z7_35841 = c.fn->held_()[1]; Box* i_35855 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35853 = c.fn->held_()[3]; const double c0_35837 = num(c.fn->held_()[4]); const Value sc_35827 = c.fn->held_()[5]; const Value b_35833 = c.fn->held_()[6]; const Value bend4_35838 = c.fn->held_()[7]; const Value out10_35829 = c.fn->held_()[8];  Value e_35874 = c[0]; 
return ({ Value t67391 = add(f4089(Value((num(add(z_35856, element(Z7_35841, add(i_35855->v, Value(1.0))))) / 2.0)), side8_35853, c0_35837, sc_35827, b_35833, bend4_35838), e_35874); f4090(t67391, Value((num(add(z_35856, element(Z7_35841, add(i_35855->v, Value(1.0))))) / 2.0)), side8_35853, sc_35827, out10_35829); });
}
// function 129667
Value w4112(const Call& c) { (void)c;     Value e_36042 = c[0]; 
return get(get(e_36042, NM(1195), SITE(41629)), NM(259), SITE(41630));
}
// inside9 129713
double f4123(Value F6_36091, Value e_36092) { Globals& G = *now_; 
Value n3_36093 = get(F6_36091, NM(1494), SITE(41664)); Value a2_36094 = ({ const Value t67859 = ({ Value t67858 = G.ROWS_3_4164; element(t67858, add(n3_36093, Value(1.0))); }); !t67859.none() ? t67859 : Value(0.0); }); Value b_36095 = element(G.ROWS_3_4164, n3_36093);
return ({ double t67862 = ({ Value t67860 = get(e_36092, NM(103), SITE(41665)); (num(t67860) - num(get(F6_36091, NM(117), SITE(41666)))); }); double t67863 = ({ Value t67861 = get(F6_36091, NM(61), SITE(41667)); (num(t67861) - num(get(e_36092, NM(103), SITE(41668)))); }); double t67864 = (num(get(e_36092, NM(493), SITE(41669))) - Jmax(57.0, num(a2_36094))); Jmin(Jmin(Jmin(t67862, t67863), t67864), (num(b_36095) - num(get(e_36092, NM(493), SITE(41670))))); });
}
// own9 129742
Value f4133(Value e_36131, Value tiled2_36129, double j_36114, Value c2_36127) { Globals& G = *now_; 
return (truthy(tiled2_36129) ? ((less(get(e_36131, NM(550), SITE(41815)), Value(0.1), 0) || (j_36114 == 0.0)) ? G.KERBS_4215 : ({ const Value t67993[] = {c2_36127, Value(1.04)}; call(G.dim5_4191, undefined, t67993, uint32_t(2)); })) : c2_36127);
}
// at19 138292
Value f4738(Value x_40361, Value y_40362, Value b_40363, Value ex_40358, Value eb_40359) { 
return listed({Value(({ double t74848 = (num(element(ex_40358, 0.0)) * num(x_40361)); (t74848 + (num(element(eb_40359, 0.0)) * num(b_40363))); })), y_40362, Value(({ double t74849 = (num(element(ex_40358, 1.0)) * num(x_40361)); (t74849 + (num(element(eb_40359, 1.0)) * num(b_40363))); }))});
}
Value w4738(const Call& c) { (void)c; const Value ex_40358 = c.fn->held_()[0]; const Value eb_40359 = c.fn->held_()[1]; return Value(f4738(c[0], c[1], c[2], ex_40358, eb_40359)); }
// at19 139975
Value f4882(Value X_41274, double h4_41275, Value A3_41265, Value m3_41268, double o_41271, Value e_41270) { 
Value p_41276 = ({ const Value t76625 = get(A3_41265, NM(1556), SITE(47628)); ({ const Value t76626[] = {add(get(m3_41268, NM(103), SITE(47629)), X_41274), Value(o_41271), Value(h4_41275)}; invoke(t76625, NM(1044), SITE(47630), t76626, uint32_t(3)); }); });
return listed({Value(({ Value t76627 = element(p_41276, 0.0); (num(t76627) - num(element(e_41270, 0.0))); })), Value(({ Value t76628 = element(p_41276, 1.0); (num(t76628) - num(element(e_41270, 1.0))); })), Value(({ Value t76629 = element(p_41276, 2.0); (num(t76629) - num(element(e_41270, 2.0))); }))});
}
// function 144493
Value w5130(const Call& c) { (void)c;   const double z_42796 = num(c.fn->held_()[0]); const double y_42797 = num(c.fn->held_()[1]);  Value a2_42798 = c[0]; 
return Value(({ double t79363 = ({ double t79362 = (z_42796 - num(get(a2_42798, NM(7), SITE(49265)))); Jhypot(t79362, (y_42797 - num(get(a2_42798, NM(61), SITE(49266))))); }); less(Value(t79363), add(get(a2_42798, NM(61), SITE(49267)), Value(5.0)), 0); }));
}
// back6 144859
Value f5210(Value p_43256, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452) { 
return ({ Value t79725 = element(p_43256, 0.0); f5107(t79725, element(p_43256, 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
Value w5210(const Call& c) { (void)c; const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]); return Value(f5210(c[0], tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452)); }
// line10 148133
Value f5312(Value Z7_43928, double d_43929, double h4_43930, Value b_43916, double z_43913) { if (missing(h4_43930)) h4_43930 = 0.07; 
return ({ const Value t80698 = b_43916; ({ const Value t80699[] = {Value((z_43913 - num(Z7_43928))), Value(h4_43930), Value(d_43929)}; invoke(t80698, NM(2), SITE(50084), t80699, uint32_t(3)); }); });
}
// function 148153
Value w5313(const Call& c) { (void)c;   const Value L5_43914 = c.fn->held_()[0];  Value c2_43933 = c[0]; 
return ({ const Value t80700 = L5_43914; ({ const Value t80701[] = {c2_43933}; invoke(t80700, NM(193), SITE(50085), t80701, uint32_t(1)); }); });
}
// fork2 150729
Value f5338(Value x_44098, Value box11_44099, Value q2_44100) { Globals& G = *now_; 
Value B14_44101 = ({ Value t81063 = G.BIKES3_4994; element(t81063, get(q2_44100, NM(1137), SITE(50388))); });
if (!truthy(B14_44101)) {
return undefined;
}
const Value t81064 = q2_44100; needObject(t81064); Value f3_44102 = get(t81064, NM(116), SITE(50389)); Value hy2_44103 = get(t81064, NM(852), SITE(50390)); Value cx_44104 = ({ Value t81065 = get(box11_44099, NM(7), SITE(50391)); add(t81065, Value((num(get(box11_44099, NM(4), SITE(50392))) / 2.0))); }); double turn8_44105 = (num(({ const Value t81066[] = {({ const Value t81067 = get(q2_44100, NM(639), SITE(50393)); truthy(t81067) ? t81067 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4993, undefined, t81066, uint32_t(3)); })) * 0.12); Value P15_44106 = Value(function(w5339, "P15", 3, {B14_44101, Value(turn8_44105), cx_44104, f3_44102, box11_44099, hy2_44103}, 2));


(void)({ const Value t81068 = x_44098; invoke(t81068, NM(35), SITE(50394), nullptr, uint32_t(0)); });
(void)({ const Value t81070 = ({ const Value t81069 = get(q2_44100, NM(375), SITE(50395)); !t81069.none() ? t81069 : Value(1.0); }); set(x_44098, NM(30), t81070, SITE(50396)); t81070; });
(void)({ const Value t81071 = x_44098; invoke(t81071, NM(119), SITE(50397), nullptr, uint32_t(0)); });
(void)({ const Value t81072 = x_44098; ({ const Value t81073[] = {get(box11_44099, NM(7), SITE(50398)), get(box11_44099, NM(8), SITE(50399)), get(box11_44099, NM(4), SITE(50400)), get(box11_44099, NM(140), SITE(50401))}; invoke(t81072, NM(120), SITE(50402), t81073, uint32_t(4)); }); });
(void)({ const Value t81074 = x_44098; invoke(t81074, NM(121), SITE(50403), nullptr, uint32_t(0)); });
(void)({ const Value t81075 = TX(225); set(x_44098, NM(303), t81075, SITE(50404)); t81075; });
double crown3_44111 = 90.0; double best2_44112 = 1000000000.0;
{ double a2_44141 = 40.0;
for (; (a2_44141 < 110.0); (void)(a2_44141 = (a2_44141 + 2.0))) {
{
const Value t81078 = listOf(({ Value t81077 = get(B14_44101, NM(61), SITE(50405)); f5344(t81077, a2_44141, B14_44101); })); Value h4_44142 = element(t81078, 0.0); Value z_44143 = element(t81078, 1.0); double y_44144 = ((num(get(B14_44101, NM(145), SITE(50406))) - num(h4_44142)) / num(z_44143));
if ((y_44144 < best2_44112)) {
{
(void)(best2_44112 = y_44144);
(void)(crown3_44111 = a2_44141);
}
}
}
} }
(void)({ Value t81079 = get(B14_44101, NM(61), SITE(50407)); Value t81080 = get(B14_44101, NM(4), SITE(50408)); double t81081 = crown3_44111; f5345(t81079, t81080, t81081, 178.0, f5340(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44100), MISSING, MISSING, x_44098, P15_44106, B14_44101); });
(void)({ Value t81082 = get(B14_44101, NM(61), SITE(50409)); Value t81083 = get(B14_44101, NM(4), SITE(50410)); double t81084 = crown3_44111; Value t81085 = f5340(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44100); f5345(t81082, t81083, t81084, 178.0, t81085, 1.0, (num(get(B14_44101, NM(4), SITE(50411))) * 0.62), x_44098, P15_44106, B14_44101); });
(void)({ Value t81086 = get(B14_44101, NM(61), SITE(50412)); Value t81087 = get(B14_44101, NM(4), SITE(50413)); double t81088 = crown3_44111; Value t81089 = f5340(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44100); f5345(t81086, t81087, t81088, 178.0, t81089, (-1.0), (num(get(B14_44101, NM(4), SITE(50414))) * 0.62), x_44098, P15_44106, B14_44101); });
{
double gap3_44145 = (truthy(get(B14_44101, NM(1988), SITE(50415))) ? 0.062 : 0.04); Value sharp_44146 = ({ const Value t81090[] = {Value((1.25 - (std::fabs(num(get(q2_44100, NM(296), SITE(50416)))) / 7.0)))}; call(G.clamp17_4993, undefined, t81090, uint32_t(1)); }); double step5_44147 = (((gap3_44145 / num(get(B14_44101, NM(61), SITE(50417)))) * 180.0) / M_PI); double o_44148 = Jmod(((({ double t81091 = Jmod(num(get(q2_44100, NM(103), SITE(50418))), (gap3_44145 * 10000.0)); (t81091 / num(get(B14_44101, NM(61), SITE(50419)))); }) * 180.0) / M_PI), step5_44147);
if (less(sharp_44146, Value(0.02), 1)) {
{
(void)({ const Value t81093 = ({ Value t81092 = (truthy(get(B14_44101, NM(1988), SITE(50420))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5340(t81092, (0.85 * num(sharp_44146)), q2_44100); }); set(x_44098, NM(289), t81093, SITE(50421)); t81093; });
{ double a2_44149 = ((crown3_44111 + step5_44147) - Jmod((Jmod(o_44148, step5_44147) + step5_44147), step5_44147));
for (; (a2_44149 < 176.0); (void)(a2_44149 = (a2_44149 + step5_44147))) {
{
double w_44150 = (num(get(B14_44101, NM(4), SITE(50422))) * 0.9); double c2_44151 = (num(get(B14_44101, NM(4), SITE(50423))) * 0.16); const Value t81096 = listOf(({ Value t81095 = get(B14_44101, NM(61), SITE(50424)); f5344(t81095, a2_44149, B14_44101); })); Value h4_44152 = element(t81096, 0.0); Value z_44153 = element(t81096, 1.0); const Value t81098 = listOf(({ Value t81097 = get(B14_44101, NM(61), SITE(50425)); f5344(t81097, (a2_44149 - (step5_44147 * 0.8)), B14_44101); })); Value h22_44154 = element(t81098, 0.0); Value z2_44155 = element(t81098, 1.0);
(void)({ const double t81099 = Jmax(1.0, (((truthy(get(B14_44101, NM(1988), SITE(50426))) ? 0.02 : 0.008) / num(z_44153)) * num(f3_44102))); set(x_44098, NM(290), Value(t81099), SITE(50427)); t81099; });
(void)({ const Value t81100 = x_44098; invoke(t81100, NM(119), SITE(50428), nullptr, uint32_t(0)); });
for (Walk t81101(listed({Value((-1.0)), Value(1.0)})); t81101.next();) { Value e_44156 = t81101.now();
{
(void)({ const Value t81102 = x_44098; ({ Arr* t81103 = array(1); spread(t81103, ({ const Value t81104[] = {Value((num(e_44156) * w_44150)), h4_44152, z_44153}; call(P15_44106, undefined, t81104, uint32_t(3)); })); const Value t81103r = invoke(t81102, NM(326), SITE(50429), t81103->a, uint32_t(t81103->n)); keep(t81103); t81103r; }); });
(void)({ const Value t81105 = x_44098; ({ Arr* t81106 = array(1); spread(t81106, ({ const Value t81107[] = {Value((num(e_44156) * c2_44151)), h22_44154, z2_44155}; call(P15_44106, undefined, t81107, uint32_t(3)); })); const Value t81106r = invoke(t81105, NM(276), SITE(50430), t81106->a, uint32_t(t81106->n)); keep(t81106); t81106r; }); });
}
}
(void)({ const Value t81108 = x_44098; invoke(t81108, NM(291), SITE(50431), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81109 = get(B14_44101, NM(61), SITE(50432)); double t81110 = (num(get(B14_44101, NM(4), SITE(50433))) * 0.12); double t81111 = crown3_44111; f5345(t81109, Value(t81110), t81111, 178.0, f5340(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44100), MISSING, MISSING, x_44098, P15_44106, B14_44101); });
}
if (truthy(get(q2_44100, NM(64), SITE(50434)))) {
{
Value w_44157 = (truthy(get(B14_44101, NM(706), SITE(50437))) ? element(get(B14_44101, NM(706), SITE(50435)), 2.0) : get(B14_44101, NM(4), SITE(50436))); const Value t81112 = listOf(f5344(get(B14_44101, NM(61), SITE(50438)), 176.0, B14_44101)); Value h4_44158 = element(t81112, 0.0); Value z_44159 = element(t81112, 1.0); Value l_44160 = ({ const Value t81113[] = {Value((-num(w_44157))), h4_44158, z_44159}; call(P15_44106, undefined, t81113, uint32_t(3)); }); Value r4_44161 = ({ const Value t81114[] = {w_44157, h4_44158, z_44159}; call(P15_44106, undefined, t81114, uint32_t(3)); }); Value y12_44162 = ({ Value t81115 = get(box11_44099, NM(8), SITE(50439)); add(t81115, get(box11_44099, NM(140), SITE(50440))); }); double y02_44163 = (({ Value t81116 = element(l_44160, 1.0); Jmin(num(t81116), num(element(r4_44161, 1.0))); }) - 14.0); double m3_44164 = (({ Value t81117 = element(r4_44161, 0.0); (num(t81117) - num(element(l_44160, 0.0))); }) * 0.22); Value g_44165 = ({ const Value t81118 = x_44098; ({ const Value t81119[] = {Value(0.0), Value(y02_44163), Value(0.0), Value((y02_44163 + 120.0))}; invoke(t81118, NM(301), SITE(50441), t81119, uint32_t(4)); }); });
(void)({ const Value t81120 = g_44165; ({ const Value t81121[] = {Value(0.0), f5340(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44100)}; invoke(t81120, NM(45), SITE(50442), t81121, uint32_t(2)); }); });
(void)({ const Value t81122 = g_44165; ({ const Value t81123[] = {Value(1.0), f5340(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44100)}; invoke(t81122, NM(45), SITE(50443), t81123, uint32_t(2)); }); });
(void)({ const Value t81124 = x_44098; invoke(t81124, NM(119), SITE(50444), nullptr, uint32_t(0)); });
(void)({ const Value t81125 = x_44098; ({ const Value t81126[] = {element(l_44160, 0.0), Value(y02_44163)}; invoke(t81125, NM(326), SITE(50445), t81126, uint32_t(2)); }); });
(void)({ const Value t81127 = x_44098; ({ const Value t81128[] = {element(r4_44161, 0.0), Value(y02_44163)}; invoke(t81127, NM(276), SITE(50446), t81128, uint32_t(2)); }); });
(void)({ const Value t81129 = x_44098; ({ const Value t81130[] = {add(element(r4_44161, 0.0), Value(m3_44164)), y12_44162}; invoke(t81129, NM(276), SITE(50447), t81130, uint32_t(2)); }); });
(void)({ const Value t81131 = x_44098; ({ const Value t81132[] = {Value((num(element(l_44160, 0.0)) - m3_44164)), y12_44162}; invoke(t81131, NM(276), SITE(50448), t81132, uint32_t(2)); }); });
(void)({ const Value t81133 = x_44098; invoke(t81133, NM(277), SITE(50449), nullptr, uint32_t(0)); });
(void)({ const Value t81134 = g_44165; set(x_44098, NM(27), t81134, SITE(50450)); t81134; });
(void)({ const Value t81135 = x_44098; invoke(t81135, NM(204), SITE(50451), nullptr, uint32_t(0)); });
}
}
Value body3_44113 = get(q2_44100, NM(6), SITE(50452));
if (truthy(get(B14_44101, NM(1988), SITE(50453)))) {
{
Value L5_44166 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44169 = f5346((-1.0), L5_44166, P15_44106); Value ri_44170 = ({ const Value t81136 = f5346(1.0, L5_44166, P15_44106); invoke(t81136, NM(59), SITE(50454), nullptr, uint32_t(0)); }); Value n0_44171 = ({ const Value t81137[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44106, undefined, t81137, uint32_t(3)); }); Value n12_44172 = ({ const Value t81138[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44106, undefined, t81138, uint32_t(3)); });
(void)({ const Value t81139 = x_44098; invoke(t81139, NM(119), SITE(50455), nullptr, uint32_t(0)); });
(void)({ const Value t81140 = x_44098; ({ Arr* t81141 = array(1); spread(t81141, element(le_44169, 0.0)); const Value t81141r = invoke(t81140, NM(326), SITE(50456), t81141->a, uint32_t(t81141->n)); keep(t81141); t81141r; }); });
(void)f5348(le_44169, x_44098);
(void)({ const Value t81142 = x_44098; ({ Arr* t81143 = array(3); spread(t81143, n0_44171); spread(t81143, n12_44172); spread(t81143, element(ri_44170, 0.0)); const Value t81143r = invoke(t81142, NM(338), SITE(50457), t81143->a, uint32_t(t81143->n)); keep(t81143); t81143r; }); });
(void)f5348(ri_44170, x_44098);
(void)({ const Value t81144 = x_44098; invoke(t81144, NM(277), SITE(50458), nullptr, uint32_t(0)); });
Value y02_44173 = element(({ const Value t81145[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44106, undefined, t81145, uint32_t(3)); }), 1.0); Value y12_44174 = element(({ const Value t81146[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44106, undefined, t81146, uint32_t(3)); }), 1.0); Value g_44175 = ({ const Value t81147 = x_44098; ({ const Value t81148[] = {Value(0.0), y02_44173, Value(0.0), y12_44174}; invoke(t81147, NM(301), SITE(50459), t81148, uint32_t(4)); }); });
(void)({ const Value t81149 = g_44175; ({ const Value t81150[] = {Value(0.0), f5340(f5342(body3_44113, Value(1.06)), MISSING, q2_44100)}; invoke(t81149, NM(45), SITE(50460), t81150, uint32_t(2)); }); });
(void)({ const Value t81151 = g_44175; ({ const Value t81152[] = {Value(0.5), f5340(f5342(body3_44113, Value(0.92)), MISSING, q2_44100)}; invoke(t81151, NM(45), SITE(50461), t81152, uint32_t(2)); }); });
(void)({ const Value t81153 = g_44175; ({ const Value t81154[] = {Value(1.0), f5340(f5342(body3_44113, Value(0.7)), MISSING, q2_44100)}; invoke(t81153, NM(45), SITE(50462), t81154, uint32_t(2)); }); });
(void)({ const Value t81155 = g_44175; set(x_44098, NM(27), t81155, SITE(50463)); t81155; });
(void)({ const Value t81156 = x_44098; invoke(t81156, NM(204), SITE(50464), nullptr, uint32_t(0)); });
(void)({ const Value t81157 = f5340(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44100); set(x_44098, NM(289), t81157, SITE(50465)); t81157; });
(void)({ const double t81158 = 1.2; set(x_44098, NM(290), Value(t81158), SITE(50466)); t81158; });
(void)({ const Value t81159 = x_44098; invoke(t81159, NM(291), SITE(50467), nullptr, uint32_t(0)); });
(void)({ const Value t81160 = f5340(f5342(body3_44113, Value(0.55)), 0.8, q2_44100); set(x_44098, NM(289), t81160, SITE(50468)); t81160; });
(void)({ const double t81161 = 1.0; set(x_44098, NM(290), Value(t81161), SITE(50469)); t81161; });
for (Walk t81162(listed({Value((-1.0)), Value(1.0)})); t81162.next();) { Value e_44182 = t81162.now();
{
(void)({ const Value t81163 = x_44098; invoke(t81163, NM(119), SITE(50470), nullptr, uint32_t(0)); });
for (Walk t81164(L5_44166); t81164.next();) { const Value t81165 = listOf(t81164.now()); Value z_44183 = element(t81165, 0.0); Value w_44184 = element(t81165, 1.0); Value h4_44185 = element(t81165, 2.0);
(void)({ const Value t81166 = x_44098; ({ Arr* t81167 = array(1); spread(t81167, ({ const Value t81168[] = {Value(((num(e_44182) * num(w_44184)) * 0.5)), h4_44185, z_44183}; call(P15_44106, undefined, t81168, uint32_t(3)); })); const Value t81167r = invoke(t81166, NM(276), SITE(50471), t81167->a, uint32_t(t81167->n)); keep(t81167); t81167r; }); });
}
(void)({ const Value t81169 = x_44098; invoke(t81169, NM(291), SITE(50472), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81170 = listOf(get(B14_44101, NM(706), SITE(50473))); Value a1_44186 = element(t81170, 1.0); Value w_44187 = element(t81170, 2.0); Value up6_44188 = element(t81170, 3.0); Value r4_44189 = add(get(B14_44101, NM(61), SITE(50474)), up6_44188); Value base11_44190 = ({ const Value t81174 = get(B14_44101, NM(484), SITE(50475)); truthy(t81174) ? t81174 : (truthy(({ const Value t81173 = get(B14_44101, NM(572), SITE(50477)); !truthy(t81173) ? t81173 : Value(less(({ Value t81172 = ({ Value t81171 = element(body3_44113, 0.0); add(t81171, element(body3_44113, 1.0)); }); add(t81172, element(body3_44113, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44101, NM(572), SITE(50476)) : body3_44113); });
double a0_44191 = 90.0; double m3_44192 = 1000000000.0;
{ double a2_44200 = 40.0;
for (; (a2_44200 < 120.0); (void)(a2_44200 = (a2_44200 + 1.0))) {
{
const Value t81176 = listOf(f5344(r4_44189, a2_44200, B14_44101)); Value h4_44201 = element(t81176, 0.0); Value z_44202 = element(t81176, 1.0); double y_44203 = ((num(get(B14_44101, NM(145), SITE(50478))) - num(h4_44201)) / num(z_44202));
if ((y_44203 < m3_44192)) {
{
(void)(m3_44192 = y_44203);
(void)(a0_44191 = a2_44200);
}
}
}
} }
Value L5_44193 = Value(array()); Value R6_44194 = Value(array());
{ double a2_44204 = a0_44191;
for (; less(Value(a2_44204), a1_44186, 2); (void)(a2_44204 = (a2_44204 + 3.0))) {
{
const Value t81178 = listOf(f5344(r4_44189, a2_44204, B14_44101)); Value h4_44205 = element(t81178, 0.0); Value z_44206 = element(t81178, 1.0);
(void)({ const Value t81179 = L5_44193; ({ const Value t81180[] = {({ const Value t81181[] = {Value((-num(w_44187))), Value((num(h4_44205) - 0.022)), z_44206}; call(P15_44106, undefined, t81181, uint32_t(3)); })}; invoke(t81179, NM(2), SITE(50479), t81180, uint32_t(1)); }); });
(void)({ const Value t81182 = R6_44194; ({ const Value t81183[] = {({ const Value t81184[] = {w_44187, Value((num(h4_44205) - 0.022)), z_44206}; call(P15_44106, undefined, t81184, uint32_t(3)); })}; invoke(t81182, NM(2), SITE(50480), t81183, uint32_t(1)); }); });
}
} }
double wide4_44195 = (num(element(element(R6_44194, double(i32(num(lengthOf(R6_44194, SITE(50481)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44104)); Value g_44196 = ({ const Value t81185 = x_44098; ({ const Value t81186[] = {Value((num(cx_44104) - wide4_44195)), Value(0.0), add(cx_44104, Value(wide4_44195)), Value(0.0)}; invoke(t81185, NM(301), SITE(50482), t81186, uint32_t(4)); }); });
for (Walk t81187(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81187.next();) { const Value t81188 = listOf(t81187.now()); Value t_44207 = element(t81188, 0.0); Value k_44208 = element(t81188, 1.0);
(void)({ const Value t81189 = g_44196; ({ const Value t81190[] = {t_44207, f5340(f5342(base11_44190, k_44208), MISSING, q2_44100)}; invoke(t81189, NM(45), SITE(50483), t81190, uint32_t(2)); }); });
}
Value tip2_44197 = ({ Arr* t81191 = array(2); t81191->push(Value(0.0)); spread(t81191, f5344(r4_44189, a0_44191, B14_44101)); const Value t81191r = call(P15_44106, undefined, t81191->a, uint32_t(t81191->n)); keep(t81191); t81191r; }); Value e_44198 = element(R6_44194, 0.0);
(void)({ const Value t81192 = x_44098; invoke(t81192, NM(119), SITE(50484), nullptr, uint32_t(0)); });
(void)({ const Value t81193 = x_44098; ({ Arr* t81194 = array(1); spread(t81194, element(L5_44193, (num(lengthOf(L5_44193, SITE(50485))) - 1.0))); const Value t81194r = invoke(t81193, NM(326), SITE(50486), t81194->a, uint32_t(t81194->n)); keep(t81194); t81194r; }); });
{ double n3_44209 = (num(lengthOf(L5_44193, SITE(50487))) - 1.0);
for (; (n3_44209 >= 0.0); (n3_44209 = (n3_44209 - 1.0))) {
(void)({ const Value t81196 = x_44098; ({ Arr* t81197 = array(1); spread(t81197, element(L5_44193, n3_44209)); const Value t81197r = invoke(t81196, NM(276), SITE(50488), t81197->a, uint32_t(t81197->n)); keep(t81197); t81197r; }); });
} }
(void)({ const Value t81198 = x_44098; ({ Arr* t81199 = array(5); t81199->push(({ Value t81201 = element(element(L5_44193, 0.0), 0.0); add(t81201, Value((({ Value t81200 = element(tip2_44197, 0.0); (num(t81200) - num(element(element(L5_44193, 0.0), 0.0))); }) * 0.1))); })); t81199->push(({ Value t81203 = element(tip2_44197, 1.0); add(t81203, Value((({ Value t81202 = element(e_44198, 1.0); (num(t81202) - num(element(tip2_44197, 1.0))); }) * 0.25))); })); t81199->push(Value(({ Value t81205 = element(tip2_44197, 0.0); (num(t81205) - (({ Value t81204 = element(e_44198, 0.0); (num(t81204) - num(element(tip2_44197, 0.0))); }) * 0.55)); }))); t81199->push(element(tip2_44197, 1.0)); spread(t81199, tip2_44197); const Value t81199r = invoke(t81198, NM(338), SITE(50489), t81199->a, uint32_t(t81199->n)); keep(t81199); t81199r; }); });
(void)({ const Value t81206 = x_44098; ({ Arr* t81207 = array(5); t81207->push(({ Value t81209 = element(tip2_44197, 0.0); add(t81209, Value((({ Value t81208 = element(e_44198, 0.0); (num(t81208) - num(element(tip2_44197, 0.0))); }) * 0.55))); })); t81207->push(element(tip2_44197, 1.0)); t81207->push(Value(({ Value t81211 = element(e_44198, 0.0); (num(t81211) - (({ Value t81210 = element(e_44198, 0.0); (num(t81210) - num(element(tip2_44197, 0.0))); }) * 0.1)); }))); t81207->push(({ Value t81213 = element(tip2_44197, 1.0); add(t81213, Value((({ Value t81212 = element(e_44198, 1.0); (num(t81212) - num(element(tip2_44197, 1.0))); }) * 0.25))); })); spread(t81207, e_44198); const Value t81207r = invoke(t81206, NM(338), SITE(50490), t81207->a, uint32_t(t81207->n)); keep(t81207); t81207r; }); });
for (Walk t81214(R6_44194); t81214.next();) { Value q3_44210 = t81214.now();
(void)({ const Value t81215 = x_44098; ({ Arr* t81216 = array(1); spread(t81216, q3_44210); const Value t81216r = invoke(t81215, NM(276), SITE(50491), t81216->a, uint32_t(t81216->n)); keep(t81216); t81216r; }); });
}
(void)({ const Value t81217 = x_44098; invoke(t81217, NM(277), SITE(50492), nullptr, uint32_t(0)); });
(void)({ const Value t81218 = g_44196; set(x_44098, NM(27), t81218, SITE(50493)); t81218; });
(void)({ const Value t81219 = x_44098; invoke(t81219, NM(204), SITE(50494), nullptr, uint32_t(0)); });
(void)({ const Value t81220 = f5340(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44100); set(x_44098, NM(289), t81220, SITE(50495)); t81220; });
(void)({ const double t81221 = 1.2; set(x_44098, NM(290), Value(t81221), SITE(50496)); t81221; });
(void)({ const Value t81222 = x_44098; invoke(t81222, NM(291), SITE(50497), nullptr, uint32_t(0)); });
Value sh4_44199 = ({ const Value t81223 = x_44098; ({ const Value t81224[] = {Value(0.0), element(tip2_44197, 1.0), Value(0.0), ({ Value t81227 = element(tip2_44197, 1.0); add(t81227, Value((({ Value t81226 = ({ Value t81225 = get(box11_44099, NM(8), SITE(50498)); add(t81225, get(box11_44099, NM(140), SITE(50499))); }); (num(t81226) - num(element(tip2_44197, 1.0))); }) * 0.6))); })}; invoke(t81223, NM(301), SITE(50500), t81224, uint32_t(4)); }); });
(void)({ const Value t81228 = sh4_44199; ({ const Value t81229[] = {Value(0.0), TX(2770)}; invoke(t81228, NM(45), SITE(50501), t81229, uint32_t(2)); }); });
(void)({ const Value t81230 = sh4_44199; ({ const Value t81231[] = {Value(0.35), TX(2771)}; invoke(t81230, NM(45), SITE(50502), t81231, uint32_t(2)); }); });
(void)({ const Value t81232 = sh4_44199; ({ const Value t81233[] = {Value(1.0), TX(2772)}; invoke(t81232, NM(45), SITE(50503), t81233, uint32_t(2)); }); });
(void)({ const Value t81234 = sh4_44199; set(x_44098, NM(27), t81234, SITE(50504)); t81234; });
(void)({ const Value t81235 = x_44098; invoke(t81235, NM(204), SITE(50505), nullptr, uint32_t(0)); });
(void)({ const Value t81236 = f5340(f5342(base11_44190, Value(0.45)), 0.7, q2_44100); set(x_44098, NM(289), t81236, SITE(50506)); t81236; });
(void)({ const double t81237 = 1.0; set(x_44098, NM(290), Value(t81237), SITE(50507)); t81237; });
for (Walk t81238(listed({Value((-1.0)), Value(1.0)})); t81238.next();) { Value s2_44211 = t81238.now();
{
(void)({ const Value t81239 = x_44098; invoke(t81239, NM(119), SITE(50508), nullptr, uint32_t(0)); });
{ double a2_44212 = (a0_44191 + 3.0);
for (; less(Value(a2_44212), a1_44186, 2); (void)(a2_44212 = (a2_44212 + 3.0))) {
{
const Value t81241 = listOf(f5344(r4_44189, a2_44212, B14_44101)); Value h4_44213 = element(t81241, 0.0); Value z_44214 = element(t81241, 1.0);
(void)({ const Value t81242 = x_44098; ({ Arr* t81243 = array(1); spread(t81243, ({ const Value t81244[] = {Value(((num(s2_44211) * num(w_44187)) * 0.86)), Value((num(h4_44213) - 0.014)), z_44214}; call(P15_44106, undefined, t81244, uint32_t(3)); })); const Value t81243r = invoke(t81242, NM(276), SITE(50509), t81243->a, uint32_t(t81243->n)); keep(t81243); t81243r; }); });
}
} }
(void)({ const Value t81245 = x_44098; invoke(t81245, NM(291), SITE(50510), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81246 = x_44098; invoke(t81246, NM(40), SITE(50511), nullptr, uint32_t(0)); });
return undefined;
}
// function 161741
Value w5454(const Call& c) { (void)c;   const Value was_44978 = c.fn->held_()[0];  Value q3_44985 = c[0]; 
return Value(({ Value t82783 = get(q3_44985, NM(1625), SITE(51527)); !equal(t82783, ({ Value t82781; t82781 = ({ const Value t82782 = was_44978; if (t82782.none()) goto L82780; get(t82782, NM(1625), SITE(51528)); }); L82780: t82781; })); }));
}
// worthOf 170601
Value f5606(Value e_45740, Box* round53_45493) { Globals& G = *now_; 
return ({ const Value t84276[] = {Value((({ double t84280 = ({ double t84279 = ({ double t84278 = G.SHARE5_5655; (t84278 * num(get(get(get(({ Value t84277 = G.KITS_130; element(t84277, get(e_45740, NM(152), SITE(53007))); }), NM(123), SITE(53008)), NM(1525), SITE(53009)), NM(743), SITE(53010)))); }); (t84279 * (truthy(get(e_45740, NM(1891), SITE(53011))) ? 0.6 : 1.0)); }); (t84280 * num(get(e_45740, NM(2135), SITE(53012)))); }) / 100.0))}; call(round53_45493->v, undefined, t84276, uint32_t(1)); });
}
// rest 170780
Value w5628(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45523 = c.fn->held_()[6]; const Value hit3_45475 = c.fn->held_()[7]; Box* HANDS3_45461 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45501 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45482 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45484 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45500 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45470 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45502 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45519 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_45801 = c[0]; Value id_45802 = c[1]; 
(void)({ const Value t84480[] = {s2_45801}; call(free4_45498, undefined, t84480, uint32_t(1)); });
Value c2_45803 = ({ const Value t84481[] = {s2_45801, id_45802}; call(own9_45473->v, undefined, t84481, uint32_t(2)); }); Value x_45804 = ({ const Value t84485 = ({ Value t84483; t84483 = ({ const Value t84484 = c2_45803; if (t84484.none()) goto L84482; get(t84484, NM(717), SITE(53182)); }); L84482: t84483; }); !truthy(t84485) ? t84485 : f5592(c2_45803); });
(void)({ const Value t84486[] = {({ const Value t84493 = ({ const Value t84489 = x_45804; !truthy(t84489) ? t84489 : Value(({ Value t84488 = get(c2_45803, NM(143), SITE(53183)); less(t84488, ({ const Value t84487[] = {s2_45801}; call(stamp3_45472->v, undefined, t84487, uint32_t(1)); }), 2); })); }); !truthy(t84493) ? t84493 : Value(!truthy(({ Value t84491; t84491 = ({ const Value t84492 = get(c2_45803, NM(2133), SITE(53184)); if (t84492.none()) goto L84490; get(t84492, NM(12), SITE(53185)); }); L84490: t84491; }))); }), TX(3085)}; call(need3_45469, undefined, t84486, uint32_t(2)); });
Value l_45805 = ({ const Value t84495 = get(({ Value t84494 = G.KITS_130; element(t84494, get(get(c2_45803, NM(717), SITE(53186)), NM(152), SITE(53187))); }), NM(869), SITE(53188)); ({ const Value t84496[] = {Value(function(w5629, "", 1, {c2_45803}, 2))}; invoke(t84495, NM(70), SITE(53189), t84496, uint32_t(1)); }); }); Value p_45806 = f5638(c2_45803, round53_45493, HANDS3_45461);
(void)({ const Value t84497[] = {s2_45801, get(p_45806, NM(743), SITE(53190))}; call(cash3_45467->v, undefined, t84497, uint32_t(2)); });
(void)({ const Value t84498[] = {s2_45801, Value((-num(get(p_45806, NM(743), SITE(53191))))), TX(3205)}; call(pay3_45466->v, undefined, t84498, uint32_t(3)); });
Value t_45807 = TX(2);
for (Walk t84499(l_45805); t84499.next();) { Value x2_45809 = t84499.now();
(void)(t_45807 = ({ Value t84501 = get(x2_45809, NM(80), SITE(53192)); f5543(s2_45801, c2_45803, t84501, ({ const Value t84500[] = {s2_45801, get(get(HANDS3_45461->v, NM(2192), SITE(53193)), NM(2187), SITE(53194))}; call(hit3_45475, undefined, t84500, uint32_t(2)); }), TX(3160), FAULTS2_45462, cap5_45490, the2_45484, canHave2_45500, bodily_45520, known5_45470, stamp3_45472, sponsorOffers2_45502, OWNED2_45519); }));
}
(void)({ const Value t84504 = ({ Value t84503 = ({ const Value t84502[] = {s2_45801}; call(stamp3_45472->v, undefined, t84502, uint32_t(1)); }); add(t84503, get(p_45806, NM(2177), SITE(53195))); }); set(c2_45803, NM(143), t84504, SITE(53196)); t84504; });
(void)({ const Value t84505 = listed({TX(3160), get(c2_45803, NM(143), SITE(53197))}); set(c2_45803, NM(81), t84505, SITE(53198)); t84505; });
(void)({ const Value t84506 = glue({TX(3207), t_45807}); set(c2_45803, NM(2098), t84506, SITE(53199)); t84506; });
(void)({ const Value t84507[] = {s2_45801, TX(3160), get(({ Value t84508 = G.KITS_130; element(t84508, get(get(c2_45803, NM(717), SITE(53200)), NM(152), SITE(53201))); }), NM(6), SITE(53202)), TX(3208), ({ const Value t84511 = ({ const Value t84509 = l_45805; ({ const Value t84510[] = {Value(function(w5630, "", 1, {}, 2))}; invoke(t84509, NM(206), SITE(53203), t84510, uint32_t(1)); }); }); ({ const Value t84512[] = {Value(0.0), Value(8.0)}; invoke(t84511, NM(74), SITE(53204), t84512, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45501->v, undefined, t84507, uint32_t(7)); });
(void)({ const Value t84513[] = {s2_45801, glue({TX(3209), ({ const Value t84514[] = {get(({ Value t84515 = G.KITS_130; element(t84515, get(get(c2_45803, NM(717), SITE(53205)), NM(152), SITE(53206))); }), NM(6), SITE(53207))}; call(carName2_45482->v, undefined, t84514, uint32_t(1)); }), TX(3210), ({ const Value t84516[] = {get(p_45806, NM(743), SITE(53208))}; call(money2_45492->v, undefined, t84516, uint32_t(1)); }), TX(3038), get(p_45806, NM(2177), SITE(53209)), TX(3211)})}; call(note2_45465->v, undefined, t84513, uint32_t(2)); });
return undefined;
}
// ok 170876
Value w5643(const Call& c) { (void)c;   Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45838 = c[0]; 
return f5646(s2_45838, own9_45473, stamp3_45472);
}
// function 172142
Value w5680(const Call& c) { (void)c;   const Value l_45949 = c.fn->held_()[0];  Value k2_45962 = c[0]; 
return element(element(l_45949, k2_45962), 1.0);
}
// function 171995
Value w5690(const Call& c) { Globals& G = *now_; (void)c;   const Value p_45986 = c.fn->held_()[0]; const Value x_45985 = c.fn->held_()[1];  Value k2_45988 = c[0]; 
Value c2_45989 = element(G.SCENES_5669, k2_45988);
return ({ const bool t84908 = ((truthy(p_45986) ? ({ Value t84900 = element(p_45986, k2_45988); less(t84900, get(x_45985, NM(126), SITE(53602)), 2); }) : (({ Value t84901 = get(c2_45989, NM(126), SITE(53603)); less(t84901, get(x_45985, NM(126), SITE(53604)), 2); }) && ({ Value t84903 = get(x_45985, NM(126), SITE(53605)); less(t84903, ({ const Value t84902 = get(c2_45989, NM(1081), SITE(53606)); truthy(t84902) ? t84902 : get(c2_45989, NM(126), SITE(53607)); }), 2); }))) && ({ Value t84904 = element(get(x_45985, NM(550), SITE(53608)), k2_45988); equal(t84904, ({ 0.0; undefined; })); })); !t84908 ? Value(t84908) : ({ const bool t84907 = !truthy(get(c2_45989, NM(382), SITE(53609))); t84907 ? Value(t84907) : ({ const Value t84905 = c2_45989; ({ const Value t84906[] = {x_45985}; invoke(t84905, NM(382), SITE(53610), t84906, uint32_t(1)); }); }); }); });
}
// function 172053
Value w5693(const Call& c) { (void)c;     const Value t84928 = listOf(c[0]); Value k_45999 = element(t84928, 0.0); Value label2_46000 = element(t84928, 1.0); Value note2_46001 = element(t84928, 2.0); Value off3_46002 = element(t84928, 3.0); 
return made(SHAPE(883), {k_45999, label2_46000, note2_46001, ({ const Value t84929 = off3_46002; truthy(t84929) ? t84929 : TX(2); })});
}
// function 172129
Value w5696(const Call& c) { (void)c;   const Value s2_46009 = c.fn->held_()[0];  Value t2_46011 = c[0]; 
return Value(({ Value t84942 = element(t2_46011, 0.0); equal(t84942, get(get(s2_46009, NM(2197), SITE(53631)), NM(1173), SITE(53632))); }));
}
// function 173254
Value w5824(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46466 = c.fn->held_()[0];  Value i_46472 = c[0]; 
return Value(less(get(element(G.CARS6_5718, i_46472), NM(2163), SITE(54879)), t_46466, 2));
}
// giveFan 175257
bool f5941(Value s2_46924, Value o_46925) { Globals& G = *now_; 
if (truthy(({ const Value t88211 = ({ const bool t88208 = !truthy(element(G.CARS6_5718, 33.0)); t88208 ? Value(t88208) : get(get(s2_46924, NM(2143), SITE(56818)), NM(1795), SITE(56819)); }); truthy(t88211) ? t88211 : Value(!truthy(({ const Value t88209 = get(o_46925, NM(107), SITE(56820)); ({ const Value t88210[] = {TX(3893)}; invoke(t88209, NM(443), SITE(56821), t88210, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t88213 = get(s2_46924, NM(2143), SITE(56823)); ({ const Value t88212 = get(s2_46924, NM(678), SITE(56822)); set(t88213, NM(1795), t88212, SITE(56824)); t88212; }); });
Value c2_46926 = f5765(s2_46924, Value(33.0), Value(0.0));
(void)({ const Value t88214 = global(NM(50), SITE(56825)); ({ const Value t88215[] = {c2_46926, made(SHAPE(976), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(910), {TX(3357), Value(95.0)})})}; invoke(t88214, NM(55), SITE(56826), t88215, uint32_t(2)); }); });
(void)({ const Value t88216 = get(s2_46924, NM(1508), SITE(56827)); ({ const Value t88217[] = {c2_46926}; invoke(t88216, NM(2), SITE(56828), t88217, uint32_t(1)); }); });
(void)({ const Value t88218[] = {s2_46924, glue({TX(3907), ({ const Value t88219[] = {Value(33.0)}; call(G.carName_5724, undefined, t88219, uint32_t(1)); }), TX(3908)}), TX(3061)}; call(G.note_5784, undefined, t88218, uint32_t(3)); });
return true;
}
// upgrade 175376
Value f5956(Value s2_46957) { Globals& G = *now_; 
if (({ Value t88361 = ({ Value t88359; t88359 = ({ const Value t88360 = s2_46957; if (t88360.none()) goto L88358; get(t88360, NM(296), SITE(56945)); }); L88358: t88359; }); equal(t88361, Value(G.VERSION_5700)); })) {
return s2_46957;
}
if (!equal(({ Value t88363; t88363 = ({ const Value t88364 = s2_46957; if (t88364.none()) goto L88362; get(t88364, NM(296), SITE(56946)); }); L88362: t88363; }), Value(1.0))) {
return null;
}
(void)(s2_46957 = ({ const Value t88365[] = {s2_46957}; call(global(NM(2188), SITE(56947)), undefined, t88365, uint32_t(1)); }));
(void)({ const double t88366 = 2.0; set(s2_46957, NM(296), Value(t88366), SITE(56948)); t88366; });
(void)({ Value t88368 = s2_46957; ({ const Value t88367 = Value(array()); set(t88368, NM(695), t88367, SITE(56949)); t88367; }); });
(void)({ const Value t88370 = s2_46957; Value t88369 = get(t88370, NM(1571), SITE(56950)); if (!truthy(t88369)) { t88369 = TX(49); set(t88370, NM(1571), t88369, SITE(56951)); } t88369; });
Value car3_46958 = Value(function(w5957, "car3", 1, {}, 2));
(void)({ const Value t88371 = get(s2_46957, NM(1508), SITE(56952)); ({ const Value t88372[] = {car3_46958}; invoke(t88371, NM(21), SITE(56953), t88372, uint32_t(1)); }); });
(void)({ const Value t88373 = get(s2_46957, NM(1310), SITE(56954)); ({ const Value t88374[] = {Value(function(w5958, "", 1, {car3_46958}, 2))}; invoke(t88373, NM(21), SITE(56955), t88374, uint32_t(1)); }); });
return s2_46957;
}
// function 175417
Value w5968(const Call& c) { (void)c;     Value x_46992 = c[0]; 
return get(x_46992, NM(442), SITE(57125));
}
// function 176591
Value w6065(const Call& c) { (void)c;     Value p3_47291 = c[0]; 
return ({ const Value t89264 = p3_47291; ({ const Value t89265[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4165), Value(0.014)}; invoke(t89264, NM(275), SITE(57598), t89265, uint32_t(7)); }); });
}
// function 178717
Value w6224(const Call& c) { (void)c;   const Value R6_47896 = c.fn->held_()[0];  Value q2_47924 = c[0]; 
return Value((num(q2_47924) * (0.86 + (0.28 * num(call(R6_47896, undefined, nullptr, uint32_t(0)))))));
}
// sh4 179531
Value f6278(Value p2_48101) { 
(void)({ const Value t91407 = p2_48101; ({ const Value t91408[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4543)}; invoke(t91407, NM(61), SITE(58797), t91408, uint32_t(5)); }); });
for (Walk t91409(listed({Value(0.12), Value(1.52)})); t91409.next();) { Value a2_48102 = t91409.now();
{
(void)({ const Value t91410 = p2_48101; ({ const Value t91411[] = {listed({listed({a2_48102, Value(0.0)}), listed({a2_48102, Value((-0.14))})}), TX(1840), Value(0.016)}; invoke(t91410, NM(117), SITE(58798), t91411, uint32_t(3)); }); });
(void)({ const Value t91412 = p2_48101; ({ const Value t91413[] = {listed({listed({a2_48102, Value((-0.13))}), listed({add(a2_48102, Value(0.1)), Value(0.0)})}), TX(1840), Value(0.01)}; invoke(t91412, NM(117), SITE(58799), t91413, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6278(const Call& c) { (void)c;  return Value(f6278(c[0])); }
// function 179921
Value w6329(const Call& c) { (void)c;   const Value t_48184 = c.fn->held_()[0];  Value p3_48194 = c[0]; 
(void)({ const Value t91716 = p3_48194; ({ const Value t91717[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4632), Value(0.008)}; invoke(t91716, NM(117), SITE(58973), t91717, uint32_t(3)); }); });
(void)({ const Value t91718 = p3_48194; ({ const Value t91719[] = {TX(4633), TX(4632)}; invoke(t91718, NM(550), SITE(58974), t91719, uint32_t(2)); }); });
(void)({ const Value t91720 = p3_48194; ({ const Value t91721[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4634), Value(0.0)}; invoke(t91720, NM(171), SITE(58975), t91721, uint32_t(5)); }); });
(void)({ const Value t91722 = p3_48194; ({ const Value t91723[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t91722, NM(124), SITE(58976), t91723, uint32_t(3)); }); });
(void)({ const Value t91724 = p3_48194; ({ const Value t91725[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t91724, NM(124), SITE(58977), t91725, uint32_t(3)); }); });
if ((Jmod(num(t_48184), 6.0) < 0.2)) {
for (Walk t91726(listed({Value((-0.008)), Value(0.008)})); t91726.next();) { Value d_48195 = t91726.now();
(void)({ const Value t91727 = p3_48194; ({ const Value t91728[] = {d_48195, Value((-0.168)), Value(0.004), TX(4484), Value(0.0)}; invoke(t91727, NM(171), SITE(58978), t91728, uint32_t(5)); }); });
}
}
return undefined;
}
// shedTruck 180700
Value w6357(const Call& c) { Globals& G = *now_; (void)c;     const Value t91981 = c[0]; needObject(t91981); Value P15_48293 = get(t91981, NM(876), SITE(59089)); 
Value X_48294 = add(get(P15_48293, NM(186), SITE(59090)), Value(0.1)); Value r4_48295 = ({ const Value t91982[] = {TX(3051), add(X_48294, Value(1.3))}; construct(G.Way2_6034, t91982, uint32_t(2)); }); Value y_48296 = ({ const Value t91983[] = {TX(3154), Value((num(X_48294) - 2.3))}; construct(G.Way2_6034, t91983, uint32_t(2)); });
(void)({ const Value t91994 = ({ const Value t91992 = ({ const Value t91990 = ({ const Value t91988 = ({ const Value t91986 = ({ const Value t91984 = r4_48295; ({ const Value t91985[] = {Value((-1.0))}; invoke(t91984, NM(169), SITE(59091), t91985, uint32_t(1)); }); }); ({ const Value t91987[] = {TX(1209), Value(3.0)}; invoke(t91986, NM(1131), SITE(59092), t91987, uint32_t(2)); }); }); ({ const Value t91989[] = {TX(4243), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t91988, NM(1131), SITE(59093), t91989, uint32_t(3)); }); }); ({ const Value t91991[] = {TX(1375), Value(9.0)}; invoke(t91990, NM(1131), SITE(59094), t91991, uint32_t(2)); }); }); ({ const Value t91993[] = {TX(1237), Value(40.0)}; invoke(t91992, NM(1131), SITE(59095), t91993, uint32_t(2)); }); }); invoke(t91994, NM(101), SITE(59096), nullptr, uint32_t(0)); });
(void)({ const Value t92005 = ({ const Value t92003 = ({ const Value t92001 = ({ const Value t91999 = ({ const Value t91997 = ({ const Value t91995 = y_48296; ({ const Value t91996[] = {Value((num(X_48294) - 1.42)), Value(0.9)}; invoke(t91995, NM(1127), SITE(59097), t91996, uint32_t(2)); }); }); ({ const Value t91998[] = {Value(1.0)}; invoke(t91997, NM(169), SITE(59098), t91998, uint32_t(1)); }); }); ({ const Value t92000[] = {TX(500), Value(4.0)}; invoke(t91999, NM(1131), SITE(59099), t92000, uint32_t(2)); }); }); ({ const Value t92002[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92001, NM(1131), SITE(59100), t92002, uint32_t(3)); }); }); ({ const Value t92004[] = {TX(4669), Value(40.0)}; invoke(t92003, NM(1131), SITE(59101), t92004, uint32_t(2)); }); }); invoke(t92005, NM(101), SITE(59102), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6358, "view", 1, {X_48294}, 2)), listed({listed({Value(0.3), TX(3051), TX(4675)}), listed({Value(7.7), TX(3051), TX(4676)}), listed({Value(12.2), TX(3051), TX(4677)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(11.73), TX(1470), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(906), Value(0.0), Value(0.1)})}), Value(function(w6359, "at", 1, {r4_48295, y_48296, X_48294}, 0))});
}
// function 180713
Value w6363(const Call& c) { (void)c;     Value p2_48304 = c[0]; 
(void)({ const Value t92033 = p2_48304; ({ const Value t92034[] = {TX(4674), TX(4665)}; invoke(t92033, NM(550), SITE(59111), t92034, uint32_t(2)); }); });
return undefined;
}
// fx 180949
Value w6417(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48458 = c.fn->held_()[0]; const Value G22_48460 = c.fn->held_()[1]; const Value t_48466 = c.fn->held_()[2];  Value x_48469 = c[0]; Value V5_48470 = c[1]; 
if (equal(get(d_48458, NM(152), SITE(59339)), TX(2747))) {
(void)({ const Value t92370[] = {x_48469, V5_48470, G22_48460, t_48466, Value(0.5)}; call(G.fumes2_6226, undefined, t92370, uint32_t(5)); });
}
return undefined;
}
// function 181114
Value w6483(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48639 = c.fn->held_()[0]; const Value t_48649 = c.fn->held_()[1]; const double dx_48650 = num(c.fn->held_()[2]); const Value G22_48640 = c.fn->held_()[3]; const double hit3_48641 = num(c.fn->held_()[4]); const double q2_48654 = num(c.fn->held_()[5]);  Value p_48658 = c[0]; 
(void)({ const Value t92672[] = {p_48658, get(P15_48639, NM(621), SITE(59563)), f6478(t_48649, hit3_48641), Value(1.0)}; call(G.mesh2_2490, undefined, t92672, uint32_t(4)); });
(void)({ const Value t92673 = p_48658; ({ const Value t92674[] = {add(add(Value(dx_48650), get(G22_48640, NM(394), SITE(59564))), Value(0.16)), Value(0.86), Value(function(w6484, "", 1, {}, 2))}; invoke(t92673, NM(664), SITE(59565), t92674, uint32_t(3)); }); });
if (less(t_48649, Value(hit3_48641), 1)) {
(void)({ const Value t92675 = p_48658; ({ const Value t92676[] = {add(add(get(P15_48639, NM(621), SITE(59566)), Value(0.55)), Value((1.1 * q2_48654))), Value(0.1), Value(function(w6485, "", 1, {}, 2)), Value(((-q2_48654) * 11.0))}; invoke(t92675, NM(664), SITE(59567), t92676, uint32_t(4)); }); });
}
return undefined;
}
// home 184445
Value f6716(Value c2_49613, Value d_49614) { Globals& G = *now_; 
const Value t94431 = c2_49613; needObject(t94431); Value P15_49615 = get(t94431, NM(876), SITE(60729)); Value G22_49616 = get(t94431, NM(703), SITE(60730)); bool first4_49617 = equal(get(d_49614, NM(83), SITE(60731)), TX(4896)); Value a2_49618 = ({ const Value t94432[] = {P15_49615, Value(1.7)}; call(G.spot6_6369, undefined, t94432, uint32_t(2)); }); double stop2_49619 = 3.2; double len3_49620 = 6.6; Value small11_49622 = ({ const Value t94433 = get(G22_49616, NM(461), SITE(60732)); truthy(t94433) ? t94433 : Value(equal(get(G22_49616, NM(83), SITE(60733)), TX(772))); }); Value who3_49623 = (first4_49617 ? listed({listed({TX(3158), Value(0.0)})}) : G.crew2_6368);
return made(SHAPE(1072), {Value(len3_49620), listed({Value(0.62)}), Value(4.1), Value(function(w6718, "view", 1, {G22_49616, a2_49618}, 2)), Value(array()), (first4_49617 ? listed({listed({Value(1.0), TX(1419), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4897), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4897), Value((-1.0)), Value(0.3)})})), Value(function(w6719, "at", 1, {G22_49616, small11_49622, who3_49623, a2_49618, d_49614, Value(first4_49617), Value(stop2_49619)}, 0))});
}
Value w6716(const Call& c) { (void)c;  return Value(f6716(c[0], c[1])); }
// function 184601
Value w6750(const Call& c) { (void)c;   const Value c2_49746 = c.fn->held_()[0];  Value q2_49749 = c[0]; 
return Value(({ Value t94640 = get(q2_49749, NM(80), SITE(60895)); equal(t94640, ({ Value t94638; t94638 = ({ const Value t94639 = c2_49746; if (t94639.none()) goto L94637; get(t94639, NM(80), SITE(60896)); }); L94637: t94638; })); }));
}
// DAWN 190265
Value f6787(double go4_49932) { 
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_49932 == 1.0) ? listed({listed({Value(0.3), TX(1583), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5030), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5030), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5032), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6788, "back", 3, {}, 2)), Value(function(w6789, "live", 3, {Value(go4_49932)}, 2))});
}
// function 195159
Value w6855(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50160 = c.fn->held_()[0];  Value k_50164 = c[0]; 
return Value((!equal(k_50164, TX(178)) || equal(n3_50160, get(G.S43_6761, NM(702), SITE(62144)))));
}
// lineUp 196315
Value f6882(Value h4_50213, Value t_50214) { Globals& G = *now_; 
Value now4_50215 = ({ const Value t96361 = global(NM(218), SITE(62579)); invoke(t96361, NM(219), SITE(62580), nullptr, uint32_t(0)); }); Value L5_50216 = G.onGrid2_6815; Value e_50217 = call(G.early2_7105, undefined, nullptr, uint32_t(0)); double hold4_50218 = (truthy(({ const Value t96362 = e_50217; !truthy(t96362) ? t96362 : Value(!truthy(call(G.mine6_7106, undefined, nullptr, uint32_t(0)))); })) ? 1.0 : 0.0);
if (truthy(e_50217)) {
{
Value on14_50220 = ({ const bool t96363 = less(get(h4_50213, NM(502), SITE(62581)), Value(0.3), 1); !t96363 ? Value(t96363) : call(G.seen3_7107, undefined, nullptr, uint32_t(0)); });
if ((((!truthy(on14_50220) || ({ Value t96364 = get(L5_50216, NM(4), SITE(62582)); !equal(t96364, global(NM(9), SITE(62583))); })) || ({ Value t96365 = get(L5_50216, NM(140), SITE(62584)); !equal(t96365, global(NM(10), SITE(62585))); })) || ((num(now4_50215) - num(get(L5_50216, NM(81), SITE(62586)))) > 1000.0))) {
(void)({ const Value t96366 = h4_50213; invoke(t96366, NM(1756), SITE(62587), nullptr, uint32_t(0)); });
}
(void)({ Value t96368 = get(h4_50213, NM(219), SITE(62588)); ({ const bool t96367 = !truthy(on14_50220); set(t96368, NM(1567), Value(t96367), SITE(62589)); t96367; }); });
(void)({ const Value t96369 = global(NM(9), SITE(62590)); set(L5_50216, NM(4), t96369, SITE(62591)); t96369; });
(void)({ const Value t96370 = global(NM(10), SITE(62592)); set(L5_50216, NM(140), t96370, SITE(62593)); t96370; });
}
}
(void)({ const Value t96371 = now4_50215; set(L5_50216, NM(81), t96371, SITE(62594)); t96371; });
if (truthy(hold4_50218)) {
{
if (truthy(({ const Value t96372 = G.handOn_6860; !truthy(t96372) ? t96372 : Value(!less(G.drawn_6882, Value(0.0), 1)); }))) {
{
(void)(G.handSelf_6863 = (G.pulled_6865 = false));
(void)({ const Value t96373[] = {Value(false)}; call(G.hand6_6864, undefined, t96373, uint32_t(1)); });
}
}
if ((((((num(now4_50215) - num(get(L5_50216, NM(774), SITE(62595)))) > 900.0) && less(get(t_50214, NM(2000), SITE(62596)), Value(0.0), 1)) && !truthy(get(t_50214, NM(2596), SITE(62597)))) && !(less(get(t_50214, NM(2532), SITE(62598)), Value(0.0), 1) && equal(get(t_50214, NM(38), SITE(62599)), Value(1.0))))) {
{
(void)({ const Value t96374 = now4_50215; set(L5_50216, NM(774), t96374, SITE(62600)); t96374; });
if (less(get(t_50214, NM(2532), SITE(62601)), Value(0.0), 1)) {
(void)({ const Value t96375 = G.host4_6742; ({ const Value t96376[] = {TX(5200), made(SHAPE(1236), {Value((less(get(t_50214, NM(38), SITE(62602)), Value(1.0), 1) ? (-1.0) : 1.0)), Value(1.0)})}; invoke(t96375, NM(2528), SITE(62603), t96376, uint32_t(2)); }); });
} else {
(void)({ const Value t96377 = G.host4_6742; ({ const Value t96378[] = {TX(3502), made(SHAPE(1210), {Value(true)})}; invoke(t96377, NM(2528), SITE(62604), t96378, uint32_t(2)); }); });
}
}
}
}
}
double free4_50219 = (truthy(({ const double t96379 = hold4_50218; !truthy(t96379) ? Value(t96379) : Value(!truthy(get(get(h4_50213, NM(219), SITE(62605)), NM(1567), SITE(62606)))); })) ? 1.0 : 0.0);
if ((!equal(Value(hold4_50218), get(L5_50216, NM(1567), SITE(62607))) || !equal(Value(free4_50219), get(L5_50216, NM(735), SITE(62608))))) {
{
(void)({ const double t96380 = hold4_50218; set(L5_50216, NM(1567), Value(t96380), SITE(62609)); t96380; });
(void)({ const double t96381 = free4_50219; set(L5_50216, NM(735), Value(t96381), SITE(62610)); t96381; });
(void)call(G.pedals_6816, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// ask 197649
Value w6914(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97566 = G.tilt_6983; invoke(t97566, NM(2649), SITE(63952), nullptr, uint32_t(0)); });
return ({ const Value t97567 = G.tilt_6983; ({ const Value t97568[] = {Value(true)}; invoke(t97567, NM(76), SITE(63953), t97568, uint32_t(1)); }); });
}
// footing 797
Value w7038(const Call& c) { Globals& G = *now_; (void)c;     Value x_50688 = c[0]; Value t_50689 = c[1]; Value l_50690 = c[2]; Value e_50691 = c[3]; Value y_50692 = c[4]; Value says_50693 = c[5]; Value L5_50694 = c[6]; Value sign4_50695 = c[7]; Value over25_50696 = c[8]; Value us_50697 = c[9]; Value bare6_50698 = c[10]; Value t98433 = c[11]; if (t98433.undef()) t98433 = Value(19.0); Value fz_50699 = t98433; 
Value grey2_50700 = G.NAME_98;
(void)({ const Value t98434 = TX(5443); set(x_50688, NM(37), t98434, SITE(64804)); t98434; });
(void)({ const double t98435 = 5.0; set(x_50688, NM(25), Value(t98435), SITE(64805)); t98435; });
Box* X_50701 = box(l_50690);
if (!truthy(get(says_50693, NM(38), SITE(64806)))) {
{
(void)({ Value t98437 = (equal(get(t_50689, NM(38), SITE(64809)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50689, NM(38), SITE(64808))) ? TX(18) : get(t_50689, NM(38), SITE(64807)))); Value t98438 = add(X_50701->v, Value(9.0)); Value t98439 = ({ const Value t98436[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98436, uint32_t(2)); }); f4(x_50688, t98437, t98438, y_50692, t98439, (truthy(get(t_50689, NM(2596), SITE(64811))) ? get(G.C_30, NM(32), SITE(64810)) : grey2_50700), TX(11)); });
(void)(X_50701->v = add(X_50701->v, Value(30.0)));
}
}
if (!truthy(get(says_50693, NM(1110), SITE(64812)))) {
{
(void)({ const Value t98441 = ({ const Value t98440[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98440, uint32_t(2)); }); set(x_50688, NM(26), t98441, SITE(64813)); t98441; });
Value n3_50702 = get(({ const Value t98442 = x_50688; ({ const Value t98443[] = {TX(5444)}; invoke(t98442, NM(28), SITE(64814), t98443, uint32_t(1)); }); }), NM(29), SITE(64815));
(void)({ double t98447 = Jround(({ double t98445 = std::fabs(num(({ const Value t98444 = get(t_50689, NM(1991), SITE(64816)); truthy(t98444) ? t98444 : Value(0.0); }))); (t98445 * num(get(G.U_21, NM(152), SITE(64817)))); })); Value t98448 = add(X_50701->v, n3_50702); Value t98449 = ({ const Value t98446[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98446, uint32_t(2)); }); f4(x_50688, Value(t98447), t98448, y_50692, t98449, (truthy(over25_50696) ? get(G.C_30, NM(32), SITE(64818)) : get(G.C_30, NM(39), SITE(64819))), undefined); });
(void)({ const Value t98450[] = {x_50688, get(G.U_21, NM(126), SITE(64820)), add(add(X_50701->v, n3_50702), Value(4.0)), y_50692, Value(12.0), grey2_50700}; call(G.label_60, undefined, t98450, uint32_t(6)); });
(void)(X_50701->v = ({ Value t98451 = X_50701->v; add(t98451, add(n3_50702, Value(42.0))); }));
}
}
if (!truthy(bare6_50698)) {
{
if (truthy(sign4_50695)) {
{
(void)({ const Value t98452[] = {x_50688, add(X_50701->v, Value(15.0)), Value((num(y_50692) - 11.0)), Value(15.0), sign4_50695, us_50697, over25_50696}; call(G.roundel_103, undefined, t98452, uint32_t(7)); });
(void)(X_50701->v = add(X_50701->v, Value(42.0)));
}
}
if (truthy(({ const Value t98455 = ({ const Value t98454 = ({ const Value t98453 = get(G.HUD_71, NM(2289), SITE(64821)); !truthy(t98453) ? t98453 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64822)))); }); !truthy(t98454) ? t98454 : Value(!truthy(get(G.EYE_113, NM(680), SITE(64823)))); }); !truthy(t98455) ? t98455 : Value(less(lengthOf(L5_50694, SITE(64824)), Value(2.0), 1)); }))) {
(void)({ const Value t98457 = ({ const Value t98456[] = {element(L5_50694, 2.0), t_50689}; call(G.swap_85, undefined, t98456, uint32_t(2)); }); put(L5_50694, Value(2.0), t98457); t98457; });
}
Value W9_50703 = ({ const Value t98458 = L5_50694; ({ const Value t98459[] = {Value(function(w7039, "", 1, {x_50688, fz_50699}, 2))}; invoke(t98458, NM(16), SITE(64825), t98459, uint32_t(1)); }); });
while ((less(lengthOf(W9_50703, SITE(64826)), Value(1.0), 1) && ({ Value t98460 = f7040(W9_50703); less(t98460, Value((num(e_50691) - num(X_50701->v))), 1); }))) {
{
(void)({ const Value t98461 = W9_50703; invoke(t98461, NM(79), SITE(64827), nullptr, uint32_t(0)); });
(void)({ const Value t98462 = L5_50694; invoke(t98462, NM(79), SITE(64828), nullptr, uint32_t(0)); });
}
}
double gap3_50705 = (less(lengthOf(W9_50703, SITE(64831)), Value(1.0), 1) ? Jmin(30.0, ({ double t98466 = ({ double t98465 = (num(e_50691) - num(X_50701->v)); (t98465 - num(({ const Value t98463 = W9_50703; ({ const Value t98464[] = {Value(function(w7042, "", 2, {}, 2)), Value(0.0)}; invoke(t98463, NM(132), SITE(64829), t98464, uint32_t(2)); }); }))); }); (t98466 / (num(lengthOf(W9_50703, SITE(64830))) - 1.0)); })) : 0.0);
(void)({ const Value t98467 = L5_50694; ({ const Value t98468[] = {Value(function(w7043, "", 2, {x_50688, Value(reinterpret_cast<uint64_t>(X_50701), 0), y_50692, fz_50699, grey2_50700, W9_50703, Value(gap3_50705)}, 2))}; invoke(t98467, NM(21), SITE(64832), t98468, uint32_t(1)); }); });
}
}
(void)({ const Value t98469 = TX(534); set(x_50688, NM(37), t98469, SITE(64833)); t98469; });
(void)({ const double t98470 = 0.0; set(x_50688, NM(25), Value(t98470), SITE(64834)); t98470; });
return undefined;
}
// function 1282
Value w7116(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51062 = c.fn->held_()[0]; const double L5_51057 = num(c.fn->held_()[1]); const double lh_51056 = num(c.fn->held_()[2]); const Value w_51054 = c.fn->held_()[3]; const double R6_51058 = num(c.fn->held_()[4]);  const Value t99237 = listOf(c[0]); Value name_51063 = element(t99237, 1.0); Value k_51064 = c[1]; 
(void)({ const Value t99238 = get(G.C_30, NM(49), SITE(65553)); set(b_51062, NM(27), t99238, SITE(65554)); t99238; });
(void)({ const Value t99239 = b_51062; ({ const Value t99240[] = {Value(L5_51057), Value((Jround((num(add(k_51064, Value(1.0))) * lh_51056)) - 1.0)), w_51054, Value(1.0)}; invoke(t99239, NM(46), SITE(65555), t99240, uint32_t(4)); }); });
(void)({ const Value t99241[] = {b_51062, name_51063, Value(((num(w_51054) - R6_51058) + 6.0)), Value(((num(k_51064) * lh_51056) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99241, uint32_t(5)); });
return undefined;
}
// back 1999
Value w7195(const Call& c) { (void)c;   const Value TAU90_51209 = c.fn->held_()[0];  Value p_51504 = c[0]; Value S44_51505 = c[1]; Value D11_51506 = c[2]; 
Value x_51507 = get(p_51504, NM(7), SITE(66216)); Value W9_51508 = TX(2780);
(void)({ const Value t100260 = p_51504; ({ const Value t100261[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100262 = p_51504; ({ const Value t100263[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5710), TX(5711), TX(5712)}; invoke(t100262, NM(335), SITE(66217), t100263, uint32_t(7)); }); }), TX(5713), Value(1.4)}; invoke(t100260, NM(581), SITE(66218), t100261, uint32_t(5)); }); });
(void)({ const Value t100264 = p_51504; ({ const Value t100265[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5714), TX(5715), Value(1.0)}; invoke(t100264, NM(581), SITE(66219), t100265, uint32_t(5)); }); });
for (Walk t100266(listed({Value((-1.0)), Value(1.0)})); t100266.next();) { Value m3_51509 = t100266.now();
{
(void)({ const Value t100267 = p_51504; ({ const Value t100268[] = {Value(((num(m3_51509) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5716), TX(5717), Value(1.0)}; invoke(t100267, NM(476), SITE(66220), t100268, uint32_t(8)); }); });
{ double i_51510 = 0.0;
for (; (i_51510 < 3.0); (i_51510 = (i_51510 + 1.0))) {
{
double Y_51511 = ((-30.0) + (i_51510 * 37.0));
(void)({ const Value t100270 = p_51504; ({ const Value t100271[] = {Value(((num(m3_51509) * 141.0) - 6.0)), Value((Y_51511 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100272 = p_51504; ({ const Value t100273[] = {Value(((num(m3_51509) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51509) * 141.0) + 6.0)), Value(0.0), TX(5718), TX(5719), TX(4535)}; invoke(t100272, NM(335), SITE(66221), t100273, uint32_t(7)); }); }), TX(5720), Value(0.8)}; invoke(t100270, NM(476), SITE(66222), t100271, uint32_t(8)); }); });
(void)({ const Value t100274 = p_51504; ({ const Value t100275[] = {Value((num(m3_51509) * 141.0)), Value(Y_51511), Value(5.4), TX(676)}; invoke(t100274, NM(349), SITE(66223), t100275, uint32_t(4)); }); });
(void)({ const Value t100276 = p_51504; ({ const Value t100277[] = {Value((num(m3_51509) * 141.0)), Value(Y_51511), Value(4.6), Value(1.0), TX(5721)}; invoke(t100276, NM(48), SITE(66224), t100277, uint32_t(5)); }); });
(void)({ const Value t100278 = p_51504; ({ const Value t100279[] = {TX(5719), Value(1.1), Value((num(m3_51509) * 141.0)), Value(Y_51511), Value(((num(m3_51509) * 141.0) + 2.0)), Value((Y_51511 - 3.6))}; invoke(t100278, NM(49), SITE(66225), t100279, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100280 = p_51504; ({ const Value t100281[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(676)}; invoke(t100280, NM(349), SITE(66226), t100281, uint32_t(4)); }); });
{ double i_51512 = 0.0;
for (; (i_51512 < 150.0); (i_51512 = (i_51512 + 1.0))) {
{
double a2_51513 = ((i_51512 * num(TAU90_51209)) / 150.0); double c2_51514 = std::cos(a2_51513); double s2_51515 = std::sin(a2_51513);
(void)({ const Value t100283 = p_51504; ({ const Value t100284[] = {(truthy(Jmod(i_51512, 2.0)) ? TX(5722) : TX(5685)), Value(1.6), Value((c2_51514 * 92.0)), Value(((-2.0) + (s2_51515 * 92.0))), Value((c2_51514 * 96.4)), Value(((-2.0) + (s2_51515 * 96.4)))}; invoke(t100283, NM(49), SITE(66227), t100284, uint32_t(6)); }); });
}
} }
(void)({ const Value t100285 = p_51504; ({ const Value t100286[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5723)}; invoke(t100285, NM(48), SITE(66228), t100286, uint32_t(5)); }); });
(void)({ const Value t100287 = p_51504; ({ const Value t100288[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51507, NM(44), SITE(66230))) ? ({ const Value t100289 = p_51504; ({ const Value t100290[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5527), TX(5724)}; invoke(t100289, NM(335), SITE(66229), t100290, uint32_t(6)); }); }) : TX(5725))}; invoke(t100287, NM(349), SITE(66231), t100288, uint32_t(4)); }); });
(void)({ const Value t100291 = p_51504; ({ const Value t100292[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(834), TX(5726)}; invoke(t100291, NM(914), SITE(66232), t100292, uint32_t(5)); }); });
(void)({ const Value t100293 = p_51504; ({ const Value t100294[] = {S44_51505, get(S44_51505, NM(24), SITE(66233)), get(S44_51505, NM(130), SITE(66234)), Value(78.0), Value(3.4), TX(5727)}; invoke(t100293, NM(1112), SITE(66235), t100294, uint32_t(6)); }); });
(void)({ const Value t100295 = p_51504; ({ const Value t100296[] = {S44_51505, Value(79.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51508, TX(5728), W9_51508}), TX(5729)})}; invoke(t100295, NM(2733), SITE(66236), t100296, uint32_t(3)); }); });
(void)({ const Value t100297 = p_51504; ({ const Value t100298[] = {S44_51505, Value(60.0), Value(10.6), W9_51508, made(SHAPE(1312), {made(SHAPE(1269), {Value(0.8), Value(0.17), Value(0.35)}), TX(5649), Value(1000.0)})}; invoke(t100297, NM(2734), SITE(66237), t100298, uint32_t(5)); }); });
(void)({ const Value t100299 = p_51504; ({ const Value t100300[] = {TX(5532), Value(0.0), Value(21.0), Value(8.0), TX(5730), made(SHAPE(1313), {Value(700.0)})}; invoke(t100299, NM(440), SITE(66238), t100300, uint32_t(6)); }); });
(void)({ const Value t100301 = p_51504; ({ const Value t100302[] = {add(TX(5534), get(S44_51505, NM(2735), SITE(66239))), Value(0.0), Value(30.0), Value(6.6), TX(5728), made(SHAPE(185), {Value(5.4)})}; invoke(t100301, NM(440), SITE(66240), t100302, uint32_t(6)); }); });
return undefined;
}
// function 3351
Value w7306(const Call& c) { (void)c;   const Value p_52313 = c.fn->held_()[0];  const Value t102328 = listOf(c[0]); Value c2_52324 = element(t102328, 0.0); Value on14_52325 = element(t102328, 1.0); Value i_52326 = c[1]; 
return ({ const Value t102329 = p_52313; ({ const Value t102330[] = {Value((-4.6)), Value((6.0 + (num(i_52326) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52325) ? c2_52324 : TX(6069))}; invoke(t102329, NM(476), SITE(67416), t102330, uint32_t(6)); }); });
}
// function 4862
Value w7400(const Call& c) { (void)c;   const Value pitch_52936 = c.fn->held_()[0]; const double need3_52940 = num(c.fn->held_()[1]);  Value e_52941 = c[0]; 
return Value(((num(pitch_52936) * num(e_52941)) >= need3_52940));
}
// function 5174
Value w7451(const Call& c) { (void)c;     Value q2_53151 = c[0]; Value i_53152 = c[1]; 
return Value((num(q2_53151) * (truthy(double(i32(num(i_53152)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 6108
Value w7517(const Call& c) { Globals& G = *now_; (void)c;     Value p_53557 = c[0]; Value S44_53558 = c[1]; Value D11_53559 = c[2]; 
(void)({ const Value t105444 = p_53557; ({ const Value t105445[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t105446 = p_53557; ({ const Value t105447[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6482), TX(6483), TX(6484)}; invoke(t105446, NM(335), SITE(69393), t105447, uint32_t(7)); }); }), TX(6485), Value(1.2)}; invoke(t105444, NM(476), SITE(69394), t105445, uint32_t(8)); }); });
(void)({ const Value t105448 = p_53557; ({ const Value t105449[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6486)}; invoke(t105448, NM(120), SITE(69395), t105449, uint32_t(5)); }); });
(void)({ const Value t105450 = p_53557; ({ const Value t105451[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6486)}; invoke(t105450, NM(120), SITE(69396), t105451, uint32_t(5)); }); });
for (Walk t105452(listed({Value((-1.0)), Value(1.0)})); t105452.next();) { Value m3_53560 = t105452.now();
{ double i_53561 = 0.0;
for (; (i_53561 < 10.0); (i_53561 = (i_53561 + 1.0))) {
{
(void)({ const Value t105454 = p_53557; ({ const Value t105455[] = {Value(((num(m3_53560) * 119.0) - 16.0)), Value(((-45.0) + (i_53561 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6487)}; invoke(t105454, NM(476), SITE(69397), t105455, uint32_t(6)); }); });
(void)({ const Value t105456 = p_53557; ({ const Value t105457[] = {Value(((num(m3_53560) * 119.0) - 15.0)), Value(((-41.0) + (i_53561 * 9.6))), Value(30.0), Value(1.0), TX(6488)}; invoke(t105456, NM(120), SITE(69398), t105457, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t105458 = p_53557; ({ const Value t105459[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t105460 = p_53557; ({ const Value t105461[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t105460, NM(312), SITE(69399), t105461, uint32_t(3)); }); })}; invoke(t105458, NM(349), SITE(69400), t105459, uint32_t(4)); }); });
(void)({ const Value t105462 = p_53557; ({ const Value t105463[] = {Value(0.0), Value(0.0), Value(91.0), TX(6489)}; invoke(t105462, NM(349), SITE(69401), t105463, uint32_t(4)); }); });
(void)({ const Value t105464 = p_53557; ({ const Value t105465[] = {Value(0.0), Value(0.0), Value(89.0), TX(6490), TX(6491)}; invoke(t105464, NM(914), SITE(69402), t105465, uint32_t(5)); }); });
(void)({ const Value t105466 = p_53557; ({ const Value t105467[] = {S44_53558, Value(87.0), made(SHAPE(1341), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6492), Value(0.0), TX(6492)}), TX(6493)})}; invoke(t105466, NM(2733), SITE(69403), t105467, uint32_t(3)); }); });
(void)({ const Value t105468 = p_53557; ({ const Value t105469[] = {S44_53558, get(S44_53558, NM(24), SITE(69404)), get(S44_53558, NM(130), SITE(69405)), Value(87.6), Value(2.6), TX(6493)}; invoke(t105468, NM(1112), SITE(69406), t105469, uint32_t(6)); }); });
(void)({ const Value t105470 = p_53557; ({ const Value t105471[] = {S44_53558, Value(65.0), Value(15.0), TX(6492), made(SHAPE(1311), {G.THIN_163})}; invoke(t105470, NM(2734), SITE(69407), t105471, uint32_t(5)); }); });
(void)({ const Value t105472 = p_53557; ({ const Value t105473[] = {Value(0.0), Value(0.0), Value(46.0), TX(6494)}; invoke(t105472, NM(349), SITE(69408), t105473, uint32_t(4)); }); });
(void)({ const Value t105474 = p_53557; ({ const Value t105475[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6495)}; invoke(t105474, NM(48), SITE(69409), t105475, uint32_t(5)); }); });
(void)({ const Value t105476 = p_53557; ({ const Value t105477[] = {add(TX(6496), get(S44_53558, NM(2735), SITE(69410))), Value(2.0), Value(61.0), Value(7.6), TX(6497), made(SHAPE(1343), {TX(5979), Value(500.0), Value(52.0)})}; invoke(t105476, NM(440), SITE(69411), t105477, uint32_t(6)); }); });
(void)({ const Value t105478 = p_53557; ({ const Value t105479[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6498), TX(6499)}; invoke(t105478, NM(154), SITE(69412), t105479, uint32_t(7)); }); });
(void)({ const Value t105480 = p_53557; ({ const Value t105481[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6500), TX(6499)}; invoke(t105480, NM(154), SITE(69413), t105481, uint32_t(7)); }); });
return undefined;
}
// back 6567
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53769 = c[0]; Value S44_53770 = c[1]; 
(void)({ const Value t106092 = p_53769; ({ const Value t106093[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5756), TX(6416), Value(1.4)}; invoke(t106092, NM(581), SITE(69830), t106093, uint32_t(5)); }); });
(void)({ const Value t106094 = p_53769; ({ const Value t106095[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106094, NM(476), SITE(69831), t106095, uint32_t(7)); }); });
(void)({ const Value t106096 = p_53769; ({ const Value t106097[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6608), TX(6609)}; invoke(t106096, NM(476), SITE(69832), t106097, uint32_t(7)); }); });
{ double i_53774 = 0.0;
for (; (i_53774 < 5.0); (i_53774 = (i_53774 + 1.0))) {
(void)({ const Value t106099 = p_53769; ({ const Value t106100[] = {TX(6610), Value(1.0), Value((-134.0)), Value((34.0 - (i_53774 * 24.0))), Value(22.0), Value((34.0 - (i_53774 * 24.0)))}; invoke(t106099, NM(49), SITE(69833), t106100, uint32_t(6)); }); });
} }
(void)({ const Value t106101[] = {Value(36.0), Value(function(w7574, "", 2, {p_53769, S44_53770, self}, 2))}; call(G.rowOf_175, undefined, t106101, uint32_t(2)); });
double n3_53771 = ({ Value t106102 = get(S44_53770, NM(130), SITE(69834)); (num(t106102) / num(get(S44_53770, NM(2755), SITE(69835)))); }); Value e_53772 = ({ const Value t106103 = p_53769; ({ const Value t106104[] = {S44_53770, Value((152.0 / n3_53771)), Value(9.6)}; invoke(t106103, NM(597), SITE(69836), t106104, uint32_t(3)); }); });
{ Value i_53777 = Value(0.0);
for (; less(i_53777, Value(n3_53771), 2); (void)(i_53777 = add(i_53777, e_53772))) {
(void)({ const Value t106106 = p_53769; ({ const Value t106107[] = {Value(({ double t106109 = ({ Value t106108 = i_53777; (num(t106108) * num(get(S44_53770, NM(2755), SITE(69837)))); }); (t106109 / num(get(S44_53770, NM(2735), SITE(69838)))); })), ({ const Value t106110[] = {({ const Value t106111 = self; ({ const Value t106112[] = {Value((num(i_53777) / n3_53771))}; invoke(t106111, NM(477), SITE(69839), t106112, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_136, undefined, t106110, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t106114 = ({ Value t106113 = i_53777; (num(t106113) * num(get(S44_53770, NM(2755), SITE(69840)))); }); less(Value(t106114), get(S44_53770, NM(24), SITE(69841)), 3); }) ? TX(6611) : TX(6612)), ({ Obj* t106115 = object(2); copyInto(t106115, G.SQUARE_169); t106115->put(NM(174), Value(0.13)); Value{t106115}; })}; invoke(t106106, NM(2732), SITE(69842), t106107, uint32_t(6)); }); });
} }
Value x_53773 = get(p_53769, NM(7), SITE(69843));
(void)({ const Value t106116 = TX(6612); set(x_53773, NM(289), t106116, SITE(69844)); t106116; });
(void)({ const double t106117 = 1.4; set(x_53773, NM(290), Value(t106117), SITE(69845)); t106117; });
(void)({ const Value t106118 = x_53773; invoke(t106118, NM(119), SITE(69846), nullptr, uint32_t(0)); });
{ double i_53778 = 0.0;
for (; (i_53778 <= 40.0); (i_53778 = (i_53778 + 1.0))) {
(void)({ const Value t106120 = x_53773; ({ const Value t106121[] = {({ const Value t106122 = self; ({ const Value t106123[] = {Value((i_53778 / 40.0))}; invoke(t106122, NM(477), SITE(69847), t106123, uint32_t(1)); }); }), Value((num(({ const Value t106124 = self; ({ const Value t106125[] = {Value((i_53778 / 40.0))}; invoke(t106124, NM(790), SITE(69848), t106125, uint32_t(1)); }); })) - 3.0))}; invoke(t106120, NM(276), SITE(69849), t106121, uint32_t(2)); }); });
} }
(void)({ const Value t106126 = x_53773; invoke(t106126, NM(291), SITE(69850), nullptr, uint32_t(0)); });
(void)({ const Value t106127 = p_53769; ({ const Value t106128[] = {add(TX(5781), get(S44_53770, NM(2735), SITE(69851))), Value((-56.0)), Value(64.0), Value(7.8), TX(4470)}; invoke(t106127, NM(440), SITE(69852), t106128, uint32_t(5)); }); });
(void)({ const Value t106129 = p_53769; ({ const Value t106130[] = {TX(5732), Value(90.0), Value(62.0), Value(7.8), TX(4470)}; invoke(t106129, NM(440), SITE(69853), t106130, uint32_t(5)); }); });
(void)({ const Value t106131 = p_53769; ({ const Value t106132[] = {TX(6609), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t106131, NM(49), SITE(69854), t106132, uint32_t(6)); }); });
return undefined;
}
// quiet 6981
Value w7617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_53941 = get(self, NM(550), SITE(70228));
return ({ const bool t106678 = !truthy(get(self, NM(34), SITE(70229))); !t106678 ? Value(t106678) : ({ const Value t106677 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t106677) ? t106677 : Value(((((less(get(G.EYE_113, NM(34), SITE(70230)), Value(0.0), 1) && less(global(NM(10), SITE(70231)), Value(520.0), 2)) && !truthy(get(D11_53941, NM(2170), SITE(70232)))) && !truthy(get(D11_53941, NM(2757), SITE(70233)))) && !truthy(({ const Value t106673 = G.DIGITAL_182; ({ const Value t106674[] = {({ const Value t106675 = G.DIALS_174; ({ const Value t106676[] = {D11_53941}; invoke(t106675, NM(229), SITE(70234), t106676, uint32_t(1)); }); })}; invoke(t106673, NM(84), SITE(70235), t106674, uint32_t(1)); }); })))); }); });
}
// on 7710
Value w7695(const Call& c) { Globals& G = *now_; (void)c;     Value p_54374 = c[0]; Value v_54375 = c[1]; Value t_54376 = c[2]; Value c2_54377 = c[3]; Value D11_54378 = c[4]; 
double n3_54379 = 40.0; double L5_54382 = (({ Value t107571 = get(v_54375, NM(0), SITE(71198)); (num(t107571) / num(get(v_54375, NM(130), SITE(71199)))); }) * n3_54379); double R6_54383 = (({ Value t107572 = get(v_54375, NM(24), SITE(71200)); (num(t107572) / num(get(v_54375, NM(130), SITE(71201)))); }) * n3_54379);
{ double i_54387 = 0.0;
for (; (i_54387 < n3_54379); (i_54387 = (i_54387 + 1.0))) {
{
Value h4_54388 = f7697((i_54387 + 0.5));
(void)({ const Value t107574 = p_54374; ({ const Value t107575[] = {Value(f7696(i_54387, n3_54379)), Value(((-3.6) - num(h4_54388))), Value(((26.4 / n3_54379) * 0.8)), h4_54388, ((i_54387 < L5_54382) ? ((i_54387 >= R6_54383) ? TX(5861) : TX(6731)) : ((i_54387 >= R6_54383) ? TX(6732) : TX(6733)))}; invoke(t107574, NM(120), SITE(71202), t107575, uint32_t(5)); }); });
}
} }
double s2_54384 = std::ceil((num(get(v_54375, NM(130), SITE(71203))) / 8000.0));
{ double i_54389 = 0.0;
for (; ({ double t107577 = i_54389; (t107577 <= (num(get(v_54375, NM(130), SITE(71204))) / 1000.0)); }); (void)(i_54389 = (i_54389 + s2_54384))) {
(void)({ const Value t107578 = p_54374; ({ const Value t107579[] = {Value(i_54389), Value(f7696((({ double t107580 = i_54389; (t107580 / (num(get(v_54375, NM(130), SITE(71205))) / 1000.0)); }) * n3_54379), n3_54379)), Value((-2.4)), Value(1.1), (({ double t107581 = (i_54389 * 1000.0); less(Value(t107581), get(v_54375, NM(24), SITE(71206)), 3); }) ? TX(6734) : TX(6735)), G.LEAN_203}; invoke(t107578, NM(2665), SITE(71207), t107579, uint32_t(6)); }); });
} }
(void)({ const Value t107582 = p_54374; ({ const Value t107583[] = {get(v_54375, NM(1110), SITE(71208)), Value((-2.6)), Value(2.4), Value(5.0), TX(309), G.LEAN_203}; invoke(t107582, NM(2665), SITE(71209), t107583, uint32_t(6)); }); });
(void)({ const Value t107584 = p_54374; ({ const Value t107585[] = {get(G.U_21, NM(126), SITE(71210)), Value((-2.6)), Value(6.2), Value(1.2), TX(6736)}; invoke(t107584, NM(2777), SITE(71211), t107585, uint32_t(5)); }); });
(void)({ const Value t107586 = p_54374; ({ const Value t107587[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_54375, NM(38), SITE(71212)), TX(18)) ? TX(6737) : TX(6738))}; invoke(t107586, NM(476), SITE(71213), t107587, uint32_t(6)); }); });
(void)({ const Value t107588 = p_54374; ({ const Value t107589[] = {get(v_54375, NM(38), SITE(71214)), Value(10.2), Value(2.7), Value(4.4), TX(309), made(SHAPE(1269), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t107588, NM(2665), SITE(71215), t107589, uint32_t(6)); }); });
(void)({ const Value t107590 = p_54374; ({ const Value t107591[] = {TX(5976), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_54375, NM(1592), SITE(71216)), Value(112.0), 1) ? TX(6717) : TX(6736))}; invoke(t107590, NM(1622), SITE(71217), t107591, uint32_t(5)); }); });
(void)({ const Value t107592 = p_54374; ({ const Value t107593[] = {Value(Jround(num(({ const Value t107594 = G.U_21; ({ const Value t107595[] = {TX(5299), get(v_54375, NM(1592), SITE(71218))}; invoke(t107594, NM(267), SITE(71219), t107595, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(6739)}; invoke(t107592, NM(2665), SITE(71220), t107593, uint32_t(5)); }); });
(void)({ const Value t107596 = p_54374; ({ const Value t107597[] = {TX(650), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_54375, NM(710), SITE(71221)), Value(0.12), 0) ? TX(6718) : TX(6736))}; invoke(t107596, NM(1622), SITE(71222), t107597, uint32_t(5)); }); });
(void)({ const Value t107598[] = {p_54374, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_54375, NM(710), SITE(71223)), TX(6739)}; call(G.bar_214, undefined, t107598, uint32_t(7)); });
return undefined;
}
// function 8010
Value w7727(const Call& c) { (void)c;     Value c2_54491 = c[0]; 
return element(c2_54491, 2.0);
}
// now 8582
Value w7792(const Call& c) { (void)c;      
return ({ const Value t108712 = global(NM(218), SITE(72308)); invoke(t108712, NM(219), SITE(72309), nullptr, uint32_t(0)); });
}
// function 8645
Value w7807(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54893 = c[0]; 
return ({ const Value t108824 = self; ({ const Value t108825[] = {TX(6814), Value(toStr(({ const Value t108829 = ({ Value t108827; t108827 = ({ const Value t108828 = get(e_54893, NM(2822), SITE(72410)); if (t108828.none()) goto L108826; get(t108828, NM(1612), SITE(72411)); }); L108826: t108827; }); truthy(t108829) ? t108829 : get(e_54893, NM(2822), SITE(72412)); })))}; invoke(t108824, NM(2818), SITE(72413), t108825, uint32_t(2)); }); });
}
// nearOf 9542
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55158 = c[0]; 
return Value(({ double t109470 = ({ double t109469 = G.OURS_289; (t109469 - G.HALF_290); }); (t109470 - num(get(q2_55158, NM(203), SITE(72912)))); }));
}
// reset 9751
Value w7906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109595 = null; set(self, NM(2583), t109595, SITE(72995)); t109595; });
return undefined;
}
// bx 10661
Value w7987(const Call& c) { (void)c;     Value x02_55783 = c[0]; Value y02_55784 = c[1]; Value x12_55785 = c[2]; Value y12_55786 = c[3]; 
return glue({TX(89), x02_55783, TX(1), y02_55784, TX(69), x12_55785, TX(1), y02_55784, TX(69), x12_55785, TX(1), y12_55786, TX(69), x02_55783, TX(1), y12_55786, TX(91)});
}
// g 10933
Value f8016(Value v_55905, Value s2_55899) { 
return listed({add(element(v_55905, 0.0), Value(1.6)), Value((num(element(v_55905, 1.0)) - 2.0)), Value((num(s2_55899) * (std::fabs(num(element(v_55905, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// lid 11895
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56249 = c[0]; 
(void)({ const Value t111684 = P15_56249; ({ const Value t111685[] = {({ const Value t111686[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111686, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111684, NM(127), SITE(74088), t111685, uint32_t(4)); }); });
return undefined;
}
// face 12042
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56270 = c[0]; 
if (equal(({ const Value t111827 = get(get(P15_56270, NM(171), SITE(74135)), NM(813), SITE(74136)); truthy(t111827) ? t111827 : TX(718); }), TX(718))) {
(void)({ const Value t111828[] = {P15_56270, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t111828, uint32_t(3)); });
}
return undefined;
}
// nose 13401
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56504 = c[0]; 
(void)({ Value t113411 = ({ const Value t113410[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113410, uint32_t(4)); }); f97(P15_56504, t113411, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113412 = P15_56504; ({ const Value t113413[] = {({ const Value t113414[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113414, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113412, NM(128), SITE(74582), t113413, uint32_t(4)); }); });
(void)({ const Value t113415 = P15_56504; ({ const Value t113416[] = {TX(143), ({ const Value t113417[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113417, uint32_t(4)); })}; invoke(t113415, NM(133), SITE(74583), t113416, uint32_t(2)); }); });
Value d_56505 = ({ const Value t113418[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113418, uint32_t(7)); });
(void)({ const Value t113419[] = {P15_56504, d_56505, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113419, uint32_t(4)); });
(void)({ const Value t113420[] = {P15_56504, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113420, uint32_t(9)); });
(void)({ const Value t113421 = P15_56504; ({ const Value t113422[] = {d_56505, Value(1.1), TX(116), Value(0.8)}; invoke(t113421, NM(117), SITE(74584), t113422, uint32_t(4)); }); });
(void)({ const Value t113423[] = {P15_56504, ({ const Value t113424[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113424, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113423, uint32_t(4)); });
(void)({ const Value t113425 = P15_56504; ({ const Value t113426[] = {({ const Value t113427[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113427, uint32_t(4)); }), TX(70)}; invoke(t113425, NM(129), SITE(74585), t113426, uint32_t(2)); }); });
(void)f107(P15_56504, 68.0, 36.0, 3.6);
return undefined;
}
// back 13874
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56582 = c[0]; 
(void)({ const Value t113720 = P15_56582; ({ const Value t113721[] = {({ const Value t113722[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t113722, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113720, NM(116), SITE(74668), t113721, uint32_t(2)); }); });
(void)({ const Value t113723 = P15_56582; ({ const Value t113724[] = {({ const Value t113725[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t113725, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t113723, NM(117), SITE(74669), t113724, uint32_t(4)); }); });
for (Walk t113726(listed({Value(40.0), Value(78.0)})); t113726.next();) { Value x_56583 = t113726.now();
(void)({ const Value t113727 = P15_56582; ({ const Value t113728[] = {glue({TX(89), x_56583, TX(7085), x_56583, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t113727, NM(128), SITE(74670), t113728, uint32_t(4)); }); });
}
(void)({ const Value t113729 = P15_56582; ({ const Value t113730[] = {({ const Value t113731[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t113731, uint32_t(4)); }), TX(129)}; invoke(t113729, NM(116), SITE(74671), t113730, uint32_t(2)); }); });
(void)({ const Value t113732 = P15_56582; ({ const Value t113733[] = {({ const Value t113734[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t113734, uint32_t(4)); }), TX(70)}; invoke(t113732, NM(116), SITE(74672), t113733, uint32_t(2)); }); });
(void)({ const Value t113735 = P15_56582; ({ const Value t113736[] = {({ const Value t113737[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t113737, uint32_t(3)); }), TX(119)}; invoke(t113735, NM(129), SITE(74673), t113736, uint32_t(2)); }); });
(void)f131(P15_56582, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t113738 = P15_56582; ({ const Value t113739[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t113738, NM(117), SITE(74674), t113739, uint32_t(4)); }); });
(void)({ const Value t113740 = P15_56582; ({ const Value t113741[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t113740, NM(117), SITE(74675), t113741, uint32_t(4)); }); });
(void)({ const Value t113742[] = {P15_56582, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t113742, uint32_t(3)); });
return undefined;
}
// nose 15922
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57004 = c[0]; 
(void)({ Value t116128 = listed({Value(106.0), Value(74.0), Value(196.0), Value(66.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57004, t116128, made(SHAPE(11), {Value(1.0), Value(2.8)})); });
Value d_57005 = ({ const Value t116129[] = {Value(76.0), Value(74.0), Value(88.0), Value(76.0), Value(5.0)}; call(G.pan_447, undefined, t116129, uint32_t(5)); });
(void)({ const Value t116130 = P15_57004; ({ const Value t116131[] = {d_57005, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116130, NM(116), SITE(75498), t116131, uint32_t(2)); }); });
(void)({ const Value t116132[] = {P15_57004, TX(117), ({ const Value t116133[] = {Value(42.0), Value(78.4), Value(68.0), Value(85.6), Value(3.0)}; call(G.bx3_445, undefined, t116133, uint32_t(5)); })}; call(G.strip_564, undefined, t116132, uint32_t(3)); });
(void)({ const Value t116134[] = {P15_57004, TX(143), ({ const Value t116135[] = {Value(32.0), Value(78.4), Value(38.0), Value(85.6), Value(2.0)}; call(G.bx3_445, undefined, t116135, uint32_t(5)); })}; call(G.strip_564, undefined, t116134, uint32_t(3)); });
(void)({ const Value t116136[] = {P15_57004, ({ const Value t116137[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(62.0)}; call(G.bx3_445, undefined, t116137, uint32_t(4)); }), Value(function(w8416, "", 0, {P15_57004}, 2))}; call(G.inside3_452, undefined, t116136, uint32_t(3)); });
(void)({ const Value t116138 = P15_57004; ({ const Value t116139[] = {({ const Value t116140[] = {Value((-14.0)), Value(96.0), Value(14.0), Value(100.0), Value(1.4)}; call(G.bx3_445, undefined, t116140, uint32_t(5)); }), TX(165)}; invoke(t116138, NM(116), SITE(75499), t116139, uint32_t(2)); }); });
for (Walk t116141(listed({Value(58.0)})); t116141.next();) { Value x_57006 = t116141.now();
(void)({ const Value t116142 = P15_57004; ({ const Value t116143[] = {glue({TX(89), x_57006, TX(7144), add(x_57006, Value(18.0)), TX(7240)}), Value(5.0), TX(129), Value(1.0)}; invoke(t116142, NM(128), SITE(75500), t116143, uint32_t(4)); }); });
}
(void)f147(P15_57004);
return undefined;
}
// back 16034
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57028 = c[0]; 
(void)({ const Value t116257[] = {P15_57028, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116257, uint32_t(5)); });
(void)({ const Value t116258[] = {P15_57028, ({ const Value t116259[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116259, uint32_t(4)); }), Value(function(w8424, "", 0, {P15_57028}, 2))}; call(G.inside3_452, undefined, t116258, uint32_t(3)); });
(void)({ const Value t116260[] = {P15_57028, TX(60), ({ const Value t116261[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t116261, uint32_t(5)); })}; call(G.strip_564, undefined, t116260, uint32_t(3)); });
(void)({ const Value t116262[] = {P15_57028, TX(143), ({ const Value t116263[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx3_445, undefined, t116263, uint32_t(5)); })}; call(G.strip_564, undefined, t116262, uint32_t(3)); });
return undefined;
}
// function 16157
Value w8439(const Call& c) { (void)c;   const Value P15_57048 = c.fn->held_()[0];   
return f132(P15_57048, 98.0, 112.0, 90.0);
}
// FOOT 19724
Value w8559(const Call& c) { Globals& G = *now_; (void)c;     Value l_57745 = c[0]; 

return listed({({ const Value t121112[] = {f8560((-16.5), 5.2, l_57745), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121112, uint32_t(3)); }), ({ const Value t121113[] = {f8560((-11.5), 5.8, l_57745), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121113, uint32_t(3)); }), ({ const Value t121114[] = {f8560((-4.0), 4.9, l_57745), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121114, uint32_t(3)); }), ({ const Value t121115[] = {f8560(3.0, 3.5, l_57745), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121115, uint32_t(3)); }), ({ const Value t121116[] = {f8560(7.5, 3.0, l_57745), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121116, uint32_t(3)); })});
}
// function 19752
Value w8565(const Call& c) { (void)c;   const Value b_57767 = c.fn->held_()[0]; const Value c2_57768 = c.fn->held_()[1]; const Value a2_57766 = c.fn->held_()[2]; const double t_57765 = num(c.fn->held_()[3]); const Value d_57769 = c.fn->held_()[4];  Value j_57770 = c[0]; 
return Value((0.5 * ({ double t121140 = ({ double t121136 = ({ double t121132 = (2.0 * num(element(b_57767, j_57770))); (t121132 + (({ Value t121131 = element(c2_57768, j_57770); (num(t121131) - num(element(a2_57766, j_57770))); }) * t_57765)); }); (t121136 + ((({ double t121135 = ({ double t121134 = ({ double t121133 = (2.0 * num(element(a2_57766, j_57770))); (t121133 - (5.0 * num(element(b_57767, j_57770)))); }); (t121134 + (4.0 * num(element(c2_57768, j_57770)))); }); (t121135 - num(element(d_57769, j_57770))); }) * t_57765) * t_57765)); }); (t121140 + (num(({ double t121139 = ({ double t121138 = ({ double t121137 = (3.0 * num(element(b_57767, j_57770))); (t121137 - num(element(a2_57766, j_57770))); }); (t121138 - (3.0 * num(element(c2_57768, j_57770)))); }); add(Value(t121139), element(d_57769, j_57770)); })) * Jpow(t_57765, 3.0))); })));
}
// at19 25409
Value f8695(Value i_58118, Value shut3_58112, Value a2_58111, Value n3_58113) { 
return (truthy(shut3_58112) ? element(a2_58111, Jmod(num(add(i_58118, n3_58113)), num(n3_58113))) : element(a2_58111, Jmax(0.0, Jmin((num(n3_58113) - 1.0), num(i_58118)))));
}
// front 25822
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58297 = c[0]; 
(void)({ const Value t122734 = P15_58297; ({ const Value t122735[] = {({ const Value t122736[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122736, uint32_t(4)); }), TX(70)}; invoke(t122734, NM(116), SITE(77982), t122735, uint32_t(2)); }); });
(void)({ const Value t122737 = P15_58297; ({ const Value t122738[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t122737, NM(150), SITE(77983), t122738, uint32_t(3)); }); });
(void)({ const Value t122739[] = {P15_58297, ({ const Value t122740[] = {G.E53f_760}; call(G.half_737, undefined, t122740, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122739, uint32_t(6)); });
(void)({ const Value t122741[] = {P15_58297, ({ const Value t122742[] = {TX(8318)}; call(G.half_737, undefined, t122742, uint32_t(1)); }), ({ const Value t122743[] = {TX(8319)}; call(G.half_737, undefined, t122743, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t122741, uint32_t(5)); });
(void)({ const Value t122744 = P15_58297; ({ const Value t122745[] = {({ const Value t122746[] = {TX(8320)}; call(G.run2_740, undefined, t122746, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122744, NM(117), SITE(77984), t122745, uint32_t(4)); }); });
(void)({ const Value t122747 = P15_58297; ({ const Value t122748[] = {({ const Value t122749[] = {TX(8321)}; call(G.run2_740, undefined, t122749, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122747, NM(117), SITE(77985), t122748, uint32_t(4)); }); });
(void)({ const Value t122750 = P15_58297; ({ const Value t122751[] = {({ const Value t122752[] = {TX(8322)}; call(G.half_737, undefined, t122752, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122750, NM(127), SITE(77986), t122751, uint32_t(4)); }); });
(void)({ const Value t122753 = P15_58297; ({ const Value t122754[] = {({ const Value t122755[] = {TX(8323)}; call(G.run2_740, undefined, t122755, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122753, NM(128), SITE(77987), t122754, uint32_t(4)); }); });
(void)({ const Value t122756 = P15_58297; ({ const Value t122757[] = {({ const Value t122758[] = {TX(8324)}; call(G.half_737, undefined, t122758, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t122756, NM(127), SITE(77988), t122757, uint32_t(4)); }); });
(void)({ const Value t122759 = P15_58297; ({ const Value t122760[] = {({ const Value t122761[] = {TX(8325)}; call(G.run2_740, undefined, t122761, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t122759, NM(128), SITE(77989), t122760, uint32_t(4)); }); });
(void)({ const Value t122762 = P15_58297; ({ const Value t122763[] = {({ const Value t122764[] = {TX(8326)}; call(G.run2_740, undefined, t122764, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t122762, NM(128), SITE(77990), t122763, uint32_t(4)); }); });
for (Walk t122765(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t122765.next();) { const Value t122766 = listOf(t122765.now()); Value y_58302 = element(t122766, 0.0); Value w_58303 = element(t122766, 1.0);
{
(void)({ const Value t122767 = P15_58297; ({ const Value t122768[] = {glue({TX(89), Value((-num(w_58303))), TX(1), y_58302, TX(7341), w_58303}), Value(0.6), TX(70), Value(0.85)}; invoke(t122767, NM(117), SITE(77991), t122768, uint32_t(4)); }); });
(void)({ const Value t122769 = P15_58297; ({ const Value t122770[] = {glue({TX(89), Value((-num(w_58303))), TX(1), Value((num(y_58302) - 0.45)), TX(7341), w_58303}), Value(0.25), TX(113), Value(0.7)}; invoke(t122769, NM(117), SITE(77992), t122770, uint32_t(4)); }); });
}
}
for (Walk t122771(listed({Value(79.6), Value(80.8), Value(81.9)})); t122771.next();) { Value y_58304 = t122771.now();
(void)({ const Value t122772 = P15_58297; ({ const Value t122773[] = {glue({TX(8327), y_58304, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t122772, NM(128), SITE(77993), t122773, uint32_t(4)); }); });
}
Value F6_58298 = ({ const Value t122774[] = {TX(8329)}; call(G.half_737, undefined, t122774, uint32_t(1)); });
(void)({ const Value t122775 = P15_58297; ({ const Value t122776[] = {F6_58298, TX(70)}; invoke(t122775, NM(116), SITE(77994), t122776, uint32_t(2)); }); });
(void)({ const Value t122777 = P15_58297; ({ const Value t122778[] = {F6_58298, Value(0.4), TX(123), Value(0.8)}; invoke(t122777, NM(117), SITE(77995), t122778, uint32_t(4)); }); });
(void)({ const Value t122779 = P15_58297; ({ const Value t122780[] = {({ const Value t122781[] = {TX(8330)}; call(G.half_737, undefined, t122781, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122779, NM(127), SITE(77996), t122780, uint32_t(4)); }); });
for (Walk t122782(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t122782.next();) { const Value t122783 = listOf(t122782.now()); Value x_58305 = element(t122783, 0.0); Value k_58306 = element(t122783, 1.0);
{
(void)({ const Value t122784 = P15_58297; ({ const Value t122785[] = {({ const Value t122786[] = {x_58305, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t122786, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122784, NM(129), SITE(77997), t122785, uint32_t(2)); }); });
(void)({ const Value t122787 = P15_58297; ({ const Value t122788[] = {({ const Value t122789[] = {x_58305, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t122789, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t122787, NM(129), SITE(77998), t122788, uint32_t(2)); }); });
if (equal(k_58306, TX(117))) { (void)({ const Value t122790 = P15_58297; ({ const Value t122791[] = {TX(117), ({ const Value t122792[] = {x_58305, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122792, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t122790, NM(133), SITE(77999), t122791, uint32_t(3)); }); });
 } else { (void)({ const Value t122793 = P15_58297; ({ const Value t122794[] = {({ const Value t122795[] = {x_58305, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122795, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t122793, NM(129), SITE(78000), t122794, uint32_t(2)); }); });
 }
(void)({ const Value t122796 = P15_58297; ({ const Value t122797[] = {({ const Value t122798[] = {x_58305, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122798, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t122796, NM(135), SITE(78001), t122797, uint32_t(4)); }); });
if (equal(k_58306, TX(117))) {
{
(void)({ const Value t122799 = P15_58297; ({ const Value t122800[] = {({ const Value t122801[] = {x_58305, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122801, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t122799, NM(129), SITE(78002), t122800, uint32_t(3)); }); });
(void)({ const Value t122802 = P15_58297; ({ const Value t122803[] = {({ const Value t122804[] = {x_58305, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122804, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t122802, NM(128), SITE(78003), t122803, uint32_t(4)); }); });
(void)({ const Value t122805 = P15_58297; ({ const Value t122806[] = {({ const Value t122807[] = {Value((num(x_58305) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t122807, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t122805, NM(129), SITE(78004), t122806, uint32_t(3)); }); });
}
} else {
for (Walk t122808(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t122808.next();) { Value q2_58307 = t122808.now();
(void)({ const Value t122809 = P15_58297; ({ const Value t122810[] = {glue({TX(89), ({ const Value t122811[] = {add(x_58305, q2_58307)}; call(G.R_733, undefined, t122811, uint32_t(1)); }), TX(1), ({ const Value t122812[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58307) * num(q2_58307))))))}; call(G.R_733, undefined, t122812, uint32_t(1)); }), TX(7684), ({ const Value t122813[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58307) * num(q2_58307))))))}; call(G.R_733, undefined, t122813, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t122809, NM(128), SITE(78005), t122810, uint32_t(4)); }); });
}
}
(void)({ const Value t122814 = P15_58297; ({ const Value t122815[] = {({ const Value t122816[] = {x_58305, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t122816, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t122814, NM(128), SITE(78006), t122815, uint32_t(4)); }); });
}
}
Value G22_58299 = ({ const Value t122817[] = {TX(8331)}; call(G.half_737, undefined, t122817, uint32_t(1)); });
(void)({ const Value t122818 = P15_58297; ({ const Value t122819[] = {G22_58299, TX(116)}; invoke(t122818, NM(116), SITE(78007), t122819, uint32_t(2)); }); });
(void)({ const Value t122820 = P15_58297; ({ const Value t122821[] = {G22_58299, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t122820, NM(127), SITE(78008), t122821, uint32_t(4)); }); });
(void)({ const Value t122822 = P15_58297; ({ const Value t122823[] = {G22_58299, Value(0.4), TX(70), Value(0.8)}; invoke(t122822, NM(117), SITE(78009), t122823, uint32_t(4)); }); });
Value I2_58300 = ({ const Value t122824[] = {TX(8332)}; call(G.shut_739, undefined, t122824, uint32_t(1)); });
(void)({ const Value t122825 = P15_58297; ({ const Value t122826[] = {I2_58300, TX(70)}; invoke(t122825, NM(129), SITE(78010), t122826, uint32_t(2)); }); });
{ double x_58308 = 4.4;
for (; (x_58308 < 41.0); (void)(x_58308 = (x_58308 + 1.9))) {
(void)({ const Value t122828 = P15_58297; ({ const Value t122829[] = {glue({TX(89), ({ const Value t122830[] = {Value(x_58308)}; call(G.R_733, undefined, t122830, uint32_t(1)); }), TX(8333), Value(((x_58308 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t122828, NM(128), SITE(78011), t122829, uint32_t(4)); }); });
} }
(void)({ const Value t122831 = P15_58297; ({ const Value t122832[] = {I2_58300, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t122831, NM(128), SITE(78012), t122832, uint32_t(4)); }); });
(void)({ const Value t122833 = P15_58297; ({ const Value t122834[] = {({ const Value t122835[] = {TX(8334)}; call(G.half_737, undefined, t122835, uint32_t(1)); }), TX(152)}; invoke(t122833, NM(116), SITE(78013), t122834, uint32_t(2)); }); });
(void)({ const Value t122836 = P15_58297; ({ const Value t122837[] = {({ const Value t122838[] = {TX(8335)}; call(G.half_737, undefined, t122838, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t122836, NM(116), SITE(78014), t122837, uint32_t(2)); }); });
Value B14_58301 = ({ const Value t122839[] = {TX(8336)}; call(G.half_737, undefined, t122839, uint32_t(1)); });
(void)({ const Value t122840 = P15_58297; ({ const Value t122841[] = {B14_58301}; invoke(t122840, NM(116), SITE(78015), t122841, uint32_t(1)); }); });
(void)({ const Value t122842 = P15_58297; ({ const Value t122843[] = {B14_58301, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t122842, NM(127), SITE(78016), t122843, uint32_t(4)); }); });
(void)({ const Value t122844 = P15_58297; ({ const Value t122845[] = {({ const Value t122846[] = {TX(8337)}; call(G.arch_738, undefined, t122846, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t122844, NM(117), SITE(78017), t122845, uint32_t(4)); }); });
(void)({ const Value t122847 = P15_58297; ({ const Value t122848[] = {({ const Value t122849[] = {TX(8338)}; call(G.run2_740, undefined, t122849, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122847, NM(128), SITE(78018), t122848, uint32_t(4)); }); });
(void)({ const Value t122850 = P15_58297; ({ const Value t122851[] = {({ const Value t122852[] = {TX(8339)}; call(G.run2_740, undefined, t122852, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122850, NM(128), SITE(78019), t122851, uint32_t(4)); }); });
(void)({ const Value t122853 = P15_58297; ({ const Value t122854[] = {({ const Value t122855[] = {TX(8340)}; call(G.half_737, undefined, t122855, uint32_t(1)); }), TX(70)}; invoke(t122853, NM(116), SITE(78020), t122854, uint32_t(2)); }); });
(void)({ const Value t122856 = P15_58297; ({ const Value t122857[] = {({ const Value t122858[] = {TX(8341)}; call(G.shut_739, undefined, t122858, uint32_t(1)); }), TX(70)}; invoke(t122856, NM(129), SITE(78021), t122857, uint32_t(2)); }); });
{ double x_58309 = 45.0;
for (; (x_58309 < 63.0); (void)(x_58309 = (x_58309 + 1.6))) {
(void)({ const Value t122860 = P15_58297; ({ const Value t122861[] = {glue({TX(89), ({ const Value t122862[] = {Value(x_58309)}; call(G.R_733, undefined, t122862, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122860, NM(128), SITE(78022), t122861, uint32_t(4)); }); });
} }
for (Walk t122863(listed({Value(44.4), Value(46.0), Value(47.6)})); t122863.next();) { Value y_58310 = t122863.now();
(void)({ const Value t122864 = P15_58297; ({ const Value t122865[] = {glue({TX(8343), y_58310, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122864, NM(128), SITE(78023), t122865, uint32_t(4)); }); });
}
(void)({ const Value t122866 = P15_58297; ({ const Value t122867[] = {({ const Value t122868[] = {TX(8340)}; call(G.half_737, undefined, t122868, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122866, NM(117), SITE(78024), t122867, uint32_t(4)); }); });
(void)({ const Value t122869 = P15_58297; ({ const Value t122870[] = {TX(143), ({ const Value t122871[] = {TX(8345)}; call(G.shut_739, undefined, t122871, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t122869, NM(133), SITE(78025), t122870, uint32_t(3)); }); });
for (Walk t122872(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t122872.next();) { Value x_58311 = t122872.now();
(void)({ const Value t122873 = P15_58297; ({ const Value t122874[] = {glue({TX(89), x_58311, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t122873, NM(128), SITE(78026), t122874, uint32_t(4)); }); });
}
(void)({ const Value t122875 = P15_58297; ({ const Value t122876[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t122875, NM(136), SITE(78027), t122876, uint32_t(4)); }); });
(void)({ const Value t122877 = P15_58297; ({ const Value t122878[] = {({ const Value t122879[] = {TX(8347)}; call(G.half_737, undefined, t122879, uint32_t(1)); }), TX(70)}; invoke(t122877, NM(116), SITE(78028), t122878, uint32_t(2)); }); });
for (Walk t122880(listed({Value(29.4), Value(32.6)})); t122880.next();) { Value y_58312 = t122880.now();
{
(void)({ const Value t122881 = P15_58297; ({ const Value t122882[] = {glue({TX(8348), y_58312, TX(8349)}), Value(1.1), TX(281)}; invoke(t122881, NM(117), SITE(78029), t122882, uint32_t(3)); }); });
(void)({ const Value t122883 = P15_58297; ({ const Value t122884[] = {glue({TX(8348), add(y_58312, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t122883, NM(117), SITE(78030), t122884, uint32_t(4)); }); });
}
}
for (Walk t122885(listed({Value(9.6), Value(28.8)})); t122885.next();) { Value x_58313 = t122885.now();
(void)({ const Value t122886 = P15_58297; ({ const Value t122887[] = {glue({TX(89), x_58313, TX(8350)}), Value(1.1), TX(281)}; invoke(t122886, NM(128), SITE(78031), t122887, uint32_t(3)); }); });
}
(void)({ const Value t122888 = P15_58297; ({ const Value t122889[] = {({ const Value t122890[] = {TX(8351)}; call(G.shut_739, undefined, t122890, uint32_t(1)); }), TX(70)}; invoke(t122888, NM(129), SITE(78032), t122889, uint32_t(2)); }); });
(void)({ const Value t122891 = P15_58297; ({ const Value t122892[] = {({ const Value t122893[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122893, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t122891, NM(129), SITE(78033), t122892, uint32_t(2)); }); });
(void)({ const Value t122894 = P15_58297; ({ const Value t122895[] = {({ const Value t122896[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122896, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t122894, NM(128), SITE(78034), t122895, uint32_t(4)); }); });
(void)({ const Value t122897 = P15_58297; ({ const Value t122898[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t122897, NM(128), SITE(78035), t122898, uint32_t(4)); }); });
(void)({ const Value t122899 = P15_58297; ({ const Value t122900[] = {({ const Value t122901[] = {TX(8353)}; call(G.run2_740, undefined, t122901, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122899, NM(128), SITE(78036), t122900, uint32_t(4)); }); });
(void)({ const Value t122902 = P15_58297; ({ const Value t122903[] = {({ const Value t122904[] = {TX(8354)}; call(G.run2_740, undefined, t122904, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122902, NM(128), SITE(78037), t122903, uint32_t(4)); }); });
(void)({ const Value t122905 = P15_58297; ({ const Value t122906[] = {({ const Value t122907[] = {TX(8355)}; call(G.shut_739, undefined, t122907, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122905, NM(135), SITE(78038), t122906, uint32_t(4)); }); });
return undefined;
}
// front 26515
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58414 = c[0]; 
(void)({ const Value t124195 = P15_58414; ({ const Value t124196[] = {({ const Value t124197[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124197, uint32_t(4)); }), TX(70)}; invoke(t124195, NM(116), SITE(78458), t124196, uint32_t(2)); }); });
(void)({ const Value t124198 = P15_58414; ({ const Value t124199[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t124198, NM(150), SITE(78459), t124199, uint32_t(3)); }); });
(void)({ const Value t124200 = P15_58414; ({ const Value t124201[] = {({ const Value t124202[] = {TX(8607)}; call(G.half_737, undefined, t124202, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124200, NM(127), SITE(78460), t124201, uint32_t(4)); }); });
(void)({ const Value t124203[] = {P15_58414, ({ const Value t124204[] = {G.E59f_768}; call(G.half_737, undefined, t124204, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint_744, undefined, t124203, uint32_t(6)); });
(void)({ const Value t124205[] = {P15_58414, ({ const Value t124206[] = {TX(8608)}; call(G.half_737, undefined, t124206, uint32_t(1)); }), ({ const Value t124207[] = {TX(8609)}; call(G.half_737, undefined, t124207, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane2_746, undefined, t124205, uint32_t(5)); });
(void)({ const Value t124208 = P15_58414; ({ const Value t124209[] = {({ const Value t124210[] = {TX(8610)}; call(G.run2_740, undefined, t124210, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124208, NM(117), SITE(78461), t124209, uint32_t(4)); }); });
(void)({ const Value t124211 = P15_58414; ({ const Value t124212[] = {({ const Value t124213[] = {TX(8611)}; call(G.run2_740, undefined, t124213, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124211, NM(117), SITE(78462), t124212, uint32_t(4)); }); });
(void)({ const Value t124214 = P15_58414; ({ const Value t124215[] = {({ const Value t124216[] = {TX(8612)}; call(G.half_737, undefined, t124216, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.45), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124214, NM(127), SITE(78463), t124215, uint32_t(4)); }); });
(void)({ const Value t124217 = P15_58414; ({ const Value t124218[] = {({ const Value t124219[] = {TX(8613)}; call(G.run2_740, undefined, t124219, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124217, NM(128), SITE(78464), t124218, uint32_t(4)); }); });
(void)({ const Value t124220 = P15_58414; ({ const Value t124221[] = {({ const Value t124222[] = {TX(8614)}; call(G.run2_740, undefined, t124222, uint32_t(1)); }), Value(0.45), TX(123), Value(0.4)}; invoke(t124220, NM(128), SITE(78465), t124221, uint32_t(4)); }); });
(void)({ const Value t124223 = P15_58414; ({ const Value t124224[] = {({ const Value t124225[] = {TX(8615)}; call(G.shut_739, undefined, t124225, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124223, NM(135), SITE(78466), t124224, uint32_t(4)); }); });
(void)({ const Value t124226 = P15_58414; ({ const Value t124227[] = {({ const Value t124228[] = {TX(8616)}; call(G.arch_738, undefined, t124228, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124226, NM(117), SITE(78467), t124227, uint32_t(4)); }); });
(void)({ const Value t124229 = P15_58414; ({ const Value t124230[] = {({ const Value t124231[] = {TX(8617)}; call(G.half_737, undefined, t124231, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t124229, NM(116), SITE(78468), t124230, uint32_t(3)); }); });
Value o_58415 = TX(8618);
(void)({ const Value t124232 = P15_58414; ({ const Value t124233[] = {({ const Value t124234[] = {o_58415}; call(G.shut_739, undefined, t124234, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124232, NM(129), SITE(78469), t124233, uint32_t(3)); }); });
(void)({ const Value t124235 = P15_58414; ({ const Value t124236[] = {TX(7020), ({ const Value t124237[] = {TX(8619)}; call(G.shut_739, undefined, t124237, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t124235, NM(133), SITE(78470), t124236, uint32_t(3)); }); });
(void)({ const Value t124238 = P15_58414; ({ const Value t124239[] = {TX(117), ({ const Value t124240[] = {TX(8620)}; call(G.shut_739, undefined, t124240, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t124238, NM(133), SITE(78471), t124239, uint32_t(3)); }); });
(void)({ const Value t124241 = P15_58414; ({ const Value t124242[] = {({ const Value t124243[] = {TX(8620)}; call(G.shut_739, undefined, t124243, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.26)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124241, NM(135), SITE(78472), t124242, uint32_t(4)); }); });
(void)({ const Value t124244 = P15_58414; ({ const Value t124245[] = {TX(143), ({ const Value t124246[] = {TX(8621)}; call(G.shut_739, undefined, t124246, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t124244, NM(133), SITE(78473), t124245, uint32_t(3)); }); });
for (Walk t124247(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t124247.next();) { Value x_58416 = t124247.now();
(void)({ const Value t124248 = P15_58414; ({ const Value t124249[] = {glue({TX(89), x_58416, TX(8622)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124248, NM(128), SITE(78474), t124249, uint32_t(4)); }); });
}
(void)({ const Value t124250 = P15_58414; ({ const Value t124251[] = {({ const Value t124252[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov4_741, undefined, t124252, uint32_t(3)); }), Value(0.35), TX(119), Value(0.3)}; invoke(t124250, NM(128), SITE(78475), t124251, uint32_t(4)); }); });
for (Walk t124253(listed({Value(36.0), Value(39.6)})); t124253.next();) { Value x_58417 = t124253.now();
(void)({ const Value t124254 = P15_58414; ({ const Value t124255[] = {glue({TX(89), x_58417, TX(8623), Value((less(x_58417, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(119), Value(0.4)}; invoke(t124254, NM(128), SITE(78476), t124255, uint32_t(4)); }); });
}
(void)({ const Value t124256 = P15_58414; ({ const Value t124257[] = {({ const Value t124258[] = {TX(8624)}; call(G.half_737, undefined, t124258, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.86), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124256, NM(127), SITE(78477), t124257, uint32_t(4)); }); });
(void)({ const Value t124259 = P15_58414; ({ const Value t124260[] = {({ const Value t124261[] = {TX(8625)}; call(G.arch_738, undefined, t124261, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t124259, NM(117), SITE(78478), t124260, uint32_t(4)); }); });
for (Walk t124262(listed({Value(53.6), Value(50.4), Value(47.0)})); t124262.next();) { Value y_58418 = t124262.now();
(void)({ const Value t124263 = P15_58414; ({ const Value t124264[] = {({ const Value t124265[] = {glue({TX(8485), y_58418, TX(8626), y_58418, TX(8602), Value((num(y_58418) - 1.0))})}; call(G.arch_738, undefined, t124265, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124263, NM(117), SITE(78479), t124264, uint32_t(4)); }); });
}
(void)({ const Value t124266 = P15_58414; ({ const Value t124267[] = {({ const Value t124268[] = {TX(8627)}; call(G.half_737, undefined, t124268, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(119)}), listed({Value(0.5), TX(70)}), listed({Value(1.0), TX(70)})})}; invoke(t124266, NM(127), SITE(78480), t124267, uint32_t(4)); }); });
(void)({ const Value t124269 = P15_58414; ({ const Value t124270[] = {({ const Value t124271[] = {TX(8627)}; call(G.half_737, undefined, t124271, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124269, NM(117), SITE(78481), t124270, uint32_t(4)); }); });
(void)({ const Value t124272 = P15_58414; ({ const Value t124273[] = {TX(8628), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t124272, NM(117), SITE(78482), t124273, uint32_t(4)); }); });
(void)({ const Value t124274 = P15_58414; ({ const Value t124275[] = {({ const Value t124276[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124276, uint32_t(3)); }), TX(281)}; invoke(t124274, NM(129), SITE(78483), t124275, uint32_t(2)); }); });
(void)({ const Value t124277 = P15_58414; ({ const Value t124278[] = {({ const Value t124279[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov4_741, undefined, t124279, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t124277, NM(135), SITE(78484), t124278, uint32_t(4)); }); });
(void)({ const Value t124280 = P15_58414; ({ const Value t124281[] = {({ const Value t124282[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov4_741, undefined, t124282, uint32_t(3)); }), TX(70)}; invoke(t124280, NM(129), SITE(78485), t124281, uint32_t(2)); }); });
(void)({ const Value t124283 = P15_58414; ({ const Value t124284[] = {({ const Value t124285[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124285, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t124283, NM(129), SITE(78486), t124284, uint32_t(2)); }); });
(void)({ const Value t124286 = P15_58414; ({ const Value t124287[] = {({ const Value t124288[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov4_741, undefined, t124288, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t124286, NM(135), SITE(78487), t124287, uint32_t(4)); }); });
(void)({ const Value t124289 = P15_58414; ({ const Value t124290[] = {TX(8629), Value(0.25), TX(119), Value(0.5)}; invoke(t124289, NM(128), SITE(78488), t124290, uint32_t(4)); }); });
(void)({ const Value t124291 = P15_58414; ({ const Value t124292[] = {({ const Value t124293[] = {TX(8630)}; call(G.shut_739, undefined, t124293, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(70)})})}; invoke(t124291, NM(135), SITE(78489), t124292, uint32_t(4)); }); });
(void)({ const Value t124294 = P15_58414; ({ const Value t124295[] = {({ const Value t124296[] = {TX(8630)}; call(G.shut_739, undefined, t124296, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t124294, NM(128), SITE(78490), t124295, uint32_t(4)); }); });
(void)({ const Value t124297 = P15_58414; ({ const Value t124298[] = {({ const Value t124299[] = {TX(8631)}; call(G.half_737, undefined, t124299, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124297, NM(127), SITE(78491), t124298, uint32_t(4)); }); });
(void)({ const Value t124300 = P15_58414; ({ const Value t124301[] = {({ const Value t124302[] = {TX(8632)}; call(G.arch_738, undefined, t124302, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124300, NM(117), SITE(78492), t124301, uint32_t(4)); }); });
(void)({ const Value t124303 = P15_58414; ({ const Value t124304[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t124303, NM(136), SITE(78493), t124304, uint32_t(4)); }); });
(void)({ const Value t124305 = P15_58414; ({ const Value t124306[] = {({ const Value t124307[] = {TX(8633)}; call(G.run2_740, undefined, t124307, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124305, NM(128), SITE(78494), t124306, uint32_t(4)); }); });
return undefined;
}
// bonnet 26842
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58458 = c[0]; 
Value b_58459 = ({ const Value t124918[] = {TX(8757)}; call(G.shut_739, undefined, t124918, uint32_t(1)); });
(void)({ const Value t124919 = P15_58458; ({ const Value t124920[] = {b_58459, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124919, NM(127), SITE(78694), t124920, uint32_t(4)); }); });
(void)({ const Value t124921 = P15_58458; ({ const Value t124922[] = {({ const Value t124923[] = {TX(8758)}; call(G.run2_740, undefined, t124923, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124921, NM(117), SITE(78695), t124922, uint32_t(4)); }); });
(void)({ const Value t124924 = P15_58458; ({ const Value t124925[] = {({ const Value t124926[] = {TX(8759)}; call(G.run2_740, undefined, t124926, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124924, NM(117), SITE(78696), t124925, uint32_t(4)); }); });
(void)({ const Value t124927 = P15_58458; ({ const Value t124928[] = {({ const Value t124929[] = {TX(8760)}; call(G.run2_740, undefined, t124929, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124927, NM(117), SITE(78697), t124928, uint32_t(4)); }); });
return undefined;
}
// dim15 29622
Value f8902(Value d_59110, double y02_59111, double y12_59112, Value s2_59113, Value b_59114, Value P15_59099) { 
return ({ const Value t128960 = P15_59099; const Value t128961 = element(t128960, (truthy(b_59114) ? TX(8891) : TX(199))); ({ const Value t128962[] = {d_59110, Value(y02_59111), Value(y12_59112), ({ const Value t128963 = s2_59113; ({ const Value t128964[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t128963, NM(16), SITE(80262), t128964, uint32_t(1)); }); })}; call(t128961, t128960, t128962, uint32_t(4)); }); });
}
// rear 30468
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59364 = c[0]; 
(void)({ const Value t130360 = P15_59364; ({ const Value t130361[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130360, NM(150), SITE(80786), t130361, uint32_t(3)); }); });
(void)({ const Value t130362 = P15_59364; ({ const Value t130363[] = {TX(9759), TX(70)}; invoke(t130362, NM(116), SITE(80787), t130363, uint32_t(2)); }); });
(void)({ const Value t130364[] = {P15_59364, ({ const Value t130365[] = {G.S28_857}; call(G.hull2_835, undefined, t130365, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130364, uint32_t(5)); });
(void)({ const Value t130366 = P15_59364; ({ const Value t130367[] = {({ const Value t130368[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130368, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130366, NM(127), SITE(80788), t130367, uint32_t(4)); }); });
(void)({ const Value t130369 = P15_59364; ({ const Value t130370[] = {({ const Value t130371[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130371, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130369, NM(117), SITE(80789), t130370, uint32_t(4)); }); });
(void)({ const Value t130372[] = {P15_59364, ({ const Value t130373[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130373, uint32_t(1)); }), ({ const Value t130374[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130374, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130372, uint32_t(5)); });
(void)({ const Value t130375 = P15_59364; ({ const Value t130376[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130375, NM(128), SITE(80790), t130376, uint32_t(4)); }); });
(void)({ const Value t130377 = P15_59364; ({ const Value t130378[] = {TX(9761), TX(70)}; invoke(t130377, NM(129), SITE(80791), t130378, uint32_t(2)); }); });
(void)({ const Value t130379 = P15_59364; ({ const Value t130380[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130379, NM(128), SITE(80792), t130380, uint32_t(4)); }); });
(void)({ const Value t130381 = P15_59364; ({ const Value t130382[] = {({ const Value t130383[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130383, uint32_t(3)); }), TX(70)}; invoke(t130381, NM(116), SITE(80793), t130382, uint32_t(2)); }); });
(void)({ const Value t130384 = P15_59364; ({ const Value t130385[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130384, NM(117), SITE(80794), t130385, uint32_t(4)); }); });
(void)({ const Value t130386 = P15_59364; ({ const Value t130387[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130386, NM(117), SITE(80795), t130387, uint32_t(4)); }); });
(void)({ const Value t130388 = P15_59364; ({ const Value t130389[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130388, NM(117), SITE(80796), t130389, uint32_t(4)); }); });
(void)({ const Value t130390 = P15_59364; ({ const Value t130391[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130390, NM(117), SITE(80797), t130391, uint32_t(4)); }); });
Value v_59365 = TX(9767);
(void)({ const Value t130392 = P15_59364; ({ const Value t130393[] = {v_59365, TX(70)}; invoke(t130392, NM(129), SITE(80798), t130393, uint32_t(2)); }); });
{ double y_59366 = 63.4;
for (; (y_59366 < 79.0); (void)(y_59366 = (y_59366 + 2.0))) {
(void)({ const Value t130395 = P15_59364; ({ const Value t130396[] = {glue({TX(9768), Value(y_59366), TX(69), Value(((y_59366 > 76.0) ? 78.4 : ((y_59366 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59366)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130395, NM(128), SITE(80799), t130396, uint32_t(4)); }); });
} }
(void)({ const Value t130397 = P15_59364; ({ const Value t130398[] = {v_59365, Value(0.6), TX(123), Value(0.8)}; invoke(t130397, NM(128), SITE(80800), t130398, uint32_t(4)); }); });
(void)({ const Value t130399 = P15_59364; ({ const Value t130400[] = {TX(9769), TX(70)}; invoke(t130399, NM(129), SITE(80801), t130400, uint32_t(2)); }); });
(void)({ const Value t130401 = P15_59364; ({ const Value t130402[] = {TX(143), TX(9770)}; invoke(t130401, NM(133), SITE(80802), t130402, uint32_t(2)); }); });
(void)({ const Value t130403 = P15_59364; ({ const Value t130404[] = {TX(60), TX(9771)}; invoke(t130403, NM(133), SITE(80803), t130404, uint32_t(2)); }); });
{ double y_59367 = 62.4;
for (; (y_59367 < 81.0); (void)(y_59367 = (y_59367 + 1.8))) {
(void)({ const Value t130406 = P15_59364; ({ const Value t130407[] = {glue({TX(9772), Value(y_59367), TX(69), Value(((y_59367 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59367)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130406, NM(128), SITE(80804), t130407, uint32_t(4)); }); });
} }
(void)({ const Value t130408 = P15_59364; ({ const Value t130409[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130408, NM(135), SITE(80805), t130409, uint32_t(4)); }); });
(void)({ const Value t130410 = P15_59364; ({ const Value t130411[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130410, NM(116), SITE(80806), t130411, uint32_t(3)); }); });
(void)({ const Value t130412 = P15_59364; ({ const Value t130413[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130412, NM(127), SITE(80807), t130413, uint32_t(4)); }); });
(void)({ const Value t130414 = P15_59364; ({ const Value t130415[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130414, NM(136), SITE(80808), t130415, uint32_t(4)); }); });
(void)({ const Value t130416 = P15_59364; ({ const Value t130417[] = {({ const Value t130418[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130418, uint32_t(5)); }), TX(1971)}; invoke(t130416, NM(129), SITE(80809), t130417, uint32_t(2)); }); });
(void)({ const Value t130419 = P15_59364; ({ const Value t130420[] = {({ const Value t130421[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130421, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130419, NM(135), SITE(80810), t130420, uint32_t(4)); }); });
(void)({ const Value t130422 = P15_59364; ({ const Value t130423[] = {({ const Value t130424[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130424, uint32_t(5)); }), TX(70)}; invoke(t130422, NM(129), SITE(80811), t130423, uint32_t(2)); }); });
(void)({ const Value t130425 = P15_59364; ({ const Value t130426[] = {TX(144), ({ const Value t130427[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130427, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130425, NM(133), SITE(80812), t130426, uint32_t(3)); }); });
(void)({ const Value t130428 = P15_59364; ({ const Value t130429[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130428, NM(128), SITE(80813), t130429, uint32_t(4)); }); });
(void)({ const Value t130430 = P15_59364; ({ const Value t130431[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130430, NM(117), SITE(80814), t130431, uint32_t(4)); }); });
(void)({ const Value t130432 = P15_59364; ({ const Value t130433[] = {({ const Value t130434[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130434, uint32_t(3)); }), TX(70)}; invoke(t130432, NM(116), SITE(80815), t130433, uint32_t(2)); }); });
(void)({ const Value t130435 = P15_59364; ({ const Value t130436[] = {({ const Value t130437[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130437, uint32_t(3)); }), TX(152)}; invoke(t130435, NM(116), SITE(80816), t130436, uint32_t(2)); }); });
(void)({ const Value t130438 = P15_59364; ({ const Value t130439[] = {TX(9777), TX(1971), Value(0.8)}; invoke(t130438, NM(116), SITE(80817), t130439, uint32_t(3)); }); });
(void)({ const Value t130440 = P15_59364; ({ const Value t130441[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130440, NM(117), SITE(80818), t130441, uint32_t(4)); }); });
(void)({ const Value t130442 = P15_59364; ({ const Value t130443[] = {({ const Value t130444[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130444, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130442, NM(127), SITE(80819), t130443, uint32_t(4)); }); });
(void)({ const Value t130445 = P15_59364; ({ const Value t130446[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130445, NM(117), SITE(80820), t130446, uint32_t(4)); }); });
(void)({ const Value t130447 = P15_59364; ({ const Value t130448[] = {({ const Value t130449[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130449, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130447, NM(127), SITE(80821), t130448, uint32_t(4)); }); });
(void)({ const Value t130450 = P15_59364; ({ const Value t130451[] = {({ const Value t130452[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130452, uint32_t(5)); }), TX(1971)}; invoke(t130450, NM(129), SITE(80822), t130451, uint32_t(2)); }); });
(void)({ const Value t130453 = P15_59364; ({ const Value t130454[] = {({ const Value t130455[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130455, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130453, NM(129), SITE(80823), t130454, uint32_t(2)); }); });
(void)({ const Value t130456 = P15_59364; ({ const Value t130457[] = {TX(9780), TX(70)}; invoke(t130456, NM(116), SITE(80824), t130457, uint32_t(2)); }); });
(void)({ const Value t130458 = P15_59364; ({ const Value t130459[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130458, NM(117), SITE(80825), t130459, uint32_t(4)); }); });
(void)({ const Value t130460 = P15_59364; ({ const Value t130461[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130460, NM(116), SITE(80826), t130461, uint32_t(2)); }); });
{ double x_59368 = (-20.0);
for (; (x_59368 < 46.0); (void)(x_59368 = (x_59368 + 11.0))) {
for (Walk t130463(listed({Value(20.0), Value(22.0), Value(24.0)})); t130463.next();) { Value y_59369 = t130463.now();
(void)({ const Value t130464 = P15_59364; ({ const Value t130465[] = {glue({TX(89), Value(x_59368), TX(1), y_59369, TX(9783)}), TX(70)}; invoke(t130464, NM(116), SITE(80827), t130465, uint32_t(2)); }); });
}
} }
(void)({ const Value t130466 = P15_59364; ({ const Value t130467[] = {({ const Value t130468[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130468, uint32_t(5)); }), TX(70)}; invoke(t130466, NM(116), SITE(80828), t130467, uint32_t(2)); }); });
(void)({ const Value t130469 = P15_59364; ({ const Value t130470[] = {({ const Value t130471[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130471, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130469, NM(116), SITE(80829), t130470, uint32_t(2)); }); });
(void)({ const Value t130472 = P15_59364; ({ const Value t130473[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130472, NM(153), SITE(80830), t130473, uint32_t(5)); }); });
(void)({ const Value t130474 = P15_59364; ({ const Value t130475[] = {({ const Value t130476[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130476, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130474, NM(117), SITE(80831), t130475, uint32_t(4)); }); });
return undefined;
}
// oil 31514
Value w8987(const Call& c) { (void)c;     Value t_59604 = c[0]; 
return Value(less(({ const Value t132148 = get(t_59604, NM(2695), SITE(81489)); truthy(t132148) ? t132148 : Value(0.0); }), Value(0.7), 0));
}
// dash 33074
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60076 = c[0]; 
Value T6_60077 = TX(10644);
(void)({ const Value t134780 = P15_60076; ({ const Value t134781[] = {T6_60077, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t134780, NM(116), SITE(82537), t134781, uint32_t(2)); }); });
(void)({ const Value t134782 = P15_60076; ({ const Value t134783[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t134782, NM(127), SITE(82538), t134783, uint32_t(4)); }); });
Value B14_60078 = TX(10646);
(void)({ const Value t134784 = P15_60076; ({ const Value t134785[] = {B14_60078, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t134784, NM(127), SITE(82539), t134785, uint32_t(4)); }); });
(void)({ const Value t134786 = P15_60076; ({ const Value t134787[] = {B14_60078, Value(0.4), TX(70), Value(0.9)}; invoke(t134786, NM(117), SITE(82540), t134787, uint32_t(4)); }); });
for (Walk t134788(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t134788.next();) { const Value t134789 = listOf(t134788.now()); Value x_60081 = element(t134789, 0.0); Value w_60082 = element(t134789, 1.0);
{
(void)({ const Value t134790 = P15_60076; ({ const Value t134791[] = {({ const Value t134792[] = {x_60081, Value((-28.0)), w_60082, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t134792, uint32_t(5)); }), TX(70)}; invoke(t134790, NM(116), SITE(82541), t134791, uint32_t(2)); }); });
{ double i_60083 = 1.0;
for (; (i_60083 < 6.0); (i_60083 = (i_60083 + 1.0))) {
(void)({ const Value t134794 = P15_60076; ({ const Value t134795[] = {glue({TX(89), Value(({ double t134796 = (num(x_60081) - (num(w_60082) / 2.0)); (t134796 + ((num(w_60082) * i_60083) / 6.0)); })), TX(10647), Value(({ double t134797 = (num(x_60081) - (num(w_60082) / 2.0)); (t134797 + ((num(w_60082) * i_60083) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t134794, NM(117), SITE(82542), t134795, uint32_t(4)); }); });
} }
(void)({ const Value t134798 = P15_60076; ({ const Value t134799[] = {glue({TX(89), Value(((num(x_60081) - (num(w_60082) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60081, Value((num(w_60082) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t134798, NM(117), SITE(82543), t134799, uint32_t(4)); }); });
}
}
(void)({ const Value t134800 = P15_60076; ({ const Value t134801[] = {({ const Value t134802[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t134802, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t134800, NM(116), SITE(82544), t134801, uint32_t(2)); }); });
(void)({ const Value t134803 = P15_60076; ({ const Value t134804[] = {({ const Value t134805[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t134805, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t134803, NM(117), SITE(82545), t134804, uint32_t(4)); }); });
(void)({ const Value t134806 = P15_60076; ({ const Value t134807[] = {({ const Value t134808[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t134808, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t134806, NM(116), SITE(82546), t134807, uint32_t(2)); }); });
(void)({ const Value t134809 = P15_60076; ({ const Value t134810[] = {({ const Value t134811[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t134811, uint32_t(5)); }), TX(70)}; invoke(t134809, NM(116), SITE(82547), t134810, uint32_t(2)); }); });
{ double k_60084 = (-1.0);
for (; (k_60084 < 2.0); (k_60084 = (k_60084 + 1.0))) {
(void)({ const Value t134813 = P15_60076; ({ const Value t134814[] = {glue({TX(10651), Value(((-30.4) + (k_60084 * 1.7))), TX(10652), Value(((-30.4) + (k_60084 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t134813, NM(117), SITE(82548), t134814, uint32_t(4)); }); });
} }
(void)({ const Value t134815 = P15_60076; ({ const Value t134816[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t134815, NM(116), SITE(82549), t134816, uint32_t(2)); }); });
(void)({ const Value t134817 = P15_60076; ({ const Value t134818[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134817, NM(127), SITE(82550), t134818, uint32_t(4)); }); });
(void)({ const Value t134819 = P15_60076; ({ const Value t134820[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t134819, NM(117), SITE(82551), t134820, uint32_t(4)); }); });
Value C7_60079 = TX(10655);
(void)({ const Value t134821 = P15_60076; ({ const Value t134822[] = {C7_60079, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t134821, NM(116), SITE(82552), t134822, uint32_t(2)); }); });
(void)({ const Value t134823 = P15_60076; ({ const Value t134824[] = {C7_60079, Value(0.4), TX(70), Value(0.8)}; invoke(t134823, NM(117), SITE(82553), t134824, uint32_t(4)); }); });
for (Walk t134825(listed({TX(10656), TX(10657)})); t134825.next();) { Value d_60085 = t134825.now();
{
(void)({ const Value t134826 = P15_60076; ({ const Value t134827[] = {d_60085, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t134826, NM(127), SITE(82554), t134827, uint32_t(4)); }); });
(void)({ const Value t134828 = P15_60076; ({ const Value t134829[] = {d_60085, Value(0.3), TX(70), Value(0.8)}; invoke(t134828, NM(117), SITE(82555), t134829, uint32_t(4)); }); });
}
}
for (Walk t134830(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t134830.next();) { const Value t134831 = listOf(t134830.now()); Value x_60086 = element(t134831, 0.0); Value y_60087 = element(t134831, 1.0);
{
(void)({ const Value t134832 = P15_60076; ({ const Value t134833[] = {({ const Value t134834[] = {x_60086, y_60087, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t134834, uint32_t(4)); }), TX(70)}; invoke(t134832, NM(116), SITE(82556), t134833, uint32_t(2)); }); });
(void)({ const Value t134835 = P15_60076; ({ const Value t134836[] = {({ const Value t134837[] = {x_60086, add(y_60087, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t134837, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t134835, NM(116), SITE(82557), t134836, uint32_t(3)); }); });
}
}
(void)({ const Value t134838 = P15_60076; ({ const Value t134839[] = {({ const Value t134840[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t134840, uint32_t(5)); }), TX(70)}; invoke(t134838, NM(116), SITE(82558), t134839, uint32_t(2)); }); });
(void)({ const Value t134841 = P15_60076; ({ const Value t134842[] = {({ const Value t134843[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t134843, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t134841, NM(116), SITE(82559), t134842, uint32_t(2)); }); });
(void)({ const Value t134844 = P15_60076; ({ const Value t134845[] = {({ const Value t134846[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134846, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134844, NM(116), SITE(82560), t134845, uint32_t(2)); }); });
(void)({ const Value t134847 = P15_60076; ({ const Value t134848[] = {({ const Value t134849[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t134849, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134847, NM(116), SITE(82561), t134848, uint32_t(2)); }); });
(void)({ const Value t134850 = P15_60076; ({ const Value t134851[] = {({ const Value t134852[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t134852, uint32_t(4)); }), TX(152)}; invoke(t134850, NM(116), SITE(82562), t134851, uint32_t(2)); }); });
(void)({ const Value t134853 = P15_60076; ({ const Value t134854[] = {({ const Value t134855[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t134855, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t134853, NM(116), SITE(82563), t134854, uint32_t(2)); }); });
(void)({ const Value t134856[] = {P15_60076, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t134856, uint32_t(6)); });
Value H7_60080 = TX(10658);
(void)({ const Value t134857 = P15_60076; ({ const Value t134858[] = {H7_60080, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t134857, NM(116), SITE(82564), t134858, uint32_t(2)); }); });
(void)({ const Value t134859 = P15_60076; ({ const Value t134860[] = {H7_60080, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t134859, NM(127), SITE(82565), t134860, uint32_t(4)); }); });
(void)({ const Value t134861 = P15_60076; ({ const Value t134862[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t134861, NM(116), SITE(82566), t134862, uint32_t(2)); }); });
(void)({ const Value t134863[] = {P15_60076, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t134863, uint32_t(5)); });
(void)({ const Value t134864 = P15_60076; ({ const Value t134865[] = {({ const Value t134866[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134866, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t134864, NM(116), SITE(82567), t134865, uint32_t(2)); }); });
(void)({ const Value t134867 = P15_60076; ({ const Value t134868[] = {({ const Value t134869[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t134869, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134867, NM(117), SITE(82568), t134868, uint32_t(4)); }); });
{ double i_60088 = (-1.0);
for (; (i_60088 < 2.0); (i_60088 = (i_60088 + 1.0))) {
(void)({ const Value t134871 = P15_60076; ({ const Value t134872[] = {glue({TX(89), Value((23.6 + i_60088)), TX(10660), Value((23.6 + i_60088)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t134871, NM(117), SITE(82569), t134872, uint32_t(4)); }); });
} }
return undefined;
}
// draw 34043
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60273 = c[0]; 
(void)({ const Value t136690[] = {P15_60273, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t136690, uint32_t(3)); });
Value c2_60274 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t136691(listed({Value((-1.0)), Value(1.0)})); t136691.next();) { Value k_60275 = t136691.now();
(void)({ const Value t136692[] = {P15_60273, listed({listed({Value((num(k_60275) * 4.0)), Value(0.4)}), listed({Value((num(k_60275) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60274}; call(G.spoke2_749, undefined, t136692, uint32_t(5)); });
}
(void)({ const Value t136693[] = {P15_60273, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60274}; call(G.spoke2_749, undefined, t136693, uint32_t(5)); });
(void)({ const Value t136694[] = {P15_60273, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t136694, uint32_t(4)); });
(void)({ const Value t136695 = P15_60273; ({ const Value t136696[] = {({ const Value t136697[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136697, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t136695, NM(127), SITE(83188), t136696, uint32_t(4)); }); });
(void)({ const Value t136698 = P15_60273; ({ const Value t136699[] = {({ const Value t136700[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t136700, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t136698, NM(117), SITE(83189), t136699, uint32_t(4)); }); });
{ double k_60276 = 0.0;
for (; (k_60276 < 6.0); (k_60276 = (k_60276 + 1.0))) {
(void)({ const Value t136702 = P15_60273; ({ const Value t136703[] = {({ const Value t136704[] = {Value((5.2 * std::cos((k_60276 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60276 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t136704, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t136702, NM(116), SITE(83190), t136703, uint32_t(2)); }); });
} }
(void)({ const Value t136705 = P15_60273; ({ const Value t136706[] = {({ const Value t136707[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t136707, uint32_t(3)); }), TX(70)}; invoke(t136705, NM(116), SITE(83191), t136706, uint32_t(2)); }); });
(void)({ const Value t136708 = P15_60273; ({ const Value t136709[] = {({ const Value t136710[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136710, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t136708, NM(116), SITE(83192), t136709, uint32_t(2)); }); });
(void)({ const Value t136711 = P15_60273; ({ const Value t136712[] = {({ const Value t136713[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t136713, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t136711, NM(127), SITE(83193), t136712, uint32_t(4)); }); });
return undefined;
}
// flick 34436
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60367 = c[0]; Value x_60368 = c[1]; Value y_60369 = c[2]; 
(void)({ const Value t137465 = P15_60367; ({ const Value t137466[] = {({ const Value t137467[] = {x_60368, y_60369, Value(1.3)}; call(G.ov4_741, undefined, t137467, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137465, NM(116), SITE(83446), t137466, uint32_t(2)); }); });
(void)({ const Value t137468 = P15_60367; ({ const Value t137469[] = {({ const Value t137470[] = {x_60368, y_60369, Value(0.8)}; call(G.ov4_741, undefined, t137470, uint32_t(3)); }), TX(70)}; invoke(t137468, NM(116), SITE(83447), t137469, uint32_t(2)); }); });
(void)({ const Value t137471 = P15_60367; ({ const Value t137472[] = {glue({TX(89), x_60368, TX(1), y_60369, TX(11121)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137471, NM(117), SITE(83448), t137472, uint32_t(4)); }); });
return undefined;
}
// draw 35474
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60879 = c[0]; Value L5_60880 = c[1]; Value X_60881 = c[2]; 
const Value t139302 = listOf(({ const Value t139301[] = {P15_60879, L5_60880, X_60881, made(SHAPE(1477), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139301, uint32_t(4)); })); Value x_60882 = element(t139302, 0.0); Value y_60883 = element(t139302, 1.0);
(void)({ const Value t139303[] = {P15_60879, ({ const Value t139304[] = {Value((num(x_60882) * 0.62)), Value(0.0), Value((num(x_60882) * 0.5)), Value((num(y_60883) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139304, uint32_t(5)); }), Value(0.0), y_60883, Value(0.08)}; call(G.raise_929, undefined, t139303, uint32_t(5)); });
(void)({ const Value t139305[] = {P15_60879, ({ const Value t139306[] = {Value((num(x_60882) * 0.62)), Value(0.0), Value((num(x_60882) * 0.5)), Value((num(y_60883) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139306, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139305, uint32_t(4)); });
Value q2_60884 = ({ const Value t139307[] = {Value((num(L5_60880) - 28.0))}; call(X_60881, undefined, t139307, uint32_t(1)); });
(void)({ const Value t139308[] = {P15_60879, Value((num(q2_60884) * 0.84)), Value((num(q2_60884) * 0.76)), Value(0.0), add(L5_60880, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139308, uint32_t(8)); });
(void)({ const Value t139309[] = {P15_60879, Value((num(q2_60884) * 0.54)), Value((num(q2_60884) * 0.86)), Value((num(L5_60880) - 44.0)), Value((num(L5_60880) - 13.0))}; call(G.lid3_933, undefined, t139309, uint32_t(5)); });
return undefined;
}
// function 35616
Value w9208(const Call& c) { (void)c;     Value t_60992 = c[0]; 
const Value t139540 = listOf(({ const Value t139538 = ({ const Value t139536 = ({ const Value t139534 = t_60992; ({ const Value t139535[] = {TX(253), TX(2)}; invoke(t139534, NM(1654), SITE(84031), t139535, uint32_t(2)); }); }); ({ const Value t139537[] = {TX(1)}; invoke(t139536, NM(20), SITE(84032), t139537, uint32_t(1)); }); }); ({ const Value t139539[] = {global(NM(305), SITE(84033))}; invoke(t139538, NM(16), SITE(84034), t139539, uint32_t(1)); }); })); Value x_60993 = element(t139540, 0.0); Value y_60994 = element(t139540, 1.0);
return listed({x_60993, y_60994, ({ const Value t139541 = t_60992; ({ const Value t139542[] = {TX(253)}; invoke(t139541, NM(202), SITE(84035), t139542, uint32_t(1)); }); })});
}
// strip 35690
Value w9226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61070 = c[0]; Value h1_61071 = c[1]; Value t139666 = c[2]; if (t139666.undef()) t139666 = Value((-14.0)); Value from4_61072 = t139666; Value t139667 = c[3]; if (t139667.undef()) t139667 = Value(60.0); Value to2_61073 = t139667; 
Value a2_61074 = (truthy(({ const Value t139668 = global(NM(122), SITE(84085)); ({ const Value t139669[] = {h0_61070}; invoke(t139668, NM(785), SITE(84086), t139669, uint32_t(1)); }); })) ? h0_61070 : listed({h0_61070, h0_61070})); Value b_61075 = (truthy(({ const Value t139670 = global(NM(122), SITE(84087)); ({ const Value t139671[] = {h1_61071}; invoke(t139670, NM(785), SITE(84088), t139671, uint32_t(1)); }); })) ? h1_61071 : listed({h1_61071, h1_61071})); double n3_61076 = 6.0; Value q2_61077 = Value(array()); double m3_61078 = Jmin(num(to2_61073), num(add(get(self, NM(57), SITE(84089)), Value(4.0))));
{ double i_61079 = 0.0;
for (; (i_61079 <= n3_61076); (i_61079 = (i_61079 + 1.0))) {
{
double t_61080 = (i_61079 / n3_61076);
(void)({ const Value t139673 = q2_61077; ({ const Value t139674[] = {listed({({ const Value t139675[] = {from4_61072, Value(m3_61078), Value(t_61080)}; call(G.mix5_947, undefined, t139675, uint32_t(3)); }), ({ const Value t139676[] = {element(a2_61074, 0.0), element(a2_61074, 1.0), Value(t_61080)}; call(G.mix5_947, undefined, t139676, uint32_t(3)); }), Value(((i_61079 == 0.0) || (i_61079 == n3_61076)))})}; invoke(t139673, NM(2), SITE(84090), t139674, uint32_t(1)); }); });
}
} }
{ double i_61081 = n3_61076;
for (; (i_61081 >= 0.0); (i_61081 = (i_61081 - 1.0))) {
{
double t_61082 = (i_61081 / n3_61076);
(void)({ const Value t139678 = q2_61077; ({ const Value t139679[] = {listed({({ const Value t139680[] = {from4_61072, Value(m3_61078), Value(t_61082)}; call(G.mix5_947, undefined, t139680, uint32_t(3)); }), ({ const Value t139681[] = {element(b_61075, 0.0), element(b_61075, 1.0), Value(t_61082)}; call(G.mix5_947, undefined, t139681, uint32_t(3)); }), Value(((i_61081 == 0.0) || (i_61081 == n3_61076)))})}; invoke(t139678, NM(2), SITE(84091), t139679, uint32_t(1)); }); });
}
} }
return q2_61077;
}
// far 36629
Value w9308(const Call& c) { (void)c;     Value v_61412 = c[0]; Value t141005 = c[1]; if (t141005.undef()) t141005 = Value(0.0); Value x_61413 = t141005; 
return made(SHAPE(1503), {listed({add(Value(71.0), x_61413), v_61412}), listed({add(Value(98.0), x_61413), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61413), Value((num(v_61412) - 0.8))}), Value((num(v_61412) - 1.6)), Value(128.0)});
}
// door 37268
Value w9341(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61514 = c[0]; 
(void)({ const Value t141744 = D11_61514; ({ const Value t141745[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141744, NM(117), SITE(85112), t141745, uint32_t(4)); }); });
Value I2_61515 = TX(11587);
(void)({ const Value t141746 = D11_61514; ({ const Value t141747[] = {I2_61515, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141746, NM(116), SITE(85113), t141747, uint32_t(2)); }); });
{ double h4_61516 = 10.0;
for (; (h4_61516 < 40.0); (void)(h4_61516 = (h4_61516 + 2.4))) {
(void)({ const Value t141749 = D11_61514; ({ const Value t141750[] = {listed({listed({Value(5.0), Value(h4_61516)}), listed({Value(60.0), Value(h4_61516)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t141749, NM(117), SITE(85114), t141750, uint32_t(4)); }); });
} }
(void)({ const Value t141751 = D11_61514; ({ const Value t141752[] = {I2_61515, Value(0.4), TX(70), Value(0.8)}; invoke(t141751, NM(48), SITE(85115), t141752, uint32_t(4)); }); });
(void)({ const Value t141753 = D11_61514; ({ const Value t141754[] = {({ const Value t141755 = D11_61514; ({ const Value t141756[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t141755, NM(476), SITE(85116), t141756, uint32_t(5)); }); }), TX(152), Value(0.9), Value(1.2)}; invoke(t141753, NM(116), SITE(85117), t141754, uint32_t(4)); }); });
(void)({ const Value t141757 = D11_61514; ({ const Value t141758[] = {({ const Value t141759 = D11_61514; ({ const Value t141760[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t141759, NM(476), SITE(85118), t141760, uint32_t(5)); }); }), TX(116), Value(0.95), Value(1.0)}; invoke(t141757, NM(116), SITE(85119), t141758, uint32_t(4)); }); });
(void)({ const Value t141761 = D11_61514; ({ const Value t141762[] = {({ const Value t141763 = D11_61514; ({ const Value t141764[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t141763, NM(476), SITE(85120), t141764, uint32_t(5)); }); }), TX(70), Value(0.8), Value(1.0)}; invoke(t141761, NM(116), SITE(85121), t141762, uint32_t(4)); }); });
(void)({ const Value t141765 = D11_61514; ({ const Value t141766[] = {TX(11588), Value(1.0), TX(116), Value(1.0), Value(2.4)}; invoke(t141765, NM(117), SITE(85122), t141766, uint32_t(5)); }); });
(void)({ const Value t141767 = D11_61514; ({ const Value t141768[] = {TX(11589), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t141767, NM(117), SITE(85123), t141768, uint32_t(5)); }); });
(void)({ const Value t141769 = D11_61514; ({ const Value t141770[] = {TX(11590), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t141769, NM(117), SITE(85124), t141770, uint32_t(5)); }); });
(void)({ const Value t141771[] = {D11_61514, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_968, undefined, t141771, uint32_t(4)); });
(void)({ const Value t141772[] = {D11_61514, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_969, undefined, t141772, uint32_t(5)); });
return undefined;
}
// hush 39356
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62292 = c[0]; 
Value was_62293 = G.quiet2_1145;
(void)(G.quiet2_1145 = Value(true));
{ Finally fin_143043([&] {
(void)(G.quiet2_1145 = was_62293);
});
{
(void)call(f3_62292, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// wide 40055
Value w9552(const Call& c) { (void)c;     Value b_62358 = c[0]; 
return (equal(get(b_62358, NM(83), SITE(86103)), TX(2273)) ? Value((num(get(b_62358, NM(295), SITE(86100))) * 1.6)) : ({ Value t143110 = get(b_62358, NM(295), SITE(86101)); add(t143110, Value(Jmax((num(get(b_62358, NM(295), SITE(86102))) * 0.6), 620.0))); }));
}
// over3 41636
Value w9684(const Call& c) { (void)c;     Value first4_63122 = c[0]; 
return Value(function(w9685, "", 9, {first4_63122}, 2));
}
// squares 41676
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63169 = c[0]; 
for (Walk t145080(get(K2_63169, NM(450), SITE(87424))); t145080.next();) { Value i_63170 = t145080.now();
if (equal(get(i_63170, NM(83), SITE(87425)), TX(616))) {
{
if (equal(get(i_63170, NM(478), SITE(87426)), TX(545))) {
(void)({ const Value t145081[] = {K2_63169, i_63170, Value(63.0), Value(150.0)}; call(G.before_1256, undefined, t145081, uint32_t(4)); });
} else {
if (equal(get(i_63170, NM(478), SITE(87427)), TX(11616))) {
(void)({ const Value t145082[] = {K2_63169, i_63170, Value(63.0), Value(142.0), Value(function(w9697, "", 1, {K2_63169, i_63170}, 2))}; call(G.before_1256, undefined, t145082, uint32_t(5)); });
} else {
if (equal(get(i_63170, NM(478), SITE(87428)), TX(11617))) {
(void)({ const Value t145083[] = {K2_63169, i_63170, Value(63.0), Value(118.0), Value(function(w9699, "", 1, {i_63170, K2_63169}, 2))}; call(G.before_1256, undefined, t145083, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// roof 42343
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63576 = c[0]; Value i_63577 = c[1]; Value B14_63578 = c[2]; Value T6_63579 = c[3]; Value box11_63580 = c[4]; 
Value W9_63581 = G.FLYING_1288; Value P15_63582 = get(T6_63579, NM(876), SITE(88138)); Value l_63583 = ({ const Value t146167 = ({ Arr* t146162 = array(2); spread(t146162, ({ const Value t146165 = ({ const Value t146164 = ({ const Value t146163 = get(W9_63581, NM(68), SITE(88139)); invoke(t146163, NM(74), SITE(88140), nullptr, uint32_t(0)); }); invoke(t146164, NM(59), SITE(88141), nullptr, uint32_t(0)); }); ({ const Value t146166[] = {Value(function(w9788, "", 1, {}, 2))}; invoke(t146165, NM(16), SITE(88142), t146166, uint32_t(1)); }); })); spread(t146162, get(W9_63581, NM(68), SITE(88143))); Value{t146162}; }); ({ const Value t146168[] = {Value(function(w9789, "", 1, {box11_63580, W9_63581}, 2))}; invoke(t146167, NM(16), SITE(88144), t146168, uint32_t(1)); }); }); Value N8_63584 = lengthOf(l_63583, SITE(88145)); const Value t146169 = K2_63576; needObject(t146169); Value c2_63585 = get(t146169, NM(186), SITE(88146));

(void)f9790(1.0, ({ const Value t146170[] = {K2_63576, P15_63582, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1332, undefined, t146170, uint32_t(3)); }), c2_63585, l_63583);
if (({ Value t146171 = element(element(l_63583, 5.0), 2.0); less(t146171, element(element(l_63583, 0.0), 2.0), 1); })) {
(void)f9790(2.0, ({ const Value t146172 = K2_63576; ({ const Value t146173[] = {({ const Value t146174[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63582, undefined, t146174, uint32_t(1)); })}; invoke(t146172, NM(555), SITE(88147), t146173, uint32_t(1)); }); }), c2_63585, l_63583);
}
(void)f9792(1.0, 2.0, ({ const Value t146175 = K2_63576; ({ const Value t146176[] = {({ const Value t146177[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63582, undefined, t146177, uint32_t(1)); })}; invoke(t146175, NM(555), SITE(88148), t146176, uint32_t(1)); }); }), c2_63585, N8_63584, l_63583);
(void)f9792(3.0, 4.0, ({ const Value t146178[] = {K2_63576, T6_63579, get(T6_63579, NM(1079), SITE(88149)), Value(0.95)}; call(G.glow_1330, undefined, t146178, uint32_t(4)); }), c2_63585, N8_63584, l_63583);
Value y02_63588 = ({ const Value t146179 = W9_63581; ({ const Value t146180[] = {Value(7.2)}; invoke(t146179, NM(140), SITE(88150), t146180, uint32_t(1)); }); });
if (less(get(get(K2_63576, NM(207), SITE(88151)), NM(65), SITE(88152)), Value(0.3), 0)) {
(void)({ const Value t146181[] = {B14_63578, TX(553), Value(0.0), add(add(y02_63588, get(W9_63581, NM(174), SITE(88153))), Value(0.06)), Value(0.78), ({ const Value t146182 = K2_63576; ({ const Value t146183[] = {({ const Value t146184[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63582, undefined, t146184, uint32_t(1)); })}; invoke(t146182, NM(555), SITE(88154), t146183, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t146181, uint32_t(6)); });
}
(void)({ const Value t146185[] = {K2_63576, B14_63578, T6_63579, TX(553), Value(0.0), add(add(y02_63588, get(W9_63581, NM(174), SITE(88155))), Value(0.06)), Value(0.78), ({ const Value t146186 = get(T6_63579, NM(1079), SITE(88156)); ({ const Value t146187[] = {Value(function(w9793, "", 1, {}, 2))}; invoke(t146186, NM(16), SITE(88157), t146187, uint32_t(1)); }); })}; call(G.word_1329, undefined, t146185, uint32_t(8)); });
for (Walk t146188(listed({Value((-2.4)), Value(2.4)})); t146188.next();) { Value x_63605 = t146188.now();
(void)({ const Value t146189 = B14_63578; ({ const Value t146190[] = {x_63605, add(y02_63588, get(W9_63581, NM(174), SITE(88158))), Value(0.05), Value(0.3), ({ const Value t146191[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63582, undefined, t146191, uint32_t(1)); }), Value(false)}; invoke(t146189, NM(120), SITE(88159), t146190, uint32_t(6)); }); });
}
return undefined;
}
// function 42476
Value w9808(const Call& c) { (void)c;     Value __63688 = c[0]; Value e_63689 = c[1]; 
return listed({listed({Value(({ double t146526 = ((-8.6) + (num(e_63689) * 0.76)); (t146526 + (0.14 * Jmod(num(e_63689), 3.0))); })), Value((truthy(double(i32(num(e_63689)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146527 = ((-8.55) + (num(e_63689) * 0.76)); (t146527 + (0.1 * Jmod(num(e_63689), 4.0))); })), Value((truthy(double(i32(num(e_63689)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// function 43122
Value w9862(const Call& c) { (void)c;   const Value T6_63949 = c.fn->held_()[0]; const Value K2_63947 = c.fn->held_()[1]; const Value i_63948 = c.fn->held_()[2]; const Value P15_63950 = c.fn->held_()[3];  Value q2_63981 = c[0]; 
return Value(({ double t147292 = (f9858(element(q2_63981, 0.0), K2_63947, i_63948, P15_63950) + 4.0); Jmax(t147292, ({ Value t147291 = element(q2_63981, 1.0); (num(t147291) - ({ double t147290 = (24.0 + (74.0 * num(({ const Value t147288 = T6_63949; ({ const Value t147289[] = {Value(9.0), Value(Jround(num(element(q2_63981, 0.0))))}; invoke(t147288, NM(61), SITE(88862), t147289, uint32_t(2)); }); })))); (t147290 * num(get(K2_63947, NM(613), SITE(88863)))); })); })); }));
}
// hops 46026
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65470 = c[0]; Value l_65471 = c[1]; Value T6_65472 = c[2]; 
const Value t151803 = K2_65470; needObject(t151803); Value c2_65473 = get(t151803, NM(186), SITE(91811)); Value css12_65474 = get(t151803, NM(555), SITE(91812)); Value mixc18_65475 = get(t151803, NM(556), SITE(91813)); Value L5_65476 = get(t151803, NM(207), SITE(91814)); const Value t151804 = T6_65472; needObject(t151804); Value m3_65477 = get(t151804, NM(302), SITE(91815)); Value doy_65478 = ({ const Value t151805[] = {K2_65470}; call(G.doyOf_1165, undefined, t151805, uint32_t(1)); }); Value up6_65479 = ({ const Value t151806[] = {doy_65478, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151806, uint32_t(3)); }); double on14_65480 = (num(up6_65479) * (1.0 - num(({ const Value t151807[] = {doy_65478, Value((236.0 + (20.0 * num(({ const Value t151808 = T6_65472; ({ const Value t151809[] = {Value(1.0)}; invoke(t151808, NM(61), SITE(91816), t151809, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151810 = T6_65472; ({ const Value t151811[] = {Value(1.0)}; invoke(t151810, NM(61), SITE(91817), t151811, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151807, uint32_t(3)); })))); double H7_65481 = 7.0;
(void)({ const Value t151812 = c2_65473; invoke(t151812, NM(119), SITE(91818), nullptr, uint32_t(0)); });
for (Walk t151813(l_65471); t151813.next();) { Value p_65483 = t151813.now();
if ((Jmod(num(get(p_65483, NM(495), SITE(91819))), 4.0) == 0.0)) {
{
(void)({ const Value t151814 = c2_65473; ({ const Value t151815[] = {get(p_65483, NM(7), SITE(91820)), get(p_65483, NM(8), SITE(91821))}; invoke(t151814, NM(326), SITE(91822), t151815, uint32_t(2)); }); });
(void)({ const Value t151816 = c2_65473; ({ const Value t151817[] = {get(p_65483, NM(7), SITE(91823)), Value(({ Value t151818 = get(p_65483, NM(8), SITE(91824)); (num(t151818) - (H7_65481 * num(m3_65477))); }))}; invoke(t151816, NM(276), SITE(91825), t151817, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151821 = ({ const Value t151819 = T6_65472; ({ const Value t151820[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151819, NM(204), SITE(91826), t151820, uint32_t(1)); }); }); set(c2_65473, NM(289), t151821, SITE(91827)); t151821; });
(void)({ const double t151822 = Jmax(0.9, (0.16 * num(m3_65477))); set(c2_65473, NM(290), Value(t151822), SITE(91828)); t151822; });
(void)({ const Value t151823 = c2_65473; invoke(t151823, NM(291), SITE(91829), nullptr, uint32_t(0)); });
(void)({ const Value t151824 = c2_65473; invoke(t151824, NM(119), SITE(91830), nullptr, uint32_t(0)); });
(void)({ const Value t151825 = c2_65473; ({ const Value t151826[] = {get(element(l_65471, 0.0), NM(7), SITE(91831)), Value(({ Value t151827 = get(element(l_65471, 0.0), NM(8), SITE(91832)); (num(t151827) - (H7_65481 * num(m3_65477))); }))}; invoke(t151825, NM(326), SITE(91833), t151826, uint32_t(2)); }); });
for (Walk t151828(l_65471); t151828.next();) { Value p_65484 = t151828.now();
(void)({ const Value t151829 = c2_65473; ({ const Value t151830[] = {get(p_65484, NM(7), SITE(91834)), Value(({ Value t151831 = get(p_65484, NM(8), SITE(91835)); (num(t151831) - (H7_65481 * num(m3_65477))); }))}; invoke(t151829, NM(276), SITE(91836), t151830, uint32_t(2)); }); });
}
if (equal(get(element(l_65471, 0.0), NM(495), SITE(91837)), Value(0.0))) {
{
(void)({ const Value t151832 = c2_65473; ({ const Value t151833[] = {get(element(l_65471, 0.0), NM(7), SITE(91838)), Value(({ Value t151834 = get(element(l_65471, 0.0), NM(8), SITE(91839)); (num(t151834) - (H7_65481 * num(m3_65477))); }))}; invoke(t151832, NM(326), SITE(91840), t151833, uint32_t(2)); }); });
(void)({ const Value t151835 = c2_65473; ({ const Value t151836[] = {Value(({ Value t151837 = get(element(l_65471, 0.0), NM(7), SITE(91841)); (num(t151837) - (3.0 * num(m3_65477))); })), get(element(l_65471, 0.0), NM(8), SITE(91842))}; invoke(t151835, NM(276), SITE(91843), t151836, uint32_t(2)); }); });
}
}
(void)({ const Value t151838 = get(T6_65472, NM(190), SITE(91844)); set(c2_65473, NM(289), t151838, SITE(91845)); t151838; });
(void)({ const double t151839 = 0.7; set(c2_65473, NM(290), Value(t151839), SITE(91846)); t151839; });
(void)({ const Value t151840 = c2_65473; invoke(t151840, NM(291), SITE(91847), nullptr, uint32_t(0)); });
if ((on14_65480 < 0.04)) {
return undefined;
}
double h4_65482 = (H7_65481 * Jmin(1.0, (on14_65480 * 1.05)));
(void)({ const Value t151841 = c2_65473; invoke(t151841, NM(119), SITE(91848), nullptr, uint32_t(0)); });
for (Walk t151842(l_65471); t151842.next();) { Value p_65485 = t151842.now();
{
double w_65486 = ((0.16 + (0.3 * on14_65480)) * num(m3_65477)); double lean6_65487 = (((truthy(double(i32(num(get(p_65485, NM(495), SITE(91849)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65477)); double n3_65488 = 7.0;
{ double e_65489 = 0.0;
for (; (e_65489 <= n3_65488); (e_65489 = (e_65489 + 1.0))) {
{
double u_65490 = (e_65489 / n3_65488);
(void)({ const Value t151844 = c2_65473; const Value t151845 = element(t151844, (truthy(e_65489) ? TX(257) : TX(258))); ({ const Value t151846[] = {Value(({ Value t151848 = add(get(p_65485, NM(7), SITE(91850)), Value((lean6_65487 * u_65490))); (num(t151848) - ((w_65486 * (0.55 + (0.5 * num(({ const Value t151847[] = {get(p_65485, NM(495), SITE(91851)), Value(e_65489), get(T6_65472, NM(127), SITE(91852))}; call(G.hash_268, undefined, t151847, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65490)))); })), Value(({ Value t151849 = get(p_65485, NM(8), SITE(91853)); (num(t151849) - ((u_65490 * h4_65482) * num(m3_65477))); }))}; call(t151845, t151844, t151846, uint32_t(2)); }); });
}
} }
{ double e_65491 = n3_65488;
for (; (e_65491 >= 0.0); (e_65491 = (e_65491 - 1.0))) {
{
double u_65492 = (e_65491 / n3_65488);
(void)({ const Value t151851 = c2_65473; ({ const Value t151852[] = {({ Value t151854 = add(get(p_65485, NM(7), SITE(91854)), Value((lean6_65487 * u_65492))); add(t151854, Value(((w_65486 * (0.55 + (0.5 * num(({ const Value t151853[] = {get(p_65485, NM(495), SITE(91855)), Value(e_65491), add(get(T6_65472, NM(127), SITE(91856)), Value(1.0))}; call(G.hash_268, undefined, t151853, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65492))))); }), Value(({ Value t151855 = get(p_65485, NM(8), SITE(91857)); (num(t151855) - ((u_65492 * h4_65482) * num(m3_65477))); }))}; invoke(t151851, NM(276), SITE(91858), t151852, uint32_t(2)); }); });
}
} }
(void)({ const Value t151856 = c2_65473; invoke(t151856, NM(277), SITE(91859), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151865 = ({ const Value t151857[] = {({ const Value t151858[] = {({ const Value t151859 = K2_65470; ({ const Value t151860[] = {get(T6_65472, NM(493), SITE(91860)), ({ const Value t151861 = L5_65476; ({ const Value t151862[] = {({ const Value t151863[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151864[] = {doy_65478, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151864, uint32_t(3)); })}; call(mixc18_65475, undefined, t151863, uint32_t(3)); })}; invoke(t151861, NM(193), SITE(91861), t151862, uint32_t(1)); }); })}; invoke(t151859, NM(372), SITE(91862), t151860, uint32_t(2)); }); }), get(L5_65476, NM(104), SITE(91863)), Value((0.35 * num(get(L5_65476, NM(65), SITE(91864)))))}; call(mixc18_65475, undefined, t151858, uint32_t(3)); })}; call(css12_65474, undefined, t151857, uint32_t(1)); }); set(c2_65473, NM(27), t151865, SITE(91865)); t151865; });
(void)({ const Value t151866 = c2_65473; invoke(t151866, NM(204), SITE(91866), nullptr, uint32_t(0)); });
if (less(m3_65477, Value(3.0), 1)) {
{
(void)({ const Value t151867 = get(T6_65472, NM(190), SITE(91867)); set(c2_65473, NM(289), t151867, SITE(91868)); t151867; });
(void)({ const double t151868 = 0.6; set(c2_65473, NM(290), Value(t151868), SITE(91869)); t151868; });
(void)({ const Value t151869 = c2_65473; invoke(t151869, NM(35), SITE(91870), nullptr, uint32_t(0)); });
(void)({ const Value t151870 = c2_65473; const Value t151872 = get(t151870, NM(30), SITE(91871)); const double t151873 = (num(t151872) * 0.35); set(t151870, NM(30), Value(t151873), SITE(91872)); t151873; });
(void)({ const Value t151874 = c2_65473; invoke(t151874, NM(291), SITE(91873), nullptr, uint32_t(0)); });
(void)({ const Value t151875 = c2_65473; invoke(t151875, NM(40), SITE(91874), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 46420
Value w10096(const Call& c) { (void)c;   const Value own9_65711 = c.fn->held_()[0];  Value q2_65714 = c[0]; 
return Value(!truthy(({ const Value t152300 = own9_65711; ({ const Value t152301[] = {q2_65714}; invoke(t152300, NM(443), SITE(92146), t152301, uint32_t(1)); }); })));
}
// boardsOf 49238
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value land2_66398 = c[0]; 
return (truthy(({ const Value t153966[] = {land2_66398}; call(G.countsDown_1483, undefined, t153966, uint32_t(1)); })) ? G.STROKES_1481 : G.ARROW_1482);
}
// sits 49759
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value w_66517 = c[0]; Value k_66518 = c[1]; 
return ({ const Value t154113 = G.SITS2_1556; const Value t154114 = add(w_66517, k_66518); Value t154112 = element(t154113, t154114); if (t154112.none()) { t154112 = ({ const Value t154115 = Value(function(w10283, "", 1, {}, 2)); ({ const Value t154116[] = {f185((truthy(w_66517) ? made(SHAPE(1446), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1603), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_66518) ? 3.0 : (-4.0))), Value((truthy(k_66518) ? 8.0 : 0.0)), listed({Value((truthy(k_66518) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_66518) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t154115, undefined, t154116, uint32_t(1)); }); }); put(t154113, t154114, t154112); } t154112; });
}
// where 52284
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67303 = c[0]; Value b_67304 = c[1]; Value n3_67305 = c[2]; Value t_67306 = c[3]; Value rear2_67307 = c[4]; 
Value T6_67308 = get(self, NM(790), SITE(95262)); double cab3_67309 = (-(num(({ const Value t156143 = get(T6_67308, NM(4), SITE(95263)); ({ const Value t156144[] = {get(o_67303, NM(103), SITE(95264)), get(o_67303, NM(81), SITE(95265)), get(o_67303, NM(370), SITE(95266))}; invoke(t156143, NM(493), SITE(95267), t156144, uint32_t(3)); }); })) - 30.0)); double to2_67310 = (({ Value t156147 = get(o_67303, NM(428), SITE(95273)); equal(t156147, ({ 0.0; undefined; })); }) ? cab3_67309 : (-(num(({ const Value t156145 = get(T6_67308, NM(4), SITE(95268)); ({ const Value t156146[] = {get(o_67303, NM(103), SITE(95269)), get(o_67303, NM(428), SITE(95270)), get(o_67303, NM(370), SITE(95271))}; invoke(t156145, NM(493), SITE(95272), t156146, uint32_t(3)); }); })) - 30.0))); double rate_67311 = ({ double t156153 = G.LANE3_1692; (t156153 * ((({ Value t156151 = get(o_67303, NM(2207), SITE(95278)); !equal(t156151, ({ 0.0; undefined; })); }) || ({ Value t156152 = get(o_67303, NM(2987), SITE(95279)); !equal(t156152, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t156148 = get(get(T6_67308, NM(1512), SITE(95274)), NM(846), SITE(95275)); ({ const Value t156149[] = {o_67303}; invoke(t156148, NM(1715), SITE(95276), t156149, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t156150 = get(o_67303, NM(786), SITE(95277)); truthy(t156150) ? t156150 : Value(0.0); })))))); }); double way4_67312 = (truthy(n3_67305) ? (num(get(b_67304, NM(140), SITE(95280))) * 1.5) : (num(get(b_67304, NM(140), SITE(95281))) * 0.8)); double off3_67313 = ({ double t156156 = (num(get(b_67304, NM(8), SITE(95282))) - cab3_67309); (t156156 - (truthy(rear2_67307) ? ({ double t156155 = ({ double t156154 = std::tan(num(get(b_67304, NM(60), SITE(95283)))); (t156154 * num(get(b_67304, NM(140), SITE(95284)))); }); (t156155 * num(get(o_67303, NM(370), SITE(95285)))); }) : 0.0)); });
return ({ Value t156158 = add(Value(cab3_67309), ({ const Value t156157[] = {Value((to2_67310 - cab3_67309)), Value(((-rate_67311) * num(t_67306))), Value((rate_67311 * num(t_67306)))}; call(G.clamp4_264, undefined, t156157, uint32_t(3)); })); add(t156158, Value((off3_67313 * std::exp((((-num(get(o_67303, NM(296), SITE(95286)))) * num(t_67306)) / Jmax(1.0, way4_67312)))))); });
}
// waits_ 52835
Value w10547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67669 = c[0]; Value v_67670 = c[1]; Value t156901 = c[2]; if (t156901.undef()) t156901 = Value(1.7); Value secs2_67671 = t156901; 
Value T6_67672 = get(self, NM(790), SITE(95969));
for (Walk t156902(get(T6_67672, NM(117), SITE(95970))); t156902.next();) { Value o_67673 = t156902.now();
if ((less(get(o_67673, NM(370), SITE(95971)), Value(0.0), 0) && !truthy(get(o_67673, NM(780), SITE(95972))))) {
{
double d_67674 = (num(get(o_67673, NM(103), SITE(95973))) - num(s2_67669)); double h4_67675 = (num(({ Value t156903 = get(o_67673, NM(85), SITE(95974)); add(t156903, get(T6_67672, NM(85), SITE(95975))); })) / 2.0);
if (((d_67674 > ((-h4_67675) - 0.5)) && less(Value(((d_67674 - h4_67675) / Jmax(2.0, num(add(v_67670, get(o_67673, NM(296), SITE(95976))))))), secs2_67671, 0))) {
return o_67673;
}
}
}
}
return null;
}
// do 53231
Value w10572(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_67863 = c.fn->held_()[0]; const Value H7_67864 = c.fn->held_()[1]; const Value how_67860 = c.fn->held_()[2]; const Value why_67861 = c.fn->held_()[3];  Value q2_67865 = c[0]; 
if (truthy(({ const Value t157454 = beside8_67863; !truthy(t157454) ? t157454 : Value(({ Value t157453 = get(q2_67865, NM(103), SITE(96517)); less(t157453, Value(({ Value t157452 = get(get(self, NM(790), SITE(96518)), NM(103), SITE(96519)); (num(t157452) - (num(({ Value t157451 = get(q2_67865, NM(85), SITE(96520)); add(t157451, get(get(self, NM(790), SITE(96521)), NM(85), SITE(96522))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t157455 = H7_67864; ({ const Value t157456[] = {q2_67865, ({ const Value t157457 = H7_67864; ({ const Value t157458[] = {how_67860}; invoke(t157457, NM(1437), SITE(96523), t157458, uint32_t(1)); }); }), why_67861}; invoke(t157455, NM(2943), SITE(96524), t157456, uint32_t(3)); }); });
(void)({ const double t157459 = Jmax(num(get(q2_67865, NM(66), SITE(96525))), 0.7); set(q2_67865, NM(66), Value(t157459), SITE(96526)); t157459; });
return undefined;
}
// down 55431
Value w10718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68780 = c[0]; Value dt_68781 = c[1]; Value s2_68782 = c[2]; Value v_68783 = c[3]; const Value t160704 = c[4]; needObject(t160704); Value want_68784 = get(t160704, NM(2526), SITE(100356)); Value odd3_68785 = get(t160704, NM(2947), SITE(100357)); Value idler_68786 = get(t160704, NM(2948), SITE(100358)); Value inLane2_68787 = get(t160704, NM(3097), SITE(100359)); Value m3_68788 = get(t160704, NM(302), SITE(100360)); Value me_68789 = get(t160704, NM(1062), SITE(100361)); Value q2_68790 = get(t160704, NM(806), SITE(100362)); 
if ((less(get(o_68780, NM(3062), SITE(100363)), Value(0.0), 1) && ({ Value t160706 = get(o_68780, NM(103), SITE(100364)); less(t160706, add(({ Value t160705 = add(s2_68782, me_68789); add(t160705, Value((num(get(o_68780, NM(85), SITE(100365))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t160710 = m3_68788; !truthy(t160710) ? t160710 : Value((std::fabs(({ Value t160709 = get(o_68780, NM(81), SITE(100366)); (num(t160709) - num(({ const Value t160707 = self; ({ const Value t160708[] = {o_68780, get(o_68780, NM(776), SITE(100367)), q2_68790}; invoke(t160707, NM(715), SITE(100368), t160708, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_68791 = less(get(o_68780, NM(370), SITE(100369)), Value(0.0), 1); Value B14_68792 = ({ const Value t160711 = self; ({ const Value t160712[] = {o_68780, (truthy(m3_68788) ? ({ const Value t160713 = self; ({ const Value t160714[] = {o_68780, Value((num(get(o_68780, NM(776), SITE(100370))) - 1.0)), q2_68790}; invoke(t160713, NM(715), SITE(100371), t160714, uint32_t(3)); }); }) : Value(0.0)), G.F25_1766}; invoke(t160711, NM(256), SITE(100372), t160712, uint32_t(3)); }); });
bool clear2_68793 = (((({ Value t160717 = get(B14_68792, NM(149), SITE(100373)); less(t160717, Value(({ double t160716 = (9.0 + (0.35 * num(get(o_68780, NM(296), SITE(100374))))); (t160716 + (Jmax(0.0, ({ Value t160715 = get(o_68780, NM(296), SITE(100375)); (num(t160715) - num(get(B14_68792, NM(3069), SITE(100376)))); })) * 6.0)); })), 1); }) && ({ Value t160720 = get(B14_68792, NM(158), SITE(100377)); less(t160720, Value(({ double t160719 = (4.0 + (0.16 * num(get(o_68780, NM(296), SITE(100378))))); (t160719 + (Jmax(0.0, ({ Value t160718 = get(B14_68792, NM(3074), SITE(100379)); (num(t160718) - num(get(o_68780, NM(296), SITE(100380)))); })) * 3.0)); })), 1); })) && less(get(o_68780, NM(2517), SITE(100381)), Value(1.2), 1)) && ((!truthy(m3_68788) || less(want_68784, add(get(B14_68792, NM(3069), SITE(100382)), Value(1.5)), 0)) || ({ Value t160724 = get(B14_68792, NM(149), SITE(100383)); less(t160724, Value(({ double t160723 = (34.0 + (({ Value t160721 = get(o_68780, NM(296), SITE(100384)); (num(t160721) * num(get(o_68780, NM(359), SITE(100385)))); }) * 1.35)); (t160723 + (Jmax(0.0, ({ Value t160722 = get(o_68780, NM(296), SITE(100386)); (num(t160722) - num(get(B14_68792, NM(3069), SITE(100387)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t160727 = ({ const Value t160726 = ({ const bool t160725 = !clear2_68793; !t160725 ? Value(t160725) : m3_68788; }); !truthy(t160726) ? t160726 : Value(less(get(o_68780, NM(2517), SITE(100388)), Value(0.6), 1)); }); !truthy(t160727) ? t160727 : Value(!truthy(get(o_68780, NM(822), SITE(100389)))); }))) {
{
Value C7_68794 = ({ const Value t160728 = self; ({ const Value t160729[] = {o_68780, ({ const Value t160730 = self; ({ const Value t160731[] = {o_68780, get(o_68780, NM(776), SITE(100390)), q2_68790}; invoke(t160730, NM(715), SITE(100391), t160731, uint32_t(3)); }); }), G.F1_1765}; invoke(t160728, NM(256), SITE(100392), t160729, uint32_t(3)); }); }); double behind6_68795 = (truthy(({ const Value t160735 = ({ const bool t160734 = ours3_68791; !t160734 ? Value(t160734) : inLane2_68787; }); !truthy(t160735) ? t160735 : Value(less(s2_68782, get(o_68780, NM(103), SITE(100396)), 0)); })) ? ({ double t160733 = ({ double t160732 = ((num(get(o_68780, NM(103), SITE(100393))) - num(s2_68782)) - num(me_68789)); (t160732 - (num(get(o_68780, NM(85), SITE(100394))) / 2.0)); }); (t160733 / Jmax(0.1, (num(v_68783) - num(get(o_68780, NM(296), SITE(100395)))))); }) : 99.0);
if (((((({ Value t160736 = get(C7_68794, NM(158), SITE(100397)); less(t160736, get(C7_68794, NM(1062), SITE(100398)), 0); }) && (({ Value t160738 = get(C7_68794, NM(158), SITE(100399)); (num(t160738) / Jmax(0.1, ({ Value t160737 = get(C7_68794, NM(3074), SITE(100400)); (num(t160737) - num(get(o_68780, NM(296), SITE(100401)))); }))); }) < 6.0)) && ({ Value t160739 = get(C7_68794, NM(3074), SITE(100402)); less(t160739, add(get(o_68780, NM(296), SITE(100403)), Value(1.0)), 1); })) || ((behind6_68795 > 0.0) && less(Value(behind6_68795), (truthy(get(get(self, NM(1512), SITE(100406)), NM(220), SITE(100407))) ? ({ const Value t160740 = get(self, NM(1512), SITE(100404)); ({ const Value t160741[] = {o_68780}; invoke(t160740, NM(1764), SITE(100405), t160741, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_68780, NM(2958), SITE(100408)), Value(0.0), 1))) {
(void)(clear2_68793 = (({ Value t160744 = get(B14_68792, NM(149), SITE(100409)); less(t160744, Value(({ double t160743 = (6.0 + (0.22 * num(get(o_68780, NM(296), SITE(100410))))); (t160743 + (Jmax(0.0, ({ Value t160742 = get(o_68780, NM(296), SITE(100411)); (num(t160742) - num(get(B14_68792, NM(3069), SITE(100412)))); })) * 1.8)); })), 1); }) && ({ Value t160747 = get(B14_68792, NM(158), SITE(100413)); less(t160747, Value(({ double t160746 = (3.0 + (0.1 * num(get(o_68780, NM(296), SITE(100414))))); (t160746 + (Jmax(0.0, ({ Value t160745 = get(B14_68792, NM(3074), SITE(100415)); (num(t160745) - num(get(o_68780, NM(296), SITE(100416)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t160760 = ({ const Value t160755 = ({ const Value t160753 = ({ const Value t160752 = ({ const Value t160751 = ({ const Value t160750 = ({ const Value t160749 = ({ const bool t160748 = clear2_68793; !t160748 ? Value(t160748) : get(get(self, NM(1512), SITE(100417)), NM(220), SITE(100418)); }); !truthy(t160749) ? t160749 : m3_68788; }); !truthy(t160750) ? t160750 : Value(ours3_68791); }); !truthy(t160751) ? t160751 : inLane2_68787; }); !truthy(t160752) ? t160752 : Value(less(s2_68782, get(o_68780, NM(103), SITE(100419)), 0)); }); !truthy(t160753) ? t160753 : Value(less(v_68783, get(o_68780, NM(296), SITE(100420)), 1)); }); !truthy(t160755) ? t160755 : Value((std::fabs(({ Value t160754 = get(get(self, NM(1512), SITE(100421)), NM(776), SITE(100422)); (num(t160754) - num(get(o_68780, NM(776), SITE(100423)))); })) < 0.6)); }); !truthy(t160760) ? t160760 : ({ const Value t160756 = get(self, NM(1512), SITE(100424)); ({ const Value t160757[] = {o_68780, Value(({ double t160759 = ({ double t160758 = ((num(get(o_68780, NM(103), SITE(100425))) - num(s2_68782)) - num(me_68789)); (t160758 - (num(get(o_68780, NM(85), SITE(100426))) / 2.0)); }); (t160759 / (num(v_68783) - num(get(o_68780, NM(296), SITE(100427))))); }))}; invoke(t160756, NM(1713), SITE(100428), t160757, uint32_t(2)); }); }); }))) {
(void)(clear2_68793 = false);
}
if (({ Value t160761 = get(B14_68792, NM(1062), SITE(100429)); less(t160761, Value((3.0 + (Jmax(0.0, (num(v_68783) - num(get(o_68780, NM(296), SITE(100430))))) * 2.0))), 0); })) {
(void)(clear2_68793 = false);
}
if (truthy(({ const Value t160765 = ({ const Value t160764 = odd3_68785; !truthy(t160764) ? t160764 : Value(({ Value t160763 = get(o_68780, NM(103), SITE(100431)); less(t160763, ({ Value t160762 = add(s2_68782, Value(9.0)); add(t160762, Value((num(get(o_68780, NM(85), SITE(100432))) / 2.0))); }), 0); })); }); !truthy(t160765) ? t160765 : Value(((num(s2_68782) - num(get(o_68780, NM(103), SITE(100433)))) < 90.0)); }))) {
(void)(clear2_68793 = false);
}
if (truthy(({ const Value t160769 = ({ const Value t160767 = ({ const Value t160766 = idler_68786; !truthy(t160766) ? t160766 : Value(!truthy(odd3_68785)); }); !truthy(t160767) ? t160767 : Value(ours3_68791); }); !truthy(t160769) ? t160769 : Value(({ double t160768 = std::fabs((num(get(o_68780, NM(103), SITE(100434))) - num(s2_68782))); (t160768 < (14.0 + (num(get(o_68780, NM(85), SITE(100435))) / 2.0))); })); }))) {
(void)(clear2_68793 = false);
}
if (truthy(({ const Value t160770 = get(o_68780, NM(1123), SITE(100436)); truthy(t160770) ? t160770 : Value(less(get(o_68780, NM(2959), SITE(100437)), Value(0.0), 1)); }))) {
(void)(clear2_68793 = false);
}
(void)({ const Value t160771 = o_68780; const Value t160773 = get(t160771, NM(2959), SITE(100438)); const double t160774 = (num(t160773) - num(dt_68781)); set(t160771, NM(2959), Value(t160774), SITE(100439)); t160774; });
if (clear2_68793) {
{
({ const Value t160775 = o_68780; const Value t160777 = get(t160775, NM(776), SITE(100440)); const double t160778 = (num(t160777) - 1.0); set(t160775, NM(776), Value(t160778), SITE(100441)); t160778; });
(void)({ const double t160779 = 0.0; set(o_68780, NM(2517), Value(t160779), SITE(100442)); t160779; });
}
}
}
return undefined;
}
// noiseAt 55988
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value w_68872 = c[0]; Value X_68873 = c[1]; 
return Value(((less(({ const Value t160928[] = {get(w_68872, NM(492), SITE(100588)), Value(4811.0), Value((num(X_68873) / 260.0))}; call(G.noise_269, undefined, t160928, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t160932 = get(w_68872, NM(680), SITE(100589)); !truthy(t160932) ? t160932 : Value((std::fabs(num(({ const Value t160931 = get(({ const Value t160929 = w_68872; ({ const Value t160930[] = {X_68873, Value(12.0)}; invoke(t160929, NM(81), SITE(100590), t160930, uint32_t(2)); }); }), NM(747), SITE(100591)); truthy(t160931) ? t160931 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// function 56471
Value w10840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_69370 = c.fn->held_()[0]; const Value k_69371 = c.fn->held_()[1];   
Value out10_69372 = Value(array()); double S03_69373 = (num(j_69370) * G.CELL6_1813);
Value from4_69374 = null;
{ double s2_69375 = S03_69373;
for (; ({ double t161847 = s2_69375; (t161847 <= ((S03_69373 + G.CELL6_1813) + 0.01)); }); (void)(s2_69375 = (s2_69375 + 0.5))) {
{
bool gone2_69376 = (({ double t161848 = s2_69375; (t161848 < (S03_69373 + G.CELL6_1813)); }) && ({ Value t161853 = ({ const Value t161849[] = {Value(s2_69375), k_69371}; call(G.worn2_1834, undefined, t161849, uint32_t(2)); }); less(t161853, Value((1.0 - num(({ const Value t161850[] = {get(({ const Value t161851 = self; ({ const Value t161852[] = {Value(s2_69375)}; invoke(t161851, NM(256), SITE(100962), t161852, uint32_t(1)); }); }), NM(193), SITE(100963))}; call(G.lost_1835, undefined, t161850, uint32_t(1)); })))), 1); }));
if ((gone2_69376 && equal(from4_69374, null))) {
(void)(from4_69374 = Value(s2_69375));
}
if ((!gone2_69376 && !equal(from4_69374, null))) {
{
(void)({ const Value t161854 = out10_69372; ({ const Value t161855[] = {listed({from4_69374, Value(s2_69375)})}; invoke(t161854, NM(2), SITE(100964), t161855, uint32_t(1)); }); });
(void)(from4_69374 = null);
}
}
}
} }
return out10_69372;
}
// backache 56592
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value t_69473 = c[0]; 
Value a2_69474 = ({ const Value t162022[] = {t_69473, Value(0.1), Value(0.8)}; call(G.ease3_1852, undefined, t162022, uint32_t(3)); });
return made(SHAPE(1700), {Value((num(({ const Value t162023[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t162024[] = {Value((num(t_69473) * 1.4))}; call(G.sin3_1842, undefined, t162024, uint32_t(1)); })))))}; call(G.mix6_1851, undefined, t162023, uint32_t(3)); })) * num(a2_69474))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// back 56769
Value w10984(const Call& c) { (void)c;     Value t_69595 = c[0]; 
return made(SHAPE(1737), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// iguanaReady 60022
Value w11023(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1940, NM(1328), SITE(101178)))) {
return undefined;
}
(void)({ const double t162563 = 1.0; set(G.IG_1940, NM(1328), Value(t162563), SITE(101179)); t162563; });
(void)({ Value t162567 = G.IG_1940; ({ const Value t162566 = ({ const Value t162564[] = {({ const Value t162565[] = {get(G.IG_1940, NM(365), SITE(101180)), Value(0.5)}; call(G.smooth_1879, undefined, t162565, uint32_t(2)); })}; call(G.P6_1924, undefined, t162564, uint32_t(1)); }); set(t162567, NM(129), t162566, SITE(101181)); t162566; }); });
(void)({ Value t162571 = G.IG_1940; ({ const Value t162570 = ({ const Value t162568[] = {({ const Value t162569[] = {get(G.IG_1940, NM(255), SITE(101182)), Value(0.55)}; call(G.smooth_1879, undefined, t162569, uint32_t(2)); })}; call(G.P6_1924, undefined, t162568, uint32_t(1)); }); set(t162571, NM(140), t162570, SITE(101183)); t162570; }); });
(void)({ Value t162575 = G.IG_1940; ({ const Value t162574 = ({ const Value t162572[] = {({ const Value t162573[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11024, "", 1, {}, 2)), Value(function(w11025, "", 1, {}, 2))}; call(G.spines_1939, undefined, t162573, uint32_t(5)); })}; call(G.P6_1924, undefined, t162572, uint32_t(1)); }); set(t162575, NM(1031), t162574, SITE(101184)); t162574; }); });
Value s2_69798 = TX(2);
{ double i_69801 = 0.0;
for (; (i_69801 < 11.0); (i_69801 = (i_69801 + 1.0))) {
{
double X_69802 = ((-0.4) - (i_69801 * 0.076)); double w_69803 = (0.02 + (0.003 * Jmod(i_69801, 3.0)));
(void)(s2_69798 = ({ Value t162581 = s2_69798; add(t162581, glue({TX(89), Value((X_69802 + w_69803)), TX(67), add(({ const Value t162577[] = {G.TOP2_1936, Value((X_69802 + w_69803))}; call(G.at6_1938, undefined, t162577, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69802 - (w_69803 * 0.7))), TX(67), add(({ const Value t162578[] = {G.TOP2_1936, Value((X_69802 - (w_69803 * 0.7)))}; call(G.at6_1938, undefined, t162578, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_69802 - (w_69803 * 1.3))), TX(67), Value((num(({ const Value t162579[] = {G.LOW3_1937, Value((X_69802 - (w_69803 * 1.3)))}; call(G.at6_1938, undefined, t162579, uint32_t(2)); })) - 0.004)), TX(473), Value((X_69802 + (w_69803 * 0.4))), TX(67), Value((num(({ const Value t162580[] = {G.LOW3_1937, Value((X_69802 + (w_69803 * 0.4)))}; call(G.at6_1938, undefined, t162580, uint32_t(2)); })) - 0.004)), TX(4007)})); }));
}
} }
(void)({ Value t162584 = G.IG_1940; ({ const Value t162583 = ({ const Value t162582[] = {s2_69798}; call(G.P6_1924, undefined, t162582, uint32_t(1)); }); set(t162584, NM(1054), t162583, SITE(101185)); t162583; }); });
(void)(s2_69798 = TX(2));
for (Walk t162585(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t162585.next();) { Value X_69804 = t162585.now();
(void)(s2_69798 = ({ Value t162588 = s2_69798; add(t162588, glue({TX(89), add(X_69804, Value(0.022)), TX(67), ({ const Value t162586[] = {G.TOP2_1936, X_69804}; call(G.at6_1938, undefined, t162586, uint32_t(2)); }), TX(393), add(X_69804, Value(0.008)), TX(1889), add(X_69804, Value(0.012)), TX(11863), Value((num(X_69804) - 0.012)), TX(1889), Value((num(X_69804) - 0.02)), TX(67), ({ const Value t162587[] = {G.TOP2_1936, X_69804}; call(G.at6_1938, undefined, t162587, uint32_t(2)); }), TX(4007)})); }));
}
(void)({ Value t162591 = G.IG_1940; ({ const Value t162590 = ({ const Value t162589[] = {s2_69798}; call(G.P6_1924, undefined, t162589, uint32_t(1)); }); set(t162591, NM(1055), t162590, SITE(101186)); t162590; }); });
return undefined;
}
// function 60027
Value w11024(const Call& c) { (void)c;     Value u_69799 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_69799)), 1.1)) + 0.009));
}
// monkey 60363
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69805 = c[0]; Value x_69806 = c[1]; Value y_69807 = c[2]; Value m3_69808 = c[3]; Value o_69809 = c[4]; 
return f1121(c2_69805, x_69806, y_69807, m3_69808, o_69809, get(G.KINDS4_1934, NM(3111), SITE(101187)), 0.0);
}
// function 61405
Value w11148(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70239 = c.fn->held_()[0]; const Value x12_70241 = c.fn->held_()[1];  Value p_70248 = c[0]; Value q2_70249 = c[1]; 
return Value(({ double t163471 = ({ Value t163469 = ({ Value t163467 = ({ const Value t163465[] = {Value((num(x02_70239) - num(p_70248)))}; call(G.abs6_2049, undefined, t163465, uint32_t(1)); }); add(t163467, ({ const Value t163466[] = {Value((num(x12_70241) - num(p_70248)))}; call(G.abs6_2049, undefined, t163466, uint32_t(1)); })); }); (num(t163469) - num(({ const Value t163468[] = {Value((num(x02_70239) - num(q2_70249)))}; call(G.abs6_2049, undefined, t163468, uint32_t(1)); }))); }); (t163471 - num(({ const Value t163470[] = {Value((num(x12_70241) - num(q2_70249)))}; call(G.abs6_2049, undefined, t163470, uint32_t(1)); }))); }));
}
// pot 61935
Value w11184(const Call& c) { (void)c;     Value B14_70361 = c[0]; Value T6_70362 = c[1]; Value x_70363 = c[2]; Value w_70364 = c[3]; Value c2_70365 = c[4]; Value f3_70366 = c[5]; 
(void)({ const Value t163924 = B14_70361; ({ const Value t163925[] = {x_70363, Value(0.0), w_70364, Value(((0.5 * num(w_70364)) + 0.14)), ({ const Value t163926 = T6_70362; ({ const Value t163927[] = {c2_70365}; invoke(t163926, NM(876), SITE(102224), t163927, uint32_t(1)); }); })}; invoke(t163924, NM(120), SITE(102225), t163925, uint32_t(5)); }); });
{ double e_70367 = 0.0;
for (; (e_70367 < 6.0); (e_70367 = (e_70367 + 1.0))) {
(void)({ const Value t163929 = B14_70361; ({ const Value t163930[] = {add(x_70363, Value((num(w_70364) * (0.1 + (e_70367 * 0.16))))), Value(({ double t163931 = ((0.6 * num(w_70364)) + 0.22); (t163931 + (0.1 * double(i32(e_70367) & i32(1.0)))); })), Value(((0.2 * num(w_70364)) + 0.02)), ({ const Value t163932 = T6_70362; ({ const Value t163933[] = {(truthy(Jmod(e_70367, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70366)}; invoke(t163932, NM(876), SITE(102226), t163933, uint32_t(1)); }); })}; invoke(t163929, NM(349), SITE(102227), t163930, uint32_t(4)); }); });
} }
return undefined;
}
// function 62224
Value w11208(const Call& c) { (void)c;     Value v_70543 = c[0]; 
return Value((num(v_70543) * 0.95));
}
// function 62919
Value w11256(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_70738 = c.fn->held_()[0]; const Value row9_70743 = c.fn->held_()[1];  Value g_70752 = c[0]; 
return listed({(less(get(g_70752, NM(174), SITE(102955)), Value(0.0), 0) ? get(g_70752, NM(1123), SITE(102953)) : get(g_70752, NM(103), SITE(102954))), get(g_70752, NM(85), SITE(102956)), (truthy(({ const bool t165223 = less(get(g_70752, NM(174), SITE(102958)), Value(0.0), 0); !t165223 ? Value(t165223) : ({ const Value t165222 = ({ const Value t165219 = ({ const Value t165217 = ({ const Value t165215 = get(self, NM(1062), SITE(102959)); !truthy(t165215) ? t165215 : Value(equal(lane3_70738, row9_70743)); }); !truthy(t165217) ? t165217 : Value(({ Value t165216 = get(get(self, NM(1062), SITE(102960)), NM(103), SITE(102961)); less(t165216, get(g_70752, NM(103), SITE(102962)), 1); })); }); !truthy(t165219) ? t165219 : Value(({ Value t165218 = get(get(self, NM(1062), SITE(102963)), NM(103), SITE(102964)); less(t165218, get(g_70752, NM(1123), SITE(102965)), 0); })); }); truthy(t165222) ? t165222 : ({ const Value t165220 = get(self, NM(117), SITE(102966)); ({ const Value t165221[] = {Value(function(w11257, "", 1, {g_70752, lane3_70738}, 2))}; invoke(t165220, NM(73), SITE(102967), t165221, uint32_t(1)); }); }); }); })) ? ({ const Value t165214[] = {get(g_70752, NM(85), SITE(102957))}; call(G.into_2025, undefined, t165214, uint32_t(1)); }) : Value(0.0))});
}
// function 63715
Value w11319(const Call& c) { (void)c;   const Value more8_70994 = c.fn->held_()[0];   
return ({ const Value t166204 = more8_70994; ({ const Value t166205[] = {Value(function(w11320, "", 1, {}, 2))}; invoke(t166204, NM(597), SITE(103906), t166205, uint32_t(1)); }); });
}
// function 67786
static Sleeper g11369(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71126 = c[0]; 
Value a2_71127 = ({ const Value t166711 = S44_71126; ({ const Value t166712[] = {TX(1363), TX(78)}; invoke(t166711, NM(1129), SITE(104269), t166712, uint32_t(2)); }); });
Value b_71128 = (co_await Each{({ const Value t166713[] = {S44_71126, a2_71127, add(get(S44_71126, NM(7), SITE(104270)), Value(0.5))}; call(G.bring_7497, undefined, t166713, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166714 = a2_71127; ({ const Value t166715[] = {TX(117), Value(3.0)}; invoke(t166714, NM(1131), SITE(104271), t166715, uint32_t(2)); }); })});
(void)({ const double t166716 = 1.0; set(a2_71127, NM(508), Value(t166716), SITE(104272)); t166716; });
(void)({ const Value t166717 = TX(514); set(a2_71127, NM(509), t166717, SITE(104273)); t166717; });
(void)(co_await Each{({ const Value t166718 = a2_71127; ({ const Value t166719[] = {TX(499), Value(1.2)}; invoke(t166718, NM(1131), SITE(104274), t166719, uint32_t(2)); }); })});
if (truthy(({ const Value t166720 = S44_71126; ({ const Value t166721[] = {Value(0.25)}; invoke(t166720, NM(124), SITE(104275), t166721, uint32_t(1)); }); }))) {
{
(void)({ const Value t166722 = S44_71126; ({ const Value t166723[] = {TX(1421), Value((-14.0)), b_71128}; invoke(t166722, NM(1113), SITE(104276), t166723, uint32_t(3)); }); });
(void)({ const double t166724 = 1.0; set(b_71128, NM(1151), Value(t166724), SITE(104277)); t166724; });
(void)(co_await Each{({ const Value t166725 = a2_71127; ({ const Value t166726[] = {TX(1382), Value(2.0)}; invoke(t166725, NM(1131), SITE(104278), t166726, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166727 = a2_71127; ({ const Value t166728[] = {TX(1234), Value(3.0)}; invoke(t166727, NM(1131), SITE(104279), t166728, uint32_t(2)); }); })});
(void)({ const double t166729 = 0.0; set(b_71128, NM(1151), Value(t166729), SITE(104280)); t166729; });
}
}
(void)(co_await Each{({ const Value t166730[] = {S44_71126, a2_71127, b_71128}; call(G.takeIn_7498, undefined, t166730, uint32_t(3)); })});
co_return undefined;
}
Value w11369(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11369(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67820
static Sleeper g11373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71134 = c.fn->held_()[0]; const Value c2_71135 = c.fn->held_()[1];  
while ((!truthy(get(a2_71134, NM(1135), SITE(104317))) && !truthy(get(a2_71134, NM(1158), SITE(104318))))) {
{
(void)({ const Value t166778 = ({ Value t166777 = get(a2_71134, NM(7), SITE(104319)); add(t166777, Value((num(get(a2_71134, NM(370), SITE(104320))) * 0.5))); }); set(c2_71135, NM(7), t166778, SITE(104321)); t166778; });
(void)({ const Value t166779 = get(a2_71134, NM(370), SITE(104322)); set(c2_71135, NM(370), t166779, SITE(104323)); t166779; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68053
static Sleeper g11388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71193 = c[0]; 
Value s2_71194 = ({ const Value t167207 = S44_71193; ({ const Value t167208[] = {TX(13), TX(9)}; invoke(t167207, NM(1128), SITE(104636), t167208, uint32_t(2)); }); }); Value a2_71195 = ({ const Value t167209 = S44_71193; ({ const Value t167210[] = {({ const Value t167211 = S44_71193; ({ const Value t167212[] = {TX(1119), TX(1342), TX(53)}; invoke(t167211, NM(1128), SITE(104637), t167212, uint32_t(3)); }); }), s2_71194}; invoke(t167209, NM(1129), SITE(104638), t167210, uint32_t(2)); }); }); Value b_71196 = ({ const Value t167213 = S44_71193; ({ const Value t167214[] = {TX(772), get(a2_71195, NM(7), SITE(104639)), add(get(S44_71193, NM(493), SITE(104640)), Value(0.08)), made(SHAPE(344), {({ const Value t167215 = S44_71193; ({ const Value t167216[] = {TX(887), TX(1395), TX(519), TX(1282)}; invoke(t167215, NM(1128), SITE(104641), t167216, uint32_t(4)); }); }), ({ const Value t167217 = S44_71193; ({ const Value t167218[] = {Value(0.4)}; invoke(t167217, NM(124), SITE(104642), t167218, uint32_t(1)); }); })})}; invoke(t167213, NM(411), SITE(104643), t167214, uint32_t(4)); }); });
(void)({ const double t167219 = 4.0; set(a2_71195, NM(297), Value(t167219), SITE(104644)); t167219; });
(void)({ const Value t167222 = ({ const Value t167220 = S44_71193; ({ const Value t167221[] = {TX(519), TX(887)}; invoke(t167220, NM(1128), SITE(104645), t167221, uint32_t(2)); }); }); set(a2_71195, NM(469), t167222, SITE(104646)); t167222; });
(void)({ const double t167223 = 1.0; set(a2_71195, NM(462), Value(t167223), SITE(104647)); t167223; });
Value roll5_71197 = Value(function(w11389, "roll5", 2, {a2_71195, b_71196, S44_71193}, 0));
if (truthy(({ const Value t167224 = S44_71193; ({ const Value t167225[] = {Value(0.3)}; invoke(t167224, NM(124), SITE(104648), t167225, uint32_t(1)); }); }))) {
(void)({ const Value t167226 = S44_71193; ({ const Value t167227[] = {TX(1403), Value((-20.0)), a2_71195}; invoke(t167226, NM(1113), SITE(104649), t167227, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167228[] = {get(S44_71193, NM(7), SITE(104650))}; call(roll5_71197, undefined, t167228, uint32_t(1)); })});
(void)({ const double t167229 = 0.0; set(a2_71195, NM(723), Value(t167229), SITE(104651)); t167229; });
(void)(co_await Each{({ const Value t167230 = a2_71195; ({ const Value t167231[] = {TX(499), Value(1.0)}; invoke(t167230, NM(1131), SITE(104652), t167231, uint32_t(2)); }); })});
(void)({ const Value t167232 = a2_71195; const Value t167234 = get(t167232, NM(7), SITE(104653)); const Value t167235 = add(t167234, Value(0.5)); set(t167232, NM(7), t167235, SITE(104654)); t167235; });
(void)(co_await Each{({ const Value t167236 = a2_71195; ({ const Value t167237[] = {TX(1121), ({ const Value t167238 = S44_71193; ({ const Value t167239[] = {Value(6.0), Value(10.0)}; invoke(t167238, NM(126), SITE(104655), t167239, uint32_t(2)); }); }), made(SHAPE(181), {TX(1259)})}; invoke(t167236, NM(1131), SITE(104656), t167237, uint32_t(3)); }); })});
if (truthy(({ const Value t167240 = S44_71193; ({ const Value t167241[] = {Value(0.4)}; invoke(t167240, NM(124), SITE(104657), t167241, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167242 = a2_71195; ({ const Value t167243[] = {TX(1568), ({ const Value t167244 = S44_71193; ({ const Value t167245[] = {Value(5.0), Value(12.0)}; invoke(t167244, NM(126), SITE(104658), t167245, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value((-1.0))})}; invoke(t167242, NM(1131), SITE(104659), t167243, uint32_t(3)); }); })});
(void)({ const Value t167246 = S44_71193; ({ const Value t167247[] = {TX(2289), Value((-26.0)), a2_71195}; invoke(t167246, NM(1113), SITE(104660), t167247, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t167248 = S44_71193; ({ const Value t167249[] = {Value(0.3)}; invoke(t167248, NM(124), SITE(104661), t167249, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t167250 = a2_71195; ({ const Value t167251[] = {TX(1122), Value(7.0), made(SHAPE(181), {TX(1490)})}; invoke(t167250, NM(1131), SITE(104662), t167251, uint32_t(3)); }); })});
}
(void)({ const Value t167252 = get(b_71196, NM(7), SITE(104663)); set(a2_71195, NM(7), t167252, SITE(104664)); t167252; });
(void)(co_await Each{({ const Value t167253[] = {(equal(s2_71194, TX(13)) ? add(element(get(S44_71193, NM(603), SITE(104665)), 1.0), Value(3.0)) : Value((num(element(get(S44_71193, NM(603), SITE(104666)), 0.0)) - 3.0)))}; call(roll5_71197, undefined, t167253, uint32_t(1)); })});
co_return undefined;
}
Value w11388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68280
static Sleeper g11405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71240 = c[0]; 
Value a2_71241 = ({ const Value t167666 = S44_71240; ({ const Value t167667[] = {TX(1119), TX(13)}; invoke(t167666, NM(1129), SITE(104951), t167667, uint32_t(2)); }); }); Value b_71242 = ({ const Value t167668 = S44_71240; ({ const Value t167669[] = {TX(1342), TX(13)}; invoke(t167668, NM(1129), SITE(104952), t167669, uint32_t(2)); }); });
(void)({ const Value t167670 = b_71242; const Value t167672 = get(t167670, NM(7), SITE(104953)); const double t167673 = (num(t167672) - 1.0); set(t167670, NM(7), Value(t167673), SITE(104954)); t167673; });
(void)(co_await Each{({ const Value t167674 = S44_71240; ({ const Value t167675[] = {({ const Value t167676 = a2_71241; ({ const Value t167677[] = {Value((num(get(S44_71240, NM(7), SITE(104955))) - 0.6)), get(S44_71240, NM(493), SITE(104956))}; invoke(t167676, NM(1127), SITE(104957), t167677, uint32_t(2)); }); }), ({ const Value t167678 = b_71242; ({ const Value t167679[] = {add(get(S44_71240, NM(7), SITE(104958)), Value(0.6)), get(S44_71240, NM(493), SITE(104959))}; invoke(t167678, NM(1127), SITE(104960), t167679, uint32_t(2)); }); })}; invoke(t167674, NM(292), SITE(104961), t167675, uint32_t(2)); }); })});
(void)({ const double t167680 = 1.0; set(a2_71241, NM(370), Value(t167680), SITE(104962)); t167680; });
(void)({ const double t167681 = (-1.0); set(b_71242, NM(370), Value(t167681), SITE(104963)); t167681; });
(void)({ const Value t167682 = S44_71240; ({ const Value t167683[] = {TX(1379), Value((-20.0)), a2_71241}; invoke(t167682, NM(1113), SITE(104964), t167683, uint32_t(3)); }); });
{ double i_71243 = 0.0;
for (; (i_71243 < 4.0); (i_71243 = (i_71243 + 1.0))) {
(void)(co_await Each{({ const Value t167685 = S44_71240; ({ const Value t167686[] = {({ const Value t167687 = a2_71241; ({ const Value t167688[] = {(truthy(double(i32(i_71243) & i32(1.0))) ? TX(1379) : TX(1396)), ({ const Value t167689 = S44_71240; ({ const Value t167690[] = {Value(2.0), Value(4.0)}; invoke(t167689, NM(126), SITE(104965), t167690, uint32_t(2)); }); })}; invoke(t167687, NM(1131), SITE(104966), t167688, uint32_t(2)); }); }), ({ const Value t167691 = b_71242; ({ const Value t167692[] = {(truthy(double(i32(i_71243) & i32(1.0))) ? TX(1209) : TX(1379)), ({ const Value t167693 = S44_71240; ({ const Value t167694[] = {Value(2.0), Value(4.0)}; invoke(t167693, NM(126), SITE(104967), t167694, uint32_t(2)); }); })}; invoke(t167691, NM(1131), SITE(104968), t167692, uint32_t(2)); }); })}; invoke(t167685, NM(292), SITE(104969), t167686, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t167695 = S44_71240; ({ const Value t167696[] = {Value(0.6)}; invoke(t167695, NM(124), SITE(104970), t167696, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167697 = S44_71240; ({ const Value t167698[] = {({ const Value t167699 = a2_71241; ({ const Value t167700[] = {TX(1237), Value(2.4)}; invoke(t167699, NM(1131), SITE(104971), t167700, uint32_t(2)); }); }), ({ const Value t167701 = b_71242; ({ const Value t167702[] = {TX(1396), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t167701, NM(1131), SITE(104972), t167702, uint32_t(3)); }); })}; invoke(t167697, NM(292), SITE(104973), t167698, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167703 = a2_71241; ({ const Value t167704[] = {Value((num(get(b_71242, NM(7), SITE(104974))) - 0.45)), get(S44_71240, NM(493), SITE(104975))}; invoke(t167703, NM(1127), SITE(104976), t167704, uint32_t(2)); }); })});
(void)({ const double t167705 = (-1.0); set(b_71242, NM(370), Value(t167705), SITE(104977)); t167705; });
(void)(co_await Each{({ const Value t167706 = S44_71240; ({ const Value t167707[] = {({ const Value t167708 = a2_71241; ({ const Value t167709[] = {TX(1569), Value(3.5)}; invoke(t167708, NM(1131), SITE(104978), t167709, uint32_t(2)); }); }), ({ const Value t167710 = b_71242; ({ const Value t167711[] = {TX(1569), Value(3.5)}; invoke(t167710, NM(1131), SITE(104979), t167711, uint32_t(2)); }); })}; invoke(t167706, NM(292), SITE(104980), t167707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167712 = S44_71240; ({ const Value t167713[] = {({ const Value t167714 = a2_71241; ({ const Value t167715[] = {Value(1.0)}; invoke(t167714, NM(143), SITE(104981), t167715, uint32_t(1)); }); }), ({ const Value t167716 = b_71242; ({ const Value t167717[] = {Value(1.0)}; invoke(t167716, NM(143), SITE(104982), t167717, uint32_t(1)); }); })}; invoke(t167712, NM(292), SITE(104983), t167713, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t167718 = S44_71240; ({ const Value t167719[] = {({ const Value t167720 = b_71242; ({ const Value t167721[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t167720, NM(143), SITE(104984), t167721, uint32_t(2)); }); })}; invoke(t167718, NM(453), SITE(104985), t167719, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167722 = a2_71241; ({ const Value t167723[] = {TX(1382), Value(2.0)}; invoke(t167722, NM(1131), SITE(104986), t167723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167724 = a2_71241; ({ const Value t167725[] = {TX(1209), Value(3.0)}; invoke(t167724, NM(1131), SITE(104987), t167725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167726 = a2_71241; ({ const Value t167727[] = {Value(1.0), made(SHAPE(270), {Value(1.8)})}; invoke(t167726, NM(143), SITE(104988), t167727, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70145
Value w11549(const Call& c) { (void)c;     Value t2_71707 = c[0]; 
return Value(!truthy(get(t2_71707, NM(1625), SITE(106636))));
}
// spot 70290
Value w11586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71795 = c[0]; 
if ((({ Value t169998 = get(p_71795, NM(1171), SITE(106888)); !equal(t169998, ({ 0.0; undefined; })); }) && !(({ Value t169999 = get(p_71795, NM(1171), SITE(106889)); less(t169999, add(element(get(self, NM(603), SITE(106890)), 0.0), Value(1.0)), 1); }) && ({ Value t170000 = get(p_71795, NM(1171), SITE(106891)); less(t170000, Value((num(element(get(self, NM(603), SITE(106892)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_71795, NM(1112), SITE(106893)), TX(1109))) {
{
Value F6_71810 = ({ const Value t170002 = ({ const Value t170001 = get(self, NM(1663), SITE(106894)); truthy(t170001) ? t170001 : Value(array()); }); ({ const Value t170003[] = {Value(function(w11587, "", 1, {self}, 2))}; invoke(t170002, NM(70), SITE(106895), t170003, uint32_t(1)); }); });
return (({ Value t170004 = lengthOf(F6_71810, SITE(106897)); less(t170004, Value((truthy(get(self, NM(1891), SITE(106898))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1804), {get(element(F6_71810, 0.0), NM(7), SITE(106896)), Value(25.2), Value(0.0), TX(1109)}) : null);
}
}
Box* zn_71796 = box((truthy(({ const Value t170009 = global(NM(122), SITE(106904)); ({ const Value t170010[] = {get(p_71795, NM(1112), SITE(106905))}; invoke(t170009, NM(785), SITE(106906), t170010, uint32_t(1)); }); })) ? ({ Value t170007 = get(p_71795, NM(1112), SITE(106899)); element(t170007, double(i32(({ Value t170006 = ({ const Value t170005 = self; invoke(t170005, NM(1383), SITE(106900), nullptr, uint32_t(0)); }); (num(t170006) * num(lengthOf(get(p_71795, NM(1112), SITE(106901)), SITE(106902)))); })) | i32(0.0))); }) : ({ const Value t170008 = get(p_71795, NM(1112), SITE(106903)); truthy(t170008) ? t170008 : TX(501); })));
Value w_71797 = ({ const Value t170011 = get(p_71795, NM(4), SITE(106907)); truthy(t170011) ? t170011 : Value(2.4); });
if ((((equal(zn_71796->v, TX(272)) && !equal(get(get(self, NM(1136), SITE(106908)), NM(83), SITE(106909)), TX(55))) && ({ Value t170012 = element(get(self, NM(603), SITE(106910)), 0.0); less(t170012, Value(((-12.0) - num(w_71797))), 1); })) && ({ Value t170013 = element(get(self, NM(603), SITE(106911)), 1.0); less(t170013, add(Value(18.0), w_71797), 0); }))) {
(void)(zn_71796->v = TX(1116));
}
if (equal(zn_71796->v, TX(1125))) {
(void)(zn_71796->v = TX(1116));
}
if (truthy(({ const Value t170017 = ({ const Value t170016 = ({ const Value t170015 = ({ const bool t170014 = equal(zn_71796->v, TX(1116)); !t170014 ? Value(t170014) : get(self, NM(287), SITE(106912)); }); !truthy(t170015) ? t170015 : Value(!equal(get(get(self, NM(1136), SITE(106913)), NM(83), SITE(106914)), TX(55))); }); !truthy(t170016) ? t170016 : get(self, NM(1062), SITE(106915)); }); !truthy(t170017) ? t170017 : Value(less(get(get(self, NM(1062), SITE(106916)), NM(493), SITE(106917)), Value(17.0), 1)); }))) {
{
if ((!truthy(({ const Value t170018 = global(NM(122), SITE(106918)); ({ const Value t170019[] = {get(p_71795, NM(1112), SITE(106919))}; invoke(t170018, NM(785), SITE(106920), t170019, uint32_t(1)); }); })) || !truthy(({ const Value t170020 = get(p_71795, NM(1112), SITE(106921)); ({ const Value t170021[] = {TX(501)}; invoke(t170020, NM(443), SITE(106922), t170021, uint32_t(1)); }); })))) {
return null;
}
(void)(zn_71796->v = TX(501));
}
}
Value z_71798 = ((equal(zn_71796->v, TX(1145)) && equal(get(get(self, NM(1136), SITE(106924)), NM(83), SITE(106925)), TX(55))) ? Value(22.9) : ({ const Value t170023 = ({ Value t170022 = G.Z2_2196; element(t170022, zn_71796->v); }); !t170023.none() ? t170023 : get(G.Z2_2196, NM(496), SITE(106923)); })); Value E2_71799 = get(self, NM(287), SITE(106926)); double near15_71800 = (truthy(E2_71799) ? ({ Value t170024 = add(z_71798, get(E2_71799, NM(587), SITE(106927))); (num(t170024) / num(add(Value(21.5), get(E2_71799, NM(587), SITE(106928))))); }) : 1.0); const Value t170027 = listOf(({ const Value t170025 = get(self, NM(603), SITE(106929)); ({ const Value t170026[] = {Value(function(w11588, "", 1, {E2_71799, Value(near15_71800)}, 2))}; invoke(t170025, NM(16), SITE(106930), t170026, uint32_t(1)); }); })); Value a2_71801 = element(t170027, 0.0); Value b_71802 = element(t170027, 1.0); Value P15_71803 = get(self, NM(1136), SITE(106931)); Value R6_71804 = (equal(get(P15_71803, NM(83), SITE(106932)), TX(55)) ? made(SHAPE(1805), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1806), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t170029 = listOf(({ const Value t170028 = element(R6_71804, zn_71796->v); truthy(t170028) ? t170028 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_71805 = element(t170029, 0.0); Value hi_71806 = element(t170029, 1.0); Value A3_71807 = ({ const Value t170030[] = {lo_71805, add(add(a2_71801, Value((num(w_71797) / 2.0))), Value(0.6))}; call(G.max9_2189, undefined, t170030, uint32_t(2)); }); Value B14_71808 = ({ const Value t170031[] = {hi_71806, Value(((num(b_71802) - (num(w_71797) / 2.0)) - 0.6))}; call(G.min9_2188, undefined, t170031, uint32_t(2)); });
if (less(B14_71808, A3_71807, 0)) {
return (truthy(get(p_71795, NM(1115), SITE(106933))) ? made(SHAPE(1804), {({ const Value t170032[] = {Value((num(add(a2_71801, b_71802)) / 2.0)), lo_71805, hi_71806}; call(G.clamp7_2194, undefined, t170032, uint32_t(3)); }), z_71798, Value(0.0), zn_71796->v}) : null);
}
Value best2_71809 = null;
{ double n3_71813 = 0.0;
for (; (n3_71813 < 48.0); (n3_71813 = (n3_71813 + 1.0))) {
{
Value x_71814 = add(A3_71807, Value(({ double t170035 = (num(B14_71808) - num(A3_71807)); (t170035 * num(({ const Value t170034 = self; invoke(t170034, NM(1383), SITE(106934), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_71796->v, TX(272)) && !equal(get(P15_71803, NM(83), SITE(106935)), TX(55))) && less(x_71814, Value((-11.0)), 1)) && less(x_71814, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t170040 = ({ const bool t170036 = equal(zn_71796->v, TX(1125)); !t170036 ? Value(t170036) : get(self, NM(1062), SITE(106936)); }); !truthy(t170040) ? t170040 : Value(({ Value t170039 = ({ const Value t170037[] = {Value((num(x_71814) - num(get(get(self, NM(1062), SITE(106937)), NM(7), SITE(106938)))))}; call(G.abs8_2190, undefined, t170037, uint32_t(1)); }); less(t170039, Value(({ double t170038 = (num(get(get(self, NM(1062), SITE(106939)), NM(85), SITE(106940))) / 2.0); (t170038 + (num(w_71797) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_71796->v, TX(1531)) || equal(zn_71796->v, TX(501))) && ({ Value t170043 = ({ const Value t170041[] = {Value((num(x_71814) - num(({ const Value t170042 = get(P15_71803, NM(1073), SITE(106941)); !t170042.none() ? t170042 : Value(99.0); }))))}; call(G.abs8_2190, undefined, t170041, uint32_t(1)); }); less(t170043, Value(((num(w_71797) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t170044 = get(self, NM(3146), SITE(106942)); ({ const Value t170045[] = {Value(function(w11589, "", 1, {Value(reinterpret_cast<uint64_t>(zn_71796), 0), x_71814, w_71797}, 2))}; invoke(t170044, NM(73), SITE(106943), t170045, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t170046 = self; ({ const Value t170047[] = {x_71814, z_71798, w_71797, Value((n3_71813 > 43.0))}; invoke(t170046, NM(1857), SITE(106944), t170047, uint32_t(4)); }); }))) {
continue;
}
Value cover3_71815 = ({ const Value t170048 = self; ({ const Value t170049[] = {x_71814, z_71798, Value(((equal(get(p_71795, NM(61), SITE(106945)), Value(0.0)) && less(w_71797, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t170048, NM(3151), SITE(106946), t170049, uint32_t(3)); }); });
if (less(cover3_71815, Value(0.05), 1)) {
{
if ((!truthy(best2_71809) || less(cover3_71815, get(best2_71809, NM(1063), SITE(106947)), 0))) {
(void)(best2_71809 = made(SHAPE(1807), {x_71814, z_71798, w_71797, zn_71796->v, cover3_71815}));
}
continue;
}
}
return made(SHAPE(1804), {x_71814, z_71798, w_71797, zn_71796->v});
}
} }
if (truthy(best2_71809)) {
return best2_71809;
}
return (truthy(get(p_71795, NM(1115), SITE(106949))) ? made(SHAPE(1804), {add(A3_71807, Value(({ double t170051 = (num(B14_71808) - num(A3_71807)); (t170051 * num(({ const Value t170050 = self; invoke(t170050, NM(1383), SITE(106948), nullptr, uint32_t(0)); }))); }))), z_71798, Value(0.0), zn_71796->v}) : null);
}
// pen2 70530
Value w11632(const Call& c) { (void)c;     Value K2_71963 = c[0]; Value a2_71964 = c[1]; Value x_71965 = c[2]; Value y_71966 = c[3]; Value m3_71967 = c[4]; Value line10_71968 = c[5]; 
Value c2_71969 = get(K2_71963, NM(186), SITE(107250)); Value d_71970 = ({ const Value t170400 = get(a2_71964, NM(370), SITE(107251)); truthy(t170400) ? t170400 : Value(1.0); }); Value X_71971 = Value(function(w11633, "X", 1, {x_71965, m3_71967, d_71970}, 2)); Value Y_71972 = Value(function(w11634, "Y", 1, {y_71966, m3_71967}, 2));
return made(SHAPE(1809), {c2_71969, X_71971, Y_71972, m3_71967, Value(function(w11635, "box", 5, {c2_71969, X_71971, Y_71972, m3_71967, line10_71968, x_71965, d_71970, y_71966}, 0)), Value(function(w11636, "poly", 2, {c2_71969, X_71971, Y_71972, line10_71968, x_71965, m3_71967, d_71970, y_71966}, 0)), Value(function(w11638, "disc", 4, {c2_71969, X_71971, Y_71972, m3_71967, line10_71968, x_71965, d_71970, y_71966}, 0)), Value(function(w11639, "line", 2, {c2_71969, X_71971, Y_71972, m3_71967, x_71965, d_71970, y_71966}, 0)), Value(function(w11641, "oval", 5, {c2_71969, X_71971, Y_71972, m3_71967, x_71965, d_71970, y_71966}, 0))});
}
// function 71758
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     const Value t171818 = listOf(c[0]); Value w_72659 = element(t171818, 0.0); Value h4_72660 = element(t171818, 1.0); Value p_72661 = element(t171818, 2.0); Value col_72662 = element(t171818, 3.0); Value T6_72663 = element(t171818, 4.0); 
return listed({w_72659, h4_72660, ({ const Value t171819[] = {p_72661}; call(G.P9_2224, undefined, t171819, uint32_t(1)); }), col_72662, T6_72663});
}
// jacket 72602
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_2449;
}
// function 73940
Value w11923(const Call& c) { (void)c;   const Value k_73537 = c.fn->held_()[0];  Value q2_73538 = c[0]; 
return Value((truthy(element(q2_73538, k_73537)) ? 1.0 : 0.0));
}
// pick 74927
Value w11960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_73739 = c[0]; 
double r4_73740 = ({ Value t173863 = ({ const Value t173860 = self; invoke(t173860, NM(1383), SITE(109465), nullptr, uint32_t(0)); }); (num(t173863) * num(({ const Value t173861 = l_73739; ({ const Value t173862[] = {Value(function(w11961, "", 2, {}, 2)), Value(0.0)}; invoke(t173861, NM(132), SITE(109466), t173862, uint32_t(2)); }); }))); });
for (Walk t173864(l_73739); t173864.next();) { Value e_73743 = t173864.now();
if (((r4_73740 = ({ double t173865 = r4_73740; (t173865 - num(element(e_73743, 1.0))); })) <= 0.0)) {
return element(e_73743, 0.0);
}
}
return ({ Value t173867; t173867 = ({ const Value t173868 = element(l_73739, 0.0); if (t173868.none()) goto L173866; element(t173868, 0.0); }); L173866: t173867; });
}
// function 74955
Value w11967(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173900 = listOf(c[0]); Value k2_73756 = element(t173900, 0.0); Value w_73757 = element(t173900, 1.0); 
return listed({k2_73756, Value((num(w_73757) * num(({ const Value t173901 = self; ({ const Value t173902[] = {k2_73756}; invoke(t173901, NM(3006), SITE(109490), t173902, uint32_t(1)); }); }))))});
}
// lay5 76876
Value f12118(Value z0_74656, Value z1_74657, Value k_74658, Value c2_74615, Value K2_74613, Value dX_74653, Value n3_74652, Value PX_74622, Value PY_74623, Value world_74624) { Globals& G = *now_; 
bool on14_74659 = false;
(void)({ const Value t176764 = c2_74615; invoke(t176764, NM(119), SITE(111893), nullptr, uint32_t(0)); });
{ double X_74660 = (std::floor((num(get(K2_74613, NM(498), SITE(111894))) / 10.0)) * 10.0);
for (; ({ double t176766 = X_74660; less(Value(t176766), get(K2_74613, NM(499), SITE(111895)), 0); }); (void)(X_74660 = (X_74660 + 10.0))) {
{
Value q3_74661 = ({ const Value t176767[] = {Value((X_74660 + 5.0))}; call(k_74658, undefined, t176767, uint32_t(1)); });
if (less(q3_74661, Value(0.3), 0)) {
continue;
}
(void)(on14_74659 = true);
Value i0_74662 = ({ const Value t176768[] = {Value(Jround((({ double t176769 = X_74660; (t176769 - num(get(K2_74613, NM(498), SITE(111896)))); }) / num(dX_74653)))), Value(0.0), n3_74652}; call(G.clamp4_264, undefined, t176768, uint32_t(3)); }); Value i1_74663 = ({ const Value t176770[] = {Value(Jround((({ double t176771 = (X_74660 + 10.0); (t176771 - num(get(K2_74613, NM(498), SITE(111897)))); }) / num(dX_74653)))), Value(0.0), n3_74652}; call(G.clamp4_264, undefined, t176770, uint32_t(3)); }); Value a2_74664 = ({ Value t176772 = get(K2_74613, NM(498), SITE(111898)); add(t176772, Value((num(i0_74662) * num(dX_74653)))); }); Value b_74665 = ({ Value t176773 = get(K2_74613, NM(498), SITE(111899)); add(t176773, Value((num(i1_74663) * num(dX_74653)))); });
(void)({ const Value t176774 = c2_74615; ({ const Value t176775[] = {({ const Value t176776[] = {a2_74664, ({ const Value t176777[] = {i0_74662}; call(z0_74656, undefined, t176777, uint32_t(1)); })}; call(PX_74622, undefined, t176776, uint32_t(2)); }), ({ const Value t176778[] = {({ const Value t176779 = world_74624; ({ const Value t176780[] = {a2_74664}; invoke(t176779, NM(42), SITE(111900), t176780, uint32_t(1)); }); }), ({ const Value t176781[] = {i0_74662}; call(z0_74656, undefined, t176781, uint32_t(1)); })}; call(PY_74623, undefined, t176778, uint32_t(2)); })}; invoke(t176774, NM(326), SITE(111901), t176775, uint32_t(2)); }); });
(void)({ const Value t176782 = c2_74615; ({ const Value t176783[] = {({ const Value t176784[] = {b_74665, ({ const Value t176785[] = {i1_74663}; call(z0_74656, undefined, t176785, uint32_t(1)); })}; call(PX_74622, undefined, t176784, uint32_t(2)); }), ({ const Value t176786[] = {({ const Value t176787 = world_74624; ({ const Value t176788[] = {b_74665}; invoke(t176787, NM(42), SITE(111902), t176788, uint32_t(1)); }); }), ({ const Value t176789[] = {i1_74663}; call(z0_74656, undefined, t176789, uint32_t(1)); })}; call(PY_74623, undefined, t176786, uint32_t(2)); })}; invoke(t176782, NM(276), SITE(111903), t176783, uint32_t(2)); }); });
(void)({ const Value t176790 = c2_74615; ({ const Value t176791[] = {({ const Value t176792[] = {b_74665, ({ const Value t176793[] = {i1_74663}; call(z1_74657, undefined, t176793, uint32_t(1)); })}; call(PX_74622, undefined, t176792, uint32_t(2)); }), ({ const Value t176794[] = {({ const Value t176795 = world_74624; ({ const Value t176796[] = {b_74665}; invoke(t176795, NM(42), SITE(111904), t176796, uint32_t(1)); }); }), ({ const Value t176797[] = {i1_74663}; call(z1_74657, undefined, t176797, uint32_t(1)); })}; call(PY_74623, undefined, t176794, uint32_t(2)); })}; invoke(t176790, NM(276), SITE(111905), t176791, uint32_t(2)); }); });
(void)({ const Value t176798 = c2_74615; ({ const Value t176799[] = {({ const Value t176800[] = {a2_74664, ({ const Value t176801[] = {i0_74662}; call(z1_74657, undefined, t176801, uint32_t(1)); })}; call(PX_74622, undefined, t176800, uint32_t(2)); }), ({ const Value t176802[] = {({ const Value t176803 = world_74624; ({ const Value t176804[] = {a2_74664}; invoke(t176803, NM(42), SITE(111906), t176804, uint32_t(1)); }); }), ({ const Value t176805[] = {i0_74662}; call(z1_74657, undefined, t176805, uint32_t(1)); })}; call(PY_74623, undefined, t176802, uint32_t(2)); })}; invoke(t176798, NM(276), SITE(111907), t176799, uint32_t(2)); }); });
}
} }
if (on14_74659) {
(void)({ const Value t176806 = c2_74615; invoke(t176806, NM(204), SITE(111908), nullptr, uint32_t(0)); });
}
return undefined;
}
// sunk 77026
Value w12129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74799 = c[0]; Value A3_74800 = c[1]; 
const Value t176985 = K2_74799; needObject(t176985); Value c2_74801 = get(t176985, NM(186), SITE(112052)); Value css12_74802 = get(t176985, NM(555), SITE(112053)); Value mixc18_74803 = get(t176985, NM(556), SITE(112054)); Value L5_74804 = get(t176985, NM(207), SITE(112055)); Value PX_74805 = get(t176985, NM(592), SITE(112056)); Value PY_74806 = get(t176985, NM(593), SITE(112057)); Value WHITE36_74807 = get(t176985, NM(1225), SITE(112058)); Value time_74808 = get(t176985, NM(502), SITE(112059));
for (Walk t176986(({ const Value t176987 = get(self, NM(1977), SITE(112060)); truthy(t176987) ? t176987 : Value(array()); })); t176986.next();) { Value q2_74809 = t176986.now();
{
if (((({ Value t176989 = ({ Value t176988 = get(K2_74799, NM(1062), SITE(112061)); add(t176988, get(A3_74800, NM(85), SITE(112062))); }); less(t176989, get(q2_74809, NM(123), SITE(112063)), 0); }) || ({ double t176991 = ({ Value t176990 = get(K2_74799, NM(1062), SITE(112064)); (num(t176990) - num(get(A3_74800, NM(85), SITE(112065)))); }); less(Value(t176991), get(q2_74809, NM(428), SITE(112066)), 1); })) || (({ Value t176994 = get(q2_74809, NM(13), SITE(112067)); (num(t176994) - num(({ const Value t176992 = get(self, NM(4), SITE(112068)); ({ const Value t176993[] = {get(K2_74799, NM(1062), SITE(112069))}; invoke(t176992, NM(42), SITE(112070), t176993, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_74810 = (num(get(A3_74800, NM(1518), SITE(112071))) - 1.0); Value y02_74811 = ({ const Value t176995[] = {get(q2_74809, NM(13), SITE(112072)), Value(z_74810)}; call(PY_74806, undefined, t176995, uint32_t(2)); }); Value y12_74812 = ({ const Value t176996[] = {get(q2_74809, NM(13), SITE(112073)), Value(24.5)}; call(PY_74806, undefined, t176996, uint32_t(2)); }); Value g_74813 = ({ const Value t176997 = c2_74801; ({ const Value t176998[] = {Value(0.0), y02_74811, Value(0.0), y12_74812}; invoke(t176997, NM(301), SITE(112074), t176998, uint32_t(4)); }); }); Value mud_74814 = ({ const Value t176999[] = {({ const Value t177000 = L5_74804; ({ const Value t177001[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177000, NM(193), SITE(112075), t177001, uint32_t(1)); }); }), get(L5_74804, NM(579), SITE(112076)), Value(0.42)}; call(mixc18_74803, undefined, t176999, uint32_t(3)); }); double a2_74815 = ({ Value t177002 = get(K2_74799, NM(498), SITE(112077)); Jmax(num(t177002), num(get(q2_74809, NM(123), SITE(112078)))); }); double b_74816 = ({ Value t177003 = get(K2_74799, NM(499), SITE(112079)); Jmin(num(t177003), num(get(q2_74809, NM(428), SITE(112080)))); });
(void)({ const Value t177004 = g_74813; ({ const Value t177005[] = {Value(0.0), ({ const Value t177006[] = {mud_74814, Value(0.92)}; call(css12_74802, undefined, t177006, uint32_t(2)); })}; invoke(t177004, NM(45), SITE(112081), t177005, uint32_t(2)); }); });
(void)({ const Value t177007 = g_74813; ({ const Value t177008[] = {Value(1.0), ({ const Value t177009[] = {mud_74814, Value(0.0)}; call(css12_74802, undefined, t177009, uint32_t(2)); })}; invoke(t177007, NM(45), SITE(112082), t177008, uint32_t(2)); }); });
(void)({ const Value t177010 = g_74813; set(c2_74801, NM(27), t177010, SITE(112083)); t177010; });
(void)({ const Value t177011 = c2_74801; invoke(t177011, NM(119), SITE(112084), nullptr, uint32_t(0)); });
(void)({ const Value t177012 = c2_74801; ({ const Value t177013[] = {({ const Value t177014[] = {Value(a2_74815), Value(z_74810)}; call(PX_74805, undefined, t177014, uint32_t(2)); }), ({ const Value t177015[] = {get(q2_74809, NM(13), SITE(112085)), Value(z_74810)}; call(PY_74806, undefined, t177015, uint32_t(2)); })}; invoke(t177012, NM(326), SITE(112086), t177013, uint32_t(2)); }); });
for (Walk t177016(((b_74816 > a2_74815) ? ({ const Value t177017 = K2_74799; ({ const Value t177018[] = {Value(a2_74815), Value(b_74816), Value(1.2)}; invoke(t177017, NM(642), SITE(112087), t177018, uint32_t(3)); }); }) : Value(array()))); t177016.next();) { Value X2_74820 = t177016.now();
{
(void)({ const Value t177019 = c2_74801; ({ const Value t177020[] = {({ const Value t177021[] = {X2_74820, Value(z_74810)}; call(PX_74805, undefined, t177021, uint32_t(2)); }), add(y02_74811, Value((0.7 * std::sin(({ double t177022 = (num(X2_74820) * 1.3); (t177022 + (num(time_74808) * 3.0)); })))))}; invoke(t177019, NM(276), SITE(112088), t177020, uint32_t(2)); }); });
}
}
(void)({ const Value t177023 = c2_74801; ({ const Value t177024[] = {({ const Value t177025[] = {Value(b_74816), Value(24.5)}; call(PX_74805, undefined, t177025, uint32_t(2)); }), y12_74812}; invoke(t177023, NM(276), SITE(112089), t177024, uint32_t(2)); }); });
(void)({ const Value t177026 = c2_74801; ({ const Value t177027[] = {({ const Value t177028[] = {Value(a2_74815), Value(24.5)}; call(PX_74805, undefined, t177028, uint32_t(2)); }), y12_74812}; invoke(t177026, NM(276), SITE(112090), t177027, uint32_t(2)); }); });
(void)({ const Value t177029 = c2_74801; invoke(t177029, NM(277), SITE(112091), nullptr, uint32_t(0)); });
(void)({ const Value t177030 = c2_74801; invoke(t177030, NM(204), SITE(112092), nullptr, uint32_t(0)); });
(void)({ const Value t177033 = ({ const Value t177031[] = {({ const Value t177032[] = {get(L5_74804, NM(579), SITE(112093)), WHITE36_74807, Value(0.5)}; call(mixc18_74803, undefined, t177032, uint32_t(3)); }), Value(0.5)}; call(css12_74802, undefined, t177031, uint32_t(2)); }); set(c2_74801, NM(289), t177033, SITE(112094)); t177033; });
(void)({ const double t177034 = 0.9; set(c2_74801, NM(290), Value(t177034), SITE(112095)); t177034; });
(void)({ const Value t177035 = c2_74801; invoke(t177035, NM(119), SITE(112096), nullptr, uint32_t(0)); });
Value m3_74817 = get(A3_74800, NM(1062), SITE(112097)); Value v_74818 = ({ const Value t177036[] = {Value((num(get(K2_74799, NM(296), SITE(112098))) / 12.0))}; call(G.clamp4_264, undefined, t177036, uint32_t(1)); }); Value X_74819 = ({ Value t177037 = get(A3_74800, NM(1284), SITE(112099)); add(t177037, Value(((num(get(A3_74800, NM(85), SITE(112100))) * 0.5) * num(m3_74817)))); });
(void)({ const Value t177038 = c2_74801; ({ const Value t177039[] = {add(X_74819, Value((((6.0 * num(v_74818)) * num(m3_74817)) * 0.3))), Value((num(y02_74811) - 1.0))}; invoke(t177038, NM(326), SITE(112101), t177039, uint32_t(2)); }); });
(void)({ const Value t177040 = c2_74801; ({ const Value t177041[] = {X_74819, add(y02_74811, Value(1.0)), Value((num(X_74819) - ((num(get(A3_74800, NM(85), SITE(112102))) * num(m3_74817)) * 1.1))), ({ Value t177042 = add(y02_74811, Value(3.0)); add(t177042, Value((5.0 * num(v_74818)))); })}; invoke(t177040, NM(327), SITE(112103), t177041, uint32_t(4)); }); });
(void)({ const Value t177043 = c2_74801; invoke(t177043, NM(291), SITE(112104), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 77240
Value w12147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_74997 = c.fn->held_()[0]; const Value dz_74998 = c.fn->held_()[1]; const Value o_75009 = c.fn->held_()[2]; const Value PX_74999 = c.fn->held_()[3]; const Value box11_74996 = c.fn->held_()[4]; const Value PY_75000 = c.fn->held_()[5]; const Value here3_75001 = c.fn->held_()[6]; const Value g_75004 = c.fn->held_()[7]; const Value own9_75003 = c.fn->held_()[8]; const double E2_75002 = num(c.fn->held_()[9]); const Value K2_74995 = c.fn->held_()[10]; const Value c0_75005 = c.fn->held_()[11];  Value z_75018 = c[0]; Value a2_75019 = c[1]; Value id_75020 = c[2]; Value k_75021 = c[3]; Value sx_75022 = c[4]; Value sy_75023 = c[5]; 
double m3_75024 = ({ const double t177368 = (num(f3_74997) / num(add(z_75018, dz_74998))); set(o_75009, NM(302), Value(t177368), SITE(112448)); t177368; }); double W9_75025 = f12142(z_75018, box11_74996, E2_75002, f3_74997); double HH2_75026 = f12143(z_75018, box11_74996, E2_75002, f3_74997); double x02_75027 = f12145(z_75018, K2_74995, box11_74996, c0_75005, dz_74998, f3_74997); double g0_75028 = ((num(add(Value(({ double t177369 = (num(a2_75019) * W9_75025); (t177369 - num(get(self, NM(1300), SITE(112449)))); })), sx_75022)) - x02_75027) / W9_75025); double j_75029 = std::floor(g0_75028); double X_75030 = (x02_75027 + ((g0_75028 - j_75029) * W9_75025)); Value b_75031 = ({ const Value t177370[] = {id_75020, Value(31.0), Value(j_75029)}; call(G.hash_268, undefined, t177370, uint32_t(3)); });
(void)({ const Value t177372 = ({ const Value t177371[] = {Value(X_75030), z_75018}; call(PX_74999, undefined, t177371, uint32_t(2)); }); set(o_75009, NM(7), t177372, SITE(112450)); t177372; });
if (({ Value t177374 = get(o_75009, NM(7), SITE(112451)); less(t177374, add(({ Value t177373 = get(box11_74996, NM(7), SITE(112452)); add(t177373, get(box11_74996, NM(4), SITE(112453))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75032 = ({ const Value t177375[] = {Value(0.0), z_75018}; call(PY_75000, undefined, t177375, uint32_t(2)); }); double Y_75033 = ({ double t177378 = (({ double t177376 = (num(b_75031) * HH2_75026); (t177376 - (num(get(self, NM(1796), SITE(112454))) * num(k_75021))); }) - num(sy_75023)); f12144(t177378, ((({ double t177377 = (num(y02_75032) - num(get(box11_74996, NM(8), SITE(112455)))); (t177377 - num(get(box11_74996, NM(140), SITE(112456)))); }) / m3_75024) - 1.0), HH2_75026); });
if (less(Value(Y_75033), ({ Value t177379 = get(here3_75001, NM(42), SITE(112457)); add(t177379, Value((num(g_75004) * (X_75030 - num(own9_75003))))); }), 0)) {
return null;
}
(void)({ const Value t177381 = ({ const Value t177380[] = {Value(Y_75033), z_75018}; call(PY_75000, undefined, t177380, uint32_t(2)); }); set(o_75009, NM(8), t177381, SITE(112458)); t177381; });
return (({ Value t177382 = get(o_75009, NM(8), SITE(112459)); less(t177382, Value((num(get(box11_74996, NM(8), SITE(112460))) - 20.0)), 0); }) ? null : o_75009);
}
// tins 78197
Value w12232(const Call& c) { (void)c;     Value p_75622 = c[0]; Value l_75623 = c[1]; 
return ({ const Value t178629 = l_75623; ({ const Value t178630[] = {Value(function(w12233, "", 1, {p_75622}, 2))}; invoke(t178629, NM(21), SITE(113239), t178630, uint32_t(1)); }); });
}
// palm2 86820
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77044 = c[0]; Value a2_77045 = c[1]; Value b_77046 = c[2]; Value h4_77047 = c[3]; Value t181484 = c[4]; if (t181484.undef()) t181484 = Value(0.0); Value n3_77048 = t181484; 
double lean6_77049 = ((num(({ const Value t181485[] = {n3_77048, Value(71.0)}; call(G.hash_268, undefined, t181485, uint32_t(2)); })) - 0.5) * 0.5); Value X_77050 = add(a2_77045, Value(lean6_77049)); Value Y_77051 = add(b_77046, h4_77047); bool near15_77052 = less(get(P15_77044, NM(302), SITE(114986)), Value(3.0), 1); Value bark2_77053 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t181486 = P15_77044; ({ const Value t181487[] = {listed({listed({Value((num(a2_77045) - 0.27)), b_77046}), listed({Value((num(add(a2_77045, Value((lean6_77049 * 0.5)))) - 0.19)), add(b_77046, Value((num(h4_77047) * 0.5)))}), listed({Value((num(X_77050) - 0.17)), Y_77051}), listed({add(X_77050, Value(0.17)), Y_77051}), listed({add(add(a2_77045, Value((lean6_77049 * 0.5))), Value(0.19)), add(b_77046, Value((num(h4_77047) * 0.5)))}), listed({add(a2_77045, Value(0.27)), b_77046})}), bark2_77053, Value(near15_77052)}; invoke(t181486, NM(562), SITE(114987), t181487, uint32_t(3)); }); });
if (less(get(P15_77044, NM(302), SITE(114988)), Value(9.0), 1)) {
(void)({ const Value t181488 = P15_77044; ({ const Value t181489[] = {({ const Value t181490 = global(NM(122), SITE(114989)); ({ const Value t181491[] = {made(SHAPE(6), {Value(double(i32((num(h4_77047) * 2.2)) | i32(0.0)))}), Value(function(w12528, "", 2, {h4_77047, a2_77045, Value(lean6_77049), b_77046}, 2))}; invoke(t181490, NM(123), SITE(114990), t181491, uint32_t(2)); }); }), ({ const Value t181492 = get(P15_77044, NM(1195), SITE(114991)); ({ const Value t181493[] = {G.BLACK3_1158, Value(0.28)}; invoke(t181492, NM(555), SITE(114992), t181493, uint32_t(2)); }); }), Value(0.8)}; invoke(t181488, NM(210), SITE(114993), t181489, uint32_t(3)); }); });
}

{ double e_77071 = 0.0;
for (; (e_77071 < 8.0); (e_77071 = (e_77071 + 1.0))) {
(void)({ double t181498 = ((-0.2) + ((1.4 * ({ double t181496 = e_77071; (t181496 + (0.5 * num(({ const Value t181495[] = {n3_77048, Value(e_77071), Value(3.0)}; call(G.hash_268, undefined, t181495, uint32_t(3)); })))); })) / 7.5)); double t181499 = (1.7 + (0.35 * num(({ const Value t181497[] = {n3_77048, Value(e_77071)}; call(G.hash_268, undefined, t181497, uint32_t(2)); })))); f12529(t181498, t181499, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77050, Y_77051, P15_77044); });
} }
(void)({ const Value t181500 = P15_77044; ({ const Value t181501[] = {listed({listed({Value((num(X_77050) - 0.18)), Value((num(Y_77051) - 1.05))}), listed({Value((num(X_77050) - 0.42)), Value((num(Y_77051) - 0.3))}), listed({Value((num(X_77050) - 0.3)), add(Y_77051, Value(0.12))}), listed({add(X_77050, Value(0.3)), add(Y_77051, Value(0.12))}), listed({add(X_77050, Value(0.42)), Value((num(Y_77051) - 0.3))}), listed({add(X_77050, Value(0.18)), Value((num(Y_77051) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near15_77052)}; invoke(t181500, NM(562), SITE(114994), t181501, uint32_t(3)); }); });
{ double e_77072 = 0.0;
for (; (e_77072 < 9.0); (e_77072 = (e_77072 + 1.0))) {
(void)({ double t181506 = ((-0.12) + ((1.24 * ({ double t181504 = e_77072; (t181504 + (0.5 * num(({ const Value t181503[] = {n3_77048, Value(e_77072), Value(4.0)}; call(G.hash_268, undefined, t181503, uint32_t(3)); })))); })) / 8.5)); double t181507 = (1.9 + (0.4 * num(({ const Value t181505[] = {n3_77048, Value(e_77072), Value(1.0)}; call(G.hash_268, undefined, t181505, uint32_t(3)); })))); f12529(t181506, t181507, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77050, Y_77051, P15_77044); });
} }
return undefined;
}
// function 87590
Value w12583(const Call& c) { (void)c;   const double a2_77552 = num(c.fn->held_()[0]); const double W9_77553 = num(c.fn->held_()[1]); Box* e_77551 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_77554 = c[0]; 
return listed({listed({Value((a2_77552 + ((W9_77553 * num(add(q2_77554, Value(0.5)))) / 4.0))), Value(((num(e_77551->v) * 13.0) - 3.0))}), listed({Value((a2_77552 + ((W9_77553 * num(add(q2_77554, Value(0.5)))) / 4.0))), Value(((num(e_77551->v) * 13.0) + 9.0))})});
}
// flock 89074
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78342 = c[0]; Value q2_78343 = c[1]; Value T6_78344 = c[2]; 
if (!truthy(({ const Value t184580[] = {K2_78342}; call(G.out4_2789, undefined, t184580, uint32_t(1)); }))) {
return undefined;
}
Value g_78345 = ({ const Value t184581[] = {K2_78342, Value(40.0), Value(0.35), Value((num(({ const Value t184582 = T6_78344; ({ const Value t184583[] = {Value(1.0)}; invoke(t184582, NM(61), SITE(116880), t184583, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184581, uint32_t(4)); });
{ double e_78346 = 0.0;
for (; (e_78346 < 16.0); (e_78346 = (e_78346 + 1.0))) {
(void)({ const Value t184585 = K2_78342; ({ const Value t184586[] = {TX(1685), Value(({ Value t184591 = ({ Value t184587 = get(q2_78343, NM(103), SITE(116881)); add(t184587, get(g_78345, NM(7), SITE(116882))); }); (num(t184591) - ({ Value t184590 = get(g_78345, NM(370), SITE(116883)); (num(t184590) * ({ double t184589 = (2.0 + (e_78346 * 0.95)); (t184589 + (0.5 * num(({ const Value t184588[] = {get(q2_78343, NM(495), SITE(116884)), Value(e_78346)}; call(G.hash_268, undefined, t184588, uint32_t(2)); })))); })); })); })), get(q2_78343, NM(493), SITE(116885)), made(SHAPE(1914), {get(g_78345, NM(370), SITE(116886)), Value(({ double t184592 = (num(get(g_78345, NM(474), SITE(116887))) * 3.0); (t184592 + (e_78346 * 1.7)); })), ((Jmod(e_78346, 5.0) == 0.0) ? TX(2233) : TX(1487))})}; invoke(t184585, NM(1152), SITE(116888), t184586, uint32_t(4)); }); });
} }
(void)({ const Value t184593[] = {K2_78342, q2_78343, ({ Value t184594 = get(g_78345, NM(7), SITE(116889)); add(t184594, Value((num(get(g_78345, NM(370), SITE(116890))) * 1.6))); }), made(SHAPE(1915), {Value((num(get(g_78345, NM(474), SITE(116891))) * 4.4)), get(g_78345, NM(370), SITE(116892)), TX(1389), Value(2.0), TX(1594)})}; call(G.one6_2792, undefined, t184593, uint32_t(4)); });
(void)({ const Value t184595 = K2_78342; ({ const Value t184596[] = {TX(966), Value(({ Value t184598 = ({ Value t184597 = get(q2_78343, NM(103), SITE(116893)); add(t184597, get(g_78345, NM(7), SITE(116894))); }); (num(t184598) - (num(get(g_78345, NM(370), SITE(116895))) * 19.5)); })), get(q2_78343, NM(493), SITE(116896)), made(SHAPE(481), {get(g_78345, NM(370), SITE(116897)), Value((num(get(g_78345, NM(474), SITE(116898))) * 5.0)), TX(2022), Value((num(get(K2_78342, NM(502), SITE(116899))) * 5.0))})}; invoke(t184595, NM(1152), SITE(116900), t184596, uint32_t(4)); }); });
return undefined;
}
// function 89841
Value w12858(const Call& c) { (void)c;   const Value a2_78708 = c.fn->held_()[0]; const Value b_78709 = c.fn->held_()[1]; const Value n3_78710 = c.fn->held_()[2]; const Value y02_78711 = c.fn->held_()[3]; const Value y12_78712 = c.fn->held_()[4];  Value __78713 = c[0]; Value i_78714 = c[1]; 
return glue({TX(89), ({ const Value t185290 = add(a2_78708, Value(({ double t185289 = ({ double t185288 = (num(b_78709) - num(a2_78708)); (t185288 * num(add(i_78714, Value(1.0)))); }); (t185289 / num(add(n3_78710, Value(1.0)))); }))); ({ const Value t185291[] = {Value(2.0)}; invoke(t185290, NM(437), SITE(117259), t185291, uint32_t(1)); }); }), TX(67), y02_78711, TX(1826), y12_78712});
}
// night2 93159
Value w13090(const Call& c) { (void)c;     Value e_79820 = c[0]; 
return Value(less(get(e_79820, NM(65), SITE(119078)), Value(0.75), 1));
}
// people3 93378
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79877 = c[0]; Value i_79878 = c[1]; Value z_79879 = c[2]; Value l_79880 = c[3]; 
if (!truthy(({ const Value t188248[] = {K2_79877}; call(G.day6_2979, undefined, t188248, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t188249 = l_79880; ({ const Value t188250[] = {Value(function(w13109, "", 2, {K2_79877, i_79878, z_79879}, 2))}; invoke(t188249, NM(21), SITE(119108), t188250, uint32_t(1)); }); });
return undefined;
}
// speedboats 94131
Value w13186(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80379 = c[0]; Value i_80380 = c[1]; Value T6_80381 = c[2]; 
Value o_80382 = ({ const Value t189606[] = {K2_80379, i_80380, T6_80381, Value(11.0), Value(760.0)}; call(G.afloat2_2700, undefined, t189606, uint32_t(5)); });
if (!truthy(o_80382)) {
return undefined;
}
Value P15_80383 = ({ const Value t189607[] = {K2_80379, get(o_80382, NM(790), SITE(119910)), made(SHAPE(1889), {get(o_80382, NM(370), SITE(119911)), Value(Jmax(1.0, (2.0 / num(get(o_80382, NM(302), SITE(119912))))))})}; call(G.kit3_2978, undefined, t189607, uint32_t(3)); });
(void)({ const Value t189608 = P15_80383; ({ const Value t189609[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t189610 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t189610, Jmod(num(get(i_80380, NM(492), SITE(119913))), 3.0)); })}; invoke(t189608, NM(562), SITE(119914), t189609, uint32_t(2)); }); });
(void)({ const Value t189611 = P15_80383; ({ const Value t189612[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t189611, NM(562), SITE(119915), t189612, uint32_t(2)); }); });
if (truthy(({ const Value t189613[] = {K2_80379}; call(G.day6_2979, undefined, t189613, uint32_t(1)); }))) {
{
(void)({ const Value t189614 = P15_80383; ({ const Value t189615[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t189614, NM(562), SITE(119916), t189615, uint32_t(2)); }); });
(void)({ const Value t189616 = P15_80383; ({ const Value t189617[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P15_80383, NM(302), SITE(119917))))))}; invoke(t189616, NM(210), SITE(119918), t189617, uint32_t(3)); }); });
(void)({ const Value t189618 = P15_80383; ({ const Value t189619[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t189618, NM(349), SITE(119919), t189619, uint32_t(4)); }); });
(void)({ const Value t189620 = P15_80383; ({ const Value t189621[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t189620, NM(562), SITE(119920), t189621, uint32_t(3)); }); });
(void)({ const Value t189622 = P15_80383; ({ const Value t189623[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t189622, NM(210), SITE(119921), t189623, uint32_t(3)); }); });
(void)({ const Value t189624 = P15_80383; ({ const Value t189625[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P15_80383, NM(302), SITE(119922))))))}; invoke(t189624, NM(210), SITE(119923), t189625, uint32_t(3)); }); });
(void)({ const Value t189626 = P15_80383; ({ const Value t189627[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t189626, NM(349), SITE(119924), t189627, uint32_t(5)); }); });
}
}
(void)({ const Value t189628 = P15_80383; ({ const Value t189629[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t189630 = K2_80379; ({ const Value t189631[] = {({ const Value t189632 = K2_80379; ({ const Value t189633[] = {get(get(K2_80379, NM(207), SITE(119925)), NM(104), SITE(119926)), G.WHITE3_1156, Value((0.3 + (0.5 * num(get(get(K2_80379, NM(207), SITE(119927)), NM(576), SITE(119928))))))}; invoke(t189632, NM(556), SITE(119929), t189633, uint32_t(3)); }); }), Value(0.6)}; invoke(t189630, NM(555), SITE(119930), t189631, uint32_t(2)); }); }), Value(1.6)}; invoke(t189628, NM(210), SITE(119931), t189629, uint32_t(3)); }); });
(void)({ const double t189634 = 1.0; set(get(K2_80379, NM(186), SITE(119932)), NM(30), Value(t189634), SITE(119933)); t189634; });
return undefined;
}
// blimphall 94497
Value w13217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80588 = c[0]; Value i_80589 = c[1]; Value T6_80590 = c[2]; 
Value P15_80591 = ({ const Value t190242[] = {K2_80588, T6_80590, made(SHAPE(1565), {({ const Value t190243 = K2_80588; ({ const Value t190244[] = {Value(0.5), get(T6_80590, NM(302), SITE(120305))}; invoke(t190243, NM(34), SITE(120306), t190244, uint32_t(2)); }); }), Value((less(({ const Value t190245 = T6_80590; ({ const Value t190246[] = {Value(1.0)}; invoke(t190245, NM(61), SITE(120307), t190246, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190242, uint32_t(3)); }); Value l_80592 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_80595 = 0.0;
for (; (e_80595 <= 16.0); (e_80595 = (e_80595 + 1.0))) {
{
double a2_80596 = (M_PI * (1.0 - (e_80595 / 16.0)));
(void)({ const Value t190248 = l_80592; ({ const Value t190249[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_80596)))), Value((56.0 * Jpow(std::sin(a2_80596), 0.8)))})}; invoke(t190248, NM(2), SITE(120308), t190249, uint32_t(1)); }); });
}
} }
(void)({ const Value t190250 = l_80592; ({ const Value t190251[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t190250, NM(2), SITE(120309), t190251, uint32_t(1)); }); });
(void)({ const Value t190252 = P15_80591; ({ const Value t190253[] = {l_80592, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t190252, NM(562), SITE(120310), t190253, uint32_t(2)); }); });
(void)({ const Value t190254 = P15_80591; ({ const Value t190255[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t190254, NM(210), SITE(120311), t190255, uint32_t(3)); }); });
(void)({ const Value t190256 = P15_80591; ({ const Value t190257[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t190256, NM(562), SITE(120312), t190257, uint32_t(2)); }); });
(void)({ const Value t190258 = P15_80591; ({ const Value t190259[] = {({ const Value t190260 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t190261[] = {Value(function(w13218, "", 1, {}, 2))}; invoke(t190260, NM(16), SITE(120313), t190261, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t190258, NM(210), SITE(120314), t190259, uint32_t(3)); }); });
double b_80593 = (20.0 + (1.2 * std::sin((num(get(K2_80588, NM(502), SITE(120315))) * 0.3)))); double a0_80594 = 112.0;
(void)({ const Value t190262 = P15_80591; ({ const Value t190263[] = {Value(a0_80594), Value(b_80593), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t190262, NM(564), SITE(120316), t190263, uint32_t(5)); }); });
(void)({ const Value t190264 = P15_80591; ({ const Value t190265[] = {listed({listed({Value((a0_80594 - 28.0)), Value((b_80593 - 2.0))}), listed({Value(a0_80594), Value((b_80593 - 8.2))}), listed({Value((a0_80594 + 28.0)), Value((b_80593 - 2.0))}), listed({Value((a0_80594 + 20.0)), Value((b_80593 - 5.6))}), listed({Value(a0_80594), Value((b_80593 - 8.4))}), listed({Value((a0_80594 - 20.0)), Value((b_80593 - 5.6))})}), Value(0.2)}; invoke(t190264, NM(215), SITE(120317), t190265, uint32_t(2)); }); });
(void)({ const Value t190266 = P15_80591; ({ const Value t190267[] = {Value((a0_80594 - 5.0)), Value((b_80593 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t190266, NM(476), SITE(120318), t190267, uint32_t(5)); }); });
(void)({ const Value t190268 = P15_80591; ({ const Value t190269[] = {listed({listed({Value((a0_80594 + 22.0)), Value((b_80593 + 4.0))}), listed({Value((a0_80594 + 29.0)), Value((b_80593 + 10.0))}), listed({Value((a0_80594 + 34.0)), Value((b_80593 + 10.0))}), listed({Value((a0_80594 + 30.0)), Value((b_80593 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t190268, NM(562), SITE(120319), t190269, uint32_t(2)); }); });
(void)({ const Value t190270 = P15_80591; ({ const Value t190271[] = {listed({listed({listed({Value((a0_80594 - 34.0)), Value((-6.0))}), listed({Value((a0_80594 - 34.0)), Value((b_80593 + 1.0))}), listed({Value((a0_80594 - 29.0)), Value(b_80593)})})}), get(P15_80591, NM(190), SITE(120320)), Value(1.2)}; invoke(t190270, NM(210), SITE(120321), t190271, uint32_t(3)); }); });
(void)({ const Value t190272 = P15_80591; ({ const Value t190273[] = {Value((a0_80594 - 34.0)), Value((b_80593 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t190272, NM(133), SITE(120322), t190273, uint32_t(4)); }); });
return undefined;
}
// petroglyphs 95143
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81042 = c[0]; Value q2_81043 = c[1]; Value T6_81044 = c[2]; 
Value P15_81045 = f477(K2_81042, T6_81044, undefined);
(void)({ const Value t191374 = P15_81045; ({ const Value t191375[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t191374, NM(562), SITE(121025), t191375, uint32_t(2)); }); });
Value c2_81046 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81047 = Jmax(1.0, (0.09 * num(get(T6_81044, NM(302), SITE(121026)))));
(void)({ const Value t191376 = P15_81045; ({ const Value t191377[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81046, Value(w_81047)}; invoke(t191376, NM(210), SITE(121027), t191377, uint32_t(3)); }); });
Value s2_81048 = Value(array());
{ double e_81049 = 0.0;
for (; (e_81049 < 18.0); (e_81049 = (e_81049 + 1.0))) {
(void)({ const Value t191379 = s2_81048; ({ const Value t191380[] = {listed({Value((0.1 + (({ double t191381 = std::cos((e_81049 * 0.62)); (t191381 * e_81049); }) * 0.035))), Value((2.1 + (({ double t191382 = std::sin((e_81049 * 0.62)); (t191382 * e_81049); }) * 0.035)))})}; invoke(t191379, NM(2), SITE(121028), t191380, uint32_t(1)); }); });
} }
(void)({ const Value t191383 = P15_81045; ({ const Value t191384[] = {listed({s2_81048}), c2_81046, Value(w_81047)}; invoke(t191383, NM(210), SITE(121029), t191384, uint32_t(3)); }); });
if (truthy(({ const Value t191385[] = {K2_81042}; call(G.out5_3001, undefined, t191385, uint32_t(1)); }))) {
(void)({ const Value t191386[] = {K2_81042, q2_81043, Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191386, uint32_t(4)); });
}
return undefined;
}
// ranger 95872
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81479 = c[0]; Value q2_81480 = c[1]; Value T6_81481 = c[2]; 
(void)({ const Value t192454[] = {K2_81479, q2_81480, Value((-4.6)), TX(186), Value(4.9), TX(2285)}; call(G.lying2_3009, undefined, t192454, uint32_t(6)); });
(void)({ const Value t192455[] = {K2_81479, q2_81480, Value(0.2), made(SHAPE(2005), {Value(1.0), Value(2.0), TX(12955), TX(12956), TX(12957), TX(1076)})}; call(G.one7_3004, undefined, t192455, uint32_t(4)); });
{ double e_81482 = 0.0;
for (; (e_81482 < 4.0); (e_81482 = (e_81482 + 1.0))) {
(void)({ const Value t192457[] = {K2_81479, q2_81480, Value((2.0 + (e_81482 * 0.9))), made(SHAPE(1978), {Value((-1.0)), Value((((e_81482 == 1.0) || (e_81482 == 3.0)) ? 0.7 : 1.0)), ((e_81482 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))}), Value((e_81482 + 1.0))}; call(G.one7_3004, undefined, t192457, uint32_t(5)); });
} }
return undefined;
}
// function 96378
Value w13434(const Call& c) { (void)c;     Value u_81825 = c[0]; 
return listed({Value((-num(f13430((58.0 + (num(u_81825) * 92.0)))))), Value((58.0 + (num(u_81825) * 92.0)))});
}
// plain4 97018
Value w13477(const Call& c) { (void)c;     const Value t194096 = c[0]; needObject(t194096); Value t194097 = get(t194096, NM(450), SITE(122712)); if (t194097.undef()) t194097 = Value(420.0); Value near15_82089 = t194097; Value t194098 = get(t194096, NM(57), SITE(122713)); if (t194098.undef()) t194098 = Value(1000.0); Value far8_82090 = t194098; Value t194099 = get(t194096, NM(1795), SITE(122714)); if (t194099.undef()) t194099 = Value(0.016); Value fan2_82091 = t194099; Value t194100 = get(t194096, NM(4), SITE(122715)); if (t194100.undef()) t194100 = Value(9000.0); Value w_82092 = t194100; Value t194101 = get(t194096, NM(92), SITE(122716)); if (t194101.undef()) t194101 = Value(1.0); Value rough_82093 = t194101; Value t194102 = get(t194096, NM(271), SITE(122717)); if (t194102.undef()) t194102 = Value(0.0); Value side8_82094 = t194102; Value t194103 = get(t194096, NM(3307), SITE(122718)); if (t194103.undef()) t194103 = Value(0.0); Value crag2_82095 = t194103; 
return Value(function(w13478, "", 5, {side8_82094, rough_82093, fan2_82091, crag2_82095, near15_82089, far8_82090, w_82092}, 2));
}
// h4 97519
Value f13508(double n4_82252, Value s2_82247) { Globals& G = *now_; 
return ({ const Value t194282[] = {s2_82247, Value(n4_82252)}; call(G.hash_268, undefined, t194282, uint32_t(2)); });
}
// smoke2 97779
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82431 = c[0]; Value P15_82432 = c[1]; Value x_82433 = c[2]; Value y_82434 = c[3]; Value t194487 = c[4]; if (t194487.undef()) t194487 = Value(9.0); Value tall2_82435 = t194487; Value t194488 = c[5]; if (t194488.undef()) t194488 = Value(0.22); Value a0_82436 = t194488; 
const Value t194489 = K2_82431; needObject(t194489); Value c2_82437 = get(t194489, NM(186), SITE(122806)); double w_82438 = ((-num(get(get(K2_82431, NM(501), SITE(122807)), NM(578), SITE(122808)))) * 0.25);
{ double j_82439 = 0.0;
for (; (j_82439 < 9.0); (j_82439 = (j_82439 + 1.0))) {
{
Value u_82440 = ({ Value t194491 = get(K2_82431, NM(502), SITE(122809)); f417(t194491, 0.09, j_82439, Value(9.0), undefined); });
(void)({ Value t194502 = ({ const Value t194492 = P15_82432; ({ const Value t194493[] = {({ Value t194495 = add(x_82433, Value((((w_82438 * num(u_82440)) * num(u_82440)) * 2.0))); add(t194495, Value((0.3 * num(({ const Value t194494[] = {Value(j_82439), Value(3.0), Value((num(get(K2_82431, NM(502), SITE(122810))) * 0.4))}; call(G.noise_269, undefined, t194494, uint32_t(3)); }))))); })}; invoke(t194492, NM(477), SITE(122811), t194493, uint32_t(1)); }); }); Value t194503 = ({ const Value t194496 = P15_82432; ({ const Value t194497[] = {add(y_82434, Value((num(u_82440) * num(tall2_82435))))}; invoke(t194496, NM(560), SITE(122812), t194497, uint32_t(1)); }); }); double t194504 = ({ double t194498 = (0.2 + (num(u_82440) * 1.1)); (t194498 * num(get(P15_82432, NM(302), SITE(122813)))); }); Value t194505 = ({ const Value t194499 = K2_82431; ({ const Value t194500[] = {get(get(K2_82431, NM(207), SITE(122814)), NM(579), SITE(122815)), G.WHITE12_3085, Value(0.3)}; invoke(t194499, NM(556), SITE(122816), t194500, uint32_t(3)); }); }); double t194506 = ({ double t194501 = (num(a0_82436) * 1.5); (t194501 * (1.0 - num(u_82440))); }); f425(c2_82437, t194502, t194503, t194504, t194505, Value(t194506), Value(j_82439)); });
}
} }
return undefined;
}
// warthogs 98018
Value w13590(const Call& c) { (void)c;     Value K2_82570 = c[0]; Value q2_82571 = c[1]; Value T6_82572 = c[2]; 
double t_82573 = Jmod(num(({ double t194678 = (num(get(K2_82570, NM(502), SITE(122902))) * 0.06); add(Value(t194678), ({ const Value t194676 = T6_82572; ({ const Value t194677[] = {Value(1.0)}; invoke(t194676, NM(61), SITE(122903), t194677, uint32_t(1)); }); })); })), 1.0);
if ((t_82573 < 0.42)) {
(void)({ Value t194680 = ({ Obj* t194679 = object(2); copyInto(t194679, q2_82571); t194679->put(NM(103), get(q2_82571, NM(103), SITE(122904))); Value{t194679}; }); Value t194681 = made(SHAPE(2024), {Value(function(w13591, "r", 1, {T6_82572}, 2))}); f2983(K2_82570, t194680, t194681, TX(1329), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(2025), {Value(1.0), Value(function(w13592, "each", 1, {}, 2))})); });
} else {
(void)f2981(K2_82570, q2_82571, T6_82572, TX(1329), Value(3.0), 5.0, made(SHAPE(2026), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// pinnacles 99198
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83396 = c[0]; Value i_83397 = c[1]; Value T6_83398 = c[2]; 
if (!truthy(({ const Value t197173[] = {K2_83396, i_83397, Value((-200.0)), Value(200.0)}; call(G.wide2_3118, undefined, t197173, uint32_t(4)); }))) {
return undefined;
}
Value P15_83399 = ({ const Value t197174[] = {K2_83396, i_83397, T6_83398}; call(G.at9_3117, undefined, t197174, uint32_t(3)); }); Value rock3_83400 = ({ const Value t197175 = T6_83398; ({ const Value t197176[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t197175, NM(559), SITE(124583), t197176, uint32_t(1)); }); }); Value veg_83401 = ({ const Value t197177 = T6_83398; ({ const Value t197178[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t197177, NM(559), SITE(124584), t197178, uint32_t(1)); }); });
{ double e_83402 = 0.0;
for (; (e_83402 < 5.0); (e_83402 = (e_83402 + 1.0))) {
{
double x_83403 = ({ double t197182 = ((e_83402 - 2.0) * 62.0); (t197182 + (20.0 * num(({ const Value t197180 = T6_83398; ({ const Value t197181[] = {Value(e_83402)}; invoke(t197180, NM(61), SITE(124585), t197181, uint32_t(1)); }); })))); }); double h4_83404 = (80.0 + (110.0 * num(({ const Value t197183 = T6_83398; ({ const Value t197184[] = {Value((e_83402 + 5.0))}; invoke(t197183, NM(61), SITE(124586), t197184, uint32_t(1)); }); })))); double w_83405 = (22.0 + (14.0 * num(({ const Value t197185 = T6_83398; ({ const Value t197186[] = {Value((e_83402 + 10.0))}; invoke(t197185, NM(61), SITE(124587), t197186, uint32_t(1)); }); }))));
(void)({ const Value t197187 = P15_83399; ({ const Value t197188[] = {listed({listed({Value((x_83403 - (w_83405 * 1.9))), Value((-8.0))}), listed({Value((x_83403 - w_83405)), Value((h4_83404 * 0.34))}), listed({Value((x_83403 - (w_83405 * 0.8))), Value((h4_83404 * 0.7))}), listed({Value((x_83403 - (w_83405 * 0.46))), Value((h4_83404 * 0.93))}), listed({Value((x_83403 + (w_83405 * 0.1))), Value(h4_83404)}), listed({Value((x_83403 + (w_83405 * 0.56))), Value((h4_83404 * 0.9))}), listed({Value((x_83403 + (w_83405 * 0.8))), Value((h4_83404 * 0.62))}), listed({Value((x_83403 + (w_83405 * 1.1))), Value((h4_83404 * 0.3))}), listed({Value((x_83403 + (w_83405 * 2.0))), Value((-8.0))})}), rock3_83400}; invoke(t197187, NM(562), SITE(124588), t197188, uint32_t(2)); }); });
(void)({ const Value t197189 = P15_83399; ({ const Value t197190[] = {listed({listed({Value((x_83403 + (w_83405 * 0.1))), Value(h4_83404)}), listed({Value((x_83403 + (w_83405 * 0.56))), Value((h4_83404 * 0.9))}), listed({Value((x_83403 + (w_83405 * 0.8))), Value((h4_83404 * 0.62))}), listed({Value((x_83403 + (w_83405 * 1.1))), Value((h4_83404 * 0.3))}), listed({Value((x_83403 + (w_83405 * 0.5))), Value((h4_83404 * 0.3))}), listed({Value((x_83403 + (w_83405 * 0.3))), Value((h4_83404 * 0.66))})}), ({ const Value t197191[] = {K2_83396}; call(G.SKIRT_3114, undefined, t197191, uint32_t(1)); }), Value(false)}; invoke(t197189, NM(562), SITE(124589), t197190, uint32_t(3)); }); });
(void)({ const Value t197192 = P15_83399; ({ const Value t197193[] = {({ const Value t197194 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t197195[] = {Value(function(w13745, "", 1, {Value(x_83403), Value(w_83405), Value(h4_83404)}, 2))}; invoke(t197194, NM(16), SITE(124590), t197195, uint32_t(1)); }); }), ({ const Value t197196[] = {K2_83396}; call(G.SKIRT_3114, undefined, t197196, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P15_83399, NM(302), SITE(124591))))))}; invoke(t197192, NM(210), SITE(124592), t197193, uint32_t(3)); }); });
(void)({ const Value t197197 = P15_83399; ({ const Value t197198[] = {listed({listed({Value((x_83403 - (w_83405 * 1.9))), Value((-8.0))}), listed({Value((x_83403 - (w_83405 * 1.1))), Value((h4_83404 * 0.3))}), listed({Value((x_83403 - (w_83405 * 0.3))), Value((h4_83404 * 0.2))}), listed({Value((x_83403 + (w_83405 * 0.4))), Value((h4_83404 * 0.32))}), listed({Value((x_83403 + (w_83405 * 1.1))), Value((h4_83404 * 0.26))}), listed({Value((x_83403 + (w_83405 * 2.0))), Value((-8.0))})}), veg_83401, Value(false)}; invoke(t197197, NM(562), SITE(124593), t197198, uint32_t(3)); }); });
(void)({ const Value t197199 = P15_83399; ({ const Value t197200[] = {listed({listed({Value((x_83403 - (w_83405 * 0.5))), Value((h4_83404 * 0.9))}), listed({Value((x_83403 - (w_83405 * 0.1))), Value((h4_83404 * 1.03))}), listed({Value((x_83403 + (w_83405 * 0.4))), Value((h4_83404 * 0.98))}), listed({Value((x_83403 + (w_83405 * 0.5))), Value((h4_83404 * 0.9))})}), veg_83401, Value(false)}; invoke(t197199, NM(562), SITE(124594), t197200, uint32_t(3)); }); });
}
} }
return undefined;
}
// karaoke 102196
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84728 = c[0]; Value i_84729 = c[1]; Value T6_84730 = c[2]; 
const Value t200703 = T6_84730; needObject(t200703); Value r4_84731 = get(t200703, NM(61), SITE(126671)); Value P15_84732 = ({ const Value t200704[] = {K2_84728, i_84729, T6_84730, Value(12.0)}; call(G.street2_3232, undefined, t200704, uint32_t(4)); }); Value mat5_84733 = ({ const Value t200705[] = {K2_84728}; call(G.near6_3171, undefined, t200705, uint32_t(1)); }); const Value t200706 = K2_84728; needObject(t200706); Value c2_84734 = get(t200706, NM(186), SITE(126672)); Value L5_84735 = get(t200706, NM(207), SITE(126673)); double a0_84736 = (num(get(K2_84728, NM(502), SITE(126674))) * 1.4);
(void)({ const double t200707 = 0.9; set(c2_84734, NM(290), Value(t200707), SITE(126675)); t200707; });
(void)({ const Value t200708 = P15_84732; ({ const Value t200709[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t200710[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_84733, undefined, t200710, uint32_t(1)); })}; invoke(t200708, NM(476), SITE(126676), t200709, uint32_t(5)); }); });
{ double y_84737 = 0.0;
for (; (y_84737 < 4.0); (y_84737 = (y_84737 + 1.0))) {
{ double e_84738 = 0.0;
for (; (e_84738 < 5.0); (e_84738 = (e_84738 + 1.0))) {
{
Value q2_84739 = ({ Value t200715 = G.NEON3_3169; element(t200715, ({ Value t200714 = G.COLS3_3170; element(t200714, Jmod((({ double t200713 = e_84738; (t200713 + y_84737); }) + std::floor(a0_84736)), 7.0)); })); });
(void)({ const Value t200716 = P15_84732; ({ const Value t200717[] = {Value(((-6.2) + (e_84738 * 2.6))), Value((3.8 + (y_84737 * 2.7))), Value(2.0), Value(1.8), ({ const Value t200718 = K2_84728; ({ const Value t200719[] = {({ const Value t200720 = K2_84728; ({ const Value t200721[] = {({ const Value t200722 = L5_84735; ({ const Value t200723[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t200722, NM(193), SITE(126677), t200723, uint32_t(1)); }); }), q2_84739, Value(({ double t200726 = (0.35 + (0.5 * num(({ const Value t200724[] = {Value(e_84738), Value(y_84737), Value(std::floor(a0_84736))}; call(G.hash_268, undefined, t200724, uint32_t(3)); })))); (t200726 * num(({ const Value t200725[] = {get(L5_84735, NM(65), SITE(126678)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t200725, uint32_t(3)); }))); }))}; invoke(t200720, NM(556), SITE(126679), t200721, uint32_t(3)); }); })}; invoke(t200718, NM(555), SITE(126680), t200719, uint32_t(1)); }); }), Value(false)}; invoke(t200716, NM(476), SITE(126681), t200717, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t200727 = P15_84732; ({ const Value t200728[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t200729 = K2_84728; ({ const Value t200730[] = {({ const Value t200731 = K2_84728; ({ const Value t200732[] = {({ const Value t200733 = L5_84735; ({ const Value t200734[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t200733, NM(193), SITE(126682), t200734, uint32_t(1)); }); }), get(G.NEON3_3169, NM(1027), SITE(126683)), Value((0.5 * num(get(L5_84735, NM(65), SITE(126684)))))}; invoke(t200731, NM(556), SITE(126685), t200732, uint32_t(3)); }); })}; invoke(t200729, NM(555), SITE(126686), t200730, uint32_t(1)); }); })}; invoke(t200727, NM(476), SITE(126687), t200728, uint32_t(5)); }); });
(void)({ const Value t200735 = P15_84732; ({ const Value t200736[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t200737[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_84733, undefined, t200737, uint32_t(1)); }), Value(0.9)}; invoke(t200735, NM(210), SITE(126688), t200736, uint32_t(3)); }); });
for (Walk t200738(listed({Value((-1.0)), Value(1.0)})); t200738.next();) { Value d_84740 = t200738.now();
(void)({ const Value t200739 = P15_84732; ({ const Value t200740[] = {Value(((num(d_84740) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t200741 = K2_84728; ({ const Value t200742[] = {({ const Value t200743 = K2_84728; ({ const Value t200744[] = {({ const Value t200745 = L5_84735; ({ const Value t200746[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t200745, NM(193), SITE(126689), t200746, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84735, NM(65), SITE(126690)))))}; invoke(t200743, NM(556), SITE(126691), t200744, uint32_t(3)); }); })}; invoke(t200741, NM(555), SITE(126692), t200742, uint32_t(1)); }); })}; invoke(t200739, NM(476), SITE(126693), t200740, uint32_t(5)); }); });
}
(void)({ const Value t200747 = P15_84732; ({ const Value t200748[] = {({ const Value t200749 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t200750[] = {Value(function(w14003, "", 1, {}, 2))}; invoke(t200749, NM(16), SITE(126694), t200750, uint32_t(1)); }); }), ({ const Value t200751[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_84733, undefined, t200751, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_84730, NM(302), SITE(126695))))))}; invoke(t200747, NM(210), SITE(126696), t200748, uint32_t(3)); }); });
(void)({ const Value t200752[] = {K2_84728, P15_84732, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3169, NM(3316), SITE(126697)), Value(1.6)}; call(G.tube6_3176, undefined, t200752, uint32_t(5)); });
(void)({ const Value t200753[] = {K2_84728, P15_84732, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3169, NM(1655), SITE(126698)), Value(1.4)}; call(G.tube6_3176, undefined, t200753, uint32_t(5)); });
(void)({ const Value t200754 = P15_84732; ({ const Value t200755[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t200756[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_84733, undefined, t200756, uint32_t(1)); })}; invoke(t200754, NM(476), SITE(126699), t200755, uint32_t(5)); }); });
(void)({ const Value t200757[] = {K2_84728, P15_84732, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3169, NM(1027), SITE(126700)), Value(1.0)}; call(G.neonText2_3177, undefined, t200757, uint32_t(8)); });
(void)({ const Value t200758[] = {K2_84728, ({ const Value t200759 = P15_84732; ({ const Value t200760[] = {Value(0.0)}; invoke(t200759, NM(477), SITE(126701), t200760, uint32_t(1)); }); }), ({ const Value t200761 = P15_84732; ({ const Value t200762[] = {Value(9.0)}; invoke(t200761, NM(560), SITE(126702), t200762, uint32_t(1)); }); }), Value((16.0 * num(get(T6_84730, NM(302), SITE(126703))))), get(G.NEON3_3169, NM(3316), SITE(126704)), Value((0.3 * num(get(L5_84735, NM(65), SITE(126705)))))}; call(G.glow3_3175, undefined, t200758, uint32_t(6)); });
{ double e_84742 = 0.0;
for (; (e_84742 < 6.0); (e_84742 = (e_84742 + 1.0))) {
(void)({ const Value t200764 = K2_84728; ({ const Value t200765[] = {made(SHAPE(2077), {TX(1614), Value(({ double t200767 = ({ double t200766 = (num(get(i_84729, NM(103), SITE(126706))) - 9.0); (t200766 + (e_84742 * 1.1)); }); (t200767 - ((e_84742 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t200768 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t200768, e_84742); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_84729, NM(493), SITE(126707))) - 2.0)), (truthy(get(({ const Value t200769 = get(K2_84728, NM(500), SITE(126710)); ({ const Value t200770[] = {get(i_84729, NM(103), SITE(126711)), Value(12.0)}; invoke(t200769, NM(81), SITE(126712), t200770, uint32_t(2)); }); }), NM(487), SITE(126713))) ? get(get(K2_84728, NM(500), SITE(126708)), NM(42), SITE(126709)) : Value(function(w14004, "", 1, {K2_84728, i_84729}, 2)))}; invoke(t200764, NM(1596), SITE(126714), t200765, uint32_t(3)); }); });
} }
(void)({ r4_84731; undefined; });
return undefined;
}
// function 102274
Value w14009(const Call& c) { (void)c;   const double a2_84791 = num(c.fn->held_()[0]); const double h4_84792 = num(c.fn->held_()[1]);  Value __84794 = c[0]; Value e_84795 = c[1]; 
return listed({listed({Value((a2_84791 - 12.0)), Value(((h4_84792 * num(e_84795)) / 7.0))}), listed({Value((a2_84791 + 12.0)), Value(((h4_84792 * num(e_84795)) / 7.0))})});
}
// function 104348
Value w14133(const Call& c) { (void)c;   const double u_85739 = num(c.fn->held_()[0]);  Value y_85747 = c[0]; 
double q2_85748 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_85747) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_85748) * u_85739)), Value((num(y_85747) * u_85739))}), listed({Value((q2_85748 * u_85739)), Value((num(y_85747) * u_85739))})});
}
// longhorns 106388
Value w14302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86963 = c[0]; Value q2_86964 = c[1]; Value T6_86965 = c[2]; 
double dir_86966 = (less(({ const Value t207163 = T6_86965; ({ const Value t207164[] = {Value(1.0)}; invoke(t207163, NM(61), SITE(130687), t207164, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207166 = listOf(({ const Value t207165[] = {K2_86963, T6_86965, Value(0.7), Value(36.0)}; call(G.pace2_3318, undefined, t207165, uint32_t(4)); })); Value u_86967 = element(t207166, 0.0); Value a2_86968 = element(t207166, 1.0); double n3_86969 = (4.0 + double(i32((num(({ const Value t207167 = T6_86965; ({ const Value t207168[] = {Value(2.0)}; invoke(t207167, NM(61), SITE(130688), t207168, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207169[] = {K2_86963, a2_86968, Value(function(w14303, "", 0, {Value(n3_86969), K2_86963, q2_86964, Value(dir_86966), u_86967, T6_86965}, 2))}; call(G.faded_3319, undefined, t207169, uint32_t(3)); });
return undefined;
}
// mesas 106519
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value X_87097 = c[0]; Value z_87098 = c[1]; Value base11_87099 = c[2]; Value k_87100 = c[3]; Value sd_87101 = c[4]; 
Value n3_87102 = ({ const Value t207440[] = {sd_87101, k_87100, X_87097, z_87098}; call(G.roll3_3333, undefined, t207440, uint32_t(4)); }); double off3_87103 = Jmax(0.0, (num(z_87098) - 45.0)); Value low9_87104 = add(add(base11_87099, Value(({ double t207442 = (num(({ const Value t207441[] = {Value(off3_87103), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t207441, uint32_t(3)); })) * 1.8); (t207442 * (num(n3_87102) - 0.1)); }))), Value((Jmin(off3_87103, 5000.0) * 0.004)));
if (less(z_87098, Value(1200.0), 0)) {
return low9_87104;
}
Value q2_87105 = ({ Value t207445 = ({ const Value t207443[] = {sd_87101, add(k_87100, Value(300.0)), Value((num(X_87097) / ((num(z_87098) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t207443, uint32_t(3)); }); add(t207445, Value((0.1 * num(({ const Value t207444[] = {sd_87101, add(k_87100, Value(310.0)), Value((num(X_87097) / ((num(z_87098) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t207444, uint32_t(3)); }))))); }); double sheet10_87106 = (less(z_87098, Value(2600.0), 0) ? 120.0 : (less(z_87098, Value(5000.0), 0) ? 190.0 : (less(z_87098, Value(9000.0), 0) ? 330.0 : (less(z_87098, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87107 = ({ double t207448 = (0.6 * num(({ const Value t207446[] = {q2_87105, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t207446, uint32_t(3)); }))); (t207448 + (0.4 * num(({ const Value t207447[] = {q2_87105, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t207447, uint32_t(3)); })))); }); Value butte_87108 = ({ const Value t207449[] = {sd_87101, add(k_87100, Value(330.0)), Value((num(X_87097) / ((num(z_87098) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t207449, uint32_t(3)); }); double b2_87109 = ({ double t207452 = (0.52 * num(({ const Value t207450[] = {butte_87108, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t207450, uint32_t(3)); }))); (t207452 + (0.3 * num(({ const Value t207451[] = {butte_87108, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t207451, uint32_t(3)); })))); });
return ({ Value t207453 = add(low9_87104, Value((sheet10_87106 * Jmax(step5_87107, (b2_87109 * 0.8))))); add(t207453, Value(((step5_87107 > 0.98) ? (3.0 * num(n3_87102)) : 0.0))); });
}
// roof6 108221
Value f14444(double a2_87438, double y_87439, double h4_87440, double k_87441, Value P15_87425, Value red_87429, Value rim4_87430, Value T6_87424, Value gold2_87428) { 
(void)({ const Value t208248 = P15_87425; ({ const Value t208249[] = {listed({listed({Value((-a2_87438)), Value(y_87439)}), listed({Value(((-a2_87438) + (h4_87440 * k_87441))), Value((y_87439 + h4_87440))}), listed({Value((a2_87438 - (h4_87440 * k_87441))), Value((y_87439 + h4_87440))}), listed({Value(a2_87438), Value(y_87439)})}), red_87429}; invoke(t208248, NM(562), SITE(131289), t208249, uint32_t(2)); }); });
(void)({ const Value t208250 = P15_87425; ({ const Value t208251[] = {listed({listed({listed({Value(((-a2_87438) + 0.3)), Value((y_87439 + 0.35))}), listed({Value((a2_87438 - 0.3)), Value((y_87439 + 0.35))})})}), rim4_87430, Value(Jmax(1.4, (0.5 * num(get(T6_87424, NM(302), SITE(131290))))))}; invoke(t208250, NM(210), SITE(131291), t208251, uint32_t(3)); }); });
for (Walk t208252(listed({Value((-1.0)), Value(1.0)})); t208252.next();) { Value d_87442 = t208252.now();
(void)({ const Value t208253 = P15_87425; ({ const Value t208254[] = {listed({listed({Value((num(d_87442) * (a2_87438 - 0.3))), Value(y_87439)}), listed({Value((num(d_87442) * (a2_87438 + 1.2))), Value((y_87439 + 0.2)), Value((num(d_87442) * (a2_87438 + 1.7))), Value((y_87439 + 2.2))})}), null, gold2_87428, Value(Jmax(1.4, (0.24 * num(get(T6_87424, NM(302), SITE(131292))))))}; invoke(t208253, NM(747), SITE(131293), t208254, uint32_t(4)); }); });
}
return undefined;
}
// tapthe 108244
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87448 = c[0]; Value i_87449 = c[1]; Value T6_87450 = c[2]; 
Value P15_87451 = ({ const Value t208255[] = {K2_87448, T6_87450, i_87449}; call(G.P03_3376, undefined, t208255, uint32_t(3)); }); Value mat5_87452 = ({ const Value t208256[] = {K2_87448}; call(G.near6_3171, undefined, t208256, uint32_t(1)); }); const Value t208257 = K2_87448; needObject(t208257); Value L5_87453 = get(t208257, NM(207), SITE(131294)); Value sd_87454 = get(i_87449, NM(492), SITE(131295)); Value wall6_87455 = ({ const Value t208258[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_87452, undefined, t208258, uint32_t(1)); }); double W9_87456 = 46.0; double F6_87457 = 3.2;
(void)({ const Value t208259 = P15_87451; ({ const Value t208260[] = {Value(((-W9_87456) / 2.0)), Value(0.0), Value(W9_87456), Value(((F6_87457 * 5.0) + 1.0)), wall6_87455}; invoke(t208259, NM(476), SITE(131296), t208260, uint32_t(5)); }); });
(void)({ const Value t208261 = P15_87451; ({ const Value t208262[] = {Value((((-W9_87456) / 2.0) - 0.3)), Value(((F6_87457 * 5.0) + 0.8)), Value((W9_87456 + 0.6)), Value(0.5), ({ const Value t208263[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_87452, undefined, t208263, uint32_t(1)); })}; invoke(t208261, NM(476), SITE(131297), t208262, uint32_t(5)); }); });
for (Walk t208264(listed({Value((-8.0)), Value(8.0)})); t208264.next();) { Value a2_87458 = t208264.now();
{
(void)({ const Value t208265 = P15_87451; ({ const Value t208266[] = {Value((num(a2_87458) - 1.6)), Value(0.0), Value(3.2), Value(((F6_87457 * 5.0) + 3.0)), ({ const Value t208267[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_87452, undefined, t208267, uint32_t(1)); })}; invoke(t208265, NM(476), SITE(131298), t208266, uint32_t(5)); }); });
{ double f3_87459 = 0.0;
for (; (f3_87459 < 4.0); (f3_87459 = (f3_87459 + 1.0))) {
(void)({ const Value t208269 = P15_87451; ({ const Value t208270[] = {Value((num(a2_87458) - 0.8)), Value((3.4 + (f3_87459 * F6_87457))), Value(1.6), Value(1.5), ({ const Value t208271 = K2_87448; ({ const Value t208272[] = {({ const Value t208273 = K2_87448; ({ const Value t208274[] = {({ const Value t208275 = L5_87453; ({ const Value t208276[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t208275, NM(193), SITE(131299), t208276, uint32_t(1)); }); }), G.WARM14_3134, Value((0.5 * num(get(L5_87453, NM(65), SITE(131300)))))}; invoke(t208273, NM(556), SITE(131301), t208274, uint32_t(3)); }); })}; invoke(t208271, NM(555), SITE(131302), t208272, uint32_t(1)); }); })}; invoke(t208269, NM(476), SITE(131303), t208270, uint32_t(5)); }); });
} }
(void)({ const Value t208277 = P15_87451; ({ const Value t208278[] = {Value((num(a2_87458) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t208279 = K2_87448; ({ const Value t208280[] = {G.BLACK11_3136, Value(0.5)}; invoke(t208279, NM(555), SITE(131304), t208280, uint32_t(2)); }); })}; invoke(t208277, NM(476), SITE(131305), t208278, uint32_t(5)); }); });
}
}
{ Box* f3_87460 = box(Value(1.0));
for (bool t208281 = false;; t208281 = true) { if (t208281) { f3_87460 = box(f3_87460->v); (f3_87460->v = Value((num(f3_87460->v) + 1.0)));
 } if (!less(f3_87460->v, Value(5.0), 0)) break;
{ Box* e_87461 = box(Value(0.0));
for (bool t208282 = false;; t208282 = true) { if (t208282) { e_87461 = box(e_87461->v); (e_87461->v = Value((num(e_87461->v) + 1.0)));
 } if (!less(e_87461->v, Value(11.0), 0)) break;
{
double x_87462 = ((((-W9_87456) / 2.0) + 0.6) + (num(e_87461->v) * 4.12)); double y_87464 = (num(f3_87460->v) * F6_87457);
if ((std::fabs((std::fabs((x_87462 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208283 = P15_87451; ({ const Value t208284[] = {Value(x_87462), Value((y_87464 + 0.4)), Value(3.4), Value(2.2), ({ const Value t208285[] = {K2_87448, f14447(1.0, sd_87454, f3_87460, e_87461)}; call(G.pane7_3173, undefined, t208285, uint32_t(2)); })}; invoke(t208283, NM(476), SITE(131306), t208284, uint32_t(5)); }); });
if (less(f14447(2.0, sd_87454, f3_87460, e_87461), Value(0.62), 0)) {
{
double o_87466 = (0.25 + (0.5 * num(f14447(3.0, sd_87454, f3_87460, e_87461))));
(void)({ const Value t208286 = P15_87451; ({ const Value t208287[] = {Value((x_87462 - 0.2)), Value((y_87464 - 0.15)), Value(3.8), Value(0.22), ({ const Value t208288[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_87452, undefined, t208288, uint32_t(1)); })}; invoke(t208286, NM(476), SITE(131307), t208287, uint32_t(5)); }); });
(void)({ const Value t208289 = P15_87451; ({ const Value t208290[] = {({ Arr* t208291 = array(3); t208291->push(listed({listed({Value((x_87462 - 0.2)), Value(y_87464)}), listed({Value((x_87462 - 0.2)), Value((y_87464 + 2.2))}), listed({Value((x_87462 + 3.6)), Value((y_87464 + 2.2))}), listed({Value((x_87462 + 3.6)), Value(y_87464)})})); spread(t208291, ({ const Value t208292 = global(NM(122), SITE(131308)); ({ const Value t208293[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14448, "", 2, {Value(x_87462), Value(y_87464)}, 2))}; invoke(t208292, NM(123), SITE(131309), t208293, uint32_t(2)); }); })); t208291->push(listed({listed({Value((x_87462 - 0.2)), Value((y_87464 + 1.1))}), listed({Value((x_87462 + 3.6)), Value((y_87464 + 1.1))})})); Value{t208291}; }), ({ const Value t208294[] = {({ Value t208295 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t208295, double(i32((num(f14447(4.0, sd_87454, f3_87460, e_87461)) * 3.0)) | i32(0.0))); })}; call(mat5_87452, undefined, t208294, uint32_t(1)); }), Value(0.9)}; invoke(t208289, NM(210), SITE(131310), t208290, uint32_t(3)); }); });
(void)({ const Value t208296 = P15_87451; ({ const Value t208297[] = {listed({listed({Value((x_87462 - 0.5)), Value((y_87464 + 2.5))}), listed({Value((x_87462 - 0.3)), Value((y_87464 + 2.75))}), listed({Value((x_87462 + 3.7)), Value((y_87464 + 2.75))}), listed({Value((x_87462 + 3.9)), Value((y_87464 + 2.5))})}), ({ const Value t208298[] = {({ Value t208299 = G.TIN3_3220; element(t208299, double(i32((num(f14447(5.0, sd_87454, f3_87460, e_87461)) * 5.0)) | i32(0.0))); })}; call(mat5_87452, undefined, t208298, uint32_t(1)); })}; invoke(t208296, NM(562), SITE(131311), t208297, uint32_t(2)); }); });
(void)({ o_87466; undefined; });
}
}
if (less(f14447(6.0, sd_87454, f3_87460, e_87461), Value(0.5), 0)) {
(void)({ const Value t208300 = P15_87451; ({ const Value t208301[] = {({ const Value t208302[] = {({ Value t208303 = e_87461->v; add(t208303, Value((num(f3_87460->v) * 9.0))); }), Value(((x_87462 + 0.6) + (2.0 * num(f14447(7.0, sd_87454, f3_87460, e_87461))))), Value((y_87464 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t208302, uint32_t(7)); }), ({ const Value t208304[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_87452, undefined, t208304, uint32_t(1)); })}; invoke(t208300, NM(562), SITE(131312), t208301, uint32_t(2)); }); });
}
if (less(f14447(8.0, sd_87454, f3_87460, e_87461), Value(0.4), 0)) {
(void)({ Value t208306 = made(SHAPE(536), {K2_87448, P15_87451, mat5_87452, Value(double(i32(num(({ Value t208305 = add(sd_87454, Value((num(e_87461->v) * 5.0))); add(t208305, f3_87460->v); }))) & i32(4095.0)))}); f3049(t208306, (x_87462 + 1.7), (y_87464 + 1.9), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
} }
} }
{ Box* e_87469 = box(Value(0.0));
for (bool t208307 = false;; t208307 = true) { if (t208307) { e_87469 = box(e_87469->v); (e_87469->v = Value((num(e_87469->v) + 1.0)));
 } if (!less(e_87469->v, Value(11.0), 0)) break;
{
double x_87470 = ((((-W9_87456) / 2.0) + 0.5) + (num(e_87469->v) * 4.12));
if ((std::fabs((std::fabs((x_87470 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t208308 = P15_87451; ({ const Value t208309[] = {Value(x_87470), Value(0.1), Value(3.6), Value(2.5), ({ const Value t208310 = K2_87448; ({ const Value t208311[] = {({ const Value t208312 = K2_87448; ({ const Value t208313[] = {({ const Value t208314 = L5_87453; ({ const Value t208315[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t208314, NM(193), SITE(131313), t208315, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_87453, NM(65), SITE(131314)))))}; invoke(t208312, NM(556), SITE(131315), t208313, uint32_t(3)); }); })}; invoke(t208310, NM(555), SITE(131316), t208311, uint32_t(1)); }); })}; invoke(t208308, NM(476), SITE(131317), t208309, uint32_t(5)); }); });
{ double k_87473 = 0.0;
for (; (k_87473 < 4.0); (k_87473 = (k_87473 + 1.0))) {
(void)({ const Value t208317 = P15_87451; ({ const Value t208318[] = {Value(((x_87470 + 0.2) + (k_87473 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f14449(k_87473, sd_87454, e_87469))))), ({ const Value t208319[] = {({ Value t208321 = G.FRUITS_3355; element(t208321, Jmod(num(({ double t208320 = (k_87473 * 3.0); add(Value(t208320), e_87469->v); })), 7.0)); })}; call(mat5_87452, undefined, t208319, uint32_t(1)); }), Value(false)}; invoke(t208317, NM(476), SITE(131318), t208318, uint32_t(6)); }); });
} }
(void)({ const Value t208322 = P15_87451; ({ const Value t208323[] = {listed({listed({Value((x_87470 - 0.2)), Value(2.9)}), listed({Value((x_87470 - 0.4)), Value(2.3)}), listed({Value((x_87470 + 4.0)), Value(2.3)}), listed({Value((x_87470 + 3.8)), Value(2.9)})}), ({ const Value t208324[] = {({ Value t208325 = G.CLOTHS_3138; element(t208325, double(i32((num(f14449(9.0, sd_87454, e_87469)) * 10.0)) | i32(0.0))); })}; call(mat5_87452, undefined, t208324, uint32_t(1)); })}; invoke(t208322, NM(562), SITE(131319), t208323, uint32_t(2)); }); });
}
} }
{ double e_87474 = 0.0;
for (; (e_87474 < 4.0); (e_87474 = (e_87474 + 1.0))) {
{
double x_87475 = ((-18.0) + (e_87474 * 12.0));
(void)({ const Value t208327 = P15_87451; ({ const Value t208328[] = {Value(x_87475), Value(((F6_87457 * 5.0) + 2.4)), Value(0.75), ({ const Value t208329[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87452, undefined, t208329, uint32_t(1)); })}; invoke(t208327, NM(349), SITE(131320), t208328, uint32_t(4)); }); });
(void)({ const Value t208330 = P15_87451; ({ const Value t208331[] = {Value((x_87475 - 0.75)), Value(((F6_87457 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t208332[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87452, undefined, t208332, uint32_t(1)); })}; invoke(t208330, NM(476), SITE(131321), t208331, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 108254
Value f14447(double n3_87465, Value sd_87454, Box* f3_87460, Box* e_87461) { Globals& G = *now_; 
return ({ const Value t208333[] = {sd_87454, ({ double t208334 = (num(f3_87460->v) * 20.0); add(Value(t208334), e_87461->v); }), Value(n3_87465)}; call(G.hash_268, undefined, t208333, uint32_t(3)); });
}
// early 108298
Value w14457(const Call& c) { (void)c;     Value e_87485 = c[0]; 
return Value((less(get(e_87485, NM(65), SITE(131329)), Value(0.75), 0) && less(get(e_87485, NM(604), SITE(131330)), Value(24.0), 0)));
}
// day13 111565
Value w14706(const Call& c) { (void)c;     Value K2_88920 = c[0]; 
return Value((less(get(get(K2_88920, NM(268), SITE(133831)), NM(174), SITE(133832)), Value(8.0), 1) && less(get(get(K2_88920, NM(268), SITE(133833)), NM(174), SITE(133834)), Value(19.0), 0)));
}
// share6 111674
Value w14728(const Call& c) { (void)c;     Value K2_89048 = c[0]; Value X_89049 = c[1]; Value k_89050 = c[2]; 
return ({ const Value t212588 = get(K2_89048, NM(500), SITE(133912)); ({ const Value t212589[] = {X_89049, Value(function(w14729, "", 1, {k_89050}, 2))}; invoke(t212588, NM(267), SITE(133913), t212589, uint32_t(2)); }); });
}
// cabin 112200
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89056 = c[0]; Value P15_89057 = c[1]; Value a2_89058 = c[2]; Value y_89059 = c[3]; Value w_89060 = c[4]; Value h4_89061 = c[5]; Value wall6_89062 = c[6]; Value roof6_89063 = c[7]; Value i_89064 = c[8]; Value t212596 = c[9]; if (t212596.undef()) t212596 = Value(object()); Value o_89065 = t212596; 
(void)({ const Value t212597 = P15_89057; ({ const Value t212598[] = {a2_89058, y_89059, w_89060, h4_89061, wall6_89062}; invoke(t212597, NM(476), SITE(133916), t212598, uint32_t(5)); }); });
if (truthy(get(o_89065, NM(246), SITE(133917)))) {
(void)({ const Value t212599 = P15_89057; ({ const Value t212600[] = {listed({listed({Value((num(a2_89058) - 0.6)), Value((num(add(y_89059, h4_89061)) - 0.1))}), listed({add(a2_89058, Value((num(w_89060) * 0.24))), ({ Value t212601 = add(y_89059, h4_89061); add(t212601, get(o_89065, NM(246), SITE(133918))); })}), listed({add(a2_89058, Value((num(w_89060) * 0.76))), ({ Value t212602 = add(y_89059, h4_89061); add(t212602, get(o_89065, NM(246), SITE(133919))); })}), listed({add(add(a2_89058, w_89060), Value(0.6)), Value((num(add(y_89059, h4_89061)) - 0.1))})}), roof6_89063}; invoke(t212599, NM(562), SITE(133920), t212600, uint32_t(2)); }); });
} else {
(void)({ const Value t212603 = P15_89057; ({ const Value t212604[] = {listed({listed({Value((num(a2_89058) - 0.6)), Value((num(add(y_89059, h4_89061)) - 0.1))}), listed({add(a2_89058, Value((num(w_89060) / 2.0))), ({ Value t212606 = add(y_89059, h4_89061); add(t212606, ({ const Value t212605 = get(o_89065, NM(145), SITE(133921)); truthy(t212605) ? t212605 : Value(2.4); })); })}), listed({add(add(a2_89058, w_89060), Value(0.6)), Value((num(add(y_89059, h4_89061)) - 0.1))})}), roof6_89063}; invoke(t212603, NM(562), SITE(133922), t212604, uint32_t(2)); }); });
}
{ double e_89066 = 0.0;
for (; ({ double t212609 = e_89066; less(Value(t212609), ({ const Value t212608 = get(o_89065, NM(126), SITE(133923)); truthy(t212608) ? t212608 : Value(2.0); }), 0); }); (e_89066 = (e_89066 + 1.0))) {
(void)({ const Value t212610 = P15_89057; ({ const Value t212611[] = {Value((num(add(a2_89058, Value(({ double t212613 = (num(w_89060) * (e_89066 + 0.5)); (t212613 / num(({ const Value t212612 = get(o_89065, NM(126), SITE(133924)); truthy(t212612) ? t212612 : Value(2.0); }))); })))) - 0.6)), add(y_89059, Value((num(h4_89061) * 0.32))), Value(1.2), Value((num(h4_89061) * 0.42)), ({ const Value t212614[] = {K2_89056, ({ const Value t212615[] = {i_89064, Value(e_89066), Value(double(i32((num(a2_89058) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t212615, uint32_t(3)); })}; call(G.pane7_3173, undefined, t212614, uint32_t(2)); })}; invoke(t212610, NM(476), SITE(133925), t212611, uint32_t(5)); }); });
} }
return undefined;
}
// function 112768
Value w14780(const Call& c) { (void)c;   const Value K2_89430 = c.fn->held_()[0]; const Value i_89431 = c.fn->held_()[1];  Value X_89443 = c[0]; 
return ({ const Value t213896 = get(K2_89430, NM(104), SITE(134607)); ({ const Value t213897[] = {X_89443, Value((num(get(i_89431, NM(493), SITE(134608))) - 2.0))}; invoke(t213896, NM(81), SITE(134609), t213897, uint32_t(2)); }); });
}
// boardwalk 113331
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89857 = c[0]; Value i_89858 = c[1]; Value T6_89859 = c[2]; 
Value P15_89860 = ({ const Value t215297[] = {K2_89857, T6_89859}; call(G.P04_3484, undefined, t215297, uint32_t(2)); }); const Value t215298 = T6_89859; needObject(t215298); Value mat5_89861 = get(t215298, NM(559), SITE(135353)); Value r4_89862 = get(t215298, NM(61), SITE(135354)); Value w_89863 = ({ const Value t215299[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_89861, undefined, t215299, uint32_t(1)); });
(void)({ const double t215300 = 0.9; set(get(K2_89857, NM(186), SITE(135355)), NM(290), Value(t215300), SITE(135356)); t215300; });
for (Walk t215301(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t215301.next();) { const Value t215302 = listOf(t215301.now()); Value x_89864 = element(t215302, 0.0); Value h4_89865 = element(t215302, 1.0); Value d_89866 = element(t215302, 2.0);
(void)({ Value t215304 = add(get(i_89858, NM(492), SITE(135357)), d_89866); f3284(K2_89857, P15_89860, x_89864, h4_89865, t215304, ({ const Value t215303[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_89861, undefined, t215303, uint32_t(1)); }), TX(13482)); });
}
(void)({ const Value t215305 = P15_89860; ({ const Value t215306[] = {({ const Value t215307[] = {P15_89860, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__3524, undefined, t215307, uint32_t(6)); }), w_89863, Value(Jmax(1.3, (0.2 * num(get(P15_89860, NM(302), SITE(135358))))))}; invoke(t215305, NM(210), SITE(135359), t215306, uint32_t(3)); }); });
(void)({ const Value t215308 = P15_89860; ({ const Value t215309[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_89863}; invoke(t215308, NM(476), SITE(135360), t215309, uint32_t(5)); }); });
if (truthy(({ const Value t215310[] = {K2_89857}; call(G.day13_3489, undefined, t215310, uint32_t(1)); }))) {
{
double n3_89867 = 4.0;
{ double e_89868 = 0.0;
for (; (e_89868 < n3_89867); (e_89868 = (e_89868 + 1.0))) {
{
const Value t215315 = listOf(((e_89868 < 2.0) ? listed({Value(e_89868)}) : ({ const Value t215312[] = {({ Value t215314 = get(K2_89857, NM(502), SITE(135361)); add(t215314, Value((num(({ const Value t215313[] = {Value(e_89868)}; call(r4_89862, undefined, t215313, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_3453, undefined, t215312, uint32_t(3)); }))); Value u_89869 = element(t215315, 0.0); Value a2_89870 = ({ Value t215316 = add(Value((-10.0)), u_89869); add(t215316, Value(((e_89868 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t215317 = P15_89860; ({ const Value t215318[] = {listed({listed({listed({Value((num(a2_89870) - 0.1)), Value(1.05)}), listed({a2_89870, Value(1.8)})}), listed({listed({add(a2_89870, Value(0.12)), Value(1.05)}), listed({a2_89870, Value(1.8)})})}), ({ const Value t215319[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_89861, undefined, t215319, uint32_t(1)); }), Value(1.7)}; invoke(t215317, NM(210), SITE(135362), t215318, uint32_t(3)); }); });
(void)({ const Value t215320 = P15_89860; ({ const Value t215321[] = {Value((num(a2_89870) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t215322[] = {({ Value t215324 = G.SHADE_3417; element(t215324, Jmod(num(({ double t215323 = e_89868; add(Value(t215323), get(i_89858, NM(492), SITE(135363))); })), 6.0)); })}; call(mat5_89861, undefined, t215322, uint32_t(1)); }), Value(false)}; invoke(t215320, NM(476), SITE(135364), t215321, uint32_t(6)); }); });
(void)({ const Value t215325 = P15_89860; ({ const Value t215326[] = {a2_89870, Value(2.72), Value(0.15), ({ const Value t215327[] = {({ Value t215328 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t215328, double(i32(e_89868) & i32(1.0))); })}; call(mat5_89861, undefined, t215327, uint32_t(1)); }), Value(false)}; invoke(t215325, NM(349), SITE(135365), t215326, uint32_t(5)); }); });
(void)({ const Value t215329 = P15_89860; ({ const Value t215330[] = {listed({listed({Value((num(a2_89870) - 0.28)), Value(2.8)}), listed({Value((num(a2_89870) - 0.1)), Value(2.98)}), listed({add(a2_89870, Value(0.12)), Value(2.98)}), listed({add(a2_89870, Value(0.3)), Value(2.8)})}), ({ const Value t215331[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_89861, undefined, t215331, uint32_t(1)); }), Value(false)}; invoke(t215329, NM(562), SITE(135366), t215330, uint32_t(3)); }); });
if ((e_89868 < 2.0)) {
(void)({ const Value t215332 = P15_89860; ({ const Value t215333[] = {listed({listed({listed({add(a2_89870, Value(0.1)), Value(2.4)}), listed({add(a2_89870, Value(0.6)), Value((2.7 + (0.4 * e_89868)))})})}), ({ const Value t215334[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_89861, undefined, t215334, uint32_t(1)); }), Value(1.6)}; invoke(t215332, NM(210), SITE(135367), t215333, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t215335 = P15_89860; ({ const Value t215336[] = {({ Arr* t215337 = array(3); t215337->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t215337->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t215337, ({ const Value t215338[] = {P15_89860, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__3524, undefined, t215338, uint32_t(6)); })); Value{t215337}; }), w_89863, Value(1.2)}; invoke(t215335, NM(210), SITE(135368), t215336, uint32_t(3)); }); });
(void)({ const Value t215339 = P15_89860; ({ const Value t215340[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t215341[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_89861, undefined, t215341, uint32_t(1)); })}; invoke(t215339, NM(476), SITE(135369), t215340, uint32_t(5)); }); });
(void)({ const Value t215342 = P15_89860; ({ const Value t215343[] = {TX(13483), Value(23.2), Value(1.9), Value(0.34), ({ const Value t215344 = K2_89857; ({ const Value t215345[] = {G.WHITE18_3476, Value(0.9)}; invoke(t215344, NM(555), SITE(135370), t215345, uint32_t(2)); }); })}; invoke(t215342, NM(39), SITE(135371), t215343, uint32_t(5)); }); });
return undefined;
}
// species 114713
Value w14966(const Call& c) { (void)c;     Value r4_90343 = c[0]; 
return (less(r4_90343, Value(0.34), 0) ? listed({TX(2241), Value(11.0), Value(19.0)}) : (less(r4_90343, Value(0.62), 0) ? listed({TX(2247), Value(8.0), Value(16.0)}) : (less(r4_90343, Value(0.84), 0) ? listed({TX(13515), Value(16.0), Value(26.0)}) : listed({TX(13482), Value(13.0), Value(22.0)}))));
}
// area 115430
Value w15031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90549 = c[0]; Value v_90550 = c[1]; Value t216746 = c[2]; if (t216746.undef()) t216746 = Value(0.34); Value s2_90551 = t216746; 
(void)({ const Value t216747 = self; ({ const Value t216748[] = {l_90549}; invoke(t216747, NM(314), SITE(136273), t216748, uint32_t(1)); }); });
(void)({ const Value t216749 = get(self, NM(186), SITE(136274)); invoke(t216749, NM(277), SITE(136275), nullptr, uint32_t(0)); });
if (truthy(v_90550)) {
{
(void)({ Value t216755 = get(self, NM(186), SITE(136279)); ({ const Value t216754 = (!truthy(({ const Value t216752 = global(NM(122), SITE(136277)); ({ const Value t216753[] = {v_90550}; invoke(t216752, NM(785), SITE(136278), t216753, uint32_t(1)); }); })) ? v_90550 : ({ const Value t216750 = self; ({ const Value t216751[] = {v_90550}; invoke(t216750, NM(806), SITE(136276), t216751, uint32_t(1)); }); })); set(t216755, NM(27), t216754, SITE(136280)); t216754; }); });
(void)({ const Value t216756 = get(self, NM(186), SITE(136281)); invoke(t216756, NM(204), SITE(136282), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90551)) {
{
(void)({ const Value t216757 = self; ({ const Value t216758[] = {(equal(s2_90551, Value(true)) ? Value(0.34) : s2_90551)}; invoke(t216757, NM(190), SITE(136283), t216758, uint32_t(1)); }); });
(void)({ const Value t216759 = get(self, NM(186), SITE(136284)); invoke(t216759, NM(291), SITE(136285), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// yoga 116516
Value w15157(const Call& c) { (void)c;     Value E2_91232 = c[0]; 
if (less(get(E2_91232, NM(1132), SITE(137015)), Value(0.3), 0)) {
return undefined;
}
Value p_91233 = ({ Value t218235 = listed({TX(1489), TX(691), TX(12886), TX(13604)}); element(t218235, std::floor(double(i32(num(({ double t218234 = (num(get(E2_91232, NM(174), SITE(137016))) / 9.0); add(Value(t218234), get(E2_91232, NM(495), SITE(137017))); }))) & i32(3.0)))); });
{ double k_91234 = 0.0;
for (; (k_91234 < 5.0); (k_91234 = (k_91234 + 1.0))) {
{
(void)({ const Value t218237 = get(E2_91232, NM(876), SITE(137018)); ({ const Value t218238[] = {Value(((-3.6) + (k_91234 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t218239 = E2_91232; ({ const Value t218240[] = {({ Value t218241 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t218241, Jmod(k_91234, 3.0)); })}; invoke(t218239, NM(178), SITE(137019), t218240, uint32_t(1)); }); }), Value(false)}; invoke(t218237, NM(476), SITE(137020), t218238, uint32_t(6)); }); });
(void)({ const Value t218242 = E2_91232; ({ const Value t218243[] = {Value((1.0 + k_91234)), Value(((-3.0) + (k_91234 * 1.8))), made(SHAPE(2166), {p_91233, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218242, NM(425), SITE(137021), t218243, uint32_t(3)); }); });
}
} }
return undefined;
}
// flow 116722
Value w15177(const Call& c) { (void)c;     Value t_91282 = c[0]; Value v_91283 = c[1]; Value len3_91284 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91282) * num(v_91283)), num(len3_91284))), len3_91284)), num(len3_91284)));
}
// round10 118517
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91464 = c[0]; Value r4_91465 = c[1]; 
(void)({ const Value t218651 = c2_91464; invoke(t218651, NM(119), SITE(137336), nullptr, uint32_t(0)); });
(void)({ const Value t218652 = c2_91464; ({ const Value t218653[] = {Value(0.0), Value(0.0), r4_91465, Value(0.0), Value(G.TAU50_3726)}; invoke(t218652, NM(275), SITE(137337), t218653, uint32_t(5)); }); });
return undefined;
}
// function 119540
Value w15301(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91668 = c.fn->held_()[0];  Value c2_91671 = c[0]; 
return f3667(({ const Value t219114[] = {c2_91671, null, Value(3.0), Value(20.0), get(w_91668, NM(477), SITE(137544)), get(w_91668, NM(493), SITE(137545))}; call(G.FAKE_3777, undefined, t219114, uint32_t(6)); }), w_91668);
}
// cliffhomes 119678
Value w15316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91749 = c[0]; Value i_91750 = c[1]; Value T6_91751 = c[2]; 
Value P15_91752 = ({ const Value t219304[] = {K2_91749, i_91750, T6_91751}; call(G.begin2_3838, undefined, t219304, uint32_t(3)); }); Value mat5_91753 = ({ const Value t219305[] = {K2_91749, T6_91751}; call(G.matOf_3855, undefined, t219305, uint32_t(2)); }); const Value t219306 = K2_91749; needObject(t219306); Value c2_91754 = get(t219306, NM(186), SITE(137671)); Value L5_91755 = get(t219306, NM(207), SITE(137672)); Value r4_91756 = get(T6_91751, NM(61), SITE(137673)); Value rock3_91757 = ({ const Value t219307 = K2_91749; ({ const Value t219308[] = {get(i_91750, NM(493), SITE(137674)), get(K2_91749, NM(640), SITE(137675))}; invoke(t219307, NM(372), SITE(137676), t219308, uint32_t(2)); }); }); Value edge7_91758 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t219309 = P15_91752; ({ const Value t219310[] = {edge7_91758, ({ const Value t219311 = K2_91749; ({ const Value t219312[] = {({ const Value t219313 = K2_91749; ({ const Value t219314[] = {rock3_91757, G.BLACK19_3786, Value(0.05)}; invoke(t219313, NM(556), SITE(137677), t219314, uint32_t(3)); }); })}; invoke(t219311, NM(555), SITE(137678), t219312, uint32_t(1)); }); }), Value(false)}; invoke(t219309, NM(747), SITE(137679), t219310, uint32_t(3)); }); });
(void)({ const Value t219315 = P15_91752; ({ const Value t219316[] = {edge7_91758, null}; invoke(t219315, NM(747), SITE(137680), t219316, uint32_t(2)); }); });
(void)({ const Value t219317 = P15_91752; ({ const Value t219318[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t219319 = K2_91749; ({ const Value t219320[] = {({ const Value t219321 = K2_91749; ({ const Value t219322[] = {rock3_91757, G.BLACK19_3786, Value(((0.3 * num(get(L5_91755, NM(576), SITE(137681)))) + 0.1))}; invoke(t219321, NM(556), SITE(137682), t219322, uint32_t(3)); }); })}; invoke(t219319, NM(555), SITE(137683), t219320, uint32_t(1)); }); }), Value(false)}; invoke(t219317, NM(747), SITE(137684), t219318, uint32_t(3)); }); });
{ double j_91761 = 0.0;
for (; (j_91761 < 4.0); (j_91761 = (j_91761 + 1.0))) {
{
double y_91762 = (7.0 + (j_91761 * 11.0)); double a2_91763 = ({ double t219325 = ((-70.0) + (9.0 * j_91761)); (t219325 + (8.0 * num(({ const Value t219324[] = {Value(j_91761)}; call(r4_91756, undefined, t219324, uint32_t(1)); })))); }); double b_91764 = ({ double t219327 = (66.0 - (9.0 * j_91761)); (t219327 - (9.0 * num(({ const Value t219326[] = {Value((j_91761 + 4.0))}; call(r4_91756, undefined, t219326, uint32_t(1)); })))); });
(void)({ const Value t219328 = P15_91752; ({ const Value t219329[] = {Value(a2_91763), Value((y_91762 - 1.2)), Value((b_91764 - a2_91763)), Value(1.2), ({ const Value t219330[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_91753, undefined, t219330, uint32_t(1)); })}; invoke(t219328, NM(476), SITE(137685), t219329, uint32_t(5)); }); });
{ double x_91765 = (a2_91763 + 1.0);
for (; (x_91765 < (b_91764 - 5.0)); (void)(x_91765 = (x_91765 + 7.4))) {
{
Value q2_91766 = ({ const Value t219332[] = {get(i_91750, NM(492), SITE(137686)), Value(j_91761), Value(double(i32(x_91765) | i32(0.0)))}; call(G.hash_268, undefined, t219332, uint32_t(3)); });
if (less(q2_91766, Value(0.24), 0)) {
continue;
}
(void)({ const Value t219333 = P15_91752; ({ const Value t219334[] = {listed({listed({Value(x_91765), Value(y_91762)}), listed({Value(x_91765), Value((y_91762 + 5.4)), Value((x_91765 + 2.8)), Value((y_91762 + 5.6))}), listed({Value((x_91765 + 5.6)), Value((y_91762 + 5.4)), Value((x_91765 + 5.6)), Value(y_91762)})}), ({ const Value t219335 = K2_91749; ({ const Value t219336[] = {({ const Value t219337 = K2_91749; ({ const Value t219338[] = {({ const Value t219339 = mat5_91753; ({ const Value t219340[] = {(less(q2_91766, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t219339, NM(1750), SITE(137687), t219340, uint32_t(1)); }); }), (less(q2_91766, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3624), Value((0.75 * num(({ const Value t219341 = L5_91755; ({ const Value t219342[] = {q2_91766, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t219341, NM(220), SITE(137688), t219342, uint32_t(4)); }); }))))}; invoke(t219337, NM(556), SITE(137689), t219338, uint32_t(3)); }); })}; invoke(t219335, NM(555), SITE(137690), t219336, uint32_t(1)); }); })}; invoke(t219333, NM(747), SITE(137691), t219334, uint32_t(2)); }); });
}
} }
}
} }
double u_91759 = Jmod(num(({ double t219344 = (num(get(K2_91749, NM(502), SITE(137692))) * 0.06); add(Value(t219344), ({ const Value t219343[] = {Value(9.0)}; call(r4_91756, undefined, t219343, uint32_t(1)); })); })), 2.0); double h4_91760 = (44.0 * num(({ const Value t219345[] = {Value(((u_91759 < 1.0) ? u_91759 : (2.0 - u_91759))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t219345, uint32_t(3)); })));
(void)({ const Value t219346 = P15_91752; ({ const Value t219347[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t219348[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_91753, undefined, t219348, uint32_t(1)); }), Value(1.4)}; invoke(t219346, NM(210), SITE(137693), t219347, uint32_t(3)); }); });
(void)({ const Value t219349 = P15_91752; ({ const Value t219350[] = {Value(6.4), Value(h4_91760), Value(3.2), Value(3.6), ({ const Value t219351 = K2_91749; ({ const Value t219352[] = {G.WARM21_3624, Value(0.9)}; invoke(t219351, NM(555), SITE(137694), t219352, uint32_t(2)); }); })}; invoke(t219349, NM(476), SITE(137695), t219350, uint32_t(5)); }); });
if (less(get(L5_91755, NM(65), SITE(137696)), Value(0.02), 1)) {
(void)({ const Value t219353[] = {K2_91749, ({ const Value t219354 = P15_91752; ({ const Value t219355[] = {Value(0.0)}; invoke(t219354, NM(477), SITE(137697), t219355, uint32_t(1)); }); }), ({ const Value t219356 = P15_91752; ({ const Value t219357[] = {Value(22.0)}; invoke(t219356, NM(560), SITE(137698), t219357, uint32_t(1)); }); }), Value((80.0 * num(get(P15_91752, NM(302), SITE(137699))))), G.WARM21_3624, Value((0.2 * num(get(L5_91755, NM(65), SITE(137700)))))}; call(G.glow3_3175, undefined, t219353, uint32_t(6)); });
}
(void)({ const double t219358 = 1.0; set(c2_91754, NM(30), Value(t219358), SITE(137701)); t219358; });
return undefined;
}
// take 122043
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92932 = c[0]; 
Value m3_92933 = Value(array());
{ double i_92935 = 0.0;
for (; (i_92935 < 7.0); (i_92935 = (i_92935 + 1.0))) {
{
double u_92936 = (((i_92935 / 6.0) * 2.0) - 1.0); double L5_92937 = (0.8 + (0.2 * num(({ const Value t222229[] = {s2_92932, Value(i_92935), Value(2.0)}; call(G.hash_268, undefined, t222229, uint32_t(3)); })))); double a2_92938 = ((u_92936 * 0.1) + (0.05 * (num(({ const Value t222230[] = {s2_92932, Value(i_92935)}; call(G.hash_268, undefined, t222230, uint32_t(2)); })) - 0.5))); double x12_92939 = ((u_92936 * 0.13) + ((std::sin(a2_92938) * L5_92937) * 0.7)); double y12_92940 = (L5_92937 * 0.82); double x2_92941 = (x12_92939 + ((u_92936 >= 0.0) ? 0.1 : (-0.1))); double y2_92942 = L5_92937;
(void)({ const Value t222231 = m3_92933; ({ const Value t222232[] = {({ const Value t222233[] = {Value((u_92936 * 0.13)), Value(0.0), Value(x12_92939), Value(y12_92940), Value(0.007), Value(0.005)}; call(G.stick3_3184, undefined, t222233, uint32_t(6)); }), ({ const Value t222234[] = {Value(x12_92939), Value(y12_92940), Value(x2_92941), Value((y2_92942 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3184, undefined, t222234, uint32_t(6)); })}; invoke(t222231, NM(2), SITE(139339), t222232, uint32_t(2)); }); });
{ double e_92943 = 0.0;
for (; (e_92943 < 6.0); (e_92943 = (e_92943 + 1.0))) {
{
double v_92944 = (0.42 + (0.11 * e_92943));
(void)({ const Value t222236 = m3_92933; ({ const Value t222237[] = {({ const Value t222238[] = {Value(({ double t222240 = ({ double t222239 = (num(s2_92932) * 9.0); (t222239 + (i_92935 * 7.0)); }); (t222240 + e_92943); })), ({ Value t222243 = ({ const Value t222241[] = {Value((u_92936 * 0.13)), Value(x12_92939), Value(v_92944)}; call(G.mix3_265, undefined, t222241, uint32_t(3)); }); add(t222243, Value((0.09 * (num(({ const Value t222242[] = {s2_92932, Value(i_92935), Value((e_92943 + 9.0))}; call(G.hash_268, undefined, t222242, uint32_t(3)); })) - 0.5)))); }), Value(((y12_92940 * v_92944) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t222238, uint32_t(7)); })}; invoke(t222236, NM(2), SITE(139340), t222237, uint32_t(1)); }); });
}
} }
(void)({ const Value t222244 = m3_92933; ({ const Value t222245[] = {({ const Value t222246[] = {Value(({ double t222247 = (num(s2_92932) * 7.0); (t222247 + i_92935); })), Value(x2_92941), Value((y2_92942 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t222246, uint32_t(7)); })}; invoke(t222244, NM(2), SITE(139341), t222245, uint32_t(1)); }); });
}
} }
Value g_92934 = ({ const Value t222248[] = {m3_92933}; call(G.many3_3183, undefined, t222248, uint32_t(1)); });
(void)({ const double t222249 = 16.0; set(g_92934, NM(56), Value(t222249), SITE(139342)); t222249; });
(void)({ const Value t222250 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_92934, NM(57), t222250, SITE(139343)); t222250; });
return g_92934;
}
// function 123344
Value w15590(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93277 = c.fn->held_()[0]; const Value P15_93278 = c.fn->held_()[1]; const Value G22_93281 = c.fn->held_()[2]; const double n3_93284 = num(c.fn->held_()[3]); const Value X_93282 = c.fn->held_()[4];   
return ({ const Value t222789[] = {K2_93277, P15_93278, Value((num(G22_93281) * 0.5)), Value((num(G22_93281) * 0.5)), Value((n3_93284 + 1.0)), X_93282}; call(G.townhouse2_3989, undefined, t222789, uint32_t(6)); });
}
// function 124171
Value w15620(const Call& c) { (void)c;   const Value K2_93424 = c.fn->held_()[0]; const Value z_93426 = c.fn->held_()[1];  Value x_93432 = c[0]; 
return ({ const Value t223027 = get(K2_93424, NM(104), SITE(139699)); ({ const Value t223028[] = {x_93432, z_93426}; invoke(t223027, NM(81), SITE(139700), t223028, uint32_t(2)); }); });
}
// campers 125351
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93881 = c[0]; Value i_93882 = c[1]; Value T6_93883 = c[2]; 
Value P15_93884 = ({ const Value t224283[] = {K2_93881, T6_93883}; call(G.at10_4012, undefined, t224283, uint32_t(2)); }); Value f3_93885 = ({ const Value t224284[] = {K2_93881}; call(G.near6_3171, undefined, t224284, uint32_t(1)); }); Value s2_93886 = get(i_93882, NM(492), SITE(140334)); const Value t224285 = K2_93881; needObject(t224285); Value L5_93887 = get(t224285, NM(207), SITE(140335));
{ double e_93888 = 0.0;
for (; (e_93888 < 4.0); (e_93888 = (e_93888 + 1.0))) {
{
double a2_93889 = ({ double t224289 = ((-14.0) + (e_93888 * 8.0)); (t224289 + (2.0 * num(({ const Value t224287 = T6_93883; ({ const Value t224288[] = {Value(e_93888)}; invoke(t224287, NM(61), SITE(140336), t224288, uint32_t(1)); }); })))); }); Value q2_93890 = ({ Value t224291 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t224291, ({ const Value t224290[] = {add(Value(e_93888), s2_93886), Value(4.0)}; call(G.mod2_3958, undefined, t224290, uint32_t(2)); })); });
(void)({ const Value t224292 = P15_93884; ({ const Value t224293[] = {listed({listed({Value((a2_93889 - 2.3)), Value(0.0)}), listed({Value(a2_93889), Value(2.3)}), listed({Value((a2_93889 + 2.6)), Value(0.0)})}), ({ const Value t224294 = K2_93881; ({ const Value t224295[] = {({ const Value t224296 = K2_93881; ({ const Value t224297[] = {({ const Value t224298 = K2_93881; ({ const Value t224299[] = {({ const Value t224300 = L5_93887; ({ const Value t224301[] = {q2_93890}; invoke(t224300, NM(193), SITE(140337), t224301, uint32_t(1)); }); }), get(L5_93887, NM(104), SITE(140338)), Value(0.14)}; invoke(t224298, NM(556), SITE(140339), t224299, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t224302[] = {K2_93881}; call(G.eve3_3904, undefined, t224302, uint32_t(1)); }))))}; invoke(t224296, NM(556), SITE(140340), t224297, uint32_t(3)); }); })}; invoke(t224294, NM(555), SITE(140341), t224295, uint32_t(1)); }); })}; invoke(t224292, NM(562), SITE(140342), t224293, uint32_t(2)); }); });
(void)({ const Value t224303 = P15_93884; ({ const Value t224304[] = {listed({listed({Value((a2_93889 - 0.7)), Value(0.0)}), listed({Value(a2_93889), Value(1.5)}), listed({Value((a2_93889 + 0.6)), Value(0.0)})}), ({ const Value t224305[] = {({ const Value t224306 = K2_93881; ({ const Value t224307[] = {q2_93890, G.BLACK21_3887, Value(0.3)}; invoke(t224306, NM(556), SITE(140343), t224307, uint32_t(3)); }); })}; call(f3_93885, undefined, t224305, uint32_t(1)); }), Value(false)}; invoke(t224303, NM(562), SITE(140344), t224304, uint32_t(3)); }); });
if (less(({ const Value t224308[] = {K2_93881}; call(G.eve3_3904, undefined, t224308, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t224309[] = {K2_93881, ({ const Value t224310 = P15_93884; ({ const Value t224311[] = {Value(a2_93889)}; invoke(t224310, NM(477), SITE(140345), t224311, uint32_t(1)); }); }), ({ const Value t224312 = P15_93884; ({ const Value t224313[] = {Value(1.0)}; invoke(t224312, NM(560), SITE(140346), t224313, uint32_t(1)); }); }), Value((3.0 * num(get(P15_93884, NM(302), SITE(140347))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t224314[] = {K2_93881}; call(G.eve3_3904, undefined, t224314, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224309, uint32_t(6)); });
}
}
} }
(void)({ const Value t224315[] = {K2_93881, P15_93884, Value(1.4), s2_93886}; call(G.fire3_4037, undefined, t224315, uint32_t(4)); });
(void)({ const Value t224316[] = {K2_93881, add(get(i_93882, NM(103), SITE(140348)), Value(1.6)), Value((num(get(i_93882, NM(493), SITE(140349))) - 0.5)), Value(3.0), s2_93886, Value(5.0), made(SHAPE(1581), {TX(1320), TX(1384)})}; call(G.crowd3_4014, undefined, t224316, uint32_t(7)); });
(void)({ const Value t224317[] = {K2_93881, P15_93884, listed({listed({Value((-19.0)), Value(9.0), TX(2439)}), listed({Value(18.0), Value(8.0), TX(2477)}), listed({Value(22.0), Value(10.0), TX(2439)})}), s2_93886}; call(G.trees_4017, undefined, t224317, uint32_t(4)); });
(void)({ const Value t224318[] = {K2_93881, add(get(i_93882, NM(103), SITE(140350)), Value(12.0)), get(i_93882, NM(493), SITE(140351)), TX(2438), Value((-1.0)), s2_93886}; call(G.park3_4015, undefined, t224318, uint32_t(6)); });
return undefined;
}
// rockpair 125372
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93896 = c[0]; Value i_93897 = c[1]; Value T6_93898 = c[2]; 
Value P15_93899 = ({ const Value t224331[] = {K2_93896, get(T6_93898, NM(477), SITE(140360)), ({ const Value t224332 = K2_93896; ({ const Value t224333[] = {Value(0.0), get(i_93897, NM(493), SITE(140361))}; invoke(t224332, NM(593), SITE(140362), t224333, uint32_t(2)); }); }), get(T6_93898, NM(302), SITE(140363)), get(T6_93898, NM(49), SITE(140364))}; call(G.pen6_3895, undefined, t224331, uint32_t(5)); }); Value q2_93900 = ({ const Value t224334 = T6_93898; ({ const Value t224335[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t224334, NM(559), SITE(140365), t224335, uint32_t(1)); }); }); Value g_93901 = ({ const Value t224336 = T6_93898; ({ const Value t224337[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t224336, NM(559), SITE(140366), t224337, uint32_t(1)); }); });
(void)({ const Value t224338 = P15_93899; ({ const Value t224339[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_93900}; invoke(t224338, NM(562), SITE(140367), t224339, uint32_t(2)); }); });
(void)({ const Value t224340 = P15_93899; ({ const Value t224341[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_93901, Value(false)}; invoke(t224340, NM(562), SITE(140368), t224341, uint32_t(3)); }); });
(void)({ const Value t224342 = P15_93899; ({ const Value t224343[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_93900}; invoke(t224342, NM(562), SITE(140369), t224343, uint32_t(2)); }); });
(void)({ const Value t224344 = P15_93899; ({ const Value t224345[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t224346 = T6_93898; ({ const Value t224347[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t224346, NM(559), SITE(140370), t224347, uint32_t(1)); }); }), Value(1.0)}; invoke(t224344, NM(210), SITE(140371), t224345, uint32_t(3)); }); });
(void)({ const Value t224348[] = {K2_93896, P15_93899, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3916, undefined, t224348, uint32_t(7)); });
(void)({ const Value t224349[] = {K2_93896, P15_93899, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2216), {Value(1.0)})}; call(G.torii_3915, undefined, t224349, uint32_t(6)); });
(void)({ const Value t224350 = get(K2_93896, NM(186), SITE(140372)); invoke(t224350, NM(35), SITE(140373), nullptr, uint32_t(0)); });
(void)({ const Value t224351 = get(K2_93896, NM(186), SITE(140374)); ({ const Value t224352[] = {Value(0.0), Value(((-9.0) * num(get(P15_93899, NM(302), SITE(140375)))))}; invoke(t224351, NM(187), SITE(140376), t224352, uint32_t(2)); }); });
(void)({ const Value t224353 = get(K2_93896, NM(186), SITE(140377)); invoke(t224353, NM(40), SITE(140378), nullptr, uint32_t(0)); });
(void)({ const Value t224354[] = {K2_93896, P15_93899, Value((-10.0)), Value(11.0)}; call(G.surf_4036, undefined, t224354, uint32_t(4)); });
return undefined;
}
// plain8 125789
Value w15716(const Call& c) { (void)c;     Value q2_94197 = c[0]; 
return Value((((less(get(q2_94197, NM(58), SITE(140832)), Value(0.5), 1) && less(get(q2_94197, NM(126), SITE(140833)), Value(1.02), 0)) && less(get(q2_94197, NM(302), SITE(140834)), Value(1.02), 0)) && equal(get(q2_94197, NM(4), SITE(140835)), Value(0.0))));
}
// walkers3 126046
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94264 = c[0]; Value q2_94265 = c[1]; Value T6_94266 = c[2]; Value n3_94267 = c[3]; Value reach9_94268 = c[4]; Value v_94269 = c[5]; Value f3_94270 = c[6]; 
double dir_94271 = (less(({ const Value t225366 = T6_94266; ({ const Value t225367[] = {Value(1.0)}; invoke(t225366, NM(61), SITE(140916), t225367, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225371 = listOf(({ const Value t225368[] = {get(K2_94264, NM(502), SITE(140917)), v_94269, reach9_94268, Value((num(({ const Value t225369 = T6_94266; ({ const Value t225370[] = {Value(2.0)}; invoke(t225369, NM(61), SITE(140918), t225370, uint32_t(1)); }); })) * num(reach9_94268))), Value(4.0)}; call(G.way_3955, undefined, t225368, uint32_t(5)); })); Value u_94272 = element(t225371, 0.0); Value a2_94273 = element(t225371, 1.0); Value c2_94274 = get(K2_94264, NM(186), SITE(140919)); Value g_94275 = get(c2_94274, NM(30), SITE(140920));
if (less(a2_94273, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t225372 = (num(g_94275) * num(a2_94273)); set(c2_94274, NM(30), Value(t225372), SITE(140921)); t225372; });
{ double j_94276 = (num(n3_94267) - 1.0);
for (; (j_94276 >= 0.0); (j_94276 = (j_94276 - 1.0))) {
(void)({ const Value t225374[] = {({ Value t225375 = get(q2_94265, NM(103), SITE(140922)); add(t225375, Value((dir_94271 * (num(u_94272) - (j_94276 * 1.15))))); }), Value(j_94276), Value(dir_94271), Value((num(u_94272) - (j_94276 * 1.15)))}; call(f3_94270, undefined, t225374, uint32_t(4)); });
} }
(void)({ const Value t225376 = g_94275; set(c2_94274, NM(30), t225376, SITE(140923)); t225376; });
return undefined;
}
// dango 126651
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94723 = c[0]; Value q2_94724 = c[1]; Value T6_94725 = c[2]; 
Value P15_94726 = ({ const Value t226742[] = {K2_94723, T6_94725}; call(G.at11_4051, undefined, t226742, uint32_t(2)); }); Value f3_94727 = ({ const Value t226743[] = {K2_94723}; call(G.near6_3171, undefined, t226743, uint32_t(1)); });
(void)({ const Value t226744 = T6_94725; ({ const Value t226745[] = {get(T6_94725, NM(7), SITE(141685)), get(T6_94725, NM(8), SITE(141686)), Value(1.8)}; invoke(t226744, NM(239), SITE(141687), t226745, uint32_t(3)); }); });
(void)({ const Value t226746[] = {K2_94723, P15_94726, Value(2.8), ({ Value t226748 = listed({TX(13727), TX(13782), TX(13783), TX(2462)}); element(t226748, ({ const Value t226747[] = {get(q2_94724, NM(495), SITE(141688)), Value(4.0)}; call(G.mod2_3958, undefined, t226747, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_94724, NM(495), SITE(141689))}; call(G.stand4_4058, undefined, t226746, uint32_t(7)); });
(void)({ const Value t226749 = P15_94726; ({ const Value t226750[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t226751[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_94727, undefined, t226751, uint32_t(1)); })}; invoke(t226749, NM(476), SITE(141690), t226750, uint32_t(5)); }); });
(void)({ double t226752 = (num(get(q2_94724, NM(103), SITE(141691))) - 0.5); Value t226753 = add(get(q2_94724, NM(493), SITE(141692)), Value(0.3)); Value t226754 = get(q2_94724, NM(495), SITE(141693)); f4010(K2_94723, Value(t226752), t226753, t226754, made(SHAPE(2227), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t226755 = K2_94723; ({ const Value t226756[] = {add(get(q2_94724, NM(103), SITE(141694)), Value(2.3)), Value((num(get(q2_94724, NM(493), SITE(141695))) - 0.1)), ({ Obj* t226757 = object(3); copyInto(t226757, ({ const Value t226758 = K2_94723; ({ const Value t226759[] = {add(get(q2_94724, NM(495), SITE(141696)), Value(2.0))}; invoke(t226758, NM(631), SITE(141697), t226759, uint32_t(1)); }); })); t226757->put(NM(361), TX(1320)); t226757->put(NM(370), Value(1.0)); Value{t226757}; })}; invoke(t226755, NM(505), SITE(141698), t226756, uint32_t(3)); }); });
Value c2_94728 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t226760 = P15_94726; ({ const Value t226761[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t226762[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94727, undefined, t226762, uint32_t(1)); }), Value(1.3)}; invoke(t226760, NM(210), SITE(141699), t226761, uint32_t(3)); }); });
(void)({ const Value t226763 = P15_94726; ({ const Value t226764[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t226765[] = {element(c2_94728, 0.0)}; call(f3_94727, undefined, t226765, uint32_t(1)); })}; invoke(t226763, NM(562), SITE(141700), t226764, uint32_t(2)); }); });
return undefined;
}
// one11 126705
Value f15810(Value X_94765, Value d_94766, Value u_94767, Value K2_94761, Value q2_94762, Value T6_94763) { Globals& G = *now_; 
Value P15_94768 = ({ const Value t226854[] = {K2_94761, ({ const Value t226855 = K2_94761; ({ const Value t226856[] = {X_94765, get(q2_94762, NM(493), SITE(141771))}; invoke(t226855, NM(592), SITE(141772), t226856, uint32_t(2)); }); }), ({ const Value t226857 = K2_94761; ({ const Value t226858[] = {({ const Value t226859 = get(K2_94761, NM(500), SITE(141773)); ({ const Value t226860[] = {X_94765}; invoke(t226859, NM(42), SITE(141774), t226860, uint32_t(1)); }); }), get(q2_94762, NM(493), SITE(141775))}; invoke(t226857, NM(593), SITE(141776), t226858, uint32_t(2)); }); }), get(T6_94763, NM(302), SITE(141777)), get(T6_94763, NM(190), SITE(141778)), d_94766}; call(G.pen6_3895, undefined, t226854, uint32_t(6)); }); Value f3_94769 = ({ const Value t226861[] = {K2_94761}; call(G.near6_3171, undefined, t226861, uint32_t(1)); }); const Value t226862 = K2_94761; needObject(t226862); Value c2_94770 = get(t226862, NM(186), SITE(141779));
(void)({ const double t226863 = 0.9; set(c2_94770, NM(290), Value(t226863), SITE(141780)); t226863; });
(void)({ const Value t226864 = P15_94768; ({ const Value t226865[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t226866[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_94769, undefined, t226866, uint32_t(1)); })}; invoke(t226864, NM(747), SITE(141781), t226865, uint32_t(2)); }); });
(void)({ const Value t226867 = P15_94768; ({ const Value t226868[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t226869[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_94769, undefined, t226869, uint32_t(1)); })}; invoke(t226867, NM(476), SITE(141782), t226868, uint32_t(5)); }); });
(void)({ const Value t226870 = get(K2_94761, NM(186), SITE(141783)); invoke(t226870, NM(35), SITE(141784), nullptr, uint32_t(0)); });
(void)({ const Value t226871 = get(K2_94761, NM(186), SITE(141785)); ({ const Value t226872[] = {Value(0.0), Value(((-0.5) * num(get(T6_94763, NM(302), SITE(141786)))))}; invoke(t226871, NM(187), SITE(141787), t226872, uint32_t(2)); }); });
(void)({ const Value t226873 = K2_94761; ({ const Value t226874[] = {Value((num(X_94765) - (num(d_94766) * 0.62))), get(q2_94762, NM(493), SITE(141788)), ({ Obj* t226875 = object(5); copyInto(t226875, ({ const Value t226876 = K2_94761; ({ const Value t226877[] = {get(q2_94762, NM(495), SITE(141789))}; invoke(t226876, NM(631), SITE(141790), t226877, uint32_t(1)); }); })); t226875->put(NM(460), ({ const Value t226878[] = {({ Value t226880 = G.SILK2_4053; element(t226880, ({ const Value t226879[] = {get(q2_94762, NM(495), SITE(141791)), Value(6.0)}; call(G.mod2_3958, undefined, t226879, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226878, uint32_t(1)); })); t226875->put(NM(258), ({ const Value t226881[] = {({ Value t226883 = G.SILK2_4053; element(t226883, ({ const Value t226882[] = {get(q2_94762, NM(495), SITE(141792)), Value(6.0)}; call(G.mod2_3958, undefined, t226882, uint32_t(2)); })); })}; call(G.hex7_4052, undefined, t226881, uint32_t(1)); })); t226875->put(NM(361), TX(1320)); t226875->put(NM(370), d_94766); Value{t226875}; })}; invoke(t226873, NM(505), SITE(141793), t226874, uint32_t(3)); }); });
(void)({ const Value t226884 = get(K2_94761, NM(186), SITE(141794)); invoke(t226884, NM(40), SITE(141795), nullptr, uint32_t(0)); });
(void)({ const Value t226886 = ({ const Value t226885[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_94769, undefined, t226885, uint32_t(1)); }); set(c2_94770, NM(289), t226886, SITE(141796)); t226886; });
(void)({ const double t226887 = Jmax(1.2, (0.07 * num(get(P15_94768, NM(302), SITE(141797))))); set(c2_94770, NM(290), Value(t226887), SITE(141798)); t226887; });
(void)({ const Value t226888 = c2_94770; invoke(t226888, NM(119), SITE(141799), nullptr, uint32_t(0)); });
(void)({ const Value t226889 = c2_94770; ({ const Value t226890[] = {({ const Value t226891 = P15_94768; ({ const Value t226892[] = {Value((-0.85))}; invoke(t226891, NM(477), SITE(141800), t226892, uint32_t(1)); }); }), ({ const Value t226893 = P15_94768; ({ const Value t226894[] = {Value(0.55)}; invoke(t226893, NM(560), SITE(141801), t226894, uint32_t(1)); }); }), Value((0.55 * num(get(P15_94768, NM(302), SITE(141802))))), Value(0.0), Value(G.TAU54_3883)}; invoke(t226889, NM(275), SITE(141803), t226890, uint32_t(5)); }); });
{ double e_94771 = 0.0;
for (; (e_94771 < 4.0); (e_94771 = (e_94771 + 1.0))) {
{
double a2_94772 = ({ double t226896 = ((num(u_94767) / 0.55) * num(d_94766)); (t226896 + ((e_94771 * M_PI) / 4.0)); });
(void)({ const Value t226897 = c2_94770; ({ const Value t226898[] = {({ Value t226901 = ({ const Value t226899 = P15_94768; ({ const Value t226900[] = {Value((-0.85))}; invoke(t226899, NM(477), SITE(141804), t226900, uint32_t(1)); }); }); add(t226901, Value(((std::cos(a2_94772) * 0.55) * num(get(P15_94768, NM(302), SITE(141805)))))); }), ({ Value t226904 = ({ const Value t226902 = P15_94768; ({ const Value t226903[] = {Value(0.55)}; invoke(t226902, NM(560), SITE(141806), t226903, uint32_t(1)); }); }); add(t226904, Value(((std::sin(a2_94772) * 0.55) * num(get(P15_94768, NM(302), SITE(141807)))))); })}; invoke(t226897, NM(326), SITE(141808), t226898, uint32_t(2)); }); });
(void)({ const Value t226905 = c2_94770; ({ const Value t226906[] = {Value(({ Value t226909 = ({ const Value t226907 = P15_94768; ({ const Value t226908[] = {Value((-0.85))}; invoke(t226907, NM(477), SITE(141809), t226908, uint32_t(1)); }); }); (num(t226909) - ((std::cos(a2_94772) * 0.55) * num(get(P15_94768, NM(302), SITE(141810))))); })), Value(({ Value t226912 = ({ const Value t226910 = P15_94768; ({ const Value t226911[] = {Value(0.55)}; invoke(t226910, NM(560), SITE(141811), t226911, uint32_t(1)); }); }); (num(t226912) - ((std::sin(a2_94772) * 0.55) * num(get(P15_94768, NM(302), SITE(141812))))); }))}; invoke(t226905, NM(276), SITE(141813), t226906, uint32_t(2)); }); });
}
} }
(void)({ const Value t226913 = c2_94770; invoke(t226913, NM(291), SITE(141814), nullptr, uint32_t(0)); });
(void)({ const Value t226914 = P15_94768; ({ const Value t226915[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t226916[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_94769, undefined, t226916, uint32_t(1)); }), Value(1.8)}; invoke(t226914, NM(210), SITE(141815), t226915, uint32_t(3)); }); });
(void)({ const Value t226917 = K2_94761; ({ const Value t226918[] = {add(X_94765, Value((num(d_94766) * 1.2))), get(q2_94762, NM(493), SITE(141816)), ({ Obj* t226919 = object(8); copyInto(t226919, ({ const Value t226920 = K2_94761; ({ const Value t226921[] = {add(get(q2_94762, NM(495), SITE(141817)), Value(1.0))}; invoke(t226920, NM(631), SITE(141818), t226921, uint32_t(1)); }); })); t226919->put(NM(460), TX(13790)); t226919->put(NM(258), TX(12898)); t226919->put(NM(297), Value(2.0)); t226919->put(NM(469), TX(13791)); t226919->put(NM(370), d_94766); t226919->put(NM(496), Value(((num(u_94767) / 0.9) * M_PI))); t226919->put(NM(617), Value(1.0)); Value{t226919}; })}; invoke(t226917, NM(505), SITE(141819), t226918, uint32_t(3)); }); });
return undefined;
}
Value w15810(const Call& c) { (void)c; const Value K2_94761 = c.fn->held_()[0]; const Value q2_94762 = c.fn->held_()[1]; const Value T6_94763 = c.fn->held_()[2]; return Value(f15810(c[0], c[1], c[2], K2_94761, q2_94762, T6_94763)); }
// resting 127506
Value w15881(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4081;
}
// species 127594
Value w15910(const Call& c) { (void)c;     Value r4_95295 = c[0]; 
return (less(r4_95295, Value(0.5), 0) ? listed({TX(2431), Value(8.0), Value(14.0)}) : (less(r4_95295, Value(0.8), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : listed({TX(2445), Value(8.0), Value(13.0)})));
}
// aside 128467
Value w15951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95432 = c[0]; Value s2_95433 = c[1]; Value o_95434 = c[2]; 
return ({ const Value t228459[] = {({ Obj* t228460 = object(3); t228460->put(NM(186), Value(std::cos(num(get(p_95432, NM(60), SITE(142639)))))); t228460->put(NM(126), Value(std::sin(num(get(p_95432, NM(60), SITE(142640)))))); copyInto(t228460, ({ const Value t228461 = self; ({ const Value t228462[] = {s2_95433, Value(object())}; invoke(t228461, NM(1188), SITE(142641), t228462, uint32_t(2)); }); })); Value{t228460}; }), o_95434}; call(G.lay3_4147, undefined, t228459, uint32_t(2)); });
}
// tools 128626
Value w15974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95539 = c[0]; Value f3_95540 = c[1]; Value t228605 = c[2]; if (t228605.undef()) t228605 = Value(900.0); Value w_95541 = t228605; Value t228606 = c[3]; if (t228606.undef()) t228606 = Value(3.0); Value scale_95542 = t228606; 
(void)({ const Value t228607 = get(self, NM(256), SITE(142757)); invoke(t228607, NM(35), SITE(142758), nullptr, uint32_t(0)); });
{ Finally fin_228608([&] {
(void)({ const Value t228609 = get(self, NM(256), SITE(142759)); invoke(t228609, NM(40), SITE(142760), nullptr, uint32_t(0)); });
});
{
return ({ const Value t228610 = self; ({ const Value t228611[] = {get(self, NM(256), SITE(142761)), w_95541, Value(300.0), made(SHAPE(2234), {s2_95539, scale_95542}), f3_95540}; invoke(t228610, NM(2040), SITE(142762), t228611, uint32_t(5)); }); });
}
}
}
// at12 129340
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value w_95786 = c[0]; Value X_95787 = c[1]; 
return ({ const Value t229002 = ({ const Value t229001[] = {w_95786, X_95787}; call(G.near8_4187, undefined, t229001, uint32_t(2)); }); ({ const Value t229003[] = {Value(function(w16035, "", 1, {X_95787}, 2))}; invoke(t229002, NM(208), SITE(143126), t229003, uint32_t(1)); }); });
}
// function 130633
Value w16077(const Call& c) { (void)c;   const Value k_95927 = c.fn->held_()[0];  Value v_95928 = c[0]; 
return Value((num(v_95928) * num(k_95927)));
}
// function 130634
Value w16079(const Call& c) { (void)c;     Value v_95930 = c[0]; 
return Value((num(v_95930) / 255.0));
}
// function 130885
Value w16113(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_96230 = c.fn->held_()[0]; const double u_96231 = num(c.fn->held_()[1]);  Value v_96232 = c[0]; Value n3_96233 = c[1]; 
return ({ const Value t229633[] = {v_96232, element(q2_96230, n3_96233), Value(u_96231)}; call(G.mix3_265, undefined, t229633, uint32_t(3)); });
}
// function 131490
Value w16160(const Call& c) { (void)c;   const double a2_96464 = num(c.fn->held_()[0]);  Value t_96468 = c[0]; 
return Value(less(get(t_96468, NM(101), SITE(143659)), Value(a2_96464), 1));
}
// pt 131656
Value f16191(Value u_96680, Value y_96681, Value v_96682, Value m3_96658, Value U2_96656, Value V5_96657) { 
return listed({({ Value t230296 = ({ Value t230295 = element(m3_96658, 0.0); add(t230295, Value((num(element(U2_96656, 0.0)) * num(u_96680)))); }); add(t230296, Value((num(element(V5_96657, 0.0)) * num(v_96682)))); }), add(({ Value t230297 = element(m3_96658, 1.0); add(t230297, Value((num(element(U2_96656, 1.0)) * num(u_96680)))); }), y_96681), ({ Value t230299 = ({ Value t230298 = element(m3_96658, 2.0); add(t230298, Value((num(element(U2_96656, 2.0)) * num(u_96680)))); }); add(t230299, Value((num(element(V5_96657, 2.0)) * num(v_96682)))); })});
}
// dim9 132000
Value w16209(const Call& c) { (void)c;     Value c2_96790 = c[0]; Value k_96791 = c[1]; 
return listed({Value((num(element(c2_96790, 0.0)) * num(k_96791))), Value((num(element(c2_96790, 1.0)) * num(k_96791))), Value((num(element(c2_96790, 2.0)) * num(k_96791)))});
}
// of2 132350
Value w16211(const Call& c) { Globals& G = *now_; (void)c;     Value set8_96795 = c[0]; Value n3_96796 = c[1]; 
Value id_96797 = add(set8_96795, n3_96796);
Value q2_96798 = ({ const Value t230355 = G.READ_4371; ({ const Value t230356[] = {id_96797}; invoke(t230355, NM(75), SITE(143923), t230356, uint32_t(1)); }); });
if (!truthy(q2_96798)) {
{
Value l_96799 = ({ const Value t230358 = ({ Value t230357 = element(G.MIX2_4370, set8_96795); element(t230357, add(n3_96796, Value(1.0))); }); ({ const Value t230359[] = {TX(1)}; invoke(t230358, NM(20), SITE(143924), t230359, uint32_t(1)); }); });
(void)({ const Value t230360 = G.READ_4371; ({ const Value t230361[] = {id_96797, (q2_96798 = made(SHAPE(2249), {element(l_96799, 0.0), f16212(element(l_96799, 1.0)), f16212(element(l_96799, 2.0)), (equal(element(l_96799, 3.0), TX(114)) ? null : element(l_96799, 3.0)), f16212(element(l_96799, 4.0)), (equal(element(l_96799, 5.0), TX(114)) ? null : element(l_96799, 5.0)), element(l_96799, 6.0), Value(equal(element(l_96799, 7.0), TX(53))), Value(equal(element(l_96799, 7.0), TX(1399))), ({ Value t230362 = G.FROM_4369; element(t230362, element(element(G.MIX2_4370, set8_96795), 0.0)); })}))}; invoke(t230360, NM(76), SITE(143925), t230361, uint32_t(2)); }); });
}
}
return q2_96798;
}
// function 132947
Value w16260(const Call& c) { (void)c;   const Value X_97079 = c.fn->held_()[0]; const double u_97082 = num(c.fn->held_()[1]); const Value d_97080 = c.fn->held_()[2]; const double v_97083 = num(c.fn->held_()[3]);  const Value t230863 = listOf(c[0]); Value x_97086 = element(t230863, 0.0); Value y_97087 = element(t230863, 1.0); Value e_97088 = element(t230863, 2.0); 
return listed({Value(({ Value t230864 = add(X_97079, Value(((num(x_97086) - num(X_97079)) * u_97082))); (num(t230864) - ((num(e_97088) - num(d_97080)) * v_97083)); })), y_97087, ({ Value t230865 = add(d_97080, Value(((num(x_97086) - num(X_97079)) * v_97083))); add(t230865, Value(((num(e_97088) - num(d_97080)) * u_97082))); })});
}
// cart 133127
Value w16276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97234 = c[0]; Value d_97235 = c[1]; Value t231148 = c[2]; if (t231148.undef()) t231148 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97236 = t231148; 
(void)({ const Value t231149 = self; ({ const Value t231150[] = {add(X_97234, Value(2.0)), d_97235}; invoke(t231149, NM(81), SITE(144308), t231150, uint32_t(2)); }); });
Value D11_97237 = add(d_97235, Value(1.5)); Value w_97238 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231151 = self; ({ const Value t231152[] = {X_97234, add(X_97234, Value(2.9)), add(d_97235, Value(0.1)), Value((num(D11_97237) - 0.1)), Value(0.92), Value(1.02), w_97238}; invoke(t231151, NM(476), SITE(144309), t231152, uint32_t(7)); }); });
for (Walk t231153(listed({add(d_97235, Value(0.12)), Value((num(D11_97237) - 0.12))})); t231153.next();) { Value e_97239 = t231153.now();
{
(void)({ const Value t231154 = self; ({ const Value t231155[] = {X_97234, Value(1.42), e_97239, add(X_97234, Value(2.9)), Value(1.42), e_97239, Value(0.07), w_97238}; invoke(t231154, NM(146), SITE(144310), t231155, uint32_t(8)); }); });
{ double i_97240 = 0.0;
for (; (i_97240 < 6.0); (i_97240 = (i_97240 + 1.0))) {
(void)({ const Value t231157 = self; ({ const Value t231158[] = {({ Value t231159 = add(X_97234, Value(0.1)); add(t231159, Value((i_97240 * 0.54))); }), e_97239, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231160[] = {w_97238, Value(0.9)}; call(G.dim10_4378, undefined, t231160, uint32_t(2)); })}; invoke(t231157, NM(725), SITE(144311), t231158, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231161 = self; ({ const Value t231162[] = {add(X_97234, Value(2.9)), Value(0.95), add(d_97235, Value(0.5)), add(X_97234, Value(5.2)), Value(0.16), add(d_97235, Value(0.72)), Value(0.1), w_97238}; invoke(t231161, NM(146), SITE(144312), t231162, uint32_t(8)); }); });
(void)({ const Value t231163 = self; ({ const Value t231164[] = {add(X_97234, Value(2.9)), Value(0.95), Value((num(D11_97237) - 0.5)), add(X_97234, Value(5.2)), Value(0.16), Value((num(D11_97237) - 0.72)), Value(0.1), ({ const Value t231165[] = {w_97238, Value(0.9)}; call(G.dim10_4378, undefined, t231165, uint32_t(2)); })}; invoke(t231163, NM(146), SITE(144313), t231164, uint32_t(8)); }); });
(void)({ const Value t231166 = self; ({ const Value t231167[] = {add(X_97234, Value(5.1)), Value(0.14), add(d_97235, Value(0.1)), add(X_97234, Value(5.22)), Value(0.14), Value((num(D11_97237) - 0.1)), Value(0.1), ({ const Value t231168[] = {w_97238, Value(1.1)}; call(G.dim10_4378, undefined, t231168, uint32_t(2)); })}; invoke(t231166, NM(146), SITE(144314), t231167, uint32_t(8)); }); });
for (Walk t231169(listed({d_97235, D11_97237})); t231169.next();) { Value e_97241 = t231169.now();
{
{ double i_97242 = 0.0;
for (; (i_97242 < 10.0); (i_97242 = (i_97242 + 1.0))) {
{
double a2_97243 = (((i_97242 / 10.0) * M_PI) * 2.0); double b_97244 = (a2_97243 + (M_PI / 5.0)); double r4_97245 = 0.74;
(void)({ const Value t231171 = self; ({ const Value t231172[] = {add(add(X_97234, Value(1.4)), Value((std::cos(a2_97243) * r4_97245))), Value((0.72 + (std::sin(a2_97243) * r4_97245))), e_97241, add(add(X_97234, Value(1.4)), Value((std::cos(b_97244) * r4_97245))), Value((0.72 + (std::sin(b_97244) * r4_97245))), e_97241, Value(0.1), ({ const Value t231173[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4378, undefined, t231173, uint32_t(2)); })}; invoke(t231171, NM(146), SITE(144315), t231172, uint32_t(8)); }); });
if ((i_97242 < 5.0)) {
(void)({ const Value t231174 = self; ({ const Value t231175[] = {Value((num(add(X_97234, Value(1.4))) - (std::cos(a2_97243) * r4_97245))), Value((0.74 - (std::sin(a2_97243) * r4_97245))), e_97241, add(add(X_97234, Value(1.4)), Value((std::cos(a2_97243) * r4_97245))), Value((0.74 + (std::sin(a2_97243) * r4_97245))), e_97241, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231174, NM(146), SITE(144316), t231175, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231176 = self; ({ const Value t231177[] = {add(X_97234, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97241) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231176, NM(349), SITE(144317), t231177, uint32_t(5)); }); });
}
}
if (truthy(load_97236)) {
{
(void)({ const Value t231178 = self; ({ const Value t231179[] = {add(X_97234, Value(0.9)), Value(1.45), add(d_97235, Value(0.75)), Value(0.72), load_97236, Value(0.8)}; invoke(t231178, NM(261), SITE(144318), t231179, uint32_t(6)); }); });
(void)({ const Value t231180 = self; ({ const Value t231181[] = {add(X_97234, Value(1.95)), Value(1.5), add(d_97235, Value(0.75)), Value(0.78), ({ const Value t231182[] = {load_97236, Value(1.05)}; call(G.dim10_4378, undefined, t231182, uint32_t(2)); }), Value(0.8)}; invoke(t231180, NM(261), SITE(144319), t231181, uint32_t(6)); }); });
}
}
return undefined;
}
// container 133304
Value w16288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97339 = c[0]; Value d_97340 = c[1]; Value y_97341 = c[2]; Value c2_97342 = c[3]; Value t231429 = c[4]; if (t231429.undef()) t231429 = Value(12.2); Value long4_97343 = t231429; 
(void)({ const Value t231430 = self; ({ const Value t231431[] = {X_97339, add(X_97339, long4_97343), d_97340, add(d_97340, Value(2.44)), y_97341, add(y_97341, Value(2.59)), c2_97342}; invoke(t231430, NM(476), SITE(144440), t231431, uint32_t(7)); }); });
double m3_97344 = Jround((num(long4_97343) / 0.6));
{ double i_97345 = 0.0;
for (; (i_97345 < m3_97344); (i_97345 = (i_97345 + 1.0))) {
(void)({ const Value t231433 = self; ({ const Value t231434[] = {add(X_97339, Value((((i_97345 + 0.3) * num(long4_97343)) / m3_97344))), add(X_97339, Value((((i_97345 + 0.62) * num(long4_97343)) / m3_97344))), add(y_97341, Value(0.18)), add(y_97341, Value(2.42)), Value((num(d_97340) - 0.015)), ({ const Value t231435[] = {c2_97342, Value(0.8)}; call(G.dim10_4378, undefined, t231435, uint32_t(2)); })}; invoke(t231433, NM(621), SITE(144441), t231434, uint32_t(6)); }); });
} }
(void)({ const Value t231436 = self; ({ const Value t231437[] = {X_97339, add(X_97339, long4_97343), y_97341, add(y_97341, Value(0.13)), Value((num(d_97340) - 0.02)), ({ const Value t231438[] = {c2_97342, Value(0.7)}; call(G.dim10_4378, undefined, t231438, uint32_t(2)); })}; invoke(t231436, NM(621), SITE(144442), t231437, uint32_t(6)); }); });
(void)({ const Value t231439 = self; ({ const Value t231440[] = {X_97339, add(X_97339, long4_97343), add(y_97341, Value(2.46)), add(y_97341, Value(2.59)), Value((num(d_97340) - 0.02)), ({ const Value t231441[] = {c2_97342, Value(1.02)}; call(G.dim10_4378, undefined, t231441, uint32_t(2)); })}; invoke(t231439, NM(621), SITE(144443), t231440, uint32_t(6)); }); });
return undefined;
}
// function 134082
Value w16355(const Call& c) { (void)c;   const Value K2_97732 = c.fn->held_()[0]; const Value SHEET4_97740 = c.fn->held_()[1];  Value q2_97776 = c[0]; 
return ({ const Value t232755 = K2_97732; ({ const Value t232756[] = {q2_97776, Value(3.2), element(SHEET4_97740, 2.0)}; invoke(t232755, NM(1671), SITE(145073), t232756, uint32_t(3)); }); });
}
// up 134247
Value w16370(const Call& c) { (void)c;      
return TX(3246);
}
// function 134540
Value w16381(const Call& c) { (void)c;   const double s2_97887 = num(c.fn->held_()[0]); const double c2_97888 = num(c.fn->held_()[1]);  const Value t233102 = listOf(c[0]); Value t_97889 = element(t233102, 0.0); Value e_97890 = element(t233102, 1.0); 
return listed({Value(({ double t233103 = (s2_97887 * num(t_97889)); (t233103 + (c2_97888 * num(e_97890))); })), Value(({ double t233104 = (c2_97888 * num(t_97889)); (t233104 - (s2_97887 * num(e_97890))); }))});
}
// function 135533
Value w16414(const Call& c) { (void)c;     const Value t233281 = listOf(c[0]); Value a2_98009 = element(t233281, 0.0); Value b_98010 = element(t233281, 1.0); Value c2_98011 = element(t233281, 2.0); Value d_98012 = element(t233281, 3.0); 
return listed({a2_98009, b_98010, c2_98011, d_98012, b_98010});
}
// africa 135538
Value w16418(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98016 = c[0]; 
return ({ Arr* t233284 = array(2); spread(t233284, (truthy(get(R6_98016, NM(1667), SITE(145400))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t233284, (truthy(get(R6_98016, NM(1695), SITE(145401))) ? G.FARS_4459 : Value(array()))); Value{t233284}; });
}
// function 135637
Value w16435(const Call& c) { (void)c;   const Value c2_98061 = c.fn->held_()[0];  Value q2_98067 = c[0]; Value i_98068 = c[1]; 
return (truthy(i_98068) ? ({ const Value t233433 = c2_98061; ({ Arr* t233434 = array(1); spread(t233434, q2_98067); const Value t233434r = invoke(t233433, NM(276), SITE(145499), t233434->a, uint32_t(t233434->n)); keep(t233434); t233434r; }); }) : ({ const Value t233435 = c2_98061; ({ Arr* t233436 = array(1); spread(t233436, q2_98067); const Value t233436r = invoke(t233435, NM(326), SITE(145500), t233436->a, uint32_t(t233436->n)); keep(t233436); t233436r; }); }));
}
// add11 136385
Value f16582(Value p_98886, Value q2_98887, double k2_98888) { 
return listed({({ Value t234782 = element(p_98886, 0.0); add(t234782, Value((num(element(q2_98887, 0.0)) * k2_98888))); }), ({ Value t234783 = element(p_98886, 1.0); add(t234783, Value((num(element(q2_98887, 1.0)) * k2_98888))); }), ({ Value t234784 = element(p_98886, 2.0); add(t234784, Value((num(element(q2_98887, 2.0)) * k2_98888))); })});
}
// r4 136826
Value f16697(double n4_99413, Value sd_99403, Value side8_99407, Box* i_99408) { Globals& G = *now_; 
return ({ const Value t235472[] = {sd_99403, add(Value(7801.0), side8_99407), i_99408->v, Value(n4_99413)}; call(G.hash_268, undefined, t235472, uint32_t(4)); });
}
// across4 137040
Value f16732(Value key7_99618, double o_99619, double w_99620, double y_99621, double h4_99622, Value put7_99572, Value f3_99616, Value out10_99563) { 
return ({ const Value t235760[] = {key7_99618, f16725(f3_99616, Value((o_99619 - (w_99620 / 2.0))), Value(y_99621), out10_99563), f16725(f3_99616, Value((o_99619 + (w_99620 / 2.0))), Value(y_99621), out10_99563), f16725(f3_99616, Value((o_99619 + (w_99620 / 2.0))), Value((y_99621 + h4_99622)), out10_99563), f16725(f3_99616, Value((o_99619 - (w_99620 / 2.0))), Value((y_99621 + h4_99622)), out10_99563)}; call(put7_99572, undefined, t235760, uint32_t(5)); });
}
// function 138178
Value w16782(const Call& c) { (void)c;     Value s2_99809 = c[0]; 
return Value((less(get(s2_99809, NM(4), SITE(147410)), Value(1.6), 1) && less(get(s2_99809, NM(140), SITE(147411)), Value(1.4), 1)));
}
// LANE 138488
Value w16785(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4604;
}
// boards 138495
Value w16792(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4624;
}
// outer 140731
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value D11_100104 = c[0]; 
return (equal(D11_100104, G.DALED_4696) ? ({ const Value t236773 = D11_100104; ({ const Value t236774[] = {Value(160.0)}; invoke(t236773, NM(229), SITE(147880), t236774, uint32_t(1)); }); }) : ({ const Value t236775 = D11_100104; ({ const Value t236776[] = {Value(95.0)}; invoke(t236775, NM(229), SITE(147881), t236776, uint32_t(1)); }); }));
}
// now 140906
Value w16905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100166 = c[0]; 
return (equal(Value(kindOf(q2_100166)), TX(543)) ? ({ const Value t237011[] = {get(self, NM(614), SITE(148093))}; call(q2_100166, undefined, t237011, uint32_t(1)); }) : q2_100166);
}
// wander 140971
Value w16919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100206 = c[0]; Value o_100207 = c[1]; 
Value u_100208 = ({ const Value t237116[] = {o_100207, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237116, uint32_t(3)); }); Value sd_100209 = get(get(self, NM(4), SITE(148168)), NM(492), SITE(148169));
return Value((less(u_100208, Value(0.0), 1) ? (num(u_100208) * ({ double t237121 = ({ double t237119 = (760.0 * num(({ const Value t237117[] = {sd_100209, Value(625.0), Value((num(o_100207) / 640.0)), Value((num(s2_100206) / 1900.0))}; call(G.noise2_270, undefined, t237117, uint32_t(4)); }))); (t237119 + (330.0 * num(({ const Value t237118[] = {sd_100209, Value(626.0), Value((num(o_100207) / 230.0)), Value((num(s2_100206) / 520.0))}; call(G.noise2_270, undefined, t237118, uint32_t(4)); })))); }); (t237121 + (90.0 * num(({ const Value t237120[] = {sd_100209, Value(627.0), Value((num(o_100207) / 90.0)), Value((num(s2_100206) / 200.0))}; call(G.noise2_270, undefined, t237120, uint32_t(4)); })))); })) : 0.0));
}
// function 141776
Value w17034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_100693 = c.fn->held_()[0];  Value X2_100955 = c[0]; 
return ({ const Value t238647 = self; ({ const Value t238648[] = {(equal(get(get(w_100693, NM(104), SITE(149460)), NM(80), SITE(149461)), TX(56)) ? ({ const Value t238649[] = {({ const Value t238650 = self; ({ const Value t238651[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t238650, NM(219), SITE(149455), t238651, uint32_t(1)); }); }), get(({ const Value t238652 = self; ({ const Value t238653[] = {X2_100955, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238652, NM(1787), SITE(149456), t238653, uint32_t(4)); }); }), NM(186), SITE(149457)), Value(0.2)}; call(G.mixc12_4698, undefined, t238649, uint32_t(3)); }) : ({ const Value t238654[] = {get(({ const Value t238655 = self; ({ const Value t238656[] = {X2_100955, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238655, NM(1787), SITE(149458), t238656, uint32_t(4)); }); }), NM(186), SITE(149459)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4698, undefined, t238654, uint32_t(3)); })), Value(0.9)}; invoke(t238647, NM(584), SITE(149462), t238648, uint32_t(2)); }); });
}
// band7 143008
Value f17232(Value y02_102178, Value y12_102179, Value c3_102180, Value i_102123, Value L5_102135, Value o2_102168, Value o_102167, Value kw_102131, Value p_102166, Value out10_102124) { 
return (less(get(i_102123, NM(271), SITE(151837)), Value(0.0), 0) ? ({ const Value t241012 = L5_102135; ({ const Value t241013[] = {f17230(o2_102168, y02_102178, p_102166, out10_102124), f17230(o_102167, y02_102178, p_102166, out10_102124), f17230(o_102167, y12_102179, p_102166, out10_102124), f17230(o2_102168, y12_102179, p_102166, out10_102124), c3_102180, kw_102131}; invoke(t241012, NM(1749), SITE(151835), t241013, uint32_t(6)); }); }) : ({ const Value t241014 = L5_102135; ({ const Value t241015[] = {f17230(o_102167, y02_102178, p_102166, out10_102124), f17230(o2_102168, y02_102178, p_102166, out10_102124), f17230(o2_102168, y12_102179, p_102166, out10_102124), f17230(o_102167, y12_102179, p_102166, out10_102124), c3_102180, kw_102131}; invoke(t241014, NM(1749), SITE(151836), t241015, uint32_t(6)); }); }));
}
// at19 147181
Value f17560(Value q2_103777, Value e_103771) { 
return listed({Value(({ Value t244991 = get(q2_103777, NM(7), SITE(155383)); (num(t244991) - num(element(e_103771, 0.0))); })), Value(({ Value t244992 = get(q2_103777, NM(8), SITE(155384)); (num(t244992) - num(element(e_103771, 1.0))); })), Value(({ Value t244993 = get(q2_103777, NM(493), SITE(155385)); (num(t244993) - num(element(e_103771, 2.0))); }))});
}
// ask 147725
Value w17589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103907 = c[0]; Value s2_103908 = c[1]; 
bool all6_103909 = true;
for (Walk t245371(({ const Value t245375 = ({ Value t245373; t245373 = ({ const Value t245374 = get(self, NM(790), SITE(155689)); if (t245374.none()) goto L245372; get(t245374, NM(117), SITE(155690)); }); L245372: t245373; }); truthy(t245375) ? t245375 : Value(array()); })); t245371.next();) { Value o_103910 = t245371.now();
{
double d_103911 = (num(get(o_103910, NM(103), SITE(155691))) - num(s2_103908));
if (((d_103911 < (-14.0)) || (d_103911 > 350.0))) {
continue;
}
const Value t245377 = listOf(({ const Value t245376[] = {o_103910, get(get(get(A3_103907, NM(4), SITE(155692)), NM(104), SITE(155693)), NM(80), SITE(155694))}; call(G.keyOf_4902, undefined, t245376, uint32_t(2)); })); Value key7_103912 = element(t245377, 0.0); Value spec2_103913 = element(t245377, 1.0);
if (!truthy(({ const Value t245378 = get(A3_103907, NM(173), SITE(155695)); ({ const Value t245379[] = {key7_103912, spec2_103913}; invoke(t245378, NM(1137), SITE(155696), t245379, uint32_t(2)); }); }))) {
(void)(all6_103909 = false);
}
}
}
return Value(all6_103909);
}
// H7 147739
Value f17591(Value X_103927, Value w_103918) { 
return ({ const Value t245573 = w_103918; ({ const Value t245574[] = {X_103927}; invoke(t245573, NM(42), SITE(155877), t245574, uint32_t(1)); }); });
}
Value w17591(const Call& c) { (void)c; const Value w_103918 = c.fn->held_()[0]; return Value(f17591(c[0], w_103918)); }
// function 148115
Value w17635(const Call& c) { (void)c;   const double X_104224 = num(c.fn->held_()[0]);  Value t_104225 = c[0]; 
return Value(((X_104224 > (num(get(t_104225, NM(60), SITE(156396))) - 8.0)) && less(Value(X_104224), add(get(t_104225, NM(129), SITE(156397)), Value(8.0)), 0)));
}
// snowy 148644
Value w17665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104330 = c[0]; Value L5_104331 = c[1]; Value here3_104332 = c[2]; 
Value W9_104333 = (equal(get(get(get(self, NM(4), SITE(156619)), NM(104), SITE(156620)), NM(80), SITE(156621)), TX(191)) ? Value(0.0) : ({ const Value t246403 = get(K2_104330, NM(613), SITE(156618)); truthy(t246403) ? t246403 : Value(0.0); }));
if (less(W9_104333, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104334 = ({ const Value t246404 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t246405[] = {Value(function(w17666, "", 2, {here3_104332}, 2))}; invoke(t246404, NM(16), SITE(156622), t246405, uint32_t(1)); }); }); Value a2_104335 = ({ const Value t246406 = K2_104330; ({ const Value t246407[] = {get(L5_104331, NM(104), SITE(156623)), S44_104334, Value(({ double t246409 = (0.22 + (0.16 * num(({ const Value t246408 = get(L5_104331, NM(606), SITE(156624)); truthy(t246408) ? t246408 : Value(0.0); })))); (t246409 + (0.62 * num(get(L5_104331, NM(576), SITE(156625))))); }))}; invoke(t246406, NM(556), SITE(156626), t246407, uint32_t(3)); }); }); Value b_104336 = ({ const Value t246410 = K2_104330; ({ const Value t246411[] = {get(L5_104331, NM(13), SITE(156627)), get(L5_104331, NM(579), SITE(156628)), Value(0.6)}; invoke(t246410, NM(556), SITE(156629), t246411, uint32_t(3)); }); });
return ({ Arr* t246412 = array(2); spread(t246412, ({ const Value t246415 = ({ const Value t246413 = K2_104330; ({ const Value t246414[] = {a2_104335, b_104336, Value((0.34 * (1.0 - num(get(L5_104331, NM(576), SITE(156630))))))}; invoke(t246413, NM(556), SITE(156631), t246414, uint32_t(3)); }); }); ({ const Value t246416[] = {Value(function(w17667, "", 1, {}, 2))}; invoke(t246415, NM(16), SITE(156632), t246416, uint32_t(1)); }); })); t246412->push(Value(Jmin(1.0, num(W9_104333)))); Value{t246412}; });
}
// function 149023
Value w17705(const Call& c) { (void)c;   const Value s2_104452 = c.fn->held_()[0];  Value q3_104574 = c[0]; 
return ({ const Value t247457 = ({ const bool t247456 = less((truthy(get(q3_104574, NM(212), SITE(157567))) ? ({ Value t247455 = get(q3_104574, NM(477), SITE(157564)); add(t247455, get(q3_104574, NM(322), SITE(157565))); }) : get(q3_104574, NM(477), SITE(157566))), s2_104452, 1); !t247456 ? Value(t247456) : get(q3_104574, NM(174), SITE(157568)); }); !truthy(t247457) ? t247457 : get(q3_104574, NM(302), SITE(157569)); });
}
// function 150131
Value w17824(const Call& c) { Globals& G = *now_; (void)c;     Value v_105298 = c[0]; 
return Value(Jround(num(({ const Value t249167[] = {v_105298, Value(0.0), Value(255.0)}; call(G.clamp16_4982, undefined, t249167, uint32_t(3)); }))));
}
// skip 154814
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255177 = get(self, NM(2202), SITE(164255)); invoke(t255177, NM(1757), SITE(164256), nullptr, uint32_t(0)); });
return undefined;
}
// busy 154817
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2202), SITE(164257)), NM(1132), SITE(164258));
}
// function 155931
Value w18268(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107965 = c.fn->held_()[0];  Value b2_107982 = c[0]; 
return ({ Value t256904 = get(b2_107982, NM(2606), SITE(166008)); double t256905 = num(get(get(b2_107982, NM(105), SITE(166009)), NM(495), SITE(166010))); f5403(t256904, Value(t256905), made(SHAPE(807), {Value(17.0), (equal(Value(num(get(get(b2_107982, NM(105), SITE(166012)), NM(495), SITE(166013)))), i_107965) ? get(G.C_30, NM(39), SITE(166011)) : TX(14110))})); });
}
// function 156042
Value w18285(const Call& c) { (void)c;   const Value done2_108017 = c.fn->held_()[0];   
return ({ const Value t257020[] = {Value(true)}; call(done2_108017, undefined, t257020, uint32_t(1)); });
}
// unready 156665
Value w18334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257314 = true; set(self, NM(3896), Value(t257314), SITE(166405)); t257314; });
(void)({ Value t257316 = get(self, NM(1850), SITE(166406)); ({ const bool t257315 = false; put(t257316, get(self, NM(1283), SITE(166407)), Value(t257315)); t257315; }); });
(void)({ const Value t257317 = self; invoke(t257317, NM(1122), SITE(166408), nullptr, uint32_t(0)); });
return undefined;
}
// clamp25 157178
Value w18370(const Call& c) { (void)c;     Value x_108346 = c[0]; Value t258031 = c[1]; if (t258031.undef()) t258031 = Value(0.0); Value a2_108347 = t258031; Value t258032 = c[2]; if (t258032.undef()) t258032 = Value(1.0); Value b_108348 = t258032; 
return (less(x_108346, a2_108347, 0) ? a2_108347 : (less(x_108346, b_108348, 1) ? b_108348 : x_108346));
}
// swims 157409
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108415 = c[0]; Value v_108416 = c[1]; 
double f3_108417 = (22.2 * Jpow((num(mm_108415) / 7.0), (-0.259)));
return Value(({ Value t258185 = ({ const Value t258183[] = {Value(((num(mm_108415) - 0.6) / 1.2))}; call(G.soft01_5267, undefined, t258183, uint32_t(1)); }); (num(t258185) * num(({ const Value t258184[] = {Value(((num(v_108416) - (0.66 * f3_108417)) / (0.55 * f3_108417)))}; call(G.soft01_5267, undefined, t258184, uint32_t(1)); }))); }));
}
// gap 157724
Value w18411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108614 = c[0]; Value y_108615 = c[1]; Value t_108616 = c[2]; Value d_108617 = c[3]; Value u_108618 = c[4]; 
Value air_108619 = get(get(self, NM(846), SITE(167657)), NM(756), SITE(167658));
{ double i_108620 = 0.0;
for (; ({ double t258636 = i_108620; less(Value(t258636), get(H7_108614, NM(126), SITE(167659)), 0); }); (i_108620 = (i_108620 + 1.0))) {
{
Value b_108621 = ({ Value t258637 = get(H7_108614, NM(292), SITE(167660)); element(t258637, i_108620); });
if (equal(b_108621, self)) {
continue;
}
Value by3_108622 = (truthy(({ const Value t258640 = get(b_108621, NM(3909), SITE(167664)); !truthy(t258640) ? t258640 : Value(!truthy(({ const Value t258639 = get(b_108621, NM(1062), SITE(167665)); truthy(t258639) ? t258639 : get(b_108621, NM(1606), SITE(167666)); }))); })) ? get(b_108621, NM(792), SITE(167661)) : ({ const Value t258638 = get(b_108621, NM(428), SITE(167662)); !t258638.none() ? t258638 : get(b_108621, NM(8), SITE(167663)); }));
if (({ double t258642 = std::fabs((num(by3_108622) - num(y_108615))); (t258642 > ((num(({ Value t258641 = get(b_108621, NM(4), SITE(167667)); add(t258641, get(self, NM(4), SITE(167668))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108623 = ({ const Value t258643[] = {b_108621, u_108618}; call(G.paceOf_5271, undefined, t258643, uint32_t(2)); }); double e_108624 = (({ double t258645 = ({ Value t258644 = get(b_108621, NM(103), SITE(167669)); (num(t258644) - num(get(self, NM(103), SITE(167670)))); }); (t258645 + (num(w_108623) * num(t_108616))); }) - num(d_108617)); double L5_108625 = (num(({ Value t258646 = get(b_108621, NM(85), SITE(167671)); add(t258646, get(self, NM(85), SITE(167672))); })) / 2.0);
if (((e_108624 > ((-L5_108625) - num(air_108619))) && less(Value(e_108624), ({ Value t258647 = add(Value(L5_108625), air_108619); add(t258647, Value((Jmax(0.0, (num(u_108618) - num(w_108623))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// tap 158178
Value w18462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108769 = c[0]; 
Value n3_108770 = get(self, NM(1392), SITE(168200)); const Value t259142 = listOf(({ const Value t259140 = v_108769; ({ const Value t259141[] = {TX(115)}; invoke(t259140, NM(20), SITE(168201), t259141, uint32_t(1)); }); })); Value k_108771 = element(t259142, 0.0); Value i_108772 = element(t259142, 1.0); Value q2_108773 = tail(t259142, 2); Value name_108774 = ({ const Value t259143 = q2_108773; ({ const Value t259144[] = {TX(115)}; invoke(t259143, NM(17), SITE(168202), t259144, uint32_t(1)); }); });
if (equal(k_108771, TX(5030))) {
return ({ const Value t259145 = self; invoke(t259145, NM(101), SITE(168203), nullptr, uint32_t(0)); });
}
if (equal(k_108771, TX(272))) {
{
if (truthy(n3_108770)) {
{
(void)({ const Value t259146 = TX(2); set(self, NM(3941), t259146, SITE(168204)); t259146; });
if (equal(get(self, NM(2526), SITE(168205)), TX(14299))) {
(void)({ const Value t259147 = n3_108770; invoke(t259147, NM(2415), SITE(168206), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259148 = n3_108770; invoke(t259148, NM(3945), SITE(168207), nullptr, uint32_t(0)); });
(void)({ const Value t259149 = n3_108770; ({ const Value t259150[] = {Value(true)}; invoke(t259149, NM(2179), SITE(168208), t259150, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t259151 = self; invoke(t259151, NM(1139), SITE(168209), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_108770)) {
return undefined;
}
if ((equal(k_108771, TX(14302)) || equal(k_108771, TX(3058)))) {
return ({ ({ const Value t259152 = n3_108770; ({ const Value t259153[] = {Value(equal(k_108771, TX(14302)))}; invoke(t259152, NM(2122), SITE(168210), t259153, uint32_t(1)); }); }); undefined; });
}
if (equal(k_108771, TX(278))) {
return ({ ({ const double t259154 = num(i_108772); set(self, NM(255), Value(t259154), SITE(168211)); t259154; }); undefined; });
}
if (equal(k_108771, TX(14303))) {
{
Value l_108775 = get(n3_108770, NM(450), SITE(168212)); Value at19_108776 = (equal(element(l_108775, num(i_108772)), name_108774) ? Value(num(i_108772)) : ({ const Value t259155 = l_108775; ({ const Value t259156[] = {name_108774}; invoke(t259155, NM(229), SITE(168213), t259156, uint32_t(1)); }); }));
if (truthy(({ const bool t259159 = less(at19_108776, Value(0.0), 3); !t259159 ? Value(t259159) : ({ const Value t259157 = n3_108770; ({ const Value t259158[] = {at19_108776}; invoke(t259157, NM(3949), SITE(168214), t259158, uint32_t(1)); }); }); }))) {
(void)({ const Value t259160 = name_108774; set(self, NM(3941), t259160, SITE(168215)); t259160; });
}
}
}
return undefined;
}
// alarm 158812
Value w18513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108953 = get(self, NM(219), SITE(169030));
if (truthy(({ const Value t259880 = get(n3_108953, NM(2059), SITE(169031)); !truthy(t259880) ? t259880 : Value(({ double t259879 = ({ Value t259878 = get(self, NM(174), SITE(169032)); (num(t259878) - num(get(n3_108953, NM(1070), SITE(169033)))); }); (t259879 < (G.CALM5_5312 + 1.0)); })); }))) {
{
(void)({ const bool t259881 = false; set(n3_108953, NM(2059), Value(t259881), SITE(169034)); t259881; });
(void)({ const Value t259882 = get(self, NM(174), SITE(169035)); set(n3_108953, NM(4009), t259882, SITE(169036)); t259882; });
(void)({ const Value t259883 = Value(array()); set(self, NM(142), t259883, SITE(169037)); t259883; });
}
}
if (truthy(get(n3_108953, NM(2059), SITE(169038)))) {
{
(void)({ const Value t259884 = self; ({ const Value t259885[] = {Value(3.0), listed({TX(1440), TX(14409)}), made(SHAPE(2562), {Value(0.5), Value(true)})}; invoke(t259884, NM(3034), SITE(169039), t259885, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_108953, NM(4009), SITE(169040)))) {
(void)({ const double t259887 = ({ Value t259886 = get(n3_108953, NM(4009), SITE(169041)); Jmax(num(t259886), num(add(get(self, NM(174), SITE(169042)), Value(2.4)))); }); set(n3_108953, NM(4009), Value(t259887), SITE(169043)); t259887; });
}
(void)({ const Value t259888 = self; ({ const Value t259889[] = {Value(3.0), Value(0.4)}; invoke(t259888, NM(2335), SITE(169044), t259889, uint32_t(2)); }); });
(void)({ const double t259890 = Jmax(num(get(self, NM(2366), SITE(169045))), 0.9); set(self, NM(2366), Value(t259890), SITE(169046)); t259890; });
(void)({ const double t259892 = Jmax(num(({ const Value t259891 = get(self, NM(1567), SITE(169047)); truthy(t259891) ? t259891 : Value(0.0); })), 9.0); set(self, NM(1567), Value(t259892), SITE(169048)); t259892; });
(void)({ const Value t259893 = self; ({ const Value t259894[] = {Value(3.0), listed({TX(1440), TX(14409), TX(1440)}), made(SHAPE(2562), {Value(0.8), Value(true)})}; invoke(t259893, NM(3034), SITE(169049), t259894, uint32_t(3)); }); });
(void)({ const Value t259895 = self; invoke(t259895, NM(4000), SITE(169050), nullptr, uint32_t(0)); });
return undefined;
}
// function 158911
Value w18523(const Call& c) { (void)c;     Value p_108971 = c[0]; 
return Value(less(get(p_108971, NM(4007), SITE(169189)), Value(1.0), 1));
}
// function 159118
Value w18543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t260382 = listOf(c[0]); Value s2_109051 = element(t260382, 0.0); Value n3_109052 = element(t260382, 1.0); 
return Value(less(lengthOf(({ const Value t260383 = get(self, NM(3980), SITE(169491)); ({ const Value t260384[] = {Value(function(w18544, "", 1, {s2_109051, self}, 2))}; invoke(t260383, NM(70), SITE(169492), t260384, uint32_t(1)); }); }), SITE(169493)), n3_109052, 3));
}
// function 159527
Value w18626(const Call& c) { Globals& G = *now_; (void)c;     Value e_109262 = c[0]; 
return Value((({ double t261241 = ({ Value t261238 = ({ Value t261235 = ({ const Value t261233[] = {e_109262, TX(2213), TX(11665)}; call(G.at16_5324, undefined, t261233, uint32_t(3)); }); add(t261235, Value((0.6 * num(({ const Value t261234[] = {e_109262, TX(610), TX(14437)}; call(G.at16_5324, undefined, t261234, uint32_t(3)); }))))); }); (num(t261238) * num(({ const Value t261236 = e_109262; ({ const Value t261237[] = {Value(2.0), Value(8.0)}; invoke(t261236, NM(651), SITE(170271), t261237, uint32_t(2)); }); }))); }); (t261241 * num(({ const Value t261239 = e_109262; ({ const Value t261240[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t261239, NM(678), SITE(170272), t261240, uint32_t(3)); }); }))); }) * 0.5));
}
// function 159529
Value w18628(const Call& c) { (void)c;     Value e_109264 = c[0]; 
return Value(({ double t261258 = ({ double t261257 = ({ Value t261254 = ({ const Value t261250 = e_109264; ({ const Value t261251[] = {TX(2054)}; invoke(t261250, NM(81), SITE(170278), t261251, uint32_t(1)); }); }); (num(t261254) * num(({ const Value t261252 = e_109264; ({ const Value t261253[] = {Value(0.0), Value(5.0)}; invoke(t261252, NM(651), SITE(170279), t261253, uint32_t(2)); }); }))); }); (t261257 * (0.35 + (0.4 * num(({ const Value t261255 = e_109264; ({ const Value t261256[] = {Value(255.0), Value(310.0)}; invoke(t261255, NM(678), SITE(170280), t261256, uint32_t(2)); }); }))))); }); (t261258 * double(less(get(e_109264, NM(140), SITE(170281)), Value(1700.0), 0))); }));
}
// function 159532
Value w18631(const Call& c) { Globals& G = *now_; (void)c;     Value e_109267 = c[0]; 
return Value(({ double t261285 = (({ double t261284 = ({ Value t261281 = ({ Value t261279 = ({ const Value t261276 = e_109267; ({ const Value t261277[] = {TX(1966)}; invoke(t261276, NM(81), SITE(170289), t261277, uint32_t(1)); }); }); add(t261279, Value((0.5 * num(({ const Value t261278[] = {e_109267, TX(11665), TX(11664), TX(14435)}; call(G.at16_5324, undefined, t261278, uint32_t(4)); }))))); }); (num(t261281) * num(({ Value t261280 = get(e_109267, NM(607), SITE(170290)); add(t261280, Value((0.7 * num(get(e_109267, NM(426), SITE(170291)))))); }))); }); (t261284 * num(add(Value(0.15), ({ const Value t261282 = e_109267; ({ const Value t261283[] = {Value(335.0), Value(100.0)}; invoke(t261282, NM(678), SITE(170292), t261283, uint32_t(2)); }); })))); }) * 0.8); (t261285 * double(less(get(e_109267, NM(140), SITE(170293)), Value(1700.0), 0))); }));
}
// function 159571
Value w18667(const Call& c) { (void)c;     Value e_109303 = c[0]; 
return Value((({ Value t261545 = ({ const Value t261541 = e_109303; ({ const Value t261542[] = {TX(646)}; invoke(t261541, NM(81), SITE(170420), t261542, uint32_t(1)); }); }); (num(t261545) * num(({ const Value t261543 = e_109303; ({ const Value t261544[] = {Value((-1.0)), Value(4.0)}; invoke(t261543, NM(651), SITE(170421), t261544, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159599
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109329 = c[0]; 
return Value((({ Value t261700 = ({ const Value t261697[] = {e_109329, TX(14451), TX(2100), TX(13074), TX(622)}; call(G.at16_5324, undefined, t261697, uint32_t(5)); }); (num(t261700) * num(({ const Value t261698 = e_109329; ({ const Value t261699[] = {Value((-3.0)), Value(2.0)}; invoke(t261698, NM(651), SITE(170496), t261699, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160253
Value w19011(const Call& c) { (void)c;   const Value r4_109732 = c.fn->held_()[0]; const Value t_109734 = c.fn->held_()[1]; const double long4_109745 = num(c.fn->held_()[2]);  Value q2_109755 = c[0]; 
return Value((((!equal(q2_109755, r4_109732) && ({ Value t264147 = get(q2_109755, NM(296), SITE(172008)); equal(t264147, get(r4_109732, NM(296), SITE(172009))); })) && less(get(q2_109755, NM(126), SITE(172010)), Value(0.0), 2)) && ({ Value t264148 = get(q2_109755, NM(113), SITE(172011)); less(t264148, add(t_109734, Value(long4_109745)), 1); })));
}
// function 160691
Value w19064(const Call& c) { (void)c;     Value r4_109965 = c[0]; 
return ({ const Value t264832 = r4_109965; invoke(t264832, NM(1329), SITE(172665), nullptr, uint32_t(0)); });
}
// scene 160709
Value w19067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264838 = c[0]; if (t264838.undef()) t264838 = Value(object()); const Value t264839 = t264838; needObject(t264839); Value land2_109970 = get(t264839, NM(104), SITE(172673)); Value t264840 = get(t264839, NM(450), SITE(172674)); if (t264840.undef()) t264840 = Value(0.0); Value near15_109971 = t264840; Value t264841 = get(t264839, NM(777), SITE(172675)); if (t264841.undef()) t264841 = TX(305); Value state4_109972 = t264841; Value t264842 = get(t264839, NM(4105), SITE(172676)); if (t264842.undef()) t264842 = Value(false); Value filling_109973 = t264842; Value t264843 = get(t264839, NM(778), SITE(172677)); if (t264843.undef()) t264843 = Value(0.0); Value litres2_109974 = t264843; Value t264844 = get(t264839, NM(1991), SITE(172678)); if (t264844.undef()) t264844 = Value(0.0); Value kmh_109975 = t264844; Value t264845 = get(t264839, NM(489), SITE(172679)); if (t264845.undef()) t264845 = null; Value rain2_109976 = t264845; Value t264846 = get(t264839, NM(65), SITE(172680)); if (t264846.undef()) t264846 = Value(0.0); Value dark5_109977 = t264846; Value t264847 = get(t264839, NM(490), SITE(172681)); if (t264847.undef()) t264847 = Value(15.0); Value temp_109978 = t264847; Value t264848 = get(t264839, NM(724), SITE(172682)); if (t264848.undef()) t264848 = Value(false); Value sea_109979 = t264848; Value t264849 = get(t264839, NM(1516), SITE(172683)); if (t264849.undef()) t264849 = null; Value guests2_109980 = t264849; Value t264850 = get(t264839, NM(720), SITE(172684)); if (t264850.undef()) t264850 = Value(false); Value tunnel_109981 = t264850; Value t264851 = get(t264839, NM(442), SITE(172685)); if (t264851.undef()) t264851 = Value(false); Value off3_109982 = t264851; Value t264852 = get(t264839, NM(500), SITE(172686)); if (t264852.undef()) t264852 = null; Value world_109983 = t264852; Value t264853 = get(t264839, NM(1911), SITE(172687)); if (t264853.undef()) t264853 = null; Value pos_109984 = t264853; Value t264854 = get(t264839, NM(488), SITE(172688)); if (t264854.undef()) t264854 = null; Value hour_109985 = t264854; Value t264855 = get(t264839, NM(576), SITE(172689)); if (t264855.undef()) t264855 = null; Value day17_109986 = t264855; Value t264856 = get(t264839, NM(756), SITE(172690)); if (t264856.undef()) t264856 = null; Value air_109987 = t264856; Value t264857 = get(t264839, NM(502), SITE(172691)); if (t264857.undef()) t264857 = null; Value time_109988 = t264857; Value t264858 = get(t264839, NM(1012), SITE(172692)); if (t264858.undef()) t264858 = Value(false); Value horn3_109989 = t264858; Value t264859 = get(t264839, NM(2633), SITE(172693)); if (t264859.undef()) t264859 = null; Value vehicles_109990 = t264859; Value t264860 = c[1]; if (t264860.undef()) t264860 = null; Value dt_109991 = t264860; 
if (truthy(off3_109982)) {
{
if (!truthy(get(self, NM(442), SITE(172694)))) {
{
(void)({ const Value t264861 = self; invoke(t264861, NM(2584), SITE(172695), nullptr, uint32_t(0)); });
(void)({ const double t264862 = 0.0; set(self, NM(450), Value(t264862), SITE(172696)); t264862; });
}
}
(void)({ const bool t264863 = true; set(self, NM(442), Value(t264863), SITE(172697)); t264863; });
return undefined;
}
}
(void)({ const bool t264864 = false; set(self, NM(442), Value(t264864), SITE(172698)); t264864; });
double wall6_109992 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t264865 = global(NM(218), SITE(172699)); invoke(t264865, NM(219), SITE(172700), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_109991, null)) {
{
(void)(dt_109991 = Value((equal(get(self, NM(1286), SITE(172702)), null) ? 0.0 : (wall6_109992 - num(get(self, NM(1286), SITE(172701)))))));
(void)({ const double t264866 = wall6_109992; set(self, NM(1286), Value(t264866), SITE(172703)); t264866; });
}
}
if (less(dt_109991, Value(1.5), 1)) {
(void)({ const Value t264867 = self; invoke(t264867, NM(2584), SITE(172704), nullptr, uint32_t(0)); });
}
(void)(dt_109991 = ({ const Value t264868[] = {dt_109991, Value(0.0), Value(0.25)}; call(G.lim5_5356, undefined, t264868, uint32_t(3)); }));
(void)({ const Value t264869 = self; const Value t264871 = get(t264869, NM(174), SITE(172705)); const Value t264872 = add(t264871, dt_109991); set(t264869, NM(174), t264872, SITE(172706)); t264872; });
if (((!truthy(get(self, NM(104), SITE(172707))) || (!looseEqual(land2_109970, null) && ({ Value t264874 = ({ const Value t264873[] = {land2_109970}; call(G.landOf2_5363, undefined, t264873, uint32_t(1)); }); !equal(t264874, get(self, NM(104), SITE(172708))); }))) || (!truthy(get(self, NM(2098), SITE(172709))) && !truthy(get(self, NM(2178), SITE(172710)))))) {
(void)({ const Value t264875 = self; ({ const Value t264876[] = {({ const Value t264877 = land2_109970; !t264877.none() ? t264877 : get(self, NM(104), SITE(172711)); })}; invoke(t264875, NM(818), SITE(172712), t264876, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2098), SITE(172713)))) {
return undefined;
}
(void)({ const double t264879 = std::fabs(num(({ const Value t264878 = kmh_109975; truthy(t264878) ? t264878 : Value(0.0); }))); set(self, NM(1991), Value(t264879), SITE(172714)); t264879; });
(void)({ const Value t264882 = ({ const Value t264880[] = {Value(({ const double t264881 = num(near15_109971); truthy(t264881) ? t264881 : 0.0; }))}; call(G.lim5_5356, undefined, t264880, uint32_t(1)); }); set(self, NM(450), t264882, SITE(172715)); t264882; });
if (!looseEqual(rain2_109976, null)) {
{
(void)({ const Value t264884 = ({ const Value t264883[] = {Value(num(rain2_109976))}; call(G.lim5_5356, undefined, t264883, uint32_t(1)); }); set(self, NM(489), t264884, SITE(172716)); t264884; });
(void)({ const Value t264885 = get(self, NM(174), SITE(172717)); set(self, NM(3227), t264885, SITE(172718)); t264885; });
}
} else {
if ((({ Value t264886 = get(self, NM(174), SITE(172719)); (num(t264886) - num(get(self, NM(3227), SITE(172720)))); }) > 2.0)) {
(void)({ const double t264887 = 0.0; set(self, NM(489), Value(t264887), SITE(172721)); t264887; });
}
}
(void)({ const bool t264892 = !!truthy(({ Value t264889; t264889 = ({ const Value t264891 = ({ const Value t264890 = world_109983; if (t264890.none()) goto L264888; get(t264890, NM(693), SITE(172722)); }); if (t264891.none()) goto L264888; get(t264891, NM(3189), SITE(172723)); }); L264888: t264889; })); set(self, NM(1892), Value(t264892), SITE(172724)); t264892; });
{ Value i_109997 = lengthOf(get(self, NM(1474), SITE(172725)), SITE(172726));
for (; truthy(({ const double t264894 = num(i_109997); i_109997 = Value((t264894 - 1.0)); t264894; })); ) {
if (({ Value t264896 = get(({ Value t264895 = get(self, NM(1474), SITE(172727)); element(t264895, i_109997); }), NM(428), SITE(172728)); less(t264896, get(self, NM(174), SITE(172729)), 2); })) {
(void)({ const Value t264897 = get(self, NM(1474), SITE(172730)); ({ const Value t264898[] = {i_109997, Value(1.0)}; invoke(t264897, NM(526), SITE(172731), t264898, uint32_t(2)); }); });
}
} }
Value room9_109993 = (equal(get(self, NM(104), SITE(172734)), TX(452)) ? ({ const Value t264906 = ({ Value t264900; t264900 = ({ const Value t264902 = ({ const Value t264901 = world_109983; if (t264901.none()) goto L264899; get(t264901, NM(104), SITE(172732)); }); if (t264902.none()) goto L264899; const Value t264903 = get(t264902, NM(2076), SITE(172733)); if (t264903.none()) goto L264899; ({ const Value t264904[] = {world_109983, ({ const Value t264905 = pos_109984; !t264905.none() ? t264905 : Value(0.0); })}; call(t264903, t264902, t264904, uint32_t(2)); }); }); L264899: t264900; }); truthy(t264906) ? t264906 : TX(2); }) : null);
(void)({ const bool t264907 = equal(room9_109993, TX(2)); set(self, NM(1126), Value(t264907), SITE(172735)); t264907; });
(void)({ const Value t264912 = (equal(room9_109993, TX(2)) ? Value(0.0) : (equal(room9_109993, TX(1101)) ? ({ const Value t264908[] = {({ const Value t264909 = get(world_109983, NM(104), SITE(172736)); ({ const Value t264910[] = {world_109983, ({ const Value t264911 = pos_109984; !t264911.none() ? t264911 : Value(0.0); })}; invoke(t264909, NM(2078), SITE(172737), t264910, uint32_t(2)); }); })}; call(G.lim5_5356, undefined, t264908, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t264912, SITE(172738)); t264912; });
if (equal(room9_109993, TX(1101))) {
for (Walk t264913(({ const Value t264914 = get(world_109983, NM(104), SITE(172739)); ({ const Value t264915[] = {world_109983, ({ const Value t264916 = pos_109984; !t264916.none() ? t264916 : Value(0.0); })}; invoke(t264914, NM(4106), SITE(172740), t264915, uint32_t(2)); }); })); t264913.next();) { Value l_109998 = t264913.now();
{
Value all6_109999 = ({ const Value t264917 = self; ({ const Value t264918[] = {get(l_109998, NM(152), SITE(172741))}; invoke(t264917, NM(1115), SITE(172742), t264918, uint32_t(1)); }); });
if (truthy(lengthOf(all6_109999, SITE(172743)))) {
(void)({ const Value t264919 = self; ({ const Value t264920[] = {element(all6_109999, double(i32(({ Value t264922 = ({ const Value t264921 = self; invoke(t264921, NM(1383), SITE(172744), nullptr, uint32_t(0)); }); (num(t264922) * num(lengthOf(all6_109999, SITE(172745)))); })) | i32(0.0))), ({ const Value t264923 = get(l_109998, NM(1069), SITE(172746)); truthy(t264923) ? t264923 : Value(0.0); }), get(l_109998, NM(1114), SITE(172747)), made(SHAPE(2616), {get(l_109998, NM(971), SITE(172748)), get(l_109998, NM(1715), SITE(172749)), Value(0.2), Value(2.0)})}; invoke(t264919, NM(4020), SITE(172750), t264920, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t264924 = room9_109993; !truthy(t264924) ? t264924 : Value(!equal(room9_109993, TX(1101))); }))) {
(void)(tunnel_109981 = Value(false));
}
(void)({ const Value t264925 = self; ({ const Value t264926[] = {state4_109972, filling_109973, Value(({ const double t264927 = num(litres2_109974); truthy(t264927) ? t264927 : 0.0; }))}; invoke(t264925, NM(804), SITE(172751), t264926, uint32_t(3)); }); });
(void)({ const Value t264928 = self; ({ const Value t264929[] = {guests2_109980, state4_109972}; invoke(t264928, NM(1516), SITE(172752), t264929, uint32_t(2)); }); });
(void)({ const Value t264930 = self; ({ const Value t264931[] = {state4_109972}; invoke(t264930, NM(2346), SITE(172753), t264931, uint32_t(1)); }); });
Value q2_109994 = ({ const Value t264935 = ({ Value t264933; t264933 = ({ const Value t264934 = get(self, NM(140), SITE(172754)); if (t264934.none()) goto L264932; get(t264934, NM(219), SITE(172755)); }); L264932: t264933; }); truthy(t264935) ? t264935 : Value(object()); }); bool run9_109995 = (less(get(q2_109994, NM(2532), SITE(172756)), Value(0.0), 1) || equal(get(q2_109994, NM(2532), SITE(172757)), Value(true))); double loud_109996 = (run9_109995 ? ({ Value t264942 = ({ const Value t264936[] = {Value(((({ Value t264939 = ({ const Value t264937 = get(q2_109994, NM(0), SITE(172758)); truthy(t264937) ? t264937 : Value(0.0); }); (num(t264939) / num(({ const Value t264938 = get(q2_109994, NM(2005), SITE(172759)); truthy(t264938) ? t264938 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5356, undefined, t264936, uint32_t(1)); }); (num(t264942) * (0.35 + (0.65 * num(({ const Value t264940[] = {({ const Value t264941 = get(q2_109994, NM(2862), SITE(172760)); truthy(t264941) ? t264941 : Value(0.0); })}; call(G.lim5_5356, undefined, t264940, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t264948 = ({ double t264947 = ({ double t264944 = Jpow(num(({ const Value t264943[] = {Value((1.0 - (num(get(self, NM(1991), SITE(172761))) / 62.0)))}; call(G.lim5_5356, undefined, t264943, uint32_t(1)); })), 1.25); (t264944 * (truthy(tunnel_109981) ? 0.0 : 1.0)); }); (t264947 * (1.0 - ({ double t264946 = (0.55 * num(({ const Value t264945[] = {Value((num(get(self, NM(450), SITE(172762))) * 1.2))}; call(G.lim5_5356, undefined, t264945, uint32_t(1)); }))); (t264946 * (truthy(get(self, NM(219), SITE(172763))) ? 1.0 : 0.3)); }))); }); set(self, NM(1063), Value(t264948), SITE(172764)); t264948; });
(void)({ const Value t264949 = get(self, NM(4103), SITE(172765)); ({ const Value t264950[] = {made(SHAPE(2617), {get(self, NM(104), SITE(172766)), world_109983, ({ const Value t264951 = pos_109984; !t264951.none() ? t264951 : ({ 0.0; undefined; }); }), ({ const Value t264952 = hour_109985; !t264952.none() ? t264952 : Value((less(dark5_109977, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t264957 = ({ const Value t264956 = day17_109986; !t264956.none() ? t264956 : ({ Value t264954; t264954 = ({ const Value t264955 = world_109983; if (t264955.none()) goto L264953; get(t264955, NM(629), SITE(172767)); }); L264953: t264954; }); }); !t264957.none() ? t264957 : Value(150.0); }), ({ Value t264959; t264959 = ({ const Value t264960 = world_109983; if (t264960.none()) goto L264958; get(t264960, NM(678), SITE(172768)); }); L264958: t264959; }), dark5_109977, temp_109978, get(self, NM(489), SITE(172769)), ({ const Value t264962 = air_109987; truthy(t264962) ? t264962 : made(SHAPE(2618), {temp_109978, get(self, NM(489), SITE(172770)), tunnel_109981, (truthy(sea_109979) ? ({ Value t264961 = made(SHAPE(2619), {TX(600), TX(2215), TX(600), TX(600), TX(600)}); element(t264961, get(self, NM(104), SITE(172771))); }) : ({ 0.0; undefined; }))}); }), time_109988, get(self, NM(1991), SITE(172772)), Value(loud_109996), Value(run9_109995), horn3_109989, get(self, NM(450), SITE(172773)), Value(!!truthy(({ Value t264964; t264964 = ({ const Value t264965 = vehicles_109990; if (t264965.none()) goto L264963; ({ const Value t264966[] = {Value(function(w19068, "", 1, {}, 2))}; invoke(t264965, NM(73), SITE(172774), t264966, uint32_t(1)); }); }); L264963: t264964; })))}), dt_109991}; invoke(t264949, NM(681), SITE(172775), t264950, uint32_t(2)); }); });
{ Value i_110001 = lengthOf(get(self, NM(142), SITE(172776)), SITE(172777));
for (; truthy(({ const double t264968 = num(i_110001); i_110001 = Value((t264968 - 1.0)); t264968; })); ) {
if (({ Value t264970 = get(({ Value t264969 = get(self, NM(142), SITE(172778)); element(t264969, i_110001); }), NM(2967), SITE(172779)); less(t264970, get(self, NM(174), SITE(172780)), 2); })) {
(void)({ const Value t264971 = self; ({ const Value t264972[] = {element(({ const Value t264973 = get(self, NM(142), SITE(172781)); ({ const Value t264974[] = {i_110001, Value(1.0)}; invoke(t264973, NM(526), SITE(172782), t264974, uint32_t(2)); }); }), 0.0)}; invoke(t264971, NM(1139), SITE(172783), t264972, uint32_t(1)); }); });
}
} }
(void)({ const Value t264975 = self; ({ const Value t264976[] = {dt_109991}; invoke(t264975, NM(829), SITE(172784), t264976, uint32_t(1)); }); });
return undefined;
}
// life 160802
Value w19076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110022 = c[0]; Value t265080 = c[1]; if (t265080.undef()) t265080 = Value(0.0); Value look7_110023 = t265080; 
Value l_110024 = ({ const Value t265081 = get(L5_110022, NM(143), SITE(172879)); ({ const Value t265082[] = {Value(0.0)}; invoke(t265081, NM(526), SITE(172880), t265082, uint32_t(1)); }); });
if (!truthy(get(self, NM(2098), SITE(172881)))) {
return undefined;
}
for (Walk t265083(l_110024); t265083.next();) { Value q2_110026 = t265083.now();
{
Value all6_110027 = ({ const Value t265084 = self; ({ const Value t265085[] = {get(q2_110026, NM(152), SITE(172882))}; invoke(t265084, NM(1115), SITE(172883), t265085, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110027, SITE(172884)))) {
continue;
}
Value k_110028 = element(all6_110027, double(i32(({ Value t265087 = ({ const Value t265086 = self; invoke(t265086, NM(1383), SITE(172885), nullptr, uint32_t(0)); }); (num(t265087) * num(lengthOf(all6_110027, SITE(172886)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110027, SITE(172887)), Value(1.0), 1) && ({ Value t265091 = k_110028; equal(t265091, ({ Value t265089; t265089 = ({ const Value t265090 = get(self, NM(4108), SITE(172888)); if (t265090.none()) goto L265088; element(t265090, get(q2_110026, NM(152), SITE(172889))); }); L265088: t265089; })); }))) {
(void)(k_110028 = element(all6_110027, ({ Value t265094 = add(({ const Value t265092 = all6_110027; ({ const Value t265093[] = {k_110028}; invoke(t265092, NM(229), SITE(172890), t265093, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t265094), num(lengthOf(all6_110027, SITE(172891)))); })));
}
(void)({ Value t265098 = ({ const Value t265096 = self; Value t265095 = get(t265096, NM(4108), SITE(172892)); if (!truthy(t265095)) { t265095 = Value(object()); set(t265096, NM(4108), t265095, SITE(172893)); } t265095; }); Value t265099 = get(q2_110026, NM(152), SITE(172894)); ({ const Value t265097 = k_110028; put(t265098, t265099, t265097); t265097; }); });
const Value t265102 = listOf(({ const Value t265100 = self; ({ const Value t265101[] = {q2_110026, L5_110022, look7_110023}; invoke(t265100, NM(2222), SITE(172895), t265101, uint32_t(3)); }); })); Value v_110029 = element(t265102, 0.0); Value d_110030 = element(t265102, 1.0);
(void)({ const Value t265103 = self; ({ const Value t265104[] = {k_110028, ({ const Value t265105 = get(q2_110026, NM(1069), SITE(172896)); truthy(t265105) ? t265105 : Value(0.0); }), add(get(q2_110026, NM(1114), SITE(172897)), d_110030), made(SHAPE(2623), {v_110029, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110026, NM(493), SITE(172898))) - 16.0))))), Value((less(get(q2_110026, NM(1114), SITE(172899)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14530), ({ const Value t265106 = get(self, NM(1126), SITE(172900)); !truthy(t265106) ? t265106 : Value(!truthy(get(q2_110026, NM(1623), SITE(172901)))); })})}; invoke(t265103, NM(4020), SITE(172902), t265104, uint32_t(4)); }); });
}
}
double near15_110025 = 0.0;
for (Walk t265107(({ const Value t265110 = self; Value t265109 = get(t265110, NM(4109), SITE(172903)); if (!truthy(t265109)) { t265109 = construct(global(NM(679), SITE(172905)), nullptr, uint32_t(0)); set(t265110, NM(4109), t265109, SITE(172904)); } t265109; })); t265107.next();) { const Value t265108 = listOf(t265107.now()); Value q2_110031 = element(t265108, 0.0); Value b_110032 = element(t265108, 1.0);
if (!truthy(({ const Value t265111 = get(L5_110022, NM(3143), SITE(172906)); ({ const Value t265112[] = {q2_110031}; invoke(t265111, NM(84), SITE(172907), t265112, uint32_t(1)); }); }))) {
{
(void)({ const Value t265113 = get(self, NM(4109), SITE(172908)); ({ const Value t265114[] = {q2_110031}; invoke(t265113, NM(115), SITE(172909), t265114, uint32_t(1)); }); });
(void)({ const bool t265115 = true; set(b_110032, NM(2360), Value(t265115), SITE(172910)); t265115; });
(void)({ const Value t265116 = self; ({ const Value t265117[] = {b_110032, Value(0.8)}; invoke(t265116, NM(4110), SITE(172911), t265117, uint32_t(2)); }); });
}
}
}
for (Walk t265118(get(L5_110022, NM(3143), SITE(172912))); t265118.next();) { Value q2_110033 = t265118.now();
{
Value b_110034 = ({ const Value t265119 = get(self, NM(4109), SITE(172913)); ({ const Value t265120[] = {q2_110033}; invoke(t265119, NM(75), SITE(172914), t265120, uint32_t(1)); }); });
if (!truthy(b_110034)) {
{
(void)({ const Value t265121 = get(self, NM(4109), SITE(172915)); ({ const Value t265122[] = {q2_110033, (b_110034 = Value(object()))}; invoke(t265121, NM(76), SITE(172916), t265122, uint32_t(2)); }); });
(void)({ const Value t265123 = self; ({ const Value t265124[] = {q2_110033, b_110034}; invoke(t265123, NM(4111), SITE(172917), t265124, uint32_t(2)); }); });
}
}
const Value t265127 = listOf(({ const Value t265125 = self; ({ const Value t265126[] = {get(q2_110033, NM(60), SITE(172918)), L5_110022, look7_110023}; invoke(t265125, NM(2222), SITE(172919), t265126, uint32_t(3)); }); })); Value v_110035 = element(t265127, 0.0); Value d_110036 = element(t265127, 1.0);
if (truthy(get(b_110034, NM(870), SITE(172920)))) {
{
Value a2_110037 = get(get(self, NM(2205), SITE(172921)), NM(4023), SITE(172922));
(void)({ const Value t265128 = get(get(b_110034, NM(870), SITE(172923)), NM(870), SITE(172924)); ({ const Value t265129[] = {({ const Value t265130[] = {add(get(q2_110033, NM(1114), SITE(172925)), d_110036)}; call(G.db2_5357, undefined, t265130, uint32_t(1)); }), a2_110037, Value(0.25)}; invoke(t265128, NM(4025), SITE(172926), t265129, uint32_t(3)); }); });
(void)({ Value t265132; t265132 = ({ const Value t265134 = ({ const Value t265133 = get(b_110034, NM(971), SITE(172927)); if (t265133.none()) goto L265131; get(t265133, NM(971), SITE(172928)); }); ({ const Value t265135[] = {v_110035, a2_110037, Value(0.2)}; invoke(t265134, NM(4025), SITE(172929), t265135, uint32_t(3)); }); }); L265131: t265132; });
(void)(near15_110025 = 1.0);
}
}
}
}
(void)({ const double t265136 = near15_110025; set(self, NM(4112), Value(t265136), SITE(172930)); t265136; });
return undefined;
}
// meet 161983
Value w19194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266760 = self; Value t266759 = get(t266760, NM(2211), SITE(174518)); if (!truthy(t266759)) { t266759 = ({ const Value t266767 = ({ const Value t266765 = ({ const Value t266763 = ({ const Value t266761[] = {({ const Value t266762[] = {TX(14546), TX(13947)}; construct(global(NM(3559), SITE(174521)), t266762, uint32_t(2)); })}; call(global(NM(1321), SITE(174520)), undefined, t266761, uint32_t(1)); }); ({ const Value t266764[] = {Value(function(w19195, "", 1, {}, 2))}; invoke(t266763, NM(1332), SITE(174522), t266764, uint32_t(1)); }); }); ({ const Value t266766[] = {Value(function(w19196, "", 0, {}, 2))}; invoke(t266765, NM(2816), SITE(174523), t266766, uint32_t(1)); }); }); ({ const Value t266768[] = {Value(function(w19197, "", 1, {self}, 2))}; invoke(t266767, NM(1332), SITE(174524), t266768, uint32_t(1)); }); }); set(t266760, NM(2211), t266759, SITE(174519)); } t266759; });
}
// function 162046
Value w19211(const Call& c) { (void)c;   const Value H7_110549 = c.fn->held_()[0];  Value a2_110559 = c[0]; Value b_110560 = c[1]; 
return Value(({ Value t266882 = element(H7_110549, get(a2_110559, NM(80), SITE(174631))); (num(t266882) - num(element(H7_110549, get(b_110560, NM(80), SITE(174632))))); }));
}
// lanes 163721
Value w19399(const Call& c) { (void)c;      
return Value(0.0);
}
// tell 163730
Value w19404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111349 = c[0]; Value t269367 = c[1]; if (t269367.undef()) t269367 = Value(true); Value strip6_111350 = t269367; 
if ((Jmod(num(get(self, NM(126), SITE(176642))), 60.0) == 1.0)) {
{
(void)f2010();
(void)({ const Value t269368 = Value(object()); set(self, NM(2238), t269368, SITE(176643)); t269368; });
}
}
Value h4_111351 = get(self, NM(501), SITE(176644)); Value own9_111352 = ({ const Value t269370 = ({ const Value t269369 = strip6_111350; !truthy(t269369) ? t269369 : Value(!truthy(get(self, NM(1259), SITE(176645)))); }); !truthy(t269370) ? t269370 : Value(!truthy(get(self, NM(2356), SITE(176646)))); });
if (truthy(strip6_111350)) {
(void)({ const Value t269371 = self; ({ const Value t269372[] = {send2_111349}; invoke(t269371, NM(1301), SITE(176647), t269372, uint32_t(1)); }); });
}
(void)({ const Value t269373 = get(get(self, NM(3843), SITE(176648)), NM(2462), SITE(176649)); ({ const Value t269374[] = {send2_111349, made(SHAPE(992), {({ Obj* t269375 = object(5); copyInto(t269375, h4_111351); t269375->put(NM(271), Value(0.0)); t269375->put(NM(2017), (truthy(strip6_111350) ? get(h4_111351, NM(2017), SITE(176650)) : Value(0.0))); t269375->put(NM(255), (truthy(own9_111352) ? get(h4_111351, NM(578), SITE(176651)) : Value(0.0))); t269375->put(NM(756), (truthy(own9_111352) ? get(h4_111351, NM(490), SITE(176652)) : Value(20.0))); Value{t269375}; })})}; invoke(t269373, NM(2343), SITE(176653), t269374, uint32_t(2)); }); });
return undefined;
}
// ink2 164299
Value f19481(Value q2_111874, Value L5_111857, Value K2_111852) { Globals& G = *now_; 
return ({ const Value t270501[] = {({ const Value t270502[] = {({ const Value t270503 = L5_111857; ({ const Value t270504[] = {q2_111874}; invoke(t270503, NM(193), SITE(177626), t270504, uint32_t(1)); }); }), q2_111874, Value((0.4 * num(get(K2_111852, NM(66), SITE(177627)))))}; call(G.mixc3_2555, undefined, t270502, uint32_t(3)); })}; call(G.css2_2554, undefined, t270501, uint32_t(1)); });
}
Value w19481(const Call& c) { (void)c; const Value L5_111857 = c.fn->held_()[0]; const Value K2_111852 = c.fn->held_()[1]; return Value(f19481(c[0], L5_111857, K2_111852)); }
// front 164424
Value w19495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_111949 = c[0]; Value Y_111950 = c[1]; Value k_111951 = c[2]; Value len3_111952 = c[3]; Value t270606 = c[4]; if (t270606.undef()) t270606 = Value(0.0); Value lamps4_111953 = t270606; 
Value K2_111954 = get(self, NM(1195), SITE(177680));
if (!truthy(K2_111954)) {
return undefined;
}
(void)({ const Value t270607 = self; invoke(t270607, NM(524), SITE(177681), nullptr, uint32_t(0)); });
(void)({ const Value t270608 = get(self, NM(603), SITE(177682)); ({ const Value t270609[] = {K2_111954, made(SHAPE(2691), {X_111949, Y_111950, k_111951, len3_111952, lamps4_111953, Value(array()), Value(function(w19496, "laneZ", 0, {}, 2))})}; invoke(t270608, NM(149), SITE(177683), t270609, uint32_t(2)); }); });
return undefined;
}
// function 164534
Value w19514(const Call& c) { (void)c;     Value q2_112007 = c[0]; 
return element(q2_112007, 1.0);
}
// keepRight 164986
Value w19541(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112112 = c[0]; Value T6_112113 = c[1]; Value v_112114 = c[2]; 
Value f3_112115 = get(D11_112112, NM(710), SITE(177977));
(void)({ const Value t270906 = ({ const bool t270905 = !truthy(get(D11_112112, NM(664), SITE(177978))); !t270905 ? Value(t270905) : ({ const bool t270904 = less(get(T6_112113, NM(143), SITE(177979)), Value(0.7), 1); t270904 ? Value(t270904) : ({ const bool t270903 = less(get(T6_112113, NM(143), SITE(177980)), Value(0.2), 1); !t270903 ? Value(t270903) : ({ const Value t270901 = get(T6_112113, NM(117), SITE(177981)); ({ const Value t270902[] = {Value(function(w19542, "", 1, {T6_112113, v_112114}, 2))}; invoke(t270901, NM(73), SITE(177982), t270902, uint32_t(1)); }); }); }); }); }); set(D11_112112, NM(1283), t270906, SITE(177983)); t270906; });
if (truthy(({ const Value t270909 = ({ const Value t270907 = get(D11_112112, NM(1283), SITE(177984)); !truthy(t270907) ? t270907 : get(D11_112112, NM(639), SITE(177985)); }); !truthy(t270909) ? t270909 : Value(({ Value t270908 = get(f3_112115, NM(3953), SITE(177986)); less(t270908, Value(Jmax(6.0, (num(v_112114) * 0.3))), 0); })); }))) {
(void)({ const Value t270910 = D11_112112; invoke(t270910, NM(699), SITE(177987), nullptr, uint32_t(0)); });
}
(void)({ const Value t270915 = ({ const bool t270914 = less(v_112114, Value(0.0), 1); !t270914 ? Value(t270914) : (truthy(get(D11_112112, NM(664), SITE(177994))) ? Value((less(get(D11_112112, NM(442), SITE(177988)), Value(2.6), 0) && ({ Value t270911 = get(f3_112115, NM(12), SITE(177989)); less(t270911, get(G.STOP_1480, NM(428), SITE(177990)), 1); }))) : ({ const Value t270913 = get(D11_112112, NM(639), SITE(177991)); !truthy(t270913) ? t270913 : Value((equal(get(f3_112115, NM(777), SITE(177992)), TX(265)) || ({ Value t270912 = get(f3_112115, NM(3953), SITE(177993)); less(t270912, Value((num(v_112114) * 12.0)), 0); }))); })); }); set(T6_112113, NM(1140), t270915, SITE(177995)); t270915; });
(void)({ const Value t270916 = (truthy(get(D11_112112, NM(664), SITE(177999))) ? (less(get(D11_112112, NM(442), SITE(177996)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112113, NM(1140), SITE(177998))) ? Value(Jmax(0.0, num(get(f3_112115, NM(3953), SITE(177997))))) : ({ 0.0; undefined; }))); set(T6_112113, NM(473), t270916, SITE(178000)); t270916; });
if (truthy(get(T6_112113, NM(1140), SITE(178001)))) {
{
(void)({ const bool t270917 = false; set(T6_112113, NM(12), Value(t270917), SITE(178002)); t270917; });
(void)({ const double t270918 = 0.0; set(T6_112113, NM(1127), Value(t270918), SITE(178003)); t270918; });
(void)({ const double t270919 = 0.0; set(get(T6_112113, NM(1512), SITE(178004)), NM(776), Value(t270919), SITE(178005)); t270919; });
}
}
if (!truthy(({ const Value t270921 = get(T6_112113, NM(1140), SITE(178006)); !truthy(t270921) ? t270921 : ({ const Value t270920 = get(D11_112112, NM(664), SITE(178007)); truthy(t270920) ? t270920 : Value(less(get(f3_112115, NM(3953), SITE(178008)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112116 = null;
for (Walk t270922(get(T6_112113, NM(117), SITE(178009))); t270922.next();) { Value o_112118 = t270922.now();
if (((((less(get(o_112118, NM(370), SITE(178010)), Value(0.0), 1) && !truthy(get(o_112118, NM(780), SITE(178011)))) && less(get(o_112118, NM(81), SITE(178012)), Value(0.6), 0)) && less(get(o_112118, NM(81), SITE(178013)), Value((-1.3)), 1)) && ({ Value t270923 = get(o_112118, NM(103), SITE(178014)); less(t270923, get(T6_112113, NM(103), SITE(178015)), 1); }))) {
{
double d_112119 = ({ double t270926 = ({ Value t270924 = get(o_112118, NM(103), SITE(178016)); (num(t270924) - num(get(T6_112113, NM(103), SITE(178017)))); }); (t270926 - (num(({ Value t270925 = get(o_112118, NM(85), SITE(178018)); add(t270925, get(T6_112113, NM(85), SITE(178019))); })) / 2.0)); });
if (((d_112119 < 90.0) && (!truthy(r4_112116) || less(Value(d_112119), get(r4_112116, NM(550), SITE(178020)), 0)))) {
(void)(r4_112116 = made(SHAPE(2694), {Value(d_112119), get(o_112118, NM(296), SITE(178021))}));
}
}
}
}
return r4_112116;
}
// leave 165863
Value w19604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
{ double n3_112450 = 0.0;
for (; ({ double t272040 = n3_112450; (t272040 < G.MOST21_5498); }); (n3_112450 = (n3_112450 + 1.0))) {
(void)({ const Value t272041 = self; ({ const Value t272042[] = {Value(n3_112450), Value(false)}; invoke(t272041, NM(844), SITE(179149), t272042, uint32_t(2)); }); });
} }
return undefined;
}
// block 166150
Value w19631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112543 = c[0]; Value side8_112544 = c[1]; Value T6_112545 = c[2]; 
if (!truthy(({ Value t272315; t272315 = ({ const Value t272316 = get(T6_112545, NM(588), SITE(179410)); if (t272316.none()) goto L272314; get(t272316, NM(1147), SITE(179411)); }); L272314: t272315; }))) {
return null;
}
Value M7_112546 = get(self, NM(2909), SITE(179412)); double k_112547 = ({ double t272317 = (std::floor((num(s2_112543) / 4.0)) * 2.0); (t272317 + (less(side8_112544, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4189), SITE(179413)), T6_112545) || less(get(M7_112546, NM(111), SITE(179414)), Value(800.0), 1))) {
{
(void)({ const Value t272318 = M7_112546; invoke(t272318, NM(530), SITE(179415), nullptr, uint32_t(0)); });
(void)({ const Value t272319 = T6_112545; set(self, NM(4189), t272319, SITE(179416)); t272319; });
}
}
Value b_112548 = ({ const Value t272320 = M7_112546; ({ const Value t272321[] = {Value(k_112547)}; invoke(t272320, NM(75), SITE(179417), t272321, uint32_t(1)); }); });
if (({ Value t272322 = b_112548; equal(t272322, ({ 0.0; undefined; })); })) {
(void)({ const Value t272323 = M7_112546; ({ const Value t272324[] = {Value(k_112547), (b_112548 = ({ const Value t272325 = get(T6_112545, NM(588), SITE(179418)); ({ const Value t272326[] = {Value(((std::floor((num(s2_112543) / 4.0)) * 4.0) + 2.0)), side8_112544}; invoke(t272325, NM(1147), SITE(179419), t272326, uint32_t(2)); }); }))}; invoke(t272323, NM(76), SITE(179420), t272324, uint32_t(2)); }); });
}
return b_112548;
}
// function 166467
Value w19655(const Call& c) { (void)c;     Value q2_112689 = c[0]; 
return get(q2_112689, NM(1072), SITE(180022));
}
// slope 166833
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112792 = c[0]; 
Value q2_112793 = get(self, NM(989), SITE(180559)); double dt_112794 = (truthy(q2_112793) ? ({ Value t273446 = get(self, NM(502), SITE(180560)); (num(t273446) - num(get(q2_112793, NM(174), SITE(180561)))); }) : 9.0);
if ((((!truthy(q2_112793) || (dt_112794 < 0.0)) || (dt_112794 > 2.0)) || (std::fabs((num(g_112792) - num(get(q2_112793, NM(127), SITE(180562))))) > 6.0))) {
return get(({ const Value t273447 = made(SHAPE(2738), {g_112792, get(self, NM(502), SITE(180563)), g_112792, get(self, NM(502), SITE(180564))}); set(self, NM(989), t273447, SITE(180565)); t273447; }), NM(610), SITE(180566));
}
(void)({ const Value t273448 = q2_112793; const Value t273450 = get(t273448, NM(127), SITE(180567)); const Value t273451 = add(t273450, Value(((num(g_112792) - num(get(q2_112793, NM(127), SITE(180568)))) * (1.0 - std::exp(((-dt_112794) / 0.5)))))); set(t273448, NM(127), t273451, SITE(180569)); t273451; });
(void)({ const Value t273452 = get(self, NM(502), SITE(180570)); set(q2_112793, NM(174), t273452, SITE(180571)); t273452; });
if ((({ Value t273453 = get(self, NM(502), SITE(180572)); (num(t273453) - num(get(q2_112793, NM(81), SITE(180573)))); }) > 0.5)) {
{
(void)({ const Value t273454 = get(self, NM(502), SITE(180574)); set(q2_112793, NM(81), t273454, SITE(180575)); t273454; });
if ((std::fabs(({ Value t273455 = get(q2_112793, NM(127), SITE(180576)); (num(t273455) - num(get(q2_112793, NM(610), SITE(180577)))); })) > 0.07)) {
(void)({ const Value t273456 = get(q2_112793, NM(127), SITE(180578)); set(q2_112793, NM(610), t273456, SITE(180579)); t273456; });
}
}
}
return get(q2_112793, NM(610), SITE(180580));
}
// step 167114
Value w19723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112875 = c[0]; Value dt_112876 = c[1]; 
(void)({ const Value t273762 = self; invoke(t273762, NM(818), SITE(180905), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273766 = ({ const bool t273763 = !truthy(get(self, NM(1849), SITE(180906))); !t273763 ? Value(t273763) : get(self, NM(1595), SITE(180907)); }); !truthy(t273766) ? t273766 : Value(!truthy(({ const Value t273764 = get(self, NM(1595), SITE(180908)); ({ const Value t273765[] = {dt_112876}; invoke(t273764, NM(723), SITE(180909), t273765, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273767 = self; invoke(t273767, NM(2581), SITE(180910), nullptr, uint32_t(0)); });
}
(void)({ const Value t273768 = self; invoke(t273768, NM(137), SITE(180911), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273770 = get(self, NM(659), SITE(180912)); !truthy(t273770) ? t273770 : Value(({ Value t273769 = get(self, NM(2236), SITE(180913)); !equal(t273769, get(self, NM(80), SITE(180914))); })); }))) {
{
(void)({ const Value t273771 = get(self, NM(80), SITE(180915)); set(self, NM(2236), t273771, SITE(180916)); t273771; });
Value n3_112894 = get(self, NM(659), SITE(180917));
(void)({ const Value t273772[] = {({ const Value t273778 = ({ const Value t273777 = element(n3_112894, ({ Value t273774; t273774 = ({ const Value t273776 = get(({ Value t273775 = G.LANDS2_4129; element(t273775, get(get(self, NM(76), SITE(180918)), NM(104), SITE(180919))); }), NM(827), SITE(180920)); if (t273776.none()) goto L273773; get(t273776, NM(828), SITE(180921)); }); L273773: t273774; })); truthy(t273777) ? t273777 : element(n3_112894, get(self, NM(80), SITE(180922))); }); truthy(t273778) ? t273778 : get(n3_112894, NM(799), SITE(180923)); })}; call(G.useHorns_1611, undefined, t273772, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2583), SITE(180924)), null)) {
(void)f2010();
}
Value q2_112877 = ({ const Value t273782 = ({ const Value t273779[] = {Value(({ Value t273781 = get(t_112875, NM(174), SITE(180925)); (num(t273781) - num(({ const Value t273780 = get(self, NM(2583), SITE(180926)); !t273780.none() ? t273780 : get(t_112875, NM(174), SITE(180927)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp35_5553, undefined, t273779, uint32_t(3)); }); truthy(t273782) ? t273782 : Value(0.0); });
(void)({ const Value t273785 = (truthy(({ const Value t273783 = global(NM(305), SITE(180930)); ({ const Value t273784[] = {get(t_112875, NM(174), SITE(180931))}; invoke(t273783, NM(1335), SITE(180932), t273784, uint32_t(1)); }); })) ? get(t_112875, NM(174), SITE(180928)) : get(self, NM(2583), SITE(180929))); set(self, NM(2583), t273785, SITE(180933)); t273785; });
(void)({ const Value t273786 = self; const Value t273788 = get(t273786, NM(502), SITE(180934)); const Value t273789 = add(t273788, ({ const Value t273792 = ({ const Value t273791 = self; Value t273790 = get(t273791, NM(1039), SITE(180935)); if (!truthy(t273790)) { t273790 = construct(G.Beat2_5483, nullptr, uint32_t(0)); set(t273791, NM(1039), t273790, SITE(180936)); } t273790; }); ({ const Value t273793[] = {dt_112876, q2_112877}; invoke(t273792, NM(681), SITE(180937), t273793, uint32_t(2)); }); })); set(t273786, NM(502), t273789, SITE(180938)); t273789; });
Value a2_112878 = get(self, NM(1911), SITE(180939)); Value v_112879 = ({ const Value t273795 = ({ const Value t273794 = get(t_112875, NM(1519), SITE(180940)); !t273794.none() ? t273794 : Value((num(get(t_112875, NM(1991), SITE(180941))) / 3.6)); }); truthy(t273795) ? t273795 : Value(0.0); }); Value i_112880 = ({ const Value t273796 = get(self, NM(3849), SITE(180942)); invoke(t273796, NM(1137), SITE(180943), nullptr, uint32_t(0)); });
(void)({ const Value t273797 = self; ({ const Value t273798[] = {v_112879, dt_112876}; invoke(t273797, NM(2230), SITE(180944), t273798, uint32_t(2)); }); });
(void)({ const Value t273799 = self; const Value t273801 = get(t273799, NM(1911), SITE(180945)); const Value t273802 = add(t273801, ({ const Value t273803 = self; ({ const Value t273804[] = {v_112879, q2_112877}; invoke(t273803, NM(214), SITE(180946), t273804, uint32_t(2)); }); })); set(t273799, NM(1911), t273802, SITE(180947)); t273802; });
(void)({ const Value t273805 = self; const Value t273807 = get(t273805, NM(2591), SITE(180948)); const Value t273808 = add(t273807, Value((std::fabs(num(v_112879)) * num(q2_112877)))); set(t273805, NM(2591), t273808, SITE(180949)); t273808; });
if (truthy(get(self, NM(2529), SITE(180950)))) {
(void)({ const Value t273812 = ({ const Value t273810 = self; Value t273809 = get(t273810, NM(4200), SITE(180951)); if (!truthy(t273809)) { t273809 = ({ const Value t273811[] = {self}; construct(G.Reins_5508, t273811, uint32_t(1)); }); set(t273810, NM(4200), t273809, SITE(180952)); } t273809; }); ({ const Value t273813[] = {t_112875, q2_112877, v_112879}; invoke(t273812, NM(681), SITE(180953), t273813, uint32_t(3)); }); });
} else {
if (truthy(({ Value t273815; t273815 = ({ const Value t273816 = get(self, NM(4200), SITE(180954)); if (t273816.none()) goto L273814; get(t273816, NM(790), SITE(180955)); }); L273814: t273815; }))) {
(void)({ const Value t273817 = get(self, NM(4200), SITE(180956)); invoke(t273817, NM(1122), SITE(180957), nullptr, uint32_t(0)); });
}
}
if (!equal(get(self, NM(610), SITE(180958)), i_112880)) {
{
(void)({ const Value t273818 = i_112880; set(self, NM(610), t273818, SITE(180959)); t273818; });
(void)({ const Value t273819 = ({ 0.0; undefined; }); set(self, NM(1511), t273819, SITE(180960)); t273819; });
(void)({ const Value t273820 = get(self, NM(2202), SITE(180961)); ({ const Value t273821[] = {i_112880, ({ Obj* t273822 = object(2); copyInto(t273822, ({ const Value t273823 = get(self, NM(3849), SITE(180962)); invoke(t273823, NM(2431), SITE(180963), nullptr, uint32_t(0)); })); t273822->put(NM(1556), null); Value{t273822}; })}; invoke(t273820, NM(2527), SITE(180964), t273821, uint32_t(2)); }); });
}
}
{
Value T6_112895 = ({ const Value t273825 = get(self, NM(500), SITE(180965)); !truthy(t273825) ? t273825 : get(({ const Value t273824[] = {get(self, NM(500), SITE(180966))}; call(G.liveOf_2669, undefined, t273824, uint32_t(1)); }), NM(827), SITE(180967)); }); Value d_112896 = ({ const Value t273829 = ({ Value t273827; t273827 = ({ const Value t273828 = get(self, NM(1098), SITE(180968)); if (t273828.none()) goto L273826; get(t273828, NM(442), SITE(180969)); }); L273826: t273827; }); truthy(t273829) ? t273829 : Value(0.0); }); Value e_112897 = ({ const Value t273830[] = {Value(((num(d_112896) - 0.5) / 6.5))}; call(G.clamp35_5553, undefined, t273830, uint32_t(1)); });
(void)({ Value t273838 = get(self, NM(2202), SITE(180974)); ({ const double t273837 = (truthy(T6_112895) ? (({ double t273836 = G.OURS_289; (t273836 + ({ Value t273835 = ({ const Value t273831[] = {({ const Value t273832 = get(self, NM(500), SITE(180970)); ({ const Value t273833[] = {get(self, NM(1911), SITE(180971))}; invoke(t273832, NM(497), SITE(180972), t273833, uint32_t(1)); }); }), get(T6_112895, NM(143), SITE(180973))}; call(G.oursAt_297, undefined, t273831, uint32_t(2)); }); (num(t273835) * (1.0 - ({ double t273834 = (num(e_112897) * num(e_112897)); (t273834 * (3.0 - (2.0 * num(e_112897)))); }))); })); }) - num(d_112896)) : G.OURS_289); set(t273838, NM(493), Value(t273837), SITE(180975)); t273837; }); });
Value S44_112898 = get(self, NM(2202), SITE(180976));
(void)({ const double t273840 = ({ double t273839 = G.OURS_289; (t273839 - num(get(S44_112898, NM(493), SITE(180977)))); }); set(S44_112898, NM(271), Value(t273840), SITE(180978)); t273840; });
(void)({ const double t273841 = (num(lengthOf(element(G.ART2_708, i_112880), SITE(180979))) / 2.0); set(S44_112898, NM(295), Value(t273841), SITE(180980)); t273841; });
(void)({ const Value t273846 = (truthy(({ const Value t273845 = get(self, NM(1849), SITE(180985)); !truthy(t273845) ? t273845 : ({ Value t273843; t273843 = ({ const Value t273844 = get(self, NM(1595), SITE(180986)); if (t273844.none()) goto L273842; get(t273844, NM(1502), SITE(180987)); }); L273842: t273843; }); })) ? get(get(get(get(self, NM(1595), SITE(180981)), NM(1502), SITE(180982)), NM(1186), SITE(180983)), NM(639), SITE(180984)) : Value(0.0)); set(S44_112898, NM(639), t273846, SITE(180988)); t273846; });
(void)({ const Value t273849 = ({ const Value t273847 = self; ({ const Value t273848[] = {get(S44_112898, NM(271), SITE(180989))}; invoke(t273847, NM(4205), SITE(180990), t273848, uint32_t(1)); }); }); set(S44_112898, NM(1504), t273849, SITE(180991)); t273849; });
{
Value R6_112899 = ({ Value t273851; t273851 = ({ const Value t273852 = T6_112895; if (t273852.none()) goto L273850; get(t273852, NM(92), SITE(180992)); }); L273850: t273851; });
(void)({ const double t273855 = (truthy(({ const Value t273854 = ({ const Value t273853 = R6_112899; !truthy(t273853) ? t273853 : Value(!truthy(d_112896)); }); !truthy(t273854) ? t273854 : Value(less(get(R6_112899, NM(143), SITE(180994)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_112899, NM(1530), SITE(180993))))) : 0.0); set(S44_112898, NM(3793), Value(t273855), SITE(180995)); t273855; });
}
}
(void)({ const Value t273856 = get(self, NM(2202), SITE(180996)); ({ const Value t273857[] = {t_112875, dt_112876, get(self, NM(1911), SITE(180997))}; invoke(t273856, NM(681), SITE(180998), t273857, uint32_t(3)); }); });
(void)({ const Value t273858 = self; ({ const Value t273859[] = {t_112875, dt_112876, i_112880}; invoke(t273858, NM(4206), SITE(180999), t273859, uint32_t(3)); }); });
(void)({ const Value t273860 = self; const Value t273862 = get(t273860, NM(150), SITE(181000)); const Value t273863 = add(t273862, Value(((num(({ const Value t273864 = get(t_112875, NM(2774), SITE(181001)); truthy(t273864) ? t273864 : get(t_112875, NM(1991), SITE(181002)); })) / 3.6) * num(q2_112877)))); set(t273860, NM(150), t273863, SITE(181003)); t273863; });
Value rate_112881 = ({ Value t273865 = get(self, NM(500), SITE(181004)); Value t273866 = get(get(self, NM(76), SITE(181005)), NM(746), SITE(181006)); f2023(t273865, t273866, get(self, NM(488), SITE(181007))); });
(void)({ const Value t273868 = ({ const Value t273867[] = {get(self, NM(488), SITE(181008)), rate_112881, dt_112876}; call(G.clock2_1479, undefined, t273867, uint32_t(3)); }); set(self, NM(488), t273868, SITE(181009)); t273868; });
(void)({ const Value t273869 = self; ({ const Value t273870[] = {dt_112876}; invoke(t273869, NM(4207), SITE(181010), t273870, uint32_t(1)); }); });
(void)({ const Value t273871 = get(self, NM(2462), SITE(181011)); ({ const Value t273872[] = {dt_112876, made(SHAPE(1229), {get(self, NM(1911), SITE(181012)), v_112879, get(self, NM(488), SITE(181013)), rate_112881, get(get(self, NM(2202), SITE(181014)), NM(271), SITE(181015))})}; invoke(t273871, NM(681), SITE(181016), t273872, uint32_t(2)); }); });
Value tank3_112882 = ({ const Value t273873 = get(self, NM(3849), SITE(181017)); invoke(t273873, NM(775), SITE(181018), nullptr, uint32_t(0)); }); double left_112883 = (num(tank3_112882) - num(get(t_112875, NM(2585), SITE(181019)))); double space2_112884 = Jmax(0.0, Jmin(left_112883, ({ Value t273876 = ({ const Value t273874 = (less(get(self, NM(2254), SITE(181021)), Value(0.0), 1) ? get(self, NM(1464), SITE(181020)) : Value(left_112883)); set(self, NM(1464), t273874, SITE(181022)); t273874; }); (num(t273876) - num(({ const Value t273875 = get(self, NM(2254), SITE(181023)); truthy(t273875) ? t273875 : Value(0.0); }))); })));
if ((left_112883 > 0.6)) {
(void)({ const bool t273877 = false; set(self, NM(4208), Value(t273877), SITE(181024)); t273877; });
} else {
if (((space2_112884 < 0.05) || !less(get(self, NM(1267), SITE(181025)), Value(0.0), 1))) {
(void)({ const bool t273878 = true; set(self, NM(4208), Value(t273878), SITE(181026)); t273878; });
}
}
Value low9_112885 = ({ const bool t273881 = !truthy(get(self, NM(2529), SITE(181027))); !t273881 ? Value(t273881) : ({ const Value t273879 = self; ({ const Value t273880[] = {t_112875, v_112879, i_112880}; invoke(t273879, NM(628), SITE(181028), t273880, uint32_t(3)); }); }); });
if (truthy(low9_112885)) {
(void)({ const bool t273882 = true; set(self, NM(2586), Value(t273882), SITE(181029)); t273882; });
}
if (truthy(get(self, NM(2529), SITE(181030)))) {
(void)({ const bool t273884 = ({ const bool t273883 = false; set(self, NM(2586), Value(t273883), SITE(181031)); t273883; }); set(self, NM(774), Value(t273884), SITE(181032)); t273884; });
}
Value D11_112886 = get(self, NM(1098), SITE(181033)); Value booked_112887 = get(D11_112886, NM(639), SITE(181034)); Value inside13_112888 = get(D11_112886, NM(664), SITE(181035)); Value missed_112889 = get(D11_112886, NM(3158), SITE(181036)); Value pressed2_112890 = ({ const Value t273886 = ({ const Value t273885 = get(self, NM(774), SITE(181037)); truthy(t273885) ? t273885 : get(self, NM(2586), SITE(181038)); }); !truthy(t273886) ? t273886 : Value(!truthy(get(D11_112886, NM(1305), SITE(181039)))); }); Value f3_112891 = ({ const Value t273904 = ({ const Value t273887 = D11_112886; ({ const Value t273888[] = {made(SHAPE(2742), {Value((0.95 * ({ double t273893 = (1.0 - (0.32 * num(({ const Value t273889[] = {({ const Value t273890 = get(self, NM(4209), SITE(181040)); truthy(t273890) ? t273890 : Value(0.0); })}; call(G.clamp35_5553, undefined, t273889, uint32_t(1)); })))); (t273893 - (0.5 * num(({ const Value t273891[] = {({ const Value t273892 = get(self, NM(4210), SITE(181041)); truthy(t273892) ? t273892 : Value(0.0); })}; call(G.clamp35_5553, undefined, t273891, uint32_t(1)); })))); }))), get(self, NM(1911), SITE(181042)), v_112879, q2_112877, ({ const Value t273894 = get(self, NM(774), SITE(181043)); truthy(t273894) ? t273894 : get(self, NM(2586), SITE(181044)); }), ({ const Value t273895 = get(t_112875, NM(1512), SITE(181045)); !t273895.none() ? t273895 : Value(1.0); }), Value((truthy(get(self, NM(4208), SITE(181046))) ? 0.0 : space2_112884)), tank3_112882, Value((truthy(({ Value t273897; t273897 = ({ const Value t273899 = get(({ const Value t273898 = get(self, NM(3849), SITE(181047)); invoke(t273898, NM(4190), SITE(181048), nullptr, uint32_t(0)); }), NM(2537), SITE(181049)); if (t273899.none()) goto L273896; get(t273899, NM(1098), SITE(181050)); }); L273896: t273897; })) ? 1.0 : 0.0)), Value(less(get(t_112875, NM(2616), SITE(181051)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_112880), SITE(181052)), ({ const Value t273901 = get(({ const Value t273900[] = {get(self, NM(500), SITE(181053))}; call(G.liveOf_2669, undefined, t273900, uint32_t(1)); }), NM(1516), SITE(181054)); invoke(t273901, NM(1186), SITE(181055), nullptr, uint32_t(0)); }), (truthy(get(get(D11_112886, NM(2454), SITE(181059)), NM(2178), SITE(181060))) ? ({ const Value t273903 = get(({ const Value t273902[] = {get(self, NM(500), SITE(181056))}; call(G.liveOf_2669, undefined, t273902, uint32_t(1)); }), NM(1516), SITE(181057)); invoke(t273903, NM(3122), SITE(181058), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t273887, NM(681), SITE(181061), t273888, uint32_t(1)); }); }); set(self, NM(710), t273904, SITE(181062)); t273904; });
(void)({ a2_112878; undefined; });
(void)({ const Value t273905 = tank3_112882; set(self, NM(775), t273905, SITE(181063)); t273905; });
(void)({ const double t273907 = (less(get(f3_112891, NM(778), SITE(181065)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t273906 = get(self, NM(1267), SITE(181064)); truthy(t273906) ? t273906 : Value(0.0); })) - num(dt_112876)))); set(self, NM(1267), Value(t273907), SITE(181066)); t273907; });
(void)({ const bool t273908 = false; set(self, NM(2586), Value(t273908), SITE(181067)); t273908; });
{
Value lit8_112900 = ({ const Value t273911 = ({ const Value t273910 = ({ const Value t273909 = get(self, NM(4211), SITE(181068)); !truthy(t273909) ? t273909 : Value((std::fabs(num(v_112879)) > 0.3)); }); !truthy(t273910) ? t273910 : Value(!less(get(t_112875, NM(449), SITE(181069)), Value(0.0), 2)); }); !truthy(t273911) ? t273911 : Value((Jmod(num(get(self, NM(502), SITE(181070))), 0.76) < 0.38)); });
if (!equal(lit8_112900, Value(!!truthy(get(self, NM(4212), SITE(181071)))))) {
{
(void)({ const Value t273912 = lit8_112900; set(self, NM(4212), t273912, SITE(181072)); t273912; });
(void)({ const Value t273913 = get(self, NM(3849), SITE(181073)); ({ const Value t273914[] = {TX(3009), made(SHAPE(1209), {Value(122.0), Value((truthy(lit8_112900) ? 1.0 : 0.0))})}; invoke(t273913, NM(2528), SITE(181074), t273914, uint32_t(2)); }); });
}
}
}
{
Value g_112901 = ({ const Value t273915 = get(self, NM(3849), SITE(181075)); invoke(t273915, NM(4190), SITE(181076), nullptr, uint32_t(0)); }); Value lead_112902 = ({ const Value t273916[] = {D11_112886, get(({ const Value t273917[] = {get(self, NM(500), SITE(181077))}; call(G.liveOf_2669, undefined, t273917, uint32_t(1)); }), NM(827), SITE(181078)), v_112879}; call(G.keepRight_5462, undefined, t273916, uint32_t(3)); }); Value a__112903 = ({ const Value t273920 = ({ const Value t273919 = self; Value t273918 = get(t273919, NM(4213), SITE(181079)); if (!truthy(t273918)) { t273918 = construct(G.Aid_5478, nullptr, uint32_t(0)); set(t273919, NM(4213), t273918, SITE(181080)); } t273918; }); ({ const Value t273921[] = {(truthy(({ const bool t273924 = (!truthy(get(self, NM(143), SITE(181097))) && !truthy(get(self, NM(2529), SITE(181098)))); !t273924 ? Value(t273924) : ({ const Value t273923[] = {get(g_112901, NM(2537), SITE(181099))}; call(G.helps_5484, undefined, t273923, uint32_t(1)); }); })) ? made(SHAPE(2743), {v_112879, q2_112877, D11_112886, lead_112902, Value(less(get(g_112901, NM(702), SITE(181081)), Value(1.0), 1)), get(g_112901, NM(2026), SITE(181082)), get(g_112901, NM(392), SITE(181083)), get(get(g_112901, NM(2537), SITE(181084)), NM(476), SITE(181085)), Value(less(get(get(g_112901, NM(2537), SITE(181086)), NM(1839), SITE(181087)), Value(0.0), 1)), get(t_112875, NM(38), SITE(181088)), get(t_112875, NM(0), SITE(181089)), get(({ const Value t273922 = get(self, NM(3849), SITE(181090)); invoke(t273922, NM(2431), SITE(181091), nullptr, uint32_t(0)); }), NM(2024), SITE(181092)), get(t_112875, NM(2005), SITE(181093)), get(t_112875, NM(2596), SITE(181094)), get(t_112875, NM(2610), SITE(181095)), get(t_112875, NM(803), SITE(181096))}) : made(SHAPE(2744), {made(SHAPE(2745), {null})}))}; invoke(t273920, NM(681), SITE(181100), t273921, uint32_t(1)); }); });
Value a3_112904 = a__112903;
Value T6_112905 = get(({ const Value t273925[] = {get(self, NM(500), SITE(181101))}; call(G.liveOf_2669, undefined, t273925, uint32_t(1)); }), NM(827), SITE(181102));
(void)({ const bool t273926 = false; set(T6_112905, NM(3001), Value(t273926), SITE(181103)); t273926; });
if (truthy(get(self, NM(2529), SITE(181104)))) {
{
(void)(a3_112904 = get(get(self, NM(4200), SITE(181105)), NM(1574), SITE(181106)));
(void)({ Value t273928; t273928 = ({ const Value t273929 = get(self, NM(2643), SITE(181107)); if (t273929.none()) goto L273927; invoke(t273929, NM(530), SITE(181108), nullptr, uint32_t(0)); }); L273927: t273928; });
(void)({ const double t273930 = 0.0; set(self, NM(4214), Value(t273930), SITE(181109)); t273930; });
(void)({ const bool t273931 = false; set(T6_112905, NM(2203), Value(t273931), SITE(181110)); t273931; });
(void)({ const double t273932 = 0.0; set(T6_112905, NM(3036), Value(t273932), SITE(181111)); t273932; });
}
} else {
if (truthy(({ const Value t273937 = ({ const Value t273936 = ({ const Value t273935 = ({ const bool t273934 = !truthy(a3_112904); !t273934 ? Value(t273934) : ({ const Value t273933[] = {get(g_112901, NM(2537), SITE(181112))}; call(G.helps_5484, undefined, t273933, uint32_t(1)); }); }); !truthy(t273935) ? t273935 : Value(!truthy(get(self, NM(143), SITE(181113)))); }); !truthy(t273936) ? t273936 : Value(!truthy(get(D11_112886, NM(639), SITE(181114)))); }); !truthy(t273937) ? t273937 : Value(!truthy(get(D11_112886, NM(664), SITE(181115)))); }))) {
{
Value E2_112906 = (truthy(({ const bool t273942 = less(v_112879, Value(0.5), 1); t273942 ? Value(t273942) : ({ Value t273940; t273940 = ({ const Value t273941 = get(self, NM(4216), SITE(181118)); if (t273941.none()) goto L273939; get(t273941, NM(220), SITE(181119)); }); L273939: t273940; }); })) ? ({ const Value t273938 = get(T6_112905, NM(1512), SITE(181116)); invoke(t273938, NM(4215), SITE(181117), nullptr, uint32_t(0)); }) : null); Value e_112907 = ({ const Value t273945 = ({ const Value t273944 = self; Value t273943 = get(t273944, NM(4216), SITE(181120)); if (!truthy(t273943)) { t273943 = construct(G.Ease_5479, nullptr, uint32_t(0)); set(t273944, NM(4216), t273943, SITE(181121)); } t273943; }); ({ const Value t273946[] = {made(SHAPE(2746), {v_112879, q2_112877, (truthy(({ const bool t273950 = less(v_112879, Value(0.5), 1); t273950 ? Value(t273950) : get(get(self, NM(4216), SITE(181124)), NM(220), SITE(181125)); })) ? ({ const Value t273947[] = {E2_112906, ({ const Value t273948 = T6_112905; ({ const Value t273949[] = {get(self, NM(1911), SITE(181122))}; invoke(t273948, NM(4215), SITE(181123), t273949, uint32_t(1)); }); })}; call(G.ahead2_5480, undefined, t273947, uint32_t(2)); }) : null), (truthy(E2_112906) ? Value(0.0) : get(g_112901, NM(2026), SITE(181126))), (truthy(E2_112906) ? Value(0.0) : get(g_112901, NM(392), SITE(181127))), (truthy(E2_112906) ? Value(0.0) : get(t_112875, NM(2610), SITE(181128))), get(get(g_112901, NM(2537), SITE(181129)), NM(476), SITE(181130)), get(t_112875, NM(38), SITE(181131)), get(t_112875, NM(0), SITE(181132)), get(({ const Value t273951 = get(self, NM(3849), SITE(181133)); invoke(t273951, NM(2431), SITE(181134), nullptr, uint32_t(0)); }), NM(2024), SITE(181135)), get(t_112875, NM(2005), SITE(181136)), get(t_112875, NM(2596), SITE(181137))})}; invoke(t273945, NM(681), SITE(181138), t273946, uint32_t(1)); }); });
(void)({ const bool t273952 = !!truthy(e_112907); set(T6_112905, NM(3001), Value(t273952), SITE(181139)); t273952; });
(void)(a3_112904 = e_112907);
Value F6_112908 = ({ const Value t273954 = self; Value t273953 = get(t273954, NM(2643), SITE(181140)); if (!truthy(t273953)) { t273953 = construct(G.Follow_5482, nullptr, uint32_t(0)); set(t273954, NM(2643), t273953, SITE(181141)); } t273953; });
if (truthy(({ const bool t273955 = !truthy(a3_112904); !t273955 ? Value(t273955) : get(D11_112886, NM(664), SITE(181142)); }))) {
{
(void)(a3_112904 = (truthy(({ const Value t273956 = get(F6_112908, NM(220), SITE(181143)); !truthy(t273956) ? t273956 : Value(less(get(F6_112908, NM(1308), SITE(181144)), Value(0.0), 1)); })) ? made(SHAPE(2701), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})}) : null));
(void)({ const Value t273957 = F6_112908; invoke(t273957, NM(530), SITE(181145), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_112904)) {
(void)(a3_112904 = ({ const Value t273958 = F6_112908; ({ const Value t273959[] = {made(SHAPE(2747), {v_112879, q2_112877, (truthy(({ const bool t273964 = less(v_112879, Value(0.5), 1); t273964 ? Value(t273964) : ({ const Value t273963 = get(F6_112908, NM(220), SITE(181150)); !truthy(t273963) ? t273963 : Value(less(get(F6_112908, NM(1308), SITE(181151)), Value(0.0), 1)); }); })) ? ({ const Value t273960[] = {(less(v_112879, Value(23.0), 0) ? ({ const Value t273961 = T6_112905; invoke(t273961, NM(1134), SITE(181146), nullptr, uint32_t(0)); }) : null), ((less(get(t_112875, NM(2610), SITE(181148)), Value(0.0), 1) || less(get(F6_112908, NM(1308), SITE(181149)), Value(0.0), 1)) ? ({ const Value t273962 = T6_112905; invoke(t273962, NM(1219), SITE(181147), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5480, undefined, t273960, uint32_t(2)); }) : null), get(g_112901, NM(2026), SITE(181152)), get(g_112901, NM(392), SITE(181153)), get(t_112875, NM(2610), SITE(181154)), get(t_112875, NM(803), SITE(181155)), get(t_112875, NM(392), SITE(181156)), ({ Value t273966; t273966 = ({ const Value t273967 = get(self, NM(3849), SITE(181157)); const Value t273968 = get(t273967, NM(1764), SITE(181158)); if (t273968.none()) goto L273965; call(t273968, t273967, nullptr, uint32_t(0)); }); L273965: t273966; })})}; invoke(t273958, NM(681), SITE(181159), t273959, uint32_t(1)); }); }));
} else {
(void)({ const Value t273969 = F6_112908; invoke(t273969, NM(723), SITE(181160), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273970 = get(F6_112908, NM(1513), SITE(181161)); set(self, NM(4214), t273970, SITE(181162)); t273970; });
(void)({ const Value t273971 = get(F6_112908, NM(220), SITE(181163)); set(T6_112905, NM(2203), t273971, SITE(181164)); t273971; });
(void)({ const Value t273974 = ({ const Value t273973 = ({ const Value t273972 = get(t_112875, NM(2610), SITE(181165)); truthy(t273972) ? t273972 : get(F6_112908, NM(1308), SITE(181166)); }); truthy(t273973) ? t273973 : Value(0.0); }); set(T6_112905, NM(3036), t273974, SITE(181167)); t273974; });
}
} else {
{
(void)({ Value t273976; t273976 = ({ const Value t273977 = get(self, NM(2643), SITE(181168)); if (t273977.none()) goto L273975; invoke(t273977, NM(530), SITE(181169), nullptr, uint32_t(0)); }); L273975: t273976; });
(void)({ const double t273978 = 0.0; set(self, NM(4214), Value(t273978), SITE(181170)); t273978; });
(void)({ const bool t273979 = false; set(T6_112905, NM(2203), Value(t273979), SITE(181171)); t273979; });
(void)({ const Value t273981 = ({ const Value t273980 = get(t_112875, NM(2610), SITE(181172)); truthy(t273980) ? t273980 : Value(0.0); }); set(T6_112905, NM(3036), t273981, SITE(181173)); t273981; });
}
}
}
(void)({ const Value t273982 = a3_112904; set(self, NM(4217), t273982, SITE(181174)); t273982; });
(void)({ Value t273984; t273984 = ({ const Value t273985 = get(self, NM(3849), SITE(181175)); const Value t273986 = get(t273985, NM(4217), SITE(181176)); if (t273986.none()) goto L273983; ({ const Value t273987[] = {a3_112904}; call(t273986, t273985, t273987, uint32_t(1)); }); }); L273983: t273984; });
}
(void)({ const Value t273988 = self; ({ const Value t273989[] = {t_112875, v_112879, made(SHAPE(2748), {booked_112887, missed_112889, inside13_112888, pressed2_112890, low9_112885})}; invoke(t273988, NM(474), SITE(181177), t273989, uint32_t(3)); }); });
if (less(get(f3_112891, NM(778), SITE(181178)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2254), SITE(181179)), Value(0.0), 1)) {
(void)({ const Value t273990 = get(t_112875, NM(2585), SITE(181180)); set(self, NM(3005), t273990, SITE(181181)); t273990; });
}
(void)({ const Value t273991 = self; const Value t273993 = get(t273991, NM(2254), SITE(181182)); const Value t273994 = add(t273993, get(f3_112891, NM(778), SITE(181183))); set(t273991, NM(2254), t273994, SITE(181184)); t273994; });
(void)({ const Value t273997 = ({ Value t273996 = ({ const Value t273995 = get(self, NM(4219), SITE(181185)); truthy(t273995) ? t273995 : Value(0.0); }); add(t273996, get(f3_112891, NM(778), SITE(181186))); }); set(self, NM(4219), t273997, SITE(181187)); t273997; });
if (less(get(self, NM(4219), SITE(181188)), Value(0.15), 1)) {
{
(void)({ const Value t273998 = get(self, NM(3849), SITE(181189)); ({ const Value t273999[] = {TX(54), made(SHAPE(1226), {get(self, NM(4219), SITE(181190))})}; invoke(t273998, NM(2528), SITE(181191), t273999, uint32_t(2)); }); });
(void)({ const double t274000 = 0.0; set(self, NM(4219), Value(t274000), SITE(181192)); t274000; });
}
}
}
} else {
{
if (less(get(self, NM(4219), SITE(181193)), Value(0.0), 1)) {
{
(void)({ const Value t274001 = get(self, NM(3849), SITE(181194)); ({ const Value t274002[] = {TX(54), made(SHAPE(1226), {get(self, NM(4219), SITE(181195))})}; invoke(t274001, NM(2528), SITE(181196), t274002, uint32_t(2)); }); });
(void)({ const double t274003 = 0.0; set(self, NM(4219), Value(t274003), SITE(181197)); t274003; });
}
}
if (((std::fabs(num(v_112879)) > 1.0) || !truthy(({ const Value t274004 = regex(TX(14684), ""); ({ const Value t274005[] = {get(f3_112891, NM(777), SITE(181198))}; invoke(t274004, NM(72), SITE(181199), t274005, uint32_t(1)); }); })))) {
(void)({ const double t274006 = 0.0; set(self, NM(2254), Value(t274006), SITE(181200)); t274006; });
}
}
}
double see3_112892 = (less(v_112879, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_112891, NM(777), SITE(181201)), TX(55)) || equal(get(f3_112891, NM(777), SITE(181202)), TX(530))) || equal(get(f3_112891, NM(777), SITE(181203)), TX(1104))) || equal(get(f3_112891, NM(777), SITE(181204)), TX(1103))) ? 0.44 : 0.34));
(void)({ const Value t274007 = self; const Value t274009 = get(t274007, NM(81), SITE(181205)); const Value t274010 = add(t274009, Value(({ double t274011 = (see3_112892 - num(get(self, NM(81), SITE(181206)))); (t274011 * (1.0 - std::exp(((-num(dt_112876)) * 1.1)))); }))); set(t274007, NM(81), t274010, SITE(181207)); t274010; });
{
Value A3_112909 = element(G.ART2_708, i_112880); Value w_112910 = ({ const Value t274012 = get(get(self, NM(103), SITE(181208)), NM(4), SITE(181209)); truthy(t274012) ? t274012 : Value(440.0); });
(void)({ const Value t274013 = dt_112876; set(self, NM(4220), t274013, SITE(181210)); t274013; });
(void)({ const Value t274014 = get(self, NM(1452), SITE(181211)); ({ const Value t274015[] = {t_112875, dt_112876, made(SHAPE(2749), {get(self, NM(81), SITE(181212)), Value(Jmin(0.25, ((num(lengthOf(A3_112909, SITE(181213))) * 7.0) / num(w_112910)))), Value((Jmin(0.3, ((num(lengthOf(A3_112909, SITE(181214))) * 7.0) / num(w_112910))) + 0.04)), get(element(get(A3_112909, NM(236), SITE(181215)), 0.0), NM(61), SITE(181216)), get(self, NM(92), SITE(181217)), get(self, NM(590), SITE(181218)), ({ Value t274017; t274017 = ({ const Value t274018 = get(self, NM(2186), SITE(181219)); if (t274018.none()) goto L274016; get(t274018, NM(2437), SITE(181220)); }); L274016: t274017; })})}; invoke(t274014, NM(681), SITE(181221), t274015, uint32_t(3)); }); });
(void)({ Value t274030 = get(self, NM(2202), SITE(181228)); ({ const Value t274029 = ({ Value t274028 = ({ const Value t274022 = ({ Value t274020; t274020 = ({ const Value t274021 = get(self, NM(2186), SITE(181222)); if (t274021.none()) goto L274019; get(t274021, NM(245), SITE(181223)); }); L274019: t274020; }); truthy(t274022) ? t274022 : Value(0.0); }); add(t274028, ({ const Value t274027 = ({ Value t274024; t274024 = ({ const Value t274026 = get(get(({ const Value t274025[] = {get(self, NM(500), SITE(181224))}; call(G.liveOf_2669, undefined, t274025, uint32_t(1)); }), NM(827), SITE(181225)), NM(92), SITE(181226)); if (t274026.none()) goto L274023; get(t274026, NM(882), SITE(181227)); }); L274023: t274024; }); truthy(t274027) ? t274027 : Value(0.0); })); }); set(t274030, NM(3802), t274029, SITE(181229)); t274029; }); });
(void)({ Value t274035 = get(self, NM(2202), SITE(181232)); ({ const Value t274034 = ({ Value t274032; t274032 = ({ const Value t274033 = get(self, NM(2186), SITE(181230)); if (t274033.none()) goto L274031; get(t274033, NM(3179), SITE(181231)); }); L274031: t274032; }); set(t274035, NM(3179), t274034, SITE(181233)); t274034; }); });
}
Value live3_112893 = ({ const Value t274036[] = {get(self, NM(500), SITE(181234))}; call(G.liveOf_2669, undefined, t274036, uint32_t(1)); });
if (({ Value t274037 = get(get(live3_112893, NM(1083), SITE(181235)), NM(3150), SITE(181236)); !equal(t274037, get(self, NM(4221), SITE(181237))); })) {
{
(void)({ Value t274041 = get(live3_112893, NM(1083), SITE(181241)); ({ const Value t274040 = ({ const Value t274038 = get(get(self, NM(3849), SITE(181238)), NM(1637), SITE(181239)); ({ const Value t274039[] = {TX(14530), Value(object())}; invoke(t274038, NM(75), SITE(181240), t274039, uint32_t(2)); }); }); set(t274041, NM(2116), t274040, SITE(181242)); t274040; }); });
(void)({ Value t274045 = get(live3_112893, NM(1083), SITE(181245)); ({ const Value t274044 = ({ const Value t274043 = self; Value t274042 = get(t274043, NM(4221), SITE(181243)); if (!truthy(t274042)) { t274042 = Value(function(w19724, "", 1, {self}, 2)); set(t274043, NM(4221), t274042, SITE(181244)); } t274042; }); set(t274045, NM(3150), t274044, SITE(181246)); t274044; }); });
}
}
(void)({ const Value t274046 = get(live3_112893, NM(1083), SITE(181247)); set(self, NM(1083), t274046, SITE(181248)); t274046; });
{
Value k_112912 = get(get(get(live3_112893, NM(827), SITE(181249)), NM(1185), SITE(181250)), NM(1851), SITE(181251));
if (({ Value t274047 = k_112912; equal(t274047, get(self, NM(3941), SITE(181252))); })) {
(void)(k_112912 = null);
} else {
(void)({ const Value t274048 = k_112912; set(self, NM(3941), t274048, SITE(181253)); t274048; });
}
if (truthy(get(get(live3_112893, NM(1516), SITE(181254)), NM(1851), SITE(181255)))) {
{
(void)(k_112912 = get(get(live3_112893, NM(1516), SITE(181256)), NM(1851), SITE(181257)));
(void)({ const Value t274049 = null; set(get(live3_112893, NM(1516), SITE(181258)), NM(1851), t274049, SITE(181259)); t274049; });
}
}
if (truthy(k_112912)) {
{
(void)({ const Value t274050 = get(self, NM(3849), SITE(181260)); ({ const Value t274051[] = {TX(3009), made(SHAPE(1209), {Value(117.0), Value(({ Value t274052 = get(k_112912, NM(271), SITE(181261)); (num(t274052) * (3.0 + (8.0 * num(get(k_112912, NM(203), SITE(181262)))))); }))})}; invoke(t274050, NM(2528), SITE(181263), t274051, uint32_t(2)); }); });
(void)({ const Value t274053 = get(self, NM(1452), SITE(181264)); ({ const Value t274054[] = {Value((1.0 + (2.2 * num(get(k_112912, NM(203), SITE(181265))))))}; invoke(t274053, NM(1070), SITE(181266), t274054, uint32_t(1)); }); });
if (truthy(get(self, NM(2186), SITE(181267)))) {
(void)({ Value t274056 = get(self, NM(2186), SITE(181269)); ({ const Value t274055 = get(k_112912, NM(203), SITE(181268)); set(t274056, NM(1851), t274055, SITE(181270)); t274055; }); });
}
}
}
}
for (Walk t274057(listed({get(get(live3_112893, NM(827), SITE(181271)), NM(1449), SITE(181272)), get(get(live3_112893, NM(756), SITE(181273)), NM(1449), SITE(181274)), get(live3_112893, NM(1449), SITE(181275))})); t274057.next();) { Value l_112913 = t274057.now();
while (truthy(lengthOf(l_112913, SITE(181276)))) {
(void)({ const Value t274058 = get(self, NM(1449), SITE(181277)); ({ const Value t274059[] = {({ const Value t274060 = l_112913; invoke(t274060, NM(224), SITE(181278), nullptr, uint32_t(0)); })}; invoke(t274058, NM(2), SITE(181279), t274059, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1449), SITE(181280)), SITE(181281)), Value(40.0), 1)) {
(void)({ const Value t274061 = get(self, NM(1449), SITE(181282)); invoke(t274061, NM(224), SITE(181283), nullptr, uint32_t(0)); });
}
(void)({ const Value t274062 = get(get(live3_112893, NM(827), SITE(181284)), NM(450), SITE(181285)); set(self, NM(450), t274062, SITE(181286)); t274062; });
if ((Jmod(({ const Value t274063 = self; const double t274065 = num(get(t274063, NM(126), SITE(181287))); const double t274066 = (t274065 + 1.0); set(t274063, NM(126), Value(t274066), SITE(181288)); t274065; }), 3.0) == 0.0)) {
{
Value c2_112914 = ({ const Value t274069 = ({ const Value t274067 = get(self, NM(500), SITE(181289)); ({ const Value t274068[] = {get(self, NM(1911), SITE(181290)), get(self, NM(488), SITE(181291))}; invoke(t274067, NM(681), SITE(181292), t274068, uint32_t(2)); }); }); set(self, NM(501), t274069, SITE(181293)); t274069; });
(void)({ const Value t274070 = get(self, NM(3849), SITE(181294)); ({ const Value t274071[] = {TX(3062), made(SHAPE(2750), {element(c2_112914, 0.0), element(c2_112914, 1.0), element(c2_112914, 2.0), element(c2_112914, 3.0), element(c2_112914, 4.0)})}; invoke(t274070, NM(2528), SITE(181295), t274071, uint32_t(2)); }); });
{
Value e_112915 = ({ Value t274072 = get(self, NM(500), SITE(181296)); f5519(t274072, get(self, NM(1911), SITE(181297))); }); Value o_112916 = ({ const Value t274074 = self; Value t274073 = get(t274074, NM(541), SITE(181298)); if (!truthy(t274073)) { t274073 = Value(array()); set(t274074, NM(541), t274073, SITE(181299)); } t274073; });
if (truthy(({ const bool t274077 = (Jmod(num(get(self, NM(126), SITE(181300))), 60.0) == 1.0); t274077 ? Value(t274077) : ({ const Value t274075 = e_112915; ({ const Value t274076[] = {Value(function(w19725, "", 2, {o_112916}, 2))}; invoke(t274075, NM(73), SITE(181301), t274076, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t274078 = e_112915; set(self, NM(541), t274078, SITE(181302)); t274078; });
(void)({ const Value t274079 = get(self, NM(3849), SITE(181303)); ({ const Value t274080[] = {TX(5352), made(SHAPE(1245), {element(e_112915, 0.0), element(e_112915, 1.0), element(e_112915, 2.0), element(e_112915, 3.0)})}; invoke(t274079, NM(2528), SITE(181304), t274080, uint32_t(2)); }); });
}
}
if (truthy(element(e_112915, 4.0))) {
(void)({ const Value t274081 = get(self, NM(3849), SITE(181305)); ({ const Value t274082[] = {TX(3009), made(SHAPE(1209), {Value(126.0), Value(({ Value t274086 = element(e_112915, 4.0); (num(t274086) - ({ Value t274085 = ({ double t274084 = ({ Value t274083 = get(self, NM(1911), SITE(181306)); Jmod(num(t274083), num(element(e_112915, 4.0))); }); add(Value(t274084), element(e_112915, 4.0)); }); Jmod(num(t274085), num(element(e_112915, 4.0))); })); }))})}; invoke(t274081, NM(2528), SITE(181307), t274082, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(181308))), 600.0) == 1.0)) {
(void)({ const Value t274087 = self; invoke(t274087, NM(1331), SITE(181309), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(181310))), 6.0) == 1.0)) {
(void)({ const Value t274088 = get(self, NM(2462), SITE(181311)); ({ const Value t274089[] = {Value(function(w19726, "", 2, {self}, 2)), made(SHAPE(2751), {Value((truthy(({ const Value t274090 = regex(TX(14685), ""); ({ const Value t274091[] = {get(f3_112891, NM(777), SITE(181312))}; invoke(t274090, NM(72), SITE(181313), t274091, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t274092 = get(self, NM(3849), SITE(181314)); invoke(t274092, NM(4190), SITE(181315), nullptr, uint32_t(0)); }), NM(702), SITE(181316)), Value(0.0)))})}; invoke(t274088, NM(2343), SITE(181317), t274089, uint32_t(2)); }); });
}
(void)({ const Value t274093 = self; invoke(t274093, NM(35), SITE(181318), nullptr, uint32_t(0)); });
return undefined;
}
// word 167354
Value w19735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112964 = c[0]; 
(void)({ const Value t274242 = get(t_112964, NM(1991), SITE(181484)); set(self, NM(4225), t274242, SITE(181485)); t274242; });
if (truthy(get(self, NM(2529), SITE(181486)))) {
return (truthy(({ Value t274246; t274246 = get(({ const Value t274247 = get(self, NM(4200), SITE(181489)); if (t274247.none()) goto L274245; get(t274247, NM(150), SITE(181490)); }), NM(639), SITE(181491)); L274245: t274246; })) ? ({ const Value t274243 = get(self, NM(4200), SITE(181487)); ({ const Value t274244[] = {G.U_21}; invoke(t274243, NM(1634), SITE(181488), t274244, uint32_t(1)); }); }) : null);
}
Value g_112965 = ({ const Value t274248 = self; ({ const Value t274249[] = {Value(function(w19736, "", 1, {}, 2))}; invoke(t274248, NM(1575), SITE(181492), t274249, uint32_t(1)); }); });
return (truthy(({ Value t274254; t274254 = ({ const Value t274255 = g_112965; if (t274255.none()) goto L274253; get(t274255, NM(177), SITE(181494)); }); L274253: t274254; })) ? g_112965 : ({ const Value t274252 = ({ const Value t274250 = self; ({ const Value t274251[] = {t_112964}; invoke(t274250, NM(4226), SITE(181493), t274251, uint32_t(1)); }); }); truthy(t274252) ? t274252 : g_112965; }));
}
// draw 168700
Value w19883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_113637 = c[0]; 
Value c2_113638 = get(self, NM(186), SITE(183749)); Value x_113639 = get(self, NM(1393), SITE(183750)); Value w_113640 = get(c2_113638, NM(3839), SITE(183751)); Value h4_113641 = get(c2_113638, NM(3880), SITE(183752)); double d_113642 = Jmin(2.5, num(({ const Value t276267 = global(NM(422), SITE(183753)); truthy(t276267) ? t276267 : Value(1.0); })));
if ((!truthy(w_113640) || !truthy(h4_113641))) {
return undefined;
}
double W9_113643 = Jround((num(w_113640) * d_113642)); double H7_113644 = Jround((num(h4_113641) * d_113642));
if ((!equal(get(c2_113638, NM(29), SITE(183754)), Value(W9_113643)) || !equal(get(c2_113638, NM(42), SITE(183755)), Value(H7_113644)))) {
{
(void)({ const double t276268 = W9_113643; set(c2_113638, NM(29), Value(t276268), SITE(183756)); t276268; });
(void)({ const double t276269 = H7_113644; set(c2_113638, NM(42), Value(t276269), SITE(183757)); t276269; });
(void)({ const Value t276270 = null; set(self, NM(127), t276270, SITE(183758)); t276270; });
}
}
bool flat12_113645 = less(w_113640, h4_113641, 1); double vx_113646 = (flat12_113645 ? (num(w_113640) * 0.33) : (num(w_113640) / 2.0)); double hy2_113647 = (flat12_113645 ? (num(h4_113641) * 0.47) : (num(h4_113641) * 0.585)); double foot8_113648 = (flat12_113645 ? (num(h4_113641) * 0.84) : (num(h4_113641) * 0.925)); double cw_113649 = (flat12_113645 ? Jmin(150.0, (num(h4_113641) * 0.33)) : ({ double t276271 = (num(w_113640) * 0.31); Jmin(t276271, (num(h4_113641) * 0.27)); })); double F6_113650 = 420.0; double Z7_113651 = 6.0; double high4_113652 = (((foot8_113648 - hy2_113647) * 1.9) / cw_113649); Value S44_113653 = get(self, NM(474), SITE(183759)); double bend4_113654 = ({ double t276272 = (0.0011 * std::sin((num(S44_113653) / 310.0))); (t276272 + (0.0007 * std::sin(((num(S44_113653) / 117.0) + 1.0)))); });
(void)({ const Value t276273 = x_113639; ({ const Value t276274[] = {Value(d_113642), Value(0.0), Value(0.0), Value(d_113642), Value(0.0), Value(0.0)}; invoke(t276273, NM(118), SITE(183760), t276274, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(183761)))) {
(void)({ const Value t276277 = ({ const Value t276275 = self; ({ const Value t276276[] = {x_113639, w_113640, h4_113641, Value(hy2_113647), Value(vx_113646)}; invoke(t276275, NM(4262), SITE(183762), t276276, uint32_t(5)); }); }); set(self, NM(127), t276277, SITE(183763)); t276277; });
}
Value g_113655 = get(self, NM(127), SITE(183764)); double K2_113656 = ((cw_113649 / 1.9) * Z7_113651); double me_113657 = ((num(get(self, NM(7), SITE(183765))) - 1.0) * 3.6); double eye5_113658 = (me_113657 * 0.6);
(void)({ const Value t276278 = get(g_113655, NM(602), SITE(183766)); set(x_113639, NM(27), t276278, SITE(183767)); t276278; });
(void)({ const Value t276279 = x_113639; ({ const Value t276280[] = {Value(0.0), Value(0.0), w_113640, Value((hy2_113647 + 1.0))}; invoke(t276279, NM(46), SITE(183768), t276280, uint32_t(4)); }); });
(void)({ const Value t276281 = get(g_113655, NM(575), SITE(183769)); set(x_113639, NM(27), t276281, SITE(183770)); t276281; });
(void)({ const Value t276282 = x_113639; ({ const Value t276283[] = {Value(0.0), Value(0.0), w_113640, Value((hy2_113647 + 1.0))}; invoke(t276282, NM(46), SITE(183771), t276283, uint32_t(4)); }); });
(void)({ const Value t276284 = self; const Value t276286 = get(t276284, NM(152), SITE(183772)); const Value t276287 = add(t276286, Value((((bend4_113654 * 33.0) * num(get(self, NM(2637), SITE(183773)))) * 420.0))); set(t276284, NM(152), t276287, SITE(183774)); t276287; });
{ double r4_113671 = 0.0;
for (; (r4_113671 < 3.0); (r4_113671 = (r4_113671 + 1.0))) {
{
double a2_113672 = (num(({ Value t276289 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t276289, r4_113671); })) * (flat12_113645 ? 1.1 : 1.0)); double off3_113673 = ({ double t276294 = ({ double t276292 = ({ Value t276291 = get(self, NM(152), SITE(183775)); (num(t276291) * num(({ Value t276290 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t276290, r4_113671); }))); }); (t276292 + (r4_113671 * 400.0)); }); (t276294 + (eye5_113658 * num(({ Value t276293 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t276293, r4_113671); })))); });
(void)({ const Value t276296 = ({ Value t276295 = get(g_113655, NM(1461), SITE(183776)); element(t276295, r4_113671); }); set(x_113639, NM(27), t276296, SITE(183777)); t276296; });
(void)({ const Value t276297 = x_113639; invoke(t276297, NM(119), SITE(183778), nullptr, uint32_t(0)); });
(void)({ const Value t276298 = x_113639; ({ const Value t276299[] = {Value(0.0), Value((hy2_113647 + 1.0))}; invoke(t276298, NM(326), SITE(183779), t276299, uint32_t(2)); }); });
{ double i_113674 = 0.0;
for (; (i_113674 <= 44.0); (i_113674 = (i_113674 + 1.0))) {
{
double p_113675 = ((i_113674 * num(w_113640)) / 44.0); double u_113676 = ((p_113675 + off3_113673) / num(({ Value t276301 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t276301, r4_113671); })));
(void)({ const Value t276302 = x_113639; ({ const Value t276303[] = {Value(p_113675), Value((hy2_113647 - (a2_113672 * ({ double t276304 = ((0.55 + (0.3 * std::sin(u_113676))) + (0.22 * std::sin(((u_113676 * 2.3) + r4_113671)))); (t276304 + (0.12 * std::fabs(std::sin(((u_113676 * 4.1) + (2.0 * r4_113671)))))); }))))}; invoke(t276302, NM(276), SITE(183780), t276303, uint32_t(2)); }); });
}
} }
(void)({ const Value t276305 = x_113639; ({ const Value t276306[] = {w_113640, Value((hy2_113647 + 1.0))}; invoke(t276305, NM(276), SITE(183781), t276306, uint32_t(2)); }); });
(void)({ const Value t276307 = x_113639; invoke(t276307, NM(204), SITE(183782), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276308 = get(g_113655, NM(104), SITE(183783)); set(x_113639, NM(27), t276308, SITE(183784)); t276308; });
(void)({ const Value t276309 = x_113639; ({ const Value t276310[] = {Value(0.0), Value(hy2_113647), w_113640, Value((num(h4_113641) - hy2_113647))}; invoke(t276309, NM(46), SITE(183785), t276310, uint32_t(4)); }); });
Value ZS_113661 = get(self, NM(4263), SITE(183786));

(void)f19887((-60.0), (-6.6), 9.0, 18.0, get(g_113655, NM(1407), SITE(183787)), MISSING, MISSING, x_113639, S44_113653, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19887(6.6, 60.0, 9.0, 18.0, get(g_113655, NM(1407), SITE(183788)), MISSING, MISSING, x_113639, S44_113653, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19886((-6.6), 6.6, get(g_113655, NM(899), SITE(183789)), x_113639, ZS_113661, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19886((-6.0), 6.0, get(g_113655, NM(695), SITE(183790)), x_113639, ZS_113661, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19887((-5.4), 5.4, 11.0, 37.0, TX(14851), MISSING, MISSING, x_113639, S44_113653, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19886((-5.55), (-5.38), get(g_113655, NM(49), SITE(183791)), x_113639, ZS_113661, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19886(5.38, 5.55, get(g_113655, NM(49), SITE(183792)), x_113639, ZS_113661, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19887((-1.88), (-1.72), 4.0, 12.0, get(g_113655, NM(49), SITE(183793)), MISSING, MISSING, x_113639, S44_113653, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
(void)f19887(1.72, 1.88, 4.0, 12.0, get(g_113655, NM(49), SITE(183794)), MISSING, MISSING, x_113639, S44_113653, vx_113646, eye5_113658, bend4_113654, K2_113656, hy2_113647, high4_113652);
for (Walk t276311(listed({Value((-1.0)), Value(1.0)})); t276311.next();) { Value s2_113692 = t276311.now();
{

{ double i_113701 = std::floor((num(add(S44_113653, Value(230.0))) / 13.0));
for (; ({ double t276313 = (i_113701 * 13.0); less(Value(t276313), add(S44_113653, Value(3.0)), 1); }); (i_113701 = (i_113701 - 1.0))) {
{
double z_113702 = ((i_113701 * 13.0) - num(S44_113653)); double j_113703 = Jmod(({ double t276314 = (i_113701 * 37.0); (t276314 + (less(s2_113692, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_113704 = (num(s2_113692) * (10.5 + (j_113703 * 1.15))); double u_113705 = (K2_113656 / z_113702); Value a2_113706 = ({ const Value t276315[] = {Value(((230.0 - z_113702) / 70.0))}; call(G.clamp36_5566, undefined, t276315, uint32_t(1)); }); double tall2_113707 = (5.0 + (Jmod(j_113703, 5.0) * 1.1)); double q2_113708 = f19884(o_113704, Value(z_113702), vx_113646, eye5_113658, bend4_113654, K2_113656); double y2_113709 = f19885(Value(z_113702), hy2_113647, high4_113652, K2_113656);
if (((q2_113708 < ((-tall2_113707) * u_113705)) || less(Value(q2_113708), add(w_113640, Value((tall2_113707 * u_113705))), 1))) {
continue;
}
(void)({ const Value t276316 = a2_113706; set(x_113639, NM(30), t276316, SITE(183795)); t276316; });
(void)({ const Value t276317 = element(get(g_113655, NM(574), SITE(183796)), Jmod(j_113703, 3.0)); set(x_113639, NM(27), t276317, SITE(183797)); t276317; });
(void)({ const Value t276318 = x_113639; invoke(t276318, NM(119), SITE(183798), nullptr, uint32_t(0)); });
{ double k2_113710 = 0.0;
for (; (k2_113710 < 3.0); (k2_113710 = (k2_113710 + 1.0))) {
{
double b_113711 = (y2_113709 - ((tall2_113707 * u_113705) * (0.14 + (k2_113710 * 0.25)))); double e_113712 = ((tall2_113707 * u_113705) * (0.24 - (k2_113710 * 0.055)));
(void)({ const Value t276320 = x_113639; ({ const Value t276321[] = {Value((q2_113708 - e_113712)), Value(b_113711)}; invoke(t276320, NM(326), SITE(183799), t276321, uint32_t(2)); }); });
(void)({ const Value t276322 = x_113639; ({ const Value t276323[] = {Value(q2_113708), Value((b_113711 - ((tall2_113707 * u_113705) * 0.42)))}; invoke(t276322, NM(276), SITE(183800), t276323, uint32_t(2)); }); });
(void)({ const Value t276324 = x_113639; ({ const Value t276325[] = {Value((q2_113708 + e_113712)), Value(b_113711)}; invoke(t276324, NM(276), SITE(183801), t276325, uint32_t(2)); }); });
}
} }
(void)({ const Value t276326 = x_113639; invoke(t276326, NM(204), SITE(183802), nullptr, uint32_t(0)); });
(void)({ const Value t276327 = x_113639; ({ const Value t276328[] = {Value((q2_113708 - (0.12 * u_113705))), Value((y2_113709 - ((tall2_113707 * u_113705) * 0.16))), Value((0.24 * u_113705)), Value(((tall2_113707 * u_113705) * 0.17))}; invoke(t276327, NM(46), SITE(183803), t276328, uint32_t(4)); }); });
}
} }
(void)({ const double t276329 = 1.0; set(x_113639, NM(30), Value(t276329), SITE(183804)); t276329; });
(void)({ const Value t276330 = TX(14852); set(x_113639, NM(27), t276330, SITE(183805)); t276330; });
(void)({ const Value t276331 = x_113639; invoke(t276331, NM(119), SITE(183806), nullptr, uint32_t(0)); });
{ double i_113713 = std::ceil((num(add(S44_113653, Value(2.0))) / 4.0));
for (; (((i_113713 * 4.0) - num(S44_113653)) < 90.0); (i_113713 = (i_113713 + 1.0))) {
{
double z_113714 = ((i_113713 * 4.0) - num(S44_113653)); double u_113715 = (K2_113656 / z_113714);
(void)({ const Value t276333 = x_113639; ({ const Value t276334[] = {Value((f19884((num(s2_113692) * 7.18), Value(z_113714), vx_113646, eye5_113658, bend4_113654, K2_113656) - (0.05 * u_113715))), Value((f19885(Value(z_113714), hy2_113647, high4_113652, K2_113656) - (0.7 * u_113715))), Value((0.1 * u_113715)), Value((0.7 * u_113715))}; invoke(t276333, NM(120), SITE(183807), t276334, uint32_t(4)); }); });
}
} }
(void)({ const Value t276335 = x_113639; invoke(t276335, NM(204), SITE(183808), nullptr, uint32_t(0)); });
(void)f19888(0.45, 0.78, TX(14853), x_113639, ZS_113661, K2_113656, s2_113692, hy2_113647, high4_113652, vx_113646, eye5_113658, bend4_113654);
(void)f19888(0.7, 0.78, TX(1835), x_113639, ZS_113661, K2_113656, s2_113692, hy2_113647, high4_113652, vx_113646, eye5_113658, bend4_113654);
(void)({ const Value t276336 = TX(14854); set(x_113639, NM(27), t276336, SITE(183809)); t276336; });
(void)({ const Value t276337 = x_113639; invoke(t276337, NM(119), SITE(183810), nullptr, uint32_t(0)); });
{ double i_113716 = std::ceil((num(add(S44_113653, Value(4.0))) / 25.0));
for (; (((i_113716 * 25.0) - num(S44_113653)) < 170.0); (i_113716 = (i_113716 + 1.0))) {
{
double z_113717 = ((i_113716 * 25.0) - num(S44_113653)); double u_113718 = (K2_113656 / z_113717); double r4_113719 = Jmax(0.7, (0.07 * u_113718));
(void)({ const Value t276339 = x_113639; ({ const Value t276340[] = {Value((f19884((num(s2_113692) * 6.9), Value(z_113717), vx_113646, eye5_113658, bend4_113654, K2_113656) - r4_113719)), Value(((f19885(Value(z_113717), hy2_113647, high4_113652, K2_113656) - (0.95 * u_113718)) - r4_113719)), Value((2.0 * r4_113719)), Value((2.0 * r4_113719))}; invoke(t276339, NM(120), SITE(183811), t276340, uint32_t(4)); }); });
}
} }
(void)({ const Value t276341 = x_113639; invoke(t276341, NM(204), SITE(183812), nullptr, uint32_t(0)); });
}
}
double cx_113664 = f19884(me_113657, Value(Z7_113651), vx_113646, eye5_113658, bend4_113654, K2_113656); Value k_113665 = get(self, NM(1137), SITE(183813)); double y_113666 = f19885(Value(Z7_113651), hy2_113647, high4_113652, K2_113656); Value lean6_113667 = ({ const Value t276342[] = {Value((num(get(self, NM(847), SITE(183814))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp36_5566, undefined, t276342, uint32_t(3)); });
(void)({ const Value t276343 = x_113639; invoke(t276343, NM(35), SITE(183815), nullptr, uint32_t(0)); });
(void)({ const Value t276344 = x_113639; ({ const Value t276345[] = {Value(cx_113664), Value(y_113666)}; invoke(t276344, NM(187), SITE(183816), t276345, uint32_t(2)); }); });
if (truthy(k_113665)) {
{
(void)({ const Value t276346 = x_113639; ({ const Value t276347[] = {Value(1.0), Value((num(lean6_113667) * 0.35)), Value(((-num(lean6_113667)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276346, NM(1528), SITE(183817), t276347, uint32_t(6)); }); });
double u_113720 = (cw_113649 / num(get(k_113665, NM(62), SITE(183818))));
(void)({ const Value t276348 = x_113639; ({ const Value t276349[] = {get(k_113665, NM(186), SITE(183819)), Value(((-num(get(k_113665, NM(58), SITE(183820)))) * u_113720)), Value(((-num(get(k_113665, NM(433), SITE(183821)))) * u_113720)), Value((num(get(k_113665, NM(4), SITE(183822))) * u_113720)), Value((num(get(k_113665, NM(140), SITE(183823))) * u_113720))}; invoke(t276348, NM(47), SITE(183824), t276349, uint32_t(5)); }); });
(void)({ const Value t276350 = TX(742); set(x_113639, NM(517), t276350, SITE(183825)); t276350; });
for (Walk t276351(listed({Value((-1.0)), Value(1.0)})); t276351.next();) { Value q2_113721 = t276351.now();
{
(void)({ const Value t276352 = get(g_113655, NM(133), SITE(183826)); set(x_113639, NM(27), t276352, SITE(183827)); t276352; });
(void)({ const Value t276353 = x_113639; invoke(t276353, NM(35), SITE(183828), nullptr, uint32_t(0)); });
(void)({ const Value t276354 = x_113639; ({ const Value t276355[] = {Value(((num(q2_113721) * cw_113649) * 0.345)), Value(((-cw_113649) * 0.41))}; invoke(t276354, NM(187), SITE(183829), t276355, uint32_t(2)); }); });
(void)({ const Value t276356 = x_113639; ({ const Value t276357[] = {Value(((-cw_113649) * 0.2)), Value(((-cw_113649) * 0.2)), Value((cw_113649 * 0.4)), Value((cw_113649 * 0.4))}; invoke(t276356, NM(46), SITE(183830), t276357, uint32_t(4)); }); });
(void)({ const Value t276358 = x_113639; invoke(t276358, NM(40), SITE(183831), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t276359 = x_113639; invoke(t276359, NM(40), SITE(183832), nullptr, uint32_t(0)); });
if (truthy(get(g_113655, NM(101), SITE(183833)))) {
{
(void)({ const Value t276360 = get(g_113655, NM(101), SITE(183834)); set(x_113639, NM(27), t276360, SITE(183835)); t276360; });
(void)({ const Value t276361 = x_113639; ({ const Value t276362[] = {Value(0.0), Value((num(h4_113641) * 0.9)), w_113640, Value(((num(h4_113641) * 0.1) + 1.0))}; invoke(t276361, NM(46), SITE(183836), t276362, uint32_t(4)); }); });
}
}
(void)({ const Value t276363 = self; ({ const Value t276364[] = {x_113639, Value((flat12_113645 ? vx_113646 : (num(w_113640) / 2.0))), Value((flat12_113645 ? (hy2_113647 * 0.56) : ((hy2_113647 - Jmin(86.0, (hy2_113647 * 0.235))) - 12.0))), Value((flat12_113645 ? Jmin(74.0, (hy2_113647 * 0.34)) : Jmin(86.0, (hy2_113647 * 0.235)))), turn8_113637, Value(flat12_113645)}; invoke(t276363, NM(2567), SITE(183837), t276364, uint32_t(6)); }); });
return undefined;
}
// constructor 169562
Value w19960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_113969 = c[0]; Value level2_113970 = c[1]; Value seed2_113971 = c[2]; Value t277204 = c[3]; if (t277204.undef()) t277204 = Value(object()); Value o_113972 = t277204; 
(void)({ const Value t277205 = track3_113969; set(self, NM(1556), t277205, SITE(184500)); t277205; });
(void)({ const Value t277206 = level2_113970; set(self, NM(702), t277206, SITE(184501)); t277206; });
(void)({ const Value t277207 = Value(array()); set(self, NM(117), t277207, SITE(184502)); t277207; });
(void)({ const Value t277208 = seed2_113971; set(self, NM(492), t277208, SITE(184503)); t277208; });
(void)({ const double t277209 = 0.0; set(self, NM(126), Value(t277209), SITE(184504)); t277209; });
Value w_113973 = get(track3_113969, NM(500), SITE(184505)); Value T6_113974 = ({ const Value t277211 = ({ const Value t277210[] = {w_113973}; construct(G.Traffic_1764, t277210, uint32_t(1)); }); set(self, NM(790), t277211, SITE(184506)); t277211; });
(void)({ const double t277212 = (Jmod(num(seed2_113971), 9973.0) * 1000.0); set(T6_113974, NM(126), Value(t277212), SITE(184507)); t277212; });
(void)({ const Value t277214 = ({ const Value t277213 = get(o_113972, NM(65), SITE(184508)); truthy(t277213) ? t277213 : Value(0.0); }); set(T6_113974, NM(65), t277214, SITE(184509)); t277214; });
(void)({ const Value t277217 = ({ Obj* t277215 = object(10); t277215->put(NM(613), Value(0.0)); t277215->put(NM(1515), Value(false)); t277215->put(NM(65), ({ const Value t277216 = get(o_113972, NM(65), SITE(184510)); truthy(t277216) ? t277216 : Value(0.0); })); t277215->put(NM(488), Value(12.0)); t277215->put(NM(614), Value(180.0)); t277215->put(NM(853), Value(3.0)); t277215->put(NM(754), Value(0.0)); t277215->put(NM(561), Value(0.0)); t277215->put(NM(490), Value(18.0)); copyInto(t277215, get(o_113972, NM(1117), SITE(184511))); Value{t277215}; }); set(T6_113974, NM(219), t277217, SITE(184512)); t277217; });
(void)({ const Value t277218 = null; set(T6_113974, NM(1510), t277218, SITE(184513)); t277218; });
Value p0_113975 = ({ const Value t277219 = get(T6_113974, NM(1128), SITE(184514)); ({ const Value t277220[] = {T6_113974}; invoke(t277219, NM(1964), SITE(184515), t277220, uint32_t(1)); }); });
(void)({ const Value t277221 = Value(function(w19961, "", 1, {p0_113975}, 2)); set(T6_113974, NM(1128), t277221, SITE(184516)); t277221; });
(void)({ const Value t277223 = ({ Value t277222 = get(track3_113969, NM(486), SITE(184517)); add(t277222, Value(G.FREE3_5613)); }); set(self, NM(113), t277223, SITE(184518)); t277223; });
(void)({ const double t277226 = ({ Value t277225 = element(G.SHARE4_5609, level2_113970); (num(t277225) * num(({ const Value t277224 = get(o_113972, NM(87), SITE(184519)); !t277224.none() ? t277224 : Value(1.0); }))); }); set(self, NM(87), Value(t277226), SITE(184520)); t277226; });
return self;
}
// behind 169708
Value w19966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114030 = c[0]; Value H7_114031 = c[1]; 
{ double j_114032 = 0.0;
for (; ({ double t277445 = j_114032; less(Value(t277445), get(H7_114031, NM(126), SITE(184733)), 0); }); (j_114032 = (j_114032 + 1.0))) {
{
Value q2_114033 = ({ Value t277446 = get(H7_114031, NM(292), SITE(184734)); element(t277446, j_114032); }); double g_114034 = ({ double t277449 = ({ Value t277447 = get(o_114030, NM(103), SITE(184735)); (num(t277447) - num(get(q2_114033, NM(103), SITE(184736)))); }); (t277449 - (num(({ Value t277448 = get(q2_114033, NM(85), SITE(184737)); add(t277448, get(o_114030, NM(85), SITE(184738))); })) / 2.0)); });
if ((((!equal(q2_114033, o_114030) && (g_114034 > (-1.0))) && (g_114034 < (2.0 + (1.5 * Jmax(0.0, num(get(q2_114033, NM(296), SITE(184739)))))))) && ({ double t277452 = std::fabs(({ Value t277450 = get(q2_114033, NM(8), SITE(184740)); (num(t277450) - num(get(o_114030, NM(8), SITE(184741)))); })); (t277452 < ((num(({ Value t277451 = get(q2_114033, NM(4), SITE(184742)); add(t277451, get(o_114030, NM(4), SITE(184743))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// pull 170393
Value w20011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_114261 = c[0]; 
double t_114262 = 0.0;
{ double i_114263 = 0.0;
for (; ({ double t278281 = i_114263; less(Value(t278281), get(self, NM(126), SITE(185755)), 0); }); (i_114263 = (i_114263 + 1.0))) {
{
Value b_114264 = ({ Value t278282 = get(self, NM(292), SITE(185756)); element(t278282, i_114263); });
if (equal(b_114264, m3_114261)) {
continue;
}
double g_114265 = ({ double t278285 = ({ Value t278283 = get(b_114264, NM(103), SITE(185757)); (num(t278283) - num(get(m3_114261, NM(103), SITE(185758)))); }); (t278285 - (num(({ Value t278284 = get(b_114264, NM(85), SITE(185759)); add(t278284, get(m3_114261, NM(85), SITE(185760))); })) / 2.0)); }); double d_114266 = std::fabs(({ Value t278286 = get(b_114264, NM(8), SITE(185761)); (num(t278286) - num(get(m3_114261, NM(8), SITE(185762)))); }));
if ((((g_114265 > 0.0) && (g_114265 < 60.0)) && (d_114266 < 1.6))) {
(void)(t_114262 = ({ double t278293 = t_114262; Jmax(t278293, (({ double t278292 = ({ double t278290 = ({ double t278288 = (less(get(b_114264, NM(2010), SITE(185763)), Value(6000.0), 1) ? 0.42 : 0.3); (t278288 * num(({ const Value t278287[] = {Value((1.6 - d_114266))}; call(G.clamp4_264, undefined, t278287, uint32_t(1)); }))); }); (t278290 * Jmin(1.0, (({ Value t278289 = get(b_114264, NM(4), SITE(185764)); (num(t278289) * num(get(b_114264, NM(85), SITE(185765)))); }) / 7.5))); }); (t278292 * num(({ const Value t278291[] = {Value((num(get(b_114264, NM(296), SITE(185766))) / 30.0))}; call(G.clamp4_264, undefined, t278291, uint32_t(1)); }))); }) * (1.0 - (g_114265 / 62.0)))); }));
}
}
} }
(void)({ const Value t278294 = m3_114261; const Value t278296 = get(t278294, NM(2255), SITE(185767)); const Value t278297 = add(t278296, Value((({ double t278298 = t_114262; (t278298 - num(get(m3_114261, NM(2255), SITE(185768)))); }) * 0.08))); set(t278294, NM(2255), t278297, SITE(185769)); t278297; });
return undefined;
}
// act 171364
Value w20124(const Call& c) { (void)c;     Value x_114411 = c[0]; Value k_114412 = c[1]; Value D11_114413 = c[2]; 
return f5662(x_114411, k_114412, D11_114413);
}
// with 171757
Value w20236(const Call& c) { (void)c;      
return made(SHAPE(2802), {TX(15693)});
}
// function 171971
Value w20317(const Call& c) { (void)c;     Value x_114597 = c[0]; 
return ({ const Value t278633 = ({ Value t278631; t278631 = ({ const Value t278632 = get(x_114597, NM(116), SITE(186349)); if (t278632.none()) goto L278630; get(t278632, NM(100), SITE(186350)); }); L278630: t278631; }); truthy(t278633) ? t278633 : Value(less(get(x_114597, NM(126), SITE(186351)), Value(19.0), 1)); });
}
// die 172766
Value w20392(const Call& c) { (void)c;     Value a2_114731 = c[0]; Value b_114732 = c[1]; Value c2_114733 = c[2]; 
double h4_114734 = double(i32(({ double t278805 = ({ double t278804 = (num(a2_114731) * 374761393.0); (t278804 + (num(b_114732) * 668265263.0)); }); (t278805 + (num(c2_114733) * 2147483647.0)); })) | i32(0.0));
(void)(h4_114734 = Jimul(({ double t278806 = h4_114734; double(i32(t278806) ^ i32(double(u32(h4_114734) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t278807 = h4_114734; double(i32(t278807) ^ i32(double(u32(h4_114734) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// noRuns 172839
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114792 = c[0]; Value t278923 = c[1]; if (t278923.undef()) t278923 = Value(2.0); Value dist_114793 = t278923; Value t278924 = c[2]; if (t278924.undef()) t278924 = TX(2); Value ground8_114794 = t278924; 
Value l_114795 = ({ const Value t278929 = ({ const Value t278928 = ({ Value t278926; t278926 = ({ const Value t278927 = car3_114792; if (t278927.none()) goto L278925; get(t278927, NM(2089), SITE(186538)); }); L278925: t278926; }); truthy(t278928) ? t278928 : Value(array()); }); ({ const Value t278930[] = {Value(function(w20418, "", 1, {}, 2))}; invoke(t278929, NM(70), SITE(186539), t278930, uint32_t(1)); }); }); Value same_114796 = ({ const Value t278931 = l_114795; ({ const Value t278932[] = {Value(function(w20419, "", 1, {dist_114793}, 2))}; invoke(t278931, NM(70), SITE(186540), t278932, uint32_t(1)); }); }); Value here3_114797 = ({ const Value t278933 = same_114796; ({ const Value t278934[] = {Value(function(w20420, "", 1, {ground8_114794}, 2))}; invoke(t278933, NM(70), SITE(186541), t278934, uint32_t(1)); }); });
if (!truthy(lengthOf(l_114795, SITE(186542)))) {
return glue({TX(15925), ({ const Value t278935[] = {({ Value t278937; t278937 = ({ const Value t278938 = car3_114792; if (t278938.none()) goto L278936; get(t278938, NM(495), SITE(186543)); }); L278936: t278937; })}; call(G.ride5_5733, undefined, t278935, uint32_t(1)); }), TX(15926)});
}
if (!truthy(lengthOf(same_114796, SITE(186544)))) {
return glue({TX(15927), element(G.OVER6_5816, dist_114793), TX(2883)});
}
if (!truthy(lengthOf(here3_114797, SITE(186545)))) {
return (equal(ground8_114794, TX(14618)) ? TX(15928) : TX(15929));
}
return (truthy(({ const Value t278939 = here3_114797; ({ const Value t278940[] = {Value(function(w20421, "", 1, {}, 2))}; invoke(t278939, NM(73), SITE(186546), t278940, uint32_t(1)); }); })) ? TX(15930) : TX(15931));
}
// hornOf 172945
Value w20443(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114844 = c[0]; 
return (truthy(({ const Value t279004 = car3_114844; !truthy(t279004) ? t279004 : ({ const Value t279003[] = {get(car3_114844, NM(1012), SITE(186593))}; call(G.hornAt_5834, undefined, t279003, uint32_t(1)); }); })) ? get(car3_114844, NM(1012), SITE(186592)) : Value(0.0));
}
// fuelBill 173007
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114880 = c[0]; Value car3_114881 = c[1]; Value km_114882 = c[2]; Value land2_114883 = c[3]; 
return Value(Jround(({ double t279117 = ((num(km_114882) * num(({ const Value t279115[] = {get(car3_114881, NM(495), SITE(186659))}; call(G.thirst2_5856, undefined, t279115, uint32_t(1)); }))) / 100.0); (t279117 * num(({ const Value t279116[] = {s2_114880, land2_114883}; call(G.fuelPrice_5855, undefined, t279116, uint32_t(2)); }))); })));
}
// text 173389
Value w20517(const Call& c) { (void)c;      
return TX(15960);
}
// title 173391
Value w20522(const Call& c) { (void)c;      
return TX(15963);
}
// function 173394
Value w20532(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114959 = c.fn->held_()[0];  Value c3_114961 = c[0]; 
return ({ const Value t279240 = ({ const Value t279239[] = {s2_114959, c3_114961}; call(G.fit2_5886, undefined, t279239, uint32_t(2)); }); !truthy(t279240) ? t279240 : Value((f5767(c3_114961) > 1200.0)); });
}
// ok 173399
Value w20539(const Call& c) { (void)c;     Value s2_114963 = c[0]; 
return ({ const Value t279242 = get(s2_114963, NM(1508), SITE(186776)); ({ const Value t279243[] = {Value(function(w20540, "", 1, {s2_114963}, 2))}; invoke(t279242, NM(73), SITE(186777), t279243, uint32_t(1)); }); });
}
// swap 173819
Value w20636(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115133 = c[0]; Value id_115134 = c[1]; Value k_115135 = c[2]; 
(void)({ const Value t279825[] = {s2_115133}; call(G.free2_5895, undefined, t279825, uint32_t(1)); });
Value c2_115136 = ({ const Value t279826[] = {s2_115133, id_115134}; call(G.own8_5822, undefined, t279826, uint32_t(2)); }); Value n3_115137 = ({ Value t279828; t279828 = ({ Value t279830 = ({ const Value t279829 = c2_115136; if (t279829.none()) goto L279827; get(t279829, NM(1080), SITE(187221)); }); element(t279830, num(k_115135)); }); L279827: t279828; });
(void)({ const Value t279831[] = {n3_115137, TX(3198)}; call(G.need2_5894, undefined, t279831, uint32_t(2)); });
(void)({ Value t279833 = get(c2_115136, NM(1080), SITE(187223)); double t279834 = num(k_115135); ({ const Value t279832 = get(c2_115136, NM(1844), SITE(187222)); put(t279833, Value(t279834), t279832); t279832; }); });
(void)({ const Value t279835 = n3_115137; set(c2_115136, NM(1844), t279835, SITE(187224)); t279835; });
return undefined;
}
// price 174330
Value w20693(const Call& c) { Globals& G = *now_; (void)c;     Value i_115289 = c[0]; 
return ({ const Value t280511[] = {Value((num(get(element(G.CARS6_5718, i_115289), NM(979), SITE(187743))) * 1.3))}; call(G.round52_5708, undefined, t280511, uint32_t(1)); });
}
// weekText 174348
Value w20703(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115311 = c[0]; 
return ({ const Value t280547 = ({ const Value t280546[] = {s2_115311}; call(G.weekSum_5906, undefined, t280546, uint32_t(1)); }); ({ const Value t280548[] = {Value(function(w20704, "", 1, {s2_115311}, 2))}; invoke(t280547, NM(16), SITE(187777), t280548, uint32_t(1)); }); });
}
// partsText 174495
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value l_115352 = c[0]; 
return (less(lengthOf(l_115352, SITE(187851)), Value(1.0), 1) ? ({ const Value t280635[] = {({ const Value t280638 = ({ const Value t280636 = l_115352; ({ const Value t280637[] = {Value(function(w20727, "", 1, {}, 2))}; invoke(t280636, NM(16), SITE(187849), t280637, uint32_t(1)); }); }); ({ const Value t280639[] = {TX(2834)}; invoke(t280638, NM(17), SITE(187850), t280639, uint32_t(1)); }); })}; call(G.cap3_5781, undefined, t280635, uint32_t(1)); }) : TX(2));
}
// guard 175472
Value w20769(const Call& c) { (void)c;     Value s2_115447 = c[0]; Value c2_115448 = c[1]; 
if ((((!truthy(get(c2_115448, NM(442), SITE(188034))) && less(get(c2_115448, NM(743), SITE(188035)), Value(0.0), 1)) && !truthy(get(c2_115448, NM(2331), SITE(188036)))) && ({ Value t280811 = get(s2_115447, NM(2106), SITE(188037)); less(t280811, get(c2_115448, NM(743), SITE(188038)), 0); }))) {
(void)({ const Value t280812 = TX(3526); set(c2_115448, NM(442), t280812, SITE(188039)); t280812; });
}
if (((!truthy(get(c2_115448, NM(442), SITE(188040))) && less(get(c2_115448, NM(2173), SITE(188041)), Value(0.0), 1)) && ({ Value t280815 = get(s2_115447, NM(2173), SITE(188042)); less(t280815, Value(({ Value t280814 = get(c2_115448, NM(2173), SITE(188043)); Jmin(num(t280814), num(({ const Value t280813 = get(c2_115448, NM(177), SITE(188044)); truthy(t280813) ? t280813 : get(c2_115448, NM(2173), SITE(188045)); }))); })), 0); }))) {
(void)({ const Value t280816 = TX(3199); set(c2_115448, NM(442), t280816, SITE(188046)); t280816; });
}
return c2_115448;
}
// function 175856
Value w20960(const Call& c) { (void)c;     Value l_115819 = c[0]; 
return get(l_115819, NM(80), SITE(189724));
}
// lampOf2 176677
Value w21019(const Call& c) { Globals& G = *now_; (void)c;     Value t_115970 = c[0]; Value s2_115971 = c[1]; 
return listed({({ const Value t282890 = get(s2_115971, NM(4346), SITE(190368)); !t282890.none() ? t282890 : ({ const Value t282889[] = {t_115970}; call(G.dying_6003, undefined, t282889, uint32_t(1)); }); }), ({ const Value t282891 = get(s2_115971, NM(4347), SITE(190369)); !t282891.none() ? t282891 : Value(1.0); })});
}
// function 176680
Value w21023(const Call& c) { Globals& G = *now_; (void)c;     Value p3_115975 = c[0]; 
return ({ const Value t282902[] = {p3_115975, listed({listed({TX(16759), Value(0.15), Value(0.12)}), listed({TX(16760), Value(0.055), Value(0.062), TX(12177)})})}; call(G.plate4_2450, undefined, t282902, uint32_t(2)); });
}
// function 176687
Value w21028(const Call& c) { (void)c;   const Value on14_115979 = c.fn->held_()[0]; const Value n3_115982 = c.fn->held_()[1];  Value p_115983 = c[0]; 
Value u_115984 = element(on14_115979, n3_115982);
for (Walk t282914(listed({Value((-0.5)), Value(0.5)})); t282914.next();) { Value a2_115985 = t282914.now();
(void)({ const Value t282915 = p_115983; ({ const Value t282916[] = {listed({listed({a2_115985, Value(0.09)}), listed({a2_115985, Value(0.5)})}), TX(1840), Value(0.012)}; invoke(t282915, NM(117), SITE(190392), t282916, uint32_t(3)); }); });
}
(void)({ const Value t282917 = p_115983; ({ const Value t282918[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16761), Value(1.0)}; invoke(t282917, NM(61), SITE(190393), t282918, uint32_t(6)); }); });
(void)({ const Value t282919 = p_115983; ({ const Value t282920[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_115984, Value(0.5), 1) ? TX(16762) : TX(16763))}; invoke(t282919, NM(61), SITE(190394), t282920, uint32_t(5)); }); });
if (less(u_115984, Value(0.06), 1)) {
{
(void)({ const Value t282921 = p_115983; ({ const Value t282922[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_115984))), Value(0.55)}; invoke(t282921, NM(524), SITE(190395), t282922, uint32_t(6)); }); });
(void)({ const Value t282923 = p_115983; ({ const Value t282924[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_115984))), Value(1.5)}; invoke(t282923, NM(524), SITE(190396), t282924, uint32_t(6)); }); });
}
}
return undefined;
}
// function 177173
Value w21090(const Call& c) { (void)c;     Value c2_116183 = c[0]; 
Value w_116184 = get(get(c2_116183, NM(1613), SITE(190904)), NM(621), SITE(190905));
(void)({ const Value t283450 = get(c2_116183, NM(1613), SITE(190906)); ({ Arr* t283451 = array(3); t283451->push(get(c2_116183, NM(7), SITE(190907))); t283451->push(made(SHAPE(2922), {({ const Value t283452 = get(get(c2_116183, NM(103), SITE(190908)), NM(0), SITE(190909)); truthy(t283452) ? t283452 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116183, NM(103), SITE(190910)), NM(617), SITE(190911))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t283451, w_116184); const Value t283451r = invoke(t283450, NM(2170), SITE(190912), t283451->a, uint32_t(t283451->n)); keep(t283451); t283451r; }); });
const Value t283453 = listOf(w_116184); Value a2_116185 = element(t283453, 0.0); Value b_116186 = element(t283453, 1.0); Value W9_116187 = element(t283453, 2.0); Value H7_116188 = element(t283453, 3.0); double u_116189 = (Jmod(num(get(c2_116183, NM(174), SITE(190913))), 9.0) / 7.0);
if (truthy(get(get(c2_116183, NM(103), SITE(190914)), NM(4356), SITE(190915)))) {
{
(void)({ const Value t283454 = TX(16797); set(get(c2_116183, NM(7), SITE(190916)), NM(27), t283454, SITE(190917)); t283454; });
(void)({ const Value t283455 = get(c2_116183, NM(7), SITE(190918)); ({ const Value t283456[] = {add(a2_116185, Value(3.0)), add(b_116186, Value(3.0)), Value((num(W9_116187) - 6.0)), Value(17.0)}; invoke(t283455, NM(46), SITE(190919), t283456, uint32_t(4)); }); });
(void)({ const Value t283457 = get(c2_116183, NM(124), SITE(190920)); ({ const Value t283458[] = {add(a2_116185, Value((num(W9_116187) / 2.0))), add(b_116186, Value(15.0)), Value(function(w21091, "", 1, {c2_116183}, 2))}; invoke(t283457, NM(81), SITE(190921), t283458, uint32_t(3)); }); });
}
}
if ((u_116189 < 1.0)) {
{
(void)({ const Value t283459 = TX(16798); set(get(c2_116183, NM(7), SITE(190922)), NM(27), t283459, SITE(190923)); t283459; });
(void)({ const Value t283460 = get(c2_116183, NM(7), SITE(190924)); ({ const Value t283461[] = {({ Value t283462 = add(a2_116185, Value(6.0)); add(t283462, Value(((num(W9_116187) - 12.0) * u_116189))); }), add(b_116186, Value(22.0)), Value(1.4), Value((num(H7_116188) - 36.0))}; invoke(t283460, NM(46), SITE(190925), t283461, uint32_t(4)); }); });
}
}
return undefined;
}
// fits 177570
Value w21185(const Call& c) { (void)c;     Value G22_116323 = c[0]; 
return get(G22_116323, NM(1137), SITE(191153));
}
// function 179002
Value w21388(const Call& c) { (void)c;     Value c2_116750 = c[0]; 
double u_116751 = (Jmod(num(get(c2_116750, NM(174), SITE(191949))), 27.0) / 5.0); const Value t284841 = c2_116750; needObject(t284841); Value P15_116752 = get(t284841, NM(876), SITE(191950)); Value V5_116753 = get(t284841, NM(789), SITE(191951)); Value X_116754 = get(t284841, NM(477), SITE(191952));
if (((u_116751 < 1.0) && !truthy(({ const Value t284842 = listed({TX(2161), TX(3637)}); ({ const Value t284843[] = {get(P15_116752, NM(1136), SITE(191953))}; invoke(t284842, NM(443), SITE(191954), t284843, uint32_t(1)); }); })))) {
{
double L5_116755 = ({ Value t284844 = get(P15_116752, NM(595), SITE(191955)); (num(t284844) - num(get(P15_116752, NM(12), SITE(191956)))); });
(void)({ const Value t284845 = get(c2_116750, NM(7), SITE(191957)); invoke(t284845, NM(35), SITE(191958), nullptr, uint32_t(0)); });
(void)({ const Value t284846 = get(c2_116750, NM(7), SITE(191959)); invoke(t284846, NM(119), SITE(191960), nullptr, uint32_t(0)); });
Value z0_116756 = ({ const Value t284847[] = {Value(({ Value t284848 = element(get(P15_116752, NM(713), SITE(191961)), 0.0); (num(t284848) - (equal(get(P15_116752, NM(1136), SITE(191962)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_116754, undefined, t284847, uint32_t(1)); }); Value bin_116757 = ({ const Value t284850 = get(get(P15_116752, NM(81), SITE(191963)), NM(3553), SITE(191964)); !truthy(t284850) ? t284850 : Value(Jmin(num(z0_116756), num(({ const Value t284849[] = {Value((num(get(get(get(P15_116752, NM(81), SITE(191965)), NM(3553), SITE(191966)), NM(7), SITE(191967))) - 0.04))}; call(X_116754, undefined, t284849, uint32_t(1)); })))); });
(void)({ const Value t284851 = get(c2_116750, NM(7), SITE(191968)); ({ const Value t284852[] = {Value(0.0), Value(0.0), ({ const Value t284853 = bin_116757; !t284853.none() ? t284853 : z0_116756; }), get(V5_116753, NM(481), SITE(191969))}; invoke(t284851, NM(120), SITE(191970), t284852, uint32_t(4)); }); });
if (truthy(({ const Value t284854 = bin_116757; !truthy(t284854) ? t284854 : Value(less(z0_116756, bin_116757, 1)); }))) {
(void)({ const Value t284855 = get(c2_116750, NM(7), SITE(191971)); ({ const Value t284856[] = {bin_116757, Value(0.0), Value((num(z0_116756) - num(bin_116757))), Value(({ Value t284857 = get(V5_116753, NM(481), SITE(191972)); (num(t284857) - (1.1 * num(get(V5_116753, NM(152), SITE(191973))))); }))}; invoke(t284855, NM(120), SITE(191974), t284856, uint32_t(4)); }); });
}
if (truthy(({ const Value t284858 = get(P15_116752, NM(2329), SITE(191975)); !truthy(t284858) ? t284858 : Value(!equal(get(P15_116752, NM(1136), SITE(191976)), TX(179))); }))) {
(void)({ const Value t284859 = get(c2_116750, NM(7), SITE(191977)); ({ const Value t284860[] = {({ const Value t284861[] = {add(element(get(P15_116752, NM(713), SITE(191978)), 1.0), Value(0.4))}; call(X_116754, undefined, t284861, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t284864 = ({ const Value t284862[] = {Value((num(get(P15_116752, NM(2329), SITE(191979))) - 0.12))}; call(X_116754, undefined, t284862, uint32_t(1)); }); (num(t284864) - num(({ const Value t284863[] = {add(element(get(P15_116752, NM(713), SITE(191980)), 1.0), Value(0.4))}; call(X_116754, undefined, t284863, uint32_t(1)); }))); }))), get(V5_116753, NM(481), SITE(191981))}; invoke(t284859, NM(120), SITE(191982), t284860, uint32_t(4)); }); });
}
(void)({ const Value t284865 = get(c2_116750, NM(7), SITE(191983)); invoke(t284865, NM(121), SITE(191984), nullptr, uint32_t(0)); });
(void)({ const Value t284866 = get(c2_116750, NM(124), SITE(191985)); ({ const Value t284867[] = {({ const Value t284868[] = {Value(0.0)}; call(X_116754, undefined, t284868, uint32_t(1)); }), Value(({ Value t284869 = get(V5_116753, NM(481), SITE(191986)); (num(t284869) - (0.55 * num(get(V5_116753, NM(152), SITE(191987))))); })), Value(function(w21389, "", 1, {c2_116750, P15_116752, Value(L5_116755), Value(u_116751)}, 2))}; invoke(t284866, NM(81), SITE(191988), t284867, uint32_t(3)); }); });
(void)({ const Value t284870 = TX(308); set(get(c2_116750, NM(7), SITE(191989)), NM(27), t284870, SITE(191990)); t284870; });
(void)({ const Value t284871 = get(c2_116750, NM(7), SITE(191991)); invoke(t284871, NM(40), SITE(191992), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 179066
Value w21398(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116774 = c.fn->held_()[0];  Value p_116789 = c[0]; 
(void)({ const Value t284959 = p_116789; ({ const Value t284960[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6122, Value(0.01)}; invoke(t284959, NM(61), SITE(192069), t284960, uint32_t(7)); }); });
(void)({ const Value t284961 = p_116789; ({ const Value t284962[] = {Value(toStr(get(get(c2_116774, NM(103), SITE(192070)), NM(1867), SITE(192071)))), Value(0.35), Value(0.1), Value(0.2), TX(16968), TX(11), Value(600.0)}; invoke(t284961, NM(174), SITE(192072), t284962, uint32_t(7)); }); });
return undefined;
}
// weeks2 179857
Value w21494(const Call& c) { (void)c;     Value q2_117033 = c[0]; Value s2_117034 = c[1]; Value L5_117035 = c[2]; 
return made(SHAPE(2949), {Value(Jmod((std::floor((((num(({ const Value t285682 = get(q2_117033, NM(2121), SITE(192608)); truthy(t285682) ? t285682 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_117034), 4.0)), Value(!(Jmod(num(s2_117034), 3.0) == 1.0))});
}
// at 179991
Value w21507(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117064 = c.fn->held_()[0]; const Value t0_117066 = c.fn->held_()[1]; const Value t1_117067 = c.fn->held_()[2]; const double x_117063 = num(c.fn->held_()[3]); const Value P15_117062 = c.fn->held_()[4]; const Value h4_117065 = c.fn->held_()[5];  Value t_117068 = c[0]; 
Value m3_117069 = ({ const Value t285787 = g_117064; ({ const Value t285788[] = {t_117068}; invoke(t285787, NM(81), SITE(192688), t285788, uint32_t(1)); }); }); Value run9_117070 = ({ const Value t285789[] = {t_117068, add(t0_117066, Value(5.9)), add(t0_117066, Value(10.0))}; call(G.on6_6146, undefined, t285789, uint32_t(3)); }); Value a2_117071 = (less(t_117068, t0_117066, 0) ? (truthy(m3_117069) ? add(get(m3_117069, NM(7), SITE(192689)), Value(0.86)) : Value((-99.0))) : Value((less(t_117068, t1_117067, 0) ? (Jmax((x_117063 - 0.35), num(add(get(P15_117062, NM(12), SITE(192690)), Value(0.42)))) + 0.86) : (truthy(m3_117069) ? (num(get(m3_117069, NM(7), SITE(192691))) - 0.86) : (-99.0)))));
return made(SHAPE(2951), {({ const Value t285790 = h4_117065; ({ const Value t285791[] = {t_117068}; invoke(t285790, NM(81), SITE(192692), t285791, uint32_t(1)); }); }), listed({m3_117069}), made(SHAPE(281), {run9_117070}), (less(a2_117071, Value((-90.0)), 1) ? listed({Value(function(w21508, "", 1, {a2_117071, t_117068, run9_117070, t1_117067}, 2))}) : Value(array()))});
}
// at 180073
Value w21532(const Call& c) { (void)c;   const Value w_117132 = c.fn->held_()[0];  Value t_117134 = c[0]; 
return made(SHAPE(2937), {({ const Value t285981 = w_117132; ({ const Value t285982[] = {t_117134}; invoke(t285981, NM(81), SITE(192823), t285982, uint32_t(1)); }); })});
}
// function 180112
Value w21546(const Call& c) { (void)c;     Value c2_117168 = c[0]; 
return Value((less(get(c2_117168, NM(488), SITE(192899)), Value(1.0), 3) && less(get(c2_117168, NM(488), SITE(192900)), Value(4.0), 0)));
}
// function 180117
Value w21551(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180777
Value w21666(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117476 = c.fn->held_()[0]; const Value t_117477 = c.fn->held_()[1]; const Value run9_117478 = c.fn->held_()[2];  Value p_117479 = c[0]; 
return ({ const Value t286921[] = {p_117479, Value((num(get(G22_117476, NM(394), SITE(193370))) - 0.3)), made(SHAPE(1020), {t_117477, run9_117478})}; call(G.dropped_6220, undefined, t286921, uint32_t(3)); });
}
// function 182265
Value w21758(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117727 = c[0]; 
const Value t287358 = c2_117727; needObject(t287358); Value P15_117728 = get(t287358, NM(876), SITE(193672)); Value G22_117729 = get(t287358, NM(703), SITE(193673)); Value r4_117730 = get(get(G22_117729, NM(149), SITE(193674)), NM(61), SITE(193675)); Value a2_117731 = add(get(P15_117728, NM(715), SITE(193676)), Value(0.5)); double v_117732 = 1.5; Value w_117733 = ({ const Value t287359[] = {TX(3158), get(P15_117728, NM(715), SITE(193677))}; construct(G.Way2_6034, t287359, uint32_t(2)); }); double stop2_117734 = ((num(get(P15_117728, NM(595), SITE(193678))) - num(r4_117730)) - 0.05);

double hit3_117736 = 0.0;
while (((hit3_117736 < 6.0) && less(f21759(Value(hit3_117736), a2_117731, v_117732), Value(stop2_117734), 0))) {
(void)(hit3_117736 = (hit3_117736 + 0.01));
}
(void)({ const Value t287370 = ({ const Value t287368 = ({ const Value t287366 = ({ const Value t287364 = ({ const Value t287362 = ({ const Value t287360 = w_117733; ({ const Value t287361[] = {Value(1.0)}; invoke(t287360, NM(169), SITE(193679), t287361, uint32_t(1)); }); }); ({ const Value t287363[] = {TX(1382), Value(0.9)}; invoke(t287362, NM(1131), SITE(193680), t287363, uint32_t(2)); }); }); ({ const Value t287365[] = {Value(Jmin((stop2_117734 - 0.5), (num(get(P15_117728, NM(595), SITE(193681))) - 0.9))), Value(1.9), made(SHAPE(281), {Value(1.0)})}; invoke(t287364, NM(1127), SITE(193682), t287365, uint32_t(3)); }); }); ({ const Value t287367[] = {TX(117), Value(1.0)}; invoke(t287366, NM(1131), SITE(193683), t287367, uint32_t(2)); }); }); ({ const Value t287369[] = {get(P15_117728, NM(715), SITE(193684)), Value(1.0)}; invoke(t287368, NM(1127), SITE(193685), t287369, uint32_t(2)); }); }); invoke(t287370, NM(101), SITE(193686), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117733, NM(174), SITE(193687)), listed({listed({Value(0.5), TX(3158), TX(17243)})}), listed({listed({Value(0.0), TX(4682), Value(0.0), Value(0.4), Value(hit3_117736)}), listed({Value(hit3_117736), TX(4722), Value(0.0), Value(1.0)})}), Value(function(w21760, "at", 1, {Value(stop2_117734), P15_117728, w_117733, r4_117730, G22_117729, a2_117731, c2_117727, Value(v_117732)}, 0))});
}
// function 182549
Value w21855(const Call& c) { (void)c;   Box* s2_117969 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117969->v = Value(Jmod((num(s2_117969->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 182944
Value w21885(const Call& c) { (void)c;   const Value I2_118060 = c.fn->held_()[0];  Value q2_118062 = c[0]; 
return element(I2_118060, q2_118062);
}
// out 183054
Value w21912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118128 = c[0]; 
if (!equal(({ Value t288438; t288438 = ({ const Value t288439 = get(self, NM(2206), SITE(194576)); if (t288439.none()) goto L288437; get(t288439, NM(4032), SITE(194577)); }); L288437: t288438; }), c2_118128)) {
{
(void)({ const Value t288441 = ({ const Value t288440 = c2_118128; invoke(t288440, NM(4041), SITE(194578), nullptr, uint32_t(0)); }); set(self, NM(2206), t288441, SITE(194579)); t288441; });
(void)({ const Value t288442 = get(self, NM(2206), SITE(194580)); ({ const Value t288443[] = {get(c2_118128, NM(4031), SITE(194581))}; invoke(t288442, NM(4033), SITE(194582), t288443, uint32_t(1)); }); });
(void)({ const Value t288444 = Value(object()); set(self, NM(102), t288444, SITE(194583)); t288444; });
(void)({ Value t288447 = get(get(self, NM(2206), SITE(194586)), NM(870), SITE(194587)); ({ const double t288446 = ({ Value t288445 = get(self, NM(870), SITE(194584)); (num(t288445) * num(get(self, NM(4112), SITE(194585)))); }); set(t288447, NM(114), Value(t288446), SITE(194588)); t288446; }); });
}
}
Value kind3_118129 = ({ const Value t288448[] = {get(self, NM(673), SITE(194589))}; call(G.echoOf_6296, undefined, t288448, uint32_t(1)); });
Value h4_118130 = element(get(self, NM(102), SITE(194590)), kind3_118129);
if (!truthy(h4_118130)) {
{
(void)(h4_118130 = ({ Value t288451 = get(self, NM(102), SITE(194592)); ({ const Value t288450 = made(SHAPE(3006), {({ const Value t288449 = c2_118128; invoke(t288449, NM(4041), SITE(194591), nullptr, uint32_t(0)); })}); put(t288451, kind3_118129, t288450); t288450; }); }));
(void)({ const Value t288452 = get(h4_118130, NM(628), SITE(194593)); ({ const Value t288453[] = {get(self, NM(2206), SITE(194594))}; invoke(t288452, NM(4033), SITE(194595), t288453, uint32_t(1)); }); });
if (truthy(get(c2_118128, NM(4140), SITE(194596)))) {
{
Value I2_118131 = f6652(kind3_118129, get(c2_118128, NM(4137), SITE(194597)), undefined); Value b_118132 = ({ const Value t288454 = c2_118128; ({ const Value t288455[] = {Value(2.0), lengthOf(element(I2_118131, 0.0), SITE(194598)), get(c2_118128, NM(4137), SITE(194599))}; invoke(t288454, NM(4138), SITE(194600), t288455, uint32_t(3)); }); }); Value v_118133 = ({ const Value t288456 = c2_118128; invoke(t288456, NM(4140), SITE(194601), nullptr, uint32_t(0)); }); Value f3_118134 = ({ Value t288459 = h4_118130; ({ const Value t288458 = ({ const Value t288457 = c2_118128; invoke(t288457, NM(4042), SITE(194602), nullptr, uint32_t(0)); }); set(t288459, NM(754), t288458, SITE(194603)); t288458; }); });
double m3_118135 = Jround((num(get(c2_118128, NM(4137), SITE(194604))) / 12000.0));
Box* e_118136 = box(Value(0.0));
(void)({ const Value t288460 = I2_118131; ({ const Value t288461[] = {Value(function(w21913, "", 2, {b_118132, Value(m3_118135), Value(reinterpret_cast<uint64_t>(e_118136), 0)}, 2))}; invoke(t288460, NM(21), SITE(194605), t288461, uint32_t(1)); }); });
(void)({ const bool t288462 = false; set(v_118133, NM(4141), Value(t288462), SITE(194606)); t288462; });
(void)({ const Value t288463 = b_118132; set(v_118133, NM(1781), t288463, SITE(194607)); t288463; });
(void)({ const Value t288464 = TX(14431); set(f3_118134, NM(199), t288464, SITE(194608)); t288464; });
(void)({ const double t288465 = 160.0; set(get(f3_118134, NM(4043), SITE(194609)), NM(114), Value(t288465), SITE(194610)); t288465; });
(void)({ const Value t288466 = f3_118134; ({ const Value t288467[] = {v_118133}; invoke(t288466, NM(4033), SITE(194611), t288467, uint32_t(1)); }); });
(void)({ const Value t288468 = v_118133; ({ const Value t288469[] = {get(h4_118130, NM(628), SITE(194612))}; invoke(t288468, NM(4033), SITE(194613), t288469, uint32_t(1)); }); });
(void)({ Value t288471 = get(get(h4_118130, NM(628), SITE(194614)), NM(870), SITE(194615)); ({ const double t288470 = (1.0 / std::sqrt(num(add(Value(1.0), e_118136->v)))); set(t288471, NM(114), Value(t288470), SITE(194616)); t288470; }); });
}
}
}
}
return h4_118130;
}
// tap 183519
Value w21971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_118286 = box(c[0]); Value Y_118287 = c[1]; 
if (truthy(({ Value t289200; t289200 = ({ const Value t289201 = get(self, NM(296), SITE(195374)); if (t289201.none()) goto L289199; get(t289201, NM(2398), SITE(195375)); }); L289199: t289200; }))) {
(void)(X_118286->v = Value(({ Value t289202 = get(get(self, NM(789), SITE(195376)), NM(4), SITE(195377)); (num(t289202) - num(X_118286->v)); })));
}
if (truthy(({ const Value t289203 = self; invoke(t289203, NM(1757), SITE(195378), nullptr, uint32_t(0)); }))) {
return TX(17289);
}
if (truthy(({ Value t289205; t289205 = ({ const Value t289206 = get(self, NM(2343), SITE(195379)); if (t289206.none()) goto L289204; get(t289206, NM(2190), SITE(195380)); }); L289204: t289205; }))) {
{
(void)({ const Value t289207 = null; set(self, NM(2343), t289207, SITE(195381)); t289207; });
return TX(17289);
}
}
if (truthy(get(self, NM(428), SITE(195382)))) {
{
(void)({ const Value t289208 = self; invoke(t289208, NM(158), SITE(195383), nullptr, uint32_t(0)); });
return TX(272);
}
}
double m3_118288 = Jmax(16.0, (0.3 * num(get(get(self, NM(789), SITE(195384)), NM(152), SITE(195385))))); Value near15_118289 = element(({ const Value t289214 = ({ const Value t289212 = ({ const Value t289210 = ({ const Value t289209 = self; invoke(t289209, NM(1477), SITE(195386), nullptr, uint32_t(0)); }); ({ const Value t289211[] = {Value(function(w21972, "", 1, {Value(reinterpret_cast<uint64_t>(X_118286), 0), Y_118287}, 2))}; invoke(t289210, NM(16), SITE(195387), t289211, uint32_t(1)); }); }); ({ const Value t289213[] = {Value(function(w21973, "", 1, {Value(m3_118288)}, 2))}; invoke(t289212, NM(70), SITE(195388), t289213, uint32_t(1)); }); }); ({ const Value t289215[] = {Value(function(w21974, "", 2, {}, 2))}; invoke(t289214, NM(78), SITE(195389), t289215, uint32_t(1)); }); }), 0.0);
if (!truthy(near15_118289)) {
return null;
}
return ({ const Value t289216 = self; ({ const Value t289217[] = {element(near15_118289, 1.0)}; invoke(t289216, NM(1090), SITE(195390), t289217, uint32_t(1)); }); });
}
// function 183669
Value w21996(const Call& c) { (void)c;   const Value P15_118346 = c.fn->held_()[0];  Value p2_118388 = c[0]; 
return f6079(p2_118388, P15_118346, Value(true));
}
// play 183993
Value w22067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_118579 = c[0]; Value id_118580 = c[1]; Value room9_118581 = c[2]; Value act5_118582 = c[3]; Value o_118583 = c[4]; 
return ({ const Value t290151 = global(NM(50), SITE(196316)); ({ const Value t290152[] = {Value(function(w22068, "", 0, {room9_118581, next3_118579, id_118580, act5_118582, o_118583, self}, 2)), made(SHAPE(3034), {Value(num(id_118580)), room9_118581, act5_118582, o_118583})}; invoke(t290151, NM(55), SITE(196317), t290152, uint32_t(2)); }); });
}
// back 184179
Value w22094(const Call& c) { Globals& G = *now_; (void)c;     Value p_118663 = c[0]; Value P15_118664 = c[1]; Value t_118665 = c[2]; 
(void)({ const Value t290362[] = {p_118663, Value((num(get(P15_118664, NM(186), SITE(196520))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value(0.03)}; call(G.card3_6343, undefined, t290362, uint32_t(6)); });
(void)({ const Value t290363[] = {p_118663, Value((num(get(P15_118664, NM(186), SITE(196521))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value((-0.02))}; call(G.card3_6343, undefined, t290363, uint32_t(6)); });
return undefined;
}
// title 184596
Value w22164(const Call& c) { Globals& G = *now_; (void)c;     Value d_118834 = c[0]; 
return made(SHAPE(2964), {glue({get(d_118834, NM(2295), SITE(196727)), TX(17400), get(d_118834, NM(678), SITE(196728))}), listed({({ const Value t290652[] = {d_118834, made(SHAPE(3044), {TX(3335), Value(17.7), Value(0.0), Value(function(w22165, "play", 1, {d_118834}, 2))})}; call(G.at17_6377, undefined, t290652, uint32_t(2)); })})});
}
// tone3 185310
Value f22270(Value q2_119253, Value G22_119239) { 
return glue({TX(470), ({ const Value t291701 = q2_119253; ({ const Value t291702[] = {Value(function(w22271, "", 2, {G22_119239}, 2))}; invoke(t291701, NM(16), SITE(197354), t291702, uint32_t(1)); }); }), TX(22)});
}
// taken 185670
Value w22316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119402 = c[0]; 
(void)({ const Value t292167 = null; set(self, NM(1427), t292167, SITE(197679)); t292167; });
(void)({ const Value t292168 = self; invoke(t292168, NM(2335), SITE(197680), nullptr, uint32_t(0)); });
(void)({ Value t292170; t292170 = ({ const Value t292171 = self; const Value t292172 = get(t292171, NM(489), SITE(197681)); if (t292172.none()) goto L292169; call(t292172, t292171, nullptr, uint32_t(0)); }); L292169: t292170; });
(void)({ const Value t292173 = null; set(self, NM(489), t292173, SITE(197682)); t292173; });
(void)({ const Value t292174 = self; ({ const Value t292175[] = {id_119402}; invoke(t292174, NM(304), SITE(197683), t292175, uint32_t(1)); }); });
return undefined;
}
// engine 185828
Value w22330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119434 = get(self, NM(2134), SITE(197899));
if ((!truthy(e_119434) || !equal(get(self, NM(220), SITE(197900)), TX(3345)))) {
return undefined;
}
Value t_119435 = get(self, NM(174), SITE(197901)); Value go4_119436 = ({ const Value t292393 = get(get(self, NM(3849), SITE(197902)), NM(1139), SITE(197903)); invoke(t292393, NM(293), SITE(197904), nullptr, uint32_t(0)); }); Value want_119437 = ({ const bool t292402 = !truthy(go4_119436); !t292402 ? Value(t292402) : ({ const Value t292401 = ({ const Value t292394 = G.TRY2_6416; ({ const Value t292395[] = {Value(function(w22331, "", 1, {t_119435}, 2))}; invoke(t292394, NM(73), SITE(197905), t292395, uint32_t(1)); }); }); truthy(t292401) ? t292401 : Value((less(t_119435, Value(G.START5_6417), 3) && ({ ({ const Value t292397 = e_119434; Value t292396 = get(t292397, NM(2517), SITE(197906)); if (t292396.none()) { t292396 = ({ const Value t292398 = global(NM(218), SITE(197908)); invoke(t292398, NM(219), SITE(197909), nullptr, uint32_t(0)); }); set(t292397, NM(2517), t292396, SITE(197907)); } t292396; }); ((({ Value t292400 = ({ const Value t292399 = global(NM(218), SITE(197910)); invoke(t292399, NM(219), SITE(197911), nullptr, uint32_t(0)); }); (num(t292400) - num(get(e_119434, NM(2517), SITE(197912)))); }) < 6000.0)); }))); }); });
if (!equal(want_119437, get(e_119434, NM(220), SITE(197913)))) {
{
(void)({ const Value t292403 = want_119437; set(e_119434, NM(220), t292403, SITE(197914)); t292403; });
(void)({ const Value t292404 = get(get(self, NM(3849), SITE(197915)), NM(1139), SITE(197916)); ({ const Value t292405[] = {want_119437}; invoke(t292404, NM(639), SITE(197917), t292405, uint32_t(1)); }); });
}
}
return undefined;
}
// function 185858
Value w22335(const Call& c) { (void)c;   const double l_119450 = num(c.fn->held_()[0]); const double col_119453 = num(c.fn->held_()[1]); const bool low9_119446 = truthy(c.fn->held_()[2]);  Value i_119458 = c[0]; 
return Value(({ double t292475 = (l_119450 + (num(add(i_119458, Value(0.5))) * col_119453)); (t292475 + (low9_119446 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_119458)) * col_119453))); }));
}
// hand7 186221
Value f22361(double u_119681, double l_119682, double w_119683, Value c2_119684, double b_119685, Value p2_119673) { Globals& G = *now_; if (missing(b_119685)) b_119685 = 0.0; 
return ({ const Value t293020 = p2_119673; ({ const Value t293021[] = {listed({listed({Value(((-std::sin((u_119681 * num(G.TAU84_6444)))) * b_119685)), Value(((-std::cos((u_119681 * num(G.TAU84_6444)))) * b_119685))}), listed({Value((std::sin((u_119681 * num(G.TAU84_6444))) * l_119682)), Value((std::cos((u_119681 * num(G.TAU84_6444))) * l_119682))})}), c2_119684, Value(w_119683)}; invoke(t293020, NM(117), SITE(198554), t293021, uint32_t(3)); }); });
}
// lamp 186270
Value w22367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293098 = self; needObject(t293098); Value x_119717 = get(t293098, NM(7), SITE(198600)); Value L5_119718 = get(t293098, NM(207), SITE(198601)); Value T6_119719 = get(t293098, NM(790), SITE(198602)); Value q2_119720 = get(L5_119718, NM(133), SITE(198603)); double y_119721 = ({ Value t293101 = get(q2_119720, NM(8), SITE(198604)); (num(t293101) - ({ Value t293100 = get(get(self, NM(1456), SITE(198605)), NM(125), SITE(198606)); (num(t293100) * num(({ Value t293099 = get(q2_119720, NM(8), SITE(198607)); add(t293099, Value((num(get(q2_119720, NM(61), SITE(198608))) * 2.2))); }))); })); }); double a2_119722 = ({ double t293102 = (0.0042 * std::sin((num(T6_119719) * 0.71))); (t293102 + (0.0028 * std::sin(((num(T6_119719) * 0.43) + 1.3)))); }); Value p_119723 = ({ const Value t293103[] = {x_119717, get(q2_119720, NM(61), SITE(198609))}; construct(G.Pen5_6443, t293103, uint32_t(2)); });
if ((y_119721 < ((-num(get(q2_119720, NM(61), SITE(198610)))) * 1.9))) {
return undefined;
}
(void)({ const Value t293104 = x_119717; invoke(t293104, NM(35), SITE(198611), nullptr, uint32_t(0)); });
(void)({ const Value t293105 = x_119717; ({ const Value t293106[] = {get(q2_119720, NM(7), SITE(198612)), Value((-40.0))}; invoke(t293105, NM(187), SITE(198613), t293106, uint32_t(2)); }); });
(void)({ const Value t293107 = x_119717; ({ const Value t293108[] = {Value(a2_119722)}; invoke(t293107, NM(279), SITE(198614), t293108, uint32_t(1)); }); });
(void)({ const Value t293109 = p_119723; ({ const Value t293110[] = {Value(0.0), Value((y_119721 + 40.0)), Value(function(w22368, "", 1, {Value(y_119721), q2_119720}, 2))}; invoke(t293109, NM(81), SITE(198615), t293110, uint32_t(3)); }); });
(void)({ const Value t293111 = x_119717; invoke(t293111, NM(40), SITE(198616), nullptr, uint32_t(0)); });
return undefined;
}
// spot 186305
Value w22370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119736 = c[0]; Value u_119737 = c[1]; Value v_119738 = c[2]; Value z_119739 = c[3]; 
const Value t293159 = self; needObject(t293159); Value L5_119740 = get(t293159, NM(207), SITE(198657)); Value k_119741 = get(L5_119740, NM(152), SITE(198658)); Value cx_119742 = element(get(L5_119740, NM(331), SITE(198659)), n3_119736); double sh4_119743 = ({ double t293163 = ({ double t293162 = ({ double t293160 = G.F5_6450; (t293160 * ((num(get(self, NM(4), SITE(198660))) / 2.0) - num(cx_119742))); }); (t293162 / Jmax(60.0, ({ Value t293161 = get(L5_119740, NM(330), SITE(198661)); (num(t293161) - num(get(L5_119740, NM(2690), SITE(198662)))); }))); }); (t293163 * num(get(L5_119740, NM(245), SITE(198663)))); });
return listed({add(cx_119742, Value((num(k_119741) * num(add(u_119737, Value((sh4_119743 * num(v_119738)))))))), Value(({ double t293166 = ({ Value t293164 = get(L5_119740, NM(330), SITE(198664)); (num(t293164) - ((num(k_119741) * G.F5_6450) * num(v_119738))); }); (t293166 - ({ double t293165 = (num(z_119739) * num(k_119741)); (t293165 * G.UP2_6451); })); }))});
}
// counter 187459
Value w22543(const Call& c) { Globals& G = *now_; (void)c;     Value p_120440 = c[0]; Value w_120441 = c[1]; Value y02_120442 = c[2]; Value y12_120443 = c[3]; 
(void)({ const Value t294766 = p_120440; ({ const Value t294767[] = {Value((-0.1)), y02_120442, add(w_120441, Value(0.2)), Value(((num(y12_120443) - num(y02_120442)) + 0.1)), TX(17848), Value(0.0)}; invoke(t294766, NM(61), SITE(199679), t294767, uint32_t(6)); }); });
for (Walk t294768(listed({Value(1.2), Value(1.56)})); t294768.next();) { Value y_120444 = t294768.now();
{
(void)({ const Value t294769 = p_120440; ({ const Value t294770[] = {Value(0.2), y_120444, Value(2.3), Value(0.03), TX(17849)}; invoke(t294769, NM(61), SITE(199680), t294770, uint32_t(5)); }); });
{ double i_120445 = 0.0;
for (; (i_120445 < 15.0); (i_120445 = (i_120445 + 1.0))) {
(void)({ const Value t294772 = p_120440; ({ const Value t294773[] = {Value((0.25 + (i_120445 * 0.15))), add(y_120444, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t294774[] = {Value(double(i32((num(y_120444) * 9.0)) | i32(0.0))), Value(i_120445), Value(2.0)}; call(G.hash_268, undefined, t294774, uint32_t(3)); }))))), ({ Value t294776 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4165), TX(17839)}); element(t294776, double(i32((num(({ const Value t294775[] = {Value(i_120445), Value(double(i32((num(y_120444) * 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294775, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_6518, Value(0.01)}; invoke(t294772, NM(61), SITE(199681), t294773, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t294777 = p_120440; ({ const Value t294778[] = {Value(3.5), Value(0.99), Value(function(w22544, "", 1, {}, 2))}; invoke(t294777, NM(664), SITE(199682), t294778, uint32_t(3)); }); });
return undefined;
}
// back 187743
Value w22578(const Call& c) { Globals& G = *now_; (void)c;     Value p_120567 = c[0]; 
for (Walk t295142(listed({Value(1.35), Value(3.05)})); t295142.next();) { Value a2_120568 = t295142.now();
(void)({ const Value t295143 = p_120567; ({ const Value t295144[] = {a2_120568, Value(0.0), Value(0.09), Value(1.7), TX(4144)}; invoke(t295143, NM(61), SITE(199834), t295144, uint32_t(5)); }); });
}
(void)({ const Value t295145 = p_120567; ({ const Value t295146[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4042), G.INK21_6518, Value(0.02)}; invoke(t295145, NM(61), SITE(199835), t295146, uint32_t(7)); }); });
(void)({ const Value t295147 = p_120567; ({ const Value t295148[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17915), G.INK21_6518, Value(0.01)}; invoke(t295147, NM(61), SITE(199836), t295148, uint32_t(7)); }); });
for (Walk t295149(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1941), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4533), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17916), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17917), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1941), Value((-0.05))})})); t295149.next();) { const Value t295150 = listOf(t295149.now()); Value a2_120569 = element(t295150, 0.0); Value y_120570 = element(t295150, 1.0); Value w_120571 = element(t295150, 2.0); Value h4_120572 = element(t295150, 3.0); Value c2_120573 = element(t295150, 4.0); Value r4_120574 = element(t295150, 5.0);
(void)({ const Value t295151 = p_120567; ({ const Value t295152[] = {a2_120569, y_120570, Value(function(w22579, "", 1, {w_120571, h4_120572, c2_120573}, 2)), r4_120574}; invoke(t295151, NM(664), SITE(199837), t295152, uint32_t(4)); }); });
}
return undefined;
}
// function 188439
Value w22701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120880 = c[0]; 
(void)({ const Value t296030 = p2_120880; ({ const Value t296031[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4981), G.INK21_6518, Value(0.01)}; invoke(t296030, NM(61), SITE(200168), t296031, uint32_t(7)); }); });
(void)({ const Value t296032 = p2_120880; ({ const Value t296033[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6518, Value(0.008)}; invoke(t296032, NM(61), SITE(200169), t296033, uint32_t(7)); }); });
return undefined;
}
// tape 189515
Value w22851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297216[] = {Value(1.7), Value(0.1), Value(function(w22852, "", 4, {}, 2)), made(SHAPE(3132), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6616, undefined, t297216, uint32_t(4)); });
}
// table 190183
Value w22964(const Call& c) { (void)c;     Value q2_121638 = c[0]; 
return made(SHAPE(3121), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4708), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4708), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4708), Value((-8.0)), Value(0.3)})}), Value(function(w22965, "back", 3, {}, 2)), Value(function(w22966, "live", 3, {}, 2)), Value(function(w22974, "over", 1, {}, 2))});
}
// function 190573
Value w23037(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121876 = c[0]; 
(void)({ const Value t298690 = p2_121876; ({ const Value t298691[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17735), G.INK22_6573, Value(0.004)}; invoke(t298690, NM(549), SITE(201445), t298691, uint32_t(7)); }); });
(void)({ const Value t298692 = p2_121876; ({ const Value t298693[] = {TX(18484), TX(17735), G.INK22_6573, Value(0.004)}; invoke(t298692, NM(550), SITE(201446), t298693, uint32_t(4)); }); });
(void)({ const Value t298694 = p2_121876; ({ const Value t298695[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4032), Value(0.0)}; invoke(t298694, NM(61), SITE(201447), t298695, uint32_t(6)); }); });
return undefined;
}
// bikedown 190660
Value w23056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121936 = c[0]; 
return ({ const Value t298846[] = {Value(1.9), Value(0.1), Value(function(w23057, "", 4, {}, 2)), made(SHAPE(3187), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4713), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-21.0)), Value(0.5)})}), Value(function(w23059, "live", 3, {}, 2)), Value(function(w23061, "over", 2, {}, 2))})}; call(G.FLAT3_6616, undefined, t298846, uint32_t(4)); });
}
// wrist 190688
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121956 = c[0]; 
return ({ const Value t298886[] = {Value(0.86), Value(0.0), Value(function(w23063, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23065, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298886, uint32_t(4)); });
}
// pic 191187
Value w23169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122278 = c[0]; Value t299629 = c[1]; if (t299629.undef()) t299629 = TX(2); Value here3_122279 = t299629; 
(void)({ const Value t299630 = name_122278; set(self, NM(91), t299630, SITE(201904)); t299630; });
(void)({ const Value t299631 = Value(object()); set(self, NM(177), t299631, SITE(201905)); t299631; });
(void)({ const Value t299635 = ({ const Value t299632[] = {({ const Value t299633 = here3_122279; ({ const Value t299634[] = {TX(67)}; invoke(t299633, NM(20), SITE(201906), t299634, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201907)), t299632, uint32_t(1)); }); set(self, NM(501), t299635, SITE(201908)); t299635; });
(void)({ const Value t299636 = Value(object()); set(self, NM(4445), t299636, SITE(201909)); t299636; });
for (Walk t299637(get(self, NM(501), SITE(201910))); t299637.next();) { Value q2_122280 = t299637.now();
if (({ Value t299639 = ({ const Value t299638[] = {q2_122280}; call(G.LOOK9_6580, undefined, t299638, uint32_t(1)); }); !equal(t299639, get(G.LOOKS6_6280, NM(1119), SITE(201911))); })) {
(void)({ Value t299641; t299641 = ({ const Value t299642 = get(self, NM(234), SITE(201912)); if (t299642.none()) goto L299640; ({ const Value t299643[] = {q2_122280}; invoke(t299642, NM(307), SITE(201913), t299643, uint32_t(1)); }); }); L299640: t299641; });
}
}
(void)({ const Value t299644 = null; set(self, NM(425), t299644, SITE(201914)); t299644; });
(void)({ const Value t299645 = ({ 0.0; undefined; }); set(self, NM(2335), t299645, SITE(201915)); t299645; });
(void)({ const Value t299649 = ({ const Value t299647 = ({ const Value t299646 = element(G.PLACES9_6620, name_122278); truthy(t299646) ? t299646 : get(G.PLACES9_6620, NM(4448), SITE(201916)); }); ({ const Value t299648[] = {made(SHAPE(3213), {get(self, NM(267), SITE(201917)), get(self, NM(1128), SITE(201918))})}; call(t299647, undefined, t299648, uint32_t(1)); }); }); set(self, NM(704), t299649, SITE(201919)); t299649; });
(void)({ const double t299651 = (truthy(({ const Value t299650 = get(self, NM(1820), SITE(201920)); truthy(t299650) ? t299650 : get(self, NM(780), SITE(201921)); })) ? 30.0 : 0.0); set(self, NM(174), Value(t299651), SITE(201922)); t299651; });
(void)({ const double t299652 = 0.0; set(self, NM(2024), Value(t299652), SITE(201923)); t299652; });
(void)({ const double t299653 = 0.0; set(self, NM(4020), Value(t299653), SITE(201924)); t299653; });
(void)({ const Value t299658 = made(SHAPE(3212), {Value(0.0), ({ const Value t299656 = ({ const Value t299655 = ({ const Value t299654 = get(get(self, NM(704), SITE(201925)), NM(2345), SITE(201926)); truthy(t299654) ? t299654 : Value(array()); }); invoke(t299655, NM(74), SITE(201927), nullptr, uint32_t(0)); }); ({ const Value t299657[] = {Value(function(w23170, "", 2, {}, 2))}; invoke(t299656, NM(78), SITE(201928), t299657, uint32_t(1)); }); })}); set(self, NM(876), t299658, SITE(201929)); t299658; });
(void)({ const Value t299663 = ({ Arr* t299659 = array(1); spread(t299659, ({ const Value t299660[] = {({ const Value t299661 = get(get(self, NM(876), SITE(201930)), NM(2345), SITE(201931)); ({ const Value t299662[] = {Value(function(w23171, "", 1, {}, 2))}; invoke(t299661, NM(16), SITE(201932), t299662, uint32_t(1)); }); })}; construct(global(NM(306), SITE(201933)), t299660, uint32_t(1)); })); Value{t299659}; }); set(self, NM(2116), t299663, SITE(201934)); t299663; });
(void)({ const Value t299664 = null; set(self, NM(481), t299664, SITE(201935)); t299664; });
(void)({ const bool t299665 = true; set(self, NM(1390), Value(t299665), SITE(201936)); t299665; });
return undefined;
}
// back 191528
Value w23214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202448)))) {
return Value(false);
}
if (truthy(({ const Value t300143 = get(self, NM(2236), SITE(202449)); !truthy(t300143) ? t300143 : lengthOf(get(self, NM(210), SITE(202450)), SITE(202451)); }))) {
(void)({ const Value t300144 = self; invoke(t300144, NM(292), SITE(202452), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t300145 = self; invoke(t300145, NM(1049), SITE(202453), nullptr, uint32_t(0)); });
}
return Value(true);
}
// PTS 191597
Value w23224(const Call& c) { (void)c;     Value l_122422 = c[0]; 
return ({ const Value t300199 = ({ const Value t300197 = l_122422; ({ const Value t300198[] = {Value(function(w23225, "", 1, {}, 2))}; invoke(t300197, NM(16), SITE(202495), t300198, uint32_t(1)); }); }); ({ const Value t300200[] = {TX(67)}; invoke(t300199, NM(17), SITE(202496), t300200, uint32_t(1)); }); });
}
// function 191641
Value w23240(const Call& c) { (void)c;   const double k_122473 = num(c.fn->held_()[0]); const Value q2_122456 = c.fn->held_()[1];  Value s2_122474 = c[0]; Value y_122475 = c[1]; Value i_122476 = c[2]; 
return add(s2_122474, Value((truthy(i_122476) ? Jmax(0.0, (k_122473 * (num(y_122475) - num(({ Value t300317 = get(q2_122456, NM(1461), SITE(202621)); element(t300317, (num(i_122476) - 1.0)); }))))) : 0.0)));
}
// function 191642
Value w23242(const Call& c) { (void)c;   const Value z_122460 = c.fn->held_()[0]; const Value i_122477 = c.fn->held_()[1];  Value j_122478 = c[0]; 
return glue({TX(2999), ({ const Value t300323 = ({ Value t300322 = element(z_122460, 0.0); add(t300322, Value((num(i_122477) * 3.4))); }); ({ const Value t300324[] = {Value(1.0)}; invoke(t300323, NM(437), SITE(202624), t300324, uint32_t(1)); }); }), TX(2987), ({ const Value t300326 = Value(({ double t300325 = (num(element(z_122460, 1.0)) - 14.0); (t300325 + (num(j_122478) * 3.8)); })); ({ const Value t300327[] = {Value(1.0)}; invoke(t300326, NM(437), SITE(202625), t300327, uint32_t(1)); }); }), TX(18661), (truthy(Jmod(num(add(i_122477, j_122478)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// function 191675
Value w23257(const Call& c) { (void)c;   const Value b_122520 = c.fn->held_()[0];  const Value t300466 = listOf(c[0]); Value v_122522 = element(t300466, 0.0); Value n3_122523 = element(t300466, 1.0); 
return glue({TX(18705), v_122522, TX(5155), (equal(v_122522, b_122520) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_122522, b_122520)), TX(5097), n3_122523, TX(5149)});
}
// asia 191912
Value w23286(const Call& c) { Globals& G = *now_; (void)c;     Value p_122686 = c[0]; 
(void)({ const Value t300824 = p_122686; ({ const Value t300825[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.2), TX(18809), G.INK23_6656, Value(0.006), Value(0.01)}; invoke(t300824, NM(61), SITE(202964), t300825, uint32_t(8)); }); });
(void)({ const Value t300826 = p_122686; ({ const Value t300827[] = {Value((-0.17)), Value(0.07), Value(0.34), Value(0.05), TX(18781), Value(0.0)}; invoke(t300826, NM(61), SITE(202965), t300827, uint32_t(6)); }); });
(void)({ const Value t300828 = p_122686; ({ const Value t300829[] = {Value(0.1), Value(0.15), Value(0.018), TX(18776), Value(0.0)}; invoke(t300828, NM(171), SITE(202966), t300829, uint32_t(5)); }); });
return undefined;
}
// function 192697
Value w23439(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301917 = self; ({ const Value t301918[] = {Value(true)}; invoke(t301917, NM(451), SITE(203749), t301918, uint32_t(1)); }); });
}
// function 192976
Value w23502(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123188 = c[0]; 
return ({ Obj* t302396 = object(2); copyInto(t302396, f23500(get(q2_123188, NM(1137), SITE(204299)))); t302396->put(NM(743), ({ const Value t302397[] = {get(q2_123188, NM(774), SITE(204300))}; call(G.__2_6721, undefined, t302397, uint32_t(1)); })); Value{t302396}; });
}
// function 193120
Value w23577(const Call& c) { Globals& G = *now_; (void)c;     const Value t302943 = listOf(c[0]); Value a2_123358 = element(t302943, 0.0); Value b_123359 = element(t302943, 1.0); 
return glue({TX(18725), (equal(a2_123358, TX(16491)) ? TX(1083) : TX(2)), TX(19106), ({ const Value t302944[] = {a2_123358}; call(G.h3_6720, undefined, t302944, uint32_t(1)); }), TX(19107), ({ const Value t302945[] = {b_123359}; call(G.h3_6720, undefined, t302945, uint32_t(1)); }), TX(2856)});
}
// function 193125
Value w23584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_123366 = c[0]; 
return glue({TX(19114), Value((num(({ const Value t302979 = get(self, NM(4464), SITE(204903)); ({ const Value t302980[] = {f3_123366}; invoke(t302979, NM(2), SITE(204904), t302980, uint32_t(1)); }); })) - 1.0)), TX(19115)});
}
// function 193266
Value w23627(const Call& c) { (void)c;      
return Value(array());
}
// track2 193377
Value w23636(const Call& c) { Globals& G = *now_; (void)c;     Value i_123464 = c[0]; 
Value c2_123465 = element(G.cars5_6739, i_123464); Value d_123466 = ({ Value t303333 = get(c2_123465, NM(1450), SITE(205214)); element(t303333, get(G.S43_6761, NM(1450), SITE(205215))); });
Value finish2_123467 = ({ const Value t303339 = ({ Value t303335; t303335 = ({ const Value t303337 = ({ const Value t303336 = get(G.S43_6761, NM(680), SITE(205216)); if (t303336.none()) goto L303334; get(t303336, NM(617), SITE(205217)); }); if (t303337.none()) goto L303334; get(t303337, NM(1852), SITE(205218)); }); L303334: t303335; }); !t303339.none() ? t303339 : get(({ Value t303338 = G.DIST2_24; element(t303338, get(G.S43_6761, NM(1450), SITE(205219))); }), NM(302), SITE(205220)); });
return made(SHAPE(3271), {finish2_123467, Value((num(({ double t303359 = ({ double t303357 = ({ Value t303354 = ({ const Value t303340 = global(NM(14), SITE(205221)); ({ Arr* t303341 = array(2); t303341->push(get(d_123466, NM(2023), SITE(205222))); spread(t303341, (truthy(({ const Value t303348 = ({ Value t303345; t303345 = ({ const Value t303347 = ({ const Value t303346 = get(G.S43_6761, NM(680), SITE(205231)); if (t303346.none()) goto L303344; get(t303346, NM(617), SITE(205232)); }); if (t303347.none()) goto L303344; get(t303347, NM(2196), SITE(205233)); }); L303344: t303345; }); !truthy(t303348) ? t303348 : get(get(G.S43_6761, NM(680), SITE(205234)), NM(1137), SITE(205235)); })) ? ({ const Value t303342 = listed({get(get(get(G.S43_6761, NM(680), SITE(205223)), NM(1137), SITE(205224)), NM(495), SITE(205225)), get(get(get(get(G.S43_6761, NM(680), SITE(205226)), NM(617), SITE(205227)), NM(2196), SITE(205228)), NM(495), SITE(205229))}); ({ const Value t303343[] = {Value(function(w23637, "", 1, {}, 2))}; invoke(t303342, NM(16), SITE(205230), t303343, uint32_t(1)); }); }) : Value(array()))); const Value t303341r = invoke(t303340, NM(130), SITE(205236), t303341->a, uint32_t(t303341->n)); keep(t303341); t303341r; }); }); (num(t303354) * num(({ const Value t303353 = ({ const bool t303352 = equal(get(G.S43_6761, NM(1221), SITE(205237)), TX(52)); !t303352 ? Value(t303352) : ({ Value t303350; t303350 = get(({ const Value t303351 = G.place8_6764; if (t303351.none()) goto L303349; get(t303351, NM(640), SITE(205238)); }), NM(673), SITE(205239)); L303349: t303350; }); }); truthy(t303353) ? t303353 : Value(1.0); }))); }); (t303357 * num(({ const Value t303356 = ({ const bool t303355 = equal(get(G.S43_6761, NM(1221), SITE(205240)), TX(52)); !t303355 ? Value(t303355) : get(G.S43_6761, NM(673), SITE(205241)); }); truthy(t303356) ? t303356 : Value(1.0); }))); }); add(Value(t303359), get(({ Value t303358 = G.DIST2_24; element(t303358, get(G.S43_6761, NM(1450), SITE(205242))); }), NM(302), SITE(205243))); })) - num(finish2_123467))), get(d_123466, NM(2021), SITE(205244)), get(d_123466, NM(2022), SITE(205245)), get(d_123466, NM(1431), SITE(205246)), get(c2_123465, NM(2617), SITE(205247)), get(c2_123465, NM(4478), SITE(205248)), get(c2_123465, NM(2626), SITE(205249))});
}
// function 194038
Value w23689(const Call& c) { Globals& G = *now_; (void)c;     Value e_123539 = c[0]; 
Value x_123540 = get(get(get(e_123539, NM(3868), SITE(205648)), NM(105), SITE(205649)), NM(7), SITE(205650));
if (truthy(({ Value t303781; t303781 = ({ const Value t303782 = x_123540; if (t303782.none()) goto L303780; ({ const Value t303783[] = {TX(19231)}; invoke(t303782, NM(201), SITE(205651), t303783, uint32_t(1)); }); }); L303780: t303781; }))) {
return ({ const Value t303784[] = {x_123540}; call(G.afterHeat_7111, undefined, t303784, uint32_t(1)); });
}
if (equal(x_123540, TX(5050))) {
{
(void)f6866(TX(637), undefined);
(void)({ const Value t303785 = G.garage2_7085; invoke(t303785, NM(4485), SITE(205652), nullptr, uint32_t(0)); });
}
}
if (equal(x_123540, TX(14245))) {
{
(void)f6819();
(void)f6839();
}
}
if (equal(x_123540, TX(5041))) {
(void)f6839();
}
if (equal(x_123540, TX(19232))) {
{
(void)({ const Value t303786 = G.evening2_6996; invoke(t303786, NM(101), SITE(205653), nullptr, uint32_t(0)); });
return f6839();
}
}
if (equal(x_123540, TX(5100))) {
(void)f6866(TX(5100), undefined);
}
if (equal(x_123540, TX(3301))) {
(void)f6866(TX(5100), Value(true));
}
if (equal(x_123540, TX(2612))) {
(void)({ const bool t303788 = true; set(({ const Value t303787[] = {TX(5065)}; call(G.__6734, undefined, t303787, uint32_t(1)); }), NM(1158), Value(t303788), SITE(205654)); t303788; });
}
return undefined;
}
// bDown 194770
Value w23789(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6933 = Value(false)); (call(G.live2_6858, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6936, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6937, undefined, nullptr, uint32_t(0)) : call(G.downDown_6934, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6913, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t304395 = less(get(get(G.host4_6742, NM(219), SITE(206251)), NM(449), SITE(206252)), Value(0.0), 1); t304395 ? Value(t304395) : ({ const Value t304394[] = {Value(true)}; call(G.power_6914, undefined, t304394, uint32_t(1)); }); }); (({ const Value t304396[] = {Value(true)}; call(G.crank7_6922, undefined, t304396, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6827, undefined, nullptr, uint32_t(0))) ? f6847(Value(true)) : (truthy(({ const Value t304400 = ({ const bool t304399 = equal(get(G.S43_6761, NM(1221), SITE(206254)), TX(52)); !t304399 ? Value(t304399) : get(get(get(G.S43_6761, NM(1137), SITE(206255)), NM(1556), SITE(206256)), NM(2617), SITE(206257)); }); !truthy(t304400) ? t304400 : Value(less(call(G.phase_6940, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t304397 = G.host4_6742; ({ const Value t304398[] = {TX(3365)}; invoke(t304397, NM(2528), SITE(206253), t304398, uint32_t(1)); }); }) : (truthy(call(G.auto2_6936, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6937, undefined, nullptr, uint32_t(0)) : call(G.downDown_6934, undefined, nullptr, uint32_t(0)))))));
}
// showBuild 194917
Value w23821(const Call& c) { Globals& G = *now_; (void)c;     Value dt_123678 = c[0]; 
Value q2_123679 = ((equal(get(G.S43_6761, NM(603), SITE(206382)), TX(3062)) && equal(get(G.S43_6761, NM(1221), SITE(206383)), TX(3062))) ? ({ const Value t304549 = G.tour_7079; invoke(t304549, NM(1713), SITE(206378), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6761, NM(603), SITE(206380)), TX(52)) && equal(get(G.S43_6761, NM(1221), SITE(206381)), TX(52))) ? ({ const Value t304550 = G.strip5_6753; invoke(t304550, NM(1713), SITE(206379), nullptr, uint32_t(0)); }) : null));
bool race2_123680 = (equal(get(G.S43_6761, NM(1221), SITE(206384)), TX(3062)) && !!truthy(get(G.tour_7079, NM(2529), SITE(206385))));
if (truthy(({ const bool t304554 = race2_123680; !t304554 ? Value(t304554) : ({ Value t304552; t304552 = ({ const Value t304553 = q2_123679; if (t304553.none()) goto L304551; get(t304553, NM(2854), SITE(206386)); }); L304551: t304552; }); }))) {
{
Value why_123685 = get(q2_123679, NM(2854), SITE(206387));
(void)(q2_123679 = made(SHAPE(2382), {G.START_252}));
(void)({ const Value t304555[] = {why_123685}; call(G.no3D_6951, undefined, t304555, uint32_t(1)); });
}
}
Value r4_123681 = ({ const Value t304556 = G.wait3_6955; ({ const Value t304557[] = {q2_123679, dt_123678}; invoke(t304556, NM(681), SITE(206388), t304557, uint32_t(2)); }); }); Value B14_123682 = G.build32_6956;
if (race2_123680) {
{
if (truthy(get(r4_123681, NM(1876), SITE(206389)))) {
{
(void)({ const Value t304558 = G.wait3_6955; invoke(t304558, NM(442), SITE(206390), nullptr, uint32_t(0)); });
(void)call(G.no3D_6951, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_123681, NM(1876), SITE(206391)))) {
{
(void)({ const Value t304559 = G.wait3_6955; ({ const Value t304560[] = {TX(19269)}; invoke(t304559, NM(1173), SITE(206392), t304560, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304565 = !race2_123680; !t304565 ? Value(t304565) : ({ const Value t304564 = ({ Value t304562; t304562 = ({ const Value t304563 = q2_123679; if (t304563.none()) goto L304561; get(t304563, NM(2854), SITE(206393)); }); L304561: t304562; }); truthy(t304564) ? t304564 : get(r4_123681, NM(1876), SITE(206394)); }); }))) {
{
if (({ Value t304569 = ({ Value t304567; t304567 = ({ const Value t304568 = q2_123679; if (t304568.none()) goto L304566; get(t304568, NM(2854), SITE(206395)); }); L304566: t304567; }); equal(t304569, G.CANNOT_255); })) {
{
(void)({ const Value t304570 = G.tour_7079; ({ const Value t304571[] = {Value(false)}; invoke(t304570, NM(1090), SITE(206396), t304571, uint32_t(1)); }); });
(void)({ const Value t304572 = TX(2); set(G.tour_7079, NM(2592), t304572, SITE(206397)); t304572; });
}
} else {
(void)({ const Value t304573 = G.tour_7079; ({ const Value t304574[] = {({ const Value t304578 = ({ Value t304576; t304576 = ({ const Value t304577 = q2_123679; if (t304577.none()) goto L304575; get(t304577, NM(2854), SITE(206398)); }); L304575: t304576; }); truthy(t304578) ? t304578 : glue({TX(19270), Value(Jround((100.0 * num(get(r4_123681, NM(152), SITE(206399)))))), TX(19271), get(r4_123681, NM(39), SITE(206400))}); })}; invoke(t304573, NM(4491), SITE(206401), t304574, uint32_t(1)); }); });
}
(void)f6862();
}
}
Value k_123683 = (truthy(get(r4_123681, NM(1132), SITE(206404))) ? add(({ const Value t304579 = Value((num(get(r4_123681, NM(152), SITE(206402))) * 100.0)); ({ const Value t304580[] = {Value(1.0)}; invoke(t304579, NM(437), SITE(206403), t304580, uint32_t(1)); }); }), TX(5113)) : TX(2)); Value cls_123684 = (truthy(get(r4_123681, NM(233), SITE(206406))) ? (truthy(get(r4_123681, NM(2854), SITE(206405))) ? TX(19272) : TX(767)) : TX(2));
if (truthy(({ const bool t304582 = ({ Value t304581 = get(B14_123682, NM(39), SITE(206407)); !equal(t304581, get(r4_123681, NM(39), SITE(206408))); }); !t304582 ? Value(t304582) : get(r4_123681, NM(39), SITE(206409)); }))) {
(void)({ Value t304585 = get(get(B14_123682, NM(605), SITE(206412)), NM(2606), SITE(206413)); ({ const Value t304584 = ({ const Value t304583 = get(r4_123681, NM(39), SITE(206410)); set(B14_123682, NM(39), t304583, SITE(206411)); t304583; }); set(t304585, NM(109), t304584, SITE(206414)); t304584; }); });
}
if (!equal(get(B14_123682, NM(152), SITE(206415)), k_123683)) {
{
(void)({ const Value t304586 = k_123683; set(B14_123682, NM(152), t304586, SITE(206416)); t304586; });
if (truthy(k_123683)) {
(void)({ const Value t304587 = get(get(B14_123682, NM(605), SITE(206417)), NM(22), SITE(206418)); ({ const Value t304588[] = {TX(19273), k_123683}; invoke(t304587, NM(23), SITE(206419), t304588, uint32_t(2)); }); });
}
for (Walk t304589(listed({TX(5176), TX(5177)})); t304589.next();) { Value e_123686 = t304589.now();
{
Value b_123687 = ({ const Value t304590[] = {e_123686}; call(G.__6734, undefined, t304590, uint32_t(1)); });
if (truthy(k_123683)) {
{
(void)({ const double t304591 = 1.0; set(get(b_123687, NM(105), SITE(206420)), NM(818), Value(t304591), SITE(206421)); t304591; });
(void)({ const Value t304592 = get(b_123687, NM(22), SITE(206422)); ({ const Value t304593[] = {TX(19273), k_123683}; invoke(t304592, NM(23), SITE(206423), t304593, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_123687, NM(105), SITE(206424)), NM(818));
}
}
}
}
}
if (!equal(get(B14_123682, NM(2295), SITE(206425)), cls_123684)) {
{
(void)({ Value t304596 = get(B14_123682, NM(605), SITE(206427)); ({ const Value t304595 = ({ const Value t304594 = cls_123684; set(B14_123682, NM(2295), t304594, SITE(206426)); t304594; }); set(t304596, NM(2555), t304595, SITE(206428)); t304595; }); });
(void)({ const Value t304597 = get(G.body2_6735, NM(18), SITE(206429)); ({ const Value t304598[] = {TX(19274), Value(!!truthy(cls_123684))}; invoke(t304597, NM(19), SITE(206430), t304598, uint32_t(2)); }); });
}
}
if (truthy(cls_123684)) {
{
(void)({ const Value t304599[] = {get(B14_123682, NM(605), SITE(206431))}; call(G.atLine_6948, undefined, t304599, uint32_t(1)); });
Value c2_123688 = (equal(get(G.S43_6761, NM(603), SITE(206433)), TX(3062)) ? get(G.tour_7079, NM(1063), SITE(206432)) : null);
if ((less(({ Value t304601; t304601 = ({ const Value t304602 = c2_123688; if (t304602.none()) goto L304600; get(t304602, NM(152), SITE(206434)); }); L304600: t304601; }), Value(0.5), 1) && !truthy(get(r4_123681, NM(2854), SITE(206435))))) {
{
Value b_123689 = ({ const Value t304604 = ({ const Value t304603[] = {TX(5126)}; call(G.__6734, undefined, t304603, uint32_t(1)); }); invoke(t304604, NM(11), SITE(206436), nullptr, uint32_t(0)); });
(void)({ Value t304607 = get(get(B14_123682, NM(605), SITE(206439)), NM(22), SITE(206440)); ({ const Value t304606 = add(Value(Jround(num(({ Value t304605 = get(b_123689, NM(12), SITE(206437)); add(t304605, Value((num(get(b_123689, NM(29), SITE(206438))) / 2.0))); })))), TX(8)); set(t304607, NM(12), t304606, SITE(206441)); t304606; }); });
(void)({ const Value t304608 = TX(307); set(get(get(B14_123682, NM(605), SITE(206442)), NM(22), SITE(206443)), NM(2081), t304608, SITE(206444)); t304608; });
(void)({ Value t304611 = get(get(B14_123682, NM(605), SITE(206447)), NM(22), SITE(206448)); ({ const Value t304610 = add(Value(Jround(num(({ Value t304609 = get(b_123689, NM(13), SITE(206445)); add(t304609, get(c2_123688, NM(58), SITE(206446))); })))), TX(8)); set(t304611, NM(13), t304610, SITE(206449)); t304610; }); });
}
}
}
}
return undefined;
}
// function 195211
Value w23848(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t304689 = ({ const Value t304688 = ({ const Value t304687 = ({ const bool t304686 = !truthy(G.hello_6982); !t304686 ? Value(t304686) : get(get(G.S43_6761, NM(2566), SITE(206540)), NM(1228), SITE(206541)); }); !truthy(t304687) ? t304687 : Value(!truthy(get(G.tilt_6983, NM(220), SITE(206542)))); }); !truthy(t304688) ? t304688 : Value(!equal(get(G.tilt_6983, NM(777), SITE(206543)), TX(3058))); }); !truthy(t304689) ? t304689 : Value(!equal(get(G.tilt_6983, NM(777), SITE(206544)), TX(305))); }))) {
(void)call(G.tiltNow_6984, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195313
Value w23901(const Call& c) { Globals& G = *now_; (void)c;     const Value t304960 = listOf(c[0]); Value k_123809 = element(t304960, 0.0); Value n3_123810 = element(t304960, 1.0); 
return glue({TX(19388), (equal(G.openK_6990, k_123809) ? TX(2978) : TX(2)), TX(19389), k_123809, TX(2981), n3_123810, TX(2953), f23899(k_123809), TX(19347), n3_123810, TX(19390), f23899(k_123809), TX(19010)});
}
// function 195356
Value w23928(const Call& c) { (void)c;     Value e_123847 = c[0]; 
return glue({get(e_123847, NM(91), SITE(206936)), TX(2834), get(e_123847, NM(736), SITE(206937)), TX(67), get(e_123847, NM(678), SITE(206938))});
}
// RUMBLES 195374
Value w23942(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123871 = ({ const Value t305204 = G.rum_7149; invoke(t305204, NM(907), SITE(206966), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_7150, NM(220), SITE(206968))) ? TX(19572) : (truthy(c2_123871) ? TX(19573) : (equal(c2_123871, null) ? TX(19574) : (truthy(get(G.rum_7149, NM(3849), SITE(206967))) ? TX(19575) : TX(19576)))));
}
// paint 196127
Value w24058(const Call& c) { Globals& G = *now_; (void)c;     Value i_123992 = c[0]; Value v_123993 = c[1]; 
Value p_123994 = ({ const Value t305963 = G.store4_5144; ({ const Value t305964[] = {TX(557), Value(object())}; invoke(t305963, NM(75), SITE(207586), t305964, uint32_t(2)); }); });
(void)({ const Value t305965 = v_123993; put(p_123994, i_123992, t305965); t305965; });
(void)({ const Value t305966 = G.store4_5144; ({ const Value t305967[] = {TX(557), p_123994}; invoke(t305966, NM(76), SITE(207587), t305967, uint32_t(2)); }); });
(void)call(G.dress8_6777, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196585
Value w24149(const Call& c) { (void)c;     Value e_124100 = c[0]; 
return ({ const Value t306402 = e_124100; ({ const Value t306403[] = {TX(19330)}; invoke(t306402, NM(2568), SITE(207956), t306403, uint32_t(1)); }); });
}
// settle4 196607
Value w24157(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306457[] = {(!truthy(call(G.inMenu_7119, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t306458 = call(G.things20_7121, undefined, nullptr, uint32_t(0)); ({ const Value t306459[] = {G.beneath2_7141}; invoke(t306458, NM(443), SITE(207987), t306459, uint32_t(1)); }); })) ? G.beneath2_7141 : call(G.first3_7135, undefined, nullptr, uint32_t(0))))}; call(G.point_7131, undefined, t306457, uint32_t(1)); });
(void)(G.beneath2_7141 = null);
return undefined;
}
// function 197901
Value w24280(const Call& c) { (void)c;     Value w_124232 = c[0]; 
Value f3_124233 = ({ const Value t306975[] = {TX(19826), glue({TX(19827), ({ const Value t306976[] = {add(add(TX(19828), w_124232), TX(19829)), TX(13947)}; construct(global(NM(3559), SITE(208481)), t306976, uint32_t(2)); }), TX(22)}), made(SHAPE(3300), {w_124232})}; construct(global(NM(4520), SITE(208482)), t306975, uint32_t(3)); });
(void)({ const Value t306977 = get(global(NM(4519), SITE(208483)), NM(4421), SITE(208484)); ({ const Value t306978[] = {f3_124233}; invoke(t306977, NM(307), SITE(208485), t306978, uint32_t(1)); }); });
return ({ const Value t306979 = f3_124233; invoke(t306979, NM(818), SITE(208486), nullptr, uint32_t(0)); });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w111, "traffic.js:152 rear"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)f378, "peoples.js:73 of4"},
{(const void*)w531, "waterface.js:38 function"},
{(const void*)w535, "waterface.js:47 function"},
{(const void*)w574, "germanydom.js:38 function"},
{(const void*)w652, "bends.js:12 function"},
{(const void*)w748, "road.js:27 function"},
{(const void*)f871, "roadcars.js:138 r4"},
{(const void*)f915, "massif.js:35 at19"},
{(const void*)f948, "figure.js:159 disc2"}, {(const void*)w948, "figure.js:159 disc2"},
{(const void*)f1137, "wildkin.js:104 at22"},
{(const void*)w1173, "stationroom.js:15 function"},
{(const void*)w1247, "roadstop.js:45 function"},
{(const void*)w1253, "roadstop.js:53 function"},
{(const void*)w1431, "stationlocal.js:123 when"},
{(const void*)w1602, "stationwild.js:47 function"},
{(const void*)w1622, "stationwild.js:55 function"},
{(const void*)g1709, "stationrest.js:59 function"}, {(const void*)w1709, "stationrest.js:59 function"},
{(const void*)w1778, "stationmoonrest.js:35 function"},
{(const void*)f1932, "africabeasts.js:98 trunk3"},
{(const void*)f1973, "skylight.js:9 above"},
{(const void*)f2088, "roadcut.js:40 blob3"},
{(const void*)f2095, "groundwork.js:8 groundwork"},
{(const void*)f2126, "roadpaint.js:30 trace5"},
{(const void*)f2142, "roadpaint.js:49 g"}, {(const void*)w2142, "roadpaint.js:49 g"},
{(const void*)f2257, "roadview.js:168 hornOn"},
{(const void*)f2301, "roadview.js:394 lean_"},
{(const void*)f2331, "roadview.js:452 bushes"},
{(const void*)w2354, "roadview.js:488 function"},
{(const void*)w2388, "roadview.js:554 function"},
{(const void*)f2396, "roadview.js:567 step5"},
{(const void*)w2407, "roadview.js:571 function"},
{(const void*)w2524, "roadview.js:809 function"},
{(const void*)w2568, "roadview.js:895 function"},
{(const void*)w2760, "nevadaview.js:67 function"},
{(const void*)f2799, "nevadaview.js:136 all6"},
{(const void*)f2840, "nevadaland.js:61 granite"},
{(const void*)f2965, "rider.js:3 rider5"},
{(const void*)f2983, "africalittles.js:13 file"},
{(const void*)w2988, "africalittles.js:21 function"},
{(const void*)f3137, "asiaview.js:222 stilt"},
{(const void*)f3234, "africaplaces.js:90 pick7"},
{(const void*)f3361, "floridacity.js:13 r4"},
{(const void*)f3396, "moonstamp.js:36 stamp"},
{(const void*)f3547, "mooncity.js:181 ripples"},
{(const void*)f3707, "dreamview.js:47 tar3"}, {(const void*)w3707, "dreamview.js:47 tar3"},
{(const void*)f3712, "dreamview.js:56 trail"}, {(const void*)w3712, "dreamview.js:56 trail"},
{(const void*)f3751, "japankit.js:128 at19"},
{(const void*)w3838, "japantokyo.js:135 function"},
{(const void*)w3900, "japantokyo.js:222 function"},
{(const void*)w3915, "japantokyo.js:237 function"},
{(const void*)f3967, "japansights.js:71 levelcrossing"}, {(const void*)w3967, "japansights.js:71 levelcrossing"},
{(const void*)f4003, "japanroad.js:31 nearwall"},
{(const void*)w4028, "coarse.js:13 function"},
{(const void*)f4053, "coarse.js:63 crops"},
{(const void*)f4061, "coarse.js:89 pick7"},
{(const void*)w4092, "bridges.js:46 function"},
{(const void*)w4112, "earth.js:47 function"},
{(const void*)f4123, "earth.js:62 inside9"},
{(const void*)f4133, "earth.js:73 own9"},
{(const void*)f4738, "houses.js:27 at19"}, {(const void*)w4738, "houses.js:27 at19"},
{(const void*)f4882, "meet.js:114 at19"},
{(const void*)w5130, "solid.js:71 function"},
{(const void*)f5210, "solid.js:134 back6"}, {(const void*)w5210, "solid.js:134 back6"},
{(const void*)f5312, "rear.js:23 line10"},
{(const void*)w5313, "rear.js:25 function"},
{(const void*)f5338, "fork.js:14 fork2"},
{(const void*)w5454, "radio.js:22 function"},
{(const void*)f5606, "builder.js:18 worthOf"},
{(const void*)w5628, "builder.js:51 rest"},
{(const void*)w5643, "builder.js:69 ok"},
{(const void*)w5680, "story.js:574 function"},
{(const void*)w5690, "story.js:537 function"},
{(const void*)w5693, "story.js:550 function"},
{(const void*)w5696, "story.js:570 function"},
{(const void*)w5824, "career.js:423 function"},
{(const void*)f5941, "career.js:886 giveFan"},
{(const void*)f5956, "career.js:908 upgrade"},
{(const void*)w5968, "career.js:929 function"},
{(const void*)w6065, "shoprudy.js:40 function"},
{(const void*)w6224, "shopdrive.js:33 function"},
{(const void*)f6278, "shophome.js:53 sh4"}, {(const void*)w6278, "shophome.js:53 sh4"},
{(const void*)w6329, "shophome.js:111 function"},
{(const void*)w6357, "shopshed.js:126 shedTruck"},
{(const void*)w6363, "shopshed.js:130 function"},
{(const void*)w6417, "shopshed.js:208 fx"},
{(const void*)w6483, "shopshed.js:272 function"},
{(const void*)f6716, "shopbig.js:22 home"}, {(const void*)w6716, "shopbig.js:22 home"},
{(const void*)w6750, "shopbig.js:72 function"},
{(const void*)f6787, "storyart.js:154 DAWN"},
{(const void*)w6855, "main.js:361 function"},
{(const void*)f6882, "main.js:577 lineUp"},
{(const void*)w6914, "main.js:819 ask"},
{(const void*)w7038, "draw.js:214 footing"},
{(const void*)w7116, "draw.js:322 function"},
{(const void*)w7195, "dials2.js:105 back"},
{(const void*)w7306, "dials2.js:389 function"},
{(const void*)w7400, "dials.js:117 function"},
{(const void*)w7451, "dials.js:190 function"},
{(const void*)w7517, "dials.js:357 back"},
{(const void*)w7573, "dials.js:424 back"},
{(const void*)w7617, "dials.js:499 quiet"},
{(const void*)w7695, "clocks.js:94 on"},
{(const void*)w7727, "clocks.js:215 function"},
{(const void*)w7792, "report.js:6 now"},
{(const void*)w7807, "report.js:17 function"},
{(const void*)w7885, "roadshape.js:21 nearOf"},
{(const void*)w7906, "motion.js:41 reset"},
{(const void*)w7987, "loads.js:17 bx"},
{(const void*)f8016, "stands.js:16 g"},
{(const void*)w8115, "traffic.js:124 lid"},
{(const void*)w8128, "traffic.js:141 face"},
{(const void*)w8229, "traffic.js:321 nose"},
{(const void*)w8261, "traffic.js:401 back"},
{(const void*)w8415, "traffic.js:651 nose"},
{(const void*)w8423, "traffic.js:660 back"},
{(const void*)w8439, "traffic.js:670 function"},
{(const void*)w8559, "bones.js:22 FOOT"},
{(const void*)w8565, "bones.js:29 function"},
{(const void*)f8695, "young.js:7 at19"},
{(const void*)w8729, "young.js:148 front"},
{(const void*)w8752, "young.js:406 front"},
{(const void*)w8766, "young.js:530 bonnet"},
{(const void*)f8902, "street.js:505 dim15"},
{(const void*)w8952, "icons.js:317 rear"},
{(const void*)w8987, "tells.js:5 oil"},
{(const void*)w9047, "cars3.js:441 dash"},
{(const void*)w9083, "cars2.js:326 draw"},
{(const void*)w9099, "groupc.js:6 flick"},
{(const void*)w9184, "hoods.js:91 draw"},
{(const void*)w9208, "room.js:10 function"},
{(const void*)w9226, "room.js:32 strip"},
{(const void*)w9308, "icons.js:4 far"},
{(const void*)w9341, "cars2.js:63 door"},
{(const void*)w9536, "mould.js:11 hush"},
{(const void*)w9552, "water.js:42 wide"},
{(const void*)w9684, "germanydom.js:43 over3"},
{(const void*)w9696, "germanydom.js:58 squares"},
{(const void*)w9787, "germanystation.js:36 roof"},
{(const void*)w9808, "germanystation.js:71 function"},
{(const void*)w9862, "alpsview.js:61 function"},
{(const void*)w10056, "germanyland.js:33 hops"},
{(const void*)w10096, "germanyland.js:109 function"},
{(const void*)w10252, "road.js:258 boardsOf"},
{(const void*)w10282, "roadfine.js:39 sits"},
{(const void*)w10488, "roadsolid.js:51 where"},
{(const void*)w10547, "roadhand.js:44 waits_"},
{(const void*)w10572, "roadhand.js:108 do"},
{(const void*)w10718, "traffic.js:257 down"},
{(const void*)w10738, "roadlamps.js:16 noiseAt"},
{(const void*)w10840, "roadage.js:166 function"},
{(const void*)w10881, "figure.js:32 backache"},
{(const void*)w10984, "figure.js:137 back"},
{(const void*)w11023, "wildkin.js:92 iguanaReady"},
{(const void*)w11024, "wildkin.js:92 function"},
{(const void*)w11026, "wildkin.js:137 monkey"},
{(const void*)w11148, "stationroom.js:22 function"},
{(const void*)w11184, "stationkinds.js:24 pot"},
{(const void*)w11208, "stationkinds.js:110 function"},
{(const void*)w11256, "roadstop.js:132 function"},
{(const void*)w11319, "stationlocal.js:27 function"},
{(const void*)g11369, "stationplays.js:79 function"}, {(const void*)w11369, "stationplays.js:79 function"},
{(const void*)g11373, "stationplays.js:81 function"}, {(const void*)w11373, "stationplays.js:81 function"},
{(const void*)g11388, "stationplays.js:92 function"}, {(const void*)w11388, "stationplays.js:92 function"},
{(const void*)g11405, "stationplays.js:103 function"}, {(const void*)w11405, "stationplays.js:103 function"},
{(const void*)w11549, "stationlife.js:145 function"},
{(const void*)w11586, "stationlife.js:183 spot"},
{(const void*)w11632, "stationlife.js:246 pen2"},
{(const void*)w11730, "africabeasts.js:78 function"},
{(const void*)w11811, "shopthings.js:1 jacket"},
{(const void*)w11923, "clouds.js:129 function"},
{(const void*)w11960, "weather.js:84 pick"},
{(const void*)w11967, "weather.js:90 function"},
{(const void*)f12118, "weatherview.js:89 lay5"},
{(const void*)w12129, "weatherview.js:110 sunk"},
{(const void*)w12147, "weatherview.js:153 at"},
{(const void*)w12232, "shopthings.js:119 tins"},
{(const void*)w12527, "alpssights.js:12 palm2"},
{(const void*)w12583, "alpssights.js:102 function"},
{(const void*)w12767, "alpslittles.js:72 flock"},
{(const void*)w12858, "nevadaview.js:64 function"},
{(const void*)w13090, "nevadathird.js:4 night2"},
{(const void*)w13108, "nevadasights.js:7 people3"},
{(const void*)w13186, "nevadasights.js:92 speedboats"},
{(const void*)w13217, "nevadasights.js:130 blimphall"},
{(const void*)w13297, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13378, "nevadalittles.js:155 ranger"},
{(const void*)w13434, "nevadacity.js:51 function"},
{(const void*)w13477, "nevada.js:7 plain4"},
{(const void*)f13508, "africaplants.js:18 h4"},
{(const void*)w13561, "africahouses.js:34 smoke2"},
{(const void*)w13590, "africalittles.js:36 warthogs"},
{(const void*)w13744, "africaview.js:69 pinnacles"},
{(const void*)w14002, "asiaview.js:328 karaoke"},
{(const void*)w14009, "asiaview.js:332 function"},
{(const void*)w14133, "asiaplaces.js:191 function"},
{(const void*)w14302, "africaplaces.js:223 longhorns"},
{(const void*)w14328, "africa.js:18 mesas"},
{(const void*)f14444, "asiabazaar.js:72 roof6"},
{(const void*)w14446, "asiabazaar.js:75 tapthe"},
{(const void*)f14447, "asiabazaar.js:76 r4"},
{(const void*)w14457, "asia.js:5 early"},
{(const void*)w14706, "floridaplaces.js:9 day13"},
{(const void*)w14728, "floridaplaces.js:45 share6"},
{(const void*)w14731, "floridaplaces.js:141 cabin"},
{(const void*)w14780, "floridaplaces.js:194 function"},
{(const void*)w14841, "floridaplaces.js:247 boardwalk"},
{(const void*)w14966, "florida.js:93 species"},
{(const void*)w15031, "moonstamp.js:15 area"},
{(const void*)w15157, "moontown.js:108 yoga"},
{(const void*)w15177, "mooncity.js:8 flow"},
{(const void*)w15250, "moonsky.js:38 round10"},
{(const void*)w15301, "moonlockview.js:123 function"},
{(const void*)w15316, "moonsights.js:18 cliffhomes"},
{(const void*)w15520, "japankit.js:97 take"},
{(const void*)w15590, "japantokyo.js:156 function"},
{(const void*)w15620, "japansights.js:9 function"},
{(const void*)w15675, "japanplaces.js:57 campers"},
{(const void*)w15677, "japanplaces.js:60 rockpair"},
{(const void*)w15716, "japanroad.js:3 plain8"},
{(const void*)w15732, "japanlittles.js:25 walkers3"},
{(const void*)w15802, "japanlittles.js:102 dango"},
{(const void*)f15810, "japanlittles.js:109 one11"}, {(const void*)w15810, "japanlittles.js:109 one11"},
{(const void*)w15881, "japanview.js:38 resting"},
{(const void*)w15910, "japan.js:39 species"},
{(const void*)w15951, "track.js:48 aside"},
{(const void*)w15974, "stamps.js:17 tools"},
{(const void*)w16034, "bridges.js:8 at12"},
{(const void*)w16077, "shuto.js:4 function"},
{(const void*)w16079, "shuto.js:4 function"},
{(const void*)w16113, "roofs.js:68 function"},
{(const void*)w16160, "rails.js:19 function"},
{(const void*)f16191, "rails.js:74 pt"},
{(const void*)w16209, "borewall.js:4 dim9"},
{(const void*)w16211, "fans.js:25 of2"},
{(const void*)w16260, "sites.js:71 function"},
{(const void*)w16276, "sites.js:96 cart"},
{(const void*)w16288, "sites.js:115 container"},
{(const void*)w16355, "sites.js:225 function"},
{(const void*)w16370, "sites.js:251 up"},
{(const void*)w16381, "sites.js:306 function"},
{(const void*)w16414, "backs.js:4 function"},
{(const void*)w16418, "backs.js:9 africa"},
{(const void*)w16435, "close.js:17 function"},
{(const void*)f16582, "moon.js:130 add11"},
{(const void*)f16697, "moon.js:202 r4"},
{(const void*)f16732, "moon.js:242 across4"},
{(const void*)w16782, "houses.js:8 function"},
{(const void*)w16785, "meet.js:1 LANE"},
{(const void*)w16792, "meet.js:1 boards"},
{(const void*)w16882, "scene.js:11 outer"},
{(const void*)w16905, "scene.js:43 now"},
{(const void*)w16919, "scene.js:62 wander"},
{(const void*)w17034, "scene.js:217 function"},
{(const void*)f17232, "scene.js:450 band7"},
{(const void*)f17560, "sunmap.js:22 at19"},
{(const void*)w17589, "others.js:38 ask"},
{(const void*)f17591, "others.js:41 H7"}, {(const void*)w17591, "others.js:41 H7"},
{(const void*)w17635, "rear.js:15 function"},
{(const void*)w17665, "view.js:18 snowy"},
{(const void*)w17705, "view.js:77 function"},
{(const void*)w17824, "glass.js:7 function"},
{(const void*)w18153, "strip.js:16 skip"},
{(const void*)w18154, "strip.js:17 busy"},
{(const void*)w18268, "garage.js:47 function"},
{(const void*)w18285, "garage.js:72 function"},
{(const void*)w18334, "link.js:19 unready"},
{(const void*)w18370, "pace.js:8 clamp25"},
{(const void*)w18391, "rivals.js:57 swims"},
{(const void*)w18411, "rivals.js:136 gap"},
{(const void*)w18462, "evening.js:40 tap"},
{(const void*)w18513, "crowd.js:130 alarm"},
{(const void*)w18523, "crowd.js:154 function"},
{(const void*)w18543, "crowd.js:227 function"},
{(const void*)w18626, "surroundlife.js:34 function"},
{(const void*)w18628, "surroundlife.js:36 function"},
{(const void*)w18631, "surroundlife.js:39 function"},
{(const void*)w18667, "surroundlife.js:77 function"},
{(const void*)w18693, "surroundlife.js:104 function"},
{(const void*)w19011, "surround.js:235 function"},
{(const void*)w19064, "station.js:44 function"},
{(const void*)w19067, "station.js:53 scene"},
{(const void*)w19076, "station.js:81 life"},
{(const void*)w19194, "announcer.js:27 meet"},
{(const void*)w19211, "announcer.js:48 function"},
{(const void*)w19399, "venue.js:54 lanes"},
{(const void*)w19404, "venue.js:57 tell"},
{(const void*)f19481, "venue.js:164 ink2"}, {(const void*)w19481, "venue.js:164 ink2"},
{(const void*)w19495, "venue.js:180 front"},
{(const void*)w19514, "board.js:39 function"},
{(const void*)w19541, "roaddock.js:16 keepRight"},
{(const void*)w19604, "heard.js:14 leave"},
{(const void*)w19631, "reins.js:34 block"},
{(const void*)w19655, "jolt.js:24 function"},
{(const void*)w19687, "tour.js:53 slope"},
{(const void*)w19723, "tour.js:118 step"},
{(const void*)w19735, "tour.js:163 word"},
{(const void*)w19883, "hello.js:70 draw"},
{(const void*)w19960, "others.js:12 constructor"},
{(const void*)w19966, "others.js:37 behind"},
{(const void*)w20011, "heat.js:83 pull"},
{(const void*)w20124, "story.js:193 act"},
{(const void*)w20236, "story.js:376 with"},
{(const void*)w20317, "story.js:518 function"},
{(const void*)w20392, "career.js:211 die"},
{(const void*)w20417, "career.js:247 noRuns"},
{(const void*)w20443, "career.js:301 hornOf"},
{(const void*)w20468, "career.js:347 fuelBill"},
{(const void*)w20517, "career.js:488 text"},
{(const void*)w20522, "career.js:490 title"},
{(const void*)w20532, "career.js:492 function"},
{(const void*)w20539, "career.js:495 ok"},
{(const void*)w20636, "career.js:579 swap"},
{(const void*)w20693, "career.js:643 price"},
{(const void*)w20703, "career.js:652 weekText"},
{(const void*)w20726, "career.js:710 partsText"},
{(const void*)w20769, "career.js:957 guard"},
{(const void*)w20960, "careerrun.js:49 function"},
{(const void*)w21019, "shoprudy.js:59 lampOf2"},
{(const void*)w21023, "shoprudy.js:61 function"},
{(const void*)w21028, "shoprudy.js:63 function"},
{(const void*)w21090, "shopmarta.js:33 function"},
{(const void*)w21185, "shopollie.js:12 fits"},
{(const void*)w21388, "shopdrive.js:59 function"},
{(const void*)w21398, "shopdrive.js:62 function"},
{(const void*)w21494, "shophome.js:102 weeks2"},
{(const void*)w21507, "shophome.js:130 at"},
{(const void*)w21532, "shophome.js:137 at"},
{(const void*)w21546, "shophome.js:146 function"},
{(const void*)w21551, "shophome.js:146 function"},
{(const void*)w21666, "shopshed.js:161 function"},
{(const void*)w21758, "shoplife.js:28 function"},
{(const void*)w21855, "shoplife.js:70 function"},
{(const void*)w21885, "shopsound.js:18 function"},
{(const void*)w21912, "shopsound.js:39 out"},
{(const void*)w21971, "shop.js:58 tap"},
{(const void*)w21996, "shop.js:86 function"},
{(const void*)w22067, "shopview.js:40 play"},
{(const void*)w22094, "shopdeal.js:41 back"},
{(const void*)w22164, "shopbig.js:67 title"},
{(const void*)f22270, "firstplaces.js:122 tone3"},
{(const void*)w22316, "firstevening.js:46 taken"},
{(const void*)w22330, "firstevening.js:76 engine"},
{(const void*)w22335, "firstevening.js:81 function"},
{(const void*)f22361, "firstevening.js:145 hand7"},
{(const void*)w22367, "firstevening.js:155 lamp"},
{(const void*)w22370, "firstevening.js:162 spot"},
{(const void*)w22543, "weekcard.js:47 counter"},
{(const void*)w22578, "weekcard.js:94 back"},
{(const void*)w22701, "weekcard.js:175 function"},
{(const void*)w22851, "storyart.js:95 tape"},
{(const void*)w22964, "storyart.js:145 table"},
{(const void*)w23037, "storyart.js:189 function"},
{(const void*)w23056, "storyart.js:196 bikedown"},
{(const void*)w23062, "storyart.js:197 wrist"},
{(const void*)w23169, "storyart.js:247 pic"},
{(const void*)w23214, "storyview.js:66 back"},
{(const void*)w23224, "roadpages.js:19 PTS"},
{(const void*)w23240, "roadpages.js:31 function"},
{(const void*)w23242, "roadpages.js:32 function"},
{(const void*)w23257, "roadpages.js:51 function"},
{(const void*)w23286, "roadcards.js:46 asia"},
{(const void*)w23439, "careerview.js:110 function"},
{(const void*)w23502, "careerview.js:182 function"},
{(const void*)w23577, "careerview.js:263 function"},
{(const void*)w23584, "careerview.js:264 function"},
{(const void*)w23627, "main.js:20 function"},
{(const void*)w23636, "main.js:40 track2"},
{(const void*)w23689, "main.js:202 function"},
{(const void*)w23789, "main.js:311 bDown"},
{(const void*)w23821, "main.js:330 showBuild"},
{(const void*)w23848, "main.js:374 function"},
{(const void*)w23901, "main.js:419 function"},
{(const void*)w23928, "main.js:434 function"},
{(const void*)w23942, "main.js:444 RUMBLES"},
{(const void*)w24058, "main.js:552 paint"},
{(const void*)w24149, "main.js:625 function"},
{(const void*)w24157, "main.js:631 settle4"},
{(const void*)w24280, "makerwork.js:6 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
