#include "game.hpp"
// function 10020
Value w49(const Call& c) { (void)c;   const double X_7930 = num(c.fn->held_()[0]);  Value q2_7940 = c[0]; 
return Value((std::fabs((num(get(q2_7940, NM(78), SITE(415))) - X_7930)) < 200.0));
}
// dressed 10033
Value f50(Value land2_7941, Value n3_7942, Value q2_7943) { Globals& G = *now_; if (missing(q2_7943)) q2_7943 = Value(object()); 
Value P15_7944 = ({ const Value t539 = get(land2_7941, NM(161), SITE(416)); truthy(t539) ? t539 : Value(object()); }); Value h4_7945 = Value(function(w51, "h4", 1, {n3_7942, land2_7941}, 2)); bool hot3_7947 = less(({ const Value t540 = get(q2_7943, NM(135), SITE(417)); !t540.none() ? t540 : Value(15.0); }), Value(21.0), 1); bool cold3_7948 = less(({ const Value t541 = get(q2_7943, NM(135), SITE(418)); !t541.none() ? t541 : Value(15.0); }), Value(8.0), 0); bool she_7949 = (Jmod(num(n3_7942), 2.0) == 1.0); bool kid3_7950 = (Jmod(num(n3_7942), 8.0) == 7.0); bool old3_7951 = (Jmod(num(n3_7942), 8.0) == 4.0);
Value o_7952 = made(SHAPE(10), {f52((kid3_7950 ? G.BRIGHT_397 : ({ const Value t542 = get(P15_7944, NM(91), SITE(419)); truthy(t542) ? t542 : G.TOP_393; })), 1.0, h4_7945, n3_7942, land2_7941), f52(({ const Value t543 = get(P15_7944, NM(98), SITE(420)); truthy(t543) ? t543 : G.LEGS_394; }), 2.0, h4_7945, n3_7942, land2_7941), (old3_7951 ? TX(72) : f52(({ const Value t544 = get(P15_7944, NM(162), SITE(421)); truthy(t544) ? t544 : G.HAIR_395; }), 3.0, h4_7945, n3_7942, land2_7941)), f52(({ const Value t545 = get(P15_7944, NM(90), SITE(422)); truthy(t545) ? t545 : G.SKIN_396; }), 4.0, h4_7945, n3_7942, land2_7941), f52(listed({TX(73), TX(74), TX(75)}), 5.0, h4_7945, n3_7942, land2_7941), Value((kid3_7950 ? 0.66 : ((she_7949 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f51(Value(6.0), n3_7942, land2_7941))))))), Value(she_7949)});
if (she_7949) {
{
(void)({ const double t546 = 1.0; put(o_7952, (less(f51(Value(7.0), n3_7942, land2_7941), Value(0.4), 0) ? TX(76) : (less(f51(Value(7.0), n3_7942, land2_7941), Value(0.7), 0) ? TX(77) : TX(78))), Value(t546)); t546; });
if ((({ Value t547 = f51(Value(8.0), n3_7942, land2_7941); less(t547, Value((equal(get(land2_7941, NM(50), SITE(423)), TX(62)) ? 0.75 : 0.4)), 0); }) && !kid3_7950)) {
{
(void)({ const double t548 = (0.6 + (0.35 * num(f51(Value(9.0), n3_7942, land2_7941)))); set(o_7952, NM(95), Value(t548), SITE(424)); t548; });
(void)({ const Value t549 = ((equal(get(land2_7941, NM(50), SITE(426)), TX(62)) || hot3_7947) ? f52(G.BRIGHT_397, 10.0, h4_7945, n3_7942, land2_7941) : get(o_7952, NM(98), SITE(425))); set(o_7952, NM(98), t549, SITE(427)); t549; });
}
}
}
} else {
if ((less(f51(Value(7.0), n3_7942, land2_7941), Value(0.2), 0) && !kid3_7950)) {
(void)({ const double t550 = 1.0; set(o_7952, NM(165), Value(t550), SITE(428)); t550; });
}
}
if ((hot3_7947 && !old3_7951)) {
{
(void)({ const double t551 = 1.0; set(o_7952, NM(101), Value(t551), SITE(429)); t551; });
if ((!truthy(get(o_7952, NM(95), SITE(430))) && less(f51(Value(11.0), n3_7942, land2_7941), Value(0.45), 0))) {
(void)({ const double t552 = 1.0; set(o_7952, NM(94), Value(t552), SITE(431)); t552; });
}
}
}
if (cold3_7948) {
{
(void)({ const double t553 = 0.25; set(o_7952, NM(166), Value(t553), SITE(432)); t553; });
if (less(f51(Value(12.0), n3_7942, land2_7941), Value(0.6), 0)) {
{
(void)({ const double t554 = 3.0; set(o_7952, NM(104), Value(t554), SITE(433)); t554; });
(void)({ const Value t555 = f52(G.BRIGHT_397, 13.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(105), t555, SITE(434)); t555; });
}
}
}
} else {
if (less(f51(Value(12.0), n3_7942, land2_7941), Value(0.22), 0)) {
{
(void)({ const double t556 = ((equal(get(land2_7941, NM(50), SITE(435)), TX(79)) && less(f51(Value(14.0), n3_7942, land2_7941), Value(0.5), 0)) ? 6.0 : (less(f51(Value(14.0), n3_7942, land2_7941), Value(0.6), 0) ? 1.0 : 2.0)); set(o_7952, NM(104), Value(t556), SITE(436)); t556; });
(void)({ const Value t557 = (equal(get(o_7952, NM(104), SITE(437)), Value(6.0)) ? TX(80) : f52(G.BRIGHT_397, 13.0, h4_7945, n3_7942, land2_7941)); set(o_7952, NM(105), t557, SITE(438)); t557; });
}
}
}
if (truthy(get(q2_7943, NM(156), SITE(439)))) {
(void)({ Value t558 = get(q2_7943, NM(156), SITE(440)); Value t559 = made(SHAPE(11), {Value(she_7949), Value(kid3_7950), Value(old3_7951), Value(hot3_7947), Value(cold3_7948)}); f27(o_7952, t558, h4_7945, t559, G.BRIGHT_397); });
}
if ((less(f51(Value(15.0), n3_7942, land2_7941), Value(0.3), 0) && !kid3_7950)) {
{
(void)({ const double t560 = 1.0; set(o_7952, NM(167), Value(t560), SITE(441)); t560; });
(void)({ const Value t561 = f52(G.TOP_393, 16.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(168), t561, SITE(442)); t561; });
}
}
if (less(f51(Value(17.0), n3_7942, land2_7941), Value(0.22), 0)) {
{
(void)({ const Value t562 = f52(G.TOP_393, 18.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(169), t562, SITE(443)); t562; });
(void)({ const Value t563 = TX(81); set(o_7952, NM(58), t563, SITE(444)); t563; });
}
}
if ((less(({ const Value t564 = get(q2_7943, NM(134), SITE(445)); truthy(t564) ? t564 : Value(0.0); }), Value(0.25), 1) && less(f51(Value(19.0), n3_7942, land2_7941), Value(0.62), 0))) {
{
(void)({ const double t565 = 1.0; set(o_7952, NM(170), Value(t565), SITE(446)); t565; });
(void)({ const Value t566 = TX(82); set(o_7952, NM(58), t566, SITE(447)); t566; });
(void)({ const Value t567 = f52(listed({TX(83), TX(84), TX(85), TX(86), TX(87)}), 20.0, h4_7945, n3_7942, land2_7941); set(o_7952, NM(171), t567, SITE(448)); t567; });
}
}
return o_7952;
}
// function 11079
Value w136(const Call& c) { (void)c; Value self = c.self;  Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; const Value k_8560 = c.fn->held_()[2];   
(void)(M7_8433->v = null);
return ({ const Value t1311 = element(own9_8432, k_8560); ({ const Value t1312[] = {self, argumentsOf(c)}; invoke(t1311, NM(239), SITE(893), t1312, uint32_t(2)); }); });
}
// function 20908
Value w462(const Call& c) { (void)c;     Value R5_10726 = c[0]; 
return get(R5_10726, NM(302), SITE(3635));
}
// function 21503
Value w507(const Call& c) { (void)c;     Value v_11083 = c[0]; 
return Value((num(v_11083) * 0.84));
}
// function 26427
Value w636(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0]; const Value tone3_12027 = c.fn->held_()[1];  Value r_12102 = c[0]; 
Value g_12103 = ({ const Value t8041 = ctx_12009; ({ const Value t8042[] = {Value(0.0), r_12102, Value(0.0), Value((-num(r_12102)))}; invoke(t8041, NM(295), SITE(5180), t8042, uint32_t(4)); }); });
(void)({ const Value t8043 = g_12103; ({ const Value t8044[] = {Value(0.0), ({ const Value t8045[] = {TX(431)}; call(tone3_12027, undefined, t8045, uint32_t(1)); })}; invoke(t8043, NM(45), SITE(5181), t8044, uint32_t(2)); }); });
(void)({ const Value t8046 = g_12103; ({ const Value t8047[] = {Value(0.35), ({ const Value t8048[] = {TX(432)}; call(tone3_12027, undefined, t8048, uint32_t(1)); })}; invoke(t8046, NM(45), SITE(5182), t8047, uint32_t(2)); }); });
(void)({ const Value t8049 = g_12103; ({ const Value t8050[] = {Value(1.0), ({ const Value t8051[] = {TX(433)}; call(tone3_12027, undefined, t8051, uint32_t(1)); })}; invoke(t8049, NM(45), SITE(5183), t8050, uint32_t(2)); }); });
return g_12103;
}
// function 27460
Value w681(const Call& c) { (void)c;   const Value ctx_12009 = c.fn->held_()[0];  Value e_12374 = c[0]; Value n3_12375 = c[1]; 
return ({ const Value t9306 = ctx_12009; const Value t9307 = element(t9306, (truthy(n3_12375) ? TX(116) : TX(117))); ({ Arr* t9308 = array(1); spread(t9308, e_12374); const Value t9308r = call(t9307, t9306, t9308->a, uint32_t(t9308->n)); keep(t9308); t9308r; }); });
}
// at15 33011
double f762(double u_13140, Value e_13115, Value f3_13116, Value Z6_13114) { 
return ({ double t11048 = (num(e_13115) * num(f3_13116)); (t11048 * ({ double t11047 = (1.0 / num(add(Z6_13114, Value(u_13140)))); (t11047 - (1.0 / num(Z6_13114))); })); });
}
// figure2 33298
Value f763(Value c2_13159, Value x_13160, Value y_13161, Value m3_13162, Value o_13163) { Globals& G = *now_; if (missing(o_13163)) o_13163 = Value(object()); 
Value k_13164 = ({ const Value t11049 = get(o_13163, NM(164), SITE(7520)); truthy(t11049) ? t11049 : Value(1.0); }); double M7_13165 = (num(m3_13162) * num(k_13164)); double w_13166 = (1.0 / M7_13165); Value t_13167 = ({ const Value t11051 = ({ const Value t11050 = get(o_13163, NM(153), SITE(7521)); !t11050.none() ? t11050 : get(o_13163, NM(154), SITE(7522)); }); !t11051.none() ? t11051 : Value(0.0); }); Value tint4_13168 = ({ const Value t11052 = get(o_13163, NM(318), SITE(7523)); truthy(t11052) ? t11052 : Value(function(w764, "", 1, {}, 2)); }); Value line9_13169 = ({ const Value t11053 = get(o_13163, NM(49), SITE(7524)); truthy(t11053) ? t11053 : TX(84); }); bool going2_13170 = ({ Value t11054 = get(o_13163, NM(142), SITE(7525)); !equal(t11054, ({ 0.0; undefined; })); }); Value P15_13171 = ({ Obj* t11055 = object(3); copyInto(t11055, ({ const Value t11058 = ({ const Value t11057 = ({ Value t11056 = G.POSES_1207; element(t11056, get(o_13163, NM(144), SITE(7526))); }); truthy(t11057) ? t11057 : get(G.POSES_1207, NM(793), SITE(7527)); }); ({ const Value t11059[] = {t_13167, o_13163}; call(t11058, undefined, t11059, uint32_t(2)); }); })); copyInto(t11055, (truthy(get(o_13163, NM(530), SITE(7530))) ? made(SHAPE(119), {get(o_13163, NM(530), SITE(7528)), get(o_13163, NM(530), SITE(7529))}) : Value(0.0))); copyInto(t11055, get(o_13163, NM(794), SITE(7531))); Value{t11055}; }); bool big3_13172 = (M7_13165 > 9.0);
if (going2_13170) {
{
Value a2_13210 = get(o_13163, NM(142), SITE(7532)); Value s2_13211 = ({ const Value t11060[] = {a2_13210}; call(G.sin2_1192, undefined, t11060, uint32_t(1)); }); double run9_13212 = (truthy(get(o_13163, NM(362), SITE(7533))) ? 1.0 : 0.0);

(void)({ const Value t11061 = listed({f765(a2_13210, run9_13212), f765(add(a2_13210, G.PI3_1197), run9_13212)}); set(P15_13171, NM(202), t11061, SITE(7534)); t11061; });
(void)({ const double t11065 = (({ Value t11064 = ({ const Value t11062 = get(o_13163, NM(795), SITE(7535)); truthy(t11062) ? t11062 : Value(0.9); }); (num(t11064) - (0.02 * num(({ const Value t11063[] = {s2_13211}; call(G.abs_1194, undefined, t11063, uint32_t(1)); })))); }) - (truthy(run9_13212) ? 0.04 : 0.0)); set(P15_13171, NM(203), Value(t11065), SITE(7536)); t11065; });
(void)({ const double t11068 = (truthy(run9_13212) ? (0.06 * num(({ const Value t11066[] = {({ const Value t11067[] = {a2_13210}; call(G.cos2_1193, undefined, t11067, uint32_t(1)); })}; call(G.abs_1194, undefined, t11066, uint32_t(1)); }))) : 0.0); set(P15_13171, NM(664), Value(t11068), SITE(7537)); t11068; });
(void)({ const double t11069 = 0.0; set(P15_13171, NM(796), Value(t11069), SITE(7538)); t11069; });
(void)({ const double t11070 = 0.0; set(P15_13171, NM(573), Value(t11070), SITE(7539)); t11070; });
(void)({ const double t11071 = 0.0; set(P15_13171, NM(653), Value(t11071), SITE(7540)); t11071; });
if (!truthy(get(o_13163, NM(673), SITE(7541)))) {
{
(void)({ const Value t11073 = (truthy(run9_13212) ? listed({Value((0.18 - (0.2 * num(s2_13211)))), Value(((-0.22) + (0.08 * num(s2_13211))))}) : listed({Value(((-0.02) - (num(s2_13211) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11072[] = {s2_13211}; call(G.abs_1194, undefined, t11072, uint32_t(1)); })))))})); set(P15_13171, NM(121), t11073, SITE(7542)); t11073; });
(void)({ const Value t11075 = (truthy(run9_13212) ? listed({Value((0.14 + (0.2 * num(s2_13211)))), Value(((-0.22) - (0.08 * num(s2_13211))))}) : listed({Value((0.02 + (num(s2_13211) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11074[] = {s2_13211}; call(G.abs_1194, undefined, t11074, uint32_t(1)); })))))})); set(P15_13171, NM(192), t11075, SITE(7543)); t11075; });
(void)({ const double t11076 = (truthy(run9_13212) ? 0.24 : 0.05); set(P15_13171, NM(617), Value(t11076), SITE(7544)); t11076; });
(void)({ const double t11077 = 0.0; set(P15_13171, NM(769), Value(t11077), SITE(7545)); t11077; });
}
} else {
(void)({ const double t11079 = ((num(({ const Value t11078 = get(P15_13171, NM(617), SITE(7546)); truthy(t11078) ? t11078 : Value(0.0); })) * 0.6) + 0.04); set(P15_13171, NM(617), Value(t11079), SITE(7547)); t11079; });
}
(void)({ const double t11080 = 0.0; set(P15_13171, NM(7), Value(t11080), SITE(7548)); t11080; });
if (truthy(get(o_13163, NM(797), SITE(7549)))) {
(void)({ const Value t11081 = P15_13171; const Value t11083 = get(t11081, NM(617), SITE(7550)); const Value t11084 = add(t11083, Value((0.1 * num(({ const Value t11085[] = {Value(0.0), s2_13211}; call(G.max2_1195, undefined, t11085, uint32_t(2)); }))))); set(t11081, NM(617), t11084, SITE(7551)); t11084; });
}
if (truthy(get(o_13163, NM(798), SITE(7552)))) {
(void)({ const Value t11086 = P15_13171; const Value t11088 = get(t11086, NM(664), SITE(7553)); const Value t11089 = add(t11088, Value((((truthy(run9_13212) ? 0.2 : 0.11) * num(s2_13211)) * num(s2_13211)))); set(t11086, NM(664), t11089, SITE(7554)); t11089; });
}
}
}
if (truthy(({ const Value t11091 = ({ const Value t11090 = get(o_13163, NM(87), SITE(7555)); !truthy(t11090) ? t11090 : Value(!truthy(get(P15_13171, NM(573), SITE(7556)))); }); !truthy(t11091) ? t11091 : Value(!truthy(get(P15_13171, NM(796), SITE(7557)))); }))) {
{
(void)({ const Value t11094 = ({ Value t11093 = ({ const Value t11092 = get(P15_13171, NM(617), SITE(7558)); truthy(t11092) ? t11092 : Value(0.0); }); add(t11093, Value((0.15 * num(get(o_13163, NM(87), SITE(7559)))))); }); set(P15_13171, NM(617), t11094, SITE(7560)); t11094; });
(void)({ const double t11097 = ({ Value t11096 = ({ const Value t11095 = get(P15_13171, NM(769), SITE(7561)); truthy(t11095) ? t11095 : Value(0.0); }); (num(t11096) - (0.04 * num(get(o_13163, NM(87), SITE(7562))))); }); set(P15_13171, NM(769), Value(t11097), SITE(7563)); t11097; });
if (less(({ const Value t11098 = get(P15_13171, NM(203), SITE(7564)); !t11098.none() ? t11098 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t11101 = ({ Value t11100 = ({ const Value t11099 = get(P15_13171, NM(203), SITE(7565)); !t11099.none() ? t11099 : Value(0.9); }); (num(t11100) - (0.04 * num(get(o_13163, NM(87), SITE(7566))))); }); set(P15_13171, NM(203), Value(t11101), SITE(7567)); t11101; });
(void)({ const double t11104 = ({ Value t11103 = ({ const Value t11102 = get(P15_13171, NM(7), SITE(7568)); truthy(t11102) ? t11102 : Value(0.0); }); (num(t11103) - (0.05 * num(get(o_13163, NM(87), SITE(7569))))); }); set(P15_13171, NM(7), Value(t11104), SITE(7570)); t11104; });
}
}
}
}
if (truthy(({ const Value t11109 = ({ const Value t11108 = ({ const Value t11107 = ({ const Value t11105 = G.DRINK_1211; ({ const Value t11106[] = {get(o_13163, NM(58), SITE(7571))}; invoke(t11105, NM(58), SITE(7572), t11106, uint32_t(1)); }); }); !truthy(t11107) ? t11107 : Value(!truthy(get(o_13163, NM(673), SITE(7573)))); }); !truthy(t11108) ? t11108 : Value(!truthy(get(o_13163, NM(794), SITE(7574)))); }); !truthy(t11109) ? t11109 : Value(less(element(get(P15_13171, NM(121), SITE(7575)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t11111 = listed({Value(0.27), Value(((-0.28) + (going2_13170 ? (0.02 * num(({ const Value t11110[] = {Value((num(get(o_13163, NM(142), SITE(7576))) * 2.0))}; call(G.sin2_1192, undefined, t11110, uint32_t(1)); }))) : 0.0)))}); set(P15_13171, NM(121), t11111, SITE(7577)); t11111; });
}
if (truthy(get(o_13163, NM(799), SITE(7578)))) {
(void)({ const Value t11112 = get(o_13163, NM(799), SITE(7579)); set(P15_13171, NM(121), t11112, SITE(7580)); t11112; });
}
if (truthy(get(o_13163, NM(800), SITE(7581)))) {
(void)({ const Value t11113 = get(o_13163, NM(800), SITE(7582)); set(P15_13171, NM(192), t11113, SITE(7583)); t11113; });
}
Value h4_13173 = ({ const Value t11114 = get(P15_13171, NM(203), SITE(7584)); !t11114.none() ? t11114 : Value(0.9); }); Value hx7_13174 = ({ const Value t11115 = get(P15_13171, NM(7), SITE(7585)); truthy(t11115) ? t11115 : Value(0.0); }); Value lean5_13175 = ({ const Value t11116 = get(P15_13171, NM(617), SITE(7586)); truthy(t11116) ? t11116 : Value(0.0); }); Value ls_13176 = ({ const Value t11117[] = {lean5_13175}; call(G.sin2_1192, undefined, t11117, uint32_t(1)); }); Value lc_13177 = ({ const Value t11118[] = {lean5_13175}; call(G.cos2_1193, undefined, t11118, uint32_t(1)); }); Value hip_13178 = listed({hx7_13174, h4_13173}); Value S37_13179 = listed({add(hx7_13174, Value((num(ls_13176) * 0.52))), add(h4_13173, Value((num(lc_13177) * 0.52)))}); Value tr_13181 = ({ const Value t11119[] = {({ const Value t11120 = get(o_13163, NM(98), SITE(7587)); truthy(t11120) ? t11120 : TX(151); })}; call(tint4_13168, undefined, t11119, uint32_t(1)); }); Value tp_13182 = ({ const Value t11121[] = {({ const Value t11122 = get(o_13163, NM(92), SITE(7588)); truthy(t11122) ? t11122 : TX(650); })}; call(tint4_13168, undefined, t11121, uint32_t(1)); }); Value skin3_13183 = ({ const Value t11124 = ({ const Value t11123 = get(o_13163, NM(801), SITE(7589)); truthy(t11123) ? t11123 : tint4_13168; }); ({ const Value t11125[] = {({ const Value t11126 = get(o_13163, NM(90), SITE(7590)); truthy(t11126) ? t11126 : TX(630); })}; call(t11124, undefined, t11125, uint32_t(1)); }); }); Value shoe_13184 = ({ const Value t11127[] = {({ const Value t11128 = get(o_13163, NM(163), SITE(7591)); truthy(t11128) ? t11128 : TX(73); })}; call(tint4_13168, undefined, t11127, uint32_t(1)); });
(void)({ const Value t11129 = c2_13159; invoke(t11129, NM(35), SITE(7592), nullptr, uint32_t(0)); });
(void)({ const Value t11130 = c2_13159; ({ const Value t11131[] = {x_13160, y_13161}; invoke(t11130, NM(201), SITE(7593), t11131, uint32_t(2)); }); });
(void)({ const Value t11132 = c2_13159; ({ const Value t11133[] = {Value((num(({ const Value t11134 = get(o_13163, NM(145), SITE(7594)); truthy(t11134) ? t11134 : Value(1.0); })) * M7_13165)), Value((-M7_13165))}; invoke(t11132, NM(176), SITE(7595), t11133, uint32_t(2)); }); });
if (truthy(({ const Value t11136 = ({ const Value t11135 = get(P15_13171, NM(664), SITE(7596)); truthy(t11135) ? t11135 : get(P15_13171, NM(8), SITE(7597)); }); truthy(t11136) ? t11136 : get(o_13163, NM(802), SITE(7598)); }))) {
(void)({ const Value t11137 = c2_13159; ({ const Value t11138[] = {Value(0.0), ({ Value t11143 = ({ Value t11141 = ({ const Value t11139 = get(P15_13171, NM(664), SITE(7599)); truthy(t11139) ? t11139 : Value(0.0); }); add(t11141, ({ const Value t11140 = get(P15_13171, NM(8), SITE(7600)); truthy(t11140) ? t11140 : Value(0.0); })); }); add(t11143, Value((num(({ const Value t11142 = get(o_13163, NM(802), SITE(7601)); truthy(t11142) ? t11142 : Value(0.0); })) / num(k_13164)))); })}; invoke(t11137, NM(201), SITE(7602), t11138, uint32_t(2)); }); });
}
if (truthy(get(P15_13171, NM(796), SITE(7603)))) {
{
(void)({ const Value t11144 = c2_13159; ({ const Value t11145[] = {Value(0.0), h4_13173}; invoke(t11144, NM(201), SITE(7604), t11145, uint32_t(2)); }); });
(void)({ const Value t11146 = c2_13159; ({ const Value t11147[] = {Value((-num(get(P15_13171, NM(796), SITE(7605)))))}; invoke(t11146, NM(650), SITE(7606), t11147, uint32_t(1)); }); });
(void)({ const Value t11148 = c2_13159; ({ const Value t11149[] = {Value(0.0), Value((-num(h4_13173)))}; invoke(t11148, NM(201), SITE(7607), t11149, uint32_t(2)); }); });
}
}
(void)({ const Value t11151 = ({ const Value t11150 = TX(91); set(c2_13159, NM(177), t11150, SITE(7608)); t11150; }); set(c2_13159, NM(178), t11151, SITE(7609)); t11151; });
Box* few2_13185 = box(Value(((M7_13165 < 14.0) && !truthy(get(o_13163, NM(798), SITE(7610))))));
Value got_13186 = Value(array());
Value bone2_13189 = Value(function(w774, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_13185), 0), got_13186, c2_13159, Value(big3_13172), line9_13169, Value(w_13166)}, 2));

Value area5_13191 = Value(function(w778, "area5", 2, {c2_13159, Value(big3_13172), line9_13169, Value(w_13166), got_13186}, 2)); Value disc_13192 = Value(function(w780, "disc", 4, {Value(reinterpret_cast<uint64_t>(few2_13185), 0), got_13186, c2_13159, Value(big3_13172), line9_13169, Value(w_13166)}, 2));
Value kit5_13193 = made(SHAPE(120), {c2_13159, Value(w_13166), t_13167, tint4_13168, line9_13169, bone2_13189, area5_13191, disc_13192, S37_13179, hip_13178, lean5_13175, o_13163, P15_13171, ({ const Value t11152 = get(o_13163, NM(154), SITE(7611)); truthy(t11152) ? t11152 : Value(0.0); })}); Value fat_13194 = ({ const Value t11153 = get(o_13163, NM(166), SITE(7612)); truthy(t11153) ? t11153 : Value(0.0); }); Value f3_13195 = ({ const Value t11154 = get(P15_13171, NM(202), SITE(7613)); truthy(t11154) ? t11154 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_13196 = get(o_13163, NM(94), SITE(7614));

Value R5_13198 = ({ Value t11155 = get(P15_13171, NM(121), SITE(7615)); f766(t11155, G.D4_1205, S37_13179); }); Value L3_13199 = ({ Value t11156 = get(P15_13171, NM(192), SITE(7616)); f766(t11156, G.E_1206, S37_13179); }); Value sleeve2_13200 = (truthy(get(o_13163, NM(305), SITE(7617))) ? skin3_13183 : tp_13182);
if (truthy(({ const Value t11157 = get(o_13163, NM(169), SITE(7618)); !truthy(t11157) ? t11157 : get(o_13163, NM(798), SITE(7619)); }))) {
(void)({ Value t11160 = listed({listed({Value(({ double t11158 = (num(element(hip_13178, 0.0)) - 0.14); (t11158 + (num(ls_13176) * 0.1)); })), add(h4_13173, Value(0.17))}), listed({Value((num(element(S37_13179, 0.0)) - 0.15)), Value((num(element(S37_13179, 1.0)) - 0.07))})}); f774(t11160, Value(0.085), ({ const Value t11159[] = {get(o_13163, NM(169), SITE(7620))}; call(tint4_13168, undefined, t11159, uint32_t(1)); }), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
} else {
if (truthy(get(o_13163, NM(169), SITE(7621)))) {
(void)({ Value t11163 = listed({listed({Value(({ double t11161 = (num(element(hip_13178, 0.0)) - 0.17); (t11161 + (num(ls_13176) * 0.1)); })), add(h4_13173, Value(0.16))}), listed({Value((num(element(S37_13179, 0.0)) - 0.19)), Value((num(element(S37_13179, 1.0)) - 0.06))})}); f774(t11163, Value(0.2), ({ const Value t11162[] = {get(o_13163, NM(169), SITE(7622))}; call(tint4_13168, undefined, t11162, uint32_t(1)); }), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
}
if (truthy(get(o_13163, NM(804), SITE(7623)))) {
(void)({ Value t11167 = listed({listed({add(element(S37_13179, 0.0), Value(0.04)), add(element(S37_13179, 1.0), Value(0.05))}), listed({Value((num(element(S37_13179, 0.0)) - 0.12)), add(element(S37_13179, 1.0), Value(0.02))}), listed({Value(({ double t11165 = (num(element(S37_13179, 0.0)) - 0.34); (t11165 - (0.05 * num(({ const Value t11164[] = {Value((num(t_13167) * 6.0))}; call(G.sin2_1192, undefined, t11164, uint32_t(1)); })))); })), Value((num(h4_13173) - 0.3))}), listed({add(hx7_13174, Value(0.02)), Value((num(h4_13173) - 0.36))})}); f778(t11167, ({ const Value t11166[] = {get(o_13163, NM(804), SITE(7624))}; call(tint4_13168, undefined, t11166, uint32_t(1)); }), undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186); });
}
(void)f781(element(f3_13195, 1.0), Value(true), hx7_13174, h4_13173, P15_13171, going2_13170, bone2_13189, shorts_13196, o_13163, skin3_13183, tr_13181, big3_13172, tint4_13168, shoe_13184, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
Value Lh_13202 = f782(L3_13199, Value(true), S37_13179, P15_13171, bone2_13189, o_13163, skin3_13183, sleeve2_13200, tp_13182, big3_13172, tint4_13168, M7_13165, disc_13192, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
if (truthy(get(o_13163, NM(805), SITE(7625)))) {
(void)f773(Value(function(w783, "", 0, {kit5_13193, o_13163, Lh_13202}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
(void)f781(element(f3_13195, 0.0), undefined, hx7_13174, h4_13173, P15_13171, going2_13170, bone2_13189, shorts_13196, o_13163, skin3_13183, tr_13181, big3_13172, tint4_13168, shoe_13184, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
(void)({ Value t11168 = listed({listed({hx7_13174, add(h4_13173, Value(0.02))}), listed({element(S37_13179, 0.0), Value((num(element(S37_13179, 1.0)) - 0.04))})}); f774(t11168, Value((0.21 + (num(fat_13194) * 0.16))), tp_13182, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
if (less(fat_13194, Value(0.0), 1)) {
(void)({ Value t11169 = add(add(hx7_13174, Value((num(ls_13176) * 0.16))), Value(0.05)); Value t11170 = add(h4_13173, Value(0.16)); f780(t11169, t11170, Value((0.13 + (num(fat_13194) * 0.09))), tp_13182, Value(false), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
Value ts_13203 = (truthy(get(o_13163, NM(798), SITE(7627))) ? ({ const Value t11171[] = {get(o_13163, NM(806), SITE(7626))}; call(tint4_13168, undefined, t11171, uint32_t(1)); }) : tr_13181); Value U2_13204 = get(o_13163, NM(798), SITE(7628));
if (truthy(({ const Value t11172 = U2_13204; !truthy(t11172) ? t11172 : Value(big3_13172); }))) {
{
if (truthy(get(U2_13204, NM(807), SITE(7629)))) {
(void)({ Value t11176 = listed({listed({Value(({ Value t11173 = element(S37_13179, 0.0); (num(t11173) - (num(ls_13176) * 0.08)); })), Value(({ Value t11174 = element(S37_13179, 1.0); (num(t11174) - (0.1 * num(lc_13177))); }))}), listed({element(S37_13179, 0.0), Value((num(element(S37_13179, 1.0)) - 0.03))})}); double t11177 = (0.19 + (num(fat_13194) * 0.1)); f776(t11176, t11177, ({ const Value t11175[] = {get(U2_13204, NM(807), SITE(7630))}; call(tint4_13168, undefined, t11175, uint32_t(1)); }), c2_13159, w_13166); });
}
if (truthy(get(U2_13204, NM(808), SITE(7631)))) {
for (Walk t11178(listed({Value(0.16), Value(0.27), Value(0.38)})); t11178.next();) { Value e_13272 = t11178.now();
(void)f776(listed({listed({Value((num(add(hx7_13174, Value((num(ls_13176) * num(e_13272))))) - 0.09)), add(h4_13173, Value((num(lc_13177) * num(e_13272))))}), listed({add(add(hx7_13174, Value((num(ls_13176) * num(e_13272)))), Value(0.1)), add(h4_13173, Value((num(lc_13177) * num(e_13272))))})}), (0.7 * w_13166), line9_13169, c2_13159, w_13166);
}
}
if (truthy(get(U2_13204, NM(809), SITE(7632)))) {
(void)f776(listed({listed({Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.02))}), listed({add(hx7_13174, Value(0.12)), add(h4_13173, Value(0.02))})}), 0.03, tr_13181, c2_13159, w_13166);
}
}
}
if (truthy(get(o_13163, NM(95), SITE(7633)))) {
{
double n4_13273 = (truthy(get(P15_13171, NM(573), SITE(7634))) ? 0.0 : 1.0); Value ft_13274 = ({ const Value t11179 = f3_13195; ({ const Value t11180[] = {Value(function(w784, "", 1, {}, 2))}; invoke(t11179, NM(16), SITE(7635), t11180, uint32_t(1)); }); }); Value l_13275 = get(o_13163, NM(95), SITE(7636));
if (less(h4_13173, Value(0.7), 0)) {
(void)f778(listed({listed({Value((num(hx7_13174) - 0.12)), add(h4_13173, Value(0.1))}), listed({add(hx7_13174, Value(0.1)), add(h4_13173, Value(0.1))}), listed({Value((num(({ Arr* t11181 = array(1); spread(t11181, ft_13274); const Value t11181r = call(G.max2_1195, undefined, t11181->a, uint32_t(t11181->n)); keep(t11181); t11181r; })) - 0.02)), Value((num(h4_13173) - 0.02))}), listed({Value((num(({ Arr* t11182 = array(1); spread(t11182, ft_13274); const Value t11182r = call(G.max2_1195, undefined, t11182->a, uint32_t(t11182->n)); keep(t11182); t11182r; })) - 0.02)), ({ const Value t11183[] = {Value(0.06), Value((num(h4_13173) - 0.34))}; call(G.max2_1195, undefined, t11183, uint32_t(2)); })}), listed({Value((num(hx7_13174) - 0.06)), Value((num(h4_13173) - 0.14))})}), ts_13203, undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186);
} else {
if (truthy(n4_13273)) {
(void)f778(listed({listed({Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.1))}), listed({add(hx7_13174, Value(0.1)), add(h4_13173, Value(0.1))}), listed({({ const Value t11184[] = {add(hx7_13174, Value(0.12)), Value(((num(({ Arr* t11185 = array(1); spread(t11185, ft_13274); const Value t11185r = call(G.max2_1195, undefined, t11185->a, uint32_t(t11185->n)); keep(t11185); t11185r; })) * num(l_13275)) + 0.1))}; call(G.max2_1195, undefined, t11184, uint32_t(2)); }), Value((num(h4_13173) - (0.75 * num(l_13275))))}), listed({({ const Value t11186[] = {Value((num(hx7_13174) - 0.12)), Value(((num(({ Arr* t11187 = array(1); spread(t11187, ft_13274); const Value t11187r = call(G.min2_1196, undefined, t11187->a, uint32_t(t11187->n)); keep(t11187); t11187r; })) * num(l_13275)) - 0.1))}; call(G.min2_1196, undefined, t11186, uint32_t(2)); }), Value((num(h4_13173) - (0.75 * num(l_13275))))})}), ts_13203, undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186);
}
}
}
}
if (truthy(get(o_13163, NM(810), SITE(7637)))) {
{
(void)({ Value t11189 = listed({listed({add(hx7_13174, Value(0.01)), add(h4_13173, Value(0.14))}), listed({element(S37_13179, 0.0), Value((num(element(S37_13179, 1.0)) - 0.06))})}); double t11190 = (0.23 + (num(fat_13194) * 0.16)); f774(t11189, Value(t11190), ({ const Value t11188[] = {get(o_13163, NM(810), SITE(7638))}; call(tint4_13168, undefined, t11188, uint32_t(1)); }), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11192 = ({ const Value t11191[] = {TX(651)}; call(tint4_13168, undefined, t11191, uint32_t(1)); }); set(c2_13159, NM(179), t11192, SITE(7639)); t11192; });
(void)({ const double t11193 = 0.03; set(c2_13159, NM(183), Value(t11193), SITE(7640)); t11193; });
(void)({ const Value t11194 = c2_13159; invoke(t11194, NM(180), SITE(7641), nullptr, uint32_t(0)); });
(void)({ const Value t11195 = c2_13159; ({ const Value t11196[] = {Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.26))}; invoke(t11195, NM(187), SITE(7642), t11196, uint32_t(2)); }); });
(void)({ const Value t11197 = c2_13159; ({ const Value t11198[] = {add(hx7_13174, Value(0.13)), add(h4_13173, Value(0.26))}; invoke(t11197, NM(186), SITE(7643), t11198, uint32_t(2)); }); });
(void)({ const Value t11199 = c2_13159; invoke(t11199, NM(184), SITE(7644), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11201 = ({ const Value t11200 = get(o_13163, NM(811), SITE(7645)); !truthy(t11200) ? t11200 : Value(less(h4_13173, Value(0.7), 0)); }); !truthy(t11201) ? t11201 : Value(!truthy(get(P15_13171, NM(573), SITE(7646)))); }))) {
(void)({ Value t11203 = listed({listed({add(hx7_13174, Value(0.02)), add(h4_13173, Value(0.36))}), listed({add(hx7_13174, Value(0.13)), add(h4_13173, Value(0.34))}), listed({add(hx7_13174, Value(0.15)), add(h4_13173, Value(0.09))}), listed({add(hx7_13174, Value(0.38)), add(h4_13173, Value(0.07))}), listed({add(hx7_13174, Value(0.4)), Value((num(h4_13173) - 0.12))}), listed({add(hx7_13174, Value(0.05)), Value((num(h4_13173) - 0.02))})}); f778(t11203, ({ const Value t11202[] = {get(o_13163, NM(811), SITE(7647))}; call(tint4_13168, undefined, t11202, uint32_t(1)); }), undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186); });
} else {
if (truthy(get(o_13163, NM(811), SITE(7648)))) {
(void)({ Value t11206 = listed({listed({add(hx7_13174, Value(0.02)), add(h4_13173, Value(0.36))}), listed({add(hx7_13174, Value(0.13)), add(h4_13173, Value(0.34))}), listed({({ Value t11204 = add(hx7_13174, Value(0.15)); add(t11204, Value((less(element(element(f3_13195, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_13173) - 0.26))}), listed({add(hx7_13174, Value(0.02)), Value((num(h4_13173) - 0.28))})}); f778(t11206, ({ const Value t11205[] = {get(o_13163, NM(811), SITE(7649))}; call(tint4_13168, undefined, t11205, uint32_t(1)); }), undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186); });
}
}
if (truthy(get(o_13163, NM(812), SITE(7650)))) {
{
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11208 = ({ const Value t11207[] = {get(o_13163, NM(812), SITE(7651))}; call(tint4_13168, undefined, t11207, uint32_t(1)); }); set(c2_13159, NM(179), t11208, SITE(7652)); t11208; });
(void)({ const double t11209 = 0.045; set(c2_13159, NM(183), Value(t11209), SITE(7653)); t11209; });
(void)({ const Value t11210 = c2_13159; invoke(t11210, NM(180), SITE(7654), nullptr, uint32_t(0)); });
(void)({ const Value t11211 = c2_13159; ({ const Value t11212[] = {Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.03))}; invoke(t11211, NM(187), SITE(7655), t11212, uint32_t(2)); }); });
(void)({ const Value t11213 = c2_13159; ({ const Value t11214[] = {add(hx7_13174, Value(0.12)), add(h4_13173, Value(0.03))}; invoke(t11213, NM(186), SITE(7656), t11214, uint32_t(2)); }); });
(void)({ const Value t11215 = c2_13159; invoke(t11215, NM(184), SITE(7657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13163, NM(813), SITE(7658)))) {
{
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11217 = ({ const Value t11216[] = {get(o_13163, NM(813), SITE(7659))}; call(tint4_13168, undefined, t11216, uint32_t(1)); }); set(c2_13159, NM(179), t11217, SITE(7660)); t11217; });
(void)({ const double t11218 = 0.035; set(c2_13159, NM(183), Value(t11218), SITE(7661)); t11218; });
(void)({ const Value t11219 = c2_13159; invoke(t11219, NM(180), SITE(7662), nullptr, uint32_t(0)); });
(void)({ const Value t11220 = c2_13159; ({ const Value t11221[] = {add(element(S37_13179, 0.0), Value(0.09)), Value((num(element(S37_13179, 1.0)) - 0.06))}; invoke(t11220, NM(187), SITE(7663), t11221, uint32_t(2)); }); });
(void)({ const Value t11222 = c2_13159; ({ const Value t11223[] = {add(hx7_13174, Value(0.12)), add(h4_13173, Value(0.16))}; invoke(t11222, NM(186), SITE(7664), t11223, uint32_t(2)); }); });
(void)({ const Value t11224 = c2_13159; invoke(t11224, NM(184), SITE(7665), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13163, NM(814), SITE(7666)))) {
(void)({ Value t11226 = add(element(S37_13179, 0.0), Value(0.07)); double t11227 = (num(element(S37_13179, 1.0)) - 0.16); f780(t11226, Value(t11227), Value(0.028), ({ const Value t11225[] = {TX(652)}; call(tint4_13168, undefined, t11225, uint32_t(1)); }), Value(false), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
if ((((((M7_13165 > G.NEAR3_1210) && !truthy(U2_13204)) && !truthy(get(o_13163, NM(811), SITE(7667)))) && !truthy(get(o_13163, NM(810), SITE(7668)))) && !truthy(get(P15_13171, NM(573), SITE(7669))))) {
{
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
double e_13278 = (0.105 + (num(fat_13194) * 0.08));
(void)f786(listed({f785(0.52, (-0.06), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.535, 0.07, hx7_13174, ls_13176, lc_13177, h4_13173)}), 0.055, tp_13182, c2_13159);
(void)f786(listed({f785(0.5, (-0.075), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.515, 0.085, hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.8 * w_13166), line9_13169, c2_13159);
if (truthy(({ const Value t11228 = get(o_13163, NM(101), SITE(7670)); truthy(t11228) ? t11228 : get(o_13163, NM(305), SITE(7671)); }))) {
{
(void)f786(listed({f785(0.44, (e_13278 * 0.72), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.36, (e_13278 * 0.8), hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.8 * w_13166), line9_13169, c2_13159);
}
} else {
{
(void)f786(listed({f785(0.51, (e_13278 * 0.55), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.02, (e_13278 * 0.72), hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.9 * w_13166), line9_13169, c2_13159);
(void)f786(listed({f785(0.17, (-0.01), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.09, (e_13278 * 0.45), hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.9 * w_13166), line9_13169, c2_13159);
}
}
if (!truthy(get(o_13163, NM(95), SITE(7672)))) {
(void)f786(listed({f785((-0.045), (-e_13278), hx7_13174, ls_13176, lc_13177, h4_13173), f785((-0.045), e_13278, hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.8 * w_13166), line9_13169, c2_13159);
}
}
}
double n3_13205 = ({ double t11230 = (-num(({ const Value t11229 = get(P15_13171, NM(769), SITE(7673)); truthy(t11229) ? t11229 : Value(0.0); }))); (t11230 - (num(lean5_13175) * 0.55)); }); double R02_13206 = (0.115 * (less(k_13164, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_13207 = listed({Value(({ Value t11238 = ({ Value t11236 = ({ Value t11233 = add(({ Value t11231 = element(S37_13179, 0.0); add(t11231, Value((num(ls_13176) * 0.06))); }), Value(0.02)); add(t11233, Value((0.035 * num(({ const Value t11232 = get(o_13163, NM(87), SITE(7674)); truthy(t11232) ? t11232 : Value(0.0); }))))); }); add(t11236, Value((0.1 * num(({ const Value t11234[] = {Value((num(({ const Value t11235[] = {Value((-1.0)), lean5_13175}; call(G.max2_1195, undefined, t11235, uint32_t(2)); })) * 0.5))}; call(G.sin2_1192, undefined, t11234, uint32_t(1)); }))))); }); (num(t11238) - (0.06 * num(({ const Value t11237[] = {Value(n3_13205)}; call(G.sin2_1192, undefined, t11237, uint32_t(1)); })))); })), ({ Value t11240 = element(S37_13179, 1.0); add(t11240, Value((0.2 * num(({ const Value t11239[] = {Value(0.2), lc_13177}; call(G.max2_1195, undefined, t11239, uint32_t(2)); }))))); })});
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11241 = c2_13159; invoke(t11241, NM(35), SITE(7675), nullptr, uint32_t(0)); });
(void)({ const Value t11242 = c2_13159; ({ const Value t11243[] = {element(H6_13207, 0.0), element(H6_13207, 1.0)}; invoke(t11242, NM(201), SITE(7676), t11243, uint32_t(2)); }); });
(void)({ const Value t11244 = c2_13159; ({ const Value t11245[] = {Value(n3_13205)}; invoke(t11244, NM(650), SITE(7677), t11245, uint32_t(1)); }); });
if (!truthy(get(o_13163, NM(720), SITE(7678)))) {
(void)f773(Value(function(w788, "", 0, {kit5_13193, o_13163, Value(R02_13206), skin3_13183, tint4_13168}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
(void)({ const Value t11246 = c2_13159; invoke(t11246, NM(40), SITE(7679), nullptr, uint32_t(0)); });
if (truthy(U2_13204)) {
(void)({ const Value t11247[] = {kit5_13193, listed({add(({ Value t11248 = element(S37_13179, 0.0); add(t11248, Value((num(ls_13176) * 0.07))); }), Value(0.015)), add(({ Value t11250 = element(S37_13179, 1.0); add(t11250, Value((0.2 * num(({ const Value t11249[] = {Value(0.2), lc_13177}; call(G.max2_1195, undefined, t11249, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_13206 * 1.62)), tp_13182, ({ const Value t11251 = get(o_13163, NM(240), SITE(7680)); truthy(t11251) ? t11251 : Value(0.0); }), get(U2_13204, NM(224), SITE(7681))}; call(G.bubble_6563, undefined, t11247, uint32_t(6)); });
}
if (truthy(({ const Value t11254 = get(o_13163, NM(58), SITE(7682)); !truthy(t11254) ? t11254 : ({ const Value t11252 = G.BEFORE_1212; ({ const Value t11253[] = {get(o_13163, NM(58), SITE(7683))}; invoke(t11252, NM(58), SITE(7684), t11253, uint32_t(1)); }); }); }))) {
(void)f773(Value(function(w789, "", 0, {kit5_13193, o_13163, R5_13198, L3_13199}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
Value Rh_13208 = f782(R5_13198, undefined, S37_13179, P15_13171, bone2_13189, o_13163, skin3_13183, sleeve2_13200, tp_13182, big3_13172, tint4_13168, M7_13165, disc_13192, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
if (truthy(({ const Value t11257 = get(o_13163, NM(58), SITE(7685)); !truthy(t11257) ? t11257 : Value(!truthy(({ const Value t11255 = G.BEFORE_1212; ({ const Value t11256[] = {get(o_13163, NM(58), SITE(7686))}; invoke(t11255, NM(58), SITE(7687), t11256, uint32_t(1)); }); }))); }))) {
(void)f773(Value(function(w790, "", 0, {kit5_13193, o_13163, Rh_13208, L3_13199}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
if (truthy(get(o_13163, NM(167), SITE(7688)))) {
(void)f773(Value(function(w791, "", 0, {kit5_13193, Rh_13208}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11258 = c2_13159; invoke(t11258, NM(40), SITE(7689), nullptr, uint32_t(0)); });
if (equal(get(o_13163, NM(58), SITE(7690)), TX(82))) {
{
Value d_13287 = ({ const Value t11259 = get(o_13163, NM(145), SITE(7691)); truthy(t11259) ? t11259 : Value(1.0); });
(void)({ const Value t11260 = c2_13159; invoke(t11260, NM(180), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t11261 = c2_13159; ({ const Value t11262[] = {add(x_13160, Value((((num(element(S37_13179, 0.0)) - 0.62) * M7_13165) * num(d_13287)))), Value((num(y_13161) - (num(add(element(S37_13179, 1.0), Value(0.5))) * M7_13165)))}; invoke(t11261, NM(187), SITE(7693), t11262, uint32_t(2)); }); });
(void)({ const Value t11263 = c2_13159; ({ const Value t11264[] = {add(x_13160, Value(((num(element(S37_13179, 0.0)) * M7_13165) * num(d_13287)))), Value((num(y_13161) - (num(add(element(S37_13179, 1.0), Value(1.12))) * M7_13165))), add(x_13160, Value(((num(add(element(S37_13179, 0.0), Value(0.74))) * M7_13165) * num(d_13287)))), Value((num(y_13161) - (num(add(element(S37_13179, 1.0), Value(0.5))) * M7_13165)))}; invoke(t11263, NM(243), SITE(7694), t11264, uint32_t(4)); }); });
(void)({ const Value t11265 = c2_13159; invoke(t11265, NM(185), SITE(7695), nullptr, uint32_t(0)); });
(void)({ const Value t11268 = ({ const Value t11266[] = {({ const Value t11267 = get(o_13163, NM(171), SITE(7696)); truthy(t11267) ? t11267 : TX(83); })}; call(tint4_13168, undefined, t11266, uint32_t(1)); }); set(c2_13159, NM(27), t11268, SITE(7697)); t11268; });
(void)({ const Value t11269 = c2_13159; invoke(t11269, NM(182), SITE(7698), nullptr, uint32_t(0)); });
if (big3_13172) {
{
(void)({ const Value t11270 = line9_13169; set(c2_13159, NM(179), t11270, SITE(7699)); t11270; });
(void)({ const double t11271 = 0.8; set(c2_13159, NM(183), Value(t11271), SITE(7700)); t11271; });
(void)({ const Value t11272 = c2_13159; invoke(t11272, NM(184), SITE(7701), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// leg3 33425
Value f781(Value q2_13260, Value far7_13261, Value hx7_13174, Value h4_13173, Value P15_13171, bool going2_13170, Value bone2_13189, Value shorts_13196, Value o_13163, Value skin3_13183, Value tr_13181, bool big3_13172, Value tint4_13168, Value shoe_13184, Box* few2_13185, Value got_13186, Value c2_13159, Value line9_13169, double w_13166) { Globals& G = *now_; 
Value a2_13262 = listed({add(hx7_13174, Value((truthy(far7_13261) ? (-0.02) : 0.02))), h4_13173}); Value b_13263 = (truthy(get(P15_13171, NM(573), SITE(7750))) ? listed({add(element(q2_13260, 0.0), hx7_13174), add(h4_13173, element(q2_13260, 1.0))}) : listed({add(element(q2_13260, 0.0), Value((going2_13170 ? 0.0 : 0.0))), add(element(q2_13260, 1.0), Value(0.05))})); const Value t11370 = listOf(({ const Value t11368[] = {a2_13262, b_13263, Value(0.432), Value(0.422), Value((truthy(({ const Value t11369 = get(P15_13171, NM(815), SITE(7751)); !truthy(t11369) ? t11369 : Value(!truthy(far7_13261)); })) ? 1.0 : 1.0))}; call(G.joint_1208, undefined, t11368, uint32_t(5)); })); Value kn_13264 = element(t11370, 0.0); Value ft_13265 = element(t11370, 1.0);
if (less(get(P15_13171, NM(617), SITE(7752)), Value(1.2), 1)) {
{
(void)({ const Value t11372 = ({ const Value t11371[] = {element(a2_13262, 0.0), element(ft_13265, 0.0), Value(0.5)}; call(G.mix5_1201, undefined, t11371, uint32_t(3)); }); put(kn_13264, Value(0.0), t11372); t11372; });
(void)({ const Value t11374 = add(({ const Value t11373[] = {element(a2_13262, 1.0), element(ft_13265, 1.0), Value(0.5)}; call(G.mix5_1201, undefined, t11373, uint32_t(3)); }), Value(0.02)); put(kn_13264, Value(1.0), t11374); t11374; });
}
}
(void)({ Value t11377 = listed({a2_13262, kn_13264, ft_13265}); f774(t11377, Value(0.125), (truthy(({ const Value t11376 = shorts_13196; truthy(t11376) ? t11376 : ({ const Value t11375 = get(o_13163, NM(95), SITE(7753)); !truthy(t11375) ? t11375 : Value(!truthy(get(o_13163, NM(798), SITE(7754)))); }); })) ? skin3_13183 : tr_13181), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
if (truthy(({ const Value t11382 = ({ const Value t11381 = ({ Value t11379; t11379 = ({ const Value t11380 = get(o_13163, NM(798), SITE(7755)); if (t11380.none()) goto L11378; get(t11380, NM(632), SITE(7756)); }); L11378: t11379; }); !truthy(t11381) ? t11381 : Value(!truthy(far7_13261)); }); !truthy(t11382) ? t11382 : Value(big3_13172); }))) {
(void)({ Value t11384 = listed({a2_13262, kn_13264, ft_13265}); f776(t11384, 0.03, ({ const Value t11383[] = {get(get(o_13163, NM(798), SITE(7757)), NM(632), SITE(7758))}; call(tint4_13168, undefined, t11383, uint32_t(1)); }), c2_13159, w_13166); });
}
if (truthy(shorts_13196)) {
(void)f774(listed({a2_13262, ({ const Value t11385[] = {a2_13262, kn_13264, Value(0.9)}; call(G.mid2_1204, undefined, t11385, uint32_t(3)); })}), Value(0.15), tr_13181, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166);
}
(void)f774(listed({ft_13265, listed({({ Value t11386 = element(ft_13265, 0.0); add(t11386, Value((truthy(get(P15_13171, NM(573), SITE(7759))) ? 0.0 : 0.11))); }), ({ Value t11387 = element(ft_13265, 1.0); add(t11387, Value((truthy(get(P15_13171, NM(573), SITE(7760))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_13184, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166);
return undefined;
}
// paper 33966
Value w833(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11909 = (num(x_13335) - 0.02); double t11910 = (num(y_13336) - 0.04); f795(Value(t11909), Value(t11910), 0.2, 0.26, ({ const Value t11908[] = {TX(707)}; call(tint4_13327, undefined, t11908, uint32_t(1)); }), undefined, area5_13330); });
}
// handfan 34022
Value w849(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value it_13337 = c.fn->held_()[3];   
(void)({ const Value t11964[] = {listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.14))}), listed({add(x_13335, Value(0.06)), add(y_13336, Value(0.24))}), listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.2))})}), it_13337}; call(area5_13330, undefined, t11964, uint32_t(2)); });
return undefined;
}
// body3 34556
Value f898(Value f3_13555, Box* c2_13416, double tilt2_13466, double drop4_13463, double bob_13461, Value px0_13467, Value py0_13468) { 
(void)({ const Value t12656 = c2_13416->v; invoke(t12656, NM(35), SITE(8356), nullptr, uint32_t(0)); });
if (truthy(({ const double t12658 = ({ const double t12657 = tilt2_13466; truthy(t12657) ? t12657 : drop4_13463; }); truthy(t12658) ? t12658 : bob_13461; }))) {
{
(void)({ const Value t12659 = c2_13416->v; ({ const Value t12660[] = {px0_13467, Value(((num(py0_13468) - drop4_13463) + bob_13461))}; invoke(t12659, NM(201), SITE(8357), t12660, uint32_t(2)); }); });
(void)({ const Value t12661 = c2_13416->v; ({ const Value t12662[] = {Value(tilt2_13466)}; invoke(t12661, NM(650), SITE(8358), t12662, uint32_t(1)); }); });
(void)({ const Value t12663 = c2_13416->v; ({ const Value t12664[] = {Value((-num(px0_13467))), Value((-num(py0_13468)))}; invoke(t12663, NM(201), SITE(8359), t12664, uint32_t(2)); }); });
}
}
(void)call(f3_13555, undefined, nullptr, uint32_t(0));
(void)({ const Value t12665 = c2_13416->v; invoke(t12665, NM(40), SITE(8360), nullptr, uint32_t(0)); });
return undefined;
}
// function 34857
Value w914(const Call& c) { (void)c;   const Value R5_13471 = c.fn->held_()[0];  Value p2_13674 = c[0]; 
return ({ Arr* t13082 = array(1); spread(t13082, p2_13674); const Value t13082r = call(R5_13471, undefined, t13082->a, uint32_t(t13082->n)); keep(t13082); t13082r; });
}
// person 37181
Value f980(Value c2_14284, Value x_14285, Value y_14286, Value m3_14287, Value o_14288) { Globals& G = *now_; if (missing(o_14288)) o_14288 = Value(object()); 
Value n3_14289 = ({ const Value t15686 = get(o_14288, NM(994), SITE(10238)); !t15686.none() ? t15686 : ({ const Value t15685[] = {o_14288}; call(G.own3_1311, undefined, t15685, uint32_t(1)); }); }); bool going2_14290 = ({ Value t15687 = get(o_14288, NM(142), SITE(10239)); !equal(t15687, ({ 0.0; undefined; })); }); Value has10_14291 = (({ Value t15690 = get(o_14288, NM(58), SITE(10242)); isIn(t15690, G.HAS_1310); }) ? ({ Value t15688 = G.HAS_1310; element(t15688, get(o_14288, NM(58), SITE(10240))); }) : ({ const Value t15689 = get(o_14288, NM(58), SITE(10241)); truthy(t15689) ? t15689 : ({ 0.0; undefined; }); })); Value q2_14292 = ({ Obj* t15691 = object(4); copyInto(t15691, o_14288); t15691->put(NM(58), has10_14291); t15691->put(NM(169), ((equal(get(o_14288, NM(58), SITE(10244)), TX(81)) || equal(get(o_14288, NM(58), SITE(10245)), TX(945))) ? ({ const Value t15692 = get(o_14288, NM(169), SITE(10243)); truthy(t15692) ? t15692 : TX(944); }) : ({ 0.0; undefined; }))); t15691->put(NM(154), ({ Value t15694 = ({ const Value t15693 = get(o_14288, NM(154), SITE(10246)); truthy(t15693) ? t15693 : Value(0.0); }); add(t15694, Value((num(n3_14289) * 0.37))); })); Value{t15691}; });
if ((equal(get(o_14288, NM(144), SITE(10247)), TX(71)) || going2_14290)) {
(void)({ const Value t15695 = TX(70); set(q2_14292, NM(144), t15695, SITE(10248)); t15695; });
} else {
if ((!truthy(get(o_14288, NM(144), SITE(10249))) || equal(get(o_14288, NM(144), SITE(10250)), TX(70)))) {
(void)({ const Value t15698 = (equal(get(o_14288, NM(58), SITE(10256)), TX(950)) ? TX(946) : (equal(get(o_14288, NM(58), SITE(10255)), TX(949)) ? TX(947) : (equal(get(o_14288, NM(58), SITE(10254)), TX(648)) ? TX(948) : (truthy(({ const Value t15697 = get(o_14288, NM(58), SITE(10252)); truthy(t15697) ? t15697 : get(o_14288, NM(170), SITE(10253)); })) ? TX(70) : ({ Value t15696 = G.IDLE_1309; element(t15696, Jmod(num(n3_14289), num(lengthOf(G.IDLE_1309, SITE(10251))))); }))))); set(q2_14292, NM(144), t15698, SITE(10257)); t15698; });
} else {
if ((equal(get(o_14288, NM(144), SITE(10258)), TX(951)) && equal(get(o_14288, NM(58), SITE(10259)), TX(952)))) {
(void)({ const Value t15699 = TX(953); set(q2_14292, NM(144), t15699, SITE(10260)); t15699; });
}
}
}
if (truthy(get(o_14288, NM(995), SITE(10261)))) {
(void)({ const Value t15701 = ({ const Value t15700 = listed({Value(0.08), Value(0.37)}); set(q2_14292, NM(800), t15700, SITE(10262)); t15700; }); set(q2_14292, NM(799), t15701, SITE(10263)); t15701; });
} else {
if (truthy(get(o_14288, NM(170), SITE(10264)))) {
(void)({ const Value t15702 = listed({Value(0.2), Value((-0.15))}); set(q2_14292, NM(799), t15702, SITE(10265)); t15702; });
} else {
if (truthy(get(o_14288, NM(219), SITE(10266)))) {
(void)({ const Value t15703 = listed({Value(0.48), Value((-0.12))}); set(q2_14292, NM(799), t15703, SITE(10267)); t15703; });
} else {
if (equal(get(o_14288, NM(58), SITE(10268)), TX(954))) {
(void)({ const Value t15704 = listed({Value(0.28), Value(0.2)}); set(q2_14292, NM(799), t15704, SITE(10269)); t15704; });
} else {
if ((equal(get(o_14288, NM(58), SITE(10270)), TX(648)) && going2_14290)) {
(void)({ const Value t15705 = listed({Value(0.3), Value(0.14)}); set(q2_14292, NM(799), t15705, SITE(10271)); t15705; });
}
}
}
}
}
(void)f763(c2_14284, x_14285, y_14286, m3_14287, q2_14292);
return undefined;
}
Value w980(const Call& c) { (void)c;  return Value(f980(c[0], c[1], c[2], c[3], c[4])); }
// function 39785
Value w1126(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15106 = c.fn->held_()[0];  Value B13_15156 = c[0]; 
(void)({ const Value t17632 = B13_15156; ({ const Value t17633[] = {Value((G.SCOPE_1452 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t17634[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_15106, undefined, t17634, uint32_t(1)); })}; invoke(t17632, NM(245), SITE(11519), t17633, uint32_t(5)); }); });
(void)({ const Value t17635 = B13_15156; ({ const Value t17636[] = {listed({listed({Value((G.SCOPE_1452 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1452 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1452 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1452 + 0.3)), Value(1.12)})}), ({ const Value t17637[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_15106, undefined, t17637, uint32_t(1)); })}; invoke(t17635, NM(307), SITE(11520), t17636, uint32_t(2)); }); });
return undefined;
}
// function 40585
static Sleeper g1219(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15461 = c[0]; 
Value s2_15462 = ({ const Value t18943 = S37_15461; ({ const Value t18944[] = {TX(1317), null, made(SHAPE(246), {add(get(S37_15461, NM(7), SITE(12266)), Value(1.2)), get(S37_15461, NM(139), SITE(12267))})}; invoke(t18943, NM(1065), SITE(12268), t18944, uint32_t(3)); }); }); Value a2_15463 = ({ const Value t18945 = S37_15461; ({ const Value t18946[] = {TX(1008), TX(13)}; invoke(t18945, NM(1064), SITE(12269), t18946, uint32_t(2)); }); });
(void)({ const double t18947 = (-1.0); set(s2_15462, NM(145), Value(t18947), SITE(12270)); t18947; });
(void)(co_await Each{({ const Value t18948 = a2_15463; ({ const Value t18949[] = {get(S37_15461, NM(7), SITE(12271)), get(S37_15461, NM(139), SITE(12272))}; invoke(t18948, NM(1062), SITE(12273), t18949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18950 = S37_15461; ({ const Value t18951[] = {Value(0.5)}; invoke(t18950, NM(1001), SITE(12274), t18951, uint32_t(1)); }); })});
(void)({ const Value t18952 = S37_15461; ({ const Value t18953[] = {TX(1318), Value((-14.0)), a2_15463}; invoke(t18952, NM(1048), SITE(12275), t18953, uint32_t(3)); }); });
(void)({ const Value t18954 = TX(1282); set(a2_15463, NM(144), t18954, SITE(12276)); t18954; });
(void)(co_await Each{({ const Value t18955 = S37_15461; ({ const Value t18956[] = {Value(1.3)}; invoke(t18955, NM(1001), SITE(12277), t18956, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18957 = a2_15463; ({ const Value t18958[] = {Value((num(get(S37_15461, NM(7), SITE(12278))) - 1.6)), get(S37_15461, NM(139), SITE(12279)), made(SHAPE(240), {Value(true)})}; invoke(t18957, NM(1062), SITE(12280), t18958, uint32_t(3)); }); })});
(void)({ const double t18959 = 1.0; set(a2_15463, NM(145), Value(t18959), SITE(12281)); t18959; });
(void)(co_await Each{({ const Value t18960 = a2_15463; ({ const Value t18961[] = {TX(800), Value(2.0)}; invoke(t18960, NM(1066), SITE(12282), t18961, uint32_t(2)); }); })});
Value b_15464 = ({ const Value t18962 = S37_15461; ({ const Value t18963[] = {TX(1083), TX(9)}; invoke(t18962, NM(1064), SITE(12283), t18963, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18964 = b_15464; ({ const Value t18965[] = {add(get(S37_15461, NM(7), SITE(12284)), Value(2.3)), get(S37_15461, NM(139), SITE(12285))}; invoke(t18964, NM(1062), SITE(12286), t18965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18966 = b_15464; ({ const Value t18967[] = {TX(1112), Value(2.5), made(SHAPE(231), {Value((-1.0))})}; invoke(t18966, NM(1066), SITE(12287), t18967, uint32_t(3)); }); })});
(void)({ const bool t18968 = true; set(s2_15462, NM(1070), Value(t18968), SITE(12288)); t18968; });
(void)({ const Value t18969 = TX(1004); set(b_15464, NM(58), t18969, SITE(12289)); t18969; });
(void)(co_await Each{({ const Value t18970 = S37_15461; ({ const Value t18971[] = {({ const Value t18972 = b_15464; ({ const Value t18973[] = {TX(1086), Value(3.0)}; invoke(t18972, NM(1066), SITE(12290), t18973, uint32_t(2)); }); }), ({ const Value t18974 = a2_15463; ({ const Value t18975[] = {TX(1259), Value(3.0)}; invoke(t18974, NM(1066), SITE(12291), t18975, uint32_t(2)); }); })}; invoke(t18970, NM(300), SITE(12292), t18971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18976 = b_15464; ({ const Value t18977[] = {Value(1.0)}; invoke(t18976, NM(581), SITE(12293), t18977, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18978 = a2_15463; ({ const Value t18979[] = {TX(1010), Value(1.5)}; invoke(t18978, NM(1066), SITE(12294), t18979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18980 = a2_15463; ({ const Value t18981[] = {Value((-1.0))}; invoke(t18980, NM(581), SITE(12295), t18981, uint32_t(1)); }); })});
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40904
Value w1271(const Call& c) { (void)c;   const Value S37_15562 = c.fn->held_()[0]; const Value T5_15564 = c.fn->held_()[1];  Value i_15568 = c[0]; 
return ({ const Value t19672 = S37_15562; ({ const Value t19673[] = {element(T5_15564, 0.0), null, made(SHAPE(246), {({ Value t19674 = add(get(S37_15562, NM(7), SITE(12781)), Value(1.2)); add(t19674, Value((num(i_15568) * 0.3))); }), Value((num(get(S37_15562, NM(139), SITE(12782))) - 0.06))})}; invoke(t19672, NM(1065), SITE(12783), t19673, uint32_t(3)); }); });
}
// function 40938
Value w1277(const Call& c) { (void)c;     Value a2_15580 = c[0]; 
return ({ const Value t19715 = a2_15580; ({ const Value t19716[] = {TX(1113), Value(2.0)}; invoke(t19715, NM(1066), SITE(12808), t19716, uint32_t(2)); }); });
}
// function 41783
static Sleeper g1401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_15858 = c.fn->held_()[0]; const Value S37_15853 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21639 = o_15858; ({ const Value t21640[] = {add(get(S37_15853, NM(7), SITE(14084)), Value(2.0)), get(S37_15853, NM(139), SITE(14085))}; invoke(t21639, NM(1062), SITE(14086), t21640, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21641 = o_15858; ({ const Value t21642[] = {TX(1086), Value(2.0)}; invoke(t21641, NM(1066), SITE(14087), t21642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21643 = o_15858; invoke(t21643, NM(581), SITE(14088), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41871
Value w1420(const Call& c) { (void)c;     Value a2_15899 = c[0]; 
return Value(({ const bool t21946 = true; set(a2_15899, NM(1093), Value(t21946), SITE(14299)); t21946; }));
}
// function 42358
static Sleeper g1465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15992 = c.fn->held_()[0]; const Value D10_15990 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22866 = a2_15992; ({ const Value t22867[] = {add(D10_15990, Value(0.4)), Value(25.6), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t22866, NM(1062), SITE(14953), t22867, uint32_t(3)); }); })});
(void)({ const double t22868 = (-1.0); set(a2_15992, NM(145), Value(t22868), SITE(14954)); t22868; });
(void)({ const Value t22870 = ({ const Value t22869 = TX(1259); set(a2_15992, NM(487), t22869, SITE(14955)); t22869; }); set(a2_15992, NM(144), t22870, SITE(14956)); t22870; });
co_return undefined;
}
Value w1465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42387
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15995 = c[0]; 
Value a2_15996 = ({ const Value t22875 = S37_15995; ({ const Value t22876[] = {({ Obj* t22877 = object(5); copyInto(t22877, ({ const Value t22878 = S37_15995; ({ const Value t22879[] = {TX(996)}; invoke(t22878, NM(696), SITE(14961), t22879, uint32_t(1)); }); })); t22877->put(NM(94), Value(1.0)); t22877->put(NM(305), Value(1.0)); t22877->put(NM(165), Value(1.0)); t22877->put(NM(823), Value(1.0)); Value{t22877}; }), TX(13)}; invoke(t22875, NM(1064), SITE(14962), t22876, uint32_t(2)); }); }); Value g_15997 = ({ const Value t22880 = S37_15995; ({ const Value t22881[] = {TX(1328), a2_15996, made(SHAPE(188), {Value(0.55)})}; invoke(t22880, NM(1065), SITE(14963), t22881, uint32_t(3)); }); });
(void)({ const Value t22882 = TX(1017); set(a2_15996, NM(58), t22882, SITE(14964)); t22882; });
(void)(co_await Each{({ const Value t22883 = a2_15996; ({ const Value t22884[] = {get(S37_15995, NM(7), SITE(14965)), get(S37_15995, NM(139), SITE(14966)), made(SHAPE(229), {Value(0.9)})}; invoke(t22883, NM(1062), SITE(14967), t22884, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22885 = a2_15996; ({ const Value t22886[] = {TX(998), Value(4.0), made(SHAPE(140), {TX(1017)})}; invoke(t22885, NM(1066), SITE(14968), t22886, uint32_t(3)); }); })});
(void)({ const Value t22887 = S37_15995; ({ const Value t22888[] = {TX(1268), Value((-10.0)), a2_15996}; invoke(t22887, NM(1048), SITE(14969), t22888, uint32_t(3)); }); });
Value b_15998 = ({ const Value t22889 = S37_15995; ({ const Value t22890[] = {TX(1008), TX(9)}; invoke(t22889, NM(1064), SITE(14970), t22890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22891 = b_15998; ({ const Value t22892[] = {add(get(S37_15995, NM(7), SITE(14971)), Value(2.4)), get(S37_15995, NM(139), SITE(14972))}; invoke(t22891, NM(1062), SITE(14973), t22892, uint32_t(2)); }); })});
(void)({ const Value t22893 = S37_15995; ({ const Value t22894[] = {TX(1318), Value((-12.0)), b_15998}; invoke(t22893, NM(1048), SITE(14974), t22894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22895 = S37_15995; ({ const Value t22896[] = {({ const Value t22897 = b_15998; ({ const Value t22898[] = {TX(1259), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22897, NM(1066), SITE(14975), t22898, uint32_t(3)); }); }), ({ const Value t22899 = a2_15996; ({ const Value t22900[] = {TX(1291), Value(2.0)}; invoke(t22899, NM(1066), SITE(14976), t22900, uint32_t(2)); }); })}; invoke(t22895, NM(300), SITE(14977), t22896, uint32_t(2)); }); })});
(void)({ const bool t22901 = true; set(g_15997, NM(1067), Value(t22901), SITE(14978)); t22901; });
(void)(co_await Each{({ const Value t22902 = g_15997; ({ const Value t22903[] = {add(get(S37_15995, NM(7), SITE(14979)), Value(1.5)), Value((num(get(S37_15995, NM(139), SITE(14980))) - 0.1)), made(SHAPE(229), {Value(1.6)})}; invoke(t22902, NM(1062), SITE(14981), t22903, uint32_t(3)); }); })});
(void)({ const Value t22904 = S37_15995; ({ const Value t22905[] = {({ const Value t22906 = b_15998; ({ const Value t22907[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22906, NM(581), SITE(14982), t22907, uint32_t(2)); }); })}; invoke(t22904, NM(343), SITE(14983), t22905, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22908 = a2_15996; ({ const Value t22909[] = {TX(1056), Value(2.4)}; invoke(t22908, NM(1066), SITE(14984), t22909, uint32_t(2)); }); })});
(void)({ const Value t22910 = S37_15995; ({ const Value t22911[] = {TX(1057), Value((-12.0)), a2_15996}; invoke(t22910, NM(1048), SITE(14985), t22911, uint32_t(3)); }); });
(void)({ const bool t22912 = false; set(g_15997, NM(1067), Value(t22912), SITE(14986)); t22912; });
if (({ Value t22913 = get(get(S37_15995, NM(1071), SITE(14987)), NM(1005), SITE(14988)); !equal(t22913, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t22914 = S37_15995; ({ const Value t22915[] = {({ const Value t22916 = Value(function(w1468, "", 0, {S37_15995}, 0)); call(t22916, undefined, nullptr, uint32_t(0)); })}; invoke(t22914, NM(343), SITE(14989), t22915, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22917 = a2_15996; ({ const Value t22918[] = {Value(14.0), made(SHAPE(287), {Value(false)})}; invoke(t22917, NM(388), SITE(14990), t22918, uint32_t(2)); }); })});
(void)({ const Value t22919 = TX(1017); set(a2_15996, NM(58), t22919, SITE(14991)); t22919; });
}
}
(void)(co_await Each{({ const Value t22920 = a2_15996; ({ const Value t22921[] = {Value(1.0), made(SHAPE(229), {Value(1.0)})}; invoke(t22920, NM(581), SITE(14992), t22921, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22922 = S37_15995; ({ const Value t22923[] = {Value(12.0)}; invoke(t22922, NM(1001), SITE(14993), t22923, uint32_t(1)); }); })});
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42848
Value w1518(const Call& c) { (void)c;   const Value S37_16126 = c.fn->held_()[0];  Value __16129 = c[0]; Value i_16130 = c[1]; 
Value a2_16131 = ({ const Value t23714 = S37_16126; ({ const Value t23715[] = {({ const Value t23716 = S37_16126; ({ const Value t23717[] = {TX(1219), TX(995), TX(1045), TX(1219), TX(1042)}; invoke(t23716, NM(1063), SITE(15496), t23717, uint32_t(5)); }); }), TX(13)}; invoke(t23714, NM(1064), SITE(15497), t23715, uint32_t(2)); }); });
(void)({ const Value t23718 = a2_16131; const Value t23720 = get(t23718, NM(7), SITE(15498)); const double t23721 = (num(t23720) - num(i_16130)); set(t23718, NM(7), Value(t23721), SITE(15499)); t23721; });
return a2_16131;
}
// function 43559
Value w1599(const Call& c) { (void)c;     Value q2_16381 = c[0]; 
return Value(!truthy(get(q2_16381, NM(1004), SITE(16511))));
}
// function 43567
static Sleeper g1600(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16382 = c[0]; 
Value a2_16383 = ({ const Value t25278 = S37_16382; ({ const Value t25279[] = {({ const Value t25280 = S37_16382; ({ const Value t25281[] = {TX(996), TX(1219), TX(1003), TX(1042)}; invoke(t25280, NM(1063), SITE(16512), t25281, uint32_t(4)); }); }), ({ const Value t25282 = S37_16382; ({ const Value t25283[] = {TX(13), TX(9)}; invoke(t25282, NM(1063), SITE(16513), t25283, uint32_t(2)); }); })}; invoke(t25278, NM(1064), SITE(16514), t25279, uint32_t(2)); }); }); Value k_16384 = (truthy(({ const Value t25286 = S37_16382; ({ const Value t25287[] = {Value(0.4)}; invoke(t25286, NM(254), SITE(16516), t25287, uint32_t(1)); }); })) ? ({ const Value t25284 = S37_16382; ({ const Value t25285[] = {TX(1276), TX(13)}; invoke(t25284, NM(1064), SITE(16515), t25285, uint32_t(2)); }); }) : null);
(void)({ const Value t25288 = ({ 0.0; undefined; }); set(a2_16383, NM(58), t25288, SITE(16517)); t25288; });
if (truthy(k_16384)) {
{
(void)({ const Value t25289 = ({ 0.0; undefined; }); set(k_16384, NM(58), t25289, SITE(16518)); t25289; });
(void)({ const Value t25290 = S37_16382; ({ const Value t25291[] = {({ const Value t25292 = k_16384; ({ const Value t25293[] = {add(get(G.WC_1448, NM(127), SITE(16519)), Value(2.2)), Value(23.9), G.slow2_1487}; invoke(t25292, NM(1062), SITE(16520), t25293, uint32_t(3)); }); })}; invoke(t25290, NM(343), SITE(16521), t25291, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25294 = a2_16383; ({ const Value t25295[] = {add(get(G.WC_1448, NM(127), SITE(16522)), Value(1.25)), Value(24.2), G.slow2_1487}; invoke(t25294, NM(1062), SITE(16523), t25295, uint32_t(3)); }); })});
(void)({ const double t25296 = (-1.0); set(a2_16383, NM(145), Value(t25296), SITE(16524)); t25296; });
(void)(co_await Each{({ const Value t25297 = a2_16383; ({ const Value t25298[] = {TX(212), Value(2.0)}; invoke(t25297, NM(1066), SITE(16525), t25298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25299 = a2_16383; ({ const Value t25300[] = {TX(1252), ({ const Value t25301 = S37_16382; ({ const Value t25302[] = {Value(6.0), Value(10.0)}; invoke(t25301, NM(146), SITE(16526), t25302, uint32_t(2)); }); })}; invoke(t25299, NM(1066), SITE(16527), t25300, uint32_t(2)); }); })});
(void)({ const Value t25303 = S37_16382; ({ const Value t25304[] = {TX(1461), Value((-22.0)), a2_16383}; invoke(t25303, NM(1048), SITE(16528), t25304, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25305 = a2_16383; ({ const Value t25306[] = {TX(1138), Value(1.4)}; invoke(t25305, NM(1066), SITE(16529), t25306, uint32_t(2)); }); })});
if (truthy(k_16384)) {
{
(void)(co_await Each{({ const Value t25307 = k_16384; ({ const Value t25308[] = {add(get(G.WC_1448, NM(127), SITE(16530)), Value(1.6)), Value(24.1), G.slow2_1487}; invoke(t25307, NM(1062), SITE(16531), t25308, uint32_t(3)); }); })});
(void)({ const double t25309 = (-1.0); set(k_16384, NM(145), Value(t25309), SITE(16532)); t25309; });
(void)(co_await Each{({ const Value t25310 = S37_16382; ({ const Value t25311[] = {({ const Value t25312 = a2_16383; ({ const Value t25313[] = {TX(1111), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25312, NM(1066), SITE(16533), t25313, uint32_t(3)); }); }), ({ const Value t25314 = k_16384; ({ const Value t25315[] = {TX(69), Value(5.0)}; invoke(t25314, NM(1066), SITE(16534), t25315, uint32_t(2)); }); })}; invoke(t25310, NM(300), SITE(16535), t25311, uint32_t(2)); }); })});
(void)({ const Value t25316 = S37_16382; ({ const Value t25317[] = {TX(1461), Value((-22.0)), k_16384}; invoke(t25316, NM(1048), SITE(16536), t25317, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25318 = k_16384; ({ const Value t25319[] = {TX(1282), Value(1.4)}; invoke(t25318, NM(1066), SITE(16537), t25319, uint32_t(2)); }); })});
(void)({ const Value t25320 = S37_16382; ({ const Value t25321[] = {({ const Value t25322 = k_16384; ({ const Value t25323[] = {Value(1.0), G.slow2_1487}; invoke(t25322, NM(581), SITE(16538), t25323, uint32_t(2)); }); })}; invoke(t25320, NM(343), SITE(16539), t25321, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t25324 = a2_16383; ({ const Value t25325[] = {Value(1.0), G.slow2_1487}; invoke(t25324, NM(581), SITE(16540), t25325, uint32_t(2)); }); })});
co_return undefined;
}
Value w1600(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1600(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 43900
static Sleeper g1637(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16483 = c[0]; Value a2_16484 = c[1]; Value secs2_16485 = c[2]; 
Value t_16486 = secs2_16485;
while (less(t_16486, Value(0.0), 1)) {
{
Value s2_16487 = ({ const Value t25936 = S37_16483; ({ const Value t25937[] = {Value(2.5), Value(7.0)}; invoke(t25936, NM(146), SITE(16935), t25937, uint32_t(2)); }); }); Value k_16488 = ({ const Value t25938 = S37_16483; ({ const Value t25939[] = {TX(69), TX(69), TX(68), TX(68), TX(1086), TX(1273), TX(1320), TX(1547), TX(1055), TX(1060), TX(1006)}; invoke(t25938, NM(1063), SITE(16936), t25939, uint32_t(11)); }); });
(void)(t_16486 = Value((num(t_16486) - num(s2_16487))));
if (truthy(({ const bool t25940 = less(get(get(S37_16483, NM(577), SITE(16937)), NM(1088), SITE(16938)), Value(0.55), 1); !t25940 ? Value(t25940) : get(S37_16483, NM(994), SITE(16939)); }))) {
{
(void)({ const Value t25941 = a2_16484; ({ const Value t25942[] = {get(S37_16483, NM(994), SITE(16940))}; invoke(t25941, NM(122), SITE(16941), t25942, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25943 = a2_16484; ({ const Value t25944[] = {({ const Value t25945 = S37_16483; ({ const Value t25946[] = {TX(1138), TX(1086), TX(1259), TX(800)}; invoke(t25945, NM(1063), SITE(16942), t25946, uint32_t(4)); }); }), Value(2.4)}; invoke(t25943, NM(1066), SITE(16943), t25944, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_16488, TX(1547))) {
(void)({ const Value t25947 = a2_16484; ({ const Value t25948[] = {TX(1547), Value((-24.0))}; invoke(t25947, NM(1108), SITE(16944), t25948, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t25949 = a2_16484; ({ const Value t25950[] = {k_16488, ((equal(k_16488, TX(1547)) || equal(k_16488, TX(1055))) ? Value(3.3) : s2_16487), made(SHAPE(257), {((equal(k_16488, TX(68)) || equal(k_16488, TX(1060))) ? TX(68) : get(a2_16484, NM(58), SITE(16945))), (truthy(({ const Value t25951 = S37_16483; ({ const Value t25952[] = {Value(0.3)}; invoke(t25951, NM(254), SITE(16948), t25952, uint32_t(1)); }); })) ? Value((-num(get(a2_16484, NM(145), SITE(16946))))) : get(a2_16484, NM(145), SITE(16947)))})}; invoke(t25949, NM(1066), SITE(16949), t25950, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 43914
static Sleeper g1638(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16489 = c[0]; Value a2_16490 = c[1]; Value b_16491 = c[2]; Value secs2_16492 = c[3]; 
(void)({ const Value t25953 = a2_16490; ({ const Value t25954[] = {b_16491}; invoke(t25953, NM(122), SITE(16950), t25954, uint32_t(1)); }); });
(void)({ const Value t25955 = b_16491; ({ const Value t25956[] = {a2_16490}; invoke(t25955, NM(122), SITE(16951), t25956, uint32_t(1)); }); });
Value t_16493 = secs2_16492; Value who3_16494 = Value(0.0);
while (less(t_16493, Value(0.0), 1)) {
{
Value s2_16495 = ({ const Value t25957 = S37_16489; ({ const Value t25958[] = {Value(2.0), Value(5.0)}; invoke(t25957, NM(146), SITE(16952), t25958, uint32_t(2)); }); });
(void)(t_16493 = Value((num(t_16493) - num(s2_16495))));
const Value t25959 = listOf((truthy(who3_16494) ? listed({a2_16490, b_16491}) : listed({b_16491, a2_16490}))); Value p_16496 = element(t25959, 0.0); Value q2_16497 = element(t25959, 1.0);
(void)(who3_16494 = Value(!truthy(who3_16494)));
(void)({ const Value t25960 = TX(67); set(p_16496, NM(144), t25960, SITE(16953)); t25960; });
(void)({ const Value t25963 = ({ const Value t25961 = S37_16489; ({ const Value t25962[] = {TX(69), TX(1273), TX(1086), TX(70)}; invoke(t25961, NM(1063), SITE(16954), t25962, uint32_t(4)); }); }); set(q2_16497, NM(144), t25963, SITE(16955)); t25963; });
(void)({ const double t25965 = ({ const double t25964 = 0.0; set(q2_16497, NM(153), Value(t25964), SITE(16956)); t25964; }); set(p_16496, NM(153), Value(t25965), SITE(16957)); t25965; });
if (truthy(({ const Value t25966 = S37_16489; ({ const Value t25967[] = {Value(0.18)}; invoke(t25966, NM(254), SITE(16958), t25967, uint32_t(1)); }); }))) {
{
(void)({ const Value t25968 = TX(1056); set(q2_16497, NM(144), t25968, SITE(16959)); t25968; });
(void)({ const Value t25969 = S37_16489; ({ const Value t25970[] = {(truthy(get(q2_16497, NM(85), SITE(16960))) ? TX(1366) : TX(1057)), Value((-20.0)), q2_16497}; invoke(t25969, NM(1048), SITE(16961), t25970, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t25971 = S37_16489; ({ const Value t25972[] = {s2_16495}; invoke(t25971, NM(1001), SITE(16962), t25972, uint32_t(1)); }); })});
}
}
(void)({ const Value t25974 = ({ const Value t25973 = TX(70); set(b_16491, NM(144), t25973, SITE(16963)); t25973; }); set(a2_16490, NM(144), t25974, SITE(16964)); t25974; });
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// starSide 55076
Value f1873(Value p_18354, Value s2_18355) { Globals& G = *now_; if (missing(s2_18355)) s2_18355 = Value(object()); 
Value hot3_18356 = ({ const Value t30620 = get(s2_18355, NM(88), SITE(20026)); truthy(t30620) ? t30620 : Value(0.0); });
(void)({ const Value t30621 = p_18354; ({ const Value t30622[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1765), G.INK5_1829, Value(0.06)}; invoke(t30621, NM(158), SITE(20027), t30622, uint32_t(7)); }); });
(void)({ const Value t30623 = p_18354; ({ const Value t30624[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1722), G.INK5_1829, Value(0.02)}; invoke(t30623, NM(158), SITE(20028), t30624, uint32_t(7)); }); });
(void)({ const Value t30625 = p_18354; ({ const Value t30626[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1756), Value(0.075)}; invoke(t30625, NM(285), SITE(20029), t30626, uint32_t(3)); }); });
for (Walk t30627(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t30627.next();) { Value a2_18371 = t30627.now();
if ((less(a2_18371, Value(8.0), 0) || equal(a2_18371, Value(8.0)))) {
(void)f1874(((num(a2_18371) * num(G.TAU30_1828)) / 9.0), p_18354, hot3_18356, s2_18355);
}
}
for (Walk t30628(listed({Value(4.0), Value(3.0)})); t30628.next();) { Value a2_18372 = t30628.now();
(void)f1874(((num(a2_18372) * num(G.TAU30_1828)) / 9.0), p_18354, hot3_18356, s2_18355);
}
for (Walk t30629(listed({Value(2.0)})); t30629.next();) { Value a2_18373 = t30629.now();
(void)f1874(((num(a2_18373) * num(G.TAU30_1828)) / 9.0), p_18354, hot3_18356, s2_18355);
}
(void)({ const Value t30630 = p_18354; ({ const Value t30631[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t30632 = p_18354; ({ const Value t30633[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1749)}), listed({Value(0.6), TX(1743)}), listed({Value(1.0), TX(1712)})}; invoke(t30632, NM(266), SITE(20030), t30633, uint32_t(7)); }); })}; invoke(t30630, NM(254), SITE(20031), t30631, uint32_t(2)); }); });
(void)({ const Value t30634 = p_18354; ({ const Value t30635[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1829, Value(0.006)}; invoke(t30634, NM(204), SITE(20032), t30635, uint32_t(3)); }); });
(void)({ const Value t30636 = p_18354; ({ const Value t30637[] = {Value(0.46), Value(0.0), Value(function(w1876, "", 1, {}, 2)), Value((-0.12))}; invoke(t30636, NM(458), SITE(20033), t30637, uint32_t(4)); }); });
if (!equal(get(s2_18355, NM(1314), SITE(20034)), Value(0.0))) {
{
(void)({ const Value t30638 = p_18354; ({ const Value t30639[] = {Value((-0.02)), Value((-0.54)), Value(function(w1877, "", 1, {hot3_18356}, 2))}; invoke(t30638, NM(458), SITE(20035), t30639, uint32_t(3)); }); });
if (less(hot3_18356, Value(0.5), 0)) {
(void)({ const Value t30640 = p_18354; ({ const Value t30641[] = {Value(0.1), Value((-0.4)), Value(function(w1878, "", 1, {}, 2)), Value((-0.75))}; invoke(t30640, NM(458), SITE(20036), t30641, uint32_t(4)); }); });
} else {
(void)({ const Value t30642 = p_18354; ({ const Value t30643[] = {Value(0.1), Value((-0.4)), Value(function(w1879, "", 1, {}, 2)), Value(0.0)}; invoke(t30642, NM(458), SITE(20037), t30643, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1873(const Call& c) { (void)c;  return Value(f1873(c[0], c[1])); }
// holes2 56317
Value f1974(double w_19074, Value a2_19075, Value b_19076, Value smear_19036, Value A_3_19054) { Globals& G = *now_; 
Value l_19077 = Value(array());
if (less(smear_19036, Value(5.0), 0)) {
{
{ double j_19078 = std::floor((num(a2_19075) / G.CELL7_1594));
for (; less(Value(({ double t31982 = j_19078; (t31982 * G.CELL7_1594); })), b_19076, 0); (j_19078 = (j_19078 + 1.0))) {
for (Walk t31983(({ const Value t31984 = A_3_19054; ({ const Value t31985[] = {Value(j_19078), Value(w_19074)}; invoke(t31984, NM(1343), SITE(20856), t31985, uint32_t(2)); }); })); t31983.next();) { Value g_19079 = t31983.now();
if ((less(element(g_19079, 1.0), a2_19075, 1) && less(element(g_19079, 0.0), b_19076, 0))) {
(void)({ const Value t31986 = l_19077; ({ const Value t31987[] = {g_19079}; invoke(t31986, NM(2), SITE(20857), t31987, uint32_t(1)); }); });
}
}
} }
}
}
return l_19077;
}
// function 56599
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const bool flat11_19319 = truthy(c.fn->held_()[0]); const double X02_19324 = num(c.fn->held_()[1]); const double soft9_19315 = num(c.fn->held_()[2]); const double W9_19322 = num(c.fn->held_()[3]); const Value hx7_19320 = c.fn->held_()[4]; const double Y02_19325 = num(c.fn->held_()[5]); const double Hh_19323 = num(c.fn->held_()[6]); const Value css12_19288 = c.fn->held_()[7]; const Value mixc17_19289 = c.fn->held_()[8]; const Value BLACK22_19294 = c.fn->held_()[9]; const Value c2_19284 = c.fn->held_()[10]; const double r_19326 = num(c.fn->held_()[11]); const Value L3_19290 = c.fn->held_()[12]; const Value now4_19303 = c.fn->held_()[13];  Value k_19327 = c[0]; Value n3_19328 = c[1]; 
Value cx_19329 = (flat11_19319 ? Value(((X02_19324 + (soft9_19315 / 2.0)) + ((W9_19322 * num(add(n3_19328, Value(0.5)))) / 3.0))) : hx7_19320); double cy_19330 = (flat11_19319 ? (Y02_19325 + (Hh_19323 / 2.0)) : (Y02_19325 + ((Hh_19323 * num(add(n3_19328, Value(0.5)))) / 3.0))); bool on13_19331 = f2036(k_19327, now4_19303);
(void)({ const Value t32287 = (on13_19331 ? ({ const Value t32284[] = {element(G.LAMP3_1887, k_19327)}; call(css12_19288, undefined, t32284, uint32_t(1)); }) : ({ const Value t32285[] = {({ const Value t32286[] = {element(G.LAMP3_1887, k_19327), BLACK22_19294, Value(0.82)}; call(mixc17_19289, undefined, t32286, uint32_t(3)); })}; call(css12_19288, undefined, t32285, uint32_t(1)); })); set(c2_19284, NM(27), t32287, SITE(21073)); t32287; });
(void)({ const Value t32288 = c2_19284; invoke(t32288, NM(180), SITE(21074), nullptr, uint32_t(0)); });
(void)({ const Value t32289 = c2_19284; ({ const Value t32290[] = {cx_19329, Value(cy_19330), Value(r_19326), Value(0.0), Value(7.0)}; invoke(t32289, NM(196), SITE(21075), t32290, uint32_t(5)); }); });
(void)({ const Value t32291 = c2_19284; invoke(t32291, NM(182), SITE(21076), nullptr, uint32_t(0)); });
if (on13_19331) {
{
double R5_19332 = (r_19326 * (3.0 + (4.5 * num(get(L3_19290, NM(224), SITE(21077)))))); Value g_19333 = ({ const Value t32292 = c2_19284; ({ const Value t32293[] = {cx_19329, Value(cy_19330), Value(0.0), cx_19329, Value(cy_19330), Value(R5_19332)}; invoke(t32292, NM(44), SITE(21078), t32293, uint32_t(6)); }); });
(void)({ const Value t32294 = g_19333; ({ const Value t32295[] = {Value(0.0), ({ const Value t32296[] = {element(G.LAMP3_1887, k_19327), Value(0.55)}; call(css12_19288, undefined, t32296, uint32_t(2)); })}; invoke(t32294, NM(45), SITE(21079), t32295, uint32_t(2)); }); });
(void)({ const Value t32297 = g_19333; ({ const Value t32298[] = {Value(0.4), ({ const Value t32299[] = {element(G.LAMP3_1887, k_19327), Value(0.2)}; call(css12_19288, undefined, t32299, uint32_t(2)); })}; invoke(t32297, NM(45), SITE(21080), t32298, uint32_t(2)); }); });
(void)({ const Value t32300 = g_19333; ({ const Value t32301[] = {Value(1.0), ({ const Value t32302[] = {element(G.LAMP3_1887, k_19327), Value(0.0)}; call(css12_19288, undefined, t32302, uint32_t(2)); })}; invoke(t32300, NM(45), SITE(21081), t32301, uint32_t(2)); }); });
(void)({ const Value t32303 = g_19333; set(c2_19284, NM(27), t32303, SITE(21082)); t32303; });
(void)({ const Value t32304 = c2_19284; ({ const Value t32305[] = {Value((num(cx_19329) - R5_19332)), Value((cy_19330 - R5_19332)), Value((2.0 * R5_19332)), Value((2.0 * R5_19332))}; invoke(t32304, NM(46), SITE(21083), t32305, uint32_t(4)); }); });
}
}
return undefined;
}
// function 57093
Value w2061(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_19437 = c.fn->held_()[0]; const Value own__19435 = c.fn->held_()[1]; const Value sun9_19398 = c.fn->held_()[2]; const Value sun2_19397 = c.fn->held_()[3]; const Value L3_19406 = c.fn->held_()[4]; const Value az_19374 = c.fn->held_()[5]; const Value angle_19368 = c.fn->held_()[6]; const Value el2_19370 = c.fn->held_()[7]; const double fog_19386 = num(c.fn->held_()[8]); const Value deck4_19408 = c.fn->held_()[9]; const Value rain2_19376 = c.fn->held_()[10]; const double low9_19387 = num(c.fn->held_()[11]); const double cw_19440 = num(c.fn->held_()[12]); const Value mood_19415 = c.fn->held_()[13]; const Value half6_19371 = c.fn->held_()[14]; const double D10_19367 = num(c.fn->held_()[15]);  Value x_19621 = c[0]; Value ve_19622 = c[1]; Value lay3_19623 = c[2]; 
(void)f2046(x_19621, one9_19437, 0.0, own__19435, az_19374, angle_19368, D10_19367);
Value s2_19624 = f2047(0.0, ({ const Value t32980[] = {ve_19622, Value(0.5), Value(45.0)}; call(G.clamp4_256, undefined, t32980, uint32_t(3)); }), one9_19437); Value src_19625 = (truthy(lay3_19623) ? sun9_19398 : sun2_19397); Value F7_19626 = element(get(L3_19406, NM(1241), SITE(21254)), lay3_19623);
double da_19627 = ({ double t32982 = std::fabs((num(az_19374) - num(({ const Value t32981[] = {x_19621}; call(angle_19368, undefined, t32981, uint32_t(1)); })))); Jmod(t32982, G.TAU32_1898); });
if ((da_19627 > M_PI)) {
(void)(da_19627 = ({ double t32983 = G.TAU32_1898; (t32983 - da_19627); }));
}
double c2_19628 = (0.5 + (0.5 * std::cos(da_19627))); double k_19629 = (num(F7_19626) * (0.24 + ((0.76 * c2_19628) * c2_19628))); Value day_2_19630 = ({ const Value t32984[] = {el2_19370, Value(1.0), Value(12.0)}; call(G.ease_259, undefined, t32984, uint32_t(3)); }); Value a1_19631 = ({ const Value t32985[] = {element(src_19625, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_256, undefined, t32985, uint32_t(3)); }); Value b1_19632 = ({ const Value t32986[] = {element(src_19625, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_256, undefined, t32986, uint32_t(3)); }); double fl_19633 = (1.0 - fog_19386);
double dusk5_19634 = (1.0 - num(day_2_19630)); Value under14_19635 = listed({Value(({ Value t32991 = ({ Value t32990 = element(s2_19624, 0.0); add(t32990, Value(((({ double t32989 = ({ double t32987 = (0.045 * num(day_2_19630)); (t32987 * (1.0 - (0.9 * num(deck4_19408)))); }); (t32989 - (((0.055 * dusk5_19634) * (1.0 - k_19629)) * num(({ const Value t32988[] = {el2_19370, Value((-7.0)), Value((-2.0))}; call(G.ease_259, undefined, t32988, uint32_t(3)); })))); }) + (0.075 * k_19629)) * fl_19633))); }); (num(t32991) - (0.05 * num(rain2_19376))); })), ({ const Value t32992[] = {Value((num(element(s2_19624, 1.0)) * 0.5)), Value((num(a1_19631) * 0.6)), Value(((0.72 * k_19629) * fl_19633))}; call(G.mix3_257, undefined, t32992, uint32_t(3)); }), ({ const Value t32993[] = {Value(((num(element(s2_19624, 2.0)) * 0.5) - 0.004)), Value((num(b1_19632) * 0.56)), Value(((0.7 * k_19629) * fl_19633))}; call(G.mix3_257, undefined, t32993, uint32_t(3)); })}); Value rim4_19636 = listed({({ Value t32996 = element(s2_19624, 0.0); add(t32996, Value((({ double t32995 = (({ double t32994 = (0.115 * num(day_2_19630)); (t32994 * (1.0 - (0.55 * num(deck4_19408)))); }) + (0.135 * k_19629)); (t32995 + (0.02 * num(get(L3_19406, NM(351), SITE(21255))))); }) * fl_19633))); }), ({ const Value t32997[] = {Value((num(element(s2_19624, 1.0)) * 0.4)), Value((num(a1_19631) * 0.7)), Value((((0.82 * k_19629) * fl_19633) + (((0.25 * num(day_2_19630)) * low9_19387) * fl_19633)))}; call(G.mix3_257, undefined, t32997, uint32_t(3)); }), ({ const Value t32998[] = {Value((num(element(s2_19624, 2.0)) * 0.35)), Value((num(b1_19632) * 0.76)), Value((((0.82 * k_19629) * fl_19633) + (((0.25 * num(day_2_19630)) * low9_19387) * fl_19633)))}; call(G.mix3_257, undefined, t32998, uint32_t(3)); })});
if ((cw_19440 < 0.01)) {
return listed({({ Arr* t32999 = array(1); spread(t32999, under14_19635); const Value t32999r = call(G.rgb5_1908, undefined, t32999->a, uint32_t(t32999->n)); keep(t32999); t32999r; }), ({ Arr* t33000 = array(1); spread(t33000, rim4_19636); const Value t33000r = call(G.rgb5_1908, undefined, t33000->a, uint32_t(t33000->n)); keep(t33000); t33000r; })});
}
double hu_19637 = (({ Value t33005 = ({ Value t33003 = ({ const Value t33001[] = {Value(4.0), Value((truthy(lay3_19623) ? 54.0 : 62.0)), ({ const Value t33002[] = {el2_19370, Value((truthy(lay3_19623) ? (-5.0) : (-3.0))), Value((truthy(lay3_19623) ? 3.0 : 4.0))}; call(G.ease_259, undefined, t33002, uint32_t(3)); })}; call(G.mix3_257, undefined, t33001, uint32_t(3)); }); add(t33003, Value((8.0 * num(mood_19415)))); }); (num(t33005) - (12.0 * num(({ const Value t33004[] = {Value((-num(half6_19371))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t33004, uint32_t(3)); })))); }) * D10_19367); double C6_19638 = ((0.05 + (0.088 * k_19629)) * (truthy(lay3_19623) ? 0.82 : 1.0)); double g_19639 = (cw_19440 * num(({ const Value t33006[] = {Value(k_19629), Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t33006, uint32_t(3)); }))); double l0_19640 = ((Jmax(num(element(s2_19624, 0.0)), 0.3) - 0.13) + (0.05 * k_19629)); Value l1_19641 = ({ const Value t33007[] = {element(s2_19624, 0.0), Value(Jmin(0.82, ({ Value t33009 = add(element(s2_19624, 0.0), Value(0.2)); Jmax(num(t33009), (0.6 + (0.1 * num(({ const Value t33008[] = {el2_19370, Value((-3.0)), Value(3.0)}; call(G.ease_259, undefined, t33008, uint32_t(3)); }))))); }))), Value(k_19629)}; call(G.mix3_257, undefined, t33007, uint32_t(3)); });
return listed({({ const Value t33010[] = {({ const Value t33011[] = {element(under14_19635, 0.0), Value(l0_19640), Value(g_19639)}; call(G.mix3_257, undefined, t33011, uint32_t(3)); }), ({ const Value t33012[] = {element(under14_19635, 1.0), Value(((num(element(s2_19624, 1.0)) * 0.5) + 0.012)), Value(g_19639)}; call(G.mix3_257, undefined, t33012, uint32_t(3)); }), ({ const Value t33013[] = {element(under14_19635, 2.0), Value(((num(element(s2_19624, 2.0)) * 0.35) - 0.022)), Value(g_19639)}; call(G.mix3_257, undefined, t33013, uint32_t(3)); })}; call(G.rgb5_1908, undefined, t33010, uint32_t(3)); }), ({ const Value t33014[] = {({ const Value t33015[] = {element(rim4_19636, 0.0), l1_19641, Value(g_19639)}; call(G.mix3_257, undefined, t33015, uint32_t(3)); }), ({ const Value t33016[] = {element(rim4_19636, 1.0), Value((C6_19638 * std::cos(hu_19637))), Value(g_19639)}; call(G.mix3_257, undefined, t33016, uint32_t(3)); }), ({ const Value t33017[] = {element(rim4_19636, 2.0), Value((C6_19638 * std::sin(hu_19637))), Value(g_19639)}; call(G.mix3_257, undefined, t33017, uint32_t(3)); })}; call(G.rgb5_1908, undefined, t33014, uint32_t(3)); })});
}
// w 57161
Value f2066(double x_19663, double n3_19664) { 
double i_19665 = Jmin((n3_19664 - 2.0), std::floor(x_19663)); double t_19666 = (x_19663 - i_19665); double u_19667 = (1.0 - t_19666);
return listed({Value(i_19665), Value(((((-0.5) * t_19666) * u_19667) * u_19667)), Value((1.0 + ((t_19666 * t_19666) * ((1.5 * t_19666) - 2.5)))), Value((1.0 + ((u_19667 * u_19667) * ((1.5 * u_19667) - 2.5)))), Value(((((-0.5) * u_19667) * t_19666) * t_19666))});
}
// h22 59256
Value f2113(double X_20445, Value R22_20443, Box* land2_19918, double n3_20424, Box* f3_19921, double dx2_20442, Value world_19902) { 
return (truthy(R22_20443) ? ({ Value t35430 = get(R22_20443, NM(203), SITE(22881)); element(t35430, ({ const Value t35428 = land2_19918->v; ({ const Value t35429[] = {Value((n3_20424 + 1.0)), f3_19921->v, Value(Jround((X_20445 / dx2_20442)))}; invoke(t35428, NM(1417), SITE(22882), t35429, uint32_t(3)); }); })); }) : Value(({ Value t35435 = ({ const Value t35431 = world_19902; ({ const Value t35432[] = {Value(X_20445)}; invoke(t35431, NM(42), SITE(22883), t35432, uint32_t(1)); }); }); (num(t35435) - num(({ const Value t35433 = land2_19918->v; ({ const Value t35434[] = {Value(X_20445), Value(30.0)}; invoke(t35433, NM(333), SITE(22884), t35434, uint32_t(2)); }); }))); })));
}
// p 59475
Value f2135(double d_20619, Value z_20620, Value H6_20621, Box* PX_19936, Value X_20613, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
return listed({f2364(add(X_20613, Value(d_20619)), z_20620, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(H6_20621, z_20620, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// ribs3 59575
Value f2144(double n3_20684, Value z_20685, double dx_20686, double i0_20687, double N8_20688, Value x02_20689, Value col_20690, Value k2_20691, Box* c2_19900, Box* Y_20060, Box* SP_20002, Box* B13_20061, Value world_19902, Box* airy2_19998, Box* L3_19957, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(k2_20691)) k2_20691 = Value(1.0); 
(void)({ const Value t35832 = c2_19900->v; invoke(t35832, NM(180), SITE(23087), nullptr, uint32_t(0)); });
{ Box* i_20692 = box(Value(2.0));
for (bool t35833 = false;; t35833 = true) { if (t35833) { i_20692 = box(i_20692->v); (i_20692->v = Value((num(i_20692->v) + 1.0)));
 } if (!less(i_20692->v, Value((N8_20688 - 2.0)), 0)) break;
{
double up6_20693 = ({ Value t35834 = element(Y_20060->v, i_20692->v); (num(t35834) - num(element(Y_20060->v, (num(i_20692->v) - 1.0)))); }); double dn_20694 = ({ Value t35835 = element(Y_20060->v, add(i_20692->v, Value(1.0))); (num(t35835) - num(element(Y_20060->v, i_20692->v))); });
if ((((up6_20693 < (-0.6)) && (dn_20694 > 0.2)) || ((up6_20693 < (-1.5)) && (dn_20694 > (-0.5))))) {
{
Value X_20695 = add(x02_20689, Value(({ Value t35836 = i_20692->v; (num(t35836) * num(SP_20002->v)); }))); double j_20696 = num(add(Value(i0_20687), i_20692->v)); double l_20697 = ({ Value t35840 = ({ const Value t35837[] = {Value((({ Value t35838 = element(B13_20061->v, i_20692->v); (num(t35838) - num(element(Y_20060->v, i_20692->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_256, undefined, t35837, uint32_t(3)); }); (num(t35840) * (0.5 + (0.7 * num(({ const Value t35839[] = {get(world_19902, NM(137), SITE(23088)), Value(733.0), Value(j_20696), Value(n3_20684)}; call(G.hash_260, undefined, t35839, uint32_t(4)); }))))); });
double e_20698 = (0.7 + (0.6 * num(({ const Value t35841[] = {get(world_19902, NM(137), SITE(23089)), Value(734.0), Value(j_20696), Value(n3_20684)}; call(G.hash_260, undefined, t35841, uint32_t(4)); }))));

(void)({ const Value t35842 = c2_19900->v; ({ const Value t35843[] = {X_20695, element(Y_20060->v, i_20692->v)}; invoke(t35842, NM(187), SITE(23090), t35843, uint32_t(2)); }); });
(void)f2145(0.1, (0.34 * e_20698), X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.05, 0.52, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.19, 1.0, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.23, (0.62 * e_20698), X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.33, 0.74, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.34, 0.45, X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
(void)f2145(0.5, (0.52 * e_20698), X_20695, l_20697, x02_20689, SP_20002, N8_20688, c2_19900, Y_20060, i_20692);
double m3_20700 = num(i_20692->v);
while (((m3_20700 < (N8_20688 - 1.0)) && ({ Value t35845 = add(x02_20689, Value(({ double t35844 = m3_20700; (t35844 * num(SP_20002->v)); }))); less(t35845, add(X_20695, Value((l_20697 * 0.45))), 0); }))) {
(m3_20700 = (m3_20700 + 1.0));
}
(void)({ const Value t35846 = c2_19900->v; ({ const Value t35847[] = {add(x02_20689, Value(({ double t35848 = m3_20700; (t35848 * num(SP_20002->v)); }))), Value(({ Value t35849 = element(Y_20060->v, m3_20700); Jmax(num(t35849), num(element(Y_20060->v, i_20692->v))); }))}; invoke(t35846, NM(186), SITE(23091), t35847, uint32_t(2)); }); });
(void)({ const Value t35850 = c2_19900->v; invoke(t35850, NM(185), SITE(23092), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t35856 = c2_19900->v; ({ const Value t35855 = ({ const Value t35851[] = {({ const Value t35852[] = {col_20690, G.BLACK7_1975, Value(0.5)}; call(G.mixc2_1897, undefined, t35852, uint32_t(3)); }), Value(({ double t35854 = ({ double t35853 = (0.17 * num(k2_20691)); (t35853 * (1.0 - f2383(z_20685, st4_19903, here3_19928))); }); (t35854 * (0.35 + (0.65 * num(get(L3_19957->v, NM(293), SITE(23093)))))); }))}; call(G.css2_1896, undefined, t35851, uint32_t(2)); }); set(t35856, NM(27), t35855, SITE(23094)); t35855; }); });
(void)({ const Value t35857 = c2_19900->v; invoke(t35857, NM(182), SITE(23095), nullptr, uint32_t(0)); });
return undefined;
}
// track3 61508
Value f2279(Value q2_21690, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Box* L3_19957, Box* ground5_19993, Box* c2_19900, Box* frost_19990, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
double z0_21691 = (num(f2408(get(q2_21690, NM(78), SITE(24670)), world_19902)) - 0.02); Value z1_21692 = add(get(q2_21690, NM(139), SITE(24671)), Value(1.5));
Value col_21694 = ({ const Value t38614[] = {({ const Value t38615 = L3_19957->v; ({ const Value t38616[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t38615, NM(297), SITE(24672), t38616, uint32_t(1)); }); }), ground5_19993->v, Value(0.45)}; call(G.mixc2_1897, undefined, t38614, uint32_t(3)); });
(void)f2281((-1.0), (-0.32), 0.85, c2_19900, z0_21691, z1_21692, frost_19990, col_21694, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
(void)f2281(0.32, 1.0, 0.85, c2_19900, z0_21691, z1_21692, frost_19990, col_21694, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
(void)f2281((-0.32), 0.32, 0.4, c2_19900, z0_21691, z1_21692, frost_19990, col_21694, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
return undefined;
}
// function 61581
Value w2291(const Call& c) { (void)c;   Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_21743 = c[0]; 
return f2293(t_21743, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
// span7 62285
Value f2350(double z2_22145, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* dz_19913, Box* f3_19921, Box* right_19935) { 
return listed({Value(((num(s2_19923->v) - (({ double t40223 = (num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(25643)))); (t40223 * num(add(Value(z2_22145), dz_19913->v))); }) / num(f3_19921->v))) - 1.0)), add(add(s2_19923->v, Value((({ double t40224 = (num(right_19935->v) - num(carX_19931->v)); (t40224 * num(add(Value(z2_22145), dz_19913->v))); }) / num(f3_19921->v)))), Value(1.0))});
}
// get 58360
Value w2396(const Call& c) { (void)c;   const Value q2_22387 = c.fn->held_()[0]; const Value v2_22388 = c.fn->held_()[1];   
Value w2_22389 = ({ const Value t40361 = ({ const Value t40359 = ({ const Value t40357 = ({ const Value t40355 = get(construct(global(NM(1528), SITE(25705)), nullptr, uint32_t(0)), NM(1529), SITE(25706)); ({ const Value t40356[] = {TX(1944)}; invoke(t40355, NM(20), SITE(25707), t40356, uint32_t(1)); }); }); ({ const Value t40358[] = {Value(2.0), Value(4.0)}; invoke(t40357, NM(232), SITE(25708), t40358, uint32_t(2)); }); }); ({ const Value t40360[] = {Value(function(w2397, "", 1, {}, 2))}; invoke(t40359, NM(16), SITE(25709), t40360, uint32_t(1)); }); }); ({ const Value t40362[] = {TX(1945)}; invoke(t40361, NM(17), SITE(25710), t40362, uint32_t(1)); }); });
(void)({ Value t40366 = global(NM(1526), SITE(25712)); Value t40367 = add(add(q2_22387, TX(231)), w2_22389); ({ const Value t40365 = add(({ const Value t40364 = ({ Value t40363 = global(NM(1526), SITE(25711)); element(t40363, add(add(q2_22387, TX(231)), w2_22389)); }); truthy(t40364) ? t40364 : Value(0.0); }), Value(1.0)); put(t40366, t40367, t40365); t40365; }); });
return v2_22388;
}
// at15 62703
Value f2485(double i_22899, Value H6_22863, double i0_22860, double R5_22859) { 
return element(H6_22863, ((i_22899 - i0_22860) + R5_22859));
}
// function 63901
Value w2512(const Call& c) { (void)c;   const Value K_22982 = c.fn->held_()[0]; const Value R5_22988 = c.fn->held_()[1]; const double d_22999 = num(c.fn->held_()[2]);  Value z_23000 = c[0]; 
return listed({({ const Value t41345 = K_22982; ({ const Value t41346[] = {({ Value t41351 = ({ const Value t41347 = R5_22988; ({ const Value t41348[] = {z_23000}; invoke(t41347, NM(114), SITE(26439), t41348, uint32_t(1)); }); }); add(t41351, Value(((d_22999 * num(({ const Value t41349 = R5_22988; ({ const Value t41350[] = {z_23000}; invoke(t41349, NM(4), SITE(26440), t41350, uint32_t(1)); }); }))) / 2.0))); }), z_23000}; invoke(t41345, NM(323), SITE(26441), t41346, uint32_t(2)); }); }), ({ const Value t41352 = K_22982; ({ const Value t41353[] = {({ const Value t41354 = get(K_22982, NM(79), SITE(26442)); ({ const Value t41355[] = {({ Value t41360 = ({ const Value t41356 = R5_22988; ({ const Value t41357[] = {z_23000}; invoke(t41356, NM(114), SITE(26443), t41357, uint32_t(1)); }); }); add(t41360, Value(((d_22999 * num(({ const Value t41358 = R5_22988; ({ const Value t41359[] = {z_23000}; invoke(t41358, NM(4), SITE(26444), t41359, uint32_t(1)); }); }))) / 2.0))); }), z_23000}; invoke(t41354, NM(54), SITE(26445), t41355, uint32_t(2)); }); }), z_23000}; invoke(t41352, NM(324), SITE(26446), t41353, uint32_t(2)); }); })});
}
// Yb 64340
double f2524(Value b_23072, Value y_23047, Value m3_23048) { 
return (num(y_23047) - (num(b_23072) * num(m3_23048)));
}
Value w2524(const Call& c) { (void)c; const Value y_23047 = c.fn->held_()[0]; const Value m3_23048 = c.fn->held_()[1]; return Value(f2524(c[0], y_23047, m3_23048)); }
// foot8 68102
Value f2646(Value K2_23948, Value P16_23949, Value glow_2_23950, Value k_23909, Value W9_23907, Value H6_23908, Value tops2_23917) { Globals& G = *now_; 
if (equal(k_23909, Value(6.0))) {
for (Walk t43165(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t43165.next();) { const Value t43166 = listOf(t43165.now()); Value a2_23951 = element(t43166, 0.0); Value h4_23952 = element(t43166, 1.0);
{
double w_23953 = 0.32; double d_23954 = ((w_23953 * 0.3) * num(W9_23907));
(void)({ const Value t43167[] = {K2_23948, P16_23949, listed({listed({Value((num(W9_23907) * num(a2_23951))), Value(0.0)}), listed({Value((num(W9_23907) * num(a2_23951))), Value(((num(H6_23908) * num(h4_23952)) - d_23954))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value((w_23953 * 0.2)))))), Value((num(H6_23908) * num(h4_23952)))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value((w_23953 * 0.8)))))), Value((num(H6_23908) * num(h4_23952)))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value(w_23953))))), Value(((num(H6_23908) * num(h4_23952)) - d_23954))}), listed({Value((num(W9_23907) * num(add(a2_23951, Value(w_23953))))), Value(0.0)})}), glow_2_23950, Value(0.42)}; call(G.LIT3_2255, undefined, t43167, uint32_t(5)); });
}
}
} else {
(void)({ const Value t43168[] = {K2_23948, P16_23949, ({ Arr* t43169 = array(3); t43169->push(listed({Value(0.0), Value(0.0)})); spread(t43169, ({ const Value t43170 = tops2_23917; ({ const Value t43171[] = {Value(function(w2647, "", 1, {W9_23907, H6_23908}, 2))}; invoke(t43170, NM(16), SITE(27549), t43171, uint32_t(1)); }); })); t43169->push(listed({W9_23907, Value(0.0)})); Value{t43169}; }), glow_2_23950, Value(0.42)}; call(G.LIT3_2255, undefined, t43168, uint32_t(5)); });
}
return undefined;
}
// at15 75519
Value f2801(double a2_24939, double b_24940, Value k_24941, Value x02_24884, Value SP_24886, Value Y_24887, Value K_24879, Value n3_24880, Value i0_24882) { Globals& G = *now_; 
return (less(k_24941, Value(0.0), 1) ? listed({add(x02_24884, Value((num(({ const Value t45514[] = {Value(a2_24939), Value(b_24940), k_24941}; call(G.mix3_257, undefined, t45514, uint32_t(3)); })) * num(SP_24886)))), ({ const Value t45515[] = {element(Y_24887, a2_24939), element(Y_24887, b_24940), k_24941}; call(G.mix3_257, undefined, t45515, uint32_t(3)); }), ({ const Value t45516[] = {Value(f2799(a2_24939, K_24879, n3_24880, i0_24882)), Value(f2799(b_24940, K_24879, n3_24880, i0_24882)), k_24941}; call(G.mix3_257, undefined, t45516, uint32_t(3)); })}) : listed({add(x02_24884, Value((a2_24939 * num(SP_24886)))), element(Y_24887, a2_24939), Value(f2799(a2_24939, K_24879, n3_24880, i0_24882))}));
}
// function 76501
Value w2848(const Call& c) { (void)c;   const double X_25294 = num(c.fn->held_()[0]);  Value q2_25298 = c[0]; 
return Value(((equal(get(q2_25298, NM(57), SITE(29390)), TX(61)) && less(Value(X_25294), add(get(q2_25298, NM(78), SITE(29391)), Value(30.0)), 1)) && (X_25294 < (num(get(q2_25298, NM(76), SITE(29392))) - 40.0))));
}
// function 81060
Value w2992(const Call& c) { (void)c;   const Value world_26541 = c.fn->held_()[0]; const Value K_26528 = c.fn->held_()[1];  Value q2_26557 = c[0]; 
return Value((less(f2991(q2_26557, world_26541, K_26528), Value(6000.0), 0) ? 1.0 : 0.0));
}
// r 85349
Value f3043(double e_27028, Value world_27007, Value n3_26992, Box* i_27019) { Globals& G = *now_; 
return ({ const Value t49888[] = {get(world_27007, NM(137), SITE(31448)), Value(((1660.0 + e_27028) + (num(n3_26992) * 9.0))), i_27019->v}; call(G.hash_260, undefined, t49888, uint32_t(3)); });
}
// function 85394
Value w3046(const Call& c) { (void)c;     Value b_27065 = c[0]; 
return ({ const Value t49966 = get(b_27065, NM(399), SITE(31510)); !truthy(t49966) ? t49966 : Value(less(get(b_27065, NM(59), SITE(31511)), Value(1450.0), 1)); });
}
// lay 91494
Value w3175(const Call& c) { Globals& G = *now_; (void)c;     Value K_28235 = c[0]; Value key7_28236 = c[1]; Value w_28237 = c[2]; Value lo_28238 = c[3]; Value hi_28239 = c[4]; Value x_28240 = c[5]; Value y_28241 = c[6]; Value m3_28242 = c[7]; Value paint4_28243 = c[8]; Value t52604 = c[9]; if (t52604.undef()) t52604 = get(get(K_28235, NM(192), SITE(33036)), NM(224), SITE(33037)); Value n3_28244 = t52604; Value t52605 = c[10]; if (t52605.undef()) t52605 = Value(object()); const Value t52606 = t52605; needObject(t52606); Value t52607 = get(t52606, NM(919), SITE(33038)); if (t52607.undef()) t52607 = Value(false); Value down5_28245 = t52607; Value t52608 = get(t52606, NM(126), SITE(33039)); if (t52608.undef()) t52608 = Value(1.0); Value a2_28246 = t52608; Value t52609 = get(t52606, NM(1127), SITE(33040)); if (t52609.undef()) t52609 = Value(false); Value flip4_28247 = t52609; 
if (truthy(get(K_28235, NM(1632), SITE(33041)))) {
{
(void)({ const Value t52610 = K_28235; ({ const Value t52611[] = {TX(2183), made(SHAPE(489), {key7_28236, w_28237, lo_28238, hi_28239, x_28240, Value((1.0 / num(m3_28242))), Value((-num(y_28241))), paint4_28243, down5_28245, a2_28246, flip4_28247})}; invoke(t52610, NM(1632), SITE(33042), t52611, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t52613 = ({ Value t52612 = x_28240; add(t52612, Value(((num(w_28237) * num(m3_28242)) / 2.0))); }); less(t52613, Value((num(get(get(K_28235, NM(113), SITE(33043)), NM(7), SITE(33044))) - 2.0)), 0); }) || ({ double t52615 = ({ Value t52614 = x_28240; (num(t52614) - ((num(w_28237) * num(m3_28242)) / 2.0)); }); less(Value(t52615), add(get(K_28235, NM(327), SITE(33045)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t52616 = K_28235; needObject(t52616); Value c2_28248 = get(t52616, NM(160), SITE(33046)); Value S37_28249 = f3173(key7_28236, w_28237, lo_28238, hi_28239, m3_28242, paint4_28243); Value o_28250 = get(c2_28248, NM(30), SITE(33047));
if (!truthy(S37_28249)) {
{
(void)({ const Value t52617 = c2_28248; invoke(t52617, NM(35), SITE(33048), nullptr, uint32_t(0)); });
(void)({ const Value t52618 = c2_28248; ({ const Value t52619[] = {x_28240, y_28241}; invoke(t52618, NM(201), SITE(33049), t52619, uint32_t(2)); }); });
(void)({ const Value t52620 = c2_28248; ({ const Value t52621[] = {(truthy(flip4_28247) ? Value((-num(m3_28242))) : m3_28242), (truthy(down5_28245) ? m3_28242 : Value((-num(m3_28242))))}; invoke(t52620, NM(176), SITE(33050), t52621, uint32_t(2)); }); });
(void)({ const double t52622 = (num(o_28250) * num(a2_28246)); set(c2_28248, NM(30), Value(t52622), SITE(33051)); t52622; });
(void)({ const Value t52623[] = {({ const Value t52624[] = {c2_28248, Value((less(n3_28244, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_28242)))}; construct(G.Brush_2972, t52624, uint32_t(3)); })}; call(paint4_28243, undefined, t52623, uint32_t(1)); });
(void)({ const Value t52625 = c2_28248; invoke(t52625, NM(40), SITE(33052), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t52626 = down5_28245; truthy(t52626) ? t52626 : flip4_28247; }))) {
{
(void)({ const Value t52627 = c2_28248; invoke(t52627, NM(35), SITE(33053), nullptr, uint32_t(0)); });
(void)({ const Value t52628 = c2_28248; ({ const Value t52629[] = {x_28240, y_28241}; invoke(t52628, NM(201), SITE(33054), t52629, uint32_t(2)); }); });
(void)({ const Value t52630 = c2_28248; ({ const Value t52631[] = {Value((truthy(flip4_28247) ? (-1.0) : 1.0)), Value((truthy(down5_28245) ? (-1.0) : 1.0))}; invoke(t52630, NM(176), SITE(33055), t52631, uint32_t(2)); }); });
(void)(x_28240 = (y_28241 = Value(0.0)));
}
}
double X_28251 = ({ Value t52632 = x_28240; (num(t52632) - ((num(get(S37_28249, NM(4), SITE(33056))) / 2.0) * num(m3_28242))); }); double Y_28252 = ({ Value t52633 = y_28241; (num(t52633) - (num(get(S37_28249, NM(664), SITE(33057))) * num(m3_28242))); }); double W9_28253 = (num(get(S37_28249, NM(4), SITE(33058))) * num(m3_28242)); double H6_28254 = (num(get(S37_28249, NM(203), SITE(33059))) * num(m3_28242));
(void)({ const double t52634 = (num(o_28250) * num(a2_28246)); set(c2_28248, NM(30), Value(t52634), SITE(33060)); t52634; });
if ((less(n3_28244, Value(0.995), 0) || less(a2_28246, Value(1.0), 0))) {
(void)({ const Value t52635 = c2_28248; ({ const Value t52636[] = {get(S37_28249, NM(293), SITE(33061)), Value(X_28251), Value(Y_28252), Value(W9_28253), Value(H6_28254)}; invoke(t52635, NM(47), SITE(33062), t52636, uint32_t(5)); }); });
}
if (less(n3_28244, Value(0.005), 1)) {
{
(void)({ const double t52637 = ((num(o_28250) * num(a2_28246)) * num(n3_28244)); set(c2_28248, NM(30), Value(t52637), SITE(33063)); t52637; });
(void)({ const Value t52638 = c2_28248; ({ const Value t52639[] = {get(S37_28249, NM(352), SITE(33064)), Value(X_28251), Value(Y_28252), Value(W9_28253), Value(H6_28254)}; invoke(t52638, NM(47), SITE(33065), t52639, uint32_t(5)); }); });
}
}
(void)({ const Value t52640 = o_28250; set(c2_28248, NM(30), t52640, SITE(33066)); t52640; });
if (truthy(({ const Value t52641 = down5_28245; truthy(t52641) ? t52641 : flip4_28247; }))) {
(void)({ const Value t52642 = c2_28248; invoke(t52642, NM(40), SITE(33067), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 92735
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28415 = c.fn->held_()[0];  Value B13_28417 = c[0]; 
return ({ const Value t52945 = G.TOWER2_2979; const Value t52946 = element(t52945, get(D10_28415, NM(57), SITE(33287))); ({ const Value t52947[] = {B13_28417, get(D10_28415, NM(4), SITE(33288)), get(D10_28415, NM(203), SITE(33289)), get(D10_28415, NM(1636), SITE(33290))}; call(t52946, t52945, t52947, uint32_t(4)); }); });
}
// y 92753
Value f3204(double X_28441, Value K_28428, Value Q6_28429, double drop4_28432, Value z_28430) { 
return ({ const Value t53006 = K_28428; ({ const Value t53007[] = {Value((num(({ const Value t53008 = Q6_28429; ({ const Value t53009[] = {Value(X_28441)}; invoke(t53008, NM(392), SITE(33323), t53009, uint32_t(1)); }); })) - drop4_28432)), z_28430}; invoke(t53006, NM(324), SITE(33324), t53007, uint32_t(2)); }); });
}
// line9 92863
Value f3213(double h4_28530, double w_28531, Value col_28532, Value c2_28515, Value K_28510, double a2_28521, double z_28512, double G17_28524, double b_28522, Value Q6_28511, double H6_28513) { 
(void)({ const Value t53232 = c2_28515; invoke(t53232, NM(180), SITE(33470), nullptr, uint32_t(0)); });
(void)({ const Value t53233 = c2_28515; ({ const Value t53234[] = {({ const Value t53235 = K_28510; ({ const Value t53236[] = {Value(a2_28521), Value(z_28512)}; invoke(t53235, NM(323), SITE(33471), t53236, uint32_t(2)); }); }), f3212(a2_28521, h4_28530, K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53233, NM(187), SITE(33472), t53234, uint32_t(2)); }); });
{ double X_28533 = (std::ceil((a2_28521 / G17_28524)) * G17_28524);
for (; (X_28533 < b_28522); (void)(X_28533 = (X_28533 + G17_28524))) {
(void)({ const Value t53238 = c2_28515; ({ const Value t53239[] = {({ const Value t53240 = K_28510; ({ const Value t53241[] = {Value(X_28533), Value(z_28512)}; invoke(t53240, NM(323), SITE(33473), t53241, uint32_t(2)); }); }), f3212(X_28533, h4_28530, K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53238, NM(186), SITE(33474), t53239, uint32_t(2)); }); });
} }
(void)({ const Value t53242 = c2_28515; ({ const Value t53243[] = {({ const Value t53244 = K_28510; ({ const Value t53245[] = {Value(b_28522), Value(z_28512)}; invoke(t53244, NM(323), SITE(33475), t53245, uint32_t(2)); }); }), f3212(b_28522, h4_28530, K_28510, Q6_28511, H6_28513, z_28512)}; invoke(t53242, NM(186), SITE(33476), t53243, uint32_t(2)); }); });
(void)({ const Value t53246 = col_28532; set(c2_28515, NM(179), t53246, SITE(33477)); t53246; });
(void)({ const double t53247 = w_28531; set(c2_28515, NM(183), Value(t53247), SITE(33478)); t53247; });
(void)({ const Value t53248 = c2_28515; invoke(t53248, NM(184), SITE(33479), nullptr, uint32_t(0)); });
return undefined;
}
// function 93254
Value w3253(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28690 = c.fn->held_()[0]; const double X_28766 = num(c.fn->held_()[1]); const double z_28768 = num(c.fn->held_()[2]); const Value busy3_28685 = c.fn->held_()[3]; const Value time_28683 = c.fn->held_()[4]; const Value r_28765 = c.fn->held_()[5]; const Value K_28678 = c.fn->held_()[6]; const Value seen2_28688 = c.fn->held_()[7]; const Value Q6_28679 = c.fn->held_()[8];   
(void)f3237(TX(2203), Value(X_28766), Value(z_28768), Value(6.0), Value(3.0), Value(1.0), G.PLAY_3047, seen2_28688, K_28678, Q6_28679);
if (less(busy3_28685, Value(0.4), 1)) {
{ double e_28778 = 0.0;
for (; (e_28778 < 3.0); (e_28778 = (e_28778 + 1.0))) {
{
double u_28779 = (std::sin(({ double t53800 = (num(time_28683) * (0.5 + (0.2 * num(({ const Value t53799[] = {Value((6.0 + e_28778))}; call(r_28765, undefined, t53799, uint32_t(1)); }))))); (t53800 + (e_28778 * 2.0)); })) * 2.6);
(void)f3219(K_28678, Value((X_28766 + u_28779)), Value((z_28768 - 0.3)), ({ Obj* t53801 = object(7); copyInto(t53801, f3216(Value(std::floor((num(({ const Value t53802[] = {Value((9.0 + e_28778))}; call(r_28765, undefined, t53802, uint32_t(1)); })) * 1000000.0))))); t53801->put(NM(164), Value(0.62)); t53801->put(NM(362), Value((e_28778 == 1.0))); t53801->put(NM(142), Value(Jmod(({ double t53803 = (num(time_28683) * 6.0); (t53803 + e_28778); }), 10000.0))); t53801->put(NM(145), Value(((std::cos(({ double t53805 = (num(time_28683) * (0.5 + (0.2 * num(({ const Value t53804[] = {Value((6.0 + e_28778))}; call(r_28765, undefined, t53804, uint32_t(1)); }))))); (t53805 + (e_28778 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t53801->put(NM(167), Value(0.0)); t53801->put(NM(50), Value(e_28778)); Value{t53801}; }), MISSING);
}
} }
}
return undefined;
}
// look 93289
Value w3263(const Call& c) { (void)c;     Value id_28790 = c[0]; 
return ({ Obj* t53841 = object(6); copyInto(t53841, f3216(id_28790)); t53841->put(NM(94), ({ Value t53842 = listed({TX(2205), TX(2206), TX(2191)}); element(t53842, Jmod(num(id_28790), 3.0)); })); t53841->put(NM(95), Value(0.0)); t53841->put(NM(167), Value(0.0)); t53841->put(NM(169), Value(0.0)); t53841->put(NM(164), Value(0.97)); Value{t53841}; });
}
// at15 98147
double f3528(double i_30697, double n3_30693, double R5_30692) { 
double q2_30698 = (((i_30697 / n3_30693) * 2.0) - 1.0);
return ((Jsign(q2_30698) * Jpow(std::fabs(q2_30698), 1.9)) * R5_30692);
}
// run9 98305
Value f3539(Value f3_30823, Value N8_30789, Value ok2_30807) { 
Value l_30824 = Value(array());
{ double i_30825 = 0.0;
for (; less(Value(i_30825), N8_30789, 2); (i_30825 = (i_30825 + 1.0))) {
{
if ((less(Value(i_30825), N8_30789, 0) && less(element(ok2_30807, i_30825), Value(0.5), 1))) {
(void)({ const Value t58392 = l_30824; ({ const Value t58393[] = {Value(i_30825)}; invoke(t58392, NM(2), SITE(36629), t58393, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_30824, SITE(36630)), Value(2.0), 1)) {
(void)({ const Value t58394[] = {l_30824}; call(f3_30823, undefined, t58394, uint32_t(1)); });
}
(void)(l_30824 = Value(array()));
}
}
}
} }
return undefined;
}
// till2 98315
Value f3540(Value i_30826, Value j_30827, double g_30828, Value here3_30808, Value H22_30806, Value Y_30793, Value x02_30790, Value SP_30792) { Globals& G = *now_; 
if (!less(element(here3_30808, j_30827), Value(0.5), 1)) {
return null;
}
double a2_30829 = ({ Value t58395 = element(H22_30806, i_30826); (num(t58395) - num(element(Y_30793, i_30826))); }); double b_30830 = ({ Value t58396 = element(H22_30806, j_30827); (num(t58396) - num(element(Y_30793, j_30827))); }); Value t_30831 = ({ const Value t58397[] = {Value(((a2_30829 - g_30828) / ({ const double t58398 = (a2_30829 - b_30830); truthy(t58398) ? t58398 : 1.0; })))}; call(G.clamp4_256, undefined, t58397, uint32_t(1)); });
return listed({add(x02_30790, Value((num(({ const Value t58399[] = {i_30826, j_30827, t_30831}; call(G.mix3_257, undefined, t58399, uint32_t(3)); })) * num(SP_30792)))), ({ const Value t58400[] = {element(Y_30793, i_30826), element(Y_30793, j_30827), t_30831}; call(G.mix3_257, undefined, t58400, uint32_t(3)); }), ({ const Value t58401[] = {element(H22_30806, i_30826), element(H22_30806, j_30827), t_30831}; call(G.mix3_257, undefined, t58401, uint32_t(3)); })});
}
// there2 98417
Value f3557(double i_30939, double q2_30940, double a2_30890, double b_30891, Value TH2_30899, Value all6_30898, Value sd_30888, Value n3_30870, Value top3_30896) { Globals& G = *now_; 
Value o_30941 = ({ const Value t58665[] = {Value((i_30939 - a2_30890)), Value(0.0), Value((b_30891 - a2_30890))}; call(G.clamp4_256, undefined, t58665, uint32_t(3)); }); double at15_30942 = ((((q2_30940 * ((b_30891 - a2_30890) + 3.0)) + i_30939) - a2_30890) + 1.0);
if (({ Value t58666 = element(TH2_30899, at15_30942); !equal(t58666, ({ 0.0; undefined; })); })) {
return element(TH2_30899, at15_30942);
}
Value D10_30943 = element(all6_30898, o_30941); Value way3_30944 = (((i_30939 < a2_30890) || (i_30939 > b_30891)) ? ({ const Value t58667[] = {sd_30888, add(Value(3587.0), n3_30870), Value(((i_30939 * 0.09) + (q2_30940 * 1.3)))}; call(G.noise_261, undefined, t58667, uint32_t(3)); }) : ({ const Value t58669 = get(D10_30943, NM(111), SITE(36779)); const Value t58670 = Value(q2_30940); Value t58668 = element(t58669, t58670); if (t58668.none()) { t58668 = ({ const Value t58671[] = {sd_30888, add(Value(3587.0), n3_30870), Value(((i_30939 * 0.09) + (q2_30940 * 1.3)))}; call(G.noise_261, undefined, t58671, uint32_t(3)); }); put(t58669, t58670, t58668); } t58668; }));
return Value(({ const double t58678 = ({ double t58677 = ({ Value t58673 = element(top3_30896, o_30941); Jmin(num(t58673), num(element(top3_30896, ({ const Value t58672[] = {add(o_30941, Value(Jround((11.0 * num(way3_30944))))), Value(0.0), Value((b_30891 - a2_30890))}; call(G.clamp4_256, undefined, t58672, uint32_t(3)); })))); }); (t58677 * (truthy(q2_30940) ? 1.0 : ({ double t58676 = (0.55 + (0.45 * num(({ const Value t58674 = element(top3_30896, Jmax(0.0, (num(o_30941) - 2.0))); truthy(t58674) ? t58674 : Value(0.0); })))); Jmin(Jmin(1.0, t58676), (0.55 + (0.45 * num(({ const Value t58675 = element(top3_30896, Jmin((b_30891 - a2_30890), num(add(o_30941, Value(2.0))))); truthy(t58675) ? t58675 : Value(0.0); }))))); }))); }); put(TH2_30899, Value(at15_30942), Value(t58678)); t58678; }));
}
// r 98506
Value f3560(double e_31004, Value sd_30991, Value n3_30976, Box* i_30994) { Globals& G = *now_; 
return ({ const Value t58726[] = {sd_30991, Value(((3560.0 + (num(n3_30976) * 10.0)) + e_31004)), i_30994->v}; call(G.hash_260, undefined, t58726, uint32_t(3)); });
}
// function 98735
Value w3579(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31119 = c.fn->held_()[0]; const Value mixc17_31120 = c.fn->held_()[1]; const Value tone3_31121 = c.fn->held_()[2]; const Value z_31109 = c.fn->held_()[3]; const Value L3_31118 = c.fn->held_()[4]; const double dim15_31127 = num(c.fn->held_()[5]); const Value shone_31130 = c.fn->held_()[6]; const double sun_31129 = num(c.fn->held_()[7]);  Value d_31141 = c[0]; 
return ({ const Value t59035 = G.BODY2_3312; ({ const Value t59036[] = {Value(function(w3580, "", 2, {css12_31119, mixc17_31120, tone3_31121, z_31109, L3_31118, Value(dim15_31127), shone_31130, d_31141, Value(sun_31129)}, 2))}; invoke(t59035, NM(16), SITE(37046), t59036, uint32_t(1)); }); });
}
// function 98977
Value w3599(const Call& c) { (void)c;     Value v_31313 = c[0]; 
return Value((num(v_31313) * 0.7));
}
// function 99554
Value w3663(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31719 = c.fn->held_()[0]; const Value P15_31720 = c.fn->held_()[1]; const Value G17_31723 = c.fn->held_()[2]; const double n3_31726 = num(c.fn->held_()[3]); const Value X_31724 = c.fn->held_()[4]; const Value r_31721 = c.fn->held_()[5];   
return ({ const Value t60583[] = {K_31719, P15_31720, Value((num(G17_31723) * 0.5)), Value((num(G17_31723) * 0.46)), Value((n3_31726 + 1.0)), X_31724, Value((6.0 + double(i32((num(({ const Value t60584[] = {Value(4.0)}; call(r_31721, undefined, t60584, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3322, undefined, t60583, uint32_t(7)); });
}
// landmark2 99726
Value f3687(Value K_31874) { Globals& G = *now_; 
Value q2_31875 = ({ const Value t60880[] = {K_31874, get(K_31874, NM(78), SITE(37889))}; call(G.lookAt2_3299, undefined, t60880, uint32_t(2)); });
if ((((!truthy(q2_31875) || !equal(get(q2_31875, NM(122), SITE(37890)), TX(647))) || (std::fabs(({ Value t60881 = get(q2_31875, NM(620), SITE(37891)); (num(t60881) - num(get(K_31874, NM(78), SITE(37892)))); })) > 70.0)) || !truthy(G.hall2_3335))) {
return undefined;
}
(void)({ const Value t60882[] = {K_31874, get(q2_31875, NM(620), SITE(37893))}; call(G.hall2_3335, undefined, t60882, uint32_t(2)); });
return undefined;
}
// function 99929
Value w3704(const Call& c) { (void)c;   const double a2_31963 = num(c.fn->held_()[0]); const double w_31964 = num(c.fn->held_()[1]);  Value __31985 = c[0]; Value e_31986 = c[1]; 
return listed({listed({Value(((a2_31963 + 0.5) + ((num(e_31986) * w_31964) * 0.055))), Value(0.0)}), listed({Value(((a2_31963 + 0.62) + ((num(e_31986) * w_31964) * 0.055))), Value(1.0)})});
}
// dress5 102978
Value f3786(Value K_32693, Value o_32694, Value z_32695, Value H6_32696) { Globals& G = *now_; 
if (!truthy(({ const Value t63278 = G.DRESSED3_3414; ({ const Value t63279[] = {get(o_32694, NM(164), SITE(39034))}; invoke(t63278, NM(58), SITE(39035), t63279, uint32_t(1)); }); }))) {
return undefined;
}
Value x_32697 = ({ const Value t63280 = K_32693; ({ const Value t63281[] = {get(o_32694, NM(78), SITE(39036)), z_32695}; invoke(t63280, NM(323), SITE(39037), t63281, uint32_t(2)); }); }); double m3_32698 = ({ Value t63282 = get(K_32693, NM(202), SITE(39038)); (num(t63282) / num(add(z_32695, get(K_32693, NM(314), SITE(39039))))); }); Value y_32699 = ({ const Value t63283 = K_32693; ({ const Value t63284[] = {({ const Value t63285[] = {get(o_32694, NM(78), SITE(39040))}; call(H6_32696, undefined, t63285, uint32_t(1)); }), z_32695}; invoke(t63283, NM(324), SITE(39041), t63284, uint32_t(2)); }); }); const Value t63286 = K_32693; needObject(t63286); Value c2_32700 = get(t63286, NM(160), SITE(39042)); Value L3_32701 = get(t63286, NM(192), SITE(39043)); Value time_32702 = get(t63286, NM(154), SITE(39044));
if (((less(x_32697, Value((num(get(get(K_32693, NM(113), SITE(39045)), NM(7), SITE(39046))) - (9.0 * m3_32698))), 0) || less(x_32697, add(get(K_32693, NM(327), SITE(39047)), Value((9.0 * m3_32698))), 1)) || (m3_32698 < 4.0))) {
return undefined;
}
double id_32703 = double(i32(std::fabs(num(({ const Value t63287 = get(o_32694, NM(50), SITE(39048)); !t63287.none() ? t63287 : Value(Jround(num(get(o_32694, NM(78), SITE(39049))))); })))) | i32(0.0));
(void)({ const Value t63288 = c2_32700; invoke(t63288, NM(35), SITE(39050), nullptr, uint32_t(0)); });
(void)({ const Value t63289 = c2_32700; ({ const Value t63290[] = {x_32697, y_32699}; invoke(t63289, NM(201), SITE(39051), t63290, uint32_t(2)); }); });
(void)({ const Value t63291 = c2_32700; ({ const Value t63292[] = {Value((-std::atan((({ Value t63295 = ({ const Value t63293[] = {add(get(o_32694, NM(78), SITE(39052)), Value(1.0))}; call(H6_32696, undefined, t63293, uint32_t(1)); }); (num(t63295) - num(({ const Value t63294[] = {Value((num(get(o_32694, NM(78), SITE(39053))) - 1.0))}; call(H6_32696, undefined, t63294, uint32_t(1)); }))); }) / 2.0))))}; invoke(t63291, NM(650), SITE(39054), t63292, uint32_t(1)); }); });
Value P15_32705 = ({ const Value t63296[] = {K_32693, Value(0.0), Value(0.0), Value(m3_32698), ({ const Value t63297 = K_32693; ({ const Value t63298[] = {get(K_32693, NM(49), SITE(39055)), Value(0.7)}; invoke(t63297, NM(263), SITE(39056), t63298, uint32_t(2)); }); }), get(o_32694, NM(145), SITE(39057))}; call(G.pen6_3233, undefined, t63296, uint32_t(6)); }); Value on13_32707 = (truthy(get(o_32694, NM(706), SITE(39058))) ? Value(0.0) : ({ const Value t63299[] = {K_32693}; call(G.eve3_3242, undefined, t63299, uint32_t(1)); }));
(void)({ const double t63300 = 0.8; set(c2_32700, NM(183), Value(t63300), SITE(39059)); t63300; });
if (equal(get(o_32694, NM(164), SITE(39060)), TX(2381))) {
{
(void)({ const Value t63301 = P15_32705; ({ const Value t63302[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_32707, Value(0.05), 1) ? ({ const Value t63303 = K_32693; ({ const Value t63304[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_32707))))}; invoke(t63303, NM(263), SITE(39061), t63304, uint32_t(2)); }); }) : f3788(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_32693))}; invoke(t63301, NM(113), SITE(39062), t63302, uint32_t(5)); }); });
if (less(on13_32707, Value(0.1), 1)) {
(void)({ const Value t63305[] = {K_32693, ({ const Value t63306 = P15_32705; ({ const Value t63307[] = {Value(0.0)}; invoke(t63306, NM(114), SITE(39063), t63307, uint32_t(1)); }); }), ({ const Value t63308 = P15_32705; ({ const Value t63309[] = {Value(1.86)}; invoke(t63308, NM(271), SITE(39064), t63309, uint32_t(1)); }); }), Value((1.1 * m3_32698)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_32707)))}; call(G.glow3_2514, undefined, t63305, uint32_t(6)); });
}
(void)({ const Value t63310 = P15_32705; ({ const Value t63311[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63312 = K_32693; ({ const Value t63313[] = {(less(f3787(1.0, id_32703), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_32707))))}; invoke(t63312, NM(263), SITE(39065), t63313, uint32_t(2)); }); }), Value(false)}; invoke(t63310, NM(113), SITE(39066), t63311, uint32_t(6)); }); });
}
} else {
if (equal(get(o_32694, NM(164), SITE(39067)), TX(2432))) {
{
Value q2_32711 = element(G.LINER_3413, Jmod(id_32703, 4.0));
(void)({ const Value t63314 = P15_32705; ({ const Value t63315[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3788(q2_32711, MISSING, K_32693), Value(false)}; invoke(t63314, NM(113), SITE(39068), t63315, uint32_t(6)); }); });
(void)({ const Value t63316 = P15_32705; ({ const Value t63317[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3788(q2_32711, MISSING, K_32693), Value(false)}; invoke(t63316, NM(113), SITE(39069), t63317, uint32_t(6)); }); });
(void)({ const Value t63318 = P15_32705; ({ const Value t63319[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3788(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_32693)}; invoke(t63318, NM(113), SITE(39070), t63319, uint32_t(5)); }); });
(void)({ const Value t63320 = P15_32705; ({ const Value t63321[] = {add(element(listed({TX(2433), TX(2434), TX(2435), TX(2436), TX(2437)}), Jmod(id_32703, 5.0)), TX(2438)), Value((less(get(o_32694, NM(145), SITE(39071)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63322 = K_32693; ({ const Value t63323[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_32707))))}; invoke(t63322, NM(263), SITE(39072), t63323, uint32_t(2)); }); })}; invoke(t63320, NM(39), SITE(39073), t63321, uint32_t(5)); }); });
if (less(on13_32707, Value(0.05), 1)) {
{
Value lit7_32712 = ({ const Value t63324 = K_32693; ({ const Value t63325[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_32707)))}; invoke(t63324, NM(263), SITE(39074), t63325, uint32_t(2)); }); });
for (Walk t63326(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63326.next();) { const Value t63327 = listOf(t63326.now()); Value a2_32713 = element(t63327, 0.0); Value b_32714 = element(t63327, 1.0);
(void)({ const Value t63328 = P15_32705; ({ const Value t63329[] = {a2_32713, Value(1.36), Value((num(b_32714) - num(a2_32713))), Value(1.04), lit7_32712, Value(false)}; invoke(t63328, NM(113), SITE(39075), t63329, uint32_t(6)); }); });
}
for (Walk t63330(listed({Value((-0.28)), Value(0.37)})); t63330.next();) { Value a2_32715 = t63330.now();
(void)({ const Value t63331 = P15_32705; ({ const Value t63332[] = {a2_32715, Value(0.56), Value(0.57), Value(1.94), lit7_32712, Value(false)}; invoke(t63331, NM(113), SITE(39076), t63332, uint32_t(6)); }); });
}
{ double e_32716 = 0.0;
for (; (e_32716 < 6.0); (e_32716 = (e_32716 + 1.0))) {
if (less(f3787((10.0 + e_32716), id_32703), Value(0.7), 0)) {
{
Value x2_32717 = ({ Value t63334 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63334, e_32716); }); Value q3_32718 = ({ const Value t63335 = K_32693; ({ const Value t63336[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_32707)))}; invoke(t63335, NM(263), SITE(39077), t63336, uint32_t(2)); }); });
(void)({ const Value t63337 = P15_32705; ({ const Value t63338[] = {x2_32717, Value(1.84), Value(0.13), q3_32718, Value(false)}; invoke(t63337, NM(262), SITE(39078), t63338, uint32_t(5)); }); });
(void)({ const Value t63339 = P15_32705; ({ const Value t63340[] = {listed({listed({Value((num(x2_32717) - 0.24)), Value(1.36)}), listed({Value((num(x2_32717) - 0.17)), Value(1.68)}), listed({add(x2_32717, Value(0.17)), Value(1.68)}), listed({add(x2_32717, Value(0.24)), Value(1.36)})}), q3_32718, Value(false)}; invoke(t63339, NM(275), SITE(39079), t63340, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_32694, NM(164), SITE(39080)), TX(2439))) {
{
Value q2_32719 = element(G.LINER_3413, Jmod(id_32703, 5.0));
(void)({ const Value t63341 = P15_32705; ({ const Value t63342[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3788(q2_32719, MISSING, K_32693), Value(false)}; invoke(t63341, NM(113), SITE(39081), t63342, uint32_t(6)); }); });
(void)({ const Value t63343 = P15_32705; ({ const Value t63344[] = {element(listed({TX(2440), TX(2441), TX(2442), TX(2443), TX(2444)}), Jmod(id_32703, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3788(G.WHITE24_3222, 0.05, K_32693)}; invoke(t63343, NM(39), SITE(39082), t63344, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_32694, NM(164), SITE(39083)), TX(2324)) || equal(get(o_32694, NM(164), SITE(39084)), TX(2328))) || equal(get(o_32694, NM(164), SITE(39085)), TX(2417)))) {
{
if ((m3_32698 > 7.0)) {
(void)({ const Value t63345 = P15_32705; ({ const Value t63346[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3788(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_32693), Value(false)}; invoke(t63345, NM(113), SITE(39086), t63346, uint32_t(6)); }); });
}
if (((equal(get(o_32694, NM(164), SITE(39087)), TX(2417)) && !truthy(get(o_32694, NM(720), SITE(39088)))) && less(f3787(1.0, id_32703), Value(0.62), 0))) {
{
Value u_32720 = f3787(2.0, id_32703);
if (less(u_32720, Value(0.3), 0)) {
{
{ double e_32721 = 0.0;
for (; (e_32721 < 4.0); (e_32721 = (e_32721 + 1.0))) {
(void)({ const Value t63348 = P15_32705; ({ const Value t63349[] = {Value(((-1.6) + (e_32721 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63350[] = {Value(id_32703), Value(e_32721)}; call(G.hash_260, undefined, t63350, uint32_t(2)); }))))), f3788(({ Value t63351 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63351, Jmod(e_32721, 3.0)); }), MISSING, K_32693)}; invoke(t63348, NM(113), SITE(39089), t63349, uint32_t(5)); }); });
} }
}
} else {
if (less(u_32720, Value(0.55), 0)) {
{
(void)({ const Value t63352 = P15_32705; ({ const Value t63353[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3788(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_32693)}; invoke(t63352, NM(275), SITE(39090), t63353, uint32_t(2)); }); });
}
} else {
if (less(u_32720, Value(0.8), 0)) {
{
(void)({ const Value t63354 = P15_32705; ({ const Value t63355[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3788(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_32693), Value(1.3)}; invoke(t63354, NM(276), SITE(39091), t63355, uint32_t(3)); }); });
(void)({ const Value t63356 = P15_32705; ({ const Value t63357[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3788(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_32693)}; invoke(t63356, NM(113), SITE(39092), t63357, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63358 = P15_32705; ({ const Value t63359[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3788(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_32693)}; invoke(t63358, NM(113), SITE(39093), t63359, uint32_t(5)); }); });
(void)({ const Value t63360 = P15_32705; ({ const Value t63361[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63362 = K_32693; ({ const Value t63363[] = {G.BLACK20_3225, Value(0.3)}; invoke(t63362, NM(263), SITE(39094), t63363, uint32_t(2)); }); }), Value(0.7)}; invoke(t63360, NM(276), SITE(39095), t63361, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_32694, NM(164), SITE(39096)), TX(2445))) {
{
Value a2_32722 = ({ const Value t63364 = K_32693; ({ const Value t63365[] = {add(TX(2446), Value(Jmod(id_32703, 40.0))), Value(1.4)}; invoke(t63364, NM(391), SITE(39097), t63365, uint32_t(2)); }); });
(void)({ const Value t63366 = c2_32700; invoke(t63366, NM(180), SITE(39098), nullptr, uint32_t(0)); });
{ double e_32723 = 0.0;
for (; (e_32723 < 4.0); (e_32723 = (e_32723 + 1.0))) {
{
double u_32724 = Jmod((Jmod(num(add(a2_32722, Value((e_32723 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63368 = c2_32700; ({ const Value t63369[] = {({ const Value t63370 = P15_32705; ({ const Value t63371[] = {Value((((-3.4) + (u_32724 * 1.2)) + e_32723))}; invoke(t63370, NM(114), SITE(39099), t63371, uint32_t(1)); }); }), ({ const Value t63372 = P15_32705; ({ const Value t63373[] = {Value(1.6)}; invoke(t63372, NM(271), SITE(39100), t63373, uint32_t(1)); }); })}; invoke(t63368, NM(187), SITE(39101), t63369, uint32_t(2)); }); });
(void)({ const Value t63374 = c2_32700; ({ const Value t63375[] = {({ const Value t63376 = P15_32705; ({ const Value t63377[] = {Value((((-2.4) + u_32724) + e_32723))}; invoke(t63376, NM(114), SITE(39102), t63377, uint32_t(1)); }); }), ({ const Value t63378 = P15_32705; ({ const Value t63379[] = {Value(2.4)}; invoke(t63378, NM(271), SITE(39103), t63379, uint32_t(1)); }); }), ({ const Value t63380 = P15_32705; ({ const Value t63381[] = {Value((((-2.2) + (u_32724 * 1.2)) + e_32723))}; invoke(t63380, NM(114), SITE(39104), t63381, uint32_t(1)); }); }), ({ const Value t63382 = P15_32705; ({ const Value t63383[] = {Value(3.3)}; invoke(t63382, NM(271), SITE(39105), t63383, uint32_t(1)); }); })}; invoke(t63374, NM(243), SITE(39106), t63375, uint32_t(4)); }); });
}
} }
(void)({ const Value t63384 = f3788(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_32693); set(c2_32700, NM(179), t63384, SITE(39107)); t63384; });
(void)({ const double t63385 = 1.4; set(c2_32700, NM(183), Value(t63385), SITE(39108)); t63385; });
(void)({ const Value t63386 = c2_32700; invoke(t63386, NM(184), SITE(39109), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_32725 = element(G.BAND_3229, Jmod(id_32703, 7.0));
(void)({ const Value t63387 = P15_32705; ({ const Value t63388[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3788(({ const Value t63389 = K_32693; ({ const Value t63390[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_32725, Value(0.3)}; invoke(t63389, NM(264), SITE(39110), t63390, uint32_t(3)); }); }), 0.1, K_32693)}; invoke(t63387, NM(113), SITE(39111), t63388, uint32_t(5)); }); });
(void)({ const Value t63391 = P15_32705; ({ const Value t63392[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3788(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_32693), Value(false)}; invoke(t63391, NM(513), SITE(39112), t63392, uint32_t(3)); }); });
(void)({ const Value t63393 = P15_32705; ({ const Value t63394[] = {Value(1.7), Value(2.5), Value(0.56), f3788(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_32693), Value(false)}; invoke(t63393, NM(262), SITE(39113), t63394, uint32_t(5)); }); });
(void)({ const Value t63395 = P15_32705; ({ const Value t63396[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3788(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_32693), Value(false)}; invoke(t63395, NM(275), SITE(39114), t63396, uint32_t(3)); }); });
if (less(on13_32707, Value(0.05), 1)) {
{
Value cols3_32726 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_32727 = std::floor((num(time_32702) * 1.6));
for (Walk t63397(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63397.next();) { const Value t63398 = listOf(t63397.now()); Value yy_32728 = element(t63398, 0.0); Value a2_32729 = element(t63398, 1.0); Value b_32730 = element(t63398, 2.0); Value n3_32731 = element(t63398, 3.0); Value s2_32732 = element(t63398, 4.0);
(void)({ const Value t63399[] = {K_32693, P15_32705, ({ const Value t63400 = global(NM(175), SITE(39115)); ({ const Value t63401[] = {made(SHAPE(12), {n3_32731}), Value(function(w3789, "", 2, {a2_32729, b_32730, n3_32731, yy_32728}, 2))}; invoke(t63400, NM(131), SITE(39116), t63401, uint32_t(2)); }); }), element(cols3_32726, Jmod(num(add(s2_32732, Value(k_32727))), 4.0)), on13_32707, Value(1.3)}; call(G.lampRow_2569, undefined, t63399, uint32_t(6)); });
}
(void)({ const Value t63402 = c2_32700; invoke(t63402, NM(35), SITE(39117), nullptr, uint32_t(0)); });
(void)({ const Value t63403 = c2_32700; ({ const Value t63404[] = {Value(1.0), Value(0.22)}; invoke(t63403, NM(176), SITE(39118), t63404, uint32_t(2)); }); });
(void)({ const Value t63405[] = {K_32693, Value(0.0), Value(0.0), Value((7.0 * m3_32698)), element(cols3_32726, Jmod(k_32727, 4.0)), Value((0.5 * num(on13_32707)))}; call(G.glow3_2514, undefined, t63405, uint32_t(6)); });
(void)({ const Value t63406 = c2_32700; invoke(t63406, NM(40), SITE(39119), nullptr, uint32_t(0)); });
(void)({ const Value t63407[] = {K_32693, P15_32705, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_32726, Jmod((k_32727 + 2.0), 4.0)), Value(1.3), on13_32707}; call(G.tube4_2515, undefined, t63407, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63408 = c2_32700; invoke(t63408, NM(40), SITE(39120), nullptr, uint32_t(0)); });
return undefined;
}
Value w3786(const Call& c) { (void)c;  return Value(f3786(c[0], c[1], c[2], c[3])); }
// f3 102986
Value f3788(Value q2_32709, double d_32710, Value K_32693) { Globals& G = *now_; if (missing(d_32710)) d_32710 = 0.3; 
return ({ const Value t63410 = K_32693; ({ const Value t63411[] = {({ const Value t63412 = K_32693; ({ const Value t63413[] = {({ const Value t63414 = get(K_32693, NM(192), SITE(39121)); ({ const Value t63415[] = {q2_32709}; invoke(t63414, NM(297), SITE(39122), t63415, uint32_t(1)); }); }), G.BLACK20_3225, Value(d_32710)}; invoke(t63412, NM(264), SITE(39123), t63413, uint32_t(3)); }); })}; invoke(t63410, NM(263), SITE(39124), t63411, uint32_t(1)); }); });
}
// box10 105343
Value f3896(double x02_33658, Value x12_33659, double y02_33660, double y12_33661, Value t_33662, Value col_33663, double k_33664, Value F7_33628, Value s2_33631, Value R5_33629, Value H6_33638, Value out10_33633, Value L3_33627) { Globals& G = *now_; if (missing(k_33664)) k_33664 = 1.0; 
Value a2_33665 = ({ const Value t64729[] = {Value((num(s2_33631) - (num(t_33662) / 2.0)))}; call(F7_33628, undefined, t64729, uint32_t(1)); }); Value c2_33666 = ({ const Value t64730[] = {add(s2_33631, Value((num(t_33662) / 2.0)))}; call(F7_33628, undefined, t64730, uint32_t(1)); }); Value a22_33667 = ({ const Value t64731[] = {Value((num(s2_33631) - ((num(t_33662) / 2.0) * k_33664)))}; call(F7_33628, undefined, t64731, uint32_t(1)); }); Value c22_33668 = ({ const Value t64732[] = {add(s2_33631, Value(((num(t_33662) / 2.0) * k_33664)))}; call(F7_33628, undefined, t64732, uint32_t(1)); }); double m3_33669 = (num(add(Value(x02_33658), x12_33659)) / 2.0); double u0_33670 = (m3_33669 + ((x02_33658 - m3_33669) * k_33664)); double u1_33671 = (m3_33669 + ((num(x12_33659) - m3_33669) * k_33664));
(void)({ Value t64734 = f3897(a22_33667, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64735 = f3897(a22_33667, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64736 = f3897(a2_33665, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); Value t64737 = f3897(a2_33665, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64734, t64735, t64736, t64737, ({ const Value t64733[] = {col_33663, Value(0.86)}; call(G.dim2_3529, undefined, t64733, uint32_t(2)); }), L3_33627); });
(void)({ Value t64739 = f3897(c22_33668, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64740 = f3897(c22_33668, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64741 = f3897(c2_33666, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); Value t64742 = f3897(c2_33666, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64739, t64740, t64741, t64742, ({ const Value t64738[] = {col_33663, Value(0.86)}; call(G.dim2_3529, undefined, t64738, uint32_t(2)); }), L3_33627); });
(void)({ Value t64744 = f3897(c22_33668, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64745 = f3897(a22_33667, Value(u0_33670), y02_33660, R5_33629, H6_33638, out10_33633); Value t64746 = f3897(a2_33665, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); Value t64747 = f3897(c2_33666, Value(x02_33658), y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64744, t64745, t64746, t64747, ({ const Value t64743[] = {col_33663, Value(0.98)}; call(G.dim2_3529, undefined, t64743, uint32_t(2)); }), L3_33627); });
(void)({ Value t64749 = f3897(a22_33667, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64750 = f3897(c22_33668, Value(u1_33671), y02_33660, R5_33629, H6_33638, out10_33633); Value t64751 = f3897(c2_33666, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); Value t64752 = f3897(a2_33665, x12_33659, y12_33661, R5_33629, H6_33638, out10_33633); f3895(t64749, t64750, t64751, t64752, ({ const Value t64748[] = {col_33663, Value(0.76)}; call(G.dim2_3529, undefined, t64748, uint32_t(2)); }), L3_33627); });
return undefined;
}
// function 105723
Value w3960(const Call& c) { (void)c;   const Value A3_34014 = c.fn->held_()[0];  Value e_34025 = c[0]; 
return ({ const Value t65482 = get(get(e_34025, NM(1130), SITE(40475)), NM(312), SITE(40476)); !truthy(t65482) ? t65482 : Value(({ Value t65481 = get(get(get(e_34025, NM(1130), SITE(40477)), NM(312), SITE(40478)), NM(50), SITE(40479)); equal(t65481, ({ Value t65479; t65479 = ({ const Value t65480 = A3_34014; if (t65480.none()) goto L65478; get(t65480, NM(50), SITE(40480)); }); L65478: t65479; })); })); });
}
// function 107421
Value w4106(const Call& c) { (void)c;   const Value e_35048 = c.fn->held_()[0]; const Value s2_35049 = c.fn->held_()[1];  Value h4_35050 = c[0]; 
return Value((equal(get(h4_35050, NM(115), SITE(41484)), e_35048) && (std::fabs((num(get(h4_35050, NM(114), SITE(41485))) - num(s2_35049))) < 2.6)));
}
// each4 109728
Value f4138(double d_35339, double e_35340, Value fn_35341, Value a2_35322, Value b_35323) { 
{ Box* i_35342 = box(Value((std::floor((num(a2_35322) / d_35339)) - 1.0)));
for (bool t67596 = false;; t67596 = true) { if (t67596) { i_35342 = box(i_35342->v); (i_35342->v = Value((num(i_35342->v) + 1.0)));
 } if (!less(Value((num(i_35342->v) * d_35339)), b_35323, 0)) break;
(void)({ const Value t67597[] = {i_35342->v, Value((num(i_35342->v) * d_35339)), Value(function(w4139, "", 0, {Value(reinterpret_cast<uint64_t>(i_35342), 0), Value(e_35340)}, 2))}; call(fn_35341, undefined, t67597, uint32_t(3)); });
} }
return undefined;
}
// order 112608
Value f4284(Value l_36439) { Globals& G = *now_; 
Value g_36440 = ({ const Value t69484 = l_36439; ({ const Value t69485[] = {Value(function(w4285, "", 1, {}, 2))}; invoke(t69484, NM(53), SITE(42975), t69485, uint32_t(1)); }); });
{ double i_36444 = (num(lengthOf(g_36440, SITE(42976))) - 1.0);
for (; (i_36444 >= 0.0); (i_36444 = (i_36444 - 1.0))) {
{
Value s2_36445 = element(g_36440, i_36444);
double b_36446 = 0.0;
{ double e_36447 = (i_36444 + 1.0);
for (; ({ double t69488 = e_36447; less(Value(t69488), lengthOf(g_36440, SITE(42977)), 0); }); (e_36447 = (e_36447 + 1.0))) {
{
Value q2_36448 = element(g_36440, e_36447); Value c2_36449 = ({ const Value t69489[] = {get(s2_36445, NM(255), SITE(42978)), get(s2_36445, NM(256), SITE(42979)), get(q2_36448, NM(255), SITE(42980)), get(q2_36448, NM(256), SITE(42981))}; call(G.cross3_3796, undefined, t69489, uint32_t(4)); });
if (less(c2_36449, Value(0.2), 2)) {
continue;
}
if ((less(c2_36449, Value((0.8 * ({ Value t69490 = get(s2_36445, NM(4), SITE(42982)); Jmin(num(t69490), num(get(q2_36448, NM(4), SITE(42983)))); }))), 1) && (((equal(get(q2_36448, NM(57), SITE(42984)), TX(1937)) && ({ Value t69491 = get(s2_36445, NM(203), SITE(42985)); less(t69491, Value((0.5 * num(get(q2_36448, NM(203), SITE(42986))))), 0); })) && ({ Value t69492 = get(s2_36445, NM(4), SITE(42987)); less(t69492, Value((num(get(q2_36448, NM(4), SITE(42988))) * 0.7)), 1); })) || ((equal(get(s2_36445, NM(57), SITE(42989)), TX(1937)) && ({ Value t69493 = get(q2_36448, NM(203), SITE(42990)); less(t69493, Value((0.5 * num(get(s2_36445, NM(203), SITE(42991))))), 0); })) && ({ Value t69494 = get(q2_36448, NM(4), SITE(42992)); less(t69494, Value((num(get(s2_36445, NM(4), SITE(42993))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_36448, NM(57), SITE(42994)), TX(1937))) {
{
(void)({ const double t69496 = ({ Value t69495 = get(s2_36445, NM(1006), SITE(42995)); Jmax(num(t69495), (num(get(q2_36448, NM(1006), SITE(42996))) * 0.8)); }); set(s2_36445, NM(1006), Value(t69496), SITE(42997)); t69496; });
(void)(b_36446 = ({ double t69499 = b_36446; Jmax(t69499, num(({ Value t69498 = get(q2_36448, NM(127), SITE(42998)); add(t69498, Value((({ Value t69497 = get(q2_36448, NM(1006), SITE(42999)); (num(t69497) - num(get(s2_36445, NM(1006), SITE(43000)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t69501 = ({ Value t69500 = get(q2_36448, NM(1006), SITE(43001)); Jmax(num(t69500), (num(get(s2_36445, NM(1006), SITE(43002))) * 0.8)); }); set(q2_36448, NM(1006), Value(t69501), SITE(43003)); t69501; });
(void)(b_36446 = ({ double t69504 = b_36446; Jmax(t69504, num(({ Value t69503 = get(q2_36448, NM(127), SITE(43004)); add(t69503, Value((({ Value t69502 = get(q2_36448, NM(1006), SITE(43005)); (num(t69502) - num(get(s2_36445, NM(1006), SITE(43006)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_36449, Value((0.45 * num(get(s2_36445, NM(4), SITE(43007))))), 1) && !(({ Value t69505 = get(q2_36448, NM(203), SITE(43008)); less(t69505, Value((0.55 * num(get(s2_36445, NM(203), SITE(43009))))), 0); }) && ({ Value t69506 = get(q2_36448, NM(4), SITE(43010)); less(t69506, Value((0.5 * num(get(s2_36445, NM(4), SITE(43011))))), 0); })))) {
(void)(b_36446 = ({ double t69508 = b_36446; Jmax(t69508, num(add(({ Value t69507 = get(q2_36448, NM(127), SITE(43012)); add(t69507, get(q2_36448, NM(1006), SITE(43013))); }), Value(0.8)))); }));
} else {
if (((({ Value t69509 = get(q2_36448, NM(4), SITE(43014)); less(t69509, Value((0.6 * num(get(s2_36445, NM(4), SITE(43015))))), 0); }) && less(c2_36449, Value((0.8 * num(get(q2_36448, NM(4), SITE(43016))))), 1)) && ({ Value t69510 = get(q2_36448, NM(203), SITE(43017)); less(t69510, Value((0.8 * num(get(s2_36445, NM(203), SITE(43018))))), 0); }))) {
(void)({ const Value t69511 = s2_36445; set(q2_36448, NM(425), t69511, SITE(43019)); t69511; });
}
}
}
} }
(void)({ const double t69512 = b_36446; set(s2_36445, NM(127), Value(t69512), SITE(43020)); t69512; });
}
} }
for (Walk t69513(g_36440); t69513.next();) { Value q2_36450 = t69513.now();
if (truthy(({ const Value t69514 = get(q2_36450, NM(425), SITE(43021)); !truthy(t69514) ? t69514 : Value(equal(get(q2_36450, NM(127), SITE(43022)), Value(0.0))); }))) {
{
(void)({ const double t69516 = ({ Value t69515 = get(q2_36450, NM(1006), SITE(43023)); Jmin(num(t69515), (less(get(q2_36450, NM(203), SITE(43025)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_36450, NM(4), SITE(43024)))) : 1.8)); }); set(q2_36450, NM(1006), Value(t69516), SITE(43026)); t69516; });
(void)({ const double t69518 = ({ Value t69517 = get(get(q2_36450, NM(425), SITE(43027)), NM(127), SITE(43028)); (num(t69517) - num(get(q2_36450, NM(1006), SITE(43029)))); }); set(q2_36450, NM(127), Value(t69518), SITE(43030)); t69518; });
}
}
}
double base10_36441 = num(({ const Value t69519 = global(NM(14), SITE(43031)); ({ Arr* t69520 = array(2); t69520->push(Value(0.0)); spread(t69520, ({ const Value t69521 = g_36440; ({ const Value t69522[] = {Value(function(w4286, "", 1, {}, 2))}; invoke(t69521, NM(16), SITE(43032), t69522, uint32_t(1)); }); })); const Value t69520r = invoke(t69519, NM(252), SITE(43033), t69520->a, uint32_t(t69520->n)); keep(t69520); t69520r; }); }));
for (Walk t69523(g_36440); t69523.next();) { Value s2_36452 = t69523.now();
(void)({ const Value t69524 = s2_36452; const Value t69526 = get(t69524, NM(127), SITE(43034)); const double t69527 = (num(t69526) - base10_36441); set(t69524, NM(127), Value(t69527), SITE(43035)); t69527; });
}

for (Walk t69528(l_36439); t69528.next();) { Value s2_36456 = t69528.now();
if (equal(get(s2_36456, NM(1777), SITE(43036)), TX(2490))) {
(void)f4287(s2_36456);
}
}
for (Walk t69529(l_36439); t69529.next();) { Value s2_36457 = t69529.now();
if (equal(get(s2_36457, NM(1777), SITE(43037)), TX(2489))) {
{
Value u_36458 = ({ const Value t69530 = g_36440; ({ const Value t69531[] = {Value(function(w4288, "", 1, {s2_36457}, 2))}; invoke(t69530, NM(381), SITE(43038), t69531, uint32_t(1)); }); });
(void)({ const double t69532 = (truthy(u_36458) ? (num(get(u_36458, NM(127), SITE(43039))) - 0.5) : 0.0); set(s2_36457, NM(127), Value(t69532), SITE(43040)); t69532; });
}
}
}
return undefined;
}
// uv 112864
Value f4336(Value t_36669, double y2_36670, Value w2_36671, Value U2_36514, double xs_36645, Value tube7_36644, Value card4_36503, double W9_36512, double T5_36513) { 
double k_36672 = (std::fabs((Jmod((Jmod(((num(t_36669) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_36672 = (-k_36672));
return f4309(Value((xs_36645 + (((truthy(tube7_36644) ? ((-0.04) + (0.15 * k_36672)) : ((0.97 * k_36672) * 0.5)) * 2.0) * num(w2_36671)))), Value(y2_36670), card4_36503, W9_36512, T5_36513);
}
// function 112989
Value w4359(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_36514 = c.fn->held_()[0]; const Value s2_36524 = c.fn->held_()[1]; const Value c0_36508 = c.fn->held_()[2]; const Value c1_36509 = c.fn->held_()[3]; const Value b0_36803 = c.fn->held_()[4]; const Value b1_36804 = c.fn->held_()[5]; const Value card4_36503 = c.fn->held_()[6]; const double W9_36512 = num(c.fn->held_()[7]); const double T5_36513 = num(c.fn->held_()[8]);  Value a2_36809 = c[0]; Value y_36810 = c[1]; Value b_36811 = c[2]; 
return f4309(({ const Value t70046[] = {Value(Jmax(num(get(s2_36524, NM(255), SITE(43439))), num(c0_36508))), Value(Jmin(num(get(s2_36524, NM(256), SITE(43440))), num(c1_36509))), Value(({ double t70047 = (num(b_36811) - num(b0_36803)); (t70047 / (num(b1_36804) - num(b0_36803))); }))}; call(G.mix3_257, undefined, t70046, uint32_t(3)); }), y_36810, card4_36503, W9_36512, T5_36513);
}
// function 114252
Value w4480(const Call& c) { (void)c;   const Value X_37558 = c.fn->held_()[0]; const double u_37561 = num(c.fn->held_()[1]); const Value d_37559 = c.fn->held_()[2]; const double v_37562 = num(c.fn->held_()[3]);  const Value t71242 = listOf(c[0]); Value x_37565 = element(t71242, 0.0); Value y_37566 = element(t71242, 1.0); Value e_37567 = element(t71242, 2.0); 
return listed({Value(({ Value t71243 = add(X_37558, Value(((num(x_37565) - num(X_37558)) * u_37561))); (num(t71243) - ((num(e_37567) - num(d_37559)) * v_37562)); })), y_37566, ({ Value t71244 = add(d_37559, Value(((num(x_37565) - num(X_37558)) * v_37562))); add(t71244, Value(((num(e_37567) - num(d_37559)) * u_37561))); })});
}
// Y 114359
double f4493(Value y_37639, Value d_37640, Value V5_37619) { 
return ({ double t71427 = ({ Value t71425 = get(V5_37619, NM(8), SITE(44567)); (num(t71425) - ({ Value t71424 = get(V5_37619, NM(802), SITE(44568)); (num(t71424) * (1.0 - f4492(d_37640))); })); }); (t71427 - ({ double t71426 = (num(y_37639) * num(get(V5_37619, NM(265), SITE(44569)))); (t71426 * f4492(d_37640)); })); });
}
// function 114816
Value w4527(const Call& c) { (void)c;   const double h4_37794 = num(c.fn->held_()[0]); const Value q2_37793 = c.fn->held_()[1]; const Value out10_37722 = c.fn->held_()[2]; const Value cache2_37727 = c.fn->held_()[3]; const Value sc_37720 = c.fn->held_()[4]; const Value S03_37724 = c.fn->held_()[5];  const Value t71988 = listOf(c[0]); Value X_37795 = element(t71988, 0.0); Value o_37796 = element(t71988, 1.0); Value i_37797 = c[1]; 
return f4535(X_37795, o_37796, add(Value(h4_37794), ({ const Value t71992 = ({ Value t71990; t71990 = ({ const Value t71991 = get(q2_37793, NM(8), SITE(44828)); if (t71991.none()) goto L71989; element(t71991, i_37797); }); L71989: t71990; }); truthy(t71992) ? t71992 : Value(0.0); })), out10_37722, cache2_37727, sc_37720, S03_37724);
}
// tone3 115033
Value f4557(Value q2_38051, Value K_38045, Value L3_38046) { Globals& G = *now_; 
return ({ const Value t72214 = K_38045; ({ const Value t72215[] = {({ const Value t72216 = K_38045; ({ const Value t72217[] = {({ const Value t72218 = L3_38046; ({ const Value t72219[] = {({ const Value t72220[] = {q2_38051}; call(G.hex3_1895, undefined, t72220, uint32_t(1)); })}; invoke(t72218, NM(297), SITE(44971), t72219, uint32_t(1)); }); }), get(L3_38046, NM(79), SITE(44972)), Value((0.3 * num(get(L3_38046, NM(224), SITE(44973)))))}; invoke(t72216, NM(264), SITE(44974), t72217, uint32_t(3)); }); })}; invoke(t72214, NM(263), SITE(44975), t72215, uint32_t(1)); }); });
}
Value w4557(const Call& c) { (void)c; const Value K_38045 = c.fn->held_()[0]; const Value L3_38046 = c.fn->held_()[1]; return Value(f4557(c[0], K_38045, L3_38046)); }
// tone 118834
Value w4719(const Call& c) { (void)c;     Value q2_39001 = c[0]; 
return q2_39001;
}
// bare6 119051
Value f4754(Value z_39180, Value Ol_39089, Value len2_39081) { Globals& G = *now_; 
return element(({ const Value t74576 = Ol_39089; ({ const Value t74577[] = {({ const Value t74578[] = {z_39180, Value(1.0), Value((num(len2_39081) - 1.0))}; call(G.clamp4_256, undefined, t74578, uint32_t(3)); })}; invoke(t74576, NM(54), SITE(46421), t74577, uint32_t(1)); }); }), 0.0);
}
// W9 119180
Value f4773(Value y_39350, Value E2_39069) { Globals& G = *now_; 
Value s2_39351 = get(E2_39069, NM(1854), SITE(46456));
if (less(y_39350, element(element(s2_39351, 0.0), 1.0), 2)) {
return element(element(s2_39351, 0.0), 0.0);
}
{ double i_39352 = 1.0;
for (; ({ double t74649 = i_39352; less(Value(t74649), lengthOf(s2_39351, SITE(46457)), 0); }); (i_39352 = (i_39352 + 1.0))) {
if (less(y_39350, element(element(s2_39351, i_39352), 1.0), 2)) {
return ({ const Value t74650[] = {element(element(s2_39351, (i_39352 - 1.0)), 0.0), element(element(s2_39351, i_39352), 0.0), Value(({ double t74652 = (num(y_39350) - num(element(element(s2_39351, (i_39352 - 1.0)), 1.0))); (t74652 / Jmax(0.01, ({ Value t74651 = element(element(s2_39351, i_39352), 1.0); (num(t74651) - num(element(element(s2_39351, (i_39352 - 1.0)), 1.0))); }))); }))}; call(G.mix3_257, undefined, t74650, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4773(const Call& c) { (void)c; const Value E2_39069 = c.fn->held_()[0]; return Value(f4773(c[0], E2_39069)); }
// function 119534
Value w4860(const Call& c) { (void)c;     Value q2_39807 = c[0]; 
return Value((num(element(q2_39807, 1.0)) * 2.0));
}
// function 119666
Value w4885(const Call& c) { (void)c;   Box* topH_39116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_39081 = c.fn->held_()[1]; const Value m3_39983 = c.fn->held_()[2]; const Value liftH_39114 = c.fn->held_()[3]; const Value Ol_39089 = c.fn->held_()[4];  Value __39987 = c[0]; Value i_39988 = c[1]; 
return Value((num(f4883(((num(i_39988) * 5.0) + 0.5), topH_39116, len2_39081, m3_39983, liftH_39114, Ol_39089)) / 100.0));
}
// rubber 139082
Value f5007(Value A3_40597, Value st4_40598, double from3_40599, Value wet7_40600) { Globals& G = *now_; 
Value R5_40601 = get(st4_40598, NM(1887), SITE(47364)); Value m3_40602 = ({ Value t76582; t76582 = ({ const Value t76583 = R5_40601; if (t76583.none()) goto L76581; get(t76583, NM(265), SITE(47365)); }); L76581: t76582; });
if (((!truthy(m3_40602) || !truthy(get(m3_40602, NM(1888), SITE(47366)))) || less(({ Value t76584 = get(m3_40602, NM(1311), SITE(47367)); add(t76584, get(R5_40601, NM(78), SITE(47368))); }), Value(from3_40599), 0))) {
return undefined;
}
Value P15_40603 = get(m3_40602, NM(794), SITE(47369)); Value T5_40604 = get(A3_40597, NM(1471), SITE(47370)); Value E2_40605 = get(A3_40597, NM(954), SITE(47371)); Value gl_40606 = get(A3_40597, NM(339), SITE(47372));
Value S37_40607 = get(A3_40597, NM(1195), SITE(47373));
if (((!truthy(S37_40607) || !equal(get(S37_40607, NM(265), SITE(47374)), m3_40602)) || ({ Value t76585 = get(S37_40607, NM(1889), SITE(47375)); !equal(t76585, get(get(A3_40597, NM(1731), SITE(47376)), NM(1889), SITE(47377))); }))) {
(void)(S37_40607 = ({ const Value t76594 = made(SHAPE(711), {m3_40602, get(get(A3_40597, NM(1731), SITE(47378)), NM(1889), SITE(47379)), ({ const Value t76586[] = {Value(({ double t76587 = G.NR_4465; (t76587 * G.C4_4474); }))}; construct(global(NM(451), SITE(47380)), t76586, uint32_t(1)); }), ({ const Value t76588[] = {Value(G.NR_4465)}; construct(global(NM(1325), SITE(47381)), t76588, uint32_t(1)); }), ({ const Value t76593 = ({ Value t76590; t76590 = ({ const Value t76591 = S37_40607; if (t76591.none()) goto L76589; get(t76591, NM(644), SITE(47382)); }); L76589: t76590; }); truthy(t76593) ? t76593 : ({ const Value t76592[] = {Value((G.MOST15_4475 * 84.0))}; construct(global(NM(540), SITE(47383)), t76592, uint32_t(1)); }); })}); set(A3_40597, NM(1195), t76594, SITE(47384)); t76594; }));
}
Value W9_40608 = get(S37_40607, NM(924), SITE(47385)); Value B13_40609 = get(S37_40607, NM(644), SITE(47386)); Value F7_40610 = ({ const Value t76595[] = {A3_40597, R5_40601}; call(G.feet2_4480, undefined, t76595, uint32_t(2)); }); double pair3_40611 = (truthy(get(R5_40601, NM(764), SITE(47387))) ? 1.0 : 2.0);
double n3_40612 = 0.0;
{ double i_40613 = 0.0;
for (; (({ double t76597 = i_40613; (t76597 < G.NR_4465); }) && ({ double t76598 = n3_40612; (t76598 < (num(lengthOf(B13_40609, SITE(47388))) - 84.0)); })); (i_40613 = (i_40613 + 1.0))) {
{
Value v_40614 = ({ Value t76599 = get(m3_40602, NM(561), SITE(47389)); element(t76599, i_40613); });
if (!truthy(v_40614)) {
continue;
}
double j_40615 = ({ double t76600 = i_40613; (t76600 * G.RP_4466); }); Value s0_40616 = ({ Value t76601 = element(P15_40603, j_40615); add(t76601, get(R5_40601, NM(78), SITE(47390))); }); Value s1_40617 = ({ Value t76602 = element(P15_40603, (j_40615 + 3.0)); add(t76602, get(R5_40601, NM(78), SITE(47391))); });
if ((((less(s0_40616, Value(from3_40599), 0) && less(s1_40617, Value(from3_40599), 0)) || (less(s0_40616, Value((from3_40599 + G.SEEN3_4476)), 1) && less(s1_40617, Value((from3_40599 + G.SEEN3_4476)), 1))) || (equal(s0_40616, s1_40617) && less(element(P15_40603, (j_40615 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_40618 = ({ const Value t76603 = m3_40602; ({ const Value t76604[] = {Value(i_40613)}; invoke(t76603, NM(12), SITE(47392), t76604, uint32_t(1)); }); });
if (less(f3_40618, Value(0.0), 2)) {
{
(void)({ Value t76606 = get(m3_40602, NM(561), SITE(47393)); ({ const double t76605 = 0.0; put(t76606, Value(i_40613), Value(t76605)); t76605; }); });
continue;
}
}
double c2_40619 = ({ double t76607 = i_40613; (t76607 * G.C4_4474); }); Value half6_40620 = element(F7_40610, (num(element(P15_40603, (j_40615 + 6.0))) * 2.0)); Value h4_40621 = element(F7_40610, ((num(element(P15_40603, (j_40615 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t76608 = get(S37_40607, NM(561), SITE(47394)); element(t76608, i_40613); }), v_40614)) {
{
(void)({ Value t76610 = get(S37_40607, NM(561), SITE(47395)); ({ const Value t76609 = v_40614; put(t76610, Value(i_40613), t76609); t76609; }); });
{ double e_40624 = 0.0;
for (; (e_40624 < 2.0); (e_40624 = (e_40624 + 1.0))) {
{
Value p_40625 = ({ const Value t76612 = T5_40604; ({ const Value t76613[] = {(truthy(e_40624) ? s1_40617 : s0_40616), G.Q2_4473}; invoke(t76612, NM(54), SITE(47396), t76613, uint32_t(2)); }); }); Value o_40626 = ({ Value t76614 = element(P15_40603, (j_40615 + (truthy(e_40624) ? 4.0 : 1.0))); add(t76614, get(R5_40601, NM(143), SITE(47397))); }); double ca_40627 = std::cos(num(get(p_40625, NM(126), SITE(47398)))); double sa_40628 = std::sin(num(get(p_40625, NM(126), SITE(47399)))); double k_40629 = (c2_40619 + (e_40624 * 5.0));
(void)({ const Value t76616 = ({ Value t76615 = get(p_40625, NM(7), SITE(47400)); add(t76615, Value((ca_40627 * num(o_40626)))); }); put(W9_40608, Value(k_40629), t76616); t76616; });
(void)({ const Value t76617 = get(p_40625, NM(8), SITE(47401)); put(W9_40608, Value((k_40629 + 1.0)), t76617); t76617; });
(void)({ const Value t76619 = ({ Value t76618 = get(p_40625, NM(139), SITE(47402)); add(t76618, Value((sa_40628 * num(o_40626)))); }); put(W9_40608, Value((k_40629 + 2.0)), t76619); t76619; });
(void)({ const double t76620 = ca_40627; put(W9_40608, Value((k_40629 + 3.0)), Value(t76620)); t76620; });
(void)({ const double t76621 = sa_40628; put(W9_40608, Value((k_40629 + 4.0)), Value(t76621)); t76621; });
}
} }
}
}
Value k0_40622 = ({ const Value t76622[] = {Value((num(element(P15_40603, (j_40615 + 2.0))) * num(f3_40618))), wet7_40600}; call(G.share8_4478, undefined, t76622, uint32_t(2)); }); Value k1_40623 = ({ const Value t76623[] = {Value((num(element(P15_40603, (j_40615 + 5.0))) * num(f3_40618))), wet7_40600}; call(G.share8_4478, undefined, t76623, uint32_t(2)); });
{ double t_40630 = 0.0;
for (; (t_40630 < pair3_40611); (t_40630 = (t_40630 + 1.0))) {
{
Value g_40631 = ((pair3_40611 == 1.0) ? Value(0.0) : (truthy(t_40630) ? half6_40620 : Value((-num(half6_40620)))));
{ double q2_40632 = 0.0;
for (; (q2_40632 < 6.0); (q2_40632 = (q2_40632 + 1.0))) {
{
double end_40633 = ((((q2_40632 == 1.0) || (q2_40632 == 2.0)) || (q2_40632 == 4.0)) ? 5.0 : 0.0); double e_40634 = ((((q2_40632 == 0.0) || (q2_40632 == 1.0)) || (q2_40632 == 3.0)) ? (-1.0) : 1.0); double k_40635 = (c2_40619 + end_40633); Value x_40636 = element(W9_40608, (k_40635 + 3.0)); Value z_40637 = element(W9_40608, (k_40635 + 4.0));
(void)({ double t76630 = ({ const double t76628 = n3_40612; n3_40612 = (t76628 + 1.0); t76628; }); ({ const double t76629 = ({ Value t76627 = ({ Value t76626 = element(W9_40608, k_40635); add(t76626, Value((num(x_40636) * num(g_40631)))); }); (num(t76627) - num(element(E2_40605, 0.0))); }); put(B13_40609, Value(t76630), Value(t76629)); t76629; }); });
(void)({ double t76634 = ({ const double t76632 = n3_40612; n3_40612 = (t76632 + 1.0); t76632; }); ({ const double t76633 = ({ Value t76631 = element(W9_40608, (k_40635 + 1.0)); (num(t76631) - num(element(E2_40605, 1.0))); }); put(B13_40609, Value(t76634), Value(t76633)); t76633; }); });
(void)({ double t76639 = ({ const double t76637 = n3_40612; n3_40612 = (t76637 + 1.0); t76637; }); ({ const double t76638 = ({ Value t76636 = ({ Value t76635 = element(W9_40608, (k_40635 + 2.0)); add(t76635, Value((num(z_40637) * num(g_40631)))); }); (num(t76636) - num(element(E2_40605, 2.0))); }); put(B13_40609, Value(t76639), Value(t76638)); t76638; }); });
(void)({ double t76642 = ({ const double t76640 = n3_40612; n3_40612 = (t76640 + 1.0); t76640; }); ({ const double t76641 = (num(x_40636) * e_40634); put(B13_40609, Value(t76642), Value(t76641)); t76641; }); });
(void)({ double t76645 = ({ const double t76643 = n3_40612; n3_40612 = (t76643 + 1.0); t76643; }); ({ const double t76644 = (num(z_40637) * e_40634); put(B13_40609, Value(t76645), Value(t76644)); t76644; }); });
(void)({ double t76648 = ({ const double t76646 = n3_40612; n3_40612 = (t76646 + 1.0); t76646; }); ({ const double t76647 = (num(h4_40621) * e_40634); put(B13_40609, Value(t76648), Value(t76647)); t76647; }); });
(void)({ const Value t76650 = (truthy(end_40633) ? k1_40623 : k0_40622); put(B13_40609, Value(({ const double t76649 = n3_40612; n3_40612 = (t76649 + 1.0); t76649; })), t76650); t76650; });
}
} }
}
} }
}
} }
if (truthy(n3_40612)) {
{
(void)({ const Value t76651 = gl_40606; ({ const Value t76652[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76651, NM(200), SITE(47403), t76652, uint32_t(2)); }); });
(void)({ const Value t76653 = gl_40606; ({ const Value t76654[] = {TX(2671), B13_40609, Value(n3_40612)}; invoke(t76653, NM(942), SITE(47404), t76654, uint32_t(3)); }); });
}
}
return undefined;
}
// splashes 139272
Value f5016(Value A3_40769, Value C6_40770, Value K_40771, Value L3_40772, Value s2_40773, Value time_40774) { Globals& G = *now_; 
Value l_40775 = get(A3_40769, NM(1895), SITE(47560)); Value O2_40776 = get(A3_40769, NM(1121), SITE(47561)); Value H6_40777 = ({ const Value t76924 = A3_40769; Value t76923 = get(t76924, NM(1900), SITE(47562)); if (!truthy(t76923)) { t76923 = construct(global(NM(423), SITE(47564)), nullptr, uint32_t(0)); set(t76924, NM(1900), t76923, SITE(47563)); } t76923; });
if (truthy(({ const Value t76925 = get(get(A3_40769, NM(4), SITE(47565)), NM(123), SITE(47566)); truthy(t76925) ? t76925 : get(A3_40769, NM(351), SITE(47567)); }))) {
return undefined;
}
if (truthy(({ Value t76927; t76927 = ({ const Value t76928 = l_40775; if (t76928.none()) goto L76926; lengthOf(t76928, SITE(47568)); }); L76926: t76927; }))) {
for (Walk t76929((truthy(get(O2_40776, NM(994), SITE(47572))) ? ({ Arr* t76930 = array(2); spread(t76930, get(O2_40776, NM(204), SITE(47569))); t76930->push(get(O2_40776, NM(994), SITE(47570))); Value{t76930}; }) : get(O2_40776, NM(204), SITE(47571)))); t76929.next();) { Value q2_40779 = t76929.now();
{
Value o_40780 = get(q2_40779, NM(143), SITE(47573));
if (truthy(({ const bool t76934 = (less(get(q2_40779, NM(248), SITE(47574)), Value((-8.0)), 0) || less(get(q2_40779, NM(248), SITE(47575)), Value(110.0), 1)); t76934 ? Value(t76934) : ({ Value t76932; t76932 = ({ const Value t76933 = o_40780; if (t76933.none()) goto L76931; get(t76933, NM(553), SITE(47576)); }); L76931: t76932; }); }))) {
continue;
}
Value v_40781 = (truthy(o_40780) ? Value(({ Value t76935 = get(o_40780, NM(188), SITE(47577)); (num(t76935) * num(get(o_40780, NM(145), SITE(47578)))); })) : ({ const Value t76936 = get(A3_40769, NM(512), SITE(47579)); truthy(t76936) ? t76936 : Value(0.0); })); Value at15_40782 = (truthy(o_40780) ? get(o_40780, NM(78), SITE(47580)) : s2_40773); Value x_40783 = (truthy(o_40780) ? Value(({ double t76939 = G.OURS_265; (t76939 - num(({ const Value t76937 = get(A3_40769, NM(4), SITE(47581)); ({ const Value t76938[] = {get(o_40780, NM(78), SITE(47582)), get(o_40780, NM(54), SITE(47583)), get(o_40780, NM(145), SITE(47584))}; invoke(t76937, NM(139), SITE(47585), t76938, uint32_t(3)); }); }))); })) : get(O2_40776, NM(115), SITE(47586)));
if ((std::fabs(num(v_40781)) < 5.0)) {
continue;
}
for (Walk t76940(l_40775); t76940.next();) { Value p_40784 = t76940.now();
{
if (({ double t76942 = std::fabs(({ Value t76941 = add(at15_40782, Value(((Jsign(num(v_40781)) * 0.28) * num(get(get(q2_40779, NM(254), SITE(47587)), NM(59), SITE(47588)))))); (num(t76941) - num(get(p_40784, NM(78), SITE(47589)))); })); less(Value(t76942), get(p_40784, NM(59), SITE(47590)), 1); })) {
continue;
}
for (Walk t76943(listed({Value((-1.0)), Value(1.0)})); t76943.next();) { Value e_40785 = t76943.now();
if (truthy(({ const Value t76944 = G.TREAD2_1717; ({ const Value t76945[] = {Value(function(w5017, "", 1, {p_40784, x_40783, e_40785, q2_40779, at15_40782, v_40781}, 2))}; invoke(t76944, NM(56), SITE(47591), t76945, uint32_t(1)); }); }))) {
{
Value key7_40787 = add(Value(({ double t76946 = (num((truthy(o_40780) ? get(o_40780, NM(50), SITE(47592)) : Value((-1.0)))) * 4000.0); (t76946 + (Jmod(num(get(p_40784, NM(141), SITE(47593))), 1000.0) * 4.0)); })), e_40785);
if (!truthy(({ const Value t76947 = H6_40777; ({ const Value t76948[] = {key7_40787}; invoke(t76947, NM(58), SITE(47594), t76948, uint32_t(1)); }); }))) {
(void)({ const Value t76949 = H6_40777; ({ const Value t76950[] = {key7_40787, made(SHAPE(714), {time_40774, add(at15_40782, Value(((Jsign(num(v_40781)) * 0.28) * num(get(get(q2_40779, NM(254), SITE(47595)), NM(59), SITE(47596)))))), add(x_40783, Value(((num(e_40785) * num(get(get(q2_40779, NM(254), SITE(47597)), NM(4), SITE(47598)))) * 0.5))), e_40785, v_40781, Value(Jmin(0.5, ((1.9 * num(get(p_40784, NM(59), SITE(47599)))) / std::fabs(num(v_40781))))), Value((less(get(q2_40779, NM(248), SITE(47600)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t76952 = ({ const Value t76951[] = {Value(std::fabs(num(v_40781))), Value(5.0), Value(26.0)}; call(G.ease_259, undefined, t76951, uint32_t(3)); }); (num(t76952) * (0.5 + (0.5 * num(get(p_40784, NM(554), SITE(47601)))))); })), ({ const Value t76953[] = {get(p_40784, NM(141), SITE(47602)), Value(7.0), e_40785}; call(G.hash_260, undefined, t76953, uint32_t(3)); })})}; invoke(t76949, NM(200), SITE(47603), t76950, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_40777, NM(198), SITE(47604)))) {
return undefined;
}
Value col_40778 = ({ const Value t76954 = K_40771; ({ const Value t76955[] = {get(L3_40772, NM(303), SITE(47605)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L3_40772, NM(293), SITE(47606))))))}; invoke(t76954, NM(264), SITE(47607), t76955, uint32_t(3)); }); });
for (Walk t76956(H6_40777); t76956.next();) { const Value t76957 = listOf(t76956.now()); Value k_40788 = element(t76957, 0.0); Value h4_40789 = element(t76957, 1.0);
{
double now4_40790 = (num(time_40774) - num(get(h4_40789, NM(153), SITE(47608))));
if ((less(Value(now4_40790), ({ Value t76958 = get(h4_40789, NM(562), SITE(47609)); add(t76958, Value(G.LIFE2_4494)); }), 1) || (now4_40790 < 0.0))) {
{
(void)({ const Value t76959 = H6_40777; ({ const Value t76960[] = {k_40788}; invoke(t76959, NM(528), SITE(47610), t76960, uint32_t(1)); }); });
continue;
}
}
{ double i_40791 = 0.0;
for (; ({ double t76962 = i_40791; less(Value(t76962), get(h4_40789, NM(146), SITE(47611)), 0); }); (i_40791 = (i_40791 + 1.0))) {
{
double go4_40792 = ({ double t76964 = ({ Value t76963 = get(h4_40789, NM(562), SITE(47612)); (num(t76963) * i_40791); }); (t76964 / num(get(h4_40789, NM(146), SITE(47613)))); }); double t_40793 = (now4_40790 - go4_40792);
if (((t_40793 < 0.0) || (t_40793 > G.LIFE2_4494))) {
continue;
}
Value a2_40794 = ({ const Value t76965[] = {get(h4_40789, NM(137), SITE(47614)), Value(i_40791)}; call(G.hash_260, undefined, t76965, uint32_t(2)); }); Value b_40795 = ({ const Value t76966[] = {get(h4_40789, NM(137), SITE(47615)), Value(i_40791), Value(5.0)}; call(G.hash_260, undefined, t76966, uint32_t(3)); }); double up6_40796 = ({ double t76967 = (0.8 + (2.6 * num(a2_40794))); (t76967 * num(get(h4_40789, NM(164), SITE(47616)))); }); double out10_40797 = ({ double t76968 = (1.2 + (3.2 * num(b_40795))); (t76968 * num(get(h4_40789, NM(164), SITE(47617)))); }); double r_40798 = ({ double t76969 = (0.1 + ((0.22 + (0.38 * num(b_40795))) * std::sqrt(t_40793))); (t76969 * (0.5 + (0.5 * num(get(h4_40789, NM(164), SITE(47618)))))); }); double y_40799 = Jmax((r_40798 * 0.8), ((0.08 + (up6_40796 * t_40793)) - ((4.9 * t_40793) * t_40793))); Value p_40800 = ({ const Value t76970 = get(A3_40769, NM(1471), SITE(47619)); ({ const Value t76971[] = {({ Value t76973 = get(h4_40789, NM(78), SITE(47620)); add(t76973, Value(({ Value t76972 = get(h4_40789, NM(188), SITE(47621)); (num(t76972) * (go4_40792 + (t_40793 * (0.35 + (0.45 * num(a2_40794)))))); }))); }), G.Q4_4490}; invoke(t76970, NM(54), SITE(47622), t76971, uint32_t(2)); }); }); Value x_40801 = ({ Value t76974 = get(h4_40789, NM(7), SITE(47623)); add(t76974, Value(((num(get(h4_40789, NM(247), SITE(47624))) * out10_40797) * t_40793))); });
(void)({ const Value t76975 = C6_40770; ({ const Value t76976[] = {({ Value t76977 = get(p_40800, NM(7), SITE(47625)); add(t76977, Value((std::cos(num(get(p_40800, NM(126), SITE(47626)))) * num(x_40801)))); }), add(get(p_40800, NM(8), SITE(47627)), Value(y_40799)), ({ Value t76978 = get(p_40800, NM(139), SITE(47628)); add(t76978, Value((std::sin(num(get(p_40800, NM(126), SITE(47629)))) * num(x_40801)))); }), Value(r_40798), col_40778, Value((({ double t76979 = (0.62 * num(get(h4_40789, NM(164), SITE(47630)))); (t76979 * Jpow((1.0 - (t_40793 / G.LIFE2_4494)), 1.3)); }) * Jmin(1.0, (t_40793 * 25.0))))}; invoke(t76975, NM(864), SITE(47631), t76976, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// at15 140019
Value f5035(double v_40919, Value l_40907, Value r_40909, Value a2_40906, Value b_40908) { 
return add(l_40907, Value(({ double t77382 = ({ double t77380 = (num(r_40909) - num(l_40907)); (t77380 * (v_40919 - num(a2_40906))); }); (t77382 / ({ const double t77381 = (num(b_40908) - num(a2_40906)); truthy(t77381) ? t77381 : 1.0; })); })));
}
// dim15 143526
Value f5053(Value c2_41041, Value k_41042) { 
return ({ const Value t77648 = c2_41041; ({ const Value t77649[] = {Value(function(w5054, "", 1, {k_41042}, 2))}; invoke(t77648, NM(16), SITE(48140), t77649, uint32_t(1)); }); });
}
// function 148996
Value w5132(const Call& c) { (void)c;   const Value q2_41593 = c.fn->held_()[0];  Value a2_41596 = c[0]; Value v_41597 = c[1]; Value i_41598 = c[2]; 
return add(a2_41596, Value((num(v_41597) * num(element(q2_41593, i_41598)))));
}
// stepOf 158809
Value w5284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42184 = c[0]; 
return ({ const Value t79967 = get(c2_42184, NM(478), SITE(49987)); !truthy(t79967) ? t79967 : ({ const Value t79965 = get(({ Value t79964 = G.KITS_122; element(t79964, get(get(c2_42184, NM(478), SITE(49988)), NM(164), SITE(49989))); }), NM(789), SITE(49990)); ({ const Value t79966[] = {Value(function(w5285, "", 1, {c2_42184}, 2))}; invoke(t79965, NM(381), SITE(49991), t79966, uint32_t(1)); }); }); });
}
// rnd4 159973
double f5326(Value s2_42338) { 
(void)({ const double t80254 = double(i32(num(add(get(s2_42338, NM(158), SITE(50287)), Value(1831565813.0)))) | i32(0.0)); set(s2_42338, NM(158), Value(t80254), SITE(50288)); t80254; });
double t_42339 = ({ double t80256 = ({ Value t80255 = get(s2_42338, NM(158), SITE(50289)); double(i32(num(t80255)) ^ i32(double(u32(num(get(s2_42338, NM(158), SITE(50290)))) >> (u32(15.0) & 31)))); }); Jimul(t80256, double(i32(1.0) | i32(num(get(s2_42338, NM(158), SITE(50291)))))); });
(void)(t_42339 = ({ double t80260 = ({ double t80259 = t_42339; (t80259 + ({ double t80258 = ({ double t80257 = t_42339; double(i32(t80257) ^ i32(double(u32(t_42339) >> (u32(7.0) & 31)))); }); Jimul(t80258, double(i32(61.0) | i32(t_42339))); })); }); double(i32(t80260) ^ i32(t_42339)); }));
return (double(u32(({ double t80261 = t_42339; double(i32(t80261) ^ i32(double(u32(t_42339) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// phood 160578
Value w5377(const Call& c) { (void)c;      
return TX(3161);
}
// within4 160719
Value f5390(Value l_42581, double most2_42582) { 
Value c2_42583 = get(l_42581, NM(1072), SITE(50962));
while ((((f5342(c2_42583) * 1.06) > most2_42582) && less(get(c2_42583, NM(6), SITE(50963)), Value(40.0), 1))) {
(void)({ const Value t81078 = c2_42583; const Value t81080 = get(t81078, NM(6), SITE(50964)); const double t81081 = (num(t81080) - 4.0); set(t81078, NM(6), Value(t81081), SITE(50965)); t81081; });
}
while ((((f5342(c2_42583) * 1.06) > most2_42582) && less(get(c2_42583, NM(1924), SITE(50966)), Value(30.0), 1))) {
(void)({ const Value t81082 = c2_42583; const Value t81084 = get(t81082, NM(1924), SITE(50967)); const double t81085 = (num(t81084) - 4.0); set(t81082, NM(1924), Value(t81085), SITE(50968)); t81085; });
}
while ((((f5342(c2_42583) * 1.06) > most2_42582) && less(get(c2_42583, NM(1917), SITE(50969)), Value(30.0), 1))) {
(void)({ const Value t81086 = c2_42583; const Value t81088 = get(t81086, NM(1917), SITE(50970)); const double t81089 = (num(t81088) - 4.0); set(t81086, NM(1917), Value(t81089), SITE(50971)); t81089; });
}
(void)({ const double t81090 = Jmin(num(get(l_42581, NM(547), SITE(50972))), most2_42582); set(l_42581, NM(547), Value(t81090), SITE(50973)); t81090; });
return l_42581;
}
// function 160812
Value w5410(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42630 = c.fn->held_()[0];  Value c2_42634 = c[0]; 
return ({ const Value t81263 = ({ const Value t81262[] = {s2_42630, c2_42634}; call(G.ready6_5171, undefined, t81262, uint32_t(2)); }); !truthy(t81263) ? t81263 : Value(!truthy(get(c2_42634, NM(2009), SITE(51129)))); });
}
// function 160975
Value w5426(const Call& c) { (void)c;   const Value what_42704 = c.fn->held_()[0];  Value x_42714 = c[0]; 
return Value(equal(get(x_42714, NM(202), SITE(51330)), what_42704));
}
// function 163961
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43391 = c[0]; 
(void)({ const Value t84024[] = {p2_43391, listed({listed({TX(3894), Value(0.295), Value(0.052), TX(3895)}), listed({TX(3896), Value(0.242), Value(0.052), TX(3895)}), listed({Value(toStr(({ const Value t84025 = get(s2_43345, NM(2126), SITE(53736)); !t84025.none() ? t84025 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3756)})}), made(SHAPE(883), {Value(0.62), Value(0.36), TX(3897), TX(3898)})}; call(G.plate3_1809, undefined, t84024, uint32_t(3)); });
(void)({ const Value t84026 = p2_43391; ({ const Value t84027[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3899)}; invoke(t84026, NM(254), SITE(53737), t84027, uint32_t(3)); }); });
return undefined;
}
// function 163976
Value w5617(const Call& c) { (void)c;     Value p2_43400 = c[0]; 
(void)({ const Value t84043 = p2_43400; ({ const Value t84044[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3905)}; invoke(t84043, NM(158), SITE(53748), t84044, uint32_t(5)); }); });
for (Walk t84045(listed({Value(0.12), Value(1.1)})); t84045.next();) { Value a2_43401 = t84045.now();
(void)({ const Value t84046 = p2_43400; ({ const Value t84047[] = {listed({listed({a2_43401, Value(0.0)}), listed({a2_43401, Value((-0.16))}), listed({add(a2_43401, Value(0.001)), Value(0.0)})}), TX(1723), Value(0.02)}; invoke(t84046, NM(204), SITE(53749), t84047, uint32_t(3)); }); });
}
return undefined;
}
// M7 164517
Value f5661(Value q2_43535, double left_43524) { 
return add(Value(left_43524), q2_43535);
}
// function 164877
Value w5687(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43622 = truthy(c.fn->held_()[0]); const Value t_43624 = c.fn->held_()[1];  Value p2_43634 = c[0]; 
return (clu_43622 ? ({ const Value t84539[] = {p2_43634, made(SHAPE(894), {Value(less(t_43624, Value(2.6), 1))})}; call(G.clutch_1786, undefined, t84539, uint32_t(2)); }) : ({ const Value t84540[] = {p2_43634}; call(G.gears_1823, undefined, t84540, uint32_t(1)); }));
}
// function 165506
Value w5757(const Call& c) { (void)c;   const Value d_43857 = c.fn->held_()[0];  Value q2_43866 = c[0]; 
return Value((num(q2_43866) * (0.2 + (0.8 * num(d_43857)))));
}
// function 165775
Value w5778(const Call& c) { (void)c;   const Value t_43908 = c.fn->held_()[0];  Value p3_43925 = c[0]; 
(void)({ const Value t85224 = p3_43925; ({ const Value t85225[] = {Value(0.0), Value(0.0), Value(function(w5779, "", 1, {t_43908}, 2)), Value(0.0), Value(1.1)}; invoke(t85224, NM(458), SITE(54447), t85225, uint32_t(5)); }); });
(void)({ const Value t85226 = p3_43925; ({ const Value t85227[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t85226, NM(240), SITE(54448), t85227, uint32_t(5)); }); });
return undefined;
}
// view 165839
Value w5789(const Call& c) { (void)c;   const Value near13_43975 = c.fn->held_()[0]; const Value all6_43976 = c.fn->held_()[1];  Value t_43977 = c[0]; 
return (less(t_43977, Value(8.7), 0) ? near13_43975 : all6_43976);
}
// function 166289
Value w5824(const Call& c) { Globals& G = *now_; (void)c;     Value p3_44121 = c[0]; 
return ({ const Value t85786[] = {p3_44121}; call(G.silencer_1788, undefined, t85786, uint32_t(1)); });
}
// function 168120
Value w5930(const Call& c) { (void)c;     Value p2_44424 = c[0]; 
(void)({ const Value t86820 = p2_44424; ({ const Value t86821[] = {TX(4436), TX(4427)}; invoke(t86820, NM(248), SITE(55267), t86821, uint32_t(2)); }); });
(void)({ const Value t86822 = p2_44424; ({ const Value t86823[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4428), Value(0.02)}; invoke(t86822, NM(204), SITE(55268), t86823, uint32_t(3)); }); });
return undefined;
}
// function 168948
Value w6133(const Call& c) { (void)c;   const double R5_45106 = num(c.fn->held_()[0]);  Value p2_45118 = c[0]; 
return ({ const Value t88156 = p2_45118; ({ const Value t88157[] = {Value(0.0), Value(R5_45106), Value(0.4)}; invoke(t88156, NM(341), SITE(56140), t88157, uint32_t(3)); }); });
}
// function 169109
Value w6182(const Call& c) { (void)c;   const Value t_45268 = c.fn->held_()[0];  Value p2_45274 = c[0]; 
(void)({ const Value t88404 = p2_45274; ({ const Value t88405[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t88406 = p2_45274; ({ const Value t88407[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4581)}), listed({Value(0.6), TX(1821)}), listed({Value(1.0), TX(4582)})}; invoke(t88406, NM(266), SITE(56267), t88407, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t88404, NM(158), SITE(56268), t88405, uint32_t(7)); }); });
(void)({ const Value t88408 = p2_45274; ({ const Value t88409[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3908)}; invoke(t88408, NM(158), SITE(56269), t88409, uint32_t(5)); }); });
if (less(t_45268, Value(2.2), 1)) {
(void)({ const Value t88410 = p2_45274; ({ const Value t88411[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3849), Value(0.025)}; invoke(t88410, NM(204), SITE(56270), t88411, uint32_t(3)); }); });
}
return undefined;
}
// impulse 170018
Value f6227(Value kind3_45458, Value rate_45459, Value rnd5_45460) { Globals& G = *now_; if (missing(rnd5_45460)) rnd5_45460 = f6231(7.0); 
Value R5_45461 = element(G.ROOMS4_5645, kind3_45458); const Value t88741 = listOf(get(R5_45461, NM(198), SITE(56460))); Value L3_45462 = element(t88741, 0.0); Value W9_45463 = element(t88741, 1.0); Value H6_45464 = element(t88741, 2.0); bool open11_45465 = !truthy(H6_45464); double c2_45466 = 343.0; double d0_45467 = num(({ const Value t88742 = global(NM(14), SITE(56461)); ({ Arr* t88743 = array(1); spread(t88743, ({ const Value t88744 = get(R5_45461, NM(131), SITE(56462)); ({ const Value t88745[] = {Value(function(w6228, "", 2, {R5_45461}, 2))}; invoke(t88744, NM(16), SITE(56463), t88745, uint32_t(1)); }); })); const Value t88743r = invoke(t88742, NM(1789), SITE(56464), t88743->a, uint32_t(t88743->n)); keep(t88743); t88743r; }); })); double n3_45468 = std::ceil((num(rate_45459) * Jmax(0.12, (num(get(R5_45461, NM(1508), SITE(56465))) * 0.9)))); Value out10_45469 = listed({({ const Value t88746[] = {Value(n3_45468)}; construct(global(NM(540), SITE(56466)), t88746, uint32_t(1)); }), ({ const Value t88747[] = {Value(n3_45468)}; construct(global(NM(540), SITE(56467)), t88747, uint32_t(1)); })});
{ double x_45472 = (-2.0);
for (; (x_45472 <= 2.0); (x_45472 = (x_45472 + 1.0))) {
{ double y_45473 = (-2.0);
for (; (y_45473 <= 2.0); (y_45473 = (y_45473 + 1.0))) {
{ double z_45474 = (-2.0);
for (; (z_45474 <= 2.0); (z_45474 = (z_45474 + 1.0))) {
{
double b_45475 = ({ double t88752 = ({ double t88751 = std::fabs(x_45472); (t88751 + std::fabs(y_45473)); }); (t88752 + std::fabs(z_45474)); });
if (truthy(({ const bool t88758 = (!truthy(b_45475) || (b_45475 > 2.0)); t88758 ? Value(t88758) : ({ const bool t88757 = open11_45465; !t88757 ? Value(t88757) : ({ const Value t88756 = ({ const Value t88755 = ({ const Value t88754 = ({ const double t88753 = x_45472; truthy(t88753) ? Value(t88753) : Value((y_45473 > 0.0)); }); truthy(t88754) ? t88754 : Value((z_45474 > 0.0)); }); truthy(t88755) ? t88755 : Value((z_45474 < (-1.0))); }); truthy(t88756) ? t88756 : Value((y_45473 < (-1.0))); }); }); }))) {
continue;
}

Value p_45477 = listed({({ double t88759 = x_45472; f6229(t88759, element(get(R5_45461, NM(131), SITE(56468)), 0.0), L3_45462); }), ({ double t88760 = y_45473; f6229(t88760, element(get(R5_45461, NM(131), SITE(56469)), 1.0), W9_45463); }), (open11_45465 ? (truthy(z_45474) ? Value((-num(element(get(R5_45461, NM(131), SITE(56470)), 2.0)))) : element(get(R5_45461, NM(131), SITE(56471)), 2.0)) : ({ double t88761 = z_45474; f6229(t88761, element(get(R5_45461, NM(131), SITE(56472)), 2.0), H6_45464); }))}); Value d_45478 = ({ const Value t88762 = p_45477; ({ const Value t88763[] = {Value(function(w6230, "", 2, {R5_45461}, 2))}; invoke(t88762, NM(16), SITE(56473), t88763, uint32_t(1)); }); }); double far7_45479 = num(({ const Value t88764 = global(NM(14), SITE(56474)); ({ Arr* t88765 = array(1); spread(t88765, d_45478); const Value t88765r = invoke(t88764, NM(1789), SITE(56475), t88765->a, uint32_t(t88765->n)); keep(t88765); t88765r; }); })); double t_45480 = ((far7_45479 - d0_45467) / c2_45466); double g_45481 = ((({ Value t88766 = get(R5_45461, NM(2339), SITE(56476)); (num(t88766) * Jpow(num(get(R5_45461, NM(367), SITE(56477))), b_45475)); }) * d0_45467) / far7_45479); double side7_45482 = (num(element(d_45478, 0.0)) / far7_45479);
for (Walk t88767(listed({Value(0.0), Value(1.0)})); t88767.next();) { Value e_45488 = t88767.now();
{
double i_45489 = (((t_45480 + ((truthy(e_45488) ? (-side7_45482) : side7_45482) * 0.00025)) + 0.00025) * num(rate_45459)); double k_45490 = std::floor(i_45489); double f3_45491 = (i_45489 - k_45490);
double a2_45492 = (g_45481 * (1.0 + ((truthy(e_45488) ? side7_45482 : (-side7_45482)) * 0.35)));
for (Walk t88768(listed({listed({Value(k_45490), Value(((1.0 - f3_45491) * 0.6))}), listed({Value((k_45490 + 1.0)), Value(((0.4 * (1.0 - f3_45491)) + (0.6 * f3_45491)))}), listed({Value((k_45490 + 2.0)), Value((0.4 * f3_45491))})})); t88768.next();) { const Value t88769 = listOf(t88768.now()); Value j_45493 = element(t88769, 0.0); Value w_45494 = element(t88769, 1.0);
if (less(j_45493, Value(n3_45468), 0)) {
(void)({ const Value t88770 = element(out10_45469, e_45488); const Value t88771 = j_45493; const Value t88772 = element(t88770, t88771); const Value t88773 = add(t88772, Value((a2_45492 * num(w_45494)))); put(t88770, t88771, t88773); t88773; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R5_45461, NM(520), SITE(56478)))) {
for (Walk t88774(out10_45469); t88774.next();) { Value o_45495 = t88774.now();
{
double start3_45496 = ((2.2 * Jcbrt(((num(L3_45462) * num(W9_45463)) * num(H6_45464)))) / c2_45466);
double low9_45497 = 0.0; double sum5_45498 = 0.0;
Value tail3_45499 = ({ const Value t88775[] = {Value(n3_45468)}; construct(global(NM(540), SITE(56479)), t88775, uint32_t(1)); });
{ double i_45501 = std::floor((start3_45496 * num(rate_45459)));
for (; (i_45501 < n3_45468); (i_45501 = (i_45501 + 1.0))) {
{
double t_45502 = (i_45501 / num(rate_45459)); double a2_45503 = Jpow(10.0, (((-3.0) * t_45502) / num(get(R5_45461, NM(1508), SITE(56480))))); Value k_45504 = ({ const Value t88777[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_45502) * ({ double t88778 = (1.0 / num(get(R5_45461, NM(1541), SITE(56481)))); (t88778 - (1.0 / num(get(R5_45461, NM(1508), SITE(56482))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5641, undefined, t88777, uint32_t(3)); });
(void)(low9_45497 = ({ double t88780 = low9_45497; (t88780 + (({ double t88779 = ((num(call(rnd5_45460, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t88779 - low9_45497); }) * num(k_45504))); }));
double v_45505 = ((({ double t88781 = low9_45497; (t88781 / std::sqrt((num(k_45504) / (2.0 - num(k_45504))))); }) * a2_45503) * Jmin(1.0, ((t_45502 - start3_45496) / 0.012)));
(void)({ const double t88782 = v_45505; put(tail3_45499, Value(i_45501), Value(t88782)); t88782; });
(void)(sum5_45498 = (sum5_45498 + (v_45505 * v_45505)));
}
} }
double g_45500 = ({ Value t88783 = get(R5_45461, NM(520), SITE(56483)); (num(t88783) / std::sqrt(sum5_45498)); });
{ double i_45506 = 0.0;
for (; (i_45506 < n3_45468); (i_45506 = (i_45506 + 1.0))) {
(void)({ const Value t88785 = o_45495; const Value t88786 = Value(i_45506); const Value t88787 = element(t88785, t88786); const Value t88788 = add(t88787, Value((num(element(tail3_45499, i_45506)) * g_45500))); put(t88785, t88786, t88788); t88788; });
} }
}
}
}
return out10_45469;
}
// called2 180438
Value f6394(Value et_46156, Value v_46157) { Globals& G = *now_; 
Value t_46158 = get(G.host3_6020, NM(577), SITE(57848)); Value rv_46159 = get(G.S36_6039, NM(2411), SITE(57849)); Value mine5_46160 = add(get(t_46158, NM(1508), SITE(57850)), et_46156); Value b_46161 = ({ const Value t90298[] = {get(G.S36_6039, NM(141), SITE(57851))}; call(G.best_6069, undefined, t90298, uint32_t(1)); }); bool foul_46162 = less(get(t_46158, NM(1818), SITE(57852)), Value(0.0), 1); Value won_46163 = (truthy(({ Value t90304; t90304 = get(({ const Value t90305 = get(G.S36_6039, NM(1847), SITE(57855)); if (t90305.none()) goto L90303; get(t90305, NM(362), SITE(57856)); }), NM(2061), SITE(57857)); L90303: t90304; })) ? ({ const Value t90299 = G.runs4_6338; ({ const Value t90300[] = {({ const Value t90301 = G.runs4_6338; ({ const Value t90302[] = {t_46158}; invoke(t90301, NM(2417), SITE(57853), t90302, uint32_t(1)); }); })}; invoke(t90299, NM(2086), SITE(57854), t90300, uint32_t(1)); }); }) : null); Value d_46164 = (truthy(won_46163) ? Value(({ double t90306 = (truthy(get(won_46163, NM(299), SITE(57858))) ? 1.0 : (-1.0)); (t90306 * num((equal(get(won_46163, NM(2133), SITE(57860)), TX(840)) ? get(won_46163, NM(2134), SITE(57859)) : Value(0.5)))); })) : (truthy(({ const Value t90307 = rv_46159; !truthy(t90307) ? t90307 : Value(!looseEqual(get(rv_46159, NM(496), SITE(57862)), null)); })) ? Value((num(get(rv_46159, NM(496), SITE(57861))) - num(mine5_46160))) : null)); bool rec_46165 = ((!foul_46162 && !truthy(get(get(G.S36_6039, NM(362), SITE(57863)), NM(520), SITE(57864)))) && (!truthy(b_46161) || less(et_46156, get(b_46161, NM(2130), SITE(57865)), 0))); Value out10_46166 = Value(array());
if (truthy(({ const Value t90309 = ({ const bool t90308 = !foul_46162; t90308 ? Value(t90308) : won_46163; }); !truthy(t90309) ? t90309 : Value(!looseEqual(d_46164, null)); }))) {
{
if (((std::fabs(num(d_46164)) < 0.06) && !foul_46162)) {
(void)({ const Value t90310 = out10_46166; ({ const Value t90311[] = {TX(946), Value(0.1)}; invoke(t90310, NM(2), SITE(57866), t90311, uint32_t(2)); }); });
}
(void)({ const Value t90312 = out10_46166; ({ const Value t90313[] = {add((less(d_46164, Value(0.0), 1) ? TX(341) : TX(4824)), ((std::fabs(num(d_46164)) < 0.06) ? TX(4825) : ((std::fabs(num(d_46164)) > 1.5) ? TX(3541) : TX(2)))), Value(0.12)}; invoke(t90312, NM(2), SITE(57867), t90313, uint32_t(2)); }); });
}
} else {
if ((foul_46162 && !looseEqual(d_46164, null))) {
(void)({ const Value t90314 = out10_46166; ({ const Value t90315[] = {TX(4824), Value(0.12)}; invoke(t90314, NM(2), SITE(57868), t90315, uint32_t(2)); }); });
} else {
if (!foul_46162) {
(void)({ const Value t90316 = out10_46166; ({ const Value t90317[] = {TX(4826), Value(0.15)}; invoke(t90316, NM(2), SITE(57869), t90317, uint32_t(2)); }); });
}
}
}
(void)({ const Value t90318 = out10_46166; ({ const Value t90319[] = {({ const Value t90320 = G.pa_6021; ({ const Value t90321[] = {et_46156, v_46157, Value((less(d_46164, Value(0.0), 1) || (rec_46165 && !!truthy(b_46161)))), Value((less(d_46164, Value(0.0), 0) && !truthy(({ const bool t90322 = rec_46165; !t90322 ? Value(t90322) : b_46161; }))))}; invoke(t90320, NM(2418), SITE(57870), t90321, uint32_t(4)); }); })}; invoke(t90318, NM(2), SITE(57871), t90319, uint32_t(1)); }); });
if (truthy(({ const bool t90323 = rec_46165; !t90323 ? Value(t90323) : b_46161; }))) {
(void)({ const Value t90324 = out10_46166; ({ const Value t90325[] = {Value(0.2), TX(3297)}; invoke(t90324, NM(2), SITE(57872), t90325, uint32_t(2)); }); });
}
(void)({ const Value t90326 = G.pa_6021; ({ const Value t90327[] = {Value(2.0), out10_46166}; invoke(t90326, NM(1108), SITE(57873), t90327, uint32_t(2)); }); });
if (((!foul_46162 && !truthy(get(get(G.S36_6039, NM(362), SITE(57874)), NM(520), SITE(57875)))) && less(et_46156, Value((num(get(({ Value t90329 = get(({ Value t90328 = G.cars5_6017; element(t90328, get(G.S36_6039, NM(141), SITE(57876))); }), NM(1374), SITE(57877)); element(t90329, get(G.S36_6039, NM(1374), SITE(57878))); }), NM(1938), SITE(57879))) * 1.35)), 1))) {
(void)({ const Value t90330 = G.pa_6021; ({ const Value t90331[] = {Value(0.0), Value(0.3), TX(4827)}; invoke(t90330, NM(1108), SITE(57880), t90331, uint32_t(3)); }); });
}
(void)({ const Value t90332 = G.stand7_6022; ({ const Value t90333[] = {TX(4828), made(SHAPE(1110), {et_46156, v_46157, (foul_46162 ? null : d_46164), Value((rec_46165 && !!truthy(b_46161))), ({ Value t90335; t90335 = ({ const Value t90336 = b_46161; if (t90336.none()) goto L90334; get(t90336, NM(2130), SITE(57881)); }); L90334: t90335; }), Value(foul_46162)})}; invoke(t90332, NM(132), SITE(57882), t90333, uint32_t(2)); }); });
(void)({ const Value t90337[] = {Value(23.0), Value((truthy(({ const bool t90338 = rec_46165; !t90338 ? Value(t90338) : b_46161; })) ? 1.1 : ((looseEqual(d_46164, null) || less(d_46164, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_6080, undefined, t90337, uint32_t(2)); });
return undefined;
}
// bare5 182678
Value f6435() { Globals& G = *now_; 
bool h4_46285 = ((!!truthy(get(G.pad2_6356, NM(132), SITE(58514))) && !!truthy(get(get(G.S36_6039, NM(2427), SITE(58515)), NM(1483), SITE(58516)))) && !truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t90955 = get(G.body2_6013, NM(18), SITE(58517)); ({ const Value t90956[] = {TX(4821)}; invoke(t90955, NM(2414), SITE(58518), t90956, uint32_t(1)); }); }), Value(h4_46285))) {
{
(void)({ const Value t90957 = get(G.body2_6013, NM(18), SITE(58519)); ({ const Value t90958[] = {TX(4821), Value(h4_46285)}; invoke(t90957, NM(19), SITE(58520), t90958, uint32_t(2)); }); });
if (truthy(get(G.S36_6039, NM(1072), SITE(58521)))) {
{
(void)({ Value t90960 = G.mini_6027; ({ const Value t90959 = call(G.sideWant_6235, undefined, nullptr, uint32_t(0)); set(t90960, NM(2384), t90959, SITE(58522)); t90959; }); });
(void)({ const Value t90961 = G.mini_6027; ({ const Value t90962[] = {get(G.S36_6039, NM(1072), SITE(58523)), get(get(get(G.S36_6039, NM(1072), SITE(58524)), NM(2195), SITE(58525)), NM(1923), SITE(58526))}; invoke(t90961, NM(2385), SITE(58527), t90962, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t90965 = G.tour_6330; ({ const double t90964 = ({ const double t90963 = 0.0; set(G.strip4_6031, NM(1733), Value(t90963), SITE(58528)); t90963; }); set(t90965, NM(1733), Value(t90964), SITE(58529)); t90964; }); });
return undefined;
}
// finer 183
Value w6505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_46469 = (truthy(get(self, NM(2514), SITE(59748))) ? get(self, NM(565), SITE(59746)) : get(self, NM(13), SITE(59747)));
return (truthy(get(self, NM(2513), SITE(59753))) ? cap4_46469 : Value(({ double t92044 = ({ double t92043 = Jmin(num(cap4_46469), num(get(self, NM(1586), SITE(59749)))); Jmax(t92043, (num(cap4_46469) * num(get(self, NM(164), SITE(59750))))); }); (t92044 * num((truthy(get(self, NM(2514), SITE(59752))) ? get(G.WARM_37, NM(164), SITE(59751)) : Value(1.0)))); })));
}
// push 1218
Value w6645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_47040 = c[0]; Value idx_47041 = c[1]; Value still12_47042 = c[2]; 
double i_47043 = ({ double t93427 = ({ const Value t93423 = self; const double t93425 = num(get(t93423, NM(141), SITE(61084))); const double t93426 = (t93425 + 1.0); set(t93423, NM(141), Value(t93426), SITE(61085)); t93425; }); Jmod(t93427, num(get(self, NM(146), SITE(61086)))); });
for (Keys t93428(get(self, NM(2552), SITE(61087))); t93428.next();) { Value k_47044 = t93428.now();
(void)({ Value t93431 = element(get(self, NM(2552), SITE(61088)), k_47044); ({ const Value t93430 = (truthy(({ const Value t93429 = still12_47042; !truthy(t93429) ? t93429 : Value(equal(k_47044, TX(290))); })) ? Value(0.0) : element(row7_47040, element(idx_47041, k_47044))); put(t93431, Value(i_47043), t93430); t93430; }); });
}
return undefined;
}
// function 1510
Value w6693(const Call& c) { (void)c;   const double room8_47308 = num(c.fn->held_()[0]); const Value top3_47303 = c.fn->held_()[1]; const double h4_47307 = num(c.fn->held_()[2]);  Value e_47310 = c[0]; 
return Value(((room8_47308 / (num(top3_47303) / num(e_47310))) > (2.25 * h4_47307)));
}
// back 1945
Value w6727(const Call& c) { (void)c;   const Value TAU87_47202 = c.fn->held_()[0];  Value p_47497 = c[0]; Value S37_47498 = c[1]; Value D10_47499 = c[2]; 
Value x_47500 = get(p_47497, NM(7), SITE(61771)); Value W9_47501 = TX(2699);
(void)({ const Value t94468 = p_47497; ({ const Value t94469[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t94470 = p_47497; ({ const Value t94471[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5446), TX(5447), TX(5448)}; invoke(t94470, NM(618), SITE(61772), t94471, uint32_t(7)); }); }), TX(5449), Value(1.4)}; invoke(t94468, NM(307), SITE(61773), t94469, uint32_t(5)); }); });
(void)({ const Value t94472 = p_47497; ({ const Value t94473[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5450), TX(5451), Value(1.0)}; invoke(t94472, NM(307), SITE(61774), t94473, uint32_t(5)); }); });
for (Walk t94474(listed({Value((-1.0)), Value(1.0)})); t94474.next();) { Value m3_47502 = t94474.now();
{
(void)({ const Value t94475 = p_47497; ({ const Value t94476[] = {Value(((num(m3_47502) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5452), TX(5453), Value(1.0)}; invoke(t94475, NM(113), SITE(61775), t94476, uint32_t(8)); }); });
{ double i_47503 = 0.0;
for (; (i_47503 < 3.0); (i_47503 = (i_47503 + 1.0))) {
{
double Y_47504 = ((-30.0) + (i_47503 * 37.0));
(void)({ const Value t94478 = p_47497; ({ const Value t94479[] = {Value(((num(m3_47502) * 141.0) - 6.0)), Value((Y_47504 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t94480 = p_47497; ({ const Value t94481[] = {Value(((num(m3_47502) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_47502) * 141.0) + 6.0)), Value(0.0), TX(5454), TX(5455), TX(4297)}; invoke(t94480, NM(618), SITE(61776), t94481, uint32_t(7)); }); }), TX(5456), Value(0.8)}; invoke(t94478, NM(113), SITE(61777), t94479, uint32_t(8)); }); });
(void)({ const Value t94482 = p_47497; ({ const Value t94483[] = {Value((num(m3_47502) * 141.0)), Value(Y_47504), Value(5.4), TX(565)}; invoke(t94482, NM(262), SITE(61778), t94483, uint32_t(4)); }); });
(void)({ const Value t94484 = p_47497; ({ const Value t94485[] = {Value((num(m3_47502) * 141.0)), Value(Y_47504), Value(4.6), Value(1.0), TX(5457)}; invoke(t94484, NM(48), SITE(61779), t94485, uint32_t(5)); }); });
(void)({ const Value t94486 = p_47497; ({ const Value t94487[] = {TX(5455), Value(1.1), Value((num(m3_47502) * 141.0)), Value(Y_47504), Value(((num(m3_47502) * 141.0) + 2.0)), Value((Y_47504 - 3.6))}; invoke(t94486, NM(49), SITE(61780), t94487, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t94488 = p_47497; ({ const Value t94489[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(565)}; invoke(t94488, NM(262), SITE(61781), t94489, uint32_t(4)); }); });
{ double i_47505 = 0.0;
for (; (i_47505 < 150.0); (i_47505 = (i_47505 + 1.0))) {
{
double a2_47506 = ((i_47505 * num(TAU87_47202)) / 150.0); double c2_47507 = std::cos(a2_47506); double s2_47508 = std::sin(a2_47506);
(void)({ const Value t94491 = p_47497; ({ const Value t94492[] = {(truthy(Jmod(i_47505, 2.0)) ? TX(5458) : TX(5421)), Value(1.6), Value((c2_47507 * 92.0)), Value(((-2.0) + (s2_47508 * 92.0))), Value((c2_47507 * 96.4)), Value(((-2.0) + (s2_47508 * 96.4)))}; invoke(t94491, NM(49), SITE(61782), t94492, uint32_t(6)); }); });
}
} }
(void)({ const Value t94493 = p_47497; ({ const Value t94494[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5459)}; invoke(t94493, NM(48), SITE(61783), t94494, uint32_t(5)); }); });
(void)({ const Value t94495 = p_47497; ({ const Value t94496[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_47500, NM(44), SITE(61785))) ? ({ const Value t94497 = p_47497; ({ const Value t94498[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5263), TX(5460)}; invoke(t94497, NM(618), SITE(61784), t94498, uint32_t(6)); }); }) : TX(5461))}; invoke(t94495, NM(262), SITE(61786), t94496, uint32_t(4)); }); });
(void)({ const Value t94499 = p_47497; ({ const Value t94500[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(708), TX(5462)}; invoke(t94499, NM(838), SITE(61787), t94500, uint32_t(5)); }); });
(void)({ const Value t94501 = p_47497; ({ const Value t94502[] = {S37_47498, get(S37_47498, NM(24), SITE(61788)), get(S37_47498, NM(251), SITE(61789)), Value(78.0), Value(3.4), TX(5463)}; invoke(t94501, NM(1047), SITE(61790), t94502, uint32_t(6)); }); });
(void)({ const Value t94503 = p_47497; ({ const Value t94504[] = {S37_47498, Value(79.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47501, TX(5464), W9_47501}), TX(5465)})}; invoke(t94503, NM(2583), SITE(61791), t94504, uint32_t(3)); }); });
(void)({ const Value t94505 = p_47497; ({ const Value t94506[] = {S37_47498, Value(60.0), Value(10.6), W9_47501, made(SHAPE(1179), {made(SHAPE(1136), {Value(0.8), Value(0.17), Value(0.35)}), TX(5385), Value(1000.0)})}; invoke(t94505, NM(2584), SITE(61792), t94506, uint32_t(5)); }); });
(void)({ const Value t94507 = p_47497; ({ const Value t94508[] = {TX(5268), Value(0.0), Value(21.0), Value(8.0), TX(5466), made(SHAPE(1180), {Value(700.0)})}; invoke(t94507, NM(109), SITE(61793), t94508, uint32_t(6)); }); });
(void)({ const Value t94509 = p_47497; ({ const Value t94510[] = {add(TX(5270), get(S37_47498, NM(2585), SITE(61794))), Value(0.0), Value(30.0), Value(6.6), TX(5464), made(SHAPE(144), {Value(5.4)})}; invoke(t94509, NM(109), SITE(61795), t94510, uint32_t(6)); }); });
return undefined;
}
// function 2992
Value w6808(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48108 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48113 = c.fn->held_()[3]; const Value hub2_48114 = c.fn->held_()[4];  Value f3_48115 = c[0]; Value i_48116 = c[1]; 
const Value t96071 = listOf(element(get(self, NM(1191), SITE(62712)), i_48116)); Value X_48117 = element(t96071, 0.0); Value y_48118 = element(t96071, 1.0); Value r_48119 = element(t96071, 5.0); double q2_48120 = (num(r_48119) / 26.0);
(void)({ const Value t96072 = p_48108; ({ const Value t96073[] = {X_48117, y_48118, ({ const Value t96074[] = {Value(((-120.0) + (240.0 * num(({ const Value t96075[] = {f3_48115, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96075, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96074, uint32_t(1)); }), TX(5273), Value((22.0 * q2_48120)), Value(1.8), N8_48113, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96072, NM(681), SITE(62713), t96073, uint32_t(9)); }); });
(void)({ const Value t96076 = p_48108; ({ const Value t96077[] = {X_48117, y_48118, Value((5.0 * q2_48120)), hub2_48114}; invoke(t96076, NM(262), SITE(62714), t96077, uint32_t(4)); }); });
(void)({ const Value t96078 = p_48108; ({ const Value t96079[] = {X_48117, y_48118, Value((5.0 * q2_48120)), Value(0.7), TX(5755)}; invoke(t96078, NM(48), SITE(62715), t96079, uint32_t(5)); }); });
return undefined;
}
// max 3080
Value w6816(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3202
Value w6828(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48253 = c[0]; Value S37_48254 = c[1]; Value D10_48255 = c[2]; 
Value W9_48256 = TX(5784); Value st4_48257 = made(SHAPE(1136), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t96365 = p_48253; ({ const Value t96366[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t96367 = p_48253; ({ const Value t96368[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5573), TX(5725), TX(5722)}; invoke(t96367, NM(618), SITE(62871), t96368, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t96365, NM(307), SITE(62872), t96366, uint32_t(5)); }); });
(void)({ const Value t96369 = p_48253; ({ const Value t96370[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5435), TX(5253), Value(1.2)}; invoke(t96369, NM(307), SITE(62873), t96370, uint32_t(5)); }); });
for (Walk t96371(listed({Value((-1.0)), Value(1.0)})); t96371.next();) { Value s2_48258 = t96371.now();
{
double X_48259 = (num(s2_48258) * 147.0);
(void)({ const Value t96372 = p_48253; ({ const Value t96373[] = {Value((X_48259 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t96374 = p_48253; ({ const Value t96375[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5758), TX(5785), TX(5786)}; invoke(t96374, NM(618), SITE(62874), t96375, uint32_t(7)); }); }), TX(1796), Value(1.0)}; invoke(t96372, NM(113), SITE(62875), t96373, uint32_t(8)); }); });
(void)({ const Value t96376 = p_48253; ({ const Value t96377[] = {Value(X_48259), Value((-32.0)), Value(18.6), TX(5263)}; invoke(t96376, NM(262), SITE(62876), t96377, uint32_t(4)); }); });
(void)({ const Value t96378 = p_48253; ({ const Value t96379[] = {Value(X_48259), Value((-32.0)), Value(17.6), Value(1.4), TX(5787)}; invoke(t96378, NM(48), SITE(62877), t96379, uint32_t(5)); }); });
{ double k_48260 = (-2.0);
for (; (k_48260 <= 2.0); (k_48260 = (k_48260 + 1.0))) {
{
double h4_48261 = std::sqrt((256.0 - (({ double t96381 = k_48260; (t96381 * k_48260); }) * 36.0)));
(void)({ const Value t96382 = p_48253; ({ const Value t96383[] = {TX(5761), Value(2.0), Value((X_48259 - (h4_48261 * 0.96))), Value((((-32.0) + (k_48260 * 6.0)) - 3.0)), Value((X_48259 + (h4_48261 * 0.96))), Value((((-32.0) + (k_48260 * 6.0)) + 3.0))}; invoke(t96382, NM(49), SITE(62878), t96383, uint32_t(6)); }); });
}
} }
(void)({ const Value t96384 = p_48253; ({ const Value t96385[] = {Value(X_48259), Value(36.0), Value(20.0), TX(5333)}; invoke(t96384, NM(262), SITE(62879), t96385, uint32_t(4)); }); });
(void)({ const Value t96386 = p_48253; ({ const Value t96387[] = {Value(X_48259), Value(36.0), Value(19.4), Value(1.0), TX(5788)}; invoke(t96386, NM(48), SITE(62880), t96387, uint32_t(5)); }); });
(void)({ const Value t96388 = p_48253; ({ const Value t96389[] = {Value((X_48259 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t96390 = p_48253; ({ const Value t96391[] = {Value((X_48259 - 5.0)), Value(0.0), Value((X_48259 + 5.0)), Value(0.0), TX(5789), TX(5790)}; invoke(t96390, NM(618), SITE(62881), t96391, uint32_t(6)); }); })}; invoke(t96388, NM(113), SITE(62882), t96389, uint32_t(6)); }); });
(void)({ const Value t96392 = p_48253; ({ const Value t96393[] = {TX(5791), Value(1.8), Value(X_48259), Value(20.0), Value(X_48259), Value(28.0)}; invoke(t96392, NM(49), SITE(62883), t96393, uint32_t(6)); }); });
(void)({ const Value t96394 = p_48253; ({ const Value t96395[] = {(less(s2_48258, Value(0.0), 0) ? TX(5792) : TX(5793)), Value(X_48259), Value(66.0), Value(6.0), TX(5794), made(SHAPE(1166), {Value(34.0)})}; invoke(t96394, NM(109), SITE(62884), t96395, uint32_t(6)); }); });
}
}
(void)({ const Value t96396[] = {p_48253, Value((-54.0)), Value(12.0), Value(52.0), f6681(D10_48255, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_48257, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_47222, undefined, t96396, uint32_t(6)); });
(void)({ const Value t96397 = p_48253; ({ const Value t96398[] = {get(U2_47203, NM(146), SITE(62885)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5795)}; invoke(t96397, NM(109), SITE(62886), t96398, uint32_t(5)); }); });
(void)({ const Value t96399 = p_48253; ({ const Value t96400[] = {S37_48254, get(S37_48254, NM(24), SITE(62887)), get(S37_48254, NM(251), SITE(62888)), Value(47.6), Value(4.6), TX(5796)}; invoke(t96399, NM(1047), SITE(62889), t96400, uint32_t(6)); }); });
(void)({ const Value t96401 = p_48253; ({ const Value t96402[] = {S37_48254, Value(52.0), made(SHAPE(1162), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_48256, W9_48256, W9_48256}), TX(5797)})}; invoke(t96401, NM(2583), SITE(62890), t96402, uint32_t(3)); }); });
(void)({ const Value t96403 = p_48253; ({ const Value t96404[] = {S37_48254, Value(34.6), Value(11.0), W9_48256, made(SHAPE(1163), {st4_48257, TX(5798)})}; invoke(t96403, NM(2584), SITE(62891), t96404, uint32_t(5)); }); });
(void)({ const Value t96405 = p_48253; ({ const Value t96406[] = {add(add(TX(5270), get(S37_48254, NM(2585), SITE(62892))), TX(2747)), Value(54.0), Value((-8.0)), Value(6.0), TX(5795), made(SHAPE(1166), {Value(44.0)})}; invoke(t96405, NM(109), SITE(62893), t96406, uint32_t(6)); }); });
(void)({ const Value t96407 = get(self, NM(1191), SITE(62894)); ({ const Value t96408[] = {Value(function(w6829, "", 2, {clk2_47192, p_48253, W9_48256}, 2))}; invoke(t96407, NM(21), SITE(62895), t96408, uint32_t(1)); }); });
(void)({ const Value t96409 = p_48253; ({ const Value t96410[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5333), TX(5437), Value(0.8)}; invoke(t96409, NM(113), SITE(62896), t96410, uint32_t(8)); }); });
return undefined;
}
// function 4560
Value w6912(const Call& c) { (void)c;   const Value g_48797 = c.fn->held_()[0];  Value s2_48798 = c[0]; 
return ({ const Value t97399 = g_48797; ({ Arr* t97400 = array(1); spread(t97400, s2_48798); const Value t97400r = invoke(t97399, NM(45), SITE(63519), t97400->a, uint32_t(t97400->n)); keep(t97400); t97400r; }); });
}
// weave 4857
Value w6957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 5306
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value p_49230 = c[0]; Value S37_49231 = c[1]; Value D10_49232 = c[2]; Value v_49233 = c[3]; 
(void)({ const Value t98528 = p_49230; ({ const Value t98529[] = {get(v_49233, NM(38), SITE(64246)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t98530 = v_49233; ({ const Value t98531[] = {TX(6033), TX(6034)}; invoke(t98530, NM(269), SITE(64247), t98531, uint32_t(2)); }); }), TX(6035), made(SHAPE(1166), {Value(18.0)})}; invoke(t98528, NM(2589), SITE(64248), t98529, uint32_t(7)); }); });
(void)({ const Value t98532 = p_49230; ({ const Value t98533[] = {get(v_49233, NM(1045), SITE(64249)), Value((-24.0)), Value(55.0), Value(13.0), TX(6033), TX(6035), made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t98532, NM(2589), SITE(64250), t98533, uint32_t(7)); }); });
(void)({ const Value t98534 = p_49230; ({ const Value t98535[] = {get(v_49233, NM(2590), SITE(64251)), Value((-24.0)), Value(68.6), Value(6.4), TX(6033), made(SHAPE(1217), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t98534, NM(39), SITE(64252), t98535, uint32_t(6)); }); });
(void)({ const Value t98536 = p_49230; ({ const Value t98537[] = {Value(75.0), Value((-12.0)), ({ const Value t98538[] = {Value((118.0 - (56.0 * num(({ const Value t98539[] = {({ const Value t98540[] = {get(v_49233, NM(153), SITE(64253))}; call(G.water_148, undefined, t98540, uint32_t(1)); })}; call(G.clamp2_128, undefined, t98539, uint32_t(1)); })))))}; call(G.clk_129, undefined, t98538, uint32_t(1)); }), TX(5273), Value(33.0), Value(4.4), TX(6028), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98536, NM(681), SITE(64254), t98537, uint32_t(9)); }); });
(void)({ const Value t98541 = p_49230; ({ const Value t98542[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(6029)}; invoke(t98541, NM(262), SITE(64255), t98542, uint32_t(4)); }); });
(void)({ const Value t98543 = p_49230; ({ const Value t98544[] = {Value(75.0), Value(45.0), ({ const Value t98545[] = {Value((118.0 - (56.0 * num(({ const Value t98546[] = {get(v_49233, NM(153), SITE(64256)), D10_49232}; call(G.fuel_149, undefined, t98546, uint32_t(2)); })))))}; call(G.clk_129, undefined, t98545, uint32_t(1)); }), TX(5273), Value(33.0), Value(4.4), TX(6028), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98543, NM(681), SITE(64257), t98544, uint32_t(9)); }); });
(void)({ const Value t98547 = p_49230; ({ const Value t98548[] = {Value(75.0), Value(45.0), Value(8.0), TX(6029)}; invoke(t98547, NM(262), SITE(64258), t98548, uint32_t(4)); }); });
(void)({ const Value t98549 = p_49230; ({ const Value t98550[] = {Value((-36.0)), Value(4.0), ({ const Value t98551 = p_49230; ({ const Value t98552[] = {S37_49231, get(v_49233, NM(0), SITE(64259))}; invoke(t98551, NM(1425), SITE(64260), t98552, uint32_t(2)); }); }), TX(5273), Value(82.0), Value(6.6), TX(6028), Value(14.0)}; invoke(t98549, NM(681), SITE(64261), t98550, uint32_t(8)); }); });
(void)({ const Value t98553 = p_49230; ({ const Value t98554[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(6029)}; invoke(t98553, NM(262), SITE(64262), t98554, uint32_t(4)); }); });
return undefined;
}
// clip2 5775
Value f7031(Value c2_49419, Value x_49415) { Globals& G = *now_; 
(void)({ const Value t99262 = c2_49419; set(x_49415, NM(179), t99262, SITE(64711)); t99262; });
(void)({ const double t99263 = 2.6; set(x_49415, NM(183), Value(t99263), SITE(64712)); t99263; });
(void)({ const Value t99264 = TX(91); set(x_49415, NM(177), t99264, SITE(64713)); t99264; });
(void)({ const Value t99265 = x_49415; invoke(t99265, NM(180), SITE(64714), nullptr, uint32_t(0)); });
(void)({ const Value t99266 = x_49415; ({ const Value t99267[] = {Value(22.0), Value(3.0)}; invoke(t99266, NM(187), SITE(64715), t99267, uint32_t(2)); }); });
(void)({ const Value t99268 = x_49415; ({ const Value t99269[] = {Value(56.0), Value(3.0)}; invoke(t99268, NM(186), SITE(64716), t99269, uint32_t(2)); }); });
(void)({ const Value t99270 = x_49415; ({ const Value t99271[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_126 / 2.0)), Value(((-G.PI_126) / 2.0)), Value(true)}; invoke(t99270, NM(196), SITE(64717), t99271, uint32_t(6)); }); });
(void)({ const Value t99272 = x_49415; ({ const Value t99273[] = {Value((-12.0)), Value((-4.2))}; invoke(t99272, NM(186), SITE(64718), t99273, uint32_t(2)); }); });
(void)({ const Value t99274 = x_49415; ({ const Value t99275[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_126) / 2.0)), Value((G.PI_126 / 2.0)), Value(true)}; invoke(t99274, NM(196), SITE(64719), t99275, uint32_t(6)); }); });
(void)({ const Value t99276 = x_49415; ({ const Value t99277[] = {Value(68.0), Value(6.2)}; invoke(t99276, NM(186), SITE(64720), t99277, uint32_t(2)); }); });
(void)({ const Value t99278 = x_49415; invoke(t99278, NM(184), SITE(64721), nullptr, uint32_t(0)); });
return undefined;
}
// live 6143
Value w7065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49596 = c[0]; Value S37_49597 = c[1]; Value D10_49598 = c[2]; Value v_49599 = c[3]; 
Value t_49600 = get(v_49599, NM(153), SITE(65041)); Value q2_49601 = Value(function(w7066, "q2", 2, {p_49596, self}, 2));
(void)({ const Value t99768[] = {Value(0.0), ({ const Value t99769[] = {t_49600}; call(G.oilP_146, undefined, t99769, uint32_t(1)); })}; call(q2_49601, undefined, t99768, uint32_t(2)); });
(void)({ const Value t99770[] = {Value(1.0), ({ const Value t99771[] = {t_49600}; call(G.water_148, undefined, t99771, uint32_t(1)); })}; call(q2_49601, undefined, t99770, uint32_t(2)); });
(void)({ const Value t99772[] = {Value(5.0), ({ const Value t99773[] = {t_49600, D10_49598}; call(G.fuel_149, undefined, t99773, uint32_t(2)); })}; call(q2_49601, undefined, t99772, uint32_t(2)); });
if (truthy(get(v_49599, NM(132), SITE(65042)))) {
(void)({ const Value t99774 = p_49596; ({ const Value t99775[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_49600, NM(2391), SITE(65043))) ? TX(6264) : TX(6257))}; invoke(t99774, NM(262), SITE(65044), t99775, uint32_t(4)); }); });
}
(void)({ const Value t99776 = p_49596; ({ const Value t99777[] = {get(v_49599, NM(38), SITE(65045)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t99778 = v_49599; ({ const Value t99779[] = {TX(6255), TX(5370)}; invoke(t99778, NM(269), SITE(65046), t99779, uint32_t(2)); }); }), ({ Obj* t99780 = object(2); copyInto(t99780, G.SANS_158); t99780->put(NM(2433), Value(28.0)); Value{t99780}; })}; invoke(t99776, NM(2582), SITE(65047), t99777, uint32_t(6)); }); });
(void)({ const Value t99781 = p_49596; ({ const Value t99782[] = {get(v_49599, NM(1045), SITE(65048)), Value(102.0), Value(40.0), Value(22.0), TX(6255), ({ Obj* t99783 = object(2); copyInto(t99783, G.SANS_158); t99783->put(NM(2433), Value(54.0)); Value{t99783}; })}; invoke(t99781, NM(2582), SITE(65049), t99782, uint32_t(6)); }); });
(void)({ const Value t99784 = p_49596; ({ const Value t99785[] = {get(v_49599, NM(2590), SITE(65050)), Value(102.0), Value(61.0), Value(8.6), TX(6258), made(SHAPE(1166), {Value(44.0)})}; invoke(t99784, NM(39), SITE(65051), t99785, uint32_t(6)); }); });
(void)({ const Value t99786 = p_49596; ({ const Value t99787[] = {Value((-62.0)), Value(4.0), ({ const Value t99788 = p_49596; ({ const Value t99789[] = {S37_49597, get(v_49599, NM(0), SITE(65052))}; invoke(t99788, NM(1425), SITE(65053), t99789, uint32_t(2)); }); }), TX(5273), Value(67.0), Value(6.0), TX(5721), Value(13.0)}; invoke(t99786, NM(681), SITE(65054), t99787, uint32_t(8)); }); });
(void)({ const Value t99790 = p_49596; ({ const Value t99791[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6265)}; invoke(t99790, NM(262), SITE(65055), t99791, uint32_t(4)); }); });
(void)({ const Value t99792 = p_49596; ({ const Value t99793[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6260)}; invoke(t99792, NM(48), SITE(65056), t99793, uint32_t(5)); }); });
return undefined;
}
// blend 7339
Value w7189(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50213 = c[0]; Value b_50214 = c[1]; Value f3_50215 = c[2]; 
if (((equal(a2_50213, b_50214) || !truthy(a2_50213)) || !truthy(b_50214))) {
return ({ const Value t101448 = a2_50213; truthy(t101448) ? t101448 : b_50214; });
}
Value p_50216 = ({ const Value t101449[] = {a2_50213}; call(G.parts_187, undefined, t101449, uint32_t(1)); }); Value q2_50217 = ({ const Value t101450[] = {b_50214}; call(G.parts_187, undefined, t101450, uint32_t(1)); });
return (less(f3_50215, Value(0.996), 3) ? b_50214 : ({ const Value t101451[] = {({ const Value t101452 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t101453[] = {Value(function(w7190, "", 1, {p_50216, q2_50217, f3_50215}, 2))}; invoke(t101452, NM(16), SITE(66515), t101453, uint32_t(1)); }); }), ({ const Value t101454[] = {element(p_50216, 3.0), element(q2_50217, 3.0), f3_50215}; call(G.mix2_181, undefined, t101454, uint32_t(3)); })}; call(G.css_185, undefined, t101451, uint32_t(2)); }));
}
// on 7782
Value w7237(const Call& c) { Globals& G = *now_; (void)c;     Value p_50409 = c[0]; Value v_50410 = c[1]; Value t_50411 = c[2]; Value c2_50412 = c[3]; 
Value I2_50413 = TX(6475); Value x_50414 = get(p_50409, NM(7), SITE(66754));
if (truthy(get(c2_50412, NM(653), SITE(66755)))) {
{
(void)({ const Value t101749 = x_50414; invoke(t101749, NM(180), SITE(66756), nullptr, uint32_t(0)); });
(void)({ const Value t101750 = x_50414; ({ const Value t101751[] = {Value((-7.7)), Value(3.6)}; invoke(t101750, NM(187), SITE(66757), t101751, uint32_t(2)); }); });
(void)({ const Value t101752 = x_50414; ({ const Value t101753[] = {Value((-7.7)), Value((-0.4))}; invoke(t101752, NM(186), SITE(66758), t101753, uint32_t(2)); }); });
(void)({ const Value t101754 = x_50414; ({ const Value t101755[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t101754, NM(243), SITE(66759), t101755, uint32_t(4)); }); });
(void)({ const Value t101756 = x_50414; ({ const Value t101757[] = {Value(5.1), Value((-3.2))}; invoke(t101756, NM(186), SITE(66760), t101757, uint32_t(2)); }); });
(void)({ const Value t101758 = x_50414; ({ const Value t101759[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t101758, NM(243), SITE(66761), t101759, uint32_t(4)); }); });
(void)({ const Value t101760 = x_50414; ({ const Value t101761[] = {Value(7.7), Value(3.6)}; invoke(t101760, NM(186), SITE(66762), t101761, uint32_t(2)); }); });
(void)({ const Value t101762 = x_50414; invoke(t101762, NM(185), SITE(66763), nullptr, uint32_t(0)); });
(void)({ const Value t101763 = get(c2_50412, NM(653), SITE(66764)); set(x_50414, NM(27), t101763, SITE(66765)); t101763; });
(void)({ const Value t101764 = x_50414; invoke(t101764, NM(182), SITE(66766), nullptr, uint32_t(0)); });
}
}
Value f3_50415 = ({ const Value t101765[] = {Value(((({ Value t101766 = get(v_50410, NM(0), SITE(66767)); (num(t101766) / num(get(v_50410, NM(24), SITE(66768)))); }) - 0.72) / 0.26))}; call(G.clamp3_180, undefined, t101765, uint32_t(1)); });
{ double i_50416 = 0.0;
for (; (i_50416 < 9.0); (i_50416 = (i_50416 + 1.0))) {
{
double a2_50417 = (M_PI * (0.12 + (0.095 * i_50416)));
if (({ double t101768 = (num(f3_50415) * 9.0); (t101768 > i_50416); })) {
(void)({ const Value t101769 = p_50409; ({ const Value t101770[] = {Value(((-std::cos(a2_50417)) * 9.0)), Value((1.6 - (std::sin(a2_50417) * 7.6))), Value(0.46), ((i_50416 < 4.0) ? TX(6478) : ((i_50416 < 7.0) ? TX(6479) : TX(5569)))}; invoke(t101769, NM(262), SITE(66769), t101770, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t101771[] = {p_50409, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t101772 = get(v_50410, NM(0), SITE(66770)); (num(t101772) / num(get(v_50410, NM(251), SITE(66771)))); })), I2_50413, TX(6480)}; call(G.bar_206, undefined, t101771, uint32_t(8)); });
(void)({ const Value t101773 = p_50409; ({ const Value t101774[] = {get(v_50410, NM(38), SITE(66772)), Value(0.0), Value(1.0), Value(2.9), I2_50413}; invoke(t101773, NM(2508), SITE(66773), t101774, uint32_t(5)); }); });
(void)({ const Value t101775 = p_50409; ({ const Value t101776[] = {({ const Value t101777 = G.U_21; ({ const Value t101778[] = {TX(5037), get(v_50410, NM(1509), SITE(66774))}; invoke(t101777, NM(2508), SITE(66775), t101778, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_50413}; invoke(t101775, NM(2508), SITE(66776), t101776, uint32_t(5)); }); });
(void)({ const Value t101779 = p_50409; ({ const Value t101780[] = {TX(5230), Value((-4.9)), Value(2.4), Value(0.8), I2_50413}; invoke(t101779, NM(2626), SITE(66777), t101780, uint32_t(5)); }); });
(void)({ const Value t101781 = p_50409; ({ const Value t101782[] = {({ const Value t101783 = G.U_21; ({ const Value t101784[] = {TX(5037), get(v_50410, NM(2392), SITE(66778))}; invoke(t101783, NM(2508), SITE(66779), t101784, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_50413}; invoke(t101781, NM(2508), SITE(66780), t101782, uint32_t(5)); }); });
(void)({ const Value t101785 = p_50409; ({ const Value t101786[] = {TX(3907), Value(4.9), Value(2.4), Value(0.8), I2_50413}; invoke(t101785, NM(2626), SITE(66781), t101786, uint32_t(5)); }); });
return undefined;
}
// norm 7839
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value i_50418 = c[0]; 
Value P15_50419 = element(G.PANELS_216, i_50418);
if (!truthy(P15_50419)) {
return Value(array());
}
const Value t101787 = P15_50419; needObject(t101787); Value list5_50420 = get(t101787, NM(75), SITE(66782)); Value look7_50421 = restOf(t101787, {NM(75)});
return ({ const Value t101788 = list5_50420; ({ const Value t101789[] = {Value(function(w7239, "", 1, {look7_50421}, 2))}; invoke(t101788, NM(16), SITE(66783), t101789, uint32_t(1)); }); });
}
// span 8747
Value w7368(const Call& c) { (void)c;     Value map_50929 = c[0]; Value from3_50930 = c[1]; Value to2_50931 = c[2]; Value size2_50932 = c[3]; Value f3_50933 = c[4]; 
double n3_50934 = 0.0; Value a2_50935 = Value(0.0);
{ double k_50936 = std::floor((num(from3_50930) / num(size2_50932)));
for (; ({ double t103197 = k_50936; (t103197 < std::floor((num(to2_50931) / num(size2_50932)))); }); (k_50936 = (k_50936 + 1.0))) {
{
(n3_50934 = (n3_50934 + 1.0));
Value q2_50937 = ({ const Value t103198 = map_50929; ({ const Value t103199[] = {Value(k_50936)}; invoke(t103198, NM(197), SITE(68186), t103199, uint32_t(1)); }); });
if (truthy(q2_50937)) {
(void)(a2_50935 = ({ Value t103201 = a2_50935; add(t103201, (truthy(f3_50933) ? ({ const Value t103200[] = {q2_50937}; call(f3_50933, undefined, t103200, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_50934) ? ({ Value t103202 = a2_50935; (num(t103202) / n3_50934); }) : 1.0));
}
// constructor 8770
Value w7373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103221 = self; invoke(t103221, NM(706), SITE(68206), nullptr, uint32_t(0)); });
(void)({ const Value t103222 = TX(2); set(self, NM(2707), t103222, SITE(68207)); t103222; });
(void)({ const double t103223 = 0.0; set(self, NM(12), Value(t103223), SITE(68208)); t103223; });
return self;
}
// function 9599
Value w7452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_51488 = c.fn->held_()[0]; const Value k_51486 = c.fn->held_()[1];  Value q2_51489 = c[0]; Value i_51490 = c[1]; 
return add(q2_51489, Value(((({ Value t104260 = element(c2_51488, i_51490); (num(t104260) * num(element(G.LAMPS_322, i_51490))); }) - num(q2_51489)) * num(k_51486))));
}
// lookOf 9862
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value w_51565 = c[0]; Value X_51566 = c[1]; 
Value M7_51567 = ({ const Value t104352 = w_51565; Value t104351 = get(t104352, NM(2720), SITE(69039)); if (!truthy(t104351)) { t104351 = construct(global(NM(423), SITE(69041)), nullptr, uint32_t(0)); set(t104352, NM(2720), t104351, SITE(69040)); } t104351; }); Value q2_51568 = ({ const Value t104353 = w_51565; ({ const Value t104354[] = {X_51566}; invoke(t104353, NM(118), SITE(69042), t104354, uint32_t(1)); }); }); Value key7_51569 = get(q2_51568, NM(129), SITE(69043));
Value e_51570 = ({ const Value t104355 = M7_51567; ({ const Value t104356[] = {key7_51569}; invoke(t104355, NM(197), SITE(69044), t104356, uint32_t(1)); }); });
if (!truthy(e_51570)) {
{
Value a2_51571 = get(({ const Value t104357 = w_51565; ({ const Value t104358[] = {Value((num(get(q2_51568, NM(129), SITE(69045))) - 5.0))}; invoke(t104357, NM(118), SITE(69046), t104358, uint32_t(1)); }); }), NM(121), SITE(69047)); Value b_51572 = get(({ const Value t104359 = w_51565; ({ const Value t104360[] = {add(get(q2_51568, NM(76), SITE(69048)), Value(5.0))}; invoke(t104359, NM(118), SITE(69049), t104360, uint32_t(1)); }); }), NM(121), SITE(69050));
(void)({ const Value t104361 = M7_51567; ({ const Value t104362[] = {key7_51569, (e_51570 = made(SHAPE(1280), {get(get(q2_51568, NM(121), SITE(69051)), NM(122), SITE(69052)), ({ Value t104363 = get(q2_51568, NM(129), SITE(69053)); add(t104363, Value((truthy(get(a2_51571, NM(122), SITE(69054))) ? 0.0 : G.OPEN_369))); }), Value(({ Value t104364 = get(q2_51568, NM(76), SITE(69055)); (num(t104364) - (truthy(get(b_51572, NM(122), SITE(69056))) ? 0.0 : G.OPEN_369)); })), get(q2_51568, NM(129), SITE(69057)), get(q2_51568, NM(76), SITE(69058)), Value((num(({ Value t104365 = get(q2_51568, NM(129), SITE(69059)); add(t104365, get(q2_51568, NM(76), SITE(69060))); })) / 2.0)), get(q2_51568, NM(121), SITE(69061)), get(get(q2_51568, NM(121), SITE(69062)), NM(1182), SITE(69063)), Value(!!truthy(get(a2_51571, NM(122), SITE(69064)))), Value(!!truthy(get(b_51572, NM(122), SITE(69065))))}))}; invoke(t104361, NM(200), SITE(69066), t104362, uint32_t(2)); }); });
if (less(get(M7_51567, NM(198), SITE(69067)), Value(60.0), 1)) {
(void)({ const Value t104366 = M7_51567; ({ const Value t104367[] = {get(({ const Value t104369 = ({ const Value t104368 = M7_51567; invoke(t104368, NM(469), SITE(69068), nullptr, uint32_t(0)); }); invoke(t104369, NM(526), SITE(69069), nullptr, uint32_t(0)); }), NM(527), SITE(69070))}; invoke(t104366, NM(528), SITE(69071), t104367, uint32_t(1)); }); });
}
}
}
return ((less(X_51566, get(e_51570, NM(126), SITE(69072)), 1) && less(X_51566, get(e_51570, NM(127), SITE(69073)), 0)) ? e_51570 : null);
}
// roundRect 11727
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_51860 = restArgs(c, 0); 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104763 = get(G.P2_472, NM(1544), SITE(69330)); ({ const Value t104764[] = {self, l_51860}; invoke(t104763, NM(239), SITE(69331), t104764, uint32_t(2)); }); });
return undefined;
}
// resetTransform 11754
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104773 = get(G.P2_472, NM(2721), SITE(69340)); ({ const Value t104774[] = {self}; invoke(t104773, NM(237), SITE(69341), t104774, uint32_t(1)); }); });
return undefined;
}
// frisian 12574
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value K_52193 = c[0]; Value i_52194 = c[1]; Value T5_52195 = c[2]; 
const Value t105551 = T5_52195; needObject(t105551); Value r_52196 = get(t105551, NM(158), SITE(69927)); Value m3_52197 = get(T5_52195, NM(265), SITE(69928)); Value P15_52198 = ({ const Value t105552[] = {K_52193, get(T5_52195, NM(114), SITE(69929)), add(get(T5_52195, NM(8), SITE(69930)), Value(1.0)), m3_52197, get(T5_52195, NM(49), SITE(69931)), Value((less(({ const Value t105553[] = {Value(1.0)}; call(r_52196, undefined, t105553, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_531, undefined, t105552, uint32_t(6)); }); Value brick2_52199 = ({ const Value t105554 = T5_52195; ({ const Value t105555[] = {(less(({ const Value t105556[] = {Value(2.0)}; call(r_52196, undefined, t105556, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t105554, NM(270), SITE(69932), t105555, uint32_t(1)); }); }); Value reed3_52200 = (less(get(K_52193, NM(358), SITE(69935)), Value(0.4), 1) ? ({ const Value t105557 = T5_52195; ({ const Value t105558[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105557, NM(270), SITE(69933), t105558, uint32_t(1)); }); }) : ({ const Value t105559 = T5_52195; ({ const Value t105560[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t105559, NM(270), SITE(69934), t105560, uint32_t(1)); }); })); double w_52201 = 19.0;
(void)({ Value t105562 = get(K_52193, NM(160), SITE(69936)); ({ const double t105561 = (less(m3_52197, Value(2.5), 1) ? 1.0 : 0.8); set(t105562, NM(183), Value(t105561), SITE(69937)); t105561; }); });
(void)({ const Value t105563 = P15_52198; ({ const Value t105564[] = {Value(0.0), Value((-0.3)), Value(w_52201), Value(3.0), brick2_52199}; invoke(t105563, NM(113), SITE(69938), t105564, uint32_t(5)); }); });
(void)({ const Value t105565[] = {K_52193, P15_52198, Value(0.0), Value(w_52201), Value(2.5), Value(8.6), Value(2.6), reed3_52200, Value(0.0)}; call(G.longRoof_533, undefined, t105565, uint32_t(9)); });
(void)({ const Value t105566 = P15_52198; ({ const Value t105567[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_52199}; invoke(t105566, NM(275), SITE(69939), t105567, uint32_t(2)); }); });
(void)({ const Value t105568 = P15_52198; ({ const Value t105569[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_52200}; invoke(t105568, NM(275), SITE(69940), t105569, uint32_t(2)); }); });
if (less(m3_52197, Value(0.9), 1)) {
{
(void)({ const Value t105570 = P15_52198; ({ const Value t105571[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t105572 = T5_52195; ({ const Value t105573[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t105572, NM(270), SITE(69941), t105573, uint32_t(1)); }); })}; invoke(t105570, NM(113), SITE(69942), t105571, uint32_t(5)); }); });
for (Walk t105574(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t105574.next();) { Value a2_52202 = t105574.now();
(void)({ const Value t105575 = P15_52198; ({ const Value t105576[] = {a2_52202, Value(0.9), Value(1.4), Value(1.2), ({ const Value t105577[] = {K_52193, ({ const Value t105578[] = {Value(double(i32((num(a2_52202) * 9.0)) | i32(0.0)))}; call(r_52196, undefined, t105578, uint32_t(1)); })}; call(G.pane_532, undefined, t105577, uint32_t(2)); })}; invoke(t105575, NM(113), SITE(69943), t105576, uint32_t(5)); }); });
}
(void)({ const Value t105579 = P15_52198; ({ const Value t105580[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t105581[] = {K_52193, ({ const Value t105582[] = {Value(40.0)}; call(r_52196, undefined, t105582, uint32_t(1)); })}; call(G.pane_532, undefined, t105581, uint32_t(2)); })}; invoke(t105579, NM(113), SITE(69944), t105580, uint32_t(5)); }); });
}
}
(void)({ const Value t105583 = P15_52198; ({ const Value t105584[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_52199}; invoke(t105583, NM(113), SITE(69945), t105584, uint32_t(5)); }); });
if (less(({ const Value t105585[] = {Value(6.0)}; call(r_52196, undefined, t105585, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t105586 = K_52193; needObject(t105586); Value c2_52203 = get(t105586, NM(160), SITE(69946));
(void)({ const Value t105591 = ({ const Value t105587 = T5_52195; ({ const Value t105588[] = {({ const Value t105589 = K_52193; ({ const Value t105590[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t105589, NM(310), SITE(69947), t105590, uint32_t(2)); }); })}; invoke(t105587, NM(270), SITE(69948), t105588, uint32_t(1)); }); }); set(c2_52203, NM(27), t105591, SITE(69949)); t105591; });
(void)({ const Value t105592 = c2_52203; invoke(t105592, NM(180), SITE(69950), nullptr, uint32_t(0)); });
{ double e_52204 = 0.0;
for (; (e_52204 < 6.0); (e_52204 = (e_52204 + 1.0))) {
(void)({ const Value t105594 = c2_52203; ({ const Value t105595[] = {({ const Value t105596 = P15_52198; ({ const Value t105597[] = {Value(((-3.0) - (e_52204 * 2.3)))}; invoke(t105596, NM(114), SITE(69951), t105597, uint32_t(1)); }); }), ({ const Value t105598 = P15_52198; ({ const Value t105599[] = {add(Value(1.6), ({ const Value t105600[] = {Value((20.0 + e_52204))}; call(r_52196, undefined, t105600, uint32_t(1)); }))}; invoke(t105598, NM(271), SITE(69952), t105599, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t105601[] = {Value((30.0 + e_52204))}; call(r_52196, undefined, t105601, uint32_t(1)); }))) * num(m3_52197))), Value(0.0), Value(G.TAU10_526)}; invoke(t105594, NM(196), SITE(69953), t105595, uint32_t(5)); }); });
} }
(void)({ const Value t105602 = c2_52203; invoke(t105602, NM(182), SITE(69954), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 13983
Value w7759(const Call& c) { (void)c;     Value o_52934 = c[0]; 
return Value((4.1 + ((16.6 - num(o_52934)) * 0.087)));
}
// function 14035
Value w7793(const Call& c) { (void)c;      
return Value(4.97);
}
// rect 14122
Value w7806(const Call& c) { (void)c;   const Value B13_52990 = c.fn->held_()[0]; const Value y_53007 = c.fn->held_()[1];  Value x_53038 = c[0]; Value u_53039 = c[1]; Value w_53040 = c[2]; Value h4_53041 = c[3]; Value f3_53042 = c[4]; Value s2_53043 = c[5]; 
return ({ const Value t107653 = B13_52990; ({ const Value t107654[] = {Value((3.0 + (num(x_53038) * 1.5))), ({ Value t107655 = add(y_53007, Value(0.2)); add(t107655, Value((num(u_53039) * 1.5))); }), Value((num(w_53040) * 1.5)), Value((num(h4_53041) * 1.5)), f3_53042, s2_53043}; invoke(t107653, NM(245), SITE(71267), t107654, uint32_t(6)); }); });
}
// high4 15272
double f7926(double u_53707, Value i_53699) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_53707)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t109454[] = {get(i_53699, NM(137), SITE(72450)), Value(4.0), Value((u_53707 * 5.0))}; call(G.noise_261, undefined, t109454, uint32_t(3)); }))) * (1.0 - (u_53707 * u_53707))));
}
// bigbridge 16834
Value w8003(const Call& c) { Globals& G = *now_; (void)c;     Value K_54336 = c[0]; Value i_54337 = c[1]; Value T5_54338 = c[2]; 
Value P15_54339 = f139(K_54336, T5_54338, made(SHAPE(231), {Value((less(({ const Value t111510 = T5_54338; ({ const Value t111511[] = {Value(1.0)}; invoke(t111510, NM(158), SITE(73939), t111511, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D10_54340 = 54.0; Value col_54341 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t111512 = P15_54339; ({ const Value t111513[] = {listed({listed({Value((-520.0)), Value((D10_54340 - 12.0))}), listed({Value((-162.0)), Value(D10_54340)}), listed({Value(162.0), Value(D10_54340)}), listed({Value(520.0), Value((D10_54340 - 14.0))}), listed({Value(520.0), Value((D10_54340 - 17.0))}), listed({Value(162.0), Value((D10_54340 - 4.0))}), listed({Value((-162.0)), Value((D10_54340 - 4.0))}), listed({Value((-520.0)), Value((D10_54340 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t111512, NM(275), SITE(73940), t111513, uint32_t(2)); }); });
{ double e_54342 = 0.0;
for (; (e_54342 < 9.0); (e_54342 = (e_54342 + 1.0))) {
for (Walk t111515(listed({Value((-1.0)), Value(1.0)})); t111515.next();) { Value d_54343 = t111515.now();
if ((e_54342 > 1.0)) {
(void)({ const Value t111516 = P15_54339; ({ const Value t111517[] = {Value(((num(d_54343) * (170.0 + (e_54342 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D10_54340 - 5.0) - (e_54342 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t111516, NM(113), SITE(73941), t111517, uint32_t(6)); }); });
}
}
} }
for (Walk t111518(listed({Value((-162.0)), Value(162.0)})); t111518.next();) { Value a2_54344 = t111518.now();
{
(void)({ const Value t111519 = P15_54339; ({ const Value t111520[] = {listed({listed({Value((num(a2_54344) - 9.0)), Value((-8.0))}), listed({Value((num(a2_54344) - 7.0)), Value(D10_54340)}), listed({Value((num(a2_54344) - 2.0)), Value(100.0)}), listed({Value((num(a2_54344) - 1.6)), Value(135.0)}), listed({add(a2_54344, Value(1.6)), Value(135.0)}), listed({add(a2_54344, Value(2.0)), Value(100.0)}), listed({add(a2_54344, Value(7.0)), Value(D10_54340)}), listed({add(a2_54344, Value(9.0)), Value((-8.0))}), listed({add(a2_54344, Value(5.0)), Value((-8.0))}), listed({add(a2_54344, Value(3.6)), Value(D10_54340)}), listed({a2_54344, Value(96.0)}), listed({Value((num(a2_54344) - 3.6)), Value(D10_54340)}), listed({Value((num(a2_54344) - 5.0)), Value((-8.0))})}), col_54341}; invoke(t111519, NM(275), SITE(73942), t111520, uint32_t(2)); }); });
Value l_54345 = Value(array());
{ double e_54346 = 1.0;
for (; (e_54346 < 9.0); (e_54346 = (e_54346 + 1.0))) {
for (Walk t111522(listed({Value((-1.0)), Value(1.0)})); t111522.next();) { Value d_54347 = t111522.now();
(void)({ const Value t111523 = l_54345; ({ const Value t111524[] = {listed({listed({a2_54344, Value((132.0 - (e_54346 * 3.0)))}), listed({add(a2_54344, Value(((num(d_54347) * e_54346) * 18.0))), Value(D10_54340)})})}; invoke(t111523, NM(2), SITE(73943), t111524, uint32_t(1)); }); });
}
} }
(void)({ const Value t111525 = P15_54339; ({ const Value t111526[] = {l_54345, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t111525, NM(276), SITE(73944), t111526, uint32_t(3)); }); });
(void)({ const Value t111527 = P15_54339; ({ const Value t111528[] = {a2_54344, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111527, NM(287), SITE(73945), t111528, uint32_t(4)); }); });
for (Walk t111529(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t111529.next();) { Value u_54348 = t111529.now();
(void)({ const Value t111530 = P15_54339; ({ const Value t111531[] = {a2_54344, u_54348, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t111530, NM(287), SITE(73946), t111531, uint32_t(5)); }); });
}
}
}
{ double e_54349 = (-8.0);
for (; (e_54349 < 9.0); (e_54349 = (e_54349 + 1.0))) {
{
Value x_54350 = ({ const Value t111533[] = {K_54336, Value(1040.0), Value((17.0 + Jmod(e_54349, 3.0))), ({ const Value t111534[] = {get(i_54337, NM(137), SITE(73947)), Value((e_54349 + 20.0))}; call(G.hash_260, undefined, t111534, uint32_t(2)); }), Value((truthy(double(i32(e_54349) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t111533, uint32_t(5)); });
(void)({ const Value t111535 = P15_54339; ({ const Value t111536[] = {x_54350, Value((D10_54340 - (Jmax(0.0, (std::fabs(num(x_54350)) - 162.0)) * 0.036))), Value((less(({ const Value t111537[] = {get(i_54337, NM(137), SITE(73948)), Value((e_54349 + 40.0))}; call(G.hash_260, undefined, t111537, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t111538[] = {get(i_54337, NM(137), SITE(73949)), Value((e_54349 + 40.0))}; call(G.hash_260, undefined, t111538, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t111539 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t111539, Jmod((e_54349 + 9.0), 3.0)); }), Value(false)}; invoke(t111535, NM(113), SITE(73950), t111536, uint32_t(6)); }); });
(void)({ const Value t111540 = P15_54339; ({ const Value t111541[] = {x_54350, Value(((D10_54340 + 2.0) - (Jmax(0.0, (std::fabs(num(x_54350)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_459, Value(0.8), Value(0.6)}; invoke(t111540, NM(287), SITE(73951), t111541, uint32_t(6)); }); });
}
} }
return undefined;
}
// move 18608
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value K_55299 = c[0]; Value i_55300 = c[1]; Value T5_55301 = c[2]; Value z_55302 = c[3]; 
double m3_55303 = ({ Value t114135 = get(K_55299, NM(202), SITE(75507)); (num(t114135) / num(add(z_55302, get(K_55299, NM(314), SITE(75508))))); });
return listed({({ Obj* t114136 = object(2); copyInto(t114136, i_55300); t114136->put(NM(139), z_55302); Value{t114136}; }), ({ Obj* t114137 = object(5); copyInto(t114137, T5_55301); t114137->put(NM(114), ({ const Value t114138 = K_55299; ({ const Value t114139[] = {get(i_55300, NM(78), SITE(75509)), z_55302}; invoke(t114138, NM(323), SITE(75510), t114139, uint32_t(2)); }); })); t114137->put(NM(8), ({ const Value t114140 = K_55299; ({ const Value t114141[] = {({ const Value t114142 = get(K_55299, NM(79), SITE(75511)); ({ const Value t114143[] = {get(i_55300, NM(78), SITE(75512)), z_55302}; invoke(t114142, NM(54), SITE(75513), t114143, uint32_t(2)); }); }), z_55302}; invoke(t114140, NM(324), SITE(75514), t114141, uint32_t(2)); }); })); t114137->put(NM(265), Value(m3_55303)); t114137->put(NM(270), ({ const Value t114144[] = {K_55299, z_55302}; call(G.near22_739, undefined, t114144, uint32_t(2)); })); Value{t114137}; })});
}
// tinged 21088
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55970 = c[0]; Value t_55971 = c[1]; 
Value q2_55972 = (less(t_55971, Value(0.0), 1) ? G.DRY2_831 : G.FULL_832); double u_55973 = Jmin(1.0, std::fabs(num(t_55971)));
double g_55974 = ({ Value t115725 = element(c2_55970, 1.0); (num(t115725) * num(({ const Value t115724[] = {Value(1.0), element(q2_55972, 1.0), Value(u_55973)}; call(G.mix3_257, undefined, t115724, uint32_t(3)); }))); });
return listed({Value(({ Value t115727 = element(c2_55970, 0.0); (num(t115727) * num(({ const Value t115726[] = {Value(1.0), element(q2_55972, 0.0), Value(u_55973)}; call(G.mix3_257, undefined, t115726, uint32_t(3)); }))); })), Value(g_55974), Value((less(t_55971, Value(0.0), 1) ? ({ double t115732 = ({ Value t115729 = element(c2_55970, 2.0); (num(t115729) * num(({ const Value t115728[] = {Value(1.0), element(q2_55972, 2.0), Value(u_55973)}; call(G.mix3_257, undefined, t115728, uint32_t(3)); }))); }); Jmin(t115732, ({ double t115731 = (G.STRAW_833 * g_55974); Jmax(t115731, ({ double t115730 = (num(element(c2_55970, 2.0)) * g_55974); (t115730 / num(element(c2_55970, 1.0))); })); })); }) : ({ Value t115734 = element(c2_55970, 2.0); (num(t115734) * num(({ const Value t115733[] = {Value(1.0), element(q2_55972, 2.0), Value(u_55973)}; call(G.mix3_257, undefined, t115733, uint32_t(3)); }))); })))});
}
// side 21349
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56089 = c[0]; Value w_56090 = c[1]; Value h4_56091 = c[2]; 
(void)({ const Value t115886 = P15_56089; ({ const Value t115887[] = {({ const Value t115888[] = {Value((-4.0)), Value((-4.0)), add(w_56090, Value(4.0)), add(h4_56091, Value(4.0))}; call(G.bx_861, undefined, t115888, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115886, NM(202), SITE(76537), t115887, uint32_t(2)); }); });
Value d_56092 = glue({TX(6770)});
(void)({ const Value t115889 = P15_56089; ({ const Value t115890[] = {d_56092, G.HOG_869}; invoke(t115889, NM(202), SITE(76538), t115890, uint32_t(2)); }); });
(void)({ const Value t115891 = P15_56089; ({ const Value t115892[] = {d_56092, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t115891, NM(266), SITE(76539), t115892, uint32_t(4)); }); });
(void)({ const Value t115893 = P15_56089; ({ const Value t115894[] = {TX(6771), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t115893, NM(202), SITE(76540), t115894, uint32_t(2)); }); });
(void)({ const Value t115895 = P15_56089; ({ const Value t115896[] = {({ const Value t115897[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_862, undefined, t115897, uint32_t(3)); }), TX(242)}; invoke(t115895, NM(202), SITE(76541), t115896, uint32_t(2)); }); });
(void)({ const Value t115898[] = {P15_56089, w_56090, h4_56091, Value(9.0)}; call(G.bars_868, undefined, t115898, uint32_t(4)); });
return undefined;
}
// rod 21374
Value w8323(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56104 = c[0]; Value w_56105 = c[1]; Value h4_56106 = c[2]; 
(void)({ const Value t115926 = P15_56104; ({ const Value t115927[] = {({ const Value t115928[] = {Value((-9.0)), Value((-9.0)), add(w_56105, Value(9.0)), add(h4_56106, Value(9.0))}; call(G.bx_861, undefined, t115928, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t115926, NM(202), SITE(76552), t115927, uint32_t(2)); }); });
return undefined;
}
// function 28061
Value w8481(const Call& c) { (void)c;     Value i_56661 = c[0]; 
return glue({TX(260), Value(((-10.7) + (num(i_56661) * 1.36))), TX(6868)});
}
// hexOf 28527
Value w8501(const Call& c) { (void)c;     Value h4_56722 = c[0]; 
return ({ const Value t117125 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t117126[] = {Value(function(w8502, "", 1, {h4_56722}, 2))}; invoke(t117125, NM(16), SITE(77155), t117126, uint32_t(1)); }); });
}
// function 30316
Value w8647(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_57350 = c.fn->held_()[0]; const double u_57352 = num(c.fn->held_()[1]); const Value t_57341 = c.fn->held_()[2]; const Value o_57351 = c.fn->held_()[3]; Box* lo_57348 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_57344 = num(c.fn->held_()[5]); Box* hi_57349 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_57353 = c[0]; Value n3_57354 = c[1]; 
double d_57355 = ({ Value t118839 = get(b_57353, NM(78), SITE(79000)); (num(t118839) - num(get(me_57350, NM(78), SITE(79001)))); }); Value L3_57356 = add(({ Value t118840 = get(b_57353, NM(203), SITE(79002)); add(t118840, get(me_57350, NM(203), SITE(79003))); }), Value(0.5));
if ((less(Value(d_57355), add(L3_57356, Value((Jmax(0.0, u_57352) * num(t_57341)))), 1) || (d_57355 < ({ double t118841 = (-num(L3_57356)); (t118841 + (Jmin(0.0, u_57352) * num(t_57341))); })))) {
return undefined;
}
Value y_57357 = ({ const Value t118842 = self; ({ const Value t118843[] = {o_57351, b_57353, n3_57354, ((u_57352 > 0.5) ? ({ const Value t118844[] = {Value(((d_57355 - num(L3_57356)) / u_57352)), Value(0.0), t_57341}; call(G.clamp4_256, undefined, t118844, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t118842, NM(2089), SITE(79004), t118843, uint32_t(5)); }); });
if (less(y_57357, Value((num(get(me_57350, NM(8), SITE(79005))) - 0.9)), 0)) {
(void)(lo_57348->v = Value(({ Value t118845 = lo_57348->v; Jmax(num(t118845), num(add(add(add(y_57357, get(b_57353, NM(4), SITE(79006))), Value(w_57344)), Value(0.06)))); })));
} else {
if (less(y_57357, add(get(me_57350, NM(8), SITE(79007)), Value(0.9)), 1)) {
(void)(hi_57349->v = Value(({ Value t118846 = hi_57349->v; Jmin(num(t118846), (((num(y_57357) - num(get(b_57353, NM(4), SITE(79008)))) - w_57344) - 0.06)); })));
}
}
return undefined;
}
// wrong 30704
Value w8696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(164), SITE(79471)), null) || ({ Value t119379 = get(get(self, NM(562), SITE(79472)), NM(581), SITE(79473)); less(t119379, Value((num(({ const Value t119378 = ({ Value t119376; t119376 = ({ const Value t119377 = get(self, NM(726), SITE(79474)); if (t119377.none()) goto L119375; get(t119377, NM(146), SITE(79475)); }); L119375: t119376; }); !t119378.none() ? t119378 : get(self, NM(146), SITE(79476)); })) - 0.5)), 1); })));
}
// ahead 30729
Value w8699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_57621 = c[0]; Value t119402 = c[1]; if (t119402.undef()) t119402 = Value(1.0); Value secs2_57622 = t119402; 
return Value((Jmax(110.0, (std::fabs(num(v_57621)) * 6.5)) * num(secs2_57622)));
}
// step 31445
Value w8748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57987 = c[0]; Value dt_57988 = c[1]; Value lead_57989 = c[2]; Value who3_57990 = c[3]; Value want_57991 = c[4]; 
Value T5_57992 = get(self, NM(562), SITE(80660));
Value c2_57993 = get(o_57987, NM(15), SITE(80661));
if (truthy(c2_57993)) {
{
Value e_57994 = ({ const Value t120458 = self; ({ const Value t120459[] = {c2_57993, get(o_57987, NM(145), SITE(80662))}; invoke(t120458, NM(1311), SITE(80663), t120459, uint32_t(2)); }); });
if (truthy(({ const Value t120469 = ({ const Value t120467 = ({ const Value t120465 = ({ const bool t120464 = !truthy(({ const Value t120460 = get(T5_57992, NM(204), SITE(80664)); ({ const Value t120461[] = {c2_57993}; invoke(t120460, NM(306), SITE(80665), t120461, uint32_t(1)); }); })); t120464 ? Value(t120464) : ({ const Value t120462 = self; ({ const Value t120463[] = {o_57987, e_57994, Value((2.5 + (num(get(e_57994, NM(188), SITE(80666))) * 0.4)))}; invoke(t120462, NM(2831), SITE(80667), t120463, uint32_t(3)); }); }); }); truthy(t120465) ? t120465 : Value((less(get(get(o_57987, NM(726), SITE(80668)), NM(146), SITE(80669)), Value(1.5), 1) && less(get(o_57987, NM(145), SITE(80670)), Value(0.0), 1))); }); truthy(t120467) ? t120467 : Value(({ Value t120466 = get(o_57987, NM(2804), SITE(80671)); !equal(t120466, ({ 0.0; undefined; })); })); }); truthy(t120469) ? t120469 : Value(({ Value t120468 = get(T5_57992, NM(154), SITE(80672)); less(t120468, get(o_57987, NM(1103), SITE(80673)), 1); })); }))) {
(void)(c2_57993 = null);
} else {
if (truthy(({ const Value t120470 = self; ({ const Value t120471[] = {o_57987, c2_57993}; invoke(t120470, NM(2049), SITE(80674), t120471, uint32_t(2)); }); }))) {
{
(void)(c2_57993 = null);
(void)({ const Value t120472 = add(get(T5_57992, NM(154), SITE(80675)), Value(1.0)); set(o_57987, NM(2863), t120472, SITE(80676)); t120472; });
({ const Value t120473 = get(self, NM(1888), SITE(80677)); const Value t120475 = get(t120473, NM(2010), SITE(80678)); const double t120476 = (num(t120475) + 1.0); set(t120473, NM(2010), Value(t120476), SITE(80679)); t120476; });
}
}
}
if (!truthy(c2_57993)) {
{
(void)({ const Value t120477 = ({ 0.0; undefined; }); set(o_57987, NM(15), t120477, SITE(80680)); t120477; });
return null;
}
}
return ({ const Value t120480 = ({ const Value t120478 = self; ({ const Value t120479[] = {o_57987, c2_57993}; invoke(t120478, NM(115), SITE(80681), t120479, uint32_t(2)); }); }); set(o_57987, NM(2386), t120480, SITE(80682)); t120480; });
}
}
if (truthy(({ const Value t120495 = ({ const Value t120493 = ({ const Value t120492 = ({ const Value t120490 = ({ const Value t120489 = ({ const Value t120487 = ({ const Value t120485 = ({ const bool t120484 = ((((!truthy(who3_57990) || equal(who3_57990, T5_57992)) || !truthy(({ const Value t120481[] = {who3_57990}; call(G.slow_1155, undefined, t120481, uint32_t(1)); }))) || ({ Value t120482 = get(who3_57990, NM(145), SITE(80683)); !equal(t120482, get(o_57987, NM(145), SITE(80684))); })) || less(lead_57989, Value((9.0 + (num(get(o_57987, NM(188), SITE(80685))) * 2.0))), 1)); t120484 ? Value(t120484) : ({ const Value t120483[] = {o_57987}; call(G.slow_1155, undefined, t120483, uint32_t(1)); }); }); truthy(t120485) ? t120485 : get(o_57987, NM(549), SITE(80686)); }); truthy(t120487) ? t120487 : Value(({ Value t120486 = get(o_57987, NM(2072), SITE(80687)); !equal(t120486, ({ 0.0; undefined; })); })); }); truthy(t120489) ? t120489 : Value(({ Value t120488 = get(o_57987, NM(2804), SITE(80688)); !equal(t120488, ({ 0.0; undefined; })); })); }); truthy(t120490) ? t120490 : get(o_57987, NM(1070), SITE(80689)); }); truthy(t120492) ? t120492 : Value(({ Value t120491 = get(o_57987, NM(2536), SITE(80690)); !equal(t120491, ({ 0.0; undefined; })); })); }); truthy(t120493) ? t120493 : Value(less(get(o_57987, NM(2307), SITE(80691)), Value(0.0), 1)); }); truthy(t120495) ? t120495 : Value(({ Value t120494 = get(o_57987, NM(2863), SITE(80692)); less(t120494, get(T5_57992, NM(154), SITE(80693)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t120496 = self; ({ const Value t120497[] = {o_57987, who3_57990, lead_57989, Value(({ double t120504 = (truthy(get(o_57987, NM(755), SITE(80694))) ? 0.9 : 1.6); Jmin(t120504, (0.8 * ({ Value t120503 = ({ const Value t120498[] = {o_57987}; call(G.drive_1078, undefined, t120498, uint32_t(1)); }); (num(t120503) - ({ double t120502 = ({ double t120501 = G.G4_1154; (t120501 * num(get(({ const Value t120499 = get(T5_57992, NM(111), SITE(80695)); ({ const Value t120500[] = {get(o_57987, NM(78), SITE(80696))}; invoke(t120499, NM(54), SITE(80697), t120500, uint32_t(1)); }); }), NM(418), SITE(80698)))); }); (t120502 * num(get(o_57987, NM(145), SITE(80699)))); })); }))); })), want_57991}; invoke(t120496, NM(1635), SITE(80700), t120497, uint32_t(5)); }); }))) {
{
(void)({ const Value t120505 = add(get(T5_57992, NM(154), SITE(80701)), Value(0.3)); set(o_57987, NM(2863), t120505, SITE(80702)); t120505; });
return null;
}
}
(void)({ const Value t120506 = who3_57990; set(o_57987, NM(15), t120506, SITE(80703)); t120506; });
(void)({ const Value t120507 = add(get(T5_57992, NM(154), SITE(80704)), Value(25.0)); set(o_57987, NM(1103), t120507, SITE(80705)); t120507; });
({ const Value t120508 = get(self, NM(1888), SITE(80706)); const Value t120510 = get(t120508, NM(2861), SITE(80707)); const double t120511 = (num(t120510) + 1.0); set(t120508, NM(2861), Value(t120511), SITE(80708)); t120511; });
return ({ const Value t120514 = ({ const Value t120512 = self; ({ const Value t120513[] = {o_57987, who3_57990}; invoke(t120512, NM(115), SITE(80709), t120513, uint32_t(2)); }); }); set(o_57987, NM(2386), t120514, SITE(80710)); t120514; });
}
// lean 31751
Value w8779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58116 = c[0]; Value to2_58117 = c[1]; 
for (Walk t120966(get(self, NM(204), SITE(81142))); t120966.next();) { Value q2_58118 = t120966.now();
if ((({ Value t120967 = get(q2_58118, NM(145), SITE(81143)); !equal(t120967, get(o_58116, NM(145), SITE(81144))); }) && !truthy(get(q2_58118, NM(553), SITE(81145))))) {
{
double d_58119 = ({ double t120971 = ({ double t120969 = ({ Value t120968 = get(q2_58118, NM(78), SITE(81146)); (num(t120968) - num(get(o_58116, NM(78), SITE(81147)))); }); (t120969 * num(get(o_58116, NM(145), SITE(81148)))); }); (t120971 - (num(({ Value t120970 = get(q2_58118, NM(59), SITE(81149)); add(t120970, get(o_58116, NM(59), SITE(81150))); })) / 2.0)); });
if (((d_58119 < (({ double t120972 = (-num(get(q2_58118, NM(59), SITE(81151)))); (t120972 - num(get(o_58116, NM(59), SITE(81152)))); }) - 2.0)) || (d_58119 > ((num(({ Value t120973 = get(q2_58118, NM(188), SITE(81153)); add(t120973, get(o_58116, NM(188), SITE(81154))); })) * 2.4) + 6.0)))) {
continue;
}
double y_58120 = ({ double t120984 = ({ double t120983 = (({ double t120982 = ({ double t120980 = std::fabs(({ Value t120978 = ({ const Value t120974 = get(self, NM(4), SITE(81155)); ({ const Value t120975[] = {get(q2_58118, NM(78), SITE(81156)), get(q2_58118, NM(54), SITE(81157)), get(q2_58118, NM(145), SITE(81158))}; invoke(t120974, NM(139), SITE(81159), t120975, uint32_t(3)); }); }); (num(t120978) - num(({ const Value t120976 = get(self, NM(4), SITE(81160)); ({ const Value t120977[] = {get(o_58116, NM(78), SITE(81161)), Value(0.0), get(o_58116, NM(145), SITE(81162))}; invoke(t120976, NM(139), SITE(81163), t120977, uint32_t(3)); }); }))); })); (t120980 - num(({ const Value t120979[] = {q2_58118}; call(G.halfOf_1136, undefined, t120979, uint32_t(1)); }))); }); (t120982 - num(({ const Value t120981[] = {o_58116}; call(G.halfOf_1136, undefined, t120981, uint32_t(1)); }))); }) - 0.35); (t120983 - (less(get(o_58116, NM(59), SITE(81164)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t120984 - (less(get(q2_58118, NM(59), SITE(81165)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_58117 = Value(({ Value t120987 = to2_58117; Jmin(num(t120987), ((y_58120 / 3.7) - num(({ const Value t120985 = self; ({ const Value t120986[] = {q2_58118}; invoke(t120985, NM(2290), SITE(81166), t120986, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_58117)));
}
// peak 32745
Value w8826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58524 = c[0]; 
Value p_58525 = ({ const Value t122512 = get(self, NM(2537), SITE(83059)); ({ const Value t122513[] = {i_58524}; invoke(t122512, NM(197), SITE(83060), t122513, uint32_t(1)); }); });
if (!truthy(p_58525)) {
{
if (less(get(get(self, NM(2537), SITE(83061)), NM(198), SITE(83062)), Value(80.0), 1)) {
(void)({ const Value t122514 = get(self, NM(2537), SITE(83063)); invoke(t122514, NM(199), SITE(83064), nullptr, uint32_t(0)); });
}
(void)({ const Value t122515 = get(self, NM(2537), SITE(83065)); ({ const Value t122516[] = {i_58524, (p_58525 = ({ Value t122517 = get(self, NM(1636), SITE(83066)); Value t122518 = get(self, NM(146), SITE(83067)); Value t122519 = get(self, NM(121), SITE(83068)); f748(t122517, t122518, i_58524, t122519, get(self, NM(267), SITE(83069))); }))}; invoke(t122515, NM(200), SITE(83070), t122516, uint32_t(2)); }); });
}
}
return p_58525;
}
// phone 33066
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value t_58572 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t122566[] = {Value((num(t_58572) * 7.0))}; call(G.sin2_1192, undefined, t122566, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// steady 33275
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value t_58715 = c[0]; 
return made(SHAPE(1482), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t122809[] = {Value((num(t_58715) * 3.0))}; call(G.sin2_1192, undefined, t122809, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// cap4 37415
Value w9046(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_59104 = c.fn->held_()[0];  Value X_59108 = c[0]; Value d_59109 = c[1]; 
return Value((!truthy(({ const Value t123468 = self; ({ const Value t123469[] = {Value(std::floor(({ Value t123470 = add(X_59108, d_59109); (num(t123470) / G.STEP3_1321); }))), side7_59104}; invoke(t123468, NM(132), SITE(83472), t123469, uint32_t(2)); }); })) && !equal(({ const Value t123471 = self; ({ const Value t123472[] = {add(X_59108, d_59109), side7_59104}; invoke(t123471, NM(410), SITE(83473), t123472, uint32_t(2)); }); }), TX(65))));
}
// function 37773
Value w9098(const Call& c) { (void)c;   const Value v_59295 = c.fn->held_()[0];  Value i_59296 = c[0]; 
return ({ const Value t123876[] = {({ const Value t123877 = v_59295; ({ const Value t123878[] = {i_59296, add(i_59296, Value(2.0))}; invoke(t123877, NM(232), SITE(83771), t123878, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(83770)), undefined, t123876, uint32_t(2)); });
}
// lone2 38822
Value w9174(const Call& c) { (void)c;     Value B13_59659 = c[0]; Value x_59660 = c[1]; Value y_59661 = c[2]; Value w_59662 = c[3]; Value h4_59663 = c[4]; Value c2_59664 = c[5]; Value o_59665 = c[6]; 
return ({ const Value t125153 = B13_59659; ({ const Value t125154[] = {listed({listed({x_59660, y_59661}), listed({add(x_59660, Value((num(w_59662) / 2.0))), y_59661}), listed({add(x_59660, w_59662), y_59661}), listed({add(x_59660, w_59662), add(y_59661, Value((num(h4_59663) / 2.0)))}), listed({add(x_59660, w_59662), add(y_59661, h4_59663)}), listed({add(x_59660, Value((num(w_59662) / 2.0))), add(y_59661, h4_59663)}), listed({x_59660, add(y_59661, h4_59663)})}), c2_59664, o_59665}; invoke(t125153, NM(307), SITE(84539), t125154, uint32_t(3)); }); });
}
// past 39464
bool f9230(Value q2_59909, Value hit3_59880, Value g_59859) { 
return (!truthy(get(q2_59909, NM(1002), SITE(85388))) || ({ Value t126097 = get(q2_59909, NM(499), SITE(85389)); less(t126097, Value(({ double t126096 = ({ double t126095 = (truthy(hit3_59880) ? ({ Value t126094 = ({ Value t126093 = get(get(hit3_59880, NM(113), SITE(85390)), NM(7), SITE(85391)); add(t126093, get(get(hit3_59880, NM(113), SITE(85392)), NM(126), SITE(85393))); }); (num(t126094) - num(get(g_59859, NM(78), SITE(85394)))); }) : 5.0); (t126095 + (num(get(g_59859, NM(59), SITE(85395))) / 2.0)); }); (t126096 + (truthy(get(get(q2_59909, NM(1002), SITE(85396)), NM(367), SITE(85397))) ? 4.0 : 1.0)); })), 1); }));
}
// function 42724
Value w9307(const Call& c) { (void)c;     Value a2_60148 = c[0]; 
(void)({ const double t126980 = 0.0; set(a2_60148, NM(487), Value(t126980), SITE(86073)); t126980; });
(void)({ const Value t126981 = TX(70); set(a2_60148, NM(144), t126981, SITE(86074)); t126981; });
return undefined;
}
// function 44270
static Sleeper g9333(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60212 = c[0]; 
(void)({ const Value t127245 = S37_60212; ({ const Value t127246[] = {TX(1897), get(S37_60212, NM(7), SITE(86280)), add(get(S37_60212, NM(139), SITE(86281)), Value(0.1))}; invoke(t127245, NM(684), SITE(86282), t127246, uint32_t(3)); }); });
Value side7_60213 = ({ const Value t127247 = S37_60212; ({ const Value t127248[] = {TX(13), TX(9)}; invoke(t127247, NM(1063), SITE(86283), t127248, uint32_t(2)); }); }); Value a2_60214 = ({ const Value t127249 = S37_60212; ({ const Value t127250[] = {({ const Value t127251 = S37_60212; ({ const Value t127252[] = {TX(40), TX(996)}; invoke(t127251, NM(1063), SITE(86284), t127252, uint32_t(2)); }); }), side7_60213}; invoke(t127249, NM(1064), SITE(86285), t127250, uint32_t(2)); }); }); Value b_60215 = ({ const Value t127253 = S37_60212; ({ const Value t127254[] = {({ const Value t127255 = S37_60212; ({ const Value t127256[] = {TX(995), TX(1219)}; invoke(t127255, NM(1063), SITE(86286), t127256, uint32_t(2)); }); }), side7_60213}; invoke(t127253, NM(1064), SITE(86287), t127254, uint32_t(2)); }); });
(void)({ const Value t127257 = b_60215; const Value t127259 = get(t127257, NM(7), SITE(86288)); const double t127260 = (num(t127259) - (num(get(b_60215, NM(145), SITE(86289))) * 0.9)); set(t127257, NM(7), Value(t127260), SITE(86290)); t127260; });
(void)(co_await Each{({ const Value t127261 = S37_60212; ({ const Value t127262[] = {({ const Value t127263 = a2_60214; ({ const Value t127264[] = {Value((num(get(S37_60212, NM(7), SITE(86291))) - 0.45)), get(S37_60212, NM(139), SITE(86292))}; invoke(t127263, NM(1062), SITE(86293), t127264, uint32_t(2)); }); }), ({ const Value t127265 = b_60215; ({ const Value t127266[] = {add(get(S37_60212, NM(7), SITE(86294)), Value(0.35)), get(S37_60212, NM(139), SITE(86295))}; invoke(t127265, NM(1062), SITE(86296), t127266, uint32_t(2)); }); })}; invoke(t127261, NM(300), SITE(86297), t127262, uint32_t(2)); }); })});
(void)({ const double t127268 = ({ const double t127267 = 1.0; set(b_60215, NM(145), Value(t127267), SITE(86298)); t127267; }); set(a2_60214, NM(145), Value(t127268), SITE(86299)); t127268; });
(void)({ const Value t127270 = ({ const Value t127269 = TX(1197); set(b_60215, NM(487), t127269, SITE(86300)); t127269; }); set(a2_60214, NM(487), t127270, SITE(86301)); t127270; });
{ double i_60216 = 0.0;
for (; (i_60216 < 4.0); (i_60216 = (i_60216 + 1.0))) {
{
(void)(co_await Each{({ const Value t127272 = S37_60212; ({ const Value t127273[] = {({ const Value t127274 = a2_60214; ({ const Value t127275[] = {({ const Value t127276 = S37_60212; ({ const Value t127277[] = {TX(1342), TX(1197), TX(1497), TX(1341)}; invoke(t127276, NM(1063), SITE(86302), t127277, uint32_t(4)); }); }), ({ const Value t127278 = S37_60212; ({ const Value t127279[] = {Value(5.0), Value(9.0)}; invoke(t127278, NM(146), SITE(86303), t127279, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t127280 = S37_60212; ({ const Value t127281[] = {TX(1000), TX(949)}; invoke(t127280, NM(1063), SITE(86304), t127281, uint32_t(2)); }); })})}; invoke(t127274, NM(1066), SITE(86305), t127275, uint32_t(3)); }); }), ({ const Value t127282 = b_60215; ({ const Value t127283[] = {({ const Value t127284 = S37_60212; ({ const Value t127285[] = {TX(1342), TX(1197), TX(1497)}; invoke(t127284, NM(1063), SITE(86306), t127285, uint32_t(3)); }); }), ({ const Value t127286 = S37_60212; ({ const Value t127287[] = {Value(5.0), Value(9.0)}; invoke(t127286, NM(146), SITE(86307), t127287, uint32_t(2)); }); })}; invoke(t127282, NM(1066), SITE(86308), t127283, uint32_t(2)); }); })}; invoke(t127272, NM(300), SITE(86309), t127273, uint32_t(2)); }); })});
if (truthy(({ const Value t127288 = S37_60212; ({ const Value t127289[] = {Value(0.3)}; invoke(t127288, NM(254), SITE(86310), t127289, uint32_t(1)); }); }))) {
(void)({ const Value t127290 = S37_60212; ({ const Value t127291[] = {TX(1366), Value((-24.0)), b_60215}; invoke(t127290, NM(1048), SITE(86311), t127291, uint32_t(3)); }); });
}
}
} }
(void)({ const double t127293 = ({ const double t127292 = 0.0; set(b_60215, NM(487), Value(t127292), SITE(86312)); t127292; }); set(a2_60214, NM(487), Value(t127293), SITE(86313)); t127293; });
(void)(co_await Each{({ const Value t127294 = S37_60212; ({ const Value t127295[] = {({ const Value t127296 = a2_60214; invoke(t127296, NM(581), SITE(86314), nullptr, uint32_t(0)); }), ({ const Value t127297 = b_60215; invoke(t127297, NM(581), SITE(86315), nullptr, uint32_t(0)); })}; invoke(t127294, NM(300), SITE(86316), t127295, uint32_t(2)); }); })});
co_return undefined;
}
Value w9333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44604
static Sleeper g9354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60288 = c[0]; 
Value a2_60289 = ({ const Value t127924 = S37_60288; ({ const Value t127925[] = {({ const Value t127926 = S37_60288; ({ const Value t127927[] = {TX(1012), TX(1003), TX(1042)}; invoke(t127926, NM(1063), SITE(86775), t127927, uint32_t(3)); }); }), ({ const Value t127928 = S37_60288; ({ const Value t127929[] = {TX(13), TX(9)}; invoke(t127928, NM(1063), SITE(86776), t127929, uint32_t(2)); }); })}; invoke(t127924, NM(1064), SITE(86777), t127925, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127930 = a2_60289; ({ const Value t127931[] = {get(S37_60288, NM(7), SITE(86778)), get(S37_60288, NM(139), SITE(86779))}; invoke(t127930, NM(1062), SITE(86780), t127931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127932 = a2_60289; ({ const Value t127933[] = {TX(1547), Value(3.2)}; invoke(t127932, NM(1066), SITE(86781), t127933, uint32_t(2)); }); })});
(void)({ const Value t127934 = a2_60289; ({ const Value t127935[] = {TX(1547), Value((-22.0))}; invoke(t127934, NM(1108), SITE(86782), t127935, uint32_t(2)); }); });
(void)({ const Value t127936 = TX(1546); set(a2_60289, NM(487), t127936, SITE(86783)); t127936; });
(void)(co_await Each{({ const Value t127937 = a2_60289; ({ const Value t127938[] = {TX(955), Value(2.0)}; invoke(t127937, NM(1066), SITE(86784), t127938, uint32_t(2)); }); })});
(void)({ const Value t127939 = a2_60289; ({ const Value t127940[] = {TX(1339), Value((-24.0))}; invoke(t127939, NM(1108), SITE(86785), t127940, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127941 = a2_60289; ({ const Value t127942[] = {TX(1546), ({ const Value t127943 = S37_60288; ({ const Value t127944[] = {Value(20.0), Value(45.0)}; invoke(t127943, NM(146), SITE(86786), t127944, uint32_t(2)); }); })}; invoke(t127941, NM(1066), SITE(86787), t127942, uint32_t(2)); }); })});
if (truthy(({ const Value t127945 = S37_60288; ({ const Value t127946[] = {Value(0.5)}; invoke(t127945, NM(254), SITE(86788), t127946, uint32_t(1)); }); }))) {
{
Value f3_60290 = ({ const Value t127947 = S37_60288; ({ const Value t127948[] = {TX(1276)}; invoke(t127947, NM(1064), SITE(86789), t127948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127949 = f3_60290; ({ const Value t127950[] = {add(get(S37_60288, NM(7), SITE(86790)), Value(0.8)), get(S37_60288, NM(139), SITE(86791))}; invoke(t127949, NM(1062), SITE(86792), t127950, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127951 = f3_60290; ({ const Value t127952[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t127951, NM(1066), SITE(86793), t127952, uint32_t(3)); }); })});
(void)({ const Value t127953 = S37_60288; ({ const Value t127954[] = {TX(1290), Value((-20.0)), f3_60290}; invoke(t127953, NM(1048), SITE(86794), t127954, uint32_t(3)); }); });
(void)({ const Value t127955 = S37_60288; ({ const Value t127956[] = {({ const Value t127957 = f3_60290; ({ const Value t127958[] = {Value(0.0), made(SHAPE(240), {Value(true)})}; invoke(t127957, NM(581), SITE(86795), t127958, uint32_t(2)); }); })}; invoke(t127955, NM(343), SITE(86796), t127956, uint32_t(1)); }); });
(void)({ const double t127959 = 0.0; set(a2_60289, NM(487), Value(t127959), SITE(86797)); t127959; });
(void)(co_await Each{({ const Value t127960 = a2_60289; ({ const Value t127961[] = {TX(955), Value(2.0)}; invoke(t127960, NM(1066), SITE(86798), t127961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127962 = a2_60289; ({ const Value t127963[] = {TX(1320), Value(2.0)}; invoke(t127962, NM(1066), SITE(86799), t127963, uint32_t(2)); }); })});
}
}
(void)({ const double t127964 = 0.0; set(a2_60289, NM(487), Value(t127964), SITE(86800)); t127964; });
(void)({ const Value t127965 = TX(70); set(a2_60289, NM(144), t127965, SITE(86801)); t127965; });
(void)(co_await Each{({ const Value t127966 = a2_60289; ({ const Value t127967[] = {TX(1055), Value(3.0)}; invoke(t127966, NM(1066), SITE(86802), t127967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127968 = a2_60289; invoke(t127968, NM(581), SITE(86803), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own4 45699
Value w9419(const Call& c) { (void)c;     Value a2_60466 = c[0]; Value b_60467 = c[1]; 
return Value(({ Value t129101 = get(a2_60466, NM(766), SITE(87584)); equal(t129101, get(b_60467, NM(766), SITE(87585))); }));
}
// q2 46144
Value w9454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_60614 = c[0]; 
return element(l_60614, double(i32(({ Value t129603 = ({ const Value t129602 = self; invoke(t129602, NM(158), SITE(88011), nullptr, uint32_t(0)); }); (num(t129603) * num(lengthOf(l_60614, SITE(88012)))); })) | i32(0.0)));
}
// n3 46645
double f9525(double a2_60821, double b_60822, Value R5_60812) { 
return (a2_60821 + ((b_60822 - a2_60821) * num(call(R5_60812, undefined, nullptr, uint32_t(0)))));
}
// function 46885
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61019 = c.fn->held_()[0]; const Value k_61020 = c.fn->held_()[1];  Value q2_61022 = c[0]; 
Value o_61023 = ({ const Value t130794[] = {q2_61022}; call(G.hx4_1537, undefined, t130794, uint32_t(1)); }); Value d_61024 = ({ const Value t130795 = K_61019; ({ const Value t130796[] = {({ const Value t130797 = get(K_61019, NM(192), SITE(89142)); ({ const Value t130798[] = {o_61023}; invoke(t130797, NM(297), SITE(89143), t130798, uint32_t(1)); }); }), get(get(K_61019, NM(192), SITE(89144)), NM(79), SITE(89145)), Value((0.25 * num(get(get(K_61019, NM(192), SITE(89146)), NM(224), SITE(89147)))))}; invoke(t130795, NM(264), SITE(89148), t130796, uint32_t(3)); }); });
return ({ const Value t130799 = K_61019; ({ const Value t130800[] = {(truthy(k_61020) ? ({ const Value t130801 = K_61019; ({ const Value t130802[] = {d_61024, listed({Value((num(element(o_61023, 0.0)) * 0.7)), Value((num(element(o_61023, 1.0)) * 0.63)), Value((num(element(o_61023, 2.0)) * 0.52))}), Value(({ double t130803 = (0.8 * num(k_61020)); (t130803 * num(get(get(K_61019, NM(192), SITE(89149)), NM(224), SITE(89150)))); }))}; invoke(t130801, NM(264), SITE(89151), t130802, uint32_t(3)); }); }) : d_61024)}; invoke(t130799, NM(263), SITE(89152), t130800, uint32_t(1)); }); });
}
// gearbox 48996
Value w9762(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1785;
}
// silencer 49017
Value w9783(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1788;
}
// looks 49178
Value w9818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61952 = c[0]; Value b_61953 = c[1]; Value t132681 = c[2]; if (t132681.undef()) t132681 = Value(1.0); Value side7_61954 = t132681; 
Value out10_61955 = Value(array());
{ Value n3_61956 = ({ const Value t132683[] = {Value((num(a2_61952) / G.STEP5_1595))}; call(G.floor4_1599, undefined, t132683, uint32_t(1)); });
for (; less(Value(({ Value t132684 = n3_61956; (num(t132684) * G.STEP5_1595); })), b_61953, 0); (n3_61956 = Value((num(n3_61956) + 1.0)))) {
{
Value k_61957 = ({ const Value t132685 = self; ({ const Value t132686[] = {Value((({ Value t132687 = n3_61956; (num(t132687) * G.STEP5_1595); }) + 1.0)), side7_61954}; invoke(t132685, NM(122), SITE(90496), t132686, uint32_t(2)); }); }); Value q2_61958 = ({ const Value t132688 = out10_61955; ({ const Value t132689[] = {Value((-1.0))}; invoke(t132688, NM(54), SITE(90497), t132689, uint32_t(1)); }); });
if (truthy(({ const Value t132691 = q2_61958; !truthy(t132691) ? t132691 : Value(({ Value t132690 = get(get(q2_61958, NM(164), SITE(90498)), NM(214), SITE(90499)); equal(t132690, get(k_61957, NM(214), SITE(90500))); })); }))) {
(void)({ const Value t132695 = ({ const Value t132692[] = {b_61953, Value(({ double t132694 = ({ Value t132693 = n3_61956; (num(t132693) * G.STEP5_1595); }); (t132694 + G.STEP5_1595); }))}; call(G.min9_1601, undefined, t132692, uint32_t(2)); }); set(q2_61958, NM(127), t132695, SITE(90501)); t132695; });
} else {
(void)({ const Value t132696 = out10_61955; ({ const Value t132697[] = {made(SHAPE(1568), {({ const Value t132698[] = {a2_61952, Value(({ Value t132699 = n3_61956; (num(t132699) * G.STEP5_1595); }))}; call(G.max9_1602, undefined, t132698, uint32_t(2)); }), ({ const Value t132700[] = {b_61953, Value(({ double t132702 = ({ Value t132701 = n3_61956; (num(t132701) * G.STEP5_1595); }); (t132702 + G.STEP5_1595); }))}; call(G.min9_1601, undefined, t132700, uint32_t(2)); }), k_61957})}; invoke(t132696, NM(2), SITE(90502), t132697, uint32_t(1)); }); });
}
}
} }
return out10_61955;
}
// strips 49193
Value w9820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61963 = c[0]; Value b_61964 = c[1]; 
Value out10_61965 = Value(array()); Value w_61966 = get(self, NM(4), SITE(90507));
if (truthy(get(w_61966, NM(123), SITE(90508)))) {
return out10_61965;
}
for (Walk t132708(({ const Value t132710 = self; ({ const Value t132711[] = {a2_61963, b_61964}; invoke(t132710, NM(379), SITE(90512), t132711, uint32_t(2)); }); })); t132708.next();) { const Value t132709 = t132708.now(); needObject(t132709); Value x02_61976 = get(t132709, NM(126), SITE(90509)); Value x12_61977 = get(t132709, NM(127), SITE(90510)); Value k_61978 = get(t132709, NM(164), SITE(90511));
{
if ((equal(get(k_61978, NM(57), SITE(90513)), TX(29)) || equal(get(k_61978, NM(57), SITE(90514)), TX(227)))) {
continue;
}
Value Q6_61979 = ({ const Value t132712 = w_61966; ({ const Value t132713[] = {Value((num(add(x02_61976, x12_61977)) / 2.0))}; invoke(t132712, NM(147), SITE(90515), t132713, uint32_t(1)); }); }); Value h4_61980 = Value(function(w9822, "h4", 1, {k_61978, self}, 2)); bool tar5_61981 = (!equal(get(k_61978, NM(57), SITE(90516)), TX(33)) && !equal(get(k_61978, NM(57), SITE(90517)), TX(1836))); Value younger_61982 = ({ const Value t132714 = element(get(get(self, NM(562), SITE(90518)), NM(1313), SITE(90519)), 0.0); ({ const Value t132715[] = {Value(function(w9823, "", 2, {k_61978}, 2))}; invoke(t132714, NM(16), SITE(90520), t132715, uint32_t(1)); }); });
bool half6_61983 = (equal(get(k_61978, NM(57), SITE(90521)), TX(39)) || (((tar5_61981 && less(get(Q6_61979, NM(146), SITE(90522)), Value(1.9), 1)) && equal(get(k_61978, NM(57), SITE(90523)), TX(7080))) && less(({ const Value t132716[] = {Value(0.0)}; call(h4_61980, undefined, t132716, uint32_t(1)); }), Value(0.5), 0)));
if (half6_61983) {
{
(void)({ Value t132719 = Value(function(w9824, "", 1, {w_61966}, 2)); Value t132720 = Value(function(w9825, "", 0, {}, 2)); Value t132721 = ({ const Value t132717 = younger_61982; ({ const Value t132718[] = {Value(function(w9826, "", 1, {}, 2))}; invoke(t132717, NM(16), SITE(90524), t132718, uint32_t(1)); }); }); f9821(x02_61976, x12_61977, t132719, t132720, t132721, made(SHAPE(1569), {Value(1.0)}), a2_61963, b_61964, out10_61965); });
}
}
if (less(get(Q6_61979, NM(535), SITE(90525)), Value(0.5), 1)) {
{
for (Walk t132722(({ const Value t132724 = self; ({ const Value t132725[] = {x02_61976, x12_61977, Value((-1.0))}; invoke(t132724, NM(379), SITE(90529), t132725, uint32_t(3)); }); })); t132722.next();) { const Value t132723 = t132722.now(); needObject(t132723); Value y02_61989 = get(t132723, NM(126), SITE(90526)); Value y12_61990 = get(t132723, NM(127), SITE(90527)); Value t_61991 = get(t132723, NM(164), SITE(90528));
if ((!equal(get(t_61991, NM(57), SITE(90530)), TX(29)) && !equal(get(t_61991, NM(57), SITE(90531)), TX(227)))) {
(void)({ Value t132728 = Value(function(w9827, "", 1, {w_61966}, 2)); Value t132729 = Value(function(w9828, "", 1, {w_61966}, 2)); Value t132730 = ({ const Value t132726 = get(t_61991, NM(318), SITE(90532)); ({ const Value t132727[] = {Value(function(w9829, "", 2, {k_61978}, 2))}; invoke(t132726, NM(16), SITE(90533), t132727, uint32_t(1)); }); }); f9821(y02_61989, y12_61990, t132728, t132729, t132730, made(SHAPE(342), {Value(1.0)}), a2_61963, b_61964, out10_61965); });
}
}
}
}
}
}
{ Value K_61996 = ({ const Value t132732[] = {Value(((num(a2_61963) - 60.0) / 1000.0))}; call(G.floor4_1599, undefined, t132732, uint32_t(1)); });
for (; ({ double t132733 = (num(K_61996) * 1000.0); less(Value(t132733), add(b_61964, Value(60.0)), 0); }); (K_61996 = Value((num(K_61996) + 1.0)))) {
for (Walk t132734(get(({ const Value t132735 = self; ({ const Value t132736[] = {Value(((num(K_61996) * 1000.0) + 1.0))}; invoke(t132735, NM(1399), SITE(90534), t132736, uint32_t(1)); }); }), NM(73), SITE(90535))); t132734.next();) { Value i_61997 = t132734.now();
if ((({ Value t132737 = get(i_61997, NM(78), SITE(90536)); less(t132737, Value((num(K_61996) * 1000.0)), 3); }) && ({ Value t132738 = get(i_61997, NM(78), SITE(90537)); less(t132738, Value(((num(K_61996) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_61998 = ({ const Value t132739 = w_61966; ({ const Value t132740[] = {get(i_61997, NM(78), SITE(90538))}; invoke(t132739, NM(147), SITE(90539), t132740, uint32_t(1)); }); }); double g_61999 = (0.55 + (0.45 * num(({ const Value t132741 = self; ({ const Value t132742[] = {Value(46.0), ({ const Value t132743[] = {get(i_61997, NM(78), SITE(90540))}; call(G.round5_1600, undefined, t132743, uint32_t(1)); })}; invoke(t132741, NM(203), SITE(90541), t132742, uint32_t(2)); }); }))));
for (Walk t132744(listed({Value(1.0), Value((-1.0))})); t132744.next();) { Value side7_62000 = t132744.now();
{ double l_62001 = 0.0;
for (; ({ double t132747 = l_62001; less(Value(t132747), ({ const Value t132746[] = {q2_61998, side7_62000}; call(G.lanesOf_276, undefined, t132746, uint32_t(2)); }), 0); }); (l_62001 = (l_62001 + 1.0))) {
{
Value o_62002 = ({ const Value t132748 = self; ({ const Value t132749[] = {get(i_61997, NM(78), SITE(90542)), side7_62000, Value(l_62001)}; invoke(t132748, NM(549), SITE(90543), t132749, uint32_t(3)); }); });
if (equal(o_62002, null)) {
continue;
}
double e_62003 = ({ Value t132750 = get(i_61997, NM(78), SITE(90544)); (num(t132750) - (num(side7_62000) * 8.8)); }); double f3_62004 = ({ Value t132754 = get(i_61997, NM(78), SITE(90545)); (num(t132754) - (num(side7_62000) * (34.0 + (22.0 * num(({ const Value t132751 = self; ({ const Value t132752[] = {Value(47.0), ({ const Value t132753[] = {get(i_61997, NM(78), SITE(90546))}; call(G.round5_1600, undefined, t132753, uint32_t(1)); }), side7_62000}; invoke(t132751, NM(203), SITE(90547), t132752, uint32_t(3)); }); })))))); }); Value p_62005 = ({ const Value t132755[] = {Value(e_62003), Value(f3_62004)}; call(G.min9_1601, undefined, t132755, uint32_t(2)); }); Value r_62006 = ({ const Value t132756[] = {Value(e_62003), Value(f3_62004)}; call(G.max9_1602, undefined, t132756, uint32_t(2)); }); double fa_62007 = (less(side7_62000, Value(0.0), 1) ? 0.0 : 1.0); double fb2_62008 = (1.0 - fa_62007);
for (Walk t132757(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t132757.next();) { Value u_62009 = t132757.now();
(void)({ Value t132758 = Value(function(w9830, "", 0, {o_62002, u_62009}, 2)); Value t132759 = Value(function(w9831, "", 0, {o_62002, u_62009}, 2)); Value t132760 = listed({Value((1.0 - (0.2 * g_61999))), Value((1.0 - (0.2 * g_61999))), Value((1.0 - (0.19 * g_61999)))}); f9821(p_62005, r_62006, t132758, t132759, t132760, made(SHAPE(1570), {Value(fa_62007), Value(fb2_62008), p_62005, r_62006, add(add(get(i_61997, NM(78), SITE(90548)), TX(2175)), side7_62000)}), a2_61963, b_61964, out10_61965); });
}
(void)({ Value t132761 = Value(function(w9832, "", 0, {o_62002}, 2)); Value t132762 = Value(function(w9833, "", 0, {o_62002}, 2)); Value t132763 = listed({Value((1.0 - (0.11 * g_61999))), Value((1.0 - (0.12 * g_61999))), Value((1.0 - (0.13 * g_61999)))}); f9821(p_62005, r_62006, t132761, t132762, t132763, made(SHAPE(1570), {Value(fa_62007), Value(fb2_62008), p_62005, r_62006, add(add(get(i_61997, NM(78), SITE(90549)), TX(324)), side7_62000)}), a2_61963, b_61964, out10_61965); });
}
} }
}
}
}
}
} }
return out10_61965;
}
// function 50221
Value w9967(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63004 = c.fn->held_()[0]; const Value s1_63005 = c.fn->held_()[1]; const double sa_63002 = num(c.fn->held_()[2]); const double ca_63001 = num(c.fn->held_()[3]); const Value k_63003 = c.fn->held_()[4]; const Value s2_62997 = c.fn->held_()[5]; const Value ph_62998 = c.fn->held_()[6]; const double feather2_63006 = num(c.fn->held_()[7]);  Value U2_63007 = c[0]; Value Z6_63008 = c[1]; Value lod_63009 = c[2]; 
Value m3_63010 = ({ const Value t134269[] = {add(Value((num(U2_63007) * 0.1)), s0_63004), add(Value((num(Z6_63008) * 0.1)), s1_63005)}; call(G.fb_1632, undefined, t134269, uint32_t(2)); }); Value m22_63011 = ({ const Value t134270[] = {add(Value((num(U2_63007) * 0.5)), s1_63005), add(Value((num(Z6_63008) * 0.3)), s0_63004)}; call(G.fb_1632, undefined, t134270, uint32_t(2)); }); double y_63012 = ({ double t134271 = (num(U2_63007) * sa_63002); (t134271 + (num(Z6_63008) * ca_63001)); }); double x_63013 = (({ double t134273 = ({ double t134272 = (num(U2_63007) * ca_63001); (t134272 - (num(Z6_63008) * sa_63002)); }); (t134273 + (0.07 * num(m3_63010))); }) * num(k_63003));
double q2_63014 = 0.0;
{ double j_63015 = (-1.0);
for (; (j_63015 < 2.0); (j_63015 = (j_63015 + 1.0))) {
{
double i_63016 = (std::floor(x_63013) + j_63015); Value on13_63017 = ({ const Value t134275[] = {s2_62997, Value(31.0), Value(i_63016)}; call(G.hash_260, undefined, t134275, uint32_t(3)); });
if (less(on13_63017, Value(0.1), 0)) {
continue;
}
double e_63018 = (((x_63013 - i_63016) - 0.5) - (0.3 * (num(({ const Value t134276[] = {s2_62997, Value(33.0), Value(i_63016)}; call(G.hash_260, undefined, t134276, uint32_t(3)); })) - 0.5))); double wd_63019 = (0.13 + (0.15 * num(({ const Value t134277[] = {s2_62997, Value(32.0), Value(i_63016)}; call(G.hash_260, undefined, t134277, uint32_t(3)); })))); Value sh3_63020 = ({ Value t134280 = ({ const Value t134278[] = {Value((((y_63012 * 0.15) + (num(on13_63017) * 7.7)) + (0.12 * e_63018))), Value(({ double t134279 = (num(on13_63017) * 3.3); (t134279 + (num(ph_62998) * 0.003)); }))}; call(G.fb_1632, undefined, t134278, uint32_t(2)); }); add(t134280, Value((0.35 * num(m22_63011)))); }); Value bar3_63021 = ({ const Value t134281[] = {Value((((y_63012 + ((feather2_63006 * e_63018) * 0.7)) * 0.95) + (num(on13_63017) * 5.0))), add(Value((x_63013 * 0.1)), s1_63005)}; call(G.fb_1632, undefined, t134281, uint32_t(2)); }); Value th2_63022 = ({ const Value t134282[] = {add(Value(((y_63012 + ((feather2_63006 * e_63018) * 1.2)) * 2.3)), on13_63017), add(Value((e_63018 * 0.3)), s0_63004)}; call(G.fb_1632, undefined, t134282, uint32_t(2)); }); double v_63023 = ((e_63018 + (0.1 * num(m22_63011))) / wd_63019);
(void)(q2_63014 = ({ double t134288 = q2_63014; (t134288 + ({ double t134287 = (std::exp((((-v_63023) * v_63023) * 1.1)) * num(({ const Value t134283[] = {sh3_63020, Value((-0.55)), Value(0.12)}; call(G.ease_259, undefined, t134283, uint32_t(3)); }))); (t134287 * num(({ const Value t134284[] = {Value(({ double t134286 = (0.62 + (num(({ const Value t134285[] = {Value(0.15), Value(0.85), lod_63009}; call(G.mix3_257, undefined, t134285, uint32_t(3)); })) * num(bar3_63021))); (t134286 + ((0.6 * num(th2_63022)) * num(lod_63009))); }))}; call(G.clamp4_256, undefined, t134284, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1634 = Value((1.0 - std::exp(((-1.5) * q2_63014)))));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.2 * (1.0 - num(G.A_1634)))));
return undefined;
}
// now2 50333
Value w9970(const Call& c) { (void)c;      
return ({ const Value t134313 = global(NM(576), SITE(90865)); invoke(t134313, NM(577), SITE(90866), nullptr, uint32_t(0)); });
}
// function 50939
Value w9997(const Call& c) { (void)c;     Value __63141 = c[0]; Value i_63142 = c[1]; 
return Value((Jmod(num(i_63142), 32.0) == 0.0));
}
// field 51657
Value w10031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63282 = c[0]; Value s2_63283 = c[1]; Value t_63284 = c[2]; Value o_63285 = c[3]; Value F7_63286 = c[4]; 
Value n12_63287 = ({ const Value t135040[] = {get(self, NM(137), SITE(91658)), Value(111.0), Value(({ double t135041 = (num(t_63284) * 0.31); (t135041 + (num(s2_63283) / 61000.0)); }))}; call(G.noise_261, undefined, t135040, uint32_t(3)); }); Value n22_63288 = ({ const Value t135042[] = {get(self, NM(137), SITE(91659)), Value(112.0), Value(({ double t135043 = (num(t_63284) * 0.23); (t135043 - (num(s2_63283) / 83000.0)); }))}; call(G.noise_261, undefined, t135042, uint32_t(3)); }); Value n3_63289 = ({ const Value t135044[] = {get(self, NM(137), SITE(91660)), Value(113.0), Value(({ double t135045 = (num(t_63284) * 0.37); (t135045 + (num(s2_63283) / 47000.0)); }))}; call(G.noise_261, undefined, t135044, uint32_t(3)); });
if (equal(name_63282, TX(3294))) {
{
(void)({ const Value t135046 = get(o_63285, NM(207), SITE(91661)); set(F7_63286, NM(207), t135046, SITE(91662)); t135046; });
(void)({ const Value t135047 = get(o_63285, NM(119), SITE(91663)); set(F7_63286, NM(134), t135047, SITE(91664)); t135047; });
(void)({ const Value t135048 = get(o_63285, NM(393), SITE(91665)); set(F7_63286, NM(393), t135048, SITE(91666)); t135048; });
(void)({ const Value t135049 = get(o_63285, NM(135), SITE(91667)); set(F7_63286, NM(135), t135049, SITE(91668)); t135049; });
(void)({ const Value t135050 = get(o_63285, NM(345), SITE(91669)); set(F7_63286, NM(302), t135050, SITE(91670)); t135050; });
(void)({ const Value t135051 = get(o_63285, NM(145), SITE(91671)); set(F7_63286, NM(145), t135051, SITE(91672)); t135051; });
(void)({ const double t135056 = ({ const double t135055 = ({ const double t135054 = ({ const double t135053 = ({ const double t135052 = 0.0; set(F7_63286, NM(479), Value(t135052), SITE(91673)); t135052; }); set(F7_63286, NM(1382), Value(t135053), SITE(91674)); t135053; }); set(F7_63286, NM(2961), Value(t135054), SITE(91675)); t135054; }); set(F7_63286, NM(210), Value(t135055), SITE(91676)); t135055; }); set(F7_63286, NM(1291), Value(t135056), SITE(91677)); t135056; });
(void)({ const Value t135058 = ({ const Value t135057[] = {Value(((num(get(o_63285, NM(345), SITE(91678))) - 4.0) / 9.0))}; call(G.clamp4_256, undefined, t135057, uint32_t(1)); }); set(F7_63286, NM(1292), t135058, SITE(91679)); t135058; });
(void)({ const double t135059 = ((less(get(o_63285, NM(119), SITE(91681)), Value(0.75), 1) && less(get(o_63285, NM(135), SITE(91682)), Value(7.0), 1)) ? (0.67 * (num(get(o_63285, NM(119), SITE(91680))) - 0.55)) : 0.0); set(F7_63286, NM(1201), Value(t135059), SITE(91683)); t135059; });
double h4_63292 = Jmod(num(t_63284), 24.0); double early2_63293 = ({ Value t135062 = ({ const Value t135060[] = {Value(h4_63292), Value(2.5), Value(5.0)}; call(G.ease_259, undefined, t135060, uint32_t(3)); }); (num(t135062) * (1.0 - num(({ const Value t135061[] = {Value(h4_63292), Value(8.2), Value(10.5)}; call(G.ease_259, undefined, t135061, uint32_t(3)); })))); });
(void)({ const double t135076 = (((early2_63293 > 0.0) && less(get(o_63285, NM(119), SITE(91692)), Value(0.1), 0)) ? ({ double t135075 = ({ double t135073 = ({ double t135070 = ((truthy(({ Value t135064; t135064 = ({ const Value t135066 = ({ const Value t135065 = get(get(self, NM(79), SITE(91684)), NM(419), SITE(91685)); if (t135065.none()) goto L135063; element(t135065, get(o_63285, NM(404), SITE(91686))); }); if (t135066.none()) goto L135063; get(t135066, NM(509), SITE(91687)); }); L135063: t135064; })) ? 0.0 : 0.8) * early2_63293); (t135070 * num(({ const Value t135067[] = {({ const Value t135068[] = {get(self, NM(137), SITE(91688)), Value(91.0), Value(({ double t135069 = (num(s2_63283) / 7000.0); (t135069 + (std::floor((num(t_63284) / 24.0)) * 3.7)); }))}; call(G.noise_261, undefined, t135068, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t135067, uint32_t(3)); }))); }); (t135073 * (1.0 - num(({ const Value t135071[] = {({ const Value t135072 = get(o_63285, NM(915), SITE(91689)); !t135072.none() ? t135072 : get(o_63285, NM(345), SITE(91690)); }), Value(3.5), Value(6.0)}; call(G.ease_259, undefined, t135071, uint32_t(3)); })))); }); (t135075 * (1.0 - num(({ const Value t135074[] = {get(o_63285, NM(207), SITE(91691)), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t135074, uint32_t(3)); })))); }) : 0.0); set(F7_63286, NM(1184), Value(t135076), SITE(91693)); t135076; });
Value c2_63294 = get(o_63285, NM(207), SITE(91694)); Value w_63295 = get(o_63285, NM(119), SITE(91695));
(void)({ const Value t135080 = ({ const Value t135077[] = {Value(({ double t135079 = ({ double t135078 = ((num(c2_63294) * 1.25) - 0.3); (t135078 + (0.2 * num(n12_63287))); }); (t135079 + (0.5 * num(w_63295))); }))}; call(G.clamp4_256, undefined, t135077, uint32_t(1)); }); set(F7_63286, NM(1289), t135080, SITE(91696)); t135080; });
(void)({ const Value t135085 = ({ const Value t135081[] = {Value(({ double t135084 = (num(c2_63294) * 0.8); (t135084 + ({ double t135083 = (0.25 * num(n22_63288)); (t135083 * num(({ const Value t135082[] = {c2_63294, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t135082, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135081, uint32_t(1)); }); set(F7_63286, NM(1290), t135085, SITE(91697)); t135085; });
(void)({ const Value t135088 = ({ const Value t135086[] = {Value(({ double t135087 = (0.42 + (0.75 * num(n3_63289))); (t135087 * (1.0 - (0.8 * num(w_63295)))); }))}; call(G.clamp4_256, undefined, t135086, uint32_t(1)); }); set(F7_63286, NM(206), t135088, SITE(91698)); t135088; });
(void)({ const Value t135094 = ({ const Value t135089[] = {Value(({ double t135093 = ({ double t135090 = (1.12 - (0.95 * num(c2_63294))); (t135090 - (0.3 * num(w_63295))); }); (t135093 + ({ double t135092 = (0.3 * num(n22_63288)); (t135092 * num(({ const Value t135091[] = {c2_63294, Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t135091, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135089, uint32_t(1)); }); set(F7_63286, NM(494), t135094, SITE(91699)); t135094; });
(void)({ const Value t135100 = ({ const Value t135095[] = {Value(({ double t135099 = ({ double t135096 = (1.05 - (0.8 * num(c2_63294))); (t135096 - (0.35 * num(w_63295))); }); (t135099 + ({ double t135098 = (0.55 * num(n12_63287)); (t135098 * num(({ const Value t135097[] = {c2_63294, Value(0.15), Value(0.5)}; call(G.ease_259, undefined, t135097, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135095, uint32_t(1)); }); set(F7_63286, NM(330), t135100, SITE(91700)); t135100; });
return F7_63286;
}
}
if (equal(name_63282, TX(7084))) {
{
Value q2_63296 = get(self, NM(2955), SITE(91701)); Value w_63297 = get(q2_63296, NM(134), SITE(91702)); double c2_63298 = ({ Value t135102 = get(q2_63296, NM(995), SITE(91703)); double t135103 = (0.92 * num(({ const Value t135101[] = {w_63297, Value(0.0), Value(0.22)}; call(G.ease_259, undefined, t135101, uint32_t(3)); }))); Jmax(Jmax(num(t135102), t135103), (0.5 * num(get(q2_63296, NM(1217), SITE(91704))))); });
(void)({ const double t135104 = c2_63298; set(F7_63286, NM(207), Value(t135104), SITE(91705)); t135104; });
(void)({ const Value t135105 = w_63297; set(F7_63286, NM(134), t135105, SITE(91706)); t135105; });
(void)({ const double t135106 = (0.12 * c2_63298); set(F7_63286, NM(393), Value(t135106), SITE(91707)); t135106; });
(void)({ const Value t135107 = get(o_63285, NM(135), SITE(91708)); set(F7_63286, NM(135), t135107, SITE(91709)); t135107; });
(void)({ const double t135108 = (30.0 * Jpow(num(get(q2_63296, NM(302), SITE(91710))), 1.4)); set(F7_63286, NM(302), Value(t135108), SITE(91711)); t135108; });
(void)({ const double t135111 = ({ double t135110 = (258.0 + (34.0 * num(({ const Value t135109[] = {get(self, NM(137), SITE(91712)), Value(92.0), Value((num(get(self, NM(154), SITE(91713))) / 420.0))}; call(G.noise_261, undefined, t135109, uint32_t(3)); })))); (t135110 * G.RAD5_1695); }); set(F7_63286, NM(145), Value(t135111), SITE(91714)); t135111; });
(void)({ const double t135115 = ({ const double t135114 = ({ const double t135113 = ({ const double t135112 = 0.0; set(F7_63286, NM(1382), Value(t135112), SITE(91715)); t135112; }); set(F7_63286, NM(2961), Value(t135113), SITE(91716)); t135113; }); set(F7_63286, NM(210), Value(t135114), SITE(91717)); t135114; }); set(F7_63286, NM(1291), Value(t135115), SITE(91718)); t135115; });
(void)({ const double t135119 = ({ Value t135118 = ({ const Value t135116[] = {get(F7_63286, NM(302), SITE(91719)), Value(25.0), Value(34.0)}; call(G.ease_259, undefined, t135116, uint32_t(3)); }); (num(t135118) * num(({ const Value t135117[] = {w_63297, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t135117, uint32_t(3)); }))); }); set(F7_63286, NM(479), Value(t135119), SITE(91720)); t135119; });
(void)({ const Value t135121 = ({ const Value t135120[] = {Value(((num(get(F7_63286, NM(302), SITE(91721))) - 4.0) / 14.0))}; call(G.clamp4_256, undefined, t135120, uint32_t(1)); }); set(F7_63286, NM(1292), t135121, SITE(91722)); t135121; });
(void)({ const Value t135122 = get(q2_63296, NM(1217), SITE(91723)); set(F7_63286, NM(1201), t135122, SITE(91724)); t135122; });
(void)({ const double t135123 = (0.95 * Jpow(num(get(q2_63296, NM(1184), SITE(91725))), 1.7)); set(F7_63286, NM(1184), Value(t135123), SITE(91726)); t135123; });
(void)({ const Value t135125 = ({ const Value t135124[] = {Value((((c2_63298 * 1.25) - 0.3) + (0.5 * num(w_63297))))}; call(G.clamp4_256, undefined, t135124, uint32_t(1)); }); set(F7_63286, NM(1289), t135125, SITE(91727)); t135125; });
(void)({ const Value t135127 = ({ const Value t135126[] = {Value((c2_63298 * 0.8))}; call(G.clamp4_256, undefined, t135126, uint32_t(1)); }); set(F7_63286, NM(1290), t135127, SITE(91728)); t135127; });
(void)({ const Value t135130 = ({ const Value t135128[] = {Value(({ double t135129 = (0.42 + (0.4 * num(n3_63289))); (t135129 * (1.0 - (0.8 * num(w_63297)))); }))}; call(G.clamp4_256, undefined, t135128, uint32_t(1)); }); set(F7_63286, NM(206), t135130, SITE(91729)); t135130; });
(void)({ const Value t135132 = ({ const Value t135131[] = {Value(((1.12 - (0.95 * c2_63298)) - (0.3 * num(w_63297))))}; call(G.clamp4_256, undefined, t135131, uint32_t(1)); }); set(F7_63286, NM(494), t135132, SITE(91730)); t135132; });
(void)({ const Value t135134 = ({ const Value t135133[] = {Value(((1.05 - (0.8 * c2_63298)) - (0.35 * num(w_63297))))}; call(G.clamp4_256, undefined, t135133, uint32_t(1)); }); set(F7_63286, NM(330), t135134, SITE(91731)); t135134; });
return F7_63286;
}
}
Value p_63290 = (equal(name_63282, TX(7086)) ? ({ const Value t135135 = get(self, NM(942), SITE(91732)); truthy(t135135) ? t135135 : get(G.P10_1702, NM(2984), SITE(91733)); }) : element(G.P10_1702, name_63282));
for (Walk t135136(G.KEYS_1705); t135136.next();) { Value k_63299 = t135136.now();
(void)({ const Value t135138 = ({ const Value t135137 = element(p_63290, k_63299); truthy(t135137) ? t135137 : Value(0.0); }); put(F7_63286, k_63299, t135138); t135138; });
}
{
Value l_63300 = (equal(name_63282, TX(7086)) ? null : element(G.LAYERS_1703, name_63282));
if (truthy(l_63300)) {
{
(void)({ const Value t135139 = element(l_63300, 0.0); set(F7_63286, NM(1289), t135139, SITE(91734)); t135139; });
(void)({ const Value t135142 = ({ const Value t135140[] = {Value(({ Value t135141 = element(l_63300, 1.0); (num(t135141) * (1.0 + (0.3 * num(n22_63288)))); }))}; call(G.clamp4_256, undefined, t135140, uint32_t(1)); }); set(F7_63286, NM(1290), t135142, SITE(91735)); t135142; });
(void)({ const Value t135145 = ({ const Value t135143[] = {Value(({ Value t135144 = element(l_63300, 2.0); (num(t135144) * (1.0 + (1.1 * num(n3_63289)))); }))}; call(G.clamp4_256, undefined, t135143, uint32_t(1)); }); set(F7_63286, NM(206), t135145, SITE(91736)); t135145; });
(void)({ const Value t135149 = ({ const Value t135146[] = {({ Value t135148 = element(l_63300, 3.0); add(t135148, Value(({ double t135147 = (0.22 * num(n22_63288)); (t135147 * num(element(l_63300, 1.0))); }))); })}; call(G.clamp4_256, undefined, t135146, uint32_t(1)); }); set(F7_63286, NM(494), t135149, SITE(91737)); t135149; });
(void)({ const Value t135154 = ({ const Value t135150[] = {({ Value t135153 = element(l_63300, 4.0); add(t135153, Value(({ double t135152 = ({ double t135151 = (0.4 * num(n12_63287)); (t135151 * Jmin(1.0, (3.0 * num(element(l_63300, 4.0))))); }); (t135152 * (less(element(l_63300, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_256, undefined, t135150, uint32_t(1)); }); set(F7_63286, NM(330), t135154, SITE(91738)); t135154; });
}
} else {
if (equal(({ Value t135156 = ({ Value t135155 = get(F7_63286, NM(1289), SITE(91739)); add(t135155, get(F7_63286, NM(1290), SITE(91740))); }); add(t135156, get(F7_63286, NM(206), SITE(91741))); }), Value(0.0))) {
{
(void)({ const Value t135157 = get(F7_63286, NM(207), SITE(91742)); set(F7_63286, NM(1289), t135157, SITE(91743)); t135157; });
}
}
}
}
(void)({ const Value t135159 = ({ const Value t135158 = get(p_63290, NM(393), SITE(91744)); !t135158.none() ? t135158 : Value((0.12 * num(get(F7_63286, NM(207), SITE(91745))))); }); set(F7_63286, NM(393), t135159, SITE(91746)); t135159; });
Value T5_63291 = (equal(name_63282, TX(7086)) ? ({ Value t135162 = get(p_63290, NM(135), SITE(91747)); add(t135162, Value((0.0065 * ({ Value t135161 = ({ const Value t135160 = get(p_63290, NM(1293), SITE(91748)); !t135160.none() ? t135160 : Value(500.0); }); (num(t135161) - num(get(o_63285, NM(42), SITE(91749)))); })))); }) : get(o_63285, NM(135), SITE(91750)));
if ((!equal(name_63282, TX(7086)) && ({ Value t135163 = get(self, NM(2962), SITE(91751)); !equal(t135163, Value(G.RANDOM_1698)); }))) {
{
if ((({ Value t135164 = get(p_63290, NM(89), SITE(91752)); !equal(t135164, ({ 0.0; undefined; })); }) && ({ Value t135165 = T5_63291; less(t135165, get(p_63290, NM(89), SITE(91753)), 1); }))) {
(void)(T5_63291 = Value(({ Value t135167 = get(p_63290, NM(89), SITE(91754)); Jmax(num(t135167), ({ Value t135166 = T5_63291; (num(t135166) - num(get(p_63290, NM(1057), SITE(91755)))); })); })));
}
if ((({ Value t135168 = get(p_63290, NM(88), SITE(91756)); !equal(t135168, ({ 0.0; undefined; })); }) && ({ Value t135169 = T5_63291; less(t135169, get(p_63290, NM(88), SITE(91757)), 0); }))) {
(void)(T5_63291 = Value(({ Value t135171 = get(p_63290, NM(88), SITE(91758)); Jmin(num(t135171), num(({ Value t135170 = T5_63291; add(t135170, get(p_63290, NM(802), SITE(91759))); }))); })));
}
if ((({ Value t135172 = get(p_63290, NM(2760), SITE(91760)); !equal(t135172, ({ 0.0; undefined; })); }) && ({ Value t135173 = T5_63291; less(t135173, get(p_63290, NM(2760), SITE(91761)), 0); }))) {
(void)(T5_63291 = Value(({ Value t135174 = get(p_63290, NM(2760), SITE(91762)); Jmin(num(t135174), num(add(T5_63291, Value(10.0)))); })));
}
}
} else {
if (({ Value t135175 = get(self, NM(2962), SITE(91763)); equal(t135175, Value(G.RANDOM_1698)); })) {
{
Value H6_63301 = get(self, NM(2969), SITE(91764)); Value a2_63302 = ({ const Value t135176[] = {get(self, NM(137), SITE(91765)), Value(131.0), Value((num(H6_63301) / 1.7))}; call(G.noise_261, undefined, t135176, uint32_t(3)); }); Value b_63303 = ({ const Value t135177[] = {get(self, NM(137), SITE(91766)), Value(132.0), Value((num(H6_63301) / 2.6))}; call(G.noise_261, undefined, t135177, uint32_t(3)); });
(void)({ const Value t135178 = F7_63286; const Value t135180 = get(t135178, NM(134), SITE(91767)); const double t135181 = (num(t135180) * (0.82 + (0.4 * num(a2_63302)))); set(t135178, NM(134), Value(t135181), SITE(91768)); t135181; });
(void)({ const Value t135185 = ({ const Value t135182[] = {({ Value t135184 = get(F7_63286, NM(207), SITE(91769)); add(t135184, Value(({ double t135183 = (0.16 * num(b_63303)); (t135183 * Jmin(1.0, (4.0 * num(get(F7_63286, NM(207), SITE(91770)))))); }))); })}; call(G.clamp4_256, undefined, t135182, uint32_t(1)); }); set(F7_63286, NM(207), t135185, SITE(91771)); t135185; });
(void)({ const Value t135189 = ({ const Value t135186[] = {({ Value t135188 = get(F7_63286, NM(1289), SITE(91772)); add(t135188, Value(({ double t135187 = (0.16 * num(b_63303)); (t135187 * Jmin(1.0, (4.0 * num(get(F7_63286, NM(1289), SITE(91773)))))); }))); })}; call(G.clamp4_256, undefined, t135186, uint32_t(1)); }); set(F7_63286, NM(1289), t135189, SITE(91774)); t135189; });
(void)({ const Value t135190 = F7_63286; const Value t135192 = get(t135190, NM(302), SITE(91775)); const double t135193 = (num(t135192) * (1.0 + (0.35 * num(a2_63302)))); set(t135190, NM(302), Value(t135193), SITE(91776)); t135193; });
if (truthy(get(p_63290, NM(88), SITE(91777)))) {
(void)(T5_63291 = add(T5_63291, Value(4.0)));
}
(void)(T5_63291 = Value(({ Value t135195 = T5_63291; (num(t135195) - (1.5 * num(({ const Value t135194[] = {get(F7_63286, NM(134), SITE(91778)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t135194, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t135196 = T5_63291; set(F7_63286, NM(135), t135196, SITE(91779)); t135196; });
(void)({ const Value t135200 = ({ const Value t135199 = get(p_63290, NM(145), SITE(91780)); !t135199.none() ? t135199 : Value(({ double t135198 = (258.0 + (34.0 * num(({ const Value t135197[] = {get(self, NM(137), SITE(91781)), Value(92.0), Value((num(get(self, NM(154), SITE(91782))) / 420.0))}; call(G.noise_261, undefined, t135197, uint32_t(3)); })))); (t135198 * G.RAD5_1695); })); }); set(F7_63286, NM(145), t135200, SITE(91783)); t135200; });
if (truthy(get(p_63290, NM(1648), SITE(91784)))) {
{
Value q2_63304 = ({ const Value t135201[] = {Value(({ double t135205 = (num(({ const Value t135202[] = {get(self, NM(137), SITE(91785)), Value(93.0), Value(({ Value t135203 = add(s2_63283, Value((num(get(self, NM(154), SITE(91786))) * 9.0))); (num(t135203) / num(get(p_63290, NM(1648), SITE(91787)))); }))}; call(G.noise_261, undefined, t135202, uint32_t(3)); })) * 0.8); (t135205 + (num(({ const Value t135204[] = {get(self, NM(137), SITE(91788)), Value(94.0), Value((num(s2_63283) / (num(get(p_63290, NM(1648), SITE(91789))) * 0.3)))}; call(G.noise_261, undefined, t135204, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_259, undefined, t135201, uint32_t(3)); });
(void)({ const Value t135206 = F7_63286; const Value t135208 = get(t135206, NM(134), SITE(91790)); const double t135209 = (num(t135208) * (0.12 + (0.88 * num(q2_63304)))); set(t135206, NM(134), Value(t135209), SITE(91791)); t135209; });
(void)({ const Value t135210 = F7_63286; const Value t135212 = get(t135210, NM(1291), SITE(91792)); const double t135213 = (num(t135212) * num((less(q2_63304, Value(0.6), 1) ? Value(1.0) : ({ const Value t135214[] = {q2_63304, Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t135214, uint32_t(3)); })))); set(t135210, NM(1291), Value(t135213), SITE(91793)); t135213; });
}
}
if (truthy(get(F7_63286, NM(1184), SITE(91794)))) {
(void)({ const Value t135215 = F7_63286; const Value t135217 = get(t135215, NM(1184), SITE(91795)); const double t135218 = (num(t135217) * num(({ const Value t135219[] = {Value(({ double t135222 = (0.78 + (0.34 * num(({ const Value t135220[] = {get(self, NM(137), SITE(91796)), Value(95.0), Value((num(s2_63283) / 900.0))}; call(G.noise_261, undefined, t135220, uint32_t(3)); })))); (t135222 + (0.3 * num(({ const Value t135221[] = {get(self, NM(137), SITE(91797)), Value(96.0), Value((num(s2_63283) / 260.0))}; call(G.noise_261, undefined, t135221, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t135219, uint32_t(1)); }))); set(t135215, NM(1184), Value(t135218), SITE(91798)); t135218; });
}
if (equal(name_63282, TX(7092))) {
{
Value e_63305 = get(self, NM(954), SITE(91799));
(void)({ const Value t135223 = F7_63286; const Value t135225 = get(t135223, NM(302), SITE(91800)); const double t135226 = (num(t135225) * num(({ const Value t135227[] = {Value(1.0), Value(0.07), e_63305}; call(G.mix3_257, undefined, t135227, uint32_t(3)); }))); set(t135223, NM(302), Value(t135226), SITE(91801)); t135226; });
(void)({ const Value t135228 = F7_63286; const Value t135230 = get(t135228, NM(134), SITE(91802)); const double t135231 = (num(t135230) * (1.0 - num(e_63305))); set(t135228, NM(134), Value(t135231), SITE(91803)); t135231; });
(void)({ const Value t135233 = ({ const Value t135232[] = {Value(1.0), Value(0.32), e_63305}; call(G.mix3_257, undefined, t135232, uint32_t(3)); }); set(F7_63286, NM(207), t135233, SITE(91804)); t135233; });
(void)({ const Value t135235 = ({ const Value t135234[] = {get(F7_63286, NM(1289), SITE(91805)), Value(0.2), e_63305}; call(G.mix3_257, undefined, t135234, uint32_t(3)); }); set(F7_63286, NM(1289), t135235, SITE(91806)); t135235; });
(void)({ const Value t135237 = ({ const Value t135236[] = {get(F7_63286, NM(1290), SITE(91807)), Value(0.2), e_63305}; call(G.mix3_257, undefined, t135236, uint32_t(3)); }); set(F7_63286, NM(1290), t135237, SITE(91808)); t135237; });
(void)({ const Value t135239 = ({ const Value t135238[] = {get(F7_63286, NM(206), SITE(91809)), Value(0.5), e_63305}; call(G.mix3_257, undefined, t135238, uint32_t(3)); }); set(F7_63286, NM(206), t135239, SITE(91810)); t135239; });
(void)({ const Value t135241 = ({ const Value t135240[] = {get(F7_63286, NM(494), SITE(91811)), Value(0.8), e_63305}; call(G.mix3_257, undefined, t135240, uint32_t(3)); }); set(F7_63286, NM(494), t135241, SITE(91812)); t135241; });
(void)({ const Value t135243 = ({ const Value t135242[] = {get(F7_63286, NM(330), SITE(91813)), Value(0.1), e_63305}; call(G.mix3_257, undefined, t135242, uint32_t(3)); }); set(F7_63286, NM(330), t135243, SITE(91814)); t135243; });
(void)({ const Value t135244 = F7_63286; const Value t135246 = get(t135244, NM(1292), SITE(91815)); const double t135247 = (num(t135246) * (1.0 - num(e_63305))); set(t135244, NM(1292), Value(t135247), SITE(91816)); t135247; });
if (({ Value t135248 = get(self, NM(1173), SITE(91817)); less(t135248, Value((G.EYE3_1724 + 100.0)), 1); })) {
(void)({ const Value t135249 = F7_63286; const Value t135251 = get(t135249, NM(145), SITE(91818)); const Value t135252 = add(t135251, Value(M_PI)); set(t135249, NM(145), t135252, SITE(91819)); t135252; });
}
}
}
return F7_63286;
}
// launch 52297
Value w10076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63525 = c[0]; Value k_63526 = c[1]; 
Value R5_63527 = element(G.RATES2_1740, k_63526); Value r_63528 = get(self, NM(1305), SITE(92478)); Value z_63529 = ({ const Value t135975[] = {element(get(R5_63527, NM(139), SITE(92479)), 0.0), element(get(R5_63527, NM(139), SITE(92480)), 1.0), call(r_63528, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135975, uint32_t(3)); }); double m3_63530 = ({ Value t135976 = get(K_63525, NM(202), SITE(92481)); (num(t135976) / num(add(z_63529, get(K_63525, NM(314), SITE(92482))))); }); Value L3_63531 = ({ Value t135980 = get(K_63525, NM(78), SITE(92483)); add(t135980, Value((({ Value t135979 = get(get(K_63525, NM(113), SITE(92484)), NM(7), SITE(92485)); (num(t135979) - num(({ const Value t135977 = K_63525; ({ const Value t135978[] = {get(K_63525, NM(78), SITE(92486)), z_63529}; invoke(t135977, NM(323), SITE(92487), t135978, uint32_t(2)); }); }))); }) / m3_63530))); }); Value Q6_63532 = ({ Value t135984 = get(K_63525, NM(78), SITE(92488)); add(t135984, Value((({ Value t135983 = get(K_63525, NM(327), SITE(92489)); (num(t135983) - num(({ const Value t135981 = K_63525; ({ const Value t135982[] = {get(K_63525, NM(78), SITE(92490)), z_63529}; invoke(t135981, NM(323), SITE(92491), t135982, uint32_t(2)); }); }))); }) / m3_63530))); }); double W9_63533 = (num(Q6_63532) - num(L3_63531)); double wd_63534 = (less(get(get(K_63525, NM(151), SITE(92492)), NM(302), SITE(92493)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_63535 = ({ const Value t135985 = get(get(K_63525, NM(152), SITE(92494)), NM(188), SITE(92495)); truthy(t135985) ? t135985 : Value(0.0); });
if (truthy(({ const Value t135987 = ({ const Value t135986 = get(K_63525, NM(441), SITE(92496)); !truthy(t135986) ? t135986 : get(R5_63527, NM(968), SITE(92497)); }); !truthy(t135987) ? t135987 : Value(less(z_63529, Value(45.0), 0)); }))) {
return null;
}
double sp_63536 = ({ double t135988 = Jmax(5.0, std::fabs(num(get(get(K_63525, NM(151), SITE(92498)), NM(302), SITE(92499))))); (t135988 * num(get(R5_63527, NM(202), SITE(92500)))); });
double rel_63537 = ((wd_63534 * sp_63536) - num(v_63535));
double s2_63538 = ((rel_63537 < 0.0) ? (-1.0) : 1.0);
(void)(rel_63537 = (s2_63538 * num(({ const Value t135989[] = {Value(std::fabs(rel_63537)), Value((W9_63533 / 13.0)), Value((W9_63533 / num(get(R5_63527, NM(562), SITE(92501)))))}; call(G.clamp4_256, undefined, t135989, uint32_t(3)); }))));
Value X_63539 = ((s2_63538 < 0.0) ? add(Q6_63532, Value(3.0)) : Value((num(L3_63531) - 3.0)));
Value e_63540 = made(SHAPE(1617), {k_63526, z_63529, X_63539, add(Value(rel_63537), v_63535), Value(rel_63537), Value(s2_63538), Value(wd_63534), Value(0.0), Value(({ double t135994 = (({ const Value t135990 = self; const Value t135992 = get(t135990, NM(146), SITE(92502)); const double t135993 = (num(t135992) + 1.0); set(t135990, NM(146), Value(t135993), SITE(92503)); t135993; }) * 7.0); (t135994 + double(i32((num(call(r_63528, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R5_63527, NM(968), SITE(92506))) ? Value(0.0) : ({ const Value t135995[] = {get(R5_63527, NM(3000), SITE(92504)), get(R5_63527, NM(3001), SITE(92505)), call(r_63528, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135995, uint32_t(3)); })), call(r_63528, undefined, nullptr, uint32_t(0)), Value(({ double t135996 = (less(call(r_63528, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t135996 * (1.5 + (3.0 * num(call(r_63528, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t135997 = get(self, NM(204), SITE(92507)); ({ const Value t135998[] = {e_63540}; invoke(t135997, NM(2), SITE(92508), t135998, uint32_t(1)); }); });
return e_63540;
}
// function 52748
Value w10110(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63672 = c.fn->held_()[0]; const Value here3_63673 = c.fn->held_()[1]; const Value L3_63674 = c.fn->held_()[2]; const Value st4_63680 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value h4_63679 = c.fn->held_()[5];   
(void)({ const Value t136674 = c2_63672; invoke(t136674, NM(180), SITE(92970), nullptr, uint32_t(0)); });
(void)({ const Value t136675 = c2_63672; ({ const Value t136676[] = {Value(0.0), Value(0.7)}; invoke(t136675, NM(187), SITE(92971), t136676, uint32_t(2)); }); });
(void)({ const Value t136677 = c2_63672; ({ const Value t136678[] = {Value(0.0), Value(2.3)}; invoke(t136677, NM(186), SITE(92972), t136678, uint32_t(2)); }); });
(void)({ const Value t136679 = c2_63672; invoke(t136679, NM(184), SITE(92973), nullptr, uint32_t(0)); });
{
double F7_63712 = ({ Value t136683 = ({ const Value t136680[] = {get(here3_63673, NM(520), SITE(92974)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t136680, uint32_t(3)); }); Value t136684 = ({ const Value t136681[] = {get(L3_63674, NM(224), SITE(92975)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t136681, uint32_t(3)); }); Jmax(Jmax(num(t136683), num(t136684)), num(({ const Value t136682[] = {st4_63680, Value(0.08), Value(0.18)}; call(G.ease_259, undefined, t136682, uint32_t(3)); }))); });
(void)({ const Value t136685 = c2_63672; ({ const Value t136686[] = {Value(0.0), Value((1.9 - (0.45 * F7_63712)))}; invoke(t136685, NM(201), SITE(92976), t136686, uint32_t(2)); }); });
(void)({ const Value t136687[] = {c2_63672, ({ const Value t136688[] = {Value(1.2), Value(0.15), Value(F7_63712)}; call(G.mix3_257, undefined, t136688, uint32_t(3)); }), ({ const Value t136689[] = {Value(0.5), Value(1.05), Value(F7_63712)}; call(G.mix3_257, undefined, t136689, uint32_t(3)); })}; call(G.awning_1743, undefined, t136687, uint32_t(3)); });
(void)({ const Value t136692 = ({ const Value t136690[] = {(less(({ const Value t136691[] = {Value(4.0)}; call(h4_63679, undefined, t136691, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_63677, undefined, t136690, uint32_t(1)); }); set(c2_63672, NM(27), t136692, SITE(92977)); t136692; });
(void)({ const Value t136693 = c2_63672; invoke(t136693, NM(182), SITE(92978), nullptr, uint32_t(0)); });
(void)({ const Value t136694 = c2_63672; invoke(t136694, NM(184), SITE(92979), nullptr, uint32_t(0)); });
}
return undefined;
}
// wide4 53112
double f10139(Value h4_63889, Value q2_63856, double slim4_63871, double H6_63867, Value time_63862, double tip2_63870) { Globals& G = *now_; 
return ({ double t137317 = ({ double t137315 = ({ double t137312 = ({ double t137311 = ({ double t137310 = (num(get(q2_63856, NM(158), SITE(93501))) * slim4_63871); (t137310 * (0.55 + (0.45 * num(get(q2_63856, NM(569), SITE(93502)))))); }); (t137311 + (95.0 * Jpow((num(h4_63889) / H6_63867), 3.1))); }); (t137312 + (26.0 * Jpow((num(h4_63889) / H6_63867), 1.2))); }); (t137315 * (1.0 + (0.07 * num(({ const Value t137313[] = {Value(8.0), Value(2.0), Value(({ double t137314 = (num(h4_63889) / 24.0); (t137314 - (num(time_63862) * 1.8)); }))}; call(G.noise_261, undefined, t137313, uint32_t(3)); }))))); }); (t137317 * num(({ const Value t137316[] = {Value((num(h4_63889) - tip2_63870)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_63856, NM(569), SITE(93503))))) + 8.0))}; call(G.ease_259, undefined, t137316, uint32_t(3)); }))); });
}
// function 53413
Value w10166(const Call& c) { (void)c;     Value p_64062 = c[0]; 
return ({ const Value t137637 = ({ const Value t137635 = p_64062; ({ const Value t137636[] = {TX(1)}; invoke(t137635, NM(20), SITE(93805), t137636, uint32_t(1)); }); }); ({ const Value t137638[] = {Value(function(w10167, "", 1, {}, 2))}; invoke(t137637, NM(16), SITE(93806), t137638, uint32_t(1)); }); });
}
// wrap2 53889
double f10201(double v_64516, double from4_64517, double n3_64518) { 
return (from4_64517 + Jmod((Jmod((v_64516 - from4_64517), n3_64518) + n3_64518), n3_64518));
}
// function 54765
Value w10278(const Call& c) { (void)c;   const Value s2_65078 = c.fn->held_()[0];  Value p2_65082 = c[0]; 
Value q2_65083 = ({ const Value t139558 = get(s2_65078, NM(2490), SITE(95246)); !t139558.none() ? t139558 : Value(0.7); }); Value u_65084 = get(s2_65078, NM(153), SITE(95247));
(void)({ const Value t139559 = p2_65082; ({ const Value t139560[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7204), Value(0.0)}; invoke(t139559, NM(158), SITE(95248), t139560, uint32_t(6)); }); });
(void)({ const Value t139561 = p2_65082; ({ const Value t139562[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7205), Value(0.0)}; invoke(t139561, NM(158), SITE(95249), t139562, uint32_t(6)); }); });
(void)({ const Value t139563 = p2_65082; ({ const Value t139564[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7206), Value(0.0)}; invoke(t139563, NM(158), SITE(95250), t139564, uint32_t(6)); }); });
{ double n3_65089 = 0.0;
for (; (n3_65089 < 9.0); (n3_65089 = (n3_65089 + 1.0))) {
{
double X_65090 = ((0.05 + Jmod((Jmod(({ double t139566 = (n3_65089 * 0.06); (t139566 - (num(u_65084) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t139567 = p2_65082; ({ const Value t139568[] = {Value(X_65090), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_65089) & i32(1.0))) ? TX(1718) : TX(1715)), Value(0.0)}; invoke(t139567, NM(158), SITE(95251), t139568, uint32_t(6)); }); });
}
} }
(void)({ const Value t139569 = p2_65082; ({ const Value t139570[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7207), Value(0.006)}; invoke(t139569, NM(204), SITE(95252), t139570, uint32_t(3)); }); });
double a2_65085 = (0.16 + (0.03 * std::sin((num(u_65084) * 0.7)))); double b_65086 = (0.15 + (0.04 * std::sin(((num(u_65084) * 0.53) + 1.0))));
(void)({ const Value t139571 = p2_65082; ({ const Value t139572[] = {({ const Value t139573 = get(s2_65078, NM(127), SITE(95253)); !t139573.none() ? t139573 : Value(36.0); }), Value(b_65086), Value(0.2), Value(0.055), made(SHAPE(1630), {({ const Value t139574 = get(s2_65078, NM(3026), SITE(95254)); !t139574.none() ? t139574 : Value(0.0); }), Value(1.0), Value(((-num(u_65084)) * 30.0))})}; invoke(t139571, NM(1072), SITE(95255), t139572, uint32_t(5)); }); });
(void)({ const Value t139575 = p2_65082; ({ const Value t139576[] = {({ const Value t139577 = get(s2_65078, NM(126), SITE(95256)); !t139577.none() ? t139577 : Value(0.0); }), Value(a2_65085), Value(0.125), Value(0.068), made(SHAPE(1630), {({ const Value t139578 = get(s2_65078, NM(2946), SITE(95257)); !t139578.none() ? t139578 : Value(0.0); }), Value(1.0), Value(((-num(u_65084)) * 30.0))})}; invoke(t139575, NM(1072), SITE(95258), t139576, uint32_t(5)); }); });
if (truthy(get(s2_65078, NM(125), SITE(95259)))) {
{
(void)({ const Value t139579 = p2_65082; ({ const Value t139580[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7208), Value(0.0)}; invoke(t139579, NM(158), SITE(95260), t139580, uint32_t(6)); }); });
(void)({ const Value t139581 = p2_65082; ({ const Value t139582[] = {get(s2_65078, NM(125), SITE(95261)), Value(0.16), Value(0.355), Value(0.036), TX(402)}; invoke(t139581, NM(153), SITE(95262), t139582, uint32_t(5)); }); });
}
}
double bad_65087 = (1.0 - num(q2_65083));
{ double n3_65091 = 0.0;
for (; (n3_65091 < (70.0 * bad_65087)); (n3_65091 = (n3_65091 + 1.0))) {
{
double r_65092 = Jmod(std::fabs((std::sin(({ double t139584 = (n3_65091 * 91.7); (t139584 + (std::floor((num(u_65084) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_65093 = Jmod(std::fabs((std::sin(({ double t139585 = (n3_65091 * 47.3); (t139585 + (std::floor((num(u_65084) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t139586 = p2_65082; ({ const Value t139587[] = {Value((0.05 + (r_65092 * 0.39))), Value((0.095 + (z_65093 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_65091) & i32(1.0))) ? TX(7209) : TX(7210)), Value(0.0)}; invoke(t139586, NM(158), SITE(95263), t139587, uint32_t(6)); }); });
}
} }
double y_65088 = (0.095 + (0.31 - Jmod((num(u_65084) * (0.05 + (0.2 * bad_65087))), 0.31)));
(void)({ const Value t139588 = p2_65082; ({ const Value t139589[] = {Value(0.05), Value(y_65088), Value(0.39), Value((0.02 + (0.03 * bad_65087))), TX(5500), Value(0.0)}; invoke(t139588, NM(158), SITE(95264), t139589, uint32_t(6)); }); });
if (less(get(p2_65082, NM(164), SITE(95265)), Value(55.0), 1)) {
{ double n3_65094 = 0.0;
for (; (n3_65094 < 15.0); (n3_65094 = (n3_65094 + 1.0))) {
(void)({ const Value t139591 = p2_65082; ({ const Value t139592[] = {Value(0.05), Value((0.1 + (n3_65094 * 0.0205))), Value(0.39), Value(0.006), TX(820), Value(0.0)}; invoke(t139591, NM(158), SITE(95266), t139592, uint32_t(6)); }); });
} }
}
return undefined;
}
// extinguisher 54817
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value p_65106 = c[0]; Value t139644 = c[1]; if (t139644.undef()) t139644 = Value(object()); Value s2_65107 = t139644; 
(void)({ const Value t139645 = p_65106; ({ const Value t139646[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3756), Value(1.0), Value(0.035)}; invoke(t139645, NM(158), SITE(95295), t139646, uint32_t(7)); }); });
(void)({ const Value t139647 = p_65106; ({ const Value t139648[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1770}; invoke(t139647, NM(158), SITE(95296), t139648, uint32_t(5)); }); });
(void)({ const Value t139649 = p_65106; ({ const Value t139650[] = {TX(7220), Value(0.0), G.BLACK5_1770, Value(0.018)}; invoke(t139649, NM(248), SITE(95297), t139650, uint32_t(4)); }); });
(void)({ const Value t139651 = p_65106; ({ const Value t139652[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2520), Value(0.7)}; invoke(t139651, NM(158), SITE(95298), t139652, uint32_t(6)); }); });
(void)({ const Value t139653 = p_65106; ({ const Value t139654[] = {({ const Value t139655 = get(s2_65107, NM(39), SITE(95299)); truthy(t139655) ? t139655 : TX(7221); }), Value(0.078), Value(0.225), Value(0.02), TX(3895), TX(11), Value(600.0)}; invoke(t139653, NM(153), SITE(95300), t139654, uint32_t(7)); }); });
(void)({ const Value t139656 = p_65106; ({ const Value t139657[] = {({ const Value t139658 = get(s2_65107, NM(422), SITE(95301)); truthy(t139658) ? t139658 : TX(7222); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1771}; invoke(t139656, NM(153), SITE(95302), t139657, uint32_t(5)); }); });
return undefined;
}
// box4 54840
Value w10287(const Call& c) { Globals& G = *now_; (void)c;     Value p_65119 = c[0]; Value t_65120 = c[1]; Value t139691 = c[2]; if (t139691.undef()) t139691 = Value(object()); Value s2_65121 = t139691; 
(void)({ const Value t139692 = p_65119; ({ const Value t139693[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t139694 = p_65119; ({ const Value t139695[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7234)}), listed({Value(1.0), G.CARD_1769})}; invoke(t139694, NM(266), SITE(95319), t139695, uint32_t(6)); }); })}; invoke(t139692, NM(158), SITE(95320), t139693, uint32_t(5)); }); });
(void)({ const Value t139696 = p_65119; ({ const Value t139697[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1769, Value(0.018)}; invoke(t139696, NM(204), SITE(95321), t139697, uint32_t(3)); }); });
(void)({ const Value t139698 = p_65119; ({ const Value t139699[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1769, Value(0.018)}; invoke(t139698, NM(204), SITE(95322), t139699, uint32_t(3)); }); });
(void)({ const Value t139700 = p_65119; ({ const Value t139701[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7235), Value(0.0)}; invoke(t139700, NM(158), SITE(95323), t139701, uint32_t(6)); }); });
Value l_65122 = ({ const Value t139702 = t_65120; ({ const Value t139703[] = {TX(333)}; invoke(t139702, NM(20), SITE(95324), t139703, uint32_t(1)); }); });
(void)({ const Value t139704 = l_65122; ({ const Value t139705[] = {Value(function(w10288, "", 2, {p_65119, l_65122}, 2))}; invoke(t139704, NM(21), SITE(95325), t139705, uint32_t(1)); }); });
return undefined;
}
// lamp3 54983
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value p_65199 = c[0]; 
(void)({ const Value t139933 = p_65199; ({ const Value t139934[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4142)}; invoke(t139933, NM(158), SITE(95457), t139934, uint32_t(5)); }); });
(void)({ const Value t139935 = p_65199; ({ const Value t139936[] = {TX(7289), TX(7290), TX(1723), Value(0.01)}; invoke(t139935, NM(248), SITE(95458), t139936, uint32_t(4)); }); });
(void)({ const Value t139937 = p_65199; ({ const Value t139938[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1756), G.STEEL3_1765, Value(0.008)}; invoke(t139937, NM(196), SITE(95459), t139938, uint32_t(7)); }); });
return undefined;
}
// function 55231
Value w10354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_65301 = c.fn->held_()[0]; const Value t_65302 = c.fn->held_()[1]; const bool late3_65293 = truthy(c.fn->held_()[2]);  Value p3_65303 = c[0]; 
(void)({ const Value t140128 = p3_65303; ({ const Value t140129[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10352(c2_65301, TX(7348), late3_65293), G.INK5_1829, Value(0.008)}; invoke(t140128, NM(254), SITE(95574), t140129, uint32_t(4)); }); });
(void)({ const Value t140130 = p3_65303; ({ const Value t140131[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10352(TX(7349), TX(7350), late3_65293), G.INK5_1829, Value(0.008)}; invoke(t140130, NM(254), SITE(95575), t140131, uint32_t(4)); }); });
if (truthy(t_65302)) {
(void)({ const Value t140132 = p3_65303; ({ const Value t140133[] = {t_65302, Value(0.0), Value(0.1), Value(0.15), TX(7351)}; invoke(t140132, NM(153), SITE(95576), t140133, uint32_t(5)); }); });
}
return undefined;
}
// clear 57327
Value w10463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t141046(get(self, NM(265), SITE(96142))); t141046.next();) { const Value t141047 = listOf(t141046.now()); Value k_65790 = element(t141047, 0.0); Value e_65791 = element(t141047, 1.0);
(void)({ const Value t141048 = self; ({ const Value t141049[] = {k_65790, e_65791}; invoke(t141048, NM(1057), SITE(96143), t141049, uint32_t(2)); }); });
}
return undefined;
}
// old 57336
Value w10465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65794 = c[0]; 
Value a2_65795 = get(e_65794, NM(2547), SITE(96154)); Value b_65796 = get(self, NM(2547), SITE(96155));
{ double i_65797 = 0.0;
for (; ({ double t141061 = i_65797; less(Value(t141061), lengthOf(b_65796, SITE(96156)), 0); }); (i_65797 = (i_65797 + 1.0))) {
if (((({ Value t141062 = element(a2_65795, i_65797); (num(t141062) - num(element(b_65796, i_65797))); }) > 1.2) || (({ Value t141063 = element(b_65796, i_65797); (num(t141063) - num(element(a2_65795, i_65797))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t141064 = get(e_65794, NM(265), SITE(96157)); (num(t141064) / num(get(e_65794, NM(3036), SITE(96158)))); }) - 1.0)) > 0.012));
}
// function 63438
Value w10588(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_66684 = c.fn->held_()[0]; const Value i_66679 = c.fn->held_()[1]; const Value ups_66683 = c.fn->held_()[2];  const Value t143151 = listOf(c[0]); Value a2_66686 = element(t143151, 0.0); Value b_66687 = element(t143151, 1.0); Value e_66688 = c[1]; 
(void)({ const Value t143152 = hill2_66684; ({ const Value t143153[] = {listed({a2_66686, add(b_66687, Value((6.0 * (num(({ const Value t143154[] = {get(i_66679, NM(137), SITE(97406)), add(Value(30.0), e_66688)}; call(G.hash_260, undefined, t143154, uint32_t(2)); })) - 0.5))))})}; invoke(t143152, NM(2), SITE(97407), t143153, uint32_t(1)); }); });
Value n3_66689 = element(ups_66683, add(e_66688, Value(1.0)));
if (truthy(n3_66689)) {
for (Walk t143155(listed({Value(0.33), Value(0.67)})); t143155.next();) { Value u_66690 = t143155.now();
(void)({ const Value t143156 = hill2_66684; ({ const Value t143157[] = {listed({({ const Value t143158[] = {a2_66686, element(n3_66689, 0.0), u_66690}; call(G.mix3_257, undefined, t143158, uint32_t(3)); }), ({ Value t143162 = ({ const Value t143159[] = {b_66687, element(n3_66689, 1.0), u_66690}; call(G.mix3_257, undefined, t143159, uint32_t(3)); }); add(t143162, Value(({ double t143161 = (less(e_66688, Value(3.0), 1) ? 16.0 : 5.0); (t143161 * (num(({ const Value t143160[] = {get(i_66679, NM(137), SITE(97408)), add(Value(50.0), e_66688), Value(double(i32((num(u_66690) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t143160, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t143156, NM(2), SITE(97409), t143157, uint32_t(1)); }); });
}
}
return undefined;
}
// h4 63783
Value f10620(Value q2_66912, Value T5_66907, Value p_66908) { Globals& G = *now_; 
return ({ const Value t143756[] = {({ double t143757 = (num(get(T5_66907, NM(266), SITE(97811))) * 7.0); add(Value(t143757), get(p_66908, NM(141), SITE(97812))); }), Value(double(i32(num(get(T5_66907, NM(139), SITE(97813)))) | i32(0.0))), q2_66912}; call(G.hash_260, undefined, t143756, uint32_t(3)); });
}
Value w10620(const Call& c) { (void)c; const Value T5_66907 = c.fn->held_()[0]; const Value p_66908 = c.fn->held_()[1]; return Value(f10620(c[0], T5_66907, p_66908)); }
// open2 64136
Value w10662(const Call& c) { (void)c;     Value e_67105 = c[0]; 
return Value((less(get(e_67105, NM(358), SITE(98161)), Value(0.25), 0) && less(get(e_67105, NM(224), SITE(98162)), Value(0.6), 0)));
}
// heartsOf2 64456
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value world_67345 = c[0]; Value t_67346 = c[1]; 
if (({ Value t144733 = get(t_67346, NM(2739), SITE(98396)); equal(t144733, ({ 0.0; undefined; })); })) {
(void)({ const Value t144735 = ({ const Value t144734[] = {world_67345, t_67346}; call(G.middle_2107, undefined, t144734, uint32_t(2)); }); set(t_67346, NM(2739), t144735, SITE(98397)); t144735; });
}
return (truthy(get(t_67346, NM(2739), SITE(98399))) ? listed({get(t_67346, NM(2739), SITE(98398))}) : Value(array()));
}
// chest 64547
Value w10723(const Call& c) { (void)c;     Value e_67364 = c[0]; 
return Value((less(get(e_67364, NM(359), SITE(98432)), Value(270.0), 1) && less(get(e_67364, NM(359), SITE(98433)), Value(358.0), 0)));
}
// bathing 64955
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_67505 = c[0]; Value q2_67506 = c[1]; Value T5_67507 = c[2]; 
if ((!less(get(get(K_67505, NM(151), SITE(98583)), NM(135), SITE(98584)), Value(20.0), 1) || !truthy(({ const Value t144990[] = {K_67505}; call(G.out4_2129, undefined, t144990, uint32_t(1)); })))) {
return undefined;
}
Value P15_67508 = f139(K_67505, T5_67507, undefined);
(void)({ const Value t144991 = P15_67508; ({ const Value t144992[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t144991, NM(113), SITE(98585), t144992, uint32_t(5)); }); });
{ double e_67509 = 0.0;
for (; (e_67509 < 4.0); (e_67509 = (e_67509 + 1.0))) {
{
(void)({ const Value t144994 = P15_67508; ({ const Value t144995[] = {Value(((-4.6) + (e_67509 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t144996 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t144996, e_67509); }), Value(false)}; invoke(t144994, NM(113), SITE(98586), t144995, uint32_t(6)); }); });
if (less(({ const Value t144997 = T5_67507; ({ const Value t144998[] = {Value(e_67509)}; invoke(t144997, NM(158), SITE(98587), t144998, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_67510 = (truthy(double(i32(e_67509) & i32(1.0))) ? 1.0 : (-1.0)); double a2_67511 = ((-3.6) + (e_67509 * 2.2)); Value col_67512 = ({ Value t144999 = listed({TX(6706), TX(7517), TX(7518), TX(7519)}); element(t144999, e_67509); });
(void)({ const Value t145000 = K_67505; ({ const Value t145001[] = {add(get(q2_67506, NM(78), SITE(98588)), Value(a2_67511)), get(q2_67506, NM(139), SITE(98589)), ({ Obj* t145002 = object(6); copyInto(t145002, ({ const Value t145003 = K_67505; ({ const Value t145004[] = {({ Value t145005 = get(q2_67506, NM(141), SITE(98590)); add(t145005, Value(e_67509)); })}; invoke(t145003, NM(379), SITE(98591), t145004, uint32_t(1)); }); })); t145002->put(NM(144), TX(1197)); t145002->put(NM(92), (truthy(Jmod(e_67509, 3.0)) ? col_67512 : TX(630))); t145002->put(NM(98), TX(630)); t145002->put(NM(90), TX(630)); t145002->put(NM(145), Value(d_67510)); Value{t145002}; })}; invoke(t145000, NM(157), SITE(98592), t145001, uint32_t(3)); }); });
if ((Jmod(e_67509, 3.0) == 0.0)) {
(void)({ const Value t145006 = P15_67508; ({ const Value t145007[] = {Value(Jmin((a2_67511 - (d_67510 * 0.11)), (a2_67511 + (d_67510 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t145008 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t145008, e_67509); }), Value(false)}; invoke(t145006, NM(113), SITE(98593), t145007, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t145009[] = {P15_67508, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2133, undefined, t145009, uint32_t(5)); });
return undefined;
}
// function 65568
Value w10817(const Call& c) { (void)c;   const Value h4_67738 = c.fn->held_()[0];  Value s2_67740 = c[0]; 
Value l_67741 = Value(array()); double n3_67742 = 9.0;
{ double e_67743 = 0.0;
for (; (e_67743 <= n3_67742); (e_67743 = (e_67743 + 1.0))) {
(void)({ const Value t145493 = l_67741; ({ const Value t145494[] = {listed({Value((-(0.03 + ({ double t145496 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67743) / n3_67742))))); (t145496 * (0.85 + (0.3 * num(({ const Value t145495[] = {s2_67740, Value(e_67743)}; call(h4_67738, undefined, t145495, uint32_t(2)); }))))); })))), Value(((e_67743 / n3_67742) * 0.96))})}; invoke(t145493, NM(2), SITE(98889), t145494, uint32_t(1)); }); });
} }
(void)({ const Value t145497 = l_67741; ({ const Value t145498[] = {listed({Value(0.0), Value(1.0)})}; invoke(t145497, NM(2), SITE(98890), t145498, uint32_t(1)); }); });
{ double e_67744 = n3_67742;
for (; (e_67744 >= 0.0); (e_67744 = (e_67744 - 1.0))) {
(void)({ const Value t145500 = l_67741; ({ const Value t145501[] = {listed({Value((0.03 + ({ double t145503 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_67744) / n3_67742))))); (t145503 * (0.85 + (0.3 * num(({ const Value t145502[] = {s2_67740, Value(e_67744), Value(1.0)}; call(h4_67738, undefined, t145502, uint32_t(3)); }))))); }))), Value(((e_67744 / n3_67742) * 0.96))})}; invoke(t145500, NM(2), SITE(98891), t145501, uint32_t(1)); }); });
} }
(void)({ const Value t145506 = ({ const Value t145504 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t145505[] = {Value(function(w10818, "", 1, {h4_67738, s2_67740}, 2))}; invoke(t145504, NM(16), SITE(98892), t145505, uint32_t(1)); }); }); set(l_67741, NM(273), t145506, SITE(98893)); t145506; });
return l_67741;
}
// function 66631
Value w10903(const Call& c) { (void)c;     Value a2_68196 = c[0]; 
return listed({listed({a2_68196, Value(0.0)}), listed({a2_68196, Value(2.6)})});
}
// function 66955
Value w10936(const Call& c) { (void)c;   const double breath_68389 = num(c.fn->held_()[0]);  Value p_68398 = c[0]; 
return listed({element(p_68398, 0.0), add(element(p_68398, 1.0), Value(breath_68389))});
}
// room 67469
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value i_68684 = c[0]; 
return (equal(({ const Value t148244[] = {TX(35), i_68684}; call(G.kindOf_641, undefined, t148244, uint32_t(2)); }), TX(145)) ? G.SWEPTROOM_2217 : made(SHAPE(1677), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(99)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// function 67533
Value w11001(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_68724 = c.fn->held_()[0]; const Value off3_68723 = c.fn->held_()[1]; const Value b_68720 = c.fn->held_()[2]; const double on13_68722 = num(c.fn->held_()[3]);  Value q2_68727 = c[0]; Value i_68728 = c[1]; 
return ({ const Value t148404[] = {({ const Value t148405[] = {q2_68727, element(dry6_68724, i_68728), ({ const Value t148406[] = {off3_68723}; call(G.clamp4_256, undefined, t148406, uint32_t(1)); })}; call(G.mix3_257, undefined, t148405, uint32_t(3)); }), element(b_68720, i_68728), Value(on13_68722)}; call(G.mix3_257, undefined, t148404, uint32_t(3)); });
}
// reservoir 67579
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value X_68794 = c[0]; Value z_68795 = c[1]; Value base10_68796 = c[2]; Value k_68797 = c[3]; Value sd_68798 = c[4]; Value more8_68799 = restArgs(c, 5); 
Value h4_68800 = ({ Arr* t148459 = array(6); t148459->push(X_68794); t148459->push(z_68795); t148459->push(base10_68796); t148459->push(k_68797); t148459->push(sd_68798); spread(t148459, more8_68799); const Value t148459r = call(G.shore2_2228, undefined, t148459->a, uint32_t(t148459->n)); keep(t148459); t148459r; }); double up6_68801 = (num(h4_68800) - num(get(G.LEVEL5_2220, NM(1560), SITE(100718))));
if ((less(z_68795, Value(460.0), 0) || (up6_68801 < 4.0))) {
return h4_68800;
}
double w_68802 = ((num(z_68795) * 0.26) + 90.0); double a2_68803 = (1.0 - std::fabs(num(({ const Value t148460[] = {sd_68798, add(Value(1750.0), k_68797), Value((num(X_68794) / w_68802))}; call(G.noise_261, undefined, t148460, uint32_t(3)); })))); double b_68804 = (1.0 - std::fabs(num(({ const Value t148461[] = {sd_68798, add(Value(1755.0), k_68797), Value((num(X_68794) / (w_68802 * 0.34)))}; call(G.noise_261, undefined, t148461, uint32_t(3)); })))); double d_68805 = (1.0 - std::fabs(num(({ const Value t148462[] = {sd_68798, add(Value(1758.0), k_68797), Value((num(X_68794) / (w_68802 * 0.12)))}; call(G.noise_261, undefined, t148462, uint32_t(3)); }))));
return Value((num(h4_68800) - (Jmin((up6_68801 - 3.0), (w_68802 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_68803, 2.2))) - (((0.26 * b_68804) * b_68804) * a2_68803)) - ((0.12 * d_68805) * b_68804)))));
}
// balanced 69780
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_69454 = c[0]; Value i_69455 = c[1]; Value T5_69456 = c[2]; 
Value P15_69457 = ({ const Value t149673[] = {K_69454, T5_69456, made(SHAPE(231), {Value((less(({ const Value t149674 = T5_69456; ({ const Value t149675[] = {Value(1.0)}; invoke(t149674, NM(158), SITE(101386), t149675, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149673, uint32_t(3)); }); Value R_2_69458 = ({ const Value t149682 = ({ Value t149677; t149677 = ({ const Value t149681 = ({ Value t149680 = get(K_69454, NM(400), SITE(101387)); element(t149680, get(({ const Value t149678 = get(K_69454, NM(150), SITE(101388)); ({ const Value t149679[] = {get(i_69455, NM(78), SITE(101389)), Value(12.0)}; invoke(t149678, NM(54), SITE(101390), t149679, uint32_t(2)); }); }), NM(404), SITE(101391))); }); if (t149681.none()) goto L149676; get(t149681, NM(365), SITE(101392)); }); L149676: t149677; }); truthy(t149682) ? t149682 : G.RED10_2319; }); Value q0_69459 = ({ const Value t149683 = K_69454; ({ const Value t149684[] = {R_2_69458, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t149683, NM(264), SITE(101393), t149684, uint32_t(3)); }); }); Value q1_69460 = ({ const Value t149685 = q0_69459; ({ const Value t149686[] = {Value(function(w11170, "", 1, {}, 2))}; invoke(t149685, NM(16), SITE(101394), t149686, uint32_t(1)); }); });
(void)({ const Value t149687[] = {K_69454, P15_69457, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_69459, Value(6.0), Value(0.3)}; call(G.beds_2329, undefined, t149687, uint32_t(6)); });
(void)({ const Value t149688 = P15_69457; ({ const Value t149689[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t149688, NM(280), SITE(101395), t149689, uint32_t(2)); }); });
(void)({ const Value t149690[] = {K_69454, P15_69457, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_69455, NM(137), SITE(101396)), q1_69460}; call(G.block3_2328, undefined, t149690, uint32_t(8)); });
{ double e_69462 = 0.0;
for (; (e_69462 < 3.0); (e_69462 = (e_69462 + 1.0))) {
(void)({ const Value t149692[] = {K_69454, P15_69457, ({ Value t149693 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t149693, e_69462); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t149694 = get(i_69455, NM(137), SITE(101397)); add(t149694, Value(e_69462)); }), q1_69460}; call(G.block3_2328, undefined, t149692, uint32_t(8)); });
} }
(void)({ const Value t149695[] = {K_69454, i_69455, Value((num(get(i_69455, NM(139), SITE(101398))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(257), {TX(950), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1291), Value((-1.0))})})})}; call(G.people3_2323, undefined, t149695, uint32_t(4)); });
return undefined;
}
// condor 71223
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_70364 = c[0]; Value q2_70365 = c[1]; Value T5_70366 = c[2]; 
Value P15_70367 = f139(K_70364, T5_70366, undefined); Value t_70368 = ({ double t152166 = (num(get(K_70364, NM(154), SITE(102967))) * 0.16); add(Value(t152166), get(q2_70365, NM(141), SITE(102968))); }); double x_70369 = (13.0 * std::cos(num(t_70368))); double b_70370 = (15.0 + (2.5 * std::sin((num(t_70368) * 0.7)))); double d_70371 = (((-std::sin(num(t_70368))) > 0.0) ? 1.0 : (-1.0)); double w_70372 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_70368))))));
(void)({ const Value t152167 = P15_70367; ({ const Value t152168[] = {listed({listed({Value((x_70369 - w_70372)), Value((b_70370 + 0.32))}), listed({Value((x_70369 - (w_70372 * 0.5))), Value((b_70370 + 0.4))}), listed({Value(x_70369), Value((b_70370 + 0.1))}), listed({Value((x_70369 + (w_70372 * 0.5))), Value((b_70370 + 0.4))}), listed({Value((x_70369 + w_70372)), Value((b_70370 + 0.32))}), listed({Value((x_70369 + (w_70372 * 0.5))), Value((b_70370 + 0.08))}), listed({Value(x_70369), Value((b_70370 - 0.16))}), listed({Value((x_70369 - (w_70372 * 0.5))), Value((b_70370 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t152167, NM(275), SITE(102969), t152168, uint32_t(2)); }); });
(void)({ const Value t152169 = P15_70367; ({ const Value t152170[] = {listed({listed({listed({Value((x_70369 - (w_70372 * 0.75))), Value((b_70370 + 0.27))}), listed({Value((x_70369 - (w_70372 * 0.2))), Value((b_70370 + 0.16))})}), listed({listed({Value((x_70369 + (w_70372 * 0.2))), Value((b_70370 + 0.16))}), listed({Value((x_70369 + (w_70372 * 0.75))), Value((b_70370 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70366, NM(265), SITE(102970))))))}; invoke(t152169, NM(276), SITE(102971), t152170, uint32_t(3)); }); });
(void)({ const Value t152171 = P15_70367; ({ const Value t152172[] = {Value((x_70369 + (0.22 * d_70371))), Value((b_70370 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t152171, NM(262), SITE(102972), t152172, uint32_t(5)); }); });
if (truthy(({ const Value t152173[] = {K_70364}; call(G.out5_2340, undefined, t152173, uint32_t(1)); }))) {
{
(void)({ const Value t152174[] = {K_70364, q2_70365, Value((-1.0)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152174, uint32_t(4)); });
(void)({ const Value t152175[] = {K_70364, q2_70365, Value(0.6), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152175, uint32_t(5)); });
}
}
return undefined;
}
// function 73659
Value w11548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71647 = c[0]; 
return ({ const Value t155118[] = {add(s2_71647, Value(20.0)), made(SHAPE(1773), {Value(0.22), Value(0.5), Value(7.0)})}; call(G.round6_2401, undefined, t155118, uint32_t(2)); });
}
// function 74652
Value w11699(const Call& c) { (void)c;     Value a2_72310 = c[0]; Value b_72311 = c[1]; 
return Value(({ Value t156683 = element(b_72311, 1.0); (num(t156683) - num(element(a2_72310, 1.0))); }));
}
// green 75326
Value w11771(const Call& c) { (void)c;     Value K_72748 = c[0]; 
return ({ const Value t158163 = ({ Value t158157; t158157 = ({ const Value t158158 = get(get(K_72748, NM(150), SITE(106642)), NM(79), SITE(106643)); const Value t158159 = get(t158158, NM(3102), SITE(106644)); if (t158159.none()) goto L158156; ({ const Value t158160[] = {Value(Jmod(num(({ Value t158162 = ({ const Value t158161 = get(get(K_72748, NM(150), SITE(106645)), NM(377), SITE(106646)); !t158161.none() ? t158161 : Value(0.0); }); add(t158162, Value((num(get(get(K_72748, NM(152), SITE(106647)), NM(153), SITE(106648))) / 24.0))); })), 365.0))}; call(t158159, t158158, t158160, uint32_t(1)); }); }); L158156: t158157; }); !t158163.none() ? t158163 : Value(0.5); });
}
// function 76049
Value w11828(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72944 = c.fn->held_()[0];   
{ double e_72947 = 0.0;
for (; (e_72947 < 5.0); (e_72947 = (e_72947 + 1.0))) {
(void)({ double t158718 = ((-1.5) + (e_72947 * 0.74)); double t158719 = (0.34 + (0.16 * num(({ const Value t158714 = S37_72944; ({ const Value t158715[] = {Value((20.0 + e_72947))}; invoke(t158714, NM(158), SITE(106985), t158715, uint32_t(1)); }); })))); Value t158720 = ({ Value t158717 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2485, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t158717, Jmod(double(i32(num(({ double t158716 = e_72947; add(Value(t158716), get(S37_72944, NM(141), SITE(106986))); }))) & i32(7.0)), 5.0)); }); f2822(S37_72944, t158718, 0.08, 0.68, t158719, t158720, 4.0, (e_72947 * 7.0)); });
} }
(void)({ const Value t158721 = get(S37_72944, NM(1130), SITE(106987)); ({ const Value t158722[] = {add(get(S37_72944, NM(114), SITE(106988)), Value(0.2)), add(get(S37_72944, NM(139), SITE(106989)), Value(0.3)), ({ Obj* t158723 = object(6); copyInto(t158723, ({ const Value t158724 = get(S37_72944, NM(1130), SITE(106990)); ({ const Value t158725[] = {Value(double(i32(num(get(S37_72944, NM(141), SITE(106991)))) & i32(1023.0)))}; invoke(t158724, NM(379), SITE(106992), t158725, uint32_t(1)); }); })); t158723->put(NM(144), TX(1197)); t158723->put(NM(718), TX(1261)); t158723->put(NM(145), Value(1.0)); t158723->put(NM(104), Value(2.0)); t158723->put(NM(105), TX(1074)); Value{t158723}; })}; invoke(t158721, NM(157), SITE(106993), t158722, uint32_t(3)); }); });
return undefined;
}
// pagoda 77605
Value w11974(const Call& c) { Globals& G = *now_; (void)c;     Value K_73579 = c[0]; Value i_73580 = c[1]; Value T5_73581 = c[2]; 
const Value t160167 = T5_73581; needObject(t160167); Value r_73582 = get(t160167, NM(158), SITE(107796)); double n3_73583 = (less(({ const Value t160168[] = {Value(1.0)}; call(r_73582, undefined, t160168, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_73584 = ({ Value t160170 = get(T5_73581, NM(265), SITE(107797)); (num(t160170) * (1.0 + (0.4 * num(({ const Value t160169[] = {Value(2.0)}; call(r_73582, undefined, t160169, uint32_t(1)); }))))); }); Value P15_73585 = ({ const Value t160171[] = {K_73579, get(T5_73581, NM(114), SITE(107798)), add(get(T5_73581, NM(8), SITE(107799)), Value(1.0)), Value(m3_73584), get(T5_73581, NM(49), SITE(107800))}; call(G.pen5_2513, undefined, t160171, uint32_t(5)); }); Value wall5_73586 = ({ const Value t160172 = T5_73581; ({ const Value t160173[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t160172, NM(270), SITE(107801), t160173, uint32_t(1)); }); }); Value roof5_73587 = ({ const Value t160174 = T5_73581; ({ const Value t160175[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t160174, NM(270), SITE(107802), t160175, uint32_t(1)); }); }); Value red_73588 = ({ const Value t160176 = T5_73581; ({ const Value t160177[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t160176, NM(270), SITE(107803), t160177, uint32_t(1)); }); }); const Value t160178 = K_73579; needObject(t160178); Value c2_73589 = get(t160178, NM(160), SITE(107804));
(void)({ const double t160179 = 0.9; set(c2_73589, NM(183), Value(t160179), SITE(107805)); t160179; });
(void)({ const Value t160180 = P15_73585; ({ const Value t160181[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t160182 = T5_73581; ({ const Value t160183[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t160182, NM(270), SITE(107806), t160183, uint32_t(1)); }); })}; invoke(t160180, NM(113), SITE(107807), t160181, uint32_t(5)); }); });
for (Walk t160184(listed({Value((-1.0)), Value(1.0)})); t160184.next();) { Value d_73592 = t160184.now();
{
(void)({ const Value t160185 = P15_73585; ({ const Value t160186[] = {Value(((num(d_73592) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall5_73586}; invoke(t160185, NM(113), SITE(107808), t160186, uint32_t(5)); }); });
(void)({ const Value t160187 = P15_73585; ({ const Value t160188[] = {listed({listed({Value(((num(d_73592) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_73592) * 15.0) - 5.0)), Value(3.1), Value(((num(d_73592) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_73592) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_73592) * 15.0) + 5.0)), Value(3.1), Value(((num(d_73592) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_73592) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_73592) * 15.0) - 5.4)), Value(2.7)})}), roof5_73587}; invoke(t160187, NM(513), SITE(107809), t160188, uint32_t(2)); }); });
}
}
Box* y_73590 = box(Value(1.2)); Box* w_73591 = box(Value(5.4));
{ double e_73593 = 0.0;
for (; (e_73593 < n3_73583); (e_73593 = (e_73593 + 1.0))) {
{
double h4_73594 = (3.0 - (e_73593 * 0.16));
(void)({ const Value t160190 = P15_73585; ({ const Value t160191[] = {Value((-num(w_73591->v))), y_73590->v, Value((num(w_73591->v) * 2.0)), Value(h4_73594), wall5_73586}; invoke(t160190, NM(113), SITE(107810), t160191, uint32_t(5)); }); });
(void)({ const Value t160192 = P15_73585; ({ const Value t160193[] = {Value(((-num(w_73591->v)) * 0.32)), add(y_73590->v, Value(0.2)), Value((num(w_73591->v) * 0.64)), Value((h4_73594 * 0.72)), ({ const Value t160194[] = {K_73579, ({ const Value t160195[] = {Value((20.0 + e_73593))}; call(r_73582, undefined, t160195, uint32_t(1)); }), G.KEROSENE_2554}; call(G.pane3_2512, undefined, t160194, uint32_t(3)); })}; invoke(t160192, NM(113), SITE(107811), t160193, uint32_t(5)); }); });
if ((m3_73584 > 2.0)) {
(void)({ const Value t160196 = P15_73585; ({ const Value t160197[] = {({ const Value t160198 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t160199[] = {Value(function(w11975, "", 1, {Value(reinterpret_cast<uint64_t>(w_73591), 0), Value(reinterpret_cast<uint64_t>(y_73590), 0), Value(h4_73594)}, 2))}; invoke(t160198, NM(16), SITE(107812), t160199, uint32_t(1)); }); }), red_73588, Value(Jmax(1.0, (0.2 * m3_73584)))}; invoke(t160196, NM(276), SITE(107813), t160197, uint32_t(3)); }); });
}
(void)({ const Value t160200 = P15_73585; ({ const Value t160201[] = {listed({listed({Value(((-num(w_73591->v)) - 2.2)), add(add(y_73590->v, Value(h4_73594)), Value(0.9))}), listed({Value(((-num(w_73591->v)) - 0.6)), add(add(y_73590->v, Value(h4_73594)), Value(0.1)), Value(((-num(w_73591->v)) + 0.5)), add(add(y_73590->v, Value(h4_73594)), Value(1.5))}), listed({Value((num(w_73591->v) - 0.5)), add(add(y_73590->v, Value(h4_73594)), Value(1.5))}), listed({add(w_73591->v, Value(0.6)), add(add(y_73590->v, Value(h4_73594)), Value(0.1)), add(w_73591->v, Value(2.2)), add(add(y_73590->v, Value(h4_73594)), Value(0.9))}), listed({add(w_73591->v, Value(0.8)), Value((num(add(y_73590->v, Value(h4_73594))) - 0.3))}), listed({Value(((-num(w_73591->v)) - 0.8)), Value((num(add(y_73590->v, Value(h4_73594))) - 0.3))})}), roof5_73587}; invoke(t160200, NM(513), SITE(107814), t160201, uint32_t(2)); }); });
(void)(y_73590->v = add(y_73590->v, Value((h4_73594 + 1.3))));
(void)(w_73591->v = Value((num(w_73591->v) * 0.84)));
}
} }
(void)({ const Value t160202 = P15_73585; ({ const Value t160203[] = {listed({listed({listed({Value(0.0), y_73590->v}), listed({Value(0.0), add(y_73590->v, Value(4.0))})})}), ({ const Value t160204 = T5_73581; ({ const Value t160205[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t160204, NM(270), SITE(107815), t160205, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_73584)))}; invoke(t160202, NM(276), SITE(107816), t160203, uint32_t(3)); }); });
(void)({ const Value t160206 = P15_73585; ({ const Value t160207[] = {Value(0.0), add(y_73590->v, Value(1.4)), Value(0.5), ({ const Value t160208 = T5_73581; ({ const Value t160209[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t160208, NM(270), SITE(107817), t160209, uint32_t(1)); }); })}; invoke(t160206, NM(262), SITE(107818), t160207, uint32_t(4)); }); });
if (less(get(get(K_73579, NM(192), SITE(107819)), NM(224), SITE(107820)), Value(0.01), 1)) {
{
(void)({ const Value t160210[] = {K_73579, ({ const Value t160211 = P15_73585; ({ const Value t160212[] = {Value(0.0)}; invoke(t160211, NM(114), SITE(107821), t160212, uint32_t(1)); }); }), ({ const Value t160213 = P15_73585; ({ const Value t160214[] = {Value((num(y_73590->v) * 0.5))}; invoke(t160213, NM(271), SITE(107822), t160214, uint32_t(1)); }); }), Value(((num(y_73590->v) * 0.6) * m3_73584)), G.WARM14_2504, Value((0.14 * num(get(get(K_73579, NM(192), SITE(107823)), NM(224), SITE(107824)))))}; call(G.glow3_2514, undefined, t160210, uint32_t(6)); });
}
}
return undefined;
}
// karaoke 78082
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73911 = c[0]; Value i_73912 = c[1]; Value T5_73913 = c[2]; 
const Value t161306 = T5_73913; needObject(t161306); Value r_73914 = get(t161306, NM(158), SITE(108541)); Value P15_73915 = ({ const Value t161307[] = {K_73911, i_73912, T5_73913, Value(12.0)}; call(G.street2_2567, undefined, t161307, uint32_t(4)); }); Value mat5_73916 = ({ const Value t161308[] = {K_73911}; call(G.near6_2510, undefined, t161308, uint32_t(1)); }); const Value t161309 = K_73911; needObject(t161309); Value c2_73917 = get(t161309, NM(160), SITE(108542)); Value L3_73918 = get(t161309, NM(192), SITE(108543)); double a0_73919 = (num(get(K_73911, NM(154), SITE(108544))) * 1.4);
(void)({ const double t161310 = 0.9; set(c2_73917, NM(183), Value(t161310), SITE(108545)); t161310; });
(void)({ const Value t161311 = P15_73915; ({ const Value t161312[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t161313[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_73916, undefined, t161313, uint32_t(1)); })}; invoke(t161311, NM(113), SITE(108546), t161312, uint32_t(5)); }); });
{ double y_73920 = 0.0;
for (; (y_73920 < 4.0); (y_73920 = (y_73920 + 1.0))) {
{ double e_73921 = 0.0;
for (; (e_73921 < 5.0); (e_73921 = (e_73921 + 1.0))) {
{
Value q2_73922 = ({ Value t161318 = G.NEON3_2508; element(t161318, ({ Value t161317 = G.COLS3_2509; element(t161317, Jmod((({ double t161316 = e_73921; (t161316 + y_73920); }) + std::floor(a0_73919)), 7.0)); })); });
(void)({ const Value t161319 = P15_73915; ({ const Value t161320[] = {Value(((-6.2) + (e_73921 * 2.6))), Value((3.8 + (y_73920 * 2.7))), Value(2.0), Value(1.8), ({ const Value t161321 = K_73911; ({ const Value t161322[] = {({ const Value t161323 = K_73911; ({ const Value t161324[] = {({ const Value t161325 = L3_73918; ({ const Value t161326[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t161325, NM(297), SITE(108547), t161326, uint32_t(1)); }); }), q2_73922, Value(({ double t161329 = (0.35 + (0.5 * num(({ const Value t161327[] = {Value(e_73921), Value(y_73920), Value(std::floor(a0_73919))}; call(G.hash_260, undefined, t161327, uint32_t(3)); })))); (t161329 * num(({ const Value t161328[] = {get(L3_73918, NM(224), SITE(108548)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t161328, uint32_t(3)); }))); }))}; invoke(t161323, NM(264), SITE(108549), t161324, uint32_t(3)); }); })}; invoke(t161321, NM(263), SITE(108550), t161322, uint32_t(1)); }); }), Value(false)}; invoke(t161319, NM(113), SITE(108551), t161320, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t161330 = P15_73915; ({ const Value t161331[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t161332 = K_73911; ({ const Value t161333[] = {({ const Value t161334 = K_73911; ({ const Value t161335[] = {({ const Value t161336 = L3_73918; ({ const Value t161337[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t161336, NM(297), SITE(108552), t161337, uint32_t(1)); }); }), get(G.NEON3_2508, NM(957), SITE(108553)), Value((0.5 * num(get(L3_73918, NM(224), SITE(108554)))))}; invoke(t161334, NM(264), SITE(108555), t161335, uint32_t(3)); }); })}; invoke(t161332, NM(263), SITE(108556), t161333, uint32_t(1)); }); })}; invoke(t161330, NM(113), SITE(108557), t161331, uint32_t(5)); }); });
(void)({ const Value t161338 = P15_73915; ({ const Value t161339[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t161340[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_73916, undefined, t161340, uint32_t(1)); }), Value(0.9)}; invoke(t161338, NM(276), SITE(108558), t161339, uint32_t(3)); }); });
for (Walk t161341(listed({Value((-1.0)), Value(1.0)})); t161341.next();) { Value d_73923 = t161341.now();
(void)({ const Value t161342 = P15_73915; ({ const Value t161343[] = {Value(((num(d_73923) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t161344 = K_73911; ({ const Value t161345[] = {({ const Value t161346 = K_73911; ({ const Value t161347[] = {({ const Value t161348 = L3_73918; ({ const Value t161349[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t161348, NM(297), SITE(108559), t161349, uint32_t(1)); }); }), G.WARM14_2504, Value((0.6 * num(get(L3_73918, NM(224), SITE(108560)))))}; invoke(t161346, NM(264), SITE(108561), t161347, uint32_t(3)); }); })}; invoke(t161344, NM(263), SITE(108562), t161345, uint32_t(1)); }); })}; invoke(t161342, NM(113), SITE(108563), t161343, uint32_t(5)); }); });
}
(void)({ const Value t161350 = P15_73915; ({ const Value t161351[] = {({ const Value t161352 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t161353[] = {Value(function(w12004, "", 1, {}, 2))}; invoke(t161352, NM(16), SITE(108564), t161353, uint32_t(1)); }); }), ({ const Value t161354[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_73916, undefined, t161354, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T5_73913, NM(265), SITE(108565))))))}; invoke(t161350, NM(276), SITE(108566), t161351, uint32_t(3)); }); });
(void)({ const Value t161355[] = {K_73911, P15_73915, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2508, NM(3105), SITE(108567)), Value(1.6)}; call(G.tube4_2515, undefined, t161355, uint32_t(5)); });
(void)({ const Value t161356[] = {K_73911, P15_73915, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2508, NM(1574), SITE(108568)), Value(1.4)}; call(G.tube4_2515, undefined, t161356, uint32_t(5)); });
(void)({ const Value t161357 = P15_73915; ({ const Value t161358[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t161359[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_73916, undefined, t161359, uint32_t(1)); })}; invoke(t161357, NM(113), SITE(108569), t161358, uint32_t(5)); }); });
(void)({ const Value t161360[] = {K_73911, P15_73915, TX(8179), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2508, NM(957), SITE(108570)), Value(1.0)}; call(G.neonText2_2516, undefined, t161360, uint32_t(8)); });
(void)({ const Value t161361[] = {K_73911, ({ const Value t161362 = P15_73915; ({ const Value t161363[] = {Value(0.0)}; invoke(t161362, NM(114), SITE(108571), t161363, uint32_t(1)); }); }), ({ const Value t161364 = P15_73915; ({ const Value t161365[] = {Value(9.0)}; invoke(t161364, NM(271), SITE(108572), t161365, uint32_t(1)); }); }), Value((16.0 * num(get(T5_73913, NM(265), SITE(108573))))), get(G.NEON3_2508, NM(3105), SITE(108574)), Value((0.3 * num(get(L3_73918, NM(224), SITE(108575)))))}; call(G.glow3_2514, undefined, t161361, uint32_t(6)); });
{ double e_73925 = 0.0;
for (; (e_73925 < 6.0); (e_73925 = (e_73925 + 1.0))) {
(void)({ const Value t161367 = K_73911; ({ const Value t161368[] = {made(SHAPE(1835), {TX(1492), Value(({ double t161370 = ({ double t161369 = (num(get(i_73912, NM(78), SITE(108576))) - 9.0); (t161369 + (e_73925 * 1.1)); }); (t161370 - ((e_73925 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t161371 = listed({TX(8124), TX(8128), TX(8180), TX(8181), TX(8182), TX(8183)}); element(t161371, e_73925); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_73912, NM(139), SITE(108577))) - 2.0)), (truthy(get(({ const Value t161372 = get(K_73911, NM(150), SITE(108580)); ({ const Value t161373[] = {get(i_73912, NM(78), SITE(108581)), Value(12.0)}; invoke(t161372, NM(54), SITE(108582), t161373, uint32_t(2)); }); }), NM(130), SITE(108583))) ? get(get(K_73911, NM(150), SITE(108578)), NM(42), SITE(108579)) : Value(function(w12005, "", 1, {K_73911, i_73912}, 2)))}; invoke(t161367, NM(1513), SITE(108584), t161368, uint32_t(3)); }); });
} }
(void)({ r_73914; undefined; });
return undefined;
}
// underlorry 78395
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_74142 = c[0]; Value q2_74143 = c[1]; Value T5_74144 = c[2]; 
const Value t162028 = T5_74144; needObject(t162028); Value r_74145 = get(t162028, NM(158), SITE(109008)); Value m3_74146 = get(t162028, NM(265), SITE(109009)); Value P15_74147 = ({ const Value t162029[] = {K_74142, get(T5_74144, NM(7), SITE(109010)), get(T5_74144, NM(8), SITE(109011)), m3_74146, get(T5_74144, NM(269), SITE(109012))}; call(G.pen5_2513, undefined, t162029, uint32_t(5)); }); Value f3_74148 = get(T5_74144, NM(182), SITE(109013)); Value H6_74149 = (less(get(q2_74143, NM(139), SITE(109016)), Value(52.0), 0) ? get(get(K_74142, NM(150), SITE(109014)), NM(42), SITE(109015)) : Value(function(w12030, "", 1, {K_74142, q2_74143}, 2)));
(void)({ const Value t162030 = K_74142; ({ const Value t162031[] = {made(SHAPE(1836), {TX(2078), get(q2_74143, NM(141), SITE(109017)), get(q2_74143, NM(78), SITE(109018)), Value(1.0), Value(0.0), Value(8.3), ({ Value t162032 = listed({TX(8180), TX(8191), TX(8192), TX(8193)}); element(t162032, double(i32(num(get(q2_74143, NM(141), SITE(109019)))) & i32(3.0))); }), TX(8194), Value(0.0), Value(1.0), Value(true)}), get(q2_74143, NM(139), SITE(109020)), H6_74149}; invoke(t162030, NM(1513), SITE(109021), t162031, uint32_t(3)); }); });
double sw_74150 = (0.05 * std::sin((num(get(K_74142, NM(154), SITE(109022))) * 0.8)));
(void)({ const Value t162033 = P15_74147; ({ const Value t162034[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_74150)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_74150)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t162035[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_74148, undefined, t162035, uint32_t(1)); })}; invoke(t162033, NM(513), SITE(109023), t162034, uint32_t(2)); }); });
(void)({ const Value t162036 = P15_74147; ({ const Value t162037[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_74150), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t162038[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_74148, undefined, t162038, uint32_t(1)); })}; invoke(t162036, NM(513), SITE(109024), t162037, uint32_t(3)); }); });
(void)({ const Value t162039 = P15_74147; ({ const Value t162040[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t162041[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74148, undefined, t162041, uint32_t(1)); })}; invoke(t162039, NM(262), SITE(109025), t162040, uint32_t(4)); }); });
(void)({ const Value t162042 = P15_74147; ({ const Value t162043[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t162044[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_74148, undefined, t162044, uint32_t(1)); })}; invoke(t162042, NM(275), SITE(109026), t162043, uint32_t(2)); }); });
if (less(({ const Value t162045[] = {Value(1.0)}; call(r_74145, undefined, t162045, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162046 = K_74142; ({ const Value t162047[] = {Value((num(get(q2_74143, NM(78), SITE(109027))) - 5.6)), get(q2_74143, NM(139), SITE(109028)), ({ Obj* t162048 = object(3); copyInto(t162048, ({ const Value t162049 = K_74142; ({ const Value t162050[] = {get(q2_74143, NM(141), SITE(109029))}; invoke(t162049, NM(379), SITE(109030), t162050, uint32_t(1)); }); })); t162048->put(NM(144), TX(1197)); t162048->put(NM(718), TX(1375)); Value{t162048}; })}; invoke(t162046, NM(157), SITE(109031), t162047, uint32_t(3)); }); });
}
return undefined;
}
// fallen 78614
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value K_74329 = c[0]; Value q2_74330 = c[1]; Value T5_74331 = c[2]; 
Value P15_74332 = ({ const Value t162505[] = {K_74329, get(T5_74331, NM(7), SITE(109368)), get(T5_74331, NM(8), SITE(109369)), get(T5_74331, NM(265), SITE(109370)), get(T5_74331, NM(269), SITE(109371))}; call(G.pen5_2513, undefined, t162505, uint32_t(5)); }); Value f3_74333 = get(T5_74331, NM(182), SITE(109372));
(void)({ const Value t162506 = T5_74331; ({ const Value t162507[] = {get(T5_74331, NM(7), SITE(109373)), get(T5_74331, NM(8), SITE(109374)), Value(3.0)}; invoke(t162506, NM(341), SITE(109375), t162507, uint32_t(3)); }); });
(void)({ const double t162508 = 0.9; set(get(K_74329, NM(160), SITE(109376)), NM(183), Value(t162508), SITE(109377)); t162508; });
(void)({ const Value t162509 = P15_74332; ({ const Value t162510[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t162511[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74333, undefined, t162511, uint32_t(1)); })}; invoke(t162509, NM(513), SITE(109378), t162510, uint32_t(2)); }); });
(void)({ const Value t162512 = P15_74332; ({ const Value t162513[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t162514[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_74333, undefined, t162514, uint32_t(1)); }), Value(true)}; invoke(t162512, NM(262), SITE(109379), t162513, uint32_t(5)); }); });
(void)({ const Value t162515 = P15_74332; ({ const Value t162516[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t162515, NM(262), SITE(109380), t162516, uint32_t(5)); }); });
(void)({ const Value t162517 = P15_74332; ({ const Value t162518[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t162519[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74333, undefined, t162519, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T5_74331, NM(265), SITE(109381))))))}; invoke(t162517, NM(276), SITE(109382), t162518, uint32_t(3)); }); });
(void)({ const Value t162520 = P15_74332; ({ const Value t162521[] = {({ const Value t162522[] = {get(q2_74330, NM(141), SITE(109383)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2527, undefined, t162522, uint32_t(7)); }), ({ const Value t162523[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_74333, undefined, t162523, uint32_t(1)); })}; invoke(t162520, NM(275), SITE(109384), t162521, uint32_t(2)); }); });
(void)({ const Value t162524 = P15_74332; ({ const Value t162525[] = {({ const Value t162526[] = {add(get(q2_74330, NM(141), SITE(109385)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2527, undefined, t162526, uint32_t(7)); }), ({ const Value t162527[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_74333, undefined, t162527, uint32_t(1)); })}; invoke(t162524, NM(275), SITE(109386), t162525, uint32_t(2)); }); });
for (Walk t162528(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t162528.next();) { Value a2_74334 = t162528.now();
{
(void)({ const Value t162529 = P15_74332; ({ const Value t162530[] = {listed({listed({listed({a2_74334, Value(0.4)}), listed({add(a2_74334, Value(0.1)), Value(0.7)})})}), ({ const Value t162531[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_74333, undefined, t162531, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74331, NM(265), SITE(109387))))))}; invoke(t162529, NM(276), SITE(109388), t162530, uint32_t(3)); }); });
(void)({ const Value t162532 = P15_74332; ({ const Value t162533[] = {listed({listed({listed({add(a2_74334, Value(0.07)), Value(0.68)}), listed({add(a2_74334, Value(0.11)), Value(0.72)})})}), ({ const Value t162534[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_74333, undefined, t162534, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_74331, NM(265), SITE(109389))))))}; invoke(t162532, NM(276), SITE(109390), t162533, uint32_t(3)); }); });
}
}
return undefined;
}
// palmmill 80343
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value K_75004 = c[0]; Value i_75005 = c[1]; Value T5_75006 = c[2]; 
Value P15_75007 = ({ const Value t164466[] = {K_75004, T5_75006, Value((less(({ const Value t164467 = T5_75006; ({ const Value t164468[] = {Value(1.0)}; invoke(t164467, NM(158), SITE(110566), t164468, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2589, undefined, t164466, uint32_t(3)); }); const Value t164469 = K_75004; needObject(t164469); Value c2_75008 = get(t164469, NM(160), SITE(110567)); Value L3_75009 = get(t164469, NM(192), SITE(110568)); Value time_75010 = get(t164469, NM(154), SITE(110569)); const Value t164470 = T5_75006; needObject(t164470); Value r_75011 = get(t164470, NM(158), SITE(110570)); Value tin_75012 = ({ const Value t164471 = T5_75006; ({ const Value t164472[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t164471, NM(270), SITE(110571), t164472, uint32_t(1)); }); }); Value blue2_75013 = ({ const Value t164473 = T5_75006; ({ const Value t164474[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t164473, NM(270), SITE(110572), t164474, uint32_t(1)); }); });
(void)({ const Value t164475 = P15_75007; ({ const Value t164476[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_75012}; invoke(t164475, NM(113), SITE(110573), t164476, uint32_t(5)); }); });
(void)({ const Value t164477 = P15_75007; ({ const Value t164478[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_75013}; invoke(t164477, NM(275), SITE(110574), t164478, uint32_t(2)); }); });
(void)({ const Value t164479 = P15_75007; ({ const Value t164480[] = {({ const Value t164481 = global(NM(175), SITE(110575)); ({ const Value t164482[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12146, "", 2, {}, 2))}; invoke(t164481, NM(131), SITE(110576), t164482, uint32_t(2)); }); }), ({ const Value t164483[] = {K_75004, Value(0.13)}; call(G.shade5_2590, undefined, t164483, uint32_t(2)); }), Value(0.6)}; invoke(t164479, NM(276), SITE(110577), t164480, uint32_t(3)); }); });
(void)({ const Value t164484 = P15_75007; ({ const Value t164485[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t164486[] = {K_75004, Value(0.55)}; call(G.shade5_2590, undefined, t164486, uint32_t(2)); })}; invoke(t164484, NM(113), SITE(110578), t164485, uint32_t(5)); }); });
(void)({ const Value t164487 = P15_75007; ({ const Value t164488[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_75012}; invoke(t164487, NM(113), SITE(110579), t164488, uint32_t(5)); }); });
(void)({ const Value t164489 = P15_75007; ({ const Value t164490[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_75013}; invoke(t164489, NM(275), SITE(110580), t164490, uint32_t(2)); }); });
{ double e_75016 = 0.0;
for (; (e_75016 < 3.0); (e_75016 = (e_75016 + 1.0))) {
{
double a2_75017 = (17.0 + (e_75016 * 7.0));
(void)({ const Value t164492 = P15_75007; ({ const Value t164493[] = {Value(a2_75017), Value(0.0), Value(5.8), Value(8.4), ({ const Value t164494 = T5_75006; ({ const Value t164495[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164494, NM(270), SITE(110581), t164495, uint32_t(1)); }); })}; invoke(t164492, NM(113), SITE(110582), t164493, uint32_t(5)); }); });
(void)({ const Value t164496 = P15_75007; ({ const Value t164497[] = {listed({listed({Value(a2_75017), Value(8.4)}), listed({Value((a2_75017 + 0.4)), Value(9.7), Value((a2_75017 + 2.9)), Value(9.8)}), listed({Value((a2_75017 + 5.4)), Value(9.7), Value((a2_75017 + 5.8)), Value(8.4)})}), ({ const Value t164498 = T5_75006; ({ const Value t164499[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164498, NM(270), SITE(110583), t164499, uint32_t(1)); }); })}; invoke(t164496, NM(513), SITE(110584), t164497, uint32_t(2)); }); });
(void)({ const Value t164500 = P15_75007; ({ const Value t164501[] = {listed({listed({listed({Value((a2_75017 + 1.0)), Value(0.0)}), listed({Value((a2_75017 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_75017 + 1.6)), Value(0.0)}), listed({Value((a2_75017 + 1.6)), Value(8.4)})})}), ({ const Value t164502[] = {K_75004, Value(0.25)}; call(G.shade5_2590, undefined, t164502, uint32_t(2)); }), Value(0.7)}; invoke(t164500, NM(276), SITE(110585), t164501, uint32_t(3)); }); });
}
} }
for (Walk t164503(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t164503.next();) { const Value t164504 = listOf(t164503.now()); Value a2_75018 = element(t164504, 0.0); Value h4_75019 = element(t164504, 1.0);
{
(void)({ const Value t164505 = P15_75007; ({ const Value t164506[] = {a2_75018, Value(8.0), Value(1.4), Value((num(h4_75019) - 8.0)), ({ const Value t164507 = T5_75006; ({ const Value t164508[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t164507, NM(270), SITE(110586), t164508, uint32_t(1)); }); })}; invoke(t164505, NM(113), SITE(110587), t164506, uint32_t(5)); }); });
{ double e_75020 = 0.0;
for (; (e_75020 < 8.0); (e_75020 = (e_75020 + 1.0))) {
{
Value u_75021 = f61(time_75010, 0.07, e_75020, Value(8.0), a2_75018);
(void)({ Value t164519 = ({ const Value t164510 = P15_75007; ({ const Value t164511[] = {({ Value t164512 = add(a2_75018, Value(0.7)); add(t164512, Value(((16.0 * num(u_75021)) * num(u_75021)))); })}; invoke(t164510, NM(114), SITE(110588), t164511, uint32_t(1)); }); }); Value t164520 = ({ const Value t164513 = P15_75007; ({ const Value t164514[] = {({ Value t164515 = add(h4_75019, Value(0.6)); add(t164515, Value((13.0 * num(u_75021)))); })}; invoke(t164513, NM(271), SITE(110589), t164514, uint32_t(1)); }); }); double t164521 = ({ double t164516 = (1.0 + (4.4 * num(u_75021))); (t164516 * num(get(T5_75006, NM(265), SITE(110590)))); }); Value t164522 = ({ const Value t164517 = K_75004; ({ const Value t164518[] = {get(L3_75009, NM(303), SITE(110591)), (less(a2_75018, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE14_2585), Value(0.4)}; invoke(t164517, NM(264), SITE(110592), t164518, uint32_t(3)); }); }); double t164523 = (0.5 * (1.0 - num(u_75021))); f69(c2_75008, t164519, t164520, t164521, t164522, Value(t164523), Value(e_75020)); });
}
} }
}
}
(void)({ const Value t164524 = P15_75007; ({ const Value t164525[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t164526 = T5_75006; ({ const Value t164527[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t164526, NM(270), SITE(110593), t164527, uint32_t(1)); }); }), Value(false)}; invoke(t164524, NM(275), SITE(110594), t164525, uint32_t(3)); }); });
{ double e_75022 = 0.0;
for (; (e_75022 < 26.0); (e_75022 = (e_75022 + 1.0))) {
(void)({ const Value t164529 = P15_75007; ({ const Value t164530[] = {Value(((-42.0) + (e_75022 * 0.55))), Value(({ double t164533 = (0.4 + ({ double t164531 = (Jmod(e_75022, 3.0) * 1.05); (t164531 * std::sin((((e_75022 + 0.5) / 26.0) * M_PI))); })); (t164533 + (0.3 * num(({ const Value t164532[] = {Value((20.0 + e_75022))}; call(r_75011, undefined, t164532, uint32_t(1)); })))); })), Value(0.55), ({ const Value t164534 = T5_75006; ({ const Value t164535[] = {({ Value t164536 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t164536, Jmod(e_75022, 3.0)); })}; invoke(t164534, NM(270), SITE(110595), t164535, uint32_t(1)); }); }), Value(less(get(T5_75006, NM(265), SITE(110596)), Value(3.0), 1))}; invoke(t164529, NM(262), SITE(110597), t164530, uint32_t(5)); }); });
} }
(void)({ const Value t164537 = K_75004; ({ const Value t164538[] = {made(SHAPE(1836), {TX(2078), get(i_75005, NM(137), SITE(110598)), ({ Value t164539 = get(i_75005, NM(78), SITE(110599)); add(t164539, Value((num(get(P15_75007, NM(145), SITE(110600))) * (-50.0)))); }), get(P15_75007, NM(145), SITE(110601)), Value(0.0), Value(8.3), TX(8193), TX(8194), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75005, NM(139), SITE(110602))) - 2.0)), Value(function(w12147, "", 1, {K_75004, i_75005}, 2))}; invoke(t164537, NM(1513), SITE(110603), t164538, uint32_t(3)); }); });
if (less(get(L3_75009, NM(224), SITE(110604)), Value(0.01), 1)) {
(void)({ const Value t164540[] = {K_75004, P15_75007, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2569, undefined, t164540, uint32_t(6)); });
}
return undefined;
}
// dryDay2 82402
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value e_76259 = c[0]; 
return ({ const Value t168023 = ({ const Value t168022[] = {e_76259}; call(G.day11_2664, undefined, t168022, uint32_t(1)); }); !truthy(t168023) ? t168023 : Value(less(get(get(e_76259, NM(151), SITE(112721)), NM(134), SITE(112722)), Value(0.1), 0)); });
}
// snowline 83289
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value d_76395 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t168151[] = {Value(std::fabs((Jmod(num(add(d_76395, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_259, undefined, t168151, uint32_t(3)); })))));
}
// bikes 83931
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76518 = c[0]; 
const Value t168546 = S37_76518; needObject(t168546); Value K_76519 = get(t168546, NM(1130), SITE(112972)); Value r_76520 = get(t168546, NM(158), SITE(112973)); double n3_76521 = (3.0 + double(i32((num(({ const Value t168547[] = {Value(1.0)}; call(r_76520, undefined, t168547, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_76522 = 0.0;
for (; (e_76522 < (n3_76521 + 1.0)); (e_76522 = (e_76522 + 1.0))) {
(void)({ const Value t168549[] = {({ const Value t168550[] = {K_76519, ({ const Value t168551 = K_76519; ({ const Value t168552[] = {({ Value t168553 = get(S37_76518, NM(114), SITE(112974)); add(t168553, Value(((e_76522 - (n3_76521 / 2.0)) * 0.86))); }), get(S37_76518, NM(139), SITE(112975))}; invoke(t168551, NM(323), SITE(112976), t168552, uint32_t(2)); }); }), ({ const Value t168554 = K_76519; ({ const Value t168555[] = {({ const Value t168556 = get(K_76519, NM(150), SITE(112977)); ({ const Value t168557[] = {get(S37_76518, NM(114), SITE(112978))}; invoke(t168556, NM(42), SITE(112979), t168557, uint32_t(1)); }); }), get(S37_76518, NM(139), SITE(112980))}; invoke(t168554, NM(324), SITE(112981), t168555, uint32_t(2)); }); }), Value(({ Value t168559 = get(K_76519, NM(202), SITE(112982)); (num(t168559) / num(({ Value t168558 = get(S37_76518, NM(139), SITE(112983)); add(t168558, get(K_76519, NM(314), SITE(112984))); }))); })), get(S37_76518, NM(269), SITE(112985))}; call(G.pen5_2513, undefined, t168550, uint32_t(5)); }), Value(double(i32(({ double t168560 = (num(get(S37_76518, NM(141), SITE(112986))) * 3.0); (t168560 + e_76522); })) & i32(1023.0))), get(S37_76518, NM(270), SITE(112987))}; call(G.rear_2575, undefined, t168549, uint32_t(3)); });
} }
(void)({ const Value t168561 = S37_76518; ({ const Value t168562[] = {Value(function(w12418, "", 0, {S37_76518}, 2))}; invoke(t168561, NM(585), SITE(112988), t168562, uint32_t(1)); }); });
return undefined;
}
// function 84095
Value w12442(const Call& c) { (void)c;     Value __76611 = c[0]; Value e_76612 = c[1]; 
return listed({Value(((-30.0) + (num(e_76612) * 6.0))), Value(6.8)});
}
// ground 84316
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value d_76760 = c[0]; 
return ({ const Value t169039[] = {d_76760}; call(G.rice_2520, undefined, t169039, uint32_t(1)); });
}
// sawgrass 85248
Value w12539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169321[] = {G.sawgrass_2774}; call(G.soft4_2776, undefined, t169321, uint32_t(1)); });
}
// function 88669
Value w12778(const Call& c) { (void)c;   const Value d_78634 = c.fn->held_()[0];  Value __78635 = c[0]; Value e_78636 = c[1]; 
return listed({listed({Value((num(d_78634) * (1.3 + (num(e_78636) * 0.5)))), Value(0.4)}), listed({Value((num(d_78634) * (1.3 + (num(e_78636) * 0.5)))), Value((2.94 - (num(e_78636) * 0.06)))})});
}
// birdwatchers 89355
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K_79150 = c[0]; Value q2_79151 = c[1]; Value T5_79152 = c[2]; 
{ double e_79155 = 0.0;
for (; (e_79155 < 4.0); (e_79155 = (e_79155 + 1.0))) {
(void)({ const Value t176120 = K_79150; ({ const Value t176121[] = {({ Value t176122 = get(q2_79151, NM(78), SITE(117327)); add(t176122, Value((e_79155 * 1.3))); }), ({ Value t176123 = get(q2_79151, NM(139), SITE(117328)); add(t176123, Value((double(i32(e_79155) & i32(1.0)) * 0.5))); }), ({ Obj* t176124 = object(6); copyInto(t176124, ({ const Value t176125 = K_79150; ({ const Value t176126[] = {({ Value t176127 = get(q2_79151, NM(141), SITE(117329)); add(t176127, Value(e_79155)); })}; invoke(t176125, NM(379), SITE(117330), t176126, uint32_t(1)); }); })); t176124->put(NM(145), Value(1.0)); t176124->put(NM(104), Value(1.0)); t176124->put(NM(105), ({ Value t176128 = listed({TX(7655), TX(6685), TX(7657)}); element(t176128, Jmod(e_79155, 3.0)); })); t176124->put(NM(58), ((e_79155 < 3.0) ? TX(950) : ({ 0.0; undefined; }))); t176124->put(NM(98), TX(925)); Value{t176124}; })}; invoke(t176120, NM(157), SITE(117331), t176121, uint32_t(3)); }); });
} }
Value P15_79153 = ({ const Value t176129[] = {K_79150, T5_79152}; call(G.S0_2864, undefined, t176129, uint32_t(2)); }); Value f3_79154 = get(T5_79152, NM(182), SITE(117332));
(void)({ const Value t176130 = P15_79153; ({ const Value t176131[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t176132[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_79154, undefined, t176132, uint32_t(1)); }), Value(1.3)}; invoke(t176130, NM(276), SITE(117333), t176131, uint32_t(3)); }); });
(void)({ const Value t176133 = P15_79153; ({ const Value t176134[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t176135[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_79154, undefined, t176135, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_79153, NM(265), SITE(117334))))))}; invoke(t176133, NM(276), SITE(117335), t176134, uint32_t(3)); }); });
return undefined;
}
// species 90097
Value w12933(const Call& c) { (void)c;     Value r_79516 = c[0]; 
return (less(r_79516, Value(0.6), 0) ? listed({TX(2123), Value(8.0), Value(13.0)}) : (less(r_79516, Value(0.85), 0) ? listed({TX(2124), Value(11.0), Value(16.0)}) : listed({TX(2134), Value(6.0), Value(9.0)})));
}
// windows 91409
Value w13038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_79790 = c[0]; Value x12_79791 = c[1]; Value y02_79792 = c[2]; Value y12_79793 = c[3]; Value dx_79794 = c[4]; Value dy_79795 = c[5]; Value fw_79796 = c[6]; Value fh_79797 = c[7]; Value sd_79798 = c[8]; Value t177470 = c[9]; if (t177470.undef()) t177470 = Value(0.62); Value share9_79799 = t177470; Value t177471 = c[10]; if (t177471.undef()) t177471 = G.WARM20_2962; Value tint4_79800 = t177471; 
const Value t177472 = self; needObject(t177472); Value c2_79801 = get(t177472, NM(160), SITE(118209)); Value px3_79802 = get(t177472, NM(1881), SITE(118210)); double nx_79803 = Jmax(1.0, std::floor(((num(x12_79791) - num(x02_79790)) / num(dx_79794)))); double ny_79804 = Jmax(1.0, std::floor(((num(y12_79793) - num(y02_79792)) / num(dy_79795)))); double gx_79805 = ((num(x12_79791) - num(x02_79790)) / nx_79803); double gy_79806 = ((num(y12_79793) - num(y02_79792)) / ny_79804); double w_79807 = ({ double t177473 = (gx_79805 * num(fw_79796)); Jmax(t177473, (0.9 * num(px3_79802))); }); double h4_79808 = ({ double t177474 = (gy_79806 * num(fh_79797)); Jmax(t177474, (0.8 * num(px3_79802))); }); Value sets2_79809 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_79808; undefined; });
{ double j_79810 = 0.0;
for (; (j_79810 < ny_79804); (j_79810 = (j_79810 + 1.0))) {
{
Value floor9_79811 = ({ const Value t177476[] = {sd_79798, Value(31.0), Value(j_79810)}; call(G.hash_260, undefined, t177476, uint32_t(3)); });
{ double i_79812 = 0.0;
for (; (i_79812 < nx_79803); (i_79812 = (i_79812 + 1.0))) {
{
Value r_79813 = ({ const Value t177478[] = {sd_79798, Value(i_79812), Value(j_79810)}; call(G.hash_260, undefined, t177478, uint32_t(3)); }); bool lit7_79814 = less(r_79813, Value((num(share9_79799) * (less(floor9_79811, Value(0.16), 0) ? 0.2 : (less(floor9_79811, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t177480 = element(sets2_79809, (lit7_79814 ? (less(({ const Value t177479[] = {sd_79798, Value((i_79812 + 90.0)), Value(j_79810)}; call(G.hash_260, undefined, t177479, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t177481[] = {Value(i_79812), Value(j_79810)}; invoke(t177480, NM(2), SITE(118211), t177481, uint32_t(2)); }); });
}
} }
}
} }
{ double k_79815 = 0.0;
for (; (k_79815 < 3.0); (k_79815 = (k_79815 + 1.0))) {
{
Value l_79816 = element(sets2_79809, k_79815);
if (!truthy(lengthOf(l_79816, SITE(118212)))) {
continue;
}
(void)({ const Value t177483 = c2_79801; invoke(t177483, NM(180), SITE(118213), nullptr, uint32_t(0)); });
{ double e_79817 = 0.0;
for (; ({ double t177485 = e_79817; less(Value(t177485), lengthOf(l_79816, SITE(118214)), 0); }); (void)(e_79817 = (e_79817 + 2.0))) {
(void)({ const Value t177486 = c2_79801; ({ const Value t177487[] = {Value((num(add(x02_79790, Value((num(add(element(l_79816, e_79817), Value(0.5))) * gx_79805)))) - (w_79807 / 2.0))), Value((num(add(y02_79792, Value((num(add(element(l_79816, (e_79817 + 1.0)), Value(0.5))) * gy_79806)))) - (h4_79808 / 2.0))), Value(w_79807), Value(h4_79808)}; invoke(t177486, NM(245), SITE(118215), t177487, uint32_t(4)); }); });
} }
(void)({ const Value t177491 = ((k_79815 == 2.0) ? ({ const Value t177488[] = {(truthy(get(self, NM(146), SITE(118216))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2960, undefined, t177488, uint32_t(2)); }) : ({ const Value t177489 = self; ({ const Value t177490[] = {(truthy(k_79815) ? G.COOL2_2963 : tint4_79800), Value((truthy(get(self, NM(146), SITE(118217))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t177489, NM(132), SITE(118218), t177490, uint32_t(3)); }); })); set(c2_79801, NM(27), t177491, SITE(118219)); t177491; });
(void)({ const Value t177492 = c2_79801; invoke(t177492, NM(182), SITE(118220), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// slide 92101
Value w13114(const Call& c) { (void)c;     Value B13_80255 = c[0]; 
(void)({ const Value t178383 = B13_80255; ({ const Value t178384[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178383, NM(49), SITE(118575), t178384, uint32_t(3)); }); });
(void)({ const Value t178385 = B13_80255; ({ const Value t178386[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t178385, NM(49), SITE(118576), t178386, uint32_t(3)); }); });
{ double y_80256 = 0.4;
for (; (y_80256 < 3.4); (void)(y_80256 = (y_80256 + 0.36))) {
(void)({ const Value t178388 = B13_80255; ({ const Value t178389[] = {listed({listed({Value((-2.0)), Value(y_80256)}), listed({Value((-1.2)), Value(y_80256)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t178388, NM(49), SITE(118577), t178389, uint32_t(3)); }); });
} }
(void)({ const Value t178390 = B13_80255; ({ const Value t178391[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t178390, NM(113), SITE(118578), t178391, uint32_t(5)); }); });
(void)({ const Value t178392 = B13_80255; ({ const Value t178393[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t178392, NM(275), SITE(118579), t178393, uint32_t(2)); }); });
(void)({ const Value t178394 = B13_80255; ({ const Value t178395[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t178394, NM(49), SITE(118580), t178395, uint32_t(3)); }); });
(void)({ const Value t178396 = B13_80255; ({ const Value t178397[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t178396, NM(49), SITE(118581), t178397, uint32_t(3)); }); });
return undefined;
}
// tea 92247
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80341 = c[0]; 
(void)({ const Value t178609 = get(E2_80341, NM(794), SITE(118694)); ({ const Value t178610[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t178611 = E2_80341; ({ const Value t178612[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t178611, NM(194), SITE(118695), t178612, uint32_t(1)); }); }), Value(true)}; invoke(t178609, NM(113), SITE(118696), t178610, uint32_t(6)); }); });
for (Walk t178613(listed({Value((-0.8)), Value(0.75)})); t178613.next();) { Value x_80342 = t178613.now();
(void)({ const Value t178614 = get(E2_80341, NM(794), SITE(118697)); ({ const Value t178615[] = {listed({listed({listed({x_80342, Value(0.0)}), listed({x_80342, Value(0.7)})})}), ({ const Value t178616 = E2_80341; ({ const Value t178617[] = {G.POST2_3002}; invoke(t178616, NM(194), SITE(118698), t178617, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_80341, NM(265), SITE(118699))))))}; invoke(t178614, NM(276), SITE(118700), t178615, uint32_t(3)); }); });
}
if (less(get(E2_80341, NM(1067), SITE(118701)), Value(0.25), 1)) {
for (Walk t178618(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1341)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1342)})})); t178618.next();) { const Value t178619 = listOf(t178618.now()); Value k_80343 = element(t178619, 0.0); Value x_80344 = element(t178619, 1.0); Value d_80345 = element(t178619, 2.0); Value p_80346 = element(t178619, 3.0);
{
(void)({ const Value t178620 = get(E2_80341, NM(794), SITE(118702)); ({ const Value t178621[] = {Value((num(x_80344) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178622 = E2_80341; ({ const Value t178623[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178622, NM(194), SITE(118703), t178623, uint32_t(1)); }); }), Value(true)}; invoke(t178620, NM(113), SITE(118704), t178621, uint32_t(6)); }); });
(void)({ const Value t178624 = E2_80341; ({ const Value t178625[] = {k_80343, x_80344, ({ Obj* t178626 = object(4); t178626->put(NM(144), p_80346); t178626->put(NM(145), d_80345); t178626->put(NM(167), Value(0.0)); copyInto(t178626, (equal(k_80343, Value(1.0)) ? made(SHAPE(1906), {TX(7976)}) : Value(0.0))); Value{t178626}; })}; invoke(t178624, NM(696), SITE(118705), t178625, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pickItem 92527
Value w13170(const Call& c) { (void)c;     Value sq_80470 = c[0]; Value r_80471 = c[1]; 
Value l_80472 = ({ const Value t178974 = get(sq_80470, NM(467), SITE(118967)); ({ const Value t178975[] = {Value(function(w13171, "", 1, {}, 2))}; invoke(t178974, NM(53), SITE(118968), t178975, uint32_t(1)); }); });
double q2_80473 = (num(r_80471) * num(({ const Value t178976 = l_80472; ({ const Value t178977[] = {Value(function(w13172, "", 2, {}, 2)), Value(0.0)}; invoke(t178976, NM(470), SITE(118969), t178977, uint32_t(2)); }); })));
for (Walk t178978(l_80472); t178978.next();) { Value e_80477 = t178978.now();
if (((q2_80473 = ({ double t178979 = q2_80473; (t178979 - num(element(e_80477, 1.0))); })) < 0.0)) {
return element(e_80477, 0.0);
}
}
return element(element(l_80472, 0.0), 0.0);
}
// pair 99193
Value w13577(const Call& c) { (void)c;     Value K_82451 = c[0]; Value X_82452 = c[1]; Value G17_82453 = c[2]; Value p_82454 = c[3]; Value q2_82455 = c[4]; 
if (({ Value t183383 = add(X_82452, Value((num(G17_82453) / 2.0))); less(t183383, get(K_82451, NM(78), SITE(121460)), 0); })) {
{
(void)call(p_82454, undefined, nullptr, uint32_t(0));
(void)call(q2_82455, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_82455, undefined, nullptr, uint32_t(0));
(void)call(p_82454, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 99247
Value w13589(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183420[] = {K_82482, P15_82483, Value(0.0), Value((num(G17_82486) * 0.5)), Value(n3_82489), X_82487}; call(G.townhouse2_3327, undefined, t183420, uint32_t(6)); });
}
// snowpoles 102873
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value K_84200 = c[0]; Value q2_84201 = c[1]; Value T5_84202 = c[2]; 
Value P15_84203 = ({ const Value t188144[] = {K_84200, T5_84202}; call(G.at8_3388, undefined, t188144, uint32_t(2)); }); Value f3_84204 = ({ const Value t188145[] = {K_84200}; call(G.near6_2510, undefined, t188145, uint32_t(1)); });
for (Walk t188146(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t188146.next();) { Value a2_84205 = t188146.now();
{
(void)({ const Value t188147 = P15_84203; ({ const Value t188148[] = {listed({listed({listed({a2_84205, Value(0.0)}), listed({a2_84205, Value(4.6)})}), listed({listed({a2_84205, Value(4.5)}), listed({add(a2_84205, Value(0.7)), Value(4.5)})})}), ({ const Value t188149[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_84204, undefined, t188149, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_84203, NM(265), SITE(124012))))))}; invoke(t188147, NM(276), SITE(124013), t188148, uint32_t(3)); }); });
for (Walk t188150(listed({Value(0.8), Value(2.0), Value(3.2)})); t188150.next();) { Value y_84206 = t188150.now();
(void)({ const Value t188151 = P15_84203; ({ const Value t188152[] = {Value((num(a2_84205) - 0.06)), y_84206, Value(0.12), Value(0.6), ({ const Value t188153[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84204, undefined, t188153, uint32_t(1)); }), Value(false)}; invoke(t188151, NM(113), SITE(124014), t188152, uint32_t(6)); }); });
}
(void)({ const Value t188154 = P15_84203; ({ const Value t188155[] = {listed({listed({add(a2_84205, Value(0.42)), Value(4.5)}), listed({add(a2_84205, Value(1.0)), Value(4.5)}), listed({add(a2_84205, Value(0.71)), Value(3.9)})}), ({ const Value t188156[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_84204, undefined, t188156, uint32_t(1)); })}; invoke(t188154, NM(275), SITE(124015), t188155, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 103343
Value w13874(const Call& c) { (void)c;     Value K_84361 = c[0]; 
(void)f3709(K_84361);
(void)f3679(K_84361, Value(true));
(void)f3685(K_84361);
return undefined;
}
// run_ 104366
Value w13959(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at15_84633 = c.fn->held_()[0]; Box* leaf4_84644 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_84643 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_84642 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw4_84634 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_84641 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_84695 = c[0]; Value W10_84696 = c[1]; Value H7_84697 = c[2]; Value m4_84698 = c[3]; Value ox2_84699 = c[4]; Value oy2_84700 = c[5]; Value k2_84701 = c[6]; Value t189053 = c[7]; if (t189053.undef()) t189053 = k2_84701; Value k22_84702 = t189053; Value see3_84703 = c[8]; 
double f3_84704 = (num(m4_84698) * num(get(at15_84633, NM(139), SITE(124542)))); double low9_84705 = 0.5;
(void)({ const Value t189054 = c3_84695; ({ const Value t189055[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t189054, NM(568), SITE(124543), t189055, uint32_t(6)); }); });
(void)({ const Value t189056 = c3_84695; ({ const Value t189057[] = {Value(0.0), Value(0.0), get(get(c3_84695, NM(1535), SITE(124544)), NM(29), SITE(124545)), get(get(c3_84695, NM(1535), SITE(124546)), NM(42), SITE(124547))}; invoke(t189056, NM(1835), SITE(124548), t189057, uint32_t(4)); }); });
(void)({ const Value t189058 = c3_84695; ({ const Value t189059[] = {k2_84701, Value(0.0), Value(0.0), k22_84702, Value(0.0), Value(0.0)}; invoke(t189058, NM(568), SITE(124549), t189059, uint32_t(6)); }); });
(void)({ const Value t189060 = self; ({ const Value t189061[] = {c3_84695, Value(4000.0), Value(3000.0), made(SHAPE(1994), {get(at15_84633, NM(78), SITE(124550)), Value((f3_84704 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13960, "", 1, {at15_84633, c3_84695, k2_84701, k22_84702, ox2_84699, oy2_84700, see3_84703, Value(reinterpret_cast<uint64_t>(leaf4_84644), 0), Value(reinterpret_cast<uint64_t>(hue3_84643), 0), Value(reinterpret_cast<uint64_t>(tone3_84642), 0), Value(reinterpret_cast<uint64_t>(draw4_84634), 0), m4_84698, Value(reinterpret_cast<uint64_t>(notes_84641), 0), self}, 2))}; invoke(t189060, NM(2088), SITE(124551), t189061, uint32_t(5)); }); });
return undefined;
}
// function 104382
Value w13963(const Call& c) { (void)c;   const Value k2_84701 = c.fn->held_()[0]; const Value ox2_84699 = c.fn->held_()[1]; const Value m4_84698 = c.fn->held_()[2];  Value X_84710 = c[0]; 
return Value((((num(X_84710) / num(k2_84701)) - num(ox2_84699)) / num(m4_84698)));
}
// function 104595
Value w13986(const Call& c) { (void)c;   const Value id_84800 = c.fn->held_()[0]; const Value v_84801 = c.fn->held_()[1];   
return made(SHAPE(362), {id_84800, v_84801});
}
// hasWord 106323
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value w_85407 = c[0]; Value i_85408 = c[1]; 
return Value(!!truthy(({ const Value t190139[] = {w_85407, i_85408}; call(G.wordFor_3586, undefined, t190139, uint32_t(2)); })));
}
// panes5 106843
Value f14159(double a2_85715, double z_85716, double y02_85717, double y12_85718, double w2_85719, double every2_85720, double wide4_85721, Value far7_85663, Value glass3_85680, double gk_85681, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { Globals& G = *now_; 
if ((std::fabs(num(far7_85663)) > 700.0)) {
{
(void)f14156(Value(a2_85715), Value(z_85716), y02_85717, y12_85718, w2_85719, ({ const Value t190613[] = {glass3_85680, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3619, undefined, t190613, uint32_t(3)); }), gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669);
return undefined;
}
}
{ double u_85722 = a2_85715;
for (; ((u_85722 + wide4_85721) <= (z_85716 + 0.01)); (void)(u_85722 = (u_85722 + every2_85720))) {
(void)({ double t190615 = u_85722; f14156(Value(t190615), Value((u_85722 + wide4_85721)), y02_85717, y12_85718, w2_85719, glass3_85680, gk_85681, 0.02, L3_85665, near13_85673, m3_85670, U2_85668, V5_85669); });
} }
return undefined;
}
// bar 107868
Value w14192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85876 = c[0]; Value y02_85877 = c[1]; Value d0_85878 = c[2]; Value X12_85879 = c[3]; Value y12_85880 = c[4]; Value d1_85881 = c[5]; Value w_85882 = c[6]; Value c2_85883 = c[7]; Value k_85884 = c[8]; 
(void)({ const Value t190742 = self; ({ const Value t190743[] = {listed({listed({X02_85876, y02_85877, d0_85878}), listed({X12_85879, y12_85880, d1_85881}), listed({X12_85879, add(y12_85880, w_85882), d1_85881}), listed({X02_85876, add(y02_85877, w_85882), d0_85878})}), c2_85883, k_85884}; invoke(t190742, NM(801), SITE(125650), t190743, uint32_t(3)); }); });
return undefined;
}
// build 108752
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K_86601 = c[0]; Value X_86602 = c[1]; Value near13_86603 = c[2]; Value s2_86604 = c[3]; 
if ((less(s2_86604, Value(0.0), 0) && equal(get(K_86601, NM(146), SITE(126276)), Value(1.0)))) {
{
Value c2_86605 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_86606 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_86607 = get(G.TOWER3_3689, NM(248), SITE(126277));
(void)({ const Value t192132 = K_86601; ({ const Value t192133[] = {add(X_86602, Value(9.0)), D10_86607}; invoke(t192132, NM(54), SITE(126278), t192133, uint32_t(2)); }); });
(void)({ const Value t192134 = K_86601; ({ const Value t192135[] = {add(X_86602, Value(3.0)), add(X_86602, Value(15.0)), D10_86607, add(D10_86607, Value(6.4)), Value(0.0), Value(6.4), c2_86605}; invoke(t192134, NM(113), SITE(126279), t192135, uint32_t(7)); }); });
(void)({ const Value t192136 = K_86601; ({ const Value t192137[] = {add(X_86602, Value(2.4)), add(X_86602, Value(15.6)), Value((num(D10_86607) - 0.6)), add(D10_86607, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t192138[] = {c2_86605, Value(0.96)}; call(G.dim8_3669, undefined, t192138, uint32_t(2)); })}; invoke(t192136, NM(113), SITE(126280), t192137, uint32_t(7)); }); });
(void)({ const Value t192139 = K_86601; ({ const Value t192140[] = {add(X_86602, Value(2.0)), add(X_86602, Value(16.0)), Value((num(D10_86607) - 1.1)), add(D10_86607, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t192141[] = {get(G.C2_3670, NM(224), SITE(126281)), Value(1.6)}; call(G.dim8_3669, undefined, t192141, uint32_t(2)); })}; invoke(t192139, NM(113), SITE(126282), t192140, uint32_t(7)); }); });
{ double q2_86608 = 0.0;
for (; (q2_86608 < 6.0); (q2_86608 = (q2_86608 + 1.0))) {
(void)({ const Value t192143 = K_86601; ({ const Value t192144[] = {({ Value t192145 = add(X_86602, Value(2.9)); add(t192145, Value((q2_86608 * 2.1))); }), ({ Value t192146 = add(X_86602, Value(4.7)); add(t192146, Value((q2_86608 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_86607) - 0.63)), ((q2_86608 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_86606), Value(((q2_86608 == 2.0) ? 2.0 : 3.0))}; invoke(t192143, NM(367), SITE(126283), t192144, uint32_t(7)); }); });
} }
{ double q2_86609 = 0.0;
for (; (q2_86609 < 3.0); (q2_86609 = (q2_86609 + 1.0))) {
(void)({ const Value t192148 = K_86601; ({ const Value t192149[] = {add(X_86602, Value(2.37)), Value(({ double t192150 = (num(D10_86607) - 0.3); (t192150 + (q2_86609 * 2.4)); })), ({ Value t192151 = add(D10_86607, Value(1.7)); add(t192151, Value((q2_86609 * 2.4))); }), Value(7.0), Value(8.6), g_86606}; invoke(t192148, NM(115), SITE(126284), t192149, uint32_t(6)); }); });
} }
for (Walk t192152(listed({Value(1.2), Value(3.8)})); t192152.next();) { Value y_86610 = t192152.now();
{ double q2_86611 = 0.0;
for (; (q2_86611 < 4.0); (q2_86611 = (q2_86611 + 1.0))) {
{
if (((q2_86611 == 0.0) && less(y_86610, Value(2.0), 1))) {
continue;
}
(void)({ const Value t192154 = K_86601; ({ const Value t192155[] = {({ Value t192156 = add(X_86602, Value(4.0)); add(t192156, Value((q2_86611 * 2.7))); }), ({ Value t192157 = add(X_86602, Value(5.5)); add(t192157, Value((q2_86611 * 2.7))); }), y_86610, add(y_86610, Value(1.3)), Value((num(D10_86607) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t192154, NM(367), SITE(126285), t192155, uint32_t(6)); }); });
(void)({ const Value t192158 = K_86601; ({ const Value t192159[] = {({ Value t192160 = add(X_86602, Value(3.9)); add(t192160, Value((q2_86611 * 2.7))); }), ({ Value t192161 = add(X_86602, Value(5.6)); add(t192161, Value((q2_86611 * 2.7))); }), Value((num(y_86610) - 0.1)), y_86610, Value((num(D10_86607) - 0.05)), ({ const Value t192162[] = {c2_86605, Value(1.08)}; call(G.dim8_3669, undefined, t192162, uint32_t(2)); })}; invoke(t192158, NM(367), SITE(126286), t192159, uint32_t(6)); }); });
}
} }
}
for (Walk t192163(listed({Value(0.0), Value(1.0)})); t192163.next();) { Value e_86612 = t192163.now();
{
Value R5_86614 = get(G.TOWER3_3689, NM(158), SITE(126287));
{ double i_86620 = 0.0;
for (; (i_86620 < 16.0); (i_86620 = (i_86620 + 1.0))) {
{
const Value t192165 = listOf(listed({f14296(i_86620), f14296((i_86620 + 1.0))})); Value p_86621 = element(t192165, 0.0); Value q2_86622 = element(t192165, 1.0); double w_86623 = 1.13;
(void)({ const Value t192166 = K_86601; ({ const Value t192167[] = {listed({f14295(0.0, 0.0, 0.0, e_86612, D10_86607), ({ double t192168 = ((num(element(p_86621, 0.0)) * num(R5_86614)) * w_86623); f14295(t192168, ((num(element(p_86621, 1.0)) * num(R5_86614)) * w_86623), 0.0, e_86612, D10_86607); }), ({ double t192169 = ((num(element(q2_86622, 0.0)) * num(R5_86614)) * w_86623); f14295(t192169, ((num(element(q2_86622, 1.0)) * num(R5_86614)) * w_86623), 0.0, e_86612, D10_86607); }), f14295(0.0, 0.0, 0.0, e_86612, D10_86607)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t192166, NM(801), SITE(126288), t192167, uint32_t(2)); }); });
(void)({ const Value t192170 = K_86601; ({ const Value t192171[] = {listed({f14295(0.0, 0.0, 0.03, e_86612, D10_86607), ({ double t192172 = (num(element(p_86621, 0.0)) * num(R5_86614)); f14295(t192172, (num(element(p_86621, 1.0)) * num(R5_86614)), 0.03, e_86612, D10_86607); }), ({ double t192173 = (num(element(q2_86622, 0.0)) * num(R5_86614)); f14295(t192173, (num(element(q2_86622, 1.0)) * num(R5_86614)), 0.03, e_86612, D10_86607); }), f14295(0.0, 0.0, 0.03, e_86612, D10_86607)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t192170, NM(801), SITE(126289), t192171, uint32_t(3)); }); });
}
} }
{ double i_86624 = 0.0;
for (; (i_86624 < 12.0); (i_86624 = (i_86624 + 1.0))) {
{
double u_86625 = std::sin(((i_86624 * M_PI) / 6.0)); double v_86626 = std::cos(((i_86624 * M_PI) / 6.0)); double w_86627 = (truthy(Jmod(i_86624, 3.0)) ? 0.028 : 0.055); double r0_86628 = (truthy(Jmod(i_86624, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t192175 = K_86601; ({ const Value t192176[] = {listed({({ double t192177 = (((u_86625 * r0_86628) - (v_86626 * w_86627)) * num(R5_86614)); f14295(t192177, (((v_86626 * r0_86628) + (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); }), ({ double t192178 = (((u_86625 * r0_86628) + (v_86626 * w_86627)) * num(R5_86614)); f14295(t192178, (((v_86626 * r0_86628) - (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); }), ({ double t192179 = (((u_86625 * 0.94) + (v_86626 * w_86627)) * num(R5_86614)); f14295(t192179, (((v_86626 * 0.94) - (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); }), ({ double t192180 = (((u_86625 * 0.94) - (v_86626 * w_86627)) * num(R5_86614)); f14295(t192180, (((v_86626 * 0.94) + (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); })}), get(G.C2_3670, NM(224), SITE(126290))}; invoke(t192175, NM(801), SITE(126291), t192176, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t192181 = K_86601; ({ const Value t192182[] = {add(X_86602, Value(9.0)), Value((num(D10_86607) - 0.5)), Value(7.8), made(SHAPE(2013), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t192181, NM(287), SITE(126292), t192182, uint32_t(4)); }); });
}
}
if ((less(s2_86604, Value(0.0), 0) && equal(get(K_86601, NM(146), SITE(126293)), Value(1.0)))) {
{
Value x_86629 = add(X_86602, Value(18.0));
(void)({ const Value t192183 = K_86601; ({ const Value t192184[] = {x_86629, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2011), {({ const Value t192186 = ({ const Value t192185[] = {Value(7.0)}; call(global(NM(175), SITE(126294)), undefined, t192185, uint32_t(1)); }); ({ const Value t192187[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t192186, NM(182), SITE(126295), t192187, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t192183, NM(1750), SITE(126296), t192184, uint32_t(5)); }); });
(void)({ const Value t192188 = K_86601; ({ const Value t192189[] = {Value((num(x_86629) - 0.3)), add(x_86629, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t192188, NM(113), SITE(126297), t192189, uint32_t(7)); }); });
(void)({ const Value t192190 = K_86601; ({ const Value t192191[] = {TX(8927), add(x_86629, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t192190, NM(1808), SITE(126298), t192191, uint32_t(6)); }); });
(void)({ const Value t192192 = K_86601; ({ const Value t192193[] = {TX(8928), add(x_86629, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t192192, NM(1808), SITE(126299), t192193, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_86601, NM(312), SITE(126300))) - 400.0)) < 0.5)) {
{
Value Q6_86630 = add(get(K_86601, NM(312), SITE(126301)), Value(2.336));
if (((less(Q6_86630, X_86602, 3) && less(Q6_86630, add(X_86602, Value(34.0)), 0)) && less(near13_86603, Value(0.0), 3))) {
{
(void)({ const Value t192194 = K_86601; ({ const Value t192195[] = {Q6_86630, Value(0.1)}; invoke(t192194, NM(54), SITE(126302), t192195, uint32_t(2)); }); });
for (Walk t192196(listed({Value((-0.19)), Value(0.19)})); t192196.next();) { Value e_86633 = t192196.now();
for (Walk t192197(listed({Value(0.36), Value(0.66)})); t192197.next();) { Value y_86634 = t192197.now();
{
(void)({ const Value t192198 = K_86601; ({ const Value t192199[] = {add(Q6_86630, e_86633), y_86634, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t192198, NM(262), SITE(126303), t192199, uint32_t(5)); }); });
(void)({ const Value t192200 = K_86601; ({ const Value t192201[] = {Value((num(add(Q6_86630, e_86633)) - 0.008)), add(add(Q6_86630, e_86633), Value(0.008)), Value((num(y_86634) - 0.24)), Value((num(y_86634) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t192200, NM(367), SITE(126304), t192201, uint32_t(6)); }); });
}
}
}
Value g_86631 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_86632 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t192202(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t192202.next();) { const Value t192203 = listOf(t192202.now()); Value a2_86635 = element(t192203, 0.0); Value h4_86636 = element(t192203, 1.0);
{
(void)({ const Value t192204 = K_86601; ({ const Value t192205[] = {listed({listed({Value((num(add(Q6_86630, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_86630, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_86630, Value(0.62)), a2_86635), Value(0.01)), h4_86636, Value((-0.07))}), listed({Value((num(add(add(Q6_86630, Value(0.62)), a2_86635)) - 0.01)), h4_86636, Value((-0.07))})}), g_86631}; invoke(t192204, NM(801), SITE(126305), t192205, uint32_t(2)); }); });
(void)({ const Value t192206 = K_86601; ({ const Value t192207[] = {add(add(Q6_86630, Value(0.62)), a2_86635), add(h4_86636, Value(0.03)), Value(0.042), Value((-0.075)), b_86632}; invoke(t192206, NM(262), SITE(126306), t192207, uint32_t(5)); }); });
(void)({ const Value t192208 = K_86601; ({ const Value t192209[] = {add(add(Q6_86630, Value(0.62)), a2_86635), Value((num(h4_86636) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t192210[] = {g_86631, Value(0.8)}; call(G.dim8_3669, undefined, t192210, uint32_t(2)); })}; invoke(t192208, NM(262), SITE(126307), t192209, uint32_t(5)); }); });
}
}
for (Walk t192211(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t192211.next();) { const Value t192212 = listOf(t192211.now()); Value a2_86637 = element(t192212, 0.0); Value y_86638 = element(t192212, 1.0); Value w_86639 = element(t192212, 2.0);
(void)({ const Value t192213 = K_86601; ({ const Value t192214[] = {listed({listed({add(Q6_86630, Value(0.62)), y_86638, Value((-0.072))}), listed({add(add(Q6_86630, Value(0.62)), a2_86637), add(y_86638, w_86639), Value((-0.072))}), listed({({ Value t192215 = add(Q6_86630, Value(0.62)); add(t192215, Value((num(a2_86637) * 0.7))); }), add(y_86638, Value((num(w_86639) * 0.3))), Value((-0.072))}), listed({add(Q6_86630, Value(0.62)), Value((num(y_86638) - 0.03)), Value((-0.072))})}), g_86631}; invoke(t192213, NM(801), SITE(126308), t192214, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 109294
Value w14324(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86799 = c[0]; 
return ({ const Value t193094 = K_86744; ({ const Value t193095[] = {a2_86799, Value(5.0), Value(3.0), Value(2.0)}; invoke(t193094, NM(3199), SITE(126769), t193095, uint32_t(4)); }); });
}
// roof 111104
Value w14440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_87311 = c[0]; Value f3_87312 = c[1]; Value lat2_87313 = c[2]; 
Value w_87314 = get(self, NM(4), SITE(127523)); Value s2_87315 = get(f3_87312, NM(78), SITE(127524)); double d_87316 = ({ double t194145 = (num(s2_87315) - num(get(h4_87311, NM(126), SITE(127525)))); Jmin(t194145, (num(get(h4_87311, NM(127), SITE(127526))) - num(s2_87315))); }); Value L3_87317 = Value(function(w14441, "L3", 1, {w_87314, h4_87311, s2_87315, f3_87312, self}, 2)); double a2_87318 = std::fabs(num(lat2_87313));
Value R5_87319 = ((a2_87318 > 60.0) ? ({ const Value t194146[] = {lat2_87313}; call(L3_87317, undefined, t194146, uint32_t(1)); }) : ({ const Value t194147[] = {({ const Value t194149 = ({ const Value t194148[] = {w_87314, h4_87311, Value((-1.0))}; call(G.place32_3061, undefined, t194148, uint32_t(3)); }); ({ const Value t194150[] = {s2_87315, Value(30.0)}; invoke(t194149, NM(279), SITE(127527), t194150, uint32_t(2)); }); }), ({ const Value t194151[] = {lat2_87313}; call(L3_87317, undefined, t194151, uint32_t(1)); }), ({ const Value t194152[] = {Value(a2_87318), Value(4.0), Value(60.0)}; call(G.ease_259, undefined, t194152, uint32_t(3)); })}; call(G.mix3_257, undefined, t194147, uint32_t(3)); }));
(void)(R5_87319 = Value(({ Value t194156 = R5_87319; Jmax(Jmax(num(t194156), ({ double t194155 = (11.5 * (1.0 - num(({ const Value t194153[] = {Value(a2_87318), Value(24.0), Value(80.0)}; call(G.ease_259, undefined, t194153, uint32_t(3)); })))); (t194155 + ((a2_87318 < 80.0) ? (1.6 * num(({ const Value t194154[] = {get(h4_87311, NM(137), SITE(127528)), Value(71.0), Value(((num(lat2_87313) / 9.0) + d_87316))}; call(G.noise_261, undefined, t194154, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R5_87319;
}
// V5 111529
Value f14538(double i_87872, double j_87873, double nu_87840, double nv_87841, Value d_87824, Value F7_87827, Value pt_87828, Value G17_87839, Value out10_87832) { 
double u_87874 = (((i_87872 / nu_87840) * M_PI) * 2.0); double e_87875 = ((Jpow((j_87873 / nv_87841), 0.86) * M_PI) / 2.0); double r_87876 = std::cos(e_87875); Value X_87877 = ({ Value t195014 = get(d_87824, NM(613), SITE(127958)); add(t195014, Value(((num(get(d_87824, NM(121), SITE(127959))) * r_87876) * std::cos(u_87874)))); }); Value z_87878 = ({ Value t195015 = get(d_87824, NM(1659), SITE(127960)); add(t195015, Value(((num(get(d_87824, NM(121), SITE(127961))) * r_87876) * std::sin(u_87874)))); }); Value f3_87879 = ({ const Value t195016[] = {X_87877}; call(F7_87827, undefined, t195016, uint32_t(1)); }); Value p_87880 = ({ const Value t195017[] = {f3_87879, Value((30.0 - num(z_87878))), Value(0.0)}; call(pt_87828, undefined, t195017, uint32_t(3)); });
(void)({ const double t195019 = ({ double t195018 = (num(G17_87839) - num(get(out10_87832, NM(8), SITE(127962)))); (t195018 + (num(get(d_87824, NM(455), SITE(127963))) * std::sin(e_87875))); }); put(p_87880, Value(1.0), Value(t195019)); t195019; });
(void)({ const Value t195020 = p_87880; ({ const Value t195021[] = {X_87877, Value((30.0 - num(z_87878)))}; invoke(t195020, NM(2), SITE(127964), t195021, uint32_t(2)); }); });
return p_87880;
}
// function 111588
Value w14556(const Call& c) { (void)c;   const Value clip2_87962 = c.fn->held_()[0]; const Value side7_87966 = c.fn->held_()[1]; const Value z0_87973 = c.fn->held_()[2]; const Value k_87955 = c.fn->held_()[3];  Value f3_87974 = c[0]; 
Value z2_87975 = (truthy(clip2_87962) ? ({ const Value t195085[] = {side7_87966, get(f3_87974, NM(78), SITE(127984)), z0_87973}; call(clip2_87962, undefined, t195085, uint32_t(3)); }) : z0_87973); Value shut3_87976 = ({ const Value t195088 = clip2_87962; !truthy(t195088) ? t195088 : ({ const Value t195086 = get(get(k_87955, NM(1338), SITE(127985)), NM(3121), SITE(127986)); ({ const Value t195087[] = {Value(function(w14557, "", 1, {f3_87974}, 2))}; invoke(t195086, NM(56), SITE(127987), t195087, uint32_t(1)); }); }); });
return Value((less(side7_87966, Value(0.0), 0) ? ({ double t195089 = (30.0 - num(z2_87975)); Jmin(t195089, (truthy(shut3_87976) ? (-8.6) : (-num(get(f3_87974, NM(1698), SITE(127988)))))); }) : ({ double t195090 = (num(add(get(f3_87974, NM(1714), SITE(127989)), z2_87975)) - 35.6); Jmax(t195090, num((truthy(shut3_87976) ? add(get(f3_87974, NM(1714), SITE(127990)), Value(1.6)) : get(f3_87974, NM(1699), SITE(127991))))); })));
}
// mix9 113910
Value w14780(const Call& c) { (void)c;     Value a2_88856 = c[0]; Value b_88857 = c[1]; Value f3_88858 = c[2]; 
return add(a2_88856, Value(((num(b_88857) - num(a2_88856)) * num(f3_88858))));
}
// step 114418
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88989 = c[0]; Value t196762 = c[1]; if (t196762.undef()) t196762 = Value(object()); const Value t196763 = t196762; needObject(t196763); Value t196764 = get(t196763, NM(1820), SITE(129299)); if (t196764.undef()) t196764 = Value(0.0); Value phase2_88990 = t196764; Value t196765 = get(t196763, NM(1819), SITE(129300)); if (t196765.undef()) t196765 = Value(0.0); Value pos_88991 = t196765; Value t196766 = get(t196763, NM(188), SITE(129301)); if (t196766.undef()) t196766 = Value(0.0); Value v_88992 = t196766; Value hour_88993 = get(t196763, NM(133), SITE(129302)); Value t196767 = get(t196763, NM(942), SITE(129303)); if (t196767.undef()) t196767 = Value(true); Value live3_88994 = t196767; Value t196768 = get(t196763, NM(1763), SITE(129304)); if (t196768.undef()) t196768 = Value(200.0); Value finish2_88995 = t196768; 
if (!truthy(get(self, NM(1822), SITE(129305)))) {
return undefined;
}
(void)({ const Value t196769 = self; const Value t196771 = get(t196769, NM(153), SITE(129306)); const Value t196772 = add(t196771, dt_88989); set(t196769, NM(153), t196772, SITE(129307)); t196772; });
(void)({ const Value t196773 = hour_88993; set(self, NM(133), t196773, SITE(129308)); t196773; });
(void)({ const Value t196774 = finish2_88995; set(self, NM(312), t196774, SITE(129309)); t196774; });
if (less(phase2_88990, Value(2.0), 3)) {
{
(void)({ const bool t196775 = true; set(self, NM(1983), Value(t196775), SITE(129310)); t196775; });
(void)({ const bool t196776 = true; set(self, NM(2214), Value(t196776), SITE(129311)); t196776; });
}
} else {
if (truthy(({ const bool t196777 = equal(phase2_88990, Value(0.0)); !t196777 ? Value(t196777) : get(self, NM(2214), SITE(129312)); }))) {
{
(void)({ const bool t196778 = false; set(self, NM(2214), Value(t196778), SITE(129313)); t196778; });
(void)({ const bool t196779 = false; set(self, NM(1983), Value(t196779), SITE(129314)); t196779; });
(void)({ const Value t196780 = get(self, NM(153), SITE(129315)); set(self, NM(1175), t196780, SITE(129316)); t196780; });
}
}
}
if (truthy(({ const Value t196785 = ({ const Value t196782 = ({ const Value t196781 = live3_88994; !truthy(t196781) ? t196781 : Value(equal(phase2_88990, Value(0.0))); }); !truthy(t196782) ? t196782 : Value(!truthy(get(self, NM(1983), SITE(129317)))); }); !truthy(t196785) ? t196785 : Value((({ Value t196784 = get(self, NM(153), SITE(129318)); (num(t196784) - num(({ const Value t196783 = get(self, NM(1175), SITE(129319)); truthy(t196783) ? t196783 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t196786 = true; set(self, NM(1983), Value(t196786), SITE(129320)); t196786; });
if ((equal(get(self, NM(146), SITE(129321)), Value(0.0)) || less(({ const Value t196787[] = {get(self, NM(137), SITE(129322)), Value(72.0), get(self, NM(146), SITE(129323)), Value(Jround(num(get(self, NM(153), SITE(129324)))))}; call(G.hash_260, undefined, t196787, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t196788 = self; invoke(t196788, NM(1062), SITE(129325), nullptr, uint32_t(0)); });
}
}
}
Value A3_88996 = get(self, NM(2055), SITE(129326));
(void)({ const bool t196789 = false; set(self, NM(1067), Value(t196789), SITE(129327)); t196789; });
if (truthy(A3_88996)) {
{
(void)({ const Value t196790 = A3_88996; const Value t196792 = get(t196790, NM(153), SITE(129328)); const Value t196793 = add(t196792, Value((num(dt_88989) * 1.0))); set(t196790, NM(153), t196793, SITE(129329)); t196793; });
if ((less(get(A3_88996, NM(153), SITE(129330)), Value(4.0), 1) || less(phase2_88990, Value(1.0), 3))) {
(void)({ const double t196795 = Jmin(1.0, num(({ Value t196794 = get(A3_88996, NM(1161), SITE(129331)); add(t196794, Value((num(dt_88989) * 1.5))); }))); set(A3_88996, NM(1161), Value(t196795), SITE(129332)); t196795; });
}
bool left_88997 = false;
for (Walk t196796(get(A3_88996, NM(696), SITE(129333))); t196796.next();) { Value q2_88998 = t196796.now();
{
(void)({ const Value t196798 = q2_88998; Value t196797 = get(t196798, NM(265), SITE(129334)); if (t196797.none()) { t196797 = Value(0.0); set(t196798, NM(265), t196797, SITE(129335)); } t196797; });
if (!equal(get(A3_88996, NM(1313), SITE(129336)), Value(1.0))) {
(void)({ const double t196799 = 0.0; set(q2_88998, NM(265), Value(t196799), SITE(129337)); t196799; });
}
}
}
(void)({ const double t196800 = 1.0; set(A3_88996, NM(1313), Value(t196800), SITE(129338)); t196800; });
for (Walk t196801(get(A3_88996, NM(696), SITE(129339))); t196801.next();) { Value q2_88999 = t196801.now();
{
if ((({ Value t196802 = get(A3_88996, NM(153), SITE(129340)); less(t196802, get(q2_88999, NM(1001), SITE(129341)), 1); }) || less(phase2_88990, Value(1.0), 3))) {
(void)({ const Value t196803 = q2_88999; const Value t196805 = get(t196803, NM(265), SITE(129342)); const Value t196806 = add(t196805, Value(({ double t196808 = ({ double t196807 = (num(dt_88989) * num(get(q2_88999, NM(188), SITE(129343)))); (t196807 * (1.0 + (0.35 * num(get(A3_88996, NM(1161), SITE(129344)))))); }); (t196808 * (less(phase2_88990, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t196803, NM(265), t196806, SITE(129345)); t196806; });
}
Value o_89000 = ({ const Value t196809 = self; ({ const Value t196810[] = {q2_88999}; invoke(t196809, NM(511), SITE(129346), t196810, uint32_t(1)); }); });
if (less(o_89000, Value(G.WAY3_3886), 0)) {
(void)(left_88997 = true);
}
if (less(o_89000, Value((({ double t196811 = G.WAY3_3886; (t196811 - G.OUT4_3880); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t196816 = get(q2_88999, NM(3242), SITE(129347)); !truthy(t196816) ? t196816 : Value(({ double t196815 = ({ Value t196814 = ({ const Value t196812 = self; ({ const Value t196813[] = {q2_88999}; invoke(t196812, NM(2089), SITE(129348), t196813, uint32_t(1)); }); }); (num(t196814) * num(get(A3_88996, NM(131), SITE(129349)))); }); (t196815 < ((-(less(get(A3_88996, NM(131), SITE(129350)), Value(0.0), 1) ? (-G.EL_3877) : G.ER_3878)) - 0.4)); })); }))) {
(void)({ const bool t196817 = true; set(self, NM(1067), Value(t196817), SITE(129351)); t196817; });
}
}
}
}
}
if (truthy(({ const Value t196821 = ({ const Value t196820 = ({ const Value t196819 = ({ const Value t196818 = get(self, NM(1067), SITE(129352)); !truthy(t196818) ? t196818 : Value(equal(phase2_88990, Value(0.0))); }); !truthy(t196819) ? t196819 : Value(less(pos_88991, Value((-1.0)), 1)); }); !truthy(t196820) ? t196820 : Value((std::fabs(num(v_88992)) < 0.2)); }); !truthy(t196821) ? t196821 : Value(!truthy(get(A3_88996, NM(2409), SITE(129353)))); }))) {
{
(void)({ const double t196822 = 1.0; set(A3_88996, NM(2409), Value(t196822), SITE(129354)); t196822; });
(void)({ const Value t196823 = get(self, NM(1254), SITE(129355)); ({ const Value t196824[] = {TX(1252)}; invoke(t196823, NM(2), SITE(129356), t196824, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1067), SITE(129357))) && !truthy(get(A3_88996, NM(706), SITE(129358))))) {
{
(void)({ const bool t196825 = true; set(A3_88996, NM(706), Value(t196825), SITE(129359)); t196825; });
if (truthy(get(A3_88996, NM(2409), SITE(129360)))) {
(void)({ const Value t196826 = get(self, NM(1254), SITE(129361)); ({ const Value t196827[] = {TX(1681)}; invoke(t196826, NM(2), SITE(129362), t196827, uint32_t(1)); }); });
}
}
}
if (!left_88997) {
{
(void)({ Value t196829 = get(self, NM(2627), SITE(129364)); Value t196830 = get(A3_88996, NM(65), SITE(129365)); ({ const double t196828 = (-num(get(A3_88996, NM(131), SITE(129363)))); put(t196829, t196830, Value(t196828)); t196828; }); });
(void)({ const Value t196831 = null; set(self, NM(2055), t196831, SITE(129366)); t196831; });
}
}
}
}
if (equal(get(self, NM(1071), SITE(129367)), TX(223))) {
{
(void)({ const Value t196832 = self; const Value t196834 = get(t196832, NM(526), SITE(129368)); const double t196835 = (num(t196834) - num(dt_88989)); set(t196832, NM(526), Value(t196835), SITE(129369)); t196835; });
if (less(get(self, NM(526), SITE(129370)), Value((-7.0)), 0)) {
{
(void)({ const double t196837 = (26.0 + (30.0 * num(({ const Value t196836[] = {get(self, NM(137), SITE(129371)), Value(73.0), Value(Jround(num(get(self, NM(153), SITE(129372)))))}; call(G.hash_260, undefined, t196836, uint32_t(3)); })))); set(self, NM(526), Value(t196837), SITE(129373)); t196837; });
}
}
if ((less(get(self, NM(526), SITE(129374)), Value(0.0), 0) && !truthy(get(self, NM(2347), SITE(129375))))) {
{
(void)({ const double t196838 = 1.0; set(self, NM(2347), Value(t196838), SITE(129376)); t196838; });
(void)({ const Value t196839 = get(self, NM(1254), SITE(129377)); ({ const Value t196840[] = {TX(152)}; invoke(t196839, NM(2), SITE(129378), t196840, uint32_t(1)); }); });
}
}
if (less(get(self, NM(526), SITE(129379)), Value(0.0), 1)) {
(void)({ const double t196841 = 0.0; set(self, NM(2347), Value(t196841), SITE(129380)); t196841; });
}
double to2_89001 = ((less(get(self, NM(526), SITE(129381)), Value(0.0), 0) && less(get(self, NM(526), SITE(129382)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t196842 = self; const Value t196844 = get(t196842, NM(1005), SITE(129383)); const Value t196845 = add(t196844, ({ const Value t196846[] = {Value((to2_89001 - num(get(self, NM(1005), SITE(129384))))), Value(((-num(dt_88989)) * 0.8)), Value((num(dt_88989) * 0.8))}; call(G.clamp4_256, undefined, t196846, uint32_t(3)); })); set(t196842, NM(1005), t196845, SITE(129385)); t196845; });
}
}
return undefined;
}
// function 116737
Value w15013(const Call& c) { (void)c;     Value i_89983 = c[0]; 
return Value((equal(get(i_89983, NM(57), SITE(131167)), TX(61)) && !truthy(get(i_89983, NM(125), SITE(131168)))));
}
// function 117413
Value w15130(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90627 = c.fn->held_()[0];  Value p2_90678 = c[0]; Value o_90679 = c[1]; Value X_90680 = c[2]; 
return ({ const Value t200528 = self; ({ const Value t200529[] = {p2_90678, get(i_90627, NM(115), SITE(132770)), Value(std::fabs(num(o_90679))), X_90680}; invoke(t200528, NM(1203), SITE(132771), t200529, uint32_t(4)); }); });
}
// step 118281
Value w15213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91286 = c[0]; Value a2_91287 = c[1]; Value dt_91288 = c[2]; 
(void)({ const Value t201731 = self; ({ const Value t201732[] = {get(st4_91286, NM(78), SITE(134074)), a2_91287, dt_91288}; invoke(t201731, NM(1925), SITE(134075), t201732, uint32_t(3)); }); });
Value p_91289 = element(get(self, NM(164), SITE(134076)), 0.0); double far7_91290 = (truthy(p_91289) ? std::fabs(num(({ const Value t201733[] = {Value((num(a2_91287) - num(get(p_91289, NM(126), SITE(134077)))))}; call(G.wrap_3990, undefined, t201733, uint32_t(1)); }))) : 9.0); double room8_91291 = (truthy(p_91289) ? Jmax(0.12, (({ double t201735 = ({ double t201734 = (num(get(p_91289, NM(924), SITE(134078))) / 2.0); (t201734 / num(get(p_91289, NM(312), SITE(134079)))); }); (t201735 - num(get(self, NM(371), SITE(134080)))); }) * 0.7)) : 0.0);
(void)({ const Value t201736 = self; const Value t201738 = get(t201736, NM(1173), SITE(134081)); const Value t201739 = add(t201738, dt_91288); set(t201736, NM(1173), t201739, SITE(134082)); t201739; });
Value goal_91292 = get(st4_91286, NM(564), SITE(134083));
if ((!equal(goal_91292, ({ 0.0; undefined; })) && !equal(goal_91292, get(self, NM(564), SITE(134084))))) {
(void)({ const bool t201740 = true; set(self, NM(3313), Value(t201740), SITE(134085)); t201740; });
}
if ((equal(goal_91292, ({ 0.0; undefined; })) && ({ Value t201741 = get(self, NM(564), SITE(134086)); !equal(t201741, ({ 0.0; undefined; })); }))) {
(void)({ const Value t201742 = get(st4_91286, NM(153), SITE(134087)); set(self, NM(1176), t201742, SITE(134088)); t201742; });
}
(void)({ const Value t201743 = goal_91292; set(self, NM(564), t201743, SITE(134089)); t201743; });
if (({ Value t201744 = get(self, NM(391), SITE(134090)); !equal(t201744, get(st4_91286, NM(391), SITE(134091))); })) {
{
if ((({ Value t201745 = get(self, NM(391), SITE(134092)); !equal(t201745, ({ 0.0; undefined; })); }) && less(get(st4_91286, NM(391), SITE(134093)), Value(0.0), 1))) {
(void)({ const bool t201746 = true; set(self, NM(237), Value(t201746), SITE(134094)); t201746; });
}
(void)({ const Value t201747 = get(st4_91286, NM(391), SITE(134095)); set(self, NM(391), t201747, SITE(134096)); t201747; });
}
}
bool jump_91293 = (((equal(goal_91292, ({ 0.0; undefined; })) && ({ Value t201748 = get(self, NM(1176), SITE(134097)); !equal(t201748, ({ 0.0; undefined; })); })) && ({ Value t201749 = get(st4_91286, NM(153), SITE(134098)); !equal(t201749, ({ 0.0; undefined; })); })) && ({ double t201753 = std::fabs(({ double t201752 = ({ Value t201750 = get(st4_91286, NM(153), SITE(134099)); (num(t201750) - num(get(self, NM(1176), SITE(134100)))); }); (t201752 - (24.0 * Jround((({ Value t201751 = get(st4_91286, NM(153), SITE(134101)); (num(t201751) - num(get(self, NM(1176), SITE(134102)))); }) / 24.0)))); })); (t201753 > (0.15 + (num(dt_91288) * 0.2))); }));
(void)({ const Value t201754 = get(st4_91286, NM(153), SITE(134103)); set(self, NM(1176), t201754, SITE(134104)); t201754; });
if (jump_91293) {
(void)({ const bool t201755 = true; set(self, NM(3313), Value(t201755), SITE(134105)); t201755; });
}
if (truthy(({ const Value t201756 = get(self, NM(3313), SITE(134106)); !truthy(t201756) ? t201756 : Value(less(get(self, NM(153), SITE(134107)), Value(1.0), 0)); }))) {
(void)({ const double t201757 = Jmin(num(get(self, NM(511), SITE(134108))), 1.0); set(self, NM(511), Value(t201757), SITE(134109)); t201757; });
}
if (less(get(self, NM(153), SITE(134110)), Value(1.0), 0)) {
{
(void)({ const double t201759 = Jmin(1.0, num(({ Value t201758 = get(self, NM(153), SITE(134111)); add(t201758, Value((num(dt_91288) / num(get(self, NM(511), SITE(134112)))))); }))); set(self, NM(153), Value(t201759), SITE(134113)); t201759; });
if (less(get(self, NM(153), SITE(134114)), Value(1.0), 3)) {
{
(void)({ const Value t201760 = listed({element(get(self, NM(164), SITE(134115)), 1.0), null}); set(self, NM(164), t201760, SITE(134116)); t201760; });
}
}
return undefined;
}
}
Value call3_91294 = ({ const Value t201763 = ({ const Value t201761 = get(self, NM(237), SITE(134117)); !truthy(t201761) ? t201761 : p_91289; }); !truthy(t201763) ? t201763 : Value((truthy(get(st4_91286, NM(2049), SITE(134120))) ? ({ Value t201762 = get(st4_91286, NM(569), SITE(134118)); less(t201762, Value((truthy(get(st4_91286, NM(3327), SITE(134119))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_91295 = ({ const Value t201765 = p_91289; !truthy(t201765) ? t201765 : ({ const Value t201764 = get(self, NM(3313), SITE(134121)); truthy(t201764) ? t201764 : Value((far7_91290 > room8_91291)); }); }); Value late3_91296 = ({ const Value t201771 = ({ const Value t201769 = ({ const Value t201767 = p_91289; !truthy(t201767) ? t201767 : Value(({ Value t201766 = get(st4_91286, NM(153), SITE(134122)); !equal(t201766, ({ 0.0; undefined; })); })); }); !truthy(t201769) ? t201769 : Value(({ Value t201768 = get(self, NM(1175), SITE(134123)); !equal(t201768, ({ 0.0; undefined; })); })); }); !truthy(t201771) ? t201771 : Value((std::fabs((Jmod((({ Value t201770 = get(st4_91286, NM(153), SITE(134124)); (num(t201770) - num(get(self, NM(1175), SITE(134125)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_91297 = ({ const Value t201778 = ({ const Value t201775 = ({ const Value t201773 = ({ const Value t201772 = p_91289; !truthy(t201772) ? t201772 : Value(!truthy(get(st4_91286, NM(2049), SITE(134126)))); }); !truthy(t201773) ? t201773 : Value(less(get(self, NM(2373), SITE(134127)), Value(4.0), 1)); }); !truthy(t201775) ? t201775 : Value(({ Value t201774 = get(st4_91286, NM(207), SITE(134128)); !equal(t201774, ({ 0.0; undefined; })); })); }); !truthy(t201778) ? t201778 : Value((std::fabs(({ Value t201777 = get(st4_91286, NM(207), SITE(134129)); (num(t201777) - num(({ const Value t201776 = get(self, NM(207), SITE(134130)); !t201776.none() ? t201776 : get(st4_91286, NM(207), SITE(134131)); }))); })) > 0.2)); }); double way3_91298 = std::fabs(({ Value t201780 = get(st4_91286, NM(78), SITE(134132)); (num(t201780) - num(({ const Value t201779 = get(self, NM(78), SITE(134133)); !t201779.none() ? t201779 : get(st4_91286, NM(78), SITE(134134)); }))); })); bool on13_91299 = (({ Value t201781 = get(self, NM(1173), SITE(134135)); less(t201781, Value(G.GO2_3991), 1); }) || ((way3_91298 > G.WAY4_3992) && ({ Value t201782 = get(self, NM(2373), SITE(134136)); less(t201782, Value(G.SOON3_3993), 1); })));
(void)({ const Value t201784 = add(({ const Value t201783 = get(self, NM(2373), SITE(134137)); !t201783.none() ? t201783 : Value(0.0); }), dt_91288); set(self, NM(2373), t201784, SITE(134138)); t201784; });
if (truthy(({ const bool t201790 = !truthy(get(self, NM(2785), SITE(134139))); !t201790 ? Value(t201790) : ({ const Value t201789 = ({ const Value t201788 = ({ const Value t201787 = ({ const Value t201786 = ({ const bool t201785 = !truthy(p_91289); t201785 ? Value(t201785) : soon2_91295; }); truthy(t201786) ? t201786 : call3_91294; }); truthy(t201787) ? t201787 : swift_91297; }); truthy(t201788) ? t201788 : late3_91296; }); truthy(t201789) ? t201789 : Value(on13_91299); }); }))) {
{
(void)({ const Value t201791 = get(st4_91286, NM(207), SITE(134140)); set(self, NM(207), t201791, SITE(134141)); t201791; });
(void)({ const Value t201793 = ({ const Value t201792 = goal_91292; !t201792.none() ? t201792 : get(st4_91286, NM(153), SITE(134142)); }); set(self, NM(1175), t201793, SITE(134143)); t201793; });
(void)({ const Value t201794 = goal_91292; set(self, NM(1875), t201794, SITE(134144)); t201794; });
if (truthy(call3_91294)) {
(void)({ const bool t201795 = false; set(self, NM(237), Value(t201795), SITE(134145)); t201795; });
}
double pace5_91300 = (way3_91298 / Jmax(0.1, num(get(self, NM(2373), SITE(134146)))));
(void)({ const double t201797 = (truthy(soon2_91295) ? 1.2 : (truthy(call3_91294) ? 4.5 : (truthy(late3_91296) ? 2.5 : (truthy(swift_91297) ? 4.0 : ({ double t201796 = (G.SOON3_3993 - 0.5); Jmax(t201796, Jmin(14.0, (G.WAY4_3992 / Jmax(1.0, pace5_91300)))); }))))); set(self, NM(511), Value(t201797), SITE(134147)); t201797; });
(void)({ const double t201798 = 0.0; set(self, NM(2373), Value(t201798), SITE(134148)); t201798; });
(void)({ const Value t201799 = get(st4_91286, NM(78), SITE(134149)); set(self, NM(78), t201799, SITE(134150)); t201799; });
(void)({ const double t201804 = ({ const Value t201800 = self; const Value t201802 = get(t201800, NM(146), SITE(134151)); const double t201803 = (num(t201802) + 1.0); set(t201800, NM(146), Value(t201803), SITE(134152)); t201803; }); set(self, NM(2785), Value(t201804), SITE(134153)); t201804; });
(void)({ const bool t201805 = false; set(self, NM(3313), Value(t201805), SITE(134154)); t201805; });
Value k_91301 = ({ const Value t201807 = ({ const bool t201806 = !truthy(p_91289); !t201806 ? Value(t201806) : get(self, NM(1361), SITE(134155)); }); set(self, NM(3323), t201807, SITE(134156)); t201807; });
(void)({ const Value t201808 = self; ({ const Value t201809[] = {made(SHAPE(2116), {get(self, NM(2785), SITE(134157)), a2_91287, (truthy(k_91301) ? Value(double(i32(num(get(self, NM(924), SITE(134158)))) >> (u32(1.0) & 31))) : get(self, NM(924), SITE(134159))), (truthy(k_91301) ? Value(double(i32(num(get(self, NM(221), SITE(134160)))) >> (u32(1.0) & 31))) : get(self, NM(221), SITE(134161))), (truthy(k_91301) ? Value(({ double t201811 = ({ Value t201810 = get(self, NM(312), SITE(134162)); (num(t201810) * double(i32(num(get(self, NM(924), SITE(134163)))) >> (u32(1.0) & 31))); }); (t201811 / num(get(self, NM(924), SITE(134164)))); })) : get(self, NM(312), SITE(134165))), get(self, NM(1313), SITE(134166)), ({ const Value t201817 = ({ Arr* t201812 = array(1); spread(t201812, ({ const Value t201816 = ({ Value t201814; t201814 = ({ const Value t201815 = get(self, NM(3312), SITE(134167)); if (t201815.none()) goto L201813; invoke(t201815, NM(1333), SITE(134168), nullptr, uint32_t(0)); }); L201813: t201814; }); truthy(t201816) ? t201816 : Value(array()); })); Value{t201812}; }); ({ const Value t201818[] = {Value(function(w15214, "", 1, {}, 2))}; invoke(t201817, NM(501), SITE(134169), t201818, uint32_t(1)); }); }), Value(!!truthy(get(st4_91286, NM(2049), SITE(134170)))), (equal(goal_91292, ({ 0.0; undefined; })) ? st4_91286 : ({ Obj* t201819 = object(2); copyInto(t201819, st4_91286); t201819->put(NM(153), goal_91292); Value{t201819}; }))})}; invoke(t201808, NM(547), SITE(134171), t201809, uint32_t(1)); }); });
(void)({ const bool t201820 = false; set(self, NM(1313), Value(t201820), SITE(134172)); t201820; });
}
}
return undefined;
}
// pipe2 119866
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91625 = c[0]; Value x_91626 = c[1]; Value y_91627 = c[2]; Value t202385 = c[3]; if (t202385.undef()) t202385 = Value(2.6); Value r_91628 = t202385; 
(void)({ const Value t202386 = P15_91625; ({ const Value t202387[] = {({ const Value t202388[] = {x_91626, y_91627, r_91628}; call(G.ov2_4026, undefined, t202388, uint32_t(3)); }), TX(2619)}; invoke(t202386, NM(202), SITE(134522), t202387, uint32_t(2)); }); });
(void)({ const Value t202389 = P15_91625; ({ const Value t202390[] = {({ const Value t202391[] = {x_91626, y_91627, Value((num(r_91628) * 0.74))}; call(G.ov2_4026, undefined, t202391, uint32_t(3)); }), TX(242)}; invoke(t202389, NM(202), SITE(134523), t202390, uint32_t(2)); }); });
(void)({ const Value t202392 = P15_91625; ({ const Value t202393[] = {({ const Value t202394[] = {x_91626, y_91627, r_91628}; call(G.ov2_4026, undefined, t202394, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t202392, NM(204), SITE(134524), t202393, uint32_t(4)); }); });
return undefined;
}
// nose 120229
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91685 = c[0]; 
(void)({ Value t202634 = ({ const Value t202633[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_4024, undefined, t202633, uint32_t(4)); }); f4912(P15_91685, t202634, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202635 = P15_91685; ({ const Value t202636[] = {({ const Value t202637[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov2_4026, undefined, t202637, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t202635, NM(570), SITE(134593), t202636, uint32_t(4)); }); });
(void)({ const Value t202638 = P15_91685; ({ const Value t202639[] = {TX(1937), ({ const Value t202640[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_4024, undefined, t202640, uint32_t(4)); })}; invoke(t202638, NM(287), SITE(134594), t202639, uint32_t(2)); }); });
Value d_91686 = ({ const Value t202641[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_4027, undefined, t202641, uint32_t(7)); });
(void)({ const Value t202642[] = {P15_91685, d_91686, Value(55.0), Value(67.0)}; call(G.hole2_4050, undefined, t202642, uint32_t(4)); });
{ double x_91687 = 4.0;
for (; (x_91687 < 38.0); (void)(x_91687 = (x_91687 + 5.0))) {
(void)({ const Value t202644 = P15_91685; ({ const Value t202645[] = {glue({TX(260), Value(x_91687), TX(9029), Value((x_91687 + 1.2)), TX(9030)}), Value(0.7), TX(2619), Value(0.6)}; invoke(t202644, NM(570), SITE(134595), t202645, uint32_t(4)); }); });
} }
(void)({ const Value t202646 = P15_91685; ({ const Value t202647[] = {d_91686, Value(1.1), TX(2619), Value(0.85)}; invoke(t202646, NM(204), SITE(134596), t202647, uint32_t(4)); }); });
(void)({ const Value t202648[] = {P15_91685, ({ const Value t202649[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t202649, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4050, undefined, t202648, uint32_t(4)); });
(void)({ const Value t202650 = P15_91685; ({ const Value t202651[] = {({ const Value t202652[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov2_4026, undefined, t202652, uint32_t(4)); }), TX(242)}; invoke(t202650, NM(127), SITE(134597), t202651, uint32_t(2)); }); });
(void)f4922(P15_91685, 70.0, 32.0, 3.4);
return undefined;
}
// vents2 120876
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91816 = c[0]; Value x02_91817 = c[1]; Value x12_91818 = c[2]; Value y02_91819 = c[3]; Value y12_91820 = c[4]; Value n3_91821 = c[5]; Value t203285 = c[6]; if (t203285.undef()) t203285 = TX(242); Value col_91822 = t203285; 
Value d_91823 = ({ const Value t203286[] = {x02_91817, y02_91819, x12_91818, y12_91820, Value(1.5)}; call(G.bx2_4025, undefined, t203286, uint32_t(5)); });
(void)({ const Value t203287 = P15_91816; ({ const Value t203288[] = {d_91823, TX(2581), Value(0.55)}; invoke(t203287, NM(202), SITE(134785), t203288, uint32_t(3)); }); });
{ double i_91824 = 0.0;
for (; less(Value(i_91824), n3_91821, 0); (i_91824 = (i_91824 + 1.0))) {
{
Value y_91825 = ({ const Value t203290[] = {({ const Value t203291[] = {y02_91819, y12_91820, Value(((i_91824 + 0.5) / num(n3_91821)))}; call(G.I_4023, undefined, t203291, uint32_t(3)); })}; call(G.N4_4022, undefined, t203290, uint32_t(1)); });
(void)({ const Value t203292 = P15_91816; ({ const Value t203293[] = {glue({TX(260), add(x02_91817, Value(1.5)), TX(1), y_91825, TX(241), Value((num(x12_91818) - 1.5)), TX(1), y_91825}), Value(1.3), col_91822, Value(0.9)}; invoke(t203292, NM(204), SITE(134786), t203293, uint32_t(4)); }); });
}
} }
return undefined;
}
// keip 121690
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91948 = c[0]; Value y_91949 = c[1]; Value t204331 = c[2]; if (t204331.undef()) t204331 = Value(0.0); Value x_91950 = t204331; 
return ({ const Value t204332[] = {P15_91948, y_91949, TX(644), x_91950, G.KEI_4044}; call(G.plate5_7256, undefined, t204332, uint32_t(5)); });
}
// back 122656
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92108 = c[0]; 
(void)f4932(P15_92108, 117.0, 114.0, 364.0, made(SHAPE(2127), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t205139[] = {P15_92108, ({ const Value t205140[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4025, undefined, t205140, uint32_t(5)); }), Value(function(w15498, "", 0, {P15_92108}, 2))}; call(G.inside9_4032, undefined, t205139, uint32_t(3)); });
(void)({ const Value t205141 = P15_92108; ({ const Value t205142[] = {({ const Value t205143[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx2_4025, undefined, t205143, uint32_t(5)); }), Value(2.4), TX(363), Value(0.9)}; invoke(t205141, NM(204), SITE(135325), t205142, uint32_t(4)); }); });
(void)({ const Value t205144 = P15_92108; ({ const Value t205145[] = {TX(9188), Value(1.4), TX(242), Value(0.7)}; invoke(t205144, NM(204), SITE(135326), t205145, uint32_t(4)); }); });
{ double x_92116 = 10.0;
for (; (x_92116 < 120.0); (void)(x_92116 = (x_92116 + 20.0))) {
(void)({ const Value t205147 = P15_92108; ({ const Value t205148[] = {({ const Value t205149[] = {Value(x_92116), Value(368.0), Value(2.6)}; call(G.ov2_4026, undefined, t205149, uint32_t(3)); }), TX(365)}; invoke(t205147, NM(127), SITE(135327), t205148, uint32_t(2)); }); });
} }
{ double y_92117 = 122.0;
for (; (y_92117 < 360.0); (void)(y_92117 = (y_92117 + 20.0))) {
(void)({ const Value t205151 = P15_92108; ({ const Value t205152[] = {({ const Value t205153[] = {Value(120.6), Value(y_92117), Value(2.2)}; call(G.ov2_4026, undefined, t205153, uint32_t(3)); }), TX(365)}; invoke(t205151, NM(127), SITE(135328), t205152, uint32_t(2)); }); });
} }
Value d_92109 = ({ const Value t205154[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx2_4025, undefined, t205154, uint32_t(5)); });
(void)({ const Value t205155 = P15_92108; ({ const Value t205156[] = {d_92109, TX(363)}; invoke(t205155, NM(202), SITE(135329), t205156, uint32_t(2)); }); });
(void)({ const Value t205157 = P15_92108; ({ const Value t205158[] = {d_92109, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(263), Value(0.3)}), listed({Value(0.55), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t205157, NM(266), SITE(135330), t205158, uint32_t(4)); }); });
for (Walk t205159(listed({Value(58.0), Value(80.0), Value(102.0)})); t205159.next();) { Value x_92118 = t205159.now();
(void)f4911(P15_92108, (equal(x_92118, Value(58.0)) ? TX(2595) : (equal(x_92118, Value(80.0)) ? TX(1937) : TX(47))), x_92118, 86.0, 8.4, TX(2581), undefined);
}
{ double x_92119 = 10.0;
for (; (x_92119 < 120.0); (void)(x_92119 = (x_92119 + 16.0))) {
(void)({ const Value t205161 = P15_92108; ({ const Value t205162[] = {({ const Value t205163[] = {Value(x_92119), Value(67.0), Value(2.4)}; call(G.ov2_4026, undefined, t205163, uint32_t(3)); }), TX(46)}; invoke(t205161, NM(127), SITE(135331), t205162, uint32_t(2)); }); });
} }
(void)({ const Value t205164 = P15_92108; ({ const Value t205165[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t205164, NM(631), SITE(135332), t205165, uint32_t(4)); }); });
(void)({ const Value t205166 = P15_92108; ({ const Value t205167[] = {({ const Value t205168[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx2_4025, undefined, t205168, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t205166, NM(202), SITE(135333), t205167, uint32_t(2)); }); });
Value m3_92110 = ({ const Value t205169[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_4024, undefined, t205169, uint32_t(4)); });
(void)({ const Value t205170 = P15_92108; ({ const Value t205171[] = {m3_92110, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t205170, NM(127), SITE(135334), t205171, uint32_t(2)); }); });
(void)({ const Value t205172 = P15_92108; ({ const Value t205173[] = {m3_92110, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t205172, NM(1869), SITE(135335), t205173, uint32_t(4)); }); });
(void)({ const Value t205174 = P15_92108; ({ const Value t205175[] = {TX(9189), Value(1.4), TX(363), Value(0.7)}; invoke(t205174, NM(570), SITE(135336), t205175, uint32_t(4)); }); });
return undefined;
}
// first 122858
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92154 = c[0]; 
(void)({ const Value t205325 = P15_92154; ({ const Value t205326[] = {TX(9196), Value(2.6), TX(2619), Value(1.0)}; invoke(t205325, NM(204), SITE(135383), t205326, uint32_t(4)); }); });
(void)({ const Value t205327 = P15_92154; ({ const Value t205328[] = {({ const Value t205329[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx2_4025, undefined, t205329, uint32_t(4)); }), TX(2581)}; invoke(t205327, NM(127), SITE(135384), t205328, uint32_t(2)); }); });
return undefined;
}
// back 123041
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92201 = c[0]; 
(void)({ const Value t205561[] = {P15_92201, TX(9206)}; call(G.line5_4048, undefined, t205561, uint32_t(2)); });
(void)({ const Value t205562 = P15_92201; ({ const Value t205563[] = {({ const Value t205564[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_4027, undefined, t205564, uint32_t(5)); }), TX(356), Value(0.75)}; invoke(t205562, NM(202), SITE(135454), t205563, uint32_t(3)); }); });
(void)({ const Value t205565[] = {P15_92201, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(9019), Value(true), Value(2.4)}; call(G.lam_7252, undefined, t205565, uint32_t(5)); });
(void)({ const Value t205566 = P15_92201; ({ const Value t205567[] = {TX(362), ({ const Value t205568[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx2_4025, undefined, t205568, uint32_t(5)); })}; invoke(t205566, NM(287), SITE(135455), t205567, uint32_t(2)); }); });
(void)({ const Value t205569 = P15_92201; ({ const Value t205570[] = {({ const Value t205571[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx2_4025, undefined, t205571, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t205569, NM(202), SITE(135456), t205570, uint32_t(3)); }); });
return undefined;
}
// function 124762
Value w15665(const Call& c) { (void)c;     Value v_92539 = c[0]; 
return Value((std::fabs(num(get(v_92539, NM(7), SITE(136167)))) > 0.01));
}
// front 125022
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92614 = c[0]; 
Value B13_92615 = ({ const Value t208128[] = {G.S22_4164, TX(9462)}; call(G.hull4_4158, undefined, t208128, uint32_t(2)); });
(void)({ const Value t208129 = P15_92614; ({ const Value t208130[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t208129, NM(719), SITE(136346), t208130, uint32_t(3)); }); });
(void)({ const Value t208131 = P15_92614; ({ const Value t208132[] = {({ const Value t208133[] = {TX(9463)}; call(G.m_4157, undefined, t208133, uint32_t(1)); }), TX(242)}; invoke(t208131, NM(202), SITE(136347), t208132, uint32_t(2)); }); });
(void)({ const Value t208134 = P15_92614; ({ const Value t208135[] = {B13_92615}; invoke(t208134, NM(202), SITE(136348), t208135, uint32_t(1)); }); });
(void)({ const Value t208136[] = {P15_92614, B13_92615, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round11_4161, undefined, t208136, uint32_t(6)); });
(void)({ const Value t208137 = P15_92614; ({ const Value t208138[] = {({ const Value t208139[] = {TX(9464)}; call(G.m_4157, undefined, t208139, uint32_t(1)); }), TX(242)}; invoke(t208137, NM(202), SITE(136349), t208138, uint32_t(2)); }); });
(void)({ const Value t208140 = P15_92614; ({ const Value t208141[] = {({ const Value t208142[] = {TX(9465)}; call(G.m_4157, undefined, t208142, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208140, NM(266), SITE(136350), t208141, uint32_t(4)); }); });
(void)({ const Value t208143 = P15_92614; ({ const Value t208144[] = {({ const Value t208145[] = {TX(9466)}; call(G.s_4156, undefined, t208145, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208143, NM(570), SITE(136351), t208144, uint32_t(4)); }); });
Value K_92616 = ({ const Value t208146[] = {TX(9467)}; call(G.m_4157, undefined, t208146, uint32_t(1)); });
(void)({ const Value t208147 = P15_92614; ({ const Value t208148[] = {K_92616, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.22)}), listed({Value(0.35), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t208147, NM(266), SITE(136352), t208148, uint32_t(4)); }); });
(void)({ const Value t208149 = P15_92614; ({ const Value t208150[] = {({ const Value t208151[] = {TX(9468)}; call(G.s_4156, undefined, t208151, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t208149, NM(1869), SITE(136353), t208150, uint32_t(4)); }); });
(void)({ const Value t208152 = P15_92614; ({ const Value t208153[] = {({ const Value t208154[] = {TX(9469)}; call(G.s_4156, undefined, t208154, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208152, NM(570), SITE(136354), t208153, uint32_t(4)); }); });
(void)({ const Value t208155 = P15_92614; ({ const Value t208156[] = {({ const Value t208157[] = {TX(9470)}; call(G.s_4156, undefined, t208157, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.6), TX(356), Value(0.28)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t208155, NM(1869), SITE(136355), t208156, uint32_t(4)); }); });
(void)({ const Value t208158 = P15_92614; ({ const Value t208159[] = {({ const Value t208160[] = {TX(9471)}; call(G.s_4156, undefined, t208160, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.85)}; invoke(t208158, NM(204), SITE(136356), t208159, uint32_t(4)); }); });
(void)({ const Value t208161 = P15_92614; ({ const Value t208162[] = {({ const Value t208163[] = {TX(9472)}; call(G.s_4156, undefined, t208163, uint32_t(1)); }), TX(242)}; invoke(t208161, NM(127), SITE(136357), t208162, uint32_t(2)); }); });
(void)({ const Value t208164 = P15_92614; ({ const Value t208165[] = {({ const Value t208166[] = {TX(9473)}; call(G.s_4156, undefined, t208166, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t208164, NM(127), SITE(136358), t208165, uint32_t(3)); }); });
Value L3_92617 = ({ const Value t208167[] = {TX(9474)}; call(G.s_4156, undefined, t208167, uint32_t(1)); });
(void)({ const Value t208168 = P15_92614; ({ const Value t208169[] = {L3_92617, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t208168, NM(127), SITE(136359), t208169, uint32_t(2)); }); });
(void)({ const Value t208170 = P15_92614; ({ const Value t208171[] = {L3_92617, Value(0.4), TX(2576), Value(0.9)}; invoke(t208170, NM(570), SITE(136360), t208171, uint32_t(4)); }); });
(void)({ const Value t208172 = P15_92614; ({ const Value t208173[] = {L3_92617, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t208172, NM(1869), SITE(136361), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = P15_92614; ({ const Value t208175[] = {TX(212), ({ const Value t208176[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4159, undefined, t208176, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t208174, NM(287), SITE(136362), t208175, uint32_t(3)); }); });
(void)({ const Value t208177 = P15_92614; ({ const Value t208178[] = {({ const Value t208179[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4159, undefined, t208179, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t208177, NM(570), SITE(136363), t208178, uint32_t(4)); }); });
(void)({ const Value t208180 = P15_92614; ({ const Value t208181[] = {TX(8999), ({ const Value t208182[] = {TX(9475)}; call(G.s_4156, undefined, t208182, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t208180, NM(287), SITE(136364), t208181, uint32_t(3)); }); });
{ double y_92619 = 67.6;
for (; (y_92619 < 76.4); (void)(y_92619 = (y_92619 + 1.45))) {
(void)({ const Value t208184 = P15_92614; ({ const Value t208185[] = {glue({TX(9476), Value(y_92619), TX(9477), Value(y_92619)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t208184, NM(570), SITE(136365), t208185, uint32_t(4)); }); });
} }
(void)({ const Value t208186 = P15_92614; ({ const Value t208187[] = {TX(1937), ({ const Value t208188[] = {TX(9478)}; call(G.s_4156, undefined, t208188, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t208186, NM(287), SITE(136366), t208187, uint32_t(3)); }); });
(void)({ const Value t208189[] = {P15_92614, B13_92615, Value(44.0), Value(54.0), TX(289), Value(0.2)}; call(G.band5_4162, undefined, t208189, uint32_t(6)); });
(void)({ const Value t208190[] = {P15_92614, B13_92615, Value(18.0), Value(30.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t208190, uint32_t(6)); });
(void)({ const Value t208191 = P15_92614; ({ const Value t208192[] = {({ const Value t208193[] = {TX(9479)}; call(G.s_4156, undefined, t208193, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.32)}; invoke(t208191, NM(204), SITE(136367), t208192, uint32_t(4)); }); });
Value M7_92618 = ({ const Value t208194[] = {TX(9480)}; call(G.m_4157, undefined, t208194, uint32_t(1)); });
(void)({ const Value t208195 = P15_92614; ({ const Value t208196[] = {M7_92618, TX(242)}; invoke(t208195, NM(202), SITE(136368), t208196, uint32_t(2)); }); });
(void)({ const Value t208197 = P15_92614; ({ const Value t208198[] = {M7_92618, Value(0.5), TX(2576), Value(0.8)}; invoke(t208197, NM(204), SITE(136369), t208198, uint32_t(4)); }); });
(void)({ const Value t208199 = P15_92614; ({ const Value t208200[] = {({ const Value t208201[] = {TX(9481)}; call(G.s_4156, undefined, t208201, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t208199, NM(1869), SITE(136370), t208200, uint32_t(4)); }); });
{ double x_92620 = 32.0;
for (; (x_92620 < 70.0); (void)(x_92620 = (x_92620 + 2.4))) {
(void)({ const Value t208203 = P15_92614; ({ const Value t208204[] = {glue({TX(260), Value(x_92620), TX(9482), Value(x_92620), TX(9483)}), Value(0.25), TX(242), Value(0.7)}; invoke(t208203, NM(570), SITE(136371), t208204, uint32_t(4)); }); });
} }
(void)({ const Value t208205 = P15_92614; ({ const Value t208206[] = {({ const Value t208207[] = {TX(9484)}; call(G.m_4157, undefined, t208207, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t208205, NM(202), SITE(136372), t208206, uint32_t(2)); }); });
(void)({ const Value t208208 = P15_92614; ({ const Value t208209[] = {({ const Value t208210[] = {TX(9485)}; call(G.s_4156, undefined, t208210, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t208208, NM(570), SITE(136373), t208209, uint32_t(4)); }); });
(void)({ const Value t208211 = P15_92614; ({ const Value t208212[] = {({ const Value t208213[] = {TX(9486)}; call(G.s_4156, undefined, t208213, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t208211, NM(570), SITE(136374), t208212, uint32_t(4)); }); });
(void)({ const Value t208214 = P15_92614; ({ const Value t208215[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t208214, NM(631), SITE(136375), t208215, uint32_t(4)); }); });
(void)({ const Value t208216 = P15_92614; ({ const Value t208217[] = {({ const Value t208218[] = {TX(9487)}; call(G.s_4156, undefined, t208218, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208216, NM(570), SITE(136376), t208217, uint32_t(4)); }); });
return undefined;
}
// function 127021
Value w15768(const Call& c) { (void)c;     Value p_93233 = c[0]; 
return element(p_93233, 1.0);
}
// rear 130647
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93967 = c[0]; 
Value D10_93968 = ({ const Value t219030[] = {G.B23_4258}; call(G.sym_4232, undefined, t219030, uint32_t(1)); }); Value T5_93969 = (truthy(get(get(P15_93967, NM(143), SITE(140182)), NM(611), SITE(140183))) ? TX(2632) : TX(387));
(void)({ const Value t219031 = P15_93967; ({ const Value t219032[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t219031, NM(719), SITE(140184), t219032, uint32_t(3)); }); });
(void)({ const Value t219033 = P15_93967; ({ const Value t219034[] = {TX(11601), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t219033, NM(202), SITE(140185), t219034, uint32_t(2)); }); });
(void)({ const Value t219035 = P15_93967; ({ const Value t219036[] = {TX(11602), Value(0.5), TX(2603), Value(0.7)}; invoke(t219035, NM(204), SITE(140186), t219036, uint32_t(4)); }); });
(void)({ const Value t219037 = P15_93967; ({ const Value t219038[] = {D10_93968, T5_93969}; invoke(t219037, NM(202), SITE(140187), t219038, uint32_t(2)); }); });
(void)f15909(D10_93968, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_93967);
(void)({ const Value t219039 = P15_93967; ({ const Value t219040[] = {TX(11603), TX(242), Value(0.6)}; invoke(t219039, NM(202), SITE(140188), t219040, uint32_t(3)); }); });
(void)({ const Value t219041 = P15_93967; ({ const Value t219042[] = {TX(11604), TX(387)}; invoke(t219041, NM(127), SITE(140189), t219042, uint32_t(2)); }); });
(void)({ const Value t219043 = P15_93967; ({ const Value t219044[] = {TX(11604), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219043, NM(1869), SITE(140190), t219044, uint32_t(4)); }); });
(void)({ const Value t219045 = P15_93967; ({ const Value t219046[] = {TX(11605), Value(0.4), TX(242), Value(0.4)}; invoke(t219045, NM(570), SITE(140191), t219046, uint32_t(4)); }); });
Value C6_93971 = TX(11606);
(void)({ const Value t219047 = P15_93967; ({ const Value t219048[] = {C6_93971, TX(387)}; invoke(t219047, NM(127), SITE(140192), t219048, uint32_t(2)); }); });
(void)({ const Value t219049 = P15_93967; ({ const Value t219050[] = {TX(11607), T5_93969}; invoke(t219049, NM(127), SITE(140193), t219050, uint32_t(2)); }); });
(void)({ const Value t219051 = P15_93967; ({ const Value t219052[] = {C6_93971, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t219051, NM(1869), SITE(140194), t219052, uint32_t(4)); }); });
(void)({ const Value t219053 = P15_93967; ({ const Value t219054[] = {TX(11608), TX(242)}; invoke(t219053, NM(127), SITE(140195), t219054, uint32_t(2)); }); });
{ double i_93979 = 0.0;
for (; (i_93979 < 4.0); (i_93979 = (i_93979 + 1.0))) {
(void)({ const Value t219056 = P15_93967; ({ const Value t219057[] = {glue({TX(260), Value((62.6 - i_93979)), TX(1), Value((55.6 - (i_93979 * 7.0))), TX(11609)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219056, NM(570), SITE(140196), t219057, uint32_t(4)); }); });
} }
(void)({ const Value t219058 = P15_93967; ({ const Value t219059[] = {C6_93971, Value(0.4), TX(2576), Value(0.7)}; invoke(t219058, NM(570), SITE(140197), t219059, uint32_t(4)); }); });
Value O2_93972 = TX(11610);
(void)({ const Value t219060 = P15_93967; ({ const Value t219061[] = {O2_93972, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t219060, NM(202), SITE(140198), t219061, uint32_t(2)); }); });
(void)({ const Value t219062 = P15_93967; ({ const Value t219063[] = {O2_93972, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2603), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t219062, NM(266), SITE(140199), t219063, uint32_t(4)); }); });
(void)({ const Value t219064 = P15_93967; ({ const Value t219065[] = {TX(11611), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t219064, NM(202), SITE(140200), t219065, uint32_t(2)); }); });
(void)({ const Value t219066 = P15_93967; ({ const Value t219067[] = {({ const Value t219068[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4234, undefined, t219068, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t219066, NM(202), SITE(140201), t219067, uint32_t(2)); }); });
(void)({ const Value t219069 = P15_93967; ({ const Value t219070[] = {({ const Value t219071[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4234, undefined, t219071, uint32_t(3)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t219069, NM(204), SITE(140202), t219070, uint32_t(4)); }); });
(void)({ const Value t219072 = P15_93967; ({ const Value t219073[] = {({ const Value t219074[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4234, undefined, t219074, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t219072, NM(202), SITE(140203), t219073, uint32_t(2)); }); });
(void)({ const Value t219075 = P15_93967; ({ const Value t219076[] = {TX(11612), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t219075, NM(570), SITE(140204), t219076, uint32_t(4)); }); });
(void)({ const Value t219077 = P15_93967; ({ const Value t219078[] = {TX(11613), Value(0.4), TX(2619), Value(0.6)}; invoke(t219077, NM(570), SITE(140205), t219078, uint32_t(4)); }); });
(void)({ const Value t219079 = P15_93967; ({ const Value t219080[] = {TX(11614), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t219079, NM(570), SITE(140206), t219080, uint32_t(4)); }); });
(void)({ const Value t219081 = P15_93967; ({ const Value t219082[] = {TX(11615), TX(2619)}; invoke(t219081, NM(202), SITE(140207), t219082, uint32_t(2)); }); });
(void)({ const Value t219083 = P15_93967; ({ const Value t219084[] = {TX(11616), Value(0.4), TX(2576), Value(0.7)}; invoke(t219083, NM(204), SITE(140208), t219084, uint32_t(4)); }); });
(void)({ const Value t219085 = P15_93967; ({ const Value t219086[] = {({ const Value t219087[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_4235, undefined, t219087, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219085, NM(127), SITE(140209), t219086, uint32_t(2)); }); });
(void)({ const Value t219088 = P15_93967; ({ const Value t219089[] = {TX(1937), ({ const Value t219090[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_4235, undefined, t219090, uint32_t(5)); })}; invoke(t219088, NM(287), SITE(140210), t219089, uint32_t(2)); }); });
(void)({ const Value t219091 = P15_93967; ({ const Value t219092[] = {({ const Value t219093[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_4235, undefined, t219093, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219091, NM(127), SITE(140211), t219092, uint32_t(2)); }); });
(void)({ const Value t219094 = P15_93967; ({ const Value t219095[] = {TX(47), ({ const Value t219096[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_4235, undefined, t219096, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t219094, NM(287), SITE(140212), t219095, uint32_t(3)); }); });
(void)({ const Value t219097 = P15_93967; ({ const Value t219098[] = {({ const Value t219099[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_4235, undefined, t219099, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219097, NM(202), SITE(140213), t219098, uint32_t(2)); }); });
(void)({ const Value t219100 = P15_93967; ({ const Value t219101[] = {TX(362), ({ const Value t219102[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_4235, undefined, t219102, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t219100, NM(287), SITE(140214), t219101, uint32_t(3)); }); });
if (!truthy(get(get(P15_93967, NM(143), SITE(140215)), NM(1120), SITE(140216)))) {
{
(void)({ const Value t219103 = P15_93967; ({ const Value t219104[] = {TX(11617), Value(1.6), TX(242), Value(1.0)}; invoke(t219103, NM(570), SITE(140217), t219104, uint32_t(4)); }); });
(void)({ const Value t219105 = P15_93967; ({ const Value t219106[] = {TX(11618), Value(0.35), TX(2603), Value(0.8)}; invoke(t219105, NM(570), SITE(140218), t219106, uint32_t(4)); }); });
Value W9_93980 = TX(11619);
(void)({ const Value t219107 = P15_93967; ({ const Value t219108[] = {W9_93980, TX(387)}; invoke(t219107, NM(202), SITE(140219), t219108, uint32_t(2)); }); });
(void)({ const Value t219109 = P15_93967; ({ const Value t219110[] = {W9_93980, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(356), Value(0.85)}), listed({Value(0.45), TX(356), Value(0.3)}), listed({Value(0.8), TX(387), Value(0.0)}), listed({Value(0.9), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t219109, NM(266), SITE(140220), t219110, uint32_t(4)); }); });
(void)({ const Value t219111 = P15_93967; ({ const Value t219112[] = {W9_93980, Value(0.4), TX(2576), Value(0.7)}; invoke(t219111, NM(204), SITE(140221), t219112, uint32_t(4)); }); });
(void)({ const Value t219113 = P15_93967; ({ const Value t219114[] = {TX(11620), Value(0.4), TX(2576), Value(0.4)}; invoke(t219113, NM(204), SITE(140222), t219114, uint32_t(4)); }); });
for (Walk t219115(listed({Value(1.0), Value((-1.0))})); t219115.next();) { Value s2_93981 = t219115.now();
{
(void)({ const Value t219116 = P15_93967; ({ const Value t219117[] = {glue({TX(260), Value((num(s2_93981) * 90.6)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11622), Value((num(s2_93981) * 90.6)), TX(11623)}), TX(387)}; invoke(t219116, NM(202), SITE(140223), t219117, uint32_t(2)); }); });
(void)({ const Value t219118 = P15_93967; ({ const Value t219119[] = {glue({TX(260), Value((num(s2_93981) * 90.6)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11622), Value((num(s2_93981) * 90.6)), TX(11623)}), TX(356), Value(0.3)}; invoke(t219118, NM(202), SITE(140224), t219119, uint32_t(3)); }); });
(void)({ const Value t219120 = P15_93967; ({ const Value t219121[] = {glue({TX(260), Value((num(s2_93981) * 90.6)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11622), Value((num(s2_93981) * 90.6)), TX(11623)}), Value(0.35), TX(2576), Value(0.7)}; invoke(t219120, NM(204), SITE(140225), t219121, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t219122 = P15_93967; ({ const Value t219123[] = {TX(11624), TX(387)}; invoke(t219122, NM(127), SITE(140226), t219123, uint32_t(2)); }); });
(void)({ const Value t219124 = P15_93967; ({ const Value t219125[] = {TX(11625), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219124, NM(127), SITE(140227), t219125, uint32_t(2)); }); });
return undefined;
}
// front 131122
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94174 = c[0]; 
(void)({ const Value t219861 = P15_94174; ({ const Value t219862[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t219861, NM(719), SITE(140511), t219862, uint32_t(3)); }); });
(void)({ const Value t219863 = P15_94174; ({ const Value t219864[] = {TX(11754), TX(242)}; invoke(t219863, NM(202), SITE(140512), t219864, uint32_t(2)); }); });
Value O2_94175 = ({ const Value t219865[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4264, undefined, t219865, uint32_t(1)); });
(void)({ const Value t219866[] = {P15_94174, O2_94175, Value(85.0), Value(141.5), made(SHAPE(2146), {Value(0.34)})}; call(G.shell3_4268, undefined, t219866, uint32_t(5)); });
(void)({ const Value t219867[] = {P15_94174, ({ const Value t219868[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4264, undefined, t219868, uint32_t(1)); }), ({ const Value t219869[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4264, undefined, t219869, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane8_4269, undefined, t219867, uint32_t(5)); });
(void)({ const Value t219870 = P15_94174; ({ const Value t219871[] = {TX(11755), Value(1.0), TX(242)}; invoke(t219870, NM(204), SITE(140513), t219871, uint32_t(3)); }); });
(void)({ const Value t219872 = P15_94174; ({ const Value t219873[] = {TX(11756), Value(1.0), TX(242)}; invoke(t219872, NM(204), SITE(140514), t219873, uint32_t(3)); }); });
(void)({ const Value t219874 = P15_94174; ({ const Value t219875[] = {({ const Value t219876[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4264, undefined, t219876, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t219874, NM(266), SITE(140515), t219875, uint32_t(4)); }); });
(void)({ const Value t219877 = P15_94174; ({ const Value t219878[] = {TX(11757), Value(0.55), TX(2576), Value(0.8)}; invoke(t219877, NM(570), SITE(140516), t219878, uint32_t(4)); }); });
(void)({ const Value t219879 = P15_94174; ({ const Value t219880[] = {TX(11758), Value(0.5), TX(2576), Value(0.4)}; invoke(t219879, NM(570), SITE(140517), t219880, uint32_t(4)); }); });
(void)({ const Value t219881 = P15_94174; ({ const Value t219882[] = {TX(11759), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t219881, NM(1869), SITE(140518), t219882, uint32_t(4)); }); });
(void)({ const Value t219883 = P15_94174; ({ const Value t219884[] = {({ const Value t219885[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t219885, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t219883, NM(202), SITE(140519), t219884, uint32_t(3)); }); });
(void)({ const Value t219886 = P15_94174; ({ const Value t219887[] = {({ const Value t219888[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t219888, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t219886, NM(202), SITE(140520), t219887, uint32_t(3)); }); });
(void)({ const Value t219889 = P15_94174; ({ const Value t219890[] = {({ const Value t219891[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4264, undefined, t219891, uint32_t(1)); }), TX(242)}; invoke(t219889, NM(202), SITE(140521), t219890, uint32_t(2)); }); });
{ double y_94176 = 55.8;
for (; (y_94176 < 73.6); (void)(y_94176 = (y_94176 + 2.0))) {
(void)({ const Value t219893 = P15_94174; ({ const Value t219894[] = {glue({TX(11708), Value(y_94176), TX(241), Value((((y_94176 > 57.0) && (y_94176 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_94176)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t219893, NM(570), SITE(140522), t219894, uint32_t(4)); }); });
} }
(void)({ const Value t219895[] = {P15_94174, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4274, undefined, t219895, uint32_t(4)); });
(void)({ const Value t219896[] = {P15_94174, Value(62.0), Value(63.0), Value(8.3), TX(212)}; call(G.glassRound_4274, undefined, t219896, uint32_t(5)); });
(void)({ const Value t219897 = P15_94174; ({ const Value t219898[] = {({ const Value t219899[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4266, undefined, t219899, uint32_t(5)); }), TX(363)}; invoke(t219897, NM(127), SITE(140523), t219898, uint32_t(2)); }); });
(void)({ const Value t219900 = P15_94174; ({ const Value t219901[] = {({ const Value t219902[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4266, undefined, t219902, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219900, NM(1869), SITE(140524), t219901, uint32_t(4)); }); });
(void)({ const Value t219903 = P15_94174; ({ const Value t219904[] = {({ const Value t219905[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4266, undefined, t219905, uint32_t(5)); }), TX(242)}; invoke(t219903, NM(127), SITE(140525), t219904, uint32_t(2)); }); });
for (Walk t219906(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t219906.next();) { Value x_94177 = t219906.now();
(void)({ const Value t219907 = P15_94174; ({ const Value t219908[] = {glue({TX(260), x_94177, TX(11760), x_94177, TX(11761)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219907, NM(570), SITE(140526), t219908, uint32_t(4)); }); });
}
(void)({ const Value t219909 = P15_94174; ({ const Value t219910[] = {({ const Value t219911[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4264, undefined, t219911, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t219909, NM(266), SITE(140527), t219910, uint32_t(4)); }); });
(void)({ const Value t219912 = P15_94174; ({ const Value t219913[] = {TX(11762), Value(0.5), TX(242), Value(0.8)}; invoke(t219912, NM(570), SITE(140528), t219913, uint32_t(4)); }); });
(void)({ const Value t219914 = P15_94174; ({ const Value t219915[] = {({ const Value t219916[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4264, undefined, t219916, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t219914, NM(266), SITE(140529), t219915, uint32_t(4)); }); });
(void)({ const Value t219917 = P15_94174; ({ const Value t219918[] = {TX(11763), TX(242)}; invoke(t219917, NM(127), SITE(140530), t219918, uint32_t(2)); }); });
(void)({ const Value t219919 = P15_94174; ({ const Value t219920[] = {TX(1937), TX(11764)}; invoke(t219919, NM(287), SITE(140531), t219920, uint32_t(2)); }); });
for (Walk t219921(listed({Value(36.8), Value(38.5), Value(40.2)})); t219921.next();) { Value y_94178 = t219921.now();
(void)({ const Value t219922 = P15_94174; ({ const Value t219923[] = {glue({TX(11765), y_94178, TX(10116), y_94178}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219922, NM(570), SITE(140532), t219923, uint32_t(4)); }); });
}
(void)({ const Value t219924 = P15_94174; ({ const Value t219925[] = {({ const Value t219926[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4266, undefined, t219926, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219924, NM(127), SITE(140533), t219925, uint32_t(2)); }); });
{ double x_94179 = 41.0;
for (; (x_94179 < 54.0); (void)(x_94179 = (x_94179 + 1.8))) {
(void)({ const Value t219928 = P15_94174; ({ const Value t219929[] = {glue({TX(260), Value(x_94179), TX(11766), Value(x_94179), TX(11767)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219928, NM(570), SITE(140534), t219929, uint32_t(4)); }); });
} }
(void)({ const Value t219930 = P15_94174; ({ const Value t219931[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t219930, NM(631), SITE(140535), t219931, uint32_t(4)); }); });
(void)({ const Value t219932 = P15_94174; ({ const Value t219933[] = {({ const Value t219934[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4264, undefined, t219934, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t219932, NM(266), SITE(140536), t219933, uint32_t(4)); }); });
(void)({ const Value t219935 = P15_94174; ({ const Value t219936[] = {({ const Value t219937[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4266, undefined, t219937, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219935, NM(127), SITE(140537), t219936, uint32_t(3)); }); });
(void)({ const Value t219938 = P15_94174; ({ const Value t219939[] = {({ const Value t219940[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4266, undefined, t219940, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219938, NM(202), SITE(140538), t219939, uint32_t(3)); }); });
for (Walk t219941(listed({Value(24.4), Value(26.0)})); t219941.next();) { Value y_94180 = t219941.now();
(void)({ const Value t219942 = P15_94174; ({ const Value t219943[] = {glue({TX(11768), y_94180, TX(11769), y_94180}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t219942, NM(204), SITE(140539), t219943, uint32_t(4)); }); });
}
return undefined;
}
// rear 132433
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94449 = c[0]; 
(void)({ const Value t222142 = P15_94449; ({ const Value t222143[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t222142, NM(719), SITE(141393), t222143, uint32_t(3)); }); });
(void)({ const Value t222144 = P15_94449; ({ const Value t222145[] = {TX(12196), TX(242)}; invoke(t222144, NM(202), SITE(141394), t222145, uint32_t(2)); }); });
Value s2_94450 = TX(12197);
(void)({ const Value t222146 = P15_94449; ({ const Value t222147[] = {s2_94450, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t222146, NM(202), SITE(141395), t222147, uint32_t(2)); }); });
(void)({ const Value t222148 = P15_94449; ({ const Value t222149[] = {s2_94450, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t222148, NM(266), SITE(141396), t222149, uint32_t(4)); }); });
(void)({ const Value t222150 = P15_94449; ({ const Value t222151[] = {s2_94450, Value(0.4), TX(242), Value(0.8)}; invoke(t222150, NM(204), SITE(141397), t222151, uint32_t(4)); }); });
Value half6_94451 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_94452 = ({ Arr* t222152 = array(7); t222152->push(listed({Value(0.0), Value(27.4)})); t222152->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t222152->push(listed({Value(35.6), Value(30.8)})); t222152->push(listed({Value(42.0), Value(33.4)})); t222152->push(listed({Value(47.6), Value(31.2)})); t222152->push(listed({Value(50.0), Value(27.0)})); spread(t222152, half6_94451); Value{t222152}; });
(void)({ const Value t222153[] = {P15_94449, ({ const Value t222154[] = {o_94452}; call(G.hull5_4264, undefined, t222154, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2147), {Value(0.5), Value(0.4)})}; call(G.shell3_4268, undefined, t222153, uint32_t(5)); });
(void)({ const Value t222155[] = {P15_94449, TX(12198), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.28)}), listed({Value(0.78), TX(356), Value(0.12)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t222155, uint32_t(5)); });
(void)({ const Value t222156 = P15_94449; ({ const Value t222157[] = {TX(12199), Value(0.5), TX(289), Value(0.25)}; invoke(t222156, NM(204), SITE(141398), t222157, uint32_t(4)); }); });
Value g_94453 = ({ const Value t222158[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4264, undefined, t222158, uint32_t(1)); });
(void)({ const Value t222159 = P15_94449; ({ const Value t222160[] = {g_94453, TX(242)}; invoke(t222159, NM(202), SITE(141399), t222160, uint32_t(2)); }); });
Value q2_94454 = ({ const Value t222161[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4264, undefined, t222161, uint32_t(1)); });
(void)({ const Value t222162 = P15_94449; ({ const Value t222163[] = {q2_94454, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t222162, NM(266), SITE(141400), t222163, uint32_t(4)); }); });
{ double y_94458 = 105.0;
for (; (y_94458 < 123.0); (void)(y_94458 = (y_94458 + 1.7))) {
(void)({ const Value t222165 = P15_94449; ({ const Value t222166[] = {glue({TX(9508), Value(y_94458), TX(12200), Value(y_94458)}), Value(0.15), TX(242), Value(0.4)}; invoke(t222165, NM(204), SITE(141401), t222166, uint32_t(4)); }); });
} }
(void)({ const Value t222167 = P15_94449; ({ const Value t222168[] = {TX(12201), TX(242)}; invoke(t222167, NM(202), SITE(141402), t222168, uint32_t(2)); }); });
(void)({ const Value t222169 = P15_94449; ({ const Value t222170[] = {TX(12202), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222169, NM(204), SITE(141403), t222170, uint32_t(4)); }); });
(void)({ const Value t222171 = P15_94449; ({ const Value t222172[] = {({ const Value t222173[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t222173, uint32_t(5)); }), TX(242)}; invoke(t222171, NM(202), SITE(141404), t222172, uint32_t(2)); }); });
(void)({ const Value t222174 = P15_94449; ({ const Value t222175[] = {TX(12203), Value(0.45), TX(2576), Value(0.7)}; invoke(t222174, NM(570), SITE(141405), t222175, uint32_t(4)); }); });
(void)({ const Value t222176 = P15_94449; ({ const Value t222177[] = {({ const Value t222178[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4264, undefined, t222178, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.6), TX(289), Value(0.15)}), listed({Value(0.75), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t222176, NM(266), SITE(141406), t222177, uint32_t(4)); }); });
(void)({ const Value t222179 = P15_94449; ({ const Value t222180[] = {TX(12204), Value(0.4), TX(356), Value(0.5)}; invoke(t222179, NM(204), SITE(141407), t222180, uint32_t(4)); }); });
(void)({ const Value t222181 = P15_94449; ({ const Value t222182[] = {TX(12205), Value(0.9), TX(242), Value(0.85)}; invoke(t222181, NM(204), SITE(141408), t222182, uint32_t(4)); }); });
(void)({ const Value t222183 = P15_94449; ({ const Value t222184[] = {TX(12206), Value(0.6), TX(242), Value(0.8)}; invoke(t222183, NM(570), SITE(141409), t222184, uint32_t(4)); }); });
Value t_94455 = TX(12207);
(void)({ const Value t222185 = P15_94449; ({ const Value t222186[] = {t_94455, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t222185, NM(127), SITE(141410), t222186, uint32_t(2)); }); });
(void)({ const Value t222187 = P15_94449; ({ const Value t222188[] = {TX(47), TX(12208), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t222187, NM(287), SITE(141411), t222188, uint32_t(3)); }); });
(void)({ const Value t222189 = P15_94449; ({ const Value t222190[] = {TX(192), TX(12209), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222189, NM(287), SITE(141412), t222190, uint32_t(3)); }); });
(void)({ const Value t222191 = P15_94449; ({ const Value t222192[] = {TX(192), TX(12210), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222191, NM(287), SITE(141413), t222192, uint32_t(3)); }); });
if (!truthy(({ const Value t222193[] = {P15_94449, TX(192)}; call(G.on2_4270, undefined, t222193, uint32_t(2)); }))) {
{
(void)({ const Value t222194 = P15_94449; ({ const Value t222195[] = {TX(12208), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t222194, NM(1869), SITE(141414), t222195, uint32_t(4)); }); });
}
}
{ double i_94459 = 0.0;
for (; (i_94459 < 6.0); (i_94459 = (i_94459 + 1.0))) {
(void)({ const Value t222197 = P15_94449; ({ const Value t222198[] = {glue({TX(260), Value((56.0 + (i_94459 * 1.6))), TX(1), Value((82.0 + (i_94459 * 1.7))), TX(2599), Value((60.0 + i_94459)), TX(1), Value((83.0 + (i_94459 * 1.4))), TX(231), Value((64.0 + (i_94459 * 0.4))), TX(1), Value((83.4 + (i_94459 * 1.3))), TX(231), Value((70.0 - (i_94459 * 0.3))), TX(1), Value((82.6 + (i_94459 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t222197, NM(570), SITE(141415), t222198, uint32_t(4)); }); });
} }
(void)({ const Value t222199 = P15_94449; ({ const Value t222200[] = {t_94455, Value(0.4), TX(242), Value(0.7)}; invoke(t222199, NM(570), SITE(141416), t222200, uint32_t(4)); }); });
Value r_94456 = TX(12211);
(void)({ const Value t222201 = P15_94449; ({ const Value t222202[] = {r_94456, TX(356), Value(0.55)}; invoke(t222201, NM(127), SITE(141417), t222202, uint32_t(3)); }); });
(void)({ const Value t222203 = P15_94449; ({ const Value t222204[] = {TX(12212), TX(242)}; invoke(t222203, NM(127), SITE(141418), t222204, uint32_t(2)); }); });
(void)({ const Value t222205 = P15_94449; ({ const Value t222206[] = {TX(2595), TX(12213), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t222205, NM(287), SITE(141419), t222206, uint32_t(3)); }); });
(void)({ const Value t222207 = P15_94449; ({ const Value t222208[] = {TX(1937), TX(12214), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t222207, NM(287), SITE(141420), t222208, uint32_t(3)); }); });
for (Walk t222209(listed({Value(44.0), Value(47.2)})); t222209.next();) { Value x_94460 = t222209.now();
(void)({ const Value t222210 = P15_94449; ({ const Value t222211[] = {glue({TX(260), x_94460, TX(12215), x_94460, TX(12216)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t222210, NM(570), SITE(141421), t222211, uint32_t(4)); }); });
}
Value f3_94457 = TX(12217);
(void)({ const Value t222212 = P15_94449; ({ const Value t222213[] = {f3_94457, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.2), TX(356), Value(0.15)}), listed({Value(0.7), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t222212, NM(266), SITE(141422), t222213, uint32_t(4)); }); });
(void)({ const Value t222214 = P15_94449; ({ const Value t222215[] = {f3_94457, Value(0.4), TX(2576), Value(0.6)}; invoke(t222214, NM(204), SITE(141423), t222215, uint32_t(4)); }); });
(void)({ const Value t222216 = P15_94449; ({ const Value t222217[] = {({ const Value t222218[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t222218, uint32_t(5)); }), TX(242)}; invoke(t222216, NM(202), SITE(141424), t222217, uint32_t(2)); }); });
(void)({ const Value t222219 = P15_94449; ({ const Value t222220[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t222219, NM(631), SITE(141425), t222220, uint32_t(4)); }); });
(void)({ const Value t222221 = P15_94449; ({ const Value t222222[] = {TX(12218), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t222221, NM(127), SITE(141426), t222222, uint32_t(2)); }); });
(void)({ const Value t222223 = P15_94449; ({ const Value t222224[] = {TX(12219), Value(0.5), TX(2576), Value(0.8)}; invoke(t222223, NM(570), SITE(141427), t222224, uint32_t(4)); }); });
(void)({ const Value t222225 = P15_94449; ({ const Value t222226[] = {({ const Value t222227[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4267, undefined, t222227, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t222225, NM(127), SITE(141428), t222226, uint32_t(2)); }); });
(void)({ const Value t222228 = P15_94449; ({ const Value t222229[] = {({ const Value t222230[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4267, undefined, t222230, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t222228, NM(127), SITE(141429), t222229, uint32_t(2)); }); });
(void)({ const Value t222231 = P15_94449; ({ const Value t222232[] = {({ const Value t222233[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4267, undefined, t222233, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.45)})})}; invoke(t222231, NM(1869), SITE(141430), t222232, uint32_t(4)); }); });
(void)({ const Value t222234 = P15_94449; ({ const Value t222235[] = {({ const Value t222236[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4267, undefined, t222236, uint32_t(3)); }), TX(242)}; invoke(t222234, NM(127), SITE(141431), t222235, uint32_t(2)); }); });
(void)({ const Value t222237 = P15_94449; ({ const Value t222238[] = {({ const Value t222239[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4267, undefined, t222239, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t222237, NM(570), SITE(141432), t222238, uint32_t(4)); }); });
(void)({ const Value t222240 = P15_94449; ({ const Value t222241[] = {TX(12220), Value(0.35), TX(2576), Value(0.4)}; invoke(t222240, NM(570), SITE(141433), t222241, uint32_t(4)); }); });
return undefined;
}
// p 134019
Value f16053(double r_94927, double t_94928, double c2_94923, double s2_94924) { 
return glue({({ const Value t224874 = Value(((r_94927 * c2_94923) - (t_94928 * s2_94924))); ({ const Value t224875[] = {Value(2.0)}; invoke(t224874, NM(195), SITE(142469), t224875, uint32_t(1)); }); }), TX(1), ({ const Value t224876 = Value(((r_94927 * s2_94924) + (t_94928 * c2_94923))); ({ const Value t224877[] = {Value(2.0)}; invoke(t224876, NM(195), SITE(142470), t224877, uint32_t(1)); }); })});
}
// aero 136892
Value w16259(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96025 = c[0]; const Value t230100 = c[1]; needObject(t230100); Value len2_96026 = get(t230100, NM(59), SITE(144190)); Value top3_96027 = get(t230100, NM(13), SITE(144191)); Value tail3_96028 = c[2]; 
double z_96029 = (num(len2_96026) - 6.0); double y_96030 = 79.0;
(void)({ top3_96027; undefined; });
(void)({ const Value t230101 = s2_96025; ({ const Value t230102[] = {listed({listed({Value(0.0), Value(y_96030), Value((z_96029 - 14.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 12.0))})}), Value(24.0), TX(183), made(SHAPE(1003), {Value(18.0)})}; invoke(t230101, NM(870), SITE(144192), t230102, uint32_t(4)); }); });
(void)({ const Value t230103 = s2_96025; ({ const Value t230104[] = {listed({listed({Value(0.0), Value(y_96030), Value((z_96029 + 10.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 22.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 42.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2602), made(SHAPE(1003), {Value(16.0)})}; invoke(t230103, NM(870), SITE(144193), t230104, uint32_t(4)); }); });
(void)({ const Value t230105 = s2_96025; ({ const Value t230106[] = {listed({listed({Value(0.0), Value(y_96030), Value((z_96029 + 44.0))}), listed({Value(0.0), Value(y_96030), Value((z_96029 + 66.0))})}), Value(4.0), TX(2619), made(SHAPE(1003), {Value(10.0)})}; invoke(t230105, NM(870), SITE(144194), t230106, uint32_t(4)); }); });
{ double q2_96035 = 0.0;
for (; (q2_96035 < 9.0); (q2_96035 = (q2_96035 + 1.0))) {
{
double a2_96036 = (({ double t230108 = q2_96035; (t230108 * G.TAU58_4373); }) / 9.0); Value D10_96037 = listed({Value(std::sin(a2_96036)), Value(std::cos(a2_96036)), Value(0.0)}); Value X_96038 = listed({Value(std::cos(a2_96036)), Value((-std::sin(a2_96036))), Value(0.0)});
(void)({ const Value t230109 = s2_96025; ({ const Value t230110[] = {listed({f16260(20.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029), f16260(46.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029)}), Value(10.6), TX(13501), made(SHAPE(2179), {Value(10.0), Value(true), Value(false)})}; invoke(t230109, NM(870), SITE(144195), t230110, uint32_t(4)); }); });
(void)({ const Value t230111 = s2_96025; ({ const Value t230112[] = {listed({f16260(45.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029), f16260(52.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029), f16260(61.0, 0.0, 0.0, D10_96037, X_96038, y_96030, z_96029)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2602), made(SHAPE(1003), {Value(10.0)})}; invoke(t230111, NM(870), SITE(144196), t230112, uint32_t(4)); }); });
for (Walk t230113(listed({Value((-1.0)), Value(1.0)})); t230113.next();) { Value e_96045 = t230113.now();
{
(void)({ const Value t230114 = s2_96025; ({ const Value t230115[] = {listed({f16260(18.0, (num(e_96045) * 3.5), 15.0, D10_96037, X_96038, y_96030, z_96029), f16260(60.0, (num(e_96045) * 8.0), 9.0, D10_96037, X_96038, y_96030, z_96029)}), Value(1.1), TX(13502), made(SHAPE(1003), {Value(5.0)})}; invoke(t230114, NM(870), SITE(144197), t230115, uint32_t(4)); }); });
(void)({ const Value t230116 = s2_96025; ({ const Value t230117[] = {listed({f16260(58.0, (num(e_96045) * 8.0), 3.0, D10_96037, X_96038, y_96030, z_96029), f16260(66.0, (num(e_96045) * 8.0), 3.0, D10_96037, X_96038, y_96030, z_96029)}), Value(3.8), TX(13502), made(SHAPE(1003), {Value(7.0)})}; invoke(t230116, NM(870), SITE(144198), t230117, uint32_t(4)); }); });
}
}
(void)({ const Value t230118 = s2_96025; ({ const Value t230119[] = {listed({f16260(19.0, 11.0, (-8.0), D10_96037, X_96038, y_96030, z_96029), f16260(36.0, 14.0, (-13.0), D10_96037, X_96038, y_96030, z_96029), f16260(52.0, 9.0, (-11.0), D10_96037, X_96038, y_96030, z_96029)}), Value(2.7), TX(1832), made(SHAPE(2180), {Value(6.0), Value(false)})}; invoke(t230118, NM(870), SITE(144199), t230119, uint32_t(4)); }); });
}
} }
Value r0_96031 = ({ const Value t230120[] = {Value(0.14), tail3_96028}; call(G.at10_4381, undefined, t230120, uint32_t(2)); }); Value r12_96032 = ({ const Value t230121[] = {Value(1.18), tail3_96028}; call(G.at10_4381, undefined, t230121, uint32_t(2)); }); double n3_96033 = 6.0; Value L3_96034 = ({ const Value t230122 = global(NM(175), SITE(144200)); ({ const Value t230123[] = {made(SHAPE(12), {Value((n3_96033 + 1.0))}), Value(function(w16262, "", 2, {Value(n3_96033), r0_96031, r12_96032}, 2))}; invoke(t230122, NM(131), SITE(144201), t230123, uint32_t(2)); }); });
(void)({ const Value t230124 = s2_96025; ({ const Value t230125[] = {L3_96034, TX(387)}; invoke(t230124, NM(3346), SITE(144202), t230125, uint32_t(2)); }); });
for (Walk t230126(listed({Value(0.36), Value(0.96)})); t230126.next();) { Value x_96050 = t230126.now();
{
Value Z6_96051 = ({ const Value t230127[] = {x_96050, tail3_96028}; call(G.at10_4381, undefined, t230127, uint32_t(2)); }); double h4_96052 = 153.6;
(void)({ const Value t230128 = s2_96025; ({ const Value t230129[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_96051}), listed({Value((-52.0)), Value(147.0), Z6_96051}), listed({Value((-24.0)), Value(h4_96052), Z6_96051}), listed({Value(24.0), Value(h4_96052), Z6_96051}), listed({Value(52.0), Value(147.0), Z6_96051}), listed({Value(74.0), Value(118.0), Z6_96051})}), Value(0.8), TX(13503), made(SHAPE(1003), {Value(5.0)})}; invoke(t230128, NM(870), SITE(144203), t230129, uint32_t(4)); }); });
}
}
return undefined;
}
// function 137159
Value w16293(const Call& c) { (void)c;     Value c2_96161 = c[0]; 
return get(c2_96161, NM(34), SITE(144452));
}
// home 137340
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t230549; t230549 = ({ const Value t230550 = get(self, NM(164), SITE(144667)); if (t230550.none()) goto L230548; invoke(t230550, NM(3357), SITE(144668), nullptr, uint32_t(0)); }); L230548: t230549; });
(void)({ Value t230552; t230552 = ({ const Value t230553 = get(self, NM(664), SITE(144669)); if (t230553.none()) goto L230551; invoke(t230553, NM(3357), SITE(144670), nullptr, uint32_t(0)); }); L230551: t230552; });
(void)({ const Value t230555 = ({ const Value t230554 = null; set(self, NM(664), t230554, SITE(144671)); t230554; }); set(self, NM(164), t230555, SITE(144672)); t230555; });
(void)({ const Value t230557 = ({ const Value t230556[] = {made(SHAPE(1697), {get(self, NM(4), SITE(144673))}), Value(function(w16313, "", 0, {self}, 2))}; construct(G.Maker_4393, t230556, uint32_t(2)); }); set(self, NM(265), t230557, SITE(144674)); t230557; });
(void)({ const bool t230558 = true; set(get(self, NM(265), SITE(144675)), NM(125), Value(t230558), SITE(144676)); t230558; });
if (truthy(get(self, NM(1311), SITE(144677)))) {
{
(void)({ const Value t230559 = get(self, NM(265), SITE(144678)); ({ const Value t230560[] = {({ Obj* t230561 = object(2); copyInto(t230561, get(self, NM(1311), SITE(144679))); t230561->put(NM(2492), get(self, NM(1872), SITE(144680))); Value{t230561}; })}; invoke(t230559, NM(54), SITE(144681), t230560, uint32_t(1)); }); });
}
}
(void)({ const Value t230562 = get(self, NM(218), SITE(144682)); invoke(t230562, NM(199), SITE(144683), nullptr, uint32_t(0)); });
(void)({ const Value t230563 = get(self, NM(326), SITE(144684)); invoke(t230563, NM(199), SITE(144685), nullptr, uint32_t(0)); });
(void)({ const Value t230564 = get(self, NM(785), SITE(144686)); invoke(t230564, NM(199), SITE(144687), nullptr, uint32_t(0)); });
return undefined;
}
// function 137944
Value w16386(const Call& c) { (void)c;   const Value s2_96532 = c.fn->held_()[0];  Value h4_96535 = c[0]; 
return Value((less(s2_96532, get(h4_96535, NM(126), SITE(145362)), 1) && less(s2_96532, Value((num(get(h4_96535, NM(127), SITE(145363))) - 100.0)), 0)));
}
// function 140495
Value w16568(const Call& c) { (void)c;     Value a2_97748 = c[0]; Value b_97749 = c[1]; 
return Value(({ Value t234894 = get(b_97749, NM(78), SITE(148444)); (num(t234894) - num(get(a2_97748, NM(78), SITE(148445)))); }));
}
// body 141036
Value w16622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_98034 = c[0]; Value p_98035 = c[1]; Value a2_98036 = c[2]; Value pitch_98037 = c[3]; Value roll4_98038 = c[4]; Value lamps3_98039 = c[5]; Value K_98040 = c[6]; Value L3_98041 = c[7]; Value cheap_98042 = c[8]; Value bent2_98043 = c[9]; Value who3_98044 = c[10]; 
Value gl_98045 = get(self, NM(339), SITE(148993)); Value g_98046 = get(gl_98045, NM(266), SITE(148994)); Value e_98047 = get(self, NM(954), SITE(148995)); Value at15_98048 = listed({Value(({ Value t235525 = element(p_98035, 0.0); (num(t235525) - num(element(e_98047, 0.0))); })), Value(({ Value t235526 = element(p_98035, 1.0); (num(t235526) - num(element(e_98047, 1.0))); })), Value(({ Value t235527 = element(p_98035, 2.0); (num(t235527) - num(element(e_98047, 2.0))); }))}); Value turn6_98049 = ({ const Value t235528[] = {a2_98036, pitch_98037, roll4_98038}; call(G.turnOf2_4021, undefined, t235528, uint32_t(3)); }); Value sun_98050 = get(get(K_98040, NM(347), SITE(148996)), NM(292), SITE(148997));
if (truthy(get(self, NM(12), SITE(148998)))) {
{ double i_98053 = 0.0;
for (; (i_98053 < 3.0); (i_98053 = (i_98053 + 1.0))) {
(void)({ const Value t235530 = turn6_98049; const Value t235531 = Value(i_98053); const Value t235532 = element(t235530, t235531); const double t235533 = (num(t235532) * (-1.0)); put(t235530, t235531, Value(t235533)); t235533; });
} }
}
if (!equal(cheap_98042, Value(2.0))) {
{
(void)({ const Value t235534 = self; ({ const Value t235535[] = {at15_98048, turn6_98049, sh3_98034, Value((0.34 + (0.3 * num(get(L3_98041, NM(292), SITE(148999))))))}; invoke(t235534, NM(341), SITE(149000), t235535, uint32_t(4)); }); });
}
}
if (equal(cheap_98042, Value(3.0))) {
return undefined;
}
Value po_98051 = ({ const Value t235537 = self; Value t235536 = get(t235537, NM(3201), SITE(149001)); if (!truthy(t235536)) { t235536 = ({ const Value t235538[] = {Value(16.0)}; construct(global(NM(540), SITE(149003)), t235538, uint32_t(1)); }); set(t235537, NM(3201), t235536, SITE(149002)); } t235536; });
Value pc_98052 = ({ const Value t235540 = self; Value t235539 = get(t235540, NM(3464), SITE(149004)); if (!truthy(t235539)) { t235539 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t235540, NM(3464), t235539, SITE(149005)); } t235539; });
(void)({ const Value t235541 = po_98051; ({ const Value t235542[] = {Value(0.0)}; invoke(t235541, NM(182), SITE(149006), t235542, uint32_t(1)); }); });
(void)({ const Value t235543 = self; ({ const Value t235544[] = {at15_98048, po_98051, pc_98052, L3_98041, cheap_98042, Value(equal(sh3_98034, ({ Value t235546; t235546 = ({ const Value t235547 = get(get(self, NM(1121), SITE(149007)), NM(994), SITE(149008)); if (t235547.none()) goto L235545; get(t235547, NM(254), SITE(149009)); }); L235545: t235546; }))), (truthy(({ const Value t235550 = get(sh3_98034, NM(573), SITE(149011)); !truthy(t235550) ? t235550 : Value(!truthy(cheap_98042)); })) ? ({ const Value t235548 = self; ({ const Value t235549[] = {at15_98048}; invoke(t235548, NM(3465), SITE(149010), t235549, uint32_t(1)); }); }) : Value(0.0))}; invoke(t235543, NM(3466), SITE(149012), t235544, uint32_t(7)); }); });
(void)({ const Value t235551 = gl_98045; ({ const Value t235552[] = {get(sh3_98034, NM(1358), SITE(149013))}; invoke(t235551, NM(1063), SITE(149014), t235552, uint32_t(1)); }); });
(void)({ const Value t235553 = gl_98045; ({ const Value t235554[] = {TX(2596), made(SHAPE(2243), {Value(0.0), turn6_98049, ({ const Value t235558 = ({ Value t235556; t235556 = ({ const Value t235557 = bent2_98043; if (t235557.none()) goto L235555; get(t235557, NM(126), SITE(149015)); }); L235555: t235556; }); truthy(t235558) ? t235558 : G.NONE8_4561; }), ({ const Value t235562 = ({ Value t235560; t235560 = ({ const Value t235561 = bent2_98043; if (t235561.none()) goto L235559; get(t235561, NM(127), SITE(149016)); }); L235559: t235560; }); truthy(t235562) ? t235562 : G.NONE8_4561; }), po_98051, pc_98052, Value(1.0), Value(1.0), get(sh3_98034, NM(6), SITE(149017)), get(sh3_98034, NM(611), SITE(149018)), lamps3_98039, get(sh3_98034, NM(1685), SITE(149019)), listed({Value(({ double t235563 = std::sin(num(get(sun_98050, NM(353), SITE(149020)))); (t235563 * std::cos(num(get(sun_98050, NM(350), SITE(149021))))); })), Value(Jmax(0.05, std::sin(num(get(sun_98050, NM(350), SITE(149022)))))), Value(({ double t235564 = (-std::cos(num(get(sun_98050, NM(353), SITE(149023))))); (t235564 * std::cos(num(get(sun_98050, NM(350), SITE(149024))))); }))}), get(L3_98041, NM(292), SITE(149025)), Value((equal(cheap_98042, Value(2.0)) ? 0.0 : 1.0)), get(sh3_98034, NM(203), SITE(149026)), Value(5.0), G.NONE8_4561, get(self, NM(2276), SITE(149027)), get(self, NM(802), SITE(149028)), (truthy(get(sh3_98034, NM(573), SITE(149030))) ? ({ const Value t235565 = self; ({ const Value t235566[] = {at15_98048, turn6_98049, who3_98044}; invoke(t235565, NM(3470), SITE(149029), t235566, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t235553, NM(760), SITE(149031), t235554, uint32_t(2)); }); });
if (truthy(({ const Value t235571 = ({ const Value t235567 = get(sh3_98034, NM(826), SITE(149032)); !truthy(t235567) ? t235567 : element(get(self, NM(3439), SITE(149033)), 0.0); }); !truthy(t235571) ? t235571 : Value(equal(sh3_98034, ({ Value t235569; t235569 = ({ const Value t235570 = get(get(self, NM(1121), SITE(149034)), NM(994), SITE(149035)); if (t235570.none()) goto L235568; get(t235570, NM(254), SITE(149036)); }); L235568: t235569; }))); }))) {
{
(void)({ const Value t235572 = gl_98045; ({ const Value t235573[] = {TX(13581), get(self, NM(3439), SITE(149037))}; invoke(t235572, NM(200), SITE(149038), t235573, uint32_t(2)); }); });
(void)({ const Value t235574 = gl_98045; ({ const Value t235575[] = {TX(4661), get(sh3_98034, NM(826), SITE(149039))}; invoke(t235574, NM(200), SITE(149040), t235575, uint32_t(2)); }); });
(void)({ const Value t235576 = gl_98045; ({ const Value t235577[] = {TX(13582), get(get(gl_98045, NM(3438), SITE(149041)), NM(348), SITE(149042))}; invoke(t235576, NM(200), SITE(149043), t235577, uint32_t(2)); }); });
}
}
(void)({ const Value t235578 = gl_98045; ({ const Value t235579[] = {TX(642), at15_98048}; invoke(t235578, NM(200), SITE(149044), t235579, uint32_t(2)); }); });
if ((!truthy(get(sh3_98034, NM(573), SITE(149045))) && !truthy(cheap_98042))) {
{
(void)({ const Value t235580 = g_98046; ({ const Value t235581[] = {get(g_98046, NM(3373), SITE(149046))}; invoke(t235580, NM(1737), SITE(149047), t235581, uint32_t(1)); }); });
(void)({ const Value t235582 = g_98046; ({ const Value t235583[] = {(truthy(get(self, NM(12), SITE(149050))) ? get(g_98046, NM(3471), SITE(149048)) : get(g_98046, NM(3472), SITE(149049)))}; invoke(t235582, NM(3473), SITE(149051), t235583, uint32_t(1)); }); });
(void)({ const Value t235584 = gl_98045; ({ const Value t235585[] = {get(sh3_98034, NM(1797), SITE(149052))}; invoke(t235584, NM(334), SITE(149053), t235585, uint32_t(1)); }); });
(void)({ const Value t235586 = g_98046; ({ const Value t235587[] = {get(g_98046, NM(3373), SITE(149054))}; invoke(t235586, NM(1899), SITE(149055), t235587, uint32_t(1)); }); });
}
}
(void)({ const Value t235588 = gl_98045; ({ const Value t235589[] = {TX(840), Value(0.0)}; invoke(t235588, NM(200), SITE(149056), t235589, uint32_t(2)); }); });
(void)({ const Value t235590 = gl_98045; ({ const Value t235591[] = {get(sh3_98034, NM(1797), SITE(149057))}; invoke(t235590, NM(334), SITE(149058), t235591, uint32_t(1)); }); });
return undefined;
}
// function 141074
Value w16628(const Call& c) { (void)c;     Value l2_98085 = c[0]; 
return Value(equal(get(l2_98085, NM(57), SITE(149160)), TX(212)));
}
// door 142199
Value w16739(const Call& c) { (void)c;     Value D10_98604 = c[0]; 
(void)({ const Value t237276 = D10_98604; ({ const Value t237277[] = {({ const Value t237278 = D10_98604; ({ const Value t237279[] = {Value(0.0), Value(60.0)}; invoke(t237278, NM(1205), SITE(149972), t237279, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.82)}), listed({Value(0.6), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237276, NM(266), SITE(149973), t237277, uint32_t(2)); }); });
Value I2_98605 = TX(13720);
(void)({ const Value t237280 = D10_98604; ({ const Value t237281[] = {I2_98605, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237280, NM(202), SITE(149974), t237281, uint32_t(2)); }); });
(void)({ const Value t237282 = D10_98604; ({ const Value t237283[] = {I2_98605, listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237282, NM(266), SITE(149975), t237283, uint32_t(2)); }); });
(void)({ const Value t237284 = D10_98604; ({ const Value t237285[] = {I2_98605, Value(0.5), TX(242), Value(0.8)}; invoke(t237284, NM(48), SITE(149976), t237285, uint32_t(4)); }); });
for (Walk t237286(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t237286.next();) { const Value t237287 = listOf(t237286.now()); Value b_98606 = element(t237287, 0.0); Value h4_98607 = element(t237287, 1.0);
(void)({ const Value t237288 = D10_98604; ({ const Value t237289[] = {({ const Value t237290 = D10_98604; ({ const Value t237291[] = {b_98606, h4_98607, Value(0.6)}; invoke(t237290, NM(15), SITE(149977), t237291, uint32_t(3)); }); }), TX(2619)}; invoke(t237288, NM(202), SITE(149978), t237289, uint32_t(2)); }); });
}
(void)({ const Value t237292 = D10_98604; ({ const Value t237293[] = {TX(13721), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t237292, NM(204), SITE(149979), t237293, uint32_t(5)); }); });
(void)({ const Value t237294 = D10_98604; ({ const Value t237295[] = {({ const Value t237296 = D10_98604; ({ const Value t237297[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t237296, NM(113), SITE(149980), t237297, uint32_t(5)); }); }), TX(242)}; invoke(t237294, NM(202), SITE(149981), t237295, uint32_t(2)); }); });
(void)({ const Value t237298 = D10_98604; ({ const Value t237299[] = {TX(13722), Value(0.9), TX(2619), Value(1.0), Value(2.0)}; invoke(t237298, NM(204), SITE(149982), t237299, uint32_t(5)); }); });
return undefined;
}
// door 142730
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98703 = c[0]; 
(void)({ const Value t237919 = D10_98703; ({ const Value t237920[] = {TX(13586), Value(0.5), TX(242), Value(0.7)}; invoke(t237919, NM(204), SITE(150275), t237920, uint32_t(4)); }); });
{ double k_98705 = (-20.0);
for (; (k_98705 < 80.0); (void)(k_98705 = (k_98705 + 3.0))) {
{
(void)({ const Value t237922 = D10_98703; ({ const Value t237923[] = {listed({listed({Value(k_98705), Value(6.0)}), listed({Value((k_98705 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237922, NM(204), SITE(150276), t237923, uint32_t(4)); }); });
(void)({ const Value t237924 = D10_98703; ({ const Value t237925[] = {listed({listed({Value((k_98705 + 24.0)), Value(6.0)}), listed({Value(k_98705), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237924, NM(204), SITE(150277), t237925, uint32_t(4)); }); });
}
} }
Value I2_98704 = TX(13812);
(void)({ const Value t237926 = D10_98703; ({ const Value t237927[] = {I2_98704, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t237926, NM(202), SITE(150278), t237927, uint32_t(2)); }); });
(void)({ const Value t237928 = D10_98703; ({ const Value t237929[] = {I2_98704, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t237928, NM(48), SITE(150279), t237929, uint32_t(4)); }); });
(void)({ const Value t237930 = D10_98703; ({ const Value t237931[] = {TX(13813), Value(0.7), TX(242), Value(1.0), Value(3.0)}; invoke(t237930, NM(204), SITE(150280), t237931, uint32_t(5)); }); });
(void)({ const Value t237932 = D10_98703; ({ const Value t237933[] = {TX(13814), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t237932, NM(204), SITE(150281), t237933, uint32_t(5)); }); });
(void)({ const Value t237934[] = {D10_98703, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4588, undefined, t237934, uint32_t(6)); });
(void)({ const Value t237935 = D10_98703; ({ const Value t237936[] = {TX(13815), Value(0.4), TX(242), Value(0.8)}; invoke(t237935, NM(204), SITE(150282), t237936, uint32_t(4)); }); });
for (Walk t237937(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t237937.next();) { const Value t237938 = listOf(t237937.now()); Value b_98706 = element(t237938, 0.0); Value h4_98707 = element(t237938, 1.0);
(void)({ const Value t237939 = D10_98703; ({ const Value t237940[] = {({ const Value t237941 = D10_98703; ({ const Value t237942[] = {b_98706, h4_98707, Value(0.8)}; invoke(t237941, NM(15), SITE(150283), t237942, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t237939, NM(202), SITE(150284), t237940, uint32_t(3)); }); });
}
return undefined;
}
// m3 143950
Value f16871(Value s2_99190) { 
return (truthy(s2_99190) ? ({ const Value t239195 = ({ const Value t239193 = s2_99190; ({ const Value t239194[] = {TX(231)}; invoke(t239193, NM(20), SITE(151359), t239194, uint32_t(1)); }); }); ({ const Value t239196[] = {Value(function(w16872, "", 1, {}, 2))}; invoke(t239195, NM(16), SITE(151360), t239196, uint32_t(1)); }); }) : null);
}
// dust 144077
Value w16887(const Call& c) { Globals& G = *now_; (void)c;     Value o_99231 = c[0]; Value u_99232 = c[1]; 
bool leg3_99233 = (Jmod(num(u_99232), 2.2) > 1.1); double w_99234 = (std::sin(((num(u_99232) * G.TAU62_4642) * 2.6)) * 0.06);
(void)({ const Value t239268[] = {o_99231, Value((G.STAND2_4666 - (0.03 * double(leg3_99233)))), Value((leg3_99233 ? 26.0 : 6.0)), Value((leg3_99233 ? 30.0 : 22.0)), (leg3_99233 ? TX(13846) : TX(3970)), (leg3_99233 ? TX(13847) : TX(3970))}; call(G.pose2_4682, undefined, t239268, uint32_t(6)); });
(void)({ const Value t239269 = o_99231; const Value t239270 = Value(10.0); const Value t239271 = element(t239269, t239270); const Value t239272 = add(t239271, Value(w_99234)); put(t239269, t239270, t239272); t239272; });
(void)({ const Value t239273 = o_99231; const Value t239274 = Value(12.0); const Value t239275 = element(t239273, t239274); const double t239276 = (num(t239275) - w_99234); put(t239273, t239274, Value(t239276)); t239276; });
return undefined;
}
// clip 144368
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99324 = c[0]; Value u_99325 = c[1]; 
Value K_99326 = get(p_99324, NM(469), SITE(151526)); Value n3_99327 = lengthOf(K_99326, SITE(151527));
double i_99328 = 0.0;
while ((({ double t239612 = i_99328; (t239612 < (num(n3_99327) - 2.0)); }) && less(get(element(K_99326, (i_99328 + 1.0)), NM(153), SITE(151528)), u_99325, 2))) {
(i_99328 = (i_99328 + 1.0));
}
Value a2_99329 = element(K_99326, i_99328); Value b_99330 = element(K_99326, (i_99328 + 1.0)); double h4_99331 = ({ Value t239613 = get(b_99330, NM(153), SITE(151529)); (num(t239613) - num(get(a2_99329, NM(153), SITE(151530)))); }); Value f3_99332 = ({ const Value t239614[] = {Value(((num(u_99325) - num(get(a2_99329, NM(153), SITE(151531)))) / h4_99331))}; call(G.clamp19_4647, undefined, t239614, uint32_t(1)); }); Value z_99333 = element(K_99326, (i_99328 - 1.0)); Value e_99334 = element(K_99326, (i_99328 + 2.0)); double f22_99335 = (num(f3_99332) * num(f3_99332)); double f32_99336 = (f22_99335 * num(f3_99332));
{ double j_99337 = 0.0;
for (; (j_99337 < 15.0); (j_99337 = (j_99337 + 1.0))) {
{
Value v0_99338 = ({ Value t239616 = get(a2_99329, NM(188), SITE(151532)); element(t239616, j_99337); }); Value v1_99339 = ({ Value t239617 = get(b_99330, NM(188), SITE(151533)); element(t239617, j_99337); }); double d_99340 = ((num(v1_99339) - num(v0_99338)) / h4_99331);
double m0_99341 = 0.0; double m1_99342 = 0.0;
if (truthy(z_99333)) {
{
double q2_99344 = ({ double t239620 = (num(v0_99338) - num(({ Value t239618 = get(z_99333, NM(188), SITE(151534)); element(t239618, j_99337); }))); (t239620 / ({ Value t239619 = get(a2_99329, NM(153), SITE(151535)); (num(t239619) - num(get(z_99333, NM(153), SITE(151536)))); })); });
if (((q2_99344 * d_99340) > 0.0)) {
(void)(m0_99341 = (((2.0 * q2_99344) * d_99340) / (q2_99344 + d_99340)));
}
}
}
if (truthy(e_99334)) {
{
double q2_99345 = ({ double t239623 = (num(({ Value t239621 = get(e_99334, NM(188), SITE(151537)); element(t239621, j_99337); })) - num(v1_99339)); (t239623 / ({ Value t239622 = get(e_99334, NM(153), SITE(151538)); (num(t239622) - num(get(b_99330, NM(153), SITE(151539)))); })); });
if (((q2_99345 * d_99340) > 0.0)) {
(void)(m1_99342 = (((2.0 * q2_99345) * d_99340) / (q2_99345 + d_99340)));
}
}
}
double v_99343 = ({ double t239627 = ({ double t239626 = ({ double t239625 = ((((2.0 * f32_99336) - (3.0 * f22_99335)) + 1.0) * num(v0_99338)); (t239625 + ({ double t239624 = (num(add(Value((f32_99336 - (2.0 * f22_99335))), f3_99332)) * h4_99331); (t239624 * m0_99341); })); }); (t239626 + (((3.0 * f22_99335) - (2.0 * f32_99336)) * num(v1_99339))); }); (t239627 + (((f32_99336 - f22_99335) * h4_99331) * m1_99342)); });
if (({ double t239628 = j_99337; (t239628 < G.N7_4679); })) {
(void)({ Value t239630 = get(self, NM(146), SITE(151540)); ({ const double t239629 = v_99343; put(t239630, Value(j_99337), Value(t239629)); t239629; }); });
} else {
if ((j_99337 == 13.0)) {
(void)({ const Value t239631 = add(get(p_99324, NM(7), SITE(151541)), Value(v_99343)); set(self, NM(7), t239631, SITE(151542)); t239631; });
} else {
(void)({ const double t239632 = v_99343; set(self, NM(801), Value(t239632), SITE(151543)); t239632; });
}
}
}
} }
(void)({ Value t239634 = get(self, NM(146), SITE(151544)); ({ const double t239633 = 0.0; put(t239634, Value(G.N7_4679), Value(t239633)); t239633; }); });
if (truthy(get(p_99324, NM(486), SITE(151545)))) {
(void)({ const Value t239635 = get(self, NM(78), SITE(151546)); ({ const Value t239636[] = {get(self, NM(146), SITE(151547))}; invoke(t239635, NM(200), SITE(151548), t239636, uint32_t(1)); }); });
} else {
(void)({ const Value t239637 = self; ({ const Value t239638[] = {Value((num(u_99325) / 0.25))}; invoke(t239637, NM(427), SITE(151549), t239638, uint32_t(1)); }); });
}
(void)({ const Value t239639 = (less(f3_99332, Value(0.5), 0) ? get(a2_99329, NM(2538), SITE(151550)) : get(b_99330, NM(2538), SITE(151551))); set(self, NM(2538), t239639, SITE(151552)); t239639; });
return undefined;
}
// burns 145010
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99491 = c[0]; 
return Value(((!!truthy(get(self, NM(2060), SITE(152033))) && less(get(get(self, NM(2060), SITE(152034)), NM(1344), SITE(152035)), Value(0.55), 1)) && less(({ const Value t240110 = get(t_99491, NM(2447), SITE(152036)); !t240110.none() ? t240110 : Value(5.0); }), Value(0.05), 1)));
}
// marshal 145041
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99509 = c[0]; 
Value a2_99510 = ({ const Value t240173[] = {TX(2694), x_99509, Value(1.0)}; construct(G.Actor2_4687, t240173, uint32_t(3)); });
(void)({ const Value t240174 = get(self, NM(161), SITE(152080)); ({ const Value t240175[] = {a2_99510}; invoke(t240174, NM(2), SITE(152081), t240175, uint32_t(1)); }); });
return a2_99510;
}
// bits 146992
Value w17081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100562 = c[0]; Value q2_100563 = c[1]; 
Value f3_100564 = get(self, NM(539), SITE(154796)); Value B13_100565 = ({ Value t243364; t243364 = ({ const Value t243365 = f3_100564; if (t243365.none()) goto L243363; get(t243365, NM(644), SITE(154797)); }); L243363: t243364; });
if (!truthy(B13_100565)) {
return undefined;
}
Value H6_100566 = ({ const Value t243367 = self; Value t243366 = get(t243367, NM(1702), SITE(154798)); if (!truthy(t243366)) { t243366 = ({ const Value t243368[] = {Value(1500.0)}; construct(G.Heap_3984, t243368, uint32_t(1)); }); set(t243367, NM(1702), t243366, SITE(154799)); } t243366; }); Value e_100567 = get(A3_100562, NM(954), SITE(154800));
(void)({ const double t243369 = 0.0; set(H6_100566, NM(146), Value(t243369), SITE(154801)); t243369; });
Value body3_100568 = get(self, NM(297), SITE(154802)); Value COL2_100569 = made(SHAPE(2291), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_100570 = 0.0;
for (; ({ double t243371 = i_100570; less(Value(t243371), lengthOf(B13_100565, SITE(154803)), 0); }); (void)(i_100570 = (i_100570 + 11.0))) {
if (less(element(B13_100565, (i_100570 + 9.0)), Value(0.0), 1)) {
{
double j_100571 = ((i_100570 / 11.0) * 3.0); Value ty_100572 = element(B13_100565, (i_100570 + 8.0)); Value o_100573 = ({ const Value t243372 = self; ({ const Value t243373[] = {A3_100562, q2_100563, element(B13_100565, i_100570), element(get(f3_100564, NM(787), SITE(154804)), j_100571), element(B13_100565, (i_100570 + 1.0))}; invoke(t243372, NM(54), SITE(154805), t243373, uint32_t(5)); }); }); double dx_100574 = ({ Value t243374 = element(o_100573, 0.0); (num(t243374) - num(element(e_100567, 0.0))); }); double dy_100575 = ({ Value t243375 = element(o_100573, 1.0); (num(t243375) - num(element(e_100567, 1.0))); }); double dz_100576 = ({ Value t243376 = element(o_100573, 2.0); (num(t243376) - num(element(e_100567, 2.0))); }); double d_100577 = ((dx_100574 * dx_100574) + (dz_100576 * dz_100576));
if (((d_100577 > 14400.0) || (d_100577 < 1.4))) {
continue;
}
Value a2_100578 = element(B13_100565, (i_100570 + 6.0)); Value b_100579 = element(B13_100565, (i_100570 + 7.0)); Value c2_100580 = ({ const Value t243377 = element(COL2_100569, ty_100572); truthy(t243377) ? t243377 : body3_100568; }); Value h4_100581 = get(({ const Value t243378 = get(A3_100562, NM(1471), SITE(154806)); ({ const Value t243379[] = {({ Value t243380 = get(q2_100563, NM(54), SITE(154807)); add(t243380, element(B13_100565, i_100570)); }), Value(object())}; invoke(t243378, NM(54), SITE(154808), t243379, uint32_t(2)); }); }), NM(126), SITE(154809)); Value y_100582 = add(h4_100581, ((equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154814))) || equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154815)))) ? Value(({ double t243382 = (0.25 * std::sin(num(element(get(f3_100564, NM(787), SITE(154810)), (j_100571 + 2.0))))); (t243382 + (equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154812))) ? (0.6 * std::sin(num(({ double t243381 = (num(element(B13_100565, (i_100570 + 4.0))) * 0.35); add(Value(t243381), element(get(f3_100564, NM(787), SITE(154811)), (j_100571 + 2.0))); })))) : 0.0)); })) : element(get(f3_100564, NM(787), SITE(154813)), (j_100571 + 2.0)))); Value F7_100583 = listed({Value(std::sin(num(y_100582))), Value(0.0), Value((-std::cos(num(y_100582))))}); Value R5_100584 = listed({Value(std::cos(num(y_100582))), Value(0.0), Value(std::sin(num(y_100582)))});
Value st4_100585 = element(B13_100565, (i_100570 + 9.0)); bool lying5_100586 = less(st4_100585, Value(1.0), 1); bool disc_100587 = (((equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154816))) || equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154817)))) || equal(ty_100572, get(G.BIT_3862, NM(109), SITE(154818)))) || equal(ty_100572, get(G.BIT_3862, NM(38), SITE(154819))));

if (disc_100587) {
{
double wide4_100608 = ((equal(ty_100572, get(G.BIT_3862, NM(109), SITE(154821))) || equal(ty_100572, get(G.BIT_3862, NM(38), SITE(154822)))) ? 0.015 : (equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154820))) ? 0.1 : 0.08)); double N8_100609 = 10.0; Value E12_100610 = F7_100583; Value E2_100611 = (lying5_100586 ? R5_100584 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_100612 = (lying5_100586 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R5_100584); Value rim4_100613 = (equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154824))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154823))) ? null : c2_100580));
{ double n3_100614 = 0.0;
for (; (n3_100614 < N8_100609); (n3_100614 = (n3_100614 + 1.0))) {
{
double t0_100615 = ({ double t243385 = (-num(element(B13_100565, (i_100570 + 4.0)))); (t243385 + (({ double t243384 = n3_100614; (t243384 * G.TAU63_4723); }) / N8_100609)); }); double t1_100616 = (t0_100615 + (G.TAU63_4723 / N8_100609)); double c0_100617 = (std::cos(t0_100615) * num(a2_100578)); double s0_100618 = (std::sin(t0_100615) * num(a2_100578)); double c1_100619 = (std::cos(t1_100616) * num(a2_100578)); double s1_100620 = (std::sin(t1_100616) * num(a2_100578));
(void)({ const Value t243386 = H6_100566; ({ const Value t243387[] = {f17082(c0_100617, s0_100618, (-wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c1_100619, s1_100620, (-wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c1_100619, s1_100620, wide4_100608, E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c0_100617, s0_100618, wide4_100608, E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_100615))))))}; invoke(t243386, NM(1663), SITE(154825), t243387, uint32_t(5)); }); });
double m3_100621 = (equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154827))) ? 0.58 : (equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154826))) ? 0.66 : 0.02));
for (Walk t243388(listed({Value((-1.0)), Value(1.0)})); t243388.next();) { Value s2_100622 = t243388.now();
{
(void)({ const Value t243389 = H6_100566; ({ const Value t243390[] = {f17082(c0_100617, s0_100618, (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c1_100619, s1_100620, (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c1_100619 * m3_100621), (s1_100620 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c0_100617 * m3_100621), (s0_100618 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value(((equal(ty_100572, get(G.BIT_3862, NM(109), SITE(154828))) || equal(ty_100572, get(G.BIT_3862, NM(38), SITE(154829)))) ? (truthy(double(i32(n3_100614) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t243389, NM(1663), SITE(154830), t243390, uint32_t(5)); }); });
if (truthy(({ const Value t243391 = rim4_100613; !truthy(t243391) ? t243391 : Value(equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154831)))); }))) {
(void)({ const Value t243392 = H6_100566; ({ const Value t243393[] = {f17082((c0_100617 * m3_100621), (s0_100618 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c1_100619 * m3_100621), (s1_100620 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c1_100619 * 0.05), (s1_100620 * 0.05), ((num(s2_100622) * wide4_100608) * 0.7), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c0_100617 * 0.05), (s0_100618 * 0.05), ((num(s2_100622) * wide4_100608) * 0.7), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17083(rim4_100613, Value((truthy(double(i32(n3_100614) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t243392, NM(1663), SITE(154832), t243393, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_100590 = std::sin(num(element(B13_100565, (i_100570 + 4.0)))); double K_100591 = std::cos(num(element(B13_100565, (i_100570 + 4.0)))); Value E1_100592 = listed({Value((num(element(F7_100583, 0.0)) * K_100591)), Value(S37_100590), Value((num(element(F7_100583, 2.0)) * K_100591))}); Value E3_100593 = listed({Value(((-num(element(F7_100583, 0.0))) * S37_100590)), Value(K_100591), Value(((-num(element(F7_100583, 2.0))) * S37_100590))}); double across3_100594 = (equal(ty_100572, get(G.BIT_3862, NM(3239), SITE(154841))) ? (num(get(get(self, NM(160), SITE(154833)), NM(4), SITE(154834))) * 0.46) : (equal(ty_100572, get(G.BIT_3862, NM(662), SITE(154840))) ? 0.8 : ((((equal(ty_100572, get(G.BIT_3862, NM(870), SITE(154836))) || equal(ty_100572, get(G.BIT_3862, NM(3238), SITE(154837)))) || equal(ty_100572, get(G.BIT_3862, NM(3555), SITE(154838)))) || equal(ty_100572, get(G.BIT_3862, NM(1447), SITE(154839)))) ? (num(b_100579) * 0.7) : (equal(ty_100572, get(G.BIT_3862, NM(1205), SITE(154835))) ? 0.07 : (num(a2_100578) * 0.42))))); double L1_100595 = (equal(ty_100572, get(G.BIT_3862, NM(3239), SITE(154842))) ? 0.1 : (num(a2_100578) * 0.5)); double t_100596 = (equal(ty_100572, get(G.BIT_3862, NM(296), SITE(154844))) ? 0.003 : (equal(ty_100572, get(G.BIT_3862, NM(3234), SITE(154843))) ? 0.008 : Jmin(0.05, (num(b_100579) * 0.5)))); Value tone3_100597 = ({ const Value t243394[] = {Value((0.86 + (0.2 * num(element(E3_100593, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4720, undefined, t243394, uint32_t(3)); });
double skew_100598 = ((equal(ty_100572, get(G.BIT_3862, NM(3234), SITE(154845))) || equal(ty_100572, get(G.BIT_3862, NM(296), SITE(154846)))) ? 0.45 : 0.0);
(void)({ const Value t243395 = H6_100566; ({ const Value t243396[] = {f17082((-L1_100595), (-across3_100594), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17083(c2_100580, tone3_100597)}; invoke(t243395, NM(1663), SITE(154847), t243396, uint32_t(5)); }); });
if (!equal(ty_100572, get(G.BIT_3862, NM(296), SITE(154848)))) {
{
(void)({ const Value t243397 = H6_100566; ({ const Value t243398[] = {f17082((-L1_100595), (-across3_100594), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), ({ Value t243399 = (equal(ty_100572, get(G.BIT_3862, NM(3234), SITE(154849))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_100580); f17083(t243399, Value((num(tone3_100597) * 0.7))); })}; invoke(t243397, NM(1663), SITE(154850), t243398, uint32_t(5)); }); });
if ((t_100596 > 0.01)) {
{
(void)({ const Value t243400 = H6_100566; ({ const Value t243401[] = {f17082((-L1_100595), (-across3_100594), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((-L1_100595), (-across3_100594), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value(0.8))}; invoke(t243400, NM(1663), SITE(154851), t243401, uint32_t(5)); }); });
(void)({ const Value t243402 = H6_100566; ({ const Value t243403[] = {f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value(0.7))}; invoke(t243402, NM(1663), SITE(154852), t243403, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_100566, NM(146), SITE(154853)))) {
return undefined;
}
(void)({ const Value t243404 = get(A3_100562, NM(339), SITE(154854)); ({ const Value t243405[] = {TX(1847)}; invoke(t243404, NM(760), SITE(154855), t243405, uint32_t(1)); }); });
(void)({ const Value t243406 = get(A3_100562, NM(339), SITE(154856)); ({ const Value t243407[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243406, NM(200), SITE(154857), t243407, uint32_t(2)); }); });
(void)({ const Value t243408 = get(A3_100562, NM(339), SITE(154858)); ({ const Value t243409[] = {TX(2565), Value(1.0)}; invoke(t243408, NM(200), SITE(154859), t243409, uint32_t(2)); }); });
(void)({ const Value t243410 = get(A3_100562, NM(339), SITE(154860)); ({ const Value t243411[] = {TX(1847), get(H6_100566, NM(202), SITE(154861)), Value((num(get(H6_100566, NM(146), SITE(154862))) * 7.0))}; invoke(t243410, NM(942), SITE(154863), t243411, uint32_t(3)); }); });
return undefined;
}
// function 147520
Value w17136(const Call& c) { (void)c;   const Value h4_100875 = c.fn->held_()[0];  Value n3_100877 = c[0]; 
return ({ const Value t244138[] = {({ const Value t244139 = h4_100875; ({ const Value t244140[] = {n3_100877, add(n3_100877, Value(2.0))}; invoke(t244139, NM(232), SITE(155581), t244140, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(155580)), undefined, t244138, uint32_t(2)); });
}
// X 147788
double f17165(Value m3_101044, double eye4_101006, double k_101005) { 
return ((num(m3_101044) - eye4_101006) * k_101005);
}
Value w17165(const Call& c) { (void)c; const double eye4_101006 = num(c.fn->held_()[0]); const double k_101005 = num(c.fn->held_()[1]); return Value(f17165(c[0], eye4_101006, k_101005)); }
// function 148350
Value w17202(const Call& c) { (void)c;   const Value c2_101232 = c.fn->held_()[0];  Value h4_101233 = c[0]; 
return ({ const Value t245344 = h4_101233; const Value t245345 = element(t245344, Value(1.0)); ({ const Value t245346[] = {c2_101232}; call(t245345, t245344, t245346, uint32_t(1)); }); });
}
// mine3 148386
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value id_101244 = c[0]; Value k_101245 = c[1]; 
return ({ const Value t245375 = ({ const Value t245371 = ({ const Value t245370 = ({ const Value t245367 = k_101245; ({ const Value t245368[] = {({ const Value t245369[] = {id_101244}; call(G.pre_4773, undefined, t245369, uint32_t(1)); })}; invoke(t245367, NM(380), SITE(156816), t245368, uint32_t(1)); }); }); !truthy(t245370) ? t245370 : Value(!equal(k_101245, G.G16_4768)); }); !truthy(t245371) ? t245371 : Value(!equal(k_101245, G.HI_4769)); }); !truthy(t245375) ? t245375 : ({ const Value t245374 = id_101244; truthy(t245374) ? t245374 : Value(!truthy(({ const Value t245372 = regex(TX(13955), ""); ({ const Value t245373[] = {k_101245}; invoke(t245372, NM(231), SITE(156817), t245373, uint32_t(1)); }); }))); }); });
}
// now 148394
Value w17218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245397 = ({ const Value t245395 = get(G.D8_4777, NM(75), SITE(156830)); ({ const Value t245396[] = {Value(function(w17219, "", 1, {}, 2))}; invoke(t245395, NM(381), SITE(156831), t245396, uint32_t(1)); }); }); truthy(t245397) ? t245397 : element(get(G.D8_4777, NM(75), SITE(156832)), 0.0); });
}
// all5 148462
Value w17230(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245488 = G.store4_4778; ({ const Value t245489[] = {TX(2784), Value(object())}; invoke(t245488, NM(197), SITE(156915), t245489, uint32_t(2)); }); });
}
// function 150049
Value w17400(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_101764 = c.fn->held_()[0]; const Value m3_101763 = c.fn->held_()[1];  Value buf2_101766 = c[0]; 
(void)({ const bool t247445 = false; set(b_101764, NM(1001), Value(t247445), SITE(158857)); t247445; });
if (truthy(({ const Value t247450 = ({ const Value t247448 = ({ const bool t247446 = !truthy(buf2_101766); t247446 ? Value(t247446) : get(b_101764, NM(2210), SITE(158858)); }); truthy(t247448) ? t247448 : Value(!truthy(({ const Value t247447 = self; invoke(t247447, NM(3739), SITE(158859), nullptr, uint32_t(0)); }))); }); truthy(t247450) ? t247450 : Value(({ Value t247449 = get(self, NM(2070), SITE(158860)); !equal(t247449, get(get(self, NM(203), SITE(158861)), NM(2070), SITE(158862))); })); }))) {
{
(void)({ const bool t247451 = true; set(b_101764, NM(2210), Value(t247451), SITE(158863)); t247451; });
return undefined;
}
}
Value c2_101767 = get(self, NM(2070), SITE(158864)); Value s2_101768 = ({ const Value t247452 = c2_101767; invoke(t247452, NM(3758), SITE(158865), nullptr, uint32_t(0)); }); Value g_101769 = ({ const Value t247453 = c2_101767; invoke(t247453, NM(3753), SITE(158866), nullptr, uint32_t(0)); });
(void)({ const Value t247454 = buf2_101766; set(s2_101768, NM(1695), t247454, SITE(158867)); t247454; });
(void)({ const bool t247455 = true; set(s2_101768, NM(1079), Value(t247455), SITE(158868)); t247455; });
(void)({ const Value t247456 = element(get(m3_101763, NM(1079), SITE(158869)), 0.0); set(s2_101768, NM(3767), t247456, SITE(158870)); t247456; });
(void)({ const Value t247457 = element(get(m3_101763, NM(1079), SITE(158871)), 1.0); set(s2_101768, NM(3768), t247457, SITE(158872)); t247457; });
(void)({ const double t247458 = 0.0; set(get(g_101769, NM(790), SITE(158873)), NM(527), Value(t247458), SITE(158874)); t247458; });
(void)({ const Value t247459 = s2_101768; ({ const Value t247460[] = {g_101769}; invoke(t247459, NM(3745), SITE(158875), t247460, uint32_t(1)); }); });
(void)({ const Value t247461 = g_101769; ({ const Value t247462[] = {(equal(get(buf2_101766, NM(3764), SITE(158878)), Value(1.0)) ? get(self, NM(326), SITE(158876)) : get(self, NM(653), SITE(158877)))}; invoke(t247461, NM(3745), SITE(158879), t247462, uint32_t(1)); }); });
(void)({ const Value t247463 = Value(function(w17401, "", 0, {g_101769, s2_101768}, 2)); set(s2_101768, NM(3765), t247463, SITE(158880)); t247463; });
(void)({ const Value t247464 = s2_101768; ({ const Value t247465[] = {Value(0.0), ({ Value t247469 = element(get(m3_101763, NM(1079), SITE(158881)), 0.0); add(t247469, Value(({ Value t247468 = ({ const Value t247466 = self; invoke(t247466, NM(1305), SITE(158882), nullptr, uint32_t(0)); }); (num(t247468) * ({ Value t247467 = element(get(m3_101763, NM(1079), SITE(158883)), 1.0); (num(t247467) - num(element(get(m3_101763, NM(1079), SITE(158884)), 0.0))); })); }))); })}; invoke(t247464, NM(1074), SITE(158885), t247465, uint32_t(2)); }); });
(void)({ const Value t247470 = s2_101768; set(b_101764, NM(993), t247470, SITE(158886)); t247470; });
(void)({ const Value t247471 = g_101769; set(b_101764, NM(790), t247471, SITE(158887)); t247471; });
return undefined;
}
// function 150204
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value e_101852 = c[0]; 
return Value(({ double t247966 = ({ double t247964 = ({ Value t247961 = ({ Value t247959 = ({ const Value t247955[] = {e_101852, TX(6941)}; call(G.at13_4830, undefined, t247955, uint32_t(2)); }); add(t247959, Value(({ double t247958 = (truthy(get(e_101852, NM(1365), SITE(159187))) ? 1.0 : 0.0); (t247958 * num(({ const Value t247956 = e_101852; ({ const Value t247957[] = {TX(14145), TX(222), TX(1845)}; invoke(t247956, NM(54), SITE(159188), t247957, uint32_t(3)); }); }))); }))); }); (num(t247961) * num(({ Value t247960 = get(e_101852, NM(352), SITE(159189)); add(t247960, Value((0.6 * num(get(e_101852, NM(3774), SITE(159190)))))); }))); }); (t247964 * num(({ const Value t247962 = e_101852; ({ const Value t247963[] = {Value(90.0), Value(262.0)}; invoke(t247962, NM(422), SITE(159191), t247963, uint32_t(2)); }); }))); }); (t247966 * num(({ const Value t247965[] = {get(e_101852, NM(135), SITE(159192)), Value(13.0), Value(18.0)}; call(G.up3_4828, undefined, t247965, uint32_t(3)); }))); }));
}
// function 150226
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value e_101872 = c[0]; 
return Value((({ Value t248108 = ({ const Value t248105[] = {e_101872, TX(14153), TX(14155), TX(2130), TX(63)}; call(G.at13_4830, undefined, t248105, uint32_t(5)); }); (num(t248108) * num(({ const Value t248106 = e_101872; ({ const Value t248107[] = {Value(0.0), Value(5.0)}; invoke(t248106, NM(405), SITE(159261), t248107, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150231
Value w17479(const Call& c) { Globals& G = *now_; (void)c;     Value e_101877 = c[0]; 
return Value((({ Value t248143 = ({ Value t248140 = ({ const Value t248137 = e_101877; ({ const Value t248138[] = {TX(14151)}; invoke(t248137, NM(54), SITE(159274), t248138, uint32_t(1)); }); }); add(t248140, ({ const Value t248139[] = {e_101877, TX(14152)}; call(G.at13_4830, undefined, t248139, uint32_t(2)); })); }); (num(t248143) * num(({ Value t248142 = ({ Value t248141 = get(e_101877, NM(293), SITE(159275)); add(t248141, get(e_101877, NM(3774), SITE(159276))); }); add(t248142, Value((0.2 * num(get(e_101877, NM(352), SITE(159277)))))); }))); }) * 0.7));
}
// function 150378
Value w17613(const Call& c) { Globals& G = *now_; (void)c;     Value e_102014 = c[0]; 
return Value(({ Value t249036 = ({ const Value t249034[] = {e_102014}; call(G.eve5_4846, undefined, t249034, uint32_t(1)); }); (num(t249036) * num(({ const Value t249035[] = {e_102014}; call(G.dry5_4844, undefined, t249035, uint32_t(1)); }))); }));
}
// function 150558
Value w17733(const Call& c) { (void)c;     Value e_102139 = c[0]; 
return Value(({ double t249758 = ({ Value t249755 = ({ const Value t249752 = e_102139; ({ const Value t249753[] = {TX(1934), TX(3405), TX(1845)}; invoke(t249752, NM(54), SITE(160075), t249753, uint32_t(3)); }); }); (num(t249755) * num(({ Value t249754 = get(e_102139, NM(352), SITE(160076)); add(t249754, Value((0.6 * num(get(e_102139, NM(3774), SITE(160077)))))); }))); }); (t249758 * num(({ const Value t249756 = e_102139; ({ const Value t249757[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t249756, NM(422), SITE(160078), t249757, uint32_t(3)); }); }))); }));
}
// function 151451
Value w17884(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102592 = c[0]; 
return ({ const Value t251658 = self; ({ const Value t251659[] = {k2_102592}; invoke(t251658, NM(2890), SITE(161725), t251659, uint32_t(1)); }); });
}
// function 151568
Value w17894(const Call& c) { (void)c;     Value p_102642 = c[0]; 
return Value(!equal(get(p_102642, NM(2171), SITE(161900)), TX(238)));
}
// filter 152264
Value f17966(Value type_102953, double f3_102954, Value c2_102922) { 
Value q2_102955 = ({ const Value t252891 = c2_102922; invoke(t252891, NM(3754), SITE(162912), nullptr, uint32_t(0)); });
(void)({ const Value t252892 = type_102953; set(q2_102955, NM(120), t252892, SITE(162913)); t252892; });
(void)({ const double t252893 = f3_102954; set(get(q2_102955, NM(3755), SITE(162914)), NM(527), Value(t252893), SITE(162915)); t252893; });
(void)({ const double t252894 = (-6.0); set(get(q2_102955, NM(1191), SITE(162916)), NM(527), Value(t252894), SITE(162917)); t252894; });
return q2_102955;
}
// function 152932
Value w18089(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_103309 = c.fn->held_()[0];   
return ({ const Value t253985 = ({ Value t253977; t253977 = ({ const Value t253978 = self; const Value t253979 = get(t253978, NM(1486), SITE(163831)); if (t253979.none()) goto L253976; call(t253979, t253978, nullptr, uint32_t(0)); }); L253976: t253977; }); truthy(t253985) ? t253985 : ({ Value t253981; t253981 = ({ const Value t253982 = self; const Value t253983 = get(t253982, NM(3871), SITE(163832)); if (t253983.none()) goto L253980; ({ Arr* t253984 = array(1); spread(t253984, w_103309); const Value t253984r = call(t253983, t253982, t253984->a, uint32_t(t253984->n)); keep(t253984); t253984r; }); }); L253980: t253981; }); });
}
// function 153105
Value w18117(const Call& c) { (void)c;   const Value d_103381 = c.fn->held_()[0];  Value n3_103382 = c[0]; Value q2_103383 = c[1]; 
return Value((((num(n3_103382) * num(element(get(d_103381, NM(0), SITE(163993)), q2_103383))) * M_PI) / 30000.0));
}
// grade 154418
Value w18218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t255993 = (num(({ const Value t255987 = ({ const Value t255985 = global(NM(51), SITE(165535)); ({ const Value t255986[] = {G.GROUNDS_4791}; invoke(t255985, NM(1333), SITE(165536), t255986, uint32_t(1)); }); }); ({ const Value t255988[] = {get(self, NM(392), SITE(165537))}; invoke(t255987, NM(383), SITE(165538), t255988, uint32_t(1)); }); })) * 10000.0); (t255993 + (truthy(get(self, NM(376), SITE(165542))) ? 0.0 : ({ double t255992 = (1.0 + Jround((num(({ const Value t255989 = self; ({ const Value t255990[] = {Value(12.0)}; invoke(t255989, NM(61), SITE(165539), t255990, uint32_t(1)); }); })) * 12.0))); (t255992 + (100.0 * Jround((num(({ const Value t255991 = get(get(self, NM(151), SITE(165540)), NM(302), SITE(165541)); truthy(t255991) ? t255991 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 154694
Value w18251(const Call& c) { (void)c;     Value a2_104170 = c[0]; Value b_104171 = c[1]; 
return Value(({ Value t256515 = element(b_104171, 1.0); (num(t256515) - num(element(a2_104170, 1.0))); }));
}
// constructor 155150
Value w18314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104555 = c[0]; 
(void)({ const Value t257246 = world_104555; set(self, NM(4), t257246, SITE(166620)); t257246; });
(void)({ const double t257247 = 0.0; set(self, NM(706), Value(t257247), SITE(166621)); t257247; });
(void)({ const double t257248 = 0.0; set(self, NM(119), Value(t257248), SITE(166622)); t257248; });
(void)({ const double t257249 = 0.0; set(self, NM(569), Value(t257249), SITE(166623)); t257249; });
(void)({ const double t257250 = 0.0; set(self, NM(771), Value(t257250), SITE(166624)); t257250; });
(void)({ const double t257251 = 0.0; set(self, NM(1327), Value(t257251), SITE(166625)); t257251; });
(void)({ const Value t257252 = construct(G.Aside_1374, nullptr, uint32_t(0)); set(self, NM(2307), t257252, SITE(166626)); t257252; });
(void)({ const bool t257253 = false; set(self, NM(458), Value(t257253), SITE(166627)); t257253; });
(void)({ const bool t257254 = false; set(self, NM(1222), Value(t257254), SITE(166628)); t257254; });
(void)({ const bool t257255 = false; set(self, NM(391), Value(t257255), SITE(166629)); t257255; });
(void)({ const bool t257256 = false; set(self, NM(1235), Value(t257256), SITE(166630)); t257256; });
(void)({ const bool t257257 = false; set(self, NM(2950), Value(t257257), SITE(166631)); t257257; });
(void)({ const Value t257258 = null; set(self, NM(526), t257258, SITE(166632)); t257258; });
(void)({ const double t257259 = 0.0; set(self, NM(153), Value(t257259), SITE(166633)); t257259; });
(void)({ const Value t257260 = null; set(self, NM(1311), t257260, SITE(166634)); t257260; });
(void)({ const Value t257261 = null; set(self, NM(54), t257261, SITE(166635)); t257261; });
(void)({ const double t257262 = 0.0; set(self, NM(1423), Value(t257262), SITE(166636)); t257262; });
(void)({ const Value t257263 = made(SHAPE(2472), {TX(237), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(468), t257263, SITE(166637)); t257263; });
return self;
}
// lefty 156075
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1760), SITE(167854))) && !!truthy(get(self, NM(150), SITE(167855)))) && equal(get(get(get(self, NM(150), SITE(167856)), NM(79), SITE(167857)), NM(115), SITE(167858)), TX(13))) && !truthy(get(get(self, NM(150), SITE(167859)), NM(123), SITE(167860)))));
}
// afoot 156099
Value w18395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_104854 = ({ Value t258395; t258395 = ({ const Value t258396 = get(self, NM(581), SITE(167880)); if (t258396.none()) goto L258394; get(t258396, NM(126), SITE(167881)); }); L258394: t258395; }); Value f3_104855 = get(self, NM(468), SITE(167882));
return Value(((!!truthy(a2_104854) && !truthy(get(a2_104854, NM(1070), SITE(167883)))) || ((!!truthy(f3_104855) && (std::fabs(num(({ const Value t258397 = get(self, NM(1045), SITE(167884)); truthy(t258397) ? t258397 : Value(0.0); }))) < 0.3)) && (equal(get(f3_104855, NM(550), SITE(167885)), TX(107)) || (equal(get(f3_104855, NM(550), SITE(167886)), TX(980)) && !!truthy(get(f3_104855, NM(218), SITE(167887))))))));
}
// square 157185
Value w18503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105368 = c[0]; Value o_105369 = c[1]; 
Value B13_105370 = get(self, NM(1082), SITE(169955)); Value Q6_105371 = get(c2_105368, NM(726), SITE(169956)); Value px3_105372 = get(c2_105368, NM(1881), SITE(169957)); Value S37_105373 = get(c2_105368, NM(1139), SITE(169958));
(void)({ const Value t260154 = B13_105370; ({ const Value t260155[] = {Value(0.0)}; invoke(t260154, NM(182), SITE(169959), t260155, uint32_t(1)); }); });
(void)({ const Value t260156 = c2_105368; const Value t260158 = get(t260156, NM(1235), SITE(169960)); const Value t260159 = add(t260158, ({ const Value t260160 = self; ({ const Value t260161[] = {({ const Value t260162 = self; ({ const Value t260163[] = {get(c2_105368, NM(3957), SITE(169961))}; invoke(t260162, NM(1294), SITE(169962), t260163, uint32_t(1)); }); })}; invoke(t260160, NM(596), SITE(169963), t260161, uint32_t(1)); }); })); set(t260156, NM(1235), t260159, SITE(169964)); t260159; });
(void)({ const double t260165 = ({ Value t260164 = get(c2_105368, NM(1235), SITE(169965)); (num(t260164) * num(element(Q6_105371, 0.0))); }); put(B13_105370, Value(0.0), Value(t260165)); t260165; });
double last4_105374 = 0.0;
{ double k_105375 = 1.0;
for (; (k_105375 < 64.0); (k_105375 = (k_105375 + 1.0))) {
{
Value v_105376 = ({ const Value t260167 = self; ({ const Value t260168[] = {get(c2_105368, NM(2946), SITE(169966))}; invoke(t260167, NM(1294), SITE(169967), t260168, uint32_t(1)); }); }); double r_105377 = double(i32(num(v_105376)) >> (u32(4.0) & 31)); double s2_105378 = double(i32(num(v_105376)) & i32(15.0));
if (!truthy(s2_105378)) {
{
if ((r_105377 < 15.0)) {
break;
}
(void)(k_105375 = (k_105375 + 15.0));
continue;
}
}
(void)(k_105375 = (k_105375 + r_105377));
Value z_105379 = ({ Value t260169 = G.ZIG_4983; element(t260169, double(i32(k_105375) & i32(63.0))); });
(void)({ const double t260173 = ({ Value t260172 = ({ const Value t260170 = self; ({ const Value t260171[] = {Value(s2_105378)}; invoke(t260170, NM(596), SITE(169968), t260171, uint32_t(1)); }); }); (num(t260172) * num(element(Q6_105371, z_105379))); }); put(B13_105370, z_105379, Value(t260173)); t260173; });
(void)(last4_105374 = k_105375);
}
} }
if (!truthy(last4_105374)) {
{
double v_105380 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105370, 0.0), Value(128.0))))));
{ double y_105381 = 0.0;
for (; (y_105381 < 8.0); (y_105381 = (y_105381 + 1.0))) {
{ double x_105382 = 0.0;
for (; (x_105382 < 8.0); (x_105382 = (x_105382 + 1.0))) {
(void)({ const double t260177 = v_105380; put(px3_105372, ({ Value t260176 = add(o_105369, Value((y_105381 * num(S37_105373)))); add(t260176, Value(x_105382)); }), Value(t260177)); t260177; });
} }
} }
return undefined;
}
}
{ double i_105383 = 0.0;
for (; (i_105383 < 8.0); (i_105383 = (i_105383 + 1.0))) {
(void)({ const Value t260179 = self; ({ const Value t260180[] = {B13_105370, Value(i_105383), Value(8.0)}; invoke(t260179, NM(71), SITE(169969), t260180, uint32_t(3)); }); });
} }
{ double y_105384 = 0.0;
for (; (y_105384 < 8.0); (y_105384 = (y_105384 + 1.0))) {
{
(void)({ const Value t260182 = self; ({ const Value t260183[] = {B13_105370, Value((y_105384 * 8.0)), Value(1.0)}; invoke(t260182, NM(71), SITE(169970), t260183, uint32_t(3)); }); });
{ double x_105385 = 0.0;
for (; (x_105385 < 8.0); (x_105385 = (x_105385 + 1.0))) {
(void)({ Value t260188 = ({ Value t260186 = add(o_105369, Value((y_105384 * num(S37_105373)))); add(t260186, Value(x_105385)); }); ({ const double t260187 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105370, ({ double t260185 = (y_105384 * 8.0); (t260185 + x_105385); })), Value(128.0)))))); put(px3_105372, t260188, Value(t260187)); t260187; }); });
} }
}
} }
return undefined;
}
// clamp28 157274
Value w18507(const Call& c) { (void)c;     Value v_105451 = c[0]; Value t260258 = c[1]; if (t260258.undef()) t260258 = Value(0.0); Value a2_105452 = t260258; Value t260259 = c[2]; if (t260259.undef()) t260259 = Value(1.0); Value b_105453 = t260259; 
return (less(v_105451, a2_105452, 0) ? a2_105452 : (less(v_105451, b_105453, 1) ? b_105453 : v_105451));
}
// steer 157483
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_105524 = c[0]; 
if ((!equal(get(self, NM(1985), SITE(170263)), Value(0.0)) || (!equal(get(self, NM(1158), SITE(170264)), TX(4898)) && !equal(get(self, NM(1158), SITE(170265)), TX(14489))))) {
return undefined;
}
Value n3_105525 = ({ const Value t260518[] = {add(get(self, NM(549), SITE(170266)), side7_105524), Value(0.0), Value(2.0)}; call(G.clamp28_4988, undefined, t260518, uint32_t(3)); });
if (equal(n3_105525, get(self, NM(549), SITE(170267)))) {
{
(void)({ const Value t260519 = side7_105524; set(self, NM(2619), t260519, SITE(170268)); t260519; });
if (equal(get(self, NM(1158), SITE(170269)), TX(4898))) {
(void)({ const Value t260520 = self; ({ const Value t260521[] = {TX(255)}; invoke(t260520, NM(2190), SITE(170270), t260521, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t260522 = n3_105525; set(self, NM(549), t260522, SITE(170271)); t260522; });
(void)({ const Value t260523 = self; const Value t260525 = get(t260523, NM(2627), SITE(170272)); const double t260526 = double(i32(num(t260525)) | i32((less(side7_105524, Value(0.0), 0) ? 1.0 : 2.0))); set(t260523, NM(2627), Value(t260526), SITE(170273)); t260526; });
if (equal(get(self, NM(1158), SITE(170274)), TX(4898))) {
(void)({ const Value t260527 = self; ({ const Value t260528[] = {(equal(get(self, NM(2627), SITE(170275)), Value(3.0)) ? TX(47) : TX(2815))}; invoke(t260527, NM(2190), SITE(170276), t260528, uint32_t(1)); }); });
}
return undefined;
}
// draw 157610
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn6_105571 = c[0]; 
Value c2_105572 = get(self, NM(160), SITE(170452)); Value x_105573 = get(self, NM(1316), SITE(170453)); Value w_105574 = get(c2_105572, NM(3625), SITE(170454)); Value h4_105575 = get(c2_105572, NM(3671), SITE(170455)); double d_105576 = Jmin(2.5, num(({ const Value t260687 = global(NM(694), SITE(170456)); truthy(t260687) ? t260687 : Value(1.0); })));
if ((!truthy(w_105574) || !truthy(h4_105575))) {
return undefined;
}
double W9_105577 = Jround((num(w_105574) * d_105576)); double H6_105578 = Jround((num(h4_105575) * d_105576));
if ((!equal(get(c2_105572, NM(29), SITE(170457)), Value(W9_105577)) || !equal(get(c2_105572, NM(42), SITE(170458)), Value(H6_105578)))) {
{
(void)({ const double t260688 = W9_105577; set(c2_105572, NM(29), Value(t260688), SITE(170459)); t260688; });
(void)({ const double t260689 = H6_105578; set(c2_105572, NM(42), Value(t260689), SITE(170460)); t260689; });
(void)({ const Value t260690 = null; set(self, NM(266), t260690, SITE(170461)); t260690; });
}
}
bool flat11_105579 = less(w_105574, h4_105575, 1); double vx_105580 = (flat11_105579 ? (num(w_105574) * 0.33) : (num(w_105574) / 2.0)); double hy2_105581 = (flat11_105579 ? (num(h4_105575) * 0.47) : (num(h4_105575) * 0.585)); double foot8_105582 = (flat11_105579 ? (num(h4_105575) * 0.84) : (num(h4_105575) * 0.925)); double cw_105583 = (flat11_105579 ? Jmin(150.0, (num(h4_105575) * 0.33)) : ({ double t260691 = (num(w_105574) * 0.31); Jmin(t260691, (num(h4_105575) * 0.27)); })); double F7_105584 = 420.0; double Z6_105585 = 6.0; double high4_105586 = (((foot8_105582 - hy2_105581) * 1.9) / cw_105583); Value S37_105587 = get(self, NM(111), SITE(170462)); double bend3_105588 = ({ double t260692 = (0.0011 * std::sin((num(S37_105587) / 310.0))); (t260692 + (0.0007 * std::sin(((num(S37_105587) / 117.0) + 1.0)))); });
(void)({ const Value t260693 = x_105573; ({ const Value t260694[] = {Value(d_105576), Value(0.0), Value(0.0), Value(d_105576), Value(0.0), Value(0.0)}; invoke(t260693, NM(568), SITE(170463), t260694, uint32_t(6)); }); });
if (!truthy(get(self, NM(266), SITE(170464)))) {
(void)({ const Value t260697 = ({ const Value t260695 = self; ({ const Value t260696[] = {x_105573, w_105574, h4_105575, Value(hy2_105581), Value(vx_105580)}; invoke(t260695, NM(3966), SITE(170465), t260696, uint32_t(5)); }); }); set(self, NM(266), t260697, SITE(170466)); t260697; });
}
Value g_105589 = get(self, NM(266), SITE(170467)); double K_105590 = ((cw_105583 / 1.9) * Z6_105585); double me_105591 = ((num(get(self, NM(7), SITE(170468))) - 1.0) * 3.6); double eye4_105592 = (me_105591 * 0.6);
(void)({ const Value t260698 = get(g_105589, NM(347), SITE(170469)); set(x_105573, NM(27), t260698, SITE(170470)); t260698; });
(void)({ const Value t260699 = x_105573; ({ const Value t260700[] = {Value(0.0), Value(0.0), w_105574, Value((hy2_105581 + 1.0))}; invoke(t260699, NM(46), SITE(170471), t260700, uint32_t(4)); }); });
(void)({ const Value t260701 = get(g_105589, NM(292), SITE(170472)); set(x_105573, NM(27), t260701, SITE(170473)); t260701; });
(void)({ const Value t260702 = x_105573; ({ const Value t260703[] = {Value(0.0), Value(0.0), w_105574, Value((hy2_105581 + 1.0))}; invoke(t260702, NM(46), SITE(170474), t260703, uint32_t(4)); }); });
(void)({ const Value t260704 = self; const Value t260706 = get(t260704, NM(164), SITE(170475)); const Value t260707 = add(t260706, Value((((bend3_105588 * 33.0) * num(get(self, NM(2481), SITE(170476)))) * 420.0))); set(t260704, NM(164), t260707, SITE(170477)); t260707; });
{ double r_105605 = 0.0;
for (; (r_105605 < 3.0); (r_105605 = (r_105605 + 1.0))) {
{
double a2_105606 = (num(({ Value t260709 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t260709, r_105605); })) * (flat11_105579 ? 1.1 : 1.0)); double off3_105607 = ({ double t260714 = ({ double t260712 = ({ Value t260711 = get(self, NM(164), SITE(170478)); (num(t260711) * num(({ Value t260710 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t260710, r_105605); }))); }); (t260712 + (r_105605 * 400.0)); }); (t260714 + (eye4_105592 * num(({ Value t260713 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t260713, r_105605); })))); });
(void)({ const Value t260716 = ({ Value t260715 = get(g_105589, NM(1385), SITE(170479)); element(t260715, r_105605); }); set(x_105573, NM(27), t260716, SITE(170480)); t260716; });
(void)({ const Value t260717 = x_105573; invoke(t260717, NM(180), SITE(170481), nullptr, uint32_t(0)); });
(void)({ const Value t260718 = x_105573; ({ const Value t260719[] = {Value(0.0), Value((hy2_105581 + 1.0))}; invoke(t260718, NM(187), SITE(170482), t260719, uint32_t(2)); }); });
{ double i_105608 = 0.0;
for (; (i_105608 <= 44.0); (i_105608 = (i_105608 + 1.0))) {
{
double p_105609 = ((i_105608 * num(w_105574)) / 44.0); double u_105610 = ((p_105609 + off3_105607) / num(({ Value t260721 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t260721, r_105605); })));
(void)({ const Value t260722 = x_105573; ({ const Value t260723[] = {Value(p_105609), Value((hy2_105581 - (a2_105606 * ({ double t260724 = ((0.55 + (0.3 * std::sin(u_105610))) + (0.22 * std::sin(((u_105610 * 2.3) + r_105605)))); (t260724 + (0.12 * std::fabs(std::sin(((u_105610 * 4.1) + (2.0 * r_105605)))))); }))))}; invoke(t260722, NM(186), SITE(170483), t260723, uint32_t(2)); }); });
}
} }
(void)({ const Value t260725 = x_105573; ({ const Value t260726[] = {w_105574, Value((hy2_105581 + 1.0))}; invoke(t260725, NM(186), SITE(170484), t260726, uint32_t(2)); }); });
(void)({ const Value t260727 = x_105573; invoke(t260727, NM(182), SITE(170485), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260728 = get(g_105589, NM(79), SITE(170486)); set(x_105573, NM(27), t260728, SITE(170487)); t260728; });
(void)({ const Value t260729 = x_105573; ({ const Value t260730[] = {Value(0.0), Value(hy2_105581), w_105574, Value((num(h4_105575) - hy2_105581))}; invoke(t260729, NM(46), SITE(170488), t260730, uint32_t(4)); }); });
Value ZS_105595 = get(self, NM(3967), SITE(170489));

(void)f18560((-60.0), (-6.6), 9.0, 18.0, get(g_105589, NM(1329), SITE(170490)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560(6.6, 60.0, 9.0, 18.0, get(g_105589, NM(1329), SITE(170491)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559((-6.6), 6.6, get(g_105589, NM(821), SITE(170492)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559((-6.0), 6.0, get(g_105589, NM(439), SITE(170493)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560((-5.4), 5.4, 11.0, 37.0, TX(14515), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559((-5.55), (-5.38), get(g_105589, NM(49), SITE(170494)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559(5.38, 5.55, get(g_105589, NM(49), SITE(170495)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560((-1.88), (-1.72), 4.0, 12.0, get(g_105589, NM(49), SITE(170496)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560(1.72, 1.88, 4.0, 12.0, get(g_105589, NM(49), SITE(170497)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
for (Walk t260731(listed({Value((-1.0)), Value(1.0)})); t260731.next();) { Value s2_105626 = t260731.now();
{

{ double i_105635 = std::floor((num(add(S37_105587, Value(230.0))) / 13.0));
for (; ({ double t260733 = (i_105635 * 13.0); less(Value(t260733), add(S37_105587, Value(3.0)), 1); }); (i_105635 = (i_105635 - 1.0))) {
{
double z_105636 = ((i_105635 * 13.0) - num(S37_105587)); double j_105637 = Jmod(({ double t260734 = (i_105635 * 37.0); (t260734 + (less(s2_105626, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_105638 = (num(s2_105626) * (10.5 + (j_105637 * 1.15))); double u_105639 = (K_105590 / z_105636); Value a2_105640 = ({ const Value t260735[] = {Value(((230.0 - z_105636) / 70.0))}; call(G.clamp28_4988, undefined, t260735, uint32_t(1)); }); double tall2_105641 = (5.0 + (Jmod(j_105637, 5.0) * 1.1)); double q2_105642 = f18557(o_105638, Value(z_105636), vx_105580, eye4_105592, bend3_105588, K_105590); double y2_105643 = f18558(Value(z_105636), hy2_105581, high4_105586, K_105590);
if (((q2_105642 < ((-tall2_105641) * u_105639)) || less(Value(q2_105642), add(w_105574, Value((tall2_105641 * u_105639))), 1))) {
continue;
}
(void)({ const Value t260736 = a2_105640; set(x_105573, NM(30), t260736, SITE(170498)); t260736; });
(void)({ const Value t260737 = element(get(g_105589, NM(291), SITE(170499)), Jmod(j_105637, 3.0)); set(x_105573, NM(27), t260737, SITE(170500)); t260737; });
(void)({ const Value t260738 = x_105573; invoke(t260738, NM(180), SITE(170501), nullptr, uint32_t(0)); });
{ double k2_105644 = 0.0;
for (; (k2_105644 < 3.0); (k2_105644 = (k2_105644 + 1.0))) {
{
double b_105645 = (y2_105643 - ((tall2_105641 * u_105639) * (0.14 + (k2_105644 * 0.25)))); double e_105646 = ((tall2_105641 * u_105639) * (0.24 - (k2_105644 * 0.055)));
(void)({ const Value t260740 = x_105573; ({ const Value t260741[] = {Value((q2_105642 - e_105646)), Value(b_105645)}; invoke(t260740, NM(187), SITE(170502), t260741, uint32_t(2)); }); });
(void)({ const Value t260742 = x_105573; ({ const Value t260743[] = {Value(q2_105642), Value((b_105645 - ((tall2_105641 * u_105639) * 0.42)))}; invoke(t260742, NM(186), SITE(170503), t260743, uint32_t(2)); }); });
(void)({ const Value t260744 = x_105573; ({ const Value t260745[] = {Value((q2_105642 + e_105646)), Value(b_105645)}; invoke(t260744, NM(186), SITE(170504), t260745, uint32_t(2)); }); });
}
} }
(void)({ const Value t260746 = x_105573; invoke(t260746, NM(182), SITE(170505), nullptr, uint32_t(0)); });
(void)({ const Value t260747 = x_105573; ({ const Value t260748[] = {Value((q2_105642 - (0.12 * u_105639))), Value((y2_105643 - ((tall2_105641 * u_105639) * 0.16))), Value((0.24 * u_105639)), Value(((tall2_105641 * u_105639) * 0.17))}; invoke(t260747, NM(46), SITE(170506), t260748, uint32_t(4)); }); });
}
} }
(void)({ const double t260749 = 1.0; set(x_105573, NM(30), Value(t260749), SITE(170507)); t260749; });
(void)({ const Value t260750 = TX(14516); set(x_105573, NM(27), t260750, SITE(170508)); t260750; });
(void)({ const Value t260751 = x_105573; invoke(t260751, NM(180), SITE(170509), nullptr, uint32_t(0)); });
{ double i_105647 = std::ceil((num(add(S37_105587, Value(2.0))) / 4.0));
for (; (((i_105647 * 4.0) - num(S37_105587)) < 90.0); (i_105647 = (i_105647 + 1.0))) {
{
double z_105648 = ((i_105647 * 4.0) - num(S37_105587)); double u_105649 = (K_105590 / z_105648);
(void)({ const Value t260753 = x_105573; ({ const Value t260754[] = {Value((f18557((num(s2_105626) * 7.18), Value(z_105648), vx_105580, eye4_105592, bend3_105588, K_105590) - (0.05 * u_105649))), Value((f18558(Value(z_105648), hy2_105581, high4_105586, K_105590) - (0.7 * u_105649))), Value((0.1 * u_105649)), Value((0.7 * u_105649))}; invoke(t260753, NM(245), SITE(170510), t260754, uint32_t(4)); }); });
}
} }
(void)({ const Value t260755 = x_105573; invoke(t260755, NM(182), SITE(170511), nullptr, uint32_t(0)); });
(void)f18561(0.45, 0.78, TX(14517), x_105573, ZS_105595, K_105590, s2_105626, hy2_105581, high4_105586, vx_105580, eye4_105592, bend3_105588);
(void)f18561(0.7, 0.78, TX(1718), x_105573, ZS_105595, K_105590, s2_105626, hy2_105581, high4_105586, vx_105580, eye4_105592, bend3_105588);
(void)({ const Value t260756 = TX(14518); set(x_105573, NM(27), t260756, SITE(170512)); t260756; });
(void)({ const Value t260757 = x_105573; invoke(t260757, NM(180), SITE(170513), nullptr, uint32_t(0)); });
{ double i_105650 = std::ceil((num(add(S37_105587, Value(4.0))) / 25.0));
for (; (((i_105650 * 25.0) - num(S37_105587)) < 170.0); (i_105650 = (i_105650 + 1.0))) {
{
double z_105651 = ((i_105650 * 25.0) - num(S37_105587)); double u_105652 = (K_105590 / z_105651); double r_105653 = Jmax(0.7, (0.07 * u_105652));
(void)({ const Value t260759 = x_105573; ({ const Value t260760[] = {Value((f18557((num(s2_105626) * 6.9), Value(z_105651), vx_105580, eye4_105592, bend3_105588, K_105590) - r_105653)), Value(((f18558(Value(z_105651), hy2_105581, high4_105586, K_105590) - (0.95 * u_105652)) - r_105653)), Value((2.0 * r_105653)), Value((2.0 * r_105653))}; invoke(t260759, NM(245), SITE(170514), t260760, uint32_t(4)); }); });
}
} }
(void)({ const Value t260761 = x_105573; invoke(t260761, NM(182), SITE(170515), nullptr, uint32_t(0)); });
}
}
double cx_105598 = f18557(me_105591, Value(Z6_105585), vx_105580, eye4_105592, bend3_105588, K_105590); Value k_105599 = get(self, NM(1072), SITE(170516)); double y_105600 = f18558(Value(Z6_105585), hy2_105581, high4_105586, K_105590); Value lean5_105601 = ({ const Value t260762[] = {Value((num(get(self, NM(767), SITE(170517))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp28_4988, undefined, t260762, uint32_t(3)); });
(void)({ const Value t260763 = x_105573; invoke(t260763, NM(35), SITE(170518), nullptr, uint32_t(0)); });
(void)({ const Value t260764 = x_105573; ({ const Value t260765[] = {Value(cx_105598), Value(y_105600)}; invoke(t260764, NM(201), SITE(170519), t260765, uint32_t(2)); }); });
if (truthy(k_105599)) {
{
(void)({ const Value t260766 = x_105573; ({ const Value t260767[] = {Value(1.0), Value((num(lean5_105601) * 0.35)), Value(((-num(lean5_105601)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t260766, NM(1536), SITE(170520), t260767, uint32_t(6)); }); });
double u_105654 = (cw_105583 / num(get(k_105599, NM(326), SITE(170521))));
(void)({ const Value t260768 = x_105573; ({ const Value t260769[] = {get(k_105599, NM(160), SITE(170522)), Value(((-num(get(k_105599, NM(620), SITE(170523)))) * u_105654)), Value(((-num(get(k_105599, NM(479), SITE(170524)))) * u_105654)), Value((num(get(k_105599, NM(4), SITE(170525))) * u_105654)), Value((num(get(k_105599, NM(203), SITE(170526))) * u_105654))}; invoke(t260768, NM(47), SITE(170527), t260769, uint32_t(5)); }); });
(void)({ const Value t260770 = TX(623); set(x_105573, NM(238), t260770, SITE(170528)); t260770; });
for (Walk t260771(listed({Value((-1.0)), Value(1.0)})); t260771.next();) { Value q2_105655 = t260771.now();
{
(void)({ const Value t260772 = get(g_105589, NM(287), SITE(170529)); set(x_105573, NM(27), t260772, SITE(170530)); t260772; });
(void)({ const Value t260773 = x_105573; invoke(t260773, NM(35), SITE(170531), nullptr, uint32_t(0)); });
(void)({ const Value t260774 = x_105573; ({ const Value t260775[] = {Value(((num(q2_105655) * cw_105583) * 0.345)), Value(((-cw_105583) * 0.41))}; invoke(t260774, NM(201), SITE(170532), t260775, uint32_t(2)); }); });
(void)({ const Value t260776 = x_105573; ({ const Value t260777[] = {Value(((-cw_105583) * 0.2)), Value(((-cw_105583) * 0.2)), Value((cw_105583 * 0.4)), Value((cw_105583 * 0.4))}; invoke(t260776, NM(46), SITE(170533), t260777, uint32_t(4)); }); });
(void)({ const Value t260778 = x_105573; invoke(t260778, NM(40), SITE(170534), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t260779 = x_105573; invoke(t260779, NM(40), SITE(170535), nullptr, uint32_t(0)); });
if (truthy(get(g_105589, NM(76), SITE(170536)))) {
{
(void)({ const Value t260780 = get(g_105589, NM(76), SITE(170537)); set(x_105573, NM(27), t260780, SITE(170538)); t260780; });
(void)({ const Value t260781 = x_105573; ({ const Value t260782[] = {Value(0.0), Value((num(h4_105575) * 0.9)), w_105574, Value(((num(h4_105575) * 0.1) + 1.0))}; invoke(t260781, NM(46), SITE(170539), t260782, uint32_t(4)); }); });
}
}
(void)({ const Value t260783 = self; ({ const Value t260784[] = {x_105573, Value((flat11_105579 ? vx_105580 : (num(w_105574) / 2.0))), Value((flat11_105579 ? (hy2_105581 * 0.56) : ((hy2_105581 - Jmin(86.0, (hy2_105581 * 0.235))) - 12.0))), Value((flat11_105579 ? Jmin(74.0, (hy2_105581 * 0.34)) : Jmin(86.0, (hy2_105581 * 0.235)))), turn6_105571, Value(flat11_105579)}; invoke(t260783, NM(2428), SITE(170540), t260784, uint32_t(6)); }); });
return undefined;
}
// codes 157854
Value w18567(const Call& c) { (void)c;     Value s2_105706 = c[0]; 
return (truthy(s2_105706) ? ({ const Value t260932 = s2_105706; ({ const Value t260933[] = {TX(1)}; invoke(t260932, NM(20), SITE(170634), t260933, uint32_t(1)); }); }) : Value(array()));
}
// function 158030
Value w18597(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105766 = c.fn->held_()[0];  Value c2_105772 = c[0]; 
return ({ const Value t261167 = self; ({ const Value t261168[] = {p_105766, c2_105772}; invoke(t261167, NM(1664), SITE(170842), t261168, uint32_t(2)); }); });
}
// function 158210
Value w18614(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_105831 = c[0]; 
return Value(({ Value t261369 = get(h4_105831, NM(127), SITE(171016)); less(t261369, get(self, NM(562), SITE(171017)), 1); }));
}
// tease 158853
Value w18632(const Call& c) { (void)c;      
return TX(14571);
}
// then 159515
Value w18824(const Call& c) { (void)c;     Value x_106036 = c[0]; Value k_106037 = c[1]; 
return (equal(k_106037, TX(2215)) ? listed({listed({TX(2), TX(15341)}), listed({TX(327), TX(15342)}), listed({TX(2), TX(15343)})}) : listed({listed({TX(2), TX(15344)})}));
}
// log 159523
Value w18826(const Call& c) { (void)c;     Value x_106041 = c[0]; Value k_106042 = c[1]; 
return (equal(k_106042, TX(2215)) ? TX(15345) : TX(15346));
}
// kindOf7 160083
Value w18934(const Call& c) { Globals& G = *now_; (void)c;     Value i_106181 = c[0]; 
return ({ const Value t261670 = ({ Value t261668; t261668 = ({ const Value t261669 = element(G.CARS4_5070, i_106181); if (t261669.none()) goto L261667; get(t261669, NM(57), SITE(171446)); }); L261667: t261668; }); truthy(t261670) ? t261670 : TX(2596); });
}
// edgeOf4 160187
Value w18952(const Call& c) { Globals& G = *now_; (void)c;     Value id_106208 = c[0]; Value m3_106209 = c[1]; Value s2_106210 = c[2]; 
return Value(({ double t261727 = ({ double t261725 = (num(element(G.EDGE5_5124, id_106208)) - 0.08); (t261725 + (0.07 * num(({ const Value t261724 = get(m3_106209, NM(2226), SITE(171473)); truthy(t261724) ? t261724 : Value(0.0); })))); }); (t261727 + (0.02 * Jmin(6.0, num(({ const Value t261726 = get(get(s2_106210, NM(2006), SITE(171474)), NM(1582), SITE(171475)); truthy(t261726) ? t261726 : Value(0.0); }))))); }));
}
// basis 160351
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106300 = c[0]; Value t261885 = c[1]; if (t261885.undef()) t261885 = Value(2.0); Value dist_106301 = t261885; Value t261886 = c[2]; if (t261886.undef()) t261886 = TX(2); Value ground5_106302 = t261886; 
Value n3_106303 = lengthOf(({ const Value t261887[] = {car3_106300, dist_106301, ground5_106302}; call(G.lastRuns_5166, undefined, t261887, uint32_t(3)); }), SITE(171595));
if (truthy(n3_106303)) {
return (less(n3_106303, Value(1.0), 1) ? TX(2968) : TX(2470));
}
return (truthy(({ const Value t261892 = ({ const Value t261888 = listed({dist_106301, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t261889[] = {Value(function(w18997, "", 1, {car3_106300}, 2))}; invoke(t261888, NM(56), SITE(171596), t261889, uint32_t(1)); }); }); truthy(t261892) ? t261892 : ({ const Value t261891 = ground5_106302; !truthy(t261891) ? t261891 : lengthOf(({ const Value t261890[] = {car3_106300, dist_106301}; call(G.lastRuns_5166, undefined, t261890, uint32_t(2)); }), SITE(171597)); }); })) ? TX(2847) : TX(15156));
}
// sellsFor 160738
Value w19072(const Call& c) { Globals& G = *now_; (void)c;     Value i_106420 = c[0]; Value l_106421 = c[1]; 
Value c2_106422 = element(G.CARS4_5070, i_106420); Value b_106423 = ({ const Value t262127[] = {i_106420}; call(G.bodyOf_119, undefined, t262127, uint32_t(1)); });
return ({ const bool t262131 = !truthy(element(l_106421, 2.0)); t262131 ? Value(t262131) : ({ const Value t262128 = l_106421; const Value t262129 = element(t262128, Value(2.0)); ({ const Value t262130[] = {made(SHAPE(2548), {b_106423, get(c2_106422, NM(57), SITE(171760)), get(c2_106422, NM(422), SITE(171761)), Value(less(get(c2_106422, NM(1998), SITE(171762)), Value(0.0), 1))})}; call(t262129, t262128, t262130, uint32_t(1)); }); }); });
}
// function 160752
Value w19075(const Call& c) { (void)c;     Value x_106428 = c[0]; 
return Value(!equal(x_106428, TX(64)));
}
// final 161376
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106664 = c[0]; Value id_106665 = c[1]; Value fd_106666 = c[2]; Value t262846 = c[3]; if (t262846.undef()) t262846 = TX(2952); Value who3_106667 = t262846; 
(void)({ const Value t262847[] = {s2_106664}; call(G.free2_5247, undefined, t262847, uint32_t(1)); });
Value c2_106668 = ({ const Value t262848[] = {s2_106664, id_106665}; call(G.own8_5174, undefined, t262848, uint32_t(2)); }); Value p_106669 = ({ const Value t262849[] = {({ Value t262851; t262851 = ({ const Value t262852 = c2_106668; if (t262852.none()) goto L262850; get(t262852, NM(141), SITE(172307)); }); L262850: t262851; }), who3_106667}; call(G.finalPrice_5253, undefined, t262849, uint32_t(2)); });
(void)({ const Value t262853[] = {({ const Value t262862 = ({ const Value t262860 = ({ const Value t262857 = ({ const Value t262854 = c2_106668; !truthy(t262854) ? t262854 : Value(!truthy(get(c2_106668, NM(1995), SITE(172308)))); }); !truthy(t262857) ? t262857 : Value(({ Value t262856 = get(c2_106668, NM(581), SITE(172309)); less(t262856, ({ const Value t262855[] = {s2_106664}; call(G.stamp2_5173, undefined, t262855, uint32_t(1)); }), 2); })); }); !truthy(t262860) ? t262860 : ({ const Value t262858 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t262859[] = {Value(num(fd_106666))}; invoke(t262858, NM(306), SITE(172310), t262859, uint32_t(1)); }); }); }); !truthy(t262862) ? t262862 : Value(({ Value t262861 = get(c2_106668, NM(2002), SITE(172311)); !equal(t262861, Value(num(fd_106666))); })); }), TX(15729)}; call(G.need2_5246, undefined, t262853, uint32_t(2)); });
(void)({ const Value t262863[] = {s2_106664, p_106669}; call(G.cash_5249, undefined, t262863, uint32_t(2)); });
if (equal(who3_106667, TX(2952))) {
(void)({ const Value t262864[] = {s2_106664}; call(G.evening_5248, undefined, t262864, uint32_t(1)); });
}
(void)({ double t262865 = (-num(p_106669)); f5338(s2_106664, Value(t262865), (equal(who3_106667, TX(2952)) ? TX(2991) : TX(3003))); });
(void)({ const double t262866 = num(fd_106666); set(c2_106668, NM(2002), Value(t262866), SITE(172312)); t262866; });
return undefined;
}
// go 162969
Value w19347(const Call& c) { (void)c;     Value label2_106954 = c[0]; Value to2_106955 = c[1]; Value t263774 = c[2]; if (t263774.undef()) t263774 = Value(object()); Value x_106956 = t263774; 
return ({ Obj* t263775 = object(4); t263775->put(NM(2032), label2_106954); t263775->put(NM(534), to2_106955); t263775->put(NM(507), TX(2)); copyInto(t263775, x_106956); Value{t263775}; });
}
// function 163107
Value w19430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value t_107128 = c[0]; Value n3_107129 = c[1]; 
return ({ const Value t264786[] = {glue({({ const Value t264787[] = {get(c2_107101, NM(141), SITE(174103)), get(t_107128, NM(57), SITE(174104))}; call(G.tyreName_5090, undefined, t264787, uint32_t(2)); }), TX(16236)}), listed({TX(2814), get(c2_107101, NM(50), SITE(174105)), n3_107129}), made(SHAPE(753), {glue({Value(Jround(num(get(t_107128, NM(12), SITE(174106))))), TX(16237)})})}; call(G.ch_5316, undefined, t264786, uint32_t(3)); });
}
// go 164767
Value w19689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107740 = c[0]; Value t266476 = c[1]; if (t266476.undef()) t266476 = Value(1.15); Value v_107741 = t266476; Value t266477 = c[2]; if (t266477.undef()) t266477 = Value(object()); Value o_107742 = t266477; 
if ((std::fabs((num(x_107740) - num(get(self, NM(7), SITE(175997))))) > 0.03)) {
{
(void)({ const Value t266478 = get(self, NM(164), SITE(175998)); ({ const Value t266479[] = {listed({get(self, NM(153), SITE(175999)), get(self, NM(7), SITE(176000)), TX(70), o_107742})}; invoke(t266478, NM(2), SITE(176001), t266479, uint32_t(1)); }); });
(void)({ const Value t266480 = self; const Value t266482 = get(t266480, NM(153), SITE(176002)); const Value t266483 = add(t266482, Value((std::fabs((num(x_107740) - num(get(self, NM(7), SITE(176003))))) / num(v_107741)))); set(t266480, NM(153), t266483, SITE(176004)); t266483; });
(void)({ const Value t266484 = (truthy(get(o_107742, NM(653), SITE(176007))) ? get(self, NM(145), SITE(176005)) : Value(Jsign((num(x_107740) - num(get(self, NM(7), SITE(176006))))))); set(self, NM(145), t266484, SITE(176008)); t266484; });
(void)({ const Value t266485 = x_107740; set(self, NM(7), t266485, SITE(176009)); t266485; });
}
}
return self;
}
// plan 164823
Value w19719(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7443;
}
// at 165979
Value w19880(const Call& c) { (void)c;   const Value h4_108175 = c.fn->held_()[0]; const Value k_108174 = c.fn->held_()[1];  Value t_108177 = c[0]; 
return made(SHAPE(2671), {({ const Value t267585 = h4_108175; ({ const Value t267586[] = {t_108177}; invoke(t267585, NM(54), SITE(176771), t267586, uint32_t(1)); }); }), listed({({ const Value t267587 = k_108174; ({ const Value t267588[] = {t_108177}; invoke(t267587, NM(54), SITE(176772), t267588, uint32_t(1)); }); })})});
}
// function 167224
Value w20035(const Call& c) { (void)c;     Value c2_108465 = c[0]; 
return ({ const Value t268429 = c2_108465; ({ const Value t268430[] = {TX(4255), Value(function(w20036, "", 1, {c2_108465}, 2))}; invoke(t268429, NM(2286), SITE(177385), t268430, uint32_t(2)); }); });
}
// function 167232
Value w20041(const Call& c) { (void)c;   const double u_108470 = num(c.fn->held_()[0]);  Value p_108473 = c[0]; 
return ({ const Value t268448 = p_108473; ({ const Value t268449[] = {Value(0.0), Value(0.0), Value(function(w20042, "", 1, {Value(u_108470)}, 2))}; invoke(t268448, NM(458), SITE(177416), t268449, uint32_t(3)); }); });
}
// plan 167952
Value w20166(const Call& c) { (void)c;     Value i_108788 = c[0]; Value wide4_108789 = c[1]; Value G17_108790 = c[2]; 
return made(SHAPE(1631), {Value(array()), Value(object()), get(G17_108790, NM(160), SITE(178059)), Value((num(get(G17_108790, NM(160), SITE(178060))) - 2.2)), add(get(G17_108790, NM(160), SITE(178061)), Value(2.2)), Value((num(get(G17_108790, NM(160), SITE(178062))) - 2.6)), Value((num(get(G17_108790, NM(160), SITE(178063))) - 1.35))});
}
// function 168092
Value w20198(const Call& c) { (void)c;   const Value who3_108891 = c.fn->held_()[0];  Value l_108899 = c[0]; Value n3_108900 = c[1]; 
return listed({Value((1.6 + (num(n3_108900) * 3.4))), who3_108891, l_108899});
}
// gearbox 169255
Value w20274(const Call& c) { (void)c;     Value c2_109098 = c[0]; 
return f6161(c2_109098, TX(2800));
}
// paint 169255
Value w20277(const Call& c) { (void)c;     Value c2_109101 = c[0]; 
return f6096(c2_109101);
}
// function 169553
Value w20279(const Call& c) { (void)c;     Value l_109104 = c[0]; 
return listed({element(l_109104, 0.0), l_109104});
}
// function 169812
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109308 = c[0]; 
const Value t270476 = c2_109308; needObject(t270476); Value P15_109309 = get(t270476, NM(794), SITE(178791)); double a2_109310 = ({ Value t270477 = get(P15_109309, NM(160), SITE(178792)); (num(t270477) - (num(get(get(c2_109308, NM(452), SITE(178793)), NM(59), SITE(178794))) * 0.2)); }); Value k_109311 = ({ const Value t270478[] = {TX(1276), Value((num(get(P15_109309, NM(12), SITE(178795))) - 0.5)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270478, uint32_t(3)); }); Value h4_109312 = ({ const Value t270479[] = {TX(2958), get(P15_109309, NM(476), SITE(178796))}; construct(G.Way2_5384, t270479, uint32_t(2)); }); double n13_109313 = double(i32(num(get(c2_109308, NM(146), SITE(178797)))) & i32(1.0));
(void)({ const Value t270482 = ({ const Value t270480 = k_109311; ({ const Value t270481[] = {Value(a2_109310), Value(1.2), made(SHAPE(140), {TX(1457)})}; invoke(t270480, NM(1062), SITE(178798), t270481, uint32_t(3)); }); }); ({ const Value t270483[] = {Value(1.0)}; invoke(t270482, NM(801), SITE(178799), t270483, uint32_t(1)); }); });
Value t0_109314 = get(k_109311, NM(153), SITE(178800));
(void)({ const Value t270490 = ({ const Value t270488 = ({ const Value t270486 = ({ const Value t270484 = k_109311; ({ const Value t270485[] = {TX(1259), Value(1.4)}; invoke(t270484, NM(1066), SITE(178801), t270485, uint32_t(2)); }); }); ({ const Value t270487[] = {TX(1111), Value(1.0)}; invoke(t270486, NM(1066), SITE(178802), t270487, uint32_t(2)); }); }); ({ const Value t270489[] = {Value((num(get(P15_109309, NM(12), SITE(178803))) - 0.5)), Value(1.5), made(SHAPE(140), {TX(1457)})}; invoke(t270488, NM(1062), SITE(178804), t270489, uint32_t(3)); }); }); ({ const Value t270491[] = {Value(1.0)}; invoke(t270490, NM(76), SITE(178805), t270491, uint32_t(1)); }); });
(void)({ const Value t270496 = ({ const Value t270494 = ({ const Value t270492 = h4_109312; ({ const Value t270493[] = {Value(1.0)}; invoke(t270492, NM(801), SITE(178806), t270493, uint32_t(1)); }); }); ({ const Value t270495[] = {TX(1253), get(k_109311, NM(153), SITE(178807)), made(SHAPE(140), {TX(102)})}; invoke(t270494, NM(1066), SITE(178808), t270495, uint32_t(3)); }); }); invoke(t270496, NM(76), SITE(178809), nullptr, uint32_t(0)); });
return made(SHAPE(2722), {add(get(k_109311, NM(153), SITE(178810)), Value(0.2)), listed({listed({add(t0_109314, Value(0.7)), TX(2958), (truthy(n13_109313) ? TX(16910) : TX(16911))}), listed({add(t0_109314, Value(1.9)), TX(1276), TX(16912)})}), listed({listed({add(t0_109314, Value(0.34)), (truthy(n13_109313) ? TX(16754) : TX(16913)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w20357, "at", 1, {t0_109314, h4_109312, k_109311, Value(a2_109310)}, 0))});
}
// function 169854
Value w20369(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109347 = c[0]; 
const Value t270614 = c2_109347; needObject(t270614); Value P15_109348 = get(t270614, NM(794), SITE(178893)); Value G17_109349 = get(t270614, NM(452), SITE(178894)); double d_109350 = (truthy(get(G17_109349, NM(727), SITE(178895))) ? (-1.0) : 1.0); double x_109351 = (truthy(get(G17_109349, NM(727), SITE(178899))) ? (num(get(G17_109349, NM(1996), SITE(178896))) - 0.55) : ({ double t270615 = (num(get(G17_109349, NM(716), SITE(178897))) - 0.15); Jmin(t270615, num(add(get(G17_109349, NM(1996), SITE(178898)), Value(0.62)))); })); Value w_109352 = ({ const Value t270616[] = {TX(2958), get(P15_109348, NM(476), SITE(178900))}; construct(G.Way2_5384, t270616, uint32_t(2)); });
(void)({ const Value t270619 = ({ const Value t270617 = w_109352; ({ const Value t270618[] = {Value(x_109351)}; invoke(t270617, NM(1062), SITE(178901), t270618, uint32_t(1)); }); }); ({ const Value t270620[] = {Value((-d_109350))}; invoke(t270619, NM(801), SITE(178902), t270620, uint32_t(1)); }); });
Value t0_109353 = get(w_109352, NM(153), SITE(178903));
(void)({ const Value t270627 = ({ const Value t270625 = ({ const Value t270623 = ({ const Value t270621 = w_109352; ({ const Value t270622[] = {TX(4431), Value(4.0), made(SHAPE(143), {TX(4597), TX(4142)})}; invoke(t270621, NM(1066), SITE(178904), t270622, uint32_t(3)); }); }); ({ const Value t270624[] = {TX(70), Value(1.6)}; invoke(t270623, NM(1066), SITE(178905), t270624, uint32_t(2)); }); }); ({ const Value t270626[] = {get(P15_109348, NM(476), SITE(178906))}; invoke(t270625, NM(1062), SITE(178907), t270626, uint32_t(1)); }); }); invoke(t270627, NM(76), SITE(178908), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109352, NM(153), SITE(178909)), listed({listed({add(t0_109353, Value(3.0)), TX(2958), TX(16922)})}), Value(array()), Value(function(w20370, "at", 1, {w_109352, Value(x_109351), Value(d_109350), G17_109349, t0_109353}, 2))});
}
// at 169887
Value w20376(const Call& c) { (void)c;   const Value w_109374 = c.fn->held_()[0]; const Value SHUT2_109376 = c.fn->held_()[1]; const Value t0_109375 = c.fn->held_()[2]; const Value x_109373 = c.fn->held_()[3];  Value t_109377 = c[0]; 
Value m3_109378 = ({ const Value t270681 = w_109374; ({ const Value t270682[] = {t_109377}; invoke(t270681, NM(54), SITE(178956), t270682, uint32_t(1)); }); }); bool shut3_109379 = less(t_109377, SHUT2_109376, 3);
if ((equal(get(m3_109378, NM(144), SITE(178957)), TX(1111)) && less(t_109377, add(t0_109375, Value(1.0)), 0))) {
(void)({ const Value t270683 = TX(3106); set(m3_109378, NM(58), t270683, SITE(178958)); t270683; });
}
return made(SHAPE(2726), {m3_109378, Value(shut3_109379), listed({Value(function(w20377, "", 1, {x_109373, t_109377, t0_109375, Value(shut3_109379)}, 2))})});
}
// function 170893
Value w20516(const Call& c) { (void)c;   const Value q2_109734 = c.fn->held_()[0]; const Value now4_109731 = c.fn->held_()[1];   
return Value(({ Value t271947 = element(q2_109734, 4.0); (num(t271947) - num(call(now4_109731, undefined, nullptr, uint32_t(0)))); }));
}
// has10 171526
Value f20644(Value f3_110097, Value car3_110094) { 
return ({ const Value t273149 = get(car3_110094, NM(1992), SITE(181358)); ({ const Value t273150[] = {Value(function(w20645, "", 1, {f3_110097}, 2))}; invoke(t273149, NM(56), SITE(181359), t273150, uint32_t(1)); }); });
}
// place 173349
Value w20903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110961 = c[0]; 
const Value t275357 = self; needObject(t275357); Value L3_110962 = get(t275357, NM(192), SITE(182945)); Value pd_110963 = get(t275357, NM(3901), SITE(182946)); Value q2_110964 = element(G.PLACES7_5790, id_110961); Value b_110965 = ({ const Value t275358 = q2_110964; ({ const Value t275359[] = {get(L3_110962, NM(188), SITE(182947)), get(self, NM(248), SITE(182948))}; invoke(t275358, NM(113), SITE(182949), t275359, uint32_t(2)); }); }); double z_110966 = (equal(id_110961, TX(3084)) ? 0.6 : 1.0); double k_110967 = (num(get(L3_110962, NM(4130), SITE(182950))) * num(pd_110963)); double hi_110968 = ({ double t275363 = G.HIGH9_5746; Jmin(t275363, ((({ double t275362 = ({ double t275361 = ({ Value t275360 = get(get(L3_110962, NM(2749), SITE(182951)), NM(203), SITE(182952)); (num(t275360) / num(get(L3_110962, NM(363), SITE(182953)))); }); Jmax(t275361, num((truthy(get(self, NM(479), SITE(182955))) ? Value(0.0) : get(L3_110962, NM(562), SITE(182954))))); }); (t275362 / num(get(L3_110962, NM(4130), SITE(182956)))); }) / z_110966) + 0.3)); }); double lo_110969 = ({ double t275364 = G.DEEP6_5747; Jmax(t275364, (((-num(get(L3_110962, NM(1717), SITE(182957)))) / z_110966) - 0.3)); }); Value c2_110970 = ({ const Value t275365 = self; ({ const Value t275366[] = {Value((({ Value t275367 = element(b_110965, 1.0); (num(t275367) - num(element(b_110965, 0.0))); }) * k_110967)), Value(((hi_110968 - lo_110969) * k_110967))}; invoke(t275365, NM(1535), SITE(182958), t275366, uint32_t(2)); }); }); Value x_110971 = ({ const Value t275368 = c2_110970; ({ const Value t275369[] = {TX(20)}; invoke(t275368, NM(43), SITE(182959), t275369, uint32_t(1)); }); }); Value p_110972 = ({ const Value t275370[] = {x_110971, Value(k_110967)}; construct(G.Pen5_5793, t275370, uint32_t(2)); });
(void)({ const Value t275371 = p_110972; ({ const Value t275372[] = {Value(((-num(element(b_110965, 0.0))) * k_110967)), Value((hi_110968 * k_110967)), Value(function(w20904, "", 1, {q2_110964, b_110965, self}, 2))}; invoke(t275371, NM(54), SITE(182960), t275372, uint32_t(3)); }); });
return made(SHAPE(2795), {c2_110970, b_110965, Value(hi_110968), Value(lo_110969)});
}
// function 173351
Value w20904(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_110964 = c.fn->held_()[0]; const Value b_110965 = c.fn->held_()[1];  Value p2_110973 = c[0]; 
return ({ const Value t275373 = q2_110964; ({ const Value t275374[] = {p2_110973, b_110965, get(self, NM(248), SITE(182961))}; invoke(t275373, NM(119), SITE(182962), t275374, uint32_t(3)); }); });
}
// calendar 173657
Value w20923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275870 = self; needObject(t275870); Value x_111156 = get(t275870, NM(7), SITE(183449)); Value L3_111157 = get(t275870, NM(192), SITE(183450)); Value T5_111158 = get(t275870, NM(562), SITE(183451)); Value c2_111159 = get(L3_111157, NM(703), SITE(183452)); Value k_111160 = get(c2_111159, NM(4), SITE(183453)); Value p_111161 = ({ const Value t275871[] = {x_111156, k_111160}; construct(G.Pen5_5793, t275871, uint32_t(2)); }); Value on13_111162 = (equal(get(self, NM(132), SITE(183455)), TX(3085)) ? get(self, NM(153), SITE(183454)) : Value((-1.0))); double z_111163 = (num(k_111160) * num(get(get(self, NM(1380), SITE(183456)), NM(78), SITE(183457))));
(void)({ const Value t275872 = p_111161; ({ const Value t275873[] = {add(get(c2_111159, NM(7), SITE(183458)), Value(2.0)), add(get(c2_111159, NM(8), SITE(183459)), Value(4.0)), Value(function(w20924, "", 1, {}, 2))}; invoke(t275872, NM(54), SITE(183460), t275873, uint32_t(3)); }); });
(void)({ const Value t275874 = p_111161; ({ const Value t275875[] = {get(c2_111159, NM(7), SITE(183461)), get(c2_111159, NM(8), SITE(183462)), Value(function(w20925, "", 1, {Value(z_111163), on13_111162, T5_111158, self}, 2))}; invoke(t275874, NM(54), SITE(183463), t275875, uint32_t(3)); }); });
return undefined;
}
// live 175094
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value p_112015 = c[0]; Value t_112016 = c[1]; 
bool dead2_112017 = less(t_112016, Value(1.9), 1); Value on13_112018 = ({ const Value t277917[] = {Value((1.0 - ((num(t_112016) - 1.9) * 6.0)))}; call(G.clamp52_5869, undefined, t277917, uint32_t(1)); }); double hit3_112019 = ({ double t277918 = (1.0 - (std::fabs((num(t_112016) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t277918), (1.0 - (std::fabs((num(t_112016) - 4.37)) * 9.0))); });
(void)({ const Value t277919[] = {p_112015, Value(3.95), TX(2694), made(SHAPE(2809), {t_112016, Value((-1.0)), (less(t_112016, Value(5.0), 0) ? TX(1273) : TX(1258)), (less(t_112016, Value(5.0), 0) ? Value(0.0) : TX(1016))})}; call(G.man2_5878, undefined, t277919, uint32_t(4)); });
(void)({ const Value t277920[] = {p_112015, Value(1.55), TX(17555), made(SHAPE(2810), {TX(4145), TX(17556), TX(16620), Value(1.0), TX(17557), TX(16619), G.L_5876, t_112016, TX(951), (less(t_112016, Value(3.2), 0) ? made(SHAPE(1441), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t277921[] = {Value((num(t_112016) * 13.0))}; call(G.sin9_5873, undefined, t277921, uint32_t(1)); }))) * (dead2_112017 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_112016, Value(4.9), 0) ? made(SHAPE(1441), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_112019)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1441), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t277922[] = {Value((num(t_112016) * 9.0))}; call(G.sin9_5873, undefined, t277922, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5878, undefined, t277920, uint32_t(4)); });
(void)({ const Value t277923 = p_112015; ({ const Value t277924[] = {Value(1.85), Value(0.0), Value(function(w21129, "", 1, {Value(dead2_112017), Value(hit3_112019), on13_112018}, 2))}; invoke(t277923, NM(458), SITE(184695), t277924, uint32_t(3)); }); });
if (dead2_112017) {
(void)({ const Value t277925[] = {p_112015, t_112016, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t277926[] = {Value(((num(t_112016) - 1.9) * 2.0))}; call(G.clamp52_5869, undefined, t277926, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5885, undefined, t277925, uint32_t(11)); });
}
return undefined;
}
// function 175237
Value w21156(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112069 = c[0]; 
return ({ const Value t278074[] = {p3_112069, made(SHAPE(921), {TX(1824)})}; call(G.mug_1800, undefined, t278074, uint32_t(2)); });
}
// function 175678
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112266 = c[0]; 
(void)({ const Value t278595[] = {p2_112266, Value(0.3)}; call(G.boxstand_1775, undefined, t278595, uint32_t(2)); });
return undefined;
}
// patch5 176365
Value w21319(const Call& c) { Globals& G = *now_; (void)c;     Value p_112509 = c[0]; Value a2_112510 = c[1]; Value b_112511 = c[2]; Value r_112512 = c[3]; Value c2_112513 = c[4]; Value old3_112514 = c[5]; 
(void)({ const Value t279274 = p_112509; ({ const Value t279275[] = {a2_112510, b_112511, r_112512, (truthy(old3_112514) ? TX(17748) : TX(7351)), (truthy(old3_112514) ? TX(17749) : G.INK4_1760), Value(0.003)}; invoke(t279274, NM(143), SITE(185325), t279275, uint32_t(6)); }); });
(void)({ const Value t279276 = p_112509; ({ const Value t279277[] = {a2_112510, b_112511, Value((num(r_112512) * 0.74)), c2_112513, Value(0.0)}; invoke(t279276, NM(143), SITE(185326), t279277, uint32_t(5)); }); });
(void)({ const Value t279278 = p_112509; ({ const Value t279279[] = {Value((num(a2_112510) - (num(r_112512) * 0.3))), Value((num(b_112511) - (num(r_112512) * 0.42))), Value((num(r_112512) * 0.2)), Value((num(r_112512) * 0.86)), (truthy(old3_112514) ? TX(17750) : TX(17751)), Value(0.0)}; invoke(t279278, NM(158), SITE(185327), t279279, uint32_t(6)); }); });
(void)({ const Value t279280 = p_112509; ({ const Value t279281[] = {Value((num(a2_112510) - (num(r_112512) * 0.06))), add(b_112511, Value((num(r_112512) * 0.16))), Value((num(r_112512) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_112514) ? TX(17750) : TX(17751)), Value((num(r_112512) * 0.17))}; invoke(t279280, NM(196), SITE(185328), t279281, uint32_t(7)); }); });
if (truthy(old3_112514)) {
{
(void)({ const Value t279282 = p_112509; ({ const Value t279283[] = {listed({listed({Value((num(a2_112510) - (num(r_112512) * 0.6))), Value((num(b_112511) - (num(r_112512) * 0.3)))}), listed({add(a2_112510, Value((num(r_112512) * 0.1))), Value((num(b_112511) - (num(r_112512) * 0.62)))})}), TX(17752), Value(0.004)}; invoke(t279282, NM(204), SITE(185329), t279283, uint32_t(3)); }); });
(void)({ const Value t279284 = p_112509; ({ const Value t279285[] = {listed({listed({add(a2_112510, Value((num(r_112512) * 0.3))), add(b_112511, Value((num(r_112512) * 0.55)))}), listed({add(a2_112510, Value((num(r_112512) * 0.6))), add(b_112511, Value((num(r_112512) * 0.2)))})}), TX(17753), Value(0.004)}; invoke(t279284, NM(204), SITE(185330), t279285, uint32_t(3)); }); });
}
}
return undefined;
}
// flagline 176507
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value p_112587 = c[0]; Value a2_112588 = c[1]; Value y02_112589 = c[2]; Value y12_112590 = c[3]; 
{ double i_112591 = 0.0;
for (; (i_112591 < 6.0); (i_112591 = (i_112591 + 1.0))) {
(void)({ const Value t279403 = p_112587; ({ const Value t279404[] = {listed({listed({add(a2_112588, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279405[] = {y02_112589, y12_112590, Value((i_112591 / 6.0))}; call(G.mix39_5925, undefined, t279405, uint32_t(3)); })}), listed({({ Value t279406 = add(a2_112588, Value(0.09)); add(t279406, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279407[] = {y02_112589, y12_112590, Value((i_112591 / 6.0))}; call(G.mix39_5925, undefined, t279407, uint32_t(3)); })}), listed({({ Value t279408 = add(a2_112588, Value(0.09)); add(t279408, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279409[] = {y02_112589, y12_112590, Value(((i_112591 + 1.0) / 6.0))}; call(G.mix39_5925, undefined, t279409, uint32_t(3)); })}), listed({add(a2_112588, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279410[] = {y02_112589, y12_112590, Value(((i_112591 + 1.0) / 6.0))}; call(G.mix39_5925, undefined, t279410, uint32_t(3)); })})}), TX(17773), Value(0.0)}; invoke(t279403, NM(254), SITE(185369), t279404, uint32_t(3)); }); });
} }
return undefined;
}
// HALL4 176721
Value w21373(const Call& c) { (void)c;     Value kind3_112744 = c[0]; 
return made(SHAPE(1080), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4471), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w21374, "back", 4, {}, 2)), Value(function(w21377, "live", 3, {kind3_112744}, 2)), Value(function(w21378, "over", 1, {}, 2))});
}
// function 176756
Value w21380(const Call& c) { (void)c;   const Value s2_112766 = c.fn->held_()[0];  Value p2_112768 = c[0]; 
(void)({ const Value t279810 = p2_112768; ({ const Value t279811[] = {s2_112766, Value(0.25), Value(0.02), Value(0.2), TX(17833), TX(11), Value(500.0)}; invoke(t279810, NM(153), SITE(185576), t279811, uint32_t(7)); }); });
return undefined;
}
// stopped 176865
Value w21397(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279935[] = {made(SHAPE(2857), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5953, undefined, t279935, uint32_t(1)); });
}
// function 176930
Value w21409(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112827 = c.fn->held_()[0];  Value p2_112837 = c[0]; 
(void)({ const Value t280041 = p2_112837; ({ const Value t280042[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4462), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280041, NM(158), SITE(185689), t280042, uint32_t(8)); }); });
(void)({ const Value t280043 = p2_112837; ({ const Value t280044[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t280045 = p2_112837; ({ const Value t280046[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17822)}), listed({Value(0.4), TX(17875)}), listed({Value(1.0), TX(17876)})}; invoke(t280045, NM(266), SITE(185690), t280046, uint32_t(7)); }); }), Value(0.0)}; invoke(t280043, NM(158), SITE(185691), t280044, uint32_t(6)); }); });
(void)({ const Value t280047 = p2_112837; ({ const Value t280048[] = {Value(0.15), Value(0.055), Value(function(w21410, "", 1, {q2_112827}, 2))}; invoke(t280047, NM(458), SITE(185692), t280048, uint32_t(3)); }); });
(void)({ const Value t280049[] = {p2_112837, Value(0.15), Value(0.225), TX(17783)}; call(G.magnet_5968, undefined, t280049, uint32_t(4)); });
return undefined;
}
// over 177243
Value w21463(const Call& c) { Globals& G = *now_; (void)c;     Value p_112953 = c[0]; Value t_112954 = c[1]; Value q3_112955 = c[2]; 
for (Walk t280499(listed({Value(0.8), Value(3.6), Value(6.4)})); t280499.next();) { Value a2_112957 = t280499.now();
{
double f3_112958 = ((equal(a2_112957, Value(6.4)) && (({ Value t280502 = ({ const Value t280500[] = {Value((num(t_112954) * 11.0))}; call(G.sin11_5926, undefined, t280500, uint32_t(1)); }); (num(t280502) * num(({ const Value t280501[] = {Value((num(t_112954) * 1.7))}; call(G.sin11_5926, undefined, t280501, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t280503 = p_112953; ({ const Value t280504[] = {add(a2_112957, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_112958)), Value(0.4)}; invoke(t280503, NM(240), SITE(185876), t280504, uint32_t(6)); }); });
}
}
Value g_112956 = ({ Value t280506; t280506 = ({ const Value t280507 = get(q3_112955, NM(486), SITE(185877)); if (t280507.none()) goto L280505; get(t280507, NM(4141), SITE(185878)); }); L280505: t280506; });
if (!equal(g_112956, ({ 0.0; undefined; }))) {
(void)({ const Value t280508 = p_112953; ({ const Value t280509[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t280510[] = {Value((num(t_112954) * 7.0))}; call(G.sin11_5926, undefined, t280510, uint32_t(1)); }))))))}; invoke(t280508, NM(240), SITE(185879), t280509, uint32_t(5)); }); });
}
return undefined;
}
// over 177273
Value w21471(const Call& c) { (void)c;     Value p_112973 = c[0]; 
(void)({ const Value t280539 = p_112973; ({ const Value t280540[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t280539, NM(240), SITE(185889), t280540, uint32_t(5)); }); });
(void)({ const Value t280541 = p_112973; ({ const Value t280542[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280541, NM(240), SITE(185890), t280542, uint32_t(5)); }); });
return undefined;
}
// linenight 177394
Value w21494(const Call& c) { (void)c;     Value q2_113024 = c[0]; 
return made(SHAPE(1080), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(7108), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18009), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18010), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1844), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w21495, "back", 3, {q2_113024}, 2)), Value(function(w21496, "live", 3, {}, 2)), Value(function(w21497, "over", 3, {}, 2))});
}
// function 177796
Value w21551(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_113196 = c.fn->held_()[0];  Value p2_113197 = c[0]; 
(void)({ const Value t281174 = p2_113197; ({ const Value t281175[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17804), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t281174, NM(158), SITE(186173), t281175, uint32_t(8)); }); });
(void)({ const Value t281176[] = {p2_113197}; call(f3_113196, undefined, t281176, uint32_t(1)); });
return undefined;
}
// function 177830
Value w21561(const Call& c) { (void)c;   const Value t_113224 = c.fn->held_()[0];  Value p2_113229 = c[0]; 
return ({ const Value t281227 = p2_113229; ({ const Value t281228[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2907), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_113224) * 40.0))})}; invoke(t281227, NM(1072), SITE(186197), t281228, uint32_t(5)); }); });
}
// function 178006
Value w21601(const Call& c) { Globals& G = *now_; (void)c;     Value p_113349 = c[0]; Value w_113350 = c[1]; Value h4_113351 = c[2]; 
(void)({ const Value t281547 = p_113349; ({ const Value t281548[] = {Value((-0.1)), Value((-0.1)), add(w_113350, Value(0.2)), add(h4_113351, Value(0.2)), TX(18143), Value(0.0)}; invoke(t281547, NM(158), SITE(186343), t281548, uint32_t(6)); }); });
{ double i_113352 = 0.0;
for (; (i_113352 < 6.0); (i_113352 = (i_113352 + 1.0))) {
(void)({ const Value t281550 = p_113349; ({ const Value t281551[] = {listed({listed({Value((-0.1)), Value((i_113352 * 0.09))}), listed({add(w_113350, Value(0.1)), Value(((i_113352 * 0.09) + 0.004))})}), TX(18144), Value(0.002)}; invoke(t281550, NM(204), SITE(186344), t281551, uint32_t(3)); }); });
} }
(void)({ const Value t281552 = p_113349; ({ const Value t281553[] = {Value(0.31), Value((num(h4_113351) / 2.0)), Value(function(w21602, "", 1, {}, 2)), Value(0.03)}; invoke(t281552, NM(458), SITE(186345), t281553, uint32_t(4)); }); });
(void)({ const Value t281554 = p_113349; ({ const Value t281555[] = {Value(0.31), Value(((num(h4_113351) / 2.0) + 0.15)), Value(0.008), TX(17864), G.INK22_5923, Value(0.001)}; invoke(t281554, NM(143), SITE(186346), t281555, uint32_t(6)); }); });
return undefined;
}
// function 178087
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value p_113407 = c[0]; Value w_113408 = c[1]; Value h4_113409 = c[2]; Value q3_113410 = c[3]; 
(void)({ const Value t281695[] = {p_113407, w_113408, h4_113409, ({ Obj* t281696 = object(4); copyInto(t281696, G.NIGHTFIELD_5965); t281696->put(NM(8), Value(0.62)); t281696->put(NM(164), Value(0.34)); t281696->put(NM(439), Value(0.0)); Value{t281696}; })}; call(G.FAR13_5974, undefined, t281695, uint32_t(4)); });
Value f3_113411 = ({ const Value t281700 = ({ Value t281698; t281698 = ({ const Value t281699 = get(q3_113410, NM(329), SITE(186412)); if (t281699.none()) goto L281697; get(t281699, NM(202), SITE(186413)); }); L281697: t281698; }); truthy(t281700) ? t281700 : Value(object()); });
(void)({ const Value t281701[] = {p_113407, w_113408, Value((num(h4_113409) * 0.5)), TX(18163), TX(18164), Value(110.0), Value(0.2)}; call(G.grass2_5931, undefined, t281701, uint32_t(7)); });
if (truthy(get(f3_113411, NM(75), SITE(186414)))) {
{
(void)({ const Value t281702[] = {p_113407, Value((-0.1)), Value(0.5), Value((num(h4_113409) * 0.34)), Value(object())}; call(G.rail2_5936, undefined, t281702, uint32_t(5)); });
(void)({ const Value t281703 = p_113407; ({ const Value t281704[] = {glue({TX(18165), Value(((num(h4_113409) * 0.34) + 0.34)), TX(18166), Value(((num(h4_113409) * 0.34) + 0.2)), TX(18167), Value(((num(h4_113409) * 0.34) + 0.34)), TX(1709), Value(((num(h4_113409) * 0.34) + 0.64)), TX(18166), Value(((num(h4_113409) * 0.34) + 0.5)), TX(4500), Value(((num(h4_113409) * 0.34) + 0.64)), TX(3766)}), ({ const Value t281705 = p_113407; ({ const Value t281706[] = {Value(0.0), Value(((num(h4_113409) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_113409) * 0.34) + 0.64)), listed({Value(0.0), TX(4786)}), listed({Value(0.45), TX(4787)}), listed({Value(1.0), TX(1712)})}; invoke(t281705, NM(266), SITE(186415), t281706, uint32_t(7)); }); }), G.INK22_5923, Value(0.004)}; invoke(t281703, NM(248), SITE(186416), t281704, uint32_t(4)); }); });
(void)({ const Value t281707[] = {p_113407, Value(1.5), Value(2.1), Value((num(h4_113409) * 0.34)), Value(object())}; call(G.rail2_5936, undefined, t281707, uint32_t(5)); });
}
} else {
{
(void)({ const Value t281708[] = {p_113407, Value((-0.1)), Value(0.4), Value((num(h4_113409) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t281708, uint32_t(5)); });
(void)({ const Value t281709 = p_113407; ({ const Value t281710[] = {Value(0.4), Value(((num(h4_113409) * 0.34) + 0.5)), Value(function(w21619, "", 1, {}, 2)), Value((-0.8))}; invoke(t281709, NM(458), SITE(186417), t281710, uint32_t(4)); }); });
(void)({ const Value t281711[] = {p_113407, Value(1.72), Value(2.1), Value((num(h4_113409) * 0.34)), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t281711, uint32_t(5)); });
}
}
return undefined;
}
// function 178511
Value w21706(const Call& c) { Globals& G = *now_; (void)c;     Value p_113681 = c[0]; Value w_113682 = c[1]; Value h4_113683 = c[2]; 
(void)({ const Value t282336[] = {p_113681, Value((-0.1)), add(w_113682, Value(0.2)), add(h4_113683, Value(0.2)), TX(17101), Value(0.17)}; call(G.planks3_5899, undefined, t282336, uint32_t(6)); });
(void)({ const Value t282337 = p_113681; ({ const Value t282338[] = {Value((-0.1)), Value((num(h4_113683) * 0.94)), add(w_113682, Value(0.2)), Value(0.2), TX(17490), G.INK22_5923}; invoke(t282337, NM(158), SITE(186716), t282338, uint32_t(6)); }); });
return undefined;
}
// out 179335
Value w21834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113953 = c[0]; 
(void)({ const Value t283466 = self; invoke(t283466, NM(2181), SITE(187840), nullptr, uint32_t(0)); });
(void)({ const Value t283467 = listed({TX(2964)}); set(self, NM(54), t283467, SITE(187841)); t283467; });
Value s2_113954 = get(self, NM(78), SITE(187842)); Value j_113955 = ({ const Value t283468 = get(s2_113954, NM(439), SITE(187843)); ({ const Value t283469[] = {Value(function(w21835, "", 1, {c2_113953}, 2))}; invoke(t283468, NM(381), SITE(187844), t283469, uint32_t(1)); }); }); Value car3_113956 = ({ const Value t283475 = ({ Value t283471; t283471 = ({ const Value t283472 = j_113955; if (t283472.none()) goto L283470; get(t283472, NM(1072), SITE(187845)); }); L283470: t283471; }); truthy(t283475) ? t283475 : ({ const Value t283473 = get(s2_113954, NM(1431), SITE(187846)); ({ const Value t283474[] = {Value(function(w21836, "", 1, {c2_113953}, 2))}; invoke(t283473, NM(381), SITE(187847), t283474, uint32_t(1)); }); }); }); Value extra2_113957 = ({ Obj* t283476 = object(2); copyInto(t283476, (truthy(j_113955) ? made(SHAPE(2948), {get(j_113955, NM(50), SITE(187848))}) : Value(object()))); copyInto(t283476, (truthy(get(c2_113953, NM(1486), SITE(187850))) ? made(SHAPE(2949), {get(c2_113953, NM(1486), SITE(187849))}) : Value(object()))); Value{t283476}; });
(void)({ const Value t283477 = get(self, NM(3636), SITE(187851)); ({ const Value t283478[] = {f5471(s2_113954, car3_113956), made(SHAPE(2950), {made(SHAPE(2951), {s2_113954, ({ const Value t283479[] = {car3_113956}; call(G.tellsOf_5202, undefined, t283479, uint32_t(1)); }), ({ const Value t283483 = ({ Value t283481; t283481 = ({ const Value t283482 = j_113955; if (t283482.none()) goto L283480; get(t283482, NM(1538), SITE(187852)); }); L283480: t283481; }); truthy(t283483) ? t283483 : Value((truthy(get(c2_113953, NM(1486), SITE(187853))) ? 6.0 : 0.0)); }), (truthy(({ const Value t283484 = j_113955; truthy(t283484) ? t283484 : get(c2_113953, NM(1486), SITE(187855)); })) ? get(c2_113953, NM(2032), SITE(187854)) : TX(2)), ({ Value t283486; t283486 = ({ const Value t283487 = j_113955; if (t283487.none()) goto L283485; get(t283487, NM(1007), SITE(187856)); }); L283485: t283486; }), Value(!!truthy(({ Value t283489; t283489 = ({ const Value t283490 = j_113955; if (t283490.none()) goto L283488; get(t283490, NM(1072), SITE(187857)); }); L283488: t283489; }))), get(c2_113953, NM(1486), SITE(187858)), ({ const Value t283491[] = {s2_113954, (truthy(j_113955) ? get(j_113955, NM(50), SITE(187859)) : get(car3_113956, NM(50), SITE(187860)))}; call(G.roadSky_5267, undefined, t283491, uint32_t(2)); })}), Value(function(w21837, "done", 1, {c2_113953, extra2_113957, self}, 2))})}; invoke(t283477, NM(1925), SITE(187861), t283478, uint32_t(2)); }); });
return undefined;
}
// function 180094
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value h4_114364 = c[0]; 
return ({ const Value t284895 = G.store4_4778; ({ const Value t284896[] = {TX(18618), h4_114364}; invoke(t284895, NM(200), SITE(189339), t284896, uint32_t(2)); }); });
}
// parks 180920
Value w22104(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114465 = c[0]; 
if (truthy(({ const bool t285481 = ((!G.rollSaid_6141 && equal(get(G.S36_6039, NM(1158), SITE(189889)), TX(2859))) && !G.shut2_6054); !t285481 ? Value(t285481) : get(G.S36_6039, NM(2406), SITE(189890)); }))) {
{
double k_114466 = std::fabs(num(({ const Value t285482 = get(get(G.host3_6020, NM(577), SITE(189891)), NM(1907), SITE(189892)); truthy(t285482) ? t285482 : Value(0.0); }))); bool b_114467 = less(get(G.S36_6039, NM(666), SITE(189893)), Value(0.15), 1);
if ((b_114467 && (k_114466 < 0.5))) {
(void)(G.stoodAt_6140 = now4_114465);
} else {
if (((((((!b_114467 && !truthy(G.handOn_6131)) && less(get(G.S36_6039, NM(1943), SITE(189894)), Value(0.05), 0)) && (k_114466 > 1.0)) && (k_114466 < 6.0)) && ((num(now4_114465) - num(G.stoodAt_6140)) < 4000.0)) && !truthy(({ const Value t285485 = get(get(G.host3_6020, NM(577), SITE(189895)), NM(38), SITE(189896)); !truthy(t285485) ? t285485 : Value((({ Value t285484 = ({ const Value t285483 = get(get(G.host3_6020, NM(577), SITE(189897)), NM(1442), SITE(189898)); truthy(t285483) ? t285483 : Value(0.0); }); (num(t285484) * num(get(get(G.host3_6020, NM(577), SITE(189899)), NM(38), SITE(189900)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6141 = true);
(void)({ const Value t285486[] = {glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(18692)}), TX(18693), Value(3600.0)}; call(G.say4_7562, undefined, t285486, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// aDown 181110
Value w22132(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6178 = (truthy(call(G.off2_6176, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_6039, NM(1158), SITE(190013)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6178 == 4.0)) {
(void)({ const Value t285626[] = {Value(!less(get(get(G.host3_6020, NM(577), SITE(190014)), NM(1434), SITE(190015)), Value(0.0), 1))}; call(G.power_6177, undefined, t285626, uint32_t(1)); });
}
if ((G.holdA_6178 == 1.0)) {
{
if ((equal(get(get(G.host3_6020, NM(577), SITE(190016)), NM(38), SITE(190017)), Value(0.0)) && less(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t285627 = G.host3_6020; ({ const Value t285628[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285627, NM(2387), SITE(190018), t285628, uint32_t(2)); }); });
}
(void)({ const Value t285629 = G.host3_6020; ({ const Value t285630[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285629, NM(2387), SITE(190019), t285630, uint32_t(2)); }); });
(void)({ const Value t285631 = G.pa_6021; ({ const Value t285632[] = {Value(0.0), Value(0.8), TX(14128)}; invoke(t285631, NM(1108), SITE(190020), t285632, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t285634 = (G.holdA_6178 == 3.0); !t285634 ? Value(t285634) : ({ const Value t285633[] = {get(G.host3_6020, NM(577), SITE(190021))}; call(G.isHand_6179, undefined, t285633, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6178 = 5.0);
(void)call(G.handDown_6146, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6178 == 3.0) && !equal(get(G.S36_6039, NM(1158), SITE(190022)), TX(39))) && (({ Value t285636 = ({ const Value t285635 = global(NM(576), SITE(190023)); invoke(t285635, NM(577), SITE(190024), nullptr, uint32_t(0)); }); (num(t285636) - num(G.handAt_6132)); }) > 600.0))) {
(void)({ const Value t285637[] = {Value(false)}; call(G.power_6177, undefined, t285637, uint32_t(1)); });
}
}
return undefined;
}
// phase 181207
Value w22156(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285707 = get(get(G.host3_6020, NM(577), SITE(190095)), NM(1820), SITE(190096)); truthy(t285707) ? t285707 : Value(0.0); });
}
// function 181615
Value w22231(const Call& c) { (void)c;   const Value on13_114590 = c.fn->held_()[0];  Value q2_114591 = c[0]; 
return ({ const Value t286013 = ({ const Value t286009 = global(NM(175), SITE(190362)); ({ const Value t286010[] = {q2_114591}; invoke(t286009, NM(1504), SITE(190363), t286010, uint32_t(1)); }); }); !truthy(t286013) ? t286013 : ({ const Value t286011 = element(q2_114591, 1.0); ({ const Value t286012[] = {Value(function(w22232, "", 1, {on13_114590}, 2))}; invoke(t286011, NM(56), SITE(190364), t286012, uint32_t(1)); }); }); });
}
// function 181681
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114656 = c[0]; 
return ({ const Value t286219[] = {({ const Value t286222 = ({ const Value t286220 = a2_114656; ({ const Value t286221[] = {Value(0.0), Value(2.0)}; invoke(t286220, NM(232), SITE(190567), t286221, uint32_t(2)); }); }); ({ const Value t286223[] = {TX(2)}; invoke(t286222, NM(17), SITE(190568), t286223, uint32_t(1)); }); }), ({ const Value t286226 = ({ const Value t286224 = a2_114656; ({ const Value t286225[] = {Value(2.0)}; invoke(t286224, NM(232), SITE(190569), t286225, uint32_t(1)); }); }); ({ const Value t286227[] = {TX(2)}; invoke(t286226, NM(17), SITE(190570), t286227, uint32_t(1)); }); })}; call(G.cols2_6268, undefined, t286219, uint32_t(2)); });
}
// function 181686
Value w22272(const Call& c) { (void)c;   const Value k_114661 = c.fn->held_()[0];  Value r_114665 = c[0]; 
return Value(equal(element(r_114665, 0.0), k_114661));
}
// footer 181872
Value w22354(const Call& c) { Globals& G = *now_; (void)c;     Value k_114765 = c[0]; 
return (truthy(({ const bool t286729 = (equal(k_114765, TX(4481)) || equal(k_114765, TX(4857))); t286729 ? Value(t286729) : ({ const Value t286728 = get(G.S36_6039, NM(1847), SITE(190988)); !truthy(t286728) ? t286728 : element(G.INRACE_6255, k_114765); }); })) ? TX(2) : glue({TX(19146), k_114765, TX(14057), (truthy(({ const Value t286725 = G.isStd_6316; const Value t286726 = element(t286725, k_114765); call(t286726, t286725, nullptr, uint32_t(0)); })) ? TX(14058) : TX(2)), TX(14064), (equal(k_114765, TX(4896)) ? add(TX(19147), get(({ Value t286727 = G.LEVELS3_4411; element(t286727, get(G.S36_6039, NM(449), SITE(190986))); }), NM(65), SITE(190987))) : TX(19148)), TX(18819)}));
}
// key 182316
Value w22399(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287068 = ({ const Value t287067 = get(G.pad2_6356, NM(132), SITE(191274)); !truthy(t287067) ? t287067 : ({ const Value t287065 = G.pad2_6356; ({ const Value t287066[] = {get(get(G.pad2_6356, NM(16), SITE(191275)), NM(468), SITE(191276))}; invoke(t287065, NM(65), SITE(191277), t287066, uint32_t(1)); }); }); }); truthy(t287068) ? t287068 : TX(5068); });
}
// function 182384
Value w22401(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_114814 = c.fn->held_()[0];  Value k_114815 = c[0]; Value v_114816 = c[1]; Value over23_114817 = c[2]; 
return (truthy(({ const bool t287082 = G.shut2_6054; !t287082 ? Value(t287082) : ({ const Value t287081 = ({ const Value t287070 = G.CAR3_6335; ({ const Value t287071[] = {k_114815}; invoke(t287070, NM(58), SITE(191279), t287071, uint32_t(1)); }); }); truthy(t287081) ? t287081 : Value((equal(k_114815, TX(2804)) && ((equal(({ Value t287073; t287073 = ({ const Value t287074 = v_114816; if (t287074.none()) goto L287072; get(t287074, NM(164), SITE(191280)); }); L287072: t287073; }), Value(6.0)) || equal(({ Value t287076; t287076 = ({ const Value t287077 = v_114816; if (t287077.none()) goto L287075; get(t287077, NM(164), SITE(191281)); }); L287075: t287076; }), Value(70.0))) || equal(({ Value t287079; t287079 = ({ const Value t287080 = v_114816; if (t287080.none()) goto L287078; get(t287080, NM(164), SITE(191282)); }); L287078: t287079; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t287069[] = {k_114815, v_114816, over23_114817}; call(send2_114814, undefined, t287069, uint32_t(3)); }));
}
// pick 182386
Value w22403(const Call& c) { Globals& G = *now_; (void)c;     Value i_114818 = c[0]; 
(void)({ const Value t287083 = i_114818; set(G.S36_6039, NM(141), t287083, SITE(191285)); t287083; });
(void)f6374(undefined);
(void)f6387();
return undefined;
}
// function 182590
Value w22487(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6227, undefined, nullptr, uint32_t(0));
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w49, "townfolk.js:50 function"},
{(const void*)f50, "townfolk.js:56 dressed"},
{(const void*)w136, "mould.js:44 function"},
{(const void*)w462, "road.js:204 function"},
{(const void*)w507, "loads.js:60 function"},
{(const void*)w636, "carart.js:1361 function"},
{(const void*)w681, "carart.js:1469 function"},
{(const void*)f762, "lampmap.js:16 at15"},
{(const void*)f763, "figure.js:145 figure2"},
{(const void*)f781, "figure.js:161 leg3"},
{(const void*)w833, "figure.js:211 paper"},
{(const void*)w849, "figure.js:212 handfan"},
{(const void*)f898, "fauna.js:155 body3"},
{(const void*)w914, "fauna.js:189 function"},
{(const void*)f980, "roadbeasts.js:62 person"}, {(const void*)w980, "roadbeasts.js:62 person"},
{(const void*)w1126, "restplace.js:47 function"},
{(const void*)g1219, "stationlocal.js:89 function"}, {(const void*)w1219, "stationlocal.js:89 function"},
{(const void*)w1271, "stationlocal.js:124 function"},
{(const void*)w1277, "stationlocal.js:125 function"},
{(const void*)g1401, "stationwild.js:31 function"}, {(const void*)w1401, "stationwild.js:31 function"},
{(const void*)w1420, "stationwild.js:39 function"},
{(const void*)g1465, "stationwild.js:57 function"}, {(const void*)w1465, "stationwild.js:57 function"},
{(const void*)g1467, "stationwild.js:58 function"}, {(const void*)w1467, "stationwild.js:58 function"},
{(const void*)w1518, "stationrest.js:51 function"},
{(const void*)w1599, "stationmoonrest.js:30 function"},
{(const void*)g1600, "stationmoonrest.js:31 function"}, {(const void*)w1600, "stationmoonrest.js:31 function"},
{(const void*)g1637, "stationplays.js:30 idle"}, {(const void*)w1637, "stationplays.js:30 idle"},
{(const void*)g1638, "stationplays.js:31 chat"}, {(const void*)w1638, "stationplays.js:31 chat"},
{(const void*)f1873, "shopwrecks.js:34 starSide"}, {(const void*)w1873, "shopwrecks.js:34 starSide"},
{(const void*)f1974, "roadpaint.js:62 holes2"},
{(const void*)w2039, "roadpaint.js:113 function"},
{(const void*)w2061, "light.js:134 function"},
{(const void*)f2066, "light.js:167 w"},
{(const void*)f2113, "roadview.js:373 h22"},
{(const void*)f2135, "roadview.js:400 p"},
{(const void*)f2144, "roadview.js:414 ribs3"},
{(const void*)f2279, "roadview.js:676 track3"},
{(const void*)w2291, "roadview.js:687 function"},
{(const void*)f2350, "roadview.js:809 span7"},
{(const void*)w2396, "roadview.js:215 get"},
{(const void*)f2485, "roadview.js:866 at15"},
{(const void*)w2512, "alpsvillage.js:34 function"},
{(const void*)f2524, "alpsland.js:50 Yb"}, {(const void*)w2524, "alpsland.js:50 Yb"},
{(const void*)f2646, "nevadaland.js:117 foot8"},
{(const void*)f2801, "africaview.js:126 at15"},
{(const void*)w2848, "africamarket.js:90 function"},
{(const void*)w2992, "africaplaces.js:42 function"},
{(const void*)f3043, "floridaview.js:78 r"},
{(const void*)w3046, "floridaview.js:85 function"},
{(const void*)w3175, "moonstamp.js:42 lay"},
{(const void*)w3201, "mooncity.js:38 function"},
{(const void*)f3204, "mooncity.js:42 y"},
{(const void*)f3213, "mooncity.js:52 line9"},
{(const void*)w3253, "mooncity.js:108 function"},
{(const void*)w3263, "mooncity.js:111 look"},
{(const void*)f3528, "japankit.js:128 at15"},
{(const void*)f3539, "japankit.js:155 run9"},
{(const void*)f3540, "japankit.js:156 till2"},
{(const void*)f3557, "japankit.js:176 there2"},
{(const void*)f3560, "japankit.js:184 r"},
{(const void*)w3579, "japantokyo.js:58 function"},
{(const void*)w3599, "japantokyo.js:105 function"},
{(const void*)w3663, "japantokyo.js:204 function"},
{(const void*)f3687, "japantokyo.js:234 landmark2"},
{(const void*)w3704, "japantowns.js:30 function"},
{(const void*)f3786, "japancars.js:22 dress5"}, {(const void*)w3786, "japancars.js:22 dress5"},
{(const void*)f3788, "japancars.js:23 f3"},
{(const void*)f3896, "bridges.js:31 box10"},
{(const void*)w3960, "earth.js:82 function"},
{(const void*)w4106, "borewall.js:55 function"},
{(const void*)f4138, "sites.js:312 each4"},
{(const void*)f4284, "form3.js:81 order"},
{(const void*)f4336, "form3.js:159 uv"},
{(const void*)w4359, "form3.js:134 function"},
{(const void*)w4480, "storypeople.js:13 function"},
{(const void*)f4493, "storypeople.js:36 Y"},
{(const void*)w4527, "meet.js:50 function"},
{(const void*)f4557, "meet.js:98 tone3"}, {(const void*)w4557, "meet.js:98 tone3"},
{(const void*)w4719, "solid.js:12 tone"},
{(const void*)f4754, "solid.js:43 bare6"},
{(const void*)f4773, "solid.js:62 W9"}, {(const void*)w4773, "solid.js:62 W9"},
{(const void*)w4860, "solid.js:118 function"},
{(const void*)w4885, "solid.js:143 function"},
{(const void*)f5007, "marks.js:10 rubber"},
{(const void*)f5016, "pools.js:19 splashes"},
{(const void*)f5035, "rear.js:63 at15"},
{(const void*)f5053, "fork.js:14 dim15"},
{(const void*)w5132, "rival.js:14 function"},
{(const void*)w5284, "builder.js:136 stepOf"},
{(const void*)f5326, "career.js:20 rnd4"},
{(const void*)w5377, "career.js:363 phood"},
{(const void*)f5390, "career.js:402 within4"},
{(const void*)w5410, "career.js:439 function"},
{(const void*)w5426, "career.js:533 function"},
{(const void*)w5613, "shoprudy.js:32 function"},
{(const void*)w5617, "shoprudy.js:34 function"},
{(const void*)f5661, "shopmarta.js:10 M7"},
{(const void*)w5687, "shopunder.js:19 function"},
{(const void*)w5757, "shopollie.js:89 function"},
{(const void*)w5778, "shopollie.js:132 function"},
{(const void*)w5789, "shopollie.js:161 view"},
{(const void*)w5824, "shopdrive.js:42 function"},
{(const void*)w5930, "shopshed.js:123 function"},
{(const void*)w6133, "shopacts.js:39 function"},
{(const void*)w6182, "shopacts.js:98 function"},
{(const void*)f6227, "shopvoice.js:18 impulse"},
{(const void*)f6394, "main.js:162 called2"},
{(const void*)f6435, "main.js:564 bare5"},
{(const void*)w6505, "draw.js:16 finer"},
{(const void*)w6645, "draw.js:311 push"},
{(const void*)w6693, "dials2.js:20 function"},
{(const void*)w6727, "dials2.js:105 back"},
{(const void*)w6808, "dials2.js:328 function"},
{(const void*)w6816, "dials2.js:344 max"},
{(const void*)w6828, "dials2.js:369 back"},
{(const void*)w6912, "dials.js:87 function"},
{(const void*)w6957, "dials.js:148 weave"},
{(const void*)w6997, "dials.js:245 live"},
{(const void*)f7031, "dials.js:324 clip2"},
{(const void*)w7065, "dials.js:390 live"},
{(const void*)w7189, "clocks.js:8 blend"},
{(const void*)w7237, "clocks.js:184 on"},
{(const void*)w7238, "clocks.js:204 norm"},
{(const void*)w7368, "ready.js:8 span"},
{(const void*)w7373, "ready.js:15 constructor"},
{(const void*)w7452, "shelter.js:18 function"},
{(const void*)w7487, "built.js:11 lookOf"},
{(const void*)w7568, "form.js:43 roundRect"},
{(const void*)w7573, "form.js:44 resetTransform"},
{(const void*)w7628, "germanyview.js:71 frisian"},
{(const void*)w7759, "pumproofs.js:20 h"},
{(const void*)w7793, "pumproofs.js:40 function"},
{(const void*)w7806, "pumproofs.js:70 rect"},
{(const void*)f7926, "alpsview.js:103 high4"},
{(const void*)w8003, "germanysights.js:64 bigbridge"},
{(const void*)w8141, "germanyland.js:169 move"},
{(const void*)w8288, "meadow.js:26 tinged"},
{(const void*)w8319, "loads.js:29 side"},
{(const void*)w8323, "loads.js:31 rod"},
{(const void*)w8481, "roadcars.js:15 function"},
{(const void*)w8501, "roadcars.js:137 hexOf"},
{(const void*)w8647, "roadsolid.js:47 function"},
{(const void*)w8696, "roadhand.js:17 wrong"},
{(const void*)w8699, "roadhand.js:21 ahead"},
{(const void*)w8748, "roadround.js:31 step"},
{(const void*)w8779, "traffic.js:62 lean"},
{(const void*)w8826, "massif.js:10 peak"},
{(const void*)w8839, "figure.js:16 phone"},
{(const void*)w8956, "figure.js:135 steady"},
{(const void*)w9046, "roadside.js:59 cap4"},
{(const void*)w9098, "moonsuit.js:18 function"},
{(const void*)w9174, "stationkinds.js:149 lone2"},
{(const void*)f9230, "roadstop.js:160 past"},
{(const void*)w9307, "stationrest.js:32 function"},
{(const void*)g9333, "stationplays.js:83 function"}, {(const void*)w9333, "stationplays.js:83 function"},
{(const void*)g9354, "stationplays.js:97 function"}, {(const void*)w9354, "stationplays.js:97 function"},
{(const void*)w9419, "stationway.js:34 own4"},
{(const void*)w9454, "stationlife.js:76 q2"},
{(const void*)f9525, "stationlife.js:167 n3"},
{(const void*)w9585, "stationlife.js:229 function"},
{(const void*)w9762, "shopthings.js:1 gearbox"},
{(const void*)w9783, "shopthings.js:1 silencer"},
{(const void*)w9818, "roadage.js:67 looks"},
{(const void*)w9820, "roadage.js:71 strips"},
{(const void*)w9967, "cloudpaint.js:180 function"},
{(const void*)w9970, "leaf.js:5 now2"},
{(const void*)w9997, "clouds.js:143 function"},
{(const void*)w10031, "weather.js:108 field"},
{(const void*)w10076, "wild.js:39 launch"},
{(const void*)w10110, "wild.js:92 function"},
{(const void*)f10139, "wild.js:145 wide4"},
{(const void*)w10166, "weatherview.js:69 function"},
{(const void*)f10201, "weatherview.js:152 wrap2"},
{(const void*)w10278, "shopthings.js:110 function"},
{(const void*)w10283, "shopthings.js:115 extinguisher"},
{(const void*)w10287, "shopthings.js:118 box4"},
{(const void*)w10314, "shopthings.js:139 lamp3"},
{(const void*)w10354, "shopwrecks.js:87 function"},
{(const void*)w10463, "stills.js:20 clear"},
{(const void*)w10465, "stills.js:23 old"},
{(const void*)w10588, "alpssights.js:71 function"},
{(const void*)f10620, "alpsvillage.js:12 h4"}, {(const void*)w10620, "alpsvillage.js:12 h4"},
{(const void*)w10662, "alpsvillage.js:83 open2"},
{(const void*)w10712, "alpsland.js:75 heartsOf2"},
{(const void*)w10723, "alpsregions.js:5 chest"},
{(const void*)w10764, "alpslittles.js:31 bathing"},
{(const void*)w10817, "alps.js:65 function"},
{(const void*)w10903, "nevadaview.js:204 function"},
{(const void*)w10936, "nevadaview.js:257 function"},
{(const void*)w10988, "nevadaview.js:344 room"},
{(const void*)w11001, "nevadaland.js:6 function"},
{(const void*)w11011, "nevadaland.js:20 reservoir"},
{(const void*)w11169, "nevadasights.js:55 balanced"},
{(const void*)w11322, "nevadalittles.js:70 condor"},
{(const void*)w11548, "africaplants.js:32 function"},
{(const void*)w11699, "africaview.js:18 function"},
{(const void*)w11771, "africaview.js:83 green"},
{(const void*)w11828, "africamarket.js:13 function"},
{(const void*)w11974, "asiaview.js:217 pagoda"},
{(const void*)w12003, "asiaview.js:292 karaoke"},
{(const void*)w12029, "asiaview.js:326 underlorry"},
{(const void*)w12048, "asiaview.js:357 fallen"},
{(const void*)w12145, "asiaplaces.js:201 palmmill"},
{(const void*)w12321, "africa.js:9 dryDay2"},
{(const void*)w12368, "africa.js:134 snowline"},
{(const void*)w12417, "asiabazaar.js:35 bikes"},
{(const void*)w12442, "asiabazaar.js:68 function"},
{(const void*)w12482, "asia.js:43 ground"},
{(const void*)w12539, "floridaview.js:31 sawgrass"},
{(const void*)w12778, "floridaplaces.js:192 function"},
{(const void*)w12855, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12933, "florida.js:35 species"},
{(const void*)w13038, "moonstamp.js:23 windows"},
{(const void*)w13114, "moontown.js:57 slide"},
{(const void*)w13138, "moontown.js:83 tea"},
{(const void*)w13170, "moontown.js:135 pickItem"},
{(const void*)w13577, "japantokyo.js:151 pair"},
{(const void*)w13589, "japantokyo.js:156 function"},
{(const void*)w13843, "japanlittles.js:146 snowpoles"},
{(const void*)w13874, "japanview.js:37 draw"},
{(const void*)w13959, "stamps.js:22 run_"},
{(const void*)w13963, "stamps.js:24 function"},
{(const void*)w13986, "stamps.js:57 function"},
{(const void*)w14105, "roofs.js:142 hasWord"},
{(const void*)f14159, "rails.js:77 panes5"},
{(const void*)w14192, "sites.js:31 bar"},
{(const void*)w14294, "sites.js:162 build"},
{(const void*)w14324, "sites.js:229 function"},
{(const void*)w14440, "moon.js:38 roof"},
{(const void*)f14538, "moon.js:130 V5"},
{(const void*)w14556, "moon.js:139 function"},
{(const void*)w14780, "loose.js:4 mix9"},
{(const void*)w14804, "cast.js:18 step"},
{(const void*)w15013, "scene.js:230 function"},
{(const void*)w15130, "scene.js:362 function"},
{(const void*)w15213, "sky.js:57 step"},
{(const void*)w15296, "traffic.js:37 pipe2"},
{(const void*)w15319, "traffic.js:101 nose"},
{(const void*)w15368, "traffic.js:209 vents2"},
{(const void*)w15431, "traffic.js:298 keip"},
{(const void*)w15497, "traffic.js:434 back"},
{(const void*)w15511, "traffic.js:466 first"},
{(const void*)w15533, "traffic.js:495 back"},
{(const void*)w15665, "eight.js:13 function"},
{(const void*)w15679, "eight.js:123 front"},
{(const void*)w15768, "young.js:33 function"},
{(const void*)w15908, "street.js:484 rear"},
{(const void*)w15947, "icons.js:139 front"},
{(const void*)w15992, "icons.js:664 rear"},
{(const void*)f16053, "cars3.js:398 p"},
{(const void*)w16259, "out.js:52 aero"},
{(const void*)w16293, "maker.js:25 function"},
{(const void*)w16312, "mirror.js:16 home"},
{(const void*)w16386, "moonview.js:51 function"},
{(const void*)w16568, "view.js:57 function"},
{(const void*)w16622, "view.js:152 body"},
{(const void*)w16628, "view.js:163 function"},
{(const void*)w16739, "eight.js:93 door"},
{(const void*)w16769, "cars2.js:21 door"},
{(const void*)f16871, "scene.js:87 m3"},
{(const void*)w16887, "scene.js:131 dust"},
{(const void*)w16917, "scene.js:182 clip"},
{(const void*)w16952, "scene.js:344 burns"},
{(const void*)w16958, "scene.js:357 marshal"},
{(const void*)w17081, "crash.js:92 bits"},
{(const void*)w17136, "ride.js:69 function"},
{(const void*)f17165, "strip.js:47 X"}, {(const void*)w17165, "strip.js:47 X"},
{(const void*)w17202, "order.js:7 function"},
{(const void*)w17210, "profile.js:4 mine3"},
{(const void*)w17218, "profile.js:12 now"},
{(const void*)w17230, "names.js:4 all5"},
{(const void*)w17400, "crowd.js:290 function"},
{(const void*)w17454, "surroundlife.js:53 function"},
{(const void*)w17474, "surroundlife.js:74 function"},
{(const void*)w17479, "surroundlife.js:79 function"},
{(const void*)w17613, "surroundlife.js:209 function"},
{(const void*)w17733, "surround.js:136 function"},
{(const void*)w17884, "station.js:76 function"},
{(const void*)w17894, "station.js:98 function"},
{(const void*)f17966, "station.js:226 filter"},
{(const void*)w18089, "announcer.js:107 function"},
{(const void*)w18117, "stage.js:24 function"},
{(const void*)w18218, "venue.js:66 grade"},
{(const void*)w18251, "venue.js:119 function"},
{(const void*)w18314, "roaddock.js:21 constructor"},
{(const void*)w18391, "tour.js:73 lefty"},
{(const void*)w18395, "tour.js:82 afoot"},
{(const void*)w18503, "jpg.js:35 square"},
{(const void*)w18507, "hello.js:6 clamp28"},
{(const void*)w18546, "hello.js:50 steer"},
{(const void*)w18556, "hello.js:70 draw"},
{(const void*)w18567, "pad.js:11 codes"},
{(const void*)w18597, "pad.js:58 function"},
{(const void*)w18614, "rumble.js:35 function"},
{(const void*)w18632, "story.js:29 tease"},
{(const void*)w18824, "story.js:369 then"},
{(const void*)w18826, "story.js:371 log"},
{(const void*)w18934, "career.js:81 kindOf7"},
{(const void*)w18952, "career.js:166 edgeOf4"},
{(const void*)w18996, "career.js:243 basis"},
{(const void*)w19072, "career.js:411 sellsFor"},
{(const void*)w19075, "career.js:416 function"},
{(const void*)w19221, "career.js:581 final"},
{(const void*)w19347, "career.js:950 go"},
{(const void*)w19430, "career.js:1017 function"},
{(const void*)w19689, "shopway.js:23 go"},
{(const void*)w19719, "shopollie.js:1 plan"},
{(const void*)w19880, "shopollie.js:185 at"},
{(const void*)w20035, "shophome.js:92 function"},
{(const void*)w20041, "shophome.js:94 function"},
{(const void*)w20166, "shopshed.js:80 plan"},
{(const void*)w20198, "shopshed.js:109 function"},
{(const void*)w20274, "shopacts.js:170 gearbox"},
{(const void*)w20277, "shopacts.js:170 paint"},
{(const void*)w20279, "shoplines.js:36 function"},
{(const void*)w20356, "shoplife.js:38 function"},
{(const void*)w20369, "shoplife.js:43 function"},
{(const void*)w20376, "shoplife.js:45 at"},
{(const void*)w20516, "shop.js:47 function"},
{(const void*)f20644, "shopdeal.js:16 has10"},
{(const void*)w20903, "firstevening.js:96 place"},
{(const void*)w20904, "firstevening.js:97 function"},
{(const void*)w20923, "firstevening.js:147 calendar"},
{(const void*)w21128, "weekcard.js:82 live"},
{(const void*)w21156, "weekcard.js:102 function"},
{(const void*)w21230, "weekcard.js:150 function"},
{(const void*)w21319, "storynear.js:85 patch5"},
{(const void*)w21332, "storyart.js:29 flagline"},
{(const void*)w21373, "storyart.js:67 HALL4"},
{(const void*)w21380, "storyart.js:70 function"},
{(const void*)w21397, "storyart.js:89 stopped"},
{(const void*)w21409, "storyart.js:93 function"},
{(const void*)w21463, "storyart.js:119 over"},
{(const void*)w21471, "storyart.js:121 over"},
{(const void*)w21494, "storyart.js:132 linenight"},
{(const void*)w21551, "storyart.js:167 function"},
{(const void*)w21561, "storyart.js:173 function"},
{(const void*)w21601, "storyart.js:189 function"},
{(const void*)w21618, "storyart.js:195 function"},
{(const void*)w21706, "storyart.js:227 function"},
{(const void*)w21834, "careerview.js:118 out"},
{(const void*)w22037, "main.js:92 function"},
{(const void*)w22104, "main.js:265 parks"},
{(const void*)w22132, "main.js:287 aDown"},
{(const void*)w22156, "main.js:298 phase"},
{(const void*)w22231, "main.js:374 function"},
{(const void*)w22268, "main.js:402 function"},
{(const void*)w22272, "main.js:402 function"},
{(const void*)w22354, "main.js:454 footer"},
{(const void*)w22399, "main.js:515 key"},
{(const void*)w22401, "main.js:523 function"},
{(const void*)w22403, "main.js:524 pick"},
{(const void*)w22487, "main.js:554 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
