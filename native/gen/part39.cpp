#include "game.hpp"
// strap 10755
Value f64(Value P15_9099, Value w_9100) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9101 = t752.now();
{
(void)({ const Value t753 = P15_9099; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9101, add(w_9100, Value(4.0)), add(y_9101, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9099; ({ const Value t757[] = {glue({TX(68), y_9101, TX(69), add(w_9100, Value(4.0)), TX(1), y_9101}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// by3 23525
Value f249(Value q2_10446, Value x_10447) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10446; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10446, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10446, NM(7), SITE(1789))) - num(x_10447))) < 5.0)); });
}
// function 23930
Value w297(const Call& c) { (void)c;     Value f3_10733 = c[0]; 
return get(f3_10733, NM(314), SITE(2090));
}
// function 24096
Value w311(const Call& c) { (void)c;   const Value ctx_10745 = c.fn->held_()[0]; const Value tone3_10763 = c.fn->held_()[1];  Value r4_10841 = c[0]; 
Value g_10842 = ({ const Value t4363 = ctx_10745; ({ const Value t4364[] = {Value(0.0), r4_10841, Value(0.0), Value((-num(r4_10841)))}; invoke(t4363, NM(301), SITE(2427), t4364, uint32_t(4)); }); });
(void)({ const Value t4365 = g_10842; ({ const Value t4366[] = {Value(0.0), ({ const Value t4367[] = {TX(360)}; call(tone3_10763, undefined, t4367, uint32_t(1)); })}; invoke(t4365, NM(45), SITE(2428), t4366, uint32_t(2)); }); });
(void)({ const Value t4368 = g_10842; ({ const Value t4369[] = {Value(0.35), ({ const Value t4370[] = {TX(361)}; call(tone3_10763, undefined, t4370, uint32_t(1)); })}; invoke(t4368, NM(45), SITE(2429), t4369, uint32_t(2)); }); });
(void)({ const Value t4371 = g_10842; ({ const Value t4372[] = {Value(1.0), ({ const Value t4373[] = {TX(362)}; call(tone3_10763, undefined, t4373, uint32_t(1)); })}; invoke(t4371, NM(45), SITE(2430), t4372, uint32_t(2)); }); });
return g_10842;
}
// ring7 24775
Value f340(Value a3_11039, Value b_11040, Value ctx_10745) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10745; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10745; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11039, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10745; ({ const Value t5276[] = {b_11040, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10745; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11040, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// poly2 37308
Value f369(Value kind3_11243, Value near14_11240, double s2_11239, Value far8_11241) { 
Value a2_11244 = ({ const Value t5769 = ({ const Value t5767 = near14_11240; ({ const Value t5768[] = {kind3_11243}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11239)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11245 = (truthy(far8_11241) ? ({ const Value t5773 = ({ const Value t5771 = far8_11241; ({ const Value t5772[] = {kind3_11243}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11239)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11239) * 200.0)), Value(94.0)}), listed({Value(((-s2_11239) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11244); spread(t5776, ({ const Value t5777 = b_11245; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// function 37310
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11250 = element(t5784, 0.0); Value y_11251 = element(t5784, 1.0); Value n3_11252 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11252) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11250; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11251; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// planted 39969
Value f512(Value K2_12195, Value o_12196) { Globals& G = *now_; 
if (truthy(({ const Value t7246 = get(K2_12195, NM(382), SITE(4481)); !truthy(t7246) ? t7246 : Value(({ Value t7245 = get(K2_12195, NM(382), SITE(4482)); !equal(t7245, get(o_12196, NM(493), SITE(4483))); })); }))) {
return undefined;
}
const Value t7247 = K2_12195; needObject(t7247); Value world_12197 = get(t7247, NM(500), SITE(4484)); Value land2_12198 = get(t7247, NM(104), SITE(4485)); Value PX_12199 = get(t7247, NM(592), SITE(4486)); Value PY_12200 = get(t7247, NM(593), SITE(4487)); Value f3_12201 = get(t7247, NM(116), SITE(4488)); Value dz_12202 = get(t7247, NM(587), SITE(4489)); double m3_12203 = (num(f3_12201) / num(add(get(o_12196, NM(493), SITE(4490)), dz_12202))); Value G23_12204 = ({ const Value t7248 = get(o_12196, NM(594), SITE(4491)); truthy(t7248) ? t7248 : Value(90.0); }); Value sd_12205 = ({ Value t7250 = get(world_12197, NM(492), SITE(4492)); add(t7250, ({ const Value t7249 = get(o_12196, NM(221), SITE(4493)); truthy(t7249) ? t7249 : Value(0.0); })); }); double x02_12206 = ({ Value t7255 = ({ Value t7253 = get(K2_12195, NM(103), SITE(4494)); add(t7253, Value((({ double t7252 = (num(get(get(K2_12195, NM(476), SITE(4495)), NM(7), SITE(4496))) - 40.0); (t7252 - num(({ const Value t7251[] = {get(K2_12195, NM(103), SITE(4497)), get(o_12196, NM(493), SITE(4498))}; call(PX_12199, undefined, t7251, uint32_t(2)); }))); }) / m3_12203))); }); (num(t7255) - num(({ const Value t7254 = get(o_12196, NM(62), SITE(4499)); truthy(t7254) ? t7254 : Value(0.0); }))); }); Value x12_12207 = ({ Value t7260 = ({ Value t7258 = get(K2_12195, NM(103), SITE(4500)); add(t7258, Value((({ Value t7257 = add(get(K2_12195, NM(595), SITE(4501)), Value(40.0)); (num(t7257) - num(({ const Value t7256[] = {get(K2_12195, NM(103), SITE(4502)), get(o_12196, NM(493), SITE(4503))}; call(PX_12199, undefined, t7256, uint32_t(2)); }))); }) / m3_12203))); }); add(t7260, ({ const Value t7259 = get(o_12196, NM(62), SITE(4504)); truthy(t7259) ? t7259 : Value(0.0); })); });
{ Box* g_12208 = box(Value(std::floor((x02_12206 / num(G23_12204)))));
for (bool t7261 = false;; t7261 = true) { if (t7261) { g_12208 = box(g_12208->v); (g_12208->v = Value((num(g_12208->v) + 1.0)));
 } if (!less(Value((num(g_12208->v) * num(G23_12204))), x12_12207, 2)) break;
{
double A3_12209 = (num(g_12208->v) * num(G23_12204)); double mid6_12210 = (A3_12209 + (num(G23_12204) / 2.0));
if (truthy(({ const bool t7272 = ((({ Value t7264 = ({ const Value t7262[] = {sd_12205, Value(1650.0), g_12208->v}; call(G.hash_268, undefined, t7262, uint32_t(3)); }); less(t7264, ({ const Value t7263 = get(o_12196, NM(87), SITE(4505)); !t7263.none() ? t7263 : Value(0.7); }), 1); }) && !truthy(({ Value t7266; t7266 = ({ const Value t7267 = o_12196; const Value t7268 = get(t7267, NM(596), SITE(4506)); if (t7268.none()) goto L7265; ({ const Value t7269[] = {g_12208->v}; call(t7268, t7267, t7269, uint32_t(1)); }); }); L7265: t7266; }))) || less(({ const Value t7270 = world_12197; ({ const Value t7271[] = {Value(mid6_12210), Value(function(w513, "", 1, {o_12196}, 2))}; invoke(t7270, NM(267), SITE(4507), t7271, uint32_t(2)); }); }), Value(0.8), 0)); t7272 ? Value(t7272) : get(K2_12195, NM(503), SITE(4508)); }))) {
continue;
}
if (truthy(({ const bool t7275 = !truthy(get(o_12196, NM(487), SITE(4509))); !t7275 ? Value(t7275) : ({ const Value t7273 = get(K2_12195, NM(450), SITE(4510)); ({ const Value t7274[] = {Value(function(w514, "", 1, {Value(A3_12209), G23_12204}, 2))}; invoke(t7273, NM(73), SITE(4511), t7274, uint32_t(1)); }); }); }))) {
continue;
}
double n3_12211 = std::floor(({ double t7277 = (num(G23_12204) - num(({ const Value t7276 = get(o_12196, NM(359), SITE(4512)); !t7276.none() ? t7276 : Value(8.0); }))); (t7277 / num(get(o_12196, NM(597), SITE(4513)))); })); Value l_12212 = Value(array()); Value y02_12213 = ({ const Value t7278 = land2_12198; ({ const Value t7279[] = {Value(A3_12209), get(o_12196, NM(493), SITE(4514))}; invoke(t7278, NM(81), SITE(4515), t7279, uint32_t(2)); }); }); Value y12_12214 = ({ const Value t7280 = land2_12198; ({ const Value t7281[] = {Value(mid6_12210), get(o_12196, NM(493), SITE(4516))}; invoke(t7280, NM(81), SITE(4517), t7281, uint32_t(2)); }); }); Value y2_12215 = ({ const Value t7282 = land2_12198; ({ const Value t7283[] = {add(Value(A3_12209), G23_12204), get(o_12196, NM(493), SITE(4518))}; invoke(t7282, NM(81), SITE(4519), t7283, uint32_t(2)); }); });
{ double e_12218 = 0.0;
for (; (e_12218 < n3_12211); (e_12218 = (e_12218 + 1.0))) {
{
double X_12219 = ({ double t7287 = (A3_12209 + (num(({ const Value t7285 = get(o_12196, NM(359), SITE(4520)); !t7285.none() ? t7285 : Value(8.0); })) / 2.0)); (t7287 + ({ double t7286 = (e_12218 + 0.5); (t7286 * num(get(o_12196, NM(597), SITE(4521)))); })); }); Value x_12220 = ({ const Value t7288[] = {Value(X_12219), get(o_12196, NM(493), SITE(4522))}; call(PX_12199, undefined, t7288, uint32_t(2)); });
if ((((less(x_12220, Value(({ double t7290 = (num(get(get(K2_12195, NM(476), SITE(4523)), NM(7), SITE(4524))) - 30.0); (t7290 - (num(({ const Value t7289 = get(o_12196, NM(62), SITE(4525)); truthy(t7289) ? t7289 : Value(12.0); })) * m3_12203)); })), 0) || less(x_12220, ({ Value t7292 = add(get(K2_12195, NM(595), SITE(4526)), Value(30.0)); add(t7292, Value((num(({ const Value t7291 = get(o_12196, NM(62), SITE(4527)); truthy(t7291) ? t7291 : Value(12.0); })) * m3_12203))); }), 1)) || (less(get(o_12196, NM(493), SITE(4528)), Value(100.0), 0) && !truthy(({ const Value t7293 = K2_12195; ({ const Value t7294[] = {Value(X_12219), Value(26.0)}; invoke(t7293, NM(598), SITE(4529), t7294, uint32_t(2)); }); })))) || less(({ const Value t7295 = land2_12198; ({ const Value t7296[] = {Value(X_12219), get(o_12196, NM(493), SITE(4530))}; invoke(t7295, NM(599), SITE(4531), t7296, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_12221 = ((X_12219 - A3_12209) / num(G23_12204)); Value H7_12222 = ((u_12221 < 0.5) ? ({ const Value t7297[] = {y02_12213, y12_12214, Value((u_12221 * 2.0))}; call(G.mix3_265, undefined, t7297, uint32_t(3)); }) : ({ const Value t7298[] = {y12_12214, y2_12215, Value(((u_12221 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t7298, uint32_t(3)); }));
(void)({ const Value t7299 = l_12212; ({ const Value t7300[] = {made(SHAPE(74), {x_12220, add(({ const Value t7301[] = {H7_12222, get(o_12196, NM(493), SITE(4532))}; call(PY_12200, undefined, t7301, uint32_t(2)); }), Value(1.5)), Value(X_12219), Value(e_12218), ({ const Value t7302[] = {sd_12205, g_12208->v, Value(e_12218)}; call(G.hash_268, undefined, t7302, uint32_t(3)); })})}; invoke(t7299, NM(2), SITE(4533), t7300, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_12212, SITE(4534)))) {
(void)({ const Value t7303 = o_12196; ({ const Value t7304[] = {K2_12195, l_12212, made(SHAPE(75), {Value(m3_12203), get(o_12196, NM(493), SITE(4535)), g_12208->v, Value(function(w515, "r", 1, {sd_12205, Value(reinterpret_cast<uint64_t>(g_12208), 0)}, 2)), ({ const Value t7305 = K2_12195; ({ const Value t7306[] = {({ const Value t7307 = K2_12195; ({ const Value t7308[] = {get(K2_12195, NM(49), SITE(4536)), get(get(K2_12195, NM(207), SITE(4537)), NM(579), SITE(4538)), ({ const Value t7309 = K2_12195; ({ const Value t7310[] = {get(o_12196, NM(493), SITE(4539))}; invoke(t7309, NM(589), SITE(4540), t7310, uint32_t(1)); }); })}; invoke(t7307, NM(556), SITE(4541), t7308, uint32_t(3)); }); }), Value(0.5)}; invoke(t7305, NM(555), SITE(4542), t7306, uint32_t(2)); }); }), Value(function(w516, "fill", 1, {K2_12195, o_12196}, 2))})}; invoke(t7303, NM(451), SITE(4543), t7304, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// r 39983
Value w515(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_12205 = c.fn->held_()[0]; Box* g_12208 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_12223 = c[0]; 
return ({ const Value t7314[] = {sd_12205, add(Value(1651.0), q2_12223), g_12208->v}; call(G.hash_268, undefined, t7314, uint32_t(3)); });
}
// function 46314
Value w623(const Call& c) { (void)c;     Value R6_13201 = c[0]; 
return Value((truthy(get(R6_13201, NM(648), SITE(5858))) ? 1.0 : 0.0));
}
// straight4 48477
Value f660(Value l_13443, Value d_13396, Box* x_13405) { 
(void)(x_13405->v = ({ Value t9898 = x_13405->v; add(t9898, ({ const Value t9896 = d_13396; ({ const Value t9897[] = {element(l_13443, 0.0), element(l_13443, 1.0)}; invoke(t9896, NM(664), SITE(6142), t9897, uint32_t(2)); }); })); }));
return undefined;
}
// function 48648
Value w680(const Call& c) { (void)c;   Box* top3_13538 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13543 = c.fn->held_()[1]; Box* b_13618 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13619 = c[0]; Value i_13620 = c[1]; 
if (({ double t10452 = std::fabs((num(x2_13619) - num(top3_13538->v))); (t10452 < std::fabs(({ Value t10451 = element(X_13543, b_13618->v); (num(t10451) - num(top3_13538->v)); }))); })) {
(void)(b_13618->v = i_13620);
}
return undefined;
}
// again4 48851
Value f707(Value what_13758, Value x2_13759, Value put__13581) { 
return ({ const Value t10601 = put__13581; ({ const Value t10602[] = {Value(function(w708, "", 1, {what_13758, x2_13759}, 2))}; invoke(t10601, NM(73), SITE(6574), t10602, uint32_t(1)); }); });
}
// beach4 48580
Value f759(Value q2_13932, Box* REG_13459) { 
return ({ const Value t10795 = f758(q2_13932, REG_13459); !truthy(t10795) ? t10795 : Value(!truthy(f740(q2_13932, TX(647), REG_13459))); });
}
// function 48596
Value w772(const Call& c) { (void)c;   Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13954 = c.fn->held_()[1];  Value c2_13955 = c[0]; 
return ({ const Value t10831 = ({ const Value t10830 = get(element(REG_13459->v, get(c2_13955, NM(199), SITE(6762))), NM(721), SITE(6763)); truthy(t10830) ? t10830 : Value(array()); }); ({ const Value t10832[] = {Value(function(w773, "", 1, {key7_13954}, 2))}; invoke(t10831, NM(73), SITE(6764), t10832, uint32_t(1)); }); });
}
// disc2 49615
Value f843(Value R6_14353, Value col_14354, Value c2_14336, Value x_14339, Value r4_14340) { Globals& G = *now_; 
(void)({ const Value t11452 = col_14354; set(c2_14336, NM(27), t11452, SITE(7252)); t11452; });
(void)({ const Value t11453 = c2_14336; invoke(t11453, NM(119), SITE(7253), nullptr, uint32_t(0)); });
(void)({ const Value t11454 = c2_14336; ({ const Value t11455[] = {x_14339, r4_14340, R6_14353, Value(0.0), Value(G.TAU13_1534)}; invoke(t11454, NM(275), SITE(7254), t11455, uint32_t(5)); }); });
(void)({ const Value t11456 = c2_14336; invoke(t11456, NM(204), SITE(7255), nullptr, uint32_t(0)); });
return undefined;
}
// bag 57439
Value w987(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value o_15359 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ double t13982 = (num(x_15361) - 0.11); double t13983 = (num(y_15362) - 0.3); f963(Value(t13982), Value(t13983), 0.24, 0.26, ({ const Value t13980[] = {({ const Value t13981 = get(o_15359, NM(509), SITE(9115)); truthy(t13981) ? t13981 : TX(820); })}; call(tint4_15353, undefined, t13980, uint32_t(1)); }), undefined, area6_15356); });
(void)f964(listed({listed({Value((num(x_15361) - 0.05)), Value((num(y_15362) - 0.04))}), listed({x_15361, add(y_15362, Value(0.02))}), listed({add(x_15361, Value(0.06)), Value((num(y_15362) - 0.04))})}), 0.015, undefined, line10_15354, c2_15350, w_15351);
return undefined;
}
// function 58499
Value w1092(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15443 = c.fn->held_()[1]; const Value base11_15465 = c.fn->held_()[2]; const Value other2_15467 = c.fn->held_()[3]; const Value pat_15466 = c.fn->held_()[4]; const bool fine2_15457 = truthy(c.fn->held_()[5]); const bool close3_15459 = truthy(c.fn->held_()[6]); const Value id_15454 = c.fn->held_()[7]; const Value given3_15464 = c.fn->held_()[8]; const Value suit2_15462 = c.fn->held_()[9]; const double drop4_15489 = num(c.fn->held_()[10]); const Value q2_15448 = c.fn->held_()[11]; const Value o_15447 = c.fn->held_()[12]; const double m3_15451 = num(c.fn->held_()[13]);   
return ({ const Value t15258[] = {c2_15442->v, glue({name_15443, TX(254), base11_15465, TX(254), other2_15467, TX(254), pat_15466, TX(254), Value(fine2_15457), Value(close3_15459), TX(254), Value(Jmod(num(id_15454), 997.0)), TX(254), Value((truthy(given3_15464) ? 1.0 : 0.0)), (truthy(suit2_15462) ? TX(295) : TX(2)), TX(254), ({ const Value t15259 = Value(drop4_15489); ({ const Value t15260[] = {Value(2.0)}; invoke(t15259, NM(437), SITE(9713), t15260, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1090(Value(function(w1093, "", 0, {base11_15465, Value(reinterpret_cast<uint64_t>(c2_15442), 0), q2_15448, Value(fine2_15457), suit2_15462, pat_15466, other2_15467, id_15454, o_15447, Value(drop4_15489), Value(close3_15459), Value(m3_15451)}, 2)), c2_15442)}; call(G.still5_1884, undefined, t15258, uint32_t(4)); });
}
// near14 62651
Value f1239(Value X_16921, Value i_16898) { Globals& G = *now_; 
return ({ const Value t19162[] = {Value((num(X_16921) - num(get(i_16898, NM(103), SITE(12149)))))}; call(G.tarmac_2022, undefined, t19162, uint32_t(1)); });
}
Value w1239(const Call& c) { (void)c; const Value i_16898 = c.fn->held_()[0]; return Value(f1239(c[0], i_16898)); }
// function 64427
Value w1413(const Call& c) { (void)c;     Value b_17589 = c[0]; 
return ({ const Value t21318 = b_17589; ({ const Value t21319[] = {Value(1.0)}; invoke(t21318, NM(143), SITE(13455), t21319, uint32_t(1)); }); });
}
// function 64704
Value w1457(const Call& c) { (void)c;   const Value S44_17672 = c.fn->held_()[0];  Value h4_17679 = c[0]; Value i_17680 = c[1]; 
return ({ const Value t21920 = h4_17679; ({ const Value t21921[] = {({ Value t21922 = add(get(S44_17672, NM(7), SITE(13891)), Value(2.0)); add(t21922, Value((num(i_17680) * 1.3))); }), Value((num(get(S44_17672, NM(493), SITE(13892))) - 0.05)), made(SHAPE(271), {Value(2.4)})}; invoke(t21920, NM(1131), SITE(13893), t21921, uint32_t(3)); }); });
}
// function 64889
static Sleeper g1493(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17751 = c[0]; 
Value s2_17752 = ({ const Value t22298 = S44_17751; ({ const Value t22299[] = {TX(13), TX(9)}; invoke(t22298, NM(1132), SITE(14155), t22299, uint32_t(2)); }); }); Value a2_17753 = ({ const Value t22300 = S44_17751; ({ const Value t22301[] = {TX(1342), s2_17752}; invoke(t22300, NM(1133), SITE(14156), t22301, uint32_t(2)); }); });
(void)({ const Value t22302 = TX(1322); set(a2_17753, NM(84), t22302, SITE(14157)); t22302; });
(void)({ const Value t22304 = ({ const Value t22303 = TX(278); set(a2_17753, NM(361), t22303, SITE(14158)); t22303; }); set(a2_17753, NM(723), t22304, SITE(14159)); t22304; });
(void)({ const Value t22307 = ({ const Value t22305 = S44_17751; ({ const Value t22306[] = {TX(887), TX(1160), TX(1498)}; invoke(t22305, NM(1132), SITE(14160), t22306, uint32_t(3)); }); }); set(a2_17753, NM(512), t22307, SITE(14161)); t22307; });
(void)(co_await Each{({ const Value t22308 = a2_17753; ({ const Value t22309[] = {get(S44_17751, NM(7), SITE(14162)), get(S44_17751, NM(493), SITE(14163)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t22308, NM(1131), SITE(14164), t22309, uint32_t(3)); }); })});
if (truthy(({ const Value t22310 = S44_17751; ({ const Value t22311[] = {Value(0.5)}; invoke(t22310, NM(124), SITE(14165), t22311, uint32_t(1)); }); }))) {
{
Value b_17754 = ({ const Value t22312 = S44_17751; ({ const Value t22313[] = {TX(1342), (equal(s2_17752, TX(13)) ? TX(9) : TX(13))}; invoke(t22312, NM(1133), SITE(14166), t22313, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22314 = b_17754; ({ const Value t22315[] = {({ Value t22316 = get(S44_17751, NM(7), SITE(14167)); add(t22316, Value((num(get(a2_17753, NM(370), SITE(14168))) * 1.1))); }), get(S44_17751, NM(493), SITE(14169))}; invoke(t22314, NM(1131), SITE(14170), t22315, uint32_t(2)); }); })});
(void)({ const double t22317 = (-num(get(a2_17753, NM(370), SITE(14171)))); set(b_17754, NM(370), Value(t22317), SITE(14172)); t22317; });
(void)(co_await Each{({ const Value t22318 = S44_17751; ({ const Value t22319[] = {({ const Value t22320 = a2_17753; ({ const Value t22321[] = {TX(278), Value(6.0)}; invoke(t22320, NM(1135), SITE(14173), t22321, uint32_t(2)); }); }), ({ const Value t22322 = b_17754; ({ const Value t22323[] = {TX(497), Value(6.0)}; invoke(t22322, NM(1135), SITE(14174), t22323, uint32_t(2)); }); })}; invoke(t22318, NM(292), SITE(14175), t22319, uint32_t(2)); }); })});
(void)({ const Value t22324 = S44_17751; ({ const Value t22325[] = {TX(1488), Value((-20.0)), b_17754}; invoke(t22324, NM(1117), SITE(14176), t22325, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22326 = b_17754; ({ const Value t22327[] = {TX(1179), Value(2.0)}; invoke(t22326, NM(1135), SITE(14177), t22327, uint32_t(2)); }); })});
(void)({ const Value t22328 = S44_17751; ({ const Value t22329[] = {({ const Value t22330 = b_17754; invoke(t22330, NM(143), SITE(14178), nullptr, uint32_t(0)); })}; invoke(t22328, NM(453), SITE(14179), t22329, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22331 = a2_17753; ({ const Value t22332[] = {Value((equal(s2_17752, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t22331, NM(143), SITE(14180), t22332, uint32_t(2)); }); })});
co_return undefined;
}
Value w1493(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1493(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66746
static Sleeper g1719(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18276 = c[0]; 
Value l_18277 = ({ const Value t26206 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26207[] = {Value(function(w1720, "", 2, {S44_18276}, 2))}; invoke(t26206, NM(16), SITE(16756), t26207, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26208 = S44_18276; ({ Arr* t26209 = array(1); spread(t26209, ({ const Value t26210 = l_18277; ({ const Value t26211[] = {Value(function(w1721, "", 1, {S44_18276}, 2))}; invoke(t26210, NM(16), SITE(16757), t26211, uint32_t(1)); }); })); const Value t26209r = invoke(t26208, NM(292), SITE(16758), t26209->a, uint32_t(t26209->n)); keep(t26209); t26209r; }); })});
for (Walk t26212(listed({TX(1178), TX(1494), TX(1507), ({ const Value t26213 = S44_18276; ({ const Value t26214[] = {TX(1429), TX(963)}; invoke(t26213, NM(1132), SITE(16759), t26214, uint32_t(2)); }); }), TX(1178)})); t26212.next();) { Value p_18282 = t26212.now();
(void)(co_await Each{({ const Value t26215 = S44_18276; ({ Arr* t26216 = array(1); spread(t26216, ({ const Value t26217 = l_18277; ({ const Value t26218[] = {Value(function(w1722, "", 2, {p_18282}, 2))}; invoke(t26217, NM(16), SITE(16760), t26218, uint32_t(1)); }); })); const Value t26216r = invoke(t26215, NM(292), SITE(16761), t26216->a, uint32_t(t26216->n)); keep(t26216); t26216r; }); })});
}
(void)({ const Value t26219 = S44_18276; ({ const Value t26220[] = {TX(1488), Value((-23.0)), element(l_18277, 1.0)}; invoke(t26219, NM(1117), SITE(16762), t26220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26221 = S44_18276; ({ Arr* t26222 = array(1); spread(t26222, ({ const Value t26223 = l_18277; ({ const Value t26224[] = {Value(function(w1723, "", 1, {}, 2))}; invoke(t26223, NM(16), SITE(16763), t26224, uint32_t(1)); }); })); const Value t26222r = invoke(t26221, NM(292), SITE(16764), t26222->a, uint32_t(t26222->n)); keep(t26222); t26222r; }); })});
(void)(co_await Each{({ const Value t26225 = S44_18276; ({ Arr* t26226 = array(1); spread(t26226, ({ const Value t26227 = l_18277; ({ const Value t26228[] = {Value(function(w1724, "", 1, {}, 2))}; invoke(t26227, NM(16), SITE(16765), t26228, uint32_t(1)); }); })); const Value t26226r = invoke(t26225, NM(292), SITE(16766), t26226->a, uint32_t(t26226->n)); keep(t26226); t26226r; }); })});
co_return undefined;
}
Value w1719(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1719(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67043
Value w1751(const Call& c) { (void)c;   const Value S44_18372 = c.fn->held_()[0];  Value __18376 = c[0]; Value i_18377 = c[1]; 
Value a2_18378 = ({ const Value t26890 = S44_18372; ({ const Value t26891[] = {({ const Value t26892 = S44_18372; ({ const Value t26893[] = {TX(53), TX(1118), TX(1342), TX(1119)}; invoke(t26892, NM(1132), SITE(17217), t26893, uint32_t(4)); }); }), TX(13)}; invoke(t26890, NM(1133), SITE(17218), t26891, uint32_t(2)); }); });
(void)({ const Value t26894 = a2_18378; const Value t26896 = get(t26894, NM(7), SITE(17219)); const double t26897 = (num(t26896) - (num(i_18377) * 0.8)); set(t26894, NM(7), Value(t26897), SITE(17220)); t26897; });
(void)({ const Value t26898 = TX(1684); set(a2_18378, NM(460), t26898, SITE(17221)); t26898; });
(void)({ const double t26900 = ({ double t26899 = (num(get(S44_18372, NM(7), SITE(17222))) - 1.8); (t26899 + (num(i_18377) * 0.85)); }); set(a2_18378, NM(428), Value(t26900), SITE(17223)); t26900; });
return a2_18378;
}
// function 67390
Value w1789(const Call& c) { (void)c;   const Value S44_18495 = c.fn->held_()[0];  Value a2_18502 = c[0]; Value k_18503 = c[1]; 
return ({ const Value t27593 = a2_18502; ({ const Value t27594[] = {({ const Value t27595 = S44_18495; ({ const Value t27596[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t27595, NM(1132), SITE(17658), t27596, uint32_t(4)); }); }), ({ const Value t27597 = S44_18495; ({ const Value t27598[] = {Value(3.0), Value(6.0)}; invoke(t27597, NM(126), SITE(17659), t27598, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18503) ? ({ 0.0; undefined; }) : ({ const Value t27599 = S44_18495; ({ const Value t27600[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t27599, NM(1132), SITE(17660), t27600, uint32_t(2)); }); }))})}; invoke(t27593, NM(1135), SITE(17661), t27594, uint32_t(3)); }); });
}
// function 69251
Value w1878(const Call& c) { (void)c;   const Value S44_18785 = c.fn->held_()[0];  Value a2_18789 = c[0]; Value i_18790 = c[1]; 
return ({ const Value t29412 = a2_18789; ({ const Value t29413[] = {add(Value((num(get(S44_18785, NM(7), SITE(18854))) - 2.2)), i_18790), get(S44_18785, NM(493), SITE(18855))}; invoke(t29412, NM(1131), SITE(18856), t29413, uint32_t(2)); }); });
}
// function 69253
Value w1879(const Call& c) { (void)c;     Value a2_18791 = c[0]; 
return Value(({ const double t29414 = 1.0; set(a2_18791, NM(370), Value(t29414), SITE(18857)); t29414; }));
}
// function 69339
static Sleeper g1899(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18829 = c.fn->held_()[0]; const Value b_18831 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29612 = S44_18829; ({ const Value t29613[] = {Value(1.6)}; invoke(t29612, NM(1074), SITE(18987), t29613, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29614 = b_18831; ({ const Value t29615[] = {Value((-1.0))}; invoke(t29614, NM(143), SITE(18988), t29615, uint32_t(1)); }); })});
co_return undefined;
}
Value w1899(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1899(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 69404
Value f1909(Value name_18853, Value x_18854, Value z_18855, double w_18856, double d_18857, Value o_18858, Value l_18851) { 
return ({ const Value t29687 = l_18851; ({ const Value t29688[] = {({ Obj* t29689 = object(6); t29689->put(NM(91), name_18853); t29689->put(NM(7), x_18854); t29689->put(NM(493), z_18855); t29689->put(NM(4), Value(w_18856)); t29689->put(NM(550), Value(d_18857)); copyInto(t29689, o_18858); Value{t29689}; })}; invoke(t29687, NM(2), SITE(19041), t29688, uint32_t(1)); }); });
}
// h4 79006
Value f2074(Value q2_20613, Value w_20592, double k_20610) { Globals& G = *now_; 
return ({ const Value t33284[] = {get(w_20592, NM(492), SITE(21462)), add(Value(1830.0), q2_20613), Value(k_20610)}; call(G.hash_268, undefined, t33284, uint32_t(3)); });
}
Value w2074(const Call& c) { (void)c; const Value w_20592 = c.fn->held_()[0]; const double k_20610 = num(c.fn->held_()[1]); return Value(f2074(c[0], w_20592, k_20610)); }
// shape12 79168
Value f2091(Value l_20703, Value c2_20645) { 
return ({ const Value t33627 = l_20703; ({ const Value t33628[] = {Value(function(w2092, "", 2, {c2_20645}, 2))}; invoke(t33627, NM(21), SITE(21602), t33628, uint32_t(1)); }); });
}
// solid3 80131
Value f2170(Value z_21305, Value k_21306, double a2_21307, double W9_21308, Value on14_21309, double w_21310, Value parts5_21280, Value c2_21252, Value M7_21265, Value bare6_21278, Value Q6_21264, Value PX_21253, Value PY_21254, Value H7_21270, Value X0_21266, Value dX_21268, Value css12_21256, Value smear_21261, Value A_3_21279, Value mixc18_21257, Value WHITE36_21259, Value L5_21258, Value BLACK23_21260, Value white2_21275) { Globals& G = *now_; if (missing(w_21310)) w_21310 = 1.0; 
for (Walk t34489(parts5_21280); t34489.next();) { Value q2_21311 = t34489.now();
{
if (equal(get(get(q2_21311, NM(152), SITE(22198)), NM(83), SITE(22199)), TX(42))) {
continue;
}
Value l_21312 = ({ Value t34490 = get(q2_21311, NM(60), SITE(22200)); f2169(w_21310, t34490, get(q2_21311, NM(129), SITE(22201)), smear_21261, A_3_21279); });
Value from4_21313 = get(q2_21311, NM(60), SITE(22202)); Box* any2_21314 = box(Value(false));
(void)({ const Value t34491 = c2_21252; invoke(t34491, NM(119), SITE(22203), nullptr, uint32_t(0)); });
for (Walk t34492(({ Arr* t34494 = array(2); spread(t34494, l_21312); t34494->push(listed({get(q2_21311, NM(129), SITE(22204)), get(q2_21311, NM(129), SITE(22205))})); Value{t34494}; })); t34492.next();) { const Value t34493 = listOf(t34492.now()); Value g0_21315 = element(t34493, 0.0); Value g1_21316 = element(t34493, 1.0);
{
if (less(g0_21315, add(from4_21313, Value(0.05)), 1)) {
{
Box* pen7_21317 = box(Value(false));
double i0_21319 = (std::floor(((num(from4_21313) - num(X0_21266)) / num(dX_21268))) + 1.0); double i1_21320 = (std::ceil(((num(g0_21315) - num(X0_21266)) / num(dX_21268))) - 1.0);
(void)({ Value t34496 = from4_21313; f2171(t34496, ({ const Value t34495[] = {Value((i0_21319 - 1.0)), Value(0.0), M7_21265}; call(G.clamp11_2547, undefined, t34495, uint32_t(3)); }), M7_21265, bare6_21278, on14_21309, Q6_21264, pen7_21317, z_21305, PX_21253, PY_21254, H7_21270, c2_21252, any2_21314); });
{ double i_21326 = i0_21319;
for (; (i_21326 <= i1_21320); (i_21326 = (i_21326 + 1.0))) {
(void)({ Value t34498 = add(X0_21266, Value((i_21326 * num(dX_21268)))); f2171(t34498, Value(i_21326), M7_21265, bare6_21278, on14_21309, Q6_21264, pen7_21317, z_21305, PX_21253, PY_21254, H7_21270, c2_21252, any2_21314); });
} }
(void)f2171(g0_21315, ({ const Value t34499[] = {Value((i1_21320 + 1.0)), Value(0.0), M7_21265}; call(G.clamp11_2547, undefined, t34499, uint32_t(3)); }), M7_21265, bare6_21278, on14_21309, Q6_21264, pen7_21317, z_21305, PX_21253, PY_21254, H7_21270, c2_21252, any2_21314);
}
}
(void)(from4_21313 = Value(Jmax(num(from4_21313), num(g1_21316))));
}
}
if (!truthy(any2_21314->v)) {
continue;
}
(void)({ const Value t34501 = ({ const Value t34500[] = {f2166(k_21306, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275), Value((a2_21307 * f2168(get(get(q2_21311, NM(152), SITE(22206)), NM(193), SITE(22207)))))}; call(css12_21256, undefined, t34500, uint32_t(2)); }); set(c2_21252, NM(289), t34501, SITE(22208)); t34501; });
(void)({ const double t34502 = W9_21308; set(c2_21252, NM(290), Value(t34502), SITE(22209)); t34502; });
(void)({ const Value t34503 = c2_21252; invoke(t34503, NM(291), SITE(22210), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mul3 80881
Value f2250(Value k_21830, double s2_21831, Value b__21690, Value bare6_21698) { 
return listed({Value(({ double t35456 = ({ double t35455 = (num(b__21690) * s2_21831); (t35455 * num(element(bare6_21698, 0.0))); }); (t35456 * num(element(k_21830, 0.0))); })), Value(({ double t35458 = ({ double t35457 = (num(b__21690) * s2_21831); (t35457 * num(element(bare6_21698, 1.0))); }); (t35458 * num(element(k_21830, 1.0))); })), Value(({ double t35460 = ({ double t35459 = (num(b__21690) * s2_21831); (t35459 * num(element(bare6_21698, 2.0))); }); (t35460 * num(element(k_21830, 2.0))); }))});
}
// headland 83631
Value f2353(double n3_23058, Value z_23059, double dx_23060, double i0_23061, double N8_23062, Value x02_23063, Box* B14_22294, Box* Y_22293, Value RIM3_22297, Box* RG_22139, Box* ra_22178, Box* rb_22179, Value world_22127, Box* c2_22125, Box* SP_22228, Box* airy2_22224, Box* time_22140, Box* L5_22183, Box* f3_22146, Box* dz_22138, Box* tone3_22226, Box* rock3_22220, Value J4_22295, Box* ground8_22219, Value st6_22128, Box* here3_22153) { 
double m3_23064 = (num(f3_22146->v) / num(add(z_23059, dz_22138->v))); Value r4_23065 = f2609(z_23059, rock3_22220->v, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153);
double a2_23066 = (-1.0);
{ double i_23086 = 0.0;
for (; (i_23086 <= N8_23062); (i_23086 = (i_23086 + 1.0))) {
{
bool on14_23087 = (((i_23086 < N8_23062) && (({ Value t38659 = element(B14_22294->v, i_23086); (num(t38659) - num(element(Y_22293->v, i_23086))); }) > 3.0)) && !truthy(element(J4_22295, i_23086)));
if ((on14_23087 && (a2_23066 < 0.0))) {
(void)(a2_23066 = i_23086);
}
if ((!on14_23087 && (a2_23066 >= 0.0))) {
{
(void)({ double t38660 = a2_23066; f2354(t38660, (i_23086 - 1.0), m3_23064, B14_22294, Y_22293, RIM3_22297, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061, c2_22125, x02_23063, SP_22228, r4_23065, z_23059, airy2_22224, time_22140, L5_22183, st6_22128, here3_22153); });
(void)(a2_23066 = (-1.0));
}
}
}
} }
return undefined;
}
// footOf2 83870
Value f2379(double n3_23226, double dx_23227, double X_23228, double a2_23229, double b_23230, Box* land2_22143, Box* f3_22146, Value rill_22207) { 
Value R6_23231 = element(get(land2_22143->v, NM(855), SITE(24807)), n3_23226);
double low9_23232 = 1000000000.0;
{ double i_23233 = std::floor(((X_23228 + a2_23229) / dx_23227)); double e_23234 = std::ceil(((X_23228 + b_23230) / dx_23227)); double q2_23235 = Jmax(1.0, std::floor(((e_23234 - i_23233) / 8.0)));
for (; ; (void)(i_23233 = Jmin(e_23234, (i_23233 + q2_23235)))) {
{
Value k2_23236 = ({ const Value t39049 = land2_22143->v; ({ const Value t39050[] = {Value(n3_23226), f3_22146->v, Value(i_23233)}; invoke(t39049, NM(1498), SITE(24808), t39050, uint32_t(3)); }); });
(void)(low9_23232 = ({ double t39053 = low9_23232; Jmin(t39053, num((truthy(element(get(R6_23231, NM(724), SITE(24811)), k2_23236)) ? Value(({ Value t39052 = element(get(R6_23231, NM(140), SITE(24809)), k2_23236); Jmax(num(t39052), num(add(({ const Value t39051 = rill_22207; truthy(t39051) ? t39051 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23231, NM(140), SITE(24810)), k2_23236)))); }));
if ((i_23233 >= e_23234)) {
return Value(low9_23232);
}
}
} }
return undefined;
}
// function 88568
Value w2764(const Call& c) { (void)c;     Value q2_25567 = c[0]; 
return Value(equal(get(q2_25567, NM(83), SITE(28227)), TX(492)));
}
// P15 88591
Value f2771(Value K2_25554, Value x_25590, Value y_25591, double m3_25560, Value r4_25587) { Globals& G = *now_; 
return f477(K2_25554, made(SHAPE(88), {x_25590, y_25591, Value(m3_25560), ({ const Value t44527[] = {K2_25554}; call(G.near_1192, undefined, t44527, uint32_t(1)); }), get(K2_25554, NM(190), SITE(28235)), r4_25587}), undefined);
}
// r4 91913
Value f2858(double q3_26208, Value sd_26191, Box* j_26198, Value n3_26180) { Globals& G = *now_; 
return ({ const Value t45782[] = {sd_26191, Value((1795.0 + q3_26208)), j_26198->v, n3_26180}; call(G.hash_268, undefined, t45782, uint32_t(4)); });
}
// hut4 92063
Value f2871(Value K2_26335, Value x_26336, Value y_26337, Value m3_26338, Value o_26339) { Globals& G = *now_; 
const Value t45975 = K2_26335; needObject(t45975); Value c2_26340 = get(t45975, NM(186), SITE(29124)); Value css12_26341 = get(t45975, NM(555), SITE(29125)); Value mixc18_26342 = get(t45975, NM(556), SITE(29126)); Value L5_26343 = get(t45975, NM(207), SITE(29127)); Value R6_26345 = get(({ const Value t45976 = get(K2_26335, NM(500), SITE(29128)); ({ const Value t45977[] = {get(o_26339, NM(477), SITE(29129)), Value(12.0)}; invoke(t45976, NM(81), SITE(29130), t45977, uint32_t(2)); }); }), NM(650), SITE(29131));
(void)({ const Value t45982 = ({ const Value t45978[] = {({ const Value t45979[] = {get(K2_26335, NM(49), SITE(29132)), get(L5_26343, NM(579), SITE(29133)), ({ const Value t45980 = K2_26335; ({ const Value t45981[] = {get(o_26339, NM(493), SITE(29134))}; invoke(t45980, NM(589), SITE(29135), t45981, uint32_t(1)); }); })}; call(mixc18_26342, undefined, t45979, uint32_t(3)); }), Value(0.5)}; call(css12_26341, undefined, t45978, uint32_t(2)); }); set(c2_26340, NM(289), t45982, SITE(29136)); t45982; });
(void)({ const double t45983 = 0.7; set(c2_26340, NM(290), Value(t45983), SITE(29137)); t45983; });
Value W9_26351 = undefined;
if ((equal(R6_26345, TX(2103)) || equal(R6_26345, TX(52)))) {
{
(void)(W9_26351 = Value((15.0 + (5.0 * num(f2872(2.0, K2_26335, o_26339))))));
bool two11_26360 = less(f2872(3.0, K2_26335, o_26339), Value(0.5), 0); double H7_26361 = (two11_26360 ? 5.8 : 3.0); Value wall6_26362 = ({ Value t45984 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t45984, double(i32((num(f2872(4.0, K2_26335, o_26339)) * 4.0)) | i32(0.0))); }); Value tile2_26363 = ({ Value t45985 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t45985, double(i32((num(f2872(5.0, K2_26335, o_26339)) * 3.0)) | i32(0.0))); });
(void)({ Value t45986 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26361)}), listed({W9_26351, Value(H7_26361)}), listed({W9_26351, Value((-1.0))})}); f2877(t45986, f2873(wall6_26362, css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t45987 = listed({listed({Value((-0.7)), Value(H7_26361)}), listed({Value(2.4), Value((H7_26361 + 2.0))}), listed({Value((num(W9_26351) - 2.4)), Value((H7_26361 + 2.0))}), listed({add(W9_26351, Value(0.7)), Value(H7_26361)})}); f2877(t45987, f2874(tile2_26363, K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
if (two11_26360) {
{
(void)({ Value t45988 = listed({listed({W9_26351, Value((-1.0))}), listed({W9_26351, Value(2.8)}), listed({add(W9_26351, Value(6.0)), Value(2.8)}), listed({add(W9_26351, Value(6.0)), Value((-1.0))})}); f2877(t45988, f2873(wall6_26362, css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t45989 = listed({listed({W9_26351, Value(2.8)}), listed({W9_26351, Value(4.2)}), listed({add(W9_26351, Value(5.0)), Value(4.2)}), listed({add(W9_26351, Value(6.6)), Value(2.8)})}); f2877(t45989, f2874(tile2_26363, K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
}
}
(void)({ Value t45990 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26351, Value(9.0)), Value(1.2)}), listed({add(W9_26351, Value(9.0)), Value((-1.0))})}); f2877(t45990, f2873(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
}
} else {
if ((equal(R6_26345, TX(2104)) || equal(R6_26345, TX(2105)))) {
{
(void)(W9_26351 = Value((9.0 + (4.0 * num(f2872(2.0, K2_26335, o_26339))))));
Value log_26364 = ({ Value t45991 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t45991, double(i32((num(f2872(3.0, K2_26335, o_26339)) * 3.0)) | i32(0.0))); });
(void)({ Value t45992 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26351) / 2.0)), Value((3.0 + (num(W9_26351) * 0.42)))}), listed({W9_26351, Value(3.0)}), listed({W9_26351, Value((-1.0))})}); f2877(t45992, f2873(log_26364, css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t45993 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26351) / 2.0)), Value((3.9 + (num(W9_26351) * 0.42)))}), listed({add(W9_26351, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26351) / 2.0)), Value((3.0 + (num(W9_26351) * 0.42)))})}); f2877(t45993, f2874(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t45994 = listed({listed({Value((num(W9_26351) * 0.68)), Value(4.0)}), listed({Value((num(W9_26351) * 0.68)), Value((4.6 + (num(W9_26351) * 0.34)))}), listed({Value((num(W9_26351) * 0.8)), Value((4.6 + (num(W9_26351) * 0.34)))}), listed({Value((num(W9_26351) * 0.8)), Value(4.0)})}); f2877(t45994, f2873(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
}
} else {
if (equal(R6_26345, TX(2106))) {
{
(void)(W9_26351 = Value((12.0 + (3.0 * num(f2872(2.0, K2_26335, o_26339))))));
(void)({ Value t45996 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26351, Value(3.4)}), listed({W9_26351, Value((-0.6))})}); f2877(t45996, f2873(({ Value t45995 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t45995, double(i32((num(f2872(3.0, K2_26335, o_26339)) * 3.0)) | i32(0.0))); }), css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t45998 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26351) - 2.0)), Value(6.0)}), listed({add(W9_26351, Value(0.6)), Value(3.3)})}); f2877(t45998, f2874(({ Value t45997 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t45997, double(i32((num(f2872(4.0, K2_26335, o_26339)) * 3.0)) | i32(0.0))); }), K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
if (less(f2872(5.0, K2_26335, o_26339), Value(0.7), 0)) {
{
(void)({ Value t45999 = listed({listed({add(W9_26351, Value(5.0)), Value((-0.6))}), listed({add(W9_26351, Value(5.0)), Value(5.0)}), listed({add(W9_26351, Value(11.0)), Value(8.6)}), listed({add(W9_26351, Value(17.0)), Value(5.0)}), listed({add(W9_26351, Value(17.0)), Value((-0.6))})}); f2877(t45999, f2873((less(f2872(6.0, K2_26335, o_26339), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t46000 = listed({listed({add(W9_26351, Value(4.4)), Value(4.7)}), listed({add(W9_26351, Value(11.0)), Value(9.2)}), listed({add(W9_26351, Value(17.6)), Value(4.7)}), listed({add(W9_26351, Value(11.0)), Value(8.4)})}); f2877(t46000, f2874(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
}
}
}
} else {
if (equal(R6_26345, TX(2107))) {
{
(void)(W9_26351 = Value((7.0 + (3.0 * num(f2872(2.0, K2_26335, o_26339))))));
Value wall6_26365 = ({ Value t46001 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t46001, double(i32((num(f2872(3.0, K2_26335, o_26339)) * 4.0)) | i32(0.0))); });
(void)({ Value t46002 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26351) / 2.0)), Value(5.2)}), listed({W9_26351, Value(3.0)}), listed({W9_26351, Value((-2.0))})}); f2877(t46002, f2873(wall6_26365, css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t46003 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26351) / 2.0)), Value(5.7)}), listed({add(W9_26351, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26351) / 2.0)), Value(5.1)})}); f2877(t46003, f2874(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
}
} else {
{
(void)(W9_26351 = Value((12.0 + (5.0 * num(f2872(2.0, K2_26335, o_26339))))));
(void)({ Value t46005 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26351, Value(2.7)}), listed({W9_26351, Value((-0.6))})}); f2877(t46005, f2873(({ Value t46004 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t46004, double(i32((num(f2872(3.0, K2_26335, o_26339)) * 3.0)) | i32(0.0))); }), css12_26341, mixc18_26342, K2_26335, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
(void)({ Value t46007 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26351) - 1.0)), Value(3.6)}), listed({add(W9_26351, Value(0.5)), Value(2.7)})}); f2877(t46007, f2874(({ Value t46006 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t46006, double(i32((num(f2872(4.0, K2_26335, o_26339)) * 2.0)) | i32(0.0))); }), K2_26335, css12_26341, mixc18_26342, o_26339, L5_26343), c2_26340, o_26339, x_26336, m3_26338, y_26337); });
}
}
}
}
}
if (less(get(o_26339, NM(66), SITE(29138)), Value(0.01), 1)) {
{
Value s2_26366 = ({ const Value t46008[] = {Value((1.4 * num(m3_26338))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t46008, uint32_t(3)); });
(void)({ const Value t46010 = ({ const Value t46009[] = {G.WARM4_1157, get(o_26339, NM(66), SITE(29139))}; call(css12_26341, undefined, t46009, uint32_t(2)); }); set(c2_26340, NM(27), t46010, SITE(29140)); t46010; });
(void)({ const Value t46011 = c2_26340; ({ const Value t46012[] = {f2875(Value((num(W9_26351) * 0.2)), x_26336, m3_26338), Value(f2876(Value(2.2), y_26337, m3_26338)), s2_26366, s2_26366}; invoke(t46011, NM(46), SITE(29141), t46012, uint32_t(4)); }); });
if (less(f2872(8.0, K2_26335, o_26339), Value(0.6), 0)) {
(void)({ const Value t46013 = c2_26340; ({ const Value t46014[] = {f2875(Value((num(W9_26351) * 0.6)), x_26336, m3_26338), Value(f2876(Value(2.2), y_26337, m3_26338)), s2_26366, s2_26366}; invoke(t46013, NM(46), SITE(29142), t46014, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2871(const Call& c) { (void)c;  return Value(f2871(c[0], c[1], c[2], c[3], c[4])); }
// r4 97183
Value f2966(Value n3_26989, Value sd_26961, Value zr_26958, Box* g_26980) { Globals& G = *now_; 
return ({ const Value t47477[] = {sd_26961, ({ Value t47478 = add(Value(1920.0), n3_26989); add(t47478, Value(Jmod(num(zr_26958), 97.0))); }), g_26980->v}; call(G.hash_268, undefined, t47477, uint32_t(3)); });
}
Value w2966(const Call& c) { (void)c; const Value sd_26961 = c.fn->held_()[0]; const Value zr_26958 = c.fn->held_()[1]; Box* g_26980 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2966(c[0], sd_26961, zr_26958, g_26980)); }
// h4 97219
double f2978(Value X_27034, Value K2_27011) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47584[] = {get(get(K2_27011, NM(500), SITE(30078)), NM(492), SITE(30079)), Value(1931.0), Value((num(X_27034) / 300.0))}; call(G.noise_269, undefined, t47584, uint32_t(3)); }))));
}
// function 99615
Value w3028(const Call& c) { Globals& G = *now_; (void)c;   const double X_27340 = num(c.fn->held_()[0]);  Value q2_27345 = c[0]; 
return Value(((equal(get(q2_27345, NM(83), SITE(30449)), TX(616)) && less(get(q2_27345, NM(493), SITE(30450)), Value(90.0), 0)) && ({ double t48268 = std::fabs(((X_27340 + 5.0) - num(get(q2_27345, NM(103), SITE(30451))))); less(Value(t48268), add(({ const Value t48267 = ({ Value t48266 = G.ROOM6_3140; element(t48266, get(q2_27345, NM(478), SITE(30452))); }); !t48267.none() ? t48267 : Value(16.0); }), Value(5.0)), 0); })));
}
// wall2 101550
Value f3126(Value K2_28148, Value z_28149, Value i0_28150, Value N8_28151, Value x02_28152, Value dx_28153, Value SP_28154, Value Y_28155) { Globals& G = *now_; 
const Value t49890 = K2_28148; needObject(t49890); Value c2_28156 = get(t49890, NM(186), SITE(31452)); Value L5_28157 = get(t49890, NM(207), SITE(31453)); Value css12_28158 = get(t49890, NM(555), SITE(31454)); Value mixc18_28159 = get(t49890, NM(556), SITE(31455)); Value tone3_28160 = get(t49890, NM(372), SITE(31456)); Value world_28161 = get(t49890, NM(500), SITE(31457)); Value sd_28162 = add(get(world_28161, NM(492), SITE(31458)), z_28149); double m3_28163 = ({ Value t49891 = get(K2_28148, NM(116), SITE(31459)); (num(t49891) / num(add(z_28149, get(K2_28148, NM(587), SITE(31460))))); }); bool deepRow_28164 = less(z_28149, Value(100.0), 1); double G23_28165 = (deepRow_28164 ? 7.5 : (less(z_28149, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_28166 = (deepRow_28164 ? listed({Value(9.0), Value(8.5)}) : (less(z_28149, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_28167 = Value(array()); Value share9_28168 = ({ const Value t49893 = get(K2_28148, NM(104), SITE(31463)); Value t49892 = get(t49893, NM(1686), SITE(31461)); if (!truthy(t49892)) { t49892 = construct(global(NM(679), SITE(31464)), nullptr, uint32_t(0)); set(t49893, NM(1686), t49892, SITE(31462)); } t49892; }); Value block8_28169 = ({ const Value t49896 = ({ const Value t49894 = get(K2_28148, NM(450), SITE(31465)); ({ const Value t49895[] = {Value(function(w3127, "", 1, {z_28149}, 2))}; invoke(t49894, NM(70), SITE(31466), t49895, uint32_t(1)); }); }); ({ const Value t49897[] = {Value(function(w3128, "", 1, {}, 2))}; invoke(t49896, NM(16), SITE(31467), t49897, uint32_t(1)); }); });
{ double k_28178 = (std::floor(((num(i0_28150) * num(dx_28153)) / G23_28165)) - 1.0);
for (; ({ double t49899 = k_28178; (t49899 <= (std::ceil(((num(add(i0_28150, N8_28151)) * num(dx_28153)) / G23_28165)) + 1.0)); }); (k_28178 = (k_28178 + 1.0))) {
{
double X_28179 = (k_28178 * G23_28165); Value key7_28180 = add(add(Value(k_28178), TX(115)), z_28149);
Value h4_28181 = ({ const Value t49900 = share9_28168; ({ const Value t49901[] = {key7_28180}; invoke(t49900, NM(75), SITE(31468), t49901, uint32_t(1)); }); });
if (({ Value t49902 = h4_28181; equal(t49902, ({ 0.0; undefined; })); })) {
{
Value a2_28182 = ({ const Value t49903 = world_28161; ({ const Value t49904[] = {Value(X_28179), Value(function(w3129, "", 1, {}, 2))}; invoke(t49903, NM(267), SITE(31469), t49904, uint32_t(2)); }); }); double g2_28183 = ({ double t49907 = (num(({ const Value t49905[] = {sd_28162, Value(1940.0), Value((X_28179 / 150.0))}; call(G.noise_269, undefined, t49905, uint32_t(3)); })) * 0.9); (t49907 + (num(({ const Value t49906[] = {sd_28162, Value(1941.0), Value((X_28179 / 47.0))}; call(G.noise_269, undefined, t49906, uint32_t(3)); })) * 0.4)); });
(void)(h4_28181 = Value((less(a2_28182, Value(0.05), 0) ? 0.0 : ({ double t49921 = ({ double t49917 = ({ Value t49912 = ({ const Value t49908[] = {Value(g2_28183), Value((0.62 - (1.25 * num(a2_28182)))), Value((0.95 - (1.25 * num(a2_28182))))}; call(G.ease_267, undefined, t49908, uint32_t(3)); }); (num(t49912) * num(({ const Value t49909[] = {({ const Value t49910 = get(K2_28148, NM(104), SITE(31470)); ({ const Value t49911[] = {Value(X_28179), z_28149}; invoke(t49910, NM(137), SITE(31471), t49911, uint32_t(2)); }); })}; call(G.clamp4_264, undefined, t49909, uint32_t(1)); }))); }); (t49917 * ((less(({ const Value t49913 = get(K2_28148, NM(104), SITE(31472)); ({ const Value t49914[] = {Value(X_28179), z_28149}; invoke(t49913, NM(599), SITE(31473), t49914, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t49915 = get(K2_28148, NM(104), SITE(31474)); ({ const Value t49916[] = {Value(X_28179), z_28149}; invoke(t49915, NM(81), SITE(31475), t49916, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t49921 * num(({ Value t49920 = element(tall2_28166, 0.0); add(t49920, Value(({ Value t49919 = element(tall2_28166, 1.0); (num(t49919) * num(({ const Value t49918[] = {sd_28162, Value(1942.0), Value(k_28178)}; call(G.hash_268, undefined, t49918, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_28168, NM(111), SITE(31476)), Value(4000.0), 1)) {
(void)({ const Value t49922 = share9_28168; invoke(t49922, NM(530), SITE(31477), nullptr, uint32_t(0)); });
}
(void)({ const Value t49923 = share9_28168; ({ const Value t49924[] = {key7_28180, h4_28181}; invoke(t49923, NM(76), SITE(31478), t49924, uint32_t(2)); }); });
}
}
for (Walk t49925(block8_28169); t49925.next();) { const Value t49926 = listOf(t49925.now()); Value p_28185 = element(t49926, 0.0); Value q2_28186 = element(t49926, 1.0);
{
double e_28187 = ({ double t49927 = (num(p_28185) - X_28179); Jmax(t49927, (X_28179 - num(q2_28186))); });
if ((e_28187 < 26.0)) {
(void)(h4_28181 = Value(({ Value t49929 = h4_28181; (num(t49929) * num(({ const Value t49928[] = {Value((e_28187 / 26.0))}; call(G.clamp4_264, undefined, t49928, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t49930 = l_28167; ({ const Value t49931[] = {listed({({ const Value t49932 = K2_28148; ({ const Value t49933[] = {Value(X_28179), z_28149}; invoke(t49932, NM(592), SITE(31479), t49933, uint32_t(2)); }); }), element(Y_28155, ({ const Value t49934[] = {Value((Jround((X_28179 / num(dx_28153))) - num(i0_28150))), Value(0.0), Value((num(N8_28151) - 1.0))}; call(G.clamp4_264, undefined, t49934, uint32_t(3)); })), h4_28181, Value(k_28178)})}; invoke(t49930, NM(2), SITE(31480), t49931, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t49935 = l_28167; ({ const Value t49936[] = {Value(function(w3130, "", 1, {tall2_28166}, 2))}; invoke(t49935, NM(73), SITE(31481), t49936, uint32_t(1)); }); }))) {
return undefined;
}
double W9_28170 = (G23_28165 * m3_28163); Value leaf4_28171 = ({ const Value t49937[] = {({ const Value t49938[] = {z_28149, ({ const Value t49939 = L5_28157; ({ const Value t49940[] = {(deepRow_28164 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_28149, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t49939, NM(193), SITE(31482), t49940, uint32_t(1)); }); })}; call(tone3_28160, undefined, t49938, uint32_t(2)); }), get(L5_28157, NM(104), SITE(31483)), Value((0.12 + (0.4 * (1.0 - num(get(L5_28157, NM(576), SITE(31484)))))))}; call(mixc18_28159, undefined, t49937, uint32_t(3)); }); Value deep4_28172 = ({ const Value t49941[] = {leaf4_28171, ({ const Value t49942[] = {get(L5_28157, NM(104), SITE(31485)), G.BLACK12_3178, Value(0.3)}; call(mixc18_28159, undefined, t49942, uint32_t(3)); }), Value(0.48)}; call(mixc18_28159, undefined, t49941, uint32_t(3)); }); double ys_28173 = num(({ const Value t49943 = global(NM(14), SITE(31486)); ({ Arr* t49944 = array(1); spread(t49944, ({ const Value t49945 = l_28167; ({ const Value t49946[] = {Value(function(w3131, "", 1, {Value(m3_28163)}, 2))}; invoke(t49945, NM(16), SITE(31487), t49946, uint32_t(1)); }); })); const Value t49944r = invoke(t49943, NM(134), SITE(31488), t49944->a, uint32_t(t49944->n)); keep(t49944); t49944r; }); })); Value g_28174 = ({ const Value t49947 = c2_28156; ({ const Value t49948[] = {Value(0.0), Value(ys_28173), Value(0.0), ({ const Value t49949 = global(NM(14), SITE(31489)); ({ Arr* t49950 = array(1); spread(t49950, ({ const Value t49951 = l_28167; ({ const Value t49952[] = {Value(function(w3132, "", 1, {}, 2))}; invoke(t49951, NM(16), SITE(31490), t49952, uint32_t(1)); }); })); const Value t49950r = invoke(t49949, NM(130), SITE(31491), t49950->a, uint32_t(t49950->n)); keep(t49950); t49950r; }); })}; invoke(t49947, NM(301), SITE(31492), t49948, uint32_t(4)); }); });
(void)({ const Value t49953 = g_28174; ({ const Value t49954[] = {Value(0.0), ({ const Value t49955[] = {leaf4_28171}; call(css12_28158, undefined, t49955, uint32_t(1)); })}; invoke(t49953, NM(45), SITE(31493), t49954, uint32_t(2)); }); });
(void)({ const Value t49956 = g_28174; ({ const Value t49957[] = {Value(0.45), ({ const Value t49958[] = {({ const Value t49959[] = {leaf4_28171, deep4_28172, Value(0.4)}; call(mixc18_28159, undefined, t49959, uint32_t(3)); })}; call(css12_28158, undefined, t49958, uint32_t(1)); })}; invoke(t49956, NM(45), SITE(31494), t49957, uint32_t(2)); }); });
(void)({ const Value t49960 = g_28174; ({ const Value t49961[] = {Value(1.0), ({ const Value t49962[] = {deep4_28172}; call(css12_28158, undefined, t49962, uint32_t(1)); })}; invoke(t49960, NM(45), SITE(31495), t49961, uint32_t(2)); }); });

(void)({ const Value t49963 = c2_28156; invoke(t49963, NM(119), SITE(31496), nullptr, uint32_t(0)); });
for (Walk t49964(l_28167); t49964.next();) { const Value t49965 = listOf(t49964.now()); Value x_28192 = element(t49965, 0.0); Value y_28193 = element(t49965, 1.0); Value h4_28194 = element(t49965, 2.0); Value k_28195 = element(t49965, 3.0);
{
if (((less(h4_28194, Value((num(element(tall2_28166, 0.0)) * 0.5)), 0) || less(x_28192, Value((num(get(get(K2_28148, NM(476), SITE(31497)), NM(7), SITE(31498))) - (W9_28170 * 2.0))), 0)) || less(x_28192, add(get(K2_28148, NM(595), SITE(31499)), Value((W9_28170 * 2.0))), 1))) {
continue;
}
double b_28197 = (num(h4_28194) * m3_28163);
(void)({ const Value t49966 = c2_28156; ({ const Value t49967[] = {Value((num(x_28192) - (W9_28170 * 0.75))), add(y_28193, Value(2.0))}; invoke(t49966, NM(326), SITE(31500), t49967, uint32_t(2)); }); });
(void)({ const Value t49968 = c2_28156; ({ const Value t49969[] = {Value((num(x_28192) - (W9_28170 * 0.5))), Value((num(y_28193) - (b_28197 * 0.6)))}; invoke(t49968, NM(276), SITE(31501), t49969, uint32_t(2)); }); });
(void)({ const Value t49970 = c2_28156; ({ const Value t49971[] = {add(x_28192, Value((W9_28170 * 0.5))), Value((num(y_28193) - (b_28197 * 0.6)))}; invoke(t49970, NM(276), SITE(31502), t49971, uint32_t(2)); }); });
(void)({ const Value t49972 = c2_28156; ({ const Value t49973[] = {add(x_28192, Value((W9_28170 * 0.75))), add(y_28193, Value(2.0))}; invoke(t49972, NM(276), SITE(31503), t49973, uint32_t(2)); }); });
(void)({ const Value t49974 = c2_28156; invoke(t49974, NM(277), SITE(31504), nullptr, uint32_t(0)); });
{ double e_28199 = 0.0;
for (; (e_28199 < 3.0); (e_28199 = (e_28199 + 1.0))) {
{
double w_28200 = (W9_28170 * (0.42 + (0.4 * num(f3134(e_28199, sd_28162, k_28195))))); double v_28201 = (b_28197 * (0.16 + (0.12 * num(f3134((e_28199 + 3.0), sd_28162, k_28195))))); Value X_28202 = ({ Value t49976 = add(x_28192, Value((((e_28199 - 1.0) * W9_28170) * 0.42))); add(t49976, Value((((num(f3134((e_28199 + 6.0), sd_28162, k_28195)) - 0.5) * W9_28170) * 0.3))); }); double T6_28203 = (num(y_28193) - (b_28197 * ((e_28199 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f3134((e_28199 + 9.0), sd_28162, k_28195)))))));
(void)({ const Value t49977 = c2_28156; ({ const Value t49978[] = {add(X_28202, Value(w_28200)), Value(T6_28203)}; invoke(t49977, NM(326), SITE(31505), t49978, uint32_t(2)); }); });
(void)({ const Value t49979 = c2_28156; ({ const Value t49980[] = {X_28202, Value(T6_28203), Value(w_28200), Value(v_28201), Value(0.0), Value(0.0), Value(G.TAU41_3175)}; invoke(t49979, NM(324), SITE(31506), t49980, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49981 = g_28174; set(c2_28156, NM(27), t49981, SITE(31507)); t49981; });
(void)({ const Value t49982 = c2_28156; invoke(t49982, NM(204), SITE(31508), nullptr, uint32_t(0)); });
(void)({ const Value t49983 = c2_28156; invoke(t49983, NM(119), SITE(31509), nullptr, uint32_t(0)); });
for (Walk t49984(l_28167); t49984.next();) { Value q2_28204 = t49984.now();
{
if (((less(z_28149, Value(80.0), 0) || less(element(q2_28204, 2.0), Value(2.4), 0)) || !f3133(q2_28204, K2_28148, W9_28170))) {
continue;
}
{ Box* e_28205 = box(Value(0.0));
for (bool t49985 = false;; t49985 = true) { if (t49985) { e_28205 = box(e_28205->v); (e_28205->v = Value((num(e_28205->v) + 1.0)));
 } if (!less(e_28205->v, Value(2.0), 0)) break;
{

if (less(f3135(0.0, sd_28162, q2_28204, e_28205), Value(0.72), 1)) {
continue;
}
double w_28207 = (W9_28170 * (0.3 + (0.28 * num(f3135(1.0, sd_28162, q2_28204, e_28205))))); Value x_28208 = ({ Value t49986 = element(q2_28204, 0.0); add(t49986, Value(((num(f3135(2.0, sd_28162, q2_28204, e_28205)) - 0.5) * W9_28170))); }); double y_28209 = ({ Value t49988 = element(q2_28204, 1.0); (num(t49988) - ({ double t49987 = (num(element(q2_28204, 2.0)) * m3_28163); (t49987 * (0.24 + (0.42 * num(f3135(3.0, sd_28162, q2_28204, e_28205))))); })); });
(void)({ const Value t49989 = c2_28156; ({ const Value t49990[] = {Value((num(x_28208) - w_28207)), Value((y_28209 + (w_28207 * 0.4)))}; invoke(t49989, NM(326), SITE(31510), t49990, uint32_t(2)); }); });
(void)({ const Value t49991 = c2_28156; ({ const Value t49992[] = {Value((num(x_28208) - (w_28207 * 0.9))), Value((y_28209 - (w_28207 * 0.3))), Value((num(x_28208) - (w_28207 * 0.3))), Value((y_28209 - (w_28207 * 0.5))), add(x_28208, Value((w_28207 * 0.1))), Value((y_28209 - (w_28207 * 0.44)))}; invoke(t49991, NM(338), SITE(31511), t49992, uint32_t(6)); }); });
(void)({ const Value t49993 = c2_28156; ({ const Value t49994[] = {add(x_28208, Value((w_28207 * 0.6))), Value((y_28209 - (w_28207 * 0.4))), add(x_28208, Value(w_28207)), Value(y_28209), add(x_28208, Value(w_28207)), Value((y_28209 + (w_28207 * 0.3)))}; invoke(t49993, NM(338), SITE(31512), t49994, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t49999 = ({ const Value t49995[] = {({ const Value t49996[] = {leaf4_28171, ({ const Value t49997 = L5_28157; ({ const Value t49998[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t49997, NM(193), SITE(31513), t49998, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_28159, undefined, t49996, uint32_t(3)); }), Value(((0.5 * num(get(L5_28157, NM(576), SITE(31514)))) + 0.08))}; call(css12_28158, undefined, t49995, uint32_t(2)); }); set(c2_28156, NM(289), t49999, SITE(31515)); t49999; });
(void)({ const double t50000 = 0.9; set(c2_28156, NM(290), Value(t50000), SITE(31516)); t50000; });
(void)({ const Value t50001 = c2_28156; invoke(t50001, NM(291), SITE(31517), nullptr, uint32_t(0)); });
if (!deepRow_28164) {
return undefined;
}
(void)({ const Value t50002 = c2_28156; invoke(t50002, NM(119), SITE(31518), nullptr, uint32_t(0)); });
for (Walk t50003(l_28167); t50003.next();) { Value q2_28211 = t50003.now();
{
if (((less(element(q2_28211, 2.0), Value(6.0), 0) || !f3133(q2_28211, K2_28148, W9_28170)) || less(({ const Value t50004[] = {sd_28162, Value(1947.0), element(q2_28211, 3.0)}; call(G.hash_268, undefined, t50004, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_28212 = ({ Value t50006 = element(q2_28211, 0.0); add(t50006, Value(((num(({ const Value t50005[] = {sd_28162, Value(1948.0), element(q2_28211, 3.0)}; call(G.hash_268, undefined, t50005, uint32_t(3)); })) - 0.5) * W9_28170))); }); double w_28213 = ((0.14 + (0.2 * num(({ const Value t50007[] = {sd_28162, Value(1949.0), element(q2_28211, 3.0)}; call(G.hash_268, undefined, t50007, uint32_t(3)); })))) * m3_28163); double h4_28214 = ({ double t50009 = (num(element(q2_28211, 2.0)) * m3_28163); (t50009 * (0.42 + (0.2 * num(({ const Value t50008[] = {sd_28162, Value(1938.0), element(q2_28211, 3.0)}; call(G.hash_268, undefined, t50008, uint32_t(3)); }))))); });
(void)({ const Value t50010 = c2_28156; ({ const Value t50011[] = {Value((num(x_28212) - (w_28213 * 1.8))), add(element(q2_28211, 1.0), Value(2.0))}; invoke(t50010, NM(326), SITE(31519), t50011, uint32_t(2)); }); });
(void)({ const Value t50012 = c2_28156; ({ const Value t50013[] = {Value((num(x_28212) - (w_28213 * 0.7))), Value((num(element(q2_28211, 1.0)) - (h4_28214 * 0.3)))}; invoke(t50012, NM(276), SITE(31520), t50013, uint32_t(2)); }); });
(void)({ const Value t50014 = c2_28156; ({ const Value t50015[] = {Value((num(x_28212) - (w_28213 * 0.5))), Value((num(element(q2_28211, 1.0)) - h4_28214))}; invoke(t50014, NM(276), SITE(31521), t50015, uint32_t(2)); }); });
(void)({ const Value t50016 = c2_28156; ({ const Value t50017[] = {add(x_28212, Value((w_28213 * 0.5))), Value((num(element(q2_28211, 1.0)) - h4_28214))}; invoke(t50016, NM(276), SITE(31522), t50017, uint32_t(2)); }); });
(void)({ const Value t50018 = c2_28156; ({ const Value t50019[] = {add(x_28212, Value((w_28213 * 0.7))), Value((num(element(q2_28211, 1.0)) - (h4_28214 * 0.3)))}; invoke(t50018, NM(276), SITE(31523), t50019, uint32_t(2)); }); });
(void)({ const Value t50020 = c2_28156; ({ const Value t50021[] = {add(x_28212, Value((w_28213 * 1.8))), add(element(q2_28211, 1.0), Value(2.0))}; invoke(t50020, NM(276), SITE(31524), t50021, uint32_t(2)); }); });
}
}
(void)({ const Value t50027 = ({ const Value t50022[] = {({ const Value t50023[] = {({ const Value t50024[] = {z_28149, ({ const Value t50025 = L5_28157; ({ const Value t50026[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t50025, NM(193), SITE(31525), t50026, uint32_t(1)); }); })}; call(tone3_28160, undefined, t50024, uint32_t(2)); }), get(L5_28157, NM(104), SITE(31526)), Value((0.34 + (0.4 * (1.0 - num(get(L5_28157, NM(576), SITE(31527)))))))}; call(mixc18_28159, undefined, t50023, uint32_t(3)); }), Value(0.75)}; call(css12_28158, undefined, t50022, uint32_t(2)); }); set(c2_28156, NM(27), t50027, SITE(31528)); t50027; });
(void)({ const Value t50028 = c2_28156; invoke(t50028, NM(204), SITE(31529), nullptr, uint32_t(0)); });
(void)({ const Value t50029 = c2_28156; invoke(t50029, NM(119), SITE(31530), nullptr, uint32_t(0)); });
for (Walk t50030(l_28167); t50030.next();) { Value q2_28215 = t50030.now();
{
if ((less(element(q2_28215, 2.0), Value(5.0), 0) || !f3133(q2_28215, K2_28148, W9_28170))) {
continue;
}
{ Box* e_28216 = box(Value(0.0));
for (bool t50031 = false;; t50031 = true) { if (t50031) { e_28216 = box(e_28216->v); (e_28216->v = Value((num(e_28216->v) + 1.0)));
 } if (!less(e_28216->v, Value(2.0), 0)) break;
{

if (less(f3136(0.0, sd_28162, q2_28215, e_28216), Value(0.4), 1)) {
continue;
}
Value x_28218 = ({ Value t50032 = element(q2_28215, 0.0); add(t50032, Value(((num(f3136(1.0, sd_28162, q2_28215, e_28216)) - 0.5) * W9_28170))); }); double y_28219 = ({ Value t50034 = element(q2_28215, 1.0); (num(t50034) - ({ double t50033 = (num(element(q2_28215, 2.0)) * m3_28163); (t50033 * (0.55 + (0.2 * num(f3136(2.0, sd_28162, q2_28215, e_28216))))); })); }); double h4_28220 = ({ double t50035 = (num(element(q2_28215, 2.0)) * m3_28163); (t50035 * (0.2 + (0.3 * num(f3136(3.0, sd_28162, q2_28215, e_28216))))); });
(void)({ const Value t50036 = c2_28156; ({ const Value t50037[] = {x_28218, Value(y_28219)}; invoke(t50036, NM(326), SITE(31531), t50037, uint32_t(2)); }); });
(void)({ const Value t50038 = c2_28156; ({ const Value t50039[] = {add(x_28218, Value(1.5)), Value((y_28219 + (h4_28220 * 0.5))), add(x_28218, Value((0.8 * std::sin(num(({ double t50040 = (num(get(K2_28148, NM(502), SITE(31532))) * 0.7); add(Value(t50040), element(q2_28215, 3.0)); })))))), Value((y_28219 + h4_28220))}; invoke(t50038, NM(327), SITE(31533), t50039, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t50043 = ({ const Value t50041[] = {({ const Value t50042[] = {leaf4_28171, G.BLACK12_3178, Value(0.45)}; call(mixc18_28159, undefined, t50042, uint32_t(3)); }), Value(0.7)}; call(css12_28158, undefined, t50041, uint32_t(2)); }); set(c2_28156, NM(289), t50043, SITE(31534)); t50043; });
(void)({ const double t50044 = 0.8; set(c2_28156, NM(290), Value(t50044), SITE(31535)); t50044; });
(void)({ const Value t50045 = c2_28156; invoke(t50045, NM(291), SITE(31536), nullptr, uint32_t(0)); });
return undefined;
}
// herder 106449
Value f3273(Value K2_29452, Value X_29453, Value z_29454, Value i_29455, double dir_29456, Value walk6_29457) { Globals& G = *now_; if (missing(dir_29456)) dir_29456 = 1.0; 
double s2_29458 = (equal(walk6_29457, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29457)) * 0.06)); Value q2_29459 = ({ Value t52739 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52739, Jmod(double(i32(num(i_29455)) & i32(255.0)), 3.0)); });
(void)({ const Value t52740 = K2_29452; ({ const Value t52741[] = {X_29453, z_29454, ({ Obj* t52742 = object(5); copyInto(t52742, ({ const Value t52743 = K2_29452; ({ const Value t52744[] = {i_29455}; invoke(t52743, NM(631), SITE(32985), t52744, uint32_t(1)); }); })); t52742->put(NM(258), TX(2232)); t52742->put(NM(370), Value(dir_29456)); t52742->put(NM(496), walk6_29457); t52742->put(NM(152), Value(1.04)); Value{t52742}; })}; invoke(t52740, NM(505), SITE(32986), t52741, uint32_t(3)); }); });
Value P15_29460 = ({ const Value t52745[] = {K2_29452, X_29453, z_29454, Value(dir_29456), listed({listed({Value(((-0.24) - s2_29458)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29458)), Value(0.56)})}), q2_29459}; call(G.cloth_3327, undefined, t52745, uint32_t(6)); });
if (less(get(P15_29460, NM(302), SITE(32987)), Value(5.0), 1)) {
(void)({ const Value t52746 = P15_29460; ({ const Value t52747[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52748 = K2_29452; ({ const Value t52749[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52748, NM(555), SITE(32988), t52749, uint32_t(2)); }); }), Value(0.7)}; invoke(t52746, NM(210), SITE(32989), t52747, uint32_t(3)); }); });
}
(void)({ const Value t52750 = P15_29460; ({ const Value t52751[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52752 = K2_29452; ({ const Value t52753[] = {({ const Value t52754 = K2_29452; ({ const Value t52755[] = {({ const Value t52756 = get(K2_29452, NM(207), SITE(32990)); ({ const Value t52757[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52756, NM(193), SITE(32991), t52757, uint32_t(1)); }); }), get(get(K2_29452, NM(207), SITE(32992)), NM(104), SITE(32993)), Value(0.2)}; invoke(t52754, NM(556), SITE(32994), t52755, uint32_t(3)); }); })}; invoke(t52752, NM(555), SITE(32995), t52753, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29460, NM(302), SITE(32996))))))}; invoke(t52750, NM(210), SITE(32997), t52751, uint32_t(3)); }); });
return undefined;
}
// function 111442
Value w3312(const Call& c) { Globals& G = *now_; (void)c;   const double id_29891 = num(c.fn->held_()[0]);  Value c2_29902 = c[0]; Value dim15_29903 = c[1]; Value put7_29904 = c[2]; 
(void)({ const Value t53605[] = {G.HULL_3473, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29904, undefined, t53605, uint32_t(2)); });
(void)({ const Value t53606[] = {G.STRIPE_3474, element(G.SHADE_3429, Jmod(id_29891, 6.0)), Value(false)}; call(put7_29904, undefined, t53606, uint32_t(3)); });
return undefined;
}
// function 114130
Value w3385(const Call& c) { (void)c;     Value __30580 = c[0]; Value e_30581 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30581) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30581) * 4.0))), Value(5.1)})});
}
// function 117702
Value w3521(const Call& c) { (void)c;   const Value U2_31435 = c.fn->held_()[0]; const Value out10_31437 = c.fn->held_()[1]; const Value K2_31433 = c.fn->held_()[2]; const Value Q6_31434 = c.fn->held_()[3];  Value i_31438 = c[0]; Value r4_31439 = c[1]; 
double X_31440 = (num(add(i_31438, Value(0.5))) * 26.0);
if (!truthy(({ const Value t57212 = U2_31435; ({ const Value t57213[] = {Value(X_31440), Value(56.0), Value(16.0)}; invoke(t57212, NM(446), SITE(35690), t57213, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t57214[] = {Value(0.0)}; call(r4_31439, undefined, t57214, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t57215 = out10_31437; ({ const Value t57216[] = {listed({Value(56.0), Value(function(w3522, "", 0, {U2_31435, Value(X_31440), r4_31439}, 2))})}; invoke(t57215, NM(2), SITE(35691), t57216, uint32_t(1)); }); });
} else {
if (less(({ const Value t57217[] = {Value(0.0)}; call(r4_31439, undefined, t57217, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t57218 = out10_31437; ({ const Value t57219[] = {listed({Value(55.0), Value(function(w3523, "", 0, {r4_31439, K2_31433, Q6_31434, U2_31435, Value(X_31440), i_31438}, 2))})}; invoke(t57218, NM(2), SITE(35692), t57219, uint32_t(1)); }); });
} else {
(void)({ const Value t57220 = out10_31437; ({ const Value t57221[] = {listed({Value(55.0), Value(function(w3524, "", 0, {K2_31433, Q6_31434, U2_31435, Value(X_31440), i_31438}, 2))})}; invoke(t57220, NM(2), SITE(35693), t57221, uint32_t(1)); }); });
}
}
return undefined;
}
// function 117711
Value w3526(const Call& c) { (void)c;   const Value K2_31433 = c.fn->held_()[0]; const Value Q6_31434 = c.fn->held_()[1]; const Value U2_31435 = c.fn->held_()[2]; const double X_31443 = num(c.fn->held_()[3]); const Value r4_31442 = c.fn->held_()[4];   
return f3535(K2_31433, Q6_31434, U2_31435, Value(X_31443), ({ const Value t57232[] = {Value(3.0)}; call(r4_31442, undefined, t57232, uint32_t(1)); }));
}
// function 118574
Value w3608(const Call& c) { (void)c;   const double X_32054 = num(c.fn->held_()[0]);  Value q2_32063 = c[0]; 
return Value(((equal(get(q2_32063, NM(83), SITE(36656)), TX(54)) && (std::fabs((X_32054 - num(get(q2_32063, NM(103), SITE(36657))))) < 200.0)) || (equal(get(q2_32063, NM(83), SITE(36658)), TX(55)) && (std::fabs((X_32054 - num(get(q2_32063, NM(103), SITE(36659))))) < 120.0))));
}
// function 120574
Value w3703(const Call& c) { (void)c;   const double N8_32772 = num(c.fn->held_()[0]); const Value a2_32766 = c.fn->held_()[1]; const Value b_32767 = c.fn->held_()[2]; const double H7_32771 = num(c.fn->held_()[3]);  Value __32775 = c[0]; Value q2_32776 = c[1]; 
double u_32777 = (num(q2_32776) / (N8_32772 - 1.0));
return listed({Value(({ double t60325 = (num(a2_32766) - 0.35); (t60325 + (((num(b_32767) - num(a2_32766)) + 0.7) * u_32777)); })), Value(((H7_32771 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32777) - 1.0)), 3.0))))});
}
// pet 120745
Value f3713(Value K2_32855, Value X_32856, double z_32857, Value kind3_32858, double id_32859, Value o_32860) { Globals& G = *now_; if (missing(o_32860)) o_32860 = Value(object()); 
Value B14_32861 = element(G.BEASTS_1948, kind3_32858); Value q2_32862 = ({ const Value t60501[] = {Value(id_32859)}; call(G.coat_2055, undefined, t60501, uint32_t(1)); }); Value t_32863 = ({ const Value t60502[] = {K2_32855}; call(G.tone__3856, undefined, t60502, uint32_t(1)); }); double m3_32864 = ({ Value t60503 = get(K2_32855, NM(116), SITE(37655)); (num(t60503) / num(add(Value(z_32857), get(K2_32855, NM(587), SITE(37656))))); }); Value l_32865 = ({ const Value t60504 = element(G.COATS_2179, kind3_32858); truthy(t60504) ? t60504 : listed({TX(489)}); });
if (!truthy(({ const Value t60505[] = {B14_32861}; call(G.DRESS_2054, undefined, t60505, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60534 = get(K2_32855, NM(186), SITE(37657)); Value t60535 = ({ const Value t60506 = K2_32855; ({ const Value t60507[] = {X_32856, Value(z_32857)}; invoke(t60506, NM(592), SITE(37658), t60507, uint32_t(2)); }); }); double t60536 = ({ Value t60515 = add(({ const Value t60508 = K2_32855; ({ const Value t60509[] = {((z_32857 < 52.0) ? ({ const Value t60510 = get(K2_32855, NM(500), SITE(37659)); ({ const Value t60511[] = {X_32856}; invoke(t60510, NM(42), SITE(37660), t60511, uint32_t(1)); }); }) : ({ const Value t60512 = get(K2_32855, NM(104), SITE(37661)); ({ const Value t60513[] = {X_32856, Value(z_32857)}; invoke(t60512, NM(81), SITE(37662), t60513, uint32_t(2)); }); })), Value(z_32857)}; invoke(t60508, NM(593), SITE(37663), t60509, uint32_t(2)); }); }), Value(1.0)); (num(t60515) - (num(({ const Value t60514 = get(o_32860, NM(145), SITE(37664)); truthy(t60514) ? t60514 : Value(0.0); })) * m3_32864)); }); f1145(t60534, kind3_32858, t60535, Value(t60536), Value(m3_32864), ({ Obj* t60516 = object(8); t60516->put(NM(4), Value(0.75)); t60516->put(NM(49), ({ const Value t60517 = K2_32855; ({ const Value t60518[] = {get(K2_32855, NM(49), SITE(37665)), Value(0.7)}; invoke(t60517, NM(555), SITE(37666), t60518, uint32_t(2)); }); })); t60516->put(NM(983), Value(((num(get(K2_32855, NM(502), SITE(37667))) * 5.0) + id_32859))); copyInto(t60516, o_32860); t60516->put(NM(204), ({ const Value t60519[] = {get(q2_32862, NM(178), SITE(37668))}; call(t_32863, undefined, t60519, uint32_t(1)); })); t60516->put(NM(239), ({ const Value t60520 = K2_32855; ({ const Value t60521[] = {({ const Value t60522 = K2_32855; ({ const Value t60523[] = {({ const Value t60524 = get(K2_32855, NM(207), SITE(37669)); ({ const Value t60525[] = {({ const Value t60527 = ({ const Value t60526[] = {get(q2_32862, NM(178), SITE(37670))}; call(G.hx6_3857, undefined, t60526, uint32_t(1)); }); ({ const Value t60528[] = {Value(function(w3714, "", 1, {}, 2))}; invoke(t60527, NM(16), SITE(37671), t60528, uint32_t(1)); }); })}; invoke(t60524, NM(193), SITE(37672), t60525, uint32_t(1)); }); }), get(get(K2_32855, NM(207), SITE(37673)), NM(104), SITE(37674)), Value((0.2 * num(get(get(K2_32855, NM(207), SITE(37675)), NM(65), SITE(37676)))))}; invoke(t60522, NM(556), SITE(37677), t60523, uint32_t(3)); }); })}; invoke(t60520, NM(555), SITE(37678), t60521, uint32_t(1)); }); })); t60516->put(NM(255), ({ const Value t60529[] = {element(l_32865, Jmod(id_32859, num(lengthOf(l_32865, SITE(37679)))))}; call(t_32863, undefined, t60529, uint32_t(1)); })); t60516->put(NM(880), made(SHAPE(370), {({ const Value t60530[] = {get(q2_32862, NM(408), SITE(37680))}; call(t_32863, undefined, t60530, uint32_t(1)); }), ({ const Value t60531[] = {get(q2_32862, NM(510), SITE(37681))}; call(t_32863, undefined, t60531, uint32_t(1)); }), ({ const Value t60533 = get(q2_32862, NM(348), SITE(37682)); !truthy(t60533) ? t60533 : ({ const Value t60532[] = {get(q2_32862, NM(348), SITE(37683))}; call(t_32863, undefined, t60532, uint32_t(1)); }); })})); Value{t60516}; })); });
return undefined;
}
// flats_ 123413
Value f3852(Value K2_33976, Value P15_33977, Value a2_33978, Value w_33979, Value s2_33980, Value X_33981, Value fl_33982, Value Z7_33983) { Globals& G = *now_; if (missing(Z7_33983)) Z7_33983 = Value(G.FZ_3969); 
const Value t62864 = K2_33976; needObject(t62864); Value L5_33984 = get(t62864, NM(207), SITE(39042)); Value f3_33985 = ({ const Value t62865[] = {K2_33976}; call(G.near6_3183, undefined, t62865, uint32_t(1)); }); double h4_33987 = 2.95; double g_33988 = 3.6; double top3_33989 = (g_33988 + (num(fl_33982) * h4_33987)); Value ti_33990 = ({ Value t62866 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62866, double(i32((num(f3853(1.0, s2_33980)) * 5.0)) | i32(0.0))); }); double n3_33991 = Jmax(2.0, double(i32((num(w_33979) / 3.4)) | i32(0.0))); bool fine2_33992 = ((less(get(get(K2_33976, NM(501), SITE(39043)), NM(489), SITE(39044)), Value(0.05), 0) && less(get(L5_33984, NM(576), SITE(39045)), Value(0.4), 1)) && less(({ const Value t62867[] = {K2_33976}; call(G.hourOf_3905, undefined, t62867, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62868[] = {K2_33976, P15_33977, X_33981, a2_33978, w_33979, Value(top3_33989), Z7_33983, Value(11.0), ({ const Value t62869[] = {({ const Value t62870 = ti_33990; ({ const Value t62871[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t62870, NM(16), SITE(39046), t62871, uint32_t(1)); }); })}; call(f3_33985, undefined, t62869, uint32_t(1)); })}; call(G.flank2_3977, undefined, t62868, uint32_t(9)); });
(void)({ const Value t62872 = P15_33977; ({ const Value t62873[] = {a2_33978, Value(0.0), w_33979, Value(top3_33989), ({ const Value t62874[] = {ti_33990}; call(f3_33985, undefined, t62874, uint32_t(1)); })}; invoke(t62872, NM(476), SITE(39047), t62873, uint32_t(5)); }); });
(void)({ const Value t62875[] = {K2_33976, P15_33977, add(a2_33978, Value(0.2)), Value(g_33988), Value((num(w_33979) - 0.4)), Value((num(fl_33982) * h4_33987)), Value((n3_33991 * 2.0)), fl_33982, s2_33980, made(SHAPE(616), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3923, undefined, t62875, uint32_t(10)); });
Value rail4_33993 = ({ const Value t62876[] = {({ const Value t62877 = ti_33990; ({ const Value t62878[] = {Value(function(w3855, "", 1, {}, 2))}; invoke(t62877, NM(16), SITE(39048), t62878, uint32_t(1)); }); })}; call(f3_33985, undefined, t62876, uint32_t(1)); });
{ double e_33997 = 0.0;
for (; less(Value(e_33997), fl_33982, 0); (e_33997 = (e_33997 + 1.0))) {
{
(void)({ const Value t62880 = P15_33977; ({ const Value t62881[] = {add(a2_33978, Value(0.1)), Value(((g_33988 + (e_33997 * h4_33987)) + 0.08)), Value((num(w_33979) - 0.2)), Value(0.92), rail4_33993, Value(false)}; invoke(t62880, NM(476), SITE(39049), t62881, uint32_t(6)); }); });
if (less(get(P15_33977, NM(302), SITE(39050)), Value(5.0), 1)) {
{ double k_33998 = 0.0;
for (; (k_33998 < n3_33991); (k_33998 = (k_33998 + 1.0))) {
{
Value v_33999 = ({ const Value t62883[] = {s2_33980, Value(e_33997), Value((k_33998 + 9.0))}; call(G.hash_268, undefined, t62883, uint32_t(3)); });
if ((fine2_33992 && less(v_33999, Value(0.22), 0))) {
(void)({ const Value t62884 = P15_33977; ({ const Value t62885[] = {({ Value t62886 = add(a2_33978, Value(0.4)); add(t62886, Value(((k_33998 * num(w_33979)) / n3_33991))); }), Value(((g_33988 + (e_33997 * h4_33987)) + 0.2)), Value(((num(w_33979) / n3_33991) * 0.5)), Value(0.9), ({ const Value t62887[] = {({ const Value t62888[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_33999) * 4.5))}; call(G.pickOf3_3971, undefined, t62888, uint32_t(2)); })}; call(f3_33985, undefined, t62887, uint32_t(1)); }), Value(false)}; invoke(t62884, NM(476), SITE(39051), t62885, uint32_t(6)); }); });
} else {
if (less(v_33999, Value(0.8), 1)) {
(void)({ const Value t62889 = P15_33977; ({ const Value t62890[] = {({ Value t62891 = add(a2_33978, Value(0.3)); add(t62891, Value((((k_33998 + 0.6) * num(w_33979)) / n3_33991))); }), Value(((g_33988 + (e_33997 * h4_33987)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62892[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_33985, undefined, t62892, uint32_t(1)); }), Value(false)}; invoke(t62889, NM(476), SITE(39052), t62890, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62893 = P15_33977; ({ const Value t62894[] = {({ const Value t62897 = ({ const Value t62895 = global(NM(122), SITE(39053)); ({ const Value t62896[] = {made(SHAPE(6), {Value((n3_33991 + 1.0))}), Value(function(w3856, "", 2, {a2_33978, w_33979, Value(n3_33991), Value(g_33988), Value(top3_33989)}, 2))}; invoke(t62895, NM(123), SITE(39054), t62896, uint32_t(2)); }); }); ({ const Value t62898[] = {({ const Value t62899 = global(NM(122), SITE(39055)); ({ const Value t62900[] = {made(SHAPE(6), {fl_33982}), Value(function(w3857, "", 2, {a2_33978, Value(g_33988), Value(h4_33987), w_33979}, 2))}; invoke(t62899, NM(123), SITE(39056), t62900, uint32_t(2)); }); })}; invoke(t62897, NM(358), SITE(39057), t62898, uint32_t(1)); }); }), ({ const Value t62901[] = {K2_33976, Value(0.22)}; call(G.shade9_3924, undefined, t62901, uint32_t(2)); }), Value(0.7)}; invoke(t62893, NM(210), SITE(39058), t62894, uint32_t(3)); }); });
(void)({ const Value t62902 = P15_33977; ({ const Value t62903[] = {Value((num(a2_33978) - 0.05)), Value(top3_33989), add(w_33979, Value(0.1)), Value(0.5), ({ const Value t62904[] = {({ const Value t62905 = ti_33990; ({ const Value t62906[] = {Value(function(w3858, "", 1, {}, 2))}; invoke(t62905, NM(16), SITE(39059), t62906, uint32_t(1)); }); })}; call(f3_33985, undefined, t62904, uint32_t(1)); })}; invoke(t62902, NM(476), SITE(39060), t62903, uint32_t(5)); }); });
if (less(f3853(2.0, s2_33980), Value(0.5), 0)) {
(void)({ const Value t62907 = P15_33977; ({ const Value t62908[] = {add(a2_33978, Value((num(w_33979) * 0.3))), Value((top3_33989 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62909[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_33985, undefined, t62909, uint32_t(1)); })}; invoke(t62907, NM(476), SITE(39061), t62908, uint32_t(5)); }); });
}
if (less(f3853(3.0, s2_33980), Value(0.5), 0)) {
{
(void)({ Value t62910 = add(a2_33978, Value(0.2)); double t62911 = (num(w_33979) * 0.5); f3836(K2_33976, P15_33977, t62910, t62911, g_33988, add(s2_33980, Value(5.0)), X_33981, undefined); });
(void)({ const Value t62912 = P15_33977; ({ const Value t62913[] = {add(a2_33978, Value((num(w_33979) * 0.56))), Value(0.0), Value((num(w_33979) * 0.4)), Value((g_33988 - 0.6)), ({ const Value t62914 = K2_33976; ({ const Value t62915[] = {({ const Value t62916 = K2_33976; ({ const Value t62917[] = {({ const Value t62918 = L5_33984; ({ const Value t62919[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62918, NM(193), SITE(39062), t62919, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62920[] = {K2_33976}; call(G.eve3_3916, undefined, t62920, uint32_t(1)); }))))}; invoke(t62916, NM(556), SITE(39063), t62917, uint32_t(3)); }); })}; invoke(t62914, NM(555), SITE(39064), t62915, uint32_t(1)); }); })}; invoke(t62912, NM(476), SITE(39065), t62913, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62921 = P15_33977; ({ const Value t62922[] = {add(a2_33978, Value(0.2)), Value(0.0), Value((num(w_33979) - 0.4)), Value((g_33988 - 0.3)), ({ const Value t62923[] = {({ const Value t62924 = ti_33990; ({ const Value t62925[] = {Value(function(w3859, "", 1, {}, 2))}; invoke(t62924, NM(16), SITE(39066), t62925, uint32_t(1)); }); })}; call(f3_33985, undefined, t62923, uint32_t(1)); })}; invoke(t62921, NM(476), SITE(39067), t62922, uint32_t(5)); }); });
(void)({ const Value t62926 = P15_33977; ({ const Value t62927[] = {add(a2_33978, Value((num(w_33979) * 0.4))), Value(0.0), Value((num(w_33979) * 0.2)), Value(2.5), ({ const Value t62928 = K2_33976; ({ const Value t62929[] = {({ const Value t62930 = K2_33976; ({ const Value t62931[] = {({ const Value t62932 = L5_33984; ({ const Value t62933[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62932, NM(193), SITE(39068), t62933, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62934[] = {K2_33976}; call(G.eve3_3916, undefined, t62934, uint32_t(1)); }))))}; invoke(t62930, NM(556), SITE(39069), t62931, uint32_t(3)); }); })}; invoke(t62928, NM(555), SITE(39070), t62929, uint32_t(1)); }); })}; invoke(t62926, NM(476), SITE(39071), t62927, uint32_t(5)); }); });
{ double e_34006 = 0.0;
for (; (e_34006 < 3.0); (e_34006 = (e_34006 + 1.0))) {
(void)({ const Value t62936 = P15_33977; ({ const Value t62937[] = {({ const Value t62938[] = {Value(({ double t62939 = (num(s2_33980) * 3.0); (t62939 + e_34006); })), add(a2_33978, Value((num(w_33979) * (0.1 + (0.12 * e_34006))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t62938, uint32_t(7)); }), ({ const Value t62940[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_33985, undefined, t62940, uint32_t(1)); }), Value(false)}; invoke(t62936, NM(562), SITE(39072), t62937, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3852(const Call& c) { (void)c;  return Value(f3852(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123690
Value w3895(const Call& c) { (void)c;   const double H7_34134 = num(c.fn->held_()[0]); const Value a0_34157 = c.fn->held_()[1]; const Value b0_34158 = c.fn->held_()[2];  Value X_34192 = c[0]; 
return Value((f3885(X_34192, H7_34134, a0_34157, b0_34158) < 4.4));
}
// function 124259
Value w3948(const Call& c) { (void)c;   const double a2_34549 = num(c.fn->held_()[0]); const double w_34550 = num(c.fn->held_()[1]);  Value __34571 = c[0]; Value e_34572 = c[1]; 
return listed({listed({Value(((a2_34549 + 0.5) + ((num(e_34572) * w_34550) * 0.055))), Value(0.0)}), listed({Value(((a2_34549 + 0.62) + ((num(e_34572) * w_34550) * 0.055))), Value(1.0)})});
}
// soft9 129907
double f4132(Value A3_36159, Value i_36160, Value j_36161, Value N8_36078) { 
Value q2_36162 = element(A3_36159, i_36160); double v_36163 = ({ double t67959 = (0.5 * num(element(q2_36162, j_36161))); (t67959 + (0.25 * num(({ Value t67958 = element(q2_36162, (num(j_36161) - 1.0)); add(t67958, element(q2_36162, add(j_36161, Value(1.0)))); })))); });
if ((!truthy(i_36160) || equal(i_36160, Value((num(N8_36078) - 1.0))))) {
return v_36163;
}
Value a2_36164 = element(A3_36159, (num(i_36160) - 1.0)); Value b_36165 = element(A3_36159, add(i_36160, Value(1.0)));
return ({ double t67964 = ((0.5 * v_36163) + (0.0625 * num(({ Value t67962 = ({ Value t67961 = ({ Value t67960 = element(a2_36164, (num(j_36161) - 1.0)); add(t67960, element(a2_36164, add(j_36161, Value(1.0)))); }); add(t67961, element(b_36165, (num(j_36161) - 1.0))); }); add(t67962, element(b_36165, add(j_36161, Value(1.0)))); })))); (t67964 + (0.125 * num(({ Value t67963 = element(a2_36164, j_36161); add(t67963, element(b_36165, j_36161)); })))); });
}
// function 130048
Value w4174(const Call& c) { (void)c;   const Value S44_36272 = c.fn->held_()[0];  Value e_36294 = c[0]; Value i_36295 = c[1]; 
return element(S44_36272, i_36295);
}
// r4 130284
Value f4227(double e_36609, double key7_36592, Box* i_36593) { Globals& G = *now_; 
return ({ const Value t68642[] = {Value(key7_36592), Value((1840.0 + e_36609)), i_36593->v}; call(G.hash_268, undefined, t68642, uint32_t(3)); });
}
// lit8 132169
Value f4392(Value c2_37986, Value tint4_37949) { 
return listed({Value(({ Value t71310 = element(c2_37986, 0.0); (num(t71310) * num(element(tint4_37949, 0.0))); })), Value(({ Value t71311 = element(c2_37986, 1.0); (num(t71311) * num(element(tint4_37949, 1.0))); })), Value(({ Value t71312 = element(c2_37986, 2.0); (num(t71312) * num(element(tint4_37949, 2.0))); }))});
}
// tar5 134748
Value f4464(Value X_38569, double l_38570, Value o_38571, double w_38572, Value v_38573, Value h4_38574, double seam_38575, Value out10_38494) { if (missing(seam_38575)) seam_38575 = 0.5; 
bool whole3_38576 = (l_38570 > 9.0); double n3_38577 = (whole3_38576 ? 1.0 : ((l_38570 > 3.0) ? 3.0 : 2.0)); Value f3_38578 = listed({v_38573, Value((num(v_38573) * 0.99)), Value((num(v_38573) * 0.965))}); double e_38579 = (0.5 * (num(({ const Value t71866[] = {Value(90.0)}; call(h4_38574, undefined, t71866, uint32_t(1)); })) - 0.5)); Value at19_38580 = listed({Value(0.0)});
{ double k_38584 = 1.0;
for (; (k_38584 < n3_38577); (k_38584 = (k_38584 + 1.0))) {
(void)({ const Value t71868 = at19_38580; ({ const Value t71869[] = {Value(((l_38570 * ({ double t71871 = k_38584; (t71871 + (0.5 * (num(({ const Value t71870[] = {Value(91.0), Value(k_38584)}; call(h4_38574, undefined, t71870, uint32_t(2)); })) - 0.5))); })) / n3_38577))}; invoke(t71868, NM(2), SITE(44183), t71869, uint32_t(1)); }); });
} }
(void)({ const Value t71872 = at19_38580; ({ const Value t71873[] = {Value(l_38570)}; invoke(t71872, NM(2), SITE(44184), t71873, uint32_t(1)); }); });
Value up6_38582 = ({ const Value t71874 = at19_38580; ({ const Value t71875[] = {Value(function(w4466, "", 2, {X_38569, Value(n3_38577), Value(e_38579), o_38571, Value(whole3_38576), h4_38574, Value(w_38572)}, 2))}; invoke(t71874, NM(16), SITE(44185), t71875, uint32_t(1)); }); }); Value low9_38583 = ({ const Value t71876 = at19_38580; ({ const Value t71877[] = {Value(function(w4467, "", 2, {X_38569, Value(n3_38577), Value(e_38579), h4_38574, o_38571, Value(w_38572), Value(whole3_38576)}, 2))}; invoke(t71876, NM(16), SITE(44186), t71877, uint32_t(1)); }); });
{ double k_38591 = 0.0;
for (; (k_38591 < n3_38577); (k_38591 = (k_38591 + 1.0))) {
{
(void)({ const Value t71879 = out10_38494; ({ const Value t71880[] = {made(SHAPE(680), {listed({element(up6_38582, k_38591), element(up6_38582, (k_38591 + 1.0)), element(low9_38583, (k_38591 + 1.0)), element(low9_38583, k_38591)}), f3_38578, Value(1.0)})}; invoke(t71879, NM(2), SITE(44187), t71880, uint32_t(1)); }); });
if (!whole3_38576) {
{
(void)f4461(listed({element(up6_38582, k_38591), element(up6_38582, (k_38591 + 1.0))}), 0.06, seam_38575, 2.0, out10_38494);
(void)f4461(listed({element(low9_38583, (k_38591 + 1.0)), element(low9_38583, k_38591)}), 0.06, seam_38575, 2.0, out10_38494);
}
}
}
} }
(void)f4461(listed({element(up6_38582, n3_38577), element(low9_38583, n3_38577)}), 0.06, seam_38575, 2.0, out10_38494);
(void)f4461(listed({element(low9_38583, 0.0), element(up6_38582, 0.0)}), 0.06, seam_38575, 2.0, out10_38494);
return undefined;
}
// function 137336
Value w4578(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39521 = c.fn->held_()[0]; const double mid6_39523 = num(c.fn->held_()[1]);  Value s2_39530 = c[0]; 
return ({ const bool t73464 = (((({ Value t73456 = get(q2_39521, NM(321), SITE(45137)); less(t73456, Value((num(get(s2_39530, NM(321), SITE(45138))) - 0.35)), 1); }) && ({ Value t73457 = get(q2_39521, NM(322), SITE(45139)); less(t73457, add(get(s2_39530, NM(322), SITE(45140)), Value(0.35)), 0); })) && ({ Value t73458 = get(q2_39521, NM(368), SITE(45141)); less(t73458, Value((num(get(s2_39530, NM(368), SITE(45142))) - 0.5)), 1); })) && ({ Value t73459 = get(q2_39521, NM(369), SITE(45143)); less(t73459, add(get(s2_39530, NM(369), SITE(45144)), Value(0.25)), 0); })); !t73464 ? Value(t73464) : ({ const Value t73460[] = {get(s2_39530, NM(124), SITE(45145)), ({ const Value t73461[] = {Value(mid6_39523), add(get(s2_39530, NM(321), SITE(45146)), Value(0.02)), Value((num(get(s2_39530, NM(322), SITE(45147))) - 0.02))}; call(G.clamp4_264, undefined, t73461, uint32_t(3)); }), Value(({ double t73463 = (num(({ Value t73462 = get(q2_39521, NM(368), SITE(45148)); add(t73462, get(q2_39521, NM(369), SITE(45149))); })) / 2.0); Jmin(t73463, (num(get(s2_39530, NM(369), SITE(45150))) - 0.05)); }))}; call(G.inside10_4501, undefined, t73460, uint32_t(3)); }); });
}
// function 137753
Value w4611(const Call& c) { (void)c;     Value q2_39676 = c[0]; 
return Value((Jround((num(get(q2_39676, NM(368), SITE(45599))) * 2.0)) / 2.0));
}
// spread3 138109
Value f4706(Value free4_40092, Value T6_40093) { 
{ bool go4_40129 = true;
for (; go4_40129; ) {
{
(void)(go4_40129 = false);
for (Walk t74509(free4_40092); t74509.next();) { Value p_40130 = t74509.now();
if (truthy(({ const bool t74514 = !truthy(get(p_40130, NM(1332), SITE(46147))); !t74514 ? Value(t74514) : ({ const Value t74512 = ({ const Value t74510 = T6_40093; ({ const Value t74511[] = {p_40130}; invoke(t74510, NM(75), SITE(46148), t74511, uint32_t(1)); }); }); ({ const Value t74513[] = {Value(function(w4707, "", 1, {p_40130}, 2))}; invoke(t74512, NM(73), SITE(46149), t74513, uint32_t(1)); }); }); }))) {
(void)({ const bool t74515 = (go4_40129 = true); set(p_40130, NM(1332), Value(t74515), SITE(46150)); t74515; });
}
}
}
} }
return undefined;
}
// sheet 138498
Value w4753(const Call& c) { (void)c;   const Value at19_40415 = c.fn->held_()[0]; const Value out10_40405 = c.fn->held_()[1]; const Value off3_40407 = c.fn->held_()[2]; const Value sg_40411 = c.fn->held_()[3]; const Value cols3_40413 = c.fn->held_()[4]; const Value sc_40403 = c.fn->held_()[5]; const Value M7_40412 = c.fn->held_()[6]; const Value lots_40417 = c.fn->held_()[7]; const Value drawn2_40409 = c.fn->held_()[8]; const Value ground8_40408 = c.fn->held_()[9];  Value x_40456 = c[0]; Value b_40457 = c[1]; 
Value q2_40458 = f4746(x_40456, b_40457, off3_40407, sg_40411, cols3_40413, sc_40403, M7_40412, out10_40405);
return listed({element(q2_40458, 0.0), Value(({ Value t74934 = element(f4748(x_40456, lots_40417, drawn2_40409, ground8_40408, off3_40407, sg_40411, M7_40412, cols3_40413, sc_40403, out10_40405), 0.0); (num(t74934) - num(get(out10_40405, NM(8), SITE(46494)))); })), element(q2_40458, 1.0)});
}
// function 140060
Value w4874(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41238 = c.fn->held_()[0]; const Value A3_41233 = c.fn->held_()[1]; const Value K2_41235 = c.fn->held_()[2]; const Value tone3_41240 = c.fn->held_()[3]; const Value line10_41239 = c.fn->held_()[4]; const Value st6_41234 = c.fn->held_()[5];  Value q2_41242 = c[0]; 
const Value t76495 = listOf(({ const Value t76494 = ({ Value t76493 = G.SIZES_4598; element(t76493, get(q2_41242, NM(152), SITE(47514))); }); truthy(t76494) ? t76494 : listed({Value(1.6), Value(2.1)}); })); Value w_41243 = element(t76495, 0.0); Value h4_41244 = element(t76495, 1.0); Value X_41245 = ({ Value t76496 = get(m3_41238, NM(103), SITE(47515)); add(t76496, get(q2_41242, NM(477), SITE(47516))); }); Value k_41246 = ({ const Value t76497 = get(q2_41242, NM(111), SITE(47517)); truthy(t76497) ? t76497 : Value(1.0); }); Value H7_41247 = ({ Value t76501 = ({ const Value t76498 = get(A3_41233, NM(4), SITE(47518)); ({ const Value t76499[] = {X_41245}; invoke(t76498, NM(42), SITE(47519), t76499, uint32_t(1)); }); }); add(t76501, ({ const Value t76500 = get(q2_41242, NM(8), SITE(47520)); truthy(t76500) ? t76500 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41242, NM(152), SITE(47521)), get(q2_41242, NM(80), SITE(47522))}), X_41245, get(q2_41242, NM(171), SITE(47523)), Value(((num(w_41243) * num(k_41246)) * 1.15)), Value(((num(h4_41244) * num(k_41246)) * 1.1)), Value(0.2), H7_41247, Value(({ Value t76502 = get(q2_41242, NM(496), SITE(47524)); equal(t76502, ({ 0.0; undefined; })); })), (equal(get(q2_41242, NM(152), SITE(47527)), TX(2245)) ? Value(0.0) : ({ const Value t76503[] = {(equal(get(q2_41242, NM(152), SITE(47526)), TX(1492)) ? TX(1482) : get(q2_41242, NM(152), SITE(47525))), k_41246}; call(G.fullAt_1959, undefined, t76503, uint32_t(2)); })), X_41245, Value((30.0 - num(get(q2_41242, NM(171), SITE(47528))))), Value(function(w4875, "paint", 0, {q2_41242, K2_41235, X_41245, A3_41233, tone3_41240, line10_41239, st6_41234}, 2))});
}
// arches2 140564
Value f4936(Value sc_41673, Value L5_41674, Value at19_41675, Value out10_41676, Value q2_41677, Value V5_41678) { Globals& G = *now_; 
Value w_41679 = get(sc_41673, NM(4), SITE(48017)); double G23_41680 = 9.0; Value H7_41681 = get(G.METRO_1106, NM(227), SITE(48018)); Value S03_41682 = get(out10_41676, NM(103), SITE(48019)); Value S110_41683 = add(S03_41682, get(out10_41676, NM(85), SITE(48020))); Value list5_41684 = get(out10_41676, NM(100), SITE(48021)); double i0_41685 = std::ceil(((num(get(q2_41677, NM(60), SITE(48022))) / G23_41680) - 0.5)); double i1_41686 = (std::floor(((num(get(q2_41677, NM(129), SITE(48023))) / G23_41680) - 0.5)) + 1.0); Value F6_41688 = Value(function(w4938, "F6", 1, {}, 2)); Value B14_41689 = Value(function(w4939, "B14", 1, {F6_41688}, 2));

double x02_41691 = Jmax(num(S03_41682), (i0_41685 * G23_41680)); double x12_41692 = Jmin(num(S110_41683), (i1_41686 * G23_41680));
if (((x12_41692 - x02_41691) < 0.5)) {
return undefined;
}
Value P15_41693 = ({ const Value t77192[] = {sc_41673, out10_41676, Value(x02_41691), Value(x12_41692)}; call(G.cuts_4670, undefined, t77192, uint32_t(4)); });
{ double e_41711 = 0.0;
for (; ({ double t77194 = (e_41711 + 1.0); less(Value(t77194), lengthOf(P15_41693, SITE(48024)), 0); }); (e_41711 = (e_41711 + 1.0))) {
{
Value a2_41712 = element(P15_41693, e_41711); Value b_41713 = element(P15_41693, (e_41711 + 1.0));
(void)({ Value t77195 = G.LEDGE_4663; f4940(a2_41712, b_41713, t77195, F6_41688, Value((num(H7_41681) - 0.5)), 0.3, H7_41681, 0.3, L5_41674, at19_41675); });
(void)({ Value t77197 = ({ const Value t77196[] = {G.LEDGE_4663, Value(0.55)}; call(G.sh2_4668, undefined, t77196, uint32_t(2)); }); double t77198 = (num(H7_41681) - 0.5); f4940(a2_41712, b_41713, t77197, F6_41688, Value(t77198), (-0.1), Value((num(H7_41681) - 0.5)), 0.3, L5_41674, at19_41675); });
(void)({ Value t77199 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77200 = add(H7_41681, Value(0.02)); Value t77201 = add(H7_41681, Value(0.02)); f4940(a2_41712, b_41713, t77199, F6_41688, t77200, 0.3, t77201, (-G.WIDE12_4659), L5_41674, at19_41675); });
(void)({ Value t77203 = ({ const Value t77202[] = {G.LEDGE_4663, Value(0.7)}; call(G.sh2_4668, undefined, t77202, uint32_t(2)); }); f4940(a2_41712, b_41713, t77203, B14_41689, H7_41681, 0.0, add(H7_41681, Value(1.1)), 0.0, L5_41674, at19_41675); });
(void)({ Value t77205 = ({ const Value t77204[] = {G.BRICK2_4662, Value(0.7)}; call(G.sh2_4668, undefined, t77204, uint32_t(2)); }); f4940(a2_41712, b_41713, t77205, B14_41689, Value((num(H7_41681) - 1.4)), 0.0, H7_41681, 0.0, L5_41674, at19_41675); });
}
} }
{ double i_41714 = (std::floor((x02_41691 / G23_41680)) - 1.0);
for (; ((i_41714 * G23_41680) < x12_41692); (i_41714 = (i_41714 + 1.0))) {
{
double s2_41715 = f4937(i_41714, i0_41685, i1_41686, list5_41684, G23_41680); double was_41716 = f4937((i_41714 - 1.0), i0_41685, i1_41686, list5_41684, G23_41680); double X_41717 = (i_41714 * G23_41680);
if ((((less(Value(X_41717), S03_41682, 3) && less(Value(X_41717), S110_41683, 0)) && !(s2_41715 == was_41716)) && ((s2_41715 == 2.0) || (was_41716 == 2.0)))) {
{
Value p_41722 = ({ const Value t77207 = sc_41673; ({ const Value t77208[] = {Value(X_41717), out10_41676}; invoke(t77207, NM(178), SITE(48025), t77208, uint32_t(2)); }); });
(void)({ const Value t77209 = L5_41674; ({ const Value t77210[] = {({ const Value t77211[] = {p_41722, Value(f4938(p_41722)), Value((num(get(p_41722, NM(542), SITE(48026))) - 1.5))}; call(at19_41675, undefined, t77211, uint32_t(3)); }), ({ const Value t77212[] = {p_41722, Value(f4939(p_41722, F6_41688)), Value((num(get(p_41722, NM(542), SITE(48027))) - 1.5))}; call(at19_41675, undefined, t77212, uint32_t(3)); }), ({ const Value t77213[] = {p_41722, Value(f4939(p_41722, F6_41688)), add(get(p_41722, NM(542), SITE(48028)), H7_41681)}; call(at19_41675, undefined, t77213, uint32_t(3)); }), ({ const Value t77214[] = {p_41722, Value(f4938(p_41722)), add(get(p_41722, NM(542), SITE(48029)), H7_41681)}; call(at19_41675, undefined, t77214, uint32_t(3)); }), ({ const Value t77215[] = {G.BRICK2_4662, Value(0.78)}; call(G.sh2_4668, undefined, t77215, uint32_t(2)); }), Value(3.0)}; invoke(t77209, NM(1069), SITE(48030), t77210, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77217 = (((less(Value(X_41717), S03_41682, 3) && less(Value(X_41717), S110_41683, 0)) && (s2_41715 == 1.0)) && (was_41716 == 1.0)); !t77217 ? Value(t77217) : ({ const Value t77216[] = {list5_41684, Value(i_41714)}; call(G.pierAt_4004, undefined, t77216, uint32_t(2)); }); }))) {
{
Value p_41723 = ({ const Value t77218 = sc_41673; ({ const Value t77219[] = {Value(X_41717), out10_41676}; invoke(t77218, NM(178), SITE(48031), t77219, uint32_t(2)); }); });
for (Walk t77220(listed({Value((f4938(p_41723) - 0.5)), Value((f4939(p_41723, F6_41688) + 0.5))})); t77220.next();) { Value o_41724 = t77220.now();
(void)({ const Value t77221 = sc_41673; ({ const Value t77222[] = {L5_41674, p_41723, at19_41675, o_41724, Value(1.0), Value((num(H7_41681) - 1.4)), Value(1.0), G.CEMENT2_4665}; invoke(t77221, NM(1068), SITE(48032), t77222, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41717), S03_41682, 3) && less(Value(X_41717), S110_41683, 0)) && (!truthy(s2_41715) || !truthy(was_41716))) && !(s2_41715 == was_41716))) {
{
Value p_41725 = ({ const Value t77223 = sc_41673; ({ const Value t77224[] = {Value(X_41717), out10_41676}; invoke(t77223, NM(178), SITE(48033), t77224, uint32_t(2)); }); });
(void)({ const Value t77225 = L5_41674; ({ const Value t77226[] = {({ const Value t77227[] = {p_41725, Value((f4938(p_41725) + 0.3)), Value((num(add(get(p_41725, NM(542), SITE(48034)), H7_41681)) - 1.4))}; call(at19_41675, undefined, t77227, uint32_t(3)); }), ({ const Value t77228[] = {p_41725, Value(f4939(p_41725, F6_41688)), Value((num(add(get(p_41725, NM(542), SITE(48035)), H7_41681)) - 1.4))}; call(at19_41675, undefined, t77228, uint32_t(3)); }), ({ const Value t77229[] = {p_41725, Value(f4939(p_41725, F6_41688)), add(add(get(p_41725, NM(542), SITE(48036)), H7_41681), Value(1.1))}; call(at19_41675, undefined, t77229, uint32_t(3)); }), ({ const Value t77230[] = {p_41725, Value((f4938(p_41725) + 0.3)), add(add(get(p_41725, NM(542), SITE(48037)), H7_41681), Value(1.1))}; call(at19_41675, undefined, t77230, uint32_t(3)); }), ({ const Value t77231[] = {G.LEDGE_4663, Value(0.8)}; call(G.sh2_4668, undefined, t77231, uint32_t(2)); }), Value(3.0)}; invoke(t77225, NM(1069), SITE(48038), t77226, uint32_t(6)); }); });
}
}
double u0_41718 = Jmax(x02_41691, X_41717); double u1_41719 = Jmin(x12_41692, (X_41717 + G23_41680));
if (((u1_41719 - u0_41718) < 0.05)) {
continue;
}
Value a2_41720 = ({ const Value t77232 = sc_41673; ({ const Value t77233[] = {Value(u0_41718), out10_41676}; invoke(t77232, NM(178), SITE(48039), t77233, uint32_t(2)); }); }); Value b_41721 = ({ const Value t77234 = sc_41673; ({ const Value t77235[] = {Value(u1_41719), out10_41676}; invoke(t77234, NM(178), SITE(48040), t77235, uint32_t(2)); }); });
if ((s2_41715 == 1.0)) {
{
(void)({ Value t77237 = ({ const Value t77236[] = {G.GIRDER_4664, Value(0.5)}; call(G.sh2_4668, undefined, t77236, uint32_t(2)); }); double t77238 = (num(H7_41681) - 1.4); double t77239 = (num(H7_41681) - 1.4); f4940(a2_41720, b_41721, t77237, F6_41688, Value(t77238), 0.0, Value(t77239), (-G.WIDE12_4659), L5_41674, at19_41675); });
}
} else {
if ((s2_41715 == 2.0)) {
(void)({ Value t77241 = ({ const Value t77240[] = {G.BRICK2_4662, Value(0.7)}; call(G.sh2_4668, undefined, t77240, uint32_t(2)); }); f4940(a2_41720, b_41721, t77241, B14_41689, Value((-1.5)), 0.0, Value((num(H7_41681) - 1.4)), 0.0, L5_41674, at19_41675); });
}
}
}
} }
double T6_41694 = 36.0;
{ double X_41727 = (std::ceil(((num(S03_41682) - 0.000001) / T6_41694)) * T6_41694);
for (; less(Value(X_41727), S110_41683, 0); (void)(X_41727 = (X_41727 + T6_41694))) {
{
if (!f4941(X_41727, i0_41685, G23_41680, i1_41686)) {
continue;
}
Value p_41728 = ({ const Value t77243 = sc_41673; ({ const Value t77244[] = {Value(X_41727), out10_41676}; invoke(t77243, NM(178), SITE(48041), t77244, uint32_t(2)); }); }); Value y_41729 = H7_41681;
(void)({ const Value t77245 = sc_41673; ({ const Value t77246[] = {L5_41674, p_41728, at19_41675, Value((f4938(p_41728) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4667, y_41729}; invoke(t77245, NM(1068), SITE(48042), t77246, uint32_t(9)); }); });
(void)({ const Value t77247 = sc_41673; ({ const Value t77248[] = {L5_41674, p_41728, at19_41675, Value((f4939(p_41728, F6_41688) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4667, y_41729}; invoke(t77247, NM(1068), SITE(48043), t77248, uint32_t(9)); }); });
(void)({ const Value t77249 = sc_41673; ({ const Value t77250[] = {L5_41674, p_41728, at19_41675, Value(({ double t77251 = f4938(p_41728); (t77251 - (G.WIDE12_4659 / 2.0)); })), Value((G.WIDE12_4659 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4667, add(y_41729, Value(6.7))}; invoke(t77249, NM(1068), SITE(48044), t77250, uint32_t(9)); }); });
if (f4941((X_41727 + T6_41694), i0_41685, G23_41680, i1_41686)) {
{
Value n3_41730 = ({ const Value t77252 = sc_41673; ({ const Value t77253[] = {Value((X_41727 + T6_41694)), out10_41676}; invoke(t77252, NM(178), SITE(48045), t77253, uint32_t(2)); }); });
for (Walk t77254(G.TRACK3_4660); t77254.next();) { Value k_41731 = t77254.now();
for (Walk t77255(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77255.next();) { const Value t77256 = listOf(t77255.now()); Value h5_41732 = element(t77256, 0.0); Value sag_41733 = element(t77256, 1.0);
(void)({ Value t77259 = ({ const Value t77257[] = {sc_41673, out10_41676, Value(X_41727), Value((f4938(p_41728) - num(k_41731))), add(add(get(p_41728, NM(542), SITE(48046)), y_41729), h5_41732)}; call(G.place5_4657, undefined, t77257, uint32_t(5)); }); f4929(V5_41678, t77259, ({ const Value t77258[] = {sc_41673, out10_41676, Value((X_41727 + T6_41694)), Value((f4938(n3_41730) - num(k_41731))), add(add(get(n3_41730, NM(542), SITE(48047)), y_41729), h5_41732)}; call(G.place5_4657, undefined, t77258, uint32_t(5)); }), sag_41733, 4.0); });
}
}
}
}
}
} }
{ double X_41734 = (std::ceil((num(S03_41682) / 50.0)) * 50.0);
for (; less(Value(X_41734), S110_41683, 0); (void)(X_41734 = (X_41734 + 50.0))) {
if ((({ double t77261 = (X_41734 + 50.0); less(Value(t77261), get(q2_41677, NM(60), SITE(48048)), 1); }) && ({ double t77262 = X_41734; less(Value(t77262), get(q2_41677, NM(129), SITE(48049)), 0); }))) {
(void)({ const Value t77263 = get(out10_41676, NM(663), SITE(48050)); ({ const Value t77264[] = {made(SHAPE(731), {TX(2161), Value(X_41734), Value(X_41734), Value((-1.0)), Value(1.0), made(SHAPE(437), {Value(47.0), Value(function(w4942, "draw", 1, {}, 2))})})}; invoke(t77263, NM(2), SITE(48051), t77264, uint32_t(1)); }); });
}
} }
Value h4_41696 = Value(array()); Value lat2_41697 = Value(array());
{ Value X_41736 = S03_41682;
for (; ({ Value t77267 = X_41736; less(t77267, add(S110_41683, Value(0.1)), 2); }); (void)(X_41736 = ({ Value t77265 = X_41736; add(t77265, Value(G.PACE4_4661)); }))) {
{
Value p_41737 = ({ const Value t77268 = sc_41673; ({ const Value t77269[] = {X_41736, out10_41676}; invoke(t77268, NM(178), SITE(48052), t77269, uint32_t(2)); }); });
(void)({ const Value t77270 = h4_41696; ({ const Value t77271[] = {add(add(get(p_41737, NM(542), SITE(48053)), H7_41681), Value(0.3))}; invoke(t77270, NM(2), SITE(48054), t77271, uint32_t(1)); }); });
(void)({ const Value t77272 = lat2_41697; ({ const Value t77273[] = {Value(f4938(p_41737))}; invoke(t77272, NM(2), SITE(48055), t77273, uint32_t(1)); }); });
}
} }
(void)({ const Value t77274 = get(out10_41676, NM(663), SITE(48056)); ({ const Value t77275[] = {made(SHAPE(732), {TX(2392), S03_41682, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41677, NM(60), SITE(48057))), get(q2_41677, NM(60), SITE(48058)), get(q2_41677, NM(129), SITE(48059)), Value((i0_41685 * G23_41680)), Value((i1_41686 * G23_41680)), G.TRACK3_4660, h4_41696, lat2_41697})})}; invoke(t77274, NM(2), SITE(48060), t77275, uint32_t(1)); }); });
return undefined;
}
// G23 140767
Value f4975(double i2_41922, double y_41923, Value side8_41856, double s0_41850, Value l_41862, Value P15_41845) { 
return listed({Value(f4969(i2_41922, s0_41850, l_41862, P15_41845)), Value((num(side8_41856) * y_41923))});
}
// any2 140791
bool f4985(Value k_41980, Value S03_41940, Value S110_41941, Value w_41938) { 
return less(({ Value t77639 = ({ Value t77638 = f4983(S03_41940, k_41980, w_41938); add(t77638, f4983(Value((num(add(S03_41940, S110_41941)) / 2.0)), k_41980, w_41938)); }); add(t77639, f4983(S110_41941, k_41980, w_41938)); }), Value(0.4), 1);
}
// rear 143990
Value w5011(const Call& c) { (void)c;   const Value rear2_42109 = c.fn->held_()[0]; const Value base11_42099 = c.fn->held_()[1]; const double N8_42103 = num(c.fn->held_()[2]);  Value y_42131 = c[0]; 
return f5005(rear2_42109, y_42131, base11_42099, N8_42103);
}
// fine 144282
Value w5074(const Call& c) { Globals& G = *now_; (void)c;   const double k_42435 = num(c.fn->held_()[0]); const double W9_42436 = num(c.fn->held_()[1]); const double H7_42437 = num(c.fn->held_()[2]); const Value top3_42440 = c.fn->held_()[3]; const Value d_42438 = c.fn->held_()[4];  Value x_42461 = c[0]; 
Value v_42462 = ({ const Value t78214[] = {Value(((num(x_42461) * k_42435) + 4.0)), Value(4.0), Value((W9_42436 - 6.0))}; call(G.clamp4_264, undefined, t78214, uint32_t(3)); }); double i_42463 = std::floor(num(v_42462));
return ({ const Value t78215[] = {f5075(i_42463, H7_42437, top3_42440, k_42435, d_42438, W9_42436), f5075((i_42463 + 1.0), H7_42437, top3_42440, k_42435, d_42438, W9_42436), Value((num(v_42462) - i_42463))}; call(G.mix3_265, undefined, t78215, uint32_t(3)); });
}
// slim4 144621
Value f5126(double x_42808, Value y_42809, Value z_42810, Value E2_42493) { Globals& G = *now_; 
Value g_42811 = get(E2_42493, NM(1942), SITE(49251));
if ((!truthy(g_42811) || less(z_42810, element(({ const Value t79317 = get(g_42811, NM(81), SITE(49252)); ({ const Value t79318[] = {Value((-1.0))}; invoke(t79317, NM(81), SITE(49253), t79318, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42808);
}
double f3_42812 = ({ Value t79323 = ({ const Value t79319[] = {g_42811, y_42809}; call(G.round12_4749, undefined, t79319, uint32_t(2)); }); (num(t79323) * num(({ const Value t79320[] = {Value(((num(element(({ const Value t79321 = get(g_42811, NM(81), SITE(49254)); ({ const Value t79322[] = {Value((-1.0))}; invoke(t79321, NM(81), SITE(49255), t79322, uint32_t(1)); }); }), 0.0)) - num(z_42810)) / 14.0))}; call(G.clamp4_264, undefined, t79320, uint32_t(1)); }))); });
return (truthy(f3_42812) ? ({ const Value t79324[] = {Value(x_42808), Value(Jmin(x_42808, num(({ const Value t79325[] = {get(g_42811, NM(81), SITE(49256)), z_42810}; call(G.line6_4753, undefined, t79325, uint32_t(2)); })))), Value(f3_42812)}; call(G.mix3_265, undefined, t79324, uint32_t(3)); }) : Value(x_42808));
}
// function 144762
Value w5164(const Call& c) { (void)c;     Value p_42949 = c[0]; 
return element(get(p_42949, NM(124), SITE(49388)), 1.0);
}
// pits 147669
Value f5309(Value A3_43807, Value s2_43808, double from4_43809, Value K2_43810, Value L5_43811, double veil4_43812, double cover3_43813, Value wet7_43814) { Globals& G = *now_; 
Value w_43815 = get(A3_43807, NM(4), SITE(49733));
if (truthy(({ const Value t80278 = get(w_43815, NM(482), SITE(49734)); truthy(t80278) ? t80278 : get(A3_43807, NM(606), SITE(49735)); }))) {
return undefined;
}
Value age2_43816 = ({ const Value t80279[] = {w_43815}; call(G.ageOf_1840, undefined, t80279, uint32_t(1)); }); Value l_43817 = ({ const Value t80280 = age2_43816; ({ const Value t80281[] = {Value(from4_43809), add(s2_43808, Value(G.SEEN4_4873))}; invoke(t80280, NM(1975), SITE(49736), t80281, uint32_t(2)); }); }); Value gl_43818 = get(A3_43807, NM(522), SITE(49737)); Value T6_43819 = get(A3_43807, NM(1561), SITE(49738)); Value E2_43820 = get(A3_43807, NM(287), SITE(49739));
if (!truthy(lengthOf(l_43817, SITE(49740)))) {
return undefined;
}
double n3_43821 = 0.0;
for (Walk t80282(l_43817); t80282.next();) { Value p_43833 = t80282.now();
{
Value more8_43834 = ({ Value t80283 = G.MORE2_4881; element(t80283, get(p_43833, NM(152), SITE(49741))); }); double a0_43835 = (({ Value t80284 = get(p_43833, NM(103), SITE(49742)); (num(t80284) - num(get(p_43833, NM(85), SITE(49743)))); }) - num(more8_43834)); Value b0_43836 = add(({ Value t80285 = get(p_43833, NM(103), SITE(49744)); add(t80285, get(p_43833, NM(85), SITE(49745))); }), more8_43834); Value q2_43837 = ({ const Value t80286 = w_43815; ({ const Value t80287[] = {get(p_43833, NM(103), SITE(49746))}; invoke(t80286, NM(497), SITE(49747), t80287, uint32_t(1)); }); }); double r4_43838 = (({ double t80289 = G.OURS_289; (t80289 - num(({ const Value t80288[] = {q2_43837}; call(G.nearOf_298, undefined, t80288, uint32_t(1)); }))); }) - 0.01); double left_43839 = (({ double t80291 = G.OURS_289; (t80291 - num(({ const Value t80290[] = {q2_43837}; call(G.farOf_299, undefined, t80290, uint32_t(1)); }))); }) + 0.01); double x02_43840 = ({ double t80293 = Jmax(left_43839, (({ Value t80292 = get(p_43833, NM(7), SITE(49748)); (num(t80292) - num(get(p_43833, NM(4), SITE(49749)))); }) - num(more8_43834))); (t80293 - num(get(p_43833, NM(7), SITE(49750)))); }); double x12_43841 = ({ double t80295 = Jmin(r4_43838, num(add(({ Value t80294 = get(p_43833, NM(7), SITE(49751)); add(t80294, get(p_43833, NM(4), SITE(49752))); }), more8_43834))); (t80295 - num(get(p_43833, NM(7), SITE(49753)))); }); double m3_43842 = Jmax(1.0, std::ceil(({ double t80296 = (num(b0_43836) - a0_43835); (t80296 / G.STEP11_4875); })));
if ((((x12_43841 <= x02_43840) || less(b0_43836, Value(from4_43809), 0)) || ({ double t80298 = ({ double t80297 = n3_43821; (t80297 + ((m3_43842 * 6.0) * G.V2_4874)); }); less(Value(t80298), lengthOf(G.F4_4877, SITE(49754)), 1); }))) {
continue;
}
{ double i_43843 = 0.0;
for (; (i_43843 < m3_43842); (i_43843 = (i_43843 + 1.0))) {
{
double a3_43844 = (a0_43835 + (({ double t80300 = (num(b0_43836) - a0_43835); (t80300 * i_43843); }) / m3_43842)); double b2_43845 = (a0_43835 + (({ double t80301 = (num(b0_43836) - a0_43835); (t80301 * (i_43843 + 1.0)); }) / m3_43842)); Value ya_43846 = ({ const Value t80302 = w_43815; ({ const Value t80303[] = {Value(a3_43844)}; invoke(t80302, NM(42), SITE(49755), t80303, uint32_t(1)); }); }); Value yb_43847 = ({ const Value t80304 = w_43815; ({ const Value t80305[] = {Value(b2_43845)}; invoke(t80304, NM(42), SITE(49756), t80305, uint32_t(1)); }); });
(void)({ const Value t80306 = T6_43819; ({ const Value t80307[] = {Value(a3_43844), G.Q3_4878}; invoke(t80306, NM(81), SITE(49757), t80307, uint32_t(2)); }); });
(void)({ const Value t80308 = T6_43819; ({ const Value t80309[] = {Value(b2_43845), G.R4_4879}; invoke(t80308, NM(81), SITE(49758), t80309, uint32_t(2)); }); });
for (Walk t80310(G.CORNER3_4880); t80310.next();) { const Value t80311 = listOf(t80310.now()); Value e_43848 = element(t80311, 0.0); Value k2_43849 = element(t80311, 1.0);
{
Value t_43850 = (truthy(e_43848) ? G.R4_4879 : G.Q3_4878); double o_43851 = (less(k2_43849, Value(0.0), 0) ? x02_43840 : x12_43841); Value z_43852 = add(get(p_43833, NM(7), SITE(49759)), Value(o_43851));
(void)({ Value t80316 = G.F4_4877; double t80317 = ({ const double t80314 = n3_43821; n3_43821 = (t80314 + 1.0); t80314; }); ({ const double t80315 = ({ Value t80313 = ({ Value t80312 = get(t_43850, NM(7), SITE(49760)); add(t80312, Value((std::cos(num(get(t_43850, NM(60), SITE(49761)))) * num(z_43852)))); }); (num(t80313) - num(element(E2_43820, 0.0))); }); put(t80316, Value(t80317), Value(t80315)); t80315; }); });
(void)({ Value t80321 = G.F4_4877; double t80322 = ({ const double t80319 = n3_43821; n3_43821 = (t80319 + 1.0); t80319; }); ({ const double t80320 = ({ Value t80318 = (truthy(e_43848) ? yb_43847 : ya_43846); (num(t80318) - num(element(E2_43820, 1.0))); }); put(t80321, Value(t80322), Value(t80320)); t80320; }); });
(void)({ Value t80327 = G.F4_4877; double t80328 = ({ const double t80325 = n3_43821; n3_43821 = (t80325 + 1.0); t80325; }); ({ const double t80326 = ({ Value t80324 = ({ Value t80323 = get(t_43850, NM(493), SITE(49762)); add(t80323, Value((std::sin(num(get(t_43850, NM(60), SITE(49763)))) * num(z_43852)))); }); (num(t80324) - num(element(E2_43820, 2.0))); }); put(t80327, Value(t80328), Value(t80326)); t80326; }); });
(void)({ Value t80331 = G.F4_4877; ({ const double t80330 = o_43851; put(t80331, Value(({ const double t80329 = n3_43821; n3_43821 = (t80329 + 1.0); t80329; })), Value(t80330)); t80330; }); });
(void)({ Value t80335 = G.F4_4877; double t80336 = ({ const double t80333 = n3_43821; n3_43821 = (t80333 + 1.0); t80333; }); ({ const double t80334 = ({ double t80332 = (truthy(e_43848) ? b2_43845 : a3_43844); (t80332 - num(get(p_43833, NM(103), SITE(49764)))); }); put(t80335, Value(t80336), Value(t80334)); t80334; }); });
(void)({ Value t80340 = G.F4_4877; double t80341 = ({ const double t80338 = n3_43821; n3_43821 = (t80338 + 1.0); t80338; }); ({ const Value t80339 = ({ Value t80337 = get(p_43833, NM(152), SITE(49765)); add(t80337, Value(Jmin(0.9, num(get(p_43833, NM(64), SITE(49766)))))); }); put(t80340, Value(t80341), t80339); t80339; }); });
(void)({ Value t80344 = G.F4_4877; double t80345 = ({ const double t80342 = n3_43821; n3_43821 = (t80342 + 1.0); t80342; }); ({ const Value t80343 = get(p_43833, NM(7), SITE(49767)); put(t80344, Value(t80345), t80343); t80343; }); });
(void)({ Value t80348 = G.F4_4877; double t80349 = ({ const double t80346 = n3_43821; n3_43821 = (t80346 + 1.0); t80346; }); ({ const Value t80347 = get(p_43833, NM(492), SITE(49768)); put(t80348, Value(t80349), t80347); t80347; }); });
(void)({ Value t80352 = G.F4_4877; double t80353 = ({ const double t80350 = n3_43821; n3_43821 = (t80350 + 1.0); t80350; }); ({ const Value t80351 = get(p_43833, NM(549), SITE(49769)); put(t80352, Value(t80353), t80351); t80351; }); });
{ double c2_43853 = 0.0;
for (; (c2_43853 < 16.0); (c2_43853 = (c2_43853 + 1.0))) {
(void)({ Value t80358 = G.F4_4877; double t80359 = ({ const double t80356 = n3_43821; n3_43821 = (t80356 + 1.0); t80356; }); ({ const Value t80357 = ({ Value t80355 = get(p_43833, NM(365), SITE(49770)); element(t80355, c2_43853); }); put(t80358, Value(t80359), t80357); t80357; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43821)) {
return undefined;
}
Value sun_43822 = get(get(K2_43810, NM(602), SITE(49771)), NM(575), SITE(49772)); double up6_43823 = Jmax(0.02, std::sin(num(get(sun_43822, NM(605), SITE(49773))))); double at19_43824 = ({ Value t80362 = add(s2_43808, Value(25.0)); Jmin(num(t80362), num(get(({ const Value t80360 = l_43817; ({ const Value t80361[] = {Value((-1.0))}; invoke(t80360, NM(81), SITE(49774), t80361, uint32_t(1)); }); }), NM(103), SITE(49775)))); }); Value k_43825 = ({ const Value t80363 = age2_43816; ({ const Value t80364[] = {Value(at19_43824)}; invoke(t80363, NM(256), SITE(49776), t80364, uint32_t(1)); }); }); Value Z7_43826 = ({ const Value t80365 = w_43815; ({ const Value t80366[] = {Value(at19_43824)}; invoke(t80365, NM(497), SITE(49777), t80366, uint32_t(1)); }); }); Value M7_43827 = f883(w_43815, Value(at19_43824)); Value a2_43829 = get(({ const Value t80367 = T6_43819; ({ const Value t80368[] = {s2_43808, G.Q3_4878}; invoke(t80367, NM(81), SITE(49778), t80368, uint32_t(2)); }); }), NM(60), SITE(49779)); Value b_43830 = get(({ const Value t80369 = T6_43819; ({ const Value t80370[] = {add(s2_43808, Value(60.0)), G.R4_4879}; invoke(t80369, NM(81), SITE(49780), t80370, uint32_t(2)); }); }), NM(60), SITE(49781)); const Value t80373 = listOf(({ const Value t80371 = age2_43816; ({ const Value t80372[] = {Value(at19_43824)}; invoke(t80371, NM(1534), SITE(49782), t80372, uint32_t(1)); }); })); Value mud_43831 = element(t80373, 0.0); Value sand3_43832 = element(t80373, 1.0);
(void)({ const Value t80374 = gl_43818; ({ const Value t80375[] = {TX(2764), made(SHAPE(786), {listed({Value(({ double t80376 = std::sin(num(get(sun_43822, NM(608), SITE(49783)))); (t80376 * std::cos(num(get(sun_43822, NM(605), SITE(49784))))); })), Value(up6_43823), Value(({ double t80377 = (-std::cos(num(get(sun_43822, NM(608), SITE(49785))))); (t80377 * std::cos(num(get(sun_43822, NM(605), SITE(49786))))); })), Value(({ double t80379 = Jmin(1.0, num(get(L5_43811, NM(585), SITE(49787)))); (t80379 * num(({ const Value t80378[] = {Value(std::sin(num(get(sun_43822, NM(605), SITE(49788))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80378, uint32_t(3)); }))); }))}), listed({a2_43829, Value(((num(b_43830) - num(a2_43829)) / 60.0)), Value(cover3_43813), Value(veil4_43812)}), mud_43831, sand3_43832, wet7_43814, (truthy(({ const Value t80382 = get(M7_43827, NM(452), SITE(49792)); !truthy(t80382) ? t80382 : Value(!equal(get(M7_43827, NM(452), SITE(49793)), TX(92))); })) ? ({ const Value t80380 = f5310(get(M7_43827, NM(452), SITE(49789)), k_43825); ({ const Value t80381[] = {Value(function(w5312, "", 2, {}, 2))}; invoke(t80380, NM(16), SITE(49790), t80381, uint32_t(1)); }); }) : f5310(get(M7_43827, NM(452), SITE(49791)), k_43825)), listed({Value(1.78), Value((-num(add(({ double t80385 = (3.7 * (num(({ Value t80383 = get(Z7_43826, NM(126), SITE(49794)); add(t80383, get(Z7_43826, NM(302), SITE(49795))); })) - 1.0)); add(Value(t80385), ({ const Value t80384 = get(Z7_43826, NM(1426), SITE(49796)); truthy(t80384) ? t80384 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80374, NM(839), SITE(49797), t80375, uint32_t(2)); }); });
(void)({ const Value t80386 = gl_43818; ({ const Value t80387[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80386, NM(76), SITE(49798), t80387, uint32_t(2)); }); });
(void)({ const Value t80388 = gl_43818; ({ const Value t80389[] = {TX(2764), G.F4_4877, Value(n3_43821)}; invoke(t80388, NM(1015), SITE(49799), t80389, uint32_t(3)); }); });
return undefined;
}
// function 165034
Value w5488(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45250 = c.fn->held_()[0];  Value k_45257 = c[0]; 
return listed({({ const Value t83332[] = {L5_45250, k_45257}; call(G.of3_5466, undefined, t83332, uint32_t(2)); })});
}
// function 171258
Value w5610(const Call& c) { (void)c;   const Value gone2_45865 = c.fn->held_()[0];  Value k_45870 = c[0]; 
return Value(!truthy(({ const Value t84545 = gone2_45865; ({ const Value t84546[] = {k_45870}; invoke(t84545, NM(443), SITE(53199), t84546, uint32_t(1)); }); })));
}
// function 171358
Value w5628(const Call& c) { (void)c;   const Value d_45910 = c.fn->held_()[0];  Value g_45914 = c[0]; 
return Value(({ Value t84669 = get(g_45914, NM(1141), SITE(53303)); !equal(t84669, get(d_45910, NM(80), SITE(53304))); }));
}
// ok 171540
Value w5652(const Call& c) { (void)c;   Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45979 = c[0]; 
return f5655(s2_45979, own9_45614, stamp3_45613);
}
// function 172800
Value w5687(const Call& c) { (void)c;   const Value q2_46093 = c.fn->held_()[0];  Value k2_46101 = c[0]; 
return Value(!truthy(({ const Value t85138 = q2_46093; ({ const Value t85139[] = {k2_46101}; invoke(t85138, NM(443), SITE(53729), t85139, uint32_t(1)); }); })));
}
// known5 172810
Value f5690(Value s2_46104, Box* ctx_46021, Box* n3_46020, Value D11_46019) { Globals& G = *now_; 
Value x_46105 = f5693(s2_46104, n3_46020, D11_46019); Value l_46106 = Value(array()); Value f3_46108 = get(x_46105, NM(116), SITE(53731)); Value d_46109 = get(x_46105, NM(550), SITE(53732));
if (!truthy(get(s2_46104, NM(2211), SITE(53733)))) {
return l_46106;
}
(void)f5691(get(d_46109, NM(756), SITE(53734)), TX(3258), l_46106);
(void)({ Value t85142 = get(d_46109, NM(2226), SITE(53735)); f5691(t85142, (truthy(get(f3_46108, NM(845), SITE(53736))) ? TX(3259) : TX(3260)), l_46106); });
(void)f5691(get(d_46109, NM(1593), SITE(53737)), TX(3261), l_46106);
(void)f5691(({ const Value t85144 = get(d_46109, NM(578), SITE(53738)); truthy(t85144) ? t85144 : Value(({ Value t85143 = get(f3_46108, NM(90), SITE(53739)); !equal(t85143, ({ 0.0; undefined; })); })); }), TX(3262), l_46106);
(void)({ Value t85148 = ({ const Value t85145 = get(x_46105, NM(715), SITE(53740)); !truthy(t85145) ? t85145 : get(x_46105, NM(57), SITE(53741)); }); f5691(t85148, glue({TX(3263), ({ const Value t85146[] = {get(x_46105, NM(715), SITE(53742))}; call(G.sec4_5683, undefined, t85146, uint32_t(1)); }), TX(3264), ({ const Value t85147[] = {get(x_46105, NM(57), SITE(53743))}; call(G.sec4_5683, undefined, t85147, uint32_t(1)); }), TX(3265)}), l_46106); });
(void)f5691(get(d_46109, NM(763), SITE(53744)), TX(3266), l_46106);
(void)f5691(get(f3_46108, NM(2227), SITE(53745)), TX(3267), l_46106);
(void)f5691(({ const Value t85149 = get(f3_46108, NM(1714), SITE(53746)); !truthy(t85149) ? t85149 : Value(!truthy(get(f3_46108, NM(2227), SITE(53747)))); }), TX(3268), l_46106);
(void)({ Value t85150 = get(d_46109, NM(2220), SITE(53748)); f5691(t85150, (truthy(get(f3_46108, NM(150), SITE(53749))) ? TX(3269) : TX(3270)), l_46106); });
(void)f5691(get(d_46109, NM(702), SITE(53750)), TX(3271), l_46106);
(void)f5691(({ const Value t85151 = get(f3_46108, NM(2139), SITE(53751)); !truthy(t85151) ? t85151 : Value(!truthy(get(f3_46108, NM(2228), SITE(53752)))); }), TX(3272), l_46106);
(void)f5691(({ const Value t85152 = get(d_46109, NM(478), SITE(53753)); !truthy(t85152) ? t85152 : Value(!truthy(get(f3_46108, NM(2228), SITE(53754)))); }), TX(3273), l_46106);
(void)({ Value t85153 = get(f3_46108, NM(2228), SITE(53755)); f5691(t85153, glue({TX(3274), (truthy(get(get(get(x_46105, NM(103), SITE(53756)), NM(2211), SITE(53757)), NM(49), SITE(53758))) ? TX(3275) : TX(3276)), TX(67), G.FOOT4_5682, TX(3277)}), l_46106); });
(void)f5691(get(f3_46108, NM(2213), SITE(53759)), TX(3278), l_46106);
(void)f5691(({ const Value t85154 = get(f3_46108, NM(2229), SITE(53760)); !truthy(t85154) ? t85154 : get(f3_46108, NM(2228), SITE(53761)); }), TX(3279), l_46106);
(void)f5691(get(f3_46108, NM(2230), SITE(53762)), TX(3280), l_46106);
(void)f5691(get(f3_46108, NM(2231), SITE(53763)), TX(3281), l_46106);
(void)f5691(({ const Value t85155 = get(f3_46108, NM(2232), SITE(53764)); !truthy(t85155) ? t85155 : get(d_46109, NM(2233), SITE(53765)); }), TX(3282), l_46106);
(void)f5691(get(get(s2_46104, NM(2211), SITE(53766)), NM(49), SITE(53767)), TX(3283), l_46106);
return l_46106;
}
Value w5690(const Call& c) { (void)c; Box* ctx_46021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46020 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46019 = c.fn->held_()[2]; return Value(f5690(c[0], ctx_46021, n3_46020, D11_46019)); }
// drop 172948
Value w5736(const Call& c) { (void)c;   const Value free4_46176 = c.fn->held_()[0]; const Value need3_46165 = c.fn->held_()[1]; const Value stamp3_46164 = c.fn->held_()[2];  Value s2_46254 = c[0]; 
(void)({ const Value t85365[] = {s2_46254}; call(free4_46176, undefined, t85365, uint32_t(1)); });
(void)({ const Value t85366[] = {({ Value t85368; t85368 = ({ const Value t85369 = get(s2_46254, NM(2089), SITE(53982)); if (t85369.none()) goto L85367; get(t85369, NM(219), SITE(53983)); }); L85367: t85368; }), TX(3295)}; call(need3_46165, undefined, t85366, uint32_t(2)); });
(void)f5729(s2_46254, stamp3_46164);
(void)({ const Value t85370 = null; set(get(s2_46254, NM(2089), SITE(53984)), NM(219), t85370, SITE(53985)); t85370; });
return undefined;
}
// function 173890
Value w5828(const Call& c) { (void)c;     Value l_46602 = c[0]; 
return get(l_46602, NM(123), SITE(55001));
}
// situation 174080
Value f5854(Value s2_46680) { Globals& G = *now_; 
Value seen4_46681 = ({ const Value t86787 = get(s2_46680, NM(2157), SITE(55230)); Value t86786 = get(t86787, NM(363), SITE(55228)); if (!truthy(t86786)) { t86786 = Value(array()); set(t86787, NM(363), t86786, SITE(55229)); } t86786; }); Value free__46682 = ({ const Value t86790 = ({ const Value t86788 = global(NM(50), SITE(55231)); ({ const Value t86789[] = {G.SITS4_5908}; invoke(t86788, NM(112), SITE(55232), t86789, uint32_t(1)); }); }); ({ const Value t86791[] = {Value(function(w5855, "", 1, {seen4_46681, s2_46680}, 2))}; invoke(t86790, NM(70), SITE(55233), t86791, uint32_t(1)); }); });
if (less(lengthOf(seen4_46681, SITE(55234)), Value(13.0), 1)) {
(void)({ const Value t86792 = seen4_46681; ({ const Value t86793[] = {Value(0.0), Value(8.0)}; invoke(t86792, NM(526), SITE(55235), t86793, uint32_t(2)); }); });
}
Value k_46683 = ({ const Value t86794[] = {s2_46680, free__46682}; call(G.pick4_5733, undefined, t86794, uint32_t(2)); });
if (!truthy(k_46683)) {
return null;
}
(void)({ const Value t86795 = seen4_46681; ({ const Value t86796[] = {k_46683}; invoke(t86795, NM(2), SITE(55236), t86796, uint32_t(1)); }); });
Value q2_46684 = element(G.SITS4_5908, k_46683); Value id_46685 = ({ const Value t86802 = get(q2_46684, NM(80), SITE(55237)); truthy(t86802) ? t86802 : (truthy(get(q2_46684, NM(425), SITE(55241))) ? ({ const Value t86797[] = {s2_46680, ({ const Value t86800 = ({ const Value t86798 = global(NM(50), SITE(55238)); ({ const Value t86799[] = {G.RIVALS_5792}; invoke(t86798, NM(112), SITE(55239), t86799, uint32_t(1)); }); }); ({ const Value t86801[] = {Value(function(w5856, "", 1, {s2_46680}, 2))}; invoke(t86800, NM(70), SITE(55240), t86801, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86797, uint32_t(2)); }) : null); }); Value r4_46686 = ({ const Value t86803 = element(G.RIVALS_5792, id_46685); truthy(t86803) ? t86803 : s2_46680; });
return made(SHAPE(941), {k_46683, id_46685, ({ const Value t86804 = q2_46684; ({ const Value t86805[] = {r4_46686}; invoke(t86804, NM(107), SITE(55242), t86805, uint32_t(1)); }); }), ({ const Value t86806 = q2_46684; ({ const Value t86807[] = {r4_46686}; invoke(t86806, NM(39), SITE(55243), t86807, uint32_t(1)); }); }), get(q2_46684, NM(60), SITE(55244)), (equal(Value(kindOf(get(q2_46684, NM(129), SITE(55247)))), TX(543)) ? ({ const Value t86808 = q2_46684; ({ const Value t86809[] = {r4_46686}; invoke(t86808, NM(129), SITE(55245), t86809, uint32_t(1)); }); }) : get(q2_46684, NM(129), SITE(55246)))});
}
// function 176089
Value w5987(const Call& c) { (void)c;     Value x_47149 = c[0]; 
return element(x_47149, 1.0);
}
// function 177237
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47418 = c[0]; 
return ({ const Value t89526[] = {p2_47418}; call(G.bench_2449, undefined, t89526, uint32_t(1)); });
}
// function 179001
Value w6206(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47916 = c.fn->held_()[0]; const Value s2_47915 = c.fn->held_()[1];  Value p3_47926 = c[0]; 
return ({ const Value t90652[] = {p3_47926, t_47916, made(SHAPE(1021), {get(s2_47915, NM(2422), SITE(58467)), get(s2_47915, NM(2422), SITE(58468))})}; call(G.cat2_6103, undefined, t90652, uint32_t(3)); });
}
// put7 179321
Value f6228(Value id_48020, double x_48021, double y_48022, Value on14_48023, Value more8_48024, Value W9_48017) { if (missing(more8_48024)) more8_48024 = Value(object()); 
return ({ const Value t90820 = W9_48017; ({ const Value t90821[] = {({ Obj* t90822 = object(7); t90822->put(NM(80), id_48020); t90822->put(NM(7), Value(x_48021)); t90822->put(NM(8), Value(y_48022)); t90822->put(NM(4), element(get(more8_48024, NM(111), SITE(58550)), 0.0)); t90822->put(NM(140), element(get(more8_48024, NM(111), SITE(58551)), 1.0)); t90822->put(NM(220), on14_48023); copyInto(t90822, more8_48024); Value{t90822}; })}; invoke(t90820, NM(2), SITE(58552), t90821, uint32_t(1)); }); });
}
// inG 179393
bool f6240(Value a2_48079, Value y_48080, double E2_48076, double W9_48052) { 
return (less(y_48080, Value(E2_48076), 0) || less(y_48080, Value(((E2_48076 + (((W9_48052 / 2.0) - std::fabs((num(a2_48079) - (W9_48052 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 179507
Value w6254(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48123 = c[0]; 
(void)({ const Value t91194 = p2_48123; ({ const Value t91195[] = {TX(4443), Value(0.17), Value(0.06), Value(0.2), ({ const Value t91196[] = {TX(2720)}; call(dim15_48040, undefined, t91196, uint32_t(1)); })}; invoke(t91194, NM(174), SITE(58752), t91195, uint32_t(5)); }); });
return undefined;
}
// function 179853
Value w6273(const Call& c) { (void)c;   const double c2_48167 = num(c.fn->held_()[0]); const Value W9_48171 = c.fn->held_()[1];  Value n3_48182 = c[0]; Value k_48183 = c[1]; 
return ({ Value t91455 = add(TX(4497), k_48183); double t91456 = ((c2_48167 - 0.3) + (num(k_48183) * 0.38)); f6272(t91455, t91456, 1.93, TX(596), made(SHAPE(287), {listed({Value(0.34), Value(0.2)})}), W9_48171); });
}
// function 181377
Value w6372(const Call& c) { (void)c;     Value p2_48445 = c[0]; 
(void)({ const Value t92320 = p2_48445; ({ const Value t92321[] = {TX(4674), TX(4665)}; invoke(t92320, NM(550), SITE(59320), t92321, uint32_t(2)); }); });
return undefined;
}
// function 181578
Value w6414(const Call& c) { (void)c;     Value p2_48572 = c[0]; 
return ({ const Value t92613 = p2_48572; ({ const Value t92614[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1829), Value(0.035)}; invoke(t92613, NM(570), SITE(59500), t92614, uint32_t(3)); }); });
}
// function 182187
Value w6569(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49114 = num(c.fn->held_()[0]);  Value p2_49128 = c[0]; 
return ({ const Value t93603[] = {p2_49128, made(SHAPE(1124), {Value(R6_49114), null, Value(1.0)})}; call(G.hub_2429, undefined, t93603, uint32_t(2)); });
}
// choose2 182791
Value f6653(Value mem_49422, Value who3_49423, Value when2_49424, Value visit3_49425, Value rnd5_49426) { Globals& G = *now_; if (missing(rnd5_49426)) rnd5_49426 = get(global(NM(14), SITE(60449)), NM(1388), SITE(60450)); 
Value l_49427 = ({ const Value t94096[] = {who3_49423, when2_49424}; call(G.about_6294, undefined, t94096, uint32_t(2)); });
if (!truthy(lengthOf(l_49427, SITE(60451)))) {
return null;
}
Value fresh5_49428 = ({ const Value t94097 = l_49427; ({ const Value t94098[] = {Value(function(w6654, "", 1, {visit3_49425, mem_49422}, 2))}; invoke(t94097, NM(70), SITE(60452), t94098, uint32_t(1)); }); }); Value old3_49429 = ({ const Value t94100 = ({ Arr* t94099 = array(1); spread(t94099, l_49427); Value{t94099}; }); ({ const Value t94101[] = {Value(function(w6655, "", 2, {mem_49422}, 2))}; invoke(t94100, NM(78), SITE(60453), t94101, uint32_t(1)); }); });
Value id_49430 = (truthy(lengthOf(fresh5_49428, SITE(60455))) ? element(fresh5_49428, double(i32(({ Value t94102 = call(rnd5_49426, undefined, nullptr, uint32_t(0)); (num(t94102) * num(lengthOf(fresh5_49428, SITE(60454)))); })) | i32(0.0))) : null);
if (equal(id_49430, null)) {
return null;
}
(void)({ const Value t94103 = visit3_49425; put(mem_49422, id_49430, t94103); t94103; });
return ({ const Value t94104 = id_49430; truthy(t94104) ? t94104 : element(old3_49429, 0.0); });
}
// function 185088
Value w6720(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49730 = c.fn->held_()[0];  Value l_49736 = c[0]; 
return ({ const Value t94695 = element(l_49736, 2.0); !truthy(t94695) ? t94695 : Value(!truthy(({ const Value t94694 = get(d_49730, NM(1516), SITE(60919)); !truthy(t94694) ? t94694 : Value(({ Value t94693 = element(l_49736, 1.0); equal(t94693, ({ const Value t94692[] = {get(d_49730, NM(673), SITE(60920))}; call(G.HOST_6345, undefined, t94692, uint32_t(1)); })); })); }))); });
}
// function 185270
Value w6760(const Call& c) { (void)c;   const Value e_49886 = c.fn->held_()[0];  Value c2_49895 = c[0]; 
return Value(({ Value t94928 = get(c2_49895, NM(80), SITE(61106)); equal(t94928, Value(num(get(e_49886, NM(2251), SITE(61107))))); }));
}
// keep2 185475
Value f6768(Value store5_49913, Value s2_49914, Value f3_49915) { Globals& G = *now_; 
Value m3_49916 = ({ const Value t94952 = store5_49913; ({ const Value t94953[] = {TX(4925), Value(object())}; invoke(t94952, NM(75), SITE(61131), t94953, uint32_t(2)); }); }); Value l_49917 = ({ const Value t94954 = get(s2_49914, NM(2292), SITE(61132)); ({ const Value t94955[] = {Value((-1.0))}; invoke(t94954, NM(81), SITE(61133), t94955, uint32_t(1)); }); });
if (!truthy(l_49917)) {
return undefined;
}
Value k_49918 = ({ const Value t94956[] = {s2_49914, l_49917}; call(G.line7_6407, undefined, t94956, uint32_t(2)); }); Value q2_49919 = ({ const Value t94958 = m3_49916; const Value t94959 = k_49918; Value t94957 = element(t94958, t94959); if (!truthy(t94957)) { t94957 = Value(array()); put(t94958, t94959, t94957); } t94957; });
if (!truthy(({ const Value t94960 = q2_49919; ({ const Value t94961[] = {Value(function(w6769, "", 1, {f3_49915}, 2))}; invoke(t94960, NM(73), SITE(61134), t94961, uint32_t(1)); }); }))) {
(void)({ const Value t94962 = q2_49919; ({ const Value t94963[] = {f3_49915}; invoke(t94962, NM(2), SITE(61135), t94963, uint32_t(1)); }); });
}
Value all6_49920 = ({ const Value t94964 = global(NM(50), SITE(61136)); ({ const Value t94965[] = {m3_49916}; invoke(t94964, NM(112), SITE(61137), t94965, uint32_t(1)); }); });
while (less(lengthOf(all6_49920, SITE(61138)), Value(60.0), 1)) {
(void)eraseAt(m3_49916, ({ const Value t94966 = all6_49920; invoke(t94966, NM(224), SITE(61139), nullptr, uint32_t(0)); }));
}
(void)({ const Value t94967 = store5_49913; ({ const Value t94968[] = {TX(4925), m3_49916}; invoke(t94967, NM(76), SITE(61140), t94968, uint32_t(2)); }); });
return undefined;
}
// go4 187185
Value w6771(const Call& c) { (void)c;   Box* t_49940 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49932 = c.fn->held_()[1];  Value x_49943 = c[0]; Value y_49944 = c[1]; Value hold4_49945 = c[2]; Value t95030 = c[3]; if (t95030.undef()) t95030 = Value(0.4); Value s2_49946 = t95030; 
(void)(t_49940->v = add(t_49940->v, s2_49946));
(void)({ const Value t95031 = H7_49932; ({ const Value t95032[] = {listed({t_49940->v, x_49943, y_49944, hold4_49945})}; invoke(t95031, NM(2), SITE(61181), t95032, uint32_t(1)); }); });
return undefined;
}
// function 192221
Value w6804(const Call& c) { (void)c;   const Value prices_50096 = c.fn->held_()[0]; const Value P15_50100 = c.fn->held_()[1]; const Value k_50109 = c.fn->held_()[2];  Value i_50110 = c[0]; 
return Value((({ Value t95450 = element(prices_50096, i_50110); less(t95450, Value((num(P15_50100) * num(k_50109))), 2); }) && ({ Value t95451 = element(prices_50096, i_50110); less(t95451, Value((num(P15_50100) / (num(k_50109) * 2.0))), 3); })));
}
// tryOut 194274
Value f6834() { Globals& G = *now_; 
(void)f6833(undefined);
if (truthy(({ const bool t95700 = (!truthy(get(G.S43_6782, NM(2556), SITE(61806))) || !truthy(get(G.S43_6782, NM(2557), SITE(61807)))); t95700 ? Value(t95700) : get(G.S43_6782, NM(680), SITE(61808)); }))) {
return undefined;
}
Value t0_50171 = ({ const Value t95701 = global(NM(218), SITE(61809)); invoke(t95701, NM(219), SITE(61810), nullptr, uint32_t(0)); });
Box* ran3_50172 = box(Value(0.0)); Box* key7_50173 = box(Value(false));
(void)({ const Value t95702 = G.host4_6763; ({ const Value t95703[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t95702, NM(2538), SITE(61811), t95703, uint32_t(2)); }); });
(void)({ const Value t95704 = G.host4_6763; ({ const Value t95705[] = {TX(3009), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t95704, NM(2538), SITE(61812), t95705, uint32_t(2)); }); });
(void)(G.trial_6812 = ({ const Value t95706[] = {Value(function(w6835, "", 0, {t0_50171, Value(reinterpret_cast<uint64_t>(ran3_50172), 0), Value(reinterpret_cast<uint64_t>(key7_50173), 0)}, 2)), Value(60.0)}; call(global(NM(2558), SITE(61813)), undefined, t95706, uint32_t(2)); }));
return undefined;
}
// function 744
Value w7036(const Call& c) { (void)c;     Value c2_50784 = c[0]; 
return listed({element(c2_50784, 0.0), c2_50784});
}
// live 1907
Value w7199(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51348 = c.fn->held_()[0]; const Value water5_51347 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value num22_51351 = c.fn->held_()[4]; const Value DIN3_51355 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value U2_51353 = c.fn->held_()[8];  Value p_51604 = c[0]; Value S44_51605 = c[1]; Value D11_51606 = c[2]; Value v_51607 = c[3]; 
Value t_51608 = get(v_51607, NM(174), SITE(66334)); Value R6_51609 = TX(5690);
(void)({ const Value t100415 = p_51604; ({ const Value t100416[] = {element(get(self, NM(477), SITE(66335)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100417[] = {t_51608, D11_51606}; call(fuel2_51348, undefined, t100417, uint32_t(2)); }), R6_51609}; invoke(t100415, NM(2752), SITE(66336), t100416, uint32_t(7)); }); });
(void)({ const Value t100418 = p_51604; ({ const Value t100419[] = {element(get(self, NM(477), SITE(66337)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100420[] = {t_51608}; call(water5_51347, undefined, t100420, uint32_t(1)); }), R6_51609}; invoke(t100418, NM(2752), SITE(66338), t100419, uint32_t(7)); }); });
Value a2_51610 = ({ const Value t100421[] = {Value((218.0 - (76.0 * num(({ const Value t100422[] = {Value(((num(({ const Value t100423 = get(t_51608, NM(2543), SITE(66339)); !t100423.none() ? t100423 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp65_51344, undefined, t100422, uint32_t(1)); })))))}; call(clk2_51342, undefined, t100421, uint32_t(1)); }); double c2_51611 = std::cos(num(a2_51610)); double s2_51612 = std::sin(num(a2_51610));
(void)({ const Value t100424 = p_51604; ({ const Value t100425[] = {R6_51609, Value(2.4), Value((60.0 + (c2_51611 * 55.0))), Value(((-14.0) + (s2_51612 * 55.0))), Value((60.0 + (c2_51611 * 42.0))), Value(((-14.0) + (s2_51612 * 42.0)))}; invoke(t100424, NM(49), SITE(66340), t100425, uint32_t(6)); }); });
(void)({ const Value t100426[] = {p_51604, get(v_51607, NM(1114), SITE(66341)), Value((-60.0)), Value(21.5), Value(16.0), TX(5678), Value(32.0)}; call(num22_51351, undefined, t100426, uint32_t(7)); });
(void)({ const Value t100427 = p_51604; ({ const Value t100428[] = {get(v_51607, NM(38), SITE(66342)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100429 = v_51607; ({ const Value t100430[] = {TX(5678), TX(5691)}; invoke(t100429, NM(190), SITE(66343), t100430, uint32_t(2)); }); }), ({ Obj* t100431 = object(2); copyInto(t100431, DIN3_51355); t100431->put(NM(1961), Value(18.0)); Value{t100431}; })}; invoke(t100427, NM(2746), SITE(66344), t100428, uint32_t(6)); }); });
(void)({ const Value t100432 = p_51604; ({ const Value t100433[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5588), ({ const Value t100434 = get(v_51607, NM(220), SITE(66345)); !truthy(t100434) ? t100434 : Value(!truthy(get(t_51608, NM(2542), SITE(66346)))); }), TX(5589)}; invoke(t100432, NM(133), SITE(66347), t100433, uint32_t(6)); }); });
for (Walk t100435(listed({listed({Value((-60.0)), ({ const Value t100437[] = {Value(((-128.0) + (256.0 * num(f7163(v_51607, f7159(D11_51606, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100437, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100438 = p_51604; ({ const Value t100439[] = {S44_51605, get(v_51607, NM(0), SITE(66348))}; invoke(t100438, NM(1506), SITE(66349), t100439, uint32_t(2)); }); })})})); t100435.next();) { const Value t100436 = listOf(t100435.now()); Value x_51613 = element(t100436, 0.0); Value w_51614 = element(t100436, 1.0);
{
(void)({ const Value t100440 = p_51604; ({ const Value t100441[] = {x_51613, Value((-14.0)), w_51614, TX(1389), Value(52.0), Value(3.0), R6_51609, Value(0.0)}; invoke(t100440, NM(1516), SITE(66350), t100441, uint32_t(8)); }); });
(void)({ const Value t100442 = p_51604; ({ const Value t100443[] = {x_51613, Value((-14.0)), Value(10.5), TX(5692)}; invoke(t100442, NM(349), SITE(66351), t100443, uint32_t(4)); }); });
(void)({ const Value t100444 = p_51604; ({ const Value t100445[] = {x_51613, Value((-14.0)), Value(10.5), Value(1.0), TX(5693)}; invoke(t100444, NM(48), SITE(66352), t100445, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2865
Value w7271(const Call& c) { (void)c;   const Value p_52141 = c.fn->held_()[0];  const Value t101836 = listOf(c[0]); Value c2_52161 = element(t101836, 0.0); Value on14_52162 = element(t101836, 1.0); Value i_52163 = c[1]; 
return ({ const Value t101837 = p_52141; ({ const Value t101838[] = {Value(((-20.0) + (num(i_52163) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52162) ? c2_52161 : TX(5538))}; invoke(t101837, NM(476), SITE(67167), t101838, uint32_t(6)); }); });
}
// zone 4834
Value w7407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53053 = c[0]; Value f3_53054 = c[1]; Value t_53055 = c[2]; Value r4_53056 = c[3]; Value w_53057 = c[4]; Value c2_53058 = c[5]; 
(void)({ const Value t103753 = self; ({ const Value t103754[] = {get(S44_53053, NM(7), SITE(68328)), get(S44_53053, NM(8), SITE(68329)), r4_53056, w_53057, c2_53058, ({ const Value t103755 = self; ({ const Value t103756[] = {S44_53053, f3_53054}; invoke(t103755, NM(1506), SITE(68330), t103756, uint32_t(2)); }); }), ({ const Value t103757 = self; ({ const Value t103758[] = {S44_53053, t_53055}; invoke(t103757, NM(1506), SITE(68331), t103758, uint32_t(2)); }); })}; invoke(t103753, NM(48), SITE(68332), t103754, uint32_t(7)); }); });
return undefined;
}
// back 5136
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value p_53284 = c[0]; Value S44_53285 = c[1]; 
(void)({ const Value t104231 = p_53284; ({ const Value t104232[] = {Value(0.0), Value(0.0), Value(100.0), TX(6200)}; invoke(t104231, NM(349), SITE(68652), t104232, uint32_t(4)); }); });
(void)({ const Value t104233 = p_53284; ({ const Value t104234[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t104235 = p_53284; ({ const Value t104236[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5543), TX(5644), TX(5956)}; invoke(t104235, NM(335), SITE(68653), t104236, uint32_t(7)); }); })}; invoke(t104233, NM(349), SITE(68654), t104234, uint32_t(4)); }); });
{ double i_53286 = 0.0;
for (; (i_53286 < 4.0); (i_53286 = (i_53286 + 1.0))) {
(void)({ const Value t104238 = p_53284; ({ const Value t104239[] = {Value(0.0), Value((i_53286 * 0.4)), Value((96.0 - (i_53286 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53286 * 0.02))), TX(22)})}; invoke(t104238, NM(48), SITE(68655), t104239, uint32_t(5)); }); });
} }
(void)({ const Value t104240 = p_53284; ({ const Value t104241[] = {Value(0.0), Value(1.0), Value(87.5), TX(5526)}; invoke(t104240, NM(349), SITE(68656), t104241, uint32_t(4)); }); });
(void)({ const Value t104242 = p_53284; ({ const Value t104243[] = {Value(0.0), Value(1.0), Value(85.5), TX(6201), TX(6202)}; invoke(t104242, NM(914), SITE(68657), t104243, uint32_t(5)); }); });
(void)({ const Value t104244 = p_53284; ({ const Value t104245[] = {S44_53285, get(S44_53285, NM(24), SITE(68658)), get(S44_53285, NM(130), SITE(68659)), Value(81.5), Value(8.0), TX(6203)}; invoke(t104244, NM(1116), SITE(68660), t104245, uint32_t(6)); }); });
(void)({ const Value t104246 = p_53284; ({ const Value t104247[] = {S44_53285, Value(84.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6204), TX(6204), TX(6205)})})}; invoke(t104246, NM(2747), SITE(68661), t104247, uint32_t(3)); }); });
(void)({ const Value t104248 = p_53284; ({ const Value t104249[] = {S44_53285, Value(61.0), Value(12.5), TX(6204), made(SHAPE(1298), {({ Obj* t104250 = object(2); copyInto(t104250, G.WIDE_168); t104250->put(NM(174), Value(0.17)); Value{t104250}; }), TX(6206)})}; invoke(t104248, NM(2748), SITE(68662), t104249, uint32_t(5)); }); });
(void)({ const Value t104251 = p_53284; ({ const Value t104252[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6204), ({ const Value t104253[] = {Value(188.0)}; call(G.clk_137, undefined, t104253, uint32_t(1)); }), ({ const Value t104254[] = {Value(442.0)}; call(G.clk_137, undefined, t104254, uint32_t(1)); })}; invoke(t104251, NM(48), SITE(68663), t104252, uint32_t(7)); }); });
(void)({ const Value t104255 = p_53284; ({ const Value t104256[] = {TX(5531), Value(26.0), Value((-13.0)), Value(8.0), TX(6204), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t104255, NM(440), SITE(68664), t104256, uint32_t(6)); }); });
(void)({ const Value t104257 = p_53284; ({ const Value t104258[] = {add(TX(5533), get(S44_53285, NM(2749), SITE(68665))), Value(26.0), Value((-3.0)), Value(7.0), TX(6204), made(SHAPE(1345), {TX(5978), Value(700.0), Value(26.0)})}; invoke(t104257, NM(440), SITE(68666), t104258, uint32_t(6)); }); });
if (!truthy(get(p_53284, NM(2348), SITE(68667)))) {
(void)({ const Value t104259 = p_53284; ({ const Value t104260[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6207), TX(6204), Value(1.6)}; invoke(t104259, NM(581), SITE(68668), t104260, uint32_t(5)); }); });
}
(void)({ const Value t104261 = p_53284; ({ const Value t104262[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6204), TX(6208)}; invoke(t104261, NM(154), SITE(68669), t104262, uint32_t(7)); }); });
return undefined;
}
// function 6170
Value w7531(const Call& c) { (void)c;      
return TX(6516);
}
// bar 7521
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value p_54431 = c[0]; Value x_54432 = c[1]; Value y_54433 = c[2]; Value w_54434 = c[3]; Value h4_54435 = c[4]; Value f3_54436 = c[5]; Value on14_54437 = c[6]; Value t107691 = c[7]; if (t107691.undef()) t107691 = TX(2783); Value off3_54438 = t107691; 
(void)({ const Value t107692 = p_54431; ({ const Value t107693[] = {x_54432, y_54433, w_54434, h4_54435, off3_54438}; invoke(t107692, NM(120), SITE(71261), t107693, uint32_t(5)); }); });
(void)({ const Value t107694 = p_54431; ({ const Value t107695[] = {x_54432, y_54433, Value((num(w_54434) * num(({ const Value t107696[] = {f3_54436}; call(G.clamp3_188, undefined, t107696, uint32_t(1)); })))), h4_54435, on14_54437}; invoke(t107694, NM(120), SITE(71262), t107695, uint32_t(5)); }); });
return undefined;
}
// function 7555
Value w7692(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54460 = c.fn->held_()[0]; const Value x_54462 = c.fn->held_()[1]; const Value y_54463 = c.fn->held_()[2]; const Value gap3_54467 = c.fn->held_()[3]; const Value dim15_54466 = c.fn->held_()[4]; const Value w_54464 = c.fn->held_()[5]; const Value col_54465 = c.fn->held_()[6];  const Value t107733 = listOf(c[0]); Value k_54468 = element(t107733, 0.0); Value f3_54469 = element(t107733, 1.0); Value hot3_54470 = element(t107733, 2.0); Value i_54471 = c[1]; 
(void)({ const Value t107734 = p_54460; ({ const Value t107735[] = {k_54468, add(x_54462, Value(0.9)), add(y_54463, Value((num(i_54471) * num(gap3_54467)))), Value(1.6), (truthy(hot3_54470) ? TX(6716) : dim15_54466)}; invoke(t107734, NM(1627), SITE(71298), t107735, uint32_t(5)); }); });
(void)({ const Value t107736[] = {p_54460, add(x_54462, Value(2.4)), Value((num(add(y_54463, Value((num(i_54471) * num(gap3_54467))))) - 0.3)), Value((num(w_54464) - 2.4)), Value(0.6), f3_54469, (truthy(hot3_54470) ? TX(6716) : col_54465)}; call(G.bar_214, undefined, t107736, uint32_t(7)); });
return undefined;
}
// function 7576
Value w7695(const Call& c) { (void)c;     Value c2_54483 = c[0]; 
return Value(equal(get(c2_54483, NM(152), SITE(71313)), TX(5463)));
}
// function 8270
Value w7775(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54788 = c.fn->held_()[0]; const Value f3_54784 = c.fn->held_()[1];  Value v_54793 = c[0]; Value j_54794 = c[1]; 
return ({ const Value t108453[] = {v_54793, element(q2_54788, j_54794), f3_54784}; call(G.blend_196, undefined, t108453, uint32_t(3)); });
}
// dial 8297
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54805 = c[0]; Value c2_54806 = c[1]; Value ink2_54807 = c[2]; Value on14_54808 = c[3]; 
const Value t108478 = c2_54806; needObject(t108478); Value X_54809 = get(t108478, NM(7), SITE(71987)); Value Y_54810 = get(t108478, NM(560), SITE(71988)); Value r4_54811 = get(t108478, NM(61), SITE(71989)); Value hi_54812 = get(t108478, NM(320), SITE(71990)); Value step5_54813 = get(t108478, NM(681), SITE(71991)); Value kc_54814 = get(p_54805, NM(2788), SITE(71992)); Value x_54815 = get(p_54805, NM(7), SITE(71993)); Value I2_54816 = get(c2_54806, NM(1298), SITE(71994)); Value H7_54817 = ({ const Value t108479[] = {get(c2_54806, NM(457), SITE(71995)), ({ const Value t108480[] = {get(c2_54806, NM(457), SITE(71996)), c2_54806}; call(G.glowOf_239, undefined, t108480, uint32_t(2)); })}; call(ink2_54807, undefined, t108479, uint32_t(2)); }); double ro_54818 = (num(r4_54811) * 0.95); Value sub3_54819 = (equal(get(c2_54806, NM(152), SITE(72000)), TX(5463)) ? ({ const Value t108481 = get(c2_54806, NM(1640), SITE(71997)); truthy(t108481) ? t108481 : get(c2_54806, NM(485), SITE(71998)); }) : ({ const Value t108482 = get(c2_54806, NM(1640), SITE(71999)); truthy(t108482) ? t108482 : Value((less(step5_54813, Value(1000.0), 3) ? (((num(r4_54811) * num(kc_54814)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_54820 = (num(sub3_54819) / 2.0); Value redden_54821 = (less(get(c2_54806, NM(24), SITE(72002)), hi_54812, 0) ? get(c2_54806, NM(24), SITE(72001)) : Value(INFINITY));
if (truthy(get(c2_54806, NM(606), SITE(72003)))) {
(void)({ const Value t108483 = p_54805; ({ const Value t108484[] = {X_54809, Y_54810, Value((num(r4_54811) * (truthy(get(c2_54806, NM(461), SITE(72004))) ? 0.42 : 0.52))), ({ const Value t108485[] = {get(c2_54806, NM(606), SITE(72005)), ({ Value t108487; t108487 = ({ const Value t108488 = get(c2_54806, NM(2794), SITE(72006)); if (t108488.none()) goto L108486; element(t108488, 0.0); }); L108486: t108487; })}; call(ink2_54807, undefined, t108485, uint32_t(2)); })}; invoke(t108483, NM(349), SITE(72007), t108484, uint32_t(4)); }); });
}
if (truthy(get(c2_54806, NM(48), SITE(72008)))) {
(void)({ const Value t108489 = p_54805; ({ const Value t108490[] = {X_54809, Y_54810, Value((num(r4_54811) * num(element(get(c2_54806, NM(48), SITE(72009)), 1.0)))), Value(f7781(Value(0.03), r4_54811, kc_54814)), ({ const Value t108491[] = {element(get(c2_54806, NM(48), SITE(72010)), 0.0), TX(5588)}; call(ink2_54807, undefined, t108491, uint32_t(2)); })}; invoke(t108489, NM(48), SITE(72011), t108490, uint32_t(5)); }); });
}
if (truthy(get(c2_54806, NM(417), SITE(72012)))) {
(void)({ const Value t108492 = p_54805; ({ const Value t108493[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.9)), Value((num(r4_54811) * 0.06)), ({ const Value t108494[] = {get(c2_54806, NM(417), SITE(72013)), get(c2_54806, NM(126), SITE(72014))}; call(ink2_54807, undefined, t108494, uint32_t(2)); }), ({ const Value t108495 = self; ({ const Value t108496[] = {c2_54806, Value(0.0)}; invoke(t108495, NM(2663), SITE(72015), t108496, uint32_t(2)); }); }), ({ const Value t108497 = self; ({ const Value t108498[] = {c2_54806, hi_54812}; invoke(t108497, NM(2663), SITE(72016), t108498, uint32_t(2)); }); })}; invoke(t108492, NM(48), SITE(72017), t108493, uint32_t(7)); }); });
}
if (truthy(({ const Value t108500 = get(c2_54806, NM(97), SITE(72018)); !truthy(t108500) ? t108500 : Value(({ Value t108499 = element(get(c2_54806, NM(97), SITE(72019)), 1.0); less(t108499, get(c2_54806, NM(24), SITE(72020)), 0); })); }))) {
(void)({ const Value t108501 = p_54805; ({ const Value t108502[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.9)), Value((num(r4_54811) * 0.07)), ({ const Value t108503[] = {TX(6775), TX(6775)}; call(ink2_54807, undefined, t108503, uint32_t(2)); }), ({ const Value t108504 = self; ({ const Value t108505[] = {c2_54806, element(get(c2_54806, NM(97), SITE(72021)), 0.0)}; invoke(t108504, NM(2663), SITE(72022), t108505, uint32_t(2)); }); }), ({ const Value t108506 = self; ({ const Value t108507[] = {c2_54806, element(get(c2_54806, NM(97), SITE(72023)), 1.0)}; invoke(t108506, NM(2663), SITE(72024), t108507, uint32_t(2)); }); })}; invoke(t108501, NM(48), SITE(72025), t108502, uint32_t(7)); }); });
}
Value kind3_54823 = (equal(get(c2_54806, NM(152), SITE(72027)), TX(5462)) ? ({ const Value t108508 = get(c2_54806, NM(986), SITE(72026)); truthy(t108508) ? t108508 : TX(6776); }) : Value(0.0));
if ((less(redden_54821, hi_54812, 0) && equal(kind3_54823, TX(1808)))) {
(void)({ const Value t108509 = p_54805; ({ const Value t108510[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.91)), Value((num(r4_54811) * 0.07)), H7_54817, ({ const Value t108511 = self; ({ const Value t108512[] = {c2_54806, redden_54821}; invoke(t108511, NM(2663), SITE(72028), t108512, uint32_t(2)); }); }), ({ const Value t108513 = self; ({ const Value t108514[] = {c2_54806, hi_54812}; invoke(t108513, NM(2663), SITE(72029), t108514, uint32_t(2)); }); })}; invoke(t108509, NM(48), SITE(72030), t108510, uint32_t(7)); }); });
}
if ((less(redden_54821, hi_54812, 0) && equal(kind3_54823, TX(137)))) {
{
double n4_54839 = Jmax(3.0, Jround(((num(hi_54812) - num(redden_54821)) / 125.0)));
{ double i_54840 = 0.0;
for (; (i_54840 < n4_54839); (i_54840 = (i_54840 + 1.0))) {
{
Value a2_54841 = ({ const Value t108516 = self; ({ const Value t108517[] = {c2_54806, ({ const Value t108518[] = {redden_54821, hi_54812, Value((i_54840 / n4_54839))}; call(G.mix2_189, undefined, t108518, uint32_t(3)); })}; invoke(t108516, NM(2663), SITE(72031), t108517, uint32_t(2)); }); }); Value b_54842 = ({ const Value t108519 = self; ({ const Value t108520[] = {c2_54806, ({ const Value t108521[] = {redden_54821, hi_54812, Value(((i_54840 + 0.6) / n4_54839))}; call(G.mix2_189, undefined, t108521, uint32_t(3)); })}; invoke(t108519, NM(2663), SITE(72032), t108520, uint32_t(2)); }); });
(void)({ const Value t108522 = p_54805; ({ const Value t108523[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.9)), Value((num(r4_54811) * 0.1)), H7_54817, a2_54841, b_54842}; invoke(t108522, NM(48), SITE(72033), t108523, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t108524 = get(c2_54806, NM(396), SITE(72034)); !truthy(t108524) ? t108524 : Value(less(get(c2_54806, NM(396), SITE(72035)), redden_54821, 0)); }))) {
{
double n4_54843 = Jmax(2.0, Jround(((num(redden_54821) - num(get(c2_54806, NM(396), SITE(72036)))) / 250.0)));
{ double i_54844 = 0.0;
for (; (i_54844 < n4_54843); (i_54844 = (i_54844 + 1.0))) {
(void)({ const Value t108526 = p_54805; ({ const Value t108527[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.9)), Value((num(r4_54811) * 0.07)), ({ const Value t108528[] = {TX(6777), TX(6777)}; call(ink2_54807, undefined, t108528, uint32_t(2)); }), ({ const Value t108529 = self; ({ const Value t108530[] = {c2_54806, ({ const Value t108531[] = {get(c2_54806, NM(396), SITE(72037)), redden_54821, Value((i_54844 / n4_54843))}; call(G.mix2_189, undefined, t108531, uint32_t(3)); })}; invoke(t108529, NM(2663), SITE(72038), t108530, uint32_t(2)); }); }), ({ const Value t108532 = self; ({ const Value t108533[] = {c2_54806, ({ const Value t108534[] = {get(c2_54806, NM(396), SITE(72039)), redden_54821, Value(((i_54844 + 0.6) / n4_54843))}; call(G.mix2_189, undefined, t108534, uint32_t(3)); })}; invoke(t108532, NM(2663), SITE(72040), t108533, uint32_t(2)); }); })}; invoke(t108526, NM(48), SITE(72041), t108527, uint32_t(7)); }); });
} }
}
}
double st6_54824 = (num(step5_54813) / num(sub3_54819));
double gap3_54825 = ((std::fabs(({ Value t108539 = ({ const Value t108535 = self; ({ const Value t108536[] = {c2_54806, Value(st6_54824)}; invoke(t108535, NM(2663), SITE(72042), t108536, uint32_t(2)); }); }); (num(t108539) - num(({ const Value t108537 = self; ({ const Value t108538[] = {c2_54806, Value(0.0)}; invoke(t108537, NM(2663), SITE(72043), t108538, uint32_t(2)); }); }))); })) * ro_54818) * num(kc_54814));
Value skip_54826 = ((gap3_54825 < 2.6) ? (truthy(Jmod(num(sub3_54819), 2.0)) ? sub3_54819 : Value(2.0)) : Value(1.0));
(void)(st6_54824 = (st6_54824 * num(skip_54826)));
double n3_54827 = Jround((num(hi_54812) / st6_54824));
{ double i_54845 = 0.0;
for (; (i_54845 <= n3_54827); (i_54845 = (i_54845 + 1.0))) {
{
double v_54846 = ({ double t108541 = i_54845; (t108541 * st6_54824); }); double b_54847 = ((std::fabs(({ double t108543 = (v_54846 / num(step5_54813)); (t108543 - Jround((v_54846 / num(step5_54813)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_54820, 1.0) == 0.0) && (std::fabs(({ double t108542 = ((v_54846 / num(step5_54813)) * 2.0); (t108542 - Jround(((v_54846 / num(step5_54813)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_54848 = ({ const Value t108544 = self; ({ const Value t108545[] = {c2_54806, Value(v_54846)}; invoke(t108544, NM(2663), SITE(72044), t108545, uint32_t(2)); }); }); double C7_54849 = std::cos(num(a2_54848)); double s2_54850 = std::sin(num(a2_54848)); double l_54851 = (num(element(listed({Value((truthy(get(c2_54806, NM(2793), SITE(72045))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_54847)) * num(r4_54811));
(void)({ const Value t108546 = p_54805; ({ const Value t108547[] = {((v_54846 >= (num(redden_54821) - 1.0)) ? H7_54817 : I2_54816), Value(f7781(element(listed({Value((truthy(get(c2_54806, NM(2793), SITE(72046))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_54847), r4_54811, kc_54814)), add(X_54809, Value((C7_54849 * ro_54818))), add(Y_54810, Value((s2_54850 * ro_54818))), add(X_54809, Value((C7_54849 * (ro_54818 - l_54851)))), add(Y_54810, Value((s2_54850 * (ro_54818 - l_54851))))}; invoke(t108546, NM(49), SITE(72047), t108547, uint32_t(6)); }); });
}
} }
Box* h4_54828 = box(Value(0.0));
double full_54829 = ({ double t108549 = (num(r4_54811) * num(({ const Value t108548 = get(c2_54806, NM(2799), SITE(72048)); truthy(t108548) ? t108548 : Value((truthy(get(c2_54806, NM(461), SITE(72049))) ? 0.145 : 0.165)); }))); Jmax(t108549, (G.LEAST2_197 / num(kc_54814))); }); double least_54830 = (G.LEAST2_197 / num(kc_54814)); Value far8_54831 = ({ Value t108552 = ({ const Value t108550 = get(get(c2_54806, NM(268), SITE(72050)), NM(4), SITE(72051)); truthy(t108550) ? t108550 : Value(0.6); }); add(t108552, ({ const Value t108551 = get(get(c2_54806, NM(268), SITE(72052)), NM(359), SITE(72053)); !t108551.none() ? t108551 : Value(0.24); })); }); Value at19_54833 = Value(function(w7783, "at19", 1, {c2_54806, Value(reinterpret_cast<uint64_t>(h4_54828), 0), Value(ro_54818), r4_54811, X_54809, Y_54810, far8_54831, self}, 2));
Value from4_54834 = ({ const Value t108553 = get(c2_54806, NM(123), SITE(72054)); truthy(t108553) ? t108553 : Value(0.0); });
Box* list5_54835 = box(Value(array()));
for (Walk t108554(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t108554.next();) { Value every2_54861 = t108554.now();
for (Walk t108555(listed({Value(1.0), Value(0.88), Value(0.77)})); t108555.next();) { Value f3_54862 = t108555.now();
{
(void)(h4_54828->v = Value(Jmax((full_54829 * num(f3_54862)), least_54830)));
(void)(list5_54835->v = Value(array()));
{ Value v_54863 = from4_54834;
for (; ({ Value t108558 = v_54863; less(t108558, add(hi_54812, Value(1.0)), 2); }); (void)(v_54863 = ({ Value t108556 = v_54863; add(t108556, Value((num(step5_54813) * num(every2_54861)))); }))) {
(void)({ const Value t108559 = list5_54835->v; ({ const Value t108560[] = {({ const Value t108561[] = {v_54863}; call(at19_54833, undefined, t108561, uint32_t(1)); })}; invoke(t108559, NM(2), SITE(72055), t108560, uint32_t(1)); }); });
} }
if (truthy(({ const Value t108562 = list5_54835->v; ({ const Value t108563[] = {Value(function(w7784, "", 2, {Value(reinterpret_cast<uint64_t>(list5_54835), 0), Value(reinterpret_cast<uint64_t>(h4_54828), 0)}, 2))}; invoke(t108562, NM(597), SITE(72056), t108563, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_54828->v, Value(least_54830), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t108564 = get(c2_54806, NM(152), SITE(72057)); set(self, NM(81), t108564, SITE(72058)); t108564; });
for (Walk t108565(list5_54835->v); t108565.next();) { const Value t108566 = listOf(t108565.now()); Value s2_54866 = element(t108566, 0.0); Value a2_54867 = element(t108566, 1.0); Value b_54868 = element(t108566, 2.0); Value v_54869 = element(t108566, 4.0);
(void)({ const Value t108567 = self; ({ const Value t108568[] = {p_54805, s2_54866, a2_54867, b_54868, h4_54828->v, ((less(v_54869, Value((num(redden_54821) - 1.0)), 3) && !equal(kind3_54823, TX(6778))) ? H7_54817 : I2_54816), get(c2_54806, NM(268), SITE(72059))}; invoke(t108567, NM(1901), SITE(72060), t108568, uint32_t(7)); }); });
}
double small11_54836 = Jmax((num(r4_54811) * 0.115), least_54830); Value dim15_54837 = ({ const Value t108569[] = {get(c2_54806, NM(190), SITE(72061)), get(c2_54806, NM(126), SITE(72062)), Value(0.8)}; call(ink2_54807, undefined, t108569, uint32_t(3)); });
if ((small11_54836 < (num(r4_54811) * 0.2))) {
{
if (equal(get(c2_54806, NM(152), SITE(72063)), TX(5463))) {
{
Value y_54870 = ({ const Value t108571 = get(c2_54806, NM(2800), SITE(72064)); !t108571.none() ? t108571 : Value((truthy(({ const bool t108570 = less(get(c2_54806, NM(973), SITE(72066)), Value(0.0), 1); t108570 ? Value(t108570) : get(c2_54806, NM(2771), SITE(72067)); })) ? (-0.34) : (equal(get(c2_54806, NM(191), SITE(72065)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t108572 = p_54805; ({ const Value t108573[] = {get(G.U_21, NM(126), SITE(72068)), X_54809, add(Y_54810, Value((num(r4_54811) * num(y_54870)))), Value(small11_54836), (truthy(({ const Value t108575 = get(c2_54806, NM(606), SITE(72069)); !truthy(t108575) ? t108575 : get(c2_54806, NM(65), SITE(72070)); })) ? ({ const Value t108574[] = {TX(6779)}; call(ink2_54807, undefined, t108574, uint32_t(1)); }) : dim15_54837), TX(11), Value(500.0)}; invoke(t108572, NM(2790), SITE(72071), t108573, uint32_t(7)); }); });
}
} else {
for (Walk t108576(({ const Value t108578 = get(c2_54806, NM(440), SITE(72072)); truthy(t108578) ? t108578 : Value(array()); })); t108576.next();) { const Value t108577 = listOf(t108576.now()); Value s2_54871 = element(t108577, 0.0); Value a2_54872 = element(t108577, 1.0); Value b_54873 = element(t108577, 2.0);
if (((num(r4_54811) * num(kc_54814)) > 34.0)) {
(void)({ const Value t108579 = p_54805; ({ const Value t108580[] = {s2_54871, add(X_54809, Value((num(a2_54872) * num(r4_54811)))), add(Y_54810, Value((num(b_54873) * num(r4_54811)))), Value(Jmin(small11_54836, (num(r4_54811) * 0.125))), dim15_54837, TX(11), Value(500.0), Value(0.9)}; invoke(t108579, NM(2790), SITE(72073), t108580, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_54806, NM(191), SITE(72074)), Value(1.0))) {
{
(void)({ const Value t108581 = p_54805; ({ const Value t108582[] = {listed({Value((num(X_54809) - (num(r4_54811) * 0.4))), add(Y_54810, Value((num(r4_54811) * 0.5))), add(X_54809, Value((num(r4_54811) * 0.4))), add(Y_54810, Value((num(r4_54811) * 0.5))), add(X_54809, Value((num(r4_54811) * 0.52))), add(Y_54810, Value((num(r4_54811) * 0.97))), Value((num(X_54809) - (num(r4_54811) * 0.52))), add(Y_54810, Value((num(r4_54811) * 0.97)))}), Value(0.3), ({ const Value t108583[] = {TX(5908)}; call(ink2_54807, undefined, t108583, uint32_t(1)); }), ({ const Value t108584[] = {TX(6158)}; call(ink2_54807, undefined, t108584, uint32_t(1)); }), Value(0.14)}; invoke(t108581, NM(581), SITE(72075), t108582, uint32_t(5)); }); });
}
}
if (truthy(get(c2_54806, NM(2771), SITE(72076)))) {
{
double h1_54874 = Jmax((num(r4_54811) * 0.15), least_54830);
(void)({ const Value t108585 = made(SHAPE(1395), {X_54809, add(Y_54810, Value((num(r4_54811) * 0.52))), Value(Jmax((h1_54874 * 4.6), (num(r4_54811) * 0.62))), Value((h1_54874 * 1.55)), get(c2_54806, NM(2771), SITE(72077)), (truthy(get(c2_54806, NM(2802), SITE(72078))) ? TX(6780) : TX(6781)), TX(6782), TX(6783), get(c2_54806, NM(2802), SITE(72079)), get(c2_54806, NM(268), SITE(72080))}); set(c2_54806, NM(154), t108585, SITE(72081)); t108585; });
(void)({ const Value t108586 = self; ({ const Value t108587[] = {p_54805, get(c2_54806, NM(154), SITE(72082)), ink2_54807, on14_54808}; invoke(t108586, NM(2771), SITE(72083), t108587, uint32_t(4)); }); });
}
}
if (truthy(get(c2_54806, NM(973), SITE(72084)))) {
{
double h1_54875 = Jmax((num(r4_54811) * 0.125), least_54830);
(void)({ const Value t108588 = made(SHAPE(1396), {add(Y_54810, Value((num(r4_54811) * num(get(c2_54806, NM(973), SITE(72085)))))), Value(h1_54875)}); set(c2_54806, NM(2798), t108588, SITE(72086)); t108588; });
(void)({ Value t108594 = get(c2_54806, NM(2798), SITE(72088)); ({ const Value t108593 = listed({({ const Value t108589[] = {TX(5698)}; call(ink2_54807, undefined, t108589, uint32_t(1)); }), ({ const Value t108590[] = {TX(6784), ({ const Value t108591 = get(c2_54806, NM(126), SITE(72087)); truthy(t108591) ? t108591 : TX(6785); })}; call(ink2_54807, undefined, t108590, uint32_t(2)); }), ({ const Value t108592[] = {TX(6786)}; call(ink2_54807, undefined, t108592, uint32_t(1)); })}); set(t108594, NM(178), t108593, SITE(72089)); t108593; }); });
}
}
return undefined;
}
// stop 8723
Value w7830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72674)))) {
return undefined;
}
Value t_55058 = call(G.now_242, undefined, nullptr, uint32_t(0)); double own9_55059 = (num(t_55058) - num(get(self, NM(1241), SITE(72675))));
(void)({ const Value t109175 = get(self, NM(484), SITE(72676)); ({ const Value t109176[] = {Value(own9_55059)}; invoke(t109175, NM(2), SITE(72677), t109176, uint32_t(1)); }); });
for (Keys t109177(get(self, NM(124), SITE(72678))); t109177.next();) { Value k_55062 = t109177.now();
{
Value e_55063 = ({ const Value t109179 = get(self, NM(798), SITE(72679)); const Value t109180 = k_55062; Value t109178 = element(t109179, t109180); if (!truthy(t109178)) { t109178 = listed({Value(0.0), Value(0.0)}); put(t109179, t109180, t109178); } t109178; });
(void)({ const Value t109181 = e_55063; const Value t109182 = Value(0.0); const Value t109183 = element(t109181, t109182); const Value t109184 = add(t109183, element(get(self, NM(124), SITE(72680)), k_55062)); put(t109181, t109182, t109184); t109184; });
(void)({ const double t109186 = ({ Value t109185 = element(e_55063, 1.0); Jmax(num(t109185), num(element(get(self, NM(124), SITE(72681)), k_55062))); }); put(e_55063, Value(1.0), Value(t109186)); t109186; });
}
}
double up6_55060 = 0.0; Value sh4_55061 = Value(0.0);
{ try {
const Value t109189 = ({ const Value t109188 = self; invoke(t109188, NM(2817), SITE(72682), nullptr, uint32_t(0)); }); needObject(t109189); Value F6_55064 = get(t109189, NM(586), SITE(72683)); Value A3_55065 = get(t109189, NM(1506), SITE(72684)); Value ride6_55066 = get(t109189, NM(1600), SITE(72685)); Value chip3_55067 = (truthy(({ const Value t109196 = ({ Value t109194; t109194 = ({ const Value t109195 = ride6_55066; if (t109195.none()) goto L109193; get(t109195, NM(2640), SITE(72688)); }); L109193: t109194; }); !truthy(t109196) ? t109196 : A3_55065; })) ? get(A3_55065, NM(522), SITE(72686)) : (truthy(({ Value t109191; t109191 = ({ const Value t109192 = F6_55064; if (t109192.none()) goto L109190; get(t109192, NM(2427), SITE(72687)); }); L109190: t109191; })) ? F6_55064 : null));
if (truthy(F6_55064)) {
{
(void)(up6_55060 = ({ Value t109198 = get(get(F6_55064, NM(2843), SITE(72689)), NM(145), SITE(72690)); (num(t109198) - num(({ const Value t109197 = get(self, NM(2844), SITE(72691)); truthy(t109197) ? t109197 : Value(0.0); }))); }));
(void)({ const Value t109199 = get(get(F6_55064, NM(2843), SITE(72692)), NM(145), SITE(72693)); set(self, NM(2844), t109199, SITE(72694)); t109199; });
(void)(sh4_55061 = ({ const Value t109203 = ({ Value t109201; t109201 = ({ const Value t109202 = get(F6_55064, NM(2427), SITE(72695)); if (t109202.none()) goto L109200; get(t109202, NM(2845), SITE(72696)); }); L109200: t109201; }); truthy(t109203) ? t109203 : Value(0.0); }));
}
}
if (truthy(({ const Value t109205 = ({ const Value t109204 = ride6_55066; !truthy(t109204) ? t109204 : Value(less(get(ride6_55066, NM(152), SITE(72697)), Value(1.0), 3)); }); !truthy(t109205) ? t109205 : Value(!truthy(get(ride6_55066, NM(2260), SITE(72698)))); }))) {
{
if ((({ const Value t109206 = self; const Value t109208 = get(t109206, NM(1572), SITE(72699)); const double t109209 = (num(t109208) + 1.0); set(t109206, NM(1572), Value(t109209), SITE(72700)); t109209; }) == 4.0)) {
(void)({ const Value t109210 = self; ({ const Value t109211[] = {TX(3232), made(SHAPE(1401), {(truthy(({ Value t109213; t109213 = ({ const Value t109214 = A3_55065; if (t109214.none()) goto L109212; get(t109214, NM(173), SITE(72712)); }); L109212: t109213; })) ? listed({get(get(get(A3_55065, NM(173), SITE(72701)), NM(450), SITE(72702)), NM(111), SITE(72703)), get(get(get(A3_55065, NM(173), SITE(72704)), NM(53), SITE(72705)), NM(111), SITE(72706)), lengthOf(get(get(A3_55065, NM(173), SITE(72707)), NM(806), SITE(72708)), SITE(72709)), get(get(A3_55065, NM(173), SITE(72710)), NM(1974), SITE(72711))}) : Value(0.0)), get(ride6_55066, NM(2372), SITE(72713))})}; invoke(t109210, NM(2254), SITE(72714), t109211, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1572), SITE(72715)))) {
{
if (less(get(self, NM(1572), SITE(72716)), Value(3.0), 1)) {
(void)({ const Value t109215 = self; ({ const Value t109216[] = {TX(272), made(SHAPE(1402), {get(self, NM(1572), SITE(72717))})}; invoke(t109215, NM(2254), SITE(72718), t109216, uint32_t(2)); }); });
}
(void)({ const double t109217 = 0.0; set(self, NM(1572), Value(t109217), SITE(72719)); t109217; });
}
}
}
Value g_55068 = ({ Value t109219; t109219 = ({ const Value t109220 = chip3_55067; if (t109220.none()) goto L109218; get(t109220, NM(127), SITE(72720)); }); L109218: t109219; });
if (truthy(({ const Value t109225 = ({ Value t109222; t109222 = ({ const Value t109223 = g_55068; if (t109223.none()) goto L109221; get(t109223, NM(2847), SITE(72721)); }); L109221: t109222; }); !truthy(t109225) ? t109225 : Value(!truthy(({ const Value t109224 = g_55068; invoke(t109224, NM(2848), SITE(72722), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_55069 = ({ const Value t109226 = g_55068; ({ const Value t109227[] = {get(g_55068, NM(2849), SITE(72723)), Value(0.0)}; invoke(t109226, NM(2847), SITE(72724), t109227, uint32_t(2)); }); });
(void)({ const Value t109228 = g_55068; invoke(t109228, NM(2850), SITE(72725), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(968), SITE(72726))) && ((num(t_55058) - num(({ const Value t109229 = get(self, NM(2851), SITE(72727)); truthy(t109229) ? t109229 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_55070 = box();
(void)({ const bool t109230 = true; set(self, NM(968), Value(t109230), SITE(72728)); t109230; });
(void)({ const Value t109231 = t_55058; set(self, NM(2851), t109231, SITE(72729)); t109231; });
look7_55070->v = Value(function(w7831, "look7", 0, {g_55068, s2_55069, t_55058, Value(reinterpret_cast<uint64_t>(look7_55070), 0), self}, 2));
(void)({ const Value t109232[] = {look7_55070->v, Value(1.0)}; call(global(NM(223), SITE(72730)), undefined, t109232, uint32_t(2)); });
}
} else {
(void)({ const Value t109233 = made(SHAPE(1403), {g_55068, s2_55069}); set(self, NM(2837), t109233, SITE(72731)); t109233; });
}
}
}
}
 catch (Thrown& t109187) { (void)t109187; 
} }
(void)({ const Value t109234 = self; const Value t109236 = get(t109234, NM(145), SITE(72732)); const Value t109237 = add(t109236, Value(up6_55060)); set(t109234, NM(145), t109237, SITE(72733)); t109237; });
(void)({ const Value t109238 = self; const Value t109240 = get(t109238, NM(2809), SITE(72734)); const Value t109241 = add(t109240, sh4_55061); set(t109238, NM(2809), t109241, SITE(72735)); t109241; });
(void)({ const Value t109254 = ({ const Value t109252 = ({ Arr* t109242 = array(4); t109242->push(Value(Jround(own9_55059))); spread(t109242, ({ const Value t109249 = ({ const Value t109247 = ({ const Value t109245 = ({ const Value t109243 = global(NM(50), SITE(72736)); ({ const Value t109244[] = {get(self, NM(124), SITE(72737))}; invoke(t109243, NM(71), SITE(72738), t109244, uint32_t(1)); }); }); ({ const Value t109246[] = {Value(function(w7832, "", 2, {}, 2))}; invoke(t109245, NM(78), SITE(72739), t109246, uint32_t(1)); }); }); ({ const Value t109248[] = {Value(0.0), Value(2.0)}; invoke(t109247, NM(74), SITE(72740), t109248, uint32_t(2)); }); }); ({ const Value t109250[] = {Value(function(w7833, "", 1, {}, 2))}; invoke(t109249, NM(16), SITE(72741), t109250, uint32_t(1)); }); })); t109242->push(((up6_55060 > 0.0) ? add(TX(286), ({ const Value t109251[] = {Value((up6_55060 / 1000000.0))}; call(G.r1_244, undefined, t109251, uint32_t(1)); })) : TX(2))); t109242->push((truthy(sh4_55061) ? add(TX(6819), sh4_55061) : TX(2))); Value{t109242}; }); ({ const Value t109253[] = {Value(function(w7834, "", 1, {}, 2))}; invoke(t109252, NM(70), SITE(72742), t109253, uint32_t(1)); }); }); set(self, NM(1309), t109254, SITE(72743)); t109254; });
if (({ double t109255 = (num(t_55058) - num(get(self, NM(123), SITE(72744)))); (t109255 > G.EVERY_240); })) {
{
(void)({ const Value t109256 = self; invoke(t109256, NM(49), SITE(72745), nullptr, uint32_t(0)); });
(void)({ const Value t109257 = self; invoke(t109257, NM(2538), SITE(72746), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(1318), SITE(72747)))) {
(void)({ const Value t109258 = self; invoke(t109258, NM(2538), SITE(72748), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wantOf 9571
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55309 = c[0]; Value R6_55310 = c[1]; Value road7_55311 = c[2]; 
Value a2_55312 = ({ const Value t109760 = ({ Value t109757; t109757 = ({ const Value t109759 = ({ Value t109758 = G.USE_301; element(t109758, get(land2_55309, NM(80), SITE(73112))); }); if (t109759.none()) goto L109756; element(t109759, road7_55311); }); L109756: t109757; }); truthy(t109760) ? t109760 : Value(object()); }); Value b_55313 = ({ const Value t109762 = get(R6_55310, NM(2869), SITE(73113)); truthy(t109762) ? t109762 : ((equal(get(R6_55310, NM(691), SITE(73115)), Value(3.0)) && equal(road7_55311, TX(621))) ? made(SHAPE(1412), {Value(1.0)}) : ((equal(get(R6_55310, NM(691), SITE(73114)), Value(2.0)) && !equal(road7_55311, TX(621))) ? ({ Obj* t109761 = object(1); { const Name k_ = nameOf((equal(road7_55311, TX(492)) ? TX(2301) : TX(6827))); t109761->put(k_, Value(1.0)); } Value{t109761}; }) : null)); });
return (truthy(b_55313) ? b_55313 : a2_55312);
}
// still2 9680
Value w7908(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(({ Value t109794 = G.HOW_330; element(t109794, get(G.set_325, NM(2871), SITE(73130))); })) || !truthy(({ const Value t109795[] = {TX(1564)}; call(G.lively_327, undefined, t109795, uint32_t(1)); }))));
}
// lamp 9979
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55513 = c[0]; Value x_55514 = c[1]; Value y_55515 = c[2]; Value m3_55516 = c[3]; Value col_55517 = c[4]; Value t110220 = c[5]; if (t110220.undef()) t110220 = Value(1.0); Value a2_55518 = t110220; 
if (!truthy(get(self, NM(1584), SITE(73487)))) {
return undefined;
}
double l_55519 = Jmin(60.0, ((({ double t110221 = std::fabs(num(get(K2_55513, NM(1523), SITE(73488)))); (t110221 * num(get(self, NM(1584), SITE(73489)))); }) * num(m3_55516)) * 0.45));
if ((l_55519 > 4.0)) {
for (Walk t110222(listed({Value((-1.0)), Value(1.0)})); t110222.next();) { Value d_55520 = t110222.now();
(void)({ const Value t110223 = self; ({ const Value t110224[] = {get(K2_55513, NM(186), SITE(73490)), get(K2_55513, NM(555), SITE(73491)), x_55514, y_55515, Value((num(d_55520) * l_55519)), col_55517, Value(({ double t110225 = (0.3 * num(a2_55518)); (t110225 * num(get(get(K2_55513, NM(207), SITE(73492)), NM(65), SITE(73493)))); })), Value(1.8)}; invoke(t110223, NM(49), SITE(73494), t110224, uint32_t(8)); }); });
}
}
return undefined;
}
// box2 11031
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56082 = c[0]; Value x02_56083 = c[1]; Value y02_56084 = c[2]; Value z0_56085 = c[3]; Value x12_56086 = c[4]; Value y12_56087 = c[5]; Value z1_56088 = c[6]; Value k_56089 = c[7]; Value t111126 = c[8]; if (t111126.undef()) t111126 = Value(0.0); Value lift6_56090 = t111126; 
Value s2_56092 = ({ const Value t111127[] = {listed({Value((-num(lift6_56090))), Value((num(x12_56086) - num(x02_56083))), Value(0.0)})}; call(G.unit_430, undefined, t111127, uint32_t(1)); });
(void)({ const Value t111128[] = {K2_56082, listed({f8034(x02_56083, 1.0, z0_56085, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x12_56086, 1.0, z0_56085, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x12_56086, 1.0, z1_56088, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x02_56083, 1.0, z1_56088, y12_56087, y02_56084, x12_56086, lift6_56090)}), k_56089, s2_56092}; call(G.flat_431, undefined, t111128, uint32_t(4)); });
(void)({ const Value t111129[] = {K2_56082, listed({f8034(x02_56083, 0.0, z0_56085, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x12_56086, 0.0, z0_56085, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x12_56086, 0.0, z1_56088, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x02_56083, 0.0, z1_56088, y12_56087, y02_56084, x12_56086, lift6_56090)}), k_56089, listed({Value((-num(element(s2_56092, 0.0)))), Value((-num(element(s2_56092, 1.0)))), Value(0.0)})}; call(G.flat_431, undefined, t111129, uint32_t(4)); });
for (Walk t111130(listed({listed({z0_56085, Value((-1.0))}), listed({z1_56088, Value(1.0)})})); t111130.next();) { const Value t111131 = listOf(t111130.now()); Value z_56096 = element(t111131, 0.0); Value n3_56097 = element(t111131, 1.0);
(void)({ const Value t111132[] = {K2_56082, listed({f8034(x02_56083, 0.0, z_56096, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x12_56086, 0.0, z_56096, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x12_56086, 1.0, z_56096, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x02_56083, 1.0, z_56096, y12_56087, y02_56084, x12_56086, lift6_56090)}), k_56089, listed({Value(0.0), Value(0.0), n3_56097})}; call(G.flat_431, undefined, t111132, uint32_t(4)); });
}
for (Walk t111133(listed({listed({x02_56083, Value((-1.0))}), listed({x12_56086, Value(1.0)})})); t111133.next();) { const Value t111134 = listOf(t111133.now()); Value x_56098 = element(t111134, 0.0); Value n3_56099 = element(t111134, 1.0);
(void)({ const Value t111135[] = {K2_56082, listed({f8034(x_56098, 0.0, z0_56085, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x_56098, 0.0, z1_56088, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x_56098, 1.0, z1_56088, y12_56087, y02_56084, x12_56086, lift6_56090), f8034(x_56098, 1.0, z0_56085, y12_56087, y02_56084, x12_56086, lift6_56090)}), k_56089, listed({n3_56099, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t111135, uint32_t(4)); });
}
return undefined;
}
// e 11335
Value f8086(Value s2_56280, Value q2_56275) { 
double l_56281 = ({ const double t111572 = ({ double t111571 = ({ Value t111569 = element(s2_56280, 0.0); (num(t111569) - num(element(q2_56275, 0.0))); }); Jhypot(t111571, ({ Value t111570 = element(s2_56280, 1.0); (num(t111570) - num(element(q2_56275, 1.0))); })); }); truthy(t111572) ? t111572 : 1.0; }); double k_56282 = (Jmin(num(element(q2_56275, 2.0)), (l_56281 / 2.0)) / l_56281);
return listed({({ Value t111574 = element(q2_56275, 0.0); add(t111574, Value((({ Value t111573 = element(s2_56280, 0.0); (num(t111573) - num(element(q2_56275, 0.0))); }) * k_56282))); }), ({ Value t111576 = element(q2_56275, 1.0); add(t111576, Value((({ Value t111575 = element(s2_56280, 1.0); (num(t111575) - num(element(q2_56275, 1.0))); }) * k_56282))); })});
}
// nose 11906
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56396 = c[0]; 
(void)({ Value t111980 = ({ const Value t111979[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t111979, uint32_t(4)); }); f97(P15_56396, t111980, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111981 = P15_56396; ({ const Value t111982[] = {({ const Value t111983[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t111983, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t111981, NM(128), SITE(74278), t111982, uint32_t(4)); }); });
(void)({ const Value t111984 = P15_56396; ({ const Value t111985[] = {TX(143), ({ const Value t111986[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t111986, uint32_t(4)); })}; invoke(t111984, NM(133), SITE(74279), t111985, uint32_t(2)); }); });
Value d_56397 = ({ const Value t111987[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111987, uint32_t(7)); });
(void)({ const Value t111988[] = {P15_56396, d_56397, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t111988, uint32_t(4)); });
{ double x_56398 = 4.0;
for (; (x_56398 < 36.0); (void)(x_56398 = (x_56398 + 5.0))) {
(void)({ const Value t111990 = P15_56396; ({ const Value t111991[] = {glue({TX(89), Value(x_56398), TX(6975), Value((x_56398 + 1.6)), TX(6976)}), Value(0.7), TX(152), Value(0.55)}; invoke(t111990, NM(128), SITE(74280), t111991, uint32_t(4)); }); });
} }
(void)({ const Value t111992 = P15_56396; ({ const Value t111993[] = {d_56397, Value(1.3), TX(152), Value(0.9)}; invoke(t111992, NM(117), SITE(74281), t111993, uint32_t(4)); }); });
(void)({ const Value t111994 = P15_56396; ({ const Value t111995[] = {({ const Value t111996[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t111996, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t111994, NM(116), SITE(74282), t111995, uint32_t(3)); }); });
(void)({ const Value t111997[] = {P15_56396, ({ const Value t111998[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t111998, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t111997, uint32_t(4)); });
(void)({ const Value t111999 = P15_56396; ({ const Value t112000[] = {({ const Value t112001[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t112001, uint32_t(4)); }), TX(70)}; invoke(t111999, NM(129), SITE(74283), t112000, uint32_t(2)); }); });
(void)f107(P15_56396, 72.0, 34.0, 3.8);
return undefined;
}
// nose 13708
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56713 = c[0]; 
(void)f127(P15_56713, 0.0);
(void)({ const Value t113956[] = {P15_56713, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113956, uint32_t(3)); });
(void)({ const Value t113957 = P15_56713; ({ const Value t113958[] = {({ const Value t113959[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113959, uint32_t(4)); }), TX(119)}; invoke(t113957, NM(129), SITE(74843), t113958, uint32_t(2)); }); });
return undefined;
}
// fit 14667
Value w8337(const Call& c) { (void)c;     Value tube8_56894 = c[0]; 
(void)({ const Value t114847[] = {listed({listed({Value(72.0), Value(150.0), Value(34.0), Value(3.6), Value(3.6)}), listed({Value(72.0), Value(176.0), Value(34.0), Value(3.6), Value(3.6)})}), TX(652), Value(8.0)}; call(tube8_56894, undefined, t114847, uint32_t(3)); });
(void)({ const Value t114848[] = {listed({listed({Value(72.0), Value(176.0), Value(34.0), Value(5.4), Value(5.4)}), listed({Value(72.0), Value(218.0), Value(34.0), Value(5.4), Value(5.4)})}), TX(6929), Value(10.0), Value(1.0), Value(0.2)}; call(tube8_56894, undefined, t114848, uint32_t(5)); });
(void)({ const Value t114849[] = {listed({listed({Value(72.0), Value(218.0), Value(34.0), Value(3.0), Value(3.0)}), listed({Value(70.0), Value(254.0), Value(34.0), Value(3.0), Value(3.0)})}), TX(361), Value(8.0), Value(1.0), Value(0.1)}; call(tube8_56894, undefined, t114849, uint32_t(5)); });
return undefined;
}
// tyre 14926
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56933 = c[0]; Value r4_56934 = c[1]; Value w_56935 = c[2]; Value t115164 = c[3]; if (t115164.undef()) t115164 = Value(0.0); Value y_56936 = t115164; 
Value d_56937 = ({ const Value t115165[] = {Value(((-num(w_56935)) / 2.0)), y_56936, Value((num(w_56935) / 2.0)), add(y_56936, Value((2.0 * num(r4_56934)))), Value((num(w_56935) * 0.45))}; call(G.bx3_445, undefined, t115165, uint32_t(5)); });
(void)({ const Value t115166 = P15_56933; ({ const Value t115167[] = {d_56937, TX(154)}; invoke(t115166, NM(116), SITE(75227), t115167, uint32_t(2)); }); });
(void)({ const Value t115168 = P15_56933; ({ const Value t115169[] = {d_56937, Value(((-num(w_56935)) / 2.0)), Value((num(w_56935) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t115168, NM(131), SITE(75228), t115169, uint32_t(4)); }); });
if (less(w_56935, Value(8.0), 1)) {
{ double i_56938 = 1.0;
for (; (i_56938 < 9.0); (i_56938 = (i_56938 + 1.0))) {
(void)({ const Value t115171 = P15_56933; ({ const Value t115172[] = {glue({TX(89), Value((num(w_56935) * 0.12)), TX(1), add(y_56936, Value((({ double t115173 = (num(r4_56934) * 2.0); (t115173 * i_56938); }) / 9.0))), TX(69), Value((num(w_56935) * 0.42)), TX(1), add(add(y_56936, Value((({ double t115174 = (num(r4_56934) * 2.0); (t115174 * i_56938); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t115171, NM(128), SITE(75229), t115172, uint32_t(4)); }); });
} }
}
return undefined;
}
// moontail 15696
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57094 = c[0]; Value w_57095 = c[1]; Value y_57096 = c[2]; 
Value d_57097 = ({ const Value t116135[] = {Value((-num(w_57095))), y_57096, w_57095, add(y_57096, Value(18.0)), Value(3.0)}; call(G.bx3_445, undefined, t116135, uint32_t(5)); });
(void)({ const Value t116136 = P15_57094; ({ const Value t116137[] = {d_57097, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t116136, NM(116), SITE(75603), t116137, uint32_t(2)); }); });
(void)({ const Value t116138 = P15_57094; ({ const Value t116139[] = {d_57097, y_57096, add(y_57096, Value(18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116138, NM(127), SITE(75604), t116139, uint32_t(4)); }); });
(void)({ const Value t116140[] = {P15_57094, TX(60), ({ const Value t116141[] = {Value((num(w_57095) - 42.0)), add(y_57096, Value(5.0)), Value((num(w_57095) - 6.0)), add(y_57096, Value(13.0)), Value(3.0)}; call(G.bx3_445, undefined, t116141, uint32_t(5)); })}; call(G.strip_564, undefined, t116140, uint32_t(3)); });
(void)({ const Value t116142[] = {P15_57094, TX(143), ({ const Value t116143[] = {Value((num(w_57095) - 54.0)), add(y_57096, Value(5.0)), Value((num(w_57095) - 47.0)), add(y_57096, Value(13.0)), Value(2.0)}; call(G.bx3_445, undefined, t116143, uint32_t(5)); })}; call(G.strip_564, undefined, t116142, uint32_t(3)); });
(void)({ const Value t116144 = P15_57094; ({ const Value t116145[] = {TX(144), ({ const Value t116146[] = {Value((num(w_57095) - 72.0)), add(y_57096, Value(6.0)), Value((num(w_57095) - 60.0)), add(y_57096, Value(12.0)), Value(2.0)}; call(G.bx3_445, undefined, t116146, uint32_t(5)); })}; invoke(t116144, NM(133), SITE(75605), t116145, uint32_t(2)); }); });
return undefined;
}
// function 24028
Value w8686(const Call& c) { (void)c;   const double t_58208 = num(c.fn->held_()[0]);  Value q2_58211 = c[0]; 
return ({ const Value t122071 = ({ const Value t122069 = Value(Jround(((num(q2_58211) * 255.0) / t_58208))); ({ const Value t122070[] = {Value(16.0)}; invoke(t122069, NM(1197), SITE(77857), t122070, uint32_t(1)); }); }); ({ const Value t122072[] = {Value(2.0), TX(10)}; invoke(t122071, NM(1198), SITE(77858), t122072, uint32_t(2)); }); });
}
// dash 28584
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59034 = c[0]; 
(void)({ const Value t127378 = P15_59034; ({ const Value t127379[] = {TX(9096), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127378, NM(116), SITE(79694), t127379, uint32_t(2)); }); });
(void)({ const Value t127380 = P15_59034; ({ const Value t127381[] = {TX(9097), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127380, NM(127), SITE(79695), t127381, uint32_t(4)); }); });
Value H7_59035 = TX(9098);
(void)({ const Value t127382 = P15_59034; ({ const Value t127383[] = {H7_59035, TX(70)}; invoke(t127382, NM(116), SITE(79696), t127383, uint32_t(2)); }); });
(void)({ const Value t127384 = P15_59034; ({ const Value t127385[] = {TX(9099), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127384, NM(117), SITE(79697), t127385, uint32_t(4)); }); });
(void)({ const Value t127386[] = {P15_59034, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127386, uint32_t(5)); });
(void)({ const Value t127387 = P15_59034; ({ const Value t127388[] = {TX(9100), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127387, NM(127), SITE(79698), t127388, uint32_t(4)); }); });
(void)({ const Value t127389[] = {P15_59034, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127389, uint32_t(6)); });
(void)({ const Value t127390[] = {P15_59034, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127390, uint32_t(6)); });
(void)({ const Value t127391 = P15_59034; ({ const Value t127392[] = {({ const Value t127393[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127393, uint32_t(5)); }), TX(70)}; invoke(t127391, NM(116), SITE(79699), t127392, uint32_t(2)); }); });
(void)({ const Value t127394 = P15_59034; ({ const Value t127395[] = {({ const Value t127396[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127396, uint32_t(5)); }), TX(70)}; invoke(t127394, NM(116), SITE(79700), t127395, uint32_t(2)); }); });
(void)({ const Value t127397 = P15_59034; ({ const Value t127398[] = {({ const Value t127399[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127399, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127397, NM(116), SITE(79701), t127398, uint32_t(2)); }); });
for (Walk t127400(listed({Value(30.0), Value(37.2), Value(44.4)})); t127400.next();) { Value x_59036 = t127400.now();
{
(void)({ const Value t127401 = P15_59034; ({ const Value t127402[] = {({ const Value t127403[] = {x_59036, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127403, uint32_t(3)); }), TX(70)}; invoke(t127401, NM(116), SITE(79702), t127402, uint32_t(2)); }); });
(void)({ const Value t127404 = P15_59034; ({ const Value t127405[] = {({ const Value t127406[] = {x_59036, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127406, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127404, NM(117), SITE(79703), t127405, uint32_t(4)); }); });
(void)({ const Value t127407 = P15_59034; ({ const Value t127408[] = {glue({TX(89), x_59036, TX(9101)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127407, NM(117), SITE(79704), t127408, uint32_t(4)); }); });
}
}
(void)({ const Value t127409 = P15_59034; ({ const Value t127410[] = {TX(9102), Value(0.5), TX(70), Value(0.6)}; invoke(t127409, NM(117), SITE(79705), t127410, uint32_t(4)); }); });
(void)({ const Value t127411 = P15_59034; ({ const Value t127412[] = {TX(9103), Value(0.6), TX(70), Value(0.7)}; invoke(t127411, NM(117), SITE(79706), t127412, uint32_t(4)); }); });
(void)({ const Value t127413[] = {P15_59034, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127413, uint32_t(5)); });
(void)({ const Value t127414[] = {P15_59034, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127414, uint32_t(3)); });
return undefined;
}
// draw 29544
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59225 = c[0]; 
(void)({ const Value t129013 = P15_59225; ({ const Value t129014[] = {({ const Value t129015[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t129015, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t129013, NM(117), SITE(80347), t129014, uint32_t(4)); }); });
(void)({ const Value t129016 = P15_59225; ({ const Value t129017[] = {({ const Value t129018[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t129018, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t129016, NM(117), SITE(80348), t129017, uint32_t(4)); }); });
Value H7_59226 = TX(9467);
(void)({ const Value t129019 = P15_59225; ({ const Value t129020[] = {H7_59226, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129019, NM(116), SITE(80349), t129020, uint32_t(2)); }); });
(void)({ const Value t129021 = P15_59225; ({ const Value t129022[] = {H7_59226, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t129021, NM(127), SITE(80350), t129022, uint32_t(4)); }); });
(void)({ const Value t129023 = P15_59225; ({ const Value t129024[] = {H7_59226, Value(0.4), TX(70), Value(0.7)}; invoke(t129023, NM(117), SITE(80351), t129024, uint32_t(4)); }); });
(void)({ const Value t129025 = P15_59225; ({ const Value t129026[] = {({ const Value t129027[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t129027, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t129025, NM(117), SITE(80352), t129026, uint32_t(4)); }); });
(void)({ const Value t129028 = P15_59225; ({ const Value t129029[] = {({ const Value t129030[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t129030, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t129028, NM(116), SITE(80353), t129029, uint32_t(2)); }); });
return undefined;
}
// glassRound 29799
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59362 = c[0]; Value x_59363 = c[1]; Value y_59364 = c[2]; Value r4_59365 = c[3]; Value kind3_59366 = c[4]; Value t129438 = c[5]; if (t129438.undef()) t129438 = TX(116); Value ring7_59367 = t129438; 
(void)({ const Value t129439 = P15_59362; ({ const Value t129440[] = {({ const Value t129441[] = {x_59363, y_59364, Value((num(r4_59365) * 1.2))}; call(G.el_838, undefined, t129441, uint32_t(3)); }), TX(70)}; invoke(t129439, NM(129), SITE(80526), t129440, uint32_t(2)); }); });
(void)({ const Value t129442 = P15_59362; ({ const Value t129443[] = {({ const Value t129444[] = {x_59363, y_59364, Value((num(r4_59365) * 1.12))}; call(G.el_838, undefined, t129444, uint32_t(3)); }), ring7_59367}; invoke(t129442, NM(129), SITE(80527), t129443, uint32_t(2)); }); });
(void)({ const Value t129445 = P15_59362; ({ const Value t129446[] = {({ const Value t129447[] = {x_59363, y_59364, Value((num(r4_59365) * 1.12))}; call(G.el_838, undefined, t129447, uint32_t(3)); }), Value((num(y_59364) - num(r4_59365))), add(y_59364, r4_59365), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59367, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129445, NM(135), SITE(80528), t129446, uint32_t(4)); }); });
if (truthy(kind3_59366)) {
(void)({ const Value t129448 = P15_59362; ({ const Value t129449[] = {kind3_59366, ({ const Value t129450[] = {x_59363, y_59364, r4_59365}; call(G.el_838, undefined, t129450, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129448, NM(133), SITE(80529), t129449, uint32_t(3)); }); });
} else {
(void)({ const Value t129451 = P15_59362; ({ const Value t129452[] = {({ const Value t129453[] = {x_59363, y_59364, r4_59365}; call(G.el_838, undefined, t129453, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129451, NM(129), SITE(80530), t129452, uint32_t(2)); }); });
}
if (truthy(({ const Value t129455 = kind3_59366; !truthy(t129455) ? t129455 : ({ const Value t129454[] = {P15_59362, kind3_59366}; call(G.on_841, undefined, t129454, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129456 = P15_59362; ({ const Value t129457[] = {({ const Value t129458[] = {x_59363, y_59364, r4_59365}; call(G.el_838, undefined, t129458, uint32_t(3)); }), Value((num(y_59364) - num(r4_59365))), add(y_59364, r4_59365), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129456, NM(135), SITE(80531), t129457, uint32_t(4)); }); });
(void)({ const Value t129459 = P15_59362; ({ const Value t129460[] = {({ const Value t129461[] = {x_59363, Value((num(y_59364) - (num(r4_59365) * 0.06))), Value((num(r4_59365) * 0.42))}; call(G.el_838, undefined, t129461, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129459, NM(129), SITE(80532), t129460, uint32_t(3)); }); });
(void)({ const Value t129462 = P15_59362; ({ const Value t129463[] = {({ const Value t129464[] = {x_59363, y_59364, Value((num(r4_59365) * 0.17))}; call(G.el_838, undefined, t129464, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129462, NM(129), SITE(80533), t129463, uint32_t(3)); }); });
{ double i_59368 = (-3.0);
for (; (i_59368 < 4.0); (i_59368 = (i_59368 + 1.0))) {
{
double h4_59369 = ((num(r4_59365) * std::sqrt((1.0 - Jpow((i_59368 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129466 = P15_59362; ({ const Value t129467[] = {glue({TX(89), add(x_59363, Value(((i_59368 * num(r4_59365)) / 4.0))), TX(1), Value((num(y_59364) - h4_59369)), TX(69), add(x_59363, Value(((i_59368 * num(r4_59365)) / 4.0))), TX(1), add(y_59364, Value(h4_59369))}), Value((num(r4_59365) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129466, NM(128), SITE(80534), t129467, uint32_t(4)); }); });
}
} }
(void)({ const Value t129468 = P15_59362; ({ const Value t129469[] = {glue({TX(89), Value((num(x_59363) - (num(r4_59365) * 0.72))), TX(1), add(y_59364, Value((num(r4_59365) * 0.2))), TX(90), Value((num(x_59363) - (num(r4_59365) * 0.5))), TX(1), add(y_59364, Value((num(r4_59365) * 0.74))), TX(67), add(x_59363, Value((num(r4_59365) * 0.1))), TX(1), add(y_59364, Value((num(r4_59365) * 0.82))), TX(90), Value((num(x_59363) - (num(r4_59365) * 0.3))), TX(1), add(y_59364, Value((num(r4_59365) * 0.5))), TX(67), Value((num(x_59363) - (num(r4_59365) * 0.72))), TX(1), add(y_59364, Value((num(r4_59365) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129468, NM(129), SITE(80535), t129469, uint32_t(3)); }); });
return undefined;
}
// draw 30438
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59495 = c[0]; 

for (Walk t130597(listed({Value(14.0), Value(166.0), Value(270.0)})); t130597.next();) { Value a2_59506 = t130597.now();
(void)f8960(a2_59506, undefined, P15_59495);
}
(void)({ const Value t130598[] = {P15_59495, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130598, uint32_t(5)); });
(void)({ const Value t130599 = P15_59495; ({ const Value t130600[] = {({ const Value t130601[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130601, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130599, NM(117), SITE(80957), t130600, uint32_t(4)); }); });
(void)({ const Value t130602 = P15_59495; ({ const Value t130603[] = {({ const Value t130604[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130604, uint32_t(3)); }), TX(116)}; invoke(t130602, NM(116), SITE(80958), t130603, uint32_t(2)); }); });
(void)({ const Value t130605 = P15_59495; ({ const Value t130606[] = {({ const Value t130607[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130607, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130605, NM(127), SITE(80959), t130606, uint32_t(4)); }); });
(void)({ const Value t130608 = P15_59495; ({ const Value t130609[] = {({ const Value t130610[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130610, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130608, NM(117), SITE(80960), t130609, uint32_t(4)); }); });
(void)({ const Value t130611 = P15_59495; ({ const Value t130612[] = {({ const Value t130613[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130613, uint32_t(3)); }), TX(70)}; invoke(t130611, NM(116), SITE(80961), t130612, uint32_t(2)); }); });
(void)({ const Value t130614 = P15_59495; ({ const Value t130615[] = {({ const Value t130616[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130616, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130614, NM(116), SITE(80962), t130615, uint32_t(2)); }); });
return undefined;
}
// draw 30746
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59571 = c[0]; 
Value c2_59572 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f8973(TX(9869), P15_59571, c2_59572);
(void)f8973(TX(9870), P15_59571, c2_59572);
(void)({ const Value t131127 = P15_59571; ({ const Value t131128[] = {TX(9871), Value(1.8), c2_59572, Value(1.0)}; invoke(t131127, NM(128), SITE(81163), t131128, uint32_t(4)); }); });
(void)({ const Value t131129[] = {P15_59571, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim2_848, undefined, t131129, uint32_t(5)); });
(void)({ const Value t131130 = P15_59571; ({ const Value t131131[] = {({ const Value t131132[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131132, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131130, NM(116), SITE(81164), t131131, uint32_t(2)); }); });
(void)({ const Value t131133 = P15_59571; ({ const Value t131134[] = {({ const Value t131135[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131135, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t131133, NM(127), SITE(81165), t131134, uint32_t(4)); }); });
(void)({ const Value t131136 = P15_59571; ({ const Value t131137[] = {({ const Value t131138[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_838, undefined, t131138, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t131136, NM(117), SITE(81166), t131137, uint32_t(4)); }); });
{ double i_59575 = 0.0;
for (; (i_59575 < 6.0); (i_59575 = (i_59575 + 1.0))) {
{
double q2_59576 = (((30.0 + (i_59575 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t131140 = P15_59571; ({ const Value t131141[] = {({ const Value t131142[] = {Value((std::cos(q2_59576) * 5.0)), Value((std::sin(q2_59576) * 5.0)), Value(0.65)}; call(G.el_838, undefined, t131142, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t131140, NM(116), SITE(81167), t131141, uint32_t(2)); }); });
}
} }
(void)({ const Value t131143 = P15_59571; ({ const Value t131144[] = {({ const Value t131145[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131145, uint32_t(3)); }), TX(70)}; invoke(t131143, NM(116), SITE(81168), t131144, uint32_t(2)); }); });
(void)({ const Value t131146 = P15_59571; ({ const Value t131147[] = {({ const Value t131148[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_838, undefined, t131148, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131146, NM(117), SITE(81169), t131147, uint32_t(4)); }); });
return undefined;
}
// rear 33186
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60249 = c[0]; 
(void)({ const Value t135201 = P15_60249; ({ const Value t135202[] = {({ const Value t135203[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135203, uint32_t(4)); }), TX(70)}; invoke(t135201, NM(116), SITE(82776), t135202, uint32_t(2)); }); });
(void)({ const Value t135204 = P15_60249; ({ const Value t135205[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t135204, NM(150), SITE(82777), t135205, uint32_t(3)); }); });
(void)({ const Value t135206[] = {P15_60249, ({ const Value t135207[] = {G.E45r_894}; call(G.half_737, undefined, t135207, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t135206, uint32_t(6)); });
Value T6_60250 = ({ const Value t135208[] = {TX(10667)}; call(G.half_737, undefined, t135208, uint32_t(1)); });
(void)({ const Value t135209 = P15_60249; ({ const Value t135210[] = {T6_60250, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135209, NM(116), SITE(82778), t135210, uint32_t(2)); }); });
(void)({ const Value t135211 = P15_60249; ({ const Value t135212[] = {T6_60250, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t135211, NM(127), SITE(82779), t135212, uint32_t(4)); }); });
(void)({ const Value t135213 = P15_60249; ({ const Value t135214[] = {({ const Value t135215[] = {TX(10668)}; call(G.shut_739, undefined, t135215, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135213, NM(135), SITE(82780), t135214, uint32_t(4)); }); });
(void)({ const Value t135216 = P15_60249; ({ const Value t135217[] = {({ const Value t135218[] = {TX(10669)}; call(G.shut_739, undefined, t135218, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135216, NM(135), SITE(82781), t135217, uint32_t(4)); }); });
(void)({ const Value t135219 = P15_60249; ({ const Value t135220[] = {({ const Value t135221[] = {TX(10670)}; call(G.run2_740, undefined, t135221, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135219, NM(128), SITE(82782), t135220, uint32_t(4)); }); });
(void)({ const Value t135222 = P15_60249; ({ const Value t135223[] = {({ const Value t135224[] = {TX(10671)}; call(G.half_737, undefined, t135224, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t135222, NM(116), SITE(82783), t135223, uint32_t(2)); }); });
(void)({ const Value t135225 = P15_60249; ({ const Value t135226[] = {({ const Value t135227[] = {TX(10672)}; call(G.half_737, undefined, t135227, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135225, NM(127), SITE(82784), t135226, uint32_t(4)); }); });
Value l_60251 = ({ const Value t135228[] = {TX(10673)}; call(G.half_737, undefined, t135228, uint32_t(1)); });
(void)({ const Value t135229 = P15_60249; ({ const Value t135230[] = {l_60251, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135229, NM(127), SITE(82785), t135230, uint32_t(4)); }); });
(void)({ const Value t135231 = P15_60249; ({ const Value t135232[] = {({ const Value t135233[] = {TX(10674)}; call(G.run2_740, undefined, t135233, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135231, NM(117), SITE(82786), t135232, uint32_t(4)); }); });
(void)({ const Value t135234 = P15_60249; ({ const Value t135235[] = {({ const Value t135236[] = {TX(10675)}; call(G.shut_739, undefined, t135236, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t135234, NM(129), SITE(82787), t135235, uint32_t(2)); }); });
for (Walk t135237(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t135237.next();) { Value y_60256 = t135237.now();
(void)({ const Value t135238 = P15_60249; ({ const Value t135239[] = {glue({TX(10676), y_60256, TX(10677)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t135238, NM(128), SITE(82788), t135239, uint32_t(4)); }); });
}
Value lip_60252 = ({ const Value t135240[] = {TX(10678)}; call(G.half_737, undefined, t135240, uint32_t(1)); });
(void)({ const Value t135241 = P15_60249; ({ const Value t135242[] = {lip_60252}; invoke(t135241, NM(116), SITE(82789), t135242, uint32_t(1)); }); });
(void)({ const Value t135243 = P15_60249; ({ const Value t135244[] = {lip_60252, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135243, NM(127), SITE(82790), t135244, uint32_t(4)); }); });
(void)({ const Value t135245 = P15_60249; ({ const Value t135246[] = {({ const Value t135247[] = {TX(10679)}; call(G.arch_738, undefined, t135247, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t135245, NM(117), SITE(82791), t135246, uint32_t(4)); }); });
(void)({ const Value t135248 = P15_60249; ({ const Value t135249[] = {({ const Value t135250[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t135250, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t135248, NM(129), SITE(82792), t135249, uint32_t(3)); }); });
(void)({ const Value t135251 = P15_60249; ({ const Value t135252[] = {TX(287), ({ const Value t135253[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t135253, uint32_t(5)); }), TX(6946)}; invoke(t135251, NM(133), SITE(82793), t135252, uint32_t(3)); }); });
Value h4_60253 = ({ const Value t135254[] = {TX(10680)}; call(G.half_737, undefined, t135254, uint32_t(1)); });
(void)({ const Value t135255 = P15_60249; ({ const Value t135256[] = {h4_60253, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t135255, NM(127), SITE(82794), t135256, uint32_t(4)); }); });
(void)({ const Value t135257 = P15_60249; ({ const Value t135258[] = {({ const Value t135259[] = {TX(10681)}; call(G.arch_738, undefined, t135259, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135257, NM(117), SITE(82795), t135258, uint32_t(4)); }); });
for (Walk t135260(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t135260.next();) { const Value t135261 = listOf(t135260.now()); Value x_60257 = element(t135261, 0.0); Value y_60258 = element(t135261, 1.0); Value k_60259 = element(t135261, 2.0);
{
(void)({ const Value t135262 = P15_60249; ({ const Value t135263[] = {({ const Value t135264[] = {x_60257, y_60258, Value(7.0)}; call(G.ov4_741, undefined, t135264, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t135262, NM(129), SITE(82796), t135263, uint32_t(2)); }); });
(void)({ const Value t135265 = P15_60249; ({ const Value t135266[] = {TX(279), ({ const Value t135267[] = {x_60257, y_60258, Value(5.9)}; call(G.ov4_741, undefined, t135267, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135265, NM(133), SITE(82797), t135266, uint32_t(3)); }); });
if (equal(k_60259, TX(60))) {
(void)({ const Value t135268 = P15_60249; ({ const Value t135269[] = {TX(5217), ({ const Value t135270[] = {x_60257, y_60258, Value(3.5)}; call(G.ov4_741, undefined, t135270, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135268, NM(133), SITE(82798), t135269, uint32_t(3)); }); });
} else {
(void)({ const Value t135271 = P15_60249; ({ const Value t135272[] = {TX(143), ({ const Value t135273[] = {x_60257, y_60258, Value(3.2)}; call(G.ov4_741, undefined, t135273, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135271, NM(133), SITE(82799), t135272, uint32_t(3)); }); });
}
(void)({ const Value t135274 = P15_60249; ({ const Value t135275[] = {({ const Value t135276[] = {x_60257, y_60258, Value(4.2)}; call(G.ov4_741, undefined, t135276, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135274, NM(128), SITE(82800), t135275, uint32_t(4)); }); });
(void)({ const Value t135277 = P15_60249; ({ const Value t135278[] = {({ const Value t135279[] = {x_60257, y_60258, Value(5.9)}; call(G.ov4_741, undefined, t135279, uint32_t(3)); }), Value((num(y_60258) - 6.0)), add(y_60258, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135277, NM(135), SITE(82801), t135278, uint32_t(4)); }); });
(void)({ const Value t135280 = P15_60249; ({ const Value t135281[] = {({ const Value t135282[] = {Value((num(x_60257) - 1.8)), add(y_60258, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135282, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135280, NM(129), SITE(82802), t135281, uint32_t(3)); }); });
}
}
(void)({ const Value t135283 = P15_60249; ({ const Value t135284[] = {({ const Value t135285[] = {TX(10682)}; call(G.run2_740, undefined, t135285, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135283, NM(117), SITE(82803), t135284, uint32_t(4)); }); });
(void)({ const Value t135286 = P15_60249; ({ const Value t135287[] = {({ const Value t135288[] = {TX(10683)}; call(G.run2_740, undefined, t135288, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135286, NM(117), SITE(82804), t135287, uint32_t(4)); }); });
Value M7_60254 = ({ const Value t135289[] = {TX(10684)}; call(G.half_737, undefined, t135289, uint32_t(1)); });
(void)({ const Value t135290 = P15_60249; ({ const Value t135291[] = {M7_60254, TX(70)}; invoke(t135290, NM(116), SITE(82805), t135291, uint32_t(2)); }); });
(void)({ const Value t135292 = P15_60249; ({ const Value t135293[] = {M7_60254, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135292, NM(127), SITE(82806), t135293, uint32_t(4)); }); });
(void)({ const Value t135294 = P15_60249; ({ const Value t135295[] = {({ const Value t135296[] = {TX(10685)}; call(G.arch_738, undefined, t135296, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135294, NM(117), SITE(82807), t135295, uint32_t(4)); }); });
(void)({ const Value t135297 = P15_60249; ({ const Value t135298[] = {({ const Value t135299[] = {TX(10686)}; call(G.arch_738, undefined, t135299, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135297, NM(117), SITE(82808), t135298, uint32_t(4)); }); });
{ double y_60260 = 31.0;
for (; (y_60260 < 53.0); (void)(y_60260 = (y_60260 + 1.7))) {
{
double w_60261 = ((y_60260 < 42.0) ? (60.0 - ((y_60260 - 31.0) * 0.42)) : (55.0 - ((y_60260 - 42.0) * 2.1)));
if ((w_60261 > 27.0)) {
(void)({ const Value t135301 = P15_60249; ({ const Value t135302[] = {glue({TX(10687), Value(y_60260), TX(7340), Value(Jround(w_60261))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135301, NM(128), SITE(82809), t135302, uint32_t(4)); }); });
}
}
} }
{ double x_60262 = 29.0;
for (; (x_60262 < 58.0); (void)(x_60262 = (x_60262 + 2.2))) {
(void)({ const Value t135304 = P15_60249; ({ const Value t135305[] = {glue({TX(89), Value(x_60262), TX(10688), Value(Jround(((x_60262 < 44.0) ? 51.0 : (50.0 - ((x_60262 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135304, NM(128), SITE(82810), t135305, uint32_t(4)); }); });
} }
(void)({ const Value t135306 = P15_60249; ({ const Value t135307[] = {TX(10689), ({ const Value t135308[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135308, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135306, NM(133), SITE(82811), t135307, uint32_t(3)); }); });
(void)({ const Value t135309 = P15_60249; ({ const Value t135310[] = {TX(10689), ({ const Value t135311[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135311, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135309, NM(133), SITE(82812), t135310, uint32_t(3)); }); });
(void)({ const Value t135312 = P15_60249; ({ const Value t135313[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135312, NM(136), SITE(82813), t135313, uint32_t(4)); }); });
Value D11_60255 = ({ const Value t135314[] = {TX(10690)}; call(G.half_737, undefined, t135314, uint32_t(1)); });
(void)({ const Value t135315 = P15_60249; ({ const Value t135316[] = {D11_60255, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135315, NM(127), SITE(82814), t135316, uint32_t(4)); }); });
(void)({ const Value t135317 = P15_60249; ({ const Value t135318[] = {({ const Value t135319[] = {TX(10690)}; call(G.half_737, undefined, t135319, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135317, NM(117), SITE(82815), t135318, uint32_t(4)); }); });
for (Walk t135320(listed({Value(18.0), Value(32.0), Value(46.0)})); t135320.next();) { Value x_60263 = t135320.now();
(void)({ const Value t135321 = P15_60249; ({ const Value t135322[] = {glue({TX(89), x_60263, TX(10691), Value((num(x_60263) - 0.6)), TX(1), Value((less(x_60263, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135321, NM(128), SITE(82816), t135322, uint32_t(4)); }); });
}
(void)({ const Value t135323 = P15_60249; ({ const Value t135324[] = {({ const Value t135325[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135325, uint32_t(5)); }), TX(70)}; invoke(t135323, NM(116), SITE(82817), t135324, uint32_t(2)); }); });
(void)({ const Value t135326 = P15_60249; ({ const Value t135327[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135326, NM(153), SITE(82818), t135327, uint32_t(5)); }); });
(void)({ const Value t135328 = P15_60249; ({ const Value t135329[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135328, NM(153), SITE(82819), t135329, uint32_t(5)); }); });
(void)({ const Value t135330 = P15_60249; ({ const Value t135331[] = {({ const Value t135332[] = {TX(10692)}; call(G.half_737, undefined, t135332, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135330, NM(116), SITE(82820), t135331, uint32_t(3)); }); });
(void)({ const Value t135333 = P15_60249; ({ const Value t135334[] = {({ const Value t135335[] = {TX(10693)}; call(G.run2_740, undefined, t135335, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135333, NM(128), SITE(82821), t135334, uint32_t(4)); }); });
return undefined;
}
// draw 35314
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60911 = c[0]; Value L5_60912 = c[1]; Value X_60913 = c[2]; 
Value q2_60914 = ({ const Value t139319[] = {Value((num(L5_60912) * 0.5))}; call(X_60913, undefined, t139319, uint32_t(1)); }); double y_60915 = (num(L5_60912) * 0.34);
for (Walk t139320(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139320.next();) { Value e_60916 = t139320.now();
(void)({ const Value t139321[] = {P15_60911, Value((num(e_60916) * 24.0)), Value(y_60915), Value((y_60915 + (num(L5_60912) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139321, uint32_t(7)); });
}
(void)({ const Value t139322[] = {P15_60911, Value((num(q2_60914) * 0.86)), Value((num(q2_60914) * 0.84)), Value(0.0), add(L5_60912, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139322, uint32_t(8)); });
(void)({ const Value t139323[] = {P15_60911, glue({TX(89), ({ const Value t139324[] = {Value((num(q2_60914) * 0.74))}; call(G.N3_922, undefined, t139324, uint32_t(1)); }), TX(6915), ({ const Value t139325[] = {Value((num(q2_60914) * 0.62))}; call(G.N3_922, undefined, t139325, uint32_t(1)); }), TX(1), ({ const Value t139326[] = {Value((num(L5_60912) - 12.0))}; call(G.N3_922, undefined, t139326, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139323, uint32_t(4)); });
(void)({ const Value t139327[] = {P15_60911, Value((num(q2_60914) * 0.44)), Value((num(q2_60914) * 0.8)), Value((num(L5_60912) * 0.7)), Value((num(L5_60912) * 0.9))}; call(G.lid3_933, undefined, t139327, uint32_t(5)); });
return undefined;
}
// draw 35489
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61034 = c[0]; Value L5_61035 = c[1]; Value X_61036 = c[2]; 
const Value t139588 = listOf(({ const Value t139587[] = {P15_61034, L5_61035, X_61036, made(SHAPE(1479), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139587, uint32_t(4)); })); Value x_61037 = element(t139588, 0.0); Value y_61038 = element(t139588, 1.0);
(void)({ const Value t139589[] = {P15_61034, ({ const Value t139590[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_61038) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139590, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139589, uint32_t(4)); });
(void)({ const Value t139591 = P15_61034; ({ const Value t139592[] = {glue({TX(122), ({ const Value t139593[] = {Value((num(L5_61035) * 0.13))}; call(G.N3_922, undefined, t139593, uint32_t(1)); }), TX(11333), ({ const Value t139594[] = {Value((num(L5_61035) * 0.13))}; call(G.N3_922, undefined, t139594, uint32_t(1)); }), TX(10505), ({ const Value t139595[] = {Value((num(y_61038) - 4.0))}; call(G.N3_922, undefined, t139595, uint32_t(1)); }), TX(127), ({ const Value t139596[] = {Value((num(y_61038) - 4.0))}; call(G.N3_922, undefined, t139596, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139591, NM(128), SITE(84169), t139592, uint32_t(4)); }); });
Value q2_61039 = ({ const Value t139597[] = {Value((num(L5_61035) - 40.0))}; call(X_61036, undefined, t139597, uint32_t(1)); });
(void)({ const Value t139598[] = {P15_61034, Value((num(q2_61039) * 0.52)), Value((num(q2_61039) * 0.9)), Value((num(L5_61035) - 76.0)), Value((num(L5_61035) - 44.0))}; call(G.lid3_933, undefined, t139598, uint32_t(5)); });
(void)({ x_61037; undefined; });
return undefined;
}
// function 35662
Value w9227(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139879 = listOf(c[0]); Value u_61180 = element(t139879, 0.0); Value v_61181 = element(t139879, 1.0); Value c2_61182 = element(t139879, 2.0); 
return listed({Value((num(u_61180) * num(get(self, NM(103), SITE(84243))))), v_61181, c2_61182});
}
// door 37093
Value w9342(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61630 = c[0]; 
Value I2_61631 = TX(11560);
(void)({ const Value t141813 = D11_61630; ({ const Value t141814[] = {I2_61631, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141813, NM(116), SITE(85200), t141814, uint32_t(2)); }); });
(void)({ const Value t141815 = D11_61630; ({ const Value t141816[] = {I2_61631, Value(0.4), TX(70), Value(0.7)}; invoke(t141815, NM(48), SITE(85201), t141816, uint32_t(4)); }); });
(void)({ const Value t141817 = D11_61630; ({ const Value t141818[] = {({ const Value t141819 = D11_61630; ({ const Value t141820[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141819, NM(476), SITE(85202), t141820, uint32_t(5)); }); }), TX(70)}; invoke(t141817, NM(116), SITE(85203), t141818, uint32_t(2)); }); });
(void)({ const Value t141821 = D11_61630; ({ const Value t141822[] = {({ const Value t141823 = D11_61630; ({ const Value t141824[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141823, NM(476), SITE(85204), t141824, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141821, NM(116), SITE(85205), t141822, uint32_t(4)); }); });
(void)({ const Value t141825 = D11_61630; ({ const Value t141826[] = {TX(11561), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141825, NM(116), SITE(85206), t141826, uint32_t(4)); }); });
(void)({ const Value t141827 = D11_61630; ({ const Value t141828[] = {TX(11562), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141827, NM(117), SITE(85207), t141828, uint32_t(5)); }); });
(void)({ const Value t141829 = D11_61630; ({ const Value t141830[] = {TX(11563), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141829, NM(116), SITE(85208), t141830, uint32_t(4)); }); });
(void)({ const Value t141831 = D11_61630; ({ const Value t141832[] = {TX(11563), Value(0.4), TX(70), Value(0.8)}; invoke(t141831, NM(48), SITE(85209), t141832, uint32_t(4)); }); });
(void)({ const Value t141833[] = {D11_61630, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141833, uint32_t(4)); });
return undefined;
}
// peopleAt 37604
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value w_61779 = c[0]; Value X_61780 = c[1]; 
return ({ const Value t142275[] = {get(get(w_61779, NM(104), SITE(85447)), NM(80), SITE(85448)), ({ const Value t142276[] = {w_61779, X_61780}; call(G.typeAt_990, undefined, t142276, uint32_t(2)); })}; call(G.peopleOf_986, undefined, t142275, uint32_t(2)); });
}
// formsOf2 38504
Value w9448(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_61960 = c[0]; Value round14_61961 = c[1]; 
return ({ const Value t142527 = G.FORMS2_1098; const Value t142528 = add(kind3_61960, Value(!!truthy(round14_61961))); Value t142526 = element(t142527, t142528); if (!truthy(t142526)) { t142526 = ({ const Value t142529 = global(NM(122), SITE(85656)); ({ const Value t142530[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w9449, "", 2, {kind3_61960, round14_61961}, 2))}; invoke(t142529, NM(123), SITE(85657), t142530, uint32_t(2)); }); }); put(t142527, t142528, t142526); } t142526; });
}
// function 38554
Value w9460(const Call& c) { (void)c;     Value i_62021 = c[0]; 
return Value(equal(get(i_62021, NM(83), SITE(85760)), TX(61)));
}
// KB 38668
Value w9483(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62141 = c[0]; 
return ({ double t142912 = G.KERB_1088; add(Value(t142912), ({ const Value t142910 = self; ({ const Value t142911[] = {X_62141}; invoke(t142910, NM(1504), SITE(85914), t142911, uint32_t(1)); }); })); });
}
// mirror3 40011
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62490 = c[0]; Value P15_62491 = c[1]; Value a2_62492 = c[2]; Value b_62493 = c[3]; Value h4_62494 = c[4]; Value t143359 = c[5]; if (t143359.undef()) t143359 = Value(0.0); Value y_62495 = t143359; 
return ({ const Value t143360[] = {K2_62490, Value(({ Value t143365 = ({ const Value t143361 = P15_62491; ({ const Value t143362[] = {a2_62492}; invoke(t143361, NM(477), SITE(86274), t143362, uint32_t(1)); }); }); Jmin(num(t143365), num(({ const Value t143363 = P15_62491; ({ const Value t143364[] = {b_62493}; invoke(t143363, NM(477), SITE(86275), t143364, uint32_t(1)); }); }))); })), Value(({ Value t143370 = ({ const Value t143366 = P15_62491; ({ const Value t143367[] = {a2_62492}; invoke(t143366, NM(477), SITE(86276), t143367, uint32_t(1)); }); }); Jmax(num(t143370), num(({ const Value t143368 = P15_62491; ({ const Value t143369[] = {b_62493}; invoke(t143368, NM(477), SITE(86277), t143369, uint32_t(1)); }); }))); })), ({ const Value t143371 = P15_62491; ({ const Value t143372[] = {y_62495}; invoke(t143371, NM(560), SITE(86278), t143372, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_62494) * num(get(P15_62491, NM(302), SITE(86279)))))), get(P15_62491, NM(302), SITE(86280))}; call(G.mirrorPx_1167, undefined, t143360, uint32_t(6)); });
}
// windowsLit 41419
Value w9680(const Call& c) { (void)c;     Value K2_63205 = c[0]; 
return ({ const Value t145143 = K2_63205; ({ const Value t145144[] = {({ const Value t145145 = K2_63205; ({ const Value t145146[] = {({ const Value t145147 = get(K2_63205, NM(207), SITE(87448)); ({ const Value t145148[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t145147, NM(193), SITE(87449), t145148, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t145149 = get(K2_63205, NM(207), SITE(87450)); ({ const Value t145150[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t145149, NM(220), SITE(87451), t145150, uint32_t(4)); }); }))))}; invoke(t145145, NM(556), SITE(87452), t145146, uint32_t(3)); }); })}; invoke(t145143, NM(555), SITE(87453), t145144, uint32_t(1)); }); });
}
// function 41478
Value w9684(const Call& c) { (void)c;   const double k_63220 = num(c.fn->held_()[0]);  Value e_63226 = c[0]; 
return Value((num(e_63226) * Jmin(1.1, (0.3 + (0.72 * k_63220)))));
}
// h 42059
Value w9731(const Call& c) { (void)c;     Value o_63521 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63521)) * 0.085)));
}
// function 42156
Value w9766(const Call& c) { (void)c;      
return Value(4.97);
}
// q2 42886
Value f9848(Value l_63958, Value f3_63959, Value c2_63951, Value x_63945, Value m3_63947, Value y_63946) { 
(void)({ const Value t147083 = c2_63951; invoke(t147083, NM(119), SITE(88696), nullptr, uint32_t(0)); });
(void)({ const Value t147084 = l_63958; ({ const Value t147085[] = {Value(function(w9849, "", 2, {c2_63951, x_63945, m3_63947, y_63946}, 2))}; invoke(t147084, NM(21), SITE(88697), t147085, uint32_t(1)); }); });
(void)({ const Value t147086 = c2_63951; invoke(t147086, NM(277), SITE(88698), nullptr, uint32_t(0)); });
(void)({ const Value t147087 = f3_63959; set(c2_63951, NM(27), t147087, SITE(88699)); t147087; });
(void)({ const Value t147088 = c2_63951; invoke(t147088, NM(204), SITE(88700), nullptr, uint32_t(0)); });
(void)({ const Value t147089 = c2_63951; invoke(t147089, NM(291), SITE(88701), nullptr, uint32_t(0)); });
return undefined;
}
// H7 43011
Value f9862(Value Q6_64041, Value K2_64014, Value i_64015) { 
return ({ const Value t147312 = get(K2_64014, NM(104), SITE(88874)); ({ const Value t147313[] = {Q6_64041, Value((num(get(i_64015, NM(493), SITE(88875))) - 3.0))}; invoke(t147312, NM(81), SITE(88876), t147313, uint32_t(2)); }); });
}
Value w9862(const Call& c) { (void)c; const Value K2_64014 = c.fn->held_()[0]; const Value i_64015 = c.fn->held_()[1]; return Value(f9862(c[0], K2_64014, i_64015)); }
// wedding 43957
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64515 = c[0]; Value q2_64516 = c[1]; Value T6_64517 = c[2]; 
const Value t148712 = K2_64515; needObject(t148712); Value c2_64518 = get(t148712, NM(186), SITE(89885));
double n3_64519 = 7.0;
(void)({ const Value t148713 = K2_64515; ({ const Value t148714[] = {get(q2_64516, NM(103), SITE(89886)), get(q2_64516, NM(493), SITE(89887)), made(SHAPE(1554), {TX(11703), TX(11703), TX(518), Value(1.0)})}; invoke(t148713, NM(505), SITE(89888), t148714, uint32_t(3)); }); });
const Value t148717 = listOf(({ const Value t148715 = T6_64517; ({ const Value t148716[] = {add(get(q2_64516, NM(103), SITE(89889)), Value(0.8))}; invoke(t148715, NM(81), SITE(89890), t148716, uint32_t(1)); }); })); Value x_64520 = element(t148717, 0.0); Value y_64521 = element(t148717, 1.0); Value m3_64522 = get(T6_64517, NM(302), SITE(89891));
(void)({ const Value t148720 = ({ const Value t148718 = T6_64517; ({ const Value t148719[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t148718, NM(204), SITE(89892), t148719, uint32_t(1)); }); }); set(c2_64518, NM(27), t148720, SITE(89893)); t148720; });
(void)({ const Value t148721 = get(T6_64517, NM(190), SITE(89894)); set(c2_64518, NM(289), t148721, SITE(89895)); t148721; });
(void)({ const double t148722 = 0.8; set(c2_64518, NM(290), Value(t148722), SITE(89896)); t148722; });
(void)({ const Value t148723 = c2_64518; invoke(t148723, NM(119), SITE(89897), nullptr, uint32_t(0)); });
(void)({ const Value t148724 = c2_64518; ({ const Value t148725[] = {Value((num(x_64520) - (0.14 * num(m3_64522)))), Value((num(y_64521) - (1.4 * num(m3_64522))))}; invoke(t148724, NM(326), SITE(89898), t148725, uint32_t(2)); }); });
(void)({ const Value t148726 = c2_64518; ({ const Value t148727[] = {add(x_64520, Value((0.14 * num(m3_64522)))), Value((num(y_64521) - (1.4 * num(m3_64522))))}; invoke(t148726, NM(276), SITE(89899), t148727, uint32_t(2)); }); });
(void)({ const Value t148728 = c2_64518; ({ const Value t148729[] = {add(x_64520, Value((0.55 * num(m3_64522)))), y_64521}; invoke(t148728, NM(276), SITE(89900), t148729, uint32_t(2)); }); });
(void)({ const Value t148730 = c2_64518; ({ const Value t148731[] = {Value((num(x_64520) - (0.55 * num(m3_64522)))), y_64521}; invoke(t148730, NM(276), SITE(89901), t148731, uint32_t(2)); }); });
(void)({ const Value t148732 = c2_64518; invoke(t148732, NM(277), SITE(89902), nullptr, uint32_t(0)); });
(void)({ const Value t148733 = c2_64518; invoke(t148733, NM(204), SITE(89903), nullptr, uint32_t(0)); });
(void)({ const Value t148734 = c2_64518; invoke(t148734, NM(291), SITE(89904), nullptr, uint32_t(0)); });
(void)({ const Value t148737 = ({ const Value t148735 = T6_64517; ({ const Value t148736[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t148735, NM(204), SITE(89905), t148736, uint32_t(1)); }); }); set(c2_64518, NM(27), t148737, SITE(89906)); t148737; });
(void)({ const Value t148738 = c2_64518; invoke(t148738, NM(119), SITE(89907), nullptr, uint32_t(0)); });
(void)({ const Value t148739 = c2_64518; ({ const Value t148740[] = {x_64520, Value((num(y_64521) - (1.58 * num(m3_64522)))), Value((0.13 * num(m3_64522))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148739, NM(275), SITE(89908), t148740, uint32_t(5)); }); });
(void)({ const Value t148741 = c2_64518; invoke(t148741, NM(204), SITE(89909), nullptr, uint32_t(0)); });
{ double j_64523 = 0.0;
for (; (j_64523 < n3_64519); (j_64523 = (j_64523 + 1.0))) {
(void)({ const Value t148743 = K2_64515; ({ const Value t148744[] = {({ Value t148745 = get(q2_64516, NM(103), SITE(89910)); add(t148745, Value(((j_64523 < 3.0) ? ((-2.0) - (j_64523 * 0.9)) : (1.0 + (j_64523 * 0.8))))); }), get(q2_64516, NM(493), SITE(89911)), ({ Obj* t148746 = object(5); copyInto(t148746, ({ const Value t148747 = K2_64515; ({ const Value t148748[] = {({ Value t148749 = get(q2_64516, NM(495), SITE(89912)); add(t148749, Value(j_64523)); })}; invoke(t148747, NM(631), SITE(89913), t148748, uint32_t(1)); }); })); t148746->put(NM(361), ((Jmod(j_64523, 3.0) == 1.0) ? TX(1413) : TX(500))); t148746->put(NM(84), ((Jmod(j_64523, 3.0) == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t148746->put(NM(370), Value(((j_64523 < 3.0) ? 1.0 : (-1.0)))); t148746->put(NM(152), Value(((j_64523 == 5.0) ? 0.65 : 1.0))); Value{t148746}; })}; invoke(t148743, NM(505), SITE(89914), t148744, uint32_t(3)); }); });
} }
(void)({ const Value t148750 = K2_64515; ({ const Value t148751[] = {made(SHAPE(1555), {TX(265), Value((num(get(q2_64516, NM(103), SITE(89915))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(11704), Value(0.0), Value(1.0)}), get(q2_64516, NM(493), SITE(89916)), get(T6_64517, NM(1563), SITE(89917))}; invoke(t148750, NM(1601), SITE(89918), t148751, uint32_t(3)); }); });
return undefined;
}
// kindOf3 44501
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value name_64723 = c[0]; Value t149500 = c[1]; if (t149500.undef()) t149500 = Value(0.0); Value seed2_64724 = t149500; 
return ({ const Value t149508 = ({ Value t149502; t149502 = ({ const Value t149505 = ({ const Value t149503 = G.KIND5_1367; ({ const Value t149504[] = {Value(function(w9958, "", 1, {name_64723}, 2))}; invoke(t149503, NM(208), SITE(90511), t149504, uint32_t(1)); }); }); if (t149505.none()) goto L149501; element(t149505, 1.0); }); L149501: t149502; }); truthy(t149508) ? t149508 : ({ Value t149507 = G.ALL2_1368; element(t149507, double(i32((num(({ const Value t149506[] = {seed2_64724, Value(71.0)}; call(G.hash_268, undefined, t149506, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// tallship 44978
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64957 = c[0]; Value i_64958 = c[1]; Value T6_64959 = c[2]; 
Value R6_64960 = ({ const Value t150110[] = {K2_64957}; call(G.river2_1370, undefined, t150110, uint32_t(1)); }); Value y_64961 = (truthy(R6_64960) ? ({ const Value t150111 = K2_64957; ({ const Value t150112[] = {get(R6_64960, NM(702), SITE(90862)), get(i_64958, NM(493), SITE(90863))}; invoke(t150111, NM(593), SITE(90864), t150112, uint32_t(2)); }); }) : get(T6_64959, NM(8), SITE(90865))); Value P15_64962 = ({ Value t150116 = ({ Obj* t150113 = object(2); copyInto(t150113, T6_64959); t150113->put(NM(8), y_64961); Value{t150113}; }); f477(K2_64957, t150116, made(SHAPE(273), {Value((less(({ const Value t150114 = T6_64959; ({ const Value t150115[] = {Value(1.0)}; invoke(t150114, NM(61), SITE(90866), t150115, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64963 = (3.0 + (less(({ const Value t150117 = T6_64959; ({ const Value t150118[] = {Value(2.0)}; invoke(t150117, NM(61), SITE(90867), t150118, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64964 = 46.0; Value q2_64965 = (less(({ const Value t150119 = T6_64959; ({ const Value t150120[] = {Value(3.0)}; invoke(t150119, NM(61), SITE(90868), t150120, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t150121 = P15_64962; ({ const Value t150122[] = {listed({listed({Value((-L__64964)), Value(5.6)}), listed({Value(((-L__64964) + 4.0)), Value(0.0)}), listed({Value((L__64964 - 7.0)), Value(0.0)}), listed({Value((L__64964 + 1.0)), Value(6.0)}), listed({Value((L__64964 + 1.0)), Value(7.0)}), listed({Value((-L__64964)), Value(6.6)})}), q2_64965}; invoke(t150121, NM(562), SITE(90869), t150122, uint32_t(2)); }); });
(void)({ const Value t150123 = P15_64962; ({ const Value t150124[] = {listed({listed({Value(((-L__64964) + 3.4)), Value(1.4)}), listed({Value(((-L__64964) + 4.0)), Value(0.0)}), listed({Value((L__64964 - 7.0)), Value(0.0)}), listed({Value((L__64964 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t150123, NM(562), SITE(90870), t150124, uint32_t(3)); }); });
(void)({ const Value t150125 = P15_64962; ({ const Value t150126[] = {listed({listed({listed({Value(L__64964), Value(6.6)}), listed({Value((L__64964 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64959, NM(302), SITE(90871))))))}; invoke(t150125, NM(210), SITE(90872), t150126, uint32_t(3)); }); });
Value l_64966 = Value(array()); Value y__64967 = Value(array());
{ double e_64968 = 0.0;
for (; (e_64968 < n3_64963); (e_64968 = (e_64968 + 1.0))) {
{
double a2_64969 = ((L__64964 - 22.0) - ({ double t150129 = (e_64968 * ((L__64964 * 2.0) - 32.0)); (t150129 / ({ const double t150128 = (n3_64963 - 1.0); truthy(t150128) ? t150128 : 1.0; })); })); double h4_64970 = (44.0 - (5.0 * double((e_64968 == (n3_64963 - 1.0)))));
(void)({ const Value t150130 = l_64966; ({ const Value t150131[] = {listed({listed({Value(a2_64969), Value(6.0)}), listed({Value(a2_64969), Value(h4_64970)})})}; invoke(t150130, NM(2), SITE(90873), t150131, uint32_t(1)); }); });
if (((e_64968 < (n3_64963 - 1.0)) || (n3_64963 == 3.0))) {
for (Walk t150132(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t150132.next();) { Value b_64971 = t150132.now();
(void)({ const Value t150133 = y__64967; ({ const Value t150134[] = {listed({listed({Value(((a2_64969 - 10.0) + (num(b_64971) * 0.17))), b_64971}), listed({Value(((a2_64969 + 10.0) - (num(b_64971) * 0.17))), b_64971})})}; invoke(t150133, NM(2), SITE(90874), t150134, uint32_t(1)); }); });
}
}
(void)({ const Value t150135 = P15_64962; ({ const Value t150136[] = {listed({listed({listed({Value(a2_64969), Value(h4_64970)}), listed({Value((a2_64969 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64969), Value(h4_64970)}), listed({Value((a2_64969 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64969), Value((h4_64970 - 14.0))}), listed({Value((a2_64969 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64969), Value((h4_64970 - 14.0))}), listed({Value((a2_64969 - 8.0)), Value(7.0)})})}), get(P15_64962, NM(190), SITE(90875)), Value(0.55)}; invoke(t150135, NM(210), SITE(90876), t150136, uint32_t(3)); }); });
}
} }
(void)({ const Value t150137 = P15_64962; ({ const Value t150138[] = {l_64966, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64959, NM(302), SITE(90877))))))}; invoke(t150137, NM(210), SITE(90878), t150138, uint32_t(3)); }); });
(void)({ const Value t150139 = P15_64962; ({ const Value t150140[] = {y__64967, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64959, NM(302), SITE(90879))))))}; invoke(t150139, NM(210), SITE(90880), t150140, uint32_t(3)); }); });
(void)({ const Value t150141 = P15_64962; ({ const Value t150142[] = {Value(((-L__64964) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150141, NM(476), SITE(90881), t150142, uint32_t(5)); }); });
(void)({ const Value t150143 = P15_64962; ({ const Value t150144[] = {Value(((-L__64964) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64958, NM(492), SITE(90882)), made(SHAPE(514), {Value(1.0)})}; invoke(t150143, NM(569), SITE(90883), t150144, uint32_t(10)); }); });
{ double e_64972 = 0.0;
for (; (e_64972 <= 22.0); (e_64972 = (e_64972 + 1.0))) {
{
double u_64973 = (e_64972 / 22.0);
(void)({ const Value t150146 = P15_64962; ({ const Value t150147[] = {({ const Value t150148[] = {Value((-L__64964)), Value((L__64964 + 15.0)), Value(u_64973)}; call(G.mix3_265, undefined, t150148, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64973 - 0.5)))) + (3.0 * std::sin((e_64972 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t150149 = T6_64959; ({ const Value t150150[] = {Value(4.0)}; invoke(t150149, NM(61), SITE(90884), t150150, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t150146, NM(133), SITE(90885), t150147, uint32_t(5)); }); });
}
} }
(void)({ const Value t150151[] = {K2_64957, P15_64962, Value((-L__64964)), Value(L__64964), Value(2.0)}; call(G.mirror3_1168, undefined, t150151, uint32_t(5)); });
return undefined;
}
// manor 45464
Value w10016(const Call& c) { (void)c;     Value K2_65245 = c[0]; Value i_65246 = c[1]; Value T6_65247 = c[2]; 
Value P15_65248 = f477(K2_65245, T6_65247, made(SHAPE(1531), {Value(1.0)})); Value wall6_65249 = ({ Value t151010 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t151010, double(i32((num(({ const Value t151008 = T6_65247; ({ const Value t151009[] = {Value(1.0)}; invoke(t151008, NM(61), SITE(91401), t151009, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t151011 = P15_65248; ({ const Value t151012[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall6_65249, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t151011, NM(282), SITE(91402), t151012, uint32_t(8)); }); });
(void)({ const Value t151013 = P15_65248; ({ const Value t151014[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_65246, NM(492), SITE(91403)), made(SHAPE(1568), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t151013, NM(569), SITE(91404), t151014, uint32_t(10)); }); });
(void)({ const Value t151015 = P15_65248; ({ const Value t151016[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall6_65249}; invoke(t151015, NM(476), SITE(91405), t151016, uint32_t(5)); }); });
(void)({ const Value t151017 = P15_65248; ({ const Value t151018[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t151017, NM(562), SITE(91406), t151018, uint32_t(2)); }); });
{ double e_65250 = 0.0;
for (; (e_65250 < 5.0); (e_65250 = (e_65250 + 1.0))) {
(void)({ const Value t151020 = P15_65248; ({ const Value t151021[] = {Value(((-6.9) + (e_65250 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t151020, NM(476), SITE(91407), t151021, uint32_t(5)); }); });
} }
(void)({ const Value t151022 = P15_65248; ({ const Value t151023[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_65246, NM(492), SITE(91408)), Value(1.0))}; invoke(t151022, NM(569), SITE(91409), t151023, uint32_t(9)); }); });
(void)({ const Value t151024 = P15_65248; ({ const Value t151025[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t151024, NM(476), SITE(91410), t151025, uint32_t(5)); }); });
(void)({ const Value t151026 = P15_65248; ({ const Value t151027[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t151026, NM(349), SITE(91411), t151027, uint32_t(4)); }); });
for (Walk t151028(listed({Value((-16.0)), Value(14.0)})); t151028.next();) { Value a2_65251 = t151028.now();
(void)({ const Value t151029 = P15_65248; ({ const Value t151030[] = {a2_65251, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t151029, NM(476), SITE(91412), t151030, uint32_t(5)); }); });
}
(void)({ const Value t151031 = P15_65248; ({ const Value t151032[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(225), Value(2.0)}; invoke(t151031, NM(574), SITE(91413), t151032, uint32_t(5)); }); });
(void)({ const Value t151033 = P15_65248; ({ const Value t151034[] = {Value(38.0), Value(0.0), Value(21.0), TX(225), Value(4.0)}; invoke(t151033, NM(574), SITE(91414), t151034, uint32_t(5)); }); });
(void)({ const Value t151035 = P15_65248; ({ const Value t151036[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(225), Value(5.0)}; invoke(t151035, NM(574), SITE(91415), t151036, uint32_t(5)); }); });
(void)({ const Value t151037 = P15_65248; ({ const Value t151038[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t151037, NM(567), SITE(91416), t151038, uint32_t(3)); }); });
if (less(get(T6_65247, NM(302), SITE(91417)), Value(1.2), 1)) {
(void)({ const Value t151039 = P15_65248; ({ const Value t151040[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K2_65245, NM(613), SITE(91418)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t151039, NM(564), SITE(91419), t151040, uint32_t(5)); }); });
}
return undefined;
}
// stacks 46158
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65693 = c[0]; Value r4_65694 = c[1]; Value s2_65695 = c[2]; 
{ double e_65698 = 0.0;
for (; (e_65698 < 7.0); (e_65698 = (e_65698 + 1.0))) {
{
double a3_65699 = ((-46.0) + (e_65698 * 13.0)); double n3_65700 = (1.0 + double(i32((num(({ const Value t152278[] = {s2_65695, Value(e_65698)}; call(G.hash_268, undefined, t152278, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65701 = 0.0;
for (; (u_65701 < n3_65700); (u_65701 = (u_65701 + 1.0))) {
(void)({ const Value t152280 = P15_65693; ({ const Value t152281[] = {Value(a3_65699), Value(((u_65701 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t152283 = G.BOXES_1396; element(t152283, double(i32((num(({ const Value t152282[] = {s2_65695, Value(e_65698), Value((u_65701 + 1.0))}; call(G.hash_268, undefined, t152282, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t152280, NM(476), SITE(92148), t152281, uint32_t(5)); }); });
} }
}
} }
Value q2_65696 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65697 = ((-20.0) + (40.0 * num(({ const Value t152284[] = {Value(2.0)}; call(r4_65694, undefined, t152284, uint32_t(1)); }))));
(void)({ const Value t152285 = P15_65693; ({ const Value t152286[] = {listed({listed({listed({Value(a2_65697), Value(0.0)}), listed({Value(a2_65697), Value(21.0)})}), listed({listed({Value((a2_65697 + 27.0)), Value(0.0)}), listed({Value((a2_65697 + 27.0)), Value(21.0)})})}), q2_65696, Value(Jmax(1.2, (1.4 * num(get(P15_65693, NM(302), SITE(92149))))))}; invoke(t152285, NM(210), SITE(92150), t152286, uint32_t(3)); }); });
(void)({ Value t152288; t152288 = ({ const Value t152289 = P15_65693; const Value t152290 = get(t152289, NM(563), SITE(92151)); if (t152290.none()) goto L152287; ({ const Value t152291[] = {Value((a2_65697 - 3.0)), Value(22.0), Value((a2_65697 + 30.0)), Value(22.0), Value(2.4), q2_65696}; call(t152290, t152289, t152291, uint32_t(6)); }); }); L152287: t152288; });
(void)({ const Value t152292 = P15_65693; ({ const Value t152293[] = {Value((a2_65697 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t152292, NM(476), SITE(92152), t152293, uint32_t(5)); }); });
(void)({ const Value t152294 = P15_65693; ({ const Value t152295[] = {Value((a2_65697 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t152294, NM(133), SITE(92153), t152295, uint32_t(4)); }); });
return undefined;
}
// species 46908
Value w10144(const Call& c) { (void)c;     Value r4_65963 = c[0]; 
return (less(r4_65963, Value(0.4), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : (less(r4_65963, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// boards3 51134
Value w10392(const Call& c) { Globals& G = *now_; (void)c;     Value w_66937 = c[0]; Value k_66938 = c[1]; Value l_66939 = c[2]; 
{ double X_66940 = ((num(k_66938) * 100.0) + 1.0);
for (; ({ double t155033 = X_66940; (t155033 < ((num(k_66938) * 100.0) + 100.0)); }); ) {
{
Value q2_66941 = f885(w_66937, Value(X_66940));
if (((!truthy(q2_66941) || ({ Value t155034 = get(q2_66941, NM(61), SITE(93977)); less(t155034, Value(G.EDGE3_1656), 1); })) || ({ Value t155035 = get(q2_66941, NM(152), SITE(93978)); less(t155035, Value((0.3 / num(get(q2_66941, NM(61), SITE(93979))))), 0); }))) {
{
(void)(X_66940 = (X_66940 + 5.0));
continue;
}
}
double d_66942 = Jmax(12.0, Jmin(50.0, (num(get(q2_66941, NM(61), SITE(93980))) / 8.0))); double at19_66943 = (std::ceil(((X_66940 / d_66942) - 0.000001)) * d_66942);
if ((at19_66943 < ((num(k_66938) * 100.0) + 100.0))) {
{
Value b_66944 = f885(w_66937, Value(at19_66943));
if (truthy(({ const Value t155039 = ({ const Value t155037 = b_66944; !truthy(t155037) ? t155037 : Value(({ Value t155036 = get(b_66944, NM(61), SITE(93981)); less(t155036, Value(G.EDGE3_1656), 2); })); }); !truthy(t155039) ? t155039 : Value(({ Value t155038 = get(b_66944, NM(152), SITE(93982)); less(t155038, Value((0.3 / num(get(b_66944, NM(61), SITE(93983))))), 3); })); }))) {
(void)({ const Value t155040 = l_66939; ({ const Value t155041[] = {made(SHAPE(1617), {Value(at19_66943), TX(761), Value((-num(get(b_66944, NM(474), SITE(93984))))), Value(true), Value((({ Value t155043 = get(b_66944, NM(61), SITE(93987)); less(t155043, Value(G.BRAKE_1655), 1); }) ? 1.6 : (({ double t155042 = (at19_66943 - num(get(b_66944, NM(123), SITE(93985)))); (t155042 < ((0.5 * num(get(b_66944, NM(61), SITE(93986)))) + 30.0)); }) ? 2.1 : 1.3))), ({ Value t155045 = G.ARROWS_1654; element(t155045, ({ const Value t155044[] = {w_66937, Value(at19_66943)}; call(G.kitAt_1643, undefined, t155044, uint32_t(2)); })); })})}; invoke(t155040, NM(2), SITE(93988), t155041, uint32_t(1)); }); });
}
}
}
(void)(X_66940 = (at19_66943 + 0.01));
}
} }
{ double j_66945 = 0.0;
for (; (j_66945 < 25.0); (j_66945 = (j_66945 + 1.0))) {
{
double X_66946 = (({ double t155047 = (num(k_66938) * 100.0); (t155047 + (j_66945 * 10.0)); }) + 5.0); Value q2_66947 = f885(w_66937, Value(X_66946));
if (((!truthy(q2_66947) || ({ Value t155048 = get(q2_66947, NM(61), SITE(93989)); less(t155048, Value(G.BRAKE_1655), 1); })) || (std::fabs(((X_66946 - 5.0) - num(get(q2_66947, NM(123), SITE(93990))))) > 0.1))) {
continue;
}
for (Walk t155049(listed({Value(3.0), Value(2.0), Value(1.0)})); t155049.next();) { Value n3_66948 = t155049.now();
{
double at19_66949 = ({ Value t155050 = get(q2_66947, NM(123), SITE(93991)); (num(t155050) - (50.0 * num(n3_66948))); }); Value b_66950 = f885(w_66937, Value(at19_66949));
if (truthy(({ const Value t155051 = b_66950; !truthy(t155051) ? t155051 : Value(less(get(b_66950, NM(61), SITE(93992)), Value(500.0), 0)); }))) {
break;
}
if (((at19_66949 >= (num(k_66938) * 100.0)) && (at19_66949 < ((num(k_66938) * 100.0) + 100.0)))) {
for (Walk t155052(listed({Value((-1.0)), Value(1.0)})); t155052.next();) { Value side8_66951 = t155052.now();
(void)({ const Value t155053 = l_66939; ({ const Value t155054[] = {made(SHAPE(1618), {Value(at19_66949), TX(761), side8_66951, Value(true), Value(1.3), n3_66948, ({ Value t155056 = G.ARROWS_1654; element(t155056, ({ const Value t155055[] = {w_66937, Value(at19_66949)}; call(G.kitAt_1643, undefined, t155055, uint32_t(2)); })); })})}; invoke(t155053, NM(2), SITE(93993), t155054, uint32_t(1)); }); });
}
}
}
}
}
} }
return undefined;
}
// function 51848
Value w10466(const Call& c) { (void)c;     Value i_67302 = c[0]; 
return Value((((equal(get(i_67302, NM(83), SITE(95033)), TX(54)) || equal(get(i_67302, NM(83), SITE(95034)), TX(55))) || equal(get(i_67302, NM(83), SITE(95035)), TX(369))) || equal(get(i_67302, NM(83), SITE(95036)), TX(495))));
}
// flee 53287
Value w10590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68034 = c[0]; Value r4_68035 = c[1]; Value t_68036 = c[2]; Value why_68037 = c[3]; Value how_68038 = c[4]; 
Value T6_68039 = get(self, NM(790), SITE(96810)); Value S44_68040 = get(self, NM(846), SITE(96811)); bool first4_68041 = ({ Value t157831 = get(o_68034, NM(2998), SITE(96812)); equal(t157831, ({ 0.0; undefined; })); });
if (truthy(get(r4_68035, NM(453), SITE(96813)))) {
{
Value q2_68043 = get(r4_68035, NM(453), SITE(96814)); Value was_68044 = get(q2_68043, NM(2998), SITE(96815));
(void)({ const Value t157832 = ({ 0.0; undefined; }); set(q2_68043, NM(2221), t157832, SITE(96816)); t157832; });
(void)({ const double t157833 = 0.0; set(q2_68043, NM(2995), Value(t157833), SITE(96817)); t157833; });
(void)({ const Value t157836 = ({ const Value t157834 = S44_68040; ({ const Value t157835[] = {q2_68043, get(r4_68035, NM(428), SITE(96818))}; invoke(t157834, NM(2221), SITE(96819), t157835, uint32_t(2)); }); }); set(q2_68043, NM(2998), t157836, SITE(96820)); t157836; });
(void)({ const Value t157837 = get(T6_68039, NM(1049), SITE(96821)); ({ const Value t157838[] = {q2_68043, get(q2_68043, NM(2998), SITE(96822)), Value(1.1), Value(true)}; invoke(t157837, NM(2221), SITE(96823), t157838, uint32_t(4)); }); });
if (truthy(({ const bool t157839 = equal(was_68044, ({ 0.0; undefined; })); t157839 ? Value(t157839) : get(r4_68035, NM(474), SITE(96824)); }))) {
{
({ const Value t157840 = get(self, NM(1973), SITE(96825)); const Value t157841 = (truthy(get(r4_68035, NM(474), SITE(96826))) ? TX(11841) : TX(11842)); const Value t157842 = element(t157840, t157841); const double t157843 = (num(t157842) + 1.0); put(t157840, t157841, Value(t157843)); t157843; });
(void)({ const Value t157844 = self; ({ const Value t157845[] = {q2_68043, Value(G.LONG2_1620), TX(11840), Value(0.15)}; invoke(t157844, NM(2355), SITE(96827), t157845, uint32_t(4)); }); });
}
}
if (truthy(get(r4_68035, NM(474), SITE(96828)))) {
(void)({ const Value t157846 = get(get(r4_68035, NM(474), SITE(96829)), NM(442), SITE(96830)); set(q2_68043, NM(3049), t157846, SITE(96831)); t157846; });
}
(void)({ const Value t157847 = add(get(T6_68039, NM(502), SITE(96832)), Value(1.2)); set(q2_68043, NM(3050), t157847, SITE(96833)); t157847; });
(void)({ Value t157849; t157849 = ({ const Value t157850 = self; const Value t157851 = get(t157850, NM(2103), SITE(96834)); if (t157851.none()) goto L157848; ({ const Value t157852[] = {made(SHAPE(1658), {q2_68043, (truthy(get(r4_68035, NM(474), SITE(96835))) ? Value(9.0) : t_68036), ({ const Value t157853 = get(r4_68035, NM(474), SITE(96836)); truthy(t157853) ? t157853 : made(SHAPE(1659), {get(r4_68035, NM(428), SITE(96837)), Value(false)}); }), (truthy(get(r4_68035, NM(474), SITE(96838))) ? TX(11841) : TX(11842))})}; call(t157851, t157850, t157852, uint32_t(1)); }); }); L157848: t157849; });
}
}
Value l_68042 = ({ const Value t157854 = S44_68040; ({ const Value t157855[] = {o_68034, get(r4_68035, NM(493), SITE(96839))}; invoke(t157854, NM(2221), SITE(96840), t157855, uint32_t(2)); }); });
(void)({ const Value t157856 = ({ 0.0; undefined; }); set(o_68034, NM(2221), t157856, SITE(96841)); t157856; });
(void)({ const double t157857 = 0.0; set(o_68034, NM(2995), Value(t157857), SITE(96842)); t157857; });
(void)({ const Value t157858 = l_68042; set(o_68034, NM(2998), t157858, SITE(96843)); t157858; });
(void)({ const Value t157859 = get(r4_68035, NM(442), SITE(96844)); set(o_68034, NM(3049), t157859, SITE(96845)); t157859; });
(void)({ const Value t157860 = (truthy(get(r4_68035, NM(1290), SITE(96847))) ? get(r4_68035, NM(493), SITE(96846)) : ({ 0.0; undefined; })); set(o_68034, NM(3045), t157860, SITE(96848)); t157860; });
(void)({ const Value t157861 = get(T6_68039, NM(1049), SITE(96849)); ({ const Value t157862[] = {o_68034, l_68042, Value(Jmax(0.7, Jmin(3.0, num(add(t_68036, Value(0.5)))))), Value(true)}; invoke(t157861, NM(2221), SITE(96850), t157862, uint32_t(4)); }); });
if ((((!truthy(get(r4_68035, NM(442), SITE(96851))) && (std::fabs((num(l_68042) - Jround(num(l_68042)))) < 0.2)) && less(l_68042, Value((-0.2)), 1)) && less(l_68042, Value((num(({ const Value t157863[] = {get(o_68034, NM(806), SITE(96852)), get(o_68034, NM(370), SITE(96853))}; call(G.lanesOf_300, undefined, t157863, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t157864 = Jround(num(l_68042)); set(o_68034, NM(776), Value(t157864), SITE(96854)); t157864; });
(void)({ const double t157865 = 0.0; set(o_68034, NM(2054), Value(t157865), SITE(96855)); t157865; });
}
}
(void)({ Value t157867; t157867 = ({ const Value t157868 = self; const Value t157869 = get(t157868, NM(2103), SITE(96856)); if (t157869.none()) goto L157866; ({ const Value t157870[] = {made(SHAPE(1658), {o_68034, t_68036, r4_68035, why_68037})}; call(t157869, t157868, t157870, uint32_t(1)); }); }); L157866: t157867; });
if (!first4_68041) {
return undefined;
}
({ const Value t157871 = get(self, NM(1973), SITE(96857)); const Value t157872 = why_68037; const Value t157873 = element(t157871, t157872); const double t157874 = (num(t157873) + 1.0); put(t157871, t157872, Value(t157874)); t157874; });
(void)({ const double t157875 = 1.0; set(self, NM(2449), Value(t157875), SITE(96858)); t157875; });
(void)({ const Value t157876 = why_68037; set(self, NM(1290), t157876, SITE(96859)); t157876; });
if (!equal(how_68038, ({ 0.0; undefined; }))) {
(void)({ const Value t157877 = self; ({ const Value t157878[] = {o_68034, how_68038, TX(11840)}; invoke(t157877, NM(2355), SITE(96860), t157878, uint32_t(3)); }); });
}
return undefined;
}
// constructor 53658
Value w10608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68196 = c[0]; 
(void)({ const Value t158418 = T6_68196; set(self, NM(790), t158418, SITE(97456)); t158418; });
(void)({ const Value t158419 = self; invoke(t158419, NM(1394), SITE(97457), nullptr, uint32_t(0)); });
return self;
}
// cough 56615
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value t_69630 = c[0]; 
double j_69631 = ({ Value t162365 = ({ const Value t162363[] = {Value(0.0), ({ const Value t162364[] = {Value((num(t_69630) * 11.0))}; call(G.sin3_1842, undefined, t162364, uint32_t(1)); })}; call(G.max3_1845, undefined, t162363, uint32_t(2)); }); (num(t162365) * ((Jmod(num(t_69630), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1696), {Value((0.12 + (0.16 * j_69631))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_69631))});
}
// shrug 56711
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value t_69692 = c[0]; 
Value a2_69693 = ({ const Value t162479[] = {t_69692, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1853, undefined, t162479, uint32_t(4)); });
return made(SHAPE(1699), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_69693))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_69693))))}), Value(0.05)});
}
// juggle 56767
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value t_69731 = c[0]; 
return made(SHAPE(1699), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t162533[] = {Value((num(t_69731) * 9.0))}; call(G.sin3_1842, undefined, t162533, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t162534[] = {Value((num(t_69731) * 9.0))}; call(G.sin3_1842, undefined, t162534, uint32_t(1)); })))))}), Value((-0.3))});
}
// fall 56784
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value t_69744 = c[0]; 
Value u_69745 = ({ const Value t162562[] = {t_69744, Value(0.0), Value(0.45)}; call(G.ease3_1852, undefined, t162562, uint32_t(3)); });
return made(SHAPE(1735), {Value(((-1.35) * num(u_69745))), ({ const Value t162563[] = {Value(0.9), Value(0.16), Value((num(u_69745) * num(u_69745)))}; call(G.mix6_1851, undefined, t162563, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t162564[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_69745}; call(G.mid2_1854, undefined, t162564, uint32_t(3)); }), ({ const Value t162565[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_69745}; call(G.mid2_1854, undefined, t162565, uint32_t(3)); })}), Value(1.0)});
}
// constructor 63034
Value w11271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_70930 = c[0]; 
(void)({ const Value t165522 = w_70930; set(self, NM(4), t165522, SITE(103094)); t165522; });
(void)({ const Value t165523 = Value(array()); set(self, NM(117), t165523, SITE(103095)); t165523; });
(void)({ const Value t165524 = null; set(self, NM(495), t165524, SITE(103096)); t165524; });
(void)({ const double t165525 = 0.0; set(self, NM(220), Value(t165525), SITE(103097)); t165525; });
(void)({ const double t165526 = 0.0; set(self, NM(126), Value(t165526), SITE(103098)); t165526; });
(void)({ const Value t165527 = null; set(self, NM(1012), t165527, SITE(103099)); t165527; });
(void)({ const Value t165528 = null; set(self, NM(695), t165528, SITE(103100)); t165528; });
(void)({ const double t165529 = 0.0; set(self, NM(2348), Value(t165529), SITE(103101)); t165529; });
return self;
}
// row 63101
Value w11279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_70946 = get(self, NM(1062), SITE(103220));
if (((!truthy(m3_70946) || (less(get(m3_70946, NM(442), SITE(103221)), Value(4.0), 0) && ({ double t165634 = std::fabs(({ Value t165633 = get(m3_70946, NM(103), SITE(103222)); (num(t165633) - num(get(get(self, NM(495), SITE(103223)), NM(103), SITE(103224)))); })); less(Value(t165634), get(G.STOP_1480, NM(428), SITE(103225)), 0); }))) || less(get(m3_70946, NM(442), SITE(103226)), Value(0.8), 0))) {
return TX(2);
}
Value u_70947 = (({ Value t165638 = get(m3_70946, NM(442), SITE(103232)); less(t165638, get(G.STOP_1480, NM(442), SITE(103233)), 1); }) ? get(m3_70946, NM(442), SITE(103227)) : Value(({ Value t165637 = get(m3_70946, NM(442), SITE(103228)); (num(t165637) / Jmax(0.05, num(({ const Value t165635[] = {Value(({ Value t165636 = get(m3_70946, NM(103), SITE(103229)); (num(t165636) - num(get(get(self, NM(495), SITE(103230)), NM(103), SITE(103231)))); }))}; call(G.slip_1485, undefined, t165635, uint32_t(1)); })))); })));
return (equal(get(get(self, NM(495), SITE(103234)), NM(83), SITE(103235)), TX(55)) ? (less(u_70947, Value(11.55), 0) ? TX(1561) : TX(11861)) : (less(u_70947, Value(8.6), 0) ? TX(1387) : (less(u_70947, Value(11.8), 0) ? TX(1561) : (less(u_70947, Value(15.6), 0) ? TX(11861) : TX(392)))));
}
// try_ 63244
Value f11301(Value V5_71059, double far8_71060, double back6_71061, Value tightest_71062, Value g_71019, Value i_71020, Value solid3_71054) { Globals& G = *now_; 
Value rec_71063 = Value(array()); Value q2_71064 = ({ Value t166172 = element(G.YARD_2012, V5_71059); Value t166173 = get(i_71020, NM(103), SITE(103823)); f1181(g_71019, t166172, t166173, solid3_71054, Value(far8_71060), back6_71061, tightest_71062, rec_71063, Value(less(get(g_71019, NM(1073), SITE(103824)), Value(6.0), 1))); });
return (({ Value t166175 = get(q2_71064, NM(1077), SITE(103825)); equal(t166175, ({ 0.0; undefined; })); }) ? null : ({ Obj* t166174 = object(5); copyInto(t166174, q2_71064); t166174->put(NM(117), rec_71063); t166174->put(NM(428), V5_71059); t166174->put(NM(2058), tightest_71062); t166174->put(NM(158), Value(back6_71061)); Value{t166174}; }));
}
// lid4 63681
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71148 = c[0]; Value look7_71149 = c[1]; Value P15_71150 = c[2]; Value a2_71151 = c[3]; Value b_71152 = c[4]; Value y_71153 = c[5]; Value h4_71154 = c[6]; 
Value col_71155 = ({ const Value t166313[] = {get(look7_71149, NM(565), SITE(103970))}; call(P15_71150, undefined, t166313, uint32_t(1)); });
if (equal(get(look7_71149, NM(83), SITE(103971)), TX(606))) {
{
(void)({ const Value t166314 = B14_71148; ({ const Value t166315[] = {Value((num(a2_71151) - 0.4)), y_71153, Value(((num(b_71152) - num(a2_71151)) + 0.8)), Value(0.34), col_71155}; invoke(t166314, NM(120), SITE(103972), t166315, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_71149, NM(83), SITE(103973)), TX(1112))) {
{
(void)({ const Value t166316 = B14_71148; ({ const Value t166317[] = {listed({listed({Value((num(a2_71151) - 0.6)), Value((num(y_71153) - 0.18))}), listed({add(a2_71151, Value(0.5)), add(y_71153, Value((num(h4_71154) * 0.9)))}), listed({Value((num(add(a2_71151, b_71152)) / 2.0)), add(y_71153, Value((num(h4_71154) * 1.15)))}), listed({Value((num(b_71152) - 0.5)), add(y_71153, Value((num(h4_71154) * 0.9)))}), listed({add(b_71152, Value(0.6)), Value((num(y_71153) - 0.18))})}), col_71155}; invoke(t166316, NM(581), SITE(103974), t166317, uint32_t(2)); }); });
Value l2_71157 = Value(array());
{ double q2_71158 = 0.0;
for (; (q2_71158 < 11.0); (q2_71158 = (q2_71158 + 1.0))) {
{
double u_71159 = (q2_71158 / 10.0);
(void)({ const Value t166319 = l2_71157; ({ const Value t166320[] = {listed({listed({Value(({ double t166321 = (num(a2_71151) - 0.4); (t166321 + (((num(b_71152) - num(a2_71151)) + 0.8) * u_71159)); })), Value((num(y_71153) - 0.12))}), listed({({ const Value t166322[] = {add(a2_71151, Value(0.7)), Value((num(b_71152) - 0.7)), Value(u_71159)}; call(G.mix3_265, undefined, t166322, uint32_t(3)); }), add(y_71153, Value((num(h4_71154) * 0.85)))})})}; invoke(t166319, NM(2), SITE(103975), t166320, uint32_t(1)); }); });
}
} }
(void)({ const Value t166323 = B14_71148; ({ const Value t166324[] = {l2_71157, Value(0.7), Value(0.35)}; invoke(t166323, NM(210), SITE(103976), t166324, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_71149, NM(83), SITE(103977)), TX(617))) {
{
(void)({ const Value t166325 = B14_71148; ({ const Value t166326[] = {listed({listed({Value((num(a2_71151) - 0.8)), add(y_71153, Value(0.16))}), listed({Value((num(a2_71151) - 0.3)), y_71153}), listed({add(b_71152, Value(0.3)), y_71153}), listed({add(b_71152, Value(0.8)), add(y_71153, Value(0.16))}), listed({Value((num(b_71152) - 0.5)), add(y_71153, h4_71154)}), listed({add(a2_71151, Value(0.5)), add(y_71153, h4_71154)})}), col_71155}; invoke(t166325, NM(581), SITE(103978), t166326, uint32_t(2)); }); });
(void)({ const Value t166327 = B14_71148; ({ const Value t166328[] = {add(a2_71151, Value(0.4)), Value((num(add(y_71153, h4_71154)) - 0.06)), Value(((num(b_71152) - num(a2_71151)) - 0.8)), Value(0.14), ({ const Value t166329[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_71150, undefined, t166329, uint32_t(1)); })}; invoke(t166327, NM(120), SITE(103979), t166328, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166330 = B14_71148; ({ const Value t166331[] = {listed({listed({Value((num(a2_71151) - 0.5)), y_71153}), listed({add(a2_71151, Value(0.2)), add(y_71153, h4_71154)}), listed({Value((num(b_71152) - 0.2)), add(y_71153, h4_71154)}), listed({add(b_71152, Value(0.5)), y_71153})}), col_71155}; invoke(t166330, NM(581), SITE(103980), t166331, uint32_t(2)); }); });
}
Value l_71156 = Value(array());
{ double q2_71160 = 1.0;
for (; (q2_71160 < 4.0); (q2_71160 = (q2_71160 + 1.0))) {
(void)({ const Value t166333 = l_71156; ({ const Value t166334[] = {listed({listed({Value((num(a2_71151) - 0.3)), add(y_71153, Value(((num(h4_71154) * q2_71160) / 4.0)))}), listed({add(b_71152, Value(0.3)), add(y_71153, Value(((num(h4_71154) * q2_71160) / 4.0)))})})}; invoke(t166333, NM(2), SITE(103981), t166334, uint32_t(1)); }); });
} }
(void)({ const Value t166335 = B14_71148; ({ const Value t166336[] = {l_71156, Value(0.7), Value(0.3)}; invoke(t166335, NM(210), SITE(103982), t166336, uint32_t(3)); }); });
if ((less(get(look7_71149, NM(561), SITE(103983)), Value(0.25), 1) && equal(get(look7_71149, NM(83), SITE(103984)), TX(603)))) {
{
double s2_71161 = (0.3 * num(get(look7_71149, NM(561), SITE(103985))));
(void)({ const Value t166337 = B14_71148; ({ const Value t166338[] = {listed({listed({Value((num(a2_71151) - 0.42)), add(y_71153, Value(0.16))}), listed({add(a2_71151, Value(0.16)), add(y_71153, h4_71154)}), listed({add(a2_71151, Value(0.3)), add(add(y_71153, h4_71154), Value(s2_71161))}), listed({Value((num(b_71152) - 0.3)), add(add(y_71153, h4_71154), Value(s2_71161))}), listed({Value((num(b_71152) - 0.16)), add(y_71153, h4_71154)}), listed({add(b_71152, Value(0.42)), add(y_71153, Value(0.16))}), listed({add(b_71152, Value(0.1)), add(y_71153, Value(0.3))}), listed({({ const Value t166339[] = {a2_71151, b_71152, Value(0.7)}; call(G.mix3_265, undefined, t166339, uint32_t(3)); }), add(y_71153, Value(0.2))}), listed({({ const Value t166340[] = {a2_71151, b_71152, Value(0.45)}; call(G.mix3_265, undefined, t166340, uint32_t(3)); }), add(y_71153, Value(0.36))}), listed({({ const Value t166341[] = {a2_71151, b_71152, Value(0.2)}; call(G.mix3_265, undefined, t166341, uint32_t(3)); }), add(y_71153, Value(0.22))})}), get(look7_71149, NM(1106), SITE(103986))}; invoke(t166337, NM(581), SITE(103987), t166338, uint32_t(2)); }); });
}
}
return undefined;
}
// function 63980
Value w11357(const Call& c) { (void)c;   const Value S44_71241 = c.fn->held_()[0]; const Value o_71240 = c.fn->held_()[1];  Value a2_71255 = c[0]; 
const Value t166875 = listOf(({ const Value t166872 = S44_71241; ({ const Value t166873[] = {({ const Value t166874 = get(o_71240, NM(1173), SITE(104378)); truthy(t166874) ? t166874 : listed({listed({TX(1619), TX(1123)}), listed({TX(1463), TX(1074)}), listed({TX(1464), ({ 0.0; undefined; })}), listed({TX(1320), ({ 0.0; undefined; })}), listed({TX(1619), TX(1123)})}); })}; invoke(t166872, NM(1132), SITE(104379), t166873, uint32_t(1)); }); })); Value p_71256 = element(t166875, 0.0); Value h4_71257 = element(t166875, 1.0);
return ({ const Value t166876 = a2_71255; ({ const Value t166877[] = {p_71256, ({ const Value t166878 = S44_71241; ({ const Value t166879[] = {Value(4.0), Value(9.0)}; invoke(t166878, NM(126), SITE(104380), t166879, uint32_t(2)); }); }), made(SHAPE(185), {h4_71257, (equal(h4_71257, TX(1123)) ? TX(1620) : ({ 0.0; undefined; }))})}; invoke(t166876, NM(1135), SITE(104381), t166877, uint32_t(3)); }); });
}
// function 68519
static Sleeper g11438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71477 = c[0]; 
if ((!truthy(get(S44_71477, NM(1062), SITE(105380))) || less(get(get(S44_71477, NM(1062), SITE(105381)), NM(493), SITE(105382)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_71478 = ({ const Value t168273 = S44_71477; ({ const Value t168274[] = {({ const Value t168275 = S44_71477; ({ const Value t168276[] = {TX(1119), TX(1165), TX(53), TX(1399), TX(1342)}; invoke(t168275, NM(1132), SITE(105383), t168276, uint32_t(5)); }); }), ({ const Value t168277 = S44_71477; ({ const Value t168278[] = {TX(13), TX(9)}; invoke(t168277, NM(1132), SITE(105384), t168278, uint32_t(2)); }); })}; invoke(t168273, NM(1133), SITE(105385), t168274, uint32_t(2)); }); }); Value m3_71479 = get(S44_71477, NM(1062), SITE(105386)); Value F6_71480 = add(({ Value t168279 = get(m3_71479, NM(7), SITE(105387)); add(t168279, Value((num(get(m3_71479, NM(85), SITE(105388))) / 2.0))); }), Value(0.9)); double B14_71481 = (({ Value t168280 = get(m3_71479, NM(7), SITE(105389)); (num(t168280) - (num(get(m3_71479, NM(85), SITE(105390))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t168281 = a2_71478; ({ const Value t168282[] = {Value(B14_71481), get(G.Z_2163, NM(450), SITE(105391))}; invoke(t168281, NM(1131), SITE(105392), t168282, uint32_t(2)); }); })});
(void)({ const double t168283 = 1.0; set(a2_71478, NM(370), Value(t168283), SITE(105393)); t168283; });
(void)(co_await Each{({ const Value t168284 = a2_71478; ({ const Value t168285[] = {TX(1209), Value(2.5)}; invoke(t168284, NM(1135), SITE(105394), t168285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168286 = a2_71478; ({ const Value t168287[] = {({ Value t168290 = get(m3_71479, NM(7), SITE(105395)); add(t168290, ({ const Value t168288 = S44_71477; ({ const Value t168289[] = {Value((-0.6)), Value(0.6)}; invoke(t168288, NM(126), SITE(105396), t168289, uint32_t(2)); }); })); }), get(G.Z_2163, NM(450), SITE(105397)), made(SHAPE(271), {Value(0.7)})}; invoke(t168286, NM(1131), SITE(105398), t168287, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168291 = a2_71478; ({ const Value t168292[] = {({ const Value t168293 = S44_71477; ({ const Value t168294[] = {TX(117), TX(1071), TX(1235)}; invoke(t168293, NM(1132), SITE(105399), t168294, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {(truthy(({ const Value t168295 = S44_71477; ({ const Value t168296[] = {Value(0.5)}; invoke(t168295, NM(124), SITE(105400), t168296, uint32_t(1)); }); })) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t168291, NM(1135), SITE(105401), t168292, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168297 = a2_71478; ({ const Value t168298[] = {F6_71480, get(G.Z_2163, NM(450), SITE(105402)), made(SHAPE(271), {Value(0.8)})}; invoke(t168297, NM(1131), SITE(105403), t168298, uint32_t(3)); }); })});
(void)({ const double t168299 = (-1.0); set(a2_71478, NM(370), Value(t168299), SITE(105404)); t168299; });
(void)(co_await Each{({ const Value t168300 = a2_71478; ({ const Value t168301[] = {({ const Value t168302 = S44_71477; ({ const Value t168303[] = {TX(1261), TX(1071), TX(1209)}; invoke(t168302, NM(1132), SITE(105405), t168303, uint32_t(3)); }); }), Value(2.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168300, NM(1135), SITE(105406), t168301, uint32_t(3)); }); })});
Value t_71482 = Value(0.0);

while ((less(t_71482, Value(6.0), 0) && !f11439(S44_71477))) {
(void)(t_71482 = ({ Value t168304 = t_71482; add(t168304, (co_await Rest{undefined})); }));
}
if (f11439(S44_71477)) {
{
(void)({ const Value t168305 = S44_71477; ({ const Value t168306[] = {TX(1236), Value((-20.0)), a2_71478}; invoke(t168305, NM(1117), SITE(105407), t168306, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168307 = a2_71478; ({ const Value t168308[] = {TX(1236), Value(3.0)}; invoke(t168307, NM(1135), SITE(105408), t168308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168309 = a2_71478; ({ const Value t168310[] = {TX(1261), Value(2.0)}; invoke(t168309, NM(1135), SITE(105409), t168310, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t168311 = S44_71477; ({ const Value t168312[] = {Value(0.3)}; invoke(t168311, NM(124), SITE(105410), t168312, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168313 = a2_71478; ({ const Value t168314[] = {TX(1237), Value(2.4)}; invoke(t168313, NM(1135), SITE(105411), t168314, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168315 = a2_71478; invoke(t168315, NM(143), SITE(105412), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68908
static Sleeper g11483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71600 = c[0]; 
(void)({ const Value t169068 = S44_71600; ({ const Value t169069[] = {TX(1394), get(S44_71600, NM(7), SITE(105944)), add(get(S44_71600, NM(493), SITE(105945)), Value(0.05)), made(SHAPE(280), {TX(11938)})}; invoke(t169068, NM(411), SITE(105946), t169069, uint32_t(4)); }); });
Value a2_71601 = ({ const Value t169070 = S44_71600; ({ const Value t169071[] = {TX(1131), TX(13)}; invoke(t169070, NM(1133), SITE(105947), t169071, uint32_t(2)); }); }); Value b_71602 = ({ const Value t169072 = S44_71600; ({ const Value t169073[] = {TX(1131), TX(13)}; invoke(t169072, NM(1133), SITE(105948), t169073, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169074 = S44_71600; ({ const Value t169075[] = {({ const Value t169076 = a2_71601; ({ const Value t169077[] = {Value((num(get(S44_71600, NM(7), SITE(105949))) - 0.7)), get(S44_71600, NM(493), SITE(105950))}; invoke(t169076, NM(1131), SITE(105951), t169077, uint32_t(2)); }); }), ({ const Value t169078 = b_71602; ({ const Value t169079[] = {add(get(S44_71600, NM(7), SITE(105952)), Value(0.9)), get(S44_71600, NM(493), SITE(105953))}; invoke(t169078, NM(1131), SITE(105954), t169079, uint32_t(2)); }); })}; invoke(t169074, NM(292), SITE(105955), t169075, uint32_t(2)); }); })});
(void)({ const Value t169081 = ({ const Value t169080 = TX(1668); set(b_71602, NM(723), t169080, SITE(105956)); t169080; }); set(a2_71601, NM(723), t169081, SITE(105957)); t169081; });
(void)({ const double t169082 = (-1.0); set(b_71602, NM(370), Value(t169082), SITE(105958)); t169082; });
(void)(co_await Each{({ const Value t169083 = S44_71600; ({ const Value t169084[] = {({ const Value t169085 = a2_71601; ({ const Value t169086[] = {TX(1668), ({ const Value t169087 = S44_71600; ({ const Value t169088[] = {Value(20.0), Value(45.0)}; invoke(t169087, NM(126), SITE(105959), t169088, uint32_t(2)); }); })}; invoke(t169085, NM(1135), SITE(105960), t169086, uint32_t(2)); }); }), ({ const Value t169089 = b_71602; ({ const Value t169090[] = {TX(1668), Value(20.0)}; invoke(t169089, NM(1135), SITE(105961), t169090, uint32_t(2)); }); })}; invoke(t169083, NM(292), SITE(105962), t169084, uint32_t(2)); }); })});
(void)({ const double t169091 = 0.0; set(a2_71601, NM(723), Value(t169091), SITE(105963)); t169091; });
(void)(co_await Each{({ const Value t169092 = a2_71601; ({ const Value t169093[] = {TX(1079), Value(1.4)}; invoke(t169092, NM(1135), SITE(105964), t169093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169094 = a2_71601; ({ const Value t169095[] = {TX(925), Value(3.0)}; invoke(t169094, NM(1135), SITE(105965), t169095, uint32_t(2)); }); })});
(void)({ const double t169096 = 0.0; set(b_71602, NM(723), Value(t169096), SITE(105966)); t169096; });
(void)(co_await Each{({ const Value t169097 = S44_71600; ({ const Value t169098[] = {({ const Value t169099 = a2_71601; ({ const Value t169100[] = {Value(1.0)}; invoke(t169099, NM(143), SITE(105967), t169100, uint32_t(1)); }); }), ({ const Value t169101 = b_71602; ({ const Value t169102[] = {Value(1.0)}; invoke(t169101, NM(143), SITE(105968), t169102, uint32_t(1)); }); })}; invoke(t169097, NM(292), SITE(105969), t169098, uint32_t(2)); }); })});
co_return undefined;
}
Value w11483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70384
Value w11586(const Call& c) { (void)c;     Value g_71946 = c[0]; 
return ({ const Value t170289 = get(g_71946, NM(1394), SITE(107055)); !truthy(t170289) ? t170289 : Value(!truthy(get(g_71946, NM(1139), SITE(107056)))); });
}
// start 70404
Value w11591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R6_71958 = get(self, NM(1387), SITE(107077));
(void)({ const Value t170320 = self; Value t170319 = get(t170320, NM(113), SITE(107078)); if (!truthy(t170319)) { t170319 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R6_71958, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R6_71958, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R6_71958, undefined, nullptr, uint32_t(0))))))}); set(t170320, NM(113), t170319, SITE(107079)); } t170319; });
(void)({ const double t170321 = (5.0 + (12.0 * num(call(R6_71958, undefined, nullptr, uint32_t(0))))); set(self, NM(359), Value(t170321), SITE(107080)); t170321; });
(void)({ const Value t170322 = null; set(self, NM(2296), t170322, SITE(107081)); t170322; });
Value P15_71959 = get(self, NM(1140), SITE(107082));
(void)({ const Value t170325 = (equal(get(P15_71959, NM(83), SITE(107084)), TX(55)) ? ({ const Value t170323 = G.TABLES_2116; ({ const Value t170324[] = {Value(function(w11592, "", 1, {}, 2))}; invoke(t170323, NM(16), SITE(107083), t170324, uint32_t(1)); }); }) : Value(array())); set(self, NM(1668), t170325, SITE(107085)); t170325; });
if (truthy(get(P15_71959, NM(673), SITE(107086)))) {
{
(void)({ const Value t170328 = ({ const Value t170326[] = {self, get(P15_71959, NM(673), SITE(107087)), ({ const Value t170327 = get(P15_71959, NM(492), SITE(107088)); truthy(t170327) ? t170327 : Value(1.0); })}; construct(G.Room_2070, t170326, uint32_t(3)); }); set(self, NM(673), t170328, SITE(107089)); t170328; });
Value S44_71962 = ({ const Value t170330 = ({ const Value t170329[] = {self, made(SHAPE(1801), {TX(1589), Value((-1.0)), Value(true)}), made(SHAPE(288), {get(P15_71959, NM(1078), SITE(107090)), Value(24.0)})}; construct(G.Scene_2216, t170329, uint32_t(3)); }); set(self, NM(3164), t170330, SITE(107091)); t170330; });
(void)({ const Value t170331 = S44_71962; ({ const Value t170332[] = {({ const Value t170333 = get(self, NM(673), SITE(107092)); ({ const Value t170334[] = {S44_71962}; invoke(t170333, NM(1289), SITE(107093), t170334, uint32_t(1)); }); })}; invoke(t170331, NM(453), SITE(107094), t170332, uint32_t(1)); }); });
}
}
Value E2_71960 = get(self, NM(746), SITE(107095));
if (({ Value t170335 = call(R6_71958, undefined, nullptr, uint32_t(0)); less(t170335, Value((0.5 + (0.45 * num(E2_71960)))), 0); })) {
(void)({ const Value t170336 = self; invoke(t170336, NM(1295), SITE(107096), nullptr, uint32_t(0)); });
}
if (({ Value t170337 = call(R6_71958, undefined, nullptr, uint32_t(0)); less(t170337, Value(((0.4 * num(E2_71960)) - 0.1)), 0); })) {
(void)({ const Value t170338 = self; invoke(t170338, NM(1295), SITE(107097), nullptr, uint32_t(0)); });
}
return undefined;
}
// trolley 71042
Value w11715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72591 = c[0]; Value a2_72592 = c[1]; Value x_72593 = c[2]; Value y_72594 = c[3]; Value m3_72595 = c[4]; Value t_72596 = c[5]; Value line10_72597 = c[6]; 
Value P15_72598 = ({ const Value t171416[] = {K2_72591, a2_72592, x_72593, y_72594, m3_72595, line10_72597}; call(G.pen2_2224, undefined, t171416, uint32_t(6)); });
(void)({ const Value t171417 = P15_72598; ({ const Value t171418[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t171419[] = {TX(851)}; call(t_72596, undefined, t171419, uint32_t(1)); }), Value(0.035)}; invoke(t171417, NM(49), SITE(107849), t171418, uint32_t(3)); }); });
(void)({ const Value t171420 = P15_72598; ({ const Value t171421[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72592, NM(280), SITE(107850))) ? ({ const Value t171422[] = {TX(886)}; call(t_72596, undefined, t171422, uint32_t(1)); }) : null)}; invoke(t171420, NM(581), SITE(107851), t171421, uint32_t(2)); }); });
(void)({ const Value t171423[] = {P15_72598, t_72596, Value((-0.32)), Value(0.08)}; call(G.wheel3_2225, undefined, t171423, uint32_t(4)); });
(void)({ const Value t171424[] = {P15_72598, t_72596, Value(0.32), Value(0.08)}; call(G.wheel3_2225, undefined, t171424, uint32_t(4)); });
return undefined;
}
// handcart 71049
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72599 = c[0]; Value a2_72600 = c[1]; Value x_72601 = c[2]; Value y_72602 = c[3]; Value m3_72603 = c[4]; Value t_72604 = c[5]; Value line10_72605 = c[6]; 
Value P15_72606 = ({ const Value t171425[] = {K2_72599, a2_72600, x_72601, y_72602, m3_72603, line10_72605}; call(G.pen2_2224, undefined, t171425, uint32_t(6)); });
(void)({ const Value t171426 = P15_72606; ({ const Value t171427[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t171428[] = {TX(1158)}; call(t_72604, undefined, t171428, uint32_t(1)); }), Value(0.045)}; invoke(t171426, NM(49), SITE(107852), t171427, uint32_t(3)); }); });
(void)({ const Value t171429[] = {P15_72606, t_72604, Value((-0.08)), Value(0.12)}; call(G.wheel3_2225, undefined, t171429, uint32_t(4)); });
{ double i_72607 = 0.0;
for (; ({ double t171432 = i_72607; less(Value(t171432), ({ const Value t171431 = get(a2_72600, NM(126), SITE(107853)); truthy(t171431) ? t171431 : Value(3.0); }), 0); }); (i_72607 = (i_72607 + 1.0))) {
(void)({ const Value t171433 = P15_72606; ({ const Value t171434[] = {Value(((-0.08) + (i_72607 * 0.02))), Value((0.1 + (i_72607 * 0.31))), Value(0.4), Value(0.3), ({ const Value t171435[] = {({ Value t171436 = listed({TX(885), TX(486), TX(12003)}); element(t171436, Jmod(i_72607, 3.0)); })}; call(t_72604, undefined, t171435, uint32_t(1)); })}; invoke(t171433, NM(476), SITE(107854), t171434, uint32_t(5)); }); });
} }
return undefined;
}
// ready3 71962
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value q2_72884 = c[0]; 
if (truthy(get(q2_72884, NM(1332), SITE(108487)))) {
return q2_72884;
}
if (equal(Value(kindOf(get(q2_72884, NM(1012), SITE(108488)))), TX(523))) {
(void)({ const Value t172320 = ({ const Value t172318 = ({ const Value t172316 = ({ const Value t172314 = get(q2_72884, NM(1012), SITE(108489)); ({ const Value t172315[] = {regex(TX(8174), "g")}; invoke(t172314, NM(309), SITE(108490), t172315, uint32_t(1)); }); }); ({ const Value t172317[] = {Value(0.0), Value(2.0)}; invoke(t172316, NM(74), SITE(108491), t172317, uint32_t(2)); }); }); ({ const Value t172319[] = {global(NM(305), SITE(108492))}; invoke(t172318, NM(16), SITE(108493), t172319, uint32_t(1)); }); }); set(q2_72884, NM(1211), t172320, SITE(108494)); t172320; });
}
for (Walk t172321(listed({TX(74), TX(975), TX(12013), TX(12014), TX(774), TX(11863), TX(12015), TX(12016), TX(12017), TX(1961), TX(12018), TX(12019)})); t172321.next();) { Value k_72885 = t172321.now();
if (equal(Value(kindOf(element(q2_72884, k_72885))), TX(523))) {
(void)({ const Value t172323 = ({ const Value t172322[] = {element(q2_72884, k_72885)}; call(G.P9_2236, undefined, t172322, uint32_t(1)); }); put(q2_72884, k_72885, t172323); t172323; });
}
}
if (truthy(get(q2_72884, NM(1005), SITE(108495)))) {
(void)({ const Value t172325 = listed({({ const Value t172324[] = {element(get(q2_72884, NM(1005), SITE(108496)), 0.0)}; call(G.P9_2236, undefined, t172324, uint32_t(1)); }), element(get(q2_72884, NM(1005), SITE(108497)), 1.0)}); set(q2_72884, NM(1005), t172325, SITE(108498)); t172325; });
}
if (truthy(get(q2_72884, NM(1219), SITE(108499)))) {
(void)({ const Value t172328 = ({ const Value t172326 = get(q2_72884, NM(1219), SITE(108500)); ({ const Value t172327[] = {Value(function(w11759, "", 1, {}, 2))}; invoke(t172326, NM(16), SITE(108501), t172327, uint32_t(1)); }); }); set(q2_72884, NM(1219), t172328, SITE(108502)); t172328; });
}
(void)({ const bool t172329 = true; set(q2_72884, NM(1332), Value(t172329), SITE(108503)); t172329; });
return q2_72884;
}
// function 72560
Value w11788(const Call& c) { (void)c;   const Value K2_73037 = c.fn->held_()[0]; const Value p_73044 = c.fn->held_()[1]; const Value q2_73043 = c.fn->held_()[2];   
return ({ const Value t172638 = K2_73037; ({ const Value t172639[] = {get(p_73044, NM(152), SITE(108842)), get(q2_73043, NM(477), SITE(108843)), get(q2_73043, NM(493), SITE(108844)), get(p_73044, NM(171), SITE(108845))}; invoke(t172638, NM(1156), SITE(108846), t172639, uint32_t(4)); }); });
}
// box 72785
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2463;
}
// arc 73269
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73293 = c[0]; Value seed2_73294 = c[1]; Value ph_73295 = c[2]; 
Value r4_73296 = ({ const Value t173041[] = {seed2_73294, Value(19.0)}; call(G.dice3_2282, undefined, t173041, uint32_t(2)); }); Value s2_73297 = ({ const Value t173042[] = {seed2_73294, Value(6.0)}; call(G.hash_268, undefined, t173042, uint32_t(2)); }); double mid6_73298 = (num(W9_73293) * num(({ const Value t173043[] = {Value(0.35), Value(0.65)}; call(r4_73296, undefined, t173043, uint32_t(2)); }))); Value bow4_73299 = ({ const Value t173044[] = {Value(0.24), Value(0.36)}; call(r4_73296, undefined, t173044, uint32_t(2)); }); Value tilt2_73300 = ({ const Value t173045[] = {Value((-0.1)), Value(0.1)}; call(r4_73296, undefined, t173045, uint32_t(2)); }); Value steps3_73301 = ({ const Value t173046[] = {Value(2.2), Value(3.4)}; call(r4_73296, undefined, t173046, uint32_t(2)); });
return Value(function(w11894, "", 2, {Value(mid6_73298), W9_73293, s2_73297, ph_73295, bow4_73299, tilt2_73300, steps3_73301}, 2));
}
// then 75086
Value w11984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73950 = c[0]; Value t_73951 = c[1]; 
Value u_73952 = get(self, NM(125), SITE(109793)); Value k_73953 = get(self, NM(1312), SITE(109794));
(void)({ const double t174335 = 1.0; set(self, NM(125), Value(t174335), SITE(109795)); t174335; });
(void)({ const double t174336 = (truthy(get(self, NM(1572), SITE(109796))) ? 1.0 : 0.0); set(self, NM(1312), Value(t174336), SITE(109797)); t174336; });
Value o_73954 = ({ const Value t174337 = get(self, NM(500), SITE(109798)); ({ const Value t174338[] = {s2_73950, t_73951}; invoke(t174337, NM(81), SITE(109799), t174338, uint32_t(2)); }); });
(void)({ const Value t174339 = u_73952; set(self, NM(125), t174339, SITE(109800)); t174339; });
(void)({ const Value t174340 = k_73953; set(self, NM(1312), t174340, SITE(109801)); t174340; });
return o_73954;
}
// function 76319
Value w12083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74404 = truthy(c.fn->held_()[0]); const Value c2_74395 = c.fn->held_()[1]; const double blow3_74406 = num(c.fn->held_()[2]); const Value time_74398 = c.fn->held_()[3]; const Value P15_74400 = c.fn->held_()[4]; const Value here3_74396 = c.fn->held_()[5];   
if (west_74404) {
{
for (Walk t176126(listed({Value(0.0), Value(0.8)})); t176126.next();) { Value X_74436 = t176126.now();
{
(void)({ const Value t176127 = c2_74395; invoke(t176127, NM(35), SITE(111254), nullptr, uint32_t(0)); });
(void)({ const Value t176128 = c2_74395; ({ const Value t176129[] = {X_74436, Value(0.0)}; invoke(t176128, NM(187), SITE(111255), t176129, uint32_t(2)); }); });
(void)({ const Value t176130 = c2_74395; ({ const Value t176131[] = {Value(({ Value t176133 = ({ const Value t176132[] = {Value((blow3_74406 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t176132, uint32_t(3)); }); (num(t176133) * std::fabs(std::sin(num(add(Value((num(time_74398) * 3.0)), X_74436))))); }))}; invoke(t176130, NM(279), SITE(111256), t176131, uint32_t(1)); }); });
(void)({ const Value t176135 = ({ const Value t176134[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74400, undefined, t176134, uint32_t(1)); }); set(c2_74395, NM(27), t176135, SITE(111257)); t176135; });
(void)({ const Value t176136 = c2_74395; invoke(t176136, NM(119), SITE(111258), nullptr, uint32_t(0)); });
(void)({ const Value t176137 = c2_74395; ({ const Value t176138[] = {Value(0.02), Value(0.0)}; invoke(t176137, NM(326), SITE(111259), t176138, uint32_t(2)); }); });
(void)({ const Value t176139 = c2_74395; ({ const Value t176140[] = {Value(0.0), Value(0.5)}; invoke(t176139, NM(276), SITE(111260), t176140, uint32_t(2)); }); });
(void)({ const Value t176141 = c2_74395; invoke(t176141, NM(291), SITE(111261), nullptr, uint32_t(0)); });
(void)({ const Value t176142 = c2_74395; invoke(t176142, NM(119), SITE(111262), nullptr, uint32_t(0)); });
(void)({ const Value t176143 = c2_74395; ({ const Value t176144[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2392)}; invoke(t176143, NM(324), SITE(111263), t176144, uint32_t(7)); }); });
(void)({ const Value t176145 = c2_74395; invoke(t176145, NM(204), SITE(111264), nullptr, uint32_t(0)); });
(void)({ const Value t176146 = c2_74395; invoke(t176146, NM(291), SITE(111265), nullptr, uint32_t(0)); });
(void)({ const Value t176147 = c2_74395; invoke(t176147, NM(119), SITE(111266), nullptr, uint32_t(0)); });
(void)({ const Value t176148 = c2_74395; ({ const Value t176149[] = {Value(0.18), Value(0.7)}; invoke(t176148, NM(326), SITE(111267), t176149, uint32_t(2)); }); });
(void)({ const Value t176150 = c2_74395; ({ const Value t176151[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t176150, NM(327), SITE(111268), t176151, uint32_t(4)); }); });
(void)({ const Value t176152 = c2_74395; ({ const Value t176153[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t176152, NM(327), SITE(111269), t176153, uint32_t(4)); }); });
(void)({ const Value t176154 = c2_74395; invoke(t176154, NM(291), SITE(111270), nullptr, uint32_t(0)); });
(void)({ const Value t176155 = c2_74395; invoke(t176155, NM(40), SITE(111271), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t176156 = self; ({ const Value t176157[] = {c2_74395, P15_74400, Value(0.0), Value(0.9)}; invoke(t176156, NM(3229), SITE(111272), t176157, uint32_t(4)); }); });
if (less(get(here3_74396, NM(2921), SITE(111273)), Value(1.0), 1)) {
{
(void)({ const Value t176160 = ({ const Value t176158[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t176159[] = {get(here3_74396, NM(2921), SITE(111274)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t176159, uint32_t(3)); })}; call(P15_74400, undefined, t176158, uint32_t(2)); }); set(c2_74395, NM(27), t176160, SITE(111275)); t176160; });
(void)({ const Value t176161 = c2_74395; invoke(t176161, NM(119), SITE(111276), nullptr, uint32_t(0)); });
(void)({ const Value t176162 = c2_74395; ({ const Value t176163[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t176162, NM(275), SITE(111277), t176163, uint32_t(5)); }); });
(void)({ const Value t176164 = c2_74395; invoke(t176164, NM(204), SITE(111278), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 77290
Value w12163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_75048 = c.fn->held_()[0]; const double X_75085 = num(c.fn->held_()[1]);   
const Value t177614 = K2_75048; needObject(t177614); Value c3_75086 = get(t177614, NM(186), SITE(112547)); Value was_75087 = get(c3_75086, NM(30), SITE(112548));
(void)({ const double t177616 = (num(was_75087) * num(({ const Value t177615[] = {get(get(get(self, NM(997), SITE(112549)), NM(640), SITE(112550)), NM(567), SITE(112551)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177615, uint32_t(3)); }))); set(c3_75086, NM(30), Value(t177616), SITE(112552)); t177616; });
(void)({ const Value t177617 = self; ({ const Value t177618[] = {K2_75048, Value(X_75085)}; invoke(t177617, NM(653), SITE(112553), t177618, uint32_t(2)); }); });
(void)({ const Value t177619 = was_75087; set(c3_75086, NM(30), t177619, SITE(112554)); t177619; });
return undefined;
}
// blown 78762
Value w12316(const Call& c) { (void)c;     Value p_75991 = c[0]; Value G23_75992 = c[1]; Value t179490 = c[2]; if (t179490.undef()) t179490 = Value(0.0); Value pitch_75993 = t179490; Value t179491 = c[3]; if (t179491.undef()) t179491 = Value(0.0); Value j_75994 = t179491; Value t179492 = c[4]; if (t179492.undef()) t179492 = Value(object()); Value o_75995 = t179492; 
return ({ const Value t179493 = p_75991; ({ const Value t179494[] = {Value(0.0), get(G23_75992, NM(61), SITE(113798)), Value(function(w12317, "", 1, {G23_75992, j_75994, o_75995}, 2)), pitch_75993}; invoke(t179493, NM(664), SITE(113799), t179494, uint32_t(4)); }); });
}
// street 80938
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76639 = c[0]; Value r4_76640 = c[1]; 
return ({ const Value t180658[] = {({ const Value t180659[] = {get(L5_76639, NM(630), SITE(114496)), r4_76640, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2602, undefined, t180659, uint32_t(5)); })}; call(G.stutter_2604, undefined, t180658, uint32_t(1)); });
}
// constructor 80952
Value w12452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180685 = 0.0; set(self, NM(60), Value(t180685), SITE(114501)); t180685; });
(void)({ const double t180686 = 0.0; set(self, NM(103), Value(t180686), SITE(114502)); t180686; });
(void)({ const double t180687 = 0.0; set(self, NM(174), Value(t180687), SITE(114503)); t180687; });
return self;
}
// function 87906
Value w12636(const Call& c) { (void)c;   const Value K2_77855 = c.fn->held_()[0]; const Value X_77858 = c.fn->held_()[1]; const Value i_77856 = c.fn->held_()[2]; const double dir_77857 = num(c.fn->held_()[3]);  const Value t183567 = listOf(c[0]); Value z_77861 = element(t183567, 0.0); Value h4_77862 = element(t183567, 1.0); 
return listed({z_77861, add(({ const Value t183568 = get(K2_77855, NM(104), SITE(116319)); ({ const Value t183569[] = {f12635(z_77861, i_77856, dir_77857), z_77861}; invoke(t183568, NM(81), SITE(116320), t183569, uint32_t(2)); }); }), h4_77862)});
}
// apres 88179
Value w12661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77992 = c[0]; Value i_77993 = c[1]; Value T6_77994 = c[2]; 
Value P15_77995 = f477(K2_77992, T6_77994, undefined); Value sd_77996 = get(i_77993, NM(492), SITE(116575));
(void)({ Value t184010 = ({ const Value t184006 = P15_77995; ({ const Value t184007[] = {Value((-19.0))}; invoke(t184006, NM(477), SITE(116576), t184007, uint32_t(1)); }); }); Value t184011 = ({ const Value t184008 = P15_77995; ({ const Value t184009[] = {Value(0.0)}; invoke(t184008, NM(560), SITE(116577), t184009, uint32_t(1)); }); }); Value t184012 = get(P15_77995, NM(302), SITE(116578)); f583(K2_77992, t184010, t184011, t184012, made(SHAPE(505), {Value(15.0), Value(1.0), sd_77996, Value(true)})); });
(void)({ const Value t184013 = P15_77995; ({ const Value t184014[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t184013, NM(476), SITE(116579), t184014, uint32_t(5)); }); });
(void)({ const Value t184015 = P15_77995; ({ const Value t184016[] = {(truthy(({ const Value t184017[] = {K2_77992}; call(G.snowy_2730, undefined, t184017, uint32_t(1)); })) ? TX(12336) : TX(12337)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t184015, NM(39), SITE(116580), t184016, uint32_t(5)); }); });
(void)({ const Value t184018 = P15_77995; ({ const Value t184019[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t184018, NM(476), SITE(116581), t184019, uint32_t(5)); }); });
(void)({ const Value t184020 = P15_77995; ({ const Value t184021[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2724}; invoke(t184020, NM(562), SITE(116582), t184021, uint32_t(2)); }); });
(void)({ const Value t184022 = P15_77995; ({ const Value t184023[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_77995, NM(190), SITE(116583)), Value(1.0)}; invoke(t184022, NM(210), SITE(116584), t184023, uint32_t(3)); }); });
(void)({ const Value t184024 = P15_77995; ({ const Value t184025[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t184024, NM(210), SITE(116585), t184025, uint32_t(3)); }); });
(void)({ const Value t184026 = P15_77995; ({ const Value t184027[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t184026, NM(476), SITE(116586), t184027, uint32_t(5)); }); });
(void)({ const Value t184028 = P15_77995; ({ const Value t184029[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t184028, NM(476), SITE(116587), t184029, uint32_t(5)); }); });
{ double e_77997 = 0.0;
for (; (e_77997 <= 12.0); (e_77997 = (e_77997 + 1.0))) {
(void)({ const Value t184031 = P15_77995; ({ const Value t184032[] = {Value((1.8 + (e_77997 * 1.2))), Value(2.45), Value(2.0), ({ Value t184033 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t184033, Jmod(e_77997, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t184031, NM(133), SITE(116588), t184032, uint32_t(6)); }); });
} }
(void)({ const Value t184034 = P15_77995; ({ const Value t184035[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.42), Value(0.3)}; invoke(t184034, NM(572), SITE(116589), t184035, uint32_t(6)); }); });
(void)({ const Value t184036 = P15_77995; ({ const Value t184037[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.3), Value(0.3)}; invoke(t184036, NM(572), SITE(116590), t184037, uint32_t(6)); }); });
if ((less(get(get(K2_77992, NM(501), SITE(116591)), NM(489), SITE(116592)), Value(0.5), 0) && less(get(K2_77992, NM(488), SITE(116593)), Value(9.5), 1))) {
{
double busy3_77998 = (truthy(({ const Value t184038[] = {K2_77992}; call(G.snowy_2730, undefined, t184038, uint32_t(1)); })) ? ((less(get(K2_77992, NM(488), SITE(116594)), Value(14.5), 1) && less(get(K2_77992, NM(488), SITE(116595)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_77999 = 0.0;
for (; (e_77999 < busy3_77998); (e_77999 = (e_77999 + 1.0))) {
(void)({ const Value t184040 = K2_77992; ({ const Value t184041[] = {Value(({ double t184044 = ({ double t184042 = (num(get(i_77993, NM(103), SITE(116596))) - 2.0); (t184042 + (e_77999 * 1.45)); }); (t184044 + (0.5 * num(({ const Value t184043[] = {sd_77996, Value(e_77999)}; call(G.hash_268, undefined, t184043, uint32_t(2)); })))); })), Value(({ double t184045 = (num(get(i_77993, NM(493), SITE(116597))) - 1.4); (t184045 - (Jmod(e_77999, 3.0) * 0.7)); })), ({ Obj* t184046 = object(7); copyInto(t184046, ({ const Value t184047 = K2_77992; ({ const Value t184048[] = {Value(double(i32(num(add(sd_77996, Value((e_77999 * 5.0))))) & i32(4095.0)))}; invoke(t184047, NM(631), SITE(116598), t184048, uint32_t(1)); }); })); t184046->put(NM(370), Value((truthy(double(i32(e_77999) & i32(1.0))) ? 1.0 : (-1.0)))); t184046->put(NM(361), (truthy(({ const Value t184051 = ({ const Value t184049[] = {K2_77992}; call(G.snowy_2730, undefined, t184049, uint32_t(1)); }); !truthy(t184051) ? t184051 : Value((std::sin(({ double t184050 = (num(get(K2_77992, NM(502), SITE(116599))) * 3.4); (t184050 + (e_77999 * 1.7)); })) > 0.55)); })) ? TX(1413) : ((Jmod(e_77999, 4.0) == 2.0) ? TX(1320) : TX(500)))); t184046->put(NM(801), TX(1497)); t184046->put(NM(84), (truthy(double(i32(e_77999) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))); t184046->put(NM(297), Value((truthy(({ const Value t184052[] = {K2_77992}; call(G.snowy_2730, undefined, t184052, uint32_t(1)); })) ? 3.0 : 0.0))); t184046->put(NM(469), ({ Value t184053 = G.CAPS_2726; element(t184053, Jmod(e_77999, 6.0)); })); Value{t184046}; })}; invoke(t184040, NM(505), SITE(116600), t184041, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t184054[] = {K2_77992}; call(G.snowy_2730, undefined, t184054, uint32_t(1)); }))) {
(void)({ const Value t184055 = P15_77995; ({ const Value t184056[] = {({ const Value t184057 = global(NM(122), SITE(116601)); ({ const Value t184058[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12662, "", 2, {}, 2))}; invoke(t184057, NM(123), SITE(116602), t184058, uint32_t(2)); }); }), ({ Value t184059 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t184059, double(i32(num(sd_77996)) & i32(1.0))); }), Value(1.1)}; invoke(t184055, NM(210), SITE(116603), t184056, uint32_t(3)); }); });
}
return undefined;
}
// shoreAt 88266
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value w_78041 = c[0]; Value X_78042 = c[1]; 
if ((!equal(G.shoresOf_2763, w_78041) || less(get(G.SHORES_2762, NM(111), SITE(116647)), Value(4000.0), 1))) {
{
(void)({ const Value t184131 = G.SHORES_2762; invoke(t184131, NM(530), SITE(116648), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2763 = w_78041);
}
}
Value v_78043 = ({ const Value t184132 = G.SHORES_2762; ({ const Value t184133[] = {X_78042}; invoke(t184132, NM(75), SITE(116649), t184133, uint32_t(1)); }); });
if (({ Value t184134 = v_78043; equal(t184134, ({ 0.0; undefined; })); })) {
(void)({ const Value t184135 = G.SHORES_2762; ({ const Value t184136[] = {X_78042, (v_78043 = ({ const Value t184137[] = {w_78041, X_78042}; call(G.far3_1205, undefined, t184137, uint32_t(2)); }))}; invoke(t184135, NM(76), SITE(116650), t184136, uint32_t(2)); }); });
}
return v_78043;
}
// species 88856
Value w12741(const Call& c) { (void)c;     Value r4_78312 = c[0]; 
return (less(r4_78312, Value(0.8), 0) ? listed({TX(1982), Value(10.0), Value(21.0)}) : (less(r4_78312, Value(0.88), 0) ? listed({TX(537), Value(8.0), Value(16.0)}) : (less(r4_78312, Value(0.94), 0) ? listed({TX(12454), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))));
}
// snowy3 88914
Value w12753(const Call& c) { (void)c;     Value K2_78326 = c[0]; 
return Value(less(get(K2_78326, NM(613), SITE(116966)), Value(0.4), 1));
}
// lungolago 89036
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78416 = c[0]; Value q2_78417 = c[1]; Value T6_78418 = c[2]; 
Value P15_78419 = ({ const Value t184744[] = {K2_78416, T6_78418}; call(G.Pk_2809, undefined, t184744, uint32_t(2)); });
(void)({ const Value t184745 = P15_78419; ({ const Value t184746[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t184745, NM(476), SITE(117051), t184746, uint32_t(5)); }); });
for (Walk t184747(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t184747.next();) { const Value t184748 = listOf(t184747.now()); Value a2_78420 = element(t184748, 0.0); Value h4_78421 = element(t184748, 1.0);
(void)({ const Value t184749[] = {P15_78419, a2_78420, Value(0.4), h4_78421, Value(double(i32(num(add(get(q2_78417, NM(495), SITE(117052)), a2_78420))) & i32(15.0)))}; call(G.palm2_2715, undefined, t184749, uint32_t(5)); });
}
for (Walk t184750(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t184750.next();) { Value a2_78422 = t184750.now();
{
(void)({ const Value t184751 = P15_78419; ({ const Value t184752[] = {Value((num(a2_78422) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t184751, NM(476), SITE(117053), t184752, uint32_t(5)); }); });
(void)({ const Value t184753 = P15_78419; ({ const Value t184754[] = {a2_78422, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78422, Value(9.0)))) | i32(0.0)))}; invoke(t184753, NM(574), SITE(117054), t184754, uint32_t(5)); }); });
if (less(get(K2_78416, NM(294), SITE(117055)), Value(0.5), 0)) {
{ double e_78423 = 0.0;
for (; (e_78423 < 7.0); (e_78423 = (e_78423 + 1.0))) {
{
Value v_78424 = ({ const Value t184756[] = {Value(e_78423), add(a2_78422, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t184756, uint32_t(3)); });
(void)({ const Value t184757 = P15_78419; ({ const Value t184758[] = {Value(({ double t184761 = (num(a2_78422) - (0.5 * (1.1 - num(v_78424)))); (t184761 + ({ Value t184760 = ({ const Value t184759[] = {Value(e_78423), add(a2_78422, Value(9.0))}; call(G.hash_268, undefined, t184759, uint32_t(2)); }); (num(t184760) * (1.1 - num(v_78424))); })); })), Value((1.25 + (0.8 * num(v_78424)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t184757, NM(349), SITE(117056), t184758, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t184762[] = {K2_78416}; call(G.out4_2801, undefined, t184762, uint32_t(1)); }))) {
{
(void)({ const Value t184763[] = {K2_78416, q2_78417, Value((-8.4)), made(SHAPE(1908), {TX(1320), Value(1.0), TX(1074)})}; call(G.one6_2804, undefined, t184763, uint32_t(4)); });
(void)({ const Value t184764[] = {K2_78416, q2_78417, Value((-7.7)), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one6_2804, undefined, t184764, uint32_t(5)); });
(void)({ const Value t184765 = K2_78416; ({ const Value t184766[] = {({ Obj* t184767 = object(2); copyInto(t184767, q2_78417); t184767->put(NM(103), add(get(q2_78417, NM(103), SITE(117057)), Value(3.0))); Value{t184767}; }), Value(10.0), Value(0.9), ({ const Value t184768 = K2_78416; ({ const Value t184769[] = {add(get(q2_78417, NM(495), SITE(117058)), Value(5.0))}; invoke(t184768, NM(631), SITE(117059), t184769, uint32_t(1)); }); }), (less(({ const Value t184770 = T6_78418; ({ const Value t184771[] = {Value(3.0)}; invoke(t184770, NM(61), SITE(117060), t184771, uint32_t(1)); }); }), Value(0.4), 0) ? TX(966) : Value(0.0)), (less(({ const Value t184774 = T6_78418; ({ const Value t184775[] = {Value(4.0)}; invoke(t184774, NM(61), SITE(117063), t184775, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t184772 = K2_78416; ({ const Value t184773[] = {add(get(q2_78417, NM(495), SITE(117061)), Value(6.0))}; invoke(t184772, NM(631), SITE(117062), t184773, uint32_t(1)); }); }) : Value(0.0))}; invoke(t184765, NM(1603), SITE(117064), t184766, uint32_t(6)); }); });
}
}
return undefined;
}
// milkbench 89184
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78499 = c[0]; Value q2_78500 = c[1]; Value T6_78501 = c[2]; 
Value P15_78502 = f477(K2_78499, T6_78501, undefined);
(void)({ const Value t184956 = P15_78502; ({ const Value t184957[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t184956, NM(476), SITE(117177), t184957, uint32_t(5)); }); });
(void)({ const Value t184958 = P15_78502; ({ const Value t184959[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_78502, NM(190), SITE(117178)), Value(1.2)}; invoke(t184958, NM(210), SITE(117179), t184959, uint32_t(3)); }); });
{ double e_78503 = 0.0;
for (; (e_78503 < 3.0); (e_78503 = (e_78503 + 1.0))) {
{
(void)({ const Value t184961 = P15_78502; ({ const Value t184962[] = {Value(((-1.4) + (e_78503 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t184961, NM(570), SITE(117180), t184962, uint32_t(5)); }); });
(void)({ const Value t184963 = P15_78502; ({ const Value t184964[] = {Value(((-1.27) + (e_78503 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t184963, NM(476), SITE(117181), t184964, uint32_t(5)); }); });
}
} }
(void)({ const Value t184965 = P15_78502; ({ const Value t184966[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t184965, NM(476), SITE(117182), t184966, uint32_t(5)); }); });
(void)({ const Value t184967[] = {P15_78502, TX(12474), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2810, undefined, t184967, uint32_t(7)); });
return undefined;
}
// function 89787
Value w12835(const Call& c) { (void)c;   const Value k_78710 = c.fn->held_()[0]; const Value dx_78708 = c.fn->held_()[1]; const Value n3_78712 = c.fn->held_()[2];  Value v_78713 = c[0]; Value i_78714 = c[1]; 
if (((equal(k_78710, TX(2089)) || (equal(k_78710, TX(11861)) && (Jmod(num(i_78714), 7.0) == 5.0))) || (((equal(k_78710, TX(89)) || equal(k_78710, TX(473))) || equal(k_78710, TX(393))) && !truthy(double(i32(num(i_78714)) & i32(1.0)))))) {
(void)({ const double t185471 = num(({ const Value t185469 = add(v_78713, dx_78708); ({ const Value t185470[] = {Value(3.0)}; invoke(t185469, NM(437), SITE(117486), t185470, uint32_t(1)); }); })); put(n3_78712, i_78714, Value(t185471)); t185471; });
}
return undefined;
}
// lines 89849
Value w12847(const Call& c) { (void)c;   const Value c2_78730 = c.fn->held_()[0]; const Value X_78731 = c.fn->held_()[1]; const Value Y_78732 = c.fn->held_()[2]; const Value ink2_78728 = c.fn->held_()[3]; const Value x_78725 = c.fn->held_()[4]; const Value m3_78727 = c.fn->held_()[5]; const Value dir_78729 = c.fn->held_()[6]; const Value y_78726 = c.fn->held_()[7];  Value l_78739 = c[0]; Value col_78740 = c[1]; Value w_78741 = c[2]; 
(void)({ const Value t185511 = c2_78730; invoke(t185511, NM(119), SITE(117514), nullptr, uint32_t(0)); });
for (Walk t185512(l_78739); t185512.next();) { Value q2_78743 = t185512.now();
{ double i_78744 = 0.0;
for (; ({ double t185514 = i_78744; less(Value(t185514), lengthOf(q2_78743, SITE(117515)), 0); }); (i_78744 = (i_78744 + 1.0))) {
(void)({ const Value t185515 = c2_78730; const Value t185516 = element(t185515, (truthy(i_78744) ? TX(257) : TX(258))); ({ const Value t185517[] = {f12844(element(element(q2_78743, i_78744), 0.0), x_78725, m3_78727, dir_78729), Value(f12845(element(element(q2_78743, i_78744), 1.0), y_78726, m3_78727))}; call(t185516, t185515, t185517, uint32_t(2)); }); });
} }
}
(void)({ const Value t185519 = ({ const Value t185518 = col_78740; truthy(t185518) ? t185518 : ink2_78728; }); set(c2_78730, NM(289), t185519, SITE(117516)); t185519; });
Value o_78742 = get(c2_78730, NM(290), SITE(117517));
(void)({ const Value t185521 = ({ const Value t185520 = w_78741; truthy(t185520) ? t185520 : o_78742; }); set(c2_78730, NM(290), t185521, SITE(117518)); t185521; });
(void)({ const Value t185522 = c2_78730; invoke(t185522, NM(291), SITE(117519), nullptr, uint32_t(0)); });
(void)({ const Value t185523 = o_78742; set(c2_78730, NM(290), t185523, SITE(117520)); t185523; });
return undefined;
}
// cowboy 91184
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79427 = c[0]; Value q2_79428 = c[1]; Value T6_79429 = c[2]; 
double u_79430 = Jmod(num(({ double t187474 = (num(get(K2_79427, NM(502), SITE(118708))) / 45.0); add(Value(t187474), ({ const Value t187472 = T6_79429; ({ const Value t187473[] = {Value(1.0)}; invoke(t187472, NM(61), SITE(118709), t187473, uint32_t(1)); }); })); })), 2.0); double a2_79431 = ((u_79430 < 1.0) ? u_79430 : (2.0 - u_79430)); double dir_79432 = ((u_79430 < 1.0) ? 1.0 : (-1.0)); double go4_79433 = (num(({ const Value t187475[] = {Value(a2_79431), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t187475, uint32_t(3)); })) * 44.0); bool on14_79434 = ((a2_79431 > 0.05) && (a2_79431 < 0.8));
(void)({ const Value t187476[] = {K2_79427, Value((num(add(get(q2_79428, NM(103), SITE(118710)), Value(go4_79433))) - 22.0)), get(q2_79428, NM(493), SITE(118711)), Value(dir_79432), Value((Jmod(num(get(q2_79428, NM(495), SITE(118712))), 89.0) + 1.0)), (on14_79434 ? Value(((go4_79433 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2879, undefined, t187476, uint32_t(6)); });
if (less(({ const Value t187477 = T6_79429; ({ const Value t187478[] = {Value(3.0)}; invoke(t187477, NM(61), SITE(118713), t187478, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187479[] = {K2_79427, Value((num(add(get(q2_79428, NM(103), SITE(118714)), Value(go4_79433))) - 26.0)), add(get(q2_79428, NM(493), SITE(118715)), Value(3.0)), Value(dir_79432), Value((Jmod(num(get(q2_79428, NM(495), SITE(118716))), 83.0) + 4.0)), (on14_79434 ? Value((((go4_79433 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2879, undefined, t187479, uint32_t(6)); });
}
if (less(({ const Value t187480 = T6_79429; ({ const Value t187481[] = {Value(4.0)}; invoke(t187480, NM(61), SITE(118717), t187481, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187482 = K2_79427; ({ const Value t187483[] = {TX(966), Value(({ double t187484 = (num(add(get(q2_79428, NM(103), SITE(118718)), Value(go4_79433))) - 18.0); (t187484 + (3.0 * std::sin((num(get(K2_79427, NM(502), SITE(118719))) * 0.4)))); })), get(q2_79428, NM(493), SITE(118720)), made(SHAPE(482), {Value(dir_79432), (on14_79434 ? Value((go4_79433 / 0.3)) : ({ 0.0; undefined; })), TX(11637), Value((num(get(K2_79427, NM(502), SITE(118721))) * 6.0))})}; invoke(t187482, NM(1156), SITE(118722), t187483, uint32_t(4)); }); });
}
return undefined;
}
// mat5 91616
Value f13003(Value q2_79649, Value K2_79637, Value T6_79640) { 
return ({ const Value t188126 = K2_79637; ({ const Value t188127[] = {({ const Value t188128 = T6_79640; ({ const Value t188129[] = {q2_79649}; invoke(t188128, NM(876), SITE(119149), t188129, uint32_t(1)); }); })}; invoke(t188126, NM(555), SITE(119150), t188127, uint32_t(1)); }); });
}
// highland 91711
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value X_79738 = c[0]; Value z_79739 = c[1]; Value base11_79740 = c[2]; Value k_79741 = c[3]; Value sd_79742 = c[4]; 
double off3_79743 = Jmax(0.0, (num(z_79739) - 36.0)); Value R6_79744 = ({ const Value t188273[] = {sd_79742, add(Value(1430.0), k_79741), Value((num(X_79738) / ((num(z_79739) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t188273, uint32_t(3)); }); Value q2_79745 = ({ const Value t188274[] = {sd_79742, add(Value(1440.0), k_79741), Value((num(X_79738) / ((num(z_79739) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t188274, uint32_t(3)); });
if (less(z_79739, Value(1200.0), 0)) {
return Value(({ Value t188277 = ({ Value t188275 = add(base11_79740, Value((off3_79743 * (0.03 + (0.06 * num(R6_79744)))))); add(t188275, Value(((1.0 + (off3_79743 * 0.01)) * num(q2_79745)))); }); (num(t188277) - (2.0 * num(({ const Value t188276[] = {Value(off3_79743), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188276, uint32_t(3)); })))); }));
}
return ({ Value t188278 = add(base11_79740, Value((less(z_79739, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79744))) : (less(z_79739, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79744))) : (420.0 + (330.0 * num(R6_79744))))))); add(t188278, Value((16.0 * num(q2_79745)))); });
}
// function 93118
Value w13117(const Call& c) { (void)c;   const Value k_80043 = c.fn->held_()[0];  Value R6_80045 = c[0]; 
return Value((truthy(element(R6_80045, k_80043)) ? 1.0 : 0.0));
}
// function 93936
Value w13177(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_80361 = c.fn->held_()[0];  Value __80364 = c[0]; Value e_80365 = c[1]; 
return listed({Value(({ double t189408 = ((-26.0) + (num(e_80365) * 5.2)); (t189408 + (2.4 * num(({ const Value t189407[] = {s2_80361, e_80365}; call(G.hash_268, undefined, t189407, uint32_t(2)); })))); })), Value((9.0 + ({ double t189410 = (13.0 * num(({ const Value t189409[] = {s2_80361, e_80365, Value(1.0)}; call(G.hash_268, undefined, t189409, uint32_t(3)); }))); (t189410 * (1.0 - (std::fabs((num(e_80365) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t189411[] = {s2_80361, e_80365, Value(2.0)}; call(G.hash_268, undefined, t189411, uint32_t(3)); }))))), e_80365});
}
// fountains 94064
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80437 = c[0]; Value i_80438 = c[1]; Value T6_80439 = c[2]; 
Value P15_80440 = ({ const Value t189610[] = {K2_80437, T6_80439}; call(G.kit3_2990, undefined, t189610, uint32_t(2)); }); Value c2_80441 = get(K2_80437, NM(186), SITE(119954)); Value d_80442 = get(get(K2_80437, NM(207), SITE(119955)), NM(65), SITE(119956)); Value t_80443 = get(K2_80437, NM(502), SITE(119957)); double on14_80444 = (0.35 + (0.65 * num(({ const Value t189611[] = {Value(std::sin(num(({ double t189612 = (num(t_80443) * 0.05); add(Value(t189612), get(i_80438, NM(492), SITE(119958))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189611, uint32_t(3)); }))));
(void)({ const Value t189613 = P15_80440; ({ const Value t189614[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189613, NM(476), SITE(119959), t189614, uint32_t(5)); }); });
(void)({ const Value t189615 = P15_80440; ({ const Value t189616[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189617 = K2_80437; ({ const Value t189618[] = {({ const Value t189619 = K2_80437; ({ const Value t189620[] = {get(get(K2_80437, NM(207), SITE(119960)), NM(579), SITE(119961)), get(get(K2_80437, NM(207), SITE(119962)), NM(104), SITE(119963)), Value(0.5)}; invoke(t189619, NM(556), SITE(119964), t189620, uint32_t(3)); }); })}; invoke(t189617, NM(555), SITE(119965), t189618, uint32_t(1)); }); }), Value(false)}; invoke(t189615, NM(562), SITE(119966), t189616, uint32_t(3)); }); });
Value water5_80445 = ({ const Value t189621 = K2_80437; ({ const Value t189622[] = {get(get(K2_80437, NM(207), SITE(119967)), NM(104), SITE(119968)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80437, NM(207), SITE(119969)), NM(576), SITE(119970))))))}; invoke(t189621, NM(556), SITE(119971), t189622, uint32_t(3)); }); }); Value l_80446 = Value(array()); Value g_80447 = Value(array());
{ double e_80452 = 0.0;
for (; (e_80452 < 26.0); (e_80452 = (e_80452 + 1.0))) {
{
double a2_80453 = ((-38.0) + (e_80452 * 3.04)); double h4_80454 = f13189(e_80452, on14_80444, t_80443); double lean6_80455 = (2.4 * std::sin(({ double t189624 = (num(t_80443) * 0.5); (t189624 + (e_80452 * 0.3)); })));
(void)({ const Value t189625 = l_80446; ({ const Value t189626[] = {listed({listed({Value(a2_80453), Value(0.9)}), listed({Value((a2_80453 + (lean6_80455 * 0.4))), Value((h4_80454 * 0.7))}), listed({Value((a2_80453 + lean6_80455)), Value(h4_80454)})})}; invoke(t189625, NM(2), SITE(119972), t189626, uint32_t(1)); }); });
(void)({ const Value t189627 = g_80447; ({ const Value t189628[] = {listed({Value((a2_80453 + lean6_80455)), Value(h4_80454), Value(e_80452)})}; invoke(t189627, NM(2), SITE(119973), t189628, uint32_t(1)); }); });
}
} }

{ Box* e_80458 = box(Value(0.0));
for (bool t189629 = false;; t189629 = true) { if (t189629) { e_80458 = box(e_80458->v); (e_80458->v = Value((num(e_80458->v) + 1.0)));
 } if (!less(e_80458->v, Value(6.0), 0)) break;
{
Value q2_80459 = (less(d_80442, Value(0.02), 1) ? ({ const Value t189630 = l_80446; ({ const Value t189631[] = {Value(function(w13192, "", 1, {Value(reinterpret_cast<uint64_t>(e_80458), 0)}, 2))}; invoke(t189630, NM(70), SITE(119974), t189631, uint32_t(1)); }); }) : (truthy(e_80458->v) ? Value(array()) : l_80446));
if (!truthy(lengthOf(q2_80459, SITE(119975)))) {
continue;
}
Value col_80460 = (less(d_80442, Value(0.02), 1) ? f13190(e_80458->v, K2_80437, water5_80445, d_80442) : water5_80445);
(void)({ const Value t189632 = P15_80440; ({ const Value t189633[] = {q2_80459, ({ const Value t189634 = K2_80437; ({ const Value t189635[] = {col_80460, Value((0.22 + (0.1 * num(d_80442))))}; invoke(t189634, NM(555), SITE(119976), t189635, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80440, NM(302), SITE(119977))))))}; invoke(t189632, NM(210), SITE(119978), t189633, uint32_t(3)); }); });
(void)({ const Value t189636 = P15_80440; ({ const Value t189637[] = {q2_80459, ({ const Value t189638 = K2_80437; ({ const Value t189639[] = {col_80460, Value((0.5 + (0.2 * num(d_80442))))}; invoke(t189638, NM(555), SITE(119979), t189639, uint32_t(2)); }); }), Value(1.4)}; invoke(t189636, NM(210), SITE(119980), t189637, uint32_t(3)); }); });
}
} }
for (Walk t189640(g_80447); t189640.next();) { const Value t189641 = listOf(t189640.now()); Value a2_80462 = element(t189641, 0.0); Value h4_80463 = element(t189641, 1.0); Value e_80464 = element(t189641, 2.0);
(void)({ Value t189647 = ({ const Value t189642 = P15_80440; ({ const Value t189643[] = {a2_80462}; invoke(t189642, NM(477), SITE(119981), t189643, uint32_t(1)); }); }); Value t189648 = ({ const Value t189644 = P15_80440; ({ const Value t189645[] = {h4_80463}; invoke(t189644, NM(560), SITE(119982), t189645, uint32_t(1)); }); }); double t189649 = ({ double t189646 = (0.7 + (num(h4_80463) * 0.07)); (t189646 * num(get(P15_80440, NM(302), SITE(119983)))); }); f425(c2_80441, t189647, t189648, t189649, (less(d_80442, Value(0.02), 1) ? f13190(f13191(a2_80462), K2_80437, water5_80445, d_80442) : water5_80445), Value(0.3), e_80464); });
}
if (less(d_80442, Value(0.02), 1)) {
{ double e_80465 = 0.0;
for (; (e_80465 < 6.0); (e_80465 = (e_80465 + 1.0))) {
(void)({ const Value t189651 = P15_80440; ({ const Value t189652[] = {Value(((-32.0) + (e_80465 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189653[] = {K2_80437, Value((e_80465 + 1.0)), Value(15.0)}; call(G.hue2_2924, undefined, t189653, uint32_t(3)); }), Value(0.3)}; invoke(t189651, NM(572), SITE(119984), t189652, uint32_t(5)); }); });
} }
}
(void)({ const Value t189654[] = {K2_80437, i_80438, Value((num(get(i_80438, NM(493), SITE(119985))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(277), {Value(1.0), TX(1075)})}), listed({Value((-12.0)), made(SHAPE(273), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(56), {TX(1413), Value(1.0)})}), listed({Value(16.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people3_2996, undefined, t189654, uint32_t(4)); });
return undefined;
}
// archdam 94269
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80560 = c[0]; Value i_80561 = c[1]; Value T6_80562 = c[2]; 
Value o_80563 = ({ const Value t189984[] = {K2_80560, i_80561, T6_80562, Value(40.0)}; call(G.across_2711, undefined, t189984, uint32_t(4)); });
if (!truthy(o_80563)) {
return undefined;
}
Value up6_80564 = (truthy(get(i_80561, NM(1751), SITE(120197))) ? Value(0.0) : ({ const Value t189985[] = {K2_80560, get(i_80561, NM(103), SITE(120193)), get(o_80563, NM(493), SITE(120194)), get(get(o_80563, NM(329), SITE(120195)), NM(702), SITE(120196))}; call(G.hidden_2998, undefined, t189985, uint32_t(4)); }));
if (less(up6_80564, Value(60.0), 1)) {
return undefined;
}
Value P15_80565 = ({ const Value t189986[] = {K2_80560, ({ Obj* t189987 = object(2); copyInto(t189987, get(o_80563, NM(790), SITE(120198))); t189987->put(NM(8), Value(({ Value t189988 = get(get(o_80563, NM(790), SITE(120199)), NM(8), SITE(120200)); (num(t189988) - (num(up6_80564) * num(get(get(o_80563, NM(790), SITE(120201)), NM(302), SITE(120202))))); }))); Value{t189987}; }), made(SHAPE(1567), {Value(Jmax(1.0, (0.95 / num(get(get(o_80563, NM(790), SITE(120203)), NM(302), SITE(120204)))))), Value((less(({ const Value t189989 = T6_80562; ({ const Value t189990[] = {Value(1.0)}; invoke(t189989, NM(61), SITE(120205), t189990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t189986, uint32_t(3)); }); Value rock3_80566 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80567 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t189991 = P15_80565; ({ const Value t189992[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80565, NM(302), SITE(120206))))))}; invoke(t189991, NM(210), SITE(120207), t189992, uint32_t(3)); }); });
Value arch4_80568 = Value(array()); Value st6_80569 = Value(array());
{ double e_80570 = 0.0;
for (; (e_80570 <= 20.0); (e_80570 = (e_80570 + 1.0))) {
{
double u_80571 = (((e_80570 / 20.0) * 2.0) - 1.0); double y_80572 = (14.0 + (58.0 * (1.0 - (u_80571 * u_80571))));
(void)({ const Value t189994 = arch4_80568; ({ const Value t189995[] = {listed({Value((u_80571 * 118.0)), Value(y_80572)})}; invoke(t189994, NM(2), SITE(120208), t189995, uint32_t(1)); }); });
if ((Jmod(e_80570, 2.0) == 0.0)) {
(void)({ const Value t189996 = st6_80569; ({ const Value t189997[] = {listed({listed({Value((u_80571 * 118.0)), Value(y_80572)}), listed({Value((u_80571 * 118.0)), Value(78.0)})})}; invoke(t189996, NM(2), SITE(120209), t189997, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t189998 = P15_80565; ({ const Value t189999[] = {listed({arch4_80568}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80565, NM(302), SITE(120210))))))}; invoke(t189998, NM(210), SITE(120211), t189999, uint32_t(3)); }); });
(void)({ const Value t190000 = P15_80565; ({ const Value t190001[] = {st6_80569, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t190000, NM(210), SITE(120212), t190001, uint32_t(3)); }); });
for (Walk t190002(listed({Value((-1.0)), Value(1.0)})); t190002.next();) { Value d_80573 = t190002.now();
{
Value l_80574 = listed({listed({Value((num(d_80573) * 260.0)), Value((-20.0))})});
{ double e_80575 = 0.0;
for (; (e_80575 <= 10.0); (e_80575 = (e_80575 + 1.0))) {
(void)({ const Value t190004 = l_80574; ({ const Value t190005[] = {listed({Value((num(d_80573) * (250.0 - (e_80575 * 17.0)))), Value(({ double t190007 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80575 / 10.0) * 0.62) + 0.02))))); (t190007 * (0.8 + (0.3 * num(({ const Value t190006[] = {get(i_80561, NM(492), SITE(120213)), Value(e_80575), add(d_80573, Value(1.0))}; call(G.hash_268, undefined, t190006, uint32_t(3)); }))))); }))})}; invoke(t190004, NM(2), SITE(120214), t190005, uint32_t(1)); }); });
} }
(void)({ const Value t190008 = l_80574; ({ const Value t190009[] = {listed({Value((num(d_80573) * 72.0)), Value(40.0)}), listed({Value((num(d_80573) * 66.0)), Value(18.0)}), listed({Value((num(d_80573) * 62.0)), Value((-20.0))})}; invoke(t190008, NM(2), SITE(120215), t190009, uint32_t(3)); }); });
(void)({ const Value t190010[] = {K2_80560, P15_80565, l_80574, rock3_80566, Value(9.0), Value(0.13)}; call(G.beds_3002, undefined, t190010, uint32_t(6)); });
(void)({ const Value t190011 = P15_80565; ({ const Value t190012[] = {listed({listed({Value((num(d_80573) * 66.0)), Value((-2.0))}), listed({Value((num(d_80573) * 66.0)), Value(9.0)}), listed({Value((num(d_80573) * 250.0)), Value(9.0)}), listed({Value((num(d_80573) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t190011, NM(562), SITE(120216), t190012, uint32_t(3)); }); });
}
}
(void)({ const Value t190013 = P15_80565; ({ const Value t190014[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80567}; invoke(t190013, NM(562), SITE(120217), t190014, uint32_t(2)); }); });
(void)({ const Value t190015 = P15_80565; ({ const Value t190016[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190015, NM(476), SITE(120218), t190016, uint32_t(5)); }); });
for (Walk t190017(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t190017.next();) { Value a2_80576 = t190017.now();
{
(void)({ const Value t190018 = P15_80565; ({ const Value t190019[] = {Value((num(a2_80576) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80567, Value(7.6)}; invoke(t190018, NM(570), SITE(120219), t190019, uint32_t(6)); }); });
(void)({ const Value t190020 = P15_80565; ({ const Value t190021[] = {Value((num(a2_80576) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t190020, NM(476), SITE(120220), t190021, uint32_t(5)); }); });
(void)({ const Value t190022 = P15_80565; ({ const Value t190023[] = {listed({listed({Value((num(a2_80576) - 3.0)), Value(25.0)}), listed({Value((num(a2_80576) - 1.4)), Value(28.6)}), listed({add(a2_80576, Value(1.4)), Value(28.6)}), listed({add(a2_80576, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t190022, NM(562), SITE(120221), t190023, uint32_t(2)); }); });
(void)({ const Value t190024 = P15_80565; ({ const Value t190025[] = {Value((num(a2_80576) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80561, NM(492), SITE(120222)), a2_80576), made(SHAPE(514), {Value(1.0)})}; invoke(t190024, NM(569), SITE(120223), t190025, uint32_t(10)); }); });
(void)({ const Value t190026 = P15_80565; ({ const Value t190027[] = {listed({listed({Value((num(a2_80576) - 4.0)), Value(0.0)}), listed({Value((num(a2_80576) - 4.0)), Value(24.0)}), listed({add(a2_80576, Value(4.0)), Value(24.0)}), listed({add(a2_80576, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t190026, NM(567), SITE(120224), t190027, uint32_t(3)); }); });
}
}
{ double e_80577 = 0.0;
for (; (e_80577 < 9.0); (e_80577 = (e_80577 + 1.0))) {
(void)({ const Value t190029 = P15_80565; ({ const Value t190030[] = {Value(((-64.0) + (e_80577 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t190029, NM(133), SITE(120225), t190030, uint32_t(4)); }); });
} }
(void)({ const Value t190031[] = {K2_80560, P15_80565, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t190031, uint32_t(6)); });
return undefined;
}
// grainbins 94993
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80994 = c[0]; Value i_80995 = c[1]; Value T6_80996 = c[2]; 
Value P15_80997 = ({ const Value t191253[] = {K2_80994, T6_80996, made(SHAPE(273), {Value((less(({ const Value t191254 = T6_80996; ({ const Value t191255[] = {Value(1.0)}; invoke(t191254, NM(61), SITE(120944), t191255, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191253, uint32_t(3)); }); Value q2_80998 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_80999 = 0.0;
for (; (e_80999 < 4.0); (e_80999 = (e_80999 + 1.0))) {
{
double a2_81000 = ((-20.0) + (e_80999 * 8.6)); double w_81001 = 7.6; Value h4_81002 = ({ Value t191257 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t191257, e_80999); });
(void)({ const Value t191258 = P15_80997; ({ const Value t191259[] = {Value(a2_81000), Value((-0.5)), Value(w_81001), h4_81002, q2_80998}; invoke(t191258, NM(570), SITE(120945), t191259, uint32_t(5)); }); });
(void)({ const Value t191260 = P15_80997; ({ const Value t191261[] = {({ const Value t191262 = global(NM(122), SITE(120946)); ({ const Value t191263[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13275, "", 2, {Value(a2_81000), h4_81002, Value(w_81001)}, 2))}; invoke(t191262, NM(123), SITE(120947), t191263, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t191260, NM(210), SITE(120948), t191261, uint32_t(3)); }); });
(void)({ const Value t191264 = P15_80997; ({ const Value t191265[] = {listed({listed({Value((a2_81000 - 0.2)), Value((num(h4_81002) - 0.5))}), listed({Value((a2_81000 + (w_81001 * 0.42))), add(h4_81002, Value(2.6))}), listed({Value((a2_81000 + (w_81001 * 0.58))), add(h4_81002, Value(2.6))}), listed({Value(((a2_81000 + w_81001) + 0.2)), Value((num(h4_81002) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t191264, NM(562), SITE(120949), t191265, uint32_t(2)); }); });
}
} }
(void)({ const Value t191266 = P15_80997; ({ const Value t191267[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t191266, NM(476), SITE(120950), t191267, uint32_t(5)); }); });
(void)({ const Value t191268 = P15_80997; ({ const Value t191269[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t191268, NM(210), SITE(120951), t191269, uint32_t(3)); }); });
(void)({ const Value t191270 = P15_80997; ({ const Value t191271[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t191270, NM(133), SITE(120952), t191271, uint32_t(4)); }); });
(void)({ const Value t191272 = P15_80997; ({ const Value t191273[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t191272, NM(476), SITE(120953), t191273, uint32_t(5)); }); });
(void)({ const Value t191274 = P15_80997; ({ const Value t191275[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t191276 = P15_80997; ({ const Value t191277[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t191276, NM(565), SITE(120954), t191277, uint32_t(1)); }); })}; invoke(t191274, NM(562), SITE(120955), t191275, uint32_t(2)); }); });
(void)({ const Value t191278 = K2_80994; ({ const Value t191279[] = {made(SHAPE(1555), {TX(12527), Value((num(get(i_80995, NM(103), SITE(120956))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2080), Value(0.0), Value(1.0)}), Value((num(get(i_80995, NM(493), SITE(120957))) - 1.0)), Value(function(w13276, "", 1, {K2_80994, i_80995}, 2))}; invoke(t191278, NM(1601), SITE(120958), t191279, uint32_t(3)); }); });
return undefined;
}
// function 95152
Value w13297(const Call& c) { (void)c;   const Value q2_81107 = c.fn->held_()[0]; const Value K2_81106 = c.fn->held_()[1];  Value X_81114 = c[0]; 
return (less(get(q2_81107, NM(493), SITE(121162)), Value(52.0), 0) ? ({ const Value t191543 = get(K2_81106, NM(500), SITE(121157)); ({ const Value t191544[] = {X_81114}; invoke(t191543, NM(42), SITE(121158), t191544, uint32_t(1)); }); }) : ({ const Value t191545 = get(K2_81106, NM(104), SITE(121159)); ({ const Value t191546[] = {X_81114, get(q2_81107, NM(493), SITE(121160))}; invoke(t191545, NM(81), SITE(121161), t191546, uint32_t(2)); }); }));
}
// balloons 95464
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81324 = c[0]; Value q2_81325 = c[1]; Value T6_81326 = c[2]; 
Value h0_81327 = get(K2_81324, NM(488), SITE(121469)); double calm2_81328 = ({ double t192013 = ({ Value t192009 = ({ const Value t192007[] = {h0_81327, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t192007, uint32_t(3)); }); (num(t192009) * (1.0 - num(({ const Value t192008[] = {h0_81327, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t192008, uint32_t(3)); })))); }); (t192013 + ({ Value t192012 = ({ const Value t192010[] = {h0_81327, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t192010, uint32_t(3)); }); (num(t192012) * (1.0 - num(({ const Value t192011[] = {h0_81327, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t192011, uint32_t(3)); })))); })); });
if ((calm2_81328 < 0.03)) {
return undefined;
}
(void)({ const Value t192014 = get(K2_81324, NM(186), SITE(121470)); const Value t192016 = get(t192014, NM(30), SITE(121471)); const double t192017 = (num(t192016) * calm2_81328); set(t192014, NM(30), Value(t192017), SITE(121472)); t192017; });
Value P15_81329 = f477(K2_81324, T6_81326, undefined); Value t_81330 = get(K2_81324, NM(502), SITE(121473));
{ Box* e_81331 = box(Value(0.0));
for (bool t192018 = false;; t192018 = true) { if (t192018) { e_81331 = box(e_81331->v); (e_81331->v = Value((num(e_81331->v) + 1.0)));
 } if (!less(e_81331->v, Value(6.0), 0)) break;
{
double a2_81333 = ({ double t192020 = ((-110.0) + (220.0 * num(f13338(1.0, q2_81325, e_81331)))); (t192020 + (9.0 * std::sin(num(({ double t192019 = (num(t_81330) * 0.03); add(Value(t192019), e_81331->v); }))))); }); double b_81334 = ({ double t192022 = (22.0 + (70.0 * num(f13338(2.0, q2_81325, e_81331)))); (t192022 + (3.0 * std::sin(({ double t192021 = (num(t_81330) * 0.08); (t192021 + (num(e_81331->v) * 2.0)); })))); }); double r4_81335 = (7.6 + (2.0 * num(f13338(3.0, q2_81325, e_81331)))); Value c1_81336 = ({ Value t192023 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t192023, e_81331->v); }); Value c2_81337 = ({ Value t192024 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t192024, Jmod(num(e_81331->v), 3.0)); });
Value L5_81338 = Value(array());
{ double k_81341 = 0.0;
for (; (k_81341 <= 14.0); (k_81341 = (k_81341 + 1.0))) {
{
double u_81342 = ((-0.62) + (((M_PI + 1.24) * k_81341) / 14.0));
(void)({ const Value t192026 = L5_81338; ({ const Value t192027[] = {listed({Value((a2_81333 + (r4_81335 * std::cos(u_81342)))), Value((b_81334 + ((r4_81335 * 1.04) * std::sin(u_81342))))})}; invoke(t192026, NM(2), SITE(121474), t192027, uint32_t(1)); }); });
}
} }
(void)({ const Value t192028 = L5_81338; ({ const Value t192029[] = {listed({Value((a2_81333 - (r4_81335 * 0.16))), Value((b_81334 - (r4_81335 * 1.28)))}), listed({Value((a2_81333 + (r4_81335 * 0.16))), Value((b_81334 - (r4_81335 * 1.28)))})}; invoke(t192028, NM(2), SITE(121475), t192029, uint32_t(2)); }); });
(void)({ const Value t192030 = P15_81329; ({ const Value t192031[] = {L5_81338, c1_81336}; invoke(t192030, NM(562), SITE(121476), t192031, uint32_t(2)); }); });
(void)({ const Value t192032 = P15_81329; ({ const Value t192033[] = {listed({listed({Value((a2_81333 - (r4_81335 * 0.36))), Value((b_81334 + (r4_81335 * 0.96)))}), listed({Value((a2_81333 + (r4_81335 * 0.36))), Value((b_81334 + (r4_81335 * 0.96)))}), listed({Value((a2_81333 + (r4_81335 * 0.44))), Value(b_81334)}), listed({Value((a2_81333 + (r4_81335 * 0.08))), Value((b_81334 - (r4_81335 * 1.26)))}), listed({Value((a2_81333 - (r4_81335 * 0.08))), Value((b_81334 - (r4_81335 * 1.26)))}), listed({Value((a2_81333 - (r4_81335 * 0.44))), Value(b_81334)})}), c2_81337, Value(false)}; invoke(t192032, NM(562), SITE(121477), t192033, uint32_t(3)); }); });
(void)({ const Value t192034 = P15_81329; ({ const Value t192035[] = {listed({listed({Value((a2_81333 + (r4_81335 * 0.4))), Value((b_81334 + (r4_81335 * 0.9)))}), listed({Value((a2_81333 + r4_81335)), Value(b_81334)}), listed({Value((a2_81333 + (r4_81335 * 0.7))), Value((b_81334 - (r4_81335 * 0.6)))}), listed({Value((a2_81333 + (r4_81335 * 0.16))), Value((b_81334 - (r4_81335 * 1.28)))}), listed({Value((a2_81333 + (r4_81335 * 0.7))), Value(b_81334)})}), Value(0.16)}; invoke(t192034, NM(215), SITE(121478), t192035, uint32_t(2)); }); });
(void)({ const Value t192036 = P15_81329; ({ const Value t192037[] = {listed({listed({listed({Value((a2_81333 - 0.8)), Value((b_81334 - (r4_81335 * 1.26)))}), listed({Value((a2_81333 - 0.6)), Value((b_81334 - (r4_81335 * 1.7)))})}), listed({listed({Value((a2_81333 + 0.8)), Value((b_81334 - (r4_81335 * 1.26)))}), listed({Value((a2_81333 + 0.6)), Value((b_81334 - (r4_81335 * 1.7)))})})}), get(P15_81329, NM(190), SITE(121479)), Value(0.7)}; invoke(t192036, NM(210), SITE(121480), t192037, uint32_t(3)); }); });
(void)({ const Value t192038 = P15_81329; ({ const Value t192039[] = {Value((a2_81333 - 0.8)), Value(((b_81334 - (r4_81335 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t192038, NM(476), SITE(121481), t192039, uint32_t(5)); }); });
double on14_81339 = (Jmax(0.0, (std::sin(({ double t192040 = (num(t_81330) * 0.5); (t192040 + (num(e_81331->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81339 > 0.02)) {
(void)({ const Value t192041 = P15_81329; ({ const Value t192042[] = {Value(a2_81333), Value((b_81334 - (r4_81335 * 1.1))), Value((r4_81335 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81339) * (0.4 + (0.6 * num(get(get(K2_81324, NM(207), SITE(121482)), NM(65), SITE(121483)))))))}; invoke(t192041, NM(572), SITE(121484), t192042, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// oldwreck 95763
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81492 = c[0]; Value q2_81493 = c[1]; Value T6_81494 = c[2]; 
if (!truthy(({ const Value t192444[] = {K2_81492, q2_81493}; call(G.byWater_3011, undefined, t192444, uint32_t(2)); }))) {
return undefined;
}
Value P15_81495 = f477(K2_81492, T6_81494, undefined);
(void)({ const Value t192445 = P15_81495; ({ const Value t192446[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t192445, NM(562), SITE(121731), t192446, uint32_t(2)); }); });
(void)({ const Value t192447 = P15_81495; ({ const Value t192448[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t192447, NM(562), SITE(121732), t192448, uint32_t(2)); }); });
(void)({ const Value t192449 = P15_81495; ({ const Value t192450[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t192449, NM(562), SITE(121733), t192450, uint32_t(3)); }); });
(void)({ const Value t192451 = P15_81495; ({ const Value t192452[] = {({ const Value t192453 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t192454[] = {Value(function(w13367, "", 1, {}, 2))}; invoke(t192453, NM(16), SITE(121734), t192454, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t192451, NM(210), SITE(121735), t192452, uint32_t(3)); }); });
(void)({ const Value t192455 = P15_81495; ({ const Value t192456[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t192455, NM(562), SITE(121736), t192456, uint32_t(3)); }); });
if (truthy(({ const Value t192460 = ({ const Value t192457[] = {K2_81492}; call(G.out5_3013, undefined, t192457, uint32_t(1)); }); !truthy(t192460) ? t192460 : Value(less(({ const Value t192458 = T6_81494; ({ const Value t192459[] = {Value(1.0)}; invoke(t192458, NM(61), SITE(121737), t192459, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t192461[] = {K2_81492, q2_81493, Value((-6.4)), made(SHAPE(299), {TX(1075), Value(1.0)})}; call(G.one7_3016, undefined, t192461, uint32_t(4)); });
}
return undefined;
}
// blast 96070
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81682 = c[0]; Value q2_81683 = c[1]; Value T6_81684 = c[2]; 
double t_81685 = Jmod(num(({ Value t192917 = get(K2_81682, NM(502), SITE(122019)); add(t192917, Value((num(({ const Value t192915 = T6_81684; ({ const Value t192916[] = {Value(1.0)}; invoke(t192915, NM(61), SITE(122020), t192916, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81686 = get(T6_81684, NM(7), SITE(122021)); Value m3_81687 = get(T6_81684, NM(302), SITE(122022));
if ((t_81685 > 30.0)) {
return undefined;
}
Value col_81688 = ({ const Value t192918 = K2_81682; ({ const Value t192919[] = {get(get(K2_81682, NM(207), SITE(122023)), NM(579), SITE(122024)), ({ const Value t192920 = get(K2_81682, NM(207), SITE(122025)); ({ const Value t192921[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t192920, NM(193), SITE(122026), t192921, uint32_t(1)); }); }), Value(0.7)}; invoke(t192918, NM(556), SITE(122027), t192919, uint32_t(3)); }); });
{ double e_81689 = 0.0;
for (; (e_81689 < 9.0); (e_81689 = (e_81689 + 1.0))) {
{
Value u_81690 = ({ const Value t192923[] = {Value(((t_81685 - (e_81689 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t192923, uint32_t(3)); });
if (less(u_81690, Value(0.0), 2)) {
continue;
}
double h4_81691 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81690) * 3.4))), 3.0))); double a2_81692 = ((e_81689 - 4.0) * 15.0);
(void)({ Value t192928 = get(K2_81682, NM(186), SITE(122028)); Value t192929 = add(x_81686, Value(((a2_81692 + (26.0 * num(u_81690))) * num(m3_81687)))); double t192930 = ({ Value t192925 = get(T6_81684, NM(8), SITE(122029)); (num(t192925) - ((6.0 + (h4_81691 * (0.7 + (0.5 * num(({ const Value t192924[] = {Value(e_81689), Value(3.0)}; call(G.hash_268, undefined, t192924, uint32_t(2)); })))))) * num(m3_81687))); }); double t192931 = ((9.0 + (22.0 * num(u_81690))) * num(m3_81687)); double t192932 = ({ double t192927 = (0.62 * (1.0 - num(u_81690))); (t192927 * num(({ const Value t192926[] = {u_81690, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t192926, uint32_t(3)); }))); }); f425(t192928, t192929, Value(t192930), t192931, col_81688, Value(t192932), Value(e_81689)); });
}
} }
return undefined;
}
// tuft2 97821
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82561 = c[0]; 
Value L5_82562 = Value(array()); double n3_82563 = 15.0;
{ double i_82564 = 0.0;
for (; (i_82564 < n3_82563); (i_82564 = (i_82564 + 1.0))) {
{
double u_82565 = (((({ double t194872 = i_82564; (t194872 + (0.7 * (num(({ const Value t194871[] = {s2_82561, Value(i_82564)}; call(G.hash_268, undefined, t194871, uint32_t(2)); })) - 0.5))); }) / (n3_82563 - 1.0)) * 2.0) - 1.0); double r4_82566 = (0.55 + ((0.45 * num(({ const Value t194873[] = {s2_82561, Value(i_82564), Value(2.0)}; call(G.hash_268, undefined, t194873, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82565))))); double x_82567 = (u_82565 * (0.34 + (0.3 * num(({ const Value t194874[] = {s2_82561, Value(i_82564), Value(3.0)}; call(G.hash_268, undefined, t194874, uint32_t(3)); }))))); double y_82568 = (r4_82566 * (1.0 - ((0.28 * u_82565) * u_82565))); double b_82569 = (u_82565 * 0.2); double w_82570 = 0.026;
(void)({ const Value t194875 = L5_82562; ({ const Value t194876[] = {listed({listed({Value((b_82569 - w_82570)), Value(0.0)}), listed({Value(((b_82569 + ((x_82567 - b_82569) * 0.22)) - (w_82570 * 0.8))), Value((y_82568 * 0.6))}), listed({Value((x_82567 - (Jsign(u_82565) * 0.01))), Value(y_82568)}), listed({Value(((b_82569 + ((x_82567 - b_82569) * 0.22)) + (w_82570 * 0.8))), Value((y_82568 * 0.58))}), listed({Value((b_82569 + w_82570)), Value(0.0)})})}; invoke(t194875, NM(2), SITE(123138), t194876, uint32_t(1)); }); });
}
} }
return ({ const Value t194877[] = {({ const Value t194878[] = {L5_82562}; call(G.many2_3066, undefined, t194878, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3070, undefined, t194877, uint32_t(2)); });
}
// zebras 98231
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82776 = c[0]; Value q2_82777 = c[1]; Value T6_82778 = c[2]; 
(void)f3000(K2_82776, q2_82777, T6_82778, TX(1792), ({ const Value t195163[] = {T6_82778, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3110, undefined, t195163, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// baobab 98888
Value w13717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83288 = c[0]; Value i_83289 = c[1]; Value T6_83290 = c[2]; 
if (!truthy(({ const Value t196512[] = {K2_83288, i_83289, Value((-14.0)), Value(14.0)}; call(G.wide2_3130, undefined, t196512, uint32_t(4)); }))) {
return undefined;
}
Value P15_83291 = ({ const Value t196513[] = {K2_83288, i_83289, T6_83290}; call(G.at9_3129, undefined, t196513, uint32_t(3)); }); double h4_83292 = (11.0 + (4.0 * num(({ const Value t196514 = T6_83290; ({ const Value t196515[] = {Value(1.0)}; invoke(t196514, NM(61), SITE(124113), t196515, uint32_t(1)); }); })))); double w_83293 = (2.1 + (0.8 * num(({ const Value t196516 = T6_83290; ({ const Value t196517[] = {Value(2.0)}; invoke(t196516, NM(61), SITE(124114), t196517, uint32_t(1)); }); })))); Value bark2_83294 = ({ const Value t196518 = T6_83290; ({ const Value t196519[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196518, NM(559), SITE(124115), t196519, uint32_t(1)); }); }); Value ends4_83296 = Value(array());
(void)({ Value t196521; t196521 = ({ const Value t196522 = T6_83290; const Value t196523 = get(t196522, NM(239), SITE(124116)); if (t196523.none()) goto L196520; ({ const Value t196524[] = {({ const Value t196525 = P15_83291; ({ const Value t196526[] = {Value(0.0)}; invoke(t196525, NM(477), SITE(124117), t196526, uint32_t(1)); }); }), ({ const Value t196527 = P15_83291; ({ const Value t196528[] = {Value(0.0)}; invoke(t196527, NM(560), SITE(124118), t196528, uint32_t(1)); }); }), Value(4.0)}; call(t196523, t196522, t196524, uint32_t(3)); }); }); L196520: t196521; });
for (Walk t196529(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196529.next();) { Value a2_83307 = t196529.now();
(void)f13718(((num(a2_83307) * w_83293) * 0.62), (h4_83292 * 0.56), a2_83307, ((h4_83292 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83307))))), 0.62, 2.0, P15_83291, bark2_83294, T6_83290, ends4_83296);
}
(void)({ const Value t196530 = P15_83291; ({ const Value t196531[] = {listed({listed({Value(((-w_83293) * 1.3)), Value(0.0)}), listed({Value((-w_83293)), Value((h4_83292 * 0.06))}), listed({Value(((-w_83293) * 0.92)), Value((h4_83292 * 0.2))}), listed({Value(((-w_83293) * 0.98)), Value((h4_83292 * 0.36))}), listed({Value(((-w_83293) * 0.8)), Value((h4_83292 * 0.5))}), listed({Value(((-w_83293) * 0.5)), Value((h4_83292 * 0.6))}), listed({Value(((-w_83293) * 0.16)), Value((h4_83292 * 0.57))}), listed({Value((w_83293 * 0.2)), Value((h4_83292 * 0.61))}), listed({Value((w_83293 * 0.58)), Value((h4_83292 * 0.57))}), listed({Value((w_83293 * 0.84)), Value((h4_83292 * 0.48))}), listed({Value((w_83293 * 1.02)), Value((h4_83292 * 0.33))}), listed({Value((w_83293 * 0.94)), Value((h4_83292 * 0.16))}), listed({Value((w_83293 * 1.04)), Value((h4_83292 * 0.05))}), listed({Value((w_83293 * 1.36)), Value(0.0)})}), bark2_83294}; invoke(t196530, NM(562), SITE(124119), t196531, uint32_t(2)); }); });
(void)({ const Value t196532 = P15_83291; ({ const Value t196533[] = {listed({listed({Value((w_83293 * 0.3)), Value(0.0)}), listed({Value((w_83293 * 0.42)), Value((h4_83292 * 0.3))}), listed({Value((w_83293 * 0.34)), Value((h4_83292 * 0.59))}), listed({Value((w_83293 * 0.58)), Value((h4_83292 * 0.57))}), listed({Value((w_83293 * 0.84)), Value((h4_83292 * 0.48))}), listed({Value((w_83293 * 1.02)), Value((h4_83292 * 0.33))}), listed({Value((w_83293 * 0.94)), Value((h4_83292 * 0.16))}), listed({Value((w_83293 * 1.04)), Value((h4_83292 * 0.05))}), listed({Value((w_83293 * 1.36)), Value(0.0)})}), ({ const Value t196534 = K2_83288; ({ const Value t196535[] = {G.BLACK10_3099, Value(0.14)}; invoke(t196534, NM(555), SITE(124120), t196535, uint32_t(2)); }); }), Value(false)}; invoke(t196532, NM(562), SITE(124121), t196533, uint32_t(3)); }); });
if (less(get(P15_83291, NM(302), SITE(124122)), Value(3.0), 1)) {
(void)({ const Value t196536 = P15_83291; ({ const Value t196537[] = {({ const Value t196538 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196539[] = {Value(function(w13719, "", 1, {Value(w_83293), Value(h4_83292)}, 2))}; invoke(t196538, NM(16), SITE(124123), t196539, uint32_t(1)); }); }), ({ const Value t196540 = K2_83288; ({ const Value t196541[] = {G.BLACK10_3099, Value(0.2)}; invoke(t196540, NM(555), SITE(124124), t196541, uint32_t(2)); }); }), Value(0.8)}; invoke(t196536, NM(210), SITE(124125), t196537, uint32_t(3)); }); });
}
Value g_83297 = ({ const Value t196542[] = {K2_83288}; call(G.green2_3139, undefined, t196542, uint32_t(1)); });
if (less(g_83297, Value(0.15), 1)) {
{
for (Walk t196543(ends4_83296); t196543.next();) { const Value t196544 = listOf(t196543.now()); Value a2_83309 = element(t196544, 0.0); Value b_83310 = element(t196544, 1.0);
if (less(b_83310, Value((h4_83292 * 0.74)), 1)) {
{
(void)({ const Value t196545 = P15_83291; ({ const Value t196546[] = {listed({listed({Value((num(a2_83309) - 1.1)), b_83310}), listed({Value((num(a2_83309) - 0.7)), add(b_83310, Value(0.7))}), listed({a2_83309, add(b_83310, Value(0.9))}), listed({add(a2_83309, Value(0.8)), add(b_83310, Value(0.6))}), listed({add(a2_83309, Value(1.1)), b_83310}), listed({a2_83309, Value((num(b_83310) - 0.3))})}), ({ const Value t196547 = T6_83290; ({ const Value t196548[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83297)))}; invoke(t196547, NM(559), SITE(124126), t196548, uint32_t(2)); }); }), Value(false)}; invoke(t196545, NM(562), SITE(124127), t196546, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196549 = K2_83288; ({ const Value t196550[] = {Value((num(get(i_83289, NM(103), SITE(124128))) - 3.4)), Value((num(get(i_83289, NM(493), SITE(124129))) - 1.0)), ({ Obj* t196551 = object(3); copyInto(t196551, ({ const Value t196552 = K2_83288; ({ const Value t196553[] = {Value(Jmod(num(get(i_83289, NM(492), SITE(124130))), 97.0))}; invoke(t196552, NM(631), SITE(124131), t196553, uint32_t(1)); }); })); t196551->put(NM(361), TX(1320)); t196551->put(NM(801), TX(2171)); Value{t196551}; })}; invoke(t196549, NM(505), SITE(124132), t196550, uint32_t(3)); }); });
(void)({ const Value t196554 = K2_83288; ({ const Value t196555[] = {Value((num(get(i_83289, NM(103), SITE(124133))) - 4.6)), Value((num(get(i_83289, NM(493), SITE(124134))) - 1.0)), ({ Obj* t196556 = object(4); copyInto(t196556, ({ const Value t196557 = K2_83288; ({ const Value t196558[] = {Value(Jmod(num(get(i_83289, NM(492), SITE(124135))), 91.0))}; invoke(t196557, NM(631), SITE(124136), t196558, uint32_t(1)); }); })); t196556->put(NM(361), TX(1320)); t196556->put(NM(801), TX(2171)); t196556->put(NM(370), Value(1.0)); Value{t196556}; })}; invoke(t196554, NM(505), SITE(124137), t196555, uint32_t(3)); }); });
return undefined;
}
// function 100077
Value w13814(const Call& c) { (void)c;   const Value K2_83821 = c.fn->held_()[0]; const Value c2_83827 = c.fn->held_()[1]; const Value i_83822 = c.fn->held_()[2];  Value n3_83843 = c[0]; Value X_83844 = c[1]; Value z_83845 = c[2]; Value o_83846 = c[3]; 
return f13811(X_83844, z_83845, Value(function(w13815, "", 0, {K2_83821, n3_83843, X_83844, z_83845, o_83846}, 2)), c2_83827, K2_83821, i_83822);
}
// function 100077
Value w13815(const Call& c) { (void)c;   const Value K2_83821 = c.fn->held_()[0]; const Value n3_83843 = c.fn->held_()[1]; const Value X_83844 = c.fn->held_()[2]; const Value z_83845 = c.fn->held_()[3]; const Value o_83846 = c.fn->held_()[4];   
return ({ const Value t198359 = K2_83821; ({ const Value t198360[] = {n3_83843, X_83844, z_83845, o_83846}; invoke(t198359, NM(1156), SITE(125378), t198360, uint32_t(4)); }); });
}
// lanterns 100544
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84044 = c[0]; 
const Value t198956 = S44_84044; needObject(t198956); Value P15_84045 = get(t198956, NM(876), SITE(125714)); Value mat5_84046 = get(t198956, NM(559), SITE(125715)); Value K2_84047 = get(t198956, NM(1199), SITE(125716));
(void)({ const Value t198957 = P15_84045; ({ const Value t198958[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_84044, NM(53), SITE(125717)), get(S44_84044, NM(407), SITE(125718))}; invoke(t198957, NM(210), SITE(125719), t198958, uint32_t(3)); }); });
{ double e_84048 = 0.0;
for (; (e_84048 < 5.0); (e_84048 = (e_84048 + 1.0))) {
{
double x_84049 = ((-1.5) + (e_84048 * 0.76)); double h4_84050 = (1.9 - (0.28 * double(i32(e_84048) & i32(1.0)))); Value q2_84051 = ({ Value t198960 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t198960, Jmod(e_84048, 3.0)); });
(void)({ const Value t198961 = P15_84045; ({ const Value t198962[] = {listed({listed({listed({Value(x_84049), Value(2.35)}), listed({Value(x_84049), Value((h4_84050 + 0.26))})})}), get(S44_84044, NM(190), SITE(125720)), Value(0.8)}; invoke(t198961, NM(210), SITE(125721), t198962, uint32_t(3)); }); });
(void)({ const Value t198963 = P15_84045; ({ const Value t198964[] = {listed({listed({Value((x_84049 - 0.09)), Value((h4_84050 - 0.3))}), listed({Value((x_84049 - 0.2)), Value(h4_84050)}), listed({Value((x_84049 - 0.1)), Value((h4_84050 + 0.26))}), listed({Value((x_84049 + 0.1)), Value((h4_84050 + 0.26))}), listed({Value((x_84049 + 0.2)), Value(h4_84050)}), listed({Value((x_84049 + 0.09)), Value((h4_84050 - 0.3))})}), ({ const Value t198965 = K2_84047; ({ const Value t198966[] = {({ const Value t198967 = K2_84047; ({ const Value t198968[] = {({ const Value t198969 = get(K2_84047, NM(207), SITE(125722)); ({ const Value t198970[] = {q2_84051}; invoke(t198969, NM(193), SITE(125723), t198970, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t198971 = (0.8 * num(get(S44_84044, NM(66), SITE(125724)))); (t198971 * num(get(S44_84044, NM(143), SITE(125725)))); }))}; invoke(t198967, NM(556), SITE(125726), t198968, uint32_t(3)); }); })}; invoke(t198965, NM(555), SITE(125727), t198966, uint32_t(1)); }); })}; invoke(t198963, NM(562), SITE(125728), t198964, uint32_t(2)); }); });
if (less(get(S44_84044, NM(66), SITE(125729)), Value(0.03), 1)) {
(void)({ const Value t198972[] = {K2_84047, ({ const Value t198973 = P15_84045; ({ const Value t198974[] = {Value(x_84049)}; invoke(t198973, NM(477), SITE(125730), t198974, uint32_t(1)); }); }), ({ const Value t198975 = P15_84045; ({ const Value t198976[] = {Value(h4_84050)}; invoke(t198975, NM(560), SITE(125731), t198976, uint32_t(1)); }); }), Value((1.3 * num(get(S44_84044, NM(302), SITE(125732))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t198977 = (0.34 * num(get(S44_84044, NM(66), SITE(125733)))); (t198977 * num(get(S44_84044, NM(143), SITE(125734)))); }))}; call(G.glow2_2838, undefined, t198972, uint32_t(6)); });
}
}
} }
(void)({ const Value t198978 = S44_84044; ({ const Value t198979[] = {Value(function(w13883, "", 0, {P15_84045, mat5_84046, S44_84044}, 2))}; invoke(t198978, NM(233), SITE(125735), t198979, uint32_t(1)); }); });
(void)({ const Value t198980[] = {S44_84044, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3155, undefined, t198980, uint32_t(4)); });
(void)({ const Value t198981[] = {S44_84044, Value(2.5)}; call(G.seller_3164, undefined, t198981, uint32_t(2)); });
(void)({ const Value t198982[] = {S44_84044, listed({Value((-0.6))})}; call(G.buyers_3165, undefined, t198982, uint32_t(2)); });
return undefined;
}
// function 100553
Value w13883(const Call& c) { (void)c;   const Value P15_84045 = c.fn->held_()[0]; const Value mat5_84046 = c.fn->held_()[1]; const Value S44_84044 = c.fn->held_()[2];   
{ double e_84052 = 0.0;
for (; (e_84052 < 8.0); (e_84052 = (e_84052 + 1.0))) {
(void)({ const Value t198984 = P15_84045; ({ const Value t198985[] = {listed({listed({Value(((-1.7) + (e_84052 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_84052 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_84052 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_84052 * 0.45))), Value(0.5)})}), ({ const Value t198986[] = {({ Value t198988 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t198988, Jmod(num(({ double t198987 = e_84052; add(Value(t198987), get(S44_84044, NM(495), SITE(125736))); })), 4.0)); })}; call(mat5_84046, undefined, t198986, uint32_t(1)); })}; invoke(t198984, NM(562), SITE(125737), t198985, uint32_t(2)); }); });
} }
return undefined;
}
// chir 101063
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84393 = c[0]; 
double b_84394 = (0.05 * (num(({ const Value t199622[] = {s2_84393, Value(1.0)}; call(G.hash_268, undefined, t199622, uint32_t(2)); })) - 0.5)); double top3_84395 = 0.97; double low9_84396 = (0.52 + (0.1 * num(({ const Value t199623[] = {s2_84393, Value(2.0)}; call(G.hash_268, undefined, t199623, uint32_t(2)); })))); Value bark2_84397 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84394 - 0.006)), Value(0.93)}), listed({Value((b_84394 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84398 = listed({bark2_84397}); double n3_84399 = (9.0 + double(i32((num(({ const Value t199624[] = {s2_84393, Value(3.0)}; call(G.hash_268, undefined, t199624, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84401 = 0.0;
for (; (i_84401 < n3_84399); (i_84401 = (i_84401 + 1.0))) {
{
double u_84402 = ((i_84401 + 0.5) / n3_84399); Value y_84403 = ({ const Value t199626[] = {Value((low9_84396 + 0.02)), Value((top3_84395 - 0.07)), Value(u_84402)}; call(G.mix3_265, undefined, t199626, uint32_t(3)); }); double d_84404 = (truthy(double(i32(i_84401) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84405 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84402 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199627[] = {s2_84393, Value(i_84401), Value(4.0)}; call(G.hash_268, undefined, t199627, uint32_t(3)); }))))); double x_84406 = ((b_84394 * num(y_84403)) + (d_84404 * r4_84405));
(void)({ const Value t199628 = m3_84398; ({ const Value t199629[] = {({ const Value t199630[] = {Value((b_84394 * num(y_84403))), Value((num(y_84403) - 0.035)), Value(x_84406), y_84403, Value(0.006), Value(0.004)}; call(G.stick3_3196, undefined, t199630, uint32_t(6)); })}; invoke(t199628, NM(2), SITE(126036), t199629, uint32_t(1)); }); });
(void)({ const Value t199631 = m3_84398; ({ const Value t199632[] = {({ const Value t199633[] = {Value(({ double t199634 = (num(s2_84393) * 7.0); (t199634 + i_84401); })), Value(x_84406), add(y_84403, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199635[] = {s2_84393, Value(i_84401), Value(5.0)}; call(G.hash_268, undefined, t199635, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199636[] = {s2_84393, Value(i_84401), Value(6.0)}; call(G.hash_268, undefined, t199636, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3199, undefined, t199633, uint32_t(7)); })}; invoke(t199631, NM(2), SITE(126037), t199632, uint32_t(1)); }); });
}
} }
(void)({ const Value t199637 = m3_84398; ({ const Value t199638[] = {({ const Value t199639[] = {Value((num(s2_84393) * 3.0)), Value(b_84394), Value((top3_84395 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3199, undefined, t199639, uint32_t(7)); })}; invoke(t199637, NM(2), SITE(126038), t199638, uint32_t(1)); }); });
Value g_84400 = ({ const Value t199640[] = {m3_84398}; call(G.many3_3195, undefined, t199640, uint32_t(1)); });
(void)({ const Value t199641 = bark2_84397; set(g_84400, NM(52), t199641, SITE(126039)); t199641; });
(void)({ const double t199642 = 12.0; set(g_84400, NM(56), Value(t199642), SITE(126040)); t199642; });
(void)({ const Value t199643 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84394 - 0.008)), Value(low9_84396)}), listed({Value((-0.13)), Value((low9_84396 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84394), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84396 + 0.05))}), listed({Value((b_84394 + 0.008)), Value(low9_84396)}), listed({Value(0.014), Value(0.0)})}); set(g_84400, NM(57), t199643, SITE(126041)); t199643; });
return g_84400;
}
// function 102491
Value w14036(const Call& c) { (void)c;   const double a2_84996 = num(c.fn->held_()[0]); const double w_84999 = num(c.fn->held_()[1]); const double h4_84998 = num(c.fn->held_()[2]); const Value n3_85005 = c.fn->held_()[3];  Value __85006 = c[0]; Value e_85007 = c[1]; 
return listed({listed({Value((a2_84996 + (w_84999 * 0.08))), Value(((h4_84998 * num(add(e_85007, Value(1.0)))) / num(n3_85005)))}), listed({Value((a2_84996 + (w_84999 * 0.92))), Value(((h4_84998 * num(add(e_85007, Value(1.0)))) / num(n3_85005)))})});
}
// oilpalm 103540
Value w14112(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202998[] = {Value(6.0), ({ const Value t202999[] = {G.oilpalm_3270}; call(G.mid3_3216, undefined, t202999, uint32_t(1)); })}; call(G.set7_3193, undefined, t202998, uint32_t(2)); });
}
// function 104431
Value w14148(const Call& c) { (void)c;   const Value d_85851 = c.fn->held_()[0];  const Value t203827 = listOf(c[0]); Value a2_85853 = element(t203827, 0.0); Value b_85854 = element(t203827, 1.0); 
return listed({Value((num(a2_85853) * num(d_85851))), b_85854});
}
// function 104527
Value w14157(const Call& c) { (void)c;   const Value K2_85909 = c.fn->held_()[0]; const Value i_85910 = c.fn->held_()[1];  Value X_85923 = c[0]; 
return ({ const Value t204061 = get(K2_85909, NM(104), SITE(128861)); ({ const Value t204062[] = {X_85923, get(i_85910, NM(493), SITE(128862))}; invoke(t204061, NM(81), SITE(128863), t204062, uint32_t(2)); }); });
}
// verge3 104860
Value w14188(const Call& c) { (void)c;     Value K2_86181 = c[0]; Value q2_86182 = c[1]; 
return Value(function(w14189, "", 1, {q2_86182, K2_86181}, 2));
}
// function 105314
Value w14233(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86503 = c.fn->held_()[0];  Value j_86507 = c[0]; 
return Value(less(({ const Value t205625[] = {sd_86503, Value(2510.0), j_86507}; call(G.hash_268, undefined, t205625, uint32_t(3)); }), Value(0.9), 0));
}
// function 105982
Value w14264(const Call& c) { (void)c;     Value __86731 = c[0]; Value e_86732 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86732) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86732) * 8.0))), Value(2.6)})});
}
// up6 106561
Value f14326(Value a2_87157, Value b_87158, Value k_87159, Value j_87160, Value K2_87149, Value q2_87150) { 
Value w_87161 = add(get(K2_87149, NM(502), SITE(130980)), j_87160);
(void)({ const Value t207581 = K2_87149; ({ const Value t207582[] = {TX(1142), add(get(q2_87150, NM(103), SITE(130981)), a2_87157), get(q2_87150, NM(493), SITE(130982)), made(SHAPE(2107), {Value((truthy(double(i32(num(j_87160)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_87161, k_87159, ({ Value t207583 = listed({TX(2022), TX(12540), TX(13204), TX(12597)}); element(t207583, Jmod(num(j_87160), 4.0)); }), b_87158})}; invoke(t207581, NM(1156), SITE(130983), t207582, uint32_t(4)); }); });
return undefined;
}
// hills2 106770
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value X_87351 = c[0]; Value z_87352 = c[1]; Value base11_87353 = c[2]; Value k_87354 = c[3]; Value sd_87355 = c[4]; 
Value n3_87356 = ({ const Value t207989[] = {sd_87355, k_87354, X_87351, z_87352}; call(G.roll3_3345, undefined, t207989, uint32_t(4)); }); double off3_87357 = Jmax(0.0, (num(z_87352) - 45.0));
return Value((num(({ Value t207996 = ({ Value t207993 = add(base11_87353, Value(((num(({ const Value t207990[] = {Value(off3_87357), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t207990, uint32_t(3)); })) * 7.0) * num(n3_87356)))); add(t207993, Value(({ Value t207992 = ({ const Value t207991[] = {z_87352, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t207991, uint32_t(3)); }); (num(t207992) * (16.0 + (74.0 * num(add(n3_87356, Value(0.2)))))); }))); }); add(t207996, Value(({ Value t207995 = ({ const Value t207994[] = {z_87352, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t207994, uint32_t(3)); }); (num(t207995) * (120.0 + (330.0 * num(n3_87356)))); }))); })) - 1.2));
}
// species 107105
Value w14380(const Call& c) { (void)c;     Value r4_87411 = c[0]; 
return (less(r4_87411, Value(0.22), 0) ? listed({TX(13211), Value(2.4), Value(4.4)}) : (less(r4_87411, Value(0.4), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87411, Value(0.56), 0) ? listed({TX(13082), Value(9.0), Value(17.0)}) : (less(r4_87411, Value(0.7), 0) ? listed({TX(1980), Value(5.0), Value(9.0)}) : (less(r4_87411, Value(0.8), 0) ? listed({TX(512), Value(4.0), Value(7.0)}) : (less(r4_87411, Value(0.88), 0) ? listed({TX(13072), Value(1.4), Value(3.0)}) : listed({TX(2569), Value(1.8), Value(3.6)})))))));
}
// to2 107986
Value f14409(Value n3_87447, Value dry6_87448, double u_87449, Value l_87445, Value g_87444) { Globals& G = *now_; if (missing(u_87449)) u_87449 = 1.0; 
if (truthy(element(l_87445, n3_87447))) {
(void)({ const Value t208063 = ({ const Value t208062[] = {element(l_87445, n3_87447), dry6_87448, Value(((1.0 - num(g_87444)) * u_87449))}; call(G.rgb8_3337, undefined, t208062, uint32_t(3)); }); put(l_87445, n3_87447, t208063); t208063; });
}
return undefined;
}
// function 108338
Value w14453(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87574 = c.fn->held_()[0];  Value i_87576 = c[0]; Value X_87577 = c[1]; Value m3_87578 = c[2]; 

if (((!equal(({ const Value t208480[] = {K2_87574, X_87577}; call(G.kind2_3378, undefined, t208480, uint32_t(2)); }), TX(2178)) || !truthy(({ const Value t208481[] = {K2_87574, X_87577, Value(80.0)}; call(G.isTown_3377, undefined, t208481, uint32_t(3)); }))) || less(f14454(0.0, K2_87574, i_87576), Value(0.8), 1))) {
return undefined;
}
Value P15_87580 = ({ const Value t208482[] = {K2_87574, ({ const Value t208483 = K2_87574; ({ const Value t208484[] = {X_87577, Value(84.0)}; invoke(t208483, NM(592), SITE(131509), t208484, uint32_t(2)); }); }), add(({ const Value t208485 = K2_87574; ({ const Value t208486[] = {({ const Value t208487 = get(K2_87574, NM(104), SITE(131510)); ({ const Value t208488[] = {X_87577, Value(84.0)}; invoke(t208487, NM(81), SITE(131511), t208488, uint32_t(2)); }); }), Value(84.0)}; invoke(t208485, NM(593), SITE(131512), t208486, uint32_t(2)); }); }), Value(1.0)), m3_87578, ({ const Value t208489 = K2_87574; ({ const Value t208490[] = {({ const Value t208491 = K2_87574; ({ const Value t208492[] = {get(K2_87574, NM(49), SITE(131513)), get(get(K2_87574, NM(207), SITE(131514)), NM(579), SITE(131515)), Value(0.15)}; invoke(t208491, NM(556), SITE(131516), t208492, uint32_t(3)); }); }), Value(0.6)}; invoke(t208489, NM(555), SITE(131517), t208490, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t208482, uint32_t(5)); }); double fl_87581 = (4.0 + double(i32((Jpow(num(f14454(1.0, K2_87574, i_87576)), 1.6) * 7.0)) | i32(0.0))); double H7_87582 = ((fl_87581 * 3.1) + 1.0); double w_87583 = (4.4 + (1.8 * num(f14454(2.0, K2_87574, i_87576)))); Value mat5_87584 = ({ const Value t208493[] = {K2_87574}; call(G.near6_3183, undefined, t208493, uint32_t(1)); }); Value wall6_87585 = ({ const Value t208494[] = {({ Value t208495 = G.WASH_3234; element(t208495, double(i32((num(f14454(3.0, K2_87574, i_87576)) * 8.0)) | i32(0.0))); })}; call(mat5_87584, undefined, t208494, uint32_t(1)); });
(void)({ const Value t208496 = P15_87580; ({ const Value t208497[] = {Value(0.0), Value(0.0), Value(w_87583), Value(H7_87582), wall6_87585}; invoke(t208496, NM(476), SITE(131518), t208497, uint32_t(5)); }); });
(void)({ const Value t208498 = P15_87580; ({ const Value t208499[] = {Value((-0.1)), Value((H7_87582 - 0.1)), Value((w_87583 + 0.2)), Value(0.5), ({ const Value t208500[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87584, undefined, t208500, uint32_t(1)); })}; invoke(t208498, NM(476), SITE(131519), t208499, uint32_t(5)); }); });
{ double f3_87587 = 3.0;
for (; (f3_87587 < fl_87581); (f3_87587 = (f3_87587 + 1.0))) {
{
double n3_87588 = ((w_87583 > 5.2) ? 3.0 : 2.0); double g_87589 = ((w_87583 - 1.0) / n3_87588);
{ double e_87590 = 0.0;
for (; (e_87590 < n3_87588); (e_87590 = (e_87590 + 1.0))) {
(void)({ const Value t208503 = P15_87580; ({ const Value t208504[] = {Value((0.6 + (e_87590 * g_87589))), Value(((f3_87587 * 3.1) + 0.5)), Value((g_87589 - 0.22)), Value(1.7), ({ const Value t208505[] = {K2_87574, ({ const Value t208506[] = {i_87576, Value(({ double t208507 = (f3_87587 * 5.0); (t208507 + e_87590); })), Value(11.0)}; call(G.hash_268, undefined, t208506, uint32_t(3)); })}; call(G.pane7_3185, undefined, t208505, uint32_t(2)); }), Value(false)}; invoke(t208503, NM(476), SITE(131520), t208504, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t208508 = P15_87580; ({ const Value t208509[] = {({ const Value t208510 = global(NM(122), SITE(131521)); ({ const Value t208511[] = {made(SHAPE(6), {Value(Jmax(0.0, (fl_87581 - 3.0)))}), Value(function(w14455, "", 2, {Value(w_87583)}, 2))}; invoke(t208510, NM(123), SITE(131522), t208511, uint32_t(2)); }); }), ({ const Value t208512[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_87584, undefined, t208512, uint32_t(1)); }), Value((0.22 * num(m3_87578)))}; invoke(t208508, NM(210), SITE(131523), t208509, uint32_t(3)); }); });
if (less(f14454(4.0, K2_87574, i_87576), Value(0.6), 0)) {
{
(void)({ const Value t208513 = P15_87580; ({ const Value t208514[] = {Value((w_87583 * 0.5)), Value((H7_87582 + 0.4)), Value(1.6), Value(1.1), ({ const Value t208515[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_87584, undefined, t208515, uint32_t(1)); })}; invoke(t208513, NM(476), SITE(131524), t208514, uint32_t(5)); }); });
}
} else {
(void)({ const Value t208516 = P15_87580; ({ const Value t208517[] = {listed({listed({listed({Value(1.0), Value(H7_87582)}), listed({Value(1.0), Value((H7_87582 + 3.6))})}), listed({listed({Value(0.4), Value((H7_87582 + 3.2))}), listed({Value(1.6), Value((H7_87582 + 3.2))})})}), get(P15_87580, NM(190), SITE(131525)), Value(1.0)}; invoke(t208516, NM(210), SITE(131526), t208517, uint32_t(3)); }); });
}
if (less(f14454(5.0, K2_87574, i_87576), Value(0.3), 0)) {
{
(void)({ const Value t208518 = P15_87580; ({ const Value t208519[] = {listed({listed({Value(0.0), Value((H7_87582 + 0.4))}), listed({Value(0.0), Value((H7_87582 + 2.3))}), listed({Value(w_87583), Value((H7_87582 + 2.6))}), listed({Value(w_87583), Value((H7_87582 + 0.4))})}), ({ const Value t208520[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_87584, undefined, t208520, uint32_t(1)); })}; invoke(t208518, NM(562), SITE(131527), t208519, uint32_t(2)); }); });
(void)({ const Value t208521 = P15_87580; ({ const Value t208522[] = {listed({listed({Value((-0.3)), Value((H7_87582 + 2.2))}), listed({Value((-0.3)), Value((H7_87582 + 2.5))}), listed({Value((w_87583 + 0.3)), Value((H7_87582 + 2.9))}), listed({Value((w_87583 + 0.3)), Value((H7_87582 + 2.6))})}), ({ const Value t208523[] = {({ Value t208524 = G.TIN3_3232; element(t208524, double(i32((num(f14454(6.0, K2_87574, i_87576)) * 5.0)) | i32(0.0))); })}; call(mat5_87584, undefined, t208523, uint32_t(1)); })}; invoke(t208521, NM(562), SITE(131528), t208522, uint32_t(2)); }); });
}
}
return undefined;
}
// sawgrass 109540
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87942 = c[0]; 
Value m3_87943 = Value(array());
{ double i_87944 = 0.0;
for (; (i_87944 < 12.0); (i_87944 = (i_87944 + 1.0))) {
{
double a2_87945 = ({ double t209162 = ((-0.5) + (i_87944 / 11.0)); (t209162 + (0.12 * (num(({ const Value t209161[] = {s2_87942, Value(i_87944)}; call(G.hash_268, undefined, t209161, uint32_t(2)); })) - 0.5))); }); double L5_87946 = (0.66 + (0.34 * num(({ const Value t209163[] = {s2_87942, Value(i_87944), Value(2.0)}; call(G.hash_268, undefined, t209163, uint32_t(3)); })))); double x_87947 = (std::sin(a2_87945) * L5_87946); double y_87948 = (std::cos(a2_87945) * L5_87946);
(void)({ const Value t209164 = m3_87943; ({ const Value t209165[] = {listed({listed({Value(((a2_87945 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_87947 * 0.5) - 0.008)), Value((y_87948 * 0.62))}), listed({Value((x_87947 * 1.05)), Value(y_87948)}), listed({Value(((x_87947 * 0.5) + 0.012)), Value((y_87948 * 0.6))}), listed({Value(((a2_87945 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t209164, NM(2), SITE(131863), t209165, uint32_t(1)); }); });
}
} }
return ({ const Value t209166[] = {m3_87943}; call(G.many3_3195, undefined, t209166, uint32_t(1)); });
}
// royal 109561
Value w14558(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209185[] = {Value(4.0), ({ const Value t209186[] = {G.royal_3441}; call(G.mid3_3216, undefined, t209186, uint32_t(1)); })}; call(G.set7_3193, undefined, t209185, uint32_t(2)); });
}
// funpark 110617
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88471 = c[0]; Value i_88472 = c[1]; Value T6_88473 = c[2]; 
const Value t210917 = T6_88473; needObject(t210917); Value r4_88474 = get(t210917, NM(61), SITE(132891)); const Value t210918 = K2_88471; needObject(t210918); Value c2_88475 = get(t210918, NM(186), SITE(132892)); Value css12_88476 = get(t210918, NM(555), SITE(132893)); Value L5_88477 = get(t210918, NM(207), SITE(132894)); Value time_88478 = get(t210918, NM(502), SITE(132895)); Value P15_88479 = ({ const Value t210919[] = {K2_88471, i_88472, T6_88473}; call(G.begin_3433, undefined, t210919, uint32_t(3)); }); Value l_88481 = Value(array()); Value q2_88482 = ({ const Value t210920 = T6_88473; ({ const Value t210921[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210920, NM(559), SITE(132896), t210921, uint32_t(1)); }); }); Value lat__88483 = Value(array());
{ double x_88491 = (-62.0);
for (; (x_88491 <= 22.0); (void)(x_88491 = (x_88491 + 2.0))) {
(void)({ const Value t210923 = l_88481; ({ const Value t210924[] = {listed({Value(x_88491), Value(f14634(x_88491))})}; invoke(t210923, NM(2), SITE(132897), t210924, uint32_t(1)); }); });
} }
{ double x_88492 = (-62.0);
for (; (x_88492 <= 22.0); (void)(x_88492 = (x_88492 + 6.0))) {
(void)({ const Value t210926 = lat__88483; ({ const Value t210927[] = {listed({listed({Value(x_88492), Value(0.0)}), listed({Value(x_88492), Value(f14634(x_88492))})}), listed({listed({Value(x_88492), Value(0.0)}), listed({Value((x_88492 + 6.0)), Value(Jmin(f14634((x_88492 + 6.0)), 8.0))})})}; invoke(t210926, NM(2), SITE(132898), t210927, uint32_t(2)); }); });
} }
(void)({ const Value t210928 = P15_88479; ({ const Value t210929[] = {lat__88483, ({ const Value t210930[] = {({ const Value t210931 = K2_88471; ({ const Value t210932[] = {({ const Value t210933 = L5_88477; ({ const Value t210934[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t210933, NM(193), SITE(132899), t210934, uint32_t(1)); }); }), get(L5_88477, NM(104), SITE(132900)), Value(0.1)}; invoke(t210931, NM(556), SITE(132901), t210932, uint32_t(3)); }); }), Value(0.8)}; call(css12_88476, undefined, t210930, uint32_t(2)); }), Value(0.8)}; invoke(t210928, NM(210), SITE(132902), t210929, uint32_t(3)); }); });
(void)({ const Value t210935 = P15_88479; ({ const Value t210936[] = {listed({l_88481}), ({ const Value t210937 = T6_88473; ({ const Value t210938[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t210937, NM(559), SITE(132903), t210938, uint32_t(1)); }); }), Value(1.6)}; invoke(t210935, NM(210), SITE(132904), t210936, uint32_t(3)); }); });
double u_88484 = Jmod(num(({ double t210940 = (num(time_88478) * 0.16); add(Value(t210940), ({ const Value t210939[] = {Value(1.0)}; call(r4_88474, undefined, t210939, uint32_t(1)); })); })), 1.0); double X_88485 = ((-62.0) + (84.0 * u_88484));
{ double e_88493 = 0.0;
for (; (e_88493 < 5.0); (e_88493 = (e_88493 + 1.0))) {
{
double x_88494 = (X_88485 - (e_88493 * 2.4));
if ((x_88494 > (-62.0))) {
(void)({ const Value t210942 = P15_88479; ({ const Value t210943[] = {Value((x_88494 - 1.0)), Value((f14634(x_88494) + 0.3)), Value(2.0), Value(1.3), ({ const Value t210944 = T6_88473; ({ const Value t210945[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t210944, NM(559), SITE(132905), t210945, uint32_t(1)); }); })}; invoke(t210942, NM(476), SITE(132906), t210943, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t210946 = P15_88479; ({ const Value t210947[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_88482, Value(1.3)}; invoke(t210946, NM(210), SITE(132907), t210947, uint32_t(3)); }); });
double R6_88486 = 24.0; Value rim4_88487 = Value(array());
{ double e_88495 = 0.0;
for (; (e_88495 <= 32.0); (e_88495 = (e_88495 + 1.0))) {
(void)({ const Value t210949 = rim4_88487; ({ const Value t210950[] = {listed({Value((50.0 + (R6_88486 * std::cos(({ double t210951 = (e_88495 / 32.0); (t210951 * G.TAU44_3421); }))))), Value((27.0 + (R6_88486 * std::sin(({ double t210952 = (e_88495 / 32.0); (t210952 * G.TAU44_3421); })))))})}; invoke(t210949, NM(2), SITE(132908), t210950, uint32_t(1)); }); });
} }
(void)({ const Value t210953 = P15_88479; ({ const Value t210954[] = {({ Arr* t210955 = array(2); t210955->push(rim4_88487); spread(t210955, ({ const Value t210956 = global(NM(122), SITE(132909)); ({ const Value t210957[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w14635, "", 2, {time_88478, Value(R6_88486)}, 2))}; invoke(t210956, NM(123), SITE(132910), t210957, uint32_t(2)); }); })); Value{t210955}; }), ({ const Value t210958[] = {({ const Value t210959 = K2_88471; ({ const Value t210960[] = {({ const Value t210961 = L5_88477; ({ const Value t210962[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t210961, NM(193), SITE(132911), t210962, uint32_t(1)); }); }), get(K2_88471, NM(49), SITE(132912)), Value(0.2)}; invoke(t210959, NM(556), SITE(132913), t210960, uint32_t(3)); }); }), Value(0.9)}; call(css12_88476, undefined, t210958, uint32_t(2)); }), Value(0.9)}; invoke(t210953, NM(210), SITE(132914), t210954, uint32_t(3)); }); });
{ double e_88499 = 0.0;
for (; (e_88499 < 16.0); (e_88499 = (e_88499 + 1.0))) {
{
double a2_88500 = ({ double t210965 = ({ double t210964 = (e_88499 / 16.0); (t210964 * G.TAU44_3421); }); (t210965 + (num(time_88478) * 0.06)); }); double x_88501 = (50.0 + (R6_88486 * std::cos(a2_88500))); double y_88502 = (27.0 + (R6_88486 * std::sin(a2_88500)));
(void)({ const Value t210966 = P15_88479; ({ const Value t210967[] = {Value((x_88501 - 1.2)), Value((y_88502 - 2.6)), Value(2.4), Value(2.0), ({ const Value t210968 = T6_88473; ({ const Value t210969[] = {({ Value t210970 = G.SHADE_3429; element(t210970, Jmod(e_88499, 6.0)); })}; invoke(t210968, NM(559), SITE(132915), t210969, uint32_t(1)); }); }), Value(false)}; invoke(t210966, NM(476), SITE(132916), t210967, uint32_t(6)); }); });
if (less(get(L5_88477, NM(65), SITE(132917)), Value(0.02), 1)) {
{
(void)({ const Value t210975 = ({ const Value t210971[] = {({ Value t210974 = G.NEON3_3181; element(t210974, ({ Value t210973 = G.TUBES_3428; element(t210973, Jmod(({ double t210972 = e_88499; (t210972 + double(i32((num(time_88478) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L5_88477, NM(65), SITE(132918)))))}; call(css12_88476, undefined, t210971, uint32_t(2)); }); set(c2_88475, NM(27), t210975, SITE(132919)); t210975; });
(void)({ const Value t210976 = c2_88475; ({ const Value t210977[] = {Value((num(({ const Value t210978 = P15_88479; ({ const Value t210979[] = {Value(x_88501)}; invoke(t210978, NM(477), SITE(132920), t210979, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t210980 = P15_88479; ({ const Value t210981[] = {Value(y_88502)}; invoke(t210980, NM(560), SITE(132921), t210981, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t210976, NM(46), SITE(132922), t210977, uint32_t(4)); }); });
}
}
}
} }
for (Walk t210982(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t210982.next();) { const Value t210983 = listOf(t210982.now()); Value x_88503 = element(t210983, 0.0); Value w_88504 = element(t210983, 1.0); Value h5_88505 = element(t210983, 2.0);
{
(void)({ const Value t210984 = P15_88479; ({ const Value t210985[] = {x_88503, Value(0.0), w_88504, h5_88505, ({ const Value t210986 = T6_88473; ({ const Value t210987[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t210986, NM(559), SITE(132923), t210987, uint32_t(1)); }); })}; invoke(t210984, NM(476), SITE(132924), t210985, uint32_t(5)); }); });
(void)({ const Value t210988 = P15_88479; ({ const Value t210989[] = {listed({listed({Value((num(x_88503) - 1.0)), h5_88505}), listed({add(x_88503, Value((num(w_88504) / 2.0))), add(h5_88505, Value(12.0))}), listed({add(add(x_88503, w_88504), Value(1.0)), h5_88505})}), ({ const Value t210990 = T6_88473; ({ const Value t210991[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t210990, NM(559), SITE(132925), t210991, uint32_t(1)); }); })}; invoke(t210988, NM(562), SITE(132926), t210989, uint32_t(2)); }); });
(void)({ const Value t210992 = P15_88479; ({ const Value t210993[] = {add(x_88503, Value((num(w_88504) * 0.35))), Value((num(h5_88505) * 0.6)), Value((num(w_88504) * 0.3)), Value(3.0), ({ const Value t210994[] = {K2_88471, ({ const Value t210995[] = {x_88503, Value(3.0)}; call(G.hash_268, undefined, t210995, uint32_t(2)); })}; call(G.pane7_3185, undefined, t210994, uint32_t(2)); }), Value(false)}; invoke(t210992, NM(476), SITE(132927), t210993, uint32_t(6)); }); });
}
}
(void)({ const Value t210996 = P15_88479; ({ const Value t210997[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t210998 = T6_88473; ({ const Value t210999[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t210998, NM(559), SITE(132928), t210999, uint32_t(1)); }); })}; invoke(t210996, NM(476), SITE(132929), t210997, uint32_t(5)); }); });
{ double e_88506 = 0.0;
for (; (e_88506 < 7.0); (e_88506 = (e_88506 + 1.0))) {
(void)({ const Value t211001 = P15_88479; ({ const Value t211002[] = {Value(((-8.0) + (e_88506 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t211003 = T6_88473; ({ const Value t211004[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t211003, NM(559), SITE(132930), t211004, uint32_t(1)); }); }), Value(false)}; invoke(t211001, NM(476), SITE(132931), t211002, uint32_t(6)); }); });
} }
if (less(get(L5_88477, NM(65), SITE(132932)), Value(0.05), 1)) {
{
(void)({ const Value t211005[] = {K2_88471, P15_88479, listed({l_88481}), get(G.NEON3_3181, NM(1027), SITE(132933)), Value(1.2)}; call(G.tube6_3188, undefined, t211005, uint32_t(5)); });
(void)({ const Value t211006[] = {K2_88471, P15_88479, listed({rim4_88487}), get(G.NEON3_3181, NM(1660), SITE(132934)), Value(1.2)}; call(G.tube6_3188, undefined, t211006, uint32_t(5)); });
(void)({ const Value t211007[] = {K2_88471, ({ const Value t211008 = P15_88479; ({ const Value t211009[] = {Value(6.0)}; invoke(t211008, NM(477), SITE(132935), t211009, uint32_t(1)); }); }), ({ const Value t211010 = P15_88479; ({ const Value t211011[] = {Value(16.0)}; invoke(t211010, NM(560), SITE(132936), t211011, uint32_t(1)); }); }), Value((90.0 * num(get(P15_88479, NM(302), SITE(132937))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L5_88477, NM(65), SITE(132938)))))}; call(G.glow3_3187, undefined, t211007, uint32_t(6)); });
}
}
double h4_88488 = Jmod(num(get(get(K2_88471, NM(268), SITE(132939)), NM(174), SITE(132940))), 24.0); double show4_88489 = ({ Value t211014 = ({ const Value t211012[] = {Value(h4_88488), Value(21.0), Value(21.05)}; call(G.ease_267, undefined, t211012, uint32_t(3)); }); (num(t211014) * (1.0 - num(({ const Value t211013[] = {Value(h4_88488), Value(21.45), Value(21.5)}; call(G.ease_267, undefined, t211013, uint32_t(3)); })))); });
if (((show4_88489 > 0.01) && less(get(get(K2_88471, NM(501), SITE(132941)), NM(489), SITE(132942)), Value(0.3), 0))) {
{ double e_88507 = 0.0;
for (; (e_88507 < 4.0); (e_88507 = (e_88507 + 1.0))) {
{
const Value t211016 = listOf(f418(time_88478, Value(0.45), Value(e_88507), Value(17.0))); Value t_88508 = element(t211016, 0.0); Value r5_88509 = element(t211016, 1.0); double n3_88510 = double(i32((num(({ const Value t211017[] = {Value(4.0)}; call(r5_88509, undefined, t211017, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_88511 = ((num(({ const Value t211018[] = {Value(1.0)}; call(r5_88509, undefined, t211018, uint32_t(1)); })) - 0.5) * 90.0); double b_88512 = (62.0 + (34.0 * num(({ const Value t211019[] = {Value(2.0)}; call(r5_88509, undefined, t211019, uint32_t(1)); })))); Value col_88513 = ({ Value t211022 = G.NEON3_3181; element(t211022, ({ Value t211021 = G.TUBES_3428; element(t211021, double(i32((num(({ const Value t211020[] = {Value(3.0)}; call(r5_88509, undefined, t211020, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_88514 = (22.0 * num(({ const Value t211023[] = {t_88508, Value(0.05), Value(0.7)}; call(G.ease_267, undefined, t211023, uint32_t(3)); })));
{ double v_88515 = 0.0;
for (; (v_88515 < 22.0); (v_88515 = (v_88515 + 1.0))) {
{
double g_88516 = (v_88515 * 2.4); double R22_88517 = (R1_88514 * (0.35 + (0.65 * std::sqrt(num(({ const Value t211025[] = {Value(n3_88510), Value(v_88515), Value(e_88507)}; call(G.hash_268, undefined, t211025, uint32_t(3)); })))))); Value x_88518 = ({ const Value t211026 = P15_88479; ({ const Value t211027[] = {Value((a2_88511 + (std::cos(g_88516) * R22_88517)))}; invoke(t211026, NM(477), SITE(132943), t211027, uint32_t(1)); }); }); Value y_88519 = ({ const Value t211028 = P15_88479; ({ const Value t211029[] = {Value(((b_88512 + (std::sin(g_88516) * R22_88517)) - ((12.0 * num(t_88508)) * num(t_88508))))}; invoke(t211028, NM(560), SITE(132944), t211029, uint32_t(1)); }); });
(void)({ const Value t211031 = ({ const Value t211030[] = {col_88513, Value(((show4_88489 * (1.0 - num(t_88508))) * 0.95))}; call(css12_88476, undefined, t211030, uint32_t(2)); }); set(c2_88475, NM(27), t211031, SITE(132945)); t211031; });
(void)({ const Value t211032 = c2_88475; ({ const Value t211033[] = {x_88518, y_88519, Value(1.5), Value(1.5)}; invoke(t211032, NM(46), SITE(132946), t211033, uint32_t(4)); }); });
}
} }
if (less(t_88508, Value(0.12), 0)) {
(void)({ const Value t211034[] = {K2_88471, ({ const Value t211035 = P15_88479; ({ const Value t211036[] = {Value(a2_88511)}; invoke(t211035, NM(477), SITE(132947), t211036, uint32_t(1)); }); }), ({ const Value t211037 = P15_88479; ({ const Value t211038[] = {Value(b_88512)}; invoke(t211037, NM(560), SITE(132948), t211038, uint32_t(1)); }); }), Value((40.0 * num(get(P15_88479, NM(302), SITE(132949))))), col_88513, Value((0.6 * show4_88489))}; call(G.glow3_3187, undefined, t211034, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// function 112935
Value w14803(const Call& c) { (void)c;     Value x_89624 = c[0]; 
return listed({x_89624, Value(3.2)});
}
// function 113142
Value w14831(const Call& c) { (void)c;   const double x02_89780 = num(c.fn->held_()[0]);  Value __89802 = c[0]; Value e_89803 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89780 / 45.0))), e_89803)) * 45.0));
}
// minigolf 113499
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90055 = c[0]; Value i_90056 = c[1]; Value T6_90057 = c[2]; 
Value P15_90058 = ({ const Value t215651[] = {K2_90055, T6_90057}; call(G.P04_3496, undefined, t215651, uint32_t(2)); }); const Value t215652 = T6_90057; needObject(t215652); Value mat5_90059 = get(t215652, NM(559), SITE(135632)); Value r4_90060 = get(t215652, NM(61), SITE(135633)); Value rock3_90061 = ({ const Value t215653[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_90059, undefined, t215653, uint32_t(1)); }); double up6_90062 = Jmod(num(({ Value t215654 = get(K2_90055, NM(502), SITE(135634)); add(t215654, Value(Jmod(num(get(i_90056, NM(492), SITE(135635))), 20.0))); })), 20.0);
(void)({ const Value t215655 = P15_90058; ({ const Value t215656[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_90061}; invoke(t215655, NM(562), SITE(135636), t215656, uint32_t(2)); }); });
(void)({ const Value t215657 = P15_90058; ({ const Value t215658[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215659[] = {K2_90055, Value(0.12)}; call(G.dark3_3498, undefined, t215659, uint32_t(2)); }), Value(false)}; invoke(t215657, NM(562), SITE(135637), t215658, uint32_t(3)); }); });
Value wtr_90063 = ({ const Value t215660[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_90059, undefined, t215660, uint32_t(1)); });
(void)({ const Value t215661 = P15_90058; ({ const Value t215662[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_90063, Value(false)}; invoke(t215661, NM(562), SITE(135638), t215662, uint32_t(3)); }); });
(void)({ const Value t215663 = P15_90058; ({ const Value t215664[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215665 = K2_90055; ({ const Value t215666[] = {({ const Value t215667 = K2_90055; ({ const Value t215668[] = {get(get(K2_90055, NM(207), SITE(135639)), NM(579), SITE(135640)), G.WHITE18_3488, Value(0.6)}; invoke(t215667, NM(556), SITE(135641), t215668, uint32_t(3)); }); }), Value(0.7)}; invoke(t215665, NM(555), SITE(135642), t215666, uint32_t(2)); }); }), Value(1.0)}; invoke(t215663, NM(210), SITE(135643), t215664, uint32_t(3)); }); });
if ((up6_90062 < 4.0)) {
{
{ double e_90066 = 0.0;
for (; (e_90066 < 7.0); (e_90066 = (e_90066 + 1.0))) {
{
Value u_90067 = ({ Value t215670 = get(K2_90055, NM(502), SITE(135644)); f417(t215670, 1.2, e_90066, Value(7.0), undefined); });
(void)({ Value t215681 = get(K2_90055, NM(186), SITE(135645)); Value t215682 = ({ const Value t215671 = P15_90058; ({ const Value t215672[] = {Value(((-4.7) + (((e_90066 - 3.0) * num(u_90067)) * 1.2)))}; invoke(t215671, NM(477), SITE(135646), t215672, uint32_t(1)); }); }); Value t215683 = ({ const Value t215673 = P15_90058; ({ const Value t215674[] = {Value(({ double t215675 = (13.0 + (7.0 * num(u_90067))); (t215675 - ((5.0 * num(u_90067)) * num(u_90067))); }))}; invoke(t215673, NM(560), SITE(135647), t215674, uint32_t(1)); }); }); double t215684 = ({ double t215676 = (0.5 + (1.3 * num(u_90067))); (t215676 * num(get(P15_90058, NM(302), SITE(135648)))); }); Value t215685 = ({ const Value t215677 = K2_90055; ({ const Value t215678[] = {get(get(K2_90055, NM(207), SITE(135649)), NM(579), SITE(135650)), G.WHITE18_3488, Value(0.7)}; invoke(t215677, NM(556), SITE(135651), t215678, uint32_t(3)); }); }); double t215686 = ({ double t215680 = (0.5 * (1.0 - num(u_90067))); (t215680 * num(({ const Value t215679[] = {Value(Jmin(up6_90062, (4.0 - up6_90062))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215679, uint32_t(3)); }))); }); f425(t215681, t215682, t215683, t215684, t215685, Value(t215686), Value(e_90066)); });
}
} }
}
}
(void)({ const Value t215687 = P15_90058; ({ const Value t215688[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215689[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_90059, undefined, t215689, uint32_t(1)); })}; invoke(t215687, NM(476), SITE(135652), t215688, uint32_t(5)); }); });
for (Walk t215690(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215690.next();) { const Value t215691 = listOf(t215690.now()); Value x_90068 = element(t215691, 0.0); Value q2_90069 = element(t215691, 1.0);
{
(void)({ const Value t215692 = P15_90058; ({ const Value t215693[] = {listed({listed({listed({x_90068, Value(0.4)}), listed({x_90068, Value(2.6)})})}), ({ const Value t215694[] = {G.CREAM5_3495}; call(mat5_90059, undefined, t215694, uint32_t(1)); }), Value(1.2)}; invoke(t215692, NM(210), SITE(135653), t215693, uint32_t(3)); }); });
(void)({ const Value t215695 = P15_90058; ({ const Value t215696[] = {listed({listed({x_90068, Value(2.6)}), listed({add(x_90068, Value(1.1)), Value(2.2)}), listed({x_90068, Value(1.8)})}), ({ const Value t215697[] = {q2_90069}; call(mat5_90059, undefined, t215697, uint32_t(1)); })}; invoke(t215695, NM(562), SITE(135654), t215696, uint32_t(2)); }); });
}
}
Value h4_90064 = ({ const Value t215698[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_90059, undefined, t215698, uint32_t(1)); });
(void)({ const Value t215699 = P15_90058; ({ const Value t215700[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_90064}; invoke(t215699, NM(747), SITE(135655), t215700, uint32_t(2)); }); });
(void)({ const Value t215701 = P15_90058; ({ const Value t215702[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_90064, Value(Jmax(1.4, (0.34 * num(get(P15_90058, NM(302), SITE(135656))))))}; invoke(t215701, NM(210), SITE(135657), t215702, uint32_t(3)); }); });
(void)({ const Value t215703 = P15_90058; ({ const Value t215704[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t215705[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_90059, undefined, t215705, uint32_t(1)); })}; invoke(t215703, NM(562), SITE(135658), t215704, uint32_t(2)); }); });
Value b_90065 = ({ const Value t215706[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_90059, undefined, t215706, uint32_t(1)); });
(void)({ const Value t215707 = P15_90058; ({ const Value t215708[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_90065}; invoke(t215707, NM(747), SITE(135659), t215708, uint32_t(2)); }); });
(void)({ const Value t215709 = P15_90058; ({ const Value t215710[] = {Value((-12.0)), Value(4.4), Value(0.8), b_90065}; invoke(t215709, NM(349), SITE(135660), t215710, uint32_t(4)); }); });
(void)({ const Value t215711 = P15_90058; ({ const Value t215712[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t215713[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_90059, undefined, t215713, uint32_t(1)); }), Value(false)}; invoke(t215711, NM(747), SITE(135661), t215712, uint32_t(3)); }); });
(void)({ const Value t215714 = P15_90058; ({ const Value t215715[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_90065, Value(Jmax(1.8, (0.5 * num(get(P15_90058, NM(302), SITE(135662))))))}; invoke(t215714, NM(210), SITE(135663), t215715, uint32_t(3)); }); });
(void)({ const Value t215716 = P15_90058; ({ const Value t215717[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t215718[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_90059, undefined, t215718, uint32_t(1)); }), Value(1.5)}; invoke(t215716, NM(210), SITE(135664), t215717, uint32_t(3)); }); });
(void)({ const Value t215719 = P15_90058; ({ const Value t215720[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t215721[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_90059, undefined, t215721, uint32_t(1)); })}; invoke(t215719, NM(476), SITE(135665), t215720, uint32_t(5)); }); });
(void)({ const Value t215722 = P15_90058; ({ const Value t215723[] = {({ Value t215724 = listed({TX(13478), TX(13479), TX(13480)}); element(t215724, Jmod(num(get(i_90056, NM(492), SITE(135666))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t215725[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_90059, undefined, t215725, uint32_t(1)); })}; invoke(t215722, NM(39), SITE(135667), t215723, uint32_t(5)); }); });
(void)({ const Value t215726[] = {K2_90055, P15_90058, ({ Value t215727 = listed({TX(13478), TX(13479), TX(13480)}); element(t215727, Jmod(num(get(i_90056, NM(492), SITE(135668))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3181, NM(24), SITE(135669)), Value((less(get(get(K2_90055, NM(207), SITE(135670)), NM(65), SITE(135671)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3189, undefined, t215726, uint32_t(8)); });
if (less(get(get(K2_90055, NM(268), SITE(135672)), NM(174), SITE(135673)), Value(9.0), 1)) {
{ double e_90070 = 0.0;
for (; (e_90070 < 4.0); (e_90070 = (e_90070 + 1.0))) {
(void)({ const Value t215729 = K2_90055; ({ const Value t215730[] = {Value(({ double t215731 = (num(get(i_90056, NM(103), SITE(135674))) - 24.0); (t215731 + (e_90070 * 13.0)); })), Value((num(get(i_90056, NM(493), SITE(135675))) - 1.0)), ({ Obj* t215732 = object(4); copyInto(t215732, ({ const Value t215733 = K2_90055; ({ const Value t215734[] = {({ Value t215735 = get(i_90056, NM(492), SITE(135676)); add(t215735, Value(e_90070)); })}; invoke(t215733, NM(631), SITE(135677), t215734, uint32_t(1)); }); })); t215732->put(NM(361), (truthy(double(i32(e_90070) & i32(1.0))) ? TX(1076) : TX(500))); t215732->put(NM(370), Value((truthy(double(i32(e_90070) & i32(1.0))) ? 1.0 : (-1.0)))); t215732->put(NM(152), Value(((e_90070 == 2.0) ? 0.7 : 1.0))); Value{t215732}; })}; invoke(t215729, NM(505), SITE(135678), t215730, uint32_t(3)); }); });
} }
}
for (Walk t215736(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t215736.next();) { Value x_90071 = t215736.now();
(void)({ double t215739 = (7.0 + (3.0 * num(({ const Value t215737[] = {add(x_90071, Value(30.0))}; call(r4_90060, undefined, t215737, uint32_t(1)); })))); double t215740 = double(i32(num(add(get(i_90056, NM(492), SITE(135679)), x_90071))) & i32(1023.0)); f3303(K2_90055, P15_90058, x_90071, Value(t215739), Value(t215740), ({ const Value t215738[] = {G.LEAF2_3492}; call(mat5_90059, undefined, t215738, uint32_t(1)); }), undefined); });
}
(void)({ const Value t215741[] = {K2_90055, P15_90058, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t215741, uint32_t(6)); });
if (less(get(get(K2_90055, NM(207), SITE(135680)), NM(65), SITE(135681)), Value(0.01), 1)) {
(void)({ const Value t215742[] = {K2_90055, ({ const Value t215743 = P15_90058; ({ const Value t215744[] = {Value((-5.0))}; invoke(t215743, NM(477), SITE(135682), t215744, uint32_t(1)); }); }), ({ const Value t215745 = P15_90058; ({ const Value t215746[] = {Value(7.0)}; invoke(t215745, NM(560), SITE(135683), t215746, uint32_t(1)); }); }), Value((11.0 * num(get(P15_90058, NM(302), SITE(135684))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_90055, NM(207), SITE(135685)), NM(65), SITE(135686)))))}; call(G.glow3_3187, undefined, t215742, uint32_t(6)); });
}
return undefined;
}
// stiltcabin 113537
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90072 = c[0]; Value i_90073 = c[1]; Value T6_90074 = c[2]; 
Value P15_90075 = ({ const Value t215747[] = {K2_90072, T6_90074}; call(G.P04_3496, undefined, t215747, uint32_t(2)); }); const Value t215748 = T6_90074; needObject(t215748); Value mat5_90076 = get(t215748, NM(559), SITE(135687)); Value r4_90077 = get(t215748, NM(61), SITE(135688)); Value wd_90078 = ({ const Value t215749[] = {({ Value t215750 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t215750, Jmod(num(get(i_90073, NM(492), SITE(135689))), 3.0)); })}; call(mat5_90076, undefined, t215749, uint32_t(1)); }); Value tin_90079 = ({ const Value t215751[] = {({ Value t215752 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t215752, Jmod(double(i32(num(get(i_90073, NM(492), SITE(135690)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_90076, undefined, t215751, uint32_t(1)); });
(void)({ const double t215753 = 0.9; set(get(K2_90072, NM(186), SITE(135691)), NM(290), Value(t215753), SITE(135692)); t215753; });
(void)({ const Value t215754 = P15_90075; ({ const Value t215755[] = {({ const Value t215756 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t215757[] = {Value(function(w14869, "", 1, {}, 2))}; invoke(t215756, NM(16), SITE(135693), t215757, uint32_t(1)); }); }), wd_90078, Value(Jmax(1.6, (0.3 * num(get(P15_90075, NM(302), SITE(135694))))))}; invoke(t215754, NM(210), SITE(135695), t215755, uint32_t(3)); }); });
(void)({ const Value t215758 = P15_90075; ({ const Value t215759[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_90078}; invoke(t215758, NM(476), SITE(135696), t215759, uint32_t(5)); }); });
(void)({ const Value t215760 = P15_90075; ({ const Value t215761[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_90078}; invoke(t215760, NM(476), SITE(135697), t215761, uint32_t(5)); }); });
if (less(get(P15_90075, NM(302), SITE(135698)), Value(3.0), 1)) {
(void)({ const Value t215762 = P15_90075; ({ const Value t215763[] = {({ const Value t215764[] = {P15_90075, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3536, undefined, t215764, uint32_t(6)); }), ({ const Value t215765[] = {K2_90072, Value(0.14)}; call(G.dark3_3498, undefined, t215765, uint32_t(2)); }), Value(0.7)}; invoke(t215762, NM(210), SITE(135699), t215763, uint32_t(3)); }); });
}
(void)({ const Value t215766 = P15_90075; ({ const Value t215767[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_90079}; invoke(t215766, NM(562), SITE(135700), t215767, uint32_t(2)); }); });
(void)({ const Value t215768 = P15_90075; ({ const Value t215769[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_90078, Value(1.5)}; invoke(t215768, NM(210), SITE(135701), t215769, uint32_t(3)); }); });
for (Walk t215770(listed({Value((-4.8)), Value(1.4)})); t215770.next();) { Value x_90081 = t215770.now();
(void)({ const Value t215771 = P15_90075; ({ const Value t215772[] = {x_90081, Value(3.2), Value(1.4), Value(1.2), ({ const Value t215773[] = {K2_90072, ({ const Value t215774[] = {add(x_90081, Value(9.0))}; call(r4_90077, undefined, t215774, uint32_t(1)); })}; call(G.pane7_3185, undefined, t215773, uint32_t(2)); })}; invoke(t215771, NM(476), SITE(135702), t215772, uint32_t(5)); }); });
}
(void)({ const Value t215775 = P15_90075; ({ const Value t215776[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t215777[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_90076, undefined, t215777, uint32_t(1)); })}; invoke(t215775, NM(476), SITE(135703), t215776, uint32_t(5)); }); });
(void)({ const Value t215778 = P15_90075; ({ const Value t215779[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t215780[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_90076, undefined, t215780, uint32_t(1)); })}; invoke(t215778, NM(747), SITE(135704), t215779, uint32_t(3)); }); });
(void)({ const Value t215781 = P15_90075; ({ const Value t215782[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_90078, Value(Jmax(1.5, (0.3 * num(get(P15_90075, NM(302), SITE(135705))))))}; invoke(t215781, NM(210), SITE(135706), t215782, uint32_t(3)); }); });
(void)({ const Value t215783[] = {K2_90072, P15_90075, Value((-21.0)), Value(5.0), ({ const Value t215784[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_90076, undefined, t215784, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3420, undefined, t215783, uint32_t(6)); });
(void)({ const Value t215785[] = {K2_90072, P15_90075, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3489, Value(1.0), Value(4.0)}; call(G.lampRow_3246, undefined, t215785, uint32_t(6)); });
if (less(get(get(K2_90072, NM(207), SITE(135707)), NM(65), SITE(135708)), Value(0.02), 1)) {
{
(void)({ Value t215789 = get(K2_90072, NM(186), SITE(135712)); ({ const Value t215788 = ({ const Value t215786 = K2_90072; ({ const Value t215787[] = {G.WARM19_3489, Value((0.14 * num(get(get(K2_90072, NM(207), SITE(135709)), NM(65), SITE(135710)))))}; invoke(t215786, NM(555), SITE(135711), t215787, uint32_t(2)); }); }); set(t215789, NM(27), t215788, SITE(135713)); t215788; }); });
(void)({ const Value t215790 = get(K2_90072, NM(186), SITE(135714)); ({ const Value t215791[] = {({ const Value t215792 = P15_90075; ({ const Value t215793[] = {Value(3.6)}; invoke(t215792, NM(477), SITE(135715), t215793, uint32_t(1)); }); }), ({ const Value t215794 = P15_90075; ({ const Value t215795[] = {Value(0.0)}; invoke(t215794, NM(560), SITE(135716), t215795, uint32_t(1)); }); }), Value((2.0 * num(get(P15_90075, NM(302), SITE(135717))))), Value((3.0 * num(get(P15_90075, NM(302), SITE(135718)))))}; invoke(t215790, NM(46), SITE(135719), t215791, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t215798 = less(({ const Value t215796[] = {Value(3.0)}; call(r4_90077, undefined, t215796, uint32_t(1)); }), Value(0.7), 0); !t215798 ? Value(t215798) : ({ const Value t215797[] = {K2_90072}; call(G.day13_3501, undefined, t215797, uint32_t(1)); }); }))) {
{
(void)({ const Value t215799[] = {K2_90072, P15_90075, Value((-15.6)), Value(0.6), ({ const Value t215800[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_90076, undefined, t215800, uint32_t(1)); }), ({ const Value t215801[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_90076, undefined, t215801, uint32_t(1)); })}; call(G.body_3506, undefined, t215799, uint32_t(6)); });
(void)({ const Value t215802 = P15_90075; ({ const Value t215803[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t215804[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_90076, undefined, t215804, uint32_t(1)); }), Value(0.9)}; invoke(t215802, NM(210), SITE(135720), t215803, uint32_t(3)); }); });
}
}
for (Walk t215805(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t215805.next();) { const Value t215806 = listOf(t215805.now()); Value x_90082 = element(t215806, 0.0); Value h4_90083 = element(t215806, 1.0);
(void)({ double t215808 = double(i32(num(add(get(i_90073, NM(492), SITE(135721)), x_90082))) & i32(1023.0)); f3303(K2_90072, P15_90075, x_90082, h4_90083, Value(t215808), ({ const Value t215807[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_90076, undefined, t215807, uint32_t(1)); }), TX(13481)); });
}
return undefined;
}
// function 115165
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90595 = c[0]; Value n3_90596 = c[1]; Value z_90597 = c[2]; Value l_90598 = restArgs(c, 3); 
(void)({ const Value t216984 = G.more6_3543; ({ Arr* t216985 = array(4); t216985->push(K2_90595); t216985->push(n3_90596); t216985->push(z_90597); spread(t216985, l_90598); const Value t216985r = invoke(t216984, NM(159), SITE(136422), t216985->a, uint32_t(t216985->n)); keep(t216985); t216985r; }); });
if (truthy(({ const Value t216988 = get(({ Value t216986 = get(K2_90595, NM(646), SITE(136423)); element(t216986, get(K2_90595, NM(647), SITE(136424))); }), NM(3343), SITE(136425)); truthy(t216988) ? t216988 : get(({ Value t216987 = get(K2_90595, NM(646), SITE(136426)); element(t216987, get(K2_90595, NM(649), SITE(136427))); }), NM(3343), SITE(136428)); }))) {
(void)({ const Value t216989[] = {K2_90595, z_90597}; call(G.back3_3559, undefined, t216989, uint32_t(2)); });
}
return undefined;
}
// hallAt 115563
Value w15040(const Call& c) { Globals& G = *now_; (void)c;     Value w_90705 = c[0]; Value s2_90706 = c[1]; 
return ({ const Value t217157 = ({ Value t217152; t217152 = ({ const Value t217155 = ({ const Value t217154 = ({ const Value t217153[] = {w_90705, s2_90706}; call(G.underAt_3618, undefined, t217153, uint32_t(2)); }); if (t217154.none()) goto L217151; get(t217154, NM(102), SITE(136570)); }); ({ const Value t217156[] = {Value(function(w15041, "", 1, {s2_90706}, 2))}; invoke(t217155, NM(208), SITE(136571), t217156, uint32_t(1)); }); }); L217151: t217152; }); truthy(t217157) ? t217157 : null; });
}
// round 115712
Value w15065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90803 = c[0]; Value y_90804 = c[1]; Value w_90805 = c[2]; Value h4_90806 = c[3]; Value t217329 = c[4]; if (t217329.undef()) t217329 = Value(0.3); Value a2_90807 = t217329; 
const Value t217330 = self; needObject(t217330); Value c2_90808 = get(t217330, NM(186), SITE(136692)); Value g_90809 = ({ const Value t217331 = c2_90808; ({ const Value t217332[] = {x_90803, Value(0.0), add(x_90803, w_90805), Value(0.0)}; invoke(t217331, NM(301), SITE(136693), t217332, uint32_t(4)); }); });
(void)({ const Value t217333 = g_90809; ({ const Value t217334[] = {Value(0.0), ({ const Value t217335[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_90807}; call(G.css3_3634, undefined, t217335, uint32_t(2)); })}; invoke(t217333, NM(45), SITE(136694), t217334, uint32_t(2)); }); });
(void)({ const Value t217336 = g_90809; ({ const Value t217337[] = {Value(0.3), ({ const Value t217338[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(126), SITE(136695)))))))}; call(G.css3_3634, undefined, t217338, uint32_t(2)); })}; invoke(t217336, NM(45), SITE(136696), t217337, uint32_t(2)); }); });
(void)({ const Value t217339 = g_90809; ({ const Value t217340[] = {Value(0.62), ({ const Value t217341[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90807) * 0.15))}; call(G.css3_3634, undefined, t217341, uint32_t(2)); })}; invoke(t217339, NM(45), SITE(136697), t217340, uint32_t(2)); }); });
(void)({ const Value t217342 = g_90809; ({ const Value t217343[] = {Value(1.0), ({ const Value t217344[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_90807) * 1.25))}; call(G.css3_3634, undefined, t217344, uint32_t(2)); })}; invoke(t217342, NM(45), SITE(136698), t217343, uint32_t(2)); }); });
(void)({ const Value t217345 = g_90809; set(c2_90808, NM(27), t217345, SITE(136699)); t217345; });
(void)({ const Value t217346 = c2_90808; ({ const Value t217347[] = {x_90803, y_90804, w_90805, h4_90806}; invoke(t217346, NM(46), SITE(136700), t217347, uint32_t(4)); }); });
return undefined;
}
// market 116265
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91191 = c[0]; Value w_91192 = c[1]; Value h4_91193 = c[2]; Value sd_91194 = c[3]; Value n3_91195 = c[4]; 
Value S44_91196 = listed({listed({TX(13568), G.TEAL_3639}), listed({TX(13569), G.AMBER_3640}), listed({TX(13570), G.WARM21_3636}), listed({TX(13571), G.ROSE_3638}), listed({TX(13572), G.VIOLET_3641}), listed({TX(13573), G.AMBER_3640}), listed({TX(13574), G.WARM21_3636}), listed({TX(13575), G.ROSE_3638}), listed({TX(13576), G.AMBER_3640}), listed({TX(13577), G.TEAL_3639}), listed({TX(13578), G.COOL2_3637}), listed({TX(13579), G.TEAL_3639}), listed({TX(13580), G.ROSE_3638}), listed({TX(13581), G.VIOLET_3641}), listed({TX(13582), G.COOL2_3637}), listed({TX(13583), G.TEAL_3639}), listed({TX(13584), G.AMBER_3640}), listed({TX(13585), G.WARM21_3636}), listed({TX(13586), G.AMBER_3640}), listed({TX(13587), G.ROSE_3638}), listed({TX(13588), G.COOL2_3637}), listed({TX(13589), G.VIOLET_3641})});
{ Box* s2_91197 = box(Value(0.0));
for (bool t218051 = false;; t218051 = true) { if (t218051) { s2_91197 = box(s2_91197->v); (s2_91197->v = Value((num(s2_91197->v) + 1.0)));
 } if (!less(s2_91197->v, Value(3.0), 0)) break;
{
double W9_91199 = 4.76; double x_91200 = ((-7.2) + (num(s2_91197->v) * 4.82)); double H7_91201 = ({ double t218052 = (num(h4_91193) - 1.4); (t218052 - (2.6 * num(f15125(1.0, sd_91194, s2_91197)))); }); Value wall6_91202 = ({ Value t218053 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t218053, std::floor((5.0 * num(f15125(2.0, sd_91194, s2_91197))))); }); const Value t218056 = listOf(({ const Value t218054[] = {S44_91196, ({ double t218055 = (num(n3_91195) * 3.0); add(Value(t218055), s2_91197->v); })}; call(G.nameAt_3669, undefined, t218054, uint32_t(2)); })); Value name_91203 = element(t218056, 0.0); Value q2_91204 = element(t218056, 1.0);
(void)({ const Value t218057 = B14_91191; ({ const Value t218058[] = {Value(x_91200), Value(0.0), Value(W9_91199), Value(H7_91201), wall6_91202}; invoke(t218057, NM(476), SITE(136990), t218058, uint32_t(5)); }); });
(void)({ const Value t218059 = B14_91191; ({ const Value t218060[] = {Value((x_91200 + 0.2)), Value(0.3), Value((W9_91199 - 0.4)), Value(2.6), ({ const Value t218061 = B14_91191; ({ const Value t218062[] = {G.WARM21_3636, Value(1.0), Value(0.5)}; invoke(t218061, NM(220), SITE(136991), t218062, uint32_t(3)); }); }), Value(0.6)}; invoke(t218059, NM(476), SITE(136992), t218060, uint32_t(6)); }); });
{ double e_91208 = 0.0;
for (; (e_91208 < 3.0); (e_91208 = (e_91208 + 1.0))) {
{
(void)({ const Value t218064 = B14_91191; ({ const Value t218065[] = {listed({listed({Value(((x_91200 + 0.3) + (e_91208 * 1.45))), Value(0.0)}), listed({Value(((x_91200 + 0.25) + (e_91208 * 1.45))), Value(0.8)}), listed({Value(((x_91200 + 1.6) + (e_91208 * 1.45))), Value(0.8)}), listed({Value(((x_91200 + 1.55) + (e_91208 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t218064, NM(562), SITE(136993), t218065, uint32_t(3)); }); });
{ double k_91209 = 0.0;
for (; (k_91209 < 7.0); (k_91209 = (k_91209 + 1.0))) {
(void)({ const Value t218067 = B14_91191; ({ const Value t218068[] = {Value(({ double t218069 = ((x_91200 + 0.4) + (e_91208 * 1.45)); (t218069 + (k_91209 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91209) & i32(1.0))))), Value(0.13), ({ const Value t218070[] = {B14_91191, ({ Value t218072 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t218072, Jmod(num(add(({ double t218071 = e_91208; add(Value(t218071), s2_91197->v); }), sd_91194)), 5.0)); }), Value(0.75)}; call(G.dim4_3662, undefined, t218070, uint32_t(3)); })}; invoke(t218067, NM(349), SITE(136994), t218068, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t218073 = B14_91191; ({ const Value t218074[] = {Value((x_91200 + 0.1)), Value(3.2), Value((W9_91199 - 0.2)), Value(0.8), (truthy(get(B14_91191, NM(126), SITE(136996))) ? ({ const Value t218075[] = {({ const Value t218076 = q2_91204; ({ const Value t218077[] = {Value(function(w15126, "", 1, {}, 2))}; invoke(t218076, NM(16), SITE(136995), t218077, uint32_t(1)); }); })}; call(G.css4_3661, undefined, t218075, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t218073, NM(476), SITE(136997), t218074, uint32_t(6)); }); });
(void)({ const Value t218078 = B14_91191; ({ const Value t218079[] = {name_91203, Value((x_91200 + (W9_91199 / 2.0))), Value(3.38), Value(0.52), q2_91204}; invoke(t218078, NM(39), SITE(136998), t218079, uint32_t(5)); }); });
Value A3_91205 = ({ Value t218080 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t218080, std::floor((4.0 * num(f15125(3.0, sd_91194, s2_91197))))); });
{ double e_91211 = 0.0;
for (; (e_91211 < 8.0); (e_91211 = (e_91211 + 1.0))) {
(void)({ const Value t218082 = B14_91191; ({ const Value t218083[] = {listed({listed({Value((x_91200 + ((e_91211 * W9_91199) / 8.0))), Value(3.15)}), listed({Value(((x_91200 - 0.15) + ((e_91211 * (W9_91199 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_91200 - 0.15) + (((e_91211 + 1.0) * (W9_91199 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_91200 + (((e_91211 + 1.0) * W9_91199) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91211) & i32(1.0))) ? A3_91205 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t218082, NM(562), SITE(136999), t218083, uint32_t(3)); }); });
} }
double f3_91206 = Jmax(1.0, std::floor(((H7_91201 - 4.4) / 2.8)));
{ double i_91212 = 0.0;
for (; (i_91212 < f3_91206); (i_91212 = (i_91212 + 1.0))) {
{
(void)({ const Value t218085[] = {B14_91191, Value((x_91200 + 0.5)), Value((4.6 + (i_91212 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3636, Value(less(f15125((10.0 + i_91212), sd_91194, s2_91197), Value(0.7), 0))}; call(G.win2_3663, undefined, t218085, uint32_t(7)); });
(void)({ const Value t218086[] = {B14_91191, Value((x_91200 + 2.8)), Value((4.6 + (i_91212 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3636, Value(less(f15125((14.0 + i_91212), sd_91194, s2_91197), Value(0.7), 0))}; call(G.win2_3663, undefined, t218086, uint32_t(7)); });
if (less(f15125((18.0 + i_91212), sd_91194, s2_91197), Value(0.6), 0)) {
{
double y_91213 = (6.5 + (i_91212 * 2.8));
(void)({ const Value t218087 = B14_91191; ({ const Value t218088[] = {listed({listed({Value((x_91200 + 0.2)), Value(y_91213)}), listed({Value(((x_91200 + W9_91199) - 0.2)), Value((y_91213 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t218087, NM(49), SITE(137000), t218088, uint32_t(3)); }); });
{ double k_91214 = 0.0;
for (; (k_91214 < 6.0); (k_91214 = (k_91214 + 1.0))) {
(void)({ const Value t218090 = B14_91191; ({ const Value t218091[] = {Value(((x_91200 + 0.4) + (k_91214 * 0.7))), Value(((y_91213 - 0.62) - (0.1 * double(i32(k_91214) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t218092[] = {B14_91191, ({ Value t218094 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t218094, double(i32(num(({ double t218093 = k_91214; add(Value(t218093), s2_91197->v); }))) & i32(3.0))); })}; call(G.dim4_3662, undefined, t218092, uint32_t(2)); }), Value(0.0)}; invoke(t218090, NM(476), SITE(137001), t218091, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15125(4.0, sd_91194, s2_91197), Value(0.6), 0)) {
(void)({ const Value t218095 = B14_91191; ({ const Value t218096[] = {Value(x_91200), Value(H7_91201), Value(W9_91199), Value(0.9), add(sd_91194, s2_91197->v), Value(1.0)}; invoke(t218095, NM(97), SITE(137002), t218096, uint32_t(6)); }); });
} else {
{
(void)({ const Value t218097 = B14_91191; ({ const Value t218098[] = {Value((x_91200 + 1.0)), Value(H7_91201), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t218097, NM(476), SITE(137003), t218098, uint32_t(5)); }); });
(void)({ const Value t218099 = B14_91191; ({ const Value t218100[] = {Value((x_91200 + 1.2)), Value((H7_91201 + 0.3)), Value(1.2), Value(0.5), ({ const Value t218101 = B14_91191; ({ const Value t218102[] = {G.COOL2_3637, Value(0.7), Value(0.3)}; invoke(t218101, NM(220), SITE(137004), t218102, uint32_t(3)); }); })}; invoke(t218099, NM(476), SITE(137005), t218100, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 116275
Value w15126(const Call& c) { (void)c;     Value v_91210 = c[0]; 
return Value((num(v_91210) * 0.3));
}
// KIOSK 117379
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91580 = c[0]; Value w_91581 = c[1]; Value h4_91582 = c[2]; Value sd_91583 = c[3]; 
Value q2_91584 = ({ Value t218953 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t218953, Jmod(num(sd_91583), 3.0)); });
(void)({ const Value t218954 = B14_91580; ({ const Value t218955[] = {Value(((-num(w_91581)) / 2.0)), Value(0.0), w_91581, Value(1.1), q2_91584}; invoke(t218954, NM(476), SITE(137546), t218955, uint32_t(5)); }); });
(void)({ const Value t218956 = B14_91580; ({ const Value t218957[] = {Value((((-num(w_91581)) / 2.0) + 0.1)), Value(1.1), Value((num(w_91581) - 0.2)), Value(1.2), ({ const Value t218958 = B14_91580; ({ const Value t218959[] = {G.WARM21_3636, Value(0.95), Value(0.4)}; invoke(t218958, NM(220), SITE(137547), t218959, uint32_t(3)); }); }), Value(0.5)}; invoke(t218956, NM(476), SITE(137548), t218957, uint32_t(6)); }); });
(void)({ const Value t218960 = B14_91580; ({ const Value t218961[] = {listed({listed({Value((((-num(w_91581)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_91581)) / 2.0)), Value(2.9)}), listed({Value((num(w_91581) / 2.0)), Value(2.9)}), listed({Value(((num(w_91581) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_3643, 2.0)}; invoke(t218960, NM(562), SITE(137549), t218961, uint32_t(2)); }); });
{ double i_91585 = 0.0;
for (; (i_91585 < 6.0); (i_91585 = (i_91585 + 1.0))) {
(void)({ const Value t218963 = B14_91580; ({ const Value t218964[] = {Value(({ double t218966 = (((-num(w_91581)) / 2.0) + 0.4); (t218966 + (({ double t218965 = i_91585; (t218965 * (num(w_91581) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t218967 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t218967, double(i32(num(add(Value(i_91585), sd_91583))) & i32(3.0))); })}; invoke(t218963, NM(349), SITE(137550), t218964, uint32_t(4)); }); });
} }
(void)({ const Value t218968 = B14_91580; ({ const Value t218969[] = {({ Value t218970 = listed({TX(12290), TX(13615), TX(11893)}); element(t218970, Jmod(num(sd_91583), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B14_91580, NM(126), SITE(137551))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t218968, NM(39), SITE(137552), t218969, uint32_t(5)); }); });
return undefined;
}
// look 117663
Value w15241(const Call& c) { (void)c;     Value id_91616 = c[0]; 
return (truthy(Jmod(num(id_91616), 9.0)) ? f3458(id_91616) : ({ Obj* t219071 = object(6); copyInto(t219071, f3458(id_91616)); t219071->put(NM(152), Value(1.0)); t219071->put(NM(890), TX(1777)); t219071->put(NM(297), Value(4.0)); t219071->put(NM(469), TX(12895)); t219071->put(NM(508), Value(0.0)); Value{t219071}; }));
}
// function 119107
Value w15290(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91726 = c.fn->held_()[0];  Value q2_91727 = c[0]; 
return ({ const Value t219223[] = {K2_91726, Value((num(get(q2_91727, NM(60), SITE(137743))) - 3.0)), add(get(q2_91727, NM(129), SITE(137744)), Value(3.0))}; call(G.spanIn_3772, undefined, t219223, uint32_t(3)); });
}
// function 119431
Value w15310(const Call& c) { (void)c;   const Value v_91837 = c.fn->held_()[0];  Value i_91838 = c[0]; 
return ({ const Value t219533[] = {({ const Value t219534 = v_91837; ({ const Value t219535[] = {i_91838, add(i_91838, Value(2.0))}; invoke(t219534, NM(74), SITE(137871), t219535, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137870)), undefined, t219533, uint32_t(2)); });
}
// ropeway 121290
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92561 = c[0]; Value i_92562 = c[1]; Value T6_92563 = c[2]; 
Value P15_92564 = ({ const Value t221577[] = {K2_92561, i_92562, T6_92563}; call(G.begin2_3850, undefined, t221577, uint32_t(3)); }); Value mat5_92565 = ({ const Value t221578[] = {K2_92561, T6_92563}; call(G.matOf_3867, undefined, t221578, uint32_t(2)); }); bool red_92566 = false; Value A3_92567 = listed({Value((-88.0)), Value(22.0)}); Value B14_92568 = listed({Value(92.0), Value(50.0)});
for (Walk t221579(listed({A3_92567, B14_92568})); t221579.next();) { const Value t221580 = listOf(t221579.now()); Value x_92570 = element(t221580, 0.0); Value h4_92571 = element(t221580, 1.0);
{
(void)({ const Value t221581 = P15_92564; ({ const Value t221582[] = {f3743(P15_92564, x_92570, 4.0, 2.0, h4_92571, 6.0), null, Value(1.0)}; invoke(t221581, NM(210), SITE(139068), t221582, uint32_t(3)); }); });
(void)({ const Value t221583 = P15_92564; ({ const Value t221584[] = {Value((num(x_92570) - 5.0)), h4_92571, Value(10.0), Value(2.4), ({ const Value t221585[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92565, undefined, t221585, uint32_t(1)); })}; invoke(t221583, NM(476), SITE(139069), t221584, uint32_t(5)); }); });
(void)({ const Value t221586[] = {K2_92561, P15_92564, x_92570, add(h4_92571, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92570}; call(G.blinker_3868, undefined, t221586, uint32_t(7)); });
}
}

(void)({ const Value t221587 = P15_92564; ({ const Value t221588[] = {listed({({ const Value t221589 = global(NM(122), SITE(139070)); ({ const Value t221590[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15439, "", 2, {A3_92567, B14_92568}, 2))}; invoke(t221589, NM(123), SITE(139071), t221590, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92567, 0.0), add(element(A3_92567, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92568, 0.0), add(element(B14_92568, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221587, NM(210), SITE(139072), t221588, uint32_t(3)); }); });
for (Walk t221591(listed({Value(0.0), Value(1.0)})); t221591.next();) { Value o_92575 = t221591.now();
{
const Value t221594 = listOf(({ const Value t221592[] = {({ Value t221593 = get(K2_92561, NM(502), SITE(139073)); add(t221593, Value((num(o_92575) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3853, undefined, t221592, uint32_t(3)); })); Value d_92576 = element(t221594, 0.0); const Value t221595 = listOf(f15438(add(Value(0.5), (truthy(o_92575) ? Value((-num(d_92576))) : d_92576)), A3_92567, B14_92568)); Value x_92577 = element(t221595, 0.0); Value y_92578 = element(t221595, 1.0); Value c2_92579 = get(K2_92561, NM(186), SITE(139074));
(void)({ const Value t221596 = P15_92564; ({ const Value t221597[] = {listed({listed({listed({x_92577, y_92578}), listed({x_92577, Value((num(y_92578) - 3.4))})})}), null, Value(1.0)}; invoke(t221596, NM(210), SITE(139075), t221597, uint32_t(3)); }); });
(void)({ const Value t221598 = P15_92564; ({ const Value t221599[] = {listed({listed({Value((num(x_92577) - 4.0)), Value((num(y_92578) - 8.0))}), listed({Value((num(x_92577) - 4.4)), Value((num(y_92578) - 4.6))}), listed({Value((num(x_92577) - 3.6)), Value((num(y_92578) - 3.4)), x_92577, Value((num(y_92578) - 3.4))}), listed({add(x_92577, Value(3.6)), Value((num(y_92578) - 3.4)), add(x_92577, Value(4.4)), Value((num(y_92578) - 4.6))}), listed({add(x_92577, Value(4.0)), Value((num(y_92578) - 8.0))})}), ({ const Value t221600[] = {(red_92566 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92565, undefined, t221600, uint32_t(1)); })}; invoke(t221598, NM(747), SITE(139076), t221599, uint32_t(2)); }); });
(void)({ const Value t221602 = ({ const Value t221601[] = {K2_92561, Value((0.3 + (0.2 * num(o_92575))))}; call(G.pane7_3185, undefined, t221601, uint32_t(2)); }); set(c2_92579, NM(27), t221602, SITE(139077)); t221602; });
(void)({ const Value t221603 = c2_92579; ({ const Value t221604[] = {({ const Value t221605 = P15_92564; ({ const Value t221606[] = {Value((num(x_92577) - 3.4))}; invoke(t221605, NM(477), SITE(139078), t221606, uint32_t(1)); }); }), ({ const Value t221607 = P15_92564; ({ const Value t221608[] = {Value((num(y_92578) - 4.4))}; invoke(t221607, NM(560), SITE(139079), t221608, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92564, NM(302), SITE(139080))))), Value((1.9 * num(get(P15_92564, NM(302), SITE(139081)))))}; invoke(t221603, NM(46), SITE(139082), t221604, uint32_t(4)); }); });
}
}
return undefined;
}
// polar 121716
Value w15477(const Call& c) { Globals& G = *now_; (void)c;     Value X_92807 = c[0]; Value z_92808 = c[1]; Value base11_92809 = c[2]; Value k_92810 = c[3]; Value sd_92811 = c[4]; 
Value n3_92812 = ({ const Value t222165[] = {sd_92811, k_92810, X_92807, Value(((num(z_92808) * 0.42) + 230.0)), Value(((num(z_92808) * 0.15) + 70.0)), Value(((num(z_92808) * 0.05) + 22.0))}; call(G.N34_3879, undefined, t222165, uint32_t(6)); }); double r4_92813 = (1.0 - std::fabs(num(({ const Value t222166[] = {sd_92811, add(k_92810, Value(120.0)), Value((num(X_92807) / ((num(z_92808) * 0.4) + 300.0)))}; call(G.noise_269, undefined, t222166, uint32_t(3)); })))); Value far8_92814 = ({ const Value t222167[] = {z_92808, Value(700.0), Value(3000.0)}; call(G.ease_267, undefined, t222167, uint32_t(3)); });
return Value(({ double t222184 = ({ double t222178 = ({ double t222172 = ({ double t222171 = (num(base11_92809) - 0.5); (t222171 - ({ double t222170 = (11.0 * num(({ const Value t222168[] = {z_92808, Value(62.0), Value(230.0)}; call(G.ease_267, undefined, t222168, uint32_t(3)); }))); (t222170 * (1.0 - num(({ const Value t222169[] = {z_92808, Value(500.0), Value(1400.0)}; call(G.ease_267, undefined, t222169, uint32_t(3)); })))); })); }); (t222172 + (Jmin(5.0, (num(z_92808) * 0.013)) * num(n3_92812))); }); (t222178 + ({ double t222177 = ((({ double t222174 = (1.0 - num(far8_92814)); (t222174 * num(({ const Value t222173[] = {z_92808, Value(200.0), Value(480.0)}; call(G.ease_267, undefined, t222173, uint32_t(3)); }))); }) * num(z_92808)) * 0.06); (t222177 * num(({ const Value t222175[] = {({ const Value t222176[] = {sd_92811, add(k_92810, Value(260.0)), Value((num(X_92807) / ((num(z_92808) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t222176, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t222175, uint32_t(3)); }))); })); }); (t222184 + (num(far8_92814) * ({ double t222183 = (num(z_92808) * 0.02); (t222183 + ({ double t222182 = ((num(({ const Value t222179[] = {z_92808}; call(G.upTo_3883, undefined, t222179, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r4_92813) * r4_92813))); (t222182 * num(({ const Value t222180[] = {({ const Value t222181[] = {add(n3_92812, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_267, undefined, t222181, uint32_t(3)); })}; call(G.S18_3880, undefined, t222180, uint32_t(1)); }))); })); }))); }));
}
// down2 122024
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92896 = c[0]; Value P15_92897 = c[1]; Value t_92898 = c[2]; Value a2_92899 = c[3]; Value top3_92900 = c[4]; Value h4_92901 = c[5]; Value col_92902 = c[6]; Value t222264 = c[7]; if (t222264.undef()) t222264 = Value(700.0); Value w_92903 = t222264; Value t222265 = c[8]; if (t222265.undef()) t222265 = Value(1.08); Value pitch_92904 = t222265; 
if (((num(h4_92901) * num(get(P15_92897, NM(302), SITE(139477)))) < 3.0)) {
return undefined;
}
const Value t222266 = K2_92896; needObject(t222266); Value c2_92905 = get(t222266, NM(186), SITE(139478));
(void)({ const Value t222268 = ({ const Value t222267[] = {Value((num(h4_92901) * num(get(P15_92897, NM(302), SITE(139479))))), w_92903}; call(G.JF_3906, undefined, t222267, uint32_t(2)); }); set(c2_92905, NM(26), t222268, SITE(139480)); t222268; });
(void)({ const Value t222269 = TX(11); set(c2_92905, NM(31), t222269, SITE(139481)); t222269; });
(void)({ const Value t222270 = col_92902; set(c2_92905, NM(27), t222270, SITE(139482)); t222270; });
double y_92906 = (num(top3_92900) - (num(h4_92901) * 0.86));
for (Walk t222271(t_92898); t222271.next();) { Value q2_92907 = t222271.now();
{
if (equal(q2_92907, TX(13658))) {
{
(void)({ const Value t222272 = c2_92905; ({ const Value t222273[] = {Value(({ Value t222277 = ({ const Value t222274 = P15_92897; ({ const Value t222275[] = {a2_92899}; invoke(t222274, NM(477), SITE(139483), t222275, uint32_t(1)); }); }); (num(t222277) - ({ double t222276 = (0.05 * num(h4_92901)); (t222276 * num(get(P15_92897, NM(302), SITE(139484)))); })); })), ({ const Value t222278 = P15_92897; ({ const Value t222279[] = {Value(({ double t222280 = y_92906; (t222280 + (num(h4_92901) * 0.78)); }))}; invoke(t222278, NM(560), SITE(139485), t222279, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t222281 = (0.1 * num(h4_92901)); (t222281 * num(get(P15_92897, NM(302), SITE(139486)))); }))), Value(({ double t222282 = (num(h4_92901) * 0.8); (t222282 * num(get(P15_92897, NM(302), SITE(139487)))); }))}; invoke(t222272, NM(46), SITE(139488), t222273, uint32_t(4)); }); });
}
} else {
{
double s2_92908 = (truthy(({ const Value t222283 = G.SMALL5_3914; ({ const Value t222284[] = {q2_92907}; invoke(t222283, NM(443), SITE(139489), t222284, uint32_t(1)); }); })) ? (0.1 * num(h4_92901)) : 0.0);
(void)({ const Value t222285 = c2_92905; ({ const Value t222286[] = {q2_92907, ({ const Value t222287 = P15_92897; ({ const Value t222288[] = {add(a2_92899, Value(s2_92908))}; invoke(t222287, NM(477), SITE(139490), t222288, uint32_t(1)); }); }), ({ const Value t222289 = P15_92897; ({ const Value t222290[] = {Value((y_92906 + s2_92908))}; invoke(t222289, NM(560), SITE(139491), t222290, uint32_t(1)); }); })}; invoke(t222285, NM(33), SITE(139492), t222286, uint32_t(3)); }); });
}
}
(void)(y_92906 = ({ double t222291 = y_92906; (t222291 - (num(h4_92901) * num(pitch_92904))); }));
}
}
(void)({ const Value t222292 = TX(13); set(c2_92905, NM(31), t222292, SITE(139493)); t222292; });
return undefined;
}
// function 125349
Value w15686(const Call& c) { (void)c;   const double dir_93932 = num(c.fn->held_()[0]);  Value __93935 = c[0]; Value e_93936 = c[1]; 
return f15685(Value((num(e_93936) / 12.0)), dir_93932);
}
// y 125843
double f15730(Value x_94295) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94295) / 13.0), 2.0))));
}
// spa 126328
Value w15775(const Call& c) { Globals& G = *now_; (void)c;     Value t_94560 = c[0]; 
return Value(Jmin(1.0, ({ double t226003 = (0.06 + (0.4 * num(({ const Value t226001[] = {t_94560, Value(10.0), Value(2.0)}; call(G.bump2_4080, undefined, t226001, uint32_t(3)); })))); (t226003 + (0.9 * num(({ const Value t226002[] = {t_94560, Value(19.0), Value(2.2)}; call(G.bump2_4080, undefined, t226002, uint32_t(3)); })))); })));
}
// fireflies 126626
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94749 = c[0]; Value q2_94750 = c[1]; Value T6_94751 = c[2]; 
const Value t226637 = K2_94749; needObject(t226637); Value c2_94752 = get(t226637, NM(186), SITE(141696)); Value L5_94753 = get(t226637, NM(207), SITE(141697)); Value time_94754 = get(t226637, NM(502), SITE(141698));
if (less(get(get(K2_94749, NM(501), SITE(141699)), NM(489), SITE(141700)), Value(0.3), 1)) {
return undefined;
}
{ double j_94755 = 0.0;
for (; (j_94755 < 22.0); (j_94755 = (j_94755 + 1.0))) {
{
double p_94756 = Jpow(Jmax(0.0, std::sin(({ double t226640 = (num(time_94754) * (1.5 + (0.2 * Jmod(j_94755, 3.0)))); (t226640 + (4.0 * num(({ const Value t226639[] = {get(q2_94750, NM(495), SITE(141701)), Value(j_94755)}; call(G.hash_268, undefined, t226639, uint32_t(2)); })))); }))), 3.0);
if ((p_94756 < 0.05)) {
continue;
}
Value x_94757 = ({ Value t226645 = get(T6_94751, NM(7), SITE(141702)); add(t226645, Value(({ double t226644 = ({ double t226643 = ((num(({ const Value t226641[] = {get(q2_94750, NM(495), SITE(141703)), Value(j_94755), Value(1.0)}; call(G.hash_268, undefined, t226641, uint32_t(3)); })) - 0.5) * 26.0); (t226643 + (1.4 * std::sin(({ double t226642 = (num(time_94754) * 0.3); (t226642 + j_94755); })))); }); (t226644 * num(get(T6_94751, NM(302), SITE(141704)))); }))); }); double y_94758 = ({ Value t226650 = get(T6_94751, NM(8), SITE(141705)); (num(t226650) - ({ double t226649 = ({ double t226648 = (0.4 + (2.2 * num(({ const Value t226646[] = {get(q2_94750, NM(495), SITE(141706)), Value(j_94755), Value(2.0)}; call(G.hash_268, undefined, t226646, uint32_t(3)); })))); (t226648 + (0.4 * std::sin(({ double t226647 = (num(time_94754) * 0.5); (t226647 + (j_94755 * 2.0)); })))); }); (t226649 * num(get(T6_94751, NM(302), SITE(141707)))); })); });
(void)({ const Value t226651[] = {K2_94749, x_94757, Value(y_94758), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94756) * num(({ const Value t226652[] = {K2_94749}; call(G.eve3_3916, undefined, t226652, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t226651, uint32_t(6)); });
(void)({ const Value t226656 = ({ const Value t226653 = K2_94749; ({ const Value t226654[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94756 * num(({ const Value t226655[] = {K2_94749}; call(G.eve3_3916, undefined, t226655, uint32_t(1)); }))))}; invoke(t226653, NM(555), SITE(141708), t226654, uint32_t(2)); }); }); set(c2_94752, NM(27), t226656, SITE(141709)); t226656; });
(void)({ const Value t226657 = c2_94752; ({ const Value t226658[] = {Value((num(x_94757) - 0.8)), Value((y_94758 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226657, NM(46), SITE(141710), t226658, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 126933
Value w15837(const Call& c) { (void)c;   const Value K2_94982 = c.fn->held_()[0]; const Value q2_94983 = c.fn->held_()[1];  Value X_94985 = c[0]; Value d_94986 = c[1]; Value u_94987 = c[2]; 
return ({ const Value t227359 = K2_94982; ({ const Value t227360[] = {X_94985, get(q2_94983, NM(493), SITE(142132)), ({ Obj* t227361 = object(6); copyInto(t227361, ({ const Value t227362 = K2_94982; ({ const Value t227363[] = {get(q2_94983, NM(495), SITE(142133))}; invoke(t227362, NM(631), SITE(142134), t227363, uint32_t(1)); }); })); t227361->put(NM(617), Value(1.0)); t227361->put(NM(258), TX(12470)); t227361->put(NM(460), ({ Value t227364 = listed({TX(13786), TX(13787), TX(13788)}); element(t227364, double(i32(Jmod(num(get(q2_94983, NM(495), SITE(142135))), 3.0)) | i32(0.0))); })); t227361->put(NM(370), d_94986); t227361->put(NM(496), Value(((num(u_94987) / 1.1) * M_PI))); Value{t227361}; })}; invoke(t227359, NM(505), SITE(142136), t227360, uint32_t(3)); }); });
}
// white 127745
Value w15915(const Call& c) { (void)c;     Value e_95407 = c[0]; 
return Value(less(get(e_95407, NM(613), SITE(142745)), Value(0.4), 1));
}
// dry4 127746
Value w15916(const Call& c) { (void)c;     Value e_95408 = c[0]; 
return Value(less(get(get(e_95408, NM(501), SITE(142746)), NM(489), SITE(142747)), Value(0.15), 0));
}
// species 127892
Value w15941(const Call& c) { (void)c;     Value r4_95526 = c[0]; 
return (less(r4_95526, Value(0.3), 0) ? listed({TX(2387), Value(9.0), Value(17.0)}) : (less(r4_95526, Value(0.5), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : (less(r4_95526, Value(0.66), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : (less(r4_95526, Value(0.84), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2576), Value(7.0), Value(11.0)})))));
}
// species 128306
Value w15951(const Call& c) { (void)c;     Value r4_95536 = c[0]; 
return (less(r4_95536, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95536, Value(0.7), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : listed({TX(2388), Value(7.0), Value(12.0)})));
}
// function 128462
Value w15957(const Call& c) { (void)c;     Value r4_95542 = c[0]; 
return listed({r4_95542, ({ const Value t228585 = get(r4_95542, NM(1410), SITE(142762)); !t228585.none() ? t228585 : Value(1.0); })});
}
// flying 131042
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96327 = c[0]; Value sc_96328 = c[1]; Value L5_96329 = c[2]; Value i_96330 = c[3]; 
const Value t229897 = T6_96327; needObject(t229897); Value a2_96331 = get(t229897, NM(60), SITE(143689)); Value box11_96332 = get(t229897, NM(476), SITE(143690)); Value m3_96333 = get(i_96330, NM(103), SITE(143691)); Value W9_96334 = G.FLYING_1288; Value V5_96335 = ({ Arr* t229898 = array(2); spread(t229898, ({ const Value t229901 = ({ const Value t229900 = ({ const Value t229899 = get(W9_96334, NM(68), SITE(143692)); invoke(t229899, NM(74), SITE(143693), nullptr, uint32_t(0)); }); invoke(t229900, NM(59), SITE(143694), nullptr, uint32_t(0)); }); ({ const Value t229902[] = {Value(function(w16125, "", 1, {}, 2))}; invoke(t229901, NM(16), SITE(143695), t229902, uint32_t(1)); }); })); spread(t229898, get(W9_96334, NM(68), SITE(143696))); Value{t229898}; }); Value N8_96337 = lengthOf(V5_96335, SITE(143697)); Value white2_96338 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96339 = ({ const Value t229903[] = {get(sc_96328, NM(4), SITE(143698)), i_96330}; call(G.capColour_1314, undefined, t229903, uint32_t(2)); }); Value leg3_96340 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96341 = add(m3_96333, get(W9_96334, NM(407), SITE(143699)));
{ double n3_96349 = 1.0;
for (; ({ double t229905 = n3_96349; (t229905 < (num(N8_96337) - 2.0)); }); (void)(n3_96349 = (n3_96349 + 2.0))) {
{
(void)({ const Value t229906 = L5_96329; ({ const Value t229907[] = {({ Value t229908 = element(V5_96335, 0.0); f16126(t229908, get(W9_96334, NM(174), SITE(143700)), a2_96331, m3_96333, W9_96334); }), ({ Value t229909 = element(V5_96335, n3_96349); f16126(t229909, get(W9_96334, NM(174), SITE(143701)), a2_96331, m3_96333, W9_96334); }), ({ Value t229910 = element(V5_96335, (n3_96349 + 1.0)); f16126(t229910, get(W9_96334, NM(174), SITE(143702)), a2_96331, m3_96333, W9_96334); }), ({ Value t229911 = element(V5_96335, (n3_96349 + 2.0)); f16126(t229911, get(W9_96334, NM(174), SITE(143703)), a2_96331, m3_96333, W9_96334); }), ({ const Value t229912 = sc_96328; ({ const Value t229913[] = {white2_96338}; invoke(t229912, NM(584), SITE(143704), t229913, uint32_t(1)); }); }), Value(3.0)}; invoke(t229906, NM(1069), SITE(143705), t229907, uint32_t(6)); }); });
(void)({ const Value t229914[] = {T6_96327, L5_96329, m3_96333, listed({element(V5_96335, (n3_96349 + 2.0)), element(V5_96335, (n3_96349 + 1.0)), element(V5_96335, n3_96349), element(V5_96335, 0.0)}), Value(function(w16127, "", 2, {W9_96334}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4288, undefined, t229914, uint32_t(8)); });
}
} }
{ double n3_96352 = 0.0;
for (; less(Value(n3_96352), N8_96337, 0); (n3_96352 = (n3_96352 + 1.0))) {
{
Value p_96353 = element(V5_96335, n3_96352); Value q2_96354 = element(V5_96335, Jmod((n3_96352 + 1.0), num(N8_96337)));
(void)({ const Value t229916 = L5_96329; ({ const Value t229917[] = {f16126(p_96353, Value(0.0), a2_96331, m3_96333, W9_96334), f16126(q2_96354, Value(0.0), a2_96331, m3_96333, W9_96334), f16126(q2_96354, get(W9_96334, NM(174), SITE(143706)), a2_96331, m3_96333, W9_96334), f16126(p_96353, get(W9_96334, NM(174), SITE(143707)), a2_96331, m3_96333, W9_96334), ({ const Value t229918[] = {white2_96338, Value(0.88)}; call(G.dim7_4283, undefined, t229918, uint32_t(2)); }), Value(3.0)}; invoke(t229916, NM(1069), SITE(143708), t229917, uint32_t(6)); }); });
(void)({ const Value t229919 = L5_96329; ({ const Value t229920[] = {f16126(f16128(p_96353, 1.0), Value(0.09), a2_96331, m3_96333, W9_96334), f16126(f16128(q2_96354, 1.0), Value(0.09), a2_96331, m3_96333, W9_96334), f16126(f16128(q2_96354, 1.0), Value(0.19), a2_96331, m3_96333, W9_96334), f16126(f16128(p_96353, 1.0), Value(0.19), a2_96331, m3_96333, W9_96334), neon_96339, Value(G.UNDER3_4285)}; invoke(t229919, NM(1069), SITE(143709), t229920, uint32_t(6)); }); });
}
} }
(void)({ const Value t229921[] = {Value((num(g_96341) - 0.22)), add(g_96341, Value(0.22)), Value((G.P13_4282 - 0.22)), Value((G.P13_4282 + 0.22)), Value(0.15), Value(3.7), leg3_96340}; call(box11_96332, undefined, t229921, uint32_t(7)); });
Value y_96342 = add(({ const Value t229922 = W9_96334; ({ const Value t229923[] = {Value(G.P13_4282)}; invoke(t229922, NM(140), SITE(143710), t229923, uint32_t(1)); }); }), Value(0.02)); double r4_96343 = 1.1; Value f3_96344 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96358 = 0.0;
for (; (n3_96358 < 4.0); (n3_96358 = (n3_96358 + 1.0))) {
{
Value p_96359 = element(f3_96344, n3_96358); Value q2_96360 = element(f3_96344, Jmod((n3_96358 + 1.0), 4.0));
(void)({ const Value t229925 = L5_96329; ({ const Value t229926[] = {({ const Value t229927[] = {add(g_96341, Value((num(element(p_96359, 0.0)) * 0.22))), Value(({ double t229928 = G.P13_4282; (t229928 + (num(element(p_96359, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96331, undefined, t229927, uint32_t(3)); }), ({ const Value t229929[] = {add(g_96341, Value((num(element(q2_96360, 0.0)) * 0.22))), Value(({ double t229930 = G.P13_4282; (t229930 + (num(element(q2_96360, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96331, undefined, t229929, uint32_t(3)); }), ({ const Value t229931[] = {add(g_96341, Value((num(element(q2_96360, 0.0)) * r4_96343))), Value(({ double t229932 = G.P13_4282; (t229932 + (num(element(q2_96360, 1.0)) * r4_96343)); })), y_96342}; call(a2_96331, undefined, t229931, uint32_t(3)); }), ({ const Value t229933[] = {add(g_96341, Value((num(element(p_96359, 0.0)) * r4_96343))), Value(({ double t229934 = G.P13_4282; (t229934 + (num(element(p_96359, 1.0)) * r4_96343)); })), y_96342}; call(a2_96331, undefined, t229933, uint32_t(3)); }), ({ const Value t229935[] = {leg3_96340, Value((truthy(double(i32(n3_96358) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim7_4283, undefined, t229935, uint32_t(2)); }), Value(3.0)}; invoke(t229925, NM(1069), SITE(143711), t229926, uint32_t(6)); }); });
}
} }
{
double y2_96361 = 4.17; Value U2_96362 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t229936(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t229936.next();) { Value l_96366 = t229936.now();
{
Value p_96367 = ({ const Value t229937 = l_96366; ({ const Value t229938[] = {Value(function(w16130, "", 1, {U2_96362}, 2))}; invoke(t229937, NM(16), SITE(143712), t229938, uint32_t(1)); }); });
(void)({ const Value t229939 = L5_96329; ({ const Value t229940[] = {({ Value t229941 = element(p_96367, 0.0); f16129(t229941, get(W9_96334, NM(174), SITE(143713)), a2_96331, m3_96333, y2_96361); }), ({ Value t229942 = element(p_96367, 1.0); f16129(t229942, get(W9_96334, NM(174), SITE(143714)), a2_96331, m3_96333, y2_96361); }), ({ Value t229943 = element(p_96367, 2.0); f16129(t229943, get(W9_96334, NM(174), SITE(143715)), a2_96331, m3_96333, y2_96361); }), ({ Value t229944 = element(p_96367, 3.0); f16129(t229944, get(W9_96334, NM(174), SITE(143716)), a2_96331, m3_96333, y2_96361); }), ({ const Value t229945 = sc_96328; ({ const Value t229946[] = {white2_96338}; invoke(t229945, NM(584), SITE(143717), t229946, uint32_t(1)); }); }), Value(3.0)}; invoke(t229939, NM(1069), SITE(143718), t229940, uint32_t(6)); }); });
(void)({ const Value t229947[] = {T6_96327, L5_96329, m3_96333, listed({element(p_96367, 3.0), element(p_96367, 2.0), element(p_96367, 1.0), element(p_96367, 0.0)}), Value(function(w16131, "", 0, {Value(y2_96361)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4288, undefined, t229947, uint32_t(7)); });
}
}
{ double n3_96369 = 0.0;
for (; (n3_96369 < 5.0); (n3_96369 = (n3_96369 + 1.0))) {
{
Value p_96370 = element(U2_96362, n3_96369); Value q2_96371 = element(U2_96362, (n3_96369 + 1.0));
(void)({ const Value t229949 = L5_96329; ({ const Value t229950[] = {f16129(p_96370, Value(0.0), a2_96331, m3_96333, y2_96361), f16129(q2_96371, Value(0.0), a2_96331, m3_96333, y2_96361), f16129(q2_96371, get(W9_96334, NM(174), SITE(143719)), a2_96331, m3_96333, y2_96361), f16129(p_96370, get(W9_96334, NM(174), SITE(143720)), a2_96331, m3_96333, y2_96361), ({ const Value t229951[] = {white2_96338, Value(0.88)}; call(G.dim7_4283, undefined, t229951, uint32_t(2)); }), Value(3.0)}; invoke(t229949, NM(1069), SITE(143721), t229950, uint32_t(6)); }); });
(void)({ const Value t229952 = L5_96329; ({ const Value t229953[] = {f16129(f16132(p_96370), Value(0.09), a2_96331, m3_96333, y2_96361), f16129(f16132(q2_96371), Value(0.09), a2_96331, m3_96333, y2_96361), f16129(f16132(q2_96371), Value(0.19), a2_96331, m3_96333, y2_96361), f16129(f16132(p_96370), Value(0.19), a2_96331, m3_96333, y2_96361), neon_96339, Value(G.UNDER3_4285)}; invoke(t229952, NM(1069), SITE(143722), t229953, uint32_t(6)); }); });
}
} }
}
return y_96342;
}
// runs3 133501
Value w16318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97602 = c[0]; 
return ({ const Value t231995 = G.RUN4_4389; const Value t231996 = s2_97602; Value t231994 = element(t231995, t231996); if (!truthy(t231994)) { t231994 = ({ const Value t231997 = Value(function(w16319, "", 0, {s2_97602}, 2)); call(t231997, undefined, nullptr, uint32_t(0)); }); put(t231995, t231996, t231994); } t231994; });
}
// function 133676
Value w16349(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value bam_97665 = c.fn->held_()[1];  Value X_97772 = c[0]; Value i_97773 = c[1]; Value h4_97774 = c[2]; 
Value c2_97775 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97776 = add(X_97772, Value(1.9));
(void)f16332(X_97772, 0.22, 1.5, 0.04, K2_97660, bam_97665);
{ double e_97777 = 0.0;
for (; (e_97777 < 4.0); (e_97777 = (e_97777 + 1.0))) {
{
Value u_97778 = add(X_97772, Value((e_97777 * 0.475))); double y_97779 = (0.12 + (0.06 * std::sin((num(u_97778) * 2.1))));
(void)({ const Value t232289 = K2_97660; ({ const Value t232290[] = {listed({listed({u_97778, Value(y_97779), Value((0.2 + (0.05 * double(i32(e_97777) & i32(1.0)))))}), listed({add(u_97778, Value(0.475)), Value((y_97779 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97777) & i32(1.0)))))}), listed({add(u_97778, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97777) & i32(1.0)))))}), listed({u_97778, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97777) & i32(1.0)))))})}), element(c2_97775, Jmod(({ double t232291 = (num(i_97773) * 4.0); (t232291 + e_97777); }), 4.0))}; invoke(t232289, NM(169), SITE(144932), t232290, uint32_t(2)); }); });
}
} }
(void)({ const Value t232292 = K2_97660; ({ const Value t232293[] = {X_97772, E2_97776, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t232292, NM(621), SITE(144933), t232293, uint32_t(6)); }); });
return undefined;
}
// free4 134164
bool f16376(Value a2_97970, Value b_97971, Value g_97963) { 
return !(less(a2_97970, add(element(g_97963, 1.0), Value(0.8)), 0) && less(b_97971, Value((num(element(g_97963, 0.0)) - 0.6)), 1));
}
// make 135887
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98336 = c[0]; Value out10_98337 = c[1]; Value D11_98338 = c[2]; const Value t234023 = c[3]; needObject(t234023); Value tun_98339 = get(t234023, NM(1795), SITE(145924)); Value bri_98340 = get(t234023, NM(1812), SITE(145925)); Value town2_98341 = get(t234023, NM(487), SITE(145926)); 
Value w_98342 = get(sc_98336, NM(4), SITE(145927)); Value land2_98343 = get(sc_98336, NM(104), SITE(145928)); Value S03_98344 = get(out10_98337, NM(103), SITE(145929)); Value len3_98345 = get(out10_98337, NM(85), SITE(145930)); Value K2_98346 = ({ const Value t234024 = self; ({ const Value t234025[] = {add(S03_98344, Value((num(len3_98345) / 2.0)))}; invoke(t234024, NM(391), SITE(145931), t234025, uint32_t(1)); }); });
if (!truthy(K2_98346)) {
return undefined;
}
(void)({ const double t234026 = 0.0; set(self, NM(126), Value(t234026), SITE(145932)); t234026; });
Value LEAFS2_98348 = ({ const Value t234027 = get(K2_98346, NM(1493), SITE(145933)); truthy(t234027) ? t234027 : Value(object()); }); double warm16_98349 = (1.0 - num(({ const Value t234028 = get(K2_98346, NM(294), SITE(145934)); truthy(t234028) ? t234028 : Value(0.0); }))); Value autumn2_98350 = ({ const Value t234029 = get(K2_98346, NM(583), SITE(145935)); truthy(t234029) ? t234029 : Value(0.0); }); Value all6_98352 = Value(array());

for (Walk t234030(listed({Value((-1.0)), Value(1.0)})); t234030.next();) { Value side8_98361 = t234030.now();
{ double m3_98362 = 0.0;
for (; less(Value(m3_98362), len3_98345, 0); (void)(m3_98362 = (m3_98362 + 1.0))) {
{
Value s2_98363 = add(S03_98344, Value(m3_98362)); const Value t234034 = listOf(({ const Value t234032 = w_98342; ({ const Value t234033[] = {s2_98363}; invoke(t234032, NM(684), SITE(145936), t234033, uint32_t(1)); }); })); Value a2_98364 = element(t234034, 0.0); Value b_98365 = element(t234034, 1.0); Value t_98366 = element(t234034, 2.0); Value id_98367 = (less(({ const Value t234035[] = {get(w_98342, NM(492), SITE(145937)), Value(77.0), s2_98363}; call(G.hash_268, undefined, t234035, uint32_t(3)); }), t_98366, 0) ? b_98365 : a2_98364); Value R6_98368 = element(get(land2_98343, NM(646), SITE(145938)), id_98367);
if (truthy(({ const Value t234049 = ({ const Value t234043 = ({ const Value t234042 = ({ const bool t234039 = !truthy(R6_98368); t234039 ? Value(t234039) : ({ const Value t234038 = ({ const Value t234037 = get(R6_98368, NM(487), SITE(145939)); truthy(t234037) ? t234037 : ({ const Value t234036 = get(R6_98368, NM(1700), SITE(145940)); !truthy(t234036) ? t234036 : Value(!truthy(get(R6_98368, NM(724), SITE(145941)))); }); }); !truthy(t234038) ? t234038 : Value(!truthy(get(R6_98368, NM(142), SITE(145942)))); }); }); truthy(t234042) ? t234042 : ({ const Value t234040 = town2_98341; ({ const Value t234041[] = {Value(function(w16474, "", 1, {s2_98363}, 2))}; invoke(t234040, NM(73), SITE(145943), t234041, uint32_t(1)); }); }); }); truthy(t234043) ? t234043 : Value(!f16470(s2_98363, tun_98339, bri_98340)); }); truthy(t234049) ? t234049 : ({ Value t234045; t234045 = ({ const Value t234046 = land2_98343; const Value t234047 = get(t234046, NM(634), SITE(145944)); if (t234047.none()) goto L234044; ({ const Value t234048[] = {w_98342, s2_98363}; call(t234047, t234046, t234048, uint32_t(2)); }); }); L234044: t234045; }); }))) {
continue;
}
bool arid_98369 = !!truthy(get(R6_98368, NM(744), SITE(145945))); bool bald_98370 = !!truthy(get(R6_98368, NM(1391), SITE(145946))); bool stony_98371 = ((!!truthy(get(R6_98368, NM(1551), SITE(145947))) || arid_98369) || bald_98370); Value up6_98372 = ({ const Value t234050 = w_98342; ({ const Value t234051[] = {s2_98363}; invoke(t234050, NM(42), SITE(145948), t234051, uint32_t(1)); }); }); Value g0_98373 = ({ const Value t234052[] = {get(get(w_98342, NM(104), SITE(145949)), NM(80), SITE(145950)), ({ const Value t234053 = sc_98336; ({ const Value t234054[] = {f16469(get(R6_98368, NM(640), SITE(145951)), sc_98336)}; invoke(t234053, NM(628), SITE(145952), t234054, uint32_t(1)); }); }), get(sc_98336, NM(614), SITE(145953)), up6_98372}; call(G.straw2_1510, undefined, t234052, uint32_t(4)); }); Value leaf4_98374 = ({ const Value t234055[] = {get(get(w_98342, NM(104), SITE(145954)), NM(80), SITE(145955)), ({ const Value t234056 = sc_98336; ({ const Value t234057[] = {({ const Value t234058 = f16469(get(R6_98368, NM(1533), SITE(145956)), sc_98336); truthy(t234058) ? t234058 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t234056, NM(628), SITE(145957), t234057, uint32_t(1)); }); }), get(sc_98336, NM(614), SITE(145958)), up6_98372}; call(G.straw2_1510, undefined, t234055, uint32_t(4)); }); Value rock3_98375 = ({ const Value t234059 = f16469(get(R6_98368, NM(619), SITE(145959)), sc_98336); truthy(t234059) ? t234059 : listed({Value(118.0), Value(110.0), Value(100.0)}); }); bool mow_98376 = ((equal(get(get(w_98342, NM(104), SITE(145960)), NM(80), SITE(145961)), TX(56)) || equal(get(get(w_98342, NM(104), SITE(145962)), NM(80), SITE(145963)), TX(49))) && !stony_98371);
Box* p_98377 = box(null);
Value cut3_98378 = (truthy(({ const Value t234061 = get(land2_98343, NM(615), SITE(145964)); !truthy(t234061) ? t234061 : Value(!truthy(get(get(w_98342, NM(104), SITE(145965)), NM(1064), SITE(145966)))); })) ? ({ const Value t234060[] = {w_98342, s2_98363}; call(G.front5_4345, undefined, t234060, uint32_t(2)); }) : null); Value bay4_98379 = ({ const Value t234066 = ({ Value t234063; t234063 = ({ const Value t234064 = get(sc_98336, NM(271), SITE(145967)); if (t234064.none()) goto L234062; ({ const Value t234065[] = {s2_98363, side8_98361}; invoke(t234064, NM(1504), SITE(145968), t234065, uint32_t(2)); }); }); L234062: t234063; }); truthy(t234066) ? t234066 : Value(0.0); });

Value rice3_98382 = (truthy(get(R6_98368, NM(1673), SITE(145971))) ? get(({ const Value t234067 = sc_98336; ({ const Value t234068[] = {s2_98363, add(({ const Value t234069[] = {w_98342, s2_98363, side8_98361}; call(G.tarAt_1498, undefined, t234069, uint32_t(3)); }), Value(6.0)), up6_98372, side8_98361}; invoke(t234067, NM(1790), SITE(145969), t234068, uint32_t(4)); }); }), NM(586), SITE(145970)) : null); Value wood5_98383 = f833(w_98342, s2_98363, side8_98361); bool sownto_98384 = !!truthy(f2073(w_98342, s2_98363, side8_98361)); bool shrubby_98385 = !!truthy(({ const Value t234070[] = {w_98342, s2_98363}; call(G.shrubsAt_1502, undefined, t234070, uint32_t(2)); }));
if (truthy(({ const Value t234073 = ({ const Value t234072 = ({ const Value t234071 = rice3_98382; !truthy(t234071) ? t234071 : Value(!truthy(get(rice3_98382, NM(855), SITE(145972)))); }); !truthy(t234072) ? t234072 : Value(!truthy(get(rice3_98382, NM(754), SITE(145973)))); }); !truthy(t234073) ? t234073 : Value((warm16_98349 > 0.3)); }))) {
{ Box* i_98399 = box(Value(0.0));
for (bool t234074 = false;; t234074 = true) { if (t234074) { i_98399 = box(i_98399->v); (i_98399->v = Value((num(i_98399->v) + 1.0)));
 } if (!less(i_98399->v, Value(11.0), 0)) break;
{
Value k_98400 = ({ const Value t234075[] = {get(w_98342, NM(492), SITE(145974)), add(Value(6210.0), i_98399->v), s2_98363, side8_98361}; call(G.hash_268, undefined, t234075, uint32_t(4)); });
(void)({ Value t234083 = ({ Value t234076 = add(Value(5.3), i_98399->v); add(t234076, Value((0.25 * num(k_98400)))); }); Value t234084 = add(Value(6210.0), i_98399->v); Value t234085 = ({ const Value t234077 = self; ({ const Value t234078[] = {Value(0.0), Value(double(i32(double(i32((num(k_98400) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234077, NM(1184), SITE(145975), t234078, uint32_t(2)); }); }); double t234086 = (0.42 + (0.16 * num(k_98400))); f16476(t234083, num(t234084), t234085, Value(t234086), ({ const Value t234079 = sc_98336; ({ const Value t234080[] = {({ const Value t234081 = get(rice3_98382, NM(186), SITE(145976)); ({ const Value t234082[] = {Value(function(w16477, "", 1, {w_98342, Value(reinterpret_cast<uint64_t>(i_98399), 0), s2_98363, side8_98361}, 2))}; invoke(t234081, NM(16), SITE(145977), t234082, uint32_t(1)); }); }), Value(0.7)}; invoke(t234079, NM(584), SITE(145978), t234080, uint32_t(2)); }); }), 0.8, w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
} }
}
if (truthy(({ const Value t234088 = ({ const Value t234087 = rice3_98382; !truthy(t234087) ? t234087 : Value(!truthy(get(rice3_98382, NM(855), SITE(145979)))); }); !truthy(t234088) ? t234088 : Value((warm16_98349 > 0.3)); }))) {
{ double i_98402 = 0.0;
for (; (i_98402 < 4.0); (i_98402 = (i_98402 + 1.0))) {
{
Value k_98403 = ({ const Value t234090[] = {get(w_98342, NM(492), SITE(145980)), Value((6250.0 + i_98402)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234090, uint32_t(4)); });
(void)({ double t234097 = ({ double t234091 = (4.1 + (0.42 * i_98402)); (t234091 + (0.3 * num(k_98403))); }); double t234098 = (6250.0 + i_98402); Value t234099 = ({ const Value t234092 = self; ({ const Value t234093[] = {Value(double(i32(i_98402) & i32(1.0))), Value(double(i32(double(i32((num(k_98403) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234092, NM(1184), SITE(145981), t234093, uint32_t(2)); }); }); double t234100 = (0.5 + (0.3 * num(k_98403))); f16476(Value(t234097), t234098, t234099, Value(t234100), ({ const Value t234094 = sc_98336; ({ const Value t234095[] = {({ const Value t234096[] = {leaf4_98374, (less(k_98403, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value(0.2)}; call(G.mixc10_4470, undefined, t234096, uint32_t(3)); }), Value(0.7)}; invoke(t234094, NM(584), SITE(145982), t234095, uint32_t(2)); }); }), 1.0, w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
} }
}
if (!bald_98370) {
{ double i_98404 = 0.0; double n3_98405 = (arid_98369 ? 3.0 : 16.0);
for (; (i_98404 < n3_98405); (i_98404 = (i_98404 + 1.0))) {
{
Value r4_98406 = ({ const Value t234102[] = {get(w_98342, NM(492), SITE(145983)), Value((6000.0 + i_98404)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234102, uint32_t(4)); });
if (less(r4_98406, Value(({ double t234106 = ((arid_98369 ? 0.6 : (stony_98371 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t234103[] = {get(sc_98336, NM(613), SITE(145984)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t234103, uint32_t(3)); }))))); (t234106 * (0.85 + (0.5 * num(({ const Value t234104[] = {get(w_98342, NM(492), SITE(145985)), add(Value(6010.0), side8_98361), Value(({ double t234105 = (num(s2_98363) / 23.0); (t234105 + i_98404); }))}; call(G.noise_269, undefined, t234104, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_98407 = (i_98404 >= (arid_98369 ? 2.0 : 11.0)); Value u0_98408 = ({ const Value t234107[] = {get(w_98342, NM(492), SITE(145986)), Value((6200.0 + i_98404)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234107, uint32_t(4)); }); double d_98409 = (rim4_98407 ? (0.12 + (2.3 * num(u0_98408))) : (0.1 + ((arid_98369 ? 13.0 : 16.0) * Jpow(num(u0_98408), 2.0)))); Value wild3_98410 = ({ const Value t234108[] = {Value(((d_98409 - 2.0) / 5.0))}; call(G.clamp4_264, undefined, t234108, uint32_t(1)); }); Value paddy_98411 = ({ const Value t234110 = ({ const Value t234109 = rice3_98382; !truthy(t234109) ? t234109 : Value((d_98409 > 4.9)); }); truthy(t234110) ? t234110 : Value((sownto_98384 && (d_98409 > 6.0))); });
if (truthy(({ const Value t234113 = ({ const Value t234111 = paddy_98411; truthy(t234111) ? t234111 : Value((less(Value(d_98409), add(wood5_98383, Value(1.0)), 1) && less(r4_98406, Value(0.3), 1))); }); truthy(t234113) ? t234113 : Value((shrubby_98385 && less(({ const Value t234112[] = {get(w_98342, NM(492), SITE(145987)), Value((6046.0 + i_98404)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234112, uint32_t(4)); }), Value(0.34), 1))); }))) {
continue;
}
double T6_98412 = ((({ double t234115 = (0.16 + (0.24 * Jpow(num(({ const Value t234114[] = {get(w_98342, NM(492), SITE(145988)), Value((6030.0 + i_98404)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234114, uint32_t(4)); })), 1.5))); (t234115 * (1.0 + (1.1 * num(wild3_98410)))); }) * (rim4_98407 ? 0.62 : 1.0)) * (arid_98369 ? 1.15 : 1.0)); double kind3_98413 = (arid_98369 ? 1.0 : ((less(wild3_98410, Value(0.5), 1) && less(({ const Value t234117[] = {get(w_98342, NM(492), SITE(145990)), Value((6035.0 + i_98404)), s2_98363}; call(G.hash_268, undefined, t234117, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t234116[] = {get(w_98342, NM(492), SITE(145989)), Value((6036.0 + i_98404)), s2_98363}; call(G.hash_268, undefined, t234116, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_98414 = ({ const Value t234118[] = {get(w_98342, NM(492), SITE(145991)), Value((6040.0 + i_98404)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234118, uint32_t(4)); });
if (((mow_98376 && (d_98409 > 3.2)) && less(({ const Value t234119[] = {get(w_98342, NM(492), SITE(145992)), Value((6045.0 + i_98404)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234119, uint32_t(4)); }), Value(0.72), 0))) {
continue;
}
(void)({ double t234127 = i_98404; Value t234128 = ({ const Value t234120 = self; ({ const Value t234121[] = {Value(kind3_98413), Value(double(i32(double(i32((num(tone3_98414) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234120, NM(1184), SITE(145993), t234121, uint32_t(2)); }); }); f16476(Value(d_98409), t234127, t234128, Value(T6_98412), ({ const Value t234122 = sc_98336; ({ const Value t234123[] = {({ const Value t234124[] = {({ const Value t234125[] = {((mow_98376 && (d_98409 < 3.2)) ? ({ const Value t234126[] = {leaf4_98374, listed({Value(158.0), Value(152.0), Value(84.0)}), Value((0.18 * warm16_98349))}; call(G.mixc10_4470, undefined, t234126, uint32_t(3)); }) : leaf4_98374), g0_98373, Value((0.22 + (0.25 * num(tone3_98414))))}; call(G.mixc10_4470, undefined, t234125, uint32_t(3)); }), (less(tone3_98414, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_98414, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc10_4470, undefined, t234124, uint32_t(3)); }), Value(0.7)}; invoke(t234122, NM(584), SITE(145994), t234123, uint32_t(2)); }); }), 1.0, w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
} }
}
if ((((((!arid_98369 && !bald_98370) && (warm16_98349 > 0.3)) && less(autumn2_98350, Value(0.7), 0)) && less(get(sc_98336, NM(613), SITE(145995)), Value(0.1), 0)) && ({ Value t234133 = ({ const Value t234129[] = {get(w_98342, NM(492), SITE(145996)), Value(6050.0), s2_98363, side8_98361}; call(G.hash_268, undefined, t234129, uint32_t(4)); }); less(t234133, Value(({ double t234132 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t234130[] = {get(w_98342, NM(492), SITE(145997)), add(Value(6051.0), side8_98361), Value((num(s2_98363) / 60.0))}; call(G.noise_269, undefined, t234130, uint32_t(3)); }))))); (t234132 * num(({ const Value t234131 = get(R6_98368, NM(1410), SITE(145998)); !t234131.none() ? t234131 : Value(1.0); }))); })), 0); }))) {
(void)({ double t234142 = (0.4 + (7.0 * num(({ const Value t234134[] = {get(w_98342, NM(492), SITE(145999)), Value(6052.0), s2_98363, side8_98361}; call(G.hash_268, undefined, t234134, uint32_t(4)); })))); Value t234143 = ({ const Value t234135 = self; ({ const Value t234136[] = {Value(double(i32(num(s2_98363)) & i32(3.0)))}; invoke(t234135, NM(2923), SITE(146000), t234136, uint32_t(1)); }); }); double t234144 = (0.3 + (0.25 * num(({ const Value t234137[] = {get(w_98342, NM(492), SITE(146001)), Value(6053.0), s2_98363, side8_98361}; call(G.hash_268, undefined, t234137, uint32_t(4)); })))); f16476(Value(t234142), 8.0, t234143, Value(t234144), ({ Value t234141 = G.BLOOM2_4471; element(t234141, double(i32(num(({ double t234140 = ((num(({ const Value t234138[] = {get(w_98342, NM(492), SITE(146002)), Value(728.0), Value((num(s2_98363) / 90.0))}; call(G.noise_269, undefined, t234138, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t234140), ({ const Value t234139[] = {get(w_98342, NM(492), SITE(146003)), Value(6054.0), s2_98363}; call(G.hash_268, undefined, t234139, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
if (((arid_98369 && (warm16_98349 > 0.3)) && less(({ const Value t234145[] = {get(w_98342, NM(492), SITE(146004)), Value(6055.0), s2_98363, side8_98361}; call(G.hash_268, undefined, t234145, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t234150 = (1.0 + (8.0 * num(({ const Value t234146[] = {get(w_98342, NM(492), SITE(146005)), Value(6052.0), s2_98363, side8_98361}; call(G.hash_268, undefined, t234146, uint32_t(4)); })))); Value t234151 = ({ const Value t234147 = self; ({ const Value t234148[] = {Value(double(i32(num(s2_98363)) & i32(3.0)))}; invoke(t234147, NM(2923), SITE(146006), t234148, uint32_t(1)); }); }); f16476(Value(t234150), 8.0, t234151, Value(0.25), ({ Value t234149 = G.DESERT_4472; element(t234149, double(i32(num(s2_98363)) & i32(1.0))); }), 0.9, w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
{ double i_98415 = 0.0; double n3_98416 = (stony_98371 ? 2.0 : 1.0);
for (; (i_98415 < n3_98416); (i_98415 = (i_98415 + 1.0))) {
{
Value r4_98417 = ({ const Value t234153[] = {get(w_98342, NM(492), SITE(146007)), Value((6060.0 + i_98415)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234153, uint32_t(4)); });
if (less(r4_98417, Value((stony_98371 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_98418 = ({ const Value t234154[] = {get(w_98342, NM(492), SITE(146008)), Value((6061.0 + i_98415)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234154, uint32_t(4)); }); double h4_98419 = (0.035 + ((stony_98371 ? 0.3 : 0.12) * Jpow(num(u_98418), 4.0)));
(void)({ double t234161 = ((0.15 + (12.0 * Jpow(num(({ const Value t234155[] = {get(w_98342, NM(492), SITE(146009)), Value((6062.0 + i_98415)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234155, uint32_t(4)); })), 1.7))) + (h4_98419 * 2.0)); double t234162 = (10.0 + i_98415); Value t234163 = ({ const Value t234156 = self; ({ const Value t234157[] = {Value(double(i32(double(i32((num(u_98418) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t234156, NM(1108), SITE(146010), t234157, uint32_t(1)); }); }); f16476(Value(t234161), t234162, t234163, Value(h4_98419), ({ const Value t234158 = sc_98336; ({ const Value t234159[] = {({ const Value t234160[] = {rock3_98375, g0_98373, Value((0.3 + (0.2 * num(r4_98417))))}; call(G.mixc10_4470, undefined, t234160, uint32_t(3)); }), Value(0.85)}; invoke(t234158, NM(584), SITE(146011), t234159, uint32_t(2)); }); }), 0.0, w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
} }
if (truthy(get(R6_98368, NM(450), SITE(146012)))) {
{ double i_98420 = 0.0;
for (; ({ double t234165 = i_98420; less(Value(t234165), lengthOf(get(R6_98368, NM(450), SITE(146013)), SITE(146014)), 0); }); (i_98420 = (i_98420 + 1.0))) {
{
const Value t234167 = listOf(({ Value t234166 = get(R6_98368, NM(450), SITE(146015)); element(t234166, i_98420); })); Value name_98421 = element(t234167, 0.0); Value lo_98422 = element(t234167, 1.0); Value hi_98423 = element(t234167, 2.0); Value share9_98424 = element(t234167, 3.0); Value col_98425 = element(t234167, 4.0);
if (equal(name_98421, TX(542))) {
continue;
}
Value r4_98426 = ({ const Value t234168[] = {get(w_98342, NM(492), SITE(146016)), Value((6070.0 + i_98420)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234168, uint32_t(4)); });
if (less(r4_98426, Value(({ double t234171 = (num(share9_98424) * 0.42); (t234171 * (0.65 + (1.3 * num(({ const Value t234169[] = {get(w_98342, NM(492), SITE(146017)), Value(758.0), Value(({ double t234170 = (num(s2_98363) / 9.0); (t234170 + (i_98420 * 3.3)); }))}; call(G.noise_269, undefined, t234169, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_98427 = ({ const Value t234172[] = {get(w_98342, NM(492), SITE(146018)), Value((6080.0 + i_98420)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234172, uint32_t(4)); }); Value h4_98428 = ({ const Value t234173[] = {lo_98422, hi_98423, ({ const Value t234174[] = {get(w_98342, NM(492), SITE(146019)), Value((6081.0 + i_98420)), s2_98363, side8_98361}; call(G.hash_268, undefined, t234174, uint32_t(4)); })}; call(G.mix3_265, undefined, t234173, uint32_t(3)); });
if (truthy(({ const Value t234178 = ({ const Value t234175 = rice3_98382; truthy(t234175) ? t234175 : Value(sownto_98384); }); !truthy(t234178) ? t234178 : Value(({ Value t234177 = ({ Value t234176 = add(Value(1.3), h4_98428); add(t234176, Value((15.0 * Jpow(num(u_98427), 1.3)))); }); less(t234177, Value((truthy(rice3_98382) ? 4.4 : 5.8)), 1); })); }))) {
continue;
}
(void)({ Value t234189 = ({ Value t234179 = add(Value(1.3), h4_98428); add(t234179, Value((15.0 * Jpow(num(u_98427), 1.3)))); }); double t234190 = (14.0 + i_98420); Value t234191 = ({ const Value t234180 = self; ({ const Value t234181[] = {K2_98346, name_98421, Value(double(i32(double(i32((num(r4_98426) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t234180, NM(3431), SITE(146020), t234181, uint32_t(3)); }); }); Value t234192 = ({ const Value t234182 = sc_98336; ({ const Value t234183[] = {({ const Value t234186 = ({ const Value t234185 = ({ const Value t234184 = f16469(col_98425, sc_98336); truthy(t234184) ? t234184 : element(LEAFS2_98348, name_98421); }); truthy(t234185) ? t234185 : get(LEAFS2_98348, NM(1105), SITE(146021)); }); truthy(t234186) ? t234186 : leaf4_98374; }), Value(0.8)}; invoke(t234182, NM(584), SITE(146022), t234183, uint32_t(2)); }); }); f16476(t234189, t234190, t234191, h4_98428, t234192, (truthy(({ const Value t234187 = regex(TX(13881), ""); ({ const Value t234188[] = {name_98421}; invoke(t234187, NM(72), SITE(146023), t234188, uint32_t(1)); }); })) ? 0.0 : 0.6), w_98342, s2_98363, side8_98361, all6_98352, bay4_98379, cut3_98378, sc_98336, out10_98337, p_98377); });
}
} }
}
}
} }
}
(void)({ const Value t234193 = all6_98352; ({ const Value t234194[] = {Value(function(w16478, "", 2, {}, 2))}; invoke(t234193, NM(78), SITE(146024), t234194, uint32_t(1)); }); });
for (Walk t234195(all6_98352); t234195.next();) { const Value t234196 = listOf(t234195.now()); Value s2_98431 = element(t234196, 0.0); Value e_98432 = element(t234196, 2.0); Value q2_98433 = element(t234196, 3.0); Value h4_98434 = element(t234196, 4.0); Value col_98435 = element(t234196, 5.0); Value sway2_98436 = element(t234196, 6.0); Value fl_98437 = element(t234196, 7.0);
{
Value c2_98438 = ({ const Value t234197 = self; ({ const Value t234198[] = {sc_98336, s2_98431}; invoke(t234197, NM(370), SITE(146025), t234198, uint32_t(2)); }); });
(void)({ const Value t234199 = self; ({ const Value t234200[] = {element(e_98432, 0.0), element(e_98432, 1.0), element(e_98432, 2.0), element(c2_98438, 0.0), element(c2_98438, 1.0), q2_98433, h4_98434, col_98435, sway2_98436, fl_98437}; invoke(t234199, NM(716), SITE(146026), t234200, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1472), SITE(146027)))) {
{
(void)({ const bool t234201 = false; set(self, NM(1472), Value(t234201), SITE(146028)); t234201; });
(void)({ const Value t234202 = get(self, NM(522), SITE(146029)); ({ const Value t234203[] = {get(self, NM(1438), SITE(146030))}; invoke(t234202, NM(3397), SITE(146031), t234203, uint32_t(1)); }); });
}
}
(void)({ const Value t234208 = (truthy(get(self, NM(126), SITE(146038))) ? ({ const Value t234204 = get(self, NM(522), SITE(146032)); ({ const Value t234205[] = {TX(85), ({ const Value t234207 = ({ const Value t234206[] = {get(self, NM(129), SITE(146033)), Value(0.0), Value((num(get(self, NM(126), SITE(146034))) * 24.0))}; construct(global(NM(77), SITE(146035)), t234206, uint32_t(3)); }); invoke(t234207, NM(74), SITE(146036), nullptr, uint32_t(0)); })}; invoke(t234204, NM(1890), SITE(146037), t234205, uint32_t(2)); }); }) : null); set(out10_98337, NM(1049), t234208, SITE(146039)); t234208; });
return undefined;
}
// mixc11 135986
Value w16482(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98446 = c[0]; Value b_98447 = c[1]; Value t_98448 = c[2]; 
return listed({({ const Value t234245[] = {element(a2_98446, 0.0), element(b_98447, 0.0), t_98448}; call(G.mix3_265, undefined, t234245, uint32_t(3)); }), ({ const Value t234246[] = {element(a2_98446, 1.0), element(b_98447, 1.0), t_98448}; call(G.mix3_265, undefined, t234246, uint32_t(3)); }), ({ const Value t234247[] = {element(a2_98446, 2.0), element(b_98447, 2.0), t_98448}; call(G.mix3_265, undefined, t234247, uint32_t(3)); })});
}
// o 136388
Value w16570(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_98882 = c.fn->held_()[0]; const Value z_98883 = c.fn->held_()[1];  Value q2_98903 = c[0]; 
return ({ const Value t234989 = self; ({ const Value t234990[] = {side8_98882, q2_98903, z_98883}; invoke(t234989, NM(677), SITE(146512), t234990, uint32_t(3)); }); });
}
// molten 136702
Value w16660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99353 = c[0]; Value h4_99354 = c[1]; Value Q6_99355 = c[2]; Value l_99356 = c[3]; const Value t235566 = c[4]; needObject(t235566); Value z_99357 = get(t235566, NM(493), SITE(146864)); 
const Value t235567 = k_99353; needObject(t235567); Value F6_99358 = get(t235567, NM(586), SITE(146865)); Value pt_99359 = get(t235567, NM(3439), SITE(146866)); Value band7_99360 = get(t235567, NM(417), SITE(146867)); Value o_99361 = Value(function(w16661, "o", 1, {Q6_99355, z_99357, self}, 2)); Value m3_99362 = ({ const Value t235568 = l_99356; ({ const Value t235569[] = {Value(function(w16662, "", 1, {h4_99354}, 2))}; invoke(t235568, NM(70), SITE(146868), t235569, uint32_t(1)); }); });
if (less(lengthOf(m3_99362, SITE(146869)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235570[] = {m3_99362, Value(function(w16663, "", 1, {o_99361}, 2)), Value(0.1), Value(function(w16664, "", 1, {o_99361}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99360, undefined, t235570, uint32_t(7)); });
(void)({ const Value t235571[] = {m3_99362, Value(function(w16665, "", 1, {o_99361}, 2)), Value(0.16), Value(function(w16666, "", 1, {o_99361}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99360, undefined, t235571, uint32_t(7)); });
for (Walk t235572(listed({Value((-3.6)), Value(3.6)})); t235572.next();) { Value e_99369 = t235572.now();
{
(void)({ const Value t235573[] = {m3_99362, Value(function(w16667, "", 1, {o_99361, e_99369}, 2)), Value((-0.3)), Value(function(w16668, "", 1, {o_99361, e_99369}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3444), SITE(146870))}; call(band7_99360, undefined, t235573, uint32_t(7)); });
(void)({ const Value t235574[] = {m3_99362, Value(function(w16669, "", 1, {o_99361, e_99369}, 2)), Value(0.9), Value(function(w16670, "", 1, {o_99361, e_99369}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3444), SITE(146871))}; call(band7_99360, undefined, t235574, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(146872)))) {
{ double i_99374 = 0.0;
for (; ({ double t235576 = (i_99374 + 1.0); less(Value(t235576), lengthOf(m3_99362, SITE(146873)), 0); }); (i_99374 = (i_99374 + 1.0))) {
{
Value f3_99375 = ({ const Value t235577[] = {element(m3_99362, i_99374)}; call(F6_99358, undefined, t235577, uint32_t(1)); }); Value g_99376 = ({ const Value t235578[] = {element(m3_99362, (i_99374 + 1.0))}; call(F6_99358, undefined, t235578, uint32_t(1)); });
(void)({ const Value t235579 = self; ({ const Value t235580[] = {({ const Value t235581[] = {f3_99375, ({ const Value t235582[] = {f3_99375}; call(o_99361, undefined, t235582, uint32_t(1)); }), Value(0.0)}; call(pt_99359, undefined, t235581, uint32_t(3)); }), ({ const Value t235583[] = {g_99376, ({ const Value t235584[] = {g_99376}; call(o_99361, undefined, t235584, uint32_t(1)); }), Value(0.0)}; call(pt_99359, undefined, t235583, uint32_t(3)); }), ({ const Value t235585[] = {g_99376, ({ const Value t235586[] = {g_99376}; call(o_99361, undefined, t235586, uint32_t(1)); }), Value(26.0)}; call(pt_99359, undefined, t235585, uint32_t(3)); }), ({ const Value t235587[] = {f3_99375, ({ const Value t235588[] = {f3_99375}; call(o_99361, undefined, t235588, uint32_t(1)); }), Value(26.0)}; call(pt_99359, undefined, t235587, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235579, NM(1052), SITE(146874), t235580, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 136736
Value w16678(const Call& c) { (void)c;   const Value o_99412 = c.fn->held_()[0];  Value f3_99414 = c[0]; 
return Value((num(({ const Value t235625[] = {f3_99414}; call(o_99412, undefined, t235625, uint32_t(1)); })) - 0.8));
}
// pools 136752
Value w16688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99438 = c[0]; Value h4_99439 = c[1]; Value Q6_99440 = c[2]; Value l_99441 = c[3]; const Value t235655 = c[4]; needObject(t235655); Value z_99442 = get(t235655, NM(493), SITE(146925)); Value a2_99443 = c[5]; Value b_99444 = c[6]; 
double G23_99445 = 90.0; const Value t235656 = k_99438; needObject(t235656); Value L5_99446 = get(t235656, NM(207), SITE(146926)); Value F6_99447 = get(t235656, NM(586), SITE(146927)); Value pt_99448 = get(t235656, NM(3439), SITE(146928)); Value x02_99449 = (less(get(Q6_99440, NM(271), SITE(146931)), Value(0.0), 0) ? a2_99443 : Value((num(({ Value t235657 = get(h4_99439, NM(60), SITE(146929)); add(t235657, get(h4_99439, NM(129), SITE(146930))); })) - num(b_99444)))); Value x12_99450 = (less(get(Q6_99440, NM(271), SITE(146934)), Value(0.0), 0) ? b_99444 : Value((num(({ Value t235658 = get(h4_99439, NM(60), SITE(146932)); add(t235658, get(h4_99439, NM(129), SITE(146933))); })) - num(a2_99443))));
{ double i_99451 = std::floor((num(x02_99449) / G23_99445));
for (; ({ double t235660 = i_99451; (t235660 <= std::ceil((num(x12_99450) / G23_99445))); }); (i_99451 = (i_99451 + 1.0))) {
{
if (less(({ const Value t235661[] = {get(Q6_99440, NM(492), SITE(146935)), Value(7660.0), Value(i_99451)}; call(G.hash_268, undefined, t235661, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99452 = ((i_99451 + 0.5) * G23_99445); double wd_99453 = (16.0 + (12.0 * num(({ const Value t235662[] = {get(Q6_99440, NM(492), SITE(146936)), Value(7661.0), Value(i_99451)}; call(G.hash_268, undefined, t235662, uint32_t(3)); }))));
if ((((less(Value(X_99452), x02_99449, 0) || less(Value(X_99452), x12_99450, 3)) || less(Value((X_99452 - wd_99453)), ({ const Value t235663 = Q6_99440; ({ const Value t235664[] = {z_99442}; invoke(t235663, NM(60), SITE(146937), t235664, uint32_t(1)); }); }), 0)) || less(Value((X_99452 + wd_99453)), ({ const Value t235665 = Q6_99440; ({ const Value t235666[] = {z_99442}; invoke(t235665, NM(129), SITE(146938), t235666, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99454 = ({ Value t235667 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235667, Jmod(std::fabs(i_99451), 3.0)); }); Value s2_99455 = ({ const Value t235668 = Q6_99440; ({ const Value t235669[] = {Value(X_99452)}; invoke(t235668, NM(103), SITE(146939), t235669, uint32_t(1)); }); }); Value f3_99456 = ({ const Value t235670[] = {s2_99455}; call(F6_99447, undefined, t235670, uint32_t(1)); }); Value o_99457 = ({ const Value t235671 = self; ({ const Value t235672[] = {get(Q6_99440, NM(271), SITE(146940)), f3_99456, z_99442}; invoke(t235671, NM(677), SITE(146941), t235672, uint32_t(3)); }); }); Value c2_99459 = f16689(Value(0.0), 0.0, (-0.22), pt_99448, f3_99456, o_99457);
{ double e_99465 = 0.0;
for (; (e_99465 < 18.0); (e_99465 = (e_99465 + 1.0))) {
{
double p_99466 = ((e_99465 / 18.0) * 6.2832); double q2_99467 = (((e_99465 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235674 = L5_99446; ({ const Value t235675[] = {c2_99459, f16689(Value(p_99466), wd_99453, (-0.22), pt_99448, f3_99456, o_99457), f16689(Value(q2_99467), wd_99453, (-0.22), pt_99448, f3_99456, o_99457), c2_99459, ({ const Value t235676[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99454, Value(0.42)}; call(G.mixc11_4476, undefined, t235676, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235677[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99454, Value(0.3)}; call(G.mixc11_4476, undefined, t235677, uint32_t(3)); })}; invoke(t235674, NM(1069), SITE(146942), t235675, uint32_t(11)); }); });
(void)({ const Value t235678 = L5_99446; ({ const Value t235679[] = {f16689(Value(p_99466), wd_99453, (-0.2), pt_99448, f3_99456, o_99457), f16689(Value(q2_99467), wd_99453, (-0.2), pt_99448, f3_99456, o_99457), f16689(Value(q2_99467), (wd_99453 + 0.8), (-0.1), pt_99448, f3_99456, o_99457), f16689(Value(p_99466), (wd_99453 + 0.8), (-0.1), pt_99448, f3_99456, o_99457), ({ const Value t235680[] = {col_99454, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4476, undefined, t235680, uint32_t(3)); }), Value(2.0)}; invoke(t235678, NM(1069), SITE(146943), t235679, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(146944)))) {
for (Walk t235681(listed({Value(0.0), Value(1.57)})); t235681.next();) { Value e_99468 = t235681.now();
(void)({ const Value t235682 = self; ({ const Value t235683[] = {f16689(e_99468, wd_99453, 0.0, pt_99448, f3_99456, o_99457), f16689(add(e_99468, Value(3.1416)), wd_99453, 0.0, pt_99448, f3_99456, o_99457), f16689(add(e_99468, Value(3.1416)), (wd_99453 * 0.8), 9.0, pt_99448, f3_99456, o_99457), f16689(e_99468, (wd_99453 * 0.8), 9.0, pt_99448, f3_99456, o_99457), col_99454, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235682, NM(1052), SITE(146945), t235683, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// Y 137028
Value f16726(double y_99664, double h4_99644, double q2_99641, Value d_99638) { 
return add(Value(((h4_99644 - y_99664) / q2_99641)), get(d_99638, NM(319), SITE(147297)));
}
// make4 137462
Value w16772(const Call& c) { (void)c;     Value q2_99910 = c[0]; Value roof6_99911 = c[1]; Value how_99912 = c[2]; 
return made(SHAPE(2298), {get(q2_99910, NM(1874), SITE(147572)), get(q2_99910, NM(124), SITE(147573)), get(q2_99910, NM(321), SITE(147574)), get(q2_99910, NM(322), SITE(147575)), get(q2_99910, NM(368), SITE(147576)), get(q2_99910, NM(369), SITE(147577)), get(q2_99910, NM(4), SITE(147578)), get(q2_99910, NM(140), SITE(147579)), get(q2_99910, NM(186), SITE(147580)), get(q2_99910, NM(846), SITE(147581)), get(q2_99910, NM(204), SITE(147582)), get(q2_99910, NM(13), SITE(147583)), get(q2_99910, NM(433), SITE(147584)), get(q2_99910, NM(15), SITE(147585)), get(q2_99910, NM(570), SITE(147586)), get(q2_99910, NM(126), SITE(147587)), ({ const Value t236347 = roof6_99911; truthy(t236347) ? t236347 : null; }), how_99912, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// hintOf 138338
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value what_100031 = c[0]; 
return ({ const Value t236575 = element(G.HINT_4312, what_100031); truthy(t236575) ? t236575 : Value(object()); });
}
// ditch 140785
Value w16903(const Call& c) { (void)c;     Value w_100314 = c[0]; Value X_100315 = c[1]; 
return Value(((equal(get(get(w_100314, NM(104), SITE(148224)), NM(80), SITE(148225)), TX(47)) && !truthy(get(w_100314, NM(482), SITE(148226)))) && (less(({ const Value t237258 = w_100314; ({ const Value t237259[] = {X_100315, Value(function(w16904, "", 1, {}, 2))}; invoke(t237258, NM(267), SITE(148227), t237259, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t237260 = w_100314; ({ const Value t237261[] = {X_100315, Value(function(w16905, "", 1, {}, 2))}; invoke(t237260, NM(267), SITE(148228), t237261, uint32_t(2)); }); }), Value(0.6), 1))));
}
// o 141980
double f17076(Value q2_101208, Value e_101206) { 
return (num(e_101206) * num(add((less(e_101206, Value(0.0), 0) ? get(q2_101208, NM(1070), SITE(149862)) : get(q2_101208, NM(1788), SITE(149863))), Value(0.5))));
}
// post 142160
Value w17106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101323 = c[0]; Value p_101324 = c[1]; Value at19_101325 = c[2]; Value o_101326 = c[3]; Value w_101327 = c[4]; Box* h4_101328 = box(c[5]); Value d_101329 = c[6]; Value col_101330 = c[7]; Value t239430 = c[8]; if (t239430.undef()) t239430 = Value(0.0); Value up6_101331 = t239430; Value t239431 = c[9]; if (t239431.undef()) t239431 = Value(3.0); Value kind3_101332 = t239431; 
if (less(up6_101331, Value(0.0), 2)) {
{
double u_101341 = ({ Value t239434 = up6_101331; Jmin(Jmin(num(t239434), (-0.3)), (num(({ const Value t239432 = self; ({ const Value t239433[] = {p_101324, o_101326}; invoke(t239432, NM(1934), SITE(150110), t239433, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101328->v = ({ Value t239435 = h4_101328->v; add(t239435, Value((num(up6_101331) - u_101341))); }));
(void)(up6_101331 = Value(u_101341));
}
}
Value y_101333 = ({ Value t239436 = get(p_101324, NM(542), SITE(150111)); add(t239436, up6_101331); }); Value a2_101334 = ({ const Value t239437[] = {p_101324, Value((num(o_101326) - (num(w_101327) / 2.0))), y_101333}; call(at19_101325, undefined, t239437, uint32_t(3)); }); Value b_101335 = ({ const Value t239438[] = {p_101324, add(o_101326, Value((num(w_101327) / 2.0))), y_101333}; call(at19_101325, undefined, t239438, uint32_t(3)); }); double dx_101336 = (num(get(p_101324, NM(126), SITE(150112))) * num(d_101329)); double dz_101337 = ((-num(get(p_101324, NM(186), SITE(150113)))) * num(d_101329));
(void)({ const Value t239439 = L5_101323; ({ const Value t239440[] = {a2_101334, b_101335, f17107(b_101335, h4_101328), f17107(a2_101334, h4_101328), f17109(col_101330, (equal(kind3_101332, Value(2.0)) ? 1.0 : 0.86)), kind3_101332}; invoke(t239439, NM(1069), SITE(150114), t239440, uint32_t(6)); }); });
if (less(o_101326, Value(0.0), 1)) {
(void)({ const Value t239441 = L5_101323; ({ const Value t239442[] = {f17108(a2_101334, dx_101336, dz_101337), a2_101334, f17107(a2_101334, h4_101328), f17107(f17108(a2_101334, dx_101336, dz_101337), h4_101328), f17109(col_101330, (equal(kind3_101332, Value(2.0)) ? 1.0 : 0.72)), kind3_101332}; invoke(t239441, NM(1069), SITE(150115), t239442, uint32_t(6)); }); });
} else {
(void)({ const Value t239443 = L5_101323; ({ const Value t239444[] = {b_101335, f17108(b_101335, dx_101336, dz_101337), f17107(f17108(b_101335, dx_101336, dz_101337), h4_101328), f17107(b_101335, h4_101328), f17109(col_101330, (equal(kind3_101332, Value(2.0)) ? 1.0 : 0.72)), kind3_101332}; invoke(t239443, NM(1069), SITE(150116), t239444, uint32_t(6)); }); });
}
(void)({ const Value t239445 = L5_101323; ({ const Value t239446[] = {f17107(a2_101334, h4_101328), f17107(b_101335, h4_101328), f17107(f17108(b_101335, dx_101336, dz_101337), h4_101328), f17107(f17108(a2_101334, dx_101336, dz_101337), h4_101328), f17109(col_101330, 1.06), kind3_101332}; invoke(t239445, NM(1069), SITE(150117), t239446, uint32_t(6)); }); });
if (less(up6_101331, Value(0.0), 1)) {
(void)({ const Value t239447 = L5_101323; ({ const Value t239448[] = {f17108(a2_101334, dx_101336, dz_101337), f17108(b_101335, dx_101336, dz_101337), b_101335, a2_101334, f17109(col_101330, 0.5), kind3_101332}; invoke(t239447, NM(1069), SITE(150118), t239448, uint32_t(6)); }); });
}
return undefined;
}
// function 142795
Value w17217(const Call& c) { (void)c;   const Value st6_101922 = c.fn->held_()[0];  Value K2_101981 = c[0]; 
return ({ const Value t240982 = get(get(st6_101922, NM(4), SITE(151640)), NM(104), SITE(151641)); ({ const Value t240983[] = {K2_101981}; invoke(t240982, NM(1503), SITE(151642), t240983, uint32_t(1)); }); });
}
// function 142834
Value w17220(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0]; const bool sight_101943 = truthy(c.fn->held_()[1]); const Value q2_101938 = c.fn->held_()[2]; const Value ground8_101941 = c.fn->held_()[3]; const Value Q6_101942 = c.fn->held_()[4];  Value K2_102009 = c[0]; 
if (!truthy(get(i_101912, NM(212), SITE(151649)))) {
{
if (sight_101943) { (void)({ const Value t240986 = K2_102009; ({ const Value t240987[] = {q2_101938}; invoke(t240986, NM(1147), SITE(151650), t240987, uint32_t(1)); }); });
 } else { if (truthy(get(i_101912, NM(3517), SITE(151651)))) { (void)({ const Value t240988 = K2_102009; ({ const Value t240989[] = {q2_101938}; invoke(t240988, NM(1602), SITE(151652), t240989, uint32_t(1)); }); });
 } else { (void)({ const Value t240990 = K2_102009; ({ const Value t240991[] = {q2_101938}; invoke(t240990, NM(1485), SITE(151653), t240991, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t240992 = ground8_101941; set(get(K2_102009, NM(104), SITE(151654)), NM(702), t240992, SITE(151655)); t240992; });
{ Finally fin_240993([&] {
(void)({ Value t240995 = get(K2_102009, NM(104), SITE(151656)); ({ const Value t240994 = ({ 0.0; undefined; }); set(t240995, NM(702), t240994, SITE(151657)); t240994; }); });
});
{
if (sight_101943) { (void)({ const Value t240996 = K2_102009; ({ const Value t240997[] = {q2_101938}; invoke(t240996, NM(1147), SITE(151658), t240997, uint32_t(1)); }); });
 } else { if (truthy(get(i_101912, NM(3517), SITE(151659)))) { (void)({ const Value t240998 = K2_102009; ({ const Value t240999[] = {Q6_101942}; invoke(t240998, NM(1602), SITE(151660), t240999, uint32_t(1)); }); });
 } else { (void)({ const Value t241000 = K2_102009; ({ const Value t241001[] = {Q6_101942}; invoke(t241000, NM(1485), SITE(151661), t241001, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// place 143251
Value w17270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102456 = c[0]; 
Value g_102457 = ({ const Value t241625 = get(self, NM(3400), SITE(152274)); ({ const Value t241626[] = {i_102456, Value(4.6)}; invoke(t241625, NM(1618), SITE(152275), t241626, uint32_t(2)); }); }); Value d_102458 = ({ Value t241627 = G.OVER3_4712; element(t241627, get(g_102457, NM(478), SITE(152276))); });
if (equal(d_102458, ({ 0.0; undefined; }))) {
return g_102457;
}
Value w_102459 = get(get(self, NM(268), SITE(152277)), NM(4), SITE(152278)); const Value t241630 = listOf(({ const Value t241628 = w_102459; ({ const Value t241629[] = {get(g_102457, NM(103), SITE(152279))}; invoke(t241628, NM(684), SITE(152280), t241629, uint32_t(1)); }); })); Value a2_102460 = element(t241630, 0.0); Value b_102461 = element(t241630, 1.0); Value R6_102462 = get(get(w_102459, NM(104), SITE(152281)), NM(675), SITE(152282));
if (!truthy(({ const Value t241631 = get(element(R6_102462, a2_102460), NM(701), SITE(152283)); truthy(t241631) ? t241631 : get(element(R6_102462, b_102461), NM(701), SITE(152284)); }))) {
return g_102457;
}
Value B14_102463 = ({ const Value t241632[] = {w_102459, get(g_102457, NM(103), SITE(152285))}; call(G.far3_1205, undefined, t241632, uint32_t(2)); }); Value r4_102464 = ({ const Value t241633[] = {get(g_102457, NM(492), SITE(152286)), Value(6.0), Value(0.0)}; call(G.hash_268, undefined, t241633, uint32_t(3)); }); Value z_102465 = (equal(get(g_102457, NM(478), SITE(152289)), TX(12363)) ? Value(Jmin(470.0, (num(B14_102463) * (0.5 + (0.14 * num(r4_102464)))))) : (equal(get(g_102457, NM(478), SITE(152288)), TX(12382)) ? ({ const Value t241634[] = {Value((150.0 + (230.0 * num(r4_102464)))), Value(150.0), Value(Jmax(150.0, (num(B14_102463) - 60.0)))}; call(G.clamp4_264, undefined, t241634, uint32_t(3)); }) : (equal(get(g_102457, NM(478), SITE(152287)), TX(12366)) ? Value(Jmax(300.0, num(add(B14_102463, Value(26.0))))) : add(B14_102463, d_102458))));
return (truthy(({ const bool t241637 = less(z_102465, Value(128.0), 0); t241637 ? Value(t241637) : ({ const Value t241636 = d_102458; !truthy(t241636) ? t241636 : Value(less(z_102465, Value(210.0), 0)); }); })) ? g_102457 : ({ Obj* t241635 = object(3); copyInto(t241635, g_102457); t241635->put(NM(493), z_102465); t241635->put(NM(1751), Value(1.0)); Value{t241635}; }));
}
// size 143478
Value w17284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102526 = c[0]; Value h4_102527 = c[1]; Value f3_102528 = c[2]; Value dpr2_102529 = c[3]; 
Value f1_102530 = ({ const Value t241925 = get(self, NM(481), SITE(152663)); truthy(t241925) ? t241925 : Value((less(w_102526, h4_102527, 1) ? (num(h4_102527) * 0.86) : (num(w_102526) * 0.76))); }); double wide4_102531 = Jmin(num(f3_102528), (num(f1_102530) * 0.85)); double up6_102532 = (((G.TOP9_4723 * num(h4_102527)) / wide4_102531) + 0.27); double half6_102533 = ({ double t241926 = std::atan(((num(w_102526) / 2.0) / wide4_102531)); (t241926 + G.EDGE5_4728); }); double B14_102534 = ((2.0 * half6_102533) * num(f1_102530)); double A3_102535 = ((up6_102532 + G.DOWN_4722) * num(f1_102530)); double q2_102536 = Jmin(Jmin(Jmin(num(dpr2_102529), 2.0), (2048.0 / B14_102534)), std::sqrt((2700000.0 / (A3_102535 * B14_102534)))); double W9_102537 = Jround((B14_102534 * q2_102536)); double H7_102538 = Jround((A3_102535 * q2_102536)); double F6_102539 = (num(f1_102530) * q2_102536);
if (truthy(({ const Value t241932 = ({ const Value t241931 = ({ const Value t241928 = ({ const Value t241927 = get(self, NM(997), SITE(152664)); !truthy(t241927) ? t241927 : Value((std::fabs((num(get(self, NM(997), SITE(152665))) - W9_102537)) < (W9_102537 * 0.1))); }); !truthy(t241928) ? t241928 : Value((std::fabs((num(get(self, NM(586), SITE(152666))) - F6_102539)) < (F6_102539 * 0.2))); }); !truthy(t241931) ? t241931 : Value((({ double t241930 = ({ Value t241929 = get(self, NM(542), SITE(152667)); (num(t241929) / num(get(self, NM(586), SITE(152668)))); }); (t241930 - G.DOWN_4722); }) > (up6_102532 - 0.1))); }); !truthy(t241932) ? t241932 : Value(less(get(self, NM(542), SITE(152669)), Value((H7_102538 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t241933 = W9_102537; set(self, NM(997), Value(t241933), SITE(152670)); t241933; });
(void)({ const double t241934 = H7_102538; set(self, NM(542), Value(t241934), SITE(152671)); t241934; });
(void)({ const double t241935 = F6_102539; set(self, NM(586), Value(t241935), SITE(152672)); t241935; });
(void)({ const bool t241936 = true; set(self, NM(3537), Value(t241936), SITE(152673)); t241936; });
return undefined;
}
// function 143798
Value w17313(const Call& c) { (void)c;     Value n3_102675 = c[0]; 
return Value(double(i32(num(n3_102675)) | i32(0.0)));
}
// add10 145217
Value w17358(const Call& c) { (void)c;     Value a2_102850 = c[0]; Value b_102851 = c[1]; Value t242744 = c[2]; if (t242744.undef()) t242744 = Value(1.0); Value k_102852 = t242744; 
return ({ const Value t242745 = a2_102850; ({ const Value t242746[] = {Value(function(w17359, "", 2, {b_102851, k_102852}, 2))}; invoke(t242745, NM(16), SITE(153394), t242746, uint32_t(1)); }); });
}
// P15 145352
Value f17404(double r4_103031, double w_103032, double dz_103033, Value D11_103028, Value X_103029, double y_103021, double z_103020) { Globals& G = *now_; 
Value v_103034 = ({ const Value t243030[] = {({ const Value t243031 = D11_103028; ({ const Value t243032[] = {Value(function(w17405, "", 1, {Value(r4_103031)}, 2))}; invoke(t243031, NM(16), SITE(153540), t243032, uint32_t(1)); }); }), X_103029, Value(w_103032)}; call(G.add10_4758, undefined, t243030, uint32_t(3)); });
return listed({element(v_103034, 0.0), add(Value(y_103021), element(v_103034, 1.0)), Value((z_103020 + dz_103033))});
}
// specOf 145497
Value w17422(const Call& c) { Globals& G = *now_; (void)c;     Value o_103097 = c[0]; Value land2_103098 = c[1]; 
return (truthy(get(o_103097, NM(1514), SITE(153592))) ? listed({glue({TX(72), get(o_103097, NM(152), SITE(153571)), TX(115), Value(Jmod(num(({ const Value t243102 = get(o_103097, NM(80), SITE(153572)); truthy(t243102) ? t243102 : Value(0.0); })), 60.0)), (truthy(get(o_103097, NM(680), SITE(153573))) ? TX(246) : TX(2)), (truthy(({ const Value t243103[] = {o_103097}; call(G.nobody_4772, undefined, t243103, uint32_t(1)); })) ? TX(6146) : TX(2))}), made(SHAPE(2370), {get(o_103097, NM(152), SITE(153574)), Value(Jmod(num(({ const Value t243104 = get(o_103097, NM(80), SITE(153575)); truthy(t243104) ? t243104 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_103097, NM(680), SITE(153576)))), ({ const Value t243105[] = {o_103097}; call(G.nobody_4772, undefined, t243105, uint32_t(1)); })})}) : listed({({ const Value t243120 = ({ Arr* t243106 = array(10); t243106->push(get(o_103097, NM(152), SITE(153577))); t243106->push(({ const Value t243107 = get(o_103097, NM(148), SITE(153578)); truthy(t243107) ? t243107 : TX(2); })); t243106->push(get(o_103097, NM(193), SITE(153579))); t243106->push(({ const Value t243108 = get(o_103097, NM(1145), SITE(153580)); truthy(t243108) ? t243108 : TX(2); })); t243106->push(({ const Value t243109 = get(o_103097, NM(813), SITE(153581)); truthy(t243109) ? t243109 : TX(2); })); t243106->push(({ const Value t243110 = get(o_103097, NM(417), SITE(153582)); truthy(t243110) ? t243110 : TX(2); })); t243106->push(({ const Value t243112 = ({ const Value t243111[] = {o_103097, land2_103098}; call(G.carries_4770, undefined, t243111, uint32_t(2)); }); truthy(t243112) ? t243112 : TX(2); })); spread(t243106, ({ const Value t243113 = global(NM(50), SITE(153583)); ({ const Value t243114[] = {({ const Value t243116 = ({ const Value t243115[] = {o_103097}; call(G.wears_4771, undefined, t243115, uint32_t(1)); }); truthy(t243116) ? t243116 : Value(object()); })}; invoke(t243113, NM(1415), SITE(153584), t243114, uint32_t(1)); }); })); t243106->push((truthy(({ const Value t243117[] = {o_103097}; call(G.nobody_4772, undefined, t243117, uint32_t(1)); })) ? TX(6146) : TX(2))); t243106->push(({ const Value t243119 = ({ const Value t243118[] = {land2_103098}; call(G.HAND3_4773, undefined, t243118, uint32_t(1)); }); truthy(t243119) ? t243119 : TX(2); })); Value{t243106}; }); ({ const Value t243121[] = {TX(254)}; invoke(t243120, NM(17), SITE(153585), t243121, uint32_t(1)); }); }), made(SHAPE(2371), {get(o_103097, NM(152), SITE(153586)), get(o_103097, NM(148), SITE(153587)), get(o_103097, NM(193), SITE(153588)), get(o_103097, NM(1145), SITE(153589)), get(o_103097, NM(813), SITE(153590)), get(o_103097, NM(417), SITE(153591)), land2_103098, ({ const Value t243123 = ({ const Value t243122[] = {o_103097, land2_103098}; call(G.carries_4770, undefined, t243122, uint32_t(2)); }); truthy(t243123) ? t243123 : ({ 0.0; undefined; }); }), ({ const Value t243124[] = {o_103097}; call(G.wears_4771, undefined, t243124, uint32_t(1)); }), ({ const Value t243125[] = {o_103097}; call(G.nobody_4772, undefined, t243125, uint32_t(1)); })})}));
}
// at 145809
Value w17459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103197 = c[0]; 
(void)({ const Value t243477 = q2_103197; set(self, NM(1290), t243477, SITE(154038)); t243477; });
if (truthy(get(q2_103197, NM(2664), SITE(154039)))) {
(void)({ const Value t243478 = get(q2_103197, NM(2664), SITE(154040)); set(self, NM(161), t243478, SITE(154041)); t243478; });
}
if (truthy(get(self, NM(152), SITE(154042)))) {
(void)({ const Value t243479 = get(self, NM(152), SITE(154043)); ({ const Value t243480[] = {made(SHAPE(336), {q2_103197})}; invoke(t243479, NM(2818), SITE(154044), t243480, uint32_t(1)); }); });
} else {
(void)({ const Value t243481 = get(self, NM(302), SITE(154045)); ({ const Value t243482[] = {q2_103197}; invoke(t243481, NM(81), SITE(154046), t243482, uint32_t(1)); }); });
}
return undefined;
}
// paint 147000
Value w17581(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_103903 = c.fn->held_()[0]; const Value K2_103896 = c.fn->held_()[1]; const Value a2_103916 = c.fn->held_()[2]; const Value dir_103947 = c.fn->held_()[3]; const Value air_103943 = c.fn->held_()[4]; const Value walk6_103939 = c.fn->held_()[5]; const Value pose4_103940 = c.fn->held_()[6]; const Value q2_103915 = c.fn->held_()[7]; const Value lay5_103927 = c.fn->held_()[8];   
return ({ const Value t245293 = life_103903; ({ const Value t245294[] = {K2_103896, ({ const Value t245295 = global(NM(50), SITE(155554)); ({ const Value t245296[] = {({ const Value t245297 = global(NM(50), SITE(155555)); ({ const Value t245298[] = {({ const Value t245299 = global(NM(50), SITE(155556)); ({ const Value t245300[] = {a2_103916}; invoke(t245299, NM(543), SITE(155557), t245300, uint32_t(1)); }); })}; invoke(t245297, NM(1613), SITE(155558), t245298, uint32_t(1)); }); }), a2_103916, made(SHAPE(2397), {dir_103947, (truthy(air_103943) ? ({ 0.0; undefined; }) : walk6_103939), pose4_103940, ({ const Value t245301 = self; ({ const Value t245302[] = {get(q2_103915, NM(7), SITE(155559)), lay5_103927}; invoke(t245301, NM(563), SITE(155560), t245302, uint32_t(2)); }); })}), (truthy(air_103943) ? made(SHAPE(2398), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t245295, NM(55), SITE(155561), t245296, uint32_t(4)); }); })}; invoke(t245293, NM(660), SITE(155562), t245294, uint32_t(2)); }); });
}
// constructor 147845
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245732 = Value(array()); set(self, NM(117), t245732, SITE(155914)); t245732; });
(void)({ const Value t245733 = null; set(self, NM(1062), t245733, SITE(155915)); t245733; });
(void)({ const double t245734 = 0.0; set(self, NM(374), Value(t245734), SITE(155916)); t245734; });
(void)({ const double t245735 = 0.0; set(self, NM(849), Value(t245735), SITE(155917)); t245735; });
(void)({ const Value t245736 = null; set(self, NM(296), t245736, SITE(155918)); t245736; });
(void)({ const double t245737 = 0.0; set(self, NM(171), Value(t245737), SITE(155919)); t245737; });
(void)({ const double t245738 = 0.0; set(self, NM(791), Value(t245738), SITE(155920)); t245738; });
(void)({ const double t245739 = 0.0; set(self, NM(271), Value(t245739), SITE(155921)); t245739; });
(void)({ const double t245742 = ({ const double t245741 = ({ const double t245740 = 0.0; set(self, NM(619), Value(t245740), SITE(155922)); t245740; }); set(self, NM(1058), Value(t245741), SITE(155923)); t245741; }); set(self, NM(3022), Value(t245742), SITE(155924)); t245742; });
(void)({ const double t245744 = ({ const double t245743 = 0.0; set(self, NM(3618), Value(t245743), SITE(155925)); t245743; }); set(self, NM(3619), Value(t245744), SITE(155926)); t245744; });
(void)({ const Value t245745 = G.LEVEL7_4900; set(self, NM(3193), t245745, SITE(155927)); t245745; });
return self;
}
// function 148021
Value w17630(const Call& c) { (void)c;     Value q2_104220 = c[0]; 
return Value((equal(element(q2_104220, 0.0), TX(2052)) && !truthy(get(element(q2_104220, 3.0), NM(296), SITE(156396)))));
}
// constructor 148791
Value w17686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_104537 = c[0]; Value opt_104538 = c[1]; 
(void)({ const Value t246873 = ({ const Value t246872[] = {world_104537}; call(G.leftHand_4169, undefined, t246872, uint32_t(1)); }); set(self, NM(12), t246873, SITE(156943)); t246873; });
(void)({ const Value t246880 = ({ const Value t246874 = G.GL2_4849; ({ const Value t246875[] = {Value(!truthy(({ const bool t246879 = equal(get(get(world_104537, NM(104), SITE(156944)), NM(80), SITE(156945)), TX(191)); t246879 ? Value(t246879) : ({ Value t246877; t246877 = ({ const Value t246878 = opt_104538; if (t246878.none()) goto L246876; get(t246878, NM(203), SITE(156946)); }); L246876: t246877; }); })))}; invoke(t246874, NM(304), SITE(156947), t246875, uint32_t(1)); }); }); set(self, NM(522), t246880, SITE(156948)); t246880; });
(void)({ const Value t246881 = get(get(self, NM(522), SITE(156949)), NM(872), SITE(156950)); set(self, NM(872), t246881, SITE(156951)); t246881; });
(void)({ const Value t246882 = world_104537; set(self, NM(4), t246882, SITE(156952)); t246882; });
(void)({ const Value t246884 = ({ const Value t246883[] = {world_104537}; construct(G.Track_4155, t246883, uint32_t(1)); }); set(self, NM(1561), t246884, SITE(156953)); t246884; });
(void)({ const Value t246886 = ({ const Value t246885[] = {get(self, NM(522), SITE(156954)), world_104537, opt_104538}; construct(G.Mirror_4787, t246885, uint32_t(3)); }); set(self, NM(173), t246886, SITE(156955)); t246886; });
(void)({ const Value t246890 = ({ Value t246889 = get(self, NM(173), SITE(156956)); ({ const Value t246888 = ({ const Value t246887[] = {Value(function(w17687, "", 1, {self}, 2))}; construct(G.Sky_4733, t246887, uint32_t(1)); }); set(t246889, NM(602), t246888, SITE(156957)); t246888; }); }); set(self, NM(602), t246890, SITE(156958)); t246890; });
(void)({ Value t246892 = get(self, NM(602), SITE(156961)); ({ const bool t246891 = !!truthy(get(get(self, NM(173), SITE(156959)), NM(152), SITE(156960))); set(t246892, NM(1441), Value(t246891), SITE(156962)); t246891; }); });
(void)({ const double t246893 = 0.0; set(self, NM(126), Value(t246893), SITE(156963)); t246893; });
(void)({ const double t246894 = 0.0; set(self, NM(1290), Value(t246894), SITE(156964)); t246894; });
(void)({ const Value t246895 = construct(G.Others_4909, nullptr, uint32_t(0)); set(self, NM(1190), t246895, SITE(156965)); t246895; });
(void)({ const Value t246897 = ({ const Value t246896[] = {get(self, NM(522), SITE(156966))}; construct(G.Fall_4914, t246896, uint32_t(1)); }); set(self, NM(1798), t246897, SITE(156967)); t246897; });
(void)({ const Value t246898 = construct(G.Clouds_4915, nullptr, uint32_t(0)); set(self, NM(3177), t246898, SITE(156968)); t246898; });
(void)({ const Value t246900 = ({ const Value t246899[] = {get(self, NM(522), SITE(156969))}; construct(G.Herd_4810, t246899, uint32_t(1)); }); set(self, NM(1575), t246900, SITE(156970)); t246900; });
(void)({ const Value t246902 = ({ const Value t246901[] = {get(self, NM(522), SITE(156971))}; construct(G.Folk_4826, t246901, uint32_t(1)); }); set(self, NM(505), t246902, SITE(156972)); t246902; });
(void)({ const Value t246904 = ((equal(get(get(world_104537, NM(104), SITE(156973)), NM(80), SITE(156974)), TX(191)) && !truthy(get(world_104537, NM(482), SITE(156975)))) ? ({ const Value t246903[] = {self}; construct(G.MoonView_4817, t246903, uint32_t(1)); }) : null); set(self, NM(606), t246904, SITE(156976)); t246904; });
(void)({ const Value t246905 = construct(G.Yard_4833, nullptr, uint32_t(0)); set(self, NM(1529), t246905, SITE(156977)); t246905; });
(void)({ const Value t246906 = construct(G.Alive_4422, nullptr, uint32_t(0)); set(self, NM(2347), t246906, SITE(156978)); t246906; });
(void)({ const Value t246908 = ({ const Value t246907[] = {G.Heap_4715}; construct(G.Trains_4333, t246907, uint32_t(1)); }); set(self, NM(3616), t246908, SITE(156979)); t246908; });
(void)({ const Value t246910 = ({ const Value t246909[] = {get(self, NM(522), SITE(156980))}; construct(G.SunMap_4854, t246909, uint32_t(1)); }); set(self, NM(575), t246910, SITE(156981)); t246910; });
(void)({ const Value t246912 = ({ const Value t246911[] = {Value(48000.0)}; construct(global(NM(205), SITE(156982)), t246911, uint32_t(1)); }); set(self, NM(3634), t246912, SITE(156983)); t246912; });
(void)({ const Value t246914 = ({ const Value t246913[] = {Value(16384.0)}; construct(global(NM(205), SITE(156984)), t246913, uint32_t(1)); }); set(self, NM(3635), t246914, SITE(156985)); t246914; });
(void)({ const Value t246915 = null; set(self, NM(847), t246915, SITE(156986)); t246915; });
(void)({ const Value t246920 = ({ const Value t246918 = ({ const Value t246916 = global(NM(5), SITE(156987)); ({ const Value t246917[] = {TX(19)}; invoke(t246916, NM(41), SITE(156988), t246917, uint32_t(1)); }); }); ({ const Value t246919[] = {TX(20)}; invoke(t246918, NM(43), SITE(156989), t246919, uint32_t(1)); }); }); set(self, NM(3583), t246920, SITE(156990)); t246920; });
(void)({ const double t246921 = 64.0; set(get(get(self, NM(3583), SITE(156991)), NM(1623), SITE(156992)), NM(29), Value(t246921), SITE(156993)); t246921; });
(void)({ const double t246922 = 64.0; set(get(get(self, NM(3583), SITE(156994)), NM(1623), SITE(156995)), NM(42), Value(t246922), SITE(156996)); t246922; });
return self;
}
// function 149291
Value w17742(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104729 = c.fn->held_()[0]; const Value st6_104688 = c.fn->held_()[1]; const Value s2_104692 = c.fn->held_()[2];   
return ({ const Value t248084 = get(self, NM(1529), SITE(158041)); ({ const Value t248085[] = {self, K2_104729, st6_104688, s2_104692}; invoke(t248084, NM(100), SITE(158042), t248085, uint32_t(4)); }); });
}
// function 151394
Value w17924(const Call& c) { (void)c;     Value p_106087 = c[0]; 
return element(p_106087, 0.0);
}
// function 152555
Value w18013(const Call& c) { (void)c;     Value s2_106474 = c[0]; 
(void)({ const bool t252099 = false; set(s2_106474, NM(310), Value(t252099), SITE(161282)); t252099; });
(void)({ const Value t252100 = TX(2774); set(s2_106474, NM(84), t252100, SITE(161283)); t252100; });
return undefined;
}
// one 153665
Value w18077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107032 = c[0]; Value v_107033 = c[1]; Value a2_107034 = c[2]; 
Value T6_107035 = get(self, NM(372), SITE(162871)); Value B14_107036 = get(a2_107034, NM(481), SITE(162872));
(void)({ const Value t253793 = (truthy(({ const Value t253792 = T6_107035; truthy(t253792) ? t253792 : get(self, NM(2782), SITE(162878)); })) ? ({ Obj* t253786 = object(3); copyInto(t253786, B14_107036); t253786->put(NM(49), ({ const Value t253787 = get(self, NM(2782), SITE(162873)); truthy(t253787) ? t253787 : get(B14_107036, NM(49), SITE(162874)); })); copyInto(t253786, (truthy(T6_107035) ? ({ const Value t253788 = global(NM(50), SITE(162875)); ({ const Value t253789[] = {({ const Value t253790 = listed({TX(530), TX(2688), TX(88), TX(14062), TX(208), TX(209)}); ({ const Value t253791[] = {Value(function(w18078, "", 1, {T6_107035, B14_107036}, 2))}; invoke(t253790, NM(16), SITE(162876), t253791, uint32_t(1)); }); })}; invoke(t253788, NM(1384), SITE(162877), t253789, uint32_t(1)); }); }) : Value(0.0))); Value{t253786}; }) : B14_107036); set(a2_107034, NM(256), t253793, SITE(162879)); t253793; });
Value X_107037 = ({ const Value t253794 = v_107033; ({ const Value t253795[] = {get(a2_107034, NM(7), SITE(162880))}; invoke(t253794, NM(477), SITE(162881), t253795, uint32_t(1)); }); }); Value k_107038 = get(v_107033, NM(152), SITE(162882)); double late3_107039 = ({ Value t253797 = get(a2_107034, NM(1240), SITE(162883)); (num(t253797) - num(({ const Value t253796 = get(a2_107034, NM(1074), SITE(162884)); truthy(t253796) ? t253796 : Value(0.0); }))); });
if (((less(X_107037, Value((-40.0)), 0) || less(X_107037, add(get(v_107033, NM(4), SITE(162885)), Value(40.0)), 1)) || (late3_107039 < 0.0))) {
return undefined;
}
if (truthy(get(a2_107034, NM(3747), SITE(162886)))) {
(void)({ const Value t253799 = ({ const Value t253798[] = {Value((late3_107039 / num(get(a2_107034, NM(3747), SITE(162887)))))}; call(G.clamp19_5017, undefined, t253798, uint32_t(1)); }); set(a2_107034, NM(375), t253799, SITE(162888)); t253799; });
}
if (truthy(({ const Value t253802 = ({ const Value t253801 = get(a2_107034, NM(1192), SITE(162889)); !truthy(t253801) ? t253801 : Value(({ Value t253800 = get(a2_107034, NM(1240), SITE(162890)); less(t253800, get(a2_107034, NM(1192), SITE(162891)), 0); })); }); !truthy(t253802) ? t253802 : Value(!truthy(get(a2_107034, NM(1964), SITE(162892)))); }))) {
return undefined;
}
(void)({ const Value t253803 = x_107032; invoke(t253803, NM(35), SITE(162893), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253805 = get(a2_107034, NM(1192), SITE(162894)); !truthy(t253805) ? t253805 : Value(({ Value t253804 = get(a2_107034, NM(1240), SITE(162895)); less(t253804, get(a2_107034, NM(1192), SITE(162896)), 0); })); }))) {
{
Value d_107041 = get(self, NM(1078), SITE(162897)); Value ox_107042 = ({ const Value t253806 = v_107033; ({ const Value t253807[] = {get(self, NM(321), SITE(162898))}; invoke(t253806, NM(477), SITE(162899), t253807, uint32_t(1)); }); });
(void)({ const Value t253808 = x_107032; invoke(t253808, NM(119), SITE(162900), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253809 = get(self, NM(1067), SITE(162901)); !truthy(t253809) ? t253809 : get(a2_107034, NM(1964), SITE(162902)); }))) {
{
(void)({ const Value t253810 = self; ({ const Value t253811[] = {x_107032, ox_107042, get(v_107033, NM(8), SITE(162903)), k_107038}; invoke(t253810, NM(360), SITE(162904), t253811, uint32_t(4)); }); });
if (({ Value t253812 = get(a2_107034, NM(1240), SITE(162905)); less(t253812, Value((num(get(a2_107034, NM(1192), SITE(162906))) * 0.7)), 1); })) {
(void)({ const Value t253813 = x_107032; ({ const Value t253814[] = {add(ox_107042, Value((num(element(d_107041, 0.0)) * num(k_107038)))), Value(({ Value t253815 = get(v_107033, NM(8), SITE(162907)); (num(t253815) - (num(add(element(d_107041, 2.0), Value(0.02))) * num(k_107038))); })), Value((({ Value t253816 = element(d_107041, 1.0); (num(t253816) - num(element(d_107041, 0.0))); }) * num(k_107038))), Value((num(element(d_107041, 2.0)) * num(k_107038)))}; invoke(t253813, NM(120), SITE(162908), t253814, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t253817 = x_107032; ({ const Value t253818[] = {add(ox_107042, Value((num(element(d_107041, 0.0)) * num(k_107038)))), Value(({ Value t253819 = get(v_107033, NM(8), SITE(162909)); (num(t253819) - (num(element(d_107041, 3.0)) * num(k_107038))); })), Value((({ Value t253820 = element(d_107041, 1.0); (num(t253820) - num(element(d_107041, 0.0))); }) * num(k_107038))), Value((({ Value t253822 = element(d_107041, 3.0); (num(t253822) - num((({ Value t253821 = get(a2_107034, NM(1240), SITE(162910)); less(t253821, Value((num(get(a2_107034, NM(1192), SITE(162911))) * 0.75)), 1); }) ? Value(0.0) : element(d_107041, 2.0)))); }) * num(k_107038)))}; invoke(t253817, NM(120), SITE(162912), t253818, uint32_t(4)); }); });
}
(void)({ const Value t253823 = x_107032; invoke(t253823, NM(121), SITE(162913), nullptr, uint32_t(0)); });
}
}
(void)f5363(x_107032, X_107037, get(v_107033, NM(8), SITE(162914)), k_107038, a2_107034);
(void)({ const Value t253824 = x_107032; invoke(t253824, NM(40), SITE(162915), nullptr, uint32_t(0)); });
return undefined;
}
// rider 154552
Value w18133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107590 = c[0]; Value q2_107591 = c[1]; Value lit8_107592 = c[2]; 
Value a2_107593 = ({ Value t255222; t255222 = ({ const Value t255223 = get(self, NM(767), SITE(164105)); if (t255223.none()) goto L255221; get(t255223, NM(1782), SITE(164106)); }); L255221: t255222; });
if (((!truthy(a2_107593) || !equal(get(get(self, NM(186), SITE(164107)), NM(83), SITE(164108)), TX(772))) || !truthy(get(get(self, NM(767), SITE(164109)), NM(2209), SITE(164110))))) {
return undefined;
}
double m3_107594 = 88.0; double W9_107595 = 192.0; double H7_107596 = 224.0; Value h4_107597 = get(({ const Value t255224 = get(A3_107590, NM(1561), SITE(164111)); ({ const Value t255225[] = {({ Value t255226 = get(q2_107591, NM(81), SITE(164112)); add(t255226, get(a2_107593, NM(7), SITE(164113))); }), Value(object())}; invoke(t255224, NM(81), SITE(164114), t255225, uint32_t(2)); }); }), NM(60), SITE(164115)); double turn8_107598 = ({ Value t255227 = add(Value(((-M_PI) / 2.0)), h4_107597); (num(t255227) - num(get(A3_107590, NM(847), SITE(164116)))); });
(void)({ const Value t255228 = self; ({ const Value t255229[] = {A3_107590, TX(1119), Value(W9_107595), Value(H7_107596), Value(m3_107594), Value(function(w18134, "", 1, {a2_107593, Value(turn8_107598), Value(W9_107595), Value(H7_107596), Value(m3_107594)}, 2)), ({ const Value t255230 = self; ({ const Value t255231[] = {A3_107590, q2_107591, Value(({ Value t255233 = get(a2_107593, NM(7), SITE(164117)); Jmin(num(t255233), num(({ const Value t255232 = self; invoke(t255232, NM(1154), SITE(164118), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(164119)), NM(271), SITE(164120))) * 0.5)), Value(((-10.0) / m3_107594))}; invoke(t255230, NM(81), SITE(164121), t255231, uint32_t(5)); }); }), ({ const Value t255234 = lit8_107592; ({ const Value t255235[] = {Value(function(w18135, "", 1, {}, 2))}; invoke(t255234, NM(16), SITE(164122), t255235, uint32_t(1)); }); })}; invoke(t255228, NM(1821), SITE(164123), t255229, uint32_t(8)); }); });
return undefined;
}
// function 156283
Value w18320(const Call& c) { (void)c;   const Value done2_108290 = c.fn->held_()[0];   
return ({ const Value t257662[] = {Value(true)}; call(done2_108290, undefined, t257662, uint32_t(1)); });
}
// refresh 156354
Value w18331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108334 = ({ const Value t257788 = self; invoke(t257788, NM(1141), SITE(166771), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(1015), SITE(166772)))) {
(void)({ const Value t257789 = get(self, NM(747), SITE(166773)); ({ const Value t257790[] = {car3_108334, get(car3_108334, NM(2065), SITE(166774)), get(car3_108334, NM(2101), SITE(166775))}; invoke(t257789, NM(76), SITE(166776), t257790, uint32_t(3)); }); });
}
(void)({ const Value t257791 = self; invoke(t257791, NM(2748), SITE(166777), nullptr, uint32_t(0)); });
(void)({ const Value t257792 = self; invoke(t257792, NM(3899), SITE(166778), nullptr, uint32_t(0)); });
return undefined;
}
// useCars 157597
Value w18415(const Call& c) { Globals& G = *now_; (void)c;     Value l_108655 = c[0]; 
(void)(G.CARS5_5259 = l_108655);
(void)({ const Value t258758 = G.KNOWN3_5263; invoke(t258758, NM(530), SITE(167586), nullptr, uint32_t(0)); });
return undefined;
}
// tap 158593
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109074 = c[0]; 
Value n3_109075 = get(self, NM(1396), SITE(168734)); const Value t259866 = listOf(({ const Value t259864 = v_109074; ({ const Value t259865[] = {TX(115)}; invoke(t259864, NM(20), SITE(168735), t259865, uint32_t(1)); }); })); Value k_109076 = element(t259866, 0.0); Value i_109077 = element(t259866, 1.0); Value q2_109078 = tail(t259866, 2); Value name_109079 = ({ const Value t259867 = q2_109078; ({ const Value t259868[] = {TX(115)}; invoke(t259867, NM(17), SITE(168736), t259868, uint32_t(1)); }); });
if (equal(k_109076, TX(5030))) {
return ({ const Value t259869 = self; invoke(t259869, NM(101), SITE(168737), nullptr, uint32_t(0)); });
}
if (equal(k_109076, TX(272))) {
{
if (truthy(n3_109075)) {
{
(void)({ const Value t259870 = TX(2); set(self, NM(3956), t259870, SITE(168738)); t259870; });
if (equal(get(self, NM(2536), SITE(168739)), TX(14298))) {
(void)({ const Value t259871 = n3_109075; invoke(t259871, NM(2427), SITE(168740), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259872 = n3_109075; invoke(t259872, NM(3960), SITE(168741), nullptr, uint32_t(0)); });
(void)({ const Value t259873 = n3_109075; ({ const Value t259874[] = {Value(true)}; invoke(t259873, NM(2193), SITE(168742), t259874, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t259875 = self; invoke(t259875, NM(1143), SITE(168743), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_109075)) {
return undefined;
}
if ((equal(k_109076, TX(14301)) || equal(k_109076, TX(3058)))) {
return ({ ({ const Value t259876 = n3_109075; ({ const Value t259877[] = {Value(equal(k_109076, TX(14301)))}; invoke(t259876, NM(2136), SITE(168744), t259877, uint32_t(1)); }); }); undefined; });
}
if (equal(k_109076, TX(278))) {
return ({ ({ const double t259878 = num(i_109077); set(self, NM(255), Value(t259878), SITE(168745)); t259878; }); undefined; });
}
if (equal(k_109076, TX(14302))) {
{
Value l_109080 = get(n3_109075, NM(450), SITE(168746)); Value at19_109081 = (equal(element(l_109080, num(i_109077)), name_109079) ? Value(num(i_109077)) : ({ const Value t259879 = l_109080; ({ const Value t259880[] = {name_109079}; invoke(t259879, NM(229), SITE(168747), t259880, uint32_t(1)); }); }));
if (truthy(({ const bool t259883 = less(at19_109081, Value(0.0), 3); !t259883 ? Value(t259883) : ({ const Value t259881 = n3_109075; ({ const Value t259882[] = {at19_109081}; invoke(t259881, NM(3964), SITE(168748), t259882, uint32_t(1)); }); }); }))) {
(void)({ const Value t259884 = name_109079; set(self, NM(3956), t259884, SITE(168749)); t259884; });
}
}
}
return undefined;
}
// function 159533
Value w18587(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t261106 = listOf(c[0]); Value s2_109356 = element(t261106, 0.0); Value n3_109357 = element(t261106, 1.0); 
return Value(less(lengthOf(({ const Value t261107 = get(self, NM(3995), SITE(170025)); ({ const Value t261108[] = {Value(function(w18588, "", 1, {s2_109356, self}, 2))}; invoke(t261107, NM(70), SITE(170026), t261108, uint32_t(1)); }); }), SITE(170027)), n3_109357, 3));
}
// function 159647
Value w18614(const Call& c) { (void)c;      
return null;
}
// function 159752
Value w18629(const Call& c) { (void)c;     Value o_109488 = c[0]; 
return get(o_109488, NM(51), SITE(170512));
}
// function 159962
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value e_109586 = c[0]; 
return Value(({ double t262120 = ({ double t262118 = ({ Value t262115 = ({ Value t262112 = ({ const Value t262108[] = {e_109586, TX(2106)}; call(G.at16_5343, undefined, t262108, uint32_t(2)); }); add(t262112, Value(({ Value t262111 = ({ const Value t262109[] = {e_109586, TX(2104)}; call(G.at16_5343, undefined, t262109, uint32_t(2)); }); (num(t262111) * (truthy(({ const Value t262110 = get(e_109586, NM(1748), SITE(170878)); truthy(t262110) ? t262110 : get(e_109586, NM(1445), SITE(170879)); })) ? 1.0 : 0.3)); }))); }); (num(t262115) * num(({ Value t262114 = ({ Value t262113 = get(e_109586, NM(607), SITE(170880)); add(t262113, Value((0.7 * num(get(e_109586, NM(426), SITE(170881)))))); }); add(t262114, Value((truthy(get(e_109586, NM(1445), SITE(170883))) ? (0.3 * num(get(e_109586, NM(576), SITE(170882)))) : 0.0))); }))); }); (t262118 * num(({ const Value t262116 = e_109586; ({ const Value t262117[] = {Value(25.0), Value(190.0)}; invoke(t262116, NM(678), SITE(170884), t262117, uint32_t(2)); }); }))); }); (t262120 * num(({ const Value t262119[] = {get(e_109586, NM(490), SITE(170885)), Value(2.0), Value(8.0)}; call(G.up3_5341, undefined, t262119, uint32_t(3)); }))); }));
}
// function 159998
Value w18722(const Call& c) { Globals& G = *now_; (void)c;     Value e_109619 = c[0]; 
return Value(({ Value t262340 = ({ const Value t262337[] = {e_109619, TX(14450), TX(2100), TX(14453)}; call(G.at16_5343, undefined, t262337, uint32_t(4)); }); (num(t262340) * num(({ Value t262339 = ({ Value t262338 = get(e_109619, NM(607), SITE(170987)); add(t262338, Value((0.7 * num(get(e_109619, NM(426), SITE(170988)))))); }); add(t262339, Value((0.06 * num(get(e_109619, NM(576), SITE(170989)))))); }))); }));
}
// function 160086
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109701 = c[0]; 
return Value((({ Value t262964 = ({ const Value t262959 = ({ const Value t262952 = e_109701; ({ const Value t262953[] = {TX(14482), Value(800.0)}; invoke(t262952, NM(2428), SITE(171261), t262953, uint32_t(2)); }); }); truthy(t262959) ? t262959 : Value((0.5 * num(({ const Value t262958 = ({ const Value t262954 = e_109701; ({ const Value t262955[] = {TX(12681), Value(800.0)}; invoke(t262954, NM(2428), SITE(171262), t262955, uint32_t(2)); }); }); truthy(t262958) ? t262958 : ({ const Value t262956 = e_109701; ({ const Value t262957[] = {TX(1468), Value(800.0)}; invoke(t262956, NM(2428), SITE(171263), t262957, uint32_t(2)); }); }); })))); }); (num(t262964) * num(({ Value t262963 = get(e_109701, NM(576), SITE(171264)); add(t262963, (equal(get(e_109701, NM(104), SITE(171267)), TX(560)) ? ({ Value t262962 = get(e_109701, NM(426), SITE(171265)); add(t262962, Value(({ double t262961 = (0.7 * num(get(e_109701, NM(607), SITE(171266)))); (t262961 * num(({ const Value t262960[] = {e_109701, Value(18.0), Value(21.5)}; call(G.hours_5344, undefined, t262960, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 160113
Value w18833(const Call& c) { Globals& G = *now_; (void)c;     Value e_109730 = c[0]; 
return Value((({ double t263142 = ({ Value t263141 = ({ const Value t263139 = get(e_109730, NM(1748), SITE(171357)); truthy(t263139) ? t263139 : ({ const Value t263138[] = {e_109730, TX(2074), TX(14435)}; call(G.at16_5343, undefined, t263138, uint32_t(3)); }); }); (num(t263141) * num(({ const Value t263140[] = {get(e_109730, NM(578), SITE(171358)), Value(1.0), Value(4.0)}; call(G.up3_5341, undefined, t263140, uint32_t(3)); }))); }); (t263142 * double(less(get(e_109730, NM(490), SITE(171359)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160155
Value w18861(const Call& c) { (void)c;     Value e_109761 = c[0]; 
return Value(1.0);
}
// function 160255
Value w18912(const Call& c) { (void)c;     Value e_109817 = c[0]; 
return Value(({ double t263553 = ({ Value t263550 = ({ Value t263547 = ({ const Value t263543 = e_109817; ({ const Value t263544[] = {TX(1966)}; invoke(t263543, NM(81), SITE(171561), t263544, uint32_t(1)); }); }); add(t263547, Value((0.3 * num(({ const Value t263545 = e_109817; ({ const Value t263546[] = {TX(26)}; invoke(t263545, NM(81), SITE(171562), t263546, uint32_t(1)); }); }))))); }); (num(t263550) * num(({ const Value t263548 = e_109817; ({ const Value t263549[] = {Value(0.0), Value(5.0)}; invoke(t263548, NM(651), SITE(171563), t263549, uint32_t(2)); }); }))); }); (t263553 * num(add(Value(0.25), ({ const Value t263551 = e_109817; ({ const Value t263552[] = {Value(60.0), Value(220.0)}; invoke(t263551, NM(678), SITE(171564), t263552, uint32_t(2)); }); })))); }));
}
// function 160267
Value w18922(const Call& c) { (void)c;     Value e_109827 = c[0]; 
return Value(({ Value t263619 = ({ const Value t263615 = e_109827; ({ const Value t263616[] = {TX(179), TX(628), TX(492), TX(2100), TX(13077)}; invoke(t263615, NM(81), SITE(171599), t263616, uint32_t(5)); }); }); (num(t263619) * ({ double t263618 = ({ double t263617 = (num(get(e_109827, NM(4076), SITE(171600))) * 2.0); (t263617 + (num(get(e_109827, NM(426), SITE(171601))) * 1.8)); }); (t263618 + (0.25 * num(get(e_109827, NM(576), SITE(171602))))); })); }));
}
// function 160343
Value w19006(const Call& c) { Globals& G = *now_; (void)c;     Value e_109911 = c[0]; 
return Value(({ double t264194 = ({ double t264192 = ({ Value t264189 = ({ Value t264186 = ({ Value t264184 = get(e_109911, NM(607), SITE(171917)); add(t264184, Value((0.8 * num(get(e_109911, NM(426), SITE(171918)))))); }); add(t264186, Value((truthy(({ const Value t264185 = get(e_109911, NM(1445), SITE(171920)); truthy(t264185) ? t264185 : Value(less(get(e_109911, NM(489), SITE(171921)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109911, NM(576), SITE(171919)))) : 0.0))); }); (num(t264189) * num(({ const Value t264187 = e_109911; ({ const Value t264188[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t264187, NM(678), SITE(171922), t264188, uint32_t(3)); }); }))); }); (t264192 * num(({ const Value t264190 = e_109911; ({ const Value t264191[] = {TX(3653)}; invoke(t264190, NM(81), SITE(171923), t264191, uint32_t(1)); }); }))); }); (t264194 * num(({ const Value t264193[] = {get(e_109911, NM(490), SITE(171924)), Value(9.0), Value(15.0)}; call(G.up4_5363, undefined, t264193, uint32_t(3)); }))); }));
}
// clear 160360
Value w19016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t264243 = 0.0; set(self, NM(174), Value(t264243), SITE(171960)); t264243; });
(void)({ const Value t264244 = Value(array()); set(self, NM(1015), t264244, SITE(171961)); t264244; });
(void)({ const Value t264245 = Value(array()); set(self, NM(2176), t264245, SITE(171962)); t264245; });
(void)({ const Value t264246 = construct(global(NM(679), SITE(171963)), nullptr, uint32_t(0)); set(self, NM(3180), t264246, SITE(171964)); t264246; });
(void)({ const Value t264247 = construct(global(NM(679), SITE(171965)), nullptr, uint32_t(0)); set(self, NM(12), t264247, SITE(171966)); t264247; });
(void)({ const Value t264248 = construct(global(NM(679), SITE(171967)), nullptr, uint32_t(0)); set(self, NM(4079), t264248, SITE(171968)); t264248; });
(void)({ const Value t264249 = Value(array()); set(self, NM(4080), t264249, SITE(171969)); t264249; });
(void)({ const double t264250 = 0.0; set(self, NM(3671), Value(t264250), SITE(171970)); t264250; });
(void)({ const double t264251 = 0.0; set(self, NM(113), Value(t264251), SITE(171971)); t264251; });
(void)({ const double t264253 = (8.0 + (20.0 * num(({ const Value t264252 = self; invoke(t264252, NM(1387), SITE(171972), nullptr, uint32_t(0)); })))); set(self, NM(723), Value(t264253), SITE(171973)); t264253; });
(void)({ const double t264254 = 0.0; set(self, NM(780), Value(t264254), SITE(171974)); t264254; });
(void)({ const double t264255 = (-9.0); set(self, NM(256), Value(t264255), SITE(171975)); t264255; });
(void)({ const double t264256 = (-1000000000.0); set(self, NM(3490), Value(t264256), SITE(171976)); t264256; });
(void)({ const bool t264257 = false; set(self, NM(4081), Value(t264257), SITE(171977)); t264257; });
(void)({ const Value t264258 = null; set(self, NM(1770), t264258, SITE(171978)); t264258; });
(void)({ const double t264259 = (-1000000000.0); set(self, NM(1455), Value(t264259), SITE(171979)); t264259; });
(void)({ const double t264260 = (-1000000000.0); set(self, NM(3134), Value(t264260), SITE(171980)); t264260; });
(void)({ const Value t264261 = Value(array()); set(self, NM(479), t264261, SITE(171981)); t264261; });
(void)({ const Value t264262 = null; set(self, NM(549), t264262, SITE(171982)); t264262; });
(void)({ const double t264263 = 0.0; set(self, NM(144), Value(t264263), SITE(171983)); t264263; });
(void)({ const double t264264 = 0.0; set(self, NM(4073), Value(t264264), SITE(171984)); t264264; });
(void)({ const Value t264265 = Value(object()); set(self, NM(2204), t264265, SITE(171985)); t264265; });
(void)({ const Value t264266 = Value(object()); set(self, NM(4082), t264266, SITE(171986)); t264266; });
(void)({ const double t264267 = 0.0; set(self, NM(4083), Value(t264267), SITE(171987)); t264267; });
(void)({ const Value t264268 = null; set(self, NM(4084), t264268, SITE(171988)); t264268; });
(void)({ const Value t264269 = null; set(self, NM(653), t264269, SITE(171989)); t264269; });
(void)({ const double t264271 = (70.0 + (90.0 * num(({ const Value t264270 = self; invoke(t264270, NM(1387), SITE(171990), nullptr, uint32_t(0)); })))); set(self, NM(660), Value(t264271), SITE(171991)); t264271; });
(void)({ const Value t264272 = Value(array()); set(self, NM(51), t264272, SITE(171992)); t264272; });
(void)({ const double t264273 = 3.0; set(self, NM(211), Value(t264273), SITE(171993)); t264273; });
(void)({ const Value t264275 = ({ const Value t264274 = get(self, NM(1912), SITE(171994)); !t264274.none() ? t264274 : Value(0.0); }); set(self, NM(1912), t264275, SITE(171995)); t264275; });
return undefined;
}
// function 160570
Value w19039(const Call& c) { (void)c;     Value r4_110005 = c[0]; 
return get(element(get(r4_110005, NM(789), SITE(172315)), 7.0), NM(2147), SITE(172316));
}
// tune 161406
Value w19134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110395 = c[0]; 
bool close3_110396 = less(get(self, NM(450), SITE(173654)), Value(0.02), 1); Value soon2_110397 = ({ const bool t266065 = close3_110396; t266065 ? Value(t266065) : ({ const Value t266063 = listed({TX(63), TX(265), TX(3024), TX(40), TX(650), TX(1103), TX(530), TX(1104)}); ({ const Value t266064[] = {state4_110395}; invoke(t266063, NM(443), SITE(173655), t266064, uint32_t(1)); }); }); }); Value m3_110398 = get(self, NM(219), SITE(173656));
if (less(get(self, NM(2551), SITE(173657)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t266069 = ({ const bool t266066 = !truthy(m3_110398); !t266066 ? Value(t266066) : soon2_110397; }); !truthy(t266069) ? t266069 : Value(({ Value t266068 = get(self, NM(174), SITE(173658)); less(t266068, ({ const Value t266067 = get(self, NM(4129), SITE(173659)); !t266067.none() ? t266067 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110399 = ({ const Value t266070 = self; invoke(t266070, NM(1132), SITE(173660), nullptr, uint32_t(0)); });
if (!truthy(k_110399)) {
return undefined;
}
Value l_110400 = ({ const Value t266071 = get(element(get(self, NM(4115), SITE(173661)), k_110399), NM(664), SITE(173662)); truthy(t266071) ? t266071 : listed({Value(0.0)}); });
(void)({ const Value t266074 = made(SHAPE(2633), {k_110399, (truthy(get(self, NM(1445), SITE(173665))) ? Value(0.0) : element(l_110400, double(i32(({ Value t266073 = ({ const Value t266072 = self; invoke(t266072, NM(1387), SITE(173663), nullptr, uint32_t(0)); }); (num(t266073) * num(lengthOf(l_110400, SITE(173664)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t266074, SITE(173666)); t266074; });
(void)({ const bool t266075 = false; set(self, NM(1445), Value(t266075), SITE(173667)); t266075; });
if (truthy(({ const Value t266076 = self; invoke(t266076, NM(4042), SITE(173668), nullptr, uint32_t(0)); }))) {
(void)({ const Value t266077 = self; ({ const Value t266078[] = {add(TX(14535), k_110399)}; invoke(t266077, NM(1325), SITE(173669), t266078, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t266079 = m3_110398; !truthy(t266079) ? t266079 : Value(close3_110396); }))) {
{
(void)({ const Value t266080 = null; set(self, NM(1139), t266080, SITE(173670)); t266080; });
if (truthy(get(m3_110398, NM(1074), SITE(173671)))) {
{
if (truthy(({ const Value t266082 = get(self, NM(140), SITE(173672)); !truthy(t266082) ? t266082 : Value(!truthy(({ const Value t266081 = self; invoke(t266081, NM(1015), SITE(173673), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t266083 = false; set(m3_110398, NM(1074), Value(t266083), SITE(173674)); t266083; });
(void)({ const Value t266084 = get(self, NM(174), SITE(173675)); set(m3_110398, NM(123), t266084, SITE(173676)); t266084; });
(void)({ const double t266088 = ({ Value t266087 = ({ Value t266086 = get(self, NM(174), SITE(173677)); add(t266086, get(({ Value t266085 = get(self, NM(4115), SITE(173678)); element(t266085, get(m3_110398, NM(152), SITE(173679))); }), NM(103), SITE(173680))); }); (num(t266087) - num(get(m3_110398, NM(81), SITE(173681)))); }); set(m3_110398, NM(428), Value(t266088), SITE(173682)); t266088; });
(void)({ Value t266090; t266090 = ({ const Value t266091 = self; const Value t266092 = get(t266091, NM(2103), SITE(173683)); if (t266092.none()) goto L266089; ({ const Value t266093[] = {made(SHAPE(2634), {get(self, NM(174), SITE(173684)), get(m3_110398, NM(152), SITE(173685)), get(m3_110398, NM(81), SITE(173686))})}; call(t266092, t266091, t266093, uint32_t(1)); }); }); L266089: t266090; });
(void)({ const Value t266094 = self; ({ const Value t266095[] = {m3_110398}; invoke(t266094, NM(1128), SITE(173687), t266095, uint32_t(1)); }); });
}
} else {
if (({ Value t266096 = get(self, NM(174), SITE(173688)); less(t266096, add(get(m3_110398, NM(428), SITE(173689)), Value(1.4)), 1); })) {
{
(void)({ const Value t266097 = null; set(self, NM(219), t266097, SITE(173690)); t266097; });
(void)({ const bool t266098 = true; set(self, NM(1445), Value(t266098), SITE(173691)); t266098; });
}
}
}
}
} else {
if (truthy(({ const Value t266100 = ({ const Value t266099 = m3_110398; !truthy(t266099) ? t266099 : Value(!close3_110396); }); !truthy(t266100) ? t266100 : Value(!truthy(get(m3_110398, NM(1074), SITE(173692)))); }))) {
{
(void)({ const Value t266102 = self; Value t266101 = get(t266102, NM(1139), SITE(173693)); if (t266101.none()) { t266101 = get(self, NM(174), SITE(173695)); set(t266102, NM(1139), t266101, SITE(173694)); } t266101; });
if ((({ Value t266103 = get(self, NM(174), SITE(173696)); (num(t266103) - num(get(self, NM(1139), SITE(173697)))); }) > 2.5)) {
{
(void)({ const Value t266104 = self; ({ const Value t266105[] = {Value(0.5)}; invoke(t266104, NM(4119), SITE(173698), t266105, uint32_t(1)); }); });
(void)({ const Value t266106 = null; set(self, NM(1139), t266106, SITE(173699)); t266106; });
}
}
}
}
}
}
return undefined;
}
// function 161597
Value w19164(const Call& c) { (void)c;   const Value c2_110475 = c.fn->held_()[0];  Value b_110476 = c[0]; 
return ({ const Value t266362 = b_110476; !truthy(t266362) ? t266362 : ({ const Value t266361[] = {Value(function(w19165, "", 2, {c2_110475, b_110476}, 2))}; construct(global(NM(3253), SITE(173955)), t266361, uint32_t(1)); }); });
}
// function 162707
Value w19329(const Call& c) { (void)c;   const Value o_111053 = c.fn->held_()[0];  Value c2_111061 = c[0]; 
return listed({o_111053, c2_111061});
}
// function 162753
Value w19345(const Call& c) { (void)c;     Value x_111105 = c[0]; 
return (equal(Value(kindOf(x_111105)), TX(1960)) ? x_111105 : ({ Obj* t268269 = object(2); copyInto(t268269, x_111105); t268269->put(NM(2550), Value(0.63)); Value{t268269}; }));
}
// tube8 163596
Value f19400(Value way4_111459, double r5_111460, Value x_111443, Value k_111445) { Globals& G = *now_; 
(void)({ const Value t269359 = TX(225); set(x_111443, NM(325), t269359, SITE(176586)); t269359; });
(void)({ const Value t269360 = TX(225); set(x_111443, NM(303), t269360, SITE(176587)); t269360; });
for (Walk t269361(listed({listed({G.INK8_5421, Value(r5_111460)}), listed({TX(14599), Value((r5_111460 - 1.8))}), listed({TX(14600), Value((r5_111460 * 0.3))})})); t269361.next();) { const Value t269362 = listOf(t269361.now()); Value c2_111461 = element(t269362, 0.0); Value l_111462 = element(t269362, 1.0);
{
(void)({ const Value t269363 = c2_111461; set(x_111443, NM(289), t269363, SITE(176588)); t269363; });
(void)({ const Value t269364 = l_111462; set(x_111443, NM(290), t269364, SITE(176589)); t269364; });
(void)call(way4_111459, undefined, nullptr, uint32_t(0));
(void)({ const Value t269365 = x_111443; invoke(t269365, NM(291), SITE(176590), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269366 = TX(241); set(x_111443, NM(325), t269366, SITE(176591)); t269366; });
(void)({ const Value t269367 = TX(14601); set(x_111443, NM(289), t269367, SITE(176592)); t269367; });
(void)({ const double t269368 = (r5_111460 - 2.0); set(x_111443, NM(290), Value(t269368), SITE(176593)); t269368; });
(void)({ const Value t269369 = x_111443; ({ const Value t269370[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_111445))))})}; invoke(t269369, NM(445), SITE(176594), t269370, uint32_t(1)); }); });
(void)call(way4_111459, undefined, nullptr, uint32_t(0));
(void)({ const Value t269371 = x_111443; invoke(t269371, NM(291), SITE(176595), nullptr, uint32_t(0)); });
(void)({ const Value t269372 = x_111443; ({ const Value t269373[] = {Value(array())}; invoke(t269372, NM(445), SITE(176596), t269373, uint32_t(1)); }); });
return undefined;
}
// function 164267
Value w19464(const Call& c) { (void)c;   const Value w_111753 = c.fn->held_()[0];  Value v_111754 = c[0]; Value i_111755 = c[1]; 
return Value(Jmax(num(v_111754), num(element(w_111753, i_111755))));
}
// function 164949
Value w19556(const Call& c) { (void)c;     Value q2_112310 = c[0]; 
return element(q2_112310, 0.0);
}
// step 165872
Value w19618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272231 = c[0]; needObject(t272231); Value v_112577 = get(t272231, NM(296), SITE(179156)); Value dt_112578 = get(t272231, NM(2647), SITE(179157)); Value red_112579 = get(t272231, NM(24), SITE(179158)); Value t272232 = get(t272231, NM(2027), SITE(179159)); if (t272232.undef()) t272232 = Value(0.0); Value gas_112580 = t272232; Value t272233 = get(t272231, NM(191), SITE(179160)); if (t272233.undef()) t272233 = Value(0.0); Value foot8_112581 = t272233; Value t272234 = get(t272231, NM(2620), SITE(179161)); if (t272234.undef()) t272234 = Value(0.0); Value cruise_112582 = t272234; Value t272235 = get(t272231, NM(476), SITE(179162)); if (t272235.undef()) t272235 = Value(0.0); Value box11_112583 = t272235; Value t272236 = get(t272231, NM(38), SITE(179163)); if (t272236.undef()) t272236 = Value(1.0); Value gear_112584 = t272236; Value t272237 = get(t272231, NM(0), SITE(179164)); if (t272237.undef()) t272237 = Value(2000.0); Value rpm_112585 = t272237; Value t272238 = get(t272231, NM(2025), SITE(179165)); if (t272238.undef()) t272238 = Value(800.0); Value idle5_112586 = t272238; Value t272239 = get(t272231, NM(2006), SITE(179166)); if (t272239.undef()) t272239 = Value(6000.0); Value redline_112587 = t272239; Value t272240 = get(t272231, NM(2606), SITE(179167)); if (t272240.undef()) t272240 = Value(0.0); Value shifting_112588 = t272240; 
if (!less(dt_112578, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179169))) ? get(self, NM(143), SITE(179168)) : null);
}
(void)({ const Value t272241 = self; const Value t272243 = get(t272241, NM(1074), SITE(179170)); const Value t272244 = add(t272243, dt_112578); set(t272241, NM(1074), t272244, SITE(179171)); t272244; });
(void)({ const Value t272245 = self; const Value t272247 = get(t272245, NM(174), SITE(179172)); const Value t272248 = add(t272247, dt_112578); set(t272245, NM(174), t272248, SITE(179173)); t272248; });
if (equal(get(self, NM(1309), SITE(179174)), null)) {
(void)({ const Value t272249 = v_112577; set(self, NM(1309), t272249, SITE(179175)); t272249; });
}
if (less(get(self, NM(1074), SITE(179176)), Value(0.2), 1)) {
{
(void)({ const Value t272250 = self; const Value t272252 = get(t272250, NM(2679), SITE(179177)); const Value t272253 = add(t272252, Value((({ Value t272256 = ({ const Value t272254[] = {Value(({ double t272255 = (num(get(self, NM(1309), SITE(179178))) - num(v_112577)); (t272255 / num(get(self, NM(1074), SITE(179179)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp30_5496, undefined, t272254, uint32_t(3)); }); (num(t272256) - num(get(self, NM(2679), SITE(179180)))); }) * 0.6))); set(t272250, NM(2679), t272253, SITE(179181)); t272253; });
(void)({ const Value t272257 = v_112577; set(self, NM(1309), t272257, SITE(179182)); t272257; });
(void)({ const double t272258 = 0.0; set(self, NM(1074), Value(t272258), SITE(179183)); t272258; });
}
}
if (((((!truthy(red_112579) || less(gas_112580, Value(0.05), 1)) || less(cruise_112582, Value(0.0), 1)) || less(v_112577, Value((-0.2)), 0)) || (less(foot8_112581, Value(0.05), 1) && !truthy(get(self, NM(220), SITE(179184)))))) {
{
(void)({ const bool t272259 = false; set(self, NM(220), Value(t272259), SITE(179185)); t272259; });
(void)({ const double t272260 = 0.0; set(self, NM(129), Value(t272260), SITE(179186)); t272260; });
return null;
}
}
double dv3_112589 = Jmax(0.0, (num(v_112577) - num(get(red_112579, NM(296), SITE(179187))))); double need3_112590 = ((dv3_112589 * dv3_112589) / (2.0 * Jmax(0.4, num(get(red_112579, NM(550), SITE(179188))))));
if (!truthy(get(self, NM(220), SITE(179189)))) {
{
if (((((need3_112590 < 1.0) || (need3_112590 > 5.0)) || less(get(red_112579, NM(550), SITE(179190)), Value(1.0), 0)) || less(v_112577, Value(1.0), 0))) {
return null;
}
(void)({ const bool t272261 = true; set(self, NM(220), Value(t272261), SITE(179191)); t272261; });
(void)({ const double t272262 = 0.0; set(self, NM(129), Value(t272262), SITE(179192)); t272262; });
}
}
if (less(v_112577, Value(0.15), 0)) {
(void)({ const double t272263 = 0.35; set(self, NM(129), Value(t272263), SITE(179193)); t272263; });
} else {
{
double want_112592 = Jmin(4.5, ((less(get(red_112579, NM(550), SITE(179194)), Value(1.5), 0) && less(v_112577, Value(2.0), 0)) ? 1.6 : need3_112590));
(void)({ const Value t272267 = ({ const Value t272264[] = {({ Value t272266 = get(self, NM(129), SITE(179195)); add(t272266, Value((num(({ const Value t272265[] = {Value(((want_112592 - num(get(self, NM(2679), SITE(179196)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp30_5496, undefined, t272265, uint32_t(3)); })) * num(dt_112578)))); }), Value(0.0), Value(0.7)}; call(G.clamp30_5496, undefined, t272264, uint32_t(3)); }); set(self, NM(129), t272267, SITE(179197)); t272267; });
}
}
Value act5_112591 = Value(array());
if (truthy(({ const Value t272272 = ({ const Value t272270 = ({ const Value t272269 = ({ const Value t272268 = box11_112583; !truthy(t272268) ? t272268 : Value(less(gear_112584, Value(1.0), 1)); }); !truthy(t272269) ? t272269 : Value(!truthy(shifting_112588)); }); !truthy(t272270) ? t272270 : Value(less(get(self, NM(174), SITE(179198)), Value(0.45), 1)); }); !truthy(t272272) ? t272272 : Value(less(rpm_112585, Value(({ double t272271 = (num(idle5_112586) * 1.7); Jmax(t272271, (num(redline_112587) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272273 = 0.0; set(self, NM(174), Value(t272273), SITE(179199)); t272273; });
(void)({ const Value t272274 = act5_112591; ({ const Value t272275[] = {TX(3002)}; invoke(t272274, NM(2), SITE(179200), t272275, uint32_t(1)); }); });
}
}
return ({ const Value t272276 = made(SHAPE(2705), {get(self, NM(129), SITE(179201)), Value(0.0), Value(true), act5_112591}); set(self, NM(143), t272276, SITE(179202)); t272276; });
}
// hold 166414
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112804 = c[0]; Value x_112805 = c[1]; 
(void)({ Value t272931 = get(self, NM(2536), SITE(179821)); ({ const Value t272930 = ({ const Value t272929[] = {x_112805, Value((-1.0)), Value(1.0)}; call(G.clamp32_5525, undefined, t272929, uint32_t(3)); }); put(t272931, src_112804, t272930); t272930; }); });
return undefined;
}
// function 169096
Value w19911(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277053 = self; invoke(t277053, NM(1049), SITE(184329), nullptr, uint32_t(0)); });
}
// at19 169498
double f19953(double a3_114167) { 
return (((a3_114167 - 90.0) * M_PI) / 180.0);
}
// rumble 169882
Value w19999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114301 = c[0]; Value t278004 = c[1]; if (t278004.undef()) t278004 = Value(0.7); Value strong_114302 = t278004; Value t278005 = c[2]; if (t278005.undef()) t278005 = Value(0.5); Value weak2_114303 = t278005; 
if (!truthy(get(self, NM(220), SITE(185223)))) {
return undefined;
}
Value p_114304 = ({ const Value t278006 = self; invoke(t278006, NM(208), SITE(185224), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t278009; t278009 = ({ const Value t278014 = ({ const Value t278011 = ({ const Value t278010 = p_114304; if (t278010.none()) goto L278008; get(t278010, NM(4301), SITE(185225)); }); if (t278011.none()) goto L278008; const Value t278012 = get(t278011, NM(4302), SITE(185226)); if (t278012.none()) goto L278008; ({ const Value t278013[] = {TX(14904), made(SHAPE(2781), {Value(Jmin(1500.0, num(ms_114301))), strong_114302, weak2_114303})}; call(t278012, t278011, t278013, uint32_t(2)); }); }); if (t278014.none()) goto L278008; const Value t278015 = get(t278014, NM(2829), SITE(185227)); if (t278015.none()) goto L278008; ({ const Value t278016[] = {Value(function(w20000, "", 0, {}, 2))}; call(t278015, t278014, t278016, uint32_t(1)); }); }); L278008: t278009; });
}
 catch (Thrown& t278007) { (void)t278007; 
} }
return undefined;
}
// act 171787
Value w20114(const Call& c) { (void)c;     Value x_114769 = c[0]; Value k_114770 = c[1]; Value D11_114771 = c[2]; 
if (equal(k_114770, TX(4246))) {
{
(void)({ const double t279535 = 1.0; set(get(x_114769, NM(116), SITE(186926)), NM(1899), Value(t279535), SITE(186927)); t279535; });
(void)({ const Value t279536 = D11_114771; ({ const Value t279537[] = {get(x_114769, NM(103), SITE(186928)), Value((-2.0)), TX(3050)}; invoke(t279536, NM(1080), SITE(186929), t279537, uint32_t(3)); }); });
(void)({ const Value t279538 = D11_114771; ({ const Value t279539[] = {get(x_114769, NM(103), SITE(186930)), TX(14974), TX(14975)}; invoke(t279538, NM(1147), SITE(186931), t279539, uint32_t(3)); }); });
}
}
return undefined;
}
// tease 171801
Value w20117(const Call& c) { (void)c;      
return TX(14979);
}
// act 171854
Value w20134(const Call& c) { (void)c;     Value x_114787 = c[0]; Value k_114788 = c[1]; 
(void)({ Value t279544 = get(x_114787, NM(116), SITE(186937)); ({ const double t279543 = (equal(k_114788, TX(3555)) ? 1.0 : 0.0); set(t279544, NM(2224), Value(t279543), SITE(186938)); t279543; }); });
return undefined;
}
// then 172027
Value w20186(const Call& c) { (void)c;     Value x_114833 = c[0]; Value k_114834 = c[1]; 
return (equal(k_114834, TX(3231)) ? listed({listed({TX(2), TX(15263)}), listed({TX(248), TX(15248)}), listed({TX(3234), TX(15264), TX(15134)}), listed({TX(3234), TX(15265), TX(15134)}), listed({TX(2), TX(15266)})}) : ({ Arr* t279571 = array(5); spread(t279571, (equal(k_114834, TX(3335)) ? listed({listed({TX(3234), TX(15267), TX(15268)})}) : listed({listed({TX(2), TX(15269)})}))); t279571->push(listed({TX(248), TX(15270)})); t279571->push(listed({TX(2), TX(15271)})); t279571->push(listed({TX(2), TX(15272), TX(15273)})); spread(t279571, (truthy(get(get(x_114833, NM(116), SITE(186985)), NM(100), SITE(186986))) ? listed({listed({TX(248), TX(15274)}), listed({TX(2), TX(15275)}), listed({TX(2), TX(15276)}), listed({TX(248), TX(15277)}), listed({TX(3234), TX(15278), TX(15279)}), listed({TX(2), TX(15280)})}) : listed({listed({TX(248), TX(15274)}), listed({TX(2), TX(15281)}), listed({TX(248), TX(15282)}), listed({TX(2), TX(15283)}), listed({TX(248), TX(15284)}), listed({TX(3234), TX(15285), TX(138)}), listed({TX(2), TX(15286)})}))); Value{t279571}; }));
}
// lines 172176
Value w20237(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(15430), TX(606)}), listed({TX(2), TX(15431)}), listed({TX(2651), TX(15432), TX(606)})});
}
// function 172592
Value w20349(const Call& c) { (void)c;     Value x_114989 = c[0]; 
return get(get(x_114989, NM(116), SITE(187219)), NM(100), SITE(187220));
}
// clamp41 173110
Value w20393(const Call& c) { (void)c;     Value x_115038 = c[0]; Value t279738 = c[1]; if (t279738.undef()) t279738 = Value(0.0); Value a2_115039 = t279738; Value t279739 = c[2]; if (t279739.undef()) t279739 = Value(1.0); Value b_115040 = t279739; 
return (less(x_115038, a2_115039, 0) ? a2_115039 : (less(x_115038, b_115040, 1) ? b_115040 : x_115038));
}
// ofWorth 173629
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115281 = c[0]; Value k_115282 = c[1]; 
return ({ const Value t280138[] = {Value((f5776(car3_115281) * num(k_115282)))}; call(G.round52_5729, undefined, t280138, uint32_t(1)); });
}
// spell3 173633
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115288 = c[0]; Value car3_115289 = c[1]; Value x_115290 = c[2]; Value t280150 = c[3]; if (t280150.undef()) t280150 = Value(true); Value sum5_115291 = t280150; 
Value w_115292 = ({ const Value t280151[] = {get(x_115290, NM(116), SITE(187565)), get(car3_115289, NM(495), SITE(187566))}; call(G.faultOf_5771, undefined, t280151, uint32_t(2)); });
if (!truthy(get(x_115290, NM(817), SITE(187567)))) {
return (truthy(get(x_115290, NM(2130), SITE(187570))) ? get(w_115292, NM(186), SITE(187568)) : get(w_115292, NM(2323), SITE(187569)));
}
Value p_115293 = ({ const Value t280160 = sum5_115291; !truthy(t280160) ? t280160 : ({ const Value t280152 = global(NM(14), SITE(187571)); ({ Arr* t280153 = array(1); spread(t280153, ({ const Value t280158 = ({ const Value t280156 = ({ const Value t280154 = listed({TX(3159), TX(3160)}); ({ const Value t280155[] = {Value(function(w20524, "", 1, {s2_115288, car3_115289, x_115290}, 2))}; invoke(t280154, NM(16), SITE(187572), t280155, uint32_t(1)); }); }); ({ const Value t280157[] = {Value(function(w20525, "", 1, {}, 2))}; invoke(t280156, NM(70), SITE(187573), t280157, uint32_t(1)); }); }); ({ const Value t280159[] = {Value(function(w20526, "", 1, {}, 2))}; invoke(t280158, NM(16), SITE(187574), t280159, uint32_t(1)); }); })); const Value t280153r = invoke(t280152, NM(134), SITE(187575), t280153->a, uint32_t(t280153->n)); keep(t280153); t280153r; }); }); });
return add(({ Value t280162 = get(w_115292, NM(91), SITE(187576)); add(t280162, (truthy(p_115293) ? glue({TX(2975), ({ const Value t280161[] = {p_115293}; call(G.money_5728, undefined, t280161, uint32_t(1)); })}) : TX(2))); }), TX(2883));
}
// jobsNow 173676
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115309 = c[0]; 
Value j_115310 = (truthy(({ const Value t280213[] = {s2_115309, Value(Jmin(0.75, ({ double t280215 = (0.36 + (num(get(s2_115309, NM(91), SITE(187598))) / 400.0)); (t280215 + (0.03 * num(({ const Value t280214 = get(s2_115309, NM(2325), SITE(187599)); truthy(t280214) ? t280214 : Value(0.0); })))); })))}; call(G.hit_5735, undefined, t280213, uint32_t(2)); })) ? f5795(s2_115309, undefined) : null);
return (truthy(j_115310) ? listed({j_115310}) : Value(array()));
}
// ok 174054
Value w20581(const Call& c) { (void)c;     Value s2_115375 = c[0]; 
return Value((Jmod(num(get(s2_115375, NM(2135), SITE(187699))), 2.0) == 0.0));
}
// function 174705
Value w20725(const Call& c) { (void)c;   const Value c2_115635 = c.fn->held_()[0];  Value x_115638 = c[0]; 
return Value(!equal(x_115638, c2_115635));
}
// RANK 176067
Value w20817(const Call& c) { (void)c;     Value q2_115840 = c[0]; 
return (truthy(get(q2_115840, NM(1576), SITE(188904))) ? Value(3.0) : (equal(get(q2_115840, NM(221), SITE(188903)), TX(3552)) ? Value(12.0) : (truthy(get(q2_115840, NM(127), SITE(188902))) ? Value(9.0) : ({ const Value t281854 = ({ Value t281853 = made(SHAPE(2845), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t281853, get(q2_115840, NM(83), SITE(188901))); }); !t281854.none() ? t281854 : Value(0.0); }))));
}
// function 176289
Value w20923(const Call& c) { (void)c;   const Value c2_116018 = c.fn->held_()[0]; const Value gone2_116022 = c.fn->held_()[1];  Value f3_116059 = c[0]; 
return ({ const Value t282955 = listed({TX(3154), TX(3160)}); ({ const Value t282956[] = {Value(function(w20924, "", 1, {c2_116018, f3_116059, gone2_116022}, 2))}; invoke(t282955, NM(16), SITE(190035), t282956, uint32_t(1)); }); });
}
// order 176327
Value w20945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116096 = c[0]; Box* i_116097 = box(c[1]); 
if (looseEqual(i_116097->v, null)) {
return made(SHAPE(2898), {TX(16604), TX(16605), TX(16606), listed({TX(3945)}), ({ const Value t283059 = ({ const Value t283057 = ({ const Value t283055 = ({ const Value t283053 = ({ const Value t283051 = global(NM(50), SITE(190133)); ({ const Value t283052[] = {G.CARS6_5739}; invoke(t283051, NM(112), SITE(190134), t283052, uint32_t(1)); }); }); ({ const Value t283054[] = {global(NM(305), SITE(190135))}; invoke(t283053, NM(16), SITE(190136), t283054, uint32_t(1)); }); }); ({ const Value t283056[] = {Value(function(w20946, "", 1, {s2_116096}, 2))}; invoke(t283055, NM(70), SITE(190137), t283056, uint32_t(1)); }); }); ({ const Value t283058[] = {Value(function(w20947, "", 2, {}, 2))}; invoke(t283057, NM(78), SITE(190138), t283058, uint32_t(1)); }); }); ({ const Value t283060[] = {Value(function(w20948, "", 1, {s2_116096}, 2))}; invoke(t283059, NM(16), SITE(190139), t283060, uint32_t(1)); }); })});
}
(void)(i_116097->v = Value(num(i_116097->v)));
Value p_116098 = ({ const Value t283061[] = {s2_116096, i_116097->v}; call(G.newPrice_5820, undefined, t283061, uint32_t(2)); });
return made(SHAPE(2895), {TX(16604), glue({TX(16607), ({ const Value t283062[] = {i_116097->v}; call(G.carName_5745, undefined, t283062, uint32_t(1)); })}), glue({({ const Value t283063[] = {p_116098}; call(G.money_5728, undefined, t283063, uint32_t(1)); }), TX(16608)}), i_116097->v, Value(0.0), listed({TX(16604)}), listed({made(SHAPE(2896), {i_116097->v, TX(2), ({ const Value t283065 = ({ Value t283064 = G.PAINTS_371; element(t283064, i_116097->v); }); ({ const Value t283066[] = {Value(function(w20949, "", 2, {Value(reinterpret_cast<uint64_t>(i_116097), 0), p_116098, s2_116096}, 2))}; invoke(t283065, NM(16), SITE(190140), t283066, uint32_t(1)); }); })})})});
}
// table 176345
Value w20961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116125 = c[0]; 
return made(SHAPE(2904), {TX(1109), TX(3962), TX(16666), G.SCREENS_5988, ({ const Value t283200 = ({ const Value t283198 = global(NM(50), SITE(190312)); ({ const Value t283199[] = {G.CLASSES_5775}; invoke(t283198, NM(112), SITE(190313), t283199, uint32_t(1)); }); }); ({ const Value t283201[] = {Value(function(w20962, "", 1, {s2_116125}, 2))}; invoke(t283200, NM(16), SITE(190314), t283201, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(16667), (truthy(lengthOf(get(s2_116125, NM(2293), SITE(190318)), SITE(190319))) ? add(({ const Value t283204 = ({ const Value t283202 = get(s2_116125, NM(2293), SITE(190315)); ({ const Value t283203[] = {Value(function(w20964, "", 1, {}, 2))}; invoke(t283202, NM(16), SITE(190316), t283203, uint32_t(1)); }); }); ({ const Value t283205[] = {TX(3038)}; invoke(t283204, NM(17), SITE(190317), t283205, uint32_t(1)); }); }), TX(2883)) : TX(16668)), Value(array())}), made(SHAPE(850), {TX(16669), ({ const Value t283212 = ({ const Value t283210 = ({ const Value t283208 = ({ const Value t283206 = global(NM(50), SITE(190320)); ({ const Value t283207[] = {get(s2_116125, NM(1219), SITE(190321))}; invoke(t283206, NM(71), SITE(190322), t283207, uint32_t(1)); }); }); ({ const Value t283209[] = {Value(function(w20965, "", 1, {}, 2))}; invoke(t283208, NM(16), SITE(190323), t283209, uint32_t(1)); }); }); ({ const Value t283211[] = {TX(3038)}; invoke(t283210, NM(17), SITE(190324), t283211, uint32_t(1)); }); }); truthy(t283212) ? t283212 : TX(16668); }), Value(array())})})});
}
// honk 176703
Value w21044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116311 = c[0]; 
const Value t283784 = get(self, NM(3866), SITE(191024)); needObject(t283784); Value host5_116312 = get(t283784, NM(2427), SITE(191025)); Value S44_116313 = get(t283784, NM(846), SITE(191026));
if ((!truthy(n3_116311) && !truthy(get(self, NM(4364), SITE(191027))))) {
return undefined;
}
(void)({ const Value t283785[] = {get(self, NM(4365), SITE(191029))}; call(global(NM(1331), SITE(191028)), undefined, t283785, uint32_t(1)); });
if (truthy(n3_116311)) {
{
(void)({ const Value t283787 = ({ const Value t283786 = global(NM(218), SITE(191030)); invoke(t283786, NM(219), SITE(191031), nullptr, uint32_t(0)); }); set(self, NM(4364), t283787, SITE(191032)); t283787; });
(void)f21045(76.0, n3_116311, host5_116312);
(void)f21045(75.0, Value(1.0), host5_116312);
}
} else {
if (truthy(get(self, NM(4364), SITE(191033)))) {
{
double t_116317 = ({ Value t283789 = add(get(self, NM(4364), SITE(191034)), Value(450.0)); (num(t283789) - num(({ const Value t283788 = global(NM(218), SITE(191035)); invoke(t283788, NM(219), SITE(191036), nullptr, uint32_t(0)); }))); });
if ((t_116317 > 0.0)) {
{
(void)({ const Value t283791 = ({ const Value t283790[] = {Value(function(w21046, "", 0, {self}, 2)), Value(t_116317)}; call(global(NM(223), SITE(191037)), undefined, t283790, uint32_t(2)); }); set(self, NM(4365), t283791, SITE(191038)); t283791; });
return undefined;
}
}
(void)({ const double t283792 = 0.0; set(self, NM(4364), Value(t283792), SITE(191039)); t283792; });
(void)f21045(75.0, Value(0.0), host5_116312);
(void)({ const Value t283794 = ({ const Value t283793[] = {Value(function(w21047, "", 0, {S44_116313, host5_116312}, 2)), Value(900.0)}; call(global(NM(223), SITE(191040)), undefined, t283793, uint32_t(2)); }); set(self, NM(4365), t283794, SITE(191041)); t283794; });
}
}
}
return undefined;
}
// function 177349
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116402 = c[0]; 
Value on14_116403 = ({ const Value t284000[] = {get(c2_116402, NM(174), SITE(191317)), get(c2_116402, NM(103), SITE(191318))}; call(G.lampOf2_6025, undefined, t284000, uint32_t(2)); }); Value B14_116404 = get(get(c2_116402, NM(789), SITE(191319)), NM(481), SITE(191320));
(void)({ const Value t284001 = get(get(c2_116402, NM(876), SITE(191321)), NM(197), SITE(191322)); ({ const Value t284002[] = {Value(function(w21090, "", 2, {c2_116402, B14_116404, on14_116403}, 2))}; invoke(t284001, NM(21), SITE(191323), t284002, uint32_t(1)); }); });
return undefined;
}
// rest 178060
Value w21222(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_6094;
}
// burrow 178651
Value w21270(const Call& c) { (void)c;     Value p_116827 = c[0]; Value V5_116828 = c[1]; Value P15_116829 = c[2]; Value s2_116830 = c[3]; 
return ({ const Value t285065 = p_116827; ({ const Value t285066[] = {({ const Value t285067 = V5_116828; ({ const Value t285068[] = {get(P15_116829, NM(2435), SITE(192237))}; invoke(t285067, NM(477), SITE(192238), t285068, uint32_t(1)); }); }), ({ Value t285069 = get(V5_116828, NM(8), SITE(192239)); add(t285069, Value((0.47 * num(get(V5_116828, NM(152), SITE(192240)))))); }), Value(function(w21271, "", 1, {}, 2))}; invoke(t285065, NM(81), SITE(192241), t285066, uint32_t(3)); }); });
}
// function 178843
Value w21305(const Call& c) { (void)c;   const Value c2_116916 = c.fn->held_()[0];  Value p_116918 = c[0]; 
(void)({ const Value t285325 = p_116918; ({ const Value t285326[] = {Value(0.02), Value(0.0), Value(function(w21306, "", 1, {}, 2))}; invoke(t285325, NM(664), SITE(192425), t285326, uint32_t(3)); }); });
{ double n3_116920 = 0.0;
for (; (n3_116920 < 3.0); (n3_116920 = (n3_116920 + 1.0))) {
{
Value f3_116921 = ({ Value t285328 = get(c2_116916, NM(174), SITE(192426)); f417(t285328, 0.3, n3_116920, Value(3.0), undefined); });
(void)({ const Value t285329 = p_116918; ({ const Value t285330[] = {Value((0.02 + (0.02 * std::sin(({ double t285331 = (num(get(c2_116916, NM(174), SITE(192427))) * 1.6); (t285331 + (n3_116920 * 2.0)); }))))), Value((0.11 + (num(f3_116921) * 0.3))), Value((0.025 + (num(f3_116921) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_116921) * M_PI))))}; invoke(t285329, NM(524), SITE(192428), t285330, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 178870
Value w21312(const Call& c) { (void)c;   const Value c2_116937 = c.fn->held_()[0];  Value p_116938 = c[0]; 
return ({ const Value t285356 = p_116938; ({ const Value t285357[] = {Value(0.36), Value(0.685), Value(function(w21313, "", 1, {c2_116937}, 2))}; invoke(t285356, NM(664), SITE(192451), t285357, uint32_t(3)); }); });
}
// HALF 179288
Value w21424(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_6148);
}
// function 179741
Value w21463(const Call& c) { (void)c;     Value p_117220 = c[0]; 
return ({ const Value t286067 = p_117220; ({ const Value t286068[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16968), Value(0.0)}; invoke(t286067, NM(549), SITE(193027), t286068, uint32_t(6)); }); });
}
// function 180418
Value w21526(const Call& c) { (void)c;   const Value f3_117390 = c.fn->held_()[0];  Value c2_117391 = c[0]; 
if (truthy(get(get(c2_117391, NM(876), SITE(193372)), NM(143), SITE(193373)))) {
(void)({ const Value t286613[] = {c2_117391}; call(f3_117390, undefined, t286613, uint32_t(1)); });
}
return undefined;
}
// state3 180522
Value w21558(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117460 = c[0]; Value s2_117461 = c[1]; Value r4_117462 = c[2]; Value touch3_117463 = c[3]; Value n3_117464 = c[4]; 
Value H7_117465 = ({ const Value t286777 = get(get(shop2_117460, NM(806), SITE(193546)), NM(715), SITE(193547)); truthy(t286777) ? t286777 : G.NONE11_6176; });
if (truthy(({ Value t286779; t286779 = ({ const Value t286780 = get(shop2_117460, NM(142), SITE(193548)); if (t286780.none()) goto L286778; get(t286780, NM(143), SITE(193549)); }); L286778: t286779; }))) {
return ({ Obj* t286781 = object(2); copyInto(t286781, ({ const Value t286782[] = {shop2_117460, s2_117461}; call(G.state2_6159, undefined, t286782, uint32_t(2)); })); t286781->put(NM(4395), ({ const Value t286783[] = {({ Obj* t286784 = object(2); copyInto(t286784, s2_117461); t286784->put(NM(98), Value(1.0)); Value{t286784}; })}; call(G.key5_6153, undefined, t286783, uint32_t(1)); })); Value{t286781}; });
}
return made(SHAPE(2956), {Value((truthy(({ const bool t286787 = less(({ const Value t286785[] = {TX(4491)}; call(touch3_117463, undefined, t286785, uint32_t(1)); }), Value(8.0), 0); t286787 ? Value(t286787) : ({ const Value t286786 = get(s2_117461, NM(4402), SITE(193550)); !truthy(t286786) ? t286786 : Value((Jmod(std::floor((num(get(shop2_117460, NM(174), SITE(193551))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t286788[] = {TX(77)}; call(touch3_117463, undefined, t286788, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t286789[] = {TX(4091)}; call(n3_117464, undefined, t286789, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117462, TX(17085))), (truthy(lengthOf(get(H7_117465, NM(2198), SITE(193556)), SITE(193557))) ? ({ const Value t286797 = ({ Value t286791; t286791 = ({ const Value t286792 = get(shop2_117460, NM(2427), SITE(193552)); const Value t286793 = get(t286792, NM(2145), SITE(193553)); if (t286793.none()) goto L286790; ({ const Value t286794[] = {({ const Value t286795 = get(H7_117465, NM(2198), SITE(193554)); ({ const Value t286796[] = {Value((-1.0))}; invoke(t286795, NM(81), SITE(193555), t286796, uint32_t(1)); }); })}; call(t286793, t286792, t286794, uint32_t(1)); }); }); L286790: t286791; }); !t286797.none() ? t286797 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t286802 = listed({Value(double(i32((num(get(H7_117465, NM(260), SITE(193558))) / 5.0)) | i32(0.0))), get(H7_117465, NM(2293), SITE(193559)), get(H7_117465, NM(1219), SITE(193560)), lengthOf(get(H7_117465, NM(2198), SITE(193561)), SITE(193562)), lengthOf(get(H7_117465, NM(1481), SITE(193563)), SITE(193564)), get(H7_117465, NM(1512), SITE(193565)), ({ const Value t286800 = ({ const Value t286798 = global(NM(50), SITE(193566)); ({ const Value t286799[] = {get(H7_117465, NM(38), SITE(193567))}; invoke(t286798, NM(112), SITE(193568), t286799, uint32_t(1)); }); }); ({ const Value t286801[] = {TX(2)}; invoke(t286800, NM(17), SITE(193569), t286801, uint32_t(1)); }); })}); ({ const Value t286803[] = {TX(2883)}; invoke(t286802, NM(17), SITE(193570), t286803, uint32_t(1)); }); }), Value(less(({ const Value t286804[] = {TX(1781)}; call(touch3_117463, undefined, t286804, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t286807 = double(i32(num(({ const Value t286805[] = {TX(1781)}; call(n3_117464, undefined, t286805, uint32_t(1)); }))) & i32(1.0)); !truthy(t286807) ? Value(t286807) : Value(less(({ const Value t286806[] = {TX(1781)}; call(touch3_117463, undefined, t286806, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t286808[] = {TX(1781)}; call(touch3_117463, undefined, t286808, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t286809[] = {TX(4095)}; call(touch3_117463, undefined, t286809, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117462, TX(17086))), Value(equal(r4_117462, TX(17087))), Value(equal(r4_117462, TX(1474))), Value(equal(r4_117462, TX(2617))), Value(equal(r4_117462, TX(17088))), Value(equal(r4_117462, TX(17089))), Value(equal(r4_117462, TX(17090))), Value(equal(r4_117462, TX(63))), Value(equal(r4_117462, TX(17091)))});
}
// function 180626
Value w21564(const Call& c) { (void)c;     const Value t286833 = listOf(c[0]); Value t_117475 = element(t286833, 0.0); Value q2_117476 = element(t286833, 2.0); 
return listed({t_117475, TX(4644), q2_117476});
}
// function 182889
Value w21807(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118121 = c[0]; 
return ({ const Value t288369[] = {p2_118121}; call(G.creeper_2432, undefined, t288369, uint32_t(1)); });
}
// at 183054
Value w21859(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_118268 = c.fn->held_()[0]; const Value h4_118266 = c.fn->held_()[1]; const Value k_118265 = c.fn->held_()[2]; const double a2_118264 = num(c.fn->held_()[3]);  Value t_118269 = c[0]; 
Value f3_118270 = ({ const Value t288743[] = {Value(((num(t_118269) - num(t0_118268)) / 0.34))}; call(G.clamp53_6295, undefined, t288743, uint32_t(1)); }); double b_118271 = (less(t_118269, add(t0_118268, Value(0.34)), 1) ? ({ double t288744 = (std::fabs(std::sin((((num(t_118269) - num(t0_118268)) - 0.34) * 11.0))) * 0.16); (t288744 * std::exp(((-((num(t_118269) - num(t0_118268)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2958), {({ const Value t288745 = h4_118266; ({ const Value t288746[] = {t_118269}; invoke(t288745, NM(81), SITE(194854), t288746, uint32_t(1)); }); }), listed({({ const Value t288747 = k_118265; ({ const Value t288748[] = {t_118269}; invoke(t288747, NM(81), SITE(194855), t288748, uint32_t(1)); }); })}), (truthy(({ const Value t288749[] = {t_118269, t0_118268, add(t0_118268, Value(2.0))}; call(G.on10_6300, undefined, t288749, uint32_t(3)); })) ? listed({Value(function(w21860, "", 1, {Value(a2_118264), f3_118270, Value(b_118271)}, 2))}) : Value(array()))});
}
// function 183190
Value w21909(const Call& c) { (void)c;     Value c2_118384 = c[0]; 
return Value((less(get(c2_118384, NM(488), SITE(195080)), Value(1.0), 3) && less(get(c2_118384, NM(488), SITE(195081)), Value(4.0), 0)));
}
// paint 184286
Value w22053(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118765 = c[0]; Value w_118766 = c[1]; Value h4_118767 = c[2]; Value t290510 = c[3]; if (t290510.undef()) t290510 = Value(1.0); Value d_118768 = t290510; 
(void)({ const Value t290511 = self; ({ const Value t290512[] = {w_118766, h4_118767}; invoke(t290511, NM(4292), SITE(196552), t290512, uint32_t(2)); }); });
Value V5_118769 = get(self, NM(789), SITE(196553)); Value P15_118770 = get(self, NM(142), SITE(196554)); Value k_118771 = get(V5_118769, NM(152), SITE(196555)); Value run9_118772 = get(self, NM(617), SITE(196556)); Value tell2_118773 = get(self, NM(2355), SITE(196557)); Value cam_118774 = get(self, NM(1460), SITE(196558)); Value z_118775 = get(cam_118774, NM(493), SITE(196559)); double ox_118776 = ({ double t290513 = (num(w_118766) / 2.0); (t290513 - (num(get(cam_118774, NM(7), SITE(196560))) * num(z_118775))); }); double oy_118777 = ({ double t290514 = (num(h4_118767) / 2.0); (t290514 - (num(get(cam_118774, NM(8), SITE(196561))) * num(z_118775))); }); Value s2_118778 = ({ const Value t290515 = self; invoke(t290515, NM(777), SITE(196562), nullptr, uint32_t(0)); }); Value G23_118779 = get(self, NM(703), SITE(196563)); bool rudy_118780 = equal(get(self, NM(673), SITE(196564)), TX(3158)); Value R6_118781 = ({ Value t290516 = G.PLACE5_6255; element(t290516, get(self, NM(673), SITE(196565))); }); bool marta_118782 = equal(get(self, NM(673), SITE(196566)), TX(3160)); Value a2_118783 = (truthy(run9_118772) ? ({ const Value t290517 = run9_118772; ({ const Value t290518[] = {get(run9_118772, NM(125), SITE(196567))}; invoke(t290517, NM(81), SITE(196568), t290518, uint32_t(1)); }); }) : ({ const Value t290519 = self; ({ const Value t290520[] = {(truthy(tell2_118773) ? ({ const Value t290521 = tell2_118773; ({ const Value t290522[] = {get(tell2_118773, NM(174), SITE(196569))}; invoke(t290521, NM(81), SITE(196570), t290522, uint32_t(1)); }); }) : Value(object()))}; invoke(t290519, NM(4438), SITE(196571), t290520, uint32_t(1)); }); })); bool busy3_118784 = !!truthy(run9_118772);
(void)({ const Value t290523 = global(NM(50), SITE(196572)); ({ const Value t290524[] = {s2_118778, get(a2_118783, NM(76), SITE(196573))}; invoke(t290523, NM(55), SITE(196574), t290524, uint32_t(2)); }); });
(void)({ const Value t290525 = get(a2_118783, NM(1573), SITE(196575)); set(s2_118778, NM(1573), t290525, SITE(196576)); t290525; });
(void)({ const Value t290526 = s2_118778; set(self, NM(76), t290526, SITE(196577)); t290526; });
(void)({ const Value t290527 = z_118775; set(G.Pen2_2417, NM(493), t290527, SITE(196578)); t290527; });
Value part3_118785 = get(get(self, NM(806), SITE(196579)), NM(137), SITE(196580)); Value car3_118786 = ({ Obj* t290528 = object(3); copyInto(t290528, (truthy(({ const bool t290531 = !busy3_118784; !t290531 ? Value(t290531) : part3_118785; })) ? (truthy(({ const Value t290529 = listed({TX(3027), TX(3028)}); ({ const Value t290530[] = {part3_118785}; invoke(t290529, NM(443), SITE(196582), t290530, uint32_t(1)); }); })) ? made(SHAPE(1128), {Value(1.0)}) : made(SHAPE(8), {Value((truthy(get(G23_118779, NM(1141), SITE(196581))) ? 0.3 : 0.0))})) : Value(0.0))); copyInto(t290528, (truthy(({ Value t290533; t290533 = ({ const Value t290534 = tell2_118773; if (t290534.none()) goto L290532; get(t290534, NM(145), SITE(196584)); }); L290532: t290533; })) ? made(SHAPE(8), {get(tell2_118773, NM(145), SITE(196583))}) : Value(0.0))); copyInto(t290528, get(a2_118783, NM(1141), SITE(196585))); Value{t290528}; }); double up6_118787 = ({ Value t290542 = ({ const Value t290535 = get(car3_118786, NM(145), SITE(196586)); truthy(t290535) ? t290535 : Value(0.0); }); Jmax(num(t290542), num(({ const Value t290541 = ({ Value t290537; t290537 = ({ const Value t290538 = R6_118781; if (t290538.none()) goto L290536; const Value t290539 = get(t290538, NM(723), SITE(196587)); if (t290539.none()) goto L290536; ({ const Value t290540[] = {G23_118779}; call(t290539, t290538, t290540, uint32_t(1)); }); }); L290536: t290537; }); truthy(t290541) ? t290541 : Value(0.0); }))); }); Value B14_118788 = get(V5_118769, NM(481), SITE(196588)); Value p_118789 = ({ const Value t290543[] = {x_118765, k_118771}; construct(G.Pen2_2417, t290543, uint32_t(2)); }); Value X_118790 = get(V5_118769, NM(477), SITE(196589));
(void)({ const double t290544 = up6_118787; set(car3_118786, NM(145), Value(t290544), SITE(196590)); t290544; });
(void)({ const Value t290545 = made(SHAPE(3031), {get(a2_118783, NM(648), SITE(196591)), get(a2_118783, NM(1248), SITE(196592))}); set(s2_118778, NM(1141), t290545, SITE(196593)); t290545; });
Value april_118791 = get(s2_118778, NM(2410), SITE(196594)); Value plain12_118792 = ({ const Value t290547 = april_118791; !truthy(t290547) ? t290547 : ({ const Value t290546[] = {x_118765}; call(G.readable_6348, undefined, t290546, uint32_t(1)); }); });
(void)({ const Value t290548 = x_118765; invoke(t290548, NM(35), SITE(196595), nullptr, uint32_t(0)); });
if (truthy(april_118791)) {
{
(void)({ const Value t290549 = x_118765; ({ const Value t290550[] = {w_118766, Value(0.0)}; invoke(t290549, NM(187), SITE(196596), t290550, uint32_t(2)); }); });
(void)({ const Value t290551 = x_118765; ({ const Value t290552[] = {Value((-1.0)), Value(1.0)}; invoke(t290551, NM(188), SITE(196597), t290552, uint32_t(2)); }); });
}
}
if (!truthy(get(a2_118783, NM(2216), SITE(196598)))) {
(void)({ const Value t290553 = self; ({ const Value t290554[] = {x_118765, w_118766, h4_118767, d_118768, z_118775, Value(ox_118776), Value(oy_118777), s2_118778, a2_118783}; invoke(t290553, NM(780), SITE(196599), t290554, uint32_t(9)); }); });
}
if (!equal(z_118775, Value(1.0))) {
{
(void)({ const Value t290555 = x_118765; ({ const Value t290556[] = {Value(ox_118776), Value(oy_118777)}; invoke(t290555, NM(187), SITE(196600), t290556, uint32_t(2)); }); });
(void)({ const Value t290557 = x_118765; ({ const Value t290558[] = {z_118775, z_118775}; invoke(t290557, NM(188), SITE(196601), t290558, uint32_t(2)); }); });
}
}
Value live3_118793 = get(({ const Value t290559 = R6_118781; truthy(t290559) ? t290559 : (rudy_118780 ? G.shoprudy_exports_6008 : G.shopmarta_exports_6028); }), NM(4439), SITE(196602)); Value c2_118794 = made(SHAPE(3032), {x_118765, V5_118769, P15_118770, p_118789, get(self, NM(174), SITE(196603)), s2_118778, X_118790, get(self, NM(1714), SITE(196604)), G23_118779, run9_118772, Value(up6_118787), a2_118783, self, Value(function(w22054, "hang", 2, {P15_118770, p_118789, X_118790, B14_118788, k_118771}, 2))});
(void)({ Value t290561 = get(self, NM(1714), SITE(196606)); ({ const Value t290560 = get(self, NM(174), SITE(196605)); set(t290561, NM(502), t290560, SITE(196607)); t290560; }); });
(void)({ Value t290563 = get(get(self, NM(1714), SITE(196611)), NM(296), SITE(196612)); ({ const Value t290562 = get(get(get(self, NM(1714), SITE(196608)), NM(296), SITE(196609)), NM(477), SITE(196610)); set(t290563, NM(477), t290562, SITE(196613)); t290562; }); });
if (marta_118782) {
(void)({ Value t290565 = get(self, NM(1714), SITE(196615)); ({ const Value t290564 = get(V5_118769, NM(331), SITE(196614)); set(t290565, NM(331), t290564, SITE(196616)); t290564; }); });
}
(void)f22055(TX(1531), a2_118783, live3_118793, run9_118772, marta_118782, c2_118794);
if (truthy(get(a2_118783, NM(2216), SITE(196617)))) {
(void)({ const Value t290566 = a2_118783; ({ const Value t290567[] = {x_118765, V5_118769, X_118790, w_118766, h4_118767, get(self, NM(174), SITE(196618)), ({ Value t290568 = G.LOOKS6_6301; element(t290568, get(self, NM(673), SITE(196619))); })}; invoke(t290566, NM(2216), SITE(196620), t290567, uint32_t(7)); }); });
} else {
(void)({ const Value t290569 = self; ({ const Value t290570[] = {c2_118794, TX(1531)}; invoke(t290569, NM(3822), SITE(196621), t290570, uint32_t(2)); }); });
}
Value floor9_118796 = Value(function(w22056, "floor9", 1, {p_118789, X_118790, V5_118769}, 2));
if (((rudy_118780 && !truthy(get(a2_118783, NM(2216), SITE(196622)))) && !(less(get(s2_118778, NM(488), SITE(196623)), Value(6.6), 1) && less(get(s2_118778, NM(488), SITE(196624)), Value(19.0), 0)))) {
{
(void)({ const Value t290571 = TX(17305); set(x_118765, NM(27), t290571, SITE(196625)); t290571; });
(void)({ const Value t290572 = x_118765; ({ const Value t290573[] = {Value(0.0), Value(0.0), w_118766, get(V5_118769, NM(8), SITE(196626))}; invoke(t290572, NM(46), SITE(196627), t290573, uint32_t(4)); }); });
}
}
if ((rudy_118780 && !truthy(get(a2_118783, NM(2216), SITE(196628))))) {
{
const Value t290575 = listOf(({ const Value t290574[] = {get(self, NM(174), SITE(196629)), s2_118778}; call(G.lampOf2_6025, undefined, t290574, uint32_t(2)); })); Value la_118808 = element(t290575, 0.0); Value lb_118809 = element(t290575, 1.0); double dk_118810 = (0.24 * (1.0 - (num(add(la_118808, lb_118809)) / 2.0)));
if ((dk_118810 > 0.01)) {
{
(void)({ const Value t290576 = glue({TX(17306), Value(dk_118810), TX(22)}); set(x_118765, NM(27), t290576, SITE(196630)); t290576; });
(void)({ const Value t290577 = x_118765; ({ const Value t290578[] = {Value(0.0), Value(0.0), w_118766, h4_118767}; invoke(t290577, NM(46), SITE(196631), t290578, uint32_t(4)); }); });
}
}
if (!truthy(get(a2_118783, NM(648), SITE(196632)))) {
(void)({ const Value t290579 = p_118789; ({ const Value t290580[] = {({ const Value t290581[] = {element(get(P15_118770, NM(648), SITE(196633)), 0.0)}; call(X_118790, undefined, t290581, uint32_t(1)); }), get(V5_118769, NM(8), SITE(196634)), Value(function(w22058, "", 1, {P15_118770}, 2))}; invoke(t290579, NM(81), SITE(196635), t290580, uint32_t(3)); }); });
} else {
(void)({ const Value t290582 = p_118789; ({ const Value t290583[] = {({ const Value t290584[] = {element(get(P15_118770, NM(648), SITE(196636)), 0.0)}; call(X_118790, undefined, t290584, uint32_t(1)); }), get(V5_118769, NM(8), SITE(196637)), Value(function(w22059, "", 1, {P15_118770}, 2))}; invoke(t290582, NM(81), SITE(196638), t290583, uint32_t(3)); }); });
}
(void)f22055(TX(2764), a2_118783, live3_118793, run9_118772, marta_118782, c2_118794);
}
}
if (truthy(get(a2_118783, NM(4407), SITE(196639)))) {
for (Walk t290585(get(a2_118783, NM(4407), SITE(196640))); t290585.next();) { const Value t290586 = listOf(t290585.now()); Value m3_118813 = element(t290586, 0.0); Value dir_118814 = element(t290586, 1.0); Value side8_118815 = element(t290586, 2.0); Value wet7_118816 = element(t290586, 3.0);
(void)({ Value t290589 = ({ const Value t290587[] = {m3_118813}; call(X_118790, undefined, t290587, uint32_t(1)); }); f5473(x_118765, t290589, ({ Value t290588 = get(V5_118769, NM(8), SITE(196641)); (num(t290588) - ((truthy(side8_118815) ? 0.1 : 0.17) * num(k_118771))); }), k_118771, dir_118814, wet7_118816, undefined); });
}
}
(void)f22055(TX(2604), a2_118783, live3_118793, run9_118772, marta_118782, c2_118794);
(void)f22055(TX(272), a2_118783, live3_118793, run9_118772, marta_118782, c2_118794);
Value men_118798 = ({ const Value t290595 = ({ Arr* t290590 = array(2); spread(t290590, ({ const Value t290591 = get(a2_118783, NM(2425), SITE(196642)); truthy(t290591) ? t290591 : Value(array()); })); t290590->push(((({ Value t290594 = get(a2_118783, NM(2427), SITE(196645)); equal(t290594, ({ 0.0; undefined; })); }) && !busy3_118784) ? ({ const Value t290592 = self; ({ const Value t290593[] = {s2_118778}; invoke(t290592, NM(2959), SITE(196643), t290593, uint32_t(1)); }); }) : get(a2_118783, NM(2427), SITE(196644)))); Value{t290590}; }); ({ const Value t290596[] = {global(NM(332), SITE(196646))}; invoke(t290595, NM(70), SITE(196647), t290596, uint32_t(1)); }); });
(void)({ const Value t290597 = men_118798; set(self, NM(2425), t290597, SITE(196648)); t290597; });
if (truthy(({ Value t290599; t290599 = ({ const Value t290600 = run9_118772; if (t290600.none()) goto L290598; get(t290600, NM(1516), SITE(196649)); }); L290598: t290599; }))) {
{
for (Walk t290601(men_118798); t290601.next();) { Value m3_118817 = t290601.now();
if (({ Value t290602 = get(m3_118817, NM(425), SITE(196650)); equal(t290602, get(self, NM(673), SITE(196651))); })) {
(void)({ const Value t290603 = get(run9_118772, NM(1516), SITE(196652)); set(m3_118817, NM(256), t290603, SITE(196653)); t290603; });
}
}
}
}
for (Walk t290604(({ const Value t290605 = get(a2_118783, NM(621), SITE(196654)); truthy(t290605) ? t290605 : Value(array()); })); t290604.next();) { Value f3_118818 = t290604.now();
(void)f22057(f3_118818, p_118789, X_118790, V5_118769, marta_118782, k_118771);
}
for (Walk t290606(men_118798); t290606.next();) { Value m3_118819 = t290606.now();
if (truthy(({ const Value t290607 = get(m3_118819, NM(493), SITE(196655)); !truthy(t290607) ? t290607 : Value(!truthy(get(m3_118819, NM(446), SITE(196656)))); }))) {
(void)({ const Value t290608 = self; ({ const Value t290609[] = {x_118765, m3_118819, s2_118778}; invoke(t290608, NM(1611), SITE(196657), t290609, uint32_t(3)); }); });
}
}
for (Walk t290610(({ const Value t290611 = get(a2_118783, NM(158), SITE(196658)); truthy(t290611) ? t290611 : Value(array()); })); t290610.next();) { Value f3_118820 = t290610.now();
(void)f22057(f3_118820, p_118789, X_118790, V5_118769, marta_118782, k_118771);
}
Value nocar_118799 = ({ const Value t290615 = ({ Value t290613; t290613 = ({ const Value t290614 = R6_118781; if (t290614.none()) goto L290612; get(t290614, NM(2465), SITE(196659)); }); L290612: t290613; }); truthy(t290615) ? t290615 : get(a2_118783, NM(2465), SITE(196660)); });
if (!truthy(nocar_118799)) {
(void)({ Value t290620 = ({ const Value t290616[] = {({ double t290619 = (num(({ Value t290617 = get(G23_118779, NM(394), SITE(196661)); add(t290617, get(G23_118779, NM(166), SITE(196662))); })) / 2.0); add(Value(t290619), ({ const Value t290618 = get(car3_118786, NM(557), SITE(196663)); truthy(t290618) ? t290618 : Value(0.0); })); })}; call(X_118790, undefined, t290616, uint32_t(1)); }); double t290621 = (num(get(V5_118769, NM(8), SITE(196664))) - 1.0); double t290622 = ((num(get(G23_118779, NM(85), SITE(196665))) * (0.56 + (0.06 * up6_118787))) * num(k_118771)); double t290623 = ((0.12 + (0.05 * up6_118787)) * num(k_118771)); f2044(x_118765, t290620, Value(t290621), Value(t290622), Value(t290623), listed({Value(6.0), Value(8.0), Value(10.0)}), Value((0.66 / (1.0 + (up6_118787 * 0.9))))); });
}
if (truthy(({ const bool t290624 = marta_118782; !t290624 ? Value(t290624) : get(a2_118783, NM(882), SITE(196666)); }))) {
(void)f22056(Value(function(w22060, "", 1, {G23_118779, Value(up6_118787)}, 2)), p_118789, X_118790, V5_118769);
}
(void)({ Value t290626; t290626 = ({ const Value t290627 = R6_118781; if (t290627.none()) goto L290625; const Value t290628 = get(t290627, NM(882), SITE(196667)); if (t290628.none()) goto L290625; ({ const Value t290629[] = {floor9_118796, G23_118779, Value(up6_118787), Value(false), P15_118770, s2_118778}; call(t290628, t290627, t290629, uint32_t(6)); }); }); L290625: t290626; });
for (Walk t290630(({ const Value t290631 = get(a2_118783, NM(433), SITE(196668)); truthy(t290631) ? t290631 : Value(array()); })); t290630.next();) { Value f3_118822 = t290630.now();
(void)f22056(f3_118822, p_118789, X_118790, V5_118769);
}
for (Walk t290632(({ const Value t290633 = get(a2_118783, NM(58), SITE(196669)); truthy(t290633) ? t290633 : Value(array()); })); t290632.next();) { Value f3_118823 = t290632.now();
(void)f22056(f3_118823, p_118789, X_118790, V5_118769);
}
for (Walk t290634(({ const Value t290635 = get(a2_118783, NM(1503), SITE(196670)); truthy(t290635) ? t290635 : Value(array()); })); t290634.next();) { Value f3_118824 = t290634.now();
(void)f22056(f3_118824, p_118789, X_118790, V5_118769);
}
for (Walk t290636(men_118798); t290636.next();) { Value m3_118825 = t290636.now();
if (truthy(({ const bool t290638 = !truthy(get(m3_118825, NM(493), SITE(196671))); !t290638 ? Value(t290638) : ({ const bool t290637 = less(get(m3_118825, NM(8), SITE(196672)), Value((-0.1)), 0); t290637 ? Value(t290637) : get(m3_118825, NM(176), SITE(196673)); }); }))) {
(void)({ const Value t290639 = self; ({ const Value t290640[] = {x_118765, m3_118825, s2_118778}; invoke(t290639, NM(1611), SITE(196674), t290640, uint32_t(3)); }); });
}
}
if (truthy(get(a2_118783, NM(648), SITE(196675)))) {
for (Walk t290641(({ const Value t290642 = get(a2_118783, NM(176), SITE(196676)); truthy(t290642) ? t290642 : Value(array()); })); t290641.next();) { Value f3_118826 = t290641.now();
(void)f22056(f3_118826, p_118789, X_118790, V5_118769);
}
} else {
for (Walk t290643(({ const Value t290644 = get(a2_118783, NM(176), SITE(196677)); truthy(t290644) ? t290644 : Value(array()); })); t290643.next();) { Value f3_118827 = t290643.now();
(void)f22056(f3_118827, p_118789, X_118790, V5_118769);
}
}
if (!truthy(nocar_118799)) {
{
(void)({ const Value t290645 = get(self, NM(1141), SITE(196678)); ({ const Value t290646[] = {x_118765, V5_118769, ({ Obj* t290647 = object(2); copyInto(t290647, car3_118786); t290647->put(NM(524), ({ Value t290649; t290649 = ({ const Value t290650 = get(a2_118783, NM(897), SITE(196679)); if (t290650.none()) goto L290648; get(t290650, NM(60), SITE(196680)); }); L290648: t290649; })); Value{t290647}; })}; invoke(t290645, NM(451), SITE(196681), t290646, uint32_t(3)); }); });
if (truthy(({ Value t290652; t290652 = ({ const Value t290653 = R6_118781; if (t290653.none()) goto L290651; get(t290653, NM(1851), SITE(196682)); }); L290651: t290652; }))) {
{
if ((up6_118787 > 0.02)) {
(void)f22056(Value(function(w22061, "", 1, {R6_118781, G23_118779, Value(up6_118787), a2_118783}, 2)), p_118789, X_118790, V5_118769);
}
}
} else {
if ((((up6_118787 > 0.02) && (!truthy(get(a2_118783, NM(882), SITE(196683))) || ((!marta_118782 && !truthy(({ Value t290655; t290655 = ({ const Value t290656 = R6_118781; if (t290656.none()) goto L290654; get(t290656, NM(882), SITE(196684)); }); L290654: t290655; }))) && !rudy_118780))) && equal(get(G23_118779, NM(83), SITE(196685)), TX(772)))) {
(void)f22056(Value(function(w22062, "", 1, {G23_118779, Value(up6_118787)}, 2)), p_118789, X_118790, V5_118769);
} else {
if (((up6_118787 > 0.02) && (!truthy(get(a2_118783, NM(882), SITE(196686))) || ((!marta_118782 && !truthy(({ Value t290658; t290658 = ({ const Value t290659 = R6_118781; if (t290659.none()) goto L290657; get(t290659, NM(882), SITE(196687)); }); L290657: t290658; }))) && !rudy_118780)))) {
(void)f22056(Value(function(w22064, "", 1, {G23_118779, Value(up6_118787)}, 2)), p_118789, X_118790, V5_118769);
} else {
if (((rudy_118780 && (up6_118787 > 0.02)) && equal(get(G23_118779, NM(83), SITE(196688)), TX(772)))) {
(void)f22056(Value(function(w22066, "", 1, {G23_118779, Value(up6_118787)}, 2)), p_118789, X_118790, V5_118769);
} else {
if ((rudy_118780 && (up6_118787 > 0.02))) {
(void)f22056(Value(function(w22068, "", 1, {G23_118779, Value(up6_118787)}, 2)), p_118789, X_118790, V5_118769);
}
}
}
}
}
if (truthy(({ const bool t290660 = marta_118782; !t290660 ? Value(t290660) : get(a2_118783, NM(882), SITE(196689)); }))) {
(void)f22056(Value(function(w22070, "", 1, {G23_118779, Value(up6_118787)}, 2)), p_118789, X_118790, V5_118769);
}
}
}
(void)({ Value t290662; t290662 = ({ const Value t290663 = R6_118781; if (t290663.none()) goto L290661; const Value t290664 = get(t290663, NM(882), SITE(196690)); if (t290664.none()) goto L290661; ({ const Value t290665[] = {floor9_118796, G23_118779, Value(up6_118787), Value(true), P15_118770, s2_118778}; call(t290664, t290663, t290665, uint32_t(6)); }); }); L290661: t290662; });
if (((!truthy(nocar_118799) && equal(get(G23_118779, NM(83), SITE(196691)), TX(772))) && !(up6_118787 > 0.02))) {
(void)f22056(Value(function(w22071, "", 1, {G23_118779, car3_118786, self}, 2)), p_118789, X_118790, V5_118769);
}
if (truthy(({ const Value t290666 = get(s2_118778, NM(4436), SITE(196692)); !truthy(t290666) ? t290666 : Value(!busy3_118784); }))) {
(void)({ const Value t290667 = p_118789; ({ const Value t290668[] = {({ const Value t290669[] = {Value((num(get(get(self, NM(703), SITE(196693)), NM(186), SITE(196694))) - 0.3))}; call(X_118790, undefined, t290669, uint32_t(1)); }), Value(({ Value t290670 = get(V5_118769, NM(8), SITE(196695)); (num(t290670) - (num(add(get(G23_118779, NM(227), SITE(196696)), Value(up6_118787))) * num(k_118771))); })), Value(function(w22072, "", 1, {s2_118778, self}, 2))}; invoke(t290667, NM(81), SITE(196697), t290668, uint32_t(3)); }); });
}
if (truthy(get(a2_118783, NM(2447), SITE(196698)))) {
(void)({ const Value t290671 = self; ({ const Value t290672[] = {p_118789, V5_118769, G23_118779, Value(rudy_118780), R6_118781}; invoke(t290671, NM(2447), SITE(196699), t290672, uint32_t(5)); }); });
}
(void)f22055(TX(132), a2_118783, live3_118793, run9_118772, marta_118782, c2_118794);
if (truthy(({ Value t290674; t290674 = ({ const Value t290675 = get(a2_118783, NM(897), SITE(196700)); if (t290675.none()) goto L290673; get(t290675, NM(60), SITE(196701)); }); L290673: t290674; }))) {
{
Value f3_118844 = get(get(a2_118783, NM(897), SITE(196702)), NM(60), SITE(196703)); const Value t290678 = listOf(listed({({ const Value t290676[] = {get(get(a2_118783, NM(897), SITE(196704)), NM(7), SITE(196705))}; call(X_118790, undefined, t290676, uint32_t(1)); }), Value(({ Value t290677 = get(V5_118769, NM(8), SITE(196706)); (num(t290677) - (num(get(get(a2_118783, NM(897), SITE(196707)), NM(8), SITE(196708))) * num(k_118771))); }))})); Value wx_118845 = element(t290678, 0.0); Value wy_118846 = element(t290678, 1.0);
(void)({ const Value t290679 = glue({TX(526), Value((0.42 * num(f3_118844))), TX(22)}); set(x_118765, NM(27), t290679, SITE(196709)); t290679; });
(void)({ const Value t290680 = x_118765; ({ const Value t290681[] = {Value(0.0), Value(0.0), w_118766, h4_118767}; invoke(t290680, NM(46), SITE(196710), t290681, uint32_t(4)); }); });
(void)({ const Value t290682 = x_118765; invoke(t290682, NM(35), SITE(196711), nullptr, uint32_t(0)); });
(void)({ const Value t290683 = TX(742); set(x_118765, NM(517), t290683, SITE(196712)); t290683; });
(void)({ double t290684 = (2.9 * num(k_118771)); double t290685 = (2.1 * num(k_118771)); Value t290686 = listed({Value(120.0), Value(170.0), Value(255.0)}); f2044(x_118765, wx_118845, wy_118846, Value(t290684), Value(t290685), t290686, Value((0.42 * num(f3_118844)))); });
(void)({ Value t290687 = get(V5_118769, NM(8), SITE(196713)); double t290688 = (1.7 * num(k_118771)); double t290689 = (0.16 * num(k_118771)); Value t290690 = listed({Value(190.0), Value(216.0), Value(255.0)}); f2044(x_118765, wx_118845, t290687, Value(t290688), Value(t290689), t290690, Value((0.5 * num(f3_118844)))); });
(void)({ double t290691 = (0.5 * num(k_118771)); double t290692 = (0.5 * num(k_118771)); f2044(x_118765, wx_118845, wy_118846, Value(t290691), Value(t290692), listed({Value(220.0), Value(236.0), Value(255.0)}), f3_118844); });
(void)({ double t290693 = (0.13 * num(k_118771)); double t290694 = (0.13 * num(k_118771)); f2044(x_118765, wx_118845, wy_118846, Value(t290693), Value(t290694), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(1.0)); });
(void)({ const Value t290695 = x_118765; invoke(t290695, NM(40), SITE(196714), nullptr, uint32_t(0)); });
{ double n3_118847 = 0.0;
for (; (n3_118847 < 3.0); (n3_118847 = (n3_118847 + 1.0))) {
{
Value u_118848 = ({ Value t290697 = get(self, NM(174), SITE(196715)); f417(t290697, 0.7, n3_118847, Value(3.0), undefined); });
(void)({ Value t290699 = add(wx_118845, Value(((0.1 * std::sin(({ double t290698 = (num(u_118848) * 7.0); (t290698 + n3_118847); }))) * num(k_118771)))); double t290700 = (num(wy_118846) - ((num(u_118848) * 0.9) * num(k_118771))); double t290701 = ((0.08 + (0.2 * num(u_118848))) * num(k_118771)); double t290702 = ((0.08 + (0.2 * num(u_118848))) * num(k_118771)); Value t290703 = listed({Value(190.0), Value(206.0), Value(222.0)}); f2044(x_118765, t290699, Value(t290700), Value(t290701), Value(t290702), t290703, Value((0.16 * (1.0 - num(u_118848))))); });
}
} }
}
}
(void)({ Value t290705; t290705 = ({ const Value t290706 = a2_118783; const Value t290707 = get(t290706, NM(1175), SITE(196716)); if (t290707.none()) goto L290704; ({ const Value t290708[] = {x_118765, V5_118769, X_118790}; call(t290707, t290706, t290708, uint32_t(3)); }); }); L290704: t290705; });
for (Walk t290709(({ const Value t290710 = get(a2_118783, NM(149), SITE(196717)); truthy(t290710) ? t290710 : Value(array()); })); t290709.next();) { Value f3_118849 = t290709.now();
(void)f22056(f3_118849, p_118789, X_118790, V5_118769);
}
for (Walk t290711(men_118798); t290711.next();) { Value m3_118850 = t290711.now();
if (((!truthy(get(m3_118850, NM(493), SITE(196718))) && !less(get(m3_118850, NM(8), SITE(196719)), Value((-0.1)), 0)) && !truthy(get(m3_118850, NM(176), SITE(196720))))) {
(void)({ const Value t290712 = self; ({ const Value t290713[] = {x_118765, m3_118850, s2_118778}; invoke(t290712, NM(1611), SITE(196721), t290713, uint32_t(3)); }); });
}
}
if (!truthy(get(a2_118783, NM(2216), SITE(196722)))) {
(void)({ const Value t290714 = self; ({ const Value t290715[] = {c2_118794, TX(132)}; invoke(t290714, NM(3822), SITE(196723), t290715, uint32_t(2)); }); });
}
if (truthy(get(a2_118783, NM(573), SITE(196724)))) {
(void)({ const Value t290716 = self; ({ const Value t290717[] = {x_118765, V5_118769, get(a2_118783, NM(573), SITE(196725))}; invoke(t290716, NM(573), SITE(196726), t290717, uint32_t(3)); }); });
}
if (truthy(get(a2_118783, NM(2478), SITE(196727)))) {
{
const Value t290718 = listOf(get(a2_118783, NM(2478), SITE(196728))); Value q2_118851 = element(t290718, 0.0); Value b_118852 = element(t290718, 1.0); Value e_118853 = element(t290718, 2.0); Value f3_118854 = element(t290718, 3.0);
(void)({ const Value t290719 = TX(376); set(x_118765, NM(289), t290719, SITE(196729)); t290719; });
(void)({ const double t290720 = Jmax(1.0, (0.012 * num(k_118771))); set(x_118765, NM(290), Value(t290720), SITE(196730)); t290720; });
(void)({ const Value t290721 = x_118765; invoke(t290721, NM(119), SITE(196731), nullptr, uint32_t(0)); });
(void)({ const Value t290722 = x_118765; ({ const Value t290723[] = {({ const Value t290724[] = {q2_118851}; call(X_118790, undefined, t290724, uint32_t(1)); }), Value(({ Value t290725 = get(V5_118769, NM(8), SITE(196732)); (num(t290725) - (num(b_118852) * num(k_118771))); }))}; invoke(t290722, NM(326), SITE(196733), t290723, uint32_t(2)); }); });
(void)({ const Value t290726 = x_118765; ({ const Value t290727[] = {({ const Value t290728[] = {Value((num(add(q2_118851, e_118853)) / 2.0))}; call(X_118790, undefined, t290728, uint32_t(1)); }), Value(({ double t290730 = ({ Value t290729 = get(V5_118769, NM(8), SITE(196734)); (num(t290729) - (Jmin(num(b_118852), num(f3_118854)) * num(k_118771))); }); (t290730 + (0.4 * num(k_118771))); })), ({ const Value t290731[] = {e_118853}; call(X_118790, undefined, t290731, uint32_t(1)); }), Value(({ Value t290732 = get(V5_118769, NM(8), SITE(196735)); (num(t290732) - (num(f3_118854) * num(k_118771))); }))}; invoke(t290726, NM(327), SITE(196736), t290727, uint32_t(4)); }); });
(void)({ const Value t290733 = x_118765; invoke(t290733, NM(291), SITE(196737), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_118783, NM(493), SITE(196738)))) {
{ double n3_118855 = 0.0;
for (; (n3_118855 < 2.0); (n3_118855 = (n3_118855 + 1.0))) {
{
const Value t290736 = listOf(({ Value t290735 = get(self, NM(174), SITE(196739)); f418(t290735, Value(0.5), Value(n3_118855), Value(3.0)); })); Value f3_118856 = element(t290736, 0.0);
(void)({ const Value t290737 = p_118789; ({ const Value t290738[] = {({ const Value t290739[] = {({ Value t290740 = element(get(a2_118783, NM(493), SITE(196740)), 0.0); add(t290740, Value((num(f3_118856) * 0.2))); })}; call(X_118790, undefined, t290739, uint32_t(1)); }), Value(({ Value t290742 = get(V5_118769, NM(8), SITE(196741)); (num(t290742) - (num(({ Value t290741 = element(get(a2_118783, NM(493), SITE(196742)), 1.0); add(t290741, Value((num(f3_118856) * 0.4))); })) * num(k_118771))); })), Value(function(w22073, "", 1, {f3_118856}, 2))}; invoke(t290737, NM(81), SITE(196743), t290738, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t290743 = x_118765; invoke(t290743, NM(40), SITE(196744), nullptr, uint32_t(0)); });
if (truthy(plain12_118792)) { (void)call(plain12_118792, undefined, nullptr, uint32_t(0));
 }
if (truthy(run9_118772)) {
{
double e_118858 = num(({ const Value t290744 = global(NM(14), SITE(196745)); ({ Arr* t290745 = array(3); t290745->push(Value(({ Value t290746 = get(run9_118772, NM(125), SITE(196746)); (num(t290746) - num(get(run9_118772, NM(123), SITE(196747)))); }))); t290745->push(Value(({ Value t290747 = get(run9_118772, NM(428), SITE(196748)); (num(t290747) - num(get(run9_118772, NM(125), SITE(196749)))); }))); spread(t290745, ({ const Value t290749 = ({ const Value t290748 = get(run9_118772, NM(2426), SITE(196750)); truthy(t290748) ? t290748 : Value(array()); }); ({ const Value t290750[] = {Value(function(w22074, "", 1, {run9_118772}, 2))}; invoke(t290749, NM(16), SITE(196751), t290750, uint32_t(1)); }); })); const Value t290745r = invoke(t290744, NM(134), SITE(196752), t290745->a, uint32_t(t290745->n)); keep(t290745); t290745r; }); }));
if ((e_118858 < G.BLINK_6341)) {
{
(void)({ const Value t290752 = glue({TX(17307), Value((0.9 * (1.0 - num(({ const Value t290751[] = {Value((e_118858 / G.BLINK_6341))}; call(G.clamp54_6337, undefined, t290751, uint32_t(1)); }))))), TX(22)}); set(x_118765, NM(27), t290752, SITE(196753)); t290752; });
(void)({ const Value t290753 = x_118765; ({ const Value t290754[] = {Value(0.0), Value(0.0), w_118766, h4_118767}; invoke(t290753, NM(46), SITE(196754), t290754, uint32_t(4)); }); });
}
}
}
}
Value S44_118800 = get(self, NM(2252), SITE(196755));
if (truthy(({ const Value t290756 = ({ const Value t290755 = S44_118800; !truthy(t290755) ? t290755 : Value(less(get(S44_118800, NM(174), SITE(196756)), Value(0.0), 1)); }); !truthy(t290756) ? t290756 : get(self, NM(2583), SITE(196757)); }))) {
{
Value m3_118860 = ({ const Value t290759 = ({ const Value t290757 = men_118798; ({ const Value t290758[] = {Value(function(w22075, "", 1, {S44_118800}, 2))}; invoke(t290757, NM(208), SITE(196758), t290758, uint32_t(1)); }); }); truthy(t290759) ? t290759 : made(SHAPE(33), {(equal(get(S44_118800, NM(425), SITE(196761)), TX(3158)) ? get(P15_118770, NM(715), SITE(196759)) : get(P15_118770, NM(715), SITE(196760))), Value(0.0)}); }); Value top3_118861 = (less(get(m3_118860, NM(8), SITE(196767)), Value((-0.1)), 0) ? add(Value(1.95), get(m3_118860, NM(8), SITE(196762))) : Value((truthy(({ const Value t290764 = ({ const Value t290762 = get(m3_118860, NM(361), SITE(196763)); !truthy(t290762) ? t290762 : ({ const Value t290760 = listed({TX(4802), TX(117), TX(4243), TX(2327), TX(2826), TX(1235), TX(1568)}); ({ const Value t290761[] = {get(m3_118860, NM(361), SITE(196764))}; invoke(t290760, NM(443), SITE(196765), t290761, uint32_t(1)); }); }); }); !truthy(t290764) ? t290764 : Value(({ Value t290763 = get(m3_118860, NM(496), SITE(196766)); equal(t290763, ({ 0.0; undefined; })); })); })) ? 1.45 : 1.98)));
(void)({ const Value t290779 = ({ Value t290775 = get(S44_118800, NM(39), SITE(196768)); double t290776 = (truthy(april_118791) ? ((num(w_118766) - (num(({ const Value t290765[] = {get(m3_118860, NM(7), SITE(196769))}; call(X_118790, undefined, t290765, uint32_t(1)); })) * num(z_118775))) - ox_118776) : ((num(({ const Value t290766[] = {get(m3_118860, NM(7), SITE(196770))}; call(X_118790, undefined, t290766, uint32_t(1)); })) * num(z_118775)) + ox_118776)); double t290777 = ((({ Value t290767 = get(V5_118769, NM(8), SITE(196771)); (num(t290767) - (num(top3_118861) * num(k_118771))); }) * num(z_118775)) + oy_118777); double t290778 = ({ Value t290771 = ({ const Value t290768[] = {Value((num(get(S44_118800, NM(174), SITE(196772))) * 6.0))}; call(G.clamp54_6337, undefined, t290768, uint32_t(1)); }); (num(t290771) * num(({ const Value t290769[] = {Value((({ Value t290770 = get(S44_118800, NM(103), SITE(196773)); (num(t290770) - num(get(S44_118800, NM(174), SITE(196774)))); }) * 5.0))}; call(G.clamp54_6337, undefined, t290769, uint32_t(1)); }))); }); f5470(x_118765, t290775, Value(t290776), t290777, w_118766, t290778, ({ const Value t290773 = S44_118800; Value t290772 = get(t290773, NM(62), SITE(196775)); if (!truthy(t290772)) { t290772 = ({ const Value t290774[] = {x_118765, get(S44_118800, NM(39), SITE(196777))}; call(G.wideOf3_6347, undefined, t290774, uint32_t(2)); }); set(t290773, NM(62), t290772, SITE(196776)); } t290772; })); }); set(self, NM(476), t290779, SITE(196778)); t290779; });
}
}
return undefined;
}
// function 184435
Value w22075(const Call& c) { (void)c;   const Value S44_118800 = c.fn->held_()[0];  Value m4_118862 = c[0]; 
return ({ const bool t290832 = ({ Value t290828 = get(m4_118862, NM(425), SITE(196824)); equal(t290828, get(S44_118800, NM(425), SITE(196825))); }); t290832 ? Value(t290832) : ({ const bool t290831 = equal(get(S44_118800, NM(425), SITE(196826)), TX(3636)); !t290831 ? Value(t290831) : ({ const Value t290829 = regex(TX(17309), ""); ({ const Value t290830[] = {get(m4_118862, NM(425), SITE(196827))}; invoke(t290829, NM(72), SITE(196828), t290830, uint32_t(1)); }); }); }); });
}
// swap 184673
Value w22134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119011 = c[0]; Value was_119012 = c[1]; Value next3_119013 = c[2]; 
const Value t291267 = listOf(a2_119011); Value n3_119014 = element(t291267, 0.0); Value id_119015 = element(t291267, 1.0); Value x_119016 = element(t291267, 2.0); Value w_119017 = element(t291267, 3.0); Value b_119018 = ({ const Value t291268 = get(was_119012, NM(1512), SITE(197278)); ({ const Value t291269[] = {Value(function(w22135, "", 1, {id_119015}, 2))}; invoke(t291268, NM(208), SITE(197279), t291269, uint32_t(1)); }); }); Value c2_119019 = ({ const Value t291270 = get(next3_119013, NM(1512), SITE(197280)); ({ const Value t291271[] = {Value(function(w22136, "", 1, {id_119015}, 2))}; invoke(t291270, NM(208), SITE(197281), t291271, uint32_t(1)); }); });
if ((!truthy(b_119018) || !truthy(c2_119019))) {
return ({ 0.0; undefined; });
}
if (equal(n3_119014, TX(191))) {
{
Value k_119032 = ({ const Value t291278 = ({ Value t291273; t291273 = ({ const Value t291274 = get(get(next3_119013, NM(2157), SITE(197282)), NM(2160), SITE(197283)); if (t291274.none()) goto L291272; get(t291274, NM(152), SITE(197284)); }); L291272: t291273; }); truthy(t291278) ? t291278 : ({ Value t291276; t291276 = ({ const Value t291277 = get(get(was_119012, NM(2157), SITE(197285)), NM(2160), SITE(197286)); if (t291277.none()) goto L291275; get(t291277, NM(152), SITE(197287)); }); L291275: t291276; }); }); Value say6_119033 = ({ const Value t291284 = element(({ const Value t291279[] = {x_119016, add(TX(17332), k_119032)}; call(G.about_6294, undefined, t291279, uint32_t(2)); }), 0.0); truthy(t291284) ? t291284 : ({ Value t291281; t291281 = ({ const Value t291283 = ({ const Value t291282 = element(G.DOOMED_131, k_119032); if (t291282.none()) goto L291280; get(t291282, NM(2337), SITE(197288)); }); if (t291283.none()) goto L291280; element(t291283, x_119016); }); L291280: t291281; }); });
return (truthy(({ const Value t291285 = element(G.ROOM17_6343, x_119016); !truthy(t291285) ? t291285 : say6_119033; })) ? Value(function(w22137, "", 0, {x_119016, next3_119013, id_119015, say6_119033, self}, 2)) : null);
}
}
if (equal(n3_119014, TX(1563))) {
return null;
}
Value job3_119020 = (equal(({ Value t291287; t291287 = ({ const Value t291288 = get(b_119018, NM(2147), SITE(197290)); if (t291288.none()) goto L291286; get(t291288, NM(478), SITE(197291)); }); L291286: t291287; }), TX(3019)) ? get(b_119018, NM(2147), SITE(197289)) : null);
if ((!truthy(({ const Value t291289 = listed({TX(3129), TX(604), TX(55), TX(3096)}); ({ const Value t291290[] = {n3_119014}; invoke(t291289, NM(443), SITE(197292), t291290, uint32_t(1)); }); })) && !truthy(({ const bool t291291 = equal(n3_119014, TX(3139)); !t291291 ? Value(t291291) : job3_119020; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_119014, TX(604)) && equal(w_119017, TX(3142)))) {
return null;
}
Value build9_119021 = ({ const Value t291292 = get(c2_119019, NM(717), SITE(197293)); truthy(t291292) ? t291292 : get(b_119018, NM(717), SITE(197294)); }); Value kit5_119022 = ({ const Value t291294 = build9_119021; !truthy(t291294) ? t291294 : ({ Value t291293 = G.KITS_130; element(t291293, get(build9_119021, NM(152), SITE(197295))); }); }); Value step5_119023 = (equal(n3_119014, TX(3139)) ? get(job3_119020, NM(681), SITE(197296)) : (equal(n3_119014, TX(3129)) ? ({ const Value t291298 = ({ Value t291296; t291296 = ({ const Value t291297 = get(c2_119019, NM(2147), SITE(197297)); if (t291297.none()) goto L291295; get(t291297, NM(681), SITE(197298)); }); L291295: t291296; }); truthy(t291298) ? t291298 : TX(3020); }) : (equal(n3_119014, TX(604)) ? x_119016 : (equal(n3_119014, TX(55)) ? TX(3026) : TX(272))))); bool done2_119024 = !truthy(({ Value t291300; t291300 = ({ const Value t291301 = get(c2_119019, NM(2147), SITE(197299)); if (t291301.none()) goto L291299; get(t291301, NM(12), SITE(197300)); }); L291299: t291300; })); Value who3_119025 = (equal(n3_119014, TX(604)) ? w_119017 : (equal(n3_119014, TX(55)) ? TX(3160) : TX(3154))); Value act5_119026 = (equal(step5_119023, TX(272)) ? TX(3019) : ({ Value t291303; t291303 = ({ const Value t291307 = ({ const Value t291305 = ({ const Value t291304 = kit5_119022; if (t291304.none()) goto L291302; get(t291304, NM(869), SITE(197301)); }); ({ const Value t291306[] = {Value(function(w22138, "", 1, {step5_119023}, 2))}; invoke(t291305, NM(208), SITE(197302), t291306, uint32_t(1)); }); }); if (t291307.none()) goto L291302; get(t291307, NM(2204), SITE(197303)); }); L291302: t291303; }));
if ((!truthy(act5_119026) || (equal(act5_119026, TX(3019)) && !done2_119024))) {
return null;
}
bool whole3_119027 = (equal(step5_119023, TX(272)) ? ({ Value t291308 = get(b_119018, NM(495), SITE(197304)); !equal(t291308, get(c2_119019, NM(495), SITE(197305))); }) : !!truthy(({ Value t291310; t291310 = ({ const Value t291311 = get(get(build9_119021, NM(2148), SITE(197306)), NM(391), SITE(197307)); if (t291311.none()) goto L291309; get(t291311, NM(292), SITE(197308)); }); L291309: t291310; }))); Value room9_119028 = ({ const Value t291312 = self; ({ const Value t291313[] = {who3_119025}; invoke(t291312, NM(81), SITE(197309), t291313, uint32_t(1)); }); }); Value last4_119029 = ({ const Value t291314[] = {next3_119013}; call(G.jobShow_5913, undefined, t291314, uint32_t(1)); });
return ({ const Value t291315 = self; ({ const Value t291316[] = {next3_119013, id_119015, room9_119028, act5_119026, made(SHAPE(3041), {Value((equal(act5_119026, TX(3019)) && !whole3_119027)), (equal(step5_119023, TX(272)) ? ({ const Value t291317[] = {get(b_119018, NM(495), SITE(197310))}; call(G.engineOf_128, undefined, t291317, uint32_t(1)); }) : ({ const Value t291318[] = {get(b_119018, NM(495), SITE(197311))}; call(G.bodyOf_127, undefined, t291318, uint32_t(1)); })), (equal(step5_119023, TX(272)) ? ({ const Value t291319[] = {get(b_119018, NM(495), SITE(197312))}; call(G.bodyOf_127, undefined, t291319, uint32_t(1)); }) : get(kit5_119022, NM(2001), SITE(197313))), (equal(({ const Value t291320[] = {room9_119028}; call(G.HOST_6345, undefined, t291320, uint32_t(1)); }), who3_119025) ? null : who3_119025), Value((equal(who3_119025, TX(3158)) && !!truthy(({ Value t291322; t291322 = ({ const Value t291323 = last4_119029; if (t291323.none()) goto L291321; get(t291323, NM(4345), SITE(197314)); }); L291321: t291322; })))), Value(function(w22139, "engine", 1, {next3_119013, c2_119019, self}, 2))})}; invoke(t291315, NM(1107), SITE(197315), t291316, uint32_t(5)); }); });
}
// S41 184737
Value w22143(const Call& c) { Globals& G = *now_; (void)c;     Value t_119042 = c[0]; Value a2_119043 = c[1]; Value b_119044 = c[2]; 
return ({ const Value t291388[] = {Value(({ double t291389 = (num(t_119042) - num(a2_119043)); (t291389 / (num(b_119044) - num(a2_119043))); }))}; call(G.ease26_6356, undefined, t291388, uint32_t(1)); });
}
// back 184847
Value w22158(const Call& c) { (void)c;     Value p_119090 = c[0]; Value P15_119091 = c[1]; 
{ Box* n3_119092 = box(Value(0.0));
for (bool t291458 = false;; t291458 = true) { if (t291458) { n3_119092 = box(n3_119092->v); (n3_119092->v = Value((num(n3_119092->v) + 1.0)));
 } if (!less(n3_119092->v, Value(4.0), 0)) break;
(void)({ const Value t291459 = p_119090; ({ const Value t291460[] = {Value((num(get(P15_119091, NM(595), SITE(197459))) - 0.5)), Value((0.02 + (num(n3_119092->v) * 0.075))), Value(function(w22159, "", 1, {Value(reinterpret_cast<uint64_t>(n3_119092), 0)}, 2))}; invoke(t291459, NM(664), SITE(197460), t291460, uint32_t(3)); }); });
} }
return undefined;
}
// function 184848
Value w22159(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_119092 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_119093 = c[0]; 
(void)({ const Value t291461 = p2_119093; ({ const Value t291462[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t291463 = listed({TX(4447), TX(1834), TX(4448), TX(4161)}); element(t291463, n3_119092->v); }), G.INK15_6357, Value(0.01)}; invoke(t291461, NM(61), SITE(197461), t291462, uint32_t(7)); }); });
(void)({ const Value t291464 = p2_119093; ({ const Value t291465[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4425), Value(0.0)}; invoke(t291464, NM(61), SITE(197462), t291465, uint32_t(6)); }); });
return undefined;
}
// done 185421
Value w22251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t291977 = self; invoke(t291977, NM(113), SITE(197866), nullptr, uint32_t(0)); });
}
// function 185524
Value w22274(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119372 = c.fn->held_()[0]; const Value r4_119376 = c.fn->held_()[1]; const Value a2_119374 = c.fn->held_()[2]; const Value y_119375 = c.fn->held_()[3];   
(void)({ const Value t292096 = get(p_119372, NM(7), SITE(197946)); invoke(t292096, NM(119), SITE(197947), nullptr, uint32_t(0)); });
{ double i_119377 = 0.0;
for (; (i_119377 <= 28.0); (i_119377 = (i_119377 + 1.0))) {
{
double e_119378 = ({ double t292098 = (i_119377 / 28.0); (t292098 * num(G.TAU83_6409)); }); double q2_119379 = (num(r4_119376) * ({ double t292099 = (1.0 + (0.12 * std::sin(num(add(Value((e_119378 * 3.0)), a2_119374))))); (t292099 + (0.07 * std::sin(((e_119378 * 5.0) + (num(r4_119376) * 9.0))))); }));
(void)({ const Value t292100 = get(p_119372, NM(7), SITE(197948)); ({ const Value t292101[] = {add(a2_119374, Value((std::cos(e_119378) * q2_119379))), add(y_119375, Value(((std::sin(e_119378) * q2_119379) * 0.13)))}; invoke(t292100, NM(276), SITE(197949), t292101, uint32_t(2)); }); });
}
} }
(void)({ const Value t292102 = get(p_119372, NM(7), SITE(197950)); invoke(t292102, NM(277), SITE(197951), nullptr, uint32_t(0)); });
(void)({ const Value t292103 = TX(17412); set(get(p_119372, NM(7), SITE(197952)), NM(27), t292103, SITE(197953)); t292103; });
(void)({ const Value t292104 = get(p_119372, NM(7), SITE(197954)); invoke(t292104, NM(204), SITE(197955), nullptr, uint32_t(0)); });
return undefined;
}
// box 185703
Value w22291(const Call& c) { (void)c;     Value v_119484 = c[0]; 
return listed({Value(((0.62 - (num(v_119484) / 2.0)) - 0.4)), Value(((0.62 + (num(v_119484) / 2.0)) + 0.4))});
}
// function 185969
Value w22332(const Call& c) { (void)c;   const Value a2_119671 = c.fn->held_()[0];  Value p2_119675 = c[0]; 
for (Walk t292792(listed({Value((-0.6)), Value(0.6)})); t292792.next();) { Value s2_119676 = t292792.now();
(void)({ const Value t292793 = p2_119675; ({ const Value t292794[] = {add(a2_119671, s2_119676), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t292793, NM(524), SITE(198290), t292794, uint32_t(6)); }); });
}
return undefined;
}
// tone3 185974
Value f22333(Value q2_119677, Value G23_119663) { 
return glue({TX(470), ({ const Value t292795 = q2_119677; ({ const Value t292796[] = {Value(function(w22334, "", 2, {G23_119663}, 2))}; invoke(t292795, NM(16), SITE(198291), t292796, uint32_t(1)); }); }), TX(22)});
}
// function 186255
Value w22371(const Call& c) { (void)c;   const Value a2_119808 = c.fn->held_()[0]; const Value n3_119814 = c.fn->held_()[1]; const Value z_119810 = c.fn->held_()[2]; const Value b_119809 = c.fn->held_()[3];  Value q2_119815 = c[0]; 
return ({ const Value t293164 = q2_119815; !truthy(t293164) ? t293164 : listed({({ Value t293162 = add(a2_119808, Value((({ double t293161 = ({ Value t293160 = ({ double t293159 = (num(n3_119814) * 0.74); add(Value(t293159), element(q2_119815, 0.0)); }); (num(t293160) - (less(n3_119814, Value(1.0), 1) ? 0.22 : 0.0)); }); (t293161 - (less(n3_119814, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_119810)))); add(t293162, Value(((num(element(q2_119815, 1.0)) * num(z_119810)) * 0.18))); }), add(b_119809, Value((num(({ Value t293163 = element(q2_119815, 1.0); add(t293163, Value((0.05 * std::sin((num(n3_119814) * 3.0))))); })) * num(z_119810))))}); });
}
// layout 186506
Value w22397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_119867 = c[0]; Value h4_119868 = c[1]; 
(void)({ const Value t293506 = w_119867; set(self, NM(4), t293506, SITE(198859)); t293506; });
(void)({ const Value t293507 = h4_119868; set(self, NM(140), t293507, SITE(198860)); t293507; });
(void)({ const Value t293508 = global(NM(422), SITE(198861)); set(self, NM(2824), t293508, SITE(198862)); t293508; });
double d_119869 = ({ const double t293510 = Jmin(2.0, num(({ const Value t293509 = global(NM(422), SITE(198863)); truthy(t293509) ? t293509 : Value(1.0); }))); set(self, NM(4197), Value(t293510), SITE(198864)); t293510; });
(void)({ Value t293512 = get(self, NM(186), SITE(198865)); ({ const double t293511 = Jround((num(w_119867) * d_119869)); set(t293512, NM(29), Value(t293511), SITE(198866)); t293511; }); });
(void)({ Value t293514 = get(self, NM(186), SITE(198867)); ({ const double t293513 = Jround((num(h4_119868) * d_119869)); set(t293514, NM(42), Value(t293513), SITE(198868)); t293513; }); });
bool low9_119870 = ({ const bool t293515 = less(w_119867, Value((num(h4_119868) * 1.15)), 1); set(self, NM(433), Value(t293515), SITE(198869)); t293515; }); bool big4_119871 = ({ const bool t293516 = (less(w_119867, Value(1000.0), 1) && less(h4_119868, Value(620.0), 1)); set(self, NM(34), Value(t293516), SITE(198870)); t293516; }); Value A3_119872 = ({ const Value t293517 = get(self, NM(476), SITE(198871)); invoke(t293517, NM(11), SITE(198872), nullptr, uint32_t(0)); }); Value B14_119873 = ({ const Value t293518 = get(get(self, NM(476), SITE(198873)), NM(3853), SITE(198874)); invoke(t293518, NM(11), SITE(198875), nullptr, uint32_t(0)); }); double l_119874 = Jmax(0.0, ({ Value t293519 = get(B14_119873, NM(12), SITE(198876)); (num(t293519) - num(get(A3_119872, NM(12), SITE(198877)))); })); double W9_119875 = ({ double t293520 = (num(w_119867) - l_119874); Jmin(t293520, num(get(B14_119873, NM(29), SITE(198878)))); }); double b_119876 = Jmax(0.0, ({ Value t293521 = get(A3_119872, NM(2095), SITE(198879)); (num(t293521) - num(get(B14_119873, NM(2095), SITE(198880)))); })); double col_119877 = (W9_119875 / 3.0); Value L5_119878 = ({ const Value t293522 = Value(object()); set(self, NM(207), t293522, SITE(198881)); t293522; });
double foot8_119879 = (b_119876 + (low9_119870 ? (big4_119871 ? 56.0 : 30.0) : 88.0)); double lab2_119880 = (low9_119870 ? 40.0 : 48.0);
(void)({ const double t293523 = (low9_119870 ? Jmin(((col_119877 * 0.5) / 0.16), (num(h4_119868) * 1.2)) : Jmin(((col_119877 * 0.75) / 0.16), (num(h4_119868) * 0.95))); set(L5_119878, NM(152), Value(t293523), SITE(198882)); t293523; });
double thing2_119881 = ({ double t293524 = (0.2 * G.F5_6471); (t293524 * num(get(L5_119878, NM(152), SITE(198883)))); });
(void)({ const double t293525 = ((((num(h4_119868) - foot8_119879) - lab2_119880) - (low9_119870 ? 8.0 : 4.0)) - (thing2_119881 / 2.0)); set(L5_119878, NM(330), Value(t293525), SITE(198884)); t293525; });
(void)({ const double t293526 = (num(get(L5_119878, NM(330), SITE(198885))) - (thing2_119881 / 2.0)); set(L5_119878, NM(13), Value(t293526), SITE(198886)); t293526; });
(void)({ const double t293527 = (low9_119870 ? (0.075 * num(get(L5_119878, NM(152), SITE(198887)))) : (0.118 * num(get(L5_119878, NM(152), SITE(198888))))); set(L5_119878, NM(1116), Value(t293527), SITE(198889)); t293527; });
(void)({ const double t293529 = Jround((({ Value t293528 = get(L5_119878, NM(13), SITE(198890)); (num(t293528) - num(get(L5_119878, NM(1116), SITE(198891)))); }) - (low9_119870 ? 6.0 : 12.0))); set(L5_119878, NM(790), Value(t293529), SITE(198892)); t293529; });
if (!low9_119870) {
(void)({ const double t293531 = ({ Value t293530 = get(L5_119878, NM(790), SITE(198893)); Jmin(num(t293530), Jround((num(h4_119868) * 0.63))); }); set(L5_119878, NM(790), Value(t293531), SITE(198894)); t293531; });
}
(void)({ const Value t293534 = ({ const Value t293532 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t293533[] = {Value(function(w22398, "", 1, {Value(l_119874), Value(col_119877), Value(low9_119870)}, 2))}; invoke(t293532, NM(16), SITE(198895), t293533, uint32_t(1)); }); }); set(L5_119878, NM(331), t293534, SITE(198896)); t293534; });
if (low9_119870) {
{
double x_119883 = Jmax(226.0, (W9_119875 * 0.235));
(void)({ const double t293535 = (l_119874 + (W9_119875 * 0.955)); set(L5_119878, NM(2408), Value(t293535), SITE(198897)); t293535; });
(void)({ const Value t293536 = made(SHAPE(2235), {Value((l_119874 + x_119883)), Value((big4_119871 ? 34.0 : 14.0)), Value(((W9_119875 - x_119883) - (big4_119871 ? 44.0 : 20.0))), Value((num(get(L5_119878, NM(790), SITE(198898))) - (big4_119871 ? 90.0 : 34.0)))}); set(L5_119878, NM(2950), t293536, SITE(198899)); t293536; });
double cw_119884 = Jmin(Jmin((big4_119871 ? 190.0 : 118.0), ((num(get(L5_119878, NM(790), SITE(198900))) - 78.0) / 1.42)), (x_119883 - 40.0));
(void)({ const Value t293537 = made(SHAPE(3069), {Value((l_119874 + (big4_119871 ? 24.0 : 18.0))), Value(58.0), Value(cw_119884)}); set(L5_119878, NM(438), t293537, SITE(198901)); t293537; });
(void)({ const Value t293538 = made(SHAPE(3070), {Value((l_119874 + Jmin((x_119883 - (big4_119871 ? 60.0 : 40.0)), (((18.0 + cw_119884) + (((x_119883 - 18.0) - cw_119884) / 2.0)) - 4.0)))), Value((58.0 + (cw_119884 * 0.32))), Value(Jmin(26.0, (((x_119883 - cw_119884) - 40.0) / 2.3)))}); set(L5_119878, NM(2226), t293538, SITE(198902)); t293538; });
(void)({ const Value t293539 = made(SHAPE(3070), {Value((num(w_119867) * 0.5)), Value((big4_119871 ? 86.0 : 44.0)), Value((big4_119871 ? 74.0 : 50.0))}); set(L5_119878, NM(133), t293539, SITE(198903)); t293539; });
}
} else {
{
double pw_119885 = (num(w_119867) * 0.63); double ph_119886 = ({ double t293541 = (num(get(L5_119878, NM(790), SITE(198904))) * 0.56); Jmax(t293541, (({ Value t293540 = get(L5_119878, NM(790), SITE(198905)); (num(t293540) - Jmax(116.0, (num(get(L5_119878, NM(790), SITE(198906))) * 0.3))); }) - 30.0)); }); double y_119887 = ((num(get(L5_119878, NM(790), SITE(198907))) - 32.0) - ph_119886);
(void)({ const Value t293542 = made(SHAPE(2235), {Value(16.0), Value(y_119887), Value(pw_119885), Value(ph_119886)}); set(L5_119878, NM(2950), t293542, SITE(198908)); t293542; });
double cw_119888 = (((num(w_119867) - pw_119885) - 16.0) - 30.0);
(void)({ const Value t293543 = made(SHAPE(3069), {Value(((num(w_119867) - cw_119888) - 10.0)), Value((y_119887 + Jmax(0.0, ((ph_119886 * 0.5) - (cw_119888 * 0.5))))), Value(cw_119888)}); set(L5_119878, NM(438), t293543, SITE(198909)); t293543; });
(void)({ const Value t293544 = made(SHAPE(3070), {Value(((num(w_119867) - 10.0) - (cw_119888 / 2.0))), Value(((y_119887 + Jmax(0.0, ((ph_119886 * 0.5) - (cw_119888 * 0.5)))) - (cw_119888 * 0.62))), Value((cw_119888 * 0.36))}); set(L5_119878, NM(2226), t293544, SITE(198910)); t293544; });
(void)({ const Value t293545 = made(SHAPE(3070), {Value((num(w_119867) * 0.57)), Value(Jmin((y_119887 - 14.0), (y_119887 * 0.8))), Value(Jmin(56.0, (num(w_119867) * 0.12)))}); set(L5_119878, NM(133), t293545, SITE(198911)); t293545; });
}
}
(void)({ const double t293546 = (low9_119870 ? (num(get(get(L5_119878, NM(2950), SITE(198912)), NM(140), SITE(198913))) / 1.05) : (num(get(get(L5_119878, NM(2950), SITE(198914)), NM(4), SITE(198915))) / 1.12)); set(L5_119878, NM(673), Value(t293546), SITE(198916)); t293546; });
(void)({ const double t293547 = (low9_119870 ? 1.0 : ((num(w_119867) / num(get(get(L5_119878, NM(2950), SITE(198917)), NM(4), SITE(198918)))) * 1.03)); set(L5_119878, NM(2), Value(t293547), SITE(198919)); t293547; });
(void)({ const double t293549 = (low9_119870 ? (num(get(get(L5_119878, NM(2950), SITE(198920)), NM(140), SITE(198921))) / 4.85) : ({ double t293548 = (num(w_119867) / 7.4); Jmin(t293548, ((num(get(L5_119878, NM(790), SITE(198922))) - 16.0) / 6.9)); })); set(L5_119878, NM(4453), Value(t293549), SITE(198923)); t293549; });
(void)({ const double t293551 = ({ Value t293550 = (low9_119870 ? get(get(L5_119878, NM(2950), SITE(198924)), NM(4), SITE(198925)) : w_119867); (num(t293550) / num(get(L5_119878, NM(4453), SITE(198926)))); }); set(L5_119878, NM(296), Value(t293551), SITE(198927)); t293551; });
(void)({ const double t293552 = (low9_119870 ? 0.85 : 1.35); set(L5_119878, NM(1793), Value(t293552), SITE(198928)); t293552; });
(void)({ const double t293553 = (low9_119870 ? 1.0 : 0.74); set(L5_119878, NM(57), Value(t293553), SITE(198929)); t293553; });
(void)({ const double t293554 = (low9_119870 ? 0.5 : 0.8); set(L5_119878, NM(245), Value(t293554), SITE(198930)); t293554; });
(void)({ const double t293559 = ({ Value t293558 = ({ Value t293555 = get(get(L5_119878, NM(2950), SITE(198931)), NM(8), SITE(198932)); add(t293555, get(get(L5_119878, NM(2950), SITE(198933)), NM(140), SITE(198934))); }); (num(t293558) - ({ double t293557 = ({ Value t293556 = add(get(L5_119878, NM(1793), SITE(198935)), Value(1.6)); (num(t293556) * num(get(L5_119878, NM(4453), SITE(198936)))); }); (t293557 * num(get(L5_119878, NM(57), SITE(198937)))); })); }); set(L5_119878, NM(2705), Value(t293559), SITE(198938)); t293559; });
(void)({ const Value t293560 = Value(object()); set(self, NM(4447), t293560, SITE(198939)); t293560; });
(void)({ const Value t293561 = get(get(self, NM(476), SITE(198940)), NM(18), SITE(198941)); ({ const Value t293562[] = {TX(117), Value(!!low9_119870)}; invoke(t293561, NM(19), SITE(198942), t293562, uint32_t(2)); }); });
(void)({ const Value t293563 = get(get(self, NM(476), SITE(198943)), NM(18), SITE(198944)); ({ const Value t293564[] = {TX(3580), Value(!!big4_119871)}; invoke(t293563, NM(19), SITE(198945), t293564, uint32_t(2)); }); });
(void)({ Value t293566 = get(get(self, NM(2337), SITE(198946)), NM(22), SITE(198947)); ({ const Value t293565 = add(Value((foot8_119879 - b_119876)), TX(8)); set(t293566, NM(42), t293565, SITE(198948)); t293565; }); });
(void)({ const Value t293567 = listed({TX(3345), TX(3343), TX(3344)}); ({ const Value t293568[] = {Value(function(w22399, "", 2, {L5_119878, Value(low9_119870), Value(l_119874), Value(col_119877), h4_119868, Value(foot8_119879), self}, 2))}; invoke(t293567, NM(21), SITE(198949), t293568, uint32_t(1)); }); });
return undefined;
}
// draw 187500
Value w22520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(200066)))) {
(void)({ const Value t294939 = self; invoke(t294939, NM(4454), SITE(200067), nullptr, uint32_t(0)); });
}
const Value t294940 = self; needObject(t294940); Value x_120448 = get(t294940, NM(7), SITE(200068)); Value k_120449 = get(t294940, NM(152), SITE(200069)); Value P15_120450 = get(t294940, NM(876), SITE(200070)); Value t_120451 = get(t294940, NM(174), SITE(200071)); Value p_120452 = ({ const Value t294941[] = {x_120448, k_120449}; construct(G.Pen6_6490, t294941, uint32_t(2)); });
(void)({ const bool t294942 = true; set(p_120452, NM(285), Value(t294942), SITE(200072)); t294942; });
(void)({ const Value t294943 = x_120448; ({ const Value t294944[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294943, NM(118), SITE(200073), t294944, uint32_t(6)); }); });
(void)({ const Value t294945 = TX(524); set(x_120448, NM(517), t294945, SITE(200074)); t294945; });
(void)({ const Value t294946 = x_120448; ({ const Value t294947[] = {get(self, NM(481), SITE(200075)), Value(0.0), Value(0.0)}; invoke(t294946, NM(47), SITE(200076), t294947, uint32_t(3)); }); });
(void)({ const Value t294948 = p_120452; ({ const Value t294949[] = {Value(0.0), get(self, NM(368), SITE(200077)), Value(function(w22521, "", 1, {P15_120450, t_120451, self}, 2))}; invoke(t294948, NM(81), SITE(200078), t294949, uint32_t(3)); }); });
(void)({ const Value t294950 = TX(2067); set(x_120448, NM(517), t294950, SITE(200079)); t294950; });
(void)({ const Value t294951 = x_120448; ({ const Value t294952[] = {get(self, NM(189), SITE(200080)), Value(0.0), Value(0.0)}; invoke(t294951, NM(47), SITE(200081), t294952, uint32_t(3)); }); });
(void)({ const Value t294953 = TX(524); set(x_120448, NM(517), t294953, SITE(200082)); t294953; });
return undefined;
}
// function 187507
Value w22521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120450 = c.fn->held_()[0]; const Value t_120451 = c.fn->held_()[1];  Value p2_120453 = c[0]; 
(void)({ const Value t294954 = self; ({ const Value t294955[] = {p2_120453}; invoke(t294954, NM(3945), SITE(200083), t294955, uint32_t(1)); }); });
Value v_120454 = element(({ const Value t294956[] = {get(P15_120450, NM(777), SITE(200084)), t_120451}; call(G.last2_6512, undefined, t294956, uint32_t(2)); }), 1.0);
(void)({ const Value t294957 = self; ({ const Value t294958[] = {p2_120453, ({ const Value t294959[] = {v_120454}; call(G.heapOf_6510, undefined, t294959, uint32_t(1)); })}; invoke(t294957, NM(1674), SITE(200085), t294958, uint32_t(2)); }); });
(void)({ const Value t294960 = self; ({ const Value t294961[] = {p2_120453, ({ const Value t294962[] = {v_120454}; call(G.heapOf_6510, undefined, t294962, uint32_t(1)); }), ({ const Value t294963 = self; invoke(t294963, NM(270), SITE(200086), nullptr, uint32_t(0)); })}; invoke(t294960, NM(1899), SITE(200087), t294961, uint32_t(3)); }); });
if (truthy(({ const Value t294964 = get(P15_120450, NM(2512), SITE(200088)); !truthy(t294964) ? t294964 : Value(!truthy(get(self, NM(780), SITE(200089)))); }))) {
(void)({ const Value t294965 = self; ({ const Value t294966[] = {p2_120453}; invoke(t294965, NM(2512), SITE(200090), t294966, uint32_t(1)); }); });
}
return undefined;
}
// function 187549
Value w22530(const Call& c) { (void)c;     Value p2_120491 = c[0]; 
return ({ const Value t295047 = p2_120491; ({ const Value t295048[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295047, NM(239), SITE(200137), t295048, uint32_t(4)); }); });
}
// function 188071
Value w22603(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120840 = c.fn->held_()[0];  Value p2_120842 = c[0]; 
(void)({ const Value t295770 = p2_120842; ({ const Value t295771[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17819), G.INK21_6539, Value(0.03)}; invoke(t295770, NM(61), SITE(200582), t295771, uint32_t(7)); }); });
(void)({ const Value t295772 = p2_120842; ({ const Value t295773[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t295774 = p2_120842; ({ const Value t295775[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5808)}), listed({Value(0.3), TX(17820)}), listed({Value(1.0), TX(17821)})}; invoke(t295774, NM(127), SITE(200583), t295775, uint32_t(7)); }); }), G.INK21_6539, Value(0.03)}; invoke(t295772, NM(61), SITE(200584), t295773, uint32_t(7)); }); });
(void)({ const Value t295776 = p2_120842; ({ const Value t295777[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17414)}; invoke(t295776, NM(61), SITE(200585), t295777, uint32_t(5)); }); });
(void)({ const Value t295778 = p2_120842; ({ const Value t295779[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17822), G.INK21_6539, Value(0.02)}; invoke(t295778, NM(61), SITE(200586), t295779, uint32_t(7)); }); });
for (Walk t295780(listed({listed({Value(1.3), TX(17823)}), listed({Value(1.12), TX(17824)})})); t295780.next();) { const Value t295781 = listOf(t295780.now()); Value y2_120843 = element(t295781, 0.0); Value s2_120844 = element(t295781, 1.0);
{
(void)({ const Value t295782 = p2_120842; ({ const Value t295783[] = {Value((-0.22)), y2_120843, Value(0.44), Value(0.13), TX(17825), Value(0.0)}; invoke(t295782, NM(61), SITE(200587), t295783, uint32_t(6)); }); });
(void)({ const Value t295784 = p2_120842; ({ const Value t295785[] = {s2_120844, Value(0.18), add(y2_120843, Value(0.025)), Value(0.1), TX(17826), TX(9), Value(600.0)}; invoke(t295784, NM(174), SITE(200588), t295785, uint32_t(7)); }); });
}
}
for (Walk t295786(listed({listed({Value((-0.16)), TX(17827)}), listed({Value(0.02), TX(4785)}), listed({Value(0.2), TX(17414)})})); t295786.next();) { const Value t295787 = listOf(t295786.now()); Value b_120845 = element(t295787, 0.0); Value c2_120846 = element(t295787, 1.0);
{
(void)({ const Value t295788 = p2_120842; ({ const Value t295789[] = {Value((num(b_120845) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_120846, G.INK21_6539, Value(0.02)}; invoke(t295788, NM(61), SITE(200589), t295789, uint32_t(7)); }); });
(void)({ const Value t295790 = p2_120842; ({ const Value t295791[] = {listed({listed({b_120845, Value(0.68)}), listed({add(b_120845, Value(0.03)), Value(0.44)}), listed({add(b_120845, Value(0.12)), Value(0.4)})}), TX(5538), Value(0.022)}; invoke(t295790, NM(570), SITE(200590), t295791, uint32_t(3)); }); });
}
}
(void)({ const Value t295792 = p2_120842; ({ const Value t295793[] = {Value(0.0), Value(1.84), Value(0.16), TX(17828), G.INK21_6539}; invoke(t295792, NM(171), SITE(200591), t295793, uint32_t(5)); }); });
(void)({ const Value t295794 = p2_120842; ({ const Value t295795[] = {Value(toStr(n3_120840)), Value(0.0), Value(1.76), Value(0.2), TX(17414)}; invoke(t295794, NM(174), SITE(200592), t295795, uint32_t(5)); }); });
return undefined;
}
// clockface 189771
Value w22841(const Call& c) { Globals& G = *now_; (void)c;     Value p_121566 = c[0]; Value a2_121567 = c[1]; Value b_121568 = c[2]; Value r4_121569 = c[3]; Value hr_121570 = c[4]; Value mn_121571 = c[5]; Value t297693 = c[6]; if (t297693.undef()) t297693 = Value(object()); Value o_121572 = t297693; 
(void)({ const Value t297694 = p_121566; ({ const Value t297695[] = {a2_121567, b_121568, r4_121569, ({ const Value t297696 = get(o_121572, NM(68), SITE(201438)); truthy(t297696) ? t297696 : TX(5931); })}; invoke(t297694, NM(171), SITE(201439), t297695, uint32_t(4)); }); });
(void)({ const Value t297697 = p_121566; ({ const Value t297698[] = {a2_121567, b_121568, Value((num(r4_121569) * 0.87)), TX(18117)}; invoke(t297697, NM(171), SITE(201440), t297698, uint32_t(4)); }); });
{ double i_121574 = 0.0;
for (; (i_121574 < 12.0); (i_121574 = (i_121574 + 1.0))) {
{
double q2_121575 = (({ double t297700 = i_121574; (t297700 * num(G.TAU88_6593)); }) / 12.0); double u_121576 = (truthy(Jmod(i_121574, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t297701 = p_121566; ({ const Value t297702[] = {listed({listed({add(a2_121567, Value(((num(({ const Value t297703[] = {Value(q2_121575)}; call(G.sin12_6597, undefined, t297703, uint32_t(1)); })) * num(r4_121569)) * u_121576))), add(b_121568, Value(((num(({ const Value t297704[] = {Value(q2_121575)}; call(G.cos11_6598, undefined, t297704, uint32_t(1)); })) * num(r4_121569)) * u_121576)))}), listed({add(a2_121567, Value(((num(({ const Value t297705[] = {Value(q2_121575)}; call(G.sin12_6597, undefined, t297705, uint32_t(1)); })) * num(r4_121569)) * 0.8))), add(b_121568, Value(((num(({ const Value t297706[] = {Value(q2_121575)}; call(G.cos11_6598, undefined, t297706, uint32_t(1)); })) * num(r4_121569)) * 0.8)))})}), TX(17863), Value((truthy(Jmod(i_121574, 3.0)) ? (num(r4_121569) * 0.025) : (num(r4_121569) * 0.05)))}; invoke(t297701, NM(117), SITE(201441), t297702, uint32_t(3)); }); });
}
} }

(void)({ double t297709 = (({ double t297708 = ({ double t297707 = Jmod(num(hr_121570), 12.0); (t297707 + (num(mn_121571) / 60.0)); }); (t297708 * num(G.TAU88_6593)); }) / 12.0); f22842(t297709, 0.44, (num(r4_121569) * 0.085), undefined, p_121566, a2_121567, r4_121569, b_121568); });
(void)({ double t297710 = ((num(mn_121571) * num(G.TAU88_6593)) / 60.0); f22842(t297710, 0.66, (num(r4_121569) * 0.06), undefined, p_121566, a2_121567, r4_121569, b_121568); });
if (({ Value t297711 = get(o_121572, NM(141), SITE(201442)); !equal(t297711, ({ 0.0; undefined; })); })) {
(void)({ double t297713 = (({ double t297712 = std::floor(num(get(o_121572, NM(141), SITE(201443)))); (t297712 * num(G.TAU88_6593)); }) / 60.0); f22842(t297713, 0.7, (num(r4_121569) * 0.02), TX(17414), p_121566, a2_121567, r4_121569, b_121568); });
}
(void)({ const Value t297714 = p_121566; ({ const Value t297715[] = {a2_121567, b_121568, Value((num(r4_121569) * 0.05)), TX(17414), Value(0.0)}; invoke(t297714, NM(171), SITE(201444), t297715, uint32_t(5)); }); });
return undefined;
}
// function 189967
Value w22878(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121702 = c.fn->held_()[0]; const Value i_121704 = c.fn->held_()[1];  Value p2_121709 = c[0]; 
return ({ const Value t298031[] = {p2_121709, q2_121702, i_121704}; call(G.under11_6628, undefined, t298031, uint32_t(3)); });
}
// chalk 189990
Value w22881(const Call& c) { Globals& G = *now_; (void)c;     Value p_121717 = c[0]; Value a2_121718 = c[1]; Value t_121719 = c[2]; Value t298052 = c[3]; if (t298052.undef()) t298052 = TX(18173); Value s2_121720 = t298052; 
double x02_121721 = (num(a2_121718) - (num(({ Value t298053 = get(element(G.ART2_708, 59.0), NM(394), SITE(201616)); add(t298053, get(element(G.ART2_708, 59.0), NM(166), SITE(201617))); })) / 2.0));
(void)({ const Value t298054 = p_121717; ({ const Value t298055[] = {Value((x02_121721 + 0.45)), Value(0.97), Value(function(w22882, "", 1, {s2_121720}, 2)), Value((-0.02))}; invoke(t298054, NM(664), SITE(201618), t298055, uint32_t(4)); }); });
return undefined;
}
// function 190184
Value w22916(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121800 = c[0]; 
{ double i_121801 = 0.0;
for (; (i_121801 < 30.0); (i_121801 = (i_121801 + 1.0))) {
{
(void)({ const Value t298344 = p2_121800; ({ const Value t298345[] = {listed({listed({Value((i_121801 * 0.075)), Value(0.025)}), listed({Value(((i_121801 * 0.075) + 0.055)), Value(0.025)})}), TX(4353), Value(0.009)}; invoke(t298344, NM(570), SITE(201754), t298345, uint32_t(3)); }); });
(void)({ const Value t298346 = p2_121800; ({ const Value t298347[] = {Value(((i_121801 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1840), Value(0.005)}; invoke(t298346, NM(171), SITE(201755), t298347, uint32_t(6)); }); });
}
} }
for (Walk t298348(listed({Value(0.42), Value(1.17), Value(1.92)})); t298348.next();) { Value x_121802 = t298348.now();
(void)({ const Value t298349 = p2_121800; ({ const Value t298350[] = {listed({listed({x_121802, Value(0.02)}), listed({add(x_121802, Value(0.03)), Value((-0.03))}), listed({x_121802, Value((-0.045))}), listed({Value((num(x_121802) - 0.03)), Value((-0.03))})}), TX(18152), G.INK22_6594, Value(0.002)}; invoke(t298349, NM(124), SITE(201756), t298350, uint32_t(4)); }); });
}
return undefined;
}
// inspect 190718
Value w23011(const Call& c) { (void)c;     Value q2_122012 = c[0]; 
return made(SHAPE(3149), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4713), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4713), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18358), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w23012, "back", 3, {q2_122012}, 2)), Value(function(w23013, "live", 3, {}, 2))});
}
// helmet2 191023
Value w23050(const Call& c) { (void)c;     Value p_122137 = c[0]; Value a2_122138 = c[1]; Value b_122139 = c[2]; Value s2_122140 = c[3]; Value t_122141 = c[4]; Value wet7_122142 = c[5]; 
return ({ const Value t299402 = p_122137; ({ const Value t299403[] = {a2_122138, b_122139, Value(function(w23051, "", 1, {wet7_122142, t_122141}, 2)), Value(0.0), s2_122140}; invoke(t299402, NM(664), SITE(202209), t299403, uint32_t(5)); }); });
}
// what 191482
Value w23156(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122472 = truthy(c.fn->held_()[0]);  Value p2_122474 = c[0]; Value h4_122475 = c[1]; 
if (chain3_122472) {
{ double i_122476 = 0.0;
for (; (i_122476 < 9.0); (i_122476 = (i_122476 + 1.0))) {
(void)({ const Value t300190 = p2_122474; ({ const Value t300191[] = {({ Value t300193 = add(element(h4_122475, 0.0), Value(0.09)); add(t300193, Value((0.04 * num(({ const Value t300192[] = {Value((i_122476 * 2.4))}; call(G.sin12_6597, undefined, t300192, uint32_t(1)); }))))); }), Value(({ double t300194 = (num(element(h4_122475, 1.0)) - 0.02); (t300194 - (i_122476 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4470), Value(0.009)}; invoke(t300190, NM(549), SITE(202580), t300191, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t300195 = p2_122474; ({ const Value t300196[] = {listed({listed({add(element(h4_122475, 0.0), Value(0.1)), add(element(h4_122475, 1.0), Value(0.06))}), listed({add(element(h4_122475, 0.0), Value(0.12)), Value((-0.95))})}), TX(18538), Value(0.024)}; invoke(t300195, NM(570), SITE(202581), t300196, uint32_t(3)); }); });
(void)({ const Value t300197 = p2_122474; ({ const Value t300198[] = {add(element(h4_122475, 0.0), Value(0.06)), add(element(h4_122475, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6594, Value(0.032)}; invoke(t300197, NM(275), SITE(202582), t300198, uint32_t(7)); }); });
(void)({ const Value t300199 = p2_122474; ({ const Value t300200[] = {add(element(h4_122475, 0.0), Value(0.06)), add(element(h4_122475, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18538), Value(0.022)}; invoke(t300199, NM(275), SITE(202583), t300200, uint32_t(7)); }); });
}
}
return undefined;
}
// live 191638
Value w23184(const Call& c) { Globals& G = *now_; (void)c;     Value p_122562 = c[0]; Value t_122563 = c[1]; Value q3_122564 = c[2]; 
double y_122565 = ((num(get(q3_122564, NM(542), SITE(202686))) / 2.0) - 0.15); Value u_122566 = ({ const Value t300423[] = {q3_122564, t_122563, Value(0.6), Value(0.5)}; call(G.since_6643, undefined, t300423, uint32_t(4)); }); Value v_122567 = ({ const Value t300424[] = {q3_122564, t_122563, Value(1.4), Value(1.2)}; call(G.since_6643, undefined, t300424, uint32_t(4)); });
(void)({ const Value t300425 = p_122562; ({ const Value t300426[] = {Value(0.13), Value(y_122565), Value(function(w23185, "", 1, {u_122566, v_122567}, 2)), Value(0.03)}; invoke(t300425, NM(664), SITE(202687), t300426, uint32_t(4)); }); });
(void)f6784(p_122562, TX(5016), Value(0.02), Value((y_122565 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6647, NM(85), SITE(202688)));
(void)({ double t300429 = ((y_122565 + 0.16) + (0.004 * num(({ const Value t300427[] = {t_122563}; call(G.sin12_6597, undefined, t300427, uint32_t(1)); })))); f6784(p_122562, TX(5016), Value(0.53), Value(t300429), Value(0.1), 0.75, ({ Obj* t300428 = object(2); copyInto(t300428, get(G.CUFF_6647, NM(3740), SITE(202689))); t300428->put(NM(370), Value((-1.0))); Value{t300428}; })); });
return undefined;
}
// twohold 191651
Value w23187(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122570 = c[0]; 
return ({ const Value t300440[] = {Value(2.1), Value(0.0), Value(function(w23188, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18352), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w23190, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300440, uint32_t(4)); });
}
// towerclock 191748
Value w23207(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122634 = c[0]; 
return ({ const Value t300581[] = {Value(1.7), Value(0.0), Value(function(w23208, "", 3, {}, 2)), made(SHAPE(3193), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4713), Value((-8.0)), Value(0.5)})}), Value(function(w23209, "live", 3, {}, 2)), Value(function(w23210, "over", 1, {}, 2))})}; call(G.FLAT3_6637, undefined, t300581, uint32_t(4)); });
}
// at18 192661
Value w23374(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123191 = c[0]; Value W9_123192 = c[1]; Value o_123193 = c[2]; 
return ({ Obj* t302067 = object(7); t302067->put(NM(4), W9_123192); t302067->put(NM(433), Value(0.5)); t302067->put(NM(1247), element(G.AMB_6705, 5.0)); t302067->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_123192) * 0.72)), Value(1.4), Value((num(W9_123192) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t302067->put(NM(101), Value(7.0)); copyInto(t302067, o_123193); t302067->put(NM(158), Value(function(w23375, "back", 3, {o_123193}, 2))); Value{t302067}; });
}
// function 192791
Value w23401(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123269 = c[0]; 
(void)({ const Value t302212[] = {p2_123269, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6691, undefined, t302212, uint32_t(4)); });
(void)({ const Value t302213 = p2_123269; ({ const Value t302214[] = {Value(0.3), Value(0.74), Value(function(w23402, "", 1, {}, 2))}; invoke(t302213, NM(664), SITE(204020), t302214, uint32_t(3)); }); });
(void)({ const Value t302215 = p2_123269; ({ const Value t302216[] = {Value(0.62), Value(0.74), Value(function(w23403, "", 1, {}, 2))}; invoke(t302215, NM(664), SITE(204021), t302216, uint32_t(3)); }); });
return undefined;
}
// function 192963
Value w23430(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123341 = c.fn->held_()[0]; const Value coat3_123343 = c.fn->held_()[1]; const double a2_123344 = num(c.fn->held_()[2]);  Value p3_123346 = c[0]; 
return ({ const Value t302405[] = {p3_123346, made(SHAPE(1201), {i_123341, coat3_123343}), Value(0.0), Value(1.0), made(SHAPE(3245), {Value(true), Value((a2_123344 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6553, undefined, t302405, uint32_t(6)); });
}
// put 193018
Value w23438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123363 = c[0]; 
(void)({ const Value t302465 = get(self, NM(476), SITE(204126)); ({ const Value t302466[] = {TX(64), get(d_123363, NM(39), SITE(204127))}; invoke(t302465, NM(106), SITE(204128), t302466, uint32_t(2)); }); });
if (({ Value t302470 = ({ Value t302468; t302468 = ({ const Value t302469 = get(self, NM(550), SITE(204129)); if (t302469.none()) goto L302467; get(t302469, NM(221), SITE(204130)); }); L302467: t302468; }); equal(t302470, get(d_123363, NM(221), SITE(204131))); })) {
return undefined;
}
Value E2_123364 = ({ const Value t302474 = ({ const Value t302471 = G.SHOW3_6732; const Value t302472 = element(t302471, get(d_123363, NM(152), SITE(204132))); ({ const Value t302473[] = {d_123363}; call(t302472, t302471, t302473, uint32_t(1)); }); }); set(self, NM(704), t302474, SITE(204133)); t302474; });
(void)({ const Value t302480 = ({ Arr* t302475 = array(1); spread(t302475, ({ const Value t302476[] = {({ const Value t302478 = ({ const Value t302477 = get(E2_123364, NM(2357), SITE(204134)); truthy(t302477) ? t302477 : Value(array()); }); ({ const Value t302479[] = {Value(function(w23439, "", 1, {}, 2))}; invoke(t302478, NM(16), SITE(204135), t302479, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204136)), t302476, uint32_t(1)); })); Value{t302475}; }); set(self, NM(2130), t302480, SITE(204137)); t302480; });
(void)({ const Value t302481 = self; ({ const Value t302482[] = {d_123363, made(SHAPE(3122), {add(get(E2_123364, NM(101), SITE(204138)), Value(0.5)), ({ const Value t302484 = ({ const Value t302483 = get(E2_123364, NM(2357), SITE(204139)); truthy(t302483) ? t302483 : Value(array()); }); ({ const Value t302485[] = {Value(function(w23440, "", 1, {}, 2))}; invoke(t302484, NM(16), SITE(204140), t302485, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3154)})})}), Value(true)}; invoke(t302481, NM(1289), SITE(204141), t302482, uint32_t(3)); }); });
return undefined;
}
// constructor 193126
Value w23465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123415 = c[0]; Value app_123416 = c[1]; 
(void)({ const Value t302582 = el2_123415; set(self, NM(605), t302582, SITE(204235)); t302582; });
(void)({ const Value t302583 = app_123416; set(self, NM(3866), t302583, SITE(204236)); t302583; });
(void)({ Value t302585 = ({ const Value t302584 = get(app_123416, NM(292), SITE(204237)); truthy(t302584) ? t302584 : get(app_123416, NM(1512), SITE(204238)); }); f5761(t302585, get(app_123416, NM(4442), SITE(204239))); });
(void)({ const Value t302586[] = {G.own7_5154}; call(G.useNames_5747, undefined, t302586, uint32_t(1)); });
(void)({ const Value t302593 = ({ const Value t302591 = ({ const Value t302589 = ({ const Value t302587[] = {({ const Value t302588[] = {TX(18878), TX(13946)}; construct(global(NM(3572), SITE(204241)), t302588, uint32_t(2)); })}; call(global(NM(1325), SITE(204240)), undefined, t302587, uint32_t(1)); }); ({ const Value t302590[] = {Value(function(w23466, "", 1, {}, 2))}; invoke(t302589, NM(1336), SITE(204242), t302590, uint32_t(1)); }); }); ({ const Value t302592[] = {Value(function(w23467, "", 1, {}, 2))}; invoke(t302591, NM(1336), SITE(204243), t302592, uint32_t(1)); }); }); ({ const Value t302594[] = {Value(function(w23468, "", 0, {}, 2))}; invoke(t302593, NM(2829), SITE(204244), t302594, uint32_t(1)); }); });
(void)({ const Value t302595 = listed({TX(3166)}); set(self, NM(81), t302595, SITE(204245)); t302595; });
(void)({ const Value t302596 = Value(object()); set(self, NM(1991), t302596, SITE(204246)); t302596; });
if (!truthy(({ const Value t302597 = global(NM(5), SITE(204247)); ({ const Value t302598[] = {TX(18879)}; invoke(t302597, NM(4475), SITE(204248), t302598, uint32_t(1)); }); }))) {
{
Value s2_123419 = ({ const Value t302599 = global(NM(5), SITE(204249)); ({ const Value t302600[] = {TX(18880)}; invoke(t302599, NM(41), SITE(204250), t302600, uint32_t(1)); }); });
(void)({ const Value t302601 = TX(18879); set(s2_123419, NM(80), t302601, SITE(204251)); t302601; });
(void)({ const Value t302611 = ({ Value t302610 = ({ Value t302609 = ({ Value t302608 = ({ Value t302607 = ({ Value t302606 = ({ Value t302605 = ({ Value t302604 = ({ Value t302603 = ({ Value t302602 = G.CSS10_6743; add(t302602, G.CSS_6350); }); add(t302603, G.CSS2_6401); }); add(t302604, G.CSS3_6475); }); add(t302605, G.CSS4_6507); }); add(t302606, G.CSS5_6532); }); add(t302607, G.CSS6_6546); }); add(t302608, G.CSS7_6661); }); add(t302609, G.CSS8_6671); }); add(t302610, G.CSS9_6700); }); set(s2_123419, NM(109), t302611, SITE(204252)); t302611; });
(void)({ const Value t302612 = get(global(NM(5), SITE(204253)), NM(255), SITE(204254)); ({ const Value t302613[] = {s2_123419}; invoke(t302612, NM(2564), SITE(204255), t302613, uint32_t(1)); }); });
}
}
(void)({ const Value t302614 = G.h3_6741; set(self, NM(554), t302614, SITE(204256)); t302614; });
(void)({ const Value t302615 = G.bars6_6747; set(self, NM(4473), t302615, SITE(204257)); t302615; });
(void)({ const Value t302617 = ({ const Value t302616[] = {self}; construct(G.RoadPages_6674, t302616, uint32_t(1)); }); set(self, NM(695), t302617, SITE(204258)); t302617; });
(void)({ const Value t302619 = ({ const Value t302618[] = {app_123416}; construct(G.ShopView_6352, t302618, uint32_t(1)); }); set(self, NM(636), t302619, SITE(204259)); t302619; });
(void)({ const Value t302621 = ({ const Value t302620[] = {app_123416, el2_123415, get(get(self, NM(636), SITE(204260)), NM(1117), SITE(204261))}; construct(G.FilmView_6404, t302620, uint32_t(3)); }); set(self, NM(767), t302621, SITE(204262)); t302621; });
(void)({ const Value t302624 = ({ const Value t302622[] = {({ Obj* t302623 = object(3); copyInto(t302623, app_123416); t302623->put(NM(554), G.h3_6741); t302623->put(NM(1117), get(get(self, NM(636), SITE(204263)), NM(1117), SITE(204264))); Value{t302623}; }), Value(function(w23469, "", 1, {self}, 2))}; construct(G.FirstEvening_6489, t302622, uint32_t(2)); }); set(self, NM(4476), t302624, SITE(204265)); t302624; });
(void)({ const Value t302627 = ({ const Value t302625[] = {({ Obj* t302626 = object(2); copyInto(t302626, app_123416); t302626->put(NM(1117), get(get(self, NM(636), SITE(204266)), NM(1117), SITE(204267))); Value{t302626}; })}; construct(G.LastWeek_6536, t302625, uint32_t(1)); }); set(self, NM(101), t302627, SITE(204268)); t302627; });
(void)({ const Value t302630 = ({ const Value t302628[] = {({ Obj* t302629 = object(2); copyInto(t302629, app_123416); t302629->put(NM(1117), get(get(self, NM(636), SITE(204269)), NM(1117), SITE(204270))); Value{t302629}; })}; construct(G.WeekCard_6578, t302628, uint32_t(1)); }); set(self, NM(219), t302630, SITE(204271)); t302630; });
(void)({ const Value t302633 = ({ const Value t302631[] = {({ Obj* t302632 = object(2); copyInto(t302632, app_123416); t302632->put(NM(1117), get(get(self, NM(636), SITE(204272)), NM(1117), SITE(204273))); Value{t302632}; })}; construct(G.RoadCard_6733, t302631, uint32_t(1)); }); set(self, NM(1821), t302633, SITE(204274)); t302633; });
(void)({ const Value t302636 = ({ const Value t302634[] = {({ Obj* t302635 = object(3); copyInto(t302635, app_123416); t302635->put(NM(1117), get(get(self, NM(636), SITE(204275)), NM(1117), SITE(204276))); t302635->put(NM(1973), Value(function(w23470, "count", 1, {el2_123415}, 2))); Value{t302635}; })}; construct(G.Tin_6514, t302634, uint32_t(1)); }); set(self, NM(1899), t302636, SITE(204277)); t302636; });
(void)({ const Value t302639 = ({ const Value t302637[] = {el2_123415, ({ Obj* t302638 = object(9); copyInto(t302638, app_123416); t302638->put(NM(554), G.h3_6741); t302638->put(NM(1117), get(get(self, NM(636), SITE(204278)), NM(1117), SITE(204279))); t302638->put(NM(2219), Value(function(w23471, "ctx", 0, {self}, 2))); t302638->put(NM(1062), Value(function(w23472, "me", 0, {self}, 2))); t302638->put(NM(2216), Value(function(w23473, "scene", 1, {self}, 2))); t302638->put(NM(1445), Value(function(w23474, "after", 2, {self}, 2))); t302638->put(NM(1077), Value(function(w23475, "done", 2, {self}, 2))); t302638->put(NM(1817), Value(function(w23476, "closed", 0, {self}, 2))); Value{t302638}; })}; construct(G.StoryView_6663, t302637, uint32_t(2)); }); set(self, NM(2250), t302639, SITE(204280)); t302639; });
(void)({ const Value t302640 = get(el2_123415, NM(18), SITE(204281)); ({ const Value t302641[] = {TX(4835)}; invoke(t302640, NM(307), SITE(204282), t302641, uint32_t(1)); }); });
(void)({ const Value t302642 = el2_123415; ({ const Value t302643[] = {TX(4713), Value(function(w23477, "", 1, {self}, 2))}; invoke(t302642, NM(2571), SITE(204283), t302643, uint32_t(2)); }); });
(void)({ const Value t302644[] = {TX(18881), Value(function(w23478, "", 0, {el2_123415, self}, 2))}; call(global(NM(2571), SITE(204284)), undefined, t302644, uint32_t(2)); });
for (Walk t302645(listed({TX(5108), TX(5110), TX(5111), TX(18882)})); t302645.next();) { Value n3_123431 = t302645.now();
(void)({ const Value t302646 = el2_123415; ({ const Value t302647[] = {n3_123431, Value(function(w23479, "", 1, {n3_123431, app_123416}, 2)), Value(true)}; invoke(t302646, NM(2571), SITE(204285), t302647, uint32_t(3)); }); });
}
return self;
}
// play 193318
Value w23495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123461 = ({ Value t302869; t302869 = ({ const Value t302870 = get(self, NM(113), SITE(204517)); if (t302870.none()) goto L302868; invoke(t302870, NM(224), SITE(204518), nullptr, uint32_t(0)); }); L302868: t302869; });
if (!truthy(({ Value t302872; t302872 = ({ const Value t302873 = get(self, NM(113), SITE(204519)); if (t302873.none()) goto L302871; lengthOf(t302873, SITE(204520)); }); L302871: t302872; }))) {
(void)({ const Value t302874 = null; set(self, NM(113), t302874, SITE(204521)); t302874; });
}
if (truthy(({ const Value t302875 = f3_123461; !truthy(t302875) ? t302875 : Value(!truthy(get(get(self, NM(605), SITE(204522)), NM(1162), SITE(204523)))); }))) {
(void)({ const Value t302876 = get(self, NM(767), SITE(204524)); ({ const Value t302877[] = {f3_123461, Value(function(w23496, "", 0, {self}, 2))}; invoke(t302876, NM(137), SITE(204525), t302877, uint32_t(2)); }); });
}
return undefined;
}
// function 193580
Value w23541(const Call& c) { (void)c;   const Value span7_123542 = c.fn->held_()[0]; const Value pts3_123540 = c.fn->held_()[1];  Value p_123553 = c[0]; 
return listed({Value((({ Value t303347 = element(p_123553, 0.0); (num(t303347) - f23535(Value(0.0), pts3_123540)); }) / num(span7_123542))), Value((({ Value t303348 = element(p_123553, 1.0); (num(t303348) - f23535(Value(1.0), pts3_123540)); }) / num(span7_123542)))});
}
// chips 193768
Value w23627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123756 = c[0]; 
return glue({TX(19087), ({ const Value t303980 = ({ const Value t303978 = l_123756; ({ const Value t303979[] = {Value(function(w23628, "", 1, {}, 2))}; invoke(t303978, NM(16), SITE(205726), t303979, uint32_t(1)); }); }); ({ const Value t303981[] = {TX(2)}; invoke(t303980, NM(17), SITE(205727), t303981, uint32_t(1)); }); }), TX(2848)});
}
// curveOf 194063
Value w23705(const Call& c) { Globals& G = *now_; (void)c;     Value i_123900 = c[0]; 
Value t_123901 = ({ const Value t304478[] = {i_123900}; call(G.tuneOf_6790, undefined, t304478, uint32_t(1)); }); Value k_123902 = glue({get(t_123901, NM(2069), SITE(206215)), TX(254), get(t_123901, NM(2007), SITE(206216))});
Value s2_123903 = ({ const Value t304479 = G.store4_5148; ({ const Value t304480[] = {add(TX(14144), i_123900), null}; invoke(t304479, NM(75), SITE(206217), t304480, uint32_t(2)); }); });
return (truthy(({ const Value t304481 = s2_123903; !truthy(t304481) ? t304481 : Value(equal(get(s2_123903, NM(221), SITE(206219)), k_123902)); })) ? get(s2_123903, NM(2065), SITE(206218)) : null);
}
// aDown 195351
Value w23833(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6936 = (truthy(call(G.off2_6934, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6782, NM(1225), SITE(207109)), TX(52)) && equal(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6936 == 4.0)) {
(void)({ const Value t305412[] = {Value(!less(get(get(G.host4_6763, NM(219), SITE(207110)), NM(449), SITE(207111)), Value(0.0), 1))}; call(G.power_6935, undefined, t305412, uint32_t(1)); });
}
if ((G.holdA_6936 == 1.0)) {
{
if ((equal(get(get(G.host4_6763, NM(219), SITE(207112)), NM(38), SITE(207113)), Value(0.0)) && less(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t305413 = G.host4_6763; ({ const Value t305414[] = {TX(5199), made(SHAPE(119), {Value(1.0)})}; invoke(t305413, NM(2538), SITE(207114), t305414, uint32_t(2)); }); });
}
(void)({ const Value t305415 = G.host4_6763; ({ const Value t305416[] = {TX(3009), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t305415, NM(2538), SITE(207115), t305416, uint32_t(2)); }); });
(void)({ const Value t305417 = G.pa_6764; ({ const Value t305418[] = {Value(0.0), Value(0.8), TX(14422)}; invoke(t305417, NM(1177), SITE(207116), t305418, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t305420 = (G.holdA_6936 == 3.0); !t305420 ? Value(t305420) : ({ const Value t305419[] = {get(G.host4_6763, NM(219), SITE(207117))}; call(G.isHand_6937, undefined, t305419, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6936 = 5.0);
(void)call(G.handDown_6896, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6936 == 3.0) && !equal(get(G.S43_6782, NM(1225), SITE(207118)), TX(52))) && (({ Value t305422 = ({ const Value t305421 = global(NM(218), SITE(207119)); invoke(t305421, NM(219), SITE(207120), nullptr, uint32_t(0)); }); (num(t305422) - num(G.handAt_6882)); }) > 600.0))) {
(void)({ const Value t305423[] = {Value(false)}; call(G.power_6935, undefined, t305423, uint32_t(1)); });
}
}
return undefined;
}
// function 195474
Value w23866(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7086, undefined, nullptr, uint32_t(0));
}
// function 196222
Value w24060(const Call& c) { (void)c;   const Value second4_124343 = c.fn->held_()[0];  Value e_124347 = c[0]; 
return ({ const Value t306633 = second4_124343; ({ const Value t306634[] = {get(e_124347, NM(2574), SITE(208187))}; invoke(t306633, NM(115), SITE(208188), t306634, uint32_t(1)); }); });
}
// function 198094
Value w24283(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t307882 = G.sheet9_7007; !truthy(t307882) ? t307882 : Value(({ Value t307881 = G.laid2_7008; !equal(t307881, call(G.flatWay_7022, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_7012 = TX(2));
(void)f6867(G.sheet9_7007, Value(true));
}
}
return undefined;
}
// course 198469
Value w24310(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t307987[] = {get(G.pick6_7109, NM(104), SITE(209359))}; call(G.chosenIn_7113, undefined, t307987, uint32_t(1)); }), NM(80), SITE(209360));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f64, "loads.js:32 strap"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)w311, "carart.js:1520 function"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)f512, "germanykit.js:63 planted"},
{(const void*)w515, "germanykit.js:65 r"},
{(const void*)w623, "germanyland.js:82 function"},
{(const void*)f660, "bends.js:18 straight4"},
{(const void*)w680, "road.js:73 function"},
{(const void*)f707, "road.js:143 again4"},
{(const void*)f759, "road.js:37 beach4"},
{(const void*)w772, "road.js:49 function"},
{(const void*)f843, "roadfine.js:20 disc2"},
{(const void*)w987, "figure.js:208 bag"},
{(const void*)w1092, "fauna.js:199 function"},
{(const void*)f1239, "roadstop.js:16 near14"}, {(const void*)w1239, "roadstop.js:16 near14"},
{(const void*)w1413, "stationlocal.js:93 function"},
{(const void*)w1457, "stationlocal.js:124 function"},
{(const void*)g1493, "stationlocal.js:140 function"}, {(const void*)w1493, "stationlocal.js:140 function"},
{(const void*)g1719, "stationrest.js:58 function"}, {(const void*)w1719, "stationrest.js:58 function"},
{(const void*)w1751, "stationrest.js:71 function"},
{(const void*)w1789, "stationmoonrest.js:32 function"},
{(const void*)w1878, "stationmoon.js:30 function"},
{(const void*)w1879, "stationmoon.js:30 function"},
{(const void*)g1899, "stationmoon.js:34 function"}, {(const void*)w1899, "stationmoon.js:34 function"},
{(const void*)f1909, "stationway.js:19 put7"},
{(const void*)f2074, "crops.js:20 h4"}, {(const void*)w2074, "crops.js:20 h4"},
{(const void*)f2091, "roadcut.js:21 shape12"},
{(const void*)f2170, "roadpaint.js:63 solid3"},
{(const void*)f2250, "light.js:125 mul3"},
{(const void*)f2353, "roadview.js:465 headland"},
{(const void*)f2379, "roadview.js:501 footOf2"},
{(const void*)w2764, "alpsland.js:78 function"},
{(const void*)f2771, "alpsland.js:83 P15"},
{(const void*)f2858, "nevadaland.js:58 r4"},
{(const void*)f2871, "nevadaland.js:88 hut4"}, {(const void*)w2871, "nevadaland.js:88 hut4"},
{(const void*)f2966, "nevadacity.js:154 r4"}, {(const void*)w2966, "nevadacity.js:154 r4"},
{(const void*)f2978, "nevadacity.js:160 h4"},
{(const void*)w3028, "africaview.js:97 function"},
{(const void*)f3126, "asiaview.js:168 wall2"},
{(const void*)f3273, "africaplaces.js:196 herder"},
{(const void*)w3312, "floridaview.js:305 function"},
{(const void*)w3385, "floridacity.js:38 function"},
{(const void*)w3521, "mooncity.js:128 function"},
{(const void*)w3526, "mooncity.js:129 function"},
{(const void*)w3608, "mooncity.js:231 function"},
{(const void*)w3703, "moonrest.js:16 function"},
{(const void*)f3713, "dreamview.js:21 pet"},
{(const void*)f3852, "japantokyo.js:135 flats_"}, {(const void*)w3852, "japantokyo.js:135 flats_"},
{(const void*)w3895, "japantokyo.js:177 function"},
{(const void*)w3948, "japantowns.js:30 function"},
{(const void*)f4132, "earth.js:47 soft9"},
{(const void*)w4174, "earth.js:83 function"},
{(const void*)f4227, "gorge.js:23 r4"},
{(const void*)f4392, "borewall.js:7 lit8"},
{(const void*)f4464, "sites.js:318 tar5"},
{(const void*)w4578, "form3.js:26 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)f4706, "form3.js:179 spread3"},
{(const void*)w4753, "houses.js:36 sheet"},
{(const void*)w4874, "meet.js:99 function"},
{(const void*)f4936, "tokyo.js:14 arches2"},
{(const void*)f4975, "cliffs.js:18 G23"},
{(const void*)f4985, "wetland.js:10 any2"},
{(const void*)w5011, "skin.js:13 rear"},
{(const void*)w5074, "solid.js:21 fine"},
{(const void*)f5126, "solid.js:66 slim4"},
{(const void*)w5164, "solid.js:81 function"},
{(const void*)f5309, "pits.js:6 pits"},
{(const void*)w5488, "board.js:55 function"},
{(const void*)w5610, "builder.js:15 function"},
{(const void*)w5628, "builder.js:41 function"},
{(const void*)w5652, "builder.js:69 ok"},
{(const void*)w5687, "story.js:573 function"},
{(const void*)f5690, "story.js:577 known5"}, {(const void*)w5690, "story.js:577 known5"},
{(const void*)w5736, "careerroad.js:36 drop"},
{(const void*)w5828, "career.js:415 function"},
{(const void*)f5854, "career.js:507 situation"},
{(const void*)w5987, "career.js:932 function"},
{(const void*)w6060, "shoprudy.js:39 function"},
{(const void*)w6206, "shopollie.js:131 function"},
{(const void*)f6228, "shopdrive.js:18 put7"},
{(const void*)f6240, "shopdrive.js:36 inG"},
{(const void*)w6254, "shopdrive.js:42 function"},
{(const void*)w6273, "shophome.js:17 function"},
{(const void*)w6372, "shopshed.js:130 function"},
{(const void*)w6414, "shopshed.js:193 function"},
{(const void*)w6569, "shopacts.js:39 function"},
{(const void*)f6653, "shoplines.js:39 choose2"},
{(const void*)w6720, "shopbig.js:12 function"},
{(const void*)w6760, "shopbig.js:74 function"},
{(const void*)f6768, "shopfilm.js:58 keep2"},
{(const void*)w6771, "tin.js:23 go4"},
{(const void*)w6804, "careerfield.js:12 function"},
{(const void*)f6834, "main.js:102 tryOut"},
{(const void*)w7036, "draw.js:195 function"},
{(const void*)w7199, "dials2.js:89 live"},
{(const void*)w7271, "dials2.js:290 function"},
{(const void*)w7407, "dials.js:111 zone"},
{(const void*)w7458, "dials.js:182 back"},
{(const void*)w7531, "dials.js:366 function"},
{(const void*)w7687, "clocks.js:33 bar"},
{(const void*)w7692, "clocks.js:40 function"},
{(const void*)w7695, "clocks.js:47 function"},
{(const void*)w7775, "clocks.js:275 function"},
{(const void*)w7780, "clocks.js:281 dial"},
{(const void*)w7830, "report.js:32 stop"},
{(const void*)w7899, "roadshape.js:39 wantOf"},
{(const void*)w7908, "motion.js:20 still2"},
{(const void*)w7931, "motion.js:104 lamp"},
{(const void*)w8033, "threewheel.js:13 box2"},
{(const void*)f8086, "traffic.js:15 e"},
{(const void*)w8127, "traffic.js:126 nose"},
{(const void*)w8265, "traffic.js:371 nose"},
{(const void*)w8337, "traffic.js:503 fit"},
{(const void*)w8353, "traffic.js:532 tyre"},
{(const void*)w8404, "traffic.js:626 moontail"},
{(const void*)w8686, "carart.js:1498 function"},
{(const void*)w8872, "street.js:149 dash"},
{(const void*)w8907, "street.js:475 draw"},
{(const void*)w8933, "icons.js:19 glassRound"},
{(const void*)w8959, "icons.js:306 draw"},
{(const void*)w8972, "icons.js:440 draw"},
{(const void*)w9062, "cars2.js:16 rear"},
{(const void*)w9173, "hoods.js:68 draw"},
{(const void*)w9196, "hoods.js:95 draw"},
{(const void*)w9227, "room.js:25 function"},
{(const void*)w9342, "cars2.js:15 door"},
{(const void*)w9375, "peoples.js:15 peopleAt"},
{(const void*)w9448, "townside.js:17 formsOf2"},
{(const void*)w9460, "townside.js:29 function"},
{(const void*)w9483, "townside.js:59 KB"},
{(const void*)w9559, "germanykit.js:69 mirror3"},
{(const void*)w9680, "germanydom.js:12 windowsLit"},
{(const void*)w9684, "germanydom.js:20 function"},
{(const void*)w9731, "slabs.js:14 h"},
{(const void*)w9766, "pumproofs.js:39 function"},
{(const void*)f9848, "alpsview.js:33 q2"},
{(const void*)f9862, "alpsview.js:47 H7"}, {(const void*)w9862, "alpsview.js:47 H7"},
{(const void*)w9932, "alpsview.js:149 wedding"},
{(const void*)w9957, "window.js:6 kindOf3"},
{(const void*)w9984, "germanysights.js:66 tallship"},
{(const void*)w10016, "germanysights.js:114 manor"},
{(const void*)w10074, "germanyland.js:45 stacks"},
{(const void*)w10144, "germanyregions.js:23 species"},
{(const void*)w10392, "roadkit.js:51 boards3"},
{(const void*)w10466, "roadclose.js:55 function"},
{(const void*)w10590, "roadhand.js:124 flee"},
{(const void*)w10608, "roadround.js:7 constructor"},
{(const void*)w10890, "figure.js:28 cough"},
{(const void*)w10934, "figure.js:73 shrug"},
{(const void*)w10972, "figure.js:111 juggle"},
{(const void*)w10983, "figure.js:122 fall"},
{(const void*)w11271, "roadstop.js:110 constructor"},
{(const void*)w11279, "roadstop.js:125 row"},
{(const void*)f11301, "roadstop.js:162 try_"},
{(const void*)w11327, "restplace.js:73 lid4"},
{(const void*)w11357, "stationlocal.js:37 function"},
{(const void*)g11438, "stationplays.js:105 function"}, {(const void*)w11438, "stationplays.js:105 function"},
{(const void*)g11483, "stationplays.js:130 function"}, {(const void*)w11483, "stationplays.js:130 function"},
{(const void*)w11586, "stationlife.js:151 function"},
{(const void*)w11591, "stationlife.js:159 start"},
{(const void*)w11715, "stationlife.js:264 trolley"},
{(const void*)w11716, "stationlife.js:264 handcart"},
{(const void*)w11758, "africabeasts.js:78 ready3"},
{(const void*)w11788, "roadherd.js:64 function"},
{(const void*)w11814, "shopthings.js:1 box"},
{(const void*)w11893, "cloudpaint.js:138 arc"},
{(const void*)w11984, "weather.js:73 then"},
{(const void*)w12083, "wild.js:93 function"},
{(const void*)w12163, "weatherview.js:119 function"},
{(const void*)w12316, "shopwrecks.js:78 blown"},
{(const void*)w12447, "light.js:151 street"},
{(const void*)w12452, "light.js:160 constructor"},
{(const void*)w12636, "alpsvillage.js:18 function"},
{(const void*)w12661, "alpsvillage.js:72 apres"},
{(const void*)w12676, "alpsland.js:11 shoreAt"},
{(const void*)w12741, "alpsregions.js:36 species"},
{(const void*)w12753, "alpslittles.js:4 snowy3"},
{(const void*)w12769, "alpslittles.js:29 lungolago"},
{(const void*)w12783, "alpslittles.js:51 milkbench"},
{(const void*)w12835, "tow.js:6 function"},
{(const void*)w12847, "nevadaview.js:14 lines"},
{(const void*)w12965, "nevadaview.js:279 cowboy"},
{(const void*)f13003, "nevadaview.js:350 mat5"},
{(const void*)w13022, "nevadaland.js:18 highland"},
{(const void*)w13117, "nevadacanyon.js:29 function"},
{(const void*)w13177, "nevadasights.js:49 function"},
{(const void*)w13188, "nevadasights.js:62 fountains"},
{(const void*)w13209, "nevadasights.js:84 archdam"},
{(const void*)w13274, "nevadasights.js:159 grainbins"},
{(const void*)w13297, "nevadalittles.js:19 function"},
{(const void*)w13337, "nevadalittles.js:74 balloons"},
{(const void*)w13366, "nevadalittles.js:109 oldwreck"},
{(const void*)w13404, "nevadalittles.js:151 blast"},
{(const void*)w13548, "africaplants.js:27 tuft2"},
{(const void*)w13611, "africalittles.js:31 zebras"},
{(const void*)w13717, "africaview.js:20 baobab"},
{(const void*)w13814, "stalls.js:18 function"},
{(const void*)w13815, "stalls.js:18 function"},
{(const void*)w13882, "africamarket.js:43 lanterns"},
{(const void*)w13883, "africamarket.js:43 function"},
{(const void*)w13949, "asiaview.js:57 chir"},
{(const void*)w14036, "asiaview.js:331 function"},
{(const void*)w14112, "asiaplaces.js:16 oilpalm"},
{(const void*)w14148, "asiaplaces.js:175 function"},
{(const void*)w14157, "asiaplaces.js:185 function"},
{(const void*)w14188, "asiaplaces.js:216 verge3"},
{(const void*)w14233, "africaplaces.js:24 function"},
{(const void*)w14264, "africaplaces.js:142 function"},
{(const void*)f14326, "africaplaces.js:215 up6"},
{(const void*)w14359, "africa.js:22 hills2"},
{(const void*)w14380, "africa.js:75 species"},
{(const void*)f14409, "africa.js:193 to2"},
{(const void*)w14453, "asiabazaar.js:52 function"},
{(const void*)w14554, "floridaview.js:27 sawgrass"},
{(const void*)w14558, "floridaview.js:30 royal"},
{(const void*)w14633, "floridaview.js:203 funpark"},
{(const void*)w14803, "floridaplaces.js:188 function"},
{(const void*)w14831, "floridaplaces.js:209 function"},
{(const void*)w14867, "floridaplaces.js:242 minigolf"},
{(const void*)w14868, "floridaplaces.js:245 stiltcabin"},
{(const void*)w15007, "florida.js:154 function"},
{(const void*)w15040, "moonplace.js:28 hallAt"},
{(const void*)w15065, "moonstamp.js:21 round"},
{(const void*)w15124, "moontown.js:40 market"},
{(const void*)w15126, "moontown.js:40 function"},
{(const void*)w15233, "mooncity.js:86 KIOSK"},
{(const void*)w15241, "mooncity.js:123 look"},
{(const void*)w15290, "moonlockview.js:13 function"},
{(const void*)w15310, "moonlockview.js:60 function"},
{(const void*)w15437, "dreamview.js:122 ropeway"},
{(const void*)w15477, "dream.js:14 polar"},
{(const void*)w15515, "japankit.js:39 down2"},
{(const void*)w15686, "japanplaces.js:40 function"},
{(const void*)f15730, "japanplaces.js:81 y"},
{(const void*)w15775, "japanlittles.js:40 spa"},
{(const void*)w15802, "japanlittles.js:74 fireflies"},
{(const void*)w15837, "japanlittles.js:107 function"},
{(const void*)w15915, "japan.js:4 white"},
{(const void*)w15916, "japan.js:4 dry4"},
{(const void*)w15941, "japan.js:47 species"},
{(const void*)w15951, "japan.js:86 species"},
{(const void*)w15957, "japan.js:129 function"},
{(const void*)w16124, "roofs.js:42 flying"},
{(const void*)w16318, "sites.js:122 runs3"},
{(const void*)w16349, "sites.js:147 function"},
{(const void*)f16376, "sites.js:214 free4"},
{(const void*)w16468, "close.js:22 make"},
{(const void*)w16482, "moon.js:4 mixc11"},
{(const void*)w16570, "moon.js:101 o"},
{(const void*)w16660, "moon.js:158 molten"},
{(const void*)w16678, "moon.js:161 function"},
{(const void*)w16688, "moon.js:163 pools"},
{(const void*)f16726, "moon.js:207 Y"},
{(const void*)w16772, "form3.js:47 make4"},
{(const void*)w16808, "houses.js:9 hintOf"},
{(const void*)w16903, "wetland.js:6 ditch"},
{(const void*)f17076, "scene.js:233 o"},
{(const void*)w17106, "scene.js:269 post"},
{(const void*)w17217, "scene.js:385 function"},
{(const void*)w17220, "scene.js:390 function"},
{(const void*)w17270, "scene.js:474 place"},
{(const void*)w17284, "sky.js:31 size"},
{(const void*)w17313, "pen.js:23 function"},
{(const void*)w17358, "out.js:6 add10"},
{(const void*)f17404, "out.js:54 P15"},
{(const void*)w17422, "fleet.js:18 specOf"},
{(const void*)w17459, "mirror.js:17 at"},
{(const void*)w17581, "yard.js:42 paint"},
{(const void*)w17615, "others.js:23 constructor"},
{(const void*)w17630, "others.js:55 function"},
{(const void*)w17686, "view.js:7 constructor"},
{(const void*)w17742, "view.js:82 function"},
{(const void*)w17924, "scene.js:87 function"},
{(const void*)w18013, "scene.js:385 function"},
{(const void*)w18077, "scene.js:620 one"},
{(const void*)w18133, "crash.js:122 rider"},
{(const void*)w18320, "garage.js:72 function"},
{(const void*)w18331, "garage.js:90 refresh"},
{(const void*)w18415, "pace.js:9 useCars"},
{(const void*)w18506, "evening.js:40 tap"},
{(const void*)w18587, "crowd.js:227 function"},
{(const void*)w18614, "crowd.js:260 function"},
{(const void*)w18629, "crowd.js:282 function"},
{(const void*)w18689, "surroundlife.js:54 function"},
{(const void*)w18722, "surroundlife.js:89 function"},
{(const void*)w18804, "surroundlife.js:175 function"},
{(const void*)w18833, "surroundlife.js:200 function"},
{(const void*)w18861, "surroundlife.js:211 function"},
{(const void*)w18912, "surround.js:78 function"},
{(const void*)w18922, "surround.js:89 function"},
{(const void*)w19006, "surround.js:165 function"},
{(const void*)w19016, "surround.js:177 clear"},
{(const void*)w19039, "surround.js:218 function"},
{(const void*)w19134, "station.js:117 tune"},
{(const void*)w19164, "station.js:155 function"},
{(const void*)w19329, "announcer.js:113 function"},
{(const void*)w19345, "announcer.js:128 function"},
{(const void*)f19400, "stage.js:143 tube8"},
{(const void*)w19464, "venue.js:92 function"},
{(const void*)w19556, "board.js:39 function"},
{(const void*)w19618, "roadaid.js:47 step"},
{(const void*)w19659, "reins.js:10 hold"},
{(const void*)w19911, "hello.js:31 function"},
{(const void*)f19953, "hello.js:92 at19"},
{(const void*)w19999, "pad.js:82 rumble"},
{(const void*)w20114, "story.js:55 act"},
{(const void*)w20117, "story.js:61 tease"},
{(const void*)w20134, "story.js:94 act"},
{(const void*)w20186, "story.js:190 then"},
{(const void*)w20237, "story.js:276 lines"},
{(const void*)w20349, "story.js:474 function"},
{(const void*)w20393, "career.js:14 clamp41"},
{(const void*)w20518, "career.js:317 ofWorth"},
{(const void*)w20523, "career.js:322 spell3"},
{(const void*)w20533, "career.js:350 jobsNow"},
{(const void*)w20581, "career.js:489 ok"},
{(const void*)w20725, "career.js:604 function"},
{(const void*)w20817, "career.js:916 RANK"},
{(const void*)w20923, "career.js:1028 function"},
{(const void*)w20945, "career.js:1046 order"},
{(const void*)w20961, "career.js:1055 table"},
{(const void*)w21044, "careerrun.js:99 honk"},
{(const void*)w21089, "shoprudy.js:63 function"},
{(const void*)w21222, "shopollie.js:1 rest"},
{(const void*)w21270, "shopollie.js:79 burrow"},
{(const void*)w21305, "shopollie.js:107 function"},
{(const void*)w21312, "shopollie.js:109 function"},
{(const void*)w21424, "shopdrive.js:1 HALF"},
{(const void*)w21463, "shopdrive.js:63 function"},
{(const void*)w21526, "shophome.js:85 function"},
{(const void*)w21558, "shophome.js:103 state3"},
{(const void*)w21564, "shophome.js:122 function"},
{(const void*)w21807, "shoplife.js:23 function"},
{(const void*)w21859, "shoplife.js:38 at"},
{(const void*)w21909, "shoplife.js:57 function"},
{(const void*)w22053, "shop.js:79 paint"},
{(const void*)w22075, "shop.js:98 function"},
{(const void*)w22134, "shopview.js:43 swap"},
{(const void*)w22143, "shopdeal.js:6 S41"},
{(const void*)w22158, "shopdeal.js:42 back"},
{(const void*)w22159, "shopdeal.js:42 function"},
{(const void*)w22251, "shopfilm.js:44 done"},
{(const void*)w22274, "firstplaces.js:17 function"},
{(const void*)w22291, "firstplaces.js:61 box"},
{(const void*)w22332, "firstplaces.js:121 function"},
{(const void*)f22333, "firstplaces.js:122 tone3"},
{(const void*)w22371, "firstevening.js:32 function"},
{(const void*)w22397, "firstevening.js:79 layout"},
{(const void*)w22520, "tin.js:90 draw"},
{(const void*)w22521, "tin.js:92 function"},
{(const void*)w22530, "tin.js:104 function"},
{(const void*)w22603, "weekcard.js:37 function"},
{(const void*)w22841, "storyart.js:34 clockface"},
{(const void*)w22878, "storyart.js:68 function"},
{(const void*)w22881, "storyart.js:70 chalk"},
{(const void*)w22916, "storyart.js:95 function"},
{(const void*)w23011, "storyart.js:139 inspect"},
{(const void*)w23050, "storyart.js:167 helmet2"},
{(const void*)w23156, "storyart.js:208 what"},
{(const void*)w23184, "storyart.js:217 live"},
{(const void*)w23187, "storyart.js:219 twohold"},
{(const void*)w23207, "storyart.js:228 towerclock"},
{(const void*)w23374, "roadcards.js:61 at18"},
{(const void*)w23401, "roadcards.js:81 function"},
{(const void*)w23430, "roadcards.js:103 function"},
{(const void*)w23438, "roadcards.js:111 put"},
{(const void*)w23465, "careerview.js:69 constructor"},
{(const void*)w23495, "careerview.js:104 play"},
{(const void*)w23541, "careerview.js:153 function"},
{(const void*)w23627, "careerview.js:254 chips"},
{(const void*)w23705, "main.js:45 curveOf"},
{(const void*)w23833, "main.js:301 aDown"},
{(const void*)w23866, "main.js:315 function"},
{(const void*)w24060, "main.js:483 function"},
{(const void*)w24283, "main.js:777 function"},
{(const void*)w24310, "main.js:830 course"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
