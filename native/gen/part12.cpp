#include "game.hpp"
// smoke 8510
Value w119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7362 = c.fn->held_()[0]; const Value mixc14_7367 = c.fn->held_()[1]; const Value L3_7368 = c.fn->held_()[2]; const Value c2_7365 = c.fn->held_()[3]; const Value X_7376 = c.fn->held_()[4]; const double m3_7370 = num(c.fn->held_()[5]); const Value Y_7377 = c.fn->held_()[6]; const Value x_7372 = c.fn->held_()[7]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7371 = c.fn->held_()[9]; const double y_7373 = num(c.fn->held_()[10]);  Value a2_7536 = c[0]; Value b_7537 = c[1]; Value r0_7538 = c[2]; Value r12_7539 = c[3]; Value rise_7540 = c[4]; Value t1163 = c[5]; if (t1163.undef()) t1163 = Value(0.4); Value al_7541 = t1163; Value t1164 = c[6]; if (t1164.undef()) t1164 = Value(12.0); Value n3_7542 = t1164; Value q2_7543 = c[7]; 
double d_7544 = (-Jsign(num(({ const Value t1165 = get(get(K_7362, NM(102), SITE(766)), NM(245), SITE(767)); truthy(t1165) ? t1165 : Value(1.0); })))); Value tint4_7545 = ({ const Value t1166[] = {get(L3_7368, NM(246), SITE(768)), ({ const Value t1167 = q2_7543; truthy(t1167) ? t1167 : G.WHITE2_275; }), Value((truthy(q2_7543) ? (0.6 * num(get(L3_7368, NM(231), SITE(769)))) : 0.3))}; call(mixc14_7367, undefined, t1166, uint32_t(3)); });
{ double e_7546 = (num(n3_7542) - 1.0);
for (; (e_7546 >= 0.0); (e_7546 = (e_7546 - 1.0))) {
{
Value u_7547 = ({ Value t1170 = get(K_7362, NM(105), SITE(770)); double t1171 = e_7546; f47(t1170, 0.035, t1171, n3_7542, ({ const Value t1169[] = {Value(double(i32((num(a2_7536) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t1169, uint32_t(2)); })); }); double ew_7548 = Jmin(1.0, (num(u_7547) * 7.0));
(void)({ Value t1176 = ({ Value t1172 = f93(a2_7536, x_7372, ox_7382, m3_7370, dir_7371); add(t1172, Value(((d_7544 * ((Jpow(num(u_7547), 1.35) * num(rise_7540)) * 1.1)) * m3_7370))); }); double t1177 = ({ double t1173 = f94(b_7537, y_7373, m3_7370); (t1173 - (((1.0 - Jpow((1.0 - num(u_7547)), 1.6)) * num(rise_7540)) * m3_7370)); }); double t1178 = Jmax(1.0, (num(({ const Value t1174[] = {r0_7538, r12_7539, u_7547}; call(G.mix_26, undefined, t1174, uint32_t(3)); })) * m3_7370)); double t1179 = ({ double t1175 = (num(al_7541) * ew_7548); (t1175 * Jpow((1.0 - num(u_7547)), 1.3)); }); f55(c2_7365, t1176, Value(t1177), t1178, tint4_7545, Value(t1179), Value(e_7546)); });
}
} }
return undefined;
}
// function 8673
Value w127(const Call& c) { (void)c;   const Value o_7650 = c.fn->held_()[0];  Value R3_7670 = c[0]; 
return Value((truthy(({ const Value t1491 = o_7650; ({ const Value t1492[] = {R3_7670}; invoke(t1491, NM(10), SITE(982), t1492, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 8674
Value w128(const Call& c) { (void)c;   const double A3_7663 = num(c.fn->held_()[0]); const Value G15_7658 = c.fn->held_()[1];  Value q2_7671 = c[0]; 
return Value(((equal(get(q2_7671, NM(9), SITE(983)), TX(40)) && ({ Value t1493 = add(Value(A3_7663), G15_7658); less(t1493, Value((num(get(q2_7671, NM(64), SITE(984))) - 60.0)), 1); })) && less(Value(A3_7663), add(get(q2_7671, NM(65), SITE(985)), Value(60.0)), 0)));
}
// y 10049
double f174(double a2_8116, Value T4_8095, Value X_8101, Value d_8111, Value m3_8100) { 
return ({ Value t2355 = element(({ const Value t2353 = T4_8095; ({ const Value t2354[] = {add(X_8101, Value(a2_8116))}; invoke(t2353, NM(6), SITE(1563), t2354, uint32_t(1)); }); }), 1.0); (num(t2355) - ((num(d_8111) * 0.3) * num(m3_8100))); });
}
// Y 11157
double f200(Value b_8327, Value y_8292, Value m3_8293) { 
return (num(y_8292) - (num(b_8327) * num(m3_8293)));
}
// function 17506
Value w408(const Call& c) { (void)c;   const double x_9475 = num(c.fn->held_()[0]);  Value w_9476 = c[0]; 
return Value((less(Value(x_9475), get(w_9476, NM(0), SITE(3260)), 3) && less(Value(x_9475), get(w_9476, NM(65), SITE(3261)), 0)));
}
// lower2 17873
Value f430(double e_9677, Value far6_9678, Value R3_9658, Value leg3_9663, Value sk_9661, Value foot7_9664, double turn5_9660, Value c2_9652, bool big3_9665, Value ink_9655, double w_9656) { Globals& G = *now_; 
Value f3_9679 = f429(e_9677, R3_9658, turn5_9660); const Value t5486 = listOf(({ const Value t5485[] = {get(R3_9658, NM(523), SITE(3547)), listed({Value((num(element(f3_9679, 0.0)) - 0.03)), add(element(f3_9679, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_584, undefined, t5485, uint32_t(5)); })); Value a2_9680 = element(t5486, 0.0); Value k_9681 = element(t5486, 1.0); Value b_9682 = element(t5486, 2.0);
(void)f428(listed({a2_9680, k_9681}), 0.13, leg3_9663, c2_9652, big3_9665, ink_9655, w_9656);
(void)({ Value t5487 = listed({k_9681, b_9682}); f428(t5487, 0.1, (truthy(get(R3_9658, NM(248), SITE(3548))) ? sk_9661 : leg3_9663), c2_9652, big3_9665, ink_9655, w_9656); });
(void)f428(listed({listed({Value((num(element(b_9682, 0.0)) - 0.03)), Value((num(element(b_9682, 1.0)) - 0.03))}), listed({add(element(b_9682, 0.0), Value(0.14)), Value((num(element(b_9682, 1.0)) - 0.04))})}), 0.07, foot7_9664, c2_9652, big3_9665, ink_9655, w_9656);
(void)({ far6_9678; undefined; });
return undefined;
}
// rake 22980
Value w543(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7465 = listed({listed({Value((num(x_10400) - 0.06)), add(y_10401, Value(0.5))}), listed({add(x_10400, Value(0.2)), Value(0.05)})}); f516(t7465, 0.028, ({ const Value t7464[] = {TX(358)}; call(tint4_10392, undefined, t7464, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7467 = listed({listed({add(x_10400, Value(0.08)), Value(0.04)}), listed({add(x_10400, Value(0.34)), Value(0.04)})}); f516(t7467, 0.04, ({ const Value t7466[] = {TX(71)}; call(tint4_10392, undefined, t7466, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// trumpet 23130
Value w583(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value tint4_10392 = c.fn->held_()[1]; const Value area5_10395 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7645 = listed({listed({add(element(S37_10397, 0.0), Value(0.14)), add(element(S37_10397, 1.0), Value(0.16))}), listed({add(element(S37_10397, 0.0), Value(0.55)), add(element(S37_10397, 1.0), Value(0.14))})}); f516(t7645, 0.035, ({ const Value t7644[] = {TX(406)}; call(tint4_10392, undefined, t7644, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7646[] = {listed({listed({add(element(S37_10397, 0.0), Value(0.52)), add(element(S37_10397, 1.0), Value(0.15))}), listed({add(element(S37_10397, 0.0), Value(0.66)), add(element(S37_10397, 1.0), Value(0.23))}), listed({add(element(S37_10397, 0.0), Value(0.66)), add(element(S37_10397, 1.0), Value(0.05))})}), ({ const Value t7647[] = {TX(406)}; call(tint4_10392, undefined, t7647, uint32_t(1)); })}; call(area5_10395, undefined, t7646, uint32_t(2)); });
return undefined;
}
// function 27231
Value w745(const Call& c) { Globals& G = *now_; (void)c;   const double f3_11683 = num(c.fn->held_()[0]);  Value v_11684 = c[0]; 
return Value((num(v_11684) * (0.7 + (0.3 * num(({ const Value t12176[] = {Value(f3_11683), Value(2.0)}; call(G.hash2_913, undefined, t12176, uint32_t(2)); }))))));
}
// function 28898
Value w886(const Call& c) { (void)c;   const Value d_12321 = c.fn->held_()[0]; const Value S37_12319 = c.fn->held_()[1];  Value a2_12323 = c[0]; Value i_12324 = c[1]; 
return ({ const Value t13978 = a2_12323; ({ const Value t13979[] = {({ Value t13980 = add(get(d_12321, NM(0), SITE(8871)), Value(0.8)); add(t13980, Value((num(i_12324) * 0.6))); }), get(S37_12319, NM(88), SITE(8872)), made(SHAPE(185), {Value(true)})}; invoke(t13978, NM(900), SITE(8873), t13979, uint32_t(3)); }); });
}
// when 29046
Value w915(const Call& c) { (void)c;     Value N8_12378 = c[0]; 
return Value(less(get(N8_12378, NM(245), SITE(9065)), Value(8.0), 1));
}
// function 29226
Value w945(const Call& c) { (void)c;     Value a2_12439 = c[0]; 
return Value(({ const double t14663 = 0.0; set(a2_12439, NM(438), Value(t14663), SITE(9338)); t14663; }));
}
// function 29495
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12536 = c[0]; 
(void)({ const bool t15242 = true; set(S37_12536, NM(271), Value(t15242), SITE(9749)); t15242; });
Value o_12537 = ({ const Value t15243 = S37_12536; ({ const Value t15244[] = {({ Obj* t15245 = object(3); copyInto(t15245, ({ const Value t15246 = S37_12536; ({ const Value t15247[] = {TX(663)}; invoke(t15246, NM(891), SITE(9750), t15247, uint32_t(1)); }); })); t15245->put(NM(125), Value(6.0)); t15245->put(NM(126), TX(61)); Value{t15245}; }), TX(35)}; invoke(t15243, NM(902), SITE(9751), t15244, uint32_t(2)); }); }); Value e_12538 = ({ const Value t15248 = S37_12536; ({ const Value t15249[] = {TX(1032), null, made(SHAPE(203), {Value((num(get(o_12537, NM(0), SITE(9752))) - 3.5)), add(get(S37_12536, NM(88), SITE(9753)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15248, NM(903), SITE(9754), t15249, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15250 = S37_12536; ({ const Value t15251[] = {({ const Value t15252 = o_12537; ({ const Value t15253[] = {add(get(S37_12536, NM(0), SITE(9755)), Value(1.0)), get(S37_12536, NM(88), SITE(9756)), made(SHAPE(175), {Value(0.9)})}; invoke(t15252, NM(900), SITE(9757), t15253, uint32_t(3)); }); }), ({ const Value t15254 = e_12538; ({ const Value t15255[] = {Value((num(get(S37_12536, NM(0), SITE(9758))) - 2.4)), add(get(S37_12536, NM(88), SITE(9759)), Value(0.1)), made(SHAPE(175), {Value(0.9)})}; invoke(t15254, NM(900), SITE(9760), t15255, uint32_t(3)); }); })}; invoke(t15250, NM(240), SITE(9761), t15251, uint32_t(2)); }); })});
Value k_12539 = ({ const Value t15256 = S37_12536; ({ const Value t15257[] = {TX(712), TX(32)}; invoke(t15256, NM(902), SITE(9762), t15257, uint32_t(2)); }); });
(void)({ const Value t15258 = TX(1027); set(k_12539, NM(10), t15258, SITE(9763)); t15258; });
(void)(co_await Each{({ const Value t15259 = k_12539; ({ const Value t15260[] = {add(get(S37_12536, NM(0), SITE(9764)), Value(2.0)), get(S37_12536, NM(88), SITE(9765))}; invoke(t15259, NM(900), SITE(9766), t15260, uint32_t(2)); }); })});
(void)({ const Value t15261 = S37_12536; ({ const Value t15262[] = {TX(1032), Value((-12.0)), e_12538}; invoke(t15261, NM(884), SITE(9767), t15262, uint32_t(3)); }); });
(void)({ const double t15263 = 0.6; set(e_12538, NM(740), Value(t15263), SITE(9768)); t15263; });
(void)(co_await Each{({ const Value t15264 = S37_12536; ({ const Value t15265[] = {({ const Value t15266 = k_12539; ({ const Value t15267[] = {TX(910), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t15266, NM(904), SITE(9769), t15267, uint32_t(3)); }); }), ({ const Value t15268 = o_12537; ({ const Value t15269[] = {TX(807), Value(3.0)}; invoke(t15268, NM(904), SITE(9770), t15269, uint32_t(2)); }); })}; invoke(t15264, NM(240), SITE(9771), t15265, uint32_t(2)); }); })});
(void)({ const Value t15270 = ({ 0.0; undefined; }); set(k_12539, NM(10), t15270, SITE(9772)); t15270; });
(void)({ const double t15271 = 0.0; set(e_12538, NM(740), Value(t15271), SITE(9773)); t15271; });
(void)({ const Value t15272 = S37_12536; ({ const Value t15273[] = {TX(949), Value((-18.0)), k_12539}; invoke(t15272, NM(884), SITE(9774), t15273, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15274 = k_12539; ({ const Value t15275[] = {TX(941), Value(2.0)}; invoke(t15274, NM(904), SITE(9775), t15275, uint32_t(2)); }); })});
(void)({ const Value t15276 = S37_12536; ({ const Value t15277[] = {({ const Value t15278 = k_12539; ({ const Value t15279[] = {Value(1.0)}; invoke(t15278, NM(906), SITE(9776), t15279, uint32_t(1)); }); })}; invoke(t15276, NM(291), SITE(9777), t15277, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15280 = S37_12536; ({ const Value t15281[] = {({ const Value t15282 = o_12537; ({ const Value t15283[] = {Value(1.0), made(SHAPE(175), {Value(0.9)})}; invoke(t15282, NM(906), SITE(9778), t15283, uint32_t(2)); }); }), ({ const Value t15284 = Value(function(w996, "", 0, {e_12538, S37_12536}, 0)); call(t15284, undefined, nullptr, uint32_t(0)); })}; invoke(t15280, NM(240), SITE(9779), t15281, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29748
Value w1037(const Call& c) { (void)c;   const Value S37_12625 = c.fn->held_()[0];   
return ({ const Value t15876 = S37_12625; ({ const Value t15877[] = {({ const Value t15878 = S37_12625; ({ const Value t15879[] = {TX(709), made(SHAPE(206), {TX(984), TX(1047), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15878, NM(891), SITE(10165), t15879, uint32_t(2)); }); }), TX(35)}; invoke(t15876, NM(902), SITE(10166), t15877, uint32_t(2)); }); });
}
// function 31486
static Sleeper g1242(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13111 = c.fn->held_()[0]; const Value p_13113 = c.fn->held_()[1];  
while (!truthy(get(a2_13111, NM(910), SITE(12584)))) {
{
(void)({ const Value t19502 = ({ Value t19501 = get(a2_13111, NM(0), SITE(12585)); add(t19501, Value((num(get(a2_13111, NM(96), SITE(12586))) * 0.8))); }); set(p_13113, NM(0), t19502, SITE(12587)); t19502; });
(void)({ const Value t19503 = get(a2_13111, NM(96), SITE(12588)); set(p_13113, NM(96), t19503, SITE(12589)); t19503; });
(void)({ const Value t19504 = get(a2_13111, NM(933), SITE(12590)); set(p_13113, NM(933), t19504, SITE(12591)); t19504; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19505 = true; set(p_13113, NM(910), Value(t19505), SITE(12592)); t19505; });
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 31809
static Sleeper g1277(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13205 = c[0]; Value p_13206 = c[1]; Value x12_13207 = c[2]; Value up1_13208 = c[3]; Value high4_13209 = c[4]; 
Value x02_13210 = get(p_13206, NM(0), SITE(13016)); Value u0_13211 = ({ const Value t20134 = get(p_13206, NM(616), SITE(13017)); truthy(t20134) ? t20134 : Value(0.0); }); double g_13212 = 1.62; double T1_13213 = std::sqrt(((2.0 * num(high4_13209)) / g_13212)); double T22_13214 = std::sqrt(((2.0 * (num(add(high4_13209, u0_13211)) - num(up1_13208))) / g_13212)); double T4_13215 = (T1_13213 + T22_13214); double v_13216 = (g_13212 * T1_13213);
double t_13217 = 0.0;
while ((t_13217 < T4_13215)) {
{
(void)(t_13217 = Jmin(T4_13215, num(({ double t20135 = t_13217; add(Value(t20135), (co_await Rest{undefined})); }))));
(void)({ const Value t20137 = add(x02_13210, Value((({ double t20136 = (num(x12_13207) - num(x02_13210)); (t20136 * t_13217); }) / T4_13215))); set(p_13206, NM(0), t20137, SITE(13018)); t20137; });
(void)({ const double t20141 = ({ Value t20140 = (less(up1_13208, u0_13211, 0) ? up1_13208 : Value(0.0)); Jmax(num(t20140), ({ Value t20139 = add(u0_13211, Value((v_13216 * t_13217))); (num(t20139) - ({ double t20138 = ((g_13212 / 2.0) * t_13217); (t20138 * t_13217); })); })); }); set(p_13206, NM(616), Value(t20141), SITE(13019)); t20141; });
}
}
(void)({ const Value t20142 = up1_13208; set(p_13206, NM(616), t20142, SITE(13020)); t20142; });
co_return Value(T4_13215);
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 31821
static Sleeper g1278(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13218 = c[0]; Value a2_13219 = c[1]; Value x_13220 = c[2]; Value t20143 = c[3]; if (t20143.undef()) t20143 = Value(0.3); Value high4_13221 = t20143; 
double d_13222 = (less(x_13220, get(a2_13219, NM(0), SITE(13021)), 1) ? 1.0 : (-1.0));
(void)({ const double t20144 = d_13222; set(a2_13219, NM(96), Value(t20144), SITE(13022)); t20144; });
while ((((num(x_13220) - num(get(a2_13219, NM(0), SITE(13023)))) * d_13222) > 0.05)) {
{
{ double n3_13227 = 0.0;
for (; truthy(({ const bool t20149 = (n3_13227 < 600.0); !t20149 ? Value(t20149) : ({ const Value t20146 = get(S37_13218, NM(854), SITE(13024)); ({ const Value t20147[] = {({ Value t20148 = get(a2_13219, NM(0), SITE(13025)); add(t20148, Value((d_13222 * Jmin(1.8, (std::fabs((num(x_13220) - num(get(a2_13219, NM(0), SITE(13026))))) + 0.3))))); }), get(a2_13219, NM(88), SITE(13027)), get(a2_13219, NM(0), SITE(13028)), get(a2_13219, NM(88), SITE(13029))}; invoke(t20146, NM(923), SITE(13030), t20147, uint32_t(4)); }); }); })); (n3_13227 = (n3_13227 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13223 = 0.0;
Value x02_13224 = get(a2_13219, NM(0), SITE(13031)); double w_13225 = Jmin(1.5, std::fabs((num(x_13220) - num(x02_13224)))); double T4_13226 = (2.0 * std::sqrt(((2.0 * num(high4_13221)) / 1.62)));
(void)({ const Value t20150 = TX(941); set(a2_13219, NM(95), t20150, SITE(13032)); t20150; });
while ((t_13223 < 1.0)) {
{
(void)(t_13223 = Jmin(1.0, ({ double t20151 = t_13223; (t20151 + (num((co_await Rest{undefined})) / T4_13226)); })));
(void)({ const Value t20152 = add(x02_13224, Value(((d_13222 * w_13225) * t_13223))); set(a2_13219, NM(0), t20152, SITE(13033)); t20152; });
(void)({ const double t20155 = ({ double t20154 = ({ double t20153 = (4.0 * num(high4_13221)); (t20153 * t_13223); }); (t20154 * (1.0 - t_13223)); }); set(a2_13219, NM(616), Value(t20155), SITE(13034)); t20155; });
}
}
(void)({ const double t20156 = 0.0; set(a2_13219, NM(616), Value(t20156), SITE(13035)); t20156; });
(void)({ const Value t20157 = TX(51); set(a2_13219, NM(95), t20157, SITE(13036)); t20157; });
(void)(co_await Each{({ const Value t20158 = S37_13218; ({ const Value t20159[] = {Value(0.14)}; invoke(t20158, NM(837), SITE(13037), t20159, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33636
static Sleeper g1349(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13490 = c[0]; 
const Value t21843 = listOf(({ const Value t21842[] = {S37_13490, TX(663), Value(2.0)}; call(G.group4_998, undefined, t21842, uint32_t(3)); })); Value a2_13491 = element(t21843, 0.0); Value b_13492 = element(t21843, 1.0); Value t_13493 = ({ const Value t21844 = S37_13490; ({ const Value t21845[] = {TX(1314), Value((num(get(S37_13490, NM(0), SITE(14095))) - 1.8)), get(S37_13490, NM(88), SITE(14096))}; invoke(t21844, NM(909), SITE(14097), t21845, uint32_t(3)); }); });
(void)({ const bool t21846 = true; set(t_13493, NM(933), Value(t21846), SITE(14098)); t21846; });
(void)(co_await Each{({ const Value t21847 = a2_13491; ({ const Value t21848[] = {Value((num(get(S37_13490, NM(0), SITE(14099))) - 2.2)), get(S37_13490, NM(88), SITE(14100)), G.slow2_997}; invoke(t21847, NM(900), SITE(14101), t21848, uint32_t(3)); }); })});
(void)({ const bool t21849 = false; set(t_13493, NM(933), Value(t21849), SITE(14102)); t21849; });
(void)({ const double t21850 = 1.0; set(a2_13491, NM(96), Value(t21850), SITE(14103)); t21850; });
(void)({ const Value t21851 = TX(925); set(b_13492, NM(10), t21851, SITE(14104)); t21851; });
(void)({ const Value t21852 = S37_13490; ({ const Value t21853[] = {({ const Value t21854 = b_13492; ({ const Value t21855[] = {add(get(S37_13490, NM(0), SITE(14105)), Value(2.4)), get(S37_13490, NM(88), SITE(14106)), G.slow2_997}; invoke(t21854, NM(900), SITE(14107), t21855, uint32_t(3)); }); })}; invoke(t21852, NM(291), SITE(14108), t21853, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21856 = a2_13491; ({ const Value t21857[] = {TX(173), Value(5.0)}; invoke(t21856, NM(904), SITE(14109), t21857, uint32_t(2)); }); })});
(void)({ const double t21858 = (-1.0); set(b_13492, NM(96), Value(t21858), SITE(14110)); t21858; });
{ double i_13494 = 0.0;
for (; ({ double t21862 = i_13494; less(Value(t21862), ({ const Value t21860 = S37_13490; ({ const Value t21861[] = {Value(2.0), Value(3.0)}; invoke(t21860, NM(901), SITE(14111), t21861, uint32_t(2)); }); }), 0); }); (i_13494 = (i_13494 + 1.0))) {
{
(void)(co_await Each{({ const Value t21863 = S37_13490; ({ const Value t21864[] = {({ const Value t21865 = a2_13491; ({ const Value t21866[] = {TX(951), ({ const Value t21867 = S37_13490; ({ const Value t21868[] = {Value(3.0), Value(5.0)}; invoke(t21867, NM(97), SITE(14112), t21868, uint32_t(2)); }); })}; invoke(t21865, NM(904), SITE(14113), t21866, uint32_t(2)); }); }), ({ const Value t21869 = b_13492; ({ const Value t21870[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(925)})}; invoke(t21869, NM(904), SITE(14114), t21870, uint32_t(3)); }); })}; invoke(t21863, NM(240), SITE(14115), t21864, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21871 = a2_13491; ({ const Value t21872[] = {({ const Value t21873 = S37_13490; ({ const Value t21874[] = {TX(950), TX(460)}; invoke(t21873, NM(901), SITE(14116), t21874, uint32_t(2)); }); }), Value(1.4)}; invoke(t21871, NM(904), SITE(14117), t21872, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21875 = b_13492; ({ const Value t21876[] = {({ Value t21879 = get(b_13492, NM(0), SITE(14118)); add(t21879, ({ const Value t21877 = S37_13490; ({ const Value t21878[] = {Value((-0.5)), Value(0.6)}; invoke(t21877, NM(97), SITE(14119), t21878, uint32_t(2)); }); })); }), get(S37_13490, NM(88), SITE(14120)), G.slow2_997}; invoke(t21875, NM(900), SITE(14121), t21876, uint32_t(3)); }); })});
(void)({ const double t21880 = (-1.0); set(b_13492, NM(96), Value(t21880), SITE(14122)); t21880; });
}
} }
(void)(co_await Each{({ const Value t21881 = a2_13491; ({ const Value t21882[] = {TX(911), Value(4.0), made(SHAPE(98), {TX(684)})}; invoke(t21881, NM(904), SITE(14123), t21882, uint32_t(3)); }); })});
(void)({ const bool t21883 = true; set(t_13493, NM(910), Value(t21883), SITE(14124)); t21883; });
(void)(co_await Each{({ const Value t21884 = S37_13490; ({ const Value t21885[] = {({ const Value t21886 = a2_13491; ({ const Value t21887[] = {Value(1.0), G.slow2_997}; invoke(t21886, NM(906), SITE(14125), t21887, uint32_t(2)); }); }), ({ const Value t21888 = b_13492; ({ const Value t21889[] = {Value(1.0), G.slow2_997}; invoke(t21888, NM(906), SITE(14126), t21889, uint32_t(2)); }); })}; invoke(t21884, NM(240), SITE(14127), t21885, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33722
Value w1367(const Call& c) { (void)c;     Value a2_13531 = c[0]; 
return ({ const Value t22089 = a2_13531; ({ const Value t22090[] = {TX(673), Value(6.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22089, NM(904), SITE(14248), t22090, uint32_t(3)); }); });
}
// function 33892
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13589 = c[0]; 
Value g_13590 = ({ const Value t22468 = S37_13589; ({ const Value t22469[] = {TX(662), TX(35)}; invoke(t22468, NM(902), SITE(14516), t22469, uint32_t(2)); }); }); Value l_13591 = ({ const Value t22470[] = {S37_13589, listed({TX(663), TX(877), TX(16), TX(709), TX(903)}), Value(4.0)}; call(G.group4_998, undefined, t22470, uint32_t(3)); });
(void)({ const Value t22471 = TX(925); set(g_13590, NM(10), t22471, SITE(14517)); t22471; });
(void)({ const Value t22472 = l_13591; ({ const Value t22473[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t22472, NM(12), SITE(14518), t22473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22474 = S37_13589; ({ Arr* t22475 = array(2); t22475->push(({ const Value t22476 = g_13590; ({ const Value t22477[] = {add(get(S37_13589, NM(0), SITE(14519)), Value(2.4)), get(S37_13589, NM(88), SITE(14520))}; invoke(t22476, NM(900), SITE(14521), t22477, uint32_t(2)); }); })); spread(t22475, ({ const Value t22478 = l_13591; ({ const Value t22479[] = {Value(function(w1394, "", 2, {S37_13589}, 2))}; invoke(t22478, NM(41), SITE(14522), t22479, uint32_t(1)); }); })); const Value t22475r = invoke(t22474, NM(240), SITE(14523), t22475->a, uint32_t(t22475->n)); keep(t22475); t22475r; }); })});
(void)({ const double t22480 = (-1.0); set(g_13590, NM(96), Value(t22480), SITE(14524)); t22480; });
(void)(co_await Each{({ const Value t22481 = S37_13589; ({ Arr* t22482 = array(2); t22482->push(({ const Value t22483 = g_13590; ({ const Value t22484[] = {TX(781), Value(3.0)}; invoke(t22483, NM(904), SITE(14525), t22484, uint32_t(2)); }); })); spread(t22482, ({ const Value t22485 = l_13591; ({ const Value t22486[] = {Value(function(w1395, "", 1, {}, 2))}; invoke(t22485, NM(41), SITE(14526), t22486, uint32_t(1)); }); })); const Value t22482r = invoke(t22481, NM(240), SITE(14527), t22482->a, uint32_t(t22482->n)); keep(t22482); t22482r; }); })});
(void)(co_await Each{({ const Value t22487 = S37_13589; ({ Arr* t22488 = array(2); t22488->push(({ const Value t22489 = g_13590; ({ const Value t22490[] = {TX(48), Value(7.0)}; invoke(t22489, NM(904), SITE(14528), t22490, uint32_t(2)); }); })); spread(t22488, ({ const Value t22491 = l_13591; ({ const Value t22492[] = {Value(function(w1396, "", 2, {}, 2))}; invoke(t22491, NM(41), SITE(14529), t22492, uint32_t(1)); }); })); const Value t22488r = invoke(t22487, NM(240), SITE(14530), t22488->a, uint32_t(t22488->n)); keep(t22488); t22488r; }); })});
(void)(co_await Each{({ const Value t22493 = S37_13589; ({ Arr* t22494 = array(2); t22494->push(({ const Value t22495 = g_13590; ({ const Value t22496[] = {TX(460), Value(3.0)}; invoke(t22495, NM(904), SITE(14531), t22496, uint32_t(2)); }); })); spread(t22494, ({ const Value t22497 = l_13591; ({ const Value t22498[] = {Value(function(w1397, "", 1, {S37_13589}, 2))}; invoke(t22497, NM(41), SITE(14532), t22498, uint32_t(1)); }); })); const Value t22494r = invoke(t22493, NM(240), SITE(14533), t22494->a, uint32_t(t22494->n)); keep(t22494); t22494r; }); })});
(void)(co_await Each{({ const Value t22499 = S37_13589; ({ Arr* t22500 = array(2); t22500->push(({ const Value t22501 = g_13590; ({ const Value t22502[] = {Value(1.0)}; invoke(t22501, NM(906), SITE(14534), t22502, uint32_t(1)); }); })); spread(t22500, ({ const Value t22503 = l_13591; ({ const Value t22504[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22503, NM(41), SITE(14535), t22504, uint32_t(1)); }); })); const Value t22500r = invoke(t22499, NM(240), SITE(14536), t22500->a, uint32_t(t22500->n)); keep(t22500); t22500r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37323
Value w1479(const Call& c) { (void)c;     Value p_14061 = c[0]; 
return element(p_14061, 0.0);
}
// go4 41406
Value w1528(const Call& c) { (void)c;   Box* open11_14550 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_14543 = c.fn->held_()[1];  Value x_14601 = c[0]; Value y_14602 = c[1]; 
if (truthy(open11_14550->v)) {
(void)({ const Value t24809 = p_14543; ({ const Value t24810[] = {x_14601, y_14602}; invoke(t24809, NM(147), SITE(16278), t24810, uint32_t(2)); }); });
} else {
{
(void)({ const Value t24811 = p_14543; ({ const Value t24812[] = {x_14601, y_14602}; invoke(t24811, NM(148), SITE(16279), t24812, uint32_t(2)); }); });
(void)(open11_14550->v = Value(true));
}
}
return undefined;
}
// function 43092
Value w1646(const Call& c) { (void)c;     Value t_15314 = c[0]; 
return ({ const Value t26972[] = {element(({ const Value t26973 = t_15314; ({ const Value t26974[] = {TX(25)}; invoke(t26973, NM(45), SITE(17879), t26974, uint32_t(1)); }); }), 1.0)}; call(global(NM(1058), SITE(17878)), undefined, t26972, uint32_t(1)); });
}
// function 48994
Value w1732(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16442 = c[0]; 
return ({ const Value t28949[] = {p2_16442, Value(0.3)}; call(G.leaf_1411, undefined, t28949, uint32_t(2)); });
}
// function 49395
Value w1756(const Call& c) { (void)c;   const double w_16582 = num(c.fn->held_()[0]); const Value c2_16486 = c.fn->held_()[1]; const Value PX_16490 = c.fn->held_()[2]; const Value z_16496 = c.fn->held_()[3]; const Value m3_16497 = c.fn->held_()[4]; const Value PY_16491 = c.fn->held_()[5]; const Value world_16492 = c.fn->held_()[6];  const Value t29422 = listOf(c[0]); Value x_16586 = element(t29422, 0.0); Value v_16587 = element(t29422, 1.0); Value e_16588 = c[1]; 
Value g_16589 = f1749(Value((num(x_16586) - ((w_16582 * num(e_16588)) / 4.0))), v_16587, PX_16490, z_16496, m3_16497, PY_16491, world_16492);
(void)({ const Value t29423 = c2_16486; const Value t29424 = element(t29423, (truthy(e_16588) ? TX(89) : TX(90))); ({ const Value t29425[] = {element(g_16589, 0.0), element(g_16589, 1.0)}; call(t29424, t29423, t29425, uint32_t(2)); }); });
return undefined;
}
// curb 50322
Value f1869(Value K_17254, Value R3_17255) { Globals& G = *now_; 
const Value t30315 = K_17254; needObject(t30315); Value c2_17256 = get(t30315, NM(110), SITE(19696)); Value css11_17257 = get(t30315, NM(198), SITE(19697)); Value mixc14_17258 = get(t30315, NM(199), SITE(19698)); Value L3_17259 = get(t30315, NM(154), SITE(19699)); Value WHITE30_17260 = get(t30315, NM(1005), SITE(19700)); Value on13_17261 = Value(function(w1870, "on13", 1, {R3_17255}, 2));
for (Walk t30316(listed({listed({Value(function(w1871, "", 1, {R3_17255}, 2)), Value(0.7)}), listed({Value(function(w1872, "", 1, {R3_17255}, 2)), Value(0.95)})})); t30316.next();) { const Value t30317 = listOf(t30316.now()); Value z_17265 = element(t30317, 0.0); Value a2_17266 = element(t30317, 1.0);
{
(void)({ const Value t30318 = c2_17256; invoke(t30318, NM(141), SITE(19701), nullptr, uint32_t(0)); });
(void)({ const Value t30319[] = {K_17254, R3_17255, z_17265, on13_17261, Value(0.06)}; call(G.path2_1450, undefined, t30319, uint32_t(5)); });
(void)({ const Value t30324 = ({ const Value t30320[] = {({ const Value t30321[] = {({ const Value t30322 = L3_17259; ({ const Value t30323[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t30322, NM(237), SITE(19702), t30323, uint32_t(1)); }); }), WHITE30_17260, Value(0.1)}; call(mixc14_17258, undefined, t30321, uint32_t(3)); }), a2_17266}; call(css11_17257, undefined, t30320, uint32_t(2)); }); set(c2_17256, NM(140), t30324, SITE(19703)); t30324; });
(void)({ const double t30325 = 1.7; set(c2_17256, NM(144), Value(t30325), SITE(19704)); t30325; });
(void)({ const Value t30326 = c2_17256; invoke(t30326, NM(145), SITE(19705), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tailGlow 51293
Value f1916(Value K_17858, double x_17859, double y_17860, double m3_17861, Value a2_17862, Value wet6_17863) { if (missing(wet6_17863)) wet6_17863 = Value(0.0); 
const Value t31431 = K_17858; needObject(t31431); Value c2_17864 = get(t31431, NM(110), SITE(20205)); Value css11_17865 = get(t31431, NM(198), SITE(20206)); Value RED18_17866 = get(t31431, NM(1315), SITE(20207)); Value glare_17867 = get(t31431, NM(1314), SITE(20208)); double A3_17868 = (num(a2_17862) * (0.1 + (0.34 * num(glare_17867)))); double R3_17869 = ((2.6 + (2.2 * num(wet6_17863))) * m3_17861);
(void)({ const Value t31432 = c2_17864; invoke(t31432, NM(54), SITE(20209), nullptr, uint32_t(0)); });
(void)({ const Value t31433 = c2_17864; ({ const Value t31434[] = {Value((x_17859 - (0.35 * R3_17869))), Value((y_17860 + (0.05 * m3_17861)))}; invoke(t31433, NM(165), SITE(20210), t31434, uint32_t(2)); }); });
(void)({ const Value t31435 = c2_17864; ({ const Value t31436[] = {Value(1.0), Value(0.2)}; invoke(t31435, NM(137), SITE(20211), t31436, uint32_t(2)); }); });
Value g_17870 = ({ const Value t31437 = c2_17864; ({ const Value t31438[] = {Value((0.3 * R3_17869)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_17869)}; invoke(t31437, NM(244), SITE(20212), t31438, uint32_t(6)); }); });
(void)({ const Value t31439 = g_17870; ({ const Value t31440[] = {Value(0.0), ({ const Value t31441[] = {RED18_17866, Value(A3_17868)}; call(css11_17865, undefined, t31441, uint32_t(2)); })}; invoke(t31439, NM(234), SITE(20213), t31440, uint32_t(2)); }); });
(void)({ const Value t31442 = g_17870; ({ const Value t31443[] = {Value(0.4), ({ const Value t31444[] = {RED18_17866, Value((A3_17868 * 0.38))}; call(css11_17865, undefined, t31444, uint32_t(2)); })}; invoke(t31442, NM(234), SITE(20214), t31443, uint32_t(2)); }); });
(void)({ const Value t31445 = g_17870; ({ const Value t31446[] = {Value(1.0), ({ const Value t31447[] = {RED18_17866, Value(0.0)}; call(css11_17865, undefined, t31447, uint32_t(2)); })}; invoke(t31445, NM(234), SITE(20215), t31446, uint32_t(2)); }); });
(void)({ const Value t31448 = g_17870; set(c2_17864, NM(49), t31448, SITE(20216)); t31448; });
(void)({ const Value t31449 = c2_17864; invoke(t31449, NM(141), SITE(20217), nullptr, uint32_t(0)); });
(void)({ const Value t31450 = c2_17864; ({ const Value t31451[] = {Value(0.0), Value(0.0), Value(R3_17869), Value(0.0), Value(7.0)}; invoke(t31450, NM(158), SITE(20218), t31451, uint32_t(5)); }); });
(void)({ const Value t31452 = c2_17864; invoke(t31452, NM(143), SITE(20219), nullptr, uint32_t(0)); });
(void)({ const Value t31453 = c2_17864; invoke(t31453, NM(61), SITE(20220), nullptr, uint32_t(0)); });
(void)({ Value t31454 = made(SHAPE(339), {c2_17864, css11_17865, Value((0.16 + (0.84 * num(get(K_17858, NM(982), SITE(20221))))))}); double t31455 = ((1.2 + (1.6 * num(get(K_17858, NM(982), SITE(20222))))) * m3_17861); f1913(t31454, Value(x_17859), (y_17860 - (0.7 * m3_17861)), t31455, RED18_17866, (num(a2_17862) * (0.35 + (0.6 * num(glare_17867))))); });
return undefined;
}
// end 53112
Value f1968(double q2_18547, Value b_18539, double lean5_18540, Box* land_17929, Box* PX_17947, Box* PY_17948, Box* WX_17969, Box* f3_17932, Box* dz_17924, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
Value z_18548 = element(G.Z3_1538, q2_18547); double X_18549 = ({ double t33746 = (num(({ Value t33745 = get(b_18539, NM(64), SITE(21746)); add(t33745, get(b_18539, NM(65), SITE(21747))); })) / 2.0); (t33746 + (num(z_18548) * lean5_18540)); });
return (({ Value t33752 = ({ const Value t33750 = land_17929->v; ({ const Value t33751[] = {Value(X_18549), z_18548}; invoke(t33750, NM(278), SITE(21750), t33751, uint32_t(2)); }); }); less(t33752, Value((num(get(b_18539, NM(430), SITE(21751))) * 0.45)), 0); }) ? null : listed({f2154(Value(X_18549), z_18548, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(element(({ const Value t33747 = land_17929->v; ({ const Value t33748[] = {Value(X_18549), z_18548, Value((700.0 + q2_18547))}; invoke(t33747, NM(344), SITE(21748), t33748, uint32_t(3)); }); }), 0.0), Value(0.5)), z_18548, yh_17944, H0_17941, f3_17932, dz_17924)), Value(({ double t33749 = ((8.0 * num((truthy(WX_17969->v) ? get(WX_17969->v, NM(1396), SITE(21749)) : Value(1.0)))) * num(f3_17932->v)); (t33749 / num(add(z_18548, dz_17924->v))); }))}));
}
// herd 54398
Value f2051(Value q2_19208, Value name_19209, Value more7_19210, Box* L3_17968, Box* c2_17911, Box* WX_17969, Box* here3_17939, Box* time_17926, Box* s2_17934, Box* v_17921, Box* land_17929, Box* animal_18113, Box* lampK_17978, Box* glare_17983, Box* PX_17947, Box* PY_17948, Box* f3_17932, Box* dz_17924, Box* note2_18013, Value box10_17912, Box* right_17946, Value world_17913, Box* tone3_18008, Box* airy2_18006, Box* line8_18004, Box* carX_17942, Box* yh_17944, Box* H0_17941, Value st4_17914, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* white2_17962, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; if (missing(more7_19210)) more7_19210 = Value(object()); 
const Value t35773 = q2_19208; needObject(t35773); Value r_19211 = get(t35773, NM(108), SITE(22950)); Value z_19212 = get(t35773, NM(88), SITE(22951)); double up__19213 = ((equal(name_19209, TX(1803)) || equal(name_19209, TX(1804))) ? 1.0 : (1.0 - num(({ const Value t35774[] = {get(L3_17968->v, NM(328), SITE(22952)), ({ const Value t35775[] = {Value(12.0)}; call(r_19211, undefined, t35775, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1504, undefined, t35774, uint32_t(5)); }))));
if ((up__19213 <= 0.0)) {
return undefined;
}
(void)({ const double t35776 = up__19213; set(c2_17911->v, NM(163), Value(t35776), SITE(22953)); t35776; });
Value k2_19214 = ({ const Value t35777 = element(G.HERD_1584, name_19209); truthy(t35777) ? t35777 : name_19209; }); bool few_19215 = (((equal(name_19209, TX(1803)) || equal(name_19209, TX(1805))) || equal(name_19209, TX(469))) || equal(name_19209, TX(1804))); Value n3_19216 = ({ const Value t35782 = get(more7_19210, NM(97), SITE(22954)); truthy(t35782) ? t35782 : Value((few_19215 ? double(i32((2.0 + (num(({ const Value t35778[] = {Value(1.0)}; call(r_19211, undefined, t35778, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_19209, TX(968)) ? double(i32((1.0 + (num(({ const Value t35779[] = {Value(1.0)}; call(r_19211, undefined, t35779, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_19209, TX(1806)) ? double(i32((5.0 + (num(({ const Value t35780[] = {Value(1.0)}; call(r_19211, undefined, t35780, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t35781[] = {Value(1.0)}; call(r_19211, undefined, t35781, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_19217 = ({ const Value t35784 = ({ const Value t35783 = get(more7_19210, NM(1428), SITE(22955)); truthy(t35783) ? t35783 : element(G.HIDE_1585, name_19209); }); truthy(t35784) ? t35784 : get(G.HIDE_1585, NM(1429), SITE(22956)); }); Value wide4_19218 = ({ const Value t35785 = get(more7_19210, NM(271), SITE(22957)); truthy(t35785) ? t35785 : Value((few_19215 ? 14.0 : (equal(name_19209, TX(1806)) ? 5.0 : ((equal(name_19209, TX(1807)) || equal(name_19209, TX(1808))) ? 9.0 : 24.0)))); }); Value one8_19219 = element(hide_19217, double(i32(({ Value t35787 = ({ const Value t35786[] = {Value(2.0)}; call(r_19211, undefined, t35786, uint32_t(1)); }); (num(t35787) * num(lengthOf(hide_19217, SITE(22958)))); })) | i32(0.0))); Value base9_19220 = get(element(G.BEASTS_813, k2_19214), NM(407), SITE(22959)); Value HD_19221 = ({ const Value t35790 = WX_17969->v; !truthy(t35790) ? t35790 : ({ const Value t35788 = WX_17969->v; ({ const Value t35789[] = {here3_17939->v}; invoke(t35788, NM(1430), SITE(22960), t35789, uint32_t(1)); }); }); });
{ Box* j_19222 = box(Value(0.0));
for (bool t35791 = false;; t35791 = true) { if (t35791) { j_19222 = box(j_19222->v); (j_19222->v = Value((num(j_19222->v) + 1.0)));
 } if (!less(j_19222->v, n3_19216, 0)) break;
{
double T5_19224 = (26.0 + (30.0 * num(f2052(4.0, j_19222, q2_19208)))); double u_19225 = Jmod(({ double t35792 = (num(time_17926->v) / T5_19224); (t35792 + (num(f2052(5.0, j_19222, q2_19208)) * 2.0)); }), 2.0); double half5_19226 = Jmod(u_19225, 1.0); Value step4_19227 = ({ const Value t35793[] = {Value(half5_19226), Value(0.78), Value(0.97)}; call(G.ease_28, undefined, t35793, uint32_t(3)); }); double D__19228 = (1.1 * Jmax(0.5, num(base9_19220))); double to_19229 = ((u_19225 < 1.0) ? 1.0 : (-1.0)); double X13_19230 = (num(({ Value t35796 = ({ Value t35795 = get(q2_19208, NM(64), SITE(22961)); add(t35795, Value(({ double t35794 = (((num(f2052(0.0, j_19222, q2_19208)) - 0.5) * 2.0) * num(wide4_19218)); (t35794 * (truthy(HD_19221) ? (1.0 - (0.74 * num(get(HD_19221, NM(129), SITE(22962))))) : 1.0)); }))); }); add(t35796, Value(((num(((u_19225 < 1.0) ? step4_19227 : Value((1.0 - num(step4_19227))))) * D__19228) * 2.0))); })) - D__19228); bool walk4_19231 = ((half5_19226 > 0.78) && (half5_19226 < 0.97)); bool wary_19232 = (((few_19215 && (std::fabs((X13_19230 - num(s2_17934->v))) < 90.0)) && less(v_17921->v, Value(8.0), 1)) || ((({ double t35798 = (num(time_17926->v) - num(({ const Value t35797 = get(land_17929->v, NM(1318), SITE(22963)); !t35797.none() ? t35797 : Value((-99.0)); }))); (t35798 > (0.3 * num(f2052(0.0, j_19222, q2_19208)))); }) && ({ double t35800 = (num(time_17926->v) - num(({ const Value t35799 = get(land_17929->v, NM(1318), SITE(22964)); !t35799.none() ? t35799 : Value((-99.0)); }))); (t35800 < (4.0 + (4.0 * num(f2052(3.0, j_19222, q2_19208))))); })) && (std::fabs((X13_19230 - num(s2_17934->v))) < 130.0))); Value col_19233 = (less(f2052(6.0, j_19222, q2_19208), Value(0.65), 0) ? one8_19219 : element(hide_19217, double(i32(({ Value t35801 = f2052(7.0, j_19222, q2_19208); (num(t35801) * num(lengthOf(hide_19217, SITE(22965)))); })) | i32(0.0))));
(void)({ Value t35815 = (truthy(({ const Value t35804 = ({ const Value t35803 = j_19222->v; !truthy(t35803) ? t35803 : Value(equal(k2_19214, TX(441))); }); !truthy(t35804) ? t35804 : Value(less(f2052(8.0, j_19222, q2_19208), Value(0.16), 0)); })) ? TX(1809) : (truthy(({ const bool t35802 = equal(k2_19214, TX(1811)); !t35802 ? Value(t35802) : j_19222->v; })) ? TX(1810) : k2_19214)); f2047(t35815, Value(X13_19230), z_19212, made(SHAPE(394), {(truthy(({ const Value t35807 = ({ const Value t35806 = HD_19221; !truthy(t35806) ? t35806 : Value(({ Value t35805 = get(HD_19221, NM(129), SITE(22967)); less(t35805, Value((0.35 + (0.3 * num(f2052(12.0, j_19222, q2_19208))))), 1); })); }); !truthy(t35807) ? t35807 : Value(!walk4_19231); })) ? get(HD_19221, NM(1431), SITE(22966)) : Value((to_19229 * ((less(f2052(1.0, j_19222, q2_19208), Value(0.5), 0) && !walk4_19231) ? (-1.0) : 1.0)))), (walk4_19231 ? Value((({ double t35808 = ((num(step4_19227) * D__19228) * 2.0); (t35808 / (num(base9_19220) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk4_19231 || wary_19232) ? 0.0 : ({ double t35812 = (truthy(HD_19221) ? (0.42 * num(get(HD_19221, NM(129), SITE(22968)))) : 0.0); Jmax(t35812, ({ double t35811 = (truthy(HD_19221) ? (1.0 - num(get(HD_19221, NM(129), SITE(22969)))) : 1.0); (t35811 * num(({ const Value t35809[] = {Value(std::sin(({ double t35810 = (num(time_17926->v) * (0.1 + (0.08 * num(f2052(9.0, j_19222, q2_19208))))); (t35810 + (num(f2052(3.0, j_19222, q2_19208)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_28, undefined, t35809, uint32_t(3)); }))); })); }))), element(col_19233, 0.0), element(col_19233, 1.0), ({ double t35813 = (num(time_17926->v) * num(add(Value(1.0), f2052(2.0, j_19222, q2_19208)))); add(Value(t35813), j_19222->v); }), ({ const Value t35814 = get(more7_19210, NM(764), SITE(22970)); !truthy(t35814) ? t35814 : Value(less(f2052(10.0, j_19222, q2_19208), Value(0.6), 0)); })}), note2_18013, c2_17911, PX_17947, box10_17912, right_17946, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, airy2_18006, time_17926, line8_18004, WX_17969, here3_17939, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
if ((equal(name_19209, TX(1803)) && ((num(lampK_17978->v) * num(glare_17983->v)) > 0.02))) {
{
const Value t35818 = listOf(listed({f2154(Value(X13_19230), z_19212, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t35816 = land_17929->v; ({ const Value t35817[] = {Value(X13_19230), z_19212}; invoke(t35816, NM(6), SITE(22971), t35817, uint32_t(2)); }); }), z_19212, yh_17944, H0_17941, f3_17932, dz_17924))})); Value x12_19235 = element(t35818, 0.0); Value y12_19236 = element(t35818, 1.0); double m3_19237 = (num(f3_17932->v) / num(add(z_19212, dz_17924->v)));
(void)({ Value t35821 = c2_17911->v; ({ const Value t35820 = ({ const Value t35819[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_17978->v)) * num(glare_17983->v)))}; call(G.css_1468, undefined, t35819, uint32_t(2)); }); set(t35821, NM(49), t35820, SITE(22972)); t35820; }); });
(void)({ const Value t35822 = c2_17911->v; ({ const Value t35823[] = {add(x12_19235, Value((0.8 * m3_19237))), Value((num(y12_19236) - (1.5 * m3_19237))), Value(1.3), Value(1.3)}; invoke(t35822, NM(243), SITE(22973), t35823, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2051(const Call& c) { (void)c; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_17912 = c.fn->held_()[16]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_17913 = c.fn->held_()[18]; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17914 = c.fn->held_()[25]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2051(c[0], c[1], c[2], L3_17968, c2_17911, WX_17969, here3_17939, time_17926, s2_17934, v_17921, land_17929, animal_18113, lampK_17978, glare_17983, PX_17947, PY_17948, f3_17932, dz_17924, note2_18013, box10_17912, right_17946, world_17913, tone3_18008, airy2_18006, line8_18004, carX_17942, yh_17944, H0_17941, st4_17914, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); }
// function 54739
Value w2067(const Call& c) { (void)c;   const double X_19330 = num(c.fn->held_()[0]);  Value b_19332 = c[0]; 
return Value(((X_19330 > (num(get(b_19332, NM(64), SITE(23113))) - 2.0)) && less(Value(X_19330), add(get(b_19332, NM(65), SITE(23114)), Value(2.0)), 0)));
}
// edge5 54537
Value f2237(Value z_20269, Value up6_20270, double M7_18045, Box* PX_17947, Box* X02_18043, double dX_18042, Box* PY_17948, Value P14_18046, Box* c2_17911, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { if (missing(up6_20270)) up6_20270 = Value(0.0); 
{ double i_20271 = 0.0;
for (; (i_20271 <= M7_18045); (i_20271 = (i_20271 + 1.0))) {
{
Value q2_20272 = f2236(i_20271, z_20269); Value x_20273 = f2154(add(X02_18043->v, Value((i_20271 * dX_18042))), q2_20272, carX_17942, s2_17934, f3_17932, dz_17924); double y_20274 = f2155(add(element(P14_18046, i_20271), up6_20270), q2_20272, yh_17944, H0_17941, f3_17932, dz_17924);
if (truthy(i_20271)) { (void)({ const Value t38116 = c2_17911->v; ({ const Value t38117[] = {x_20273, Value(y_20274)}; invoke(t38116, NM(147), SITE(24316), t38117, uint32_t(2)); }); });
 } else { (void)({ const Value t38118 = c2_17911->v; ({ const Value t38119[] = {x_20273, Value(y_20274)}; invoke(t38118, NM(148), SITE(24317), t38119, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2237(const Call& c) { (void)c; const double M7_18045 = num(c.fn->held_()[0]); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18042 = num(c.fn->held_()[3]); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18046 = c.fn->held_()[5]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2237(c[0], c[1], M7_18045, PX_17947, X02_18043, dX_18042, PY_17948, P14_18046, c2_17911, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941)); }
// function 55888
Value w2270(const Call& c) { (void)c;   Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_18163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_18162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_18151 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_18150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_18152 = c.fn->held_()[6]; Box* T4_18148 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_17979 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17912 = c.fn->held_()[18]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value world_17913 = c.fn->held_()[20]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[21].b); const Value st4_17914 = c.fn->held_()[22]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t38304 = WX_17969->v; ({ const Value t38305[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), made(SHAPE(406), {myX_18163->v, carY_18162->v, me_18151->v, zMe_18150->v, len_17930->v, laneZ3_18152, get(T4_18148->v, NM(168), SITE(24465)), Value(Jmax(num(lampK_17978->v), num(highK_17979->v)))})}; invoke(t38304, NM(336), SITE(24466), t38305, uint32_t(2)); }); });
}
// h4 57485
Value f2300(double q2_20653, Value K_20630, Value o_20634) { Globals& G = *now_; 
return ({ const Value t38822[] = {get(get(K_20630, NM(101), SITE(24862)), NM(86), SITE(24863)), Value((763.0 + q2_20653)), get(o_20634, NM(92), SITE(24864)), get(o_20634, NM(97), SITE(24865))}; call(G.hash_29, undefined, t38822, uint32_t(4)); });
}
// hut5 68432
Value w2562(const Call& c) { Globals& G = *now_; (void)c;     Value K_22370 = c[0]; Value x_22371 = c[1]; Value y_22372 = c[2]; Value m3_22373 = c[3]; const Value t42511 = c[4]; needObject(t42511); Value i_22374 = get(t42511, NM(92), SITE(27106)); Value n3_22375 = get(t42511, NM(97), SITE(27107)); Value lit6_22376 = get(t42511, NM(190), SITE(27108)); Value z_22377 = get(t42511, NM(88), SITE(27109)); 
Value P14_22378 = ({ const Value t42512[] = {K_22370, x_22371, y_22372, m3_22373, ({ const Value t42513 = K_22370; ({ const Value t42514[] = {({ const Value t42515 = K_22370; ({ const Value t42516[] = {({ const Value t42517 = K_22370; ({ const Value t42518[] = {get(get(K_22370, NM(154), SITE(27110)), NM(63), SITE(27111)), G.BLACK9_1989, Value(0.5)}; invoke(t42517, NM(199), SITE(27112), t42518, uint32_t(3)); }); }), get(get(K_22370, NM(154), SITE(27113)), NM(246), SITE(27114)), ({ const Value t42519 = K_22370; ({ const Value t42520[] = {z_22377}; invoke(t42519, NM(264), SITE(27115), t42520, uint32_t(1)); }); })}; invoke(t42515, NM(199), SITE(27116), t42516, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t42521 = K_22370; ({ const Value t42522[] = {z_22377}; invoke(t42521, NM(264), SITE(27117), t42522, uint32_t(1)); }); })))))}; invoke(t42513, NM(198), SITE(27118), t42514, uint32_t(2)); }); })}; call(G.pen4_1731, undefined, t42512, uint32_t(5)); }); Value mat5_22379 = Value(function(w2563, "mat5", 1, {K_22370, z_22377}, 2)); Value h4_22380 = ({ const Value t42523[] = {get(get(K_22370, NM(101), SITE(27119)), NM(86), SITE(27120)), Value(765.0), i_22374}; call(G.hash_29, undefined, t42523, uint32_t(3)); });
(void)({ Value t42525 = get(K_22370, NM(110), SITE(27122)); ({ const Value t42524 = get(P14_22378, NM(205), SITE(27121)); set(t42525, NM(140), t42524, SITE(27123)); t42524; }); });
(void)({ const double t42526 = 0.7; set(get(K_22370, NM(110), SITE(27124)), NM(144), Value(t42526), SITE(27125)); t42526; });
{ double e_22382 = 0.0;
for (; ({ double t42528 = e_22382; (t42528 < (1.0 + double(i32((num(h4_22380) * 3.0)) | i32(0.0)))); }); (e_22382 = (e_22382 + 1.0))) {
if (less(({ const Value t42529[] = {i_22374, Value(e_22382), n3_22375}; call(G.hash_29, undefined, t42529, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t42530[] = {K_22370, P14_22378, mat5_22379, Value(({ double t42531 = (num(i_22374) * 5.0); (t42531 + e_22382); })), made(SHAPE(432), {Value((e_22382 * 6.4)), lit6_22376})}; call(G.rondavel_5904, undefined, t42530, uint32_t(5)); });
 } else { (void)({ const Value t42532[] = {K_22370, P14_22378, mat5_22379, Value(({ double t42533 = (num(i_22374) * 5.0); (t42533 + e_22382); })), made(SHAPE(433), {Value(((e_22382 * 6.4) - 2.0)), Value(5.6), lit6_22376, Value(false)})}; call(G.tinhouse_5905, undefined, t42532, uint32_t(5)); });
 }
} }
return undefined;
}
// function 69870
Value w2630(const Call& c) { (void)c;     Value q2_22943 = c[0]; 
return Value((truthy(get(q2_22943, NM(1531), SITE(27817))) ? 1.0 : 0.0));
}
// function 70043
Value w2649(const Call& c) { (void)c;     Value q2_23081 = c[0]; 
return ({ const Value t43886 = get(q2_23081, NM(1535), SITE(27981)); truthy(t43886) ? t43886 : Value(0.0); });
}
// town2 72596
Value f2737(double X_23898, Value K_23876) { Globals& G = *now_; 
return ({ const Value t45712[] = {K_23876, Value(X_23898)}; call(G.homeAt_213, undefined, t45712, uint32_t(2)); });
}
// herder 75060
Value f2802(Value K_24459, Value X_24460, Value z_24461, Value i_24462, double dir_24463, Value walk4_24464) { Globals& G = *now_; if (missing(dir_24463)) dir_24463 = 1.0; 
double s2_24465 = (equal(walk4_24464, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_24464)) * 0.06)); Value q2_24466 = ({ Value t46891 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t46891, Jmod(double(i32(num(i_24462)) & i32(255.0)), 3.0)); });
(void)({ const Value t46892 = K_24459; ({ const Value t46893[] = {X_24460, z_24461, ({ Obj* t46894 = object(5); copyInto(t46894, ({ const Value t46895 = K_24459; ({ const Value t46896[] = {i_24462}; invoke(t46895, NM(330), SITE(29624), t46896, uint32_t(1)); }); })); t46894->put(NM(113), TX(2026)); t46894->put(NM(96), Value(dir_24463)); t46894->put(NM(93), walk4_24464); t46894->put(NM(117), Value(1.04)); Value{t46894}; })}; invoke(t46892, NM(107), SITE(29625), t46893, uint32_t(3)); }); });
Value P14_24467 = ({ const Value t46897[] = {K_24459, X_24460, z_24461, Value(dir_24463), listed({listed({Value(((-0.24) - s2_24465)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_24465)), Value(0.56)})}), q2_24466}; call(G.cloth_2212, undefined, t46897, uint32_t(6)); });
if (less(get(P14_24467, NM(200), SITE(29626)), Value(5.0), 1)) {
(void)({ const Value t46898 = P14_24467; ({ const Value t46899[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t46900 = K_24459; ({ const Value t46901[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t46900, NM(198), SITE(29627), t46901, uint32_t(2)); }); }), Value(0.7)}; invoke(t46898, NM(213), SITE(29628), t46899, uint32_t(3)); }); });
}
(void)({ const Value t46902 = P14_24467; ({ const Value t46903[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t46904 = K_24459; ({ const Value t46905[] = {({ const Value t46906 = K_24459; ({ const Value t46907[] = {({ const Value t46908 = get(K_24459, NM(154), SITE(29629)); ({ const Value t46909[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t46908, NM(237), SITE(29630), t46909, uint32_t(1)); }); }), get(get(K_24459, NM(154), SITE(29631)), NM(63), SITE(29632)), Value(0.2)}; invoke(t46906, NM(199), SITE(29633), t46907, uint32_t(3)); }); })}; invoke(t46904, NM(198), SITE(29634), t46905, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_24467, NM(200), SITE(29635))))))}; invoke(t46902, NM(213), SITE(29636), t46903, uint32_t(3)); }); });
return undefined;
}
// function 86161
Value w3016(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const Value U2_26270 = c.fn->held_()[2]; const Value st4_26257 = c.fn->held_()[3]; const double C5_26348 = num(c.fn->held_()[4]); const Value r_26342 = c.fn->held_()[5]; const Value i_26341 = c.fn->held_()[6];   
return ({ Value t51121 = get(st4_26257, NM(356), SITE(32192)); f2945(K_26255, Q_26256, U2_26270, t51121, C5_26348, 54.0, r_26342, i_26341, G.KIOSK_2601); });
}
// function 87086
Value w3123(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26970 = c.fn->held_()[0]; const double u_26971 = num(c.fn->held_()[1]);  Value v_26973 = c[0]; Value i_26974 = c[1]; 
return ({ const Value t52842[] = {v_26973, element(q2_26970, i_26974), Value(u_26971)}; call(G.mix_26, undefined, t52842, uint32_t(3)); });
}
// function 87240
Value w3150(const Call& c) { (void)c;     Value q2_27097 = c[0]; 
return q2_27097;
}
// lockPanels 88370
Value f3217(Value q2_27705) { Globals& G = *now_; 
Value l_27706 = Value(array());
{ Box* i_27707 = box(Value(0.0));
for (bool t54251 = false;; t54251 = true) { if (t54251) { i_27707 = box(i_27707->v); (i_27707->v = Value((num(i_27707->v) + 1.0)));
 } if (!({ Value t54252 = i_27707->v; less(t54252, get(q2_27705, NM(1566), SITE(34065)), 0); })) break;
{
Value x02_27708 = ({ Value t54253 = get(q2_27705, NM(1565), SITE(34066)); element(t54253, i_27707->v); }); Value x12_27709 = ({ Value t54254 = get(q2_27705, NM(1565), SITE(34067)); element(t54254, add(i_27707->v, Value(1.0))); }); double n3_27710 = Jround(({ double t54255 = (num(x12_27709) - num(x02_27708)); (t54255 / G.P12_2651); })); double W8_27711 = ((num(x12_27709) - num(x02_27708)) / n3_27710);
{ double j_27712 = 0.0;
for (; (j_27712 < n3_27710); (j_27712 = (j_27712 + 1.0))) {
{
Value k_27713 = ({ const Value t54257[] = {q2_27705, i_27707->v, Value(j_27712)}; call(G.panelAt_2666, undefined, t54257, uint32_t(3)); }); double raw_27714 = ({ double t54264 = Jmod(num(({ Value t54260 = ({ Value t54259 = ({ const Value t54258[] = {q2_27705}; call(G.sum2_2667, undefined, t54258, uint32_t(1)); }); add(t54259, Value((num(i_27707->v) * 5.0))); }); add(t54260, Value(j_27712)); })), 8.0); (t54264 + (!equal(k_27713, TX(2152)) ? 0.0 : (equal(({ Value t54262; t54262 = ({ const Value t54263 = get(q2_27705, NM(1564), SITE(34069)); if (t54263.none()) goto L54261; get(t54263, NM(9), SITE(34070)); }); L54261: t54262; }), TX(1767)) ? 8.0 : (less(get(q2_27705, NM(91), SITE(34068)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_27715 = num((equal(k_27713, TX(2153)) ? i_27707->v : Value(((equal(k_27713, TX(2152)) || equal(k_27713, TX(2172))) ? raw_27714 : (equal(k_27713, TX(2177)) ? Jmod(raw_27714, 2.0) : (equal(k_27713, TX(2176)) ? Jmod(raw_27714, 5.0) : 0.0))))));
(void)({ const Value t54265 = l_27706; ({ const Value t54266[] = {made(SHAPE(507), {i_27707->v, Value(j_27712), add(x02_27708, Value(((j_27712 + 0.5) * W8_27711))), Value(W8_27711), k_27713, glue({k_27713, TX(478), Value(sd_27715)}), Value(function(w3218, "paint", 1, {k_27713, Value(sd_27715), q2_27705, Value(reinterpret_cast<uint64_t>(i_27707), 0)}, 2))})}; invoke(t54265, NM(5), SITE(34071), t54266, uint32_t(1)); }); });
}
} }
}
} }
return l_27706;
}
// Hs 89653
double f3266(double u_28073, Value R3_28061, Value h4_28067) { 
return (((num(R3_28061) * num(h4_28067)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_28073 * u_28073)))));
}
// at14 91085
double f3298(double i_28267, double n3_28263, double R3_28262) { 
double q2_28268 = (((i_28267 / n3_28263) * 2.0) - 1.0);
return ((Jsign(q2_28268) * Jpow(std::fabs(q2_28268), 1.9)) * R3_28262);
}
// function 91671
Value w3348(const Call& c) { (void)c;   const Value css11_28689 = c.fn->held_()[0]; const Value mixc14_28690 = c.fn->held_()[1]; const Value tone3_28691 = c.fn->held_()[2]; const Value z_28679 = c.fn->held_()[3]; const Value L3_28688 = c.fn->held_()[4]; const double dim11_28697 = num(c.fn->held_()[5]);  Value q2_28710 = c[0]; 
return ({ const Value t56389[] = {({ const Value t56390[] = {({ const Value t56391[] = {z_28679, ({ const Value t56392 = L3_28688; ({ const Value t56393[] = {q2_28710}; invoke(t56392, NM(237), SITE(35429), t56393, uint32_t(1)); }); })}; call(tone3_28691, undefined, t56391, uint32_t(2)); }), get(L3_28688, NM(63), SITE(35430)), Value(dim11_28697)}; call(mixc14_28690, undefined, t56390, uint32_t(3)); })}; call(css11_28689, undefined, t56389, uint32_t(1)); });
}
// function 92752
Value w3462(const Call& c) { (void)c;   const double x_29466 = num(c.fn->held_()[0]); const double w_29467 = num(c.fn->held_()[1]);  Value y_29475 = c[0]; 
return listed({listed({Value((x_29466 - (w_29467 * 0.165))), y_29475}), listed({Value((x_29466 + (w_29467 * 0.165))), y_29475})});
}
// function 93206
Value w3495(const Call& c) { (void)c;     Value __29728 = c[0]; Value e_29729 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_29729) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_29729) * 3.0))), Value(9.5)})});
}
// crowns 97734
Value f3600(Value sc_30559, Value X_30560, Value z_30561, Value side7_30562) { Globals& G = *now_; 
Value w_30563 = get(sc_30559, NM(30), SITE(37646));
if (!equal(get(get(w_30563, NM(63), SITE(37647)), NM(1), SITE(37648)), TX(644))) {
return f699(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_30564 = ({ const Value t61094[] = {z_30561}; call(G.rowOf2_3048, undefined, t61094, uint32_t(1)); }); Value sd_30565 = get(w_30563, NM(86), SITE(37649)); Value x_30566 = add(X_30560, Value((less(side7_30562, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark4_30567 = ({ Value t61096 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61096, (less(({ const Value t61095[] = {sd_30565, Value(80.0), Value(double(i32((num(x_30566) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t61095, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61099 = ({ const Value t61097[] = {sd_30565, add(Value(3585.0), n3_30564), Value((num(x_30566) / 130.0))}; call(G.noise_30, undefined, t61097, uint32_t(3)); }); add(t61099, Value((0.3 * num(({ const Value t61098[] = {sd_30565, add(Value(3586.0), n3_30564), Value((num(x_30566) / 40.0))}; call(G.noise_30, undefined, t61098, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark4_30567;
}
Value d_30568 = get(sc_30559, NM(308), SITE(37650)); Value r_30569 = ({ const Value t61100 = G.WHEN_2795; ({ const Value t61101[] = {d_30568}; invoke(t61100, NM(596), SITE(37651), t61101, uint32_t(1)); }); }); double b_30570 = ({ Value t61104 = ({ const Value t61102 = G.WHEN_2795; ({ const Value t61103[] = {d_30568}; invoke(t61102, NM(248), SITE(37652), t61103, uint32_t(1)); }); }); (num(t61104) * (1.0 - num(r_30569))); });
return ({ const Value t61105[] = {({ const Value t61106[] = {f699((less(({ const Value t61107[] = {sd_30565, Value(81.0), Value(double(i32((num(x_30566) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t61107, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61108[] = {sd_30565, Value(82.0), Value(double(i32((num(x_30566) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t61108, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_30569}; call(G.mixc4_3046, undefined, t61106, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_30570 * 0.85))}; call(G.mixc4_3046, undefined, t61105, uint32_t(3)); });
}
// pick7 97860
Value f3621(Value l_30731, Value u_30732) { 
return element(l_30731, double(i32((num(u_30732) * num(lengthOf(l_30731, SITE(37780))))) | i32(0.0)));
}
// function 98634
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31042 = c.fn->held_()[0]; const double t2_31043 = num(c.fn->held_()[1]);  Value z2_31044 = c[0]; Value j2_31045 = c[1]; 
return ({ const Value t61798[] = {z2_31044, element(r4_31042, j2_31045), Value(t2_31043)}; call(G.mix_26, undefined, t61798, uint32_t(3)); });
}
// function 103905
Value w3905(const Call& c) { (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_32566 = num(c.fn->held_()[2]);  Value q2_32595 = c[0]; 
return listed({element(q2_32595, 0.0), element(q2_32595, 1.0), add(add(B12_32300->v, D9_32301->v), Value(o_32566))});
}
// at 104246
Value w3951(const Call& c) { (void)c;   const double y02_32870 = num(c.fn->held_()[0]); const Value X_32819 = c.fn->held_()[1]; const Value ex_32825 = c.fn->held_()[2]; const Value eb_32826 = c.fn->held_()[3]; const Value Z6_32820 = c.fn->held_()[4];  Value x_32871 = c[0]; Value y_32872 = c[1]; Value b_32873 = c[2]; 
Value q3_32874 = f3948(x_32871, b_32873, X_32819, ex_32825, eb_32826, Z6_32820);
return listed({element(q3_32874, 0.0), add(Value(y02_32870), y_32872), element(q3_32874, 1.0)});
}
// sheet 104266
Value w3956(const Call& c) { (void)c;   const Value at14_32896 = c.fn->held_()[0]; const Value ex_32894 = c.fn->held_()[1]; const Value eb_32895 = c.fn->held_()[2];  Value x_32901 = c[0]; Value b_32902 = c[1]; 
return f3954(x_32901, Value(0.0), b_32902, ex_32894, eb_32895);
}
// at14 104468
double f3981(Value p2_33059, Value X_33049, double W8_33051) { Globals& G = *now_; 
double e_33060 = (1.0 / 1.24); double v_33061 = (less(p2_33059, Value(0.0), 2) ? (e_33060 * (1.0 - std::sqrt(num(({ const Value t65138[] = {Value(((-num(p2_33059)) / 12.0))}; call(G.clamp11_3271, undefined, t65138, uint32_t(1)); }))))) : (e_33060 + ((1.0 - e_33060) * num(({ const Value t65139[] = {Value(std::sqrt((num(p2_33059) / 1.2)))}; call(G.clamp11_3271, undefined, t65139, uint32_t(1)); })))));
return ((num(X_33049) - W8_33051) + (v_33061 * W8_33051));
}
// B12 106055
double f4112(Value p_33899, Value F6_33887) { Globals& G = *now_; 
return ({ double t66856 = f4111(p_33899); (t66856 - G.WIDE10_3368); });
}
Value w4112(const Call& c) { (void)c; const Value F6_33887 = c.fn->held_()[0]; return Value(f4112(c[0], F6_33887)); }
// function 108441
Value w4194(const Call& c) { (void)c;     Value v_34369 = c[0]; Value i_34370 = c[1]; 
return (truthy(v_34369) ? i_34370 : Value((-1.0)));
}
// sideOf 108594
Value f4215(Value o_34518) { Globals& G = *now_; 
if (({ Value t67553 = get(o_34518, NM(1378), SITE(41840)); !equal(t67553, ({ 0.0; undefined; })); })) {
{
Value A3_34525 = ({ Value t67554 = G.ART_1168; element(t67554, get(o_34518, NM(1378), SITE(41841))); });
return made(SHAPE(627), {Value(true), Value((({ Value t67555 = get(A3_34525, NM(512), SITE(41842)); (num(t67555) - num(get(A3_34525, NM(514), SITE(41843)))); }) * 100.0)), ({ const Value t67556 = get(A3_34525, NM(557), SITE(41844)); ({ const Value t67557[] = {Value(function(w4216, "", 1, {A3_34525}, 2))}; invoke(t67556, NM(41), SITE(41845), t67557, uint32_t(1)); }); }), get(A3_34525, NM(350), SITE(41846)), Value(function(w4217, "wing", 1, {A3_34525}, 2)), Value(function(w4218, "draw", 2, {o_34518, A3_34525}, 2))});
}
}
if (({ Value t67558 = get(o_34518, NM(1759), SITE(41847)); !equal(t67558, ({ 0.0; undefined; })); })) {
{
Value K2_34531 = ({ Value t67559 = get(o_34518, NM(9), SITE(41848)); f433(t67559, get(o_34518, NM(530), SITE(41849))); }); Value p2_34532 = ({ Value t67560 = get(K2_34531, NM(511), SITE(41850)); element(t67560, get(o_34518, NM(1759), SITE(41851))); }); double tail3_34533 = (truthy(get(o_34518, NM(1759), SITE(41855))) ? 0.0 : ({ Value t67562 = get(p2_34532, NM(513), SITE(41852)); (num(t67562) - ({ Value t67561 = get(K2_34531, NM(528), SITE(41853)); (num(t67561) - (num(get(K2_34531, NM(11), SITE(41854))) / 2.0)); })); })); Value all6_34534 = f4215(({ Obj* t67563 = object(3); copyInto(t67563, o_34518); t67563->put(NM(1759), ({ 0.0; undefined; })); t67563->put(NM(94), ({ Obj* t67564 = object(2); copyInto(t67564, get(o_34518, NM(94), SITE(41856))); t67564->put(NM(267), get(o_34518, NM(1759), SITE(41857))); Value{t67564}; })); Value{t67563}; }));
return made(SHAPE(628), {Value((({ Value t67565 = get(p2_34532, NM(512), SITE(41858)); (num(t67565) - num(get(p2_34532, NM(513), SITE(41859)))); }) * 100.0)), Value((num(get(p2_34532, NM(407), SITE(41860))) * 100.0)), Value(true), ({ const Value t67566 = get(p2_34532, NM(30), SITE(41861)); ({ const Value t67567[] = {Value(function(w4220, "", 1, {p2_34532}, 2))}; invoke(t67566, NM(41), SITE(41862), t67567, uint32_t(1)); }); }), Value(function(w4221, "draw", 2, {Value(tail3_34533), all6_34534}, 2))});
}
}
Value K_34519 = ({ Value t67568 = get(o_34518, NM(9), SITE(41863)); f433(t67568, get(o_34518, NM(530), SITE(41864))); }); double len_34520 = (num(get(K_34519, NM(11), SITE(41865))) * 100.0); double back4_34521 = ((num(get(K_34519, NM(528), SITE(41866))) * 100.0) - (len_34520 / 2.0)); Value axles_34522 = ({ const Value t67569 = get(K_34519, NM(511), SITE(41867)); ({ const Value t67570[] = {Value(function(w4222, "", 2, {K_34519, Value(back4_34521)}, 2))}; invoke(t67569, NM(452), SITE(41868), t67570, uint32_t(1)); }); });
Value p_34524 = ({ const Value t67571 = get(o_34518, NM(1070), SITE(41869)); truthy(t67571) ? t67571 : TX(1830); });
return made(SHAPE(629), {Value(len_34520), axles_34522, Value((num(get(K_34519, NM(407), SITE(41870))) * 100.0)), get(element(get(K_34519, NM(511), SITE(41871)), 0.0), NM(320), SITE(41872)), Value(function(w4226, "draw", 2, {o_34518, p_34524, K_34519}, 2))});
}
// draw 108605
Value w4221(const Call& c) { (void)c;   const double tail3_34533 = num(c.fn->held_()[0]); const Value all6_34534 = c.fn->held_()[1];  Value c2_34536 = c[0]; Value k_34537 = c[1]; 
(void)({ const Value t67579 = c2_34536; invoke(t67579, NM(54), SITE(41884), nullptr, uint32_t(0)); });
(void)({ const Value t67580 = c2_34536; ({ const Value t67581[] = {Value((((-tail3_34533) * 100.0) * num(k_34537))), Value(0.0)}; invoke(t67580, NM(165), SITE(41885), t67581, uint32_t(2)); }); });
(void)({ const Value t67582 = all6_34534; ({ const Value t67583[] = {c2_34536, k_34537}; invoke(t67582, NM(279), SITE(41886), t67583, uint32_t(2)); }); });
(void)({ const Value t67584 = c2_34536; invoke(t67584, NM(61), SITE(41887), nullptr, uint32_t(0)); });
return undefined;
}
// dim11 108613
Value f4224(Value c2_34541, double k_34542) { Globals& G = *now_; 
return ({ const Value t67588[] = {({ const Value t67590 = ({ const Value t67589[] = {c2_34541}; call(G.hex6_3443, undefined, t67589, uint32_t(1)); }); ({ const Value t67591[] = {Value(function(w4225, "", 1, {Value(k_34542)}, 2))}; invoke(t67590, NM(41), SITE(41892), t67591, uint32_t(1)); }); })}; call(G.css4_3442, undefined, t67588, uint32_t(1)); });
}
// a2 108663
double f4237(double q2_34589, double H6_34558, Value d_34559, double W8_34557, double i2_34586) { 
return (((q2_34589 >= 0.0) && (q2_34589 < H6_34558)) ? (num(element(d_34559, ((q2_34589 * W8_34557) + i2_34586))) / 255.0) : 0.0);
}
// function 108854
Value w4267(const Call& c) { (void)c;   const double n3_34743 = num(c.fn->held_()[0]); Box* a2_34744 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_34763 = c[0]; Value i_34764 = c[1]; 
double r_34765 = Jmin(Jmin(9.0, num(i_34764)), (n3_34743 - num(i_34764)));
double s2_34766 = 0.0; double g_34767 = 0.0;
{ double e_34768 = (-r_34765);
for (; (e_34768 <= r_34765); (e_34768 = (e_34768 + 1.0))) {
{
double q2_34769 = ((r_34765 + 1.0) - std::fabs(e_34768));
(void)(s2_34766 = ({ double t68449 = s2_34766; (t68449 + (q2_34769 * num(({ Value t68448 = a2_34744->v; element(t68448, add(i_34764, Value(e_34768))); })))); }));
(void)(g_34767 = (g_34767 + q2_34769));
}
} }
return Value(({ double t68450 = s2_34766; (t68450 / g_34767); }));
}
// function 108958
Value w4286(const Call& c) { (void)c;   const double g_34910 = num(c.fn->held_()[0]);  Value t_34911 = c[0]; 
return Value(((-num(t_34911)) / g_34910));
}
// wide 109088
Value w4325(const Call& c) { (void)c;   const Value X__34857 = c.fn->held_()[0]; const Value skin3_34858 = c.fn->held_()[1]; const Value W8_34836 = c.fn->held_()[2]; const Value E2_34614 = c.fn->held_()[3]; const Value len_34625 = c.fn->held_()[4];  Value y_35041 = c[0]; 
return f4302(y_35041, ({ const Value t68715 = skin3_34858; ({ const Value t68716[] = {y_35041}; invoke(t68715, NM(336), SITE(42465), t68716, uint32_t(1)); }); }), W8_34836, E2_34614, len_34625);
}
// folk2 109908
Value f4411(Value P14_35509, Value x_35510, Value y_35511, double s2_35512, Value coat3_35513, Value skin3_35514, Value hair_35515, Value face4_35516) { Globals& G = *now_; if (missing(s2_35512)) s2_35512 = 1.0; if (missing(coat3_35513)) coat3_35513 = TX(2489); if (missing(skin3_35514)) skin3_35514 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_35515)) hair_35515 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_35516)) face4_35516 = Value(false); 
if (truthy(get(get(P14_35509, NM(94), SITE(42677)), NM(519), SITE(42678)))) {
return undefined;
}
Value d_35517 = glue({TX(1626), ({ const Value t69188[] = {Value((num(x_35510) - (22.0 * s2_35512)))}; call(G.N4_3448, undefined, t69188, uint32_t(1)); }), TX(25), ({ const Value t69189[] = {Value((num(y_35511) - (38.0 * s2_35512)))}; call(G.N4_3448, undefined, t69189, uint32_t(1)); }), TX(2497), ({ const Value t69190[] = {Value((num(x_35510) - (23.0 * s2_35512)))}; call(G.N4_3448, undefined, t69190, uint32_t(1)); }), TX(25), ({ const Value t69191[] = {Value((num(y_35511) - (20.0 * s2_35512)))}; call(G.N4_3448, undefined, t69191, uint32_t(1)); }), TX(190), ({ const Value t69192[] = {Value((num(x_35510) - (12.0 * s2_35512)))}; call(G.N4_3448, undefined, t69192, uint32_t(1)); }), TX(25), ({ const Value t69193[] = {Value((num(y_35511) - (16.0 * s2_35512)))}; call(G.N4_3448, undefined, t69193, uint32_t(1)); }), TX(190), x_35510, TX(25), ({ const Value t69194[] = {Value((num(y_35511) - (15.0 * s2_35512)))}; call(G.N4_3448, undefined, t69194, uint32_t(1)); }), TX(2497), ({ const Value t69195[] = {add(x_35510, Value((12.0 * s2_35512)))}; call(G.N4_3448, undefined, t69195, uint32_t(1)); }), TX(25), ({ const Value t69196[] = {Value((num(y_35511) - (16.0 * s2_35512)))}; call(G.N4_3448, undefined, t69196, uint32_t(1)); }), TX(190), ({ const Value t69197[] = {add(x_35510, Value((23.0 * s2_35512)))}; call(G.N4_3448, undefined, t69197, uint32_t(1)); }), TX(25), ({ const Value t69198[] = {Value((num(y_35511) - (20.0 * s2_35512)))}; call(G.N4_3448, undefined, t69198, uint32_t(1)); }), TX(190), ({ const Value t69199[] = {add(x_35510, Value((22.0 * s2_35512)))}; call(G.N4_3448, undefined, t69199, uint32_t(1)); }), TX(25), ({ const Value t69200[] = {Value((num(y_35511) - (38.0 * s2_35512)))}; call(G.N4_3448, undefined, t69200, uint32_t(1)); }), TX(2482)});
(void)({ const Value t69201 = P14_35509; ({ const Value t69202[] = {d_35517, coat3_35513}; invoke(t69201, NM(166), SITE(42679), t69202, uint32_t(2)); }); });
(void)({ const Value t69203 = P14_35509; ({ const Value t69204[] = {d_35517, Value((num(y_35511) - (38.0 * s2_35512))), Value((num(y_35511) - (14.0 * s2_35512))), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.12)})})}; invoke(t69203, NM(201), SITE(42680), t69204, uint32_t(4)); }); });
(void)({ const Value t69205 = P14_35509; ({ const Value t69206[] = {({ const Value t69207[] = {Value((num(x_35510) - (4.0 * s2_35512))), Value((num(y_35511) - (18.0 * s2_35512))), add(x_35510, Value((4.0 * s2_35512))), Value((num(y_35511) - (8.0 * s2_35512))), Value(2.0)}; call(G.bx_3451, undefined, t69207, uint32_t(5)); }), skin3_35514}; invoke(t69205, NM(166), SITE(42681), t69206, uint32_t(2)); }); });
(void)({ const Value t69208 = P14_35509; ({ const Value t69209[] = {({ const Value t69210[] = {x_35510, y_35511, Value((8.0 * s2_35512)), Value((10.6 * s2_35512))}; call(G.ov_3452, undefined, t69210, uint32_t(4)); }), (truthy(face4_35516) ? skin3_35514 : hair_35515)}; invoke(t69208, NM(166), SITE(42682), t69209, uint32_t(2)); }); });
if (truthy(face4_35516)) {
(void)({ const Value t69211 = P14_35509; ({ const Value t69212[] = {glue({TX(1626), ({ const Value t69213[] = {Value((num(x_35510) - (8.4 * s2_35512)))}; call(G.N4_3448, undefined, t69213, uint32_t(1)); }), TX(25), ({ const Value t69214[] = {add(y_35511, Value((1.0 * s2_35512)))}; call(G.N4_3448, undefined, t69214, uint32_t(1)); }), TX(2497), ({ const Value t69215[] = {Value((num(x_35510) - (9.0 * s2_35512)))}; call(G.N4_3448, undefined, t69215, uint32_t(1)); }), TX(25), ({ const Value t69216[] = {add(y_35511, Value((14.0 * s2_35512)))}; call(G.N4_3448, undefined, t69216, uint32_t(1)); }), TX(190), ({ const Value t69217[] = {add(x_35510, Value((9.0 * s2_35512)))}; call(G.N4_3448, undefined, t69217, uint32_t(1)); }), TX(25), ({ const Value t69218[] = {add(y_35511, Value((14.0 * s2_35512)))}; call(G.N4_3448, undefined, t69218, uint32_t(1)); }), TX(190), ({ const Value t69219[] = {add(x_35510, Value((8.4 * s2_35512)))}; call(G.N4_3448, undefined, t69219, uint32_t(1)); }), TX(25), ({ const Value t69220[] = {add(y_35511, Value((1.0 * s2_35512)))}; call(G.N4_3448, undefined, t69220, uint32_t(1)); }), TX(2497), ({ const Value t69221[] = {add(x_35510, Value((5.0 * s2_35512)))}; call(G.N4_3448, undefined, t69221, uint32_t(1)); }), TX(25), ({ const Value t69222[] = {add(y_35511, Value((6.0 * s2_35512)))}; call(G.N4_3448, undefined, t69222, uint32_t(1)); }), TX(190), ({ const Value t69223[] = {Value((num(x_35510) - (5.0 * s2_35512)))}; call(G.N4_3448, undefined, t69223, uint32_t(1)); }), TX(25), ({ const Value t69224[] = {add(y_35511, Value((6.0 * s2_35512)))}; call(G.N4_3448, undefined, t69224, uint32_t(1)); }), TX(190), ({ const Value t69225[] = {Value((num(x_35510) - (8.4 * s2_35512)))}; call(G.N4_3448, undefined, t69225, uint32_t(1)); }), TX(25), ({ const Value t69226[] = {add(y_35511, Value((1.0 * s2_35512)))}; call(G.N4_3448, undefined, t69226, uint32_t(1)); }), TX(2482)}), hair_35515}; invoke(t69211, NM(166), SITE(42683), t69212, uint32_t(2)); }); });
} else {
(void)({ const Value t69227 = P14_35509; ({ const Value t69228[] = {({ const Value t69229[] = {x_35510, Value((num(y_35511) - (8.6 * s2_35512))), Value((4.6 * s2_35512)), Value((3.0 * s2_35512))}; call(G.ov_3452, undefined, t69229, uint32_t(4)); }), skin3_35514}; invoke(t69227, NM(166), SITE(42684), t69228, uint32_t(2)); }); });
}
return undefined;
}
// function 127205
Value w4478(const Call& c) { (void)c;   const Value top2_35840 = c.fn->held_()[0]; const Value c2_35858 = c.fn->held_()[1];  Value i_35859 = c[0]; 
return (less(i_35859, lengthOf(top2_35840, SITE(43147)), 0) ? c2_35858 : lengthOf(top2_35840, SITE(43146)));
}
// bone 133760
Value f4524(Value ax2_36164, Value ay2_36165, Value bx2_36166, Value by2_36167, Value l1_36168, Value l2_36169, Value side7_36170) { Globals& G = *now_; 
double dx_36171 = (num(bx2_36166) - num(ax2_36164)); double dy_36172 = (num(by2_36167) - num(ay2_36165)); double d_36173 = ({ double t70639 = dx_36171; Jhypot(t70639, dy_36172); });
double top2_36174 = (num(add(l1_36168, l2_36169)) - 0.003);
if ((d_36173 > top2_36174)) {
{
double f3_36177 = (top2_36174 / d_36173);
(void)(dx_36171 = (dx_36171 * f3_36177));
(void)(dy_36172 = (dy_36172 * f3_36177));
(void)(d_36173 = top2_36174);
}
}
if ((d_36173 < 0.08)) {
{
(void)(d_36173 = 0.08);
(void)(dy_36172 = (-d_36173));
(void)(dx_36171 = 0.0);
}
}
double a2_36175 = ({ double t70643 = ({ double t70642 = ({ double t70640 = (num(l1_36168) * num(l1_36168)); (t70640 - (num(l2_36169) * num(l2_36169))); }); (t70642 + ({ double t70641 = d_36173; (t70641 * d_36173); })); }); (t70643 / (2.0 * d_36173)); }); double h4_36176 = (std::sqrt(Jmax(0.0, ((num(l1_36168) * num(l1_36168)) - (a2_36175 * a2_36175)))) * num(side7_36170));
(void)({ Value t70647 = G.J3_4071; ({ const Value t70646 = add(ax2_36164, Value(({ double t70645 = ({ double t70644 = (dx_36171 * a2_36175); (t70644 - (dy_36172 * h4_36176)); }); (t70645 / d_36173); }))); put(t70647, Value(0.0), t70646); t70646; }); });
(void)({ Value t70651 = G.J3_4071; ({ const Value t70650 = add(ay2_36165, Value(({ double t70649 = ({ double t70648 = (dy_36172 * a2_36175); (t70648 + (dx_36171 * h4_36176)); }); (t70649 / d_36173); }))); put(t70651, Value(1.0), t70650); t70650; }); });
(void)({ Value t70653 = G.J3_4071; ({ const Value t70652 = add(ax2_36164, Value(dx_36171)); put(t70653, Value(2.0), t70652); t70652; }); });
(void)({ Value t70655 = G.J3_4071; ({ const Value t70654 = add(ay2_36165, Value(dy_36172)); put(t70655, Value(3.0), t70654); t70654; }); });
return undefined;
}
Value w4524(const Call& c) { (void)c;  return Value(f4524(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// arm2 133801
Value f4526(Value c2_36189, Value a2_36190, double i_36191, double shx_36192, Value shy_36193, Value tint4_36194) { Globals& G = *now_; 
Value cloth4_36195 = (({ Value t70669 = tint4_36194; equal(t70669, get(get(a2_36190, NM(70), SITE(43383)), NM(204), SITE(43384))); }) ? get(get(a2_36190, NM(70), SITE(43379)), NM(143), SITE(43380)) : get(get(a2_36190, NM(70), SITE(43381)), NM(312), SITE(43382)));
(void)(tint4_36194 = get(get(a2_36190, NM(70), SITE(43385)), NM(204), SITE(43386)));
Value s2_36196 = get(a2_36190, NM(64), SITE(43387)); double r_36197 = (truthy(i_36191) ? 1.0 : (-1.0)); double h4_36198 = (9.0 + (i_36191 * 2.0)); double side7_36199 = std::fabs(G.Fs_4076); Value dx_36200 = element(s2_36196, h4_36198); Value dy_36201 = element(s2_36196, (h4_36198 + 1.0));
(void)({ double t70670 = (num(shy_36193) - 0.02); Value t70671 = add(Value(shx_36192), dx_36200); Value t70672 = add(Value((num(shy_36193) - 0.02)), dy_36201); double t70673 = G.UA_4042; f4524(Value(shx_36192), Value(t70670), t70671, t70672, Value(t70673), Value(G.FA_4043), Value((-1.0))); });
double wide4_36202 = (less(element(s2_36196, 13.0), Value(1.0), 1) ? (num(element(s2_36196, 13.0)) - 1.0) : 0.0); double close3_36203 = (less(element(s2_36196, 13.0), Value(0.0), 0) ? (-num(element(s2_36196, 13.0))) : 0.0); double o_36204 = (r_36197 * num(({ const Value t70674[] = {Value(0.16), Value(0.2), Value(side7_36199)}; call(G.mix13_4027, undefined, t70674, uint32_t(3)); }))); double q2_36205 = (r_36197 * num((truthy(wide4_36202) ? ({ const Value t70675[] = {Value(0.25), Value(0.46), Value(wide4_36202)}; call(G.mix13_4027, undefined, t70675, uint32_t(3)); }) : Value((truthy(close3_36203) ? ((close3_36203 / 2.0) + 0.02) : (less(dy_36201, Value(0.4), 1) ? 0.34 : (less(dy_36201, Value(0.05), 1) ? 0.13 : (less(dx_36200, Value(0.0), 0) ? 0.15 : ((less(dx_36200, Value(0.12), 1) && less(dy_36201, Value((-0.33)), 1)) ? 0.14 : (less(dx_36200, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_36206 = (r_36197 * (truthy(wide4_36202) ? 0.28 : ((less(dx_36200, Value(0.0), 0) && less(dy_36201, Value((-0.5)), 1)) ? 0.42 : ((less(dy_36201, Value(0.05), 1) && less(dy_36201, Value(0.4), 2)) ? 0.4 : (less(dy_36201, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t70682 = ({ const Value t70676[] = {Value(shx_36192), Value(o_36204)}; call(G.fx_4077, undefined, t70676, uint32_t(2)); }); Value t70683 = ({ const Value t70677[] = {Value((num(shy_36193) - 0.03))}; call(G.fy_4078, undefined, t70677, uint32_t(1)); }); Value t70684 = ({ const Value t70678[] = {element(G.J3_4071, 0.0), Value(e_36206)}; call(G.fx_4077, undefined, t70678, uint32_t(2)); }); Value t70685 = ({ const Value t70679[] = {element(G.J3_4071, 1.0)}; call(G.fy_4078, undefined, t70679, uint32_t(1)); }); Value t70686 = ({ const Value t70680[] = {element(G.J3_4071, 2.0), Value(q2_36205)}; call(G.fx_4077, undefined, t70680, uint32_t(2)); }); Value t70687 = ({ const Value t70681[] = {element(G.J3_4071, 3.0)}; call(G.fy_4078, undefined, t70681, uint32_t(1)); }); f4525(c2_36189, 0.078, t70682, t70683, t70684, t70685, t70686, t70687, tint4_36194, cloth4_36195); });
if ((i_36191 == 1.0)) {
{
(void)({ const Value t70689 = ({ const Value t70688[] = {element(G.J3_4071, 2.0), Value(q2_36205)}; call(G.fx_4077, undefined, t70688, uint32_t(2)); }); set(a2_36190, NM(1796), t70689, SITE(43388)); t70689; });
(void)({ const Value t70691 = ({ const Value t70690[] = {element(G.J3_4071, 3.0)}; call(G.fy_4078, undefined, t70690, uint32_t(1)); }); set(a2_36190, NM(581), t70691, SITE(43389)); t70691; });
}
} else {
{
(void)({ const Value t70693 = ({ const Value t70692[] = {element(G.J3_4071, 2.0), Value(q2_36205)}; call(G.fx_4077, undefined, t70692, uint32_t(2)); }); set(a2_36190, NM(1123), t70693, SITE(43390)); t70693; });
(void)({ const Value t70695 = ({ const Value t70694[] = {element(G.J3_4071, 3.0)}; call(G.fy_4078, undefined, t70694, uint32_t(1)); }); set(a2_36190, NM(1124), t70695, SITE(43391)); t70695; });
}
}
if (less(G.Fk_4074, Value(14.0), 3)) {
{
(void)({ const Value t70696 = get(get(a2_36190, NM(70), SITE(43392)), NM(115), SITE(43393)); set(c2_36189, NM(49), t70696, SITE(43394)); t70696; });
(void)({ const Value t70697 = tint4_36194; set(c2_36189, NM(140), t70697, SITE(43395)); t70697; });
(void)({ const double t70698 = 0.8; set(c2_36189, NM(144), Value(t70698), SITE(43396)); t70698; });
(void)({ const Value t70699 = c2_36189; invoke(t70699, NM(141), SITE(43397), nullptr, uint32_t(0)); });
(void)({ const Value t70700 = c2_36189; ({ const Value t70701[] = {({ const Value t70702[] = {element(G.J3_4071, 2.0), Value(q2_36205)}; call(G.fx_4077, undefined, t70702, uint32_t(2)); }), ({ const Value t70703[] = {element(G.J3_4071, 3.0)}; call(G.fy_4078, undefined, t70703, uint32_t(1)); }), Value((0.042 * num(G.Fk_4074))), Value(0.0), Value(G.TAU62_4020)}; invoke(t70700, NM(158), SITE(43398), t70701, uint32_t(5)); }); });
(void)({ const Value t70704 = c2_36189; invoke(t70704, NM(143), SITE(43399), nullptr, uint32_t(0)); });
(void)({ const Value t70705 = c2_36189; invoke(t70705, NM(145), SITE(43400), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 136497
Value w4547(const Call& c) { (void)c;   const Value x_36343 = c.fn->held_()[0]; const Value o_36371 = c.fn->held_()[1]; const Value cx_36346 = c.fn->held_()[2]; const Value k_36345 = c.fn->held_()[3]; const Value cy_36347 = c.fn->held_()[4];  const Value t71155 = listOf(c[0]); Value a2_36375 = element(t71155, 0.0); Value b_36376 = element(t71155, 1.0); Value i_36377 = c[1]; 
return ({ const Value t71156 = x_36343; const Value t71157 = element(t71156, (truthy(i_36377) ? TX(89) : TX(90))); ({ Arr* t71158 = array(1); spread(t71158, ({ Value t71159 = add(a2_36375, o_36371); f4545(t71159, Value((num(b_36376) - num(o_36371))), cx_36346, k_36345, cy_36347); })); const Value t71158r = call(t71157, t71156, t71158->a, uint32_t(t71158->n)); keep(t71158); t71158r; }); });
}
// function 137461
Value w4572(const Call& c) { (void)c;     Value e_36501 = c[0]; 
return Value((num(get(e_36501, NM(0), SITE(43836))) - 0.02));
}
// heard 145987
Value f4671(Value s2_36989) { 
return ({ const Value t72318 = get(get(s2_36989, NM(1875), SITE(44703)), NM(1824), SITE(44704)); truthy(t72318) ? t72318 : Value(object()); });
}
// cost 145998
Value f4682(Value x_37012, Value who4_37013, Box* round53_36767, Box* HANDS2_36735) { Globals& G = *now_; 
return ({ const Value t72357 = ({ const Value t72353[] = {({ Value t72356 = get(x_37012, NM(457), SITE(44744)); add(t72356, Value((equal(who4_37013, TX(2781)) ? 0.0 : ({ double t72355 = ({ Value t72354 = get(x_37012, NM(1908), SITE(44745)); (num(t72354) * G.HOURS3_4371); }); (t72355 * num(get(element(HANDS2_36735->v, who4_37013), NM(1570), SITE(44746)))); })))); })}; call(round53_36767->v, undefined, t72353, uint32_t(1)); }); truthy(t72357) ? t72357 : Value(0.0); });
}
// function 146239
Value w4718(const Call& c) { (void)c;     Value n3_37110 = c[0]; Value x_37111 = c[1]; 
return add(n3_37110, get(x_37111, NM(1908), SITE(45009)));
}
// level 147562
Value w4777(const Call& c) { (void)c;   Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_37152 = c.fn->held_()[1];  Value s2_37291 = c[0]; 
return Value((!!truthy(({ Value t73032; t73032 = get(({ const Value t73033 = get(s2_37291, NM(1934), SITE(45384)); if (t73033.none()) goto L73031; get(t73033, NM(166), SITE(45385)); }), NM(401), SITE(45386)); L73031: t73032; })) || (f4760(s2_37291, D9_37152) > 8.0)));
}
// q2 147835
Value f4794(Value wear3_37345, Value s2_37343) { Globals& G = *now_; 
return ({ const Value t73230[] = {Value(({ double t73232 = (100.0 - (num(wear3_37345) * num(({ const Value t73231[] = {s2_37343, Value(35.0), Value(85.0)}; call(G.between5_4407, undefined, t73231, uint32_t(3)); })))); (t73232 - (5.0 * f4779(s2_37343))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4397, undefined, t73230, uint32_t(3)); });
}
// skyFor 149395
Value f4878(Value s2_37662, Value q2_37663) { Globals& G = *now_; 
Value a2_37665 = ({ const Value t74223 = ({ Value t74221 = G.AWAY2_4582; element(t74221, get(q2_37663, NM(1716), SITE(46389))); }); truthy(t74223) ? t74223 : ({ Value t74222 = G.AWAY2_4582; element(t74222, get(q2_37663, NM(1431), SITE(46390))); }); }); const Value t74227 = listOf(({ const Value t74226 = ({ const Value t74225 = a2_37665; truthy(t74225) ? t74225 : ({ Value t74224 = G.HOURS4_4581; element(t74224, get(q2_37663, NM(9), SITE(46391))); }); }); truthy(t74226) ? t74226 : listed({Value(13.0), Value(1.0)}); })); Value h4_37666 = element(t74227, 0.0); Value step4_37667 = element(t74227, 1.0); Value x_37668 = f4879(1.0, s2_37662, q2_37663); Value lots_37669 = listed({listed({TX(3111), Value(0.36)}), listed({TX(3112), Value(0.28)}), listed({TX(3113), Value(0.14)}), listed({TX(3114), Value(0.12)}), listed({TX(3115), Value(0.1)})});
double k_37670 = 0.0; Value y_37671 = f4879(2.0, s2_37662, q2_37663);
while (((k_37670 < 4.0) && less((y_37671 = Value(({ Value t74228 = y_37671; (num(t74228) - num(element(element(lots_37669, k_37670), 1.0))); }))), Value(0.0), 1))) {
(k_37670 = (k_37670 + 1.0));
}
Value sky2_37672 = made(SHAPE(767), {({ const Value t74232 = ({ Value t74230; t74230 = ({ const Value t74231 = a2_37665; if (t74231.none()) goto L74229; element(t74231, 2.0); }); L74229: t74230; }); truthy(t74232) ? t74232 : element(element(lots_37669, k_37670), 0.0); }), ({ const Value t74233[] = {add(h4_37666, Value((0.8 * num(f4879(3.0, s2_37662, q2_37663)))))}; call(G.r2_4398, undefined, t74233, uint32_t(1)); }), step4_37667, TX(26)});
if ((equal(get(q2_37663, NM(9), SITE(46392)), TX(3116)) && equal(get(sky2_37672, NM(30), SITE(46393)), TX(3114)))) {
(void)({ const Value t74234 = TX(3111); set(sky2_37672, NM(30), t74234, SITE(46394)); t74234; });
}
if (truthy(({ const Value t74241 = ({ const Value t74238 = ({ const bool t74235 = equal(get(q2_37663, NM(179), SITE(46395)), TX(3117)); t74235 ? Value(t74235) : get(q2_37663, NM(1716), SITE(46396)); }); truthy(t74238) ? t74238 : ({ const Value t74236 = listed({TX(3116), TX(3118)}); ({ const Value t74237[] = {get(q2_37663, NM(9), SITE(46397))}; invoke(t74236, NM(249), SITE(46398), t74237, uint32_t(1)); }); }); }); truthy(t74241) ? t74241 : ({ const Value t74239 = listed({TX(11), TX(41)}); ({ const Value t74240[] = {get(q2_37663, NM(1431), SITE(46399))}; invoke(t74239, NM(249), SITE(46400), t74240, uint32_t(1)); }); }); }))) {
return sky2_37672;
}
if (equal(get(q2_37663, NM(9), SITE(46401)), TX(3119))) {
{
if (less(x_37668, Value(0.2), 0)) {
(void)({ const Value t74242 = TX(3120); set(sky2_37672, NM(83), t74242, SITE(46402)); t74242; });
}
return sky2_37672;
}
}
if (less(x_37668, Value(0.12), 0)) {
return ({ Obj* t74243 = object(5); copyInto(t74243, sky2_37672); t74243->put(NM(30), TX(3112)); t74243->put(NM(167), ({ const Value t74244[] = {Value((Jmax(num(h4_37666), 17.6) + (0.4 * num(f4879(4.0, s2_37662, q2_37663)))))}; call(G.r2_4398, undefined, t74244, uint32_t(1)); })); t74243->put(NM(376), Value(Jmin(num(step4_37667), 0.8))); t74243->put(NM(83), TX(3121)); Value{t74243}; });
}
if ((less(x_37668, Value(0.16), 0) && equal(get(q2_37663, NM(231), SITE(46403)), TX(2864)))) {
return ({ Obj* t74245 = object(3); copyInto(t74245, sky2_37672); t74245->put(NM(30), TX(3113)); t74245->put(NM(83), TX(3122)); Value{t74245}; });
}
return sky2_37672;
}
// function 149572
Value w4896(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37711 = c.fn->held_()[0];  Value id_37726 = c[0]; 
return Value((!truthy(({ const Value t74617[] = {id_37726}; call(G.isRival_4506, undefined, t74617, uint32_t(1)); })) || ({ Value t74619 = get(element(get(s2_37711, NM(1900), SITE(46766)), id_37726), NM(906), SITE(46767)); less(t74619, ({ const Value t74618[] = {s2_37711}; call(G.stamp2_4502, undefined, t74618, uint32_t(1)); }), 2); })));
}
// function 149679
Value w4917(const Call& c) { (void)c;     Value x_37790 = c[0]; 
return get(x_37790, NM(166), SITE(46958));
}
// sky2 151047
Value f5017(Value a2_38117, Value b_38118, Value p2_38108, double x02_38102, double y02_38103, double W8_38100, double H6_38101) { 
return ({ const Value t76314 = p2_38108; ({ const Value t76315[] = {Value(x02_38102), Value(y02_38103), Value(W8_38100), Value(H6_38101), ({ const Value t76316 = p2_38108; ({ const Value t76317[] = {Value(0.0), Value(y02_38103), Value(0.0), Value((y02_38103 + H6_38101)), listed({Value(0.0), b_38118}), listed({Value(1.0), a2_38117})}; invoke(t76316, NM(201), SITE(48484), t76317, uint32_t(6)); }); }), Value(0.0)}; invoke(t76314, NM(108), SITE(48485), t76315, uint32_t(6)); }); });
}
// function 151112
Value w5024(const Call& c) { (void)c;     Value __38143 = c[0]; Value k_38144 = c[1]; 
return k_38144;
}
// function 151398
Value w5047(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38294 = c[0]; 
return ({ const Value t76613 = p2_38294; ({ const Value t76614[] = {Value(0.21), Value(0.62), Value(function(w5048, "", 1, {s2_38252}, 2)), Value((-0.035))}; invoke(t76613, NM(410), SITE(48654), t76614, uint32_t(4)); }); });
}
// at14 153590
Value f5240(Value id_38969, Value P14_38927) { 
return element(get(P14_38927, NM(6), SITE(49540)), id_38969);
}
// function 155615
Value w5392(const Call& c) { (void)c;     Value p2_39372 = c[0]; 
(void)({ const Value t79595 = p2_39372; ({ const Value t79596[] = {TX(4225), TX(4216)}; invoke(t79595, NM(768), SITE(50263), t79596, uint32_t(2)); }); });
return undefined;
}
// at 156178
Value w5537(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39831 = c.fn->held_()[0]; const double D9_39836 = num(c.fn->held_()[1]); const double A3_39833 = num(c.fn->held_()[2]); const Value px3_39839 = c.fn->held_()[3]; const Value from3_39830 = c.fn->held_()[4]; const Value way2_39837 = c.fn->held_()[5]; const double B12_39834 = num(c.fn->held_()[6]); const double C5_39835 = num(c.fn->held_()[7]); const Value col_39832 = c.fn->held_()[8]; const Value drip2_39840 = c.fn->held_()[9]; const double dy_39841 = num(c.fn->held_()[10]);  Value t_39843 = c[0]; 
Value sheet9_39844 = Value(function(w5538, "sheet9", 1, {G15_39831, t_39843, Value(D9_39836), Value(A3_39833)}, 2));
if (less(t_39843, Value(A3_39833), 0)) {
{
Value n3_39858 = ({ const Value t80388[] = {Value((num(t_39843) / 0.82))}; call(G.clamp39_4893, undefined, t80388, uint32_t(1)); }); Value m4_39859 = ({ Value t80389 = listed({listed({Value(0.0), px3_39839, TX(3938)})}); f5117(t_39843, TX(2785), t80389, made(SHAPE(177), {Value((-1.0))})); });
(void)({ double t80392 = ({ double t80390 = (num(px3_39839) - 0.5); (t80390 + (0.1 * std::sin((num(t_39843) * 11.0)))); }); double t80393 = ({ double t80391 = (truthy(get(G15_39831, NM(1115), SITE(50873))) ? 0.62 : (num(get(G15_39831, NM(407), SITE(50872))) * 0.8)); (t80391 + (0.05 * std::sin((num(t_39843) * 7.0)))); }); f5118(m4_39859, Value(t80392), Value(t80393), made(SHAPE(923), {Value(1.0), Value(0.12)})); });
return made(SHAPE(924), {made(SHAPE(925), {made(SHAPE(926), {from3_39830, Value(array()), made(SHAPE(927), {add(Value(0.25), n3_39858), Value(1.0)})})}), made(SHAPE(928), {null}), listed({sheet9_39844}), listed({m4_39859})});
}
}
if (less(t_39843, Value(D9_39836), 0)) {
{
Value q2_39860 = ({ Obj* t80394 = object(2); copyInto(t80394, ({ const Value t80395 = way2_39837; ({ const Value t80396[] = {t_39843}; invoke(t80395, NM(6), SITE(50874), t80396, uint32_t(1)); }); })); t80394->put(NM(104), t_39843); Value{t80394}; }); Value m4_39861 = f5533(TX(2785), q2_39860, t_39843, 0.0, made(SHAPE(929), {Value(1.0), TX(4274)})); Value go4_39862 = ({ const Value t80399 = ({ const Value t80397[] = {t_39843, Value((A3_39833 + 0.06)), Value((B12_39834 - 0.02))}; call(G.on7_4896, undefined, t80397, uint32_t(3)); }); truthy(t80399) ? t80399 : ({ const Value t80398[] = {t_39843, Value((C5_39835 + 0.06)), Value((D9_39836 - 0.04))}; call(G.on7_4896, undefined, t80398, uint32_t(3)); }); });
return made(SHAPE(930), {made(SHAPE(925), {made(SHAPE(926), {from3_39830, get(q2_39860, NM(819), SITE(50875)), made(SHAPE(927), {Value(2.0), Value(1.0)})})}), made(SHAPE(931), {Value(true), null}), listed({sheet9_39844}), listed({m4_39861}), listed({({ const Value t80400[] = {m4_39861, Value((num(get(G15_39831, NM(514), SITE(50876))) - 2.4)), Value(0.3), TX(4320)}; call(G.hose_4903, undefined, t80400, uint32_t(4)); })}), (truthy(go4_39862) ? ({ const Value t80401[] = {q2_39860, col_39832, Value(false)}; call(G.mist4_4902, undefined, t80401, uint32_t(3)); }) : null)});
}
}
double u_39845 = (num(t_39843) - D9_39836); Value run9_39846 = ({ const Value t80402[] = {Value(u_39845), Value(0.1), Value(1.0)}; call(G.S20_4895, undefined, t80402, uint32_t(3)); }); Value m3_39847 = ({ Value t80403 = listed({listed({Value(0.0), add(drip2_39840, Value(0.72)), TX(3790), made(SHAPE(98), {TX(772)})}), listed({Value(0.62), add(drip2_39840, Value(0.72)), TX(979)})}); f5117(Value(u_39845), TX(2785), t80403, made(SHAPE(932), {Value((-1.0)), Value(0.0)})); });
if ((u_39845 < 0.55)) {
(void)f5118(m3_39847, add(drip2_39840, Value(0.2)), Value((dy_39841 + 0.12)), undefined);
}
Value deep4_39848 = glue({TX(75), ({ const Value t80405 = ({ const Value t80404[] = {col_39832}; call(G.rgb7_4900, undefined, t80404, uint32_t(1)); }); ({ const Value t80406[] = {Value(function(w5540, "", 1, {}, 2))}; invoke(t80405, NM(41), SITE(50877), t80406, uint32_t(1)); }); }), TX(4321)}); Value lit6_39849 = glue({TX(75), ({ const Value t80408 = ({ const Value t80407[] = {col_39832}; call(G.rgb7_4900, undefined, t80407, uint32_t(1)); }); ({ const Value t80409[] = {Value(function(w5541, "", 1, {}, 2))}; invoke(t80408, NM(41), SITE(50878), t80409, uint32_t(1)); }); }), TX(4322)});
return made(SHAPE(933), {made(SHAPE(925), {made(SHAPE(926), {from3_39830, null, made(SHAPE(927), {Value(2.0), Value(1.0)})})}), listed({sheet9_39844}), listed({m3_39847}), listed({Value(function(w5542, "", 1, {Value(dy_39841), run9_39846, G15_39831, drip2_39840, deep4_39848, lit6_39849}, 2))})});
}
// function 156251
Value w5552(const Call& c) { (void)c;   const double l_39931 = num(c.fn->held_()[0]); const double W8_39933 = num(c.fn->held_()[1]); const Value high4_39923 = c.fn->held_()[2]; const double r_39932 = num(c.fn->held_()[3]); const Value V3_39918 = c.fn->held_()[4]; const Value G15_39922 = c.fn->held_()[5]; const Value k_39928 = c.fn->held_()[6]; const Value wx_39924 = c.fn->held_()[7];  Value p2_39934 = c[0]; 
(void)({ const Value t80542 = p2_39934; ({ const Value t80543[] = {Value(l_39931), Value(0.42), Value(W8_39933), Value((num(high4_39923) - 0.42)), ({ const Value t80544 = p2_39934; ({ const Value t80545[] = {Value(0.0), Value(0.42), Value(0.0), high4_39923, listed({Value(0.0), TX(1645)}), listed({Value(0.5), TX(1640)}), listed({Value(1.0), TX(1542)})}; invoke(t80544, NM(201), SITE(50965), t80545, uint32_t(7)); }); }), Value(0.0)}; invoke(t80542, NM(108), SITE(50966), t80543, uint32_t(6)); }); });
{ double a2_39938 = (std::ceil((l_39931 / 1.15)) * 1.15);
for (; (a2_39938 < r_39932); (void)(a2_39938 = (a2_39938 + 1.15))) {
{
(void)({ const Value t80547 = p2_39934; ({ const Value t80548[] = {listed({listed({Value(a2_39938), Value(0.42)}), listed({Value(a2_39938), high4_39923})}), TX(4338), Value(0.012)}; invoke(t80547, NM(168), SITE(50967), t80548, uint32_t(3)); }); });
(void)({ const Value t80549 = p2_39934; ({ const Value t80550[] = {listed({listed({Value((a2_39938 + 0.014)), Value(0.42)}), listed({Value((a2_39938 + 0.014)), high4_39923})}), TX(1632), Value(0.008)}; invoke(t80549, NM(168), SITE(50968), t80550, uint32_t(3)); }); });
}
} }
(void)({ const Value t80551 = p2_39934; ({ const Value t80552[] = {Value(l_39931), Value(0.0), Value(W8_39933), Value(0.42), ({ const Value t80553 = p2_39934; ({ const Value t80554[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4339)}), listed({Value(1.0), TX(4340)})}; invoke(t80553, NM(201), SITE(50969), t80554, uint32_t(6)); }); }), Value(0.0)}; invoke(t80551, NM(108), SITE(50970), t80552, uint32_t(6)); }); });
(void)({ const Value t80555 = p2_39934; ({ const Value t80556[] = {listed({listed({Value(l_39931), Value(0.42)}), listed({Value(r_39932), Value(0.42)})}), TX(4133), Value(0.014)}; invoke(t80555, NM(168), SITE(50971), t80556, uint32_t(3)); }); });
double u_39935 = 2.3;
{ double a2_39939 = (std::floor((l_39931 / u_39935)) * u_39935);
for (; (a2_39939 < r_39932); (void)(a2_39939 = (a2_39939 + u_39935))) {
{
(void)({ const Value t80558 = p2_39934; ({ const Value t80559[] = {Value((a2_39939 + 0.08)), Value((num(high4_39923) - 0.62)), Value((u_39935 - 0.16)), Value(0.44), TX(4341), Value(1.0), Value(0.02)}; invoke(t80558, NM(108), SITE(50972), t80559, uint32_t(7)); }); });
for (Walk t80560(listed({Value(0.1), Value(0.2), Value(0.3)})); t80560.next();) { Value q2_39940 = t80560.now();
(void)({ const Value t80561 = p2_39934; ({ const Value t80562[] = {Value((a2_39939 + 0.16)), add(add(Value((num(high4_39923) - 0.62)), q2_39940), Value(0.01)), Value((u_39935 - 0.32)), Value(0.035), TX(259), Value(0.0), Value(0.017)}; invoke(t80561, NM(108), SITE(50973), t80562, uint32_t(7)); }); });
}
(void)({ const Value t80563 = p2_39934; ({ const Value t80564[] = {Value((a2_39939 + 0.08)), Value((num(high4_39923) - 0.62)), Value((u_39935 - 0.16)), Value(0.44), null, TX(4342), Value(0.02), Value(0.02)}; invoke(t80563, NM(108), SITE(50974), t80564, uint32_t(8)); }); });
}
} }
(void)({ const Value t80565 = p2_39934; ({ const Value t80566[] = {Value(l_39931), Value((num(high4_39923) - 0.12)), Value(W8_39933), Value(0.12), TX(4343), Value(1.0)}; invoke(t80565, NM(108), SITE(50975), t80566, uint32_t(6)); }); });
{ double a2_39941 = (std::floor((l_39931 / 0.6)) * 0.6);
for (; (a2_39941 < r_39932); (void)(a2_39941 = (a2_39941 + 0.6))) {
(void)({ const Value t80568 = p2_39934; ({ const Value t80569[] = {listed({listed({Value(a2_39941), Value((num(high4_39923) - 0.12))}), listed({Value(a2_39941), high4_39923})}), TX(4344), Value(0.012)}; invoke(t80568, NM(168), SITE(50976), t80569, uint32_t(3)); }); });
} }
(void)({ const Value t80570 = p2_39934; ({ const Value t80571[] = {Value(l_39931), high4_39923, Value(W8_39933), Value(3.0), TX(1612), Value(1.0)}; invoke(t80570, NM(108), SITE(50977), t80571, uint32_t(6)); }); });
(void)({ const Value t80572 = p2_39934; ({ const Value t80573[] = {Value(l_39931), add(high4_39923, Value(0.16)), Value(W8_39933), Value(0.03), TX(357), Value(0.0)}; invoke(t80572, NM(108), SITE(50978), t80573, uint32_t(6)); }); });
Value mid6_39936 = (({ Value t80574 = get(V3_39918, NM(1040), SITE(50980)); equal(t80574, ({ 0.0; undefined; })); }) ? get(G15_39922, NM(110), SITE(50979)) : Value((l_39931 + (W8_39933 / 2.0)))); double s2_39937 = 0.3;
if (({ Value t80575 = add(high4_39923, Value(0.95)); less(t80575, Value(((num(get(V3_39918, NM(33), SITE(50981))) / num(k_39928)) + 0.1)), 0); })) {
{
(void)({ const Value t80576 = p2_39934; ({ const Value t80577[] = {Value((num(mid6_39936) - 1.35)), add(high4_39923, Value(0.3)), Value(2.7), Value(0.46), TX(4014), Value(1.0), Value(0.02)}; invoke(t80576, NM(108), SITE(50982), t80577, uint32_t(7)); }); });
(void)({ const Value t80578 = p2_39934; ({ const Value t80579[] = {TX(4345), mid6_39936, add(high4_39923, Value(0.43)), Value(s2_39937), TX(3540)}; invoke(t80578, NM(104), SITE(50983), t80579, uint32_t(5)); }); });
}
}
(void)({ const Value t80580 = p2_39934; ({ const Value t80581[] = {Value((num(wx_39924) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1619), Value(1.0), Value(0.03)}; invoke(t80580, NM(108), SITE(50984), t80581, uint32_t(7)); }); });
(void)({ const Value t80582 = p2_39934; ({ const Value t80583[] = {wx_39924, Value(1.12), Value(0.8), Value(0.82), TX(4346), Value(0.0)}; invoke(t80582, NM(108), SITE(50985), t80583, uint32_t(6)); }); });
(void)({ const Value t80584 = p2_39934; ({ const Value t80585[] = {wx_39924, Value(1.12), Value(0.8), Value(0.82), Value(function(w5553, "", 1, {wx_39924}, 2))}; invoke(t80584, NM(262), SITE(50986), t80585, uint32_t(5)); }); });
return undefined;
}
// at 156656
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40252 = num(c.fn->held_()[0]); const Value clear2_40253 = c.fn->held_()[1]; const Value c2_40247 = c.fn->held_()[2]; const Value G15_40248 = c.fn->held_()[3]; const Value H1_40251 = c.fn->held_()[4]; const Value H22_40255 = c.fn->held_()[5]; const Value d_40254 = c.fn->held_()[6]; const Value far6_40256 = c.fn->held_()[7]; const Value i1_40249 = c.fn->held_()[8]; const Value i2_40250 = c.fn->held_()[9];  Value t_40263 = c[0]; 
bool a2_40264 = less(t_40263, Value(3.75), 0); Value y_40265 = (a2_40264 ? ({ const Value t81126[] = {Value(y02_40252), clear2_40253, ({ const Value t81127[] = {t_40263, Value(0.3), Value(2.1)}; call(G.S21_4908, undefined, t81127, uint32_t(3)); })}; call(G.mix27_4904, undefined, t81126, uint32_t(3)); }) : ({ const Value t81128[] = {clear2_40253, Value(y02_40252), ({ const Value t81129[] = {t_40263, Value(5.4), Value(7.0)}; call(G.S21_4908, undefined, t81129, uint32_t(3)); })}; call(G.mix27_4904, undefined, t81128, uint32_t(3)); })); double dx_40266 = (a2_40264 ? (1.9 * num(({ const Value t81130[] = {t_40263, Value(2.3), Value(4.0)}; call(G.S21_4908, undefined, t81130, uint32_t(3)); }))) : (less(t_40263, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t81131[] = {t_40263, Value(3.6), Value(5.3)}; call(G.S21_4908, undefined, t81131, uint32_t(3)); })))) : (1.9 * num(({ const Value t81132[] = {t_40263, Value(7.4), Value(9.0)}; call(G.S21_4908, undefined, t81132, uint32_t(3)); }))))); Value h4_40267 = ({ Value t81137 = ({ Obj* t81133 = object(2); copyInto(t81133, G15_40248); t81133->put(NM(186), (a2_40264 ? H1_40251 : H22_40255)); Value{t81133}; }); f5592(c2_40247, t81137, y_40265, dx_40266, (truthy(({ const Value t81136 = ({ const Value t81134[] = {t_40263, Value(0.2), Value(2.1)}; call(G.on8_4909, undefined, t81134, uint32_t(3)); }); truthy(t81136) ? t81136 : ({ const Value t81135[] = {t_40263, Value(5.4), Value(7.0)}; call(G.on8_4909, undefined, t81135, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_40263) * 9.0)))) : 0.0)); }); Value stay_40268 = ({ Value t81138 = get(h4_40267, NM(90), SITE(51284)); add(t81138, Value((num(d_40254) * 0.66))); }); bool run9_40269 = less(t_40263, Value(10.6), 1); Value turn5_40270 = ({ const Value t81139[] = {t_40263, Value(9.7), Value(10.6)}; call(G.on8_4909, undefined, t81139, uint32_t(3)); });
Value m3_40271 = undefined;
if (less(t_40263, Value(8.7), 0)) {
{
(void)(m3_40271 = made(SHAPE(835), {get(c2_40247, NM(891), SITE(51285)), stay_40268, Value((-num(d_40254))), t_40263, (truthy(({ const Value t81142 = ({ const Value t81140[] = {t_40263, Value(0.2), Value(2.1)}; call(G.on8_4909, undefined, t81140, uint32_t(3)); }); truthy(t81142) ? t81142 : ({ const Value t81141[] = {t_40263, Value(5.4), Value(7.0)}; call(G.on8_4909, undefined, t81141, uint32_t(3)); }); })) ? TX(197) : TX(918))}));
if (equal(get(m3_40271, NM(95), SITE(51286)), TX(197))) {
(void)({ Value t81144 = m3_40271; Value t81145 = ({ Value t81143 = get(h4_40267, NM(90), SITE(51287)); add(t81143, Value((num(d_40254) * 0.42))); }); f5118(t81144, t81145, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_40263) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t81147 = ({ const Value t81146[] = {t_40263, Value(2.3), Value(5.3)}; call(G.on8_4909, undefined, t81146, uint32_t(3)); }); truthy(t81147) ? t81147 : Value(less(t_40263, Value(7.4), 1)); }))) {
(void)({ Value t81149 = m3_40271; ({ const double t81148 = (((-num(d_40254)) * dx_40266) * 4.0); set(t81149, NM(93), Value(t81148), SITE(51288)); t81148; }); });
}
}
}
}
if (less(t_40263, Value(8.7), 3)) {
(void)(m3_40271 = ({ const Value t81150[] = {t_40263, c2_40247, far6_40256, d_40254}; call(G.standBack_4921, undefined, t81150, uint32_t(4)); }));
}
Value o_40272 = ({ const Value t81151[] = {t_40263, c2_40247, d_40254}; call(G.onlooker_4922, undefined, t81151, uint32_t(3)); });
double pulse_40273 = (truthy(turn5_40270) ? (std::sin((num(t_40263) * 24.0)) * 0.018) : (run9_40269 ? ({ double t81152 = (std::sin((num(t_40263) * 61.0)) * 0.012); (t81152 * (1.0 + (2.0 * std::exp(((-(num(t_40263) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t81153 = object(7); t81153->put(NM(912), made(SHAPE(854), {Value(less(t_40263, Value(8.7), 0)), Value(less(t_40263, Value(7.15), 0)), Value(pulse_40273), Value(run9_40269)})); t81153->put(NM(2159), Value(less(t_40263, Value(8.7), 0))); t81153->put(NM(1428), listed({TX(788)})); t81153->put(NM(2133), listed({m3_40271, o_40272})); { const Name k_ = nameOf(((std::fabs(dx_40266) > 1.25) ? TX(655) : TX(1412))); t81153->put(k_, (less(t_40263, Value(8.7), 0) ? listed({Value(function(w5642, "", 1, {h4_40267, Value(a2_40264), i1_40249, t_40263, i2_40250, H1_40251, H22_40255, c2_40247, G15_40248}, 2))}) : Value(array()))); } t81153->put(NM(2190), Value(true)); t81153->put(NM(228), (run9_40269 ? made(SHAPE(755), {Value((num(t_40263) - 10.6))}) : null)); Value{t81153}; });
}
// swapBelow 156670
Value f5643(Value c2_40275, Value i1_40276, Value i2_40277) { Globals& G = *now_; 
const Value t81157 = c2_40275; needObject(t81157); Value G15_40278 = get(t81157, NM(404), SITE(51292)); Value d_40279 = ({ const Value t81158[] = {G15_40278}; call(G.side6_4915, undefined, t81158, uint32_t(1)); }); double up6_40280 = (equal(get(c2_40275, NM(891), SITE(51293)), TX(2787)) ? 1.62 : 0.0); double F6_40281 = (truthy(up6_40280) ? 0.0 : (-G.DEEP4_4656)); Value X_40282 = get(G15_40278, NM(1865), SITE(51294)); double y02_40283 = (up6_40280 + 0.22); double y12_40284 = (F6_40281 + 0.98); double s2_40285 = ({ const double t81159 = Jsign((num(get(G15_40278, NM(110), SITE(51295))) - num(X_40282))); truthy(t81159) ? t81159 : 1.0; }); Value mx_40286 = add(X_40282, Value((s2_40285 * 0.62))); Value far6_40287 = (less(d_40279, Value(0.0), 1) ? get(G15_40278, NM(512), SITE(51296)) : get(G15_40278, NM(514), SITE(51297))); double away3_40288 = 1.05;
return made(SHAPE(850), {TX(2641), listed({Value(3.75), Value(8.7)}), Value(function(w5644, "view", 1, {X_40282, Value(s2_40285), Value(up6_40280), G15_40278}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_40275, NM(891), SITE(51298)), TX(2641)}), listed({Value(8.7), get(c2_40275, NM(891), SITE(51299)), TX(2649)}), listed({Value(11.3), get(c2_40275, NM(891), SITE(51300)), TX(3940)})}), ({ Arr* t81160 = array(8); t81160->push(listed({Value(0.02), TX(3788)})); t81160->push(listed({Value(0.96), TX(3789), Value(0.0), Value(0.5), Value(2.05)})); t81160->push(listed({Value(2.36), TX(3795), Value(0.0), Value(0.5), Value(3.54)})); t81160->push(listed({Value(3.86), TX(3795), Value(0.0), Value(0.5), Value(4.94)})); spread(t81160, ({ const Value t81161[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(197)}; call(G.cue_4690, undefined, t81161, uint32_t(2)); })); spread(t81160, ({ const Value t81162[] = {({ const Value t81163[] = {Value(6.72), Value(7.9)}; call(G.backs2_4686, undefined, t81163, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t81162, uint32_t(2)); })); t81160->push(listed({Value(7.95), TX(3789), Value((-2.0)), Value(0.5), Value(8.44)})); t81160->push(listed({Value(11.4), TX(782)})); Value{t81160}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5645, "at", 1, {c2_40275, d_40279, G15_40278, far6_40287, Value(y02_40283), Value(y12_40284), Value(s2_40285), Value(away3_40288), mx_40286, Value(F6_40281), X_40282, Value(up6_40280), i1_40276, i2_40277}, 0))});
}
// dx 159314
double f5730(Value t_40665, double stop2_40660) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t81868[] = {Value((num(t_40665) / stop2_40660))}; call(G.clamp44_5016, undefined, t81868, uint32_t(1)); }))), 2.0));
}
// pedal 167621
Value f5840(Value el2_41107, Value key7_41108) { 
Box* id_41109 = box(null);
Value set7_41110 = Value(function(w5841, "set7", 1, {key7_41108, el2_41107}, 2));

(void)({ const Value t83000 = el2_41107; ({ const Value t83001[] = {TX(4660), Value(function(w5843, "", 1, {Value(reinterpret_cast<uint64_t>(id_41109), 0), el2_41107, key7_41108, set7_41110}, 2))}; invoke(t83000, NM(2307), SITE(52880), t83001, uint32_t(2)); }); });
(void)({ const Value t83002 = el2_41107; ({ const Value t83003[] = {TX(4661), Value(function(w5844, "", 1, {Value(reinterpret_cast<uint64_t>(id_41109), 0), el2_41107, key7_41108, set7_41110}, 2))}; invoke(t83002, NM(2307), SITE(52881), t83003, uint32_t(2)); }); });
for (Walk t83004(listed({TX(4662), TX(4663), TX(4664)})); t83004.next();) { Value n3_41117 = t83004.now();
(void)({ const Value t83005 = el2_41107; ({ const Value t83006[] = {n3_41117, Value(function(w5845, "", 1, {Value(reinterpret_cast<uint64_t>(id_41109), 0), key7_41108, set7_41110, el2_41107}, 2))}; invoke(t83005, NM(2307), SITE(52882), t83006, uint32_t(2)); }); });
}
return set7_41110;
}
// function 88
Value w5916(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_41289 = c[0]; 
return ({ const Value t84275 = self; ({ const Value t84276[] = {TX(4878), Value(toStr(({ const Value t84280 = ({ Value t84278; t84278 = ({ const Value t84279 = get(e_41289, NM(2412), SITE(54300)); if (t84279.none()) goto L84277; get(t84279, NM(1471), SITE(54301)); }); L84277: t84278; }); truthy(t84280) ? t84280 : get(e_41289, NM(2412), SITE(54302)); })))}; invoke(t84275, NM(2408), SITE(54303), t84276, uint32_t(2)); }); });
}
// function 1564
Value w6061(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_41986 = c.fn->held_()[0];  Value c2_41987 = c[0]; 
return Value(!truthy(({ const Value t85971 = ({ const bool t85967 = equal(element(c2_41987, 0.0), TX(4941)); !t85967 ? Value(t85967) : ({ const Value t85965 = G.DRY_91; ({ const Value t85966[] = {get(car3_41986, NM(92), SITE(55824))}; invoke(t85965, NM(10), SITE(55825), t85966, uint32_t(1)); }); }); }); truthy(t85971) ? t85971 : ({ const bool t85970 = equal(element(c2_41987, 0.0), TX(4943)); !t85970 ? Value(t85970) : ({ const Value t85968 = G.AIR_90; ({ const Value t85969[] = {get(car3_41986, NM(92), SITE(55826))}; invoke(t85968, NM(10), SITE(55827), t85969, uint32_t(1)); }); }); }); })));
}
// function 1724
Value w6096(const Call& c) { (void)c;   const double dot3_42106 = num(c.fn->held_()[0]); const double minus_42107 = num(c.fn->held_()[1]); const double n3_42105 = num(c.fn->held_()[2]); const double fs_42103 = num(c.fn->held_()[3]); const Value cw_42099 = c.fn->held_()[4]; const Value x_42094 = c.fn->held_()[5];  const Value t86193 = listOf(c[0]); Value unit3_42108 = element(t86193, 2.0); Value dec_42109 = element(t86193, 3.0); Value top2_42110 = element(t86193, 4.0); Value t86194 = element(t86193, 7.0); if (t86194.undef()) t86194 = Value(0.0); Value low9_42111 = t86194; 

return Value(Jmin(fs_42103, ({ double t86198 = ((num(cw_42099) - num(get(({ const Value t86195 = x_42094; ({ const Value t86196[] = {unit3_42108}; invoke(t86195, NM(50), SITE(56025), t86196, uint32_t(1)); }); }), NM(51), SITE(56026)))) - 11.0); (t86198 / ({ Value t86197 = f6097(top2_42110, dec_42109, dot3_42106, minus_42107, n3_42105); Jmax(num(t86197), num(f6097(low9_42111, dec_42109, dot3_42106, minus_42107, n3_42105))); })); })));
}
// live 2782
Value w6203(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value clk2_42348 = c.fn->held_()[3]; const Value clamp52_42350 = c.fn->held_()[4]; const Value SOFT7_42365 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_42743 = c[0]; Value S37_42744 = c[1]; Value D9_42745 = c[2]; Value v_42746 = c[3]; 
Value t_42747 = get(v_42746, NM(104), SITE(57040)); Value N8_42748 = TX(5309); Value hub2_42749 = TX(5310);
(void)({ const Value t87734 = listed({({ const Value t87731[] = {t_42747, D9_42745}; call(fuel2_42354, undefined, t87731, uint32_t(2)); }), ({ const Value t87732[] = {t_42747}; call(water5_42353, undefined, t87732, uint32_t(1)); }), ({ const Value t87733[] = {t_42747}; call(oilP2_42351, undefined, t87733, uint32_t(1)); })}); ({ const Value t87735[] = {Value(function(w6204, "", 2, {p_42743, clk2_42348, clamp52_42350, N8_42748, hub2_42749, self}, 2))}; invoke(t87734, NM(12), SITE(57041), t87735, uint32_t(1)); }); });
(void)f6146(p_42743, get(v_42746, NM(881), SITE(57042)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ Value t87738 = get(v_42746, NM(57), SITE(57043)); f6146(p_42743, t87738, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t87736 = v_42746; ({ const Value t87737[] = {TX(5026), TX(5046)}; invoke(t87736, NM(205), SITE(57044), t87737, uint32_t(2)); }); }), undefined, SOFT7_42365); });
for (Walk t87739(listed({listed({Value((-96.0)), ({ const Value t87741[] = {Value(((-132.0) + (264.0 * num(f6151(v_42746, f6147(D9_42745), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87741, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t87742 = p_42743; ({ const Value t87743[] = {S37_42744, get(v_42746, NM(28), SITE(57045))}; invoke(t87742, NM(1370), SITE(57046), t87743, uint32_t(2)); }); })})})); t87739.next();) { const Value t87740 = listOf(t87739.now()); Value X_42754 = element(t87740, 0.0); Value w_42755 = element(t87740, 1.0);
{
(void)({ const Value t87744 = p_42743; ({ const Value t87745[] = {X_42754, Value((-6.0)), w_42755, TX(5047), Value(52.0), Value(3.8), N8_42748, Value(8.0)}; invoke(t87744, NM(527), SITE(57047), t87745, uint32_t(8)); }); });
(void)({ const Value t87746 = p_42743; ({ const Value t87747[] = {X_42754, Value((-6.0)), Value(7.4), hub2_42749}; invoke(t87746, NM(215), SITE(57048), t87747, uint32_t(4)); }); });
(void)({ const Value t87748 = p_42743; ({ const Value t87749[] = {X_42754, Value((-6.0)), Value(7.4), Value(1.0), TX(5311)}; invoke(t87748, NM(313), SITE(57049), t87749, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3581
Value w6271(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_43242 = c[0]; Value S37_43243 = c[1]; Value D9_43244 = c[2]; 
Value W8_43245 = TX(5527); Value st4_43246 = made(SHAPE(1080), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t88956 = p_43242; ({ const Value t88957[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t88958 = p_43242; ({ const Value t88959[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5528), TX(5396), TX(5471)}; invoke(t88958, NM(1044), SITE(57748), t88959, uint32_t(7)); }); }), TX(5400), Value(1.4)}; invoke(t88956, NM(250), SITE(57749), t88957, uint32_t(5)); }); });
(void)({ const Value t88960 = get(p_43242, NM(0), SITE(57750)); ({ const Value t88961[] = {listed({Value(3.0), Value(2.4)})}; invoke(t88960, NM(1106), SITE(57751), t88961, uint32_t(1)); }); });
(void)({ const Value t88962 = TX(5529); set(get(p_43242, NM(0), SITE(57752)), NM(140), t88962, SITE(57753)); t88962; });
(void)({ const double t88963 = 0.8; set(get(p_43242, NM(0), SITE(57754)), NM(144), Value(t88963), SITE(57755)); t88963; });
(void)({ const Value t88964 = get(p_43242, NM(0), SITE(57756)); ({ const Value t88965[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t88964, NM(338), SITE(57757), t88965, uint32_t(4)); }); });
(void)({ const Value t88966 = get(p_43242, NM(0), SITE(57758)); ({ const Value t88967[] = {Value(array())}; invoke(t88966, NM(1106), SITE(57759), t88967, uint32_t(1)); }); });
(void)({ const Value t88968 = p_43242; ({ const Value t88969[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5037), TX(5530), Value(1.0)}; invoke(t88968, NM(212), SITE(57760), t88969, uint32_t(8)); }); });
for (Walk t88970(({ Arr* t88972 = array(3); t88972->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t88972->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t88972, ({ const Value t88973 = get(self, NM(1136), SITE(57761)); ({ const Value t88974[] = {Value(function(w6272, "", 1, {}, 2))}; invoke(t88973, NM(41), SITE(57762), t88974, uint32_t(1)); }); })); Value{t88972}; })); t88970.next();) { const Value t88971 = listOf(t88970.now()); Value x_43248 = element(t88971, 0.0); Value y_43249 = element(t88971, 1.0); Value r_43250 = element(t88971, 2.0);
{
(void)({ const Value t88975 = p_43242; ({ const Value t88976[] = {x_43248, y_43249, r_43250, Value(1.4), TX(5531)}; invoke(t88975, NM(313), SITE(57763), t88976, uint32_t(5)); }); });
(void)({ const Value t88977 = p_43242; ({ const Value t88978[] = {x_43248, y_43249, Value((num(r_43250) - 1.0)), TX(5283)}; invoke(t88977, NM(215), SITE(57764), t88978, uint32_t(4)); }); });
}
}
(void)({ const Value t88979 = p_43242; ({ const Value t88980[] = {S37_43243, Value((num(get(S37_43243, NM(1080), SITE(57765))) - 500.0)), get(S37_43243, NM(1080), SITE(57766)), Value(50.4), Value(4.0), TX(5532)}; invoke(t88979, NM(883), SITE(57767), t88980, uint32_t(6)); }); });
(void)({ const Value t88981 = p_43242; ({ const Value t88982[] = {S37_43243, get(S37_43243, NM(1080), SITE(57768)), get(S37_43243, NM(260), SITE(57769)), Value(50.4), Value(4.0), TX(5461)}; invoke(t88981, NM(883), SITE(57770), t88982, uint32_t(6)); }); });
(void)({ const Value t88983 = p_43242; ({ const Value t88984[] = {S37_43243, Value(53.0), made(SHAPE(1132), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_43245, W8_43245, TX(5523)}), Value(5.0), TX(5303)})}; invoke(t88983, NM(2522), SITE(57771), t88984, uint32_t(3)); }); });
(void)({ const Value t88985 = p_43242; ({ const Value t88986[] = {S37_43243, Value(36.0), Value(8.8), W8_43245, made(SHAPE(1106), {st4_43246, TX(5303)})}; invoke(t88985, NM(2523), SITE(57772), t88986, uint32_t(5)); }); });
(void)({ const Value t88987 = p_43242; ({ const Value t88988[] = {add(add(TX(5044), get(S37_43243, NM(2524), SITE(57773))), TX(5533)), Value(57.0), Value(32.0), Value(6.0), TX(5460), made(SHAPE(1109), {Value(40.0)})}; invoke(t88987, NM(570), SITE(57774), t88988, uint32_t(6)); }); });
(void)({ const Value t88989[] = {p_43242, Value((-57.0)), Value(14.0), Value(53.0), Value(f6147(D9_43244)), made(SHAPE(1131), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_43246, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_42376, undefined, t88989, uint32_t(6)); });
(void)({ const Value t88990 = p_43242; ({ const Value t88991[] = {get(U2_42359, NM(97), SITE(57775)), Value((-57.0)), Value(32.0), Value(6.4), TX(5460)}; invoke(t88990, NM(570), SITE(57776), t88991, uint32_t(5)); }); });
for (Walk t88992(({ const Value t88995 = get(self, NM(1136), SITE(57777)); invoke(t88995, NM(3), SITE(57778), nullptr, uint32_t(0)); })); t88992.next();) { const Value t88993 = listOf(t88992.now()); Value i_43251 = element(t88993, 0.0); const Value t88994 = listOf(element(t88993, 1.0)); Value X_43252 = element(t88994, 0.0); Value y_43253 = element(t88994, 1.0); Value n3_43254 = element(t88994, 2.0); Value a2_43255 = element(t88994, 3.0); Value b_43256 = element(t88994, 4.0); Value r_43257 = element(t88994, 5.0);
{
double f3_43258 = (num(r_43257) / 26.0);
{ double k_43259 = 0.0;
for (; (k_43259 <= 8.0); (k_43259 = (k_43259 + 1.0))) {
{
Value w_43260 = ({ const Value t88997[] = {Value(((-120.0) + (30.0 * k_43259)))}; call(clk2_42348, undefined, t88997, uint32_t(1)); }); double c2_43261 = std::cos(num(w_43260)); double s2_43262 = std::sin(num(w_43260)); bool q2_43263 = (Jmod(k_43259, 4.0) == 0.0);
(void)({ const Value t88998 = p_43242; ({ const Value t88999[] = {(((equal(i_43251, Value(1.0)) || equal(i_43251, Value(3.0))) ? (k_43259 == 8.0) : (k_43259 == 0.0)) ? TX(5464) : W8_43245), Value((q2_43263 ? 1.9 : 1.0)), add(X_43252, Value((c2_43261 * num(r_43257)))), add(y_43253, Value((s2_43262 * num(r_43257)))), add(X_43252, Value(((c2_43261 * (q2_43263 ? 20.0 : 22.6)) * f3_43258))), add(y_43253, Value(((s2_43262 * (q2_43263 ? 20.0 : 22.6)) * f3_43258)))}; invoke(t88998, NM(204), SITE(57779), t88999, uint32_t(6)); }); });
}
} }
if (equal(a2_43255, TX(1878))) {
{
(void)({ const Value t89000 = p_43242; ({ const Value t89001[] = {a2_43255, Value((num(X_43252) - 13.6)), add(y_43253, Value(11.0)), Value(7.0), W8_43245, made(SHAPE(102), {Value(5.0)})}; invoke(t89000, NM(570), SITE(57780), t89001, uint32_t(6)); }); });
(void)({ const Value t89002 = p_43242; ({ const Value t89003[] = {b_43256, add(X_43252, Value(13.6)), add(y_43253, Value(11.0)), Value(7.0), W8_43245, made(SHAPE(102), {Value(5.0)})}; invoke(t89002, NM(570), SITE(57781), t89003, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t89004 = p_43242; ({ const Value t89005[] = {a2_43255, Value((num(X_43252) - (13.6 * f3_43258))), add(y_43253, Value((14.0 * f3_43258))), Value(6.0), W8_43245, made(SHAPE(1124), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_43258))})}; invoke(t89004, NM(2521), SITE(57782), t89005, uint32_t(6)); }); });
(void)({ const Value t89006 = p_43242; ({ const Value t89007[] = {b_43256, add(X_43252, Value((13.6 * f3_43258))), add(y_43253, Value((14.0 * f3_43258))), Value(6.0), W8_43245, made(SHAPE(1124), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_43258))})}; invoke(t89006, NM(2521), SITE(57783), t89007, uint32_t(6)); }); });
}
}
(void)({ const Value t89008 = p_43242; ({ const Value t89009[] = {({ const Value t89010 = n3_43254; truthy(t89010) ? t89010 : TX(3693); }), X_43252, add(y_43253, Value((21.5 * f3_43258))), Value(5.0), TX(5460), made(SHAPE(1123), {Value(22.0), Value(4.0)})}; invoke(t89008, NM(570), SITE(57784), t89009, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3640
Value w6276(const Call& c) { (void)c;      
return Value(9000.0);
}
// zone 5149
Value w6369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_43916 = c[0]; Value f3_43917 = c[1]; Value t_43918 = c[2]; Value r_43919 = c[3]; Value w_43920 = c[4]; Value c2_43921 = c[5]; 
(void)({ const Value t90304 = self; ({ const Value t90305[] = {get(S37_43916, NM(0), SITE(58561)), get(S37_43916, NM(33), SITE(58562)), r_43919, w_43920, c2_43921, ({ const Value t90306 = self; ({ const Value t90307[] = {S37_43916, f3_43917}; invoke(t90306, NM(1370), SITE(58563), t90307, uint32_t(2)); }); }), ({ const Value t90308 = self; ({ const Value t90309[] = {S37_43916, t_43918}; invoke(t90308, NM(1370), SITE(58564), t90309, uint32_t(2)); }); })}; invoke(t90304, NM(313), SITE(58565), t90305, uint32_t(7)); }); });
return undefined;
}
// back 6897
Value w6532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44725 = c[0]; Value S37_44726 = c[1]; Value D9_44727 = c[2]; 
(void)({ const Value t92909 = p_44725; ({ const Value t92910[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t92911 = p_44725; ({ const Value t92912[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t92911, NM(1029), SITE(60228), t92912, uint32_t(3)); }); })}; invoke(t92909, NM(212), SITE(60229), t92910, uint32_t(6)); }); });
(void)({ const Value t92913 = p_44725; ({ const Value t92914[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5209)}; invoke(t92913, NM(212), SITE(60230), t92914, uint32_t(6)); }); });
(void)({ const Value t92915 = p_44725; ({ const Value t92916[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6128), TX(6129), Value(9.0)}; invoke(t92915, NM(596), SITE(60231), t92916, uint32_t(8)); }); });
(void)({ const Value t92917 = p_44725; ({ const Value t92918[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6130), TX(6131), Value(1.2)}; invoke(t92917, NM(212), SITE(60232), t92918, uint32_t(8)); }); });
(void)({ const Value t92919[] = {Value(38.0), Value(function(w6533, "", 2, {p_44725, S37_44726, self}, 2))}; call(G.rowOf_201, undefined, t92919, uint32_t(2)); });
double n3_44728 = ({ Value t92920 = get(S37_44726, NM(260), SITE(60233)); (num(t92920) / num(get(S37_44726, NM(2542), SITE(60234)))); }); Value e_44729 = ({ const Value t92921 = p_44725; ({ const Value t92922[] = {S37_44726, Value((280.0 / n3_44728)), Value(8.0), Value(0.85)}; invoke(t92921, NM(276), SITE(60235), t92922, uint32_t(4)); }); });
{ Value i_44732 = Value(0.0);
for (; less(i_44732, Value(n3_44728), 2); (void)(i_44732 = add(i_44732, e_44729))) {
(void)({ const Value t92924 = p_44725; ({ const Value t92925[] = {Value(toStr(Value(({ double t92927 = ({ Value t92926 = i_44732; (num(t92926) * num(get(S37_44726, NM(2542), SITE(60236)))); }); (t92927 / num(get(S37_44726, NM(2524), SITE(60237)))); })))), ({ const Value t92928[] = {({ const Value t92929 = self; ({ const Value t92930[] = {Value((num(i_44732) / n3_44728))}; invoke(t92929, NM(90), SITE(60238), t92930, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_170, undefined, t92928, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t92932 = ({ Value t92931 = i_44732; (num(t92931) * num(get(S37_44726, NM(2542), SITE(60239)))); }); less(Value(t92932), get(S37_44726, NM(1080), SITE(60240)), 3); }) ? TX(6120) : TX(6132)), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t92924, NM(60), SITE(60241), t92925, uint32_t(6)); }); });
} }
(void)({ const Value t92933 = p_44725; ({ const Value t92934[] = {TX(6133), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t92933, NM(204), SITE(60242), t92934, uint32_t(6)); }); });
(void)({ const Value t92935 = p_44725; ({ const Value t92936[] = {TX(6133), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t92935, NM(204), SITE(60243), t92936, uint32_t(6)); }); });
{ double i_44733 = 0.0;
for (; (i_44733 < 7.0); (i_44733 = (i_44733 + 1.0))) {
(void)({ const Value t92938 = p_44725; ({ const Value t92939[] = {Value(((-138.0) + (i_44733 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t92940 = p_44725; ({ const Value t92941[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6134), TX(5837)}; invoke(t92940, NM(1044), SITE(60244), t92941, uint32_t(6)); }); }), TX(5444)}; invoke(t92938, NM(212), SITE(60245), t92939, uint32_t(7)); }); });
} }
return undefined;
}
// kids 8579
Value w6621(const Call& c) { (void)c;     Value K_45140 = c[0]; Value i_45141 = c[1]; Value o_45142 = c[2]; 
return ({ Obj* t93803 = object(3); copyInto(t93803, ({ const Value t93804 = K_45140; ({ const Value t93805[] = {i_45141}; invoke(t93804, NM(330), SITE(60977), t93805, uint32_t(1)); }); })); t93803->put(NM(117), Value(0.7)); copyInto(t93803, o_45142); Value{t93803}; });
}
// bezierCurveTo 8868
Value w6633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_45185 = c[0]; Value b_45186 = c[1]; Value d_45187 = c[2]; Value e_45188 = c[3]; Value x_45189 = c[4]; Value y_45190 = c[5]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = true);
(void)(G.ax_305 = x_45189);
(void)(G.ay_306 = y_45190);
(void)({ const Value t93883[] = {Value((num(add(a2_45185, d_45187)) / 2.0)), Value((num(add(b_45186, e_45188)) / 2.0))}; call(G.see_301, undefined, t93883, uint32_t(2)); });
(void)({ const Value t93884[] = {x_45189, y_45190}; call(G.see_301, undefined, t93884, uint32_t(2)); });
(void)({ const Value t93885 = get(G.P_288, NM(340), SITE(61026)); ({ const Value t93886[] = {self, a2_45185, b_45186, d_45187, e_45188, x_45189, y_45190}; invoke(t93885, NM(280), SITE(61027), t93886, uint32_t(7)); }); });
return undefined;
}
// westerlight 9801
Value w6703(const Call& c) { Globals& G = *now_; (void)c;     Value K_45566 = c[0]; Value i_45567 = c[1]; Value T4_45568 = c[2]; 
const Value t94797 = K_45566; needObject(t94797); Value c2_45569 = get(t94797, NM(110), SITE(61707)); Value L3_45570 = get(t94797, NM(154), SITE(61708)); Value m3_45571 = get(T4_45568, NM(200), SITE(61709)); Value y_45572 = ({ const Value t94798 = K_45566; ({ const Value t94799[] = {Value(5.5), get(i_45567, NM(88), SITE(61710))}; invoke(t94798, NM(269), SITE(61711), t94799, uint32_t(2)); }); }); Value P14_45573 = ({ const Value t94800[] = {K_45566, get(T4_45568, NM(90), SITE(61712)), y_45572, m3_45571, get(T4_45568, NM(204), SITE(61713))}; call(G.pen_347, undefined, t94800, uint32_t(5)); });
(void)({ const double t94801 = 0.8; set(get(K_45566, NM(110), SITE(61714)), NM(144), Value(t94801), SITE(61715)); t94801; });
(void)({ const Value t94802 = P14_45573; ({ const Value t94803[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_45568, NM(1270), SITE(61716))}; invoke(t94802, NM(211), SITE(61717), t94803, uint32_t(2)); }); });
for (Walk t94804(listed({Value((-29.0)), Value(17.0)})); t94804.next();) { Value a2_45576 = t94804.now();
{
(void)({ const Value t94805 = P14_45573; ({ const Value t94806[] = {a2_45576, Value(0.0), Value(12.0), Value(4.0), ({ const Value t94807 = T4_45568; ({ const Value t94808[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t94807, NM(206), SITE(61718), t94808, uint32_t(1)); }); })}; invoke(t94805, NM(212), SITE(61719), t94806, uint32_t(5)); }); });
(void)({ const Value t94809 = P14_45573; ({ const Value t94810[] = {listed({listed({Value((num(a2_45576) - 0.6)), Value(4.0)}), listed({add(a2_45576, Value(2.6)), Value(8.4)}), listed({add(a2_45576, Value(9.4)), Value(8.4)}), listed({add(a2_45576, Value(12.6)), Value(4.0)})}), ({ const Value t94811 = T4_45568; ({ const Value t94812[] = {(less(get(K_45566, NM(307), SITE(61720)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t94811, NM(206), SITE(61721), t94812, uint32_t(1)); }); })}; invoke(t94809, NM(211), SITE(61722), t94810, uint32_t(2)); }); });
}
}
double H6_45574 = 34.0;
{ double e_45578 = 0.0;
for (; (e_45578 < 7.0); (e_45578 = (e_45578 + 1.0))) {
{
double b_45579 = ((e_45578 * H6_45574) / 7.0); double q2_45580 = (((e_45578 + 1.0) * H6_45574) / 7.0);
(void)({ const Value t94814 = P14_45573; ({ const Value t94815[] = {listed({listed({Value((-num(f6704(b_45579, H6_45574)))), Value(b_45579)}), listed({Value((-num(f6704(q2_45580, H6_45574)))), Value(q2_45580)}), listed({f6704(q2_45580, H6_45574), Value(q2_45580)}), listed({f6704(b_45579, H6_45574), Value(b_45579)})}), ({ const Value t94816 = T4_45568; ({ const Value t94817[] = {(truthy(double(i32(e_45578) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t94816, NM(206), SITE(61723), t94817, uint32_t(1)); }); }), Value(false)}; invoke(t94814, NM(211), SITE(61724), t94815, uint32_t(3)); }); });
}
} }
(void)({ const Value t94818 = P14_45573; ({ const Value t94819[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_45574)}), listed({Value(2.5), Value(H6_45574)}), listed({Value(4.2), Value(0.0)})})}), get(T4_45568, NM(204), SITE(61725)), Value(0.8)}; invoke(t94818, NM(213), SITE(61726), t94819, uint32_t(3)); }); });
(void)({ const Value t94820 = P14_45573; ({ const Value t94821[] = {Value((-3.4)), Value(H6_45574), Value(6.8), Value(0.8), ({ const Value t94822 = T4_45568; ({ const Value t94823[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t94822, NM(206), SITE(61727), t94823, uint32_t(1)); }); })}; invoke(t94820, NM(212), SITE(61728), t94821, uint32_t(5)); }); });
(void)({ const Value t94824 = P14_45573; ({ const Value t94825[] = {Value((-1.8)), Value((H6_45574 + 0.8)), Value(3.6), Value(3.2), ({ const Value t94826 = K_45566; ({ const Value t94827[] = {({ const Value t94828 = K_45566; ({ const Value t94829[] = {({ const Value t94830 = L3_45570; ({ const Value t94831[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t94830, NM(237), SITE(61729), t94831, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t94832 = L3_45570; ({ const Value t94833[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t94832, NM(81), SITE(61730), t94833, uint32_t(4)); }); })}; invoke(t94828, NM(199), SITE(61731), t94829, uint32_t(3)); }); })}; invoke(t94826, NM(198), SITE(61732), t94827, uint32_t(1)); }); })}; invoke(t94824, NM(212), SITE(61733), t94825, uint32_t(5)); }); });
(void)({ const Value t94834 = P14_45573; ({ const Value t94835[] = {listed({listed({Value((-2.1)), Value((H6_45574 + 4.0))}), listed({Value(0.0), Value((H6_45574 + 6.4))}), listed({Value(2.1), Value((H6_45574 + 4.0))})}), ({ const Value t94836 = T4_45568; ({ const Value t94837[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t94836, NM(206), SITE(61734), t94837, uint32_t(1)); }); })}; invoke(t94834, NM(211), SITE(61735), t94835, uint32_t(2)); }); });
if (less(get(L3_45570, NM(189), SITE(61736)), Value(0.01), 1)) {
{
double t_45581 = Jmod(num(get(K_45566, NM(105), SITE(61737))), 3.0); double on13_45582 = ((t_45581 < 1.0) ? 1.0 : 0.12); Value yy_45583 = ({ const Value t94838 = P14_45573; ({ const Value t94839[] = {Value((H6_45574 + 2.4))}; invoke(t94838, NM(207), SITE(61738), t94839, uint32_t(1)); }); }); Value g_45584 = ({ const Value t94840 = c2_45569; ({ const Value t94841[] = {get(T4_45568, NM(90), SITE(61739)), yy_45583, Value(0.0), get(T4_45568, NM(90), SITE(61740)), yy_45583, Value(30.0)}; invoke(t94840, NM(244), SITE(61741), t94841, uint32_t(6)); }); });
(void)({ const Value t94842 = g_45584; ({ const Value t94843[] = {Value(0.0), ({ const Value t94844 = K_45566; ({ const Value t94845[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t94846 = L3_45570; ({ const Value t94847[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t94846, NM(81), SITE(61742), t94847, uint32_t(4)); }); }))) * on13_45582))}; invoke(t94844, NM(198), SITE(61743), t94845, uint32_t(2)); }); })}; invoke(t94842, NM(234), SITE(61744), t94843, uint32_t(2)); }); });
(void)({ const Value t94848 = g_45584; ({ const Value t94849[] = {Value(1.0), ({ const Value t94850 = K_45566; ({ const Value t94851[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t94850, NM(198), SITE(61745), t94851, uint32_t(2)); }); })}; invoke(t94848, NM(234), SITE(61746), t94849, uint32_t(2)); }); });
(void)({ const Value t94852 = g_45584; set(c2_45569, NM(49), t94852, SITE(61747)); t94852; });
(void)({ const Value t94853 = c2_45569; ({ const Value t94854[] = {Value((num(get(T4_45568, NM(90), SITE(61748))) - 30.0)), Value((num(yy_45583) - 30.0)), Value(60.0), Value(60.0)}; invoke(t94853, NM(243), SITE(61749), t94854, uint32_t(4)); }); });
}
}
return undefined;
}
// function 9845
Value w6712(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_45614 = c.fn->held_()[0]; const double up6_45607 = num(c.fn->held_()[1]);  Value q2_45616 = c[0]; Value e_45617 = c[1]; 
return ({ const Value t94887[] = {element(n3_45614, e_45617), q2_45616, Value(up6_45607)}; call(G.mix_26, undefined, t94887, uint32_t(3)); });
}
// lo 9877
Value f6723(double X_45681, Value PY_45643, Value land_45641, Value n3_45629, Value f3_45649, double dx2_45674, double z2_45669) { 
return ({ const Value t95083[] = {({ Value t95087 = get(({ Value t95084 = get(land_45641, NM(586), SITE(61915)); element(t95084, add(n3_45629, Value(1.0))); }), NM(167), SITE(61916)); element(t95087, ({ const Value t95085 = land_45641; ({ const Value t95086[] = {add(n3_45629, Value(1.0)), f3_45649, Value(Jround((X_45681 / dx2_45674)))}; invoke(t95085, NM(1364), SITE(61917), t95086, uint32_t(3)); }); })); }), Value(z2_45669)}; call(PY_45643, undefined, t95083, uint32_t(2)); });
}
// dykesheep 10136
Value w6736(const Call& c) { (void)c;     Value K_45761 = c[0]; Value q2_45762 = c[1]; Value T4_45763 = c[2]; 
(void)({ const Value t95173 = K_45761; ({ const Value t95174[] = {q2_45762, TX(1226), made(SHAPE(1192), {Value((9.0 + double(i32((num(({ const Value t95175 = T4_45763; ({ const Value t95176[] = {Value(1.0)}; invoke(t95175, NM(108), SITE(61991), t95176, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6214), TX(6214)}), listed({TX(6215), TX(6215)}), listed({TX(6215), TX(6216)})})})}; invoke(t95173, NM(1430), SITE(61992), t95174, uint32_t(3)); }); });
return undefined;
}
// clock 10156
Value w6740(const Call& c) { (void)c;     Value P14_45784 = c[0]; Value a2_45785 = c[1]; Value b_45786 = c[2]; Value r_45787 = c[3]; 
(void)({ const Value t95188 = P14_45784; ({ const Value t95189[] = {a2_45785, b_45786, r_45787, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t95188, NM(215), SITE(61998), t95189, uint32_t(4)); }); });
(void)({ const Value t95190 = P14_45784; ({ const Value t95191[] = {listed({listed({listed({a2_45785, b_45786}), listed({a2_45785, add(b_45786, Value((num(r_45787) * 0.7)))})}), listed({listed({a2_45785, b_45786}), listed({add(a2_45785, Value((num(r_45787) * 0.5))), add(b_45786, Value((num(r_45787) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t95190, NM(213), SITE(61999), t95191, uint32_t(3)); }); });
return undefined;
}
// dom 10760
Value w6804(const Call& c) { (void)c;     Value K_46067 = c[0]; Value i_46068 = c[1]; Value T4_46069 = c[2]; 
(void)({ Value t95973 = ({ Obj* t95971 = object(2); copyInto(t95971, T4_46069); t95971->put(NM(90), Value(({ Value t95972 = get(T4_46069, NM(90), SITE(62442)); (num(t95972) - (60.0 * num(get(T4_46069, NM(200), SITE(62443))))); }))); Value{t95971}; }); f186(K_46067, t95973, get(i_46068, NM(86), SITE(62444))); });
Value P14_46070 = f92(K_46067, T4_46069, undefined);
(void)({ const Value t95974 = P14_46070; ({ const Value t95975[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t95974, NM(212), SITE(62445), t95975, uint32_t(5)); }); });
{ double e_46071 = 0.0;
for (; (e_46071 < 14.0); (e_46071 = (e_46071 + 1.0))) {
{
double u_46072 = ({ double t95977 = (num(get(K_46067, NM(105), SITE(62446))) * 0.06); (t95977 + (e_46071 * 1.9)); }); bool w_46073 = (Jmod(e_46071, 3.0) == 0.0);
(void)({ const Value t95978 = K_46067; ({ const Value t95979[] = {Value((({ double t95980 = (num(get(i_46068, NM(64), SITE(62447))) - 40.0); (t95980 + (e_46071 * 6.4)); }) + (w_46073 ? (3.0 * std::sin(u_46072)) : 0.0))), Value((num(get(i_46068, NM(88), SITE(62448))) - 3.0)), ({ Obj* t95981 = object(4); copyInto(t95981, ({ const Value t95982 = K_46067; ({ const Value t95983[] = {Value(double(i32(num(({ Value t95984 = get(i_46068, NM(86), SITE(62449)); add(t95984, Value(e_46071)); }))) & i32(4095.0)))}; invoke(t95982, NM(330), SITE(62450), t95983, uint32_t(1)); }); })); t95981->put(NM(96), Value(((std::cos(u_46072) > 0.0) ? 1.0 : (-1.0)))); t95981->put(NM(93), (w_46073 ? Value(((3.0 * std::sin(u_46072)) / 0.23)) : ({ 0.0; undefined; }))); t95981->put(NM(10), ((Jmod(e_46071, 4.0) == 1.0) ? TX(615) : ({ 0.0; undefined; }))); Value{t95981}; })}; invoke(t95978, NM(107), SITE(62451), t95979, uint32_t(3)); }); });
}
} }
return undefined;
}
// P14 11628
Value f6862(double t_46505, Value z_46499, double z2_46501, Value i_46494, double up6_46500, Value K_46493, double w_46502) { Globals& G = *now_; 
Value Z6_46506 = ({ const Value t97116[] = {z_46499, Value(z2_46501), Value(t_46505)}; call(G.mix_26, undefined, t97116, uint32_t(3)); }); Value X_46507 = ({ Value t97117 = add(get(i_46494, NM(64), SITE(63218)), Value(((up6_46500 * 150.0) * t_46505))); add(t97117, Value(((26.0 * std::sin(num(add(Value((t_46505 * 7.0)), get(i_46494, NM(86), SITE(63219)))))) * t_46505))); });
return listed({({ const Value t97118 = K_46493; ({ const Value t97119[] = {X_46507, Z6_46506}; invoke(t97118, NM(268), SITE(63220), t97119, uint32_t(2)); }); }), ({ const Value t97120 = K_46493; ({ const Value t97121[] = {add(({ const Value t97122 = get(K_46493, NM(63), SITE(63221)); ({ const Value t97123[] = {X_46507, Z6_46506}; invoke(t97122, NM(6), SITE(63222), t97123, uint32_t(2)); }); }), Value(1.0)), Z6_46506}; invoke(t97120, NM(269), SITE(63223), t97121, uint32_t(2)); }); }), Value((({ double t97124 = (w_46502 * num(get(K_46493, NM(166), SITE(63224)))); (t97124 / num(add(Z6_46506, get(K_46493, NM(257), SITE(63225))))); }) * (0.7 + (0.3 * std::cos((t_46505 * 5.0))))))});
}
// top2 11684
double f6870(Value a2_46562, double h4_46547, Value i_46538) { Globals& G = *now_; 
return ((h4_46547 + (7.0 * num(({ const Value t97305[] = {get(i_46538, NM(86), SITE(63345)), Value(3.0), Value((num(a2_46562) * 5.0))}; call(G.noise_30, undefined, t97305, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_46562)), 1.9)));
}
// function 13543
Value w6967(const Call& c) { (void)c;     Value e_47344 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_47344)}), listed({Value(12.8), add(Value(12.8), e_47344)})});
}
// species 15602
Value w7122(const Call& c) { (void)c;     Value r_48274 = c[0]; 
return (less(r_48274, Value(0.5), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : (less(r_48274, Value(0.62), 0) ? listed({TX(1756), Value(13.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// one2 15656
Value w7126(const Call& c) { (void)c;     Value K_48278 = c[0]; Value q2_48279 = c[1]; Value d_48280 = c[2]; Value o_48281 = c[3]; Value t102194 = c[4]; if (t102194.undef()) t102194 = Value(0.0); Value i_48282 = t102194; 
return ({ const Value t102195 = K_48278; ({ const Value t102196[] = {add(get(q2_48279, NM(64), SITE(66581)), d_48280), get(q2_48279, NM(88), SITE(66582)), ({ Obj* t102197 = object(2); copyInto(t102197, ({ const Value t102198 = K_48278; ({ const Value t102199[] = {add(Value((num(get(q2_48279, NM(92), SITE(66583))) * 3.0)), i_48282)}; invoke(t102198, NM(330), SITE(66584), t102199, uint32_t(1)); }); })); copyInto(t102197, o_48281); Value{t102197}; })}; invoke(t102195, NM(107), SITE(66585), t102196, uint32_t(3)); }); });
}
// fishvan 15783
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value K_48378 = c[0]; Value q2_48379 = c[1]; Value T4_48380 = c[2]; 
Value P14_48381 = f92(K_48378, T4_48380, undefined);
(void)({ const Value t102406 = T4_48380; ({ const Value t102407[] = {get(T4_48380, NM(0), SITE(66705)), get(T4_48380, NM(33), SITE(66706)), Value(3.0)}; invoke(t102406, NM(289), SITE(66707), t102407, uint32_t(3)); }); });
(void)({ const Value t102408 = P14_48381; ({ const Value t102409[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t102408, NM(211), SITE(66708), t102409, uint32_t(2)); }); });
for (Walk t102410(listed({Value((-2.0)), Value(1.9)})); t102410.next();) { Value a2_48382 = t102410.now();
(void)({ const Value t102411 = P14_48381; ({ const Value t102412[] = {a2_48382, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t102411, NM(215), SITE(66709), t102412, uint32_t(4)); }); });
}
(void)({ const Value t102413 = P14_48381; ({ const Value t102414[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t102415 = K_48378; ({ const Value t102416[] = {({ const Value t102417 = K_48378; ({ const Value t102418[] = {({ const Value t102419 = get(K_48378, NM(154), SITE(66710)); ({ const Value t102420[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t102419, NM(237), SITE(66711), t102420, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t102421 = get(K_48378, NM(154), SITE(66712)); ({ const Value t102422[] = {({ const Value t102423 = T4_48380; ({ const Value t102424[] = {Value(2.0)}; invoke(t102423, NM(108), SITE(66713), t102424, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t102421, NM(81), SITE(66714), t102422, uint32_t(4)); }); }))))}; invoke(t102417, NM(199), SITE(66715), t102418, uint32_t(3)); }); })}; invoke(t102415, NM(198), SITE(66716), t102416, uint32_t(1)); }); })}; invoke(t102413, NM(212), SITE(66717), t102414, uint32_t(5)); }); });
(void)({ const Value t102425[] = {P14_48381, K_48378, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_48379, NM(92), SITE(66718))}; call(G.inside2_530, undefined, t102425, uint32_t(7)); });
(void)({ const Value t102426[] = {P14_48381, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_526, undefined, t102426, uint32_t(9)); });
(void)({ const Value t102427 = P14_48381; ({ const Value t102428[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t102427, NM(212), SITE(66719), t102428, uint32_t(5)); }); });
(void)({ const Value t102429 = P14_48381; ({ const Value t102430[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t102429, NM(212), SITE(66720), t102430, uint32_t(5)); }); });
(void)({ const Value t102431 = P14_48381; ({ const Value t102432[] = {TX(6335), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t102431, NM(60), SITE(66721), t102432, uint32_t(5)); }); });
if ((less(get(get(K_48378, NM(154), SITE(66722)), NM(328), SITE(66723)), Value((-8.0)), 1) && less(get(get(K_48378, NM(102), SITE(66724)), NM(83), SITE(66725)), Value(0.4), 0))) {
{ double e_48383 = 0.0;
for (; (e_48383 < 4.0); (e_48383 = (e_48383 + 1.0))) {
(void)({ const Value t102434[] = {K_48378, q2_48379, Value(((-2.0) + (e_48383 * 1.2))), made(SHAPE(181), {Value((truthy(double(i32(e_48383) & i32(1.0))) ? 1.0 : (-1.0))), ((e_48383 > 1.0) ? TX(614) : ({ 0.0; undefined; }))}), Value(e_48383)}; call(G.one2_524, undefined, t102434, uint32_t(5)); });
} }
}
return undefined;
}
// heather 16447
Value w7197(const Call& c) { (void)c;     Value i_48753 = c[0]; 
return Value(function(w7198, "", 1, {i_48753}, 2));
}
// function 16496
Value w7207(const Call& c) { (void)c;   const Value h4_48794 = c.fn->held_()[0];  Value s2_48795 = c[0]; 
Value m3_48796 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_48797 = (4.0 + double(i32((num(({ const Value t103595[] = {s2_48795, Value(1.0)}; call(h4_48794, undefined, t103595, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_48798 = 0.0;
for (; (i_48798 < n3_48797); (i_48798 = (i_48798 + 1.0))) {
{
double y_48799 = (0.56 + ((0.38 * i_48798) / (n3_48797 - 1.0))); double w_48800 = ({ double t103598 = (0.25 - ((0.15 * i_48798) / n3_48797)); (t103598 * (0.75 + (0.5 * num(({ const Value t103597[] = {s2_48795, Value(i_48798), Value(2.0)}; call(h4_48794, undefined, t103597, uint32_t(3)); }))))); }); double x_48801 = ({ double t103600 = ((num(({ const Value t103599[] = {s2_48795, Value(i_48798), Value(3.0)}; call(h4_48794, undefined, t103599, uint32_t(3)); })) - 0.5) * 0.2); (t103600 * (1.0 - (i_48798 / n3_48797))); }); Value l_48802 = Value(array());
{ double e_48803 = 0.0;
for (; (e_48803 < 14.0); (e_48803 = (e_48803 + 1.0))) {
{
double a2_48804 = (((e_48803 / 14.0) * M_PI) * 2.0); double r_48805 = (0.82 + (0.3 * num(({ const Value t103602[] = {s2_48795, Value(({ double t103603 = (i_48798 * 20.0); (t103603 + e_48803); }))}; call(h4_48794, undefined, t103602, uint32_t(2)); }))));
(void)({ const Value t103604 = l_48802; ({ const Value t103605[] = {listed({Value((x_48801 + ((std::cos(a2_48804) * w_48800) * r_48805))), Value((y_48799 + (((std::sin(a2_48804) * 0.09) * r_48805) * ((std::sin(a2_48804) < 0.0) ? 0.55 : 1.0))))})}; invoke(t103604, NM(5), SITE(67429), t103605, uint32_t(1)); }); });
}
} }
(void)({ const Value t103606 = m3_48796; ({ const Value t103607[] = {l_48802}; invoke(t103606, NM(5), SITE(67430), t103607, uint32_t(1)); }); });
}
} }
return ({ const Value t103608 = global(NM(2), SITE(67431)); ({ const Value t103609[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {m3_48796})}; invoke(t103608, NM(406), SITE(67432), t103609, uint32_t(2)); }); });
}
// hole 17564
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value q2_48842 = c[0]; 
Value h4_48843 = ({ const Value t103629 = G.holes_558; ({ const Value t103630[] = {q2_48842}; invoke(t103629, NM(159), SITE(67448), t103630, uint32_t(1)); }); });
if (!truthy(h4_48843)) {
{
(void)(h4_48843 = construct(global(NM(348), SITE(67449)), nullptr, uint32_t(0)));
(void)({ const Value t103631 = h4_48843; ({ const Value t103632[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t103631, NM(235), SITE(67450), t103632, uint32_t(4)); }); });
(void)({ const Value t103633 = h4_48843; ({ const Value t103634[] = {q2_48842}; invoke(t103633, NM(2578), SITE(67451), t103634, uint32_t(1)); }); });
(void)({ const Value t103635 = G.holes_558; ({ const Value t103636[] = {q2_48842, h4_48843}; invoke(t103635, NM(162), SITE(67452), t103636, uint32_t(2)); }); });
}
}
return h4_48843;
}
// limb 17845
Value w7237(const Call& c) { Globals& G = *now_; (void)c;     Value a2_48863 = c[0]; Value b_48864 = c[1]; Value p_48865 = c[2]; Value q2_48866 = c[3]; Value s2_48867 = c[4]; 
double dx_48868 = ({ Value t103652 = element(b_48864, 0.0); (num(t103652) - num(element(a2_48863, 0.0))); }); double dy_48869 = ({ Value t103653 = element(b_48864, 1.0); (num(t103653) - num(element(a2_48863, 1.0))); }); Value d_48870 = ({ const Value t103654[] = {({ const Value t103656 = ({ const Value t103655[] = {Value(dx_48868), Value(dy_48869)}; call(G.hypot_564, undefined, t103655, uint32_t(2)); }); truthy(t103656) ? t103656 : Value(0.000001); }), Value((num(add(p_48865, q2_48866)) * 0.999))}; call(G.min_562, undefined, t103654, uint32_t(2)); }); Value D9_48871 = ({ const Value t103658 = ({ const Value t103657[] = {Value(dx_48868), Value(dy_48869)}; call(G.hypot_564, undefined, t103657, uint32_t(2)); }); truthy(t103658) ? t103658 : Value(0.000001); }); double u_48872 = ({ double t103661 = ({ double t103660 = ({ double t103659 = (num(p_48865) * num(p_48865)); (t103659 - (num(q2_48866) * num(q2_48866))); }); (t103660 + (num(d_48870) * num(d_48870))); }); (t103661 / (2.0 * num(d_48870))); }); Value v_48873 = ({ const Value t103662[] = {({ const Value t103663[] = {Value(0.0), Value(((num(p_48865) * num(p_48865)) - (u_48872 * u_48872)))}; call(G.max_563, undefined, t103663, uint32_t(2)); })}; call(G.sqrt_565, undefined, t103662, uint32_t(1)); });
return listed({a2_48863, listed({Value(({ Value t103665 = ({ Value t103664 = element(a2_48863, 0.0); add(t103664, Value(((dx_48868 / num(D9_48871)) * u_48872))); }); (num(t103665) - (((dy_48869 / num(D9_48871)) * num(v_48873)) * num(s2_48867))); })), ({ Value t103667 = ({ Value t103666 = element(a2_48863, 1.0); add(t103666, Value(((dy_48869 / num(D9_48871)) * u_48872))); }); add(t103667, Value((((dx_48868 / num(D9_48871)) * num(v_48873)) * num(s2_48867)))); })}), listed({({ Value t103668 = element(a2_48863, 0.0); add(t103668, Value(((dx_48868 / num(D9_48871)) * num(d_48870)))); }), ({ Value t103669 = element(a2_48863, 1.0); add(t103669, Value(((dy_48869 / num(D9_48871)) * num(d_48870)))); })})});
}
// yard 18701
Value w7279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48974 = c[0]; Value z_48975 = c[1]; 
(void)({ const Value t103905 = g_48974; Value t103904 = get(t103905, NM(1), SITE(67616)); if (t103904.none()) { t103904 = get(g_48974, NM(86), SITE(67618)); set(t103905, NM(1), t103904, SITE(67617)); } t103904; });
return ({ const Value t103906 = self; ({ const Value t103907[] = {made(SHAPE(1270), {get(g_48974, NM(117), SITE(67619)), get(g_48974, NM(11), SITE(67620)), get(g_48974, NM(1), SITE(67621)), get(g_48974, NM(64), SITE(67622)), Value(0.0), Value(1.0), z_48975}), ({ const Value t103908 = self; ({ const Value t103909[] = {({ const Value t103910[] = {get(get(self, NM(1136), SITE(67623)), NM(2587), SITE(67624)), ({ const Value t103911 = self; invoke(t103911, NM(1251), SITE(67625), nullptr, uint32_t(0)); })}; call(G.pickWay_630, undefined, t103910, uint32_t(2)); })}; invoke(t103908, NM(1306), SITE(67626), t103909, uint32_t(1)); }); }), TX(2748)}; invoke(t103906, NM(2583), SITE(67627), t103907, uint32_t(3)); }); });
}
// function 19186
Value w7318(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_49116 = c.fn->held_()[0]; const Value e_49115 = c.fn->held_()[1]; const Value S37_49114 = c.fn->held_()[2]; const Value name_49118 = c.fn->held_()[3]; Box* over21_49122 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_49123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_49117 = num(c.fn->held_()[6]); const double wild3_49124 = num(c.fn->held_()[7]); const Value moto2_49121 = c.fn->held_()[8]; const bool law_49119 = truthy(c.fn->held_()[9]);  Value o2_49131 = c[0]; 
(void)({ const Value t104367 = self; ({ const Value t104368[] = {o2_49131, k0_49116, e_49115, S37_49114}; invoke(t104367, NM(1426), SITE(68108), t104368, uint32_t(4)); }); });
(void)({ const Value t104369 = name_49118; set(o2_49131, NM(504), t104369, SITE(68109)); t104369; });
(void)({ const Value t104370 = over21_49122->v; set(o2_49131, NM(459), t104370, SITE(68110)); t104370; });
(void)({ const Value t104371 = free4_49123->v; set(o2_49131, NM(450), t104371, SITE(68111)); t104371; });
(void)({ const double t104372 = cap4_49117; set(o2_49131, NM(570), Value(t104372), SITE(68112)); t104372; });
(void)({ const double t104373 = wild3_49124; set(o2_49131, NM(1023), Value(t104373), SITE(68113)); t104373; });
(void)({ const bool t104374 = (!truthy(moto2_49121) && !law_49119); set(o2_49131, NM(2620), Value(t104374), SITE(68114)); t104374; });
return undefined;
}
// slip 19500
Value w7358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49301 = c[0]; Value l_49302 = c[1]; Value secs_49303 = c[2]; Value hurry_49304 = c[3]; 
if (equal(o_49301, get(self, NM(811), SITE(68628)))) {
{
(void)({ const Value t104870 = made(SHAPE(1285), {(less(l_49302, Value(0.0), 0) ? Value(({ double t104869 = G.SELF_655; Jmax(t104869, num(({ const Value t104867 = get(self, NM(811), SITE(68629)); ({ const Value t104868[] = {o_49301}; invoke(t104867, NM(398), SITE(68630), t104868, uint32_t(1)); }); }))); })) : l_49302), hurry_49304}); set(self, NM(2629), t104870, SITE(68631)); t104870; });
return undefined;
}
}
Value T4_49305 = get(self, NM(811), SITE(68632));
if ((((((less(l_49302, Value(0.0), 0) && less(get(o_49301, NM(96), SITE(68633)), Value(0.0), 1)) && less(get(T4_49305, NM(906), SITE(68634)), Value((-0.3)), 0)) && ({ Value t104871 = get(T4_49305, NM(64), SITE(68635)); less(t104871, Value((num(get(o_49301, NM(64), SITE(68636))) - 14.0)), 1); })) && ({ double t104873 = ({ Value t104872 = get(T4_49305, NM(64), SITE(68637)); (num(t104872) - num(get(o_49301, NM(64), SITE(68638)))); }); (t104873 < (40.0 + (num(get(o_49301, NM(150), SITE(68639))) * 4.0))); })) && (std::fabs(num(get(T4_49305, NM(150), SITE(68640)))) < 9.0))) {
(void)(l_49302 = Value(0.0));
}
if (((less(l_49302, Value(0.0), 0) && less(get(o_49301, NM(2630), SITE(68641)), Value(0.0), 1)) && ({ Value t104874 = get(o_49301, NM(1944), SITE(68642)); less(t104874, l_49302, 0); }))) {
(void)(l_49302 = get(o_49301, NM(1944), SITE(68643)));
}
(void)({ const Value t104875 = l_49302; set(o_49301, NM(1944), t104875, SITE(68644)); t104875; });
(void)({ const double t104877 = Jmax(num(({ const Value t104876 = get(o_49301, NM(2630), SITE(68645)); truthy(t104876) ? t104876 : Value(0.0); })), num(secs_49303)); set(o_49301, NM(2630), Value(t104877), SITE(68646)); t104877; });
(void)({ const Value t104878 = hurry_49304; set(o_49301, NM(1004), t104878, SITE(68647)); t104878; });
return undefined;
}
// strip 20529
Value w7450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_49827 = c[0]; Value t1_49828 = c[1]; Value o_49829 = c[2]; 
Value a2_49830 = get(self, NM(1416), SITE(69912)); Value i_49831 = ({ const Value t106082[] = {Value(Jround((num(t0_49827) / G.STEP2_679))), Value(0.0), Value(G.SEE_680)}; call(G.clamp_25, undefined, t106082, uint32_t(3)); }); Value j_49832 = ({ const Value t106083[] = {Value(std::ceil((num(t1_49828) / G.STEP2_679))), i_49831, Value(G.SEE_680)}; call(G.clamp_25, undefined, t106083, uint32_t(3)); });
double lo_49833 = 99.0; double hi_49834 = (-99.0);
{ Value k_49840 = i_49831;
for (; less(k_49840, j_49832, 2); (k_49840 = Value((num(k_49840) + 1.0)))) {
{
(void)(lo_49833 = ({ double t106085 = lo_49833; Jmin(t106085, num(element(a2_49830, k_49840))); }));
(void)(hi_49834 = ({ double t106086 = hi_49834; Jmax(t106086, num(element(a2_49830, k_49840))); }));
}
} }
if (truthy(({ const Value t106088 = ({ const Value t106087 = o_49829; !truthy(t106087) ? t106087 : Value(less(get(o_49829, NM(96), SITE(69913)), Value(0.0), 1)); }); !truthy(t106088) ? t106088 : Value(less(t0_49827, Value(1.2), 0)); }))) {
{
Value g_49841 = ({ const Value t106089 = self; ({ const Value t106090[] = {get(self, NM(498), SITE(69914))}; invoke(t106089, NM(33), SITE(69915), t106090, uint32_t(1)); }); });
(void)(lo_49833 = ({ double t106091 = lo_49833; Jmin(Jmin(t106091, num(g_49841)), Jmax(num(element(a2_49830, 0.0)), num(g_49841))); }));
(void)(hi_49834 = ({ double t106092 = hi_49834; Jmax(Jmax(t106092, num(g_49841)), Jmin(num(element(a2_49830, 0.0)), num(g_49841))); }));
}
}
Value h4_49835 = ({ const Value t106093[] = {get(self, NM(811), SITE(69916))}; call(G.halfOf_675, undefined, t106093, uint32_t(1)); }); Value q2_49836 = get(get(self, NM(811), SITE(69917)), NM(447), SITE(69918)); Value z_49837 = ({ const Value t106094 = get(get(self, NM(811), SITE(69919)), NM(30), SITE(69920)); ({ const Value t106095[] = {(truthy(o_49829) ? get(o_49829, NM(64), SITE(69921)) : get(get(self, NM(811), SITE(69922)), NM(64), SITE(69923)))}; invoke(t106094, NM(98), SITE(69924), t106095, uint32_t(1)); }); }); double e_49838 = (truthy(({ const Value t106102 = ({ const Value t106100 = o_49829; !truthy(t106100) ? t106100 : Value(!equal(get(self, NM(117), SITE(69929)), null)); }); !truthy(t106102) ? t106102 : Value(({ double t106101 = lo_49833; (t106101 > (num(get(q2_49836, NM(97), SITE(69930))) - 0.5)); })); })) ? ({ Value t106099 = ({ double t106098 = ({ double t106097 = G.LANE_32; (t106097 * ({ Value t106096 = get(z_49837, NM(97), SITE(69925)); (num(t106096) - num(get(q2_49836, NM(97), SITE(69926)))); })); }); add(Value(t106098), get(z_49837, NM(1290), SITE(69927))); }); (num(t106099) - num(get(q2_49836, NM(1290), SITE(69928)))); }) : 0.0);
double off3_49839 = (({ Value t106103 = get(get(self, NM(811), SITE(69931)), NM(846), SITE(69932)); less(t106103, Value(Jmax((num(t1_49828) * num(get(get(self, NM(811), SITE(69933)), NM(150), SITE(69934)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1303), {Value((((({ double t106105 = G.OURS_33; (t106105 + ({ double t106104 = G.LANE_32; (t106104 * lo_49833); })); }) - num(h4_49835)) + e_49838) - off3_49839)), add(add(Value(({ double t106107 = G.OURS_33; (t106107 + ({ double t106106 = G.LANE_32; (t106106 * hi_49834); })); })), h4_49835), Value(e_49838)), t1_49828});
}
// meets 20910
Value w7476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50034 = c[0]; Value dt_50035 = c[1]; Value s2_50036 = c[2]; Value v_50037 = c[3]; Value d_50038 = c[4]; Value half5_50039 = c[5]; 
Value T4_50040 = get(self, NM(811), SITE(70583));
if (less(d_50038, Value((-num(half5_50039))), 0)) {
{
if (({ Value t106713 = get(o_50034, NM(2632), SITE(70584)); !equal(t106713, ({ 0.0; undefined; })); })) {
(void)({ const Value t106714 = self; ({ const Value t106715[] = {o_50034}; invoke(t106714, NM(426), SITE(70585), t106715, uint32_t(1)); }); });
}
return undefined;
}
}
double t_50041 = ({ double t106716 = Jmax(0.0, (num(d_50038) - num(half5_50039))); (t106716 / Jmax(2.0, num(add(v_50037, get(o_50034, NM(150), SITE(70586)))))); });
if ((t_50041 > 4.6)) {
return undefined;
}
double far6_50042 = ({ double t106717 = (2.0 * num(half5_50039)); (t106717 / Jmax(2.0, num(add(v_50037, get(o_50034, NM(150), SITE(70587)))))); }); Value B12_50043 = ({ const Value t106718 = self; ({ const Value t106719[] = {Value(t_50041), Value((t_50041 + far6_50042)), o_50034}; invoke(t106718, NM(1151), SITE(70588), t106719, uint32_t(3)); }); }); Value z_50044 = ({ const Value t106720 = get(T4_50040, NM(30), SITE(70589)); ({ const Value t106721[] = {get(o_50034, NM(64), SITE(70590)), get(o_50034, NM(6), SITE(70591)), Value((-1.0))}; invoke(t106720, NM(88), SITE(70592), t106721, uint32_t(3)); }); }); double y_50045 = ({ double t106722 = (num(z_50044) - G.OURS_33); (t106722 / G.LANE_32); }); bool mine5_50046 = ({ double t106727 = std::fabs((y_50045 - num(({ const Value t106723 = self; ({ const Value t106724[] = {get(T4_50040, NM(906), SITE(70593))}; invoke(t106723, NM(33), SITE(70594), t106724, uint32_t(1)); }); })))); less(Value(t106727), ({ const Value t106725 = self; ({ const Value t106726[] = {o_50034}; invoke(t106725, NM(183), SITE(70595), t106726, uint32_t(1)); }); }), 0); }); Value hit2_50047 = ({ const Value t106728 = self; ({ const Value t106729[] = {o_50034, B12_50043, z_50044}; invoke(t106728, NM(2676), SITE(70596), t106729, uint32_t(3)); }); });
if (truthy(({ const Value t106733 = ({ const bool t106730 = mine5_50046; t106730 ? Value(t106730) : hit2_50047; }); !truthy(t106733) ? t106733 : ({ const Value t106731 = T4_50040; ({ const Value t106732[] = {o_50034, Value(t_50041)}; invoke(t106731, NM(2644), SITE(70597), t106732, uint32_t(2)); }); }); }))) {
{
(void)({ const double t106735 = Jmax(num(({ const Value t106734 = get(o_50034, NM(190), SITE(70598)); truthy(t106734) ? t106734 : Value(0.0); })), 0.3); set(o_50034, NM(190), Value(t106735), SITE(70599)); t106735; });
if (!truthy(get(o_50034, NM(2681), SITE(70600)))) {
{
(void)({ const double t106736 = 1.0; set(o_50034, NM(2681), Value(t106736), SITE(70601)); t106736; });
(void)({ const Value t106737 = self; ({ const Value t106738[] = {o_50034, Value(G.LONG_627), TX(6414), Value(0.2)}; invoke(t106737, NM(2061), SITE(70602), t106738, uint32_t(4)); }); });
}
}
}
}
if (({ Value t106739 = get(o_50034, NM(2632), SITE(70603)); !equal(t106739, ({ 0.0; undefined; })); })) {
{
Value to_50053 = ({ const Value t106740 = get(T4_50040, NM(30), SITE(70604)); ({ const Value t106741[] = {get(o_50034, NM(64), SITE(70605)), Value(({ Value t106742 = get(o_50034, NM(2632), SITE(70606)); (num(t106742) - num(get(get(o_50034, NM(529), SITE(70607)), NM(200), SITE(70608)))); })), Value((-1.0))}; invoke(t106740, NM(88), SITE(70609), t106741, uint32_t(3)); }); });
if (truthy(({ const Value t106746 = ({ const Value t106743 = self; ({ const Value t106744[] = {o_50034, B12_50043, to_50053, Value(0.05)}; invoke(t106743, NM(2676), SITE(70610), t106744, uint32_t(4)); }); }); !truthy(t106746) ? t106746 : Value(!({ Value t106745 = get(o_50034, NM(1617), SITE(70611)); less(t106745, get(T4_50040, NM(105), SITE(70612)), 1); })); }))) {
{
Value r4_50054 = ({ const Value t106747 = self; ({ const Value t106748[] = {o_50034, Value(t_50041), B12_50043, Value(((t_50041 + far6_50042) + 1.6))}; invoke(t106747, NM(1181), SITE(70613), t106748, uint32_t(4)); }); });
if (truthy(r4_50054)) {
{
(void)({ const Value t106749 = add(get(T4_50040, NM(105), SITE(70614)), Value(0.2)); set(o_50034, NM(1617), t106749, SITE(70615)); t106749; });
(void)({ const Value t106750 = self; ({ const Value t106751[] = {o_50034, r4_50054, Value(t_50041), (truthy(get(r4_50054, NM(835), SITE(70616))) ? TX(6417) : TX(6418))}; invoke(t106750, NM(2674), SITE(70617), t106751, uint32_t(4)); }); });
}
}
}
}
if ((t_50041 < 1.9)) {
{
double step4_50055 = (({ Value t106754 = ({ const Value t106752 = get(self, NM(575), SITE(70618)); ({ const Value t106753[] = {o_50034}; invoke(t106752, NM(1570), SITE(70619), t106753, uint32_t(1)); }); }); (num(t106754) * G.LANE_32); }) * t_50041); Value z1_50056 = add(z_50044, ({ const Value t106755[] = {Value((num(to_50053) - num(z_50044))), Value((-step4_50055)), Value(step4_50055)}; call(G.clamp_25, undefined, t106755, uint32_t(3)); }));
(void)({ const Value t106759 = (truthy(({ const Value t106757 = self; ({ const Value t106758[] = {o_50034, B12_50043, z1_50056, Value(0.0)}; invoke(t106757, NM(2676), SITE(70621), t106758, uint32_t(4)); }); })) ? z1_50056 : ({ const Value t106756 = get(o_50034, NM(2669), SITE(70620)); !truthy(t106756) ? t106756 : Value(Jmax(num(z1_50056), num(z_50044))); })); set(o_50034, NM(2669), t106759, SITE(70622)); t106759; });
}
}
(void)({ const Value t106760 = get(T4_50040, NM(814), SITE(70623)); ({ const Value t106761[] = {o_50034, get(o_50034, NM(2632), SITE(70624)), Value(0.5), Value(true)}; invoke(t106760, NM(1944), SITE(70625), t106761, uint32_t(4)); }); });
if (truthy(get(o_50034, NM(2673), SITE(70626)))) {
(void)({ const double t106763 = Jmax(num(({ const Value t106762 = get(o_50034, NM(1869), SITE(70627)); truthy(t106762) ? t106762 : Value(0.0); })), 0.2); set(o_50034, NM(1869), Value(t106763), SITE(70628)); t106763; });
}
if (((({ double t106768 = std::fabs((y_50045 - num(({ const Value t106764 = self; ({ const Value t106765[] = {get(T4_50040, NM(906), SITE(70629))}; invoke(t106764, NM(33), SITE(70630), t106765, uint32_t(1)); }); })))); (t106768 < (num(({ const Value t106766 = self; ({ const Value t106767[] = {o_50034}; invoke(t106766, NM(183), SITE(70631), t106767, uint32_t(1)); }); })) - 0.1)); }) && (t_50041 < 0.3)) && less(get(o_50034, NM(150), SITE(70632)), Value(3.0), 1))) {
(void)({ const Value t106769 = o_50034; const Value t106771 = get(t106769, NM(6), SITE(70633)); const Value t106772 = add(t106771, Value((((less(Value(y_50045), ({ const Value t106773 = self; ({ const Value t106774[] = {get(T4_50040, NM(906), SITE(70634))}; invoke(t106773, NM(33), SITE(70635), t106774, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_50035)))); set(t106769, NM(6), t106772, SITE(70636)); t106772; });
}
return undefined;
}
}
if (!truthy(hit2_50047)) {
return undefined;
}
double nerve_50048 = (0.2 + (1.5 * num(({ const Value t106775 = self; ({ const Value t106776[] = {o_50034}; invoke(t106775, NM(2671), SITE(70637), t106776, uint32_t(1)); }); })))); Value r_50049 = ({ const Value t106777 = self; ({ const Value t106778[] = {o_50034, Value(t_50041), B12_50043, Value(((t_50041 + far6_50042) + 1.6))}; invoke(t106777, NM(1181), SITE(70638), t106778, uint32_t(4)); }); });
if (truthy(r_50049)) {
{
if ((less(get(r_50049, NM(2660), SITE(70639)), Value(nerve_50048), 1) || less(get(r_50049, NM(837), SITE(70640)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t106779 = self; ({ const Value t106780[] = {o_50034, r_50049, Value(t_50041), (truthy(get(r_50049, NM(835), SITE(70641))) ? TX(6417) : TX(6418))}; invoke(t106779, NM(2674), SITE(70642), t106780, uint32_t(4)); }); });
if (truthy(get(r_50049, NM(835), SITE(70643)))) {
({ const Value t106781 = get(self, NM(2224), SITE(70644)); const Value t106783 = get(t106781, NM(71), SITE(70645)); const double t106784 = (num(t106783) + 1.0); set(t106781, NM(71), Value(t106784), SITE(70646)); t106784; });
}
return undefined;
}
}
if ((std::fabs(num(v_50037)) < 4.0)) {
{
(void)({ const Value t106785 = add(get(T4_50040, NM(105), SITE(70647)), Value(0.2)); set(o_50034, NM(317), t106785, SITE(70648)); t106785; });
return undefined;
}
}
if ((t_50041 > 1.9)) {
return undefined;
}
Value E2_50050 = ({ const Value t106786 = get(self, NM(575), SITE(70649)); ({ const Value t106787[] = {o_50034, Value(1.0)}; invoke(t106786, NM(1287), SITE(70650), t106787, uint32_t(2)); }); }); Value h4_50051 = ({ const Value t106788[] = {o_50034}; call(G.halfOf_675, undefined, t106788, uint32_t(1)); }); Value up6_50052 = ({ const Value t106789 = get(self, NM(575), SITE(70651)); ({ const Value t106790[] = {o_50034, ((less(z_50044, Value((num(({ Value t106791 = get(B12_50043, NM(75), SITE(70654)); add(t106791, get(B12_50043, NM(76), SITE(70655))); })) / 2.0)), 1) || less(get(get(T4_50040, NM(447), SITE(70656)), NM(97), SITE(70657)), Value(1.5), 0)) ? Value(((num(get(E2_50050, NM(600), SITE(70652))) - num(h4_50051)) - 0.05)) : add(add(get(E2_50050, NM(1036), SITE(70653)), h4_50051), Value(0.05)))}; invoke(t106789, NM(943), SITE(70658), t106790, uint32_t(2)); }); });
({ const Value t106792 = get(self, NM(2224), SITE(70659)); const Value t106794 = get(t106792, NM(71), SITE(70660)); const double t106795 = (num(t106794) + 1.0); set(t106792, NM(71), Value(t106795), SITE(70661)); t106795; });
(void)({ const double t106796 = 1.0; set(self, NM(2161), Value(t106796), SITE(70662)); t106796; });
(void)({ const Value t106797 = TX(6418); set(self, NM(1253), t106797, SITE(70663)); t106797; });
(void)({ const double t106799 = Jmax(num(({ const Value t106798 = get(o_50034, NM(1869), SITE(70664)); truthy(t106798) ? t106798 : Value(0.0); })), 0.5); set(o_50034, NM(1869), Value(t106799), SITE(70665)); t106799; });
(void)({ const Value t106800 = self; ({ const Value t106801[] = {o_50034, made(SHAPE(1308), {up6_50052, Value(false), Value(true)}), Value(t_50041), TX(6418)}; invoke(t106800, NM(2674), SITE(70666), t106801, uint32_t(4)); }); });
if ((!truthy(get(self, NM(275), SITE(70667))) && less(get(get(T4_50040, NM(447), SITE(70668)), NM(97), SITE(70669)), Value(1.5), 0))) {
{
(void)({ const double t106802 = 0.5; set(self, NM(2667), Value(t106802), SITE(70670)); t106802; });
for (Walk t106803(get(T4_50040, NM(168), SITE(70671))); t106803.next();) { Value q2_50057 = t106803.now();
if ((((less(get(q2_50057, NM(96), SITE(70672)), Value(0.0), 1) && !truthy(get(q2_50057, NM(502), SITE(70673)))) && ({ double t106805 = std::fabs((num(get(q2_50057, NM(64), SITE(70674))) - num(s2_50036))); (t106805 < ((num(({ Value t106804 = get(q2_50057, NM(11), SITE(70675)); add(t106804, get(T4_50040, NM(11), SITE(70676))); })) / 2.0) + 12.0)); })) && less(get(q2_50057, NM(6), SITE(70677)), Value(0.5), 0))) {
(void)({ const Value t106806 = get(T4_50040, NM(814), SITE(70678)); ({ const Value t106807[] = {q2_50057, Value((-0.22)), Value(0.5), Value(true)}; invoke(t106806, NM(1944), SITE(70679), t106807, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// bend 22269
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value t_50493 = c[0]; 
return made(SHAPE(1326), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t108260[] = {Value((num(t_50493) * 2.0))}; call(G.sin2_709, undefined, t108260, uint32_t(1)); })))))});
}
// gunup 22422
Value w7643(const Call& c) { Globals& G = *now_; (void)c;     Value t_50599 = c[0]; 
return made(SHAPE(1359), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t108444[] = {Value((num(t_50599) * 70.0))}; call(G.sin2_709, undefined, t108444, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// sunbathe 22440
Value w7655(const Call& c) { (void)c;     Value t_50613 = c[0]; 
return made(SHAPE(1358), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// outfit 26802
Value w7792(const Call& c) { Globals& G = *now_; (void)c;     Value K_51181 = c[0]; Value a2_51182 = c[1]; Value t109505 = c[2]; if (t109505.undef()) t109505 = (equal(get(a2_51182, NM(9), SITE(73093)), TX(624)) ? Value(7.0) : get(a2_51182, NM(1), SITE(73092))); Value id_51183 = t109505; 
return ({ Obj* t109506 = object(5); copyInto(t109506, f717(id_51183, a2_51182)); t109506->put(NM(288), get(get(K_51181, NM(154), SITE(73094)), NM(189), SITE(73095))); t109506->put(NM(625), Value(function(w7793, "face", 1, {K_51181}, 2))); copyInto(t109506, (truthy(get(a2_51182, NM(952), SITE(73096))) ? made(SHAPE(1371), {made(SHAPE(1372), {TX(6449), Value(1.0)}), TX(6450), TX(6450), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t109506, (truthy(get(a2_51182, NM(10), SITE(73101))) ? made(SHAPE(98), {(truthy(({ const Value t109509 = G.NOTOUT_902; ({ const Value t109510[] = {get(a2_51182, NM(10), SITE(73099))}; invoke(t109509, NM(10), SITE(73100), t109510, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t109508 = ({ Value t109507 = G.PACKET_897; element(t109507, get(a2_51182, NM(10), SITE(73097))); }); truthy(t109508) ? t109508 : get(a2_51182, NM(10), SITE(73098)); }))}) : Value(0.0))); Value{t109506}; });
}
// who 34562
Value w8099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t114227 = c[0]; if (t114227.undef()) t114227 = TX(675); Value kind3_52185 = t114227; Value t114228 = c[1]; if (t114228.undef()) t114228 = Value(object()); Value o_52186 = t114228; 
Value N8_52187 = get(self, NM(921), SITE(76849)); Value P14_52188 = ({ Obj* t114229 = object(2); copyInto(t114229, G.CLOTH2_1031); copyInto(t114229, get(get(get(get(self, NM(854), SITE(76850)), NM(30), SITE(76851)), NM(63), SITE(76852)), NM(111), SITE(76853))); Value{t114229}; }); Value L3_52189 = get(N8_52187, NM(63), SITE(76854)); Value q2_52190 = Value(function(w8100, "q2", 1, {self}, 2)); bool warm14_52191 = less(get(N8_52187, NM(84), SITE(76855)), Value(21.0), 1); bool cold3_52192 = less(get(N8_52187, NM(84), SITE(76856)), Value(8.0), 0);
if (equal(kind3_52185, TX(675))) {
(void)(kind3_52185 = ({ const Value t114230 = self; ({ const Value t114231[] = {TX(663), TX(663), TX(877), TX(877), TX(16), TX(662), TX(709)}; invoke(t114230, NM(901), SITE(76857), t114231, uint32_t(7)); }); }));
}
Value she_52193 = ({ const Value t114235 = ({ const Value t114234 = ({ const Value t114232 = regex(TX(6490), ""); ({ const Value t114233[] = {kind3_52185}; invoke(t114232, NM(196), SITE(76858), t114233, uint32_t(1)); }); }); !truthy(t114234) ? t114234 : Value(!equal(kind3_52185, TX(670))); }); !truthy(t114235) ? t114235 : Value(!equal(kind3_52185, TX(750))); }); Value old3_52194 = ({ const Value t114236 = kind3_52185; ({ const Value t114237[] = {TX(16)}; invoke(t114236, NM(331), SITE(76859), t114237, uint32_t(1)); }); }); bool kid3_52195 = ((equal(kind3_52185, TX(935)) || equal(kind3_52185, TX(712))) || equal(kind3_52185, TX(1112)));
Value a2_52196 = made(SHAPE(1396), {({ const Value t114238[] = {(truthy(({ const bool t114243 = kid3_52195; t114243 ? Value(t114243) : ({ const bool t114242 = equal(L3_52189, TX(10)); !t114242 ? Value(t114242) : ({ const Value t114240 = self; ({ const Value t114241[] = {Value(0.5)}; invoke(t114240, NM(584), SITE(76862), t114241, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1032 : ({ const Value t114239 = get(P14_52188, NM(119), SITE(76860)); truthy(t114239) ? t114239 : get(G.CLOTH2_1031, NM(119), SITE(76861)); }))}; call(q2_52190, undefined, t114238, uint32_t(1)); }), ({ const Value t114244[] = {({ const Value t114245 = get(P14_52188, NM(113), SITE(76863)); truthy(t114245) ? t114245 : get(G.CLOTH2_1031, NM(113), SITE(76864)); })}; call(q2_52190, undefined, t114244, uint32_t(1)); }), (truthy(old3_52194) ? ({ const Value t114246 = self; ({ const Value t114247[] = {TX(53), TX(6491), TX(6492)}; invoke(t114246, NM(901), SITE(76865), t114247, uint32_t(3)); }); }) : ({ const Value t114248[] = {({ const Value t114249 = get(P14_52188, NM(114), SITE(76866)); truthy(t114249) ? t114249 : get(G.CLOTH2_1031, NM(114), SITE(76867)); })}; call(q2_52190, undefined, t114248, uint32_t(1)); })), ({ const Value t114250[] = {({ const Value t114251 = get(P14_52188, NM(115), SITE(76868)); truthy(t114251) ? t114251 : get(G.CLOTH2_1031, NM(115), SITE(76869)); })}; call(q2_52190, undefined, t114250, uint32_t(1)); }), ({ const Value t114252 = self; ({ const Value t114253[] = {TX(54), TX(55), TX(56)}; invoke(t114252, NM(901), SITE(76870), t114253, uint32_t(3)); }); })});
if ((warm14_52191 && !truthy(old3_52194))) {
{
(void)({ const double t114254 = 1.0; set(a2_52196, NM(122), Value(t114254), SITE(76871)); t114254; });
if (truthy(({ const Value t114255 = self; ({ const Value t114256[] = {Value((equal(L3_52189, TX(10)) ? 0.75 : ((equal(L3_52189, TX(12)) || equal(L3_52189, TX(19))) ? 0.45 : 0.3)))}; invoke(t114255, NM(584), SITE(76872), t114256, uint32_t(1)); }); }))) {
(void)({ const double t114257 = 1.0; set(a2_52196, NM(123), Value(t114257), SITE(76873)); t114257; });
}
}
}
if (cold3_52192) {
{
if (truthy(({ const Value t114258 = self; ({ const Value t114259[] = {Value(0.6)}; invoke(t114258, NM(584), SITE(76874), t114259, uint32_t(1)); }); }))) {
{
(void)({ const double t114260 = 3.0; set(a2_52196, NM(125), Value(t114260), SITE(76875)); t114260; });
(void)({ const Value t114262 = ({ const Value t114261[] = {G.BRIGHT2_1032}; call(q2_52190, undefined, t114261, uint32_t(1)); }); set(a2_52196, NM(126), t114262, SITE(76876)); t114262; });
}
}
(void)({ const double t114263 = 0.25; set(a2_52196, NM(124), Value(t114263), SITE(76877)); t114263; });
}
}
if (truthy(she_52193)) {
{
(void)({ const double t114266 = 1.0; put(a2_52196, ({ const Value t114264 = self; ({ const Value t114265[] = {TX(57), TX(148), TX(59), TX(57)}; invoke(t114264, NM(901), SITE(76878), t114265, uint32_t(4)); }); }), Value(t114266)); t114266; });
if (truthy(({ const Value t114267 = self; ({ const Value t114268[] = {Value((equal(L3_52189, TX(41)) ? 0.7 : 0.35))}; invoke(t114267, NM(584), SITE(76879), t114268, uint32_t(1)); }); }))) {
{
(void)({ const Value t114271 = ({ const Value t114269 = self; ({ const Value t114270[] = {Value(0.55), Value(1.05)}; invoke(t114269, NM(97), SITE(76880), t114270, uint32_t(2)); }); }); set(a2_52196, NM(120), t114271, SITE(76881)); t114271; });
(void)({ const double t114272 = 0.0; set(a2_52196, NM(123), Value(t114272), SITE(76882)); t114272; });
(void)({ const Value t114275 = ({ const Value t114273[] = {((equal(L3_52189, TX(41)) || warm14_52191) ? G.BRIGHT2_1032 : ({ const Value t114274 = get(P14_52188, NM(113), SITE(76883)); truthy(t114274) ? t114274 : get(G.CLOTH2_1031, NM(113), SITE(76884)); }))}; call(q2_52190, undefined, t114273, uint32_t(1)); }); set(a2_52196, NM(113), t114275, SITE(76885)); t114275; });
}
}
}
} else {
{
if (truthy(({ const Value t114279 = ({ const Value t114278 = ({ const Value t114276 = self; ({ const Value t114277[] = {Value(0.22)}; invoke(t114276, NM(584), SITE(76886), t114277, uint32_t(1)); }); }); !truthy(t114278) ? t114278 : Value(!kid3_52195); }); !truthy(t114279) ? t114279 : Value(!equal(kind3_52185, TX(709))); }))) {
(void)({ const double t114280 = 1.0; set(a2_52196, NM(121), Value(t114280), SITE(76887)); t114280; });
}
if (truthy(({ const Value t114283 = ({ const Value t114281 = self; ({ const Value t114282[] = {Value((truthy(old3_52194) ? 0.5 : 0.12))}; invoke(t114281, NM(584), SITE(76888), t114282, uint32_t(1)); }); }); !truthy(t114283) ? t114283 : Value(!kid3_52195); }))) {
(void)({ const double t114284 = 1.0; set(a2_52196, NM(643), Value(t114284), SITE(76889)); t114284; });
}
if (truthy(({ const Value t114287 = ({ const Value t114285 = self; ({ const Value t114286[] = {Value(0.18)}; invoke(t114285, NM(584), SITE(76890), t114286, uint32_t(1)); }); }); !truthy(t114287) ? t114287 : Value(!kid3_52195); }))) {
(void)({ const Value t114290 = ({ const Value t114288 = self; ({ const Value t114289[] = {Value(0.4), Value(1.0)}; invoke(t114288, NM(97), SITE(76891), t114289, uint32_t(2)); }); }); set(a2_52196, NM(124), t114290, SITE(76892)); t114290; });
}
}
}
if (kid3_52195) {
(void)({ const Value t114293 = (equal(kind3_52185, TX(1112)) ? Value(0.5) : ({ const Value t114291 = self; ({ const Value t114292[] = {Value(0.6), Value(0.76)}; invoke(t114291, NM(97), SITE(76893), t114292, uint32_t(2)); }); })); set(a2_52196, NM(117), t114293, SITE(76894)); t114293; });
} else {
if (equal(kind3_52185, TX(709))) {
(void)({ const double t114294 = 0.93; set(a2_52196, NM(117), Value(t114294), SITE(76895)); t114294; });
} else {
(void)({ const double t114298 = ({ double t114297 = (truthy(she_52193) ? 0.94 : 1.0); (t114297 * num(({ const Value t114295 = self; ({ const Value t114296[] = {Value(0.96), Value(1.05)}; invoke(t114295, NM(97), SITE(76896), t114296, uint32_t(2)); }); }))); }); set(a2_52196, NM(117), Value(t114298), SITE(76897)); t114298; });
}
}
if (truthy(old3_52194)) {
{
(void)({ const double t114299 = 0.8; set(a2_52196, NM(503), Value(t114299), SITE(76898)); t114299; });
if (truthy(({ const Value t114300 = self; ({ const Value t114301[] = {Value(0.35)}; invoke(t114300, NM(584), SITE(76899), t114301, uint32_t(1)); }); }))) {
(void)({ const Value t114302 = TX(6453); set(a2_52196, NM(10), t114302, SITE(76900)); t114302; });
}
}
}
if (truthy(({ const bool t114305 = !truthy(get(a2_52196, NM(125), SITE(76901))); !t114305 ? Value(t114305) : ({ const Value t114303 = self; ({ const Value t114304[] = {Value((warm14_52191 ? 0.3 : 0.14))}; invoke(t114303, NM(584), SITE(76902), t114304, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t114315 = (truthy(({ const bool t114314 = equal(L3_52189, TX(11)); !t114314 ? Value(t114314) : ({ const Value t114312 = self; ({ const Value t114313[] = {Value(0.5)}; invoke(t114312, NM(584), SITE(76905), t114313, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t114311 = equal(L3_52189, TX(60)); !t114311 ? Value(t114311) : ({ const Value t114309 = self; ({ const Value t114310[] = {Value(0.5)}; invoke(t114309, NM(584), SITE(76904), t114310, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t114308 = equal(L3_52189, TX(41)); !t114308 ? Value(t114308) : she_52193; })) ? Value(8.0) : ({ const Value t114306 = self; ({ const Value t114307[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t114306, NM(901), SITE(76903), t114307, uint32_t(3)); }); })))); set(a2_52196, NM(125), t114315, SITE(76906)); t114315; });
(void)({ const Value t114319 = (equal(get(a2_52196, NM(125), SITE(76909)), Value(6.0)) ? TX(61) : (equal(get(a2_52196, NM(125), SITE(76908)), Value(5.0)) ? ({ const Value t114316 = self; ({ const Value t114317[] = {TX(1008), TX(6493), TX(421)}; invoke(t114316, NM(901), SITE(76907), t114317, uint32_t(3)); }); }) : ({ const Value t114318[] = {G.BRIGHT2_1032}; call(q2_52190, undefined, t114318, uint32_t(1)); }))); set(a2_52196, NM(126), t114319, SITE(76910)); t114319; });
}
}
if (truthy(({ const bool t114322 = (less(get(N8_52187, NM(84), SITE(76911)), Value(17.0), 1) && !truthy(get(N8_52187, NM(189), SITE(76912)))); !t114322 ? Value(t114322) : ({ const Value t114320 = self; ({ const Value t114321[] = {Value(((equal(L3_52189, TX(10)) || equal(L3_52189, TX(11))) ? 0.4 : 0.12))}; invoke(t114320, NM(584), SITE(76913), t114321, uint32_t(1)); }); }); }))) {
(void)({ const double t114323 = 1.0; set(a2_52196, NM(644), Value(t114323), SITE(76914)); t114323; });
}
Value J4_52197 = ({ Value t114344 = made(SHAPE(1397), {made(SHAPE(1398), {TX(1321), Value(4.0), TX(2175), Value(1.0), ({ const Value t114324 = self; ({ const Value t114325[] = {Value(0.0), Value(0.5)}; invoke(t114324, NM(901), SITE(76915), t114325, uint32_t(2)); }); })}), made(SHAPE(1399), {TX(6494), Value(1.0), TX(6495), (truthy(({ const Value t114326 = self; ({ const Value t114327[] = {Value(0.4)}; invoke(t114326, NM(584), SITE(76916), t114327, uint32_t(1)); }); })) ? TX(1219) : Value(0.0)), Value(1.0)}), made(SHAPE(1400), {TX(70), TX(70), Value(8.0), TX(6496)}), made(SHAPE(1401), {TX(64), TX(64), Value(1.0), TX(6497), Value(1.02)}), made(SHAPE(1402), {({ const Value t114328 = self; ({ const Value t114329[] = {Value(0.5), Value(1.0)}; invoke(t114328, NM(97), SITE(76917), t114329, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t114330 = self; ({ const Value t114331[] = {Value(0.4)}; invoke(t114330, NM(584), SITE(76918), t114331, uint32_t(1)); }); })) ? TX(6498) : Value(0.0)), Value((truthy(({ const Value t114332 = self; ({ const Value t114333[] = {Value(0.6)}; invoke(t114332, NM(584), SITE(76919), t114333, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1403), {TX(556), TX(6499), ({ const Value t114334 = self; ({ const Value t114335[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t114334, NM(901), SITE(76920), t114335, uint32_t(3)); }); }), ({ const Value t114336 = self; ({ const Value t114337[] = {Value(0.0), Value(0.6)}; invoke(t114336, NM(901), SITE(76921), t114337, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t114338 = self; ({ const Value t114339[] = {Value(0.3)}; invoke(t114338, NM(584), SITE(76922), t114339, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1404), {TX(2398), TX(2398), TX(702), Value(0.0), Value(0.0), TX(5051)}), made(SHAPE(1405), {Value(5.0), ({ const Value t114340 = self; ({ const Value t114341[] = {TX(1008), TX(6493)}; invoke(t114340, NM(901), SITE(76923), t114341, uint32_t(2)); }); }), TX(74), TX(6475), TX(399), Value(0.0), Value(1.03)}), made(SHAPE(1406), {Value(1.0), TX(1134), TX(6500), Value(0.0), Value(0.0), Value(0.0), ({ const Value t114342 = self; ({ const Value t114343[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t114342, NM(901), SITE(76924), t114343, uint32_t(3)); }); })})}); element(t114344, kind3_52185); });
return ({ Obj* t114345 = object(5); t114345->put(NM(9), kind3_52185); t114345->put(NM(118), she_52193); copyInto(t114345, a2_52196); copyInto(t114345, J4_52197); copyInto(t114345, o_52186); Value{t114345}; });
}
// cop 34605
Value w8101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_52199 = get(get(self, NM(921), SITE(76927)), NM(63), SITE(76928));
return ((equal(L3_52199, TX(11)) || equal(L3_52199, TX(10))) ? ({ const Value t114348 = self; ({ const Value t114349[] = {TX(663), made(SHAPE(1407), {TX(6501), (equal(L3_52199, TX(11)) ? TX(6502) : TX(6498)), Value((equal(L3_52199, TX(11)) ? 5.0 : 2.0)), TX(6503), TX(6504), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t114348, NM(891), SITE(76929), t114349, uint32_t(2)); }); }) : ({ const Value t114350 = self; ({ const Value t114351[] = {TX(663), made(SHAPE(1408), {(equal(L3_52199, TX(60)) ? TX(6505) : (equal(L3_52199, TX(644)) ? TX(6506) : TX(6507))), (equal(L3_52199, TX(60)) ? TX(6508) : TX(6509)), Value(1.0), TX(6510), TX(6511), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t114350, NM(891), SITE(76930), t114351, uint32_t(2)); }); }));
}
// function 34772
Value w8135(const Call& c) { (void)c;     Value a2_52274 = c[0]; 
return Value(!truthy(get(a2_52274, NM(910), SITE(77136))));
}
// direct 35035
Value w8169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52383 = c[0]; 
Value N8_52384 = get(self, NM(474), SITE(77528)); Value R3_52385 = get(self, NM(1251), SITE(77529)); Value E2_52386 = get(self, NM(460), SITE(77530)); Value G15_52387 = get(self, NM(1383), SITE(77531)); double k_52389 = std::sqrt(num(E2_52386));
Value M7_52390 = get(self, NM(1992), SITE(77532));
if ((!truthy(M7_52390) || (({ const Value t114967 = M7_52390; const Value t114969 = get(t114967, NM(104), SITE(77533)); const double t114970 = (num(t114969) - num(dt_52383)); set(t114967, NM(104), Value(t114970), SITE(77534)); t114970; }) < 0.0))) {
(void)(M7_52390 = ({ const Value t114972 = (truthy(({ const Value t114971 = M7_52390; !truthy(t114971) ? t114971 : Value(!truthy(get(M7_52390, NM(739), SITE(77535)))); })) ? made(SHAPE(1423), {Value(true), Value((f8170(35.0, 100.0, R3_52385) / k_52389))}) : made(SHAPE(1424), {Value(false), Value((f8170(60.0, 150.0, R3_52385) * k_52389)), Value((less(E2_52386, Value(0.3), 0) ? 1.0 : ((less(E2_52386, Value(0.8), 1) && less(call(R3_52385, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(1992), t114972, SITE(77536)); t114972; }));
}
{ double i_52396 = 1.0;
for (; (i_52396 < 4.0); (i_52396 = (i_52396 + 1.0))) {
(void)({ const Value t114974 = N8_52384; const Value t114975 = Value(i_52396); const Value t114976 = element(t114974, t114975); const double t114977 = (num(t114976) - (num(dt_52383) * (0.4 + (0.6 * num(E2_52386))))); put(t114974, t114975, Value(t114977)); t114977; });
} }
Value on13_52391 = ({ const Value t114978 = self; invoke(t114978, NM(2209), SITE(77537), nullptr, uint32_t(0)); }); bool full_52392 = (less(on13_52391, get(self, NM(570), SITE(77538)), 3) || ({ Value t114980 = ({ const Value t114979 = self; invoke(t114979, NM(1260), SITE(77539), nullptr, uint32_t(0)); }); less(t114980, Value((2.0 + (5.0 * num(E2_52386)))), 1); }));
(void)({ const Value t114981 = self; const Value t114983 = get(t114981, NM(275), SITE(77540)); const double t114984 = (num(t114983) - (num(dt_52383) * (truthy(on13_52391) ? 1.0 : 1.7))); set(t114981, NM(275), Value(t114984), SITE(77541)); t114984; });
(void)({ const double t114985 = (3.1 / Jpow(num(E2_52386), 0.8)); set(G15_52387, NM(503), Value(t114985), SITE(77542)); t114985; });
(void)({ const double t114986 = (less(E2_52386, Value(0.7), 1) ? 3.0 : 2.0); set(G15_52387, NM(943), Value(t114986), SITE(77543)); t114986; });
(void)({ const bool t114987 = (full_52392 || less(get(self, NM(275), SITE(77544)), Value(0.0), 1)); set(G15_52387, NM(2332), Value(t114987), SITE(77545)); t114987; });
if (truthy(({ const Value t114988 = get(G15_52387, NM(2332), SITE(77546)); truthy(t114988) ? t114988 : get(G15_52387, NM(2610), SITE(77547)); }))) {
return undefined;
}
Value odd3_52393 = ({ const Value t114989 = get(self, NM(2730), SITE(77548)); ({ const Value t114990[] = {Value(function(w8171, "", 1, {}, 2))}; invoke(t114989, NM(8), SITE(77549), t114990, uint32_t(1)); }); });
{ double r_52398 = 3.0;
for (; (r_52398 >= 0.0); (r_52398 = (r_52398 - 1.0))) {
{
if (truthy(({ const Value t114994 = ({ const double t114992 = r_52398; !truthy(t114992) ? Value(t114992) : Value(less(element(N8_52384, r_52398), Value(0.0), 1)); }); truthy(t114994) ? t114994 : ({ const bool t114993 = (r_52398 > 1.0); !t114993 ? Value(t114993) : odd3_52393; }); }))) {
continue;
}
Value p_52399 = ({ const Value t114995 = self; ({ const Value t114996[] = {Value(r_52398)}; invoke(t114995, NM(901), SITE(77550), t114996, uint32_t(1)); }); });
if (!truthy(p_52399)) {
{
if (truthy(r_52398)) {
(void)({ const double t114997 = 6.0; put(N8_52384, Value(r_52398), Value(t114997)); t114997; });
}
continue;
}
}
if (truthy(r_52398)) {
(void)({ double t115000 = r_52398; ({ const Value t114999 = ({ Value t114998 = listed({Value(0.0), Value(f8170(110.0, 230.0, R3_52385)), Value(f8170(290.0, 560.0, R3_52385)), Value(f8170(760.0, 1300.0, R3_52385))}); element(t114998, r_52398); }); put(N8_52384, Value(t115000), t114999); t114999; }); });
}
(void)({ const double t115001 = ((truthy(get(M7_52390, NM(739), SITE(77551))) ? f8170(25.0, 65.0, R3_52385) : f8170(13.0, 40.0, R3_52385)) / k_52389); set(self, NM(275), Value(t115001), SITE(77552)); t115001; });
(void)({ const bool t115002 = true; set(G15_52387, NM(2332), Value(t115002), SITE(77553)); t115002; });
(void)({ const Value t115003 = self; ({ const Value t115004[] = {p_52399, get(p_52399, NM(807), SITE(77554))}; invoke(t115003, NM(871), SITE(77555), t115004, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t115005 = 5.0; set(self, NM(275), Value(t115005), SITE(77556)); t115005; });
return undefined;
}
// function 35256
Value w8224(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_52574 = c.fn->held_()[0]; const Value a2_52578 = c.fn->held_()[1]; const Value x_52581 = c.fn->held_()[2]; const Value y_52582 = c.fn->held_()[3]; const double m3_52580 = num(c.fn->held_()[4]);   
return f1441(({ Obj* t115449 = object(2); copyInto(t115449, K_52574); t115449->put(NM(854), self); Value{t115449}; }), a2_52578, x_52581, y_52582, m3_52580);
}
// X 35319
Value f8234(Value v_52608, Value x_52600, Value m3_52602, Value d_52605) { 
return add(x_52600, Value(((num(v_52608) * num(m3_52602)) * num(d_52605))));
}
Value w8234(const Call& c) { (void)c; const Value x_52600 = c.fn->held_()[0]; const Value m3_52602 = c.fn->held_()[1]; const Value d_52605 = c.fn->held_()[2]; return Value(f8234(c[0], x_52600, m3_52602, d_52605)); }
// poly 35336
Value w8237(const Call& c) { (void)c;   const Value c2_52604 = c.fn->held_()[0]; const Value X_52606 = c.fn->held_()[1]; const Value Y_52607 = c.fn->held_()[2]; const Value line8_52603 = c.fn->held_()[3]; const Value x_52600 = c.fn->held_()[4]; const Value m3_52602 = c.fn->held_()[5]; const Value d_52605 = c.fn->held_()[6]; const Value y_52601 = c.fn->held_()[7];  Value p_52616 = c[0]; Value col_52617 = c[1]; Value t115497 = c[2]; if (t115497.undef()) t115497 = Value(true); Value ink_52618 = t115497; 
(void)({ const Value t115498 = c2_52604; invoke(t115498, NM(141), SITE(78004), nullptr, uint32_t(0)); });
(void)({ const Value t115499 = p_52616; ({ const Value t115500[] = {Value(function(w8238, "", 2, {c2_52604, X_52606, Y_52607, x_52600, m3_52602, d_52605, y_52601}, 2))}; invoke(t115499, NM(12), SITE(78005), t115500, uint32_t(1)); }); });
(void)({ const Value t115501 = c2_52604; invoke(t115501, NM(146), SITE(78006), nullptr, uint32_t(0)); });
if (truthy(col_52617)) {
{
(void)({ const Value t115502 = col_52617; set(c2_52604, NM(49), t115502, SITE(78007)); t115502; });
(void)({ const Value t115503 = c2_52604; invoke(t115503, NM(143), SITE(78008), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_52618)) {
{
(void)({ const Value t115504 = line8_52603; set(c2_52604, NM(140), t115504, SITE(78009)); t115504; });
(void)({ const double t115505 = 0.8; set(c2_52604, NM(144), Value(t115505), SITE(78010)); t115505; });
(void)({ const Value t115506 = c2_52604; invoke(t115506, NM(145), SITE(78011), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bench 35487
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value K_52787 = c[0]; Value a2_52788 = c[1]; Value x_52789 = c[2]; Value y_52790 = c[3]; Value m3_52791 = c[4]; Value t_52792 = c[5]; Value line8_52793 = c[6]; 
Value P14_52794 = ({ const Value t115735[] = {K_52787, a2_52788, x_52789, y_52790, m3_52791, line8_52793}; call(G.pen2_1046, undefined, t115735, uint32_t(6)); }); Value q2_52795 = ({ const Value t115736[] = {TX(6546)}; call(t_52792, undefined, t115736, uint32_t(1)); });
(void)({ const Value t115737 = P14_52794; ({ const Value t115738[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_52795}; invoke(t115737, NM(212), SITE(78111), t115738, uint32_t(5)); }); });
(void)({ const Value t115739 = P14_52794; ({ const Value t115740[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_52795, Value(0.06)}; invoke(t115739, NM(204), SITE(78112), t115740, uint32_t(3)); }); });
(void)({ const Value t115741 = P14_52794; ({ const Value t115742[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_52795, Value(0.06)}; invoke(t115741, NM(204), SITE(78113), t115742, uint32_t(3)); }); });
return undefined;
}
// function 37096
Value w8355(const Call& c) { (void)c;     Value q2_53434 = c[0]; 
return get(q2_53434, NM(88), SITE(79162));
}
// function 38895
Value w8423(const Call& c) { (void)c;     Value q2_53724 = c[0]; 
return ({ const Value t117727 = ({ const Value t117725 = q2_53724; ({ const Value t117726[] = {TX(25)}; invoke(t117725, NM(45), SITE(79473), t117726, uint32_t(1)); }); }); ({ const Value t117728[] = {global(NM(1025), SITE(79474))}; invoke(t117727, NM(41), SITE(79475), t117728, uint32_t(1)); }); });
}
// archOf 41917
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value i_53834 = c[0]; 
Value m3_53835 = ({ const Value t117931 = Value(toStr(({ const Value t117930 = ({ Value t117928; t117928 = ({ const Value t117929 = element(G.D3_1147, i_53834); if (t117929.none()) goto L117927; get(t117929, NM(906), SITE(79592)); }); L117927: t117928; }); truthy(t117930) ? t117930 : TX(26); }))); ({ const Value t117932[] = {regex(TX(6660), "")}; invoke(t117931, NM(1027), SITE(79593), t117932, uint32_t(1)); }); });
return (truthy(m3_53835) ? made(SHAPE(1453), {Value((num(element(m3_53835, 1.0)) / 100.0)), Value((num(({ const Value t117933 = element(m3_53835, 2.0); truthy(t117933) ? t117933 : Value(0.0); })) / 100.0)), Value((num(({ const Value t117934 = element(m3_53835, 3.0); truthy(t117934) ? t117934 : Value(0.0); })) / 100.0))}) : null);
}
// spud 43237
Value w8483(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1410;
}
// lost 43343
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_53884 = c[0]; 
return ({ const Value t118072[] = {Value(((0.72 - num(paint4_53884)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_25, undefined, t118072, uint32_t(3)); });
}
// join 43862
Value w8657(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54394 = c[0]; Value b_54395 = c[1]; Value k_54396 = c[2]; 
Value h4_54397 = ({ const Value t118974[] = {Value((0.5 + ((0.5 * (num(a2_54394) - num(b_54395))) / num(k_54396))))}; call(G.clamp_25, undefined, t118974, uint32_t(1)); });
return ({ Value t118976 = add(b_54395, Value(((num(a2_54394) - num(b_54395)) * num(h4_54397)))); add(t118976, Value(({ double t118975 = (num(k_54396) * num(h4_54397)); (t118975 * (1.0 - num(h4_54397))); }))); });
}
// as 44345
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54802 = c[0]; Value ph_54803 = c[1]; Value r_54804 = c[2]; 
Value a2_54805 = ({ const Value t119533[] = {Value((-0.5)), Value(0.5)}; call(r_54804, undefined, t119533, uint32_t(2)); }); double ca_54806 = std::cos(num(a2_54805)); double sa_54807 = std::sin(num(a2_54805)); Value s0_54808 = ({ const Value t119534[] = {s2_54802, Value(7.0)}; call(G.hash_29, undefined, t119534, uint32_t(2)); }); Value s1_54809 = ({ const Value t119535[] = {s2_54802, Value(8.0)}; call(G.hash_29, undefined, t119535, uint32_t(2)); });
return Value(function(w8694, "", 3, {Value(ca_54806), Value(sa_54807), s0_54808, s1_54809, ph_54803}, 2));
}
// now2 44523
Value w8707(const Call& c) { (void)c;      
return ({ const Value t119690 = global(NM(1010), SITE(80058)); invoke(t119690, NM(921), SITE(80059), nullptr, uint32_t(0)); });
}
// function 47463
Value w8894(const Call& c) { (void)c;   const Value R3_55915 = c.fn->held_()[0];  Value i_55971 = c[0]; 
return add(element(get(R3_55915, NM(1371), SITE(82986)), i_55971), Value(0.55));
}
// function 48788
Value w9012(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56933 = c.fn->held_()[0]; const Value f3_56934 = c.fn->held_()[1]; const Value d_56935 = c.fn->held_()[2]; const Value w_56936 = c.fn->held_()[3];  Value p2_56946 = c[0]; 
return ({ const Value t124885[] = {p2_56946, s2_56933, f3_56934, d_56935, w_56936}; call(G.head2_1387, undefined, t124885, uint32_t(5)); });
}
// plant 48817
Value w9018(const Call& c) { (void)c;     Value p_56958 = c[0]; Value t124922 = c[1]; if (t124922.undef()) t124922 = Value(object()); Value s2_56959 = t124922; 
Value g_56960 = ({ const Value t124923 = get(s2_56959, NM(2206), SITE(84368)); !t124923.none() ? t124923 : Value(0.5); }); double n3_56961 = (4.0 + Jround((6.0 * num(g_56960))));
(void)({ const Value t124924 = p_56958; ({ const Value t124925[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t124924, NM(289), SITE(84369), t124925, uint32_t(3)); }); });
(void)({ const Value t124926 = p_56958; ({ const Value t124927[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(6845)}; invoke(t124926, NM(584), SITE(84370), t124927, uint32_t(2)); }); });
{ double i_56962 = 0.0;
for (; (i_56962 < n3_56961); (i_56962 = (i_56962 + 1.0))) {
{
double a2_56963 = (((i_56962 / (n3_56961 - 1.0)) - 0.5) * 2.1); double L3_56964 = ({ double t124929 = ((0.35 + (0.55 * num(g_56960))) * (1.0 - (0.25 * std::fabs(a2_56963)))); (t124929 + (0.05 * Jmod(i_56962, 3.0))); }); double sw_56965 = (std::sin(({ double t124931 = (num(({ const Value t124930 = get(s2_56959, NM(104), SITE(84371)); truthy(t124930) ? t124930 : Value(0.0); })) * 0.9); (t124931 + i_56962); })) * 0.01); double x_56966 = ((std::sin(a2_56963) * L3_56964) + sw_56965); double y_56967 = (0.25 + (std::cos(a2_56963) * L3_56964));
(void)({ const Value t124932 = p_56958; ({ const Value t124933[] = {glue({TX(6846), ({ const Value t124934 = Value((x_56966 * 0.35)); ({ const Value t124935[] = {Value(3.0)}; invoke(t124934, NM(157), SITE(84372), t124935, uint32_t(1)); }); }), TX(190), ({ const Value t124936 = Value((y_56967 * 0.9)); ({ const Value t124937[] = {Value(3.0)}; invoke(t124936, NM(157), SITE(84373), t124937, uint32_t(1)); }); }), TX(190), ({ const Value t124938 = Value(x_56966); ({ const Value t124939[] = {Value(3.0)}; invoke(t124938, NM(157), SITE(84374), t124939, uint32_t(1)); }); }), TX(190), ({ const Value t124940 = Value(y_56967); ({ const Value t124941[] = {Value(3.0)}; invoke(t124940, NM(157), SITE(84375), t124941, uint32_t(1)); }); }), TX(1508), ({ const Value t124942 = Value((x_56966 * 0.7)); ({ const Value t124943[] = {Value(3.0)}; invoke(t124942, NM(157), SITE(84376), t124943, uint32_t(1)); }); }), TX(190), ({ const Value t124944 = Value((y_56967 * 0.62)); ({ const Value t124945[] = {Value(3.0)}; invoke(t124944, NM(157), SITE(84377), t124945, uint32_t(1)); }); }), TX(6847)}), (truthy(double(i32(i_56962) & i32(1.0))) ? TX(6848) : TX(6849)), TX(6850), Value(0.006)}; invoke(t124932, NM(768), SITE(84378), t124933, uint32_t(4)); }); });
}
} }
return undefined;
}
// mesh 49253
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value p_57137 = c[0]; Value x_57138 = c[1]; Value push_57139 = c[2]; Value near13_57140 = c[3]; 
double y12_57141 = 2.0;
for (Walk t125322((truthy(near13_57140) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t125322.next();) { Value q2_57144 = t125322.now();
{
Value l_57145 = Value(array());
{ double y_57146 = 0.0;
for (; (y_57146 <= (y12_57141 + 0.01)); (void)(y_57146 = (y_57146 + 0.1))) {
(void)({ const Value t125324 = l_57145; ({ const Value t125325[] = {listed({({ Value t125326 = f9085(y_57146, x_57138, push_57139, y12_57141, near13_57140); add(t125326, Value((num(q2_57144) * (1.0 - (0.25 * num(push_57139)))))); }), Value(y_57146)})}; invoke(t125324, NM(5), SITE(84594), t125325, uint32_t(1)); }); });
} }
(void)({ const Value t125327 = p_57137; ({ const Value t125328[] = {l_57145, TX(6948), Value(0.04)}; invoke(t125327, NM(168), SITE(84595), t125328, uint32_t(3)); }); });
(void)({ const Value t125329 = p_57137; ({ const Value t125330[] = {l_57145, TX(1702), Value(0.026)}; invoke(t125329, NM(168), SITE(84596), t125330, uint32_t(3)); }); });
}
}
{ double y_57147 = 0.12;
for (; (y_57147 < y12_57141); (void)(y_57147 = (y_57147 + 0.22))) {
(void)({ const Value t125332 = p_57137; ({ const Value t125333[] = {listed({listed({f9085(y_57147, x_57138, push_57139, y12_57141, near13_57140), Value(y_57147)}), listed({({ Value t125335 = f9085(y_57147, x_57138, push_57139, y12_57141, near13_57140); add(t125335, Value(({ double t125334 = (truthy(near13_57140) ? 0.52 : 0.4); (t125334 * (1.0 - (0.25 * num(push_57139)))); }))); }), Value((y_57147 + 0.02))})}), TX(1703), Value(0.02)}; invoke(t125332, NM(168), SITE(84597), t125333, uint32_t(3)); }); });
} }
if (truthy(near13_57140)) {
{
(void)({ const Value t125336 = p_57137; ({ const Value t125337[] = {add(x_57138, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1717), G.INK4_1401, Value(0.02)}; invoke(t125336, NM(108), SITE(84598), t125337, uint32_t(7)); }); });
{ double y_57148 = 0.2;
for (; (y_57148 < 2.1); (void)(y_57148 = (y_57148 + 0.4))) {
(void)({ const Value t125339 = p_57137; ({ const Value t125340[] = {add(x_57138, Value(0.56)), Value(y_57148), Value(0.1), Value(0.16), TX(1693), Value(0.0)}; invoke(t125339, NM(108), SITE(84599), t125340, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 51722
Value w9210(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57804 = c.fn->held_()[0];  const Value t126636 = listOf(c[0]); Value x_57811 = element(t126636, 0.0); Value y_57812 = element(t126636, 1.0); Value i_57813 = c[1]; 
return listed({Value((num(x_57811) * 0.9)), Value(({ double t126638 = (num(y_57812) - 0.16); (t126638 - (0.1 * num(({ const Value t126637[] = {s2_57804, add(Value(30.0), i_57813)}; call(G.hash_29, undefined, t126637, uint32_t(2)); })))); }))});
}
// spiky 51761
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value x_57839 = c[0]; Value y_57840 = c[1]; Value r_57841 = c[2]; Value s2_57842 = c[3]; Value t126670 = c[4]; if (t126670.undef()) t126670 = Value(9.0); Value n3_57843 = t126670; 
Value l_57844 = Value(array());
{ double i_57845 = 0.0;
for (; ({ double t126672 = i_57845; (t126672 < (num(n3_57843) * 2.0)); }); (i_57845 = (i_57845 + 1.0))) {
{
double a2_57846 = ((i_57845 / num(n3_57843)) * M_PI); double q2_57847 = (truthy(double(i32(i_57845) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t126673[] = {s2_57842, Value(i_57845)}; call(G.hash_29, undefined, t126673, uint32_t(2)); })))));
(void)({ const Value t126674 = l_57844; ({ const Value t126675[] = {listed({add(x_57839, Value(((std::cos(a2_57846) * num(r_57841)) * q2_57847))), add(y_57840, Value(((std::sin(a2_57846) * num(r_57841)) * q2_57847)))})}; invoke(t126674, NM(5), SITE(85502), t126675, uint32_t(1)); }); });
}
} }
return l_57844;
}
// landOf 51860
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value w_57930 = c[0]; 
Box* l_57931 = box(({ const Value t126800 = G.lands_1578; ({ const Value t126801[] = {w_57930}; invoke(t126800, NM(159), SITE(85550), t126801, uint32_t(1)); }); }));
if (!truthy(l_57931->v)) {
{
(void)({ const Value t126802 = G.lands_1578; ({ const Value t126803[] = {w_57930, (l_57931->v = ({ const Value t126804[] = {w_57930}; construct(G.Land_1554, t126804, uint32_t(1)); }))}; invoke(t126802, NM(162), SITE(85551), t126803, uint32_t(2)); }); });
(void)({ Value t126807 = l_57931->v; ({ const Value t126806 = ({ const Value t126805[] = {w_57930}; construct(G.Traffic_690, t126805, uint32_t(1)); }); set(t126807, NM(560), t126806, SITE(85552)); t126806; }); });
(void)({ Value t126813 = l_57931->v; ({ const Value t126812 = ({ Value t126811 = get(l_57931->v, NM(560), SITE(85554)); ({ const Value t126810 = ({ const Value t126809 = ({ const Value t126808[] = {w_57930, l_57931->v}; construct(G.Roadside_854, t126808, uint32_t(2)); }); set(w_57930, NM(261), t126809, SITE(85553)); t126809; }); set(t126811, NM(261), t126810, SITE(85555)); t126810; }); }); set(t126813, NM(91), t126812, SITE(85556)); t126812; }); });
(void)({ Value t126816 = l_57931->v; ({ const Value t126815 = ({ const Value t126814[] = {w_57930}; construct(G.Guests_940, t126814, uint32_t(1)); }); set(t126816, NM(1383), t126815, SITE(85557)); t126815; }); });
(void)({ Value t126818 = get(l_57931->v, NM(1383), SITE(85559)); ({ const Value t126817 = get(l_57931->v, NM(560), SITE(85558)); set(t126818, NM(391), t126817, SITE(85560)); t126817; }); });
(void)({ Value t126820 = get(l_57931->v, NM(1383), SITE(85561)); ({ const Value t126819 = Value(function(w9236, "", 2, {Value(reinterpret_cast<uint64_t>(l_57931), 0)}, 2)); set(t126820, NM(766), t126819, SITE(85562)); t126819; }); });
(void)({ Value t126823 = l_57931->v; ({ const Value t126822 = ({ const Value t126821[] = {w_57930, get(l_57931->v, NM(1383), SITE(85563))}; construct(G.Life_1041, t126821, uint32_t(2)); }); set(t126823, NM(854), t126822, SITE(85564)); t126822; }); });
(void)({ Value t126826 = l_57931->v; ({ const Value t126825 = ({ const Value t126824[] = {w_57930}; construct(G.Air_1051, t126824, uint32_t(1)); }); set(t126826, NM(470), t126825, SITE(85565)); t126825; }); });
(void)({ const Value t126828 = ({ const Value t126827[] = {w_57930}; construct(G.Herds_1080, t126827, uint32_t(1)); }); set(w_57930, NM(1375), t126828, SITE(85566)); t126828; });
(void)({ Value t126830 = get(w_57930, NM(1375), SITE(85567)); ({ const Value t126829 = Value(function(w9237, "", 2, {Value(reinterpret_cast<uint64_t>(l_57931), 0)}, 2)); set(t126830, NM(317), t126829, SITE(85568)); t126829; }); });
(void)({ const Value t126831 = Value(function(w9238, "", 2, {w_57930}, 2)); set(w_57930, NM(2631), t126831, SITE(85569)); t126831; });
(void)({ Value t126833 = l_57931->v; ({ const Value t126832 = Value(array()); set(t126833, NM(1320), t126832, SITE(85570)); t126832; }); });
(void)({ Value t126835 = l_57931->v; ({ const Value t126834 = construct(global(NM(375), SITE(85571)), nullptr, uint32_t(0)); set(t126835, NM(1341), t126834, SITE(85572)); t126834; }); });
(void)({ Value t126837 = l_57931->v; ({ const Value t126836 = construct(G.Lamp_1517, nullptr, uint32_t(0)); set(t126837, NM(225), t126836, SITE(85573)); t126836; }); });
(void)({ Value t126839 = l_57931->v; ({ const Value t126838 = construct(G.Eye_1512, nullptr, uint32_t(0)); set(t126839, NM(785), t126838, SITE(85574)); t126838; }); });
Value a2_57932 = get(w_57930, NM(63), SITE(85575));
(void)({ Value t126842 = l_57931->v; ({ const Value t126841 = ({ Obj* t126840 = object(2); copyInto(t126840, G.LEAF_1551); copyInto(t126840, get(a2_57932, NM(832), SITE(85576))); Value{t126840}; }); set(t126842, NM(832), t126841, SITE(85577)); t126841; }); });
if (!truthy(get(a2_57932, NM(829), SITE(85578)))) {
(void)({ const Value t126844 = ({ Obj* t126843 = object(2); copyInto(t126843, G.STEM_1562); copyInto(t126843, get(a2_57932, NM(879), SITE(85579))); Value{t126843}; }); set(a2_57932, NM(879), t126844, SITE(85580)); t126844; });
}
(void)({ Value t126847 = l_57931->v; ({ const Value t126846 = ({ Obj* t126845 = object(2); copyInto(t126845, G.GOLD2_1552); copyInto(t126845, get(a2_57932, NM(878), SITE(85581))); Value{t126845}; }); set(t126847, NM(878), t126846, SITE(85582)); t126846; }); });
(void)({ Value t126850 = l_57931->v; ({ const Value t126849 = ({ Obj* t126848 = object(2); copyInto(t126848, G.MAT_1549); copyInto(t126848, get(a2_57932, NM(206), SITE(85583))); Value{t126848}; }); set(t126850, NM(206), t126849, SITE(85584)); t126849; }); });
if (truthy(get(a2_57932, NM(2848), SITE(85585)))) {
for (Keys t126851(get(a2_57932, NM(2848), SITE(85586))); t126851.next();) { Value k_57939 = t126851.now();
(void)({ const Value t126853 = G.SHAPES2_1574; const Value t126854 = k_57939; Value t126852 = element(t126853, t126854); if (!truthy(t126852)) { t126852 = ({ const Value t126855[] = {({ const Value t126856 = get(a2_57932, NM(2848), SITE(85587)); const Value t126857 = element(t126856, k_57939); ({ const Value t126858[] = {G.set2_1573, G.hash_29, G.SHAPES2_1574}; call(t126857, t126856, t126858, uint32_t(3)); }); })}; call(G.alike_1570, undefined, t126855, uint32_t(1)); }); put(t126853, t126854, t126852); } t126852; });
}
}
if (truthy(({ Value t126860; t126860 = ({ const Value t126861 = get(a2_57932, NM(1417), SITE(85588)); if (t126861.none()) goto L126859; get(t126861, NM(2848), SITE(85589)); }); L126859: t126860; }))) {
(void)({ const Value t126862[] = {get(get(a2_57932, NM(1417), SITE(85590)), NM(2848), SITE(85591))}; call(G.things3_698, undefined, t126862, uint32_t(1)); });
}
}
}
return l_57931->v;
}
// kit2 56141
Value w9256(const Call& c) { (void)c;     Value K_58045 = c[0]; Value T4_58046 = c[1]; Value o_58047 = c[2]; 
return ({ const Value t127063 = global(NM(2), SITE(85709)); ({ const Value t127064[] = {f92(K_58045, T4_58046, o_58047), made(SHAPE(414), {K_58045})}; invoke(t127063, NM(406), SITE(85710), t127064, uint32_t(2)); }); });
}
// penstock 56604
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58343 = c[0]; Value i_58344 = c[1]; Value T4_58345 = c[2]; 
Value g_58346 = ({ const Value t127929 = K_58343; ({ const Value t127930[] = {Value(0.45), get(T4_58345, NM(200), SITE(86197))}; invoke(t127929, NM(356), SITE(86198), t127930, uint32_t(2)); }); }); Value P14_58347 = f92(K_58343, T4_58345, made(SHAPE(1233), {g_58346, Value((less(({ const Value t127931 = T4_58345; ({ const Value t127932[] = {Value(1.0)}; invoke(t127931, NM(108), SITE(86199), t127932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_58348 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_58349 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R3_58350 = ({ const Value t127935 = get(({ Value t127933 = get(K_58343, NM(351), SITE(86200)); element(t127933, get(K_58343, NM(352), SITE(86201))); }), NM(2762), SITE(86202)); truthy(t127935) ? t127935 : get(({ Value t127934 = get(K_58343, NM(351), SITE(86203)); element(t127934, get(K_58343, NM(354), SITE(86204))); }), NM(2762), SITE(86205)); });
(void)({ const Value t127936 = ups_58348; ({ const Value t127937[] = {Value(function(w9291, "", 2, {hill2_58349, i_58344, ups_58348}, 2))}; invoke(t127936, NM(12), SITE(86206), t127937, uint32_t(1)); }); });
(void)({ const Value t127938 = P14_58347; ({ const Value t127939[] = {hill2_58349, ({ const Value t127940[] = {K_58343, get(i_58344, NM(88), SITE(86207)), (truthy(R3_58350) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__435, undefined, t127940, uint32_t(4)); })}; invoke(t127938, NM(211), SITE(86208), t127939, uint32_t(2)); }); });
(void)({ const Value t127941 = P14_58347; ({ const Value t127942[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t127941, NM(218), SITE(86209), t127942, uint32_t(2)); }); });
(void)({ const Value t127943 = P14_58347; ({ const Value t127944[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t127943, NM(218), SITE(86210), t127944, uint32_t(2)); }); });
if (!truthy(R3_58350)) {
{ double e_58356 = 0.0;
for (; (e_58356 < 26.0); (e_58356 = (e_58356 + 1.0))) {
{
Value u_58357 = ({ const Value t127946[] = {get(i_58344, NM(86), SITE(86211)), Value((80.0 + e_58356))}; call(G.hash_29, undefined, t127946, uint32_t(2)); }); double a2_58358 = (40.0 + (620.0 * num(u_58357))); double b_58359 = (((((a2_58358 < 236.0) ? ((a2_58358 - 10.0) * 0.6) : ((a2_58358 > 450.0) ? (150.0 - ((a2_58358 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t127947[] = {get(i_58344, NM(86), SITE(86212)), Value((110.0 + e_58356))}; call(G.hash_29, undefined, t127947, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_58358 > (130.0 - (b_58359 * 0.2))) || (b_58359 < ((a2_58358 * 0.55) - 14.0)))) {
(void)({ const Value t127948 = P14_58347; ({ const Value t127949[] = {Value(a2_58358), Value(b_58359), Value((15.0 + (7.0 * num(({ const Value t127950[] = {get(i_58344, NM(86), SITE(86213)), Value((140.0 + e_58356))}; call(G.hash_29, undefined, t127950, uint32_t(2)); }))))), TX(92), Value(e_58356)}; invoke(t127948, NM(229), SITE(86214), t127949, uint32_t(5)); }); });
}
}
} }
}
for (Walk t127951(listed({Value(0.0), Value(7.0)})); t127951.next();) { Value d_58360 = t127951.now();
{
(void)({ const Value t127952 = P14_58347; ({ const Value t127953[] = {listed({listed({listed({d_58360, Value(8.0)}), listed({add(Value(34.0), d_58360), Value(44.0)}), listed({add(Value(60.0), d_58360), Value(92.0)}), listed({add(Value(106.0), d_58360), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P14_58347, NM(200), SITE(86215))))))}; invoke(t127952, NM(213), SITE(86216), t127953, uint32_t(3)); }); });
(void)({ const Value t127954 = P14_58347; ({ const Value t127955[] = {listed({listed({listed({Value((num(d_58360) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_58360), Value(44.0)}), listed({add(Value(59.0), d_58360), Value(92.0)}), listed({add(Value(105.0), d_58360), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t127954, NM(213), SITE(86217), t127955, uint32_t(3)); }); });
}
}
for (Walk t127956(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t127956.next();) { const Value t127957 = listOf(t127956.now()); Value a2_58361 = element(t127957, 0.0); Value b_58362 = element(t127957, 1.0);
(void)({ const Value t127958 = P14_58347; ({ const Value t127959[] = {Value((num(a2_58361) - 3.0)), Value((num(b_58362) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t127958, NM(212), SITE(86218), t127959, uint32_t(5)); }); });
}
(void)({ const Value t127960 = P14_58347; ({ const Value t127961[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t127960, NM(212), SITE(86219), t127961, uint32_t(5)); }); });
(void)({ const Value t127962 = P14_58347; ({ const Value t127963[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t127962, NM(133), SITE(86220), t127963, uint32_t(8)); }); });
(void)({ const Value t127964 = P14_58347; ({ const Value t127965[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_58344, NM(86), SITE(86221)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t127964, NM(222), SITE(86222), t127965, uint32_t(10)); }); });
(void)({ const Value t127966 = P14_58347; ({ const Value t127967[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t127966, NM(212), SITE(86223), t127967, uint32_t(5)); }); });
(void)({ const Value t127968 = P14_58347; ({ const Value t127969[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P14_58347, NM(205), SITE(86224)), Value(1.0)}; invoke(t127968, NM(213), SITE(86225), t127969, uint32_t(3)); }); });
return undefined;
}
// X 57036
Value w9340(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58653 = c.fn->held_()[0]; const double d_58654 = num(c.fn->held_()[1]); const Value sd_58655 = c.fn->held_()[2];  Value z_58656 = c[0]; 
return ({ Value t128744 = ({ Value t128740 = get(i_58653, NM(64), SITE(86736)); add(t128740, Value(((d_58654 * (num(z_58656) - 70.0)) * 0.1))); }); add(t128744, Value(({ double t128743 = (34.0 * std::sin(({ double t128741 = ((num(z_58656) - 70.0) / 150.0); (t128741 + Jmod(num(sd_58655), 6.0)); }))); (t128743 * num(({ const Value t128742[] = {Value(((num(z_58656) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t128742, uint32_t(1)); }))); }))); });
}
// function 57068
Value w9344(const Call& c) { (void)c;   const Value s2_58666 = c.fn->held_()[0];  Value i_58667 = c[0]; 
return ({ const Value t128796[] = {({ const Value t128797 = s2_58666; ({ const Value t128798[] = {i_58667, add(i_58667, Value(2.0))}; invoke(t128797, NM(197), SITE(86771), t128798, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(86770)), undefined, t128796, uint32_t(2)); });
}
// sign2 57550
Value w9403(const Call& c) { (void)c;     Value K_58945 = c[0]; Value P14_58946 = c[1]; Value t_58947 = c[2]; Value w_58948 = c[3]; Value b_58949 = c[4]; Value t129426 = c[5]; if (t129426.undef()) t129426 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_58950 = t129426; 
const Value t129427 = K_58945; needObject(t129427); Value c2_58951 = get(t129427, NM(110), SITE(87141));
(void)({ const Value t129430 = ({ const Value t129428 = K_58945; ({ const Value t129429[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_58946, NM(200), SITE(87142))))))), Value(700.0)}; invoke(t129428, NM(255), SITE(87143), t129429, uint32_t(2)); }); }); set(c2_58951, NM(48), t129430, SITE(87144)); t129430; });
Value W8_58952 = add(get(({ const Value t129431 = c2_58951; ({ const Value t129432[] = {t_58947}; invoke(t129431, NM(50), SITE(87145), t129432, uint32_t(1)); }); }), NM(51), SITE(87146)), Value(6.0));
if (less(W8_58952, Value((num(w_58948) * num(get(P14_58946, NM(200), SITE(87147))))), 1)) {
return undefined;
}
(void)({ const Value t129433 = P14_58946; ({ const Value t129434[] = {Value(({ double t129435 = (num(w_58948) / 2.0); (t129435 - ((num(W8_58952) / num(get(P14_58946, NM(200), SITE(87148)))) / 2.0)); })), b_58949, Value((num(W8_58952) / num(get(P14_58946, NM(200), SITE(87149))))), Value(Jmax(0.95, (9.0 / num(get(P14_58946, NM(200), SITE(87150)))))), q2_58950, Value(false)}; invoke(t129433, NM(212), SITE(87151), t129434, uint32_t(6)); }); });
(void)({ const Value t129439 = ({ const Value t129436 = K_58945; ({ const Value t129437[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t129438 = (0.55 + (0.4 * num(get(get(K_58945, NM(154), SITE(87152)), NM(231), SITE(87153))))); (t129438 + (0.3 * num(get(get(K_58945, NM(154), SITE(87154)), NM(189), SITE(87155))))); }))}; invoke(t129436, NM(198), SITE(87156), t129437, uint32_t(2)); }); }); set(c2_58951, NM(49), t129439, SITE(87157)); t129439; });
(void)({ const Value t129440 = TX(34); set(c2_58951, NM(52), t129440, SITE(87158)); t129440; });
(void)({ const Value t129441 = c2_58951; ({ const Value t129442[] = {t_58947, ({ const Value t129443 = P14_58946; ({ const Value t129444[] = {Value((num(w_58948) / 2.0))}; invoke(t129443, NM(90), SITE(87159), t129444, uint32_t(1)); }); }), ({ const Value t129445 = P14_58946; ({ const Value t129446[] = {add(b_58949, Value(0.16))}; invoke(t129445, NM(207), SITE(87160), t129446, uint32_t(1)); }); })}; invoke(t129441, NM(53), SITE(87161), t129442, uint32_t(3)); }); });
(void)({ const Value t129447 = TX(35); set(c2_58951, NM(52), t129447, SITE(87162)); t129447; });
return undefined;
}
// day2 57668
Value w9414(const Call& c) { (void)c;     Value e_58992 = c[0]; 
return Value(less(get(e_58992, NM(189), SITE(87221)), Value(0.6), 0));
}
// flock 58332
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value K_59280 = c[0]; Value q2_59281 = c[1]; Value T4_59282 = c[2]; 
if (!truthy(({ const Value t130074[] = {K_59280}; call(G.out4_1695, undefined, t130074, uint32_t(1)); }))) {
return undefined;
}
Value g_59283 = ({ const Value t130075[] = {K_59280, Value(40.0), Value(0.35), Value((num(({ const Value t130076 = T4_59282; ({ const Value t130077[] = {Value(1.0)}; invoke(t130076, NM(108), SITE(87560), t130077, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t130075, uint32_t(4)); });
{ double e_59284 = 0.0;
for (; (e_59284 < 16.0); (e_59284 = (e_59284 + 1.0))) {
(void)({ const Value t130079 = K_59280; ({ const Value t130080[] = {TX(1226), Value(({ Value t130085 = ({ Value t130081 = get(q2_59281, NM(64), SITE(87561)); add(t130081, get(g_59283, NM(0), SITE(87562))); }); (num(t130085) - ({ Value t130084 = get(g_59283, NM(96), SITE(87563)); (num(t130084) * ({ double t130083 = (2.0 + (e_59284 * 0.95)); (t130083 + (0.5 * num(({ const Value t130082[] = {get(q2_59281, NM(92), SITE(87564)), Value(e_59284)}; call(G.hash_29, undefined, t130082, uint32_t(2)); })))); })); })); })), get(q2_59281, NM(88), SITE(87565)), made(SHAPE(1552), {get(g_59283, NM(96), SITE(87566)), Value(({ double t130086 = (num(get(g_59283, NM(1181), SITE(87567))) * 3.0); (t130086 + (e_59284 * 1.7)); })), ((Jmod(e_59284, 5.0) == 0.0) ? TX(2027) : TX(1024))})}; invoke(t130079, NM(928), SITE(87568), t130080, uint32_t(4)); }); });
} }
(void)({ const Value t130087[] = {K_59280, q2_59281, ({ Value t130088 = get(g_59283, NM(0), SITE(87569)); add(t130088, Value((num(get(g_59283, NM(96), SITE(87570))) * 1.6))); }), made(SHAPE(1553), {Value((num(get(g_59283, NM(1181), SITE(87571))) * 4.4)), get(g_59283, NM(96), SITE(87572)), TX(925), Value(2.0), TX(1132)})}; call(G.one3_1698, undefined, t130087, uint32_t(4)); });
(void)({ const Value t130089 = K_59280; ({ const Value t130090[] = {TX(503), Value(({ Value t130092 = ({ Value t130091 = get(q2_59281, NM(64), SITE(87573)); add(t130091, get(g_59283, NM(0), SITE(87574))); }); (num(t130092) - (num(get(g_59283, NM(96), SITE(87575))) * 19.5)); })), get(q2_59281, NM(88), SITE(87576)), made(SHAPE(393), {get(g_59283, NM(96), SITE(87577)), Value((num(get(g_59283, NM(1181), SITE(87578))) * 5.0)), TX(1801), Value((num(get(K_59280, NM(105), SITE(87579))) * 5.0))})}; invoke(t130089, NM(928), SITE(87580), t130090, uint32_t(4)); }); });
return undefined;
}
// icerink 58341
Value w9487(const Call& c) { Globals& G = *now_; (void)c;     Value K_59285 = c[0]; Value q2_59286 = c[1]; Value T4_59287 = c[2]; 
if (!truthy(({ const Value t130093[] = {K_59285}; call(G.snowy3_1697, undefined, t130093, uint32_t(1)); }))) {
return undefined;
}
Value P14_59288 = f92(K_59285, T4_59287, undefined); const Value t130094 = K_59285; needObject(t130094); Value c2_59289 = get(t130094, NM(110), SITE(87581)); Value css11_59290 = get(t130094, NM(198), SITE(87582));
(void)({ const Value t130095 = P14_59288; ({ const Value t130096[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t130097[] = {({ const Value t130098 = K_59285; ({ const Value t130099[] = {get(get(K_59285, NM(154), SITE(87583)), NM(246), SITE(87584)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_59285, NM(154), SITE(87585)), NM(231), SITE(87586))))))}; invoke(t130098, NM(199), SITE(87587), t130099, uint32_t(3)); }); })}; call(css11_59290, undefined, t130097, uint32_t(1)); })}; invoke(t130095, NM(212), SITE(87588), t130096, uint32_t(5)); }); });
(void)({ const Value t130100 = P14_59288; ({ const Value t130101[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t130100, NM(213), SITE(87589), t130101, uint32_t(3)); }); });
{ double e_59291 = 0.0;
for (; (e_59291 < 6.0); (e_59291 = (e_59291 + 1.0))) {
{
Value g_59292 = ({ const Value t130103[] = {K_59285, Value(9.4), add(Value(2.2), ({ const Value t130104 = T4_59287; ({ const Value t130105[] = {Value(e_59291)}; invoke(t130104, NM(108), SITE(87590), t130105, uint32_t(1)); }); })), Value((num(({ const Value t130106 = T4_59287; ({ const Value t130107[] = {Value((e_59291 + 9.0))}; invoke(t130106, NM(108), SITE(87591), t130107, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t130103, uint32_t(4)); });
(void)({ const Value t130108 = K_59285; ({ const Value t130109[] = {({ Value t130110 = get(q2_59286, NM(64), SITE(87592)); add(t130110, get(g_59292, NM(0), SITE(87593))); }), get(q2_59286, NM(88), SITE(87594)), ({ Obj* t130111 = object(6); copyInto(t130111, ({ const Value t130112 = K_59285; ({ const Value t130113[] = {({ Value t130114 = get(q2_59286, NM(92), SITE(87595)); add(t130114, Value(e_59291)); })}; invoke(t130112, NM(330), SITE(87596), t130113, uint32_t(1)); }); })); t130111->put(NM(93), Value((std::sin(({ double t130115 = (num(get(K_59285, NM(105), SITE(87597))) * 2.0); (t130115 + e_59291); })) * 0.8))); t130111->put(NM(96), get(g_59292, NM(96), SITE(87598))); t130111->put(NM(125), Value(3.0)); t130111->put(NM(126), ({ Value t130116 = listed({TX(6326), TX(7085), TX(6366)}); element(t130116, Jmod(e_59291, 3.0)); })); t130111->put(NM(117), Value(((Jmod(e_59291, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t130111}; })}; invoke(t130108, NM(107), SITE(87599), t130109, uint32_t(3)); }); });
}
} }
{ double e_59293 = 0.0;
for (; (e_59293 <= 22.0); (e_59293 = (e_59293 + 1.0))) {
(void)({ const Value t130118 = P14_59288; ({ const Value t130119[] = {Value(((-11.0) + e_59293)), Value((3.6 - (0.4 * Jpow(std::sin((((e_59293 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_59293, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t130118, NM(225), SITE(87600), t130119, uint32_t(6)); }); });
} }
(void)({ c2_59289; undefined; });
return undefined;
}
// regions5 61487
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value old3_60629 = c[0]; Value plain11_60630 = c[1]; 
const Value t133478 = old3_60629; needObject(t133478); Value basin2_60631 = get(t133478, NM(2868), SITE(89670)); Value mojave_60632 = get(t133478, NM(2869), SITE(89671)); Value buttes2_60633 = get(t133478, NM(1494), SITE(89672)); Value town2_60634 = get(t133478, NM(79), SITE(89673)); Value wild3_60635 = get(mojave_60632, NM(1115), SITE(89674)); Value water5_60636 = made(SHAPE(1580), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_60637 = Value(function(w9770, "only2", 1, {}, 2));
return made(SHAPE(1581), {({ Obj* t133479 = object(36); copyInto(t133479, basin2_60631); t133479->put(NM(18), TX(7242)); t133479->put(NM(401), Value(1284.0)); t133479->put(NM(24), Value(14000.0)); t133479->put(NM(454), Value(1.4)); t133479->put(NM(376), listed({Value(1300.0), Value(2100.0)})); t133479->put(NM(455), Value(0.3)); t133479->put(NM(260), Value(3.0)); t133479->put(NM(108), listed({Value(6000.0), Value(20000.0)})); t133479->put(NM(416), Value(0.92)); t133479->put(NM(420), Value(30.0)); t133479->put(NM(245), Value(5.6)); t133479->put(NM(2825), Value(true)); t133479->put(NM(1392), Value(true)); t133479->put(NM(314), Value(false)); t133479->put(NM(1447), Value(0.0)); t133479->put(NM(1790), get(G.SHAPE3_1793, NM(2870), SITE(89675))); t133479->put(NM(275), Value(2300.0)); t133479->put(NM(435), Value(3400.0)); t133479->put(NM(1331), listed({Value(124.0), Value(112.0), Value(112.0)})); t133479->put(NM(428), Value(array())); t133479->put(NM(342), listed({Value(244.0), Value(242.0), Value(236.0)})); t133479->put(NM(831), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t133479->put(NM(1393), Value(0.1)); t133479->put(NM(315), listed({Value(198.0), Value(190.0), Value(180.0)})); t133479->put(NM(183), Value(array())); t133479->put(NM(873), Value(0.02)); t133479->put(NM(62), Value(0.0)); t133479->put(NM(1340), Value(0.0)); t133479->put(NM(1390), listed({Value(190.0), Value(178.0), Value(136.0)})); t133479->put(NM(874), Value(function(w9772, "species", 1, {}, 2))); t133479->put(NM(434), listed({listed({TX(7243), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7244), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7245), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7246), Value(259.0), Value(259.0)}), listed({TX(7243), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1762), Value(1400.0), Value(2600.0)}), listed({TX(7247), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7248), Value(1700.0), Value(2700.0)})})); t133479->put(NM(1050), Value(true)); t133479->put(NM(470), listed({listed({TX(6242), Value(1.0)}), listed({TX(6245), Value(1.0)}), listed({TX(6561), Value(1.4)}), listed({TX(7249), Value(0.8)}), listed({TX(6990), Value(0.6)})})); t133479->put(NM(1115), listed({listed({TX(7250), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1842}), listed({TX(7251), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7252), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1842}), listed({TX(7253), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7254), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7255), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7256), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9773, "", 1, {}, 2))}), listed({TX(1777), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1842}), listed({TX(1792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6977), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(611), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7257), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1840}), listed({TX(7258), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7223), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t133479->put(NM(1414), listed({listed({TX(189), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1840}), listed({TX(7259), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7260), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1842}), listed({TX(7261), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1839})})); Value{t133479}; }), ({ Obj* t133480 = object(29); copyInto(t133480, mojave_60632); t133480->put(NM(18), TX(7262)); t133480->put(NM(401), Value(1180.0)); t133480->put(NM(24), Value(7000.0)); t133480->put(NM(454), Value(44.0)); t133480->put(NM(376), listed({Value(600.0), Value(980.0)})); t133480->put(NM(455), Value(6.0)); t133480->put(NM(108), listed({Value(1100.0), Value(5200.0)})); t133480->put(NM(416), Value(0.52)); t133480->put(NM(420), Value(24.0)); t133480->put(NM(245), Value(4.0)); t133480->put(NM(1050), Value(false)); t133480->put(NM(314), Value(false)); t133480->put(NM(2878), Value(true)); t133480->put(NM(1790), ({ const Value t133481[] = {made(SHAPE(1582), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_60630, undefined, t133481, uint32_t(1)); })); t133480->put(NM(275), Value(1700.0)); t133480->put(NM(435), Value(2600.0)); t133480->put(NM(1331), listed({Value(150.0), Value(120.0), Value(98.0)})); t133480->put(NM(342), listed({Value(180.0), Value(152.0), Value(114.0)})); t133480->put(NM(831), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t133480->put(NM(315), listed({Value(186.0), Value(154.0), Value(124.0)})); t133480->put(NM(183), listed({listed({TX(7263), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7264), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7265), Value(0.3), Value(0.7), Value(0.05)})})); t133480->put(NM(873), Value(1.5)); t133480->put(NM(1340), Value(0.12)); t133480->put(NM(14), Value(0.5)); t133480->put(NM(874), Value(function(w9774, "species", 1, {}, 2))); t133480->put(NM(434), listed({listed({TX(7266), Value(130.0), Value(230.0)}), listed({TX(7267), Value(300.0), Value(560.0)}), listed({TX(7266), Value(160.0), Value(300.0)}), listed({TX(7268), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7267), Value(340.0), Value(620.0)}), listed({TX(7269), Value(130.0), Value(240.0)}), listed({TX(7270), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7271), Value(260.0), Value(460.0)})})); t133480->put(NM(1115), ({ Arr* t133482 = array(10); t133482->push(listed({TX(7272), Value(4.0), Value(54.0), Value(72.0)})); t133482->push(listed({TX(7273), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842})); t133482->push(listed({TX(7274), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1842})); t133482->push(listed({TX(7275), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1841})); t133482->push(listed({TX(7257), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1840})); t133482->push(listed({TX(1012), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1843})); t133482->push(listed({TX(7276), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1839})); t133482->push(listed({TX(7277), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1839})); spread(t133482, ({ const Value t133483[] = {wild3_60635, TX(767), TX(768), TX(6472), TX(7278), TX(611), TX(1792), TX(6977), TX(7279), TX(932), TX(1795)}; call(only2_60637, undefined, t133483, uint32_t(11)); })); t133482->push(listed({TX(1287), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1843})); Value{t133482}; })); t133480->put(NM(1414), listed({listed({TX(7280), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(189), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1840}), listed({TX(744), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1842})})); Value{t133480}; }), ({ Obj* t133484 = object(35); copyInto(t133484, buttes2_60633); t133484->put(NM(18), TX(7281)); t133484->put(NM(479), Value(0.06)); t133484->put(NM(401), Value(1480.0)); t133484->put(NM(24), Value(5200.0)); t133484->put(NM(454), Value(60.0)); t133484->put(NM(376), listed({Value(420.0), Value(700.0)})); t133484->put(NM(455), Value(7.0)); t133484->put(NM(260), Value(7.6)); t133484->put(NM(394), Value(44.0)); t133484->put(NM(395), Value(24.0)); t133484->put(NM(108), listed({Value(280.0), Value(2200.0)})); t133484->put(NM(416), Value(0.34)); t133484->put(NM(420), Value(24.0)); t133484->put(NM(245), Value(3.2)); t133484->put(NM(1494), Value(0.0)); t133484->put(NM(2561), Value(true)); t133484->put(NM(448), Value(90.0)); t133484->put(NM(1790), get(G.SHAPE3_1793, NM(2872), SITE(89676))); t133484->put(NM(275), Value(1500.0)); t133484->put(NM(435), Value(2400.0)); t133484->put(NM(1331), listed({Value(172.0), Value(104.0), Value(78.0)})); t133484->put(NM(1406), Value(true)); t133484->put(NM(1447), Value(0.1)); t133484->put(NM(342), listed({Value(184.0), Value(116.0), Value(80.0)})); t133484->put(NM(831), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t133484->put(NM(315), listed({Value(190.0), Value(104.0), Value(70.0)})); t133484->put(NM(183), listed({listed({TX(1812), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7264), Value(0.4), Value(0.8), Value(0.08)})})); t133484->put(NM(873), Value(0.72)); t133484->put(NM(1340), Value(0.5)); t133484->put(NM(874), Value(function(w9775, "species", 1, {}, 2))); t133484->put(NM(428), listed({listed({TX(44), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(45), Value(0.5), Value(120.0), Value(420.0)})})); t133484->put(NM(434), listed({listed({TX(7282), Value(300.0), Value(520.0)}), listed({TX(7283), Value(150.0), Value(260.0)}), listed({TX(7284), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7285), Value(330.0), Value(560.0)}), listed({TX(7286), Value(151.0), Value(168.0)}), listed({TX(7287), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7283), Value(180.0), Value(320.0)}), listed({TX(7288), Value(420.0), Value(760.0)}), listed({TX(7285), Value(330.0), Value(560.0)}), listed({TX(7282), Value(340.0), Value(600.0)})})); t133484->put(NM(1115), listed({listed({TX(7289), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7290), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7291), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7292), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1842}), listed({TX(7293), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7272), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7294), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7295), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1842}), listed({TX(7276), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1839}), listed({TX(7296), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1839}), listed({TX(611), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7297), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(750), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1842}), listed({TX(767), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6472), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1840}), listed({TX(6977), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(1792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7275), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1841}), listed({TX(7257), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1840})})); t133484->put(NM(1414), listed({listed({TX(7298), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1842}), listed({TX(7260), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1842}), listed({TX(7299), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1842})})); Value{t133484}; }), ({ Obj* t133485 = object(28); copyInto(t133485, town2_60634); t133485->put(NM(18), TX(7300)); t133485->put(NM(425), TX(15)); t133485->put(NM(1050), Value(false)); t133485->put(NM(551), Value(true)); t133485->put(NM(401), Value(620.0)); t133485->put(NM(416), Value(0.84)); t133485->put(NM(108), listed({Value(1600.0), Value(5000.0)})); t133485->put(NM(420), Value(5.0)); t133485->put(NM(245), Value(2.2)); t133485->put(NM(441), Value(false)); t133485->put(NM(862), TX(196)); t133485->put(NM(1790), get(G.SHAPE3_1793, NM(368), SITE(89677))); t133485->put(NM(436), listed({Value(500.0), Value(900.0)})); t133485->put(NM(342), listed({Value(150.0), Value(136.0), Value(118.0)})); t133485->put(NM(831), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t133485->put(NM(1393), Value(0.0)); t133485->put(NM(873), Value(0.02)); t133485->put(NM(62), Value(0.0)); t133485->put(NM(183), Value(array())); t133485->put(NM(14), Value(1.6)); t133485->put(NM(562), TX(15)); t133485->put(NM(460), Value(13.0)); t133485->put(NM(434), listed({listed({TX(7301), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7302), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(155), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7303), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7301), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7304), Value(210.0), Value(260.0), Value(1.0)})})); t133485->put(NM(874), Value(function(w9776, "species", 1, {}, 2))); t133485->put(NM(470), listed({listed({TX(6243), Value(2.0)}), listed({TX(6562), Value(1.6)}), listed({TX(6561), Value(1.0)}), listed({TX(6245), Value(0.6)})})); t133485->put(NM(1115), listed({listed({TX(4450), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7305), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7306), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7307), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7308), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7309), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7310), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6253), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1792), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7223), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(611), Value(1.0), Value(0.0), Value(0.0)})})); t133485->put(NM(1414), listed({listed({TX(7311), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7312), Value(1.6), Value(0.0), Value(0.0)})})); Value{t133485}; }), ({ Obj* t133486 = object(30); copyInto(t133486, town2_60634); t133486->put(NM(18), TX(7313)); t133486->put(NM(425), TX(1891)); t133486->put(NM(1050), Value(false)); t133486->put(NM(2105), Value(true)); t133486->put(NM(1519), Value(1800.0)); t133486->put(NM(401), Value(690.0)); t133486->put(NM(376), listed({Value(460.0), Value(620.0)})); t133486->put(NM(416), Value(0.5)); t133486->put(NM(108), listed({Value(600.0), Value(2400.0)})); t133486->put(NM(420), Value(5.0)); t133486->put(NM(245), Value(2.6)); t133486->put(NM(441), Value(false)); t133486->put(NM(862), TX(196)); t133486->put(NM(1790), get(G.SHAPE3_1793, NM(368), SITE(89678))); t133486->put(NM(436), listed({Value(500.0), Value(1000.0)})); t133486->put(NM(342), listed({Value(166.0), Value(142.0), Value(112.0)})); t133486->put(NM(831), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t133486->put(NM(1393), Value(0.22)); t133486->put(NM(873), Value(0.3)); t133486->put(NM(62), Value(0.62)); t133486->put(NM(183), Value(array())); t133486->put(NM(14), Value(1.2)); t133486->put(NM(562), TX(40)); t133486->put(NM(460), Value(15.0)); t133486->put(NM(434), listed({listed({TX(7314), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7315), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2373), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7316), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7317), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7318), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7315), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7314), Value(90.0), Value(130.0), Value(1.0)})})); t133486->put(NM(874), Value(function(w9777, "species", 1, {}, 2))); t133486->put(NM(470), listed({listed({TX(6243), Value(2.0)}), listed({TX(2042), Value(2.0)}), listed({TX(6245), Value(1.0)}), listed({TX(6562), Value(0.6)}), listed({TX(6561), Value(0.8)})})); t133486->put(NM(1115), listed({listed({TX(7319), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7320), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1842}), listed({TX(7321), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7322), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1842}), listed({TX(7323), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1843}), listed({TX(7324), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1842}), listed({TX(7325), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7326), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1843}), listed({TX(1792), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7327), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7277), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7328), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1839})})); t133486->put(NM(1414), listed({listed({TX(767), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7311), Value(1.0), Value(0.0), Value(0.0)})})); Value{t133486}; }), ({ Obj* t133487 = object(38); copyInto(t133487, mojave_60632); copyInto(t133487, water5_60636); t133487->put(NM(18), TX(7329)); t133487->put(NM(401), add(get(G.LEVEL4_1784, NM(2866), SITE(89679)), Value(10.0))); t133487->put(NM(24), Value(2600.0)); t133487->put(NM(454), Value(5.0)); t133487->put(NM(376), listed({Value(340.0), Value(480.0)})); t133487->put(NM(455), Value(2.6)); t133487->put(NM(260), Value(7.0)); t133487->put(NM(394), Value(55.0)); t133487->put(NM(395), Value(26.0)); t133487->put(NM(108), listed({Value(260.0), Value(1700.0)})); t133487->put(NM(416), Value(0.24)); t133487->put(NM(420), Value(13.0)); t133487->put(NM(245), Value(4.0)); t133487->put(NM(402), add(get(G.LEVEL4_1784, NM(2866), SITE(89680)), Value(6.0))); t133487->put(NM(326), Value((-0.5))); t133487->put(NM(400), made(SHAPE(1044), {get(G.LEVEL4_1784, NM(2866), SITE(89681))})); t133487->put(NM(316), get(G.BANK3_1785, NM(2866), SITE(89682))); t133487->put(NM(313), Value(true)); t133487->put(NM(1790), get(G.SHAPE3_1793, NM(2866), SITE(89683))); t133487->put(NM(1331), listed({Value(146.0), Value(98.0), Value(78.0)})); t133487->put(NM(275), Value(900.0)); t133487->put(NM(435), Value(1700.0)); t133487->put(NM(1447), Value(0.0)); t133487->put(NM(448), Value(90.0)); t133487->put(NM(342), listed({Value(172.0), Value(128.0), Value(96.0)})); t133487->put(NM(831), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t133487->put(NM(1393), Value(0.2)); t133487->put(NM(315), listed({Value(152.0), Value(98.0), Value(76.0)})); t133487->put(NM(873), Value(0.34)); t133487->put(NM(62), Value(0.0)); t133487->put(NM(183), listed({listed({TX(7263), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1812), Value(0.3), Value(0.5), Value(0.08)})})); t133487->put(NM(874), Value(function(w9778, "species", 1, {}, 2))); t133487->put(NM(434), listed({listed({TX(7330), Value(260.0), Value(300.0)}), listed({TX(7331), Value(160.0), Value(235.0)}), listed({TX(7332), Value(130.0), Value(170.0)}), listed({TX(7333), Value(108.0), Value(126.0)}), listed({TX(7334), Value(152.0), Value(210.0)}), listed({TX(7335), Value(108.0), Value(124.0)}), listed({TX(7331), Value(160.0), Value(252.0)}), listed({TX(7332), Value(130.0), Value(170.0)})})); t133487->put(NM(470), listed({listed({TX(6242), Value(2.4)}), listed({TX(6990), Value(1.6)}), listed({TX(7278), Value(1.4)}), listed({TX(6562), Value(0.6)})})); t133487->put(NM(1115), listed({listed({TX(7336), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7337), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(2078), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1843}), listed({TX(7338), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(761), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7276), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(611), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(6977), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(768), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1843}), listed({TX(7339), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9779, "", 1, {}, 2))}), listed({TX(7275), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1841}), listed({TX(7223), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t133487->put(NM(1414), listed({listed({TX(7340), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(189), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1840})})); Value{t133487}; }), ({ Obj* t133488 = object(46); copyInto(t133488, basin2_60631); t133488->put(NM(18), TX(7341)); t133488->put(NM(479), Value(0.15)); t133488->put(NM(458), Value(false)); t133488->put(NM(444), Value(true)); t133488->put(NM(401), Value(2360.0)); t133488->put(NM(24), Value(4200.0)); t133488->put(NM(454), Value(46.0)); t133488->put(NM(376), listed({Value(360.0), Value(540.0)})); t133488->put(NM(455), Value(7.0)); t133488->put(NM(260), Value(7.4)); t133488->put(NM(394), Value(44.0)); t133488->put(NM(395), Value(24.0)); t133488->put(NM(108), listed({Value(220.0), Value(1700.0)})); t133488->put(NM(416), Value(0.3)); t133488->put(NM(420), Value(22.0)); t133488->put(NM(245), Value(4.0)); t133488->put(NM(326), Value(0.1)); t133488->put(NM(448), Value(90.0)); t133488->put(NM(1790), get(G.SHAPE3_1793, NM(2879), SITE(89684))); t133488->put(NM(275), Value(1500.0)); t133488->put(NM(435), Value(2400.0)); t133488->put(NM(1331), listed({Value(112.0), Value(118.0), Value(92.0)})); t133488->put(NM(1447), Value(0.4)); t133488->put(NM(1406), Value(true)); t133488->put(NM(402), Value(1200.0)); t133488->put(NM(562), TX(7240)); t133488->put(NM(862), TX(1739)); t133488->put(NM(1391), Value(false)); t133488->put(NM(636), listed({Value(2000.0), Value(3050.0), ({ const Value t133489[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1786, undefined, t133489, uint32_t(2)); })})); t133488->put(NM(342), ({ const Value t133490[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1786, undefined, t133490, uint32_t(2)); })); t133488->put(NM(831), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t133488->put(NM(1393), Value(0.2)); t133488->put(NM(315), listed({Value(150.0), Value(132.0), Value(116.0)})); t133488->put(NM(183), listed({listed({TX(1812), Value(0.3), Value(0.7), Value(0.1)})})); t133488->put(NM(873), Value(0.74)); t133488->put(NM(62), Value(0.01)); t133488->put(NM(1340), Value(0.24)); t133488->put(NM(1390), listed({Value(156.0), Value(158.0), Value(92.0)})); t133488->put(NM(1405), Value(3000.0)); t133488->put(NM(874), Value(function(w9780, "species", 3, {}, 2))); t133488->put(NM(434), listed({listed({TX(7342), Value(151.0), Value(164.0)}), listed({TX(7343), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7344), Value(300.0), Value(460.0)}), listed({TX(7345), Value(151.0), Value(164.0)}), listed({TX(7346), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7347), Value(151.0), Value(170.0)}), listed({TX(7342), Value(151.0), Value(164.0)}), listed({TX(7348), Value(420.0), Value(760.0)})})); t133488->put(NM(470), listed({listed({TX(7349), Value(2.4)}), listed({TX(6990), Value(1.8)}), listed({TX(6245), Value(1.4)}), listed({TX(2042), Value(2.0)})})); t133488->put(NM(428), listed({listed({TX(44), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t133488->put(NM(1115), listed({listed({TX(7350), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1839}), listed({TX(7351), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7352), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1843}), listed({TX(7353), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1845}), listed({TX(7354), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7355), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1844}), listed({TX(7356), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1844}), listed({TX(7357), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1846}), listed({TX(7358), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7275), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1841}), listed({TX(750), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1842}), listed({TX(7359), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1839}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(611), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7360), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1839}), listed({TX(7293), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1842})})); t133488->put(NM(1414), listed({listed({TX(744), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1842}), listed({TX(7361), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1839}), listed({TX(7299), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1842})})); Value{t133488}; }), ({ Obj* t133491 = object(47); copyInto(t133491, basin2_60631); copyInto(t133491, water5_60636); t133491->put(NM(18), TX(7362)); t133491->put(NM(479), Value(1.01)); t133491->put(NM(458), Value(false)); t133491->put(NM(444), Value(false)); t133491->put(NM(401), add(get(G.LEVEL4_1784, NM(1508), SITE(89685)), Value(9.0))); t133491->put(NM(24), Value(2600.0)); t133491->put(NM(454), Value(5.0)); t133491->put(NM(376), listed({Value(340.0), Value(470.0)})); t133491->put(NM(455), Value(2.6)); t133491->put(NM(260), Value(6.0)); t133491->put(NM(394), Value(55.0)); t133491->put(NM(395), Value(26.0)); t133491->put(NM(108), listed({Value(240.0), Value(1600.0)})); t133491->put(NM(416), Value(0.24)); t133491->put(NM(420), Value(14.0)); t133491->put(NM(245), Value(3.0)); t133491->put(NM(402), add(get(G.LEVEL4_1784, NM(1508), SITE(89686)), Value(5.0))); t133491->put(NM(326), Value(0.1)); t133491->put(NM(448), Value(80.0)); t133491->put(NM(400), made(SHAPE(1044), {get(G.LEVEL4_1784, NM(1508), SITE(89687))})); t133491->put(NM(316), get(G.BANK3_1785, NM(1508), SITE(89688))); t133491->put(NM(2880), Value(true)); t133491->put(NM(1790), get(G.SHAPE3_1793, NM(1508), SITE(89689))); t133491->put(NM(1331), listed({Value(122.0), Value(122.0), Value(116.0)})); t133491->put(NM(275), Value(900.0)); t133491->put(NM(435), Value(1700.0)); t133491->put(NM(1447), Value(0.1)); t133491->put(NM(562), TX(7240)); t133491->put(NM(1391), Value(false)); t133491->put(NM(862), TX(1739)); t133491->put(NM(342), listed({Value(128.0), Value(118.0), Value(86.0)})); t133491->put(NM(831), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t133491->put(NM(1393), Value(0.16)); t133491->put(NM(315), listed({Value(168.0), Value(162.0), Value(152.0)})); t133491->put(NM(636), listed({add(get(G.LEVEL4_1784, NM(1508), SITE(89690)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t133491->put(NM(873), Value(0.52)); t133491->put(NM(62), Value(0.05)); t133491->put(NM(183), Value(array())); t133491->put(NM(1390), listed({Value(150.0), Value(148.0), Value(92.0)})); t133491->put(NM(1405), Value(2700.0)); t133491->put(NM(874), Value(function(w9781, "species", 1, {}, 2))); t133491->put(NM(434), listed({listed({TX(7363), Value(500.0), Value(900.0)}), listed({TX(7364), Value(175.0), Value(250.0)}), listed({TX(7365), Value(151.0), Value(170.0)}), listed({TX(7366), Value(160.0), Value(250.0)}), listed({TX(7367), Value(500.0), Value(900.0)}), listed({TX(7364), Value(170.0), Value(252.0)}), listed({TX(7368), Value(500.0), Value(900.0)}), listed({TX(7363), Value(500.0), Value(900.0)}), listed({TX(7348), Value(700.0), Value(1200.0)})})); t133491->put(NM(470), listed({listed({TX(6242), Value(1.6)}), listed({TX(7349), Value(1.8)}), listed({TX(6990), Value(1.2)}), listed({TX(6245), Value(1.4)}), listed({TX(2042), Value(1.4)})})); t133491->put(NM(1115), listed({listed({TX(7369), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1843}), listed({TX(7370), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1843}), listed({TX(1093), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7371), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1842}), listed({TX(7272), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7372), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1844}), listed({TX(7355), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1844}), listed({TX(1792), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(611), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(6977), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(7351), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7337), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7339), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9782, "", 1, {}, 2))}), listed({TX(7373), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7275), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1841})})); t133491->put(NM(1414), listed({listed({TX(7307), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1842}), listed({TX(744), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1842})})); Value{t133491}; }), ({ Obj* t133492 = object(32); copyInto(t133492, mojave_60632); t133492->put(NM(18), TX(7374)); t133492->put(NM(401), Value(700.0)); t133492->put(NM(24), Value(12000.0)); t133492->put(NM(454), Value(8.0)); t133492->put(NM(376), listed({Value(900.0), Value(1500.0)})); t133492->put(NM(455), Value(1.4)); t133492->put(NM(260), Value(3.4)); t133492->put(NM(108), listed({Value(3500.0), Value(12000.0)})); t133492->put(NM(416), Value(0.8)); t133492->put(NM(420), Value(24.0)); t133492->put(NM(245), Value(5.0)); t133492->put(NM(1050), Value(false)); t133492->put(NM(314), Value(true)); t133492->put(NM(1447), Value(1.0)); t133492->put(NM(1790), get(G.SHAPE3_1793, NM(2881), SITE(89691))); t133492->put(NM(275), Value(1500.0)); t133492->put(NM(435), Value(2300.0)); t133492->put(NM(862), TX(1739)); t133492->put(NM(1331), listed({Value(142.0), Value(112.0), Value(94.0)})); t133492->put(NM(428), Value(array())); t133492->put(NM(342), listed({Value(192.0), Value(168.0), Value(132.0)})); t133492->put(NM(831), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t133492->put(NM(873), Value(0.26)); t133492->put(NM(62), Value(0.0)); t133492->put(NM(1340), Value(0.0)); t133492->put(NM(183), listed({listed({TX(7263), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1812), Value(0.3), Value(0.5), Value(0.08)})})); t133492->put(NM(874), Value(function(w9783, "species", 1, {}, 2))); t133492->put(NM(434), listed({listed({TX(7375), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7376), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7377), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7378), Value(420.0), Value(760.0)}), listed({TX(7375), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7379), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7380), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7248), Value(1700.0), Value(2700.0)})})); t133492->put(NM(470), listed({listed({TX(6561), Value(2.4)}), listed({TX(7249), Value(1.4)}), listed({TX(6990), Value(1.0)}), listed({TX(7278), Value(1.4)}), listed({TX(6562), Value(1.0)})})); t133492->put(NM(1115), listed({listed({TX(7381), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(7382), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7261), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1839}), listed({TX(7383), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7384), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7385), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1842}), listed({TX(958), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(768), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1843}), listed({TX(767), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7223), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1795), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1777), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1842}), listed({TX(7256), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9784, "", 1, {}, 2))}), listed({TX(1792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6472), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1840}), listed({TX(7257), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1840})})); t133492->put(NM(1414), listed({listed({TX(189), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1840}), listed({TX(7386), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1839}), listed({TX(7387), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1842})})); Value{t133492}; }), ({ Obj* t133493 = object(35); copyInto(t133493, get(old3_60629, NM(2882), SITE(89692))); t133493->put(NM(18), TX(7388)); t133493->put(NM(479), Value(0.15)); t133493->put(NM(401), Value(1420.0)); t133493->put(NM(24), Value(5000.0)); t133493->put(NM(454), Value(60.0)); t133493->put(NM(376), listed({Value(420.0), Value(680.0)})); t133493->put(NM(455), Value(7.0)); t133493->put(NM(260), Value(7.4)); t133493->put(NM(394), Value(44.0)); t133493->put(NM(395), Value(24.0)); t133493->put(NM(108), listed({Value(300.0), Value(2400.0)})); t133493->put(NM(416), Value(0.36)); t133493->put(NM(420), Value(20.0)); t133493->put(NM(245), Value(4.0)); t133493->put(NM(2883), Value(true)); t133493->put(NM(448), Value(90.0)); t133493->put(NM(1790), ({ const Value t133494[] = {made(SHAPE(1582), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_60630, undefined, t133494, uint32_t(1)); })); t133493->put(NM(275), Value(1300.0)); t133493->put(NM(435), Value(2100.0)); t133493->put(NM(1331), listed({Value(148.0), Value(104.0), Value(84.0)})); t133493->put(NM(1406), Value(true)); t133493->put(NM(862), TX(1739)); t133493->put(NM(326), Value((-0.44))); t133493->put(NM(342), listed({Value(162.0), Value(120.0), Value(90.0)})); t133493->put(NM(831), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t133493->put(NM(315), listed({Value(166.0), Value(104.0), Value(78.0)})); t133493->put(NM(873), Value(0.6)); t133493->put(NM(62), Value(0.03)); t133493->put(NM(1340), Value(0.42)); t133493->put(NM(874), Value(function(w9785, "species", 1, {}, 2))); t133493->put(NM(434), listed({listed({TX(7389), Value(1810.0), Value(1900.0)}), listed({TX(7390), Value(520.0), Value(900.0)}), listed({TX(7391), Value(260.0), Value(460.0)}), listed({TX(7392), Value(151.0), Value(164.0)}), listed({TX(7393), Value(700.0), Value(1200.0)}), listed({TX(7271), Value(170.0), Value(340.0)}), listed({TX(7389), Value(1810.0), Value(1900.0)}), listed({TX(7390), Value(560.0), Value(900.0)}), listed({TX(7391), Value(280.0), Value(480.0)}), listed({TX(7394), Value(100.0), Value(180.0), Value(1.0)})})); t133493->put(NM(428), listed({listed({TX(44), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(45), Value(0.5), Value(120.0), Value(340.0)})})); t133493->put(NM(1115), listed({listed({TX(7395), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1839}), listed({TX(7396), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7397), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7398), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(7399), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7400), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(761), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1839}), listed({TX(1792), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(932), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1795), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1790), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7401), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1839}), listed({TX(767), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7278), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1839}), listed({TX(7223), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7402), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1842}), listed({TX(611), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1842})})); t133493->put(NM(1414), listed({listed({TX(7403), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1842}), listed({TX(7404), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7405), Value(1.0), Value(54.0), Value(60.0)})})); Value{t133493}; }), ({ Obj* t133495 = object(32); copyInto(t133495, buttes2_60633); t133495->put(NM(18), TX(7406)); t133495->put(NM(401), Value(1660.0)); t133495->put(NM(24), Value(6000.0)); t133495->put(NM(454), Value(36.0)); t133495->put(NM(376), listed({Value(480.0), Value(800.0)})); t133495->put(NM(455), Value(5.0)); t133495->put(NM(108), listed({Value(700.0), Value(3600.0)})); t133495->put(NM(416), Value(0.46)); t133495->put(NM(420), Value(25.0)); t133495->put(NM(245), Value(5.0)); t133495->put(NM(1494), Value(0.0)); t133495->put(NM(1140), Value(true)); t133495->put(NM(1790), get(G.SHAPE3_1793, NM(2876), SITE(89693))); t133495->put(NM(275), Value(1700.0)); t133495->put(NM(435), Value(2700.0)); t133495->put(NM(1331), listed({Value(156.0), Value(108.0), Value(100.0)})); t133495->put(NM(1447), Value(0.1)); t133495->put(NM(342), listed({Value(186.0), Value(162.0), Value(140.0)})); t133495->put(NM(831), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t133495->put(NM(315), listed({Value(172.0), Value(128.0), Value(116.0)})); t133495->put(NM(183), listed({listed({TX(1812), Value(0.2), Value(0.5), Value(0.07)})})); t133495->put(NM(873), Value(0.16)); t133495->put(NM(1340), Value(0.0)); t133495->put(NM(62), Value(0.0)); t133495->put(NM(1390), listed({Value(176.0), Value(156.0), Value(104.0)})); t133495->put(NM(874), Value(function(w9786, "species", 1, {}, 2))); t133495->put(NM(428), listed({listed({TX(44), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t133495->put(NM(434), listed({listed({TX(7407), Value(130.0), Value(220.0)}), listed({TX(7408), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7409), Value(96.0), Value(103.0)}), listed({TX(7410), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7407), Value(150.0), Value(260.0)}), listed({TX(7411), Value(151.0), Value(166.0)}), listed({TX(7286), Value(151.0), Value(168.0)})})); t133495->put(NM(470), listed({listed({TX(6990), Value(2.0)}), listed({TX(7278), Value(1.6)}), listed({TX(7349), Value(1.4)}), listed({TX(6245), Value(1.6)})})); t133495->put(NM(1115), listed({listed({TX(7412), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7413), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1842}), listed({TX(7414), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7415), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7416), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1843}), listed({TX(466), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1839}), listed({TX(7188), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1839}), listed({TX(611), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7297), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1842}), listed({TX(7360), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1839}), listed({TX(1792), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7404), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6472), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1840}), listed({TX(958), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(767), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6977), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1839})})); t133495->put(NM(1414), listed({listed({TX(7280), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7260), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1842}), listed({TX(7299), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1842})})); Value{t133495}; }), ({ Obj* t133496 = object(38); copyInto(t133496, basin2_60631); t133496->put(NM(18), TX(7417)); t133496->put(NM(458), Value(false)); t133496->put(NM(326), Value(0.1)); t133496->put(NM(401), Value(1500.0)); t133496->put(NM(24), Value(9000.0)); t133496->put(NM(454), Value(10.0)); t133496->put(NM(376), listed({Value(760.0), Value(1200.0)})); t133496->put(NM(455), Value(1.6)); t133496->put(NM(260), Value(4.0)); t133496->put(NM(108), listed({Value(1800.0), Value(8000.0)})); t133496->put(NM(416), Value(0.74)); t133496->put(NM(420), Value(18.0)); t133496->put(NM(245), Value(3.4)); t133496->put(NM(14), Value(0.6)); t133496->put(NM(1447), Value(0.8)); t133496->put(NM(2884), Value(true)); t133496->put(NM(1790), get(G.SHAPE3_1793, NM(2881), SITE(89694))); t133496->put(NM(275), Value(1200.0)); t133496->put(NM(435), Value(2000.0)); t133496->put(NM(862), TX(1739)); t133496->put(NM(1391), Value(false)); t133496->put(NM(1331), listed({Value(128.0), Value(108.0), Value(94.0)})); t133496->put(NM(562), TX(1782)); t133496->put(NM(448), Value(100.0)); t133496->put(NM(342), listed({Value(146.0), Value(138.0), Value(96.0)})); t133496->put(NM(831), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t133496->put(NM(1393), Value(0.72)); t133496->put(NM(873), Value(0.22)); t133496->put(NM(62), Value(0.1)); t133496->put(NM(1340), Value(0.0)); t133496->put(NM(183), listed({listed({TX(1812), Value(0.3), Value(0.7), Value(0.05)})})); t133496->put(NM(1390), listed({Value(146.0), Value(156.0), Value(84.0)})); t133496->put(NM(874), Value(function(w9787, "species", 1, {}, 2))); t133496->put(NM(434), listed({listed({TX(7418), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7419), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7420), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7421), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7422), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7418), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7423), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7424), Value(92.0), Value(150.0), Value(1.0)})})); t133496->put(NM(470), listed({listed({TX(6245), Value(2.0)}), listed({TX(6990), Value(2.0)}), listed({TX(6244), Value(1.6)}), listed({TX(7425), Value(1.4)}), listed({TX(7019), Value(1.4)})})); t133496->put(NM(1115), listed({listed({TX(7426), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1842}), listed({TX(7427), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1846}), listed({TX(7428), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1846}), listed({TX(7429), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1842}), listed({TX(7430), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1839}), listed({TX(7431), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1839}), listed({TX(7432), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1839}), listed({TX(7433), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1843}), listed({TX(7434), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7435), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7327), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1792), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7436), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7437), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1839}), listed({TX(1788), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7438), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1843})})); t133496->put(NM(1414), listed({listed({TX(1775), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1842}), listed({TX(7439), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1839}), listed({TX(7440), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1842})})); Value{t133496}; })});
}
// species 61870
Value w9785(const Call& c) { (void)c;     Value r_60656 = c[0]; 
return (less(r_60656, Value(0.5), 0) ? listed({TX(7442), Value(2.0), Value(4.6)}) : (less(r_60656, Value(0.74), 0) ? listed({TX(7263), Value(0.8), Value(1.8)}) : (less(r_60656, Value(0.88), 0) ? listed({TX(7264), Value(0.8), Value(1.6)}) : listed({TX(97), Value(0.7), Value(2.4)}))));
}
// fountains 62896
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K_61081 = c[0]; Value i_61082 = c[1]; Value T4_61083 = c[2]; 
Value P14_61084 = ({ const Value t134448[] = {K_61081, T4_61083}; call(G.kit3_1880, undefined, t134448, uint32_t(2)); }); Value c2_61085 = get(K_61081, NM(110), SITE(90211)); Value d_61086 = get(get(K_61081, NM(154), SITE(90212)), NM(189), SITE(90213)); Value t_61087 = get(K_61081, NM(105), SITE(90214)); double on13_61088 = (0.35 + (0.65 * num(({ const Value t134449[] = {Value(std::sin(num(({ double t134450 = (num(t_61087) * 0.05); add(Value(t134450), get(i_61082, NM(86), SITE(90215))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t134449, uint32_t(3)); }))));
(void)({ const Value t134451 = P14_61084; ({ const Value t134452[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t134451, NM(212), SITE(90216), t134452, uint32_t(5)); }); });
(void)({ const Value t134453 = P14_61084; ({ const Value t134454[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t134455 = K_61081; ({ const Value t134456[] = {({ const Value t134457 = K_61081; ({ const Value t134458[] = {get(get(K_61081, NM(154), SITE(90217)), NM(246), SITE(90218)), get(get(K_61081, NM(154), SITE(90219)), NM(63), SITE(90220)), Value(0.5)}; invoke(t134457, NM(199), SITE(90221), t134458, uint32_t(3)); }); })}; invoke(t134455, NM(198), SITE(90222), t134456, uint32_t(1)); }); }), Value(false)}; invoke(t134453, NM(211), SITE(90223), t134454, uint32_t(3)); }); });
Value water5_61089 = ({ const Value t134459 = K_61081; ({ const Value t134460[] = {get(get(K_61081, NM(154), SITE(90224)), NM(63), SITE(90225)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_61081, NM(154), SITE(90226)), NM(231), SITE(90227))))))}; invoke(t134459, NM(199), SITE(90228), t134460, uint32_t(3)); }); }); Value l_61090 = Value(array()); Value g_61091 = Value(array());
{ double e_61094 = 0.0;
for (; (e_61094 < 26.0); (e_61094 = (e_61094 + 1.0))) {
{
double a2_61095 = ((-38.0) + (e_61094 * 3.04)); double h4_61096 = f9866(e_61094, on13_61088, t_61087); double lean5_61097 = (2.4 * std::sin(({ double t134462 = (num(t_61087) * 0.5); (t134462 + (e_61094 * 0.3)); })));
(void)({ const Value t134463 = l_61090; ({ const Value t134464[] = {listed({listed({Value(a2_61095), Value(0.9)}), listed({Value((a2_61095 + (lean5_61097 * 0.4))), Value((h4_61096 * 0.7))}), listed({Value((a2_61095 + lean5_61097)), Value(h4_61096)})})}; invoke(t134463, NM(5), SITE(90229), t134464, uint32_t(1)); }); });
(void)({ const Value t134465 = g_61091; ({ const Value t134466[] = {listed({Value((a2_61095 + lean5_61097)), Value(h4_61096), Value(e_61094)})}; invoke(t134465, NM(5), SITE(90230), t134466, uint32_t(1)); }); });
}
} }
(void)({ const Value t134467 = P14_61084; ({ const Value t134468[] = {l_61090, ({ const Value t134469 = K_61081; ({ const Value t134470[] = {water5_61089, Value(0.22)}; invoke(t134469, NM(198), SITE(90231), t134470, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_61084, NM(200), SITE(90232))))))}; invoke(t134467, NM(213), SITE(90233), t134468, uint32_t(3)); }); });
(void)({ const Value t134471 = P14_61084; ({ const Value t134472[] = {l_61090, ({ const Value t134473 = K_61081; ({ const Value t134474[] = {water5_61089, Value(0.5)}; invoke(t134473, NM(198), SITE(90234), t134474, uint32_t(2)); }); }), Value(1.4)}; invoke(t134471, NM(213), SITE(90235), t134472, uint32_t(3)); }); });
for (Walk t134475(g_61091); t134475.next();) { const Value t134476 = listOf(t134475.now()); Value a2_61098 = element(t134476, 0.0); Value h4_61099 = element(t134476, 1.0); Value e_61100 = element(t134476, 2.0);
(void)({ Value t134482 = ({ const Value t134477 = P14_61084; ({ const Value t134478[] = {a2_61098}; invoke(t134477, NM(90), SITE(90236), t134478, uint32_t(1)); }); }); Value t134483 = ({ const Value t134479 = P14_61084; ({ const Value t134480[] = {h4_61099}; invoke(t134479, NM(207), SITE(90237), t134480, uint32_t(1)); }); }); f55(c2_61085, t134482, t134483, ({ double t134481 = (0.7 + (num(h4_61099) * 0.07)); (t134481 * num(get(P14_61084, NM(200), SITE(90238)))); }), water5_61089, Value(0.3), e_61100); });
}
if (less(d_61086, Value(0.02), 1)) {
{ double e_61101 = 0.0;
for (; (e_61101 < 6.0); (e_61101 = (e_61101 + 1.0))) {
(void)({ const Value t134485 = P14_61084; ({ const Value t134486[] = {Value(((-32.0) + (e_61101 * 13.0))), Value(4.0), Value(11.0), ({ const Value t134487[] = {K_61081, Value((e_61101 + 1.0)), Value(15.0)}; call(G.hue_1815, undefined, t134487, uint32_t(3)); }), Value(0.3)}; invoke(t134485, NM(227), SITE(90239), t134486, uint32_t(5)); }); });
} }
}
(void)({ const Value t134488[] = {K_61081, i_61082, Value((num(get(i_61082, NM(88), SITE(90240))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(181), {Value(1.0), TX(615)})}), listed({Value((-12.0)), made(SHAPE(177), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(3), {TX(950), Value(1.0)})}), listed({Value(16.0), made(SHAPE(177), {Value((-1.0))})})})}; call(G.people3_1886, undefined, t134488, uint32_t(4)); });
return undefined;
}
// function 63869
Value w9954(const Call& c) { (void)c;   const double a2_61659 = num(c.fn->held_()[0]);  Value __61660 = c[0]; Value e_61661 = c[1]; 
return listed({listed({Value((a2_61659 + (num(e_61661) * 4.86))), Value(0.0)}), listed({Value((a2_61659 + (num(e_61661) * 4.86))), Value(4.4)})});
}
// mapreaders 64370
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62012 = c[0]; Value q2_62013 = c[1]; Value T4_62014 = c[2]; 
Value P14_62015 = f92(K_62012, T4_62014, undefined);
(void)({ const Value t136934[] = {K_62012, q2_62013, Value((-0.4)), made(SHAPE(1550), {Value(1.0), TX(49), TX(62)})}; call(G.one4_1906, undefined, t136934, uint32_t(4)); });
(void)({ const Value t136935[] = {K_62012, q2_62013, Value(0.7), made(SHAPE(1246), {Value((-1.0)), TX(616)}), Value(1.0)}; call(G.one4_1906, undefined, t136935, uint32_t(5)); });
(void)({ const Value t136936 = P14_62015; ({ const Value t136937[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t136936, NM(212), SITE(91787), t136937, uint32_t(5)); }); });
(void)({ const Value t136938 = P14_62015; ({ const Value t136939[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t136938, NM(212), SITE(91788), t136939, uint32_t(5)); }); });
(void)({ const Value t136940 = P14_62015; ({ const Value t136941[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t136940, NM(212), SITE(91789), t136941, uint32_t(5)); }); });
return undefined;
}
// sh3 65282
Value f10128(Value q2_62658, double al_62659, Value K_62605, Value i_62606, Value L3_62613, Value d_62612) { if (missing(al_62659)) al_62659 = 1.0; 
return ({ const Value t138600 = K_62605; ({ const Value t138601[] = {({ const Value t138602 = K_62605; ({ const Value t138603[] = {({ const Value t138604 = K_62605; ({ const Value t138605[] = {({ const Value t138606 = K_62605; ({ const Value t138607[] = {get(i_62606, NM(88), SITE(92810)), ({ const Value t138608 = L3_62613; ({ const Value t138609[] = {q2_62658}; invoke(t138608, NM(237), SITE(92811), t138609, uint32_t(1)); }); })}; invoke(t138606, NM(256), SITE(92812), t138607, uint32_t(2)); }); }), get(L3_62613, NM(63), SITE(92813)), Value(0.1)}; invoke(t138604, NM(199), SITE(92814), t138605, uint32_t(3)); }); }), q2_62658, Value((0.35 + (0.65 * num(d_62612))))}; invoke(t138602, NM(199), SITE(92815), t138603, uint32_t(3)); }); }), Value(al_62659)}; invoke(t138600, NM(198), SITE(92816), t138601, uint32_t(2)); }); });
}
// function 65653
Value w10154(const Call& c) { (void)c;     Value __62825 = c[0]; Value e_62826 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_62826) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_62826) * 1.8))), Value(1.05)})});
}
// watchtower 65661
Value w10155(const Call& c) { Globals& G = *now_; (void)c;     Value K_62827 = c[0]; Value i_62828 = c[1]; Value T4_62829 = c[2]; 
Value P14_62830 = ({ const Value t139112[] = {K_62827, ({ const Value t139113[] = {K_62827, i_62828, T4_62829}; call(G.atRoad_1924, undefined, t139113, uint32_t(3)); })}; call(G.kit4_1922, undefined, t139112, uint32_t(2)); }); Value q2_62831 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_62832 = 20.6; Value c2_62833 = get(K_62827, NM(110), SITE(93102)); Value prof_62834 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_62832)}), listed({Value(3.9), Value(H6_62832)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t139114 = P14_62830; ({ const Value t139115[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t139114, NM(211), SITE(93103), t139115, uint32_t(2)); }); });
(void)({ const Value t139116 = P14_62830; ({ const Value t139117[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t139118 = P14_62830; ({ const Value t139119[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t139118, NM(217), SITE(93104), t139119, uint32_t(1)); }); })}; invoke(t139116, NM(211), SITE(93105), t139117, uint32_t(2)); }); });
{ double e_62835 = 0.0;
for (; (e_62835 < 5.0); (e_62835 = (e_62835 + 1.0))) {
(void)({ const Value t139121 = P14_62830; ({ const Value t139122[] = {Value((6.0 + (e_62835 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t139121, NM(215), SITE(93106), t139122, uint32_t(4)); }); });
} }
(void)({ const Value t139123 = P14_62830; ({ const Value t139124[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_62828, NM(86), SITE(93107)), made(SHAPE(423), {Value(1.0)})}; invoke(t139123, NM(222), SITE(93108), t139124, uint32_t(10)); }); });
(void)({ const Value t139125 = P14_62830; ({ const Value t139126[] = {prof_62834, q2_62831}; invoke(t139125, NM(211), SITE(93109), t139126, uint32_t(2)); }); });
(void)({ const Value t139127 = c2_62833; invoke(t139127, NM(54), SITE(93110), nullptr, uint32_t(0)); });
(void)({ const Value t139128 = P14_62830; ({ const Value t139129[] = {prof_62834}; invoke(t139128, NM(210), SITE(93111), t139129, uint32_t(1)); }); });
(void)({ const Value t139130 = c2_62833; invoke(t139130, NM(262), SITE(93112), nullptr, uint32_t(0)); });
{ double y_62836 = 0.0; double j_62837 = 0.0;
for (; (y_62836 < H6_62832); (void)(y_62836 = (y_62836 + 0.52)), (j_62837 = (j_62837 + 1.0))) {
{
double x_62838 = ((-5.0) + (0.4 * num(({ const Value t139132[] = {Value(j_62837), Value(1.0)}; call(G.hash_29, undefined, t139132, uint32_t(2)); }))));
while ((x_62838 < 5.0)) {
{
double w_62839 = (0.5 + (0.9 * num(({ const Value t139133[] = {Value(j_62837), Value(double(i32((x_62838 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t139133, uint32_t(2)); })))); Value v_62840 = ({ const Value t139134[] = {Value(j_62837), Value(double(i32((x_62838 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t139134, uint32_t(3)); });
if (less(v_62840, Value(0.66), 0)) {
{
(void)({ const Value t139135 = P14_62830; ({ const Value t139136[] = {Value(x_62838), Value(y_62836), Value((w_62839 - 0.06)), Value(0.46), (less(v_62840, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_62840, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t139135, NM(212), SITE(93113), t139136, uint32_t(6)); }); });
}
}
(void)(x_62838 = (x_62838 + w_62839));
}
}
}
} }
(void)({ const Value t139137 = P14_62830; ({ const Value t139138[] = {({ const Value t139139 = global(NM(136), SITE(93114)); ({ const Value t139140[] = {made(SHAPE(10), {Value(40.0)}), Value(function(w10156, "", 2, {}, 2))}; invoke(t139139, NM(80), SITE(93115), t139140, uint32_t(2)); }); }), ({ const Value t139141 = K_62827; ({ const Value t139142[] = {get(get(K_62827, NM(154), SITE(93116)), NM(63), SITE(93117)), Value(0.3)}; invoke(t139141, NM(198), SITE(93118), t139142, uint32_t(2)); }); }), Value(0.7)}; invoke(t139137, NM(213), SITE(93119), t139138, uint32_t(3)); }); });
(void)({ const Value t139143 = c2_62833; invoke(t139143, NM(61), SITE(93120), nullptr, uint32_t(0)); });
(void)({ const Value t139144 = P14_62830; ({ const Value t139145[] = {Value((-4.3)), Value((H6_62832 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t139144, NM(212), SITE(93121), t139145, uint32_t(5)); }); });
for (Walk t139146(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t139146.next();) { const Value t139147 = listOf(t139146.now()); Value a2_62843 = element(t139147, 0.0); Value b_62844 = element(t139147, 1.0); Value w_62845 = element(t139147, 2.0); Value h4_62846 = element(t139147, 3.0);
(void)({ const Value t139148 = P14_62830; ({ const Value t139149[] = {a2_62843, b_62844, w_62845, h4_62846, ({ const Value t139150 = K_62827; ({ const Value t139151[] = {({ const Value t139152 = K_62827; ({ const Value t139153[] = {({ const Value t139154 = get(K_62827, NM(154), SITE(93122)); ({ const Value t139155[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t139154, NM(237), SITE(93123), t139155, uint32_t(1)); }); }), G.WARM3_276, Value((0.7 * num(({ const Value t139156 = get(K_62827, NM(154), SITE(93124)); ({ const Value t139157[] = {({ const Value t139158[] = {b_62844, Value(1.0)}; call(G.hash_29, undefined, t139158, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t139156, NM(81), SITE(93125), t139157, uint32_t(4)); }); }))))}; invoke(t139152, NM(199), SITE(93126), t139153, uint32_t(3)); }); })}; invoke(t139150, NM(198), SITE(93127), t139151, uint32_t(1)); }); })}; invoke(t139148, NM(212), SITE(93128), t139149, uint32_t(5)); }); });
}
{ double e_62847 = 0.0;
for (; (e_62847 < 5.0); (e_62847 = (e_62847 + 1.0))) {
(void)({ const Value t139160 = P14_62830; ({ const Value t139161[] = {Value(((-3.4) + (e_62847 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t139162 = K_62827; ({ const Value t139163[] = {({ const Value t139164 = K_62827; ({ const Value t139165[] = {({ const Value t139166 = get(K_62827, NM(154), SITE(93129)); ({ const Value t139167[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t139166, NM(237), SITE(93130), t139167, uint32_t(1)); }); }), G.WARM3_276, Value((0.7 * num(({ const Value t139168 = get(K_62827, NM(154), SITE(93131)); ({ const Value t139169[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t139168, NM(81), SITE(93132), t139169, uint32_t(4)); }); }))))}; invoke(t139164, NM(199), SITE(93133), t139165, uint32_t(3)); }); })}; invoke(t139162, NM(198), SITE(93134), t139163, uint32_t(1)); }); })}; invoke(t139160, NM(212), SITE(93135), t139161, uint32_t(5)); }); });
} }
(void)({ const Value t139170 = P14_62830; ({ const Value t139171[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(96), Value(2.0)}; invoke(t139170, NM(229), SITE(93136), t139171, uint32_t(5)); }); });
(void)({ const Value t139172 = P14_62830; ({ const Value t139173[] = {Value(21.0), Value(0.0), Value(5.0), TX(96), Value(5.0)}; invoke(t139172, NM(229), SITE(93137), t139173, uint32_t(5)); }); });
(void)({ const Value t139174[] = {K_62827, i_62828, Value((num(get(i_62828, NM(88), SITE(93138))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(181), {Value(1.0), TX(615)})}), listed({Value(1.2), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(177), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1540), {Value((-1.0)), Value(2.0), TX(7592)})})})}; call(G.people4_1925, undefined, t139174, uint32_t(4)); });
(void)({ const Value t139175[] = {K_62827, i_62828, Value((num(get(i_62828, NM(88), SITE(93139))) - 0.4)), listed({listed({Value(27.0), TX(2041), TX(1948)}), listed({Value(33.0), TX(306), TX(7515), Value(1.0), Value(7.0)})})}; call(G.cars3_1926, undefined, t139175, uint32_t(4)); });
return undefined;
}
// each 67046
Value w10287(const Call& c) { (void)c;   const Value K_63388 = c.fn->held_()[0];  Value j_63396 = c[0]; 
return made(SHAPE(1661), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_63388, NM(105), SITE(93518))) * 0.7)), j_63396))))))});
}
// warthogs 67055
Value w10290(const Call& c) { (void)c;     Value K_63403 = c[0]; Value q2_63404 = c[1]; Value T4_63405 = c[2]; 
double t_63406 = Jmod(num(({ double t140002 = (num(get(K_63403, NM(105), SITE(93520))) * 0.06); add(Value(t140002), ({ const Value t140000 = T4_63405; ({ const Value t140001[] = {Value(1.0)}; invoke(t140000, NM(108), SITE(93521), t140001, uint32_t(1)); }); })); })), 1.0);
if ((t_63406 < 0.42)) {
(void)({ Value t140004 = ({ Obj* t140003 = object(2); copyInto(t140003, q2_63404); t140003->put(NM(64), get(q2_63404, NM(64), SITE(93522))); Value{t140003}; }); Value t140005 = made(SHAPE(1663), {Value(function(w10291, "r", 1, {T4_63405}, 2))}); f2534(K_63403, t140004, t140005, TX(864), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1664), {Value(1.0), Value(function(w10292, "each", 1, {}, 2))})); });
} else {
(void)f2532(K_63403, q2_63404, T4_63405, TX(864), Value(3.0), 5.0, made(SHAPE(1665), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// barber 67434
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value K_63725 = c[0]; Value q2_63726 = c[1]; Value T4_63727 = c[2]; 
Value P14_63728 = ({ const Value t140894[] = {K_63725, q2_63726, T4_63727}; call(G.straight2_1999, undefined, t140894, uint32_t(3)); });
(void)({ const Value t140895 = P14_63728; ({ const Value t140896[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t140897 = T4_63727; ({ const Value t140898[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t140897, NM(143), SITE(94083), t140898, uint32_t(1)); }); })}; invoke(t140895, NM(212), SITE(94084), t140896, uint32_t(5)); }); });
(void)({ const Value t140899 = P14_63728; ({ const Value t140900[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t140901 = T4_63727; ({ const Value t140902[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t140901, NM(143), SITE(94085), t140902, uint32_t(1)); }); })}; invoke(t140899, NM(211), SITE(94086), t140900, uint32_t(2)); }); });
(void)({ const Value t140903 = P14_63728; ({ const Value t140904[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t140905 = T4_63727; ({ const Value t140906[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t140905, NM(143), SITE(94087), t140906, uint32_t(1)); }); })}; invoke(t140903, NM(212), SITE(94088), t140904, uint32_t(5)); }); });
(void)({ const Value t140907 = P14_63728; ({ const Value t140908[] = {TX(7706), Value(0.0), Value(2.08), Value(0.34), ({ const Value t140909 = K_63725; ({ const Value t140910[] = {G.WHITE10_1987, Value(0.9)}; invoke(t140909, NM(198), SITE(94089), t140910, uint32_t(2)); }); })}; invoke(t140907, NM(60), SITE(94090), t140908, uint32_t(5)); }); });
(void)({ const Value t140911 = K_63725; ({ const Value t140912[] = {Value((num(get(q2_63726, NM(64), SITE(94091))) - 0.2)), get(q2_63726, NM(88), SITE(94092)), ({ Obj* t140913 = object(4); copyInto(t140913, ({ const Value t140914 = K_63725; ({ const Value t140915[] = {get(q2_63726, NM(92), SITE(94093))}; invoke(t140914, NM(330), SITE(94094), t140915, uint32_t(1)); }); })); t140913->put(NM(95), TX(857)); t140913->put(NM(517), TX(1035)); t140913->put(NM(112), TX(7707)); Value{t140913}; })}; invoke(t140911, NM(107), SITE(94095), t140912, uint32_t(3)); }); });
(void)({ const Value t140916 = K_63725; ({ const Value t140917[] = {add(get(q2_63726, NM(64), SITE(94096)), Value(0.5)), Value((num(get(q2_63726, NM(88), SITE(94097))) - 0.1)), ({ Obj* t140918 = object(3); copyInto(t140918, ({ const Value t140919 = K_63725; ({ const Value t140920[] = {add(get(q2_63726, NM(92), SITE(94098)), Value(1.0))}; invoke(t140919, NM(330), SITE(94099), t140920, uint32_t(1)); }); })); t140918->put(NM(95), TX(616)); t140918->put(NM(96), Value((-1.0))); Value{t140918}; })}; invoke(t140916, NM(107), SITE(94100), t140917, uint32_t(3)); }); });
(void)({ const Value t140921 = P14_63728; ({ const Value t140922[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t140923 = T4_63727; ({ const Value t140924[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t140923, NM(143), SITE(94101), t140924, uint32_t(1)); }); }), Value(true)}; invoke(t140921, NM(215), SITE(94102), t140922, uint32_t(5)); }); });
(void)({ const Value t140925 = P14_63728; ({ const Value t140926[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t140927 = T4_63727; ({ const Value t140928[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t140927, NM(143), SITE(94103), t140928, uint32_t(1)); }); })}; invoke(t140925, NM(211), SITE(94104), t140926, uint32_t(2)); }); });
return undefined;
}
// function 67763
Value w10398(const Call& c) { (void)c;   const Value T4_63941 = c.fn->held_()[0]; const Value K_63939 = c.fn->held_()[1]; const Value i_63940 = c.fn->held_()[2];  const Value t141491 = listOf(c[0]); Value k_63947 = element(t141491, 0.0); Value x_63948 = element(t141491, 1.0); Value d_63949 = element(t141491, 2.0); Value j_63950 = c[1]; 
if (less(({ const Value t141492 = T4_63941; ({ const Value t141493[] = {add(Value(20.0), j_63950)}; invoke(t141492, NM(108), SITE(94472), t141493, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t141494 = K_63939; ({ const Value t141495[] = {k_63947, add(get(i_63940, NM(64), SITE(94473)), x_63948), ({ Value t141496 = get(i_63940, NM(88), SITE(94474)); add(t141496, Value((equal(k_63947, TX(1335)) ? 5.0 : (Jmod(num(j_63950), 3.0) * 1.4)))); }), made(SHAPE(1692), {d_63949, Value(((std::sin(({ double t141497 = (num(get(K_63939, NM(105), SITE(94475))) * 0.16); (t141497 + (num(j_63950) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_63939, NM(105), SITE(94476)), j_63950), Value((equal(k_63947, TX(1335)) ? 1.0 : 0.4))})}; invoke(t141494, NM(928), SITE(94477), t141495, uint32_t(4)); }); });
}
return undefined;
}
// cone4 70466
Value w10627(const Call& c) { (void)c;     Value K_64958 = c[0]; Value x_64959 = c[1]; Value y_64960 = c[2]; Value m3_64961 = c[3]; Value t144373 = c[4]; if (t144373.undef()) t144373 = Value(1.74); Value up6_64962 = t144373; Value t144374 = c[5]; if (t144374.undef()) t144374 = Value(0.27); Value w_64963 = t144374; Value t144375 = c[6]; if (t144375.undef()) t144375 = Value(53.0); Value z_64964 = t144375; 
if (less(m3_64961, Value(2.6), 0)) {
return undefined;
}
const Value t144376 = K_64958; needObject(t144376); Value c2_64965 = get(t144376, NM(110), SITE(96286));
(void)({ const Value t144377 = c2_64965; invoke(t144377, NM(141), SITE(96287), nullptr, uint32_t(0)); });
(void)({ const Value t144378 = c2_64965; ({ const Value t144379[] = {Value((num(x_64959) - (num(w_64963) * num(m3_64961)))), Value((num(y_64960) - ((num(up6_64962) - 0.1) * num(m3_64961))))}; invoke(t144378, NM(148), SITE(96288), t144379, uint32_t(2)); }); });
(void)({ const Value t144380 = c2_64965; ({ const Value t144381[] = {add(x_64959, Value((0.02 * num(m3_64961)))), Value((num(y_64960) - (num(add(up6_64962, Value(0.13))) * num(m3_64961))))}; invoke(t144380, NM(147), SITE(96289), t144381, uint32_t(2)); }); });
(void)({ const Value t144382 = c2_64965; ({ const Value t144383[] = {add(x_64959, Value((num(add(w_64963, Value(0.03))) * num(m3_64961)))), Value((num(y_64960) - ((num(up6_64962) - 0.1) * num(m3_64961))))}; invoke(t144382, NM(147), SITE(96290), t144383, uint32_t(2)); }); });
(void)({ const Value t144384 = c2_64965; ({ const Value t144385[] = {x_64959, Value((num(y_64960) - ((num(up6_64962) - 0.15) * num(m3_64961)))), Value((num(x_64959) - (num(w_64963) * num(m3_64961)))), Value((num(y_64960) - ((num(up6_64962) - 0.1) * num(m3_64961))))}; invoke(t144384, NM(329), SITE(96291), t144385, uint32_t(4)); }); });
(void)({ const Value t144394 = ({ const Value t144386 = K_64958; ({ const Value t144387[] = {({ const Value t144388 = K_64958; ({ const Value t144389[] = {({ const Value t144390 = K_64958; ({ const Value t144391[] = {z_64964, ({ const Value t144392 = get(K_64958, NM(154), SITE(96292)); ({ const Value t144393[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t144392, NM(237), SITE(96293), t144393, uint32_t(1)); }); })}; invoke(t144390, NM(256), SITE(96294), t144391, uint32_t(2)); }); }), get(get(K_64958, NM(154), SITE(96295)), NM(63), SITE(96296)), Value((0.3 * num(get(get(K_64958, NM(154), SITE(96297)), NM(189), SITE(96298)))))}; invoke(t144388, NM(199), SITE(96299), t144389, uint32_t(3)); }); })}; invoke(t144386, NM(198), SITE(96300), t144387, uint32_t(1)); }); }); set(c2_64965, NM(49), t144394, SITE(96301)); t144394; });
(void)({ const Value t144395 = c2_64965; invoke(t144395, NM(143), SITE(96302), nullptr, uint32_t(0)); });
(void)({ const Value t144398 = ({ const Value t144396 = K_64958; ({ const Value t144397[] = {get(K_64958, NM(204), SITE(96303)), Value(0.6)}; invoke(t144396, NM(198), SITE(96304), t144397, uint32_t(2)); }); }); set(c2_64965, NM(140), t144398, SITE(96305)); t144398; });
(void)({ const double t144399 = 0.7; set(c2_64965, NM(144), Value(t144399), SITE(96306)); t144399; });
(void)({ const Value t144400 = c2_64965; invoke(t144400, NM(145), SITE(96307), nullptr, uint32_t(0)); });
return undefined;
}
// function 72946
Value w10774(const Call& c) { (void)c;     const Value t148014 = listOf(c[0]); Value a2_66208 = element(t148014, 0.0); 
return listed({listed({a2_66208, Value(0.9)}), listed({a2_66208, Value(2.3)})});
}
// dhowyard 74862
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_67388 = c[0]; Value i_67389 = c[1]; Value T4_67390 = c[2]; 
Value P14_67391 = ({ const Value t151425[] = {K_67388, T4_67390, ({ const Value t151426[] = {T4_67390}; call(G.flip_2190, undefined, t151426, uint32_t(1)); }), Value(2.0)}; call(G.P02_2187, undefined, t151425, uint32_t(4)); }); Value wood4_67392 = ({ const Value t151427 = T4_67390; ({ const Value t151428[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t151427, NM(206), SITE(100688), t151428, uint32_t(1)); }); }); Value rib_67393 = ({ const Value t151429 = T4_67390; ({ const Value t151430[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t151429, NM(206), SITE(100689), t151430, uint32_t(1)); }); });
(void)({ const Value t151431 = P14_67391; ({ const Value t151432[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_67392}; invoke(t151431, NM(461), SITE(100690), t151432, uint32_t(2)); }); });
(void)({ const Value t151433 = P14_67391; ({ const Value t151434[] = {({ const Value t151435 = global(NM(136), SITE(100691)); ({ const Value t151436[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10928, "", 2, {}, 2))}; invoke(t151435, NM(80), SITE(100692), t151436, uint32_t(2)); }); }), rib_67393, Value(Jmax(1.2, (0.2 * num(get(T4_67390, NM(200), SITE(100693))))))}; invoke(t151433, NM(213), SITE(100694), t151434, uint32_t(3)); }); });
(void)({ const Value t151437 = P14_67391; ({ const Value t151438[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t151439[] = {K_67388, Value(0.24)}; call(G.shade6_2189, undefined, t151439, uint32_t(2)); }), Value(0.8)}; invoke(t151437, NM(213), SITE(100695), t151438, uint32_t(3)); }); });
(void)({ const Value t151440 = P14_67391; ({ const Value t151441[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t151442 = T4_67390; ({ const Value t151443[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t151442, NM(206), SITE(100696), t151443, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T4_67390, NM(200), SITE(100697))))))}; invoke(t151440, NM(213), SITE(100698), t151441, uint32_t(3)); }); });
(void)({ const Value t151444[] = {K_67388, ({ const Value t151445[] = {K_67388, get(i_67389, NM(86), SITE(100699))}; call(G.day10_1982, undefined, t151445, uint32_t(2)); }), Value(function(w10929, "", 0, {K_67388, i_67389}, 2))}; call(G.show_1984, undefined, t151444, uint32_t(3)); });
(void)({ Value t151446 = add(get(i_67389, NM(64), SITE(100700)), Value(17.0)); Value t151447 = add(get(i_67389, NM(88), SITE(100701)), Value(1.0)); f2531(K_67388, TX(2033), t151446, t151447, Value(11.0), Value(2.0), get(T4_67390, NM(206), SITE(100702)), undefined, undefined); });
(void)({ double t151448 = (num(get(i_67389, NM(64), SITE(100703))) - 15.0); Value t151449 = add(get(i_67389, NM(88), SITE(100704)), Value(1.0)); f2531(K_67388, TX(2033), Value(t151448), t151449, Value(9.0), Value(4.0), get(T4_67390, NM(206), SITE(100705)), undefined, undefined); });
(void)({ const Value t151450 = P14_67391; ({ const Value t151451[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_67393, Value(Jmax(1.4, (0.3 * num(get(T4_67390, NM(200), SITE(100706))))))}; invoke(t151450, NM(213), SITE(100707), t151451, uint32_t(3)); }); });
return undefined;
}
// strawhat 75073
Value w10947(const Call& c) { (void)c;     Value K_67521 = c[0]; Value P14_67522 = c[1]; Value x_67523 = c[2]; Value y_67524 = c[3]; 

(void)({ const Value t151924 = P14_67522; ({ const Value t151925[] = {listed({listed({Value((num(x_67523) - 0.3)), y_67524}), listed({Value((num(x_67523) - 0.06)), add(y_67524, Value(0.26))}), listed({x_67523, add(y_67524, Value(0.4))}), listed({add(x_67523, Value(0.06)), add(y_67524, Value(0.26))}), listed({add(x_67523, Value(0.3)), y_67524})}), f10948(listed({Value(206.0), Value(176.0), Value(114.0)}), K_67521)}; invoke(t151924, NM(211), SITE(100993), t151925, uint32_t(2)); }); });
(void)({ const Value t151926 = P14_67522; ({ const Value t151927[] = {x_67523, add(y_67524, Value(0.42)), Value(0.05), f10948(listed({Value(150.0), Value(116.0), Value(72.0)}), K_67521), Value(false)}; invoke(t151926, NM(215), SITE(100994), t151927, uint32_t(5)); }); });
return undefined;
}
// bikes 76872
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68004 = c[0]; 
const Value t152982 = S37_68004; needObject(t152982); Value K_68005 = get(t152982, NM(970), SITE(101620)); Value r_68006 = get(t152982, NM(108), SITE(101621)); double n3_68007 = (3.0 + double(i32((num(({ const Value t152983[] = {Value(1.0)}; call(r_68006, undefined, t152983, uint32_t(1)); })) * 2.4)) | i32(0.0)));
{ double e_68008 = 0.0;
for (; (e_68008 < (n3_68007 + 1.0)); (e_68008 = (e_68008 + 1.0))) {
(void)({ const Value t152985[] = {({ const Value t152986[] = {K_68005, ({ const Value t152987 = K_68005; ({ const Value t152988[] = {({ Value t152989 = get(S37_68004, NM(90), SITE(101622)); add(t152989, Value(((e_68008 - (n3_68007 / 2.0)) * 0.86))); }), get(S37_68004, NM(88), SITE(101623))}; invoke(t152987, NM(268), SITE(101624), t152988, uint32_t(2)); }); }), ({ const Value t152990 = K_68005; ({ const Value t152991[] = {({ const Value t152992 = get(K_68005, NM(101), SITE(101625)); ({ const Value t152993[] = {get(S37_68004, NM(90), SITE(101626))}; invoke(t152992, NM(344), SITE(101627), t152993, uint32_t(1)); }); }), get(S37_68004, NM(88), SITE(101628))}; invoke(t152990, NM(269), SITE(101629), t152991, uint32_t(2)); }); }), Value(({ Value t152995 = get(K_68005, NM(166), SITE(101630)); (num(t152995) / num(({ Value t152994 = get(S37_68004, NM(88), SITE(101631)); add(t152994, get(K_68005, NM(257), SITE(101632))); }))); })), get(S37_68004, NM(205), SITE(101633))}; call(G.pen5_2079, undefined, t152986, uint32_t(5)); }), Value(double(i32(({ double t152996 = (num(get(S37_68004, NM(92), SITE(101634))) * 3.0); (t152996 + e_68008); })) & i32(1023.0))), get(S37_68004, NM(206), SITE(101635))}; call(G.rear_2135, undefined, t152985, uint32_t(3)); });
} }
(void)({ const Value t152997 = S37_68004; ({ const Value t152998[] = {Value(function(w11083, "", 0, {S37_68004}, 2))}; invoke(t152997, NM(1016), SITE(101636), t152998, uint32_t(1)); }); });
return undefined;
}
// species 77301
Value w11141(const Call& c) { (void)c;     Value r_68244 = c[0]; 
return (less(r_68244, Value(0.44), 0) ? listed({TX(7241), Value(8.0), Value(15.0)}) : (less(r_68244, Value(0.56), 0) ? listed({TX(7877), Value(7.0), Value(12.0)}) : (less(r_68244, Value(0.8), 0) ? listed({TX(1027), Value(2.6), Value(4.8)}) : listed({TX(7879), Value(7.0), Value(13.0)}))));
}
// species 77675
Value w11152(const Call& c) { (void)c;     Value r_68255 = c[0]; 
return (less(r_68255, Value(0.5), 0) ? listed({TX(7241), Value(7.0), Value(12.0)}) : (less(r_68255, Value(0.7), 0) ? listed({TX(1027), Value(2.4), Value(4.0)}) : listed({TX(7879), Value(7.0), Value(12.0)})));
}
// function 78029
Value w11172(const Call& c) { (void)c;   const Value z_68301 = c.fn->held_()[0]; const Value K_68299 = c.fn->held_()[1];  Value X_68307 = c[0]; 
return (less(z_68301, Value(52.0), 0) ? ({ const Value t153552 = get(K_68299, NM(101), SITE(101947)); ({ const Value t153553[] = {X_68307}; invoke(t153552, NM(344), SITE(101948), t153553, uint32_t(1)); }); }) : ({ const Value t153554 = get(K_68299, NM(63), SITE(101949)); ({ const Value t153555[] = {X_68307, z_68301}; invoke(t153554, NM(6), SITE(101950), t153555, uint32_t(2)); }); }));
}
// shrimpers 78990
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_68780 = c[0]; Value i_68781 = c[1]; Value T4_68782 = c[2]; 
const Value t154809 = K_68780; needObject(t154809); Value time_68783 = get(t154809, NM(105), SITE(102640));
{ double j_68784 = 0.0;
for (; (j_68784 < 3.0); (j_68784 = (j_68784 + 1.0))) {
{
double z_68785 = ({ Value t154811 = get(i_68781, NM(88), SITE(102641)); (num(t154811) * (1.0 + (0.14 * j_68784))); }); Value P14_68786 = ({ const Value t154812[] = {K_68780, i_68781, T4_68782, Value(z_68785), ({ const Value t154813 = K_68780; ({ const Value t154814[] = {Value(({ double t154817 = (num(({ Value t154815 = get(i_68781, NM(64), SITE(102642)); add(t154815, Value((j_68784 * 34.0))); })) - 30.0); (t154817 + (6.0 * std::sin(({ double t154816 = (num(time_68783) * 0.03); (t154816 + j_68784); })))); })), Value(z_68785)}; invoke(t154813, NM(268), SITE(102643), t154814, uint32_t(2)); }); })}; call(G.float_2318, undefined, t154812, uint32_t(5)); }); double b_68787 = (0.2 * std::sin(({ double t154818 = (num(time_68783) * 0.8); (t154818 + (j_68784 * 2.0)); })));
Value Q_68788 = ({ const Value t154819[] = {K_68780, ({ const Value t154820 = P14_68786; ({ const Value t154821[] = {Value(0.0)}; invoke(t154820, NM(90), SITE(102644), t154821, uint32_t(1)); }); }), ({ const Value t154822 = P14_68786; ({ const Value t154823[] = {Value(b_68787)}; invoke(t154822, NM(207), SITE(102645), t154823, uint32_t(1)); }); }), get(P14_68786, NM(200), SITE(102646)), get(P14_68786, NM(205), SITE(102647))}; call(G.pen5_2079, undefined, t154819, uint32_t(5)); });
(void)({ const Value t154824 = Q_68788; ({ const Value t154825[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t154826 = T4_68782; ({ const Value t154827[] = {({ Value t154828 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t154828, j_68784); })}; invoke(t154826, NM(206), SITE(102648), t154827, uint32_t(1)); }); })}; invoke(t154824, NM(461), SITE(102649), t154825, uint32_t(2)); }); });
(void)({ const Value t154829 = Q_68788; ({ const Value t154830[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t154831 = T4_68782; ({ const Value t154832[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t154831, NM(206), SITE(102650), t154832, uint32_t(1)); }); })}; invoke(t154829, NM(212), SITE(102651), t154830, uint32_t(5)); }); });
(void)({ const Value t154833 = Q_68788; ({ const Value t154834[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t154835[] = {K_68780, ({ const Value t154836 = T4_68782; ({ const Value t154837[] = {Value(j_68784)}; invoke(t154836, NM(108), SITE(102652), t154837, uint32_t(1)); }); })}; call(G.pane3_2078, undefined, t154835, uint32_t(2)); }), Value(false)}; invoke(t154833, NM(212), SITE(102653), t154834, uint32_t(6)); }); });
(void)({ const Value t154838 = Q_68788; ({ const Value t154839[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t154840 = K_68780; ({ const Value t154841[] = {get(K_68780, NM(204), SITE(102654)), Value(0.75)}; invoke(t154840, NM(198), SITE(102655), t154841, uint32_t(2)); }); }), Value(0.9)}; invoke(t154838, NM(213), SITE(102656), t154839, uint32_t(3)); }); });
(void)({ const Value t154842 = Q_68788; ({ const Value t154843[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t154844 = T4_68782; ({ const Value t154845[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t154844, NM(206), SITE(102657), t154845, uint32_t(1)); }); }), Value(false)}; invoke(t154842, NM(211), SITE(102658), t154843, uint32_t(3)); }); });
(void)({ const Value t154846[] = {K_68780, Q_68788, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t154846, uint32_t(4)); });
}
} }
return undefined;
}
// B5 80304
Value w11359(const Call& c) { (void)c;     Value w_69591 = c[0]; Value d_69592 = c[1]; Value h4_69593 = c[2]; Value m3_69594 = restArgs(c, 3); 
return made(SHAPE(1730), {listed({w_69591, d_69592, h4_69593}), m3_69594});
}
// cabin 81061
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_69748 = c[0]; Value P14_69749 = c[1]; Value a2_69750 = c[2]; Value y_69751 = c[3]; Value w_69752 = c[4]; Value h4_69753 = c[5]; Value wall4_69754 = c[6]; Value roof4_69755 = c[7]; Value i_69756 = c[8]; Value t157678 = c[9]; if (t157678.undef()) t157678 = Value(object()); Value o_69757 = t157678; 
(void)({ const Value t157679 = P14_69749; ({ const Value t157680[] = {a2_69750, y_69751, w_69752, h4_69753, wall4_69754}; invoke(t157679, NM(212), SITE(104457), t157680, uint32_t(5)); }); });
if (truthy(get(o_69757, NM(523), SITE(104458)))) {
(void)({ const Value t157681 = P14_69749; ({ const Value t157682[] = {listed({listed({Value((num(a2_69750) - 0.6)), Value((num(add(y_69751, h4_69753)) - 0.1))}), listed({add(a2_69750, Value((num(w_69752) * 0.24))), ({ Value t157683 = add(y_69751, h4_69753); add(t157683, get(o_69757, NM(523), SITE(104459))); })}), listed({add(a2_69750, Value((num(w_69752) * 0.76))), ({ Value t157684 = add(y_69751, h4_69753); add(t157684, get(o_69757, NM(523), SITE(104460))); })}), listed({add(add(a2_69750, w_69752), Value(0.6)), Value((num(add(y_69751, h4_69753)) - 0.1))})}), roof4_69755}; invoke(t157681, NM(211), SITE(104461), t157682, uint32_t(2)); }); });
} else {
(void)({ const Value t157685 = P14_69749; ({ const Value t157686[] = {listed({listed({Value((num(a2_69750) - 0.6)), Value((num(add(y_69751, h4_69753)) - 0.1))}), listed({add(a2_69750, Value((num(w_69752) / 2.0))), ({ Value t157688 = add(y_69751, h4_69753); add(t157688, ({ const Value t157687 = get(o_69757, NM(616), SITE(104462)); truthy(t157687) ? t157687 : Value(2.4); })); })}), listed({add(add(a2_69750, w_69752), Value(0.6)), Value((num(add(y_69751, h4_69753)) - 0.1))})}), roof4_69755}; invoke(t157685, NM(211), SITE(104463), t157686, uint32_t(2)); }); });
}
{ double e_69758 = 0.0;
for (; ({ double t157691 = e_69758; less(Value(t157691), ({ const Value t157690 = get(o_69757, NM(97), SITE(104464)); truthy(t157690) ? t157690 : Value(2.0); }), 0); }); (e_69758 = (e_69758 + 1.0))) {
(void)({ const Value t157692 = P14_69749; ({ const Value t157693[] = {Value((num(add(a2_69750, Value(({ double t157695 = (num(w_69752) * (e_69758 + 0.5)); (t157695 / num(({ const Value t157694 = get(o_69757, NM(97), SITE(104465)); truthy(t157694) ? t157694 : Value(2.0); }))); })))) - 0.6)), add(y_69751, Value((num(h4_69753) * 0.32))), Value(1.2), Value((num(h4_69753) * 0.42)), ({ const Value t157696[] = {K_69748, ({ const Value t157697[] = {i_69756, Value(e_69758), Value(double(i32((num(a2_69750) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t157697, uint32_t(3)); })}; call(G.pane3_2078, undefined, t157696, uint32_t(2)); })}; invoke(t157692, NM(212), SITE(104466), t157693, uint32_t(5)); }); });
} }
return undefined;
}
// wallart 81318
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_69940 = c[0]; Value i_69941 = c[1]; Value T4_69942 = c[2]; 
Value P14_69943 = ({ const Value t158291[] = {K_69940, i_69941, T4_69942}; call(G.PT3_2381, undefined, t158291, uint32_t(3)); }); Value mat5_69944 = ({ const Value t158292[] = {K_69940}; call(G.near6_2076, undefined, t158292, uint32_t(1)); }); double k_69945 = Jmod(num(get(i_69941, NM(86), SITE(104803))), 3.0); Value bg_69946 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_69945);
(void)({ const Value t158293 = P14_69943; ({ const Value t158294[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t158295[] = {bg_69946}; call(mat5_69944, undefined, t158295, uint32_t(1)); })}; invoke(t158293, NM(212), SITE(104804), t158294, uint32_t(5)); }); });
(void)({ const Value t158296 = P14_69943; ({ const Value t158297[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t158298[] = {G.CREAM3_2379}; call(mat5_69944, undefined, t158298, uint32_t(1)); })}; invoke(t158296, NM(212), SITE(104805), t158297, uint32_t(5)); }); });

(void)({ const Value t158299 = P14_69943; ({ Arr* t158300 = array(2); t158300->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t158300, f11418(({ const Value t158301 = K_69940; ({ const Value t158302[] = {bg_69946, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t158301, NM(199), SITE(104806), t158302, uint32_t(3)); }); }), false, mat5_69944)); const Value t158300r = invoke(t158299, NM(211), SITE(104807), t158300->a, uint32_t(t158300->n)); keep(t158300); t158300r; }); });
(void)({ const Value t158303 = P14_69943; ({ Arr* t158304 = array(4); t158304->push(Value(12.0)); t158304->push(Value(4.6)); t158304->push(Value(1.7)); spread(t158304, f11418(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_69944)); const Value t158304r = invoke(t158303, NM(215), SITE(104808), t158304->a, uint32_t(t158304->n)); keep(t158304); t158304r; }); });
for (Walk t158305(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t158305.next();) { const Value t158306 = listOf(t158305.now()); Value x_69950 = element(t158306, 0.0); Value h4_69951 = element(t158306, 1.0);
(void)({ double t158308 = double(i32(num(add(get(i_69941, NM(86), SITE(104809)), x_69950))) & i32(1023.0)); f2832(K_69940, P14_69943, x_69950, h4_69951, Value(t158308), ({ const Value t158307[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_69944, undefined, t158307, uint32_t(1)); }), undefined); });
}
(void)({ const Value t158309 = P14_69943; ({ Arr* t158310 = array(4); t158310->push(Value((-4.4))); t158310->push(Value(5.2)); t158310->push(Value(1.0)); spread(t158310, f11418(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_69944)); const Value t158310r = invoke(t158309, NM(215), SITE(104810), t158310->a, uint32_t(t158310->n)); keep(t158310); t158310r; }); });
(void)({ const Value t158311 = P14_69943; ({ Arr* t158312 = array(2); t158312->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t158312, f11418(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_69944)); const Value t158312r = invoke(t158311, NM(211), SITE(104811), t158312->a, uint32_t(t158312->n)); keep(t158312); t158312r; }); });
(void)({ const Value t158313 = P14_69943; ({ Arr* t158314 = array(2); t158314->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t158314, f11418(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_69944)); const Value t158314r = invoke(t158313, NM(211), SITE(104812), t158314->a, uint32_t(t158314->n)); keep(t158314); t158314r; }); });
(void)({ const Value t158315 = P14_69943; ({ Arr* t158316 = array(2); t158316->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t158316, f11418(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_69944)); const Value t158316r = invoke(t158315, NM(211), SITE(104813), t158316->a, uint32_t(t158316->n)); keep(t158316); t158316r; }); });
(void)({ const Value t158317 = P14_69943; ({ const Value t158318[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t158319[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_69944, undefined, t158319, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P14_69943, NM(200), SITE(104814))))))}; invoke(t158317, NM(213), SITE(104815), t158318, uint32_t(3)); }); });
{ double e_69952 = 0.0;
for (; (e_69952 < 3.0); (e_69952 = (e_69952 + 1.0))) {
{
double x_69953 = (5.0 + (e_69952 * 2.3)); double y_69954 = (1.2 + (double(i32(e_69952) & i32(1.0)) * 0.8));
(void)({ const Value t158321 = P14_69943; ({ Arr* t158322 = array(2); t158322->push(listed({listed({Value((x_69953 - 1.0)), Value(y_69954)}), listed({Value(x_69953), Value((y_69954 + 0.9)), Value((x_69953 + 1.0)), Value(y_69954)}), listed({Value(x_69953), Value((y_69954 - 0.7)), Value((x_69953 - 1.0)), Value(y_69954)})})); spread(t158322, f11418(({ Value t158323 = G.LOUD_2414; element(t158323, Jmod((e_69952 + k_69945), 8.0)); }), false, mat5_69944)); const Value t158322r = invoke(t158321, NM(461), SITE(104816), t158322->a, uint32_t(t158322->n)); keep(t158322); t158322r; }); });
(void)({ const Value t158324 = P14_69943; ({ Arr* t158325 = array(2); t158325->push(listed({listed({Value((x_69953 - 0.9)), Value(y_69954)}), listed({Value((x_69953 - 1.6)), Value((y_69954 + 0.5))}), listed({Value((x_69953 - 1.6)), Value((y_69954 - 0.4))})})); spread(t158325, f11418(({ Value t158326 = G.LOUD_2414; element(t158326, Jmod((e_69952 + k_69945), 8.0)); }), false, mat5_69944)); const Value t158325r = invoke(t158324, NM(211), SITE(104817), t158325->a, uint32_t(t158325->n)); keep(t158325); t158325r; }); });
}
} }
if (truthy(({ const Value t158327[] = {K_69940}; call(G.day13_2385, undefined, t158327, uint32_t(1)); }))) {
{
(void)({ const Value t158328 = P14_69943; ({ const Value t158329[] = {({ Arr* t158330 = array(3); t158330->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t158330->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t158330, ({ const Value t158331 = global(NM(136), SITE(104818)); ({ const Value t158332[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11419, "", 2, {}, 2))}; invoke(t158331, NM(80), SITE(104819), t158332, uint32_t(2)); }); })); Value{t158330}; }), ({ const Value t158333[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_69944, undefined, t158333, uint32_t(1)); }), Value(1.2)}; invoke(t158328, NM(213), SITE(104820), t158329, uint32_t(3)); }); });
(void)({ const Value t158334[] = {K_69940, P14_69943, Value(18.8), Value(3.2), ({ const Value t158335[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_69944, undefined, t158335, uint32_t(1)); }), ({ const Value t158336[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_69944, undefined, t158336, uint32_t(1)); }), Value(0.0)}; call(G.body_2390, undefined, t158334, uint32_t(7)); });
}
}
(void)({ const Value t158337 = P14_69943; ({ const Value t158338[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t158339[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_69944, undefined, t158339, uint32_t(1)); }), Value(false)}; invoke(t158337, NM(212), SITE(104821), t158338, uint32_t(6)); }); });
return undefined;
}
// function 81883
Value w11469(const Call& c) { (void)c;     Value __70343 = c[0]; Value e_70344 = c[1]; 
return listed({Value(((-66.0) + (num(e_70344) * 15.0))), Value((8.0 + (double(i32(num(e_70344)) & i32(1.0)) * 6.0)))});
}
// function 82434
Value w11528(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70735 = c.fn->held_()[0]; const double dir_70737 = num(c.fn->held_()[1]); const Value u_70738 = c.fn->held_()[2]; const Value K_70734 = c.fn->held_()[3]; const Value T4_70736 = c.fn->held_()[4];   
{ double e_70740 = 0.0;
for (; (e_70740 < 5.0); (e_70740 = (e_70740 + 1.0))) {
{
Value X_70741 = ({ Value t160908 = get(q2_70735, NM(64), SITE(106189)); add(t160908, Value((dir_70737 * (num(u_70738) - (e_70740 * 1.5))))); }); const Value t160910 = listOf(({ const Value t160909[] = {K_70734, X_70741, get(q2_70735, NM(88), SITE(106190))}; call(G.foot4_2121, undefined, t160909, uint32_t(3)); })); Value x_70742 = element(t160910, 0.0); Value y_70743 = element(t160910, 1.0); Value m3_70744 = element(t160910, 2.0); Value P14_70745 = ({ const Value t160911[] = {K_70734, x_70742, y_70743, m3_70744, get(T4_70736, NM(205), SITE(106191)), Value(dir_70737)}; call(G.pen5_2079, undefined, t160911, uint32_t(6)); }); Value f3_70746 = get(T4_70736, NM(143), SITE(106192));
(void)({ const Value t160912 = K_70734; ({ const Value t160913[] = {X_70741, get(q2_70735, NM(88), SITE(106193)), ({ Obj* t160914 = object(5); copyInto(t160914, ({ const Value t160915 = K_70734; ({ const Value t160916[] = {({ Value t160917 = get(q2_70735, NM(92), SITE(106194)); add(t160917, Value(e_70740)); })}; invoke(t160915, NM(330), SITE(106195), t160916, uint32_t(1)); }); })); t160914->put(NM(112), TX(8096)); t160914->put(NM(113), TX(421)); t160914->put(NM(96), Value(dir_70737)); t160914->put(NM(93), Value((num(u_70738) * 4.0))); Value{t160914}; })}; invoke(t160912, NM(107), SITE(106196), t160913, uint32_t(3)); }); });
(void)({ const Value t160918 = P14_70745; ({ const Value t160919[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t160920[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_70746, undefined, t160920, uint32_t(1)); })}; invoke(t160918, NM(211), SITE(106197), t160919, uint32_t(2)); }); });
(void)({ const Value t160921 = P14_70745; ({ const Value t160922[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t160923[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_70746, undefined, t160923, uint32_t(1)); }), Value(false)}; invoke(t160921, NM(212), SITE(106198), t160922, uint32_t(6)); }); });
if (truthy(e_70740)) {
(void)({ const Value t160924 = P14_70745; ({ const Value t160925[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t160926[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_70746, undefined, t160926, uint32_t(1)); }), Value(1.4)}; invoke(t160924, NM(213), SITE(106199), t160925, uint32_t(3)); }); });
} else {
{
(void)({ const Value t160927 = P14_70745; ({ const Value t160928[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t160929[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_70746, undefined, t160929, uint32_t(1)); })}; invoke(t160927, NM(212), SITE(106200), t160928, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// ends3 83894
Value w11649(const Call& c) { (void)c;     Value q2_71099 = c[0]; 
return (less(get(q2_71099, NM(91), SITE(106630)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_71099, NM(91), SITE(106629)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// domesNear 84212
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value w_71206 = c[0]; Value a2_71207 = c[1]; Value b_71208 = c[2]; 
Value l_71209 = construct(global(NM(433), SITE(106772)), nullptr, uint32_t(0));
for (Walk t161773(listed({a2_71207, Value((num(add(a2_71207, b_71208)) / 2.0)), b_71208})); t161773.next();) { Value s2_71210 = t161773.now();
{
Value c2_71211 = ({ const Value t161774[] = {w_71206, s2_71210}; call(G.chapter_2501, undefined, t161774, uint32_t(2)); });
if (truthy(({ const Value t161778 = ({ const Value t161776 = get(c2_71211, NM(825), SITE(106773)); !truthy(t161776) ? t161776 : Value(less(({ Value t161775 = get(get(c2_71211, NM(825), SITE(106774)), NM(1040), SITE(106775)); add(t161775, get(get(c2_71211, NM(825), SITE(106776)), NM(69), SITE(106777))); }), a2_71207, 1)); }); !truthy(t161778) ? t161778 : Value(less(Value(({ Value t161777 = get(get(c2_71211, NM(825), SITE(106778)), NM(1040), SITE(106779)); (num(t161777) - num(get(get(c2_71211, NM(825), SITE(106780)), NM(69), SITE(106781)))); })), b_71208, 0)); }))) {
(void)({ const Value t161779 = l_71209; ({ const Value t161780[] = {get(c2_71211, NM(825), SITE(106782))}; invoke(t161779, NM(437), SITE(106783), t161780, uint32_t(1)); }); });
}
}
}
return ({ Arr* t161781 = array(1); spread(t161781, l_71209); Value{t161781}; });
}
// lampDay 85572
Value w11835(const Call& c) { Globals& G = *now_; (void)c;     Value h4_71972 = c[0]; 
return Value(({ Value t163442 = ({ const Value t163440[] = {h4_71972, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t163440, uint32_t(3)); }); (num(t163442) * (1.0 - num(({ const Value t163441[] = {h4_71972, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t163441, uint32_t(3)); })))); }));
}
// roof 85603
Value w11845(const Call& c) { (void)c;   const Value h4_72005 = c.fn->held_()[0]; const Value w_72004 = c.fn->held_()[1];  Value X_72010 = c[0]; Value z_72011 = c[1]; 
return Value(f2941(h4_72005, X_72010, z_72011, get(w_72004, NM(86), SITE(107674))));
}
// function 87235
Value w11903(const Call& c) { (void)c;      
return undefined;
}
// himawari 90626
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value d_73329 = c[0]; 
return ({ const Value t166800[] = {d_73329, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_2794, undefined, t166800, uint32_t(5)); });
}
// function 90733
Value w12152(const Call& c) { (void)c;     Value s2_73417 = c[0]; Value q3_73418 = c[1]; 
return add(s2_73417, Value((less(({ const Value t166962 = q3_73418; ({ const Value t166963[] = {Value(0.0)}; invoke(t166962, NM(132), SITE(109722), t166963, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// neon 92139
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value K_73921 = c[0]; Value P14_73922 = c[1]; Value r_73923 = c[2]; Value i_73924 = c[3]; Value G15_73925 = c[4]; Value X_73926 = c[5]; 
Value u_73927 = ({ const Value t167790[] = {Value(1.0)}; call(r_73923, undefined, t167790, uint32_t(1)); }); double n3_73928 = (std::fabs(num(i_73924)) * 4.0);
if (less(u_73927, Value(0.1), 0)) {
{
(void)({ const Value t167791[] = {K_73921, P14_73922, r_73923, i_73924, G15_73925, X_73926}; call(G.cornershrineOr_2886, undefined, t167791, uint32_t(6)); });
return undefined;
}
}
if (less(u_73927, Value(0.24), 0)) {
{
(void)({ const Value t167792[] = {K_73921, P14_73922, Value(0.2), Value((num(G15_73925) - 0.4)), i_73924, X_73926, Value((5.0 + double(i32((num(({ const Value t167793[] = {Value(2.0)}; call(r_73923, undefined, t167793, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2882, undefined, t167792, uint32_t(7)); });
(void)f3396(K_73921, P14_73922, 2.0, 9.0, (num(G15_73925) - 4.0), 8.5, i_73924);
return undefined;
}
}

if (less(u_73927, Value(0.8), 0)) {
{
double w_73931 = (less(u_73927, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t167794[] = {K_73921, X_73926, G15_73925, Value(function(w12235, "", 0, {K_73921, P14_73922, G15_73925, Value(w_73931), Value(n3_73928), X_73926}, 2)), Value(function(w12236, "", 0, {K_73921, P14_73922, G15_73925, Value(w_73931), Value(n3_73928), X_73926}, 2))}; call(G.pair_2884, undefined, t167794, uint32_t(5)); });
}
} else {
(void)({ const Value t167795[] = {K_73921, P14_73922, Value(0.0), G15_73925, Value((n3_73928 + 1.0)), X_73926, made(SHAPE(1845), {Value((7.0 + double(i32((num(({ const Value t167796[] = {Value(3.0)}; call(r_73923, undefined, t167796, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2880, undefined, t167795, uint32_t(7)); });
}
return undefined;
}
// function 92159
Value w12239(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73932 = c.fn->held_()[0]; const Value P14_73933 = c.fn->held_()[1]; const Value G15_73936 = c.fn->held_()[2]; const double n3_73938 = num(c.fn->held_()[3]); const Value X_73937 = c.fn->held_()[4]; const Value r_73934 = c.fn->held_()[5];   
return ({ const Value t167806[] = {K_73932, P14_73933, Value((num(G15_73936) * 0.48)), Value((num(G15_73936) * 0.52)), Value((n3_73938 + 2.0)), X_73937, made(SHAPE(1846), {Value((7.0 + double(i32((num(({ const Value t167807[] = {Value(4.0)}; call(r_73934, undefined, t167807, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2880, undefined, t167806, uint32_t(7)); });
}
// face2 93072
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value K_74143 = c[0]; Value P14_74144 = c[1]; Value a2_74145 = c[2]; Value b_74146 = c[3]; Value w_74147 = c[4]; Value h4_74148 = c[5]; Value k_74149 = c[6]; Value seed2_74150 = c[7]; 
const Value t168121 = K_74143; needObject(t168121); Value c2_74151 = get(t168121, NM(110), SITE(110232)); Value L3_74152 = get(t168121, NM(154), SITE(110233)); Value t_74153 = add(Value((num(get(K_74143, NM(105), SITE(110234))) * 0.35)), seed2_74150); double n3_74154 = std::floor(num(t_74153)); double u_74155 = (num(t_74153) - n3_74154); double on13_74156 = (0.4 + (0.6 * num(({ const Value t168122[] = {K_74143}; call(G.eve3_2802, undefined, t168122, uint32_t(1)); }))));
(void)({ const Value t168123 = P14_74144; ({ const Value t168124[] = {a2_74145, b_74146, w_74147, h4_74148, ({ const Value t168125 = K_74143; ({ const Value t168126[] = {({ const Value t168127 = K_74143; ({ const Value t168128[] = {({ const Value t168129 = L3_74152; ({ const Value t168130[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t168129, NM(237), SITE(110235), t168130, uint32_t(1)); }); }), f12279(n3_74154, seed2_74150), Value(((0.55 * on13_74156) + 0.1))}; invoke(t168127, NM(199), SITE(110236), t168128, uint32_t(3)); }); })}; invoke(t168125, NM(198), SITE(110237), t168126, uint32_t(1)); }); })}; invoke(t168123, NM(212), SITE(110238), t168124, uint32_t(5)); }); });
(void)({ const Value t168131 = c2_74151; invoke(t168131, NM(54), SITE(110239), nullptr, uint32_t(0)); });
(void)({ const Value t168132 = c2_74151; invoke(t168132, NM(141), SITE(110240), nullptr, uint32_t(0)); });
(void)({ const Value t168133 = c2_74151; ({ const Value t168134[] = {({ const Value t168135 = P14_74144; ({ const Value t168136[] = {a2_74145}; invoke(t168135, NM(90), SITE(110241), t168136, uint32_t(1)); }); }), ({ const Value t168137 = P14_74144; ({ const Value t168138[] = {add(b_74146, h4_74148)}; invoke(t168137, NM(207), SITE(110242), t168138, uint32_t(1)); }); }), Value((num(w_74147) * num(get(P14_74144, NM(200), SITE(110243))))), Value((num(h4_74148) * num(get(P14_74144, NM(200), SITE(110244)))))}; invoke(t168133, NM(235), SITE(110245), t168134, uint32_t(4)); }); });
(void)({ const Value t168139 = c2_74151; invoke(t168139, NM(262), SITE(110246), nullptr, uint32_t(0)); });
Value A3_74158 = ({ const Value t168140[] = {add(add(Value(n3_74154), seed2_74150), k_74149), Value(4.0)}; call(G.mod2_2856, undefined, t168140, uint32_t(2)); }); Value B12_74159 = f12279((n3_74154 + 3.0), seed2_74150); Value col_74160 = ({ const Value t168141 = K_74143; ({ const Value t168142[] = {B12_74159, Value(0.9)}; invoke(t168141, NM(198), SITE(110247), t168142, uint32_t(2)); }); }); double up6_74161 = ({ Value t168145 = ({ const Value t168143[] = {Value(u_74155), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t168143, uint32_t(3)); }); (num(t168145) * (1.0 - num(({ const Value t168144[] = {Value(u_74155), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t168144, uint32_t(3)); })))); });
if (equal(A3_74158, Value(0.0))) {
{
(void)({ const Value t168146 = P14_74144; ({ const Value t168147[] = {add(a2_74145, Value((num(w_74147) * (0.3 + (0.4 * u_74155))))), add(b_74146, Value((num(h4_74148) * 0.5))), Value((num(h4_74148) * 0.34)), col_74160, Value(false)}; invoke(t168146, NM(215), SITE(110248), t168147, uint32_t(5)); }); });
(void)({ const Value t168148 = P14_74144; ({ const Value t168149[] = {({ Value t168151 = listed({TX(2234), TX(8291), TX(8292), TX(8293)}); element(t168151, ({ const Value t168150[] = {Value(n3_74154), Value(4.0)}; call(G.mod2_2856, undefined, t168150, uint32_t(2)); })); }), add(a2_74145, Value((num(w_74147) / 2.0))), add(b_74146, Value((num(h4_74148) * 0.38))), Value((num(h4_74148) * 0.26)), ({ const Value t168152 = K_74143; ({ const Value t168153[] = {G.WHITE23_2782, Value((0.96 * up6_74161))}; invoke(t168152, NM(198), SITE(110249), t168153, uint32_t(2)); }); })}; invoke(t168148, NM(60), SITE(110250), t168149, uint32_t(5)); }); });
}
} else {
if (equal(A3_74158, Value(1.0))) {
{
{ double e_74163 = 0.0;
for (; (e_74163 < 5.0); (e_74163 = (e_74163 + 1.0))) {
{
double x_74164 = ({ Value t168155 = add(a2_74145, Value(((Jmod(((e_74163 / 5.0) + (u_74155 * 0.3)), 1.0) * num(w_74147)) * 1.3))); (num(t168155) - (num(w_74147) * 0.15)); });
(void)({ const Value t168156 = P14_74144; ({ const Value t168157[] = {listed({listed({Value(x_74164), b_74146}), listed({Value((x_74164 + (num(w_74147) * 0.12))), b_74146}), listed({Value((x_74164 + (num(w_74147) * 0.26))), add(b_74146, h4_74148)}), listed({Value((x_74164 + (num(w_74147) * 0.14))), add(b_74146, h4_74148)})}), ({ const Value t168158 = K_74143; ({ const Value t168159[] = {f12279((n3_74154 + e_74163), seed2_74150), Value(0.6)}; invoke(t168158, NM(198), SITE(110251), t168159, uint32_t(2)); }); }), Value(false)}; invoke(t168156, NM(211), SITE(110252), t168157, uint32_t(3)); }); });
}
} }
(void)({ const Value t168160 = P14_74144; ({ const Value t168161[] = {({ Value t168163 = listed({TX(8294), TX(8295), TX(8296), TX(2218)}); element(t168163, ({ const Value t168162[] = {Value(n3_74154), Value(4.0)}; call(G.mod2_2856, undefined, t168162, uint32_t(2)); })); }), add(a2_74145, Value((num(w_74147) / 2.0))), add(b_74146, Value((num(h4_74148) * 0.34))), Value((num(h4_74148) * 0.36)), ({ const Value t168164 = K_74143; ({ const Value t168165[] = {G.WHITE23_2782, Value((0.96 * up6_74161))}; invoke(t168164, NM(198), SITE(110253), t168165, uint32_t(2)); }); })}; invoke(t168160, NM(60), SITE(110254), t168161, uint32_t(5)); }); });
}
} else {
if (equal(A3_74158, Value(2.0))) {
{
(void)({ const Value t168166 = P14_74144; ({ const Value t168167[] = {listed({listed({a2_74145, b_74146}), listed({add(a2_74145, Value((num(w_74147) * 0.3))), add(b_74146, Value((num(h4_74148) * 0.62)))}), listed({add(a2_74145, Value((num(w_74147) * 0.46))), add(b_74146, Value((num(h4_74148) * 0.4)))}), listed({add(a2_74145, Value((num(w_74147) * 0.7))), add(b_74146, Value((num(h4_74148) * 0.8)))}), listed({add(a2_74145, w_74147), add(b_74146, Value((num(h4_74148) * 0.3)))}), listed({add(a2_74145, w_74147), b_74146})}), col_74160, Value(false)}; invoke(t168166, NM(211), SITE(110255), t168167, uint32_t(3)); }); });
(void)({ const Value t168168 = P14_74144; ({ const Value t168169[] = {add(a2_74145, Value((num(w_74147) * 0.8))), add(b_74146, Value((num(h4_74148) * 0.74))), Value((num(h4_74148) * 0.1)), ({ const Value t168170 = K_74143; ({ const Value t168171[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t168170, NM(198), SITE(110256), t168171, uint32_t(2)); }); }), Value(false)}; invoke(t168168, NM(215), SITE(110257), t168169, uint32_t(5)); }); });
(void)({ const Value t168172 = P14_74144; ({ const Value t168173[] = {TX(8297), add(a2_74145, Value((num(w_74147) * 0.4))), add(b_74146, Value((num(h4_74148) * 0.12))), Value((num(h4_74148) * 0.2)), ({ const Value t168174 = K_74143; ({ const Value t168175[] = {G.WHITE23_2782, Value((0.96 * up6_74161))}; invoke(t168174, NM(198), SITE(110258), t168175, uint32_t(2)); }); })}; invoke(t168172, NM(60), SITE(110259), t168173, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t168176 = P14_74144; ({ const Value t168177[] = {add(a2_74145, Value((num(w_74147) * 0.3))), add(b_74146, Value((num(h4_74148) * 0.46))), Value((num(h4_74148) * 0.22)), ({ const Value t168178 = K_74143; ({ const Value t168179[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t168178, NM(198), SITE(110260), t168179, uint32_t(2)); }); }), Value(false)}; invoke(t168176, NM(215), SITE(110261), t168177, uint32_t(5)); }); });
(void)({ const Value t168180 = P14_74144; ({ const Value t168181[] = {listed({listed({add(a2_74145, Value((num(w_74147) * 0.16))), b_74146}), listed({add(a2_74145, Value((num(w_74147) * 0.18))), add(b_74146, Value((num(h4_74148) * 0.3))), add(a2_74145, Value((num(w_74147) * 0.3))), add(b_74146, Value((num(h4_74148) * 0.3)))}), listed({add(a2_74145, Value((num(w_74147) * 0.44))), add(b_74146, Value((num(h4_74148) * 0.3))), add(a2_74145, Value((num(w_74147) * 0.46))), b_74146})}), col_74160, Value(false)}; invoke(t168180, NM(461), SITE(110262), t168181, uint32_t(3)); }); });
{
Value x_74165 = add(a2_74145, Value((num(w_74147) * 0.3))); Value y_74166 = add(b_74146, Value((num(h4_74148) * 0.46))); double R3_74167 = (num(h4_74148) * 0.22); Value hair_74168 = ({ const Value t168182 = K_74143; ({ const Value t168183[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t168182, NM(198), SITE(110263), t168183, uint32_t(2)); }); });
(void)({ const Value t168184 = P14_74144; ({ const Value t168185[] = {listed({listed({Value((num(x_74165) - (R3_74167 * 1.08))), Value((num(y_74166) - (R3_74167 * 0.5)))}), listed({Value((num(x_74165) - (R3_74167 * 1.3))), add(y_74166, Value((R3_74167 * 1.2))), x_74165, add(y_74166, Value((R3_74167 * 1.2)))}), listed({add(x_74165, Value((R3_74167 * 1.3))), add(y_74166, Value((R3_74167 * 1.2))), add(x_74165, Value((R3_74167 * 1.08))), Value((num(y_74166) - (R3_74167 * 0.5)))}), listed({add(x_74165, Value((R3_74167 * 0.9))), add(y_74166, Value((R3_74167 * 0.5))), Value((num(x_74165) - (R3_74167 * 0.1))), add(y_74166, Value((R3_74167 * 0.42)))}), listed({Value((num(x_74165) - (R3_74167 * 0.8))), add(y_74166, Value((R3_74167 * 0.46))), Value((num(x_74165) - (R3_74167 * 1.08))), Value((num(y_74166) - (R3_74167 * 0.5)))})}), hair_74168, Value(false)}; invoke(t168184, NM(461), SITE(110264), t168185, uint32_t(3)); }); });
for (Walk t168186(listed({Value((-1.0)), Value(1.0)})); t168186.next();) { Value d_74169 = t168186.now();
(void)({ const Value t168187 = P14_74144; ({ const Value t168188[] = {add(x_74165, Value(((num(d_74169) * R3_74167) * 0.42))), Value((num(y_74166) - (R3_74167 * 0.02))), Value((R3_74167 * 0.09)), hair_74168, Value(false)}; invoke(t168187, NM(215), SITE(110265), t168188, uint32_t(5)); }); });
}
(void)({ const Value t168189 = P14_74144; ({ const Value t168190[] = {listed({listed({listed({Value((num(x_74165) - (R3_74167 * 0.2))), Value((num(y_74166) - (R3_74167 * 0.5)))}), listed({x_74165, Value((num(y_74166) - (R3_74167 * 0.56)))}), listed({add(x_74165, Value((R3_74167 * 0.2))), Value((num(y_74166) - (R3_74167 * 0.5)))})})}), ({ const Value t168191 = K_74143; ({ const Value t168192[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t168191, NM(198), SITE(110266), t168192, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_74167) * num(get(P14_74144, NM(200), SITE(110267))))))}; invoke(t168189, NM(213), SITE(110268), t168190, uint32_t(3)); }); });
}
(void)({ const Value t168193[] = {K_74143, P14_74144, ({ Value t168195 = listed({TX(8298), TX(8299), TX(8300)}); element(t168195, ({ const Value t168194[] = {Value(n3_74154), Value(3.0)}; call(G.mod2_2856, undefined, t168194, uint32_t(2)); })); }), add(a2_74145, Value((num(w_74147) * 0.74))), add(b_74146, Value((num(h4_74148) * 0.94))), Value((num(h4_74148) * 0.26)), ({ const Value t168196 = K_74143; ({ const Value t168197[] = {G.WHITE23_2782, Value((0.96 * up6_74161))}; invoke(t168196, NM(198), SITE(110269), t168197, uint32_t(2)); }); })}; call(G.down2_2801, undefined, t168193, uint32_t(7)); });
}
}
}
}
(void)({ const Value t168198 = c2_74151; invoke(t168198, NM(61), SITE(110270), nullptr, uint32_t(0)); });
(void)({ const Value t168199[] = {K_74143, P14_74144, a2_74145, b_74146, w_74147, h4_74148, f12279(n3_74154, seed2_74150), Value(0.7)}; call(G.halo4_2807, undefined, t168199, uint32_t(8)); });
(void)({ const Value t168200 = P14_74144; ({ const Value t168201[] = {a2_74145, b_74146, w_74147, h4_74148, null}; invoke(t168200, NM(212), SITE(110271), t168201, uint32_t(5)); }); });
return undefined;
}
// day16 96275
Value w12528(const Call& c) { (void)c;     Value e_75815 = c[0]; 
return Value(less(get(e_75815, NM(189), SITE(112863)), Value(0.6), 0));
}
// ribs2 96287
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75836 = c[0]; Value k_75837 = c[1]; Value X_75838 = c[2]; Value a2_75839 = c[3]; 
Value r_75840 = ({ const Value t172945[] = {sd_75836, k_75837, X_75838, a2_75839}; call(G.ridge6_2996, undefined, t172945, uint32_t(4)); });
return Value(({ double t172947 = ((num(r_75840) * num(r_75840)) * 0.62); (t172947 + ((0.38 * Jpow(num(({ const Value t172946[] = {sd_75836, add(k_75837, Value(31.0)), X_75838, Value((num(a2_75839) * 0.34))}; call(G.ridge6_2996, undefined, t172946, uint32_t(4)); })), 2.0)) * num(r_75840))); }));
}
// line 98112
Value w12645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_76233 = c[0]; 
Value l_76234 = ({ const Value t173633 = get(self, NM(200), SITE(113366)); ({ const Value t173634[] = {get(g_76233, NM(64), SITE(113367))}; invoke(t173633, NM(159), SITE(113368), t173634, uint32_t(1)); }); });
if (truthy(l_76234)) {
return l_76234;
}
Value F6_76235 = ({ Value t173635 = G.LINES_3077; element(t173635, get(g_76233, NM(149), SITE(113369))); }); Value c2_76236 = get(self, NM(110), SITE(113370)); Value z_76237 = ({ const Value t173636 = self; ({ const Value t173637[] = {g_76233, F6_76235}; invoke(t173636, NM(2971), SITE(113371), t173637, uint32_t(2)); }); }); double lat2_76238 = (30.0 - num(z_76237)); double n3_76239 = std::ceil(({ Value t173638 = add(get(F6_76235, NM(321), SITE(113372)), Value(100.0)); (num(t173638) / G.GAP2_3078); })); Value G15_76240 = Value(array()); Value top2_76241 = Value(array()); Value S37_76242 = Value(array());
{ double e_76248 = (-n3_76239);
for (; (e_76248 <= n3_76239); (e_76248 = (e_76248 + 1.0))) {
{
Value X_76249 = ({ Value t173641 = get(g_76233, NM(64), SITE(113373)); add(t173641, Value(({ double t173640 = e_76248; (t173640 * G.GAP2_3078); }))); });
(void)({ const Value t173642 = G15_76240; ({ const Value t173643[] = {({ const Value t173644 = self; ({ const Value t173645[] = {X_76249, Value(lat2_76238)}; invoke(t173644, NM(342), SITE(113374), t173645, uint32_t(2)); }); })}; invoke(t173642, NM(5), SITE(113375), t173643, uint32_t(1)); }); });
if (truthy(({ const Value t173646 = lengthOf(S37_76242, SITE(113376)); !truthy(t173646) ? t173646 : Value(double(i32(e_76248) & i32(1.0))); }))) {
(void)({ const Value t173647 = S37_76242; ({ const Value t173648[] = {element(S37_76242, (num(lengthOf(S37_76242, SITE(113377))) - 1.0))}; invoke(t173647, NM(5), SITE(113378), t173648, uint32_t(1)); }); });
} else {
{
Value eye4_76250 = add(({ const Value t173649 = get(c2_76236, NM(30), SITE(113379)); ({ const Value t173650[] = {X_76249}; invoke(t173649, NM(344), SITE(113380), t173650, uint32_t(1)); }); }), Value(2.0));
double t_76251 = (-9.0);
for (Walk t173651(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t173651.next();) { Value u_76252 = t173651.now();
(void)(t_76251 = ({ double t173654 = t_76251; Jmax(t173654, ((num(({ const Value t173652 = self; ({ const Value t173653[] = {X_76249, Value((lat2_76238 * num(u_76252)))}; invoke(t173652, NM(342), SITE(113381), t173653, uint32_t(2)); }); })) - num(eye4_76250)) / num(u_76252))); }));
}
(void)({ const Value t173655 = S37_76242; ({ const Value t173656[] = {add(add(eye4_76250, Value(t_76251)), Value(1.0))}; invoke(t173655, NM(5), SITE(113382), t173656, uint32_t(1)); }); });
}
}
}
} }
Value N8_76243 = lengthOf(G15_76240, SITE(113383)); double d_76244 = ({ Value t173657 = get(F6_76235, NM(2972), SITE(113384)); (num(t173657) * G.GAP2_3078); }); double most_76246 = (truthy(get(F6_76235, NM(113), SITE(113385))) ? 14.0 : 17.0);
{ double i_76257 = 0.0;
for (; less(Value(i_76257), N8_76243, 0); (i_76257 = (i_76257 + 1.0))) {
(void)({ const Value t173659 = top2_76241; ({ const Value t173660[] = {Value(({ Value t173663 = element(G15_76240, i_76257); Jmax(num(t173663), ({ double t173662 = ({ Value t173661 = element(S37_76242, i_76257); (num(t173661) - num(get(F6_76235, NM(616), SITE(113386)))); }); Jmin(t173662, (f12646(Value(i_76257), G15_76240) + most_76246)); })); }))}; invoke(t173659, NM(5), SITE(113387), t173660, uint32_t(1)); }); });
} }
{ double i_76258 = 1.0;
for (; less(Value(i_76258), N8_76243, 0); (i_76258 = (i_76258 + 1.0))) {
(void)({ double t173667 = i_76258; ({ const double t173666 = ({ Value t173665 = element(top2_76241, i_76258); Jmax(num(t173665), (num(element(top2_76241, (i_76258 - 1.0))) - d_76244)); }); put(top2_76241, Value(t173667), Value(t173666)); t173666; }); });
} }
{ double i_76259 = (num(N8_76243) - 2.0);
for (; (i_76259 >= 0.0); (i_76259 = (i_76259 - 1.0))) {
(void)({ double t173671 = i_76259; ({ const double t173670 = ({ Value t173669 = element(top2_76241, i_76259); Jmax(num(t173669), (num(element(top2_76241, (i_76259 + 1.0))) - d_76244)); }); put(top2_76241, Value(t173671), Value(t173670)); t173670; }); });
} }
Value H6_76247 = ({ const Value t173672 = G15_76240; ({ const Value t173673[] = {Value(function(w12647, "", 2, {top2_76241, Value(most_76246), G15_76240}, 2))}; invoke(t173672, NM(41), SITE(113388), t173673, uint32_t(1)); }); });
{ double r_76262 = 0.0;
for (; (r_76262 < 6.0); (r_76262 = (r_76262 + 1.0))) {
{ double i_76263 = 1.0;
for (; ({ double t173676 = i_76263; (t173676 < (num(N8_76243) - 1.0)); }); (i_76263 = (i_76263 + 1.0))) {
(void)({ Value t173683 = H6_76247; double t173684 = i_76263; ({ const double t173682 = (num(({ Value t173681 = ({ Value t173679 = ({ Value t173677 = H6_76247; element(t173677, (i_76263 - 1.0)); }); add(t173679, Value((2.0 * num(({ Value t173678 = H6_76247; element(t173678, i_76263); }))))); }); add(t173681, ({ Value t173680 = H6_76247; element(t173680, (i_76263 + 1.0)); })); })) / 4.0); put(t173683, Value(t173684), Value(t173682)); t173682; }); });
} }
} }
(void)(H6_76247 = ({ const Value t173685 = H6_76247; ({ const Value t173686[] = {Value(function(w12648, "", 2, {G15_76240, F6_76235}, 2))}; invoke(t173685, NM(41), SITE(113389), t173686, uint32_t(1)); }); }));
(void)(l_76234 = ({ Obj* t173687 = object(9); copyInto(t173687, F6_76235); t173687->put(NM(149), get(g_76233, NM(149), SITE(113390))); t173687->put(NM(64), get(g_76233, NM(64), SITE(113391))); t173687->put(NM(88), z_76237); t173687->put(NM(86), get(g_76233, NM(86), SITE(113392))); t173687->put(NM(373), Value(lat2_76238)); t173687->put(NM(97), Value(n3_76239)); t173687->put(NM(186), H6_76247); t173687->put(NM(404), G15_76240); Value{t173687}; }));
if (less(get(get(self, NM(200), SITE(113393)), NM(160), SITE(113394)), Value(40.0), 1)) {
(void)({ const Value t173688 = get(self, NM(200), SITE(113395)); invoke(t173688, NM(161), SITE(113396), nullptr, uint32_t(0)); });
}
(void)({ const Value t173689 = get(self, NM(200), SITE(113397)); ({ const Value t173690[] = {get(g_76233, NM(64), SITE(113398)), l_76234}; invoke(t173689, NM(162), SITE(113399), t173690, uint32_t(2)); }); });
return l_76234;
}
// function 98138
Value w12647(const Call& c) { (void)c;   const Value top2_76241 = c.fn->held_()[0]; const double most_76246 = num(c.fn->held_()[1]); const Value G15_76240 = c.fn->held_()[2];  Value q2_76260 = c[0]; Value i_76261 = c[1]; 
return Value(({ Value t173695 = element(top2_76241, i_76261); Jmin(num(t173695), Jmax(num(q2_76260), (f12646(i_76261, G15_76240) + most_76246))); }));
}
// box10 98317
Value f12685(double u0_76497, double u1_76498, double y02_76499, double y12_76500, double w2_76501, Value c3_76502, Value roof4_76503, double back4_76465, Value L3_76456, double near13_76464, Value m3_76461, Value U2_76459, Value V3_76460) { if (missing(roof4_76503)) roof4_76503 = f12682(c3_76502, 1.12); 
(void)f12684(Value(u0_76497), Value(u1_76498), y02_76499, y12_76500, w2_76501, c3_76502, MISSING, MISSING, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
double u_76504 = ((back4_76465 > 0.0) ? u1_76498 : u0_76497);
(void)({ const Value t174041 = L3_76456; ({ const Value t174042[] = {f12681(Value(u_76504), Value(y02_76499), Value((-w2_76501)), m3_76461, U2_76459, V3_76460), f12681(Value(u_76504), Value(y02_76499), Value(w2_76501), m3_76461, U2_76459, V3_76460), f12681(Value(u_76504), Value(y12_76500), Value(w2_76501), m3_76461, U2_76459, V3_76460), f12681(Value(u_76504), Value(y12_76500), Value((-w2_76501)), m3_76461, U2_76459, V3_76460), f12682(c3_76502, 0.8), Value(3.0)}; invoke(t174041, NM(1606), SITE(113646), t174042, uint32_t(6)); }); });
(void)({ const Value t174043 = L3_76456; ({ const Value t174044[] = {f12681(Value(u0_76497), Value(y12_76500), Value((-w2_76501)), m3_76461, U2_76459, V3_76460), f12681(Value(u1_76498), Value(y12_76500), Value((-w2_76501)), m3_76461, U2_76459, V3_76460), f12681(Value(u1_76498), Value(y12_76500), Value(w2_76501), m3_76461, U2_76459, V3_76460), f12681(Value(u0_76497), Value(y12_76500), Value(w2_76501), m3_76461, U2_76459, V3_76460), roof4_76503, Value(3.0)}; invoke(t174043, NM(1606), SITE(113647), t174044, uint32_t(6)); }); });
return undefined;
}
// dim3 98473
Value w12691(const Call& c) { (void)c;     Value c2_76571 = c[0]; Value k_76572 = c[1]; 
return listed({Value((num(element(c2_76571, 0.0)) * num(k_76572))), Value((num(element(c2_76571, 1.0)) * num(k_76572))), Value((num(element(c2_76571, 2.0)) * num(k_76572)))});
}
// o 102636
Value w13094(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_78774 = c.fn->held_()[0]; const Value z_78776 = c.fn->held_()[1];  Value f3_78790 = c[0]; 
return ({ const Value t178584 = self; ({ const Value t178585[] = {get(Q_78774, NM(91), SITE(116152)), f3_78790, z_78776}; invoke(t178584, NM(373), SITE(116153), t178585, uint32_t(3)); }); });
}
// function 102667
Value w13117(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0];  Value f3_78851 = c[0]; 
return Value((num(({ const Value t178653[] = {f3_78851}; call(o_78845, undefined, t178653, uint32_t(1)); })) - 0.9));
}
// function 103021
Value w13181(const Call& c) { (void)c;     Value a2_79167 = c[0]; Value b_79168 = c[1]; 
return Value(({ const double t179123 = ({ Value t179121 = get(b_79168, NM(186), SITE(116639)); (num(t179121) - num(get(a2_79167, NM(186), SITE(116640)))); }); truthy(t179123) ? t179123 : ({ Value t179122 = get(b_79168, NM(749), SITE(116641)); (num(t179122) - num(get(a2_79167, NM(749), SITE(116642)))); }); }));
}
// leafy_ 103215
Value w13220(const Call& c) { (void)c;     Value c2_79374 = c[0]; 
return ({ const Value t179373 = ({ const Value t179371 = c2_79374; !truthy(t179371) ? t179371 : Value(({ Value t179370 = element(c2_79374, 1.0); less(t179370, Value((num(element(c2_79374, 0.0)) * 1.005)), 1); })); }); !truthy(t179373) ? t179373 : Value(({ Value t179372 = element(c2_79374, 1.0); less(t179372, Value((num(element(c2_79374, 2.0)) * 1.12)), 1); })); });
}
// ccw 103574
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value p_79402 = c[0]; 
return (less(({ const Value t179430[] = {p_79402}; call(G.area4_3233, undefined, t179430, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t179429 = ({ const Value t179428 = p_79402; invoke(t179428, NM(197), SITE(116916), nullptr, uint32_t(0)); }); invoke(t179429, NM(187), SITE(116917), nullptr, uint32_t(0)); }) : p_79402);
}
// bi 104644
Value w13290(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// function 105217
Value w13318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_79677 = c.fn->held_()[0]; const Value stands4_79680 = c.fn->held_()[1]; const Value B12_79691 = c.fn->held_()[2]; const Value t_79678 = c.fn->held_()[3];  Value q2_79692 = c[0]; Value i_79693 = c[1]; 
return ({ const Value t180174 = l_79677; ({ const Value t180175[] = {({ const Value t180176[] = {q2_79692, ({ const Value t180178 = ({ Value t180177 = get(self, NM(3043), SITE(117384)); element(t180177, get(B12_79691, NM(18), SITE(117385))); }); truthy(t180178) ? t180178 : Value(1.0); }), made(SHAPE(1941), {i_79693, Value(0.0), (equal(get(q2_79692, NM(117), SITE(117388)), TX(687)) ? ({ const Value t180179[] = {Value(std::sin(num(({ double t180180 = (num(t_79678) * 0.2); add(Value(t180180), get(q2_79692, NM(1), SITE(117386))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_28, undefined, t180179, uint32_t(3)); }) : (equal(get(q2_79692, NM(117), SITE(117387)), TX(1097)) ? ({ const Value t180181[] = {Value(std::sin((num(t_79678) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t180181, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_79692, NM(117), SITE(117389)), TX(503)) ? 1.0 : 0.0)), (truthy(get(q2_79692, NM(3044), SITE(117390))) ? TX(50) : ({ 0.0; undefined; })), Value((equal(get(q2_79692, NM(117), SITE(117394)), TX(687)) ? (truthy(double(i32(num(get(q2_79692, NM(1), SITE(117391)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t180183 = ({ Value t180182 = get(self, NM(3043), SITE(117392)); element(t180182, get(B12_79691, NM(18), SITE(117393))); }); truthy(t180183) ? t180183 : Value(1.0); })))))})}; call(stands4_79680, undefined, t180176, uint32_t(3)); })}; invoke(t180174, NM(5), SITE(117395), t180175, uint32_t(1)); }); });
}
// asia 106180
Value w13337(const Call& c) { (void)c;     Value R3_79749 = c[0]; 
return (truthy(get(R3_79749, NM(1549), SITE(117468))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// both 106610
Value w13386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_79927 = c.fn->held_()[0]; const Value t_79929 = c.fn->held_()[1]; const Value b_79928 = c.fn->held_()[2];  Value k_79938 = c[0]; 
Value p_79939 = ({ const Value t180692 = self; ({ const Value t180693[] = {element(element(get(get(self, NM(63), SITE(117838)), NM(351), SITE(117839)), a2_79927), k_79938)}; invoke(t180692, NM(921), SITE(117840), t180693, uint32_t(1)); }); }); Value q2_79940 = ((less(t_79929, Value(0.002), 1) && !equal(a2_79927, b_79928)) ? ({ const Value t180694 = self; ({ const Value t180695[] = {element(element(get(get(self, NM(63), SITE(117841)), NM(351), SITE(117842)), b_79928), k_79938)}; invoke(t180694, NM(921), SITE(117843), t180695, uint32_t(1)); }); }) : p_79939);
return (truthy(({ const Value t180698 = p_79939; !truthy(t180698) ? t180698 : q2_79940; })) ? ({ const Value t180696[] = {p_79939, q2_79940, t_79929}; call(G.mixc8_3401, undefined, t180696, uint32_t(3)); }) : ({ const Value t180697 = p_79939; truthy(t180697) ? t180697 : q2_79940; }));
}
// W8 106820
Value f13436(Value e_80165, Value o_80166) { 
return listed({Value(Jmod(num(get(e_80165, NM(64), SITE(118379))), 4000.0)), o_80166});
}
// function 107347
Value w13546(const Call& c) { (void)c;     Value p_80766 = c[0]; Value q2_80767 = c[1]; 
return Value(({ Value t182276 = element(p_80766, 0.0); (num(t182276) - num(element(q2_80767, 0.0))); }));
}
// function 107441
Value w13564(const Call& c) { (void)c;   const Value w_80781 = c.fn->held_()[0]; const Value X2_80837 = c.fn->held_()[1]; const Value H7_80840 = c.fn->held_()[2];  Value x_80845 = c[0]; 
return Value((num(({ const Value t182585 = w_80781; ({ const Value t182586[] = {add(X2_80837, x_80845)}; invoke(t182585, NM(344), SITE(119758), t182586, uint32_t(1)); }); })) - num(H7_80840)));
}
// r 108196
double f13642(double k_81387, Value e_81379) { 
double x_81388 = (std::sin(((num(get(e_81379, NM(97), SITE(120996))) * 12.9898) + (k_81387 * 78.233))) * 43758.5453);
return (x_81388 - std::floor(x_81388));
}
// inside9 109407
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81619 = c[0]; Value d_81620 = c[1]; Value draw4_81621 = c[2]; 
Value p_81622 = ({ const Value t184129 = G.clips_3457; ({ const Value t184130[] = {d_81620}; invoke(t184129, NM(159), SITE(121169), t184130, uint32_t(1)); }); });
if (!truthy(p_81622)) {
(void)({ const Value t184131 = G.clips_3457; ({ const Value t184132[] = {d_81620, (p_81622 = ({ const Value t184133[] = {d_81620}; construct(global(NM(348), SITE(121170)), t184133, uint32_t(1)); }))}; invoke(t184131, NM(162), SITE(121171), t184132, uint32_t(2)); }); });
}
(void)({ const Value t184134 = get(P14_81619, NM(110), SITE(121172)); invoke(t184134, NM(54), SITE(121173), nullptr, uint32_t(0)); });
(void)({ const Value t184135 = get(P14_81619, NM(110), SITE(121174)); ({ const Value t184136[] = {p_81622}; invoke(t184135, NM(262), SITE(121175), t184136, uint32_t(1)); }); });
(void)call(draw4_81621, undefined, nullptr, uint32_t(0));
(void)({ const Value t184137 = get(P14_81619, NM(110), SITE(121176)); invoke(t184137, NM(61), SITE(121177), nullptr, uint32_t(0)); });
return undefined;
}
// pane4 110125
Value w13755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81743 = c[0]; Value d_81744 = c[1]; Value y02_81745 = c[2]; Value y12_81746 = c[3]; Value t184666 = c[4]; if (t184666.undef()) t184666 = Value(1.2); Value f3_81747 = t184666; 
(void)({ const Value t184667 = P14_81743; ({ const Value t184668[] = {d_81744, Value((2.0 * num(f3_81747))), TX(1415), Value(1.0)}; invoke(t184667, NM(1775), SITE(121339), t184668, uint32_t(4)); }); });
(void)({ const Value t184669 = P14_81743; ({ const Value t184670[] = {d_81744, y02_81745, y12_81746, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3461})})}; invoke(t184669, NM(1776), SITE(121340), t184670, uint32_t(4)); }); });
return undefined;
}
// back 111663
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82020 = c[0]; 
(void)({ const Value t186374 = P14_82020; ({ const Value t186375[] = {({ const Value t186376[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3451, undefined, t186376, uint32_t(5)); }), Value(3.0), TX(2489), Value(0.9)}; invoke(t186374, NM(168), SITE(121799), t186375, uint32_t(4)); }); });
(void)f4421(P14_82020, 119.0, 128.0, 386.0, made(SHAPE(1997), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t186377(listed({Value(368.0)})); t186377.next();) { Value y_82021 = t186377.now();
(void)({ const Value t186378 = P14_82020; ({ const Value t186379[] = {({ const Value t186380[] = {Value(30.0), y_82021, Value(90.0), add(y_82021, Value(8.0)), Value(1.5)}; call(G.bx_3451, undefined, t186380, uint32_t(5)); }), TX(2503), Value(0.7)}; invoke(t186378, NM(76), SITE(121800), t186379, uint32_t(3)); }); });
}
(void)f4422(P14_82020, 118.0, undefined);
(void)({ const Value t186381[] = {P14_82020, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3529, undefined, t186381, uint32_t(4)); });
(void)({ const Value t186382[] = {P14_82020, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3528, undefined, t186382, uint32_t(4)); });
(void)({ const Value t186383[] = {P14_82020, Value(120.0), Value(392.6)}; call(G.tops_3530, undefined, t186383, uint32_t(3)); });
return undefined;
}
// function 112771
Value w13958(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82227 = c.fn->held_()[0];   
(void)({ const Value t187496 = P14_82227; ({ const Value t187497[] = {({ const Value t187498[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3451, undefined, t187498, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t187496, NM(166), SITE(122152), t187497, uint32_t(3)); }); });
(void)f4387(P14_82227, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// front 113243
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82330 = c[0]; 
Value sk_82331 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t188122 = P14_82330; ({ const Value t188123[] = {TX(8805), Value(10.4), sk_82331, Value(1.0)}; invoke(t188122, NM(168), SITE(122369), t188123, uint32_t(4)); }); });
(void)({ const Value t188124 = P14_82330; ({ const Value t188125[] = {TX(8806), Value(10.4), sk_82331, Value(1.0)}; invoke(t188124, NM(168), SITE(122370), t188125, uint32_t(4)); }); });
(void)({ const Value t188126 = P14_82330; ({ const Value t188127[] = {({ const Value t188128[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3451, undefined, t188128, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t188126, NM(166), SITE(122371), t188127, uint32_t(2)); }); });
(void)({ const Value t188129 = P14_82330; ({ const Value t188130[] = {({ const Value t188131[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3451, undefined, t188131, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t188129, NM(166), SITE(122372), t188130, uint32_t(2)); }); });
(void)({ const Value t188132 = P14_82330; ({ const Value t188133[] = {TX(8807), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t188132, NM(168), SITE(122373), t188133, uint32_t(4)); }); });
(void)({ const Value t188134 = P14_82330; ({ const Value t188135[] = {TX(8808), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t188134, NM(168), SITE(122374), t188135, uint32_t(4)); }); });
(void)({ const Value t188136[] = {P14_82330, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1437)}; call(G.trunk2_3557, undefined, t188136, uint32_t(6)); });
(void)({ const Value t188137 = P14_82330; ({ const Value t188138[] = {TX(8809), Value(0.6), TX(1415), Value(0.6)}; invoke(t188137, NM(168), SITE(122375), t188138, uint32_t(4)); }); });
(void)({ const Value t188139[] = {P14_82330, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3551, undefined, t188139, uint32_t(4)); });
(void)({ const Value t188140 = P14_82330; ({ const Value t188141[] = {TX(8810), Value(2.2), TX(2534), Value(1.0)}; invoke(t188140, NM(1775), SITE(122376), t188141, uint32_t(4)); }); });
(void)({ const Value t188142 = P14_82330; ({ const Value t188143[] = {TX(8811), Value(3.6), TX(2534), Value(1.0)}; invoke(t188142, NM(168), SITE(122377), t188143, uint32_t(4)); }); });
(void)({ const Value t188144 = P14_82330; ({ const Value t188145[] = {TX(8797), Value(2.8), TX(2489), Value(1.0)}; invoke(t188144, NM(168), SITE(122378), t188145, uint32_t(4)); }); });
(void)({ const Value t188146[] = {P14_82330, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1437), Value(7.6), sk_82331}; call(G.arm_3556, undefined, t188146, uint32_t(7)); });
(void)({ const Value t188147 = P14_82330; ({ const Value t188148[] = {TX(8812), Value(2.4), TX(2489), Value(1.0)}; invoke(t188147, NM(1775), SITE(122379), t188148, uint32_t(4)); }); });
(void)({ const Value t188149 = P14_82330; ({ const Value t188150[] = {({ const Value t188151[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3452, undefined, t188151, uint32_t(3)); }), TX(1415)}; invoke(t188149, NM(166), SITE(122380), t188150, uint32_t(2)); }); });
(void)({ const Value t188152 = P14_82330; ({ const Value t188153[] = {({ const Value t188154[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3452, undefined, t188154, uint32_t(3)); }), TX(1579)}; invoke(t188152, NM(166), SITE(122381), t188153, uint32_t(2)); }); });
if (truthy(get(get(P14_82330, NM(94), SITE(122382)), NM(190), SITE(122383)))) {
(void)({ const Value t188155 = P14_82330; ({ const Value t188156[] = {({ const Value t188157[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3452, undefined, t188157, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t188155, NM(166), SITE(122384), t188156, uint32_t(2)); }); });
}
(void)({ const Value t188158 = P14_82330; ({ const Value t188159[] = {({ const Value t188160[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3451, undefined, t188160, uint32_t(5)); }), sk_82331}; invoke(t188158, NM(166), SITE(122385), t188159, uint32_t(2)); }); });
(void)({ const Value t188161 = P14_82330; ({ const Value t188162[] = {({ const Value t188163[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3452, undefined, t188163, uint32_t(4)); }), sk_82331}; invoke(t188161, NM(166), SITE(122386), t188162, uint32_t(2)); }); });
(void)({ const Value t188164 = P14_82330; ({ const Value t188165[] = {({ const Value t188166[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3451, undefined, t188166, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t188164, NM(166), SITE(122387), t188165, uint32_t(2)); }); });
(void)f4445(P14_82330, 157.0, 1.0);
return undefined;
}
// draw 114750
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82635 = c[0]; 
Value R3_82636 = ({ const Value t190133[] = {TX(9059)}; call(G.m_3581, undefined, t190133, uint32_t(1)); });
(void)({ const Value t190134 = P14_82635; ({ const Value t190135[] = {R3_82636, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t190134, NM(168), SITE(123020), t190135, uint32_t(4)); }); });
(void)({ const Value t190136 = P14_82635; ({ const Value t190137[] = {R3_82636, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t190136, NM(168), SITE(123021), t190137, uint32_t(4)); }); });
(void)({ const Value t190138 = P14_82635; ({ const Value t190139[] = {({ const Value t190140[] = {TX(9060)}; call(G.s_3580, undefined, t190140, uint32_t(1)); }), Value(3.5), TX(2489), Value(1.0)}; invoke(t190138, NM(168), SITE(123022), t190139, uint32_t(4)); }); });
(void)({ const Value t190141 = P14_82635; ({ const Value t190142[] = {({ const Value t190143[] = {TX(9061)}; call(G.s_3580, undefined, t190143, uint32_t(1)); }), TX(1415)}; invoke(t190141, NM(166), SITE(123023), t190142, uint32_t(2)); }); });
{ double i_82638 = (-2.0);
for (; (i_82638 < 3.0); (i_82638 = (i_82638 + 1.0))) {
(void)({ const Value t190145 = P14_82635; ({ const Value t190146[] = {({ const Value t190147[] = {Value((i_82638 * 2.6)), Value((20.6 - (std::fabs(i_82638) * 0.2))), Value(0.5)}; call(G.ring3_3583, undefined, t190147, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t190145, NM(166), SITE(123024), t190146, uint32_t(3)); }); });
} }
(void)({ const Value t190148 = P14_82635; ({ const Value t190149[] = {({ const Value t190150[] = {TX(9062)}; call(G.s_3580, undefined, t190150, uint32_t(1)); }), TX(2489)}; invoke(t190148, NM(76), SITE(123025), t190149, uint32_t(2)); }); });
(void)({ const Value t190151 = P14_82635; ({ const Value t190152[] = {({ const Value t190153[] = {TX(9063)}; call(G.s_3580, undefined, t190153, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t190151, NM(166), SITE(123026), t190152, uint32_t(2)); }); });
(void)({ const Value t190154 = P14_82635; ({ const Value t190155[] = {TX(9064), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t190154, NM(168), SITE(123027), t190155, uint32_t(4)); }); });
Value H6_82637 = ({ const Value t190156[] = {TX(9065)}; call(G.m_3581, undefined, t190156, uint32_t(1)); });
(void)({ const Value t190157 = P14_82635; ({ const Value t190158[] = {H6_82637, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t190157, NM(166), SITE(123028), t190158, uint32_t(2)); }); });
(void)({ const Value t190159 = P14_82635; ({ const Value t190160[] = {H6_82637, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t190159, NM(201), SITE(123029), t190160, uint32_t(4)); }); });
(void)({ const Value t190161 = P14_82635; ({ const Value t190162[] = {H6_82637, Value(0.35), TX(1415), Value(0.8)}; invoke(t190161, NM(168), SITE(123030), t190162, uint32_t(4)); }); });
(void)({ const Value t190163 = P14_82635; ({ const Value t190164[] = {({ const Value t190165[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3583, undefined, t190165, uint32_t(3)); }), TX(1415)}; invoke(t190163, NM(166), SITE(123031), t190164, uint32_t(2)); }); });
(void)({ const Value t190166 = P14_82635; ({ const Value t190167[] = {({ const Value t190168[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3583, undefined, t190168, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t190166, NM(166), SITE(123032), t190167, uint32_t(3)); }); });
(void)({ const Value t190169 = P14_82635; ({ const Value t190170[] = {({ const Value t190171[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3583, undefined, t190171, uint32_t(3)); }), TX(22)}; invoke(t190169, NM(166), SITE(123033), t190170, uint32_t(2)); }); });
(void)({ const Value t190172 = P14_82635; ({ const Value t190173[] = {({ const Value t190174[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3583, undefined, t190174, uint32_t(3)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t190172, NM(168), SITE(123034), t190173, uint32_t(4)); }); });
(void)({ const Value t190175 = P14_82635; ({ const Value t190176[] = {({ const Value t190177[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3583, undefined, t190177, uint32_t(3)); }), TX(1415)}; invoke(t190175, NM(166), SITE(123035), t190176, uint32_t(2)); }); });
(void)({ const Value t190178 = P14_82635; ({ const Value t190179[] = {({ const Value t190180[] = {TX(9066)}; call(G.s_3580, undefined, t190180, uint32_t(1)); }), TX(22)}; invoke(t190178, NM(166), SITE(123036), t190179, uint32_t(2)); }); });
(void)({ const Value t190181 = P14_82635; ({ const Value t190182[] = {({ const Value t190183[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3584, undefined, t190183, uint32_t(5)); }), TX(1415)}; invoke(t190181, NM(76), SITE(123037), t190182, uint32_t(2)); }); });
(void)({ const Value t190184 = P14_82635; ({ const Value t190185[] = {({ const Value t190186[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3583, undefined, t190186, uint32_t(3)); }), TX(2503)}; invoke(t190184, NM(166), SITE(123038), t190185, uint32_t(2)); }); });
return undefined;
}
// function 116665
Value w14186(const Call& c) { (void)c;   const Value L3_83229 = c.fn->held_()[0]; const Value u_83231 = c.fn->held_()[1]; const Value Q_83230 = c.fn->held_()[2];  const Value t194069 = listOf(c[0]); Value x_83239 = element(t194069, 0.0); Value y_83240 = element(t194069, 1.0); Value r_83241 = element(t194069, 2.0); Value i_83242 = c[1]; 
(void)({ const Value t194070 = L3_83229; ({ const Value t194071[] = {listed({Value((num(x_83239) - (num(element(element(u_83231, i_83242), 1.0)) * num(r_83241)))), add(y_83240, Value((num(element(element(u_83231, i_83242), 0.0)) * num(r_83241))))})}; invoke(t194070, NM(5), SITE(124375), t194071, uint32_t(1)); }); });
(void)({ const Value t194072 = Q_83230; ({ const Value t194073[] = {listed({add(x_83239, Value((num(element(element(u_83231, i_83242), 1.0)) * num(r_83241)))), Value((num(y_83240) - (num(element(element(u_83231, i_83242), 0.0)) * num(r_83241))))})}; invoke(t194072, NM(956), SITE(124376), t194073, uint32_t(1)); }); });
return undefined;
}
// front 117064
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83338 = c[0]; 
(void)({ const Value t194838 = P14_83338; ({ const Value t194839[] = {({ const Value t194840[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3610, undefined, t194840, uint32_t(4)); }), TX(1415)}; invoke(t194838, NM(166), SITE(124645), t194839, uint32_t(2)); }); });
(void)({ const Value t194841 = P14_83338; ({ const Value t194842[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t194841, NM(518), SITE(124646), t194842, uint32_t(3)); }); });
(void)({ const Value t194843[] = {P14_83338, ({ const Value t194844[] = {G.E53f_3637}; call(G.half2_3605, undefined, t194844, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3612, undefined, t194843, uint32_t(6)); });
(void)({ const Value t194845[] = {P14_83338, ({ const Value t194846[] = {TX(9938)}; call(G.half2_3605, undefined, t194846, uint32_t(1)); }), ({ const Value t194847[] = {TX(9939)}; call(G.half2_3605, undefined, t194847, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3614, undefined, t194845, uint32_t(5)); });
(void)({ const Value t194848 = P14_83338; ({ const Value t194849[] = {({ const Value t194850[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3610, undefined, t194850, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t194848, NM(166), SITE(124647), t194849, uint32_t(3)); }); });
(void)({ const Value t194851 = P14_83338; ({ const Value t194852[] = {({ const Value t194853[] = {TX(9940)}; call(G.run4_3608, undefined, t194853, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.95)}; invoke(t194851, NM(168), SITE(124648), t194852, uint32_t(4)); }); });
(void)({ const Value t194854 = P14_83338; ({ const Value t194855[] = {({ const Value t194856[] = {TX(9941)}; call(G.run4_3608, undefined, t194856, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.95)}; invoke(t194854, NM(168), SITE(124649), t194855, uint32_t(4)); }); });
(void)({ const Value t194857 = P14_83338; ({ const Value t194858[] = {({ const Value t194859[] = {TX(9942)}; call(G.half2_3605, undefined, t194859, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.46)}), listed({Value(0.55), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1407), Value(0.12)})})}; invoke(t194857, NM(201), SITE(124650), t194858, uint32_t(4)); }); });
(void)({ const Value t194860 = P14_83338; ({ const Value t194861[] = {({ const Value t194862[] = {TX(9943)}; call(G.run4_3608, undefined, t194862, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t194860, NM(1775), SITE(124651), t194861, uint32_t(4)); }); });
(void)({ const Value t194863 = P14_83338; ({ const Value t194864[] = {({ const Value t194865[] = {TX(9944)}; call(G.half2_3605, undefined, t194865, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.26)})})}; invoke(t194863, NM(201), SITE(124652), t194864, uint32_t(4)); }); });
(void)({ const Value t194866 = P14_83338; ({ const Value t194867[] = {({ const Value t194868[] = {TX(9945)}; call(G.run4_3608, undefined, t194868, uint32_t(1)); }), Value(0.55), TX(1407), Value(0.75)}; invoke(t194866, NM(1775), SITE(124653), t194867, uint32_t(4)); }); });
(void)({ const Value t194869 = P14_83338; ({ const Value t194870[] = {({ const Value t194871[] = {TX(9946)}; call(G.run4_3608, undefined, t194871, uint32_t(1)); }), Value(0.35), TX(1346), Value(0.6)}; invoke(t194869, NM(1775), SITE(124654), t194870, uint32_t(4)); }); });
for (Walk t194872(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t194872.next();) { const Value t194873 = listOf(t194872.now()); Value y_83343 = element(t194873, 0.0); Value w_83344 = element(t194873, 1.0);
{
(void)({ const Value t194874 = P14_83338; ({ const Value t194875[] = {glue({TX(1626), Value((-num(w_83344))), TX(25), y_83343, TX(8967), w_83344}), Value(0.6), TX(1415), Value(0.85)}; invoke(t194874, NM(168), SITE(124655), t194875, uint32_t(4)); }); });
(void)({ const Value t194876 = P14_83338; ({ const Value t194877[] = {glue({TX(1626), Value((-num(w_83344))), TX(25), Value((num(y_83343) - 0.45)), TX(8967), w_83344}), Value(0.25), TX(1346), Value(0.7)}; invoke(t194876, NM(168), SITE(124656), t194877, uint32_t(4)); }); });
}
}
for (Walk t194878(listed({Value(79.6), Value(80.8), Value(81.9)})); t194878.next();) { Value y_83345 = t194878.now();
(void)({ const Value t194879 = P14_83338; ({ const Value t194880[] = {glue({TX(9947), y_83345, TX(9948)}), Value(0.55), TX(1415), Value(0.8)}; invoke(t194879, NM(1775), SITE(124657), t194880, uint32_t(4)); }); });
}
Value F6_83339 = ({ const Value t194881[] = {TX(9949)}; call(G.half2_3605, undefined, t194881, uint32_t(1)); });
(void)({ const Value t194882 = P14_83338; ({ const Value t194883[] = {F6_83339, TX(1415)}; invoke(t194882, NM(166), SITE(124658), t194883, uint32_t(2)); }); });
(void)({ const Value t194884 = P14_83338; ({ const Value t194885[] = {F6_83339, Value(0.4), TX(2484), Value(0.8)}; invoke(t194884, NM(168), SITE(124659), t194885, uint32_t(4)); }); });
(void)({ const Value t194886 = P14_83338; ({ const Value t194887[] = {({ const Value t194888[] = {TX(9950)}; call(G.half2_3605, undefined, t194888, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t194886, NM(201), SITE(124660), t194887, uint32_t(4)); }); });
for (Walk t194889(listed({listed({Value(66.8), TX(173)}), listed({Value(52.4), TX(8540)})})); t194889.next();) { const Value t194890 = listOf(t194889.now()); Value x_83346 = element(t194890, 0.0); Value k_83347 = element(t194890, 1.0);
{
(void)({ const Value t194891 = P14_83338; ({ const Value t194892[] = {({ const Value t194893[] = {x_83346, Value(64.6), Value(7.0)}; call(G.ov2_3609, undefined, t194893, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t194891, NM(76), SITE(124661), t194892, uint32_t(2)); }); });
(void)({ const Value t194894 = P14_83338; ({ const Value t194895[] = {({ const Value t194896[] = {x_83346, Value(64.6), Value(6.4)}; call(G.ov2_3609, undefined, t194896, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t194894, NM(76), SITE(124662), t194895, uint32_t(2)); }); });
if (equal(k_83347, TX(173))) { (void)({ const Value t194897 = P14_83338; ({ const Value t194898[] = {TX(173), ({ const Value t194899[] = {x_83346, Value(64.6), Value(5.9)}; call(G.ov2_3609, undefined, t194899, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t194897, NM(225), SITE(124663), t194898, uint32_t(3)); }); });
 } else { (void)({ const Value t194900 = P14_83338; ({ const Value t194901[] = {({ const Value t194902[] = {x_83346, Value(64.6), Value(5.9)}; call(G.ov2_3609, undefined, t194902, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t194900, NM(76), SITE(124664), t194901, uint32_t(2)); }); });
 }
(void)({ const Value t194903 = P14_83338; ({ const Value t194904[] = {({ const Value t194905[] = {x_83346, Value(64.6), Value(5.9)}; call(G.ov2_3609, undefined, t194905, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(0.5), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.38)})})}; invoke(t194903, NM(1776), SITE(124665), t194904, uint32_t(4)); }); });
if (equal(k_83347, TX(173))) {
{
(void)({ const Value t194906 = P14_83338; ({ const Value t194907[] = {({ const Value t194908[] = {x_83346, Value(64.6), Value(2.9)}; call(G.ov2_3609, undefined, t194908, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t194906, NM(76), SITE(124666), t194907, uint32_t(3)); }); });
(void)({ const Value t194909 = P14_83338; ({ const Value t194910[] = {({ const Value t194911[] = {x_83346, Value(64.6), Value(2.9)}; call(G.ov2_3609, undefined, t194911, uint32_t(3)); }), Value(0.4), TX(1558), Value(0.4)}; invoke(t194909, NM(1775), SITE(124667), t194910, uint32_t(4)); }); });
(void)({ const Value t194912 = P14_83338; ({ const Value t194913[] = {({ const Value t194914[] = {Value((num(x_83346) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3609, undefined, t194914, uint32_t(3)); }), TX(1558), Value(0.6)}; invoke(t194912, NM(76), SITE(124668), t194913, uint32_t(3)); }); });
}
} else {
for (Walk t194915(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t194915.next();) { Value q2_83348 = t194915.now();
(void)({ const Value t194916 = P14_83338; ({ const Value t194917[] = {glue({TX(1626), ({ const Value t194918[] = {add(x_83346, q2_83348)}; call(G.R_3601, undefined, t194918, uint32_t(1)); }), TX(25), ({ const Value t194919[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_83348) * num(q2_83348))))))}; call(G.R_3601, undefined, t194919, uint32_t(1)); }), TX(9307), ({ const Value t194920[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_83348) * num(q2_83348))))))}; call(G.R_3601, undefined, t194920, uint32_t(1)); })}), Value(0.22), TX(2489), Value(0.35)}; invoke(t194916, NM(1775), SITE(124669), t194917, uint32_t(4)); }); });
}
}
(void)({ const Value t194921 = P14_83338; ({ const Value t194922[] = {({ const Value t194923[] = {x_83346, Value(64.6), Value(6.2)}; call(G.ov2_3609, undefined, t194923, uint32_t(3)); }), Value(0.45), TX(2521), Value(0.8)}; invoke(t194921, NM(1775), SITE(124670), t194922, uint32_t(4)); }); });
}
}
Value G15_83340 = ({ const Value t194924[] = {TX(9951)}; call(G.half2_3605, undefined, t194924, uint32_t(1)); });
(void)({ const Value t194925 = P14_83338; ({ const Value t194926[] = {G15_83340, TX(1414)}; invoke(t194925, NM(166), SITE(124671), t194926, uint32_t(2)); }); });
(void)({ const Value t194927 = P14_83338; ({ const Value t194928[] = {G15_83340, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1558), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.6)})})}; invoke(t194927, NM(201), SITE(124672), t194928, uint32_t(4)); }); });
(void)({ const Value t194929 = P14_83338; ({ const Value t194930[] = {G15_83340, Value(0.4), TX(1415), Value(0.8)}; invoke(t194929, NM(168), SITE(124673), t194930, uint32_t(4)); }); });
Value I2_83341 = ({ const Value t194931[] = {TX(9952)}; call(G.shut_3607, undefined, t194931, uint32_t(1)); });
(void)({ const Value t194932 = P14_83338; ({ const Value t194933[] = {I2_83341, TX(1415)}; invoke(t194932, NM(76), SITE(124674), t194933, uint32_t(2)); }); });
{ double x_83349 = 4.4;
for (; (x_83349 < 41.0); (void)(x_83349 = (x_83349 + 1.9))) {
(void)({ const Value t194935 = P14_83338; ({ const Value t194936[] = {glue({TX(1626), ({ const Value t194937[] = {Value(x_83349)}; call(G.R_3601, undefined, t194937, uint32_t(1)); }), TX(9953), Value(((x_83349 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t194935, NM(1775), SITE(124675), t194936, uint32_t(4)); }); });
} }
(void)({ const Value t194938 = P14_83338; ({ const Value t194939[] = {I2_83341, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t194938, NM(1775), SITE(124676), t194939, uint32_t(4)); }); });
(void)({ const Value t194940 = P14_83338; ({ const Value t194941[] = {({ const Value t194942[] = {TX(9954)}; call(G.half2_3605, undefined, t194942, uint32_t(1)); }), TX(2521)}; invoke(t194940, NM(166), SITE(124677), t194941, uint32_t(2)); }); });
(void)({ const Value t194943 = P14_83338; ({ const Value t194944[] = {({ const Value t194945[] = {TX(9955)}; call(G.half2_3605, undefined, t194945, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t194943, NM(166), SITE(124678), t194944, uint32_t(2)); }); });
Value B12_83342 = ({ const Value t194946[] = {TX(9956)}; call(G.half2_3605, undefined, t194946, uint32_t(1)); });
(void)({ const Value t194947 = P14_83338; ({ const Value t194948[] = {B12_83342}; invoke(t194947, NM(166), SITE(124679), t194948, uint32_t(1)); }); });
(void)({ const Value t194949 = P14_83338; ({ const Value t194950[] = {B12_83342, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.56), TX(1407), Value(0.32)}), listed({Value(0.62), TX(1407), Value(0.12)}), listed({Value(0.85), TX(1346), Value(0.06)}), listed({Value(0.87), TX(1346), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.62)})})}; invoke(t194949, NM(201), SITE(124680), t194950, uint32_t(4)); }); });
(void)({ const Value t194951 = P14_83338; ({ const Value t194952[] = {({ const Value t194953[] = {TX(9957)}; call(G.arch2_3606, undefined, t194953, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.9)}; invoke(t194951, NM(168), SITE(124681), t194952, uint32_t(4)); }); });
(void)({ const Value t194954 = P14_83338; ({ const Value t194955[] = {({ const Value t194956[] = {TX(9958)}; call(G.run4_3608, undefined, t194956, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t194954, NM(1775), SITE(124682), t194955, uint32_t(4)); }); });
(void)({ const Value t194957 = P14_83338; ({ const Value t194958[] = {({ const Value t194959[] = {TX(9959)}; call(G.run4_3608, undefined, t194959, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t194957, NM(1775), SITE(124683), t194958, uint32_t(4)); }); });
(void)({ const Value t194960 = P14_83338; ({ const Value t194961[] = {({ const Value t194962[] = {TX(9960)}; call(G.half2_3605, undefined, t194962, uint32_t(1)); }), TX(1415)}; invoke(t194960, NM(166), SITE(124684), t194961, uint32_t(2)); }); });
(void)({ const Value t194963 = P14_83338; ({ const Value t194964[] = {({ const Value t194965[] = {TX(9961)}; call(G.shut_3607, undefined, t194965, uint32_t(1)); }), TX(1415)}; invoke(t194963, NM(76), SITE(124685), t194964, uint32_t(2)); }); });
{ double x_83350 = 45.0;
for (; (x_83350 < 63.0); (void)(x_83350 = (x_83350 + 1.6))) {
(void)({ const Value t194967 = P14_83338; ({ const Value t194968[] = {glue({TX(1626), ({ const Value t194969[] = {Value(x_83350)}; call(G.R_3601, undefined, t194969, uint32_t(1)); }), TX(9962)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t194967, NM(1775), SITE(124686), t194968, uint32_t(4)); }); });
} }
for (Walk t194970(listed({Value(44.4), Value(46.0), Value(47.6)})); t194970.next();) { Value y_83351 = t194970.now();
(void)({ const Value t194971 = P14_83338; ({ const Value t194972[] = {glue({TX(9963), y_83351, TX(9964)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t194971, NM(1775), SITE(124687), t194972, uint32_t(4)); }); });
}
(void)({ const Value t194973 = P14_83338; ({ const Value t194974[] = {({ const Value t194975[] = {TX(9960)}; call(G.half2_3605, undefined, t194975, uint32_t(1)); }), Value(0.35), TX(1346), Value(0.4)}; invoke(t194973, NM(168), SITE(124688), t194974, uint32_t(4)); }); });
(void)({ const Value t194976 = P14_83338; ({ const Value t194977[] = {TX(1839), ({ const Value t194978[] = {TX(9965)}; call(G.shut_3607, undefined, t194978, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t194976, NM(225), SITE(124689), t194977, uint32_t(3)); }); });
for (Walk t194979(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t194979.next();) { Value x_83352 = t194979.now();
(void)({ const Value t194980 = P14_83338; ({ const Value t194981[] = {glue({TX(1626), x_83352, TX(9966)}), Value(0.22), TX(1415), Value(0.3)}; invoke(t194980, NM(1775), SITE(124690), t194981, uint32_t(4)); }); });
}
(void)({ const Value t194982 = P14_83338; ({ const Value t194983[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t194982, NM(547), SITE(124691), t194983, uint32_t(4)); }); });
(void)({ const Value t194984 = P14_83338; ({ const Value t194985[] = {({ const Value t194986[] = {TX(9967)}; call(G.half2_3605, undefined, t194986, uint32_t(1)); }), TX(1415)}; invoke(t194984, NM(166), SITE(124692), t194985, uint32_t(2)); }); });
for (Walk t194987(listed({Value(29.4), Value(32.6)})); t194987.next();) { Value y_83353 = t194987.now();
{
(void)({ const Value t194988 = P14_83338; ({ const Value t194989[] = {glue({TX(9968), y_83353, TX(9969)}), Value(1.1), TX(1407)}; invoke(t194988, NM(168), SITE(124693), t194989, uint32_t(3)); }); });
(void)({ const Value t194990 = P14_83338; ({ const Value t194991[] = {glue({TX(9968), add(y_83353, Value(0.3)), TX(9969)}), Value(0.4), TX(1346), Value(0.6)}; invoke(t194990, NM(168), SITE(124694), t194991, uint32_t(4)); }); });
}
}
for (Walk t194992(listed({Value(9.6), Value(28.8)})); t194992.next();) { Value x_83354 = t194992.now();
(void)({ const Value t194993 = P14_83338; ({ const Value t194994[] = {glue({TX(1626), x_83354, TX(9970)}), Value(1.1), TX(1407)}; invoke(t194993, NM(1775), SITE(124695), t194994, uint32_t(3)); }); });
}
(void)({ const Value t194995 = P14_83338; ({ const Value t194996[] = {({ const Value t194997[] = {TX(9971)}; call(G.shut_3607, undefined, t194997, uint32_t(1)); }), TX(1415)}; invoke(t194995, NM(76), SITE(124696), t194996, uint32_t(2)); }); });
(void)({ const Value t194998 = P14_83338; ({ const Value t194999[] = {({ const Value t195000[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3610, undefined, t195000, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t194998, NM(76), SITE(124697), t194999, uint32_t(2)); }); });
(void)({ const Value t195001 = P14_83338; ({ const Value t195002[] = {({ const Value t195003[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3610, undefined, t195003, uint32_t(5)); }), Value(0.35), TX(2521), Value(0.7)}; invoke(t195001, NM(1775), SITE(124698), t195002, uint32_t(4)); }); });
(void)({ const Value t195004 = P14_83338; ({ const Value t195005[] = {TX(9972), Value(0.25), TX(2489), Value(0.6)}; invoke(t195004, NM(1775), SITE(124699), t195005, uint32_t(4)); }); });
(void)({ const Value t195006 = P14_83338; ({ const Value t195007[] = {({ const Value t195008[] = {TX(9973)}; call(G.run4_3608, undefined, t195008, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t195006, NM(1775), SITE(124700), t195007, uint32_t(4)); }); });
(void)({ const Value t195009 = P14_83338; ({ const Value t195010[] = {({ const Value t195011[] = {TX(9974)}; call(G.run4_3608, undefined, t195011, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t195009, NM(1775), SITE(124701), t195010, uint32_t(4)); }); });
(void)({ const Value t195012 = P14_83338; ({ const Value t195013[] = {({ const Value t195014[] = {TX(9975)}; call(G.shut_3607, undefined, t195014, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t195012, NM(1776), SITE(124702), t195013, uint32_t(4)); }); });
return undefined;
}
// dash 123161
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84770 = c[0]; 
(void)({ const Value t205929 = P14_84770; ({ const Value t205930[] = {TX(12163), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t205929, NM(166), SITE(128770), t205930, uint32_t(2)); }); });
(void)({ const Value t205931 = P14_84770; ({ const Value t205932[] = {TX(12164), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1415), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t205931, NM(201), SITE(128771), t205932, uint32_t(4)); }); });
Value H6_84771 = TX(12165);
(void)({ const Value t205933 = P14_84770; ({ const Value t205934[] = {H6_84771, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t205933, NM(166), SITE(128772), t205934, uint32_t(2)); }); });
(void)({ const Value t205935 = P14_84770; ({ const Value t205936[] = {TX(12166), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t205935, NM(168), SITE(128773), t205936, uint32_t(4)); }); });
Value Z6_84772 = TX(12167);
(void)({ const Value t205937 = P14_84770; ({ const Value t205938[] = {Z6_84772, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t205937, NM(201), SITE(128774), t205938, uint32_t(4)); }); });
(void)({ const Value t205939 = P14_84770; ({ const Value t205940[] = {Z6_84772, Value(0.3), TX(1415), Value(0.7)}; invoke(t205939, NM(168), SITE(128775), t205940, uint32_t(4)); }); });
(void)({ const Value t205941 = P14_84770; ({ const Value t205942[] = {TX(12168), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t205941, NM(166), SITE(128776), t205942, uint32_t(2)); }); });
for (Walk t205943(listed({Value((-6.2)), Value(7.6)})); t205943.next();) { Value x_84775 = t205943.now();
(void)({ const Value t205944 = P14_84770; ({ const Value t205945[] = {glue({TX(1626), Value((num(x_84775) - 1.2)), TX(12169)}), TX(1415), Value(0.85)}; invoke(t205944, NM(166), SITE(128777), t205945, uint32_t(3)); }); });
}
Value M7_84773 = TX(12170);
(void)({ const Value t205946 = P14_84770; ({ const Value t205947[] = {M7_84773, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t205946, NM(201), SITE(128778), t205947, uint32_t(4)); }); });
(void)({ const Value t205948 = P14_84770; ({ const Value t205949[] = {M7_84773, Value(0.4), TX(1415), Value(0.7)}; invoke(t205948, NM(168), SITE(128779), t205949, uint32_t(4)); }); });
for (Walk t205950(listed({Value(35.6), Value(48.4)})); t205950.next();) { Value x_84776 = t205950.now();
{
(void)({ const Value t205951 = P14_84770; ({ const Value t205952[] = {({ const Value t205953[] = {x_84776, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3659, undefined, t205953, uint32_t(5)); }), TX(1415)}; invoke(t205951, NM(166), SITE(128780), t205952, uint32_t(2)); }); });
{ double k_84777 = 0.0;
for (; (k_84777 < 5.0); (k_84777 = (k_84777 + 1.0))) {
(void)({ const Value t205955 = P14_84770; ({ const Value t205956[] = {glue({TX(1626), Value((num(x_84776) - 5.2)), TX(25), Value(((-27.0) + (k_84777 * 1.2))), TX(2481), add(x_84776, Value(5.2)), TX(25), Value(((-27.0) + (k_84777 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t205955, NM(168), SITE(128781), t205956, uint32_t(4)); }); });
} }
(void)({ const Value t205957 = P14_84770; ({ const Value t205958[] = {glue({TX(1626), x_84776, TX(12171), x_84776, TX(12172)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t205957, NM(168), SITE(128782), t205958, uint32_t(4)); }); });
}
}
(void)({ const Value t205959 = P14_84770; ({ const Value t205960[] = {({ const Value t205961[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3659, undefined, t205961, uint32_t(5)); }), TX(1415)}; invoke(t205959, NM(166), SITE(128783), t205960, uint32_t(2)); }); });
(void)({ const Value t205962 = P14_84770; ({ const Value t205963[] = {({ const Value t205964[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3659, undefined, t205964, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t205962, NM(166), SITE(128784), t205963, uint32_t(2)); }); });
(void)({ const Value t205965 = P14_84770; ({ const Value t205966[] = {({ const Value t205967[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3658, undefined, t205967, uint32_t(3)); }), TX(1415)}; invoke(t205965, NM(166), SITE(128785), t205966, uint32_t(2)); }); });
(void)({ const Value t205968 = P14_84770; ({ const Value t205969[] = {TX(12173), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t205968, NM(166), SITE(128786), t205969, uint32_t(3)); }); });
(void)({ const Value t205970 = P14_84770; ({ const Value t205971[] = {({ const Value t205972[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3659, undefined, t205972, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t205970, NM(166), SITE(128787), t205971, uint32_t(2)); }); });
for (Walk t205973(listed({Value(35.4), Value(42.4), Value(49.4)})); t205973.next();) { Value x_84778 = t205973.now();
{
(void)({ const Value t205974 = P14_84770; ({ const Value t205975[] = {({ const Value t205976[] = {x_84778, Value((-36.4)), Value(2.7)}; call(G.ell_3658, undefined, t205976, uint32_t(3)); }), TX(1415)}; invoke(t205974, NM(166), SITE(128788), t205975, uint32_t(2)); }); });
(void)({ const Value t205977 = P14_84770; ({ const Value t205978[] = {({ const Value t205979[] = {x_84778, Value((-36.4)), Value(2.7)}; call(G.ell_3658, undefined, t205979, uint32_t(3)); }), Value(0.35), TX(2521), Value(0.7)}; invoke(t205977, NM(168), SITE(128789), t205978, uint32_t(4)); }); });
(void)({ const Value t205980 = P14_84770; ({ const Value t205981[] = {glue({TX(1626), x_84778, TX(12174)}), Value(0.5), TX(2521), Value(0.9)}; invoke(t205980, NM(168), SITE(128790), t205981, uint32_t(4)); }); });
}
}
(void)({ const Value t205982 = P14_84770; ({ const Value t205983[] = {({ const Value t205984[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3659, undefined, t205984, uint32_t(5)); }), TX(1415)}; invoke(t205982, NM(166), SITE(128791), t205983, uint32_t(2)); }); });
(void)({ const Value t205985 = P14_84770; ({ const Value t205986[] = {({ const Value t205987[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3659, undefined, t205987, uint32_t(5)); }), Value(0.3), TX(2503), Value(0.7)}; invoke(t205985, NM(168), SITE(128792), t205986, uint32_t(4)); }); });
for (Walk t205988(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t205988.next();) { const Value t205989 = listOf(t205988.now()); Value x_84779 = element(t205989, 0.0); Value w_84780 = element(t205989, 1.0);
{
(void)({ const Value t205990 = P14_84770; ({ const Value t205991[] = {({ const Value t205992[] = {x_84779, Value((-31.0)), add(w_84780, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3659, undefined, t205992, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t205990, NM(166), SITE(128793), t205991, uint32_t(2)); }); });
for (Walk t205993(listed({Value((-27.4)), Value((-34.4))})); t205993.next();) { Value y_84781 = t205993.now();
{
(void)({ const Value t205994 = P14_84770; ({ const Value t205995[] = {({ const Value t205996[] = {x_84779, y_84781, w_84780, Value(6.0), Value(0.8)}; call(G.box7_3659, undefined, t205996, uint32_t(5)); }), TX(1415)}; invoke(t205994, NM(166), SITE(128794), t205995, uint32_t(2)); }); });
{ double k_84782 = 0.0;
for (; (k_84782 < 4.0); (k_84782 = (k_84782 + 1.0))) {
(void)({ const Value t205998 = P14_84770; ({ const Value t205999[] = {glue({TX(1626), Value(((num(x_84779) - (num(w_84780) / 2.0)) + 0.6)), TX(25), Value(({ double t206000 = (num(y_84781) - 2.0); (t206000 + (k_84782 * 1.3)); })), TX(2481), Value((num(add(x_84779, Value((num(w_84780) / 2.0)))) - 0.6)), TX(25), Value(({ double t206001 = (num(y_84781) - 2.0); (t206001 + (k_84782 * 1.3)); }))}), Value(0.4), TX(2503), Value(0.8)}; invoke(t205998, NM(168), SITE(128795), t205999, uint32_t(4)); }); });
} }
}
}
}
}
Value G15_84774 = TX(12175);
(void)({ const Value t206002 = P14_84770; ({ const Value t206003[] = {G15_84774, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t206002, NM(201), SITE(128796), t206003, uint32_t(4)); }); });
(void)({ const Value t206004 = P14_84770; ({ const Value t206005[] = {G15_84774, Value(0.45), TX(1415), Value(0.85)}; invoke(t206004, NM(168), SITE(128797), t206005, uint32_t(4)); }); });
(void)({ const Value t206006 = P14_84770; ({ const Value t206007[] = {TX(12176), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t206006, NM(168), SITE(128798), t206007, uint32_t(4)); }); });
(void)({ const Value t206008[] = {P14_84770, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3664, undefined, t206008, uint32_t(5)); });
return undefined;
}
// dash 124224
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85044 = c[0]; 
(void)({ const Value t207827 = P14_85044; ({ const Value t207828[] = {({ const Value t207829[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3610, undefined, t207829, uint32_t(5)); }), TX(1415)}; invoke(t207827, NM(166), SITE(129475), t207828, uint32_t(2)); }); });
(void)({ const Value t207830 = P14_85044; ({ const Value t207831[] = {({ const Value t207832[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3610, undefined, t207832, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t207830, NM(201), SITE(129476), t207831, uint32_t(4)); }); });
(void)({ const Value t207833 = P14_85044; ({ const Value t207834[] = {({ const Value t207835[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3610, undefined, t207835, uint32_t(4)); }), TX(1415)}; invoke(t207833, NM(166), SITE(129477), t207834, uint32_t(2)); }); });
Value d_85045 = ({ const Value t207836[] = {TX(12519)}; call(G.shut_3607, undefined, t207836, uint32_t(1)); });
(void)({ const Value t207837 = P14_85044; ({ const Value t207838[] = {d_85045, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t207837, NM(166), SITE(129478), t207838, uint32_t(2)); }); });
(void)({ const Value t207839 = P14_85044; ({ const Value t207840[] = {d_85045, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t207839, NM(201), SITE(129479), t207840, uint32_t(4)); }); });
Value w_85046 = ({ const Value t207841[] = {TX(12520)}; call(G.shut_3607, undefined, t207841, uint32_t(1)); });
(void)({ const Value t207842 = P14_85044; ({ const Value t207843[] = {w_85046, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t207842, NM(201), SITE(129480), t207843, uint32_t(4)); }); });
{ double x_85047 = 34.0;
for (; (x_85047 < 128.0); (void)(x_85047 = (x_85047 + 3.0))) {
(void)({ const Value t207845 = P14_85044; ({ const Value t207846[] = {glue({TX(1626), Value(x_85047), TX(12521)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t207845, NM(168), SITE(129481), t207846, uint32_t(4)); }); });
} }
for (Walk t207847(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t207847.next();) { Value y_85048 = t207847.now();
(void)({ const Value t207848 = P14_85044; ({ const Value t207849[] = {glue({TX(11941), y_85048, TX(12522), Value((num(y_85048) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t207848, NM(168), SITE(129482), t207849, uint32_t(4)); }); });
}
(void)({ const Value t207850 = P14_85044; ({ const Value t207851[] = {({ const Value t207852[] = {TX(12523)}; call(G.run4_3608, undefined, t207852, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t207850, NM(168), SITE(129483), t207851, uint32_t(4)); }); });
(void)({ const Value t207853 = P14_85044; ({ const Value t207854[] = {({ const Value t207855[] = {TX(12524)}; call(G.shut_3607, undefined, t207855, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t207853, NM(201), SITE(129484), t207854, uint32_t(4)); }); });
(void)({ const Value t207856 = P14_85044; ({ const Value t207857[] = {({ const Value t207858[] = {TX(12525)}; call(G.shut_3607, undefined, t207858, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t207856, NM(201), SITE(129485), t207857, uint32_t(4)); }); });
(void)({ const Value t207859 = P14_85044; ({ const Value t207860[] = {({ const Value t207861[] = {TX(12526)}; call(G.run4_3608, undefined, t207861, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t207859, NM(168), SITE(129486), t207860, uint32_t(4)); }); });
(void)({ const Value t207862 = P14_85044; ({ const Value t207863[] = {({ const Value t207864[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3610, undefined, t207864, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t207862, NM(166), SITE(129487), t207863, uint32_t(2)); }); });
(void)({ const Value t207865 = P14_85044; ({ const Value t207866[] = {({ const Value t207867[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3610, undefined, t207867, uint32_t(5)); }), Value(0.4), TX(2521), Value(0.7)}; invoke(t207865, NM(168), SITE(129488), t207866, uint32_t(4)); }); });
(void)({ const Value t207868 = P14_85044; ({ const Value t207869[] = {({ const Value t207870[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3610, undefined, t207870, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t207868, NM(166), SITE(129489), t207869, uint32_t(2)); }); });
for (Walk t207871(listed({Value(39.3), Value(52.7)})); t207871.next();) { Value x_85049 = t207871.now();
{
(void)({ const Value t207872 = P14_85044; ({ const Value t207873[] = {({ const Value t207874[] = {x_85049, Value((-35.8)), Value(1.5)}; call(G.ov2_3609, undefined, t207874, uint32_t(3)); }), TX(2521)}; invoke(t207872, NM(166), SITE(129490), t207873, uint32_t(2)); }); });
(void)({ const Value t207875 = P14_85044; ({ const Value t207876[] = {({ const Value t207877[] = {x_85049, Value((-35.8)), Value(0.7)}; call(G.ov2_3609, undefined, t207877, uint32_t(3)); }), TX(1415)}; invoke(t207875, NM(166), SITE(129491), t207876, uint32_t(2)); }); });
}
}
(void)({ const Value t207878 = P14_85044; ({ const Value t207879[] = {({ const Value t207880[] = {TX(12527)}; call(G.shut_3607, undefined, t207880, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.9)}; invoke(t207878, NM(168), SITE(129492), t207879, uint32_t(4)); }); });
(void)({ const Value t207881 = P14_85044; ({ const Value t207882[] = {({ const Value t207883[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3610, undefined, t207883, uint32_t(5)); }), TX(2521), Value(0.8)}; invoke(t207881, NM(166), SITE(129493), t207882, uint32_t(3)); }); });
(void)({ const Value t207884[] = {P14_85044, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3618, undefined, t207884, uint32_t(7)); });
for (Walk t207885(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t207885.next();) { const Value t207886 = listOf(t207885.now()); Value x_85050 = element(t207886, 0.0); Value c2_85051 = element(t207886, 1.0);
{
(void)({ const Value t207887 = P14_85044; ({ const Value t207888[] = {({ const Value t207889[] = {x_85050, Value((-39.4)), Value(1.7)}; call(G.ov2_3609, undefined, t207889, uint32_t(3)); }), TX(1415)}; invoke(t207887, NM(166), SITE(129494), t207888, uint32_t(2)); }); });
(void)({ const Value t207890 = P14_85044; ({ const Value t207891[] = {({ const Value t207892[] = {x_85050, Value((-39.4)), Value(1.3)}; call(G.ov2_3609, undefined, t207892, uint32_t(3)); }), c2_85051}; invoke(t207890, NM(166), SITE(129495), t207891, uint32_t(2)); }); });
(void)({ const Value t207893 = P14_85044; ({ const Value t207894[] = {({ const Value t207895[] = {Value((num(x_85050) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3609, undefined, t207895, uint32_t(3)); }), TX(1558), Value(0.35)}; invoke(t207893, NM(166), SITE(129496), t207894, uint32_t(3)); }); });
}
}
(void)({ const Value t207896 = P14_85044; ({ const Value t207897[] = {({ const Value t207898[] = {TX(12528)}; call(G.run4_3608, undefined, t207898, uint32_t(1)); }), Value(1.3), TX(2502), Value(1.0)}; invoke(t207896, NM(168), SITE(129497), t207897, uint32_t(4)); }); });
(void)({ const Value t207899 = P14_85044; ({ const Value t207900[] = {({ const Value t207901[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3609, undefined, t207901, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207899, NM(166), SITE(129498), t207900, uint32_t(2)); }); });
(void)({ const Value t207902 = P14_85044; ({ const Value t207903[] = {({ const Value t207904[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3609, undefined, t207904, uint32_t(3)); }), TX(1558), Value(0.3)}; invoke(t207902, NM(166), SITE(129499), t207903, uint32_t(3)); }); });
return undefined;
}
// function 126464
Value w14637(const Call& c) { (void)c;     Value v_85905 = c[0]; 
return Value((num(v_85905) / 2.0));
}
// gates 127640
Value w14788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_86528 = get(self, NM(1370), SITE(132050)); Value gl_86529 = get(self, NM(286), SITE(132051)); Value s2_86530 = get(A3_86528, NM(1182), SITE(132052)); Value w_86531 = get(self, NM(30), SITE(132053)); Value l_86532 = ({ const Value t213445 = ({ const Value t213443 = ({ const Value t213442[] = {w_86531, Value((num(s2_86530) - 40.0)), add(s2_86530, Value(1500.0))}; call(G.locksNear_2486, undefined, t213442, uint32_t(3)); }); ({ const Value t213444[] = {Value(function(w14789, "", 2, {}, 2))}; invoke(t213443, NM(21), SITE(132054), t213444, uint32_t(1)); }); }); set(self, NM(73), t213445, SITE(132055)); t213445; });
if (!truthy(lengthOf(l_86532, SITE(132056)))) {
return undefined;
}
Value t_86533 = ({ const Value t213446 = self; invoke(t213446, NM(1148), SITE(132057), nullptr, uint32_t(0)); }); Value v_86534 = get(self, NM(965), SITE(132058));
Box* n3_86535 = box(Value(0.0));

double paints_86537 = 0.0;
for (Walk t213447(l_86532); t213447.next();) { Value q2_86552 = t213447.now();
{
Value S37_86553 = ({ const Value t213448[] = {w_86531, q2_86552}; call(G.lockState_2493, undefined, t213448, uint32_t(2)); }); double jr_86554 = ((30.0 - num(({ const Value t213449[] = {({ const Value t213450 = w_86531; ({ const Value t213451[] = {get(q2_86552, NM(75), SITE(132059))}; invoke(t213450, NM(98), SITE(132060), t213451, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t213449, uint32_t(1)); }))) + 0.7); double jl_86555 = (-7.7); double T4_86556 = 0.27; bool first3_86557 = equal(q2_86552, ({ const Value t213452 = l_86532; ({ const Value t213453[] = {Value((-1.0))}; invoke(t213452, NM(6), SITE(132061), t213453, uint32_t(1)); }); }));
if ((first3_86557 && ((num(get(q2_86552, NM(75), SITE(132062))) - num(s2_86530)) < 500.0))) {
{
if (({ Value t213454 = get(self, NM(274), SITE(132063)); !equal(t213454, get(q2_86552, NM(1), SITE(132064))); })) {
{
(void)({ const Value t213455 = get(q2_86552, NM(1), SITE(132065)); set(self, NM(274), t213455, SITE(132066)); t213455; });
(void)({ const Value t213456 = get(self, NM(1643), SITE(132067)); invoke(t213456, NM(161), SITE(132068), nullptr, uint32_t(0)); });
}
}
Value all6_86558 = ({ const Value t213458 = self; Value t213457 = get(t213458, NM(1419), SITE(132069)); if (!truthy(t213457)) { t213457 = construct(global(NM(375), SITE(132071)), nullptr, uint32_t(0)); set(t213458, NM(1419), t213457, SITE(132070)); } t213457; });
Value list4_86559 = ({ const Value t213459 = all6_86558; ({ const Value t213460[] = {get(q2_86552, NM(1), SITE(132072))}; invoke(t213459, NM(159), SITE(132073), t213460, uint32_t(1)); }); });
if (!truthy(list4_86559)) {
{
(void)({ const Value t213461 = all6_86558; invoke(t213461, NM(161), SITE(132074), nullptr, uint32_t(0)); });
(void)({ const Value t213462 = all6_86558; ({ const Value t213463[] = {get(q2_86552, NM(1), SITE(132075)), (list4_86559 = ({ const Value t213464 = f3217(q2_86552); ({ const Value t213465[] = {Value(function(w14791, "", 1, {}, 2))}; invoke(t213464, NM(4), SITE(132076), t213465, uint32_t(1)); }); }))}; invoke(t213462, NM(162), SITE(132077), t213463, uint32_t(2)); }); });
}
}
for (Walk t213466(list4_86559); t213466.next();) { Value e_86561 = t213466.now();
{
if (({ Value t213467 = get(e_86561, NM(90), SITE(132078)); less(t213467, Value((num(s2_86530) - 30.0)), 0); })) {
continue;
}
double col_86562 = (equal(get(e_86561, NM(117), SITE(132079)), TX(2153)) ? 0.0 : 1.0); Value box10_86563 = ({ Value t213468 = G.BOARD2_2678; element(t213468, get(e_86561, NM(117), SITE(132080))); }); double W8_86564 = 512.0; double H6_86565 = 176.0; Value word3_86566 = ({ const Value t213469[] = {q2_86552, S37_86553, get(e_86561, NM(92), SITE(132081)), get(e_86561, NM(117), SITE(132082)), get(A3_86528, NM(1253), SITE(132083))}; call(G.boardWord_2679, undefined, t213469, uint32_t(5)); }); Value id_86567 = ({ Value t213470 = get(e_86561, NM(117), SITE(132084)); add(t213470, get(e_86561, NM(92), SITE(132085))); }); double d_86568 = std::fabs((num(get(e_86561, NM(90), SITE(132086))) - num(s2_86530)));
if ((!equal(({ const Value t213471 = get(self, NM(1643), SITE(132087)); ({ const Value t213472[] = {id_86567}; invoke(t213471, NM(159), SITE(132088), t213472, uint32_t(1)); }); }), word3_86566) && (!truthy(({ const Value t213473 = get(self, NM(1643), SITE(132089)); ({ const Value t213474[] = {id_86567}; invoke(t213473, NM(10), SITE(132090), t213474, uint32_t(1)); }); })) || (((paints_86537 < 2.0) && (d_86568 < 160.0)) && ({ double t213475 = Jmod(num(get(A3_86528, NM(97), SITE(132091))), 4.0); (t213475 == double(i32(num(get(e_86561, NM(92), SITE(132092)))) & i32(3.0))); }))))) {
{
(void)({ const Value t213476 = get(self, NM(1643), SITE(132093)); ({ const Value t213477[] = {id_86567, word3_86566}; invoke(t213476, NM(162), SITE(132094), t213477, uint32_t(2)); }); });
(paints_86537 = (paints_86537 + 1.0));
Value c2_86578 = get(self, NM(110), SITE(132095));
(void)({ const double t213478 = W8_86564; set(get(c2_86578, NM(1477), SITE(132096)), NM(51), Value(t213478), SITE(132097)); t213478; });
(void)({ const double t213479 = H6_86565; set(get(c2_86578, NM(1477), SITE(132098)), NM(344), Value(t213479), SITE(132099)); t213479; });
(void)({ const Value t213480 = c2_86578; ({ const Value t213481[] = {Value((W8_86564 / ({ Value t213482 = element(box10_86563, 2.0); (num(t213482) - num(element(box10_86563, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_86565) / ({ Value t213483 = element(box10_86563, 3.0); (num(t213483) - num(element(box10_86563, 1.0))); }))), Value(({ double t213485 = ((-num(element(box10_86563, 0.0))) * W8_86564); (t213485 / ({ Value t213484 = element(box10_86563, 2.0); (num(t213484) - num(element(box10_86563, 0.0))); })); })), Value(({ double t213487 = (num(element(box10_86563, 3.0)) * H6_86565); (t213487 / ({ Value t213486 = element(box10_86563, 3.0); (num(t213486) - num(element(box10_86563, 1.0))); })); }))}; invoke(t213480, NM(1021), SITE(132100), t213481, uint32_t(6)); }); });
(void)({ Value t213489 = ({ const Value t213488[] = {c2_86578, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2530, t213488, uint32_t(3)); }); Value t213490 = get(e_86561, NM(92), SITE(132101)); Value t213491 = get(e_86561, NM(117), SITE(132102)); f3224(t213489, w_86531, q2_86552, S37_86553, t213490, t213491, get(A3_86528, NM(1253), SITE(132103))); });
(void)({ const Value t213492 = gl_86529; ({ const Value t213493[] = {t_86533, get(c2_86578, NM(1477), SITE(132104)), Value((col_86562 * 512.0)), Value((num(get(e_86561, NM(92), SITE(132105))) * 184.0)), Value(false)}; invoke(t213492, NM(143), SITE(132106), t213493, uint32_t(5)); }); });
(void)({ const bool t213494 = true; set(self, NM(2320), Value(t213494), SITE(132107)); t213494; });
}
}
double u0_86569 = (((col_86562 * 512.0) + 1.0) / 1024.0); double u1_86570 = (((col_86562 * 512.0) + 511.0) / 1024.0); double v0_86571 = (((num(get(e_86561, NM(92), SITE(132108))) * 184.0) + 175.0) / 1024.0); double v1_86572 = (((num(get(e_86561, NM(92), SITE(132109))) * 184.0) + 1.0) / 1024.0); double k_86573 = (num(get(e_86561, NM(749), SITE(132110))) / 12.0); Value a2_86574 = ({ Value t213495 = get(e_86561, NM(90), SITE(132111)); add(t213495, Value((num(element(box10_86563, 0.0)) * k_86573))); }); Value b_86575 = ({ Value t213496 = get(e_86561, NM(90), SITE(132112)); add(t213496, Value((num(element(box10_86563, 2.0)) * k_86573))); });
(void)({ Value t213505 = ({ const Value t213497 = self; ({ const Value t213498[] = {a2_86574, Value((jl_86555 - 0.46)), element(box10_86563, 1.0)}; invoke(t213497, NM(6), SITE(132113), t213498, uint32_t(3)); }); }); Value t213506 = ({ const Value t213499 = self; ({ const Value t213500[] = {b_86575, Value((jl_86555 - 0.46)), element(box10_86563, 1.0)}; invoke(t213499, NM(6), SITE(132114), t213500, uint32_t(3)); }); }); Value t213507 = ({ const Value t213501 = self; ({ const Value t213502[] = {b_86575, Value((jl_86555 - 0.46)), element(box10_86563, 3.0)}; invoke(t213501, NM(6), SITE(132115), t213502, uint32_t(3)); }); }); f14790(t213505, t213506, t213507, ({ const Value t213503 = self; ({ const Value t213504[] = {a2_86574, Value((jl_86555 - 0.46)), element(box10_86563, 3.0)}; invoke(t213503, NM(6), SITE(132116), t213504, uint32_t(3)); }); }), u0_86569, v0_86571, u1_86570, v1_86572, 0.96, n3_86535, v_86534); });
double a22_86576 = ({ Value t213508 = get(e_86561, NM(90), SITE(132117)); (num(t213508) - (num(element(box10_86563, 2.0)) * k_86573)); }); double b2_86577 = ({ Value t213509 = get(e_86561, NM(90), SITE(132118)); (num(t213509) - (num(element(box10_86563, 0.0)) * k_86573)); });
(void)({ Value t213518 = ({ const Value t213510 = self; ({ const Value t213511[] = {Value(b2_86577), Value((jr_86554 + 0.46)), element(box10_86563, 1.0)}; invoke(t213510, NM(6), SITE(132119), t213511, uint32_t(3)); }); }); Value t213519 = ({ const Value t213512 = self; ({ const Value t213513[] = {Value(a22_86576), Value((jr_86554 + 0.46)), element(box10_86563, 1.0)}; invoke(t213512, NM(6), SITE(132120), t213513, uint32_t(3)); }); }); Value t213520 = ({ const Value t213514 = self; ({ const Value t213515[] = {Value(a22_86576), Value((jr_86554 + 0.46)), element(box10_86563, 3.0)}; invoke(t213514, NM(6), SITE(132121), t213515, uint32_t(3)); }); }); f14790(t213518, t213519, t213520, ({ const Value t213516 = self; ({ const Value t213517[] = {Value(b2_86577), Value((jr_86554 + 0.46)), element(box10_86563, 3.0)}; invoke(t213516, NM(6), SITE(132122), t213517, uint32_t(3)); }); }), u0_86569, v0_86571, u1_86570, v1_86572, 0.96, n3_86535, v_86534); });
}
}
}
}
{ Value k_86579 = lengthOf(get(q2_86552, NM(1565), SITE(132123)), SITE(132124));
for (; truthy(({ const double t213522 = num(k_86579); k_86579 = Value((t213522 - 1.0)); t213522; })); ) {
{
Value g_86580 = ({ Value t213523 = get(q2_86552, NM(1565), SITE(132125)); element(t213523, k_86579); }); Value o_86581 = ({ Value t213524 = get(S37_86553, NM(94), SITE(132126)); element(t213524, k_86579); }); double up6_86582 = (2.8 * num(o_86581));
if ((less(o_86581, Value(0.999), 1) || less(g_86580, Value((num(s2_86530) - 30.0)), 0))) {
continue;
}
double inner2_86583 = (truthy(({ const Value t213527 = get(q2_86552, NM(91), SITE(132127)); !truthy(t213527) ? t213527 : Value(equal(({ const Value t213525[] = {q2_86552, Value(({ double t213526 = (num(get(q2_86552, NM(1566), SITE(132128))) - 1.0); Jmin(t213526, num(k_86579)); }))}; call(G.role_2655, undefined, t213525, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_86584 = (((inner2_86583 * 512.0) + 1.0) / 1024.0); double U1_86585 = (((inner2_86583 * 512.0) + 511.0) / 1024.0);
for (Walk t213528((less(g_86580, s2_86530, 1) ? listed({Value(T4_86556), Value((-T4_86556))}) : listed({Value((-T4_86556)), Value(T4_86556)}))); t213528.next();) { Value d_86588 = t213528.now();
for (Walk t213529(listed({listed({Value(up6_86582), Value(2.8), Value((-up6_86582))}), listed({Value(2.8), Value((5.6 - up6_86582)), Value(up6_86582)})})); t213529.next();) { const Value t213530 = listOf(t213529.now()); Value y02_86589 = element(t213530, 0.0); Value y12_86590 = element(t213530, 1.0); Value dy_86591 = element(t213530, 2.0);
if (((num(y12_86590) - num(y02_86589)) > 0.01)) {
(void)({ Value t213539 = ({ const Value t213531 = self; ({ const Value t213532[] = {add(g_86580, d_86588), Value(jl_86555), add(y02_86589, dy_86591)}; invoke(t213531, NM(6), SITE(132129), t213532, uint32_t(3)); }); }); Value t213540 = ({ const Value t213533 = self; ({ const Value t213534[] = {add(g_86580, d_86588), Value(jr_86554), add(y02_86589, dy_86591)}; invoke(t213533, NM(6), SITE(132130), t213534, uint32_t(3)); }); }); Value t213541 = ({ const Value t213535 = self; ({ const Value t213536[] = {add(g_86580, d_86588), Value(jr_86554), add(y12_86590, dy_86591)}; invoke(t213535, NM(6), SITE(132131), t213536, uint32_t(3)); }); }); Value t213542 = ({ const Value t213537 = self; ({ const Value t213538[] = {add(g_86580, d_86588), Value(jl_86555), add(y12_86590, dy_86591)}; invoke(t213537, NM(6), SITE(132132), t213538, uint32_t(3)); }); }); double t213543 = f14792(y02_86589); double t213544 = f14792(y12_86590); f14790(t213539, t213540, t213541, t213542, U0_86584, t213543, U1_86585, t213544, (less(d_86588, Value(0.0), 0) ? 0.95 : 0.82), n3_86535, v_86534); });
}
}
}
for (Walk t213545(listed({Value((2.8 - up6_86582)), Value((2.8 + up6_86582))})); t213545.next();) { Value y_86592 = t213545.now();
if (less(o_86581, Value(0.004), 1)) {
(void)({ Value t213554 = ({ const Value t213546 = self; ({ const Value t213547[] = {Value((num(g_86580) - T4_86556)), Value(jl_86555), y_86592}; invoke(t213546, NM(6), SITE(132133), t213547, uint32_t(3)); }); }); Value t213555 = ({ const Value t213548 = self; ({ const Value t213549[] = {Value((num(g_86580) - T4_86556)), Value(jr_86554), y_86592}; invoke(t213548, NM(6), SITE(132134), t213549, uint32_t(3)); }); }); Value t213556 = ({ const Value t213550 = self; ({ const Value t213551[] = {add(g_86580, Value(T4_86556)), Value(jr_86554), y_86592}; invoke(t213550, NM(6), SITE(132135), t213551, uint32_t(3)); }); }); Value t213557 = ({ const Value t213552 = self; ({ const Value t213553[] = {add(g_86580, Value(T4_86556)), Value(jl_86555), y_86592}; invoke(t213552, NM(6), SITE(132136), t213553, uint32_t(3)); }); }); double t213558 = f14792(Value(2.72)); f14790(t213554, t213555, t213556, t213557, (U0_86584 + 0.01), t213558, (U0_86584 + 0.012), f14792(Value(2.7)), 0.9, n3_86535, v_86534); });
}
}
}
} }
}
}
if (truthy(({ const Value t213559 = get(self, NM(2320), SITE(132137)); !truthy(t213559) ? t213559 : Value((Jmod(num(get(A3_86528, NM(97), SITE(132138))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t213560 = gl_86529; ({ const Value t213561[] = {t_86533}; invoke(t213560, NM(2966), SITE(132139), t213561, uint32_t(1)); }); });
(void)({ const bool t213562 = false; set(self, NM(2320), Value(t213562), SITE(132140)); t213562; });
}
}
if (truthy(n3_86535->v)) {
{
(void)({ const Value t213563 = gl_86529; ({ const Value t213564[] = {t_86533}; invoke(t213563, NM(901), SITE(132141), t213564, uint32_t(1)); }); });
(void)({ const Value t213565 = gl_86529; ({ const Value t213566[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t213565, NM(162), SITE(132142), t213566, uint32_t(2)); }); });
(void)({ const Value t213567 = gl_86529; ({ const Value t213568[] = {TX(8226), v_86534, n3_86535->v}; invoke(t213567, NM(770), SITE(132143), t213568, uint32_t(3)); }); });
}
}
return undefined;
}
// function 128530
Value w14839(const Call& c) { (void)c;   const Value o_86980 = c.fn->held_()[0];  Value p_86989 = c[0]; 
return listed({glue({TX(1424), get(o_86980, NM(117), SITE(133211)), TX(103), get(p_86989, NM(97), SITE(133212)), get(p_86989, NM(110), SITE(133213))}), made(SHAPE(2075), {get(o_86980, NM(117), SITE(133214)), ({ Obj* t214828 = object(1); copyInto(t214828, p_86989); Value{t214828}; })})});
}
// put4 128823
Value w14874(const Call& c) { (void)c;     Value o_87225 = c[0]; Value k_87226 = c[1]; 
double g_87227 = (num(({ Value t215257 = ({ Value t215256 = element(o_87225, 0.0); add(t215256, element(o_87225, 1.0)); }); add(t215257, element(o_87225, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_87225, 0.0)) * 0.9) + (g_87227 * 0.1)) * num(k_87226)) * 0.99) + 5.0)), Value(((((num(element(o_87225, 1.0)) * 0.9) + (g_87227 * 0.1)) * num(k_87226)) + 6.0)), Value((((((num(element(o_87225, 2.0)) * 0.9) + (g_87227 * 0.1)) * num(k_87226)) * 0.97) + 6.0))});
}
// spot 128942
Value w14900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87277 = c[0]; Value r_87278 = c[1]; Value c2_87279 = c[2]; Value a2_87280 = c[3]; Value flat10_87281 = c[4]; 
Value l_87282 = get(self, NM(3187), SITE(133748)); Value i_87283 = get(self, NM(3189), SITE(133749));
if ((({ Value t215422 = add(i_87283, Value(54.0)); less(t215422, lengthOf(l_87282, SITE(133750)), 1); }) || less(a2_87280, Value(0.01), 0))) {
return undefined;
}
Value e_87284 = get(self, NM(785), SITE(133751)); double x_87285 = ({ Value t215423 = element(p_87277, 0.0); (num(t215423) - num(element(e_87284, 0.0))); }); double y_87286 = ({ Value t215424 = element(p_87277, 1.0); (num(t215424) - num(element(e_87284, 1.0))); }); double z_87287 = ({ Value t215425 = element(p_87277, 2.0); (num(t215425) - num(element(e_87284, 2.0))); });
if ((({ double t215426 = (x_87285 * num(element(get(self, NM(2319), SITE(133752)), 0.0))); (t215426 + (z_87287 * num(element(get(self, NM(2319), SITE(133753)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_87288 = (truthy(flat10_87281) ? listed({r_87278, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1450), SITE(133754)), 0.0)) * num(r_87278))), Value(0.0), Value((num(element(get(self, NM(1450), SITE(133755)), 2.0)) * num(r_87278)))})); Value Y_87289 = (truthy(flat10_87281) ? listed({Value(0.0), Value((num(element(flat10_87281, 1.0)) * num(r_87278))), r_87278}) : listed({Value(0.0), r_87278, Value(0.0)}));
if (truthy(flat10_87281)) {
(void)({ const double t215427 = (num(element(flat10_87281, 0.0)) * num(r_87278)); put(X_87288, Value(1.0), Value(t215427)); t215427; });
}
Value j_87290 = i_87283;
for (Walk t215428(G.CORN2_3904); t215428.next();) { const Value t215429 = listOf(t215428.now()); Value u_87291 = element(t215429, 0.0); Value v_87292 = element(t215429, 1.0);
{
(void)({ double t215433 = ({ const double t215431 = num(j_87290); j_87290 = Value((t215431 + 1.0)); t215431; }); ({ const double t215432 = ({ double t215430 = (x_87285 + (num(element(X_87288, 0.0)) * num(u_87291))); (t215430 + (num(element(Y_87289, 0.0)) * num(v_87292))); }); put(l_87282, Value(t215433), Value(t215432)); t215432; }); });
(void)({ double t215437 = ({ const double t215435 = num(j_87290); j_87290 = Value((t215435 + 1.0)); t215435; }); ({ const double t215436 = ({ double t215434 = (y_87286 + (num(element(X_87288, 1.0)) * num(u_87291))); (t215434 + (num(element(Y_87289, 1.0)) * num(v_87292))); }); put(l_87282, Value(t215437), Value(t215436)); t215436; }); });
(void)({ double t215441 = ({ const double t215439 = num(j_87290); j_87290 = Value((t215439 + 1.0)); t215439; }); ({ const double t215440 = ({ double t215438 = (z_87287 + (num(element(X_87288, 2.0)) * num(u_87291))); (t215438 + (num(element(Y_87289, 2.0)) * num(v_87292))); }); put(l_87282, Value(t215441), Value(t215440)); t215440; }); });
(void)({ const Value t215443 = u_87291; put(l_87282, Value(({ const double t215442 = num(j_87290); j_87290 = Value((t215442 + 1.0)); t215442; })), t215443); t215443; });
(void)({ const Value t215445 = v_87292; put(l_87282, Value(({ const double t215444 = num(j_87290); j_87290 = Value((t215444 + 1.0)); t215444; })), t215445); t215445; });
(void)({ double t215448 = ({ const double t215446 = num(j_87290); j_87290 = Value((t215446 + 1.0)); t215446; }); ({ const Value t215447 = element(c2_87279, 0.0); put(l_87282, Value(t215448), t215447); t215447; }); });
(void)({ double t215451 = ({ const double t215449 = num(j_87290); j_87290 = Value((t215449 + 1.0)); t215449; }); ({ const Value t215450 = element(c2_87279, 1.0); put(l_87282, Value(t215451), t215450); t215450; }); });
(void)({ double t215454 = ({ const double t215452 = num(j_87290); j_87290 = Value((t215452 + 1.0)); t215452; }); ({ const Value t215453 = element(c2_87279, 2.0); put(l_87282, Value(t215454), t215453); t215453; }); });
(void)({ const Value t215456 = a2_87280; put(l_87282, Value(({ const double t215455 = num(j_87290); j_87290 = Value((t215455 + 1.0)); t215455; })), t215456); t215456; });
}
}
(void)({ const Value t215457 = j_87290; set(self, NM(3189), t215457, SITE(133756)); t215457; });
return undefined;
}
// under_ 129569
Value w14956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87644 = c[0]; 
Value d_87645 = ({ const Value t216671 = self; Value t216670 = get(t216671, NM(2145), SITE(134890)); if (!truthy(t216670)) { t216670 = ({ Arr* t216672 = array(2); spread(t216672, G.LAMPS2_1530); t216672->push(Value(0.0)); Value{t216672}; }); set(t216671, NM(2145), t216670, SITE(134891)); } t216670; }); Value t_87646 = ({ const Value t216675 = get(self, NM(299), SITE(134892)); !truthy(t216675) ? t216675 : get(({ const Value t216673 = get(self, NM(30), SITE(134893)); ({ const Value t216674[] = {s2_87644}; invoke(t216673, NM(66), SITE(134894), t216674, uint32_t(1)); }); }), NM(1272), SITE(134895)); }); Value m3_87647 = ({ const Value t216677 = t_87646; !truthy(t216677) ? t216677 : ({ const Value t216676[] = {self}; call(G.gl2_3895, undefined, t216676, uint32_t(1)); }); });
if (truthy(m3_87647)) {
{
{ double i_87648 = 0.0;
for (; (i_87648 < 3.0); (i_87648 = (i_87648 + 1.0))) {
(void)({ double t216684 = i_87648; ({ const Value t216683 = ({ const Value t216679[] = {({ Value t216682 = ({ Value t216681 = ({ Value t216680 = element(m3_87647, i_87648); add(t216680, element(m3_87647, (4.0 + i_87648))); }); add(t216681, element(m3_87647, (8.0 + i_87648))); }); add(t216682, element(m3_87647, (12.0 + i_87648))); })}; call(G.clamp_25, undefined, t216679, uint32_t(1)); }); put(d_87645, Value(t216684), t216683); t216683; }); });
} }
(void)({ const double t216688 = ({ Value t216687 = ({ const Value t216685[] = {Value((num(s2_87644) - num(get(t_87646, NM(64), SITE(134896))))), Value((-1.0)), Value(15.0)}; call(G.ease_28, undefined, t216685, uint32_t(3)); }); (num(t216687) * (1.0 - num(({ const Value t216686[] = {Value((num(s2_87644) - num(get(t_87646, NM(65), SITE(134897))))), Value((-15.0)), Value(1.0)}; call(G.ease_28, undefined, t216686, uint32_t(3)); })))); }); put(d_87645, Value(3.0), Value(t216688)); t216688; });
}
} else {
{
{ double i_87649 = 0.0;
for (; (i_87649 < 3.0); (i_87649 = (i_87649 + 1.0))) {
(void)({ double t216692 = i_87649; ({ const Value t216691 = ({ Value t216690 = G.LAMPS2_1530; element(t216690, i_87649); }); put(d_87645, Value(t216692), t216691); t216691; }); });
} }
(void)({ const double t216693 = f1919(get(self, NM(30), SITE(134898)), s2_87644); put(d_87645, Value(3.0), Value(t216693)); t216693; });
}
}
if (truthy(({ Value t216695; t216695 = ({ const Value t216696 = get(get(self, NM(30), SITE(134899)), NM(1716), SITE(134900)); if (t216696.none()) goto L216694; get(t216696, NM(217), SITE(134901)); }); L216694: t216695; }))) {
{
{ double i_87650 = 0.0;
for (; (i_87650 < 3.0); (i_87650 = (i_87650 + 1.0))) {
(void)({ double t216700 = i_87650; ({ const Value t216699 = ({ Value t216698 = G.LEVEL5_3893; element(t216698, i_87650); }); put(d_87645, Value(t216700), t216699); t216699; }); });
} }
(void)({ const double t216701 = 1.0; put(d_87645, Value(3.0), Value(t216701)); t216701; });
}
}
return element(d_87645, 3.0);
}
// function 129625
Value w14962(const Call& c) { (void)c;     Value l2_87698 = c[0]; 
return Value((equal(get(l2_87698, NM(9), SITE(135035)), TX(173)) || equal(get(l2_87698, NM(9), SITE(135036)), TX(1482))));
}
// mix10 129707
Value w14971(const Call& c) { (void)c;     Value a2_87748 = c[0]; Value b_87749 = c[1]; Value f3_87750 = c[2]; 
return add(a2_87748, Value(((num(b_87749) - num(a2_87748)) * num(f3_87750))));
}
// X 129963
double f15009(double i_87904, double n3_87898) { 
return ((-13.2) + ((i_87904 / n3_87898) * 26.4));
}
// on 130018
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value p_87927 = c[0]; Value v_87928 = c[1]; Value t_87929 = c[2]; 
Value I2_87930 = TX(13214); double n3_87932 = 38.0;
{ double i_87934 = 0.0;
for (; (i_87934 < n3_87932); (i_87934 = (i_87934 + 1.0))) {
(void)({ const Value t217188[] = {p_87927, Value(0.0), Value(4.2), Value((({ double t217190 = (i_87934 / n3_87932); (t217190 >= ({ Value t217189 = get(v_87928, NM(1080), SITE(135324)); (num(t217189) / num(get(v_87928, NM(260), SITE(135325)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f15014((i_87934 / n3_87932)), Value(0.012)), Value((num(f15014(((i_87934 + 1.0) / n3_87932))) - 0.012)), (({ double t217192 = (i_87934 / n3_87932); (t217192 < ({ Value t217191 = get(v_87928, NM(28), SITE(135326)); (num(t217191) / num(get(v_87928, NM(260), SITE(135327)))); })); }) ? I2_87930 : TX(13215))}; call(G.wedge_3933, undefined, t217188, uint32_t(8)); });
} }
{ double i_87935 = 0.0;
for (; ({ double t217194 = i_87935; (t217194 <= (num(get(v_87928, NM(260), SITE(135328))) / 1000.0)); }); (void)(i_87935 = (i_87935 + 2.0))) {
{
Value g_87936 = f15014(({ double t217195 = (i_87935 * 1000.0); (t217195 / num(get(v_87928, NM(260), SITE(135329)))); }));
(void)({ const Value t217196 = p_87927; ({ const Value t217197[] = {Value(i_87935), Value((std::cos(num(g_87936)) * 5.9)), Value((3.8 + (std::sin(num(g_87936)) * 5.7))), Value(1.1), I2_87930}; invoke(t217196, NM(2473), SITE(135330), t217197, uint32_t(5)); }); });
}
} }
(void)({ const Value t217198 = p_87927; ({ const Value t217199[] = {get(v_87928, NM(881), SITE(135331)), Value(0.0), Value(1.4), Value(2.4), I2_87930, Value(0.0), made(SHAPE(1172), {Value(0.06)})}; invoke(t217198, NM(2529), SITE(135332), t217199, uint32_t(7)); }); });
(void)({ const Value t217200 = p_87927; ({ const Value t217201[] = {get(G.U_107, NM(97), SITE(135333)), Value(0.0), Value(3.6), Value(1.05), I2_87930}; invoke(t217200, NM(3158), SITE(135334), t217201, uint32_t(5)); }); });
(void)({ const Value t217202 = p_87927; ({ const Value t217203[] = {TX(13181), Value((-8.8)), Value((-4.6)), Value(1.5), I2_87930}; invoke(t217202, NM(1482), SITE(135335), t217203, uint32_t(5)); }); });
(void)({ const Value t217204 = p_87927; ({ const Value t217205[] = {Value(Jround(num(get(v_87928, NM(1451), SITE(135336))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_87930, Value(0.0)}; invoke(t217204, NM(2529), SITE(135337), t217205, uint32_t(6)); }); });
(void)({ const Value t217206 = p_87927; ({ const Value t217207[] = {TX(13182), Value(6.0), Value((-4.6)), Value(1.5), I2_87930}; invoke(t217206, NM(1482), SITE(135338), t217207, uint32_t(5)); }); });
(void)({ const Value t217208 = p_87927; ({ const Value t217209[] = {Value(Jround(num(get(v_87928, NM(2274), SITE(135339))))), Value(8.6), Value((-4.6)), Value(1.3), I2_87930, Value(0.0)}; invoke(t217208, NM(2529), SITE(135340), t217209, uint32_t(6)); }); });
return undefined;
}
// at14 130486
Value w15063(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_88119 = c.fn->held_()[0]; Box* h4_88141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_88131 = num(c.fn->held_()[2]); const Value r_88124 = c.fn->held_()[3]; const Value X_88122 = c.fn->held_()[4]; const Value Y_88123 = c.fn->held_()[5]; const Value far6_88144 = c.fn->held_()[6];  Value v_88166 = c[0]; 
Value s2_88167 = Value(toStr(Value(Jround((num(v_88166) / num(get(c2_88119, NM(2532), SITE(135832)))))))); Value a2_88168 = ({ const Value t217738 = self; ({ const Value t217739[] = {c2_88119, v_88166}; invoke(t217738, NM(3247), SITE(135833), t217739, uint32_t(2)); }); }); double C5_88169 = std::cos(num(a2_88168)); double q2_88170 = std::sin(num(a2_88168)); double wd_88171 = f15062(s2_88167, far6_88144, c2_88119, h4_88141); double ext_88172 = Jmin(((wd_88171 / 2.0) / Jmax(0.001, std::fabs(C5_88169))), ((num(h4_88141->v) / 2.0) / Jmax(0.001, std::fabs(q2_88170)))); double R3_88173 = ({ double t217741 = (ro_88131 - (num(r_88124) * 0.165)); (t217741 - num(({ const Value t217740[] = {Value(ext_88172), Value((Jhypot(wd_88171, num(h4_88141->v)) / 2.0)), Value(0.35)}; call(G.mix10_3907, undefined, t217740, uint32_t(3)); }))); });
return listed({s2_88167, add(X_88122, Value((C5_88169 * R3_88173))), add(Y_88123, Value((q2_88170 * R3_88173))), Value(wd_88171), v_88166});
}
// live 130647
Value w15075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88284 = c[0]; Value t_88285 = c[1]; Value dt_88286 = c[2]; Value t217974 = c[3]; if (t217974.undef()) t217974 = Value(object()); const Value t217975 = t217974; needObject(t217975); Value hour_88287 = get(t217975, NM(82), SITE(136050)); Value kc_88288 = get(t217975, NM(3239), SITE(136051)); Value k_88289 = get(t217975, NM(117), SITE(136052)); Value only2_88290 = get(t217975, NM(267), SITE(136053)); Value hid_88291 = get(t217975, NM(1691), SITE(136054)); 
Value p_88292 = get(self, NM(584), SITE(136055));
(void)({ const Value t217976 = x_88284; set(p_88292, NM(0), t217976, SITE(136056)); t217976; });
(void)({ const Value t217977 = k_88289; set(p_88292, NM(117), t217977, SITE(136057)); t217977; });
(void)({ const Value t217978 = kc_88288; set(p_88292, NM(3239), t217978, SITE(136058)); t217978; });
(void)({ const Value t217982 = ({ const Value t217981 = hour_88287; !t217981.none() ? t217981 : ({ const Value t217979 = Value(function(w15076, "", 1, {}, 2)); ({ const Value t217980[] = {construct(global(NM(491), SITE(136059)), nullptr, uint32_t(0))}; call(t217979, undefined, t217980, uint32_t(1)); }); }); }); set(self, NM(82), t217982, SITE(136060)); t217982; });
if ((equal(only2_88290, ({ 0.0; undefined; })) || !truthy(only2_88290))) {
(void)({ const Value t217983 = self; ({ const Value t217984[] = {t_88285, dt_88286}; invoke(t217983, NM(376), SITE(136061), t217984, uint32_t(2)); }); });
}
Value on13_88293 = ({ const Value t217985[] = {t_88285}; call(G.lit5_3944, undefined, t217985, uint32_t(1)); });
for (Walk t217986(get(self, NM(154), SITE(136062))); t217986.next();) { Value c2_88295 = t217986.now();
{
if (truthy(({ const bool t217992 = (({ bool t217987 = !!truthy(get(c2_88295, NM(518), SITE(136063))); !(t217987 == !!truthy(only2_88290)); }) || (!truthy(get(c2_88295, NM(1165), SITE(136064))) && !equal(get(c2_88295, NM(117), SITE(136065)), TX(13228)))); t217992 ? Value(t217992) : ({ Value t217989; t217989 = ({ const Value t217990 = hid_88291; if (t217990.none()) goto L217988; ({ const Value t217991[] = {c2_88295}; call(t217990, undefined, t217991, uint32_t(1)); }); }); L217988: t217989; }); }))) {
continue;
}
if (equal(get(c2_88295, NM(117), SITE(136066)), TX(13227))) {
{
if (truthy(get(c2_88295, NM(518), SITE(136067)))) {
{
(void)({ const Value t217993 = p_88292; ({ const Value t217994[] = {Value(({ Value t217995 = get(c2_88295, NM(0), SITE(136068)); (num(t217995) - (num(get(c2_88295, NM(30), SITE(136069))) / 2.0)); })), Value(({ Value t217996 = get(c2_88295, NM(207), SITE(136070)); (num(t217996) - (num(get(c2_88295, NM(167), SITE(136071))) / 2.0)); })), get(c2_88295, NM(30), SITE(136072)), get(c2_88295, NM(167), SITE(136073)), Value(0.5), (truthy(on13_88293) ? element(get(c2_88295, NM(1165), SITE(136074)), 1.0) : element(get(c2_88295, NM(1165), SITE(136075)), 0.0))}; invoke(t217993, NM(212), SITE(136076), t217994, uint32_t(6)); }); });
}
}
if (!truthy(on13_88293)) {
continue;
}
(void)({ const Value t217997 = x_88284; invoke(t217997, NM(54), SITE(136077), nullptr, uint32_t(0)); });
(void)({ const Value t217998 = x_88284; ({ const Value t217999[] = {get(c2_88295, NM(0), SITE(136078)), get(c2_88295, NM(207), SITE(136079))}; invoke(t217998, NM(165), SITE(136080), t217999, uint32_t(2)); }); });
(void)({ const Value t218000 = c2_88295; ({ const Value t218001[] = {p_88292, get(self, NM(150), SITE(136081)), t_88285, c2_88295, self}; invoke(t218000, NM(81), SITE(136082), t218001, uint32_t(5)); }); });
(void)({ const Value t218002 = x_88284; invoke(t218002, NM(61), SITE(136083), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_88295, NM(117), SITE(136084)), TX(13228))) {
{
if (truthy(on13_88293)) {
(void)({ const Value t218003 = self; ({ const Value t218004[] = {p_88292, c2_88295}; invoke(t218003, NM(2545), SITE(136085), t218004, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_88295, NM(117), SITE(136086)), TX(13191))) {
{
Value h4_88296 = get(self, NM(82), SITE(136087)); double a2_88297 = (({ double t218005 = (Jmod(num(h4_88296), 12.0) / 12.0); (t218005 * G.TAU59_3905); }) - (M_PI / 2.0)); double b_88298 = (({ double t218006 = Jmod(num(h4_88296), 1.0); (t218006 * G.TAU59_3905); }) - (M_PI / 2.0));
for (Walk t218007(listed({listed({Value(a2_88297), Value(0.5), Value(0.1)}), listed({Value(b_88298), Value(0.78), Value(0.07)})})); t218007.next();) { const Value t218008 = listOf(t218007.now()); Value q2_88299 = element(t218008, 0.0); Value l_88300 = element(t218008, 1.0); Value w_88301 = element(t218008, 2.0);
(void)({ const Value t218009 = p_88292; ({ const Value t218010[] = {element(get(c2_88295, NM(1165), SITE(136088)), 0.0), Value(({ double t218011 = (num(get(c2_88295, NM(108), SITE(136089))) * num(w_88301)); Jmax(t218011, (1.2 / num(kc_88288))); })), get(c2_88295, NM(0), SITE(136090)), get(c2_88295, NM(207), SITE(136091)), ({ Value t218012 = get(c2_88295, NM(0), SITE(136092)); add(t218012, Value(((std::cos(num(q2_88299)) * num(get(c2_88295, NM(108), SITE(136093)))) * num(l_88300)))); }), ({ Value t218013 = get(c2_88295, NM(207), SITE(136094)); add(t218013, Value(((std::sin(num(q2_88299)) * num(get(c2_88295, NM(108), SITE(136095)))) * num(l_88300)))); })}; invoke(t218009, NM(204), SITE(136096), t218010, uint32_t(6)); }); });
}
(void)({ const Value t218014 = p_88292; ({ const Value t218015[] = {get(c2_88295, NM(0), SITE(136097)), get(c2_88295, NM(207), SITE(136098)), Value((num(get(c2_88295, NM(108), SITE(136099))) * 0.1)), element(get(c2_88295, NM(1165), SITE(136100)), 1.0)}; invoke(t218014, NM(215), SITE(136101), t218015, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_88295, NM(2990), SITE(136102)))) {
(void)({ const Value t218016 = self; ({ const Value t218017[] = {p_88292, c2_88295}; invoke(t218016, NM(2990), SITE(136103), t218017, uint32_t(2)); }); });
}
if (truthy(({ const Value t218018 = get(c2_88295, NM(239), SITE(136104)); !truthy(t218018) ? t218018 : on13_88293; }))) {
(void)({ const Value t218019 = self; ({ const Value t218020[] = {p_88292, get(c2_88295, NM(239), SITE(136105))}; invoke(t218019, NM(2545), SITE(136106), t218020, uint32_t(2)); }); });
}
if (truthy(({ const Value t218021 = get(c2_88295, NM(1860), SITE(136107)); !truthy(t218021) ? t218021 : on13_88293; }))) {
{
(void)({ const Value t218022 = p_88292; ({ const Value t218023[] = {({ Value t218024 = get(c2_88295, NM(0), SITE(136108)); add(t218024, Value((num(get(c2_88295, NM(108), SITE(136109))) * 0.12))); }), ({ Value t218025 = get(c2_88295, NM(207), SITE(136110)); add(t218025, Value((num(get(c2_88295, NM(108), SITE(136111))) * 0.16))); }), Value((num(get(c2_88295, NM(108), SITE(136112))) * 0.44)), Value((num(get(c2_88295, NM(108), SITE(136113))) * 0.46)), Value(0.3), TX(5723)}; invoke(t218022, NM(212), SITE(136114), t218023, uint32_t(6)); }); });
(void)({ const Value t218026 = p_88292; ({ const Value t218027[] = {get(get(self, NM(150), SITE(136115)), NM(57), SITE(136116)), ({ Value t218028 = get(c2_88295, NM(0), SITE(136117)); add(t218028, Value((num(get(c2_88295, NM(108), SITE(136118))) * 0.34))); }), ({ Value t218029 = get(c2_88295, NM(207), SITE(136119)); add(t218029, Value((num(get(c2_88295, NM(108), SITE(136120))) * 0.39))); }), Value((num(get(c2_88295, NM(108), SITE(136121))) * 0.32)), (equal(get(self, NM(912), SITE(136122)), Value(2.0)) ? TX(13260) : TX(259)), G.WIDE12_3915}; invoke(t218026, NM(2473), SITE(136123), t218027, uint32_t(6)); }); });
}
}
if (truthy(get(c2_88295, NM(212), SITE(136124)))) {
{
(void)({ const Value t218030 = x_88284; invoke(t218030, NM(54), SITE(136125), nullptr, uint32_t(0)); });
(void)({ const Value t218031 = x_88284; invoke(t218031, NM(141), SITE(136126), nullptr, uint32_t(0)); });
(void)({ const Value t218032 = x_88284; ({ const Value t218033[] = {Value((({ Value t218034 = get(c2_88295, NM(0), SITE(136127)); (num(t218034) - (num(element(get(c2_88295, NM(212), SITE(136128)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t218035 = get(c2_88295, NM(207), SITE(136129)); (num(t218035) - (num(element(get(c2_88295, NM(212), SITE(136130)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_88295, NM(212), SITE(136131)), 0.0)) - 0.4)), Value((num(element(get(c2_88295, NM(212), SITE(136132)), 1.0)) - 0.4))}; invoke(t218032, NM(235), SITE(136133), t218033, uint32_t(4)); }); });
(void)({ const Value t218036 = x_88284; invoke(t218036, NM(262), SITE(136134), nullptr, uint32_t(0)); });
(void)({ const Value t218037 = self; ({ const Value t218038[] = {p_88292, c2_88295, element(get(c2_88295, NM(1165), SITE(136135)), 0.0), ({ const Value t218039 = self; ({ const Value t218040[] = {c2_88295, get(c2_88295, NM(3240), SITE(136136))}; invoke(t218039, NM(3247), SITE(136137), t218040, uint32_t(2)); }); })}; invoke(t218037, NM(1488), SITE(136138), t218038, uint32_t(4)); }); });
(void)({ const Value t218041 = x_88284; invoke(t218041, NM(61), SITE(136139), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t218042 = self; ({ const Value t218043[] = {p_88292, c2_88295, element(get(c2_88295, NM(1165), SITE(136140)), 0.0), ({ const Value t218044 = self; ({ const Value t218045[] = {c2_88295, get(c2_88295, NM(3240), SITE(136141))}; invoke(t218044, NM(3247), SITE(136142), t218045, uint32_t(2)); }); })}; invoke(t218042, NM(1488), SITE(136143), t218043, uint32_t(4)); }); });
if (!equal(get(c2_88295, NM(1056), SITE(136144)), Value(0.0))) {
{
double q2_88302 = ({ Value t218047 = get(c2_88295, NM(108), SITE(136145)); (num(t218047) * num(({ const Value t218046 = get(c2_88295, NM(1056), SITE(136146)); truthy(t218046) ? t218046 : Value((truthy(get(c2_88295, NM(1912), SITE(136147))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t218048 = p_88292; ({ const Value t218049[] = {({ Value t218050 = get(c2_88295, NM(0), SITE(136148)); add(t218050, element(get(c2_88295, NM(835), SITE(136149)), 0.0)); }), ({ Value t218051 = get(c2_88295, NM(207), SITE(136150)); add(t218051, element(get(c2_88295, NM(835), SITE(136151)), 1.0)); }), Value(q2_88302), element(get(c2_88295, NM(1165), SITE(136152)), 1.0)}; invoke(t218048, NM(215), SITE(136153), t218049, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// rgb6 133578
Value w15335(const Call& c) { (void)c;     Value h4_89334 = c[0]; 
return ({ const Value t221404 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t221405[] = {Value(function(w15336, "", 1, {h4_89334}, 2))}; invoke(t221404, NM(41), SITE(138064), t221405, uint32_t(1)); }); });
}
// flatDrop 134088
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value i_89444 = c[0]; Value at14_89445 = c[1]; 
Value w_89446 = ({ Value t221660 = get(element(G.ART_1168, i_89444), NM(557), SITE(138276)); element(t221660, (truthy(at14_89445) ? (num(lengthOf(get(element(G.ART_1168, i_89444), NM(557), SITE(138277)), SITE(138278))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t221661 = get(w_89446, NM(108), SITE(138279)); (num(t221661) - num(get(w_89446, NM(192), SITE(138280)))); }) - 0.045)));
}
// level 136675
Value w15533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90767 = c[0]; Value box10_90768 = c[1]; Value q2_90769 = c[2]; 
if (!truthy(get(q2_90769, NM(1327), SITE(141814)))) {
return get(q2_90769, NM(246), SITE(141815));
}
if (({ Value t225669 = get(box10_90768, NM(167), SITE(141816)); less(t225669, Value((num(get(box10_90768, NM(30), SITE(141817))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot7_90770 = ({ const Value t225670 = get(q2_90769, NM(173), SITE(141818)); !t225670.none() ? t225670 : Value(6.0); }); Value C5_90771 = ({ const bool t225674 = equal(get(q2_90769, NM(1327), SITE(141819)), Value(2.0)); !t225674 ? Value(t225674) : ({ Value t225672; t225672 = ({ const Value t225673 = element(G.ENDS_3784, i_90767); if (t225673.none()) goto L225671; get(t225673, NM(3266), SITE(141820)); }); L225671: t225672; }); }); Value D9_90772 = ({ Value t225676; t225676 = ({ const Value t225677 = C5_90771; if (t225677.none()) goto L225675; get(t225677, NM(2004), SITE(141821)); }); L225675: t225676; });
if (truthy(({ const Value t225678 = C5_90771; !truthy(t225678) ? t225678 : Value(!truthy(D9_90772)); }))) {
return ({ 0.0; undefined; });
}
double y_90773 = (truthy(C5_90771) ? ({ double t225686 = ({ double t225682 = (num(get(box10_90768, NM(167), SITE(141822))) - num(foot7_90770)); (t225682 - ({ double t225681 = ({ double t225679 = (num(element(D9_90772, 2.0)) * 1.16); (t225679 - num(element(D9_90772, 1.0))); }); (t225681 * num(({ const Value t225680[] = {box10_90768}; call(G.scaleOf_4119, undefined, t225680, uint32_t(1)); }))); })); }); Jmin(t225686, (-num(({ const Value t225683 = G.Cab_3991; ({ const Value t225684[] = {i_90767, box10_90768, ({ const Value t225685[] = {box10_90768}; call(G.scaleOf_4119, undefined, t225685, uint32_t(1)); }), made(SHAPE(2153), {Value(function(w15534, "floor", 2, {foot7_90770, box10_90768}, 2))})}; invoke(t225683, NM(3388), SITE(141823), t225684, uint32_t(4)); }); })))); }) : ({ double t225687 = (num(get(box10_90768, NM(167), SITE(141824))) - num(foot7_90770)); (t225687 - (0.29 * num(get(box10_90768, NM(30), SITE(141825))))); }));
Value low9_90774 = ({ const Value t225688[] = {Value((y_90773 / num(get(box10_90768, NM(167), SITE(141826))))), Value((truthy(C5_90771) ? 0.26 : 0.4)), Value((truthy(C5_90771) ? 0.64 : (truthy(({ const Value t225689[] = {i_90767}; call(G.lensOf_4007, undefined, t225689, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4117, undefined, t225688, uint32_t(3)); });
double up6_90775 = ({ double t225691 = ({ Value t225690 = get(self, NM(360), SITE(141827)); (num(t225690) * num(get(self, NM(360), SITE(141828)))); }); (t225691 * (3.0 - (2.0 * num(get(self, NM(360), SITE(141829)))))); }); double high4_90776 = Jmin(num(low9_90774), G.HIGH3_4121);
if (truthy(({ const Value t225694 = ({ const Value t225693 = C5_90771; !truthy(t225693) ? t225693 : ({ const Value t225692 = get(q2_90769, NM(450), SITE(141830)); truthy(t225692) ? t225692 : Value(less(get(self, NM(360), SITE(141831)), Value(0.0), 1)); }); }); !truthy(t225694) ? t225694 : Value(less(Value(high4_90776), low9_90774, 0)); }))) {
(void)({ const Value t225695 = listed({Value((high4_90776 * num(get(box10_90768, NM(167), SITE(141832))))), Value((num(low9_90774) * num(get(box10_90768, NM(167), SITE(141833)))))}); set(self, NM(151), t225695, SITE(141834)); t225695; });
}
return (truthy(C5_90771) ? add(low9_90774, Value(((high4_90776 - num(low9_90774)) * up6_90775))) : low9_90774);
}
// clamp21 136806
Value w15552(const Call& c) { (void)c;     Value x_90871 = c[0]; Value t225981 = c[1]; if (t225981.undef()) t225981 = Value(0.0); Value a2_90872 = t225981; Value t225982 = c[2]; if (t225982.undef()) t225982 = Value(1.0); Value b_90873 = t225982; 
return (less(x_90871, a2_90872, 0) ? a2_90872 : (less(x_90871, b_90873, 1) ? b_90873 : x_90871));
}
// mood 136932
Value w15570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90922 = c[0]; Value dt_90923 = c[1]; 
double u_90924 = Jmin(1.0, ({ Value t226137 = ({ const Value t226132 = get(t_90922, NM(1730), SITE(142327)); truthy(t226132) ? t226132 : Value(0.0); }); (num(t226137) / num(({ const Value t226136 = ({ Value t226134; t226134 = ({ const Value t226135 = get(self, NM(1416), SITE(142328)); if (t226135.none()) goto L226133; get(t226135, NM(1677), SITE(142329)); }); L226133: t226134; }); truthy(t226136) ? t226136 : Value(402.0); }))); })); double to_90925 = ((less(get(t_90922, NM(1731), SITE(142332)), Value(4.0), 3) || equal(get(t_90922, NM(1731), SITE(142333)), Value(3.0))) ? 0.95 : (equal(get(t_90922, NM(1731), SITE(142331)), Value(2.0)) ? (0.45 + (0.4 * u_90924)) : (equal(get(t_90922, NM(1731), SITE(142330)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t226144 = ({ Value t226143 = ({ const Value t226138 = get(self, NM(2226), SITE(142334)); !t226138.none() ? t226138 : Value(0.16); }); add(t226143, Value(({ double t226142 = (to_90925 - num(({ const Value t226139 = get(self, NM(2226), SITE(142335)); !t226139.none() ? t226139 : Value(0.16); }))); (t226142 * (1.0 - std::exp(({ double t226141 = (-num(dt_90923)); (t226141 * (less(Value(to_90925), ({ const Value t226140 = get(self, NM(2226), SITE(142336)); !t226140.none() ? t226140 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2226), t226144, SITE(142337)); t226144; });
return get(self, NM(2226), SITE(142338));
}
// map 136957
Value w15575(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_90956 = c.fn->held_()[0]; const Value x_90945 = c.fn->held_()[1]; const Value wide4_90952 = c.fn->held_()[2]; const Value w_90946 = c.fn->held_()[3]; const Value f3_90951 = c.fn->held_()[4]; const Value rival_90943 = c.fn->held_()[5]; const double crown3_90958 = num(c.fn->held_()[6]); const bool over21_90954 = truthy(c.fn->held_()[7]); const double mapH_90955 = num(c.fn->held_()[8]); const Value end_90949 = c.fn->held_()[9]; const Value FIN_90948 = c.fn->held_()[10]; const Value t_90942 = c.fn->held_()[11]; const Value h4_90947 = c.fn->held_()[12];   
if ((!truthy(menu_90956) && less(get(G.HUD_144, NM(1563), SITE(142593)), Value(2.0), 0))) {
{
(void)({ const Value t226361 = x_90945; invoke(t226361, NM(54), SITE(142594), nullptr, uint32_t(0)); });
double l_90985 = (truthy(wide4_90952) ? (num(w_90946) * 0.15) : (num(get(f3_90951, NM(168), SITE(142595))) - 6.0)); double r_90986 = (truthy(wide4_90952) ? ({ double t226365 = (num(w_90946) * 0.215); Jmax(t226365, num(add(({ double t226364 = (num(w_90946) - num(get(f3_90951, NM(275), SITE(142596)))); add(Value(t226364), ({ const Value t226362 = self; ({ const Value t226363[] = {x_90945, rival_90943}; invoke(t226362, NM(1989), SITE(142597), t226363, uint32_t(2)); }); })); }), Value(14.0)))); }) : (num(get(f3_90951, NM(108), SITE(142598))) - 6.0));
(void)({ const Value t226366 = x_90945; ({ const Value t226367[] = {Value(l_90985), Value((crown3_90958 + (over21_90954 ? 4.0 : 0.0)))}; invoke(t226366, NM(165), SITE(142599), t226367, uint32_t(2)); }); });
(void)({ const Value t226368 = self; ({ const Value t226369[] = {x_90945, Value(((num(w_90946) - l_90985) - r_90986)), Value((truthy(wide4_90952) ? 42.0 : mapH_90955)), end_90949, FIN_90948, t_90942, rival_90943, ({ const Value t226370 = wide4_90952; truthy(t226370) ? t226370 : Value(over21_90954); })}; invoke(t226368, NM(41), SITE(142600), t226369, uint32_t(8)); }); });
(void)({ const Value t226371 = x_90945; invoke(t226371, NM(61), SITE(142601), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t226382 = ({ const Value t226373 = ({ const Value t226372 = wide4_90952; !truthy(t226372) ? t226372 : Value(less(get(t_90942, NM(1731), SITE(142602)), Value(2.0), 3)); }); !truthy(t226373) ? t226373 : Value(less(get(G.HUD_144, NM(1563), SITE(142603)), Value(3.0), 0)); }); !truthy(t226382) ? t226382 : Value(!truthy(({ const Value t226381 = ({ const Value t226374 = get(get(global(NM(31), SITE(142604)), NM(32), SITE(142605)), NM(43), SITE(142606)); ({ const Value t226375[] = {TX(4853)}; invoke(t226374, NM(2300), SITE(142607), t226375, uint32_t(1)); }); }); !truthy(t226381) ? t226381 : ({ Value t226377; t226377 = ({ const Value t226378 = get(self, NM(1454), SITE(142608)); if (t226378.none()) goto L226376; ({ const Value t226379[] = {get(f3_90951, NM(168), SITE(142609)), Value(((num(h4_90947) - num(get(f3_90951, NM(3406), SITE(142610)))) - 2.0)), Value((num(({ Value t226380 = get(f3_90951, NM(168), SITE(142611)); add(t226380, Value(G.BIG_139)); })) - 4.0)), Value(((num(h4_90947) - num(get(f3_90951, NM(3406), SITE(142612)))) + 30.0))}; invoke(t226378, NM(1272), SITE(142613), t226379, uint32_t(4)); }); }); L226376: t226377; }); }))); }))) {
(void)({ double t226386 = Jround(({ double t226384 = std::fabs(num(({ const Value t226383 = get(t_90942, NM(1798), SITE(142614)); truthy(t226383) ? t226383 : Value(0.0); }))); (t226384 * num(get(G.U_107, NM(117), SITE(142615)))); })); Value t226387 = get(G.U_107, NM(97), SITE(142616)); Value t226388 = get(f3_90951, NM(168), SITE(142617)); double t226389 = ((num(h4_90947) - num(get(f3_90951, NM(3406), SITE(142618)))) + 28.0); f21(x_90945, t_90942, t226386, t226387, t226388, t226389, Value((less(get(t_90942, NM(2347), SITE(142619)), Value(0.0), 1) && ({ Value t226385 = get(t_90942, NM(28), SITE(142620)); less(t226385, Value((num(get(t_90942, NM(2347), SITE(142621))) * 0.985)), 1); })))); });
}
return undefined;
}
// set 137321
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value k_91121 = c[0]; Value v_91122 = c[1]; 
return ({ const Value t226800[] = {add(({ const Value t226801[] = {get(G.D7_4148, NM(921), SITE(142989))}; call(G.pre_4144, undefined, t226801, uint32_t(1)); }), k_91121), v_91122}; call(G.write_4142, undefined, t226800, uint32_t(2)); });
}
// function 137642
Value w15665(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_91237 = c.fn->held_()[0]; Box* was_91238 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_91239 = ({ Value t227209 = add(get(t2_91237, NM(3390), SITE(143405)), TX(2474)); add(t227209, get(t2_91237, NM(3432), SITE(143406))); });
if (truthy(({ const bool t227210 = !equal(now4_91239, was_91238->v); !t227210 ? Value(t227210) : get(t2_91237, NM(3390), SITE(143407)); }))) {
{
(void)(was_91238->v = now4_91239);
(void)({ const Value t227211 = self; invoke(t227211, NM(91), SITE(143408), nullptr, uint32_t(0)); });
(void)({ Value t227213; t227213 = ({ const Value t227216 = ({ const Value t227214 = get(self, NM(73), SITE(143409)); ({ const Value t227215[] = {TX(13641)}; invoke(t227214, NM(2324), SITE(143410), t227215, uint32_t(1)); }); }); if (t227216.none()) goto L227212; ({ const Value t227217[] = {made(SHAPE(2189), {TX(13642), TX(34)})}; invoke(t227216, NM(3429), SITE(143411), t227217, uint32_t(1)); }); }); L227212: t227213; });
}
}
return undefined;
}
// function 138704
Value w15755(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_91501 = num(c.fn->held_()[0]); const Value many4_91499 = c.fn->held_()[1]; const Value most_91500 = c.fn->held_()[2]; const Value want_91498 = c.fn->held_()[3]; const Value S37_91502 = c.fn->held_()[4];  Value c3_91509 = c[0]; 
return Value(((((less(get(c3_91509, NM(1023), SITE(144513)), Value(top2_91501), 2) && ({ double t228380 = ({ Value t228379 = get(self, NM(311), SITE(144514)); (num(t228379) - num(({ const Value t228378 = ({ Value t228377 = get(self, NM(2759), SITE(144515)); element(t228377, get(c3_91509, NM(1), SITE(144516))); }); !t228378.none() ? t228378 : Value((-99.0)); }))); }); (t228380 > G.AGAIN_4191); })) && (({ Value t228383 = get(self, NM(104), SITE(144517)); (num(t228383) - num(({ const Value t228382 = ({ Value t228381 = get(self, NM(3451), SITE(144518)); element(t228381, get(c3_91509, NM(1), SITE(144519))); }); !t228382.none() ? t228382 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t228387 = get(c3_91509, NM(949), SITE(144520)); !truthy(t228387) ? t228387 : Value((({ Value t228386 = get(self, NM(104), SITE(144521)); (num(t228386) - num(({ const Value t228385 = ({ Value t228384 = get(self, NM(1989), SITE(144522)); element(t228384, get(c3_91509, NM(949), SITE(144523))); }); !t228385.none() ? t228385 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_91499) || ((less(get(c3_91509, NM(160), SITE(144524)), most_91500, 2) && less(get(c3_91509, NM(160), SITE(144525)), Value((Jmin(num(want_91498), num(S37_91502)) - 2.0)), 3)) && ({ Value t228388 = get(c3_91509, NM(160), SITE(144526)); less(t228388, Value((less(want_91498, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 138811
Value w15778(const Call& c) { (void)c;      
return null;
}
// function 138984
Value w15799(const Call& c) { (void)c;   const Value g_91637 = c.fn->held_()[0]; const Value s2_91636 = c.fn->held_()[1];   
{ try {
(void)({ const Value t228853 = g_91637; invoke(t228853, NM(3433), SITE(145034), nullptr, uint32_t(0)); });
(void)({ const Value t228854 = s2_91636; invoke(t228854, NM(3433), SITE(145035), nullptr, uint32_t(0)); });
}
 catch (Thrown& t228852) { (void)t228852; 
} }
return undefined;
}
// week 139077
Value w15808(const Call& c) { (void)c;     Value e_91674 = c[0]; 
return Value(((less(get(e_91674, NM(1849), SITE(145156)), Value(0.0), 1) && less(get(e_91674, NM(1849), SITE(145157)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 139102
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value e_91698 = c[0]; 
return Value(({ double t229166 = ({ double t229164 = ({ Value t229161 = ({ Value t229159 = ({ const Value t229156[] = {e_91698, TX(2007), TX(6318)}; call(G.at12_4200, undefined, t229156, uint32_t(3)); }); add(t229159, Value(({ double t229158 = (0.4 * num(({ const Value t229157[] = {e_91698, TX(6321), TX(6317)}; call(G.at12_4200, undefined, t229157, uint32_t(3)); }))); (t229158 * num(get(e_91698, NM(1600), SITE(145247)))); }))); }); (num(t229161) * num(({ Value t229160 = get(e_91698, NM(300), SITE(145248)); add(t229160, Value((0.7 * num(get(e_91698, NM(3535), SITE(145249)))))); }))); }); (t229164 * num(({ const Value t229162 = e_91698; ({ const Value t229163[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t229162, NM(374), SITE(145250), t229163, uint32_t(3)); }); }))); }); (t229166 * num(({ const Value t229165[] = {get(e_91698, NM(84), SITE(145251)), Value(9.0), Value(14.0)}; call(G.up3_4198, undefined, t229165, uint32_t(3)); }))); }));
}
// function 139183
Value w15905(const Call& c) { (void)c;     Value e_91773 = c[0]; 
return Value((({ Value t229687 = ({ const Value t229683 = e_91773; ({ const Value t229684[] = {TX(3220), TX(7879), TX(175)}; invoke(t229683, NM(6), SITE(145504), t229684, uint32_t(3)); }); }); (num(t229687) * num(({ const Value t229685 = e_91773; ({ const Value t229686[] = {Value((-3.0)), Value(2.0)}; invoke(t229685, NM(357), SITE(145505), t229686, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139219
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value e_91806 = c[0]; 
return Value((({ Value t229926 = ({ Value t229924 = ({ const Value t229922[] = {e_91806, TX(13829), TX(1970), TX(13825), TX(13830)}; call(G.at12_4200, undefined, t229922, uint32_t(5)); }); add(t229924, Value((equal(get(e_91806, NM(63), SITE(145613)), TX(2388)) ? (0.5 * num(({ const Value t229923[] = {e_91806, TX(7879), TX(7930), TX(1970), TX(13818)}; call(G.at12_4200, undefined, t229923, uint32_t(5)); }))) : 0.0))); }); (num(t229926) * num(({ const Value t229925[] = {e_91806, Value(1.6), Value(3.5)}; call(G.airy_4205, undefined, t229925, uint32_t(3)); }))); }) * 0.8));
}
// function 139248
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value e_91834 = c[0]; 
return Value((({ double t230186 = ({ Value t230183 = (equal(get(e_91834, NM(63), SITE(145714)), TX(41)) ? ({ const Value t230179[] = {e_91834, TX(2023), TX(7714), TX(13810), TX(13843), TX(13811), TX(13844)}; call(G.at12_4200, undefined, t230179, uint32_t(7)); }) : Value((0.5 * num(({ const Value t230180[] = {e_91834, TX(13818), TX(13820), TX(1888)}; call(G.at12_4200, undefined, t230180, uint32_t(4)); }))))); (num(t230183) * num(add(({ const Value t230181 = e_91834; ({ const Value t230182[] = {Value(1300.0)}; invoke(t230181, NM(183), SITE(145715), t230182, uint32_t(1)); }); }), Value(0.3)))); }); (t230186 * num(({ Value t230185 = ({ Value t230184 = get(e_91834, NM(3534), SITE(145716)); add(t230184, get(e_91834, NM(3535), SITE(145717))); }); add(t230185, Value((0.3 * num(get(e_91834, NM(231), SITE(145718)))))); }))); }) * 0.7));
}
// function 139383
Value w16041(const Call& c) { (void)c;     Value e_91917 = c[0]; 
return Value((({ double t230519 = ({ Value t230516 = ({ const Value t230512 = e_91917; ({ const Value t230513[] = {TX(1836), TX(13787)}; invoke(t230512, NM(6), SITE(145879), t230513, uint32_t(2)); }); }); (num(t230516) * num(({ const Value t230514 = e_91917; ({ const Value t230515[] = {Value((-2.0)), Value(3.0)}; invoke(t230514, NM(357), SITE(145880), t230515, uint32_t(2)); }); }))); }); (t230519 * num(({ const Value t230517 = e_91917; ({ const Value t230518[] = {Value(78.0), Value(265.0)}; invoke(t230517, NM(374), SITE(145881), t230518, uint32_t(2)); }); }))); }) * 0.7));
}
// function 139476
Value w16128(const Call& c) { (void)c;     Value e_92004 = c[0]; 
return Value(({ double t231117 = ({ double t231116 = ({ Value t231113 = ({ const Value t231109 = e_92004; ({ const Value t231110[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t231109, NM(374), SITE(146207), t231110, uint32_t(3)); }); }); (num(t231113) * ({ double t231112 = ({ double t231111 = (num(get(e_92004, NM(3535), SITE(146208))) * 1.8); (t231111 + (num(get(e_92004, NM(3534), SITE(146209))) * 1.4)); }); (t231112 + (0.25 * num(get(e_92004, NM(83), SITE(146210))))); })); }); (t231116 * num(({ const Value t231114 = e_92004; ({ const Value t231115[] = {TX(1836), TX(47)}; invoke(t231114, NM(6), SITE(146211), t231115, uint32_t(2)); }); }))); }); (t231117 * double(less(get(e_92004, NM(84), SITE(146212)), Value(17.0), 1))); }));
}
// function 139494
Value w16145(const Call& c) { (void)c;     Value e_92021 = c[0]; 
return Value((({ double t231239 = ({ Value t231236 = ({ Value t231233 = get(e_92021, NM(300), SITE(146273)); add(t231233, Value((0.6 * num(get(e_92021, NM(3535), SITE(146274)))))); }); (num(t231236) * num(({ const Value t231234 = e_92021; ({ const Value t231235[] = {TX(2032), TX(13804)}; invoke(t231234, NM(6), SITE(146275), t231235, uint32_t(2)); }); }))); }); (t231239 * num(({ const Value t231237 = e_92021; ({ const Value t231238[] = {Value(70.0), Value(215.0)}; invoke(t231237, NM(374), SITE(146276), t231238, uint32_t(2)); }); }))); }) * 1.2));
}
// sun_ 139603
Value w16186(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_92072 = c.fn->held_()[0];  Value a3_92082 = c[0]; Value b_92083 = c[1]; 
return ({ const Value t231645[] = {sun_92072, a3_92082, b_92083}; call(G.up4_4220, undefined, t231645, uint32_t(3)); });
}
// function 139914
Value w16233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_92258 = c[0]; Value b_92259 = c[1]; 
return Value(({ double t232280 = ({ double t232277 = ({ Value t232276 = get(a2_92258, NM(64), SITE(147145)); (num(t232276) - num(get(self, NM(1730), SITE(147146)))); }); Jhypot(t232277, num(get(a2_92258, NM(88), SITE(147147)))); }); (t232280 - ({ double t232279 = ({ Value t232278 = get(b_92259, NM(64), SITE(147148)); (num(t232278) - num(get(self, NM(1730), SITE(147149)))); }); Jhypot(t232279, num(get(b_92259, NM(88), SITE(147150)))); })); }));
}
// noise 140349
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232986 = c[0]; if (t232986.undef()) t232986 = Value(object()); const Value t232987 = t232986; needObject(t232987); Value what_92449 = get(t232987, NM(149), SITE(147831)); Value t232988 = get(t232987, NM(1321), SITE(147832)); if (t232988.undef()) t232988 = Value(40.0); Value dist_92450 = t232988; Value t232989 = get(t232987, NM(720), SITE(147833)); if (t232989.undef()) t232989 = Value(0.0); Value pan3_92451 = t232989; Value t232990 = get(t232987, NM(401), SITE(147834)); if (t232990.undef()) t232990 = Value(1.0); Value level2_92452 = t232990; 
if (truthy(({ const Value t232994 = ({ const bool t232993 = (!truthy(get(self, NM(1826), SITE(147835))) || !truthy(what_92449)); t232993 ? Value(t232993) : ({ const Value t232991 = G.NOT_MINE_4245; ({ const Value t232992[] = {what_92449}; invoke(t232991, NM(10), SITE(147836), t232992, uint32_t(1)); }); }); }); truthy(t232994) ? t232994 : get(self, NM(899), SITE(147837)); }))) {
return Value(false);
}
if (equal(what_92449, TX(6681))) {
{
(void)({ const Value t232997 = ({ const Value t232995[] = {Value(({ const double t232996 = num(level2_92452); truthy(t232996) ? t232996 : 0.0; }))}; call(G.lim5_4232, undefined, t232995, uint32_t(1)); }); set(self, NM(83), t232997, SITE(147838)); t232997; });
(void)({ const Value t232998 = get(self, NM(104), SITE(147839)); set(self, NM(2811), t232998, SITE(147840)); t232998; });
return Value(true);
}
}
if (truthy(({ const bool t232999 = equal(what_92449, TX(1743)); !t232999 ? Value(t232999) : get(self, NM(1705), SITE(147841)); }))) {
{
(void)({ const Value t233000 = get(self, NM(3583), SITE(147842)); ({ const Value t233001[] = {Value((Jmax(80.0, num(dist_92450)) / G.SOUND_4235))}; invoke(t233000, NM(1146), SITE(147843), t233001, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_92449, TX(1743))) {
{
double d_92458 = Jmax(80.0, num(dist_92450)); Value k2_92459 = ((d_92458 < 900.0) ? TX(13891) : ((d_92458 < 2600.0) ? ({ Value t233003 = listed({TX(13892), TX(13893)}); element(t233003, double(i32((num(({ const Value t233002 = self; invoke(t233002, NM(1251), SITE(147844), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t233005 = listed({TX(13893), TX(13894)}); element(t233005, double(i32((num(({ const Value t233004 = self; invoke(t233004, NM(1251), SITE(147845), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_92458 > 16000.0) || ({ Value t233007 = get(self, NM(104), SITE(147846)); less(t233007, ({ const Value t233006 = get(get(self, NM(438), SITE(147847)), NM(1146), SITE(147848)); !t233006.none() ? t233006 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t233009 = get(self, NM(438), SITE(147850)); ({ const Value t233008 = add(get(self, NM(104), SITE(147849)), Value(3.0)); set(t233009, NM(1146), t233008, SITE(147851)); t233008; }); });
(void)({ const Value t233010 = get(self, NM(3583), SITE(147852)); ({ const Value t233011[] = {Value((d_92458 / G.SOUND_4235))}; invoke(t233010, NM(1146), SITE(147853), t233011, uint32_t(1)); }); });
(void)({ const Value t233012 = self; ({ const Value t233013[] = {k2_92459, Value((d_92458 / G.SOUND_4235)), Value((1.0 - (13.0 * std::log10((d_92458 / 300.0))))), made(SHAPE(2253), {Value((num(pan3_92451) * 0.5)), ({ const Value t233014[] = {Value((d_92458 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4232, undefined, t233014, uint32_t(3)); }), Value(2.0)})}; invoke(t233012, NM(3493), SITE(147854), t233013, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_92453 = element(G.SAYS_4242, what_92449);
if ((!truthy(q2_92453) || ({ Value t233016 = get(self, NM(104), SITE(147855)); less(t233016, ({ const Value t233015 = element(get(self, NM(438), SITE(147856)), what_92449); !t233015.none() ? t233015 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by2_92454 = ({ const Value t233017[] = {Value((1.15 - Jpow((num(get(self, NM(1798), SITE(147857))) / 95.0), 1.4)))}; call(G.lim5_4232, undefined, t233017, uint32_t(1)); });
if (less(by2_92454, Value(0.08), 0)) {
return Value(false);
}
Value all6_92455 = ({ const Value t233018 = element(q2_92453, 0.0); ({ const Value t233019[] = {Value(function(w16282, "", 1, {self}, 2))}; invoke(t233018, NM(452), SITE(147858), t233019, uint32_t(1)); }); }); Value L3_92456 = ({ const Value t233020 = all6_92455; ({ const Value t233021[] = {Value(function(w16283, "", 1, {all6_92455, what_92449, self}, 2))}; invoke(t233020, NM(4), SITE(147859), t233021, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_92456, SITE(147860)))) {
return Value(false);
}
Value k_92457 = element(L3_92456, double(i32(({ Value t233023 = ({ const Value t233022 = self; invoke(t233022, NM(1251), SITE(147861), nullptr, uint32_t(0)); }); (num(t233023) * num(lengthOf(L3_92456, SITE(147862)))); })) | i32(0.0)));
(void)({ const Value t233026 = k_92457; put(({ const Value t233025 = self; Value t233024 = get(t233025, NM(1844), SITE(147863)); if (!truthy(t233024)) { t233024 = Value(object()); set(t233025, NM(1844), t233024, SITE(147864)); } t233024; }), what_92449, t233026); t233026; });
(void)({ Value t233031 = get(self, NM(438), SITE(147867)); ({ const Value t233030 = ({ Value t233029 = get(self, NM(104), SITE(147865)); add(t233029, Value(({ Value t233028 = element(q2_92453, 2.0); (num(t233028) * (0.8 + (0.6 * num(({ const Value t233027 = self; invoke(t233027, NM(1251), SITE(147866), nullptr, uint32_t(0)); }))))); }))); }); put(t233031, what_92449, t233030); t233030; }); });
(void)({ const Value t233032 = self; ({ const Value t233033[] = {k_92457, Value((0.05 + (0.2 * num(({ const Value t233034 = self; invoke(t233034, NM(1251), SITE(147868), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_92453, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_92450)) / 10.0)))) + (20.0 * std::log10(num(by2_92454))))), made(SHAPE(2254), {pan3_92451, dist_92450, Value((equal(what_92449, TX(6683)) ? 1.0 : 0.0)), Value(({ Value t233037 = ({ const Value t233035 = element(q2_92453, 3.0); truthy(t233035) ? t233035 : Value(1.0); }); (num(t233037) * (0.96 + (0.08 * num(({ const Value t233036 = self; invoke(t233036, NM(1251), SITE(147869), nullptr, uint32_t(0)); }))))); }))})}; invoke(t233032, NM(3493), SITE(147870), t233033, uint32_t(4)); }); });
return Value(true);
}
// puff3 141155
double f16360(double k_92784, double p_92785, Value t_92773) { Globals& G = *now_; 
double u_92786 = ({ double t234218 = (num(t_92773) / p_92785); (t234218 + (3.0 * num(({ const Value t234217[] = {Value(84.0), Value(k_92784), Value((num(t_92773) / 31.0))}; call(G.noise_30, undefined, t234217, uint32_t(3)); })))); }); double i_92787 = std::floor(u_92786); double f3_92788 = (u_92786 - i_92787); Value v_92789 = ({ const Value t234219[] = {Value(85.0), Value(k_92784), Value(i_92787)}; call(G.hash_29, undefined, t234219, uint32_t(3)); });
return ({ double t234221 = ((num(v_92789) * num(v_92789)) * ((f3_92788 < 0.22) ? (f3_92788 / 0.22) : Jpow(((1.0 - f3_92788) / 0.78), 1.6))); (t234221 * (1.0 + (0.35 * num(({ const Value t234220[] = {Value(86.0), Value(k_92784), Value((num(t_92773) / 0.42))}; call(G.noise_30, undefined, t234220, uint32_t(3)); }))))); });
}
// dirt 143199
Value w16570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_93695 = ({ Value t237099 = G.SITES_3152; element(t237099, ({ const Value t237098 = get(self, NM(3645), SITE(151475)); truthy(t237098) ? t237098 : ({ Value t237097 = G.LANDS2_3153; element(t237097, ({ const Value t237096 = get(get(self, NM(3394), SITE(151476)), NM(1), SITE(151477)); !t237096.none() ? t237096 : ({ Value t237093; t237093 = ({ const Value t237095 = ({ const Value t237094 = get(get(self, NM(3394), SITE(151478)), NM(101), SITE(151479)); if (t237094.none()) goto L237092; get(t237094, NM(63), SITE(151480)); }); if (t237095.none()) goto L237092; get(t237095, NM(1), SITE(151481)); }); L237092: t237093; }); })); }); })); });
return (truthy(({ Value t237105; t237105 = ({ const Value t237106 = S37_93695; if (t237106.none()) goto L237104; get(t237106, NM(20), SITE(151485)); }); L237104: t237105; })) ? ({ const Value t237102 = ({ const Value t237100[] = {({ const Value t237101[] = {get(S37_93695, NM(263), SITE(151482)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_93695, NM(463), SITE(151483)), TX(2395)) ? 0.72 : 0.26))}; call(G.mixc_1469, undefined, t237101, uint32_t(3)); })}; call(G.css_1468, undefined, t237100, uint32_t(1)); }); ({ const Value t237103[] = {regex(TX(13991), ""), Value(function(w16571, "", 4, {}, 2))}; invoke(t237102, NM(1516), SITE(151484), t237103, uint32_t(2)); }); }) : null);
}
// white2 143298
Value f16596(Value q2_93785, Value cover3_93767, Value snow2_93768) { Globals& G = *now_; 
return (less(cover3_93767, Value(0.01), 1) ? ({ const Value t237378[] = {q2_93785, snow2_93768, Value((0.9 * num(cover3_93767)))}; call(G.mixc_1469, undefined, t237378, uint32_t(3)); }) : q2_93785);
}
// function 143461
Value w16612(const Call& c) { (void)c;   const Value c2_93841 = c.fn->held_()[0]; const Value X_93850 = c.fn->held_()[1]; const Value y_93838 = c.fn->held_()[2]; const double m3_93849 = num(c.fn->held_()[3]); const Value box10_93842 = c.fn->held_()[4]; const Value s2_93846 = c.fn->held_()[5];  const Value t237658 = listOf(c[0]); Value a2_93927 = element(t237658, 0.0); Value h4_93928 = element(t237658, 1.0); Value i_93929 = c[1]; 
return (truthy(i_93929) ? ({ const Value t237659 = c2_93841; ({ const Value t237660[] = {f16602(a2_93927, box10_93842, s2_93846, m3_93849), Value((num(y_93838) - (num(h4_93928) * m3_93849)))}; invoke(t237659, NM(147), SITE(151971), t237660, uint32_t(2)); }); }) : ({ const Value t237661 = c2_93841; ({ const Value t237662[] = {f16602(a2_93927, box10_93842, s2_93846, m3_93849), Value((num(y_93838) - (num(h4_93928) * m3_93849)))}; invoke(t237661, NM(148), SITE(151972), t237662, uint32_t(2)); }); }));
}
// hz 143539
Value f16624(Value d_94004, Value here3_93967) { Globals& G = *now_; 
return ({ const Value t237878[] = {Value((1.0 - std::exp(({ double t237879 = ((-3.912) * num(add(Value(G.Z02_4297), d_94004))); (t237879 / num(get(here3_93967, NM(169), SITE(152159)))); }))))}; call(G.clamp_25, undefined, t237878, uint32_t(1)); });
}
Value w16624(const Call& c) { (void)c; const Value here3_93967 = c.fn->held_()[0]; return Value(f16624(c[0], here3_93967)); }
// roam 143690
Value w16642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_94124 = c[0]; Value far6_94125 = c[1]; Value t237986 = c[2]; if (t237986.undef()) t237986 = Value(1.0); Value k_94126 = t237986; Value t237987 = c[3]; if (t237987.undef()) t237987 = Value(0.0); Value y02_94127 = t237987; 
Value K_94128 = get(self, NM(970), SITE(152223)); Value P14_94129 = get(self, NM(614), SITE(152224)); Value L3_94130 = get(K_94128, NM(154), SITE(152225)); Value line8_94131 = ({ const Value t237988[] = {get(K_94128, NM(204), SITE(152226)), Value(0.7)}; call(G.css_1468, undefined, t237988, uint32_t(2)); }); Value lk_94132 = ({ Value t237989 = add(get(self, NM(3649), SITE(152227)), TX(478)); add(t237989, Value(Jround((num(get(L3_94130, NM(189), SITE(152228))) * 40.0)))); }); Value I2_94133 = (equal(({ Value t237994; t237994 = ({ const Value t237995 = get(self, NM(1428), SITE(152234)); if (t237995.none()) goto L237993; get(t237995, NM(117), SITE(152235)); }); L237993: t237994; }), lk_94132) ? get(self, NM(1428), SITE(152229)) : ({ const Value t237992 = ({ const Value t237990 = global(NM(2), SITE(152230)); ({ const Value t237991[] = {construct(global(NM(375), SITE(152231)), nullptr, uint32_t(0)), made(SHAPE(143), {lk_94132})}; invoke(t237990, NM(406), SITE(152232), t237991, uint32_t(2)); }); }); set(self, NM(1428), t237992, SITE(152233)); t237992; })); Value tone3_94134 = Value(function(w16643, "tone3", 1, {I2_94133, L3_94130}, 2));
if ((!truthy(get(self, NM(1017), SITE(152236))) || !truthy(P14_94129))) {
return undefined;
}
Value l_94135 = ({ const Value t237999 = ({ const Value t237997 = ({ const Value t237996 = get(self, NM(1017), SITE(152237)); invoke(t237996, NM(73), SITE(152238), nullptr, uint32_t(0)); }); ({ const Value t237998[] = {Value(function(w16644, "", 1, {far6_94125}, 2))}; invoke(t237997, NM(4), SITE(152239), t237998, uint32_t(1)); }); }); ({ const Value t238000[] = {Value(function(w16645, "", 2, {}, 2))}; invoke(t237999, NM(21), SITE(152240), t238000, uint32_t(1)); }); });
for (Walk t238001(l_94135); t238001.next();) { Value q2_94141 = t238001.now();
{
Value x_94142 = undefined; Value y_94143 = undefined; Value m3_94144 = undefined;
if (less(get(q2_94141, NM(94), SITE(152241)), Value((-7.15)), 0)) {
{
double d_94145 = ((-7.15) - num(get(q2_94141, NM(94), SITE(152242))));
(void)(m3_94144 = Value(({ double t238003 = ({ Value t238002 = get(P14_94129, NM(200), SITE(152243)); (num(t238002) * G.Z02_4297); }); (t238003 / (G.Z02_4297 + d_94145)); })));
(void)(x_94142 = ({ const Value t238004 = P14_94129; ({ const Value t238005[] = {get(q2_94141, NM(90), SITE(152244)), Value(d_94145)}; invoke(t238004, NM(268), SITE(152245), t238005, uint32_t(2)); }); }));
(void)(y_94143 = ({ const Value t238006 = P14_94129; ({ const Value t238007[] = {({ const Value t238008 = get(q2_94141, NM(33), SITE(152246)); truthy(t238008) ? t238008 : Value(0.0); }), Value(d_94145)}; invoke(t238006, NM(269), SITE(152247), t238007, uint32_t(2)); }); }));
}
} else {
{
Value u_94146 = ({ const Value t238009[] = {Value((num(add(get(q2_94141, NM(94), SITE(152248)), Value(7.15))) / 3.45))}; call(G.clamp_25, undefined, t238009, uint32_t(1)); }); Value at14_94147 = listed({get(self, NM(312), SITE(152249)), get(self, NM(183), SITE(152250))});
(void)(m3_94144 = ({ const Value t238010[] = {get(P14_94129, NM(200), SITE(152251)), k_94126, u_94146}; call(G.mix_26, undefined, t238010, uint32_t(3)); }));
(void)(x_94142 = ({ Value t238016 = ({ Value t238012 = get(get(K_94128, NM(212), SITE(152252)), NM(0), SITE(152253)); add(t238012, Value(({ Value t238011 = get(get(K_94128, NM(212), SITE(152254)), NM(30), SITE(152255)); (num(t238011) * num(get(K_94128, NM(6), SITE(152256)))); }))); }); add(t238016, Value(({ double t238015 = ({ Value t238013 = get(q2_94141, NM(90), SITE(152257)); (num(t238013) - num(get(K_94128, NM(64), SITE(152258)))); }); (t238015 * num(({ const Value t238014[] = {get(P14_94129, NM(200), SITE(152259)), k_94126, u_94146}; call(G.mix_26, undefined, t238014, uint32_t(3)); }))); }))); }));
(void)(y_94143 = Value(({ Value t238023 = (less(get(q2_94141, NM(94), SITE(152261)), Value((-3.7)), 0) ? ({ const Value t238017[] = {y02_94127, element(at14_94147, 0.0), u_94146}; call(G.mix_26, undefined, t238017, uint32_t(3)); }) : ({ Value t238020 = element(at14_94147, 1.0); add(t238020, Value((({ Value t238019 = get(q2_94141, NM(94), SITE(152260)); (num(t238019) * ({ Value t238018 = element(at14_94147, 1.0); (num(t238018) - num(element(at14_94147, 0.0))); })); }) / 3.7))); })); (num(t238023) - ({ Value t238022 = ({ const Value t238021 = get(q2_94141, NM(33), SITE(152262)); truthy(t238021) ? t238021 : Value(0.0); }); (num(t238022) * num(m3_94144)); })); })));
}
}
if ((({ Value t238025 = x_94142; less(t238025, Value(({ Value t238024 = get(get(K_94128, NM(212), SITE(152263)), NM(0), SITE(152264)); (num(t238024) - (3.0 * num(m3_94144))); })), 0); }) || ({ Value t238027 = x_94142; less(t238027, ({ Value t238026 = get(K_94128, NM(272), SITE(152265)); add(t238026, Value((3.0 * num(m3_94144)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t238028 = less(get(L3_94130, NM(230), SITE(152266)), Value(0.05), 1); t238028 ? Value(t238028) : get(get(K_94128, NM(1716), SITE(152267)), NM(217), SITE(152268)); }))) {
{
(void)({ const Value t238029 = glue({TX(13992), Value((truthy(get(get(K_94128, NM(1716), SITE(152270)), NM(217), SITE(152271))) ? 0.3 : (0.28 * num(get(L3_94130, NM(230), SITE(152269)))))), TX(76)}); set(c2_94124, NM(49), t238029, SITE(152272)); t238029; });
(void)({ const Value t238030 = c2_94124; invoke(t238030, NM(141), SITE(152273), nullptr, uint32_t(0)); });
(void)({ const Value t238031 = c2_94124; ({ const Value t238032[] = {x_94142, y_94143, Value(({ double t238038 = (0.4 * num(({ const Value t238037 = ({ Value t238034; t238034 = ({ const Value t238036 = ({ Value t238035 = G.SIZES_3327; element(t238035, get(q2_94141, NM(117), SITE(152274))); }); if (t238036.none()) goto L238033; element(t238036, 0.0); }); L238033: t238034; }); truthy(t238037) ? t238037 : Value(1.0); }))); (t238038 * num(m3_94144)); })), Value((0.09 * num(m3_94144))), Value(0.0), Value(0.0), Value(G.TAU66_4289)}; invoke(t238031, NM(142), SITE(152275), t238032, uint32_t(7)); }); });
(void)({ const Value t238039 = c2_94124; invoke(t238039, NM(143), SITE(152276), nullptr, uint32_t(0)); });
}
}
(void)({ Value t238040 = x_94142; Value t238041 = y_94143; Value t238042 = m3_94144; f4010(c2_94124, t238040, t238041, t238042, q2_94141, tone3_94134, line8_94131, get(self, NM(105), SITE(152277))); });
}
}
return undefined;
}
// function 144000
Value w16684(const Call& c) { (void)c;     Value p_94362 = c[0]; Value q2_94363 = c[1]; 
return Value(({ Value t238571 = get(p_94362, NM(64), SITE(152806)); (num(t238571) - num(get(q2_94363, NM(64), SITE(152807)))); }));
}
// air 144192
Value w16697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_94420 = c[0]; 
double q2_94421 = (num(v_94420) / Jmax(6.0, num(({ const Value t238651 = get(self, NM(3660), SITE(152876)); truthy(t238651) ? t238651 : Value(20.0); }))));
return Value(({ double t238654 = ({ double t238653 = Jmin(num(get(self, NM(3657), SITE(152877))), 0.35); (t238653 * num(({ const Value t238652[] = {Value((num(v_94420) / 6.0))}; call(G.clamp24_4319, undefined, t238652, uint32_t(1)); }))); }); (t238654 + (Jmax(0.0, (num(get(self, NM(3657), SITE(152878))) - 0.35)) * Jmin(1.2, (q2_94421 * q2_94421)))); }));
}
// guide 144906
Value w16758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_94635 = c[0]; 
if (equal(({ const Value t239595 = ({ Value t239592; t239592 = ({ const Value t239594 = get(({ const Value t239593 = get(self, NM(3402), SITE(153978)); invoke(t239593, NM(3673), SITE(153979), nullptr, uint32_t(0)); }), NM(2279), SITE(153980)); if (t239594.none()) goto L239591; get(t239594, NM(846), SITE(153981)); }); L239591: t239592; }); !t239595.none() ? t239595 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_94636 = !truthy(({ Value t239597; t239597 = ({ const Value t239598 = get(self, NM(3676), SITE(153982)); if (t239598.none()) goto L239596; get(t239598, NM(1704), SITE(153983)); }); L239596: t239597; })); Value D9_94637 = get(self, NM(864), SITE(153984)); Value f3_94638 = get(self, NM(420), SITE(153985)); Value n3_94639 = get(self, NM(846), SITE(153986)); Value fresh4_94640 = ({ const Value t239601 = n3_94639; !truthy(t239601) ? t239601 : Value(({ double t239600 = ({ Value t239599 = get(self, NM(105), SITE(153987)); (num(t239599) - num(get(n3_94639, NM(104), SITE(153988)))); }); less(Value(t239600), get(n3_94639, NM(133), SITE(153989)), 0); })); }); Value booked_94641 = ({ const Value t239603 = ({ const Value t239602 = get(D9_94637, NM(341), SITE(153990)); !truthy(t239602) ? t239602 : Value(!truthy(get(D9_94637, NM(410), SITE(153991)))); }); !truthy(t239603) ? t239603 : Value(!equal(get(f3_94638, NM(499), SITE(153992)), TX(13752))); }); bool rest5_94642 = equal(({ Value t239605; t239605 = ({ const Value t239606 = get(f3_94638, NM(501), SITE(153993)); if (t239606.none()) goto L239604; get(t239606, NM(9), SITE(153994)); }); L239604: t239605; }), TX(18)); Value key7_94643 = (rest5_94642 ? ({ const Value t239611 = ({ Value t239608; t239608 = ({ const Value t239609 = get(self, NM(3402), SITE(153995)); const Value t239610 = get(t239609, NM(179), SITE(153996)); if (t239610.none()) goto L239607; call(t239610, t239609, nullptr, uint32_t(0)); }); L239607: t239608; }); truthy(t239611) ? t239611 : TX(4838); }) : TX(4731));
Value k_94645 = (truthy(booked_94641) ? TX(14013) : (truthy(({ const Value t239612 = fresh4_94640; !truthy(t239612) ? t239612 : Value(!equal(get(n3_94639, NM(117), SITE(153998)), TX(2400))); })) ? get(n3_94639, NM(117), SITE(153997)) : TX(26)));
if (!truthy(k_94645)) {
return null;
}
Value next3_94646 = (equal(k_94645, TX(196)) ? ({ const Value t239613 = get(self, NM(101), SITE(153999)); ({ const Value t239614[] = {get(self, NM(1730), SITE(154000)), TX(17)}; invoke(t239613, NM(377), SITE(154001), t239614, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t239616 = ({ const Value t239615 = booked_94641; !truthy(t239615) ? t239615 : fresh4_94640; }); !truthy(t239616) ? t239616 : Value(equal(get(n3_94639, NM(117), SITE(154002)), TX(2400))); }))) {
return f16759(glue({TX(14014), key7_94643, TX(14015)}), TX(2685), undefined, rest5_94642, n3_94639);
}
if (equal(k_94645, TX(14013))) {
return f16759(glue({TX(14016), ({ const Value t239617[] = {get(f3_94638, NM(3656), SITE(154003))}; call(far6_94635, undefined, t239617, uint32_t(1)); }), (truthy(({ Value t239619; t239619 = ({ const Value t239620 = get(self, NM(3679), SITE(154004)); if (t239620.none()) goto L239618; get(t239620, NM(77), SITE(154005)); }); L239618: t239619; })) ? TX(14017) : TX(26))}), TX(2685), undefined, rest5_94642, n3_94639);
}
return (equal(k_94645, TX(1413)) ? f16759(glue({TX(14018), (auto3_94636 ? (rest5_94642 ? TX(14019) : TX(14020)) : (rest5_94642 ? TX(14021) : (truthy(({ Value t239622; t239622 = ({ const Value t239624 = get(({ const Value t239623 = get(self, NM(3402), SITE(154006)); invoke(t239623, NM(3673), SITE(154007), nullptr, uint32_t(0)); }), NM(2279), SITE(154008)); if (t239624.none()) goto L239621; get(t239624, NM(864), SITE(154009)); }); L239621: t239622; })) ? TX(14022) : TX(14023))))}), TX(2685), Value(false), rest5_94642, n3_94639) : (equal(k_94645, TX(3125)) ? f16759(TX(14024), TX(26), undefined, rest5_94642, n3_94639) : f16759(glue({TX(14025), (truthy(next3_94646) ? glue({TX(14026), ({ const Value t239625[] = {Value(({ Value t239626 = get(next3_94646, NM(64), SITE(154010)); (num(t239626) - num(get(self, NM(1730), SITE(154011)))); }))}; call(far6_94635, undefined, t239625, uint32_t(1)); })}) : TX(14027))}), TX(26), undefined, rest5_94642, n3_94639)));
}
// lay2 145120
Value w16780(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value l_94736 = c.fn->held_()[0]; const Value x_94713 = c.fn->held_()[1]; const double e_94737 = num(c.fn->held_()[2]); Box* wedge2_94743 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside12_94739 = c.fn->held_()[4]; Box* pour_94749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_94750 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_94752 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value y2_94791 = c[0]; Value L3_94792 = c[1]; Value t240064 = c[2]; if (t240064.undef()) t240064 = l_94736; Value l12_94793 = t240064; 

if (less(l12_94793, l_94736, 1)) {
while ((less(lengthOf(L3_94792, SITE(154643)), Value(2.0), 1) && ({ Value t240067 = ({ const Value t240065 = L3_94792; ({ const Value t240066[] = {Value(function(w16782, "", 2, {x_94713}, 2)), Value((-9.0))}; invoke(t240065, NM(478), SITE(154644), t240066, uint32_t(2)); }); }); less(t240067, Value((e_94737 - num(l12_94793))), 1); }))) {
(void)({ const Value t240068 = L3_94792; ({ const Value t240069[] = {Value(1.0), Value(1.0)}; invoke(t240068, NM(292), SITE(154645), t240069, uint32_t(2)); }); });
}
}
Value W8_94795 = ({ const Value t240070 = L3_94792; ({ const Value t240071[] = {Value(function(w16783, "", 1, {x_94713}, 2))}; invoke(t240070, NM(41), SITE(154646), t240071, uint32_t(1)); }); }); double free4_94796 = ({ double t240074 = (e_94737 - num(l12_94793)); (t240074 - num(({ const Value t240072 = W8_94795; ({ const Value t240073[] = {Value(function(w16784, "", 2, {}, 2)), Value(0.0)}; invoke(t240072, NM(478), SITE(154647), t240073, uint32_t(2)); }); }))); }); double n3_94797 = (num(lengthOf(L3_94792, SITE(154648))) - 1.0);
Box* X_94798 = box(l12_94793);
(void)({ const Value t240075 = L3_94792; ({ const Value t240076[] = {Value(function(w16785, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_94743), 0), inside12_94739, Value(reinterpret_cast<uint64_t>(X_94798), 0), y2_94791, W8_94795, x_94713, Value(n3_94797), Value(e_94737), Value(reinterpret_cast<uint64_t>(pour_94749), 0), Value(reinterpret_cast<uint64_t>(fuel2_94750), 0), Value(reinterpret_cast<uint64_t>(level2_94752), 0), Value(free4_94796), self}, 2))}; invoke(t240075, NM(12), SITE(154649), t240076, uint32_t(1)); }); });
return undefined;
}
// function 145630
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value b_94975 = c[0]; 
return ({ const Value t240650 = get(b_94975, NM(3681), SITE(155107)); truthy(t240650) ? t240650 : Value(({ Value t240649 = get(b_94975, NM(475), SITE(155108)); less(t240649, Value(G.ON_4361), 1); })); });
}
// tease 146551
Value w16899(const Call& c) { (void)c;      
return TX(14220);
}
// log 146664
Value w16934(const Call& c) { (void)c;     Value x_95111 = c[0]; Value k_95112 = c[1]; 
return glue({TX(14352), (equal(k_95112, TX(7711)) ? TX(14353) : TX(14354))});
}
// spanner 148749
Value w17403(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95735 = c[0]; Value id_95736 = c[1]; 
(void)({ const Value t241948[] = {s2_95735}; call(G.free2_4568, undefined, t241948, uint32_t(1)); });
Value c2_95737 = ({ const Value t241949[] = {s2_95735, id_95736}; call(G.own7_4503, undefined, t241949, uint32_t(2)); });
(void)({ const Value t241950[] = {({ const Value t241954 = ({ Value t241952; t241952 = ({ const Value t241953 = c2_95737; if (t241953.none()) goto L241951; get(t241953, NM(1864), SITE(156314)); }); L241951: t241952; }); !truthy(t241954) ? t241954 : Value(less(get(get(c2_95737, NM(1864), SITE(156315)), NM(37), SITE(156316)), Value(0.0), 1)); }), TX(15214)}; call(G.need2_4567, undefined, t241950, uint32_t(2)); });
(void)({ const Value t241955[] = {s2_95735}; call(G.evening_4569, undefined, t241955, uint32_t(1)); });
(void)({ const Value t241958 = ({ const Value t241956[] = {({ Value t241957 = get(s2_95735, NM(1922), SITE(156317)); add(t241957, Value(((100.0 - num(get(s2_95735, NM(1922), SITE(156318)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4397, undefined, t241956, uint32_t(3)); }); set(s2_95735, NM(1922), t241958, SITE(156319)); t241958; });
(void)({ const Value t241959[] = {c2_95737, Value(0.05)}; call(G.learn_4521, undefined, t241959, uint32_t(2)); });
if (equal(get(get(c2_95737, NM(1864), SITE(156320)), NM(149), SITE(156321)), TX(2641))) {
{
Value x_95738 = ({ const Value t241960 = G.W7_4632; ({ const Value t241961[] = {c2_95737}; invoke(t241960, NM(1855), SITE(156322), t241961, uint32_t(1)); }); }); Value i_95739 = get(c2_95737, NM(92), SITE(156323));
if ((({ const Value t241962 = get(c2_95737, NM(1864), SITE(156324)); const Value t241964 = get(t241962, NM(37), SITE(156325)); const double t241965 = (num(t241964) - 1.0); set(t241962, NM(37), Value(t241965), SITE(156326)); t241965; }) <= 0.0)) {
{
Value bad_95740 = ({ const Value t241966[] = {s2_95735, get(get(c2_95737, NM(1864), SITE(156327)), NM(898), SITE(156328))}; call(G.hit_4408, undefined, t241966, uint32_t(2)); }); Value t_95741 = ({ const Value t241967 = G.W7_4632; ({ const Value t241968[] = {s2_95735, c2_95737, get(get(c2_95737, NM(1864), SITE(156329)), NM(376), SITE(156330)), bad_95740, TX(2781)}; invoke(t241967, NM(1851), SITE(156331), t241968, uint32_t(5)); }); });
(void)({ const Value t241969[] = {s2_95735, t_95741}; call(G.note_4468, undefined, t241969, uint32_t(2)); });
(void)({ const Value t241970[] = {s2_95735, TX(2781), i_95739, ({ const Value t241974 = ({ Value t241972; t241972 = ({ const Value t241973 = x_95738; if (t241973.none()) goto L241971; get(t241973, NM(18), SITE(156332)); }); L241971: t241972; }); truthy(t241974) ? t241974 : TX(2763); }), ({ const Value t241978 = ({ Value t241976; t241976 = ({ const Value t241977 = x_95738; if (t241977.none()) goto L241975; get(t241977, NM(511), SITE(156333)); }); L241975: t241976; }); truthy(t241978) ? t241978 : listed({TX(1101)}); }), Value((3.0 * num(({ const Value t241982 = ({ Value t241980; t241980 = ({ const Value t241981 = x_95738; if (t241981.none()) goto L241979; get(t241981, NM(1908), SITE(156334)); }); L241979: t241980; }); truthy(t241982) ? t241982 : Value(3.0); })))), bad_95740}; call(G.show2_4564, undefined, t241970, uint32_t(7)); });
}
} else {
(void)({ const Value t241983[] = {s2_95735, TX(2781), i_95739, ({ const Value t241987 = ({ Value t241985; t241985 = ({ const Value t241986 = x_95738; if (t241986.none()) goto L241984; get(t241986, NM(18), SITE(156335)); }); L241984: t241985; }); truthy(t241987) ? t241987 : TX(2763); }), ({ const Value t241991 = ({ Value t241989; t241989 = ({ const Value t241990 = x_95738; if (t241990.none()) goto L241988; get(t241990, NM(511), SITE(156336)); }); L241988: t241989; }); truthy(t241991) ? t241991 : listed({TX(1101)}); }), Value(3.0)}; call(G.show2_4564, undefined, t241983, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t241992[] = {s2_95735, TX(2781), get(c2_95737, NM(92), SITE(156337)), ({ const Value t241998 = ({ Value t241994; t241994 = ({ const Value t241996 = ({ Value t241995 = G.JOBS_4561; element(t241995, get(get(c2_95737, NM(1864), SITE(156338)), NM(149), SITE(156339))); }); if (t241996.none()) goto L241993; get(t241996, NM(18), SITE(156340)); }); L241993: t241994; }); truthy(t241998) ? t241998 : get(({ Value t241997 = G.FAULTS_4428; element(t241997, get(get(c2_95737, NM(1864), SITE(156341)), NM(149), SITE(156342))); }), NM(18), SITE(156343)); }), ({ const Value t242000 = ({ Value t241999 = G.BENCH2_4563; element(t241999, get(get(c2_95737, NM(1864), SITE(156344)), NM(149), SITE(156345))); }); truthy(t242000) ? t242000 : listed({TX(3109)}); }), Value(3.0)}; call(G.show2_4564, undefined, t241992, uint32_t(6)); });
if ((({ const Value t242001 = get(c2_95737, NM(1864), SITE(156346)); const Value t242003 = get(t242001, NM(37), SITE(156347)); const double t242004 = (num(t242003) - 1.0); set(t242001, NM(37), Value(t242004), SITE(156348)); t242004; }) <= 0.0)) {
{
Value j_95742 = get(c2_95737, NM(1864), SITE(156349));
(void)({ const Value t242005 = null; set(c2_95737, NM(1864), t242005, SITE(156350)); t242005; });
(void)({ const Value t242006[] = {s2_95735, ({ Value t242009 = ({ const Value t242007[] = {s2_95735, TX(15215), listed({TX(15216), TX(15217), TX(15218), TX(26)})}; call(G.say2_4410, undefined, t242007, uint32_t(3)); }); add(t242009, ({ Value t242008 = get(j_95742, NM(149), SITE(156351)); f4870(s2_95735, c2_95737, t242008, get(j_95742, NM(898), SITE(156352)), TX(2781)); })); })}; call(G.note_4468, undefined, t242006, uint32_t(2)); });
}
}
return undefined;
}
// on 149353
Value w17460(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95923 = c[0]; 
(void)({ const Value t242813[] = {({ const Value t242814 = get(s2_95923, NM(1944), SITE(156966)); truthy(t242814) ? t242814 : get(s2_95923, NM(459), SITE(156967)); }), TX(15369)}; call(G.need2_4567, undefined, t242813, uint32_t(2)); });
if (truthy(({ const Value t242815 = get(s2_95923, NM(459), SITE(156968)); !truthy(t242815) ? t242815 : Value(!truthy(get(s2_95923, NM(1944), SITE(156969)))); }))) {
{
(void)({ const Value t242816[] = {Value(false), TX(15370)}; call(G.need2_4567, undefined, t242816, uint32_t(2)); });
}
}
(void)({ const Value t242817 = null; set(s2_95923, NM(1944), t242817, SITE(156970)); t242817; });
return undefined;
}
// winterCar 150252
Value w17510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96014 = c[0]; 
return Value((((less(get(({ Value t242994 = G.CARS4_4412; element(t242994, get(c2_96014, NM(92), SITE(157134))); }), NM(1965), SITE(157135)), Value(100000.0), 0) && !truthy(get(c2_96014, NM(1878), SITE(157136)))) && !truthy(get(c2_96014, NM(1911), SITE(157137)))) && !equal(({ Value t242996; t242996 = ({ const Value t242997 = get(c2_96014, NM(1864), SITE(157138)); if (t242997.none()) goto L242995; get(t242997, NM(149), SITE(157139)); }); L242995: t242996; }), TX(2641))));
}
// week 150454
Value w17530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96055 = c[0]; 
Value g_96056 = Value(array()); Value ev_96057 = f4882(s2_96055); Value show3_96058 = ({ const Value t243079 = ({ const Value t243077 = ev_96057; ({ const Value t243078[] = {Value(function(w17531, "", 1, {s2_96055}, 2))}; invoke(t243077, NM(41), SITE(157245), t243078, uint32_t(1)); }); }); ({ const Value t243080[] = {Value(function(w17532, "", 1, {}, 2))}; invoke(t243079, NM(4), SITE(157246), t243080, uint32_t(1)); }); }); Value refs_96059 = ({ Arr* t243081 = array(3); spread(t243081, ({ const Value t243082 = get(s2_96055, NM(1376), SITE(157247)); ({ const Value t243083[] = {Value(function(w17533, "", 1, {}, 2))}; invoke(t243082, NM(41), SITE(157248), t243083, uint32_t(1)); }); })); spread(t243081, (truthy(get(s2_96055, NM(1977), SITE(157249))) ? listed({TX(3176)}) : Value(array()))); spread(t243081, ({ const Value t243084 = get(s2_96055, NM(1983), SITE(157250)); ({ const Value t243085[] = {Value(function(w17534, "", 2, {}, 2))}; invoke(t243084, NM(41), SITE(157251), t243085, uint32_t(1)); }); })); Value{t243081}; }); Value fits3_96060 = Value(function(w17535, "fits3", 1, {refs_96059, s2_96055}, 2));
if (truthy(get(s2_96055, NM(748), SITE(157252)))) {
(void)({ const Value t243086 = g_96056; ({ const Value t243087[] = {made(SHAPE(692), {get(get(s2_96055, NM(748), SITE(157253)), NM(1888), SITE(157254)), get(get(s2_96055, NM(748), SITE(157255)), NM(60), SITE(157256)), listed({({ const Value t243088[] = {element(get(get(s2_96055, NM(748), SITE(157257)), NM(75), SITE(157258)), 0.0), listed({TX(857), Value(1.0)}), ({ Obj* t243089 = object(3); copyInto(t243089, (less(({ const Value t243092[] = {s2_96055}; call(G.sitPay_4558, undefined, t243092, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2397), {Value((-num(({ const Value t243090[] = {s2_96055}; call(G.sitPay_4558, undefined, t243090, uint32_t(1)); }))))}) : made(SHAPE(2392), {({ const Value t243091[] = {s2_96055}; call(G.sitPay_4558, undefined, t243091, uint32_t(1)); })}))); t243089->put(NM(456), element(get(get(s2_96055, NM(748), SITE(157259)), NM(75), SITE(157260)), 1.0)); t243089->put(NM(835), ((equal(get(get(s2_96055, NM(748), SITE(157289)), NM(117), SITE(157290)), TX(2668)) && ({ Value t243104 = get(s2_96055, NM(866), SITE(157291)); less(t243104, Value((-num(({ const Value t243103[] = {s2_96055}; call(G.sitPay_4558, undefined, t243103, uint32_t(1)); })))), 0); })) ? TX(3093) : (truthy(({ const bool t243102 = equal(get(get(s2_96055, NM(748), SITE(157286)), NM(117), SITE(157287)), TX(15282)); !t243102 ? Value(t243102) : get(s2_96055, NM(1976), SITE(157288)); })) ? TX(3180) : (truthy(({ const Value t243101 = ({ const Value t243099 = listed({TX(4483), TX(935), TX(8209), TX(15306), TX(2373), TX(937)}); ({ const Value t243100[] = {get(get(s2_96055, NM(748), SITE(157282)), NM(117), SITE(157283))}; invoke(t243099, NM(249), SITE(157284), t243100, uint32_t(1)); }); }); !truthy(t243101) ? t243101 : Value(!truthy(get(s2_96055, NM(1908), SITE(157285)))); })) ? TX(2828) : ((((((equal(get(get(s2_96055, NM(748), SITE(157267)), NM(117), SITE(157268)), TX(2945)) && less(get(s2_96055, NM(866), SITE(157269)), Value(5.0), 0)) || (equal(get(get(s2_96055, NM(748), SITE(157270)), NM(117), SITE(157271)), TX(242)) && less(get(s2_96055, NM(866), SITE(157272)), Value(120.0), 0))) || (equal(get(get(s2_96055, NM(748), SITE(157273)), NM(117), SITE(157274)), TX(503)) && less(get(s2_96055, NM(866), SITE(157275)), Value(60.0), 0))) || (equal(get(get(s2_96055, NM(748), SITE(157276)), NM(117), SITE(157277)), TX(646)) && less(get(s2_96055, NM(866), SITE(157278)), Value(90.0), 0))) || (equal(get(get(s2_96055, NM(748), SITE(157279)), NM(117), SITE(157280)), TX(2694)) && less(get(s2_96055, NM(866), SITE(157281)), Value(400.0), 0))) ? TX(3093) : (truthy(({ const Value t243098 = ({ const Value t243094 = ({ Value t243093 = G.SITS2_4560; element(t243093, get(get(s2_96055, NM(748), SITE(157261)), NM(117), SITE(157262))); }); ({ const Value t243095[] = {s2_96055}; invoke(t243094, NM(1197), SITE(157263), t243095, uint32_t(1)); }); }); truthy(t243098) ? t243098 : ({ const Value t243096 = listed({TX(611), TX(15282), TX(15283)}); ({ const Value t243097[] = {get(get(s2_96055, NM(748), SITE(157264)), NM(117), SITE(157265))}; invoke(t243096, NM(249), SITE(157266), t243097, uint32_t(1)); }); }); })) ? TX(26) : TX(15284))))))); Value{t243089}; })}; call(G.ch_4625, undefined, t243088, uint32_t(3)); }), ({ const Value t243105[] = {element(get(get(s2_96055, NM(748), SITE(157292)), NM(76), SITE(157293)), 0.0), listed({TX(857), Value(0.0)}), made(SHAPE(694), {element(get(get(s2_96055, NM(748), SITE(157294)), NM(76), SITE(157295)), 1.0)})}; call(G.ch_4625, undefined, t243105, uint32_t(3)); })})})}; invoke(t243086, NM(5), SITE(157296), t243087, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_96055, NM(1876), SITE(157297)), SITE(157298)))) {
(void)({ const Value t243106 = g_96056; ({ const Value t243107[] = {made(SHAPE(692), {TX(15418), TX(15419), ({ Arr* t243108 = array(2); spread(t243108, ({ const Value t243109 = get(s2_96055, NM(1876), SITE(157299)); ({ const Value t243110[] = {Value(function(w17537, "", 2, {s2_96055}, 2))}; invoke(t243109, NM(41), SITE(157300), t243110, uint32_t(1)); }); })); t243108->push(({ const Value t243111[] = {TX(15420), listed({TX(15421)})}; call(G.ch_4625, undefined, t243111, uint32_t(2)); })); Value{t243108}; })})}; invoke(t243106, NM(5), SITE(157301), t243107, uint32_t(1)); }); });
}
for (Walk t243112(listed({TX(2865), TX(2864)})); t243112.next();) { Value day17_96071 = t243112.now();
{
Value l_96072 = ({ const Value t243113 = show3_96058; ({ const Value t243114[] = {Value(function(w17538, "", 1, {day17_96071}, 2))}; invoke(t243113, NM(4), SITE(157302), t243114, uint32_t(1)); }); }); Value ok2_96073 = ({ const Value t243115 = l_96072; ({ const Value t243116[] = {fits3_96060}; invoke(t243115, NM(4), SITE(157303), t243116, uint32_t(1)); }); }); double rest5_96074 = ({ Value t243117 = lengthOf(l_96072, SITE(157304)); (num(t243117) - num(lengthOf(ok2_96073, SITE(157305)))); });
if (truthy(lengthOf(l_96072, SITE(157306)))) {
(void)({ const Value t243118 = g_96056; ({ const Value t243119[] = {made(SHAPE(692), {day17_96071, (truthy(lengthOf(ok2_96073, SITE(157308))) ? (truthy(({ const double t243120 = rest5_96074; !truthy(t243120) ? Value(t243120) : Value(equal(day17_96071, TX(2864))); })) ? glue({Value(rest5_96074), TX(15422)}) : TX(26)) : (truthy(lengthOf(refs_96059, SITE(157307))) ? TX(15423) : TX(15424))), ({ const Value t243121 = ok2_96073; ({ const Value t243122[] = {Value(function(w17539, "", 1, {s2_96055, refs_96059}, 2))}; invoke(t243121, NM(41), SITE(157309), t243122, uint32_t(1)); }); })})}; invoke(t243118, NM(5), SITE(157310), t243119, uint32_t(1)); }); });
} else {
(void)({ const Value t243123 = g_96056; ({ const Value t243124[] = {made(SHAPE(692), {day17_96071, TX(15425), Value(array())})}; invoke(t243123, NM(5), SITE(157311), t243124, uint32_t(1)); }); });
}
}
}
(void)({ const Value t243125 = g_96056; ({ const Value t243126[] = {made(SHAPE(692), {TX(2750), glue({get(s2_96055, NM(1908), SITE(157312)), TX(15345)}), ({ Arr* t243127 = array(5); t243127->push(({ const Value t243128[] = {TX(15426), listed({TX(4776)}), made(SHAPE(2398), {({ const Value t243129[] = {s2_96055}; call(G.shiftPay_4501, undefined, t243129, uint32_t(1)); }), add((truthy(get(s2_96055, NM(1976), SITE(157313))) ? TX(26) : TX(15427)), TX(15428)), Value(1.0), (less(get(s2_96055, NM(1974), SITE(157314)), Value(3.0), 3) ? TX(15429) : TX(26))})}; call(G.ch_4625, undefined, t243128, uint32_t(3)); })); spread(t243127, ({ const Value t243132 = ({ const Value t243130 = get(s2_96055, NM(1376), SITE(157315)); ({ const Value t243131[] = {Value(function(w17543, "", 1, {}, 2))}; invoke(t243130, NM(4), SITE(157316), t243131, uint32_t(1)); }); }); ({ const Value t243133[] = {Value(function(w17544, "", 1, {}, 2))}; invoke(t243132, NM(41), SITE(157317), t243133, uint32_t(1)); }); })); spread(t243127, ({ const Value t243136 = ({ const Value t243134 = get(s2_96055, NM(1376), SITE(157318)); ({ const Value t243135[] = {Value(function(w17545, "", 1, {s2_96055}, 2))}; invoke(t243134, NM(4), SITE(157319), t243135, uint32_t(1)); }); }); ({ const Value t243137[] = {Value(function(w17546, "", 1, {}, 2))}; invoke(t243136, NM(41), SITE(157320), t243137, uint32_t(1)); }); })); spread(t243127, ({ const Value t243140 = ({ const Value t243138 = get(s2_96055, NM(1376), SITE(157321)); ({ const Value t243139[] = {Value(function(w17547, "", 1, {s2_96055}, 2))}; invoke(t243138, NM(4), SITE(157322), t243139, uint32_t(1)); }); }); ({ const Value t243141[] = {Value(function(w17548, "", 1, {}, 2))}; invoke(t243140, NM(41), SITE(157323), t243141, uint32_t(1)); }); })); spread(t243127, (truthy(({ const Value t243150 = lengthOf(get(s2_96055, NM(391), SITE(157339)), SITE(157340)); truthy(t243150) ? t243150 : ({ const Value t243148 = get(s2_96055, NM(1376), SITE(157341)); ({ const Value t243149[] = {Value(function(w17549, "", 1, {}, 2))}; invoke(t243148, NM(8), SITE(157342), t243149, uint32_t(1)); }); }); })) ? listed({({ const Value t243142[] = {(truthy(lengthOf(get(s2_96055, NM(391), SITE(157325)), SITE(157326))) ? ({ const Value t243143[] = {element(get(s2_96055, NM(391), SITE(157324)), 0.0)}; call(G.jobName_4548, undefined, t243143, uint32_t(1)); }) : TX(15430)), listed({TX(2686)}), ({ Obj* t243144 = object(4); copyInto(t243144, (truthy(lengthOf(get(s2_96055, NM(391), SITE(157329)), SITE(157330))) ? made(SHAPE(2392), {get(element(get(s2_96055, NM(391), SITE(157327)), 0.0), NM(843), SITE(157328))}) : Value(object()))); t243144->put(NM(456), (less(lengthOf(get(s2_96055, NM(391), SITE(157336)), SITE(157337)), Value(1.0), 1) ? glue({TX(15431), ({ const Value t243145[] = {({ const Value t243146[] = {element(get(s2_96055, NM(391), SITE(157331)), 1.0)}; call(G.jobName_4548, undefined, t243146, uint32_t(1)); })}; call(G.low6_4466, undefined, t243145, uint32_t(1)); }), TX(2756), ({ const Value t243147[] = {get(element(get(s2_96055, NM(391), SITE(157332)), 1.0), NM(843), SITE(157333))}; call(G.money_4401, undefined, t243147, uint32_t(1)); }), TX(2700)}) : (truthy(lengthOf(get(s2_96055, NM(391), SITE(157334)), SITE(157335))) ? TX(15432) : TX(15433)))); t243144->put(NM(1908), Value(1.0)); t243144->put(NM(835), (truthy(get(s2_96055, NM(1908), SITE(157338))) ? TX(26) : TX(2828))); Value{t243144}; })}; call(G.go_4626, undefined, t243142, uint32_t(3)); })}) : Value(array()))); Value{t243127}; })})}; invoke(t243125, NM(5), SITE(157343), t243126, uint32_t(1)); }); });
for (Walk t243151(get(s2_96055, NM(1877), SITE(157344))); t243151.next();) { Value p_96087 = t243151.now();
(void)({ const Value t243152 = g_96056; ({ const Value t243153[] = {made(SHAPE(692), {({ const Value t243154[] = {get(p_96087, NM(1485), SITE(157345))}; call(G.cap3_4465, undefined, t243154, uint32_t(1)); }), glue({get(p_96087, NM(60), SITE(157346)), TX(2661), get(p_96087, NM(921), SITE(157347)), TX(2643), get(p_96087, NM(1355), SITE(157348)), TX(15434), get(p_96087, NM(852), SITE(157349)), TX(2661), ({ const Value t243155[] = {Value(({ Value t243156 = get(p_96087, NM(843), SITE(157350)); (num(t243156) - num(get(p_96087, NM(616), SITE(157351)))); }))}; call(G.money_4401, undefined, t243155, uint32_t(1)); }), TX(2700)}), Value(array())})}; invoke(t243152, NM(5), SITE(157352), t243153, uint32_t(1)); }); });
}
(void)({ const Value t243157 = g_96056; ({ const Value t243158[] = {made(SHAPE(689), {TX(26), listed({({ const Value t243159[] = {(({ Value t243160 = get(s2_96055, NM(1849), SITE(157353)); less(t243160, Value(G.WEEKS_4395), 3); }) ? TX(3486) : TX(3487)), listed({TX(2793)}), ({ Obj* t243161 = object(3); t243161->put(NM(456), ({ const Value t243166 = ({ const Value t243164 = listed({(!truthy(get(s2_96055, NM(1976), SITE(157354))) ? TX(15435) : TX(26)), ({ const Value t243162[] = {({ const Value t243163[] = {s2_96055}; call(G.weekSum_4577, undefined, t243163, uint32_t(1)); })}; call(G.movesText_4471, undefined, t243162, uint32_t(1)); })}); ({ const Value t243165[] = {global(NM(481), SITE(157355))}; invoke(t243164, NM(4), SITE(157356), t243165, uint32_t(1)); }); }); ({ const Value t243167[] = {TX(190)}; invoke(t243166, NM(42), SITE(157357), t243167, uint32_t(1)); }); })); t243161->put(NM(1912), Value(true)); copyInto(t243161, ({ const Value t243168[] = {({ const Value t243169[] = {({ const Value t243171 = ({ const Value t243170[] = {s2_96055}; call(G.weekSum_4577, undefined, t243170, uint32_t(1)); }); ({ const Value t243172[] = {Value(function(w17550, "", 1, {}, 2))}; invoke(t243171, NM(41), SITE(157358), t243172, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t243169, uint32_t(1)); })}; call(G.net3_4578, undefined, t243168, uint32_t(1)); })); Value{t243161}; })}; call(G.ch_4625, undefined, t243159, uint32_t(3)); })})})}; invoke(t243157, NM(5), SITE(157359), t243158, uint32_t(1)); }); });
return made(SHAPE(2399), {TX(2793), ({ const Value t243173[] = {get(s2_96055, NM(1997), SITE(157360))}; call(G.movesText_4471, undefined, t243173, uint32_t(1)); }), glue({TX(3463), get(s2_96055, NM(374), SITE(157361)), TX(15389), get(s2_96055, NM(1849), SITE(157362)), TX(2643), Value(G.WEEKS_4395)}), ({ const Value t243179 = ({ Value t243175; t243175 = ({ const Value t243178 = ({ const Value t243176 = get(s2_96055, NM(1986), SITE(157363)); ({ const Value t243177[] = {Value((-1.0))}; invoke(t243176, NM(6), SITE(157364), t243177, uint32_t(1)); }); }); if (t243178.none()) goto L243174; get(t243178, NM(104), SITE(157365)); }); L243174: t243175; }); truthy(t243179) ? t243179 : TX(26); }), g_96056, G.SCREENS_4628});
}
// engine 150590
Value w17624(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96240 = c[0]; Value arg_96241 = c[1]; 
return ({ const Value t244035 = ({ const Value t244031 = G.W7_4632; ({ const Value t244032[] = {s2_96240, arg_96241}; invoke(t244031, NM(1853), SITE(158230), t244032, uint32_t(2)); }); }); truthy(t244035) ? t244035 : ({ const Value t244033 = G.V2_4631; ({ const Value t244034[] = {s2_96240}; invoke(t244033, NM(2162), SITE(158231), t244034, uint32_t(1)); }); }); });
}
// people 150611
Value w17644(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96279 = c[0]; 
return made(SHAPE(2449), {TX(3502), TX(15766), TX(26), G.SCREENS_4628, ({ const Value t244190 = ({ const Value t244188 = global(NM(2), SITE(158414)); ({ const Value t244189[] = {G.RIVALS_4455}; invoke(t244188, NM(3), SITE(158415), t244189, uint32_t(1)); }); }); ({ const Value t244191[] = {Value(function(w17645, "", 1, {s2_96279}, 2))}; invoke(t244190, NM(41), SITE(158416), t244191, uint32_t(1)); }); })});
}
// off3 150967
Value f17725(Value e_96488, Value d_96489) { 
return (looseEqual(e_96488, null) ? TX(3301) : glue({(less(e_96488, d_96489, 0) ? TX(4649) : TX(4648)), ({ const Value t244796 = Value(std::fabs((num(e_96488) - num(d_96489)))); ({ const Value t244797[] = {Value(3.0)}; invoke(t244796, NM(157), SITE(159204), t244797, uint32_t(1)); }); })}));
}
// plan 151668
Value w17794(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6494;
}
// function 152542
Value w17924(const Call& c) { Globals& G = *now_; (void)c;   const double R3_96896 = num(c.fn->held_()[0]);  Value p2_96898 = c[0]; 
(void)({ const Value t245816 = p2_96898; ({ const Value t245817[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1619)}; invoke(t245816, NM(108), SITE(160146), t245817, uint32_t(5)); }); });
{ double e_96899 = 0.0;
for (; (e_96899 < 9.0); (e_96899 = (e_96899 + 1.0))) {
(void)({ const Value t245819 = p2_96898; ({ const Value t245820[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_96899 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_96899 * 0.024)))})}), TX(3867), Value(0.009)}; invoke(t245819, NM(168), SITE(160147), t245820, uint32_t(3)); }); });
} }
(void)({ const Value t245821 = p2_96898; ({ const Value t245822[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_96896)}), listed({Value((-0.07)), Value(R3_96896)})}), TX(15935)}; invoke(t245821, NM(584), SITE(160148), t245822, uint32_t(2)); }); });
for (Walk t245823(listed({Value((-0.048)), Value(0.048)})); t245823.next();) { Value q2_96900 = t245823.now();
{
(void)({ const Value t245824 = p2_96898; ({ const Value t245825[] = {listed({listed({Value((num(q2_96900) * 0.75)), Value(0.15)}), listed({q2_96900, Value(0.47)})}), TX(1644), Value(0.013)}; invoke(t245824, NM(223), SITE(160149), t245825, uint32_t(3)); }); });
(void)({ const Value t245826 = p2_96898; ({ const Value t245827[] = {Value((num(q2_96900) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1612), Value(1.0), Value(0.012)}; invoke(t245826, NM(108), SITE(160150), t245827, uint32_t(7)); }); });
}
}
(void)({ const Value t245828 = p2_96898; ({ const Value t245829[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4724, Value(0.0)}; invoke(t245828, NM(108), SITE(160151), t245829, uint32_t(6)); }); });
return undefined;
}
// function 153028
Value w17964(const Call& c) { (void)c;   const Value o_97025 = c.fn->held_()[0]; const double a2_97026 = num(c.fn->held_()[1]);  Value p_97027 = c[0]; 
return ({ const Value t246171 = p_97027; ({ const Value t246172[] = {Value(0.0), Value(0.0), Value(function(w17965, "", 1, {o_97025}, 2)), Value(a2_97026)}; invoke(t246171, NM(410), SITE(160364), t246172, uint32_t(4)); }); });
}
// function 153256
Value w18010(const Call& c) { (void)c;     Value q2_97164 = c[0]; 
return listed({q2_97164, TX(4368), Value((-4.0)), Value(0.5), add(q2_97164, Value(0.6))});
}
// function 153345
Value w18025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97193 = c[0]; 
const Value t246519 = c2_97193; needObject(t246519); Value P14_97194 = get(t246519, NM(614), SITE(160659)); Value w_97195 = ({ const Value t246520[] = {TX(2786), get(P14_97194, NM(426), SITE(160660))}; construct(G.Way2_4691, t246520, uint32_t(2)); });
(void)({ const Value t246523 = ({ const Value t246521 = w_97195; ({ const Value t246522[] = {Value((-1.0))}; invoke(t246521, NM(625), SITE(160661), t246522, uint32_t(1)); }); }); ({ const Value t246524[] = {TX(173), Value(4.6), made(SHAPE(863), {made(SHAPE(2493), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t246523, NM(904), SITE(160662), t246524, uint32_t(3)); }); });
Value t0_97196 = get(w_97195, NM(104), SITE(160663));
(void)({ const Value t246531 = ({ const Value t246529 = ({ const Value t246527 = ({ const Value t246525 = w_97195; ({ const Value t246526[] = {TX(916), Value(2.6), made(SHAPE(863), {made(SHAPE(887), {Value(0.3)})})}; invoke(t246525, NM(904), SITE(160664), t246526, uint32_t(3)); }); }); ({ const Value t246528[] = {TX(173), Value(1.8), made(SHAPE(863), {made(SHAPE(2493), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t246527, NM(904), SITE(160665), t246528, uint32_t(3)); }); }); ({ const Value t246530[] = {TX(807), Value(1.4)}; invoke(t246529, NM(904), SITE(160666), t246530, uint32_t(2)); }); }); invoke(t246531, NM(65), SITE(160667), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97195, NM(104), SITE(160668)), listed({listed({add(t0_97196, Value(0.7)), TX(2786), TX(16030)})}), listed({listed({Value(0.4), TX(3796), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_97196, Value(2.8)), TX(3796), Value(0.0), Value(0.1), add(t0_97196, Value(4.2))})}), Value(function(w18026, "at", 1, {w_97195, t0_97196, P14_97194}, 2))});
}
// at 153378
Value w18036(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97215 = c.fn->held_()[0]; const Value t0_97216 = c.fn->held_()[1]; const double x_97214 = num(c.fn->held_()[2]);  Value t_97217 = c[0]; 
return made(SHAPE(2488), {({ const Value t246594 = w_97215; ({ const Value t246595[] = {t_97217}; invoke(t246594, NM(6), SITE(160714), t246595, uint32_t(1)); }); }), made(SHAPE(2494), {Value((less(t_97217, add(t0_97216, Value(1.6)), 0) && less(t_97217, Value(0.1), 1)))}), (truthy(({ const Value t246596[] = {t_97217, t0_97216, add(t0_97216, Value(2.0))}; call(G.on4_4714, undefined, t246596, uint32_t(3)); })) ? listed({Value(function(w18037, "", 1, {Value(x_97214)}, 2))}) : Value(array()))});
}
// function 153400
Value w18043(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97233 = c[0]; 
const Value t246639 = c2_97233; needObject(t246639); Value P14_97234 = get(t246639, NM(614), SITE(160746)); Value w_97235 = ({ const Value t246640[] = {TX(2786), get(P14_97234, NM(426), SITE(160747))}; construct(G.Way2_4691, t246640, uint32_t(2)); });
(void)({ const Value t246649 = ({ const Value t246647 = ({ const Value t246645 = ({ const Value t246643 = ({ const Value t246641 = w_97235; ({ const Value t246642[] = {Value(1.0)}; invoke(t246641, NM(625), SITE(160748), t246642, uint32_t(1)); }); }); ({ const Value t246644[] = {TX(51), Value(3.4), made(SHAPE(2495), {made(SHAPE(1321), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3794)})}; invoke(t246643, NM(904), SITE(160749), t246644, uint32_t(3)); }); }); ({ const Value t246646[] = {TX(4220), Value(2.4), made(SHAPE(863), {made(SHAPE(2496), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t246645, NM(904), SITE(160750), t246646, uint32_t(3)); }); }); ({ const Value t246648[] = {TX(807), Value(1.6)}; invoke(t246647, NM(904), SITE(160751), t246648, uint32_t(2)); }); }); invoke(t246649, NM(65), SITE(160752), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97235, NM(104), SITE(160753)), listed({listed({Value(4.0), TX(2786), TX(16038)})}), ({ const Value t246650 = G.RING_4769; ({ const Value t246651[] = {Value(function(w18044, "", 1, {}, 2))}; invoke(t246650, NM(41), SITE(160754), t246651, uint32_t(1)); }); }), Value(function(w18045, "at", 1, {w_97235, P14_97234}, 2))});
}
// function 154142
Value w18165(const Call& c) { (void)c;   const Value p_97417 = c.fn->held_()[0];  const Value t247199 = listOf(c[0]); Value c2_97425 = element(t247199, 0.0); Value a2_97426 = element(t247199, 1.0); Value b_97427 = element(t247199, 2.0); Value q2_97428 = element(t247199, 3.0); 
return ({ const Value t247200 = p_97417; ({ const Value t247201[] = {q2_97428, a2_97426, b_97427, Value(0.075), c2_97425}; invoke(t247200, NM(104), SITE(161198), t247201, uint32_t(5)); }); });
}
// function 154621
Value w18193(const Call& c) { (void)c;     const Value t247482 = listOf(c[0]); Value k_97506 = element(t247482, 0.0); const Value t247483 = listOf(element(t247482, 1.0)); Value l_97507 = element(t247483, 0.0); Value f3_97508 = element(t247483, 1.0); 
return listed({add(TX(16162), k_97506), listed({l_97507, Value(function(w18194, "", 1, {f3_97508}, 2))})});
}
// function 154640
Value w18199(const Call& c) { (void)c;   const double o_97519 = num(c.fn->held_()[0]); const Value t_97517 = c.fn->held_()[1]; const Value s2_97516 = c.fn->held_()[2];  Value p_97522 = c[0]; 
return ({ const Value t247509 = p_97522; ({ const Value t247510[] = {Value(0.0), Value(0.0), Value(function(w18200, "", 1, {Value(o_97519)}, 2)), Value(({ double t247513 = (0.02 * std::sin((num(t_97517) * 0.8))); (t247513 + ({ double t247512 = (num(({ const Value t247511 = get(s2_97516, NM(2137), SITE(161369)); truthy(t247511) ? t247511 : Value(0.0); })) * 0.2); (t247512 * std::sin((num(t_97517) * 5.0))); })); }))}; invoke(t247509, NM(410), SITE(161370), t247510, uint32_t(4)); }); });
}
// function 155405
Value w18340(const Call& c) { (void)c;     Value p2_97878 = c[0]; 
(void)({ const Value t248569 = p2_97878; ({ const Value t248570[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t248569, NM(288), SITE(162103), t248570, uint32_t(5)); }); });
(void)({ const Value t248571 = p2_97878; ({ const Value t248572[] = {Value(0.0), Value(0.0), Value(0.15), TX(3956), Value(0.0)}; invoke(t248571, NM(94), SITE(162104), t248572, uint32_t(5)); }); });
return undefined;
}
// function 155409
Value w18341(const Call& c) { (void)c;   const double L3_97875 = num(c.fn->held_()[0]); const Value R3_97873 = c.fn->held_()[1];  Value p2_97879 = c[0]; 
{ double a2_97880 = (-0.3);
for (; (a2_97880 < L3_97875); (void)(a2_97880 = (a2_97880 + 0.7))) {
(void)({ const Value t248574 = p2_97879; ({ const Value t248575[] = {Value(a2_97880), Value((0.25 + (num(call(R3_97873, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(16282), Value(0.0)}; invoke(t248574, NM(94), SITE(162105), t248575, uint32_t(5)); }); });
} }
(void)({ const Value t248576 = p2_97879; ({ const Value t248577[] = {Value(0.0), Value(0.0), Value(L3_97875), Value(0.45), TX(16283), Value(0.0)}; invoke(t248576, NM(108), SITE(162106), t248577, uint32_t(6)); }); });
{ double a2_97881 = 0.2;
for (; (a2_97881 < L3_97875); (void)(a2_97881 = (a2_97881 + 1.3))) {
(void)({ const Value t248579 = p2_97879; ({ const Value t248580[] = {Value(a2_97881), Value(0.3), Value(0.07), Value(0.62), TX(16284), Value(0.0)}; invoke(t248579, NM(108), SITE(162107), t248580, uint32_t(6)); }); });
} }
for (Walk t248581(listed({Value(0.5), Value(0.74)})); t248581.next();) { Value y_97882 = t248581.now();
(void)({ const Value t248582 = p2_97879; ({ const Value t248583[] = {listed({listed({Value(0.0), y_97882}), listed({Value(L3_97875), y_97882})}), TX(16236), Value(0.008)}; invoke(t248582, NM(168), SITE(162108), t248583, uint32_t(3)); }); });
}
(void)({ const Value t248584 = p2_97879; ({ const Value t248585[] = {Value((L3_97875 - 0.95)), Value(0.42), Value(function(w18342, "", 1, {}, 2))}; invoke(t248584, NM(410), SITE(162109), t248585, uint32_t(3)); }); });
return undefined;
}
// hazy 155501
Value w18352(const Call& c) { Globals& G = *now_; (void)c;     Value x_97923 = c[0]; Value V3_97924 = c[1]; Value G15_97925 = c[2]; Value i_97926 = c[3]; Value t_97927 = c[4]; Value n3_97928 = c[5]; Value t248715 = c[6]; if (t248715.undef()) t248715 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_97929 = t248715; Value t248716 = c[7]; if (t248716.undef()) t248716 = Value(0.4); Value a2_97930 = t248716; 
Value E2_97931 = ({ Value t248718; t248718 = ({ const Value t248719 = get(element(G.ART_1168, i_97926), NM(1031), SITE(162170)); if (t248719.none()) goto L248717; element(t248719, 0.0); }); L248717: t248718; }); Value k_97932 = get(V3_97924, NM(117), SITE(162171)); Value X_97933 = (truthy(E2_97931) ? get(E2_97931, NM(0), SITE(162172)) : get(G15_97925, NM(514), SITE(162173))); Value Y_97934 = (truthy(E2_97931) ? get(E2_97931, NM(33), SITE(162174)) : Value(0.3));
{ double q2_97935 = 0.0;
for (; less(Value(q2_97935), n3_97928, 0); (q2_97935 = (q2_97935 + 1.0))) {
{
Value f3_97936 = f47(t_97927, 0.5, q2_97935, n3_97928, undefined);
(void)({ double t248725 = ({ Value t248723 = ({ const Value t248721 = V3_97924; ({ const Value t248722[] = {X_97933}; invoke(t248721, NM(90), SITE(162175), t248722, uint32_t(1)); }); }); (num(t248723) - ((0.12 + (num(f3_97936) * 1.1)) * num(k_97932))); }); double t248726 = ({ Value t248724 = get(V3_97924, NM(33), SITE(162176)); (num(t248724) - (num(add(Y_97934, Value((num(f3_97936) * 0.5)))) * num(k_97932))); }); double t248727 = ((0.06 + (num(f3_97936) * 0.32)) * num(k_97932)); double t248728 = (num(a2_97930) * (1.0 - num(f3_97936))); f55(x_97923, Value(t248725), Value(t248726), t248727, col_97929, Value(t248728), Value(q2_97935)); });
}
} }
return undefined;
}
// stream5 156608
Value w18431(const Call& c) { (void)c;     Value x_98132 = c[0]; Value X_98133 = c[1]; Value Y_98134 = c[2]; Value k_98135 = c[3]; Value t_98136 = c[4]; Value high4_98137 = c[5]; 
(void)({ const Value t249066 = TX(72); set(x_98132, NM(139), t249066, SITE(162390)); t249066; });
{ double i_98138 = 0.0;
for (; (i_98138 < 26.0); (i_98138 = (i_98138 + 1.0))) {
{
const Value t249068 = listOf(f48(t_98136, Value(5.0), Value(i_98138), Value(7.0))); Value u_98139 = element(t249068, 0.0); Value r_98140 = element(t249068, 1.0); double v_98141 = (1.1 + (1.5 * num(({ const Value t249069[] = {Value(1.0)}; call(r_98140, undefined, t249069, uint32_t(1)); })))); double h4_98142 = (0.1 + (0.5 * num(({ const Value t249070[] = {Value(2.0)}; call(r_98140, undefined, t249070, uint32_t(1)); })))); double a2_98143 = ((v_98141 * num(u_98139)) * 0.75); double b_98144 = ({ double t249071 = ((h4_98142 * num(u_98139)) * 0.6); (t249071 - (((1.1 * num(u_98139)) * num(u_98139)) * 0.5)); });
if ((b_98144 < (-num(high4_98137)))) {
continue;
}
(void)({ const Value t249072 = glue({TX(1472), Value(double(i32((225.0 - (95.0 * num(u_98139)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_98139)))) | i32(0.0))), TX(25), Value((1.0 - num(u_98139))), TX(76)}); set(x_98132, NM(140), t249072, SITE(162391)); t249072; });
(void)({ const double t249073 = Jmax(1.0, (0.009 * num(k_98135))); set(x_98132, NM(144), Value(t249073), SITE(162392)); t249073; });
(void)({ const Value t249074 = x_98132; invoke(t249074, NM(141), SITE(162393), nullptr, uint32_t(0)); });
(void)({ const Value t249075 = x_98132; ({ const Value t249076[] = {add(X_98133, Value((a2_98143 * num(k_98135)))), Value((num(Y_98134) - (b_98144 * num(k_98135))))}; invoke(t249075, NM(148), SITE(162394), t249076, uint32_t(2)); }); });
(void)({ const Value t249077 = x_98132; ({ const Value t249078[] = {add(X_98133, Value(((a2_98143 + (0.09 * v_98141)) * num(k_98135)))), Value((num(Y_98134) - ((b_98144 + ((h4_98142 - (1.8 * num(u_98139))) * 0.05)) * num(k_98135))))}; invoke(t249077, NM(147), SITE(162395), t249078, uint32_t(2)); }); });
(void)({ const Value t249079 = x_98132; invoke(t249079, NM(145), SITE(162396), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 156693
Value w18441(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98163 = c[0]; 
return Value(({ Value t249107 = ({ const Value t249106 = element(q2_98163, 4.0); !t249106.none() ? t249106 : element(q2_98163, 0.0); }); less(t249107, Value((G.HALF7_4923 + 0.2)), 1); }));
}
// function 157571
Value w18603(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_98545 = c.fn->held_()[0];  Value k_98548 = c[0]; 
return ({ const Value t250028 = ({ const Value t250026 = self; ({ const Value t250027[] = {k_98548}; invoke(t250026, NM(10), SITE(163165), t250027, uint32_t(1)); }); }); !truthy(t250028) ? t250028 : Value(!equal(k_98548, element(get(self, NM(1253), SITE(163166)), id_98545))); });
}
// HOST 158118
Value w18658(const Call& c) { Globals& G = *now_; (void)c;     Value room8_98728 = c[0]; 
return (truthy(element(G.OWN9_4889, room8_98728)) ? get(element(G.OWN9_4889, room8_98728), NM(2135), SITE(163739)) : room8_98728);
}
// function 158384
Value w18701(const Call& c) { Globals& G = *now_; (void)c;   const Value l_98821 = c.fn->held_()[0]; const Value V3_98820 = c.fn->held_()[1];  Value m3_98826 = c[0]; Value n3_98827 = c[1]; 
return ({ const Value t251153 = l_98821; ({ const Value t251154[] = {made(SHAPE(2486), {add(TX(2099), n3_98827), ({ const Value t251155 = V3_98820; ({ const Value t251156[] = {Value((num(m3_98826) - 0.6))}; invoke(t251155, NM(90), SITE(164263), t251156, uint32_t(1)); }); }), Value(({ Value t251158 = get(V3_98820, NM(67), SITE(164264)); (num(t251158) - ({ double t251157 = (G.HIGH4_4657 - 0.25); (t251157 * num(get(V3_98820, NM(117), SITE(164265)))); })); })), Value((1.2 * num(get(V3_98820, NM(117), SITE(164266))))), Value((0.25 * num(get(V3_98820, NM(117), SITE(164267)))))})}; invoke(t251153, NM(5), SITE(164268), t251154, uint32_t(1)); }); });
}
// function 159039
Value w18824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_99199 = c.fn->held_()[0]; const Value h4_99200 = c.fn->held_()[1]; const Value s2_99201 = c.fn->held_()[2];  Value p2_99202 = c[0]; 
(void)({ const Value t252309 = p2_99202; ({ const Value t252310[] = {Value((num(w_99199) / 2.0)), Value((num(w_99199) * 0.55)), Value(0.4)}; invoke(t252309, NM(289), SITE(165410), t252310, uint32_t(3)); }); });
(void)({ const Value t252311 = p2_99202; ({ const Value t252312[] = {Value(0.0), Value(0.0), w_99199, h4_99200, TX(16448), G.INK15_4993, Value(0.01)}; invoke(t252311, NM(108), SITE(165411), t252312, uint32_t(7)); }); });
(void)({ const Value t252313 = p2_99202; ({ const Value t252314[] = {Value(((num(w_99199) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_99200, TX(16449), Value(0.0)}; invoke(t252313, NM(108), SITE(165412), t252314, uint32_t(6)); }); });
(void)({ const Value t252315 = p2_99202; ({ const Value t252316[] = {Value(0.0), Value((num(h4_99200) - 0.05)), w_99199, Value(0.05), TX(16450), Value(0.0)}; invoke(t252315, NM(108), SITE(165413), t252316, uint32_t(6)); }); });
(void)({ const Value t252317 = p2_99202; ({ const Value t252318[] = {s2_99201, Value((num(w_99199) / 2.0)), Value((num(h4_99200) * 0.32)), Value(0.075), TX(16451), TX(34), Value(600.0)}; invoke(t252317, NM(104), SITE(165414), t252318, uint32_t(7)); }); });
return undefined;
}
// puff2 159268
Value w18869(const Call& c) { (void)c;     Value x_99301 = c[0]; Value X_99302 = c[1]; Value Y_99303 = c[2]; Value r_99304 = c[3]; Value col_99305 = c[4]; Value a2_99306 = c[5]; 
Value G15_99307 = ({ const Value t252456 = x_99301; ({ const Value t252457[] = {X_99302, Y_99303, Value(0.0), X_99302, Y_99303, Value(Jmax(1.0, num(r_99304)))}; invoke(t252456, NM(244), SITE(165527), t252457, uint32_t(6)); }); });
(void)({ const Value t252458 = G15_99307; ({ const Value t252459[] = {Value(0.0), glue({TX(75), element(col_99305, 0.0), TX(25), element(col_99305, 1.0), TX(25), element(col_99305, 2.0), TX(25), a2_99306, TX(76)})}; invoke(t252458, NM(234), SITE(165528), t252459, uint32_t(2)); }); });
(void)({ const Value t252460 = G15_99307; ({ const Value t252461[] = {Value(1.0), glue({TX(75), element(col_99305, 0.0), TX(25), element(col_99305, 1.0), TX(25), element(col_99305, 2.0), TX(248)})}; invoke(t252460, NM(234), SITE(165529), t252461, uint32_t(2)); }); });
(void)({ const Value t252462 = G15_99307; set(x_99301, NM(49), t252462, SITE(165530)); t252462; });
(void)({ const Value t252463 = x_99301; ({ const Value t252464[] = {Value((num(X_99302) - num(r_99304))), Value((num(Y_99303) - num(r_99304))), Value((2.0 * num(r_99304))), Value((2.0 * num(r_99304)))}; invoke(t252463, NM(243), SITE(165531), t252464, uint32_t(4)); }); });
return undefined;
}
// close 159616
Value w18919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(165808)))) {
return undefined;
}
(void)({ const bool t252831 = false; set(self, NM(81), Value(t252831), SITE(165809)); t252831; });
if (truthy(get(get(self, NM(489), SITE(165810)), NM(311), SITE(165811)))) {
(void)({ Value t252833; t252833 = ({ const Value t252834 = get(self, NM(3402), SITE(165812)); const Value t252835 = get(t252834, NM(2052), SITE(165813)); if (t252835.none()) goto L252832; call(t252835, t252834, nullptr, uint32_t(0)); }); L252832: t252833; });
}
(void)({ Value t252837; t252837 = ({ const Value t252838 = get(self, NM(884), SITE(165814)); if (t252838.none()) goto L252836; invoke(t252838, NM(3839), SITE(165815), nullptr, uint32_t(0)); }); L252836: t252837; });
if (truthy(get(self, NM(2081), SITE(165816)))) {
{
(void)({ const bool t252839 = false; set(self, NM(2081), Value(t252839), SITE(165817)); t252839; });
(void)({ Value t252841; t252841 = ({ const Value t252842 = get(self, NM(3402), SITE(165818)); const Value t252843 = get(t252842, NM(1919), SITE(165819)); if (t252843.none()) goto L252840; ({ const Value t252844[] = {null}; call(t252843, t252842, t252844, uint32_t(1)); }); }); L252840: t252841; });
}
}
(void)({ const Value t252845 = null; set(get(self, NM(489), SITE(165820)), NM(311), t252845, SITE(165821)); t252845; });
(void)({ const Value t252846 = null; set(get(self, NM(489), SITE(165822)), NM(1989), t252846, SITE(165823)); t252846; });
(void)({ const Value t252847 = get(get(self, NM(298), SITE(165824)), NM(43), SITE(165825)); ({ const Value t252848[] = {TX(4476)}; invoke(t252847, NM(2330), SITE(165826), t252848, uint32_t(1)); }); });
(void)({ const Value t252849 = get(self, NM(212), SITE(165827)); invoke(t252849, NM(2330), SITE(165828), nullptr, uint32_t(0)); });
Value d_99410 = get(self, NM(1310), SITE(165829));
(void)({ const Value t252850 = null; set(self, NM(1310), t252850, SITE(165830)); t252850; });
(void)({ Value t252852; t252852 = ({ const Value t252853 = d_99410; if (t252853.none()) goto L252851; call(t252853, undefined, nullptr, uint32_t(0)); }); L252851: t252852; });
return undefined;
}
// hens 159858
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value p_99560 = c[0]; Value c2_99561 = c[1]; Value front6_99562 = c[2]; 
const Value t253115 = c2_99561; needObject(t253115); Value t_99563 = get(t253115, NM(104), SITE(165953)); Value T4_99564 = get(t253115, NM(811), SITE(165954));
(void)({ const Value t253116 = G.HENS_5078; ({ const Value t253117[] = {Value(function(w18955, "", 2, {T4_99564, t_99563, front6_99562, p_99560, c2_99561}, 2))}; invoke(t253116, NM(12), SITE(165955), t253117, uint32_t(1)); }); });
return undefined;
}
// function 161117
Value w19095(const Call& c) { Globals& G = *now_; (void)c;   const double y_100244 = num(c.fn->held_()[0]); const Value q2_100243 = c.fn->held_()[1];  Value p2_100247 = c[0]; 
(void)({ const Value t255027 = p2_100247; ({ const Value t255028[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM24_5107, Value(0.3)}; invoke(t255027, NM(288), SITE(167464), t255028, uint32_t(5)); }); });
(void)({ const Value t255029 = p2_100247; ({ const Value t255030[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_100244 + 60.0) / num(get(q2_100243, NM(108), SITE(167465))))), TX(16763), Value(0.0)}; invoke(t255029, NM(108), SITE(167466), t255030, uint32_t(6)); }); });
(void)({ const Value t255031 = p2_100247; ({ const Value t255032[] = {TX(16764), TX(15905)}; invoke(t255031, NM(768), SITE(167467), t255032, uint32_t(2)); }); });
(void)({ const Value t255033 = p2_100247; ({ const Value t255034[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(16765), G.INK18_5100, Value(0.02)}; invoke(t255033, NM(599), SITE(167468), t255034, uint32_t(7)); }); });
(void)({ const Value t255035 = p2_100247; ({ const Value t255036[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(16766), Value(0.0)}; invoke(t255035, NM(94), SITE(167469), t255036, uint32_t(5)); }); });
(void)({ const Value t255037 = p2_100247; ({ const Value t255038[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t255037, NM(288), SITE(167470), t255038, uint32_t(5)); }); });
(void)({ const Value t255039 = get(p2_100247, NM(0), SITE(167471)); invoke(t255039, NM(141), SITE(167472), nullptr, uint32_t(0)); });
(void)({ const Value t255040 = get(p2_100247, NM(0), SITE(167473)); ({ const Value t255041[] = {Value((-1.0)), Value((-0.05))}; invoke(t255040, NM(148), SITE(167474), t255041, uint32_t(2)); }); });
(void)({ const Value t255042 = get(p2_100247, NM(0), SITE(167475)); ({ const Value t255043[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t255042, NM(340), SITE(167476), t255043, uint32_t(6)); }); });
(void)({ const Value t255044 = get(p2_100247, NM(0), SITE(167477)); ({ const Value t255045[] = {Value(0.16), Value(0.52)}; invoke(t255044, NM(147), SITE(167478), t255045, uint32_t(2)); }); });
(void)({ const Value t255046 = get(p2_100247, NM(0), SITE(167479)); ({ const Value t255047[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t255046, NM(340), SITE(167480), t255047, uint32_t(6)); }); });
(void)({ const Value t255048 = get(p2_100247, NM(0), SITE(167481)); ({ const Value t255049[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t255048, NM(340), SITE(167482), t255049, uint32_t(6)); }); });
(void)({ const Value t255050 = get(p2_100247, NM(0), SITE(167483)); invoke(t255050, NM(146), SITE(167484), nullptr, uint32_t(0)); });
(void)({ Value t255054 = get(p2_100247, NM(0), SITE(167486)); ({ const Value t255053 = ({ const Value t255051 = p2_100247; ({ const Value t255052[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(16767)}), listed({Value(0.32), TX(16768)}), listed({Value(0.55), TX(16769)}), listed({Value(1.0), TX(16770)})}; invoke(t255051, NM(201), SITE(167485), t255052, uint32_t(8)); }); }); set(t255054, NM(49), t255053, SITE(167487)); t255053; }); });
(void)({ const Value t255055 = get(p2_100247, NM(0), SITE(167488)); invoke(t255055, NM(143), SITE(167489), nullptr, uint32_t(0)); });
(void)({ const Value t255056 = p2_100247; ({ const Value t255057[] = {Value(1.0), Value(0.02)}; invoke(t255056, NM(205), SITE(167490), t255057, uint32_t(2)); }); });
return undefined;
}
// face4 161240
Value w19117(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_100321 = num(c.fn->held_()[0]); const double h4_100322 = num(c.fn->held_()[1]); const double rot_100323 = num(c.fn->held_()[2]);  Value z_100345 = c[0]; Value col_100346 = c[1]; Value t255258 = c[2]; if (t255258.undef()) t255258 = Value(1.0); Value line8_100347 = t255258; 
return ({ const Value t255259 = self; ({ const Value t255260[] = {Value(1.0), z_100345, Value(function(w19118, "", 1, {Value(w_100321), Value(h4_100322), col_100346, line8_100347, Value(rot_100323)}, 2))}; invoke(t255259, NM(1175), SITE(167596), t255260, uint32_t(3)); }); });
}
// arm 161542
Value w19168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_100487 = get(get(self, NM(614), SITE(167802)), NM(527), SITE(167803)); Value t_100488 = get(self, NM(104), SITE(167804));
if (((!truthy(lengthOf(H6_100487, SITE(167805))) || less(t_100488, element(({ const Value t255541 = H6_100487; ({ const Value t255542[] = {Value((-1.0))}; invoke(t255541, NM(6), SITE(167806), t255542, uint32_t(1)); }); }), 0.0), 3)) || less(t_100488, element(element(H6_100487, 0.0), 0.0), 0))) {
return null;
}
double i_100489 = 0.0;
while ((({ double t255543 = i_100489; (t255543 < (num(lengthOf(H6_100487, SITE(167807))) - 2.0)); }) && less(element(element(H6_100487, (i_100489 + 1.0)), 0.0), t_100488, 2))) {
(i_100489 = (i_100489 + 1.0));
}
Value a2_100490 = element(H6_100487, i_100489); Value b_100491 = element(H6_100487, (i_100489 + 1.0)); Value u_100492 = ({ const Value t255544[] = {Value(({ double t255546 = (num(t_100488) - num(element(a2_100490, 0.0))); (t255546 / Jmax(0.001, ({ Value t255545 = element(b_100491, 0.0); (num(t255545) - num(element(a2_100490, 0.0))); }))); }))}; call(G.ease25_5128, undefined, t255544, uint32_t(1)); }); Value x_100493 = ({ const Value t255547[] = {element(a2_100490, 1.0), element(b_100491, 1.0), u_100492}; call(G.mix36_5127, undefined, t255547, uint32_t(3)); }); double arc2_100494 = ((((std::fabs(({ Value t255548 = element(a2_100490, 1.0); (num(t255548) - num(element(b_100491, 1.0))); })) > 0.1) && less(element(a2_100490, 1.0), Value(1.0), 0)) && less(element(b_100491, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_100492) * M_PI))) : 0.0);
return made(SHAPE(2627), {x_100493, add(({ const Value t255549[] = {element(a2_100490, 2.0), element(b_100491, 2.0), u_100492}; call(G.mix36_5127, undefined, t255549, uint32_t(3)); }), Value(arc2_100494)), element(a2_100490, 3.0), element(({ const Value t255550[] = {get(get(self, NM(614), SITE(167808)), NM(891), SITE(167809)), t_100488}; call(G.last_5145, undefined, t255550, uint32_t(2)); }), 1.0)});
}
// function 162293
Value w19270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100964 = c[0]; 
(void)({ const Value t256679 = p2_100964; ({ const Value t256680[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t256681 = p2_100964; ({ const Value t256682[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1619)}), listed({Value(0.4), TX(1644)}), listed({Value(1.0), TX(6698)})}; invoke(t256681, NM(201), SITE(168519), t256682, uint32_t(7)); }); }), G.INK21_5172, Value(0.03)}; invoke(t256679, NM(108), SITE(168520), t256680, uint32_t(7)); }); });
(void)({ const Value t256683 = p2_100964; ({ const Value t256684[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16288), G.INK21_5172, Value(0.01)}; invoke(t256683, NM(108), SITE(168521), t256684, uint32_t(7)); }); });
(void)({ const Value t256685 = p2_100964; ({ const Value t256686[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1680)}; invoke(t256685, NM(108), SITE(168522), t256686, uint32_t(5)); }); });
(void)({ const Value t256687 = p2_100964; ({ const Value t256688[] = {Value(0.15), Value(0.42), Value(0.02), TX(16951), Value(0.0)}; invoke(t256687, NM(94), SITE(168523), t256688, uint32_t(5)); }); });
(void)({ const Value t256689 = p2_100964; ({ const Value t256690[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(6799), Value(0.0)}; invoke(t256689, NM(108), SITE(168524), t256690, uint32_t(6)); }); });
return undefined;
}
// function 162809
Value w19348(const Call& c) { (void)c;   const Value c2_101194 = c.fn->held_()[0];  Value x_101197 = c[0]; Value k_101198 = c[1]; 
return ({ const Value t257318 = x_101197; ({ const Value t257319[] = {c2_101194, Value(((-num(get(c2_101194, NM(51), SITE(168800)))) / 2.0)), Value(({ double t257320 = (-num(get(c2_101194, NM(344), SITE(168801)))); (t257320 + (0.06 * num(k_101198))); }))}; invoke(t257318, NM(164), SITE(168802), t257319, uint32_t(3)); }); });
}
// live 163057
Value w19391(const Call& c) { Globals& G = *now_; (void)c;     Value p_101301 = c[0]; Value t_101302 = c[1]; 
bool kick_101303 = less(t_101302, Value(6.0), 0); double u_101304 = num(({ const Value t257600 = global(NM(39), SITE(168890)); ({ Arr* t257601 = array(2); t257601->push(Value(0.0)); spread(t257601, ({ const Value t257602 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t257603[] = {Value(function(w19392, "", 1, {t_101302}, 2))}; invoke(t257602, NM(41), SITE(168891), t257603, uint32_t(1)); }); })); const Value t257601r = invoke(t257600, NM(260), SITE(168892), t257601->a, uint32_t(t257601->n)); keep(t257601); t257601r; }); }));
(void)({ const Value t257604 = p_101301; ({ const Value t257605[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t257604, NM(289), SITE(168893), t257605, uint32_t(3)); }); });
(void)({ const Value t257606 = p_101301; ({ const Value t257607[] = {Value(3.5), Value(0.0), Value(function(w19393, "", 1, {}, 2))}; invoke(t257606, NM(410), SITE(168894), t257607, uint32_t(3)); }); });
(void)({ const Value t257608 = p_101301; ({ const Value t257609[] = {Value(0.0), Value(((-0.02) * u_101304)), Value(function(w19394, "", 1, {}, 2))}; invoke(t257608, NM(410), SITE(168895), t257609, uint32_t(3)); }); });
if ((less(t_101302, Value(4.7), 1) && less(t_101302, Value(6.4), 0))) {
(void)({ const Value t257610[] = {p_101301, t_101302, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t257611[] = {t_101302, Value(5.6), Value(6.4)}; call(G.st3_5129, undefined, t257611, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_5189, undefined, t257610, uint32_t(11)); });
}
(void)({ const Value t257612 = p_101301; ({ const Value t257613[] = {Value(1.5), Value(0.0), Value(function(w19395, "", 1, {}, 2))}; invoke(t257612, NM(410), SITE(168896), t257613, uint32_t(3)); }); });
(void)({ const Value t257614 = p_101301; ({ const Value t257615[] = {Value(0.62), Value(0.0), Value(function(w19396, "", 1, {}, 2))}; invoke(t257614, NM(410), SITE(168897), t257615, uint32_t(3)); }); });
if (kick_101303) {
(void)({ const Value t257616[] = {p_101301, Value(2.72), TX(2863), made(SHAPE(2664), {t_101302, made(SHAPE(2665), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_101304))), Value((0.92 - (0.12 * u_101304))), Value((0.03 * (1.0 - u_101304))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_101304)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_101304)))})})}; call(G.man2_5182, undefined, t257616, uint32_t(4)); });
} else {
(void)({ const Value t257617[] = {p_101301, Value(2.2), TX(2863), made(SHAPE(2664), {t_101302, made(SHAPE(1328), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_5182, undefined, t257617, uint32_t(4)); });
}
if (!kick_101303) {
(void)({ const Value t257618 = p_101301; ({ const Value t257619[] = {Value(2.0), Value(0.0), Value(function(w19397, "", 1, {}, 2))}; invoke(t257618, NM(410), SITE(168898), t257619, uint32_t(3)); }); });
}
return undefined;
}
// live 163191
Value w19413(const Call& c) { Globals& G = *now_; (void)c;     Value p_101361 = c[0]; Value t_101362 = c[1]; 
(void)({ const Value t257802 = p_101361; ({ const Value t257803[] = {Value(3.35), Value(0.0), Value(function(w19414, "", 1, {}, 2))}; invoke(t257802, NM(410), SITE(168956), t257803, uint32_t(3)); }); });
(void)({ const Value t257804[] = {p_101361, Value(2.25), TX(17115), ({ Obj* t257805 = object(2); t257805->put(NM(104), t_101362); copyInto(t257805, (less(t_101362, Value(3.4), 0) ? made(SHAPE(547), {TX(753)}) : (less(t_101362, Value(5.8), 0) ? made(SHAPE(2631), {TX(460), made(SHAPE(1321), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t257806[] = {Value((num(t_101362) * 3.0))}; call(G.sin9_5177, undefined, t257806, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(547), {TX(783)})))); Value{t257805}; })}; call(G.man2_5182, undefined, t257804, uint32_t(4)); });
(void)({ const Value t257807[] = {p_101361, Value(7.0), Value((-0.02)), Value(function(w19416, "", 2, {t_101362}, 2))}; call(G.px2_5055, undefined, t257807, uint32_t(4)); });
return undefined;
}
// live 163363
Value w19443(const Call& c) { Globals& G = *now_; (void)c;     Value p_101433 = c[0]; Value t_101434 = c[1]; 
Value u_101435 = ({ const Value t258037[] = {t_101434, Value(3.0), Value(3.7)}; call(G.st3_5129, undefined, t258037, uint32_t(3)); });
if (less(t_101434, Value(2.2), 0)) {
(void)({ const Value t258038[] = {p_101433, t_101434, TX(2675), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_5183, undefined, t258038, uint32_t(4)); });
} else {
(void)({ const Value t258039[] = {p_101433, Value(2.0), TX(2675), made(SHAPE(2664), {t_101434, made(SHAPE(1346), {listed({({ const Value t258040[] = {Value(0.08), Value(0.46), u_101435}; call(G.mix38_5174, undefined, t258040, uint32_t(3)); }), ({ const Value t258041[] = {Value((-0.46)), Value((-0.16)), u_101435}; call(G.mix38_5174, undefined, t258041, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_101435)))), Value(0.03)})})}; call(G.man2_5182, undefined, t258039, uint32_t(4)); });
}
(void)({ const Value t258042[] = {p_101433, Value(3.35), TX(2781), made(SHAPE(2648), {add(t_101434, Value(1.0)), Value((-1.0)), TX(932)})}; call(G.man2_5182, undefined, t258042, uint32_t(4)); });
if (less(u_101435, Value(0.2), 1)) {
(void)({ const Value t258043 = p_101433; ({ const Value t258044[] = {add(Value((2.0 + 0.03)), ({ const Value t258045[] = {Value(0.08), Value(0.46), u_101435}; call(G.mix38_5174, undefined, t258045, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t258046[] = {Value((-0.46)), Value((-0.16)), u_101435}; call(G.mix38_5174, undefined, t258046, uint32_t(3)); }))) - 0.03)), Value(function(w19444, "", 1, {t_101434}, 2))}; invoke(t258043, NM(410), SITE(169041), t258044, uint32_t(3)); }); });
}
return undefined;
}
// function 164493
Value w19608(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101947 = c.fn->held_()[0];  Value p2_101948 = c[0]; 
return ({ const Value t259350[] = {p2_101948, made(SHAPE(568), {(less(a2_101947, Value(1.5), 0) ? TX(3712) : TX(16981))})}; call(G.mug_1372, undefined, t259350, uint32_t(2)); });
}
// railbroke 164595
Value w19628(const Call& c) { (void)c;      
return f5793(0.0);
}
// back 164719
Value w19650(const Call& c) { Globals& G = *now_; (void)c;     Value p_102042 = c[0]; Value w_102043 = c[1]; Value h4_102044 = c[2]; 
(void)({ const Value t259643[] = {p_102042, w_102043, h4_102044, made(SHAPE(2707), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5259, undefined, t259643, uint32_t(4)); });
(void)({ const Value t259644[] = {p_102042, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5239, undefined, t259644, uint32_t(4)); });
(void)({ const Value t259645[] = {p_102042, Value(7.3), Value(0.1)}; call(G.eye3_5238, undefined, t259645, uint32_t(3)); });
{ double i_102045 = 0.0;
for (; (i_102045 < 15.0); (i_102045 = (i_102045 + 1.0))) {
{
double a2_102046 = (0.3 + (i_102045 * 0.56)); Value k_102047 = ({ Value t259647 = listed({TX(3201), TX(4285), TX(4280), TX(4279), TX(712), TX(4195)}); element(t259647, Jmod((i_102045 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS4_4937, k_102047))) {
(void)({ const Value t259648[] = {p_102042, Value(a2_102046), k_102047, made(SHAPE(2714), {Value(0.0), Value(((a2_102046 < 4.0) ? 1.0 : (-1.0))), ({ Value t259649 = listed({TX(51), TX(932), TX(50)}); element(t259649, Jmod(i_102045, 3.0)); }), Value(i_102045), Value(0.8)}), Value(0.34)}; call(G.man2_5182, undefined, t259648, uint32_t(5)); });
}
}
} }
(void)({ const Value t259650 = p_102042; ({ const Value t259651[] = {Value((-0.1)), Value(0.3), add(w_102043, Value(0.2)), Value(0.08), TX(17432), Value(0.0)}; invoke(t259650, NM(108), SITE(169843), t259651, uint32_t(6)); }); });
return undefined;
}
// back 164755
Value w19657(const Call& c) { Globals& G = *now_; (void)c;     Value p_102054 = c[0]; Value w_102055 = c[1]; Value h4_102056 = c[2]; 
(void)({ const Value t259683[] = {p_102054, w_102055, h4_102056, made(SHAPE(2699), {listed({TX(17358), TX(17436)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5259, undefined, t259683, uint32_t(4)); });
(void)({ const Value t259684[] = {p_102054, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5239, undefined, t259684, uint32_t(4)); });
(void)({ const Value t259685[] = {p_102054, Value(3.98), Value(0.42)}; call(G.eye3_5238, undefined, t259685, uint32_t(3)); });
return undefined;
}
// bolt 165018
Value w19688(const Call& c) { Globals& G = *now_; (void)c;     Value p_102155 = c[0]; Value a2_102156 = c[1]; Value b_102157 = c[2]; Value r_102158 = c[3]; Value t259972 = c[4]; if (t259972.undef()) t259972 = TX(1644); Value c2_102159 = t259972; 
(void)({ const Value t259973 = p_102155; ({ const Value t259974[] = {a2_102156, b_102157, Value((num(r_102158) * 1.5)), TX(17470), G.INK22_5224, Value(0.0016)}; invoke(t259973, NM(94), SITE(169999), t259974, uint32_t(6)); }); });
(void)({ const Value t259975 = p_102155; ({ const Value t259976[] = {({ const Value t259977 = global(NM(136), SITE(170000)); ({ const Value t259978[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w19689, "", 2, {a2_102156, r_102158, b_102157}, 2))}; invoke(t259977, NM(80), SITE(170001), t259978, uint32_t(2)); }); }), c2_102159, G.INK22_5224, Value(0.002)}; invoke(t259975, NM(584), SITE(170002), t259976, uint32_t(4)); }); });
(void)({ const Value t259979 = p_102155; ({ const Value t259980[] = {({ const Value t259981 = global(NM(136), SITE(170003)); ({ const Value t259982[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w19690, "", 2, {a2_102156, r_102158, b_102157}, 2))}; invoke(t259981, NM(80), SITE(170004), t259982, uint32_t(2)); }); }), TX(1632), Value(0.0)}; invoke(t259979, NM(584), SITE(170005), t259980, uint32_t(3)); }); });
return undefined;
}
// function 165096
Value w19714(const Call& c) { Globals& G = *now_; (void)c;     Value p_102232 = c[0]; Value w_102233 = c[1]; Value h4_102234 = c[2]; 
(void)({ const Value t260108[] = {p_102232, w_102233, h4_102234, made(SHAPE(2736), {Value(0.5), Value(0.17), listed({TX(17497), TX(17498)}), listed({TX(17499), TX(17500)}), TX(17501), TX(17502), TX(17503)})}; call(G.FAR12_5274, undefined, t260108, uint32_t(4)); });
{ double i_102235 = 0.0;
for (; (i_102235 < 5.0); (i_102235 = (i_102235 + 1.0))) {
(void)({ const Value t260110 = p_102232; ({ const Value t260111[] = {Value((0.1 + (0.17 * i_102235))), Value(((num(h4_102234) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(17504), Value(0.0)}; invoke(t260110, NM(108), SITE(170062), t260111, uint32_t(6)); }); });
} }
return undefined;
}
// bracket 165292
Value w19752(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102358 = c[0]; 
return ({ const Value t260474[] = {Value(0.74), Value(0.0), Value(function(w19753, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1896), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(3793), Value((-16.0)), Value(0.5)})}), Value(function(w19754, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260474, uint32_t(4)); });
}
// function 165439
Value w19788(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102472 = c[0]; 
(void)({ const Value t260717 = p3_102472; ({ const Value t260718[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16513), G.INK22_5224, Value(0.003)}; invoke(t260717, NM(584), SITE(170344), t260718, uint32_t(4)); }); });
(void)({ const Value t260719 = p3_102472; ({ const Value t260720[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1644), Value(0.012)}; invoke(t260719, NM(223), SITE(170345), t260720, uint32_t(3)); }); });
return undefined;
}
// live 165514
Value w19804(const Call& c) { Globals& G = *now_; (void)c;     Value p_102520 = c[0]; Value t_102521 = c[1]; Value q3_102522 = c[2]; 
bool laugh_102523 = (equal(get(q3_102522, NM(901), SITE(170395)), TX(2860)) && less(({ const Value t260825[] = {q3_102522, t_102521}; call(G.now3_5272, undefined, t260825, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t260830 = (num(({ const Value t260826[] = {q3_102522, Value(1.25)}; call(G.pit2_5270, undefined, t260826, uint32_t(2)); })) - 0.06); f5780(p_102520, TX(2876), 0.62, Value(t260830), 1.25, made(SHAPE(2752), {t_102521, TX(910), listed({Value(0.16), Value((-0.46))}), TX(4529), Value(function(w19805, "what", 1, {}, 2)), ({ const Value t260827 = q3_102522; ({ const Value t260828[] = {TX(2876), t_102521}; invoke(t260827, NM(2233), SITE(170396), t260828, uint32_t(2)); }); }), (truthy(({ const Value t260829 = get(q3_102522, NM(901), SITE(170397)); !truthy(t260829) ? t260829 : Value(!laugh_102523); })) ? TX(2623) : TX(26)), (laugh_102523 ? TX(4503) : TX(4502)), Value(1.0)})); });
(void)({ const Value t260831[] = {p_102520, t_102521, Value(1.0), Value((num(get(q3_102522, NM(186), SITE(170398))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5221, undefined, t260831, uint32_t(6)); });
return undefined;
}
// function 166198
Value w19924(const Call& c) { Globals& G = *now_; (void)c;     Value __102842 = c[0]; Value n3_102843 = c[1]; 
return glue({({ const Value t261765[] = {Value(({ Value t261767 = ({ const Value t261766[] = {n3_102843}; call(G.num4_5294, undefined, t261766, uint32_t(1)); }); (num(t261767) * num(element(get(get(G.U_107, NM(529), SITE(171147)), NM(391), SITE(171148)), 0.0))); }))}; call(G.near12_5293, undefined, t261765, uint32_t(1)); }), TX(17728)});
}
// function 166414
Value w19961(const Call& c) { (void)c;     Value d_102892 = c[0]; 
return get(d_102892, NM(104), SITE(171417));
}
// look7 166651
Value f19992(Value c2_102959) { Globals& G = *now_; 
return made(SHAPE(1022), {get(c2_102959, NM(92), SITE(171875)), ({ const Value t262404[] = {c2_102959}; call(G.coatOf_4481, undefined, t262404, uint32_t(1)); })});
}
// burnHow 167090
Value w20130(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t263311 = get(get(G.S36_5332, NM(912), SITE(172782)), NM(909), SITE(172783)); truthy(t263311) ? t263311 : Value(!truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_5332, NM(92), SITE(172781)), Value(22.0)) ? TX(17981) : (truthy(({ const Value t263308 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t263309[] = {({ const Value t263310[] = {get(G.S36_5332, NM(92), SITE(172779))}; call(G.bodyOf_161, undefined, t263310, uint32_t(1)); })}; invoke(t263308, NM(249), SITE(172780), t263309, uint32_t(1)); }); })) ? TX(17982) : TX(17983))));
}
// welcome 167158
Value w20142(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5332, NM(296), SITE(172842)), TX(15)) && !less(get(get(G.host3_5313, NM(921), SITE(172843)), NM(1731), SITE(172844)), Value(1.0), 3))) {
(void)({ const Value t263357 = G.pa_5314; ({ const Value t263358[] = {Value(1.0), Value(0.8), TX(17987), Value(0.35), TX(3), add(TX(2496), ({ const Value t263359[] = {get(G.S36_5332, NM(92), SITE(172845))}; call(G.engineOf_162, undefined, t263359, uint32_t(1)); }))}; invoke(t263357, NM(949), SITE(172846), t263358, uint32_t(6)); }); });
}
return undefined;
}
// function 168285
Value w20319(const Call& c) { Globals& G = *now_; (void)c;     Value p_103444 = c[0]; Value i_103445 = c[1]; 
return ({ const Value t264408[] = {p_103444, i_103445, TX(32)}; call(G.padPart_5485, undefined, t264408, uint32_t(3)); });
}
// again2 168922
Value w20446(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t265032 = get(G.body2_5306, NM(43), SITE(174334)); ({ const Value t265033[] = {TX(4777)}; invoke(t265032, NM(2300), SITE(174335), t265033, uint32_t(1)); }); }))) {
(void)({ const Value t265035 = ({ const Value t265034[] = {TX(4758)}; call(G.__5305, undefined, t265034, uint32_t(1)); }); invoke(t265035, NM(3904), SITE(174336), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5332, NM(1001), SITE(174337)), TX(15))) {
(void)f5839();
}
}
return undefined;
}
// function 169707
Value w20516(const Call& c) { (void)c;     Value e_103628 = c[0]; 
return ({ const Value t265259 = e_103628; invoke(t265259, NM(2311), SITE(174571), nullptr, uint32_t(0)); });
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w119, "germanykit.js:33 smoke"},
{(const void*)w127, "germanykit.js:64 function"},
{(const void*)w128, "germanykit.js:64 function"},
{(const void*)f174, "germanyview.js:120 y"},
{(const void*)f200, "alpsview.js:14 Y"},
{(const void*)w408, "road.js:211 function"},
{(const void*)f430, "roadfine.js:66 lower2"},
{(const void*)w543, "figure.js:198 rake"},
{(const void*)w583, "figure.js:201 trumpet"},
{(const void*)w745, "stationroom.js:92 function"},
{(const void*)w886, "stationlocal.js:69 function"},
{(const void*)w915, "stationlocal.js:89 when"},
{(const void*)w945, "stationlocal.js:109 function"},
{(const void*)g995, "stationlocal.js:132 function"}, {(const void*)w995, "stationlocal.js:132 function"},
{(const void*)w1037, "stationlocal.js:161 function"},
{(const void*)g1242, "stationrest.js:62 function"}, {(const void*)w1242, "stationrest.js:62 function"},
{(const void*)g1277, "stationmoonrest.js:9 lob"}, {(const void*)w1277, "stationmoonrest.js:9 lob"},
{(const void*)g1278, "stationmoonrest.js:11 leap"}, {(const void*)w1278, "stationmoonrest.js:11 leap"},
{(const void*)g1349, "stationmoon.js:15 function"}, {(const void*)w1349, "stationmoon.js:15 function"},
{(const void*)w1367, "stationmoon.js:20 function"},
{(const void*)g1392, "stationmoon.js:31 function"}, {(const void*)w1392, "stationmoon.js:31 function"},
{(const void*)w1479, "carlines.js:81 function"},
{(const void*)w1528, "carart.js:1189 go4"},
{(const void*)w1646, "carart.js:1463 function"},
{(const void*)w1732, "shopwrecks.js:42 function"},
{(const void*)w1756, "roadcut.js:30 function"},
{(const void*)f1869, "roadpaint.js:90 curb"},
{(const void*)f1916, "lightview.js:32 tailGlow"},
{(const void*)f1968, "roadview.js:360 end"},
{(const void*)f2051, "roadview.js:509 herd"}, {(const void*)w2051, "roadview.js:509 herd"},
{(const void*)w2067, "roadview.js:574 function"},
{(const void*)f2237, "roadview.js:539 edge5"}, {(const void*)w2237, "roadview.js:539 edge5"},
{(const void*)w2270, "roadview.js:752 function"},
{(const void*)f2300, "alpsland.js:41 h4"},
{(const void*)w2562, "africaview.js:100 hut5"},
{(const void*)w2630, "asiaview.js:83 function"},
{(const void*)w2649, "asiaview.js:116 function"},
{(const void*)f2737, "asiaplaces.js:103 town2"},
{(const void*)f2802, "africaplaces.js:192 herder"},
{(const void*)w3016, "mooncity.js:107 function"},
{(const void*)w3123, "mooncity.js:212 function"},
{(const void*)w3150, "mooncity.js:248 function"},
{(const void*)f3217, "moonlockview.js:121 lockPanels"},
{(const void*)f3266, "dreamview.js:87 Hs"},
{(const void*)f3298, "japankit.js:128 at14"},
{(const void*)w3348, "japantokyo.js:58 function"},
{(const void*)w3462, "japantowns.js:16 function"},
{(const void*)w3495, "japansights.js:43 function"},
{(const void*)f3600, "coarse.js:33 crowns"},
{(const void*)f3621, "coarse.js:75 pick7"},
{(const void*)w3662, "portal.js:54 function"},
{(const void*)w3905, "form3.js:117 function"},
{(const void*)w3951, "houses.js:23 at"},
{(const void*)w3956, "houses.js:28 sheet"},
{(const void*)f3981, "lineup.js:20 at14"},
{(const void*)f4112, "tokyo.js:17 B12"}, {(const void*)w4112, "tokyo.js:17 B12"},
{(const void*)w4194, "skin.js:22 function"},
{(const void*)f4215, "solid.js:7 sideOf"},
{(const void*)w4221, "solid.js:9 draw"},
{(const void*)f4224, "solid.js:10 dim11"},
{(const void*)f4237, "solid.js:19 a2"},
{(const void*)w4267, "solid.js:46 function"},
{(const void*)w4286, "solid.js:60 function"},
{(const void*)w4325, "solid.js:74 wide"},
{(const void*)f4411, "traffic.js:110 folk2"},
{(const void*)w4478, "rows.js:11 function"},
{(const void*)f4524, "scene.js:194 bone"}, {(const void*)w4524, "scene.js:194 bone"},
{(const void*)f4526, "scene.js:202 arm2"},
{(const void*)w4547, "crash.js:137 function"},
{(const void*)w4572, "garage.js:12 function"},
{(const void*)f4671, "builder.js:14 heard"},
{(const void*)f4682, "builder.js:18 cost"},
{(const void*)w4718, "builder.js:59 function"},
{(const void*)w4777, "story.js:587 level"},
{(const void*)f4794, "career.js:187 q2"},
{(const void*)f4878, "career.js:625 skyFor"},
{(const void*)w4896, "career.js:681 function"},
{(const void*)w4917, "career.js:710 function"},
{(const void*)f5017, "shopcal.js:10 sky2"},
{(const void*)w5024, "shopcal.js:15 function"},
{(const void*)w5047, "shoprudy.js:31 function"},
{(const void*)f5240, "shopdrive.js:33 at14"},
{(const void*)w5392, "shopshed.js:145 function"},
{(const void*)w5537, "shoppaint.js:31 at"},
{(const void*)w5552, "shoppaint.js:58 function"},
{(const void*)w5641, "shopacts.js:147 at"},
{(const void*)f5643, "shopacts.js:156 swapBelow"},
{(const void*)f5730, "shopbig.js:23 dx"},
{(const void*)f5840, "main.js:201 pedal"},
{(const void*)w5916, "report.js:17 function"},
{(const void*)w6061, "draw.js:101 function"},
{(const void*)w6096, "draw.js:164 function"},
{(const void*)w6203, "dials2.js:152 live"},
{(const void*)w6271, "dials2.js:326 back"},
{(const void*)w6276, "dials2.js:337 max"},
{(const void*)w6369, "dials.js:94 zone"},
{(const void*)w6532, "dials.js:395 back"},
{(const void*)w6621, "germanykit.js:44 kids"},
{(const void*)w6633, "form.js:39 bezierCurveTo"},
{(const void*)w6703, "germanyview.js:75 westerlight"},
{(const void*)w6712, "germanyview.js:86 function"},
{(const void*)f6723, "germanyview.js:91 lo"},
{(const void*)w6736, "germanyview.js:131 dykesheep"},
{(const void*)w6740, "germanchurches.js:7 clock"},
{(const void*)w6804, "germanydom.js:63 dom"},
{(const void*)f6862, "alpsview.js:72 P14"},
{(const void*)f6870, "alpsview.js:78 top2"},
{(const void*)w6967, "germanysights.js:77 function"},
{(const void*)w7122, "germanyregions.js:58 species"},
{(const void*)w7126, "germanylittles.js:4 one2"},
{(const void*)w7142, "germanylittles.js:30 fishvan"},
{(const void*)w7197, "europe.js:14 heather"},
{(const void*)w7207, "europe.js:24 function"},
{(const void*)w7229, "edgelight.js:3 hole"},
{(const void*)w7237, "roadfine.js:56 limb"},
{(const void*)w7279, "roadhorn.js:26 yard"},
{(const void*)w7318, "roadfast.js:31 function"},
{(const void*)w7358, "roadclose.js:14 slip"},
{(const void*)w7450, "roadhand.js:40 strip"},
{(const void*)w7476, "roadhand.js:125 meets"},
{(const void*)w7552, "figure.js:34 bend"},
{(const void*)w7643, "figure.js:127 gunup"},
{(const void*)w7655, "figure.js:139 sunbathe"},
{(const void*)w7792, "moonsuit.js:20 outfit"},
{(const void*)w8099, "stationlife.js:75 who"},
{(const void*)w8101, "stationlife.js:83 cop"},
{(const void*)w8135, "stationlife.js:111 function"},
{(const void*)w8169, "stationlife.js:163 direct"},
{(const void*)w8224, "stationlife.js:217 function"},
{(const void*)f8234, "stationlife.js:239 X"}, {(const void*)w8234, "stationlife.js:239 X"},
{(const void*)w8237, "stationlife.js:240 poly"},
{(const void*)w8260, "stationlife.js:255 bench"},
{(const void*)w8355, "roadherd.js:52 function"},
{(const void*)w8423, "carpipes.js:18 function"},
{(const void*)w8450, "carart.js:1318 archOf"},
{(const void*)w8483, "shopwrecks.js:1 spud"},
{(const void*)w8548, "roadage.js:42 lost"},
{(const void*)w8657, "cloudpaint.js:27 join"},
{(const void*)w8693, "cloudpaint.js:167 as"},
{(const void*)w8707, "leaf.js:5 now2"},
{(const void*)w8894, "weatherview.js:83 function"},
{(const void*)w9012, "shopthings.js:127 function"},
{(const void*)w9018, "shopthings.js:132 plant"},
{(const void*)w9084, "shopwrecks.js:116 mesh"},
{(const void*)w9210, "roadview.js:104 function"},
{(const void*)w9216, "roadview.js:113 spiky"},
{(const void*)w9235, "roadview.js:131 landOf"},
{(const void*)w9256, "alpssights.js:19 kit2"},
{(const void*)w9290, "alpssights.js:71 penstock"},
{(const void*)w9340, "alpsvillage.js:30 X"},
{(const void*)w9344, "alpsvillage.js:32 function"},
{(const void*)w9403, "alpsland.js:59 sign2"},
{(const void*)w9414, "alpsregions.js:5 day2"},
{(const void*)w9486, "alpslittles.js:72 flock"},
{(const void*)w9487, "alpslittles.js:75 icerink"},
{(const void*)w9769, "nevadaregions.js:7 regions5"},
{(const void*)w9785, "nevadaregions.js:55 species"},
{(const void*)w9865, "nevadasights.js:62 fountains"},
{(const void*)w9954, "nevadasights.js:163 function"},
{(const void*)w10019, "nevadalittles.js:84 mapreaders"},
{(const void*)f10128, "nevadacity.js:31 sh3"},
{(const void*)w10154, "nevadacity.js:89 function"},
{(const void*)w10155, "nevadacity.js:93 watchtower"},
{(const void*)w10287, "africalittles.js:33 each"},
{(const void*)w10290, "africalittles.js:36 warthogs"},
{(const void*)w10359, "africalittles.js:84 barber"},
{(const void*)w10398, "africaview.js:29 function"},
{(const void*)w10627, "asiaview.js:183 cone4"},
{(const void*)w10774, "asiaplaces.js:164 function"},
{(const void*)w10927, "africaplaces.js:168 dhowyard"},
{(const void*)w10947, "africaplaces.js:194 strawhat"},
{(const void*)w11082, "asiabazaar.js:35 bikes"},
{(const void*)w11141, "asia.js:41 species"},
{(const void*)w11152, "asia.js:81 species"},
{(const void*)w11172, "floridaview.js:13 function"},
{(const void*)w11244, "floridaview.js:176 shrimpers"},
{(const void*)w11359, "floridaview.js:356 B5"},
{(const void*)w11391, "floridaplaces.js:141 cabin"},
{(const void*)w11417, "floridaplaces.js:167 wallart"},
{(const void*)w11469, "floridaplaces.js:218 function"},
{(const void*)w11528, "floridaplaces.js:280 function"},
{(const void*)w11649, "moonlock.js:24 ends3"},
{(const void*)w11680, "moonplace.js:44 domesNear"},
{(const void*)w11835, "mooncity.js:7 lampDay"},
{(const void*)w11845, "mooncity.js:15 roof"},
{(const void*)w11903, "mooncity.js:244 function"},
{(const void*)w12125, "japankit.js:15 himawari"},
{(const void*)w12152, "japankit.js:51 function"},
{(const void*)w12233, "japantokyo.js:153 neon"},
{(const void*)w12239, "japantokyo.js:154 function"},
{(const void*)w12278, "japansights.js:26 face2"},
{(const void*)w12528, "japan.js:4 day16"},
{(const void*)w12539, "japan.js:8 ribs2"},
{(const void*)w12645, "rails.js:13 line"},
{(const void*)w12647, "rails.js:15 function"},
{(const void*)f12685, "rails.js:76 box10"},
{(const void*)w12691, "portal.js:6 dim3"},
{(const void*)w13094, "moon.js:143 o"},
{(const void*)w13117, "moon.js:146 function"},
{(const void*)w13181, "moon.js:202 function"},
{(const void*)w13220, "form3.js:11 leafy_"},
{(const void*)w13227, "form3.js:82 ccw"},
{(const void*)w13290, "loose.js:5 bi"},
{(const void*)w13318, "cast.js:35 function"},
{(const void*)w13337, "skyline.js:5 asia"},
{(const void*)w13386, "scene.js:62 both"},
{(const void*)f13436, "scene.js:94 W8"},
{(const void*)w13546, "scene.js:205 function"},
{(const void*)w13564, "scene.js:217 function"},
{(const void*)f13642, "sky.js:73 r"},
{(const void*)w13703, "traffic.js:16 inside9"},
{(const void*)w13755, "traffic.js:148 pane4"},
{(const void*)w13872, "traffic.js:357 back"},
{(const void*)w13958, "traffic.js:504 function"},
{(const void*)w13986, "traffic.js:557 front"},
{(const void*)w14101, "eight.js:158 draw"},
{(const void*)w14186, "young.js:32 function"},
{(const void*)w14202, "young.js:164 front"},
{(const void*)w14449, "cars3.js:260 dash"},
{(const void*)w14482, "cars2.js:123 dash"},
{(const void*)w14637, "out.js:22 function"},
{(const void*)w14788, "moonview.js:71 gates"},
{(const void*)w14839, "others.js:33 function"},
{(const void*)w14874, "hall.js:3 put4"},
{(const void*)w14900, "view.js:18 spot"},
{(const void*)w14956, "view.js:117 under_"},
{(const void*)w14962, "view.js:128 function"},
{(const void*)w14971, "clocks.js:6 mix10"},
{(const void*)f15009, "clocks.js:97 X"},
{(const void*)w15013, "clocks.js:116 on"},
{(const void*)w15063, "clocks.js:268 at14"},
{(const void*)w15075, "clocks.js:305 live"},
{(const void*)w15335, "scene.js:156 rgb6"},
{(const void*)w15361, "scene.js:261 flatDrop"},
{(const void*)w15533, "ride.js:30 level"},
{(const void*)w15552, "strip.js:4 clamp21"},
{(const void*)w15570, "strip.js:33 mood"},
{(const void*)w15575, "strip.js:39 map"},
{(const void*)w15614, "profile.js:8 set"},
{(const void*)w15665, "garage.js:62 function"},
{(const void*)w15755, "crowd.js:230 function"},
{(const void*)w15778, "crowd.js:260 function"},
{(const void*)w15799, "crowd.js:290 function"},
{(const void*)w15808, "surroundlife.js:7 week"},
{(const void*)w15830, "surroundlife.js:30 function"},
{(const void*)w15905, "surroundlife.js:109 function"},
{(const void*)w15938, "surroundlife.js:144 function"},
{(const void*)w15966, "surroundlife.js:173 function"},
{(const void*)w16041, "surround.js:42 function"},
{(const void*)w16128, "surround.js:133 function"},
{(const void*)w16145, "surround.js:151 function"},
{(const void*)w16186, "surround.js:186 sun_"},
{(const void*)w16233, "surround.js:252 function"},
{(const void*)w16281, "station.js:72 noise"},
{(const void*)f16360, "station.js:218 puff3"},
{(const void*)w16570, "venue.js:41 dirt"},
{(const void*)f16596, "venue.js:74 white2"},
{(const void*)w16612, "venue.js:101 function"},
{(const void*)f16624, "venue.js:114 hz"}, {(const void*)w16624, "venue.js:114 hz"},
{(const void*)w16642, "venue.js:143 roam"},
{(const void*)w16684, "roaddock.js:22 function"},
{(const void*)w16697, "roadaid.js:13 air"},
{(const void*)w16758, "tour.js:104 guide"},
{(const void*)w16780, "tour.js:177 lay2"},
{(const void*)w16847, "pad.js:49 function"},
{(const void*)w16899, "story.js:73 tease"},
{(const void*)w16934, "story.js:134 log"},
{(const void*)w17403, "career.js:539 spanner"},
{(const void*)w17460, "career.js:605 on"},
{(const void*)w17510, "career.js:843 winterCar"},
{(const void*)w17530, "career.js:902 week"},
{(const void*)w17624, "career.js:966 engine"},
{(const void*)w17644, "career.js:979 people"},
{(const void*)f17725, "careerrun.js:99 off3"},
{(const void*)w17794, "shopmarta.js:1 plan"},
{(const void*)w17924, "shopollie.js:33 function"},
{(const void*)w17964, "shopollie.js:103 function"},
{(const void*)w18010, "shopollie.js:150 function"},
{(const void*)w18025, "shopollie.js:180 function"},
{(const void*)w18036, "shopollie.js:182 at"},
{(const void*)w18043, "shopollie.js:184 function"},
{(const void*)w18165, "shophome.js:28 function"},
{(const void*)w18193, "shophome.js:85 function"},
{(const void*)w18199, "shophome.js:89 function"},
{(const void*)w18340, "shopshed.js:82 function"},
{(const void*)w18341, "shopshed.js:83 function"},
{(const void*)w18352, "shopshed.js:98 hazy"},
{(const void*)w18431, "shopacts.js:127 stream5"},
{(const void*)w18441, "shopacts.js:169 function"},
{(const void*)w18603, "shopvoice.js:53 function"},
{(const void*)w18658, "shop.js:9 HOST"},
{(const void*)w18701, "shop.js:57 function"},
{(const void*)w18824, "shopdeal.js:39 function"},
{(const void*)w18869, "shopbig.js:5 puff2"},
{(const void*)w18919, "shopfilm.js:45 close"},
{(const void*)w18954, "firstplaces.js:55 hens"},
{(const void*)w19095, "firstevening.js:154 function"},
{(const void*)w19117, "firstevening.js:176 face4"},
{(const void*)w19168, "tin.js:57 arm"},
{(const void*)w19270, "weekcard.js:46 function"},
{(const void*)w19348, "weekcard.js:116 function"},
{(const void*)w19391, "weekcard.js:143 live"},
{(const void*)w19413, "weekcard.js:163 live"},
{(const void*)w19443, "weekcard.js:179 live"},
{(const void*)w19608, "storyart.js:107 function"},
{(const void*)w19628, "storyart.js:114 railbroke"},
{(const void*)w19650, "storyart.js:124 back"},
{(const void*)w19657, "storyart.js:127 back"},
{(const void*)w19688, "storyart.js:149 bolt"},
{(const void*)w19714, "storyart.js:163 function"},
{(const void*)w19752, "storyart.js:176 bracket"},
{(const void*)w19788, "storyart.js:188 function"},
{(const void*)w19804, "storyart.js:193 live"},
{(const void*)w19924, "careerview.js:12 function"},
{(const void*)w19961, "careerview.js:95 function"},
{(const void*)f19992, "careerview.js:139 look7"},
{(const void*)w20130, "main.js:78 burnHow"},
{(const void*)w20142, "main.js:89 welcome"},
{(const void*)w20319, "main.js:338 function"},
{(const void*)w20446, "main.js:445 again2"},
{(const void*)w20516, "main.js:599 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
