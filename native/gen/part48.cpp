#include "game.hpp"
// h4 7964
Value f66(double u_6923, double t0_6915, Value H6_6902, Value memo2_6908) { 
double q2_6924 = Jmin(1.2, (u_6923 / t0_6915));
return ((q2_6924 < 0.5) ? add(H6_6902, Value((((num(get(memo2_6908, NM(75), SITE(489))) - num(H6_6902)) * q2_6924) * 2.0))) : ({ Value t595 = get(memo2_6908, NM(75), SITE(490)); add(t595, Value((({ Value t594 = get(memo2_6908, NM(76), SITE(491)); (num(t594) - num(get(memo2_6908, NM(75), SITE(492)))); }) * ((q2_6924 * 2.0) - 1.0)))); }));
}
// function 9971
Value w164(const Call& c) { (void)c;     Value p_7853 = c[0]; 
return element(p_7853, 4.0);
}
// function 17286
Value w323(const Call& c) { (void)c;   Box* x_9015 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_9017 = c[0]; 
return Value(((((((equal(get(i_9017, NM(9), SITE(2950)), TX(44)) || equal(get(i_9017, NM(9), SITE(2951)), TX(45))) || equal(get(i_9017, NM(9), SITE(2952)), TX(17))) || equal(get(i_9017, NM(9), SITE(2953)), TX(18))) && ({ Value t4688 = x_9015->v; less(t4688, Value((num(get(i_9017, NM(0), SITE(2954))) - 260.0)), 1); })) && ({ Value t4691 = x_9015->v; less(t4691, add(({ Value t4690 = get(i_9017, NM(0), SITE(2955)); add(t4690, ({ const Value t4689 = get(i_9017, NM(11), SITE(2956)); truthy(t4689) ? t4689 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_9017, NM(9), SITE(2957)), TX(165)) || equal(get(i_9017, NM(9), SITE(2958)), TX(169))) && (std::fabs(({ Value t4692 = x_9015->v; (num(t4692) - num(get(i_9017, NM(0), SITE(2959)))); })) < 90.0))));
}
// function 16918
Value w350(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9106 = c[0]; 
return f325(c2_9106, TX(168), REG_8661);
}
// squeegee 22961
Value w544(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7441 = listed({listed({Value((num(x_10205) - 0.22)), Value((num(y_10206) - 0.16))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.05))})}); f516(t7441, 0.025, ({ const Value t7440[] = {TX(359)}; call(tint4_10197, undefined, t7440, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7443 = listed({listed({add(x_10205, Value(0.04)), add(y_10206, Value(0.13))}), listed({add(x_10205, Value(0.1)), Value((num(y_10206) - 0.06))})}); f516(t7443, 0.05, ({ const Value t7442[] = {TX(360)}; call(tint4_10197, undefined, t7442, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// hat 23078
Value w577(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4];   
return ({ const Value t7567[] = {listed({listed({Value((num(x_10205) - 0.1)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.1)), Value((num(y_10206) - 0.1))}), listed({Value((num(x_10205) - 0.04)), Value((num(y_10206) - 0.1))})}), ({ const Value t7568[] = {({ const Value t7569 = get(o_10203, NM(131), SITE(5052)); truthy(t7569) ? t7569 : TX(352); })}; call(tint4_10197, undefined, t7568, uint32_t(1)); })}; call(area5_10200, undefined, t7567, uint32_t(2)); });
}
// bird 26210
Value f698(Value c2_11156, Value x_11157, Value y_11158, Value r_11159, Value f3_11160, Value up6_11161, Value bank6_11162, Value kind3_11163, Value way2_11164, Value neck_11165) { if (missing(up6_11161)) up6_11161 = Value(1.0); if (missing(bank6_11162)) bank6_11162 = Value(0.0); if (missing(kind3_11163)) kind3_11163 = Value(0.0); if (missing(way2_11164)) way2_11164 = Value(0.0); if (missing(neck_11165)) neck_11165 = Value(0.42); 
if (truthy(({ const Value t11267 = way2_11164; !truthy(t11267) ? t11267 : Value(less(r_11159, Value(1.6), 1)); }))) {
{
double q2_11168 = std::fabs(num(way2_11164)); double g_11169 = Jsign(num(way2_11164)); double d_11170 = ((g_11169 * num(r_11159)) * (0.35 + (0.65 * q2_11168))); double a3_11171 = (({ double t11268 = ((std::sin(num(f3_11160)) * 0.8) * num(up6_11161)); (t11268 - (0.26 * (1.0 - num(up6_11161)))); }) * num(r_11159)); double t2_11172 = ((num(bank6_11162) * num(r_11159)) * 0.3); double open10_11173 = (num(r_11159) * (0.95 - (0.75 * q2_11168))); double root_11174 = (num(r_11159) * 0.17); double bow4_11175 = ((-num(r_11159)) * 0.16);
for (Walk t11269(listed({Value((-1.0)), Value(1.0)})); t11269.next();) { Value e_11179 = t11269.now();
{
double k2_11180 = (less(e_11179, Value(0.0), 1) ? 0.86 : 1.0); double tx_11181 = ({ double t11271 = ({ Value t11270 = add(x_11157, Value((num(e_11179) * open10_11173))); (num(t11270) - (((g_11169 * num(r_11159)) * 0.3) * q2_11168)); }); (t11271 + (less(e_11179, Value(0.0), 1) ? (((g_11169 * num(r_11159)) * 0.26) * q2_11168) : 0.0)); }); Value ty_11182 = ({ Value t11272 = add(y_11158, Value((a3_11171 * k2_11180))); add(t11272, Value((num(e_11179) * (-t2_11172)))); });
(void)({ const Value t11273 = c2_11156; ({ const Value t11274[] = {add(x_11157, Value(((g_11169 * root_11174) * 1.2))), y_11158}; invoke(t11273, NM(148), SITE(7236), t11274, uint32_t(2)); }); });
(void)({ const Value t11275 = c2_11156; ({ const Value t11276[] = {Value(({ double t11277 = (num(add(add(x_11157, Value((g_11169 * root_11174))), Value(tx_11181))) / 2.0); (t11277 + ((g_11169 * num(r_11159)) * 0.1)); })), Value(((num(add(y_11158, ty_11182)) / 2.0) + bow4_11175)), Value(tx_11181), ty_11182}; invoke(t11275, NM(329), SITE(7237), t11276, uint32_t(4)); }); });
if (less(r_11159, Value(3.0), 1)) {
(void)({ const Value t11278 = c2_11156; ({ const Value t11279[] = {Value(({ double t11280 = (((num(x_11157) - (g_11169 * root_11174)) + tx_11181) / 2.0); (t11280 - ((g_11169 * num(r_11159)) * 0.04)); })), Value(((num(add(y_11158, ty_11182)) / 2.0) + (bow4_11175 * 0.3))), Value((num(x_11157) - ((g_11169 * root_11174) * 1.3))), y_11158}; invoke(t11278, NM(329), SITE(7238), t11279, uint32_t(4)); }); });
}
}
}
double n3_11176 = (d_11170 * num(neck_11165)); double l_11177 = (d_11170 * 0.5); double k_11178 = (num(r_11159) * 0.1);
(void)({ const Value t11281 = c2_11156; ({ const Value t11282[] = {Value((num(x_11157) - l_11177)), add(y_11158, Value((num(r_11159) * 0.04)))}; invoke(t11281, NM(148), SITE(7239), t11282, uint32_t(2)); }); });
(void)({ const Value t11283 = c2_11156; ({ const Value t11284[] = {x_11157, Value((num(y_11158) - (k_11178 * 0.6))), add(x_11157, Value(n3_11176)), Value((num(y_11158) - (num(r_11159) * 0.05)))}; invoke(t11283, NM(329), SITE(7240), t11284, uint32_t(4)); }); });
if (less(r_11159, Value(3.0), 1)) {
(void)({ const Value t11285 = c2_11156; ({ const Value t11286[] = {add(x_11157, Value((d_11170 * 0.05))), add(y_11158, Value((k_11178 * 1.5))), Value((num(x_11157) - l_11177)), add(y_11158, Value((num(r_11159) * 0.04)))}; invoke(t11285, NM(329), SITE(7241), t11286, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11166 = ({ double t11288 = (((std::sin(num(f3_11160)) * num(r_11159)) * 0.6) * num(up6_11161)); (t11288 - ({ double t11287 = (num(r_11159) * (equal(kind3_11163, Value(2.0)) ? 0.16 : 0.22)); (t11287 * (1.0 - num(up6_11161))); })); }); double t_11167 = ((num(bank6_11162) * num(r_11159)) * 0.3);
(void)({ const Value t11289 = c2_11156; ({ const Value t11290[] = {Value((num(x_11157) - num(r_11159))), add(add(y_11158, Value(a2_11166)), Value(t_11167))}; invoke(t11289, NM(148), SITE(7242), t11290, uint32_t(2)); }); });
(void)({ const Value t11291 = c2_11156; ({ const Value t11292[] = {Value((num(x_11157) - (num(r_11159) * 0.45))), Value((({ double t11293 = (num(y_11158) - (num(r_11159) * 0.3)); (t11293 - (truthy(up6_11161) ? ((std::sin(num(f3_11160)) * num(r_11159)) * 0.12) : 0.0)); }) + (t_11167 * 0.4))), x_11157, y_11158}; invoke(t11291, NM(329), SITE(7243), t11292, uint32_t(4)); }); });
(void)({ const Value t11294 = c2_11156; ({ const Value t11295[] = {add(x_11157, Value((num(r_11159) * 0.45))), Value((({ double t11296 = (num(y_11158) - (num(r_11159) * 0.3)); (t11296 - (truthy(up6_11161) ? ((std::sin(num(f3_11160)) * num(r_11159)) * 0.12) : 0.0)); }) - (t_11167 * 0.4))), add(x_11157, r_11159), Value((num(add(y_11158, Value(a2_11166))) - t_11167))}; invoke(t11294, NM(329), SITE(7244), t11295, uint32_t(4)); }); });
if ((equal(kind3_11163, Value(2.0)) && less(r_11159, Value(4.0), 1))) {
{
(void)({ const Value t11297 = c2_11156; ({ const Value t11298[] = {x_11157, Value((num(y_11158) - (num(r_11159) * 0.05)))}; invoke(t11297, NM(148), SITE(7245), t11298, uint32_t(2)); }); });
(void)({ const Value t11299 = c2_11156; ({ const Value t11300[] = {add(x_11157, Value((num(r_11159) * 0.02))), add(y_11158, Value((num(r_11159) * 0.2)))}; invoke(t11299, NM(147), SITE(7246), t11300, uint32_t(2)); }); });
(void)({ const Value t11301 = c2_11156; ({ const Value t11302[] = {Value((num(x_11157) - num(r_11159))), add(add(y_11158, Value(a2_11166)), Value(t_11167))}; invoke(t11301, NM(148), SITE(7247), t11302, uint32_t(2)); }); });
(void)({ const Value t11303 = c2_11156; ({ const Value t11304[] = {Value((num(x_11157) - (num(r_11159) * 1.08))), Value(({ Value t11305 = add(add(y_11158, Value(a2_11166)), Value(t_11167)); (num(t11305) - (num(r_11159) * 0.1)); }))}; invoke(t11303, NM(147), SITE(7248), t11304, uint32_t(2)); }); });
(void)({ const Value t11306 = c2_11156; ({ const Value t11307[] = {add(x_11157, r_11159), Value((num(add(y_11158, Value(a2_11166))) - t_11167))}; invoke(t11306, NM(148), SITE(7249), t11307, uint32_t(2)); }); });
(void)({ const Value t11308 = c2_11156; ({ const Value t11309[] = {add(x_11157, Value((num(r_11159) * 1.08))), Value(({ double t11310 = (num(add(y_11158, Value(a2_11166))) - t_11167); (t11310 - (num(r_11159) * 0.1)); }))}; invoke(t11308, NM(147), SITE(7250), t11309, uint32_t(2)); }); });
}
}
return undefined;
}
Value w698(const Call& c) { (void)c;  return Value(f698(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// function 27416
Value w766(const Call& c) { (void)c;   const Value f3_11626 = c.fn->held_()[0]; const Value dz_11627 = c.fn->held_()[1]; const Value PX_11624 = c.fn->held_()[2]; const Value i_11618 = c.fn->held_()[3]; const Value PY_11625 = c.fn->held_()[4]; const Value K_11617 = c.fn->held_()[5]; const Value c2_11620 = c.fn->held_()[6]; const Value css11_11622 = c.fn->held_()[7]; const Value ink_11619 = c.fn->held_()[8]; const Value mixc14_11623 = c.fn->held_()[9]; const Value line8_11628 = c.fn->held_()[10]; const Value world_11621 = c.fn->held_()[11];  Value z_11631 = c[0]; 
double m3_11632 = (num(f3_11626) / num(add(z_11631, dz_11627)));
return made(SHAPE(91), {Value(m3_11632), z_11631, Value(function(w767, "X", 1, {PX_11624, i_11618, z_11631}, 2)), Value(function(w768, "Y", 1, {PY_11625, i_11618, z_11631, Value(m3_11632), world_11621}, 2)), Value(function(w769, "see", 2, {PX_11624, i_11618, z_11631, K_11617}, 2)), Value(function(w770, "rect", 5, {c2_11620, Value(m3_11632), css11_11622, ink_11619}, 0)), Value(function(w771, "poly", 2, {c2_11620, css11_11622, ink_11619}, 0)), Value(function(w773, "lines", 1, {c2_11620, css11_11622, mixc14_11623, line8_11628}, 0)), Value(function(w775, "disc", 4, {c2_11620, Value(m3_11632), css11_11622}, 0)), Value(function(w776, "text", 5, {K_11617, Value(m3_11632), c2_11620}, 0))});
}
// function 27507
Value w784(const Call& c) { (void)c;   const Value look7_11702 = c.fn->held_()[0]; const Value own8_11703 = c.fn->held_()[1]; const Value K_11687 = c.fn->held_()[2]; const Value i_11688 = c.fn->held_()[3]; const Value B12_11712 = c.fn->held_()[4]; const Value T4_11705 = c.fn->held_()[5];   
return ({ const Value t12485 = ({ const Value t12484 = get(look7_11702, NM(337), SITE(7993)); truthy(t12484) ? t12484 : get(own8_11703, NM(337), SITE(7994)); }); ({ const Value t12486[] = {K_11687, i_11688, B12_11712, T4_11705}; call(t12485, undefined, t12486, uint32_t(4)); }); });
}
// function 28182
Value w816(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value x_11867 = c.fn->held_()[2];  Value K2_11869 = c[0]; Value B12_11870 = c[1]; 
return (truthy(get(look7_11837, NM(873), SITE(8261))) ? ({ const Value t12853 = look7_11837; ({ const Value t12854[] = {K2_11869, B12_11870, look7_11837, P14_11838, x_11867, Value(0.0)}; invoke(t12853, NM(873), SITE(8260), t12854, uint32_t(6)); }); }) : f842(B12_11870, look7_11837, P14_11838, x_11867, 0.0));
}
// function 28655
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
// function 28739
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12071 = c[0]; 
Value v_12072 = (co_await Each{({ const Value t13617 = S37_12071; ({ const Value t13618[] = {made(SHAPE(182), {TX(922), TX(306), Value((num(({ const Value t13619 = get(get(S37_12071, NM(909), SITE(8629)), NM(839), SITE(8630)); !t13619.none() ? t13619 : Value(0.0); })) - 5.0))})}; invoke(t13617, NM(910), SITE(8631), t13618, uint32_t(1)); }); })});
if (!truthy(v_12072)) {
co_return undefined;
}
Value a2_12073 = ({ const Value t13620 = v_12072; ({ const Value t13621[] = {TX(662)}; invoke(t13620, NM(904), SITE(8632), t13621, uint32_t(1)); }); }); Value b_12074 = ({ const Value t13622 = v_12072; ({ const Value t13623[] = {TX(876), Value(0.8)}; invoke(t13622, NM(904), SITE(8633), t13623, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13624 = S37_12071; ({ const Value t13625[] = {({ const Value t13626 = a2_12073; ({ const Value t13627[] = {Value((num(get(v_12072, NM(513), SITE(8634))) - 0.7)), get(v_12072, NM(91), SITE(8635))}; invoke(t13626, NM(898), SITE(8636), t13627, uint32_t(2)); }); }), ({ const Value t13628 = b_12074; ({ const Value t13629[] = {add(get(v_12072, NM(336), SITE(8637)), Value(0.8)), get(v_12072, NM(91), SITE(8638))}; invoke(t13628, NM(898), SITE(8639), t13629, uint32_t(2)); }); })}; invoke(t13624, NM(240), SITE(8640), t13625, uint32_t(2)); }); })});
(void)({ const double t13630 = 1.0; set(a2_12073, NM(96), Value(t13630), SITE(8641)); t13630; });
(void)({ const double t13631 = (-1.0); set(b_12074, NM(96), Value(t13631), SITE(8642)); t13631; });
(void)(co_await Each{({ const Value t13632 = S37_12071; ({ const Value t13633[] = {({ const Value t13634 = a2_12073; ({ const Value t13635[] = {TX(779), Value(6.0)}; invoke(t13634, NM(902), SITE(8643), t13635, uint32_t(2)); }); }), ({ const Value t13636 = b_12074; ({ const Value t13637[] = {TX(682), Value(6.0), made(SHAPE(98), {TX(771)})}; invoke(t13636, NM(902), SITE(8644), t13637, uint32_t(3)); }); })}; invoke(t13632, NM(240), SITE(8645), t13633, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13638 = S37_12071; ({ const Value t13639[] = {({ const Value t13640 = a2_12073; ({ const Value t13641[] = {TX(752), Value(3.0)}; invoke(t13640, NM(902), SITE(8646), t13641, uint32_t(2)); }); }), ({ const Value t13642 = b_12074; ({ const Value t13643[] = {TX(459), Value(3.0)}; invoke(t13642, NM(902), SITE(8647), t13643, uint32_t(2)); }); })}; invoke(t13638, NM(240), SITE(8648), t13639, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13644 = a2_12073; ({ const Value t13645[] = {TX(173), Value(4.0)}; invoke(t13644, NM(902), SITE(8649), t13645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13646[] = {S37_12071, a2_12073, b_12074, Value(8.0)}; call(G.chat_5579, undefined, t13646, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13647 = S37_12071; ({ const Value t13648[] = {({ const Value t13649 = v_12072; ({ const Value t13650[] = {a2_12073}; invoke(t13649, NM(911), SITE(8650), t13650, uint32_t(1)); }); }), ({ const Value t13651 = v_12072; ({ const Value t13652[] = {b_12074, Value(0.6)}; invoke(t13651, NM(911), SITE(8651), t13652, uint32_t(2)); }); })}; invoke(t13647, NM(240), SITE(8652), t13648, uint32_t(2)); }); })});
(void)({ const Value t13653 = v_12072; invoke(t13653, NM(912), SITE(8653), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13654 = S37_12071; ({ const Value t13655[] = {Value(1.5)}; invoke(t13654, NM(835), SITE(8654), t13655, uint32_t(1)); }); })});
(void)({ const Value t13656 = v_12072; invoke(t13656, NM(913), SITE(8655), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28983
static Sleeper g912(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12174 = c[0]; 
Value o_12175 = ({ const Value t14169 = S37_12174; ({ const Value t14170[] = {TX(749), TX(35)}; invoke(t14169, NM(900), SITE(8998), t14170, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14171 = o_12175; ({ const Value t14172[] = {Value((num(get(S37_12174, NM(0), SITE(8999))) - 2.0)), get(S37_12174, NM(88), SITE(9000))}; invoke(t14171, NM(898), SITE(9001), t14172, uint32_t(2)); }); })});
(void)({ const double t14173 = 1.0; set(o_12175, NM(96), Value(t14173), SITE(9002)); t14173; });
Value c2_12176 = ({ const Value t14174 = S37_12174; ({ const Value t14175[] = {TX(536), add(get(S37_12174, NM(0), SITE(9003)), Value(1.4)), get(S37_12174, NM(88), SITE(9004))}; invoke(t14174, NM(907), SITE(9005), t14175, uint32_t(3)); }); });
{ double i_12177 = 0.0;
for (; (i_12177 < 3.0); (i_12177 = (i_12177 + 1.0))) {
{
(void)(co_await Each{({ const Value t14177 = o_12175; ({ const Value t14178[] = {TX(949), Value(3.0), made(SHAPE(98), {TX(670)})}; invoke(t14177, NM(902), SITE(9006), t14178, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14179 = o_12175; ({ const Value t14180[] = {TX(925), Value(1.2), made(SHAPE(98), {TX(670)})}; invoke(t14179, NM(902), SITE(9007), t14180, uint32_t(3)); }); })});
if ((i_12177 == 2.0)) {
{
(void)({ const Value t14181 = S37_12174; ({ const Value t14182[] = {TX(781), Value((-20.0)), o_12175}; invoke(t14181, NM(882), SITE(9008), t14182, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14183 = o_12175; ({ const Value t14184[] = {TX(781), Value(2.0)}; invoke(t14183, NM(902), SITE(9009), t14184, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14185 = o_12175; ({ const Value t14186[] = {TX(916), Value(1.3)}; invoke(t14185, NM(902), SITE(9010), t14186, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14187 = true; set(c2_12176, NM(908), Value(t14187), SITE(9011)); t14187; });
(void)(co_await Each{({ const Value t14188 = o_12175; ({ const Value t14189[] = {Value((-1.0))}; invoke(t14188, NM(904), SITE(9012), t14189, uint32_t(1)); }); })});
co_return undefined;
}
Value w912(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g912(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29051
static Sleeper g925(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12199 = c[0]; 
Value a2_12200 = ({ const Value t14327 = S37_12199; ({ const Value t14328[] = {({ Obj* t14329 = object(12); copyInto(t14329, ({ const Value t14330 = S37_12199; ({ const Value t14331[] = {TX(662)}; invoke(t14330, NM(889), SITE(9098), t14331, uint32_t(1)); }); })); t14329->put(NM(112), TX(983)); t14329->put(NM(113), TX(983)); t14329->put(NM(636), TX(314)); t14329->put(NM(628), TX(983)); t14329->put(NM(642), Value(1.0)); t14329->put(NM(114), TX(473)); t14329->put(NM(125), Value(0.0)); t14329->put(NM(641), Value(0.0)); t14329->put(NM(121), Value(0.0)); t14329->put(NM(122), Value(0.0)); t14329->put(NM(123), Value(0.0)); Value{t14329}; }), TX(677)}; invoke(t14327, NM(900), SITE(9099), t14328, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14332 = a2_12200; ({ const Value t14333[] = {get(S37_12199, NM(0), SITE(9100)), get(S37_12199, NM(88), SITE(9101))}; invoke(t14332, NM(898), SITE(9102), t14333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14334 = a2_12200; ({ const Value t14335[] = {TX(965), Value(4.0)}; invoke(t14334, NM(902), SITE(9103), t14335, uint32_t(2)); }); })});
(void)({ const Value t14336 = S37_12199; ({ const Value t14337[] = {TX(727), Value((-14.0)), a2_12200}; invoke(t14336, NM(882), SITE(9104), t14337, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14338 = a2_12200; ({ const Value t14339[] = {TX(459), Value(1.6)}; invoke(t14338, NM(902), SITE(9105), t14339, uint32_t(2)); }); })});
Value l_12201 = ({ const Value t14340[] = {S37_12199, listed({TX(876), TX(661), TX(708)}), Value(2.0), TX(32)}; call(G.group_968, undefined, t14340, uint32_t(4)); });
(void)(co_await Each{({ const Value t14341 = S37_12199; ({ Arr* t14342 = array(1); spread(t14342, ({ const Value t14343 = l_12201; ({ const Value t14344[] = {Value(function(w926, "", 2, {S37_12199}, 2))}; invoke(t14343, NM(41), SITE(9106), t14344, uint32_t(1)); }); })); const Value t14342r = invoke(t14341, NM(240), SITE(9107), t14342->a, uint32_t(t14342->n)); keep(t14342); t14342r; }); })});
(void)({ const Value t14345 = l_12201; ({ const Value t14346[] = {Value(function(w927, "", 1, {}, 2))}; invoke(t14345, NM(12), SITE(9108), t14346, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14347 = S37_12199; ({ Arr* t14348 = array(2); t14348->push(({ const Value t14349 = a2_12200; ({ const Value t14350[] = {TX(726), Value(7.0), made(SHAPE(98), {TX(984)})}; invoke(t14349, NM(902), SITE(9109), t14350, uint32_t(3)); }); })); spread(t14348, ({ const Value t14351 = l_12201; ({ const Value t14352[] = {Value(function(w928, "", 1, {S37_12199}, 2))}; invoke(t14351, NM(41), SITE(9110), t14352, uint32_t(1)); }); })); const Value t14348r = invoke(t14347, NM(240), SITE(9111), t14348->a, uint32_t(t14348->n)); keep(t14348); t14348r; }); })});
(void)({ const Value t14353 = S37_12199; ({ const Value t14354[] = {TX(781), Value((-14.0)), element(l_12201, 0.0)}; invoke(t14353, NM(882), SITE(9112), t14354, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14355 = a2_12200; ({ const Value t14356[] = {TX(898), Value(2.0)}; invoke(t14355, NM(902), SITE(9113), t14356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14357 = S37_12199; ({ Arr* t14358 = array(2); t14358->push(({ const Value t14359 = a2_12200; ({ const Value t14360[] = {Value((-1.0))}; invoke(t14359, NM(904), SITE(9114), t14360, uint32_t(1)); }); })); spread(t14358, ({ const Value t14361 = l_12201; ({ const Value t14362[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14361, NM(41), SITE(9115), t14362, uint32_t(1)); }); })); const Value t14358r = invoke(t14357, NM(240), SITE(9116), t14358->a, uint32_t(t14358->n)); keep(t14358); t14358r; }); })});
co_return undefined;
}
Value w925(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g925(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29514
Value w1000(const Call& c) { (void)c;   const Value S37_12348 = c.fn->held_()[0];  Value a2_12354 = c[0]; Value i_12355 = c[1]; 
return ({ const Value t15339 = a2_12354; ({ const Value t15340[] = {Value(({ Value t15341 = add(get(S37_12348, NM(0), SITE(9815)), Value(1.2)); (num(t15341) - (num(i_12355) * 0.8)); })), get(S37_12348, NM(88), SITE(9816))}; invoke(t15339, NM(898), SITE(9817), t15340, uint32_t(2)); }); });
}
// function 29716
static Sleeper g1034(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12041 = c.fn->held_()[0]; Value S37_12427 = c[0]; 
Value l_12428 = ({ const Value t15792 = listed({Value(0.0), Value(1.0)}); ({ const Value t15793[] = {Value(function(w1035, "", 1, {S37_12427, KIMONO_12041}, 2))}; invoke(t15792, NM(41), SITE(10113), t15793, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15794 = S37_12427; ({ const Value t15795[] = {({ const Value t15796 = element(l_12428, 0.0); ({ const Value t15797[] = {add(get(S37_12427, NM(0), SITE(10114)), Value(0.5)), get(S37_12427, NM(88), SITE(10115))}; invoke(t15796, NM(898), SITE(10116), t15797, uint32_t(2)); }); }), ({ const Value t15798 = element(l_12428, 1.0); ({ const Value t15799[] = {Value((num(get(S37_12427, NM(0), SITE(10117))) - 0.5)), get(S37_12427, NM(88), SITE(10118))}; invoke(t15798, NM(898), SITE(10119), t15799, uint32_t(2)); }); })}; invoke(t15794, NM(240), SITE(10120), t15795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15800 = element(l_12428, 0.0); ({ const Value t15801[] = {TX(610), Value(3.0)}; invoke(t15800, NM(902), SITE(10121), t15801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15802 = S37_12427; ({ const Value t15803[] = {({ const Value t15804 = element(l_12428, 0.0); ({ const Value t15805[] = {TX(981), Value(4.0)}; invoke(t15804, NM(902), SITE(10122), t15805, uint32_t(2)); }); }), ({ const Value t15806 = element(l_12428, 1.0); ({ const Value t15807[] = {TX(949), Value(4.0)}; invoke(t15806, NM(902), SITE(10123), t15807, uint32_t(2)); }); })}; invoke(t15802, NM(240), SITE(10124), t15803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15808[] = {S37_12427, element(l_12428, 0.0), element(l_12428, 1.0), Value(8.0)}; call(G.chat_5579, undefined, t15808, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15809 = S37_12427; ({ const Value t15810[] = {({ const Value t15811 = element(l_12428, 0.0); ({ const Value t15812[] = {Value(1.0)}; invoke(t15811, NM(904), SITE(10125), t15812, uint32_t(1)); }); }), ({ const Value t15813 = element(l_12428, 1.0); ({ const Value t15814[] = {Value(1.0)}; invoke(t15813, NM(904), SITE(10126), t15814, uint32_t(1)); }); })}; invoke(t15809, NM(240), SITE(10127), t15810, uint32_t(2)); }); })});
co_return undefined;
}
Value w1034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29896
Value w1061(const Call& c) { (void)c;     Value a2_12485 = c[0]; 
return ({ const Value t16209 = a2_12485; ({ const Value t16210[] = {TX(963), Value(6.0)}; invoke(t16209, NM(902), SITE(10357), t16210, uint32_t(2)); }); });
}
// when 29949
Value w1074(const Call& c) { (void)c;     Value N8_12504 = c[0]; 
return Value(less(get(N8_12504, NM(245), SITE(10437)), Value(9.0), 0));
}
// function 30141
Value w1088(const Call& c) { (void)c;   const Value a2_12553 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12553, NM(931), SITE(10745))) && !truthy(get(a2_12553, NM(410), SITE(10746)))));
}
// function 31834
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
// function 31848
static Sleeper g1285(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13055 = c[0]; 
Value o_13056 = ({ const Value t20254 = S37_13055; ({ const Value t20255[] = {({ const Value t20256 = S37_13055; ({ const Value t20257[] = {TX(708), TX(662), TX(711)}; invoke(t20256, NM(899), SITE(13085), t20257, uint32_t(3)); }); }), TX(35)}; invoke(t20254, NM(900), SITE(13086), t20255, uint32_t(2)); }); }); Value d_13057 = ({ const Value t20258 = S37_13055; ({ const Value t20259[] = {({ const Value t20260 = S37_13055; ({ const Value t20261[] = {TX(946), TX(1124), TX(1259)}; invoke(t20260, NM(899), SITE(13087), t20261, uint32_t(3)); }); }), o_13056, made(SHAPE(178), {Value(false)})}; invoke(t20258, NM(901), SITE(13088), t20259, uint32_t(3)); }); }); Value b_13058 = ({ const Value t20262 = S37_13055; ({ const Value t20263[] = {TX(935), Value(0.0), Value((num(get(S37_13055, NM(88), SITE(13089))) - 0.04)), made(SHAPE(183), {TX(952)})}; invoke(t20262, NM(907), SITE(13090), t20263, uint32_t(4)); }); });
(void)({ const bool t20264 = true; set(b_13058, NM(931), Value(t20264), SITE(13091)); t20264; });
(void)(co_await Each{({ const Value t20265 = o_13056; ({ const Value t20266[] = {Value((num(get(S37_13055, NM(0), SITE(13092))) - 3.0)), get(S37_13055, NM(88), SITE(13093)), G.slow_980}; invoke(t20265, NM(898), SITE(13094), t20266, uint32_t(3)); }); })});
(void)({ const double t20267 = 1.0; set(o_13056, NM(96), Value(t20267), SITE(13095)); t20267; });
{ double i_13059 = 0.0;
for (; ({ double t20271 = i_13059; less(Value(t20271), ({ const Value t20269 = S37_13055; ({ const Value t20270[] = {Value(2.0), Value(3.0)}; invoke(t20269, NM(899), SITE(13096), t20270, uint32_t(2)); }); }), 0); }); (i_13059 = (i_13059 + 1.0))) {
{
(void)({ const Value t20272 = add(get(o_13056, NM(0), SITE(13097)), Value(0.3)); set(b_13058, NM(0), t20272, SITE(13098)); t20272; });
(void)({ const double t20273 = 1.1; set(b_13058, NM(616), Value(t20273), SITE(13099)); t20273; });
(void)({ const bool t20274 = false; set(b_13058, NM(931), Value(t20274), SITE(13100)); t20274; });
Value to_13060 = ({ Value t20277 = get(S37_13055, NM(0), SITE(13101)); add(t20277, ({ const Value t20275 = S37_13055; ({ const Value t20276[] = {Value(1.6), Value(3.2)}; invoke(t20275, NM(97), SITE(13102), t20276, uint32_t(2)); }); })); }); Value high4_13061 = ({ const Value t20278 = S37_13055; ({ const Value t20279[] = {Value(1.6), Value(2.6)}; invoke(t20278, NM(97), SITE(13103), t20279, uint32_t(2)); }); });
(void)({ const bool t20280 = true; set(d_13057, NM(903), Value(t20280), SITE(13104)); t20280; });
(void)(co_await Each{({ const Value t20281 = o_13056; ({ const Value t20282[] = {TX(925), Value(0.5)}; invoke(t20281, NM(902), SITE(13105), t20282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20283 = S37_13055; ({ const Value t20284[] = {({ const Value t20285[] = {S37_13055, b_13058, to_13060, Value(0.0), high4_13061}; call(G.lob_5570, undefined, t20285, uint32_t(5)); }), ({ const Value t20286 = d_13057; ({ const Value t20287[] = {Value((num(to_13060) - 1.0)), Value((num(get(S37_13055, NM(88), SITE(13106))) - 0.1)), made(SHAPE(175), {Value(Jmax(1.2, ({ double t20289 = (num(to_13060) - num(get(d_13057, NM(0), SITE(13107)))); (t20289 / num(({ const Value t20288[] = {Value(1.1), Value(0.0), high4_13061}; call(G.flight_983, undefined, t20288, uint32_t(3)); }))); })))})}; invoke(t20286, NM(898), SITE(13108), t20287, uint32_t(3)); }); })}; invoke(t20283, NM(240), SITE(13109), t20284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20290 = d_13057; ({ const Value t20291[] = {Value((num(to_13060) - 0.3)), Value((num(get(S37_13055, NM(88), SITE(13110))) - 0.1))}; invoke(t20290, NM(898), SITE(13111), t20291, uint32_t(2)); }); })});
(void)({ const double t20292 = 0.9; set(d_13057, NM(738), Value(t20292), SITE(13112)); t20292; });
(void)(co_await Each{({ const Value t20293 = S37_13055; ({ const Value t20294[] = {Value(0.6)}; invoke(t20293, NM(835), SITE(13113), t20294, uint32_t(1)); }); })});
(void)({ const double t20295 = 0.0; set(d_13057, NM(738), Value(t20295), SITE(13114)); t20295; });
(void)({ const bool t20296 = true; set(b_13058, NM(931), Value(t20296), SITE(13115)); t20296; });
(void)(co_await Each{({ const Value t20297 = d_13057; ({ const Value t20298[] = {add(get(o_13056, NM(0), SITE(13116)), Value(0.7)), Value((num(get(S37_13055, NM(88), SITE(13117))) - 0.1)), made(SHAPE(175), {Value(2.4)})}; invoke(t20297, NM(898), SITE(13118), t20298, uint32_t(3)); }); })});
(void)({ const double t20299 = (-1.0); set(d_13057, NM(96), Value(t20299), SITE(13119)); t20299; });
(void)(co_await Each{({ const Value t20300 = o_13056; ({ const Value t20301[] = {TX(779), Value(1.6)}; invoke(t20300, NM(902), SITE(13120), t20301, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20302 = true; set(b_13058, NM(908), Value(t20302), SITE(13121)); t20302; });
(void)({ const bool t20303 = false; set(d_13057, NM(903), Value(t20303), SITE(13122)); t20303; });
(void)(co_await Each{({ const Value t20304 = o_13056; ({ const Value t20305[] = {Value((-1.0)), G.slow_980}; invoke(t20304, NM(904), SITE(13123), t20305, uint32_t(2)); }); })});
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33945
static Sleeper g1409(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13432 = c[0]; 
Value l_13433 = ({ const Value t22635[] = {S37_13432, listed({TX(662), TX(876), TX(708), TX(16)}), Value(4.0), TX(35), Value(1.3)}; call(G.group4_997, undefined, t22635, uint32_t(5)); });
(void)(co_await Each{({ const Value t22636 = S37_13432; ({ Arr* t22637 = array(1); spread(t22637, ({ const Value t22638 = l_13433; ({ const Value t22639[] = {Value(function(w1410, "", 2, {S37_13432}, 2))}; invoke(t22638, NM(41), SITE(14623), t22639, uint32_t(1)); }); })); const Value t22637r = invoke(t22636, NM(240), SITE(14624), t22637->a, uint32_t(t22637->n)); keep(t22637); t22637r; }); })});
(void)(co_await Each{({ const Value t22640[] = {S37_13432, element(l_13433, 1.0), element(l_13433, 2.0), Value(6.0)}; call(G.chat_5579, undefined, t22640, uint32_t(4)); })});
(void)({ const Value t22641 = S37_13432; ({ const Value t22642[] = {TX(1200), Value((-18.0)), element(l_13433, 0.0)}; invoke(t22641, NM(882), SITE(14625), t22642, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22643 = S37_13432; ({ Arr* t22644 = array(1); spread(t22644, ({ const Value t22645 = l_13433; ({ const Value t22646[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t22645, NM(41), SITE(14626), t22646, uint32_t(1)); }); })); const Value t22644r = invoke(t22643, NM(240), SITE(14627), t22644->a, uint32_t(t22644->n)); keep(t22644); t22644r; }); })});
(void)(co_await Each{({ const Value t22647 = S37_13432; ({ Arr* t22648 = array(1); spread(t22648, ({ const Value t22649 = l_13433; ({ const Value t22650[] = {Value(function(w1412, "", 1, {}, 2))}; invoke(t22649, NM(41), SITE(14628), t22650, uint32_t(1)); }); })); const Value t22648r = invoke(t22647, NM(240), SITE(14629), t22648->a, uint32_t(t22648->n)); keep(t22648); t22648r; }); })});
(void)({ const Value t22651 = S37_13432; ({ const Value t22652[] = {TX(1200), Value((-26.0)), element(l_13433, 0.0)}; invoke(t22651, NM(882), SITE(14630), t22652, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22653 = S37_13432; ({ Arr* t22654 = array(1); spread(t22654, ({ const Value t22655 = l_13433; ({ const Value t22656[] = {Value(function(w1413, "", 2, {}, 2))}; invoke(t22655, NM(41), SITE(14631), t22656, uint32_t(1)); }); })); const Value t22654r = invoke(t22653, NM(240), SITE(14632), t22654->a, uint32_t(t22654->n)); keep(t22654); t22654r; }); })});
(void)(co_await Each{({ const Value t22657 = S37_13432; ({ Arr* t22658 = array(1); spread(t22658, ({ const Value t22659 = l_13433; ({ const Value t22660[] = {Value(function(w1414, "", 1, {S37_13432}, 2))}; invoke(t22659, NM(41), SITE(14633), t22660, uint32_t(1)); }); })); const Value t22658r = invoke(t22657, NM(240), SITE(14634), t22658->a, uint32_t(t22658->n)); keep(t22658); t22658r; }); })});
(void)(co_await Each{({ const Value t22661 = S37_13432; ({ Arr* t22662 = array(1); spread(t22662, ({ const Value t22663 = l_13433; ({ const Value t22664[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t22663, NM(41), SITE(14635), t22664, uint32_t(1)); }); })); const Value t22662r = invoke(t22661, NM(240), SITE(14636), t22662->a, uint32_t(t22662->n)); keep(t22662); t22662r; }); })});
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tube2 38950
Value f1519(Value c2_14310, Value q2_14311, Value A3_14312, Value tone3_14313, bool fine_14314) { Globals& G = *now_; 
const Value t24596 = q2_14311; needObject(t24596); Value r_14315 = get(t24596, NM(108), SITE(16115)); Value l_14316 = get(t24596, NM(168), SITE(16116)); Value M7_14317 = ({ Value t24597 = G.METAL_1137; element(t24597, get(q2_14311, NM(9), SITE(16117))); }); Value n3_14318 = lengthOf(l_14316, SITE(16118));
(void)({ const Value t24598 = c2_14310; invoke(t24598, NM(54), SITE(16119), nullptr, uint32_t(0)); });
(void)({ const Value t24599 = A3_14312; set(c2_14310, NM(163), t24599, SITE(16120)); t24599; });
(void)({ const Value t24600 = TX(72); set(c2_14310, NM(138), t24600, SITE(16121)); t24600; });
(void)({ const Value t24601 = (equal(get(q2_14311, NM(9), SITE(16122)), TX(242)) ? TX(72) : TX(656)); set(c2_14310, NM(139), t24601, SITE(16123)); t24601; });

(void)({ double t24602 = (2.0 * num(r_14315)); f1521(0.0, t24602, element(M7_14317, 0.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24603 = (num(r_14315) * 0.22); double t24604 = (1.5 * num(r_14315)); f1521(t24603, t24604, element(M7_14317, 1.0), 0.55, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24605 = (num(r_14315) * 0.34); double t24606 = (1.15 * num(r_14315)); f1521(t24605, t24606, element(M7_14317, 1.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24607 = (num(r_14315) * 0.5); double t24608 = (0.62 * num(r_14315)); f1521(t24607, t24608, element(M7_14317, 2.0), 0.55, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
(void)({ double t24609 = (num(r_14315) * 0.54); double t24610 = (0.3 * num(r_14315)); f1521(t24609, t24610, element(M7_14317, 2.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
if (fine_14314) {
(void)({ double t24611 = ((-num(r_14315)) * 0.74); double t24612 = (0.24 * num(r_14315)); f1521(t24611, t24612, element(M7_14317, 3.0), MISSING, A3_14312, c2_14310, tone3_14313, l_14316, n3_14318); });
}
if (!equal(get(q2_14311, NM(9), SITE(16124)), TX(242))) {
{
const Value t24613 = listOf(element(l_14316, (num(n3_14318) - 1.0))); Value x_14327 = element(t24613, 0.0); Value y_14328 = element(t24613, 1.0);
(void)({ const Value t24614 = A3_14312; set(c2_14310, NM(163), t24614, SITE(16125)); t24614; });
(void)({ const Value t24618 = ({ const Value t24615[] = {({ const Value t24616 = c2_14310; ({ const Value t24617[] = {Value(0.0), add(y_14328, Value((num(r_14315) * 1.1))), Value(0.0), Value((num(y_14328) - (num(r_14315) * 1.1)))}; invoke(t24616, NM(233), SITE(16126), t24617, uint32_t(4)); }); }), get(G.METAL_1137, NM(1036), SITE(16127)), tone3_14313}; call(G.round4_1138, undefined, t24615, uint32_t(3)); }); set(c2_14310, NM(49), t24618, SITE(16128)); t24618; });
(void)({ const double t24619 = (num(A3_14312) * 0.8); set(c2_14310, NM(163), Value(t24619), SITE(16129)); t24619; });
(void)({ const Value t24620 = c2_14310; invoke(t24620, NM(141), SITE(16130), nullptr, uint32_t(0)); });
(void)({ const Value t24621 = c2_14310; ({ const Value t24622[] = {x_14327, y_14328, Value((num(r_14315) * 0.34)), Value((num(r_14315) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24621, NM(142), SITE(16131), t24622, uint32_t(7)); }); });
(void)({ const Value t24623 = c2_14310; invoke(t24623, NM(143), SITE(16132), nullptr, uint32_t(0)); });
(void)({ const Value t24624 = A3_14312; set(c2_14310, NM(163), t24624, SITE(16133)); t24624; });
(void)({ const Value t24626 = ({ const Value t24625[] = {TX(1376)}; call(tone3_14313, undefined, t24625, uint32_t(1)); }); set(c2_14310, NM(49), t24626, SITE(16134)); t24626; });
(void)({ const Value t24627 = c2_14310; invoke(t24627, NM(141), SITE(16135), nullptr, uint32_t(0)); });
(void)({ const Value t24628 = c2_14310; ({ const Value t24629[] = {Value((num(x_14327) - (num(r_14315) * 0.06))), y_14328, Value((num(r_14315) * 0.22)), Value((num(r_14315) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24628, NM(142), SITE(16136), t24629, uint32_t(7)); }); });
(void)({ const Value t24630 = c2_14310; invoke(t24630, NM(143), SITE(16137), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24631 = c2_14310; invoke(t24631, NM(61), SITE(16138), nullptr, uint32_t(0)); });
return undefined;
}
// function 41965
Value w1591(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value topL_14780 = c.fn->held_()[1]; const Value footL_14781 = c.fn->held_()[2]; const Value fill_14769 = c.fn->held_()[3]; const Value pale2_14772 = c.fn->held_()[4]; const Value lum2_14770 = c.fn->held_()[5];   
Value g_14824 = ({ const Value t25665 = ctx_14749; ({ const Value t25666[] = {Value(0.0), topL_14780, Value(0.0), footL_14781}; invoke(t25665, NM(233), SITE(16909), t25666, uint32_t(4)); }); }); Value own8_14825 = ({ const Value t25667[] = {fill_14769, pale2_14772, Value(0.1)}; call(G.mix4_1170, undefined, t25667, uint32_t(3)); });
(void)({ const Value t25668 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t25669[] = {Value(function(w1592, "", 2, {g_14824, lum2_14770, fill_14769, pale2_14772, own8_14825}, 2))}; invoke(t25668, NM(12), SITE(16910), t25669, uint32_t(1)); }); });
return g_14824;
}
// function 42059
Value w1604(const Call& c) { (void)c;     Value h4_14884 = c[0]; 
return ({ const Value t25883[] = {h4_14884, Value(16.0)}; call(global(NM(1087), SITE(17075)), undefined, t25883, uint32_t(2)); });
}
// level2 45340
double f1677(double q2_15819) { 
return ((q2_15819 < 0.86) ? 0.0 : ((q2_15819 < 1.2) ? 1.2 : ((q2_15819 < 1.7) ? 1.7 : 2.4)));
}
// function 49002
Value w1735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16266 = c[0]; 
for (Walk t28990(listed({Value((-1.0)), Value(1.0)})); t28990.next();) { Value d_16267 = t28990.now();
{
(void)({ const Value t28991 = p2_16266; ({ const Value t28992[] = {glue({TX(1697), Value((num(d_16267) * 0.06)), TX(1698), Value((num(d_16267) * 0.1)), TX(1699), Value((num(d_16267) * 0.1)), TX(1700)}), Value(0.0), TX(1701), Value(0.013)}; invoke(t28991, NM(766), SITE(18876), t28992, uint32_t(4)); }); });
(void)({ const Value t28993 = p2_16266; ({ const Value t28994[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_16267) * 0.05)), Value((-0.12))})}), TX(1701), Value(0.012)}; invoke(t28993, NM(168), SITE(18877), t28994, uint32_t(3)); }); });
}
}
(void)({ const Value t28995 = p2_16266; ({ const Value t28996[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1701), Value(0.009)}; invoke(t28995, NM(168), SITE(18878), t28996, uint32_t(3)); }); });
(void)({ const Value t28997 = p2_16266; ({ const Value t28998[] = {Value(0.0), Value(0.0), Value(0.015), TX(1702), G.INK4_1400, Value(0.003)}; invoke(t28997, NM(94), SITE(18879), t28998, uint32_t(6)); }); });
return undefined;
}
// function 49501
Value w1766(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value c2_16291 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2]; const Value PX_16295 = c.fn->held_()[3]; const Value z_16301 = c.fn->held_()[4]; const Value PY_16296 = c.fn->held_()[5]; const Value world_16297 = c.fn->held_()[6];  Value X_16488 = c[0]; Value t_16489 = c[1]; Value i_16490 = c[2]; 
double v_16491 = ({ double t29468 = (num(t_16489) - 0.8); (t29468 * Jpow(num(({ const Value t29467[] = {sd_16312, Value(1062.0), i_16490}; call(G.hash_29, undefined, t29467, uint32_t(3)); })), 1.6)); }); double r_16492 = (0.14 + (0.26 * num(({ const Value t29469[] = {sd_16312, Value(1063.0), i_16490}; call(G.hash_29, undefined, t29469, uint32_t(3)); })))); const Value t29470 = listOf(f1758(X_16488, Value(v_16491), PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16493 = element(t29470, 0.0); Value y_16494 = element(t29470, 1.0);
{ double e_16495 = (-2.0);
for (; (e_16495 <= 2.0); (e_16495 = (e_16495 + 1.0))) {
{
(void)({ const Value t29472 = c2_16291; ({ const Value t29473[] = {add(x_16493, Value(((((e_16495 * 0.35) - 0.1) * r_16492) * num(m3_16302)))), y_16494}; invoke(t29472, NM(148), SITE(19077), t29473, uint32_t(2)); }); });
(void)({ const Value t29474 = c2_16291; ({ const Value t29475[] = {add(x_16493, Value((((e_16495 * 0.62) * r_16492) * num(m3_16302)))), Value((num(y_16494) - (((1.1 - ({ double t29476 = (0.16 * e_16495); (t29476 * e_16495); })) * r_16492) * num(m3_16302))))}; invoke(t29474, NM(147), SITE(19078), t29475, uint32_t(2)); }); });
(void)({ const Value t29477 = c2_16291; ({ const Value t29478[] = {add(x_16493, Value(((((e_16495 * 0.35) + 0.1) * r_16492) * num(m3_16302)))), y_16494}; invoke(t29477, NM(147), SITE(19079), t29478, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 49669
Value w1784(const Call& c) { (void)c;   const Value o_16521 = c.fn->held_()[0]; const Value c2_16522 = c.fn->held_()[1];  Value p_16656 = c[0]; Value x_16657 = c[1]; Value y_16658 = c[2]; Value k_16659 = c[3]; 
if (equal(get(p_16656, NM(117), SITE(19222)), TX(1724))) {
(void)f1782(p_16656, x_16657, y_16658, k_16659, true, o_16521, c2_16522);
}
return undefined;
}
// function 53442
Value w2001(const Call& c) { (void)c;   const Value l_18551 = c.fn->held_()[0]; Box* i_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_18604 = 9.0; double b2_18605 = (-9.0); double d2_18606 = 9.0; double e2_18607 = (-9.0);
for (Walk t34415(({ const Value t34416 = get(element(l_18551, i_18595->v), NM(194), SITE(22153)); truthy(t34416) ? t34416 : listed({element(l_18551, i_18595->v)}); })); t34415.next();) { Value p_18608 = t34415.now();
for (Walk t34417(p_18608); t34417.next();) { const Value t34418 = listOf(t34417.now()); Value x_18609 = element(t34418, 0.0); Value y_18610 = element(t34418, 1.0);
{
(void)(a3_18604 = Jmin(a3_18604, num(x_18609)));
(void)(b2_18605 = Jmax(b2_18605, num(x_18609)));
(void)(d2_18606 = Jmin(d2_18606, num(y_18610)));
(void)(e2_18607 = Jmax(e2_18607, num(y_18610)));
}
}
}
return listed({Value(a3_18604), Value(b2_18605), Value(d2_18606), Value(e2_18607)});
}
// sunk 54028
bool f2027(double X_18843, Value z_18844, Value world_17716, Box* land_17732) { Globals& G = *now_; 
Value e_18845 = get(G.CAM_1534, NM(783), SITE(22606));
return ({ double t35221 = ({ Value t35218 = add(({ const Value t35216 = world_17716; ({ const Value t35217[] = {Value(X_18843)}; invoke(t35216, NM(344), SITE(22607), t35217, uint32_t(1)); }); }), e_18845); (num(t35218) - ((num(e_18845) * num(add(z_18844, Value(1.0)))) / 52.0)); }); less(Value(t35221), add(({ const Value t35219 = land_17732->v; ({ const Value t35220[] = {Value(X_18843), z_18844}; invoke(t35219, NM(6), SITE(22608), t35220, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// animal 54280
Value f2047(Value k2_18990, Value X_18991, Value z_18992, Value o_18993, Box* note2_17816, Box* c2_17714, Box* PX_17750, Value box10_17715, Box* right_17749, Box* f3_17735, Box* dz_17727, Box* PY_17751, Value world_17716, Box* land_17732, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* time_17729, Box* line8_17807, Box* WX_17772, Box* here3_17742, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* white2_17765, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
if (truthy(note2_17816->v)) {
return ({ ({ const Value t35672 = note2_17816->v; ({ const Value t35673[] = {listed({k2_18990, X_18991, z_18992, o_18993, get(c2_17714->v, NM(163), SITE(22881))})}; invoke(t35672, NM(5), SITE(22882), t35673, uint32_t(1)); }); }); undefined; });
}
Value x_18994 = f2154(X_18991, z_18992, carX_17745, s2_17737, f3_17735, dz_17727);
if ((less(x_18994, Value((num(get(box10_17715, NM(0), SITE(22883))) - 40.0)), 0) || less(x_18994, add(right_17749->v, Value(40.0)), 1))) {
return undefined;
}
double m3_18995 = (num(f3_17735->v) / num(add(z_18992, dz_17727->v))); Value y_18996 = ({ const Value t35679 = get(o_18993, NM(33), SITE(22884)); !t35679.none() ? t35679 : Value(({ double t35678 = f2155((less(z_18992, Value(52.0), 0) ? ({ const Value t35674 = world_17716; ({ const Value t35675[] = {X_18991}; invoke(t35674, NM(344), SITE(22885), t35675, uint32_t(1)); }); }) : ({ const Value t35676 = land_17732->v; ({ const Value t35677[] = {X_18991, z_18992}; invoke(t35676, NM(6), SITE(22886), t35677, uint32_t(2)); }); })), z_18992, yh_17747, H0_17744, f3_17735, dz_17727); (t35678 + (less(z_18992, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim10_18997 = Value(function(w2048, "dim10", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18992, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2)); double far6_18998 = f2172(z_18992, st4_17717, here3_17742); Value B13_18999 = ({ const Value t35683 = ({ Value t35681; t35681 = ({ const Value t35682 = get(get(world_17716, NM(63), SITE(22887)), NM(997), SITE(22888)); if (t35682.none()) goto L35680; element(t35682, k2_18990); }); L35680: t35681; }); truthy(t35683) ? t35683 : element(G.BEASTS_812, k2_18990); });
if (less(get(L2_17771->v, NM(230), SITE(22889)), Value(0.05), 1)) {
{
(void)({ Value t35686 = c2_17714->v; ({ const Value t35685 = ({ const Value t35684[] = {G.BLACK7_1546, Value((0.28 * num(get(L2_17771->v, NM(230), SITE(22890)))))}; call(G.css_1467, undefined, t35684, uint32_t(2)); }); set(t35686, NM(49), t35685, SITE(22891)); t35685; }); });
(void)({ const Value t35687 = c2_17714->v; invoke(t35687, NM(141), SITE(22892), nullptr, uint32_t(0)); });
(void)({ const Value t35688 = c2_17714->v; ({ const Value t35689[] = {x_18994, y_18996, Value((({ Value t35692 = ({ const Value t35690 = get(B13_18999, NM(271), SITE(22893)); truthy(t35690) ? t35690 : Value((less(get(B13_18999, NM(407), SITE(22894)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t35692) * num(({ const Value t35691 = get(o_18993, NM(117), SITE(22895)); truthy(t35691) ? t35691 : Value(1.0); }))); }) * m3_18995)), Value(Jmax(0.9, (0.09 * m3_18995))), Value(0.0), Value(0.0), Value(G.TAU32_1532)}; invoke(t35688, NM(142), SITE(22896), t35689, uint32_t(7)); }); });
(void)({ const Value t35693 = c2_17714->v; invoke(t35693, NM(143), SITE(22897), nullptr, uint32_t(0)); });
}
}
Value g_19000 = (less(z_18992, Value(52.0), 0) ? Value(0.0) : ({ const Value t35694[] = {Value((({ Value t35699 = ({ const Value t35695 = land_17732->v; ({ const Value t35696[] = {add(X_18991, Value(1.5)), z_18992}; invoke(t35695, NM(6), SITE(22898), t35696, uint32_t(2)); }); }); (num(t35699) - num(({ const Value t35697 = land_17732->v; ({ const Value t35698[] = {Value((num(X_18991) - 1.5)), z_18992}; invoke(t35697, NM(6), SITE(22899), t35698, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t35694, uint32_t(3)); }));
if (truthy(get(B13_18999, NM(279), SITE(22900)))) {
return ({ const Value t35700 = B13_18999; ({ const Value t35701[] = {c2_17714->v, x_18994, y_18996, Value(m3_18995), ({ Obj* t35702 = object(6); copyInto(t35702, o_18993); t35702->put(NM(105), time_17729->v); t35702->put(NM(152), Value((std::atan(num(g_19000)) * 0.5))); t35702->put(NM(256), Value(function(w2049, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_18992, Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))); t35702->put(NM(204), ({ const Value t35703[] = {line8_17807->v, Value(((0.6 - (0.1 * num(get(L2_17771->v, NM(231), SITE(22901))))) * (1.0 - far6_18998)))}; call(G.css_1467, undefined, t35703, uint32_t(2)); })); t35702->put(NM(30), Value(0.75)); Value{t35702}; })}; invoke(t35700, NM(279), SITE(22902), t35701, uint32_t(5)); }); });
}
(void)({ Value t35712 = c2_17714->v; f694(t35712, k2_18990, x_18994, y_18996, Value(m3_18995), ({ Obj* t35704 = object(13); copyInto(t35704, o_18993); t35704->put(NM(105), time_17729->v); t35704->put(NM(263), (({ Value t35705 = get(o_18993, NM(1), SITE(22903)); !equal(t35705, ({ 0.0; undefined; })); }) ? dim10_18997 : ({ 0.0; undefined; }))); t35704->put(NM(237), dim10_18997); t35704->put(NM(152), Value((std::atan(num(g_19000)) * 0.8))); t35704->put(NM(143), f2048(get(o_18993, NM(156), SITE(22904)), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35704->put(NM(289), f2048(get(o_18993, NM(156), SITE(22905)), Value(0.35), tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35704->put(NM(734), ({ const Value t35706 = get(o_18993, NM(734), SITE(22906)); !truthy(t35706) ? t35706 : f2048(get(o_18993, NM(734), SITE(22907)), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); })); t35704->put(NM(520), ({ const Value t35707 = get(o_18993, NM(520), SITE(22908)); !truthy(t35707) ? t35707 : f2048(get(o_18993, NM(520), SITE(22909)), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); })); t35704->put(NM(762), ({ const Value t35708 = get(o_18993, NM(762), SITE(22910)); !truthy(t35708) ? t35708 : f2048(TX(1330), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); })); t35704->put(NM(764), f2048(({ const Value t35709 = get(o_18993, NM(764), SITE(22911)); truthy(t35709) ? t35709 : TX(462); }), undefined, tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); t35704->put(NM(204), ({ const Value t35710[] = {({ const Value t35711[] = {line8_17807->v, f2050(get(o_18993, NM(156), SITE(22912)), L2_17771), Value(0.35)}; call(G.mixc_1468, undefined, t35711, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L2_17771->v, NM(231), SITE(22913))))) * (1.0 - far6_18998)))}; call(G.css_1467, undefined, t35710, uint32_t(2)); })); t35704->put(NM(30), Value(0.75)); Value{t35704}; })); });
if (truthy(({ const Value t35713 = WX_17772->v; !truthy(t35713) ? t35713 : Value(less(get(here3_17742->v, NM(84), SITE(22914)), Value(3.0), 0)); }))) {
(void)({ const Value t35714 = WX_17772->v; ({ const Value t35715[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), x_18994, y_18996, Value(m3_18995), ({ const Value t35716 = get(o_18993, NM(96), SITE(22915)); truthy(t35716) ? t35716 : Value(1.0); }), X_18991, B13_18999}; invoke(t35714, NM(773), SITE(22916), t35715, uint32_t(7)); }); });
}
return undefined;
}
Value w2047(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17715 = c.fn->held_()[3]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17716 = c.fn->held_()[8]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17772 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17717 = c.fn->held_()[21]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2047(c[0], c[1], c[2], c[3], note2_17816, c2_17714, PX_17750, box10_17715, right_17749, f3_17735, dz_17727, PY_17751, world_17716, land_17732, tone3_17811, L2_17771, airy2_17809, time_17729, line8_17807, WX_17772, here3_17742, carX_17745, s2_17737, yh_17747, H0_17744, st4_17717, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, pale2_17806, white2_17765, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818)); }
// function 54719
Value w2077(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_19149 = c.fn->held_()[2]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17716 = c.fn->held_()[4]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_19148 = c.fn->held_()[11]; const double m3_19152 = num(c.fn->held_()[12]);  Value X_19175 = c[0]; Value i_19176 = c[1]; 
const Value t36146 = listOf(f2074(X_19175, PX_17750, zf_19149, PY_17751, world_17716, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744)); Value x_19177 = element(t36146, 0.0); Value y_19178 = element(t36146, 1.0);
(void)({ const Value t36147 = c2_17714->v; const Value t36148 = element(t36147, (truthy(i_19176) ? TX(89) : TX(90))); ({ const Value t36149[] = {x_19177, Value((num(y_19178) - (f2075(X_19175, g_19148, m3_19152) * 0.5)))}; call(t36148, t36147, t36149, uint32_t(2)); }); });
return undefined;
}
// pump 55159
Value f2114(double x_19414, Value y_19415, Value a2_19416, Box* c2_17714) { Globals& G = *now_; 
(void)({ Value t36848 = c2_17714->v; ({ const Value t36847 = ({ const Value t36846[] = {G.WHITE8_1543, a2_19416}; call(G.css_1467, undefined, t36846, uint32_t(2)); }); set(t36848, NM(49), t36847, SITE(23553)); t36847; }); });
(void)({ const Value t36849 = c2_17714->v; ({ const Value t36850[] = {Value((x_19414 - 3.0)), Value((num(y_19415) - 5.0)), Value(5.4), Value(10.0)}; invoke(t36849, NM(243), SITE(23554), t36850, uint32_t(4)); }); });
(void)({ const Value t36851 = TX(1828); set(c2_17714->v, NM(49), t36851, SITE(23555)); t36851; });
(void)({ const Value t36852 = c2_17714->v; ({ const Value t36853[] = {Value((x_19414 - 2.0)), Value((num(y_19415) - 3.8)), Value(3.4), Value(2.6)}; invoke(t36852, NM(243), SITE(23556), t36853, uint32_t(4)); }); });
(void)({ Value t36856 = c2_17714->v; ({ const Value t36855 = ({ const Value t36854[] = {G.WHITE8_1543, a2_19416}; call(G.css_1467, undefined, t36854, uint32_t(2)); }); set(t36856, NM(140), t36855, SITE(23557)); t36855; }); });
(void)({ const double t36857 = 1.0; set(c2_17714->v, NM(144), Value(t36857), SITE(23558)); t36857; });
(void)({ const Value t36858 = c2_17714->v; invoke(t36858, NM(141), SITE(23559), nullptr, uint32_t(0)); });
(void)({ const Value t36859 = c2_17714->v; ({ const Value t36860[] = {Value((x_19414 + 2.4)), add(y_19415, Value(1.0))}; invoke(t36859, NM(148), SITE(23560), t36860, uint32_t(2)); }); });
(void)({ const Value t36861 = c2_17714->v; ({ const Value t36862[] = {Value((x_19414 + 4.0)), add(y_19415, Value(1.0))}; invoke(t36861, NM(147), SITE(23561), t36862, uint32_t(2)); }); });
(void)({ const Value t36863 = c2_17714->v; ({ const Value t36864[] = {Value((x_19414 + 4.0)), Value((num(y_19415) - 3.0))}; invoke(t36863, NM(147), SITE(23562), t36864, uint32_t(2)); }); });
(void)({ const Value t36865 = c2_17714->v; ({ const Value t36866[] = {Value((x_19414 + 3.0)), Value((num(y_19415) - 4.4))}; invoke(t36865, NM(147), SITE(23563), t36866, uint32_t(2)); }); });
(void)({ const Value t36867 = c2_17714->v; invoke(t36867, NM(145), SITE(23564), nullptr, uint32_t(0)); });
return undefined;
}
// function 52444
Value w2200(const Call& c) { (void)c;   Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19909 = c[0]; 
return Value(((equal(get(i_19909, NM(9), SITE(24199)), TX(44)) && less(get(i_19909, NM(64), SITE(24200)), X12_17847->v, 0)) && less(get(i_19909, NM(65), SITE(24201)), X02_17846->v, 1)));
}
// full 57507
Value f2310(double X_20479, Value items_20443) { 
return ({ const Value t38897 = items_20443; ({ const Value t38898[] = {Value(function(w2311, "", 1, {Value(X_20479)}, 2))}; invoke(t38897, NM(8), SITE(24940), t38898, uint32_t(1)); }); });
}
// h4 57508
Value f2312(double n3_20481, Value sd_20448, Box* g_20467) { Globals& G = *now_; 
return ({ const Value t38904[] = {sd_20448, Value((1740.0 + n3_20481)), g_20467->v}; call(G.hash_29, undefined, t38904, uint32_t(3)); });
}
// free4 61096
bool f2423(double X_21299, Value w_21300, Value z_21301, Value great__21294, Value K_21288) { 
return (!truthy(({ const Value t40480 = great__21294; ({ const Value t40481[] = {Value(function(w2424, "", 1, {z_21301, Value(X_21299), w_21300}, 2))}; invoke(t40480, NM(8), SITE(25908), t40481, uint32_t(1)); }); })) && !truthy(({ const Value t40482 = get(K_21288, NM(183), SITE(25909)); ({ const Value t40483[] = {Value(function(w2425, "", 1, {z_21301, Value(X_21299), w_21300}, 2))}; invoke(t40482, NM(8), SITE(25910), t40483, uint32_t(1)); }); })));
}
// side7 62022
double f2466(double i_21544, Value i0_21475, Value dx_21478, Value w_21536, Value sun_21508, Value k_21537, Value sd_21488, Value n3_21473) { 
return ({ double t41098 = (({ Value t41097 = f2465(({ double t41095 = (num(add(i0_21475, Value(i_21544))) * num(dx_21478)); (t41095 + (num(w_21536) * 0.2)); }), sd_21488, n3_21473, w_21536); (num(t41097) - num(f2465(({ double t41096 = (num(add(i0_21475, Value(i_21544))) * num(dx_21478)); (t41096 - (num(w_21536) * 0.2)); }), sd_21488, n3_21473, w_21536))); }) * num(sun_21508)); (t41098 * (truthy(k_21537) ? 1.0 : (-1.0))); });
}
// function 63801
Value w2474(const Call& c) { (void)c;   const Value x_21623 = c.fn->held_()[0]; const double d_21625 = num(c.fn->held_()[1]); const double y_21624 = num(c.fn->held_()[2]);  const Value t41254 = listOf(c[0]); Value a2_21630 = element(t41254, 0.0); Value b_21631 = element(t41254, 1.0); 
return listed({add(x_21623, Value((num(a2_21630) * d_21625))), add(Value(y_21624), b_21631)});
}
// function 65915
Value w2495(const Call& c) { (void)c;   const double W8_21773 = num(c.fn->held_()[0]); const double H6_21775 = num(c.fn->held_()[1]); const Value r_21771 = c.fn->held_()[2]; Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_21748 = c.fn->held_()[4]; const Value sd_21751 = c.fn->held_()[5];  Value K2_21781 = c[0]; Value P14_21782 = c[1]; 
return ({ Value t41650 = ({ Value t41649 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t41649, double(i32((num(f2493(Value(4.0), sd_21751, zr_21748, g_21770)) * 5.0)) | i32(0.0))); }); f2411(K2_21781, P14_21782, Value(W8_21773), Value(H6_21775), t41650, double(i32(num(add(Value((num(g_21770->v) * 7.0)), zr_21748))) & i32(1023.0)), undefined); });
}
// paddies 69752
Value f2617(Value K_22634, Value n3_22635, Value z_22636, Value i0_22637, Value N8_22638, Value x02_22639, Value dx_22640, Value SP_22641, Value Y_22642) { Globals& G = *now_; 
const Value t43376 = K_22634; needObject(t43376); Value c2_22643 = get(t43376, NM(110), SITE(27703)); Value L2_22644 = get(t43376, NM(154), SITE(27704)); Value css11_22645 = get(t43376, NM(198), SITE(27705)); Value mixc14_22646 = get(t43376, NM(199), SITE(27706)); Value world_22647 = get(t43376, NM(101), SITE(27707)); Value land_22648 = get(t43376, NM(63), SITE(27708)); Value PX_22649 = get(t43376, NM(268), SITE(27709)); Value PY_22650 = get(t43376, NM(269), SITE(27710)); Value tone3_22651 = get(t43376, NM(256), SITE(27711)); Value W8_22652 = element(G.PLOT_2108, z_22636); Value z2_22653 = ({ Value t43377 = G.ROWS4_2072; element(t43377, add(n3_22635, Value(1.0))); }); Value sd_22654 = get(world_22647, NM(86), SITE(27712)); Value d0_22655 = ({ const Value t43378[] = {K_22634}; call(G.dayOf_2076, undefined, t43378, uint32_t(1)); }); double dx2_22656 = ({ double t43379 = (num(get(K_22634, NM(1447), SITE(27713))) * num(z2_22653)); (t43379 / num(get(K_22634, NM(166), SITE(27714)))); }); Value bunds_22659 = Value(array()); Value row7_22660 = Value(object()); double m3_22661 = ({ Value t43380 = get(K_22634, NM(166), SITE(27715)); (num(t43380) / num(add(z2_22653, get(K_22634, NM(257), SITE(27716))))); });
{ Box* i_22667 = box(Value((std::floor(((num(i0_22637) * num(dx_22640)) / num(W8_22652))) - 1.0))); double b_22668 = (std::ceil(((num(add(i0_22637, N8_22638)) * num(dx_22640)) / num(W8_22652))) + 1.0);
for (bool t43381 = false;; t43381 = true) { if (t43381) { i_22667 = box(i_22667->v); (i_22667->v = Value((num(i_22667->v) + 1.0)));
 } if (!less(i_22667->v, Value(b_22668), 2)) break;
{
double X_22670 = (num(({ Value t43382 = i_22667->v; add(t43382, Value((0.22 * num(f2620(9.0, sd_22654, i_22667, n3_22635))))); })) * num(W8_22652)); double xb_22671 = (num(({ Value t43384 = add(i_22667->v, Value(1.0)); add(t43384, Value((0.22 * num(({ const Value t43383[] = {sd_22654, Value(1409.0), add(i_22667->v, Value(1.0)), n3_22635}; call(G.hash_29, undefined, t43383, uint32_t(4)); }))))); })) * num(W8_22652));
if (((less(({ const Value t43385 = world_22647; ({ const Value t43386[] = {Value(((X_22670 + xb_22671) / 2.0)), Value(function(w2621, "", 1, {}, 2))}; invoke(t43385, NM(274), SITE(27717), t43386, uint32_t(2)); }); }), Value(0.75), 0) || less(f2620(0.0, sd_22654, i_22667, n3_22635), Value(0.93), 1)) || less(({ const Value t43387 = land_22648; ({ const Value t43388[] = {Value(X_22670), z_22636}; invoke(t43387, NM(278), SITE(27718), t43388, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_22672 = ({ const Value t43389[] = {Value(X_22670), z_22636}; call(PX_22649, undefined, t43389, uint32_t(2)); }); Value r12_22673 = ({ const Value t43390[] = {Value(xb_22671), z_22636}; call(PX_22649, undefined, t43390, uint32_t(2)); }); Value l2_22674 = ({ const Value t43391[] = {Value(X_22670), z2_22653}; call(PX_22649, undefined, t43391, uint32_t(2)); }); Value r22_22675 = ({ const Value t43392[] = {Value(xb_22671), z2_22653}; call(PX_22649, undefined, t43392, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_22673), num(r22_22675))), get(get(K_22634, NM(212), SITE(27719)), NM(0), SITE(27720)), 0) || less(Value(Jmin(num(l1_22672), num(l2_22674))), get(K_22634, NM(272), SITE(27721)), 1))) {
continue;
}
Value ya_22676 = f2618(X_22670, dx_22640, i0_22637, N8_22638, Y_22642); Value yb_22677 = f2618(xb_22671, dx_22640, i0_22637, N8_22638, Y_22642); Value yc_22678 = f2619(X_22670, PY_22650, land_22648, n3_22635, K_22634, dx2_22656, z2_22653); Value yd_22679 = f2619(xb_22671, PY_22650, land_22648, n3_22635, K_22634, dx2_22656, z2_22653);
if ((less(yc_22678, add(ya_22676, Value(0.8)), 0) && less(yd_22679, add(yb_22677, Value(0.8)), 0))) {
continue;
}
const Value t43393 = listOf(f2616(add(d0_22655, Value(((num(f2620(1.0, sd_22654, i_22667, n3_22635)) - 0.5) * 34.0))), undefined)); Value k_22680 = element(t43393, 0.0); Value u_22681 = element(t43393, 1.0);
bool wet6_22684 = ((equal(k_22680, TX(47)) || equal(k_22680, TX(13))) || ((equal(k_22680, TX(1968)) && less(get(get(K_22634, NM(102), SITE(27722)), NM(468), SITE(27723)), Value(0.4), 1)) && less(f2620(2.0, sd_22654, i_22667, n3_22635), Value(0.6), 0)));
(void)f2623(0.0, 1.0, 0.0, 1.0, c2_22643, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679);
if (wet6_22684) {
{
(void)({ const Value t43395 = ({ const Value t43394[] = {K_22634}; call(G.sheen_2107, undefined, t43394, uint32_t(1)); }); set(c2_22643, NM(49), t43395, SITE(27724)); t43395; });
(void)({ const Value t43396[] = {Value(function(w2624, "", 0, {c2_22643}, 2))}; call(G.plain_321, undefined, t43396, uint32_t(1)); });
if (equal(k_22680, TX(13))) {
{
(void)({ const Value t43401 = ({ const Value t43397[] = {({ const Value t43398[] = {z_22636, ({ const Value t43399 = L2_22644; ({ const Value t43400[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t43399, NM(237), SITE(27725), t43400, uint32_t(1)); }); })}; call(tone3_22651, undefined, t43398, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_22681))))}; call(css11_22645, undefined, t43397, uint32_t(2)); }); set(c2_22643, NM(49), t43401, SITE(27726)); t43401; });
(void)({ const Value t43402[] = {Value(function(w2625, "", 0, {c2_22643}, 2))}; call(G.plain_321, undefined, t43402, uint32_t(1)); });
}
}
}
} else {
{
Value q2_22693 = (equal(k_22680, TX(20)) ? ({ const Value t43403[] = {({ const Value t43404[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_22681}; call(mixc14_22646, undefined, t43404, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2620(3.0, sd_22654, i_22667, n3_22635)) * 0.5))}; call(mixc14_22646, undefined, t43403, uint32_t(3)); }) : (equal(k_22680, TX(1967)) ? ({ const Value t43405[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t43406[] = {add(u_22681, Value((0.3 * (num(f2620(3.0, sd_22654, i_22667, n3_22635)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t43406, uint32_t(3)); })}; call(mixc14_22646, undefined, t43405, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t43413 = ({ const Value t43407[] = {({ const Value t43408[] = {z_22636, ({ const Value t43409 = L2_22644; ({ const Value t43410[] = {({ const Value t43411 = K_22634; ({ const Value t43412[] = {q2_22693}; invoke(t43411, NM(326), SITE(27727), t43412, uint32_t(1)); }); })}; invoke(t43409, NM(237), SITE(27728), t43410, uint32_t(1)); }); })}; call(tone3_22651, undefined, t43408, uint32_t(2)); })}; call(css11_22645, undefined, t43407, uint32_t(1)); }); set(c2_22643, NM(49), t43413, SITE(27729)); t43413; });
(void)({ const Value t43414[] = {Value(function(w2626, "", 0, {c2_22643}, 2))}; call(G.plain_321, undefined, t43414, uint32_t(1)); });
}
}
if ((less(z_22636, Value(260.0), 2) && less(get(L2_22644, NM(231), SITE(27730)), Value(0.05), 1))) {
{
Value e1_22694 = ({ const Value t43415[] = {Value(Jround(({ double t43416 = (num(r22_22675) - num(l2_22674)); (t43416 / (equal(k_22680, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_25, undefined, t43415, uint32_t(3)); }); Value col_22695 = (equal(k_22680, TX(13)) ? ({ const Value t43417 = L2_22644; ({ const Value t43418[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t43417, NM(237), SITE(27731), t43418, uint32_t(1)); }); }) : (equal(k_22680, TX(47)) ? ({ const Value t43419 = L2_22644; ({ const Value t43420[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t43419, NM(237), SITE(27732), t43420, uint32_t(1)); }); }) : (equal(k_22680, TX(1968)) ? ({ const Value t43421 = L2_22644; ({ const Value t43422[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t43421, NM(237), SITE(27733), t43422, uint32_t(1)); }); }) : (equal(k_22680, TX(1967)) ? ({ const Value t43423 = L2_22644; ({ const Value t43424[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t43423, NM(237), SITE(27734), t43424, uint32_t(1)); }); }) : ({ const Value t43425 = L2_22644; ({ const Value t43426[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t43425, NM(237), SITE(27735), t43426, uint32_t(1)); }); }))))); Value key7_22696 = k_22680;
Value G15_22697 = ({ const Value t43428 = row7_22660; const Value t43429 = key7_22696; Value t43427 = element(t43428, t43429); if (!truthy(t43427)) { t43427 = made(SHAPE(438), {col_22695, Value(array())}); put(t43428, t43429, t43427); } t43427; });
{ double e_22698 = 1.0;
for (; less(Value(e_22698), e1_22694, 0); (e_22698 = (e_22698 + 1.0))) {
if ((!equal(k_22680, TX(47)) || (Jmod(e_22698, 4.0) == 0.0))) {
(void)({ const Value t43431 = get(G15_22697, NM(168), SITE(27736)); ({ const Value t43432[] = {listed({f2622((e_22698 / num(e1_22694)), 0.04, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(({ double t43433 = (e_22698 / num(e1_22694)); (t43433 + (0.012 * (num(f2620(4.0, sd_22654, i_22667, n3_22635)) - 0.5))); }), 0.97, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)})}; invoke(t43431, NM(5), SITE(27737), t43432, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t43434 = bunds_22659; ({ const Value t43435[] = {listed({f2622(0.0, 0.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(0.0, 1.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)}), listed({f2622(0.0, 1.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(1.0, 1.0, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)})}; invoke(t43434, NM(5), SITE(27738), t43435, uint32_t(2)); }); });
if ((less(f2620(5.0, sd_22654, i_22667, n3_22635), Value(0.5), 0) && less(z_22636, Value(400.0), 0))) {
(void)({ const Value t43436 = bunds_22659; ({ const Value t43437[] = {listed({f2622(0.0, 0.5, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679), f2622(1.0, (0.46 + (0.1 * num(f2620(6.0, sd_22654, i_22667, n3_22635)))), l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)})}; invoke(t43436, NM(5), SITE(27739), t43437, uint32_t(1)); }); });
}
}
} }
for (Keys t43438(row7_22660); t43438.next();) { Value k_22699 = t43438.now();
{
Value q2_22700 = element(row7_22660, k_22699);
(void)({ const Value t43439 = c2_22643; invoke(t43439, NM(141), SITE(27740), nullptr, uint32_t(0)); });
for (Walk t43440(get(q2_22700, NM(168), SITE(27741))); t43440.next();) { const Value t43441 = listOf(t43440.now()); Value a2_22701 = element(t43441, 0.0); Value b_22702 = element(t43441, 1.0);
{
(void)({ const Value t43442 = c2_22643; ({ const Value t43443[] = {element(a2_22701, 0.0), element(a2_22701, 1.0)}; invoke(t43442, NM(148), SITE(27742), t43443, uint32_t(2)); }); });
(void)({ const Value t43444 = c2_22643; ({ const Value t43445[] = {element(b_22702, 0.0), element(b_22702, 1.0)}; invoke(t43444, NM(147), SITE(27743), t43445, uint32_t(2)); }); });
}
}
if (equal(k_22699, TX(13))) {
(void)({ const Value t43446 = c2_22643; ({ const Value t43447[] = {listed({Value(1.4), Value(2.6)})}; invoke(t43446, NM(1105), SITE(27744), t43447, uint32_t(1)); }); });
}
(void)({ const Value t43449 = ({ const Value t43448[] = {get(q2_22700, NM(156), SITE(27745)), Value((equal(k_22699, TX(13)) ? 0.8 : 0.3))}; call(css11_22645, undefined, t43448, uint32_t(2)); }); set(c2_22643, NM(140), t43449, SITE(27746)); t43449; });
(void)({ const double t43450 = (equal(k_22699, TX(13)) ? 1.1 : 0.7); set(c2_22643, NM(144), Value(t43450), SITE(27747)); t43450; });
(void)({ const Value t43451 = c2_22643; invoke(t43451, NM(145), SITE(27748), nullptr, uint32_t(0)); });
(void)({ const Value t43452 = c2_22643; ({ const Value t43453[] = {Value(array())}; invoke(t43452, NM(1105), SITE(27749), t43453, uint32_t(1)); }); });
}
}
(void)({ const Value t43454 = c2_22643; invoke(t43454, NM(141), SITE(27750), nullptr, uint32_t(0)); });
for (Walk t43455(bunds_22659); t43455.next();) { const Value t43456 = listOf(t43455.now()); Value a2_22703 = element(t43456, 0.0); Value b_22704 = element(t43456, 1.0);
{
(void)({ const Value t43457 = c2_22643; ({ const Value t43458[] = {element(a2_22703, 0.0), element(a2_22703, 1.0)}; invoke(t43457, NM(148), SITE(27751), t43458, uint32_t(2)); }); });
(void)({ const Value t43459 = c2_22643; ({ const Value t43460[] = {element(b_22704, 0.0), element(b_22704, 1.0)}; invoke(t43459, NM(147), SITE(27752), t43460, uint32_t(2)); }); });
}
}
Value w_22662 = ({ const Value t43461[] = {Value((0.34 * m3_22661)), Value(0.8), Value(2.6)}; call(G.clamp_25, undefined, t43461, uint32_t(3)); });
(void)({ const Value t43467 = ({ const Value t43462[] = {({ const Value t43463[] = {({ const Value t43464[] = {z_22636, ({ const Value t43465 = L2_22644; ({ const Value t43466[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t43465, NM(237), SITE(27753), t43466, uint32_t(1)); }); })}; call(tone3_22651, undefined, t43464, uint32_t(2)); }), get(L2_22644, NM(63), SITE(27754)), Value(0.25)}; call(mixc14_22646, undefined, t43463, uint32_t(3)); }), Value(0.95)}; call(css11_22645, undefined, t43462, uint32_t(2)); }); set(c2_22643, NM(140), t43467, SITE(27755)); t43467; });
(void)({ const Value t43468 = w_22662; set(c2_22643, NM(144), t43468, SITE(27756)); t43468; });
(void)({ const Value t43469 = c2_22643; invoke(t43469, NM(145), SITE(27757), nullptr, uint32_t(0)); });
if (less(z_22636, Value(200.0), 0)) {
{
(void)({ const Value t43471 = ({ const Value t43470[] = {get(K_22634, NM(204), SITE(27758)), Value(0.22)}; call(css11_22645, undefined, t43470, uint32_t(2)); }); set(c2_22643, NM(140), t43471, SITE(27759)); t43471; });
(void)({ const double t43472 = 0.7; set(c2_22643, NM(144), Value(t43472), SITE(27760)); t43472; });
(void)({ const Value t43473 = c2_22643; invoke(t43473, NM(145), SITE(27761), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sand 70172
Value f2664(Value K_23009, Value z_23010, Value i0_23011, Value N8_23012, Value x02_23013, Value dx_23014, Value SP_23015, Value Y_23016, Value tint4_23017) { Globals& G = *now_; if (missing(tint4_23017)) tint4_23017 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t44111 = K_23009; needObject(t44111); Value c2_23018 = get(t44111, NM(110), SITE(28162)); Value L2_23019 = get(t44111, NM(154), SITE(28163)); Value css11_23020 = get(t44111, NM(198), SITE(28164)); Value mixc14_23021 = get(t44111, NM(199), SITE(28165)); Value tone3_23022 = get(t44111, NM(256), SITE(28166)); Value world_23023 = get(t44111, NM(101), SITE(28167)); Value PY_23024 = get(t44111, NM(269), SITE(28168)); Value on13_23025 = Value(array()); Value sd_23026 = get(world_23023, NM(86), SITE(28169)); double first3_23027 = double(i32(num(i0_23011)) & i32(1.0));
{ double i_23031 = first3_23027;
for (; less(Value(i_23031), N8_23012, 0); (void)(i_23031 = (i_23031 + 2.0))) {
{
double X_23032 = (num(add(i0_23011, Value(i_23031))) * num(dx_23014));
(void)({ const Value t44113 = on13_23025; ({ const Value t44114[] = {(((less(({ const Value t44115 = world_23023; ({ const Value t44116[] = {Value(X_23032), Value(function(w2665, "", 1, {}, 2))}; invoke(t44115, NM(274), SITE(28170), t44116, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t44117 = get(K_23009, NM(63), SITE(28171)); ({ const Value t44118[] = {Value(X_23032), Value(95.0)}; invoke(t44117, NM(6), SITE(28172), t44118, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t44119 = get(K_23009, NM(63), SITE(28173)); ({ const Value t44120[] = {Value(X_23032), z_23010}; invoke(t44119, NM(278), SITE(28174), t44120, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_23013, Value((i_23031 * num(SP_23015)))), element(Y_23016, i_23031), Value(X_23032), Value(i_23031)}) : null)}; invoke(t44113, NM(5), SITE(28175), t44114, uint32_t(1)); }); });
}
} }
Value runs4_23028 = Value(array());
Value l_23029 = Value(array());
for (Walk t44121(({ Arr* t44122 = array(2); spread(t44122, on13_23025); t44122->push(null); Value{t44122}; })); t44121.next();) { Value p_23034 = t44121.now();
{
if (truthy(p_23034)) {
(void)({ const Value t44123 = l_23029; ({ const Value t44124[] = {p_23034}; invoke(t44123, NM(5), SITE(28176), t44124, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_23029, SITE(28177)), Value(3.0), 1)) {
(void)({ const Value t44125 = runs4_23028; ({ const Value t44126[] = {l_23029}; invoke(t44125, NM(5), SITE(28178), t44126, uint32_t(1)); }); });
}
(void)(l_23029 = Value(array()));
}
}
}
}
double z2_23030 = (less(z_23010, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t44127(runs4_23028); t44127.next();) { Value q2_23035 = t44127.now();
{
Value n3_23036 = lengthOf(q2_23035, SITE(28179)); bool a2_23037 = less(element(element(q2_23035, 0.0), 3.0), Value(2.0), 1); bool b_23038 = ({ Value t44128 = element(element(q2_23035, (num(n3_23036) - 1.0)), 3.0); less(t44128, Value((num(N8_23012) - 3.0)), 0); });
{ double i_23040 = 0.0;
for (; ((i_23040 < 4.0) && ({ double t44130 = i_23040; (t44130 < double(i32(num(n3_23036)) >> (u32(1.0) & 31))); })); (i_23040 = (i_23040 + 1.0))) {
for (Walk t44131(listed({listed({element(q2_23035, i_23040), Value(a2_23037)}), listed({element(q2_23035, ({ double t44133 = (num(n3_23036) - 1.0); (t44133 - i_23040); })), Value(b_23038)})})); t44131.next();) { const Value t44132 = listOf(t44131.now()); Value p_23041 = element(t44132, 0.0); Value cut3_23042 = element(t44132, 1.0);
if (truthy(cut3_23042)) {
(void)({ const Value t44140 = ({ const Value t44134[] = {Value(({ Value t44138 = element(p_23041, 1.0); Jmax(num(t44138), num(({ const Value t44135[] = {({ const Value t44136 = get(K_23009, NM(63), SITE(28180)); ({ const Value t44137[] = {element(p_23041, 2.0), Value(z2_23030)}; invoke(t44136, NM(6), SITE(28181), t44137, uint32_t(2)); }); }), Value(z2_23030)}; call(PY_23024, undefined, t44135, uint32_t(2)); }))); })), element(p_23041, 1.0), ({ Value t44139 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t44139, i_23040); })}; call(G.mix_26, undefined, t44134, uint32_t(3)); }); put(p_23041, Value(1.0), t44140); t44140; });
}
}
} }
if (less(z_23010, Value(80.0), 0)) {
{
(void)({ const Value t44141 = c2_23018; invoke(t44141, NM(141), SITE(28182), nullptr, uint32_t(0)); });
(void)({ const Value t44142 = q2_23035; ({ const Value t44143[] = {Value(function(w2666, "", 2, {c2_23018}, 2))}; invoke(t44142, NM(12), SITE(28183), t44143, uint32_t(1)); }); });
for (Walk t44144(({ const Value t44146 = ({ const Value t44145 = q2_23035; invoke(t44145, NM(197), SITE(28184), nullptr, uint32_t(0)); }); invoke(t44146, NM(187), SITE(28185), nullptr, uint32_t(0)); })); t44144.next();) { Value p_23045 = t44144.now();
(void)({ const Value t44147 = c2_23018; ({ const Value t44148[] = {element(p_23045, 0.0), ({ Value t44153 = ({ const Value t44149[] = {({ const Value t44150 = get(K_23009, NM(63), SITE(28186)); ({ const Value t44151[] = {element(p_23045, 2.0), Value(z2_23030)}; invoke(t44150, NM(6), SITE(28187), t44151, uint32_t(2)); }); }), Value(z2_23030)}; call(PY_23024, undefined, t44149, uint32_t(2)); }); add(t44153, Value((2.0 * num(({ const Value t44152[] = {sd_23026, Value(1971.0), Value((num(element(p_23045, 2.0)) / 9.0))}; call(G.noise_30, undefined, t44152, uint32_t(3)); }))))); })}; invoke(t44147, NM(147), SITE(28188), t44148, uint32_t(2)); }); });
}
(void)({ const Value t44154 = c2_23018; invoke(t44154, NM(146), SITE(28189), nullptr, uint32_t(0)); });
(void)({ const Value t44159 = ({ const Value t44155[] = {({ const Value t44156[] = {z_23010, ({ const Value t44157 = L2_23019; ({ const Value t44158[] = {element(tint4_23017, 0.0)}; invoke(t44157, NM(237), SITE(28190), t44158, uint32_t(1)); }); })}; call(tone3_23022, undefined, t44156, uint32_t(2)); })}; call(css11_23020, undefined, t44155, uint32_t(1)); }); set(c2_23018, NM(49), t44159, SITE(28191)); t44159; });
(void)({ const Value t44160 = c2_23018; invoke(t44160, NM(143), SITE(28192), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t44161 = c2_23018; invoke(t44161, NM(141), SITE(28193), nullptr, uint32_t(0)); });
(void)({ const Value t44162 = q2_23035; ({ const Value t44163[] = {Value(function(w2668, "", 2, {c2_23018}, 2))}; invoke(t44162, NM(12), SITE(28194), t44163, uint32_t(1)); }); });
for (Walk t44164(({ const Value t44166 = ({ const Value t44165 = q2_23035; invoke(t44165, NM(197), SITE(28195), nullptr, uint32_t(0)); }); invoke(t44166, NM(187), SITE(28196), nullptr, uint32_t(0)); })); t44164.next();) { Value p_23049 = t44164.now();
(void)({ const Value t44167 = c2_23018; ({ const Value t44168[] = {element(p_23049, 0.0), add(({ const Value t44169[] = {({ const Value t44170 = get(K_23009, NM(63), SITE(28197)); ({ const Value t44171[] = {element(p_23049, 2.0), Value(z2_23030)}; invoke(t44170, NM(6), SITE(28198), t44171, uint32_t(2)); }); }), Value(z2_23030)}; call(PY_23024, undefined, t44169, uint32_t(2)); }), Value(1.0))}; invoke(t44167, NM(147), SITE(28199), t44168, uint32_t(2)); }); });
}
(void)({ const Value t44172 = c2_23018; invoke(t44172, NM(146), SITE(28200), nullptr, uint32_t(0)); });
(void)({ const Value t44177 = ({ const Value t44173[] = {({ const Value t44174[] = {Value(95.0), ({ const Value t44175 = L2_23019; ({ const Value t44176[] = {element(tint4_23017, 1.0)}; invoke(t44175, NM(237), SITE(28201), t44176, uint32_t(1)); }); })}; call(tone3_23022, undefined, t44174, uint32_t(2)); })}; call(css11_23020, undefined, t44173, uint32_t(1)); }); set(c2_23018, NM(49), t44177, SITE(28202)); t44177; });
(void)({ const Value t44178 = c2_23018; invoke(t44178, NM(143), SITE(28203), nullptr, uint32_t(0)); });
(void)({ const Value t44179 = c2_23018; invoke(t44179, NM(141), SITE(28204), nullptr, uint32_t(0)); });
(void)({ const Value t44180 = q2_23035; ({ const Value t44181[] = {Value(function(w2669, "", 2, {c2_23018}, 2))}; invoke(t44180, NM(12), SITE(28205), t44181, uint32_t(1)); }); });
for (Walk t44182(({ const Value t44184 = ({ const Value t44183 = q2_23035; invoke(t44183, NM(197), SITE(28206), nullptr, uint32_t(0)); }); invoke(t44184, NM(187), SITE(28207), nullptr, uint32_t(0)); })); t44182.next();) { Value p_23052 = t44182.now();
(void)({ const Value t44185 = c2_23018; ({ const Value t44186[] = {element(p_23052, 0.0), add(({ Value t44187 = element(p_23052, 1.0); add(t44187, Value(f2667(p_23052, K_23009, sd_23026))); }), Value(1.6))}; invoke(t44185, NM(147), SITE(28208), t44186, uint32_t(2)); }); });
}
(void)({ const Value t44188 = c2_23018; invoke(t44188, NM(146), SITE(28209), nullptr, uint32_t(0)); });
(void)({ const Value t44193 = ({ const Value t44189[] = {({ const Value t44190[] = {Value(95.0), ({ const Value t44191 = L2_23019; ({ const Value t44192[] = {element(tint4_23017, 2.0)}; invoke(t44191, NM(237), SITE(28210), t44192, uint32_t(1)); }); })}; call(tone3_23022, undefined, t44190, uint32_t(2)); }), Value(0.8)}; call(css11_23020, undefined, t44189, uint32_t(2)); }); set(c2_23018, NM(49), t44193, SITE(28211)); t44193; });
(void)({ const Value t44194 = c2_23018; invoke(t44194, NM(143), SITE(28212), nullptr, uint32_t(0)); });
(void)({ const Value t44195 = c2_23018; invoke(t44195, NM(141), SITE(28213), nullptr, uint32_t(0)); });
(void)({ const Value t44196 = q2_23035; ({ const Value t44197[] = {Value(function(w2670, "", 2, {c2_23018}, 2))}; invoke(t44196, NM(12), SITE(28214), t44197, uint32_t(1)); }); });
for (Walk t44198(({ const Value t44200 = ({ const Value t44199 = q2_23035; invoke(t44199, NM(197), SITE(28215), nullptr, uint32_t(0)); }); invoke(t44200, NM(187), SITE(28216), nullptr, uint32_t(0)); })); t44198.next();) { Value p_23055 = t44198.now();
(void)({ const Value t44201 = c2_23018; ({ const Value t44202[] = {element(p_23055, 0.0), Value(({ double t44203 = (num(element(p_23055, 1.0)) - 0.4); (t44203 + (f2667(p_23055, K_23009, sd_23026) * 0.7)); }))}; invoke(t44201, NM(147), SITE(28217), t44202, uint32_t(2)); }); });
}
(void)({ const Value t44204 = c2_23018; invoke(t44204, NM(146), SITE(28218), nullptr, uint32_t(0)); });
(void)({ const Value t44207 = ({ const Value t44205[] = {({ const Value t44206[] = {get(L2_23019, NM(204), SITE(28219)), G.WHITE12_2068, Value((0.8 * num(get(L2_23019, NM(231), SITE(28220)))))}; call(mixc14_23021, undefined, t44206, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L2_23019, NM(231), SITE(28221))))))}; call(css11_23020, undefined, t44205, uint32_t(2)); }); set(c2_23018, NM(49), t44207, SITE(28222)); t44207; });
(void)({ const Value t44208 = c2_23018; invoke(t44208, NM(143), SITE(28223), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// house3 71792
Value f2692(Value K_23263, Value P14_23264, Value r_23265, Value mat5_23266, Value i_23267, double W8_23268, Value X_23269) { Globals& G = *now_; 
const Value t44688 = K_23263; needObject(t44688); Value L2_23270 = get(t44688, NM(154), SITE(28496)); double fl_23271 = (1.0 + double(i32((Jpow(num(({ const Value t44689[] = {Value(1.0)}; call(r_23265, undefined, t44689, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_23272 = 3.5; double h4_23273 = 3.05; double top2_23274 = (H0_23272 + ((fl_23271 - 1.0) * h4_23273)); Value wall4_23275 = ({ const Value t44690[] = {({ Value t44692 = G.WASH_2118; element(t44692, double(i32((num(({ const Value t44691[] = {Value(2.0)}; call(r_23265, undefined, t44691, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44690, uint32_t(1)); }); Value trim_23276 = ({ const Value t44693[] = {({ Value t44695 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t44695, double(i32((num(({ const Value t44694[] = {Value(3.0)}; call(r_23265, undefined, t44694, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44693, uint32_t(1)); }); Value dark4_23277 = ({ const Value t44696[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_23266, undefined, t44696, uint32_t(1)); }); bool big3_23278 = less(get(P14_23264, NM(200), SITE(28497)), Value(5.0), 1); double t_23279 = Jmod((Jmod(num(get(get(K_23263, NM(103), SITE(28498)), NM(104), SITE(28499))), 24.0) + 24.0), 24.0); bool open10_23280 = ((t_23279 > (5.6 - (1.5 * num(({ const Value t44697[] = {Value(4.0)}; call(r_23265, undefined, t44697, uint32_t(1)); }))))) && (t_23279 < (21.0 + (3.0 * num(({ const Value t44698[] = {Value(5.0)}; call(r_23265, undefined, t44698, uint32_t(1)); })))))); Value col_23281 = ({ Value t44701 = G.NEON3_2073; element(t44701, ({ Value t44700 = G.COLS3_2074; element(t44700, double(i32((num(({ const Value t44699[] = {Value(6.0)}; call(r_23265, undefined, t44699, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_23282 = (W8_23268 + 0.03); double k5_23283 = double(i32((num(({ const Value t44702[] = {Value(26.0)}; call(r_23265, undefined, t44702, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_23271 == 1.0) && less(({ const Value t44703[] = {Value(7.0)}; call(r_23265, undefined, t44703, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t44704 = P14_23264; ({ const Value t44705[] = {Value(0.0), Value(0.0), Value(w_23282), Value(2.8), wall4_23275}; invoke(t44704, NM(212), SITE(28500), t44705, uint32_t(5)); }); });
(void)({ const Value t44706 = P14_23264; ({ const Value t44707[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_23282 - 0.5)), Value(4.6)}), listed({Value((w_23282 + 0.2)), Value(2.6)})}), ({ const Value t44708[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_23266, undefined, t44708, uint32_t(1)); })}; invoke(t44706, NM(211), SITE(28501), t44707, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t44709 = P14_23264; ({ const Value t44710[] = {Value(0.0), Value(0.0), Value(w_23282), Value(top2_23274), wall4_23275}; invoke(t44709, NM(212), SITE(28502), t44710, uint32_t(5)); }); });
(void)({ const Value t44711 = P14_23264; ({ const Value t44712[] = {Value((-0.05)), Value((top2_23274 - 0.1)), Value((w_23282 + 0.1)), Value(0.55), trim_23276}; invoke(t44711, NM(212), SITE(28503), t44712, uint32_t(5)); }); });
if (less(({ const Value t44713[] = {Value(8.0)}; call(r_23265, undefined, t44713, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t44714 = P14_23264; ({ const Value t44715[] = {Value((w_23282 * 0.55)), Value((top2_23274 + 0.45)), Value(1.5), Value(1.1), ({ const Value t44716[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_23266, undefined, t44716, uint32_t(1)); })}; invoke(t44714, NM(212), SITE(28504), t44715, uint32_t(5)); }); });
(void)({ const Value t44717 = P14_23264; ({ const Value t44718[] = {listed({listed({listed({Value((w_23282 * 0.6)), Value(top2_23274)}), listed({Value((w_23282 * 0.6)), Value((top2_23274 + 0.5))})}), listed({listed({Value(((w_23282 * 0.6) + 1.2)), Value(top2_23274)}), listed({Value(((w_23282 * 0.6) + 1.2)), Value((top2_23274 + 0.5))})})})}; invoke(t44717, NM(213), SITE(28505), t44718, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t44719[] = {Value(8.0)}; call(r_23265, undefined, t44719, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t44720 = P14_23264; ({ const Value t44721[] = {listed({listed({Value(0.3), Value((top2_23274 + 0.4))}), listed({Value(0.3), Value((top2_23274 + 2.4))}), listed({Value((w_23282 - 0.4)), Value((top2_23274 + 2.7))}), listed({Value((w_23282 - 0.4)), Value((top2_23274 + 0.4))})}), ({ const Value t44722 = K_23263; ({ const Value t44723[] = {({ const Value t44724 = K_23263; ({ const Value t44725[] = {({ const Value t44726 = L2_23270; ({ const Value t44727[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t44726, NM(237), SITE(28506), t44727, uint32_t(1)); }); }), get(L2_23270, NM(63), SITE(28507)), Value(0.3)}; invoke(t44724, NM(199), SITE(28508), t44725, uint32_t(3)); }); })}; invoke(t44722, NM(198), SITE(28509), t44723, uint32_t(1)); }); })}; invoke(t44720, NM(211), SITE(28510), t44721, uint32_t(2)); }); });
(void)({ const Value t44728 = P14_23264; ({ const Value t44729[] = {listed({listed({Value((-0.2)), Value((top2_23274 + 2.3))}), listed({Value((-0.2)), Value((top2_23274 + 2.5))}), listed({Value(w_23282), Value((top2_23274 + 2.9))}), listed({Value(w_23282), Value((top2_23274 + 2.7))})}), ({ const Value t44730[] = {({ Value t44732 = G.TIN2_2116; element(t44732, double(i32((num(({ const Value t44731[] = {Value(9.0)}; call(r_23265, undefined, t44731, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44730, uint32_t(1)); })}; invoke(t44728, NM(211), SITE(28511), t44729, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44733 = P14_23264; ({ const Value t44734[] = {listed({listed({listed({Value(0.8), Value((top2_23274 + 0.4))}), listed({Value(0.8), Value((top2_23274 + 3.4))})}), listed({listed({Value(0.3), Value((top2_23274 + 3.0))}), listed({Value(1.4), Value((top2_23274 + 3.0))})}), listed({listed({Value(0.4), Value((top2_23274 + 2.6))}), listed({Value(1.3), Value((top2_23274 + 2.6))})})})}; invoke(t44733, NM(213), SITE(28512), t44734, uint32_t(1)); }); });
}
}
}
}
{ double e_23285 = 1.0;
for (; (e_23285 < fl_23271); (e_23285 = (e_23285 + 1.0))) {
{
double y_23286 = (H0_23272 + ((e_23285 - 1.0) * h4_23273)); Value k_23287 = ({ const Value t44736[] = {Value((20.0 + e_23285))}; call(r_23265, undefined, t44736, uint32_t(1)); });
if (less(k_23287, Value(0.55), 0)) {
{
(void)({ const Value t44737 = P14_23264; ({ const Value t44738[] = {Value(0.7), Value((y_23286 + 0.15)), Value((w_23282 - 1.4)), Value(2.35), ({ const Value t44739[] = {K_23263, ({ const Value t44740[] = {Value((30.0 + e_23285))}; call(r_23265, undefined, t44740, uint32_t(1)); }), (less(({ const Value t44741[] = {Value((34.0 + e_23285))}; call(r_23265, undefined, t44741, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_2069)}; call(G.pane3_2077, undefined, t44739, uint32_t(3)); })}; invoke(t44737, NM(212), SITE(28513), t44738, uint32_t(5)); }); });
if (big3_23278) {
(void)({ const Value t44742 = P14_23264; ({ const Value t44743[] = {listed({listed({listed({Value((w_23282 / 2.0)), Value((y_23286 + 0.15))}), listed({Value((w_23282 / 2.0)), Value((y_23286 + 2.5))})})}), ({ const Value t44744 = K_23263; ({ const Value t44745[] = {G.BLACK11_2070, Value(0.35)}; invoke(t44744, NM(198), SITE(28514), t44745, uint32_t(2)); }); }), Value(0.7)}; invoke(t44742, NM(213), SITE(28515), t44743, uint32_t(3)); }); });
}
(void)({ const Value t44746 = P14_23264; ({ const Value t44747[] = {Value((-0.12)), Value((y_23286 - 0.08)), Value((w_23282 + 0.24)), Value(0.2), trim_23276}; invoke(t44746, NM(212), SITE(28516), t44747, uint32_t(5)); }); });
Value l_23288 = listed({listed({listed({Value(0.05), Value((y_23286 + 0.95))}), listed({Value((w_23282 - 0.05)), Value((y_23286 + 0.95))})})});
if (big3_23278) {
{ double q2_23289 = 0.0;
for (; (q2_23289 < 9.0); (q2_23289 = (q2_23289 + 1.0))) {
(void)({ const Value t44749 = l_23288; ({ const Value t44750[] = {listed({listed({Value((0.1 + ((q2_23289 * (w_23282 - 0.2)) / 8.0))), Value((y_23286 + 0.1))}), listed({Value((0.1 + ((q2_23289 * (w_23282 - 0.2)) / 8.0))), Value((y_23286 + 0.95))})})}; invoke(t44749, NM(5), SITE(28517), t44750, uint32_t(1)); }); });
} }
}
(void)({ const Value t44751 = P14_23264; ({ const Value t44752[] = {l_23288, (less(k_23287, Value(0.3), 0) ? trim_23276 : dark4_23277), Value(0.8)}; invoke(t44751, NM(213), SITE(28518), t44752, uint32_t(3)); }); });
if (less(({ const Value t44753[] = {Value((40.0 + e_23285))}; call(r_23265, undefined, t44753, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_23290 = (0.8 + (2.4 * num(({ const Value t44754[] = {Value((44.0 + e_23285))}; call(r_23265, undefined, t44754, uint32_t(1)); }))));
(void)({ const Value t44755 = P14_23264; ({ const Value t44756[] = {({ const Value t44757[] = {Value((e_23285 + (9.0 * k5_23283))), Value(x_23290), Value((y_23286 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t44757, uint32_t(7)); }), ({ const Value t44758[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_23266, undefined, t44758, uint32_t(1)); }), Value(big3_23278)}; invoke(t44755, NM(211), SITE(28519), t44756, uint32_t(3)); }); });
(void)({ const Value t44759 = P14_23264; ({ const Value t44760[] = {Value((x_23290 - 0.42)), Value((y_23286 + 0.62)), Value(0.84), Value(0.3), ({ const Value t44761[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_23266, undefined, t44761, uint32_t(1)); }), Value(big3_23278)}; invoke(t44759, NM(212), SITE(28520), t44760, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t44762 = P14_23264; ({ const Value t44763[] = {Value(0.8), Value((y_23286 + 0.8)), Value(1.2), Value(1.4), ({ const Value t44764[] = {K_23263, ({ const Value t44765[] = {Value((30.0 + e_23285))}; call(r_23265, undefined, t44765, uint32_t(1)); })}; call(G.pane3_2077, undefined, t44764, uint32_t(2)); })}; invoke(t44762, NM(212), SITE(28521), t44763, uint32_t(5)); }); });
(void)({ const Value t44766 = P14_23264; ({ const Value t44767[] = {Value((w_23282 - 2.0)), Value((y_23286 + 0.8)), Value(1.2), Value(1.4), ({ const Value t44768[] = {K_23263, ({ const Value t44769[] = {Value((38.0 + e_23285))}; call(r_23265, undefined, t44769, uint32_t(1)); })}; call(G.pane3_2077, undefined, t44768, uint32_t(2)); })}; invoke(t44766, NM(212), SITE(28522), t44767, uint32_t(5)); }); });
if (less(({ const Value t44770[] = {Value((48.0 + e_23285))}; call(r_23265, undefined, t44770, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44771 = P14_23264; ({ const Value t44772[] = {Value(((w_23282 / 2.0) - 0.4)), Value((y_23286 + 0.3)), Value(0.8), Value(0.5), ({ const Value t44773[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_23266, undefined, t44773, uint32_t(1)); })}; invoke(t44771, NM(212), SITE(28523), t44772, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t44774[] = {Value((52.0 + e_23285))}; call(r_23265, undefined, t44774, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_23291 = 0.0;
for (; (q2_23291 < 4.0); (q2_23291 = (q2_23291 + 1.0))) {
(void)({ const Value t44776 = P14_23264; ({ const Value t44777[] = {Value((1.0 + (q2_23291 * 0.7))), Value((y_23286 + 0.5)), Value(0.45), Value(0.6), ({ const Value t44778[] = {({ Value t44779 = G.FRUIT3_2130; element(t44779, Jmod((k5_23283 + q2_23291), 5.0)); })}; call(mat5_23266, undefined, t44778, uint32_t(1)); }), Value(false)}; invoke(t44776, NM(212), SITE(28524), t44777, uint32_t(6)); }); });
} }
}
}
} }
if (open10_23280) {
{
(void)({ const Value t44780 = P14_23264; ({ const Value t44781[] = {Value(0.25), Value(0.1), Value((w_23282 - 0.5)), Value(2.55), ({ const Value t44782 = K_23263; ({ const Value t44783[] = {({ const Value t44784 = K_23263; ({ const Value t44785[] = {({ const Value t44786 = L2_23270; ({ const Value t44787[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t44786, NM(237), SITE(28525), t44787, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_23270, NM(189), SITE(28526)))))}; invoke(t44784, NM(199), SITE(28527), t44785, uint32_t(3)); }); })}; invoke(t44782, NM(198), SITE(28528), t44783, uint32_t(1)); }); })}; invoke(t44780, NM(212), SITE(28529), t44781, uint32_t(5)); }); });
{ double q2_23292 = 0.0;
for (; (q2_23292 < 7.0); (q2_23292 = (q2_23292 + 1.0))) {
(void)({ const Value t44789 = P14_23264; ({ const Value t44790[] = {Value((0.45 + (q2_23292 * 0.62))), Value((0.1 + (less(({ const Value t44791[] = {Value(10.0)}; call(r_23265, undefined, t44791, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_23292) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t44792[] = {i_23267, Value(q2_23292), Value(5.0)}; call(G.hash_29, undefined, t44792, uint32_t(3)); }))))), ({ const Value t44793[] = {({ Value t44794 = G.FRUIT3_2130; element(t44794, Jmod((k5_23283 + (q2_23292 * 3.0)), 5.0)); })}; call(mat5_23266, undefined, t44793, uint32_t(1)); }), Value(false)}; invoke(t44789, NM(212), SITE(28530), t44790, uint32_t(6)); }); });
} }
if (less(({ const Value t44795[] = {Value(11.0)}; call(r_23265, undefined, t44795, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44796 = K_23263; ({ const Value t44797[] = {add(X_23269, Value((w_23282 * 0.6))), Value(60.0), ({ Obj* t44798 = object(3); copyInto(t44798, ({ const Value t44799 = K_23263; ({ const Value t44800[] = {i_23267}; invoke(t44799, NM(330), SITE(28531), t44800, uint32_t(1)); }); })); t44798->put(NM(95), (less(({ const Value t44801[] = {Value(12.0)}; call(r_23265, undefined, t44801, uint32_t(1)); }), Value(0.4), 0) ? TX(856) : TX(51))); t44798->put(NM(96), Value((less(({ const Value t44802[] = {Value(13.0)}; call(r_23265, undefined, t44802, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44798}; })}; invoke(t44796, NM(107), SITE(28532), t44797, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t44803 = P14_23264; ({ const Value t44804[] = {Value(0.25), Value(0.1), Value((w_23282 - 0.5)), Value(2.55), ({ const Value t44805[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_23266, undefined, t44805, uint32_t(1)); })}; invoke(t44803, NM(212), SITE(28533), t44804, uint32_t(5)); }); });
if (big3_23278) {
(void)({ const Value t44806 = P14_23264; ({ const Value t44807[] = {({ const Value t44808 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t44809[] = {Value(function(w2693, "", 1, {Value(w_23282)}, 2))}; invoke(t44808, NM(41), SITE(28534), t44809, uint32_t(1)); }); }), ({ const Value t44810 = K_23263; ({ const Value t44811[] = {G.BLACK11_2070, Value(0.22)}; invoke(t44810, NM(198), SITE(28535), t44811, uint32_t(2)); }); }), Value(0.6)}; invoke(t44806, NM(213), SITE(28536), t44807, uint32_t(3)); }); });
}
}
}
(void)({ const Value t44812[] = {K_23263, P14_23264, Value((-0.1)), Value((w_23282 + 0.2)), Value(2.72), ({ const Value t44813[] = {({ Value t44815 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t44815, double(i32((num(({ const Value t44814[] = {Value(14.0)}; call(r_23265, undefined, t44814, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23266, undefined, t44813, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2132, undefined, t44812, uint32_t(7)); });
Value name_23284 = ({ Value t44816 = get(G.SIGNS2_2114, NM(337), SITE(28537)); element(t44816, Jmod((Jmod((num(i_23267) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t44817[] = {Value(16.0)}; call(r_23265, undefined, t44817, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_23294 = double(i32((num(({ const Value t44818[] = {Value(17.0)}; call(r_23265, undefined, t44818, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t44819 = P14_23264; ({ const Value t44820[] = {Value(0.2), Value(3.02), Value((w_23282 - 0.4)), Value(0.72), ({ const Value t44821[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_23294)}; call(mat5_23266, undefined, t44821, uint32_t(1)); })}; invoke(t44819, NM(212), SITE(28538), t44820, uint32_t(5)); }); });
if (less(({ const Value t44822[] = {Value(18.0)}; call(r_23265, undefined, t44822, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44823[] = {K_23263, P14_23264, name_23284, Value((w_23282 / 2.0)), Value(3.18), Value(0.52), ({ const Value t44824 = K_23263; ({ const Value t44825[] = {((kb_23294 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_23281, ({ const Value t44826[] = {get(L2_23270, NM(189), SITE(28539)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t44826, uint32_t(3)); })}; invoke(t44824, NM(199), SITE(28540), t44825, uint32_t(3)); }); }), Value((open10_23280 ? 1.0 : 0.2))}; call(G.neonText2_2081, undefined, t44823, uint32_t(8)); });
} else {
(void)({ const Value t44827 = P14_23264; ({ const Value t44828[] = {name_23284, Value((w_23282 / 2.0)), Value(3.18), Value(0.5), ({ const Value t44829 = K_23263; ({ const Value t44830[] = {({ const Value t44831 = K_23263; ({ const Value t44832[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t44833 = K_23263; ({ const Value t44834[] = {G.WARM11_2069, G.WHITE12_2068, Value(0.4)}; invoke(t44833, NM(199), SITE(28541), t44834, uint32_t(3)); }); }), (open10_23280 ? get(L2_23270, NM(189), SITE(28542)) : Value(0.0))}; invoke(t44831, NM(199), SITE(28543), t44832, uint32_t(3)); }); }), Value(0.95)}; invoke(t44829, NM(198), SITE(28544), t44830, uint32_t(2)); }); })}; invoke(t44827, NM(60), SITE(28545), t44828, uint32_t(5)); }); });
}
}
}
if (((fl_23271 > 2.0) && less(({ const Value t44835[] = {Value(19.0)}; call(r_23265, undefined, t44835, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_23295 = ({ Value t44836 = get(G.SIGNS2_2114, NM(981), SITE(28546)); element(t44836, Jmod((Jmod((num(i_23267) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_23296 = Jmin(num(lengthOf(T4_23295, SITE(28547))), 8.0); double sh3_23297 = 0.72; double y_23298 = (top2_23274 - 0.4); double on13_23299 = ((less(({ const Value t44837[] = {i_23267, Value(3.0)}; call(G.hash_29, undefined, t44837, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t44838[] = {i_23267, Value(std::floor((num(get(K_23263, NM(105), SITE(28548))) * 8.0)))}; call(G.hash_29, undefined, t44838, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t44839 = P14_23264; ({ const Value t44840[] = {Value((w_23282 - 0.95)), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3)), Value(0.95), Value(((n3_23296 * sh3_23297) + 0.5)), ({ const Value t44841[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_23266, undefined, t44841, uint32_t(1)); })}; invoke(t44839, NM(212), SITE(28549), t44840, uint32_t(5)); }); });
{ double q2_23300 = 0.0;
for (; (q2_23300 < n3_23296); (q2_23300 = (q2_23300 + 1.0))) {
(void)({ const Value t44843[] = {K_23263, P14_23264, ({ const Value t44844 = element(T4_23295, q2_23300); invoke(t44844, NM(1542), SITE(28550), nullptr, uint32_t(0)); }), Value((w_23282 - 0.48)), Value(((y_23298 - ((q2_23300 + 1.0) * sh3_23297)) + 0.12)), Value(0.66), col_23281, Value(on13_23299)}; call(G.neonText2_2081, undefined, t44843, uint32_t(8)); });
} }
(void)({ const Value t44845[] = {K_23263, P14_23264, listed({listed({listed({Value((w_23282 - 0.95)), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3))}), listed({Value((w_23282 - 0.95)), Value((y_23298 + 0.2))}), listed({Value(w_23282), Value((y_23298 + 0.2))}), listed({Value(w_23282), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3))}), listed({Value((w_23282 - 0.95)), Value(((y_23298 - (n3_23296 * sh3_23297)) - 0.3))})})}), ({ Value t44848 = G.NEON3_2073; element(t44848, ({ Value t44847 = G.COLS3_2074; element(t44847, double(i32((num(({ const Value t44846[] = {Value(25.0)}; call(r_23265, undefined, t44846, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_23299)}; call(G.tube4_2080, undefined, t44845, uint32_t(6)); });
(void)({ const Value t44849[] = {K_23263, ({ const Value t44850 = P14_23264; ({ const Value t44851[] = {Value((w_23282 - 0.5))}; invoke(t44850, NM(90), SITE(28551), t44851, uint32_t(1)); }); }), ({ const Value t44852 = P14_23264; ({ const Value t44853[] = {Value((y_23298 - ((n3_23296 * sh3_23297) / 2.0)))}; invoke(t44852, NM(207), SITE(28552), t44853, uint32_t(1)); }); }), Value((5.0 * num(get(P14_23264, NM(200), SITE(28553))))), col_23281, Value(((0.3 * num(get(L2_23270, NM(189), SITE(28554)))) * on13_23299))}; call(G.glow2_2079, undefined, t44849, uint32_t(6)); });
}
}
return undefined;
}
// function 72194
Value w2706(const Call& c) { (void)c;   const double X_23417 = num(c.fn->held_()[0]); const Value z_23391 = c.fn->held_()[1];  Value q2_23426 = c[0]; 
return Value(({ double t45063 = std::fabs((num(get(q2_23426, NM(64), SITE(28701))) - X_23417)); (t45063 < (45.0 + (num(z_23391) * 0.1))); }));
}
// function 73882
Value w2752(const Call& c) { (void)c;     Value q2_23851 = c[0]; 
return ({ const Value t46052 = get(q2_23851, NM(1553), SITE(29232)); truthy(t46052) ? t46052 : Value(0.0); });
}
// r 78124
Value f2801(double n3_24286, Value sd_24271, Box* e_24274, Box* i_24279) { Globals& G = *now_; 
return ({ const Value t46959[] = {sd_24271, add(Value((1630.0 + (n3_24286 * 9.0))), e_24274->v), i_24279->v}; call(G.hash_29, undefined, t46959, uint32_t(3)); });
}
// coastline 78167
Value f2804(Value K_24315, Value n3_24316, Value z_24317, Value i0_24318, Value N8_24319, Value x02_24320, Value dx_24321, Value SP_24322, Value Y_24323) { Globals& G = *now_; 
const Value t47024 = K_24315; needObject(t47024); Value c2_24324 = get(t47024, NM(110), SITE(29729)); Value css11_24325 = get(t47024, NM(198), SITE(29730)); Value mixc14_24326 = get(t47024, NM(199), SITE(29731)); Value L2_24327 = get(t47024, NM(154), SITE(29732)); Value f3_24328 = get(t47024, NM(166), SITE(29733)); Value dz_24329 = get(t47024, NM(257), SITE(29734)); Value land_24330 = get(t47024, NM(63), SITE(29735)); Value world_24331 = get(t47024, NM(101), SITE(29736)); Value PY_24332 = get(t47024, NM(269), SITE(29737)); double m3_24333 = (num(f3_24328) / num(add(z_24317, dz_24329))); double G15_24334 = (less(z_24317, Value(5000.0), 1) ? 90.0 : 62.0); Value col_24335 = ({ const Value t47025 = K_24315; ({ const Value t47026[] = {z_24317, ({ const Value t47027 = L2_24327; ({ const Value t47028[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t47027, NM(237), SITE(29738), t47028, uint32_t(1)); }); })}; invoke(t47025, NM(256), SITE(29739), t47026, uint32_t(2)); }); }); Value side7_24336 = ({ const Value t47029[] = {col_24335, get(L2_24327, NM(63), SITE(29740)), Value(0.28)}; call(mixc14_24326, undefined, t47029, uint32_t(3)); }); Value one7_24337 = Value(array()); Value two6_24338 = Value(array()); Value lit6_24339 = listed({Value(array()), Value(array()), Value(array())}); double a2_24340 = std::floor(((num(i0_24318) * num(dx_24321)) / G15_24334)); double b_24341 = std::ceil(((num(add(i0_24318, N8_24319)) * num(dx_24321)) / G15_24334));
{ Box* i_24343 = box(Value(a2_24340));
for (bool t47030 = false;; t47030 = true) { if (t47030) { i_24343 = box(i_24343->v); (i_24343->v = Value((num(i_24343->v) + 1.0)));
 } if (!less(i_24343->v, Value(b_24341), 2)) break;
{
double X_24345 = (num(i_24343->v) * G15_24334);
if ((((less(f2805(0.0, world_24331, n3_24316, i_24343), Value(0.72), 1) || (less(({ const Value t47031[] = {K_24315, Value(X_24345), TX(192)}; call(G.share3_2340, undefined, t47031, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t47032[] = {K_24315, TX(40)}; call(G.either_2339, undefined, t47032, uint32_t(2)); })))) || less(({ const Value t47033[] = {K_24315, Value(X_24345), TX(2027)}; call(G.share3_2340, undefined, t47033, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t47034[] = {K_24315, Value(X_24345), TX(2029)}; call(G.share3_2340, undefined, t47034, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_24346 = ({ Value t47037 = get(element(get(land_24330, NM(586), SITE(29741)), n3_24316), NM(167), SITE(29742)); element(t47037, ({ const Value t47035 = land_24330; ({ const Value t47036[] = {n3_24316, f3_24328, Value(Jround((X_24345 / num(dx_24321))))}; invoke(t47035, NM(1363), SITE(29743), t47036, uint32_t(3)); }); })); });
if (less(h0_24346, Value(1.0), 0)) {
continue;
}
double much2_24347 = (0.3 + (0.9 * num(({ const Value t47038[] = {({ const Value t47039[] = {get(world_24331, NM(86), SITE(29744)), Value(1669.0), Value((X_24345 / 2600.0))}; call(G.noise_30, undefined, t47039, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t47038, uint32_t(3)); })))); double w_24348 = ((18.0 + (26.0 * num(f2805(1.0, world_24331, n3_24316, i_24343)))) * m3_24333); double h4_24349 = ((16.0 + ((95.0 * Jpow(num(f2805(2.0, world_24331, n3_24316, i_24343)), 1.6)) * much2_24347)) * m3_24333); Value x_24350 = ({ const Value t47040 = K_24315; ({ const Value t47041[] = {Value(X_24345), z_24317}; invoke(t47040, NM(268), SITE(29745), t47041, uint32_t(2)); }); }); Value y_24351 = ({ const Value t47042[] = {h0_24346, z_24317}; call(PY_24332, undefined, t47042, uint32_t(2)); });
if ((h4_24349 < 2.0)) {
continue;
}
(void)({ const Value t47043 = (less(f2805(3.0, world_24331, n3_24316, i_24343), Value(0.5), 0) ? one7_24337 : two6_24338); ({ const Value t47044[] = {listed({x_24350, y_24351, Value(w_24348), Value(h4_24349)})}; invoke(t47043, NM(5), SITE(29746), t47044, uint32_t(1)); }); });
if (less(get(L2_24327, NM(189), SITE(29747)), Value(0.02), 1)) {
{ double e_24353 = 0.0;
for (; (e_24353 < Jmin(9.0, ((h4_24349 * w_24348) / 26.0))); (e_24353 = (e_24353 + 1.0))) {
{
Value g_24354 = ({ const Value t47046[] = {i_24343->v, Value(e_24353), n3_24316}; call(G.hash_29, undefined, t47046, uint32_t(3)); }); Value on13_24355 = (less(g_24354, Value(0.55), 0) ? ({ const Value t47047 = L2_24327; ({ const Value t47048[] = {g_24354, ({ const Value t47049[] = {i_24343->v, Value(e_24353), Value(5.0)}; call(G.hash_29, undefined, t47049, uint32_t(3)); })}; invoke(t47047, NM(239), SITE(29748), t47048, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_24355, Value(0.06), 1)) {
(void)({ const Value t47050 = element(lit6_24339, Jmin(2.0, double(i32((num(on13_24355) * 3.0)) | i32(0.0)))); ({ const Value t47051[] = {({ Value t47053 = add(x_24350, Value(1.0)); add(t47053, Value(((w_24348 - 2.0) * num(({ const Value t47052[] = {i_24343->v, Value(e_24353), Value(7.0)}; call(G.hash_29, undefined, t47052, uint32_t(3)); }))))); }), Value(({ double t47055 = ((num(y_24351) - h4_24349) + 1.0); (t47055 + ((h4_24349 - 2.0) * num(({ const Value t47054[] = {i_24343->v, Value(e_24353), Value(8.0)}; call(G.hash_29, undefined, t47054, uint32_t(3)); })))); }))}; invoke(t47050, NM(5), SITE(29749), t47051, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_24342 = ({ Arr* t47056 = array(2); spread(t47056, one7_24337); spread(t47056, two6_24338); Value{t47056}; });
if (!truthy(lengthOf(all6_24342, SITE(29750)))) {
return undefined;
}
for (Walk t47057(listed({listed({one7_24337, col_24335}), listed({two6_24338, ({ const Value t47059[] = {col_24335, get(L2_24327, NM(246), SITE(29751)), Value(0.2)}; call(mixc14_24326, undefined, t47059, uint32_t(3)); })})})); t47057.next();) { const Value t47058 = listOf(t47057.now()); Value l_24356 = element(t47058, 0.0); Value q2_24357 = element(t47058, 1.0);
{
(void)({ const Value t47060 = c2_24324; invoke(t47060, NM(141), SITE(29752), nullptr, uint32_t(0)); });
for (Walk t47061(l_24356); t47061.next();) { const Value t47062 = listOf(t47061.now()); Value x_24358 = element(t47062, 0.0); Value y_24359 = element(t47062, 1.0); Value w_24360 = element(t47062, 2.0); Value h4_24361 = element(t47062, 3.0);
(void)({ const Value t47063 = c2_24324; ({ const Value t47064[] = {x_24358, Value((num(y_24359) - num(h4_24361))), w_24360, add(h4_24361, Value(1.0))}; invoke(t47063, NM(235), SITE(29753), t47064, uint32_t(4)); }); });
}
(void)({ const Value t47066 = ({ const Value t47065[] = {q2_24357}; call(css11_24325, undefined, t47065, uint32_t(1)); }); set(c2_24324, NM(49), t47066, SITE(29754)); t47066; });
(void)({ const Value t47067 = c2_24324; invoke(t47067, NM(143), SITE(29755), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47068 = c2_24324; invoke(t47068, NM(141), SITE(29756), nullptr, uint32_t(0)); });
for (Walk t47069(all6_24342); t47069.next();) { const Value t47070 = listOf(t47069.now()); Value x_24362 = element(t47070, 0.0); Value y_24363 = element(t47070, 1.0); Value w_24364 = element(t47070, 2.0); Value h4_24365 = element(t47070, 3.0);
(void)({ const Value t47071 = c2_24324; ({ const Value t47072[] = {add(x_24362, Value((num(w_24364) * 0.72))), Value((num(y_24363) - num(h4_24365))), Value((num(w_24364) * 0.28)), h4_24365}; invoke(t47071, NM(235), SITE(29757), t47072, uint32_t(4)); }); });
}
(void)({ const Value t47074 = ({ const Value t47073[] = {side7_24336, Value(0.8)}; call(css11_24325, undefined, t47073, uint32_t(2)); }); set(c2_24324, NM(49), t47074, SITE(29758)); t47074; });
(void)({ const Value t47075 = c2_24324; invoke(t47075, NM(143), SITE(29759), nullptr, uint32_t(0)); });
if (less(z_24317, Value(5000.0), 0)) {
{
(void)({ const Value t47076 = c2_24324; invoke(t47076, NM(141), SITE(29760), nullptr, uint32_t(0)); });
for (Walk t47077(all6_24342); t47077.next();) { const Value t47078 = listOf(t47077.now()); Value x_24366 = element(t47078, 0.0); Value y_24367 = element(t47078, 1.0); Value w_24368 = element(t47078, 2.0); Value h4_24369 = element(t47078, 3.0);
{
(void)({ const Value t47079 = c2_24324; ({ const Value t47080[] = {x_24366, y_24367}; invoke(t47079, NM(148), SITE(29761), t47080, uint32_t(2)); }); });
(void)({ const Value t47081 = c2_24324; ({ const Value t47082[] = {x_24366, Value((num(y_24367) - num(h4_24369)))}; invoke(t47081, NM(147), SITE(29762), t47082, uint32_t(2)); }); });
(void)({ const Value t47083 = c2_24324; ({ const Value t47084[] = {add(x_24366, w_24368), Value((num(y_24367) - num(h4_24369)))}; invoke(t47083, NM(147), SITE(29763), t47084, uint32_t(2)); }); });
(void)({ const Value t47085 = c2_24324; ({ const Value t47086[] = {add(x_24366, w_24368), y_24367}; invoke(t47085, NM(147), SITE(29764), t47086, uint32_t(2)); }); });
}
}
(void)({ const double t47087 = 0.7; set(c2_24324, NM(144), Value(t47087), SITE(29765)); t47087; });
(void)({ const Value t47092 = ({ const Value t47088[] = {({ const Value t47089[] = {get(K_24315, NM(204), SITE(29766)), get(L2_24327, NM(246), SITE(29767)), Value((0.3 + (0.7 * num(({ const Value t47090 = K_24315; ({ const Value t47091[] = {z_24317}; invoke(t47090, NM(264), SITE(29768), t47091, uint32_t(1)); }); })))))}; call(mixc14_24326, undefined, t47089, uint32_t(3)); }), Value(0.55)}; call(css11_24325, undefined, t47088, uint32_t(2)); }); set(c2_24324, NM(140), t47092, SITE(29769)); t47092; });
(void)({ const Value t47093 = c2_24324; invoke(t47093, NM(145), SITE(29770), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47094 = lit6_24339; ({ const Value t47095[] = {Value(function(w2806, "", 2, {c2_24324, css11_24325, mixc14_24326}, 2))}; invoke(t47094, NM(12), SITE(29771), t47095, uint32_t(1)); }); });
return undefined;
}
// function 83915
Value w2927(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0]; Box* k_25480 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_25481 = c[0]; 
double x_25482 = ({ double t49730 = ({ double t49729 = ({ Value t49728 = ({ Value t49727 = get(q2_25393, NM(1564), SITE(31297)); element(t49727, k_25480->v); }); (num(t49728) - num(get(o_25481, NM(64), SITE(31298)))); }); (t49729 * num(get(o_25481, NM(96), SITE(31299)))); }); (t49730 - (num(get(o_25481, NM(11), SITE(31300))) / 2.0)); });
return Value(((x_25482 < (10.0 + (({ Value t49731 = get(o_25481, NM(150), SITE(31301)); (num(t49731) * num(get(o_25481, NM(150), SITE(31302)))); }) / 5.0))) && (x_25482 > ((-num(get(o_25481, NM(11), SITE(31303)))) - 2.0))));
}
// roofAt 84122
double f2932(Value h4_25526, Value X_25527, Value z_25528, Value sd_25529) { Globals& G = *now_; 
double rag_25530 = ({ double t49749 = (6.0 + (num(z_25528) * 0.035)); (t49749 * num(({ const Value t49746[] = {sd_25529, Value(7010.0), Value(({ double t49748 = ({ double t49747 = Jmod(num(get(h4_25526, NM(86), SITE(31316))), 97.0); (t49747 + (num(z_25528) / 60.0)); }); (t49748 + (num(X_25527) / (30.0 + (num(z_25528) * 0.12)))); }))}; call(G.noise_30, undefined, t49746, uint32_t(3)); }))); }); double d_25531 = ({ double t49754 = ((({ double t49750 = (num(X_25527) - num(get(h4_25526, NM(75), SITE(31317)))); Jmin(t49750, (num(get(h4_25526, NM(76), SITE(31318))) - num(X_25527))); }) + rag_25530) - 4.0); (t49754 - (less(z_25528, Value(40.0), 1) ? ({ double t49753 = (num(z_25528) * 0.05); (t49753 * (0.5 + (0.5 * num(({ const Value t49751[] = {sd_25529, Value(7011.0), Value(({ double t49752 = Jmod(num(get(h4_25526, NM(86), SITE(31319))), 89.0); (t49752 + (num(z_25528) / 90.0)); }))}; call(G.noise_30, undefined, t49751, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_25531 <= 0.0)) {
return (-9.0);
}
double side7_25532 = (1.0 - std::exp(((-d_25531) / (equal(get(h4_25526, NM(9), SITE(31320)), TX(2091)) ? 46.0 : 62.0)))); double u_25533 = (num(z_25528) / num(get(h4_25526, NM(109), SITE(31321)))); double arch4_25534 = (equal(get(h4_25526, NM(9), SITE(31322)), TX(2091)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_25533) * u_25533)))) : (1.0 - ((0.28 * u_25533) * u_25533))); double rough_25535 = ({ double t49759 = (1.0 + ({ double t49756 = (equal(get(h4_25526, NM(9), SITE(31323)), TX(2091)) ? 0.1 : 0.055); (t49756 * num(({ const Value t49755[] = {sd_25529, Value(7012.0), add(Value((num(X_25527) / (24.0 + (num(z_25528) * 0.1)))), z_25528)}; call(G.noise_30, undefined, t49755, uint32_t(3)); }))); })); (t49759 + (0.05 * num(({ const Value t49757[] = {sd_25529, Value(7013.0), Value(({ double t49758 = (num(X_25527) / (7.0 + (num(z_25528) * 0.03))); (t49758 + (num(z_25528) * 3.0)); }))}; call(G.noise_30, undefined, t49757, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_25526, NM(407), SITE(31324))) * arch4_25534) * side7_25532) - 4.0) * rough_25535)));
}
// lay 84313
Value w2935(const Call& c) { Globals& G = *now_; (void)c;     Value K_25553 = c[0]; Value key7_25554 = c[1]; Value w_25555 = c[2]; Value lo_25556 = c[3]; Value hi_25557 = c[4]; Value x_25558 = c[5]; Value y_25559 = c[6]; Value m3_25560 = c[7]; Value paint4_25561 = c[8]; Value t49794 = c[9]; if (t49794.undef()) t49794 = get(get(K_25553, NM(154), SITE(31341)), NM(189), SITE(31342)); Value n3_25562 = t49794; Value t49795 = c[10]; if (t49795.undef()) t49795 = Value(object()); const Value t49796 = t49795; needObject(t49796); Value t49797 = get(t49796, NM(741), SITE(31343)); if (t49797.undef()) t49797 = Value(false); Value down5_25563 = t49797; Value t49798 = get(t49796, NM(75), SITE(31344)); if (t49798.undef()) t49798 = Value(1.0); Value a2_25564 = t49798; Value t49799 = get(t49796, NM(965), SITE(31345)); if (t49799.undef()) t49799 = Value(false); Value flip4_25565 = t49799; 
if (truthy(get(K_25553, NM(1574), SITE(31346)))) {
{
(void)({ const Value t49800 = K_25553; ({ const Value t49801[] = {TX(2092), made(SHAPE(457), {key7_25554, w_25555, lo_25556, hi_25557, x_25558, Value((1.0 / num(m3_25560))), Value((-num(y_25559))), paint4_25561, down5_25563, a2_25564, flip4_25565})}; invoke(t49800, NM(1574), SITE(31347), t49801, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t49803 = ({ Value t49802 = x_25558; add(t49802, Value(((num(w_25555) * num(m3_25560)) / 2.0))); }); less(t49803, Value((num(get(get(K_25553, NM(212), SITE(31348)), NM(0), SITE(31349))) - 2.0)), 0); }) || ({ double t49805 = ({ Value t49804 = x_25558; (num(t49804) - ((num(w_25555) * num(m3_25560)) / 2.0)); }); less(Value(t49805), add(get(K_25553, NM(272), SITE(31350)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t49806 = K_25553; needObject(t49806); Value c2_25566 = get(t49806, NM(110), SITE(31351)); Value S37_25567 = f2933(key7_25554, w_25555, lo_25556, hi_25557, m3_25560, paint4_25561); Value o_25568 = get(c2_25566, NM(163), SITE(31352));
if (!truthy(S37_25567)) {
{
(void)({ const Value t49807 = c2_25566; invoke(t49807, NM(54), SITE(31353), nullptr, uint32_t(0)); });
(void)({ const Value t49808 = c2_25566; ({ const Value t49809[] = {x_25558, y_25559}; invoke(t49808, NM(165), SITE(31354), t49809, uint32_t(2)); }); });
(void)({ const Value t49810 = c2_25566; ({ const Value t49811[] = {(truthy(flip4_25565) ? Value((-num(m3_25560))) : m3_25560), (truthy(down5_25563) ? m3_25560 : Value((-num(m3_25560))))}; invoke(t49810, NM(137), SITE(31355), t49811, uint32_t(2)); }); });
(void)({ const double t49812 = (num(o_25568) * num(a2_25564)); set(c2_25566, NM(163), Value(t49812), SITE(31356)); t49812; });
(void)({ const Value t49813[] = {({ const Value t49814[] = {c2_25566, Value((less(n3_25562, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_25560)))}; construct(G.Brush_2529, t49814, uint32_t(3)); })}; call(paint4_25561, undefined, t49813, uint32_t(1)); });
(void)({ const Value t49815 = c2_25566; invoke(t49815, NM(61), SITE(31357), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t49816 = down5_25563; truthy(t49816) ? t49816 : flip4_25565; }))) {
{
(void)({ const Value t49817 = c2_25566; invoke(t49817, NM(54), SITE(31358), nullptr, uint32_t(0)); });
(void)({ const Value t49818 = c2_25566; ({ const Value t49819[] = {x_25558, y_25559}; invoke(t49818, NM(165), SITE(31359), t49819, uint32_t(2)); }); });
(void)({ const Value t49820 = c2_25566; ({ const Value t49821[] = {Value((truthy(flip4_25565) ? (-1.0) : 1.0)), Value((truthy(down5_25563) ? (-1.0) : 1.0))}; invoke(t49820, NM(137), SITE(31360), t49821, uint32_t(2)); }); });
(void)(x_25558 = (y_25559 = Value(0.0)));
}
}
double X_25569 = ({ Value t49822 = x_25558; (num(t49822) - ((num(get(S37_25567, NM(30), SITE(31361))) / 2.0) * num(m3_25560))); }); double Y_25570 = ({ Value t49823 = y_25559; (num(t49823) - (num(get(S37_25567, NM(616), SITE(31362))) * num(m3_25560))); }); double W8_25571 = (num(get(S37_25567, NM(30), SITE(31363))) * num(m3_25560)); double H6_25572 = (num(get(S37_25567, NM(167), SITE(31364))) * num(m3_25560));
(void)({ const double t49824 = (num(o_25568) * num(a2_25564)); set(c2_25566, NM(163), Value(t49824), SITE(31365)); t49824; });
if ((less(n3_25562, Value(0.995), 0) || less(a2_25564, Value(1.0), 0))) {
(void)({ const Value t49825 = c2_25566; ({ const Value t49826[] = {get(S37_25567, NM(231), SITE(31366)), Value(X_25569), Value(Y_25570), Value(W8_25571), Value(H6_25572)}; invoke(t49825, NM(164), SITE(31367), t49826, uint32_t(5)); }); });
}
if (less(n3_25562, Value(0.005), 1)) {
{
(void)({ const double t49827 = ((num(o_25568) * num(a2_25564)) * num(n3_25562)); set(c2_25566, NM(163), Value(t49827), SITE(31368)); t49827; });
(void)({ const Value t49828 = c2_25566; ({ const Value t49829[] = {get(S37_25567, NM(300), SITE(31369)), Value(X_25569), Value(Y_25570), Value(W8_25571), Value(H6_25572)}; invoke(t49828, NM(164), SITE(31370), t49829, uint32_t(5)); }); });
}
}
(void)({ const Value t49830 = o_25568; set(c2_25566, NM(163), t49830, SITE(31371)); t49830; });
if (truthy(({ const Value t49831 = down5_25563; truthy(t49831) ? t49831 : flip4_25565; }))) {
(void)({ const Value t49832 = c2_25566; invoke(t49832, NM(61), SITE(31372), nullptr, uint32_t(0)); });
}
return undefined;
}
// put 85514
Value f2952(Value K_25671, Value Q_25672, Value D9_25673, Value X_25674, Value z_25675, Value g_25676, Value o_25677) { Globals& G = *now_; if (missing(o_25677)) o_25677 = Value(object()); 
double pad2_25678 = ({ Value t50034 = get(D9_25673, NM(30), SITE(31514)); (num(t50034) * num(({ const Value t50033 = ({ Value t50032 = G.PAD2_2588; element(t50032, get(D9_25673, NM(9), SITE(31515))); }); truthy(t50033) ? t50033 : Value(1.06); }))); }); double m3_25679 = ({ Value t50035 = get(K_25671, NM(166), SITE(31516)); (num(t50035) / num(add(z_25675, get(K_25671, NM(257), SITE(31517))))); }); double hi_25680 = ({ Value t50037 = add(get(D9_25673, NM(167), SITE(31518)), Value(18.0)); Jmin(num(t50037), num(({ const Value t50036[] = {K_25671, z_25675}; call(G.up2_2589, undefined, t50036, uint32_t(2)); }))); });
(void)({ const Value t50038[] = {K_25671, glue({get(D9_25673, NM(9), SITE(31519)), TX(477), get(D9_25673, NM(30), SITE(31520)), TX(477), get(D9_25673, NM(167), SITE(31521)), TX(477), get(D9_25673, NM(1578), SITE(31522)), TX(477), Value(hi_25680)}), Value(pad2_25678), Value((-2.0)), Value(hi_25680), ({ const Value t50039 = K_25671; ({ const Value t50040[] = {X_25674, z_25675}; invoke(t50039, NM(268), SITE(31523), t50040, uint32_t(2)); }); }), ({ const Value t50041 = K_25671; ({ const Value t50042[] = {g_25676, z_25675}; invoke(t50041, NM(269), SITE(31524), t50042, uint32_t(2)); }); }), Value(m3_25679), Value(function(w2953, "", 1, {D9_25673}, 2)), ({ const Value t50043 = get(o_25677, NM(97), SITE(31525)); !t50043.none() ? t50043 : get(get(K_25671, NM(154), SITE(31526)), NM(189), SITE(31527)); }), o_25677}; call(G.lay_5860, undefined, t50038, uint32_t(11)); });
return undefined;
}
// function 85974
Value w3001(const Call& c) { Globals& G = *now_; (void)c;   const double h4_26037 = num(c.fn->held_()[0]); const double sd_26038 = num(c.fn->held_()[1]); const bool rock3_26005 = truthy(c.fn->held_()[2]); const Value i_26034 = c.fn->held_()[3]; const Value Q_25997 = c.fn->held_()[4];  Value B12_26042 = c[0]; 
return f2987(B12_26042, 14.4, h4_26037, sd_26038, rock3_26005, add(i_26034, Value(std::floor((num(({ const Value t50949[] = {get(Q_25997, NM(86), SITE(32117)), Value(7450.0)}; call(G.hash_29, undefined, t50949, uint32_t(2)); })) * 22.0)))));
}
// function 86036
Value w3005(const Call& c) { (void)c;   Box* e_26079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_26077 = c.fn->held_()[1];  Value B12_26081 = c[0]; 
return f3032(B12_26081, (equal(e_26079->v, Value(0.0)) ? 1.0 : (equal(e_26079->v, Value(2.0)) ? (-1.0) : 0.0)), j_26077);
}
// robots 86154
Value f3034(Value K_26150, Value Q_26151, double z_26152, Value share6_26153) { Globals& G = *now_; 
if (truthy(get(K_26150, NM(1574), SITE(32214)))) {
return undefined;
}
const Value t51121 = K_26150; needObject(t51121); Value time_26154 = get(t51121, NM(105), SITE(32215)); double v_26155 = 1.9; double G15_26156 = 36.0; const Value t51123 = listOf(({ const Value t51122[] = {K_26150, Value(z_26152), Value(3.0)}; call(G.span3_2576, undefined, t51122, uint32_t(3)); })); Value x02_26157 = element(t51123, 0.0); Value x12_26158 = element(t51123, 1.0); double off3_26159 = (v_26155 * num(time_26154));
{ double i_26160 = (std::floor(((num(x02_26157) - off3_26159) / G15_26156)) - 1.0);
for (; ({ double t51125 = i_26160; (t51125 <= std::ceil(((num(x12_26158) - off3_26159) / G15_26156))); }); (i_26160 = (i_26160 + 1.0))) {
{
if (less(({ const Value t51126[] = {get(Q_26151, NM(86), SITE(32216)), Value(7390.0), Value(i_26160)}; call(G.hash_29, undefined, t51126, uint32_t(3)); }), share6_26153, 1)) {
continue;
}
double X_26161 = ((i_26160 * G15_26156) + off3_26159);
if ((less(Value(X_26161), add(({ const Value t51127 = Q_26151; ({ const Value t51128[] = {Value(z_26152)}; invoke(t51127, NM(75), SITE(32217), t51128, uint32_t(1)); }); }), Value(10.0)), 0) || (X_26161 > (num(({ const Value t51129 = Q_26151; ({ const Value t51130[] = {Value(z_26152)}; invoke(t51129, NM(76), SITE(32218), t51130, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t51131 = K_26150; ({ const Value t51132[] = {made(SHAPE(473), {TX(2120), Value(double(i32(i_26160) & i32(7.0))), Value(X_26161), Value(1.0), Value(v_26155), Value(1.24), ({ Value t51133 = listed({TX(2121), TX(1312), TX(1318)}); element(t51133, Jmod(std::fabs(i_26160), 3.0)); }), Value(X_26161), Value(0.0)}), Value(z_26152), Value(function(w3035, "", 1, {K_26150}, 2))}; invoke(t51131, NM(1454), SITE(32219), t51132, uint32_t(3)); }); });
}
} }
return undefined;
}
// put2 87228
Value f3156(Value E2_26902, Value key7_26903, Value x_26904, Value y_26905, double w_26906, double h4_26907, double a2_26908, Value draw4_26909) { 
if ((((((a2_26908 < 0.01) || ({ Value t52958 = add(x_26904, Value((w_26906 / 2.0))); less(t52958, get(get(E2_26902, NM(212), SITE(33349)), NM(0), SITE(33350)), 0); })) || ({ double t52959 = (num(x_26904) - (w_26906 / 2.0)); less(Value(t52959), get(E2_26902, NM(272), SITE(33351)), 1); })) || ({ double t52961 = (num(y_26905) - (h4_26907 / 2.0)); less(Value(t52961), ({ Value t52960 = get(get(E2_26902, NM(212), SITE(33352)), NM(33), SITE(33353)); add(t52960, get(get(E2_26902, NM(212), SITE(33354)), NM(167), SITE(33355))); }), 1); })) || ({ Value t52962 = add(y_26905, Value((h4_26907 / 2.0))); less(t52962, get(get(E2_26902, NM(212), SITE(33356)), NM(33), SITE(33357)), 0); }))) {
return undefined;
}
Value q2_26910 = f3155(E2_26902, key7_26903, w_26906, h4_26907, draw4_26909);
if (!truthy(q2_26910)) {
return undefined;
}
const Value t52963 = E2_26902; needObject(t52963); Value c2_26911 = get(t52963, NM(110), SITE(33358)); Value o_26912 = get(c2_26911, NM(163), SITE(33359));
(void)({ const double t52964 = (num(o_26912) * a2_26908); set(c2_26911, NM(163), Value(t52964), SITE(33360)); t52964; });
(void)({ const Value t52965 = c2_26911; ({ const Value t52966[] = {q2_26910, Value((num(x_26904) - (w_26906 / 2.0))), Value((num(y_26905) - (h4_26907 / 2.0))), Value(w_26906), Value(h4_26907)}; invoke(t52965, NM(164), SITE(33361), t52966, uint32_t(5)); }); });
(void)({ const Value t52967 = o_26912; set(c2_26911, NM(163), t52967, SITE(33362)); t52967; });
return undefined;
}
// ferriswheel 93336
Value f3502(Value K_29652, Value i_29653, Value T4_29654) { Globals& G = *now_; 
Value P14_29655 = ({ const Value t59482[] = {K_29652, T4_29654}; call(G.at6_2906, undefined, t59482, uint32_t(2)); }); const Value t59483 = K_29652; needObject(t59483); Value c2_29656 = get(t59483, NM(110), SITE(36845)); Value L2_29657 = get(t59483, NM(154), SITE(36846)); double R3_29658 = 50.0; double cy_29659 = 62.0; Value q2_29660 = ({ const Value t59484 = T4_29654; ({ const Value t59485[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t59484, NM(206), SITE(36847), t59485, uint32_t(1)); }); }); double a0_29661 = (({ double t59486 = (num(get(K_29652, NM(105), SITE(36848))) * 0.0065); (t59486 * G.TAU52_2780); }) / 6.0); Value n3_29662 = ({ const Value t59487[] = {K_29652}; call(G.eve3_2801, undefined, t59487, uint32_t(1)); }); double W8_29663 = Jmax(1.0, (0.5 * num(get(P14_29655, NM(200), SITE(36849)))));
(void)({ const Value t59488[] = {K_29652, P14_29655, Value(78.0), T4_29654, get(i_29653, NM(86), SITE(36850))}; call(G.quay3_2919, undefined, t59488, uint32_t(5)); });
(void)({ const Value t59489 = P14_29655; ({ const Value t59490[] = {listed({listed({listed({Value(0.0), Value(cy_29659)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29659)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29659)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_29659)}), listed({Value(15.0), Value(0.0)})})}), q2_29660, Value(Jmax(1.4, (1.6 * num(get(P14_29655, NM(200), SITE(36851))))))}; invoke(t59489, NM(213), SITE(36852), t59490, uint32_t(3)); }); });
(void)({ const Value t59491 = c2_29656; invoke(t59491, NM(141), SITE(36853), nullptr, uint32_t(0)); });
(void)({ const Value t59492 = c2_29656; ({ const Value t59493[] = {({ const Value t59494 = P14_29655; ({ const Value t59495[] = {Value(0.0)}; invoke(t59494, NM(90), SITE(36854), t59495, uint32_t(1)); }); }), ({ const Value t59496 = P14_29655; ({ const Value t59497[] = {Value(cy_29659)}; invoke(t59496, NM(207), SITE(36855), t59497, uint32_t(1)); }); }), Value((R3_29658 * num(get(P14_29655, NM(200), SITE(36856))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t59492, NM(158), SITE(36857), t59493, uint32_t(5)); }); });
(void)({ const Value t59498 = c2_29656; ({ const Value t59499[] = {({ const Value t59500 = P14_29655; ({ const Value t59501[] = {Value((R3_29658 * 0.93))}; invoke(t59500, NM(90), SITE(36858), t59501, uint32_t(1)); }); }), ({ const Value t59502 = P14_29655; ({ const Value t59503[] = {Value(cy_29659)}; invoke(t59502, NM(207), SITE(36859), t59503, uint32_t(1)); }); })}; invoke(t59498, NM(148), SITE(36860), t59499, uint32_t(2)); }); });
(void)({ const Value t59504 = c2_29656; ({ const Value t59505[] = {({ const Value t59506 = P14_29655; ({ const Value t59507[] = {Value(0.0)}; invoke(t59506, NM(90), SITE(36861), t59507, uint32_t(1)); }); }), ({ const Value t59508 = P14_29655; ({ const Value t59509[] = {Value(cy_29659)}; invoke(t59508, NM(207), SITE(36862), t59509, uint32_t(1)); }); }), Value(((R3_29658 * 0.93) * num(get(P14_29655, NM(200), SITE(36863))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t59504, NM(158), SITE(36864), t59505, uint32_t(5)); }); });
{ double e_29664 = 0.0;
for (; (e_29664 < 24.0); (e_29664 = (e_29664 + 1.0))) {
{
double a2_29665 = (a0_29661 + (({ double t59511 = e_29664; (t59511 * G.TAU52_2780); }) / 24.0));
(void)({ const Value t59512 = c2_29656; ({ const Value t59513[] = {({ const Value t59514 = P14_29655; ({ const Value t59515[] = {Value(0.0)}; invoke(t59514, NM(90), SITE(36865), t59515, uint32_t(1)); }); }), ({ const Value t59516 = P14_29655; ({ const Value t59517[] = {Value(cy_29659)}; invoke(t59516, NM(207), SITE(36866), t59517, uint32_t(1)); }); })}; invoke(t59512, NM(148), SITE(36867), t59513, uint32_t(2)); }); });
(void)({ const Value t59518 = c2_29656; ({ const Value t59519[] = {({ const Value t59520 = P14_29655; ({ const Value t59521[] = {Value((std::cos(a2_29665) * R3_29658))}; invoke(t59520, NM(90), SITE(36868), t59521, uint32_t(1)); }); }), ({ const Value t59522 = P14_29655; ({ const Value t59523[] = {Value((cy_29659 + (std::sin(a2_29665) * R3_29658)))}; invoke(t59522, NM(207), SITE(36869), t59523, uint32_t(1)); }); })}; invoke(t59518, NM(147), SITE(36870), t59519, uint32_t(2)); }); });
}
} }
(void)({ const Value t59524 = q2_29660; set(c2_29656, NM(140), t59524, SITE(36871)); t59524; });
(void)({ const double t59525 = (W8_29663 * 0.9); set(c2_29656, NM(144), Value(t59525), SITE(36872)); t59525; });
(void)({ const Value t59526 = c2_29656; invoke(t59526, NM(145), SITE(36873), nullptr, uint32_t(0)); });
{ double e_29666 = 0.0;
for (; (e_29666 < 72.0); (e_29666 = (e_29666 + 1.0))) {
{
double a2_29667 = (a0_29661 + (({ double t59528 = e_29666; (t59528 * G.TAU52_2780); }) / 72.0));
(void)({ const Value t59529 = P14_29655; ({ const Value t59530[] = {Value((std::cos(a2_29667) * (R3_29658 + 2.0))), Value(((cy_29659 + (std::sin(a2_29667) * (R3_29658 + 2.0))) - 0.6)), Value(1.4), ({ const Value t59531 = T4_29654; ({ const Value t59532[] = {({ Value t59533 = G.BAND_2788; element(t59533, Jmod(e_29666, 6.0)); })}; invoke(t59531, NM(206), SITE(36874), t59532, uint32_t(1)); }); }), Value(false)}; invoke(t59529, NM(215), SITE(36875), t59530, uint32_t(5)); }); });
}
} }
if (less(n3_29662, Value(0.05), 1)) {
{
double k_29668 = std::floor((num(get(K_29652, NM(105), SITE(36876))) / 5.0)); Value cols_29669 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t59534 = c2_29656; invoke(t59534, NM(54), SITE(36877), nullptr, uint32_t(0)); });
(void)({ const Value t59535 = TX(290); set(c2_29656, NM(281), t59535, SITE(36878)); t59535; });
{ double ring5_29670 = 1.0;
for (; (ring5_29670 <= 6.0); (ring5_29670 = (ring5_29670 + 1.0))) {
{
(void)({ const Value t59537 = c2_29656; invoke(t59537, NM(141), SITE(36879), nullptr, uint32_t(0)); });
{ double e_29671 = 0.0;
for (; (e_29671 < 48.0); (e_29671 = (e_29671 + 1.0))) {
{
double a2_29672 = (a0_29661 + (({ double t59539 = e_29671; (t59539 * G.TAU52_2780); }) / 48.0)); double rr2_29673 = ((R3_29658 * ring5_29670) / 6.0);
(void)({ const Value t59540 = c2_29656; ({ const Value t59541[] = {Value((num(({ const Value t59542 = P14_29655; ({ const Value t59543[] = {Value((std::cos(a2_29672) * rr2_29673))}; invoke(t59542, NM(90), SITE(36880), t59543, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t59544 = P14_29655; ({ const Value t59545[] = {Value((cy_29659 + (std::sin(a2_29672) * rr2_29673)))}; invoke(t59544, NM(207), SITE(36881), t59545, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t59540, NM(235), SITE(36882), t59541, uint32_t(4)); }); });
}
} }
(void)({ const Value t59552 = ({ const Value t59546 = K_29652; ({ const Value t59547[] = {({ const Value t59548 = K_29652; ({ const Value t59549[] = {element(cols_29669, Jmod((k_29668 + ring5_29670), 5.0)), element(cols_29669, Jmod(((k_29668 + ring5_29670) + 1.0), 5.0)), ({ const Value t59550[] = {Value(Jmod((num(get(K_29652, NM(105), SITE(36883))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t59550, uint32_t(3)); })}; invoke(t59548, NM(199), SITE(36884), t59549, uint32_t(3)); }); }), Value((num(n3_29662) * (0.55 + (0.4 * std::sin(({ double t59551 = (num(get(K_29652, NM(105), SITE(36885))) * 1.4); (t59551 - (ring5_29670 * 0.9)); }))))))}; invoke(t59546, NM(198), SITE(36886), t59547, uint32_t(2)); }); }); set(c2_29656, NM(49), t59552, SITE(36887)); t59552; });
(void)({ const Value t59553 = c2_29656; invoke(t59553, NM(143), SITE(36888), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59554 = c2_29656; invoke(t59554, NM(61), SITE(36889), nullptr, uint32_t(0)); });
(void)({ const Value t59555[] = {K_29652, ({ const Value t59556 = P14_29655; ({ const Value t59557[] = {Value(0.0)}; invoke(t59556, NM(90), SITE(36890), t59557, uint32_t(1)); }); }), ({ const Value t59558 = P14_29655; ({ const Value t59559[] = {Value(cy_29659)}; invoke(t59558, NM(207), SITE(36891), t59559, uint32_t(1)); }); }), Value(((R3_29658 * 1.2) * num(get(P14_29655, NM(200), SITE(36892))))), element(cols_29669, Jmod(k_29668, 5.0)), Value((0.3 * num(n3_29662)))}; call(G.glow2_2079, undefined, t59555, uint32_t(6)); });
}
}
(void)({ const Value t59560 = P14_29655; ({ const Value t59561[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t59562 = T4_29654; ({ const Value t59563[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t59562, NM(206), SITE(36893), t59563, uint32_t(1)); }); })}; invoke(t59560, NM(212), SITE(36894), t59561, uint32_t(5)); }); });
return undefined;
}
Value w3502(const Call& c) { (void)c;  return Value(f3502(c[0], c[1], c[2])); }
// F6 97901
Value f3616(Value s2_30541, Value C4_30532, Value sc_30520, Value out8_30522) { 
Value p_30542 = ({ const Value t61265 = C4_30532; ({ const Value t61266[] = {s2_30541}; invoke(t61265, NM(159), SITE(37779), t61266, uint32_t(1)); }); });
if (!truthy(p_30542)) {
(void)({ const Value t61267 = C4_30532; ({ const Value t61268[] = {s2_30541, (p_30542 = ({ const Value t61269 = sc_30520; ({ const Value t61270[] = {s2_30541, out8_30522}; invoke(t61269, NM(156), SITE(37780), t61270, uint32_t(2)); }); }))}; invoke(t61267, NM(162), SITE(37781), t61268, uint32_t(2)); }); });
}
return p_30542;
}
// tone3 98406
Value f3638(Value c2_30668, Value i_30669, double j_30670, double y_30671, Value B12_30633, double sd_30637) { Globals& G = *now_; 
return ({ const Value t61503[] = {c2_30668, Value(({ double t61507 = ({ double t61506 = (1.0 - (num(get(B12_30633, NM(1653), SITE(37899))) / 2.0)); (t61506 + ({ Value t61505 = get(B12_30633, NM(1653), SITE(37900)); (num(t61505) * num(({ const Value t61504[] = {Value(sd_30637), add(Value(1211.0), i_30669), Value(j_30670)}; call(G.hash_29, undefined, t61504, uint32_t(3)); }))); })); }); (t61507 * f3637(y_30671, B12_30633)); }))}; call(G.dim3_3092, undefined, t61503, uint32_t(2)); });
}
// digits 99740
Value f3702(Value K_31117, Value X_31118, double y_31119, double d_31120, double n3_31121, Value c2_31122) { Globals& G = *now_; 
Value q2_31123 = element(G.SEG2_3138, n3_31121); double w_31124 = 0.9; double h4_31125 = 0.8; double t_31126 = 0.22;
for (Walk t62115(listed({listed({Value(0.0), listed({Value(0.0), Value(w_31124), Value((2.0 * h4_31125)), Value(((2.0 * h4_31125) + t_31126))})}), listed({Value(1.0), listed({Value(0.0), Value(t_31126), Value(h4_31125), Value((2.0 * h4_31125))})}), listed({Value(2.0), listed({Value((w_31124 - t_31126)), Value(w_31124), Value(h4_31125), Value((2.0 * h4_31125))})}), listed({Value(3.0), listed({Value(0.0), Value(w_31124), Value(h4_31125), Value((h4_31125 + t_31126))})}), listed({Value(4.0), listed({Value(0.0), Value(t_31126), Value(0.0), Value(h4_31125)})}), listed({Value(5.0), listed({Value((w_31124 - t_31126)), Value(w_31124), Value(0.0), Value(h4_31125)})}), listed({Value(6.0), listed({Value(0.0), Value(w_31124), Value(0.0), Value(t_31126)})})})); t62115.next();) { const Value t62116 = listOf(t62115.now()); Value i_31127 = element(t62116, 0.0); Value a2_31128 = element(t62116, 1.0);
if (truthy(element(q2_31123, i_31127))) {
(void)({ const Value t62117 = K_31117; ({ const Value t62118[] = {add(X_31118, element(a2_31128, 0.0)), add(X_31118, element(a2_31128, 1.0)), Value(((y_31119 - 0.15) + (num(element(a2_31128, 2.0)) * 0.62))), Value(((y_31119 - 0.15) + (num(element(a2_31128, 3.0)) * 0.62))), Value(d_31120), c2_31122}; invoke(t62117, NM(317), SITE(38226), t62118, uint32_t(6)); }); });
}
}
return undefined;
}
// line8 99955
Value f3738(Value p_31325, Value wide4_31326, Value f3_31327, Value shut3_31328, double step4_31239, double S03_31234, Value S110_31235, Value V3_31238, Value P14_31232, Value at14_31233) { Globals& G = *now_; 
Value l_31329 = Value(array());
for (Walk t62428(({ const Value t62430 = p_31325; invoke(t62430, NM(3), SITE(38352), nullptr, uint32_t(0)); })); t62428.next();) { const Value t62429 = listOf(t62428.now()); Value i_31334 = element(t62429, 0.0); Value q2_31335 = element(t62429, 1.0);
{
if (truthy(i_31334)) {
{
Value r_31336 = element(p_31325, (num(i_31334) - 1.0)); double d_31337 = ({ Value t62431 = element(q2_31335, 0.0); (num(t62431) - num(element(r_31336, 0.0))); }); Value n3_31338 = ({ const Value t62432[] = {Value(1.0), ({ const Value t62433[] = {Value((std::fabs(d_31337) / step4_31239))}; call(G.ceil_3145, undefined, t62433, uint32_t(1)); }), Value(((std::fabs(({ Value t62434 = element(q2_31335, 1.0); (num(t62434) - num(element(r_31336, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3143, undefined, t62432, uint32_t(3)); });
{ double k_31339 = 1.0;
for (; less(Value(k_31339), n3_31338, 0); (k_31339 = (k_31339 + 1.0))) {
(void)({ const Value t62436 = l_31329; ({ const Value t62437[] = {listed({({ Value t62438 = element(r_31336, 0.0); add(t62438, Value(((d_31337 * k_31339) / num(n3_31338)))); }), ({ Value t62441 = element(r_31336, 1.0); add(t62441, Value((({ double t62440 = ({ Value t62439 = element(q2_31335, 1.0); (num(t62439) - num(element(r_31336, 1.0))); }); (t62440 * k_31339); }) / num(n3_31338)))); })})}; invoke(t62436, NM(5), SITE(38353), t62437, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t62442 = l_31329; ({ const Value t62443[] = {q2_31335}; invoke(t62442, NM(5), SITE(38354), t62443, uint32_t(1)); }); });
}
}
if (truthy(shut3_31328)) {
(void)({ const Value t62444 = l_31329; ({ const Value t62445[] = {element(l_31329, 0.0)}; invoke(t62444, NM(5), SITE(38355), t62445, uint32_t(1)); }); });
}
Value c2_31330 = f3726(f3_31327, undefined); Value N8_31331 = lengthOf(l_31329, SITE(38356)); Value X_31332 = ({ const Value t62446 = l_31329; ({ const Value t62447[] = {Value(function(w3739, "", 1, {Value(S03_31234), S110_31235, P14_31232, Value(step4_31239), at14_31233}, 2))}; invoke(t62446, NM(41), SITE(38357), t62447, uint32_t(1)); }); });
{ Box* i_31348 = box(Value(1.0));
for (bool t62448 = false;; t62448 = true) { if (t62448) { i_31348 = box(i_31348->v); (i_31348->v = Value((num(i_31348->v) + 1.0)));
 } if (!less(i_31348->v, N8_31331, 0)) break;
{
Value a2_31349 = element(X_31332, (num(i_31348->v) - 1.0)); Value b_31350 = element(X_31332, i_31348->v); Value n3_31351 = ({ double t62449 = (num(i_31348->v) - 1.0); f3740(t62449, num(i_31348->v), X_31332); });
if (!truthy(n3_31351)) {
continue;
}
Value p2_31353 = f3741((num(i_31348->v) - 1.0), N8_31331, i_31348, n3_31351, X_31332); Value q2_31354 = f3741(num(i_31348->v), N8_31331, i_31348, n3_31351, X_31332); double h4_31355 = (num(wide4_31326) / 2.0);
for (Walk t62450(listed({listed({a2_31349, p2_31353, Value((-1.0))}), listed({a2_31349, p2_31353, Value(1.0)}), listed({b_31350, q2_31354, Value(1.0)}), listed({a2_31349, p2_31353, Value((-1.0))}), listed({b_31350, q2_31354, Value(1.0)}), listed({b_31350, q2_31354, Value((-1.0))})})); t62450.next();) { const Value t62451 = listOf(t62450.now()); Value v_31361 = element(t62451, 0.0); Value m3_31362 = element(t62451, 1.0); Value e_31363 = element(t62451, 2.0);
(void)({ double t62452 = (num(element(m3_31362, 0.0)) * num(e_31363)); double t62453 = (num(element(m3_31362, 1.0)) * num(e_31363)); f3725(v_31361, t62452, t62453, (h4_31355 * (less(e_31363, Value(0.0), 0) ? (-1.0) : 1.0)), c2_31330, V3_31238); });
}
}
} }
return undefined;
}
// uv 102383
Value f3853(Value a2_32023, Value y_32024, Value b_32025, Box* B12_31787, Value s2_31775, Value U2_31765, Value sx_32018, Value c0_31759, Value c1_31760, Value card3_31754, double W8_31763, double T4_31764) { 
double t_32026 = ({ double t63892 = (num(b_32025) - num(B12_31787->v)); Jmod(t63892, (2.0 * num(get(s2_31775, NM(30), SITE(39594))))); });
if (({ double t63893 = t_32026; less(Value(t63893), get(s2_31775, NM(30), SITE(39595)), 1); })) {
(void)(t_32026 = ({ double t63894 = (2.0 * num(get(s2_31775, NM(30), SITE(39596)))); (t63894 - t_32026); }));
}
return f3801(((less(sx_32018, Value(0.0), 1) ? less(get(s2_31775, NM(304), SITE(39599)), c0_31759, 0) : less(get(s2_31775, NM(610), SITE(39600)), c1_31760, 2)) ? Value(({ Value t63895 = get(s2_31775, NM(610), SITE(39597)); (num(t63895) - t_32026); })) : ({ Value t63896 = get(s2_31775, NM(304), SITE(39598)); add(t63896, Value(t_32026)); })), y_32024, card3_31754, W8_31763, T4_31764);
}
Value w3853(const Call& c) { (void)c; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_31775 = c.fn->held_()[1]; const Value U2_31765 = c.fn->held_()[2]; const Value sx_32018 = c.fn->held_()[3]; const Value c0_31759 = c.fn->held_()[4]; const Value c1_31760 = c.fn->held_()[5]; const Value card3_31754 = c.fn->held_()[6]; const double W8_31763 = num(c.fn->held_()[7]); const double T4_31764 = num(c.fn->held_()[8]); return Value(f3853(c[0], c[1], c[2], B12_31787, s2_31775, U2_31765, sx_32018, c0_31759, c1_31760, card3_31754, W8_31763, T4_31764)); }
// mould 102689
Value f3894(Value i_32263, Value what_32264) { Globals& G = *now_; 
Value c2_32265 = get(i_32263, NM(1690), SITE(39874)); Value H6_32266 = ({ const Value t64224[] = {what_32264}; call(G.hintOf_3248, undefined, t64224, uint32_t(1)); });
if (truthy(get(H6_32266, NM(618), SITE(39875)))) {
return null;
}
if (!truthy(get(i_32263, NM(361), SITE(39876)))) {
{
Value f3_32267 = ({ const Value t64228 = get(c2_32265, NM(361), SITE(39877)); truthy(t64228) ? t64228 : ({ const Value t64226 = ({ const Value t64225[] = {what_32264}; call(G.read3_3247, undefined, t64225, uint32_t(1)); }); ({ const Value t64227[] = {c2_32265}; call(t64226, undefined, t64227, uint32_t(1)); }); }); });
if (!truthy(f3_32267)) {
return null;
}
(void)({ const Value t64230 = ({ const Value t64229 = get(i_32263, NM(401), SITE(39878)); !t64229.none() ? t64229 : Value(9.0); }); set(f3_32267, NM(401), t64230, SITE(39879)); t64230; });
(void)({ const Value t64231 = f3_32267; set(i_32263, NM(361), t64231, SITE(39880)); t64231; });
if (truthy(get(c2_32265, NM(361), SITE(39881)))) {
(void)({ const Value t64232[] = {f3_32267, c2_32265}; call(G.recolour_3246, undefined, t64232, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t64233[] = {get(i_32263, NM(361), SITE(39882)), c2_32265}; call(G.recolour_3246, undefined, t64233, uint32_t(2)); });
if (({ Value t64234 = get(i_32263, NM(401), SITE(39883)); less(t64234, get(get(i_32263, NM(361), SITE(39884)), NM(401), SITE(39885)), 1); })) {
{
(void)({ Value t64238 = get(i_32263, NM(361), SITE(39888)); ({ const Value t64237 = ({ Value t64235 = get(c2_32265, NM(1147), SITE(39886)); Value t64236 = get(i_32263, NM(361), SITE(39887)); f3885(t64235, c2_32265, t64236, G.sheet4_3244, H6_32266); }); set(t64238, NM(1390), t64237, SITE(39889)); t64237; }); });
(void)({ Value t64240 = get(i_32263, NM(361), SITE(39891)); ({ const Value t64239 = get(i_32263, NM(401), SITE(39890)); set(t64240, NM(401), t64239, SITE(39892)); t64239; }); });
}
}
}
}
return get(i_32263, NM(361), SITE(39893));
}
// sheet 102796
Value w3913(const Call& c) { (void)c;   const Value at14_32383 = c.fn->held_()[0]; const Value ex_32381 = c.fn->held_()[1]; const Value eb_32382 = c.fn->held_()[2];  Value x_32388 = c[0]; Value b_32389 = c[1]; 
return f3911(x_32388, Value(0.0), b_32389, ex_32381, eb_32382);
}
// under10 103595
Value f3963(double X_32674, Value S37_32665, Value sc_32646) { 
return f3978(get(S37_32665, NM(635), SITE(40423)), sc_32646);
}
// l 106423
Value f4111(double least_33593, Value y02_33584, Value y12_33585, Value z_33589, double d_33590, Value trim__33524, Value two6_33510, Value body__33523, Value D9_33518, Value A3_33503, Value high4_33502, Value S37_33501) { 
Value o2_33594 = Value(array());
{ Box* y_33595 = box(y02_33584);
for (bool t66313 = false;; t66313 = true) { if (t66313) { y_33595 = box(y_33595->v); (void)(y_33595->v = add(y_33595->v, Value(0.5)));
 } if (!less(y_33595->v, y12_33585, 0)) break;
(void)({ const Value t66314 = o2_33594; ({ const Value t66315[] = {({ Value t66318 = ({ const Value t66316 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t66317[] = {Value(function(w4112, "", 1, {z_33589, Value(d_33590), Value(reinterpret_cast<uint64_t>(y_33595), 0), A3_33503, high4_33502, S37_33501}, 2))}; invoke(t66316, NM(41), SITE(41211), t66317, uint32_t(1)); }); }); f4104(t66318, f4101(y_33595->v, trim__33524, two6_33510, body__33523), Value(least_33593), D9_33518); })}; invoke(t66314, NM(5), SITE(41212), t66315, uint32_t(1)); }); });
} }
return o2_33594;
}
// function 106923
Value w4196(const Call& c) { (void)c;   const Value ring5_34050 = c.fn->held_()[0]; const Value n3_34051 = c.fn->held_()[1]; const Value m3_34052 = c.fn->held_()[2]; const double M7_34046 = num(c.fn->held_()[3]);  Value l_34103 = c[0]; Value i_34104 = c[1]; 
return ({ const Value t67300 = l_34103; ({ const Value t67301[] = {Value(function(w4197, "", 2, {ring5_34050, i_34104, n3_34051, l_34103, m3_34052, Value(M7_34046)}, 2))}; invoke(t67300, NM(41), SITE(41771), t67301, uint32_t(1)); }); });
}
// function 107098
Value w4246(const Call& c) { (void)c;   const Value a2_34286 = c.fn->held_()[0];  Value q2_34294 = c[0]; 
return Value(std::fabs(({ Value t67541 = element(q2_34294, 1.0); (num(t67541) - num(get(a2_34286, NM(108), SITE(41859)))); })));
}
// leaf4 107171
Value f4262(Value z_34424, double x02_34425, double x12_34426, double y02_34427, Value y12_34428, Value r_34429, Value put5_33867, double tw_33833, double kE_33835, double S37_33823, double sideY_33832, double th_33834, double TT_33825, Value V3_33866, Value len_33829) { 
Value q2_34430 = listed({listed({Value(x02_34425), Value(y02_34427), z_34424}), listed({Value(x12_34426), Value(y02_34427), z_34424}), listed({Value(x12_34426), y12_34428, z_34424}), listed({Value(x02_34425), y12_34428, z_34424})});
for (Walk t67587(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t67587.next();) { Value i_34431 = t67587.now();
(void)({ Value t67589 = element(q2_34430, i_34431); Value t67590 = ({ Value t67588 = (truthy(r_34429) ? Value((-num(element(element(q2_34430, i_34431), 0.0)))) : element(element(q2_34430, i_34431), 0.0)); f4186(t67588, element(element(q2_34430, i_34431), 1.0), r_34429, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); double t67591 = (truthy(r_34429) ? 2.0 : 1.0); f4187(t67589, t67590, Value(0.25), Value(t67591), listed({Value(0.0), Value(0.0), Value((truthy(r_34429) ? 1.0 : (-1.0)))}), V3_33866, len_33829); });
}
return undefined;
}
// m4 107261
Value f4278(Value p_34541, Value s2_34536) { 
return listed({Value((num(s2_34536) * num(element(p_34541, 0.0)))), element(p_34541, 1.0), element(p_34541, 2.0)});
}
Value w4278(const Call& c) { (void)c; const Value s2_34536 = c.fn->held_()[0]; return Value(f4278(c[0], s2_34536)); }
// function 125460
Value w4395(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35064 = c.fn->held_()[0];  Value d_35075 = c[0]; 
return listed({add(get(d_35075, NM(64), SITE(42547)), Value(40.0)), Value((num(get(d_35075, NM(65), SITE(42548))) - 40.0)), Value(3.2), get(({ const Value t69036[] = {w_35064, d_35075, Value((-1.0))}; call(G.linesOf_3205, undefined, t69036, uint32_t(3)); }), NM(1591), SITE(42549))});
}
// function 130761
Value w4427(const Call& c) { (void)c;   const Value k_35252 = c.fn->held_()[0];  Value n3_35253 = c[0]; 
return Value((num(n3_35253) * num(k_35252)));
}
// portrait 135310
Value f4481(Value el2_35688, Value i_35689, Value o_35690) { Globals& G = *now_; if (missing(o_35690)) o_35690 = Value(object()); 
Value out8_35691 = element(G.OUT2_1422, i_35689);
if (truthy(({ const Value t70123 = out8_35691; !truthy(t70123) ? t70123 : Value(!truthy(call(G.ready4_1430, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t70124 = call(G.fetchOut_1426, undefined, nullptr, uint32_t(0)); ({ const Value t70125[] = {Value(function(w4482, "", 0, {el2_35688, o_35690, i_35689}, 2))}; invoke(t70124, NM(1200), SITE(43169), t70125, uint32_t(1)); }); });
}
Value r_35692 = ({ const Value t70126 = el2_35688; invoke(t70126, NM(36), SITE(43170), nullptr, uint32_t(0)); }); double d_35693 = Jmin(3.0, num(({ const Value t70127 = global(NM(1093), SITE(43171)); truthy(t70127) ? t70127 : Value(1.0); }))); Value w_35694 = get(r_35692, NM(51), SITE(43172)); Value h4_35695 = get(r_35692, NM(344), SITE(43173));
if ((!truthy(w_35694) || !truthy(h4_35695))) {
return undefined;
}
(void)({ const double t70128 = Jround((num(w_35694) * d_35693)); set(el2_35688, NM(51), Value(t70128), SITE(43174)); t70128; });
(void)({ const double t70129 = Jround((num(h4_35695) * d_35693)); set(el2_35688, NM(344), Value(t70129), SITE(43175)); t70129; });
Value x_35696 = ({ const Value t70130 = el2_35688; ({ const Value t70131[] = {TX(311)}; invoke(t70130, NM(605), SITE(43176), t70131, uint32_t(1)); }); }); Value a2_35697 = element(G.ART_1167, i_35689); Value q2_35698 = ({ Value t70137 = ({ const Value t70132 = get(a2_35697, NM(1778), SITE(43177)); !t70132.none() ? t70132 : get(a2_35697, NM(512), SITE(43178)); }); add(t70137, ({ const Value t70136 = ({ Value t70134; t70134 = ({ const Value t70135 = out8_35691; if (t70135.none()) goto L70133; element(t70135, 2.0); }); L70133: t70134; }); truthy(t70136) ? t70136 : Value(0.0); })); }); double l_35699 = ({ Value t70147 = ({ const Value t70138 = global(NM(39), SITE(43179)); ({ Arr* t70139 = array(2); t70139->push(({ const Value t70140 = get(a2_35697, NM(1780), SITE(43180)); !t70140.none() ? t70140 : get(a2_35697, NM(514), SITE(43181)); })); spread(t70139, ({ const Value t70141 = get(a2_35697, NM(1030), SITE(43182)); ({ const Value t70142[] = {Value(function(w4484, "", 1, {}, 2))}; invoke(t70141, NM(41), SITE(43183), t70142, uint32_t(1)); }); })); const Value t70139r = invoke(t70138, NM(259), SITE(43184), t70139->a, uint32_t(t70139->n)); keep(t70139); t70139r; }); }); (num(t70147) - num(({ const Value t70146 = ({ Value t70144; t70144 = ({ const Value t70145 = out8_35691; if (t70145.none()) goto L70143; element(t70145, 1.0); }); L70143: t70144; }); truthy(t70146) ? t70146 : Value(0.0); }))); }); double tall_35700 = ({ double t70154 = ({ Value t70149 = get(a2_35697, NM(344), SITE(43185)); (num(t70149) * (({ Value t70148 = get(a2_35697, NM(38), SITE(43186)); less(t70148, get(a2_35697, NM(344), SITE(43187)), 1); }) ? 1.1 : 1.03)); }); Jmax(t70154, (truthy(get(a2_35697, NM(907), SITE(43196))) ? ({ double t70153 = ({ double t70152 = ({ Value t70150 = get(get(a2_35697, NM(907), SITE(43188)), NM(33), SITE(43189)); (num(t70150) * std::cos(num(get(a2_35697, NM(746), SITE(43190))))); }); (t70152 + ({ Value t70151 = get(get(a2_35697, NM(907), SITE(43191)), NM(0), SITE(43192)); (num(t70151) * std::sin(num(get(a2_35697, NM(746), SITE(43193))))); })); }); (t70153 + (num(get(get(a2_35697, NM(907), SITE(43194)), NM(108), SITE(43195))) * 1.02)); }) : 0.0)); }); double k_35701 = ({ Value t70159 = ({ const Value t70155 = get(o_35690, NM(117), SITE(43197)); truthy(t70155) ? t70155 : Value(1000000000.0); }); double t70160 = ({ double t70156 = (truthy(get(o_35690, NM(1015), SITE(43198))) ? (num(w_35694) * 0.95) : (num(w_35694) - 4.0)); (t70156 / (num(q2_35698) - l_35699)); }); Jmin(Jmin(num(t70159), t70160), (({ double t70158 = (num(h4_35695) - 1.5); (t70158 - num(({ const Value t70157 = get(o_35690, NM(402), SITE(43199)); truthy(t70157) ? t70157 : Value(1.5); }))); }) / tall_35700)); });
(void)({ const Value t70161 = x_35696; ({ const Value t70162[] = {Value(d_35693), Value(d_35693)}; invoke(t70161, NM(137), SITE(43200), t70162, uint32_t(2)); }); });
double X_35702 = (((num(w_35694) - ((num(q2_35698) - l_35699) * k_35701)) / 2.0) - (l_35699 * k_35701)); double Y_35703 = (num(h4_35695) - num(({ const Value t70163 = get(o_35690, NM(402), SITE(43201)); truthy(t70163) ? t70163 : Value(1.5); }))); Value opt_35704 = made(SHAPE(652), {get(o_35690, NM(204), SITE(43202)), get(o_35690, NM(1068), SITE(43203)), Value(false), ({ const Value t70165 = get(o_35690, NM(237), SITE(43204)); truthy(t70165) ? t70165 : ({ const Value t70164[] = {i_35689}; call(G.worn_1126, undefined, t70164, uint32_t(1)); }); }), Value(!!truthy(get(o_35690, NM(1015), SITE(43205)))), Value(less(({ const Value t70166 = get(o_35690, NM(117), SITE(43206)); truthy(t70166) ? t70166 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t70167 = get(o_35690, NM(117), SITE(43207)); truthy(t70167) ? t70167 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_35690, NM(1015), SITE(43208)))) {
(void)f4479(x_35696, i_35689, X_35702, Y_35703, k_35701, w_35694, d_35693, opt_35704, get(o_35690, NM(402), SITE(43209)));
}
if (truthy(out8_35691)) {
(void)f1737(x_35696, i_35689, Value(X_35702), Value(Y_35703), Value(k_35701), made(SHAPE(650), {({ Value t70169; t70169 = ({ const Value t70172 = ({ const Value t70171 = get(o_35690, NM(237), SITE(43210)); truthy(t70171) ? t70171 : ({ const Value t70170[] = {i_35689}; call(G.worn_1126, undefined, t70170, uint32_t(1)); }); }); if (t70172.none()) goto L70168; get(t70172, NM(110), SITE(43211)); }); L70168: t70169; })}));
}
(void)f1587(x_35696, i_35689, Value(X_35702), Value(Y_35703), Value(k_35701), opt_35704);
return made(SHAPE(653), {x_35696, Value(k_35701), w_35694, h4_35695, a2_35697, q2_35698, Value(l_35699)});
}
// bubble2 139546
Value f4507(Value x_35817, Value text2_35818, Value a2_35819, double top2_35820, Value w_35821, double alpha_35822, Value wide4_35823) { Globals& G = *now_; if (missing(alpha_35822)) alpha_35822 = 1.0; if (missing(wide4_35823)) wide4_35823 = Value(128.0); 
if (!(alpha_35822 > 0.01)) {
return undefined;
}
(void)({ const Value t70350 = ({ const Value t70349[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t70349, uint32_t(2)); }); set(x_35817, NM(48), t70350, SITE(43293)); t70350; });
Value words2_35824 = ({ const Value t70351 = text2_35818; ({ const Value t70352[] = {TX(190)}; invoke(t70351, NM(45), SITE(43294), t70352, uint32_t(1)); }); }); Value L2_35825 = listed({TX(26)});
for (Walk t70353(words2_35824); t70353.next();) { Value q2_35831 = t70353.now();
{
Value s2_35832 = (truthy(({ const Value t70356 = L2_35825; ({ const Value t70357[] = {Value((-1.0))}; invoke(t70356, NM(6), SITE(43296), t70357, uint32_t(1)); }); })) ? add(add(({ const Value t70354 = L2_35825; ({ const Value t70355[] = {Value((-1.0))}; invoke(t70354, NM(6), SITE(43295), t70355, uint32_t(1)); }); }), TX(190)), q2_35831) : q2_35831);
if (truthy(({ const bool t70362 = less(get(({ const Value t70358 = x_35817; ({ const Value t70359[] = {s2_35832}; invoke(t70358, NM(50), SITE(43297), t70359, uint32_t(1)); }); }), NM(51), SITE(43298)), wide4_35823, 1); !t70362 ? Value(t70362) : ({ const Value t70360 = L2_35825; ({ const Value t70361[] = {Value((-1.0))}; invoke(t70360, NM(6), SITE(43299), t70361, uint32_t(1)); }); }); }))) {
(void)({ const Value t70363 = L2_35825; ({ const Value t70364[] = {q2_35831}; invoke(t70363, NM(5), SITE(43300), t70364, uint32_t(1)); }); });
} else {
(void)({ const Value t70365 = s2_35832; put(L2_35825, Value((num(lengthOf(L2_35825, SITE(43301))) - 1.0)), t70365); t70365; });
}
}
}
double W8_35826 = num(add(({ const Value t70366 = global(NM(39), SITE(43302)); ({ Arr* t70367 = array(1); spread(t70367, ({ const Value t70368 = L2_35825; ({ const Value t70369[] = {Value(function(w4508, "", 1, {x_35817}, 2))}; invoke(t70368, NM(41), SITE(43303), t70369, uint32_t(1)); }); })); const Value t70367r = invoke(t70366, NM(260), SITE(43304), t70367->a, uint32_t(t70367->n)); keep(t70367); t70367r; }); }), Value(14.0))); double H6_35827 = ((num(lengthOf(L2_35825, SITE(43305))) * 14.0) + 8.0); Value l_35828 = ({ const Value t70370[] = {Value((num(a2_35819) - (W8_35826 * 0.5))), Value(4.0), Value(((num(w_35821) - W8_35826) - 4.0))}; call(G.clamp22_4218, undefined, t70370, uint32_t(3)); }); double y_35829 = Jmax(3.0, ((top2_35820 - H6_35827) - 7.0)); Value p_35830 = ({ const Value t70371[] = {a2_35819, add(l_35828, Value(10.0)), Value((num(add(l_35828, Value(W8_35826))) - 10.0))}; call(G.clamp22_4218, undefined, t70371, uint32_t(3)); });
(void)({ const Value t70372 = x_35817; invoke(t70372, NM(54), SITE(43306), nullptr, uint32_t(0)); });
(void)({ const double t70373 = alpha_35822; set(x_35817, NM(163), Value(t70373), SITE(43307)); t70373; });
(void)({ const Value t70374 = TX(2565); set(x_35817, NM(49), t70374, SITE(43308)); t70374; });
(void)({ const Value t70375 = G.INK8_4221; set(x_35817, NM(140), t70375, SITE(43309)); t70375; });
(void)({ const double t70376 = 1.2; set(x_35817, NM(144), Value(t70376), SITE(43310)); t70376; });
(void)({ const Value t70377 = x_35817; invoke(t70377, NM(141), SITE(43311), nullptr, uint32_t(0)); });
(void)({ const Value t70378 = x_35817; ({ const Value t70379[] = {l_35828, Value(y_35829), Value(W8_35826), Value(H6_35827), Value(6.0)}; invoke(t70378, NM(1486), SITE(43312), t70379, uint32_t(5)); }); });
(void)({ const Value t70380 = x_35817; invoke(t70380, NM(145), SITE(43313), nullptr, uint32_t(0)); });
(void)({ const Value t70381 = x_35817; invoke(t70381, NM(143), SITE(43314), nullptr, uint32_t(0)); });
(void)({ const Value t70382 = x_35817; invoke(t70382, NM(141), SITE(43315), nullptr, uint32_t(0)); });
(void)({ const Value t70383 = x_35817; ({ const Value t70384[] = {Value((num(p_35830) - 5.0)), Value(((y_35829 + H6_35827) - 0.6))}; invoke(t70383, NM(148), SITE(43316), t70384, uint32_t(2)); }); });
(void)({ const Value t70385 = x_35817; ({ const Value t70386[] = {p_35830, Value(((y_35829 + H6_35827) + 6.0))}; invoke(t70385, NM(147), SITE(43317), t70386, uint32_t(2)); }); });
(void)({ const Value t70387 = x_35817; ({ const Value t70388[] = {add(p_35830, Value(5.0)), Value(((y_35829 + H6_35827) - 0.6))}; invoke(t70387, NM(147), SITE(43318), t70388, uint32_t(2)); }); });
(void)({ const Value t70389 = x_35817; invoke(t70389, NM(143), SITE(43319), nullptr, uint32_t(0)); });
(void)({ const Value t70390 = x_35817; invoke(t70390, NM(141), SITE(43320), nullptr, uint32_t(0)); });
(void)({ const Value t70391 = x_35817; ({ const Value t70392[] = {Value((num(p_35830) - 5.0)), Value((y_35829 + H6_35827))}; invoke(t70391, NM(148), SITE(43321), t70392, uint32_t(2)); }); });
(void)({ const Value t70393 = x_35817; ({ const Value t70394[] = {p_35830, Value(((y_35829 + H6_35827) + 6.0))}; invoke(t70393, NM(147), SITE(43322), t70394, uint32_t(2)); }); });
(void)({ const Value t70395 = x_35817; ({ const Value t70396[] = {add(p_35830, Value(5.0)), Value((y_35829 + H6_35827))}; invoke(t70395, NM(147), SITE(43323), t70396, uint32_t(2)); }); });
(void)({ const Value t70397 = x_35817; invoke(t70397, NM(145), SITE(43324), nullptr, uint32_t(0)); });
(void)({ const Value t70398 = TX(2566); set(x_35817, NM(49), t70398, SITE(43325)); t70398; });
(void)({ const Value t70399 = TX(34); set(x_35817, NM(52), t70399, SITE(43326)); t70399; });
(void)({ const Value t70400 = L2_35825; ({ const Value t70401[] = {Value(function(w4509, "", 2, {x_35817, l_35828, Value(W8_35826), Value(y_35829)}, 2))}; invoke(t70400, NM(12), SITE(43327), t70401, uint32_t(1)); }); });
(void)({ const Value t70402 = x_35817; invoke(t70402, NM(61), SITE(43328), nullptr, uint32_t(0)); });
(void)({ const Value t70403 = TX(35); set(x_35817, NM(52), t70403, SITE(43329)); t70403; });
return listed({l_35828, Value(y_35829), Value(W8_35826), Value(H6_35827)});
}
// function 141519
Value w4519(const Call& c) { (void)c;   const Value s2_35889 = c.fn->held_()[0];  Value h5_35894 = c[0]; 
return Value((less(s2_35889, get(h5_35894, NM(75), SITE(43406)), 3) && less(s2_35889, get(h5_35894, NM(76), SITE(43407)), 2)));
}
// function 143709
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value k_36086 = c.fn->held_()[0];  Value c2_36095 = c[0]; 
return Value((({ Value t70830 = get(c2_36095, NM(92), SITE(43790)); equal(t70830, get(element(G.KITS_163, k_36086), NM(32), SITE(43791))); }) && !truthy(get(c2_36095, NM(1841), SITE(43792)))));
}
// function 143897
Value w4650(const Call& c) { (void)c;     Value c2_36342 = c[0]; 
return listed({get(c2_36342, NM(92), SITE(44514)), made(SHAPE(708), {get(get(c2_36342, NM(1150), SITE(44515)), NM(18), SITE(44516)), ({ const Value t71587 = get(c2_36342, NM(1320), SITE(44517)); ({ const Value t71588[] = {Value(function(w4651, "", 1, {}, 2))}; invoke(t71587, NM(41), SITE(44518), t71588, uint32_t(1)); }); }), ({ const Value t71589 = get(c2_36342, NM(1320), SITE(44519)); ({ const Value t71590[] = {Value(function(w4652, "", 1, {}, 2))}; invoke(t71589, NM(41), SITE(44520), t71590, uint32_t(1)); }); }), get(get(c2_36342, NM(1150), SITE(44521)), NM(1920), SITE(44522)), ({ const Value t71591 = get(c2_36342, NM(1320), SITE(44523)); ({ const Value t71592[] = {Value(function(w4653, "", 1, {}, 2))}; invoke(t71591, NM(41), SITE(44524), t71592, uint32_t(1)); }); }), get(c2_36342, NM(962), SITE(44525)), get(get(c2_36342, NM(1150), SITE(44526)), NM(500), SITE(44527)), Value(!!truthy(get(get(c2_36342, NM(1150), SITE(44528)), NM(1921), SITE(44529))))})});
}
// function 144332
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36485 = c.fn->held_()[0];  Value i2_36494 = c[0]; 
return Value((((equal(get(element(G.CARS4_4344, i2_36494), NM(9), SITE(44808)), TX(2441)) && less(get(element(G.CARS4_4344, i2_36494), NM(1914), SITE(44809)), Value(15000.0), 1)) && ({ Value t71992 = get(element(G.CARS4_4344, i2_36494), NM(1874), SITE(44810)); less(t71992, add(({ const Value t71991[] = {s2_36485}; call(G.tier_4476, undefined, t71991, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t71993 = get(s2_36485, NM(1375), SITE(44811)); ({ const Value t71994[] = {Value(function(w4686, "", 1, {i2_36494}, 2))}; invoke(t71993, NM(8), SITE(44812), t71994, uint32_t(1)); }); }))));
}
// function 145714
Value w4760(const Call& c) { (void)c;     Value x_36752 = c[0]; 
return element(x_36752, 1.0);
}
// function 146256
Value w4804(const Call& c) { (void)c;   const Value car3_36931 = c.fn->held_()[0];  Value x_36943 = c[0]; 
return Value(!equal(x_36943, car3_36931));
}
// winter2 146448
Value f4826(Value s2_37013, Value k_37014) { Globals& G = *now_; 
Value w_37015 = element(made(SHAPE(779), {Value(function(w4827, "work", 0, {s2_37013}, 2)), Value(function(w4828, "build", 0, {s2_37013}, 2)), Value(function(w4831, "south", 0, {s2_37013}, 2))}), k_37014);
(void)({ const Value t74124[] = {w_37015, TX(3347)}; call(G.need2_4493, undefined, t74124, uint32_t(2)); });
(void)call(w_37015, undefined, nullptr, uint32_t(0));
(void)({ const Value t74125 = null; set(s2_37013, NM(459), t74125, SITE(46979)); t74125; });
({ const Value t74126 = s2_37013; const Value t74128 = get(t74126, NM(374), SITE(46980)); const double t74129 = (num(t74128) + 1.0); set(t74126, NM(374), Value(t74129), SITE(46981)); t74129; });
(void)({ const double t74130 = 1.0; set(s2_37013, NM(1826), Value(t74130), SITE(46982)); t74130; });
(void)({ const Value t74131 = Value(object()); set(s2_37013, NM(1875), t74131, SITE(46983)); t74131; });
(void)({ const Value t74134 = ({ const Value t74132 = global(NM(2), SITE(46984)); ({ const Value t74133[] = {G.CLASSES_4370}; invoke(t74132, NM(421), SITE(46985), t74133, uint32_t(1)); }); }); ({ const Value t74135[] = {Value(function(w4833, "", 1, {s2_37013}, 2))}; invoke(t74134, NM(12), SITE(46986), t74135, uint32_t(1)); }); });
for (Keys t74136(get(s2_37013, NM(1877), SITE(46987))); t74136.next();) { Value id_37029 = t74136.now();
{
Value m3_37030 = element(get(s2_37013, NM(1877), SITE(46988)), id_37029);
(void)({ const Value t74137 = get(element(G.RIVALS_4387, id_37029), NM(1918), SITE(46989)); set(m3_37030, NM(1918), t74137, SITE(46990)); t74137; });
(void)({ const double t74138 = 0.0; set(m3_37030, NM(904), Value(t74138), SITE(46991)); t74138; });
(void)({ const double t74139 = 0.0; set(m3_37030, NM(1946), Value(t74139), SITE(46992)); t74139; });
(void)({ const double t74140 = 0.0; set(m3_37030, NM(2044), Value(t74140), SITE(46993)); t74140; });
(void)({ const double t74141 = Jmax(0.0, (num(get(m3_37030, NM(1944), SITE(46994))) - 1.0)); set(m3_37030, NM(1944), Value(t74141), SITE(46995)); t74141; });
}
}
(void)({ const double t74142 = Jmax(0.0, (num(get(s2_37013, NM(1927), SITE(46996))) - 1.0)); set(s2_37013, NM(1927), Value(t74142), SITE(46997)); t74142; });
(void)({ const double t74143 = 0.0; set(s2_37013, NM(1928), Value(t74143), SITE(46998)); t74143; });
(void)({ const Value t74144 = Value(array()); set(s2_37013, NM(1854), t74144, SITE(46999)); t74144; });
(void)({ const Value t74145 = Value(array()); set(s2_37013, NM(1853), t74145, SITE(47000)); t74145; });
(void)({ const double t74146 = 0.0; set(s2_37013, NM(1933), Value(t74146), SITE(47001)); t74146; });
for (Walk t74147(get(s2_37013, NM(1375), SITE(47002))); t74147.next();) { Value c2_37031 = t74147.now();
{
(void)({ const double t74148 = 0.0; set(c2_37031, NM(904), Value(t74148), SITE(47003)); t74148; });
(void)({ const Value t74149 = null; set(c2_37031, NM(1802), t74149, SITE(47004)); t74149; });
if (truthy(({ const Value t74150 = get(c2_37031, NM(1841), SITE(47005)); !truthy(t74150) ? t74150 : Value(!equal(get(get(c2_37031, NM(1841), SITE(47006)), NM(149), SITE(47007)), TX(2586))); }))) {
(void)({ Value t74152 = get(c2_37031, NM(1841), SITE(47010)); ({ const double t74151 = Jmax(1.0, num(get(get(c2_37031, NM(1841), SITE(47008)), NM(37), SITE(47009)))); set(t74152, NM(37), Value(t74151), SITE(47011)); t74151; }); });
}
}
}
for (Walk t74153(({ const Value t74154 = global(NM(2), SITE(47012)); ({ const Value t74155[] = {get(s2_37013, NM(1852), SITE(47013))}; invoke(t74154, NM(421), SITE(47014), t74155, uint32_t(1)); }); })); t74153.next();) { Value x_37032 = t74153.now();
if (truthy(({ const Value t74158 = ({ const Value t74156 = x_37032; ({ const Value t74157[] = {TX(2627)}; invoke(t74156, NM(331), SITE(47015), t74157, uint32_t(1)); }); }); !truthy(t74158) ? t74158 : Value(!equal(x_37032, TX(3348))); }))) {
(void)eraseAt(get(s2_37013, NM(1852), SITE(47016)), x_37032);
}
}
(void)f4712(s2_37013);
(void)({ const Value t74159[] = {s2_37013, glue({TX(3349), get(s2_37013, NM(374), SITE(47017)), TX(2606), ({ const Value t74160[] = {s2_37013, TX(2554), listed({TX(3350), TX(3351), TX(3352)})}; call(G.say2_4342, undefined, t74160, uint32_t(3)); })})}; call(G.note_4400, undefined, t74159, uint32_t(2)); });
return undefined;
}
// function 146538
Value w4837(const Call& c) { Globals& G = *now_; (void)c;     Value h4_37039 = c[0]; 
return Value(!truthy(({ const Value t74245 = G.GONE_4087; ({ const Value t74246[] = {get(h4_37039, NM(92), SITE(47079))}; invoke(t74245, NM(10), SITE(47080), t74246, uint32_t(1)); }); })));
}
// function 146591
Value w4867(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value c2_37095 = c[0]; 
return ({ const Value t74448[] = {s2_37047, ({ Obj* t74449 = object(1); copyInto(t74449, c2_37095); Value{t74449}; })}; call(G.guard_4552, undefined, t74448, uint32_t(2)); });
}
// function 146611
Value w4874(const Call& c) { (void)c;   const Value q2_37105 = c.fn->held_()[0];  Value c3_37108 = c[0]; 
return ({ Value t74487; t74487 = ({ const Value t74489 = ({ const Value t74488 = q2_37105; if (t74488.none()) goto L74486; get(t74488, NM(1375), SITE(47313)); }); if (t74489.none()) goto L74486; ({ const Value t74490[] = {get(c3_37108, NM(92), SITE(47314))}; invoke(t74489, NM(249), SITE(47315), t74490, uint32_t(1)); }); }); L74486: t74487; });
}
// sky2 147204
Value f4880(Value a2_37141, Value b_37142, Value p2_37132, double x02_37126, double y02_37127, double W8_37124, double H6_37125) { 
return ({ const Value t74677 = p2_37132; ({ const Value t74678[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), ({ const Value t74679 = p2_37132; ({ const Value t74680[] = {Value(0.0), Value(y02_37127), Value(0.0), Value((y02_37127 + H6_37125)), listed({Value(0.0), b_37142}), listed({Value(1.0), a2_37141})}; invoke(t74679, NM(201), SITE(47431), t74680, uint32_t(6)); }); }), Value(0.0)}; invoke(t74677, NM(108), SITE(47432), t74678, uint32_t(6)); }); });
}
// function 147613
Value w4935(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37349 = c[0]; 
return ({ const Value t75054 = p2_37349; ({ const Value t75055[] = {Value(0.28), Value(0.0), G.bottles_1366}; invoke(t75054, NM(410), SITE(47645), t75055, uint32_t(3)); }); });
}
// function 148533
Value w5007(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37618 = c[0]; 
return ({ const Value t75592[] = {p2_37618, made(SHAPE(808), {Value(1.0)})}; call(G.silencer_1359, undefined, t75592, uint32_t(2)); });
}
// function 149726
Value w5098(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_37964 = c.fn->held_()[0];  Value p2_37977 = c[0]; 
(void)({ const Value t76442 = p2_37977; ({ const Value t76443[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t76442, NM(288), SITE(48474), t76443, uint32_t(5)); }); });
(void)({ const Value t76444 = p2_37977; ({ const Value t76445[] = {Value(0.0), Value(0.0), Value(0.14), TX(3845), Value(0.0)}; invoke(t76444, NM(94), SITE(48475), t76445, uint32_t(5)); }); });
(void)({ const Value t76446 = p2_37977; ({ const Value t76447[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t76448[] = {up6_37964}; call(G.css10_4709, undefined, t76448, uint32_t(1)); }), Value(0.0)}; invoke(t76446, NM(94), SITE(48476), t76447, uint32_t(5)); }); });
return undefined;
}
// function 151771
Value w5254(const Call& c) { (void)c;   const Value t_38390 = c.fn->held_()[0]; const Value X_38386 = c.fn->held_()[1]; const Value u_38391 = c.fn->held_()[2];  Value p_38395 = c[0]; 
if (less(t_38390, Value(12.2), 1)) {
(void)({ const Value t77954 = p_38395; ({ const Value t77955[] = {add(X_38386, Value(1.5)), Value(0.0), Value(function(w5255, "", 1, {}, 2))}; invoke(t77954, NM(410), SITE(49208), t77955, uint32_t(3)); }); });
} else {
(void)({ const Value t77956 = p_38395; ({ const Value t77957[] = {X_38386, Value(0.19), Value(function(w5256, "", 1, {u_38391, t_38390}, 2))}; invoke(t77956, NM(410), SITE(49209), t77957, uint32_t(3)); }); });
}
return undefined;
}
// function 152542
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39041 = c.fn->held_()[0]; const Value old3_39043 = c.fn->held_()[1]; const double fl_39040 = num(c.fn->held_()[2]); const double R3_39037 = num(c.fn->held_()[3]); const Value ox_39045 = c.fn->held_()[4]; const Value oy_39046 = c.fn->held_()[5]; const Value mx_39038 = c.fn->held_()[6]; const Value hx7_39035 = c.fn->held_()[7]; const Value put5_39044 = c.fn->held_()[8]; const Value hy2_39036 = c.fn->held_()[9]; const Value w_39033 = c.fn->held_()[10]; const Value G15_39031 = c.fn->held_()[11]; const Value n3_39032 = c.fn->held_()[12]; const Value c2_39030 = c.fn->held_()[13];  Value p_39048 = c[0]; 
if (less(t_39041, Value(1.4), 3)) {
{
if (less(old3_39043, Value(0.9), 1)) {
(void)({ const Value t79101 = p_39048; ({ const Value t79102[] = {Value(fl_39040), Value(0.0), Value(function(w5434, "", 1, {Value(R3_39037)}, 2))}; invoke(t79101, NM(410), SITE(50005), t79102, uint32_t(3)); }); });
}
(void)({ const Value t79103 = p_39048; ({ const Value t79104[] = {ox_39045, (less(old3_39043, Value(0.97), 1) ? Value(0.02) : oy_39046), Value(function(w5435, "", 1, {Value(R3_39037)}, 2)), Value(0.0), Value(1.0), Value((less(old3_39043, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t79103, NM(410), SITE(50006), t79104, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t79105[] = {t_39041, Value(2.05), Value(2.7)}; call(G.on8_4832, undefined, t79105, uint32_t(3)); }))) {
(void)({ const Value t79106 = p_39048; ({ const Value t79107[] = {({ const Value t79108[] = {Value((num(mx_39038) - 0.32)), hx7_39035, put5_39044}; call(G.mix27_4827, undefined, t79108, uint32_t(3)); }), ({ const Value t79109[] = {Value(0.5), hy2_39036, put5_39044}; call(G.mix27_4827, undefined, t79109, uint32_t(3)); }), Value(function(w5436, "", 1, {Value(R3_39037)}, 2))}; invoke(t79106, NM(410), SITE(50007), t79107, uint32_t(3)); }); });
}
(void)({ const Value t79110 = p_39048; ({ const Value t79111[] = {Value(((num(hx7_39035) - num(get(w_39033, NM(108), SITE(50008)))) - 1.02)), Value(0.0), Value(function(w5437, "", 1, {w_39033, G15_39031, n3_39032, c2_39030}, 2))}; invoke(t79110, NM(410), SITE(50009), t79111, uint32_t(3)); }); });
if (less(t_39041, Value(4.4), 1)) {
(void)({ const Value t79112 = p_39048; ({ const Value t79113[] = {hx7_39035, hy2_39036, Value((R3_39037 * 0.7)), Value(((-1.0) + (num(t_39041) * 9.0))), Value((1.0 + (num(t_39041) * 9.0))), TX(4250), Value(0.02)}; invoke(t79112, NM(158), SITE(50010), t79113, uint32_t(7)); }); });
}
return undefined;
}
// function 155312
Value w5556(const Call& c) { (void)c;   const Value P14_39543 = c.fn->held_()[0]; const double w_39560 = num(c.fn->held_()[1]);  Value p_39561 = c[0]; 
return ({ const Value t79995 = p_39561; ({ const Value t79996[] = {Value((num(get(P14_39543, NM(110), SITE(50588))) - 0.9)), Value(0.02), Value(function(w5557, "", 1, {Value(w_39560)}, 2))}; invoke(t79995, NM(410), SITE(50589), t79996, uint32_t(3)); }); });
}
// function 155408
Value w5579(const Call& c) { (void)c;   const Value q2_39643 = c.fn->held_()[0];  Value o2_39647 = c[0]; 
return Value(({ Value t80188 = get(o2_39647, NM(1), SITE(50737)); equal(t80188, get(q2_39643, NM(1), SITE(50738))); }));
}
// function 161532
Value w5685(const Call& c) { Globals& G = *now_; (void)c;     Value k_40029 = c[0]; 
return listed({k_40029, element(get(G.S36_5175, NM(2217), SITE(51696)), k_40029)});
}
// clock5 162541
Value f5712(Value t_40078) { Globals& G = *now_; 
(void)({ Value t81523 = G.ck_5381; ({ const Value t81522 = (equal(get(t_40078, NM(1717), SITE(52077)), Value(1.0)) ? TX(4559) : ({ const Value t81520 = ({ const Value t81519 = get(get(G.S36_5175, NM(311), SITE(52071)), NM(1954), SITE(52072)); !t81519.none() ? t81519 : get(t_40078, NM(2282), SITE(52073)); }); ({ const Value t81521[] = {Value((truthy(get(get(G.S36_5175, NM(311), SITE(52074)), NM(1954), SITE(52075))) ? 3.0 : 2.0))}; invoke(t81520, NM(157), SITE(52076), t81521, uint32_t(1)); }); })); set(t81523, NM(2205), t81522, SITE(52078)); t81522; }); });
Value r_40079 = call(G.rivalData_5201, undefined, nullptr, uint32_t(0));
Value s2_40080 = TX(26);
if (truthy(({ const Value t81525 = ({ const Value t81524 = r_40079; !truthy(t81524) ? t81524 : Value(less(get(t_40078, NM(1717), SITE(52079)), Value(2.0), 3)); }); !truthy(t81525) ? t81525 : Value(less(get(t_40078, NM(1716), SITE(52080)), Value(1.0), 1)); }))) {
{
Value g_40081 = get(r_40079, NM(1716), SITE(52081)); Value FIN_40082 = get(get(get(G.S36_5175, NM(910), SITE(52082)), NM(1415), SITE(52083)), NM(1704), SITE(52084)); double p_40083 = Jmin(num(get(t_40078, NM(1716), SITE(52085))), num(FIN_40082));
if ((looseEqual(get(get(G.S36_5175, NM(311), SITE(52086)), NM(275), SITE(52087)), null) || less(get(t_40078, NM(1716), SITE(52088)), FIN_40082, 0))) {
{
double k_40085 = 1.0;
while ((({ double t81526 = k_40085; (t81526 < (num(lengthOf(g_40081, SITE(52089))) - 1.0)); }) && less(element(g_40081, k_40085), Value(p_40083), 0))) {
(k_40085 = (k_40085 + 1.0));
}
(void)({ Value t81534 = get(G.S36_5175, NM(311), SITE(52092)); ({ const double t81533 = ({ double t81532 = ({ Value t81528 = get(t_40078, NM(25), SITE(52090)); (num(t81528) - num(({ const Value t81527 = get(r_40079, NM(835), SITE(52091)); truthy(t81527) ? t81527 : Value(0.0); }))); }); (t81532 - (({ double t81531 = (k_40085 - 1.0); (t81531 + ({ double t81530 = (p_40083 - num(element(g_40081, (k_40085 - 1.0)))); (t81530 / Jmax(0.01, ({ Value t81529 = element(g_40081, k_40085); (num(t81529) - num(element(g_40081, (k_40085 - 1.0)))); }))); })); }) / 10.0)); }); set(t81534, NM(275), Value(t81533), SITE(52093)); t81533; }); });
}
}
Value d_40084 = get(get(G.S36_5175, NM(311), SITE(52094)), NM(275), SITE(52095));
(void)(s2_40080 = glue({({ const Value t81535 = Value(std::fabs(num(d_40084))); ({ const Value t81536[] = {Value(2.0)}; invoke(t81535, NM(157), SITE(52096), t81536, uint32_t(1)); }); }), TX(4560), (less(d_40084, Value(0.0), 0) ? TX(4561) : TX(4562)), TX(190), (equal(get(r_40079, NM(18), SITE(52099)), TX(4389)) ? TX(4563) : (truthy(get(G.S36_5175, NM(2191), SITE(52098))) ? get(r_40079, NM(18), SITE(52097)) : TX(4410)))}));
}
}
(void)({ Value t81538 = G.cs_5382; ({ const Value t81537 = s2_40080; set(t81538, NM(2205), t81537, SITE(52100)); t81537; }); });
return undefined;
}
// step 702
Value w5832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_40407 = c[0]; Value dt_40408 = c[1]; Value t82876 = c[2]; if (t82876.undef()) t82876 = Value(object()); Value o_40409 = t82876; 
if ((less(dt_40408, Value(0.004), 1) && less(dt_40408, Value(0.2), 0))) {
(void)({ const Value t82881 = ({ Value t82880 = ({ const Value t82877 = get(self, NM(937), SITE(53487)); truthy(t82877) ? t82877 : Value((1.0 / 60.0)); }); add(t82880, Value((({ Value t82879 = dt_40408; (num(t82879) - num(({ const Value t82878 = get(self, NM(937), SITE(53488)); truthy(t82878) ? t82878 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(937), t82881, SITE(53489)); t82881; });
}
(void)({ const Value t82882 = t_40407; set(self, NM(104), t82882, SITE(53490)); t82882; });
(void)(dt_40408 = ({ const Value t82883[] = {dt_40408, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t82883, uint32_t(3)); }));
Value vel_40410 = ({ const Value t82885 = get(t_40407, NM(1385), SITE(53491)); !t82885.none() ? t82885 : Value((num(({ const Value t82884 = get(t_40407, NM(1777), SITE(53492)); truthy(t82884) ? t82884 : Value(0.0); })) / 3.6)); }); Value want_40411 = ({ const Value t82887 = ({ Value t82886 = G.HOW_76; element(t82886, get(G.set_72, NM(2398), SITE(53493))); }); !t82887.none() ? t82887 : Value(1.0); }); double q2_40412 = (equal(get(self, NM(2273), SITE(53496)), null) ? 0.0 : ({ Value t82888 = get(t_40407, NM(104), SITE(53494)); (num(t82888) - num(get(self, NM(2273), SITE(53495)))); })); bool fresh4_40413 = (((equal(get(self, NM(2273), SITE(53497)), null) || (q2_40412 < 0.0)) || (q2_40412 > 2.5)) || (std::fabs((num(vel_40410) - num(get(self, NM(1096), SITE(53498))))) > ((60.0 * Jmax(q2_40412, 0.02)) + 4.0)));
(void)({ const Value t82889 = get(t_40407, NM(104), SITE(53499)); set(self, NM(2273), t82889, SITE(53500)); t82889; });
if ((equal(get(self, NM(117), SITE(53501)), null) || fresh4_40413)) {
(void)({ const Value t82890 = want_40411; set(self, NM(117), t82890, SITE(53502)); t82890; });
} else {
{
(void)({ const Value t82891 = self; const Value t82893 = get(t82891, NM(117), SITE(53503)); const Value t82894 = add(t82893, Value(({ double t82895 = (num(want_40411) - num(get(self, NM(117), SITE(53504)))); (t82895 * (1.0 - std::exp(((-num(dt_40408)) * 3.0)))); }))); set(t82891, NM(117), t82894, SITE(53505)); t82894; });
if ((std::fabs((num(get(self, NM(117), SITE(53506))) - num(want_40411))) < 0.004)) {
(void)({ const Value t82896 = want_40411; set(self, NM(117), t82896, SITE(53507)); t82896; });
}
}
}
Value k_40414 = get(self, NM(117), SITE(53508));
if (!truthy(k_40414)) {
{
(void)({ const Value t82897 = vel_40410; set(self, NM(1096), t82897, SITE(53509)); t82897; });
Value l_40444 = get(self, NM(2273), SITE(53510));
(void)({ const Value t82898 = self; invoke(t82898, NM(2394), SITE(53511), nullptr, uint32_t(0)); });
(void)({ const Value t82899 = l_40444; set(self, NM(2273), t82899, SITE(53512)); t82899; });
(void)({ const Value t82900 = vel_40410; set(self, NM(150), t82900, SITE(53513)); t82900; });
return self;
}
}
(void)({ const bool t82901 = true; set(self, NM(81), Value(t82901), SITE(53514)); t82901; });
Value a2_40415 = (fresh4_40413 ? Value(0.0) : ((q2_40412 > 0.0001) ? ({ const Value t82902[] = {Value(({ double t82903 = ((num(vel_40410) - num(get(self, NM(1096), SITE(53515)))) / q2_40412); (t82903 / G.G_64); })), Value((-6.0)), Value(6.0)}; call(G.clamp_25, undefined, t82902, uint32_t(3)); }) : ({ const Value t82904 = get(self, NM(75), SITE(53516)); truthy(t82904) ? t82904 : Value(0.0); }))); double v_40416 = std::fabs(num(vel_40410)); double dir_40417 = (less(vel_40410, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t82905 = vel_40410; set(self, NM(1096), t82905, SITE(53517)); t82905; });
(void)({ const Value t82906 = a2_40415; set(self, NM(75), t82906, SITE(53518)); t82906; });
(void)({ const Value t82907 = vel_40410; set(self, NM(150), t82907, SITE(53519)); t82907; });
const Value t82908 = self; needObject(t82908); Value P14_40418 = get(t82908, NM(614), SITE(53520)); Value B12_40419 = get(t82908, NM(777), SITE(53521)); Value L2_40420 = get(t82908, NM(154), SITE(53522)); Value N8_40421 = get(t82908, NM(155), SITE(53523)); Value S37_40422 = get(t82908, NM(575), SITE(53524));
double wheel5_40423 = (num(({ const Value t82909 = get(t_40407, NM(2399), SITE(53525)); truthy(t82909) ? t82909 : Value(0.0); })) / 3.6); Value turn4_40424 = ({ const Value t82910[] = {Value((((wheel5_40423 - v_40416) - 0.8) / (3.0 + (v_40416 * 0.25))))}; call(G.clamp_25, undefined, t82910, uint32_t(1)); });
(void)({ const Value t82911 = self; const Value t82913 = get(t82911, NM(510), SITE(53526)); const Value t82914 = add(t82913, Value(({ double t82915 = (num(turn4_40424) - num(get(self, NM(510), SITE(53527)))); (t82915 * (1.0 - std::exp(((-num(dt_40408)) * 7.0)))); }))); set(t82911, NM(510), t82914, SITE(53528)); t82914; });
bool wrecked2_40425 = (equal(get(t_40407, NM(1717), SITE(53529)), Value(5.0)) && less(get(t_40407, NM(1716), SITE(53530)), Value(0.0), 1));
double nos_40426 = (less(({ const Value t82916 = get(t_40407, NM(1953), SITE(53531)); truthy(t82916) ? t82916 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_40427 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_40415))))); double way2_40428 = (wrecked2_40425 ? 0.0 : ({ Value t82918 = ({ const Value t82917[] = {a2_40415}; call(G.place_81, undefined, t82917, uint32_t(1)); }); (num(t82918) * (1.0 - (0.6 * num(get(self, NM(510), SITE(53532)))))); }));
if (fresh4_40413) {
{
(void)({ const double t82924 = ({ const double t82923 = ({ const double t82922 = ({ const double t82921 = ({ const double t82920 = ({ const double t82919 = 0.0; set(S37_40422, NM(150), Value(t82919), SITE(53533)); t82919; }); set(N8_40421, NM(150), Value(t82920), SITE(53534)); t82920; }); set(L2_40420, NM(150), Value(t82921), SITE(53535)); t82921; }); set(B12_40419, NM(150), Value(t82922), SITE(53536)); t82922; }); set(P14_40418, NM(150), Value(t82923), SITE(53537)); t82923; }); set(P14_40418, NM(0), Value(t82924), SITE(53538)); t82924; });
(void)({ const double t82926 = ({ const double t82925 = nos_40426; set(S37_40422, NM(0), Value(t82925), SITE(53539)); t82925; }); set(N8_40421, NM(0), Value(t82926), SITE(53540)); t82926; });
(void)({ const Value t82927 = turn4_40424; set(self, NM(510), t82927, SITE(53541)); t82927; });
(void)({ const double t82928 = 9.0; set(self, NM(1117), Value(t82928), SITE(53542)); t82928; });
(void)({ const Value t82929 = get(o_40409, NM(265), SITE(53543)); set(self, NM(265), t82929, SITE(53544)); t82929; });
(void)({ const double t82930 = 0.0; set(get(self, NM(168), SITE(53545)), NM(7), Value(t82930), SITE(53546)); t82930; });
}
}
(void)({ const Value t82931[] = {P14_40418, Value(way2_40428), Value(w_40427), dt_40408}; call(G.spring_80, undefined, t82931, uint32_t(4)); });
(void)({ const Value t82932[] = {N8_40421, Value(nos_40426), Value(7.0), dt_40408}; call(G.spring_80, undefined, t82932, uint32_t(4)); });
(void)({ const Value t82933[] = {S37_40422, Value(nos_40426), Value(1.3), dt_40408}; call(G.spring_80, undefined, t82933, uint32_t(4)); });
(void)({ const Value t82936 = ({ const Value t82934[] = {Value(({ Value t82935 = get(N8_40421, NM(0), SITE(53547)); (num(t82935) - num(get(S37_40422, NM(0), SITE(53548)))); }))}; call(G.clamp_25, undefined, t82934, uint32_t(1)); }); set(self, NM(5), t82936, SITE(53549)); t82936; });
Value fast_40429 = ({ const Value t82937[] = {Value(v_40416), Value(14.0), Value(76.0)}; call(G.ease_28, undefined, t82937, uint32_t(3)); }); double ahead2_40430 = (equal(get(o_40409, NM(906), SITE(53550)), Value(false)) ? 0.0 : 1.0); double to_40431 = ({ double t82939 = (3.6 * num(fast_40429)); (t82939 - (1.6 * (1.0 - num(({ const Value t82938[] = {Value(v_40416), Value(0.5), Value(14.0)}; call(G.ease_28, undefined, t82938, uint32_t(3)); }))))); }); double lead_40432 = ((((-0.06) * num(fast_40429)) * dir_40417) * ahead2_40430);
if (fresh4_40413) {
{
(void)({ const double t82940 = to_40431; set(B12_40419, NM(0), Value(t82940), SITE(53551)); t82940; });
(void)({ const double t82941 = lead_40432; set(L2_40420, NM(0), Value(t82941), SITE(53552)); t82941; });
}
}
(void)({ const Value t82942[] = {B12_40419, Value(to_40431), Value(1.6), dt_40408}; call(G.spring_80, undefined, t82942, uint32_t(4)); });
(void)({ const Value t82943[] = {L2_40420, Value(lead_40432), Value(1.1), dt_40408}; call(G.spring_80, undefined, t82943, uint32_t(4)); });
(void)({ const double t82945 = (num(({ Value t82944 = get(B12_40419, NM(0), SITE(53553)); add(t82944, Value((2.2 * num(get(N8_40421, NM(0), SITE(53554)))))); })) * num(k_40414)); set(self, NM(513), Value(t82945), SITE(53555)); t82945; });
(void)({ const double t82946 = (30.0 / num(add(Value(30.0), get(self, NM(513), SITE(53556))))); set(self, NM(312), Value(t82946), SITE(53557)); t82946; });
Value at14_40433 = ({ const Value t82947 = get(o_40409, NM(6), SITE(53558)); !t82947.none() ? t82947 : Value(0.34); }); double low9_40434 = ({ double t82949 = G.LOW_77; Jmax(t82949, Jmin(num(at14_40433), num(add(({ const Value t82948 = get(o_40409, NM(530), SITE(53559)); truthy(t82948) ? t82948 : Value(0.0); }), Value(0.02))))); }); double high4_40435 = Jmax(num(at14_40433), ({ double t82951 = G.HIGH_78; Jmin(t82951, (1.0 - num(({ const Value t82950 = get(o_40409, NM(336), SITE(53560)); truthy(t82950) ? t82950 : Value(0.0); })))); }));
Value x_40436 = add(at14_40433, Value((num(({ Value t82953 = ({ Value t82952 = get(P14_40418, NM(0), SITE(53561)); add(t82952, get(L2_40420, NM(0), SITE(53562))); }); add(t82953, Value((0.035 * num(get(self, NM(5), SITE(53563)))))); })) * num(k_40414))));
double soft9_40437 = 0.05;
if (less(x_40436, Value((low9_40434 + soft9_40437)), 0)) {
(void)(x_40436 = Value((low9_40434 + (soft9_40437 * std::exp((((num(x_40436) - low9_40434) - soft9_40437) / soft9_40437))))));
}
if (less(x_40436, Value((high4_40435 - soft9_40437)), 1)) {
(void)(x_40436 = Value((high4_40435 - (soft9_40437 * std::exp((((high4_40435 - soft9_40437) - num(x_40436)) / soft9_40437))))));
}
double near13_40438 = ((less(at14_40433, Value((low9_40434 + soft9_40437)), 0) || less(at14_40433, Value((high4_40435 - soft9_40437)), 1)) ? 0.0 : (num(x_40436) - num(at14_40433)));
(void)({ const Value t82958 = (fresh4_40413 ? Value(near13_40438) : ({ Value t82957 = get(self, NM(584), SITE(53564)); add(t82957, ({ const Value t82954[] = {Value((near13_40438 - num(get(self, NM(584), SITE(53565))))), Value(({ double t82955 = (-G.MOST2_79); (t82955 * num(dt_40408)); })), Value(({ double t82956 = G.MOST2_79; (t82956 * num(dt_40408)); }))}; call(G.clamp_25, undefined, t82954, uint32_t(3)); })); })); set(self, NM(584), t82958, SITE(53566)); t82958; });
(void)({ const Value t82959 = self; const Value t82961 = get(t82959, NM(2396), SITE(53567)); const Value t82962 = add(t82961, Value(({ Value t82963 = dt_40408; (num(t82963) * (8.0 + (5.0 * num(fast_40429)))); }))); set(t82959, NM(2396), t82962, SITE(53568)); t82962; });
Value rough_40439 = ({ const Value t82964 = get(o_40409, NM(19), SITE(53569)); !t82964.none() ? t82964 : Value(0.2); }); Value sh3_40440 = (truthy(({ const Value t82965[] = {TX(1101)}; call(G.lively_74, undefined, t82965, uint32_t(1)); })) ? k_40414 : Value(0.0)); double amp_40441 = ({ double t82977 = ({ double t82972 = ({ double t82968 = ({ double t82967 = (1.5 * num(sh3_40440)); (t82967 * num(({ const Value t82966[] = {Value(v_40416), Value((46.0 - (14.0 * num(rough_40439)))), Value(86.0)}; call(G.ease_28, undefined, t82966, uint32_t(3)); }))); }); (t82968 * (0.55 + (0.75 * num(rough_40439)))); }); (t82972 + ({ double t82971 = ({ double t82969 = (0.5 * num(sh3_40440)); (t82969 * num(get(N8_40421, NM(0), SITE(53570)))); }); (t82971 * num(({ const Value t82970[] = {Value(v_40416), Value(5.0), Value(30.0)}; call(G.ease_28, undefined, t82970, uint32_t(3)); }))); })); }); (t82977 + ({ double t82976 = ({ double t82974 = (1.7 * num(sh3_40440)); (t82974 * num(({ const Value t82973 = get(o_40409, NM(342), SITE(53571)); truthy(t82973) ? t82973 : Value(0.0); }))); }); (t82976 * num(({ const Value t82975[] = {Value(v_40416), Value(3.0), Value(22.0)}; call(G.ease_28, undefined, t82975, uint32_t(3)); }))); })); });
if (({ Value t82978 = get(o_40409, NM(265), SITE(53572)); !equal(t82978, get(self, NM(265), SITE(53573))); })) {
{
(void)({ const Value t82979 = get(o_40409, NM(265), SITE(53574)); set(self, NM(265), t82979, SITE(53575)); t82979; });
if ((v_40416 > 12.0)) {
(void)({ const Value t82980 = self; ({ const Value t82981[] = {Value(1.1)}; invoke(t82980, NM(836), SITE(53576), t82981, uint32_t(1)); }); });
}
}
}
(void)({ const Value t82982 = self; const Value t82984 = get(t82982, NM(1117), SITE(53577)); const Value t82985 = add(t82984, dt_40408); set(t82982, NM(1117), t82985, SITE(53578)); t82985; });
double kn_40442 = (truthy(({ const Value t82989 = sh3_40440; !truthy(t82989) ? t82989 : Value(less(get(self, NM(1117), SITE(53582)), Value(0.3), 0)); })) ? ({ double t82988 = ({ double t82987 = (num(get(self, NM(2395), SITE(53579))) * num(sh3_40440)); (t82987 * std::sin(({ double t82986 = (G.TAU_63 * 7.0); (t82986 * num(get(self, NM(1117), SITE(53580)))); }))); }); (t82988 * std::exp(((-num(get(self, NM(1117), SITE(53581)))) / 0.055))); }) : 0.0);
(void)({ const Value t82992 = ({ const Value t82990[] = {Value((((amp_40441 * num(({ const Value t82991[] = {Value(3.0), Value(1.0), get(self, NM(2396), SITE(53583))}; call(G.noise_30, undefined, t82991, uint32_t(3)); }))) * 1.25) + kn_40442)), Value((-4.0)), Value(4.0)}; call(G.clamp_25, undefined, t82990, uint32_t(3)); }); set(self, NM(203), t82992, SITE(53584)); t82992; });
(void)({ const double t82994 = (((amp_40441 * 0.5) * num(({ const Value t82993[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2396), SITE(53585))) * 0.9))}; call(G.noise_30, undefined, t82993, uint32_t(3)); }))) - (kn_40442 * 0.4)); set(self, NM(202), Value(t82994), SITE(53586)); t82994; });
double bl_40443 = (truthy(({ const Value t82995[] = {TX(4681)}; call(G.lively_74, undefined, t82995, uint32_t(1)); })) ? Jmin(1.3, num(k_40414)) : 0.0);
(void)({ const double t83000 = (bl_40443 * ({ Value t82999 = ({ const Value t82996[] = {Value(v_40416), Value(48.0), Value(80.0)}; call(G.ease_28, undefined, t82996, uint32_t(3)); }); Jmax(num(t82999), ({ double t82998 = (0.85 * num(get(N8_40421, NM(0), SITE(53587)))); (t82998 * num(({ const Value t82997[] = {Value(v_40416), Value(8.0), Value(25.0)}; call(G.ease_28, undefined, t82997, uint32_t(3)); }))); })); })); set(self, NM(172), Value(t83000), SITE(53588)); t83000; });
(void)({ const double t83002 = (truthy(bl_40443) ? ({ double t83001 = (0.07 * num(k_40414)); (t83001 * (1.0 + (0.7 * num(get(N8_40421, NM(0), SITE(53589)))))); }) : 0.0); set(self, NM(1436), Value(t83002), SITE(53590)); t83002; });
(void)({ const Value t83005 = ({ const Value t83003 = self; ({ const Value t83004[] = {Value(Jmax(v_40416, wheel5_40423)), get(o_40409, NM(108), SITE(53591))}; invoke(t83003, NM(1437), SITE(53592), t83004, uint32_t(2)); }); }); set(self, NM(1108), t83005, SITE(53593)); t83005; });
(void)({ const Value t83008 = ({ const Value t83006 = self; ({ const Value t83007[] = {Value(v_40416), get(o_40409, NM(108), SITE(53594))}; invoke(t83006, NM(1437), SITE(53595), t83007, uint32_t(2)); }); }); set(self, NM(438), t83008, SITE(53596)); t83008; });
{ Value i_40445 = lengthOf(get(self, NM(168), SITE(53597)), SITE(53598));
for (; truthy(({ const double t83010 = num(i_40445); i_40445 = Value((t83010 - 1.0)); t83010; })); ) {
{
Value l_40446 = ({ Value t83011 = get(self, NM(168), SITE(53599)); element(t83011, i_40445); });
(void)({ const Value t83012 = l_40446; const Value t83014 = get(t83012, NM(104), SITE(53600)); const Value t83015 = add(t83014, dt_40408); set(t83012, NM(104), t83015, SITE(53601)); t83015; });
(void)({ const Value t83016 = l_40446; const Value t83018 = get(t83016, NM(2400), SITE(53602)); const double t83019 = (num(t83018) * std::exp(((-num(dt_40408)) * 1.5))); set(t83016, NM(2400), Value(t83019), SITE(53603)); t83019; });
(void)({ const Value t83020 = l_40446; const Value t83022 = get(t83020, NM(579), SITE(53604)); const Value t83023 = add(t83022, Value(({ double t83024 = ((-1.6) - num(get(l_40446, NM(579), SITE(53605)))); (t83024 * (1.0 - std::exp(((-num(dt_40408)) * 1.8)))); }))); set(t83020, NM(579), t83023, SITE(53606)); t83023; });
(void)({ const Value t83025 = l_40446; const Value t83027 = get(t83025, NM(90), SITE(53607)); const Value t83028 = add(t83027, Value(({ Value t83029 = get(l_40446, NM(2400), SITE(53608)); (num(t83029) * num(dt_40408)); }))); set(t83025, NM(90), t83028, SITE(53609)); t83028; });
(void)({ const Value t83030 = l_40446; const Value t83032 = get(t83030, NM(186), SITE(53610)); const Value t83033 = add(t83032, Value(({ double t83037 = ({ Value t83034 = get(l_40446, NM(579), SITE(53611)); (num(t83034) * num(dt_40408)); }); (t83037 + ({ double t83036 = (std::sin(num(({ double t83035 = (num(get(l_40446, NM(104), SITE(53612))) * 9.0); add(Value(t83035), get(l_40446, NM(75), SITE(53613))); }))) * 0.6); (t83036 * num(dt_40408)); })); }))); set(t83030, NM(186), t83033, SITE(53614)); t83033; });
(void)({ const Value t83038 = l_40446; const Value t83040 = get(t83038, NM(75), SITE(53615)); const Value t83041 = add(t83040, Value(({ Value t83042 = get(l_40446, NM(30), SITE(53616)); (num(t83042) * num(dt_40408)); }))); set(t83038, NM(75), t83041, SITE(53617)); t83041; });
if ((({ Value t83043 = get(l_40446, NM(104), SITE(53618)); less(t83043, get(l_40446, NM(65), SITE(53619)), 1); }) || (less(get(l_40446, NM(186), SITE(53620)), Value(0.02), 0) && less(get(l_40446, NM(104), SITE(53621)), Value(0.3), 1)))) {
(void)({ const Value t83044 = get(self, NM(168), SITE(53622)); ({ const Value t83045[] = {i_40445, Value(1.0)}; invoke(t83044, NM(292), SITE(53623), t83045, uint32_t(2)); }); });
}
}
} }
return self;
}
// edges 1052
Value w5852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40696 = c[0]; 
Value e_40697 = get(self, NM(172), SITE(53967));
if (less(e_40697, Value(0.02), 0)) {
return undefined;
}
const Value t83454 = K_40696; needObject(t83454); Value c2_40698 = get(t83454, NM(110), SITE(53968)); Value f3_40699 = get(t83454, NM(166), SITE(53969)); Value dz_40700 = get(t83454, NM(257), SITE(53970)); Value PX_40701 = get(t83454, NM(268), SITE(53971)); Value world_40702 = get(t83454, NM(101), SITE(53972)); Value s2_40703 = get(t83454, NM(64), SITE(53973)); Value L2_40704 = get(t83454, NM(154), SITE(53974)); Value css11_40705 = get(t83454, NM(198), SITE(53975)); Value mixc14_40706 = get(t83454, NM(199), SITE(53976)); Value bot_40707 = get(t83454, NM(266), SITE(53977)); Value box10_40708 = get(t83454, NM(212), SITE(53978)); Value right_40709 = get(t83454, NM(272), SITE(53979)); Value yh_40710 = get(t83454, NM(587), SITE(53980)); double w_40711 = (num(right_40709) - num(get(box10_40708, NM(0), SITE(53981)))); double B12_40712 = Jmin(110.0, (w_40711 * 0.2)); Value leaf4_40713 = (truthy(get(get(K_40696, NM(102), SITE(53990)), NM(432), SITE(53991))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t83455[] = {({ const Value t83456 = L2_40704; ({ const Value t83457[] = {({ const Value t83458 = K_40696; ({ const Value t83459[] = {({ const Value t83463 = ({ const Value t83460 = K_40696; ({ const Value t83461[] = {get(({ Value t83462 = get(K_40696, NM(351), SITE(53982)); element(t83462, get(get(K_40696, NM(102), SITE(53983)), NM(355), SITE(53984))); }), NM(1389), SITE(53985))}; invoke(t83460, NM(919), SITE(53986), t83461, uint32_t(1)); }); }); truthy(t83463) ? t83463 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t83458, NM(326), SITE(53987), t83459, uint32_t(1)); }); })}; invoke(t83456, NM(237), SITE(53988), t83457, uint32_t(1)); }); }), get(L2_40704, NM(63), SITE(53989)), Value(0.2)}; call(mixc14_40706, undefined, t83455, uint32_t(3)); })); double sm_40714 = (std::fabs(num(get(K_40696, NM(150), SITE(53992)))) * 0.06);
for (Walk t83464(listed({Value(0.0), Value(1.0)})); t83464.next();) { Value sd_40715 = t83464.now();
{
Value x02_40716 = (truthy(sd_40715) ? right_40709 : get(box10_40708, NM(0), SITE(53993))); Value x12_40717 = (truthy(sd_40715) ? Value((num(right_40709) - B12_40712)) : add(get(box10_40708, NM(0), SITE(53994)), Value(B12_40712)));
for (Walk t83465(listed({Value(0.0), Value(1.0)})); t83465.next();) { Value pass2_40718 = t83465.now();
{
Value g_40719 = ({ const Value t83466 = c2_40698; ({ const Value t83467[] = {x02_40716, Value(0.0), x12_40717, Value(0.0)}; invoke(t83466, NM(233), SITE(53995), t83467, uint32_t(4)); }); }); Value col_40720 = (truthy(pass2_40718) ? ({ const Value t83468[] = {leaf4_40713, G.WHITE_66, Value(((0.22 * num(get(L2_40704, NM(231), SITE(53996)))) + 0.06))}; call(mixc14_40706, undefined, t83468, uint32_t(3)); }) : ({ const Value t83469[] = {leaf4_40713, G.BLACK_65, Value(0.6)}; call(mixc14_40706, undefined, t83469, uint32_t(3)); }));
(void)({ const Value t83470 = g_40719; ({ const Value t83471[] = {Value(0.0), ({ const Value t83472[] = {col_40720, Value((0.34 * num(e_40697)))}; call(css11_40705, undefined, t83472, uint32_t(2)); })}; invoke(t83470, NM(234), SITE(53997), t83471, uint32_t(2)); }); });
(void)({ const Value t83473 = g_40719; ({ const Value t83474[] = {Value(1.0), ({ const Value t83475[] = {col_40720, Value(0.0)}; call(css11_40705, undefined, t83475, uint32_t(2)); })}; invoke(t83473, NM(234), SITE(53998), t83474, uint32_t(2)); }); });
(void)({ const Value t83476 = g_40719; set(c2_40698, NM(140), t83476, SITE(53999)); t83476; });
(void)({ const double t83477 = (truthy(pass2_40718) ? 1.2 : 2.0); set(c2_40698, NM(144), Value(t83477), SITE(54000)); t83477; });
(void)({ const Value t83478 = c2_40698; invoke(t83478, NM(141), SITE(54001), nullptr, uint32_t(0)); });
{ Value n3_40721 = pass2_40718;
for (; less(n3_40721, Value(22.0), 0); (void)(n3_40721 = add(n3_40721, Value(2.0)))) {
{
Value y_40722 = ({ const Value t83480[] = {add(yh_40710, Value(10.0)), bot_40707, Value(({ double t83482 = (num(add(n3_40721, Value(0.5))) / 22.0); (t83482 + (0.02 * num(({ const Value t83481[] = {Value(5.0), n3_40721}; call(G.hash_29, undefined, t83481, uint32_t(2)); })))); }))}; call(G.mix_26, undefined, t83480, uint32_t(3)); }); double z_40723 = Jmax(9.0, (({ double t83483 = (4.6 * num(f3_40699)); (t83483 / (num(y_40722) - num(yh_40710))); }) - num(dz_40700))); double m3_40724 = (num(f3_40699) / num(add(Value(z_40723), dz_40700))); double gap3_40725 = (7.0 + (sm_40714 * 1.6)); double i0_40726 = (std::floor((num(add(s2_40703, Value((truthy(sd_40715) ? ((num(x12_40717) - num(({ const Value t83484[] = {s2_40703, Value(z_40723)}; call(PX_40701, undefined, t83484, uint32_t(2)); }))) / m3_40724) : ((num(x02_40716) - num(({ const Value t83485[] = {s2_40703, Value(z_40723)}; call(PX_40701, undefined, t83485, uint32_t(2)); }))) / m3_40724))))) / gap3_40725)) - 1.0);
{ double i_40727 = i0_40726;
for (; (i_40727 <= ((i0_40726 + std::ceil(((B12_40712 / m3_40724) / gap3_40725))) + 2.0)); (i_40727 = (i_40727 + 1.0))) {
{
Value r_40728 = ({ const Value t83487[] = {get(world_40702, NM(86), SITE(54002)), add(Value(1560.0), n3_40721), Value(i_40727)}; call(G.hash_29, undefined, t83487, uint32_t(3)); });
if (less(r_40728, Value(0.7), 1)) {
continue;
}
double X_40729 = (({ double t83488 = i_40727; (t83488 + (num(r_40728) / 0.7)); }) * gap3_40725); Value a2_40730 = ({ const Value t83489[] = {Value(X_40729), Value(z_40723)}; call(PX_40701, undefined, t83489, uint32_t(2)); }); Value b_40731 = add(a2_40730, Value(((1.5 + (sm_40714 * (0.5 + (0.7 * num(({ const Value t83490[] = {get(world_40702, NM(86), SITE(54003)), Value((1561.0 + (30.0 * num(n3_40721)))), Value(i_40727)}; call(G.hash_29, undefined, t83490, uint32_t(3)); })))))) * m3_40724))); double d_40732 = ({ Value t83495 = ({ const Value t83491 = world_40702; ({ const Value t83492[] = {Value(X_40729)}; invoke(t83491, NM(344), SITE(54004), t83492, uint32_t(1)); }); }); (num(t83495) - num(({ const Value t83493 = world_40702; ({ const Value t83494[] = {s2_40703}; invoke(t83493, NM(344), SITE(54005), t83494, uint32_t(1)); }); }))); }); double yy_40733 = (num(y_40722) - (d_40732 * m3_40724));
if (less(Value(yy_40733), add(yh_40710, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t83496 = c2_40698; ({ const Value t83497[] = {({ const Value t83498[] = {a2_40730, Value(Jmin(num(x02_40716), num(x12_40717))), Value(Jmax(num(x02_40716), num(x12_40717)))}; call(G.clamp_25, undefined, t83498, uint32_t(3)); }), Value(yy_40733)}; invoke(t83496, NM(148), SITE(54006), t83497, uint32_t(2)); }); });
(void)({ const Value t83499 = c2_40698; ({ const Value t83500[] = {({ const Value t83501[] = {b_40731, Value(Jmin(num(x02_40716), num(x12_40717))), Value(Jmax(num(x02_40716), num(x12_40717)))}; call(G.clamp_25, undefined, t83501, uint32_t(3)); }), Value(yy_40733)}; invoke(t83499, NM(147), SITE(54007), t83500, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83502 = c2_40698; invoke(t83502, NM(145), SITE(54008), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// speedo 2088
Value f5986(Value p_41313, double x_41314, double y_41315, double r_41316, double max13_41317, Value o_41318, Value figured_41270, Value LEAN0_41261, Value U2_41253) { if (missing(o_41318)) o_41318 = Value(object()); 
Value top2_41319 = f5983(Value(max13_41317), U2_41253); Value a0_41320 = ({ const Value t84729 = get(o_41318, NM(2460), SITE(55140)); !t84729.none() ? t84729 : Value((-130.0)); }); Value a1_41321 = ({ const Value t84730 = get(o_41318, NM(2461), SITE(55141)); !t84730.none() ? t84730 : Value(130.0); }); double q2_41322 = 0.6; double h4_41323 = Jmax((r_41316 * 0.15), (7.0 / num(get(p_41313, NM(117), SITE(55142))))); double room7_41324 = (((((num(a1_41321) - num(a0_41320)) / 180.0) * M_PI) * r_41316) * q2_41322); Value every_41325 = ({ const Value t84733 = ({ const Value t84731 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t84732[] = {Value(function(w5987, "", 1, {Value(room7_41324), top2_41319, Value(h4_41323)}, 2))}; invoke(t84731, NM(332), SITE(55143), t84732, uint32_t(1)); }); }); truthy(t84733) ? t84733 : Value(100.0); });
(void)({ const Value t84734[] = {p_41313, Value(x_41314), Value(y_41315), Value((r_41316 * 0.92)), Value(max13_41317), made(SHAPE(1066), {a0_41320, a1_41321, every_41325, Value(h4_41323), ({ const Value t84735 = get(o_41318, NM(205), SITE(55144)); truthy(t84735) ? t84735 : TX(4821); }), LEAN0_41261, Value((q2_41322 / 0.92)), get(o_41318, NM(1617), SITE(55145)), listed({Value(0.14), Value(0.08)}), listed({Value((r_41316 * 0.042)), Value((r_41316 * 0.024))}), Value(0.38)})}; call(figured_41270, undefined, t84734, uint32_t(6)); });
return undefined;
}
// live 2296
Value w6005(const Call& c) { (void)c;   const Value press3_41249 = c.fn->held_()[0]; const Value oilP2_41245 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value clamp51_41244 = c.fn->held_()[4]; const Value TALL9_41256 = c.fn->held_()[5]; const Value num22_41251 = c.fn->held_()[6]; const Value clk2_41242 = c.fn->held_()[7]; const Value U2_41253 = c.fn->held_()[8];  Value p_41407 = c[0]; Value S37_41408 = c[1]; Value D9_41409 = c[2]; Value v_41410 = c[3]; 
Value t_41411 = get(v_41410, NM(104), SITE(55328));
(void)({ const Value t85051 = listed({({ const Value t85047[] = {t_41411, D9_41409}; call(press3_41249, undefined, t85047, uint32_t(2)); }), ({ const Value t85048[] = {t_41411}; call(oilP2_41245, undefined, t85048, uint32_t(1)); }), ({ const Value t85049[] = {t_41411}; call(water5_41247, undefined, t85049, uint32_t(1)); }), ({ const Value t85050[] = {t_41411, D9_41409}; call(fuel2_41248, undefined, t85050, uint32_t(2)); })}); ({ const Value t85052[] = {Value(function(w6006, "", 2, {clamp51_41244, p_41407}, 2))}; invoke(t85051, NM(12), SITE(55329), t85052, uint32_t(1)); }); });
(void)({ const Value t85053 = p_41407; ({ const Value t85054[] = {get(v_41410, NM(57), SITE(55330)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t85055 = v_41410; ({ const Value t85056[] = {TX(4275), TX(4934)}; invoke(t85055, NM(205), SITE(55331), t85056, uint32_t(2)); }); }), ({ Obj* t85057 = object(2); copyInto(t85057, TALL9_41256); t85057->put(NM(2435), Value(20.0)); Value{t85057}; })}; invoke(t85053, NM(2464), SITE(55332), t85054, uint32_t(6)); }); });
(void)({ const Value t85058[] = {p_41407, get(v_41410, NM(879), SITE(55333)), Value(68.0), Value(42.0), Value(19.0), TX(4275), Value(46.0)}; call(num22_41251, undefined, t85058, uint32_t(7)); });
for (Walk t85059(listed({listed({Value(68.0), ({ const Value t85061[] = {Value(((-130.0) + (260.0 * num(f5984(v_41410, f5980(D9_41409), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85061, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t85062 = p_41407; ({ const Value t85063[] = {S37_41408, get(v_41410, NM(28), SITE(55334))}; invoke(t85062, NM(1369), SITE(55335), t85063, uint32_t(2)); }); })})})); t85059.next();) { const Value t85060 = listOf(t85059.now()); Value x_41415 = element(t85060, 0.0); Value w_41416 = element(t85060, 1.0);
{
(void)({ const Value t85064 = p_41407; ({ const Value t85065[] = {x_41415, Value((-12.0)), w_41416, TX(4866), Value(56.0), Value(4.0), TX(4935), Value(0.0)}; invoke(t85064, NM(527), SITE(55336), t85065, uint32_t(8)); }); });
(void)({ const Value t85066 = p_41407; ({ const Value t85067[] = {x_41415, Value((-12.0)), Value(10.0), TX(1520)}; invoke(t85066, NM(215), SITE(55337), t85067, uint32_t(4)); }); });
(void)({ const Value t85068 = p_41407; ({ const Value t85069[] = {x_41415, Value((-12.0)), Value(10.0), Value(1.0), TX(1661)}; invoke(t85068, NM(313), SITE(55338), t85069, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2783
Value w6037(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41637 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41642 = c.fn->held_()[3]; const Value hub2_41643 = c.fn->held_()[4];  Value f3_41644 = c[0]; Value i_41645 = c[1]; 
const Value t85759 = listOf(element(get(self, NM(1135), SITE(55735)), i_41645)); Value X_41646 = element(t85759, 0.0); Value y_41647 = element(t85759, 1.0);
(void)({ const Value t85760 = p_41637; ({ const Value t85761[] = {X_41646, add(y_41647, Value(8.0)), ({ const Value t85762[] = {Value(((-56.0) + (112.0 * num(({ const Value t85763[] = {f3_41644, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t85763, uint32_t(3)); })))))}; call(clk2_41242, undefined, t85762, uint32_t(1)); }), TX(924), Value(18.0), Value(2.0), N8_41642, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85760, NM(527), SITE(55736), t85761, uint32_t(9)); }); });
(void)({ const Value t85764 = p_41637; ({ const Value t85765[] = {X_41646, add(y_41647, Value(8.0)), Value(3.6), hub2_41643}; invoke(t85764, NM(215), SITE(55737), t85765, uint32_t(4)); }); });
return undefined;
}
// max 3339
Value w6082(const Call& c) { (void)c;     Value r_41982 = c[0]; 
return Value((std::ceil(((num(r_41982) * 1.1) / 1000.0)) * 1000.0));
}
// function 3910
Value w6137(const Call& c) { (void)c;   const Value p_42352 = c.fn->held_()[0];  const Value t87497 = listOf(c[0]); Value c2_42363 = element(t87497, 0.0); Value on13_42364 = element(t87497, 1.0); Value i_42365 = c[1]; 
return ({ const Value t87500 = on13_42364; !truthy(t87500) ? t87500 : ({ const Value t87498 = p_42352; ({ const Value t87499[] = {Value(((-54.0) + (num(i_42365) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_42363}; invoke(t87498, NM(212), SITE(56734), t87499, uint32_t(6)); }); }); });
}
// function 3957
Value w6142(const Call& c) { (void)c;   const Value p_42381 = c.fn->held_()[0];  const Value t87576 = listOf(c[0]); Value c2_42392 = element(t87576, 0.0); Value on13_42393 = element(t87576, 1.0); Value i_42394 = c[1]; 
(void)({ const Value t87577 = p_42381; ({ const Value t87578[] = {Value((-6.0)), Value(((-64.0) + (num(i_42394) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_42393) ? c2_42392 : TX(241))}; invoke(t87577, NM(212), SITE(56783), t87578, uint32_t(6)); }); });
return undefined;
}
// live 4070
Value w6152(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_42483 = c[0]; Value S37_42484 = c[1]; Value D9_42485 = c[2]; Value v_42486 = c[3]; 
Value t_42487 = get(v_42486, NM(104), SITE(56859)); Value N8_42488 = TX(5403); Value hub2_42489 = TX(1692);
(void)({ const Value t87716 = listed({({ const Value t87714[] = {t_42487, D9_42485}; call(fuel2_41248, undefined, t87714, uint32_t(2)); }), ({ const Value t87715[] = {t_42487}; call(water5_41247, undefined, t87715, uint32_t(1)); })}); ({ const Value t87717[] = {Value(function(w6153, "", 2, {p_42483, clk2_41242, clamp51_41244, N8_42488, hub2_42489, self}, 2))}; invoke(t87716, NM(12), SITE(56860), t87717, uint32_t(1)); }); });
(void)({ const Value t87723 = listed({listed({TX(5132), ({ const Value t87718 = get(v_42486, NM(81), SITE(56861)); !truthy(t87718) ? t87718 : Value(!truthy(get(t_42487, NM(2211), SITE(56862)))); })}), listed({TX(5132), ({ const Value t87721 = ({ const Value t87719 = get(v_42486, NM(81), SITE(56863)); !truthy(t87719) ? t87719 : get(t_42487, NM(2211), SITE(56864)); }); !truthy(t87721) ? t87721 : Value(less(({ const Value t87720 = get(t_42487, NM(2453), SITE(56865)); truthy(t87720) ? t87720 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87722 = get(v_42486, NM(81), SITE(56866)); !truthy(t87722) ? t87722 : Value(!!truthy(get(t_42487, NM(2478), SITE(56867)))); })}), listed({TX(5132), Value(!!truthy(get(t_42487, NM(527), SITE(56868))))})}); ({ const Value t87724[] = {Value(function(w6154, "", 2, {p_42483}, 2))}; invoke(t87723, NM(12), SITE(56869), t87724, uint32_t(1)); }); });
(void)f5979(p_42483, get(v_42486, NM(879), SITE(56870)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87725 = p_42483; ({ const Value t87726[] = {get(v_42486, NM(57), SITE(56871)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t87727 = v_42486; ({ const Value t87728[] = {TX(5399), TX(5143)}; invoke(t87727, NM(205), SITE(56872), t87728, uint32_t(2)); }); }), ({ Obj* t87729 = object(2); copyInto(t87729, SANS3_41255); t87729->put(NM(2435), Value(14.0)); Value{t87729}; })}; invoke(t87725, NM(2464), SITE(56873), t87726, uint32_t(6)); }); });
for (Walk t87730(listed({listed({Value((-62.0)), ({ const Value t87732[] = {Value(((-110.0) + (220.0 * num(f5984(v_42486, 240.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87732, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t87733 = p_42483; ({ const Value t87734[] = {S37_42484, get(v_42486, NM(28), SITE(56874))}; invoke(t87733, NM(1369), SITE(56875), t87734, uint32_t(2)); }); })})})); t87730.next();) { const Value t87731 = listOf(t87730.now()); Value X_42498 = element(t87731, 0.0); Value w_42499 = element(t87731, 1.0);
{
(void)({ const Value t87735 = p_42483; ({ const Value t87736[] = {X_42498, Value(14.0), w_42499, TX(4866), Value(52.0), Value(2.6), N8_42488, Value(0.0)}; invoke(t87735, NM(527), SITE(56876), t87736, uint32_t(8)); }); });
(void)({ const Value t87737 = p_42483; ({ const Value t87738[] = {X_42498, Value(14.0), Value(10.5), hub2_42489}; invoke(t87737, NM(215), SITE(56877), t87738, uint32_t(4)); }); });
(void)({ const Value t87739 = p_42483; ({ const Value t87740[] = {X_42498, Value(14.0), Value(10.5), Value(0.8), TX(5020)}; invoke(t87739, NM(313), SITE(56878), t87740, uint32_t(5)); }); });
}
}
return undefined;
}
// pos 6721
Value w6346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43545 = c[0]; Value r_43546 = c[1]; 
Value f3_43547 = ({ const Value t90679[] = {Value((num(r_43546) / num(get(S37_43545, NM(260), SITE(58748)))))}; call(G.clamp3_169, undefined, t90679, uint32_t(1)); });
return listed({({ const Value t90680 = self; ({ const Value t90681[] = {f3_43547}; invoke(t90680, NM(90), SITE(58749), t90681, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// gateAt 7726
Value w6428(const Call& c) { Globals& G = *now_; (void)c;     Value i_43918 = c[0]; Value time_43919 = c[1]; 
double t_43920 = Jmod(num(add(time_43919, Value((74.0 * num(({ const Value t91686[] = {get(i_43918, NM(86), SITE(59598)), Value(4.0)}; call(G.hash_29, undefined, t91686, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1148), {Value(t_43920), Value(((t_43920 > 4.0) && (t_43920 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// restore 8955
Value w6482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
if (truthy(lengthOf(G.stack_299, SITE(59749)))) {
{
(void)(G.ky_298 = ({ const Value t91941 = G.stack_299; invoke(t91941, NM(188), SITE(59750), nullptr, uint32_t(0)); }));
(void)(G.kx_297 = ({ const Value t91942 = G.stack_299; invoke(t91942, NM(188), SITE(59751), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t91943 = get(G.P_287, NM(61), SITE(59752)); ({ const Value t91944[] = {self}; invoke(t91943, NM(280), SITE(59753), t91944, uint32_t(1)); }); });
return undefined;
}
// near 9512
Value w6513(const Call& c) { (void)c;     Value K_44264 = c[0]; 
return ({ const Value t92209 = global(NM(2), SITE(60009)); ({ const Value t92210[] = {Value(function(w6514, "", 1, {K_44264}, 2)), made(SHAPE(497), {Value(function(w6515, "sun", 1, {K_44264}, 2))})}; invoke(t92209, NM(406), SITE(60010), t92210, uint32_t(2)); }); });
}
// draw 10324
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44754 = c[0]; Value r_44755 = c[1]; Value s2_44756 = c[2]; 
(void)({ const Value t93485 = P14_44754; ({ const Value t93486[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_362}; invoke(t93485, NM(212), SITE(60799), t93486, uint32_t(5)); }); });
(void)({ const Value t93487 = P14_44754; ({ const Value t93488[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t93489 = P14_44754; ({ const Value t93490[] = {G.SLATE2_368}; invoke(t93489, NM(217), SITE(60800), t93490, uint32_t(1)); }); })}; invoke(t93487, NM(211), SITE(60801), t93488, uint32_t(2)); }); });
(void)({ const Value t93491[] = {P14_44754, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_44756}; call(G.win_372, undefined, t93491, uint32_t(8)); });
(void)({ const Value t93492[] = {P14_44754, Value(42.0), Value(8.0), Value(9.0), G.SAND_362, G.SLATE2_368, add(s2_44756, Value(1.0))}; call(G.apse_375, undefined, t93492, uint32_t(7)); });
(void)({ const Value t93493 = P14_44754; ({ const Value t93494[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_362}; invoke(t93493, NM(212), SITE(60802), t93494, uint32_t(5)); }); });
for (Walk t93495(listed({Value(12.0), Value(21.0)})); t93495.next();) { Value b_44757 = t93495.now();
(void)({ const Value t93496 = P14_44754; ({ const Value t93497[] = {listed({listed({listed({Value(0.0), b_44757}), listed({Value(17.0), b_44757})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_44754, NM(200), SITE(60803))))))}; invoke(t93496, NM(213), SITE(60804), t93497, uint32_t(3)); }); });
}
(void)({ const Value t93498 = P14_44754; ({ const Value t93499[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_44756, made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t93498, NM(222), SITE(60805), t93499, uint32_t(10)); }); });
(void)({ const Value t93500 = P14_44754; ({ const Value t93501[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_44756, Value(2.0)), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t93500, NM(222), SITE(60806), t93501, uint32_t(10)); }); });
(void)({ const Value t93502 = P14_44754; ({ const Value t93503[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t93502, NM(212), SITE(60807), t93503, uint32_t(5)); }); });
(void)({ const Value t93504 = P14_44754; ({ const Value t93505[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t93506 = P14_44754; ({ const Value t93507[] = {G.SLATE2_368}; invoke(t93506, NM(217), SITE(60808), t93507, uint32_t(1)); }); })}; invoke(t93504, NM(211), SITE(60809), t93505, uint32_t(2)); }); });
(void)({ const Value t93508 = P14_44754; ({ const Value t93509[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_362}; invoke(t93508, NM(212), SITE(60810), t93509, uint32_t(5)); }); });
(void)({ const Value t93510[] = {P14_44754, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_368, Value(0.3)}; call(G.tri_371, undefined, t93510, uint32_t(7)); });
(void)({ const Value t93511[] = {P14_44754, Value(8.5), Value(46.6)}; call(G.cross_373, undefined, t93511, uint32_t(3)); });
return undefined;
}
// p 11498
Value f6682(Value X_45308, Value h4_45309, Value K_45289, Value z_45297) { 
return listed({({ const Value t94933 = K_45289; ({ const Value t94934[] = {X_45308, z_45297}; invoke(t94933, NM(268), SITE(61775), t94934, uint32_t(2)); }); }), ({ const Value t94935 = K_45289; ({ const Value t94936[] = {h4_45309, z_45297}; invoke(t94935, NM(269), SITE(61776), t94936, uint32_t(2)); }); })});
}
// painter 12725
Value w6761(const Call& c) { (void)c;     Value K_45891 = c[0]; Value q2_45892 = c[1]; Value T4_45893 = c[2]; 
const Value t96752 = K_45891; needObject(t96752); Value c2_45894 = get(t96752, NM(110), SITE(63137)); const Value t96753 = T4_45893; needObject(t96753); Value x_45895 = get(t96753, NM(0), SITE(63138)); Value y_45896 = get(t96753, NM(33), SITE(63139)); Value m3_45897 = get(t96753, NM(200), SITE(63140));
(void)({ const Value t96754 = get(T4_45893, NM(205), SITE(63141)); set(c2_45894, NM(140), t96754, SITE(63142)); t96754; });
(void)({ const double t96755 = 1.0; set(c2_45894, NM(144), Value(t96755), SITE(63143)); t96755; });
(void)({ const Value t96756 = c2_45894; invoke(t96756, NM(141), SITE(63144), nullptr, uint32_t(0)); });
(void)({ const Value t96757 = c2_45894; ({ const Value t96758[] = {Value((num(x_45895) - (0.5 * num(m3_45897)))), y_45896}; invoke(t96757, NM(148), SITE(63145), t96758, uint32_t(2)); }); });
(void)({ const Value t96759 = c2_45894; ({ const Value t96760[] = {x_45895, Value((num(y_45896) - (1.8 * num(m3_45897))))}; invoke(t96759, NM(147), SITE(63146), t96760, uint32_t(2)); }); });
(void)({ const Value t96761 = c2_45894; ({ const Value t96762[] = {add(x_45895, Value((0.5 * num(m3_45897)))), y_45896}; invoke(t96761, NM(147), SITE(63147), t96762, uint32_t(2)); }); });
(void)({ const Value t96763 = c2_45894; invoke(t96763, NM(145), SITE(63148), nullptr, uint32_t(0)); });
(void)({ const Value t96766 = ({ const Value t96764 = T4_45893; ({ const Value t96765[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t96764, NM(143), SITE(63149), t96765, uint32_t(1)); }); }); set(c2_45894, NM(49), t96766, SITE(63150)); t96766; });
(void)({ const Value t96767 = c2_45894; invoke(t96767, NM(141), SITE(63151), nullptr, uint32_t(0)); });
(void)({ const Value t96768 = c2_45894; ({ const Value t96769[] = {Value((num(x_45895) - (0.5 * num(m3_45897)))), Value((num(y_45896) - (1.6 * num(m3_45897)))), Value((1.0 * num(m3_45897))), Value((0.75 * num(m3_45897)))}; invoke(t96768, NM(235), SITE(63152), t96769, uint32_t(4)); }); });
(void)({ const Value t96770 = c2_45894; invoke(t96770, NM(143), SITE(63153), nullptr, uint32_t(0)); });
(void)({ const Value t96771 = c2_45894; invoke(t96771, NM(145), SITE(63154), nullptr, uint32_t(0)); });
(void)({ const Value t96774 = ({ const Value t96772 = T4_45893; ({ const Value t96773[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t96772, NM(143), SITE(63155), t96773, uint32_t(1)); }); }); set(c2_45894, NM(49), t96774, SITE(63156)); t96774; });
(void)({ const Value t96775 = c2_45894; ({ const Value t96776[] = {Value((num(x_45895) - (0.44 * num(m3_45897)))), Value((num(y_45896) - (1.54 * num(m3_45897)))), Value((0.88 * num(m3_45897))), Value((0.3 * num(m3_45897)))}; invoke(t96775, NM(243), SITE(63157), t96776, uint32_t(4)); }); });
(void)({ const Value t96779 = ({ const Value t96777 = T4_45893; ({ const Value t96778[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t96777, NM(143), SITE(63158), t96778, uint32_t(1)); }); }); set(c2_45894, NM(49), t96779, SITE(63159)); t96779; });
(void)({ const Value t96780 = c2_45894; ({ const Value t96781[] = {Value((num(x_45895) - (0.44 * num(m3_45897)))), Value((num(y_45896) - (1.24 * num(m3_45897)))), Value((0.88 * num(m3_45897))), Value((0.33 * num(m3_45897)))}; invoke(t96780, NM(243), SITE(63160), t96781, uint32_t(4)); }); });
(void)({ const Value t96782 = K_45891; ({ const Value t96783[] = {add(get(q2_45892, NM(64), SITE(63161)), Value(1.1)), get(q2_45892, NM(88), SITE(63162)), ({ Obj* t96784 = object(5); copyInto(t96784, ({ const Value t96785 = K_45891; ({ const Value t96786[] = {get(q2_45892, NM(92), SITE(63163))}; invoke(t96785, NM(330), SITE(63164), t96786, uint32_t(1)); }); })); t96784->put(NM(95), TX(647)); t96784->put(NM(96), Value((-1.0))); t96784->put(NM(125), Value(2.0)); t96784->put(NM(126), TX(6071)); Value{t96784}; })}; invoke(t96782, NM(107), SITE(63165), t96783, uint32_t(3)); }); });
return undefined;
}
// river2 13080
Value w6768(const Call& c) { (void)c;     Value K_45943 = c[0]; 
return ({ const Value t96965 = get(({ Value t96963 = get(K_45943, NM(351), SITE(63298)); element(t96963, get(K_45943, NM(352), SITE(63299))); }), NM(400), SITE(63300)); truthy(t96965) ? t96965 : get(({ Value t96964 = get(K_45943, NM(351), SITE(63301)); element(t96964, get(K_45943, NM(354), SITE(63302))); }), NM(400), SITE(63303)); });
}
// glass 14645
Value w6887(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46936 = c[0]; Value r_46937 = c[1]; Value s2_46938 = c[2]; 
{ double e_46939 = 0.0;
for (; (e_46939 < 3.0); (e_46939 = (e_46939 + 1.0))) {
{
double a2_46940 = ((-34.0) + (e_46939 * 24.0)); double f3_46941 = (5.0 + double(i32((num(({ const Value t99785[] = {s2_46938, Value(e_46939)}; call(G.hash_29, undefined, t99785, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_46942 = (17.0 + (4.0 * num(({ const Value t99786[] = {s2_46938, Value(e_46939), Value(2.0)}; call(G.hash_29, undefined, t99786, uint32_t(3)); })))); Value q2_46943 = ({ Value t99787 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t99787, Jmod(num(add(Value(e_46939), s2_46938)), 3.0)); });
(void)({ const Value t99788 = P14_46936; ({ const Value t99789[] = {Value(a2_46940), Value((-1.0)), Value(w_46942), Value(((f3_46941 * 3.6) + 1.0)), q2_46943}; invoke(t99788, NM(212), SITE(64949), t99789, uint32_t(5)); }); });
(void)({ const Value t99790 = P14_46936; ({ const Value t99791[] = {Value((a2_46940 + 0.8)), Value(1.0), Value(5.0), Value(f3_46941), Value((w_46942 / 5.0)), Value(3.6), Value(((w_46942 / 5.0) - 0.9)), Value(2.5), add(s2_46938, Value(e_46939)), made(SHAPE(428), {Value(0.8)})}; invoke(t99790, NM(222), SITE(64950), t99791, uint32_t(10)); }); });
}
} }
return undefined;
}
// day 15190
Value w6940(const Call& c) { (void)c;     Value e_47152 = c[0]; 
return Value(less(get(e_47152, NM(297), SITE(65248)), Value((-4.0)), 1));
}
// signpost 15962
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     Value K_47371 = c[0]; Value q2_47372 = c[1]; Value T4_47373 = c[2]; 
Value P14_47374 = f92(K_47371, T4_47373, undefined);
(void)({ const Value t100697 = P14_47374; ({ const Value t100698[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t100697, NM(213), SITE(65569), t100698, uint32_t(3)); }); });
for (Walk t100699(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t100699.next();) { const Value t100700 = listOf(t100699.now()); Value b_47375 = element(t100700, 0.0); Value d_47376 = element(t100700, 1.0);
(void)({ const Value t100701 = P14_47374; ({ const Value t100702[] = {(less(d_47376, Value(0.0), 1) ? listed({listed({Value(0.1), b_47375}), listed({Value(1.4), b_47375}), listed({Value(1.7), add(b_47375, Value(0.16))}), listed({Value(1.4), add(b_47375, Value(0.32))}), listed({Value(0.1), add(b_47375, Value(0.32))})}) : listed({listed({Value((-0.1)), b_47375}), listed({Value((-1.4)), b_47375}), listed({Value((-1.7)), add(b_47375, Value(0.16))}), listed({Value((-1.4)), add(b_47375, Value(0.32))}), listed({Value((-0.1)), add(b_47375, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t100701, NM(211), SITE(65570), t100702, uint32_t(2)); }); });
}
if (truthy(({ const Value t100703[] = {K_47371}; call(G.out_521, undefined, t100703, uint32_t(1)); }))) {
{
(void)({ const Value t100704[] = {K_47371, q2_47372, Value(1.9), made(SHAPE(1217), {TX(62), Value((-1.0)), Value(2.0), TX(6139), TX(369)})}; call(G.one2_523, undefined, t100704, uint32_t(4)); });
(void)({ const Value t100705[] = {K_47371, q2_47372, Value(2.8), made(SHAPE(1218), {TX(609), Value((-1.0)), TX(51), TX(6098)}), Value(1.0)}; call(G.one2_523, undefined, t100705, uint32_t(5)); });
}
}
return undefined;
}
// function 16442
Value w7031(const Call& c) { Globals& G = *now_; (void)c;   const Value i_47646 = c.fn->held_()[0];  Value doy_47647 = c[0]; 
double on13_47648 = ({ Value t101543 = ({ const Value t101541[] = {doy_47647, Value(208.0), Value(224.0)}; call(G.ease_28, undefined, t101541, uint32_t(3)); }); (num(t101543) * (1.0 - num(({ const Value t101542[] = {doy_47647, Value(248.0), Value(266.0)}; call(G.ease_28, undefined, t101542, uint32_t(3)); })))); }); Value late_47649 = ({ const Value t101544[] = {doy_47647, Value(250.0), Value(280.0)}; call(G.ease_28, undefined, t101544, uint32_t(3)); }); Value a2_47650 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_47646); Value b_47651 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_47646); Value g_47652 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t101545 = a2_47650; ({ const Value t101546[] = {Value(function(w7032, "", 2, {g_47652, late_47649, b_47651, Value(on13_47648)}, 2))}; invoke(t101545, NM(41), SITE(66106), t101546, uint32_t(1)); }); });
}
// r 16846
Value f7052(Value a2_47713, Value b_47714, Value c2_47715, Box* n3_47716) { Globals& G = *now_; 
return ({ const Value t101627[] = {a2_47713, b_47714, c2_47715, (n3_47716->v = Value((num(n3_47716->v) + 1.0)))}; call(G.hash_29, undefined, t101627, uint32_t(4)); });
}
Value w7052(const Call& c) { (void)c; const Value a2_47713 = c.fn->held_()[0]; const Value b_47714 = c.fn->held_()[1]; const Value c2_47715 = c.fn->held_()[2]; Box* n3_47716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7052(a2_47713, b_47714, c2_47715, n3_47716)); }
// function 18028
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     const Value t101731 = listOf(c[0]); Value p_47789 = element(t101731, 0.0); Value col_47790 = element(t101731, 1.0); Value back4_47791 = element(t101731, 2.0); 
return listed({({ const Value t101732[] = {p_47789}; call(G.P2_589, undefined, t101732, uint32_t(1)); }), col_47790, back4_47791});
}
// rnd 18665
Value w7107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101871 = get(self, NM(809), SITE(66254)); invoke(t101871, NM(1250), SITE(66255), nullptr, uint32_t(0)); });
}
// when 20518
Value w7282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48715 = c[0]; 
Value T4_48716 = get(self, NM(809), SITE(68588)); double d_48717 = ({ Value t104086 = get(o_48715, NM(64), SITE(68589)); (num(t104086) - num(get(T4_48716, NM(64), SITE(68590)))); }); double u_48718 = ({ Value t104088 = get(T4_48716, NM(150), SITE(68591)); (num(t104088) - ({ Value t104087 = get(o_48715, NM(150), SITE(68592)); (num(t104087) * num(get(o_48715, NM(96), SITE(68593)))); })); }); double L2_48719 = (num(({ Value t104089 = get(o_48715, NM(11), SITE(68594)); add(t104089, get(T4_48716, NM(11), SITE(68595))); })) / 2.0);
if ((std::fabs(d_48717) < L2_48719)) {
return listed({Value(0.0), Value(((u_48718 > 0.1) ? ((d_48717 + L2_48719) / u_48718) : 9.0))});
}
if (((d_48717 < 0.0) || (u_48718 < 0.1))) {
return null;
}
return listed({Value(((d_48717 - L2_48719) / u_48718)), Value(((d_48717 + L2_48719) / u_48718))});
}
// point 22218
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value t_49360 = c[0]; 
return made(SHAPE(79), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t106223[] = {Value((num(t_49360) * 3.0))}; call(G.sin2_708, undefined, t106223, uint32_t(1)); })))))}), G.E_722});
}
// squeeze 22314
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value t_49420 = c[0]; 
double u_49421 = (0.5 + (0.5 * num(({ const Value t106327[] = {Value((num(t_49420) * 2.6))}; call(G.sin2_708, undefined, t106327, uint32_t(1)); }))));
return made(SHAPE(1299), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_49421))), Value((-0.26))}), Value((0.08 * num(({ const Value t106328[] = {Value((num(t_49420) * 5.0))}; call(G.sin2_708, undefined, t106328, uint32_t(1)); })))), Value((0.03 * num(({ const Value t106329[] = {Value((num(t_49420) * 2.6))}; call(G.sin2_708, undefined, t106329, uint32_t(1)); }))))});
}
// wet 26353
Value w7559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49809 = c[0]; Value side7_49810 = c[1]; 
if (less(side7_49810, Value(0.0), 1)) {
return Value(false);
}
Value w_49811 = get(self, NM(30), SITE(71386)); Value l_49812 = get(self, NM(63), SITE(71387)); const Value t106965 = listOf(({ const Value t106963 = w_49811; ({ const Value t106964[] = {X_49809}; invoke(t106963, NM(379), SITE(71388), t106964, uint32_t(1)); }); })); Value a2_49813 = element(t106965, 0.0); Value b_49814 = element(t106965, 1.0); Value t_49815 = element(t106965, 2.0); Value A3_49816 = element(get(l_49812, NM(351), SITE(71389)), a2_49813); Value B12_49817 = element(get(l_49812, NM(351), SITE(71390)), b_49814); Value h4_49818 = ({ const Value t106966 = l_49812; ({ const Value t106967[] = {X_49809, Value(54.0)}; invoke(t106966, NM(6), SITE(71391), t106967, uint32_t(2)); }); }); Value rv_49819 = ({ const Value t106968 = get(A3_49816, NM(400), SITE(71392)); truthy(t106968) ? t106968 : get(B12_49817, NM(400), SITE(71393)); });
return Value(!!truthy(({ const Value t106977 = ({ const Value t106971 = ({ const Value t106969 = rv_49819; !truthy(t106969) ? t106969 : Value(less(h4_49818, get(rv_49819, NM(401), SITE(71394)), 0)); }); truthy(t106971) ? t106971 : Value((less(({ double t106970 = (truthy(get(A3_49816, NM(439), SITE(71395))) ? (1.0 - num(t_49815)) : 0.0); add(Value(t106970), (truthy(get(B12_49817, NM(439), SITE(71396))) ? t_49815 : Value(0.0))); }), Value(0.4), 1) && less(h4_49818, Value(0.2), 0))); }); truthy(t106977) ? t106977 : ({ Value t106973; t106973 = ({ const Value t106974 = get(l_49812, NM(309), SITE(71397)); const Value t106975 = get(t106974, NM(468), SITE(71398)); if (t106975.none()) goto L106972; ({ const Value t106976[] = {X_49809, Value(54.0)}; call(t106975, t106974, t106976, uint32_t(2)); }); }); L106972: t106973; }); })));
}
// function 26402
Value w7564(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_49849 = c.fn->held_()[0]; const Value side7_49850 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(30), SITE(71453)), NM(71), SITE(71454)))) {
return Value(array());
}
double m3_49851 = ({ double t107041 = G.CELL5_834; (t107041 / G.STEP3_835); }); double N8_49852 = (m3_49851 + (2.0 * G.PAD_836));
Value v_49854 = ({ const Value t107042 = global(NM(136), SITE(71455)); ({ const Value t107043[] = {made(SHAPE(10), {Value(N8_49852)}), Value(function(w7566, "", 2, {side7_49850, n3_49849, Value(m3_49851), self}, 2))}; invoke(t107042, NM(80), SITE(71456), t107043, uint32_t(2)); }); });

(void)(v_49854 = ({ Value t107045 = ({ Value t107044 = v_49854; f7567(t107044, G.HOLE_837, true); }); f7567(t107045, G.HOLE_837, false); }));
(void)(v_49854 = ({ Value t107047 = ({ Value t107046 = v_49854; f7567(t107046, G.LONG2_838, false); }); f7567(t107047, G.LONG2_838, true); }));
Value cut3_49856 = ({ const Value t107048 = v_49854; ({ const Value t107049[] = {Value(function(w7569, "", 2, {side7_49850, n3_49849, Value(m3_49851), self}, 2))}; invoke(t107048, NM(41), SITE(71457), t107049, uint32_t(1)); }); });
return ({ const Value t107050 = cut3_49856; ({ const Value t107051[] = {Value(G.PAD_836), Value((N8_49852 - G.PAD_836))}; invoke(t107050, NM(197), SITE(71458), t107051, uint32_t(2)); }); });
}
// leads 26477
Value w7579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_49933 = c[0]; 
return ({ const Value t107209 = ({ const Value t107207 = G.TRACKS_849; ({ const Value t107208[] = {name_49933}; invoke(t107207, NM(10), SITE(71568), t107208, uint32_t(1)); }); }); !truthy(t107209) ? t107209 : Value(!(equal(name_49933, TX(6239)) && !equal(get(get(get(self, NM(30), SITE(71569)), NM(63), SITE(71570)), NM(1), SITE(71571)), TX(41)))); });
}
// function 26512
Value w7588(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49966 = c[0]; 
return ({ const Value t107301 = ({ const Value t107299 = get(self, NM(1414), SITE(71620)); ({ const Value t107300[] = {element(q2_49966, 0.0)}; invoke(t107299, NM(10), SITE(71621), t107300, uint32_t(1)); }); }); !truthy(t107301) ? t107301 : Value(!truthy(element(q2_49966, 2.0))); });
}
// function 26849
Value w7635(const Call& c) { (void)c;     Value a2_50101 = c[0]; 
return get(a2_50101, NM(957), SITE(71819));
}
// function 28432
Value w7742(const Call& c) { (void)c;   const Value S37_50499 = c.fn->held_()[0]; const Value s2_50501 = c.fn->held_()[1]; const double gap3_50506 = num(c.fn->held_()[2]); const Value v_50505 = c.fn->held_()[3];  Value c2_50512 = c[0]; Value i_50513 = c[1]; 
return ({ const Value t109149 = c2_50512; ({ const Value t109150[] = {Value(({ Value t109151 = get(S37_50499, NM(0), SITE(73263)); (num(t109151) - ((num(s2_50501) * num(i_50513)) * gap3_50506)); })), get(c2_50512, NM(88), SITE(73264)), made(SHAPE(175), {v_50505})}; invoke(t109149, NM(898), SITE(73265), t109150, uint32_t(3)); }); });
}
// function 29804
static Sleeper g7777(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_50602 = c.fn->held_()[0]; const Value S37_50600 = c.fn->held_()[1]; const Value p_50604 = c.fn->held_()[2]; const Value o_50603 = c.fn->held_()[3];  
while (truthy(({ const Value t109604 = ({ const bool t109603 = less(get(car3_50602, NM(0), SITE(73583)), Value(85.0), 0); !t109603 ? Value(t109603) : ({ const Value t109601 = get(get(get(S37_50600, NM(852), SITE(73584)), NM(1382), SITE(73585)), NM(168), SITE(73586)); ({ const Value t109602[] = {get(car3_50602, NM(201), SITE(73587))}; invoke(t109601, NM(249), SITE(73588), t109602, uint32_t(1)); }); }); }); !truthy(t109604) ? t109604 : Value(!truthy(get(p_50604, NM(908), SITE(73589)))); }))) {
{
(void)({ const Value t109607 = ({ Value t109606 = get(car3_50602, NM(0), SITE(73590)); add(t109606, ({ const Value t109605 = get(o_50603, NM(202), SITE(73591)); truthy(t109605) ? t109605 : Value(0.0); })); }); set(p_50604, NM(0), t109607, SITE(73592)); t109607; });
(void)({ const double t109608 = (num(get(car3_50602, NM(88), SITE(73593))) - 0.1); set(p_50604, NM(88), Value(t109608), SITE(73594)); t109608; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t109609 = true; set(p_50604, NM(908), Value(t109609), SITE(73595)); t109609; });
co_return undefined;
}
Value w7777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31107
static Sleeper g7780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_50606 = c.fn->held_()[0]; Value S37_50607 = c[0]; 
Value T4_50608 = ({ const Value t109615 = get(S37_50607, NM(852), SITE(73600)); ({ const Value t109616[] = {S37_50607, get(S37_50607, NM(0), SITE(73601))}; invoke(t109615, NM(938), SITE(73602), t109616, uint32_t(2)); }); });
if (!truthy(T4_50608)) {
co_return undefined;
}
Value n3_50609 = (truthy(get(o_50606, NM(97), SITE(73606))) ? ({ const Value t109617 = S37_50607; ({ const Value t109618[] = {get(o_50606, NM(97), SITE(73603))}; invoke(t109617, NM(899), SITE(73604), t109618, uint32_t(1)); }); }) : ({ const Value t109619 = S37_50607; ({ const Value t109620[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t109619, NM(899), SITE(73605), t109620, uint32_t(5)); }); })); Value from3_50610 = ({ const Value t109623 = get(o_50606, NM(80), SITE(73607)); truthy(t109623) ? t109623 : ({ const Value t109621 = S37_50607; ({ const Value t109622[] = {TX(35), TX(32)}; invoke(t109621, NM(899), SITE(73608), t109622, uint32_t(2)); }); }); }); Value Q_50611 = ({ const Value t109624[] = {T4_50608}; call(G.seats_974, undefined, t109624, uint32_t(1)); }); Value l_50612 = ({ const Value t109625 = global(NM(136), SITE(73609)); ({ const Value t109626[] = {made(SHAPE(10), {n3_50609}), Value(function(w7781, "", 2, {S37_50607, o_50606, from3_50610}, 2))}; invoke(t109625, NM(80), SITE(73610), t109626, uint32_t(2)); }); });
if (truthy(({ const Value t109627 = S37_50607; ({ const Value t109628[] = {Value(0.7)}; invoke(t109627, NM(584), SITE(73611), t109628, uint32_t(1)); }); }))) {
{
(void)({ const double t109629 = 1.0; set(element(l_50612, 0.0), NM(127), Value(t109629), SITE(73612)); t109629; });
(void)({ const Value t109630 = TX(371); set(element(l_50612, 0.0), NM(128), t109630, SITE(73613)); t109630; });
}
}
(void)(co_await Each{({ const Value t109631 = S37_50607; ({ Arr* t109632 = array(1); spread(t109632, ({ const Value t109633 = l_50612; ({ const Value t109634[] = {Value(function(w7782, "", 2, {Q_50611}, 2))}; invoke(t109633, NM(41), SITE(73614), t109634, uint32_t(1)); }); })); const Value t109632r = invoke(t109631, NM(240), SITE(73615), t109632->a, uint32_t(t109632->n)); keep(t109632); t109632r; }); })});
Value food_50613 = listed({({ const Value t109635 = S37_50607; ({ const Value t109636[] = {(truthy(get(o_50606, NM(2660), SITE(73616))) ? TX(1287) : TX(315)), add(get(T4_50608, NM(0), SITE(73617)), Value(0.1)), Value((G.TZ_943 - 0.05)), made(SHAPE(199), {Value(0.77), ({ const Value t109637 = S37_50607; ({ const Value t109638[] = {TX(371), TX(819), TX(951)}; invoke(t109637, NM(899), SITE(73618), t109638, uint32_t(3)); }); })})}; invoke(t109635, NM(907), SITE(73619), t109636, uint32_t(4)); }); })});
(void)({ const double t109639 = 0.0; set(element(l_50612, 0.0), NM(127), Value(t109639), SITE(73620)); t109639; });
(void)({ const double t109640 = 0.0; set(element(l_50612, 0.0), NM(438), Value(t109640), SITE(73621)); t109640; });
(void)(co_await Each{({ const Value t109641 = element(l_50612, 0.0); ({ const Value t109642[] = {TX(173), Value(2.0)}; invoke(t109641, NM(902), SITE(73622), t109642, uint32_t(2)); }); })});
(void)({ const Value t109643 = l_50612; ({ const Value t109644[] = {Value(function(w7784, "", 1, {}, 2))}; invoke(t109643, NM(12), SITE(73623), t109644, uint32_t(1)); }); });
(void)({ const Value t109645 = food_50613; ({ const Value t109646[] = {({ const Value t109647 = S37_50607; ({ const Value t109648[] = {({ const Value t109649 = S37_50607; ({ const Value t109650[] = {TX(684), TX(822)}; invoke(t109649, NM(899), SITE(73624), t109650, uint32_t(2)); }); }), Value((num(get(T4_50608, NM(0), SITE(73625))) - 0.3)), Value((G.TZ_943 - 0.07)), made(SHAPE(241), {Value(0.77)})}; invoke(t109647, NM(907), SITE(73626), t109648, uint32_t(4)); }); })}; invoke(t109645, NM(5), SITE(73627), t109646, uint32_t(1)); }); });
Value eat_50614 = ({ const Value t109653 = ({ const Value t109652 = get(o_50606, NM(943), SITE(73628)); truthy(t109652) ? t109652 : ({ Value t109651 = G.FARE_975; element(t109651, get(get(S37_50607, NM(919), SITE(73629)), NM(63), SITE(73630))); }); }); truthy(t109653) ? t109653 : get(G.FARE_975, NM(516), SITE(73631)); });
{ double r_50622 = 0.0;
for (; ({ double t109658 = r_50622; less(Value(t109658), ({ const Value t109655 = S37_50607; ({ const Value t109656[] = {({ const Value t109657 = get(o_50606, NM(942), SITE(73632)); truthy(t109657) ? t109657 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t109655, NM(899), SITE(73633), t109656, uint32_t(1)); }); }), 0); }); (r_50622 = (r_50622 + 1.0))) {
{
(void)(co_await Each{({ const Value t109659 = S37_50607; ({ Arr* t109660 = array(1); spread(t109660, ({ const Value t109661 = l_50612; ({ const Value t109662[] = {Value(function(w7785, "", 1, {S37_50607, eat_50614}, 2))}; invoke(t109661, NM(41), SITE(73634), t109662, uint32_t(1)); }); })); const Value t109660r = invoke(t109659, NM(240), SITE(73635), t109660->a, uint32_t(t109660->n)); keep(t109660); t109660r; }); })});
if (truthy(({ const bool t109665 = less(n3_50609, Value(1.0), 1); !t109665 ? Value(t109665) : ({ const Value t109663 = S37_50607; ({ const Value t109664[] = {Value(0.3)}; invoke(t109663, NM(584), SITE(73636), t109664, uint32_t(1)); }); }); }))) {
(void)({ const Value t109666 = S37_50607; ({ const Value t109667[] = {({ const Value t109668 = S37_50607; ({ const Value t109669[] = {TX(722), TX(1024)}; invoke(t109668, NM(899), SITE(73637), t109669, uint32_t(2)); }); }), Value((-23.0)), element(l_50612, 0.0)}; invoke(t109666, NM(882), SITE(73638), t109667, uint32_t(3)); }); });
}
if (truthy(({ const Value t109670 = S37_50607; ({ const Value t109671[] = {Value(0.08)}; invoke(t109670, NM(584), SITE(73639), t109671, uint32_t(1)); }); }))) {
(void)({ const Value t109672 = S37_50607; ({ const Value t109673[] = {TX(926), Value((-25.0)), element(l_50612, 0.0)}; invoke(t109672, NM(882), SITE(73640), t109673, uint32_t(3)); }); });
}
if (truthy(({ const Value t109676 = get(o_50606, NM(944), SITE(73641)); !truthy(t109676) ? t109676 : ({ const Value t109674 = S37_50607; ({ const Value t109675[] = {Value(0.45)}; invoke(t109674, NM(584), SITE(73642), t109675, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t109677 = o_50606; ({ const Value t109678[] = {S37_50607, l_50612, T4_50608}; invoke(t109677, NM(944), SITE(73643), t109678, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t109679 = 0.0; set(element(l_50612, 0.0), NM(438), Value(t109679), SITE(73644)); t109679; });
(void)(co_await Each{({ const Value t109680 = element(l_50612, 0.0); ({ const Value t109681[] = {TX(173), Value(2.4)}; invoke(t109680, NM(902), SITE(73645), t109681, uint32_t(2)); }); })});
if (less(n3_50609, Value(1.0), 1)) {
(void)({ Value t109684 = element(l_50612, 0.0); ({ const Value t109683 = ({ const Value t109682 = TX(856); set(element(l_50612, 0.0), NM(95), t109682, SITE(73646)); t109682; }); set(t109684, NM(438), t109683, SITE(73647)); t109683; }); });
}
(void)({ const Value t109685 = food_50613; ({ const Value t109686[] = {Value(function(w7786, "", 1, {}, 2))}; invoke(t109685, NM(12), SITE(73648), t109686, uint32_t(1)); }); });
Value w_50615 = element(l_50612, (num(n3_50609) - 1.0));
(void)({ const double t109687 = 0.0; set(w_50615, NM(438), Value(t109687), SITE(73649)); t109687; });
(void)({ const Value t109688 = TX(51); set(w_50615, NM(95), t109688, SITE(73650)); t109688; });
if (truthy(({ const Value t109689 = S37_50607; ({ const Value t109690[] = {Value(0.65)}; invoke(t109689, NM(584), SITE(73651), t109690, uint32_t(1)); }); }))) {
{
(void)({ const Value t109691 = TX(683); set(w_50615, NM(10), t109691, SITE(73652)); t109691; });
(void)(co_await Each{({ const Value t109692 = w_50615; ({ const Value t109693[] = {Value(G.BIN_946), get(G.Z_986, NM(317), SITE(73653))}; invoke(t109692, NM(898), SITE(73654), t109693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109694 = w_50615; ({ const Value t109695[] = {TX(925), Value(1.2), made(SHAPE(98), {TX(683)})}; invoke(t109694, NM(902), SITE(73655), t109695, uint32_t(3)); }); })});
(void)({ const Value t109696 = S37_50607; ({ const Value t109697[] = {({ const Value t109698 = S37_50607; ({ const Value t109699[] = {TX(4123), TX(4123), TX(6257)}; invoke(t109698, NM(899), SITE(73656), t109699, uint32_t(3)); }); }), Value((-24.0)), w_50615}; invoke(t109696, NM(882), SITE(73657), t109697, uint32_t(3)); }); });
(void)({ const Value t109700 = ({ 0.0; undefined; }); set(w_50615, NM(10), t109700, SITE(73658)); t109700; });
}
}
(void)({ const Value t109701 = l_50612; ({ const Value t109702[] = {Value(function(w7787, "", 1, {}, 2))}; invoke(t109701, NM(12), SITE(73659), t109702, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109703 = S37_50607; ({ Arr* t109704 = array(1); spread(t109704, ({ const Value t109705 = l_50612; ({ const Value t109706[] = {Value(function(w7788, "", 1, {from3_50610}, 2))}; invoke(t109705, NM(41), SITE(73660), t109706, uint32_t(1)); }); })); const Value t109704r = invoke(t109703, NM(240), SITE(73661), t109704->a, uint32_t(t109704->n)); keep(t109704); t109704r; }); })});
co_return undefined;
}
Value w7780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 34708
Value w7961(const Call& c) { (void)c; Value self = c.self;  const Value g_51141 = c.fn->held_()[0]; const Value L2_51142 = c.fn->held_()[1];   
(void)({ const bool t112509 = false; set(g_51141, NM(479), Value(t112509), SITE(75749)); t112509; });
(void)({ const Value t112510 = get(g_51141, NM(104), SITE(75750)); set(g_51141, NM(65), t112510, SITE(75751)); t112510; });
(void)({ const bool t112511 = true; set(g_51141, NM(928), Value(t112511), SITE(75752)); t112511; });
(void)({ const Value t112512 = L2_51142; ({ const Value t112513[] = {TX(6304), Value((-10.0)), self}; invoke(t112512, NM(882), SITE(75753), t112513, uint32_t(3)); }); });
return undefined;
}
// ball 35494
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value K_51747 = c[0]; Value a2_51748 = c[1]; Value x_51749 = c[2]; Value y_51750 = c[3]; Value m3_51751 = c[4]; Value t_51752 = c[5]; Value line8_51753 = c[6]; 
return ({ const Value t113794 = ({ const Value t113793[] = {K_51747, a2_51748, x_51749, y_51750, m3_51751, line8_51753}; call(G.pen2_1045, undefined, t113793, uint32_t(6)); }); ({ const Value t113795[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t113796[] = {({ const Value t113797 = get(a2_51748, NM(131), SITE(76818)); truthy(t113797) ? t113797 : TX(70); })}; call(t_51752, undefined, t113796, uint32_t(1)); })}; invoke(t113794, NM(215), SITE(76819), t113795, uint32_t(4)); }); });
}
// startle 35839
Value w8145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t114407 = get(self, NM(105), SITE(77233)); equal(t114407, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(168), SITE(77234)), SITE(77235)), Value(4.0), 1))) {
return undefined;
}
Value k_52082 = (less(({ const Value t114408 = self; invoke(t114408, NM(1250), SITE(77236), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(6035) : TX(6033)); Value K_52083 = element(G.KIND6_1049, k_52082); Value z_52084 = ({ const Value t114409[] = {Value(60.0), Value(130.0), ({ const Value t114410 = self; invoke(t114410, NM(1250), SITE(77237), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114409, uint32_t(3)); }); double dir_52085 = (less(({ const Value t114411 = self; invoke(t114411, NM(1250), SITE(77238), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_52086 = double(i32((4.0 + (6.0 * num(({ const Value t114412 = self; invoke(t114412, NM(1250), SITE(77239), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t114413 = get(self, NM(168), SITE(77240)); ({ const Value t114414[] = {made(SHAPE(1394), {k_52082, K_52083, z_52084, ({ Arr* t114415 = array(2); spread(t114415, get(K_52083, NM(150), SITE(77241))); t114415->push(({ const Value t114416 = self; invoke(t114416, NM(1250), SITE(77242), nullptr, uint32_t(0)); })); const Value t114415r = call(G.mix_26, undefined, t114415->a, uint32_t(t114415->n)); keep(t114415); t114415r; }), Value(n3_52086), add(get(K_52083, NM(435), SITE(77243)), Value(8.0)), Value(dir_52085), ({ Value t114419 = get(self, NM(64), SITE(77244)); add(t114419, ({ const Value t114417[] = {Value(6.0), Value(40.0), ({ const Value t114418 = self; invoke(t114418, NM(1250), SITE(77245), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t114417, uint32_t(3)); })); }), add(({ const Value t114420 = get(self, NM(30), SITE(77246)); ({ const Value t114421[] = {get(self, NM(64), SITE(77247))}; invoke(t114420, NM(344), SITE(77248), t114421, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t114422 = self; invoke(t114422, NM(1250), SITE(77249), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(77250)), Value(2.6)})}; invoke(t114413, NM(5), SITE(77251), t114414, uint32_t(1)); }); });
(void)({ const Value t114423 = get(self, NM(1319), SITE(77252)); ({ const Value t114424[] = {made(SHAPE(340), {TX(6356), z_52084, Value(0.2)})}; invoke(t114423, NM(5), SITE(77253), t114424, uint32_t(1)); }); });
return undefined;
}
// bars 36208
Value w8160(const Call& c) { (void)c;     Value l_52177 = c[0]; 
return ({ const Value t114882 = ({ const Value t114880 = l_52177; ({ const Value t114881[] = {Value(function(w8161, "", 1, {}, 2))}; invoke(t114880, NM(41), SITE(77544), t114881, uint32_t(1)); }); }); ({ const Value t114883[] = {TX(26)}; invoke(t114882, NM(42), SITE(77545), t114883, uint32_t(1)); }); });
}
// step 36972
Value w8179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t114998 = c[0]; needObject(t114998); Value s2_52252 = get(t114998, NM(64), SITE(77661)); Value v_52253 = get(t114998, NM(150), SITE(77662)); Value time_52254 = get(t114998, NM(105), SITE(77663)); Value t114999 = get(t114998, NM(11), SITE(77664)); if (t114999.undef()) t114999 = Value(4.6); Value len_52255 = t114999; Value t115000 = get(t114998, NM(189), SITE(77665)); if (t115000.undef()) t115000 = Value(0.0); Value dark4_52256 = t115000; Value here3_52257 = get(t114998, NM(102), SITE(77666)); Value doy_52258 = get(t114998, NM(308), SITE(77667)); Value t115001 = get(t114998, NM(1375), SITE(77668)); if (t115001.undef()) t115001 = Value(array()); Value cars6_52259 = t115001; Value t115002 = get(t114998, NM(1317), SITE(77669)); if (t115002.undef()) t115002 = Value((-99.0)); Value alarm_52260 = t115002; Value t115003 = get(t114998, NM(459), SITE(77670)); if (t115003.undef()) t115003 = Value(false); Value over21_52261 = t115003; 
(void)({ const Value t115004 = over21_52261; set(self, NM(459), t115004, SITE(77671)); t115004; });
Value dt_52262 = (looseEqual(get(self, NM(104), SITE(77673)), null) ? Value(0.0) : ({ const Value t115005[] = {Value((num(time_52254) - num(get(self, NM(104), SITE(77672))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t115005, uint32_t(3)); })); bool jump_52263 = (looseEqual(get(self, NM(104), SITE(77674)), null) || (std::fabs((num(s2_52252) - num(get(self, NM(64), SITE(77675))))) > 400.0));
(void)({ const Value t115006 = time_52254; set(self, NM(104), t115006, SITE(77676)); t115006; });
(void)({ const Value t115007 = s2_52252; set(self, NM(64), t115007, SITE(77677)); t115007; });
(void)({ const Value t115008 = v_52253; set(self, NM(150), t115008, SITE(77678)); t115008; });
(void)({ const Value t115009 = dark4_52256; set(self, NM(189), t115009, SITE(77679)); t115009; });
(void)({ const Value t115010 = here3_52257; set(self, NM(102), t115010, SITE(77680)); t115010; });
(void)({ const Value t115011 = doy_52258; set(self, NM(308), t115011, SITE(77681)); t115011; });
if (!truthy(get(get(get(self, NM(30), SITE(77682)), NM(63), SITE(77683)), NM(2576), SITE(77684)))) {
return undefined;
}
Value R3_52264 = get(self, NM(184), SITE(77685)); double a2_52265 = std::floor(({ double t115012 = (num(s2_52252) - 900.0); (t115012 / G.CELL6_1070); })); double b_52266 = std::floor(({ Value t115013 = add(s2_52252, R3_52264); (num(t115013) / G.CELL6_1070); }));
{ double n3_52267 = a2_52265;
for (; (n3_52267 <= b_52266); (n3_52267 = (n3_52267 + 1.0))) {
{
Value p_52268 = ({ const Value t115015 = self; ({ const Value t115016[] = {Value(n3_52267)}; invoke(t115015, NM(805), SITE(77686), t115016, uint32_t(1)); }); });
if (truthy(({ const Value t115022 = ({ const bool t115019 = !truthy(p_52268); t115019 ? Value(t115019) : ({ const Value t115017 = get(self, NM(768), SITE(77687)); ({ const Value t115018[] = {Value(n3_52267)}; invoke(t115017, NM(10), SITE(77688), t115018, uint32_t(1)); }); }); }); truthy(t115022) ? t115022 : ({ const Value t115020 = get(self, NM(838), SITE(77689)); ({ const Value t115021[] = {Value(n3_52267)}; invoke(t115020, NM(10), SITE(77690), t115021, uint32_t(1)); }); }); }))) {
continue;
}
double d_52269 = (num(get(p_52268, NM(64), SITE(77691))) - num(s2_52252));
if ((less(Value(d_52269), R3_52264, 1) || ((d_52269 < (-60.0)) && !jump_52263))) {
continue;
}
if ((d_52269 < Jmin(400.0, (num(R3_52264) * 0.6)))) {
{
(void)({ const Value t115023 = get(self, NM(838), SITE(77692)); ({ const Value t115024[] = {Value(n3_52267), Value(1.0)}; invoke(t115023, NM(162), SITE(77693), t115024, uint32_t(2)); }); });
continue;
}
}
Value g_52270 = ({ const Value t115025 = self; ({ const Value t115026[] = {p_52268}; invoke(t115025, NM(1169), SITE(77694), t115026, uint32_t(1)); }); });
if (truthy(g_52270)) {
(void)({ const Value t115027 = get(self, NM(768), SITE(77695)); ({ const Value t115028[] = {Value(n3_52267), g_52270}; invoke(t115027, NM(162), SITE(77696), t115028, uint32_t(2)); }); });
} else {
(void)({ const Value t115029 = get(self, NM(838), SITE(77697)); ({ const Value t115030[] = {Value(n3_52267), Value(1.0)}; invoke(t115029, NM(162), SITE(77698), t115030, uint32_t(2)); }); });
}
}
} }
for (Walk t115031(({ const Value t115032 = get(self, NM(838), SITE(77699)); invoke(t115032, NM(421), SITE(77700), nullptr, uint32_t(0)); })); t115031.next();) { Value n3_52271 = t115031.now();
if (({ double t115034 = std::fabs((({ Value t115033 = add(n3_52271, Value(0.5)); (num(t115033) * G.CELL6_1070); }) - num(s2_52252))); (t115034 > (G.CELL6_1070 * 1.5)); })) {
(void)({ const Value t115035 = get(self, NM(838), SITE(77701)); ({ const Value t115036[] = {n3_52271}; invoke(t115035, NM(476), SITE(77702), t115036, uint32_t(1)); }); });
}
}
for (Walk t115037(get(self, NM(768), SITE(77703))); t115037.next();) { const Value t115038 = listOf(t115037.now()); Value n3_52272 = element(t115038, 0.0); Value g_52273 = element(t115038, 1.0);
{
if (({ double t115039 = std::fabs((num(get(g_52273, NM(64), SITE(77704))) - num(s2_52252))); less(Value(t115039), add(R3_52264, Value(900.0)), 1); })) {
{
(void)({ const Value t115040 = get(self, NM(768), SITE(77705)); ({ const Value t115041[] = {n3_52272}; invoke(t115040, NM(476), SITE(77706), t115041, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t115042 = self; ({ const Value t115043[] = {g_52273, dt_52262, s2_52252, v_52253, len_52255, cars6_52259, Value(((num(time_52254) - num(alarm_52260)) < 4.0))}; invoke(t115042, NM(1429), SITE(77707), t115043, uint32_t(7)); }); });
}
}
return undefined;
}
// at 37246
Value w8199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t115241 = get(self, NM(529), SITE(77932)); element(t115241, (num(lengthOf(get(self, NM(529), SITE(77933)), SITE(77934))) - 1.0)); });
}
// jack 43256
Value w8352(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1349;
}
// lamp 43258
Value w8354(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1395;
}
// end 43375
Value w8397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_52815 = c[0]; 
return Value(({ Value t116141 = ({ const Value t116135[] = {Value(({ double t116140 = ({ Value t116139 = ({ Value t116138 = add(i_52815, Value(0.15)); add(t116138, Value((0.7 * num(({ const Value t116136 = self; ({ const Value t116137[] = {Value(0.0), i_52815}; invoke(t116136, NM(167), SITE(78409), t116137, uint32_t(2)); }); }))))); }); (num(t116139) * G.G3_1184); }); (t116140 / G.STEP5_1182); }))}; call(G.round5_1186, undefined, t116135, uint32_t(1)); }); (num(t116141) * G.STEP5_1182); }));
}
// function 43433
Value w8411(const Call& c) { (void)c;      
return Value(1.8);
}
// garment 46321
Value w8633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54288 = c[0]; Value P14_54289 = c[1]; Value k_54290 = c[2]; Value t119280 = c[3]; if (t119280.undef()) t119280 = Value(0.0); Value f3_54291 = t119280; Value t119281 = c[4]; if (t119281.undef()) t119281 = Value(0.0); Value g_54292 = t119281; 
(void)({ const Value t119283 = ({ const Value t119282[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_54290)}; call(P14_54289, undefined, t119282, uint32_t(1)); }); set(c2_54288, NM(49), t119283, SITE(80319)); t119283; });
(void)({ const Value t119284 = c2_54288; invoke(t119284, NM(141), SITE(80320), nullptr, uint32_t(0)); });
if ((equal(k_54290, Value(0.0)) || equal(k_54290, Value(4.0)))) {
{
double W8_54293 = (truthy(k_54290) ? 0.35 : 0.8); double H6_54294 = (truthy(k_54290) ? 0.9 : 1.3);
(void)({ const Value t119285 = c2_54288; ({ const Value t119286[] = {Value((-W8_54293)), Value(0.0)}; invoke(t119285, NM(148), SITE(80321), t119286, uint32_t(2)); }); });
(void)({ const Value t119287 = c2_54288; ({ const Value t119288[] = {Value(0.0), Value((0.06 * num(g_54292))), Value(W8_54293), Value(0.0)}; invoke(t119287, NM(329), SITE(80322), t119288, uint32_t(4)); }); });
(void)({ const Value t119289 = c2_54288; ({ const Value t119290[] = {Value((W8_54293 + (0.25 * num(f3_54291)))), Value(((-H6_54294) * 0.5)), Value((W8_54293 + (0.3 * num(g_54292)))), Value((-H6_54294))}; invoke(t119289, NM(329), SITE(80323), t119290, uint32_t(4)); }); });
(void)({ const Value t119291 = c2_54288; ({ const Value t119292[] = {Value(0.0), Value(((-H6_54294) + (0.2 * num(f3_54291)))), Value(((-W8_54293) + (0.3 * num(g_54292)))), Value(((-H6_54294) + (0.1 * num(f3_54291))))}; invoke(t119291, NM(329), SITE(80324), t119292, uint32_t(4)); }); });
(void)({ const Value t119293 = c2_54288; ({ const Value t119294[] = {Value(((-W8_54293) + (0.25 * num(f3_54291)))), Value(((-H6_54294) * 0.5)), Value((-W8_54293)), Value(0.0)}; invoke(t119293, NM(329), SITE(80325), t119294, uint32_t(4)); }); });
}
} else {
if (equal(k_54290, Value(1.0))) {
{
(void)({ const Value t119295 = c2_54288; ({ const Value t119296[] = {Value((-0.24)), Value(0.0)}; invoke(t119295, NM(148), SITE(80326), t119296, uint32_t(2)); }); });
(void)({ const Value t119297 = c2_54288; ({ const Value t119298[] = {Value(0.24), Value(0.0)}; invoke(t119297, NM(147), SITE(80327), t119298, uint32_t(2)); }); });
(void)({ const Value t119299 = c2_54288; ({ const Value t119300[] = {Value((0.62 + (0.1 * num(g_54292)))), Value(((-0.3) + (0.25 * num(f3_54291))))}; invoke(t119299, NM(147), SITE(80328), t119300, uint32_t(2)); }); });
(void)({ const Value t119301 = c2_54288; ({ const Value t119302[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_54291))))}; invoke(t119301, NM(147), SITE(80329), t119302, uint32_t(2)); }); });
(void)({ const Value t119303 = c2_54288; ({ const Value t119304[] = {Value(0.26), Value((-0.24))}; invoke(t119303, NM(147), SITE(80330), t119304, uint32_t(2)); }); });
(void)({ const Value t119305 = c2_54288; ({ const Value t119306[] = {Value((0.3 + (0.1 * num(f3_54291)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_54291)))), Value((-0.78))}; invoke(t119305, NM(329), SITE(80331), t119306, uint32_t(4)); }); });
(void)({ const Value t119307 = c2_54288; ({ const Value t119308[] = {Value(((-0.24) + (0.2 * num(f3_54291)))), Value((-0.76))}; invoke(t119307, NM(147), SITE(80332), t119308, uint32_t(2)); }); });
(void)({ const Value t119309 = c2_54288; ({ const Value t119310[] = {Value(((-0.28) + (0.1 * num(f3_54291)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t119309, NM(329), SITE(80333), t119310, uint32_t(4)); }); });
(void)({ const Value t119311 = c2_54288; ({ const Value t119312[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_54291))))}; invoke(t119311, NM(147), SITE(80334), t119312, uint32_t(2)); }); });
(void)({ const Value t119313 = c2_54288; ({ const Value t119314[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_54291))))}; invoke(t119313, NM(147), SITE(80335), t119314, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t119315 = c2_54288; ({ const Value t119316[] = {Value((-0.22)), Value(0.0)}; invoke(t119315, NM(148), SITE(80336), t119316, uint32_t(2)); }); });
(void)({ const Value t119317 = c2_54288; ({ const Value t119318[] = {Value(0.22), Value(0.0)}; invoke(t119317, NM(147), SITE(80337), t119318, uint32_t(2)); }); });
(void)({ const Value t119319 = c2_54288; ({ const Value t119320[] = {Value((0.3 + (0.15 * num(f3_54291)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_54291)))), Value((-1.02))}; invoke(t119319, NM(329), SITE(80338), t119320, uint32_t(4)); }); });
(void)({ const Value t119321 = c2_54288; ({ const Value t119322[] = {Value((0.07 + (0.35 * num(f3_54291)))), Value((-1.02))}; invoke(t119321, NM(147), SITE(80339), t119322, uint32_t(2)); }); });
(void)({ const Value t119323 = c2_54288; ({ const Value t119324[] = {Value(0.0), Value((-0.34))}; invoke(t119323, NM(147), SITE(80340), t119324, uint32_t(2)); }); });
(void)({ const Value t119325 = c2_54288; ({ const Value t119326[] = {Value(((-0.09) + (0.35 * num(g_54292)))), Value((-1.0))}; invoke(t119325, NM(147), SITE(80341), t119326, uint32_t(2)); }); });
(void)({ const Value t119327 = c2_54288; ({ const Value t119328[] = {Value(((-0.26) + (0.35 * num(g_54292)))), Value((-0.98))}; invoke(t119327, NM(147), SITE(80342), t119328, uint32_t(2)); }); });
(void)({ const Value t119329 = c2_54288; ({ const Value t119330[] = {Value(((-0.26) + (0.1 * num(g_54292)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t119329, NM(329), SITE(80343), t119330, uint32_t(4)); }); });
}
}
}
(void)({ const Value t119331 = c2_54288; invoke(t119331, NM(146), SITE(80344), nullptr, uint32_t(0)); });
(void)({ const Value t119332 = c2_54288; invoke(t119332, NM(143), SITE(80345), nullptr, uint32_t(0)); });
(void)({ const Value t119333 = c2_54288; invoke(t119333, NM(145), SITE(80346), nullptr, uint32_t(0)); });
return undefined;
}
// function 46668
Value w8658(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_54381 = truthy(c.fn->held_()[0]); const Value c2_54372 = c.fn->held_()[1]; const double blow3_54383 = num(c.fn->held_()[2]); const Value time_54375 = c.fn->held_()[3]; const Value P14_54377 = c.fn->held_()[4]; const Value here3_54373 = c.fn->held_()[5];   
if (west_54381) {
{
for (Walk t119812(listed({Value(0.0), Value(0.8)})); t119812.next();) { Value X_54413 = t119812.now();
{
(void)({ const Value t119813 = c2_54372; invoke(t119813, NM(54), SITE(80667), nullptr, uint32_t(0)); });
(void)({ const Value t119814 = c2_54372; ({ const Value t119815[] = {X_54413, Value(0.0)}; invoke(t119814, NM(165), SITE(80668), t119815, uint32_t(2)); }); });
(void)({ const Value t119816 = c2_54372; ({ const Value t119817[] = {Value(({ Value t119819 = ({ const Value t119818[] = {Value((blow3_54383 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t119818, uint32_t(3)); }); (num(t119819) * std::fabs(std::sin(num(add(Value((num(time_54375) * 3.0)), X_54413))))); }))}; invoke(t119816, NM(531), SITE(80669), t119817, uint32_t(1)); }); });
(void)({ const Value t119821 = ({ const Value t119820[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_54377, undefined, t119820, uint32_t(1)); }); set(c2_54372, NM(49), t119821, SITE(80670)); t119821; });
(void)({ const Value t119822 = c2_54372; invoke(t119822, NM(141), SITE(80671), nullptr, uint32_t(0)); });
(void)({ const Value t119823 = c2_54372; ({ const Value t119824[] = {Value(0.02), Value(0.0)}; invoke(t119823, NM(148), SITE(80672), t119824, uint32_t(2)); }); });
(void)({ const Value t119825 = c2_54372; ({ const Value t119826[] = {Value(0.0), Value(0.5)}; invoke(t119825, NM(147), SITE(80673), t119826, uint32_t(2)); }); });
(void)({ const Value t119827 = c2_54372; invoke(t119827, NM(145), SITE(80674), nullptr, uint32_t(0)); });
(void)({ const Value t119828 = c2_54372; invoke(t119828, NM(141), SITE(80675), nullptr, uint32_t(0)); });
(void)({ const Value t119829 = c2_54372; ({ const Value t119830[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU25_1310)}; invoke(t119829, NM(142), SITE(80676), t119830, uint32_t(7)); }); });
(void)({ const Value t119831 = c2_54372; invoke(t119831, NM(143), SITE(80677), nullptr, uint32_t(0)); });
(void)({ const Value t119832 = c2_54372; invoke(t119832, NM(145), SITE(80678), nullptr, uint32_t(0)); });
(void)({ const Value t119833 = c2_54372; invoke(t119833, NM(141), SITE(80679), nullptr, uint32_t(0)); });
(void)({ const Value t119834 = c2_54372; ({ const Value t119835[] = {Value(0.18), Value(0.7)}; invoke(t119834, NM(148), SITE(80680), t119835, uint32_t(2)); }); });
(void)({ const Value t119836 = c2_54372; ({ const Value t119837[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t119836, NM(329), SITE(80681), t119837, uint32_t(4)); }); });
(void)({ const Value t119838 = c2_54372; ({ const Value t119839[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t119838, NM(329), SITE(80682), t119839, uint32_t(4)); }); });
(void)({ const Value t119840 = c2_54372; invoke(t119840, NM(145), SITE(80683), nullptr, uint32_t(0)); });
(void)({ const Value t119841 = c2_54372; invoke(t119841, NM(61), SITE(80684), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t119842 = self; ({ const Value t119843[] = {c2_54372, P14_54377, Value(0.0), Value(0.9)}; invoke(t119842, NM(2745), SITE(80685), t119843, uint32_t(4)); }); });
if (less(get(here3_54373, NM(2721), SITE(80686)), Value(1.0), 1)) {
{
(void)({ const Value t119846 = ({ const Value t119844[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t119845[] = {get(here3_54373, NM(2721), SITE(80687)), Value(1.0), Value(2.2)}; call(G.ease_28, undefined, t119845, uint32_t(3)); })}; call(P14_54377, undefined, t119844, uint32_t(2)); }); set(c2_54372, NM(49), t119846, SITE(80688)); t119846; });
(void)({ const Value t119847 = c2_54372; invoke(t119847, NM(141), SITE(80689), nullptr, uint32_t(0)); });
(void)({ const Value t119848 = c2_54372; ({ const Value t119849[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t119848, NM(158), SITE(80690), t119849, uint32_t(5)); }); });
(void)({ const Value t119850 = c2_54372; invoke(t119850, NM(143), SITE(80691), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// snowman 46726
Value w8662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54415 = c[0]; Value P14_54416 = c[1]; Value r_54417 = c[2]; Value thumb_54418 = c[3]; 
Value w_54419 = get(c2_54415, NM(144), SITE(80709));
(void)({ const Value t119884 = ({ const Value t119883[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_54416, undefined, t119883, uint32_t(1)); }); set(c2_54415, NM(49), t119884, SITE(80710)); t119884; });
for (Walk t119885(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t119885.next();) { const Value t119886 = listOf(t119885.now()); Value y_54420 = element(t119886, 0.0); Value R3_54421 = element(t119886, 1.0);
{
(void)({ const Value t119887 = c2_54415; invoke(t119887, NM(141), SITE(80711), nullptr, uint32_t(0)); });
(void)({ const Value t119888 = c2_54415; ({ const Value t119889[] = {Value(0.0), y_54420, R3_54421, Value(0.0), Value(G.TAU25_1310)}; invoke(t119888, NM(158), SITE(80712), t119889, uint32_t(5)); }); });
(void)({ const Value t119890 = c2_54415; invoke(t119890, NM(143), SITE(80713), nullptr, uint32_t(0)); });
(void)({ const double t119891 = (num(w_54419) * 0.7); set(c2_54415, NM(144), Value(t119891), SITE(80714)); t119891; });
(void)({ const Value t119892 = c2_54415; invoke(t119892, NM(145), SITE(80715), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t119894 = ({ const Value t119893[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_54416, undefined, t119893, uint32_t(1)); }); set(c2_54415, NM(49), t119894, SITE(80716)); t119894; });
(void)({ const Value t119895 = c2_54415; invoke(t119895, NM(141), SITE(80717), nullptr, uint32_t(0)); });
(void)({ const Value t119896 = c2_54415; ({ const Value t119897[] = {Value(0.2), Value(1.74)}; invoke(t119896, NM(148), SITE(80718), t119897, uint32_t(2)); }); });
(void)({ const Value t119898 = c2_54415; ({ const Value t119899[] = {Value(0.52), Value(1.68)}; invoke(t119898, NM(147), SITE(80719), t119899, uint32_t(2)); }); });
(void)({ const Value t119900 = c2_54415; ({ const Value t119901[] = {Value(0.21), Value(1.64)}; invoke(t119900, NM(147), SITE(80720), t119901, uint32_t(2)); }); });
(void)({ const Value t119902 = c2_54415; invoke(t119902, NM(143), SITE(80721), nullptr, uint32_t(0)); });
(void)({ const Value t119904 = ({ const Value t119903[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_54416, undefined, t119903, uint32_t(1)); }); set(c2_54415, NM(49), t119904, SITE(80722)); t119904; });
(void)({ const Value t119905 = c2_54415; invoke(t119905, NM(141), SITE(80723), nullptr, uint32_t(0)); });
(void)({ const Value t119906 = c2_54415; ({ const Value t119907[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU25_1310)}; invoke(t119906, NM(158), SITE(80724), t119907, uint32_t(5)); }); });
for (Walk t119908(listed({Value(1.05), Value(1.25)})); t119908.next();) { Value y_54422 = t119908.now();
{
(void)({ const Value t119909 = c2_54415; ({ const Value t119910[] = {Value(0.34), y_54422}; invoke(t119909, NM(148), SITE(80725), t119910, uint32_t(2)); }); });
(void)({ const Value t119911 = c2_54415; ({ const Value t119912[] = {Value(0.32), y_54422, Value(0.035), Value(0.0), Value(G.TAU25_1310)}; invoke(t119911, NM(158), SITE(80726), t119912, uint32_t(5)); }); });
}
}
(void)({ const Value t119913 = c2_54415; invoke(t119913, NM(143), SITE(80727), nullptr, uint32_t(0)); });
if (less(r_54417, Value(0.6), 0)) {
{
(void)({ const Value t119914 = c2_54415; ({ const Value t119915[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t119914, NM(243), SITE(80728), t119915, uint32_t(4)); }); });
(void)({ const Value t119916 = c2_54415; ({ const Value t119917[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t119916, NM(243), SITE(80729), t119917, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t119919 = ({ const Value t119918[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_54416, undefined, t119918, uint32_t(1)); }); set(c2_54415, NM(49), t119919, SITE(80730)); t119919; });
(void)({ const Value t119920 = c2_54415; invoke(t119920, NM(141), SITE(80731), nullptr, uint32_t(0)); });
(void)({ const Value t119921 = c2_54415; ({ const Value t119922[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t119921, NM(158), SITE(80732), t119922, uint32_t(5)); }); });
(void)({ const Value t119923 = c2_54415; invoke(t119923, NM(143), SITE(80733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t119925 = ({ const Value t119924[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_54416, undefined, t119924, uint32_t(1)); }); set(c2_54415, NM(140), t119925, SITE(80734)); t119925; });
(void)({ const double t119926 = Jmax(0.05, num(w_54419)); set(c2_54415, NM(144), Value(t119926), SITE(80735)); t119926; });
(void)({ const Value t119927 = c2_54415; invoke(t119927, NM(141), SITE(80736), nullptr, uint32_t(0)); });
(void)({ const Value t119928 = c2_54415; ({ const Value t119929[] = {Value((-0.3)), Value(1.3)}; invoke(t119928, NM(148), SITE(80737), t119929, uint32_t(2)); }); });
(void)({ const Value t119930 = c2_54415; ({ const Value t119931[] = {Value((-0.75)), Value(1.05)}; invoke(t119930, NM(147), SITE(80738), t119931, uint32_t(2)); }); });
if (truthy(thumb_54418)) {
{
(void)({ const Value t119932 = c2_54415; ({ const Value t119933[] = {Value(0.3), Value(1.28)}; invoke(t119932, NM(148), SITE(80739), t119933, uint32_t(2)); }); });
(void)({ const Value t119934 = c2_54415; ({ const Value t119935[] = {Value(0.8), Value(1.36)}; invoke(t119934, NM(147), SITE(80740), t119935, uint32_t(2)); }); });
(void)({ const Value t119936 = c2_54415; ({ const Value t119937[] = {Value(0.84), Value(1.58)}; invoke(t119936, NM(147), SITE(80741), t119937, uint32_t(2)); }); });
(void)({ const Value t119938 = c2_54415; ({ const Value t119939[] = {Value(0.8), Value(1.36)}; invoke(t119938, NM(148), SITE(80742), t119939, uint32_t(2)); }); });
(void)({ const Value t119940 = c2_54415; ({ const Value t119941[] = {Value(0.96), Value(1.36)}; invoke(t119940, NM(147), SITE(80743), t119941, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t119942 = c2_54415; ({ const Value t119943[] = {Value(0.3), Value(1.28)}; invoke(t119942, NM(148), SITE(80744), t119943, uint32_t(2)); }); });
(void)({ const Value t119944 = c2_54415; ({ const Value t119945[] = {Value(0.72), Value(1.5)}; invoke(t119944, NM(147), SITE(80745), t119945, uint32_t(2)); }); });
}
}
(void)({ const Value t119946 = c2_54415; invoke(t119946, NM(145), SITE(80746), nullptr, uint32_t(0)); });
return undefined;
}
// puddles 47478
Value w8729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54893 = c[0]; Value R3_54894 = c[1]; 
const Value t120983 = K_54893; needObject(t120983); Value c2_54895 = get(t120983, NM(110), SITE(81673)); Value css11_54896 = get(t120983, NM(198), SITE(81674)); Value mixc14_54897 = get(t120983, NM(199), SITE(81675)); Value L2_54898 = get(t120983, NM(154), SITE(81676)); Value here3_54899 = get(t120983, NM(102), SITE(81677)); Value PX_54900 = get(t120983, NM(268), SITE(81678)); Value PY_54901 = get(t120983, NM(269), SITE(81679)); Value world_54902 = get(t120983, NM(101), SITE(81680)); Value f3_54903 = get(t120983, NM(166), SITE(81681)); Value dz_54904 = get(t120983, NM(257), SITE(81682)); Value WHITE30_54905 = get(t120983, NM(1004), SITE(81683)); Value smear_54906 = get(t120983, NM(349), SITE(81684)); Value time_54907 = get(t120983, NM(105), SITE(81685)); Value W8_54908 = get(self, NM(747), SITE(81686)); Value g_54909 = get(W8_54908, NM(342), SITE(81687));
if ((less(get(g_54909, NM(1649), SITE(81688)), Value(0.6), 0) || less(get(here3_54899, NM(2727), SITE(81689)), Value(0.7), 1))) {
return undefined;
}
Value sky2_54910 = ({ const Value t120984[] = {({ const Value t120985[] = {get(L2_54898, NM(246), SITE(81690)), get(L2_54898, NM(38), SITE(81691)), Value(0.25)}; call(mixc14_54897, undefined, t120985, uint32_t(3)); }), WHITE30_54905, Value((0.22 * num(get(L2_54898, NM(231), SITE(81692)))))}; call(mixc14_54897, undefined, t120984, uint32_t(3)); }); double i0_54911 = (std::floor((num(get(K_54893, NM(99), SITE(81693))) / 26.0)) - 1.0); double i1_54912 = std::ceil((num(get(K_54893, NM(100), SITE(81694))) / 26.0)); Value rim4_54913 = Value(array()); Value fill_54914 = Value(array()); Value land_54915 = Value(array());
{ double i_54918 = i0_54911;
for (; (i_54918 <= i1_54912); (i_54918 = (i_54918 + 1.0))) {
{
const Value t120989 = listOf(({ const Value t120987 = W8_54908; ({ const Value t120988[] = {Value(i_54918)}; invoke(t120987, NM(2731), SITE(81695), t120988, uint32_t(1)); }); })); Value a2_54919 = element(t120989, 0.0); Value b_54920 = element(t120989, 1.0); Value need3_54921 = element(t120989, 2.0);
if (truthy(({ const bool t120992 = less(get(g_54909, NM(1649), SITE(81696)), need3_54921, 2); t120992 ? Value(t120992) : ({ const Value t120990 = get(R3_54894, NM(183), SITE(81697)); ({ const Value t120991[] = {Value(function(w8730, "", 1, {b_54920, a2_54919}, 2))}; invoke(t120990, NM(8), SITE(81698), t120991, uint32_t(1)); }); }); }))) {
continue;
}
Value q2_54922 = ({ const Value t120993[] = {Value((num(get(g_54909, NM(1649), SITE(81699))) - num(need3_54921))), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t120993, uint32_t(3)); }); Value z_54923 = ({ Value t120995 = listed({Value(30.6), Value(29.1), Value(33.9), Value(31.9), Value(28.7)}); element(t120995, double(i32((num(({ const Value t120994[] = {get(world_54902, NM(86), SITE(81700)), Value(2104.0), Value(i_54918)}; call(G.hash_29, undefined, t120994, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double m3_54924 = (num(f3_54903) / num(add(z_54923, dz_54904))); double x_54925 = (num(({ Value t120998 = ({ const Value t120996[] = {a2_54919, z_54923}; call(PX_54900, undefined, t120996, uint32_t(2)); }); add(t120998, ({ const Value t120997[] = {b_54920, z_54923}; call(PX_54900, undefined, t120997, uint32_t(2)); })); })) / 2.0); double rx_54926 = ({ double t120999 = (((num(b_54920) - num(a2_54919)) / 2.0) * m3_54924); (t120999 * (0.45 + (0.55 * num(q2_54922)))); }); Value y_54927 = ({ const Value t121000[] = {({ const Value t121001 = world_54902; ({ const Value t121002[] = {Value((num(add(a2_54919, b_54920)) / 2.0))}; invoke(t121001, NM(344), SITE(81701), t121002, uint32_t(1)); }); }), z_54923}; call(PY_54901, undefined, t121000, uint32_t(2)); }); double p_54928 = std::atan(({ double t121008 = ({ Value t121007 = ({ const Value t121003 = world_54902; ({ const Value t121004[] = {b_54920}; invoke(t121003, NM(344), SITE(81702), t121004, uint32_t(1)); }); }); (num(t121007) - num(({ const Value t121005 = world_54902; ({ const Value t121006[] = {a2_54919}; invoke(t121005, NM(344), SITE(81703), t121006, uint32_t(1)); }); }))); }); (t121008 / (num(b_54920) - num(a2_54919))); }));
(void)({ const Value t121009 = fill_54914; ({ const Value t121010[] = {listed({Value(x_54925), y_54927, Value(rx_54926), Value(Jmax(1.0, ({ double t121012 = ({ double t121011 = (((0.3 * m3_54924) * num(f3_54903)) / 14.0); (t121011 / num(add(z_54923, dz_54904))); }); (t121012 * (0.5 + (0.5 * num(q2_54922)))); }))), Value(p_54928), Value(i_54918)})}; invoke(t121009, NM(5), SITE(81704), t121010, uint32_t(1)); }); });
if (less(get(g_54909, NM(1649), SITE(81705)), Value(5.0), 1)) {
for (Walk t121013(listed({Value(0.0), Value(1.0)})); t121013.next();) { Value e_54930 = t121013.now();
{
double Z6_54931 = (38.0 + (46.0 * num(({ const Value t121014[] = {get(world_54902, NM(86), SITE(81706)), add(Value(2105.0), e_54930), Value(i_54918)}; call(G.hash_29, undefined, t121014, uint32_t(3)); })))); Value X_54932 = add(a2_54919, Value((40.0 * num(({ const Value t121015[] = {get(world_54902, NM(86), SITE(81707)), add(Value(2107.0), e_54930), Value(i_54918)}; call(G.hash_29, undefined, t121015, uint32_t(3)); }))))); double M7_54933 = (num(f3_54903) / num(add(Value(Z6_54931), dz_54904))); Value xx_54934 = ({ const Value t121016[] = {X_54932, Value(Z6_54931)}; call(PX_54900, undefined, t121016, uint32_t(2)); }); Value yy_54935 = ((Z6_54931 < 52.0) ? add(({ const Value t121017[] = {({ const Value t121018 = world_54902; ({ const Value t121019[] = {X_54932}; invoke(t121018, NM(344), SITE(81708), t121019, uint32_t(1)); }); }), Value(Z6_54931)}; call(PY_54901, undefined, t121017, uint32_t(2)); }), Value(1.0)) : add(({ const Value t121020[] = {({ const Value t121021 = get(K_54893, NM(63), SITE(81709)); ({ const Value t121022[] = {X_54932, Value(Z6_54931)}; invoke(t121021, NM(6), SITE(81710), t121022, uint32_t(2)); }); }), Value(Z6_54931)}; call(PY_54901, undefined, t121020, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_54931), add(get(R3_54894, NM(1451), SITE(81711)), Value(2.0)), 1)) {
(void)({ const Value t121023 = land_54915; ({ const Value t121024[] = {listed({xx_54934, yy_54935, Value(({ double t121027 = ((2.0 + (6.0 * num(({ const Value t121025[] = {get(world_54902, NM(86), SITE(81712)), Value(2109.0), Value(i_54918)}; call(G.hash_29, undefined, t121025, uint32_t(3)); })))) * M7_54933); (t121027 * num(({ const Value t121026[] = {get(g_54909, NM(1649), SITE(81713)), Value(4.0), Value(11.0)}; call(G.ease_28, undefined, t121026, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_54933) * M7_54933) / 14.0) * 0.1))), Value(0.0)})}; invoke(t121023, NM(5), SITE(81714), t121024, uint32_t(1)); }); });
}
}
}
}
}
} }

(void)({ rim4_54913; undefined; });
if (truthy(lengthOf(land_54915, SITE(81715)))) {
{
(void)f8731(land_54915, c2_54895);
(void)({ const Value t121030 = ({ const Value t121028[] = {({ const Value t121029[] = {sky2_54910, get(L2_54898, NM(63), SITE(81716)), Value(0.22)}; call(mixc14_54897, undefined, t121029, uint32_t(3)); }), Value(0.42)}; call(css11_54896, undefined, t121028, uint32_t(2)); }); set(c2_54895, NM(49), t121030, SITE(81717)); t121030; });
(void)({ const Value t121031 = c2_54895; invoke(t121031, NM(143), SITE(81718), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_54914, SITE(81719)))) {
return undefined;
}
double blur3_54917 = (1.0 / (1.0 + (num(smear_54906) * 0.25)));
(void)f8731(fill_54914, c2_54895);
(void)({ const Value t121033 = ({ const Value t121032[] = {sky2_54910, Value((0.5 + (0.22 * blur3_54917)))}; call(css11_54896, undefined, t121032, uint32_t(2)); }); set(c2_54895, NM(49), t121033, SITE(81720)); t121033; });
(void)({ const Value t121034 = c2_54895; invoke(t121034, NM(143), SITE(81721), nullptr, uint32_t(0)); });
(void)({ const Value t121035 = c2_54895; invoke(t121035, NM(141), SITE(81722), nullptr, uint32_t(0)); });
for (Walk t121036(fill_54914); t121036.next();) { const Value t121037 = listOf(t121036.now()); Value x_54944 = element(t121037, 0.0); Value y_54945 = element(t121037, 1.0); Value rx_54946 = element(t121037, 2.0); Value ry_54947 = element(t121037, 3.0);
{
(void)({ const Value t121038 = c2_54895; ({ const Value t121039[] = {Value((num(x_54944) - (num(rx_54946) * 0.7))), Value((num(y_54945) - (num(ry_54947) * 0.35)))}; invoke(t121038, NM(148), SITE(81723), t121039, uint32_t(2)); }); });
(void)({ const Value t121040 = c2_54895; ({ const Value t121041[] = {x_54944, Value((num(y_54945) - (num(ry_54947) * 0.75))), add(x_54944, Value((num(rx_54946) * 0.55))), Value((num(y_54945) - (num(ry_54947) * 0.4)))}; invoke(t121040, NM(329), SITE(81724), t121041, uint32_t(4)); }); });
}
}
(void)({ const Value t121044 = ({ const Value t121042[] = {({ const Value t121043[] = {sky2_54910, WHITE30_54905, Value(0.5)}; call(mixc14_54897, undefined, t121043, uint32_t(3)); }), Value((0.45 * blur3_54917))}; call(css11_54896, undefined, t121042, uint32_t(2)); }); set(c2_54895, NM(140), t121044, SITE(81725)); t121044; });
(void)({ const double t121045 = 0.7; set(c2_54895, NM(144), Value(t121045), SITE(81726)); t121045; });
(void)({ const Value t121046 = c2_54895; invoke(t121046, NM(145), SITE(81727), nullptr, uint32_t(0)); });
if ((less(get(here3_54899, NM(83), SITE(81728)), Value(0.05), 1) && less(smear_54906, Value(1.6), 0))) {
{
(void)({ const Value t121047 = c2_54895; invoke(t121047, NM(141), SITE(81729), nullptr, uint32_t(0)); });
for (Walk t121048(fill_54914); t121048.next();) { const Value t121049 = listOf(t121048.now()); Value x_54948 = element(t121049, 0.0); Value y_54949 = element(t121049, 1.0); Value rx_54950 = element(t121049, 2.0); Value ry_54951 = element(t121049, 3.0); Value i_54952 = element(t121049, 5.0);
{ double e_54953 = 0.0;
for (; (e_54953 < 3.0); (e_54953 = (e_54953 + 1.0))) {
{
Value u_54954 = ({ double t121052 = (num(time_54907) * 1.7); add(Value(t121052), ({ const Value t121051[] = {i_54952, Value(e_54953)}; call(G.hash_29, undefined, t121051, uint32_t(2)); })); }); double n3_54955 = std::floor(num(u_54954)); double q2_54956 = (num(u_54954) - n3_54955); Value X_54957 = add(x_54948, Value(({ double t121054 = (num(rx_54950) * 1.4); (t121054 * (num(({ const Value t121053[] = {i_54952, Value(e_54953), Value(n3_54955)}; call(G.hash_29, undefined, t121053, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t121055 = c2_54895; ({ const Value t121056[] = {add(X_54957, Value(((num(ry_54951) * 1.8) * q2_54956))), y_54949}; invoke(t121055, NM(148), SITE(81730), t121056, uint32_t(2)); }); });
(void)({ const Value t121057 = c2_54895; ({ const Value t121058[] = {X_54957, y_54949, Value((((num(ry_54951) * 1.8) * q2_54956) + 0.3)), Value((((num(ry_54951) * 0.6) * q2_54956) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU26_1319)}; invoke(t121057, NM(142), SITE(81731), t121058, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t121060 = ({ const Value t121059[] = {WHITE30_54905, Value(0.35)}; call(css11_54896, undefined, t121059, uint32_t(2)); }); set(c2_54895, NM(140), t121060, SITE(81732)); t121060; });
(void)({ const double t121061 = 0.6; set(c2_54895, NM(144), Value(t121061), SITE(81733)); t121061; });
(void)({ const Value t121062 = c2_54895; invoke(t121062, NM(145), SITE(81734), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 48668
Value w8829(const Call& c) { (void)c;     Value p3_55779 = c[0]; 
return ({ const Value t122715 = p3_55779; ({ const Value t122716[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(6581), Value(0.0)}; invoke(t122715, NM(599), SITE(82933), t122716, uint32_t(6)); }); });
}
// constructor 49717
Value w8933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123384 = Value(array()); set(self, NM(168), t123384, SITE(83300)); t123384; });
(void)({ const Value t123385 = null; set(self, NM(104), t123385, SITE(83301)); t123385; });
(void)({ const Value t123386 = construct(global(NM(375), SITE(83302)), nullptr, uint32_t(0)); set(self, NM(2595), t123386, SITE(83303)); t123386; });
(void)({ const double t123387 = 0.0; set(self, NM(97), Value(t123387), SITE(83304)); t123387; });
(void)({ const Value t123389 = ({ const Value t123388[] = {Value(5370791.0)}; call(G.dice4_1439, undefined, t123388, uint32_t(1)); }); set(self, NM(1250), t123389, SITE(83305)); t123389; });
return self;
}
// mat5 56839
Value f9140(Value q2_57399, Value a2_57400, Value css11_57394, Value mixc14_57395, Value K_57392, Value z_57393, Value L2_57396, double dark4_57397) { if (missing(a2_57400)) a2_57400 = Value(1.0); 
return ({ const Value t126458[] = {({ const Value t126459[] = {({ const Value t126460 = K_57392; ({ const Value t126461[] = {z_57393, ({ const Value t126462 = L2_57396; ({ const Value t126463[] = {q2_57399}; invoke(t126462, NM(237), SITE(85233), t126463, uint32_t(1)); }); })}; invoke(t126460, NM(256), SITE(85234), t126461, uint32_t(2)); }); }), get(L2_57396, NM(63), SITE(85235)), Value(dark4_57397)}; call(mixc14_57395, undefined, t126459, uint32_t(3)); }), a2_57400}; call(css11_57394, undefined, t126458, uint32_t(2)); });
}
Value w9140(const Call& c) { (void)c; const Value css11_57394 = c.fn->held_()[0]; const Value mixc14_57395 = c.fn->held_()[1]; const Value K_57392 = c.fn->held_()[2]; const Value z_57393 = c.fn->held_()[3]; const Value L2_57396 = c.fn->held_()[4]; const double dark4_57397 = num(c.fn->held_()[5]); return Value(f9140(c[0], c[1], css11_57394, mixc14_57395, K_57392, z_57393, L2_57396, dark4_57397)); }
// has 56869
Value w9153(const Call& c) { (void)c;     Value R3_57443 = c[0]; 
return get(R3_57443, NM(1488), SITE(85290));
}
// vineyards 57231
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57626 = c[0]; Value X_57627 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t127087[] = {sd_57626, Value(1424.0), Value((num(X_57627) / 1500.0))}; call(G.noise_30, undefined, t127087, uint32_t(3)); })))));
}
// function 57341
Value w9220(const Call& c) { (void)c;     Value R3_57766 = c[0]; 
return Value((truthy(get(R3_57766, NM(2505), SITE(85768))) ? 1.0 : 0.0));
}
// saguaro 58860
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58374 = c[0]; 
Value m3_58375 = listed({({ const Value t128540[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1739, undefined, t128540, uint32_t(4)); })}); double n3_58376 = (1.0 + double(i32((num(({ const Value t128541[] = {s2_58374, Value(1.0)}; call(G.hash_29, undefined, t128541, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_58377 = 0.0;
for (; (i_58377 < n3_58376); (i_58377 = (i_58377 + 1.0))) {
{
double d_58378 = (truthy(double(i32(i_58377) & i32(1.0))) ? 1.0 : (-1.0)); double y_58379 = (0.3 + (0.26 * num(({ const Value t128543[] = {s2_58374, Value(i_58377), Value(2.0)}; call(G.hash_29, undefined, t128543, uint32_t(3)); })))); double r_58380 = (0.1 + (0.05 * num(({ const Value t128544[] = {s2_58374, Value(i_58377), Value(3.0)}; call(G.hash_29, undefined, t128544, uint32_t(3)); })))); double top2_58381 = Jmin(0.94, ((y_58379 + 0.22) + (0.3 * num(({ const Value t128545[] = {s2_58374, Value(i_58377), Value(4.0)}; call(G.hash_29, undefined, t128545, uint32_t(3)); }))))); double w_58382 = 0.031;
(void)({ const Value t128546 = m3_58375; ({ const Value t128547[] = {listed({listed({Value(0.0), Value((y_58379 - w_58382))}), listed({Value(((d_58378 * r_58380) * 0.7)), Value((y_58379 - w_58382))}), listed({Value((d_58378 * (r_58380 + w_58382))), Value((y_58379 + 0.06))}), listed({Value((d_58378 * (r_58380 + w_58382))), Value((top2_58381 - w_58382))}), listed({Value((d_58378 * (r_58380 + (w_58382 * 0.6)))), Value(top2_58381)}), listed({Value((d_58378 * (r_58380 - (w_58382 * 0.6)))), Value(top2_58381)}), listed({Value((d_58378 * (r_58380 - w_58382))), Value((top2_58381 - w_58382))}), listed({Value((d_58378 * (r_58380 - w_58382))), Value((y_58379 + 0.07))}), listed({Value(((d_58378 * r_58380) * 0.5)), Value((y_58379 + w_58382))}), listed({Value(0.0), Value((y_58379 + w_58382))})})}; invoke(t128546, NM(5), SITE(86542), t128547, uint32_t(1)); }); });
}
} }
return ({ const Value t128548[] = {m3_58375}; call(G.many_1736, undefined, t128548, uint32_t(1)); });
}
// function 59439
Value w9409(const Call& c) { (void)c;   const Value r_58520 = c.fn->held_()[0];  Value q2_58532 = c[0]; Value e_58533 = c[1]; 
return Value(less(({ const Value t128864[] = {add(Value(30.0), e_58533)}; call(r_58520, undefined, t128864, uint32_t(1)); }), Value(0.75), 0));
}
// function 61427
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value e_59491 = c[0]; 
return ({ const Value t131433 = ({ const Value t131432[] = {e_59491}; call(G.dry_1841, undefined, t131432, uint32_t(1)); }); !truthy(t131433) ? t131433 : Value(less(get(get(e_59491, NM(102), SITE(88341)), NM(84), SITE(88342)), Value(17.0), 1)); });
}
// liner 62423
Value w9652(const Call& c) { (void)c;     Value P14_59682 = c[0]; Value a2_59683 = c[1]; Value b_59684 = c[2]; Value len_59685 = c[3]; Value q2_59686 = c[4]; Value s2_59687 = c[5]; Value t131694 = c[6]; if (t131694.undef()) t131694 = Value(object()); Value o_59688 = t131694; 
double h4_59689 = (num(len_59685) * 0.094); Value W8_59690 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_59691 = add(b_59684, Value((num(len_59685) * 0.075)));
(void)({ const Value t131695 = P14_59682; ({ const Value t131696[] = {listed({listed({a2_59683, add(y_59691, Value((h4_59689 * 0.5)))}), listed({add(a2_59683, Value((num(len_59685) * 0.035))), add(y_59691, Value((h4_59689 * 0.12)))}), listed({add(a2_59683, Value((num(len_59685) * 0.11))), y_59691}), listed({add(a2_59683, Value((num(len_59685) * 0.7))), y_59691}), listed({add(a2_59683, len_59685), add(y_59691, Value((h4_59689 * 0.72)))}), listed({add(a2_59683, len_59685), add(y_59691, Value((h4_59689 * 0.86)))}), listed({add(a2_59683, Value((num(len_59685) * 0.8))), add(y_59691, Value(h4_59689))}), listed({add(a2_59683, Value((num(len_59685) * 0.1))), add(y_59691, Value(h4_59689))}), listed({add(a2_59683, Value((num(len_59685) * 0.035))), add(y_59691, Value((h4_59689 * 0.8)))})}), W8_59690}; invoke(t131695, NM(211), SITE(88479), t131696, uint32_t(2)); }); });
(void)({ const Value t131697 = P14_59682; ({ const Value t131698[] = {listed({listed({add(a2_59683, Value((num(len_59685) * 0.11))), y_59691}), listed({add(a2_59683, Value((num(len_59685) * 0.7))), y_59691}), listed({add(a2_59683, len_59685), add(y_59691, Value((h4_59689 * 0.72)))}), listed({add(a2_59683, Value((num(len_59685) * 0.7))), add(y_59691, Value((h4_59689 * 0.36)))}), listed({add(a2_59683, Value((num(len_59685) * 0.035))), add(y_59691, Value((h4_59689 * 0.36)))}), listed({add(a2_59683, Value((num(len_59685) * 0.035))), add(y_59691, Value((h4_59689 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t131697, NM(211), SITE(88480), t131698, uint32_t(3)); }); });
(void)({ const Value t131699 = P14_59682; ({ const Value t131700[] = {listed({listed({add(a2_59683, Value((num(len_59685) * 0.83))), add(y_59691, Value((h4_59689 * 0.9)))}), listed({add(a2_59683, Value((num(len_59685) * 0.93))), add(y_59691, Value((h4_59689 * 2.75)))}), listed({add(a2_59683, Value((num(len_59685) * 0.99))), add(y_59691, Value((h4_59689 * 2.75)))}), listed({add(a2_59683, Value((num(len_59685) * 0.975))), add(y_59691, Value((h4_59689 * 0.85)))})}), q2_59686}; invoke(t131699, NM(211), SITE(88481), t131700, uint32_t(2)); }); });
(void)({ const Value t131701 = P14_59682; ({ const Value t131702[] = {listed({listed({add(a2_59683, Value((num(len_59685) * 0.87))), add(y_59691, Value((h4_59689 * 0.8)))}), listed({add(a2_59683, Value((num(len_59685) * 1.0))), add(y_59691, Value((h4_59689 * 1.05)))}), listed({add(a2_59683, Value((num(len_59685) * 1.03))), add(y_59691, Value((h4_59689 * 1.0)))}), listed({add(a2_59683, Value((num(len_59685) * 0.95))), add(y_59691, Value((h4_59689 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t131701, NM(211), SITE(88482), t131702, uint32_t(2)); }); });
(void)({ const Value t131703 = P14_59682; ({ const Value t131704[] = {listed({listed({add(a2_59683, Value((num(len_59685) * 0.36))), add(y_59691, Value((h4_59689 * 0.3)))}), listed({add(a2_59683, Value((num(len_59685) * 0.5))), Value((num(y_59691) - (h4_59689 * 0.1)))}), listed({add(a2_59683, Value((num(len_59685) * 0.62))), add(y_59691, Value((h4_59689 * 0.06)))}), listed({add(a2_59683, Value((num(len_59685) * 0.56))), add(y_59691, Value((h4_59689 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t131703, NM(211), SITE(88483), t131704, uint32_t(2)); }); });
(void)({ const Value t131705 = P14_59682; ({ const Value t131706[] = {add(a2_59683, Value((num(len_59685) * 0.33))), Value((num(y_59691) - (h4_59689 * 0.52))), Value((num(len_59685) * 0.085)), Value((h4_59689 * 0.46)), (truthy(get(o_59688, NM(2836), SITE(88484))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t131705, NM(212), SITE(88485), t131706, uint32_t(5)); }); });
(void)({ const Value t131707 = P14_59682; ({ const Value t131708[] = {add(a2_59683, Value((num(len_59685) * 0.06))), add(y_59691, Value((h4_59689 * 0.55))), Value((num(len_59685) * 0.78)), Value((h4_59689 * 0.16)), (truthy(get(o_59688, NM(2836), SITE(88486))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_59686), Value(false)}; invoke(t131707, NM(212), SITE(88487), t131708, uint32_t(6)); }); });
for (Walk t131709(listed({Value(0.1), Value(0.5)})); t131709.next();) { Value u_59692 = t131709.now();
{
(void)({ const Value t131710 = P14_59682; ({ const Value t131711[] = {listed({listed({listed({add(a2_59683, Value((num(len_59685) * num(u_59692)))), y_59691}), listed({add(a2_59683, Value((num(len_59685) * num(u_59692)))), add(b_59684, Value((num(len_59685) * 0.02)))})})}), get(P14_59682, NM(205), SITE(88488)), Value(1.0)}; invoke(t131710, NM(213), SITE(88489), t131711, uint32_t(3)); }); });
(void)({ const Value t131712 = P14_59682; ({ const Value t131713[] = {add(a2_59683, Value((num(len_59685) * num(u_59692)))), add(b_59684, Value((num(len_59685) * 0.016))), Value((num(len_59685) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t131712, NM(215), SITE(88490), t131713, uint32_t(5)); }); });
}
}
(void)({ s2_59687; undefined; });
return undefined;
}
// function 62494
Value w9663(const Call& c) { (void)c;   const double x_59733 = num(c.fn->held_()[0]); const double d_59732 = num(c.fn->held_()[1]);  const Value t131850 = listOf(c[0]); Value a2_59741 = element(t131850, 0.0); Value b_59742 = element(t131850, 1.0); 
return listed({Value((x_59733 + (num(a2_59741) * d_59732))), Value((num(b_59742) - 0.4))});
}
// function 62726
Value w9685(const Call& c) { (void)c;     Value v_59900 = c[0]; 
return Value((num(v_59900) * 0.93));
}
// function 63493
Value w9751(const Call& c) { (void)c;   Box* e_60323 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_60334 = c[0]; 
return Value((num(v_60334) * (1.03 - (0.02 * num(e_60323->v)))));
}
// chair 63822
Value w9782(const Call& c) { (void)c;     Value K_60523 = c[0]; Value X_60524 = c[1]; Value z_60525 = c[2]; Value d_60526 = c[3]; Value t134174 = c[4]; if (t134174.undef()) t134174 = Value(0.0); Value i_60527 = t134174; 
const Value t134175 = K_60523; needObject(t134175); Value c2_60528 = get(t134175, NM(110), SITE(89941)); double m3_60529 = ({ Value t134176 = get(K_60523, NM(166), SITE(89942)); (num(t134176) / num(add(z_60525, get(K_60523, NM(257), SITE(89943))))); }); Value x_60530 = ({ const Value t134177 = K_60523; ({ const Value t134178[] = {X_60524, z_60525}; invoke(t134177, NM(268), SITE(89944), t134178, uint32_t(2)); }); }); Value y_60531 = (less(z_60525, Value(52.0), 0) ? ({ const Value t134179 = K_60523; ({ const Value t134180[] = {({ const Value t134181 = get(K_60523, NM(101), SITE(89945)); ({ const Value t134182[] = {X_60524}; invoke(t134181, NM(344), SITE(89946), t134182, uint32_t(1)); }); }), z_60525}; invoke(t134179, NM(269), SITE(89947), t134180, uint32_t(2)); }); }) : add(({ const Value t134183 = K_60523; ({ const Value t134184[] = {({ const Value t134185 = get(K_60523, NM(63), SITE(89948)); ({ const Value t134186[] = {X_60524, z_60525}; invoke(t134185, NM(6), SITE(89949), t134186, uint32_t(2)); }); }), z_60525}; invoke(t134183, NM(269), SITE(89950), t134184, uint32_t(2)); }); }), Value(1.0))); Value q2_60532 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_60527))) & i32(3.0)));
(void)({ const Value t134187 = c2_60528; invoke(t134187, NM(54), SITE(89951), nullptr, uint32_t(0)); });
(void)({ const Value t134188 = TX(72); set(c2_60528, NM(139), t134188, SITE(89952)); t134188; });
(void)({ Value t134189 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9783(t134189, Jmax(0.7, (0.035 * m3_60529)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_60528, x_60530, d_60526, m3_60529, y_60531, K_60523); });
(void)({ Value t134190 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9783(t134190, Jmax(0.7, (0.035 * m3_60529)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_60528, x_60530, d_60526, m3_60529, y_60531, K_60523); });
(void)f9783(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_60529)), q2_60532, c2_60528, x_60530, d_60526, m3_60529, y_60531, K_60523);
(void)({ const Value t134191 = c2_60528; invoke(t134191, NM(61), SITE(89953), nullptr, uint32_t(0)); });
return undefined;
}
// board4 63880
Value w9797(const Call& c) { (void)c;     Value P14_60600 = c[0]; Value t_60601 = c[1]; Value a2_60602 = c[2]; Value b_60603 = c[3]; Value size2_60604 = c[4]; Value q2_60605 = c[5]; Value post2_60606 = c[6]; 
double w_60607 = (((num(lengthOf(t_60601, SITE(90059))) * num(size2_60604)) * 0.62) + 0.5);
if (!equal(post2_60606, ({ 0.0; undefined; }))) {
(void)({ const Value t134305 = P14_60600; ({ const Value t134306[] = {listed({listed({listed({Value((num(a2_60602) - (w_60607 * 0.4))), post2_60606}), listed({Value((num(a2_60602) - (w_60607 * 0.4))), b_60603})}), listed({listed({add(a2_60602, Value((w_60607 * 0.4))), post2_60606}), listed({add(a2_60602, Value((w_60607 * 0.4))), b_60603})})}), get(P14_60600, NM(205), SITE(90060)), Value(1.0)}; invoke(t134305, NM(213), SITE(90061), t134306, uint32_t(3)); }); });
}
(void)({ const Value t134307 = P14_60600; ({ const Value t134308[] = {Value((num(a2_60602) - (w_60607 / 2.0))), b_60603, Value(w_60607), Value((num(size2_60604) * 1.3)), q2_60605}; invoke(t134307, NM(212), SITE(90062), t134308, uint32_t(5)); }); });
(void)({ const Value t134309 = P14_60600; ({ const Value t134310[] = {t_60601, a2_60602, add(b_60603, Value((num(size2_60604) * 0.32))), size2_60604, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t134309, NM(60), SITE(90063), t134310, uint32_t(5)); }); });
return undefined;
}
// shades 64456
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value K_60963 = c[0]; Value q2_60964 = c[1]; Value T4_60965 = c[2]; 
if (!truthy(({ const Value t135162[] = {K_60963, q2_60964}; call(G.byWater_1900, undefined, t135162, uint32_t(2)); }))) {
return undefined;
}
Value P14_60966 = f92(K_60963, T4_60965, undefined);
if ((less(get(get(K_60963, NM(102), SITE(90604)), NM(83), SITE(90605)), Value(0.3), 1) || !truthy(({ const Value t135163[] = {K_60963}; call(G.day7_1904, undefined, t135163, uint32_t(1)); })))) {
return undefined;
}
{ double e_60967 = 0.0;
for (; (e_60967 < 3.0); (e_60967 = (e_60967 + 1.0))) {
{
(void)({ const Value t135165[] = {P14_60966, Value(((-5.0) + (e_60967 * 4.6))), Value(2.3), Value(1.4), ({ Value t135167 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t135167, Jmod(double(i32(num(({ double t135166 = e_60967; add(Value(t135166), get(q2_60964, NM(92), SITE(90606))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_1912, undefined, t135165, uint32_t(5)); });
(void)({ const Value t135168[] = {K_60963, q2_60964, Value(((-5.6) + (e_60967 * 4.6))), made(SHAPE(1227), {TX(856), Value(1.0), TX(7342)}), Value(e_60967)}; call(G.one4_1905, undefined, t135168, uint32_t(5)); });
(void)({ const Value t135169 = P14_60966; ({ const Value t135170[] = {Value(((-4.2) + (e_60967 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t135169, NM(212), SITE(90607), t135170, uint32_t(5)); }); });
}
} }
(void)({ const Value t135171 = K_60963; ({ const Value t135172[] = {add(get(q2_60964, NM(64), SITE(90608)), Value(7.0)), get(q2_60964, NM(88), SITE(90609)), ({ const Value t135173[] = {K_60963, get(q2_60964, NM(92), SITE(90610)), made(SHAPE(1208), {Value((-1.0)), TX(615)})}; call(G.kids_284, undefined, t135173, uint32_t(3)); })}; invoke(t135171, NM(107), SITE(90611), t135172, uint32_t(3)); }); });
return undefined;
}
// function 64671
Value w9889(const Call& c) { (void)c;     const Value t135484 = listOf(c[0]); Value a2_61092 = element(t135484, 0.0); Value b_61093 = element(t135484, 1.0); 
return listed({Value(({ double t135485 = (num(a2_61092) * 0.95); (t135485 - (num(b_61093) * 0.3)); })), Value(({ double t135486 = (4.8 + (num(b_61093) * 0.95)); (t135486 + (num(a2_61092) * 0.3)); }))});
}
// bulbs 65104
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value K_61384 = c[0]; Value P14_61385 = c[1]; Value a2_61386 = c[2]; Value b_61387 = c[3]; Value d_61388 = c[4]; Value e_61389 = c[5]; Value n3_61390 = c[6]; Value t136203 = c[7]; if (t136203.undef()) t136203 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_61391 = t136203; Value t136204 = c[8]; if (t136204.undef()) t136204 = Value(1.6); Value r_61392 = t136204; Value t136205 = c[9]; if (t136205.undef()) t136205 = Value(2.4); Value v_61393 = t136205; 
if (less(get(get(K_61384, NM(154), SITE(91265)), NM(189), SITE(91266)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t136206[] = {K_61384, P14_61385, Value(function(w9943, "", 2, {n3_61390, a2_61386, d_61388, b_61387, e_61389, v_61393, r_61392, q2_61391}, 2))}; call(G.alive_1521, undefined, t136206, uint32_t(3)); });
return undefined;
}
// function 67439
Value w10197(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62649 = c.fn->held_()[0]; const Value q2_62650 = c.fn->held_()[1]; const Value T4_62651 = c.fn->held_()[2];   
{ double j_62656 = 0.0;
for (; (j_62656 < 2.0); (j_62656 = (j_62656 + 1.0))) {
(void)({ const Value t139070 = K_62649; ({ const Value t139071[] = {Value(({ double t139072 = (num(get(q2_62650, NM(64), SITE(92871))) - 1.5); (t139072 + (j_62656 * 3.0)); })), get(q2_62650, NM(88), SITE(92872)), ({ Obj* t139073 = object(3); copyInto(t139073, ({ const Value t139074 = K_62649; ({ const Value t139075[] = {({ Value t139076 = get(q2_62650, NM(92), SITE(92873)); add(t139076, Value(j_62656)); })}; invoke(t139074, NM(330), SITE(92874), t139075, uint32_t(1)); }); })); t139073->put(NM(95), TX(856)); t139073->put(NM(96), Value((truthy(j_62656) ? (-1.0) : 1.0))); Value{t139073}; })}; invoke(t139070, NM(107), SITE(92875), t139071, uint32_t(3)); }); });
} }
(void)({ const Value t139077[] = {K_62649, q2_62650, made(SHAPE(1643), {({ Value t139080 = listed({TX(1943), TX(2040), TX(1274)}); element(t139080, double(i32((num(({ const Value t139078 = T4_62651; ({ const Value t139079[] = {Value(3.0)}; invoke(t139078, NM(108), SITE(92876), t139079, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_62650, NM(64), SITE(92877)), Value(6.0)), Value(4.8), TX(7504)})}; call(G.van_2012, undefined, t139077, uint32_t(3)); });
return undefined;
}
// function 67717
Value w10232(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62826 = c.fn->held_()[0]; Box* e_62829 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_62832 = c[0]; 
return ({ const Value t139559[] = {({ Value t139560 = get(i_62826, NM(86), SITE(93208)); add(t139560, Value((num(e_62829->v) * 11.0))); }), n3_62832}; call(G.hash_29, undefined, t139559, uint32_t(2)); });
}
// lit6 68678
Value f10295(Value q2_63226, Value K_63211, Value T4_63214, Value L2_63222) { 
return ({ const Value t140905 = K_63211; ({ const Value t140906[] = {({ const Value t140907 = K_63211; ({ const Value t140908[] = {({ const Value t140909 = T4_63214; ({ const Value t140910[] = {q2_63226}; invoke(t140909, NM(614), SITE(94132), t140910, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L2_63222, NM(189), SITE(94133)))))}; invoke(t140907, NM(199), SITE(94134), t140908, uint32_t(3)); }); })}; invoke(t140905, NM(198), SITE(94135), t140906, uint32_t(1)); }); });
}
// function 69193
Value w10374(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63473 = c.fn->held_()[0]; const Value P14_63474 = c.fn->held_()[1]; const Value mat5_63475 = c.fn->held_()[2];   
{ double e_63476 = 0.0;
for (; (e_63476 < 7.0); (e_63476 = (e_63476 + 1.0))) {
{
double x_63477 = ((-1.5) + (e_63476 * 0.5)); Value q2_63478 = ({ Value t141594 = G.SPICE_2053; element(t141594, Jmod(double(i32(num(({ double t141593 = e_63476; add(Value(t141593), get(S37_63473, NM(92), SITE(94552))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t141595 = P14_63474; ({ const Value t141596[] = {listed({listed({Value((x_63477 - 0.22)), Value(0.62)}), listed({Value(x_63477), Value(1.12)}), listed({Value((x_63477 + 0.22)), Value(0.62)})}), ({ const Value t141597[] = {q2_63478}; call(mat5_63475, undefined, t141597, uint32_t(1)); })}; invoke(t141595, NM(211), SITE(94553), t141596, uint32_t(2)); }); });
(void)({ const Value t141598 = P14_63474; ({ const Value t141599[] = {listed({listed({Value((x_63477 - 0.24)), Value(0.6)}), listed({Value((x_63477 - 0.24)), Value(0.72)}), listed({Value((x_63477 + 0.24)), Value(0.72)}), listed({Value((x_63477 + 0.24)), Value(0.6)})}), ({ const Value t141600[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_63475, undefined, t141600, uint32_t(1)); }), Value(false)}; invoke(t141598, NM(211), SITE(94554), t141599, uint32_t(3)); }); });
}
} }
{ double e_63479 = 0.0;
for (; (e_63479 < 4.0); (e_63479 = (e_63479 + 1.0))) {
(void)({ double t141604 = ((-1.4) + (e_63479 * 0.9)); f2591(S37_63473, t141604, ({ Value t141603 = G.SPICE_2053; element(t141603, Jmod(double(i32(num(({ double t141602 = (e_63479 * 2.0); add(Value(t141602), get(S37_63473, NM(92), SITE(94555))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// set6 69545
Value w10418(const Call& c) { (void)c;     Value n3_63642 = c[0]; Value f3_63643 = c[1]; 
return ({ const Value t142030 = global(NM(136), SITE(94828)); ({ const Value t142031[] = {made(SHAPE(10), {n3_63642}), Value(function(w10419, "", 2, {f3_63643}, 2))}; invoke(t142030, NM(80), SITE(94829), t142031, uint32_t(2)); }); });
}
// jungle 69646
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63744 = c[0]; 
Value m3_63745 = listed({listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.02)), Value(0.62)}), listed({Value(0.02), Value(0.62)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})})}); double n3_63746 = (5.0 + double(i32((num(({ const Value t142156[] = {s2_63744, Value(1.0)}; call(G.hash_29, undefined, t142156, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_63749 = 0.0;
for (; (i_63749 < n3_63746); (i_63749 = (i_63749 + 1.0))) {
{
double u_63750 = ((((i_63749 + 0.5) / n3_63746) * 2.0) - 1.0); double y_63751 = ({ double t142160 = (0.62 + ((0.26 * (1.0 - (u_63750 * u_63750))) * (0.6 + (0.6 * num(({ const Value t142158[] = {s2_63744, Value(i_63749), Value(2.0)}; call(G.hash_29, undefined, t142158, uint32_t(3)); })))))); (t142160 + (0.05 * (num(({ const Value t142159[] = {s2_63744, Value(i_63749), Value(7.0)}; call(G.hash_29, undefined, t142159, uint32_t(3)); })) - 0.5))); }); double rx_63752 = (0.15 + (0.08 * num(({ const Value t142161[] = {s2_63744, Value(i_63749), Value(3.0)}; call(G.hash_29, undefined, t142161, uint32_t(3)); }))));
(void)({ const Value t142162 = m3_63745; ({ const Value t142163[] = {({ const Value t142164[] = {Value(0.0), Value(0.5), Value((u_63750 * 0.3)), Value(y_63751), Value(0.012), Value(0.007)}; call(G.stick3_2089, undefined, t142164, uint32_t(6)); })}; invoke(t142162, NM(5), SITE(94861), t142163, uint32_t(1)); }); });
(void)({ const Value t142165 = m3_63745; ({ const Value t142166[] = {({ const Value t142167[] = {Value(({ double t142168 = (num(s2_63744) * 11.0); (t142168 + i_63749); })), Value((u_63750 * 0.34)), Value(y_63751), Value(rx_63752), Value((0.085 + (0.03 * num(({ const Value t142169[] = {s2_63744, Value(i_63749), Value(4.0)}; call(G.hash_29, undefined, t142169, uint32_t(3)); }))))), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t142167, uint32_t(7)); })}; invoke(t142165, NM(5), SITE(94862), t142166, uint32_t(1)); }); });
}
} }
(void)({ const Value t142170 = m3_63745; ({ const Value t142171[] = {({ const Value t142172[] = {Value((num(s2_63744) * 5.0)), Value(0.0), Value(0.9), Value(0.2), Value(0.1), Value(13.0), Value(0.2)}; call(G.blob2_2092, undefined, t142172, uint32_t(7)); })}; invoke(t142170, NM(5), SITE(94863), t142171, uint32_t(1)); }); });
Value bark2_63747 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.024)), Value(0.16)}), listed({Value((-0.018)), Value(0.46)}), listed({Value((-0.2)), Value(0.69)}), listed({Value((-0.185)), Value(0.7)}), listed({Value((-0.012)), Value(0.55)}), listed({Value((-0.03)), Value(0.78)}), listed({Value((-0.015)), Value(0.78)}), listed({Value(0.006), Value(0.56)}), listed({Value(0.15), Value(0.72)}), listed({Value(0.168), Value(0.71)}), listed({Value(0.022), Value(0.47)}), listed({Value(0.024), Value(0.16)}), listed({Value(0.07), Value(0.0)}), listed({Value(0.02), Value(0.035)}), listed({Value((-0.02)), Value(0.03)})});
{ double i_63753 = 0.0;
for (; (i_63753 < 3.0); (i_63753 = (i_63753 + 1.0))) {
{
double x_63754 = ((num(({ const Value t142174[] = {s2_63744, Value((30.0 + i_63753))}; call(G.hash_29, undefined, t142174, uint32_t(2)); })) - 0.5) * 0.56); double y02_63755 = 0.6;
(void)({ const Value t142175 = m3_63745; ({ const Value t142176[] = {({ const Value t142177[] = {Value(x_63754), Value(y02_63755), Value((x_63754 + (0.02 * (num(({ const Value t142178[] = {s2_63744, Value((40.0 + i_63753))}; call(G.hash_29, undefined, t142178, uint32_t(2)); })) - 0.5)))), Value(((y02_63755 - 0.14) - (0.3 * num(({ const Value t142179[] = {s2_63744, Value((50.0 + i_63753))}; call(G.hash_29, undefined, t142179, uint32_t(2)); }))))), Value(0.0035)}; call(G.stick3_2089, undefined, t142177, uint32_t(5)); })}; invoke(t142175, NM(5), SITE(94864), t142176, uint32_t(1)); }); });
}
} }
Value g_63748 = ({ const Value t142180[] = {m3_63745}; call(G.many3_2088, undefined, t142180, uint32_t(1)); });
(void)({ const Value t142181 = bark2_63747; set(g_63748, NM(195), t142181, SITE(94865)); t142181; });
(void)({ const double t142182 = 24.0; set(g_63748, NM(1402), Value(t142182), SITE(94866)); t142182; });
(void)({ const Value t142183 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((-0.02)), Value(0.5)}), listed({Value((-0.44)), Value(0.54)}), listed({Value((-0.5)), Value(0.68)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.08)), Value(1.0)}), listed({Value(0.16), Value(0.97)}), listed({Value(0.38), Value(0.82)}), listed({Value(0.5), Value(0.64)}), listed({Value(0.4), Value(0.54)}), listed({Value(0.02), Value(0.5)}), listed({Value(0.03), Value(0.0)})}); set(g_63748, NM(312), t142183, SITE(94867)); t142183; });
return g_63748;
}
// waterfall 70452
Value w10464(const Call& c) { Globals& G = *now_; (void)c;     Value K_63887 = c[0]; Value i_63888 = c[1]; Value T4_63889 = c[2]; 
const Value t142463 = T4_63889; needObject(t142463); Value r_63890 = get(t142463, NM(108), SITE(95046)); Value P14_63891 = ({ const Value t142464[] = {K_63887, get(T4_63889, NM(90), SITE(95047)), add(get(T4_63889, NM(33), SITE(95048)), Value(1.0)), get(T4_63889, NM(200), SITE(95049)), get(T4_63889, NM(204), SITE(95050))}; call(G.pen5_2078, undefined, t142464, uint32_t(5)); }); const Value t142465 = K_63887; needObject(t142465); Value c2_63892 = get(t142465, NM(110), SITE(95051)); Value css11_63893 = get(t142465, NM(198), SITE(95052)); Value L2_63894 = get(t142465, NM(154), SITE(95053)); Value time_63895 = get(t142465, NM(105), SITE(95054)); double H6_63896 = (24.0 + (12.0 * num(({ const Value t142466[] = {Value(1.0)}; call(r_63890, undefined, t142466, uint32_t(1)); })))); Value st4_63897 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t142467[] = {Value(2.0)}; call(r_63890, undefined, t142467, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t142468[] = {Value(3.0)}; call(r_63890, undefined, t142468, uint32_t(1)); }))))), Value(1.0)}); double W8_63898 = (30.0 + (12.0 * num(({ const Value t142469[] = {Value(4.0)}; call(r_63890, undefined, t142469, uint32_t(1)); })))); Value face4_63899 = ({ const Value t142470 = T4_63889; ({ const Value t142471[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t142470, NM(206), SITE(95055), t142471, uint32_t(1)); }); }); Value wood4_63900 = ({ const Value t142472 = T4_63889; ({ const Value t142473[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t142472, NM(206), SITE(95056), t142473, uint32_t(1)); }); }); Value wood22_63901 = ({ const Value t142474 = T4_63889; ({ const Value t142475[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t142474, NM(206), SITE(95057), t142475, uint32_t(1)); }); }); Value out8_63902 = listed({listed({Value(((-W8_63898) * 1.5)), Value((-1.0))})}); double full_63903 = (0.6 + (0.4 * num(get(get(K_63887, NM(102), SITE(95058)), NM(468), SITE(95059)))));
{ double e_63906 = 0.0;
for (; (e_63906 <= 12.0); (e_63906 = (e_63906 + 1.0))) {
{
double u_63907 = (((e_63906 / 12.0) * 2.0) - 1.0);
(void)({ const Value t142477 = out8_63902; ({ const Value t142478[] = {listed({Value(((u_63907 * W8_63898) * (1.25 - (0.3 * (1.0 - std::fabs(u_63907)))))), Value(((H6_63896 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_63907), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t142479[] = {Value((10.0 + e_63906))}; call(r_63890, undefined, t142479, uint32_t(1)); })) - 0.5)))))})}; invoke(t142477, NM(5), SITE(95060), t142478, uint32_t(1)); }); });
}
} }
(void)({ const Value t142480 = out8_63902; ({ const Value t142481[] = {listed({Value((W8_63898 * 1.5)), Value((-1.0))})}; invoke(t142480, NM(5), SITE(95061), t142481, uint32_t(1)); }); });
(void)({ const double t142482 = 0.8; set(get(K_63887, NM(110), SITE(95062)), NM(144), Value(t142482), SITE(95063)); t142482; });
(void)({ const Value t142483 = P14_63891; ({ const Value t142484[] = {out8_63902, face4_63899}; invoke(t142483, NM(211), SITE(95064), t142484, uint32_t(2)); }); });
{ double e_63908 = 0.0;
for (; (e_63908 < 9.0); (e_63908 = (e_63908 + 1.0))) {
{
double a2_63909 = (((num(({ const Value t142486[] = {Value((30.0 + e_63908))}; call(r_63890, undefined, t142486, uint32_t(1)); })) - 0.5) * W8_63898) * 1.7); double h4_63910 = (H6_63896 * (0.2 + (0.5 * num(({ const Value t142487[] = {Value((40.0 + e_63908))}; call(r_63890, undefined, t142487, uint32_t(1)); })))));
(void)({ const Value t142488 = P14_63891; ({ const Value t142489[] = {listed({listed({listed({Value(a2_63909), Value(h4_63910)}), listed({Value((a2_63909 + (1.5 * (num(({ const Value t142490[] = {Value((50.0 + e_63908))}; call(r_63890, undefined, t142490, uint32_t(1)); })) - 0.5)))), Value((h4_63910 - (H6_63896 * 0.2)))})})}), ({ const Value t142491[] = {G.BLACK11_2070, Value(0.28)}; call(css11_63893, undefined, t142491, uint32_t(2)); }), Value(1.0)}; invoke(t142488, NM(213), SITE(95065), t142489, uint32_t(3)); }); });
}
} }
{ double e_63911 = 0.0;
for (; (e_63911 < 15.0); (e_63911 = (e_63911 + 1.0))) {
{
double u_63912 = (((e_63911 / 14.0) * 2.0) - 1.0); Value b_63913 = element(out8_63902, (1.0 + Jround(((u_63912 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_63913, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t142493 = P14_63891; ({ const Value t142494[] = {({ const Value t142495[] = {({ Value t142496 = get(i_63888, NM(86), SITE(95066)); add(t142496, Value(e_63911)); }), element(b_63913, 0.0), Value((Jmax(1.5, num(element(b_63913, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t142497[] = {Value((60.0 + e_63911))}; call(r_63890, undefined, t142497, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t142498[] = {Value((80.0 + e_63911))}; call(r_63890, undefined, t142498, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t142495, uint32_t(7)); }), (truthy(double(i32(e_63911) & i32(1.0))) ? wood4_63900 : wood22_63901), Value(false)}; invoke(t142493, NM(211), SITE(95067), t142494, uint32_t(3)); }); });
}
} }
Value x02_63904 = ({ const Value t142499 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t142500[] = {Value(function(w10465, "", 2, {r_63890}, 2))}; invoke(t142499, NM(41), SITE(95068), t142500, uint32_t(1)); }); }); Value w_63905 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_63916 = 0.0;
for (; (e_63916 < 3.0); (e_63916 = (e_63916 + 1.0))) {
{
Value a2_63917 = element(x02_63904, e_63916); double top2_63918 = ((H6_63896 * (1.0 - num(element(st4_63897, e_63916)))) - 0.3); double bot_63919 = Jmax(0.0, (H6_63896 * (1.0 - num(element(st4_63897, (e_63916 + 1.0)))))); double q2_63920 = (num(element(w_63905, e_63916)) * full_63903);
(void)({ const Value t142502 = P14_63891; ({ const Value t142503[] = {listed({listed({Value((num(a2_63917) - (q2_63920 * 0.42))), Value(top2_63918)}), listed({add(a2_63917, Value((q2_63920 * 0.42))), Value(top2_63918)}), listed({add(a2_63917, Value((q2_63920 * 0.56))), Value(bot_63919)}), listed({Value((num(a2_63917) - (q2_63920 * 0.56))), Value(bot_63919)})}), ({ const Value t142504[] = {({ const Value t142505 = K_63887; ({ const Value t142506[] = {get(L2_63894, NM(246), SITE(95069)), G.WHITE12_2068, Value((0.3 + (0.5 * num(get(L2_63894, NM(231), SITE(95070))))))}; invoke(t142505, NM(199), SITE(95071), t142506, uint32_t(3)); }); }), Value(0.92)}; call(css11_63893, undefined, t142504, uint32_t(2)); }), Value(false)}; invoke(t142502, NM(211), SITE(95072), t142503, uint32_t(3)); }); });
Value l_63921 = Value(array());
{ double g_63922 = 0.0;
for (; (g_63922 < 7.0); (g_63922 = (g_63922 + 1.0))) {
{
double u_63923 = (((g_63922 + 0.5) / 7.0) - 0.5); double v_63924 = Jmod(num(({ double t142509 = (num(time_63895) * 0.55); add(Value(t142509), ({ const Value t142508[] = {Value(g_63922), Value(e_63916)}; call(G.hash_29, undefined, t142508, uint32_t(2)); })); })), 1.0);
(void)({ const Value t142510 = l_63921; ({ const Value t142511[] = {listed({listed({add(a2_63917, Value(((u_63923 * q2_63920) * 0.9))), ({ const Value t142512[] = {Value(top2_63918), Value(bot_63919), Value(v_63924)}; call(G.mix_26, undefined, t142512, uint32_t(3)); })}), listed({add(a2_63917, Value((u_63923 * q2_63920))), ({ const Value t142513[] = {Value(top2_63918), Value(bot_63919), Value(Jmin(1.0, (v_63924 + 0.22)))}; call(G.mix_26, undefined, t142513, uint32_t(3)); })})})}; invoke(t142510, NM(5), SITE(95073), t142511, uint32_t(1)); }); });
}
} }
(void)({ const Value t142514 = P14_63891; ({ const Value t142515[] = {l_63921, ({ const Value t142516[] = {({ const Value t142517 = K_63887; ({ const Value t142518[] = {get(L2_63894, NM(246), SITE(95074)), ({ const Value t142519 = face4_63899; !truthy(t142519) ? t142519 : get(L2_63894, NM(63), SITE(95075)); }), Value(0.3)}; invoke(t142517, NM(199), SITE(95076), t142518, uint32_t(3)); }); }), Value(0.4)}; call(css11_63893, undefined, t142516, uint32_t(2)); }), Value(0.8)}; invoke(t142514, NM(213), SITE(95077), t142515, uint32_t(3)); }); });
(void)({ const Value t142520 = P14_63891; ({ const Value t142521[] = {({ const Value t142522[] = {({ double t142523 = e_63916; add(Value(t142523), get(i_63888, NM(86), SITE(95078))); }), a2_63917, Value((bot_63919 + 0.1)), Value((q2_63920 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t142522, uint32_t(7)); }), ({ const Value t142524[] = {({ const Value t142525 = K_63887; ({ const Value t142526[] = {get(L2_63894, NM(246), SITE(95079)), G.WHITE12_2068, Value((0.4 + (0.4 * num(get(L2_63894, NM(231), SITE(95080))))))}; invoke(t142525, NM(199), SITE(95081), t142526, uint32_t(3)); }); }), Value(0.75)}; call(css11_63893, undefined, t142524, uint32_t(2)); }), Value(false)}; invoke(t142520, NM(211), SITE(95082), t142521, uint32_t(3)); }); });
if ((e_63916 < 2.0)) {
{
(void)({ const Value t142527 = P14_63891; ({ const Value t142528[] = {({ const Value t142529[] = {({ double t142530 = (e_63916 * 7.0); add(Value(t142530), get(i_63888, NM(86), SITE(95083))); }), Value(((num(a2_63917) - q2_63920) - 2.2)), Value((bot_63919 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t142529, uint32_t(7)); }), wood4_63900, Value(false)}; invoke(t142527, NM(211), SITE(95084), t142528, uint32_t(3)); }); });
(void)({ const Value t142531 = P14_63891; ({ const Value t142532[] = {({ const Value t142533[] = {({ double t142534 = (e_63916 * 9.0); add(Value(t142534), get(i_63888, NM(86), SITE(95085))); }), add(add(a2_63917, Value(q2_63920)), Value(2.0)), Value((bot_63919 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t142533, uint32_t(7)); }), wood22_63901, Value(false)}; invoke(t142531, NM(211), SITE(95086), t142532, uint32_t(3)); }); });
}
}
}
} }
{ double e_63925 = 0.0;
for (; (e_63925 < 4.0); (e_63925 = (e_63925 + 1.0))) {
{
Value u_63926 = f47(time_63895, 0.07, e_63925, Value(4.0), undefined);
(void)({ const Value t142539 = ({ const Value t142536[] = {({ const Value t142537 = K_63887; ({ const Value t142538[] = {get(L2_63894, NM(246), SITE(95087)), G.WHITE12_2068, Value((0.5 * num(get(L2_63894, NM(231), SITE(95088)))))}; invoke(t142537, NM(199), SITE(95089), t142538, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_63926) * M_PI))))}; call(css11_63893, undefined, t142536, uint32_t(2)); }); set(c2_63892, NM(49), t142539, SITE(95090)); t142539; });
(void)({ const Value t142540 = c2_63892; invoke(t142540, NM(141), SITE(95091), nullptr, uint32_t(0)); });
(void)({ const Value t142541 = c2_63892; ({ const Value t142542[] = {({ const Value t142543 = P14_63891; ({ const Value t142544[] = {({ Value t142545 = add(element(x02_63904, 2.0), Value(2.0)); add(t142545, Value((num(u_63926) * 9.0))); })}; invoke(t142543, NM(90), SITE(95092), t142544, uint32_t(1)); }); }), ({ const Value t142546 = P14_63891; ({ const Value t142547[] = {Value((1.5 + (num(u_63926) * 5.0)))}; invoke(t142546, NM(207), SITE(95093), t142547, uint32_t(1)); }); }), Value(({ double t142548 = (3.0 + (num(u_63926) * 6.0)); (t142548 * num(get(T4_63889, NM(200), SITE(95094)))); })), Value(({ double t142549 = (2.0 + (num(u_63926) * 3.0)); (t142549 * num(get(T4_63889, NM(200), SITE(95095)))); })), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t142541, NM(142), SITE(95096), t142542, uint32_t(7)); }); });
(void)({ const Value t142550 = c2_63892; invoke(t142550, NM(143), SITE(95097), nullptr, uint32_t(0)); });
}
} }
{ double e_63927 = 0.0;
for (; (e_63927 < 7.0); (e_63927 = (e_63927 + 1.0))) {
(void)({ const Value t142552 = P14_63891; ({ const Value t142553[] = {({ const Value t142554[] = {({ double t142555 = (e_63927 + 40.0); add(Value(t142555), get(i_63888, NM(86), SITE(95098))); }), Value((((((e_63927 / 6.0) * 2.0) - 1.0) * W8_63898) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t142556[] = {Value((90.0 + e_63927))}; call(r_63890, undefined, t142556, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t142557[] = {Value((100.0 + e_63927))}; call(r_63890, undefined, t142557, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t142554, uint32_t(7)); }), (truthy(double(i32(e_63927) & i32(1.0))) ? wood22_63901 : wood4_63900), Value(false)}; invoke(t142552, NM(211), SITE(95099), t142553, uint32_t(3)); }); });
} }
return undefined;
}
// H6 71399
Value f10532(Value X_64596, Value K_64586) { 
return ({ const Value t144723 = get(K_64586, NM(101), SITE(96525)); ({ const Value t144724[] = {X_64596}; invoke(t144723, NM(344), SITE(96526), t144724, uint32_t(1)); }); });
}
// q2 73013
Value f10616(double e_65197, Value i_65182, Box* y_65190, Box* a2_65192) { Globals& G = *now_; 
return ({ const Value t146412[] = {get(i_65182, NM(86), SITE(97597)), Value(((num(y_65190->v) * 40.0) + e_65197)), Value(Jround((num(a2_65192->v) * 3.0)))}; call(G.hash_29, undefined, t146412, uint32_t(3)); });
}
// citygate 74614
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_66133 = c[0]; Value i_66134 = c[1]; Value T4_66135 = c[2]; 
Value P14_66136 = ({ const Value t149012[] = {K_66133, i_66134, T4_66135}; call(G.PT2_2187, undefined, t149012, uint32_t(3)); }); Value q2_66137 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_66138 = ({ const Value t149013 = T4_66135; ({ const Value t149014[] = {q2_66137}; invoke(t149013, NM(206), SITE(99132), t149014, uint32_t(1)); }); }); Value pale2_66139 = ({ const Value t149015 = T4_66135; ({ const Value t149016[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t149015, NM(206), SITE(99133), t149016, uint32_t(1)); }); });
(void)({ const Value t149017 = P14_66136; ({ const Value t149018[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_66138}; invoke(t149017, NM(212), SITE(99134), t149018, uint32_t(5)); }); });
(void)({ const Value t149019 = P14_66136; ({ const Value t149020[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_66138}; invoke(t149019, NM(212), SITE(99135), t149020, uint32_t(5)); }); });

(void)f10741((-16.0), (-7.0), 7.0, P14_66136, col_66138);
(void)f10741(7.0, 16.0, 7.0, P14_66136, col_66138);
(void)f10741((-7.0), 7.0, 10.4, P14_66136, col_66138);
{ double e_66145 = 0.0;
for (; (e_66145 < 3.0); (e_66145 = (e_66145 + 1.0))) {
(void)({ const Value t149022 = P14_66136; ({ const Value t149023[] = {listed({listed({Value(((-3.4) - (e_66145 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_66145 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_66145 * 0.7))), Value((7.0 + (e_66145 * 0.6))), Value(0.0), Value((7.6 + (e_66145 * 0.6)))}), listed({Value((4.7 + (e_66145 * 0.7))), Value((7.0 + (e_66145 * 0.6))), Value((3.4 + (e_66145 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_66145 * 0.7))), Value(0.0)})}), (truthy(e_66145) ? null : ({ const Value t149024 = K_66133; ({ const Value t149025[] = {({ const Value t149026 = K_66133; ({ const Value t149027[] = {({ const Value t149028 = get(K_66133, NM(154), SITE(99136)); ({ const Value t149029[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t149028, NM(237), SITE(99137), t149029, uint32_t(1)); }); }), G.OIL_2185, Value((0.4 * num(get(get(K_66133, NM(154), SITE(99138)), NM(189), SITE(99139)))))}; invoke(t149026, NM(199), SITE(99140), t149027, uint32_t(3)); }); })}; invoke(t149024, NM(198), SITE(99141), t149025, uint32_t(1)); }); })), pale2_66139}; invoke(t149022, NM(461), SITE(99142), t149023, uint32_t(3)); }); });
} }
(void)({ const Value t149030 = P14_66136; ({ const Value t149031[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_66139, Value(1.0)}; invoke(t149030, NM(213), SITE(99143), t149031, uint32_t(3)); }); });
for (Walk t149032(listed({Value((-12.0)), Value(12.0)})); t149032.next();) { Value a2_66146 = t149032.now();
(void)({ Value t149035 = add(get(i_66134, NM(64), SITE(99144)), a2_66146); double t149036 = (num(get(i_66134, NM(88), SITE(99145))) - 0.4); double t149037 = double(i32(num(a2_66146)) & i32(7.0)); Value t149038 = get(T4_66135, NM(206), SITE(99146)); Value t149039 = ({ 0.0; undefined; }); f2526(K_66133, TX(7622), t149035, Value(t149036), Value(8.0), Value(t149037), t149038, t149039, ({ const Value t149033 = P14_66136; ({ const Value t149034[] = {Value(0.0)}; invoke(t149033, NM(207), SITE(99147), t149034, uint32_t(1)); }); })); });
}
if (less(get(get(K_66133, NM(154), SITE(99148)), NM(189), SITE(99149)), Value(0.01), 1)) {
(void)({ const Value t149040[] = {K_66133, P14_66136, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2185, Value(1.0), Value(4.0)}; call(G.lampRow_2128, undefined, t149040, uint32_t(6)); });
}
return undefined;
}
// function 75187
Value w10800(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66549 = c.fn->held_()[0]; const Value q2_66550 = c.fn->held_()[1]; const double dir_66552 = num(c.fn->held_()[2]); const Value u_66553 = c.fn->held_()[3]; const Value T4_66551 = c.fn->held_()[4]; const Value f3_66555 = c.fn->held_()[5];   
(void)({ Value t150312 = ({ Value t150311 = get(q2_66550, NM(64), SITE(99968)); add(t150311, Value((dir_66552 * num(add(u_66553, Value(2.2)))))); }); Value t150313 = get(q2_66550, NM(88), SITE(99969)); Value t150314 = get(q2_66550, NM(92), SITE(99970)); f2795(K_66549, t150312, t150313, t150314, Value(dir_66552), Value((num(u_66553) * 4.0))); });
{ double j_66556 = 0.0;
for (; (j_66556 < 2.0); (j_66556 = (j_66556 + 1.0))) {
{
Value X_66557 = ({ Value t150316 = get(q2_66550, NM(64), SITE(99971)); add(t150316, Value((dir_66552 * (num(u_66553) - (j_66556 * 2.8))))); }); const Value t150318 = listOf(({ const Value t150317[] = {K_66549, X_66557, get(q2_66550, NM(88), SITE(99972))}; call(G.foot4_2120, undefined, t150317, uint32_t(3)); })); Value x_66558 = element(t150318, 0.0); Value y_66559 = element(t150318, 1.0); Value m3_66560 = element(t150318, 2.0); Value P14_66561 = ({ const Value t150319[] = {K_66549, x_66558, y_66559, m3_66560, get(T4_66551, NM(205), SITE(99973)), Value(dir_66552)}; call(G.pen5_2078, undefined, t150319, uint32_t(6)); });
(void)({ const Value t150320 = K_66549; ({ const Value t150321[] = {TX(7486), X_66557, get(q2_66550, NM(88), SITE(99974)), made(SHAPE(1708), {Value(dir_66552), Value(({ double t150322 = (num(u_66553) * 1.8); (t150322 + j_66556); })), ({ Value t150323 = get(K_66549, NM(105), SITE(99975)); add(t150323, Value(j_66556)); }), (truthy(j_66556) ? TX(7624) : TX(7623)), Value(1.14)})}; invoke(t150320, NM(926), SITE(99976), t150321, uint32_t(4)); }); });
(void)({ const Value t150324 = P14_66561; ({ const Value t150325[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t150326[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_66555, undefined, t150326, uint32_t(1)); })}; invoke(t150324, NM(461), SITE(99977), t150325, uint32_t(2)); }); });
(void)({ const Value t150327 = P14_66561; ({ const Value t150328[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_66551, NM(205), SITE(99978)), Value(0.7)}; invoke(t150327, NM(213), SITE(99979), t150328, uint32_t(3)); }); });
}
} }
return undefined;
}
// dryDay2 75229
Value w10810(const Call& c) { Globals& G = *now_; (void)c;     Value e_66593 = c[0]; 
return ({ const Value t150388 = ({ const Value t150387[] = {e_66593}; call(G.day11_2223, undefined, t150387, uint32_t(1)); }); !truthy(t150388) ? t150388 : Value(less(get(get(e_66593, NM(102), SITE(100012)), NM(83), SITE(100013)), Value(0.1), 0)); });
}
// dry 75289
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value d_66701 = c[0]; 
return Value((0.34 * (num(({ const Value t150507[] = {d_66701}; call(G.green2_2220, undefined, t150507, uint32_t(1)); })) - 0.72)));
}
// dry 76415
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value d_66740 = c[0]; 
return Value(((0.3 * num(({ const Value t150520[] = {d_66740}; call(G.green2_2220, undefined, t150520, uint32_t(1)); }))) - 0.08));
}
// species 76431
Value w10868(const Call& c) { (void)c;     Value r_66741 = c[0]; 
return (less(r_66741, Value(0.2), 0) ? listed({TX(7648), Value(1.2), Value(3.0)}) : (less(r_66741, Value(0.5), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : (less(r_66741, Value(0.72), 0) ? listed({TX(7517), Value(9.0), Value(16.0)}) : (less(r_66741, Value(0.84), 0) ? listed({TX(7507), Value(1.4), Value(3.0)}) : listed({TX(97), Value(0.6), Value(2.4)})))));
}
// bannerplane 78633
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value K_67434 = c[0]; Value i_67435 = c[1]; Value T4_67436 = c[2]; 
const Value t152132 = K_67434; needObject(t152132); Value c2_67437 = get(t152132, NM(110), SITE(100926)); Value css11_67438 = get(t152132, NM(198), SITE(100927)); Value L2_67439 = get(t152132, NM(154), SITE(100928)); Value time_67440 = get(t152132, NM(105), SITE(100929)); const Value t152136 = listOf(({ const Value t152133[] = {add(time_67440, Value((num(({ const Value t152134 = T4_67436; ({ const Value t152135[] = {Value(2.0)}; invoke(t152134, NM(108), SITE(100930), t152135, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1874, undefined, t152133, uint32_t(4)); })); Value u_67441 = element(t152136, 0.0); Value off3_67442 = element(t152136, 1.0); Value h4_67443 = element(t152136, 2.0); double fade__67444 = ({ double t152139 = (1.0 - num(({ const Value t152137[] = {get(L2_67439, NM(189), SITE(100931)), Value(0.25), Value(0.7)}; call(G.ease_28, undefined, t152137, uint32_t(3)); }))); (t152139 * (1.0 - num(({ const Value t152138[] = {get(get(K_67434, NM(102), SITE(100932)), NM(83), SITE(100933)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t152138, uint32_t(3)); })))); });
if ((fade__67444 < 0.02)) {
return undefined;
}
double dir_67445 = (less(h4_67443, Value(0.0), 0) ? (-1.0) : 1.0); Value z_67446 = add(get(i_67435, NM(88), SITE(100934)), off3_67442); double m3_67447 = ({ Value t152140 = get(K_67434, NM(166), SITE(100935)); (num(t152140) / num(add(z_67446, get(K_67434, NM(257), SITE(100936))))); }); Value x_67448 = ({ const Value t152141 = K_67434; ({ const Value t152142[] = {add(get(i_67435, NM(64), SITE(100937)), u_67441), z_67446}; invoke(t152141, NM(268), SITE(100938), t152142, uint32_t(2)); }); }); double y_67449 = ({ double t152148 = ({ Value t152147 = ({ const Value t152143 = K_67434; ({ const Value t152144[] = {add(({ const Value t152145 = get(K_67434, NM(101), SITE(100939)); ({ const Value t152146[] = {get(i_67435, NM(64), SITE(100940))}; invoke(t152145, NM(344), SITE(100941), t152146, uint32_t(1)); }); }), Value(13.0)), z_67446}; invoke(t152143, NM(269), SITE(100942), t152144, uint32_t(2)); }); }); (num(t152147) - Jmin(30.0, ((0.035 * num(get(i_67435, NM(88), SITE(100943)))) * m3_67447))); }); (t152148 + (1.2 * std::sin((num(time_67440) * 0.8)))); }); Value P14_67450 = ({ const Value t152149[] = {K_67434, Value(0.0), Value(0.0), Value((m3_67447 * 1.7)), get(T4_67436, NM(204), SITE(100944)), Value(dir_67445)}; call(G.pen5_2078, undefined, t152149, uint32_t(6)); }); Value t_67451 = ({ Value t152150 = listed({TX(7747), TX(7748), TX(7749), TX(7750), TX(7751)}); element(t152150, Jmod(num(get(i_67435, NM(86), SITE(100945))), 5.0)); });
if ((less(x_67448, Value((num(get(get(K_67434, NM(212), SITE(100946)), NM(0), SITE(100947))) - (60.0 * m3_67447))), 0) || less(x_67448, add(get(K_67434, NM(272), SITE(100948)), Value((60.0 * m3_67447))), 1))) {
return undefined;
}
(void)({ const Value t152151 = c2_67437; invoke(t152151, NM(54), SITE(100949), nullptr, uint32_t(0)); });
(void)({ const Value t152152 = c2_67437; ({ const Value t152153[] = {x_67448, Value(y_67449)}; invoke(t152152, NM(165), SITE(100950), t152153, uint32_t(2)); }); });
(void)({ const Value t152154 = c2_67437; ({ const Value t152155[] = {Value(Jmax(0.12, std::fabs(num(h4_67443)))), Value(1.0)}; invoke(t152154, NM(137), SITE(100951), t152155, uint32_t(2)); }); });
(void)({ const double t152156 = fade__67444; set(c2_67437, NM(163), Value(t152156), SITE(100952)); t152156; });
(void)({ const double t152157 = 0.9; set(c2_67437, NM(144), Value(t152157), SITE(100953)); t152157; });
(void)({ const Value t152158 = P14_67450; ({ const Value t152159[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t152160 = T4_67436; ({ const Value t152161[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t152160, NM(206), SITE(100954), t152161, uint32_t(1)); }); })}; invoke(t152158, NM(461), SITE(100955), t152159, uint32_t(2)); }); });
(void)({ const Value t152162 = P14_67450; ({ const Value t152163[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t152164 = T4_67436; ({ const Value t152165[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t152164, NM(206), SITE(100956), t152165, uint32_t(1)); }); })}; invoke(t152162, NM(211), SITE(100957), t152163, uint32_t(2)); }); });
(void)({ const Value t152166 = P14_67450; ({ const Value t152167[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t152168[] = {get(K_67434, NM(204), SITE(100958)), Value(0.7)}; call(css11_67438, undefined, t152168, uint32_t(2)); })}; invoke(t152166, NM(213), SITE(100959), t152167, uint32_t(2)); }); });
double w_67452 = (num(lengthOf(t_67451, SITE(100960))) * 1.25); double a2_67453 = ((-8.0) - w_67452);
(void)({ const Value t152169 = P14_67450; ({ const Value t152170[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t152171[] = {get(K_67434, NM(204), SITE(100961)), Value(0.5)}; call(css11_67438, undefined, t152171, uint32_t(2)); }), Value(0.7)}; invoke(t152169, NM(213), SITE(100962), t152170, uint32_t(3)); }); });
Value top2_67455 = Value(array()); Value bot_67456 = Value(array());
{ double e_67459 = 0.0;
for (; (e_67459 <= 12.0); (e_67459 = (e_67459 + 1.0))) {
{
double q2_67460 = (a2_67453 + ((w_67452 * e_67459) / 12.0));
(void)({ const Value t152173 = top2_67455; ({ const Value t152174[] = {listed({Value(q2_67460), Value((1.1 + f11047(q2_67460, time_67440)))})}; invoke(t152173, NM(5), SITE(100963), t152174, uint32_t(1)); }); });
(void)({ const Value t152175 = bot_67456; ({ const Value t152176[] = {listed({Value(q2_67460), Value(((-1.1) + f11047(q2_67460, time_67440)))})}; invoke(t152175, NM(5), SITE(100964), t152176, uint32_t(1)); }); });
}
} }
(void)({ const Value t152177 = P14_67450; ({ const Value t152178[] = {({ Arr* t152179 = array(2); spread(t152179, top2_67455); spread(t152179, ({ const Value t152180 = bot_67456; invoke(t152180, NM(187), SITE(100965), nullptr, uint32_t(0)); })); Value{t152179}; }), ({ const Value t152181[] = {({ const Value t152182 = K_67434; ({ const Value t152183[] = {({ const Value t152184 = L2_67439; ({ const Value t152185[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t152184, NM(237), SITE(100966), t152185, uint32_t(1)); }); }), get(L2_67439, NM(246), SITE(100967)), Value(0.15)}; invoke(t152182, NM(199), SITE(100968), t152183, uint32_t(3)); }); }), Value(0.92)}; call(css11_67438, undefined, t152181, uint32_t(2)); })}; invoke(t152177, NM(211), SITE(100969), t152178, uint32_t(2)); }); });
Value n3_67457 = lengthOf(t_67451, SITE(100970));
{ double e_67461 = 0.0;
for (; less(Value(e_67461), n3_67457, 0); (e_67461 = (e_67461 + 1.0))) {
{
double q2_67462 = ((dir_67445 > 0.0) ? (a2_67453 + (((e_67461 + 0.5) * w_67452) / num(n3_67457))) : ((a2_67453 + w_67452) - (((e_67461 + 0.5) * w_67452) / num(n3_67457))));
(void)({ const Value t152187 = P14_67450; ({ const Value t152188[] = {element(t_67451, e_67461), Value(q2_67462), Value(((-0.62) + f11047(q2_67462, time_67440))), Value(1.55), ({ const Value t152189[] = {({ const Value t152190 = K_67434; ({ const Value t152191[] = {({ const Value t152192 = L2_67439; ({ const Value t152193[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t152192, NM(237), SITE(100971), t152193, uint32_t(1)); }); }), get(L2_67439, NM(246), SITE(100972)), Value(0.15)}; invoke(t152190, NM(199), SITE(100973), t152191, uint32_t(3)); }); })}; call(css11_67438, undefined, t152189, uint32_t(1)); })}; invoke(t152187, NM(60), SITE(100974), t152188, uint32_t(5)); }); });
}
} }
(void)({ const Value t152194 = c2_67437; invoke(t152194, NM(61), SITE(100975), nullptr, uint32_t(0)); });
return undefined;
}
// parasol2 79336
Value w11103(const Call& c) { (void)c;     Value K_67906 = c[0]; Value P14_67907 = c[1]; Value a2_67908 = c[2]; Value h4_67909 = c[3]; Value col_67910 = c[4]; Value t153810 = c[5]; if (t153810.undef()) t153810 = Value(0.12); Value lean5_67911 = t153810; 
(void)({ const Value t153811 = P14_67907; ({ const Value t153812[] = {listed({listed({listed({a2_67908, Value(0.0)}), listed({add(a2_67908, Value((num(lean5_67911) * num(h4_67909)))), h4_67909})})}), ({ const Value t153813 = K_67906; ({ const Value t153814[] = {({ const Value t153815 = K_67906; ({ const Value t153816[] = {({ const Value t153817 = get(K_67906, NM(154), SITE(101912)); ({ const Value t153818[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t153817, NM(237), SITE(101913), t153818, uint32_t(1)); }); }), get(get(K_67906, NM(154), SITE(101914)), NM(63), SITE(101915)), Value(0.15)}; invoke(t153815, NM(199), SITE(101916), t153816, uint32_t(3)); }); })}; invoke(t153813, NM(198), SITE(101917), t153814, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_67907, NM(200), SITE(101918))))))}; invoke(t153811, NM(213), SITE(101919), t153812, uint32_t(3)); }); });
Value x_67912 = add(a2_67908, Value((num(lean5_67911) * num(h4_67909)))); Value l_67913 = Value(array());
{ double e_67914 = 0.0;
for (; (e_67914 <= 6.0); (e_67914 = (e_67914 + 1.0))) {
{
double u_67915 = (((e_67914 / 6.0) * 2.0) - 1.0);
(void)({ const Value t153820 = l_67913; ({ const Value t153821[] = {listed({add(x_67912, Value((u_67915 * 1.35))), Value(({ double t153822 = ((num(h4_67909) - 0.12) + (0.42 * (1.0 - (u_67915 * u_67915)))); (t153822 - ((num(lean5_67911) * u_67915) * 0.9)); }))})}; invoke(t153820, NM(5), SITE(101920), t153821, uint32_t(1)); }); });
}
} }
(void)({ const Value t153823 = P14_67907; ({ const Value t153824[] = {({ Arr* t153825 = array(4); spread(t153825, l_67913); t153825->push(listed({add(x_67912, Value(1.0)), Value(({ double t153826 = (num(h4_67909) - 0.02); (t153826 - (num(lean5_67911) * 0.9)); }))})); t153825->push(listed({x_67912, add(h4_67909, Value(0.02))})); t153825->push(listed({Value((num(x_67912) - 1.0)), Value(({ double t153827 = (num(h4_67909) - 0.02); (t153827 + (num(lean5_67911) * 0.9)); }))})); Value{t153825}; }), col_67910}; invoke(t153823, NM(211), SITE(101921), t153824, uint32_t(2)); }); });
return undefined;
}
// pinkbird 79575
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68118 = c[0]; Value q2_68119 = c[1]; Value T4_68120 = c[2]; 
Value P14_68121 = ({ const Value t154344[] = {K_68118, T4_68120}; call(G.small5_2316, undefined, t154344, uint32_t(2)); });
for (Walk t154345(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t154345.next();) { const Value t154346 = listOf(t154345.now()); Value a2_68122 = element(t154346, 0.0); Value d_68123 = element(t154346, 1.0);
{
(void)({ const Value t154347 = P14_68121; ({ const Value t154348[] = {listed({listed({listed({a2_68122, Value(0.0)}), listed({a2_68122, Value(0.55)})}), listed({listed({add(a2_68122, Value((0.08 * num(d_68123)))), Value(0.0)}), listed({add(a2_68122, Value((0.08 * num(d_68123)))), Value(0.55)})})}), get(T4_68120, NM(205), SITE(102278)), Value(0.9)}; invoke(t154347, NM(213), SITE(102279), t154348, uint32_t(3)); }); });
(void)({ const Value t154349 = P14_68121; ({ const Value t154350[] = {listed({listed({Value((num(a2_68122) - (0.36 * num(d_68123)))), Value(0.72)}), listed({Value((num(a2_68122) - (0.1 * num(d_68123)))), Value(0.45), add(a2_68122, Value((0.2 * num(d_68123)))), Value(0.58)}), listed({add(a2_68122, Value((0.32 * num(d_68123)))), Value(0.8), add(a2_68122, Value((0.16 * num(d_68123)))), Value(0.98)}), listed({add(a2_68122, Value((0.06 * num(d_68123)))), Value(1.14), add(a2_68122, Value((0.24 * num(d_68123)))), Value(1.16)}), listed({add(a2_68122, Value((0.4 * num(d_68123)))), Value(1.12), add(a2_68122, Value((0.36 * num(d_68123)))), Value(0.98)}), listed({add(a2_68122, Value((0.3 * num(d_68123)))), Value(1.28), add(a2_68122, Value((0.12 * num(d_68123)))), Value(1.24)}), listed({Value((num(a2_68122) - (0.04 * num(d_68123)))), Value(1.12), add(a2_68122, Value((0.1 * num(d_68123)))), Value(0.9)}), listed({a2_68122, Value(0.84), Value((num(a2_68122) - (0.36 * num(d_68123)))), Value(0.72)})}), ({ const Value t154351 = T4_68120; ({ const Value t154352[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t154351, NM(143), SITE(102280), t154352, uint32_t(1)); }); })}; invoke(t154349, NM(461), SITE(102281), t154350, uint32_t(2)); }); });
}
}
return undefined;
}
// evac 79694
Value w11141(const Call& c) { Globals& G = *now_; (void)c;     Value K_68197 = c[0]; Value q2_68198 = c[1]; Value T4_68199 = c[2]; 
Value P14_68200 = ({ const Value t154609[] = {K_68197, T4_68199}; call(G.small5_2316, undefined, t154609, uint32_t(2)); }); const Value t154610 = K_68197; needObject(t154610); Value c2_68201 = get(t154610, NM(110), SITE(102452));
(void)({ const Value t154611 = P14_68200; ({ const Value t154612[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t154613 = T4_68199; ({ const Value t154614[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t154613, NM(143), SITE(102453), t154614, uint32_t(1)); }); }), Value(1.7)}; invoke(t154611, NM(213), SITE(102454), t154612, uint32_t(3)); }); });
(void)({ const Value t154615 = P14_68200; ({ const Value t154616[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t154617 = T4_68199; ({ const Value t154618[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t154617, NM(143), SITE(102455), t154618, uint32_t(1)); }); })}; invoke(t154615, NM(212), SITE(102456), t154616, uint32_t(5)); }); });
(void)({ const Value t154619 = c2_68201; invoke(t154619, NM(141), SITE(102457), nullptr, uint32_t(0)); });
(void)({ const Value t154620 = c2_68201; ({ const Value t154621[] = {({ const Value t154622 = P14_68200; ({ const Value t154623[] = {Value(0.0)}; invoke(t154622, NM(90), SITE(102458), t154623, uint32_t(1)); }); }), ({ const Value t154624 = P14_68200; ({ const Value t154625[] = {Value(2.75)}; invoke(t154624, NM(207), SITE(102459), t154625, uint32_t(1)); }); }), Value((0.34 * num(get(P14_68200, NM(200), SITE(102460))))), Value(0.0), Value(G.TAU41_2303)}; invoke(t154620, NM(158), SITE(102461), t154621, uint32_t(5)); }); });
(void)({ const Value t154628 = ({ const Value t154626 = K_68197; ({ const Value t154627[] = {G.WHITE15_2304, Value(0.95)}; invoke(t154626, NM(198), SITE(102462), t154627, uint32_t(2)); }); }); set(c2_68201, NM(140), t154628, SITE(102463)); t154628; });
(void)({ const double t154629 = Jmax(1.0, (0.09 * num(get(P14_68200, NM(200), SITE(102464))))); set(c2_68201, NM(144), Value(t154629), SITE(102465)); t154629; });
(void)({ const Value t154630 = c2_68201; invoke(t154630, NM(145), SITE(102466), nullptr, uint32_t(0)); });
(void)({ const double t154631 = 0.9; set(c2_68201, NM(144), Value(t154631), SITE(102467)); t154631; });
(void)({ const Value t154632 = P14_68200; ({ const Value t154633[] = {TX(7826), Value(0.0), Value(2.1), Value(0.2), ({ const Value t154634 = K_68197; ({ const Value t154635[] = {G.WHITE15_2304, Value(0.95)}; invoke(t154634, NM(198), SITE(102468), t154635, uint32_t(2)); }); })}; invoke(t154632, NM(60), SITE(102469), t154633, uint32_t(5)); }); });
(void)({ const Value t154636 = P14_68200; ({ const Value t154637[] = {TX(7827), Value(0.0), Value(1.84), Value(0.22), ({ const Value t154638 = K_68197; ({ const Value t154639[] = {G.WHITE15_2304, Value(0.95)}; invoke(t154638, NM(198), SITE(102470), t154639, uint32_t(2)); }); })}; invoke(t154636, NM(60), SITE(102471), t154637, uint32_t(5)); }); });
return undefined;
}
// function 82320
Value w11353(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_69584 = c.fn->held_()[0]; const double dir_69586 = num(c.fn->held_()[1]); const Value u_69587 = c.fn->held_()[2]; const Value K_69583 = c.fn->held_()[3]; const Value T4_69585 = c.fn->held_()[4];   
{ double e_69589 = 0.0;
for (; (e_69589 < 5.0); (e_69589 = (e_69589 + 1.0))) {
{
Value X_69590 = ({ Value t158839 = get(q2_69584, NM(64), SITE(104833)); add(t158839, Value((dir_69586 * (num(u_69587) - (e_69589 * 1.5))))); }); const Value t158841 = listOf(({ const Value t158840[] = {K_69583, X_69590, get(q2_69584, NM(88), SITE(104834))}; call(G.foot4_2120, undefined, t158840, uint32_t(3)); })); Value x_69591 = element(t158841, 0.0); Value y_69592 = element(t158841, 1.0); Value m3_69593 = element(t158841, 2.0); Value P14_69594 = ({ const Value t158842[] = {K_69583, x_69591, y_69592, m3_69593, get(T4_69585, NM(205), SITE(104835)), Value(dir_69586)}; call(G.pen5_2078, undefined, t158842, uint32_t(6)); }); Value f3_69595 = get(T4_69585, NM(143), SITE(104836));
(void)({ const Value t158843 = K_69583; ({ const Value t158844[] = {X_69590, get(q2_69584, NM(88), SITE(104837)), ({ Obj* t158845 = object(5); copyInto(t158845, ({ const Value t158846 = K_69583; ({ const Value t158847[] = {({ Value t158848 = get(q2_69584, NM(92), SITE(104838)); add(t158848, Value(e_69589)); })}; invoke(t158846, NM(330), SITE(104839), t158847, uint32_t(1)); }); })); t158845->put(NM(112), TX(7890)); t158845->put(NM(113), TX(420)); t158845->put(NM(96), Value(dir_69586)); t158845->put(NM(93), Value((num(u_69587) * 4.0))); Value{t158845}; })}; invoke(t158843, NM(107), SITE(104840), t158844, uint32_t(3)); }); });
(void)({ const Value t158849 = P14_69594; ({ const Value t158850[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t158851[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_69595, undefined, t158851, uint32_t(1)); })}; invoke(t158849, NM(211), SITE(104841), t158850, uint32_t(2)); }); });
(void)({ const Value t158852 = P14_69594; ({ const Value t158853[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t158854[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_69595, undefined, t158854, uint32_t(1)); }), Value(false)}; invoke(t158852, NM(212), SITE(104842), t158853, uint32_t(6)); }); });
if (truthy(e_69589)) {
(void)({ const Value t158855 = P14_69594; ({ const Value t158856[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t158857[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_69595, undefined, t158857, uint32_t(1)); }), Value(1.4)}; invoke(t158855, NM(213), SITE(104843), t158856, uint32_t(3)); }); });
} else {
{
(void)({ const Value t158858 = P14_69594; ({ const Value t158859[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t158860[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_69595, undefined, t158860, uint32_t(1)); })}; invoke(t158858, NM(212), SITE(104844), t158859, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 83415
Value w11449(const Call& c) { (void)c;     Value e_69882 = c[0]; 
return Value(less(get(e_69882, NM(189), SITE(105201)), Value(0.1), 1));
}
// function 83608
Value w11458(const Call& c) { (void)c;     Value k_69891 = c[0]; 
return listed({k_69891, listed({(equal(k_69891, TX(7947)) ? listed({TX(7921), TX(3005), TX(7922), TX(7923), TX(7924), TX(7925), TX(7445), TX(7926), TX(7927)}) : (equal(k_69891, TX(7946)) ? listed({TX(7928), TX(7929), TX(7930), TX(7931), TX(7932), TX(7933), TX(7432)}) : listed({TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7941), TX(7942), TX(7943), TX(7944), TX(7945)}))), (equal(k_69891, TX(3929)) ? listed({TX(7948), TX(7949), TX(7950), TX(7951), TX(7948)}) : (equal(k_69891, TX(7946)) ? listed({TX(7952), TX(7953), TX(7954), TX(7955), TX(7956)}) : (equal(k_69891, TX(7947)) ? listed({TX(7957), TX(7958), TX(7923), TX(7453), TX(7922), TX(7959)}) : listed({TX(7960), TX(7961), TX(7962), TX(7963), TX(7964), TX(7453), TX(7965), TX(7966)}))))})});
}
// W8 84445
double f11545(double u_70265, Value w_70258) { 
return (num(w_70258) * ((0.34 + (0.16 * Jpow(((2.0 * u_70265) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_70265) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// bright 88788
Value w11817(const Call& c) { (void)c;     Value L2_71442 = c[0]; Value k_71443 = c[1]; 
return (less(get(L2_71442, NM(189), SITE(107190)), k_71443, 3) ? L2_71442 : ({ const Value t162842 = global(NM(2), SITE(107188)); ({ const Value t162843[] = {L2_71442, made(SHAPE(1789), {made(SHAPE(1790), {k_71443})})}; invoke(t162842, NM(1466), SITE(107189), t162843, uint32_t(2)); }); }));
}
// function 90636
Value w11979(const Call& c) { (void)c;   const Value c2_72278 = c.fn->held_()[0];   
return ({ const Value t164938 = c2_72278; invoke(t164938, NM(143), SITE(108389), nullptr, uint32_t(0)); });
}
// bamboogrove 93911
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value K_73294 = c[0]; Value i_73295 = c[1]; Value T4_73296 = c[2]; 
Value P14_73297 = ({ const Value t166918[] = {K_73294, T4_73296}; call(G.at6_2906, undefined, t166918, uint32_t(2)); }); Value f3_73298 = ({ const Value t166919[] = {K_73294}; call(G.near6_2075, undefined, t166919, uint32_t(1)); }); Value s2_73299 = get(i_73295, NM(86), SITE(109327)); Value dim10_73300 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_73302 = 0.0;
for (; (e_73302 <= 28.0); (e_73302 = (e_73302 + 1.0))) {
{
double u_73303 = (((e_73302 / 28.0) * 2.0) - 1.0);
(void)({ const Value t166921 = dim10_73300; ({ const Value t166922[] = {listed({Value(((u_73303 * 21.4) + ((std::fabs(u_73303) > 0.9) ? (0.5 * num(({ const Value t166923[] = {s2_73299, Value(3.0), Value(e_73302)}; call(G.noise_30, undefined, t166923, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_73303), 7.0))) + (1.1 * num(({ const Value t166924[] = {s2_73299, Value(5.0), Value((e_73302 * 0.8))}; call(G.noise_30, undefined, t166924, uint32_t(3)); })))))})}; invoke(t166921, NM(5), SITE(109328), t166922, uint32_t(1)); }); });
}
} }
(void)({ const Value t166925 = dim10_73300; ({ const Value t166926[] = {listed({Value(21.6), Value(0.0)})}; invoke(t166925, NM(5), SITE(109329), t166926, uint32_t(1)); }); });
(void)({ const Value t166927 = P14_73297; ({ const Value t166928[] = {dim10_73300, ({ const Value t166929 = K_73294; ({ const Value t166930[] = {({ const Value t166931 = K_73294; ({ const Value t166932[] = {({ const Value t166933 = get(K_73294, NM(154), SITE(109330)); ({ const Value t166934[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t166933, NM(237), SITE(109331), t166934, uint32_t(1)); }); }), G.BLACK20_2784, Value(0.3)}; invoke(t166931, NM(199), SITE(109332), t166932, uint32_t(3)); }); })}; invoke(t166929, NM(198), SITE(109333), t166930, uint32_t(1)); }); }), Value(false)}; invoke(t166927, NM(211), SITE(109334), t166928, uint32_t(3)); }); });
{ double q2_73304 = 0.0;
for (; (q2_73304 < 3.0); (q2_73304 = (q2_73304 + 1.0))) {
{
Value l_73305 = Value(array()); Value n3_73306 = ({ Value t166936 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t166936, q2_73304); });
{ double e_73307 = 0.0;
for (; less(Value(e_73307), n3_73306, 0); (e_73307 = (e_73307 + 1.0))) {
{
double x_73308 = ((-21.0) + ((42.0 * ({ double t166939 = e_73307; (t166939 + (0.8 * num(({ const Value t166938[] = {s2_73299, Value(e_73307), Value(q2_73304)}; call(G.hash_29, undefined, t166938, uint32_t(3)); })))); })) / num(n3_73306))); double sw_73309 = ({ double t166944 = (({ double t166942 = (0.5 + (0.5 * q2_73304)); (t166942 * std::sin(({ double t166941 = ({ double t166940 = (num(get(K_73294, NM(105), SITE(109335))) * 0.5); (t166940 + (e_73307 * 0.7)); }); (t166941 + q2_73304); }))); }) * 0.22); (t166944 * (1.0 + (num(({ const Value t166943 = get(get(K_73294, NM(102), SITE(109336)), NM(245), SITE(109337)); truthy(t166943) ? t166943 : Value(0.0); })) * 0.1))); }); double h4_73310 = (15.0 + (4.0 * num(({ const Value t166945[] = {s2_73299, Value(e_73307), Value((q2_73304 + 5.0))}; call(G.hash_29, undefined, t166945, uint32_t(3)); }))));
(void)({ const Value t166946 = l_73305; ({ const Value t166947[] = {listed({listed({Value(x_73308), Value(0.0)}), listed({Value((x_73308 + (sw_73309 * 0.3))), Value((h4_73310 * 0.5))}), listed({Value(((x_73308 + sw_73309) + (0.6 * (num(({ const Value t166948[] = {s2_73299, Value(e_73307), Value(9.0)}; call(G.hash_29, undefined, t166948, uint32_t(3)); })) - 0.5)))), Value(h4_73310)})})}; invoke(t166946, NM(5), SITE(109338), t166947, uint32_t(1)); }); });
}
} }
(void)({ const Value t166949 = P14_73297; ({ const Value t166950[] = {l_73305, ({ const Value t166951 = K_73294; ({ const Value t166952[] = {({ const Value t166953 = K_73294; ({ const Value t166954[] = {({ const Value t166955 = get(K_73294, NM(154), SITE(109339)); ({ const Value t166956[] = {({ Value t166957 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t166957, q2_73304); })}; invoke(t166955, NM(237), SITE(109340), t166956, uint32_t(1)); }); }), get(get(K_73294, NM(154), SITE(109341)), NM(63), SITE(109342)), Value(0.14)}; invoke(t166953, NM(199), SITE(109343), t166954, uint32_t(3)); }); })}; invoke(t166951, NM(198), SITE(109344), t166952, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t166958 = (0.09 + (0.045 * q2_73304)); (t166958 * num(get(P14_73297, NM(200), SITE(109345)))); })))}; invoke(t166949, NM(213), SITE(109346), t166950, uint32_t(3)); }); });
}
} }
{ double e_73311 = 0.0;
for (; (e_73311 < 18.0); (e_73311 = (e_73311 + 1.0))) {
(void)({ const Value t166960 = P14_73297; ({ const Value t166961[] = {({ const Value t166962[] = {add(s2_73299, Value(e_73311)), Value(((-21.0) + ((42.0 * (e_73311 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t166963[] = {s2_73299, Value(e_73311), Value(3.0)}; call(G.hash_29, undefined, t166963, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2092, undefined, t166962, uint32_t(7)); }), ({ const Value t166964[] = {({ Value t166965 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t166965, Jmod(e_73311, 3.0)); })}; call(f3_73298, undefined, t166964, uint32_t(1)); }), Value(false)}; invoke(t166960, NM(211), SITE(109347), t166961, uint32_t(3)); }); });
} }
(void)({ const Value t166966 = P14_73297; ({ const Value t166967[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t166968[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_73298, undefined, t166968, uint32_t(1)); }), Value(false)}; invoke(t166966, NM(211), SITE(109348), t166967, uint32_t(3)); }); });
Value fe_73301 = Value(array());
{ double e_73312 = 0.0;
for (; (e_73312 < 42.0); (e_73312 = (e_73312 + 1.0))) {
if ((std::fabs(((-21.0) + e_73312)) > 3.0)) {
(void)({ const Value t166970 = fe_73301; ({ const Value t166971[] = {listed({listed({Value(((-21.0) + e_73312)), Value(0.0)}), listed({Value(((-20.8) + e_73312)), Value(1.5)})})}; invoke(t166970, NM(5), SITE(109349), t166971, uint32_t(1)); }); });
}
} }
(void)({ const Value t166972 = P14_73297; ({ const Value t166973[] = {fe_73301, ({ const Value t166974[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_73298, undefined, t166974, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_73297, NM(200), SITE(109350))))))}; invoke(t166972, NM(213), SITE(109351), t166973, uint32_t(3)); }); });
(void)({ const Value t166975 = P14_73297; ({ const Value t166976[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t166977[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_73298, undefined, t166977, uint32_t(1)); }), Value(1.2)}; invoke(t166975, NM(213), SITE(109352), t166976, uint32_t(3)); }); });
if (less(get(get(K_73294, NM(154), SITE(109353)), NM(231), SITE(109354)), Value(0.3), 1)) {
{
(void)({ const Value t166978[] = {K_73294, get(i_73295, NM(64), SITE(109355)), get(i_73295, NM(88), SITE(109356)), Value(1.0), s2_73299, Value(1.0)}; call(G.crowd_2908, undefined, t166978, uint32_t(6)); });
(void)({ const Value t166979[] = {K_73294, get(i_73295, NM(64), SITE(109357)), Value((num(get(i_73295, NM(88), SITE(109358))) - 0.8)), s2_73299, Value(40.0), Value(0.9), Value(object())}; call(G.goes_2910, undefined, t166979, uint32_t(7)); });
}
}
return undefined;
}
// streetsign 95237
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_74186 = c[0]; Value q2_74187 = c[1]; Value T4_74188 = c[2]; 
Value P14_74189 = ({ const Value t169564[] = {K_74186, T4_74188}; call(G.at7_2945, undefined, t169564, uint32_t(2)); }); Value f3_74190 = ({ const Value t169565[] = {K_74186}; call(G.near6_2075, undefined, t169565, uint32_t(1)); });
(void)({ const Value t169566[] = {K_74186, P14_74189, Value(0.0), Value(3.1)}; call(G.mast3_2954, undefined, t169566, uint32_t(4)); });
(void)({ const Value t169567[] = {K_74186, P14_74189, Value(0.0), Value(2.8), ({ const Value t169568[] = {K_74186, get(q2_74187, NM(64), SITE(110766))}; call(G.limitOf_2957, undefined, t169568, uint32_t(2)); })}; call(G.ring2_2953, undefined, t169567, uint32_t(5)); });
Value u_74191 = ({ const Value t169569 = T4_74188; ({ const Value t169570[] = {Value(1.0)}; invoke(t169569, NM(108), SITE(110767), t169570, uint32_t(1)); }); });
if (less(u_74191, Value(0.5), 0)) {
{
(void)({ const Value t169571 = P14_74189; ({ const Value t169572[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t169573[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_74190, undefined, t169573, uint32_t(1)); })}; invoke(t169571, NM(215), SITE(110768), t169572, uint32_t(4)); }); });
(void)({ const Value t169574 = P14_74189; ({ const Value t169575[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t169576[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_74190, undefined, t169576, uint32_t(1)); }), Value(false)}; invoke(t169574, NM(215), SITE(110769), t169575, uint32_t(5)); }); });
(void)({ const Value t169577 = P14_74189; ({ const Value t169578[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t169579[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_74190, undefined, t169579, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_74189, NM(200), SITE(110770))))))}; invoke(t169577, NM(213), SITE(110771), t169578, uint32_t(3)); }); });
}
} else {
if (less(u_74191, Value(0.75), 0)) {
{
(void)({ const Value t169580 = P14_74189; ({ const Value t169581[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t169582[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_74190, undefined, t169582, uint32_t(1)); })}; invoke(t169580, NM(212), SITE(110772), t169581, uint32_t(5)); }); });
(void)({ const Value t169583 = P14_74189; ({ const Value t169584[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t169585[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_74190, undefined, t169585, uint32_t(1)); }), Value(false)}; invoke(t169583, NM(211), SITE(110773), t169584, uint32_t(3)); }); });
}
}
}
return undefined;
}
// add8 95752
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value name_74573 = c[0]; Value q2_74574 = c[1]; Value can5_74575 = c[2]; 
for (Walk t170642(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t170642.next();) { Value k_74576 = t170642.now();
if (equal(Value(kindOf(element(q2_74574, k_74576))), TX(88))) {
(void)({ const Value t170644 = ({ const Value t170643[] = {element(q2_74574, k_74576)}; call(G.P29_2968, undefined, t170643, uint32_t(1)); }); put(q2_74574, k_74576, t170644); t170644; });
}
}
(void)({ const Value t170646 = G.CARS_600; const Value t170647 = name_74573; Value t170645 = element(t170646, t170647); if (!truthy(t170645)) { t170645 = q2_74574; put(t170646, t170647, t170645); } t170645; });
(void)({ const Value t170649 = G.CAN_632; const Value t170650 = name_74573; Value t170648 = element(t170649, t170650); if (!truthy(t170648)) { t170648 = can5_74575; put(t170649, t170650, t170648); } t170648; });
return undefined;
}
// function 95877
Value w12337(const Call& c) { (void)c;   const Value K_74592 = c.fn->held_()[0];  Value __74605 = c[0]; Value e_74606 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_74592, NM(105), SITE(111434)), e_74606)))))), Value((0.3 + (num(e_74606) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_74606) * 0.28)))})});
}
// function 97520
Value w12452(const Call& c) { (void)c; Value self = c.self;    Value a2_75037 = c[0]; Value b_75038 = c[1]; 
Value out8_75039 = Value(array());
(void)({ const Value t171505 = self; ({ const Value t171506[] = {Value((num(add(a2_75037, b_75038)) / 2.0)), Value(function(w12453, "", 1, {a2_75037, b_75038, out8_75039}, 2)), Value(1100.0), Value(4.0)}; invoke(t171505, NM(1728), SITE(111956), t171506, uint32_t(4)); }); });
return out8_75039;
}
// front4 98344
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value w_75429 = c[0]; Value X_75430 = c[1]; 
for (Walk t172009(({ const Value t172010[] = {w_75429, X_75430}; call(G.near9_3094, undefined, t172010, uint32_t(2)); })); t172009.next();) { Value t_75431 = t172009.now();
{
double e_75432 = ({ double t172011 = (num(X_75430) - num(get(t_75431, NM(64), SITE(112302)))); Jmin(t172011, (num(get(t_75431, NM(65), SITE(112303))) - num(X_75430))); });
if (((e_75432 < 0.0) && (e_75432 >= ((-G.RUN2_3086) - 0.01)))) {
return Value(e_75432);
}
}
}
return null;
}
// chair 99027
Value w12554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75619 = c[0]; Value d_75620 = c[1]; 
(void)({ const Value t172310 = self; ({ const Value t172311[] = {Value((num(X_75619) - 0.22)), d_75620, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3128, NM(1667), SITE(112484))}; invoke(t172310, NM(440), SITE(112485), t172311, uint32_t(6)); }); });
(void)({ const Value t172312 = self; ({ const Value t172313[] = {add(X_75619, Value(0.22)), d_75620, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3128, NM(1667), SITE(112486))}; invoke(t172312, NM(440), SITE(112487), t172313, uint32_t(6)); }); });
(void)({ const Value t172314 = self; ({ const Value t172315[] = {Value((num(X_75619) - 0.25)), add(X_75619, Value(0.25)), Value(0.4), Value(0.47), d_75620, get(G.C2_3128, NM(1517), SITE(112488))}; invoke(t172314, NM(317), SITE(112489), t172315, uint32_t(6)); }); });
(void)({ const Value t172316 = self; ({ const Value t172317[] = {X_75619, add(d_75620, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t172316, NM(1638), SITE(112490), t172317, uint32_t(4)); }); });
return undefined;
}
// r 100375
double f12637(double i_76031, Value p_76027) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t173513[] = {p_76027, Value(i_76031), Value(32.0)}; call(G.hash_29, undefined, t173513, uint32_t(3)); }))));
}
// function 100924
Value w12759(const Call& c) { (void)c;     Value f3_76627 = c[0]; 
return add(get(f3_76627, NM(1650), SITE(113815)), Value(0.5));
}
// front 101136
Value w12804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76903 = c[0]; Value i_76904 = c[1]; Value out8_76905 = c[2]; Value paint4_76906 = c[3]; 
Value Q_76907 = ({ const Value t174827[] = {get(get(self, NM(103), SITE(113977)), NM(30), SITE(113978)), get(i_76904, NM(529), SITE(113979)), get(i_76904, NM(91), SITE(113980))}; call(G.place32_2618, undefined, t174827, uint32_t(3)); }); Value sum5_76908 = (({ Value t174829 = get(get(i_76904, NM(529), SITE(113987)), NM(75), SITE(113988)); !equal(t174829, ({ 0.0; undefined; })); }) ? ({ Value t174828 = get(get(i_76904, NM(529), SITE(113981)), NM(75), SITE(113982)); add(t174828, get(get(i_76904, NM(529), SITE(113983)), NM(76), SITE(113984))); }) : Value((2.0 * num(get(get(i_76904, NM(529), SITE(113985)), NM(1039), SITE(113986)))))); Value X2_76909 = add((less(get(i_76904, NM(91), SITE(113991)), Value(0.0), 0) ? get(i_76904, NM(90), SITE(113989)) : Value(((num(sum5_76908) - num(get(i_76904, NM(90), SITE(113990)))) - 50.0))), Value(25.0)); Value g_76910 = ({ const Value t174830 = get(get(self, NM(103), SITE(113992)), NM(30), SITE(113993)); ({ const Value t174831[] = {({ const Value t174832 = Q_76907; ({ const Value t174833[] = {X2_76909}; invoke(t174832, NM(64), SITE(113994), t174833, uint32_t(1)); }); })}; invoke(t174830, NM(344), SITE(113995), t174831, uint32_t(1)); }); }); Value flat9_76911 = ({ const Value t174834 = global(NM(2), SITE(113996)); ({ const Value t174835[] = {({ const Value t174836 = global(NM(2), SITE(113997)); ({ const Value t174837[] = {Q_76907}; invoke(t174836, NM(1466), SITE(113998), t174837, uint32_t(1)); }); }), made(SHAPE(1867), {Value(function(w12805, "ground", 0, {g_76910}, 2))})}; invoke(t174834, NM(406), SITE(113999), t174835, uint32_t(2)); }); });
(void)({ const Value t174839 = ({ const Value t174838[] = {made(SHAPE(1868), {X2_76909, Value(60.0), g_76910, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_76904, NM(2505), SITE(114000)))), Value(25.2)}), Value(function(w12806, "", 1, {g_76910, flat9_76911, X2_76909, self}, 2))}; call(paint4_76906, undefined, t174838, uint32_t(2)); }); set(i_76904, NM(1690), t174839, SITE(114001)); t174839; });
if (!truthy(get(i_76904, NM(1690), SITE(114002)))) {
return undefined;
}
(void)({ const Value t174840 = get(self, NM(189), SITE(114003)); set(i_76904, NM(97), t174840, SITE(114004)); t174840; });
(void)({ Value t174842 = get(i_76904, NM(1690), SITE(114005)); ({ const Value t174841 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t174842, NM(190), t174841, SITE(114006)); t174841; }); });
if (truthy(get(get(i_76904, NM(1690), SITE(114007)), NM(317), SITE(114008)))) {
(void)({ const Value t174843 = get(get(i_76904, NM(1690), SITE(114009)), NM(317), SITE(114010)); set(i_76904, NM(2505), t174843, SITE(114011)); t174843; });
}
(void)({ Value t174845 = get(i_76904, NM(1690), SITE(114013)); ({ const Value t174844 = get(i_76904, NM(2505), SITE(114012)); set(t174845, NM(317), t174844, SITE(114014)); t174844; }); });
(void)({ const Value t174846 = sc_76903; ({ const Value t174847[] = {i_76904, out8_76905}; invoke(t174846, NM(1363), SITE(114015), t174847, uint32_t(2)); }); });
return undefined;
}
// function 101654
Value w12919(const Call& c) { Globals& G = *now_; (void)c;   Box* i_77437 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_77438 = c[0]; 
return ({ const Value t175600[] = {i_77437->v, B12_77438}; call(G.lockHull_2674, undefined, t175600, uint32_t(2)); });
}
// function 101682
Value w12931(const Call& c) { (void)c;   const Value put5_77456 = c.fn->held_()[0]; const Value q2_77450 = c.fn->held_()[1]; const Value sc_77446 = c.fn->held_()[2]; const Value out8_77447 = c.fn->held_()[3]; const double a2_77451 = num(c.fn->held_()[4]); const double b_77452 = num(c.fn->held_()[5]);  Value s2_77498 = c[0]; Value n3_77499 = c[1]; 
Value f3_77500 = f12924(Value((num(s2_77498) - 0.66)), sc_77446, out8_77447);
if (f12928(s2_77498, a2_77451, b_77452)) {
{
(void)f12932(add(TX(8272), n3_77499), (-5.9), 1.5, 5.64, 0.52, put5_77456, f3_77500, out8_77447);
if (equal(n3_77499, Value(0.0))) {
(void)f12932(TX(8269), (-3.1), 3.6, 5.64, 0.52, put5_77456, f3_77500, out8_77447);
}
if (((equal(n3_77499, Value(0.0)) && equal(get(q2_77450, NM(9), SITE(114759)), TX(1400))) && less(get(q2_77450, NM(91), SITE(114760)), Value(0.0), 1))) {
{
Value g_77507 = f12924(Value((num(s2_77498) - 1.56)), sc_77446, out8_77447);
(void)({ const Value t175673[] = {TX(8268), f12925(g_77507, Value((-5.8)), Value(10.2), out8_77447), f12925(g_77507, Value(0.6), Value(10.2), out8_77447), f12925(g_77507, Value(0.6), Value(11.25), out8_77447), f12925(g_77507, Value((-5.8)), Value(11.25), out8_77447)}; call(put5_77456, undefined, t175673, uint32_t(5)); });
}
}
}
}
return undefined;
}
// v 101703
Value w12934(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_77513 = c.fn->held_()[0];  Value h4_77524 = c[0]; 
return Value(({ Value t175680 = ({ Value t175679 = get(d_77513, NM(33), SITE(114765)); add(t175679, Value(({ double t175678 = (num(element(get(d_77513, NM(212), SITE(114766)), 3.0)) - num(h4_77524)); (t175678 * num(get(d_77513, NM(529), SITE(114767)))); }))); }); (num(t175680) / num(get(self, NM(2963), SITE(114768)))); }));
}
// pieces2 102163
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value p_77611 = c[0]; 
(void)(p_77611 = ({ const Value t175824[] = {p_77611}; call(G.ccw_3226, undefined, t175824, uint32_t(1)); }));
return (truthy(({ const Value t175825[] = {p_77611}; call(G.convex_3227, undefined, t175825, uint32_t(1)); })) ? listed({p_77611}) : f3794(p_77611));
}
// word2 102932
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value pos_77686 = c[0]; Value help_77687 = c[1]; 
Value b_77688 = ({ const Value t175966[] = {pos_77686}; call(G.beams2_3257, undefined, t175966, uint32_t(1)); });
if (truthy(get(b_77688, NM(459), SITE(114961)))) {
return listed({(equal(help_77687, Value(2.0)) ? glue({({ const Value t175967 = G.U_107; ({ const Value t175968[] = {TX(2401), pos_77686, Value(1.0)}; invoke(t175967, NM(64), SITE(114962), t175968, uint32_t(3)); }); }), TX(8274)}) : TX(8275)), TX(4605)});
}
if (truthy(get(b_77688, NM(1471), SITE(114963)))) {
return null;
}
if (truthy(get(b_77688, NM(1698), SITE(114964)))) {
return listed({TX(8276), TX(26)});
}
return listed({(equal(help_77687, Value(2.0)) ? glue({TX(8277), ({ const Value t175969 = G.U_107; ({ const Value t175970[] = {TX(2401), Value((-num(pos_77686))), Value(1.0)}; invoke(t175969, NM(64), SITE(114965), t175970, uint32_t(3)); }); })}) : (equal(help_77687, Value(1.0)) ? TX(8278) : TX(8279))), TX(26)});
}
// function 104032
Value w13039(const Call& c) { (void)c;   const Value sc_77873 = c.fn->held_()[0]; const Value out8_77874 = c.fn->held_()[1];  Value X_77879 = c[0]; 
return ({ const Value t176422 = sc_77873; ({ const Value t176423[] = {X_77879, out8_77874}; invoke(t176422, NM(156), SITE(115211), t176423, uint32_t(2)); }); });
}
// nevada 104163
Value w13046(const Call& c) { (void)c;     Value K_77890 = c[0]; Value n3_77891 = c[1]; Value z_77892 = c[2]; 
return f2491(K_77890, z_77892);
}
// paint4 105337
Value f13255(Value at14_78921, Value draw4_78922, Value st4_78914, Value opt_78912, Value f3_78909, Value i_78906, Value old3_78911) { 
Value c2_78923 = ({ const Value t178691 = st4_78914; ({ const Value t178692[] = {({ Obj* t178693 = object(5); copyInto(t178693, at14_78921); copyInto(t178693, opt_78912); t178693->put(NM(117), Value((num(get(at14_78921, NM(117), SITE(117444))) * num(f3_78909)))); t178693->put(NM(941), Value(f13254(get(at14_78921, NM(941), SITE(117445)), f3_78909))); t178693->put(NM(981), ({ const Value t178694 = get(at14_78921, NM(981), SITE(117446)); !truthy(t178694) ? t178694 : Value(f13254(get(at14_78921, NM(981), SITE(117447)), f3_78909)); })); Value{t178693}; }), draw4_78922}; invoke(t178691, NM(237), SITE(117448), t178692, uint32_t(2)); }); });
if (truthy(c2_78923)) {
{
(void)({ const Value t178695 = get(c2_78923, NM(212), SITE(117449)); set(i_78906, NM(212), t178695, SITE(117450)); t178695; });
(void)({ const Value t178696 = get(st4_78914, NM(190), SITE(117451)); set(c2_78923, NM(190), t178696, SITE(117452)); t178696; });
}
} else {
(void)({ const bool t178697 = true; set(i_78906, NM(1695), Value(t178697), SITE(117453)); t178697; });
}
if (truthy(old3_78911)) {
(void)({ const Value t178698 = old3_78911; invoke(t178698, NM(450), SITE(117454), nullptr, uint32_t(0)); });
}
return c2_78923;
}
Value w13255(const Call& c) { (void)c; const Value st4_78914 = c.fn->held_()[0]; const Value opt_78912 = c.fn->held_()[1]; const Value f3_78909 = c.fn->held_()[2]; const Value i_78906 = c.fn->held_()[3]; const Value old3_78911 = c.fn->held_()[4]; return Value(f13255(c[0], c[1], st4_78914, opt_78912, f3_78909, i_78906, old3_78911)); }
// at14 105676
Value f13304(Value o3_79299, Value y_79300, Value p_79292, Value out8_79254) { Globals& G = *now_; 
return listed({({ Value t179157 = get(p_79292, NM(0), SITE(117934)); add(t179157, Value(({ Value t179156 = get(p_79292, NM(110), SITE(117935)); (num(t179156) * num((o3_79299 = ({ const Value t179155[] = {p_79292, o3_79299}; call(G.bow2_3027, undefined, t179155, uint32_t(2)); })))); }))); }), add(Value(({ Value t179158 = get(p_79292, NM(186), SITE(117936)); (num(t179158) - num(get(out8_79254, NM(33), SITE(117937)))); })), y_79300), ({ Value t179160 = get(p_79292, NM(88), SITE(117938)); add(t179160, Value(({ Value t179159 = get(p_79292, NM(97), SITE(117939)); (num(t179159) * num(o3_79299)); }))); })});
}
// show 106000
Value w13333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79431 = c[0]; 
(void)({ const Value t179567 = self; ({ const Value t179568[] = {q2_79431}; invoke(t179567, NM(1429), SITE(118410), t179568, uint32_t(1)); }); });
(void)({ const Value t179571 = ({ const Value t179569 = get(self, NM(1302), SITE(118411)); ({ const Value t179570[] = {get(q2_79431, NM(3017), SITE(118412))}; invoke(t179569, NM(159), SITE(118413), t179570, uint32_t(1)); }); }); set(q2_79431, NM(167), t179571, SITE(118414)); t179571; });
(void)({ const double t179572 = 0.0; set(self, NM(2555), Value(t179572), SITE(118415)); t179572; });
if (truthy(get(self, NM(3034), SITE(118416)))) {
{
(void)({ const bool t179573 = false; set(self, NM(3034), Value(t179573), SITE(118417)); t179573; });
(void)({ const bool t179574 = true; set(self, NM(3023), Value(t179574), SITE(118418)); t179574; });
}
}
if (!truthy(element(get(self, NM(117), SITE(118419)), 0.0))) {
{
(void)({ const Value t179575 = q2_79431; put(get(self, NM(117), SITE(118420)), Value(0.0), t179575); t179575; });
(void)({ const double t179576 = 1.0; set(self, NM(104), Value(t179576), SITE(118421)); t179576; });
}
} else {
{
(void)({ const Value t179577 = q2_79431; put(get(self, NM(117), SITE(118422)), Value(1.0), t179577); t179577; });
(void)({ const double t179578 = 0.0; set(self, NM(104), Value(t179578), SITE(118423)); t179578; });
}
}
(void)({ const double t179579 = 0.0; set(self, NM(1117), Value(t179579), SITE(118424)); t179579; });
return undefined;
}
// herd 106018
Value w13334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79432 = c[0]; 
bool first3_79433 = !truthy(get(self, NM(3022), SITE(118425))); Value F6_79434 = ({ const Value t179581 = self; Value t179580 = get(t179581, NM(3022), SITE(118426)); if (!truthy(t179580)) { t179580 = construct(global(NM(375), SITE(118428)), nullptr, uint32_t(0)); set(t179581, NM(3022), t179580, SITE(118427)); } t179580; });
for (Walk t179582(({ const Value t179583 = F6_79434; invoke(t179583, NM(1277), SITE(118429), nullptr, uint32_t(0)); })); t179582.next();) { Value e_79435 = t179582.now();
(void)({ const double t179584 = 0.0; set(e_79435, NM(81), Value(t179584), SITE(118430)); t179584; });
}
(void)({ const Value t179585 = get(q2_79432, NM(1237), SITE(118431)); set(self, NM(1237), t179585, SITE(118432)); t179585; });
(void)({ const Value t179586 = get(q2_79432, NM(2702), SITE(118433)); ({ const Value t179587[] = {Value(function(w13335, "", 2, {F6_79434, q2_79432, Value(first3_79433), self}, 2))}; invoke(t179586, NM(12), SITE(118434), t179587, uint32_t(1)); }); });
(void)({ const Value t179588 = null; set(q2_79432, NM(2702), t179588, SITE(118435)); t179588; });
return undefined;
}
// function 106022
Value w13335(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_79434 = c.fn->held_()[0]; const Value q2_79432 = c.fn->held_()[1]; const bool first3_79433 = truthy(c.fn->held_()[2]);  Value n3_79436 = c[0]; Value i_79437 = c[1]; 
Value t_79438 = ({ const Value t179589 = get(self, NM(1302), SITE(118436)); ({ const Value t179590[] = {get(n3_79436, NM(104), SITE(118437))}; invoke(t179589, NM(159), SITE(118438), t179590, uint32_t(1)); }); });
if (!truthy(t_79438)) {
return undefined;
}
Value e_79439 = ({ const Value t179591 = F6_79434; ({ const Value t179592[] = {get(n3_79436, NM(1), SITE(118439))}; invoke(t179591, NM(159), SITE(118440), t179592, uint32_t(1)); }); });
if (!truthy(e_79439)) {
(void)({ const Value t179593 = F6_79434; ({ const Value t179594[] = {get(n3_79436, NM(1), SITE(118441)), (e_79439 = made(SHAPE(1923), {({ Value t179595 = get(q2_79432, NM(75), SITE(118442)); add(t179595, get(n3_79436, NM(1184), SITE(118443))); }), get(n3_79436, NM(88), SITE(118444)), get(q2_79432, NM(64), SITE(118445)), t_79438, null, Value(0.0), (first3_79433 ? get(n3_79436, NM(242), SITE(118446)) : Value(0.0)), get(n3_79436, NM(584), SITE(118447)), ({ const Value t179596[] = {get(n3_79436, NM(584), SITE(118448))}; call(G.lifeOf_3384, undefined, t179596, uint32_t(1)); }), get(n3_79436, NM(30), SITE(118449)), get(n3_79436, NM(167), SITE(118450)), get(n3_79436, NM(1178), SITE(118451)), Value(0.0), Value(0.0)}))}; invoke(t179593, NM(162), SITE(118452), t179594, uint32_t(2)); }); });
} else {
{
(void)({ const Value t179597 = self; ({ const Value t179598[] = {e_79439, Value(({ Value t179599 = get(self, NM(6), SITE(118453)); (num(t179599) - num(get(e_79439, NM(64), SITE(118454)))); })), Value(0.0), get(self, NM(1180), SITE(118455))}; invoke(t179597, NM(2459), SITE(118456), t179598, uint32_t(4)); }); });
double Z6_79440 = Jmax(600.0, ({ Value t179601 = get(n3_79436, NM(88), SITE(118457)); (num(t179601) - ({ Value t179600 = get(e_79439, NM(64), SITE(118458)); (num(t179600) - num(get(q2_79432, NM(64), SITE(118459)))); })); })); Value A3_79441 = ({ Value t179606 = get(self, NM(1180), SITE(118460)); add(t179606, Value((({ Value t179605 = ({ const Value t179602[] = {Value(({ Value t179604 = ({ Value t179603 = get(q2_79432, NM(75), SITE(118461)); add(t179603, get(n3_79436, NM(1184), SITE(118462))); }); (num(t179604) - num(get(self, NM(1180), SITE(118463)))); }))}; call(G.wrap_3379, undefined, t179602, uint32_t(1)); }); (num(t179605) * num(get(n3_79436, NM(88), SITE(118464)))); }) / Z6_79440))); });
(void)({ Value t179609 = e_79439; ({ const Value t179608 = ({ const Value t179607[] = {Value((num(A3_79441) - num(get(e_79439, NM(1369), SITE(118465)))))}; call(G.wrap_3379, undefined, t179607, uint32_t(1)); }); set(t179609, NM(906), t179608, SITE(118466)); t179608; }); });
(void)({ Value t179611 = e_79439; ({ const double t179610 = (Z6_79440 - num(get(e_79439, NM(88), SITE(118467)))); set(t179611, NM(513), Value(t179610), SITE(118468)); t179610; }); });
if (!equal(t_79438, ({ const Value t179612 = get(e_79439, NM(3035), SITE(118469)); truthy(t179612) ? t179612 : get(e_79439, NM(104), SITE(118470)); }))) {
{
if (truthy(get(e_79439, NM(3035), SITE(118471)))) {
(void)({ Value t179614 = e_79439; ({ const Value t179613 = get(e_79439, NM(3035), SITE(118472)); set(t179614, NM(104), t179613, SITE(118473)); t179613; }); });
}
(void)({ const Value t179615 = t_79438; set(e_79439, NM(3035), t179615, SITE(118474)); t179615; });
(void)({ const double t179616 = 0.0; set(e_79439, NM(200), Value(t179616), SITE(118475)); t179616; });
}
}
}
}
(void)({ const Value t179617 = i_79437; set(e_79439, NM(97), t179617, SITE(118476)); t179617; });
(void)({ Value t179619 = e_79439; ({ const Value t179618 = get(n3_79436, NM(242), SITE(118477)); set(t179619, NM(81), t179618, SITE(118478)); t179618; }); });
(void)({ Value t179624 = e_79439; ({ const Value t179623 = ({ Value t179622 = get(n3_79436, NM(584), SITE(118479)); add(t179622, Value(({ double t179621 = ({ Value t179620 = get(e_79439, NM(64), SITE(118480)); (num(t179620) - num(get(q2_79432, NM(64), SITE(118481)))); }); (t179621 / num(get(n3_79436, NM(151), SITE(118482)))); }))); }); set(t179624, NM(584), t179623, SITE(118483)); t179623; }); });
(void)({ Value t179626 = e_79439; ({ const Value t179625 = get(n3_79436, NM(151), SITE(118484)); set(t179626, NM(151), t179625, SITE(118485)); t179625; }); });
(void)({ Value t179628 = e_79439; ({ const Value t179627 = get(n3_79436, NM(30), SITE(118486)); set(t179628, NM(3036), t179627, SITE(118487)); t179627; }); });
(void)({ Value t179630 = e_79439; ({ const Value t179629 = get(n3_79436, NM(167), SITE(118488)); set(t179630, NM(2742), t179629, SITE(118489)); t179629; }); });
(void)({ Value t179632 = e_79439; ({ const Value t179631 = get(n3_79436, NM(1178), SITE(118490)); set(t179632, NM(3037), t179631, SITE(118491)); t179631; }); });
(void)({ Value t179634 = e_79439; ({ const Value t179633 = get(n3_79436, NM(1156), SITE(118492)); set(t179634, NM(1156), t179633, SITE(118493)); t179633; }); });
return undefined;
}
// function 107325
Value w13391(const Call& c) { (void)c;   const double cr_79674 = num(c.fn->held_()[0]); const Value y02_79678 = c.fn->held_()[1]; const double sr_79675 = num(c.fn->held_()[2]);  Value v_79681 = c[0]; Value i_79682 = c[1]; 
return Value(({ double t180148 = (num(v_79681) * cr_79674); (t180148 + (num(element(y02_79678, i_79682)) * sr_79675)); }));
}
// over 107992
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79861 = c[0]; 
(void)({ const Value t180710[] = {P14_79861, Value(52.0), Value(150.0), Value(159.0), G.BLU_3448}; call(G.beam_3447, undefined, t180710, uint32_t(5)); });
return undefined;
}
// back 108920
Value w13516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80020 = c[0]; 
(void)({ const Value t181718[] = {P14_80020, ({ const Value t181719[] = {G.OLDP_3481}; call(G.shell2_3418, undefined, t181719, uint32_t(1)); }), Value(function(w13517, "", 0, {P14_80020}, 2))}; call(G.inside9_3420, undefined, t181718, uint32_t(3)); });
for (Walk t181720(listed({Value(30.0)})); t181720.next();) { Value x_80021 = t181720.now();
(void)({ const Value t181721 = P14_80020; ({ const Value t181722[] = {glue({TX(1625), x_80021, TX(8364), x_80021, TX(8415)}), Value(1.6), TX(2434), Value(1.0)}; invoke(t181721, NM(1753), SITE(119311), t181722, uint32_t(4)); }); });
}
(void)({ const Value t181723 = P14_80020; ({ const Value t181724[] = {TX(8416), Value(3.0), TX(2434), Value(1.0)}; invoke(t181723, NM(168), SITE(119312), t181724, uint32_t(4)); }); });
(void)({ const Value t181725 = P14_80020; ({ const Value t181726[] = {TX(8417), Value(2.0), TX(2434), Value(1.0)}; invoke(t181725, NM(168), SITE(119313), t181726, uint32_t(4)); }); });
(void)({ const Value t181727[] = {P14_80020, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8418), Value(true), Value(1.0), TX(2434)}; call(G.lam_6156, undefined, t181727, uint32_t(6)); });
(void)({ const Value t181728 = P14_80020; ({ const Value t181729[] = {({ const Value t181730[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3413, undefined, t181730, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.9)}; invoke(t181728, NM(168), SITE(119314), t181729, uint32_t(4)); }); });
for (Walk t181731(listed({Value(72.0), Value(100.0)})); t181731.next();) { Value y_80022 = t181731.now();
(void)({ const Value t181732 = P14_80020; ({ const Value t181733[] = {glue({TX(8419), y_80022, TX(8420), y_80022}), Value(0.8), TX(2429), Value(0.55)}; invoke(t181732, NM(168), SITE(119315), t181733, uint32_t(4)); }); });
}
(void)({ const Value t181734 = P14_80020; ({ const Value t181735[] = {({ const Value t181736[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3413, undefined, t181736, uint32_t(5)); }), TX(2434)}; invoke(t181734, NM(76), SITE(119316), t181735, uint32_t(2)); }); });
(void)({ const Value t181737 = P14_80020; ({ const Value t181738[] = {({ const Value t181739[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3413, undefined, t181739, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t181737, NM(201), SITE(119317), t181738, uint32_t(4)); }); });
return undefined;
}
// first 109745
Value w13587(const Call& c) { (void)c;     Value P14_80166 = c[0]; Value back4_80167 = c[1]; 
if (!truthy(back4_80167)) {
return undefined;
}
Value a2_80168 = TX(8461);
(void)({ const Value t182642 = P14_80166; ({ const Value t182643[] = {a2_80168, TX(1436)}; invoke(t182642, NM(166), SITE(119569), t182643, uint32_t(2)); }); });
(void)({ const Value t182644 = P14_80166; ({ const Value t182645[] = {a2_80168, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t182644, NM(201), SITE(119570), t182645, uint32_t(4)); }); });
(void)({ const Value t182646 = P14_80166; ({ const Value t182647[] = {a2_80168, Value(0.6), TX(2429), Value(0.6)}; invoke(t182646, NM(168), SITE(119571), t182647, uint32_t(4)); }); });
(void)({ const Value t182648 = P14_80166; ({ const Value t182649[] = {TX(8462), Value(4.0), TX(2447), Value(1.0)}; invoke(t182648, NM(168), SITE(119572), t182649, uint32_t(4)); }); });
return undefined;
}
// nose 109766
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80174 = c[0]; 
(void)f4343(P14_80174, 0.0);
(void)({ const Value t182667[] = {P14_80174, Value(100.0), Value(125.0)}; call(G.deck3_3497, undefined, t182667, uint32_t(3)); });
(void)({ const Value t182668 = P14_80174; ({ const Value t182669[] = {({ const Value t182670[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t182670, uint32_t(4)); }), TX(2434)}; invoke(t182668, NM(76), SITE(119578), t182669, uint32_t(2)); }); });
return undefined;
}
// first 111529
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80517 = c[0]; Value back4_80518 = c[1]; 
(void)({ const Value t184679 = P14_80517; ({ const Value t184680[] = {({ const Value t184681[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3413, undefined, t184681, uint32_t(5)); }), TX(2466)}; invoke(t184679, NM(76), SITE(120249), t184680, uint32_t(2)); }); });
(void)({ const Value t184682 = P14_80517; ({ const Value t184683[] = {TX(8603), Value(0.7), TX(1414), Value(0.4)}; invoke(t184682, NM(1753), SITE(120250), t184683, uint32_t(4)); }); });
if (!truthy(back4_80518)) {
{
(void)({ const Value t184684 = P14_80517; ({ const Value t184685[] = {({ const Value t184686[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3413, undefined, t184686, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184684, NM(166), SITE(120251), t184685, uint32_t(2)); }); });
(void)({ Value t184687 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t184688 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4323(P14_80517, Value(0.0), Value(160.0), 1.0, t184687, t184688, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t184689 = P14_80517; ({ const Value t184690[] = {({ const Value t184691[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3413, undefined, t184691, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t184689, NM(76), SITE(120252), t184690, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t184692 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t184693 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4323(P14_80517, Value(0.0), Value(160.0), 1.0, t184692, t184693, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_80520 = ({ const Value t184694[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3413, undefined, t184694, uint32_t(5)); });
(void)({ const Value t184695 = P14_80517; ({ const Value t184696[] = {d_80520, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184695, NM(166), SITE(120253), t184696, uint32_t(2)); }); });
(void)({ const Value t184697 = P14_80517; ({ const Value t184698[] = {d_80520, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t184697, NM(201), SITE(120254), t184698, uint32_t(4)); }); });
(void)({ const Value t184699 = P14_80517; ({ const Value t184700[] = {d_80520, Value(0.6), TX(1414), Value(0.7)}; invoke(t184699, NM(168), SITE(120255), t184700, uint32_t(4)); }); });
}
}
Value r_80519 = ({ const Value t184701[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t184701, uint32_t(7)); });
(void)({ const Value t184702 = P14_80517; ({ const Value t184703[] = {r_80519, TX(2479)}; invoke(t184702, NM(166), SITE(120256), t184703, uint32_t(2)); }); });
(void)({ const Value t184704 = P14_80517; ({ const Value t184705[] = {r_80519, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t184704, NM(201), SITE(120257), t184705, uint32_t(4)); }); });
(void)({ const Value t184706 = P14_80517; ({ const Value t184707[] = {r_80519, Value(0.5), TX(1414), Value(0.5)}; invoke(t184706, NM(168), SITE(120258), t184707, uint32_t(4)); }); });
return undefined;
}
// beacon2 111819
Value w13731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80560 = c[0]; Value x_80561 = c[1]; Value y_80562 = c[2]; 
(void)({ const Value t184965 = P14_80560; ({ const Value t184966[] = {({ const Value t184967[] = {Value((num(x_80561) - 6.0)), y_80562, add(x_80561, Value(6.0)), add(y_80562, Value(4.0)), Value(1.0)}; call(G.bx_3413, undefined, t184967, uint32_t(5)); }), TX(2434)}; invoke(t184965, NM(166), SITE(120330), t184966, uint32_t(2)); }); });
Value d_80563 = ({ const Value t184968[] = {Value((num(x_80561) - 5.0)), add(y_80562, Value(3.0)), add(x_80561, Value(5.0)), add(y_80562, Value(14.0)), Value(4.0)}; call(G.bx_3413, undefined, t184968, uint32_t(5)); });
(void)({ const Value t184969 = P14_80560; ({ const Value t184970[] = {d_80563, TX(1416)}; invoke(t184969, NM(166), SITE(120331), t184970, uint32_t(2)); }); });
(void)({ const Value t184971 = P14_80560; ({ const Value t184972[] = {d_80563, add(y_80562, Value(3.0)), add(y_80562, Value(14.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t184971, NM(201), SITE(120332), t184972, uint32_t(4)); }); });
return undefined;
}
// front 116129
Value w13945(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81631 = c[0]; 
Value b_81632 = ({ const Value t193352[] = {G.E15_3614}; call(G.half2_3567, undefined, t193352, uint32_t(1)); });
(void)({ const Value t193353 = P14_81631; ({ const Value t193354[] = {b_81632}; invoke(t193353, NM(166), SITE(123153), t193354, uint32_t(1)); }); });
(void)({ const Value t193355 = P14_81631; ({ const Value t193356[] = {b_81632, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t193355, NM(201), SITE(123154), t193356, uint32_t(4)); }); });
(void)({ const Value t193357 = P14_81631; ({ const Value t193358[] = {b_81632, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.08), TX(1748), Value(0.1)}), listed({Value(0.92), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t193357, NM(1752), SITE(123155), t193358, uint32_t(4)); }); });
(void)({ const Value t193359 = P14_81631; ({ const Value t193360[] = {b_81632, Value(0.9), TX(2429), Value(0.75)}; invoke(t193359, NM(168), SITE(123156), t193360, uint32_t(4)); }); });
(void)({ const Value t193361 = P14_81631; ({ const Value t193362[] = {({ const Value t193363[] = {Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.box6_3572, undefined, t193363, uint32_t(4)); }), TX(1413)}; invoke(t193361, NM(76), SITE(123157), t193362, uint32_t(2)); }); });
(void)({ const Value t193364[] = {P14_81631, Value(96.6), Value(98.0), Value(15.0), Value(180.0)}; call(G.CHROME_3591, undefined, t193364, uint32_t(5)); });
(void)({ const Value t193365 = P14_81631; ({ const Value t193366[] = {({ const Value t193367[] = {TX(10171)}; call(G.shut_3569, undefined, t193367, uint32_t(1)); }), TX(1413)}; invoke(t193365, NM(76), SITE(123158), t193366, uint32_t(2)); }); });
(void)({ const Value t193368[] = {P14_81631, Value(97.4), Value(277.0), Value(13.4), Value(82.0)}; call(G.CHROME_3591, undefined, t193368, uint32_t(5)); });
(void)({ const Value t193369 = P14_81631; ({ const Value t193370[] = {TX(10172), Value(0.7), TX(1414), Value(0.6)}; invoke(t193369, NM(1753), SITE(123159), t193370, uint32_t(4)); }); });
{ double y_81641 = 111.0;
for (; (y_81641 < 270.0); (void)(y_81641 = (y_81641 + 25.6))) {
(void)({ const Value t193372 = P14_81631; ({ const Value t193373[] = {glue({TX(10173), ({ const Value t193374[] = {Value(y_81641)}; call(G.R_3563, undefined, t193374, uint32_t(1)); }), TX(10174)}), Value(1.8), listed({Value(90.0), Value(97.0), Value(102.0)}), Value(0.9)}; invoke(t193372, NM(1753), SITE(123160), t193373, uint32_t(4)); }); });
} }
(void)({ const Value t193375 = P14_81631; ({ const Value t193376[] = {({ const Value t193377[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3572, undefined, t193377, uint32_t(5)); }), TX(2447)}; invoke(t193375, NM(76), SITE(123161), t193376, uint32_t(2)); }); });
(void)({ const Value t193378 = P14_81631; ({ const Value t193379[] = {({ const Value t193380[] = {Value(70.0), Value(22.0), Value(46.0), Value(64.0), Value(3.0)}; call(G.box6_3572, undefined, t193380, uint32_t(5)); }), Value(22.0), Value(86.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t193378, NM(1754), SITE(123162), t193379, uint32_t(4)); }); });
(void)({ const Value t193381 = P14_81631; ({ const Value t193382[] = {({ const Value t193383[] = {Value((-70.0)), Value(34.0), Value(140.0), Value(60.0)}; call(G.box6_3572, undefined, t193383, uint32_t(4)); }), TX(1414)}; invoke(t193381, NM(166), SITE(123163), t193382, uint32_t(2)); }); });
(void)({ const Value t193384 = P14_81631; ({ const Value t193385[] = {Value(106.0), Value(52.0), Value(29.0)}; invoke(t193384, NM(518), SITE(123164), t193385, uint32_t(3)); }); });
Value c2_81633 = ({ const Value t193386[] = {TX(10175)}; call(G.half2_3567, undefined, t193386, uint32_t(1)); });
(void)({ const Value t193387 = P14_81631; ({ const Value t193388[] = {c2_81633}; invoke(t193387, NM(166), SITE(123165), t193388, uint32_t(1)); }); });
(void)({ const Value t193389 = P14_81631; ({ const Value t193390[] = {c2_81633, Value(100.0), Value(280.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1748), Value(0.2)}), listed({Value(0.9), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t193389, NM(201), SITE(123166), t193390, uint32_t(4)); }); });
(void)({ const Value t193391 = P14_81631; ({ const Value t193392[] = {c2_81633, Value((-97.0)), Value(97.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.08), TX(1748), Value(0.1)}), listed({Value(0.92), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t193391, NM(1752), SITE(123167), t193392, uint32_t(4)); }); });
(void)({ const Value t193393 = P14_81631; ({ const Value t193394[] = {c2_81633, Value(0.8), TX(2429), Value(0.75)}; invoke(t193393, NM(168), SITE(123168), t193394, uint32_t(4)); }); });
(void)({ const Value t193395 = P14_81631; ({ const Value t193396[] = {({ const Value t193397[] = {TX(10176)}; call(G.shut_3569, undefined, t193397, uint32_t(1)); }), TX(1414)}; invoke(t193395, NM(76), SITE(123169), t193396, uint32_t(2)); }); });
(void)({ const Value t193398 = P14_81631; ({ const Value t193399[] = {({ const Value t193400[] = {Value((-3.6)), Value(200.0), Value(7.2), Value(50.0)}; call(G.box6_3572, undefined, t193400, uint32_t(4)); }), TX(1414)}; invoke(t193398, NM(166), SITE(123170), t193399, uint32_t(2)); }); });
(void)({ const Value t193401 = P14_81631; ({ const Value t193402[] = {TX(10177), Value(0.8), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.8)}; invoke(t193401, NM(168), SITE(123171), t193402, uint32_t(4)); }); });
(void)({ const Value t193403 = P14_81631; ({ const Value t193404[] = {({ const Value t193405[] = {TX(10178)}; call(G.shut_3569, undefined, t193405, uint32_t(1)); }), Value(202.0), Value(248.0), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1400)}), listed({Value(1.0), G.PANE_3575})})}; invoke(t193403, NM(1754), SITE(123172), t193404, uint32_t(4)); }); });
(void)({ const Value t193406 = P14_81631; ({ const Value t193407[] = {({ const Value t193408[] = {TX(10179)}; call(G.shut_3569, undefined, t193408, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t193406, NM(76), SITE(123173), t193407, uint32_t(3)); }); });
(void)({ const Value t193409 = P14_81631; ({ const Value t193410[] = {({ const Value t193411[] = {TX(10180)}; call(G.shut_3569, undefined, t193411, uint32_t(1)); }), Value(1.5), TX(1414), Value(0.8)}; invoke(t193409, NM(168), SITE(123174), t193410, uint32_t(4)); }); });
for (Walk t193412(listed({Value((-60.0)), Value(14.0)})); t193412.next();) { Value x_81642 = t193412.now();
(void)({ const Value t193413 = P14_81631; ({ const Value t193414[] = {glue({TX(1625), x_81642, TX(10181), add(x_81642, Value(34.0)), TX(10182)}), Value(1.1), TX(1414), Value(0.9)}; invoke(t193413, NM(168), SITE(123175), t193414, uint32_t(4)); }); });
}
Value v_81634 = ({ const Value t193415[] = {TX(10183)}; call(G.half2_3567, undefined, t193415, uint32_t(1)); });
(void)({ const Value t193416 = P14_81631; ({ const Value t193417[] = {v_81634, TX(1413)}; invoke(t193416, NM(166), SITE(123176), t193417, uint32_t(2)); }); });
(void)({ const Value t193418 = P14_81631; ({ const Value t193419[] = {v_81634, Value(245.0), Value(268.4), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)})}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.52), listed({Value(86.0), Value(98.0), Value(106.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), TX(1557)})})}; invoke(t193418, NM(201), SITE(123177), t193419, uint32_t(4)); }); });
(void)({ const Value t193420 = P14_81631; ({ const Value t193421[] = {v_81634, Value(0.6), TX(1414), Value(0.6)}; invoke(t193420, NM(168), SITE(123178), t193421, uint32_t(4)); }); });
for (Walk t193422(listed({Value(0.0), Value(30.0), Value(60.0)})); t193422.next();) { Value x_81643 = t193422.now();
{
Value q2_81644 = ({ const Value t193423[] = {x_81643, Value((276.4 - (num(x_81643) * 0.03))), Value(4.4), Value(2.6)}; call(G.ov2_3571, undefined, t193423, uint32_t(4)); });
(void)({ const Value t193424 = P14_81631; const Value t193425 = element(t193424, (truthy(x_81643) ? TX(562) : TX(1336))); ({ const Value t193426[] = {q2_81644, (truthy(({ const Value t193427[] = {P14_81631}; call(G.LIT4_3582, undefined, t193427, uint32_t(1)); })) ? listed({Value(255.0), Value(186.0), Value(84.0)}) : TX(1416))}; call(t193425, t193424, t193426, uint32_t(2)); }); });
(void)({ const Value t193428 = P14_81631; const Value t193429 = element(t193428, (truthy(x_81643) ? TX(8307) : TX(6178))); ({ const Value t193430[] = {q2_81644, Value(0.5), TX(1414), Value(0.6)}; call(t193429, t193428, t193430, uint32_t(4)); }); });
}
}
(void)({ const Value t193431 = P14_81631; ({ const Value t193432[] = {({ const Value t193433[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3571, undefined, t193433, uint32_t(3)); }), TX(1413)}; invoke(t193431, NM(76), SITE(123179), t193432, uint32_t(2)); }); });
(void)({ const Value t193434 = P14_81631; ({ const Value t193435[] = {({ const Value t193436[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3571, undefined, t193436, uint32_t(3)); }), Value(278.0), Value(292.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193434, NM(1754), SITE(123180), t193435, uint32_t(4)); }); });
(void)({ const Value t193437 = P14_81631; ({ const Value t193438[] = {({ const Value t193439[] = {Value(40.0), Value(285.0), Value(4.4)}; call(G.ov2_3571, undefined, t193439, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t193437, NM(76), SITE(123181), t193438, uint32_t(2)); }); });
(void)({ const Value t193440 = P14_81631; ({ const Value t193441[] = {({ const Value t193442[] = {Value(40.0), Value(285.0), Value(6.4)}; call(G.ov2_3571, undefined, t193442, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t193440, NM(1753), SITE(123182), t193441, uint32_t(4)); }); });
(void)({ const Value t193443 = P14_81631; ({ const Value t193444[] = {TX(10184), Value(1.8), TX(1413), Value(1.0)}; invoke(t193443, NM(1753), SITE(123183), t193444, uint32_t(4)); }); });
(void)({ const Value t193445 = P14_81631; ({ const Value t193446[] = {TX(10185), Value(1.8), TX(1413), Value(1.0)}; invoke(t193445, NM(1753), SITE(123184), t193446, uint32_t(4)); }); });
(void)({ const Value t193447 = P14_81631; ({ const Value t193448[] = {({ const Value t193449[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193449, uint32_t(5)); }), TX(1413)}; invoke(t193447, NM(76), SITE(123185), t193448, uint32_t(2)); }); });
(void)({ const Value t193450[] = {P14_81631, Value(118.6), Value(206.0), Value(18.0), Value(47.0)}; call(G.CHROME_3591, undefined, t193450, uint32_t(5)); });
(void)({ const Value t193451 = P14_81631; ({ const Value t193452[] = {({ const Value t193453[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3572, undefined, t193453, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.6)}; invoke(t193451, NM(1753), SITE(123186), t193452, uint32_t(4)); }); });
(void)({ const Value t193454 = P14_81631; ({ const Value t193455[] = {({ const Value t193456[] = {Value(68.0), Value(110.0), Value(34.0), Value(84.0), Value(4.0)}; call(G.box6_3572, undefined, t193456, uint32_t(5)); }), TX(1413)}; invoke(t193454, NM(76), SITE(123187), t193455, uint32_t(2)); }); });
(void)({ const Value t193457[] = {P14_81631, Value(68.0), Value(112.0), Value(34.0), Value(62.0)}; call(G.CHROME_3591, undefined, t193457, uint32_t(5)); });
(void)({ const Value t193458 = P14_81631; ({ const Value t193459[] = {({ const Value t193460[] = {Value(68.0), Value(174.0), Value(34.0), Value(17.0)}; call(G.box6_3572, undefined, t193460, uint32_t(4)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t193458, NM(76), SITE(123188), t193459, uint32_t(2)); }); });
{ double y_81645 = 176.0;
for (; (y_81645 < 190.0); (void)(y_81645 = (y_81645 + 2.6))) {
(void)({ const Value t193462 = P14_81631; ({ const Value t193463[] = {glue({TX(10186), ({ const Value t193464[] = {Value(y_81645)}; call(G.R_3563, undefined, t193464, uint32_t(1)); }), TX(10187)}), Value(0.6), listed({Value(84.0), Value(91.0), Value(96.0)}), Value(0.7)}; invoke(t193462, NM(1753), SITE(123189), t193463, uint32_t(4)); }); });
} }
(void)({ const Value t193465 = P14_81631; ({ const Value t193466[] = {({ const Value t193467[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3572, undefined, t193467, uint32_t(5)); }), TX(2447)}; invoke(t193465, NM(76), SITE(123190), t193466, uint32_t(2)); }); });
(void)({ const Value t193468 = P14_81631; ({ const Value t193469[] = {({ const Value t193470[] = {Value(66.6), Value(190.6), Value(36.8), Value(4.4), Value(2.0)}; call(G.box6_3572, undefined, t193470, uint32_t(5)); }), Value(190.0), Value(195.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t193468, NM(1754), SITE(123191), t193469, uint32_t(4)); }); });
for (Walk t193471(listed({Value(118.0), Value(141.0), Value(174.0)})); t193471.next();) { Value y_81646 = t193471.now();
(void)({ const Value t193472 = P14_81631; ({ const Value t193473[] = {glue({TX(10188), y_81646, TX(10189)}), Value(0.8), TX(1414), Value(0.5)}; invoke(t193472, NM(1753), SITE(123192), t193473, uint32_t(4)); }); });
}
Value h4_81635 = ({ const Value t193474[] = {TX(10190)}; call(G.half2_3567, undefined, t193474, uint32_t(1)); });
(void)({ const Value t193475 = P14_81631; ({ const Value t193476[] = {h4_81635}; invoke(t193475, NM(166), SITE(123193), t193476, uint32_t(1)); }); });
(void)({ const Value t193477 = P14_81631; ({ const Value t193478[] = {h4_81635, Value(96.0), Value(202.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.8), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t193477, NM(201), SITE(123194), t193478, uint32_t(4)); }); });
(void)({ const Value t193479 = P14_81631; ({ const Value t193480[] = {h4_81635, Value((-67.0)), Value(67.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.06), TX(1345), Value(0.3)}), listed({Value(0.12), TX(1748), Value(0.1)}), listed({Value(0.88), TX(1748), Value(0.1)}), listed({Value(0.94), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t193479, NM(1752), SITE(123195), t193480, uint32_t(4)); }); });
(void)({ const Value t193481 = P14_81631; ({ const Value t193482[] = {h4_81635, Value(0.7), TX(2429), Value(0.75)}; invoke(t193481, NM(168), SITE(123196), t193482, uint32_t(4)); }); });
Value w_81636 = ({ const Value t193483[] = {TX(10191)}; call(G.shut_3569, undefined, t193483, uint32_t(1)); });
(void)({ const Value t193484 = P14_81631; ({ const Value t193485[] = {w_81636}; invoke(t193484, NM(76), SITE(123197), t193485, uint32_t(1)); }); });
(void)({ const Value t193486 = P14_81631; ({ const Value t193487[] = {w_81636, Value(70.0), Value(119.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.5), TX(1748), Value(0.2)}), listed({Value(0.85), TX(1345), Value(0.25)}), listed({Value(1.0), TX(1345), Value(0.9)})})}; invoke(t193486, NM(1754), SITE(123198), t193487, uint32_t(4)); }); });
(void)({ const Value t193488 = P14_81631; ({ const Value t193489[] = {w_81636, Value(0.7), TX(2429), Value(0.75)}; invoke(t193488, NM(1753), SITE(123199), t193489, uint32_t(4)); }); });
Value g_81637 = ({ const Value t193490[] = {TX(10192)}; call(G.half2_3567, undefined, t193490, uint32_t(1)); });
(void)({ const Value t193491 = P14_81631; ({ const Value t193492[] = {g_81637, TX(1413)}; invoke(t193491, NM(166), SITE(123200), t193492, uint32_t(2)); }); });
(void)({ const Value t193493 = P14_81631; ({ const Value t193494[] = {g_81637, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)})}), listed({Value(0.04), TX(1557)}), listed({Value(0.09), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.5), TX(1413)}), listed({Value(0.91), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.96), TX(1557)}), listed({Value(1.0), listed({Value(70.0), Value(78.0), Value(84.0)})})})}; invoke(t193493, NM(1752), SITE(123201), t193494, uint32_t(4)); }); });
(void)({ const Value t193495 = P14_81631; ({ const Value t193496[] = {g_81637, Value(82.0), Value(198.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.88), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193495, NM(201), SITE(123202), t193496, uint32_t(4)); }); });
(void)({ const Value t193497 = P14_81631; ({ const Value t193498[] = {g_81637, Value(0.7), TX(1414), Value(0.6)}; invoke(t193497, NM(168), SITE(123203), t193498, uint32_t(4)); }); });
Value n3_81638 = ({ const Value t193499[] = {TX(10193)}; call(G.half2_3567, undefined, t193499, uint32_t(1)); });
(void)({ const Value t193500 = P14_81631; ({ const Value t193501[] = {n3_81638, TX(1414)}; invoke(t193500, NM(166), SITE(123204), t193501, uint32_t(2)); }); });
(void)({ const Value t193502 = P14_81631; ({ const Value t193503[] = {n3_81638, Value(86.0), Value(187.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)})})})}; invoke(t193502, NM(201), SITE(123205), t193503, uint32_t(4)); }); });
{ double y_81647 = 88.0;
for (; (y_81647 < 186.0); (void)(y_81647 = (y_81647 + 1.9))) {
(void)({ const Value t193505 = P14_81631; ({ const Value t193506[] = {glue({TX(10194), ({ const Value t193507[] = {Value(y_81647)}; call(G.R_3563, undefined, t193507, uint32_t(1)); }), TX(10195)}), Value(0.4), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.4)}; invoke(t193505, NM(168), SITE(123206), t193506, uint32_t(4)); }); });
} }
{ double x_81648 = 1.9;
for (; (x_81648 < 49.0); (void)(x_81648 = (x_81648 + 1.9))) {
(void)({ const Value t193509 = P14_81631; ({ const Value t193510[] = {glue({TX(1625), ({ const Value t193511[] = {Value(x_81648)}; call(G.R_3563, undefined, t193511, uint32_t(1)); }), TX(10196), Value(((x_81648 > 44.0) ? 181.0 : 185.6))}), Value(0.3), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.35)}; invoke(t193509, NM(1753), SITE(123207), t193510, uint32_t(4)); }); });
} }
for (Walk t193512(listed({Value(0.0), Value(12.3), Value(24.6), Value(36.9)})); t193512.next();) { Value x_81649 = t193512.now();
{
(void)({ const Value t193513 = P14_81631; ({ const Value t193514[] = {glue({TX(1625), x_81649, TX(10197)}), Value(2.4), TX(1414), Value(0.6)}; invoke(t193513, NM(1753), SITE(123208), t193514, uint32_t(4)); }); });
(void)({ const Value t193515 = P14_81631; ({ const Value t193516[] = {glue({TX(1625), x_81649, TX(10197)}), Value(1.9), TX(2447), Value(1.0)}; invoke(t193515, NM(1753), SITE(123209), t193516, uint32_t(4)); }); });
(void)({ const Value t193517 = P14_81631; ({ const Value t193518[] = {glue({TX(1625), Value((num(x_81649) - 0.3)), TX(10197)}), Value(0.6), TX(1557), Value(0.5)}; invoke(t193517, NM(1753), SITE(123210), t193518, uint32_t(4)); }); });
}
}
(void)({ const Value t193519 = P14_81631; ({ const Value t193520[] = {n3_81638, Value(0.5), TX(1414), Value(0.8)}; invoke(t193519, NM(168), SITE(123211), t193520, uint32_t(4)); }); });
(void)({ const Value t193521 = P14_81631; ({ const Value t193522[] = {({ const Value t193523[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3571, undefined, t193523, uint32_t(4)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t193521, NM(166), SITE(123212), t193522, uint32_t(2)); }); });
(void)({ const Value t193524 = P14_81631; ({ const Value t193525[] = {({ const Value t193526[] = {Value(0.0), Value(192.0), Value(8.0), Value(2.8)}; call(G.ov2_3571, undefined, t193526, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t193524, NM(168), SITE(123213), t193525, uint32_t(4)); }); });
Value o_81639 = ({ const Value t193527[] = {TX(10198)}; call(G.shut_3569, undefined, t193527, uint32_t(1)); });
(void)({ const Value t193528 = P14_81631; ({ const Value t193529[] = {o_81639, TX(1413)}; invoke(t193528, NM(76), SITE(123214), t193529, uint32_t(2)); }); });
(void)({ const Value t193530 = P14_81631; ({ const Value t193531[] = {o_81639, Value(100.0), Value(121.0), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(71.0)}), Value(0.9)}), listed({Value(0.55), TX(1413), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193530, NM(1754), SITE(123215), t193531, uint32_t(4)); }); });
(void)({ const Value t193532 = P14_81631; ({ const Value t193533[] = {o_81639, Value(0.6), TX(1414), Value(0.6)}; invoke(t193532, NM(1753), SITE(123216), t193533, uint32_t(4)); }); });
(void)({ const Value t193534 = P14_81631; ({ const Value t193535[] = {({ const Value t193536[] = {TX(10199)}; call(G.shut_3569, undefined, t193536, uint32_t(1)); }), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t193534, NM(76), SITE(123217), t193535, uint32_t(2)); }); });
(void)({ const Value t193537 = P14_81631; ({ const Value t193538[] = {TX(8301), ({ const Value t193539[] = {TX(10200)}; call(G.shut_3569, undefined, t193539, uint32_t(1)); }), listed({Value(140.0), Value(149.0), Value(154.0)})}; invoke(t193537, NM(225), SITE(123218), t193538, uint32_t(3)); }); });
(void)({ const Value t193540 = P14_81631; ({ const Value t193541[] = {TX(173), ({ const Value t193542[] = {TX(10201)}; call(G.shut_3569, undefined, t193542, uint32_t(1)); }), listed({Value(152.0), Value(161.0), Value(166.0)})}; invoke(t193540, NM(225), SITE(123219), t193541, uint32_t(3)); }); });
(void)({ const Value t193543 = P14_81631; ({ const Value t193544[] = {TX(1838), ({ const Value t193545[] = {TX(10202)}; call(G.shut_3569, undefined, t193545, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t193543, NM(225), SITE(123220), t193544, uint32_t(3)); }); });
(void)({ const Value t193546 = P14_81631; ({ const Value t193547[] = {({ const Value t193548[] = {Value(87.6), Value(110.8), Value(5.4)}; call(G.ov2_3571, undefined, t193548, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.5)}; invoke(t193546, NM(1753), SITE(123221), t193547, uint32_t(4)); }); });
(void)({ const Value t193549 = P14_81631; ({ const Value t193550[] = {({ const Value t193551[] = {Value(72.4), Value(110.8), Value(4.9)}; call(G.ov2_3571, undefined, t193551, uint32_t(3)); }), Value(0.4), TX(2434), Value(0.5)}; invoke(t193549, NM(1753), SITE(123222), t193550, uint32_t(4)); }); });
(void)({ const Value t193552 = P14_81631; ({ const Value t193553[] = {({ const Value t193554[] = {TX(10203)}; call(G.shut_3569, undefined, t193554, uint32_t(1)); }), Value(104.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t193552, NM(1754), SITE(123223), t193553, uint32_t(4)); }); });
Value u_81640 = ({ const Value t193555[] = {TX(10204)}; call(G.half2_3567, undefined, t193555, uint32_t(1)); });
(void)({ const Value t193556 = P14_81631; ({ const Value t193557[] = {u_81640, TX(1413)}; invoke(t193556, NM(166), SITE(123224), t193557, uint32_t(2)); }); });
(void)({ const Value t193558 = P14_81631; ({ const Value t193559[] = {u_81640, Value(27.0), Value(80.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(60.0)})}), listed({Value(0.34), listed({Value(96.0), Value(102.0), Value(104.0)})}), listed({Value(0.46), listed({Value(60.0), Value(70.0), Value(76.0)})}), listed({Value(0.5), listed({Value(150.0), Value(164.0), Value(174.0)})}), listed({Value(0.85), listed({Value(204.0), Value(214.0), Value(220.0)})}), listed({Value(1.0), TX(1557)})})}; invoke(t193558, NM(201), SITE(123225), t193559, uint32_t(4)); }); });
(void)({ const Value t193560 = P14_81631; ({ const Value t193561[] = {u_81640, Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.08), TX(1414), Value(0.0)}), listed({Value(0.92), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t193560, NM(1752), SITE(123226), t193561, uint32_t(4)); }); });
(void)({ const Value t193562 = P14_81631; ({ const Value t193563[] = {u_81640, Value(0.7), TX(1414), Value(0.65)}; invoke(t193562, NM(168), SITE(123227), t193563, uint32_t(4)); }); });
(void)({ const Value t193564 = P14_81631; ({ const Value t193565[] = {({ const Value t193566[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t193566, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193564, NM(76), SITE(123228), t193565, uint32_t(2)); }); });
(void)({ const Value t193567 = P14_81631; ({ const Value t193568[] = {({ const Value t193569[] = {Value(37.0), Value(64.0), Value(6.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t193569, uint32_t(5)); }), Value(0.5), TX(2447), Value(0.8)}; invoke(t193567, NM(1753), SITE(123229), t193568, uint32_t(4)); }); });
for (Walk t193570(listed({listed({Value(20.0), Value(57.0)}), listed({Value(20.0), Value(45.0)}), listed({Value(98.0), Value(57.0)}), listed({Value(98.0), Value(45.0)})})); t193570.next();) { const Value t193571 = listOf(t193570.now()); Value x_81650 = element(t193571, 0.0); Value y_81651 = element(t193571, 1.0);
(void)({ const Value t193572 = P14_81631; ({ const Value t193573[] = {({ const Value t193574[] = {x_81650, y_81651, Value(1.0)}; call(G.ov2_3571, undefined, t193574, uint32_t(3)); }), listed({Value(96.0), Value(103.0), Value(108.0)})}; invoke(t193572, NM(76), SITE(123230), t193573, uint32_t(2)); }); });
}
(void)({ const Value t193575 = P14_81631; ({ const Value t193576[] = {Value(0.0), Value(53.0), Value(30.0), Value(15.0)}; invoke(t193575, NM(547), SITE(123231), t193576, uint32_t(4)); }); });
return undefined;
}
// draw 118118
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82076 = c[0]; 
(void)({ const Value t196806 = P14_82076; ({ const Value t196807[] = {({ const Value t196808[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3620, undefined, t196808, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t196806, NM(168), SITE(124434), t196807, uint32_t(4)); }); });
(void)({ const Value t196809 = P14_82076; ({ const Value t196810[] = {({ const Value t196811[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3620, undefined, t196811, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t196809, NM(168), SITE(124435), t196810, uint32_t(4)); }); });
for (Walk t196812(listed({Value(1.0), Value((-1.0))})); t196812.next();) { Value s2_82077 = t196812.now();
{
Value S37_82078 = glue({TX(1625), Value((num(s2_82077) * 3.0)), TX(10858), Value((num(s2_82077) * 7.0)), TX(10859), Value((num(s2_82077) * 12.0)), TX(10860), Value((num(s2_82077) * 18.4)), TX(10861), Value((num(s2_82077) * 18.8)), TX(10862), Value((num(s2_82077) * 12.0)), TX(10863), Value((num(s2_82077) * 7.0)), TX(10864), Value((num(s2_82077) * 3.0)), TX(10865)});
(void)({ const Value t196813 = P14_82076; ({ const Value t196814[] = {S37_82078, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t196813, NM(166), SITE(124436), t196814, uint32_t(2)); }); });
(void)({ const Value t196815 = P14_82076; ({ const Value t196816[] = {glue({TX(1625), Value((num(s2_82077) * 4.0)), TX(10866), Value((num(s2_82077) * 8.0)), TX(10867), Value((num(s2_82077) * 12.0)), TX(10868), Value((num(s2_82077) * 17.6)), TX(10869)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t196815, NM(168), SITE(124437), t196816, uint32_t(4)); }); });
(void)({ const Value t196817 = P14_82076; ({ const Value t196818[] = {S37_82078, Value(0.3), TX(1414), Value(0.7)}; invoke(t196817, NM(168), SITE(124438), t196818, uint32_t(4)); }); });
}
}
(void)({ const Value t196819 = P14_82076; ({ const Value t196820[] = {({ const Value t196821[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3620, undefined, t196821, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t196819, NM(166), SITE(124439), t196820, uint32_t(2)); }); });
(void)({ const Value t196822 = P14_82076; ({ const Value t196823[] = {({ const Value t196824[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3620, undefined, t196824, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t196822, NM(168), SITE(124440), t196823, uint32_t(4)); }); });
(void)({ const Value t196825 = P14_82076; ({ const Value t196826[] = {({ const Value t196827[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3620, undefined, t196827, uint32_t(3)); }), Value(0.5), TX(2466), Value(0.7)}; invoke(t196825, NM(168), SITE(124441), t196826, uint32_t(4)); }); });
(void)({ const Value t196828 = P14_82076; ({ const Value t196829[] = {({ const Value t196830[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3620, undefined, t196830, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t196828, NM(201), SITE(124442), t196829, uint32_t(4)); }); });
return undefined;
}
// dash 118428
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82161 = c[0]; 
Value H6_82162 = TX(10996);
(void)({ const Value t197331 = P14_82161; ({ const Value t197332[] = {H6_82162, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t197331, NM(166), SITE(124661), t197332, uint32_t(2)); }); });
(void)({ const Value t197333 = P14_82161; ({ const Value t197334[] = {H6_82162, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t197333, NM(201), SITE(124662), t197334, uint32_t(4)); }); });
(void)({ const Value t197335 = P14_82161; ({ const Value t197336[] = {TX(10997), Value(0.4), TX(1414), Value(0.8)}; invoke(t197335, NM(168), SITE(124663), t197336, uint32_t(4)); }); });
Value F6_82163 = TX(10998);
(void)({ const Value t197337 = P14_82161; ({ const Value t197338[] = {F6_82163, TX(1414)}; invoke(t197337, NM(166), SITE(124664), t197338, uint32_t(2)); }); });
(void)({ const Value t197339 = P14_82161; ({ const Value t197340[] = {F6_82163, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t197339, NM(168), SITE(124665), t197340, uint32_t(4)); }); });
for (Walk t197341(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(22)})})); t197341.next();) { const Value t197342 = listOf(t197341.now()); Value y_82165 = element(t197342, 0.0); Value c2_82166 = element(t197342, 1.0);
{
(void)({ const Value t197343 = P14_82161; ({ const Value t197344[] = {({ const Value t197345[] = {Value((-14.0)), y_82165, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3621, undefined, t197345, uint32_t(5)); }), TX(2434)}; invoke(t197343, NM(166), SITE(124666), t197344, uint32_t(2)); }); });
(void)({ const Value t197346 = P14_82161; ({ const Value t197347[] = {({ const Value t197348[] = {Value((-14.0)), y_82165, Value(0.8)}; call(G.ell_3620, undefined, t197348, uint32_t(3)); }), c2_82166}; invoke(t197346, NM(166), SITE(124667), t197347, uint32_t(2)); }); });
}
}
for (Walk t197349(listed({Value((-22.0)), Value((-26.0))})); t197349.next();) { Value y_82167 = t197349.now();
{
(void)({ const Value t197350 = P14_82161; ({ const Value t197351[] = {({ const Value t197352[] = {Value(14.0), y_82167, Value(1.1)}; call(G.ell_3620, undefined, t197352, uint32_t(3)); }), TX(22)}; invoke(t197350, NM(166), SITE(124668), t197351, uint32_t(2)); }); });
(void)({ const Value t197353 = P14_82161; ({ const Value t197354[] = {({ const Value t197355[] = {Value(14.0), y_82167, Value(1.1)}; call(G.ell_3620, undefined, t197355, uint32_t(3)); }), Value(0.3), TX(2466), Value(0.7)}; invoke(t197353, NM(168), SITE(124669), t197354, uint32_t(4)); }); });
}
}
Value Q_82164 = TX(10999);
(void)({ const Value t197356 = P14_82161; ({ const Value t197357[] = {Q_82164, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t197356, NM(166), SITE(124670), t197357, uint32_t(2)); }); });
(void)({ const Value t197358 = P14_82161; ({ const Value t197359[] = {Q_82164, Value(0.6), TX(1414), Value(0.8)}; invoke(t197358, NM(168), SITE(124671), t197359, uint32_t(4)); }); });
(void)({ const Value t197360 = P14_82161; ({ const Value t197361[] = {({ const Value t197362[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3621, undefined, t197362, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t197360, NM(166), SITE(124672), t197361, uint32_t(2)); }); });
{ double i_82168 = 0.0;
for (; (i_82168 < 5.0); (i_82168 = (i_82168 + 1.0))) {
{
(void)({ const Value t197364 = P14_82161; ({ const Value t197365[] = {({ const Value t197366[] = {Value((-56.2)), Value(((-26.4) - (i_82168 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3621, undefined, t197366, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t197364, NM(166), SITE(124673), t197365, uint32_t(2)); }); });
(void)({ const Value t197367 = P14_82161; ({ const Value t197368[] = {({ const Value t197369[] = {Value((-53.8)), Value(((-26.4) - (i_82168 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3621, undefined, t197369, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t197367, NM(166), SITE(124674), t197368, uint32_t(2)); }); });
}
} }
for (Walk t197370(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t197370.next();) { Value x_82169 = t197370.now();
for (Walk t197371(listed({Value((-26.6)), Value((-30.6))})); t197371.next();) { Value y_82170 = t197371.now();
{
(void)({ const Value t197372 = P14_82161; ({ const Value t197373[] = {({ const Value t197374[] = {x_82169, y_82170, Value(1.0)}; call(G.ell_3620, undefined, t197374, uint32_t(3)); }), TX(1414)}; invoke(t197372, NM(166), SITE(124675), t197373, uint32_t(2)); }); });
(void)({ const Value t197375 = P14_82161; ({ const Value t197376[] = {glue({TX(1625), x_82169, TX(25), y_82170, TX(11000)}), Value(0.6), TX(2466), Value(0.9)}; invoke(t197375, NM(168), SITE(124676), t197376, uint32_t(4)); }); });
}
}
}
for (Walk t197377(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t197377.next();) { const Value t197378 = listOf(t197377.now()); Value x_82171 = element(t197378, 0.0); Value y_82172 = element(t197378, 1.0);
{
(void)({ const Value t197379 = P14_82161; ({ const Value t197380[] = {({ const Value t197381[] = {x_82171, y_82172, Value(1.9)}; call(G.ell_3620, undefined, t197381, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t197379, NM(166), SITE(124677), t197380, uint32_t(2)); }); });
(void)({ const Value t197382 = P14_82161; ({ const Value t197383[] = {({ const Value t197384[] = {x_82171, y_82172, Value(1.2)}; call(G.ell_3620, undefined, t197384, uint32_t(3)); }), TX(1414)}; invoke(t197382, NM(166), SITE(124678), t197383, uint32_t(2)); }); });
}
}
(void)({ const Value t197385 = P14_82161; ({ const Value t197386[] = {({ const Value t197387[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3620, undefined, t197387, uint32_t(3)); }), TX(22)}; invoke(t197385, NM(166), SITE(124679), t197386, uint32_t(2)); }); });
(void)({ const Value t197388 = P14_82161; ({ const Value t197389[] = {({ const Value t197390[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3621, undefined, t197390, uint32_t(5)); }), TX(22)}; invoke(t197388, NM(166), SITE(124680), t197389, uint32_t(2)); }); });
(void)({ const Value t197391 = P14_82161; ({ const Value t197392[] = {({ const Value t197393[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3621, undefined, t197393, uint32_t(5)); }), TX(22)}; invoke(t197391, NM(166), SITE(124681), t197392, uint32_t(2)); }); });
(void)({ const Value t197394 = P14_82161; ({ const Value t197395[] = {({ const Value t197396[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3620, undefined, t197396, uint32_t(3)); }), TX(22)}; invoke(t197394, NM(166), SITE(124682), t197395, uint32_t(2)); }); });
(void)({ const Value t197397 = P14_82161; ({ const Value t197398[] = {TX(11001), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t197397, NM(166), SITE(124683), t197398, uint32_t(2)); }); });
(void)({ const Value t197399 = P14_82161; ({ const Value t197400[] = {TX(11002), Value(1.6), TX(2466), Value(0.9)}; invoke(t197399, NM(168), SITE(124684), t197400, uint32_t(4)); }); });
(void)({ const Value t197401 = P14_82161; ({ const Value t197402[] = {({ const Value t197403[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3621, undefined, t197403, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t197401, NM(166), SITE(124685), t197402, uint32_t(2)); }); });
(void)({ const Value t197404[] = {P14_82161, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3626, undefined, t197404, uint32_t(5)); });
return undefined;
}
// lid3 118570
Value w14061(const Call& c) { (void)c;     Value P14_82278 = c[0]; Value d_82279 = c[1]; Value y02_82280 = c[2]; Value y12_82281 = c[3]; Value t197590 = c[4]; if (t197590.undef()) t197590 = TX(2434); Value col_82282 = t197590; Value t197591 = c[5]; if (t197591.undef()) t197591 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_82283 = t197591; 
(void)({ const Value t197592 = P14_82278; ({ const Value t197593[] = {d_82279, col_82282}; invoke(t197592, NM(166), SITE(124753), t197593, uint32_t(2)); }); });
(void)({ const Value t197594 = P14_82278; ({ const Value t197595[] = {d_82279, y02_82280, y12_82281, listed({listed({Value(0.0), lit6_82283, Value(0.0)}), listed({Value(1.0), lit6_82283, Value(0.75)})})}; invoke(t197594, NM(201), SITE(124754), t197595, uint32_t(4)); }); });
return undefined;
}
// front 119415
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82433 = c[0]; 
(void)({ const Value t199110 = P14_82433; ({ const Value t199111[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t199110, NM(518), SITE(125330), t199111, uint32_t(3)); }); });
(void)({ const Value t199112 = P14_82433; ({ const Value t199113[] = {TX(11313), TX(1414)}; invoke(t199112, NM(166), SITE(125331), t199113, uint32_t(2)); }); });
(void)({ const Value t199114 = P14_82433; ({ const Value t199115[] = {TX(11294), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t199114, NM(168), SITE(125332), t199115, uint32_t(4)); }); });
(void)({ const Value t199116 = P14_82433; ({ const Value t199117[] = {TX(11314), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t199116, NM(76), SITE(125333), t199117, uint32_t(2)); }); });
Value O2_82434 = ({ const Value t199118[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3650, undefined, t199118, uint32_t(1)); });
(void)({ const Value t199119[] = {P14_82433, O2_82434, Value(85.4), Value(111.0), made(SHAPE(1956), {Value(0.4), Value(0.34)})}; call(G.shell3_3654, undefined, t199119, uint32_t(5)); });
(void)({ const Value t199120[] = {P14_82433, ({ const Value t199121[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3650, undefined, t199121, uint32_t(1)); }), ({ const Value t199122[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3650, undefined, t199122, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3655, undefined, t199120, uint32_t(6)); });
(void)({ const Value t199123 = P14_82433; ({ const Value t199124[] = {TX(11315), TX(1414)}; invoke(t199123, NM(76), SITE(125334), t199124, uint32_t(2)); }); });
(void)({ const Value t199125 = P14_82433; ({ const Value t199126[] = {TX(11316), Value(1.0), TX(1414), Value(1.0)}; invoke(t199125, NM(168), SITE(125335), t199126, uint32_t(4)); }); });
(void)({ const Value t199127[] = {P14_82433, TX(11317), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(0.75), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t199127, uint32_t(5)); });
(void)({ const Value t199128 = P14_82433; ({ const Value t199129[] = {TX(11318), Value(0.4), TX(2429), Value(0.4)}; invoke(t199128, NM(1753), SITE(125336), t199129, uint32_t(4)); }); });
(void)({ const Value t199130 = P14_82433; ({ const Value t199131[] = {({ const Value t199132[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3650, undefined, t199132, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1345), Value(0.6)}), listed({Value(0.35), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t199130, NM(201), SITE(125337), t199131, uint32_t(4)); }); });
for (Walk t199133(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t199133.next();) { const Value t199134 = listOf(t199133.now()); Value a2_82436 = element(t199134, 0.0); Value b_82437 = element(t199134, 1.0); Value c2_82438 = element(t199134, 2.0); Value d_82439 = element(t199134, 3.0);
{
(void)({ const Value t199135 = P14_82433; ({ const Value t199136[] = {glue({TX(1625), a2_82436, TX(11319), b_82437, TX(11319), d_82439, TX(11320), c2_82438, TX(11321)}), Value(0.35), TX(2429), Value(0.6)}; invoke(t199135, NM(1753), SITE(125338), t199136, uint32_t(4)); }); });
{ double i_82440 = 0.0;
for (; (i_82440 < 8.0); (i_82440 = (i_82440 + 1.0))) {
{
double y_82441 = (65.4 + (i_82440 * 1.2)); double t_82442 = ((y_82441 - 64.4) / 10.6); Value l_82443 = add(add(a2_82436, Value(((num(c2_82438) - num(a2_82436)) * t_82442))), Value(1.0)); double r_82444 = (num(add(b_82437, Value(((num(d_82439) - num(b_82437)) * t_82442)))) - 1.0);
(void)({ const Value t199138 = P14_82433; ({ const Value t199139[] = {glue({TX(1625), l_82443, TX(25), Value(y_82441), TX(2426), Value(r_82444), TX(25), Value(y_82441)}), Value(0.5), TX(1748), Value(0.8)}; invoke(t199138, NM(1753), SITE(125339), t199139, uint32_t(4)); }); });
(void)({ const Value t199140 = P14_82433; ({ const Value t199141[] = {glue({TX(1625), l_82443, TX(25), Value((y_82441 + 0.5)), TX(2426), Value(r_82444), TX(25), Value((y_82441 + 0.5))}), Value(0.25), TX(1345), Value(0.6)}; invoke(t199140, NM(1753), SITE(125340), t199141, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t199142 = P14_82433; ({ const Value t199143[] = {TX(11322), Value(0.35), TX(2429), Value(0.3)}; invoke(t199142, NM(1753), SITE(125341), t199143, uint32_t(4)); }); });
if (truthy(({ const Value t199145 = get(get(P14_82433, NM(94), SITE(125342)), NM(456), SITE(125343)); !truthy(t199145) ? t199145 : Value(!truthy(({ const Value t199144[] = {P14_82433, TX(173)}; call(G.on2_3656, undefined, t199144, uint32_t(2)); }))); }))) {
(void)({ const Value t199146 = get(get(P14_82433, NM(94), SITE(125344)), NM(456), SITE(125345)); ({ const Value t199147[] = {made(SHAPE(1928), {TX(173), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t199146, NM(5), SITE(125346), t199147, uint32_t(1)); }); });
}
if (truthy(({ const Value t199148[] = {P14_82433, TX(173)}; call(G.on2_3656, undefined, t199148, uint32_t(2)); }))) {
{
(void)({ const Value t199149 = P14_82433; ({ const Value t199150[] = {TX(11323), TX(1406)}; invoke(t199149, NM(76), SITE(125347), t199150, uint32_t(2)); }); });
(void)({ const Value t199151 = P14_82433; ({ const Value t199152[] = {({ const Value t199153[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3652, undefined, t199153, uint32_t(5)); }), TX(1414)}; invoke(t199151, NM(76), SITE(125348), t199152, uint32_t(2)); }); });
(void)({ const Value t199154 = P14_82433; ({ const Value t199155[] = {TX(173), ({ const Value t199156[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3652, undefined, t199156, uint32_t(5)); })}; invoke(t199154, NM(225), SITE(125349), t199155, uint32_t(2)); }); });
}
} else {
{
Value l_82445 = TX(11324);
(void)({ const Value t199157 = P14_82433; ({ const Value t199158[] = {l_82445, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t199157, NM(1754), SITE(125350), t199158, uint32_t(4)); }); });
(void)({ const Value t199159 = P14_82433; ({ const Value t199160[] = {l_82445, Value(0.5), TX(2429), Value(0.8)}; invoke(t199159, NM(1753), SITE(125351), t199160, uint32_t(4)); }); });
}
}
(void)({ const Value t199161 = P14_82433; ({ const Value t199162[] = {({ const Value t199163[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3650, undefined, t199163, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.7), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t199161, NM(201), SITE(125352), t199162, uint32_t(4)); }); });
(void)({ const Value t199164 = P14_82433; ({ const Value t199165[] = {TX(11325), Value(0.6), TX(2429), Value(0.7)}; invoke(t199164, NM(168), SITE(125353), t199165, uint32_t(4)); }); });
(void)({ const Value t199166 = P14_82433; ({ const Value t199167[] = {TX(11326), Value(0.4), TX(2429), Value(0.6)}; invoke(t199166, NM(1753), SITE(125354), t199167, uint32_t(4)); }); });
Value g_82435 = ({ const Value t199168[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3650, undefined, t199168, uint32_t(1)); });
(void)({ const Value t199169 = P14_82433; ({ const Value t199170[] = {g_82435, TX(1414)}; invoke(t199169, NM(166), SITE(125355), t199170, uint32_t(2)); }); });
(void)({ const Value t199171 = P14_82433; ({ const Value t199172[] = {g_82435, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t199171, NM(201), SITE(125356), t199172, uint32_t(4)); }); });
{ double x_82446 = (-35.0);
for (; (x_82446 < 36.0); (void)(x_82446 = (x_82446 + 2.2))) {
(void)({ const Value t199174 = P14_82433; ({ const Value t199175[] = {glue({TX(1625), Value(x_82446), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_82446) - 31.0)) * 1.6))), TX(2426), Value(x_82446), TX(11327)}), Value(0.3), TX(1414), Value(0.5)}; invoke(t199174, NM(168), SITE(125357), t199175, uint32_t(4)); }); });
} }
{ double y_82447 = 34.0;
for (; (y_82447 < 48.0); (void)(y_82447 = (y_82447 + 2.0))) {
(void)({ const Value t199177 = P14_82433; ({ const Value t199178[] = {glue({TX(11328), Value(y_82447), TX(11329), Value(y_82447)}), Value(0.3), TX(1414), Value(0.5)}; invoke(t199177, NM(168), SITE(125358), t199178, uint32_t(4)); }); });
} }
(void)({ const Value t199179 = P14_82433; ({ const Value t199180[] = {g_82435, Value(0.5), TX(2429), Value(0.7)}; invoke(t199179, NM(168), SITE(125359), t199180, uint32_t(4)); }); });
(void)({ const Value t199181 = P14_82433; ({ const Value t199182[] = {({ const Value t199183[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3652, undefined, t199183, uint32_t(5)); }), TX(1414)}; invoke(t199181, NM(76), SITE(125360), t199182, uint32_t(2)); }); });
(void)({ const Value t199184 = P14_82433; ({ const Value t199185[] = {({ const Value t199186[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3652, undefined, t199186, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t199184, NM(76), SITE(125361), t199185, uint32_t(2)); }); });
(void)({ const Value t199187 = P14_82433; ({ const Value t199188[] = {({ const Value t199189[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3652, undefined, t199189, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1557), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t199187, NM(1754), SITE(125362), t199188, uint32_t(4)); }); });
{ double x_82448 = 42.8;
for (; (x_82448 < 55.0); (void)(x_82448 = (x_82448 + 1.5))) {
(void)({ const Value t199191 = P14_82433; ({ const Value t199192[] = {glue({TX(1625), Value(x_82448), TX(11330), Value(x_82448), TX(11331)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t199191, NM(1753), SITE(125363), t199192, uint32_t(4)); }); });
} }
(void)({ const Value t199193 = P14_82433; ({ const Value t199194[] = {TX(11332), TX(1414)}; invoke(t199193, NM(76), SITE(125364), t199194, uint32_t(2)); }); });
(void)({ const Value t199195 = P14_82433; ({ const Value t199196[] = {TX(1838), TX(11333), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t199195, NM(225), SITE(125365), t199196, uint32_t(3)); }); });
{ double i_82449 = 0.0;
for (; (i_82449 < 7.0); (i_82449 = (i_82449 + 1.0))) {
(void)({ const Value t199198 = P14_82433; ({ const Value t199199[] = {glue({TX(1625), Value((58.6 + (i_82449 * 1.6))), TX(11275), Value((58.8 + (i_82449 * 1.6))), TX(11334)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t199198, NM(1753), SITE(125366), t199199, uint32_t(4)); }); });
} }
(void)({ const Value t199200 = P14_82433; ({ const Value t199201[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t199200, NM(547), SITE(125367), t199201, uint32_t(4)); }); });
return undefined;
}
// function 124457
Value w14351(const Call& c) { (void)c;   const double a2_84068 = num(c.fn->held_()[0]);  Value v_84069 = c[0]; 
return Value((num(v_84069) * std::cos(a2_84068)));
}
// function 125563
Value w14486(const Call& c) { (void)c;     Value v_84631 = c[0]; 
return Value((num(v_84631) / 255.0));
}
// on 127741
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value p_85937 = c[0]; Value v_85938 = c[1]; Value t_85939 = c[2]; Value c2_85940 = c[3]; Value D9_85941 = c[4]; 
if (truthy(get(D9_85941, NM(74), SITE(132834)))) {
{
(void)({ const Value t213041 = p_85937; ({ const Value t213042[] = {get(v_85938, NM(879), SITE(132835)), Value(20.0), Value((-2.6)), Value(4.0), TX(5492), G.LEAN2_3875}; invoke(t213041, NM(2415), SITE(132836), t213042, uint32_t(6)); }); });
(void)({ const Value t213043 = p_85937; ({ const Value t213044[] = {get(G.U_107, NM(97), SITE(132837)), Value(20.0), Value(1.6), Value(1.15), TX(12949)}; invoke(t213043, NM(3092), SITE(132838), t213044, uint32_t(5)); }); });
(void)({ const Value t213045[] = {p_85937, v_85938, Value((-26.0)), Value((-4.0)), Value(10.0), TX(12950), TX(12948), Value(3.1)}; call(G.TEMPS_3889, undefined, t213045, uint32_t(8)); });
(void)({ const Value t213046 = D9_85941; ({ const Value t213047[] = {p_85937, TX(12951), Value(20.0), Value(5.4), Value(1.25), TX(12949)}; invoke(t213046, NM(1015), SITE(132839), t213047, uint32_t(6)); }); });
return undefined;
}
}
double r_85942 = 9.2; double y_85943 = (-0.4); double q2_85945 = ({ Value t213048 = get(v_85938, NM(28), SITE(132840)); (num(t213048) / num(get(v_85938, NM(260), SITE(132841)))); });
(void)({ const Value t213049[] = {p_85937, Value(0.0), Value(y_85943), Value(7.9), Value(9.1), f14691(0.0), f14691(({ Value t213050 = get(v_85938, NM(1079), SITE(132842)); (num(t213050) / num(get(v_85938, NM(260), SITE(132843)))); })), TX(1531)}; call(G.wedge_3890, undefined, t213049, uint32_t(8)); });
(void)({ const Value t213051[] = {p_85937, Value(0.0), Value(y_85943), Value(7.9), Value(9.1), f14691(({ Value t213052 = get(v_85938, NM(1079), SITE(132844)); (num(t213052) / num(get(v_85938, NM(260), SITE(132845)))); })), f14691(1.0), TX(12952)}; call(G.wedge_3890, undefined, t213051, uint32_t(8)); });
if ((q2_85945 > 0.004)) {
(void)({ const Value t213053[] = {p_85937, Value(0.0), Value(y_85943), Value(7.9), Value(9.1), f14691(0.0), f14691(q2_85945), (({ Value t213054 = get(v_85938, NM(28), SITE(132846)); less(t213054, get(v_85938, NM(1079), SITE(132847)), 1); }) ? TX(5501) : TX(5504))}; call(G.wedge_3890, undefined, t213053, uint32_t(8)); });
}
{ double i_85947 = 0.0;
for (; ({ double t213056 = i_85947; (t213056 <= (num(get(v_85938, NM(260), SITE(132848))) / 1000.0)); }); (i_85947 = (i_85947 + 1.0))) {
{
Value g_85948 = f14691(({ double t213057 = (i_85947 * 1000.0); (t213057 / num(get(v_85938, NM(260), SITE(132849)))); })); double C4_85949 = std::cos(num(g_85948)); double s2_85950 = std::sin(num(g_85948));
(void)({ const Value t213058 = p_85937; ({ const Value t213059[] = {TX(1495), Value(0.28), Value((C4_85949 * 7.8)), Value((y_85943 + (s2_85950 * 7.8))), Value((C4_85949 * 9.2)), Value((y_85943 + (s2_85950 * 9.2)))}; invoke(t213058, NM(204), SITE(132850), t213059, uint32_t(6)); }); });
(void)({ const Value t213060 = p_85937; ({ const Value t213061[] = {Value(i_85947), Value((C4_85949 * 6.7)), Value((y_85943 + (s2_85950 * 6.7))), Value(1.05), (({ double t213062 = (i_85947 * 1000.0); less(Value(t213062), get(v_85938, NM(1079), SITE(132851)), 3); }) ? TX(4927) : TX(3501)), G.LEAN2_3875}; invoke(t213060, NM(2415), SITE(132852), t213061, uint32_t(6)); }); });
}
} }
(void)({ const Value t213063 = p_85937; ({ const Value t213064[] = {get(v_85938, NM(57), SITE(132853)), Value(0.0), Value((y_85943 - 0.2)), Value(5.4), TX(5459), made(SHAPE(1091), {Value(0.62), Value(0.15), Value(0.35), Value(0.2)})}; invoke(t213063, NM(2415), SITE(132854), t213064, uint32_t(6)); }); });
(void)({ const Value t213065 = p_85937; ({ const Value t213066[] = {get(v_85938, NM(879), SITE(132855)), Value(19.0), Value((-2.6)), Value(4.0), TX(5492), G.LEAN2_3875}; invoke(t213065, NM(2415), SITE(132856), t213066, uint32_t(6)); }); });
(void)({ const Value t213067 = p_85937; ({ const Value t213068[] = {get(G.U_107, NM(97), SITE(132857)), Value(19.0), Value(1.6), Value(1.15), TX(12949)}; invoke(t213067, NM(3092), SITE(132858), t213068, uint32_t(5)); }); });
(void)({ const Value t213069[] = {p_85937, v_85938, Value((-25.4)), Value((-4.0)), Value(11.0), TX(12950), TX(12948), Value(3.1)}; call(G.TEMPS_3889, undefined, t213069, uint32_t(8)); });
(void)({ const Value t213070 = D9_85941; ({ const Value t213071[] = {p_85937, TX(12951), Value(19.0), Value(5.4), Value(1.25), TX(12949)}; invoke(t213070, NM(1015), SITE(132859), t213071, uint32_t(6)); }); });
return undefined;
}
// mixed 128214
Value f14739(Value day17_86144, Value night10_86145, Value tone3_86135, Value glow3_86136) { Globals& G = *now_; 
Value q2_86146 = ({ const Value t213536[] = {({ const Value t213537[] = {day17_86144}; call(G.rgb5_3867, undefined, t213537, uint32_t(1)); })}; call(tone3_86135, undefined, t213536, uint32_t(1)); });
if ((!truthy(night10_86145) || less(glow3_86136, Value(0.02), 0))) {
return q2_86146;
}
Value n3_86147 = ({ const Value t213538[] = {night10_86145}; call(G.rgb5_3867, undefined, t213538, uint32_t(1)); });
return ({ const Value t213539 = q2_86146; ({ const Value t213540[] = {Value(function(w14740, "", 2, {n3_86147, glow3_86136}, 2))}; invoke(t213539, NM(41), SITE(133303), t213540, uint32_t(1)); }); });
}
// round 128696
Value w14791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86496 = c[0]; Value h4_86497 = c[1]; Value r_86498 = c[2]; Value t214227 = c[3]; if (t214227.undef()) t214227 = Value(1.0); Value k_86499 = t214227; 
Value q2_86500 = Value(array());
{ double i_86501 = 0.0;
for (; (i_86501 < 10.0); (i_86501 = (i_86501 + 1.0))) {
(void)({ const Value t214229 = q2_86500; ({ const Value t214230[] = {listed({add(b_86496, Value((num(r_86498) * std::cos(((i_86501 * M_PI) / 5.0))))), add(h4_86497, Value(({ double t214231 = (num(r_86498) * num(k_86499)); (t214231 * std::sin(((i_86501 * M_PI) / 5.0))); })))})}; invoke(t214229, NM(5), SITE(133885), t214230, uint32_t(1)); }); });
} }
return q2_86500;
}
// function 129534
Value w14863(const Call& c) { (void)c;   const double w_86781 = num(c.fn->held_()[0]);  const Value t215399 = listOf(c[0]); Value u_86782 = element(t215399, 0.0); Value v_86783 = element(t215399, 1.0); 
return listed({Value((num(u_86782) - (w_86781 * 0.16))), add(v_86783, Value((w_86781 * 0.16)))});
}
// door 130080
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86890 = c[0]; 
Value I2_86891 = TX(13245);
(void)({ const Value t216068 = D9_86890; ({ const Value t216069[] = {I2_86891, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t216068, NM(166), SITE(134796), t216069, uint32_t(2)); }); });
(void)({ const Value t216070 = D9_86890; ({ const Value t216071[] = {I2_86891, Value(0.4), TX(1414), Value(0.7)}; invoke(t216070, NM(313), SITE(134797), t216071, uint32_t(4)); }); });
(void)({ const Value t216072 = D9_86890; ({ const Value t216073[] = {({ const Value t216074 = D9_86890; ({ const Value t216075[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t216074, NM(212), SITE(134798), t216075, uint32_t(5)); }); }), TX(1414)}; invoke(t216072, NM(166), SITE(134799), t216073, uint32_t(2)); }); });
(void)({ const Value t216076 = D9_86890; ({ const Value t216077[] = {({ const Value t216078 = D9_86890; ({ const Value t216079[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t216078, NM(212), SITE(134800), t216079, uint32_t(5)); }); }), TX(2466), Value(0.85), Value(1.0)}; invoke(t216076, NM(166), SITE(134801), t216077, uint32_t(4)); }); });
(void)({ const Value t216080 = D9_86890; ({ const Value t216081[] = {TX(13246), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t216080, NM(166), SITE(134802), t216081, uint32_t(4)); }); });
(void)({ const Value t216082 = D9_86890; ({ const Value t216083[] = {TX(13247), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t216082, NM(168), SITE(134803), t216083, uint32_t(5)); }); });
(void)({ const Value t216084 = D9_86890; ({ const Value t216085[] = {TX(13248), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t216084, NM(166), SITE(134804), t216085, uint32_t(4)); }); });
(void)({ const Value t216086 = D9_86890; ({ const Value t216087[] = {TX(13248), Value(0.4), TX(1414), Value(0.8)}; invoke(t216086, NM(313), SITE(134805), t216087, uint32_t(4)); }); });
(void)({ const Value t216088[] = {D9_86890, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3927, undefined, t216088, uint32_t(4)); });
return undefined;
}
// door 130129
Value w14897(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86897 = c[0]; 
Value I2_86898 = TX(13253);
(void)({ const Value t216113 = D9_86897; ({ const Value t216114[] = {I2_86898, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t216113, NM(166), SITE(134816), t216114, uint32_t(2)); }); });
(void)({ const Value t216115 = D9_86897; ({ const Value t216116[] = {I2_86898, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t216115, NM(313), SITE(134817), t216116, uint32_t(4)); }); });
for (Walk t216117(listed({Value(20.0), Value(36.0), Value(52.0)})); t216117.next();) { Value b_86899 = t216117.now();
(void)({ const Value t216118 = D9_86897; ({ const Value t216119[] = {listed({listed({b_86899, Value(8.6)}), listed({Value((num(b_86899) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t216118, NM(168), SITE(134818), t216119, uint32_t(4)); }); });
}
(void)({ const Value t216120 = D9_86897; ({ const Value t216121[] = {TX(13254), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t216120, NM(166), SITE(134819), t216121, uint32_t(4)); }); });
(void)({ const Value t216122 = D9_86897; ({ const Value t216123[] = {TX(13255), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t216122, NM(168), SITE(134820), t216123, uint32_t(5)); }); });
(void)({ const Value t216124 = D9_86897; ({ const Value t216125[] = {({ const Value t216126 = D9_86897; ({ const Value t216127[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t216126, NM(212), SITE(134821), t216127, uint32_t(5)); }); }), TX(1414)}; invoke(t216124, NM(166), SITE(134822), t216125, uint32_t(2)); }); });
(void)({ const Value t216128 = D9_86897; ({ const Value t216129[] = {({ const Value t216130 = D9_86897; ({ const Value t216131[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t216130, NM(212), SITE(134823), t216131, uint32_t(5)); }); }), TX(2466), Value(0.85), Value(1.0)}; invoke(t216128, NM(166), SITE(134824), t216129, uint32_t(4)); }); });
(void)({ const Value t216132 = D9_86897; ({ const Value t216133[] = {TX(13256), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t216132, NM(168), SITE(134825), t216133, uint32_t(4)); }); });
(void)({ const Value t216134 = D9_86897; ({ const Value t216135[] = {TX(13257), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t216134, NM(166), SITE(134826), t216135, uint32_t(2)); }); });
(void)({ const Value t216136[] = {D9_86897, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_3927, undefined, t216136, uint32_t(4)); });
return undefined;
}
// aside3 130340
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value i_86937 = c[0]; Value box10_86938 = c[1]; Value k_86939 = c[2]; 
Value E2_86940 = element(G.ENDS_3746, i_86937); Value C4_86941 = ({ Value t216362; t216362 = ({ const Value t216363 = E2_86940; if (t216363.none()) goto L216361; get(t216363, NM(3204), SITE(134955)); }); L216361: t216362; });
if (truthy(({ const Value t216365 = ({ const bool t216364 = !truthy(C4_86941); t216364 ? Value(t216364) : get(E2_86940, NM(618), SITE(134956)); }); truthy(t216365) ? t216365 : Value(equal(get(C4_86941, NM(91), SITE(134957)), TX(1411))); }))) {
return Value(0.0);
}
double s2_86942 = (equal(get(C4_86941, NM(91), SITE(134958)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t216366[] = {box10_86938}; call(G.upright2_3937, undefined, t216366, uint32_t(1)); }))) {
{
Value q2_86944 = element(G.SIDES2_3930, i_86937); Value f3_86945 = ({ Value t216368; t216368 = ({ const Value t216371 = ({ const Value t216370 = ({ const Value t216369 = q2_86944; if (t216369.none()) goto L216367; get(t216369, NM(312), SITE(134959)); }); if (t216370.none()) goto L216367; get(t216370, NM(173), SITE(134960)); }); if (t216371.none()) goto L216367; element(t216371, 0.0); }); L216367: t216368; });
return Value(((-s2_86942) * ({ Value t216373 = element(G.LEAN3_3939, 1.0); Jmin(num(t216373), ({ Value t216372 = element(G.LEAN3_3939, 0.0); Jmax(num(t216372), (truthy(f3_86945) ? ((((num(get(box10_86938, NM(30), SITE(134961))) / 2.0) / num(k_86939)) + 1.5) - num(f3_86945)) : 0.0)); })); })));
}
}
Value u_86943 = ({ Value t216375; t216375 = ({ const Value t216378 = ({ const Value t216377 = ({ const Value t216376 = element(G.SIDES2_3930, i_86937); if (t216376.none()) goto L216374; get(t216376, NM(183), SITE(134962)); }); if (t216377.none()) goto L216374; get(t216377, NM(173), SITE(134963)); }); if (t216378.none()) goto L216374; element(t216378, 0.0); }); L216374: t216375; });
return Value((truthy(u_86943) ? (s2_86942 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_86938, NM(30), SITE(134964))) / 2.0) / num(k_86939)) + 1.0) - num(u_86943))))) : 0.0));
}
// hop 131363
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value o_87371 = c[0]; Value u_87372 = c[1]; 
double h4_87373 = (std::fabs(std::sin(((num(u_87372) * G.TAU61_3977) * 1.05))) * 0.07);
(void)({ const Value t217273[] = {o_87371, Value(((G.STAND2_4002 - 0.03) + h4_87373)), Value(10.0), Value(18.0), TX(13283), TX(13283)}; call(G.pose2_4018, undefined, t217273, uint32_t(6)); });
(void)({ const double t217274 = (G.AN_3998 + h4_87373); put(o_87371, Value(4.0), Value(t217274)); t217274; });
(void)({ const double t217275 = 0.24; put(o_87371, Value(6.0), Value(t217275)); t217275; });
(void)({ const double t217276 = (0.5 + h4_87373); put(o_87371, Value(7.0), Value(t217276)); t217276; });
(void)({ const double t217277 = ((-20.0) * G.D5_3978); put(o_87371, Value(8.0), Value(t217277)); t217277; });
return undefined;
}
// sweep 131411
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value o_87390 = c[0]; Value u_87391 = c[1]; 
(void)({ const Value t217321[] = {o_87390, Value((G.STAND2_4002 - 0.05)), Value(20.0), Value(24.0), TX(13286), TX(909)}; call(G.pose2_4018, undefined, t217321, uint32_t(6)); });
double s2_87392 = std::sin(((num(u_87391) * G.TAU61_3977) * 0.7));
(void)({ const Value t217322 = o_87390; const Value t217323 = Value(9.0); const Value t217324 = element(t217322, t217323); const Value t217325 = add(t217324, Value((0.12 * s2_87392))); put(t217322, t217323, t217325); t217325; });
(void)({ const Value t217326 = o_87390; const Value t217327 = Value(11.0); const Value t217328 = element(t217326, t217327); const Value t217329 = add(t217328, Value((0.1 * s2_87392))); put(t217326, t217327, t217329); t217329; });
(void)({ const double t217330 = 0.18; put(o_87390, Value(3.0), Value(t217330)); t217330; });
(void)({ const double t217331 = (-0.16); put(o_87390, Value(6.0), Value(t217331)); t217331; });
return undefined;
}
// X 133376
Value f15139(Value q2_88228, Value ox_88213, Value k_88215) { 
return add(ox_88213, Value((num(q2_88228) * num(k_88215))));
}
// ease10 133710
Value w15158(const Call& c) { (void)c;     Value x_88358 = c[0]; 
return Value((less(x_88358, Value(0.0), 2) ? 0.0 : (less(x_88358, Value(1.0), 3) ? 1.0 : ({ double t220512 = (num(x_88358) * num(x_88358)); (t220512 * (3.0 - (2.0 * num(x_88358)))); }))));
}
// set7 134504
Value w15216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_88821 = c.fn->held_()[0];  Value k_88826 = c[0]; Value v_88827 = c[1]; 
if (!equal(element(get(self, NM(2853), SITE(139402)), k_88826), v_88827)) {
(void)({ const Value t221618 = ({ const Value t221617 = v_88827; put(get(self, NM(2853), SITE(139403)), k_88826, t221617); t221617; }); put(S37_88821, k_88826, t221618); t221618; });
}
return undefined;
}
// again 135591
Value w15362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t223269 = self; invoke(t223269, NM(91), SITE(141132), nullptr, uint32_t(0)); });
}
// m3 135676
double f15374(double p_89366, double q2_89367) { 
return (((p_89366 > 0.0) && (q2_89367 > 0.0)) ? Jmin(Jmin(((p_89366 + q2_89367) / 2.0), (3.0 * p_89366)), (3.0 * q2_89367)) : 0.0);
}
// function 136508
Value w15444(const Call& c) { (void)c;     Value a2_89577 = c[0]; Value b_89578 = c[1]; 
return Value(({ const double t224416 = ({ Value t224414 = get(a2_89577, NM(3417), SITE(142250)); (num(t224414) - num(get(b_89578, NM(3417), SITE(142251)))); }); truthy(t224416) ? t224416 : ({ Value t224415 = get(a2_89577, NM(484), SITE(142252)); (num(t224415) - num(get(b_89578, NM(484), SITE(142253)))); }); }));
}
// function 136911
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value e_89768 = c[0]; 
return Value((({ Value t225303 = ({ const Value t225301[] = {e_89768, TX(15), TX(1890), TX(1906), TX(13560), TX(40), TX(1893)}; call(G.at11_4146, undefined, t225301, uint32_t(7)); }); (num(t225303) * num(({ Value t225302 = get(e_89768, NM(231), SITE(142934)); add(t225302, get(e_89768, NM(3473), SITE(142935))); }))); }) * 0.8));
}
// function 136919
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value e_89774 = c[0]; 
return Value(({ double t225351 = ({ double t225350 = ({ double t225347 = ({ Value t225345 = ({ const Value t225342 = e_89774; ({ const Value t225343[] = {TX(40), TX(2031)}; invoke(t225342, NM(6), SITE(142958), t225343, uint32_t(2)); }); }); (num(t225345) * (truthy(({ const Value t225344[] = {e_89774, TX(2039), TX(42), TX(13566)}; call(G.at11_4146, undefined, t225344, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t225347 * num(({ Value t225346 = get(e_89774, NM(300), SITE(142959)); add(t225346, Value((0.5 * num(get(e_89774, NM(3473), SITE(142960)))))); }))); }); (t225350 * num(({ const Value t225348 = e_89774; ({ const Value t225349[] = {Value(60.0), Value(270.0)}; invoke(t225348, NM(374), SITE(142961), t225349, uint32_t(2)); }); }))); }); (t225351 * (truthy(get(e_89774, NM(1309), SITE(142962))) ? 1.5 : 0.5)); }));
}
// function 136950
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value e_89804 = c[0]; 
return Value((({ Value t225532 = ({ const Value t225531[] = {e_89804, TX(7508), TX(168), TX(13570)}; call(G.at11_4146, undefined, t225531, uint32_t(4)); }); (num(t225532) * num(get(e_89804, NM(300), SITE(143040)))); }) * 0.4));
}
// function 136975
Value w15597(const Call& c) { (void)c;     Value e_89827 = c[0]; 
return Value(({ double t225665 = ({ Value t225663 = ({ const Value t225660 = e_89827; ({ const Value t225661[] = {TX(7673), TX(175), TX(3111), TX(40)}; invoke(t225660, NM(6), SITE(143109), t225661, uint32_t(4)); }); }); (num(t225663) * (truthy(({ const Value t225662 = get(e_89827, NM(1309), SITE(143110)); truthy(t225662) ? t225662 : Value(less(get(e_89827, NM(83), SITE(143111)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t225665 * num(({ Value t225664 = get(e_89827, NM(300), SITE(143112)); add(t225664, Value((0.7 * num(get(e_89827, NM(3473), SITE(143113)))))); }))); }));
}
// function 137158
Value w15716(const Call& c) { (void)c;     Value e_89954 = c[0]; 
return Value(({ double t226386 = ({ double t226385 = ({ Value t226382 = ({ const Value t226378 = e_89954; ({ const Value t226379[] = {TX(1835), TX(1781), TX(13551)}; invoke(t226378, NM(6), SITE(143432), t226379, uint32_t(3)); }); }); (num(t226382) * num(({ const Value t226380 = e_89954; ({ const Value t226381[] = {Value((-6.0)), Value(0.0)}; invoke(t226380, NM(357), SITE(143433), t226381, uint32_t(2)); }); }))); }); (t226385 * num(({ const Value t226383 = e_89954; ({ const Value t226384[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t226383, NM(374), SITE(143434), t226384, uint32_t(3)); }); }))); }); (t226386 * (truthy(get(e_89954, NM(2914), SITE(143435))) ? 0.5 : 1.2)); }));
}
// takes 137490
Value w15878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90163 = c[0]; 
return ({ const Value t227719 = get(self, NM(94), SITE(144277)); ({ const Value t227720[] = {({ const Value t227721 = get(element(element(G.VOX_4172, v_90163), 7.0), NM(1023), SITE(144278)); truthy(t227721) ? t227721 : v_90163; })}; invoke(t227719, NM(3496), SITE(144279), t227720, uint32_t(1)); }); });
}
// function 138062
Value w15954(const Call& c) { (void)c;     const Value t228710 = c[0]; needObject(t228710); Value title_90449 = get(t228710, NM(1865), SITE(145239)); Value by2_90450 = get(t228710, NM(1484), SITE(145240)); Value land_90451 = get(t228710, NM(63), SITE(145241)); 
return made(SHAPE(2184), {title_90449, by2_90450, land_90451});
}
// hall 138790
Value w16026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_90759 = ({ const Value t229892 = ({ Value t229890; t229890 = ({ const Value t229891 = get(get(self, NM(3521), SITE(146384)), NM(599), SITE(146385)); if (t229891.none()) goto L229889; get(t229891, NM(3487), SITE(146386)); }); L229889: t229890; }); truthy(t229892) ? t229892 : TX(198); }); Value H6_90760 = ({ const Value t229894 = self; Value t229893 = get(t229894, NM(1315), SITE(146387)); if (!truthy(t229893)) { t229893 = Value(object()); set(t229894, NM(1315), t229893, SITE(146388)); } t229893; });
if ((({ Value t229895 = get(H6_90760, NM(274), SITE(146389)); equal(t229895, get(self, NM(3433), SITE(146390))); }) && equal(get(H6_90760, NM(9), SITE(146391)), kind3_90759))) {
return get(H6_90760, NM(410), SITE(146392));
}
Value c2_90761 = get(self, NM(3433), SITE(146393));
if (truthy(({ const bool t229897 = ({ Value t229896 = get(H6_90760, NM(274), SITE(146394)); equal(t229896, get(self, NM(3433), SITE(146395))); }); !t229897 ? Value(t229897) : get(H6_90760, NM(904), SITE(146396)); }))) {
{
Value old3_90766 = get(H6_90760, NM(904), SITE(146397)); Value o2_90767 = get(H6_90760, NM(410), SITE(146398));
(void)({ const Value t229898 = get(old3_90766, NM(603), SITE(146399)); ({ const Value t229899[] = {Value(0.0), get(c2_90761, NM(3434), SITE(146400)), Value(0.8)}; invoke(t229898, NM(3436), SITE(146401), t229899, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(167), SITE(146402)), NM(3536), SITE(146403)))) {
(void)({ const Value t229900[] = {Value(function(w16027, "", 0, {old3_90766, o2_90767}, 2)), Value(5000.0)}; call(global(NM(1011), SITE(146404)), undefined, t229900, uint32_t(2)); });
}
}
}
Value b_90762 = ({ const Value t229902 = ({ const Value t229905 = H6_90760; Value t229904 = get(t229905, NM(20), SITE(146405)); if (!truthy(t229904)) { t229904 = Value(object()); set(t229905, NM(20), t229904, SITE(146406)); } t229904; }); const Value t229903 = add(kind3_90759, get(c2_90761, NM(3555), SITE(146407))); Value t229901 = element(t229902, t229903); if (!truthy(t229901)) { t229901 = ({ const Value t229906 = self; ({ const Value t229907[] = {c2_90761, element(G.ECHO_4170, kind3_90759)}; invoke(t229906, NM(313), SITE(146408), t229907, uint32_t(2)); }); }); put(t229902, t229903, t229901); } t229901; });
Value v_90763 = ({ const Value t229908 = c2_90761; invoke(t229908, NM(3558), SITE(146409), nullptr, uint32_t(0)); }); Value low9_90764 = ({ const Value t229909 = c2_90761; invoke(t229909, NM(3453), SITE(146410), nullptr, uint32_t(0)); }); Value out8_90765 = ({ const Value t229910 = c2_90761; invoke(t229910, NM(3452), SITE(146411), nullptr, uint32_t(0)); });
(void)({ const bool t229911 = false; set(v_90763, NM(3559), Value(t229911), SITE(146412)); t229911; });
(void)({ const Value t229912 = b_90762; set(v_90763, NM(1643), t229912, SITE(146413)); t229912; });
(void)({ const Value t229913 = TX(13544); set(low9_90764, NM(68), t229913, SITE(146414)); t229913; });
(void)({ const double t229914 = 180.0; set(get(low9_90764, NM(3454), SITE(146415)), NM(475), Value(t229914), SITE(146416)); t229914; });
(void)({ const Value t229915 = low9_90764; ({ const Value t229916[] = {v_90763}; invoke(t229915, NM(3444), SITE(146417), t229916, uint32_t(1)); }); });
(void)({ const Value t229917 = v_90763; ({ const Value t229918[] = {out8_90765}; invoke(t229917, NM(3444), SITE(146418), t229918, uint32_t(1)); }); });
(void)({ const Value t229919 = out8_90765; ({ const Value t229920[] = {get(self, NM(2048), SITE(146419))}; invoke(t229919, NM(3444), SITE(146420), t229920, uint32_t(1)); }); });
(void)({ const Value t229921 = c2_90761; set(H6_90760, NM(274), t229921, SITE(146421)); t229921; });
(void)({ const Value t229922 = kind3_90759; set(H6_90760, NM(9), t229922, SITE(146422)); t229922; });
(void)({ const Value t229923 = low9_90764; set(H6_90760, NM(410), t229923, SITE(146423)); t229923; });
(void)({ const Value t229924 = out8_90765; set(H6_90760, NM(904), t229924, SITE(146424)); t229924; });
return low9_90764;
}
// function 138979
Value w16048(const Call& c) { (void)c;   const Value c2_90832 = c.fn->held_()[0]; Box* r_90833 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_90872 = c[0]; Value n3_90873 = c[1]; 
double y_90874 = 0.0; double a2_90875 = 0.0;
double p_90876 = (34.0 / num(get(c2_90832, NM(3555), SITE(146643))));
{ double i_90877 = 0.0;
for (; less(Value(i_90877), n3_90873, 0); (i_90877 = (i_90877 + 1.0))) {
{
if ((((f16042(r_90833) * 0.5) + 0.5) < p_90876)) {
(void)(a2_90875 = ({ double t230195 = a2_90875; (t230195 + (0.12 / (0.06 + std::fabs(f16042(r_90833))))); }));
}
(void)(a2_90875 = ({ double t230196 = a2_90875; (t230196 * (1.0 - (260.0 / num(get(c2_90832, NM(3555), SITE(146644)))))); }));
(void)(y_90874 = ({ double t230197 = f16042(r_90833); (t230197 * Jmin(a2_90875, 1.6)); }));
(void)({ double t230199 = i_90877; ({ const double t230198 = (0.3 * y_90874); put(x_90872, Value(t230199), Value(t230198)); t230198; }); });
}
} }
return undefined;
}
// function 139170
Value w16067(const Call& c) { (void)c;   const double t_90936 = num(c.fn->held_()[0]);  Value q3_90938 = c[0]; 
return Value(less(get(q3_90938, NM(6), SITE(146890)), Value(t_90936), 2));
}
// way 139516
Value w16136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_91150 = c[0]; Value f3_91151 = c[1]; 
if (truthy(({ const Value t230982 = get(f3_91151, NM(737), SITE(147355)); !truthy(t230982) ? t230982 : Value(!equal(who4_91150, TX(1748))); }))) {
return Value(array());
}
for (Walk t230983(get(f3_91151, NM(2531), SITE(147356))); t230983.next();) { Value l_91152 = t230983.now();
{
Value c2_91153 = ({ const Value t230984 = l_91152; ({ const Value t230985[] = {Value(function(w16137, "", 1, {who4_91150, self}, 2))}; invoke(t230984, NM(41), SITE(147357), t230985, uint32_t(1)); }); });
if (truthy(({ const Value t230986 = c2_91153; ({ const Value t230987[] = {Value(function(w16138, "", 1, {}, 2))}; invoke(t230986, NM(276), SITE(147358), t230987, uint32_t(1)); }); }))) {
return (truthy(get(f3_91151, NM(737), SITE(147360))) ? ({ const Value t230988 = c2_91153; ({ const Value t230989[] = {Value(function(w16139, "", 1, {}, 2))}; invoke(t230988, NM(41), SITE(147359), t230989, uint32_t(1)); }); }) : c2_91153);
}
}
}
return Value(array());
}
// function 139519
Value w16137(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_91150 = c.fn->held_()[0];  Value x_91154 = c[0]; 
return (equal(Value(kindOf(x_91154)), TX(1736)) ? x_91154 : ({ Value t230991; t230991 = ({ const Value t230993 = ({ const Value t230992 = element(get(self, NM(150), SITE(147361)), who4_91150); if (t230992.none()) goto L230990; element(t230992, x_91154); }); if (t230993.none()) goto L230990; element(t230993, 0.0); }); L230990: t230991; }));
}
// function 140401
Value w16195(const Call& c) { (void)c;   const Value x_91490 = c.fn->held_()[0]; const Value m3_91514 = c.fn->held_()[1]; const double y2_91515 = num(c.fn->held_()[2]); const Value k_91492 = c.fn->held_()[3]; const double shake_91499 = num(c.fn->held_()[4]);   
(void)({ const Value t232119 = x_91490; invoke(t232119, NM(141), SITE(148348), nullptr, uint32_t(0)); });
(void)({ const Value t232120 = x_91490; ({ const Value t232121[] = {m3_91514, Value((y2_91515 - (0.34 * num(k_91492))))}; invoke(t232120, NM(148), SITE(148349), t232121, uint32_t(2)); }); });
(void)({ const Value t232122 = x_91490; ({ const Value t232123[] = {add(m3_91514, Value(shake_91499)), Value((-9.0))}; invoke(t232122, NM(147), SITE(148350), t232123, uint32_t(2)); }); });
return undefined;
}
// clock 140612
Value w16204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91583 = c[0]; 
const Value t232340 = listOf(get(self, NM(1956), SITE(148489))); Value a2_91584 = element(t232340, 0.0); Value b_91585 = element(t232340, 1.0); Value r_91586 = element(t232340, 2.0);
if (less(r_91586, Value(5.0), 0)) {
return undefined;
}
Value d_91587 = construct(global(NM(491), SITE(148490)), nullptr, uint32_t(0)); Value m3_91588 = ({ Value t232343 = ({ const Value t232341 = d_91587; invoke(t232341, NM(1249), SITE(148491), nullptr, uint32_t(0)); }); add(t232343, Value((num(({ const Value t232342 = d_91587; invoke(t232342, NM(3576), SITE(148492), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_91589 = ({ double t232345 = Jmod(num(({ const Value t232344 = d_91587; invoke(t232344, NM(1248), SITE(148493), nullptr, uint32_t(0)); })), 12.0); (t232345 + (num(m3_91588) / 60.0)); });
(void)({ const Value t232346 = x_91583; invoke(t232346, NM(141), SITE(148494), nullptr, uint32_t(0)); });
(void)({ const Value t232347 = x_91583; ({ const Value t232348[] = {a2_91584, b_91585, r_91586, Value(0.0), Value(G.TAU64_4219)}; invoke(t232347, NM(158), SITE(148495), t232348, uint32_t(5)); }); });
(void)({ const Value t232349 = TX(5504); set(x_91583, NM(49), t232349, SITE(148496)); t232349; });
(void)({ const Value t232350 = x_91583; invoke(t232350, NM(143), SITE(148497), nullptr, uint32_t(0)); });
(void)({ const Value t232351 = G.INK8_4221; set(x_91583, NM(140), t232351, SITE(148498)); t232351; });
(void)({ const double t232352 = 1.5; set(x_91583, NM(144), Value(t232352), SITE(148499)); t232352; });
(void)({ const Value t232353 = x_91583; invoke(t232353, NM(145), SITE(148500), nullptr, uint32_t(0)); });
(void)({ const double t232354 = 0.8; set(x_91583, NM(144), Value(t232354), SITE(148501)); t232354; });
(void)({ const Value t232355 = x_91583; invoke(t232355, NM(141), SITE(148502), nullptr, uint32_t(0)); });
{ double n3_91595 = 0.0;
for (; (n3_91595 < 12.0); (n3_91595 = (n3_91595 + 1.0))) {
{
double u_91596 = (({ double t232357 = n3_91595; (t232357 * G.TAU64_4219); }) / 12.0);
(void)({ const Value t232358 = x_91583; ({ const Value t232359[] = {add(a2_91584, Value(((std::cos(u_91596) * num(r_91586)) * 0.78))), add(b_91585, Value(((std::sin(u_91596) * num(r_91586)) * 0.78)))}; invoke(t232358, NM(148), SITE(148503), t232359, uint32_t(2)); }); });
(void)({ const Value t232360 = x_91583; ({ const Value t232361[] = {add(a2_91584, Value(((std::cos(u_91596) * num(r_91586)) * 0.9))), add(b_91585, Value(((std::sin(u_91596) * num(r_91586)) * 0.9)))}; invoke(t232360, NM(147), SITE(148504), t232361, uint32_t(2)); }); });
}
} }
(void)({ const Value t232362 = x_91583; invoke(t232362, NM(145), SITE(148505), nullptr, uint32_t(0)); });
(void)f16205((h4_91589 / 12.0), 0.48, 1.5, undefined, x_91583, a2_91584, b_91585, r_91586);
(void)f16205((num(m3_91588) / 60.0), 0.72, 1.1, undefined, x_91583, a2_91584, b_91585, r_91586);
(void)({ double t232364 = (num(({ const Value t232363 = d_91587; invoke(t232363, NM(3576), SITE(148506), nullptr, uint32_t(0)); })) / 60.0); f16205(t232364, 0.76, 0.6, G.RED17_4226, x_91583, a2_91584, b_91585, r_91586); });
return undefined;
}
// height 140890
Value f16229(Value X_91682, Value s2_91678, Value H6_91679, Value w_91677) { Globals& G = *now_; 
Value u_91683 = ({ const Value t232711[] = {Value((less(X_91682, s2_91678, 0) ? ((num(s2_91678) - 500.0) - num(X_91682)) : ((num(X_91682) - num(s2_91678)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t232711, uint32_t(3)); });
return (less(u_91683, Value(0.0), 2) ? H6_91679 : ({ const Value t232712[] = {H6_91679, ({ const Value t232713 = w_91677; ({ const Value t232714[] = {X_91682}; invoke(t232713, NM(344), SITE(148830), t232714, uint32_t(1)); }); }), u_91683}; call(G.mix_26, undefined, t232712, uint32_t(3)); }));
}
Value w16229(const Call& c) { (void)c; const Value s2_91678 = c.fn->held_()[0]; const Value H6_91679 = c.fn->held_()[1]; const Value w_91677 = c.fn->held_()[2]; return Value(f16229(c[0], s2_91678, H6_91679, w_91677)); }
// wires 140894
Value w16233(const Call& c) { (void)c;      
return null;
}
// fresh 141867
Value w16336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t234081 = Value(object()); set(self, NM(619), t234081, SITE(150145)); t234081; });
(void)({ const double t234082 = 0.0; set(self, NM(3194), Value(t234082), SITE(150146)); t234082; });
(void)({ const double t234083 = 1200.0; set(self, NM(1716), Value(t234083), SITE(150147)); t234083; });
(void)({ const Value t234084 = null; set(self, NM(101), t234084, SITE(150148)); t234084; });
(void)({ const Value t234085 = self; ({ const Value t234086[] = {Value(true)}; invoke(t234085, NM(54), SITE(150149), t234086, uint32_t(1)); }); });
return undefined;
}
// function 142514
Value w16407(const Call& c) { (void)c;   const Value x_92473 = c.fn->held_()[0]; const Value X_92570 = c.fn->held_()[1]; const Value Y_92571 = c.fn->held_()[2];  const Value t235153 = listOf(c[0]); Value a2_92572 = element(t235153, 0.0); Value b_92573 = element(t235153, 1.0); Value k_92574 = c[1]; 
return (truthy(k_92574) ? ({ const Value t235154 = x_92473; ({ const Value t235155[] = {add(X_92570, a2_92572), add(Y_92571, b_92573)}; invoke(t235154, NM(147), SITE(151577), t235155, uint32_t(2)); }); }) : ({ const Value t235156 = x_92473; ({ const Value t235157[] = {add(X_92570, a2_92572), add(Y_92571, b_92573)}; invoke(t235156, NM(148), SITE(151578), t235157, uint32_t(2)); }); }));
}
// go4 142728
Value w16433(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* go4_92629 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now3_92632 = c[0]; 
if (truthy(get(self, NM(459), SITE(151706)))) {
return undefined;
}
double dt_92633 = (truthy(get(self, NM(1252), SITE(151708))) ? Jmin(0.1, ((num(now3_92632) - num(get(self, NM(1252), SITE(151707)))) / 1000.0)) : 0.0);
(void)({ const Value t235306 = now3_92632; set(self, NM(1252), t235306, SITE(151709)); t235306; });
if (!truthy(({ const Value t235307 = self; invoke(t235307, NM(502), SITE(151710), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235308 = self; const Value t235310 = get(t235308, NM(104), SITE(151711)); const Value t235311 = add(t235310, Value(dt_92633)); set(t235308, NM(104), t235311, SITE(151712)); t235311; });
}
(void)({ const Value t235312 = self; ({ const Value t235313[] = {(truthy(({ const Value t235314 = self; invoke(t235314, NM(502), SITE(151714), nullptr, uint32_t(0)); })) ? Value(1.7) : get(self, NM(104), SITE(151713)))}; invoke(t235312, NM(279), SITE(151715), t235313, uint32_t(1)); }); });
(void)({ const Value t235315[] = {go4_92629->v}; call(global(NM(2307), SITE(151716)), undefined, t235315, uint32_t(1)); });
return undefined;
}
// raw 142920
Value w16452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92698 = c[0]; Value code_92699 = c[1]; 
if (!truthy(code_92699)) {
return Value(0.0);
}
if (truthy(({ const Value t235536 = code_92699; ({ const Value t235537[] = {TX(25)}; invoke(t235536, NM(249), SITE(151862), t235537, uint32_t(1)); }); }))) {
return ({ const Value t235538 = global(NM(39), SITE(151863)); ({ Arr* t235539 = array(1); spread(t235539, ({ const Value t235541 = ({ const Value t235540[] = {code_92699}; call(G.codes_4305, undefined, t235540, uint32_t(1)); }); ({ const Value t235542[] = {Value(function(w16453, "", 1, {p_92698, self}, 2))}; invoke(t235541, NM(41), SITE(151864), t235542, uint32_t(1)); }); })); const Value t235539r = invoke(t235538, NM(260), SITE(151865), t235539->a, uint32_t(t235539->n)); keep(t235539); t235539r; }); });
}
if (equal(element(code_92699, 0.0), TX(562))) {
{
Value b_92704 = ({ Value t235545 = get(p_92698, NM(2428), SITE(151866)); element(t235545, num(({ const Value t235543 = code_92699; ({ const Value t235544[] = {Value(1.0)}; invoke(t235543, NM(197), SITE(151867), t235544, uint32_t(1)); }); }))); });
return (truthy(b_92704) ? ({ const Value t235546 = get(b_92704, NM(475), SITE(151868)); truthy(t235546) ? t235546 : Value((truthy(get(b_92704, NM(3614), SITE(151869))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_92700 = num(({ const Value t235547 = code_92699; ({ const Value t235548[] = {Value(1.0), Value((-1.0))}; invoke(t235547, NM(197), SITE(151870), t235548, uint32_t(2)); }); })); Value v_92701 = ({ const Value t235549 = element(get(p_92698, NM(3645), SITE(151871)), i_92700); !t235549.none() ? t235549 : Value(0.0); }); Value r_92702 = ({ const Value t235550 = element(get(self, NM(438), SITE(151872)), i_92700); !t235550.none() ? t235550 : Value(0.0); });
return (truthy(({ const Value t235555 = code_92699; ({ const Value t235556[] = {TX(4436)}; invoke(t235555, NM(1040), SITE(151873), t235556, uint32_t(1)); }); })) ? ({ const Value t235551[] = {Value(({ double t235552 = (num(v_92701) - num(r_92702)); (t235552 / (1.0 - num(r_92702))); }))}; call(G.clamp27_4314, undefined, t235551, uint32_t(1)); }) : ({ const Value t235553[] = {Value(({ double t235554 = (num(r_92702) - num(v_92701)); (t235554 / num(add(Value(1.0), r_92702))); }))}; call(G.clamp27_4314, undefined, t235553, uint32_t(1)); }));
}
// lastRuns 144146
Value w16559(const Call& c) { (void)c;     Value car3_92946 = c[0]; Value t236116 = c[1]; if (t236116.undef()) t236116 = Value(2.0); Value dist_92947 = t236116; Value t236117 = c[2]; if (t236117.undef()) t236117 = TX(26); Value ground4_92948 = t236117; 
return ({ const Value t236122 = ({ const Value t236120 = ({ const Value t236118 = get(car3_92946, NM(1839), SITE(152336)); ({ const Value t236119[] = {Value(function(w16560, "", 1, {dist_92947, ground4_92948, car3_92946}, 2))}; invoke(t236118, NM(4), SITE(152337), t236119, uint32_t(1)); }); }); ({ const Value t236121[] = {Value((-5.0))}; invoke(t236120, NM(197), SITE(152338), t236121, uint32_t(1)); }); }); ({ const Value t236123[] = {Value(function(w16561, "", 1, {}, 2))}; invoke(t236122, NM(41), SITE(152339), t236123, uint32_t(1)); }); });
}
// function 144281
Value w16602(const Call& c) { Globals& G = *now_; (void)c;     Value x_93023 = c[0]; 
return made(SHAPE(2306), {get(({ Value t236262 = G.FAULTS_4360; element(t236262, get(x_93023, NM(166), SITE(152433))); }), NM(887), SITE(152434)), get(({ Value t236263 = G.FAULTS_4360; element(t236263, get(x_93023, NM(166), SITE(152435))); }), NM(110), SITE(152436))});
}
// fuelBill 144318
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93039 = c[0]; Value car3_93040 = c[1]; Value km_93041 = c[2]; Value land_93042 = c[3]; 
return Value(Jround(({ double t236327 = ((num(km_93041) * num(({ const Value t236325[] = {get(car3_93040, NM(92), SITE(152469))}; call(G.thirst_4463, undefined, t236325, uint32_t(1)); }))) / 100.0); (t236327 * num(({ const Value t236326[] = {s2_93039, land_93042}; call(G.fuelPrice_4462, undefined, t236326, uint32_t(2)); }))); })));
}
// function 144836
Value w16725(const Call& c) { (void)c;   const Value id_93156 = c.fn->held_()[0];  Value x_93162 = c[0]; 
return Value(({ Value t236555 = get(x_93162, NM(1), SITE(152668)); equal(t236555, Value(num(id_93156))); }));
}
// function 145294
Value w16775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93333 = c[0]; 
return ({ const Value t237442 = ({ const Value t237441[] = {s2_93320, c3_93333}; call(G.fit_4485, undefined, t237441, uint32_t(2)); }); !truthy(t237442) ? t237442 : Value((f4664(c3_93333) > 1200.0)); });
}
// dials 146520
Value w16847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93489 = c[0]; Value c2_93490 = c[1]; 
Value l_93491 = ({ const Value t237787[] = {c2_93490}; call(G.tuneLimits_4526, undefined, t237787, uint32_t(1)); }); Value o_93492 = Value(array());
for (Walk t237788(listed({listed({TX(4263), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4580)}), listed({TX(4539), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(4715)})})); t237788.next();) { const Value t237789 = listOf(t237788.now()); Value k_93493 = element(t237789, 0.0); Value list4_93494 = element(t237789, 1.0); Value name_93495 = element(t237789, 2.0);
if (({ Value t237790 = element(element(l_93491, k_93493), 1.0); less(t237790, Value((equal(k_93493, TX(4263)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t237791(list4_93494); t237791.next();) { Value v_93496 = t237791.now();
if (!equal(({ const Value t237795 = ({ Value t237793; t237793 = ({ const Value t237794 = get(c2_93490, NM(162), SITE(153636)); if (t237794.none()) goto L237792; element(t237794, k_93493); }); L237792: t237793; }); !t237795.none() ? t237795 : Value((equal(k_93493, TX(4263)) ? 0.0 : 1.0)); }), v_93496)) {
(void)({ const Value t237796 = o_93492; ({ const Value t237797[] = {({ const Value t237798[] = {glue({name_93495, TX(190), ((equal(k_93493, TX(4263)) && !truthy(v_93496)) ? TX(3020) : add(Value(Jround((num(v_93496) * 100.0))), TX(4454)))}), listed({TX(2576), get(c2_93490, NM(1), SITE(153637)), k_93493, v_93496}), made(SHAPE(681), {(equal(k_93493, TX(4263)) ? (less(v_93496, Value(0.2), 1) ? TX(14180) : (truthy(v_93496) ? TX(14181) : TX(26))) : (less(v_93496, Value(1.1), 1) ? TX(14182) : TX(26)))})}; call(G.ch_4550, undefined, t237798, uint32_t(3)); })}; invoke(t237796, NM(5), SITE(153638), t237797, uint32_t(1)); }); });
}
}
}
}
}
return o_93492;
}
// function 146654
Value w16878(const Call& c) { (void)c;     Value m3_93553 = c[0]; 
return ({ const Value t237992 = get(m3_93553, NM(1998), SITE(153897)); !t237992.none() ? t237992 : Value(0.0); });
}
// function 146800
Value w16978(const Call& c) { Globals& G = *now_; (void)c;     Value k2_93751 = c[0]; 
return element(G.SAW_4488, k2_93751);
}
// function 147753
Value w17094(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94003 = c[0]; 
return ({ const Value t239690[] = {p2_94003, made(SHAPE(568), {TX(14654)})}; call(G.mug_1371, undefined, t239690, uint32_t(2)); });
}
// cue 148348
Value w17178(const Call& c) { (void)c;     Value l_94252 = c[0]; Value k_94253 = c[1]; Value t240305 = c[2]; if (t240305.undef()) t240305 = Value(0.0); Value dB_94254 = t240305; Value t240306 = c[3]; if (t240306.undef()) t240306 = Value(0.5); Value at14_94255 = t240306; 
return ({ const Value t240307 = l_94252; ({ const Value t240308[] = {Value(function(w17179, "", 1, {k_94253, dB_94254, at14_94255}, 2))}; invoke(t240307, NM(41), SITE(156437), t240308, uint32_t(1)); }); });
}
// longest 148391
Value w17187(const Call& c) { (void)c;     Value w_94271 = restArgs(c, 0); 
return ({ const Value t240347 = global(NM(39), SITE(156487)); ({ Arr* t240348 = array(1); spread(t240348, ({ const Value t240349 = w_94271; ({ const Value t240350[] = {Value(function(w17188, "", 1, {}, 2))}; invoke(t240349, NM(41), SITE(156488), t240350, uint32_t(1)); }); })); const Value t240348r = invoke(t240347, NM(260), SITE(156489), t240348->a, uint32_t(t240348->n)); keep(t240348); t240348r; }); });
}
// ALWAYS 148396
Value w17189(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4696;
}
// idle 148414
Value w17207(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6327;
}
// function 150809
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94974 = c[0]; 
const Value t242260 = c2_94974; needObject(t242260); Value P14_94975 = get(t242260, NM(614), SITE(157824)); Value V3_94976 = get(t242260, NM(2101), SITE(157825)); Value X_94977 = get(t242260, NM(90), SITE(157826)); Value s2_94978 = get(t242260, NM(64), SITE(157827)); Value t_94979 = get(t242260, NM(104), SITE(157828));
if (truthy(({ const Value t242263 = get(s2_94978, NM(3748), SITE(157829)); truthy(t242263) ? t242263 : Value(less(({ const Value t242261[] = {({ const Value t242262 = get(s2_94978, NM(82), SITE(157830)); !t242262.none() ? t242262 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t242261, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_94980 = (num(t_94979) * 3.1); Value tube7_94981 = ({ const Value t242264[] = {get(P14_94975, NM(186), SITE(157831)), TX(3942)}; call(G.has7_4737, undefined, t242264, uint32_t(2)); }); Value m3_94982 = (truthy(tube7_94981) ? Value((num(get(P14_94975, NM(110), SITE(157832))) - 1.15)) : get(P14_94975, NM(225), SITE(157833)));
(void)({ const Value t242265 = get(c2_94974, NM(584), SITE(157834)); ({ const Value t242266[] = {({ const Value t242267[] = {add(m3_94982, Value(((0.22 * std::sin(a2_94980)) * std::cos((num(t_94979) * 0.7)))))}; call(X_94977, undefined, t242267, uint32_t(1)); }), Value(({ Value t242270 = get(V3_94976, NM(67), SITE(157835)); (num(t242270) - ({ double t242269 = (({ double t242268 = G.HIGH7_4729; (t242268 - (truthy(tube7_94981) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_94980 * 1.7)))); (t242269 * num(get(V3_94976, NM(117), SITE(157836)))); })); })), Value(function(w17525, "", 1, {t_94979}, 2))}; invoke(t242265, NM(6), SITE(157837), t242266, uint32_t(3)); }); });
return undefined;
}
// at 151071
Value w17577(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95103 = c.fn->held_()[0]; const Value t0_95104 = c.fn->held_()[1]; const Value x_95102 = c.fn->held_()[2];  Value t_95105 = c[0]; 
return made(SHAPE(2425), {({ const Value t242614 = w_95103; ({ const Value t242615[] = {t_95105}; invoke(t242614, NM(6), SITE(158129), t242615, uint32_t(1)); }); }), (truthy(({ const Value t242616[] = {t_95105, Value(0.5), add(t0_95104, Value(11.0))}; call(G.on5_4726, undefined, t242616, uint32_t(3)); })) ? listed({Value(function(w17578, "", 1, {x_95102}, 2))}) : Value(array()))});
}
// function 151078
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95109 = c[0]; 
const Value t242626 = c2_95109; needObject(t242626); Value P14_95110 = get(t242626, NM(614), SITE(158134)); Value w_95111 = ({ const Value t242627[] = {TX(2726), get(P14_95110, NM(426), SITE(158135))}; construct(G.Way2_4614, t242627, uint32_t(2)); }); double x_95112 = (num(get(P14_95110, NM(110), SITE(158136))) - 0.7);
(void)({ const Value t242630 = ({ const Value t242628 = w_95111; ({ const Value t242629[] = {add(get(P14_95110, NM(168), SITE(158137)), Value(0.1)), Value(1.1)}; invoke(t242628, NM(898), SITE(158138), t242629, uint32_t(2)); }); }); ({ const Value t242631[] = {Value(1.0)}; invoke(t242630, NM(625), SITE(158139), t242631, uint32_t(1)); }); });
Value t0_95113 = get(w_95111, NM(104), SITE(158140));
(void)({ const Value t242648 = ({ const Value t242646 = ({ const Value t242644 = ({ const Value t242642 = ({ const Value t242640 = ({ const Value t242638 = ({ const Value t242636 = ({ const Value t242634 = ({ const Value t242632 = w_95111; ({ const Value t242633[] = {TX(916), Value(1.1)}; invoke(t242632, NM(902), SITE(158141), t242633, uint32_t(2)); }); }); ({ const Value t242635[] = {Value(x_95112), Value(1.2)}; invoke(t242634, NM(898), SITE(158142), t242635, uint32_t(2)); }); }); ({ const Value t242637[] = {Value(1.0)}; invoke(t242636, NM(625), SITE(158143), t242637, uint32_t(1)); }); }); ({ const Value t242639[] = {TX(1105), Value(1.2)}; invoke(t242638, NM(902), SITE(158144), t242639, uint32_t(2)); }); }); ({ const Value t242641[] = {TX(1049), Value(3.8), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t242640, NM(902), SITE(158145), t242641, uint32_t(3)); }); }); ({ const Value t242643[] = {TX(752), Value(1.4)}; invoke(t242642, NM(902), SITE(158146), t242643, uint32_t(2)); }); }); ({ const Value t242645[] = {TX(782), Value(2.0)}; invoke(t242644, NM(902), SITE(158147), t242645, uint32_t(2)); }); }); ({ const Value t242647[] = {get(P14_95110, NM(426), SITE(158148)), Value(1.1)}; invoke(t242646, NM(898), SITE(158149), t242647, uint32_t(2)); }); }); invoke(t242648, NM(65), SITE(158150), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95111, NM(104), SITE(158151)), Value(array()), listed({listed({add(t0_95113, Value((M_PI / 9.0))), TX(14989), Value((-5.0)), Value(0.45)})}), Value(function(w17581, "at", 1, {t0_95113, w_95111, P14_95110}, 2))});
}
// at 151126
Value w17596(const Call& c) { (void)c;   const Value w_95152 = c.fn->held_()[0];  Value t_95153 = c[0]; 
return made(SHAPE(2420), {({ const Value t242796 = w_95152; ({ const Value t242797[] = {t_95153}; invoke(t242796, NM(6), SITE(158245), t242797, uint32_t(1)); }); })});
}
// rest 151157
Value w17614(const Call& c) { (void)c;      
return Value(0.0);
}
// cheese 151258
Value w17619(const Call& c) { (void)c;     Value p_95173 = c[0]; Value t242816 = c[1]; if (t242816.undef()) t242816 = Value(0.3); Value r_95174 = t242816; Value cut3_95175 = c[2]; 
(void)({ const Value t242817 = p_95173; ({ const Value t242818[] = {Value(0.0), Value(0.0), r_95174, TX(14993)}; invoke(t242817, NM(94), SITE(158259), t242818, uint32_t(4)); }); });
(void)({ const Value t242819 = p_95173; ({ const Value t242820[] = {Value(0.0), Value(0.0), Value((num(r_95174) * 0.9)), TX(4200), Value(0.0)}; invoke(t242819, NM(94), SITE(158260), t242820, uint32_t(5)); }); });
(void)({ const Value t242821 = p_95173; ({ const Value t242822[] = {TX(14994), Value(0.0), Value(((-num(r_95174)) * 0.16)), Value((num(r_95174) * 0.34)), TX(14995), TX(34), Value(600.0)}; invoke(t242821, NM(104), SITE(158261), t242822, uint32_t(7)); }); });
(void)({ const Value t242823 = p_95173; ({ const Value t242824[] = {Value(0.0), Value(0.0), Value((num(r_95174) * 0.72)), Value(0.2), Value(5.9), TX(14996), Value(0.008)}; invoke(t242823, NM(158), SITE(158262), t242824, uint32_t(7)); }); });
if (truthy(cut3_95175)) {
(void)({ const Value t242825 = p_95173; ({ const Value t242826[] = {Value((-num(r_95174))), Value((-num(r_95174))), Value((num(r_95174) * 2.0)), r_95174, TX(2381), Value(0.0)}; invoke(t242825, NM(108), SITE(158263), t242826, uint32_t(6)); }); });
}
return undefined;
}
// hazy 151658
Value w17675(const Call& c) { Globals& G = *now_; (void)c;     Value x_95373 = c[0]; Value V3_95374 = c[1]; Value G15_95375 = c[2]; Value i_95376 = c[3]; Value t_95377 = c[4]; Value n3_95378 = c[5]; Value t243447 = c[6]; if (t243447.undef()) t243447 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_95379 = t243447; Value t243448 = c[7]; if (t243448.undef()) t243448 = Value(0.4); Value a2_95380 = t243448; 
Value E2_95381 = ({ Value t243450; t243450 = ({ const Value t243451 = get(element(G.ART_1167, i_95376), NM(1030), SITE(158616)); if (t243451.none()) goto L243449; element(t243451, 0.0); }); L243449: t243450; }); Value k_95382 = get(V3_95374, NM(117), SITE(158617)); Value X_95383 = (truthy(E2_95381) ? get(E2_95381, NM(0), SITE(158618)) : get(G15_95375, NM(514), SITE(158619))); Value Y_95384 = (truthy(E2_95381) ? get(E2_95381, NM(33), SITE(158620)) : Value(0.3));
{ double q2_95385 = 0.0;
for (; less(Value(q2_95385), n3_95378, 0); (q2_95385 = (q2_95385 + 1.0))) {
{
Value f3_95386 = f47(t_95377, 0.5, q2_95385, n3_95378, undefined);
(void)({ double t243457 = ({ Value t243455 = ({ const Value t243453 = V3_95374; ({ const Value t243454[] = {X_95383}; invoke(t243453, NM(90), SITE(158621), t243454, uint32_t(1)); }); }); (num(t243455) - ((0.12 + (num(f3_95386) * 1.1)) * num(k_95382))); }); double t243458 = ({ Value t243456 = get(V3_95374, NM(33), SITE(158622)); (num(t243456) - (num(add(Y_95384, Value((num(f3_95386) * 0.5)))) * num(k_95382))); }); double t243459 = ((0.06 + (num(f3_95386) * 0.32)) * num(k_95382)); double t243460 = (num(a2_95380) * (1.0 - num(f3_95386))); f55(x_95373, Value(t243457), Value(t243458), t243459, col_95379, Value(t243460), Value(q2_95385)); });
}
} }
return undefined;
}
// lim7 153603
Value w17912(const Call& c) { (void)c;     Value v_95967 = c[0]; Value a2_95968 = c[1]; Value b_95969 = c[2]; 
return Value(Jmax(num(a2_95968), Jmin(num(b_95969), num(v_95967))));
}
// function 154028
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_96069 = c.fn->held_()[0];  Value k_96086 = c[0]; 
return ({ const Value t245056[] = {I2_96069, k_96086}; call(G.takes_4894, undefined, t245056, uint32_t(2)); });
}
// function 155003
Value w18117(const Call& c) { (void)c;   const Value c3_96566 = c.fn->held_()[0];  Value q2_96567 = c[0]; 
return Value(({ Value t246838 = get(q2_96567, NM(1), SITE(161656)); equal(t246838, get(c3_96566, NM(1), SITE(161657))); }));
}
// function 155260
Value w18164(const Call& c) { (void)c;   const Value c2_96678 = c.fn->held_()[0];  Value p_96692 = c[0]; 
Value G15_96693 = get(c2_96678, NM(404), SITE(161912));
for (Walk t247123(listed({get(G15_96693, NM(513), SITE(161913)), get(G15_96693, NM(336), SITE(161914))})); t247123.next();) { Value w_96694 = t247123.now();
{ double n3_96695 = 0.0;
for (; (n3_96695 < 22.0); (n3_96695 = (n3_96695 + 1.0))) {
{
double a2_96696 = ({ double t247127 = ({ Value t247125 = get(w_96694, NM(0), SITE(161915)); (num(t247125) - (num(get(w_96694, NM(108), SITE(161916))) * 1.15)); }); (t247127 + ((({ double t247126 = n3_96695; (t247126 * num(get(w_96694, NM(108), SITE(161917)))); }) * 2.3) / 21.0)); }); double h4_96697 = (0.1 + (0.16 * std::fabs(std::sin((n3_96695 * 7.3)))));
(void)({ const Value t247128 = p_96692; ({ const Value t247129[] = {listed({listed({Value(a2_96696), Value(0.0)}), listed({Value((a2_96696 + (0.03 * std::sin((n3_96695 * 5.0))))), Value(h4_96697)})}), (truthy(Jmod(n3_96695, 3.0)) ? TX(15254) : TX(15255)), Value(0.012)}; invoke(t247128, NM(168), SITE(161918), t247129, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sold 155402
Value w18187(const Call& c) { (void)c;     Value d_96739 = c[0]; 
return made(SHAPE(2447), {(equal(get(d_96739, NM(889), SITE(161958)), TX(4322)) ? TX(15266) : TX(15267)), listed({made(SHAPE(2525), {TX(2185), TX(3112), get(d_96739, NM(92), SITE(161959)), get(d_96739, NM(1002), SITE(161960)), get(d_96739, NM(1826), SITE(161961)), get(d_96739, NM(1325), SITE(161962)), Value(14.5), Value(0.0), Value(function(w18188, "play", 1, {d_96739}, 2))})})});
}
// function 156604
Value w18355(const Call& c) { (void)c;   const Value f3_97356 = c.fn->held_()[0];  Value __97357 = c[0]; Value i_97358 = c[1]; 
return ({ const Value t248726[] = {Value((num(i_97358) / 69.0))}; call(f3_97356, undefined, t248726, uint32_t(1)); });
}
// constructor 156610
Value w18361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_97371 = c[0]; Value take3_97372 = c[1]; 
(void)({ const Value t248743 = app_97371; set(self, NM(3339), t248743, SITE(162907)); t248743; });
(void)({ const Value t248744 = take3_97372; set(self, NM(1023), t248744, SITE(162908)); t248744; });
(void)({ const double t248745 = 40.0; set(self, NM(809), Value(t248745), SITE(162909)); t248745; });
(void)({ const Value t248746 = null; set(self, NM(81), t248746, SITE(162910)); t248746; });
(void)({ const double t248747 = 0.0; set(self, NM(104), Value(t248747), SITE(162911)); t248747; });
(void)({ const Value t248748 = null; set(self, NM(1252), t248748, SITE(162912)); t248748; });
(void)({ const Value t248749 = Value(object()); set(self, NM(3400), t248749, SITE(162913)); t248749; });
(void)({ const Value t248750 = made(SHAPE(2543), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1326), t248750, SITE(162914)); t248750; });
(void)({ const Value t248751 = made(SHAPE(2544), {TX(15485), null, Value(1.0)}); set(self, NM(1106), t248751, SITE(162915)); t248751; });
Value b_97373 = ({ const Value t248754 = ({ const Value t248752 = global(NM(31), SITE(162916)); ({ const Value t248753[] = {TX(15295)}; invoke(t248752, NM(604), SITE(162917), t248753, uint32_t(1)); }); }); set(self, NM(212), t248754, SITE(162918)); t248754; });
(void)({ const Value t248755 = TX(15486); set(b_97373, NM(2242), t248755, SITE(162919)); t248755; });
(void)({ const Value t248756 = b_97373; ({ const Value t248757[] = {TX(4460), TX(15487)}; invoke(t248756, NM(2249), SITE(162920), t248757, uint32_t(2)); }); });
(void)({ const Value t248758 = TX(15488); set(b_97373, NM(2246), t248758, SITE(162921)); t248758; });
(void)({ const Value t248761 = ({ const Value t248759 = b_97373; ({ const Value t248760[] = {TX(310)}; invoke(t248759, NM(2264), SITE(162922), t248760, uint32_t(1)); }); }); set(self, NM(110), t248761, SITE(162923)); t248761; });
(void)({ const Value t248764 = ({ const Value t248762 = get(self, NM(110), SITE(162924)); ({ const Value t248763[] = {TX(311), made(SHAPE(2545), {Value(true)})}; invoke(t248762, NM(605), SITE(162925), t248763, uint32_t(2)); }); }); set(self, NM(0), t248764, SITE(162926)); t248764; });
(void)({ const Value t248767 = ({ const Value t248765 = b_97373; ({ const Value t248766[] = {TX(2569)}; invoke(t248765, NM(2264), SITE(162927), t248766, uint32_t(1)); }); }); set(self, NM(1976), t248767, SITE(162928)); t248767; });
(void)({ const Value t248768 = Value(object()); set(self, NM(3799), t248768, SITE(162929)); t248768; });
for (Walk t248769(listed({TX(2807), TX(2806), TX(2809)})); t248769.next();) { Value id_97374 = t248769.now();
{
Value q2_97375 = ({ Value t248773 = get(self, NM(3799), SITE(162932)); ({ const Value t248772 = ({ const Value t248770 = global(NM(31), SITE(162930)); ({ const Value t248771[] = {TX(13390)}; invoke(t248770, NM(604), SITE(162931), t248771, uint32_t(1)); }); }); put(t248773, id_97374, t248772); t248772; }); });
(void)({ const Value t248774 = TX(13390); set(q2_97375, NM(68), t248774, SITE(162933)); t248774; });
(void)({ const Value t248775 = id_97374; set(get(q2_97375, NM(2256), SITE(162934)), NM(1169), t248775, SITE(162935)); t248775; });
(void)({ const Value t248776 = q2_97375; ({ const Value t248777[] = {TX(4490), TX(15489)}; invoke(t248776, NM(2249), SITE(162936), t248777, uint32_t(2)); }); });
(void)({ const Value t248778 = b_97373; ({ const Value t248779[] = {q2_97375}; invoke(t248778, NM(2241), SITE(162937), t248779, uint32_t(1)); }); });
}
}
(void)({ const Value t248782 = ({ const Value t248780 = global(NM(31), SITE(162938)); ({ const Value t248781[] = {TX(2365)}; invoke(t248780, NM(604), SITE(162939), t248781, uint32_t(1)); }); }); set(self, NM(1991), t248782, SITE(162940)); t248782; });
(void)({ const Value t248783 = get(self, NM(1991), SITE(162941)); ({ const Value t248784[] = {TX(15490), TX(15491)}; invoke(t248783, NM(2249), SITE(162942), t248784, uint32_t(2)); }); });
(void)({ const Value t248785 = b_97373; ({ const Value t248786[] = {get(self, NM(1991), SITE(162943))}; invoke(t248785, NM(2241), SITE(162944), t248786, uint32_t(1)); }); });
(void)({ const Value t248787 = b_97373; ({ const Value t248788[] = {TX(4153), Value(function(w18362, "", 1, {self}, 2))}; invoke(t248787, NM(2247), SITE(162945), t248788, uint32_t(2)); }); });
(void)({ Value t248790; t248790 = ({ const Value t248792 = ({ const Value t248791 = get(global(NM(1092), SITE(162946)), NM(31), SITE(162947)); if (t248791.none()) goto L248789; get(t248791, NM(3800), SITE(162948)); }); if (t248792.none()) goto L248789; const Value t248793 = get(t248792, NM(2247), SITE(162949)); if (t248793.none()) goto L248789; ({ const Value t248794[] = {TX(15218), Value(function(w18363, "", 0, {self}, 2))}; call(t248793, t248792, t248794, uint32_t(2)); }); }); L248789: t248790; });
return self;
}
// function 157339
Value w18428(const Call& c) { Globals& G = *now_; (void)c;     Value p_97747 = c[0]; 
(void)({ const Value t249874 = p_97747; ({ const Value t249875[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU81_5022, G.INK18_5023, Value(0.0052)}; invoke(t249874, NM(158), SITE(163996), t249875, uint32_t(7)); }); });
(void)({ const Value t249876 = p_97747; ({ const Value t249877[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU81_5022, TX(2539), Value(0.003)}; invoke(t249876, NM(158), SITE(163997), t249877, uint32_t(7)); }); });
(void)({ const Value t249878 = p_97747; ({ const Value t249879[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(6516), Value(0.005)}; invoke(t249878, NM(168), SITE(163998), t249879, uint32_t(3)); }); });
return undefined;
}
// function 157415
Value w18448(const Call& c) { (void)c;   const Value b_97776 = c.fn->held_()[0]; const double h4_97772 = num(c.fn->held_()[1]); Box* z_97806 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_97770 = num(c.fn->held_()[3]); const double rot_97773 = num(c.fn->held_()[4]);  Value p_97807 = c[0]; 
return ({ const Value t250016 = p_97807; ({ const Value t250017[] = {Value(0.0), Value(0.0), Value(function(w18449, "", 1, {b_97776, Value(h4_97772), Value(reinterpret_cast<uint64_t>(z_97806), 0), Value(th_97770)}, 2)), Value(rot_97773)}; invoke(t250016, NM(410), SITE(164054), t250017, uint32_t(4)); }); });
}
// live 158557
Value w18607(const Call& c) { Globals& G = *now_; (void)c;   const double T4_98473 = num(c.fn->held_()[0]); const double C4_98475 = num(c.fn->held_()[1]); const Value q2_98471 = c.fn->held_()[2]; const bool big3_98472 = truthy(c.fn->held_()[3]); const double V3_98474 = num(c.fn->held_()[4]);  Value p_98482 = c[0]; Value t_98483 = c[1]; 
for (Walk t251585(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t251585.next();) { const Value t251586 = listOf(t251585.now()); Value a2_98485 = element(t251586, 0.0); Value b_98486 = element(t251586, 1.0); Value i_98487 = element(t251586, 2.0); Value y_98488 = element(t251586, 3.0);
{
double u_98489 = ((num(t_98483) - num(a2_98485)) / 1.5);
if (((u_98489 > 0.0) && (u_98489 < 1.0))) {
(void)({ const Value t251587 = p_98482; ({ const Value t251588[] = {i_98487, (less(b_98486, Value(0.0), 1) ? ({ const Value t251589[] = {Value((-3.0)), Value(14.0), Value(u_98489)}; call(G.mix38_5097, undefined, t251589, uint32_t(3)); }) : ({ const Value t251590[] = {Value(14.0), Value((-3.0)), Value(u_98489)}; call(G.mix38_5097, undefined, t251590, uint32_t(3)); })), y_98488, Value(0.9), made(SHAPE(2559), {Value(1.0), b_98486, Value(1.0), Value((num(t_98483) * 40.0)), Value(1.0)})}; invoke(t251587, NM(910), SITE(165041), t251588, uint32_t(5)); }); });
}
}
}
(void)({ const Value t251591 = p_98482; ({ const Value t251592[] = {Value(T4_98473), Value(2.4), Value(0.5), Value(0.07)}; invoke(t251591, NM(289), SITE(165042), t251592, uint32_t(4)); }); });
double lean5_98484 = 0.03;
(void)({ const Value t251593 = p_98482; ({ const Value t251594[] = {Value((T4_98473 + 0.3)), Value(0.3), Value(function(w18608, "", 1, {Value(C4_98475), q2_98471}, 2)), Value((-lean5_98484))}; invoke(t251593, NM(410), SITE(165043), t251594, uint32_t(4)); }); });
(void)({ const Value t251595 = p_98482; ({ const Value t251596[] = {Value((T4_98473 + 0.1)), Value(0.0), Value(function(w18609, "", 1, {}, 2))}; invoke(t251595, NM(410), SITE(165044), t251596, uint32_t(3)); }); });
if (big3_98472) {
(void)({ const Value t251597[] = {p_98482, get(q2_98471, NM(3059), SITE(165045)), Value((V3_98474 + (num(({ const Value t251598[] = {get(q2_98471, NM(3059), SITE(165046))}; call(G.long2_5107, undefined, t251598, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5109, undefined, t251597, uint32_t(4)); });
} else {
{
(void)({ const Value t251599 = p_98482; ({ const Value t251600[] = {Value((V3_98474 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t251599, NM(289), SITE(165047), t251600, uint32_t(4)); }); });
(void)({ const Value t251601 = p_98482; ({ const Value t251602[] = {glue({TX(1625), Value(V3_98474), TX(15780), Value((V3_98474 + 5.0)), TX(15781), Value((V3_98474 + 0.12)), TX(1507), Value(V3_98474), TX(15782), Value(V3_98474), TX(15783)}), ({ const Value t251603 = p_98482; ({ const Value t251604[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(15784)}), listed({Value(0.6), TX(15030)}), listed({Value(1.0), TX(15742)})}; invoke(t251603, NM(201), SITE(165048), t251604, uint32_t(7)); }); })}; invoke(t251601, NM(766), SITE(165049), t251602, uint32_t(2)); }); });
(void)({ const Value t251605 = p_98482; ({ const Value t251606[] = {Value(V3_98474), Value(0.34), Value(5.0), Value(0.14), TX(5232)}; invoke(t251605, NM(108), SITE(165050), t251606, uint32_t(5)); }); });
(void)({ const Value t251607 = p_98482; ({ const Value t251608[] = {Value((V3_98474 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(15785), G.INK21_5095, Value(0.04)}; invoke(t251607, NM(108), SITE(165051), t251608, uint32_t(7)); }); });
(void)({ const Value t251609 = p_98482; ({ const Value t251610[] = {listed({listed({Value((V3_98474 + 1.7)), Value(0.5)}), listed({Value((V3_98474 + 1.7)), Value(2.1)})}), TX(3856), Value(0.015)}; invoke(t251609, NM(168), SITE(165052), t251610, uint32_t(3)); }); });
(void)({ const Value t251611 = p_98482; ({ const Value t251612[] = {Value((V3_98474 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3567)}; invoke(t251611, NM(108), SITE(165053), t251612, uint32_t(5)); }); });
(void)({ const Value t251613 = p_98482; ({ const Value t251614[] = {Value((V3_98474 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(15786)}; invoke(t251613, NM(108), SITE(165054), t251614, uint32_t(5)); }); });
(void)({ const Value t251615 = p_98482; ({ const Value t251616[] = {Value((V3_98474 + 1.25)), Value(0.33), Value(0.33), TX(4884)}; invoke(t251615, NM(94), SITE(165055), t251616, uint32_t(4)); }); });
(void)({ const Value t251617 = p_98482; ({ const Value t251618[] = {Value((V3_98474 + 1.25)), Value(0.33), Value(0.18), TX(1679)}; invoke(t251617, NM(94), SITE(165056), t251618, uint32_t(4)); }); });
}
}
(void)({ const Value t251619[] = {p_98482, Value((big3_98472 ? 2.75 : 6.35)), get(q2_98471, NM(1), SITE(165057)), ({ Obj* t251620 = object(5); t251620->put(NM(104), t_98483); t251620->put(NM(95), ((less(t_98483, Value(4.1), 1) && less(t_98483, Value(6.2), 0)) ? TX(699) : TX(725))); t251620->put(NM(10), TX(49)); t251620->put(NM(96), Value((-1.0))); copyInto(t251620, ((less(t_98483, Value(4.1), 1) && less(t_98483, Value(6.2), 0)) ? made(SHAPE(2560), {TX(725), made(SHAPE(2561), {Value(({ double t251623 = (0.3 * num(({ const Value t251621[] = {t_98483, Value(4.1), Value(4.6)}; call(G.st3_5052, undefined, t251621, uint32_t(3)); }))); (t251623 * (1.0 - num(({ const Value t251622[] = {t_98483, Value(5.7), Value(6.2)}; call(G.st3_5052, undefined, t251622, uint32_t(3)); })))); })), Value(({ double t251626 = (0.12 * num(({ const Value t251624[] = {t_98483, Value(4.1), Value(4.6)}; call(G.st3_5052, undefined, t251624, uint32_t(3)); }))); (t251626 * (1.0 - num(({ const Value t251625[] = {t_98483, Value(5.7), Value(6.2)}; call(G.st3_5052, undefined, t251625, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t251620}; })}; call(G.man2_5105, undefined, t251619, uint32_t(4)); });
(void)({ const Value t251627[] = {p_98482, t_98483, Value(11.0), Value(26.0)}; call(G.splash_5111, undefined, t251627, uint32_t(4)); });
(void)({ const Value t251628[] = {p_98482, t_98483, Value(11.0), Value(2.8), Value(90.0), get(q2_98471, NM(86), SITE(165058))}; call(G.rain_5110, undefined, t251628, uint32_t(6)); });
return undefined;
}
// live 158983
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value p_98653 = c[0]; Value t_98654 = c[1]; 
Value c2_98655 = made(SHAPE(2516), {Value(19.0), Value(1.0)}); double a2_98656 = 5.4; double n3_98657 = (a2_98656 + (num(({ const Value t252054[] = {c2_98655}; call(G.long2_5107, undefined, t252054, uint32_t(1)); })) / 2.0));
Value b_98658 = listed({Value((n3_98657 - 1.02)), Value(0.98)}); double u_98659 = 1.02;
(void)({ const Value t252055[] = {p_98653, c2_98655, Value(a2_98656)}; call(G.auto_5109, undefined, t252055, uint32_t(3)); });
(void)({ const Value t252056 = p_98653; ({ const Value t252057[] = {listed({listed({element(b_98658, 0.0), Value((num(element(b_98658, 1.0)) - 0.04))}), listed({Value((n3_98657 - 0.12)), Value(0.72)}), listed({Value((n3_98657 - 0.16)), Value(0.62)}), listed({add(element(b_98658, 0.0), Value(0.04)), Value(0.86)})}), TX(5097), Value(0.0)}; invoke(t252056, NM(584), SITE(165249), t252057, uint32_t(3)); }); });
(void)({ const Value t252058 = p_98653; ({ const Value t252059[] = {listed({listed({element(b_98658, 0.0), element(b_98658, 1.0)}), listed({add(element(b_98658, 0.0), Value((std::cos(u_98659) * 0.95))), add(element(b_98658, 1.0), Value((std::sin(u_98659) * 0.95)))}), listed({add(add(element(b_98658, 0.0), Value((std::cos(u_98659) * 0.95))), Value(0.05)), Value((num(add(element(b_98658, 1.0), Value((std::sin(u_98659) * 0.95)))) - 0.03))}), listed({add(element(b_98658, 0.0), Value(0.06)), Value((num(element(b_98658, 1.0)) - 0.02))})}), TX(1615)}; invoke(t252058, NM(584), SITE(165250), t252059, uint32_t(2)); }); });
(void)({ const Value t252060 = p_98653; ({ const Value t252061[] = {listed({listed({Value((n3_98657 - 0.3)), Value(0.74)}), listed({add(element(b_98658, 0.0), Value((std::cos(u_98659) * 0.8))), add(element(b_98658, 1.0), Value((std::sin(u_98659) * 0.8)))})}), TX(1618), Value(0.02)}; invoke(t252060, NM(168), SITE(165251), t252061, uint32_t(3)); }); });
(void)({ const Value t252062[] = {p_98653, t_98654, Value((n3_98657 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5112, undefined, t252062, uint32_t(11)); });
(void)({ const Value t252063[] = {p_98653, Value((n3_98657 + 0.52)), TX(4169), made(SHAPE(2577), {t_98654, Value((-1.0)), (less(t_98654, Value(2.4), 0) ? TX(1100) : (less(t_98654, Value(5.0), 0) ? TX(978) : TX(782)))})}; call(G.man2_5105, undefined, t252063, uint32_t(4)); });
(void)({ const Value t252064[] = {p_98653, Value(0.95), TX(2726), made(SHAPE(2580), {t_98654, (less(t_98654, Value(4.0), 0) ? TX(51) : TX(4109)), (less(t_98654, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1280), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5105, undefined, t252064, uint32_t(4)); });
return undefined;
}
// function 159007
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98664 = c[0]; 
(void)({ const Value t252075 = p2_98664; ({ const Value t252076[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15732), G.INK21_5095, Value(0.01)}; invoke(t252075, NM(108), SITE(165254), t252076, uint32_t(7)); }); });
{ double i_98665 = 0.0;
for (; (i_98665 < 5.0); (i_98665 = (i_98665 + 1.0))) {
{
(void)({ const Value t252078 = p2_98664; ({ const Value t252079[] = {listed({listed({Value(((-0.07) + (i_98665 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_98665 * 0.04))), Value(0.27)})}), TX(15726), Value(0.008)}; invoke(t252078, NM(168), SITE(165255), t252079, uint32_t(3)); }); });
(void)({ const Value t252080 = p2_98664; ({ const Value t252081[] = {Value(((-0.08) + (i_98665 * 0.04))), Value(0.28), Value(0.022), ({ Value t252082 = listed({TX(14993), TX(15308), TX(15734), TX(15841), TX(15733)}); element(t252082, i_98665); }), G.INK21_5095, Value(0.003)}; invoke(t252080, NM(94), SITE(165256), t252081, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 159031
Value w18683(const Call& c) { (void)c;   const Value x_98674 = c.fn->held_()[0]; const double r_98675 = num(c.fn->held_()[1]); const Value t_98673 = c.fn->held_()[2];  Value p2_98677 = c[0]; 
(void)({ const Value t252100 = p2_98677; ({ const Value t252101[] = {Value(0.0), Value(0.0), Value(function(w18684, "", 1, {}, 2)), Value(({ double t252102 = ((-num(x_98674)) / r_98675); (t252102 * (less(t_98673, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t252100, NM(410), SITE(165261), t252101, uint32_t(4)); }); });
return undefined;
}
// function 159681
Value w18798(const Call& c) { (void)c;   const Value E2_98967 = c.fn->held_()[0]; const Value t_98969 = c.fn->held_()[1];  Value p2_98973 = c[0]; 
return ({ const Value t252998 = E2_98967; ({ const Value t252999[] = {p2_98973, t_98969}; invoke(t252998, NM(768), SITE(165673), t252999, uint32_t(2)); }); });
}
// near12 159698
Value w18803(const Call& c) { (void)c;     Value v_98979 = c[0]; 
return ({ const Value t253009 = Value((less(v_98979, Value(1000.0), 3) ? (Jround((num(v_98979) / 1000.0)) * 1000.0) : (less(v_98979, Value(100.0), 3) ? (Jround((num(v_98979) / 10.0)) * 10.0) : Jround(num(v_98979))))); ({ const Value t253010[] = {TX(1820)}; invoke(t253009, NM(1433), SITE(165682), t253010, uint32_t(1)); }); });
}
// function 160180
Value w18893(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99144 = c[0]; 
return ({ Obj* t253747 = object(2); copyInto(t253747, f18891(get(q2_99144, NM(910), SITE(166483)))); t253747->put(NM(457), ({ const Value t253748[] = {get(q2_99144, NM(497), SITE(166484))}; call(G.___5141, undefined, t253748, uint32_t(1)); })); Value{t253747}; });
}
// function 160188
Value w18901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99158 = c[0]; 
return ({ const Value t253859 = self; ({ const Value t253860[] = {c2_99158}; invoke(t253859, NM(1363), SITE(166609), t253860, uint32_t(1)); }); });
}
// function 160955
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value e_99397 = c[0]; 
if (!truthy(call(G.ended_5211, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_99398 = !truthy(get(({ const Value t254768[] = {TX(4400)}; call(G.__5148, undefined, t254768, uint32_t(1)); }), NM(931), SITE(167471)));
if (truthy(({ const bool t254771 = up6_99398; !t254771 ? Value(t254771) : ({ const Value t254769 = get(e_99397, NM(3357), SITE(167472)); ({ const Value t254770[] = {TX(16298)}; invoke(t254769, NM(3358), SITE(167473), t254770, uint32_t(1)); }); }); }))) {
{
(void)f5669(false);
(void)(G.swallow_5213 = ({ const Value t254772 = global(NM(1009), SITE(167474)); invoke(t254772, NM(919), SITE(167475), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t254773 = get(e_99397, NM(3357), SITE(167476)); ({ const Value t254774[] = {TX(16299)}; invoke(t254773, NM(3358), SITE(167477), t254774, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_99399 = ({ const Value t254775 = get(e_99397, NM(3357), SITE(167478)); ({ const Value t254776[] = {TX(16300)}; invoke(t254775, NM(3358), SITE(167479), t254776, uint32_t(1)); }); });
if (truthy(({ const Value t254777 = pedal2_99399; !truthy(t254777) ? t254777 : Value(!up6_99398); }))) {
return undefined;
}
(void)f5669(!up6_99398);
(void)({ const Value t254778 = e_99397; invoke(t254778, NM(2251), SITE(167480), nullptr, uint32_t(0)); });
if (truthy(pedal2_99399)) {
(void)({ const Value t254779 = e_99397; invoke(t254779, NM(3380), SITE(167481), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5212 = ({ const Value t254780 = global(NM(1009), SITE(167482)); invoke(t254780, NM(919), SITE(167483), nullptr, uint32_t(0)); }));
}
return undefined;
}
// live2 161155
Value w19045(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5175, NM(2217), SITE(167564)), NM(768), SITE(167565))));
}
// function 161389
Value w19100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255034[] = {Value((-1.0))}; call(G.next2_5275, undefined, t255034, uint32_t(1)); });
}
// function 161694
Value w19176(const Call& c) { Globals& G = *now_; (void)c;     const Value t255431 = listOf(c[0]); Value n3_99549 = element(t255431, 0.0); 
Value c2_99550 = add(TX(562), n3_99549); Value d_99551 = ({ const Value t255432[] = {c2_99550}; call(G.doing_5322, undefined, t255432, uint32_t(1)); });
return glue({TX(16560), c2_99550, TX(4476), (equal(G.chosen_5320, c2_99550) ? TX(2376) : TX(26)), TX(16561), ({ const Value t255435 = ({ const Value t255433 = G.pad_5371; ({ const Value t255434[] = {c2_99550}; invoke(t255433, NM(18), SITE(168159), t255434, uint32_t(1)); }); }); ({ const Value t255436[] = {TX(16562), TX(26)}; invoke(t255435, NM(1515), SITE(168160), t255436, uint32_t(2)); }); }), TX(16563), ({ const Value t255441 = ({ const Value t255439 = ({ const Value t255437 = d_99551; ({ const Value t255438[] = {Value(function(w19177, "", 1, {}, 2))}; invoke(t255437, NM(41), SITE(168161), t255438, uint32_t(1)); }); }); ({ const Value t255440[] = {TX(2701)}; invoke(t255439, NM(42), SITE(168162), t255440, uint32_t(1)); }); }); truthy(t255441) ? t255441 : TX(16564); }), TX(16113)});
}
// padPage 161706
Value w19181(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_99554 = ({ const Value t255464 = G.store4_4106; ({ const Value t255465[] = {TX(84), Value(object())}; invoke(t255464, NM(159), SITE(168197), t255465, uint32_t(2)); }); }); Value w_99555 = ({ const Value t255467 = G.chosen_5320; !truthy(t255467) ? t255467 : ({ const Value t255466[] = {G.chosen_5320}; call(G.doing_5322, undefined, t255466, uint32_t(1)); }); });
return glue({TX(16601), (truthy(get(G.pad_5371, NM(81), SITE(168199))) ? (truthy(get(G.pad_5371, NM(2418), SITE(168198))) ? TX(16602) : TX(16603)) : TX(16604)), TX(16605), ({ const Value t255468[] = {TX(16606), TX(16607), G.STEER_4308, ({ const Value t255469 = get(c2_99554, NM(2281), SITE(168200)); truthy(t255469) ? t255469 : Value(0.0); }), TX(16608)}; call(G.ask_5314, undefined, t255468, uint32_t(5)); }), ({ const Value t255470[] = {TX(16609), TX(16610), G.PEDALS_4309, ({ const Value t255471 = get(c2_99554, NM(2280), SITE(168201)); truthy(t255471) ? t255471 : Value(0.0); }), glue({TX(16611)})}; call(G.ask_5314, undefined, t255470, uint32_t(5)); }), (equal(call(G.feet2_5332, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(16612) : TX(26)), (truthy(get(G.pad_5371, NM(81), SITE(168202))) ? call(G.rumbleAsk_5328, undefined, nullptr, uint32_t(0)) : TX(26)), TX(16613), ({ const Value t255472[] = {TX(35)}; call(G.padRow_5324, undefined, t255472, uint32_t(1)); }), TX(16614), G.PADPIC_5325, ({ const Value t255475 = ({ const Value t255473 = get(G.PLACES5_4306, NM(37), SITE(168203)); ({ const Value t255474[] = {Value(function(w19182, "", 2, {}, 2))}; invoke(t255473, NM(41), SITE(168204), t255474, uint32_t(1)); }); }); ({ const Value t255476[] = {TX(26)}; invoke(t255475, NM(42), SITE(168205), t255476, uint32_t(1)); }); }), ({ const Value t255479 = ({ const Value t255477 = get(G.PLACES5_4306, NM(272), SITE(168206)); ({ const Value t255478[] = {Value(function(w19183, "", 2, {}, 2))}; invoke(t255477, NM(41), SITE(168207), t255478, uint32_t(1)); }); }); ({ const Value t255480[] = {TX(26)}; invoke(t255479, NM(42), SITE(168208), t255480, uint32_t(1)); }); }), TX(16615), ({ const Value t255481[] = {TX(32)}; call(G.padRow_5324, undefined, t255481, uint32_t(1)); }), TX(16616), ({ const Value t255484 = ({ const Value t255482 = listed({listed({TX(13874), Value(0.0)}), listed({TX(13875), Value(2.0)})}); ({ const Value t255483[] = {Value(function(w19184, "", 1, {}, 2))}; invoke(t255482, NM(41), SITE(168209), t255483, uint32_t(1)); }); }); ({ const Value t255485[] = {TX(26)}; invoke(t255484, NM(42), SITE(168210), t255485, uint32_t(1)); }); }), TX(4424), (truthy(G.chosen_5320) ? glue({TX(16617), ({ const Value t255486 = G.pad_5371; ({ const Value t255487[] = {G.chosen_5320}; invoke(t255486, NM(18), SITE(168211), t255487, uint32_t(1)); }); }), TX(2609), ({ const Value t255490 = ({ const Value t255488 = w_99555; ({ const Value t255489[] = {TX(2701)}; invoke(t255488, NM(42), SITE(168212), t255489, uint32_t(1)); }); }); truthy(t255490) ? t255490 : TX(3371); }), TX(16618), ({ const Value t255493 = ({ const Value t255491 = G.ACTIONS_4304; ({ const Value t255492[] = {Value(function(w19188, "", 1, {}, 2))}; invoke(t255491, NM(41), SITE(168213), t255492, uint32_t(1)); }); }); ({ const Value t255494[] = {TX(26)}; invoke(t255493, NM(42), SITE(168214), t255494, uint32_t(1)); }); }), TX(16619), (truthy(lengthOf(w_99555, SITE(168215))) ? TX(26) : TX(2376)), TX(16620)}) : TX(26)), TX(16427), ({ const Value t255495[] = {TX(16621), TX(16622), listed({listed({TX(1432), TX(16623)}), listed({TX(16624), TX(16625)}), listed({TX(16626), TX(16627)})}), (equal(get(G.pad_5371, NM(367), SITE(168217)), TX(16628)) ? TX(1432) : get(G.pad_5371, NM(367), SITE(168216)))}; call(G.ask_5314, undefined, t255495, uint32_t(4)); }), ({ const Value t255496[] = {TX(16629), TX(16630), listed({TX(16631), TX(16632), TX(16633)}), get(G.pad_5371, NM(461), SITE(168218)), TX(16634)}; call(G.ask_5314, undefined, t255496, uint32_t(5)); }), TX(16635), ({ const Value t255499 = ({ const Value t255497 = G.ACTIONS_4304; ({ const Value t255498[] = {Value(function(w19189, "", 1, {}, 2))}; invoke(t255497, NM(41), SITE(168219), t255498, uint32_t(1)); }); }); ({ const Value t255500[] = {TX(26)}; invoke(t255499, NM(42), SITE(168220), t255500, uint32_t(1)); }); }), TX(4426), (truthy(lengthOf(({ const Value t255501 = global(NM(2), SITE(168221)); ({ const Value t255502[] = {({ const Value t255503 = get(c2_99554, NM(41), SITE(168222)); truthy(t255503) ? t255503 : Value(object()); })}; invoke(t255501, NM(421), SITE(168223), t255502, uint32_t(1)); }); }), SITE(168224))) ? TX(16636) : TX(26)), TX(16637), ({ const Value t255504 = G.pad_5371; ({ const Value t255505[] = {add(TX(562), ({ const Value t255506 = G.pad_5371; invoke(t255506, NM(1872), SITE(168225), nullptr, uint32_t(0)); }))}; invoke(t255504, NM(18), SITE(168226), t255505, uint32_t(1)); }); }), TX(16638), ({ const Value t255507 = G.pad_5371; ({ const Value t255508[] = {add(TX(562), ({ const Value t255509 = G.pad_5371; invoke(t255509, NM(1167), SITE(168227), nullptr, uint32_t(0)); }))}; invoke(t255507, NM(18), SITE(168228), t255508, uint32_t(1)); }); }), TX(16639), ({ const Value t255510 = G.pad_5371; ({ const Value t255511[] = {TX(16640)}; invoke(t255510, NM(18), SITE(168229), t255511, uint32_t(1)); }); }), TX(3265), ({ const Value t255512 = G.pad_5371; ({ const Value t255513[] = {TX(16641)}; invoke(t255512, NM(18), SITE(168230), t255513, uint32_t(1)); }); }), TX(16642), (truthy(get(({ const Value t255519[] = {TX(16670)}; call(global(NM(3853), SITE(168234)), undefined, t255519, uint32_t(1)); }), NM(2255), SITE(168235))) ? glue({TX(16643), ({ const Value t255517 = ({ const Value t255515 = ({ Arr* t255514 = array(21); t255514->push(listed({TX(16644), TX(4592)})); t255514->push(listed({TX(16645), TX(16646)})); t255514->push(listed({TX(16647), TX(16648)})); t255514->push(listed({TX(16649), TX(16650)})); t255514->push(listed({TX(922), TX(4483)})); t255514->push(listed({TX(1604), TX(16306)})); t255514->push(listed({TX(1875), TX(14444)})); t255514->push(listed({TX(1878), TX(16651)})); t255514->push(listed({TX(8232), TX(16652)})); t255514->push(listed({TX(16653), TX(16654)})); t255514->push(listed({TX(1877), TX(4579)})); t255514->push(listed({TX(1507), TX(16655)})); t255514->push(listed({TX(1430), TX(4585)})); t255514->push(listed({TX(38), TX(16656)})); t255514->push(listed({TX(1625), TX(16657)})); t255514->push(listed({TX(16658), TX(16659)})); t255514->push(listed({TX(16660), TX(16661)})); t255514->push(listed({TX(6226), TX(16662)})); t255514->push(listed({TX(16663), TX(16664)})); spread(t255514, (truthy(get(G.tour_5348, NM(2268), SITE(168231))) ? listed({listed({TX(16665), TX(16666)})}) : listed({listed({TX(16667), TX(16668)})}))); t255514->push(listed({TX(7298), TX(16669)})); Value{t255514}; }); ({ const Value t255516[] = {Value(function(w19190, "", 1, {}, 2))}; invoke(t255515, NM(41), SITE(168232), t255516, uint32_t(1)); }); }); ({ const Value t255518[] = {TX(26)}; invoke(t255517, NM(42), SITE(168233), t255518, uint32_t(1)); }); }), TX(16204)}) : TX(26))});
}
// road 161785
Value w19206(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255621 = ({ const Value t255619 = global(NM(2), SITE(168286)); ({ const Value t255620[] = {G.TOUR_4279}; invoke(t255619, NM(421), SITE(168287), t255620, uint32_t(1)); }); }); ({ const Value t255622[] = {Value(function(w19207, "", 1, {}, 2))}; invoke(t255621, NM(276), SITE(168288), t255622, uint32_t(1)); }); });
}
// function 161996
Value w19238(const Call& c) { (void)c;   const Value v_99611 = c.fn->held_()[0];  Value x_99628 = c[0]; 
return Value(!equal(x_99628, v_99611));
}
// key 162140
Value w19259(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255953 = ({ const Value t255952 = get(G.pad_5371, NM(81), SITE(168595)); !truthy(t255952) ? t255952 : ({ const Value t255950 = G.pad_5371; ({ const Value t255951[] = {get(get(G.pad_5371, NM(41), SITE(168596)), NM(420), SITE(168597))}; invoke(t255950, NM(18), SITE(168598), t255951, uint32_t(1)); }); }); }); truthy(t255953) ? t255953 : TX(4629); });
}
// named 162202
Value w19265(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t255973 = ({ const Value t255971[] = {TX(4378)}; call(G.__5148, undefined, t255971, uint32_t(1)); }); ({ const Value t255972 = ({ const Value t255969[] = {({ Value t255970 = G.cars5_5153; element(t255970, get(G.S36_5175, NM(92), SITE(168607))); })}; call(G.called_4113, undefined, t255969, uint32_t(1)); }); set(t255973, NM(2205), t255972, SITE(168608)); t255972; }); });
return undefined;
}
// function 162434
Value w19353(const Call& c) { (void)c;     Value q2_99695 = c[0]; 
return element(q2_99695, 0.0);
}
void endOf48() {}
extern const Place PLACES48[] = {{(const void*)f66, "shadows.js:28 h4"},
{(const void*)w164, "germanyview.js:107 function"},
{(const void*)w323, "road.js:161 function"},
{(const void*)w350, "road.js:43 function"},
{(const void*)w544, "figure.js:195 squeegee"},
{(const void*)w577, "figure.js:197 hat"},
{(const void*)f698, "roadbeasts.js:70 bird"}, {(const void*)w698, "roadbeasts.js:70 bird"},
{(const void*)w766, "roadstop.js:34 function"},
{(const void*)w784, "roadstop.js:53 function"},
{(const void*)w816, "restplace.js:40 function"},
{(const void*)g851, "stationlocal.js:50 function"}, {(const void*)w851, "stationlocal.js:50 function"},
{(const void*)g861, "stationlocal.js:56 function"}, {(const void*)w861, "stationlocal.js:56 function"},
{(const void*)g912, "stationlocal.js:84 function"}, {(const void*)w912, "stationlocal.js:84 function"},
{(const void*)g925, "stationlocal.js:94 function"}, {(const void*)w925, "stationlocal.js:94 function"},
{(const void*)w1000, "stationlocal.js:137 function"},
{(const void*)g1034, "stationlocal.js:160 function"}, {(const void*)w1034, "stationlocal.js:160 function"},
{(const void*)w1061, "stationwild.js:17 function"},
{(const void*)w1074, "stationwild.js:20 when"},
{(const void*)w1088, "stationwild.js:28 function"},
{(const void*)g1284, "stationmoonrest.js:16 function"}, {(const void*)w1284, "stationmoonrest.js:16 function"},
{(const void*)g1285, "stationmoonrest.js:17 function"}, {(const void*)w1285, "stationmoonrest.js:17 function"},
{(const void*)g1409, "stationmoon.js:35 function"}, {(const void*)w1409, "stationmoon.js:35 function"},
{(const void*)f1519, "carpipes.js:42 tube2"},
{(const void*)w1591, "carart.js:1340 function"},
{(const void*)w1604, "carart.js:1359 function"},
{(const void*)f1677, "clouds.js:189 level2"},
{(const void*)w1735, "shopwrecks.js:56 function"},
{(const void*)w1766, "roadcut.js:46 function"},
{(const void*)w1784, "groundwork.js:25 function"},
{(const void*)w2001, "roadview.js:414 function"},
{(const void*)f2027, "roadview.js:461 sunk"},
{(const void*)f2047, "roadview.js:497 animal"}, {(const void*)w2047, "roadview.js:497 animal"},
{(const void*)w2077, "roadview.js:576 function"},
{(const void*)f2114, "roadview.js:635 pump"},
{(const void*)w2200, "roadview.js:259 function"},
{(const void*)f2310, "alpsland.js:68 full"},
{(const void*)f2312, "alpsland.js:68 h4"},
{(const void*)f2423, "nevadaland.js:125 free4"},
{(const void*)f2466, "nevadacanyon.js:43 side7"},
{(const void*)w2474, "nevadasights.js:168 function"},
{(const void*)w2495, "nevadacity.js:154 function"},
{(const void*)f2617, "asiaview.js:80 paddies"},
{(const void*)f2664, "asiaview.js:153 sand"},
{(const void*)f2692, "asiaview.js:397 house3"},
{(const void*)w2706, "asiaplaces.js:52 function"},
{(const void*)w2752, "africaplaces.js:35 function"},
{(const void*)f2801, "floridaview.js:67 r"},
{(const void*)f2804, "floridaview.js:76 coastline"},
{(const void*)w2927, "moonlock.js:59 function"},
{(const void*)f2932, "moonplace.js:50 roofAt"},
{(const void*)w2935, "moonstamp.js:42 lay"},
{(const void*)f2952, "mooncity.js:28 put"},
{(const void*)w3001, "mooncity.js:97 function"},
{(const void*)w3005, "mooncity.js:106 function"},
{(const void*)f3034, "mooncity.js:118 robots"},
{(const void*)f3156, "moonsky.js:33 put2"},
{(const void*)f3502, "japansights.js:79 ferriswheel"}, {(const void*)w3502, "japansights.js:79 ferriswheel"},
{(const void*)f3616, "gallery.js:15 F6"},
{(const void*)f3638, "portal.js:33 tone3"},
{(const void*)f3702, "sites.js:146 digits"},
{(const void*)f3738, "mend.js:21 line8"},
{(const void*)f3853, "form3.js:115 uv"}, {(const void*)w3853, "form3.js:115 uv"},
{(const void*)f3894, "houses.js:11 mould"},
{(const void*)w3913, "houses.js:28 sheet"},
{(const void*)f3963, "meet.js:39 under10"},
{(const void*)f4111, "skin.js:24 l"},
{(const void*)w4196, "solid.js:60 function"},
{(const void*)w4246, "solid.js:84 function"},
{(const void*)f4262, "solid.js:102 leaf4"},
{(const void*)f4278, "solid.js:121 m4"}, {(const void*)w4278, "solid.js:121 m4"},
{(const void*)w4395, "moonview.js:28 function"},
{(const void*)w4427, "fork.js:14 function"},
{(const void*)f4481, "garage.js:12 portrait"},
{(const void*)f4507, "stage.js:13 bubble2"},
{(const void*)w4519, "echo.js:11 function"},
{(const void*)w4548, "builder.js:89 function"},
{(const void*)w4650, "career.js:72 function"},
{(const void*)w4685, "career.js:332 function"},
{(const void*)w4760, "career.js:654 function"},
{(const void*)w4804, "career.js:783 function"},
{(const void*)f4826, "career.js:833 winter2"},
{(const void*)w4837, "career.js:843 function"},
{(const void*)w4867, "career.js:865 function"},
{(const void*)w4874, "career.js:873 function"},
{(const void*)f4880, "shopcal.js:10 sky2"},
{(const void*)w4935, "shoprudy.js:39 function"},
{(const void*)w5007, "shopunder.js:39 function"},
{(const void*)w5098, "shopdrive.js:30 function"},
{(const void*)w5254, "shopshed.js:145 function"},
{(const void*)w5433, "shopacts.js:39 function"},
{(const void*)w5556, "shopdeal.js:77 function"},
{(const void*)w5579, "shopdeal.js:113 function"},
{(const void*)w5685, "main.js:273 function"},
{(const void*)f5712, "main.js:467 clock5"},
{(const void*)w5832, "motion.js:47 step"},
{(const void*)w5852, "motion.js:132 edges"},
{(const void*)f5986, "dials2.js:13 speedo"},
{(const void*)w6005, "dials2.js:57 live"},
{(const void*)w6037, "dials2.js:152 function"},
{(const void*)w6082, "dials2.js:273 max"},
{(const void*)w6137, "dials2.js:394 function"},
{(const void*)w6142, "dials2.js:407 function"},
{(const void*)w6152, "dials2.js:431 live"},
{(const void*)w6346, "dials.js:374 pos"},
{(const void*)w6428, "trains.js:15 gateAt"},
{(const void*)w6482, "form.js:45 restore"},
{(const void*)w6513, "germanyview.js:5 near"},
{(const void*)w6588, "germanchurches.js:36 draw"},
{(const void*)f6682, "alpsview.js:51 p"},
{(const void*)w6761, "alpsview.js:161 painter"},
{(const void*)w6768, "germanysights.js:4 river2"},
{(const void*)w6887, "germanyland.js:49 glass"},
{(const void*)w6940, "germanyregions.js:7 day"},
{(const void*)w6990, "germanylittles.js:59 signpost"},
{(const void*)w7031, "europe.js:14 function"},
{(const void*)f7052, "road.js:7 r"}, {(const void*)w7052, "road.js:7 r"},
{(const void*)w7083, "roadcars.js:67 function"},
{(const void*)w7107, "roadhorn.js:16 rnd"},
{(const void*)w7282, "roadhand.js:39 when"},
{(const void*)w7370, "figure.js:18 point"},
{(const void*)w7411, "figure.js:60 squeeze"},
{(const void*)w7559, "roadside.js:31 wet"},
{(const void*)w7564, "roadside.js:47 function"},
{(const void*)w7579, "roadside.js:75 leads"},
{(const void*)w7588, "roadside.js:87 function"},
{(const void*)w7635, "stationroom.js:23 function"},
{(const void*)w7742, "stationlocal.js:9 function"},
{(const void*)g7777, "stationwild.js:7 function"}, {(const void*)w7777, "stationwild.js:7 function"},
{(const void*)g7780, "stationrest.js:28 function"}, {(const void*)w7780, "stationrest.js:28 function"},
{(const void*)w7961, "stationlife.js:105 dash"},
{(const void*)w8101, "stationlife.js:256 ball"},
{(const void*)w8145, "roadsky.js:47 startle"},
{(const void*)w8160, "africabeasts.js:10 bars"},
{(const void*)w8179, "roadherd.js:29 step"},
{(const void*)w8199, "carlines.js:69 at"},
{(const void*)w8352, "shopthings.js:1 jack"},
{(const void*)w8354, "shopthings.js:1 lamp"},
{(const void*)w8397, "roadage.js:55 end"},
{(const void*)w8411, "roadage.js:76 function"},
{(const void*)w8633, "wild.js:60 garment"},
{(const void*)w8658, "wild.js:93 function"},
{(const void*)w8662, "wild.js:98 snowman"},
{(const void*)w8729, "weatherview.js:89 puddles"},
{(const void*)w8829, "shopthings.js:114 function"},
{(const void*)w8933, "roaddust.js:16 constructor"},
{(const void*)f9140, "alpsvillage.js:5 mat5"}, {(const void*)w9140, "alpsvillage.js:5 mat5"},
{(const void*)w9153, "alpsvillage.js:16 has"},
{(const void*)w9195, "alpsland.js:5 vineyards"},
{(const void*)w9220, "alpsland.js:29 function"},
{(const void*)w9375, "nevadaview.js:30 saguaro"},
{(const void*)w9409, "nevadaview.js:166 function"},
{(const void*)w9598, "nevadaregions.js:14 function"},
{(const void*)w9652, "nevadasights.js:21 liner"},
{(const void*)w9663, "nevadasights.js:29 function"},
{(const void*)w9685, "nevadasights.js:55 function"},
{(const void*)w9751, "nevadasights.js:133 function"},
{(const void*)w9782, "nevadalittles.js:9 chair"},
{(const void*)w9797, "nevadalittles.js:20 board4"},
{(const void*)w9862, "nevadalittles.js:105 shades"},
{(const void*)w9889, "nevadalittles.js:134 function"},
{(const void*)w9942, "nevadacity.js:11 bulbs"},
{(const void*)w10197, "africalittles.js:98 function"},
{(const void*)w10232, "africaview.js:33 function"},
{(const void*)f10295, "africaview.js:160 lit6"},
{(const void*)w10374, "africamarket.js:40 function"},
{(const void*)w10418, "asiaview.js:33 set6"},
{(const void*)w10431, "asiaview.js:47 jungle"},
{(const void*)w10464, "asiaview.js:205 waterfall"},
{(const void*)f10532, "asiaview.js:336 H6"},
{(const void*)f10616, "asiaplaces.js:181 q2"},
{(const void*)w10740, "africaplaces.js:154 citygate"},
{(const void*)w10800, "africaplaces.js:229 function"},
{(const void*)w10810, "africa.js:9 dryDay2"},
{(const void*)w10831, "africa.js:33 dry"},
{(const void*)w10867, "africa.js:169 dry"},
{(const void*)w10868, "africa.js:172 species"},
{(const void*)w11046, "floridaview.js:154 bannerplane"},
{(const void*)w11103, "floridaview.js:220 parasol2"},
{(const void*)w11129, "floridaview.js:246 pinkbird"},
{(const void*)w11141, "floridaview.js:259 evac"},
{(const void*)w11353, "floridaplaces.js:280 function"},
{(const void*)w11449, "florida.js:89 function"},
{(const void*)w11458, "florida.js:121 function"},
{(const void*)f11545, "moonstamp.js:66 W8"},
{(const void*)w11817, "moonstation.js:5 bright"},
{(const void*)w11979, "japankit.js:55 function"},
{(const void*)w12140, "japanplaces.js:46 bamboogrove"},
{(const void*)w12270, "japanlittles.js:95 streetsign"},
{(const void*)w12330, "japancars.js:5 add8"},
{(const void*)w12337, "japancars.js:37 function"},
{(const void*)w12452, "stamps.js:69 function"},
{(const void*)w12519, "portal.js:9 front4"},
{(const void*)w12554, "sites.js:44 chair"},
{(const void*)f12637, "close.js:17 r"},
{(const void*)w12759, "moon.js:100 function"},
{(const void*)w12804, "moon.js:138 front"},
{(const void*)w12919, "moon.js:223 function"},
{(const void*)w12931, "moon.js:230 function"},
{(const void*)w12934, "moon.js:232 v"},
{(const void*)w12955, "form3.js:87 pieces2"},
{(const void*)w12996, "lineup.js:8 word2"},
{(const void*)w13039, "tokyo.js:14 function"},
{(const void*)w13046, "skyline.js:8 nevada"},
{(const void*)f13255, "scene.js:211 paint4"}, {(const void*)w13255, "scene.js:211 paint4"},
{(const void*)f13304, "scene.js:275 at14"},
{(const void*)w13333, "sky.js:42 show"},
{(const void*)w13334, "sky.js:44 herd"},
{(const void*)w13335, "sky.js:45 function"},
{(const void*)w13391, "solid.js:136 function"},
{(const void*)w13450, "traffic.js:132 over"},
{(const void*)w13516, "traffic.js:263 back"},
{(const void*)w13587, "traffic.js:370 first"},
{(const void*)w13589, "traffic.js:371 nose"},
{(const void*)w13706, "traffic.js:595 first"},
{(const void*)w13731, "traffic.js:630 beacon2"},
{(const void*)w13945, "young.js:556 front"},
{(const void*)w14026, "street.js:422 draw"},
{(const void*)w14039, "street.js:532 dash"},
{(const void*)w14061, "icons.js:29 lid3"},
{(const void*)w14093, "icons.js:402 front"},
{(const void*)w14351, "out.js:29 function"},
{(const void*)w14486, "moonview.js:56 function"},
{(const void*)w14690, "clocks.js:65 on"},
{(const void*)f14739, "clocks.js:237 mixed"},
{(const void*)w14791, "room.js:33 round"},
{(const void*)w14863, "eight.js:76 function"},
{(const void*)w14895, "cars2.js:15 door"},
{(const void*)w14897, "cars2.js:27 door"},
{(const void*)w14912, "cab.js:10 aside3"},
{(const void*)w15011, "scene.js:143 hop"},
{(const void*)w15018, "scene.js:150 sweep"},
{(const void*)f15139, "scene.js:605 X"},
{(const void*)w15158, "crash.js:9 ease10"},
{(const void*)w15216, "ride.js:22 set7"},
{(const void*)w15362, "garage.js:75 again"},
{(const void*)f15374, "rival.js:6 m3"},
{(const void*)w15444, "crowd.js:241 function"},
{(const void*)w15538, "surroundlife.js:59 function"},
{(const void*)w15544, "surroundlife.js:66 function"},
{(const void*)w15574, "surroundlife.js:97 function"},
{(const void*)w15597, "surroundlife.js:121 function"},
{(const void*)w15716, "surround.js:37 function"},
{(const void*)w15878, "surround.js:212 takes"},
{(const void*)w15954, "station.js:47 function"},
{(const void*)w16026, "station.js:199 hall"},
{(const void*)w16048, "station.js:227 function"},
{(const void*)w16067, "radio.js:38 function"},
{(const void*)w16136, "announcer.js:91 way"},
{(const void*)w16137, "announcer.js:91 function"},
{(const void*)w16195, "stage.js:143 function"},
{(const void*)w16204, "stage.js:163 clock"},
{(const void*)f16229, "venue.js:34 height"}, {(const void*)w16229, "venue.js:34 height"},
{(const void*)w16233, "venue.js:35 wires"},
{(const void*)w16336, "tour.js:29 fresh"},
{(const void*)w16407, "tour.js:178 function"},
{(const void*)w16433, "hello.js:20 go4"},
{(const void*)w16452, "pad.js:32 raw"},
{(const void*)w16559, "career.js:226 lastRuns"},
{(const void*)w16602, "career.js:302 function"},
{(const void*)w16611, "career.js:326 fuelBill"},
{(const void*)w16725, "career.js:519 function"},
{(const void*)w16775, "career.js:564 function"},
{(const void*)w16847, "career.js:838 dials"},
{(const void*)w16878, "career.js:894 function"},
{(const void*)w16978, "career.js:965 function"},
{(const void*)w17094, "shoprudy.js:68 function"},
{(const void*)w17178, "shopway.js:18 cue"},
{(const void*)w17187, "shopway.js:28 longest"},
{(const void*)w17189, "shopollie.js:1 ALWAYS"},
{(const void*)w17207, "shopollie.js:1 idle"},
{(const void*)w17524, "shophome.js:90 function"},
{(const void*)w17577, "shophome.js:135 at"},
{(const void*)w17580, "shophome.js:136 function"},
{(const void*)w17596, "shophome.js:141 at"},
{(const void*)w17614, "shopshed.js:5 rest"},
{(const void*)w17619, "shopshed.js:34 cheese"},
{(const void*)w17675, "shopshed.js:98 hazy"},
{(const void*)w17912, "shopvoice.js:6 lim7"},
{(const void*)w17953, "shopsound.js:30 function"},
{(const void*)w18117, "shopview.js:34 function"},
{(const void*)w18164, "shopdeal.js:55 function"},
{(const void*)w18187, "shopdeal.js:107 sold"},
{(const void*)w18355, "firstevening.js:29 function"},
{(const void*)w18361, "firstevening.js:36 constructor"},
{(const void*)w18428, "firstevening.js:167 function"},
{(const void*)w18448, "firstevening.js:179 function"},
{(const void*)w18607, "weekcard.js:63 live"},
{(const void*)w18674, "weekcard.js:118 live"},
{(const void*)w18678, "weekcard.js:120 function"},
{(const void*)w18683, "weekcard.js:124 function"},
{(const void*)w18798, "weekcard.js:207 function"},
{(const void*)w18803, "careerview.js:11 near12"},
{(const void*)w18893, "careerview.js:166 function"},
{(const void*)w18901, "careerview.js:173 function"},
{(const void*)w19029, "main.js:167 function"},
{(const void*)w19045, "main.js:220 live2"},
{(const void*)w19100, "main.js:248 function"},
{(const void*)w19176, "main.js:323 function"},
{(const void*)w19181, "main.js:330 padPage"},
{(const void*)w19206, "main.js:353 road"},
{(const void*)w19238, "main.js:379 function"},
{(const void*)w19259, "main.js:406 key"},
{(const void*)w19265, "main.js:415 named"},
{(const void*)w19353, "main.js:448 function"},
{(const void*)endOf48, nullptr}};
extern const size_t PLACED48 = sizeof PLACES48 / sizeof(Place);
