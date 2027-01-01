#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B14_8520 = c.fn->held_()[0];  Value v_8523 = c[0]; Value i_8524 = c[1]; 
return ({ const Value t41 = get(B14_8520, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_8524), add(v_8523, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// quick 639
Value f6(Value x_8544, Value t_8545, double v_8546, Value unit5_8547, Value l_8548, double y_8549, Value hot3_8550, double g_8551) { Globals& G = *now_; if (missing(g_8551)) g_8551 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8552 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8544; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8544, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8544, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8545, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8545, NM(38), SITE(61))) ? TX(18) : get(t_8545, NM(38), SITE(60)))); Value t71 = add(add(l_8548, Value(9.0)), Value(g_8551)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8544, t70, t71, Value(y_8549), t72, (truthy(hot3_8550) ? get(G.C_30, NM(32), SITE(63)) : soft9_8552), TX(11)); });
(void)({ Value t74 = add(l_8548, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8544, Value(v_8546), t74, Value(y_8549), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8544, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8552; set(x_8544, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8544, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8544, unit5_8547, add(l_8548, Value(90.0)), Value(y_8549)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8544; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// function 9287
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8774 = num(c.fn->held_()[0]); Box* y02_8650 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8646 = c.fn->held_()[2];  Value p_8782 = c[0]; 
return (truthy(({ Value t418 = element(p_8782, 0.0); f18(t418, element(p_8782, 1.0), y02_8650, leafy_8646); })) ? p_8782 : listed({({ const Value t416[] = {element(p_8782, 0.0), Value(mid6_8774), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8650->v; Jmax(num(t417), num(element(p_8782, 1.0))); }))}));
}
// function 18555
Value w157(const Call& c) { (void)c;     Value a2_9613 = c[0]; Value b_9614 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9613, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9614, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// M7 19919
Value f209(Value q2_10132, Value J4_10122, double ca_10126, double sa_10127) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10122, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10132, 0.0)) * ca_10126))); }); (num(t2897) - (num(element(q2_10132, 1.0)) * sa_10127)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10122, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10132, 0.0)) * sa_10127))); }); add(t2899, Value((num(element(q2_10132, 1.0)) * ca_10126))); }), ({ Value t2900 = element(get(J4_10122, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10132, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10122 = c.fn->held_()[0]; const double ca_10126 = num(c.fn->held_()[1]); const double sa_10127 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10122, ca_10126, sa_10127)); }
// line10 20297
Value f235(double dy_10296, Value c2_10285, Value l_10291, Value n3_10293) { 
(void)({ const Value t3242 = c2_10285; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10285; ({ const Value t3244[] = {element(element(l_10291, 0.0), 0.0), add(element(element(l_10291, 0.0), 1.0), Value(dy_10296))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10297 = 1.0;
for (; ({ double t3246 = i_10297; (t3246 < (num(n3_10293) - 1.0)); }); (i_10297 = (i_10297 + 1.0))) {
(void)({ const Value t3247 = c2_10285; ({ const Value t3248[] = {element(element(l_10291, i_10297), 0.0), add(element(element(l_10291, i_10297), 1.0), Value(dy_10296)), Value((num(({ Value t3249 = element(element(l_10291, i_10297), 0.0); add(t3249, element(element(l_10291, (i_10297 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10291, i_10297), 1.0); add(t3250, element(element(l_10291, (i_10297 + 1.0)), 1.0)); })) / 2.0) + dy_10296))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10285; ({ const Value t3252[] = {element(element(l_10291, (num(n3_10293) - 1.0)), 0.0), add(element(element(l_10291, (num(n3_10293) - 1.0)), 1.0), Value(dy_10296))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// disc2 24917
Value f347(double R6_11050, Value S44_11051, Value ctx_10722, double turn8_11045, Value tone3_10740) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10722; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10722; ({ const Value t5388[] = {Value(turn8_11045)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11052 = ({ const Value t5389 = ctx_10722; ({ const Value t5390[] = {Value(0.0), Value(R6_11050), Value(0.0), Value((-R6_11050))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11051; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11052, S44_11051, tone3_10740}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10722; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10722; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11050), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11052; set(ctx_10722, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10722; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10722; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10722; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// draw 37318
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_11217 = c.fn->held_()[0]; const Value far8_11218 = c.fn->held_()[1]; const Value q2_11215 = c.fn->held_()[2]; const Value P15_11213 = c.fn->held_()[3];  Value tall2_11232 = c[0]; 
(void)({ const Value t5793 = tall2_11232; set(near15_11217, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11218)) {
(void)({ const Value t5794 = tall2_11232; set(far8_11218, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11215; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11213, near15_11217, far8_11218}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11218)) {
(void)({ const Value t5800[] = {far8_11218, q2_11215, P15_11213, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near15_11217, q2_11215, P15_11213, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// y 40992
double f554(double a2_12599, Value T6_12578, Value X_12584, Value d_12594, Value m3_12583) { 
return ({ Value t8086 = element(({ const Value t8084 = T6_12578; ({ const Value t8085[] = {add(X_12584, Value(a2_12599))}; invoke(t8084, NM(81), SITE(5055), t8085, uint32_t(1)); }); }), 1.0); (num(t8086) - ((num(d_12594) * 0.3) * num(m3_12583))); });
}
// function 46520
Value w639(const Call& c) { (void)c;     Value v_13280 = c[0]; 
return Value((num(v_13280) * 0.7));
}
// r4 46652
Value f649(Value n3_13368, Value sd_13341, Box* g_13345, Box* e_13355) { Globals& G = *now_; 
return ({ const Value t9826[] = {sd_13341, add(Value(1745.0), n3_13368), ({ double t9827 = (num(g_13345->v) * 9.0); add(Value(t9827), e_13355->v); })}; call(G.hash_268, undefined, t9826, uint32_t(3)); });
}
Value w649(const Call& c) { (void)c; const Value sd_13341 = c.fn->held_()[0]; Box* g_13345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13355 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f649(c[0], sd_13341, g_13345, e_13355)); }
// q2 49216
double f827(Value a2_14134) { Globals& G = *now_; 
return ({ double t11054 = Jmod(num(a2_14134), 360.0); (t11054 * G.RAD4_1466); });
}
// rake 57429
Value w994(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14004 = listed({listed({Value((num(x_15338) - 0.06)), add(y_15339, Value(0.5))}), listed({add(x_15338, Value(0.2)), Value(0.05)})}); f964(t14004, 0.028, ({ const Value t14003[] = {TX(826)}; call(tint4_15330, undefined, t14003, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14006 = listed({listed({add(x_15338, Value(0.08)), Value(0.04)}), listed({add(x_15338, Value(0.34)), Value(0.04)})}); f964(t14006, 0.04, ({ const Value t14005[] = {TX(520)}; call(tint4_15330, undefined, t14005, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// on14 58452
Value f1090(Value f3_15687, Box* c2_15419) { 
return Value(function(w1091, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15419), 0), f3_15687}, 2));
}
// function 58460
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15442 = c.fn->held_()[0]; Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15425 = c.fn->held_()[2]; const bool fine2_15434 = truthy(c.fn->held_()[3]); const Value suit2_15439 = c.fn->held_()[4]; const Value pat_15443 = c.fn->held_()[5]; const Value other2_15444 = c.fn->held_()[6]; const Value id_15431 = c.fn->held_()[7]; const Value o_15424 = c.fn->held_()[8]; const double drop4_15466 = num(c.fn->held_()[9]); const bool close3_15436 = truthy(c.fn->held_()[10]); const double m3_15428 = num(c.fn->held_()[11]);   
(void)({ const Value t15260 = base11_15442; set(c2_15419->v, NM(27), t15260, SITE(9714)); t15260; });
(void)({ const Value t15261 = c2_15419->v; ({ const Value t15262[] = {get(q2_15425, NM(365), SITE(9715))}; invoke(t15261, NM(204), SITE(9716), t15262, uint32_t(1)); }); });
if (truthy(get(q2_15425, NM(89), SITE(9717)))) {
{
(void)f1085(q2_15425, c2_15419);
(void)({ const Value t15263 = c2_15419->v; invoke(t15263, NM(204), SITE(9718), nullptr, uint32_t(0)); });
}
}
if ((fine2_15434 && !truthy(suit2_15439))) {
{
Value l_15690 = element(G.PAT_1906, pat_15443);
if (truthy(({ const Value t15265 = ({ const Value t15264 = l_15690; truthy(t15264) ? t15264 : get(q2_15425, NM(1021), SITE(9719)); }); truthy(t15265) ? t15265 : get(q2_15425, NM(1022), SITE(9720)); }))) {
{
(void)({ const Value t15266 = c2_15419->v; invoke(t15266, NM(35), SITE(9721), nullptr, uint32_t(0)); });
(void)({ const Value t15267 = c2_15419->v; ({ const Value t15268[] = {get(q2_15425, NM(365), SITE(9722))}; invoke(t15267, NM(121), SITE(9723), t15268, uint32_t(1)); }); });
if (truthy(l_15690)) {
{
(void)({ Value t15271 = c2_15419->v; ({ const Value t15270 = ((equal(pat_15443, TX(948)) || equal(pat_15443, TX(949))) ? ({ const Value t15269[] = {base11_15442, other2_15444, Value(0.8)}; call(G.blend3_1878, undefined, t15269, uint32_t(3)); }) : other2_15444); set(t15271, NM(27), t15270, SITE(9724)); t15270; }); });
if (truthy(get(q2_15425, NM(987), SITE(9725)))) {
(void)({ Value t15275 = c2_15419->v; ({ const Value t15274 = ({ const Value t15272[] = {({ const Value t15273[] = {base11_15442, TX(950), Value(0.3)}; call(G.blend3_1878, undefined, t15273, uint32_t(3)); }), other2_15444, Value(0.12)}; call(G.blend3_1878, undefined, t15272, uint32_t(3)); }); set(t15275, NM(27), t15274, SITE(9726)); t15274; }); });
}
(void)({ const Value t15276 = c2_15419->v; ({ const Value t15277[] = {element(l_15690, ({ const Value t15278[] = {Value(({ Value t15280 = ({ const Value t15279[] = {id_15431, Value(43.0)}; call(G.hash_268, undefined, t15279, uint32_t(2)); }); (num(t15280) * num(lengthOf(l_15690, SITE(9727)))); }))}; call(G.floor2_1872, undefined, t15278, uint32_t(1)); }))}; invoke(t15276, NM(204), SITE(9728), t15277, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15425, NM(1022), SITE(9729)))) {
{
(void)({ const Value t15281 = TX(951); set(c2_15419->v, NM(27), t15281, SITE(9730)); t15281; });
(void)({ const Value t15282 = c2_15419->v; ({ const Value t15283[] = {element(get(G.PAT_1906, NM(1022), SITE(9731)), 0.0)}; invoke(t15282, NM(204), SITE(9732), t15283, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15425, NM(1021), SITE(9733)))) {
{
(void)({ const Value t15284 = c2_15419->v; invoke(t15284, NM(119), SITE(9734), nullptr, uint32_t(0)); });
(void)({ const Value t15285 = c2_15419->v; ({ const Value t15286[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t15285, NM(324), SITE(9735), t15286, uint32_t(7)); }); });
(void)({ Value t15291 = c2_15419->v; ({ const Value t15290 = (truthy(get(o_15424, NM(168), SITE(9739))) ? ({ const Value t15287 = o_15424; ({ const Value t15288[] = {get(q2_15425, NM(1021), SITE(9736))}; invoke(t15287, NM(168), SITE(9737), t15288, uint32_t(1)); }); }) : ({ const Value t15289[] = {base11_15442, get(q2_15425, NM(1021), SITE(9738)), Value(0.8)}; call(G.blend3_1878, undefined, t15289, uint32_t(3)); })); set(t15291, NM(27), t15290, SITE(9740)); t15290; }); });
(void)({ const Value t15292 = c2_15419->v; invoke(t15292, NM(204), SITE(9741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15293 = c2_15419->v; invoke(t15293, NM(40), SITE(9742), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15434) {
{
Value G22_15691 = ({ const Value t15294 = c2_15419->v; ({ const Value t15295[] = {Value(0.0), Value((1.05 - drop4_15466)), Value(0.0), Value(0.12)}; invoke(t15294, NM(301), SITE(9743), t15295, uint32_t(4)); }); });
(void)({ const Value t15296 = G22_15691; ({ const Value t15297[] = {Value(0.0), TX(952)}; invoke(t15296, NM(45), SITE(9744), t15297, uint32_t(2)); }); });
(void)({ const Value t15298 = G22_15691; ({ const Value t15299[] = {Value(0.3), TX(953)}; invoke(t15298, NM(45), SITE(9745), t15299, uint32_t(2)); }); });
(void)({ const Value t15300 = G22_15691; ({ const Value t15301[] = {Value(0.42), TX(917)}; invoke(t15300, NM(45), SITE(9746), t15301, uint32_t(2)); }); });
(void)({ const Value t15302 = G22_15691; ({ const Value t15303[] = {Value(1.0), TX(954)}; invoke(t15302, NM(45), SITE(9747), t15303, uint32_t(2)); }); });
(void)({ const Value t15304 = G22_15691; set(c2_15419->v, NM(27), t15304, SITE(9748)); t15304; });
(void)({ const Value t15305 = c2_15419->v; ({ const Value t15306[] = {get(q2_15425, NM(365), SITE(9749))}; invoke(t15305, NM(204), SITE(9750), t15306, uint32_t(1)); }); });
}
}
if (close3_15436) {
{
(void)({ const Value t15307 = TX(955); set(c2_15419->v, NM(289), t15307, SITE(9751)); t15307; });
(void)({ Value t15310 = c2_15419->v; ({ const Value t15309 = ({ const Value t15308[] = {Value(0.011), Value((0.7 / m3_15428))}; call(G.max4_1867, undefined, t15308, uint32_t(2)); }); set(t15310, NM(290), t15309, SITE(9752)); t15309; }); });
(void)({ const Value t15311 = c2_15419->v; invoke(t15311, NM(119), SITE(9753), nullptr, uint32_t(0)); });
(void)({ const Value t15312 = c2_15419->v; ({ const Value t15313[] = {add(element(get(q2_15425, NM(246), SITE(9754)), 0.0), Value(0.2)), Value((num(element(get(q2_15425, NM(246), SITE(9755)), 1.0)) - 0.14))}; invoke(t15312, NM(326), SITE(9756), t15313, uint32_t(2)); }); });
(void)({ const Value t15314 = c2_15419->v; ({ const Value t15315[] = {add(element(get(q2_15425, NM(246), SITE(9757)), 0.0), Value(0.2)), add(element(get(q2_15425, NM(246), SITE(9758)), 1.0), Value(0.06)), add(element(get(q2_15425, NM(246), SITE(9759)), 0.0), Value(0.08)), add(element(get(q2_15425, NM(246), SITE(9760)), 1.0), Value(0.12))}; invoke(t15314, NM(327), SITE(9761), t15315, uint32_t(4)); }); });
(void)({ const Value t15316 = c2_15419->v; ({ const Value t15317[] = {Value((num(element(get(q2_15425, NM(249), SITE(9762)), 0.0)) - 0.13)), add(element(get(q2_15425, NM(249), SITE(9763)), 1.0), Value(0.06))}; invoke(t15316, NM(326), SITE(9764), t15317, uint32_t(2)); }); });
(void)({ const Value t15318 = c2_15419->v; ({ const Value t15319[] = {Value((num(element(get(q2_15425, NM(249), SITE(9765)), 0.0)) - 0.1)), add(element(get(q2_15425, NM(249), SITE(9766)), 1.0), Value(0.24)), add(element(get(q2_15425, NM(249), SITE(9767)), 0.0), Value(0.02)), add(element(get(q2_15425, NM(249), SITE(9768)), 1.0), Value(0.34))}; invoke(t15318, NM(327), SITE(9769), t15319, uint32_t(4)); }); });
if (!truthy(get(q2_15425, NM(1003), SITE(9770)))) {
{
(void)({ const Value t15320 = c2_15419->v; ({ const Value t15321[] = {Value((num(element(get(q2_15425, NM(249), SITE(9771)), 0.0)) - 0.16)), Value((num(element(get(q2_15425, NM(249), SITE(9772)), 1.0)) - 0.06))}; invoke(t15320, NM(326), SITE(9773), t15321, uint32_t(2)); }); });
(void)({ const Value t15322 = c2_15419->v; ({ const Value t15323[] = {Value(0.0), Value((num(element(get(q2_15425, NM(249), SITE(9774)), 1.0)) - 0.06)), add(element(get(q2_15425, NM(246), SITE(9775)), 0.0), Value(0.26)), add(element(get(q2_15425, NM(249), SITE(9776)), 1.0), Value(0.04))}; invoke(t15322, NM(327), SITE(9777), t15323, uint32_t(4)); }); });
}
}
(void)({ const Value t15324 = c2_15419->v; invoke(t15324, NM(291), SITE(9778), nullptr, uint32_t(0)); });
if (truthy(get(q2_15425, NM(1003), SITE(9779)))) {
{
(void)({ const Value t15325 = c2_15419->v; invoke(t15325, NM(119), SITE(9780), nullptr, uint32_t(0)); });
{ double i_15692 = 0.0;
for (; (i_15692 < 26.0); (i_15692 = (i_15692 + 1.0))) {
{
double X_15693 = ((-0.56) + (1.08 * num(({ const Value t15327[] = {Value(9.0), Value(i_15692)}; call(G.hash_268, undefined, t15327, uint32_t(2)); })))); double Y_15694 = (0.5 + (0.5 * num(({ const Value t15328[] = {Value(11.0), Value(i_15692)}; call(G.hash_268, undefined, t15328, uint32_t(2)); })))); double r4_15695 = 0.034;
(void)({ const Value t15329 = c2_15419->v; ({ const Value t15330[] = {Value((X_15693 - r4_15695)), Value(Y_15694)}; invoke(t15329, NM(326), SITE(9781), t15330, uint32_t(2)); }); });
(void)({ const Value t15331 = c2_15419->v; ({ const Value t15332[] = {Value(X_15693), Value((Y_15694 - (r4_15695 * 1.3))), Value((X_15693 + r4_15695)), Value(Y_15694)}; invoke(t15331, NM(327), SITE(9782), t15332, uint32_t(4)); }); });
}
} }
(void)({ const Value t15333 = c2_15419->v; invoke(t15333, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15425, NM(1023), SITE(9784)))) {
{
(void)({ const Value t15334 = c2_15419->v; invoke(t15334, NM(119), SITE(9785), nullptr, uint32_t(0)); });
{ double i_15696 = 0.0;
for (; (i_15696 < 16.0); (i_15696 = (i_15696 + 1.0))) {
{
double X_15697 = ((-0.75) + (i_15696 * 0.085));
(void)({ const Value t15336 = c2_15419->v; ({ const Value t15337[] = {Value(X_15697), Value((1.0 + (0.02 * num(({ const Value t15338[] = {Value(i_15696), Value(3.0)}; call(G.hash_268, undefined, t15338, uint32_t(2)); })))))}; invoke(t15336, NM(326), SITE(9786), t15337, uint32_t(2)); }); });
(void)({ const Value t15339 = c2_15419->v; ({ const Value t15340[] = {Value((X_15697 - 0.05)), Value((1.06 + ({ double t15342 = (less(get(q2_15425, NM(1023), SITE(9787)), Value(1.0), 1) ? 0.07 : 0.0); (t15342 * num(({ const Value t15341[] = {Value(i_15696), Value(4.0)}; call(G.hash_268, undefined, t15341, uint32_t(2)); }))); })))}; invoke(t15339, NM(276), SITE(9788), t15340, uint32_t(2)); }); });
}
} }
(void)({ const Value t15343 = c2_15419->v; invoke(t15343, NM(291), SITE(9789), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// kit 59608
Value f1113(Value c2_15958_p, Value x_15959, Value y_15960, Value m0_15961, Value o_15962) { Globals& G = *now_; Box* c2_15958 = box(c2_15958_p); 
double m3_15963 = (num(m0_15961) * num(({ const Value t16621 = get(o_15962, NM(152), SITE(10560)); truthy(t16621) ? t16621 : Value(1.0); }))); Value id_15964 = ({ const Value t16622[] = {o_15962}; call(G.seedOf_1904, undefined, t16622, uint32_t(1)); }); Value T6_15965 = ({ const Value t16624 = get(o_15962, NM(502), SITE(10561)); !t16624.none() ? t16624 : Value((num(({ const Value t16623 = get(o_15962, NM(983), SITE(10562)); truthy(t16623) ? t16623 : Value(0.0); })) / 1.4)); }); Value base11_15966 = get(o_15962, NM(204), SITE(10563)); Value paint4_15967 = ({ const Value t16626 = ({ const Value t16625 = get(o_15962, NM(193), SITE(10564)); truthy(t16625) ? t16625 : get(o_15962, NM(168), SITE(10565)); }); truthy(t16626) ? t16626 : Value(function(w1114, "", 1, {base11_15966}, 2)); }); Value al_15968 = get(c2_15958->v, NM(30), SITE(10566)); double lw_15969 = (num(({ const Value t16627 = get(o_15962, NM(4), SITE(10567)); truthy(t16627) ? t16627 : Value(0.8); })) / m3_15963); bool near15_15970 = (m3_15963 > 38.0); bool fine2_15971 = (m3_15963 > 13.0); double edge7_15972 = (0.72 * num(({ const Value t16628[] = {Value(1.0), Value(((m3_15963 - 11.0) / 9.0))}; call(G.min5_1919, undefined, t16628, uint32_t(2)); }))); bool close3_15973 = (m3_15963 > 75.0); Value calm2_15974 = ({ const Value t16631 = ({ const Value t16629 = get(o_15962, NM(989), SITE(10568)); truthy(t16629) ? t16629 : Value(!fine2_15971); }); truthy(t16631) ? t16631 : Value(({ Value t16630 = get(o_15962, NM(496), SITE(10569)); !equal(t16630, ({ 0.0; undefined; })); })); });
(void)({ const Value t16632 = c2_15958->v; invoke(t16632, NM(35), SITE(10570), nullptr, uint32_t(0)); });
(void)({ const Value t16633 = c2_15958->v; ({ const Value t16634[] = {x_15959, y_15960}; invoke(t16633, NM(187), SITE(10571), t16634, uint32_t(2)); }); });
if (truthy(get(o_15962, NM(380), SITE(10572)))) {
(void)({ const Value t16635 = c2_15958->v; ({ const Value t16636[] = {Value((-num(get(o_15962, NM(380), SITE(10573)))))}; invoke(t16635, NM(279), SITE(10574), t16636, uint32_t(1)); }); });
}
(void)({ const Value t16637 = c2_15958->v; ({ const Value t16638[] = {Value((num(({ const Value t16639 = get(o_15962, NM(370), SITE(10575)); truthy(t16639) ? t16639 : Value(1.0); })) * m3_15963)), Value((-m3_15963))}; invoke(t16637, NM(188), SITE(10576), t16638, uint32_t(2)); }); });
(void)({ Value t16642 = c2_15958->v; ({ const Value t16641 = ({ const Value t16640 = TX(225); set(c2_15958->v, NM(325), t16640, SITE(10577)); t16640; }); set(t16642, NM(303), t16641, SITE(10578)); t16641; }); });
return made(SHAPE(163), {Value(function(w1115, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_15958), 0)}, 0)), Value(edge7_15972), Value(m3_15963), id_15964, T6_15965, base11_15966, paint4_15967, al_15968, Value(lw_15969), Value(near15_15970), Value(fine2_15971), Value(close3_15973), calm2_15974, ({ const Value t16643[] = {base11_15966, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t16643, uint32_t(3)); }), ({ const Value t16644[] = {base11_15966, TX(900), Value(0.7)}; call(G.blend3_1878, undefined, t16644, uint32_t(3)); }), ({ const Value t16645[] = {base11_15966, TX(901), Value(0.5)}; call(G.blend3_1878, undefined, t16645, uint32_t(3)); }), ({ const Value t16646 = get(o_15962, NM(49), SITE(10579)); truthy(t16646) ? t16646 : TX(1017); }), Value(less(({ const Value t16647 = get(o_15962, NM(152), SITE(10580)); truthy(t16647) ? t16647 : Value(1.0); }), Value(0.75), 0)), Value((near15_15970 && (Jmod(({ double t16648 = (num(T6_15965) * 0.29); (t16648 + (num(id_15964) * 0.173)); }), 1.0) < 0.034))), ({ const Value t16649[] = {({ const Value t16650 = get(o_15962, NM(990), SITE(10581)); truthy(t16650) ? t16650 : Value(0.0); })}; call(G.clamp4_264, undefined, t16649, uint32_t(1)); }), Value(function(w1116, "ring", 0, {Value(fine2_15971), al_15968, Value(edge7_15972), Value(reinterpret_cast<uint64_t>(c2_15958), 0), o_15962, Value(lw_15969)}, 0)), Value(function(w1117, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_15958), 0)}, 0)), Value(function(w1118, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_15958), 0), Value(m3_15963)}, 0)), Value(function(w1119, "veil", 1, {Value(fine2_15971), Value(reinterpret_cast<uint64_t>(c2_15958), 0)}, 0)), Value(function(w1120, "eye", 4, {Value(m3_15963), Value(reinterpret_cast<uint64_t>(c2_15958), 0), Value(close3_15973)}, 0))});
}
// function 61104
Value w1162(const Call& c) { (void)c;   const Value c2_16386 = c.fn->held_()[0];   
return ({ const Value t18007 = c2_16386; invoke(t18007, NM(204), SITE(11412), nullptr, uint32_t(0)); });
}
// function 63881
Value w1332(const Call& c) { (void)c;   const Value S44_17341 = c.fn->held_()[0];  Value a2_17354 = c[0]; Value i_17355 = c[1]; 
return ({ const Value t20464 = Value(function(w1333, "", 0, {S44_17341, i_17355, a2_17354}, 0)); call(t20464, undefined, nullptr, uint32_t(0)); });
}
// function 64061
Value w1367(const Call& c) { (void)c;     Value a2_17427 = c[0]; 
return ({ const Value t20878 = a2_17427; ({ const Value t20879[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t20878, NM(1131), SITE(13181), t20879, uint32_t(3)); }); });
}
// function 64572
Value w1456(const Call& c) { (void)c;   const Value S44_17601 = c.fn->held_()[0]; const Value s2_17602 = c.fn->held_()[1];  Value c2_17606 = c[0]; Value i_17607 = c[1]; 
return ({ const Value t21961 = c2_17606; ({ const Value t21962[] = {Value(({ Value t21963 = get(S44_17601, NM(7), SITE(13940)); (num(t21963) - ((num(s2_17602) * num(i_17607)) * 0.3)); })), get(c2_17606, NM(493), SITE(13941)), made(SHAPE(270), {Value(0.6)})}; invoke(t21961, NM(1127), SITE(13942), t21962, uint32_t(3)); }); });
}
// function 64625
Value w1463(const Call& c) { (void)c;     Value S44_17623 = c[0]; 
return ({ Obj* t22044 = object(3); copyInto(t22044, ({ const Value t22045 = S44_17623; ({ const Value t22046[] = {TX(1165)}; invoke(t22045, NM(425), SITE(14009), t22046, uint32_t(1)); }); })); t22044->put(NM(297), Value(4.0)); t22044->put(NM(469), ({ const Value t22047 = S44_17623; ({ const Value t22048[] = {TX(1284), TX(1395), TX(1283)}; invoke(t22047, NM(1128), SITE(14010), t22048, uint32_t(3)); }); })); Value{t22044}; });
}
// function 64775
Value w1494(const Call& c) { (void)c;     Value a2_17680 = c[0]; 
return get(a2_17680, NM(1135), SITE(14254));
}
// wild 65014
Value f1528(Value P15_17759) { Globals& G = *now_; 
(void)({ const Value t22889[] = {TX(1521), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1529, "", 1, {}, 0))}; call(P15_17759, undefined, t22889, uint32_t(4)); });
(void)({ const Value t22890[] = {TX(1522), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0)}), Value(function(w1530, "", 1, {}, 0))}; call(P15_17759, undefined, t22890, uint32_t(4)); });
(void)({ const Value t22891[] = {TX(1523), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17759, undefined, t22891, uint32_t(4)); });
(void)({ const Value t22892[] = {TX(1524), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}), Value(function(w1539, "", 1, {}, 0))}; call(P15_17759, undefined, t22892, uint32_t(4)); });
(void)({ const Value t22893[] = {TX(1525), Value(2.0), made(SHAPE(307), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0), Value(function(w1547, "when", 1, {}, 2))}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17759, undefined, t22893, uint32_t(4)); });
(void)({ const Value t22894[] = {TX(1526), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1549, "", 1, {}, 0))}; call(P15_17759, undefined, t22894, uint32_t(4)); });
(void)({ const Value t22895[] = {TX(1527), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116)}), Value(4.0)}), Value(function(w1551, "", 1, {}, 0))}; call(P15_17759, undefined, t22895, uint32_t(4)); });
(void)({ const Value t22896[] = {TX(1528), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1552, "", 1, {}, 0))}; call(P15_17759, undefined, t22896, uint32_t(4)); });
(void)({ const Value t22897[] = {TX(1529), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(7.0)}), Value(function(w1553, "", 1, {}, 0))}; call(P15_17759, undefined, t22897, uint32_t(4)); });
(void)({ const Value t22898[] = {TX(1530), Value(2.0), made(SHAPE(308), {G.NM_2134, TX(1531), Value(4.0), TX(54)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17759, undefined, t22898, uint32_t(4)); });
(void)({ const Value t22899[] = {TX(1532), Value(2.0), made(SHAPE(309), {G.NM_2134, listed({TX(1125), TX(1116), TX(501)}), Value(6.0), Value(false)}), Value(function(w1558, "", 1, {}, 0))}; call(P15_17759, undefined, t22899, uint32_t(4)); });
(void)({ const Value t22900[] = {TX(1533), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1559, "", 1, {}, 0))}; call(P15_17759, undefined, t22900, uint32_t(4)); });
(void)({ const Value t22901[] = {TX(1534), Value(2.0), made(SHAPE(310), {G.NM_2134, TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1560, "", 1, {}, 0))}; call(P15_17759, undefined, t22901, uint32_t(4)); });
(void)({ const Value t22902[] = {TX(1535), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1562, "", 1, {}, 0))}; call(P15_17759, undefined, t22902, uint32_t(4)); });
(void)({ const Value t22903[] = {TX(1536), Value(2.0), made(SHAPE(263), {listed({TX(48), TX(47)}), listed({TX(1116), TX(1125), TX(501)}), Value(5.0), Value(true)}), Value(function(w1563, "", 1, {}, 0))}; call(P15_17759, undefined, t22903, uint32_t(4)); });
(void)({ const Value t22904[] = {TX(1537), Value(2.0), made(SHAPE(311), {G.NM_2134, listed({TX(272), TX(501), TX(1116)}), Value(4.0), Value(true)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17759, undefined, t22904, uint32_t(4)); });
(void)({ const Value t22905[] = {TX(1538), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501)}), Value(4.0)}), Value(function(w1572, "", 1, {}, 0))}; call(P15_17759, undefined, t22905, uint32_t(4)); });
(void)({ const Value t22906[] = {TX(1539), Value(2.0), made(SHAPE(312), {listed({TX(47), TX(49)}), listed({TX(501), TX(272), TX(1116)}), Value(4.0), Value(true), Value(true)}), Value(function(w1573, "", 1, {}, 0))}; call(P15_17759, undefined, t22906, uint32_t(4)); });
(void)({ const Value t22907[] = {TX(1540), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17759, undefined, t22907, uint32_t(4)); });
(void)({ const Value t22908[] = {TX(1542), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1601, "", 1, {}, 0))}; call(P15_17759, undefined, t22908, uint32_t(4)); });
(void)({ const Value t22909[] = {TX(1543), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1116), TX(1125), TX(501)}), Value(6.0), TX(1544)}), Value(function(w1604, "", 1, {}, 0))}; call(P15_17759, undefined, t22909, uint32_t(4)); });
(void)({ const Value t22910[] = {TX(1545), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541)}), Value(function(w1605, "", 1, {}, 0))}; call(P15_17759, undefined, t22910, uint32_t(4)); });
(void)({ const Value t22911[] = {TX(1546), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541)}), Value(function(w1606, "", 1, {}, 0))}; call(P15_17759, undefined, t22911, uint32_t(4)); });
(void)({ const Value t22912[] = {TX(1547), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(5.0), TX(1541)}), Value(function(w1608, "", 1, {}, 0))}; call(P15_17759, undefined, t22912, uint32_t(4)); });
(void)({ const Value t22913[] = {TX(1548), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(501), TX(1125)}), Value(5.0), TX(1541)}), Value(function(w1609, "", 1, {}, 0))}; call(P15_17759, undefined, t22913, uint32_t(4)); });
(void)({ const Value t22914[] = {TX(1549), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1145), Value(1.0), TX(54), TX(1541)}), Value(function(w1610, "", 1, {}, 0))}; call(P15_17759, undefined, t22914, uint32_t(4)); });
(void)({ const Value t22915[] = {TX(1550), Value(3.0), made(SHAPE(179), {listed({TX(493)}), listed({TX(501), TX(1125)}), Value(6.0)}), Value(function(w1612, "", 1, {}, 0))}; call(P15_17759, undefined, t22915, uint32_t(4)); });
(void)({ const Value t22916[] = {TX(1551), Value(3.0), made(SHAPE(263), {listed({TX(493)}), listed({TX(1125), TX(501)}), Value(7.0), Value(false)}), Value(function(w1617, "", 1, {}, 0))}; call(P15_17759, undefined, t22916, uint32_t(4)); });
(void)({ const Value t22917[] = {TX(1552), Value(3.0), made(SHAPE(200), {listed({TX(493)}), TX(1145), Value(1.0)}), Value(function(w1625, "", 1, {}, 0))}; call(P15_17759, undefined, t22917, uint32_t(4)); });
(void)({ const Value t22918[] = {TX(1553), Value(3.0), made(SHAPE(316), {listed({TX(47)}), TX(501), Value(1.0), TX(54), Value(12.0)}), Value(function(w1632, "", 1, {}, 0))}; call(P15_17759, undefined, t22918, uint32_t(4)); });
(void)({ const Value t22919[] = {TX(1554), Value(3.0), made(SHAPE(179), {listed({TX(47)}), listed({TX(1125), TX(501)}), Value(6.0)}), Value(function(w1636, "", 1, {}, 0))}; call(P15_17759, undefined, t22919, uint32_t(4)); });
(void)({ const Value t22920[] = {TX(1555), Value(3.0), made(SHAPE(179), {listed({TX(56), TX(48)}), listed({TX(272), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1638, "", 1, {}, 0))}; call(P15_17759, undefined, t22920, uint32_t(4)); });
(void)({ const Value t22921[] = {TX(1556), Value(3.0), made(SHAPE(179), {listed({TX(48), TX(49), TX(56), TX(493)}), listed({TX(1125), TX(501)}), Value(7.0)}), Value(function(w1641, "", 1, {}, 0))}; call(P15_17759, undefined, t22921, uint32_t(4)); });
(void)({ const Value t22922[] = {TX(1557), Value(3.0), made(SHAPE(263), {listed({TX(509), TX(560)}), listed({TX(501), TX(1125)}), Value(7.0), Value(false)}), Value(function(w1644, "", 1, {}, 0))}; call(P15_17759, undefined, t22922, uint32_t(4)); });
(void)({ const Value t22923[] = {TX(1558), Value(3.0), made(SHAPE(228), {listed({TX(509)}), TX(1125), Value(1.0), TX(54)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17759, undefined, t22923, uint32_t(4)); });
(void)({ const Value t22924[] = {TX(1559), Value(3.0), made(SHAPE(200), {listed({TX(509)}), listed({TX(1125), TX(272), TX(1116)}), Value(1.0)}), Value(function(w1655, "", 1, {}, 0))}; call(P15_17759, undefined, t22924, uint32_t(4)); });
(void)({ const Value t22925[] = {TX(756), Value(3.0), made(SHAPE(317), {G.NM_2134, TX(1125), Value(1.0), TX(1541), Value(true)}), Value(function(w1658, "", 1, {}, 0))}; call(P15_17759, undefined, t22925, uint32_t(4)); });
(void)({ const Value t22926[] = {TX(1560), Value(3.0), made(SHAPE(268), {listed({TX(191)}), listed({TX(1125), TX(501)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1664, "", 1, {}, 0))}; call(P15_17759, undefined, t22926, uint32_t(4)); });
return undefined;
}
// function 65117
static Sleeper g1549(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17799 = c[0]; 
Value o_17800 = ({ const Value t23234 = S44_17799; ({ const Value t23235[] = {TX(1131), TX(13)}; invoke(t23234, NM(1129), SITE(14757), t23235, uint32_t(2)); }); }); Value d_17801 = ({ const Value t23236 = S44_17799; ({ const Value t23237[] = {({ const Value t23238[] = {S44_17799}; call(G.breed_2154, undefined, t23238, uint32_t(1)); }), o_17800, made(SHAPE(273), {Value(false)})}; invoke(t23236, NM(1130), SITE(14758), t23237, uint32_t(3)); }); });
(void)({ const bool t23239 = true; set(d_17801, NM(735), Value(t23239), SITE(14759)); t23239; });
(void)({ const bool t23240 = true; set(d_17801, NM(1132), Value(t23240), SITE(14760)); t23240; });
(void)({ const Value t23241 = add(get(o_17800, NM(7), SITE(14761)), Value(5.0)); set(d_17801, NM(7), t23241, SITE(14762)); t23241; });
(void)({ const double t23242 = 1.0; set(d_17801, NM(370), Value(t23242), SITE(14763)); t23242; });
(void)({ const Value t23243 = TX(925); set(o_17800, NM(723), t23243, SITE(14764)); t23243; });
(void)({ const Value t23244 = S44_17799; ({ const Value t23245[] = {TX(1506), Value((-12.0)), o_17800}; invoke(t23244, NM(1113), SITE(14765), t23245, uint32_t(3)); }); });
{ Box* i_17802 = box(Value(0.0));
for (bool t23246 = false;; t23246 = true) { if (t23246) { i_17802 = box(i_17802->v); (i_17802->v = Value((num(i_17802->v) + 1.0)));
 } if (!less(i_17802->v, Value(4.0), 0)) break;
{
Value x_17803 = ({ Value t23250 = ({ Value t23247 = get(S44_17799, NM(7), SITE(14766)); add(t23247, Value((truthy(double(i32(num(i_17802->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23250, ({ const Value t23248 = S44_17799; ({ const Value t23249[] = {Value((-1.0)), Value(1.0)}; invoke(t23248, NM(126), SITE(14767), t23249, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23251 = S44_17799; ({ const Value t23252[] = {({ const Value t23253 = d_17801; ({ const Value t23254[] = {x_17803, Value((num(get(S44_17799, NM(493), SITE(14768))) - 0.1)), made(SHAPE(270), {Value(4.6)})}; invoke(t23253, NM(1127), SITE(14769), t23254, uint32_t(3)); }); }), ({ const Value t23255 = Value(function(w1550, "", 0, {S44_17799, o_17800, x_17803, Value(reinterpret_cast<uint64_t>(i_17802), 0)}, 0)); call(t23255, undefined, nullptr, uint32_t(0)); })}; invoke(t23251, NM(292), SITE(14770), t23252, uint32_t(2)); }); })});
(void)({ const Value t23256[] = {S44_17799, d_17801}; call(G.bark_2155, undefined, t23256, uint32_t(2)); });
(void)(co_await Each{({ const Value t23257 = o_17800; ({ const Value t23258[] = {TX(1494), Value(1.4)}; invoke(t23257, NM(1131), SITE(14771), t23258, uint32_t(2)); }); })});
}
} }
(void)({ const double t23259 = 0.0; set(o_17800, NM(723), Value(t23259), SITE(14772)); t23259; });
(void)(co_await Each{({ const Value t23260 = o_17800; ({ const Value t23261[] = {TX(1209), Value(2.0)}; invoke(t23260, NM(1131), SITE(14773), t23261, uint32_t(2)); }); })});
(void)({ const double t23263 = (({ Value t23262 = get(d_17801, NM(7), SITE(14774)); less(t23262, get(o_17800, NM(7), SITE(14775)), 1); }) ? 1.0 : (-1.0)); set(o_17800, NM(370), Value(t23263), SITE(14776)); t23263; });
(void)(co_await Each{({ const Value t23264 = o_17800; ({ const Value t23265[] = {TX(1235), Value(2.0), made(SHAPE(181), {TX(1123)})}; invoke(t23264, NM(1131), SITE(14777), t23265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23266 = d_17801; ({ const Value t23267[] = {({ Value t23268 = get(o_17800, NM(7), SITE(14778)); add(t23268, Value((num(get(o_17800, NM(370), SITE(14779))) * 0.6))); }), Value((num(get(S44_17799, NM(493), SITE(14780))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t23266, NM(1127), SITE(14781), t23267, uint32_t(3)); }); })});
(void)({ const double t23269 = 0.3; set(d_17801, NM(990), Value(t23269), SITE(14782)); t23269; });
(void)(co_await Each{({ const Value t23270 = o_17800; ({ const Value t23271[] = {TX(1235), Value(3.0)}; invoke(t23270, NM(1131), SITE(14783), t23271, uint32_t(2)); }); })});
(void)({ const double t23272 = 0.0; set(d_17801, NM(990), Value(t23272), SITE(14784)); t23272; });
(void)({ const bool t23274 = ({ const bool t23273 = false; set(d_17801, NM(1132), Value(t23273), SITE(14785)); t23273; }); set(d_17801, NM(735), Value(t23274), SITE(14786)); t23274; });
(void)({ const bool t23275 = true; set(d_17801, NM(1134), Value(t23275), SITE(14787)); t23275; });
(void)(co_await Each{({ const Value t23276 = o_17800; invoke(t23276, NM(143), SITE(14788), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65338
Value w1566(const Call& c) { (void)c;     Value a2_17857 = c[0]; 
(void)({ const Value t23724 = TX(925); set(a2_17857, NM(361), t23724, SITE(15095)); t23724; });
(void)({ const Value t23725 = TX(925); set(a2_17857, NM(723), t23725, SITE(15096)); t23725; });
return undefined;
}
// function 65714
static Sleeper g1608(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17949 = c[0]; 
Value a2_17950 = ({ const Value t24404 = S44_17949; ({ const Value t24405[] = {TX(1135), TX(13)}; invoke(t24404, NM(1129), SITE(15582), t24405, uint32_t(2)); }); }); Value b_17951 = ({ const Value t24406 = S44_17949; ({ const Value t24407[] = {({ const Value t24408 = S44_17949; ({ const Value t24409[] = {TX(1119), TX(1398)}; invoke(t24408, NM(1128), SITE(15583), t24409, uint32_t(2)); }); }), TX(9)}; invoke(t24406, NM(1129), SITE(15584), t24407, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24410 = S44_17949; ({ const Value t24411[] = {({ const Value t24412 = a2_17950; ({ const Value t24413[] = {Value((num(get(S44_17949, NM(7), SITE(15585))) - 0.6)), get(S44_17949, NM(493), SITE(15586))}; invoke(t24412, NM(1127), SITE(15587), t24413, uint32_t(2)); }); }), ({ const Value t24414 = b_17951; ({ const Value t24415[] = {add(get(S44_17949, NM(7), SITE(15588)), Value(0.6)), get(S44_17949, NM(493), SITE(15589))}; invoke(t24414, NM(1127), SITE(15590), t24415, uint32_t(2)); }); })}; invoke(t24410, NM(292), SITE(15591), t24411, uint32_t(2)); }); })});
(void)({ const Value t24416 = S44_17949; ({ const Value t24417[] = {TX(1379), Value((-12.0)), a2_17950}; invoke(t24416, NM(1113), SITE(15592), t24417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24418 = S44_17949; ({ const Value t24419[] = {({ const Value t24420 = a2_17950; ({ const Value t24421[] = {TX(1379), Value(4.0)}; invoke(t24420, NM(1131), SITE(15593), t24421, uint32_t(2)); }); }), ({ const Value t24422 = b_17951; ({ const Value t24423[] = {TX(1379), Value(4.0)}; invoke(t24422, NM(1131), SITE(15594), t24423, uint32_t(2)); }); })}; invoke(t24418, NM(292), SITE(15595), t24419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24424 = S44_17949; ({ const Value t24425[] = {({ const Value t24426 = a2_17950; ({ const Value t24427[] = {TX(1600), Value(1.0)}; invoke(t24426, NM(1131), SITE(15596), t24427, uint32_t(2)); }); }), ({ const Value t24428 = b_17951; ({ const Value t24429[] = {TX(1382), Value(1.0)}; invoke(t24428, NM(1131), SITE(15597), t24429, uint32_t(2)); }); })}; invoke(t24424, NM(292), SITE(15598), t24425, uint32_t(2)); }); })});
{ double i_17953 = 0.0;
for (; (i_17953 < 3.0); (i_17953 = (i_17953 + 1.0))) {
{
(void)(co_await Each{({ const Value t24431 = S44_17949; ({ const Value t24432[] = {({ const Value t24433 = a2_17950; ({ const Value t24434[] = {(truthy(double(i32(i_17953) & i32(1.0))) ? TX(117) : TX(1601)), Value(1.1)}; invoke(t24433, NM(1131), SITE(15599), t24434, uint32_t(2)); }); }), ({ const Value t24435 = b_17951; ({ const Value t24436[] = {(truthy(double(i32(i_17953) & i32(1.0))) ? TX(1601) : TX(117)), Value(1.1)}; invoke(t24435, NM(1131), SITE(15600), t24436, uint32_t(2)); }); })}; invoke(t24431, NM(292), SITE(15601), t24432, uint32_t(2)); }); })});
(void)({ const Value t24437 = S44_17949; ({ const Value t24438[] = {TX(1438), Value((-12.0)), a2_17950}; invoke(t24437, NM(1113), SITE(15602), t24438, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24439 = S44_17949; ({ const Value t24440[] = {({ const Value t24441 = a2_17950; ({ const Value t24442[] = {TX(1459), Value(2.0)}; invoke(t24441, NM(1131), SITE(15603), t24442, uint32_t(2)); }); }), ({ const Value t24443 = b_17951; ({ const Value t24444[] = {TX(1459), Value(2.0)}; invoke(t24443, NM(1131), SITE(15604), t24444, uint32_t(2)); }); })}; invoke(t24439, NM(292), SITE(15605), t24440, uint32_t(2)); }); })});
Value w_17952 = ({ const Value t24445 = S44_17949; ({ const Value t24446[] = {TX(1118), TX(9)}; invoke(t24445, NM(1129), SITE(15606), t24446, uint32_t(2)); }); });
(void)({ const Value t24447 = TX(1436); set(w_17952, NM(84), t24447, SITE(15607)); t24447; });
(void)(co_await Each{({ const Value t24448 = w_17952; ({ const Value t24449[] = {add(get(S44_17949, NM(7), SITE(15608)), Value(1.8)), get(S44_17949, NM(493), SITE(15609)), made(SHAPE(270), {Value(1.8)})}; invoke(t24448, NM(1127), SITE(15610), t24449, uint32_t(3)); }); })});
(void)({ const double t24450 = (-1.0); set(w_17952, NM(370), Value(t24450), SITE(15611)); t24450; });
(void)({ const Value t24451 = S44_17949; ({ const Value t24452[] = {TX(496), add(get(S44_17949, NM(7), SITE(15612)), Value(1.3)), Value((num(get(S44_17949, NM(493), SITE(15613))) - 0.1)), made(SHAPE(272), {Value((-1.0))})}; invoke(t24451, NM(411), SITE(15614), t24452, uint32_t(4)); }); });
(void)({ const Value t24453 = S44_17949; ({ const Value t24454[] = {TX(1437), Value((-8.0)), w_17952}; invoke(t24453, NM(1113), SITE(15615), t24454, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24455 = w_17952; ({ const Value t24456[] = {TX(1390), Value(1.0)}; invoke(t24455, NM(1131), SITE(15616), t24456, uint32_t(2)); }); })});
(void)({ const Value t24457 = S44_17949; ({ const Value t24458[] = {TX(1449), get(S44_17949, NM(7), SITE(15617)), get(S44_17949, NM(493), SITE(15618)), Value(120.0), made(SHAPE(286), {Value(0.9)})}; invoke(t24457, NM(1140), SITE(15619), t24458, uint32_t(5)); }); });
(void)({ const Value t24460 = ({ const Value t24459 = TX(1079); set(b_17951, NM(361), t24459, SITE(15620)); t24459; }); set(a2_17950, NM(361), t24460, SITE(15621)); t24460; });
(void)(co_await Each{({ const Value t24461 = w_17952; ({ const Value t24462[] = {TX(1379), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t24461, NM(1131), SITE(15622), t24462, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24463 = S44_17949; ({ const Value t24464[] = {({ const Value t24465 = a2_17950; ({ const Value t24466[] = {TX(1154), Value(2.0)}; invoke(t24465, NM(1131), SITE(15623), t24466, uint32_t(2)); }); }), ({ const Value t24467 = b_17951; ({ const Value t24468[] = {TX(1154), Value(2.0)}; invoke(t24467, NM(1131), SITE(15624), t24468, uint32_t(2)); }); })}; invoke(t24463, NM(292), SITE(15625), t24464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24469 = S44_17949; ({ const Value t24470[] = {({ const Value t24471 = a2_17950; ({ const Value t24472[] = {TX(1564), Value(2.0)}; invoke(t24471, NM(1131), SITE(15626), t24472, uint32_t(2)); }); }), ({ const Value t24473 = b_17951; ({ const Value t24474[] = {TX(1564), Value(2.0)}; invoke(t24473, NM(1131), SITE(15627), t24474, uint32_t(2)); }); })}; invoke(t24469, NM(292), SITE(15628), t24470, uint32_t(2)); }); })});
(void)({ const Value t24475 = S44_17949; ({ const Value t24476[] = {TX(1180), Value((-16.0)), b_17951}; invoke(t24475, NM(1113), SITE(15629), t24476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24477 = S44_17949; ({ const Value t24478[] = {({ const Value t24479 = a2_17950; ({ const Value t24480[] = {Value((-1.0))}; invoke(t24479, NM(143), SITE(15630), t24480, uint32_t(1)); }); }), ({ const Value t24481 = b_17951; ({ const Value t24482[] = {Value(1.0)}; invoke(t24481, NM(143), SITE(15631), t24482, uint32_t(1)); }); }), ({ const Value t24483 = w_17952; ({ const Value t24484[] = {Value(1.0)}; invoke(t24483, NM(143), SITE(15632), t24484, uint32_t(1)); }); })}; invoke(t24477, NM(292), SITE(15633), t24478, uint32_t(3)); }); })});
co_return undefined;
}
Value w1608(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1608(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66104
static Sleeper g1650(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18036 = c[0]; 
Value v_18037 = (co_await Each{({ const Value t25260 = S44_18036; ({ const Value t25261[] = {made(SHAPE(333), {TX(1561), TX(1614)})}; invoke(t25260, NM(1137), SITE(16204), t25261, uint32_t(1)); }); })});
if (!truthy(v_18037)) {
co_return undefined;
}
Value l_18038 = Value(array());
{ Box* i_18039 = box(Value(0.0));
for (bool t25262 = false;; t25262 = true) { if (t25262) { i_18039 = box(i_18039->v); (i_18039->v = Value((num(i_18039->v) + 1.0)));
 } if (!less(i_18039->v, Value(7.0), 0)) break;
{
Value a2_18040 = ({ const Value t25263 = S44_18036; ({ const Value t25264[] = {({ const Value t25265 = S44_18036; ({ const Value t25266[] = {({ const Value t25267 = S44_18036; ({ const Value t25268[] = {TX(1399), TX(1168), TX(1165), TX(1119), TX(1342), TX(1118)}; invoke(t25267, NM(1128), SITE(16205), t25268, uint32_t(6)); }); })}; invoke(t25265, NM(425), SITE(16206), t25266, uint32_t(1)); }); }), Value(({ Value t25269 = add(get(v_18037, NM(7), SITE(16207)), Value(0.1)); (num(t25269) - (num(i_18039->v) * 0.08)); })), get(v_18037, NM(271), SITE(16208))}; invoke(t25263, NM(716), SITE(16209), t25264, uint32_t(3)); }); });
(void)({ const Value t25270 = l_18038; ({ const Value t25271[] = {a2_18040}; invoke(t25270, NM(2), SITE(16210), t25271, uint32_t(1)); }); });
(void)({ const Value t25272 = S44_18036; ({ const Value t25273[] = {({ const Value t25274 = Value(function(w1651, "", 0, {a2_18040, v_18037, Value(reinterpret_cast<uint64_t>(i_18039), 0), S44_18036}, 0)); call(t25274, undefined, nullptr, uint32_t(0)); })}; invoke(t25272, NM(453), SITE(16211), t25273, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25275 = S44_18036; ({ const Value t25276[] = {Value(0.8)}; invoke(t25275, NM(1069), SITE(16212), t25276, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25277 = S44_18036; ({ const Value t25278[] = {TX(1412), Value((-14.0)), element(l_18038, 1.0)}; invoke(t25277, NM(1113), SITE(16213), t25278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25279 = S44_18036; ({ const Value t25280[] = {Value(17.0)}; invoke(t25279, NM(1069), SITE(16214), t25280, uint32_t(1)); }); })});
for (Walk t25281(l_18038); t25281.next();) { Value a2_18041 = t25281.now();
(void)({ const Value t25282 = S44_18036; ({ const Value t25283[] = {({ const Value t25284 = Value(function(w1652, "", 0, {a2_18041, v_18037}, 0)); call(t25284, undefined, nullptr, uint32_t(0)); })}; invoke(t25282, NM(453), SITE(16215), t25283, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25285 = S44_18036; ({ const Value t25286[] = {Value(function(w1653, "", 0, {l_18038}, 2)), Value(20.0)}; invoke(t25285, NM(1142), SITE(16216), t25286, uint32_t(2)); }); })});
(void)({ const Value t25287 = v_18037; invoke(t25287, NM(1139), SITE(16217), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25288 = S44_18036; ({ const Value t25289[] = {Value(1.2)}; invoke(t25288, NM(1069), SITE(16218), t25289, uint32_t(1)); }); })});
(void)({ const Value t25290 = v_18037; invoke(t25290, NM(1140), SITE(16219), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66149
static Sleeper g1657(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18043 = c.fn->held_()[0]; const Value k_18045 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25353 = S44_18043; ({ const Value t25354[] = {Value(1.6)}; invoke(t25353, NM(1069), SITE(16269), t25354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25355 = k_18045; ({ const Value t25356[] = {Value(1.0), made(SHAPE(270), {Value(1.2)})}; invoke(t25355, NM(143), SITE(16270), t25356, uint32_t(2)); }); })});
co_return undefined;
}
Value w1657(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1657(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 66330
Value f1674(Value P15_18094) { Globals& G = *now_; 
Value R6_18095 = made(SHAPE(335), {TX(55)}); Value HOT3_18096 = listed({TX(48), TX(47), TX(493), TX(509)}); Value EU_18097 = listed({TX(49), TX(56)});
(void)({ const Value t25585[] = {TX(1621), Value(0.0), ({ Obj* t25586 = object(3); copyInto(t25586, R6_18095); t25586->put(NM(1112), TX(1109)); t25586->put(NM(490), Value(5.0)); Value{t25586}; }), ({ const Value t25587[] = {made(SHAPE(336), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25587, uint32_t(1)); })}; call(P15_18094, undefined, t25585, uint32_t(4)); });
(void)({ const Value t25588[] = {TX(1622), Value(0.0), ({ Obj* t25589 = object(3); copyInto(t25589, R6_18095); t25589->put(NM(1112), TX(1109)); t25589->put(NM(490), Value(3.0)); Value{t25589}; }), ({ const Value t25590[] = {made(SHAPE(337), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_2141, undefined, t25590, uint32_t(1)); })}; call(P15_18094, undefined, t25588, uint32_t(4)); });
(void)({ const Value t25591[] = {TX(1623), Value(0.0), ({ Obj* t25592 = object(3); copyInto(t25592, R6_18095); t25592->put(NM(1112), TX(1109)); t25592->put(NM(490), Value(0.0)); Value{t25592}; }), ({ const Value t25593[] = {made(SHAPE(338), {listed({TX(1135), TX(1126)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_2141, undefined, t25593, uint32_t(1)); })}; call(P15_18094, undefined, t25591, uint32_t(4)); });
(void)({ const Value t25594[] = {TX(1624), Value(0.0), ({ Obj* t25595 = object(3); copyInto(t25595, R6_18095); t25595->put(NM(1112), TX(1109)); t25595->put(NM(490), Value(0.0)); Value{t25595}; }), ({ const Value t25596[] = {made(SHAPE(337), {listed({TX(1126), TX(1441)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_2141, undefined, t25596, uint32_t(1)); })}; call(P15_18094, undefined, t25594, uint32_t(4)); });
(void)({ const Value t25597[] = {TX(1625), Value(0.0), ({ Obj* t25598 = object(3); copyInto(t25598, R6_18095); t25598->put(NM(1112), TX(1109)); t25598->put(NM(490), Value(12.0)); Value{t25598}; }), ({ const Value t25599[] = {made(SHAPE(339), {listed({TX(1398)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1463), TX(1140)}), listed({TX(1463), TX(1074)}), listed({TX(1619), TX(1123), TX(1620)})})})}; call(G.meal_2141, undefined, t25599, uint32_t(1)); })}; call(P15_18094, undefined, t25597, uint32_t(4)); });
(void)({ const Value t25600[] = {TX(1626), Value(0.0), ({ Obj* t25601 = object(3); copyInto(t25601, R6_18095); t25601->put(NM(1112), TX(1109)); t25601->put(NM(490), Value(10.0)); Value{t25601}; }), ({ const Value t25602[] = {made(SHAPE(339), {listed({TX(1165)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1620)}), listed({TX(1463), TX(1140)}), listed({TX(1320), TX(498)})})})}; call(G.meal_2141, undefined, t25602, uint32_t(1)); })}; call(P15_18094, undefined, t25600, uint32_t(4)); });
(void)({ const Value t25603[] = {TX(1627), Value(1.0), ({ Obj* t25604 = object(3); copyInto(t25604, R6_18095); t25604->put(NM(1112), TX(1109)); t25604->put(NM(490), Value(10.0)); Value{t25604}; }), ({ const Value t25605[] = {made(SHAPE(340), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1320), ({ 0.0; undefined; })})}), Value(function(w1675, "each", 2, {}, 0))})}; call(G.meal_2141, undefined, t25605, uint32_t(1)); })}; call(P15_18094, undefined, t25603, uint32_t(4)); });
(void)({ const Value t25606[] = {TX(1628), Value(0.0), ({ Obj* t25607 = object(3); copyInto(t25607, R6_18095); t25607->put(NM(1112), TX(1109)); t25607->put(NM(490), Value(4.0)); Value{t25607}; }), ({ const Value t25608[] = {made(SHAPE(341), {listed({Value(1.0), Value(2.0)}), Value(function(w1676, "each", 3, {}, 0))})}; call(G.meal_2141, undefined, t25608, uint32_t(1)); })}; call(P15_18094, undefined, t25606, uint32_t(4)); });
(void)({ const Value t25609[] = {TX(1629), Value(0.0), ({ Obj* t25610 = object(4); copyInto(t25610, R6_18095); t25610->put(NM(1112), TX(272)); t25610->put(NM(1115), Value(1.0)); t25610->put(NM(754), Value(true)); Value{t25610}; }), Value(function(w1680, "", 1, {}, 0))}; call(P15_18094, undefined, t25609, uint32_t(4)); });
(void)({ const Value t25611[] = {TX(1630), Value(0.0), ({ Obj* t25612 = object(5); copyInto(t25612, R6_18095); t25612->put(NM(1112), TX(1145)); t25612->put(NM(1115), Value(1.0)); t25612->put(NM(754), Value(true)); t25612->put(NM(1117), Value(function(w1681, "when", 2, {}, 2))); Value{t25612}; }), Value(function(w1682, "", 1, {}, 0))}; call(P15_18094, undefined, t25611, uint32_t(4)); });
(void)({ const Value t25613[] = {TX(1631), Value(0.0), ({ Obj* t25614 = object(4); copyInto(t25614, R6_18095); t25614->put(NM(1112), TX(1145)); t25614->put(NM(4), Value(3.0)); t25614->put(NM(490), Value(9.0)); Value{t25614}; }), Value(function(w1683, "", 1, {}, 0))}; call(P15_18094, undefined, t25613, uint32_t(4)); });
(void)({ const Value t25615[] = {TX(1632), Value(0.0), ({ Obj* t25616 = object(4); copyInto(t25616, R6_18095); t25616->put(NM(1171), get(G.WC_2107, NM(129), SITE(16427))); t25616->put(NM(1112), TX(501)); t25616->put(NM(1115), Value(1.0)); Value{t25616}; }), Value(function(w1685, "", 1, {}, 0))}; call(P15_18094, undefined, t25615, uint32_t(4)); });
(void)({ const Value t25617[] = {TX(1633), Value(0.0), ({ Obj* t25618 = object(5); copyInto(t25618, R6_18095); t25618->put(NM(1171), Value((num(get(G.WC_2107, NM(1073), SITE(16428))) - 2.0))); t25618->put(NM(1112), TX(501)); t25618->put(NM(1115), Value(1.0)); t25618->put(NM(754), Value(true)); Value{t25618}; }), Value(function(w1686, "", 1, {}, 0))}; call(P15_18094, undefined, t25617, uint32_t(4)); });
(void)({ const Value t25619[] = {TX(1634), Value(0.0), ({ Obj* t25620 = object(5); copyInto(t25620, R6_18095); t25620->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16429))); t25620->put(NM(1112), TX(501)); t25620->put(NM(1115), Value(1.0)); t25620->put(NM(754), Value(true)); Value{t25620}; }), Value(function(w1691, "", 1, {}, 0))}; call(P15_18094, undefined, t25619, uint32_t(4)); });
(void)({ const Value t25621[] = {TX(1635), Value(2.0), ({ Obj* t25622 = object(5); copyInto(t25622, R6_18095); t25622->put(NM(1171), get(G.WC_2107, NM(1073), SITE(16430))); t25622->put(NM(1112), TX(501)); t25622->put(NM(1115), Value(1.0)); t25622->put(NM(754), Value(true)); Value{t25622}; }), Value(function(w1692, "", 1, {}, 0))}; call(P15_18094, undefined, t25621, uint32_t(4)); });
(void)({ const Value t25623[] = {TX(1636), Value(0.0), ({ Obj* t25624 = object(5); copyInto(t25624, R6_18095); t25624->put(NM(1171), Value(G.BOARD2_2110)); t25624->put(NM(1112), TX(501)); t25624->put(NM(1115), Value(1.0)); t25624->put(NM(754), Value(true)); Value{t25624}; }), Value(function(w1693, "", 1, {}, 0))}; call(P15_18094, undefined, t25623, uint32_t(4)); });
(void)({ const Value t25625[] = {TX(1637), Value(0.0), ({ Obj* t25626 = object(5); copyInto(t25626, R6_18095); t25626->put(NM(1171), Value(G.SCOPE_2111)); t25626->put(NM(1112), TX(272)); t25626->put(NM(1115), Value(1.0)); t25626->put(NM(1156), listed({TX(191)})); Value{t25626}; }), Value(function(w1699, "", 1, {}, 0))}; call(P15_18094, undefined, t25625, uint32_t(4)); });
(void)({ const Value t25627[] = {TX(1638), Value(0.0), ({ Obj* t25628 = object(3); copyInto(t25628, R6_18095); t25628->put(NM(1112), TX(272)); t25628->put(NM(4), Value(3.0)); Value{t25628}; }), Value(function(w1700, "", 1, {}, 0))}; call(P15_18094, undefined, t25627, uint32_t(4)); });
(void)({ const Value t25629[] = {TX(1639), Value(0.0), ({ Obj* t25630 = object(4); copyInto(t25630, R6_18095); t25630->put(NM(1112), listed({TX(272), TX(1116)})); t25630->put(NM(4), Value(3.4)); t25630->put(NM(490), Value(15.0)); Value{t25630}; }), Value(function(w1702, "", 1, {}, 0))}; call(P15_18094, undefined, t25629, uint32_t(4)); });
(void)({ const Value t25631[] = {TX(1640), Value(0.0), ({ Obj* t25632 = object(4); copyInto(t25632, R6_18095); t25632->put(NM(1112), TX(272)); t25632->put(NM(4), Value(4.4)); t25632->put(NM(490), Value(7.0)); Value{t25632}; }), Value(function(w1703, "", 1, {}, 0))}; call(P15_18094, undefined, t25631, uint32_t(4)); });
(void)({ const Value t25633[] = {TX(1641), Value(0.0), ({ Obj* t25634 = object(4); copyInto(t25634, R6_18095); t25634->put(NM(1112), TX(272)); t25634->put(NM(4), Value(7.0)); t25634->put(NM(490), Value(8.0)); Value{t25634}; }), Value(function(w1709, "", 1, {}, 0))}; call(P15_18094, undefined, t25633, uint32_t(4)); });
(void)({ const Value t25635[] = {TX(1642), Value(0.0), ({ Obj* t25636 = object(4); copyInto(t25636, R6_18095); t25636->put(NM(1112), TX(272)); t25636->put(NM(4), Value(8.0)); t25636->put(NM(490), Value(12.0)); Value{t25636}; }), Value(function(w1712, "", 1, {}, 0))}; call(P15_18094, undefined, t25635, uint32_t(4)); });
(void)({ const Value t25637[] = {TX(1643), Value(0.0), ({ Obj* t25638 = object(3); copyInto(t25638, R6_18095); t25638->put(NM(1112), TX(272)); t25638->put(NM(4), Value(7.0)); Value{t25638}; }), Value(function(w1713, "", 1, {}, 0))}; call(P15_18094, undefined, t25637, uint32_t(4)); });
(void)({ const Value t25639[] = {TX(1644), Value(0.0), ({ Obj* t25640 = object(4); copyInto(t25640, R6_18095); t25640->put(NM(1112), TX(501)); t25640->put(NM(4), Value(3.0)); t25640->put(NM(490), Value(4.0)); Value{t25640}; }), Value(function(w1714, "", 1, {}, 0))}; call(P15_18094, undefined, t25639, uint32_t(4)); });
(void)({ const Value t25641[] = {TX(1645), Value(0.0), ({ Obj* t25642 = object(4); copyInto(t25642, R6_18095); t25642->put(NM(1112), TX(1116)); t25642->put(NM(4), Value(4.0)); t25642->put(NM(490), Value(9.0)); Value{t25642}; }), Value(function(w1716, "", 1, {}, 0))}; call(P15_18094, undefined, t25641, uint32_t(4)); });
(void)({ const Value t25643[] = {TX(1646), Value(1.0), ({ Obj* t25644 = object(4); copyInto(t25644, R6_18095); t25644->put(NM(1112), listed({TX(1116), TX(272)})); t25644->put(NM(4), Value(4.0)); t25644->put(NM(490), Value(7.0)); Value{t25644}; }), Value(function(w1726, "", 1, {}, 0))}; call(P15_18094, undefined, t25643, uint32_t(4)); });
(void)({ const Value t25645[] = {TX(1647), Value(1.0), ({ Obj* t25646 = object(4); t25646->put(NM(1116), TX(1192)); copyInto(t25646, R6_18095); t25646->put(NM(1112), TX(1109)); t25646->put(NM(490), Value(12.0)); Value{t25646}; }), Value(function(w1727, "", 1, {}, 0))}; call(P15_18094, undefined, t25645, uint32_t(4)); });
(void)({ const Value t25647[] = {TX(1648), Value(1.0), ({ Obj* t25648 = object(5); copyInto(t25648, R6_18095); t25648->put(NM(1112), TX(272)); t25648->put(NM(4), Value(3.0)); t25648->put(NM(490), Value(12.0)); t25648->put(NM(65), Value(false)); Value{t25648}; }), Value(function(w1728, "", 1, {}, 0))}; call(P15_18094, undefined, t25647, uint32_t(4)); });
(void)({ const Value t25649[] = {TX(1649), Value(1.0), ({ Obj* t25650 = object(4); copyInto(t25650, R6_18095); t25650->put(NM(1112), TX(272)); t25650->put(NM(4), Value(2.6)); t25650->put(NM(65), Value(false)); Value{t25650}; }), Value(function(w1730, "", 1, {}, 0))}; call(P15_18094, undefined, t25649, uint32_t(4)); });
(void)({ const Value t25651[] = {TX(1650), Value(2.0), ({ Obj* t25652 = object(5); copyInto(t25652, R6_18095); t25652->put(NM(1112), TX(272)); t25652->put(NM(4), Value(3.0)); t25652->put(NM(490), Value(23.0)); t25652->put(NM(1111), HOT3_18096); Value{t25652}; }), Value(function(w1731, "", 1, {}, 0))}; call(P15_18094, undefined, t25651, uint32_t(4)); });
(void)({ const Value t25653[] = {TX(1651), Value(2.0), ({ Obj* t25654 = object(5); copyInto(t25654, R6_18095); t25654->put(NM(1112), listed({TX(501), TX(1116)})); t25654->put(NM(4), Value(3.0)); t25654->put(NM(490), Value(13.0)); t25654->put(NM(65), Value(false)); Value{t25654}; }), Value(function(w1732, "", 1, {}, 0))}; call(P15_18094, undefined, t25653, uint32_t(4)); });
(void)({ const Value t25655[] = {TX(1652), Value(2.0), ({ Obj* t25656 = object(3); copyInto(t25656, R6_18095); t25656->put(NM(1112), TX(1109)); t25656->put(NM(490), Value(3.0)); Value{t25656}; }), Value(function(w1733, "", 1, {}, 0))}; call(P15_18094, undefined, t25655, uint32_t(4)); });
(void)({ const Value t25657[] = {TX(1653), Value(2.0), ({ Obj* t25658 = object(6); t25658->put(NM(1116), TX(1192)); copyInto(t25658, R6_18095); t25658->put(NM(1111), listed({TX(49), TX(56), TX(48), TX(47)})); t25658->put(NM(1112), TX(272)); t25658->put(NM(4), Value(6.0)); t25658->put(NM(490), Value(6.0)); Value{t25658}; }), Value(function(w1734, "", 1, {}, 0))}; call(P15_18094, undefined, t25657, uint32_t(4)); });
(void)({ const Value t25659[] = {TX(1654), Value(2.0), ({ Obj* t25660 = object(5); copyInto(t25660, R6_18095); t25660->put(NM(1112), TX(1109)); t25660->put(NM(490), Value(2.0)); t25660->put(NM(65), Value(false)); t25660->put(NM(1111), ({ Arr* t25661 = array(3); spread(t25661, EU_18097); t25661->push(TX(493)); t25661->push(TX(48)); Value{t25661}; })); Value{t25660}; }), Value(function(w1741, "", 1, {}, 0))}; call(P15_18094, undefined, t25659, uint32_t(4)); });
(void)({ const Value t25662[] = {TX(1655), Value(2.0), ({ Obj* t25663 = object(5); copyInto(t25663, R6_18095); t25663->put(NM(1112), TX(272)); t25663->put(NM(4), Value(6.0)); t25663->put(NM(1111), ({ Arr* t25664 = array(2); spread(t25664, EU_18097); t25664->push(TX(493)); Value{t25664}; })); t25663->put(NM(65), Value(false)); Value{t25663}; }), Value(function(w1744, "", 1, {}, 0))}; call(P15_18094, undefined, t25662, uint32_t(4)); });
(void)({ const Value t25665[] = {TX(1656), Value(0.0), ({ Obj* t25666 = object(3); copyInto(t25666, R6_18095); t25666->put(NM(1112), TX(1116)); t25666->put(NM(4), Value(2.6)); Value{t25666}; }), Value(function(w1749, "", 1, {}, 0))}; call(P15_18094, undefined, t25665, uint32_t(4)); });
return undefined;
}
// function 66911
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18296 = c.fn->held_()[0]; const Value S44_18288 = c.fn->held_()[1]; const Value i_18297 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t26921 = a2_18296; ({ const Value t26922[] = {Value(({ Value t26923 = add(get(S44_18288, NM(7), SITE(17257)), Value(3.0)); (num(t26923) - (num(i_18297) * 0.8)); })), get(a2_18296, NM(493), SITE(17258)), made(SHAPE(270), {Value(0.8)})}; invoke(t26921, NM(1127), SITE(17259), t26922, uint32_t(3)); }); })});
(void)({ const double t26924 = 1.0; set(a2_18296, NM(990), Value(t26924), SITE(17260)); t26924; });
(void)(co_await Each{({ const Value t26925 = S44_18288; ({ const Value t26926[] = {({ const Value t26927 = S44_18288; ({ const Value t26928[] = {Value(12.0), Value(20.0)}; invoke(t26927, NM(126), SITE(17261), t26928, uint32_t(2)); }); })}; invoke(t26925, NM(1069), SITE(17262), t26926, uint32_t(1)); }); })});
(void)({ const double t26929 = 0.0; set(a2_18296, NM(990), Value(t26929), SITE(17263)); t26929; });
(void)(co_await Each{({ const Value t26930 = a2_18296; ({ const Value t26931[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t26930, NM(143), SITE(17264), t26931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71777
Value w1926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18987 = c.fn->held_()[0]; const double ph_18998 = num(c.fn->held_()[1]); const double S44_18997 = num(c.fn->held_()[2]); const Value k_18988 = c.fn->held_()[3]; const Value duty_18999 = c.fn->held_()[4]; const bool moving_18994 = truthy(c.fn->held_()[5]); const Value run9_18995 = c.fn->held_()[6]; const Value legs_19003 = c.fn->held_()[7]; const Value gait_18996 = c.fn->held_()[8]; const Value lift6_19001 = c.fn->held_()[9];  const Value t30175 = listOf(c[0]); Value X_19015 = element(t30175, 0.0); Value H7_19016 = element(t30175, 1.0); Value T6_19017 = element(t30175, 2.0); Value t_19018 = element(t30175, 3.0); Value i_19019 = c[1]; 
if (truthy(get(q2_18987, NM(1204), SITE(19538)))) {
{
double u2_19026 = (ph_18998 + (truthy(i_19019) ? 0.5 : 0.0)); double A4_19027 = (((S44_18997 / num(k_18988)) * num(duty_18999)) / 2.0); const Value t30177 = listOf((moving_18994 ? ({ const Value t30176[] = {Value(u2_19026), duty_18999, Value(A4_19027), Value((num(H7_19016) * (truthy(run9_18995) ? 0.42 : 0.2)))}; call(G.foot2_2232, undefined, t30176, uint32_t(4)); }) : listed({Value((truthy(i_19019) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19028 = element(t30177, 0.0); Value up7_19029 = element(t30177, 1.0); double kx2_19030 = ({ Value t30178 = add(X_19015, Value((num(fx3_19028) * 0.35))); (num(t30178) - (num(H7_19016) * (0.1 + (less(up7_19029, Value(0.0), 1) ? ((0.55 * num(up7_19029)) / num(H7_19016)) : 0.0)))); }); double ky2_19031 = ({ Value t30180 = add(up7_19029, Value((num(H7_19016) * 0.34))); Jmax(num(t30180), ({ double t30179 = (num(H7_19016) * 0.5); (t30179 + (num(up7_19029) * 0.35)); })); });
(void)({ const Value t30181 = legs_19003; ({ const Value t30182[] = {listed({i_19019, listed({listed({Value((num(X_19015) - 0.02)), add(H7_19016, Value(0.04)), T6_19017}), listed({({ Value t30183 = add(X_19015, Value(((kx2_19030 - num(X_19015)) * 0.45))); add(t30183, Value((num(H7_19016) * 0.07))); }), Value((num(add(H7_19016, Value(ky2_19031))) / 2.0)), Value((num(T6_19017) * 0.6))}), listed({Value(kx2_19030), Value(ky2_19031), Value((num(t_19018) * 1.25))}), listed({add(X_19015, fx3_19028), add(up7_19029, Value(0.03)), t_19018}), listed({({ Value t30184 = add(X_19015, fx3_19028); add(t30184, Value((truthy(get(q2_18987, NM(34), SITE(19539))) ? 0.16 : 0.07))); }), add(up7_19029, Value(0.012)), Value((num(t_19018) * 0.5))})})})}; invoke(t30181, NM(2), SITE(19540), t30182, uint32_t(1)); }); });
return undefined;
}
}
Value u_19020 = add(Value(ph_18998), element(element(G.STEP5_2225, gait_18996), i_19019)); bool hind_19021 = less(i_19019, Value(2.0), 0); double A3_19022 = ({ double t30185 = (((S44_18997 / num(k_18988)) * num(duty_18999)) / 2.0); Jmin(t30185, (num(H7_19016) * (truthy(run9_18995) ? 0.62 : 0.42))); }); const Value t30189 = listOf(((moving_18994 && less(lift6_19001, Value(0.02), 0)) ? ({ const Value t30186[] = {u_19020, duty_18999, Value(A3_19022), Value((num(H7_19016) * (truthy(run9_18995) ? 0.34 : (truthy(get(q2_18987, NM(1205), SITE(19541))) ? 0.1 : 0.16))))}; call(G.foot2_2232, undefined, t30186, uint32_t(4)); }) : listed({Value((hind_19021 ? ({ double t30187 = ((-0.05) * num(H7_19016)); (t30187 - (num(lift6_19001) * 0.1)); }) : ({ double t30188 = (0.03 * num(H7_19016)); (t30188 + (num(lift6_19001) * 0.06)); }))), Value(0.0)}))); Value fx2_19023 = element(t30189, 0.0); Value up6_19024 = element(t30189, 1.0); double b_19025 = (num(up6_19024) / num(H7_19016));
if (truthy(get(q2_18987, NM(1205), SITE(19542)))) {
{
(void)({ const Value t30190 = legs_19003; ({ const Value t30191[] = {listed({i_19019, listed({listed({X_19015, H7_19016, T6_19017}), listed({({ Value t30193 = ({ Value t30192 = add(X_19015, Value((num(fx2_19023) * 0.5))); add(t30192, Value(((hind_19021 ? 0.03 : (-0.02)) * num(H7_19016)))); }); add(t30193, Value(((b_19025 * (hind_19021 ? 0.1 : 0.5)) * num(H7_19016)))); }), Value(({ double t30194 = (num(H7_19016) * 0.52); (t30194 + (num(up6_19024) * 0.6)); })), Value((num(add(T6_19017, t_19018)) / 2.0))}), listed({add(X_19015, fx2_19023), add(up6_19024, Value((0.1 * num(H7_19016)))), t_19018}), listed({add(add(X_19015, fx2_19023), Value(0.02)), up6_19024, Value((num(t_19018) * 1.12))})})})}; invoke(t30190, NM(2), SITE(19543), t30191, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19021) {
(void)({ const Value t30195 = legs_19003; ({ const Value t30196[] = {listed({i_19019, listed({listed({X_19015, H7_19016, T6_19017}), listed({({ Value t30197 = add(X_19015, Value((num(fx2_19023) * 0.4))); add(t30197, Value((num(H7_19016) * 0.05))); }), Value(({ double t30198 = (num(H7_19016) * 0.7); (t30198 + (num(up6_19024) * 0.3)); })), Value((num(T6_19017) * 0.72))}), listed({Value(({ Value t30199 = add(X_19015, Value((num(fx2_19023) * 0.72))); (num(t30199) - (num(H7_19016) * (0.09 + (0.3 * b_19025)))); })), Value(({ double t30200 = (num(H7_19016) * 0.44); (t30200 + (num(up6_19024) * 0.75)); })), Value((num(t_19018) * 1.5))}), listed({Value(({ Value t30201 = add(X_19015, fx2_19023); (num(t30201) - ((num(H7_19016) * 0.02) * b_19025)); })), add(up6_19024, Value((num(H7_19016) * 0.1))), t_19018}), listed({add(add(X_19015, fx2_19023), Value(0.03)), up6_19024, Value((num(t_19018) * 1.25))})})})}; invoke(t30195, NM(2), SITE(19544), t30196, uint32_t(1)); }); });
} else {
(void)({ const Value t30202 = legs_19003; ({ const Value t30203[] = {listed({i_19019, listed({listed({X_19015, H7_19016, T6_19017}), listed({({ Value t30204 = add(X_19015, Value((num(fx2_19023) * 0.42))); add(t30204, Value(((num(H7_19016) * 0.5) * b_19025))); }), Value(({ double t30205 = (num(H7_19016) * 0.5); (t30205 + (num(up6_19024) * 0.62)); })), Value((num(t_19018) * 1.5))}), listed({Value(({ Value t30206 = add(X_19015, fx2_19023); (num(t30206) - ((num(H7_19016) * 0.16) * b_19025)); })), add(up6_19024, Value((num(H7_19016) * 0.11))), t_19018}), listed({add(add(X_19015, fx2_19023), Value(0.03)), up6_19024, Value((num(t_19018) * 1.25))})})})}; invoke(t30202, NM(2), SITE(19545), t30203, uint32_t(1)); }); });
}
return undefined;
}
// f3 73347
Value w1969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19506 = c.fn->held_()[0]; const double W9_19477 = num(c.fn->held_()[1]); const double e_19507 = num(c.fn->held_()[2]); const Value kind3_19470 = c.fn->held_()[3];  Value x_19508 = c[0]; Value y_19509 = c[1]; 
(void)({ const Value t31217[] = {x_19508, y_19509}; call(q2_19506, undefined, t31217, uint32_t(2)); });
(void)(G.A_2266 = Value(({ Value t31223 = G.A_2266; (num(t31223) * ({ double t31222 = ({ Value t31220 = ({ const Value t31218[] = {Value(Jmin(num(x_19508), (W9_19477 - num(x_19508)))), Value(0.0), Value((e_19507 * W9_19477))}; call(G.ease_267, undefined, t31218, uint32_t(3)); }); (num(t31220) * (1.0 - num(({ const Value t31219[] = {y_19509, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31219, uint32_t(3)); })))); }); (t31222 * num((((equal(kind3_19470, TX(1797)) || equal(kind3_19470, TX(1798))) || equal(kind3_19470, TX(804))) ? Value(1.0) : ({ const Value t31221[] = {y_19509, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31221, uint32_t(3)); })))); })); })));
return undefined;
}
// wake7 74430
Value f1988(Value r4_19921, Value H7_19871, bool begun_19881, bool swift_19890, Value a2_19872, Value stay_19877, Value STILL2_19880, Value da_19879, Value dz_19864) { Globals& G = *now_; 
bool alive2_19922 = ({ Value t32070 = ({ Value t32069 = get(H7_19871, NM(1015), SITE(20660)); element(t32069, get(r4_19921, NM(1283), SITE(20661))); }); less(t32070, Value((num(get(H7_19871, NM(639), SITE(20662))) - 2.0)), 3); });
if (!(begun_19881 || ((swift_19890 && less(element(a2_19872, get(r4_19921, NM(83), SITE(20663))), Value(0.015), 1)) && !alive2_19922))) {
return undefined;
}
Value p_19923 = get(f1984(r4_19921, MISSING, stay_19877, STILL2_19880, da_19879, dz_19864, H7_19871), NM(124), SITE(20664));
if ((less(p_19923, Value(0.72), 1) || less(p_19923, Value(0.12), 0))) {
{
(void)({ Value t32076 = get(H7_19871, NM(1304), SITE(20669)); Value t32077 = get(r4_19921, NM(1283), SITE(20670)); ({ const double t32075 = (num(({ Value t32074 = add(({ const Value t32072 = ({ Value t32071 = get(H7_19871, NM(1304), SITE(20665)); element(t32071, get(r4_19921, NM(1283), SITE(20666))); }); truthy(t32072) ? t32072 : Value(0.0); }), Value(1.2)); add(t32074, Value((0.1 * num(({ const Value t32073[] = {get(H7_19871, NM(492), SITE(20667)), Value(3151.0), get(r4_19921, NM(1283), SITE(20668))}; call(G.hash_268, undefined, t32073, uint32_t(3)); }))))); })) - num(p_19923)); put(t32076, t32077, Value(t32075)); t32075; }); });
(void)({ const Value t32078 = get(stay_19877, NM(855), SITE(20671)); ({ const Value t32079[] = {Value(({ double t32080 = (num(get(r4_19921, NM(1283), SITE(20672))) * 4.0); (t32080 + double(i32(num(get(f1984(r4_19921, MISSING, stay_19877, STILL2_19880, da_19879, dz_19864, H7_19871), NM(126), SITE(20673)))) & i32(3.0))); }))}; invoke(t32078, NM(115), SITE(20674), t32079, uint32_t(1)); }); });
}
}
return undefined;
}
// high4 74539
double f1996(Value e_20014, Value plane2_19992, Value r4_19979, Value f3_19863, double T1_20000) { 
return (truthy(plane2_19992) ? (({ Value t32266 = get(get(e_20014, NM(124), SITE(20853)), NM(1238), SITE(20854)); (num(t32266) - num(element(get(r4_19979, NM(174), SITE(20855)), 0.0))); }) * num(f3_19863)) : T1_20000);
}
// drawOut 78755
Value f2055(Value x_20480, Value place9_20481, Value X_20482, Value Y_20483, Value k_20484, Value o_20485) { Globals& G = *now_; if (missing(o_20485)) o_20485 = Value(object()); 
Value q2_20486 = element(G.OUT2_2492, place9_20481);
if (!truthy(q2_20486)) {
return undefined;
}
if (!truthy(G.W3_2494)) {
{
(void)call(G.fetchOut_2496, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20487 = element(G.ART2_708, place9_20481);
(void)({ const Value t33119 = x_20480; invoke(t33119, NM(35), SITE(21353), nullptr, uint32_t(0)); });
if (less(get(o_20485, NM(370), SITE(21354)), Value(0.0), 0)) {
{
(void)({ const Value t33120 = x_20480; ({ const Value t33121[] = {X_20482, Value(0.0)}; invoke(t33120, NM(187), SITE(21355), t33121, uint32_t(2)); }); });
(void)({ const Value t33122 = x_20480; ({ const Value t33123[] = {Value((-1.0)), Value(1.0)}; invoke(t33122, NM(188), SITE(21356), t33123, uint32_t(2)); }); });
(void)({ const Value t33124 = x_20480; ({ const Value t33125[] = {Value((-num(X_20482))), Value(0.0)}; invoke(t33124, NM(187), SITE(21357), t33125, uint32_t(2)); }); });
}
}
(void)({ const Value t33128 = ({ const Value t33126 = G.W3_2494; ({ const Value t33127[] = {x_20480, k_20484}; invoke(t33126, NM(1393), SITE(21358), t33127, uint32_t(2)); }); }); ({ const Value t33129[] = {X_20482, Y_20483, Value(function(w2056, "", 1, {q2_20486, A3_20487, o_20485}, 2))}; invoke(t33128, NM(81), SITE(21359), t33129, uint32_t(3)); }); });
(void)({ const Value t33130 = x_20480; invoke(t33130, NM(40), SITE(21360), nullptr, uint32_t(0)); });
return undefined;
}
// function 80643
Value w2229(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21559 = c.fn->held_()[0]; const Value own__21557 = c.fn->held_()[1]; const Value az_21496 = c.fn->held_()[2]; const Value angle_21490 = c.fn->held_()[3]; const double D11_21489 = num(c.fn->held_()[4]);  Value x_21716 = c[0]; Value ve_21717 = c[1]; 
(void)f2225(x_21716, one11_21559, 0.0, own__21557, az_21496, angle_21490, D11_21489);
return ({ Arr* t35333 = array(1); spread(t35333, f2226(0.0, ({ const Value t35334[] = {ve_21717, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35334, uint32_t(3)); }), one11_21559)); const Value t35333r = call(G.rgb7_2566, undefined, t35333->a, uint32_t(t35333->n)); keep(t35333); t35333r; });
}
// ocean 82356
bool f2276(Value world_22024, Box* s2_22045, Box* L5_22080, Box* here3_22050, Box* c2_22022, Box* yh_22055, Box* bot_22056, Value box11_22023, Box* w_22027, Box* sunEl_22062, Box* right2_22057, Box* k_22042, Box* pale2_22118, Box* view10_22060, Box* f3_22043, Value st6_22025, Box* sky3_22061, Box* PX_22058, Box* PY_22059, Box* dz_22035, Box* time_22037, Box* WX_22081, Box* H0_22052, Box* carX_22053) { Globals& G = *now_; 
const Value t37457 = listOf(({ const Value t37455 = world_22024; ({ const Value t37456[] = {s2_22045->v}; invoke(t37455, NM(684), SITE(23994), t37456, uint32_t(1)); }); })); Value a2_22446 = element(t37457, 0.0); Value b_22447 = element(t37457, 1.0); Value t_22448 = element(t37457, 2.0);
Value W_2_22449 = get(get(world_22024, NM(104), SITE(23995)), NM(615), SITE(23996));
Value deep5_22450 = ({ const Value t37458[] = {get(L5_22080->v, NM(104), SITE(23997)), (truthy(W_2_22449) ? ({ const Value t37459[] = {({ const Value t37461 = ({ const Value t37460 = element(W_2_22449, a2_22446); truthy(t37460) ? t37460 : element(W_2_22449, b_22447); }); truthy(t37461) ? t37461 : element(W_2_22449, TX(2)); }), ({ const Value t37463 = ({ const Value t37462 = element(W_2_22449, b_22447); truthy(t37462) ? t37462 : element(W_2_22449, a2_22446); }); truthy(t37463) ? t37463 : element(W_2_22449, TX(2)); }), t_22448}; call(G.mixc3_2555, undefined, t37459, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37464 = get(L5_22080->v, NM(576), SITE(23998)); (num(t37464) * (0.9 - (0.45 * num(get(here3_22050->v, NM(533), SITE(23999)))))); }))}; call(G.mixc3_2555, undefined, t37458, uint32_t(3)); });
{
Value a__22458 = ({ Value t37466; t37466 = ({ const Value t37468 = get(({ const Value t37467[] = {world_22024}; call(G.heavenOf_2335, undefined, t37467, uint32_t(1)); }), NM(329), SITE(24000)); if (t37468.none()) goto L37465; get(t37468, NM(60), SITE(24001)); }); L37465: t37466; }); double shut3_22459 = (truthy(a__22458) ? ({ Value t37471 = ({ const Value t37469[] = {get(here3_22050->v, NM(533), SITE(24002)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37469, uint32_t(3)); }); (num(t37471) * (1.0 - num(({ const Value t37470[] = {a__22458}; call(G.openOf_2299, undefined, t37470, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22459 > 0.02)) {
(void)(deep5_22450 = ({ const Value t37472[] = {deep5_22450, ({ const Value t37473[] = {get(L5_22080->v, NM(104), SITE(24003)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22080->v, NM(576), SITE(24004)))))}; call(G.mixc3_2555, undefined, t37473, uint32_t(3)); }), Value((0.72 * shut3_22459))}; call(G.mixc3_2555, undefined, t37472, uint32_t(3)); }));
}
}
Value g_22451 = ({ const Value t37474 = c2_22022->v; ({ const Value t37475[] = {Value(0.0), yh_22055->v, Value(0.0), bot_22056->v}; invoke(t37474, NM(301), SITE(24005), t37475, uint32_t(4)); }); });
(void)({ const Value t37476 = g_22451; ({ const Value t37477[] = {Value(0.0), ({ const Value t37478[] = {({ const Value t37479[] = {({ const Value t37480[] = {get(L5_22080->v, NM(579), SITE(24006)), get(L5_22080->v, NM(13), SITE(24007)), Value(0.3)}; call(G.mixc3_2555, undefined, t37480, uint32_t(3)); }), deep5_22450, Value((0.3 * num(get(L5_22080->v, NM(576), SITE(24008)))))}; call(G.mixc3_2555, undefined, t37479, uint32_t(3)); })}; call(G.css2_2554, undefined, t37478, uint32_t(1)); })}; invoke(t37476, NM(45), SITE(24009), t37477, uint32_t(2)); }); });
(void)({ const Value t37481 = g_22451; ({ const Value t37482[] = {Value(0.3), ({ const Value t37483[] = {({ const Value t37484[] = {get(L5_22080->v, NM(13), SITE(24010)), deep5_22450, Value((0.35 + (0.5 * num(get(L5_22080->v, NM(576), SITE(24011))))))}; call(G.mixc3_2555, undefined, t37484, uint32_t(3)); })}; call(G.css2_2554, undefined, t37483, uint32_t(1)); })}; invoke(t37481, NM(45), SITE(24012), t37482, uint32_t(2)); }); });
(void)({ const Value t37485 = g_22451; ({ const Value t37486[] = {Value(1.0), ({ const Value t37487[] = {({ const Value t37488[] = {({ const Value t37489[] = {get(L5_22080->v, NM(104), SITE(24013)), deep5_22450, get(L5_22080->v, NM(576), SITE(24014))}; call(G.mixc3_2555, undefined, t37489, uint32_t(3)); }), get(L5_22080->v, NM(104), SITE(24015)), Value(0.35)}; call(G.mixc3_2555, undefined, t37488, uint32_t(3)); })}; call(G.css2_2554, undefined, t37487, uint32_t(1)); })}; invoke(t37485, NM(45), SITE(24016), t37486, uint32_t(2)); }); });
(void)({ const Value t37490 = g_22451; set(c2_22022->v, NM(27), t37490, SITE(24017)); t37490; });
(void)({ const Value t37491 = c2_22022->v; ({ const Value t37492[] = {get(box11_22023, NM(7), SITE(24018)), yh_22055->v, w_22027->v, Value((num(bot_22056->v) - num(yh_22055->v)))}; invoke(t37491, NM(46), SITE(24019), t37492, uint32_t(4)); }); });
{
double q2_22460 = (0.74 * (1.0 - (0.6 * num(({ const Value t37493[] = {sunEl_22062->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37493, uint32_t(3)); }))))); Value g2_22461 = ({ const Value t37494 = c2_22022->v; ({ const Value t37495[] = {get(box11_22023, NM(7), SITE(24020)), Value(0.0), right2_22057->v, Value(0.0)}; invoke(t37494, NM(301), SITE(24021), t37495, uint32_t(4)); }); });
{ double i_22463 = 0.0;
for (; (i_22463 <= 4.0); (i_22463 = (i_22463 + 1.0))) {
(void)({ const Value t37497 = g2_22461; ({ const Value t37498[] = {Value((i_22463 / 4.0)), ({ const Value t37499[] = {({ const Value t37500[] = {({ const Value t37501 = L5_22080->v; ({ const Value t37502[] = {Value((i_22463 / 4.0))}; invoke(t37501, NM(626), SITE(24022), t37502, uint32_t(1)); }); }), get(L5_22080->v, NM(104), SITE(24023)), Value((0.3 - (0.16 * num(get(L5_22080->v, NM(863), SITE(24024))))))}; call(G.mixc3_2555, undefined, t37500, uint32_t(3)); }), Value((q2_22460 + (0.2 * num(get(L5_22080->v, NM(863), SITE(24025))))))}; call(G.css2_2554, undefined, t37499, uint32_t(2)); })}; invoke(t37497, NM(45), SITE(24026), t37498, uint32_t(2)); }); });
} }
(void)({ const Value t37503 = g2_22461; set(c2_22022->v, NM(27), t37503, SITE(24027)); t37503; });
double deepY_22462 = Jmin(num(bot_22056->v), num(add(yh_22055->v, Value(((26.0 * num(k_22042->v)) / 14.0)))));
(void)({ const double t37504 = 0.127; set(c2_22022->v, NM(30), Value(t37504), SITE(24028)); t37504; });
{ double e_22464 = 1.0;
for (; (e_22464 < 13.0); (e_22464 = (e_22464 + 1.0))) {
(void)({ const Value t37506 = c2_22022->v; ({ const Value t37507[] = {get(box11_22023, NM(7), SITE(24029)), yh_22055->v, w_22027->v, Value(((({ double t37508 = (deepY_22462 - num(yh_22055->v)); (t37508 * e_22464); }) / 12.0) * 1.15))}; invoke(t37506, NM(46), SITE(24030), t37507, uint32_t(4)); }); });
} }
(void)({ const double t37509 = 1.0; set(c2_22022->v, NM(30), Value(t37509), SITE(24031)); t37509; });
}
(void)({ Value t37512 = c2_22022->v; ({ const Value t37511 = ({ const Value t37510[] = {pale2_22118->v, Value(0.5)}; call(G.css2_2554, undefined, t37510, uint32_t(2)); }); set(t37512, NM(27), t37511, SITE(24032)); t37511; }); });
(void)({ const Value t37513 = c2_22022->v; ({ const Value t37514[] = {get(box11_22023, NM(7), SITE(24033)), Value((num(yh_22055->v) - 0.4)), w_22027->v, Value(0.8)}; invoke(t37513, NM(46), SITE(24034), t37514, uint32_t(4)); }); });
const Value t37517 = listOf(({ Value t37516 = get(sky3_22061->v, NM(575), SITE(24035)); f2277(t37516, (0.8 * num(({ const Value t37515[] = {sunEl_22062->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37515, uint32_t(3)); }))), view10_22060, box11_22023, w_22027, f3_22043, st6_22025, here3_22050); })); Value gx_22453 = element(t37517, 0.0); Value on14_22454 = element(t37517, 1.0); const Value t37522 = listOf(({ Value t37521 = get(sky3_22061->v, NM(606), SITE(24036)); f2277(t37521, ({ double t37520 = ({ Value t37518 = get(get(sky3_22061->v, NM(606), SITE(24037)), NM(66), SITE(24038)); (num(t37518) * num(get(L5_22080->v, NM(607), SITE(24039)))); }); (t37520 * num(({ const Value t37519[] = {get(get(sky3_22061->v, NM(606), SITE(24040)), NM(605), SITE(24041)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37519, uint32_t(3)); }))); }), view10_22060, box11_22023, w_22027, f3_22043, st6_22025, here3_22050); })); Value gm_22455 = element(t37522, 0.0); Value om_22456 = element(t37522, 1.0); Value wave2_22457 = ({ const Value t37523[] = {get(L5_22080->v, NM(49), SITE(24042)), G.WHITE10_2631, Value((0.25 + (0.3 * num(get(L5_22080->v, NM(576), SITE(24043))))))}; call(G.mixc3_2555, undefined, t37523, uint32_t(3)); });
if (((num(on14_22454) * num(get(L5_22080->v, NM(863), SITE(24044)))) > 0.02)) {
{
double R6_22468 = (num(w_22027->v) * 0.16); Value g3_22469 = ({ const Value t37524 = c2_22022->v; ({ const Value t37525[] = {Value((num(gx_22453) - R6_22468)), Value(0.0), add(gx_22453, Value(R6_22468)), Value(0.0)}; invoke(t37524, NM(301), SITE(24045), t37525, uint32_t(4)); }); });
for (Walk t37526(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37526.next();) { const Value t37527 = listOf(t37526.now()); Value u_22470 = element(t37527, 0.0); Value q2_22471 = element(t37527, 1.0);
(void)({ const Value t37528 = g3_22469; ({ const Value t37529[] = {u_22470, ({ const Value t37530[] = {({ const Value t37531[] = {get(L5_22080->v, NM(349), SITE(24046)), G.WHITE10_2631, Value(0.2)}; call(G.mixc3_2555, undefined, t37531, uint32_t(3)); }), Value(({ double t37532 = ((0.55 * num(q2_22471)) * num(on14_22454)); (t37532 * num(get(L5_22080->v, NM(863), SITE(24047)))); }))}; call(G.css2_2554, undefined, t37530, uint32_t(2)); })}; invoke(t37528, NM(45), SITE(24048), t37529, uint32_t(2)); }); });
}
(void)({ const Value t37533 = g3_22469; set(c2_22022->v, NM(27), t37533, SITE(24049)); t37533; });
(void)({ const Value t37534 = c2_22022->v; ({ const Value t37535[] = {Value((num(gx_22453) - R6_22468)), yh_22055->v, Value((2.0 * R6_22468)), Value((num(bot_22056->v) - num(yh_22055->v)))}; invoke(t37534, NM(46), SITE(24050), t37535, uint32_t(4)); }); });
}
}
(void)({ Value t37537 = made(SHAPE(457), {c2_22022->v, box11_22023, right2_22057->v, yh_22055->v}); f1976(t37537, ({ const Value t37536[] = {world_22024}; call(G.heavenOf_2335, undefined, t37536, uint32_t(1)); }), bot_22056->v); });
{
Value K2_22472 = made(SHAPE(458), {c2_22022->v, G.css2_2554, G.mixc3_2555, L5_22080->v, PX_22058->v, PY_22059->v, box11_22023, right2_22057->v, s2_22045->v, f3_22043->v, dz_22035->v, time_22037->v, here3_22050->v, st6_22025, sky3_22061->v, view10_22060->v, sunEl_22062->v, world_22024}); double r4_22473 = Jmax(0.14, num(({ const Value t37538[] = {K2_22472}; call(G.roughOf_1183, undefined, t37538, uint32_t(1)); })));
(void)({ const Value t37539 = c2_22022->v; invoke(t37539, NM(119), SITE(24051), nullptr, uint32_t(0)); });
(void)({ const Value t37540 = c2_22022->v; ({ const Value t37541[] = {get(box11_22023, NM(7), SITE(24052)), yh_22055->v, w_22027->v, Value((num(bot_22056->v) - num(yh_22055->v)))}; invoke(t37540, NM(120), SITE(24053), t37541, uint32_t(4)); }); });
(void)f524(K2_22472, 0.8);
(void)({ const Value t37542[] = {K2_22472, made(SHAPE(459), {(truthy(WX_22081->v) ? ({ const Value t37543 = get(WX_22081->v, NM(654), SITE(24054)); truthy(t37543) ? t37543 : Value(0.0); }) : Value(0.0)), ({ const Value t37544[] = {Value(({ double t37545 = (num(H0_22052->v) * num(f3_22043->v)); (t37545 / Jmax(4.0, (num(bot_22056->v) - num(yh_22055->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37544, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22473), (truthy(W_2_22449) ? ({ const Value t37548 = ({ const Value t37547 = ({ const Value t37546 = element(W_2_22449, a2_22446); truthy(t37546) ? t37546 : element(W_2_22449, b_22447); }); truthy(t37547) ? t37547 : element(W_2_22449, TX(2)); }); truthy(t37548) ? t37548 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7345, undefined, t37542, uint32_t(2)); });
}
if ((less(get(L5_22080->v, NM(65), SITE(24055)), Value(0.95), 0) && less(get(here3_22050->v, NM(533), SITE(24056)), Value(0.97), 0))) {
{ double i_22474 = 0.0;
for (; (i_22474 < 2.0); (i_22474 = (i_22474 + 1.0))) {
{
double z_22475 = (900.0 + (1500.0 * num(({ const Value t37550[] = {get(world_22024, NM(492), SITE(24057)), Value(870.0), Value(i_22474)}; call(G.hash_268, undefined, t37550, uint32_t(3)); })))); double gap3_22476 = (z_22475 * 1.9); double sway2_22477 = (60.0 + (0.35 * gap3_22476));
{ double n3_22478 = std::floor((((num(s2_22045->v) - (({ double t37552 = ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(24058)))) + 30.0); (t37552 * num(add(Value(z_22475), dz_22035->v))); }) / num(f3_22043->v))) - sway2_22477) / gap3_22476));
for (; ({ double t37554 = n3_22478; (t37554 <= std::ceil((num(add(add(s2_22045->v, Value((({ double t37553 = ((num(right2_22057->v) - num(carX_22053->v)) + 30.0); (t37553 * num(add(Value(z_22475), dz_22035->v))); }) / num(f3_22043->v)))), Value(sway2_22477))) / gap3_22476))); }); (n3_22478 = (n3_22478 + 1.0))) {
{
Value X_22479 = f2571(Value(({ double t37558 = (({ double t37556 = n3_22478; (t37556 + ((num(({ const Value t37555[] = {get(world_22024, NM(492), SITE(24059)), Value((871.0 + i_22474)), Value(n3_22478)}; call(G.hash_268, undefined, t37555, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22476); (t37558 + (std::sin(({ double t37557 = (num(time_22037->v) * 0.02); (t37557 + i_22474); })) * 60.0)); })), Value(z_22475), carX_22053, s2_22045, f3_22043, dz_22035); double y_22480 = num(add(yh_22055->v, Value(({ double t37559 = (num(H0_22052->v) * num(f3_22043->v)); (t37559 / num(add(Value(z_22475), dz_22035->v))); })))); double q2_22481 = Jmax(4.5, ({ double t37560 = (11.0 * num(f3_22043->v)); (t37560 / num(add(Value(z_22475), dz_22035->v))); }));
if ((less(({ const Value t37561[] = {get(world_22024, NM(492), SITE(24060)), Value((873.0 + i_22474)), Value(n3_22478)}; call(G.hash_268, undefined, t37561, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22480), bot_22056->v, 1))) {
continue;
}
double sail2_22482 = ({ double t37564 = (0.9 * (1.0 - num(({ const Value t37562[] = {get(L5_22080->v, NM(65), SITE(24061)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37562, uint32_t(3)); })))); (t37564 * (1.0 - num(({ const Value t37563[] = {get(here3_22050->v, NM(533), SITE(24062)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37563, uint32_t(3)); })))); });
(void)({ Value t37570 = c2_22022->v; ({ const Value t37569 = ({ const Value t37565[] = {({ const Value t37566[] = {({ const Value t37567 = L5_22080->v; ({ const Value t37568[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37567, NM(66), SITE(24063), t37568, uint32_t(1)); }); }), G.WHITE10_2631, Value((0.3 * num(get(L5_22080->v, NM(576), SITE(24064)))))}; call(G.mixc3_2555, undefined, t37566, uint32_t(3)); }), Value(sail2_22482)}; call(G.css2_2554, undefined, t37565, uint32_t(2)); }); set(t37570, NM(27), t37569, SITE(24065)); t37569; }); });
(void)({ const Value t37571 = c2_22022->v; invoke(t37571, NM(119), SITE(24066), nullptr, uint32_t(0)); });
(void)({ const Value t37572 = c2_22022->v; ({ const Value t37573[] = {X_22479, Value((y_22480 - 1.0))}; invoke(t37572, NM(326), SITE(24067), t37573, uint32_t(2)); }); });
(void)({ const Value t37574 = c2_22022->v; ({ const Value t37575[] = {X_22479, Value((y_22480 - (q2_22481 * 1.5)))}; invoke(t37574, NM(276), SITE(24068), t37575, uint32_t(2)); }); });
(void)({ const Value t37576 = c2_22022->v; ({ const Value t37577[] = {add(X_22479, Value((q2_22481 * 0.62))), Value((y_22480 - 1.0))}; invoke(t37576, NM(276), SITE(24069), t37577, uint32_t(2)); }); });
(void)({ const Value t37578 = c2_22022->v; ({ const Value t37579[] = {Value((num(X_22479) - 0.8)), Value((y_22480 - 1.0))}; invoke(t37578, NM(326), SITE(24070), t37579, uint32_t(2)); }); });
(void)({ const Value t37580 = c2_22022->v; ({ const Value t37581[] = {Value((num(X_22479) - 0.8)), Value((y_22480 - (q2_22481 * 1.2)))}; invoke(t37580, NM(276), SITE(24071), t37581, uint32_t(2)); }); });
(void)({ const Value t37582 = c2_22022->v; ({ const Value t37583[] = {Value((num(X_22479) - (q2_22481 * 0.4))), Value((y_22480 - 1.0))}; invoke(t37582, NM(276), SITE(24072), t37583, uint32_t(2)); }); });
(void)({ const Value t37584 = c2_22022->v; invoke(t37584, NM(204), SITE(24073), nullptr, uint32_t(0)); });
(void)({ Value t37587 = c2_22022->v; ({ const Value t37586 = ({ const Value t37585[] = {get(L5_22080->v, NM(104), SITE(24074)), Value((sail2_22482 / 0.9))}; call(G.css2_2554, undefined, t37585, uint32_t(2)); }); set(t37587, NM(27), t37586, SITE(24075)); t37586; }); });
(void)({ const Value t37588 = c2_22022->v; ({ const Value t37589[] = {Value((num(X_22479) - (q2_22481 * 0.5))), Value((y_22480 - 1.0)), Value((q2_22481 * 1.15)), Value(1.3)}; invoke(t37588, NM(46), SITE(24076), t37589, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// strip6 83563
Value f2355(double k2_23068, double rough_23069, Value l_23025, Value T7_23024, bool tip2_23014, double hide_23023, Box* from__23022, Value b_23004, Value n3_22999, Box* c2_22022) { Globals& G = *now_; 
Value R6_23070 = Value(array()); Value S44_23071 = Value(array());
{ double q2_23072 = 1.0;
for (; ({ double t38788 = q2_23072; (t38788 < (num(lengthOf(l_23025, SITE(24661))) - 1.0)); }); (q2_23072 = (q2_23072 + 1.0))) {
{
double w__23073 = (num(element(T7_23024, (q2_23072 - 1.0))) * 8.0); Value p_23074 = element(l_23025, q2_23072); double tx_23075 = ({ Value t38789 = element(element(l_23025, (q2_23072 + 1.0)), 0.0); (num(t38789) - num(element(element(l_23025, (q2_23072 - 1.0)), 0.0))); }); double ty_23076 = ({ Value t38790 = element(element(l_23025, (q2_23072 + 1.0)), 1.0); (num(t38790) - num(element(element(l_23025, (q2_23072 - 1.0)), 1.0))); }); double w2_23077 = ({ double t38793 = (num(element(p_23074, 2.0)) * k2_23068); (t38793 * num((tip2_23014 ? ({ const Value t38791[] = {Value((w__23073 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38791, uint32_t(3)); }) : Value((1.0 - (hide_23023 * (1.0 - num(({ const Value t38792[] = {Value(((w__23073 / 8.0) - num(from__23022->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38792, uint32_t(3)); }))))))))); }); double h5_23078 = (w2_23077 * 0.38); double u_23079 = ({ const double t38794 = Jhypot((w2_23077 * ty_23076), (h5_23078 * tx_23075)); truthy(t38794) ? t38794 : 1.0; }); double nx2_23080 = (((w2_23077 * w2_23077) * ty_23076) / u_23079); double ny_23081 = ((((-h5_23078) * h5_23078) * tx_23075) / u_23079); double r12_23082 = (1.0 + (rough_23069 * num(({ const Value t38795[] = {Value(double(i32(num(get(b_23004, NM(103), SITE(24662)))) | i32(0.0))), Value(1748.0), Value(((num(n3_22999) * 8.0) + w__23073))}; call(G.noise_269, undefined, t38795, uint32_t(3)); })))); double r22_23083 = (1.0 + (rough_23069 * num(({ const Value t38796[] = {Value(double(i32(num(get(b_23004, NM(103), SITE(24663)))) | i32(0.0))), Value(1749.0), Value(((num(n3_22999) * 8.0) + w__23073))}; call(G.noise_269, undefined, t38796, uint32_t(3)); }))));
(void)({ const Value t38797 = R6_23070; ({ const Value t38798[] = {listed({Value((num(element(p_23074, 0.0)) - (nx2_23080 * r12_23082))), Value((num(element(p_23074, 1.0)) - (ny_23081 * r12_23082)))})}; invoke(t38797, NM(2), SITE(24664), t38798, uint32_t(1)); }); });
(void)({ const Value t38799 = S44_23071; ({ const Value t38800[] = {listed({add(element(p_23074, 0.0), Value((nx2_23080 * r22_23083))), add(element(p_23074, 1.0), Value((ny_23081 * r22_23083)))})}; invoke(t38799, NM(2), SITE(24665), t38800, uint32_t(1)); }); });
}
} }
(void)({ const Value t38801 = c2_22022->v; invoke(t38801, NM(119), SITE(24666), nullptr, uint32_t(0)); });
(void)({ const Value t38802 = R6_23070; ({ const Value t38803[] = {Value(function(w2356, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t38802, NM(21), SITE(24667), t38803, uint32_t(1)); }); });
for (Walk t38804(({ const Value t38805 = S44_23071; invoke(t38805, NM(59), SITE(24668), nullptr, uint32_t(0)); })); t38804.next();) { Value p_23086 = t38804.now();
(void)({ const Value t38806 = c2_22022->v; ({ const Value t38807[] = {element(p_23086, 0.0), element(p_23086, 1.0)}; invoke(t38806, NM(276), SITE(24669), t38807, uint32_t(2)); }); });
}
(void)({ const Value t38808 = c2_22022->v; invoke(t38808, NM(277), SITE(24670), nullptr, uint32_t(0)); });
return undefined;
}
// shrubs 83818
Value f2377(Value z_23212, Value sets2_23213, Box* land2_22040, Box* f3_22043, Box* dz_22035, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Value world_22024, Box* blocked_22180, Box* PX_22058, Box* PY_22059, Box* smear_22124, Box* mo_22029, Box* L5_22080, Box* airy2_22121, Box* LEAFS2_22108, Box* tone3_22123, Box* frost_22113, Box* WX_22081, Box* c2_22022, Box* tunnels_22176, Box* stations_22177, Box* yh_22055, Box* H0_22052, Value st6_22025, Box* here3_22050, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Box* behind6_22065, Box* sunX_22064, Box* w_22027) { Globals& G = *now_; 
Value C7_23214 = ({ const Value t39168 = land2_22040->v; Value t39167 = get(t39168, NM(1538), SITE(24893)); if (!truthy(t39167)) { t39167 = construct(global(NM(679), SITE(24895)), nullptr, uint32_t(0)); set(t39168, NM(1538), t39167, SITE(24894)); } t39167; }); Value tiny_23215 = ({ const Value t39170 = G.drawRoad_7603; Value t39169 = get(t39170, NM(1539), SITE(24896)); if (!truthy(t39169)) { t39169 = construct(global(NM(679), SITE(24898)), nullptr, uint32_t(0)); set(t39170, NM(1539), t39169, SITE(24897)); } t39169; });
for (Walk t39171((less(z_23212, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23212, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23212, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39171.next();) { Value zz_23219 = t39171.now();
{
double m3_23220 = (num(f3_22043->v) / num(add(zz_23219, dz_22035->v))); double G22_23221 = (6.2 + (Jmax(0.0, (num(zz_23219) - 60.0)) * 0.035));
Value K2_23222 = ({ const Value t39172 = C7_23214; ({ const Value t39173[] = {zz_23219}; invoke(t39172, NM(75), SITE(24899), t39173, uint32_t(1)); }); });
if (!truthy(K2_23222)) {
(void)({ const Value t39174 = C7_23214; ({ const Value t39175[] = {zz_23219, (K2_23222 = made(SHAPE(410), {({ const Value t39177 = ({ const Value t39176[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24900)), t39176, uint32_t(1)); }); ({ const Value t39178[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39177, NM(204), SITE(24901), t39178, uint32_t(1)); }); }), Value(array())}))}; invoke(t39174, NM(76), SITE(24902), t39175, uint32_t(2)); }); });
}
double a2_23223 = std::floor(((num(s2_22045->v) - (((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(24903)))) + 60.0) / m3_23220)) / G22_23221)); double b_23224 = std::ceil((num(add(s2_22045->v, Value((((num(right2_22057->v) - num(carX_22053->v)) + 60.0) / m3_23220)))) / G22_23221));
{ Box* q2_23225 = box(Value(a2_23223));
for (bool t39179 = false;; t39179 = true) { if (t39179) { q2_23225 = box(q2_23225->v); (q2_23225->v = Value((num(q2_23225->v) + 1.0)));
 } if (!less(q2_23225->v, Value(b_23224), 2)) break;
{
double at19_23226 = double(i32(num(q2_23225->v)) & i32(1023.0));
if (({ Value t39180 = element(get(K2_23222, NM(495), SITE(24904)), at19_23226); !equal(t39180, q2_23225->v); })) {
{
(void)({ Value t39182 = get(K2_23222, NM(495), SITE(24905)); ({ const Value t39181 = q2_23225->v; put(t39182, Value(at19_23226), t39181); t39181; }); });
double X_23236 = (num(({ Value t39183 = add(q2_23225->v, Value(0.5)); add(t39183, Value((0.6 * (num(f2378(0.0, world_22024, q2_23225, zz_23219)) - 0.5)))); })) * G22_23221); Value T7_23237 = ({ const Value t39184[] = {world_22024, Value(X_23236)}; call(G.shrubsAt_1502, undefined, t39184, uint32_t(2)); }); Value u_23238 = f2378(1.0, world_22024, q2_23225, zz_23219); Value k2_23239 = ({ const Value t39187 = T7_23237; !truthy(t39187) ? t39187 : ({ const Value t39185 = element(T7_23237, 1.0); ({ const Value t39186[] = {Value(function(w2379, "", 1, {u_23238}, 2))}; invoke(t39185, NM(208), SITE(24906), t39186, uint32_t(1)); }); }); });
(void)({ const Value t39188 = null; put(get(K2_23222, NM(296), SITE(24907)), Value(at19_23226), t39188); t39188; });
if (truthy(({ const Value t39198 = ({ const Value t39195 = ({ const bool t39192 = ((((!truthy(T7_23237) || (({ Value t39189 = f2378(2.0, world_22024, q2_23225, zz_23219); (num(t39189) * num(element(T7_23237, 0.0))); }) > 3.3)) || less(zz_23219, add(f2615(Value(X_23236), world_22024), Value(2.5)), 0)) || (less(element(k2_23239, 3.0), Value(2.3), 1) && less(zz_23219, Value(62.0), 0))) || f2628(Value(X_23236), tunnels_22176, stations_22177)); t39192 ? Value(t39192) : ({ const Value t39190 = get(land2_22040->v, NM(615), SITE(24908)); ({ const Value t39191[] = {Value(X_23236), zz_23219}; invoke(t39190, NM(754), SITE(24909), t39191, uint32_t(2)); }); }); }); truthy(t39195) ? t39195 : Value(less(({ const Value t39193 = land2_22040->v; ({ const Value t39194[] = {Value(X_23236), zz_23219}; invoke(t39193, NM(599), SITE(24910), t39194, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39198) ? t39198 : lengthOf(({ const Value t39196 = world_22024; ({ const Value t39197[] = {Value((X_23236 - 3.0)), Value((X_23236 + 3.0)), TX(492)}; invoke(t39196, NM(100), SITE(24911), t39197, uint32_t(3)); }); }), SITE(24912)); }))) {
continue;
}
(void)({ Value t39203 = get(K2_23222, NM(296), SITE(24914)); ({ const Value t39202 = made(SHAPE(469), {Value(X_23236), ({ const Value t39199 = land2_22040->v; ({ const Value t39200[] = {Value(X_23236), zz_23219}; invoke(t39199, NM(81), SITE(24913), t39200, uint32_t(2)); }); }), element(k2_23239, 0.0), ({ const Value t39201[] = {element(k2_23239, 2.0), element(k2_23239, 3.0), f2378(3.0, world_22024, q2_23225, zz_23219)}; call(G.mix3_265, undefined, t39201, uint32_t(3)); }), f2378(4.0, world_22024, q2_23225, zz_23219), Value(double(i32((num(f2378(5.0, world_22024, q2_23225, zz_23219)) * 3.0)) | i32(0.0)))}); put(t39203, Value(at19_23226), t39202); t39202; }); });
}
}
Value o_23227 = element(get(K2_23222, NM(296), SITE(24915)), at19_23226);
if ((!truthy(o_23227) || !truthy(({ Value t39204 = G.SHAPES2_2661; element(t39204, get(o_23227, NM(91), SITE(24916))); })))) {
continue;
}
double tall2_23228 = (num(get(o_23227, NM(227), SITE(24917))) * m3_23220); Value px3_23229 = f2571(get(o_23227, NM(477), SITE(24918)), zz_23219, carX_22053, s2_22045, f3_22043, dz_22035); Value l_23230 = ({ Value t39205 = G.SHAPES2_2661; element(t39205, get(o_23227, NM(91), SITE(24919))); }); Value sh4_23231 = element(l_23230, std::floor(({ Value t39206 = get(o_23227, NM(1128), SITE(24920)); (num(t39206) * num(lengthOf(l_23230, SITE(24921)))); })));
if ((less(px3_23229, Value((num(get(box11_22023, NM(7), SITE(24922))) - tall2_23228)), 0) || less(px3_23229, add(right2_22057->v, Value(tall2_23228)), 1))) {
continue;
}
Value key7_23232 = ({ Value t39209 = get(o_23227, NM(91), SITE(24923)); add(t39209, ({ const Value t39207 = global(NM(1540), SITE(24924)); ({ const Value t39208[] = {add(Value(48.0), get(o_23227, NM(632), SITE(24925)))}; invoke(t39207, NM(1541), SITE(24926), t39208, uint32_t(1)); }); })); }); Value to2_23233 = ((tall2_23228 < (truthy(get(sh4_23231, NM(1542), SITE(24927))) ? 40.0 : 14.0)) ? tiny_23215 : sets2_23213);
Value d_23234 = ({ const Value t39210 = to2_23233; ({ const Value t39211[] = {key7_23232}; invoke(t39210, NM(75), SITE(24928), t39211, uint32_t(1)); }); });
if (!truthy(d_23234)) {
(void)({ const Value t39212 = to2_23233; ({ const Value t39213[] = {key7_23232, (d_23234 = Value(array()))}; invoke(t39212, NM(76), SITE(24929), t39213, uint32_t(2)); }); });
}
(void)({ const Value t39214 = d_23234; ({ const Value t39215[] = {({ const Value t39219 = ({ const Value t39218 = ({ const bool t39216 = (tall2_23228 < 8.0); !t39216 ? Value(t39216) : get(sh4_23231, NM(57), SITE(24930)); }); truthy(t39218) ? t39218 : ({ const bool t39217 = (tall2_23228 < 40.0); !t39217 ? Value(t39217) : get(sh4_23231, NM(1542), SITE(24931)); }); }); truthy(t39219) ? t39219 : sh4_23231; }), px3_23229, Value((f2572(get(o_23227, NM(542), SITE(24932)), zz_23219, yh_22055, H0_22052, f3_22043, dz_22035) + 1.0)), Value(tall2_23228), q2_23225->v}; invoke(t39214, NM(2), SITE(24933), t39215, uint32_t(5)); }); });
}
} }
}
}
double blur3_23216 = ({ double t39220 = (num(smear_22124->v) * num(f3_22043->v)); (t39220 / num(add(z_23212, dz_22035->v))); }); Value soft9_23217 = (truthy(({ const Value t39223 = mo_22029->v; !truthy(t39223) ? t39223 : Value(less(z_23212, Value(200.0), 0)); })) ? ({ const Value t39221 = mo_22029->v; ({ const Value t39222[] = {Value((num(f3_22043->v) / num(add(z_23212, dz_22035->v))))}; invoke(t39221, NM(211), SITE(24934), t39222, uint32_t(1)); }); }) : Value(0.0)); double tk_23218 = ((blur3_23216 < 12.0) ? ({ double t39224 = (num(get(L5_22080->v, NM(1439), SITE(24935))) * (1.0 - (blur3_23216 / 12.0))); (t39224 * (1.0 - (0.6 * f2590(z_23212, st6_22025, here3_22050)))); }) : 0.0);
for (Walk t39225(tiny_23215); t39225.next();) { const Value t39226 = listOf(t39225.now()); Value key7_23242 = element(t39226, 0.0); Value l_23243 = element(t39226, 1.0);
{
if (!truthy(lengthOf(l_23243, SITE(24936)))) {
continue;
}
Value name_23244 = ({ const Value t39227 = key7_23242; ({ const Value t39228[] = {Value(0.0), Value((-1.0))}; invoke(t39227, NM(74), SITE(24937), t39228, uint32_t(2)); }); }); double u_23245 = (0.86 + (0.14 * (num(({ const Value t39229 = key7_23242; ({ const Value t39230[] = {Value((num(lengthOf(key7_23242, SITE(24938))) - 1.0))}; invoke(t39229, NM(513), SITE(24939), t39230, uint32_t(1)); }); })) - 48.0))); Value leaf4_23246 = ({ const Value t39231 = element(LEAFS2_22108->v, name_23244); truthy(t39231) ? t39231 : get(LEAFS2_22108->v, NM(15), SITE(24940)); }); Value day17_23247 = ({ const Value t39232 = L5_22080->v; ({ const Value t39233[] = {({ const Value t39234 = leaf4_23246; ({ const Value t39235[] = {Value(function(w2380, "", 1, {Value(u_23245)}, 2))}; invoke(t39234, NM(16), SITE(24941), t39235, uint32_t(1)); }); })}; invoke(t39232, NM(193), SITE(24942), t39233, uint32_t(1)); }); }); Value paint4_23248 = ({ const Value t39236[] = {f2592(z_23212, f2588(day17_23247, Value(0.45), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(24943)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(24944))))))}; call(G.mixc3_2555, undefined, t39236, uint32_t(3)); });
if (less(soft9_23217, Value(1.5), 1)) {
{
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39237 = WX_22081->v; ({ const Value t39238[] = {carX_22053->v, Value(0.0), name_23244}; invoke(t39237, NM(708), SITE(24945), t39238, uint32_t(3)); }); }));
}
(void)({ const Value t39239[] = {c2_22022->v, G.css2_2554, G.area4_2671, l_23243, soft9_23217, paint4_23248, name_23244}; call(G.soften_339, undefined, t39239, uint32_t(7)); });
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39240 = 0.0; set(l_23243, NM(82), Value(t39240), SITE(24946)); t39240; });
continue;
}
}
for (Walk t39241((((tk_23218 > 0.02) && !truthy(get(element(l_23243, 0.0), NM(162), SITE(24947)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39241.next();) { Value e_23250 = t39241.now();
{
(void)({ const Value t39242 = c2_22022->v; invoke(t39242, NM(119), SITE(24948), nullptr, uint32_t(0)); });
{ double i_23251 = 0.0;
for (; ({ double t39244 = i_23251; less(Value(t39244), lengthOf(l_23243, SITE(24949)), 0); }); (void)(i_23251 = (i_23251 + 5.0))) {
{
Value T7_23252 = element(l_23243, (i_23251 + 3.0)); double v2_23253 = ({ double t39245 = (num(e_23250) * tk_23218); (t39245 * Jmin(2.4, (0.7 + (num(T7_23252) * 0.016)))); });
if (truthy(WX_22081->v)) {
(void)(G.BEND_2670 = ({ const Value t39246 = WX_22081->v; ({ const Value t39247[] = {element(l_23243, (i_23251 + 1.0)), element(l_23243, (i_23251 + 4.0)), name_23244}; invoke(t39246, NM(708), SITE(24950), t39247, uint32_t(3)); }); }));
}
(void)({ const Value t39248[] = {c2_22022->v, element(l_23243, i_23251), Value(({ Value t39249 = element(l_23243, (i_23251 + 1.0)); (num(t39249) - (v2_23253 * f2574(element(l_23243, (i_23251 + 1.0)), behind6_22065, sunX_22064, w_22027))); })), add(element(l_23243, (i_23251 + 2.0)), Value((v2_23253 * 0.45))), T7_23252, Value((1.0 + (blur3_23216 / ((num(T7_23252) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39248, uint32_t(6)); });
}
} }
(void)({ Value t39256 = c2_22022->v; ({ const Value t39255 = ({ const Value t39250[] = {(truthy(e_23250) ? ({ const Value t39251[] = {paint4_23248, ({ const Value t39252[] = {({ const Value t39253 = L5_22080->v; ({ const Value t39254[] = {leaf4_23246}; invoke(t39253, NM(66), SITE(24951), t39254, uint32_t(1)); }); }), get(L5_22080->v, NM(349), SITE(24952)), Value(0.68)}; call(G.mixc3_2555, undefined, t39252, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23218)))}; call(G.mixc3_2555, undefined, t39251, uint32_t(3)); }) : paint4_23248)}; call(G.css2_2554, undefined, t39250, uint32_t(1)); }); set(t39256, NM(27), t39255, SITE(24953)); t39255; }); });
(void)({ const Value t39257[] = {Value(function(w2381, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t39257, uint32_t(1)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39258 = 0.0; set(l_23243, NM(82), Value(t39258), SITE(24954)); t39258; });
}
}
return undefined;
}
// function 83874
Value w2383(const Call& c) { (void)c;      
return made(SHAPE(410), {({ const Value t39453 = ({ const Value t39452[] = {Value(512.0)}; construct(global(NM(1403), SITE(25079)), t39452, uint32_t(1)); }); ({ const Value t39454[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39453, NM(204), SITE(25080), t39454, uint32_t(1)); }); }), Value(array())});
}
// fits3 84699
bool f2430(double X_23665, Value z_23666, Value what_23667, bool far8_23668, Value RR_23669, Value world_22024, Box* land2_22040, Value rill_22104, Box* seaNow_22148) { 
return (!truthy(({ const Value t40518 = ({ const bool t40510 = less(z_23666, Value(45.0), 1); !t40510 ? Value(t40510) : (truthy(({ Value t40507; t40507 = ({ const Value t40508 = get(get(world_22024, NM(104), SITE(25680)), NM(1552), SITE(25681)); if (t40508.none()) goto L40506; ({ const Value t40509[] = {what_23667}; invoke(t40508, NM(84), SITE(25682), t40509, uint32_t(1)); }); }); L40506: t40507; })) ? Value(({ Value t40483 = ({ const Value t40480 = land2_22040->v; ({ const Value t40481[] = {Value(X_23665), z_23666}; invoke(t40480, NM(81), SITE(25670), t40481, uint32_t(2)); }); }); less(t40483, Value((num(({ const Value t40482 = rill_22104; truthy(t40482) ? t40482 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40503; t40503 = ({ const Value t40504 = get(get(world_22024, NM(104), SITE(25677)), NM(1551), SITE(25678)); if (t40504.none()) goto L40502; ({ const Value t40505[] = {what_23667}; invoke(t40504, NM(84), SITE(25679), t40505, uint32_t(1)); }); }); L40502: t40503; })) ? Value(({ Value t40487 = ({ const Value t40484 = land2_22040->v; ({ const Value t40485[] = {Value(X_23665), z_23666}; invoke(t40484, NM(81), SITE(25671), t40485, uint32_t(2)); }); }); less(t40487, add(({ const Value t40486 = rill_22104; truthy(t40486) ? t40486 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40501 = ({ const Value t40498 = ({ const Value t40495 = ({ const Value t40490 = seaNow_22148->v; !truthy(t40490) ? t40490 : Value(less(({ const Value t40488 = land2_22040->v; ({ const Value t40489[] = {Value(X_23665), z_23666}; invoke(t40488, NM(81), SITE(25672), t40489, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40495) ? t40495 : ({ const Value t40494 = rill_22104; !truthy(t40494) ? t40494 : Value(({ Value t40493 = ({ const Value t40491 = land2_22040->v; ({ const Value t40492[] = {Value(X_23665), z_23666}; invoke(t40491, NM(81), SITE(25673), t40492, uint32_t(2)); }); }); less(t40493, add(rill_22104, Value(1.0)), 0); })); }); }); truthy(t40498) ? t40498 : Value(less(({ const Value t40496 = land2_22040->v; ({ const Value t40497[] = {Value(X_23665), z_23666}; invoke(t40496, NM(599), SITE(25674), t40497, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40501) ? t40501 : ({ const Value t40499 = get(land2_22040->v, NM(615), SITE(25675)); ({ const Value t40500[] = {Value(X_23665), z_23666}; invoke(t40499, NM(754), SITE(25676), t40500, uint32_t(2)); }); }); }))); }); truthy(t40518) ? t40518 : ({ const Value t40517 = get(RR_23669, NM(90), SITE(25683)); !truthy(t40517) ? t40517 : Value((truthy(({ const Value t40515 = what_23667; ({ const Value t40516[] = {TX(648)}; invoke(t40515, NM(201), SITE(25686), t40516, uint32_t(1)); }); })) ? less(({ const Value t40511 = land2_22040->v; ({ const Value t40512[] = {Value(X_23665)}; invoke(t40511, NM(90), SITE(25684), t40512, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23667, TX(1998)) && less(({ const Value t40513 = land2_22040->v; ({ const Value t40514[] = {Value(X_23665)}; invoke(t40513, NM(90), SITE(25685), t40514, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23666, Value(52.0), 1) && far8_23668) && !truthy(({ Value t40520; t40520 = ({ const Value t40521 = get(get(world_22024, NM(104), SITE(25687)), NM(1552), SITE(25688)); if (t40521.none()) goto L40519; ({ const Value t40522[] = {what_23667}; invoke(t40521, NM(84), SITE(25689), t40522, uint32_t(1)); }); }); L40519: t40520; }))) && f2429(X_23665, z_23666, world_22024, land2_22040)));
}
// self2 86089
Value f2543(Box* lamps4_22093, Box* highK_22091, Box* here3_22050, Box* own9_22030, Box* len3_22041, Box* PX_22058, Box* zMe_22286, Value world_22024, Box* PY_22059, Box* lampK_22090, Box* thick_22099, Box* glare2_22097, Box* L5_22080, Box* me_22287, Box* c2_22022, Box* myX_22299, Box* carY_22298, Box* vel_22031, Box* stopK_22092, Box* WX_22081, Box* bored_22047, Value st6_22025, Box* T6_22284, Box* v_22032, Box* pitch_22300, Box* mine7_22304, Box* out10_22285, Box* time_22037, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* bore2_22087, Box* SOFT11_22083, Box* onGround_22086, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Value box11_22023, Box* right2_22057, Box* land2_22040, Box* k_22042, Box* bot_22056, Box* X0_22158, Box* X1_22159, Box* line10_22119, Box* pale2_22118, Box* white2_22074, Box* here__22078, Box* sky3_22061, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* bare6_22071, Box* autumn2_22070, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* RG_22036, Box* now4_22105, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* frost_22113, Box* dry6_22114, Box* ground8_22116, Box* rock3_22117, Box* smear_22124, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* near15_22174, Box* clearOf_22181, Box* kit__22130, Box* eye5_22051) { Globals& G = *now_; 
if (truthy(lamps4_22093->v)) {
{
double reach9_24404 = ({ Value t42497 = ({ const Value t42496[] = {Value(75.0), Value(120.0), highK_22091->v}; call(G.mix3_265, undefined, t42496, uint32_t(3)); }); Jmin(num(t42497), (14.0 + (0.9 * num(get(here3_22050->v, NM(531), SITE(26910)))))); }); Value X_24405 = add(own9_22030->v, Value((num(len3_22041->v) * 0.46))); Value fx2_24406 = f2571(X_24405, zMe_22286->v, carX_22053, s2_22045, f3_22043, dz_22035); Value X3_24407 = add(X_24405, Value(20.0)); Value H02_24408 = ({ const Value t42498 = world_22024; ({ const Value t42499[] = {X_24405}; invoke(t42498, NM(42), SITE(26911), t42499, uint32_t(1)); }); });
double air__24410 = ({ double t42509 = ({ double t42502 = ({ double t42500 = (Jmax(num(lampK_22090->v), num(highK_22091->v)) * (1.0 + (0.6 * num(highK_22091->v)))); (t42500 * (0.03 + (0.42 * num(thick_22099->v)))); }); (t42502 * num(({ const Value t42501[] = {Value(0.3), Value(1.0), glare2_22097->v}; call(G.mix3_265, undefined, t42501, uint32_t(3)); }))); }); (t42509 * (truthy(({ const Value t42508 = get(L5_22080->v, NM(1464), SITE(26912)); !truthy(t42508) ? t42508 : Value(!truthy(({ Value t42504; t42504 = ({ const Value t42505 = get(world_22024, NM(104), SITE(26913)); const Value t42506 = get(t42505, NM(634), SITE(26914)); if (t42506.none()) goto L42503; ({ const Value t42507[] = {world_22024, X_24405}; call(t42506, t42505, t42507, uint32_t(2)); }); }); L42503: t42504; }))); })) ? 0.0 : 1.0)); }); double hi_24411 = ((num(({ const Value t42510[] = {Value(1.7), Value(3.6), highK_22091->v}; call(G.mix3_265, undefined, t42510, uint32_t(3)); })) * reach9_24404) / 75.0); double y02_24412 = f2572(add(H02_24408, Value(0.66)), zMe_22286->v, yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ double t42511 = (reach9_24404 * num(me_22287->v)); double t42512 = (hi_24411 * num(me_22287->v)); f2542(fx2_24406, y02_24412, Value(1.0), t42511, t42512, (f2544(num(zMe_22286->v), PY_22059, world_22024, X3_24407, H02_24408, PX_22058, X_24405, yh_22055, H0_22052, f3_22043, dz_22035, carX_22053, s2_22045) - std::atan(((hi_24411 - 0.9) / (reach9_24404 / 2.0)))), (air__24410 * 1.5), undefined, c2_22022); });
}
}

(void)f2521(myX_22299->v, num(carY_22298->v), (num(len3_22041->v) * num(me_22287->v)), zMe_22286->v, undefined, f3_22043, dz_22035, world_22024, L5_22080, bore2_22087, SOFT11_22083, onGround_22086, s2_22045, carX_22053, PX_22058, PY_22059, c2_22022, yh_22055, H0_22052);
(void)({ Value t42514; t42514 = ({ const Value t42515 = get(world_22024, NM(104), SITE(26915)); const Value t42516 = get(t42515, NM(1579), SITE(26916)); if (t42516.none()) goto L42513; ({ const Value t42517[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), made(SHAPE(488), {own9_22030->v, vel_22031->v, Value(1.0), len3_22041->v, Value(true)}), myX_22299->v, carY_22298->v, me_22287->v, zMe_22286->v}; call(t42516, t42515, t42517, uint32_t(6)); }); }); L42513: t42514; });
if (truthy(lamps4_22093->v)) {
(void)({ Value t42518 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t42519 = add(myX_22299->v, Value(((num(len3_22041->v) * 0.47) * num(me_22287->v)))); double t42520 = (num(carY_22298->v) - (0.66 * num(me_22287->v))); double t42521 = (4.0 * num(me_22287->v)); Value t42522 = G.LAMP4_2633; f2251(t42518, t42519, t42520, t42521, t42522, ((0.7 * Jmax(num(lampK_22090->v), num(highK_22091->v))) * (0.2 + (0.8 * num(glare2_22097->v))))); });
}
if (less(stopK_22092->v, Value(0.01), 1)) {
(void)({ Value t42523 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); double t42524 = (num(myX_22299->v) - ((num(len3_22041->v) * 0.485) * num(me_22287->v))); f2254(t42523, t42524, num(carY_22298->v), num(me_22287->v), stopK_22092->v, get(here3_22050->v, NM(754), SITE(26917))); });
}
if (truthy(({ const Value t42525 = WX_22081->v; !truthy(t42525) ? t42525 : Value(((truthy(bored_22047->v) ? f60(world_22024, own9_22030->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t42526 = WX_22081->v; ({ const Value t42527[] = {f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), myX_22299->v, carY_22298->v, me_22287->v, len3_22041->v}; invoke(t42526, NM(1582), SITE(26918), t42527, uint32_t(5)); }); });
}
if (truthy(get(st6_22025, NM(1137), SITE(26919)))) {
{
(void)({ const Value t42528 = c2_22022->v; invoke(t42528, NM(35), SITE(26920), nullptr, uint32_t(0)); });
(void)f2525(Value(1.0), Value((num(get(T6_22284->v, NM(1583), SITE(26921))) * 3.7)), v_22032->v, myX_22299->v, num(carY_22298->v), undefined, c2_22022, eye5_22051);
(void)({ const Value t42529[] = {Value(function(w2546, "", 0, {st6_22025, Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(myX_22299), 0), Value(reinterpret_cast<uint64_t>(carY_22298), 0), Value(reinterpret_cast<uint64_t>(me_22287), 0), Value(reinterpret_cast<uint64_t>(pitch_22300), 0), Value(reinterpret_cast<uint64_t>(mine7_22304), 0)}, 2))}; call(G.plain2_1087, undefined, t42529, uint32_t(1)); });
(void)({ const Value t42530 = c2_22022->v; invoke(t42530, NM(40), SITE(26922), nullptr, uint32_t(0)); });
}
}
if (less(highK_22091->v, Value(0.01), 1)) {
(void)({ Value t42531 = f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); Value t42532 = add(myX_22299->v, Value(((num(len3_22041->v) * 0.475) * num(me_22287->v)))); f2253(t42531, t42532, (num(carY_22298->v) - (0.66 * num(me_22287->v))), num(me_22287->v), highK_22091->v); });
}
if (truthy(({ const Value t42536 = ({ const bool t42535 = !equal(get(st6_22025, NM(449), SITE(26923)), Value(false)); !t42535 ? Value(t42535) : ({ const Value t42534 = ({ const Value t42533 = get(st6_22025, NM(1051), SITE(26924)); truthy(t42533) ? t42533 : Value(((!truthy(get(st6_22025, NM(442), SITE(26925))) && less(out10_22285->v, Value((-0.6)), 0)) && less(v_22032->v, Value(8.0), 0))); }); truthy(t42534) ? t42534 : Value(((std::fabs((num(get(T6_22284->v, NM(792), SITE(26926))) - num(out10_22285->v))) > 0.12) && less(v_22032->v, Value(1.0), 1))); }); }); !truthy(t42536) ? t42536 : Value((Jmod(num(time_22037->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t42537 = c2_22022->v; invoke(t42537, NM(35), SITE(26927), nullptr, uint32_t(0)); });
(void)({ const Value t42538 = c2_22022->v; ({ const Value t42539[] = {myX_22299->v, carY_22298->v}; invoke(t42538, NM(187), SITE(26928), t42539, uint32_t(2)); }); });
(void)({ const Value t42540 = c2_22022->v; ({ const Value t42541[] = {Value((-num(pitch_22300->v)))}; invoke(t42540, NM(279), SITE(26929), t42541, uint32_t(1)); }); });
(void)({ Value t42544 = c2_22022->v; ({ const Value t42543 = ({ const Value t42542[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2554, undefined, t42542, uint32_t(1)); }); set(t42544, NM(27), t42543, SITE(26930)); t42543; }); });
(void)({ const Value t42545 = c2_22022->v; ({ const Value t42546[] = {Value((((-num(len3_22041->v)) * 0.485) * num(me_22287->v))), Value(((-0.72) * num(me_22287->v))), Value(2.2), Value(2.0)}; invoke(t42545, NM(46), SITE(26931), t42546, uint32_t(4)); }); });
(void)({ const Value t42547 = c2_22022->v; ({ const Value t42548[] = {Value(((num(len3_22041->v) * 0.47) * num(me_22287->v))), Value(((-0.66) * num(me_22287->v))), Value(2.2), Value(2.0)}; invoke(t42547, NM(46), SITE(26932), t42548, uint32_t(4)); }); });
(void)({ const Value t42549 = c2_22022->v; invoke(t42549, NM(40), SITE(26933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2543(const Call& c) { (void)c; Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_22091 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_22286 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22024 = c.fn->held_()[7]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_22287 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_22299 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_22298 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_22092 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_22047 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22025 = c.fn->held_()[21]; Box* T6_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_22300 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine7_22304 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_22285 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_22087 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT11_22083 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_22086 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_22023 = c.fn->held_()[44]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_22051 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2543(lamps4_22093, highK_22091, here3_22050, own9_22030, len3_22041, PX_22058, zMe_22286, world_22024, PY_22059, lampK_22090, thick_22099, glare2_22097, L5_22080, me_22287, c2_22022, myX_22299, carY_22298, vel_22031, stopK_22092, WX_22081, bored_22047, st6_22025, T6_22284, v_22032, pitch_22300, mine7_22304, out10_22285, time_22037, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, bore2_22087, SOFT11_22083, onGround_22086, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, box11_22023, right2_22057, land2_22040, k_22042, bot_22056, X0_22158, X1_22159, line10_22119, pale2_22118, white2_22074, here__22078, sky3_22061, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130, eye5_22051)); }
// part3 81930
Value f2576(Value q2_24658, Box* RG_22036, Box* ra_22075, Box* rt_22077, Box* rb_22076) { 
return ({ double t43076 = (truthy(element(element(RG_22036->v, ra_22075->v), q2_24658)) ? (1.0 - num(rt_22077->v)) : 0.0); add(Value(t43076), (truthy(element(element(RG_22036->v, rb_22076->v), q2_24658)) ? rt_22077->v : Value(0.0))); });
}
// function 82546
Value w2636(const Call& c) { (void)c;     Value i_24854 = c[0]; 
return Value(less(get(i_24854, NM(493), SITE(27422)), Value(45.0), 1));
}
// own10 82698
Value f2651(Value k2_24938, Value R6_24897, Box* land2_22040, Box* n3_24891, Box* f3_22043, double i0_24894) { 
return ({ Value t43459 = get(R6_24897, NM(724), SITE(27454)); element(t43459, ({ const Value t43457 = land2_22040->v; ({ const Value t43458[] = {n3_24891->v, f3_22043->v, add(Value(i0_24894), k2_24938)}; invoke(t43457, NM(1494), SITE(27455), t43458, uint32_t(3)); }); })); });
}
// area6 88208
Value f2738(Value l_25417, Value q2_25418, Value c2_25394, Value X_25403, Value Yb_25404, Value x_25390, Value m3_25392, Value y_25391) { 
(void)({ const Value t44251 = c2_25394; invoke(t44251, NM(119), SITE(28056), nullptr, uint32_t(0)); });
{ double i_25419 = 0.0;
for (; ({ double t44253 = i_25419; less(Value(t44253), lengthOf(l_25417, SITE(28057)), 0); }); (i_25419 = (i_25419 + 1.0))) {
(void)({ const Value t44254 = c2_25394; const Value t44255 = element(t44254, (truthy(i_25419) ? TX(257) : TX(258))); ({ const Value t44256[] = {f2736(element(element(l_25417, i_25419), 0.0), x_25390, m3_25392), Value(f2737(element(element(l_25417, i_25419), 1.0), y_25391, m3_25392))}; call(t44255, t44254, t44256, uint32_t(2)); }); });
} }
(void)({ const Value t44257 = c2_25394; invoke(t44257, NM(277), SITE(28058), nullptr, uint32_t(0)); });
(void)({ const Value t44258 = q2_25418; set(c2_25394, NM(27), t44258, SITE(28059)); t44258; });
(void)({ const Value t44259 = c2_25394; invoke(t44259, NM(204), SITE(28060), nullptr, uint32_t(0)); });
(void)({ const Value t44260 = c2_25394; invoke(t44260, NM(291), SITE(28061), nullptr, uint32_t(0)); });
return undefined;
}
// r4 93015
Value f2919(double e_26634, Value sd_26517, Value at20_26621) { Globals& G = *now_; 
return ({ const Value t46794[] = {sd_26517, Value((1738.0 + e_26634)), at20_26621}; call(G.hash_268, undefined, t46794, uint32_t(3)); });
}
// h4 93028
Value f2920(double o_26647, Value sd_26517, Value at20_26621, Box* e_26635, Box* g_26640) { Globals& G = *now_; 
return ({ const Value t46795[] = {sd_26517, Value((1690.0 + o_26647)), at20_26621, ({ double t46796 = (num(e_26635->v) * 8.0); add(Value(t46796), g_26640->v); })}; call(G.hash_268, undefined, t46795, uint32_t(4)); });
}
// rondavel 97697
Value w2967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26952 = c[0]; Value P15_26953 = c[1]; Value mat5_26954 = c[2]; Value s2_26955 = c[3]; Value t47487 = c[4]; if (t47487.undef()) t47487 = Value(object()); const Value t47488 = t47487; needObject(t47488); Value t47489 = get(t47488, NM(7), SITE(30026)); if (t47489.undef()) t47489 = Value(0.0); Value x_26956 = t47489; Value t47490 = get(t47488, NM(61), SITE(30027)); if (t47490.undef()) t47490 = Value(2.3); Value r4_26957 = t47490; Value t47491 = get(t47488, NM(140), SITE(30028)); if (t47491.undef()) t47491 = Value(1.9); Value h4_26958 = t47491; Value t47492 = get(t47488, NM(621), SITE(30029)); if (t47492.undef()) t47492 = ({ Value t47494 = G.CLAY3_3089; element(t47494, double(i32((num(({ const Value t47493[] = {s2_26955, Value(1.0)}; call(G.hash_268, undefined, t47493, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_26959 = t47492; Value t47495 = get(t47488, NM(1659), SITE(30030)); if (t47495.undef()) t47495 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_26960 = t47495; Value t47496 = get(t47488, NM(66), SITE(30031)); if (t47496.undef()) t47496 = Value(0.0); Value lit8_26961 = t47496; 
Value H7_26963 = add(h4_26958, Value((num(r4_26957) * (0.95 + (0.2 * num(f2968(2.0, s2_26955))))))); double e_26964 = (num(r4_26957) * 1.24); double y_26965 = (num(h4_26958) - 0.16); Value rim4_26966 = Value(array()); Value sun_26967 = ({ const Value t47497 = get(get(K2_26952, NM(207), SITE(30032)), NM(1660), SITE(30033)); truthy(t47497) ? t47497 : Value(1.0); }); Value band7_26968 = f2968(3.0, s2_26955);
(void)({ const Value t47498 = P15_26953; ({ const Value t47499[] = {listed({listed({Value((num(x_26956) - num(r4_26957))), Value(0.0)}), listed({Value((num(x_26956) - num(r4_26957))), h4_26958}), listed({add(x_26956, r4_26957), h4_26958}), listed({add(x_26956, r4_26957), Value(0.0)})}), ({ const Value t47500[] = {wall6_26959}; call(mat5_26954, undefined, t47500, uint32_t(1)); })}; invoke(t47498, NM(562), SITE(30034), t47499, uint32_t(2)); }); });
(void)({ const Value t47501 = P15_26953; ({ const Value t47502[] = {listed({listed({add(x_26956, Value((num(r4_26957) * 0.3))), Value(0.0)}), listed({add(x_26956, Value((num(r4_26957) * 0.3))), h4_26958}), listed({add(x_26956, r4_26957), h4_26958}), listed({add(x_26956, r4_26957), Value(0.0)})}), ({ const Value t47503 = K2_26952; ({ const Value t47504[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47503, NM(555), SITE(30035), t47504, uint32_t(2)); }); }), Value(false)}; invoke(t47501, NM(562), SITE(30036), t47502, uint32_t(3)); }); });
if (truthy(({ const Value t47505[] = {P15_26953}; call(G.all2_3092, undefined, t47505, uint32_t(1)); }))) {
{
if (less(band7_26968, Value(0.3), 0)) {
{
(void)({ const Value t47506 = P15_26953; ({ const Value t47507[] = {Value((num(x_26956) - num(r4_26957))), Value(0.0), Value((num(r4_26957) * 2.0)), Value(0.5), ({ const Value t47508[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_26954, undefined, t47508, uint32_t(1)); }), Value(false)}; invoke(t47506, NM(476), SITE(30037), t47507, uint32_t(6)); }); });
}
} else {
if (less(band7_26968, Value(0.52), 0)) {
{
Value l_26970 = Value(array());
{ double i_26971 = 0.0;
for (; (i_26971 <= 10.0); (i_26971 = (i_26971 + 1.0))) {
(void)({ const Value t47510 = l_26970; ({ const Value t47511[] = {listed({Value(({ double t47513 = (num(x_26956) - num(r4_26957)); (t47513 + (({ double t47512 = (num(r4_26957) * 2.0); (t47512 * i_26971); }) / 10.0)); })), Value((truthy(double(i32(i_26971) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47510, NM(2), SITE(30038), t47511, uint32_t(1)); }); });
} }
(void)({ const Value t47514 = P15_26953; ({ const Value t47515[] = {listed({l_26970}), ({ const Value t47516[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_26954, undefined, t47516, uint32_t(1)); }), Value(1.4)}; invoke(t47514, NM(210), SITE(30039), t47515, uint32_t(3)); }); });
(void)({ const Value t47517 = P15_26953; ({ const Value t47518[] = {Value((num(x_26956) - num(r4_26957))), Value(0.0), Value((num(r4_26957) * 2.0)), Value(0.4), ({ const Value t47519[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_26954, undefined, t47519, uint32_t(1)); }), Value(false)}; invoke(t47517, NM(476), SITE(30040), t47518, uint32_t(6)); }); });
}
} else {
if (less(band7_26968, Value(0.66), 0)) {
(void)({ const Value t47520 = P15_26953; ({ const Value t47521[] = {Value((num(x_26956) - num(r4_26957))), Value((num(h4_26958) * 0.55)), Value((num(r4_26957) * 2.0)), Value((num(h4_26958) * 0.45)), ({ const Value t47522[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_26954, undefined, t47522, uint32_t(1)); }), Value(false)}; invoke(t47520, NM(476), SITE(30041), t47521, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47523[] = {K2_26952, P15_26953, Value((num(x_26956) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_26958) - 0.14))), ({ const Value t47524[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_26954, undefined, t47524, uint32_t(1)); }), add(s2_26955, Value(4.0)), lit8_26961, ({ const Value t47525[] = {P15_26953}; call(G.all2_3092, undefined, t47525, uint32_t(1)); })}; call(G.window2_3083, undefined, t47523, uint32_t(10)); });
if (truthy(({ const Value t47526[] = {P15_26953}; call(G.all2_3092, undefined, t47526, uint32_t(1)); }))) {
(void)({ const Value t47527[] = {K2_26952, P15_26953, add(x_26956, Value((num(r4_26957) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47528[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_26954, undefined, t47528, uint32_t(1)); }), add(s2_26955, Value(4.0)), lit8_26961}; call(G.window2_3083, undefined, t47527, uint32_t(9)); });
}
{ double i_26972 = 0.0;
for (; (i_26972 <= 12.0); (i_26972 = (i_26972 + 1.0))) {
(void)({ const Value t47530 = rim4_26966; ({ const Value t47531[] = {listed({Value(({ Value t47532 = add(x_26956, Value(e_26964)); (num(t47532) - (((2.0 * e_26964) * i_26972) / 12.0)); })), Value(({ double t47534 = (y_26965 - (truthy(double(i32(i_26972) & i32(1.0))) ? 0.16 : 0.0)); (t47534 - (0.1 * num(({ const Value t47533[] = {s2_26955, Value((20.0 + i_26972))}; call(G.hash_268, undefined, t47533, uint32_t(2)); })))); }))})}; invoke(t47530, NM(2), SITE(30042), t47531, uint32_t(1)); }); });
} }
(void)({ const Value t47535 = P15_26953; ({ const Value t47536[] = {({ Arr* t47537 = array(7); t47537->push(listed({Value((num(x_26956) - e_26964)), Value(y_26965)})); t47537->push(listed({Value((num(x_26956) - (e_26964 * 0.52))), Value((y_26965 + ((num(H7_26963) - num(h4_26958)) * 0.52)))})); t47537->push(listed({Value((num(x_26956) - 0.16)), H7_26963})); t47537->push(listed({x_26956, add(H7_26963, Value(0.26))})); t47537->push(listed({add(x_26956, Value(0.16)), H7_26963})); t47537->push(listed({add(x_26956, Value((e_26964 * 0.52))), Value((y_26965 + ((num(H7_26963) - num(h4_26958)) * 0.52)))})); spread(t47537, rim4_26966); Value{t47537}; }), ({ const Value t47538[] = {thatch_26960}; call(mat5_26954, undefined, t47538, uint32_t(1)); })}; invoke(t47535, NM(562), SITE(30043), t47536, uint32_t(2)); }); });
(void)({ const Value t47539 = P15_26953; ({ const Value t47540[] = {listed({listed({add(x_26956, Value((0.1 * num(sun_26967)))), H7_26963}), listed({add(x_26956, Value(0.16)), H7_26963}), listed({add(x_26956, Value((e_26964 * 0.52))), Value((y_26965 + ((num(H7_26963) - num(h4_26958)) * 0.52)))}), listed({add(x_26956, Value(e_26964)), Value(y_26965)}), listed({add(x_26956, Value((e_26964 * 0.3))), Value((y_26965 - 0.1))})}), ({ const Value t47541 = K2_26952; ({ const Value t47542[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47541, NM(555), SITE(30044), t47542, uint32_t(2)); }); }), Value(false)}; invoke(t47539, NM(562), SITE(30045), t47540, uint32_t(3)); }); });
if (truthy(({ const Value t47543[] = {P15_26953}; call(G.all2_3092, undefined, t47543, uint32_t(1)); }))) {
(void)({ const Value t47544 = P15_26953; ({ const Value t47545[] = {({ const Value t47546 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47547[] = {Value(function(w2969, "", 1, {x_26956, H7_26963, Value(e_26964), Value(y_26965), h4_26958}, 2))}; invoke(t47546, NM(16), SITE(30046), t47547, uint32_t(1)); }); }), ({ const Value t47548 = K2_26952; ({ const Value t47549[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47548, NM(555), SITE(30047), t47549, uint32_t(2)); }); }), Value(0.7)}; invoke(t47544, NM(210), SITE(30048), t47545, uint32_t(3)); }); });
}
return undefined;
}
// q2 97698
Value f2968(double n3_26969, Value s2_26955) { Globals& G = *now_; 
return ({ const Value t47550[] = {s2_26955, Value(n3_26969)}; call(G.hash_268, undefined, t47550, uint32_t(2)); });
}
// y 99465
Value f3020(double k_27321, Value V5_27318, double M7_27315) { 
return element(V5_27318, (k_27321 + (2.0 * M7_27315)));
}
// function 105222
Value w3221(const Call& c) { (void)c;     Value q2_29078 = c[0]; 
return ({ const Value t52020 = get(q2_29078, NM(1702), SITE(32647)); truthy(t52020) ? t52020 : Value(0.0); });
}
// P15 115047
Value f3372(Value i2_30519, Value lo_30514, Value q2_30512, Value hi_30515, Value S44_30513) { 
return (less(i2_30519, Value(0.0), 0) ? lo_30514 : (less(i2_30519, get(q2_30512, NM(1711), SITE(34343)), 3) ? hi_30515 : element(get(S44_30513, NM(124), SITE(34342)), i2_30519)));
}
// fig 116640
Value w3404(const Call& c) { (void)c;   const Value K2_30718 = c.fn->held_()[0]; const double z_30723 = num(c.fn->held_()[1]); const Value Q6_30719 = c.fn->held_()[2]; const Value i_30725 = c.fn->held_()[3];  Value k_30742 = c[0]; Value x_30743 = c[1]; Value y_30744 = c[2]; Value t55737 = c[3]; if (t55737.undef()) t55737 = Value(object()); Value o_30745 = t55737; 
return f3442(K2_30718, null, Value(z_30723), ({ Obj* t55738 = object(4); copyInto(t55738, f3439(Value(f3400(k_30742, Q6_30719, i_30725)))); copyInto(t55738, o_30745); t55738->put(NM(80), Value(Jmod(f3400(k_30742, Q6_30719, i_30725), 97.0))); t55738->put(NM(81), listed({x_30743, y_30744})); Value{t55738}; }), MISSING);
}
// function 118043
Value w3556(const Call& c) { (void)c;     Value v_31720 = c[0]; 
return Value((num(v_31720) * 0.5));
}
// function 118261
Value w3579(const Call& c) { (void)c;   const Value q2_31880 = c.fn->held_()[0];  Value v_31891 = c[0]; Value i2_31892 = c[1]; 
return Value((num(add(v_31891, element(q2_31880, i2_31892))) / 2.0));
}
// function 118342
Value w3589(const Call& c) { (void)c;   const double X_31941 = num(c.fn->held_()[0]);  Value q2_31950 = c[0]; 
return Value(((equal(get(q2_31950, NM(83), SITE(36580)), TX(54)) && (std::fabs((X_31941 - num(get(q2_31950, NM(103), SITE(36581))))) < 200.0)) || (equal(get(q2_31950, NM(83), SITE(36582)), TX(55)) && (std::fabs((X_31941 - num(get(q2_31950, NM(103), SITE(36583))))) < 120.0))));
}
// function 120660
Value w3709(const Call& c) { (void)c;   const double X_32892 = num(c.fn->held_()[0]);  Value i2_32895 = c[0]; 
return Value((equal(get(i2_32895, NM(83), SITE(37773)), TX(54)) && (std::fabs((X_32892 - num(get(i2_32895, NM(103), SITE(37774))))) < 130.0)));
}
// wob 122415
double f3766(Value i_33302, Value sd_33266, Value n3_33249, Value i0_33251, Value dx_33254, Value z_33250) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61480[] = {sd_33266, add(Value(3510.0), n3_33249), Value(({ double t61481 = (num(add(i0_33251, i_33302)) * num(dx_33254)); (t61481 / (30.0 + (num(z_33250) * 0.1))); }))}; call(G.noise_269, undefined, t61480, uint32_t(3)); })));
}
// function 123183
Value w3835(const Call& c) { (void)c;     Value v_33882 = c[0]; 
return Value((num(v_33882) * 0.74));
}
// box11 129413
Value f4084(double x02_35799, Value x12_35800, double y02_35801, double y12_35802, Value t_35803, Value col_35804, double k_35805, Value F6_35769, Value s2_35772, Value R6_35770, Value H7_35779, Value out10_35774, Value L5_35768) { Globals& G = *now_; if (missing(k_35805)) k_35805 = 1.0; 
Value a2_35806 = ({ const Value t67275[] = {Value((num(s2_35772) - (num(t_35803) / 2.0)))}; call(F6_35769, undefined, t67275, uint32_t(1)); }); Value c2_35807 = ({ const Value t67276[] = {add(s2_35772, Value((num(t_35803) / 2.0)))}; call(F6_35769, undefined, t67276, uint32_t(1)); }); Value a22_35808 = ({ const Value t67277[] = {Value((num(s2_35772) - ((num(t_35803) / 2.0) * k_35805)))}; call(F6_35769, undefined, t67277, uint32_t(1)); }); Value c22_35809 = ({ const Value t67278[] = {add(s2_35772, Value(((num(t_35803) / 2.0) * k_35805)))}; call(F6_35769, undefined, t67278, uint32_t(1)); }); double m3_35810 = (num(add(Value(x02_35799), x12_35800)) / 2.0); double u0_35811 = (m3_35810 + ((x02_35799 - m3_35810) * k_35805)); double u1_35812 = (m3_35810 + ((num(x12_35800) - m3_35810) * k_35805));
(void)({ Value t67280 = f4085(a22_35808, Value(u0_35811), y02_35801, R6_35770, H7_35779, out10_35774); Value t67281 = f4085(a22_35808, Value(u1_35812), y02_35801, R6_35770, H7_35779, out10_35774); Value t67282 = f4085(a2_35806, x12_35800, y12_35802, R6_35770, H7_35779, out10_35774); Value t67283 = f4085(a2_35806, Value(x02_35799), y12_35802, R6_35770, H7_35779, out10_35774); f4083(t67280, t67281, t67282, t67283, ({ const Value t67279[] = {col_35804, Value(0.86)}; call(G.dim4_4184, undefined, t67279, uint32_t(2)); }), L5_35768); });
(void)({ Value t67285 = f4085(c22_35809, Value(u1_35812), y02_35801, R6_35770, H7_35779, out10_35774); Value t67286 = f4085(c22_35809, Value(u0_35811), y02_35801, R6_35770, H7_35779, out10_35774); Value t67287 = f4085(c2_35807, Value(x02_35799), y12_35802, R6_35770, H7_35779, out10_35774); Value t67288 = f4085(c2_35807, x12_35800, y12_35802, R6_35770, H7_35779, out10_35774); f4083(t67285, t67286, t67287, t67288, ({ const Value t67284[] = {col_35804, Value(0.86)}; call(G.dim4_4184, undefined, t67284, uint32_t(2)); }), L5_35768); });
(void)({ Value t67290 = f4085(c22_35809, Value(u0_35811), y02_35801, R6_35770, H7_35779, out10_35774); Value t67291 = f4085(a22_35808, Value(u0_35811), y02_35801, R6_35770, H7_35779, out10_35774); Value t67292 = f4085(a2_35806, Value(x02_35799), y12_35802, R6_35770, H7_35779, out10_35774); Value t67293 = f4085(c2_35807, Value(x02_35799), y12_35802, R6_35770, H7_35779, out10_35774); f4083(t67290, t67291, t67292, t67293, ({ const Value t67289[] = {col_35804, Value(0.98)}; call(G.dim4_4184, undefined, t67289, uint32_t(2)); }), L5_35768); });
(void)({ Value t67295 = f4085(a22_35808, Value(u1_35812), y02_35801, R6_35770, H7_35779, out10_35774); Value t67296 = f4085(c22_35809, Value(u1_35812), y02_35801, R6_35770, H7_35779, out10_35774); Value t67297 = f4085(c2_35807, x12_35800, y12_35802, R6_35770, H7_35779, out10_35774); Value t67298 = f4085(a2_35806, x12_35800, y12_35802, R6_35770, H7_35779, out10_35774); f4083(t67295, t67296, t67297, t67298, ({ const Value t67294[] = {col_35804, Value(0.76)}; call(G.dim4_4184, undefined, t67294, uint32_t(2)); }), L5_35768); });
return undefined;
}
// one11 129612
double f4108(Value x_36016, Value y_36017, Value d_36018) { 
return (std::fabs((num(x_36016) - num(y_36017))) / Jmax(num(d_36018), 3.0));
}
// function 129825
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36186 = c[0]; 
return ({ const Value t68060[] = {sc_36111, get(e_36186, NM(1195), SITE(41909))}; call(G.A__4208, undefined, t68060, uint32_t(2)); });
}
// function 129825
Value w4160(const Call& c) { (void)c;   const Value o_36116 = c.fn->held_()[0];  Value e_36187 = c[0]; 
return listed({({ Value t68063 = ({ const Value t68061 = o_36116; ({ const Value t68062[] = {e_36187}; invoke(t68061, NM(7), SITE(41910), t68062, uint32_t(1)); }); }); add(t68063, Value((0.35 * num(get(e_36187, NM(493), SITE(41911)))))); }), get(e_36187, NM(140), SITE(41912))});
}
// fruit2 130484
Value w4282(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37127 = c[0]; Value out10_37128 = c[1]; Value S03_37129 = c[2]; Value S110_37130 = c[3]; Value all6_37131 = c[4]; const Value t69522 = c[5]; needObject(t69522); Value tun_37132 = get(t69522, NM(1793), SITE(42902)); Value bri_37133 = get(t69522, NM(1810), SITE(42903)); Value town2_37134 = get(t69522, NM(487), SITE(42904)); Value stops2_37135 = get(t69522, NM(1811), SITE(42905)); 
Value w_37136 = get(sc_37127, NM(4), SITE(42906)); Value sd_37137 = get(w_37136, NM(492), SITE(42907)); Value look7_37138 = ({ Value t69524 = (less(get(sc_37127, NM(613), SITE(42908)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69524, ({ const Value t69523 = get(get(sc_37127, NM(268), SITE(42909)), NM(1460), SITE(42910)); truthy(t69523) ? t69523 : TX(2); })); }); Value keep4_37139 = f4222(sc_37127, S03_37129, S110_37130);
for (Walk t69525(listed({Value((-1.0)), Value(1.0)})); t69525.next();) { Value side8_37140 = t69525.now();
{ Value s2_37141 = S03_37129;
for (; less(s2_37141, S110_37130, 0); ) {
{
Value P15_37142 = f2057(w_37136, s2_37141, side8_37140);
if (!truthy(P15_37142)) {
{
(void)(s2_37141 = add(s2_37141, Value(4.0)));
continue;
}
}
double end2_37143 = Jmin(num(S110_37130), num(get(P15_37142, NM(61), SITE(42911)))); bool cane2_37144 = (equal(get(P15_37142, NM(83), SITE(42912)), TX(2561)) && !truthy(({ const Value t69527[] = {P15_37142, get(sc_37127, NM(614), SITE(42913))}; call(G.cutNow_2507, undefined, t69527, uint32_t(2)); })));
bool orange_37145 = equal(get(P15_37142, NM(83), SITE(42914)), TX(1948));
if ((equal(get(P15_37142, NM(83), SITE(42915)), TX(1947)) || equal(get(P15_37142, NM(83), SITE(42916)), TX(1945)))) {
(void)({ Value t69528 = s2_37141; f4267(sc_37127, out10_37128, P15_37142, t69528, end2_37143, side8_37140, all6_37131, look7_37138, keep4_37139, Value(function(w4283, "", 2, {tun_37132, bri_37133, town2_37134, stops2_37135}, 2))); });
}
if (((!equal(get(P15_37142, NM(83), SITE(42917)), TX(1946)) && !orange_37145) && !cane2_37144)) {
{
(void)(s2_37141 = add(get(P15_37142, NM(61), SITE(42918)), Value(0.1)));
continue;
}
}
Value G22_37146 = (cane2_37144 ? Value(2.4) : get(get(P15_37142, NM(1195), SITE(42919)), NM(1494), SITE(42920))); Value D11_37147 = (cane2_37144 ? listed({Value((num(get(get(P15_37142, NM(1195), SITE(42921)), NM(123), SITE(42922))) - 0.2))}) : ({ const Value t69531 = ({ const Value t69529 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69530[] = {Value(function(w4288, "", 1, {P15_37142}, 2))}; invoke(t69529, NM(16), SITE(42923), t69530, uint32_t(1)); }); }); ({ const Value t69532[] = {Value(function(w4289, "", 1, {P15_37142}, 2))}; invoke(t69531, NM(70), SITE(42924), t69532, uint32_t(1)); }); })); Value F6_37148 = ({ Value t69533 = get(P15_37142, NM(83), SITE(42925)); f2061(t69533, get(sc_37127, NM(614), SITE(42926))); });
{ Box* i_37157 = box(Value(std::ceil((({ Value t69535 = s2_37141; (num(t69535) - num(get(P15_37142, NM(117), SITE(42927)))); }) / num(G22_37146)))));
for (bool t69534 = false;; t69534 = true) { if (t69534) { i_37157 = box(i_37157->v); (i_37157->v = Value((num(i_37157->v) + 1.0)));
 } if (!less(({ Value t69536 = get(P15_37142, NM(117), SITE(42928)); add(t69536, Value((num(i_37157->v) * num(G22_37146)))); }), Value(end2_37143), 0)) break;
{ Box* j_37158 = box(Value(0.0));
for (bool t69537 = false;; t69537 = true) { if (t69537) { j_37158 = box(j_37158->v); (j_37158->v = Value((num(j_37158->v) + 1.0)));
 } if (!({ Value t69538 = j_37158->v; less(t69538, lengthOf(D11_37147, SITE(42929)), 0); })) break;
{
Value X_37160 = ({ Value t69539 = get(P15_37142, NM(117), SITE(42930)); add(t69539, Value((num(i_37157->v) * num(G22_37146)))); }); Value d_37161 = ({ Value t69540 = element(D11_37147, j_37158->v); add(t69540, Value((0.5 * (num(f4290(Value(0.0), sd_37137, P15_37142, i_37157, j_37158)) - 0.5)))); });
if (less(({ const Value t69541 = get(out10_37128, NM(1806), SITE(42931)); truthy(t69541) ? t69541 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69556 = ({ const Value t69553 = ({ const Value t69549 = ({ const Value t69546 = ({ const bool t69543 = (!cane2_37144 && less(f4290(Value(1.0), sd_37137, P15_37142, i_37157, j_37158), Value(0.96), 1)); t69543 ? Value(t69543) : ({ const Value t69542[] = {keep4_37139, X_37160, d_37161, side8_37140}; call(G.held3_4242, undefined, t69542, uint32_t(4)); }); }); truthy(t69546) ? t69546 : ({ const Value t69544 = tun_37132; ({ const Value t69545[] = {Value(function(w4291, "", 1, {X_37160}, 2))}; invoke(t69544, NM(73), SITE(42932), t69545, uint32_t(1)); }); }); }); truthy(t69549) ? t69549 : ({ const Value t69547 = bri_37133; ({ const Value t69548[] = {Value(function(w4292, "", 1, {X_37160}, 2))}; invoke(t69547, NM(73), SITE(42933), t69548, uint32_t(1)); }); }); }); truthy(t69553) ? t69553 : ({ const bool t69552 = less(side8_37140, Value(0.0), 1); !t69552 ? Value(t69552) : ({ const Value t69550 = stops2_37135; ({ const Value t69551[] = {Value(function(w4293, "", 1, {X_37160}, 2))}; invoke(t69550, NM(73), SITE(42934), t69551, uint32_t(1)); }); }); }); }); truthy(t69556) ? t69556 : ({ const Value t69554 = town2_37134; ({ const Value t69555[] = {Value(function(w4294, "", 1, {X_37160}, 2))}; invoke(t69554, NM(73), SITE(42935), t69555, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37162 = ({ const Value t69557 = sc_37127; ({ const Value t69558[] = {X_37160, out10_37128}; invoke(t69557, NM(178), SITE(42936), t69558, uint32_t(2)); }); }); Value o_37163 = add((less(side8_37140, Value(0.0), 0) ? get(p_37162, NM(1784), SITE(42937)) : get(p_37162, NM(1785), SITE(42938))), d_37161); Value z_37164 = ({ const Value t69559 = sc_37127; ({ const Value t69560[] = {p_37162, Value((num(side8_37140) * num(o_37163)))}; invoke(t69559, NM(1807), SITE(42939), t69560, uint32_t(2)); }); }); Value h4_37165 = ({ const Value t69561 = sc_37127; ({ const Value t69562[] = {p_37162, side8_37140, o_37163, X_37160}; invoke(t69561, NM(1264), SITE(42940), t69562, uint32_t(4)); }); });
if ((less(({ const Value t69563 = get(sc_37127, NM(104), SITE(42941)); ({ const Value t69564[] = {X_37160, z_37164, side8_37140}; invoke(t69563, NM(599), SITE(42942), t69564, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69565 = sc_37127; ({ const Value t69566[] = {X_37160, z_37164, h4_37165}; invoke(t69565, NM(1592), SITE(42943), t69566, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37166 = (num(({ const Value t69567 = sc_37127; ({ const Value t69568[] = {({ const Value t69569 = sc_37127; ({ const Value t69570[] = {add(X_37160, Value(2.0)), out10_37128}; invoke(t69569, NM(178), SITE(42944), t69570, uint32_t(2)); }); }), side8_37140, o_37163, add(X_37160, Value(2.0))}; invoke(t69567, NM(1264), SITE(42945), t69568, uint32_t(4)); }); })) - num(h4_37165)); double hd_37167 = (num(({ const Value t69571 = sc_37127; ({ const Value t69572[] = {p_37162, side8_37140, add(o_37163, Value(2.0)), X_37160}; invoke(t69571, NM(1264), SITE(42946), t69572, uint32_t(4)); }); })) - num(h4_37165));
if ((Jhypot(hx7_37166, hd_37167) > 1.4)) {
continue;
}
(void)({ Value t69576 = get(sc_37127, NM(268), SITE(42947)); double t69577 = (cane2_37144 ? ({ double t69574 = ({ Value t69573 = get(get(P15_37142, NM(1195), SITE(42948)), NM(227), SITE(42949)); (num(t69573) * num(get(F6_37148, NM(145), SITE(42950)))); }); (t69574 * (1.02 + (0.22 * num(f4290(Value(2.0), sd_37137, P15_37142, i_37157, j_37158))))); }) : ({ Value t69575 = get(get(P15_37142, NM(1195), SITE(42951)), NM(227), SITE(42952)); (num(t69575) * (orange_37145 ? (0.84 + (0.2 * num(f4290(Value(2.0), sd_37137, P15_37142, i_37157, j_37158)))) : (1.02 + (0.24 * num(f4290(Value(2.0), sd_37137, P15_37142, i_37157, j_37158)))))); })); Value t69578 = Value(function(w4295, "", 1, {sd_37137, P15_37142, Value(reinterpret_cast<uint64_t>(i_37157), 0), Value(reinterpret_cast<uint64_t>(j_37158), 0)}, 2)); Value t69579 = i_37157->v; f4226(out10_37128, all6_37131, t69576, p_37162, side8_37140, o_37163, X_37160, h4_37165, hx7_37166, hd_37167, (cane2_37144 ? TX(2573) : (orange_37145 ? TX(1959) : TX(2574))), Value(t69577), Value(0.01), t69578, num(t69579), look7_37138, Value(0.0), Value(!cane2_37144), Value((!cane2_37144 && less(d_37161, Value(30.0), 0)))); });
if (truthy(({ const Value t69581 = ({ const bool t69580 = orange_37145; !t69580 ? Value(t69580) : get(F6_37148, NM(1396), SITE(42953)); }); !truthy(t69581) ? t69581 : Value(less(d_37161, Value(22.0), 0)); }))) {
(void)({ Value t69582 = get(get(P15_37142, NM(1195), SITE(42954)), NM(227), SITE(42955)); Value t69583 = Value(function(w4296, "", 1, {sd_37137, P15_37142, Value(reinterpret_cast<uint64_t>(i_37157), 0), Value(reinterpret_cast<uint64_t>(j_37158), 0)}, 2)); f4279(sc_37127, out10_37128, p_37162, side8_37140, o_37163, X_37160, h4_37165, t69582, t69583, get(F6_37148, NM(1396), SITE(42956)), MISSING); });
}
if (((((!orange_37145 && !cane2_37144) && less(d_37161, Value(20.0), 0)) && less(get(sc_37127, NM(614), SITE(42957)), Value(232.0), 1)) && less(get(sc_37127, NM(614), SITE(42958)), Value(284.0), 0))) {
(void)({ Value t69584 = get(get(P15_37142, NM(1195), SITE(42959)), NM(227), SITE(42960)); f4279(sc_37127, out10_37128, p_37162, side8_37140, o_37163, X_37160, h4_37165, t69584, Value(function(w4297, "", 1, {sd_37137, P15_37142, Value(reinterpret_cast<uint64_t>(i_37157), 0), Value(reinterpret_cast<uint64_t>(j_37158), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37141 = add(get(P15_37142, NM(61), SITE(42961)), Value(0.1)));
}
} }
}
return undefined;
}
// r4 130601
Value f4306(double e_37296, Value sd_37263, Box* n3_37266, Value side8_37265, Box* i_37273) { Globals& G = *now_; 
return ({ const Value t69869[] = {sd_37263, Value(({ double t69870 = ((1900.0 + (num(n3_37266->v) * 20.0)) + e_37296); (t69870 + (less(side8_37265, Value(0.0), 1) ? 10.0 : 0.0)); })), i_37273->v}; call(G.hash_268, undefined, t69869, uint32_t(3)); });
}
// col 130645
Value f4316(Value X_37342, Value C7_37337, Value sc_37327, Value out10_37330) { 
Value p_37343 = ({ const Value t69924 = C7_37337; ({ const Value t69925[] = {X_37342}; invoke(t69924, NM(75), SITE(43237), t69925, uint32_t(1)); }); });
if (!truthy(p_37343)) {
(void)({ const Value t69926 = C7_37337; ({ const Value t69927[] = {X_37342, (p_37343 = ({ const Value t69928 = sc_37327; ({ const Value t69929[] = {X_37342, out10_37330}; invoke(t69928, NM(178), SITE(43238), t69929, uint32_t(2)); }); }))}; invoke(t69926, NM(76), SITE(43239), t69927, uint32_t(2)); }); });
}
return p_37343;
}
// bank5 131367
Value f4348(Value w_37636, Value X_37637, Value z_37638, Value h4_37639) { Globals& G = *now_; 
for (Walk t70362(({ const Value t70363[] = {w_37636, X_37637}; call(G.near9_4314, undefined, t70363, uint32_t(2)); })); t70362.next();) { Value g_37640 = t70362.now();
{
if ((less(X_37637, Value(({ Value t70364 = get(g_37640, NM(103), SITE(43489)); (num(t70364) - G.REACH6_4306); })), 0) || less(X_37637, ({ Value t70365 = get(g_37640, NM(101), SITE(43490)); add(t70365, Value(G.REACH6_4306)); }), 1))) {
continue;
}
double d_37641 = (num(z_37638) - num(({ const Value t70366[] = {({ const Value t70367 = w_37636; ({ const Value t70368[] = {X_37637}; invoke(t70367, NM(497), SITE(43491), t70368, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t70366, uint32_t(1)); })));
if (((d_37641 <= 0.6) || (d_37641 > 170.0))) {
continue;
}
bool inn_37642 = (less(X_37637, get(g_37640, NM(103), SITE(43492)), 3) && less(X_37637, get(g_37640, NM(101), SITE(43493)), 2)); Value H7_37643 = ({ const Value t70369 = w_37636; ({ const Value t70370[] = {X_37637}; invoke(t70369, NM(42), SITE(43494), t70370, uint32_t(1)); }); }); double n3_37644 = ({ double t70373 = (1.6 * num(({ const Value t70371[] = {get(w_37636, NM(492), SITE(43495)), Value(850.0), Value((num(X_37637) / 60.0))}; call(G.noise_269, undefined, t70371, uint32_t(3)); }))); (t70373 + (0.7 * num(({ const Value t70372[] = {get(w_37636, NM(492), SITE(43496)), Value(851.0), Value((num(X_37637) / 13.0))}; call(G.noise_269, undefined, t70372, uint32_t(3)); })))); }); double up6_37645 = ((17.0 * (1.0 - std::exp(((-d_37641) / 24.0)))) + (n3_37644 * num(({ const Value t70374[] = {Value(d_37641), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t70374, uint32_t(3)); }))));
Value y_37646 = undefined;
if (inn_37642) {
(void)(y_37646 = Value(((num(add(H7_37643, Value(G.TOP5_4308))) - 0.1) + up6_37645)));
} else {
{
Value k_37647 = (less(X_37637, get(g_37640, NM(103), SITE(43501)), 0) ? ({ const Value t70375[] = {X_37637, Value(({ Value t70376 = get(g_37640, NM(103), SITE(43497)); (num(t70376) - G.REACH6_4306); })), get(g_37640, NM(103), SITE(43498))}; call(G.ease_267, undefined, t70375, uint32_t(3)); }) : Value((1.0 - num(({ const Value t70377[] = {X_37637, get(g_37640, NM(101), SITE(43499)), ({ Value t70378 = get(g_37640, NM(101), SITE(43500)); add(t70378, Value(G.REACH6_4306)); })}; call(G.ease_267, undefined, t70377, uint32_t(3)); })))));
(void)(y_37646 = add(H7_37643, Value((num(k_37647) * (({ double t70380 = G.TOP5_4308; (t70380 * num(({ const Value t70379[] = {Value(d_37641), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_37647)))))}; call(G.ease_267, undefined, t70379, uint32_t(3)); }))); }) + up6_37645)))));
if (less(k_37647, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_37639 = Value(({ Value t70384 = h4_37639; Jmax(num(t70384), num(({ const Value t70381[] = {y_37646, Value(({ Value t70382 = y_37646; Jmin(num(t70382), num(h4_37639)); })), ({ const Value t70383[] = {Value(d_37641), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t70383, uint32_t(3)); })}; call(G.mix3_265, undefined, t70381, uint32_t(3)); }))); })));
}
}
return h4_37639;
}
// block8 132023
double f4391(double s2_37955, Value t_37907, Value K2_37911) { 
return std::floor(({ double t71284 = (s2_37955 - num(get(t_37907, NM(103), SITE(43914)))); (t71284 / num(get(K2_37911, NM(590), SITE(43915)))); }));
}
// function 134791
Value w4488(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value out10_38461 = c.fn->held_()[1];  Value i_38720 = c[0]; Value X_38721 = c[1]; Value h4_38722 = c[2]; 
if (less(({ const Value t72030[] = {Value(0.0)}; call(h4_38722, undefined, t72030, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72035 = add(L5_38462, Value((9.0 * num(({ const Value t72031[] = {Value(1.0)}; call(h4_38722, undefined, t72031, uint32_t(1)); }))))); double t72036 = (1.5 + (3.0 * num(({ const Value t72032[] = {Value(2.0)}; call(h4_38722, undefined, t72032, uint32_t(1)); })))); double t72037 = (0.3 + (0.6 * num(({ const Value t72033[] = {Value(3.0)}; call(h4_38722, undefined, t72033, uint32_t(1)); })))); f4448(X_38721, t72035, t72036, t72037, (less(({ const Value t72034[] = {Value(4.0)}; call(h4_38722, undefined, t72034, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38461); });
}
{ double k_38723 = 0.0;
for (; (k_38723 < 2.0); (k_38723 = (k_38723 + 1.0))) {
if (less(({ const Value t72039[] = {Value(5.0), Value(k_38723)}; call(h4_38722, undefined, t72039, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72042 = add(X_38721, Value((5.0 * num(({ const Value t72040[] = {Value(6.0), Value(k_38723)}; call(h4_38722, undefined, t72040, uint32_t(2)); }))))); Value t72043 = add(L5_38462, Value((9.6 * num(({ const Value t72041[] = {Value(7.0), Value(k_38723)}; call(h4_38722, undefined, t72041, uint32_t(2)); }))))); f4448(t72042, t72043, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38461); });
}
} }
return undefined;
}
// function 134973
Value w4516(const Call& c) { (void)c;   const Value w_38740 = c.fn->held_()[0];  Value q2_38894 = c[0]; 
return listed({({ Value t72280 = element(q2_38894, 0.0); add(t72280, get(get(w_38740, NM(482), SITE(44304)), NM(103), SITE(44305))); }), Value((-num(element(q2_38894, 1.0))))});
}
// function 137500
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39611 = c.fn->held_()[0];  Value q2_39613 = c[0]; 
return Value(({ Value t73746 = ({ const Value t73745[] = {get(q2_39613, NM(321), SITE(45532)), get(q2_39613, NM(322), SITE(45533)), get(s2_39611, NM(321), SITE(45534)), get(s2_39611, NM(322), SITE(45535))}; call(G.cross4_4505, undefined, t73745, uint32_t(4)); }); less(t73746, Value((0.6 * num(get(s2_39611, NM(4), SITE(45536))))), 1); }));
}
// faces2 137640
Value f4616(Value f3_39656, Value card5_39657, Value put7_39658, Value tone3_39659, Value V5_39660, Value cut3_39661) { Globals& G = *now_; if (missing(V5_39660)) V5_39660 = construct(G.Walls_4518, nullptr, uint32_t(0)); if (missing(cut3_39661)) cut3_39661 = null; 
Value c0_39662 = (truthy(cut3_39661) ? element(cut3_39661, 0.0) : Value((-1000000000.0))); Value c1_39663 = (truthy(cut3_39661) ? element(cut3_39661, 1.0) : Value(1000000000.0));
double W9_39666 = ({ Value t73816 = get(card5_39657, NM(322), SITE(45577)); (num(t73816) - num(get(card5_39657, NM(321), SITE(45578)))); }); double T6_39667 = ({ Value t73817 = get(card5_39657, NM(369), SITE(45579)); (num(t73817) - num(get(card5_39657, NM(368), SITE(45580)))); }); Value U2_39668 = Value(function(w4621, "U2", 2, {card5_39657, Value(W9_39666), Value(T6_39667)}, 2));
for (Walk t73818(get(f3_39656, NM(117), SITE(45581))); t73818.next();) { Value s2_39678 = t73818.now();
{
Box* at19_39684 = box();
Box* ex_39685 = box();
Box* eb_39686 = box();
Box* col_39689 = box();
Box* B14_39690 = box();
Box* D11_39691 = box();
Box* over25_39696 = box();
Value roof6_39679 = Value(function(w4622, "roof6", 2, {c0_39662, c1_39663, s2_39678, Value(reinterpret_cast<uint64_t>(D11_39691), 0), Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(col_39689), 0), tone3_39659, Value(reinterpret_cast<uint64_t>(over25_39696), 0), cut3_39661, card5_39657, Value(reinterpret_cast<uint64_t>(ex_39685), 0), Value(reinterpret_cast<uint64_t>(eb_39686), 0), U2_39668, V5_39660, Value(reinterpret_cast<uint64_t>(at19_39684), 0), f3_39656}, 0)); Value hull32_39680 = Value(function(w4632, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), s2_39678, Value(reinterpret_cast<uint64_t>(col_39689), 0), U2_39668, Value(reinterpret_cast<uint64_t>(ex_39685), 0), Value(reinterpret_cast<uint64_t>(eb_39686), 0), V5_39660, Value(reinterpret_cast<uint64_t>(at19_39684), 0)}, 0)); Value ring7_39681 = Value(function(w4638, "ring7", 4, {s2_39678, Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), Value(reinterpret_cast<uint64_t>(ex_39685), 0), Value(reinterpret_cast<uint64_t>(eb_39686), 0), V5_39660, Value(reinterpret_cast<uint64_t>(at19_39684), 0)}, 0)); Value round14_39682 = Value(function(w4640, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), tone3_39659, U2_39668, card5_39657, V5_39660, Value(reinterpret_cast<uint64_t>(at19_39684), 0), Value(W9_39666), Value(T6_39667), Value(reinterpret_cast<uint64_t>(ex_39685), 0), Value(reinterpret_cast<uint64_t>(eb_39686), 0)}, 0));
if ((less(get(s2_39678, NM(321), SITE(45582)), c1_39663, 3) || less(get(s2_39678, NM(322), SITE(45583)), c0_39662, 2))) {
continue;
}
Value P15_39683 = ({ const Value t73819[] = {s2_39678}; call(put7_39658, undefined, t73819, uint32_t(1)); });
if (!truthy(P15_39683)) {
continue;
}
const Value t73820 = P15_39683; needObject(t73820); at19_39684->v = get(t73820, NM(81), SITE(45584)); ex_39685->v = get(t73820, NM(1879), SITE(45585)); eb_39686->v = get(t73820, NM(1880), SITE(45586)); col_39689->v = ({ const Value t73825 = f4653(s2_39678, card5_39657, tone3_39659); truthy(t73825) ? t73825 : (truthy(get(tone3_39659, NM(607), SITE(45593))) ? get(tone3_39659, NM(621), SITE(45587)) : ({ const Value t73821 = tone3_39659; ({ const Value t73822[] = {({ Value t73823 = get(s2_39678, NM(321), SITE(45588)); add(t73823, Value((0.12 * num(get(s2_39678, NM(4), SITE(45589)))))); }), ({ Value t73824 = get(s2_39678, NM(368), SITE(45590)); add(t73824, Value((0.4 * num(get(s2_39678, NM(140), SITE(45591)))))); })}; invoke(t73821, NM(1128), SITE(45592), t73822, uint32_t(2)); }); })); }); B14_39690->v = get(s2_39678, NM(129), SITE(45594)); D11_39691->v = get(s2_39678, NM(1074), SITE(45595)); Value r4_39692 = get(s2_39678, NM(565), SITE(45596)); Value side8_39693 = ({ const Value t73826[] = {s2_39678, col_39689->v, tone3_39659}; call(G.flank3_4522, undefined, t73826, uint32_t(3)); }); Value rc_39694 = (truthy(r4_39692) ? ({ const Value t73831 = f4653(r4_39692, card5_39657, tone3_39659); truthy(t73831) ? t73831 : ({ const Value t73827 = tone3_39659; ({ const Value t73828[] = {Value((num(({ Value t73829 = get(r4_39692, NM(321), SITE(45597)); add(t73829, get(r4_39692, NM(322), SITE(45598))); })) / 2.0)), ({ Value t73830 = get(r4_39692, NM(368), SITE(45599)); add(t73830, Value((0.3 * num(get(r4_39692, NM(140), SITE(45600)))))); })}; invoke(t73827, NM(1128), SITE(45601), t73828, uint32_t(2)); }); }); }) : ({ const Value t73841 = ({ Value t73833; t73833 = ({ const Value t73834 = get(s2_39678, NM(1266), SITE(45602)); if (t73834.none()) goto L73832; get(t73834, NM(186), SITE(45603)); }); L73832: t73833; }); truthy(t73841) ? t73841 : (truthy(({ const Value t73840 = ({ const Value t73836 = get(s2_39678, NM(1875), SITE(45605)); !truthy(t73836) ? t73836 : get(tone3_39659, NM(1771), SITE(45606)); }); !truthy(t73840) ? t73840 : Value(({ Value t73839 = ({ const Value t73837[] = {col_39689->v}; call(G.lum_4501, undefined, t73837, uint32_t(1)); }); less(t73839, Value((1.3 * num(({ const Value t73838[] = {get(tone3_39659, NM(1771), SITE(45607))}; call(G.lum_4501, undefined, t73838, uint32_t(1)); })))), 1); })); })) ? get(tone3_39659, NM(1771), SITE(45604)) : ({ const Value t73835[] = {col_39689->v, Value(0.72)}; call(G.dark4_4529, undefined, t73835, uint32_t(2)); })); }));

over25_39696->v = Value(array());

if (truthy(({ const Value t73842 = cut3_39661; !truthy(t73842) ? t73842 : Value(!equal(get(s2_39678, NM(83), SITE(45608)), TX(2613))); }))) {
{
double m3_39880 = (num(({ Value t73843 = get(s2_39678, NM(321), SITE(45609)); add(t73843, get(s2_39678, NM(322), SITE(45610))); })) / 2.0);
if ((less(Value(m3_39880), c0_39662, 0) || less(Value(m3_39880), c1_39663, 3))) {
continue;
}
}
}
if (equal(get(s2_39678, NM(83), SITE(45611)), TX(143))) {
{
(void)({ const Value t73844[] = {get(s2_39678, NM(124), SITE(45612)), s2_39678, get(s2_39678, NM(570), SITE(45613))}; call(round14_39682, undefined, t73844, uint32_t(3)); });
if (truthy(get(P15_39683, NM(1122), SITE(45614)))) {
{
Value g_39881 = ({ const Value t73845[] = {get(s2_39678, NM(124), SITE(45615)), add(get(s2_39678, NM(368), SITE(45616)), Value(0.1))}; call(G.span5_4498, undefined, t73845, uint32_t(2)); });
if (truthy(g_39881)) {
(void)({ const Value t73846[] = {Value(({ Value t73847 = element(g_39881, 1.0); (num(t73847) - num(element(g_39881, 0.0))); })), Value(({ Value t73848 = get(s2_39678, NM(368), SITE(45617)); (num(t73848) - num(get(P15_39683, NM(1122), SITE(45618)))); })), get(s2_39678, NM(368), SITE(45619)), (truthy(get(P15_39683, NM(619), SITE(45623))) ? ({ const Value t73849[] = {({ const Value t73850 = get(s2_39678, NM(186), SITE(45620)); truthy(t73850) ? t73850 : get(tone3_39659, NM(1104), SITE(45621)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73849, uint32_t(2)); }) : get(tone3_39659, NM(1104), SITE(45622)))}; call(ring7_39681, undefined, t73846, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39678, NM(83), SITE(45624)), TX(2614))) {
(void)call(hull32_39680, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39678, NM(83), SITE(45625)), TX(1081))) {
{
Value g_39882 = ({ const Value t73851[] = {({ const double t73853 = (({ Value t73852 = get(s2_39678, NM(4), SITE(45626)); (num(t73852) - num(get(s2_39678, NM(13), SITE(45627)))); }) / 2.0); truthy(t73853) ? Value(t73853) : get(s2_39678, NM(4), SITE(45628)); }), Value(0.0), Value((num(D11_39691->v) / 2.0))}; call(G.clamp4_264, undefined, t73851, uint32_t(3)); });
(void)({ const Value t73854[] = {({ Obj* t73855 = object(4); copyInto(t73855, s2_39678); t73855->put(NM(538), Value(({ Value t73856 = get(s2_39678, NM(538), SITE(45629)); Jmax(num(t73856), (0.36 * num(get(s2_39678, NM(140), SITE(45630))))); }))); t73855->put(NM(1864), Value(({ Value t73857 = get(s2_39678, NM(1864), SITE(45631)); Jmax(num(t73857), (0.36 * num(get(s2_39678, NM(140), SITE(45632))))); }))); t73855->put(NM(158), g_39882); Value{t73855}; }), null}; call(roof6_39679, undefined, t73854, uint32_t(2)); });
Value e_39883 = ({ const Value t73860 = ({ const Value t73858 = f4617(get(s2_39678, NM(124), SITE(45633)), cut3_39661, c0_39662, c1_39663); !truthy(t73858) ? t73858 : Value(less(get(P15_39683, NM(1122), SITE(45634)), Value(0.3), 1)); }); !truthy(t73860) ? t73860 : ({ const Value t73859[] = {get(s2_39678, NM(124), SITE(45635)), add(get(s2_39678, NM(368), SITE(45636)), Value(0.15))}; call(G.span5_4498, undefined, t73859, uint32_t(2)); }); });
if (truthy(e_39883)) {
{
Value d_39884 = get(P15_39683, NM(1122), SITE(45637)); double w_39885 = (0.8 * num(d_39884)); Value y12_39886 = add(get(s2_39678, NM(368), SITE(45638)), Value(0.05)); double y_39887 = (num(y12_39886) - num(d_39884)); Value c2_39888 = ({ const Value t73861 = get(tone3_39659, NM(561), SITE(45639)); truthy(t73861) ? t73861 : col_39689->v; }); double k_39889 = 0.62; double h4_39890 = 0.78; Value l_39891 = listed({listed({element(e_39883, 0.0), B14_39690->v}), listed({element(e_39883, 1.0), B14_39690->v}), listed({element(e_39883, 1.0), add(B14_39690->v, D11_39691->v)}), listed({element(e_39883, 0.0), add(B14_39690->v, D11_39691->v)})}); Value o_39892 = listed({listed({Value((num(element(e_39883, 0.0)) - w_39885)), Value((num(B14_39690->v) - w_39885))}), listed({add(element(e_39883, 1.0), Value(w_39885)), Value((num(B14_39690->v) - w_39885))}), listed({add(element(e_39883, 1.0), Value(w_39885)), add(add(B14_39690->v, D11_39691->v), Value(w_39885))}), listed({Value((num(element(e_39883, 0.0)) - w_39885)), add(add(B14_39690->v, D11_39691->v), Value(w_39885))})}); Value N8_39893 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39894 = box(Value(0.0));
for (bool t73862 = false;; t73862 = true) { if (t73862) { i_39894 = box(i_39894->v); (i_39894->v = Value((num(i_39894->v) + 1.0)));
 } if (!less(i_39894->v, Value(4.0), 0)) break;
{
double j_39895 = Jmod(num(add(i_39894->v, Value(1.0))), 4.0);
(void)({ Value t73864 = listed({listed({element(element(l_39891, i_39894->v), 0.0), y12_39886, element(element(l_39891, i_39894->v), 1.0)}), listed({element(element(l_39891, j_39895), 0.0), y12_39886, element(element(l_39891, j_39895), 1.0)}), listed({element(element(o_39892, j_39895), 0.0), Value(y_39887), element(element(o_39892, j_39895), 1.0)}), listed({element(element(o_39892, i_39894->v), 0.0), Value(y_39887), element(element(o_39892, i_39894->v), 1.0)})}); double t73865 = G.ROOF6_4525; Value t73866 = ({ double t73863 = (num(element(element(N8_39893, i_39894->v), 0.0)) * h4_39890); f4651(Value(t73863), k_39889, (num(element(element(N8_39893, i_39894->v), 1.0)) * h4_39890), ex_39685, eb_39686); }); f4654(t73864, t73865, c2_39888, t73866, Value(function(w4658, "", 3, {Value(reinterpret_cast<uint64_t>(i_39894), 0)}, 2)), undefined, V5_39660, at19_39684); });
}
} }
}
}
}
} else {
{
Box* blind_39911 = box();
Value p0_39899 = f4617(get(s2_39678, NM(124), SITE(45640)), cut3_39661, c0_39662, c1_39663);
if (!truthy(p0_39899)) {
continue;
}
Value p_39900 = ({ const Value t73867[] = {p0_39899}; call(G.ccw_4512, undefined, t73867, uint32_t(1)); });
if (!truthy(get(s2_39678, NM(1875), SITE(45641)))) {
(void)({ Value t73869 = Value(function(w4659, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39690), 0)}, 2)); Value t73870 = f4651(Value(0.0), 0.0, (-1.0), ex_39685, eb_39686); f4656(p0_39899, t73869, t73870, ({ const Value t73868 = get(s2_39678, NM(186), SITE(45642)); truthy(t73868) ? t73868 : col_39689->v; }), U2_39668, over25_39696, s2_39678, f3_39656, V5_39660, at19_39684); });
}
for (Walk t73871(({ const Value t73872[] = {p_39900}; call(G.pieces2_4516, undefined, t73872, uint32_t(1)); })); t73871.next();) { Value e2_39913 = t73871.now();
(void)({ Value t73876 = ({ const Value t73873 = e2_39913; ({ const Value t73874[] = {Value(function(w4660, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0)}, 2))}; invoke(t73873, NM(16), SITE(45643), t73874, uint32_t(1)); }); }); double t73877 = G.PLAIN6_4526; Value t73878 = ({ const Value t73875[] = {col_39689->v, Value(0.9)}; call(G.dark4_4529, undefined, t73875, uint32_t(2)); }); f4654(t73876, t73877, t73878, f4651(Value(0.0), 0.0, 1.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
Value e_39901 = get(s2_39678, NM(569), SITE(45644)); bool tall2_39902 = (equal(get(s2_39678, NM(1869), SITE(45645)), TX(1987)) || (!truthy(get(s2_39678, NM(424), SITE(45646))) && (((less(get(s2_39678, NM(1054), SITE(45647)), Value(2.0), 1) && less(get(s2_39678, NM(4), SITE(45648)), Value(4.0), 1)) && less(D11_39691->v, Value(3.0), 1)) || (((((!truthy(r4_39692) && !truthy(get(s2_39678, NM(1266), SITE(45649)))) && ({ Value t73879 = get(s2_39678, NM(13), SITE(45650)); less(t73879, Value((0.8 * num(get(s2_39678, NM(433), SITE(45651))))), 1); })) && ((less(lengthOf(e_39901, SITE(45652)), Value(9.0), 1) || (less(get(s2_39678, NM(140), SITE(45653)), Value(14.0), 1) && less(get(s2_39678, NM(1708), SITE(45654)), Value(6.0), 1))) || (less(get(s2_39678, NM(140), SITE(45655)), Value(30.0), 1) && less(get(s2_39678, NM(4), SITE(45656)), Value(10.0), 1)))) && less(get(s2_39678, NM(4), SITE(45657)), Value(4.0), 1)) && !truthy(({ const Value t73880 = get(f3_39656, NM(117), SITE(45658)); ({ const Value t73881[] = {Value(function(w4661, "", 1, {s2_39678, Value(reinterpret_cast<uint64_t>(B14_39690), 0)}, 2))}; invoke(t73880, NM(73), SITE(45659), t73881, uint32_t(1)); }); }))))));
const Value t73882 = (((!tall2_39902 && less(lengthOf(e_39901, SITE(45660)), Value(1.0), 1)) && less(D11_39691->v, Value(3.0), 1)) ? f4603(s2_39678, D11_39691->v) : G.BARE5_4520); needObject(t73882); Value win3_39903 = get(t73882, NM(154), SITE(45661)); Value y02_39904 = get(t73882, NM(368), SITE(45662)); Value dy_39905 = get(t73882, NM(558), SITE(45663)); Value nc_39906 = get(t73882, NM(1878), SITE(45664));
Value mute_39907 = Value(array());
if (tall2_39902) {
{
for (Walk t73883(({ const Value t73885 = get(f3_39656, NM(554), SITE(45665)); truthy(t73885) ? t73885 : Value(array()); })); t73883.next();) { const Value t73884 = listOf(t73883.now()); Value x_39916 = element(t73884, 0.0); Value y_39917 = element(t73884, 1.0); Value h4_39918 = element(t73884, 2.0);
if ((((less(x_39916, Value((num(get(s2_39678, NM(321), SITE(45666))) - 0.2)), 1) && less(x_39916, add(get(s2_39678, NM(322), SITE(45667)), Value(0.2)), 0)) && less(y_39917, Value((num(get(s2_39678, NM(368), SITE(45668))) - 0.2)), 1)) && less(y_39917, add(get(s2_39678, NM(369), SITE(45669)), Value(0.2)), 0))) {
(void)({ const Value t73886 = mute_39907; ({ const Value t73887[] = {listed({Value((less(y_39917, add(get(s2_39678, NM(368), SITE(45670)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_39917) - (1.1 * num(h4_39918))) - 0.15))), add(add(y_39917, Value((1.1 * num(h4_39918)))), Value(0.15))})}; invoke(t73886, NM(2), SITE(45671), t73887, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73888 = mute_39907; ({ const Value t73889[] = {Value(function(w4662, "", 2, {}, 2))}; invoke(t73888, NM(78), SITE(45672), t73889, uint32_t(1)); }); });

Value wall6_39909 = Value(function(w4664, "wall6", 3, {side8_39693, mute_39907, Value(reinterpret_cast<uint64_t>(blind_39911), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), Value(reinterpret_cast<uint64_t>(ex_39685), 0), Value(reinterpret_cast<uint64_t>(eb_39686), 0), Value(tall2_39902), Value(reinterpret_cast<uint64_t>(B14_39690), 0), s2_39678, U2_39668, c0_39662, c1_39663, win3_39903, nc_39906, y02_39904, dy_39905, V5_39660, Value(reinterpret_cast<uint64_t>(at19_39684), 0), f3_39656, tone3_39659, card5_39657, Value(W9_39666), Value(T6_39667)}, 2));

blind_39911->v = Value((((((((((((!truthy(win3_39903) && !tall2_39902) && !truthy(get(s2_39678, NM(1875), SITE(45673)))) && !truthy(get(P15_39683, NM(619), SITE(45674)))) && less(get(s2_39678, NM(1708), SITE(45675)), Value(3.0), 1)) && less(get(s2_39678, NM(368), SITE(45676)), Value(1.0), 0)) && less(get(s2_39678, NM(140), SITE(45677)), Value(2.6), 1)) && less(get(s2_39678, NM(140), SITE(45678)), Value(8.5), 0)) && less(get(s2_39678, NM(4), SITE(45679)), Value(4.0), 1)) && less(get(s2_39678, NM(4), SITE(45680)), Value(30.0), 0)) && less(D11_39691->v, Value(5.0), 1)) && less(D11_39691->v, Value(30.0), 0)));
{ double i_39993 = 0.0;
for (; ({ double t73891 = i_39993; less(Value(t73891), lengthOf(p_39900, SITE(45681)), 0); }); (i_39993 = (i_39993 + 1.0))) {
{
Value a2_39994 = element(p_39900, i_39993); Value b_39995 = element(p_39900, ({ double t73892 = (i_39993 + 1.0); Jmod(t73892, num(lengthOf(p_39900, SITE(45682)))); })); double dx_39996 = ({ Value t73893 = element(b_39995, 0.0); (num(t73893) - num(element(a2_39994, 0.0))); }); double dy__39997 = ({ Value t73894 = element(b_39995, 1.0); (num(t73894) - num(element(a2_39994, 1.0))); }); double g_39998 = Jhypot(dx_39996, dy__39997);
if (truthy(({ const bool t73895 = (g_39998 < 0.03); t73895 ? Value(t73895) : f4620(a2_39994, b_39995, cut3_39661, c0_39662, c1_39663); }))) {
continue;
}
double nx_39999 = (dy__39997 / g_39998); double ny_40000 = ((-dx_39996) / g_39998); Value q2_40001 = listed({listed({element(a2_39994, 0.0), element(a2_39994, 1.0), B14_39690->v}), listed({element(a2_39994, 0.0), element(a2_39994, 1.0), add(B14_39690->v, D11_39691->v)}), listed({element(b_39995, 0.0), element(b_39995, 1.0), add(B14_39690->v, D11_39691->v)}), listed({element(b_39995, 0.0), element(b_39995, 1.0), B14_39690->v})});
if (less(({ const Value t73896[] = {Value(nx_39999)}; call(G.abs10_4496, undefined, t73896, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40002 = (truthy(({ const Value t73904 = ({ const Value t73902 = ({ const Value t73900 = ({ const Value t73898 = r4_39692; !truthy(t73898) ? t73898 : Value(!equal(get(r4_39692, NM(83), SITE(45685)), TX(143))); }); !truthy(t73900) ? t73900 : Value(({ Value t73899 = get(r4_39692, NM(158), SITE(45686)); equal(t73899, ({ 0.0; undefined; })); })); }); !truthy(t73902) ? t73902 : Value(({ Value t73901 = get(r4_39692, NM(368), SITE(45687)); less(t73901, add(get(s2_39678, NM(368), SITE(45688)), Value(1.0)), 1); })); }); !truthy(t73904) ? t73904 : ({ const Value t73903[] = {r4_39692, Value((nx_39999 > 0.0))}; call(G.hips_4530, undefined, t73903, uint32_t(2)); }); })) ? f4663(q2_40001, Value(({ Value t73897 = get(s2_39678, NM(369), SITE(45683)); Jmin(num(t73897), num(add(get(r4_39692, NM(368), SITE(45684)), Value(0.02)))); })), (-1.0)) : q2_40001);
if (truthy(e2_40002)) {
(void)f4664(e2_40002, element(a2_39994, 0.0), Value(Jsign(nx_39999)), side8_39693, mute_39907, blind_39911, D11_39691, ex_39685, eb_39686, tall2_39902, B14_39690, s2_39678, U2_39668, c0_39662, c1_39663, win3_39903, nc_39906, y02_39904, dy_39905, V5_39660, at19_39684, f3_39656, tone3_39659, card5_39657, W9_39666, T6_39667);
}
}
} else {
if ((ny_40000 < 0.0)) {
{
if ((less(({ const Value t73905[] = {Value(nx_39999)}; call(G.abs10_4496, undefined, t73905, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39678, NM(368), SITE(45689)), Value(1.4), 1) && !truthy(get(s2_39678, NM(176), SITE(45690)))))) {
(void)({ double t73907 = G.PLAIN6_4526; Value t73908 = ({ const Value t73906[] = {col_39689->v, Value(0.5)}; call(G.dark4_4529, undefined, t73906, uint32_t(2)); }); f4654(q2_40001, t73907, t73908, f4651(Value(nx_39999), ny_40000, 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
}
} else {
if (truthy(({ const Value t73909 = r4_39692; !truthy(t73909) ? t73909 : Value((ny_40000 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39678, NM(1266), SITE(45691)))) {
continue;
} else {
(void)({ double t73912 = ((ny_40000 > 0.97) ? G.PLAIN6_4526 : G.ROOF6_4525); Value t73913 = ({ const Value t73911 = get(tone3_39659, NM(561), SITE(45692)); truthy(t73911) ? t73911 : ((ny_40000 > 0.97) ? (less(get(s2_39678, NM(4), SITE(45694)), Value(2.0), 0) ? ({ const Value t73910[] = {col_39689->v, Value(0.8)}; call(G.dark4_4529, undefined, t73910, uint32_t(2)); }) : get(tone3_39659, NM(212), SITE(45693))) : rc_39694); }); Value t73914 = f4651(Value(nx_39999), ny_40000, 0.0, ex_39685, eb_39686); f4654(q2_40001, t73912, t73913, t73914, Value(function(w4679, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39690), 0)}, 2)), undefined, V5_39660, at19_39684); });
}
}
}
}
}
} }
if (truthy(get(s2_39678, NM(1266), SITE(45695)))) {
{
Value t_40006 = get(s2_39678, NM(1266), SITE(45696)); double o_40007 = 0.45; double xm_40009 = (num(({ Value t73915 = get(s2_39678, NM(321), SITE(45697)); add(t73915, get(s2_39678, NM(322), SITE(45698))); })) / 2.0); Value top3_40010 = get(t_40006, NM(369), SITE(45699)); Value C7_40011 = ({ const Value t73916 = get(tone3_39659, NM(561), SITE(45700)); truthy(t73916) ? t73916 : rc_39694; });
Value ax2_40012 = Value(xm_40009);
for (Walk t73917(get(t_40006, NM(124), SITE(45701))); t73917.next();) { Value q2_40018 = t73917.now();
if (({ Value t73918 = element(q2_40018, 1.0); less(t73918, Value((num(top3_40010) - 0.02)), 1); })) {
(void)(ax2_40012 = element(q2_40018, 0.0));
}
}
Value ax0_40013 = ax2_40012;
for (Walk t73919(listed({listed({get(t_40006, NM(321), SITE(45702)), Value((-1.0))}), listed({get(t_40006, NM(322), SITE(45703)), Value(1.0)})})); t73919.next();) { const Value t73920 = listOf(t73919.now()); Value xx_40019 = element(t73920, 0.0); Value sx_40020 = element(t73920, 1.0);
{
Box* x_40021 = box(xx_40019); Value ax3_40022 = ax0_40013; Value top4_40023 = get(t_40006, NM(369), SITE(45704)); Box* y_40024 = box(Value(f4680(x_40021->v, true, t_40006)));

if ((less(Value(({ Value t73921 = x_40021->v; Jmax(num(t73921), num(ax3_40022)); })), c0_39662, 2) || less(Value(({ Value t73922 = x_40021->v; Jmin(num(t73922), num(ax3_40022)); })), c1_39663, 3))) {
continue;
}
{
Value v_40030 = ({ const Value t73923[] = {ax3_40022, c0_39662, c1_39663}; call(G.clamp4_264, undefined, t73923, uint32_t(3)); }); Value w_40031 = ({ const Value t73924[] = {x_40021->v, c0_39662, c1_39663}; call(G.clamp4_264, undefined, t73924, uint32_t(3)); });
(void)(top4_40023 = f4681(v_40030, xx_40019, t_40006, ax0_40013));
(void)(y_40024->v = f4681(w_40031, xx_40019, t_40006, ax0_40013));
(void)(ax3_40022 = v_40030);
(void)(x_40021->v = w_40031);
}
double g_40026 = ({ const double t73928 = ({ double t73927 = ({ Value t73925 = top4_40023; (num(t73925) - num(y_40024->v)); }); Jhypot(t73927, ({ Value t73926 = ax3_40022; (num(t73926) - num(x_40021->v)); })); }); truthy(t73928) ? t73928 : 1.0; }); Value n3_40027 = ({ double t73932 = ((num(sx_40020) * ({ Value t73929 = top4_40023; (num(t73929) - num(y_40024->v)); })) / g_40026); f4651(Value(t73932), (num(({ const Value t73930[] = {Value(({ Value t73931 = ax3_40022; (num(t73931) - num(x_40021->v)); }))}; call(G.abs10_4496, undefined, t73930, uint32_t(1)); })) / g_40026), 0.0, ex_39685, eb_39686); }); double th2_40028 = 0.22;
(void)({ Value t73933 = listed({listed({x_40021->v, y_40024->v, Value((num(B14_39690->v) - o_40007))}), listed({x_40021->v, y_40024->v, add(add(B14_39690->v, D11_39691->v), Value(o_40007))}), listed({ax3_40022, top4_40023, add(add(B14_39690->v, D11_39691->v), Value(o_40007))}), listed({ax3_40022, top4_40023, Value((num(B14_39690->v) - o_40007))})}); double t73934 = G.ROOF6_4525; f4654(t73933, t73934, C7_40011, n3_40027, Value(function(w4682, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(x_40021), 0), Value(reinterpret_cast<uint64_t>(y_40024), 0)}, 2)), undefined, V5_39660, at19_39684); });
(void)({ Value t73936 = listed({listed({x_40021->v, Value((num(y_40024->v) - th2_40028)), Value((num(B14_39690->v) - o_40007))}), listed({x_40021->v, Value((num(y_40024->v) - th2_40028)), add(add(B14_39690->v, D11_39691->v), Value(o_40007))}), listed({ax3_40022, Value((num(top4_40023) - th2_40028)), add(add(B14_39690->v, D11_39691->v), Value(o_40007))}), listed({ax3_40022, Value((num(top4_40023) - th2_40028)), Value((num(B14_39690->v) - o_40007))})}); double t73937 = G.PLAIN6_4526; Value t73938 = ({ const Value t73935[] = {rc_39694, Value(0.5)}; call(G.dark4_4529, undefined, t73935, uint32_t(2)); }); f4654(t73936, t73937, t73938, f4651(Value(0.0), (-1.0), 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
(void)({ Value t73940 = listed({listed({x_40021->v, Value((num(y_40024->v) - th2_40028)), Value((num(B14_39690->v) - o_40007))}), listed({x_40021->v, y_40024->v, Value((num(B14_39690->v) - o_40007))}), listed({x_40021->v, y_40024->v, add(add(B14_39690->v, D11_39691->v), Value(o_40007))}), listed({x_40021->v, Value((num(y_40024->v) - th2_40028)), add(add(B14_39690->v, D11_39691->v), Value(o_40007))})}); double t73941 = G.PLAIN6_4526; Value t73942 = ({ const Value t73939[] = {rc_39694, Value(0.8)}; call(G.dark4_4529, undefined, t73939, uint32_t(2)); }); f4654(t73940, t73941, t73942, f4651(sx_40020, 0.0, 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
}
{
Value q2_40035 = f4617(get(t_40006, NM(124), SITE(45705)), cut3_39661, c0_39662, c1_39663);
if (truthy(q2_40035)) {
(void)({ Value t73943 = Value(function(w4683, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(o_40007)}, 2)); f4656(q2_40035, t73943, f4651(Value(0.0), 0.0, (-1.0), ex_39685, eb_39686), rc_39694, U2_39668, over25_39696, s2_39678, f3_39656, V5_39660, at19_39684); });
}
}
if ((less(get(t_40006, NM(321), SITE(45706)), c0_39662, 1) && less(get(t_40006, NM(322), SITE(45707)), c1_39663, 0))) {
(void)({ Value t73947 = ({ const Value t73945 = ({ const Value t73944[] = {listed({listed({get(t_40006, NM(321), SITE(45708)), Value(f4680(get(t_40006, NM(321), SITE(45709)), true, t_40006))}), listed({ax2_40012, top3_40010}), listed({get(t_40006, NM(322), SITE(45710)), Value(f4680(get(t_40006, NM(322), SITE(45711)), true, t_40006))}), listed({ax2_40012, Value((num(top3_40010) - 0.3))})})}; call(G.ccw_4512, undefined, t73944, uint32_t(1)); }); ({ const Value t73946[] = {Value(function(w4684, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), Value(o_40007)}, 2))}; invoke(t73945, NM(16), SITE(45712), t73946, uint32_t(1)); }); }); double t73948 = G.PLAIN6_4526; f4654(t73947, t73948, rc_39694, f4651(Value(0.0), 0.0, 1.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
}
}
if (truthy(r4_39692)) {
(void)({ const Value t73949[] = {r4_39692, wall6_39909}; call(roof6_39679, undefined, t73949, uint32_t(2)); });
}
if (less(get(P15_39683, NM(1122), SITE(45713)), Value(0.05), 1)) {
{
Value y12_40037 = add(get(s2_39678, NM(368), SITE(45714)), Value(0.02)); double y_40038 = (num(y12_40037) - num(get(P15_39683, NM(1122), SITE(45715)))); Value c2_40039 = (truthy(get(P15_39683, NM(619), SITE(45719))) ? ({ const Value t73950[] = {({ const Value t73951 = get(s2_39678, NM(186), SITE(45716)); truthy(t73951) ? t73951 : get(tone3_39659, NM(1104), SITE(45717)); }), Value(0.8)}; call(G.dark4_4529, undefined, t73950, uint32_t(2)); }) : get(tone3_39659, NM(1104), SITE(45718))); Value g_40040 = ({ const Value t73954 = ({ const Value t73953 = ({ const Value t73952[] = {get(s2_39678, NM(124), SITE(45720)), add(get(s2_39678, NM(368), SITE(45721)), Value(0.15))}; call(G.span5_4498, undefined, t73952, uint32_t(2)); }); truthy(t73953) ? t73953 : listed({get(s2_39678, NM(321), SITE(45722)), get(s2_39678, NM(322), SITE(45723))}); }); ({ const Value t73955[] = {Value(function(w4685, "", 1, {c0_39662, c1_39663}, 2))}; invoke(t73954, NM(16), SITE(45724), t73955, uint32_t(1)); }); });
(void)({ Value t73956 = listed({listed({element(g_40040, 0.0), Value(y_40038), B14_39690->v}), listed({element(g_40040, 1.0), Value(y_40038), B14_39690->v}), listed({element(g_40040, 1.0), y12_40037, B14_39690->v}), listed({element(g_40040, 0.0), y12_40037, B14_39690->v})}); double t73957 = G.PLAIN6_4526; f4654(t73956, t73957, c2_40039, f4651(Value(0.0), 0.0, (-1.0), ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
for (Walk t73958(listed({listed({element(g_40040, 0.0), Value((-1.0))}), listed({element(g_40040, 1.0), Value(1.0)})})); t73958.next();) { const Value t73959 = listOf(t73958.now()); Value x_40042 = element(t73959, 0.0); Value sx_40043 = element(t73959, 1.0);
if ((less(x_40042, c0_39662, 1) && less(x_40042, c1_39663, 0))) {
(void)({ Value t73960 = listed({listed({x_40042, Value(y_40038), B14_39690->v}), listed({x_40042, Value(y_40038), add(B14_39690->v, D11_39691->v)}), listed({x_40042, y12_40037, add(B14_39690->v, D11_39691->v)}), listed({x_40042, y12_40037, B14_39690->v})}); double t73961 = G.PLAIN6_4526; f4654(t73960, t73961, c2_40039, f4651(sx_40043, 0.0, 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
}
(void)({ Value t73962 = listed({listed({element(g_40040, 0.0), Value(y_40038), add(B14_39690->v, D11_39691->v)}), listed({element(g_40040, 1.0), Value(y_40038), add(B14_39690->v, D11_39691->v)}), listed({element(g_40040, 1.0), y12_40037, add(B14_39690->v, D11_39691->v)}), listed({element(g_40040, 0.0), y12_40037, add(B14_39690->v, D11_39691->v)})}); double t73963 = G.PLAIN6_4526; f4654(t73962, t73963, c2_40039, f4651(Value(0.0), 0.0, 1.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
}
}
}
}
}
if (truthy(({ const Value t73964 = r4_39692; !truthy(t73964) ? t73964 : Value(equal(get(r4_39692, NM(83), SITE(45725)), TX(143))); }))) {
{
(void)({ const double t73965 = 0.0; set(over25_39696->v, NM(82), Value(t73965), SITE(45726)); t73965; });
(void)({ const Value t73966[] = {get(r4_39692, NM(124), SITE(45727)), r4_39692, Value(false)}; call(round14_39682, undefined, t73966, uint32_t(3)); });
}
}
}
}
return V5_39660;
}
// uv 137718
Value f4648(Value t_39823, double y2_39824, Value w2_39825, Value U2_39668, double xs_39799, Value tube8_39798, Value card5_39657, double W9_39666, double T6_39667) { 
double k_39826 = (std::fabs((Jmod((Jmod(((num(t_39823) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39826 = (-k_39826));
return f4621(Value((xs_39799 + (((truthy(tube8_39798) ? ((-0.04) + (0.15 * k_39826)) : ((0.97 * k_39826) * 0.5)) * 2.0) * num(w2_39825)))), Value(y2_39824), card5_39657, W9_39666, T6_39667);
}
// function 137965
Value w4704(const Call& c) { (void)c;   const Value p_40097 = c.fn->held_()[0];  const Value t74486 = listOf(c[0]); Value q2_40098 = element(t74486, 0.0); Value close3_40099 = element(t74486, 2.0); 
return ({ const Value t74488 = ({ const Value t74487 = close3_40099; !truthy(t74487) ? t74487 : get(q2_40098, NM(1328), SITE(46127)); }); !truthy(t74488) ? t74488 : Value((f4699(p_40097, q2_40098) < 0.7)); });
}
// deep4 138332
double f4746(Value s2_40406, Value off3_40374, Value sg_40378, Value sc_40370, Value M7_40379, Value cols3_40380, Value out10_40372) { 
double v_40407 = 1000000000.0;
for (Walk t74885(listed({get(s2_40406, NM(321), SITE(46440)), Value((num(({ Value t74886 = get(s2_40406, NM(321), SITE(46441)); add(t74886, get(s2_40406, NM(322), SITE(46442))); })) / 2.0)), get(s2_40406, NM(322), SITE(46443))})); t74885.next();) { Value x_40408 = t74885.now();
for (Walk t74887(listed({get(s2_40406, NM(129), SITE(46444)), ({ Value t74888 = get(s2_40406, NM(129), SITE(46445)); add(t74888, Value((num(get(s2_40406, NM(1074), SITE(46446))) / 2.0))); }), ({ Value t74889 = get(s2_40406, NM(129), SITE(46447)); add(t74889, get(s2_40406, NM(1074), SITE(46448))); })})); t74887.next();) { Value b_40409 = t74887.now();
{
Value p_40410 = f4742(x_40408, cols3_40380, sc_40370, M7_40379, sg_40378, out10_40372); double o_40411 = std::fabs(num(({ Value t74891 = ({ const Value t74890[] = {p_40410}; call(off3_40374, undefined, t74890, uint32_t(1)); }); add(t74891, Value((num(sg_40378) * num(b_40409)))); }))); Value e_40412 = (less(sg_40378, Value(0.0), 0) ? get(p_40410, NM(1784), SITE(46449)) : get(p_40410, NM(1785), SITE(46450)));
(void)(v_40407 = ({ double t74894 = v_40407; Jmin(t74894, num((less(Value(o_40411), add(e_40412, Value(0.3)), 0) ? get(p_40410, NM(542), SITE(46451)) : ({ const Value t74892 = sc_40370; ({ const Value t74893[] = {p_40410, sg_40378, Value(o_40411), Value((num(M7_40379) - (num(sg_40378) * num(x_40408))))}; invoke(t74892, NM(1264), SITE(46452), t74893, uint32_t(4)); }); })))); }));
}
}
}
return v_40407;
}
// function 138407
Value w4760(const Call& c) { (void)c;   const Value t_40479 = c.fn->held_()[0];  Value v_40491 = c[0]; Value k_40492 = c[1]; 
return Value(({ double t74977 = (num(v_40491) * 0.55); (t74977 + (num(element(get(t_40479, NM(1104), SITE(46534)), k_40492)) * 0.25)); }));
}
// wires 139538
Value w4826(const Call& c) { (void)c;      
return null;
}
// function 139660
Value w4836(const Call& c) { (void)c;   const Value y_40936 = c.fn->held_()[0]; const Value s2_40921 = c.fn->held_()[1]; const Value out10_40879 = c.fn->held_()[2]; const Value cache2_40884 = c.fn->held_()[3]; const Value sc_40877 = c.fn->held_()[4]; const Value S03_40881 = c.fn->held_()[5];  Value v_40938 = c[0]; 
return ({ Value t76213 = element(v_40938, 0.0); Value t76214 = f4834(element(v_40938, 2.0), s2_40921); f4848(t76213, t76214, add(element(v_40938, 1.0), y_40936), out10_40879, cache2_40884, sc_40877, S03_40881); });
}
// quad2 139842
Value f4863(double X0_41138, double X1_41139, Value o0_41140, Value o1_41141, double y02_41142, double y12_41143, Value q2_41144, Value d0_41145, Value d1_41146, Value H7_41114, Value mid6_41123, double ca_41121, double sa_41122) { if (missing(d1_41146)) d1_41146 = d0_41145; 
return ({ const Value t76368 = H7_41114; ({ const Value t76369[] = {f4860(X0_41138, o0_41140, y02_41142, d0_41145, mid6_41123, ca_41121, sa_41122), f4860(X0_41138, o1_41141, y02_41142, d0_41145, mid6_41123, ca_41121, sa_41122), f4860(X1_41139, o1_41141, y12_41143, d1_41146, mid6_41123, ca_41121, sa_41122), f4860(X1_41139, o0_41140, y12_41143, d1_41146, mid6_41123, ca_41121, sa_41122), q2_41144, Value(3.0)}; invoke(t76368, NM(1749), SITE(47409), t76369, uint32_t(6)); }); });
}
// W9 140653
Value f4986(Value p_41963, Value z_41964, Value S03_41907) { 
return listed({Value((num(({ double t77618 = Jmod(num(S03_41907), 4000.0); add(Value(t77618), get(p_41963, NM(103), SITE(48245))); })) - num(S03_41907))), z_41964});
}
// f3 144536
Value w5144(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 144685
Value w5182(const Call& c) { (void)c;   const Value q2_42989 = c.fn->held_()[0]; const Value ring7_42731 = c.fn->held_()[1]; const Value nor_42735 = c.fn->held_()[2];  const Value t79623 = listOf(c[0]); Value a2_42994 = element(t79623, 0.0); Value b_42995 = element(t79623, 1.0); 
return made(SHAPE(741), {({ const Value t79624[] = {element(element(ring7_42731, a2_42994), b_42995)}; call(q2_42989, undefined, t79624, uint32_t(1)); }), ({ const Value t79625[] = {element(element(nor_42735, a2_42994), b_42995)}; call(q2_42989, undefined, t79625, uint32_t(1)); })});
}
// function 144881
Value w5215(const Call& c) { (void)c;   const Value s2_43277 = c.fn->held_()[0];  const Value t79745 = listOf(c[0]); Value y_43280 = element(t79745, 0.0); Value a2_43281 = element(t79745, 1.0); Value b_43282 = element(t79745, 2.0); Value e_43283 = element(t79745, 3.0); Value f3_43284 = element(t79745, 4.0); 
return listed({listed({Value((num(s2_43277) * num(a2_43281))), y_43280, e_43283}), listed({Value((num(s2_43277) * num(b_43282))), y_43280, e_43283}), listed({Value((num(s2_43277) * num(b_43282))), y_43280, f3_43284}), listed({Value((num(s2_43277) * num(a2_43281))), y_43280, f3_43284})});
}
// function 144968
Value w5243(const Call& c) { (void)c;   const Value l_43438 = c.fn->held_()[0];  Value q2_43439 = c[0]; Value i_43440 = c[1]; 
return listed({listed({element(l_43438, 0.0), element(l_43438, add(i_43440, Value(1.0))), q2_43439})});
}
// pic4 144968
Value f5244(Value l_43441, Value which_43442, Value n3_43443, Value N36_43395, Value V32_43394, Value put7_42517, double tw_42479, double kE_42481, double S44_42469, double sideY_42478, double th2_42480, double TT_42471, Value V5_42516, Value len3_42475) { Globals& G = *now_; 
double r4_43444 = (equal(which_43442, TX(132)) ? 1.0 : 0.0); Value N8_43445 = f5233(({ const Value t79811[] = {n3_43443}; call(G.norm2_4753, undefined, t79811, uint32_t(1)); }));
for (Walk t79812(f5242(l_43441)); t79812.next();) { Value t_43446 = t79812.now();
for (Walk t79813(({ const Value t79814 = t_43446; ({ const Value t79815[] = {V32_43394}; invoke(t79814, NM(16), SITE(49456), t79815, uint32_t(1)); }); })); t79813.next();) { Value p_43447 = t79813.now();
(void)f5112(p_43447, ({ Value t79816 = (truthy(r4_43444) ? Value((-num(element(p_43447, 0.0)))) : element(p_43447, 0.0)); f5111(t79816, element(p_43447, 1.0), Value(r4_43444), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); }), Value(0.25), Value((r4_43444 + 1.0)), N8_43445, V5_42516, len3_42475);
}
}
return undefined;
}
Value w5244(const Call& c) { (void)c; const Value N36_43395 = c.fn->held_()[0]; const Value V32_43394 = c.fn->held_()[1]; const Value put7_42517 = c.fn->held_()[2]; const double tw_42479 = num(c.fn->held_()[3]); const double kE_42481 = num(c.fn->held_()[4]); const double S44_42469 = num(c.fn->held_()[5]); const double sideY_42478 = num(c.fn->held_()[6]); const double th2_42480 = num(c.fn->held_()[7]); const double TT_42471 = num(c.fn->held_()[8]); const Value V5_42516 = c.fn->held_()[9]; const Value len3_42475 = c.fn->held_()[10]; return Value(f5244(c[0], c[1], c[2], N36_43395, V32_43394, put7_42517, tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471, V5_42516, len3_42475)); }
// function 146218
Value w5295(const Call& c) { (void)c;     Value i_43673 = c[0]; 
return Value((equal(get(i_43673, NM(83), SITE(49636)), TX(54)) || equal(get(i_43673, NM(83), SITE(49637)), TX(55))));
}
// function 148364
Value w5329(const Call& c) { (void)c;   const Value T6_43982 = c.fn->held_()[0];  Value n3_44003 = c[0]; Value i_44004 = c[1]; 
return add(n3_44003, Value(((num(element(get(T6_43982, NM(133), SITE(50151)), i_44004)) - num(n3_44003)) * 0.38)));
}
// rename 155759
Value f5404(Value c2_44574, Value v_44575) { Globals& G = *now_; 
Value n3_44576 = call(G.all5_5150, undefined, nullptr, uint32_t(0)); Value t_44577 = ({ const Value t82064[] = {v_44575}; call(G.clean2_5151, undefined, t82064, uint32_t(1)); });
if ((!truthy(t_44577) || equal(t_44577, get(get(c2_44574, NM(1266), SITE(51008)), NM(91), SITE(51009))))) {
(void)eraseAt(n3_44576, get(c2_44574, NM(495), SITE(51010)));
} else {
(void)({ const Value t82065 = t_44577; put(n3_44576, get(c2_44574, NM(495), SITE(51011)), t82065); t82065; });
}
(void)({ const Value t82066 = G.store4_5146; ({ const Value t82067[] = {TX(2865), n3_44576}; invoke(t82066, NM(76), SITE(51012), t82067, uint32_t(2)); }); });
return ({ const Value t82068[] = {c2_44574}; call(G.called_5153, undefined, t82068, uint32_t(1)); });
}
// Y 164774
double f5500(Value s2_45235, double base11_45220, double lo_45221, double span7_45224, double T6_45223, Value c2_45214, double n3_45216, Value L5_45215) { 
return ((base11_45220 - 2.0) - (((num(f5499(s2_45235, c2_45214, n3_45216, L5_45215)) - lo_45221) / span7_45224) * T6_45223));
}
// function 170083
Value w5535(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45444 = c.fn->held_()[0]; const Value r4_45442 = c.fn->held_()[1];  Value i_45446 = c[0]; 
Value k_45447 = ({ const Value t83671[] = {i_45446}; call(G.bodyOf_127, undefined, t83671, uint32_t(1)); });
const Value t83673 = listOf(f5538(({ const Value t83672 = element(G.PAINTS_371, k_45447); truthy(t83672) ? t83672 : G.PLAIN2_376; }), r4_45442, has10_45444)); Value q2_45450 = element(t83673, 0.0); Value d_45451 = element(t83673, 1.0);
if (less(d_45451, Value(G.APART5_5647), 0)) {
{
const Value t83674 = listOf(f5538(G.PLAIN2_376, r4_45442, has10_45444)); Value p_45461 = element(t83674, 0.0); Value e_45462 = element(t83674, 1.0);
if (less(e_45462, d_45451, 1)) {
(void)(q2_45450 = ({ const Value t83675[] = {k_45447, get(p_45461, NM(186), SITE(52277))}; call(G.paintOf_378, undefined, t83675, uint32_t(2)); }));
}
}
}
(void)({ const Value t83676 = has10_45444; ({ const Value t83677[] = {get(q2_45450, NM(186), SITE(52278))}; invoke(t83676, NM(2), SITE(52279), t83677, uint32_t(1)); }); });
return q2_45450;
}
// fell 170893
Value f5556(Value s2_45599, Value c2_45600, Value where_45601, Box* stamp3_45491, Box* note2_45484) { Globals& G = *now_; 
Value D11_45602 = ({ Value t83844 = G.DOOMED_131; element(t83844, get(c2_45600, NM(2146), SITE(52511))); });
(void)({ const double t83845 = 0.0; put(c2_45600, get(D11_45602, NM(225), SITE(52512)), Value(t83845)); t83845; });
Value d_45603 = get(get(s2_45599, NM(2143), SITE(52513)), NM(2146), SITE(52514));
if (truthy(d_45603)) {
(void)({ const Value t83846 = global(NM(50), SITE(52515)); ({ const Value t83847[] = {d_45603, made(SHAPE(837), {TX(3029), add(({ const Value t83848[] = {s2_45599}; call(stamp3_45491->v, undefined, t83848, uint32_t(1)); }), Value(1.0))})}; invoke(t83846, NM(55), SITE(52516), t83847, uint32_t(2)); }); });
}
(void)({ const Value t83849[] = {s2_45599, ({ const Value t83850 = element(get(D11_45602, NM(1796), SITE(52517)), where_45601); truthy(t83850) ? t83850 : get(get(D11_45602, NM(1796), SITE(52518)), NM(695), SITE(52519)); }), TX(3030)}; call(note2_45484->v, undefined, t83849, uint32_t(3)); });
return get(D11_45602, NM(2147), SITE(52520));
}
Value w5556(const Call& c) { (void)c; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5556(c[0], c[1], c[2], stamp3_45491, note2_45484)); }
// function 170781
Value w5629(const Call& c) { (void)c;     Value x_45806 = c[0]; 
return get(x_45806, NM(80), SITE(53133));
}
// function 170841
Value w5634(const Call& c) { (void)c;     Value x2_45829 = c[0]; 
return get(x2_45829, NM(798), SITE(53217));
}
// standing3 172022
Value w5667(const Call& c) { (void)c;     Value x_45890 = c[0]; Value t84701 = c[1]; if (t84701.undef()) t84701 = Value(object()); const Value t84702 = t84701; needObject(t84702); Value t84703 = get(t84702, NM(576), SITE(53368)); if (t84703.undef()) t84703 = TX(3235); Value day17_45891 = t84703; Value t84704 = get(t84702, NM(2196), SITE(53369)); if (t84704.undef()) t84704 = TX(2); Value them_45892 = t84704; 
Value l_45893 = listed({TX(2649)}); Value s2_45894 = get(get(x_45890, NM(103), SITE(53370)), NM(2197), SITE(53371));
if ((!truthy(s2_45894) || equal(day17_45891, TX(3236)))) {
return ({ const Value t84705 = l_45893; ({ const Value t84706[] = {TX(67)}; invoke(t84705, NM(17), SITE(53372), t84706, uint32_t(1)); }); });
}
Value e_45895 = get(s2_45894, NM(101), SITE(53373)); bool open11_45896 = (({ Value t84707 = get(get(x_45890, NM(550), SITE(53374)), NM(2198), SITE(53375)); equal(t84707, ({ 0.0; undefined; })); }) && less(get(x_45890, NM(126), SITE(53376)), Value(24.0), 2));
if (!equal(them_45892, TX(2651))) {
{
if (!truthy(get(s2_45894, NM(49), SITE(53377)))) {
{
if (!truthy(({ const Value t84708 = e_45895; !truthy(t84708) ? t84708 : Value(less(get(x_45890, NM(126), SITE(53378)), Value(19.0), 3)); }))) {
(void)({ const Value t84709 = l_45893; ({ const Value t84710[] = {TX(2651)}; invoke(t84709, NM(2), SITE(53379), t84710, uint32_t(1)); }); });
}
}
} else {
if ((equal(e_45895, TX(3237)) && equal(get(x_45890, NM(126), SITE(53380)), Value(20.0)))) {
(void)({ const Value t84711 = l_45893; ({ const Value t84712[] = {TX(2652)}; invoke(t84711, NM(2), SITE(53381), t84712, uint32_t(1)); }); });
} else {
if ((open11_45896 && (equal(e_45895, TX(3238)) || (equal(e_45895, TX(3239)) && less(get(x_45890, NM(126), SITE(53382)), Value(20.0), 1))))) {
(void)({ const Value t84713 = l_45893; ({ const Value t84714[] = {TX(2651)}; invoke(t84713, NM(2), SITE(53383), t84714, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const bool t84716 = ({ Value t84715 = get(get(x_45890, NM(550), SITE(53384)), NM(2199), SITE(53385)); !equal(t84715, ({ 0.0; undefined; })); }); t84716 ? Value(t84716) : get(get(x_45890, NM(116), SITE(53386)), NM(2199), SITE(53387)); }))) {
(void)({ const Value t84717 = l_45893; ({ const Value t84718[] = {TX(2650)}; invoke(t84717, NM(2), SITE(53388), t84718, uint32_t(1)); }); });
}
return ({ const Value t84719 = l_45893; ({ const Value t84720[] = {TX(67)}; invoke(t84719, NM(17), SITE(53389), t84720, uint32_t(1)); }); });
}
// joining 172051
Value f5669(Value w_45922, Box* SPARE2_45904, Box* TELL_45903, Box* FIXED_45905) { Globals& G = *now_; 
{ double k_45923 = 0.0;
for (; ({ double t84722 = k_45923; less(Value(t84722), lengthOf(SPARE2_45904->v, SITE(53390)), 2); }); (k_45923 = (k_45923 + 1.0))) {
{
Value gone2_45924 = ({ const Value t84725 = ({ const Value t84723 = SPARE2_45904->v; ({ const Value t84724[] = {Value(0.0), Value(k_45923)}; invoke(t84723, NM(74), SITE(53391), t84724, uint32_t(2)); }); }); ({ const Value t84726[] = {Value(function(w5670, "", 1, {}, 2))}; invoke(t84725, NM(206), SITE(53392), t84726, uint32_t(1)); }); }); Value plan9_45925 = Value(object());
Value at19_45926 = w_45922; double room9_45927 = 2.0; bool ok2_45928 = true;
for (Walk t84727(G.ORDER2_5672); t84727.next();) { Value id_45930 = t84727.now();
{
Value c2_45931 = element(G.SCENES_5671, id_45930);
if (truthy(({ const bool t84730 = less(get(c2_45931, NM(126), SITE(53393)), Value(17.0), 1); t84730 ? Value(t84730) : ({ const Value t84728 = gone2_45924; ({ const Value t84729[] = {id_45930}; invoke(t84728, NM(443), SITE(53394), t84729, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_45930, TX(769))) {
{
(void)({ const Value t84731 = get(plan9_45925, NM(1709), SITE(53395)); set(plan9_45925, NM(2206), t84731, SITE(53396)); t84731; });
continue;
}
}
if (truthy(({ const Value t84734 = ({ const Value t84732 = TELL_45903->v; ({ const Value t84733[] = {id_45930}; invoke(t84732, NM(443), SITE(53397), t84733, uint32_t(1)); }); }); !truthy(t84734) ? t84734 : Value(!equal(id_45930, element(TELL_45903->v, 0.0))); }))) {
{
(void)({ const Value t84735 = element(plan9_45925, element(TELL_45903->v, 0.0)); put(plan9_45925, id_45930, t84735); t84735; });
continue;
}
}
if (!truthy(room9_45927)) {
{
(at19_45926 = Value((num(at19_45926) + 1.0)));
(void)(room9_45927 = 2.0);
}
}
if (({ Value t84736 = get(c2_45931, NM(126), SITE(53398)); less(t84736, at19_45926, 1); })) {
{
(void)(at19_45926 = get(c2_45931, NM(126), SITE(53399)));
(void)(room9_45927 = 2.0);
}
}
(room9_45927 = (room9_45927 - 1.0));
(void)({ const Value t84737 = at19_45926; put(plan9_45925, id_45930, t84737); t84737; });
if (truthy(({ const bool t84740 = less(at19_45926, Value(17.0), 1); t84740 ? Value(t84740) : ({ const Value t84739 = element(FIXED_45905->v, id_45930); !truthy(t84739) ? t84739 : Value(({ Value t84738 = at19_45926; !equal(t84738, element(FIXED_45905->v, id_45930)); })); }); }))) {
(void)(ok2_45928 = false);
}
}
}
if ((ok2_45928 && !({ Value t84741 = get(plan9_45925, NM(2207), SITE(53400)); less(t84741, Value((num(get(plan9_45925, NM(2208), SITE(53401))) - 3.0)), 1); }))) {
return made(SHAPE(877), {plan9_45925, gone2_45924});
}
}
} }
return null;
}
// shareOf 172287
Value f5716(Value s2_46089, Value c2_46090, Value wrecks_46066, Value round53_46049, Value worth3_46050) { Globals& G = *now_; 
double k_46091 = (less(f5714(s2_46089), Value(2.0), 3) ? 1.0 : 0.0);
return ({ const Value t85010[] = {({ const Value t85011[] = {Value(({ Value t85013 = ({ const Value t85012[] = {c2_46090}; call(worth3_46050, undefined, t85012, uint32_t(1)); }); (num(t85013) * num(element(G.SHARE6_5693, k_46091))); })), Value((60.0 * (1.0 + k_46091))), Value((1200.0 * (1.0 + k_46091)))}; call(G.clamp39_5698, undefined, t85011, uint32_t(3)); })}; call(round53_46049, undefined, t85010, uint32_t(1)); });
}
// atThePump 173079
Value f5796(Value s2_46383, Value car3_46384) { Globals& G = *now_; 
Value now4_46385 = ({ const Value t85892[] = {s2_46383}; call(G.stamp2_5823, undefined, t85892, uint32_t(1)); }); Value about2_46386 = ({ const Value t85895 = ({ const Value t85893 = global(NM(50), SITE(54453)); ({ const Value t85894[] = {G.RIVALS_5773}; invoke(t85893, NM(112), SITE(54454), t85894, uint32_t(1)); }); }); ({ const Value t85896[] = {Value(function(w5797, "", 1, {s2_46383, now4_46385}, 2))}; invoke(t85895, NM(70), SITE(54455), t85896, uint32_t(1)); }); }); Value l_46387 = Value(array());
if ((((!truthy(get(car3_46384, NM(2167), SITE(54456))) && !truthy(get(s2_46383, NM(2269), SITE(54457)))) && !truthy(get(s2_46383, NM(2270), SITE(54458)))) && less(get(s2_46383, NM(2173), SITE(54459)), Value(0.0), 1))) {
{
Value id_46391 = ({ const Value t85897[] = {s2_46383, ({ const Value t85898 = about2_46386; ({ const Value t85899[] = {Value(function(w5798, "", 1, {s2_46383, now4_46385, car3_46384}, 2))}; invoke(t85898, NM(70), SITE(54460), t85899, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85897, uint32_t(2)); });
if (truthy(id_46391)) {
(void)({ const Value t85900 = l_46387; ({ const Value t85901[] = {made(SHAPE(922), {TX(3369), id_46391, f5837(s2_46383, id_46391, car3_46384)})}; invoke(t85900, NM(2), SITE(54461), t85901, uint32_t(1)); }); });
}
}
}
{
Value id_46394 = ({ const Value t85902[] = {s2_46383, ({ const Value t85903 = about2_46386; ({ const Value t85904[] = {Value(function(w5800, "", 1, {s2_46383}, 2))}; invoke(t85903, NM(70), SITE(54462), t85904, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85902, uint32_t(2)); });
if (truthy(id_46394)) {
(void)({ const Value t85905 = l_46387; ({ const Value t85906[] = {made(SHAPE(923), {TX(3370), id_46394})}; invoke(t85905, NM(2), SITE(54463), t85906, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_46383, NM(695), SITE(54464)), SITE(54465)), Value(2.0), 0)) {
{
Value j_46396 = f5790(s2_46383, undefined);
if (truthy(j_46396)) {
(void)({ const Value t85907 = l_46387; ({ const Value t85908[] = {made(SHAPE(924), {TX(3371), j_46396})}; invoke(t85907, NM(2), SITE(54466), t85908, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_46383, NM(1310), SITE(54467)), SITE(54468)), Value(7.0), 0)) {
{
Value i_46397 = ({ const Value t85909[] = {s2_46383, ({ const Value t85914 = ({ const Value t85912 = ({ const Value t85910 = global(NM(50), SITE(54469)); ({ const Value t85911[] = {G.CARS6_5720}; invoke(t85910, NM(112), SITE(54470), t85911, uint32_t(1)); }); }); ({ const Value t85913[] = {global(NM(305), SITE(54471))}; invoke(t85912, NM(16), SITE(54472), t85913, uint32_t(1)); }); }); ({ const Value t85915[] = {Value(function(w5801, "", 1, {s2_46383}, 2))}; invoke(t85914, NM(70), SITE(54473), t85915, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85909, uint32_t(2)); }); Value c2_46398 = f5817(s2_46383, i_46397, undefined);
(void)({ const Value t85918 = ({ const Value t85916[] = {Value(({ double t85917 = (f5771(get(c2_46398, NM(1137), SITE(54474))) * 0.97); Jmax(t85917, (num(get(c2_46398, NM(774), SITE(54475))) * 0.9)); }))}; call(G.round52_5710, undefined, t85916, uint32_t(1)); }); set(c2_46398, NM(774), t85918, SITE(54476)); t85918; });
(void)({ const Value t85919 = TX(3372); set(c2_46398, NM(2282), t85919, SITE(54477)); t85919; });
(void)({ const Value t85920 = TX(3373); set(c2_46398, NM(123), t85920, SITE(54478)); t85920; });
(void)({ const Value t85921 = add(now4_46385, Value(1.0)); set(c2_46398, NM(1081), t85921, SITE(54479)); t85921; });
(void)({ const Value t85922 = l_46387; ({ const Value t85923[] = {made(SHAPE(887), {TX(3374), c2_46398})}; invoke(t85922, NM(2), SITE(54480), t85923, uint32_t(1)); }); });
}
}
if (less(({ const Value t85924 = get(car3_46384, NM(2186), SITE(54481)); truthy(t85924) ? t85924 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t85925 = l_46387; ({ const Value t85926[] = {made(SHAPE(229), {TX(3375)})}; invoke(t85925, NM(2), SITE(54482), t85926, uint32_t(1)); }); });
}
if (truthy(({ const Value t85931 = ({ const Value t85929 = ({ const Value t85927[] = {car3_46384}; call(G.hornOf_5837, undefined, t85927, uint32_t(1)); }); !truthy(t85929) ? t85929 : Value(less(get(({ const Value t85928[] = {get(car3_46384, NM(1012), SITE(54483))}; call(G.hornAt_5836, undefined, t85928, uint32_t(1)); }), NM(743), SITE(54484)), Value(60.0), 3)); }); !truthy(t85931) ? t85931 : Value(!truthy(({ Value t85930 = get(s2_46383, NM(2143), SITE(54485)); element(t85930, add(TX(774), get(s2_46383, NM(678), SITE(54486)))); }))); }))) {
(void)({ const Value t85932 = l_46387; ({ const Value t85933[] = {made(SHAPE(229), {TX(3376)}), made(SHAPE(229), {TX(3376)})}; invoke(t85932, NM(2), SITE(54487), t85933, uint32_t(2)); }); });
}
Value q2_46388 = ({ const Value t85934[] = {s2_46383, l_46387}; call(G.pick4_5714, undefined, t85934, uint32_t(2)); });
if (!truthy(q2_46388)) {
return undefined;
}
Value r4_46389 = ({ Value t85935 = G.RIVALS_5773; element(t85935, get(q2_46388, NM(80), SITE(54488))); });
(void)({ const Value t85950 = ({ Obj* t85936 = object(6); copyInto(t85936, q2_46388); t85936->put(NM(80), ({ const Value t85937 = get(q2_46388, NM(80), SITE(54489)); truthy(t85937) ? t85937 : null; })); t85936->put(NM(107), ({ Value t85941 = made(SHAPE(925), {glue({({ Value t85939; t85939 = ({ const Value t85940 = r4_46389; if (t85940.none()) goto L85938; get(t85940, NM(126), SITE(54490)); }); L85938: t85939; }), TX(3377)}), TX(3378), TX(3379), TX(3380), TX(3381), TX(3382)}); element(t85941, get(q2_46388, NM(152), SITE(54491))); })); t85936->put(NM(39), ({ const Value t85942 = made(SHAPE(925), {Value(function(w5802, "prace", 0, {r4_46389, car3_46384, q2_46388}, 2)), Value(function(w5803, "ptip", 0, {r4_46389}, 2)), Value(function(w5804, "pjob", 0, {q2_46388}, 2)), Value(function(w5805, "pcar", 0, {q2_46388}, 2)), Value(function(w5806, "phood", 0, {}, 2)), Value(function(w5807, "phorn", 0, {car3_46384}, 2))}); const Value t85943 = element(t85942, get(q2_46388, NM(152), SITE(54492))); call(t85943, t85942, nullptr, uint32_t(0)); })); t85936->put(NM(60), ({ Value t85948 = made(SHAPE(925), {listed({TX(3383), TX(3384)}), listed({TX(3385), glue({TX(3386), ({ const Value t85944[] = {({ Value t85946; t85946 = ({ const Value t85947 = r4_46389; if (t85947.none()) goto L85945; get(t85947, NM(126), SITE(54493)); }); L85945: t85946; })}; call(G.short_5869, undefined, t85944, uint32_t(1)); }), TX(3387)})}), listed({TX(3388), TX(3389)}), listed({TX(3390), TX(3391)}), listed({TX(3392), TX(3393)}), listed({TX(3394), TX(3395)})}); element(t85948, get(q2_46388, NM(152), SITE(54494))); })); t85936->put(NM(129), ({ Value t85949 = made(SHAPE(925), {listed({TX(3396), TX(3397)}), listed({TX(3398), TX(3397)}), listed({TX(3399), TX(3397)}), listed({TX(3400), TX(3397)}), listed({TX(3400), TX(3401)}), listed({TX(3402), TX(3397)})}); element(t85949, get(q2_46388, NM(152), SITE(54495))); })); Value{t85936}; }); set(s2_46383, NM(244), t85950, SITE(54496)); t85950; });
return undefined;
}
// function 173558
Value w5859(const Call& c) { (void)c;     Value x_46603 = c[0]; 
return Value(!equal(get(x_46603, NM(116), SITE(55145)), TX(3033)));
}
// plan5 177137
Value f6089(Value i_47406, Value V5_47407, Value stage2_47408) { Globals& G = *now_; 
Value A3_47409 = element(G.ART2_708, i_47406); double left_47410 = ({ double t89497 = (-num(get(V5_47407, NM(331), SITE(57757)))); (t89497 / num(get(V5_47407, NM(152), SITE(57758)))); }); Value n3_47412 = get(A3_47409, NM(166), SITE(57759)); Value W9_47413 = Value(array()); double cx_47415 = ({ double t89499 = ({ Value t89498 = element(get(stage2_47408, NM(254), SITE(57760)), 0.0); (num(t89498) - num(get(V5_47407, NM(331), SITE(57761)))); }); (t89499 / num(get(V5_47407, NM(152), SITE(57762)))); }); Value S44_47416 = made(SHAPE(1000), {TX(2355)});
(void)f6091(TX(4209), Value(cx_47415), 0.0, TX(2604), ({ Obj* t89500 = object(2); t89500->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89500, S44_47416); Value{t89500}; }), W9_47413);
(void)f6091(TX(1089), Value((cx_47415 + 0.05)), 1.6, TX(4209), ({ Obj* t89501 = object(2); t89501->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89501, S44_47416); Value{t89501}; }), W9_47413);
(void)f6091(TX(4210), Value((cx_47415 + 0.385)), 1.6, TX(4209), ({ Obj* t89502 = object(2); t89502->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89502, S44_47416); Value{t89502}; }), W9_47413);
(void)f6091(TX(4091), Value((cx_47415 + 0.69)), 1.6, TX(4209), ({ Obj* t89503 = object(2); t89503->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89503, S44_47416); Value{t89503}; }), W9_47413);
(void)f6091(TX(500), Value((cx_47415 + 1.1)), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.98), Value(1.2)})}), W9_47413);
double wl_47417 = ({ double t89505 = ({ Value t89504 = element(get(stage2_47408, NM(621), SITE(57763)), 0.0); (num(t89504) - num(get(V5_47407, NM(331), SITE(57764)))); }); (t89505 / num(get(V5_47407, NM(152), SITE(57765)))); }); double wr_47418 = ({ double t89508 = ({ Value t89507 = ({ Value t89506 = element(get(stage2_47408, NM(621), SITE(57766)), 0.0); add(t89506, element(get(stage2_47408, NM(621), SITE(57767)), 2.0)); }); (num(t89507) - num(get(V5_47407, NM(331), SITE(57768)))); }); (t89508 / num(get(V5_47407, NM(152), SITE(57769)))); }); double wx_47419 = (cx_47415 + 1.12); double room9_47420 = Jmax(0.42, Jmin(1.5, ((wl_47417 - 0.12) - wx_47419)));
(void)f6091(TX(4095), Value(wx_47419), 1.92, TX(1531), made(SHAPE(286), {listed({Value(room9_47420), Value(0.92)})}), W9_47413);
(void)f6091(TX(4211), Value(wx_47419), 1.87, TX(1531), made(SHAPE(286), {listed({Value(room9_47420), Value(0.05)})}), W9_47413);
(void)f6091(TX(1366), Value(((wx_47419 + (room9_47420 * 0.5)) - 0.18)), 1.92, TX(4211), made(SHAPE(286), {listed({Value(0.36), Value(0.32)})}), W9_47413);
(void)({ double t89515 = ({ double t89511 = ({ double t89510 = ({ Value t89509 = get(V5_47407, NM(481), SITE(57770)); (num(t89509) - num(element(get(stage2_47408, NM(621), SITE(57771)), 1.0))); }); (t89510 - num(element(get(stage2_47408, NM(621), SITE(57772)), 3.0))); }); (t89511 / num(get(V5_47407, NM(152), SITE(57773)))); }); f6091(TX(396), Value(wl_47417), t89515, TX(1531), ({ Obj* t89512 = object(2); t89512->put(NM(111), listed({Value(({ Value t89513 = element(get(stage2_47408, NM(621), SITE(57774)), 2.0); (num(t89513) / num(get(V5_47407, NM(152), SITE(57775)))); })), Value(({ Value t89514 = element(get(stage2_47408, NM(621), SITE(57776)), 3.0); (num(t89514) / num(get(V5_47407, NM(152), SITE(57777)))); }))})); copyInto(t89512, S44_47416); Value{t89512}; }), W9_47413); });
(void)({ double t89516 = Jmax((wr_47418 + 0.1), num(add(n3_47412, Value(0.28)))); f6091(TX(4212), Value(t89516), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.42)})}), W9_47413); });
(void)({ double t89517 = (Jmax((wr_47418 + 0.1), num(add(n3_47412, Value(0.28)))) + 0.1); f6091(TX(4213), Value(t89517), 1.86, TX(1531), made(SHAPE(286), {listed({Value(0.3), Value(0.32)})}), W9_47413); });
(void)({ Value t89518 = add(n3_47412, Value(0.3)); f6091(TX(4214), t89518, 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.34), Value(0.8)})}), W9_47413); });
(void)({ Value t89520 = add(n3_47412, Value(0.7)); f6091(TX(1242), t89520, 0.0, TX(2604), ({ Obj* t89519 = object(3); t89519->put(NM(111), listed({Value(0.62), Value(1.13)})); t89519->put(NM(1494), Value(1.0)); copyInto(t89519, S44_47416); Value{t89519}; }), W9_47413); });
(void)({ Value t89522 = add(n3_47412, Value(1.52)); f6091(TX(1679), t89522, 1.64, TX(1531), ({ Obj* t89521 = object(2); t89521->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89521, S44_47416); Value{t89521}; }), W9_47413); });
(void)({ Value t89524 = add(n3_47412, Value(1.62)); f6091(TX(4215), t89524, 0.0, TX(2604), ({ Obj* t89523 = object(3); t89523->put(NM(111), listed({Value(0.64), Value(1.4)})); t89523->put(NM(1494), Value(1.0)); copyInto(t89523, S44_47416); Value{t89523}; }), W9_47413); });
(void)({ Value t89525 = add(n3_47412, Value(1.98)); f6091(TX(4216), t89525, 1.72, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47413); });
(void)({ Value t89527 = add(n3_47412, Value(2.86)); f6091(TX(4109), t89527, 0.7, TX(1531), ({ Obj* t89526 = object(1); copyInto(t89526, S44_47416); Value{t89526}; }), W9_47413); });
(void)f6091(TX(597), Value((cx_47415 + 1.2)), 1.0, TX(305), made(SHAPE(286), {listed({Value(0.0), Value(0.0)})}), W9_47413);
return made(SHAPE(1001), {({ const Value t89528 = W9_47413; ({ const Value t89529[] = {Value(function(w6092, "", 1, {}, 2))}; invoke(t89528, NM(70), SITE(57778), t89529, uint32_t(1)); }); }), ({ const Value t89530 = global(NM(50), SITE(57779)); ({ const Value t89531[] = {({ const Value t89532 = W9_47413; ({ const Value t89533[] = {Value(function(w6093, "", 1, {}, 2))}; invoke(t89532, NM(16), SITE(57780), t89533, uint32_t(1)); }); })}; invoke(t89530, NM(1380), SITE(57781), t89531, uint32_t(1)); }); }), Value((num(get(A3_47409, NM(394), SITE(57782))) - 0.3)), add(n3_47412, Value(0.3)), Value((num(({ Value t89534 = get(A3_47409, NM(394), SITE(57783)); add(t89534, get(A3_47409, NM(166), SITE(57784))); })) / 2.0)), Value(left_47410), Value((left_47410 + ({ Value t89535 = get(V5_47407, NM(4), SITE(57785)); (num(t89535) / num(get(V5_47407, NM(152), SITE(57786)))); }))), add(n3_47412, Value(2.64)), Value(cx_47415)});
}
Value w6089(const Call& c) { (void)c;  return Value(f6089(c[0], c[1], c[2])); }
// inG 178778
bool f6235(Value a2_47957, Value y_47958, double E2_47954, double W9_47930) { 
return (less(y_47958, Value(E2_47954), 0) || less(y_47958, Value(((E2_47954 + (((W9_47930 / 2.0) - std::fabs((num(a2_47957) - (W9_47930 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 178946
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48018 = c[0]; 
(void)({ const Value t91026 = p2_48018; ({ const Value t91027[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91028[] = {TX(4144)}; call(dim15_47918, undefined, t91028, uint32_t(1)); }), Value(0.04)}; invoke(t91026, NM(117), SITE(58579), t91027, uint32_t(3)); }); });
(void)({ const Value t91029 = p2_48018; ({ const Value t91030[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91031[] = {TX(4144)}; call(dim15_47918, undefined, t91031, uint32_t(1)); }), Value(0.04)}; invoke(t91029, NM(117), SITE(58580), t91030, uint32_t(3)); }); });
(void)({ const Value t91032 = p2_48018; ({ const Value t91033[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91034[] = {TX(4463)}; call(dim15_47918, undefined, t91034, uint32_t(1)); }), G.INK12_6124, Value(0.02)}; invoke(t91032, NM(61), SITE(58581), t91033, uint32_t(7)); }); });
(void)({ const Value t91035 = p2_48018; ({ const Value t91036[] = {TX(4464), Value(0.4), Value(1.06), Value(0.1), TX(4465)}; invoke(t91035, NM(174), SITE(58582), t91036, uint32_t(5)); }); });
(void)({ const Value t91037 = p2_48018; ({ const Value t91038[] = {TX(4466), Value(0.4), Value(0.9), Value(0.07), TX(4465)}; invoke(t91037, NM(174), SITE(58583), t91038, uint32_t(5)); }); });
(void)({ const Value t91039 = p2_48018; ({ const Value t91040[] = {TX(4467), Value(0.4), Value(0.77), Value(0.07), TX(4465)}; invoke(t91039, NM(174), SITE(58584), t91040, uint32_t(5)); }); });
(void)({ const Value t91041 = p2_48018; ({ const Value t91042[] = {TX(4468), Value(0.4), Value(0.64), Value(0.07), TX(4418)}; invoke(t91041, NM(174), SITE(58585), t91042, uint32_t(5)); }); });
return undefined;
}
// function 179731
Value w6321(const Call& c) { (void)c;     Value p3_48180 = c[0]; 
(void)({ const Value t91654 = p3_48180; ({ const Value t91655[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t91654, NM(239), SITE(58912), t91655, uint32_t(3)); }); });
for (Walk t91656(listed({Value(0.03), Value(0.37)})); t91656.next();) { Value a2_48181 = t91656.now();
(void)({ const Value t91657 = p3_48180; ({ const Value t91658[] = {listed({listed({a2_48181, Value(0.0)}), listed({a2_48181, Value(2.28)})}), TX(4612), Value(0.03)}; invoke(t91657, NM(570), SITE(58913), t91658, uint32_t(3)); }); });
}
{ double n3_48182 = 0.0;
for (; (n3_48182 < 8.0); (n3_48182 = (n3_48182 + 1.0))) {
(void)({ const Value t91660 = p3_48180; ({ const Value t91661[] = {Value(0.04), Value((0.2 + (n3_48182 * 0.27))), Value(0.32), Value(0.025), TX(1900)}; invoke(t91660, NM(61), SITE(58914), t91661, uint32_t(5)); }); });
} }
(void)({ const Value t91662 = p3_48180; ({ const Value t91663[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4568), Value(0.0)}; invoke(t91662, NM(61), SITE(58915), t91663, uint32_t(6)); }); });
(void)({ const Value t91664 = p3_48180; ({ const Value t91665[] = {TX(4613), Value(0.2), Value(1.045), Value(0.055), TX(4550)}; invoke(t91664, NM(174), SITE(58916), t91665, uint32_t(5)); }); });
return undefined;
}
// function 180268
Value w6351(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48278 = c.fn->held_()[0]; const Value n3_48283 = c.fn->held_()[1]; const double x_48279 = num(c.fn->held_()[2]); const Value t_48281 = c.fn->held_()[3]; const double y_48280 = num(c.fn->held_()[4]);  const Value t91918 = listOf(c[0]); Value a2_48285 = element(t91918, 0.0); Value b_48286 = element(t91918, 1.0); Value i_48287 = c[1]; 
Value e_48288 = ({ const Value t91919[] = {Value(({ double t91920 = (num(u_48278) * 1.6); (t91920 - ((1.0 - (less(i_48287, Value(9.0), 0) ? (num(i_48287) / 8.0) : ((num(n3_48283) - num(i_48287)) / 5.0))) * 0.6)); }))}; call(G.clamp49_6191, undefined, t91919, uint32_t(1)); }); double g_48289 = ((num(i_48287) * num(G.TAU76_6193)) / num(n3_48283)); Value f3_48290 = ({ const Value t91921[] = {e_48288}; call(G.ease21_6192, undefined, t91921, uint32_t(1)); });
return listed({({ Value t91924 = ({ const Value t91922[] = {a2_48285, Value((x_48279 + (0.17 * std::cos(g_48289)))), f3_48290}; call(G.mix24_6190, undefined, t91922, uint32_t(3)); }); add(t91924, Value((({ double t91923 = ((0.02 * std::sin(num(add(Value((num(t_48281) * 7.0)), i_48287)))) * num(u_48278)); (t91923 * (1.0 - num(u_48278))); }) * 4.0))); }), ({ Value t91926 = ({ const Value t91925[] = {b_48286, Value(((y_48280 - 0.16) + ((0.3 * std::sin(g_48289)) * 0.8))), f3_48290}; call(G.mix24_6190, undefined, t91925, uint32_t(3)); }); add(t91926, Value((0.34 * std::sin((M_PI * num(f3_48290)))))); })});
}
// function 180854
Value w6392(const Call& c) { (void)c;     Value p2_48378 = c[0]; 
(void)({ const Value t92245 = p2_48378; ({ const Value t92246[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4476)}; invoke(t92245, NM(124), SITE(59219), t92246, uint32_t(2)); }); });
return undefined;
}
// fx 180936
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48412 = c.fn->held_()[0]; const double dead2_48407 = num(c.fn->held_()[1]); const Value G22_48405 = c.fn->held_()[2]; const Value d_48403 = c.fn->held_()[3]; const Value bad_48415 = c.fn->held_()[4];  Value x_48419 = c[0]; Value V5_48420 = c[1]; 
if ((less(t_48412, Value(0.7), 1) && less(t_48412, Value((dead2_48407 + 2.0)), 0))) {
(void)({ const Value t92304[] = {x_48419, V5_48420, G22_48405, get(d_48403, NM(495), SITE(59262)), t_48412, Value(6.0), (truthy(bad_48415) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92306 = (truthy(bad_48415) ? 0.7 : 0.34); (t92306 * (1.0 - num(({ const Value t92305[] = {t_48412, Value(dead2_48407), Value((dead2_48407 + 2.0))}; call(G.S37_6195, undefined, t92305, uint32_t(3)); })))); }))}; call(G.hazy_6211, undefined, t92304, uint32_t(8)); });
}
return undefined;
}
// view 181053
Value w6441(const Call& c) { (void)c;   const double mid6_48547 = num(c.fn->held_()[0]); const Value G22_48541 = c.fn->held_()[1];  Value t_48548 = c[0]; 
return ((less(t_48548, Value(4.2), 0) || less(t_48548, Value(8.4), 1)) ? listed({Value(mid6_48547), Value(1.2), Value(1.0)}) : listed({Value((num(get(G22_48541, NM(394), SITE(59387))) - 0.1)), Value(0.8), Value(2.6)}));
}
// view 181185
Value w6493(const Call& c) { (void)c;   const Value P15_48687 = c.fn->held_()[0];  Value t_48696 = c[0]; 
return (less(t_48696, Value(6.8), 0) ? listed({Value((num(get(P15_48687, NM(186), SITE(59582))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48687, NM(186), SITE(59583))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 181260
Value w6514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48757 = c[0]; 
(void)({ const Value t92852[] = {p2_48757, Value(0.46)}; call(G.packed_2491, undefined, t92852, uint32_t(2)); });
(void)({ const Value t92853 = p2_48757; ({ const Value t92854[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4757), Value(0.0)}; invoke(t92853, NM(124), SITE(59666), t92854, uint32_t(3)); }); });
(void)({ const Value t92855 = p2_48757; ({ const Value t92856[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4758), Value(0.05)}; invoke(t92855, NM(117), SITE(59667), t92856, uint32_t(3)); }); });
return undefined;
}
// function 184473
Value w6714(const Call& c) { (void)c;      
return Value(0.3);
}
// called2 193997
Value f6836(Value et_50079, Value v_50080) { Globals& G = *now_; 
Value t_50081 = get(G.host4_6744, NM(219), SITE(61736)); Value rv_50082 = get(G.S43_6763, NM(2551), SITE(61737)); Value mine7_50083 = add(get(t_50081, NM(1591), SITE(61738)), et_50079); Value b_50084 = ({ const Value t95553[] = {get(G.S43_6763, NM(495), SITE(61739))}; call(G.best_6794, undefined, t95553, uint32_t(1)); }); bool foul_50085 = less(get(t_50081, NM(1910), SITE(61740)), Value(0.0), 1); Value won_50086 = (truthy(({ Value t95559; t95559 = get(({ const Value t95560 = get(G.S43_6763, NM(680), SITE(61743)); if (t95560.none()) goto L95558; get(t95560, NM(617), SITE(61744)); }), NM(2196), SITE(61745)); L95558: t95559; })) ? ({ const Value t95554 = G.runs4_7089; ({ const Value t95555[] = {({ const Value t95556 = G.runs4_7089; ({ const Value t95557[] = {t_50081}; invoke(t95556, NM(2072), SITE(61741), t95557, uint32_t(1)); }); })}; invoke(t95554, NM(2220), SITE(61742), t95555, uint32_t(1)); }); }) : null); Value d_50087 = (truthy(won_50086) ? Value(({ double t95561 = (truthy(get(won_50086, NM(154), SITE(61746))) ? 1.0 : (-1.0)); (t95561 * num((equal(get(won_50086, NM(2292), SITE(61748)), TX(965)) ? get(won_50086, NM(2293), SITE(61747)) : Value(0.5)))); })) : (truthy(({ const Value t95562 = rv_50082; !truthy(t95562) ? t95562 : Value(!looseEqual(get(rv_50082, NM(732), SITE(61750)), null)); })) ? Value((num(get(rv_50082, NM(732), SITE(61749))) - num(mine7_50083))) : null)); bool rec_50088 = ((!foul_50085 && !truthy(get(get(G.S43_6763, NM(617), SITE(61751)), NM(754), SITE(61752)))) && (!truthy(b_50084) || less(et_50079, get(b_50084, NM(2090), SITE(61753)), 0))); Value out10_50089 = Value(array());
if (truthy(({ const Value t95564 = ({ const bool t95563 = !foul_50085; t95563 ? Value(t95563) : won_50086; }); !truthy(t95564) ? t95564 : Value(!looseEqual(d_50087, null)); }))) {
{
if (((std::fabs(num(d_50087)) < 0.06) && !foul_50085)) {
(void)({ const Value t95565 = out10_50089; ({ const Value t95566[] = {TX(1071), Value(0.1)}; invoke(t95565, NM(2), SITE(61754), t95566, uint32_t(2)); }); });
}
(void)({ const Value t95567 = out10_50089; ({ const Value t95568[] = {add((less(d_50087, Value(0.0), 1) ? TX(264) : TX(5061)), ((std::fabs(num(d_50087)) < 0.06) ? TX(209) : ((std::fabs(num(d_50087)) > 1.5) ? TX(3784) : TX(2)))), Value(0.12)}; invoke(t95567, NM(2), SITE(61755), t95568, uint32_t(2)); }); });
}
} else {
if ((foul_50085 && !looseEqual(d_50087, null))) {
(void)({ const Value t95569 = out10_50089; ({ const Value t95570[] = {TX(5061), Value(0.12)}; invoke(t95569, NM(2), SITE(61756), t95570, uint32_t(2)); }); });
} else {
if (!foul_50085) {
(void)({ const Value t95571 = out10_50089; ({ const Value t95572[] = {TX(5062), Value(0.15)}; invoke(t95571, NM(2), SITE(61757), t95572, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95573 = out10_50089; ({ const Value t95574[] = {({ const Value t95575 = G.pa_6745; ({ const Value t95576[] = {et_50079, v_50080, Value((less(d_50087, Value(0.0), 1) || (rec_50088 && !!truthy(b_50084)))), Value((less(d_50087, Value(0.0), 0) && !truthy(({ const bool t95577 = rec_50088; !t95577 ? Value(t95577) : b_50084; }))))}; invoke(t95575, NM(2556), SITE(61758), t95576, uint32_t(4)); }); })}; invoke(t95573, NM(2), SITE(61759), t95574, uint32_t(1)); }); });
if (truthy(({ const bool t95578 = rec_50088; !t95578 ? Value(t95578) : b_50084; }))) {
(void)({ const Value t95579 = out10_50089; ({ const Value t95580[] = {Value(0.2), TX(3551)}; invoke(t95579, NM(2), SITE(61760), t95580, uint32_t(2)); }); });
}
(void)({ const Value t95581 = G.pa_6745; ({ const Value t95582[] = {Value(2.0), out10_50089}; invoke(t95581, NM(1173), SITE(61761), t95582, uint32_t(2)); }); });
if (((!foul_50085 && !truthy(get(get(G.S43_6763, NM(617), SITE(61762)), NM(754), SITE(61763)))) && less(et_50079, Value((num(get(({ Value t95584 = get(({ Value t95583 = G.cars5_6741; element(t95583, get(G.S43_6763, NM(495), SITE(61764))); }), NM(1450), SITE(61765)); element(t95584, get(G.S43_6763, NM(1450), SITE(61766))); }), NM(2021), SITE(61767))) * 1.35)), 1))) {
(void)({ const Value t95585 = G.pa_6745; ({ const Value t95586[] = {Value(0.0), Value(0.3), TX(5063)}; invoke(t95585, NM(1173), SITE(61768), t95586, uint32_t(3)); }); });
}
(void)({ const Value t95587 = G.stand8_6746; ({ const Value t95588[] = {TX(5064), made(SHAPE(1223), {et_50079, v_50080, (foul_50085 ? null : d_50087), Value((rec_50088 && !!truthy(b_50084))), ({ Value t95590; t95590 = ({ const Value t95591 = b_50084; if (t95591.none()) goto L95589; get(t95591, NM(2090), SITE(61769)); }); L95589: t95590; }), Value(foul_50085)})}; invoke(t95587, NM(220), SITE(61770), t95588, uint32_t(2)); }); });
(void)({ const Value t95592[] = {Value(23.0), Value((truthy(({ const bool t95593 = rec_50088; !t95593 ? Value(t95593) : b_50084; })) ? 1.1 : ((looseEqual(d_50087, null) || less(d_50087, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6807, undefined, t95592, uint32_t(2)); });
return undefined;
}
// tankOf 121
Value w6959(const Call& c) { (void)c;     Value v_50447 = c[0]; 
double max13_50448 = (less(get(v_50447, NM(2518), SITE(64073)), Value(7000.0), 1) ? 300.0 : (less(get(v_50447, NM(778), SITE(64072)), Value(25.0), 1) ? 180.0 : (less(get(v_50447, NM(2518), SITE(64071)), Value(140.0), 0) ? 6.0 : (less(get(v_50447, NM(2518), SITE(64070)), Value(420.0), 0) ? 17.0 : (less(get(v_50447, NM(2518), SITE(64069)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1256), {({ const Value t97710 = get(v_50447, NM(775), SITE(64074)); truthy(t97710) ? t97710 : Value(max13_50448); }), Value(Jmin(num(({ const Value t97711 = get(v_50447, NM(775), SITE(64075)); truthy(t97711) ? t97711 : Value(max13_50448); })), Jround((max13_50448 * 0.25))))});
}
// function 840
Value w7050(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50738 = c.fn->held_()[0]; const Value calm2_50742 = c.fn->held_()[1];  Value c2_50745 = c[0]; 
return ({ const Value t98517[] = {c2_50745, t_50738, calm2_50742}; call(G.value_106, undefined, t98517, uint32_t(3)); });
}
// function 1121
Value w7101(const Call& c) { (void)c;   const Value all6_50933 = c.fn->held_()[0]; const double ch2_50939 = num(c.fn->held_()[1]); const double foot8_50943 = num(c.fn->held_()[2]); const double fs_50942 = num(c.fn->held_()[3]); const double over25_50944 = num(c.fn->held_()[4]); const Value cw_50938 = c.fn->held_()[5]; const Value row9_50937 = c.fn->held_()[6]; const Value h4_50935 = c.fn->held_()[7]; const double L5_50936 = num(c.fn->held_()[8]); const Value w_50934 = c.fn->held_()[9]; const double y02_50940 = num(c.fn->held_()[10]);  Value b_50959 = c[0]; 
return ({ const Value t98985 = all6_50933; ({ const Value t98986[] = {Value(function(w7102, "", 2, {Value(ch2_50939), Value(foot8_50943), b_50959, Value(fs_50942), Value(over25_50944), cw_50938, row9_50937, h4_50935, Value(L5_50936), w_50934, Value(y02_50940)}, 2))}; invoke(t98985, NM(21), SITE(65310), t98986, uint32_t(1)); }); });
}
// draw 1380
Value w7134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51141 = c[0]; 
Value x_51142 = ({ const Value t99410 = get(self, NM(103), SITE(65664)); invoke(t99410, NM(1285), SITE(65665), nullptr, uint32_t(0)); });
if ((!truthy(x_51142) || !truthy(get(self, NM(2704), SITE(65666))))) {
return undefined;
}
const Value t99411 = get(self, NM(103), SITE(65667)); needObject(t99411); Value w_51143 = get(t99411, NM(4), SITE(65668)); Value h4_51144 = get(t99411, NM(140), SITE(65669)); double foot8_51145 = 16.0; double H7_51146 = ((num(h4_51144) - foot8_51145) / 2.0); Value X_51147 = Value(function(w7135, "X", 1, {w_51143, self}, 2)); Value hi_51148 = ({ const Value t99412 = get(self, NM(2087), SITE(65670)); truthy(t99412) ? t99412 : get(self, NM(2704), SITE(65671)); }); Value best2_51149 = ({ const Value t99417 = ({ Value t99414; t99414 = ({ const Value t99415 = get(self, NM(617), SITE(65672)); if (t99415.none()) goto L99413; get(t99415, NM(2071), SITE(65673)); }); L99413: t99414; }); truthy(t99417) ? t99417 : ({ const Value t99416[] = {hi_51148}; call(G.peaks_57, undefined, t99416, uint32_t(1)); }); }); Value key7_51150 = ({ const Value t99421 = ({ const Value t99419 = ({ const Value t99418 = best2_51149; invoke(t99418, NM(212), SITE(65674), nullptr, uint32_t(0)); }); ({ const Value t99420[] = {get(global(NM(14), SITE(65675)), NM(15), SITE(65676))}; invoke(t99419, NM(16), SITE(65677), t99420, uint32_t(1)); }); }); invoke(t99421, NM(17), SITE(65678), nullptr, uint32_t(0)); });
if (!equal(key7_51150, get(self, NM(221), SITE(65679)))) {
{
(void)({ const Value t99422 = key7_51150; set(self, NM(221), t99422, SITE(65680)); t99422; });
(void)({ const bool t99423 = true; set(get(self, NM(103), SITE(65681)), NM(2569), Value(t99423), SITE(65682)); t99423; });
}
}
(void)({ const Value t99424 = get(self, NM(103), SITE(65683)); ({ const Value t99425[] = {Value(function(w7136, "", 1, {X_51147, h4_51144, Value(foot8_51145), w_51143, Value(H7_51146), hi_51148, best2_51149, self}, 2))}; invoke(t99424, NM(1963), SITE(65684), t99425, uint32_t(1)); }); });
Value S44_51151 = get(self, NM(617), SITE(65685));
if (truthy(S44_51151)) {
for (Walk t99426(listed({listed({get(S44_51151, NM(1286), SITE(65686)), TX(5477), Value(1.4)}), listed({get(S44_51151, NM(2057), SITE(65687)), get(G.C_30, NM(39), SITE(65688)), Value(1.8)})})); t99426.next();) { const Value t99427 = listOf(t99426.now()); Value l_51175 = element(t99427, 0.0); Value c2_51176 = element(t99427, 1.0); Value lw_51177 = element(t99427, 2.0);
{ Box* k_51178 = box(Value(0.0));
for (bool t99428 = false;; t99428 = true) { if (t99428) { k_51178 = box(k_51178->v); (k_51178->v = Value((num(k_51178->v) + 1.0)));
 } if (!less(k_51178->v, Value(2.0), 0)) break;
{
double y02_51179 = (H7_51146 * num(add(k_51178->v, Value(1.0))));
(void)({ const Value t99429 = c2_51176; set(x_51142, NM(289), t99429, SITE(65689)); t99429; });
(void)({ const Value t99430 = lw_51177; set(x_51142, NM(290), t99430, SITE(65690)); t99430; });
(void)({ const Value t99431 = TX(225); set(x_51142, NM(303), t99431, SITE(65691)); t99431; });
(void)({ const Value t99432 = x_51142; invoke(t99432, NM(119), SITE(65692), nullptr, uint32_t(0)); });
Box* on14_51180 = box(Value(false));
(void)({ const Value t99434 = ({ const Value t99433[] = {l_51175}; call(G.evened_58, undefined, t99433, uint32_t(1)); }); ({ const Value t99435[] = {Value(function(w7143, "", 2, {Value(reinterpret_cast<uint64_t>(k_51178), 0), X_51147, Value(y02_51179), Value(H7_51146), Value(reinterpret_cast<uint64_t>(on14_51180), 0), x_51142, self}, 2))}; invoke(t99434, NM(21), SITE(65693), t99435, uint32_t(1)); }); });
(void)({ const Value t99436 = x_51142; invoke(t99436, NM(291), SITE(65694), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99437 = t_51141; !truthy(t99437) ? t99437 : Value(less(get(t_51141, NM(0), SITE(65695)), Value(200.0), 1)); }))) {
(void)({ const Value t99438 = listed({Value(Jmax(0.0, num(get(t_51141, NM(2002), SITE(65696))))), Value(Jmax(0.0, num(get(t_51141, NM(1), SITE(65697)))))}); ({ const Value t99439[] = {Value(function(w7144, "", 2, {Value(H7_51146), w_51143, X_51147, t_51141, x_51142, self}, 2))}; invoke(t99438, NM(21), SITE(65698), t99439, uint32_t(1)); }); });
}
return undefined;
}
// plot3 1402
Value f7139(Value d_51165, Value ys2_51166, Value c2_51167, double lw_51168, Value dash_51169, Value b_51153, Value X_51147, Value Y_51160) { 
(void)({ const Value t99468 = b_51153; ({ const Value t99469[] = {dash_51169}; invoke(t99468, NM(445), SITE(65727), t99469, uint32_t(1)); }); });
(void)({ const Value t99470 = c2_51167; set(b_51153, NM(289), t99470, SITE(65728)); t99470; });
(void)({ const double t99471 = lw_51168; set(b_51153, NM(290), Value(t99471), SITE(65729)); t99471; });
(void)({ const Value t99472 = TX(225); set(b_51153, NM(303), t99472, SITE(65730)); t99472; });
(void)({ const Value t99473 = b_51153; invoke(t99473, NM(119), SITE(65731), nullptr, uint32_t(0)); });
(void)({ const Value t99474 = get(d_51165, NM(0), SITE(65732)); ({ const Value t99475[] = {Value(function(w7140, "", 2, {b_51153, X_51147, Y_51160, ys2_51166}, 2))}; invoke(t99474, NM(21), SITE(65733), t99475, uint32_t(1)); }); });
(void)({ const Value t99476 = b_51153; invoke(t99476, NM(291), SITE(65734), nullptr, uint32_t(0)); });
(void)({ const Value t99477 = b_51153; ({ const Value t99478[] = {Value(array())}; invoke(t99477, NM(445), SITE(65735), t99478, uint32_t(1)); }); });
return undefined;
}
// function 2030
Value w7201(const Call& c) { (void)c;   const Value p_51535 = c.fn->held_()[0]; const Value dim15_51541 = c.fn->held_()[1]; const Value W9_51540 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3];  const Value t100353 = listOf(c[0]); Value n3_51542 = element(t100353, 0.0); Value s2_51543 = element(t100353, 1.0); Value f3_51544 = element(t100353, 2.0); Value i_51545 = c[1]; 
double y_51546 = ((-35.0) + (num(i_51545) * 34.0));
bool low9_51547 = less(get(p_51535, NM(152), SITE(66264)), Value(0.82), 0);
(void)({ const Value t100354 = p_51535; ({ const Value t100355[] = {n3_51542, Value((-131.0)), Value((low9_51547 ? (y_51546 + 6.0) : (y_51546 - 1.0))), Value((low9_51547 ? 9.0 : 7.0)), dim15_51541, made(SHAPE(1316), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100354, NM(440), SITE(66265), t100355, uint32_t(6)); }); });
if (!low9_51547) {
(void)({ const Value t100356 = p_51535; ({ const Value t100357[] = {s2_51543, Value((-131.0)), Value((y_51546 + 11.0)), Value(10.0), W9_51540, made(SHAPE(1317), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100356, NM(39), SITE(66266), t100357, uint32_t(6)); }); });
}
(void)({ const Value t100358 = p_51535; ({ const Value t100359[] = {Value((-131.0)), Value((y_51546 + 19.0)), Value(32.0), Value(2.2), TX(5737)}; invoke(t100358, NM(120), SITE(66267), t100359, uint32_t(5)); }); });
(void)({ const Value t100360 = p_51535; ({ const Value t100361[] = {Value((-131.0)), Value((y_51546 + 19.0)), Value((32.0 * num(({ const Value t100362[] = {f3_51544}; call(clamp64_51220, undefined, t100362, uint32_t(1)); })))), Value(2.2), ((equal(n3_51542, TX(5491)) ? less(f3_51544, Value(0.12), 0) : less(f3_51544, Value(0.92), 1)) ? TX(5729) : W9_51540)}; invoke(t100360, NM(120), SITE(66268), t100361, uint32_t(5)); }); });
return undefined;
}
// back 2615
Value w7246(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value SANS3_51232 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2];  Value p_51870 = c[0]; Value S44_51871 = c[1]; Value D11_51872 = c[2]; 
Value W9_51873 = TX(5885);
(void)({ const Value t101167 = p_51870; ({ const Value t101168[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101169 = p_51870; ({ const Value t101170[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101169, NM(335), SITE(66746), t101170, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101167, NM(476), SITE(66747), t101168, uint32_t(8)); }); });
for (Walk t101171(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101171.next();) { const Value t101172 = listOf(t101171.now()); Value a2_51874 = element(t101172, 0.0); Value b_51875 = element(t101172, 1.0);
{
(void)({ const Value t101173 = p_51870; ({ const Value t101174[] = {a2_51874, b_51875, Value(4.4), TX(5888)}; invoke(t101173, NM(349), SITE(66748), t101174, uint32_t(4)); }); });
(void)({ const Value t101175 = p_51870; ({ const Value t101176[] = {Value((num(a2_51874) - 0.6)), Value((num(b_51875) - 0.8)), Value(2.6), TX(5734)}; invoke(t101175, NM(349), SITE(66749), t101176, uint32_t(4)); }); });
}
}
(void)({ const Value t101177 = p_51870; ({ const Value t101178[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101179 = p_51870; ({ const Value t101180[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4380), TX(5889)}; invoke(t101179, NM(335), SITE(66750), t101180, uint32_t(6)); }); })}; invoke(t101177, NM(349), SITE(66751), t101178, uint32_t(4)); }); });
(void)({ const Value t101181 = p_51870; ({ const Value t101182[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101181, NM(349), SITE(66752), t101182, uint32_t(4)); }); });
(void)({ const Value t101183 = p_51870; ({ const Value t101184[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(676), TX(5890)}; invoke(t101183, NM(914), SITE(66753), t101184, uint32_t(5)); }); });
(void)({ const Value t101185 = p_51870; ({ const Value t101186[] = {S44_51871, Value(85.0), made(SHAPE(1324), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_51873, W9_51873, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101185, NM(2733), SITE(66754), t101186, uint32_t(3)); }); });
(void)({ const Value t101187 = p_51870; ({ const Value t101188[] = {S44_51871, Value(60.0), Value(16.0), W9_51873, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101187, NM(2734), SITE(66755), t101188, uint32_t(5)); }); });
(void)({ const Value t101189 = p_51870; ({ const Value t101190[] = {add(TX(5781), get(S44_51871, NM(2735), SITE(66756))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1299), {Value(56.0)})}; invoke(t101189, NM(440), SITE(66757), t101190, uint32_t(6)); }); });
for (Walk t101191(listed({listed({Value((-49.0)), TX(4146), listed({TX(10), TX(5894), TX(4583)})}), listed({Value(47.0), TX(5495), listed({TX(4343), TX(5895), TX(5896)})})})); t101191.next();) { const Value t101192 = listOf(t101191.now()); Value y_51876 = element(t101192, 0.0); Value s2_51877 = element(t101192, 1.0); Value l_51878 = element(t101192, 2.0);
{
(void)({ const Value t101193 = p_51870; ({ const Value t101194[] = {Value(106.0), y_51876, Value(44.0), ({ const Value t101195 = p_51870; ({ const Value t101196[] = {Value(0.0), Value((num(y_51876) - 44.0)), Value(0.0), add(y_51876, Value(44.0)), TX(4380), TX(5889)}; invoke(t101195, NM(335), SITE(66758), t101196, uint32_t(6)); }); })}; invoke(t101193, NM(349), SITE(66759), t101194, uint32_t(4)); }); });
(void)({ const Value t101197 = p_51870; ({ const Value t101198[] = {Value(106.0), y_51876, Value(41.4), TX(5517)}; invoke(t101197, NM(349), SITE(66760), t101198, uint32_t(4)); }); });
(void)({ const Value t101199 = p_51870; ({ const Value t101200[] = {Value(106.0), y_51876, Value(40.0), TX(676), TX(5890)}; invoke(t101199, NM(914), SITE(66761), t101200, uint32_t(5)); }); });
{ double k_51879 = 0.0;
for (; (k_51879 <= 8.0); (k_51879 = (k_51879 + 1.0))) {
{
Value w_51880 = ({ const Value t101202[] = {Value(((-120.0) + (30.0 * k_51879)))}; call(clk2_51218, undefined, t101202, uint32_t(1)); }); double c2_51881 = std::cos(num(w_51880)); double q2_51882 = std::sin(num(w_51880)); bool b_51883 = (Jmod(k_51879, 4.0) == 0.0);
(void)({ const Value t101203 = p_51870; ({ const Value t101204[] = {W9_51873, Value((b_51883 ? 2.2 : 1.1)), Value((106.0 + (c2_51881 * 37.0))), add(y_51876, Value((q2_51882 * 37.0))), Value((106.0 + (c2_51881 * (b_51883 ? 30.0 : 33.0)))), add(y_51876, Value((q2_51882 * (b_51883 ? 30.0 : 33.0))))}; invoke(t101203, NM(49), SITE(66762), t101204, uint32_t(6)); }); });
if (b_51883) {
(void)({ const Value t101205 = p_51870; ({ const Value t101206[] = {Value(toStr(Value(Jround(num(element(l_51878, (k_51879 / 4.0))))))), Value((106.0 + (c2_51881 * 20.0))), ({ Value t101207 = add(y_51876, Value((q2_51882 * 20.0))); add(t101207, Value(((k_51879 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_51873, ({ Obj* t101208 = object(2); copyInto(t101208, SANS3_51232); t101208->put(NM(1960), Value(17.0)); Value{t101208}; })}; invoke(t101205, NM(2732), SITE(66763), t101206, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101209 = p_51870; ({ const Value t101210[] = {s2_51877, Value(106.0), add(y_51876, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1309), {Value(5.0), Value(30.0)})}; invoke(t101209, NM(440), SITE(66764), t101210, uint32_t(6)); }); });
}
}
(void)({ const Value t101211 = p_51870; ({ const Value t101212[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101211, NM(154), SITE(66765), t101212, uint32_t(8)); }); });
if (!truthy(get(p_51870, NM(2335), SITE(66766)))) {
(void)({ const Value t101213 = p_51870; ({ const Value t101214[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101213, NM(49), SITE(66767), t101214, uint32_t(6)); }); });
}
if (!truthy(get(p_51870, NM(2335), SITE(66768)))) {
(void)({ const Value t101215 = p_51870; ({ const Value t101216[] = {get(U2_51229, NM(126), SITE(66769)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1309), {Value(5.0), Value(13.0)})}; invoke(t101215, NM(440), SITE(66770), t101216, uint32_t(6)); }); });
}
return undefined;
}
// max 2661
Value w7248(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2991
Value w7275(const Call& c) { (void)c;   const Value p_52099 = c.fn->held_()[0]; const Value v_52102 = c.fn->held_()[1]; const Value on14_52106 = c.fn->held_()[2];  const Value t101795 = listOf(c[0]); Value x_52107 = element(t101795, 0.0); Value y_52108 = element(t101795, 1.0); Value c2_52109 = element(t101795, 2.0); Value i_52110 = c[1]; 
(void)({ const Value t101796 = p_52099; ({ const Value t101797[] = {x_52107, y_52108, Value(7.4), TX(4831)}; invoke(t101796, NM(349), SITE(67112), t101797, uint32_t(4)); }); });
(void)({ const Value t101798 = p_52099; ({ const Value t101799[] = {x_52107, y_52108, Value(6.0), c2_52109, ({ const Value t101800 = get(v_52102, NM(72), SITE(67113)); truthy(t101800) ? t101800 : element(on14_52106, i_52110); }), TX(5986)}; invoke(t101798, NM(133), SITE(67114), t101799, uint32_t(6)); }); });
return undefined;
}
// function 4316
Value w7346(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52571 = c.fn->held_()[0];  Value k_52572 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52572), NM(1136), SITE(67754)), place9_52571) || equal(get(element(G.KITS_130, k_52572), NM(1308), SITE(67755)), place9_52571)));
}
// text 4937
Value w7418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53036 = c[0]; Value px3_53037 = c[1]; Value py2_53038 = c[2]; Value size2_53039 = c[3]; Value color_53040 = c[4]; Value o_53041 = c[5]; 
(void)({ const Value t103690[] = {s2_53036, px3_53037, py2_53038, size2_53039, ({ const Value t103691 = self; ({ const Value t103692[] = {color_53040}; invoke(t103691, NM(186), SITE(68289), t103692, uint32_t(1)); }); }), o_53041}; call(superGet(HOMECLASS, NM(39), false, self), self, t103690, uint32_t(6)); });
return undefined;
}
// function 7080
Value w7631(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54079 = c.fn->held_()[0]; const Value quiet4_54049 = c.fn->held_()[1]; const Value none2_54051 = c.fn->held_()[2]; const Value D11_54041 = c.fn->held_()[3]; const Value S44_54042 = c.fn->held_()[4];  Value k_54080 = c[0]; 
Value p_54081 = ({ const Value t107033[] = {b_54079, k_54080}; construct(G.Pen_147, t107033, uint32_t(2)); });
(void)({ const Value t107034 = get(self, NM(219), SITE(70648)); set(p_54081, NM(382), t107034, SITE(70649)); t107034; });
(void)({ const Value t107035 = quiet4_54049; set(p_54081, NM(2335), t107035, SITE(70650)); t107035; });
(void)({ const Value t107036 = none2_54051; set(p_54081, NM(1890), t107036, SITE(70651)); t107036; });
(void)({ const Value t107037 = get(D11_54041, NM(158), SITE(70652)); ({ const Value t107038[] = {D11_54041, p_54081, S44_54042, self}; invoke(t107037, NM(516), SITE(70653), t107038, uint32_t(4)); }); });
return undefined;
}
// bed3 7431
Value w7658(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_54227 = c.fn->held_()[0]; const Value cx_54239 = c.fn->held_()[1]; const Value y_54241 = c.fn->held_()[2];  Value r4_54252 = c[0]; Value h4_54253 = c[1]; 
if ((!truthy(get(self, NM(991), SITE(71044))) && !truthy(get(self, NM(294), SITE(71045))))) {
return undefined;
}
(void)({ const Value t107380 = TX(6715); set(x_54227, NM(27), t107380, SITE(71046)); t107380; });
(void)({ const Value t107381 = x_54227; invoke(t107381, NM(119), SITE(71047), nullptr, uint32_t(0)); });
if (truthy(get(x_54227, NM(1626), SITE(71048)))) { (void)({ const Value t107382 = x_54227; ({ const Value t107383[] = {Value((num(cx_54239) - num(r4_54252))), Value((num(y_54241) - num(h4_54253))), Value((num(r4_54252) * 2.0)), Value((num(h4_54253) * 2.0)), h4_54253}; invoke(t107382, NM(1626), SITE(71049), t107383, uint32_t(5)); }); });
 } else { (void)({ const Value t107384 = x_54227; ({ const Value t107385[] = {Value((num(cx_54239) - num(r4_54252))), Value((num(y_54241) - num(h4_54253))), Value((num(r4_54252) * 2.0)), Value((num(h4_54253) * 2.0))}; invoke(t107384, NM(120), SITE(71050), t107385, uint32_t(4)); }); });
 }
(void)({ const Value t107386 = x_54227; invoke(t107386, NM(204), SITE(71051), nullptr, uint32_t(0)); });
return undefined;
}
// function 8397
Value w7784(const Call& c) { (void)c;   const Value v_54798 = c.fn->held_()[0];  Value q2_54801 = c[0]; 
return Value(equal(element(q2_54801, 0.0), v_54798));
}
// function 8920
Value w7849(const Call& c) { (void)c;   const Value v_55013 = c.fn->held_()[0];  const Value t109190 = listOf(c[0]); Value w_55014 = element(t109190, 0.0); Value g_55015 = element(t109190, 1.0); Value i_55016 = c[1]; 
return listed({(equal(i_55016, Value(1.0)) ? TX(6824) : (equal(i_55016, Value(2.0)) ? TX(6825) : w_55014)), element(v_55013, i_55016), g_55015});
}
// nearOf 9542
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55177 = c[0]; 
return Value(({ double t109489 = ({ double t109488 = G.OURS_289; (t109488 - G.HALF_290); }); (t109489 - num(get(q2_55177, NM(203), SITE(72915)))); }));
}
// still2 9684
Value w7902(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109548 = G.HOW_330; element(t109548, get(G.set_325, NM(2858), SITE(72952))); })) || !truthy(({ const Value t109549[] = {TX(1564)}; call(G.lively_327, undefined, t109549, uint32_t(1)); }))));
}
// g 10933
Value f8020(Value v_55924, Value s2_55918) { 
return listed({add(element(v_55924, 0.0), Value(1.6)), Value((num(element(v_55924, 1.0)) - 2.0)), Value((num(s2_55918) * (std::fabs(num(element(v_55924, 2.0))) - 2.2))), Value(1.5), Value(1.5)});
}
// pane 12076
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56295 = c[0]; Value d_56296 = c[1]; Value y02_56297 = c[2]; Value y12_56298 = c[3]; Value t111889 = c[4]; if (t111889.undef()) t111889 = Value(1.2); Value f3_56299 = t111889; 
(void)({ const Value t111890 = P15_56295; ({ const Value t111891[] = {d_56296, Value((2.0 * num(f3_56299))), TX(70), Value(1.0)}; invoke(t111890, NM(128), SITE(74158), t111891, uint32_t(4)); }); });
(void)({ const Value t111892 = P15_56295; ({ const Value t111893[] = {d_56296, y02_56297, y12_56298, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t111892, NM(135), SITE(74159), t111893, uint32_t(4)); }); });
return undefined;
}
// face 13212
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56501 = c[0]; 
(void)({ const Value t113236 = P15_56501; ({ const Value t113237[] = {({ const Value t113238[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113238, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113236, NM(116), SITE(74534), t113237, uint32_t(3)); }); });
return undefined;
}
// back 14013
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56625 = c[0]; 
(void)({ const Value t113897 = P15_56625; ({ const Value t113898[] = {({ const Value t113899[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t113899, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t113897, NM(117), SITE(74722), t113898, uint32_t(4)); }); });
(void)f132(P15_56625, 126.0, 146.0, MISSING);
Value f3_56626 = ({ const Value t113900[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t113900, uint32_t(5)); });
(void)({ const Value t113901 = P15_56625; ({ const Value t113902[] = {f3_56626, TX(129)}; invoke(t113901, NM(116), SITE(74723), t113902, uint32_t(2)); }); });
(void)({ const Value t113903 = P15_56625; ({ const Value t113904[] = {f3_56626, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113903, NM(127), SITE(74724), t113904, uint32_t(4)); }); });
(void)({ const Value t113905 = P15_56625; ({ const Value t113906[] = {f3_56626, Value(0.7), TX(70), Value(0.7)}; invoke(t113905, NM(117), SITE(74725), t113906, uint32_t(4)); }); });
(void)({ const Value t113907 = P15_56625; ({ const Value t113908[] = {({ const Value t113909[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t113909, uint32_t(5)); }), TX(128)}; invoke(t113907, NM(116), SITE(74726), t113908, uint32_t(2)); }); });
(void)({ const Value t113910 = P15_56625; ({ const Value t113911[] = {({ const Value t113912[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113912, uint32_t(4)); }), TX(128)}; invoke(t113910, NM(116), SITE(74727), t113911, uint32_t(2)); }); });
(void)({ const Value t113913 = P15_56625; ({ const Value t113914[] = {({ const Value t113915[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113915, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t113913, NM(117), SITE(74728), t113914, uint32_t(4)); }); });
(void)({ const Value t113916 = P15_56625; ({ const Value t113917[] = {({ const Value t113918[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t113918, uint32_t(5)); }), TX(119)}; invoke(t113916, NM(116), SITE(74729), t113917, uint32_t(2)); }); });
(void)({ const Value t113919 = P15_56625; ({ const Value t113920[] = {({ const Value t113921[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t113921, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t113919, NM(116), SITE(74730), t113920, uint32_t(2)); }); });
(void)({ const Value t113922 = P15_56625; ({ const Value t113923[] = {({ const Value t113924[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t113924, uint32_t(3)); }), TX(59)}; invoke(t113922, NM(116), SITE(74731), t113923, uint32_t(2)); }); });
(void)({ const Value t113925 = P15_56625; ({ const Value t113926[] = {({ const Value t113927[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t113927, uint32_t(3)); }), TX(92)}; invoke(t113925, NM(116), SITE(74732), t113926, uint32_t(2)); }); });
(void)f131(P15_56625, 104.0, made(SHAPE(1424), {Value((-45.0))}));
return undefined;
}
// back 15755
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56996 = c[0]; 
(void)({ const Value t115941[] = {P15_56996, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t115941, uint32_t(5)); });
Value d_56997 = ({ const Value t115942[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t115942, uint32_t(5)); });
(void)({ const Value t115943 = P15_56996; ({ const Value t115944[] = {d_56997, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t115943, NM(116), SITE(75442), t115944, uint32_t(2)); }); });
(void)({ const Value t115945 = P15_56996; ({ const Value t115946[] = {d_56997, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115945, NM(127), SITE(75443), t115946, uint32_t(4)); }); });
(void)({ const Value t115947 = P15_56996; ({ const Value t115948[] = {d_56997, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t115947, NM(117), SITE(75444), t115948, uint32_t(4)); }); });
(void)({ const Value t115949 = P15_56996; ({ const Value t115950[] = {({ const Value t115951[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t115951, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t115949, NM(117), SITE(75445), t115950, uint32_t(4)); }); });
(void)({ const Value t115952[] = {P15_56996, ({ const Value t115953[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t115953, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t115952, uint32_t(5)); });
(void)({ const Value t115954 = P15_56996; ({ const Value t115955[] = {({ const Value t115956[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t115956, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t115954, NM(117), SITE(75446), t115955, uint32_t(4)); }); });
(void)({ const Value t115957 = P15_56996; ({ const Value t115958[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t115957, NM(117), SITE(75447), t115958, uint32_t(4)); }); });
(void)({ const Value t115959 = P15_56996; ({ const Value t115960[] = {({ const Value t115961[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t115961, uint32_t(3)); }), TX(128)}; invoke(t115959, NM(129), SITE(75448), t115960, uint32_t(2)); }); });
(void)({ const Value t115962 = P15_56996; ({ const Value t115963[] = {({ const Value t115964[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t115964, uint32_t(3)); }), TX(128)}; invoke(t115962, NM(129), SITE(75449), t115963, uint32_t(2)); }); });
(void)({ const Value t115965[] = {P15_56996, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t115965, uint32_t(6)); });
(void)({ const Value t115966[] = {P15_56996, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7232, undefined, t115966, uint32_t(5)); });
(void)({ const Value t115967[] = {P15_56996, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t115967, uint32_t(6)); });
(void)({ const Value t115968 = P15_56996; ({ const Value t115969[] = {({ const Value t115970[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115970, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t115968, NM(116), SITE(75450), t115969, uint32_t(3)); }); });
(void)({ const Value t115971 = P15_56996; ({ const Value t115972[] = {({ const Value t115973[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115973, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t115971, NM(117), SITE(75451), t115972, uint32_t(4)); }); });
return undefined;
}
// nose 16076
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57052 = c[0]; 
(void)({ const Value t116317[] = {P15_57052, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116317, uint32_t(5)); });
(void)({ const Value t116318[] = {P15_57052, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116318, uint32_t(5)); });
return undefined;
}
// bonnet 16405
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57138 = c[0]; 
Value d_57139 = ({ const Value t116751[] = {TX(7328)}; call(G.s_576, undefined, t116751, uint32_t(1)); });
(void)({ const Value t116752 = P15_57138; ({ const Value t116753[] = {d_57139}; invoke(t116752, NM(116), SITE(75695), t116753, uint32_t(1)); }); });
(void)({ const Value t116754 = P15_57138; ({ const Value t116755[] = {d_57139, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116754, NM(127), SITE(75696), t116755, uint32_t(4)); }); });
(void)({ const Value t116756 = P15_57138; ({ const Value t116757[] = {({ const Value t116758[] = {TX(7329)}; call(G.s_576, undefined, t116758, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116756, NM(117), SITE(75697), t116757, uint32_t(4)); }); });
(void)({ const Value t116759 = P15_57138; ({ const Value t116760[] = {({ const Value t116761[] = {TX(7330)}; call(G.s_576, undefined, t116761, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116759, NM(117), SITE(75698), t116760, uint32_t(4)); }); });
return undefined;
}
// dash 16746
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57199 = c[0]; 
(void)({ const Value t117481 = P15_57199; ({ const Value t117482[] = {({ const Value t117483[] = {TX(7501)}; call(G.s_576, undefined, t117483, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117481, NM(116), SITE(75946), t117482, uint32_t(2)); }); });
(void)({ const Value t117484 = P15_57199; ({ const Value t117485[] = {({ const Value t117486[] = {TX(7502)}; call(G.s_576, undefined, t117486, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117484, NM(127), SITE(75947), t117485, uint32_t(4)); }); });
(void)({ const Value t117487 = P15_57199; ({ const Value t117488[] = {({ const Value t117489[] = {TX(7503)}; call(G.s_576, undefined, t117489, uint32_t(1)); }), TX(70)}; invoke(t117487, NM(116), SITE(75948), t117488, uint32_t(2)); }); });
(void)({ const Value t117490 = P15_57199; ({ const Value t117491[] = {({ const Value t117492[] = {TX(7503)}; call(G.s_576, undefined, t117492, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117490, NM(117), SITE(75949), t117491, uint32_t(4)); }); });
(void)({ const Value t117493 = P15_57199; ({ const Value t117494[] = {TX(7504), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117493, NM(117), SITE(75950), t117494, uint32_t(4)); }); });
{ double y_57201 = (-29.4);
for (; (y_57201 > (-37.6)); (void)(y_57201 = (y_57201 - 1.9))) {
(void)({ const Value t117496 = P15_57199; ({ const Value t117497[] = {glue({TX(7505), Value(y_57201), TX(7506), Value((y_57201 - 0.1)), TX(7507)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117496, NM(117), SITE(75951), t117497, uint32_t(4)); }); });
} }
(void)({ const Value t117498 = P15_57199; ({ const Value t117499[] = {({ const Value t117500[] = {TX(7508)}; call(G.s_576, undefined, t117500, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117498, NM(116), SITE(75952), t117499, uint32_t(2)); }); });
(void)({ const Value t117501 = P15_57199; ({ const Value t117502[] = {({ const Value t117503[] = {TX(7509)}; call(G.s_576, undefined, t117503, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117501, NM(116), SITE(75953), t117502, uint32_t(2)); }); });
(void)({ const Value t117504 = P15_57199; ({ const Value t117505[] = {({ const Value t117506[] = {TX(7510)}; call(G.s_576, undefined, t117506, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117504, NM(116), SITE(75954), t117505, uint32_t(3)); }); });
(void)({ const Value t117507 = P15_57199; ({ const Value t117508[] = {({ const Value t117509[] = {TX(7511)}; call(G.s_576, undefined, t117509, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117507, NM(116), SITE(75955), t117508, uint32_t(2)); }); });
(void)({ const Value t117510 = P15_57199; ({ const Value t117511[] = {({ const Value t117512[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117512, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117510, NM(116), SITE(75956), t117511, uint32_t(2)); }); });
(void)({ const Value t117513 = P15_57199; ({ const Value t117514[] = {({ const Value t117515[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117515, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117513, NM(116), SITE(75957), t117514, uint32_t(2)); }); });
(void)({ const Value t117516 = P15_57199; ({ const Value t117517[] = {({ const Value t117518[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117518, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117516, NM(116), SITE(75958), t117517, uint32_t(2)); }); });
(void)({ const Value t117519 = P15_57199; ({ const Value t117520[] = {({ const Value t117521[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117521, uint32_t(3)); }), TX(70)}; invoke(t117519, NM(116), SITE(75959), t117520, uint32_t(2)); }); });
(void)({ const Value t117522 = P15_57199; ({ const Value t117523[] = {({ const Value t117524[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117524, uint32_t(3)); }), TX(70)}; invoke(t117522, NM(116), SITE(75960), t117523, uint32_t(2)); }); });
for (Walk t117525(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117525.next();) { Value x_57202 = t117525.now();
{
(void)({ const Value t117526 = P15_57199; ({ const Value t117527[] = {({ const Value t117528[] = {x_57202, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117528, uint32_t(3)); }), TX(70)}; invoke(t117526, NM(116), SITE(75961), t117527, uint32_t(2)); }); });
(void)({ const Value t117529 = P15_57199; ({ const Value t117530[] = {({ const Value t117531[] = {x_57202, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117531, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117529, NM(117), SITE(75962), t117530, uint32_t(4)); }); });
}
}
(void)({ const Value t117532 = P15_57199; ({ const Value t117533[] = {({ const Value t117534[] = {TX(7512)}; call(G.s_576, undefined, t117534, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117532, NM(117), SITE(75963), t117533, uint32_t(4)); }); });
Value H7_57200 = ({ const Value t117535[] = {TX(7513)}; call(G.s_576, undefined, t117535, uint32_t(1)); });
(void)({ const Value t117536 = P15_57199; ({ const Value t117537[] = {H7_57200, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117536, NM(116), SITE(75964), t117537, uint32_t(2)); }); });
(void)({ const Value t117538 = P15_57199; ({ const Value t117539[] = {H7_57200, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117538, NM(127), SITE(75965), t117539, uint32_t(4)); }); });
(void)({ const Value t117540 = P15_57199; ({ const Value t117541[] = {({ const Value t117542[] = {TX(7514)}; call(G.s_576, undefined, t117542, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117540, NM(116), SITE(75966), t117541, uint32_t(2)); }); });
(void)({ const Value t117543 = P15_57199; ({ const Value t117544[] = {({ const Value t117545[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117545, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117543, NM(116), SITE(75967), t117544, uint32_t(2)); }); });
(void)({ const Value t117546 = P15_57199; ({ const Value t117547[] = {({ const Value t117548[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117548, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117546, NM(117), SITE(75968), t117547, uint32_t(4)); }); });
(void)({ const Value t117549 = P15_57199; ({ const Value t117550[] = {({ const Value t117551[] = {TX(7515)}; call(G.s_576, undefined, t117551, uint32_t(1)); }), TX(70)}; invoke(t117549, NM(116), SITE(75969), t117550, uint32_t(2)); }); });
(void)({ const Value t117552 = P15_57199; ({ const Value t117553[] = {({ const Value t117554[] = {TX(7516)}; call(G.s_576, undefined, t117554, uint32_t(1)); }), TX(70)}; invoke(t117552, NM(116), SITE(75970), t117553, uint32_t(2)); }); });
(void)({ const Value t117555 = P15_57199; ({ const Value t117556[] = {({ const Value t117557[] = {TX(7517)}; call(G.s_576, undefined, t117557, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117555, NM(116), SITE(75971), t117556, uint32_t(2)); }); });
return undefined;
}
// q2 17252
Value f8493(Value t_57343, Value k_57341) { Globals& G = *now_; 
return ({ const Value t118604[] = {({ const Value t118609 = ({ const Value t118607 = ({ const Value t118605 = t_57343; ({ const Value t118606[] = {TX(67)}; invoke(t118605, NM(20), SITE(76323), t118606, uint32_t(1)); }); }); ({ const Value t118608[] = {Value(function(w8494, "", 1, {k_57341}, 2))}; invoke(t118607, NM(16), SITE(76324), t118608, uint32_t(1)); }); }); ({ const Value t118610[] = {TX(67)}; invoke(t118609, NM(17), SITE(76325), t118610, uint32_t(1)); }); })}; call(G.s_576, undefined, t118604, uint32_t(1)); });
}
// lineTo 18514
Value w8532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57641 = c[0]; Value y_57642 = c[1]; 
if (!truthy(get(self, NM(806), SITE(77154)))) {
return ({ const Value t120917 = self; ({ const Value t120918[] = {x_57641, y_57642}; invoke(t120917, NM(326), SITE(77155), t120918, uint32_t(2)); }); });
}
const Value t120919 = listOf(get(self, NM(81), SITE(77156))); Value a2_57643 = element(t120919, 0.0); Value b_57644 = element(t120919, 1.0); double n3_57645 = Jmax(1.0, std::ceil((({ double t120920 = (num(x_57641) - num(a2_57643)); Jhypot(t120920, (num(y_57642) - num(b_57644))); }) / 3.0)));
{ double e_57646 = 1.0;
for (; (e_57646 <= n3_57645); (e_57646 = (e_57646 + 1.0))) {
(void)({ const Value t120922 = get(self, NM(806), SITE(77157)); ({ const Value t120923[] = {listed({add(a2_57643, Value((({ double t120924 = (num(x_57641) - num(a2_57643)); (t120924 * e_57646); }) / n3_57645))), add(b_57644, Value((({ double t120925 = (num(y_57642) - num(b_57644)); (t120925 * e_57646); }) / n3_57645)))})}; invoke(t120922, NM(2), SITE(77158), t120923, uint32_t(1)); }); });
} }
return undefined;
}
// function 19342
Value w8544(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57690 = c.fn->held_()[0];  Value x_57691 = c[0]; 
double i_57692 = 0.0;
while ((({ double t120986 = i_57692; (t120986 < (num(lengthOf(P15_57690, SITE(77183))) - 2.0)); }) && less(x_57691, element(element(P15_57690, (i_57692 + 1.0)), 0.0), 1))) {
(i_57692 = (i_57692 + 1.0));
}
const Value t120987 = listOf(element(P15_57690, i_57692)); Value a2_57693 = element(t120987, 0.0); Value p_57694 = element(t120987, 1.0); const Value t120988 = listOf(element(P15_57690, (i_57692 + 1.0))); Value b_57695 = element(t120988, 0.0); Value q2_57696 = element(t120988, 1.0); Value t_57697 = ({ const Value t120989[] = {Value(({ double t120990 = (num(x_57691) - num(a2_57693)); (t120990 / (num(b_57695) - num(a2_57693))); }))}; call(G.clamp5_610, undefined, t120989, uint32_t(1)); });
return add(p_57694, Value(({ double t120991 = (((num(q2_57696) - num(p_57694)) * num(t_57697)) * num(t_57697)); (t120991 * (3.0 - (2.0 * num(t_57697)))); })));
}
// FACE 19795
Value w8580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121218 = G.face_647; if (!truthy(t121218)) { t121218 = made(SHAPE(1445), {({ const Value t121219[] = {TX(8154)}; construct(global(NM(274), SITE(77344)), t121219, uint32_t(1)); }), ({ const Value t121220[] = {TX(8155)}; construct(global(NM(274), SITE(77345)), t121220, uint32_t(1)); }), ({ const Value t121221[] = {TX(8156)}; construct(global(NM(274), SITE(77346)), t121221, uint32_t(1)); }), ({ const Value t121222[] = {TX(8157)}; construct(global(NM(274), SITE(77347)), t121222, uint32_t(1)); }), ({ const Value t121223[] = {TX(8158)}; construct(global(NM(274), SITE(77348)), t121223, uint32_t(1)); }), ({ const Value t121224[] = {TX(8159)}; construct(global(NM(274), SITE(77349)), t121224, uint32_t(1)); }), ({ const Value t121225[] = {TX(8160)}; construct(global(NM(274), SITE(77350)), t121225, uint32_t(1)); })}); G.face_647 = t121218; } t121218; });
}
// vivid 24030
Value w8677(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58082 = c[0]; 
return ({ const Value t121805 = G.VIV_719; const Value t121806 = h4_58082; Value t121804 = element(t121805, t121806); if (t121804.none()) { t121804 = ({ const Value t121807 = Value(function(w8678, "", 0, {h4_58082}, 2)); call(t121807, undefined, nullptr, uint32_t(0)); }); put(t121805, t121806, t121804); } t121804; });
}
// box4 25437
Value w8709(const Call& c) { (void)c;     Value x_58169 = c[0]; Value y_58170 = c[1]; Value w_58171 = c[2]; Value h4_58172 = c[3]; Value t121960 = c[4]; if (t121960.undef()) t121960 = Value(0.0); Value q2_58173 = t121960; 
return (truthy(q2_58173) ? glue({TX(89), add(x_58169, q2_58173), TX(1), y_58170, TX(2725), Value((num(w_58171) - (2.0 * num(q2_58173)))), TX(6931), q2_58173, TX(1), q2_58173, TX(8179), q2_58173, TX(1), q2_58173, TX(2726), Value((num(h4_58172) - (2.0 * num(q2_58173)))), TX(6931), q2_58173, TX(1), q2_58173, TX(8179), Value((-num(q2_58173))), TX(1), q2_58173, TX(2725), Value(((2.0 * num(q2_58173)) - num(w_58171))), TX(6931), q2_58173, TX(1), q2_58173, TX(8179), Value((-num(q2_58173))), TX(1), Value((-num(q2_58173))), TX(2726), Value(((2.0 * num(q2_58173)) - num(h4_58172))), TX(6931), q2_58173, TX(1), q2_58173, TX(8179), q2_58173, TX(1), Value((-num(q2_58173))), TX(91)}) : glue({TX(89), x_58169, TX(1), y_58170, TX(2725), w_58171, TX(2726), h4_58172, TX(2725), Value((-num(w_58171))), TX(91)}));
}
// rear 25763
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58310 = c[0]; 
(void)({ const Value t122602 = P15_58310; ({ const Value t122603[] = {({ const Value t122604[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122604, uint32_t(4)); }), TX(70)}; invoke(t122602, NM(116), SITE(77933), t122603, uint32_t(2)); }); });
(void)({ const Value t122605 = P15_58310; ({ const Value t122606[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t122605, NM(150), SITE(77934), t122606, uint32_t(3)); }); });
(void)({ const Value t122607 = P15_58310; ({ const Value t122608[] = {({ const Value t122609[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t122609, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t122607, NM(116), SITE(77935), t122608, uint32_t(2)); }); });
(void)({ const Value t122610[] = {P15_58310, ({ const Value t122611[] = {G.E53r_759}; call(G.half_737, undefined, t122611, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122610, uint32_t(6)); });
(void)({ const Value t122612 = P15_58310; ({ const Value t122613[] = {({ const Value t122614[] = {TX(8284)}; call(G.shut_739, undefined, t122614, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t122612, NM(129), SITE(77936), t122613, uint32_t(3)); }); });
(void)({ const Value t122615 = P15_58310; ({ const Value t122616[] = {({ const Value t122617[] = {TX(8285)}; call(G.run2_740, undefined, t122617, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122615, NM(128), SITE(77937), t122616, uint32_t(4)); }); });
(void)({ const Value t122618[] = {P15_58310, ({ const Value t122619[] = {TX(8286)}; call(G.half_737, undefined, t122619, uint32_t(1)); }), ({ const Value t122620[] = {TX(8287)}; call(G.half_737, undefined, t122620, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane2_746, undefined, t122618, uint32_t(5)); });
(void)({ const Value t122621 = P15_58310; ({ const Value t122622[] = {({ const Value t122623[] = {TX(8288)}; call(G.half_737, undefined, t122623, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t122621, NM(127), SITE(77938), t122622, uint32_t(4)); }); });
(void)({ const Value t122624 = P15_58310; ({ const Value t122625[] = {({ const Value t122626[] = {TX(8289)}; call(G.shut_739, undefined, t122626, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t122624, NM(116), SITE(77939), t122625, uint32_t(3)); }); });
(void)({ const Value t122627 = P15_58310; ({ const Value t122628[] = {TX(8290), Value(1.2), TX(70)}; invoke(t122627, NM(117), SITE(77940), t122628, uint32_t(3)); }); });
(void)({ const Value t122629 = P15_58310; ({ const Value t122630[] = {({ const Value t122631[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov4_741, undefined, t122631, uint32_t(4)); }), TX(70)}; invoke(t122629, NM(116), SITE(77941), t122630, uint32_t(2)); }); });
(void)({ const Value t122632 = P15_58310; ({ const Value t122633[] = {({ const Value t122634[] = {TX(8291)}; call(G.half_737, undefined, t122634, uint32_t(1)); }), TX(152)}; invoke(t122632, NM(116), SITE(77942), t122633, uint32_t(2)); }); });
(void)({ const Value t122635 = P15_58310; ({ const Value t122636[] = {({ const Value t122637[] = {TX(8292)}; call(G.half_737, undefined, t122637, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t122635, NM(116), SITE(77943), t122636, uint32_t(2)); }); });
(void)({ const Value t122638 = P15_58310; ({ const Value t122639[] = {({ const Value t122640[] = {TX(8293)}; call(G.shut_739, undefined, t122640, uint32_t(1)); }), TX(281)}; invoke(t122638, NM(129), SITE(77944), t122639, uint32_t(2)); }); });
(void)({ const Value t122641 = P15_58310; ({ const Value t122642[] = {({ const Value t122643[] = {TX(8294)}; call(G.shut_739, undefined, t122643, uint32_t(1)); }), TX(70), Value(0.4)}; invoke(t122641, NM(129), SITE(77945), t122642, uint32_t(3)); }); });
(void)({ const Value t122644 = P15_58310; ({ const Value t122645[] = {({ const Value t122646[] = {TX(8295)}; call(G.half_737, undefined, t122646, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122644, NM(116), SITE(77946), t122645, uint32_t(3)); }); });
Value W9_58311 = ({ const Value t122647[] = {TX(8296)}; call(G.half_737, undefined, t122647, uint32_t(1)); });
(void)({ const Value t122648 = P15_58310; ({ const Value t122649[] = {W9_58311}; invoke(t122648, NM(116), SITE(77947), t122649, uint32_t(1)); }); });
(void)({ const Value t122650 = P15_58310; ({ const Value t122651[] = {W9_58311, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t122650, NM(127), SITE(77948), t122651, uint32_t(4)); }); });
(void)({ const Value t122652 = P15_58310; ({ const Value t122653[] = {W9_58311, Value(0.4), TX(123), Value(0.7)}; invoke(t122652, NM(117), SITE(77949), t122653, uint32_t(4)); }); });
(void)({ const Value t122654 = P15_58310; ({ const Value t122655[] = {({ const Value t122656[] = {TX(8297)}; call(G.half_737, undefined, t122656, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(0.7), TX(281), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122654, NM(127), SITE(77950), t122655, uint32_t(4)); }); });
(void)({ const Value t122657 = P15_58310; ({ const Value t122658[] = {({ const Value t122659[] = {TX(8298)}; call(G.half_737, undefined, t122659, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122657, NM(127), SITE(77951), t122658, uint32_t(4)); }); });
(void)({ const Value t122660 = P15_58310; ({ const Value t122661[] = {({ const Value t122662[] = {TX(8299)}; call(G.arch_738, undefined, t122662, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t122660, NM(117), SITE(77952), t122661, uint32_t(4)); }); });
Value H7_58312 = ({ const Value t122663[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box4_742, undefined, t122663, uint32_t(5)); });
(void)({ const Value t122664 = P15_58310; ({ const Value t122665[] = {H7_58312}; invoke(t122664, NM(116), SITE(77953), t122665, uint32_t(1)); }); });
(void)({ const Value t122666 = P15_58310; ({ const Value t122667[] = {H7_58312, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.25), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t122666, NM(127), SITE(77954), t122667, uint32_t(4)); }); });
(void)({ const Value t122668 = P15_58310; ({ const Value t122669[] = {H7_58312, Value(0.4), TX(123), Value(0.6)}; invoke(t122668, NM(117), SITE(77955), t122669, uint32_t(4)); }); });
(void)({ const Value t122670 = P15_58310; ({ const Value t122671[] = {({ const Value t122672[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box4_742, undefined, t122672, uint32_t(5)); }), TX(1971), Value(0.55)}; invoke(t122670, NM(116), SITE(77956), t122671, uint32_t(3)); }); });
(void)({ const Value t122673 = P15_58310; ({ const Value t122674[] = {TX(144), ({ const Value t122675[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box4_742, undefined, t122675, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t122673, NM(133), SITE(77957), t122674, uint32_t(3)); }); });
for (Walk t122676(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t122676.next();) { Value y_58314 = t122676.now();
(void)({ const Value t122677 = P15_58310; ({ const Value t122678[] = {glue({TX(8300), y_58314, TX(8301)}), Value(0.25), TX(70), Value(0.3)}; invoke(t122677, NM(128), SITE(77958), t122678, uint32_t(4)); }); });
}
(void)({ const Value t122679 = P15_58310; ({ const Value t122680[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t122679, NM(136), SITE(77959), t122680, uint32_t(4)); }); });
(void)({ const Value t122681 = P15_58310; ({ const Value t122682[] = {({ const Value t122683[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122683, uint32_t(5)); }), TX(70)}; invoke(t122681, NM(116), SITE(77960), t122682, uint32_t(2)); }); });
(void)({ const Value t122684 = P15_58310; ({ const Value t122685[] = {({ const Value t122686[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t122686, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t122684, NM(117), SITE(77961), t122685, uint32_t(4)); }); });
(void)({ const Value t122687 = P15_58310; ({ const Value t122688[] = {({ const Value t122689[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box4_742, undefined, t122689, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122687, NM(116), SITE(77962), t122688, uint32_t(2)); }); });
(void)({ const Value t122690 = P15_58310; ({ const Value t122691[] = {({ const Value t122692[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov4_741, undefined, t122692, uint32_t(3)); }), TX(152)}; invoke(t122690, NM(116), SITE(77963), t122691, uint32_t(2)); }); });
(void)({ const Value t122693 = P15_58310; ({ const Value t122694[] = {({ const Value t122695[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122695, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t122693, NM(116), SITE(77964), t122694, uint32_t(2)); }); });
(void)({ const Value t122696 = P15_58310; ({ const Value t122697[] = {({ const Value t122698[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box4_742, undefined, t122698, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t122696, NM(117), SITE(77965), t122697, uint32_t(4)); }); });
(void)({ const Value t122699 = P15_58310; ({ const Value t122700[] = {({ const Value t122701[] = {TX(8302)}; call(G.shut_739, undefined, t122701, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t122699, NM(129), SITE(77966), t122700, uint32_t(3)); }); });
(void)({ const Value t122702 = P15_58310; ({ const Value t122703[] = {TX(279), ({ const Value t122704[] = {TX(8303)}; call(G.shut_739, undefined, t122704, uint32_t(1)); }), listed({Value(186.0), Value(34.0), Value(26.0)})}; invoke(t122702, NM(133), SITE(77967), t122703, uint32_t(3)); }); });
(void)({ const Value t122705 = P15_58310; ({ const Value t122706[] = {TX(143), ({ const Value t122707[] = {TX(8304)}; call(G.shut_739, undefined, t122707, uint32_t(1)); }), listed({Value(232.0), Value(78.0), Value(28.0)})}; invoke(t122705, NM(133), SITE(77968), t122706, uint32_t(3)); }); });
(void)({ const Value t122708 = P15_58310; ({ const Value t122709[] = {TX(60), ({ const Value t122710[] = {TX(8305)}; call(G.shut_739, undefined, t122710, uint32_t(1)); }), listed({Value(186.0), Value(24.0), Value(26.0)})}; invoke(t122708, NM(133), SITE(77969), t122709, uint32_t(3)); }); });
for (Walk t122711(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t122711.next();) { Value y_58315 = t122711.now();
(void)({ const Value t122712 = P15_58310; ({ const Value t122713[] = {glue({TX(133), y_58315, TX(8306)}), Value(0.22), TX(70), Value(0.32)}; invoke(t122712, NM(128), SITE(77970), t122713, uint32_t(4)); }); });
}
(void)({ const Value t122714 = P15_58310; ({ const Value t122715[] = {({ const Value t122716[] = {TX(8307)}; call(G.shut_739, undefined, t122716, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t122714, NM(135), SITE(77971), t122715, uint32_t(4)); }); });
Value B14_58313 = ({ const Value t122717[] = {TX(8308)}; call(G.half_737, undefined, t122717, uint32_t(1)); });
(void)({ const Value t122718 = P15_58310; ({ const Value t122719[] = {B14_58313}; invoke(t122718, NM(116), SITE(77972), t122719, uint32_t(1)); }); });
(void)({ const Value t122720 = P15_58310; ({ const Value t122721[] = {B14_58313, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.53), TX(281), Value(0.55)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.88), TX(113), Value(0.06)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122720, NM(127), SITE(77973), t122721, uint32_t(4)); }); });
(void)({ const Value t122722 = P15_58310; ({ const Value t122723[] = {({ const Value t122724[] = {TX(8309)}; call(G.arch_738, undefined, t122724, uint32_t(1)); }), Value(0.6), TX(123), Value(0.95)}; invoke(t122722, NM(117), SITE(77974), t122723, uint32_t(4)); }); });
(void)({ const Value t122725 = P15_58310; ({ const Value t122726[] = {({ const Value t122727[] = {TX(8310)}; call(G.arch_738, undefined, t122727, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t122725, NM(117), SITE(77975), t122726, uint32_t(4)); }); });
(void)({ const Value t122728 = P15_58310; ({ const Value t122729[] = {({ const Value t122730[] = {TX(8311)}; call(G.run2_740, undefined, t122730, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122728, NM(128), SITE(77976), t122729, uint32_t(4)); }); });
(void)({ const Value t122731 = P15_58310; ({ const Value t122732[] = {({ const Value t122733[] = {TX(8312)}; call(G.half_737, undefined, t122733, uint32_t(1)); }), TX(70)}; invoke(t122731, NM(116), SITE(77977), t122732, uint32_t(2)); }); });
(void)({ const Value t122734 = P15_58310; ({ const Value t122735[] = {TX(8313), Value(1.2), TX(281)}; invoke(t122734, NM(117), SITE(77978), t122735, uint32_t(3)); }); });
(void)({ const Value t122736 = P15_58310; ({ const Value t122737[] = {({ const Value t122738[] = {TX(8314)}; call(G.shut_739, undefined, t122738, uint32_t(1)); }), TX(70)}; invoke(t122736, NM(116), SITE(77979), t122737, uint32_t(2)); }); });
(void)({ const Value t122739 = P15_58310; ({ const Value t122740[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t122739, NM(153), SITE(77980), t122740, uint32_t(5)); }); });
(void)({ const Value t122741 = P15_58310; ({ const Value t122742[] = {({ const Value t122743[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov4_741, undefined, t122743, uint32_t(4)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t122741, NM(117), SITE(77981), t122742, uint32_t(4)); }); });
(void)({ const Value t122744 = P15_58310; ({ const Value t122745[] = {({ const Value t122746[] = {TX(8315)}; call(G.run2_740, undefined, t122746, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122744, NM(128), SITE(77982), t122745, uint32_t(4)); }); });
(void)({ const Value t122747 = P15_58310; ({ const Value t122748[] = {({ const Value t122749[] = {TX(8316)}; call(G.shut_739, undefined, t122749, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122747, NM(135), SITE(77983), t122748, uint32_t(4)); }); });
(void)({ const Value t122750 = P15_58310; ({ const Value t122751[] = {({ const Value t122752[] = {TX(8317)}; call(G.run2_740, undefined, t122752, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122750, NM(128), SITE(77984), t122751, uint32_t(4)); }); });
return undefined;
}
// dash 26140
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58380 = c[0]; 
Value d_58381 = ({ const Value t123415[] = {TX(8432)}; call(G.shut_739, undefined, t123415, uint32_t(1)); });
(void)({ const Value t123416 = P15_58380; ({ const Value t123417[] = {d_58381, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123416, NM(116), SITE(78203), t123417, uint32_t(2)); }); });
(void)({ const Value t123418 = P15_58380; ({ const Value t123419[] = {d_58381, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123418, NM(127), SITE(78204), t123419, uint32_t(4)); }); });
(void)({ const Value t123420 = P15_58380; ({ const Value t123421[] = {({ const Value t123422[] = {TX(8433)}; call(G.run2_740, undefined, t123422, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123420, NM(117), SITE(78205), t123421, uint32_t(4)); }); });
(void)({ const Value t123423 = P15_58380; ({ const Value t123424[] = {({ const Value t123425[] = {TX(8434)}; call(G.shut_739, undefined, t123425, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123423, NM(127), SITE(78206), t123424, uint32_t(4)); }); });
(void)({ const Value t123426 = P15_58380; ({ const Value t123427[] = {({ const Value t123428[] = {TX(8435)}; call(G.shut_739, undefined, t123428, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123426, NM(116), SITE(78207), t123427, uint32_t(2)); }); });
(void)({ const Value t123429 = P15_58380; ({ const Value t123430[] = {({ const Value t123431[] = {TX(8436)}; call(G.run2_740, undefined, t123431, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123429, NM(117), SITE(78208), t123430, uint32_t(4)); }); });
(void)({ const Value t123432 = P15_58380; ({ const Value t123433[] = {({ const Value t123434[] = {TX(8437)}; call(G.shut_739, undefined, t123434, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123432, NM(127), SITE(78209), t123433, uint32_t(4)); }); });
(void)({ const Value t123435 = P15_58380; ({ const Value t123436[] = {({ const Value t123437[] = {TX(8438)}; call(G.run2_740, undefined, t123437, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123435, NM(117), SITE(78210), t123436, uint32_t(4)); }); });
for (Walk t123438(listed({Value((-45.6)), Value((-32.6))})); t123438.next();) { Value x_58382 = t123438.now();
{
(void)({ const Value t123439 = P15_58380; ({ const Value t123440[] = {({ const Value t123441[] = {x_58382, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123441, uint32_t(3)); }), TX(70)}; invoke(t123439, NM(116), SITE(78211), t123440, uint32_t(2)); }); });
(void)({ const Value t123442 = P15_58380; ({ const Value t123443[] = {({ const Value t123444[] = {x_58382, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123444, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123442, NM(117), SITE(78212), t123443, uint32_t(4)); }); });
for (Walk t123445(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123445.next();) { Value y_58383 = t123445.now();
(void)({ const Value t123446 = P15_58380; ({ const Value t123447[] = {glue({TX(89), Value((num(x_58382) - 4.0)), TX(1), y_58383, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123446, NM(117), SITE(78213), t123447, uint32_t(4)); }); });
}
(void)({ const Value t123448 = P15_58380; ({ const Value t123449[] = {glue({TX(89), x_58382, TX(8439)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123448, NM(117), SITE(78214), t123449, uint32_t(4)); }); });
}
}
(void)({ const Value t123450 = P15_58380; ({ const Value t123451[] = {({ const Value t123452[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123452, uint32_t(3)); }), TX(59)}; invoke(t123450, NM(116), SITE(78215), t123451, uint32_t(2)); }); });
(void)({ const Value t123453 = P15_58380; ({ const Value t123454[] = {({ const Value t123455[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123455, uint32_t(5)); }), TX(70)}; invoke(t123453, NM(116), SITE(78216), t123454, uint32_t(2)); }); });
for (Walk t123456(listed({Value((-38.4)), Value((-41.0))})); t123456.next();) { Value y_58384 = t123456.now();
(void)({ const Value t123457 = P15_58380; ({ const Value t123458[] = {glue({TX(8440), y_58384, TX(8441)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123457, NM(117), SITE(78217), t123458, uint32_t(4)); }); });
}
(void)({ const Value t123459 = P15_58380; ({ const Value t123460[] = {({ const Value t123461[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123461, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123459, NM(116), SITE(78218), t123460, uint32_t(2)); }); });
(void)({ const Value t123462 = P15_58380; ({ const Value t123463[] = {({ const Value t123464[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123464, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123462, NM(116), SITE(78219), t123463, uint32_t(3)); }); });
(void)({ const Value t123465 = P15_58380; ({ const Value t123466[] = {({ const Value t123467[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123467, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123465, NM(116), SITE(78220), t123466, uint32_t(3)); }); });
(void)({ const Value t123468 = P15_58380; ({ const Value t123469[] = {({ const Value t123470[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123470, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123468, NM(116), SITE(78221), t123469, uint32_t(2)); }); });
(void)({ const Value t123471 = P15_58380; ({ const Value t123472[] = {({ const Value t123473[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123473, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123471, NM(116), SITE(78222), t123472, uint32_t(3)); }); });
(void)({ const Value t123474 = P15_58380; ({ const Value t123475[] = {({ const Value t123476[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123476, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123474, NM(116), SITE(78223), t123475, uint32_t(3)); }); });
(void)({ const Value t123477 = P15_58380; ({ const Value t123478[] = {({ const Value t123479[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123479, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123477, NM(116), SITE(78224), t123478, uint32_t(3)); }); });
(void)({ const Value t123480 = P15_58380; ({ const Value t123481[] = {({ const Value t123482[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123482, uint32_t(3)); }), TX(70)}; invoke(t123480, NM(116), SITE(78225), t123481, uint32_t(2)); }); });
(void)({ const Value t123483 = P15_58380; ({ const Value t123484[] = {({ const Value t123485[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123485, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123483, NM(117), SITE(78226), t123484, uint32_t(4)); }); });
for (Walk t123486(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123486.next();) { Value y_58385 = t123486.now();
(void)({ const Value t123487 = P15_58380; ({ const Value t123488[] = {glue({TX(8442), y_58385, TX(8443)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123487, NM(117), SITE(78227), t123488, uint32_t(4)); }); });
}
(void)({ const Value t123489 = P15_58380; ({ const Value t123490[] = {({ const Value t123491[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123491, uint32_t(3)); }), TX(70)}; invoke(t123489, NM(116), SITE(78228), t123490, uint32_t(2)); }); });
(void)({ const Value t123492 = P15_58380; ({ const Value t123493[] = {({ const Value t123494[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123494, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123492, NM(117), SITE(78229), t123493, uint32_t(4)); }); });
for (Walk t123495(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123495.next();) { Value y_58386 = t123495.now();
(void)({ const Value t123496 = P15_58380; ({ const Value t123497[] = {glue({TX(8444), y_58386, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123496, NM(117), SITE(78230), t123497, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 26415
Value w8752(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58416 = c[0]; 
Value b_58417 = ({ const Value t124028[] = {TX(8571)}; call(G.shut_739, undefined, t124028, uint32_t(1)); });
(void)({ const Value t124029 = P15_58416; ({ const Value t124030[] = {b_58417, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124029, NM(127), SITE(78403), t124030, uint32_t(4)); }); });
(void)({ const Value t124031 = P15_58416; ({ const Value t124032[] = {({ const Value t124033[] = {TX(8572)}; call(G.run2_740, undefined, t124033, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124031, NM(117), SITE(78404), t124032, uint32_t(4)); }); });
(void)({ const Value t124034 = P15_58416; ({ const Value t124035[] = {({ const Value t124036[] = {TX(8573)}; call(G.run2_740, undefined, t124036, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124034, NM(117), SITE(78405), t124035, uint32_t(4)); }); });
return undefined;
}
// draw 28196
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58766 = c[0]; 
(void)({ const Value t126566[] = {P15_58766, ({ const Value t126567[] = {TX(8981)}; call(G.run2_740, undefined, t126567, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126566, uint32_t(5)); });
(void)({ const Value t126568 = P15_58766; ({ const Value t126569[] = {({ const Value t126570[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126570, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126568, NM(129), SITE(79289), t126569, uint32_t(2)); }); });
(void)({ const Value t126571[] = {P15_58766, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126571, uint32_t(5)); });
(void)({ const Value t126572 = P15_58766; ({ const Value t126573[] = {({ const Value t126574[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126574, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126572, NM(129), SITE(79290), t126573, uint32_t(2)); }); });
(void)({ const Value t126575 = P15_58766; ({ const Value t126576[] = {({ const Value t126577[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126577, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126575, NM(128), SITE(79291), t126576, uint32_t(4)); }); });
(void)({ const Value t126578[] = {P15_58766, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126578, uint32_t(5)); });
{ double i_58767 = 0.0;
for (; (i_58767 < 8.0); (i_58767 = (i_58767 + 1.0))) {
(void)({ const Value t126580 = P15_58766; ({ const Value t126581[] = {glue({TX(89), Value((28.0 + (i_58767 * 1.9))), TX(1), ({ const Value t126582[] = {Value(((-2.9) - (i_58767 * 0.61)))}; call(G.R2_778, undefined, t126582, uint32_t(1)); }), TX(69), Value((27.0 + (i_58767 * 1.9))), TX(1), ({ const Value t126583[] = {Value(((-6.4) - (i_58767 * 0.61)))}; call(G.R2_778, undefined, t126583, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126580, NM(128), SITE(79292), t126581, uint32_t(4)); }); });
} }
return undefined;
}
// hull2 29768
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value p_59189 = c[0]; 
Value e_59190 = element(p_59189, (num(lengthOf(p_59189, SITE(80315))) - 1.0)); Value all6_59191 = ({ Arr* t129133 = array(2); spread(t129133, p_59189); spread(t129133, ({ const Value t129137 = ({ const Value t129136 = ({ const Value t129134 = p_59189; ({ const Value t129135[] = {Value(0.0), Value((-1.0))}; invoke(t129134, NM(74), SITE(80316), t129135, uint32_t(2)); }); }); invoke(t129136, NM(59), SITE(80317), nullptr, uint32_t(0)); }); ({ const Value t129138[] = {Value(function(w8915, "", 1, {}, 2))}; invoke(t129137, NM(16), SITE(80318), t129138, uint32_t(1)); }); })); Value{t129133}; });
if ((std::fabs(num(element(e_59190, 0.0))) > 0.01)) {
(void)({ const Value t129139 = all6_59191; ({ const Value t129140[] = {lengthOf(p_59189, SITE(80319)), Value(0.0), listed({Value((-num(element(e_59190, 0.0)))), element(e_59190, 1.0), element(e_59190, 2.0)})}; invoke(t129139, NM(526), SITE(80320), t129140, uint32_t(3)); }); });
}
Value s2_59192 = element(p_59189, 0.0);
return glue({TX(89), element(s2_59192, 0.0), TX(1), element(s2_59192, 1.0), ({ const Value t129141[] = {all6_59191}; call(G.seg_834, undefined, t129141, uint32_t(1)); }), TX(4007)});
}
// p 32032
Value f9021(double r4_59811, double t_59812, double c2_59807, double s2_59808) { 
return glue({({ const Value t133013 = Value(((r4_59811 * c2_59807) - (t_59812 * s2_59808))); ({ const Value t133014[] = {Value(2.0)}; invoke(t133013, NM(437), SITE(81825), t133014, uint32_t(1)); }); }), TX(1), ({ const Value t133015 = Value(((r4_59811 * s2_59808) + (t_59812 * c2_59807))); ({ const Value t133016[] = {Value(2.0)}; invoke(t133015, NM(437), SITE(81826), t133016, uint32_t(1)); }); })});
}
// dash 33822
Value w9081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60236 = c[0]; 
(void)({ const Value t136260 = P15_60236; ({ const Value t136261[] = {({ const Value t136262[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box4_742, undefined, t136262, uint32_t(5)); }), TX(70)}; invoke(t136260, NM(116), SITE(83043), t136261, uint32_t(2)); }); });
(void)({ const Value t136263 = P15_60236; ({ const Value t136264[] = {({ const Value t136265[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box4_742, undefined, t136265, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136263, NM(127), SITE(83044), t136264, uint32_t(4)); }); });
(void)({ const Value t136266 = P15_60236; ({ const Value t136267[] = {({ const Value t136268[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t136268, uint32_t(4)); }), TX(70)}; invoke(t136266, NM(116), SITE(83045), t136267, uint32_t(2)); }); });
Value d_60237 = ({ const Value t136269[] = {TX(10930)}; call(G.shut_739, undefined, t136269, uint32_t(1)); });
(void)({ const Value t136270 = P15_60236; ({ const Value t136271[] = {d_60237, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t136270, NM(116), SITE(83046), t136271, uint32_t(2)); }); });
(void)({ const Value t136272 = P15_60236; ({ const Value t136273[] = {d_60237, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t136272, NM(127), SITE(83047), t136273, uint32_t(4)); }); });
(void)({ const Value t136274 = P15_60236; ({ const Value t136275[] = {({ const Value t136276[] = {TX(10931)}; call(G.shut_739, undefined, t136276, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t136274, NM(116), SITE(83048), t136275, uint32_t(2)); }); });
(void)({ const Value t136277 = P15_60236; ({ const Value t136278[] = {({ const Value t136279[] = {TX(10932)}; call(G.shut_739, undefined, t136279, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t136277, NM(127), SITE(83049), t136278, uint32_t(4)); }); });
(void)({ const Value t136280 = P15_60236; ({ const Value t136281[] = {({ const Value t136282[] = {TX(10933)}; call(G.shut_739, undefined, t136282, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t136280, NM(127), SITE(83050), t136281, uint32_t(4)); }); });
{ double k_60239 = 0.0;
for (; (k_60239 < 6.0); (k_60239 = (k_60239 + 1.0))) {
{
double y_60240 = ((-21.8) - (k_60239 * 2.6)); Value e_60241 = ({ Value t136284 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t136284, k_60239); });
(void)({ const Value t136285 = P15_60236; ({ const Value t136286[] = {glue({TX(10934), Value(y_60240), TX(69), e_60241, TX(1), Value((y_60240 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t136285, NM(117), SITE(83051), t136286, uint32_t(4)); }); });
(void)({ const Value t136287 = P15_60236; ({ const Value t136288[] = {glue({TX(10934), Value((y_60240 - 0.9)), TX(69), e_60241, TX(1), Value((y_60240 - 1.4))}), Value(0.5), TX(70), Value(0.9)}; invoke(t136287, NM(117), SITE(83052), t136288, uint32_t(4)); }); });
}
} }
(void)({ const Value t136289 = P15_60236; ({ const Value t136290[] = {TX(10935), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t136289, NM(117), SITE(83053), t136290, uint32_t(4)); }); });
(void)({ const Value t136291 = P15_60236; ({ const Value t136292[] = {({ const Value t136293[] = {TX(10936)}; call(G.run2_740, undefined, t136293, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t136291, NM(117), SITE(83054), t136292, uint32_t(4)); }); });
(void)({ const Value t136294 = P15_60236; ({ const Value t136295[] = {({ const Value t136296[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box4_742, undefined, t136296, uint32_t(5)); }), TX(70)}; invoke(t136294, NM(116), SITE(83055), t136295, uint32_t(2)); }); });
(void)({ const Value t136297[] = {P15_60236, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t136297, uint32_t(7)); });
(void)({ const Value t136298 = P15_60236; ({ const Value t136299[] = {({ const Value t136300[] = {TX(10937)}; call(G.run2_740, undefined, t136300, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t136298, NM(117), SITE(83056), t136299, uint32_t(4)); }); });
(void)({ const Value t136301 = P15_60236; ({ const Value t136302[] = {({ const Value t136303[] = {TX(10938)}; call(G.shut_739, undefined, t136303, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t136301, NM(127), SITE(83057), t136302, uint32_t(4)); }); });
(void)({ const Value t136304 = P15_60236; ({ const Value t136305[] = {({ const Value t136306[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box4_742, undefined, t136306, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t136304, NM(116), SITE(83058), t136305, uint32_t(2)); }); });
(void)({ const Value t136307 = P15_60236; ({ const Value t136308[] = {({ const Value t136309[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136309, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136307, NM(116), SITE(83059), t136308, uint32_t(2)); }); });
(void)({ const Value t136310 = P15_60236; ({ const Value t136311[] = {({ const Value t136312[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov4_741, undefined, t136312, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t136310, NM(116), SITE(83060), t136311, uint32_t(2)); }); });
(void)({ const Value t136313 = P15_60236; ({ const Value t136314[] = {TX(10939), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t136313, NM(117), SITE(83061), t136314, uint32_t(4)); }); });
(void)({ const Value t136315 = P15_60236; ({ const Value t136316[] = {({ const Value t136317[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t136317, uint32_t(5)); }), TX(152)}; invoke(t136315, NM(116), SITE(83062), t136316, uint32_t(2)); }); });
for (Walk t136318(listed({Value(60.0), Value(64.4), Value(80.0)})); t136318.next();) { Value x_60242 = t136318.now();
(void)({ const Value t136319 = P15_60236; ({ const Value t136320[] = {({ const Value t136321[] = {x_60242, Value((-41.6)), Value(1.4)}; call(G.ov4_741, undefined, t136321, uint32_t(3)); }), TX(70)}; invoke(t136319, NM(116), SITE(83063), t136320, uint32_t(2)); }); });
}
(void)({ const Value t136322 = P15_60236; ({ const Value t136323[] = {({ const Value t136324[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box4_742, undefined, t136324, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t136322, NM(116), SITE(83064), t136323, uint32_t(3)); }); });
for (Walk t136325(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t136325.next();) { const Value t136326 = listOf(t136325.now()); Value x_60243 = element(t136326, 0.0); Value c3_60244 = element(t136326, 1.0);
{
(void)({ const Value t136327 = P15_60236; ({ const Value t136328[] = {({ const Value t136329[] = {x_60243, Value((-45.0)), Value(1.9)}; call(G.ov4_741, undefined, t136329, uint32_t(3)); }), TX(70)}; invoke(t136327, NM(116), SITE(83065), t136328, uint32_t(2)); }); });
(void)({ const Value t136330 = P15_60236; ({ const Value t136331[] = {({ const Value t136332[] = {x_60243, Value((-45.0)), Value(1.4)}; call(G.ov4_741, undefined, t136332, uint32_t(3)); }), c3_60244}; invoke(t136330, NM(116), SITE(83066), t136331, uint32_t(2)); }); });
}
}
Value c2_60238 = ({ const Value t136333[] = {TX(10940)}; call(G.shut_739, undefined, t136333, uint32_t(1)); });
(void)({ const Value t136334 = P15_60236; ({ const Value t136335[] = {c2_60238, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t136334, NM(116), SITE(83067), t136335, uint32_t(2)); }); });
(void)({ const Value t136336 = P15_60236; ({ const Value t136337[] = {c2_60238, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t136336, NM(127), SITE(83068), t136337, uint32_t(4)); }); });
(void)({ const Value t136338 = P15_60236; ({ const Value t136339[] = {({ const Value t136340[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136340, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t136338, NM(116), SITE(83069), t136339, uint32_t(2)); }); });
(void)({ const Value t136341 = P15_60236; ({ const Value t136342[] = {({ const Value t136343[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t136343, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t136341, NM(116), SITE(83070), t136342, uint32_t(3)); }); });
for (Walk t136344(listed({Value(44.4), Value(60.0)})); t136344.next();) { Value x_60245 = t136344.now();
(void)({ const Value t136345 = P15_60236; ({ const Value t136346[] = {({ const Value t136347[] = {x_60245, Value((-55.2)), Value(1.4)}; call(G.ov4_741, undefined, t136347, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t136345, NM(116), SITE(83071), t136346, uint32_t(2)); }); });
}
(void)({ const Value t136348 = P15_60236; ({ const Value t136349[] = {({ const Value t136350[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box4_742, undefined, t136350, uint32_t(5)); }), TX(70)}; invoke(t136348, NM(116), SITE(83072), t136349, uint32_t(2)); }); });
(void)({ const Value t136351 = P15_60236; ({ const Value t136352[] = {({ const Value t136353[] = {TX(10941)}; call(G.shut_739, undefined, t136353, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t136351, NM(127), SITE(83073), t136352, uint32_t(4)); }); });
(void)({ const Value t136354 = P15_60236; ({ const Value t136355[] = {TX(10942), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t136354, NM(117), SITE(83074), t136355, uint32_t(4)); }); });
(void)({ const Value t136356 = P15_60236; ({ const Value t136357[] = {({ const Value t136358[] = {TX(10943)}; call(G.shut_739, undefined, t136358, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t136356, NM(127), SITE(83075), t136357, uint32_t(4)); }); });
return undefined;
}
// na 37615
Value w9381(const Call& c) { (void)c;     Value p_61671 = c[0]; 
return ({ const Value t142052 = Value((num(p_61671) * 12.8)); ({ const Value t142053[] = {Value(2.0)}; invoke(t142052, NM(437), SITE(85280), t142053, uint32_t(1)); }); });
}
// function 38544
Value w9448(const Call& c) { (void)c;     Value p_61884 = c[0]; Value q2_61885 = c[1]; 
return Value(({ Value t142397 = element(p_61884, 0.0); (num(t142397) - num(element(q2_61885, 0.0))); }));
}
// win 41097
Value w9639(const Call& c) { (void)c;     Value P15_62904 = c[0]; Value a2_62905 = c[1]; Value b_62906 = c[2]; Value n3_62907 = c[3]; Value d_62908 = c[4]; Value w_62909 = c[5]; Value h4_62910 = c[6]; Value s2_62911 = c[7]; Value t144360 = c[8]; if (t144360.undef()) t144360 = Value(0.28); Value al_62912 = t144360; 
return ({ const Value t144361 = P15_62904; ({ const Value t144362[] = {a2_62905, b_62906, n3_62907, Value(1.0), d_62908, Value(0.0), w_62909, h4_62910, s2_62911, made(SHAPE(510), {Value(1.0), al_62912})}; invoke(t144361, NM(569), SITE(87018), t144362, uint32_t(10)); }); });
}
// draw 41147
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62954 = c[0]; Value r4_62955 = c[1]; Value s2_62956 = c[2]; 
for (Walk t144472(listed({Value(9.0), Value(37.0)})); t144472.next();) { Value a2_62957 = t144472.now();
{
(void)({ const Value t144473 = P15_62954; ({ const Value t144474[] = {a2_62957, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1208}; invoke(t144473, NM(570), SITE(87069), t144474, uint32_t(5)); }); });
(void)({ const Value t144475[] = {P15_62954, a2_62957, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1213}; call(G.tri_1218, undefined, t144475, uint32_t(6)); });
(void)({ const Value t144476[] = {P15_62954, add(a2_62957, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62956, a2_62957), Value(0.2)}; call(G.win_1219, undefined, t144476, uint32_t(9)); });
}
}
(void)({ const Value t144477 = P15_62954; ({ const Value t144478[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1208}; invoke(t144477, NM(476), SITE(87070), t144478, uint32_t(5)); }); });
(void)({ const Value t144479 = P15_62954; ({ const Value t144480[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1208}; invoke(t144479, NM(476), SITE(87071), t144480, uint32_t(5)); }); });
(void)({ const Value t144481[] = {P15_62954, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62956}; call(G.win_1219, undefined, t144481, uint32_t(8)); });
(void)({ const Value t144482 = P15_62954; ({ const Value t144483[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144484 = P15_62954; ({ const Value t144485[] = {G.LEAD_1213}; invoke(t144484, NM(565), SITE(87072), t144485, uint32_t(1)); }); })}; invoke(t144482, NM(562), SITE(87073), t144483, uint32_t(2)); }); });
(void)({ const Value t144486[] = {P15_62954, Value(26.0), Value(44.5)}; call(G.cross2_1220, undefined, t144486, uint32_t(3)); });
(void)({ const Value t144487[] = {P15_62954, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62956, Value(1.0))}; call(G.apse_1222, undefined, t144487, uint32_t(7)); });
(void)({ const Value t144488[] = {P15_62954, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1208, G.LEAD_1213, add(s2_62956, Value(2.0))}; call(G.apse_1222, undefined, t144488, uint32_t(7)); });
(void)({ const Value t144489 = P15_62954; ({ const Value t144490[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1208}; invoke(t144489, NM(570), SITE(87074), t144490, uint32_t(5)); }); });
(void)({ const Value t144491 = P15_62954; ({ const Value t144492[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144493 = P15_62954; ({ const Value t144494[] = {G.LEAD_1213}; invoke(t144493, NM(565), SITE(87075), t144494, uint32_t(1)); }); })}; invoke(t144491, NM(562), SITE(87076), t144492, uint32_t(2)); }); });
(void)({ const Value t144495[] = {P15_62954, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62956, Value(3.0))}; call(G.win_1219, undefined, t144495, uint32_t(8)); });
(void)({ const Value t144496 = P15_62954; ({ const Value t144497[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62954, NM(302), SITE(87077))))))}; invoke(t144496, NM(210), SITE(87078), t144497, uint32_t(3)); }); });
return undefined;
}
// promenade 41622
Value w9685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63131 = c[0]; Value l_63132 = c[1]; Value T6_63133 = c[2]; 
Value P15_63134 = f477(K2_63131, made(SHAPE(88), {get(element(l_63132, 0.0), NM(7), SITE(87343)), get(element(l_63132, 0.0), NM(8), SITE(87344)), get(T6_63133, NM(302), SITE(87345)), ({ const Value t144990[] = {K2_63131, get(T6_63133, NM(493), SITE(87346))}; call(G.matAt_1241, undefined, t144990, uint32_t(2)); }), get(T6_63133, NM(190), SITE(87347)), get(T6_63133, NM(61), SITE(87348))}), undefined); double w_63135 = ({ double t144994 = ({ Value t144993 = get(({ const Value t144991 = l_63132; ({ const Value t144992[] = {Value((-1.0))}; invoke(t144991, NM(81), SITE(87349), t144992, uint32_t(1)); }); }), NM(7), SITE(87350)); (num(t144993) - num(get(element(l_63132, 0.0), NM(7), SITE(87351)))); }); (t144994 / num(get(T6_63133, NM(302), SITE(87352)))); });
(void)({ const Value t144995 = P15_63134; ({ const Value t144996[] = {({ Arr* t144997 = array(3); t144997->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_63135), Value(1.05)})})); t144997->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_63135), Value(0.6)})})); spread(t144997, ({ const Value t144998 = l_63132; ({ const Value t144999[] = {Value(function(w9687, "", 1, {l_63132, T6_63133}, 2))}; invoke(t144998, NM(16), SITE(87353), t144999, uint32_t(1)); }); })); Value{t144997}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144995, NM(210), SITE(87354), t144996, uint32_t(3)); }); });
for (Walk t145000(l_63132); t145000.next();) { Value p_63139 = t145000.now();
{
if ((Jmod(num(get(p_63139, NM(495), SITE(87355))), 7.0) == 3.0)) {
{
double u_63140 = f9686(p_63139, l_63132, T6_63133);
(void)({ const Value t145001 = P15_63134; ({ const Value t145002[] = {listed({listed({listed({Value(u_63140), Value(0.0)}), listed({Value(u_63140), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t145001, NM(210), SITE(87356), t145002, uint32_t(3)); }); });
(void)({ const Value t145003 = P15_63134; ({ const Value t145004[] = {Value((u_63140 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t145003, NM(476), SITE(87357), t145004, uint32_t(5)); }); });
(void)({ const Value t145005 = P15_63134; ({ const Value t145006[] = {Value(u_63140), Value(4.8), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t145005, NM(133), SITE(87358), t145006, uint32_t(6)); }); });
(void)({ const Value t145007 = P15_63134; ({ const Value t145008[] = {Value(u_63140), Value(4.7), Value(3.6), G.WARM4_1157, Value(0.2), Value(0.4)}; invoke(t145007, NM(572), SITE(87359), t145008, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t145009 = (Jmod(num(get(p_63139, NM(495), SITE(87360))), 7.0) == 6.0); !t145009 ? Value(t145009) : Value(double(i32(num(get(T6_63133, NM(127), SITE(87361)))) & i32(1.0))); }))) {
(void)({ const Value t145010 = P15_63134; ({ const Value t145011[] = {Value(f9686(p_63139, l_63132, T6_63133)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_63139, NM(140), SITE(87362)))))), TX(225), Value(double(i32(num(({ Value t145012 = get(p_63139, NM(495), SITE(87363)); add(t145012, get(T6_63133, NM(127), SITE(87364))); }))) & i32(7.0)))}; invoke(t145010, NM(574), SITE(87365), t145011, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at19 41831
Value f9715(Value x_63317, double y_63318, Value u_63319) { 
return listed({Value((num(x_63317) * (1.0 - num(u_63319)))), Value((3.1 + ((y_63318 - 3.1) * (1.0 - num(u_63319)))))});
}
// hospice 42983
Value w9853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63890 = c[0]; Value i_63891 = c[1]; Value T6_63892 = c[2]; 
const Value t146978 = K2_63890; needObject(t146978); Value c2_63893 = get(t146978, NM(186), SITE(88632)); Value css12_63894 = get(t146978, NM(555), SITE(88633)); Value L5_63895 = get(t146978, NM(207), SITE(88634)); const Value t146979 = T6_63892; needObject(t146979); Value m3_63896 = get(t146979, NM(302), SITE(88635)); Value X_63897 = get(t146979, NM(477), SITE(88636)); Value y_63898 = get(t146979, NM(8), SITE(88637)); Value mat5_63899 = ({ const Value t146980[] = {K2_63890}; call(G.near2_1345, undefined, t146980, uint32_t(1)); }); double nw_63900 = (6.0 + Jmod(num(get(i_63891, NM(492), SITE(88638))), 4.0)); double nf_63901 = (2.0 + Jmod(double(i32(num(get(i_63891, NM(492), SITE(88639)))) >> (u32(2.0) & 31)), 3.0)); double w_63902 = (1.0 + (nw_63900 * 2.9)); double H0_63903 = (0.4 + (nf_63901 * 2.6)); double form2_63904 = Jmod(double(i32(num(get(i_63891, NM(492), SITE(88640)))) >> (u32(4.0) & 31)), 3.0); Value side8_63905 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_63904); Value shut3_63906 = ({ Value t146981 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t146981, Jmod(double(i32(num(get(i_63891, NM(492), SITE(88641)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t146982 = get(K2_63890, NM(190), SITE(88642)); set(c2_63893, NM(289), t146982, SITE(88643)); t146982; });
(void)({ const double t146983 = 1.0; set(c2_63893, NM(290), Value(t146983), SITE(88644)); t146983; });

(void)({ Value t146986 = ((form2_63904 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63903)}), listed({Value((w_63902 / 2.0)), Value((H0_63903 + (w_63902 * 0.2)))}), listed({Value(w_63902), Value(H0_63903)}), listed({Value(w_63902), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_63903)}), listed({Value(w_63902), Value(H0_63903)}), listed({Value(w_63902), Value(0.0)})})); f9854(t146986, ({ const Value t146984[] = {({ Value t146985 = G.PLASTER2_1342; element(t146985, Jmod(num(get(i_63891, NM(492), SITE(88645))), 4.0)); })}; call(mat5_63899, undefined, t146984, uint32_t(1)); }), c2_63893, X_63897, m3_63896, y_63898); });
(void)({ Value t146989 = ((form2_63904 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_63903 - 0.6))}), listed({Value((w_63902 / 2.0)), Value(((H0_63903 + (w_63902 * 0.2)) + 0.5))}), listed({Value((w_63902 + 1.0)), Value((H0_63903 - 0.6))}), listed({Value((w_63902 / 2.0)), Value(((H0_63903 + (w_63902 * 0.2)) - 0.5))})}) : ((form2_63904 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_63903 - 0.2))}), listed({Value(0.6), Value((H0_63903 + 2.6))}), listed({Value(2.4), Value((H0_63903 + 4.0))}), listed({Value((w_63902 - 2.4)), Value((H0_63903 + 4.0))}), listed({Value((w_63902 - 0.6)), Value((H0_63903 + 2.6))}), listed({Value((w_63902 + 0.5)), Value((H0_63903 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_63903 - 0.2))}), listed({Value(1.6), Value((H0_63903 + 3.4))}), listed({Value((w_63902 - 1.6)), Value((H0_63903 + 3.4))}), listed({Value((w_63902 + 0.8)), Value((H0_63903 - 0.2))})}))); f9854(t146989, (less(get(K2_63890, NM(613), SITE(88646)), Value(0.3), 1) ? ({ const Value t146987[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63899, undefined, t146987, uint32_t(1)); }) : ({ const Value t146988[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_63899, undefined, t146988, uint32_t(1)); })), c2_63893, X_63897, m3_63896, y_63898); });
(void)({ Value t146991 = listed({listed({Value(w_63902), Value(0.0)}), listed({Value(w_63902), Value(3.2)}), listed({Value((w_63902 + 7.0)), Value(3.2)}), listed({Value((w_63902 + 7.0)), Value(0.0)})}); f9854(t146991, ({ const Value t146990[] = {side8_63905}; call(mat5_63899, undefined, t146990, uint32_t(1)); }), c2_63893, X_63897, m3_63896, y_63898); });
{ double f3_63913 = 0.0;
for (; (f3_63913 < nf_63901); (f3_63913 = (f3_63913 + 1.0))) {
{ double e_63914 = 0.0;
for (; (e_63914 < nw_63900); (e_63914 = (e_63914 + 1.0))) {
{
(void)({ const Value t147004 = ({ const Value t146994[] = {({ const Value t146995[] = {K2_63890, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t146996 = L5_63895; ({ const Value t146997[] = {({ const Value t146998 = T6_63892; ({ const Value t146999[] = {Value(4.0), Value(({ double t147000 = (e_63914 * 3.0); (t147000 + f3_63913); }))}; invoke(t146998, NM(61), SITE(88647), t146999, uint32_t(2)); }); }), ({ const Value t147001 = T6_63892; ({ const Value t147002[] = {Value(14.0), Value(({ double t147003 = (e_63914 * 3.0); (t147003 + f3_63913); }))}; invoke(t147001, NM(61), SITE(88648), t147002, uint32_t(2)); }); })}; invoke(t146996, NM(154), SITE(88649), t146997, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146995, uint32_t(3)); })}; call(css12_63894, undefined, t146994, uint32_t(1)); }); set(c2_63893, NM(27), t147004, SITE(88650)); t147004; });
(void)({ const Value t147005 = c2_63893; ({ const Value t147006[] = {add(X_63897, Value(((1.2 + (e_63914 * 2.9)) * num(m3_63896)))), Value((num(y_63898) - ((2.2 + (f3_63913 * 2.6)) * num(m3_63896)))), Value((1.0 * num(m3_63896))), Value((1.3 * num(m3_63896)))}; invoke(t147005, NM(46), SITE(88651), t147006, uint32_t(4)); }); });
(void)({ const Value t147008 = ({ const Value t147007[] = {shut3_63906}; call(mat5_63899, undefined, t147007, uint32_t(1)); }); set(c2_63893, NM(27), t147008, SITE(88652)); t147008; });
(void)({ const Value t147009 = c2_63893; ({ const Value t147010[] = {add(X_63897, Value(((0.75 + (e_63914 * 2.9)) * num(m3_63896)))), Value((num(y_63898) - ((2.2 + (f3_63913 * 2.6)) * num(m3_63896)))), Value((0.38 * num(m3_63896))), Value((1.3 * num(m3_63896)))}; invoke(t147009, NM(46), SITE(88653), t147010, uint32_t(4)); }); });
(void)({ const Value t147011 = c2_63893; ({ const Value t147012[] = {add(X_63897, Value(((2.27 + (e_63914 * 2.9)) * num(m3_63896)))), Value((num(y_63898) - ((2.2 + (f3_63913 * 2.6)) * num(m3_63896)))), Value((0.38 * num(m3_63896))), Value((1.3 * num(m3_63896)))}; invoke(t147011, NM(46), SITE(88654), t147012, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t147015 = ({ const Value t147013 = K2_63890; ({ const Value t147014[] = {Value(Jmin(15.0, (1.9 * num(m3_63896)))), Value(700.0)}; invoke(t147013, NM(586), SITE(88655), t147014, uint32_t(2)); }); }); set(c2_63893, NM(26), t147015, SITE(88656)); t147015; });
(void)({ const Value t147018 = (less(get(K2_63890, NM(613), SITE(88657)), Value(0.3), 1) ? ({ const Value t147016[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_63899, undefined, t147016, uint32_t(1)); }) : ({ const Value t147017[] = {((form2_63904 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_63899, undefined, t147017, uint32_t(1)); })); set(c2_63893, NM(27), t147018, SITE(88658)); t147018; });
(void)({ const Value t147019 = TX(11); set(c2_63893, NM(31), t147019, SITE(88659)); t147019; });
(void)({ const Value t147020 = c2_63893; ({ const Value t147021[] = {({ Value t147022 = listed({TX(11680), TX(11681), TX(11682), TX(11683), TX(11684)}); element(t147022, Jmod(num(get(i_63891, NM(492), SITE(88660))), 5.0)); }), add(X_63897, Value(((w_63902 / 2.0) * num(m3_63896)))), Value((num(y_63898) - (((form2_63904 == 1.0) ? (H0_63903 - 0.1) : (H0_63903 + 0.8)) * num(m3_63896))))}; invoke(t147020, NM(33), SITE(88661), t147021, uint32_t(3)); }); });
(void)({ const Value t147023 = TX(13); set(c2_63893, NM(31), t147023, SITE(88662)); t147023; });
(void)({ const Value t147025 = ({ const Value t147024[] = {G.WARM7_1340, Value((0.25 + (0.6 * num(get(L5_63895, NM(65), SITE(88663))))))}; call(css12_63894, undefined, t147024, uint32_t(2)); }); set(c2_63893, NM(27), t147025, SITE(88664)); t147025; });
(void)({ const Value t147026 = c2_63893; ({ const Value t147027[] = {add(X_63897, Value(((w_63902 + 1.0) * num(m3_63896)))), Value((num(y_63898) - (2.5 * num(m3_63896)))), Value((5.0 * num(m3_63896))), Value((1.5 * num(m3_63896)))}; invoke(t147026, NM(46), SITE(88665), t147027, uint32_t(4)); }); });
(void)({ double t147028 = (num(X_63897) - (3.0 * num(m3_63896))); f582(K2_63890, Value(t147028), y_63898, m3_63896, 8.0, get(i_63891, NM(492), SITE(88666))); });
(void)({ double t147029 = (num(X_63897) - (5.5 * num(m3_63896))); f582(K2_63890, Value(t147029), y_63898, m3_63896, 8.0, add(get(i_63891, NM(492), SITE(88667)), Value(1.0))); });
if (less(get(K2_63890, NM(613), SITE(88668)), Value(0.6), 0)) {
{
Value P15_63915 = get(get(get(get(K2_63890, NM(500), SITE(88669)), NM(104), SITE(88670)), NM(827), SITE(88671)), NM(193), SITE(88672)); Value H7_63916 = Value(function(w9856, "H7", 1, {K2_63890, i_63891}, 2));
{ double e_63918 = 0.0;
for (; (e_63918 < 5.0); (e_63918 = (e_63918 + 1.0))) {
{
Value k_63919 = ({ Value t147032 = listed({TX(1738), TX(259), TX(138), TX(187), TX(2164)}); element(t147032, Jmod(num(({ double t147031 = e_63918; add(Value(t147031), get(i_63891, NM(492), SITE(88673))); })), 5.0)); });
if (!equal(k_63919, TX(2164))) {
(void)({ const Value t147033 = K2_63890; ({ const Value t147034[] = {made(SHAPE(520), {k_63919, ({ Value t147035 = add(get(i_63891, NM(103), SITE(88674)), Value(11.0)); add(t147035, Value((e_63918 * 5.6))); }), Value((truthy(double(i32(e_63918) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_63915, ({ Value t147037 = ({ double t147036 = (e_63918 * 5.0); add(Value(t147036), get(i_63891, NM(492), SITE(88675))); }); Jmod(num(t147037), num(lengthOf(P15_63915, SITE(88676)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_63891, NM(493), SITE(88677))) - 3.0)), H7_63916}; invoke(t147033, NM(1596), SITE(88678), t147034, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_63920 = 0.0;
for (; (e_63920 < 6.0); (e_63920 = (e_63920 + 1.0))) {
if (({ Value t147041 = get(L5_63895, NM(630), SITE(88679)); less(t147041, Value(((-1.0) - (5.0 * num(({ const Value t147039 = T6_63892; ({ const Value t147040[] = {Value(8.0), Value(e_63920)}; invoke(t147039, NM(61), SITE(88680), t147040, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_63921 = ({ const Value t147042[] = {K2_63890, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t147043 = T6_63892; ({ const Value t147044[] = {Value(9.0), Value(e_63920)}; invoke(t147043, NM(61), SITE(88681), t147044, uint32_t(2)); }); })) * 2.0))}; call(G.loop_1348, undefined, t147042, uint32_t(5)); });
(void)({ const Value t147045 = K2_63890; ({ const Value t147046[] = {({ Value t147048 = ({ Value t147047 = add(get(i_63891, NM(103), SITE(88682)), Value(2.0)); add(t147047, Value((e_63920 * 5.0))); }); add(t147048, (truthy(double(i32(e_63920) & i32(1.0))) ? get(a2_63921, NM(7), SITE(88683)) : Value(0.0))); }), Value((num(get(i_63891, NM(493), SITE(88684))) - 4.2)), ({ Obj* t147049 = object(6); copyInto(t147049, ({ const Value t147050 = K2_63890; ({ const Value t147051[] = {({ Value t147052 = get(i_63891, NM(492), SITE(88685)); add(t147052, Value(e_63920)); })}; invoke(t147050, NM(631), SITE(88686), t147051, uint32_t(1)); }); })); t147049->put(NM(370), get(a2_63921, NM(370), SITE(88687))); t147049->put(NM(496), (truthy(double(i32(e_63920) & i32(1.0))) ? Value(((num(get(a2_63921, NM(474), SITE(88688))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t147049->put(NM(361), (truthy(double(i32(e_63920) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t147053 = listed({TX(1074), TX(1075), TX(498)}); element(t147053, Jmod(e_63920, 3.0)); }), TX(498)) ? TX(498) : TX(500)))); t147049->put(NM(84), ({ Value t147054 = listed({TX(1074), ({ 0.0; undefined; }), TX(1075)}); element(t147054, Jmod(e_63920, 3.0)); })); t147049->put(NM(297), Value(Jmod(e_63920, 3.0))); Value{t147049}; })}; invoke(t147045, NM(505), SITE(88689), t147046, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// postbox 44157
Value w9937(const Call& c) { (void)c;     Value K2_64480 = c[0]; Value q2_64481 = c[1]; Value T6_64482 = c[2]; 
const Value t148839 = K2_64480; needObject(t148839); Value c2_64483 = get(t148839, NM(186), SITE(89989)); const Value t148840 = T6_64482; needObject(t148840); Value x_64484 = get(t148840, NM(7), SITE(89990)); Value y_64485 = get(t148840, NM(8), SITE(89991)); Value m3_64486 = get(t148840, NM(302), SITE(89992));
(void)({ const Value t148843 = ({ const Value t148841 = T6_64482; ({ const Value t148842[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148841, NM(204), SITE(89993), t148842, uint32_t(1)); }); }); set(c2_64483, NM(27), t148843, SITE(89994)); t148843; });
(void)({ const Value t148844 = get(T6_64482, NM(190), SITE(89995)); set(c2_64483, NM(289), t148844, SITE(89996)); t148844; });
(void)({ const double t148845 = 0.9; set(c2_64483, NM(290), Value(t148845), SITE(89997)); t148845; });
(void)({ const Value t148846 = c2_64483; invoke(t148846, NM(119), SITE(89998), nullptr, uint32_t(0)); });
(void)({ const Value t148847 = c2_64483; ({ const Value t148848[] = {Value((num(x_64484) - (0.3 * num(m3_64486)))), Value((num(y_64485) - (1.5 * num(m3_64486)))), Value((0.6 * num(m3_64486))), Value((0.8 * num(m3_64486)))}; invoke(t148847, NM(120), SITE(89999), t148848, uint32_t(4)); }); });
(void)({ const Value t148849 = c2_64483; invoke(t148849, NM(204), SITE(90000), nullptr, uint32_t(0)); });
(void)({ const Value t148850 = c2_64483; invoke(t148850, NM(291), SITE(90001), nullptr, uint32_t(0)); });
(void)({ const Value t148851 = c2_64483; invoke(t148851, NM(119), SITE(90002), nullptr, uint32_t(0)); });
(void)({ const Value t148852 = c2_64483; ({ const Value t148853[] = {x_64484, Value((num(y_64485) - (0.7 * num(m3_64486))))}; invoke(t148852, NM(326), SITE(90003), t148853, uint32_t(2)); }); });
(void)({ const Value t148854 = c2_64483; ({ const Value t148855[] = {x_64484, y_64485}; invoke(t148854, NM(276), SITE(90004), t148855, uint32_t(2)); }); });
(void)({ const Value t148856 = c2_64483; ({ const Value t148857[] = {Value((num(x_64484) - (0.2 * num(m3_64486)))), Value((num(y_64485) - (1.32 * num(m3_64486))))}; invoke(t148856, NM(326), SITE(90005), t148857, uint32_t(2)); }); });
(void)({ const Value t148858 = c2_64483; ({ const Value t148859[] = {add(x_64484, Value((0.2 * num(m3_64486)))), Value((num(y_64485) - (1.32 * num(m3_64486))))}; invoke(t148858, NM(276), SITE(90006), t148859, uint32_t(2)); }); });
(void)({ const Value t148860 = c2_64483; invoke(t148860, NM(291), SITE(90007), nullptr, uint32_t(0)); });
if (less(m3_64486, Value(5.0), 1)) {
{
(void)({ const Value t148863 = ({ const Value t148861 = T6_64482; ({ const Value t148862[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148861, NM(204), SITE(90008), t148862, uint32_t(1)); }); }); set(c2_64483, NM(27), t148863, SITE(90009)); t148863; });
(void)({ const Value t148864 = c2_64483; ({ const Value t148865[] = {Value((num(x_64484) - (0.16 * num(m3_64486)))), Value((num(y_64485) - (1.14 * num(m3_64486)))), Value((0.32 * num(m3_64486))), Value((0.22 * num(m3_64486)))}; invoke(t148864, NM(46), SITE(90010), t148865, uint32_t(4)); }); });
}
}
(void)({ const Value t148866 = K2_64480; ({ const Value t148867[] = {add(get(q2_64481, NM(103), SITE(90011)), Value(1.1)), get(q2_64481, NM(493), SITE(90012)), ({ Obj* t148868 = object(3); copyInto(t148868, ({ const Value t148869 = K2_64480; ({ const Value t148870[] = {get(q2_64481, NM(495), SITE(90013))}; invoke(t148869, NM(631), SITE(90014), t148870, uint32_t(1)); }); })); t148868->put(NM(370), Value((-1.0))); t148868->put(NM(361), TX(530)); Value{t148868}; })}; invoke(t148866, NM(505), SITE(90015), t148867, uint32_t(3)); }); });
return undefined;
}
// solarfield 45315
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65020 = c[0]; Value i_65021 = c[1]; Value T6_65022 = c[2]; 
double n3_65023 = 5.0;
{ double e_65025 = (n3_65023 - 1.0);
for (; (e_65025 >= 0.0); (e_65025 = (e_65025 - 1.0))) {
{
Value z_65026 = ({ Value t150461 = get(i_65021, NM(493), SITE(91035)); add(t150461, Value((e_65025 * 9.0))); }); double m3_65027 = ({ Value t150462 = get(K2_65020, NM(116), SITE(91036)); (num(t150462) / num(add(z_65026, get(K2_65020, NM(587), SITE(91037))))); }); Value y_65028 = ({ const Value t150463 = K2_65020; ({ const Value t150464[] = {({ const Value t150465 = get(K2_65020, NM(104), SITE(91038)); ({ const Value t150466[] = {get(i_65021, NM(103), SITE(91039)), z_65026}; invoke(t150465, NM(81), SITE(91040), t150466, uint32_t(2)); }); }), z_65026}; invoke(t150463, NM(593), SITE(91041), t150464, uint32_t(2)); }); }); Value P16_65029 = f477(K2_65020, ({ Obj* t150467 = object(4); copyInto(t150467, T6_65022); t150467->put(NM(302), Value(m3_65027)); t150467->put(NM(477), ({ const Value t150468 = K2_65020; ({ const Value t150469[] = {get(i_65021, NM(103), SITE(91042)), z_65026}; invoke(t150468, NM(592), SITE(91043), t150469, uint32_t(2)); }); })); t150467->put(NM(8), y_65028); Value{t150467}; }), undefined); double W9_65030 = (66.0 + (12.0 * num(({ const Value t150470 = T6_65022; ({ const Value t150471[] = {Value(1.0)}; invoke(t150470, NM(61), SITE(91044), t150471, uint32_t(1)); }); }))));
(void)({ const Value t150472 = P16_65029; ({ const Value t150473[] = {({ const Value t150474 = global(NM(122), SITE(91045)); ({ const Value t150475[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9999, "", 2, {Value(W9_65030)}, 2))}; invoke(t150474, NM(123), SITE(91046), t150475, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t150472, NM(210), SITE(91047), t150473, uint32_t(3)); }); });
Value g_65031 = ({ const Value t150476 = K2_65020; ({ const Value t150477[] = {({ const Value t150478 = K2_65020; ({ const Value t150479[] = {({ const Value t150480 = K2_65020; ({ const Value t150481[] = {({ const Value t150482 = get(K2_65020, NM(207), SITE(91048)); ({ const Value t150483[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t150482, NM(193), SITE(91049), t150483, uint32_t(1)); }); }), get(get(K2_65020, NM(207), SITE(91050)), NM(579), SITE(91051)), Value((0.22 + (0.3 * num(get(get(K2_65020, NM(207), SITE(91052)), NM(585), SITE(91053))))))}; invoke(t150480, NM(556), SITE(91054), t150481, uint32_t(3)); }); }), get(get(K2_65020, NM(207), SITE(91055)), NM(104), SITE(91056)), Value((0.4 * num(get(get(K2_65020, NM(207), SITE(91057)), NM(65), SITE(91058)))))}; invoke(t150478, NM(556), SITE(91059), t150479, uint32_t(3)); }); })}; invoke(t150476, NM(555), SITE(91060), t150477, uint32_t(1)); }); });
(void)({ const Value t150484 = P16_65029; ({ const Value t150485[] = {listed({listed({Value((-W9_65030)), Value(0.7)}), listed({Value(((-W9_65030) + 0.8)), Value(2.7)}), listed({Value((W9_65030 + 0.8)), Value(2.7)}), listed({Value(W9_65030), Value(0.7)})}), (less(get(K2_65020, NM(613), SITE(91061)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_65031)}; invoke(t150484, NM(562), SITE(91062), t150485, uint32_t(2)); }); });
if ((m3_65027 > 1.2)) {
(void)({ const Value t150486 = P16_65029; ({ const Value t150487[] = {({ Arr* t150488 = array(2); spread(t150488, ({ const Value t150489 = global(NM(122), SITE(91063)); ({ const Value t150490[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10000, "", 2, {Value(W9_65030)}, 2))}; invoke(t150489, NM(123), SITE(91064), t150490, uint32_t(2)); }); })); t150488->push(listed({listed({Value(((-W9_65030) + 0.4)), Value(1.7)}), listed({Value((W9_65030 + 0.4)), Value(1.7)})})); Value{t150488}; }), ({ const Value t150491 = K2_65020; ({ const Value t150492[] = {G.WHITE3_1156, Value(0.28)}; invoke(t150491, NM(555), SITE(91065), t150492, uint32_t(2)); }); }), Value(0.6)}; invoke(t150486, NM(210), SITE(91066), t150487, uint32_t(3)); }); });
}
}
} }
Value P15_65024 = f477(K2_65020, T6_65022, undefined);
(void)({ const Value t150493 = P15_65024; ({ const Value t150494[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t150493, NM(476), SITE(91067), t150494, uint32_t(5)); }); });
return undefined;
}
// logistics 45639
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65207 = c[0]; Value i_65208 = c[1]; Value T6_65209 = c[2]; 
Value P15_65210 = f477(K2_65207, T6_65209, made(SHAPE(1529), {Value(1.0)})); double W9_65211 = 96.0; Value q2_65212 = ({ Value t151059 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t151059, double(i32((num(({ const Value t151057 = T6_65209; ({ const Value t151058[] = {Value(1.0)}; invoke(t151057, NM(61), SITE(91400), t151058, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t151060 = P15_65210; ({ const Value t151061[] = {Value((-W9_65211)), Value((-0.4)), Value((W9_65211 * 2.0)), Value(12.6), q2_65212}; invoke(t151060, NM(476), SITE(91401), t151061, uint32_t(5)); }); });
(void)({ const Value t151062 = P15_65210; ({ const Value t151063[] = {Value((-W9_65211)), Value(10.4), Value((W9_65211 * 2.0)), Value(1.8), ({ Value t151066 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t151066, double(i32((num(({ const Value t151064 = T6_65209; ({ const Value t151065[] = {Value(2.0)}; invoke(t151064, NM(61), SITE(91402), t151065, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t151062, NM(476), SITE(91403), t151063, uint32_t(6)); }); });
(void)({ const Value t151067 = P15_65210; ({ const Value t151068[] = {({ const Value t151069 = global(NM(122), SITE(91404)); ({ const Value t151070[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w10020, "", 2, {Value(W9_65211)}, 2))}; invoke(t151069, NM(123), SITE(91405), t151070, uint32_t(2)); }); }), ({ const Value t151071 = K2_65207; ({ const Value t151072[] = {G.BLACK3_1158, Value(0.12)}; invoke(t151071, NM(555), SITE(91406), t151072, uint32_t(2)); }); }), Value(0.6)}; invoke(t151067, NM(210), SITE(91407), t151068, uint32_t(3)); }); });
(void)({ const Value t151073 = P15_65210; ({ const Value t151074[] = {Value((W9_65211 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t151073, NM(476), SITE(91408), t151074, uint32_t(5)); }); });
(void)({ const Value t151075 = P15_65210; ({ const Value t151076[] = {Value((W9_65211 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_65208, NM(492), SITE(91409))}; invoke(t151075, NM(569), SITE(91410), t151076, uint32_t(9)); }); });
{ double e_65216 = 0.0;
for (; (e_65216 < 17.0); (e_65216 = (e_65216 + 1.0))) {
{
double a2_65217 = (((-W9_65211) + 5.0) + (e_65216 * 9.6)); Value open11_65218 = ({ const Value t151078 = T6_65209; ({ const Value t151079[] = {Value(3.0), Value(e_65216)}; invoke(t151078, NM(61), SITE(91411), t151079, uint32_t(2)); }); });
(void)({ const Value t151080 = P15_65210; ({ const Value t151081[] = {Value(a2_65217), Value(0.9), Value(3.4), Value(3.4), (less(open11_65218, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t151080, NM(476), SITE(91412), t151081, uint32_t(5)); }); });
if (less(({ const Value t151082 = T6_65209; ({ const Value t151083[] = {Value(4.0), Value(e_65216)}; invoke(t151082, NM(61), SITE(91413), t151083, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t151084 = P15_65210; ({ const Value t151085[] = {Value((a2_65217 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t151088 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151088, double(i32((num(({ const Value t151086 = T6_65209; ({ const Value t151087[] = {Value(5.0), Value(e_65216)}; invoke(t151086, NM(61), SITE(91414), t151087, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t151084, NM(476), SITE(91415), t151085, uint32_t(5)); }); });
(void)({ const Value t151089 = P15_65210; ({ const Value t151090[] = {listed({listed({listed({Value((a2_65217 + 0.4)), Value(0.1)}), listed({Value((a2_65217 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_65217 + 3.0)), Value(0.1)}), listed({Value((a2_65217 + 3.0)), Value(1.0)})})}), get(P15_65210, NM(190), SITE(91416)), Value(1.0)}; invoke(t151089, NM(210), SITE(91417), t151090, uint32_t(3)); }); });
}
}
(void)({ const Value t151091 = P15_65210; ({ const Value t151092[] = {Value((a2_65217 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t151091, NM(133), SITE(91418), t151092, uint32_t(5)); }); });
}
} }
Value x_65213 = ({ const Value t151093[] = {K2_65207, Value(70.0), Value(3.0), Value((num(({ const Value t151094 = T6_65209; ({ const Value t151095[] = {Value(6.0)}; invoke(t151094, NM(61), SITE(91419), t151095, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t151093, uint32_t(4)); });
(void)({ const Value t151096 = P15_65210; ({ const Value t151097[] = {Value((num(get(x_65213, NM(7), SITE(91420))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t151096, NM(476), SITE(91421), t151097, uint32_t(5)); }); });
(void)({ const Value t151098 = P15_65210; ({ const Value t151099[] = {(less(get(x_65213, NM(370), SITE(91424)), Value(0.0), 1) ? add(get(x_65213, NM(7), SITE(91422)), Value(6.3)) : Value((num(get(x_65213, NM(7), SITE(91423))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t151098, NM(476), SITE(91425), t151099, uint32_t(5)); }); });
return undefined;
}
// foothills 45954
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value X_65426 = c[0]; Value z_65427 = c[1]; Value base11_65428 = c[2]; Value k_65429 = c[3]; Value sd_65430 = c[4]; 
Value q2_65431 = ({ const Value t151694[] = {sd_65430, add(k_65429, Value(40.0)), Value((num(X_65426) / ((num(z_65427) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151694, uint32_t(3)); }); Value R6_65432 = ({ const Value t151695[] = {sd_65430, k_65429, Value((num(X_65426) / ((num(z_65427) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151695, uint32_t(3)); }); double off3_65433 = Jmax(0.0, (num(z_65427) - 36.0));
if (less(z_65427, Value(5000.0), 0)) {
return Value(({ Value t151697 = add(base11_65428, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65433)) / 92.0)))) * (({ double t151696 = (num(R6_65432) * 1.05); (t151696 + (num(q2_65431) * 0.3)); }) + 0.2)))); (num(t151697) - (num(z_65427) * 0.0015)); }));
}
double r4_65434 = (1.0 - std::fabs(num(({ const Value t151698[] = {sd_65430, k_65429, Value((num(X_65426) / ((num(z_65427) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151698, uint32_t(3)); })))); double r22_65435 = (1.0 - std::fabs(num(({ const Value t151699[] = {sd_65430, add(k_65429, Value(40.0)), Value((num(X_65426) / ((num(z_65427) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151699, uint32_t(3)); })))); double r32_65436 = (1.0 - std::fabs(num(({ const Value t151700[] = {sd_65430, add(k_65429, Value(60.0)), Value((num(X_65426) / ((num(z_65427) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151700, uint32_t(3)); }))));
return add(base11_65428, Value((less(z_65427, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65434) * r4_65434)) + (120.0 * r22_65435)) : (less(z_65427, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65434) * r4_65434)) + ((460.0 * r22_65435) * r22_65435)) + (110.0 * r32_65436)) : (((1250.0 + ((1650.0 * r4_65434) * r4_65434)) + ((620.0 * r22_65435) * r22_65435)) + (170.0 * r32_65436))))));
}
// dusk 46792
Value w10131(const Call& c) { (void)c;     Value e_65832 = c[0]; 
return Value(less(get(e_65832, NM(65), SITE(92318)), Value(0.25), 1));
}
// fruitstall 47456
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65994 = c[0]; Value q2_65995 = c[1]; Value T6_65996 = c[2]; 
Value P15_65997 = f477(K2_65994, T6_65996, undefined); Value doy_65998 = ({ const Value t152879[] = {K2_65994}; call(G.doyOf_1165, undefined, t152879, uint32_t(1)); }); Value what_65999 = ((less(doy_65998, Value(140.0), 1) && less(doy_65998, Value(176.0), 0)) ? listed({TX(11756), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65998, Value(215.0), 0) && less(doy_65998, Value(140.0), 1)) ? listed({TX(11757), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65998, Value(245.0), 0) && less(doy_65998, Value(140.0), 1)) ? listed({TX(11758), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65998, Value(90.0), 1) && less(doy_65998, Value(141.0), 0)) ? listed({TX(11759), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11760), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152880 = T6_65996; ({ const Value t152881[] = {get(T6_65996, NM(7), SITE(92537)), get(T6_65996, NM(8), SITE(92538)), Value(2.0)}; invoke(t152880, NM(239), SITE(92539), t152881, uint32_t(3)); }); });
(void)({ const Value t152882 = P15_65997; ({ const Value t152883[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152882, NM(476), SITE(92540), t152883, uint32_t(5)); }); });
{ double e_66000 = 0.0;
for (; (e_66000 < 6.0); (e_66000 = (e_66000 + 1.0))) {
{
(void)({ const Value t152885 = P15_65997; ({ const Value t152886[] = {Value(((-1.7) + (e_66000 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152885, NM(476), SITE(92541), t152886, uint32_t(6)); }); });
(void)({ const Value t152887 = P15_65997; ({ const Value t152888[] = {Value(((-1.45) + (e_66000 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65999, 1.0), Value(false)}; invoke(t152887, NM(564), SITE(92542), t152888, uint32_t(6)); }); });
}
} }
(void)({ const Value t152889 = P15_65997; ({ const Value t152890[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65997, NM(190), SITE(92543)), Value(1.2)}; invoke(t152889, NM(210), SITE(92544), t152890, uint32_t(3)); }); });
(void)({ const Value t152891[] = {P15_65997, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1447, undefined, t152891, uint32_t(9)); });
(void)({ const Value t152892 = P15_65997; ({ const Value t152893[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65997, NM(302), SITE(92545))))))}; invoke(t152892, NM(210), SITE(92546), t152893, uint32_t(3)); }); });
(void)({ const Value t152894 = P15_65997; ({ const Value t152895[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152894, NM(476), SITE(92547), t152895, uint32_t(5)); }); });
(void)({ const Value t152896 = P15_65997; ({ const Value t152897[] = {element(what_65999, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152896, NM(39), SITE(92548), t152897, uint32_t(4)); }); });
if (truthy(({ const bool t152901 = less(({ const Value t152898 = T6_65996; ({ const Value t152899[] = {Value(3.0)}; invoke(t152898, NM(61), SITE(92549), t152899, uint32_t(1)); }); }), Value(0.6), 0); !t152901 ? Value(t152901) : ({ const Value t152900[] = {K2_65994}; call(G.out_1443, undefined, t152900, uint32_t(1)); }); }))) {
{
(void)({ const Value t152902[] = {K2_65994, q2_65995, Value((-2.6)), made(SHAPE(272), {Value(1.0)})}; call(G.one5_1445, undefined, t152902, uint32_t(4)); });
if (less(({ const Value t152903 = T6_65996; ({ const Value t152904[] = {Value(4.0)}; invoke(t152903, NM(61), SITE(92550), t152904, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152905 = K2_65994; ({ const Value t152906[] = {Value((num(get(q2_65995, NM(103), SITE(92551))) - 3.5)), get(q2_65995, NM(493), SITE(92552)), ({ const Value t152907[] = {K2_65994, add(get(q2_65995, NM(495), SITE(92553)), Value(3.0)), made(SHAPE(272), {Value(1.0)})}; call(G.kids_1166, undefined, t152907, uint32_t(3)); })}; invoke(t152905, NM(505), SITE(92554), t152906, uint32_t(3)); }); });
}
}
}
return undefined;
}
// borderstone 48015
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66316 = c[0]; Value q2_66317 = c[1]; Value T6_66318 = c[2]; 
Value P15_66319 = f477(K2_66316, T6_66318, undefined);
(void)({ const Value t153854 = T6_66318; ({ const Value t153855[] = {get(T6_66318, NM(7), SITE(93160)), get(T6_66318, NM(8), SITE(93161)), Value(0.8)}; invoke(t153854, NM(239), SITE(93162), t153855, uint32_t(3)); }); });
(void)({ const Value t153856 = P15_66319; ({ const Value t153857[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153856, NM(476), SITE(93163), t153857, uint32_t(5)); }); });
(void)({ const Value t153858 = P15_66319; ({ const Value t153859[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153858, NM(562), SITE(93164), t153859, uint32_t(2)); }); });
(void)({ const Value t153860 = P15_66319; ({ const Value t153861[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1569), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153860, NM(569), SITE(93165), t153861, uint32_t(10)); }); });
if (truthy(({ const bool t153865 = less(({ const Value t153862 = T6_66318; ({ const Value t153863[] = {Value(1.0)}; invoke(t153862, NM(61), SITE(93166), t153863, uint32_t(1)); }); }), Value(0.5), 0); !t153865 ? Value(t153865) : ({ const Value t153864[] = {K2_66316}; call(G.out_1443, undefined, t153864, uint32_t(1)); }); }))) {
(void)({ const Value t153866[] = {K2_66316, q2_66317, Value(1.8), made(SHAPE(1595), {Value((-1.0)), TX(1389), Value(2.0), TX(11797)})}; call(G.one5_1445, undefined, t153866, uint32_t(4)); });
}
return undefined;
}
// function 48522
Value w10248(const Call& c) { (void)c;   const Value r4_66401 = c.fn->held_()[0]; const Value a2_66397 = c.fn->held_()[1]; const Value b_66398 = c.fn->held_()[2]; const Value c2_66399 = c.fn->held_()[3]; Box* n3_66400 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_66402 = c[0]; Value y_66403 = c[1]; 
return add(x_66402, Value(({ double t153978 = (num(y_66403) - num(x_66402)); (t153978 * num(f10247(a2_66397, b_66398, c2_66399, n3_66400))); })));
}
// manned 49822
Value w10307(const Call& c) { Globals& G = *now_; (void)c;     Value k_66575 = c[0]; 
return ({ const Value t154201 = ({ const Value t154200 = ({ const Value t154199 = ({ const Value t154197 = G.OPEN3_1568; ({ const Value t154198[] = {k_66575}; invoke(t154197, NM(84), SITE(93292), t154198, uint32_t(1)); }); }); truthy(t154199) ? t154199 : Value(isIn(k_66575, G.RIDER_1570)); }); truthy(t154200) ? t154200 : Value(equal(k_66575, TX(11800))); }); truthy(t154201) ? t154201 : Value(equal(k_66575, TX(2384))); });
}
// rush 50625
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value o_66693 = c[0]; 
return (equal(get(o_66693, NM(152), SITE(93412)), TX(768)) ? Value(24.0) : add(Value(20.0), ({ Value t154439 = G.PASS2_1616; element(t154439, ({ const Value t154438[] = {o_66693}; call(G.classOf_1615, undefined, t154438, uint32_t(1)); })); })));
}
// function 52164
Value w10482(const Call& c) { (void)c;     Value e_67285 = c[0]; Value n3_67286 = c[1]; Value l_67287 = c[2]; 
Value off3_67288 = (truthy(n3_67286) ? element(get(element(l_67287, 0.0), NM(418), SITE(95176)), 0.0) : Value(0.0)); Value a2_67289 = add(off3_67288, get(e_67285, NM(166), SITE(95177))); Value b_67290 = add(off3_67288, get(e_67285, NM(158), SITE(95178)));
return made(SHAPE(1638), {Value((num(a2_67289) - num(b_67290))), Value((num(add(a2_67289, b_67290)) / 2.0))});
}
// end 52804
Value w10548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67670 = c[0]; Value far8_67671 = c[1]; Value t156889 = c[2]; if (t156889.undef()) t156889 = get(get(self, NM(790), SITE(95929)), NM(143), SITE(95930)); Value out10_67672 = t156889; 
Value T6_67673 = get(self, NM(790), SITE(95931)); Value q2_67674 = get(T6_67673, NM(732), SITE(95932));
if ((!truthy(q2_67674) || !less(out10_67672, Value((num(({ Value t156890 = get(q2_67674, NM(126), SITE(95933)); add(t156890, get(q2_67674, NM(302), SITE(95934))); })) - 0.9)), 1))) {
return null;
}
Value nose2_67675 = add(s2_67670, Value((num(get(T6_67673, NM(85), SITE(95935))) / 2.0))); Value w_67676 = ({ const Value t156891[] = {T6_67673}; call(G.halfOf_1700, undefined, t156891, uint32_t(1)); });
{ double X_67677 = std::floor(num(nose2_67675)); Value e_67678 = add(nose2_67675, far8_67671);
for (; less(Value(X_67677), e_67678, 2); (X_67677 = (X_67677 + 1.0))) {
{
Value B14_67679 = ({ const Value t156893 = self; ({ const Value t156894[] = {Value(X_67677)}; invoke(t156893, NM(1850), SITE(95936), t156894, uint32_t(1)); }); });
if (!truthy(B14_67679)) {
continue;
}
double deep4_67680 = ({ Value t156899 = add(({ double t156898 = G.OURS_289; add(Value(t156898), ({ const Value t156895[] = {({ const Value t156896 = get(T6_67673, NM(4), SITE(95937)); ({ const Value t156897[] = {Value(X_67677)}; invoke(t156896, NM(497), SITE(95938), t156897, uint32_t(1)); }); }), out10_67672}; call(G.oursAt_297, undefined, t156895, uint32_t(2)); })); }), w_67676); (num(t156899) - num(get(B14_67679, NM(493), SITE(95939)))); });
if ((deep4_67680 > 0.05)) {
return (({ double t156900 = X_67677; (t156900 < (num(nose2_67675) - 1.2)); }) ? null : made(SHAPE(1651), {Value(Jmax(0.0, (X_67677 - num(nose2_67675)))), get(B14_67679, NM(478), SITE(95940)), Value(deep4_67680)}));
}
}
} }
return null;
}
// step 53728
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68121 = c[0]; Value dt_68122 = c[1]; Value lead_68123 = c[2]; Value who3_68124 = c[3]; Value want_68125 = c[4]; 
Value T6_68126 = get(self, NM(790), SITE(97385));
Value c2_68127 = get(o_68121, NM(15), SITE(97386));
if (truthy(c2_68127)) {
{
Value e_68128 = ({ const Value t158240 = self; ({ const Value t158241[] = {c2_68127, get(o_68121, NM(370), SITE(97387))}; invoke(t158240, NM(1286), SITE(97388), t158241, uint32_t(2)); }); });
if (truthy(({ const Value t158251 = ({ const Value t158249 = ({ const Value t158247 = ({ const bool t158246 = !truthy(({ const Value t158242 = get(T6_68126, NM(117), SITE(97389)); ({ const Value t158243[] = {c2_68127}; invoke(t158242, NM(443), SITE(97390), t158243, uint32_t(1)); }); })); t158246 ? Value(t158246) : ({ const Value t158244 = self; ({ const Value t158245[] = {o_68121, e_68128, Value((2.5 + (num(get(e_68128, NM(296), SITE(97391))) * 0.4)))}; invoke(t158244, NM(3015), SITE(97392), t158245, uint32_t(3)); }); }); }); truthy(t158247) ? t158247 : Value((less(get(get(o_68121, NM(806), SITE(97393)), NM(126), SITE(97394)), Value(1.5), 1) && less(get(o_68121, NM(370), SITE(97395)), Value(0.0), 1))); }); truthy(t158249) ? t158249 : Value(({ Value t158248 = get(o_68121, NM(2987), SITE(97396)); !equal(t158248, ({ 0.0; undefined; })); })); }); truthy(t158251) ? t158251 : Value(({ Value t158250 = get(T6_68126, NM(502), SITE(97397)); less(t158250, get(o_68121, NM(1168), SITE(97398)), 1); })); }))) {
(void)(c2_68127 = null);
} else {
if (truthy(({ const Value t158252 = self; ({ const Value t158253[] = {o_68121, c2_68127}; invoke(t158252, NM(2185), SITE(97399), t158253, uint32_t(2)); }); }))) {
{
(void)(c2_68127 = null);
(void)({ const Value t158254 = add(get(T6_68126, NM(502), SITE(97400)), Value(1.0)); set(o_68121, NM(3057), t158254, SITE(97401)); t158254; });
({ const Value t158255 = get(self, NM(1972), SITE(97402)); const Value t158257 = get(t158255, NM(2147), SITE(97403)); const double t158258 = (num(t158257) + 1.0); set(t158255, NM(2147), Value(t158258), SITE(97404)); t158258; });
}
}
}
if (!truthy(c2_68127)) {
{
(void)({ const Value t158259 = ({ 0.0; undefined; }); set(o_68121, NM(15), t158259, SITE(97405)); t158259; });
return null;
}
}
return ({ const Value t158262 = ({ const Value t158260 = self; ({ const Value t158261[] = {o_68121, c2_68127}; invoke(t158260, NM(271), SITE(97406), t158261, uint32_t(2)); }); }); set(o_68121, NM(432), t158262, SITE(97407)); t158262; });
}
}
if (truthy(({ const Value t158277 = ({ const Value t158275 = ({ const Value t158274 = ({ const Value t158272 = ({ const Value t158271 = ({ const Value t158269 = ({ const Value t158267 = ({ const bool t158266 = ((((!truthy(who3_68124) || equal(who3_68124, T6_68126)) || !truthy(({ const Value t158263[] = {who3_68124}; call(G.slow_1721, undefined, t158263, uint32_t(1)); }))) || ({ Value t158264 = get(who3_68124, NM(370), SITE(97408)); !equal(t158264, get(o_68121, NM(370), SITE(97409))); })) || less(lead_68123, Value((9.0 + (num(get(o_68121, NM(296), SITE(97410))) * 2.0))), 1)); t158266 ? Value(t158266) : ({ const Value t158265[] = {o_68121}; call(G.slow_1721, undefined, t158265, uint32_t(1)); }); }); truthy(t158267) ? t158267 : get(o_68121, NM(776), SITE(97411)); }); truthy(t158269) ? t158269 : Value(({ Value t158268 = get(o_68121, NM(2207), SITE(97412)); !equal(t158268, ({ 0.0; undefined; })); })); }); truthy(t158271) ? t158271 : Value(({ Value t158270 = get(o_68121, NM(2987), SITE(97413)); !equal(t158270, ({ 0.0; undefined; })); })); }); truthy(t158272) ? t158272 : get(o_68121, NM(1135), SITE(97414)); }); truthy(t158274) ? t158274 : Value(({ Value t158273 = get(o_68121, NM(2691), SITE(97415)); !equal(t158273, ({ 0.0; undefined; })); })); }); truthy(t158275) ? t158275 : Value(less(get(o_68121, NM(2454), SITE(97416)), Value(0.0), 1)); }); truthy(t158277) ? t158277 : Value(({ Value t158276 = get(o_68121, NM(3057), SITE(97417)); less(t158276, get(T6_68126, NM(502), SITE(97418)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t158278 = self; ({ const Value t158279[] = {o_68121, who3_68124, lead_68123, Value(({ double t158286 = (truthy(get(o_68121, NM(834), SITE(97419))) ? 0.9 : 1.6); Jmin(t158286, (0.8 * ({ Value t158285 = ({ const Value t158280[] = {o_68121}; call(G.drive_1637, undefined, t158280, uint32_t(1)); }); (num(t158285) - ({ double t158284 = ({ double t158283 = G.G4_1720; (t158283 * num(get(({ const Value t158281 = get(T6_68126, NM(474), SITE(97420)); ({ const Value t158282[] = {get(o_68121, NM(103), SITE(97421))}; invoke(t158281, NM(81), SITE(97422), t158282, uint32_t(1)); }); }), NM(674), SITE(97423)))); }); (t158284 * num(get(o_68121, NM(370), SITE(97424)))); })); }))); })), want_68125}; invoke(t158278, NM(1306), SITE(97425), t158279, uint32_t(5)); }); }))) {
{
(void)({ const Value t158287 = add(get(T6_68126, NM(502), SITE(97426)), Value(0.3)); set(o_68121, NM(3057), t158287, SITE(97427)); t158287; });
return null;
}
}
(void)({ const Value t158288 = who3_68124; set(o_68121, NM(15), t158288, SITE(97428)); t158288; });
(void)({ const Value t158289 = add(get(T6_68126, NM(502), SITE(97429)), Value(25.0)); set(o_68121, NM(1168), t158289, SITE(97430)); t158289; });
({ const Value t158290 = get(self, NM(1972), SITE(97431)); const Value t158292 = get(t158290, NM(3056), SITE(97432)); const double t158293 = (num(t158292) + 1.0); set(t158290, NM(3056), Value(t158293), SITE(97433)); t158293; });
return ({ const Value t158296 = ({ const Value t158294 = self; ({ const Value t158295[] = {o_68121, who3_68124}; invoke(t158294, NM(271), SITE(97434), t158295, uint32_t(2)); }); }); set(o_68121, NM(432), t158296, SITE(97435)); t158296; });
}
// function 54556
Value w10690(const Call& c) { (void)c;   const Value near15_68468 = c.fn->held_()[0]; const Value to2_68466 = c.fn->held_()[1]; const Value o_68457 = c.fn->held_()[2];  Value x_68476 = c[0]; 
return ({ const Value t159398 = ({ const bool t159394 = less(get(x_68476, NM(370), SITE(98577)), Value(0.0), 1); !t159394 ? Value(t159394) : ({ const Value t159393[] = {x_68476, to2_68466, Value(0.62)}; call(near15_68468, undefined, t159393, uint32_t(3)); }); }); !truthy(t159398) ? t159398 : Value(({ double t159397 = f10688(x_68476, o_68457); (t159397 < (({ Value t159396 = get(x_68476, NM(103), SITE(98580)); less(t159396, get(o_68457, NM(103), SITE(98581)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t159395 = get(x_68476, NM(296), SITE(98578)); (num(t159395) - num(get(o_68457, NM(296), SITE(98579)))); })))))); })); });
}
// beside_ 54819
Value w10708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68572 = c[0]; Value v_68573 = c[1]; Value g_68574 = c[2]; 
for (Walk t159745(get(self, NM(117), SITE(99078))); t159745.next();) { Value o_68575 = t159745.now();
{
if (truthy(({ const Value t159747 = ({ const bool t159746 = less(get(o_68575, NM(370), SITE(99079)), Value(0.0), 0); t159746 ? Value(t159746) : get(o_68575, NM(780), SITE(99080)); }); truthy(t159747) ? t159747 : Value((less(get(o_68575, NM(81), SITE(99081)), Value(0.3), 1) && !less(get(o_68575, NM(2987), SITE(99082)), Value(0.0), 0))); }))) {
continue;
}
double d_68576 = (num(get(o_68575, NM(103), SITE(99083))) - num(s2_68572)); double half6_68577 = (num(({ Value t159748 = get(o_68575, NM(85), SITE(99084)); add(t159748, get(self, NM(85), SITE(99085))); })) / 2.0); double rel_68578 = (num(v_68573) - num(get(o_68575, NM(296), SITE(99086))));
if ((((d_68576 < (-half6_68577)) || ((rel_68578 < 0.5) && (d_68576 > (half6_68577 + 2.0)))) || (((d_68576 - half6_68577) / Jmax(0.5, rel_68578)) > 2.6))) {
continue;
}
Value w_68579 = ({ const Value t159749[] = {o_68575}; call(G.halfOf_1700, undefined, t159749, uint32_t(1)); }); double at19_68580 = ({ Value t159752 = get(o_68575, NM(81), SITE(99087)); Jmax(num(t159752), ({ Value t159751 = ({ const Value t159750 = get(o_68575, NM(2987), SITE(99088)); !t159750.none() ? t159750 : get(o_68575, NM(81), SITE(99089)); }); Jmin(num(t159751), num(get(o_68575, NM(81), SITE(99090)))); })); }); double left_68581 = (((-at19_68580) * 3.7) - num(w_68579));
if (((d_68576 < half6_68577) && less(Value(left_68581), ({ double t159754 = ((-num(get(self, NM(143), SITE(99091)))) * 2.4); add(Value(t159754), ({ const Value t159753[] = {self}; call(G.halfOf_1700, undefined, t159753, uint32_t(1)); })); }), 1))) {
{
(void)(g_68574 = Value(({ Value t159756 = g_68574; Jmax(num(t159756), ((num(add(({ const Value t159755[] = {self}; call(G.halfOf_1700, undefined, t159755, uint32_t(1)); }), Value(0.15))) - left_68581) / 2.4)); })));
continue;
}
}
if ((((left_68581 < ((-num(get(self, NM(143), SITE(99092)))) * 2.4)) && less(get(o_68575, NM(81), SITE(99093)), Value((-0.1)), 1)) && !less(get(o_68575, NM(2987), SITE(99094)), Value(0.0), 0))) {
continue;
}
(void)(g_68574 = Value(({ Value t159758 = g_68574; Jmax(num(t159758), Jmin(0.42, ((num(add(({ const Value t159757[] = {self}; call(G.halfOf_1700, undefined, t159757, uint32_t(1)); }), Value(0.25))) - left_68581) / 2.4))); })));
}
}
return g_68574;
}
// function 56052
Value w10751(const Call& c) { (void)c;     Value a2_68908 = c[0]; Value c2_68909 = c[1]; 
return Value(double(i32(num(({ double t160986 = (num(a2_68908) * 31.0); add(Value(t160986), ({ const Value t160984 = c2_68909; ({ const Value t160985[] = {Value(0.0)}; invoke(t160984, NM(513), SITE(100625), t160985, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 56404
Value w10828(const Call& c) { (void)c;   const Value b_69304 = c.fn->held_()[0]; const Value u_69305 = c.fn->held_()[1]; const Value c2_69296 = c.fn->held_()[2]; Box* i_69302 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_69298 = num(c.fn->held_()[4]);  Value v_69308 = c[0]; Value k_69309 = c[1]; 
return ({ Value t161707 = add(v_69308, Value(((num(element(b_69304, k_69309)) - num(v_69308)) * num(u_69305)))); add(t161707, Value((0.02 * ({ double t161706 = ({ Value t161705 = add(v_69308, element(b_69304, k_69309)); (num(t161705) - num(element(element(c2_69296, Jmod((num(add(i_69302->v, Value(n3_69298))) - 1.0), n3_69298)), k_69309))); }); (t161706 - num(element(element(c2_69296, Jmod(num(add(i_69302->v, Value(2.0))), n3_69298)), k_69309))); })))); });
}
// function 56423
Value w10833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69329 = c.fn->held_()[0]; const Value dirt2_69336 = c.fn->held_()[1]; const Value area6_69332 = c.fn->held_()[2]; const Value j_69328 = c.fn->held_()[3];  Value h4_69338 = c[0]; 
Value X_69339 = add(S03_69329, Value(({ Value t161743 = ({ const Value t161742[] = {Value(0.0)}; call(h4_69338, undefined, t161742, uint32_t(1)); }); (num(t161743) * G.CELL6_1813); }))); double l_69340 = (5.0 + (14.0 * num(({ const Value t161744[] = {Value(1.0)}; call(h4_69338, undefined, t161744, uint32_t(1)); })))); Value o_69341 = ({ Value t161746 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161746, double(i32((num(({ const Value t161745[] = {Value(2.0)}; call(h4_69338, undefined, t161745, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t161749 = ({ const Value t161747[] = {X_69339}; call(dirt2_69336, undefined, t161747, uint32_t(1)); }); !truthy(t161749) ? t161749 : ({ const Value t161748[] = {add(X_69339, Value(l_69340))}; call(dirt2_69336, undefined, t161748, uint32_t(1)); }); }))) {
(void)({ const Value t161750[] = {({ const Value t161751 = self; ({ const Value t161752[] = {add(X_69339, Value((l_69340 / 2.0))), o_69341, Value((0.45 + (0.5 * num(({ const Value t161753[] = {Value(3.0)}; call(h4_69338, undefined, t161753, uint32_t(1)); }))))), Value((l_69340 / 1.6)), ({ double t161756 = (num(j_69328) * 3.0); add(Value(t161756), ({ const Value t161754[] = {Value((num(({ const Value t161755[] = {Value(4.0)}; call(h4_69338, undefined, t161755, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161754, uint32_t(1)); })); })}; invoke(t161751, NM(1957), SITE(100933), t161752, uint32_t(5)); }); }), Value((less(({ const Value t161757[] = {Value(5.0)}; call(h4_69338, undefined, t161757, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(286), {Value(3.0)})}; call(area6_69332, undefined, t161750, uint32_t(3)); });
}
return undefined;
}
// drive 56623
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value t_69510 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t162063[] = {Value((num(t_69510) * 5.0))}; call(G.sin3_1842, undefined, t162063, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t162064[] = {Value((num(t_69510) * 0.8))}; call(G.sin3_1842, undefined, t162064, uint32_t(1)); }))))});
}
// constructor 60820
Value w11061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69920 = c[0]; Value land2_69921 = c[1]; 
(void)({ const Value t162744 = w_69920; set(self, NM(4), t162744, SITE(101282)); t162744; });
(void)({ const Value t162745 = land2_69921; set(self, NM(104), t162745, SITE(101283)); t162745; });
(void)({ const bool t162746 = (equal(get(get(w_69920, NM(104), SITE(101284)), NM(80), SITE(101285)), TX(191)) && !truthy(get(w_69920, NM(482), SITE(101286)))); set(self, NM(606), Value(t162746), SITE(101287)); t162746; });
(void)({ const Value t162747 = listed({construct(global(NM(679), SITE(101288)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101289)), nullptr, uint32_t(0))}); set(self, NM(329), t162747, SITE(101290)); t162747; });
(void)({ const Value t162748 = listed({construct(global(NM(679), SITE(101291)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101292)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101293)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101294)), nullptr, uint32_t(0))}); set(self, NM(365), t162748, SITE(101295)); t162748; });
(void)({ const Value t162749 = (truthy(get(self, NM(606), SITE(101297))) ? construct(global(NM(306), SITE(101296)), nullptr, uint32_t(0)) : G.WHEELS_1984); set(self, NM(1555), t162749, SITE(101298)); t162749; });
return self;
}
// x 60890
double f11071(Value i_69978, Value n3_69970, double m3_69972) { Globals& G = *now_; 
return ({ double t162861 = (({ Value t162860 = add(Value((num(n3_69970) * m3_69972)), i_69978); (num(t162860) - G.PAD_1973); }) + 0.5); (t162861 * G.STEP4_1972); });
}
// function 60898
Value w11075(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69971 = c.fn->held_()[0]; const Value n3_69970 = c.fn->held_()[1]; const double m3_69972 = num(c.fn->held_()[2]);  Value q2_69987 = c[0]; Value i_69988 = c[1]; 
return ({ const Value t162870 = q2_69987; !truthy(t162870) ? t162870 : Value(!truthy(({ const Value t162868 = self; ({ const Value t162869[] = {Value(f11071(i_69988, n3_69970, m3_69972)), side8_69971}; invoke(t162868, NM(656), SITE(101385), t162869, uint32_t(2)); }); }))); });
}
// neon 62221
Value f11211(Value x_70560, Value l_70561, Value L5_70555, Value B14_70552) { 
if (less(get(L5_70555, NM(65), SITE(102502)), Value(0.05), 1)) {
(void)({ const Value t164571 = B14_70552; ({ const Value t164572[] = {l_70561, Value(Jmax(1.4, (0.1 * num(get(B14_70552, NM(302), SITE(102503)))))), get(L5_70555, NM(65), SITE(102504)), x_70560}; invoke(t164571, NM(210), SITE(102505), t164572, uint32_t(4)); }); });
}
return undefined;
}
// function 63183
Value w11292(const Call& c) { (void)c;   const Value K2_70911 = c.fn->held_()[0]; const Value g_70913 = c.fn->held_()[1]; const Value z_70914 = c.fn->held_()[2]; const double k_70915 = num(c.fn->held_()[3]);   
Value X_70917 = ({ const Value t165769 = K2_70911; ({ const Value t165770[] = {get(g_70913, NM(103), SITE(103565)), z_70914}; invoke(t165769, NM(592), SITE(103566), t165770, uint32_t(2)); }); });
(void)({ const Value t165771 = get(K2_70911, NM(186), SITE(103567)); invoke(t165771, NM(35), SITE(103568), nullptr, uint32_t(0)); });
(void)({ const Value t165772 = get(K2_70911, NM(186), SITE(103569)); ({ const Value t165773[] = {X_70917, Value(0.0)}; invoke(t165772, NM(187), SITE(103570), t165773, uint32_t(2)); }); });
(void)({ const Value t165774 = get(K2_70911, NM(186), SITE(103571)); ({ const Value t165775[] = {Value(k_70915), Value(1.0)}; invoke(t165774, NM(188), SITE(103572), t165775, uint32_t(2)); }); });
(void)({ const Value t165776 = get(K2_70911, NM(186), SITE(103573)); ({ const Value t165777[] = {Value((-num(X_70917))), Value(0.0)}; invoke(t165776, NM(187), SITE(103574), t165777, uint32_t(2)); }); });
(void)({ const Value t165778 = K2_70911; ({ const Value t165779[] = {g_70913, z_70914}; invoke(t165778, NM(1595), SITE(103575), t165779, uint32_t(2)); }); });
(void)({ const Value t165780 = get(K2_70911, NM(186), SITE(103576)); invoke(t165780, NM(40), SITE(103577), nullptr, uint32_t(0)); });
return undefined;
}
// function 64949
Value w11341(const Call& c) { (void)c;   const Value S44_71063 = c.fn->held_()[0]; const Value who3_71064 = c.fn->held_()[1]; const Value from4_71066 = c.fn->held_()[2]; const Value gap3_71067 = c.fn->held_()[3];  Value __71068 = c[0]; Value i_71069 = c[1]; 
Value a2_71070 = ({ const Value t166416 = S44_71063; ({ const Value t166417[] = {(truthy(({ const Value t166421 = global(NM(122), SITE(104037)); ({ const Value t166422[] = {who3_71064}; invoke(t166421, NM(785), SITE(104038), t166422, uint32_t(1)); }); })) ? ({ const Value t166418 = S44_71063; ({ const Value t166419[] = {who3_71064}; invoke(t166418, NM(1128), SITE(104036), t166419, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71064)), TX(543)) ? ({ const Value t166420[] = {S44_71063, i_71069}; call(who3_71064, undefined, t166420, uint32_t(2)); }) : who3_71064)), from4_71066}; invoke(t166416, NM(1129), SITE(104039), t166417, uint32_t(2)); }); });
(void)({ const Value t166423 = a2_71070; const Value t166425 = get(t166423, NM(7), SITE(104040)); const double t166426 = (num(t166425) - ((num(get(a2_71070, NM(370), SITE(104041))) * num(i_71069)) * num(gap3_71067))); set(t166423, NM(7), Value(t166426), SITE(104042)); t166426; });
return a2_71070;
}
// function 68175
static Sleeper g11399(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_71238 = c.fn->held_()[0]; const Value S44_71234 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t167509 = d_71238; ({ const Value t167510[] = {add(element(get(S44_71234, NM(603), SITE(104842)), 1.0), Value(3.0)), get(S44_71234, NM(493), SITE(104843)), made(SHAPE(270), {Value(2.0)})}; invoke(t167509, NM(1127), SITE(104844), t167510, uint32_t(3)); }); })});
(void)({ const bool t167511 = true; set(d_71238, NM(1135), Value(t167511), SITE(104845)); t167511; });
co_return undefined;
}
Value w11399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70304
Value w11592(const Call& c) { (void)c;   const Value E2_71818 = c.fn->held_()[0]; const double near15_71819 = num(c.fn->held_()[1]);  Value q2_71831 = c[0]; 
return (truthy(E2_71818) ? ({ Value t170073 = get(E2_71818, NM(103), SITE(106958)); add(t170073, Value(((num(q2_71831) - num(get(E2_71818, NM(103), SITE(106959)))) * near15_71819))); }) : q2_71831);
}
// indoors 70440
Value w11615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71945 = get(self, NM(1136), SITE(107144));
return (!truthy(P15_71945) ? Value(array()) : ({ const Value t170303 = ({ const Value t170301 = ({ const Value t170300 = self; invoke(t170300, NM(292), SITE(107145), nullptr, uint32_t(0)); }); ({ const Value t170302[] = {Value(function(w11616, "", 1, {}, 2))}; invoke(t170301, NM(70), SITE(107146), t170302, uint32_t(1)); }); }); ({ const Value t170304[] = {Value(function(w11617, "", 1, {self}, 2))}; invoke(t170303, NM(16), SITE(107147), t170304, uint32_t(1)); }); }));
}
// water 70934
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72470 = c[0]; Value a2_72471 = c[1]; Value x_72472 = c[2]; Value y_72473 = c[3]; Value m3_72474 = c[4]; 
Value P15_72475 = ({ const Value t171088[] = {K2_72470, a2_72471, x_72472, y_72473, m3_72474}; call(G.pen2_2212, undefined, t171088, uint32_t(5)); }); Value u_72476 = ({ const Value t171089[] = {Value((num(get(a2_72471, NM(174), SITE(107589))) / 0.5))}; call(G.clamp7_2194, undefined, t171089, uint32_t(1)); });
(void)({ const Value t171090 = get(K2_72470, NM(186), SITE(107590)); invoke(t171090, NM(35), SITE(107591), nullptr, uint32_t(0)); });
(void)({ const Value t171091 = get(K2_72470, NM(186), SITE(107592)); const Value t171093 = get(t171091, NM(30), SITE(107593)); const double t171094 = (num(t171093) * (1.0 - num(({ const Value t171095[] = {Value(((num(get(a2_72471, NM(174), SITE(107594))) - 0.4) / 0.4))}; call(G.clamp7_2194, undefined, t171095, uint32_t(1)); })))); set(t171091, NM(30), Value(t171094), SITE(107595)); t171094; });
{ double i_72477 = 0.0;
for (; (i_72477 < 12.0); (i_72477 = (i_72477 + 1.0))) {
(void)({ const Value t171097 = P15_72475; ({ const Value t171098[] = {Value((0.1 + (num(u_72476) * (1.4 + (Jmod(i_72477, 4.0) * 0.2))))), Value(({ double t171100 = ({ double t171099 = (1.0 + (0.5 * num(u_72476))); (t171099 - ((1.6 * num(u_72476)) * num(u_72476))); }); (t171100 + (Jmod(i_72477, 5.0) * 0.1)); })), Value(0.05), ({ const Value t171101 = K2_72470; ({ const Value t171102[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t171101, NM(555), SITE(107596), t171102, uint32_t(2)); }); }), Value(false)}; invoke(t171097, NM(349), SITE(107597), t171098, uint32_t(5)); }); });
} }
(void)({ const Value t171103 = get(K2_72470, NM(186), SITE(107598)); invoke(t171103, NM(40), SITE(107599), nullptr, uint32_t(0)); });
return undefined;
}
// grill 70972
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72531 = c[0]; Value a2_72532 = c[1]; Value x_72533 = c[2]; Value y_72534 = c[3]; Value m3_72535 = c[4]; Value t_72536 = c[5]; Value line10_72537 = c[6]; 
Value P15_72538 = ({ const Value t171163[] = {K2_72531, a2_72532, x_72533, y_72534, m3_72535, line10_72537}; call(G.pen2_2212, undefined, t171163, uint32_t(6)); });
(void)({ const Value t171164 = P15_72538; ({ const Value t171165[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t171166[] = {TX(2322)}; call(t_72536, undefined, t171166, uint32_t(1)); })}; invoke(t171164, NM(49), SITE(107625), t171165, uint32_t(2)); }); });
(void)({ const Value t171167 = P15_72538; ({ const Value t171168[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t171169[] = {TX(2322)}; call(t_72536, undefined, t171169, uint32_t(1)); })}; invoke(t171167, NM(49), SITE(107626), t171168, uint32_t(2)); }); });
(void)({ const Value t171170 = P15_72538; ({ const Value t171171[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t171172[] = {TX(11933)}; call(t_72536, undefined, t171172, uint32_t(1)); })}; invoke(t171170, NM(581), SITE(107627), t171171, uint32_t(2)); }); });
{ double i_72539 = 0.0;
for (; (i_72539 < 4.0); (i_72539 = (i_72539 + 1.0))) {
(void)({ const Value t171174 = P15_72538; ({ const Value t171175[] = {Value(((-0.26) + (i_72539 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t171176[] = {TX(12008)}; call(t_72536, undefined, t171176, uint32_t(1)); }), Value(false)}; invoke(t171174, NM(476), SITE(107628), t171175, uint32_t(6)); }); });
} }
(void)({ const Value t171177 = G.THINGS_2215; ({ const Value t171178[] = {K2_72531, made(SHAPE(1810), {Value(0.9), Value(0.25), Value(1.0)}), x_72533, y_72534, m3_72535, t_72536}; invoke(t171177, NM(573), SITE(107629), t171178, uint32_t(6)); }); });
return undefined;
}
// see3 72248
Value f11753(double gap3_72785, Value v2_72786, Value L5_72787, Box* t_72783) { 
if (((gap3_72785 < ((-num(L5_72787)) - 0.8)) || less(v2_72786, Value(0.3), 0))) {
return undefined;
}
if ((gap3_72785 < 0.6)) {
{
(void)(t_72783->v = Value(0.0));
return undefined;
}
}
double q2_72788 = (gap3_72785 / num(v2_72786));
if (((((num(v2_72786) * num(v2_72786)) / (2.0 * gap3_72785)) > 6.5) || (q2_72788 < 0.8))) {
(void)(t_72783->v = Value(Jmin(num(t_72783->v), q2_72788)));
}
return undefined;
}
// tileRow 72690
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2257)) {
(void)({ const Value t172183 = ({ Value t172182 = G.going_2261; if (!truthy(t172182)) { t172182 = call(G.tiles_7534, undefined, nullptr, uint32_t(0)); G.going_2261 = t172182; } t172182; }); invoke(t172183, NM(113), SITE(108496), nullptr, uint32_t(0)); });
}
return undefined;
}
// within3 72856
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72929 = c[0]; Value x_72930 = c[1]; Value wa_72931 = c[2]; 
double m3_72932 = ({ double t172248 = (num(W9_72929) * 0.5); Jmin(t172248, (({ double t172247 = (num(wa_72931) * 1.12); (t172247 + (num(W9_72929) * 0.035)); }) + 0.05)); });
return ({ const Value t172249[] = {x_72930, Value(m3_72932), Value((num(W9_72929) - m3_72932))}; call(G.clamp4_264, undefined, t172249, uint32_t(3)); });
}
// function 73805
Value w11915(const Call& c) { (void)c;     const Value t173064 = listOf(c[0]); Value z_73513 = element(t173064, 0.0); Value gap3_73514 = element(t173064, 1.0); Value w_73515 = element(t173064, 2.0); 
return made(SHAPE(1834), {TX(12028), z_73513, gap3_73514, w_73515, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// box9 78189
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value p_75635 = c[0]; Value t_75636 = c[1]; Value t178630 = c[2]; if (t178630.undef()) t178630 = Value(object()); Value s2_75637 = t178630; 
(void)({ const Value t178631 = p_75635; ({ const Value t178632[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t178633 = p_75635; ({ const Value t178634[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12179)}), listed({Value(1.0), G.CARD_2410})}; invoke(t178633, NM(127), SITE(113231), t178634, uint32_t(6)); }); })}; invoke(t178631, NM(61), SITE(113232), t178632, uint32_t(5)); }); });
(void)({ const Value t178635 = p_75635; ({ const Value t178636[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178635, NM(117), SITE(113233), t178636, uint32_t(3)); }); });
(void)({ const Value t178637 = p_75635; ({ const Value t178638[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178637, NM(117), SITE(113234), t178638, uint32_t(3)); }); });
(void)({ const Value t178639 = p_75635; ({ const Value t178640[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12180), Value(0.0)}; invoke(t178639, NM(61), SITE(113235), t178640, uint32_t(6)); }); });
Value l_75638 = ({ const Value t178641 = t_75636; ({ const Value t178642[] = {TX(254)}; invoke(t178641, NM(20), SITE(113236), t178642, uint32_t(1)); }); });
(void)({ const Value t178643 = l_75638; ({ const Value t178644[] = {Value(function(w12235, "", 2, {p_75635, l_75638}, 2))}; invoke(t178643, NM(21), SITE(113237), t178644, uint32_t(1)); }); });
return undefined;
}
// stubs 78752
Value w12323(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75886 = c[0]; 
return Value(!!truthy(({ const Value t179232 = element(G.OUT2_2492, place9_75886); !truthy(t179232) ? t179232 : ({ Value t179231 = G.STUBS_2497; element(t179231, element(element(G.OUT2_2492, place9_75886), 0.0)); }); })));
}
// orange 78880
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75945 = c[0]; 
Value out10_75947 = Value(array()); double n3_75948 = 26.0; double wide4_75949 = (0.47 + (0.05 * num(f12340(1.0, s2_75945)))); double tilt2_75950 = (0.06 * (num(f12340(2.0, s2_75945)) - 0.5));
{ double i_75953 = 0.0;
for (; (i_75953 <= n3_75948); (i_75953 = (i_75953 + 1.0))) {
{
double a2_75954 = (M_PI * (1.19 - ((1.38 * i_75953) / n3_75948))); double k_75955 = ({ double t179304 = (1.0 + (0.1 * (num(f12340((10.0 + i_75953), s2_75945)) - 0.5))); (t179304 - (truthy(double(i32(i_75953) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t179305 = out10_75947; ({ const Value t179306[] = {listed({Value((((std::cos(a2_75954) * wide4_75949) * k_75955) + (tilt2_75950 * std::sin(a2_75954)))), Value((0.47 + ((std::sin(a2_75954) * (((a2_75954 > M_PI) || (a2_75954 < 0.0)) ? 0.52 : 0.52)) * k_75955)))})}; invoke(t179305, NM(2), SITE(113583), t179306, uint32_t(1)); }); });
}
} }
{ double i_75956 = 1.0;
for (; (i_75956 < 9.0); (i_75956 = (i_75956 + 1.0))) {
(void)({ const Value t179308 = out10_75947; ({ const Value t179309[] = {listed({({ const Value t179310[] = {element(element(out10_75947, n3_75948), 0.0), element(element(out10_75947, 0.0), 0.0), Value((i_75956 / 9.0))}; call(G.mix3_265, undefined, t179310, uint32_t(3)); }), Value(({ double t179312 = ({ double t179311 = (0.145 + (0.075 * num(f12340((40.0 + i_75956), s2_75945)))); (t179311 + (truthy(double(i32(i_75956) & i32(1.0))) ? 0.03 : 0.0)); }); (t179312 + (0.03 * std::sin(((M_PI * i_75956) / 9.0)))); }))})}; invoke(t179308, NM(2), SITE(113584), t179309, uint32_t(1)); }); });
} }
Value wood5_75951 = listed({({ const Value t179313[] = {Value((0.03 * (num(f12340(3.0, s2_75945)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2511, undefined, t179313, uint32_t(6)); })});
return made(SHAPE(1875), {({ Arr* t179314 = array(2); spread(t179314, wood5_75951); t179314->push(out10_75947); Value{t179314}; }), wood5_75951});
}
// ease1 79316
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value x_75982 = c[0]; Value a2_75983 = c[1]; Value b_75984 = c[2]; 
Value t_75985 = ({ const Value t179342[] = {Value(({ double t179343 = (num(x_75982) - num(a2_75983)); (t179343 / (num(b_75984) - num(a2_75983))); }))}; call(G.clamp4_264, undefined, t179342, uint32_t(1)); });
return Value(({ double t179344 = (num(t_75985) * num(t_75985)); (t179344 * (3.0 - (2.0 * num(t_75985)))); }));
}
// front7 81347
double f12458(double q2_76626, Value free4_76620) { 
return ((q2_76626 > 0.0) ? ((q2_76626 * q2_76626) / (q2_76626 + (2.5 * num(free4_76620)))) : 0.0);
}
// castlehotel 87351
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77423 = c[0]; Value i_77424 = c[1]; Value T6_77425 = c[2]; 
Value P15_77426 = ({ const Value t182499[] = {K2_77423, T6_77425, made(SHAPE(1565), {({ const Value t182500 = K2_77423; ({ const Value t182501[] = {Value(0.6), get(T6_77425, NM(302), SITE(115546))}; invoke(t182500, NM(34), SITE(115547), t182501, uint32_t(2)); }); }), Value((less(({ const Value t182502 = T6_77425; ({ const Value t182503[] = {Value(1.0)}; invoke(t182502, NM(61), SITE(115548), t182503, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t182499, uint32_t(3)); }); Value q2_77427 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77428 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t182504 = P15_77426; ({ const Value t182505[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77425, NM(1405), SITE(115549))}; invoke(t182504, NM(562), SITE(115550), t182505, uint32_t(2)); }); });
(void)({ const Value t182506 = P15_77426; ({ const Value t182507[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77427}; invoke(t182506, NM(476), SITE(115551), t182507, uint32_t(5)); }); });
(void)({ const Value t182508 = P15_77426; ({ const Value t182509[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77424, NM(492), SITE(115552))}; invoke(t182508, NM(569), SITE(115553), t182509, uint32_t(9)); }); });
(void)({ const Value t182510 = P15_77426; ({ const Value t182511[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t182512 = P15_77426; ({ const Value t182513[] = {s2_77428}; invoke(t182512, NM(565), SITE(115554), t182513, uint32_t(1)); }); })}; invoke(t182510, NM(562), SITE(115555), t182511, uint32_t(2)); }); });
for (Walk t182514(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t182514.next();) { const Value t182515 = listOf(t182514.now()); Value a2_77429 = element(t182515, 0.0); Value w_77430 = element(t182515, 1.0); Value h4_77431 = element(t182515, 2.0);
{
(void)({ const Value t182516 = P15_77426; ({ const Value t182517[] = {a2_77429, Value(6.0), w_77430, h4_77431, q2_77427}; invoke(t182516, NM(476), SITE(115556), t182517, uint32_t(5)); }); });
(void)({ const Value t182518 = P15_77426; ({ const Value t182519[] = {add(a2_77429, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77430) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77424, NM(492), SITE(115557)), a2_77429)}; invoke(t182518, NM(569), SITE(115558), t182519, uint32_t(9)); }); });
(void)({ const Value t182520 = P15_77426; ({ const Value t182521[] = {listed({listed({Value((num(a2_77429) - 0.6)), add(h4_77431, Value(6.0))}), listed({add(a2_77429, Value((num(w_77430) / 2.0))), add(h4_77431, Value(19.0))}), listed({add(add(a2_77429, w_77430), Value(0.6)), add(h4_77431, Value(6.0))})}), ({ const Value t182522 = P15_77426; ({ const Value t182523[] = {s2_77428}; invoke(t182522, NM(565), SITE(115559), t182523, uint32_t(1)); }); })}; invoke(t182520, NM(562), SITE(115560), t182521, uint32_t(2)); }); });
(void)({ const Value t182524 = P15_77426; ({ const Value t182525[] = {listed({listed({listed({add(a2_77429, Value((num(w_77430) / 2.0))), add(h4_77431, Value(19.0))}), listed({add(a2_77429, Value((num(w_77430) / 2.0))), add(h4_77431, Value(23.0))})})}), get(P15_77426, NM(190), SITE(115561)), Value(0.8)}; invoke(t182524, NM(210), SITE(115562), t182525, uint32_t(3)); }); });
}
}
{ double e_77432 = 0.0;
for (; (e_77432 < 8.0); (e_77432 = (e_77432 + 1.0))) {
{
Value a2_77433 = ({ Value t182527 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t182527, e_77432); });
(void)({ const Value t182528 = P15_77426; ({ const Value t182529[] = {a2_77433, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t182530 = T6_77425; ({ const Value t182531[] = {Value(7.0), Value(e_77432)}; invoke(t182530, NM(61), SITE(115563), t182531, uint32_t(2)); }); }))))), TX(537), Value(e_77432)}; invoke(t182528, NM(574), SITE(115564), t182529, uint32_t(5)); }); });
}
} }
(void)({ const Value t182532 = P15_77426; ({ const Value t182533[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t182532, NM(567), SITE(115565), t182533, uint32_t(3)); }); });
return undefined;
}
// function 87767
Value w12622(const Call& c) { (void)c;   const Value s2_77713 = c.fn->held_()[0];  Value i_77714 = c[0]; 
return ({ const Value t183270[] = {({ const Value t183271 = s2_77713; ({ const Value t183272[] = {i_77714, add(i_77714, Value(2.0))}; invoke(t183271, NM(74), SITE(116067), t183272, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116066)), undefined, t183270, uint32_t(2)); });
}
// washing 88781
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78191 = c[0]; Value q2_78192 = c[1]; Value T6_78193 = c[2]; 
Value P15_78194 = f477(K2_78191, T6_78193, undefined); Value w_78195 = ({ const Value t184221[] = {Value((num(({ const Value t184222 = get(get(K2_78191, NM(501), SITE(116663)), NM(600), SITE(116664)); truthy(t184222) ? t184222 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t184221, uint32_t(3)); });
(void)({ const Value t184223 = P15_78194; ({ const Value t184224[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t184223, NM(210), SITE(116665), t184224, uint32_t(3)); }); });
(void)({ const Value t184225 = P15_78194; ({ const Value t184226[] = {listed({({ const Value t184227 = global(NM(122), SITE(116666)); ({ const Value t184228[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12742, "", 2, {}, 2))}; invoke(t184227, NM(123), SITE(116667), t184228, uint32_t(2)); }); })}), get(P15_78194, NM(190), SITE(116668)), Value(0.8)}; invoke(t184225, NM(210), SITE(116669), t184226, uint32_t(3)); }); });
if (truthy(({ const bool t184230 = (less(get(get(K2_78191, NM(501), SITE(116670)), NM(489), SITE(116671)), Value(0.1), 1) || less(get(get(K2_78191, NM(207), SITE(116672)), NM(630), SITE(116673)), Value(0.0), 0)); t184230 ? Value(t184230) : ({ const Value t184229[] = {K2_78191}; call(G.snowy3_2791, undefined, t184229, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78198 = 0.0;
for (; (e_78198 < 7.0); (e_78198 = (e_78198 + 1.0))) {
{
double a2_78199 = ((-3.5) + (e_78198 * 1.02)); double b_78200 = (2.06 - (0.3 * std::sin((((e_78198 + 0.6) / 8.0) * M_PI)))); double s2_78201 = ({ double t184233 = ((0.12 * std::sin(({ double t184232 = (num(get(K2_78191, NM(502), SITE(116674))) * 2.0); (t184232 + e_78198); }))) * num(w_78195)); (t184233 + (0.3 * num(w_78195))); });
(void)({ const Value t184234 = P15_78194; ({ const Value t184235[] = {listed({listed({Value(a2_78199), Value(b_78200)}), listed({Value((a2_78199 + 0.75)), Value(b_78200)}), listed({Value(((a2_78199 + 0.75) + s2_78201)), Value((b_78200 - 0.85))}), listed({Value((a2_78199 + s2_78201)), Value((b_78200 - 0.85))})}), ({ Value t184236 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t184236, double(i32((e_78198 * 3.0)) & i32(3.0))); })}; invoke(t184234, NM(562), SITE(116675), t184235, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 91546
Value w13019(const Call& c) { (void)c;     Value s2_79606 = c[0]; 
return f9(s2_79606, 0.135, 0.0105, 6.0, undefined);
}
// board4 94921
Value w13273(const Call& c) { (void)c;     Value P15_80907 = c[0]; Value t_80908 = c[1]; Value a2_80909 = c[2]; Value b_80910 = c[3]; Value size2_80911 = c[4]; Value q2_80912 = c[5]; Value post2_80913 = c[6]; 
double w_80914 = (((num(lengthOf(t_80908, SITE(120797))) * num(size2_80911)) * 0.62) + 0.5);
if (!equal(post2_80913, ({ 0.0; undefined; }))) {
(void)({ const Value t191054 = P15_80907; ({ const Value t191055[] = {listed({listed({listed({Value((num(a2_80909) - (w_80914 * 0.4))), post2_80913}), listed({Value((num(a2_80909) - (w_80914 * 0.4))), b_80910})}), listed({listed({add(a2_80909, Value((w_80914 * 0.4))), post2_80913}), listed({add(a2_80909, Value((w_80914 * 0.4))), b_80910})})}), get(P15_80907, NM(190), SITE(120798)), Value(1.0)}; invoke(t191054, NM(210), SITE(120799), t191055, uint32_t(3)); }); });
}
(void)({ const Value t191056 = P15_80907; ({ const Value t191057[] = {Value((num(a2_80909) - (w_80914 / 2.0))), b_80910, Value(w_80914), Value((num(size2_80911) * 1.3)), q2_80912}; invoke(t191056, NM(476), SITE(120800), t191057, uint32_t(5)); }); });
(void)({ const Value t191058 = P15_80907; ({ const Value t191059[] = {t_80908, a2_80909, add(b_80910, Value((num(size2_80911) * 0.32))), size2_80911, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t191058, NM(39), SITE(120801), t191059, uint32_t(5)); }); });
return undefined;
}
// saltcamp 95011
Value w13288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80988 = c[0]; Value q2_80989 = c[1]; Value T6_80990 = c[2]; 
Value P15_80991 = f477(K2_80988, T6_80990, undefined);
(void)({ const Value t191214[] = {P15_80991, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3013, undefined, t191214, uint32_t(5)); });
(void)({ const Value t191215[] = {P15_80991, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3013, undefined, t191215, uint32_t(5)); });
(void)({ const Value t191216[] = {K2_80988, q2_80989, Value(8.0), TX(757), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3009, undefined, t191216, uint32_t(7)); });
if (truthy(({ const Value t191217[] = {K2_80988}; call(G.out5_3001, undefined, t191217, uint32_t(1)); }))) {
{
(void)({ const Value t191218[] = {K2_80988, q2_80989, Value((-1.2)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t191218, uint32_t(4)); });
(void)({ const Value t191219[] = {K2_80988, q2_80989, Value(3.8), made(SHAPE(298), {TX(1074), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191219, uint32_t(5)); });
}
}
if (less(get(get(K2_80988, NM(207), SITE(120901)), NM(65), SITE(120902)), Value(0.3), 1)) {
(void)({ const Value t191220 = P15_80991; ({ const Value t191221[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_1157, Value(0.5)}; invoke(t191220, NM(572), SITE(120903), t191221, uint32_t(5)); }); });
}
return undefined;
}
// function 95648
Value w13357(const Call& c) { (void)c;     Value a2_81368 = c[0]; 
return listed({listed({a2_81368, Value(0.0)}), listed({a2_81368, Value(0.96)})});
}
// planepole 95708
Value w13363(const Call& c) { (void)c;     Value K2_81393 = c[0]; Value q2_81394 = c[1]; Value T6_81395 = c[2]; 
Value P15_81396 = f477(K2_81393, T6_81395, made(SHAPE(272), {Value((less(({ const Value t192215 = T6_81395; ({ const Value t192216[] = {Value(1.0)}; invoke(t192215, NM(61), SITE(121522), t192216, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192217 = P15_81396; ({ const Value t192218[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t192217, NM(476), SITE(121523), t192218, uint32_t(5)); }); });
(void)({ const Value t192219 = P15_81396; ({ const Value t192220[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t192219, NM(562), SITE(121524), t192220, uint32_t(2)); }); });

(void)({ const Value t192221 = P15_81396; ({ const Value t192222[] = {f13364(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t192221, NM(562), SITE(121525), t192222, uint32_t(2)); }); });
(void)({ const Value t192223 = P15_81396; ({ const Value t192224[] = {f13364(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t192223, NM(562), SITE(121526), t192224, uint32_t(2)); }); });
(void)({ const Value t192225 = P15_81396; ({ const Value t192226[] = {f13364(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t192225, NM(562), SITE(121527), t192226, uint32_t(3)); }); });
(void)({ const Value t192227 = P15_81396; ({ const Value t192228[] = {f13364(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t192227, NM(562), SITE(121528), t192228, uint32_t(3)); }); });
(void)({ const Value t192229 = P15_81396; ({ Arr* t192230 = array(4); spread(t192230, element(f13364(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t192230->push(Value(0.32)); t192230->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t192230->push(Value(false)); const Value t192230r = invoke(t192229, NM(349), SITE(121529), t192230->a, uint32_t(t192230->n)); keep(t192230); t192230r; }); });
return undefined;
}
// function 95916
Value w13389(const Call& c) { (void)c;   const double w_81541 = num(c.fn->held_()[0]);  Value e_81542 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81541 + (num(e_81542) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81541 + (num(e_81542) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81541 + (num(e_81542) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81541 + (num(e_81542) * 1.05))))))})});
}
// function 95941
Value w13392(const Call& c) { (void)c;   const Value a2_81555 = c.fn->held_()[0]; const Value d_81553 = c.fn->held_()[1]; const double w_81556 = num(c.fn->held_()[2]);  Value __81558 = c[0]; Value e_81559 = c[1]; 
return listed({({ Value t192608 = add(a2_81555, Value((0.4 * num(d_81553)))); add(t192608, Value((1.1 * std::cos(((num(e_81559) * 0.628) + w_81556))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81559) * 0.628) + w_81556)))))});
}
// arc2 96447
Value f13445(double u_81891, double W9_81877, double vx_81879, double vy_81880) { Globals& G = *now_; 
return ({ const Value t193645[] = {Value(16.0), Value(function(w13446, "", 1, {Value(W9_81877), Value(u_81891), Value(vx_81879), Value(vy_81880)}, 2))}; call(G.ring2_3029, undefined, t193645, uint32_t(2)); });
}
// outlets 96578
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81962 = c[0]; Value i_81963 = c[1]; Value T6_81964 = c[2]; 
Value P15_81965 = ({ const Value t193744[] = {K2_81962, T6_81964}; call(G.kit4_3020, undefined, t193744, uint32_t(2)); }); Value q2_81966 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_81967 = 0.0;
for (; (e_81967 < 6.0); (e_81967 = (e_81967 + 1.0))) {
{
double a2_81968 = ((-48.0) + (e_81967 * 16.0)); double h4_81969 = (6.0 + (2.0 * num(({ const Value t193746[] = {get(i_81963, NM(492), SITE(122457)), Value(e_81967)}; call(G.hash_268, undefined, t193746, uint32_t(2)); }))));
(void)({ const Value t193747 = P15_81965; ({ const Value t193748[] = {Value(a2_81968), Value((-3.0)), Value(16.0), Value((h4_81969 + 3.0)), element(q2_81966, Jmod(e_81967, 3.0))}; invoke(t193747, NM(476), SITE(122458), t193748, uint32_t(5)); }); });
(void)({ const Value t193749 = P15_81965; ({ const Value t193750[] = {Value((a2_81968 - 0.3)), Value(h4_81969), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t193749, NM(476), SITE(122459), t193750, uint32_t(5)); }); });
(void)({ const Value t193751 = P15_81965; ({ const Value t193752[] = {Value((a2_81968 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t193753 = get(i_81963, NM(492), SITE(122460)); add(t193753, Value(e_81967)); }), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193751, NM(569), SITE(122461), t193752, uint32_t(10)); }); });
(void)({ const Value t193754 = P15_81965; ({ const Value t193755[] = {({ Value t193757 = listed({TX(12986), TX(12987), TX(12988), TX(2268), TX(12989), TX(12990)}); element(t193757, Jmod(num(({ double t193756 = e_81967; add(Value(t193756), get(i_81963, NM(492), SITE(122462))); })), 6.0)); }), Value((a2_81968 + 8.0)), Value((h4_81969 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t193754, NM(39), SITE(122463), t193755, uint32_t(5)); }); });
}
} }
(void)({ const Value t193758 = P15_81965; ({ const Value t193759[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t193758, NM(476), SITE(122464), t193759, uint32_t(5)); }); });
(void)({ const Value t193760 = P15_81965; ({ const Value t193761[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t193762 = P15_81965; ({ const Value t193763[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t193762, NM(565), SITE(122465), t193763, uint32_t(1)); }); })}; invoke(t193760, NM(562), SITE(122466), t193761, uint32_t(2)); }); });
for (Walk t193764(listed({listed({Value((-34.0)), TX(186), TX(2158)}), listed({Value((-27.0)), TX(139), TX(817), Value((-1.0))}), listed({Value((-14.0)), TX(1735), TX(12506)}), listed({Value(8.0), TX(768), TX(820)}), listed({Value(16.0), TX(186), TX(2155), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11723)})})); t193764.next();) { const Value t193765 = listOf(t193764.now()); Value d_81970 = element(t193765, 0.0); Value k_81971 = element(t193765, 1.0); Value paint4_81972 = element(t193765, 2.0); Value dir_81973 = element(t193765, 3.0);
(void)({ const Value t193766 = K2_81962; ({ const Value t193767[] = {made(SHAPE(520), {k_81971, add(get(i_81963, NM(103), SITE(122467)), d_81970), ({ const Value t193768 = dir_81973; truthy(t193768) ? t193768 : Value(1.0); }), Value(0.0), Value(4.7), paint4_81972, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81963, NM(493), SITE(122468))) - 1.0)), Value(function(w13454, "", 1, {K2_81962, i_81963}, 2))}; invoke(t193766, NM(1596), SITE(122469), t193767, uint32_t(3)); }); });
}
for (Walk t193769(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t193769.next();) { Value a2_81975 = t193769.now();
(void)({ const Value t193770[] = {P15_81965, a2_81975, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_81975)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193770, uint32_t(5)); });
}
return undefined;
}
// tailor 98384
Value w13661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82903 = c[0]; Value q2_82904 = c[1]; Value T6_82905 = c[2]; 
Value P15_82906 = ({ const Value t195555[] = {K2_82903, q2_82904, T6_82905}; call(G.straight3_3097, undefined, t195555, uint32_t(3)); });
(void)({ const Value t195556[] = {K2_82903, P15_82906, Value(0.0), Value(3.4), Value(2.2), ({ const Value t195557 = T6_82905; ({ const Value t195558[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t195557, NM(204), SITE(123449), t195558, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195556, uint32_t(6)); });
(void)({ const Value t195559 = P15_82906; ({ const Value t195560[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_82905, NM(190), SITE(123450)), Value(0.9)}; invoke(t195559, NM(210), SITE(123451), t195560, uint32_t(3)); }); });
{ Box* e_82907 = box(Value(0.0));
for (bool t195561 = false;; t195561 = true) { if (t195561) { e_82907 = box(e_82907->v); (e_82907->v = Value((num(e_82907->v) + 1.0)));
 } if (!less(e_82907->v, Value(4.0), 0)) break;
{
double a2_82908 = ((-1.5) + (num(e_82907->v) * 0.8)); Value col_82909 = ({ const Value t195562 = T6_82905; ({ const Value t195563[] = {({ const Value t195564 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t195565[] = {Value(function(w13662, "", 1, {q2_82904, Value(reinterpret_cast<uint64_t>(e_82907), 0)}, 2))}; invoke(t195564, NM(16), SITE(123452), t195565, uint32_t(1)); }); })}; invoke(t195562, NM(204), SITE(123453), t195563, uint32_t(1)); }); });
(void)({ const Value t195566 = P15_82906; ({ const Value t195567[] = {listed({listed({Value(a2_82908), Value(1.84)}), listed({Value((a2_82908 - 0.12)), Value(1.6)}), listed({Value((a2_82908 + 0.02)), Value(1.55)}), listed({Value((a2_82908 - 0.08)), Value(0.95)}), listed({Value((a2_82908 + 0.5)), Value(0.95)}), listed({Value((a2_82908 + 0.4)), Value(1.55)}), listed({Value((a2_82908 + 0.54)), Value(1.6)}), listed({Value((a2_82908 + 0.42)), Value(1.84)})}), col_82909}; invoke(t195566, NM(562), SITE(123454), t195567, uint32_t(2)); }); });
}
} }
(void)({ const Value t195568[] = {K2_82903, P15_82906, T6_82905, Value(0.5), Value(1.2), ({ const Value t195569 = T6_82905; ({ const Value t195570[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t195569, NM(204), SITE(123455), t195570, uint32_t(1)); }); })}; call(G.table6_3106, undefined, t195568, uint32_t(6)); });
(void)({ const Value t195571 = P15_82906; ({ const Value t195572[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t195573 = T6_82905; ({ const Value t195574[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t195573, NM(204), SITE(123456), t195574, uint32_t(1)); }); })}; invoke(t195571, NM(562), SITE(123457), t195572, uint32_t(2)); }); });
(void)({ const Value t195575 = P15_82906; ({ const Value t195576[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t195577 = T6_82905; ({ const Value t195578[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t195577, NM(204), SITE(123458), t195578, uint32_t(1)); }); }), Value(true)}; invoke(t195575, NM(349), SITE(123459), t195576, uint32_t(5)); }); });
(void)({ const Value t195579 = K2_82903; ({ const Value t195580[] = {Value((num(get(q2_82904, NM(103), SITE(123460))) - 0.5)), get(q2_82904, NM(493), SITE(123461)), ({ Obj* t195581 = object(3); copyInto(t195581, ({ const Value t195582 = K2_82903; ({ const Value t195583[] = {get(q2_82904, NM(495), SITE(123462))}; invoke(t195582, NM(631), SITE(123463), t195583, uint32_t(1)); }); })); t195581->put(NM(361), TX(1320)); t195581->put(NM(801), TX(1497)); Value{t195581}; })}; invoke(t195579, NM(505), SITE(123464), t195580, uint32_t(3)); }); });
return undefined;
}
// kraal 98680
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83103 = c[0]; Value i_83104 = c[1]; Value T6_83105 = c[2]; 
if (!truthy(({ const Value t196076[] = {K2_83103, i_83104, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t196076, uint32_t(4)); }))) {
return undefined;
}
double n3_83106 = (3.0 + double(i32((num(({ const Value t196077 = T6_83105; ({ const Value t196078[] = {Value(1.0)}; invoke(t196077, NM(61), SITE(123778), t196078, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83107 = ({ const Value t196079[] = {K2_83103}; call(G.lampOn2_3115, undefined, t196079, uint32_t(1)); }); Value wall6_83108 = ({ Value t196082 = G.CLAY3_3089; element(t196082, double(i32((num(({ const Value t196080 = T6_83105; ({ const Value t196081[] = {Value(2.0)}; invoke(t196080, NM(61), SITE(123779), t196081, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83109 = (equal(get(get(K2_83103, NM(501), SITE(123780)), NM(650), SITE(123781)), TX(13074)) || equal(get(K2_83103, NM(647), SITE(123782)), TX(13074)));
{
double x_83115 = (f13696((n3_83106 - 1.0), n3_83106, T6_83105) + 15.0); Value P15_83116 = ({ const Value t196083[] = {K2_83103, i_83104, T6_83105, Value(x_83115)}; call(G.at9_3117, undefined, t196083, uint32_t(4)); }); Value R6_83117 = ({ Value t196084 = get(T6_83105, NM(559), SITE(123783)); f2975(K2_83103, P15_83116, t196084, 0.0, 8.5, get(i_83104, NM(492), SITE(123784))); });
(void)({ const Value t196085 = R6_83117; invoke(t196085, NM(158), SITE(123785), nullptr, uint32_t(0)); });
{ double j_83118 = 0.0;
for (; (j_83118 < 4.0); (j_83118 = (j_83118 + 1.0))) {
(void)({ const Value t196087 = K2_83103; ({ const Value t196088[] = {(home2_83109 ? TX(1610) : (less(({ const Value t196089 = T6_83105; ({ const Value t196090[] = {Value(9.0)}; invoke(t196089, NM(61), SITE(123786), t196090, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1610) : TX(1142))), Value(({ double t196091 = (num(add(get(i_83104, NM(103), SITE(123787)), Value(x_83115))) - 5.0); (t196091 + (j_83118 * 3.2)); })), get(i_83104, NM(493), SITE(123788)), made(SHAPE(2051), {Value((truthy(double(i32(j_83118) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196092 = get(K2_83103, NM(502), SITE(123789)); add(t196092, Value(j_83118)); }), Value(((j_83118 == 2.0) ? 0.8 : 0.1)), TX(13075), Value(double(i32(j_83118) & i32(3.0)))})}; invoke(t196087, NM(1152), SITE(123790), t196088, uint32_t(4)); }); });
} }
(void)({ const Value t196093 = R6_83117; invoke(t196093, NM(149), SITE(123791), nullptr, uint32_t(0)); });
}
{ double e_83119 = 0.0;
for (; (e_83119 < n3_83106); (e_83119 = (e_83119 + 1.0))) {
{
Value P15_83120 = ({ const Value t196095[] = {K2_83103, i_83104, T6_83105, Value(f13696(e_83119, n3_83106, T6_83105))}; call(G.at9_3117, undefined, t196095, uint32_t(4)); });
if (truthy(({ const bool t196098 = less(({ const Value t196096 = T6_83105; ({ const Value t196097[] = {Value((40.0 + e_83119))}; invoke(t196096, NM(61), SITE(123792), t196097, uint32_t(1)); }); }), Value(0.24), 0); !t196098 ? Value(t196098) : Value(e_83119); }))) { (void)({ const Value t196099[] = {K2_83103, P15_83120, get(T6_83105, NM(559), SITE(123793)), ({ Value t196100 = get(i_83104, NM(492), SITE(123794)); add(t196100, Value(e_83119)); }), made(SHAPE(523), {Value((-3.0)), Value(6.2), lit8_83107, Value(false)})}; call(G.tinhouse_7656, undefined, t196099, uint32_t(5)); });
 } else { (void)({ const Value t196101[] = {K2_83103, P15_83120, get(T6_83105, NM(559), SITE(123795)), ({ Value t196102 = get(i_83104, NM(492), SITE(123796)); add(t196102, Value((e_83119 * 3.0))); }), made(SHAPE(2052), {Value((2.1 + (0.7 * num(({ const Value t196103 = T6_83105; ({ const Value t196104[] = {Value((50.0 + e_83119))}; invoke(t196103, NM(61), SITE(123797), t196104, uint32_t(1)); }); }))))), (less(({ const Value t196105 = T6_83105; ({ const Value t196106[] = {Value((60.0 + e_83119))}; invoke(t196105, NM(61), SITE(123798), t196106, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83108 : ({ 0.0; undefined; })), lit8_83107})}; call(G.rondavel_7655, undefined, t196101, uint32_t(5)); });
 }
}
} }
Value Q6_83111 = ({ const Value t196107[] = {K2_83103, i_83104, T6_83105, Value((f13696(0.0, n3_83106, T6_83105) - 6.0))}; call(G.at9_3117, undefined, t196107, uint32_t(4)); });
if (less(({ const Value t196108 = T6_83105; ({ const Value t196109[] = {Value(3.0)}; invoke(t196108, NM(61), SITE(123799), t196109, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2974(K2_83103, Q6_83111, get(T6_83105, NM(559), SITE(123800)), 0.0, MISSING);
} else {
(void)({ double t196111 = (num(({ Value t196110 = get(i_83104, NM(103), SITE(123801)); add(t196110, Value(f13696(0.0, n3_83106, T6_83105))); })) - 7.0); Value t196112 = get(i_83104, NM(493), SITE(123802)); Value t196113 = get(i_83104, NM(492), SITE(123803)); f2980(K2_83103, TX(13076), Value(t196111), t196112, Value(7.0), t196113, get(T6_83105, NM(559), SITE(123804)), undefined, undefined); });
}
Value W9_83112 = ({ const Value t196114[] = {K2_83103, i_83104, T6_83105, Value((f13696(1.0, n3_83106, T6_83105) - 3.6))}; call(G.at9_3117, undefined, t196114, uint32_t(4)); });
(void)({ const Value t196115[] = {K2_83103, ({ const Value t196116[] = {K2_83103, get(i_83104, NM(492), SITE(123805)), Value(0.0)}; call(G.day10_3080, undefined, t196116, uint32_t(3)); }), Value(function(w13697, "", 0, {W9_83112, T6_83105, i_83104}, 2))}; call(G.show_3082, undefined, t196115, uint32_t(3)); });
Value nite_83113 = ({ const Value t196117[] = {K2_83103, get(i_83104, NM(492), SITE(123806))}; call(G.lamp4_3081, undefined, t196117, uint32_t(2)); });
(void)({ const Value t196118[] = {K2_83103, nite_83113, Value(function(w13698, "", 0, {K2_83103, i_83104, T6_83105, Value(n3_83106)}, 2))}; call(G.show_3082, undefined, t196118, uint32_t(3)); });
(void)({ const Value t196119[] = {K2_83103, Value((1.0 - num(nite_83113))), Value(function(w13699, "", 0, {K2_83103, i_83104, Value(n3_83106), T6_83105}, 2))}; call(G.show_3082, undefined, t196119, uint32_t(3)); });
return undefined;
}
// function 98876
Value w13720(const Call& c) { (void)c;   const double x_83221 = num(c.fn->held_()[0]); const double R6_83222 = num(c.fn->held_()[1]);  Value q2_83226 = c[0]; 
return Value(less(element(q2_83226, 0.0), Value((x_83221 + (R6_83222 * 0.3))), 1));
}
// mokoro 98937
Value w13727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83259 = c[0]; Value i_83260 = c[1]; Value T6_83261 = c[2]; 
if (!truthy(({ const Value t196665[] = {K2_83259, i_83260, Value((-160.0)), Value(160.0)}; call(G.wide2_3118, undefined, t196665, uint32_t(4)); }))) {
return undefined;
}
double u_83262 = Jmod(num(({ double t196668 = ((num(get(K2_83259, NM(502), SITE(124189))) * 0.9) / 300.0); add(Value(t196668), ({ const Value t196666 = T6_83261; ({ const Value t196667[] = {Value(1.0)}; invoke(t196666, NM(61), SITE(124190), t196667, uint32_t(1)); }); })); })), 2.0); double a2_83263 = ((((u_83262 < 1.0) ? u_83262 : (2.0 - u_83262)) * 300.0) - 150.0); double d_83264 = ((u_83262 < 1.0) ? 1.0 : (-1.0)); Value x_83265 = ({ const Value t196669 = K2_83259; ({ const Value t196670[] = {add(get(i_83260, NM(103), SITE(124191)), Value(a2_83263)), get(i_83260, NM(493), SITE(124192))}; invoke(t196669, NM(592), SITE(124193), t196670, uint32_t(2)); }); }); double y_83266 = ({ Value t196673 = ({ const Value t196671 = K2_83259; ({ const Value t196672[] = {Value(G.RIVER2_3126), get(i_83260, NM(493), SITE(124194))}; invoke(t196671, NM(593), SITE(124195), t196672, uint32_t(2)); }); }); (num(t196673) - (0.3 * std::sin((num(get(K2_83259, NM(502), SITE(124196))) * 1.4)))); }); Value P15_83267 = ({ const Value t196674[] = {K2_83259, x_83265, Value(y_83266), get(T6_83261, NM(302), SITE(124197)), get(T6_83261, NM(49), SITE(124198)), Value(d_83264)}; call(G.pen4_2825, undefined, t196674, uint32_t(6)); });
(void)({ const Value t196675[] = {K2_83259, x_83265, Value((y_83266 + 2.0)), Value((4.0 * num(get(T6_83261, NM(302), SITE(124199))))), Value(2.0)}; call(G.ripple_3124, undefined, t196675, uint32_t(5)); });
double sway2_83268 = (std::sin((num(get(K2_83259, NM(502), SITE(124200))) * 0.9)) * 0.5);
Value Q6_83269 = ({ const Value t196676[] = {K2_83259, Value((num(add(get(i_83260, NM(103), SITE(124201)), Value(a2_83263))) - (d_83264 * 2.0))), get(i_83260, NM(493), SITE(124202)), get(T6_83261, NM(49), SITE(124203)), Value(d_83264), Value((y_83266 - (0.2 * num(get(T6_83261, NM(302), SITE(124204))))))}; call(G.spot_3091, undefined, t196676, uint32_t(6)); });
(void)({ const Value t196677 = K2_83259; ({ const Value t196678[] = {get(K2_83259, NM(186), SITE(124205)), ({ const Value t196679 = Q6_83269; ({ const Value t196680[] = {Value(0.0)}; invoke(t196679, NM(477), SITE(124206), t196680, uint32_t(1)); }); }), ({ const Value t196681 = Q6_83269; ({ const Value t196682[] = {Value(0.0)}; invoke(t196681, NM(560), SITE(124207), t196682, uint32_t(1)); }); }), get(T6_83261, NM(302), SITE(124208)), ({ Obj* t196683 = object(5); copyInto(t196683, ({ const Value t196684 = K2_83259; ({ const Value t196685[] = {Value(Jmod(num(get(i_83260, NM(492), SITE(124209))), 37.0))}; invoke(t196684, NM(631), SITE(124210), t196685, uint32_t(1)); }); })); t196683->put(NM(370), Value(d_83264)); t196683->put(NM(49), get(T6_83261, NM(49), SITE(124211))); t196683->put(NM(502), get(K2_83259, NM(502), SITE(124212))); t196683->put(NM(361), TX(1076)); Value{t196683}; })}; invoke(t196677, NM(1606), SITE(124213), t196678, uint32_t(5)); }); });
Value S44_83270 = ({ const Value t196686[] = {K2_83259, add(add(get(i_83260, NM(103), SITE(124214)), Value(a2_83263)), Value((d_83264 * 0.8))), get(i_83260, NM(493), SITE(124215)), get(T6_83261, NM(49), SITE(124216)), Value(d_83264), Value((y_83266 - (0.12 * num(get(T6_83261, NM(302), SITE(124217))))))}; call(G.spot_3091, undefined, t196686, uint32_t(6)); });
(void)({ const Value t196687 = K2_83259; ({ const Value t196688[] = {get(K2_83259, NM(186), SITE(124218)), ({ const Value t196689 = S44_83270; ({ const Value t196690[] = {Value(0.0)}; invoke(t196689, NM(477), SITE(124219), t196690, uint32_t(1)); }); }), ({ const Value t196691 = S44_83270; ({ const Value t196692[] = {Value(0.0)}; invoke(t196691, NM(560), SITE(124220), t196692, uint32_t(1)); }); }), get(T6_83261, NM(302), SITE(124221)), ({ Obj* t196693 = object(5); copyInto(t196693, ({ const Value t196694 = K2_83259; ({ const Value t196695[] = {Value(Jmod(num(get(i_83260, NM(492), SITE(124222))), 41.0))}; invoke(t196694, NM(631), SITE(124223), t196695, uint32_t(1)); }); })); t196693->put(NM(370), Value(d_83264)); t196693->put(NM(49), get(T6_83261, NM(49), SITE(124224))); t196693->put(NM(502), get(K2_83259, NM(502), SITE(124225))); t196693->put(NM(361), TX(1320)); Value{t196693}; })}; invoke(t196687, NM(1606), SITE(124226), t196688, uint32_t(5)); }); });
(void)({ const Value t196696 = P15_83267; ({ const Value t196697[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83268)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83268 * 0.4))), Value(0.0)})})}), get(T6_83261, NM(49), SITE(124227)), Value(Jmax(0.8, (0.07 * num(get(T6_83261, NM(302), SITE(124228))))))}; invoke(t196696, NM(210), SITE(124229), t196697, uint32_t(3)); }); });
(void)({ const Value t196698 = P15_83267; ({ const Value t196699[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t196700 = T6_83261; ({ const Value t196701[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t196700, NM(559), SITE(124230), t196701, uint32_t(1)); }); })}; invoke(t196698, NM(562), SITE(124231), t196699, uint32_t(2)); }); });
return undefined;
}
// function 100162
Value w13837(const Call& c) { (void)c;   const Value K2_83769 = c.fn->held_()[0]; const Value S44_83766 = c.fn->held_()[1];   
(void)({ const Value t198241 = K2_83769; ({ const Value t198242[] = {add(get(S44_83766, NM(477), SITE(125231)), Value(0.1)), add(get(S44_83766, NM(493), SITE(125232)), Value(0.5)), ({ Obj* t198243 = object(3); copyInto(t198243, ({ const Value t198244 = K2_83769; ({ const Value t198245[] = {Value(double(i32(num(get(S44_83766, NM(495), SITE(125233)))) & i32(1023.0)))}; invoke(t198244, NM(631), SITE(125234), t198245, uint32_t(1)); }); })); t198243->put(NM(8), Value(0.0)); t198243->put(NM(370), Value(1.0)); Value{t198243}; })}; invoke(t198241, NM(505), SITE(125235), t198242, uint32_t(3)); }); });
(void)({ const Value t198246 = K2_83769; ({ const Value t198247[] = {add(get(S44_83766, NM(477), SITE(125236)), Value(1.9)), Value((num(get(S44_83766, NM(493), SITE(125237))) - 0.6)), ({ Obj* t198248 = object(3); copyInto(t198248, ({ const Value t198249 = K2_83769; ({ const Value t198250[] = {Value(double(i32(num(add(get(S44_83766, NM(495), SITE(125238)), Value(5.0)))) & i32(1023.0)))}; invoke(t198249, NM(631), SITE(125239), t198250, uint32_t(1)); }); })); t198248->put(NM(361), TX(498)); t198248->put(NM(370), Value((-1.0))); Value{t198248}; })}; invoke(t198246, NM(505), SITE(125240), t198247, uint32_t(3)); }); });
return undefined;
}
// function 100476
Value w13875(const Call& c) { (void)c;   const Value K2_83890 = c.fn->held_()[0]; const Value z_83893 = c.fn->held_()[1];  Value X_83897 = c[0]; 
return ({ const Value t198670 = get(K2_83890, NM(104), SITE(125478)); ({ const Value t198671[] = {X_83897, Value((num(z_83893) - 0.8))}; invoke(t198670, NM(81), SITE(125479), t198671, uint32_t(2)); }); });
}
// rice 100630
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value d_83988 = c[0]; Value t198859 = c[1]; if (t198859.undef()) t198859 = Value(0.0); Value shift_83989 = t198859; Value t198860 = c[2]; if (t198860.undef()) t198860 = Value(0.0); Value high4_83990 = t198860; 
Value a2_83991 = ({ Value t198861 = G.RICE2_3179; element(t198861, element(f3073(Value(((num(d_83988) - 9.0) - num(shift_83989))), high4_83990), 0.0)); }); Value b_83992 = ({ Value t198862 = G.RICE2_3179; element(t198862, element(f3073(Value((num(add(d_83988, Value(9.0))) - num(shift_83989))), high4_83990), 0.0)); }); Value m3_83993 = ({ const Value t198863 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t198864[] = {Value(function(w13897, "", 1, {a2_83991, b_83992}, 2))}; invoke(t198863, NM(16), SITE(125604), t198864, uint32_t(1)); }); });
return listed({({ const Value t198865[] = {element(m3_83993, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t198865, uint32_t(3)); }), ({ const Value t198866[] = {element(m3_83993, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t198866, uint32_t(3)); }), ({ const Value t198867[] = {element(m3_83993, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t198867, uint32_t(3)); })});
}
// banyan 100779
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84154 = c[0]; 
Value bark2_84155 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84156 = listed({bark2_84155});
{ double i_84159 = 0.0;
for (; (i_84159 < 6.0); (i_84159 = (i_84159 + 1.0))) {
{
double u_84160 = (((i_84159 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199071 = m3_84156; ({ const Value t199072[] = {({ const Value t199073[] = {Value(({ double t199074 = (num(s2_84154) * 17.0); (t199074 + i_84159); })), Value((u_84160 * 0.47)), Value(((0.47 - ((0.05 * u_84160) * u_84160)) + (0.05 * num(({ const Value t199075[] = {s2_84154, Value(i_84159), Value(8.0)}; call(G.hash_268, undefined, t199075, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t199073, uint32_t(7)); })}; invoke(t199071, NM(2), SITE(125655), t199072, uint32_t(1)); }); });
}
} }
{ double i_84161 = 0.0;
for (; (i_84161 < 7.0); (i_84161 = (i_84161 + 1.0))) {
{
double u_84162 = (((i_84161 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199077 = m3_84156; ({ const Value t199078[] = {({ const Value t199079[] = {Value(({ double t199080 = (num(s2_84154) * 13.0); (t199080 + i_84161); })), Value((u_84162 * 0.52)), Value(((0.64 - ((0.1 * u_84162) * u_84162)) + (0.06 * num(({ const Value t199081[] = {s2_84154, Value(i_84161)}; call(G.hash_268, undefined, t199081, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3187, undefined, t199079, uint32_t(7)); })}; invoke(t199077, NM(2), SITE(125656), t199078, uint32_t(1)); }); });
}
} }
(void)({ const Value t199082 = m3_84156; ({ const Value t199083[] = {({ const Value t199084[] = {s2_84154, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t199084, uint32_t(7)); })}; invoke(t199082, NM(2), SITE(125657), t199083, uint32_t(1)); }); });
Value ropes_84157 = Value(array());
{ double i_84163 = 0.0;
for (; (i_84163 < 12.0); (i_84163 = (i_84163 + 1.0))) {
{
double x_84164 = ((((i_84163 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84164) > 0.09)) {
{
bool down5_84165 = less(({ const Value t199086[] = {s2_84154, Value(i_84163), Value(5.0)}; call(G.hash_268, undefined, t199086, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199087 = ropes_84157; ({ const Value t199088[] = {({ const Value t199089[] = {Value(x_84164), Value(0.5), Value((x_84164 + (0.02 * (num(({ const Value t199090[] = {s2_84154, Value(i_84163), Value(3.0)}; call(G.hash_268, undefined, t199090, uint32_t(3)); })) - 0.5)))), Value((down5_84165 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199091[] = {s2_84154, Value(i_84163), Value(6.0)}; call(G.hash_268, undefined, t199091, uint32_t(3)); })))))), Value((down5_84165 ? (0.009 + (0.006 * num(({ const Value t199092[] = {s2_84154, Value(i_84163), Value(7.0)}; call(G.hash_268, undefined, t199092, uint32_t(3)); })))) : 0.004)), Value((down5_84165 ? 0.012 : 0.003))}; call(G.stick3_3184, undefined, t199089, uint32_t(6)); })}; invoke(t199087, NM(2), SITE(125658), t199088, uint32_t(1)); }); });
}
}
}
} }
Value g_84158 = ({ const Value t199093[] = {({ Arr* t199094 = array(2); spread(t199094, m3_84156); spread(t199094, ropes_84157); Value{t199094}; })}; call(G.many3_3183, undefined, t199093, uint32_t(1)); });
(void)({ const Value t199096 = ({ const Value t199095[] = {m3_84156}; call(G.many3_3183, undefined, t199095, uint32_t(1)); }); set(g_84158, NM(1969), t199096, SITE(125659)); t199096; });
(void)({ const Value t199098 = ({ const Value t199097 = bark2_84155; set(get(g_84158, NM(1969), SITE(125660)), NM(52), t199097, SITE(125661)); t199097; }); set(g_84158, NM(52), t199098, SITE(125662)); t199098; });
(void)({ const double t199099 = 24.0; set(g_84158, NM(56), Value(t199099), SITE(125663)); t199099; });
(void)({ const Value t199100 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84158, NM(57), t199100, SITE(125664)); t199100; });
return g_84158;
}
// taro 100890
Value w13939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199216[] = {Value(5.0), G.taro_3198}; call(G.set7_3181, undefined, t199216, uint32_t(2)); });
}
// darkbush 100890
Value w13947(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199228[] = {Value(4.0), Value(function(w13948, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199228, uint32_t(2)); });
}
// soil 101660
double f13973(double a2_84384, Value K2_84353, Value i_84354) { 
return ({ Value t199575 = ({ const Value t199571 = get(K2_84353, NM(104), SITE(125919)); ({ const Value t199572[] = {add(get(i_84354, NM(103), SITE(125920)), Value(a2_84384)), get(i_84354, NM(493), SITE(125921))}; invoke(t199571, NM(81), SITE(125922), t199572, uint32_t(2)); }); }); (num(t199575) - num(({ const Value t199573 = get(K2_84353, NM(104), SITE(125923)); ({ const Value t199574[] = {get(i_84354, NM(103), SITE(125924)), get(i_84354, NM(493), SITE(125925))}; invoke(t199573, NM(81), SITE(125926), t199574, uint32_t(2)); }); }))); });
}
// function 102259
Value w14011(const Call& c) { (void)c;   const double a2_84788 = num(c.fn->held_()[0]); const double w_84791 = num(c.fn->held_()[1]); const double h4_84790 = num(c.fn->held_()[2]); const Value n3_84797 = c.fn->held_()[3];  Value __84798 = c[0]; Value e_84799 = c[1]; 
return listed({listed({Value((a2_84788 + (w_84791 * 0.08))), Value(((h4_84790 * num(add(e_84799, Value(1.0)))) / num(n3_84797)))}), listed({Value((a2_84788 + (w_84791 * 0.92))), Value(((h4_84790 * num(add(e_84799, Value(1.0)))) / num(n3_84797)))})});
}
// waterlights 102703
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85141 = c[0]; Value q2_85142 = c[1]; Value T6_85143 = c[2]; 
const Value t201873 = K2_85141; needObject(t201873); Value c2_85144 = get(t201873, NM(186), SITE(127457)); Value css12_85145 = get(t201873, NM(555), SITE(127458)); Value L5_85146 = get(t201873, NM(207), SITE(127459)); Value lev_85147 = ({ const Value t201874[] = {K2_85141}; call(G.level_3233, undefined, t201874, uint32_t(1)); }); double full_85148 = (less(get(get(get(K2_85141, NM(602), SITE(127460)), NM(606), SITE(127461)), NM(66), SITE(127462)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85149 = 0.0;
for (; (j_85149 < 44.0); (j_85149 = (j_85149 + 1.0))) {
{
double z_85150 = (82.0 + (90.0 * num(({ const Value t201876[] = {get(q2_85142, NM(495), SITE(127463)), Value(j_85149)}; call(G.hash_268, undefined, t201876, uint32_t(2)); })))); double X_85151 = (num(({ Value t201879 = get(q2_85142, NM(103), SITE(127464)); add(t201879, Value(Jmod(({ double t201878 = (num(({ const Value t201877[] = {get(q2_85142, NM(495), SITE(127465)), Value(j_85149), Value(1.0)}; call(G.hash_268, undefined, t201877, uint32_t(3)); })) * 150.0); (t201878 + (num(get(K2_85141, NM(502), SITE(127466))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85152 = ({ const Value t201880 = K2_85141; ({ const Value t201881[] = {Value(X_85151), Value(z_85150)}; invoke(t201880, NM(592), SITE(127467), t201881, uint32_t(2)); }); }); Value y_85153 = ({ const Value t201882 = K2_85141; ({ const Value t201883[] = {lev_85147, Value(z_85150)}; invoke(t201882, NM(593), SITE(127468), t201883, uint32_t(2)); }); }); double w_85154 = (1.4 + (100.0 / z_85150));
if (((less(x_85152, get(get(K2_85141, NM(476), SITE(127469)), NM(7), SITE(127470)), 0) || less(x_85152, get(K2_85141, NM(595), SITE(127471)), 1)) || less(({ const Value t201884[] = {get(q2_85142, NM(495), SITE(127472)), Value(j_85149), Value(2.0)}; call(G.hash_268, undefined, t201884, uint32_t(3)); }), Value(full_85148), 1))) {
continue;
}
double p_85155 = (0.75 + (0.25 * std::sin(({ double t201885 = (num(get(K2_85141, NM(502), SITE(127473))) * 5.0); (t201885 + (j_85149 * 3.0)); })))); Value col_85156 = ({ Value t201886 = listed({G.WARM15_3165, get(G.NEON3_3169, NM(1027), SITE(127474)), get(G.NEON3_3169, NM(1107), SITE(127475)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t201886, double(i32(j_85149) & i32(3.0))); });
(void)({ const Value t201888 = ({ const Value t201887[] = {col_85156, Value(((0.16 * num(get(L5_85146, NM(65), SITE(127476)))) * p_85155))}; call(css12_85145, undefined, t201887, uint32_t(2)); }); set(c2_85144, NM(27), t201888, SITE(127477)); t201888; });
(void)({ const Value t201889 = c2_85144; ({ const Value t201890[] = {Value((num(x_85152) - (w_85154 * 1.7))), Value((num(y_85153) - (w_85154 * 1.6))), Value((w_85154 * 3.4)), Value((w_85154 * 2.6))}; invoke(t201889, NM(46), SITE(127478), t201890, uint32_t(4)); }); });
(void)({ const Value t201894 = ({ const Value t201891[] = {({ const Value t201892 = K2_85141; ({ const Value t201893[] = {col_85156, G.WHITE14_3164, Value(0.3)}; invoke(t201892, NM(556), SITE(127479), t201893, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85146, NM(65), SITE(127480)))) * p_85155))}; call(css12_85145, undefined, t201891, uint32_t(2)); }); set(c2_85144, NM(27), t201894, SITE(127481)); t201894; });
(void)({ const Value t201895 = c2_85144; ({ const Value t201896[] = {Value((num(x_85152) - (w_85154 / 2.0))), Value((num(y_85153) - w_85154)), Value(w_85154), Value(w_85154)}; invoke(t201895, NM(46), SITE(127482), t201896, uint32_t(4)); }); });
(void)({ const Value t201898 = ({ const Value t201897[] = {col_85156, Value((0.3 * num(get(L5_85146, NM(65), SITE(127483)))))}; call(css12_85145, undefined, t201897, uint32_t(2)); }); set(c2_85144, NM(27), t201898, SITE(127484)); t201898; });
(void)({ const Value t201899 = c2_85144; ({ const Value t201900[] = {Value((num(x_85152) - (w_85154 * 0.3))), add(y_85153, Value(0.8)), Value((w_85154 * 0.6)), Value((w_85154 * 2.4))}; invoke(t201899, NM(46), SITE(127485), t201900, uint32_t(4)); }); });
}
} }
(void)({ T6_85143; undefined; });
return undefined;
}
// horsemen 104675
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86004 = c[0]; Value q2_86005 = c[1]; Value T6_86006 = c[2]; 
double n3_86007 = (1.0 + double(i32((num(({ const Value t204395 = T6_86006; ({ const Value t204396[] = {Value(1.0)}; invoke(t204395, NM(61), SITE(129006), t204396, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_86008 = (less(({ const Value t204397 = T6_86006; ({ const Value t204398[] = {Value(2.0)}; invoke(t204397, NM(61), SITE(129007), t204398, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_86009 = less(({ const Value t204399 = T6_86006; ({ const Value t204400[] = {Value(3.0)}; invoke(t204399, NM(61), SITE(129008), t204400, uint32_t(1)); }); }), Value(0.45), 0); double u_86010 = (run9_86009 ? (Jmod((Jmod(({ double t204403 = (num(get(K2_86004, NM(502), SITE(129009))) * 2.0); (t204403 + (num(({ const Value t204401 = T6_86006; ({ const Value t204402[] = {Value(4.0)}; invoke(t204401, NM(61), SITE(129010), t204402, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_86011 = 0.0;
for (; (j_86011 < n3_86007); (j_86011 = (j_86011 + 1.0))) {
{
Value X_86012 = ({ Value t204405 = get(q2_86005, NM(103), SITE(129011)); add(t204405, Value((dir_86008 * (u_86010 - (j_86011 * 3.4))))); }); const Value t204407 = listOf(({ const Value t204406[] = {K2_86004, X_86012, get(q2_86005, NM(493), SITE(129012))}; call(G.foot4_3225, undefined, t204406, uint32_t(3)); })); Value x_86013 = element(t204407, 0.0); Value y_86014 = element(t204407, 1.0); Value m3_86015 = element(t204407, 2.0); Value P15_86016 = ({ const Value t204408[] = {K2_86004, x_86013, y_86014, m3_86015, get(T6_86006, NM(190), SITE(129013)), Value(dir_86008)}; call(G.pen5_3174, undefined, t204408, uint32_t(6)); }); Value f3_86017 = get(T6_86006, NM(204), SITE(129014)); Value a2_86018 = get(get(K2_86004, NM(186), SITE(129015)), NM(30), SITE(129016));
if (run9_86009) {
(void)({ Value t204411 = get(K2_86004, NM(186), SITE(129017)); ({ const double t204410 = (num(a2_86018) * num(({ const Value t204409[] = {Value(std::fabs(u_86010)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204409, uint32_t(3)); }))); set(t204411, NM(30), Value(t204410), SITE(129018)); t204410; }); });
}
(void)({ const Value t204412 = K2_86004; ({ const Value t204413[] = {TX(1431), X_86012, get(q2_86005, NM(493), SITE(129019)), made(SHAPE(2094), {Value(dir_86008), (run9_86009 ? Value(((u_86010 * 1.5) + j_86011)) : ({ 0.0; undefined; })), Value((run9_86009 ? 0.0 : (truthy(j_86011) ? 0.8 : 0.1))), ({ Value t204415 = listed({TX(13180), TX(11776), TX(13181), TX(13182)}); element(t204415, Jmod(double(i32(num(({ Value t204414 = get(q2_86005, NM(495), SITE(129020)); add(t204414, Value(j_86011)); }))) & i32(255.0)), 4.0)); }), ({ Value t204416 = get(K2_86004, NM(502), SITE(129021)); add(t204416, Value(j_86011)); }), Value(0.84)})}; invoke(t204412, NM(1152), SITE(129022), t204413, uint32_t(4)); }); });
double b_86019 = (run9_86009 ? (0.03 * std::sin((u_86010 * 3.0))) : 0.0);
(void)({ const Value t204417 = P15_86016; ({ const Value t204418[] = {listed({listed({Value((-0.34)), Value((1.3 + b_86019))}), listed({Value(0.0), Value((1.18 + b_86019)), Value(0.34), Value((1.3 + b_86019))}), listed({Value(0.3), Value((0.82 + b_86019))}), listed({Value((-0.3)), Value((0.82 + b_86019))})}), ({ const Value t204419[] = {({ Value t204420 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t204420, Jmod(j_86011, 3.0)); })}; call(f3_86017, undefined, t204419, uint32_t(1)); })}; invoke(t204417, NM(747), SITE(129023), t204418, uint32_t(2)); }); });
if ((run9_86009 || !truthy(j_86011))) {
{
(void)({ const Value t204421 = P15_86016; ({ const Value t204422[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_86019))}), listed({Value(0.26), Value((1.08 + b_86019))}), listed({Value(0.16), Value((0.7 + b_86019))})})}), ({ const Value t204423[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_86017, undefined, t204423, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_86015))))}; invoke(t204421, NM(210), SITE(129024), t204422, uint32_t(3)); }); });
(void)({ const Value t204424 = P15_86016; ({ const Value t204425[] = {listed({listed({Value((-0.2)), Value((1.3 + b_86019))}), listed({Value((-0.2)), Value((1.92 + b_86019))}), listed({Value(0.12), Value((1.94 + b_86019))}), listed({Value(0.18), Value((1.3 + b_86019))})}), ({ const Value t204426[] = {({ Value t204428 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t204428, Jmod(double(i32(num(({ Value t204427 = get(q2_86005, NM(495), SITE(129025)); add(t204427, Value(j_86011)); }))) & i32(255.0)), 3.0)); })}; call(f3_86017, undefined, t204426, uint32_t(1)); })}; invoke(t204424, NM(562), SITE(129026), t204425, uint32_t(2)); }); });
(void)({ const Value t204429 = P15_86016; ({ const Value t204430[] = {Value(0.0), Value((2.1 + b_86019)), Value(0.13), ({ const Value t204431[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86017, undefined, t204431, uint32_t(1)); })}; invoke(t204429, NM(349), SITE(129027), t204430, uint32_t(4)); }); });
(void)({ const Value t204432 = P15_86016; ({ const Value t204433[] = {listed({listed({Value((-0.15)), Value((2.08 + b_86019))}), listed({Value((-0.13)), Value((2.28 + b_86019))}), listed({Value(0.13), Value((2.28 + b_86019))}), listed({Value(0.15), Value((2.1 + b_86019))})}), ({ const Value t204434[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_86017, undefined, t204434, uint32_t(1)); })}; invoke(t204432, NM(562), SITE(129028), t204433, uint32_t(2)); }); });
(void)({ const Value t204435 = P15_86016; ({ const Value t204436[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_86019))}), listed({Value(0.5), Value((1.5 + b_86019))})})}), ({ const Value t204437[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_86017, undefined, t204437, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86015))))}; invoke(t204435, NM(210), SITE(129029), t204436, uint32_t(3)); }); });
}
}
(void)({ const Value t204438 = a2_86018; set(get(K2_86004, NM(186), SITE(129030)), NM(30), t204438, SITE(129031)); t204438; });
}
} }
return undefined;
}
// function 104830
Value w14175(const Call& c) { (void)c;     Value __86111 = c[0]; Value e_86112 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_86112) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_86112) * 0.58)))})});
}
// function 104891
Value w14183(const Call& c) { (void)c;      
return null;
}
// P02 105040
Value w14192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86239 = c[0]; Value T6_86240 = c[1]; Value t205058 = c[2]; if (t205058.undef()) t205058 = Value(1.0); Value dir_86241 = t205058; Value t205059 = c[3]; if (t205059.undef()) t205059 = Value(1.0); Value up6_86242 = t205059; 
(void)({ const double t205060 = 0.9; set(get(K2_86239, NM(186), SITE(129453)), NM(290), Value(t205060), SITE(129454)); t205060; });
return ({ const Value t205061[] = {K2_86239, get(T6_86240, NM(477), SITE(129455)), add(get(T6_86240, NM(8), SITE(129456)), up6_86242), get(T6_86240, NM(302), SITE(129457)), get(T6_86240, NM(49), SITE(129458)), dir_86241}; call(G.pen5_3174, undefined, t205061, uint32_t(6)); });
}
// function 105409
Value w14217(const Call& c) { (void)c;   const Value raw_86355 = c.fn->held_()[0]; const Value j_86361 = c.fn->held_()[1];  Value q2_86362 = c[0]; 
return Value(less(({ const Value t205207[] = {j_86361}; call(raw_86355, undefined, t205207, uint32_t(1)); }), q2_86362, 0));
}
// ropebridge 105709
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86481 = c[0]; Value i_86482 = c[1]; Value T6_86483 = c[2]; 
Value P15_86484 = ({ const Value t205594[] = {K2_86481, T6_86483, ({ const Value t205595[] = {T6_86483}; call(G.flip2_3293, undefined, t205595, uint32_t(1)); })}; call(G.P02_3290, undefined, t205594, uint32_t(3)); }); Value st6_86485 = ({ const Value t205596 = T6_86483; ({ const Value t205597[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t205596, NM(559), SITE(129725), t205597, uint32_t(1)); }); });
(void)({ const Value t205598 = P15_86484; ({ const Value t205599[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86485}; invoke(t205598, NM(476), SITE(129726), t205599, uint32_t(5)); }); });
{ double e_86486 = (-4.0);
for (; (e_86486 < 5.0); (e_86486 = (e_86486 + 1.0))) {
(void)({ const Value t205601 = P15_86484; ({ const Value t205602[] = {Value(((e_86486 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86485}; invoke(t205601, NM(476), SITE(129727), t205602, uint32_t(5)); }); });
} }
(void)({ const Value t205603 = P15_86484; ({ const Value t205604[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86485}; invoke(t205603, NM(562), SITE(129728), t205604, uint32_t(2)); }); });
(void)({ const Value t205605 = P15_86484; ({ const Value t205606[] = {({ const Value t205609 = ({ const Value t205607 = global(NM(122), SITE(129729)); ({ const Value t205608[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14234, "", 2, {}, 2))}; invoke(t205607, NM(123), SITE(129730), t205608, uint32_t(2)); }); }); ({ const Value t205610[] = {({ const Value t205611 = global(NM(122), SITE(129731)); ({ const Value t205612[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14235, "", 2, {}, 2))}; invoke(t205611, NM(123), SITE(129732), t205612, uint32_t(2)); }); })}; invoke(t205609, NM(358), SITE(129733), t205610, uint32_t(1)); }); }), ({ const Value t205613 = T6_86483; ({ const Value t205614[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t205613, NM(559), SITE(129734), t205614, uint32_t(1)); }); }), Value(1.0)}; invoke(t205605, NM(210), SITE(129735), t205606, uint32_t(3)); }); });
if (less(get(get(K2_86481, NM(207), SITE(129736)), NM(65), SITE(129737)), Value(0.01), 1)) {
(void)({ const Value t205615[] = {K2_86481, P15_86484, ({ Arr* t205616 = array(2); t205616->push(listed({Value(0.0), Value(46.0)})); spread(t205616, ({ const Value t205617 = global(NM(122), SITE(129738)); ({ const Value t205618[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14236, "", 2, {}, 2))}; invoke(t205617, NM(123), SITE(129739), t205618, uint32_t(2)); }); })); Value{t205616}; }), G.WARM17_3286, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205615, uint32_t(6)); });
}
return undefined;
}
// scarp 106542
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value X_87150 = c[0]; Value z_87151 = c[1]; Value base11_87152 = c[2]; Value k_87153 = c[3]; Value sd_87154 = c[4]; 
Value n3_87155 = ({ const Value t207504[] = {sd_87154, k_87153, X_87150, z_87151}; call(G.roll3_3333, undefined, t207504, uint32_t(4)); }); Value side8_87156 = ({ const Value t207505[] = {Value((num(({ const Value t207506[] = {sd_87154, Value(610.0), Value((num(X_87150) / 2300.0))}; call(G.noise_269, undefined, t207506, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207505, uint32_t(3)); }); double off3_87157 = Jmax(0.0, (num(z_87151) - 45.0)); Value near15_87158 = ({ Value t207507 = add(base11_87152, Value((Jmin(off3_87157, 620.0) * (less(side8_87156, Value(0.0), 1) ? (0.3 * num(side8_87156)) : (0.42 * num(side8_87156)))))); add(t207507, Value(((off3_87157 * 0.06) * num(n3_87155)))); });
if (less(z_87151, Value(700.0), 0)) {
return near15_87158;
}
double r4_87159 = (1.0 - std::fabs(num(({ const Value t207508[] = {sd_87154, k_87153, Value((num(X_87150) / ((num(z_87151) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t207508, uint32_t(3)); })))); double r22_87160 = (1.0 - std::fabs(num(({ const Value t207509[] = {sd_87154, add(k_87153, Value(40.0)), Value((num(X_87150) / ((num(z_87151) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t207509, uint32_t(3)); })))); Value wall6_87161 = ({ const Value t207510[] = {sd_87154, add(k_87153, Value(300.0)), Value((num(X_87150) / ((num(z_87151) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t207510, uint32_t(3)); }); Value top3_87162 = ({ const Value t207511[] = {Value(((760.0 + ((260.0 * r4_87159) * r4_87159)) + (90.0 * num(n3_87155)))), Value((((1500.0 + ((560.0 * r4_87159) * r4_87159)) + ((190.0 * r22_87160) * r22_87160)) + (210.0 * num(({ const Value t207512[] = {wall6_87161, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t207512, uint32_t(3)); }))))), ({ const Value t207513[] = {({ const Value t207514[] = {Value((num(({ const Value t207515[] = {sd_87154, Value(610.0), Value((num(X_87150) / (1900.0 + (num(z_87151) * 0.6))))}; call(G.noise_269, undefined, t207515, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207514, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t207513, uint32_t(3)); })}; call(G.mix3_265, undefined, t207511, uint32_t(3)); });
return ({ const Value t207516[] = {near15_87158, top3_87162, ({ const Value t207517[] = {Value(std::log(num(z_87151))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t207517, uint32_t(3)); })}; call(G.mix3_265, undefined, t207516, uint32_t(3)); });
}
// ridge5 108302
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87512 = c[0]; Value k_87513 = c[1]; Value X_87514 = c[2]; Value a2_87515 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t208367[] = {sd_87512, k_87513, Value((num(X_87514) / num(a2_87515)))}; call(G.noise_269, undefined, t208367, uint32_t(3)); })), 0.16)));
}
// delta 108337
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value X_87569 = c[0]; Value z_87570 = c[1]; Value base11_87571 = c[2]; Value k_87572 = c[3]; Value sd_87573 = c[4]; Value w_87574 = c[5]; 
Value q2_87575 = ({ const Value t208425[] = {sd_87573, add(Value(1440.0), k_87572), Value((num(X_87569) / ((num(z_87570) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t208425, uint32_t(3)); }); double up6_87576 = Jmax(0.0, (num(base11_87571) - 9.5)); double W9_87577 = (G.WATER2_3388 + up6_87576);
if (((up6_87576 > 1.0) && less(z_87570, Value(60.0), 1))) {
return Value(({ double t208426 = (num(base11_87571) - 2.0); (t208426 + (0.4 * num(q2_87575))); }));
}
if (less(z_87570, Value(60.0), 0)) {
return Value(({ double t208427 = Jmax((W9_87577 + 1.9), (num(base11_87571) - 1.6)); (t208427 + (0.3 * num(q2_87575))); }));
}
if (less(z_87570, Value(80.0), 0)) {
return Value(((W9_87577 + 1.7) + (0.4 * num(q2_87575))));
}
if (less(z_87570, Value(120.0), 0)) {
return Value((W9_87577 + (less(({ const Value t208428[] = {sd_87573, Value(1450.0), Value((num(X_87569) / 500.0))}; call(G.noise_269, undefined, t208428, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87575))) : (-3.0))));
}
if (less(z_87570, Value(200.0), 0)) {
return Value((W9_87577 - 4.0));
}
if (less(z_87570, Value(300.0), 0)) {
return Value((less(({ const Value t208429[] = {w_87574, X_87569}; call(G.far3_1205, undefined, t208429, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87577 + 1.4) + (0.6 * num(q2_87575))) : (W9_87577 - 4.0)));
}
return Value(({ double t208431 = ((W9_87577 + 2.0) + (num(q2_87575) * 0.8)); (t208431 + ({ double t208430 = (Jmax(0.0, (num(z_87570) - 6000.0)) * 0.0014); (t208430 * num(add(Value(1.0), q2_87575))); })); }));
}
// swim 109196
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87662 = c[0]; Value X_87663 = c[1]; Value z_87664 = c[2]; Value seed2_87665 = c[3]; Value t208536 = c[4]; if (t208536.undef()) t208536 = Value(object()); Value o_87666 = t208536; 
const Value t208538 = listOf(({ const Value t208537[] = {K2_87662, X_87663, z_87664}; call(G.foot4_3225, undefined, t208537, uint32_t(3)); })); Value x_87667 = element(t208538, 0.0); Value y_87668 = element(t208538, 1.0); Value m3_87669 = element(t208538, 2.0); double S44_87670 = Jmod(double(u32(num(seed2_87665)) >> (u32(0.0) & 31)), 64.0); double girl_87671 = double(i32(double(i32(S44_87670) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_87672 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_87670) & i32(3.0))); Value col_87673 = element(listed({TX(13326), TX(13327), TX(13328), TX(11938), TX(13329), TX(13330)}), Jmod(S44_87670, 6.0)); Value f3_87674 = ({ const Value t208539[] = {K2_87662}; call(G.near6_3171, undefined, t208539, uint32_t(1)); });
if (((less(x_87667, Value((num(get(get(K2_87662, NM(476), SITE(131440)), NM(7), SITE(131441))) - 30.0)), 0) || less(x_87667, add(get(K2_87662, NM(595), SITE(131442)), Value(30.0)), 1)) || less(get(get(K2_87662, NM(501), SITE(131443)), NM(489), SITE(131444)), Value(0.25), 1))) {
return undefined;
}
const Value t208540 = K2_87662; needObject(t208540); Value c2_87675 = get(t208540, NM(186), SITE(131445));
(void)({ const Value t208541 = c2_87675; invoke(t208541, NM(35), SITE(131446), nullptr, uint32_t(0)); });
if (less(get(get(K2_87662, NM(207), SITE(131447)), NM(575), SITE(131448)), Value(0.05), 1)) {
{
(void)({ const Value t208544 = ({ const Value t208542 = K2_87662; ({ const Value t208543[] = {G.BLACK15_3412, Value((0.28 * num(get(get(K2_87662, NM(207), SITE(131449)), NM(575), SITE(131450)))))}; invoke(t208542, NM(555), SITE(131451), t208543, uint32_t(2)); }); }); set(c2_87675, NM(27), t208544, SITE(131452)); t208544; });
(void)({ const Value t208545 = c2_87675; invoke(t208545, NM(119), SITE(131453), nullptr, uint32_t(0)); });
(void)({ const Value t208546 = c2_87675; ({ const Value t208547[] = {x_87667, y_87668, Value((0.35 * num(m3_87669))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t208546, NM(324), SITE(131454), t208547, uint32_t(7)); }); });
(void)({ const Value t208548 = c2_87675; invoke(t208548, NM(204), SITE(131455), nullptr, uint32_t(0)); });
}
}
(void)f931(c2_87675, x_87667, y_87668, m3_87669, ({ Obj* t208549 = object(12); copyInto(t208549, ({ const Value t208550 = K2_87662; ({ const Value t208551[] = {Value(S44_87670)}; invoke(t208550, NM(631), SITE(131456), t208551, uint32_t(1)); }); })); t208549->put(NM(284), skin4_87672); t208549->put(NM(294), Value(1.0)); t208549->put(NM(462), Value(1.0)); t208549->put(NM(460), (truthy(girl_87671) ? col_87673 : skin4_87672)); t208549->put(NM(258), col_87673); t208549->put(NM(282), Value(girl_87671)); t208549->put(NM(273), skin4_87672); t208549->put(NM(502), get(K2_87662, NM(502), SITE(131457))); t208549->put(NM(168), Value(function(w14521, "tint", 1, {f3_87674, K2_87662}, 2))); t208549->put(NM(49), ({ const Value t208552 = K2_87662; ({ const Value t208553[] = {get(K2_87662, NM(49), SITE(131458)), Value(0.7)}; invoke(t208552, NM(555), SITE(131459), t208553, uint32_t(2)); }); })); copyInto(t208549, o_87666); Value{t208549}; }));
(void)({ const Value t208554 = c2_87675; invoke(t208554, NM(40), SITE(131460), nullptr, uint32_t(0)); });
return undefined;
}
// q2 109731
Value f14556(Value z_87817, Value x_87818, Value h4_87819, Value K2_87803, Value i_87804) { 
return listed({({ const Value t208903 = K2_87803; ({ const Value t208904[] = {add(get(i_87804, NM(103), SITE(131609)), x_87818), z_87817}; invoke(t208903, NM(592), SITE(131610), t208904, uint32_t(2)); }); }), ({ const Value t208905 = K2_87803; ({ const Value t208906[] = {h4_87819, z_87817}; invoke(t208905, NM(593), SITE(131611), t208906, uint32_t(2)); }); })});
}
// whitebirds 110976
Value w14664(const Call& c) { (void)c;     Value K2_88701 = c[0]; Value q2_88702 = c[1]; Value T6_88703 = c[2]; 
double n3_88704 = (5.0 + double(i32((num(({ const Value t211696 = T6_88703; ({ const Value t211697[] = {Value(1.0)}; invoke(t211696, NM(61), SITE(133326), t211697, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_88705 = 0.0;
for (; (j_88705 < n3_88704); (j_88705 = (j_88705 + 1.0))) {
(void)({ const Value t211699 = K2_88701; ({ const Value t211700[] = {(less(({ const Value t211701 = T6_88703; ({ const Value t211702[] = {Value((40.0 + j_88705))}; invoke(t211701, NM(61), SITE(133327), t211702, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1015)), ({ Value t211705 = get(q2_88702, NM(103), SITE(133328)); add(t211705, Value(((num(({ const Value t211703 = T6_88703; ({ const Value t211704[] = {Value((3.0 + j_88705))}; invoke(t211703, NM(61), SITE(133329), t211704, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t211708 = get(q2_88702, NM(493), SITE(133330)); (num(t211708) - (3.0 * num(({ const Value t211706 = T6_88703; ({ const Value t211707[] = {Value((14.0 + j_88705))}; invoke(t211706, NM(61), SITE(133331), t211707, uint32_t(1)); }); })))); })), made(SHAPE(1931), {Value((less(({ const Value t211709 = T6_88703; ({ const Value t211710[] = {Value((24.0 + j_88705))}; invoke(t211709, NM(61), SITE(133332), t211710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t211699, NM(1152), SITE(133333), t211700, uint32_t(4)); }); });
} }
return undefined;
}
// gatoreyes 110994
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88721 = c[0]; Value q2_88722 = c[1]; Value T6_88723 = c[2]; 
const Value t211743 = K2_88721; needObject(t211743); Value c2_88724 = get(t211743, NM(186), SITE(133363)); Value css12_88725 = get(t211743, NM(555), SITE(133364)); Value L5_88726 = get(t211743, NM(207), SITE(133365)); Value lev_88727 = ({ const Value t211744[] = {K2_88721, get(q2_88722, NM(103), SITE(133366))}; call(G.lev__3460, undefined, t211744, uint32_t(2)); }); double a2_88728 = ({ Value t211747 = ({ const Value t211745[] = {get(L5_88726, NM(65), SITE(133367)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t211745, uint32_t(3)); }); (num(t211747) * ((std::fabs(({ Value t211746 = get(K2_88721, NM(103), SITE(133368)); (num(t211746) - num(get(q2_88722, NM(103), SITE(133369)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_88728 < 0.02)) {
return undefined;
}
{ double j_88729 = 0.0;
for (; (j_88729 < 5.0); (j_88729 = (j_88729 + 1.0))) {
{
double z_88730 = (num(({ Value t211749 = get(q2_88722, NM(493), SITE(133370)); add(t211749, Value((2.0 * j_88729))); })) - 4.0); double X_88731 = ({ double t211752 = (num(get(q2_88722, NM(103), SITE(133371))) - 10.0); (t211752 + (22.0 * num(({ const Value t211750 = T6_88723; ({ const Value t211751[] = {Value(j_88729)}; invoke(t211750, NM(61), SITE(133372), t211751, uint32_t(1)); }); })))); }); double m3_88732 = ({ Value t211753 = get(K2_88721, NM(116), SITE(133373)); (num(t211753) / num(add(Value(z_88730), get(K2_88721, NM(587), SITE(133374))))); }); Value x_88733 = ({ const Value t211754 = K2_88721; ({ const Value t211755[] = {Value(X_88731), Value(z_88730)}; invoke(t211754, NM(592), SITE(133375), t211755, uint32_t(2)); }); }); double y_88734 = (num(({ const Value t211756 = K2_88721; ({ const Value t211757[] = {lev_88727, Value(z_88730)}; invoke(t211756, NM(593), SITE(133376), t211757, uint32_t(2)); }); })) - (0.14 * m3_88732)); double dim15_88735 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t211758 = (num(get(K2_88721, NM(502), SITE(133377))) * 0.23); (t211758 + (j_88729 * 1.9)); }))) * 6.0))));
for (Walk t211759(listed({Value((-0.13)), Value(0.13)})); t211759.next();) { Value d_88736 = t211759.now();
{
(void)({ const Value t211761 = ({ const Value t211760[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_88728 * dim15_88735))}; call(css12_88725, undefined, t211760, uint32_t(2)); }); set(c2_88724, NM(27), t211761, SITE(133378)); t211761; });
(void)({ const Value t211762 = c2_88724; invoke(t211762, NM(119), SITE(133379), nullptr, uint32_t(0)); });
(void)({ const Value t211763 = c2_88724; ({ const Value t211764[] = {add(x_88733, Value(((num(d_88736) * m3_88732) * 1.4))), Value(y_88734), Value(Jmax(1.0, (0.06 * m3_88732))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211763, NM(275), SITE(133380), t211764, uint32_t(5)); }); });
(void)({ const Value t211765 = c2_88724; invoke(t211765, NM(204), SITE(133381), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 112929
Value w14809(const Call& c) { (void)c;     Value x_89610 = c[0]; 
return listed({listed({x_89610, Value(3.0)}), listed({x_89610, Value((less(x_89610, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// canoes 113381
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89917 = c[0]; Value q2_89918 = c[1]; Value T6_89919 = c[2]; 
Value f3_89920 = get(T6_89919, NM(204), SITE(135405)); const Value t215409 = listOf(({ const Value t215408[] = {K2_89917, T6_89919, Value(1.1), Value(34.0)}; call(G.pace3_3527, undefined, t215408, uint32_t(4)); })); Value u_89921 = element(t215409, 0.0); Value a2_89922 = element(t215409, 1.0); double dir_89923 = (less(({ const Value t215410 = T6_89919; ({ const Value t215411[] = {Value(1.0)}; invoke(t215410, NM(61), SITE(135406), t215411, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t215412[] = {K2_89917, a2_89922, Value(function(w14852, "", 0, {q2_89918, Value(dir_89923), u_89921, K2_89917, T6_89919, f3_89920}, 2))}; call(G.faded2_3528, undefined, t215412, uint32_t(3)); });
return undefined;
}
// species 114756
Value w14972(const Call& c) { (void)c;     Value r4_90364 = c[0]; 
return (less(r4_90364, Value(0.4), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90364, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90364, Value(0.86), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)}))));
}
// function 115908
Value w15091(const Call& c) { (void)c;     Value p_90906 = c[0]; 
return element(p_90906, 1.0);
}
// function 119609
Value w15314(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91731 = c.fn->held_()[0]; const double wm_91733 = num(c.fn->held_()[1]); const double hm_91732 = num(c.fn->held_()[2]); Box* e_91726 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_91734 = c[0]; 
return ({ const Value t219234 = G.TOWER2_3641; const Value t219235 = element(t219234, k_91731); ({ const Value t219236[] = {B14_91734, Value(wm_91733), Value(hm_91732), Value((11.0 + Jmod(num(e_91726->v), 5.0)))}; call(t219235, t219234, t219236, uint32_t(4)); }); });
}
// watchers 119875
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91881 = c[0]; Value i_91882 = c[1]; 
(void)({ const Value t219724 = K2_91881; ({ const Value t219725[] = {made(SHAPE(562), {TX(2384), Value(Jmod(num(get(i_91882, NM(492), SITE(137917))), 90.0)), Value((num(get(i_91882, NM(103), SITE(137918))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(i_91882, NM(493), SITE(137919)), Value(function(w15329, "", 1, {K2_91881, i_91882}, 2))}; invoke(t219724, NM(1596), SITE(137920), t219725, uint32_t(3)); }); });
(void)({ const Value t219726[] = {K2_91881, get(i_91882, NM(103), SITE(137921)), get(i_91882, NM(493), SITE(137922)), made(SHAPE(2184), {Value(1.0), element(G.HUE2_3847, 0.0)})}; call(G.standing2_3787, undefined, t219726, uint32_t(4)); });
(void)({ const Value t219727[] = {K2_91881, add(get(i_91882, NM(103), SITE(137923)), Value(1.6)), get(i_91882, NM(493), SITE(137924)), made(SHAPE(2185), {Value(1.0), element(G.HUE2_3847, 1.0), (truthy(Jmod(num(get(i_91882, NM(492), SITE(137925))), 3.0)) ? ({ 0.0; undefined; }) : TX(1413))})}; call(G.standing2_3787, undefined, t219727, uint32_t(4)); });
return undefined;
}
// function 120288
Value w15360(const Call& c) { (void)c;   const Value T6_92091 = c.fn->held_()[0];  Value q2_92095 = c[0]; 
return ({ const Value t220461 = T6_92091; ({ const Value t220462[] = {q2_92095}; invoke(t220461, NM(876), SITE(138319), t220462, uint32_t(1)); }); });
}
// hopper 121168
Value w15421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92423 = c[0]; Value q2_92424 = c[1]; Value T6_92425 = c[2]; 
const Value t221232 = q2_92424; needObject(t221232); Value r4_92426 = get(t221232, NM(61), SITE(138780)); const Value t221237 = listOf(({ const Value t221233[] = {({ Value t221235 = get(K2_92423, NM(502), SITE(138781)); add(t221235, Value((300.0 * num(({ const Value t221234[] = {Value(1.0)}; call(r4_92426, undefined, t221234, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t221236[] = {Value(2.0)}; call(r4_92426, undefined, t221236, uint32_t(1)); })))))}; call(G.turn2_3841, undefined, t221233, uint32_t(3)); })); Value u_92427 = element(t221237, 0.0); Value dir_92428 = element(t221237, 1.0);
(void)({ const Value t221238[] = {K2_92423, add(get(q2_92424, NM(103), SITE(138782)), u_92427), get(q2_92424, NM(493), SITE(138783)), ({ Obj* t221239 = object(3); t221239->put(NM(370), dir_92428); t221239->put(NM(80), Value(((num(get(q2_92424, NM(495), SITE(138784))) * 7.0) + 1.0))); copyInto(t221239, ({ const Value t221240[] = {K2_92423, get(q2_92424, NM(103), SITE(138785)), ({ const Value t221241[] = {Value(3.0)}; call(r4_92426, undefined, t221241, uint32_t(1)); })}; call(G.leap2_3849, undefined, t221240, uint32_t(3)); })); Value{t221239}; })}; call(G.who_3848, undefined, t221238, uint32_t(4)); });
if (less(({ const Value t221242[] = {Value(4.0)}; call(r4_92426, undefined, t221242, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t221243[] = {K2_92423, Value(({ Value t221244 = add(get(q2_92424, NM(103), SITE(138786)), u_92427); (num(t221244) - (num(dir_92428) * 2.6)); })), get(q2_92424, NM(493), SITE(138787)), ({ Obj* t221245 = object(3); t221245->put(NM(370), dir_92428); t221245->put(NM(80), Value(((num(get(q2_92424, NM(495), SITE(138788))) * 7.0) + 2.0))); copyInto(t221245, ({ const Value t221246[] = {K2_92423, get(q2_92424, NM(103), SITE(138789)), add(({ const Value t221247[] = {Value(5.0)}; call(r4_92426, undefined, t221247, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3849, undefined, t221246, uint32_t(3)); })); Value{t221245}; })}; call(G.who_3848, undefined, t221243, uint32_t(4)); });
}
(void)({ T6_92425; undefined; });
return undefined;
}
// bays 123886
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93375 = c[0]; Value P15_93376 = c[1]; Value x_93377 = c[2]; Value w_93378 = c[3]; Value b_93379 = c[4]; Value h4_93380 = c[5]; Value n3_93381 = c[6]; Value red_93382 = c[7]; Value s2_93383 = c[8]; Value t222908 = c[9]; if (t222908.undef()) t222908 = Value(1.0); Value open11_93384 = t222908; 
Value f3_93385 = ({ const Value t222909[] = {K2_93375}; call(G.near6_3171, undefined, t222909, uint32_t(1)); }); Value wood5_93386 = ({ const Value t222910[] = {(truthy(red_93382) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_93385, undefined, t222910, uint32_t(1)); }); double W9_93387 = (num(w_93378) / num(n3_93381));
(void)({ const Value t222911 = P15_93376; ({ const Value t222912[] = {Value((num(x_93377) - (num(w_93378) / 2.0))), b_93379, w_93378, h4_93380, ({ const Value t222913[] = {G.PLASTER4_4002}; call(f3_93385, undefined, t222913, uint32_t(1)); })}; invoke(t222911, NM(476), SITE(139637), t222912, uint32_t(5)); }); });
{ double e_93388 = 0.0;
for (; less(Value(e_93388), n3_93381, 0); (e_93388 = (e_93388 + 1.0))) {
{
double a2_93389 = ({ double t222915 = (num(x_93377) - (num(w_93378) / 2.0)); (t222915 + (e_93388 * W9_93387)); }); bool mid6_93390 = less(Value(std::fabs(({ double t222916 = e_93388; (t222916 - ((num(n3_93381) - 1.0) / 2.0)); }))), open11_93384, 2);
if (mid6_93390) {
(void)({ const Value t222917[] = {K2_93375, P15_93376, Value((a2_93389 + 0.1)), b_93379, Value((W9_93387 - 0.2)), Value((num(h4_93380) * 0.72)), Value(4.0), s2_93383, wood5_93386}; call(G.shoji_4004, undefined, t222917, uint32_t(9)); });
} else {
{
(void)({ const Value t222918 = P15_93376; ({ const Value t222919[] = {Value((a2_93389 + 0.1)), b_93379, Value((W9_93387 - 0.2)), Value((num(h4_93380) * 0.34)), ({ const Value t222920[] = {(truthy(red_93382) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93385, undefined, t222920, uint32_t(1)); })}; invoke(t222918, NM(476), SITE(139638), t222919, uint32_t(5)); }); });
if (less(get(P15_93376, NM(302), SITE(139639)), Value(3.0), 1)) {
(void)({ const Value t222921 = P15_93376; ({ const Value t222922[] = {({ const Value t222923 = global(NM(122), SITE(139640)); ({ const Value t222924[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15613, "", 2, {Value(a2_93389), Value(W9_93387), b_93379, h4_93380}, 2))}; invoke(t222923, NM(123), SITE(139641), t222924, uint32_t(2)); }); }), ({ const Value t222925[] = {(truthy(red_93382) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93385, undefined, t222925, uint32_t(1)); }), Value(1.0)}; invoke(t222921, NM(210), SITE(139642), t222922, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t222926 = P15_93376; ({ const Value t222927[] = {({ const Value t222928 = global(NM(122), SITE(139643)); ({ const Value t222929[] = {made(SHAPE(6), {add(n3_93381, Value(1.0))}), Value(function(w15614, "", 2, {x_93377, w_93378, Value(W9_93387), b_93379, h4_93380}, 2))}; invoke(t222928, NM(123), SITE(139644), t222929, uint32_t(2)); }); }), wood5_93386, Value(Jmax(1.2, (0.34 * num(get(P15_93376, NM(302), SITE(139645))))))}; invoke(t222926, NM(210), SITE(139646), t222927, uint32_t(3)); }); });
(void)({ const Value t222930 = P15_93376; ({ const Value t222931[] = {Value(((num(x_93377) - (num(w_93378) / 2.0)) - 0.2)), add(b_93379, Value((num(h4_93380) * 0.74))), add(w_93378, Value(0.4)), Value(0.26), wood5_93386, Value(false)}; invoke(t222930, NM(476), SITE(139647), t222931, uint32_t(6)); }); });
(void)({ const Value t222932 = P15_93376; ({ const Value t222933[] = {Value(((num(x_93377) - (num(w_93378) / 2.0)) - 0.2)), Value((num(add(b_93379, h4_93380)) - 0.3)), add(w_93378, Value(0.4)), Value(0.3), wood5_93386, Value(false)}; invoke(t222932, NM(476), SITE(139648), t222933, uint32_t(6)); }); });
return undefined;
}
// deers 126909
Value w15833(const Call& c) { (void)c;     Value K2_94924 = c[0]; Value q2_94925 = c[1]; Value T6_94926 = c[2]; 
double n3_94927 = (2.0 + double(i32((num(({ const Value t227306 = T6_94926; ({ const Value t227307[] = {Value(1.0)}; invoke(t227306, NM(61), SITE(142013), t227307, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94928 = 0.0;
for (; (j_94928 < n3_94927); (j_94928 = (j_94928 + 1.0))) {
(void)({ const Value t227309 = K2_94924; ({ const Value t227310[] = {TX(13802), ({ Value t227314 = ({ Value t227311 = get(q2_94925, NM(103), SITE(142014)); add(t227311, Value(((j_94928 - (n3_94927 / 2.0)) * 2.0))); }); add(t227314, ({ const Value t227312 = T6_94926; ({ const Value t227313[] = {Value((3.0 + j_94928))}; invoke(t227312, NM(61), SITE(142015), t227313, uint32_t(1)); }); })); }), Value(({ Value t227315 = get(q2_94925, NM(493), SITE(142016)); (num(t227315) - (0.6 * double(i32(j_94928) & i32(1.0)))); })), made(SHAPE(2229), {Value((less(({ const Value t227316 = T6_94926; ({ const Value t227317[] = {Value((8.0 + j_94928))}; invoke(t227316, NM(61), SITE(142017), t227317, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t227318 = (num(get(K2_94924, NM(502), SITE(142018))) * 0.23); (t227318 + (j_94928 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13803), TX(13804), Value(((j_94928 == (n3_94927 - 1.0)) ? 0.7 : 1.0)), Value(({ double t227319 = (num(get(K2_94924, NM(502), SITE(142019))) * 3.0); (t227319 + j_94928); }))})}; invoke(t227309, NM(1152), SITE(142020), t227310, uint32_t(4)); }); });
} }
return undefined;
}
// function 127004
Value w15848(const Call& c) { (void)c;     Value __95012 = c[0]; Value e_95013 = c[1]; 
return listed({add(Value((-6.0)), e_95013), Value((3.3 - (0.5 * std::sin(((num(e_95013) / 12.0) * M_PI)))))});
}
// B8 127330
Value w15880(const Call& c) { (void)c;     Value w_95183 = c[0]; Value d_95184 = c[1]; Value h4_95185 = c[2]; Value m3_95186 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_95183, d_95184, h4_95185}), m3_95186});
}
// function 129036
Value w16028(const Call& c) { (void)c;   const Value a2_95774 = c.fn->held_()[0]; const Value b_95775 = c.fn->held_()[1];  Value q2_95779 = c[0]; 
return Value((less(get(q2_95779, NM(103), SITE(143098)), a2_95774, 3) && less(get(q2_95779, NM(103), SITE(143099)), b_95775, 0)));
}
// G_ 129699
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95871 = c[0]; Value K2_95872 = c[1]; 
return ({ const Value t229119 = K2_95872; Value t229118 = get(t229119, NM(703), SITE(143215)); if (t229118.none()) { t229118 = (less(get(K2_95872, NM(61), SITE(143218)), Value(0.003), 1) ? ({ const Value t229120[] = {({ const Value t229121[] = {sc_95871, K2_95872}; call(G.A__4208, undefined, t229121, uint32_t(2)); }), ({ const Value t229122[] = {sc_95871, K2_95872}; call(G.R__4209, undefined, t229122, uint32_t(2)); }), get(K2_95872, NM(61), SITE(143217))}; call(G.mixc7_4190, undefined, t229120, uint32_t(3)); }) : ({ const Value t229123[] = {sc_95871, K2_95872}; call(G.A__4208, undefined, t229123, uint32_t(2)); })); set(t229119, NM(703), t229118, SITE(143216)); } t229118; });
}
// car 132757
Value w16243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96949 = c[0]; Value d_96950 = c[1]; Value c2_96951 = c[2]; Value t230545 = c[3]; if (t230545.undef()) t230545 = Value(0.0); Value kind3_96952 = t230545; 
(void)({ const Value t230546 = self; ({ const Value t230547[] = {X_96949, d_96950}; invoke(t230546, NM(81), SITE(144024), t230547, uint32_t(2)); }); });
Value D11_96953 = add(d_96950, Value(1.75)); double L5_96954 = 4.3; double y_96955 = 0.88; double h4_96956 = 1.42; double a2_96957 = (truthy(kind3_96952) ? 0.15 : 0.75); double b_96958 = (truthy(kind3_96952) ? 2.9 : 3.15);
(void)({ const Value t230548 = self; ({ const Value t230549[] = {X_96949, add(X_96949, Value(L5_96954)), d_96950, D11_96953, Value(0.3), Value(y_96955), c2_96951}; invoke(t230548, NM(476), SITE(144025), t230549, uint32_t(7)); }); });
(void)({ const Value t230550 = self; ({ const Value t230551[] = {listed({listed({add(X_96949, Value(a2_96957)), Value(y_96955), add(d_96950, Value(0.08))}), listed({add(X_96949, Value(b_96958)), Value(y_96955), add(d_96950, Value(0.08))}), listed({Value((num(add(X_96949, Value(b_96958))) - 0.75)), Value(h4_96956), add(d_96950, Value(0.2))}), listed({add(add(X_96949, Value(a2_96957)), Value(0.45)), Value(h4_96956), add(d_96950, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144026))}; invoke(t230550, NM(169), SITE(144027), t230551, uint32_t(2)); }); });
(void)({ const Value t230552 = self; ({ const Value t230553[] = {add(add(X_96949, Value(a2_96957)), Value(0.45)), Value((num(add(X_96949, Value(b_96958))) - 0.75)), add(d_96950, Value(0.2)), Value((num(D11_96953) - 0.2)), Value(h4_96956), Value(h4_96956), c2_96951}; invoke(t230552, NM(700), SITE(144028), t230553, uint32_t(7)); }); });
(void)({ const Value t230554 = self; ({ const Value t230555[] = {listed({listed({add(X_96949, Value(b_96958)), Value(y_96955), add(d_96950, Value(0.08))}), listed({add(X_96949, Value(b_96958)), Value(y_96955), Value((num(D11_96953) - 0.08))}), listed({Value((num(add(X_96949, Value(b_96958))) - 0.75)), Value(h4_96956), Value((num(D11_96953) - 0.2))}), listed({Value((num(add(X_96949, Value(b_96958))) - 0.75)), Value(h4_96956), add(d_96950, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144029))}; invoke(t230554, NM(169), SITE(144030), t230555, uint32_t(2)); }); });
(void)({ const Value t230556 = self; ({ const Value t230557[] = {listed({listed({add(X_96949, Value(a2_96957)), Value(y_96955), add(d_96950, Value(0.08))}), listed({add(X_96949, Value(a2_96957)), Value(y_96955), Value((num(D11_96953) - 0.08))}), listed({add(add(X_96949, Value(a2_96957)), Value(0.45)), Value(h4_96956), Value((num(D11_96953) - 0.2))}), listed({add(add(X_96949, Value(a2_96957)), Value(0.45)), Value(h4_96956), add(d_96950, Value(0.2))})}), get(G.C2_4379, NM(228), SITE(144031))}; invoke(t230556, NM(169), SITE(144032), t230557, uint32_t(2)); }); });
(void)({ const Value t230558 = self; ({ const Value t230559[] = {listed({add(X_96949, Value(0.85)), Value((num(add(X_96949, Value(L5_96954))) - 0.85))}), Value((num(d_96950) - 0.03)), Value(0.32)}; invoke(t230558, NM(1555), SITE(144033), t230559, uint32_t(3)); }); });
return undefined;
}
// rail 133409
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97441 = c[0]; Value a2_97442 = c[1]; Value b_97443 = c[2]; 
{ double X_97444 = (std::ceil((num(a2_97442) / 4.0)) * 4.0);
for (; less(Value(X_97444), b_97443, 0); (void)(X_97444 = (X_97444 + 4.0))) {
(void)({ const Value t231606 = K2_97441; ({ const Value t231607[] = {Value(X_97444), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t231608[] = {get(G.C2_4379, NM(1847), SITE(144509)), Value(0.8)}; call(G.dim10_4378, undefined, t231608, uint32_t(2)); })}; invoke(t231606, NM(725), SITE(144510), t231607, uint32_t(6)); }); });
} }
(void)({ const Value t231609 = K2_97441; ({ const Value t231610[] = {a2_97442, b_97443, Value(0.46), Value(0.62), Value(0.04), ({ const Value t231611[] = {get(G.C2_4379, NM(1847), SITE(144511)), Value(1.04)}; call(G.dim10_4378, undefined, t231611, uint32_t(2)); })}; invoke(t231609, NM(621), SITE(144512), t231610, uint32_t(6)); }); });
(void)({ const Value t231612 = K2_97441; ({ const Value t231613[] = {a2_97442, b_97443, Value(0.62), Value(0.66), Value(0.06), ({ const Value t231614[] = {get(G.C2_4379, NM(1847), SITE(144513)), Value(0.72)}; call(G.dim10_4378, undefined, t231614, uint32_t(2)); })}; invoke(t231612, NM(621), SITE(144514), t231613, uint32_t(6)); }); });
(void)({ const Value t231615 = K2_97441; ({ const Value t231616[] = {a2_97442, b_97443, Value(0.66), Value(0.82), Value(0.04), ({ const Value t231617[] = {get(G.C2_4379, NM(1847), SITE(144515)), Value(1.12)}; call(G.dim10_4378, undefined, t231617, uint32_t(2)); })}; invoke(t231615, NM(621), SITE(144516), t231616, uint32_t(6)); }); });
return undefined;
}
// function 133522
Value w16327(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97463 = c.fn->held_()[0];  Value X_97565 = c[0]; Value i_97566 = c[1]; Value h4_97567 = c[2]; 
double top3_97568 = ({ double t231795 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97565) * 0.9))))); (t231795 + (0.1 * num(({ const Value t231794[] = {Value(1.0)}; call(h4_97567, undefined, t231794, uint32_t(1)); })))); }); Value c2_97569 = ({ const Value t231796[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97567, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4378, undefined, t231796, uint32_t(2)); });
(void)f16311(X_97565, add(X_97565, Value(1.5)), 0.1, 0.5, 0.0, top3_97568, c2_97569, Value(1.0), K2_97463);
{ double y_97570 = 0.15;
for (; (y_97570 < (top3_97568 - 0.04)); (void)(y_97570 = (y_97570 + 0.16))) {
(void)({ const Value t231798 = K2_97463; ({ const Value t231799[] = {X_97565, add(X_97565, Value(1.5)), Value(y_97570), Value((y_97570 + 0.02)), Value(0.085), ({ const Value t231800[] = {c2_97569, Value(0.7)}; call(G.dim10_4378, undefined, t231800, uint32_t(2)); })}; invoke(t231798, NM(621), SITE(144578), t231799, uint32_t(6)); }); });
} }
{ double e_97571 = 0.0;
for (; (e_97571 < 3.0); (e_97571 = (e_97571 + 1.0))) {
(void)({ const Value t231802 = K2_97463; ({ const Value t231803[] = {({ Value t231804 = add(X_97565, Value(0.15)); add(t231804, Value((e_97571 * 0.5))); }), ({ Value t231805 = add(X_97565, Value(0.17)); add(t231805, Value((e_97571 * 0.5))); }), Value(0.0), Value(top3_97568), Value(0.085), ({ const Value t231806[] = {c2_97569, Value(0.74)}; call(G.dim10_4378, undefined, t231806, uint32_t(2)); })}; invoke(t231802, NM(621), SITE(144579), t231803, uint32_t(6)); }); });
} }
if (less(({ const Value t231807[] = {Value(2.0)}; call(h4_97567, undefined, t231807, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97572 = 0.0;
for (; (e_97572 < 3.0); (e_97572 = (e_97572 + 1.0))) {
(void)({ const Value t231809 = K2_97463; ({ const Value t231810[] = {({ Value t231811 = add(X_97565, Value(0.2)); add(t231811, Value((e_97572 * 0.3))); }), ({ Value t231812 = add(X_97565, Value(0.42)); add(t231812, Value((e_97572 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97572))), ({ const Value t231813[] = {c2_97569, Value(1.1)}; call(G.dim10_4378, undefined, t231813, uint32_t(2)); })}; invoke(t231809, NM(476), SITE(144580), t231810, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 133529
Value w16329(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value bam_97468 = c.fn->held_()[1];  Value X_97575 = c[0]; Value i_97576 = c[1]; Value h4_97577 = c[2]; 
Value c2_97578 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97579 = add(X_97575, Value(1.9));
(void)f16312(X_97575, 0.22, 1.5, 0.04, K2_97463, bam_97468);
{ double e_97580 = 0.0;
for (; (e_97580 < 4.0); (e_97580 = (e_97580 + 1.0))) {
{
Value u_97581 = add(X_97575, Value((e_97580 * 0.475))); double y_97582 = (0.12 + (0.06 * std::sin((num(u_97581) * 2.1))));
(void)({ const Value t231815 = K2_97463; ({ const Value t231816[] = {listed({listed({u_97581, Value(y_97582), Value((0.2 + (0.05 * double(i32(e_97580) & i32(1.0)))))}), listed({add(u_97581, Value(0.475)), Value((y_97582 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97580) & i32(1.0)))))}), listed({add(u_97581, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97580) & i32(1.0)))))}), listed({u_97581, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97580) & i32(1.0)))))})}), element(c2_97578, Jmod(({ double t231817 = (num(i_97576) * 4.0); (t231817 + e_97580); }), 4.0))}; invoke(t231815, NM(169), SITE(144581), t231816, uint32_t(2)); }); });
}
} }
(void)({ const Value t231818 = K2_97463; ({ const Value t231819[] = {X_97575, E2_97579, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t231818, NM(621), SITE(144582), t231819, uint32_t(6)); }); });
return undefined;
}
// function 134101
Value w16363(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value SHEET4_97762 = c.fn->held_()[1]; const Value PAINTS2_97764 = c.fn->held_()[2];  Value q2_97802 = c[0]; 
(void)({ const Value t232790 = K2_97754; ({ const Value t232791[] = {q2_97802, Value(3.2), Value(2.8), element(SHEET4_97762, 1.0), made(SHAPE(2254), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t232792[] = {element(PAINTS2_97764, 3.0), Value(0.95)}; call(G.dim10_4378, undefined, t232792, uint32_t(2)); })})}; invoke(t232790, NM(1839), SITE(145086), t232791, uint32_t(5)); }); });
(void)({ const Value t232793 = K2_97754; ({ const Value t232794[] = {add(q2_97802, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_4379, NM(1847), SITE(145087))}; invoke(t232793, NM(349), SITE(145088), t232794, uint32_t(5)); }); });
(void)({ const Value t232795 = K2_97754; ({ const Value t232796[] = {add(q2_97802, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_4379, NM(65), SITE(145089))}; invoke(t232795, NM(349), SITE(145090), t232796, uint32_t(5)); }); });
{ double i_97803 = 0.0;
for (; (i_97803 < 7.0); (i_97803 = (i_97803 + 1.0))) {
(void)({ const Value t232798 = K2_97754; ({ const Value t232799[] = {({ Value t232800 = add(q2_97802, Value(3.0)); add(t232800, Value((i_97803 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t232801 = add(q2_97802, Value(3.3)); add(t232801, Value((i_97803 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t232798, NM(146), SITE(145091), t232799, uint32_t(8)); }); });
} }
return undefined;
}
// near 135888
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98274 = c[0]; Value b_98275 = c[1]; 
Value w_98276 = get(self, NM(4), SITE(145769)); Value T6_98277 = construct(global(NM(306), SITE(145770)), nullptr, uint32_t(0));
for (Walk t233818(listed({a2_98274, b_98275})); t233818.next();) { Value s2_98281 = t233818.now();
{
Value t2_98282 = get(({ const Value t233819 = w_98276; ({ const Value t233820[] = {s2_98281}; invoke(t233819, NM(480), SITE(145771), t233820, uint32_t(1)); }); }), NM(176), SITE(145772));
if (truthy(({ const Value t233824 = ({ const Value t233822 = t2_98282; !truthy(t233822) ? t233822 : Value(({ Value t233821 = get(t2_98282, NM(101), SITE(145773)); less(t233821, Value((num(a2_98274) - 60.0)), 1); })); }); !truthy(t233824) ? t233824 : Value(({ Value t233823 = get(t2_98282, NM(103), SITE(145774)); less(t233823, add(b_98275, Value(60.0)), 0); })); }))) {
(void)({ const Value t233825 = T6_98277; ({ const Value t233826[] = {t2_98282}; invoke(t233825, NM(307), SITE(145775), t233826, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98277, NM(111), SITE(145776)))) {
{
for (Walk t233827(({ const Value t233828 = w_98276; ({ const Value t233829[] = {Value((num(a2_98274) - 60.0)), add(b_98275, Value(60.0)), TX(61)}; invoke(t233828, NM(100), SITE(145777), t233829, uint32_t(3)); }); })); t233827.next();) { Value t2_98283 = t233827.now();
if ((({ Value t233830 = get(t2_98283, NM(101), SITE(145778)); less(t233830, Value((num(a2_98274) - 60.0)), 1); }) && ({ Value t233831 = get(t2_98283, NM(103), SITE(145779)); less(t233831, add(b_98275, Value(60.0)), 0); }))) {
(void)({ const Value t233832 = T6_98277; ({ const Value t233833[] = {({ const Value t233834 = self; ({ const Value t233835[] = {t2_98283}; invoke(t233834, NM(424), SITE(145780), t233835, uint32_t(1)); }); })}; invoke(t233832, NM(307), SITE(145781), t233833, uint32_t(1)); }); });
}
}
}
}
Value domes2_98278 = ({ const Value t233837 = ({ const Value t233836[] = {w_98276, Value((num(a2_98274) - 60.0)), add(b_98275, Value(60.0))}; call(G.domesNear_3617, undefined, t233836, uint32_t(3)); }); ({ const Value t233838[] = {Value(function(w16470, "", 1, {a2_98274, b_98275}, 2))}; invoke(t233837, NM(70), SITE(145782), t233838, uint32_t(1)); }); }); Value locks2_98279 = ({ const Value t233839[] = {w_98276, Value((num(a2_98274) - 20.0)), add(b_98275, Value(20.0))}; call(G.locksNear_3590, undefined, t233839, uint32_t(3)); });
if (((!truthy(get(T6_98277, NM(111), SITE(145783))) && !truthy(lengthOf(domes2_98278, SITE(145784)))) && !truthy(lengthOf(locks2_98279, SITE(145785))))) {
return null;
}
Value t_98280 = ({ const Value t233841 = element(({ Arr* t233840 = array(1); spread(t233840, T6_98277); Value{t233840}; }), 0.0); truthy(t233841) ? t233841 : null; });
return made(SHAPE(2279), {t_98280, (truthy(t_98280) ? ({ const Value t233842 = get(t_98280, NM(102), SITE(145786)); ({ const Value t233843[] = {Value(function(w16471, "", 1, {a2_98274, b_98275}, 2))}; invoke(t233842, NM(70), SITE(145787), t233843, uint32_t(1)); }); }) : Value(array())), domes2_98278, locks2_98279});
}
// function 136098
Value w16515(const Call& c) { (void)c;   const Value fine2_98474 = c.fn->held_()[0];  Value f3_98504 = c[0]; 
return f16512(f3_98504, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98474);
}
// function 136290
Value w16565(const Call& c) { (void)c;   const Value r0_98748 = c.fn->held_()[0];  Value f3_98767 = c[0]; 
return add(f16556(f3_98767), Value(0.06));
}
// stale 136714
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99386 = c[0]; 
return Value((std::fabs(({ Value t235357 = ({ const Value t235353 = get(i_99386, NM(126), SITE(146709)); !t235353.none() ? t235353 : Value(0.0); }); (num(t235357) - num(({ const Value t235356 = ({ const Value t235354 = self; ({ const Value t235355[] = {get(i_99386, NM(477), SITE(146710))}; invoke(t235354, NM(3436), SITE(146711), t235355, uint32_t(1)); }); }); !t235356.none() ? t235356 : Value(0.0); }))); })) > 0.05));
}
// quad 140814
Value w16898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100153 = c[0]; Value b_100154 = c[1]; Value c2_100155 = c[2]; Value d_100156 = c[3]; Value col_100157 = c[4]; Value t236898 = c[5]; if (t236898.undef()) t236898 = Value(3.0); Value k_100158 = t236898; Value t236899 = c[6]; if (t236899.undef()) t236899 = G.Z22_4715; Value wa_100159 = t236899; Value t236900 = c[7]; if (t236900.undef()) t236900 = G.Z22_4715; Value wb_100160 = t236900; Value t236901 = c[8]; if (t236901.undef()) t236901 = G.Z22_4715; Value wc2_100161 = t236901; Value t236902 = c[9]; if (t236902.undef()) t236902 = G.Z22_4715; Value wd_100162 = t236902; Value t236903 = c[10]; if (t236903.undef()) t236903 = col_100157; Value c22_100163 = t236903; 
(void)({ const Value t236904 = self; ({ Arr* t236905 = array(4); t236905->push(a2_100153); t236905->push(col_100157); t236905->push(k_100158); spread(t236905, wa_100159); const Value t236905r = invoke(t236904, NM(716), SITE(147949), t236905->a, uint32_t(t236905->n)); keep(t236905); t236905r; }); });
(void)({ const Value t236906 = self; ({ Arr* t236907 = array(4); t236907->push(b_100154); t236907->push(col_100157); t236907->push(k_100158); spread(t236907, wb_100160); const Value t236907r = invoke(t236906, NM(716), SITE(147950), t236907->a, uint32_t(t236907->n)); keep(t236907); t236907r; }); });
(void)({ const Value t236908 = self; ({ Arr* t236909 = array(4); t236909->push(c2_100155); t236909->push(c22_100163); t236909->push(k_100158); spread(t236909, wc2_100161); const Value t236909r = invoke(t236908, NM(716), SITE(147951), t236909->a, uint32_t(t236909->n)); keep(t236909); t236909r; }); });
(void)({ const Value t236910 = self; ({ Arr* t236911 = array(4); t236911->push(a2_100153); t236911->push(col_100157); t236911->push(k_100158); spread(t236911, wa_100159); const Value t236911r = invoke(t236910, NM(716), SITE(147952), t236911->a, uint32_t(t236911->n)); keep(t236911); t236911r; }); });
(void)({ const Value t236912 = self; ({ Arr* t236913 = array(4); t236913->push(c2_100155); t236913->push(c22_100163); t236913->push(k_100158); spread(t236913, wc2_100161); const Value t236913r = invoke(t236912, NM(716), SITE(147953), t236913->a, uint32_t(t236913->n)); keep(t236913); t236913r; }); });
(void)({ const Value t236914 = self; ({ Arr* t236915 = array(4); t236915->push(d_100156); t236915->push(c22_100163); t236915->push(k_100158); spread(t236915, wd_100162); const Value t236915r = invoke(t236914, NM(716), SITE(147954), t236915->a, uint32_t(t236915->n)); keep(t236915); t236915r; }); });
return undefined;
}
// both2 141381
Value w16968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100579 = c.fn->held_()[0]; const Value t_100581 = c.fn->held_()[1]; const Value b_100580 = c.fn->held_()[2];  Value k_100592 = c[0]; 
Value p_100593 = ({ const Value t237852 = self; ({ const Value t237853[] = {element(element(get(get(self, NM(104), SITE(148701)), NM(646), SITE(148702)), a2_100579), k_100592)}; invoke(t237852, NM(219), SITE(148703), t237853, uint32_t(1)); }); }); Value q2_100594 = ((less(t_100581, Value(0.002), 1) && !equal(a2_100579, b_100580)) ? ({ const Value t237854 = self; ({ const Value t237855[] = {element(element(get(get(self, NM(104), SITE(148704)), NM(646), SITE(148705)), b_100580), k_100592)}; invoke(t237854, NM(219), SITE(148706), t237855, uint32_t(1)); }); }) : p_100593);
return (truthy(({ const Value t237858 = p_100593; !truthy(t237858) ? t237858 : q2_100594; })) ? ({ const Value t237856[] = {p_100593, q2_100594, t_100581}; call(G.mixc12_4698, undefined, t237856, uint32_t(3)); }) : ({ const Value t237857 = p_100593; truthy(t237857) ? t237857 : q2_100594; }));
}
// function 141533
Value w17002(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_100775 = c[0]; 
return ({ const Value t238500 = self; ({ const Value t238501[] = {i_100775}; invoke(t238500, NM(1136), SITE(149276), t238501, uint32_t(1)); }); });
}
// freeOf 141533
double f17004(Value X2_100777, Value z_100778, Value seen4_100744) { Globals& G = *now_; 
double k2_100779 = 1.0;
for (Walk t238502(seen4_100744); t238502.next();) { Value g_100780 = t238502.now();
(void)(k2_100779 = ({ double t238508 = k2_100779; Jmin(t238508, ({ Value t238506 = ({ const Value t238503[] = {Value((num(get(g_100780, NM(103), SITE(149278))) - num(X2_100777))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t238503, uint32_t(3)); }); Value t238507 = ({ const Value t238504[] = {Value((num(X2_100777) - num(get(g_100780, NM(103), SITE(149279))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t238504, uint32_t(3)); }); Jmax(Jmax(num(t238506), num(t238507)), num(({ const Value t238505[] = {z_100778, add(get(g_100780, NM(493), SITE(149280)), Value(36.0)), add(get(g_100780, NM(493), SITE(149281)), Value(70.0))}; call(G.ease_267, undefined, t238505, uint32_t(3)); }))); })); }));
}
return k2_100779;
}
// key7 141636
Value f17015(Value s2_100858, Value fine2_100713, Value D11_100712, Value side8_100781) { 
return ({ Value t238647 = add(add(add((truthy(fine2_100713) ? lengthOf(D11_100712, SITE(149431)) : TX(2288)), TX(1)), side8_100781), TX(115)); add(t238647, Value(Jround((num(s2_100858) * 10.0)))); });
}
// function 141660
Value w17021(const Call& c) { (void)c;   const Value J4_100784 = c.fn->held_()[0];  Value q2_100874 = c[0]; Value j_100875 = c[1]; 
return ({ const bool t238660 = less(j_100875, J4_100784, 3); !t238660 ? Value(t238660) : get(get(q2_100874, NM(1195), SITE(149440)), NM(586), SITE(149441)); });
}
// function 141815
Value w17046(const Call& c) { (void)c;   const Value tun_100731 = c.fn->held_()[0]; const Value bri_100732 = c.fn->held_()[1]; const Value town2_100733 = c.fn->held_()[2]; const Value stops2_100734 = c.fn->held_()[3];  Value X2_100989 = c[0]; Value r4_100990 = c[1]; 
return Value((((!truthy(({ const Value t238697 = tun_100731; ({ const Value t238698[] = {Value(function(w17047, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238697, NM(73), SITE(149486), t238698, uint32_t(1)); }); })) && !truthy(({ const Value t238699 = bri_100732; ({ const Value t238700[] = {Value(function(w17048, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238699, NM(73), SITE(149487), t238700, uint32_t(1)); }); }))) && !truthy(({ const Value t238701 = town2_100733; ({ const Value t238702[] = {Value(function(w17049, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238701, NM(73), SITE(149488), t238702, uint32_t(1)); }); }))) && !truthy(({ const Value t238703 = stops2_100734; ({ const Value t238704[] = {Value(function(w17050, "", 1, {X2_100989, r4_100990}, 2))}; invoke(t238703, NM(73), SITE(149489), t238704, uint32_t(1)); }); }))));
}
// function 141884
Value w17070(const Call& c) { (void)c;     Value i_101045 = c[0]; 
return Value((equal(get(i_101045, NM(83), SITE(149588)), TX(54)) || (equal(get(i_101045, NM(83), SITE(149589)), TX(55)) && ({ Value t238765 = get(i_101045, NM(492), SITE(149590)); !equal(t238765, ({ 0.0; undefined; })); }))));
}
// add11 142397
Value f17157(Value o_101625, Value out10_101607) { 
return ({ const Value t239955 = get(out10_101607, NM(663), SITE(150553)); ({ const Value t239956[] = {o_101625}; invoke(t239955, NM(2), SITE(150554), t239956, uint32_t(1)); }); });
}
// X 142448
double f17164(Value q2_101655, Value ch2_101618) { 
return ({ Value t239972 = ({ Value t239971 = get(ch2_101618, NM(486), SITE(150574)); add(t239971, get(ch2_101618, NM(101), SITE(150575))); }); (num(t239972) - num(get(q2_101655, NM(103), SITE(150576)))); });
}
// want 143055
Value w17240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102224 = c[0]; Value most2_102225 = c[1]; Value t241072 = c[2]; if (t241072.undef()) t241072 = Value(0.0); Value lead_102226 = t241072; 
if (truthy(({ const Value t241073 = lengthOf(get(get(self, NM(268), SITE(151877)), NM(3378), SITE(151878)), SITE(151879)); !truthy(t241073) ? t241073 : Value(!truthy(get(self, NM(1567), SITE(151880)))); }))) {
return ({ const Value t241074 = get(self, NM(268), SITE(151881)); ({ const Value t241075[] = {Value(4.0)}; invoke(t241074, NM(1544), SITE(151882), t241075, uint32_t(1)); }); });
}
Box* n3_102227 = box(Value(0.0));
Value ring7_102228 = Value(function(w17241, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102227), 0), most2_102225, self}, 2));
Value S44_102229 = add(s2_102224, Value(Jmax(0.0, num(lead_102226)))); double B14_102230 = ((num(s2_102224) - 30.0) + Jmin(0.0, num(lead_102226)));
(void)({ const Value t241076[] = {get(self, NM(450), SITE(151883)), Value(std::floor((B14_102230 / G.PIECE_4679))), Value(std::floor(({ Value t241077 = add(S44_102229, Value(700.0)); (num(t241077) / G.PIECE_4679); }))), Value(function(w17242, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102228, undefined, t241076, uint32_t(5)); });
(void)({ const Value t241078[] = {get(self, NM(53), SITE(151884)), Value(std::floor((B14_102230 / G.WOOD7_4683))), Value(std::floor(({ Value t241079 = add(S44_102229, Value(900.0)); (num(t241079) / G.WOOD7_4683); }))), Value(function(w17243, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102228, undefined, t241078, uint32_t(5)); });
double a2_102231 = std::floor((B14_102230 / G.PIECE_4679)); double e_102232 = ({ double t241081 = std::ceil(({ Value t241080 = add(S44_102229, Value(G.SEE2_4680)); (num(t241080) / G.DEEP4_4681); })); (t241081 * G.DEEP4_4681); });
(void)({ const Value t241082[] = {get(self, NM(450), SITE(151885)), Value(a2_102231), Value(((e_102232 / G.PIECE_4679) - 1.0)), Value(function(w17244, "", 1, {self}, 2))}; call(ring7_102228, undefined, t241082, uint32_t(4)); });
(void)({ const Value t241083[] = {get(self, NM(62), SITE(151886)), Value(std::floor(({ Value t241084 = add(s2_102224, Value(G.SEE2_4680)); (num(t241084) / G.DEEP4_4681); }))), Value(std::floor(({ Value t241085 = add(S44_102229, Value(G.FAR9_4682)); (num(t241085) / G.DEEP4_4681); }))), Value(function(w17245, "", 1, {self}, 2))}; call(ring7_102228, undefined, t241083, uint32_t(4)); });
(void)({ const Value t241086[] = {get(self, NM(53), SITE(151887)), Value(std::floor((B14_102230 / G.WOOD7_4683))), Value(std::floor(({ Value t241087 = add(S44_102229, Value(G.TREES3_4684)); (num(t241087) / G.WOOD7_4683); }))), Value(function(w17246, "", 1, {self}, 2))}; call(ring7_102228, undefined, t241086, uint32_t(4)); });
return n3_102227->v;
}
// function 146420
Value w17528(const Call& c) { (void)c;   const Value m3_103444 = c.fn->held_()[0];  Value k_103448 = c[0]; 
return ({ Value t244054 = ({ Value t244053 = ({ Value t244052 = element(m3_103444, k_103448); add(t244052, element(m3_103444, add(Value(4.0), k_103448))); }); add(t244053, element(m3_103444, add(Value(8.0), k_103448))); }); add(t244054, element(m3_103444, add(Value(12.0), k_103448))); });
}
// function 147835
Value w17603(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103980 = c.fn->held_()[0]; const Value H7_103953 = c.fn->held_()[1];   
return ({ const Value t245687[] = {({ Obj* t245688 = object(2); copyInto(t245688, o_103980); t245688->put(NM(370), Value(1.0)); Value{t245688}; }), H7_103953}; call(G.stands2_4901, undefined, t245687, uint32_t(2)); });
}
// function 147952
Value w17620(const Call& c) { (void)c;   Box* s2_104100 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104100->v = Value(({ Value t245879 = s2_104100->v; double(i32(num(t245879)) ^ i32(double(int32_t(u32(num(s2_104100->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104100->v = Value(({ Value t245880 = s2_104100->v; double(i32(num(t245880)) ^ i32(double(u32(num(s2_104100->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104100->v = Value(({ Value t245881 = s2_104100->v; double(i32(num(t245881)) ^ i32(double(int32_t(u32(num(s2_104100->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104100->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 149130
Value w17725(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104478 = c.fn->held_()[0];   
return f4873(self, st6_104478);
}
// shine_ 149629
Value w17772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105001 = c[0]; Value po_105002 = c[1]; Value pc_105003 = c[2]; Value L5_105004 = c[3]; Value cheap_105005 = c[4]; Value own9_105006 = c[5]; Value t248404 = c[6]; if (t248404.undef()) t248404 = Value(0.0); Value up6_105007 = t248404; 
Value night11_105008 = ({ const Value t248405[] = {get(L5_105004, NM(65), SITE(158421)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t248405, uint32_t(3)); });
(void)(up6_105007 = Value((num(up6_105007) * num(night11_105008))));
if (truthy(({ const Value t248407 = ({ const bool t248406 = less(night11_105008, Value(0.02), 0); t248406 ? Value(t248406) : get(self, NM(3653), SITE(158422)); }); !truthy(t248407) ? t248407 : Value(less(up6_105007, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t248411 = cheap_105005; truthy(t248411) ? t248411 : Value(!truthy(({ Value t248409; t248409 = ({ const Value t248410 = get(self, NM(726), SITE(158423)); if (t248410.none()) goto L248408; lengthOf(t248410, SITE(158424)); }); L248408: t248409; }))); }))) {
return undefined;
}
}
}
Value n3_105009 = Value(array());
double sum5_105010 = 0.0;
Value c2_105011 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105012 = (num(night11_105008) * (truthy(get(self, NM(3653), SITE(158425))) ? (0.12 * num(({ const Value t248412[] = {up6_105007, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248412, uint32_t(3)); }))) : (truthy(own9_105006) ? 0.2 : 0.12)));
if (truthy(({ const Value t248416 = ({ Value t248414; t248414 = ({ const Value t248415 = get(self, NM(726), SITE(158426)); if (t248415.none()) goto L248413; lengthOf(t248415, SITE(158427)); }); L248413: t248414; }); !truthy(t248416) ? t248416 : Value(!truthy(cheap_105005)); }))) {
for (Walk t248417(get(self, NM(726), SITE(158428))); t248417.next();) { Value l_105017 = t248417.now();
{
double d_105018 = ({ double t248420 = ({ Value t248418 = element(l_105017, 0.0); (num(t248418) - num(element(at19_105001, 0.0))); }); Jhypot(t248420, ({ Value t248419 = element(l_105017, 2.0); (num(t248419) - num(element(at19_105001, 2.0))); })); }); double w_105019 = ({ Value t248422 = element(l_105017, 3.0); (num(t248422) * (1.0 - num(({ const Value t248421[] = {Value(d_105018), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t248421, uint32_t(3)); })))); });
if ((w_105019 > 0.002)) {
(void)({ const Value t248423 = n3_105009; ({ const Value t248424[] = {listed({Value(d_105018), l_105017, Value(w_105019)})}; invoke(t248423, NM(2), SITE(158429), t248424, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248425 = n3_105009; ({ const Value t248426[] = {Value(function(w17773, "", 2, {}, 2))}; invoke(t248425, NM(78), SITE(158430), t248426, uint32_t(1)); }); });
Value next3_105013 = ({ const Value t248430 = ({ Value t248428; t248428 = ({ const Value t248429 = element(n3_105009, 3.0); if (t248429.none()) goto L248427; element(t248429, 0.0); }); L248427: t248428; }); !t248430.none() ? t248430 : Value(99.0); });
(void)({ const double t248431 = Jmin(num(lengthOf(n3_105009, SITE(158431))), 3.0); set(n3_105009, NM(82), Value(t248431), SITE(158432)); t248431; });
for (Walk t248432(n3_105009); t248432.next();) { Value q2_105022 = t248432.now();
{
(void)({ const Value t248433 = q2_105022; const Value t248434 = Value(2.0); const Value t248435 = element(t248433, t248434); const double t248436 = (num(t248435) * (1.0 - num(({ const Value t248437[] = {element(q2_105022, 0.0), Value((0.7 * num(next3_105013))), next3_105013}; call(G.ease_267, undefined, t248437, uint32_t(3)); })))); put(t248433, t248434, Value(t248436)); t248436; });
Value l_105023 = element(q2_105022, 1.0); double e_105024 = ({ double t248440 = (num(element(q2_105022, 2.0)) * 62.0); (t248440 / (({ double t248439 = Jpow(num(element(q2_105022, 0.0)), 2.0); (t248439 + Jpow(({ Value t248438 = element(l_105023, 1.0); (num(t248438) - num(element(at19_105001, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t248441 = e_105024; put(q2_105022, Value(3.0), Value(t248441)); t248441; });
(void)(sum5_105010 = (sum5_105010 + e_105024));
}
}
double k_105014 = (0.72 / (1.0 + (0.9 * sum5_105010)));

if (less(up6_105007, Value(0.001), 1)) {
{
Value f3_105028 = ({ const Value t248442[] = {up6_105007, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t248442, uint32_t(3)); }); double u_105029 = (-num(element(at19_105001, 0.0))); double v_105030 = (-num(element(at19_105001, 2.0))); double r4_105031 = ({ const double t248443 = Jhypot(u_105029, v_105030); truthy(t248443) ? t248443 : 1.0; }); Value X_105032 = ({ const Value t248444[] = {add(element(at19_105001, 0.0), Value(((u_105029 / r4_105031) * 18.0))), add(element(at19_105001, 0.0), Value(((u_105029 / r4_105031) * 2.2))), f3_105028}; call(G.mix3_265, undefined, t248444, uint32_t(3)); }); Value Y_105033 = ({ const Value t248445[] = {add(element(at19_105001, 1.0), Value(30.0)), add(element(at19_105001, 1.0), Value(0.8)), f3_105028}; call(G.mix3_265, undefined, t248445, uint32_t(3)); }); Value Z7_105034 = ({ const Value t248446[] = {add(element(at19_105001, 2.0), Value(((v_105030 / r4_105031) * 18.0))), add(element(at19_105001, 2.0), Value(((v_105030 / r4_105031) * 2.2))), f3_105028}; call(G.mix3_265, undefined, t248446, uint32_t(3)); }); double q2_105035 = (({ double t248448 = ({ double t248447 = Jpow((num(X_105032) - num(element(at19_105001, 0.0))), 2.0); (t248447 + Jpow(((num(Y_105033) - num(element(at19_105001, 1.0))) - 1.4), 2.0)); }); (t248448 + Jpow((num(Z7_105034) - num(element(at19_105001, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t248449 = po_105002; ({ const Value t248450[] = {listed({X_105032, Y_105033, Z7_105034, Value((((sky3_105012 + (0.95 * num(up6_105007))) * q2_105035) / 62.0))}), Value(0.0)}; invoke(t248449, NM(76), SITE(158433), t248450, uint32_t(2)); }); });
(void)f17774(sky3_105012, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105011);
(void)({ double t248451 = (0.95 * num(up6_105007)); f17774(t248451, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105011); });
}
} else {
if ((sky3_105012 > 0.001)) {
{
double u_105036 = (-num(element(at19_105001, 0.0))); double v_105037 = (-num(element(at19_105001, 2.0))); double r4_105038 = ({ const double t248452 = Jhypot(u_105036, v_105037); truthy(t248452) ? t248452 : 1.0; }); Value X_105039 = add(element(at19_105001, 0.0), Value(((u_105036 / r4_105038) * 18.0))); Value Y_105040 = add(element(at19_105001, 1.0), Value(30.0)); Value Z7_105041 = add(element(at19_105001, 2.0), Value(((v_105037 / r4_105038) * 18.0)));
(void)({ const Value t248453 = po_105002; ({ const Value t248454[] = {listed({X_105039, Y_105040, Z7_105041, Value(((sky3_105012 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t248453, NM(76), SITE(158434), t248454, uint32_t(2)); }); });
(void)f17774(sky3_105012, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105011);
}
}
}
(void)({ const Value t248455 = n3_105009; ({ const Value t248456[] = {Value(function(w17775, "", 2, {po_105002, Value(k_105014), c2_105011}, 2))}; invoke(t248455, NM(21), SITE(158435), t248456, uint32_t(1)); }); });
if (truthy(({ const bool t248457 = !truthy(element(po_105002, 3.0)); !t248457 ? Value(t248457) : lengthOf(n3_105009, SITE(158436)); }))) {
(void)({ const double t248458 = 0.0001; put(po_105002, Value(3.0), Value(t248458)); t248458; });
}
double all6_105016 = ({ const double t248460 = ({ double t248459 = (sky3_105012 + (0.95 * num(up6_105007))); (t248459 + (sum5_105010 * k_105014)); }); truthy(t248460) ? t248460 : 1.0; });
{ double i_105046 = 0.0;
for (; (i_105046 < 3.0); (i_105046 = (i_105046 + 1.0))) {
(void)({ double t248463 = i_105046; ({ const double t248462 = (num(element(c2_105011, i_105046)) / all6_105016); put(pc_105003, Value(t248463), Value(t248462)); t248462; }); });
} }
return undefined;
}
// dial 149987
Value w17818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105243 = c[0]; Value K2_105244 = c[1]; Value cx_105245 = c[2]; Value cy_105246 = c[3]; Value r4_105247 = c[4]; Value over25_105248 = c[5]; 
(void)({ const Value t248839 = x_105243; invoke(t248839, NM(35), SITE(158748), nullptr, uint32_t(0)); });
if (truthy(get(K2_105244, NM(15), SITE(158749)))) {
{
(void)({ const Value t248840 = x_105243; invoke(t248840, NM(119), SITE(158750), nullptr, uint32_t(0)); });
(void)({ const Value t248841 = x_105243; ({ const Value t248842[] = {cx_105245, cy_105246, r4_105247, Value(0.0), Value(7.0)}; invoke(t248841, NM(275), SITE(158751), t248842, uint32_t(5)); }); });
(void)({ const Value t248843 = TX(14023); set(x_105243, NM(27), t248843, SITE(158752)); t248843; });
(void)({ const Value t248844 = x_105243; invoke(t248844, NM(204), SITE(158753), nullptr, uint32_t(0)); });
Value n3_105249 = ({ Value t248846 = G.CLEAN_180; element(t248846, ({ const Value t248845[] = {get(get(K2_105244, NM(1137), SITE(158754)), NM(495), SITE(158755))}; call(G.bodyOf_127, undefined, t248845, uint32_t(1)); })); });
if (truthy(n3_105249)) {
{
(void)({ const Value t248847 = x_105243; invoke(t248847, NM(119), SITE(158756), nullptr, uint32_t(0)); });
(void)({ const Value t248848 = x_105243; ({ const Value t248849[] = {cx_105245, cy_105246, Value((num(r4_105247) * num(n3_105249))), Value(0.0), Value(7.0)}; invoke(t248848, NM(275), SITE(158757), t248849, uint32_t(5)); }); });
}
}
(void)({ const Value t248850 = x_105243; invoke(t248850, NM(121), SITE(158758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248851 = x_105243; ({ const Value t248852[] = {get(get(K2_105244, NM(103), SITE(158759)), NM(605), SITE(158760)), Value((num(cx_105245) - (num(r4_105247) * num(over25_105248)))), Value((num(cy_105246) - (num(r4_105247) * num(over25_105248)))), Value(((2.0 * num(r4_105247)) * num(over25_105248))), Value(((2.0 * num(r4_105247)) * num(over25_105248)))}; invoke(t248851, NM(47), SITE(158761), t248852, uint32_t(5)); }); });
(void)({ const Value t248853 = x_105243; invoke(t248853, NM(40), SITE(158762), nullptr, uint32_t(0)); });
return undefined;
}
// flake 150403
Value w17845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105444 = c[0]; Value w_105445 = c[1]; Value r4_105446 = c[2]; Value life_105447 = c[3]; 
Value D11_105448 = get(self, NM(1074), SITE(159444)); Value c2_105449 = ({ const Value t249565 = self; ({ const Value t249566[] = {u_105444, w_105445}; invoke(t249565, NM(1726), SITE(159445), t249566, uint32_t(2)); }); });
double last4_105450 = (-1.0); double many4_105451 = 0.0;
{ Value j_105452 = (truthy(get(self, NM(126), SITE(159448))) ? element(get(self, NM(255), SITE(159447)), c2_105449) : Value((-1.0))); double k_105453 = 0.0;
for (; ((less(j_105452, Value(0.0), 3) && ({ Value t249569 = j_105452; less(t249569, get(self, NM(126), SITE(159449)), 0); })) && (k_105453 < 12.0)); (void)(j_105452 = ({ Value t249567 = get(self, NM(113), SITE(159446)); element(t249567, j_105452); })), (k_105453 = (k_105453 + 1.0))) {
{
double e_105454 = ({ Value t249570 = j_105452; (num(t249570) * G.S21_4988); });
if ((!equal(element(D11_105448, (e_105454 + 7.0)), Value(1.0)) || less(element(D11_105448, (e_105454 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105451 = (many4_105451 + 1.0));
if (((last4_105450 < 0.0) || ({ Value t249571 = element(D11_105448, (e_105454 + 2.0)); less(t249571, element(D11_105448, (last4_105450 + 2.0)), 0); }))) {
(void)(last4_105450 = e_105454);
}
}
} }
if ((({ double t249572 = many4_105451; (t249572 >= G.MANY4_4992); }) && !truthy(life_105447))) {
{
Value m3_105455 = element(D11_105448, (last4_105450 + 2.0));
(void)({ double t249575 = (last4_105450 + 2.0); ({ const double t249574 = Jmin(1.1, std::sqrt(({ double t249573 = (num(m3_105455) * num(m3_105455)); (t249573 + (num(r4_105446) * num(r4_105446))); }))); put(D11_105448, Value(t249575), Value(t249574)); t249574; }); });
return undefined;
}
}
(void)({ const Value t249576 = self; ({ const Value t249577[] = {u_105444, w_105445, r4_105446, Value(1.0), life_105447}; invoke(t249576, NM(307), SITE(159450), t249577, uint32_t(5)); }); });
return undefined;
}
// bag 150934
Value w17875(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8176;
}
// turn5 151954
Value w17948(const Call& c) { (void)c;     Value to2_106035 = c[0]; Value t250698 = c[1]; if (t250698.undef()) t250698 = Value(0.45); Value d_106036 = t250698; 
return made(SHAPE(2452), {TX(143), to2_106035, d_106036});
}
// waits 154557
Value w18122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2360), SITE(163741)))) {
return made(SHAPE(2485), {get(self, NM(2360), SITE(163742))});
}
if ((!truthy(({ const Value t254727 = self; invoke(t254727, NM(1522), SITE(163743), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(163744)), Value(0.0), 2))) {
return null;
}
Value A3_107389 = get(self, NM(1502), SITE(163745));
if (truthy(get(self, NM(2310), SITE(163746)))) {
return made(SHAPE(612), {Value(1.0)});
}
if (!truthy(({ const Value t254728 = self; invoke(t254728, NM(1522), SITE(163747), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2382), {({ const Value t254729[] = {A3_107389, ({ const Value t254730 = get(self, NM(3830), SITE(163748)); truthy(t254730) ? t254730 : Value(0.0); }), get(self, NM(221), SITE(163749))}; call(G.parts2_258, undefined, t254729, uint32_t(3)); })});
}
// hear 156730
Value w18347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108198 = c[0]; Value a2_108199 = c[1]; 
Value H7_108200 = get(self, NM(542), SITE(166467));
if (!truthy(get(self, NM(450), SITE(166468)))) {
return undefined;
}
if (!truthy(H7_108200)) {
{
if ((less(slot_108198, Value(0.0), 0) && less(lengthOf(get(self, NM(2486), SITE(166469)), SITE(166470)), Value(200.0), 0))) {
(void)({ const Value t257400 = get(self, NM(2486), SITE(166471)); ({ const Value t257401[] = {a2_108199}; invoke(t257400, NM(2), SITE(166472), t257401, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108198, Value(0.0), 3)) {
{
if (less(slot_108198, Value(3.0), 0)) {
(void)({ const Value t257402 = a2_108199; put(get(self, NM(1390), SITE(166473)), slot_108198, t257402); t257402; });
}
return undefined;
}
}
if (({ Value t257403 = element(a2_108199, 1.0); !equal(t257403, get(self, NM(80), SITE(166474))); })) {
return undefined;
}
Value S44_108201 = G.SAY4_5203; double other2_108202 = (1.0 - num(get(self, NM(1283), SITE(166475))));
if (({ Value t257404 = element(a2_108199, 0.0); equal(t257404, get(S44_108201, NM(3904), SITE(166476))); })) {
{
(void)({ Value t257406 = get(self, NM(1850), SITE(166477)); ({ const bool t257405 = equal(element(a2_108199, 2.0), Value(1.0)); put(t257406, Value(other2_108202), Value(t257405)); t257405; }); });
if (!equal(element(a2_108199, 2.0), Value(1.0))) {
(void)({ const Value t257407 = self; invoke(t257407, NM(1122), SITE(166478), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t257408 = element(a2_108199, 0.0); equal(t257408, get(S44_108201, NM(3905), SITE(166479))); })) {
(void)({ const Value t257409 = self; ({ const Value t257410[] = {TX(13)}; invoke(t257409, NM(660), SITE(166480), t257410, uint32_t(1)); }); });
} else {
if ((({ Value t257411 = element(a2_108199, 0.0); equal(t257411, get(S44_108201, NM(3906), SITE(166481))); }) && !truthy(get(self, NM(2415), SITE(166482))))) {
{
Value c2_108203 = get(get(self, NM(153), SITE(166483)), NM(2212), SITE(166484)); Value go4_108204 = element(a2_108199, 2.0); Value first4_108205 = element(a2_108199, 3.0);
if (((less(go4_108204, Value((num(c2_108203) - 10000.0)), 1) && less(go4_108204, add(c2_108203, Value(30000.0)), 0)) && less(first4_108205, go4_108204, 2))) {
{
(void)({ const Value t257412 = go4_108204; set(self, NM(3897), t257412, SITE(166485)); t257412; });
(void)({ const Value t257413 = first4_108205; set(self, NM(123), t257413, SITE(166486)); t257413; });
}
}
}
} else {
if ((({ Value t257414 = element(a2_108199, 0.0); equal(t257414, get(S44_108201, NM(3903), SITE(166487))); }) && !truthy(get(self, NM(2415), SITE(166488))))) {
{
if ((!equal(get(get(H7_108200, NM(219), SITE(166489)), NM(1912), SITE(166490)), TX(2896)) && !equal(get(get(H7_108200, NM(219), SITE(166491)), NM(1912), SITE(166492)), TX(2895)))) {
(void)({ const Value t257415 = null; set(self, NM(3897), t257415, SITE(166493)); t257415; });
}
}
} else {
if (({ Value t257416 = element(a2_108199, 0.0); equal(t257416, get(S44_108201, NM(3907), SITE(166494))); })) {
{
Value b_108206 = ({ const Value t257417 = self; ({ const Value t257418[] = {element(a2_108199, 2.0)}; invoke(t257417, NM(425), SITE(166495), t257418, uint32_t(1)); }); });
if (truthy(({ const bool t257422 = (!truthy(({ Value t257420; t257420 = ({ const Value t257421 = b_108206; if (t257421.none()) goto L257419; get(t257421, NM(2038), SITE(166496)); }); L257419: t257420; })) || !equal(get(b_108206, NM(502), SITE(166497)), null)); t257422 ? Value(t257422) : get(b_108206, NM(143), SITE(166498)); }))) {
return undefined;
}
(void)({ const Value t257424 = ({ const Value t257423[] = {a2_108199, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5221, undefined, t257423, uint32_t(4)); }); set(b_108206, NM(2073), t257424, SITE(166499)); t257424; });
(void)({ const Value t257426 = ({ const Value t257425[] = {a2_108199, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5221, undefined, t257425, uint32_t(4)); }); set(b_108206, NM(13), t257426, SITE(166500)); t257426; });
(void)({ const Value t257428 = ({ const Value t257427[] = {a2_108199, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5221, undefined, t257427, uint32_t(4)); }); set(b_108206, NM(2033), t257428, SITE(166501)); t257428; });
Value out10_108207 = ({ const Value t257430 = ({ Value t257429 = G.OUTS_5216; element(t257429, element(a2_108199, 7.0)); }); truthy(t257430) ? t257430 : TX(2); });
if (truthy(out10_108207)) {
{
(void)({ const Value t257431 = out10_108207; set(b_108206, NM(143), t257431, SITE(166502)); t257431; });
(void)({ const Value t257432 = get(get(H7_108200, NM(219), SITE(166503)), NM(174), SITE(166504)); set(b_108206, NM(3752), t257432, SITE(166505)); t257432; });
}
} else {
{
(void)({ const Value t257434 = ({ const Value t257433[] = {a2_108199, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5221, undefined, t257433, uint32_t(5)); }); set(b_108206, NM(502), t257434, SITE(166506)); t257434; });
(void)({ const Value t257435 = get(b_108206, NM(502), SITE(166507)); set(b_108206, NM(732), t257435, SITE(166508)); t257435; });
}
}
if (truthy(get(b_108206, NM(1606), SITE(166509)))) {
(void)({ const bool t257436 = true; set(self, NM(1751), Value(t257436), SITE(166510)); t257436; });
}
}
} else {
if (({ Value t257437 = element(a2_108199, 0.0); equal(t257437, get(S44_108201, NM(3908), SITE(166511))); })) {
(void)({ const Value t257438 = self; ({ const Value t257439[] = {H7_108200, a2_108199}; invoke(t257438, NM(1451), SITE(166512), t257439, uint32_t(2)); }); });
} else {
if (((((({ Value t257440 = element(a2_108199, 0.0); equal(t257440, get(S44_108201, NM(3909), SITE(166513))); }) && !truthy(get(self, NM(2415), SITE(166514)))) && less(element(a2_108199, 2.0), Value(0.0), 3)) && less(element(a2_108199, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108199, SITE(166515)), Value(8.0), 1))) {
{
Value t_108208 = ({ const Value t257442 = ({ const Value t257441[] = {a2_108199, Value(8.0), Value(120.0)}; call(G.word4_5219, undefined, t257441, uint32_t(3)); }); ({ const Value t257443[] = {TX(254)}; invoke(t257442, NM(20), SITE(166516), t257443, uint32_t(1)); }); });
(void)({ const Value t257444 = get(H7_108200, NM(1186), SITE(166517)); ({ const Value t257445[] = {element(a2_108199, 2.0), made(SHAPE(2529), {({ const Value t257446 = self; ({ const Value t257447[] = {element(a2_108199, 3.0)}; invoke(t257446, NM(81), SITE(166518), t257447, uint32_t(1)); }); }), ({ const Value t257448[] = {a2_108199, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257448, uint32_t(5)); }), ({ const Value t257449[] = {a2_108199, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5221, undefined, t257449, uint32_t(5)); }), ({ const Value t257450[] = {a2_108199, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5221, undefined, t257450, uint32_t(5)); }), ({ const Value t257451[] = {a2_108199, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5221, undefined, t257451, uint32_t(4)); }), element(t_108208, 0.0), ({ const Value t257452 = element(t_108208, 1.0); truthy(t257452) ? t257452 : TX(2); }), element(t_108208, 2.0), element(t_108208, 3.0), ({ const Value t257453 = element(t_108208, 4.0); truthy(t257453) ? t257453 : TX(2); }), ({ const Value t257454 = element(t_108208, 5.0); truthy(t257454) ? t257454 : TX(2); })})}; invoke(t257444, NM(307), SITE(166519), t257445, uint32_t(2)); }); });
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
// shoes 157044
Value w18365(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108301 = c[0]; Value t257808 = c[1]; if (t257808.undef()) t257808 = Value(1400.0); Value kg_108302 = t257808; 
return made(SHAPE(2534), {car3_108301, kg_108302, ({ const Value t257809 = element(G.SIDE7_5227, car3_108301); !t257809.none() ? t257809 : Value(0.85); }), Value(({ double t257811 = (0.3 * num(({ const Value t257810 = element(G.PRESS2_5228, car3_108301); truthy(t257810) ? t257810 : Value(0.0); }))); (t257811 / (num(kg_108302) * G.G19_5224)); })), ({ const Value t257812 = G.BIKES4_5229; ({ const Value t257813[] = {car3_108301}; invoke(t257812, NM(84), SITE(166881), t257813, uint32_t(1)); }); })});
}
// constructor 157058
Value w18370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257836 = c[0]; if (t257836.undef()) t257836 = Value(object()); Value o_108319 = t257836; 
(void)({ const Value t257837 = self; ({ const Value t257838[] = {o_108319}; invoke(t257837, NM(1960), SITE(166889), t257838, uint32_t(1)); }); });
(void)({ const Value t257839 = self; invoke(t257839, NM(1390), SITE(166890), nullptr, uint32_t(0)); });
return self;
}
// torque 157280
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108411 = c[0]; 
Value q2_108412 = get(self, NM(806), SITE(167130)); Value x_108413 = ({ const Value t258151[] = {Value((num(r4_108411) / num(get(q2_108412, NM(681), SITE(167131))))), Value(0.0), Value((G.GRID2_5241 - 0.001))}; call(G.clamp25_5240, undefined, t258151, uint32_t(3)); }); double k_108414 = double(i32(num(x_108413)) | i32(0.0));
return ({ Value t258154 = element(get(q2_108412, NM(2051), SITE(167132)), k_108414); add(t258154, Value(({ double t258153 = ({ Value t258152 = element(get(q2_108412, NM(2051), SITE(167133)), (k_108414 + 1.0)); (num(t258152) - num(element(get(q2_108412, NM(2051), SITE(167134)), k_108414))); }); (t258153 * (num(x_108413) - k_108414)); }))); });
}
// constructor 157470
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108465 = c[0]; Value track3_108466 = c[1]; Value level2_108467 = c[2]; Value r4_108468 = c[3]; 
Value q2_108469 = ({ const Value t258266 = f5444(get(p_108465, NM(495), SITE(167230))); set(self, NM(806), t258266, SITE(167231)); t258266; }); Value S44_108470 = ({ const Value t258268 = ({ const Value t258267[] = {level2_108467, get(track3_108466, NM(85), SITE(167232)), get(p_108465, NM(495), SITE(167233))}; call(G.skillOf_5257, undefined, t258267, uint32_t(3)); }); set(self, NM(846), t258268, SITE(167234)); t258268; }); Value D11_108471 = ({ const Value t258269 = get(p_108465, NM(425), SITE(167235)); set(self, NM(425), t258269, SITE(167236)); t258269; });
(void)({ const Value t258270 = track3_108466; set(self, NM(1556), t258270, SITE(167237)); t258270; });
(void)({ const Value t258271 = get(p_108465, NM(495), SITE(167238)); set(self, NM(495), t258271, SITE(167239)); t258271; });
(void)({ const Value t258272 = get(D11_108471, NM(91), SITE(167240)); set(self, NM(91), t258272, SITE(167241)); t258272; });
(void)({ const Value t258273 = get(q2_108469, NM(91), SITE(167242)); set(self, NM(1137), t258273, SITE(167243)); t258273; });
(void)({ const Value t258275 = ({ const Value t258274 = get(p_108465, NM(2010), SITE(167244)); truthy(t258274) ? t258274 : get(q2_108469, NM(2010), SITE(167245)); }); set(self, NM(2010), t258275, SITE(167246)); t258275; });
(void)({ const Value t258277 = ({ const Value t258276 = get(p_108465, NM(449), SITE(167247)); truthy(t258276) ? t258276 : Value(1.0); }); set(self, NM(449), t258277, SITE(167248)); t258277; });
(void)({ const Value t258278 = get(q2_108469, NM(85), SITE(167249)); set(self, NM(85), t258278, SITE(167250)); t258278; });
(void)({ const Value t258279 = get(q2_108469, NM(62), SITE(167251)); set(self, NM(4), t258279, SITE(167252)); t258279; });
(void)({ const Value t258280 = r4_108468; set(self, NM(61), t258280, SITE(167253)); t258280; });
(void)({ const Value t258282 = ({ const Value t258281[] = {get(p_108465, NM(495), SITE(167254)), get(self, NM(2010), SITE(167255))}; construct(G.Motor_5251, t258281, uint32_t(2)); }); set(self, NM(302), t258282, SITE(167256)); t258282; });
(void)({ const Value t258286 = ({ const Value t258283[] = {({ Value t258285 = ({ Value t258284 = get(S44_108470, NM(183), SITE(167257)); add(t258284, Value((0.02 * (num(get(D11_108471, NM(2976), SITE(167258))) - 0.5)))); }); add(t258285, Value((0.008 * (num(call(r4_108468, undefined, nullptr, uint32_t(0))) - 0.5)))); }), Value(0.7), Value(1.0)}; call(G.clamp4_264, undefined, t258283, uint32_t(3)); }); set(self, NM(183), t258286, SITE(167259)); t258286; });
(void)({ const Value t258289 = ({ const Value t258287[] = {({ Value t258288 = get(S44_108470, NM(392), SITE(167260)); add(t258288, Value((0.05 * (num(get(D11_108471, NM(2976), SITE(167261))) - 0.5)))); }), Value(0.5), Value(0.96)}; call(G.clamp4_264, undefined, t258287, uint32_t(3)); }); set(self, NM(1150), t258289, SITE(167262)); t258289; });
(void)({ const Value t258293 = ({ Value t258290 = get(self, NM(183), SITE(167263)); Value t258291 = get(self, NM(1150), SITE(167264)); Value t258292 = get(self, NM(2010), SITE(167265)); f5445(q2_108469, track3_108466, t258290, t258291, t258292, get(track3_108466, NM(2019), SITE(167266)), undefined); }); set(self, NM(142), t258293, SITE(167267)); t258293; });
(void)({ const double t258296 = ({ Value t258295 = get(self, NM(183), SITE(167268)); (num(t258295) * num(({ const Value t258294[] = {q2_108469, Value(0.0), get(track3_108466, NM(2019), SITE(167269)), get(self, NM(2010), SITE(167270))}; call(G.sideOf2_5249, undefined, t258294, uint32_t(4)); }))); }); set(self, NM(260), Value(t258296), SITE(167271)); t258296; });
(void)({ const Value t258297 = global(NM(50), SITE(167272)); ({ const Value t258298[] = {self, made(SHAPE(2537), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t258299[] = {get(p_108465, NM(495), SITE(167273))}; call(G.softOf_5265, undefined, t258299, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value((num(call(r4_108468, undefined, nullptr, uint32_t(0))) * 0.2)), TX(2), Value(0.0), Value(0.0), Value((0.35 * (num(call(r4_108468, undefined, nullptr, uint32_t(0))) - 0.5))), Value(Jmax(0.05, ({ double t258301 = ({ double t258300 = (0.5 * num(get(S44_108470, NM(3034), SITE(167274)))); (t258300 * (1.25 - (0.5 * num(get(D11_108471, NM(1139), SITE(167275)))))); }); (t258301 + (0.07 * (num(call(r4_108468, undefined, nullptr, uint32_t(0))) - 0.5))); }))), Value(0.0), Value(false), get(S44_108470, NM(3924), SITE(167276)), Value(0.0), null, Value(false), Value(false), Value(1.6), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0), Value(4.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t258297, NM(55), SITE(167277), t258298, uint32_t(2)); }); });
(void)({ const Value t258302 = get(self, NM(302), SITE(167278)); ({ const Value t258303[] = {({ const Value t258304[] = {Value(({ double t258305 = (0.45 + (0.1 * num(level2_108467))); (t258305 + (0.3 * (num(get(D11_108471, NM(1139), SITE(167279))) - 0.5))); }))}; call(G.clamp4_264, undefined, t258304, uint32_t(1)); })}; invoke(t258302, NM(3925), SITE(167280), t258303, uint32_t(1)); }); });
return self;
}
// gear 157502
Value w18409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(167313)), NM(38), SITE(167314));
}
// verdict 158799
Value w18522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259871 = c[0]; needObject(t259871); Value t259872 = get(t259871, NM(2293), SITE(169011)); if (t259872.undef()) t259872 = null; Value margin_108981 = t259872; Value t259873 = get(t259871, NM(2557), SITE(169012)); if (t259873.undef()) t259873 = Value(false); Value record_108982 = t259873; Value t259874 = get(t259871, NM(2071), SITE(169013)); if (t259874.undef()) t259874 = null; Value best2_108983 = t259874; Value t259875 = get(t259871, NM(2090), SITE(169014)); if (t259875.undef()) t259875 = get(get(self, NM(219), SITE(169015)), NM(2090), SITE(169016)); Value et_108984 = t259875; Value t259876 = get(t259871, NM(1910), SITE(169017)); if (t259876.undef()) t259876 = Value(false); Value foul_108985 = t259876; 
Value n3_108986 = get(self, NM(219), SITE(169018)); Value p_108987 = get(self, NM(3015), SITE(169019)); Value L5_108988 = get(self, NM(3995), SITE(169020)); Value W9_108989 = get(self, NM(110), SITE(169021)); Value I2_108990 = get(self, NM(3979), SITE(169022));
if (truthy(get(n3_108986, NM(4010), SITE(169023)))) {
return undefined;
}
(void)({ const bool t259877 = true; set(n3_108986, NM(4010), Value(t259877), SITE(169024)); t259877; });
(void)({ const double t259878 = 0.0; set(p_108987, NM(1667), Value(t259878), SITE(169025)); t259878; });
(void)({ const double t259879 = 0.0; set(self, NM(3984), Value(t259879), SITE(169026)); t259879; });
if (truthy(foul_108985)) {
{
(void)({ const Value t259880 = self; ({ const Value t259881[] = {Value(0.5), Value(1.0), listed({TX(14412), TX(14413), TX(1428)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259880, NM(3997), SITE(169027), t259881, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t259882 = 0.0; set(p_108987, NM(3986), Value(t259882), SITE(169028)); t259882; });
(void)({ const double t259883 = 0.0; set(p_108987, NM(3988), Value(t259883), SITE(169029)); t259883; });
bool close3_108991 = (!looseEqual(margin_108981, null) && (std::fabs(num(margin_108981)) < 0.12)); bool won_108992 = (!looseEqual(margin_108981, null) && less(margin_108981, Value(0.0), 1));
if (!looseEqual(margin_108981, null)) {
(void)({ const Value t259884 = (won_108992 ? add(get(p_108987, NM(2280), SITE(169030)), Value(1.0)) : Value(0.0)); set(p_108987, NM(2280), t259884, SITE(169031)); t259884; });
}
Value big4_108993 = ({ const Value t259885[] = {Value(({ double t259890 = ({ double t259889 = ({ double t259886 = (((truthy(record_108982) ? 0.55 : 0.0) + (close3_108991 ? 0.4 : 0.0)) + (won_108992 ? 0.25 : 0.0)); (t259886 + (num(L5_108988) * 0.3)); }); (t259889 + (truthy(({ const Value t259888 = ({ const Value t259887 = best2_108983; !truthy(t259887) ? t259887 : et_108984; }); !truthy(t259888) ? t259888 : Value(less(et_108984, Value((num(best2_108983) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t259890 + (num(get(n3_108986, NM(1506), SITE(169032))) * 0.1)); }))}; call(G.lim2_5318, undefined, t259885, uint32_t(1)); });
if (truthy(get(n3_108986, NM(1318), SITE(169033)))) {
return undefined;
}
if (truthy(get(n3_108986, NM(1160), SITE(169034)))) {
{
(void)({ const Value t259891 = self; ({ const Value t259892[] = {Value(0.6), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.3), Value(1.5)})}; invoke(t259891, NM(3997), SITE(169035), t259892, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_108986, NM(1535), SITE(169036)))) {
{
bool kept17_108994 = false;
for (Walk t259893(({ Arr* t259894 = array(1); spread(t259894, get(self, NM(1474), SITE(169037))); Value{t259894}; })); t259893.next();) { Value v_108995 = t259893.now();
if (equal(get(v_108995, NM(2328), SITE(169038)), TX(1236))) {
{
(void)({ const Value t259895 = self; ({ const Value t259896[] = {v_108995, Value((kept17_108994 ? 0.5 : 0.95))}; invoke(t259895, NM(1122), SITE(169039), t259896, uint32_t(2)); }); });
(void)(kept17_108994 = true);
}
}
}
}
} else {
(void)({ const Value t259897 = self; ({ const Value t259898[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t259897, NM(2335), SITE(169040), t259898, uint32_t(3)); }); });
}
if (truthy(({ const Value t259899 = get(n3_108986, NM(2147), SITE(169041)); !truthy(t259899) ? t259899 : Value(!truthy(record_108982)); }))) {
{
(void)({ const Value t259900 = self; ({ const Value t259901[] = {Value(2.0), listed({TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.5)})}; invoke(t259900, NM(3034), SITE(169042), t259901, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_108993, Value(0.75), 1)) {
{
(void)({ const double t259902 = 1.0; set(self, NM(3983), Value(t259902), SITE(169043)); t259902; });
(void)({ const Value t259903 = self; ({ const Value t259904[] = {Value(2.0), TX(1236), made(SHAPE(2567), {big4_108993, Value((truthy(get(n3_108986, NM(1535), SITE(169044))) ? 0.0 : 1.0))})}; invoke(t259903, NM(3034), SITE(169045), t259904, uint32_t(3)); }); });
(void)({ const Value t259905 = self; ({ const Value t259906[] = {Value(0.75), Value(2.0), listed({TX(1236), TX(1428)}), made(SHAPE(2566), {big4_108993, Value((1.6 + (num(({ const Value t259907 = self; invoke(t259907, NM(1383), SITE(169046), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t259905, NM(3997), SITE(169047), t259906, uint32_t(4)); }); });
(void)({ const Value t259908 = self; ({ const Value t259909[] = {Value(0.7), Value(2.0), TX(14419), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259910 = self; invoke(t259910, NM(1383), SITE(169048), nullptr, uint32_t(0)); })))))})}; invoke(t259908, NM(3997), SITE(169049), t259909, uint32_t(4)); }); });
(void)({ const Value t259911 = self; ({ const Value t259912[] = {Value((truthy(({ const Value t259913 = record_108982; truthy(t259913) ? t259913 : Value(close3_108991); })) ? 0.9 : 0.3)), Value(2.0), TX(14410), made(SHAPE(2563), {Value((7.0 + (2.5 * num(({ const Value t259914 = self; invoke(t259914, NM(1383), SITE(169050), nullptr, uint32_t(0)); })))))})}; invoke(t259911, NM(3997), SITE(169051), t259912, uint32_t(4)); }); });
(void)({ const Value t259915 = self; ({ const Value t259916[] = {Value((0.3 + (num(W9_108989) * 0.6))), Value(2.0), listed({TX(774), TX(1672), TX(14408), TX(14420)}), made(SHAPE(2563), {add(Value(1.2), ({ const Value t259917 = self; invoke(t259917, NM(1383), SITE(169052), nullptr, uint32_t(0)); }))})}; invoke(t259915, NM(3997), SITE(169053), t259916, uint32_t(4)); }); });
if (truthy(record_108982)) {
{
(void)({ const Value t259918 = self; ({ const Value t259919[] = {Value((num(W9_108989) * 0.8)), Value(2.0), listed({TX(774), TX(14420), TX(1672)}), made(SHAPE(2563), {Value((3.6 + (num(({ const Value t259920 = self; invoke(t259920, NM(1383), SITE(169054), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259918, NM(3997), SITE(169055), t259919, uint32_t(4)); }); });
if ((({ Value t259921 = get(self, NM(617), SITE(169056)); (num(t259921) - num(get(p_108987, NM(3989), SITE(169057)))); }) > 4.0)) {
{
(void)({ const Value t259922 = get(self, NM(617), SITE(169058)); set(p_108987, NM(3989), t259922, SITE(169059)); t259922; });
(void)({ const Value t259923 = self; ({ const Value t259924[] = {Value((num(W9_108989) * 0.5)), Value(2.0), TX(14418), made(SHAPE(2565), {Value(7.0), Value(0.7)})}; invoke(t259923, NM(3997), SITE(169060), t259924, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_108993, Value(0.35), 1)) {
{
(void)({ const double t259925 = Jmax(num(get(self, NM(3983), SITE(169061))), 0.75); set(self, NM(3983), Value(t259925), SITE(169062)); t259925; });
(void)({ const Value t259926 = self; ({ const Value t259927[] = {Value(2.0), ((close3_108991 && !won_108992) ? listed({TX(1236), TX(14409)}) : listed({TX(1236), TX(1236), TX(1428)})), made(SHAPE(2561), {big4_108993})}; invoke(t259926, NM(3034), SITE(169063), t259927, uint32_t(3)); }); });
(void)({ const Value t259928 = self; ({ const Value t259929[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value((num(big4_108993) * 0.8)), Value(2.4)})}; invoke(t259928, NM(3997), SITE(169064), t259929, uint32_t(4)); }); });
if ((won_108992 || looseEqual(margin_108981, null))) {
(void)({ const Value t259930 = self; ({ const Value t259931[] = {Value(0.2), Value(2.0), TX(14419), made(SHAPE(2563), {Value((2.6 + (1.6 * num(({ const Value t259932 = self; invoke(t259932, NM(1383), SITE(169065), nullptr, uint32_t(0)); })))))})}; invoke(t259930, NM(3997), SITE(169066), t259931, uint32_t(4)); }); });
} else {
(void)({ const Value t259933 = self; ({ const Value t259934[] = {Value((close3_108991 ? 0.4 : 0.15)), Value(2.0), TX(14416), made(SHAPE(2563), {Value((2.6 + (1.4 * num(({ const Value t259935 = self; invoke(t259935, NM(1383), SITE(169067), nullptr, uint32_t(0)); })))))})}; invoke(t259933, NM(3997), SITE(169068), t259934, uint32_t(4)); }); });
}
(void)({ const Value t259936 = self; ({ const Value t259937[] = {Value((num(W9_108989) * 0.4)), Value(2.0), listed({TX(1672), TX(14408), TX(774)}), made(SHAPE(2563), {Value((1.0 + (num(({ const Value t259938 = self; invoke(t259938, NM(1383), SITE(169069), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t259936, NM(3997), SITE(169070), t259937, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t259939 = get(self, NM(4000), SITE(169071)); !truthy(t259939) ? t259939 : Value(less(I2_108990, Value(0.2), 1)); }))) {
{
(void)({ const Value t259940 = self; ({ const Value t259941[] = {Value(2.0), listed({TX(1179), TX(1236), TX(1428)}), made(SHAPE(2561), {Value(0.4)})}; invoke(t259940, NM(3034), SITE(169072), t259941, uint32_t(3)); }); });
(void)({ const Value t259942 = self; ({ const Value t259943[] = {Value(0.4), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.2), Value(2.0)})}; invoke(t259942, NM(3997), SITE(169073), t259943, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_108981, null) && less(margin_108981, Value((-0.8)), 0))) {
{
(void)({ const Value t259944 = self; ({ const Value t259945[] = {Value(0.6), Value(1.0), listed({TX(1428), TX(14413), TX(1428)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259944, NM(3997), SITE(169074), t259945, uint32_t(4)); }); });
(void)({ const Value t259946 = self; ({ const Value t259947[] = {Value(0.12), Value(1.0), TX(14416), made(SHAPE(2563), {Value(1.2)})}; invoke(t259946, NM(3997), SITE(169075), t259947, uint32_t(4)); }); });
}
} else {
if (won_108992) {
(void)({ const Value t259948 = self; ({ const Value t259949[] = {Value(2.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259948, NM(3034), SITE(169076), t259949, uint32_t(3)); }); });
} else {
(void)({ const Value t259950 = self; ({ const Value t259951[] = {Value(0.7), Value(1.0), listed({TX(1428), TX(1428), TX(1236)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t259950, NM(3997), SITE(169077), t259951, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 159683
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109404 = c[0]; 
return Value((({ double t261995 = ({ Value t261992 = ({ const Value t261989[] = {e_109404, TX(14464), TX(622), TX(14462), TX(2213), TX(14463)}; call(G.at16_5326, undefined, t261989, uint32_t(6)); }); (num(t261992) * num(({ const Value t261990 = e_109404; ({ const Value t261991[] = {Value((-2.0)), Value(3.0)}; invoke(t261990, NM(651), SITE(170649), t261991, uint32_t(2)); }); }))); }); (t261995 * num(({ const Value t261993 = e_109404; ({ const Value t261994[] = {Value(112.0), Value(206.0)}; invoke(t261993, NM(678), SITE(170650), t261994, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159704
Value w18754(const Call& c) { (void)c;     Value e_109423 = c[0]; 
return Value((({ double t262178 = ({ double t262175 = ({ Value t262174 = ({ const Value t262170 = e_109423; ({ const Value t262171[] = {TX(179)}; invoke(t262170, NM(81), SITE(170717), t262171, uint32_t(1)); }); }); (num(t262174) * num(({ Value t262173 = get(e_109423, NM(4063), SITE(170718)); add(t262173, Value(({ double t262172 = (0.6 * num(get(e_109423, NM(576), SITE(170719)))); (t262172 * num(get(e_109423, NM(4064), SITE(170720)))); }))); }))); }); (t262175 * (equal(get(e_109423, NM(2121), SITE(170721)), Value(0.0)) ? 0.0 : 1.0)); }); (t262178 * num(({ const Value t262176 = e_109423; ({ const Value t262177[] = {Value(155.0), Value(245.0)}; invoke(t262176, NM(678), SITE(170722), t262177, uint32_t(2)); }); }))); }) * 0.3));
}
// function 159860
Value w18850(const Call& c) { (void)c;     Value e_109527 = c[0]; 
return Value((({ double t262688 = ({ Value t262686 = ({ const Value t262682 = e_109527; ({ const Value t262683[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t262682, NM(678), SITE(170958), t262683, uint32_t(3)); }); }); (num(t262686) * num(({ const Value t262684 = e_109527; ({ const Value t262685[] = {TX(265), TX(14438), TX(179)}; invoke(t262684, NM(81), SITE(170959), t262685, uint32_t(3)); }); }))); }); (t262688 * num(({ Value t262687 = get(e_109527, NM(576), SITE(170960)); add(t262687, get(e_109527, NM(426), SITE(170961))); }))); }) * 0.7));
}
// function 159876
Value w18866(const Call& c) { (void)c;     Value e_109543 = c[0]; 
return Value(({ double t262812 = ({ double t262811 = ({ double t262808 = ({ bool t262805 = less(get(e_109543, NM(140), SITE(171025)), Value(1200.0), 1); (double(t262805) * num(get(e_109543, NM(1063), SITE(171026)))); }); (t262808 * num(({ const Value t262806 = e_109543; ({ const Value t262807[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t262806, NM(678), SITE(171027), t262807, uint32_t(3)); }); }))); }); (t262811 * num(({ const Value t262809 = e_109543; ({ const Value t262810[] = {Value(5.0), Value(25.0)}; invoke(t262809, NM(651), SITE(171028), t262810, uint32_t(2)); }); }))); }); (t262812 * (less(get(e_109543, NM(490), SITE(171029)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 159973
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value e_109636 = c[0]; 
return Value(({ double t263450 = ({ double t263448 = ({ double t263447 = ({ Value t263444 = ({ const Value t263441 = e_109636; ({ const Value t263442[] = {Value(140.0), Value(215.0)}; invoke(t263441, NM(678), SITE(171381), t263442, uint32_t(2)); }); }); (num(t263444) * num(({ Value t263443 = get(e_109636, NM(426), SITE(171382)); add(t263443, get(e_109636, NM(607), SITE(171383))); }))); }); (t263447 * num(({ const Value t263445 = e_109636; ({ const Value t263446[] = {TX(179)}; invoke(t263445, NM(81), SITE(171384), t263446, uint32_t(1)); }); }))); }); (t263448 * double(less(get(e_109636, NM(140), SITE(171385)), Value(1400.0), 0))); }); (t263450 * num(({ const Value t263449[] = {get(e_109636, NM(490), SITE(171386)), Value(10.0), Value(15.0)}; call(G.up4_5346, undefined, t263449, uint32_t(3)); }))); }));
}
// function 159975
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value e_109639 = c[0]; 
return Value(({ double t263479 = ({ double t263476 = ({ Value t263473 = ({ const Value t263470[] = {get(e_109639, NM(490), SITE(171396)), Value(25.0), Value(31.0)}; call(G.up4_5346, undefined, t263470, uint32_t(3)); }); (num(t263473) * num(({ const Value t263471 = e_109639; ({ const Value t263472[] = {Value(15.0), Value(28.0)}; invoke(t263471, NM(651), SITE(171397), t263472, uint32_t(2)); }); }))); }); (t263476 * num(({ const Value t263474 = e_109639; ({ const Value t263475[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t263474, NM(678), SITE(171398), t263475, uint32_t(3)); }); }))); }); (t263479 * num(({ const Value t263477 = e_109639; ({ const Value t263478[] = {TX(24), TX(2100), TX(2054)}; invoke(t263477, NM(81), SITE(171399), t263478, uint32_t(3)); }); }))); }));
}
// function 160284
Value w19019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_109783 = c.fn->held_()[0];  Value k2_109794 = c[0]; 
return listed({({ Value t264219 = ({ const Value t264217[] = {k2_109794}; call(old3_109783, undefined, t264217, uint32_t(1)); }); add(t264219, Value((20.0 * num(({ const Value t264218 = self; invoke(t264218, NM(1383), SITE(172055), nullptr, uint32_t(0)); }))))); }), k2_109794});
}
// dogs 160353
Value w19027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_109831 = c[0]; Value chance_109832 = c[1]; Value t264301 = c[2]; if (t264301.undef()) t264301 = Value(1.0); Value most2_109833 = t264301; 
if (truthy(({ const Value t264303 = get(get(self, NM(549), SITE(172128)), NM(720), SITE(172129)); truthy(t264303) ? t264303 : Value(less(({ const Value t264302 = self; invoke(t264302, NM(1383), SITE(172130), nullptr, uint32_t(0)); }), chance_109832, 1)); }))) {
return undefined;
}
Value v_109834 = ({ const Value t264304 = listed({TX(966), TX(14488), TX(14489), TX(14490)}); ({ const Value t264305[] = {Value(function(w19028, "", 1, {self}, 2))}; invoke(t264304, NM(208), SITE(172131), t264305, uint32_t(1)); }); });
if (((!truthy(v_109834) || !truthy(lengthOf(({ const Value t264306 = self; ({ const Value t264307[] = {v_109834}; invoke(t264306, NM(3102), SITE(172132), t264307, uint32_t(1)); }); }), SITE(172133)))) || !truthy(({ const Value t264312 = ({ const Value t264308 = self; ({ const Value t264309[] = {Value(1500.0)}; invoke(t264308, NM(715), SITE(172134), t264309, uint32_t(1)); }); }); truthy(t264312) ? t264312 : ({ const Value t264310 = get(self, NM(1015), SITE(172135)); ({ const Value t264311[] = {Value(function(w19029, "", 1, {v_109834}, 2))}; invoke(t264310, NM(73), SITE(172136), t264311, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_109835 = ({ const Value t264313 = get(self, NM(1015), SITE(172137)); ({ const Value t264314[] = {Value(function(w19030, "", 1, {v_109834}, 2))}; invoke(t264313, NM(70), SITE(172138), t264314, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109835, SITE(172139)))) {
(void)(L5_109835 = listed({({ const Value t264315 = self; ({ const Value t264316[] = {v_109834}; invoke(t264315, NM(17), SITE(172140), t264316, uint32_t(1)); }); })}));
}
for (Walk t264317(({ const Value t264318 = L5_109835; ({ const Value t264319[] = {Value(0.0), most2_109833}; invoke(t264318, NM(74), SITE(172141), t264319, uint32_t(2)); }); })); t264317.next();) { Value r4_109839 = t264317.now();
{
(void)({ const double t264321 = (2.0 + double(i32((3.0 * num(({ const Value t264320 = self; invoke(t264320, NM(1383), SITE(172142), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_109839, NM(126), Value(t264321), SITE(172143)); t264321; });
(void)({ const Value t264324 = ({ Value t264323 = get(self, NM(174), SITE(172144)); add(t264323, Value((num(wait_109831) * (0.7 + (0.8 * num(({ const Value t264322 = self; invoke(t264322, NM(1383), SITE(172145), nullptr, uint32_t(0)); }))))))); }); set(r4_109839, NM(113), t264324, SITE(172146)); t264324; });
}
}
(void)({ const Value t264325 = null; put(get(self, NM(4069), SITE(172147)), v_109834, t264325); t264325; });
return undefined;
}
// function 161231
Value w19131(const Call& c) { (void)c;   const Value c2_110213 = c.fn->held_()[0]; const Value b_110214 = c.fn->held_()[1];  Value ok2_110215 = c[0]; Value no_110216 = c[1]; 
Value p_110217 = ({ const Value t265713 = c2_110213; ({ const Value t265714[] = {({ const Value t265715 = b_110214; ({ const Value t265716[] = {Value(0.0)}; invoke(t265715, NM(74), SITE(173470), t265716, uint32_t(1)); }); }), ok2_110215, no_110216}; invoke(t265713, NM(4046), SITE(173471), t265714, uint32_t(3)); }); });
(void)({ Value t265718; t265718 = ({ const Value t265719 = p_110217; if (t265719.none()) goto L265717; const Value t265720 = get(t265719, NM(1332), SITE(173472)); if (t265720.none()) goto L265717; ({ const Value t265721[] = {ok2_110215, no_110216}; call(t265720, t265719, t265721, uint32_t(2)); }); }); L265717: t265718; });
return undefined;
}
// level2 161701
Value w19172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110444 = num(c.fn->held_()[0]);  Value spl_110452 = c[0]; 
return Value(({ Value t266536 = ({ const Value t266535[] = {Value(((((-18.0) + (0.7 * (num(spl_110452) - 45.0))) + 8.0) + ear_110444))}; call(G.db2_5359, undefined, t266535, uint32_t(1)); }); (num(t266536) * num(get(self, NM(1063), SITE(174282)))); }));
}
// side8 161935
Value f19197(Value n4_110534, Value p_110535, Value c2_110519) { 
if (!truthy(get(c2_110519, NM(4053), SITE(174497)))) {
return n4_110534;
}
Value s2_110536 = ({ const Value t266757 = c2_110519; invoke(t266757, NM(4053), SITE(174498), nullptr, uint32_t(0)); });
(void)({ const Value t266758 = p_110535; set(get(s2_110536, NM(971), SITE(174499)), NM(114), t266758, SITE(174500)); t266758; });
(void)({ const Value t266759 = n4_110534; ({ const Value t266760[] = {s2_110536}; invoke(t266759, NM(4035), SITE(174501), t266760, uint32_t(1)); }); });
return s2_110536;
}
// function 162310
Value w19284(const Call& c) { (void)c;     Value a2_110774 = c[0]; Value c2_110775 = c[1]; 
return add(a2_110774, (equal(Value(kindOf(c2_110775)), TX(1960)) ? c2_110775 : get(c2_110775, NM(85), SITE(175020))));
}
// floor 163921
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111513 = c[0]; Value y12_111514 = c[1]; 
const Value t269736 = get(self, NM(1195), SITE(176977)); needObject(t269736); Value c2_111515 = get(t269736, NM(186), SITE(176978)); Value box11_111516 = get(t269736, NM(476), SITE(176979)); Value L5_111517 = get(t269736, NM(207), SITE(176980)); Value here3_111518 = get(t269736, NM(501), SITE(176981));
(void)({ Value t269738 = get(self, NM(1195), SITE(176982)); ({ const Value t269737 = listed({add(y02_111513, Value(3.0)), y12_111514}); set(t269738, NM(175), t269737, SITE(176983)); t269737; }); });
(void)({ const Value t269740 = ({ const Value t269739[] = {get(self, NM(1420), SITE(176984))}; call(G.css2_2554, undefined, t269739, uint32_t(1)); }); set(c2_111515, NM(27), t269740, SITE(176985)); t269740; });
(void)({ const Value t269741 = c2_111515; ({ const Value t269742[] = {get(box11_111516, NM(7), SITE(176986)), y02_111513, get(box11_111516, NM(4), SITE(176987)), Value((num(y12_111514) - num(y02_111513)))}; invoke(t269741, NM(46), SITE(176988), t269742, uint32_t(4)); }); });
(void)({ const Value t269743 = self; ({ const Value t269744[] = {y02_111513, y12_111514}; invoke(t269743, NM(284), SITE(176989), t269744, uint32_t(2)); }); });
if (less(get(here3_111518, NM(754), SITE(176990)), Value(0.04), 1)) {
{
Value g_111519 = ({ const Value t269745 = c2_111515; ({ const Value t269746[] = {Value(0.0), y02_111513, Value(0.0), y12_111514}; invoke(t269745, NM(301), SITE(176991), t269746, uint32_t(4)); }); }); Value s2_111520 = ({ const Value t269747[] = {get(L5_111517, NM(579), SITE(176992)), G.WHITE34_5416, Value((0.15 * num(get(L5_111517, NM(576), SITE(176993)))))}; call(G.mixc3_2555, undefined, t269747, uint32_t(3)); }); double a2_111521 = ({ Value t269748 = get(here3_111518, NM(754), SITE(176994)); (num(t269748) * (1.0 - num(get(here3_111518, NM(1385), SITE(176995))))); });
(void)({ const Value t269749 = g_111519; ({ const Value t269750[] = {Value(0.0), ({ const Value t269751[] = {s2_111520, Value((0.34 * a2_111521))}; call(G.css2_2554, undefined, t269751, uint32_t(2)); })}; invoke(t269749, NM(45), SITE(176996), t269750, uint32_t(2)); }); });
(void)({ const Value t269752 = g_111519; ({ const Value t269753[] = {Value(1.0), ({ const Value t269754[] = {({ const Value t269755[] = {get(L5_111517, NM(13), SITE(176997)), get(L5_111517, NM(104), SITE(176998)), Value(0.4)}; call(G.mixc3_2555, undefined, t269755, uint32_t(3)); }), Value((0.22 * a2_111521))}; call(G.css2_2554, undefined, t269754, uint32_t(2)); })}; invoke(t269752, NM(45), SITE(176999), t269753, uint32_t(2)); }); });
(void)({ const Value t269756 = g_111519; set(c2_111515, NM(27), t269756, SITE(177000)); t269756; });
(void)({ const Value t269757 = c2_111515; ({ const Value t269758[] = {get(box11_111516, NM(7), SITE(177001)), y02_111513, get(box11_111516, NM(4), SITE(177002)), Value((num(y12_111514) - num(y02_111513)))}; invoke(t269757, NM(46), SITE(177003), t269758, uint32_t(4)); }); });
}
}
if (less(get(here3_111518, NM(899), SITE(177004)), Value(0.03), 1)) {
{
(void)({ const Value t269762 = ({ const Value t269759[] = {({ const Value t269760 = L5_111517; ({ const Value t269761[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t269760, NM(193), SITE(177005), t269761, uint32_t(1)); }); }), Value((0.4 * num(get(here3_111518, NM(899), SITE(177006)))))}; call(G.css2_2554, undefined, t269759, uint32_t(2)); }); set(c2_111515, NM(27), t269762, SITE(177007)); t269762; });
(void)({ const Value t269763 = c2_111515; ({ const Value t269764[] = {get(box11_111516, NM(7), SITE(177008)), y02_111513, get(box11_111516, NM(4), SITE(177009)), Value((num(y12_111514) - num(y02_111513)))}; invoke(t269763, NM(46), SITE(177010), t269764, uint32_t(4)); }); });
}
}
return undefined;
}
// tone3 163943
Value f19435(Value q2_111552, Value a2_111553, Value L5_111528, Value lit8_111532, double hazy2_111536) { Globals& G = *now_; if (missing(a2_111553)) a2_111553 = Value(0.0); 
return ({ const Value t269940[] = {({ const Value t269941[] = {({ const Value t269942[] = {({ const Value t269943 = L5_111528; ({ const Value t269944[] = {q2_111552}; invoke(t269943, NM(193), SITE(177145), t269944, uint32_t(1)); }); }), q2_111552, Value((0.42 * num(lit8_111532)))}; call(G.mixc3_2555, undefined, t269942, uint32_t(3)); }), get(L5_111528, NM(579), SITE(177146)), ({ const Value t269945[] = {add(Value(hazy2_111536), a2_111553)}; call(G.clamp4_264, undefined, t269945, uint32_t(1)); })}; call(G.mixc3_2555, undefined, t269941, uint32_t(3)); })}; call(G.css2_2554, undefined, t269940, uint32_t(1)); });
}
Value w19435(const Call& c) { (void)c; const Value L5_111528 = c.fn->held_()[0]; const Value lit8_111532 = c.fn->held_()[1]; const double hazy2_111536 = num(c.fn->held_()[2]); return Value(f19435(c[0], c[1], L5_111528, lit8_111532, hazy2_111536)); }
// put7 163943
Value f19436(Value col_111554, Value f__111555, Value heads2_111545) { 
Value l_111556 = ({ const Value t269946 = heads2_111545; ({ const Value t269947[] = {col_111554}; invoke(t269946, NM(75), SITE(177147), t269947, uint32_t(1)); }); });
if (!truthy(l_111556)) {
(void)({ const Value t269948 = heads2_111545; ({ const Value t269949[] = {col_111554, (l_111556 = Value(array()))}; invoke(t269948, NM(76), SITE(177148), t269949, uint32_t(2)); }); });
}
(void)({ const Value t269950 = l_111556; ({ const Value t269951[] = {f__111555}; invoke(t269950, NM(2), SITE(177149), t269951, uint32_t(1)); }); });
return undefined;
}
// day17 164002
Value f19442(Value q2_111603, Value tone3_111537, Value L5_111528, Value lit8_111532, double hazy2_111536) { 
return f19435(q2_111603, undefined, L5_111528, lit8_111532, hazy2_111536);
}
// q2 164111
Value f19460(Value d_111703, Value L5_111650, Value S44_111655, Value lit8_111653, Value cover3_111663, Value snow2_111656, Value hz_111662, Value here3_111651) { Globals& G = *now_; 
Value p_111704 = ({ const Value t270209[] = {({ const Value t270210 = L5_111650; ({ const Value t270211[] = {get(S44_111655, NM(891), SITE(177351))}; invoke(t270210, NM(193), SITE(177352), t270211, uint32_t(1)); }); }), get(S44_111655, NM(891), SITE(177353)), Value((0.4 * num(lit8_111653)))}; call(G.mixc3_2555, undefined, t270209, uint32_t(3)); });
return ({ const Value t270212[] = {({ const Value t270213[] = {(less(cover3_111663, Value(0.02), 1) ? ({ const Value t270214[] = {p_111704, snow2_111656, Value((0.9 * num(cover3_111663)))}; call(G.mixc3_2555, undefined, t270214, uint32_t(3)); }) : p_111704), get(L5_111650, NM(579), SITE(177354)), f19456(d_111703, here3_111651)}; call(G.mixc3_2555, undefined, t270213, uint32_t(3)); })}; call(G.css2_2554, undefined, t270212, uint32_t(1)); });
}
// tone3 164244
Value f19475(Value q2_111820, Value I2_111817, Value L5_111814) { Globals& G = *now_; 
Value v_111821 = ({ const Value t270353 = I2_111817; ({ const Value t270354[] = {q2_111820}; invoke(t270353, NM(75), SITE(177464), t270354, uint32_t(1)); }); });
if (!truthy(v_111821)) {
(void)({ const Value t270355 = I2_111817; ({ const Value t270356[] = {q2_111820, (v_111821 = ({ const Value t270357[] = {({ const Value t270358[] = {({ const Value t270359 = L5_111814; ({ const Value t270360[] = {({ const Value t270361[] = {q2_111820}; call(G.hex5_2553, undefined, t270361, uint32_t(1)); })}; invoke(t270359, NM(193), SITE(177465), t270360, uint32_t(1)); }); }), get(L5_111814, NM(104), SITE(177466)), Value((0.3 * num(get(L5_111814, NM(65), SITE(177467)))))}; call(G.mixc3_2555, undefined, t270358, uint32_t(3)); })}; call(G.css2_2554, undefined, t270357, uint32_t(1)); }))}; invoke(t270355, NM(76), SITE(177468), t270356, uint32_t(2)); }); });
}
return v_111821;
}
Value w19475(const Call& c) { (void)c; const Value I2_111817 = c.fn->held_()[0]; const Value L5_111814 = c.fn->held_()[1]; return Value(f19475(c[0], I2_111817, L5_111814)); }
// function 164379
Value w19495(const Call& c) { (void)c;   const Value base11_111928 = c.fn->held_()[0]; const double m4_111925 = num(c.fn->held_()[1]); const Value f3_111927 = c.fn->held_()[2]; const Value c2_111896 = c.fn->held_()[3]; const Value box11_111897 = c.fn->held_()[4]; const Value K2_111895 = c.fn->held_()[5]; const Value s2_111899 = c.fn->held_()[6]; const Value k_111894 = c.fn->held_()[7];  const Value t270583 = listOf(c[0]); Value a2_111930 = element(t270583, 0.0); Value h4_111931 = element(t270583, 1.0); Value d_111932 = element(t270583, 2.0); Value i_111933 = c[1]; 
Value x_111934 = f19490(a2_111930, box11_111897, K2_111895, s2_111899, k_111894); double y_111935 = ({ double t270584 = (num(base11_111928) - (num(h4_111931) * m4_111925)); (t270584 + (((num(element(get(f3_111927, NM(127), SITE(177678)), 1.0)) - num(d_111932)) * m4_111925) * 0.25)); });
if (truthy(i_111933)) { (void)({ const Value t270585 = c2_111896; ({ const Value t270586[] = {x_111934, Value(y_111935)}; invoke(t270585, NM(276), SITE(177679), t270586, uint32_t(2)); }); });
 } else { (void)({ const Value t270587 = c2_111896; ({ const Value t270588[] = {x_111934, Value(y_111935)}; invoke(t270587, NM(326), SITE(177680), t270588, uint32_t(2)); }); });
 }
return undefined;
}
// clear 165677
Value w19598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271800 = 0.0; set(self, NM(1624), Value(t271800), SITE(178897)); t271800; });
(void)({ const Value t271802 = ({ const Value t271801 = null; set(self, NM(220), t271801, SITE(178898)); t271801; }); set(self, NM(1283), t271802, SITE(178899)); t271802; });
(void)({ const Value t271803 = ({ 0.0; undefined; }); set(self, NM(1305), t271803, SITE(178900)); t271803; });
return undefined;
}
// ask 166045
Value w19627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112541 = get(self, NM(2526), SITE(179325));
Value a2_112542 = Value(0.0);
for (Keys t272259(W9_112541); t272259.next();) { Value k_112543 = t272259.now();
(void)(a2_112542 = ({ Value t272260 = a2_112542; add(t272260, element(W9_112541, k_112543)); }));
}
(void)(a2_112542 = ({ const Value t272261[] = {a2_112542, Value((-1.0)), Value(1.0)}; call(G.clamp31_5507, undefined, t272261, uint32_t(3)); }));
return ({ const Value t272262 = (truthy(get(get(self, NM(3845), SITE(179326)), NM(2629), SITE(179327))) ? a2_112542 : Value((-num(a2_112542)))); truthy(t272262) ? t272262 : Value(0.0); });
}
// warm 166982
Value w19708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_112853 = c[0]; 
if (!truthy(get(self, NM(2592), SITE(180708)))) {
(void)({ const Value t273604 = ({ const Value t273602 = global(NM(3239), SITE(180709)); ({ const Value t273603[] = {G.ride_exports_4803}; invoke(t273602, NM(3240), SITE(180710), t273603, uint32_t(1)); }); }); ({ const Value t273605[] = {Value(function(w19709, "", 1, {race2_112853, self}, 2)), Value(function(w19710, "", 0, {}, 2))}; invoke(t273604, NM(1332), SITE(180711), t273605, uint32_t(2)); }); });
}
return undefined;
}
// grips 167143
Value w19731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112906 = c[0]; 
Value w_112907 = get(self, NM(500), SITE(180920)); Value h4_112908 = ({ Value t273797; t273797 = ({ const Value t273798 = get(self, NM(2462), SITE(180921)); if (t273798.none()) goto L273796; get(t273798, NM(1286), SITE(180922)); }); L273796: t273797; }); Value s2_112909 = get(self, NM(1911), SITE(180923));
if (truthy(({ const bool t273799 = !truthy(w_112907); t273799 ? Value(t273799) : get(get(w_112907, NM(104), SITE(180924)), NM(1064), SITE(180925)); }))) {
return Value(0.0);
}
Value q2_112910 = ({ const Value t273800 = w_112907; ({ const Value t273801[] = {s2_112909}; invoke(t273800, NM(497), SITE(180926), t273801, uint32_t(1)); }); });
if (truthy(({ const bool t273811 = (less(side8_112906, Value((({ double t273803 = G.OURS_289; (t273803 - num(({ const Value t273802[] = {q2_112910}; call(G.nearOf_298, undefined, t273802, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_112906, Value((({ double t273805 = G.OURS_289; (t273805 - num(({ const Value t273804[] = {q2_112910}; call(G.farOf_299, undefined, t273804, uint32_t(1)); }))); }) + 0.5)), 0)); t273811 ? Value(t273811) : ({ const Value t273806 = regex(TX(14683), ""); ({ const Value t273807[] = {({ const Value t273810 = ({ const Value t273808 = w_112907; ({ const Value t273809[] = {s2_112909}; invoke(t273808, NM(93), SITE(180927), t273809, uint32_t(1)); }); }); truthy(t273810) ? t273810 : TX(2); })}; invoke(t273806, NM(72), SITE(180928), t273807, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_112908) ? ({ double t273821 = ({ double t273818 = ({ double t273815 = (1.0 - (0.55 * num(({ const Value t273812 = get(h4_112908, NM(754), SITE(180929)); truthy(t273812) ? t273812 : Value(0.0); })))); (t273815 * (1.0 - num(({ const Value t273813[] = {Value(((num(({ const Value t273814 = get(h4_112908, NM(1385), SITE(180930)); truthy(t273814) ? t273814 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp35_5555, undefined, t273813, uint32_t(1)); })))); }); (t273818 * (1.0 - num(({ const Value t273816[] = {Value(((num(({ const Value t273817 = get(h4_112908, NM(3171), SITE(180931)); truthy(t273817) ? t273817 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp35_5555, undefined, t273816, uint32_t(1)); })))); }); (t273821 * (1.0 - (0.8 * num(({ const Value t273819[] = {({ const Value t273820 = get(h4_112908, NM(534), SITE(180932)); truthy(t273820) ? t273820 : Value(0.0); })}; call(G.clamp35_5555, undefined, t273819, uint32_t(1)); }))))); }) : 1.0));
}
// constructor 168124
Value w19824(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_113420 = c[0]; Value may_113421 = c[1]; 
(void)({ const Value t275613 = steer3_113420; set(self, NM(2613), t275613, SITE(183115)); t275613; });
(void)({ const Value t275614 = may_113421; set(self, NM(1306), t275614, SITE(183116)); t275614; });
(void)({ const Value t275615 = TX(2); set(self, NM(777), t275615, SITE(183117)); t275615; });
(void)({ const bool t275616 = false; set(self, NM(220), Value(t275616), SITE(183118)); t275616; });
(void)({ const Value t275617 = self; invoke(t275617, NM(2649), SITE(183119), nullptr, uint32_t(0)); });
(void)({ const Value t275618 = Value(function(w19825, "", 0, {self}, 2)); set(self, NM(2593), t275618, SITE(183120)); t275618; });
(void)({ const Value t275619 = Value(function(w19826, "", 1, {self}, 2)); set(self, NM(2183), t275619, SITE(183121)); t275619; });
return self;
}
// mix15 168418
Value w19846(const Call& c) { (void)c;     Value a2_113567 = c[0]; Value b_113568 = c[1]; Value u_113569 = c[2]; 
return add(a2_113567, Value(((num(b_113568) - num(a2_113567)) * num(u_113569))));
}
// yes 169042
Value w19917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t276654 = ({ const Value t276653 = self; invoke(t276653, NM(4274), SITE(184024), nullptr, uint32_t(0)); }); equal(t276654, get(G.NAMES11_5584, NM(4272), SITE(184025))); }) ? 1.0 : 0.0));
}
// menu 169241
Value w19944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113909 = c[0]; Value dt_113910 = c[1]; Value first4_113911 = c[2]; 
Value x_113913 = ({ const Value t276931 = element(get(p_113909, NM(4275), SITE(184283)), 0.0); !t276931.none() ? t276931 : Value(0.0); }); Value y_113914 = ({ const Value t276932 = element(get(p_113909, NM(4275), SITE(184284)), 1.0); !t276932.none() ? t276932 : Value(0.0); }); Value dir_113915 = ((f19945(Value(12.0), p_113909) || less(y_113914, Value((-0.6)), 0)) ? TX(286) : ((f19945(Value(13.0), p_113909) || less(y_113914, Value(0.6), 1)) ? TX(3002) : ((f19945(Value(14.0), p_113909) || less(x_113913, Value((-0.6)), 0)) ? TX(13) : ((f19945(Value(15.0), p_113909) || less(x_113913, Value(0.6), 1)) ? TX(9) : null)))); Value m3_113916 = ({ const Value t276933 = get(self, NM(302), SITE(184285)); truthy(t276933) ? t276933 : Value(object()); }); Value n3_113917 = made(SHAPE(2774), {Value(f19945(({ const Value t276934 = self; invoke(t276934, NM(2161), SITE(184286), nullptr, uint32_t(0)); }), p_113909)), Value(f19945(({ const Value t276935 = self; invoke(t276935, NM(1283), SITE(184287), nullptr, uint32_t(0)); }), p_113909)), Value(f19945(Value(4.0), p_113909)), Value(f19945(Value(5.0), p_113909)), Value((f19945(Value(9.0), p_113909) || f19945(Value(8.0), p_113909))), dir_113915});
if (truthy(first4_113911)) {
{
(void)({ const Value t276936 = made(SHAPE(2774), {Value(true), Value(true), Value(true), Value(true), Value(true), dir_113915}); set(self, NM(302), t276936, SITE(184288)); t276936; });
(void)({ const double t276937 = 0.38; set(self, NM(4268), Value(t276937), SITE(184289)); t276937; });
return undefined;
}
}
if (truthy(({ const Value t276938 = dir_113915; !truthy(t276938) ? t276938 : Value(!equal(dir_113915, get(m3_113916, NM(370), SITE(184290)))); }))) {
{
(void)({ const Value t276939 = get(self, NM(140), SITE(184291)); ({ const Value t276940[] = {dir_113915}; invoke(t276939, NM(4281), SITE(184292), t276940, uint32_t(1)); }); });
(void)({ const double t276941 = 0.38; set(self, NM(4268), Value(t276941), SITE(184293)); t276941; });
}
} else {
if (truthy(({ const Value t276946 = dir_113915; !truthy(t276946) ? t276946 : Value((({ const Value t276942 = self; const Value t276944 = get(t276942, NM(4268), SITE(184294)); const double t276945 = (num(t276944) - num(dt_113910)); set(t276942, NM(4268), Value(t276945), SITE(184295)); t276945; }) < 0.0)); }))) {
{
(void)({ const Value t276947 = get(self, NM(140), SITE(184296)); ({ const Value t276948[] = {dir_113915}; invoke(t276947, NM(4281), SITE(184297), t276948, uint32_t(1)); }); });
(void)({ const double t276949 = 0.09; set(self, NM(4268), Value(t276949), SITE(184298)); t276949; });
}
}
}
if (truthy(({ const Value t276950 = get(n3_113917, NM(2161), SITE(184299)); !truthy(t276950) ? t276950 : Value(!truthy(get(m3_113916, NM(2161), SITE(184300)))); }))) {
(void)({ const Value t276951 = get(self, NM(140), SITE(184301)); invoke(t276951, NM(2341), SITE(184302), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t276952 = get(n3_113917, NM(1283), SITE(184303)); !truthy(t276952) ? t276952 : Value(!truthy(get(m3_113916, NM(1283), SITE(184304)))); }))) {
(void)({ const Value t276953 = get(self, NM(140), SITE(184305)); invoke(t276953, NM(158), SITE(184306), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t276954 = get(n3_113917, NM(117), SITE(184307)); !truthy(t276954) ? t276954 : Value(!truthy(get(m3_113916, NM(117), SITE(184308)))); }))) {
(void)({ const Value t276955 = get(self, NM(140), SITE(184309)); ({ const Value t276956[] = {Value((-1.0))}; invoke(t276955, NM(2125), SITE(184310), t276956, uint32_t(1)); }); });
}
if (truthy(({ const Value t276957 = get(n3_113917, NM(61), SITE(184311)); !truthy(t276957) ? t276957 : Value(!truthy(get(m3_113916, NM(61), SITE(184312)))); }))) {
(void)({ const Value t276958 = get(self, NM(140), SITE(184313)); ({ const Value t276959[] = {Value(1.0)}; invoke(t276958, NM(2125), SITE(184314), t276959, uint32_t(1)); }); });
}
if (truthy(({ const Value t276960 = get(n3_113917, NM(76), SITE(184315)); !truthy(t276960) ? t276960 : Value(!truthy(get(m3_113916, NM(76), SITE(184316)))); }))) {
(void)({ const Value t276961 = get(self, NM(140), SITE(184317)); invoke(t276961, NM(1139), SITE(184318), nullptr, uint32_t(0)); });
}
Value s2_113918 = ({ const Value t276962 = element(get(p_113909, NM(4275), SITE(184319)), 3.0); !t276962.none() ? t276962 : Value(0.0); });
if ((std::fabs(num(s2_113918)) > 0.2)) {
(void)({ Value t276964; t276964 = ({ const Value t276965 = get(self, NM(140), SITE(184320)); const Value t276966 = get(t276965, NM(4282), SITE(184321)); if (t276966.none()) goto L276963; ({ const Value t276967[] = {Value((((num(s2_113918) * std::fabs(num(s2_113918))) * num(dt_113910)) * 1100.0))}; call(t276966, t276965, t276967, uint32_t(1)); }); }); L276963: t276964; });
}
(void)({ const Value t276968 = n3_113917; set(self, NM(302), t276968, SITE(184322)); t276968; });
return undefined;
}
// gridOf 169597
Value w19968(const Call& c) { (void)c;     Value track3_114007 = c[0]; Value n3_114008 = c[1]; Value len3_114009 = c[2]; Value t277271 = c[3]; if (t277271.undef()) t277271 = Value(4.6); Value longest2_114010 = t277271; 
return made(SHAPE(33), {Value(({ double t277273 = ((-0.6) - ({ double t277272 = Jmax(8.0, num(add(longest2_114010, Value(3.0)))); (t277272 * double(i32(num(n3_114008)) >> (u32(1.0) & 31))); })); (t277273 - (num(len3_114009) / 2.0)); })), ({ const Value t277274 = track3_114007; ({ const Value t277275[] = {Value(double(i32(num(n3_114008)) & i32(1.0))), Value(0.0)}; invoke(t277274, NM(8), SITE(184544), t277275, uint32_t(2)); }); })});
}
// ask 171142
Value w20052(const Call& c) { (void)c;      
return listed({TX(14936), listed({listed({TX(9), TX(14937), TX(14938)}), listed({TX(14939), TX(14940), TX(14941)})})});
}
// then 171266
Value w20088(const Call& c) { (void)c;     Value x_114410 = c[0]; Value k_114411 = c[1]; 
return (equal(k_114411, TX(15079)) ? listed({listed({TX(2), TX(15084)}), listed({TX(3492), TX(15085), TX(14307)}), listed({TX(2), TX(15086)})}) : listed({listed({TX(3492), TX(15087), TX(15078)}), listed({TX(2), TX(15088)})}));
}
// only 171297
Value w20100(const Call& c) { (void)c;     Value x_114423 = c[0]; 
return Value(!truthy(get(x_114423, NM(154), SITE(186057))));
}
// log 171319
Value w20106(const Call& c) { (void)c;     Value x_114429 = c[0]; Value k_114430 = c[1]; 
return glue({TX(15142), (equal(k_114430, TX(13072)) ? TX(15143) : TX(15144))});
}
// then 171674
Value w20217(const Call& c) { (void)c;     Value x_114527 = c[0]; Value k_114528 = c[1]; 
return (equal(k_114528, TX(265)) ? listed({listed({TX(248), TX(15589)}), listed({TX(2), TX(15590)}), listed({TX(2649), TX(15591), TX(15592)})}) : (equal(k_114528, TX(3142)) ? listed({listed({TX(2), TX(15593)})}) : listed({listed({TX(2), TX(15594)})})));
}
// function 172012
Value w20318(const Call& c) { (void)c;     Value x_114631 = c[0]; 
return Value(less(get(x_114631, NM(2211), SITE(186383)), Value(3.0), 1));
}
// ok 172260
Value w20329(const Call& c) { (void)c;     Value q2_114646 = c[0]; 
return Value(equal(get(get(q2_114646, NM(997), SITE(186402)), NM(126), SITE(186403)), Value(0.0)));
}
// canHave 172662
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value i_114727 = c[0]; 
return ({ const Value t278804 = ({ const Value t278802 = global(NM(50), SITE(186446)); ({ const Value t278803[] = {G.FAULTS_5742}; invoke(t278802, NM(112), SITE(186447), t278803, uint32_t(1)); }); }); ({ const Value t278805[] = {Value(function(w20375, "", 1, {i_114727}, 2))}; invoke(t278804, NM(70), SITE(186448), t278805, uint32_t(1)); }); });
}
// clean 173368
Value w20506(const Call& c) { (void)c;     Value s2_114963 = c[0]; Value t279255 = c[1]; if (t279255.undef()) t279255 = Value(6.0); Value n3_114964 = t279255; 
return made(SHAPE(2819), {TX(3498), n3_114964, glue({n3_114964, TX(15946)}), Value(true)});
}
// fit2 173435
Value w20520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114988 = c[0]; Value c2_114989 = c[1]; 
return ({ const Value t279292 = ({ const Value t279291 = ({ const Value t279290[] = {s2_114988, c2_114989}; call(G.ready6_5821, undefined, t279290, uint32_t(2)); }); !truthy(t279291) ? t279291 : Value(!truthy(get(c2_114989, NM(2146), SITE(186801)))); }); !truthy(t279292) ? t279292 : Value(!truthy(get(c2_114989, NM(2322), SITE(186802)))); });
}
// function 173456
Value w20587(const Call& c) { (void)c;     Value x_115029 = c[0]; 
return Value(!truthy(get(x_115029, NM(817), SITE(186872))));
}
// final 173909
Value w20650(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115194 = c[0]; Value id_115195 = c[1]; Value fd_115196 = c[2]; Value t279949 = c[3]; if (t279949.undef()) t279949 = TX(3154); Value who3_115197 = t279949; 
(void)({ const Value t279950[] = {s2_115194}; call(G.free2_5897, undefined, t279950, uint32_t(1)); });
Value c2_115198 = ({ const Value t279951[] = {s2_115194, id_115195}; call(G.own8_5824, undefined, t279951, uint32_t(2)); }); Value p_115199 = ({ const Value t279952[] = {({ Value t279954; t279954 = ({ const Value t279955 = c2_115198; if (t279955.none()) goto L279953; get(t279955, NM(495), SITE(187294)); }); L279953: t279954; }), who3_115197}; call(G.finalPrice_5903, undefined, t279952, uint32_t(2)); });
(void)({ const Value t279956[] = {({ const Value t279965 = ({ const Value t279963 = ({ const Value t279960 = ({ const Value t279957 = c2_115198; !truthy(t279957) ? t279957 : Value(!truthy(get(c2_115198, NM(2133), SITE(187295)))); }); !truthy(t279960) ? t279960 : Value(({ Value t279959 = get(c2_115198, NM(143), SITE(187296)); less(t279959, ({ const Value t279958[] = {s2_115194}; call(G.stamp2_5823, undefined, t279958, uint32_t(1)); }), 2); })); }); !truthy(t279963) ? t279963 : ({ const Value t279961 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t279962[] = {Value(num(fd_115196))}; invoke(t279961, NM(443), SITE(187297), t279962, uint32_t(1)); }); }); }); !truthy(t279965) ? t279965 : Value(({ Value t279964 = get(c2_115198, NM(2140), SITE(187298)); !equal(t279964, Value(num(fd_115196))); })); }), TX(16086)}; call(G.need2_5896, undefined, t279956, uint32_t(2)); });
(void)({ const Value t279966[] = {s2_115194, p_115199}; call(G.cash_5899, undefined, t279966, uint32_t(2)); });
if (equal(who3_115197, TX(3154))) {
(void)({ const Value t279967[] = {s2_115194}; call(G.evening_5898, undefined, t279967, uint32_t(1)); });
}
(void)({ double t279968 = (-num(p_115199)); f5767(s2_115194, Value(t279968), (equal(who3_115197, TX(3154)) ? TX(3193) : TX(3205))); });
(void)({ const double t279969 = num(fd_115196); set(c2_115198, NM(2140), Value(t279969), SITE(187299)); t279969; });
return undefined;
}
// loan 173961
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115219 = c[0]; Value v_115220 = c[1]; 
(void)({ const Value t280048[] = {s2_115219}; call(G.free2_5897, undefined, t280048, uint32_t(1)); });
(void)(v_115220 = Value(num(v_115220)));
(void)({ const Value t280049[] = {Value(!truthy(get(s2_115219, NM(2175), SITE(187337)))), TX(16096)}; call(G.need2_5896, undefined, t280049, uint32_t(2)); });
(void)({ const Value t280050[] = {Value((!truthy(get(get(s2_115219, NM(2143), SITE(187338)), NM(4330), SITE(187339))) || ({ Value t280052 = get(get(s2_115219, NM(2143), SITE(187340)), NM(4330), SITE(187341)); less(t280052, ({ const Value t280051[] = {s2_115219}; call(G.stamp2_5823, undefined, t280051, uint32_t(1)); }), 2); }))), TX(16097)}; call(G.need2_5896, undefined, t280050, uint32_t(2)); });
(void)({ const Value t280053[] = {({ const Value t280055 = ({ const Value t280054[] = {s2_115219}; call(G.loanSizes_5912, undefined, t280054, uint32_t(1)); }); ({ const Value t280056[] = {v_115220}; invoke(t280055, NM(443), SITE(187342), t280056, uint32_t(1)); }); }), TX(16098)}; call(G.need2_5896, undefined, t280053, uint32_t(2)); });
(void)({ const Value t280057 = made(SHAPE(911), {Value(Jround((num(v_115220) * 1.12))), v_115220}); set(s2_115219, NM(2175), t280057, SITE(187343)); t280057; });
(void)f5767(s2_115219, v_115220, TX(3353));
(void)({ const Value t280058[] = {s2_115219, glue({TX(16099), ({ const Value t280059[] = {v_115220}; call(G.money_5709, undefined, t280059, uint32_t(1)); }), TX(16100)})}; call(G.note_5786, undefined, t280058, uint32_t(2)); });
return undefined;
}
// go 175520
Value w20778(const Call& c) { (void)c;     Value label2_115487 = c[0]; Value to2_115488 = c[1]; Value t280883 = c[2]; if (t280883.undef()) t280883 = Value(object()); Value x_115489 = t280883; 
return ({ Obj* t280884 = object(4); t280884->put(NM(2169), label2_115487); t280884->put(NM(428), to2_115488); t280884->put(NM(742), TX(2)); copyInto(t280884, x_115489); Value{t280884}; });
}
// function 175674
Value w20868(const Call& c) { (void)c;     Value p_115676 = c[0]; 
return element(made(SHAPE(2885), {TX(14402), TX(5227), TX(16585)}), p_115676);
}
// function 175691
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value x_115696 = c[0]; Value y_115697 = c[1]; 
return Value(({ Value t281994 = ({ const Value t281992[] = {get(y_115697, NM(806), SITE(189206))}; call(G.RANK_5955, undefined, t281992, uint32_t(1)); }); (num(t281994) - num(({ const Value t281993[] = {get(x_115696, NM(806), SITE(189207))}; call(G.RANK_5955, undefined, t281993, uint32_t(1)); }))); }));
}
// function 175720
Value w20901(const Call& c) { (void)c;     Value h4_115734 = c[0]; 
return get(h4_115734, NM(576), SITE(189372));
}
// function 176728
Value w21032(const Call& c) { (void)c;     Value p2_116017 = c[0]; 
(void)({ const Value t282972 = p2_116017; ({ const Value t282973[] = {Value((-0.37)), Value((-0.28)), Value(function(w21033, "", 1, {}, 2))}; invoke(t282972, NM(664), SITE(190423), t282973, uint32_t(3)); }); });
(void)({ const Value t282974 = p2_116017; ({ const Value t282975[] = {Value(0.0), Value(0.0), Value(0.012), TX(1888)}; invoke(t282974, NM(171), SITE(190424), t282975, uint32_t(4)); }); });
return undefined;
}
// function 176734
Value w21036(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116021 = c[0]; 
Value on14_116022 = ({ const Value t282980[] = {get(c2_116021, NM(174), SITE(190428)), get(c2_116021, NM(103), SITE(190429))}; call(G.lampOf2_6006, undefined, t282980, uint32_t(2)); }); Value B14_116023 = get(get(c2_116021, NM(789), SITE(190430)), NM(481), SITE(190431));
(void)({ const Value t282981 = get(get(c2_116021, NM(876), SITE(190432)), NM(197), SITE(190433)); ({ const Value t282982[] = {Value(function(w21037, "", 2, {c2_116021, B14_116023, on14_116022}, 2))}; invoke(t282981, NM(21), SITE(190434), t282982, uint32_t(1)); }); });
return undefined;
}
// STORIES 177431
Value w21155(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6116;
}
// cat2 177774
Value w21210(const Call& c) { (void)c;     Value p_116416 = c[0]; Value t_116417 = c[1]; Value t283989 = c[2]; if (t283989.undef()) t283989 = Value(object()); Value s2_116418 = t283989; 
Value f3_116419 = TX(16856); Value d_116420 = TX(16857); double br_116421 = (std::sin((num(t_116417) * 1.7)) * 0.006); double ear_116422 = ((Jmod(num(t_116417), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_116418, NM(244), SITE(191317)))) {
{
(void)({ const Value t283990 = p_116416; ({ const Value t283991[] = {glue({TX(16858), Value((0.06 + (0.03 * std::sin((num(t_116417) * 1.6)))))}), Value(0.0), f3_116419, Value(0.035)}; invoke(t283990, NM(550), SITE(191318), t283991, uint32_t(4)); }); });
(void)({ const Value t283992 = p_116416; ({ const Value t283993[] = {TX(16859), f3_116419}; invoke(t283992, NM(550), SITE(191319), t283993, uint32_t(2)); }); });
(void)({ const Value t283994 = p_116416; ({ const Value t283995[] = {Value((-0.03)), Value(0.34), Value(function(w21211, "", 1, {t_116417, f3_116419, d_116420, Value(ear_116422)}, 2))}; invoke(t283994, NM(664), SITE(191320), t283995, uint32_t(3)); }); });
(void)({ const Value t283996 = p_116416; ({ const Value t283997[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16860), Value(0.0)}; invoke(t283996, NM(61), SITE(191321), t283997, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t283998 = p_116416; ({ const Value t283999[] = {glue({TX(16861), Value((0.2 + br_116421)), TX(4044), Value((0.25 + br_116421)), TX(16862)}), f3_116419}; invoke(t283998, NM(550), SITE(191322), t283999, uint32_t(2)); }); });
for (Walk t284000(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t284000.next();) { const Value t284001 = listOf(t284000.now()); Value a2_116424 = element(t284001, 0.0); Value b_116425 = element(t284001, 1.0);
(void)({ const Value t284002 = p_116416; ({ const Value t284003[] = {listed({listed({a2_116424, add(b_116425, Value(br_116421))}), listed({add(a2_116424, Value(0.015)), Value((num(b_116425) - 0.07))})}), d_116420, Value(0.014)}; invoke(t284002, NM(117), SITE(191323), t284003, uint32_t(3)); }); });
}
(void)({ const Value t284004 = p_116416; ({ const Value t284005[] = {glue({TX(16863), Value(((-0.02) + (truthy(get(s2_116418, NM(2434), SITE(191324))) ? (0.02 * std::sin((num(t_116417) * 9.0))) : 0.0))), TX(16864)}), Value(0.0), f3_116419, Value(0.045)}; invoke(t284004, NM(550), SITE(191325), t284005, uint32_t(4)); }); });
(void)({ const Value t284006 = p_116416; ({ const Value t284007[] = {TX(16865), Value(0.0), TX(16860), Value(0.045)}; invoke(t284006, NM(550), SITE(191326), t284007, uint32_t(4)); }); });
(void)({ const Value t284008 = p_116416; ({ const Value t284009[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_116418, NM(145), SITE(191327))) ? 0.07 : 0.0))), Value(function(w21212, "", 1, {t_116417, f3_116419, d_116420, s2_116418, Value(ear_116422)}, 2))}; invoke(t284008, NM(664), SITE(191328), t284009, uint32_t(3)); }); });
return undefined;
}
// function 178225
Value w21251(const Call& c) { (void)c;     Value c2_116535 = c[0]; 
Value q2_116536 = get(get(get(c2_116535, NM(876), SITE(191523)), NM(81), SITE(191524)), NM(4365), SITE(191525));
if (less(({ const Value t284299 = get(get(c2_116535, NM(103), SITE(191526)), NM(3447), SITE(191527)); !t284299.none() ? t284299 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t284300 = get(c2_116535, NM(124), SITE(191528)); ({ const Value t284301[] = {({ const Value t284302 = c2_116535; ({ const Value t284303[] = {Value((num(get(q2_116536, NM(7), SITE(191529))) - 0.01))}; invoke(t284302, NM(477), SITE(191530), t284303, uint32_t(1)); }); }), Value(({ Value t284304 = get(get(c2_116535, NM(789), SITE(191531)), NM(481), SITE(191532)); (num(t284304) - (0.735 * num(get(get(c2_116535, NM(789), SITE(191533)), NM(152), SITE(191534))))); })), Value(function(w21252, "", 1, {c2_116535}, 2))}; invoke(t284300, NM(81), SITE(191535), t284301, uint32_t(3)); }); });
return undefined;
}
// function 178545
Value w21311(const Call& c) { Globals& G = *now_; (void)c;   const double u_116706 = num(c.fn->held_()[0]);  Value p2_116708 = c[0]; 
(void)({ const Value t284673 = p2_116708; ({ const Value t284674[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_116706))}), listed({Value(0.02), Value((0.42 * u_116706))})}), TX(16917), Value(0.0)}; invoke(t284673, NM(124), SITE(191834), t284674, uint32_t(3)); }); });
(void)({ const Value t284675 = p2_116708; ({ const Value t284676[] = {Value(0.1), Value((0.12 * u_116706)), Value(function(w21312, "", 1, {Value(u_116706)}, 2))}; invoke(t284675, NM(664), SITE(191835), t284676, uint32_t(3)); }); });
(void)({ const Value t284677 = p2_116708; ({ const Value t284678[] = {glue({TX(16935), Value((0.3 * u_116706)), TX(16936), Value((0.44 * u_116706)), TX(4002), Value((0.42 * u_116706)), TX(16937), Value((0.2 * u_116706)), TX(16938)}), G.SHEET3_6071}; invoke(t284677, NM(550), SITE(191836), t284678, uint32_t(2)); }); });
return undefined;
}
// HIGH 178646
Value w21349(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6151);
}
// still 178685
Value w21383(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8348;
}
// function 178694
Value w21388(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116773 = c.fn->held_()[0]; const Value u_116774 = c.fn->held_()[1];  Value q2_116775 = c[0]; Value i_116776 = c[1]; 
return Value(double(i32(num(({ const Value t284887[] = {q2_116775, element(b_116773, i_116776), u_116774}; call(G.mix22_6123, undefined, t284887, uint32_t(3)); }))) | i32(0.0)));
}
// no 180715
Value w21649(const Call& c) { (void)c;     Value d_117475 = c[0]; 
return made(SHAPE(2964), {TX(17203), listed({({ Obj* t286916 = object(6); copyInto(t286916, d_117475); t286916->put(NM(673), TX(2385)); t286916->put(NM(1136), TX(3335)); t286916->put(NM(488), Value(18.6)); t286916->put(NM(754), Value(0.0)); t286916->put(NM(1103), Value(function(w21650, "play", 1, {}, 0))); Value{t286916}; })})});
}
// at 182360
Value w21786(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117819 = c.fn->held_()[0]; const Value t0_117820 = c.fn->held_()[1]; const double x_117818 = num(c.fn->held_()[2]);  Value t_117822 = c[0]; 
return made(SHAPE(2980), {({ const Value t287540 = w_117819; ({ const Value t287541[] = {t_117822}; invoke(t287540, NM(81), SITE(193823), t287541, uint32_t(1)); }); }), made(SHAPE(2989), {(less(t_117822, add(t0_117820, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_117822, add(t0_117820, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t287542[] = {t_117822, t0_117820, add(t0_117820, Value(1.8))}; call(G.on10_6281, undefined, t287542, uint32_t(3)); })) ? listed({Value(function(w21787, "", 1, {t_117822, t0_117820, Value(x_117818)}, 2))}) : Value(array()))});
}
// function 183048
Value w21907(const Call& c) { (void)c;   const Value c2_118115 = c.fn->held_()[0]; const Value b_118132 = c.fn->held_()[1];  Value ok2_118133 = c[0]; Value no_118134 = c[1]; 
Value p_118135 = ({ const Value t288427 = c2_118115; ({ const Value t288428[] = {b_118132, ok2_118133, no_118134}; invoke(t288427, NM(4046), SITE(194576), t288428, uint32_t(3)); }); });
(void)({ Value t288430; t288430 = ({ const Value t288431 = p_118135; if (t288431.none()) goto L288429; const Value t288432 = get(t288431, NM(1332), SITE(194577)); if (t288432.none()) goto L288429; ({ const Value t288433[] = {ok2_118133, no_118134}; call(t288432, t288431, t288433, uint32_t(2)); }); }); L288429: t288430; });
return undefined;
}
// due2 183139
Value w21925(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 183325
Value w21942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118246 = c[0]; Value t288788 = c[1]; if (t288788.undef()) t288788 = Value(object()); Value host5_118247 = t288788; 
(void)({ const Value t288790 = (truthy(el2_118246) ? ({ const Value t288789[] = {el2_118246}; construct(G.Surface_53, t288789, uint32_t(1)); }) : null); set(self, NM(103), t288790, SITE(194910)); t288790; });
(void)({ const Value t288791 = host5_118247; set(self, NM(2415), t288791, SITE(194911)); t288791; });
(void)({ const Value t288797 = ({ const Value t288796 = ({ Value t288793; t288793 = ({ const Value t288794 = host5_118247; const Value t288795 = get(t288794, NM(818), SITE(194912)); if (t288795.none()) goto L288792; call(t288795, t288794, nullptr, uint32_t(0)); }); L288792: t288793; }); truthy(t288796) ? t288796 : Value(object()); }); set(self, NM(2841), t288797, SITE(194913)); t288797; });
(void)({ const double t288798 = 0.0; set(self, NM(174), Value(t288798), SITE(194914)); t288798; });
(void)({ const Value t288799 = made(SHAPE(3009), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t288799, SITE(194915)); t288799; });
(void)({ const Value t288800 = null; set(self, NM(428), t288800, SITE(194916)); t288800; });
(void)({ const Value t288801 = construct(G.ShopCar_6014, nullptr, uint32_t(0)); set(self, NM(1137), t288801, SITE(194917)); t288801; });
(void)({ const Value t288802 = construct(G.Hall_6021, nullptr, uint32_t(0)); set(self, NM(1709), t288802, SITE(194918)); t288802; });
(void)({ const Value t288803 = Value(object()); set(self, NM(1439), t288803, SITE(194919)); t288803; });
(void)({ const Value t288804 = null; set(self, NM(2238), t288804, SITE(194920)); t288804; });
(void)({ const Value t288805 = null; set(self, NM(673), t288805, SITE(194921)); t288805; });
(void)({ const double t288806 = 2.0; set(self, NM(2573), Value(t288806), SITE(194922)); t288806; });
(void)({ const Value t288807 = Value(object()); set(self, NM(4257), t288807, SITE(194923)); t288807; });
(void)({ const double t288808 = 0.0; set(self, NM(3990), Value(t288808), SITE(194924)); t288808; });
return self;
}
// function 183657
Value w21997(const Call& c) { (void)c;     Value q3_118380 = c[0]; 
return Value(equal(get(q3_118380, NM(80), SITE(195639)), TX(17305)));
}
// st4 185577
Value w22305(const Call& c) { Globals& G = *now_; (void)c;     Value t_119397 = c[0]; Value a2_119398 = c[1]; Value b_119399 = c[2]; 
return ({ const Value t292096[] = {Value(({ double t292097 = (num(t_119397) - num(a2_119398)); (t292097 / (num(b_119399) - num(a2_119398))); }))}; call(G.ease28_6450, undefined, t292096, uint32_t(1)); });
}
// step 185830
Value w22337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119458 = c[0]; 
if ((!looseEqual(get(self, NM(1427), SITE(197892)), null) && ({ Value t292398 = ({ const Value t292394 = self; const Value t292396 = get(t292394, NM(1427), SITE(197893)); const Value t292397 = add(t292396, dt_119458); set(t292394, NM(1427), t292397, SITE(197894)); t292397; }); less(t292398, Value(G.SIGNED_6459), 1); }))) {
return ({ const Value t292399 = self; ({ const Value t292400[] = {TX(3344)}; invoke(t292399, NM(2037), SITE(197895), t292400, uint32_t(1)); }); });
}
(void)({ const Value t292401 = self; const Value t292403 = get(t292401, NM(790), SITE(197896)); const Value t292404 = add(t292403, dt_119458); set(t292401, NM(790), t292404, SITE(197897)); t292404; });
Value id_119459 = get(self, NM(220), SITE(197898)); Value was_119460 = get(self, NM(174), SITE(197899));
if (truthy(id_119459)) {
{
Value t_119464 = add(get(self, NM(174), SITE(197900)), dt_119458);
if (equal(id_119459, TX(3345))) {
{
(void)({ const Value t292405 = self; invoke(t292405, NM(2000), SITE(197901), nullptr, uint32_t(0)); });
Value live3_119466 = ({ const Value t292407 = get(self, NM(2134), SITE(197902)); !truthy(t292407) ? t292407 : ({ const Value t292406 = get(get(self, NM(3851), SITE(197903)), NM(1139), SITE(197904)); invoke(t292406, NM(2334), SITE(197905), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(617), SITE(197906)))) {
(void)({ const Value t292408 = self; const Value t292410 = get(t292408, NM(2364), SITE(197907)); const Value t292411 = add(t292410, dt_119458); set(t292408, NM(2364), t292411, SITE(197908)); t292411; });
} else {
if (truthy((truthy(live3_119466) ? ({ const Value t292412 = get(get(self, NM(3851), SITE(197909)), NM(1139), SITE(197910)); invoke(t292412, NM(293), SITE(197911), nullptr, uint32_t(0)); }) : Value(({ Value t292413 = t_119464; less(t292413, Value((G.START5_6419 + 0.45)), 1); }))))) {
{
(void)({ const bool t292414 = true; set(self, NM(617), Value(t292414), SITE(197912)); t292414; });
(void)({ const double t292415 = 0.0; set(self, NM(2364), Value(t292415), SITE(197913)); t292415; });
(void)({ const double t292417 = ({ Value t292416 = t_119464; Jmax(num(t292416), G.START5_6419); }); set(self, NM(4429), Value(t292417), SITE(197914)); t292417; });
(void)({ const Value t292419 = (t_119464 = Value(({ Value t292418 = t_119464; Jmax(num(t292418), G.START5_6419); }))); set(self, NM(174), t292419, SITE(197915)); t292419; });
}
} else {
if (truthy(({ const Value t292422 = ({ const Value t292421 = live3_119466; !truthy(t292421) ? t292421 : Value(({ Value t292420 = t_119464; less(t292420, Value((G.START5_6419 + 0.42)), 1); })); }); !truthy(t292422) ? t292422 : Value(less(get(self, NM(1567), SITE(197916)), Value(3.0), 0)); }))) {
{
(void)({ const Value t292423 = self; const Value t292425 = get(t292423, NM(1567), SITE(197917)); const Value t292426 = add(t292425, dt_119458); set(t292423, NM(1567), t292426, SITE(197918)); t292426; });
(void)(t_119464 = Value((G.START5_6419 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t292427 = t_119464; set(self, NM(174), t292427, SITE(197919)); t292427; });
Value snd_119465 = get(get(self, NM(3851), SITE(197920)), NM(1113), SITE(197921));
while ((({ Value t292428 = get(self, NM(4022), SITE(197922)); less(t292428, lengthOf(element(G.CUES_6462, id_119459), SITE(197923)), 0); }) && ({ Value t292431 = element(({ Value t292429 = element(G.CUES_6462, id_119459); element(t292429, get(self, NM(4022), SITE(197924))); }), 0.0); less(t292431, ({ Value t292430 = t_119464; add(t292430, Value(G.AHEAD4_6308)); }), 2); }))) {
{
const Value t292437 = listOf(({ Value t292436 = element(G.CUES_6462, id_119459); element(t292436, ({ const Value t292432 = self; const double t292434 = num(get(t292432, NM(4022), SITE(197925))); const double t292435 = (t292434 + 1.0); set(t292432, NM(4022), Value(t292435), SITE(197926)); t292434; })); })); Value at19_119467 = element(t292437, 0.0); Value k_119468 = element(t292437, 1.0); Value dB_119469 = element(t292437, 2.0); Value side8_119470 = element(t292437, 3.0); Value behind6_119471 = element(t292437, 4.0);
if (truthy(snd_119465)) {
{
(void)({ const Value t292438 = (truthy(behind6_119471) ? TX(3122) : TX(4395)); set(snd_119465, NM(673), t292438, SITE(197927)); t292438; });
(void)({ const Value t292439 = snd_119465; ({ const Value t292440[] = {k_119468, dB_119469, side8_119470, Value(function(w22338, "", 0, {at19_119467, self}, 2)), null, made(SHAPE(3062), {behind6_119471})}; invoke(t292439, NM(1103), SITE(197928), t292440, uint32_t(6)); }); });
}
}
}
}
if (({ bool t292442 = less(was_119460, element(G.END_6457, id_119459), 0); !(t292442 == ({ Value t292441 = t_119464; less(t292441, element(G.END_6457, id_119459), 0); })); })) {
(void)({ const Value t292443 = self; invoke(t292443, NM(2169), SITE(197929), nullptr, uint32_t(0)); });
}
}
}
for (Walk t292444(listed({TX(3345), TX(3343), TX(3344)})); t292444.next();) { Value k_119472 = t292444.now();
{
Value a2_119473 = ({ const Value t292445 = element(get(self, NM(3993), SITE(197930)), k_119472); truthy(t292445) ? t292445 : Value(0.0); }); double to2_119474 = (equal(k_119472, id_119459) ? 1.0 : 0.0);
(void)({ Value t292448 = get(self, NM(3993), SITE(197931)); ({ const Value t292447 = ((std::fabs((to2_119474 - num(a2_119473))) < 0.004) ? Value(to2_119474) : add(a2_119473, Value(({ double t292446 = (to2_119474 - num(a2_119473)); (t292446 * (1.0 - std::exp(((-num(dt_119458)) * 7.0)))); })))); put(t292448, k_119472, t292447); t292447; }); });
}
}
Value c2_119461 = get(self, NM(1456), SITE(197932)); Value g_119462 = ({ const Value t292449 = self; invoke(t292449, NM(792), SITE(197933), nullptr, uint32_t(0)); }); double q2_119463 = (1.0 - std::exp(((-num(dt_119458)) * 3.4)));
for (Keys t292450(g_119462); t292450.next();) { Value k_119475 = t292450.now();
(void)({ const Value t292454 = ((std::fabs(({ Value t292453 = element(g_119462, k_119475); (num(t292453) - num(element(c2_119461, k_119475))); })) < 0.0008) ? element(g_119462, k_119475) : ({ Value t292452 = element(c2_119461, k_119475); add(t292452, Value((({ Value t292451 = element(g_119462, k_119475); (num(t292451) - num(element(c2_119461, k_119475))); }) * q2_119463))); })); put(c2_119461, k_119475, t292454); t292454; });
}
(void)({ Value t292457 = get(self, NM(446), SITE(197936)); ({ const double t292456 = Jmin(1.0, num(({ Value t292455 = get(get(self, NM(446), SITE(197934)), NM(829), SITE(197935)); add(t292455, Value((num(dt_119458) / 0.45))); }))); set(t292457, NM(829), Value(t292456), SITE(197937)); t292456; }); });
(void)({ const Value t292458 = self; invoke(t292458, NM(4435), SITE(197938), nullptr, uint32_t(0)); });
return undefined;
}
// function 186262
Value w22369(const Call& c) { (void)c;     Value p2_119715 = c[0]; 
return ({ const Value t293082 = p2_119715; ({ const Value t293083[] = {Value(0.0), Value(0.0), Value(1.02), TX(17646), Value(0.0)}; invoke(t293082, NM(171), SITE(198597), t293083, uint32_t(5)); }); });
}
// lines6 187558
Value w22561(const Call& c) { Globals& G = *now_; (void)c;     Value p_120519 = c[0]; Value a2_120520 = c[1]; Value y_120521 = c[2]; Value w_120522 = c[3]; Value n3_120523 = c[4]; Value t294925 = c[5]; if (t294925.undef()) t294925 = TX(17865); Value c2_120524 = t294925; 
{ double i_120525 = 0.0;
for (; less(Value(i_120525), n3_120523, 0); (i_120525 = (i_120525 + 1.0))) {
(void)({ const Value t294927 = p_120519; ({ const Value t294928[] = {a2_120520, Value((num(y_120521) - (i_120525 * 0.0095))), Value((num(w_120522) * (({ double t294930 = i_120525; (t294930 == (num(n3_120523) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t294929[] = {Value(i_120525), Value(double(i32((num(a2_120520) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294929, uint32_t(2)); }))))))), Value(0.0034), c2_120524, Value(0.0)}; invoke(t294927, NM(61), SITE(199758), t294928, uint32_t(6)); }); });
} }
return undefined;
}
// live 188132
Value w22650(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120764 = c.fn->held_()[0];  Value p_120765 = c[0]; Value t_120766 = c[1]; 
(void)({ const Value t295587[] = {p_120765, get(q2_120764, NM(1062), SITE(200048)), Value(6.5)}; call(G.auto_6534, undefined, t295587, uint32_t(3)); });
(void)({ const Value t295588[] = {p_120765, t_120766, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_120766, Value(3.4), 0) ? made(SHAPE(635), {TX(500)}) : (less(t_120766, Value(5.4), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295589[] = {Value(0.3), Value(0.16), ({ const Value t295590[] = {t_120766, Value(5.4), Value(6.2)}; call(G.st5_6477, undefined, t295590, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295589, uint32_t(3)); }), ({ const Value t295591[] = {Value((-0.42)), Value(0.06), ({ const Value t295592[] = {t_120766, Value(5.4), Value(6.2)}; call(G.st5_6477, undefined, t295592, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295591, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6531, undefined, t295588, uint32_t(5)); });
(void)({ const Value t295593 = p_120765; ({ const Value t295594[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17946)}; invoke(t295593, NM(61), SITE(200049), t295594, uint32_t(5)); }); });
{ double a2_120767 = 0.06;
for (; (a2_120767 < 2.3); (void)(a2_120767 = (a2_120767 + 0.24))) {
{
(void)({ const Value t295596 = p_120765; ({ const Value t295597[] = {listed({listed({Value(a2_120767), Value(0.0)}), listed({Value((a2_120767 + 0.14)), Value(0.0)}), listed({Value((a2_120767 + 0.14)), Value(0.82)}), listed({Value((a2_120767 + 0.07)), Value(0.92)}), listed({Value(a2_120767), Value(0.82)})}), TX(4165)}; invoke(t295596, NM(124), SITE(200050), t295597, uint32_t(2)); }); });
}
} }
for (Walk t295598(listed({Value(0.24), Value(0.64)})); t295598.next();) { Value y_120768 = t295598.now();
(void)({ const Value t295599 = p_120765; ({ const Value t295600[] = {Value(0.0), y_120768, Value(2.32), Value(0.07), TX(17947)}; invoke(t295599, NM(61), SITE(200051), t295600, uint32_t(5)); }); });
}
return undefined;
}
// live 188565
Value w22721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120938 = c.fn->held_()[0]; const bool T6_120939 = truthy(c.fn->held_()[1]); const Value y02_120941 = c.fn->held_()[2]; const Value draw5_120940 = c.fn->held_()[3]; const Value big4_120942 = c.fn->held_()[4]; const double foot8_120945 = num(c.fn->held_()[5]); const Value bw_120943 = c.fn->held_()[6]; const Value bh_120944 = c.fn->held_()[7];  Value p_120955 = c[0]; Value t_120956 = c[1]; 
(void)({ const Value t296194 = p_120955; ({ const Value t296195[] = {Value(3.3), Value(0.0), Value(function(w22722, "", 1, {q2_120938, Value(T6_120939), y02_120941, draw5_120940, big4_120942, t_120956, Value(foot8_120945), bw_120943, bh_120944}, 2))}; invoke(t296194, NM(664), SITE(200250), t296195, uint32_t(3)); }); });
(void)({ const Value t296196[] = {p_120955, Value(4.75), TX(3051), ({ Obj* t296197 = object(3); t296197->put(NM(174), t_120956); t296197->put(NM(370), Value((-1.0))); copyInto(t296197, (T6_120939 ? ({ Obj* t296198 = object(2); t296198->put(NM(361), (less(t_120956, Value(3.0), 0) ? TX(1396) : TX(925))); copyInto(t296198, (less(t_120956, Value(3.0), 3) ? made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t296199[] = {Value(0.2), Value(0.52), ({ const Value t296200[] = {t_120956, Value(3.0), Value(3.5)}; call(G.st5_6477, undefined, t296200, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296199, uint32_t(3)); }), ({ const Value t296201[] = {Value((-0.22)), Value((-0.26)), ({ const Value t296202[] = {t_120956, Value(3.0), Value(3.5)}; call(G.st5_6477, undefined, t296202, uint32_t(3)); })}; call(G.mix37_6522, undefined, t296201, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t296198}; }) : (less(t_120956, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t296203[] = {Value(((num(t_120956) - 2.4) / 2.0))}; call(G.clamp61_6521, undefined, t296203, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(635), {TX(1396)})))); Value{t296197}; })}; call(G.man2_6530, undefined, t296196, uint32_t(4)); });
(void)({ const Value t296204[] = {p_120955, Value(1.95), TX(3154), made(SHAPE(1200), {add(t_120956, Value(1.0)), TX(499)})}; call(G.man2_6530, undefined, t296204, uint32_t(4)); });
return undefined;
}
// stopped 189487
Value w22846(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297161[] = {made(SHAPE(3129), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_6605, undefined, t297161, uint32_t(1)); });
}
// tint 189978
Value w22934(const Call& c) { (void)c;     Value c2_121582 = c[0]; 
return c2_121582;
}
// function 190265
Value w22981(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121699 = c[0]; 
(void)({ const Value t298271 = p2_121699; ({ const Value t298272[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4377), G.INK22_6575, Value(0.04)}; invoke(t298271, NM(61), SITE(201258), t298272, uint32_t(7)); }); });
(void)({ const Value t298273 = p2_121699; ({ const Value t298274[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18393)}; invoke(t298273, NM(549), SITE(201259), t298274, uint32_t(5)); }); });
return undefined;
}
// since 190357
Value w22986(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121712 = c[0]; Value t_121713 = c[1]; Value t298288 = c[2]; if (t298288.undef()) t298288 = Value(0.0); Value a2_121714 = t298288; Value t298289 = c[3]; if (t298289.undef()) t298289 = Value(1.0); Value b_121715 = t298289; 
return (truthy(({ const Value t298291 = get(q2_121712, NM(780), SITE(201266)); truthy(t298291) ? t298291 : get(q2_121712, NM(1820), SITE(201267)); })) ? Value(1.0) : ({ const Value t298290[] = {t_121713, a2_121714, add(a2_121714, b_121715)}; call(G.st5_6477, undefined, t298290, uint32_t(3)); }));
}
// function 190824
Value w23094(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122064 = c[0]; 
(void)({ const Value t299106 = p3_122064; ({ const Value t299107[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17415), G.INK22_6575, Value(0.003)}; invoke(t299106, NM(124), SITE(201658), t299107, uint32_t(4)); }); });
(void)({ const Value t299108 = p3_122064; ({ const Value t299109[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1864), Value(0.012)}; invoke(t299108, NM(570), SITE(201659), t299109, uint32_t(3)); }); });
return undefined;
}
// live 191068
Value w23144(const Call& c) { Globals& G = *now_; (void)c;     Value p_122220 = c[0]; Value t_122221 = c[1]; Value q3_122222 = c[2]; 
double y_122223 = ((num(get(q3_122222, NM(542), SITE(201818))) / 2.0) - 0.03); Value u_122224 = ({ const Value t299471[] = {q3_122222, t_122221, Value(0.5), Value(1.1)}; call(G.since_6624, undefined, t299471, uint32_t(4)); });
(void)f6779(p_122220, TX(265), Value(0.1), Value((y_122223 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6628, NM(2218), SITE(201819)));
(void)({ const Value t299472 = p_122220; ({ const Value t299473[] = {Value(0.26), Value(y_122223), Value(function(w23145, "", 1, {u_122224}, 2)), Value(0.1), Value(1.35)}; invoke(t299472, NM(664), SITE(201820), t299473, uint32_t(5)); }); });
return undefined;
}
// live 191108
Value w23153(const Call& c) { Globals& G = *now_; (void)c;     Value p_122240 = c[0]; Value t_122241 = c[1]; Value q3_122242 = c[2]; 
Value s2_122243 = ({ const Value t299531 = ({ Value t299528; t299528 = ({ const Value t299530 = ({ const Value t299529 = get(q3_122242, NM(267), SITE(201852)); if (t299529.none()) goto L299527; get(t299529, NM(103), SITE(201853)); }); if (t299530.none()) goto L299527; get(t299530, NM(2197), SITE(201854)); }); L299527: t299528; }); truthy(t299531) ? t299531 : Value(object()); }); double all6_122244 = (truthy(({ const Value t299532 = get(s2_122243, NM(101), SITE(201855)); !truthy(t299532) ? t299532 : Value(!equal(get(s2_122243, NM(101), SITE(201856)), TX(3239))); })) ? 402.34 : 400.0); Value u_122245 = ({ const Value t299533[] = {q3_122242, t_122241, Value(0.1), Value(3.6)}; call(G.since_6624, undefined, t299533, uint32_t(4)); }); double v_122246 = (all6_122244 - ((1.0 - num(u_122245)) * 9.6)); double y_122247 = (num(get(q3_122242, NM(542), SITE(201857))) / 2.0);
(void)({ const Value t299534 = p_122240; ({ const Value t299535[] = {Value(0.36), Value((y_122247 - 0.3)), Value(0.24), Value(0.0), TX(18361), Value(0.028)}; invoke(t299534, NM(171), SITE(201858), t299535, uint32_t(6)); }); });
(void)({ const Value t299536 = p_122240; ({ const Value t299537[] = {Value(0.36), Value((y_122247 - 0.3)), Value(0.24), Value(0.0), TX(18604), Value(0.003)}; invoke(t299536, NM(171), SITE(201859), t299537, uint32_t(6)); }); });
{ double i_122250 = 0.0;
for (; (i_122250 < 6.0); (i_122250 = (i_122250 + 1.0))) {
{
double a3_122251 = (((-v_122246) * 4.0) + ((i_122250 * M_PI) / 3.0));
(void)({ const Value t299539 = p_122240; ({ const Value t299540[] = {listed({listed({Value(0.36), Value((y_122247 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t299541[] = {Value(a3_122251)}; call(G.cos11_6579, undefined, t299541, uint32_t(1)); }))))), Value(((y_122247 - 0.3) + (0.225 * num(({ const Value t299542[] = {Value(a3_122251)}; call(G.sin12_6578, undefined, t299542, uint32_t(1)); })))))})}), TX(4470), Value(0.008)}; invoke(t299539, NM(117), SITE(201860), t299540, uint32_t(3)); }); });
}
} }
(void)({ const Value t299543 = p_122240; ({ const Value t299544[] = {listed({listed({Value(0.36), Value((y_122247 - 0.3))}), listed({Value(0.4), Value((y_122247 + 0.5))})}), TX(1840), Value(0.03)}; invoke(t299543, NM(570), SITE(201861), t299544, uint32_t(3)); }); });
(void)({ const Value t299545 = p_122240; ({ const Value t299546[] = {Value(0.2), Value((y_122247 - 0.035)), Value(0.34), Value(0.13), TX(4785), G.INK22_6575, Value(0.016), Value(0.003)}; invoke(t299545, NM(61), SITE(201862), t299546, uint32_t(8)); }); });
Value T6_122248 = ({ const Value t299549 = ({ const Value t299547 = Value(v_122246); ({ const Value t299548[] = {Value(2.0)}; invoke(t299547, NM(437), SITE(201863), t299548, uint32_t(1)); }); }); ({ const Value t299550[] = {Value(6.0), TX(10)}; invoke(t299549, NM(1194), SITE(201864), t299550, uint32_t(2)); }); });
double a2_122249 = 0.222;
for (Walk t299551(T6_122248); t299551.next();) { Value c2_122252 = t299551.now();
{
if (equal(c2_122252, TX(2883))) {
{
(void)({ const Value t299552 = p_122240; ({ const Value t299553[] = {Value((a2_122249 + 0.004)), Value((y_122247 - 0.004)), Value(0.005), TX(18146), Value(0.0)}; invoke(t299552, NM(171), SITE(201865), t299553, uint32_t(5)); }); });
(void)(a2_122249 = (a2_122249 + 0.014));
continue;
}
}
(void)({ const Value t299554 = p_122240; ({ const Value t299555[] = {Value(a2_122249), Value((y_122247 - 0.015)), Value(0.05), Value(0.09), ({ const Value t299556 = p_122240; ({ const Value t299557[] = {Value(0.0), Value((y_122247 - 0.015)), Value(0.0), Value((y_122247 + 0.075)), listed({Value(0.0), TX(16761)}), listed({Value(0.5), TX(16876)}), listed({Value(1.0), TX(16761)})}; invoke(t299556, NM(127), SITE(201866), t299557, uint32_t(7)); }); }), G.INK22_6575, Value(0.003), Value(0.002)}; invoke(t299554, NM(61), SITE(201867), t299555, uint32_t(8)); }); });
(void)({ const Value t299558 = p_122240; ({ const Value t299559[] = {c2_122252, Value((a2_122249 + 0.025)), Value((y_122247 + 0.004)), Value(0.076), ((a2_122249 > 0.4) ? TX(18206) : TX(5700))}; invoke(t299558, NM(174), SITE(201868), t299559, uint32_t(5)); }); });
(void)(a2_122249 = (a2_122249 + 0.055));
}
}
(void)f6779(p_122240, TX(4984), Value(0.64), Value((y_122247 + 0.19)), Value(0.3), 0.95, ({ Obj* t299560 = object(2); copyInto(t299560, get(G.CUFF_6628, NM(4449), SITE(201869))); t299560->put(NM(370), Value((-1.0))); Value{t299560}; }));
return undefined;
}
// function 191160
Value w23165(const Call& c) { Globals& G = *now_; (void)c;     Value p_122283 = c[0]; Value w_122284 = c[1]; Value h4_122285 = c[2]; 
(void)({ const Value t299610[] = {p_122283, w_122284, h4_122285, made(SHAPE(3209), {Value(0.5), Value(0.12)})}; call(G.FAR15_6627, undefined, t299610, uint32_t(4)); });
return undefined;
}
// talk 191290
Value w23189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122338 = c[0]; Value t_122339 = c[1]; 
return Value((equal(get(self, NM(425), SITE(202022)), who3_122338) && less(t_122339, get(self, NM(1081), SITE(202023)), 0)));
}
// function 191431
Value w23202(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_122400 = c[0]; 
(void)({ const Value t299977 = e_122400; invoke(t299977, NM(3892), SITE(202215), nullptr, uint32_t(0)); });
Value q2_122401 = ({ const Value t299978 = get(e_122400, NM(3870), SITE(202216)); ({ const Value t299979[] = {TX(14143)}; invoke(t299978, NM(2603), SITE(202217), t299979, uint32_t(1)); }); });
if (equal(q2_122401, get(self, NM(7), SITE(202218)))) {
return ({ const Value t299980 = self; invoke(t299980, NM(1049), SITE(202219), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t299982; t299982 = get(({ const Value t299983 = q2_122401; if (t299983.none()) goto L299981; get(t299983, NM(105), SITE(202220)); }), NM(152), SITE(202221)); L299981: t299982; }))) {
return ((({ Value t299987 = ({ const Value t299986 = global(NM(218), SITE(202225)); invoke(t299986, NM(219), SITE(202226), nullptr, uint32_t(0)); }); (num(t299987) - num(get(self, NM(2178), SITE(202227)))); }) < 350.0) ? Value(0.0) : ({ const Value t299984 = self; ({ const Value t299985[] = {get(get(q2_122401, NM(105), SITE(202222)), NM(152), SITE(202223))}; invoke(t299984, NM(2122), SITE(202224), t299985, uint32_t(1)); }); }));
}
if (truthy(({ Value t299989; t299989 = get(({ const Value t299990 = q2_122401; if (t299990.none()) goto L299988; get(t299990, NM(105), SITE(202228)); }), NM(292), SITE(202229)); L299988: t299989; }))) {
return ({ const Value t299991 = self; invoke(t299991, NM(292), SITE(202230), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t299993; t299993 = get(({ const Value t299994 = q2_122401; if (t299994.none()) goto L299992; get(t299994, NM(105), SITE(202231)); }), NM(101), SITE(202232)); L299992: t299993; }))) {
return ({ const Value t299995 = self; invoke(t299995, NM(1049), SITE(202233), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t300002 = ({ const bool t299999 = equal(q2_122401, get(get(self, NM(1510), SITE(202234)), NM(476), SITE(202235))); t299999 ? Value(t299999) : ({ Value t299997; t299997 = get(({ const Value t299998 = q2_122401; if (t299998.none()) goto L299996; get(t299998, NM(105), SITE(202236)); }), NM(2343), SITE(202237)); L299996: t299997; }); }); truthy(t300002) ? t300002 : ({ const Value t300000 = get(e_122400, NM(3870), SITE(202238)); ({ const Value t300001[] = {TX(18621)}; invoke(t300000, NM(2603), SITE(202239), t300001, uint32_t(1)); }); }); }))) {
(void)({ const Value t300003 = self; invoke(t300003, NM(113), SITE(202240), nullptr, uint32_t(0)); });
}
return undefined;
}
// LINE5 191642
Value w23230(const Call& c) { (void)c;     Value l_122451 = c[0]; Value w_122452 = c[1]; Value h4_122453 = c[2]; Value pad3_122454 = c[3]; Value flat12_122455 = c[4]; 
Value xs_122456 = ({ const Value t300253 = l_122451; ({ const Value t300254[] = {Value(function(w23231, "", 1, {}, 2))}; invoke(t300253, NM(16), SITE(202532), t300254, uint32_t(1)); }); }); Value ys_122457 = ({ const Value t300255 = l_122451; ({ const Value t300256[] = {Value(function(w23232, "", 1, {}, 2))}; invoke(t300255, NM(16), SITE(202533), t300256, uint32_t(1)); }); }); double x02_122458 = num(({ const Value t300257 = global(NM(14), SITE(202534)); ({ Arr* t300258 = array(1); spread(t300258, xs_122456); const Value t300258r = invoke(t300257, NM(134), SITE(202535), t300258->a, uint32_t(t300258->n)); keep(t300258); t300258r; }); })); double y02_122459 = num(({ const Value t300259 = global(NM(14), SITE(202536)); ({ Arr* t300260 = array(1); spread(t300260, ys_122457); const Value t300260r = invoke(t300259, NM(134), SITE(202537), t300260->a, uint32_t(t300260->n)); keep(t300260); t300260r; }); })); double k_122460 = (truthy(flat12_122455) ? 1.0 : ({ double t300267 = ({ double t300263 = (num(w_122452) - (2.0 * num(pad3_122454))); (t300263 / Jmax(0.000001, (num(({ const Value t300261 = global(NM(14), SITE(202538)); ({ Arr* t300262 = array(1); spread(t300262, xs_122456); const Value t300262r = invoke(t300261, NM(130), SITE(202539), t300262->a, uint32_t(t300262->n)); keep(t300262); t300262r; }); })) - x02_122458))); }); Jmin(t300267, ({ double t300266 = (num(h4_122453) - (2.0 * num(pad3_122454))); (t300266 / Jmax(0.000001, (num(({ const Value t300264 = global(NM(14), SITE(202540)); ({ Arr* t300265 = array(1); spread(t300265, ys_122457); const Value t300265r = invoke(t300264, NM(130), SITE(202541), t300265->a, uint32_t(t300265->n)); keep(t300265); t300265r; }); })) - y02_122459))); })); }));
return ({ const Value t300268 = l_122451; ({ const Value t300269[] = {Value(function(w23233, "", 1, {pad3_122454, Value(x02_122458), Value(k_122460), Value(y02_122459)}, 2))}; invoke(t300268, NM(16), SITE(202542), t300269, uint32_t(1)); }); });
}
// function 192020
Value w23310(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122779 = c[0]; 
(void)({ const Value t300998 = p2_122779; ({ const Value t300999[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18827), G.INK23_6658, Value(0.006)}; invoke(t300998, NM(61), SITE(203051), t300999, uint32_t(7)); }); });
(void)({ const Value t301000 = p2_122779; ({ const Value t301001[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18828), Value(0.008)}; invoke(t301000, NM(117), SITE(203052), t301001, uint32_t(3)); }); });
return undefined;
}
// back 192086
Value w23329(const Call& c) { Globals& G = *now_; (void)c;   const double X_122834 = num(c.fn->held_()[0]); const double W9_122833 = num(c.fn->held_()[1]);  Value p_122835 = c[0]; 
(void)({ const Value t301091[] = {p_122835, Value((X_122834 + 0.1))}; call(G.line8_6700, undefined, t301091, uint32_t(2)); });
(void)({ const Value t301092[] = {p_122835, Value((X_122834 - 0.25)), Value((W9_122833 - 0.2)), Value(2.75), TX(18832)}; call(G.gantry_6702, undefined, t301092, uint32_t(5)); });
return undefined;
}
// live 192090
Value w23330(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122828 = c.fn->held_()[0]; const double W9_122833 = num(c.fn->held_()[1]); const double X_122834 = num(c.fn->held_()[2]); const double gap3_122832 = num(c.fn->held_()[3]);  Value p_122836 = c[0]; Value t_122837 = c[1]; 
if (truthy(get(({ Value t301093 = G.LAND3_6696; element(t301093, get(q2_122828, NM(104), SITE(203091))); }), NM(244), SITE(203092)))) {
(void)({ const Value t301094[] = {p_122836, Value(W9_122833), t_122837, Value(0.0)}; call(G.sitters_6705, undefined, t301094, uint32_t(4)); });
}
Value far8_122838 = listed({element(get(q2_122828, NM(2196), SITE(203093)), 0.0), element(get(q2_122828, NM(2196), SITE(203094)), 2.0)}); Value near15_122839 = listed({get(q2_122828, NM(1062), SITE(203095)), element(get(q2_122828, NM(2196), SITE(203096)), 1.0)});
(void)({ const Value t301095 = far8_122838; ({ const Value t301096[] = {Value(function(w23332, "", 2, {p_122836, Value(X_122834), Value(gap3_122832), t_122837}, 2))}; invoke(t301095, NM(21), SITE(203097), t301096, uint32_t(1)); }); });
(void)({ const Value t301097 = near15_122839; ({ const Value t301098[] = {Value(function(w23334, "", 2, {p_122836, Value(X_122834), Value(gap3_122832), t_122837}, 2))}; invoke(t301097, NM(21), SITE(203098), t301098, uint32_t(1)); }); });
Value u_122841 = ({ const Value t301099[] = {t_122837, Value(4.6), Value(5.4)}; call(G.st5_6477, undefined, t301099, uint32_t(3)); });
(void)({ const Value t301100[] = {p_122836, Value((W9_122833 - 1.0)), q2_122828, made(SHAPE(3094), {t_122837, Value((-1.0)), TX(500), made(SHAPE(1692), {Value((-0.02)), listed({({ const Value t301101[] = {Value(0.12), Value(0.2), u_122841}; call(G.mix39_6660, undefined, t301101, uint32_t(3)); }), ({ const Value t301102[] = {Value((-0.4)), Value(0.46), u_122841}; call(G.mix39_6660, undefined, t301102, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6707, undefined, t301100, uint32_t(4)); });
if ((less(u_122841, Value(0.0), 1) || less(t_122837, Value(0.01), 0))) {
(void)({ const Value t301103 = p_122836; ({ const Value t301104[] = {u_122841, Value(function(w23335, "", 1, {Value(W9_122833), q2_122828, t_122837}, 2))}; invoke(t301103, NM(1191), SITE(203099), t301104, uint32_t(2)); }); });
}
return undefined;
}
// function 192179
Value w23350(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122890 = c[0]; 
return ({ const Value t301198[] = {p3_122890, made(SHAPE(1033), {TX(18816)})}; call(G.mug_2441, undefined, t301198, uint32_t(2)); });
}
// live 192197
Value w23353(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122891 = c.fn->held_()[0]; const Value W9_122892 = c.fn->held_()[1]; const double c2_122893 = num(c.fn->held_()[2]); const Value e_122894 = c.fn->held_()[3];  Value p_122896 = c[0]; Value t_122897 = c[1]; 
(void)({ const Value t301206 = ({ const Value t301204 = get(q2_122891, NM(2196), SITE(203135)); ({ const Value t301205[] = {Value(0.0), Value(2.0)}; invoke(t301204, NM(74), SITE(203136), t301205, uint32_t(2)); }); }); ({ const Value t301207[] = {Value(function(w23354, "", 2, {W9_122892, t_122897, p_122896}, 2))}; invoke(t301206, NM(21), SITE(203137), t301207, uint32_t(1)); }); });
(void)({ const Value t301208[] = {p_122896, q2_122891, Value(c2_122893), t_122897, made(SHAPE(986), {Value(1.0)})}; call(G.mine5_6708, undefined, t301208, uint32_t(5)); });
(void)({ const Value t301209[] = {p_122896, add(e_122894, Value(0.6)), TX(3154), made(SHAPE(1200), {t_122897, (less(t_122897, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6530, undefined, t301209, uint32_t(4)); });
(void)({ const Value t301210[] = {p_122896, add(e_122894, Value(2.0)), q2_122891, made(SHAPE(3091), {t_122897, Value((-1.0)), TX(4997)})}; call(G.host3_6707, undefined, t301210, uint32_t(4)); });
return undefined;
}
// function 192958
Value w23479(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123134 = c.fn->held_()[0];  Value q2_123151 = c[0]; 
return ({ const Value t302262 = ({ Value t302261 = get(e_123134, NM(107), SITE(204159)); add(t302261, get(e_123134, NM(39), SITE(204160))); }); ({ const Value t302263[] = {get(element(G.RIVALS_5773, q2_123151), NM(126), SITE(204161))}; invoke(t302262, NM(443), SITE(204162), t302263, uint32_t(1)); }); });
}
// road_ 192963
Value w23480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123152 = c[0]; Value v_123153 = c[1]; Value t302264 = c[2]; if (t302264.undef()) t302264 = Value(object()); Value more8_123154 = t302264; 
Value s2_123155 = get(self, NM(103), SITE(204163)); Value e_123156 = get(s2_123155, NM(2240), SITE(204164)); Value q2_123157 = get(v_123153, NM(1830), SITE(204165)); Value c2_123158 = (!looseEqual(get(v_123153, NM(495), SITE(204171)), null) ? made(SHAPE(1199), {get(v_123153, NM(495), SITE(204166)), get(v_123153, NM(1223), SITE(204167))}) : ({ const Value t302269 = ({ const Value t302268 = get(self, NM(2494), SITE(204168)); truthy(t302268) ? t302268 : ({ const Value t302265 = Value(function(w23481, "", 1, {}, 2)); ({ const Value t302266[] = {({ const Value t302267 = get(f5963(s2_123155), NM(1137), SITE(204169)); truthy(t302267) ? t302267 : element(get(s2_123155, NM(1508), SITE(204170)), 0.0); })}; call(t302265, undefined, t302266, uint32_t(1)); }); }); }); truthy(t302269) ? t302269 : made(SHAPE(1199), {Value(9.0), Value(0.0)}); })); Value pts3_123159 = ({ const Value t302272 = q2_123157; !truthy(t302272) ? t302272 : get(({ const Value t302270 = get(self, NM(695), SITE(204172)); ({ const Value t302271[] = {get(q2_123157, NM(80), SITE(204173))}; invoke(t302270, NM(1830), SITE(204174), t302271, uint32_t(1)); }); }), NM(616), SITE(204175)); }); Value span7_123161 = ({ const Value t302277 = pts3_123159; !truthy(t302277) ? t302277 : ({ const Value t302273 = global(NM(14), SITE(204176)); ({ Arr* t302274 = array(2); spread(t302274, ({ const Value t302275 = listed({Value(0.0), Value(1.0)}); ({ const Value t302276[] = {Value(function(w23484, "", 1, {pts3_123159}, 2))}; invoke(t302275, NM(16), SITE(204177), t302276, uint32_t(1)); }); })); t302274->push(Value(0.000001)); const Value t302274r = invoke(t302273, NM(130), SITE(204178), t302274->a, uint32_t(t302274->n)); keep(t302274); t302274r; }); }); }); Value them_123162 = ({ const Value t302288 = get(more8_123154, NM(2196), SITE(204179)); truthy(t302288) ? t302288 : (truthy(({ const bool t302287 = equal(({ Value t302285; t302285 = ({ const Value t302286 = e_123156; if (t302286.none()) goto L302284; get(t302286, NM(83), SITE(204184)); }); L302284: t302285; }), TX(3297)); !t302287 ? Value(t302287) : get(e_123156, NM(1312), SITE(204185)); })) ? ({ const Value t302283 = ({ Value t302279; t302279 = ({ const Value t302281 = ({ const Value t302280 = get(get(self, NM(695), SITE(204180)), NM(219), SITE(204181)); if (t302280.none()) goto L302278; get(t302280, NM(2589), SITE(204182)); }); ({ const Value t302282[] = {Value(function(w23486, "", 2, {self}, 2))}; invoke(t302281, NM(16), SITE(204183), t302282, uint32_t(1)); }); }); L302278: t302279; }); truthy(t302283) ? t302283 : Value(array()); }) : Value(array())); });
(void)({ const Value t302289 = get(self, NM(1820), SITE(204186)); ({ const Value t302290[] = {made(SHAPE(3256), {({ const Value t302298 = listed({k_123152, get(s2_123155, NM(492), SITE(204187)), get(s2_123155, NM(678), SITE(204188)), get(s2_123155, NM(2121), SITE(204189)), ({ Value t302292; t302292 = ({ const Value t302293 = e_123156; if (t302293.none()) goto L302291; get(t302293, NM(80), SITE(204190)); }); L302291: t302292; }), ({ Value t302295; t302295 = ({ const Value t302297 = ({ const Value t302296 = e_123156; if (t302296.none()) goto L302294; get(t302296, NM(2089), SITE(204191)); }); if (t302297.none()) goto L302294; lengthOf(t302297, SITE(204192)); }); L302294: t302295; }), lengthOf(get(s2_123155, NM(2278), SITE(204193)), SITE(204194)), get(c2_123158, NM(495), SITE(204195)), get(c2_123158, NM(1223), SITE(204196))}); invoke(t302298, NM(17), SITE(204197), nullptr, uint32_t(0)); }), k_123152, ({ const Value t302299 = get(v_123153, NM(104), SITE(204198)); truthy(t302299) ? t302299 : TX(49); }), ({ const Value t302303 = ({ Value t302301; t302301 = ({ const Value t302302 = q2_123157; if (t302302.none()) goto L302300; get(t302302, NM(488), SITE(204199)); }); L302300: t302301; }); truthy(t302303) ? t302303 : Value(2.0); }), ({ const Value t302307 = ({ Value t302305; t302305 = ({ const Value t302306 = q2_123157; if (t302306.none()) goto L302304; get(t302306, NM(1460), SITE(204200)); }); L302304: t302305; }); truthy(t302307) ? t302307 : Value(2.0); }), c2_123158, them_123162, ({ Value t302309; t302309 = ({ const Value t302312 = ({ const Value t302310 = pts3_123159; if (t302310.none()) goto L302308; ({ const Value t302311[] = {Value(function(w23487, "", 2, {pts3_123159}, 2))}; invoke(t302310, NM(70), SITE(204201), t302311, uint32_t(1)); }); }); ({ const Value t302313[] = {Value(function(w23488, "", 1, {span7_123161, pts3_123159}, 2))}; invoke(t302312, NM(16), SITE(204202), t302313, uint32_t(1)); }); }); L302308: t302309; }), ({ const Value t302314 = get(more8_123154, NM(425), SITE(204203)); truthy(t302314) ? t302314 : TX(2); }), Value(!!truthy(get(more8_123154, NM(2219), SITE(204204)))), (truthy(get(more8_123154, NM(2219), SITE(204205))) ? TX(768) : TX(2)), Value(!!truthy(get(more8_123154, NM(2146), SITE(204206)))), element(G.TOLD__6729, k_123152)})}; invoke(t302289, NM(716), SITE(204207), t302290, uint32_t(1)); }); });
return TX(18926);
}
// function 193036
Value w23521(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123248 = c.fn->held_()[0];   
return ({ const Value t302614 = ({ const Value t302612 = get(g_123248, NM(2168), SITE(204509)); ({ const Value t302613[] = {Value(function(w23522, "", 1, {self}, 2))}; invoke(t302612, NM(16), SITE(204510), t302613, uint32_t(1)); }); }); ({ const Value t302615[] = {TX(2)}; invoke(t302614, NM(17), SITE(204511), t302615, uint32_t(1)); }); });
}
// function 193804
Value w23687(const Call& c) { Globals& G = *now_; (void)c;     Value e_123559 = c[0]; Value a2_123560 = c[1]; Value b_123561 = c[2]; 
if (equal(get(G.S43_6763, NM(1221), SITE(205500)), TX(3062))) {
(void)({ const Value t303604 = G.tour_7081; ({ const Value t303605[] = {e_123559, a2_123560, b_123561}; invoke(t303604, NM(2240), SITE(205501), t303605, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6763, NM(1221), SITE(205502)), TX(2385))) {
(void)({ const Value t303606 = G.stage_6756; ({ const Value t303607[] = {e_123559, a2_123560, b_123561}; invoke(t303606, NM(2240), SITE(205503), t303607, uint32_t(3)); }); });
} else {
(void)({ const Value t303608 = G.strip5_6755; ({ const Value t303609[] = {e_123559, a2_123560, b_123561}; invoke(t303608, NM(2240), SITE(205504), t303609, uint32_t(3)); }); });
}
}
(void)({ const Value t303610 = G.stand8_6746; ({ const Value t303611[] = {e_123559, made(SHAPE(1647), {a2_123560, b_123561})}; invoke(t303610, NM(220), SITE(205505), t303611, uint32_t(2)); }); });
Value r4_123562 = get(G.S43_6763, NM(617), SITE(205506));
{ const Value t303612 = e_123559; int t303613 = -1; if (t303613 < 0 && equal(t303612, Value(1.0))) t303613 = 0; if (t303613 < 0 && equal(t303612, Value(2.0))) t303613 = 1; if (t303613 < 0 && equal(t303612, Value(3.0))) t303613 = 2; if (t303613 < 0 && equal(t303612, Value(4.0))) t303613 = 3; if (t303613 < 0 && equal(t303612, Value(5.0))) t303613 = 4; if (t303613 < 0 && equal(t303612, Value(6.0))) t303613 = 5; if (t303613 < 0 && equal(t303612, Value(7.0))) t303613 = 6; if (t303613 < 0 && equal(t303612, Value(9.0))) t303613 = 7; if (t303613 < 0 && equal(t303612, Value(10.0))) t303613 = 8; if (t303613 < 0 && equal(t303612, Value(11.0))) t303613 = 9; if (t303613 < 0 && equal(t303612, Value(12.0))) t303613 = 10; if (t303613 < 0 && equal(t303612, Value(13.0))) t303613 = 11; if (t303613 < 0 && equal(t303612, Value(14.0))) t303613 = 12; if (t303613 < 0 && equal(t303612, Value(15.0))) t303613 = 13; if (t303613 < 0 && equal(t303612, Value(16.0))) t303613 = 14; if (t303613 < 0 && equal(t303612, Value(17.0))) t303613 = 15; if (t303613 < 0 && equal(t303612, Value(18.0))) t303613 = 16; if (t303613 < 0 && equal(t303612, Value(19.0))) t303613 = 17; if (t303613 < 0 && equal(t303612, Value(21.0))) t303613 = 18; if (t303613 < 0 && equal(t303612, Value(22.0))) t303613 = 19; if (t303613 < 0 && equal(t303612, Value(23.0))) t303613 = 20; if (t303613 < 0 && equal(t303612, Value(24.0))) t303613 = 21; if (t303613 < 0 && equal(t303612, Value(25.0))) t303613 = 22; if (t303613 < 0 && equal(t303612, Value(26.0))) t303613 = 23; if (t303613 < 0 && equal(t303612, Value(28.0))) t303613 = 24; if (t303613 < 0 && equal(t303612, Value(29.0))) t303613 = 25; if (t303613 < 0 && equal(t303612, Value(30.0))) t303613 = 26; if (t303613 < 0 && equal(t303612, Value(31.0))) t303613 = 27; if (t303613 < 0 && equal(t303612, Value(20.0))) t303613 = 28; switch (t303613) {
case 0: {
if (((less(get(get(G.host4_6744, NM(219), SITE(205507)), NM(38), SITE(205508)), Value(0.0), 0) || less(a2_123560, Value(3.0), 1)) || !less(get(get(G.host4_6744, NM(219), SITE(205509)), NM(2532), SITE(205510)), Value(0.0), 1))) {
{
(void)({ const Value t303614[] = {Value(10.0)}; call(G.buzz_6802, undefined, t303614, uint32_t(1)); });
break;
}
}
(void)({ const Value t303615 = get(r4_123562, NM(2268), SITE(205511)); ({ const Value t303616[] = {listed({a2_123560, b_123561})}; invoke(t303615, NM(2), SITE(205512), t303616, uint32_t(1)); }); });
if (truthy(({ const bool t303621 = less(lengthOf(get(r4_123562, NM(2268), SITE(205513)), SITE(205514)), Value(2.0), 1); !t303621 ? Value(t303621) : ({ const Value t303619 = ({ const Value t303617 = get(r4_123562, NM(2268), SITE(205515)); ({ const Value t303618[] = {Value((-3.0))}; invoke(t303617, NM(74), SITE(205516), t303618, uint32_t(1)); }); }); ({ const Value t303620[] = {Value(function(w23688, "", 1, {}, 2))}; invoke(t303619, NM(597), SITE(205517), t303620, uint32_t(1)); }); }); }))) {
(void)({ const Value t303622 = G.pa_6745; ({ const Value t303623[] = {Value(0.0), TX(3651)}; invoke(t303622, NM(1173), SITE(205518), t303623, uint32_t(2)); }); });
}
if (truthy(({ const Value t303624 = get(get(G.S43_6763, NM(2537), SITE(205519)), NM(189), SITE(205520)); truthy(t303624) ? t303624 : get(get(G.S43_6763, NM(2537), SITE(205521)), NM(63), SITE(205522)); }))) {
(void)({ const Value t303625[] = {element(listed({glue({TX(19172), Value(double(i32(num(b_123561)) | i32(0.0)))}), glue({TX(19173), Value(double(i32(num(b_123561)) | i32(0.0)))}), glue({TX(19174), Value(double(i32(num(b_123561)) | i32(0.0)))}), glue({TX(19175), Value(double(i32(num(b_123561)) | i32(0.0)))})}), a2_123560), (equal(a2_123560, Value(3.0)) ? TX(3061) : (equal(a2_123560, Value(2.0)) ? TX(2) : TX(5301))), Value(900.0)}; call(G.say4_8459, undefined, t303625, uint32_t(3)); });
}
(void)({ const Value t303626[] = {Value((equal(a2_123560, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6802, undefined, t303626, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6763, NM(680), SITE(205523)))) {
({ const Value t303627 = get(G.S43_6763, NM(680), SITE(205524)); const Value t303629 = get(t303627, NM(3917), SITE(205525)); const double t303630 = (num(t303629) + 1.0); set(t303627, NM(3917), Value(t303630), SITE(205526)); t303630; });
}
(void)({ const Value t303631 = get(r4_123562, NM(1883), SITE(205527)); ({ const Value t303632[] = {TX(19176)}; invoke(t303631, NM(2), SITE(205528), t303632, uint32_t(1)); }); });
(void)({ const Value t303633 = G.pa_6745; ({ const Value t303634[] = {Value(1.0), TX(14686)}; invoke(t303633, NM(1173), SITE(205529), t303634, uint32_t(2)); }); });
(void)({ const Value t303635[] = {TX(19177), TX(3030), Value(1400.0)}; call(G.say4_8459, undefined, t303635, uint32_t(3)); });
(void)({ const Value t303636[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6802, undefined, t303636, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t303637 = get(r4_123562, NM(1883), SITE(205530)); ({ const Value t303638[] = {TX(19178)}; invoke(t303637, NM(2), SITE(205531), t303638, uint32_t(1)); }); });
(void)({ const Value t303639 = G.pa_6745; ({ const Value t303640[] = {Value(0.0), TX(4828)}; invoke(t303639, NM(1173), SITE(205532), t303640, uint32_t(2)); }); });
(void)({ const Value t303641[] = {TX(19179), TX(3030), Value(1400.0)}; call(G.say4_8459, undefined, t303641, uint32_t(3)); });
(void)({ const Value t303642[] = {Value(80.0)}; call(G.buzz_6802, undefined, t303642, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t303644 = add(({ const Value t303643 = get(r4_123562, NM(1851), SITE(205533)); truthy(t303643) ? t303643 : Value(0.0); }), Value(1.0)); set(r4_123562, NM(1851), t303644, SITE(205534)); t303644; });
if (equal(get(r4_123562, NM(1851), SITE(205535)), Value(3.0))) {
(void)({ const Value t303645 = G.pa_6745; ({ const Value t303646[] = {Value(0.0), TX(3356)}; invoke(t303645, NM(1173), SITE(205536), t303646, uint32_t(2)); }); });
}
(void)({ const Value t303647[] = {(less(get(get(G.host4_6744, NM(219), SITE(205537)), NM(2289), SITE(205538)), Value(0.1), 1) ? TX(19180) : TX(19181)), TX(5301), Value(700.0)}; call(G.say4_8459, undefined, t303647, uint32_t(3)); });
break;
}
case 4: {
{
Value w_123564 = ({ const Value t303648 = element(listed({TX(2), TX(19182), TX(19183), TX(19184), TX(2), TX(19185)}), b_123561); truthy(t303648) ? t303648 : TX(19186); });
(void)({ const Value t303649 = get(r4_123562, NM(1883), SITE(205539)); ({ const Value t303650[] = {glue({TX(19187), w_123564, TX(2860), Value(double(i32(num(a2_123560)) | i32(0.0))), TX(2828)})}; invoke(t303649, NM(2), SITE(205540), t303650, uint32_t(1)); }); });
(void)({ const Value t303651[] = {glue({TX(19187), w_123564}), TX(3030), Value(4000.0)}; call(G.say4_8459, undefined, t303651, uint32_t(3)); });
(void)({ const Value t303652[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6807, undefined, t303652, uint32_t(2)); });
(void)({ const Value t303653 = G.pa_6745; ({ const Value t303654[] = {Value(2.0), Value(0.5), (equal(b_123561, Value(2.0)) ? TX(1597) : (equal(b_123561, Value(3.0)) ? TX(4815) : TX(82)))}; invoke(t303653, NM(1173), SITE(205541), t303654, uint32_t(3)); }); });
(void)({ const Value t303655[] = {Value(400.0)}; call(G.buzz_6802, undefined, t303655, uint32_t(1)); });
(void)({ const double t303656 = 1.0; set(G.strip5_6755, NM(2437), Value(t303656), SITE(205542)); t303656; });
if (equal(get(G.S43_6763, NM(1221), SITE(205543)), TX(52))) {
(void)({ const Value t303657[] = {Value(function(w23689, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(205544)), undefined, t303657, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_123565 = ({ const Value t303658 = element(listed({TX(2), TX(19188), TX(19189), TX(19190)}), b_123561); truthy(t303658) ? t303658 : TX(19191); });
(void)({ const Value t303659 = get(r4_123562, NM(1883), SITE(205545)); ({ const Value t303660[] = {w_123565}; invoke(t303659, NM(2), SITE(205546), t303660, uint32_t(1)); }); });
(void)({ const Value t303661[] = {w_123565, TX(3030), Value(4000.0)}; call(G.say4_8459, undefined, t303661, uint32_t(3)); });
(void)({ const Value t303662[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6807, undefined, t303662, uint32_t(2)); });
(void)({ const Value t303663 = G.pa_6745; ({ const Value t303664[] = {Value(2.0), Value(0.4), (equal(b_123561, Value(2.0)) ? TX(14074) : (equal(b_123561, Value(3.0)) ? TX(3006) : TX(178)))}; invoke(t303663, NM(1173), SITE(205547), t303664, uint32_t(3)); }); });
(void)({ const Value t303665[] = {Value(300.0)}; call(G.buzz_6802, undefined, t303665, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t303666 = G.pa_6745; ({ const Value t303667[] = {Value(2.0), (truthy(get(G.S43_6763, NM(2551), SITE(205548))) ? TX(14399) : TX(19192))}; invoke(t303666, NM(1173), SITE(205549), t303667, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t303668[] = {TX(14640), TX(3061), Value(700.0)}; call(G.say4_8459, undefined, t303668, uint32_t(3)); });
(void)({ const Value t303669[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6807, undefined, t303669, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t303670[] = {TX(19193), TX(3030), Value(2500.0)}; call(G.say4_8459, undefined, t303670, uint32_t(3)); });
(void)({ const Value t303671[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6807, undefined, t303671, uint32_t(2)); });
(void)({ const Value t303672 = G.pa_6745; ({ const Value t303673[] = {Value(2.0), TX(3503)}; invoke(t303672, NM(1173), SITE(205550), t303673, uint32_t(2)); }); });
(void)({ const Value t303674[] = {Value(200.0)}; call(G.buzz_6802, undefined, t303674, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t303676 = get(r4_123562, NM(2549), SITE(205551)); double t303677 = std::floor((num(a2_123560) / 1000.0)); ({ const Value t303675 = listed({b_123561, Value(Jmod(num(a2_123560), 1000.0))}); put(t303676, Value(t303677), t303675); t303675; }); });
{
double k_123566 = std::floor((num(a2_123560) / 1000.0)); Value o_123567 = ({ Value t303679; t303679 = ({ const Value t303682 = ({ const Value t303681 = ({ const Value t303680[] = {get(G.S43_6763, NM(495), SITE(205552))}; call(G.best_6794, undefined, t303680, uint32_t(1)); }); if (t303681.none()) goto L303678; get(t303681, NM(2549), SITE(205553)); }); if (t303682.none()) goto L303678; element(t303682, k_123566); }); L303678: t303679; });
if (truthy(({ const bool t303683 = (k_123566 == 1.0); !t303683 ? Value(t303683) : o_123567; }))) {
(void)({ const Value t303684 = G.pa_6745; ({ const Value t303685[] = {Value(0.0), Value(0.1), (less(b_123561, element(o_123567, 0.0), 0) ? TX(19194) : (less(b_123561, add(element(o_123567, 0.0), Value(0.12)), 1) ? TX(19195) : TX(5330)))}; invoke(t303684, NM(1173), SITE(205554), t303685, uint32_t(3)); }); });
}
}
if (({ Value t303687 = element(({ Value t303686 = G.SPLITS_26; element(t303686, std::floor((num(a2_123560) / 1000.0))); }), 1.0); less(t303687, Value((num(get(get(get(G.S43_6763, NM(1137), SITE(205555)), NM(1556), SITE(205556)), NM(1852), SITE(205557))) - 1.0)), 0); })) {
(void)({ const Value t303688[] = {glue({element(({ Value t303689 = G.SPLITS_26; element(t303689, std::floor((num(a2_123560) / 1000.0))); }), 0.0), TX(19196), ({ const Value t303690[] = {b_123561}; call(G.f2_6803, undefined, t303690, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8459, undefined, t303688, uint32_t(3)); });
}
if ((less(a2_123560, Value(1000.0), 0) && !truthy(get(get(G.host4_6744, NM(219), SITE(205558)), NM(1910), SITE(205559))))) {
{
Value rt_123568 = get(get(G.host4_6744, NM(219), SITE(205560)), NM(1591), SITE(205561));
(void)({ const Value t303691 = G.pa_6745; ({ const Value t303692[] = {Value(1.0), (less(rt_123568, Value(0.12), 0) ? TX(19197) : (less(rt_123568, Value(0.6), 1) ? TX(3556) : TX(2896)))}; invoke(t303691, NM(1173), SITE(205562), t303692, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t303693 = a2_123560; set(r4_123562, NM(2090), t303693, SITE(205563)); t303693; });
(void)({ const Value t303694 = b_123561; set(r4_123562, NM(2022), t303694, SITE(205564)); t303694; });
(void)({ const Value t303695[] = {glue({({ const Value t303696[] = {a2_123560}; call(G.f2_6803, undefined, t303696, uint32_t(1)); }), TX(14201), ({ const Value t303697 = G.U_21; ({ const Value t303698[] = {b_123561, Value(1.0)}; invoke(t303697, NM(296), SITE(205565), t303698, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(205566)), (truthy(get(get(G.S43_6763, NM(2537), SITE(205567)), NM(63), SITE(205568))) ? TX(19198) : TX(2))}), TX(3061), Value(1800.0)}; call(G.say4_8459, undefined, t303695, uint32_t(3)); });
(void)f6836(a2_123560, b_123561);
break;
}
case 11: {
(void)({ const Value t303699[] = {TX(19199), TX(3061), Value(1400.0)}; call(G.say4_8459, undefined, t303699, uint32_t(3)); });
(void)({ const Value t303700 = G.pa_6745; ({ const Value t303701[] = {Value(0.0), TX(3365)}; invoke(t303700, NM(1173), SITE(205569), t303701, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t303702 = get(r4_123562, NM(1883), SITE(205570)); ({ const Value t303703[] = {glue({TX(19200), ({ const Value t303704 = G.U_21; ({ const Value t303705[] = {a2_123560}; invoke(t303704, NM(296), SITE(205571), t303705, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205572))})}; invoke(t303702, NM(2), SITE(205573), t303703, uint32_t(1)); }); });
(void)({ const Value t303706[] = {TX(19201), TX(3030), Value(2500.0)}; call(G.say4_8459, undefined, t303706, uint32_t(3)); });
(void)({ const Value t303707 = G.pa_6745; ({ const Value t303708[] = {Value(2.0), TX(14404)}; invoke(t303707, NM(1173), SITE(205574), t303708, uint32_t(2)); }); });
(void)({ const Value t303709[] = {Value(200.0)}; call(G.buzz_6802, undefined, t303709, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t303710 = a2_123560; set(r4_123562, NM(2195), t303710, SITE(205575)); t303710; });
(void)({ Value t303712 = G.strip5_6755; ({ const double t303711 = Jmin(1.6, (num(a2_123560) / 60.0)); set(t303712, NM(2437), Value(t303711), SITE(205576)); t303711; }); });
(void)({ const Value t303713[] = {Value(500.0)}; call(G.buzz_6802, undefined, t303713, uint32_t(1)); });
(void)({ const Value t303714[] = {glue({TX(3674), ({ const Value t303715 = G.U_21; ({ const Value t303716[] = {a2_123560}; invoke(t303715, NM(296), SITE(205577), t303716, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205578))}), TX(3030), Value(4000.0)}; call(G.say4_8459, undefined, t303714, uint32_t(3)); });
(void)({ const Value t303717[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6807, undefined, t303717, uint32_t(2)); });
if (less(a2_123560, Value(25.0), 1)) {
(void)({ const Value t303718 = G.pa_6745; ({ const Value t303719[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t303718, NM(1173), SITE(205579), t303719, uint32_t(3)); }); });
} else {
(void)({ const Value t303720 = G.pa_6745; ({ const Value t303721[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t303720, NM(1173), SITE(205580), t303721, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t303722 = b_123561; set(r4_123562, NM(12), t303722, SITE(205581)); t303722; });
if (!looseEqual(get(r4_123562, NM(2090), SITE(205582)), null)) {
{
if (less(b_123561, Value(8.0), 0)) {
(void)({ const Value t303723 = G.pa_6745; ({ const Value t303724[] = {Value(1.0), TX(1125)}; invoke(t303723, NM(1173), SITE(205583), t303724, uint32_t(2)); }); });
} else {
(void)({ const Value t303725 = G.pa_6745; ({ const Value t303726[] = {Value(0.0), TX(2895)}; invoke(t303725, NM(1173), SITE(205584), t303726, uint32_t(2)); }); });
}
(void)({ const Value t303727[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6807, undefined, t303727, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t303728 = G.pa_6745; ({ const Value t303729[] = {Value(0.0), TX(14401)}; invoke(t303728, NM(1173), SITE(205585), t303729, uint32_t(2)); }); });
(void)({ const Value t303730[] = {glue({TX(19202), Value(double(i32(num(a2_123560)) | i32(0.0)))}), TX(3030), Value(2000.0)}; call(G.say4_8459, undefined, t303730, uint32_t(3)); });
(void)({ const Value t303731[] = {Value(150.0)}; call(G.buzz_6802, undefined, t303731, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t303732[] = {({ const Value t303734 = ({ Value t303733 = listed({TX(19203), (equal(get(G.S43_6763, NM(495), SITE(205586)), Value(0.0)) ? TX(19204) : TX(19205)), TX(19206), TX(19207)}); element(t303733, double(i32(num(a2_123560)) | i32(0.0))); }); truthy(t303734) ? t303734 : TX(19203); }), TX(5301), Value((less(a2_123560, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8459, undefined, t303732, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t303735 = G.pa_6745; ({ const Value t303736[] = {Value(0.0), TX(4820)}; invoke(t303735, NM(1173), SITE(205587), t303736, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t303737[] = {Value(30.0)}; call(G.buzz_6802, undefined, t303737, uint32_t(1)); });
if (equal(get(G.S43_6763, NM(1221), SITE(205588)), TX(52))) {
(void)({ const Value t303738 = G.pa_6745; ({ const Value t303739[] = {Value(0.0), Value(0.6), (truthy(({ Value t303741; t303741 = ({ const Value t303742 = get(G.S43_6763, NM(2236), SITE(205589)); if (t303742.none()) goto L303740; get(t303742, NM(1839), SITE(205590)); }); L303740: t303741; })) ? TX(19208) : TX(3026))}; invoke(t303738, NM(1173), SITE(205591), t303739, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6744, NM(219), SITE(205592)), NM(2585), SITE(205593)), Value(0.02), 0) && equal(get(G.S43_6763, NM(1221), SITE(205594)), TX(3062)))) {
{
(void)({ const Value t303743[] = {G.DRY4_7173, TX(3030), Value(3500.0)}; call(G.say4_8459, undefined, t303743, uint32_t(3)); });
(void)({ const Value t303744[] = {Value(60.0)}; call(G.buzz_6802, undefined, t303744, uint32_t(1)); });
break;
}
}
{
Value g_123569 = get(get(G.host4_6744, NM(219), SITE(205595)), NM(38), SITE(205596)); Value how_123570 = ({ const Value t303746 = ({ const Value t303745[] = {g_123569}; call(G.stuckIn_7172, undefined, t303745, uint32_t(1)); }); truthy(t303746) ? t303746 : TX(14843); });
(void)({ const Value t303747[] = {(less(g_123569, Value(0.0), 0) ? glue({TX(19209), how_123570}) : (less(g_123569, Value(1.0), 1) ? glue({TX(19210), g_123569, ({ const Value t303748 = element(listed({TX(2), TX(1115), TX(14633), TX(14634)}), g_123569); truthy(t303748) ? t303748 : TX(1274); }), TX(3038), how_123570}) : glue({TX(19211), how_123570}))), TX(3030), Value(3200.0)}; call(G.say4_8459, undefined, t303747, uint32_t(3)); });
(void)({ const Value t303749[] = {Value(60.0)}; call(G.buzz_6802, undefined, t303749, uint32_t(1)); });
}
(void)({ const double t303752 = 1.0; set(({ const Value t303751 = G.S43_6763; Value t303750 = get(t303751, NM(2236), SITE(205597)); if (!truthy(t303750)) { t303750 = Value(object()); set(t303751, NM(2236), t303750, SITE(205598)); } t303750; }), NM(1839), Value(t303752), SITE(205599)); t303752; });
if (equal(get(G.S43_6763, NM(1221), SITE(205600)), TX(52))) {
(void)({ const Value t303753 = G.pa_6745; ({ const Value t303754[] = {Value(1.0), TX(12666)}; invoke(t303753, NM(1173), SITE(205601), t303754, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t303755 = get(r4_123562, NM(1883), SITE(205602)); ({ const Value t303756[] = {TX(5292)}; invoke(t303755, NM(2), SITE(205603), t303756, uint32_t(1)); }); });
(void)({ const Value t303757[] = {(equal(get(G.S43_6763, NM(1221), SITE(205604)), TX(3062)) ? G.DRY4_7173 : TX(5292)), TX(3030), Value(3500.0)}; call(G.say4_8459, undefined, t303757, uint32_t(3)); });
if (equal(get(G.S43_6763, NM(1221), SITE(205605)), TX(52))) {
(void)({ const Value t303758 = G.pa_6745; ({ const Value t303759[] = {Value(1.0), TX(14406)}; invoke(t303758, NM(1173), SITE(205606), t303759, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t303760 = get(r4_123562, NM(1883), SITE(205607)); ({ const Value t303761[] = {glue({TX(19212), ({ const Value t303762 = G.U_21; ({ const Value t303763[] = {a2_123560}; invoke(t303762, NM(296), SITE(205608), t303763, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(205609))})}; invoke(t303760, NM(2), SITE(205610), t303761, uint32_t(1)); }); });
(void)({ const Value t303764[] = {((({ Value t303766 = ({ const Value t303765 = global(NM(218), SITE(205613)); invoke(t303765, NM(219), SITE(205614), nullptr, uint32_t(0)); }); (num(t303766) - num(get(G.locked_6804, NM(220), SITE(205615)))); }) < 1500.0) ? TX(19213) : (truthy(get(get(G.S43_6763, NM(2537), SITE(205611)), NM(63), SITE(205612))) ? TX(19214) : TX(19215))), TX(3030), Value(3500.0)}; call(G.say4_8459, undefined, t303764, uint32_t(3)); });
(void)({ const Value t303767[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6802, undefined, t303767, uint32_t(1)); });
(void)({ const double t303768 = 0.8; set(G.strip5_6755, NM(2437), Value(t303768), SITE(205616)); t303768; });
(void)({ const Value t303769[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6807, undefined, t303769, uint32_t(2)); });
(void)({ const Value t303770 = G.pa_6745; ({ const Value t303771[] = {Value(2.0), Value(0.4), TX(14405)}; invoke(t303770, NM(1173), SITE(205617), t303771, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t303772 = get(r4_123562, NM(1883), SITE(205618)); ({ const Value t303773[] = {TX(19216)}; invoke(t303772, NM(2), SITE(205619), t303773, uint32_t(1)); }); });
(void)({ const Value t303774[] = {TX(19217), TX(3030), Value(3500.0)}; call(G.say4_8459, undefined, t303774, uint32_t(3)); });
(void)({ const Value t303775[] = {Value(250.0)}; call(G.buzz_6802, undefined, t303775, uint32_t(1)); });
(void)({ const Value t303776[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6807, undefined, t303776, uint32_t(2)); });
(void)({ const Value t303777 = G.pa_6745; ({ const Value t303778[] = {Value(2.0), Value(0.5), TX(2875)}; invoke(t303777, NM(1173), SITE(205620), t303778, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t303779 = get(r4_123562, NM(1883), SITE(205621)); ({ const Value t303780[] = {TX(19218)}; invoke(t303779, NM(2), SITE(205622), t303780, uint32_t(1)); }); });
(void)({ const Value t303781[] = {TX(19219), TX(3030), Value(3000.0)}; call(G.say4_8459, undefined, t303781, uint32_t(3)); });
(void)({ const Value t303782[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6807, undefined, t303782, uint32_t(2)); });
(void)({ const Value t303783 = G.pa_6745; ({ const Value t303784[] = {Value(1.0), Value(0.4), TX(2935)}; invoke(t303783, NM(1173), SITE(205623), t303784, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6763, NM(1221), SITE(205624)), TX(52)) || (equal(get(G.S43_6763, NM(1221), SITE(205625)), TX(3062)) && less(get(get(G.host4_6744, NM(219), SITE(205626)), NM(2616), SITE(205627)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t303785[] = {glue({TX(19220), ({ const Value t303786 = G.U_21; ({ const Value t303787[] = {TX(5326), get(get(G.host4_6744, NM(219), SITE(205628)), NM(2585), SITE(205629)), Value(1.0)}; invoke(t303786, NM(103), SITE(205630), t303787, uint32_t(3)); }); })}), TX(5301), Value(3000.0)}; call(G.say4_8459, undefined, t303785, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t303788[] = {(less(b_123561, Value(1.0), 1) ? TX(5334) : (truthy(({ const Value t303789 = G.BIKE_6859; ({ const Value t303790[] = {get(G.S43_6763, NM(495), SITE(205631))}; invoke(t303789, NM(443), SITE(205632), t303790, uint32_t(1)); }); })) ? TX(19221) : (less(b_123561, Value(0.0), 1) ? TX(19222) : TX(19223)))), TX(5301), Value(1500.0)}; call(G.say4_8459, undefined, t303788, uint32_t(3)); });
(void)({ const Value t303791[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6802, undefined, t303791, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t303792[] = {TX(19224), TX(5301), Value(1800.0)}; call(G.say4_8459, undefined, t303792, uint32_t(3)); });
(void)({ const Value t303793[] = {Value(60.0)}; call(G.buzz_6802, undefined, t303793, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t303794[] = {TX(19225), TX(3061), Value(1200.0)}; call(G.say4_8459, undefined, t303794, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t303795 = get(r4_123562, NM(1883), SITE(205633)); ({ const Value t303796[] = {TX(19226)}; invoke(t303795, NM(2), SITE(205634), t303796, uint32_t(1)); }); });
(void)({ const Value t303797[] = {TX(19227), TX(3030), Value(1800.0)}; call(G.say4_8459, undefined, t303797, uint32_t(3)); });
(void)({ const double t303798 = 0.4; set(G.strip5_6755, NM(2437), Value(t303798), SITE(205635)); t303798; });
(void)({ const Value t303799 = G.pa_6745; ({ const Value t303800[] = {Value(1.0), TX(14403)}; invoke(t303799, NM(1173), SITE(205636), t303800, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// overHeat 194020
Value w23693(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t303827; t303827 = ({ const Value t303828 = get(G.tour_7081, NM(2529), SITE(205667)); if (t303828.none()) goto L303826; get(t303828, NM(610), SITE(205668)); }); L303826: t303827; })) ? get(G.tour_7081, NM(2529), SITE(205666)) : null);
}
// function 194087
Value w23699(const Call& c) { Globals& G = *now_; (void)c;     Value e_123582 = c[0]; 
Value x_123583 = get(get(get(e_123582, NM(3870), SITE(205696)), NM(105), SITE(205697)), NM(7), SITE(205698));
if (truthy(({ Value t303855; t303855 = ({ const Value t303856 = x_123583; if (t303856.none()) goto L303854; ({ const Value t303857[] = {TX(19231)}; invoke(t303856, NM(201), SITE(205699), t303857, uint32_t(1)); }); }); L303854: t303855; }))) {
return ({ const Value t303858[] = {x_123583}; call(G.afterHeat_7113, undefined, t303858, uint32_t(1)); });
}
if (equal(x_123583, TX(5050))) {
{
(void)f6870(TX(637), undefined);
(void)({ const Value t303859 = G.garage2_7087; invoke(t303859, NM(4487), SITE(205700), nullptr, uint32_t(0)); });
}
}
if (equal(x_123583, TX(14245))) {
{
(void)f6823();
(void)f6843();
}
}
if (equal(x_123583, TX(5041))) {
(void)f6843();
}
if (equal(x_123583, TX(19232))) {
{
(void)({ const Value t303860 = G.evening2_6998; invoke(t303860, NM(101), SITE(205701), nullptr, uint32_t(0)); });
return f6843();
}
}
if (equal(x_123583, TX(5100))) {
(void)f6870(TX(5100), undefined);
}
if (equal(x_123583, TX(3301))) {
(void)f6870(TX(5100), Value(true));
}
if (equal(x_123583, TX(2612))) {
(void)({ const bool t303862 = true; set(({ const Value t303861[] = {TX(5065)}; call(G.__6736, undefined, t303861, uint32_t(1)); }), NM(1158), Value(t303862), SITE(205702)); t303862; });
}
return undefined;
}
// foot7 194417
Value w23731(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t304145 = G.S43_6763; ({ const double t304144 = ({ double t304141 = G.byUp_6852; double t304142 = G.byDown_6853; Value t304143 = G.byPad_6854; Jmax(Jmax(Jmax(t304141, t304142), num(t304143)), G.byKey2_6855); }); set(t304145, NM(2137), Value(t304144), SITE(205994)); t304144; }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
return undefined;
}
// keeps2 194472
Value w23740(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6778 && (std::fabs(num(({ const Value t304166 = get(get(G.host4_6744, NM(219), SITE(206024)), NM(1991), SITE(206025)); truthy(t304166) ? t304166 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6763, NM(2026), SITE(206026)), Value(0.05), 0)) && !truthy(get(get(G.host4_6744, NM(219), SITE(206027)), NM(38), SITE(206028)))));
}
// lampUp 194632
Value w23767(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t304328 = 0.0; set(G.lamps3_6901, NM(227), Value(t304328), SITE(206151)); t304328; });
return undefined;
}
// function 194781
Value w23790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304440[] = {Value(false)}; call(G.walks_6929, undefined, t304440, uint32_t(1)); });
}
// function 195260
Value w23858(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t304763 = ({ const Value t304762 = ({ const Value t304761 = ({ const bool t304760 = !truthy(G.hello_6984); !t304760 ? Value(t304760) : get(get(G.S43_6763, NM(2566), SITE(206588)), NM(1228), SITE(206589)); }); !truthy(t304761) ? t304761 : Value(!truthy(get(G.tilt_6985, NM(220), SITE(206590)))); }); !truthy(t304762) ? t304762 : Value(!equal(get(G.tilt_6985, NM(777), SITE(206591)), TX(3058))); }); !truthy(t304763) ? t304763 : Value(!equal(get(G.tilt_6985, NM(777), SITE(206592)), TX(305))); }))) {
(void)call(G.tiltNow_6986, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 195287
Value w23870(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123768 = c.fn->held_()[0];  const Value t304820 = listOf(c[0]); Value v_123775 = element(t304820, 0.0); 
return ({ const Value t304821[] = {v_123775, on14_123768}; call(G.isOn_7003, undefined, t304821, uint32_t(2)); });
}
// function 196461
Value w24135(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6763, NM(603), SITE(207870)), TX(3062)) && !equal(get(G.S43_6763, NM(603), SITE(207871)), TX(52)))) {
return call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
}
if ((equal(G.sheet9_6987, TX(3502)) && equal(G.openK_6992, TX(1448)))) {
return f6862(G.sheet9_6987, undefined);
}
if (!equal(G.sheet9_6987, TX(3502))) {
(void)f6862(TX(3502), undefined);
}
(void)(G.openK_6992 = TX(1448));
(void)f6862(TX(3502), Value(true));
return undefined;
}
// function 196634
Value w24161(const Call& c) { (void)c;     Value e_124145 = c[0]; 
return ({ const Value t306480 = e_124145; ({ const Value t306481[] = {TX(19784)}; invoke(t306480, NM(2568), SITE(208006), t306481, uint32_t(1)); }); });
}
// function 196743
Value w24215(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306608 = !equal(get(G.S43_6763, NM(1221), SITE(208086)), TX(52)); !t306608 ? Value(t306608) : call(G.togDemo_6972, undefined, nullptr, uint32_t(0)); });
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f6, "draw.js:156 quick"},
{(const void*)w29, "leafwork.js:49 function"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)f554, "germanyview.js:120 y"},
{(const void*)w639, "germanyland.js:128 function"},
{(const void*)f649, "germanyland.js:152 r4"}, {(const void*)w649, "germanyland.js:152 r4"},
{(const void*)f827, "road.js:236 q2"},
{(const void*)w994, "figure.js:210 rake"},
{(const void*)f1090, "fauna.js:196 on14"},
{(const void*)w1093, "fauna.js:199 function"},
{(const void*)f1113, "wildkin.js:13 kit"},
{(const void*)w1162, "roadyard.js:28 function"},
{(const void*)w1332, "stationlocal.js:55 function"},
{(const void*)w1367, "stationlocal.js:71 function"},
{(const void*)w1456, "stationlocal.js:128 function"},
{(const void*)w1463, "stationlocal.js:133 function"},
{(const void*)w1494, "stationlocal.js:151 function"},
{(const void*)f1528, "stationwild.js:14 wild"},
{(const void*)g1549, "stationwild.js:21 function"}, {(const void*)w1549, "stationwild.js:21 function"},
{(const void*)w1566, "stationwild.js:30 function"},
{(const void*)g1608, "stationwild.js:51 function"}, {(const void*)w1608, "stationwild.js:51 function"},
{(const void*)g1650, "stationwild.js:62 function"}, {(const void*)w1650, "stationwild.js:62 function"},
{(const void*)g1657, "stationwild.js:63 function"}, {(const void*)w1657, "stationwild.js:63 function"},
{(const void*)f1674, "stationrest.js:39 resting"},
{(const void*)g1748, "stationrest.js:74 function"}, {(const void*)w1748, "stationrest.js:74 function"},
{(const void*)w1926, "africabeasts.js:87 function"},
{(const void*)w1969, "cloudpaint.js:210 f3"},
{(const void*)f1988, "clouds.js:229 wake7"},
{(const void*)f1996, "clouds.js:256 high4"},
{(const void*)f2055, "outside.js:15 drawOut"},
{(const void*)w2229, "light.js:111 function"},
{(const void*)f2276, "roadview.js:279 ocean"},
{(const void*)f2355, "roadview.js:489 strip6"},
{(const void*)f2377, "roadview.js:524 shrubs"},
{(const void*)w2383, "roadview.js:537 function"},
{(const void*)f2430, "roadview.js:622 fits3"},
{(const void*)f2543, "roadview.js:847 self2"}, {(const void*)w2543, "roadview.js:847 self2"},
{(const void*)f2576, "roadview.js:200 part3"},
{(const void*)w2636, "roadview.js:320 function"},
{(const void*)f2651, "roadview.js:342 own10"},
{(const void*)f2738, "alpsland.js:50 area6"},
{(const void*)f2919, "nevadacanyon.js:48 r4"},
{(const void*)f2920, "nevadacanyon.js:49 h4"},
{(const void*)w2967, "africahouses.js:15 rondavel"},
{(const void*)f2968, "africahouses.js:16 q2"},
{(const void*)f3020, "africaview.js:120 y"},
{(const void*)w3221, "africaplaces.js:52 function"},
{(const void*)f3372, "moonlock.js:33 P15"},
{(const void*)w3404, "moontown.js:142 fig"},
{(const void*)w3556, "mooncity.js:188 function"},
{(const void*)w3579, "mooncity.js:217 function"},
{(const void*)w3589, "mooncity.js:231 function"},
{(const void*)w3709, "dreamview.js:51 function"},
{(const void*)f3766, "japankit.js:158 wob"},
{(const void*)w3835, "japantokyo.js:135 function"},
{(const void*)f4084, "bridges.js:31 box11"},
{(const void*)f4108, "earth.js:41 one11"},
{(const void*)w4159, "earth.js:85 function"},
{(const void*)w4160, "earth.js:85 function"},
{(const void*)w4282, "sown.js:47 fruit2"},
{(const void*)f4306, "craters.js:8 r4"},
{(const void*)f4316, "shuto.js:7 col"},
{(const void*)f4348, "gallery.js:7 bank5"},
{(const void*)f4391, "borewall.js:8 block8"},
{(const void*)w4488, "sites.js:351 function"},
{(const void*)w4516, "mend.js:26 function"},
{(const void*)w4600, "form3.js:84 function"},
{(const void*)f4616, "form3.js:112 faces2"},
{(const void*)f4648, "form3.js:159 uv"},
{(const void*)w4704, "form3.js:179 function"},
{(const void*)f4746, "houses.js:34 deep4"},
{(const void*)w4760, "houses.js:47 function"},
{(const void*)w4826, "meet.js:10 wires"},
{(const void*)w4836, "meet.js:42 function"},
{(const void*)f4863, "meet.js:82 quad2"},
{(const void*)f4986, "wetland.js:13 W9"},
{(const void*)w5144, "solid.js:73 f3"},
{(const void*)w5182, "solid.js:88 function"},
{(const void*)w5215, "solid.js:135 function"},
{(const void*)w5243, "solid.js:147 function"},
{(const void*)f5244, "solid.js:147 pic4"}, {(const void*)w5244, "solid.js:147 pic4"},
{(const void*)w5295, "moonview.js:38 function"},
{(const void*)w5329, "rear.js:56 function"},
{(const void*)f5404, "names.js:8 rename"},
{(const void*)f5500, "board.js:79 Y"},
{(const void*)w5535, "heat.js:28 function"},
{(const void*)f5556, "builder.js:62 fell"}, {(const void*)w5556, "builder.js:62 fell"},
{(const void*)w5629, "builder.js:46 function"},
{(const void*)w5634, "builder.js:51 function"},
{(const void*)w5667, "story.js:524 standing3"},
{(const void*)f5669, "story.js:541 joining"},
{(const void*)f5716, "careerroad.js:21 shareOf"},
{(const void*)f5796, "career.js:359 atThePump"},
{(const void*)w5859, "career.js:541 function"},
{(const void*)f6089, "shopmarta.js:9 plan5"}, {(const void*)w6089, "shopmarta.js:9 plan5"},
{(const void*)f6235, "shopdrive.js:36 inG"},
{(const void*)w6255, "shopdrive.js:48 function"},
{(const void*)w6321, "shophome.js:69 function"},
{(const void*)w6351, "shopshed.js:30 function"},
{(const void*)w6392, "shopshed.js:166 function"},
{(const void*)w6402, "shopshed.js:186 fx"},
{(const void*)w6441, "shopshed.js:231 view"},
{(const void*)w6493, "shopshed.js:277 view"},
{(const void*)w6514, "shopshed.js:296 function"},
{(const void*)w6714, "shopbig.js:12 function"},
{(const void*)f6836, "main.js:170 called2"},
{(const void*)w6959, "tune.js:28 tankOf"},
{(const void*)w7050, "draw.js:225 function"},
{(const void*)w7101, "draw.js:292 function"},
{(const void*)w7134, "draw.js:354 draw"},
{(const void*)f7139, "draw.js:362 plot3"},
{(const void*)w7201, "dials2.js:110 function"},
{(const void*)w7246, "dials2.js:235 back"},
{(const void*)w7248, "dials2.js:244 max"},
{(const void*)w7275, "dials2.js:316 function"},
{(const void*)w7346, "swaps.js:420 function"},
{(const void*)w7418, "dials.js:136 text"},
{(const void*)w7631, "dials.js:533 function"},
{(const void*)w7658, "dials.js:605 bed3"},
{(const void*)w7784, "clocks.js:308 function"},
{(const void*)w7849, "ready.js:12 function"},
{(const void*)w7889, "roadshape.js:21 nearOf"},
{(const void*)w7902, "motion.js:20 still2"},
{(const void*)f8020, "stands.js:16 g"},
{(const void*)w8137, "traffic.js:148 pane"},
{(const void*)w8219, "traffic.js:293 face"},
{(const void*)w8275, "traffic.js:415 back"},
{(const void*)w8406, "traffic.js:635 back"},
{(const void*)w8434, "traffic.js:664 nose"},
{(const void*)w8466, "eight.js:79 bonnet"},
{(const void*)w8477, "eight.js:202 dash"},
{(const void*)f8493, "eight.js:379 q2"},
{(const void*)w8532, "carlines.js:69 lineTo"},
{(const void*)w8544, "bodylight.js:6 function"},
{(const void*)w8580, "bones.js:50 FACE"},
{(const void*)w8677, "carart.js:1498 vivid"},
{(const void*)w8709, "young.js:14 box4"},
{(const void*)w8732, "young.js:128 rear"},
{(const void*)w8743, "young.js:262 dash"},
{(const void*)w8752, "young.js:368 bonnet"},
{(const void*)w8841, "bikes.js:567 draw"},
{(const void*)w8914, "icons.js:4 hull2"},
{(const void*)f9021, "cars3.js:161 p"},
{(const void*)w9081, "cars2.js:246 dash"},
{(const void*)w9381, "peoples.js:21 na"},
{(const void*)w9448, "townside.js:26 function"},
{(const void*)w9639, "germanchurches.js:6 win"},
{(const void*)w9649, "germanchurches.js:20 draw"},
{(const void*)w9685, "germanydom.js:42 promenade"},
{(const void*)f9715, "germanydom.js:81 at19"},
{(const void*)w9853, "alpsview.js:42 hospice"},
{(const void*)w9937, "alpsview.js:159 postbox"},
{(const void*)w9998, "germanysights.js:99 solarfield"},
{(const void*)w10019, "germanysights.js:133 logistics"},
{(const void*)w10053, "germanyland.js:21 foothills"},
{(const void*)w10131, "germanyregions.js:7 dusk"},
{(const void*)w10174, "germanylittles.js:43 fruitstall"},
{(const void*)w10220, "germanylittles.js:120 borderstone"},
{(const void*)w10248, "road.js:7 function"},
{(const void*)w10307, "roadfine.js:58 manned"},
{(const void*)w10351, "roadhorn.js:10 rush"},
{(const void*)w10482, "roadsolid.js:17 function"},
{(const void*)w10548, "roadhand.js:38 end"},
{(const void*)w10611, "roadround.js:31 step"},
{(const void*)w10690, "traffic.js:105 function"},
{(const void*)w10708, "traffic.js:155 beside_"},
{(const void*)w10751, "roadage.js:49 function"},
{(const void*)w10828, "roadage.js:146 function"},
{(const void*)w10833, "roadage.js:152 function"},
{(const void*)w10897, "figure.js:45 drive"},
{(const void*)w11061, "roadside.js:30 constructor"},
{(const void*)f11071, "roadside.js:51 x"},
{(const void*)w11075, "roadside.js:52 function"},
{(const void*)f11211, "stationkinds.js:109 neon"},
{(const void*)w11292, "roadstop.js:189 function"},
{(const void*)w11341, "stationwild.js:5 function"},
{(const void*)g11399, "stationplays.js:96 function"}, {(const void*)w11399, "stationplays.js:96 function"},
{(const void*)w11592, "stationlife.js:186 function"},
{(const void*)w11615, "stationlife.js:217 indoors"},
{(const void*)w11700, "stationlife.js:267 water"},
{(const void*)w11708, "stationlife.js:267 grill"},
{(const void*)f11753, "roadherd.js:40 see3"},
{(const void*)w11845, "cloudpaint.js:16 tileRow"},
{(const void*)w11854, "cloudpaint.js:73 within3"},
{(const void*)w11915, "clouds.js:87 function"},
{(const void*)w12234, "shopthings.js:118 box9"},
{(const void*)w12323, "outside.js:12 stubs"},
{(const void*)w12339, "cropforms.js:11 orange"},
{(const void*)w12349, "groundwork.js:28 ease1"},
{(const void*)f12458, "roadview.js:67 front7"},
{(const void*)w12571, "alpssights.js:77 castlehotel"},
{(const void*)w12622, "alpsvillage.js:32 function"},
{(const void*)w12741, "alpslittles.js:25 washing"},
{(const void*)w13019, "nevadaland.js:30 function"},
{(const void*)w13273, "nevadalittles.js:20 board4"},
{(const void*)w13288, "nevadalittles.js:36 saltcamp"},
{(const void*)w13357, "nevadalittles.js:127 function"},
{(const void*)w13363, "nevadalittles.js:134 planepole"},
{(const void*)w13389, "nevadalittles.js:162 function"},
{(const void*)w13392, "nevadalittles.js:166 function"},
{(const void*)f13445, "nevadacity.js:65 arc2"},
{(const void*)w13453, "nevadacity.js:84 outlets"},
{(const void*)w13661, "africalittles.js:83 tailor"},
{(const void*)w13695, "africaview.js:24 kraal"},
{(const void*)w13720, "africaview.js:45 function"},
{(const void*)w13727, "africaview.js:52 mokoro"},
{(const void*)w13837, "africamarket.js:27 function"},
{(const void*)w13875, "africamarket.js:82 function"},
{(const void*)w13896, "asiaview.js:30 rice"},
{(const void*)w13920, "asiaview.js:52 banyan"},
{(const void*)w13939, "asiaview.js:65 taro"},
{(const void*)w13947, "asiaview.js:65 darkbush"},
{(const void*)f13973, "asiaview.js:241 soil"},
{(const void*)w14011, "asiaview.js:331 function"},
{(const void*)w14049, "asiaview.js:389 waterlights"},
{(const void*)w14167, "asiaplaces.js:223 horsemen"},
{(const void*)w14175, "asiaplaces.js:235 function"},
{(const void*)w14183, "asiaplaces.js:243 function"},
{(const void*)w14192, "africaplaces.js:7 P02"},
{(const void*)w14217, "africaplaces.js:94 function"},
{(const void*)w14233, "africaplaces.js:138 ropebridge"},
{(const void*)w14335, "africa.js:24 scarp"},
{(const void*)w14464, "asia.js:7 ridge5"},
{(const void*)w14473, "asia.js:22 delta"},
{(const void*)w14520, "floridaview.js:17 swim"},
{(const void*)f14556, "floridaview.js:137 q2"},
{(const void*)w14664, "floridaview.js:266 whitebirds"},
{(const void*)w14668, "floridaview.js:270 gatoreyes"},
{(const void*)w14809, "floridaplaces.js:211 function"},
{(const void*)w14851, "floridaplaces.js:256 canoes"},
{(const void*)w14972, "florida.js:98 species"},
{(const void*)w15091, "moontown.js:16 function"},
{(const void*)w15314, "moonsights.js:11 function"},
{(const void*)w15328, "moonsights.js:46 watchers"},
{(const void*)w15360, "moonstation.js:71 function"},
{(const void*)w15421, "dreamview.js:138 hopper"},
{(const void*)w15612, "japantowns.js:12 bays"},
{(const void*)w15833, "japanlittles.js:130 deers"},
{(const void*)w15848, "japanlittles.js:144 function"},
{(const void*)w15880, "japanview.js:24 B8"},
{(const void*)w16028, "stamps.js:79 function"},
{(const void*)w16057, "earth.js:50 G_"},
{(const void*)w16243, "sites.js:42 car"},
{(const void*)w16304, "sites.js:131 rail"},
{(const void*)w16327, "sites.js:146 function"},
{(const void*)w16329, "sites.js:147 function"},
{(const void*)w16363, "sites.js:228 function"},
{(const void*)w16469, "moon.js:23 near"},
{(const void*)w16515, "moon.js:74 function"},
{(const void*)w16565, "moon.js:114 function"},
{(const void*)w16687, "moon.js:179 stale"},
{(const void*)w16898, "scene.js:38 quad"},
{(const void*)w16968, "scene.js:156 both2"},
{(const void*)w17002, "scene.js:196 function"},
{(const void*)f17004, "scene.js:196 freeOf"},
{(const void*)f17015, "scene.js:207 key7"},
{(const void*)w17021, "scene.js:209 function"},
{(const void*)w17046, "scene.js:231 function"},
{(const void*)w17070, "scene.js:242 function"},
{(const void*)f17157, "scene.js:348 add11"},
{(const void*)f17164, "scene.js:356 X"},
{(const void*)w17240, "scene.js:463 want"},
{(const void*)w17528, "moonview.js:85 function"},
{(const void*)w17603, "others.js:47 function"},
{(const void*)w17620, "fall.js:5 function"},
{(const void*)w17725, "view.js:80 function"},
{(const void*)w17772, "view.js:185 shine_"},
{(const void*)w17818, "cab.js:64 dial"},
{(const void*)w17845, "glass.js:48 flake"},
{(const void*)w17875, "crash.js:1 bag"},
{(const void*)w17948, "scene.js:250 turn5"},
{(const void*)w18122, "ride.js:16 waits"},
{(const void*)w18347, "link.js:25 hear"},
{(const void*)w18365, "wheel.js:13 shoes"},
{(const void*)w18370, "wheel.js:24 constructor"},
{(const void*)w18392, "pace.js:29 torque"},
{(const void*)w18405, "rivals.js:63 constructor"},
{(const void*)w18409, "rivals.js:74 gear"},
{(const void*)w18522, "crowd.js:111 verdict"},
{(const void*)w18735, "surroundlife.js:138 function"},
{(const void*)w18754, "surroundlife.js:159 function"},
{(const void*)w18850, "surround.js:49 function"},
{(const void*)w18866, "surround.js:65 function"},
{(const void*)w18959, "surround.js:161 function"},
{(const void*)w18962, "surround.js:163 function"},
{(const void*)w19019, "surround.js:231 function"},
{(const void*)w19027, "surround.js:246 dogs"},
{(const void*)w19131, "station.js:155 function"},
{(const void*)w19172, "station.js:233 level2"},
{(const void*)f19197, "radio.js:53 side8"},
{(const void*)w19284, "announcer.js:104 function"},
{(const void*)w19432, "venue.js:99 floor"},
{(const void*)f19435, "venue.js:103 tone3"}, {(const void*)w19435, "venue.js:103 tone3"},
{(const void*)f19436, "venue.js:103 put7"},
{(const void*)f19442, "venue.js:108 day17"},
{(const void*)f19460, "venue.js:126 q2"},
{(const void*)f19475, "venue.js:151 tone3"}, {(const void*)w19475, "venue.js:151 tone3"},
{(const void*)w19495, "venue.js:166 function"},
{(const void*)w19598, "roadaid.js:109 clear"},
{(const void*)w19627, "reins.js:12 ask"},
{(const void*)w19708, "tour.js:74 warm"},
{(const void*)w19731, "tour.js:113 grips"},
{(const void*)w19824, "tilt.js:10 constructor"},
{(const void*)w19846, "hello.js:6 mix15"},
{(const void*)w19917, "pad.js:35 yes"},
{(const void*)w19944, "pad.js:77 menu"},
{(const void*)w19968, "track.js:28 gridOf"},
{(const void*)w20052, "story.js:37 ask"},
{(const void*)w20088, "story.js:107 then"},
{(const void*)w20100, "story.js:127 only"},
{(const void*)w20106, "story.js:135 log"},
{(const void*)w20217, "story.js:333 then"},
{(const void*)w20318, "story.js:510 function"},
{(const void*)w20329, "roadwords.js:30 ok"},
{(const void*)w20374, "career.js:115 canHave"},
{(const void*)w20506, "career.js:458 clean"},
{(const void*)w20520, "career.js:485 fit2"},
{(const void*)w20587, "career.js:503 function"},
{(const void*)w20650, "career.js:583 final"},
{(const void*)w20655, "career.js:590 loan"},
{(const void*)w20778, "career.js:956 go"},
{(const void*)w20868, "career.js:1028 function"},
{(const void*)w20884, "career.js:1037 function"},
{(const void*)w20901, "career.js:1051 function"},
{(const void*)w21032, "shoprudy.js:61 function"},
{(const void*)w21036, "shoprudy.js:63 function"},
{(const void*)w21155, "shopollie.js:1 STORIES"},
{(const void*)w21210, "shopollie.js:41 cat2"},
{(const void*)w21251, "shopollie.js:107 function"},
{(const void*)w21311, "shopollie.js:181 function"},
{(const void*)w21349, "shophome.js:1 HIGH"},
{(const void*)w21383, "shopdrive.js:1 still"},
{(const void*)w21388, "shopdrive.js:6 function"},
{(const void*)w21649, "shopshed.js:111 no"},
{(const void*)w21786, "shoplife.js:32 at"},
{(const void*)w21907, "shopsound.js:30 function"},
{(const void*)w21925, "shopsound.js:45 due2"},
{(const void*)w21942, "shop.js:17 constructor"},
{(const void*)w21997, "shop.js:74 function"},
{(const void*)w22305, "firstevening.js:7 st4"},
{(const void*)w22337, "firstevening.js:66 step"},
{(const void*)w22369, "firstevening.js:145 function"},
{(const void*)w22561, "weekcard.js:56 lines6"},
{(const void*)w22650, "weekcard.js:133 live"},
{(const void*)w22721, "weekcard.js:182 live"},
{(const void*)w22846, "storyart.js:90 stopped"},
{(const void*)w22934, "storyart.js:131 tint"},
{(const void*)w22981, "storyart.js:149 function"},
{(const void*)w22986, "storyart.js:158 since"},
{(const void*)w23094, "storyart.js:205 function"},
{(const void*)w23144, "storyart.js:222 live"},
{(const void*)w23153, "storyart.js:226 live"},
{(const void*)w23165, "storyart.js:230 function"},
{(const void*)w23189, "storyart.js:255 talk"},
{(const void*)w23202, "storyview.js:29 function"},
{(const void*)w23230, "roadpages.js:19 LINE5"},
{(const void*)w23310, "roadcards.js:56 function"},
{(const void*)w23329, "roadcards.js:68 back"},
{(const void*)w23330, "roadcards.js:69 live"},
{(const void*)w23350, "roadcards.js:81 function"},
{(const void*)w23353, "roadcards.js:83 live"},
{(const void*)w23479, "careerview.js:147 function"},
{(const void*)w23480, "careerview.js:151 road_"},
{(const void*)w23521, "careerview.js:193 function"},
{(const void*)w23687, "main.js:134 function"},
{(const void*)w23693, "main.js:178 overHeat"},
{(const void*)w23699, "main.js:202 function"},
{(const void*)w23731, "main.js:265 foot7"},
{(const void*)w23740, "main.js:273 keeps2"},
{(const void*)w23767, "main.js:287 lampUp"},
{(const void*)w23790, "main.js:303 function"},
{(const void*)w23858, "main.js:374 function"},
{(const void*)w23870, "main.js:388 function"},
{(const void*)w24135, "main.js:595 function"},
{(const void*)w24161, "main.js:625 function"},
{(const void*)w24215, "main.js:640 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
