#include "game.hpp"
// free4 522
bool f3(Value a2_6202, Value b_6203, bool all6_6204, Value items_6194) { 
return !truthy(({ const Value t35 = items_6194; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6204), b_6203, a2_6202}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// function 1343
Value w18(const Call& c) { (void)c;   const Value B8_6284 = c.fn->held_()[0];  Value v_6287 = c[0]; Value i_6288 = c[1]; 
return ({ const Value t143 = get(B8_6284, NM(46), SITE(102)); ({ const Value t144[] = {element(listed({TX(28), TX(29), TX(30)}), i_6288), add(v_6287, TX(31))}; invoke(t143, NM(47), SITE(103), t144, uint32_t(2)); }); });
}
// lone 7516
Value f46(Value time_6498, Value rate_6499, Value j_6500, Value seed2_6501) { Globals& G = *now_; if (missing(seed2_6501)) seed2_6501 = Value(0.0); 
double p_6502 = ({ double t414 = ({ double t412 = (num(time_6498) * num(rate_6499)); (t412 * (0.72 + (0.56 * num(({ const Value t411[] = {Value(double(i32(num(seed2_6501)) | i32(0.0))), j_6500, Value(31.0)}; call(G.hash_29, undefined, t411, uint32_t(3)); }))))); }); (t414 + (9.0 * num(({ const Value t413[] = {Value(double(i32(num(seed2_6501)) | i32(0.0))), j_6500, Value(32.0)}; call(G.hash_29, undefined, t413, uint32_t(3)); })))); }); double k_6503 = std::floor(p_6502);
return listed({Value((p_6502 - k_6503)), Value(function(w47, "", 1, {seed2_6501, j_6500, Value(k_6503)}, 2))});
}
// light 7787
Value f60(Value cast2_6583, Value most_6584) { 
double k_6585 = Jmin(1.0, (num(most_6584) / num(get(cast2_6583, NM(11), SITE(416))))); double x_6586 = (num(get(cast2_6583, NM(0), SITE(417))) * k_6585); double z_6587 = (num(get(cast2_6583, NM(74), SITE(418))) * k_6585); double l_6588 = ({ const double t527 = Jhypot(x_6586, z_6587); truthy(t527) ? t527 : 1.0; });
return made(SHAPE(12), {Value(x_6586), Value(z_6587), Value(l_6588), Value(((-z_6587) / l_6588)), Value((x_6586 / l_6588)), Value(((Jround((std::atan2(x_6586, z_6587) * 20.0)) * 1000.0) + Jround((l_6588 * 4.0))))});
}
// function 9818
Value w162(const Call& c) { (void)c;   const Value c2_7513 = c.fn->held_()[0];  const Value t2155 = listOf(c[0]); Value x_7544 = element(t2155, 0.0); Value y_7545 = element(t2155, 1.0); Value e_7546 = c[1]; 
return ({ const Value t2156 = c2_7513; const Value t2157 = element(t2156, (truthy(e_7546) ? TX(87) : TX(88))); ({ const Value t2158[] = {x_7544, add(y_7545, Value(0.4))}; call(t2157, t2156, t2158, uint32_t(2)); }); });
}
// function 9883
Value w170(const Call& c) { (void)c;     Value v_7606 = c[0]; Value e_7607 = c[1]; 
return Value((num(v_7606) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_7607))));
}
// at11 11814
Value w210(const Call& c) { (void)c;   const Value a2_7933 = c.fn->held_()[0]; const double d_7889 = num(c.fn->held_()[1]); const Value m3_7885 = c.fn->held_()[2];  Value q2_7937 = c[0]; Value h4_7938 = c[1]; 
return listed({({ Value t3076 = element(a2_7933, 0.0); add(t3076, Value(((d_7889 * num(q2_7937)) * num(m3_7885)))); }), Value(({ Value t3077 = element(a2_7933, 1.0); (num(t3077) - (num(h4_7938) * num(m3_7885))); }))});
}
// function 16883
Value w291(const Call& c) { (void)c;   Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8552 = c[0]; 
return ({ const Value t4397 = ({ const Value t4394 = get(q2_8552, NM(425), SITE(2801)); !truthy(t4394) ? t4394 : Value(({ Value t4393 = x2_8540->v; less(t4393, Value((num(get(q2_8552, NM(0), SITE(2802))) - 90.0)), 1); })); }); !truthy(t4397) ? t4397 : Value(({ Value t4396 = x2_8540->v; less(t4396, add(({ Value t4395 = get(q2_8552, NM(0), SITE(2803)); add(t4395, get(q2_8552, NM(11), SITE(2804))); }), Value(90.0)), 0); })); });
}
// cut3 16948
Value f299(Value a2_8578, Value b_8579, double v_8580, Value zones_8373) { 
return ({ const Value t4404 = zones_8373; ({ const Value t4405[] = {listed({a2_8578, Value(v_8580), b_8579})}; invoke(t4404, NM(5), SITE(2810), t4405, uint32_t(1)); }); });
}
// laneEnds 17058
Value f361(Value a2_8767, Value b_8768, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { 
Value out7_8769 = Value(array());
Box* c2_8770 = box(f353(a2_8767, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
{ double n3_8771 = 0.0;
for (; truthy(({ const bool t4670 = (n3_8771 < 9.0); !t4670 ? Value(t4670) : c2_8770->v; })); (n3_8771 = (n3_8771 + 1.0))) {
{
Value l_8772 = ({ const Value t4672 = c2_8770->v; Value t4671 = get(t4672, NM(478), SITE(3050)); if (!truthy(t4671)) { t4671 = ({ const Value t4673 = Value(function(w362, "", 0, {Value(reinterpret_cast<uint64_t>(c2_8770), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2)); call(t4673, undefined, nullptr, uint32_t(0)); }); set(t4672, NM(478), t4671, SITE(3051)); } t4671; });
for (Walk t4674(l_8772); t4674.next();) { Value q2_8782 = t4674.now();
if ((less(get(q2_8782, NM(81), SITE(3052)), a2_8767, 3) && less(get(q2_8782, NM(81), SITE(3053)), b_8768, 2))) {
(void)({ const Value t4675 = out7_8769; ({ const Value t4676[] = {q2_8782}; invoke(t4675, NM(5), SITE(3054), t4676, uint32_t(1)); }); });
}
}
if (less(get(c2_8770->v, NM(82), SITE(3055)), b_8768, 3)) {
break;
}
(void)(c2_8770->v = f353(add(get(c2_8770->v, NM(82), SITE(3056)), Value(1.0)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
} }
return out7_8769;
}
Value w361(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f361(c[0], c[1], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// jerry 22623
Value w586(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2];   
(void)({ double t7380 = (num(element(S37_9747, 0.0)) - 0.16); Value t7381 = add(element(S37_9747, 1.0), Value(0.33)); f494(Value(t7380), t7381, 0.36, 0.36, ({ const Value t7379[] = {TX(421)}; call(tint4_9742, undefined, t7379, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// set7 25984
Value f686(Value q2_10803, Value me_10805, Value mid6_10796) { Globals& G = *now_; 
(void)({ const Value t11148 = get(q2_10803, NM(81), SITE(7173)); set(me_10805, NM(0), t11148, SITE(7174)); t11148; });
(void)({ const Value t11150 = ({ const Value t11149[] = {Value((num(get(q2_10803, NM(81), SITE(7175))) - num(mid6_10796))), get(q2_10803, NM(818), SITE(7176))}; call(G.lat_821, undefined, t11149, uint32_t(2)); }); set(me_10805, NM(33), t11150, SITE(7177)); t11150; });
Value a2_10812 = ({ Value t11154 = get(q2_10803, NM(819), SITE(7178)); add(t11154, (({ Value t11153 = ({ const Value t11152[] = {Value((num(get(q2_10803, NM(81), SITE(7181))) - num(mid6_10796)))}; call(G.abs4_808, undefined, t11152, uint32_t(1)); }); less(t11153, Value((num(get(G.STOP_527, NM(479), SITE(7182))) - 2.0)), 1); }) ? ({ const Value t11151[] = {Value((num(get(q2_10803, NM(81), SITE(7179))) - num(mid6_10796))), get(q2_10803, NM(818), SITE(7180))}; call(G.slope_825, undefined, t11151, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11156 = ({ const Value t11155[] = {a2_10812}; call(G.cos5_810, undefined, t11155, uint32_t(1)); }); set(me_10805, NM(99), t11156, SITE(7183)); t11156; });
(void)({ const Value t11158 = ({ const Value t11157[] = {a2_10812}; call(G.sin5_809, undefined, t11157, uint32_t(1)); }); set(me_10805, NM(81), t11158, SITE(7184)); t11158; });
return undefined;
}
// function 26480
Value w705(const Call& c) { (void)c;     Value v_10941 = c[0]; 
return Value((num(v_10941) * 0.8));
}
// function 26651
Value w723(const Call& c) { (void)c;   const Value x_11030 = c.fn->held_()[0]; const Value w_11032 = c.fn->held_()[1]; const Value m3_11034 = c.fn->held_()[2]; const Value y_11031 = c.fn->held_()[3]; const Value h4_11033 = c.fn->held_()[4];  Value __11035 = c[0]; Value e_11036 = c[1]; 
return listed({listed({add(x_11030, Value(((num(add(e_11036, Value(1.0))) * num(w_11032)) / num(m3_11034)))), y_11031}), listed({add(x_11030, Value(((num(add(e_11036, Value(1.0))) * num(w_11032)) / num(m3_11034)))), add(y_11031, h4_11033)})});
}
// play 28045
Value f826(Value a2_11566, Value home2_11567, Value S37_11558) { 
return ({ const Value t13136 = Value(function(w827, "", 0, {S37_11558, a2_11566, home2_11567}, 0)); call(t13136, undefined, nullptr, uint32_t(0)); });
}
// when 28378
Value w886(const Call& c) { (void)c;     Value N8_11689 = c[0]; 
return Value(less(get(N8_11689, NM(237), SITE(8806)), Value(8.0), 1));
}
// function 28448
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11717 = c[0]; 
Value s2_11718 = ({ const Value t14025 = S37_11717; ({ const Value t14026[] = {Value((-1.0)), Value(1.0)}; invoke(t14025, NM(887), SITE(8926), t14026, uint32_t(2)); }); }); Value g_11719 = ({ const Value t14027 = S37_11717; ({ const Value t14028[] = {TX(977), null, made(SHAPE(187), {(less(s2_11718, Value(0.0), 1) ? Value((num(element(get(S37_11717, NM(288), SITE(8927)), 0.0)) - 3.0)) : add(element(get(S37_11717, NM(288), SITE(8928)), 1.0), Value(3.0))), get(S37_11717, NM(74), SITE(8929)), ({ const Value t14029 = S37_11717; ({ const Value t14030[] = {Value(0.8), Value(1.1)}; invoke(t14029, NM(86), SITE(8930), t14030, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14027, NM(889), SITE(8931), t14028, uint32_t(3)); }); });
(void)({ const Value t14031 = s2_11718; set(g_11719, NM(85), t14031, SITE(8932)); t14031; });
(void)(co_await Each{({ const Value t14032 = g_11719; ({ const Value t14033[] = {Value(({ Value t14034 = get(S37_11717, NM(0), SITE(8933)); (num(t14034) - (num(s2_11718) * 0.8)); })), get(S37_11717, NM(74), SITE(8934)), made(SHAPE(169), {Value(0.45)})}; invoke(t14032, NM(886), SITE(8935), t14033, uint32_t(3)); }); })});
Value a2_11720 = ({ const Value t14035 = S37_11717; ({ const Value t14036[] = {TX(665), (less(s2_11718, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14035, NM(888), SITE(8936), t14036, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14037 = a2_11720; ({ const Value t14038[] = {({ Value t14039 = get(S37_11717, NM(0), SITE(8937)); add(t14039, Value((num(s2_11718) * 3.4))); }), get(S37_11717, NM(74), SITE(8938))}; invoke(t14037, NM(886), SITE(8939), t14038, uint32_t(2)); }); })});
(void)({ const Value t14040 = S37_11717; ({ const Value t14041[] = {TX(967), Value((-12.0)), a2_11720}; invoke(t14040, NM(870), SITE(8940), t14041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14042 = a2_11720; ({ const Value t14043[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-num(s2_11718)))})}; invoke(t14042, NM(890), SITE(8941), t14043, uint32_t(3)); }); })});
(void)({ const double t14044 = (-num(s2_11718)); set(a2_11720, NM(85), Value(t14044), SITE(8942)); t14044; });
(void)(co_await Each{({ const Value t14045 = a2_11720; ({ const Value t14046[] = {TX(603), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t14045, NM(890), SITE(8943), t14046, uint32_t(3)); }); })});
if (truthy(({ const Value t14047 = S37_11717; ({ const Value t14048[] = {Value(0.5)}; invoke(t14047, NM(571), SITE(8944), t14048, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14049 = g_11719; ({ const Value t14050[] = {({ Value t14051 = get(g_11719, NM(0), SITE(8945)); add(t14051, Value((num(s2_11718) * 0.9))); }), get(S37_11717, NM(74), SITE(8946)), made(SHAPE(169), {Value(2.4)})}; invoke(t14049, NM(886), SITE(8947), t14050, uint32_t(3)); }); })});
(void)({ const Value t14052 = S37_11717; ({ const Value t14053[] = {TX(977), Value((-10.0)), g_11719}; invoke(t14052, NM(870), SITE(8948), t14053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14054 = a2_11720; ({ const Value t14055[] = {s2_11718, made(SHAPE(179), {Value(true)})}; invoke(t14054, NM(892), SITE(8949), t14055, uint32_t(2)); }); })});
}
} else {
{
Value b_11721 = ({ const Value t14056 = S37_11717; ({ const Value t14057[] = {({ Obj* t14058 = object(3); copyInto(t14058, ({ const Value t14059 = S37_11717; ({ const Value t14060[] = {TX(888)}; invoke(t14059, NM(877), SITE(8950), t14060, uint32_t(1)); }); })); t14058->put(NM(115), Value(2.0)); t14058->put(NM(116), TX(905)); Value{t14058}; }), (less(s2_11718, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14056, NM(888), SITE(8951), t14057, uint32_t(2)); }); });
(void)({ const Value t14061 = TX(609); set(b_11721, NM(10), t14061, SITE(8952)); t14061; });
(void)(co_await Each{({ const Value t14062 = b_11721; ({ const Value t14063[] = {({ Value t14064 = get(g_11719, NM(0), SITE(8953)); add(t14064, Value((num(s2_11718) * 1.9))); }), get(S37_11717, NM(74), SITE(8954))}; invoke(t14062, NM(886), SITE(8955), t14063, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14065 = b_11721; ({ const Value t14066[] = {TX(610), Value(5.0), made(SHAPE(171), {Value((-num(s2_11718)))})}; invoke(t14065, NM(890), SITE(8956), t14066, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14067 = a2_11720; ({ const Value t14068[] = {TX(797), Value(1.5)}; invoke(t14067, NM(890), SITE(8957), t14068, uint32_t(2)); }); })});
(void)({ const Value t14069 = S37_11717; ({ const Value t14070[] = {({ const Value t14071 = a2_11720; ({ const Value t14072[] = {s2_11718}; invoke(t14071, NM(892), SITE(8958), t14072, uint32_t(1)); }); })}; invoke(t14069, NM(283), SITE(8959), t14070, uint32_t(1)); }); });
(void)({ const Value t14073 = S37_11717; ({ const Value t14074[] = {({ const Value t14075 = b_11721; ({ const Value t14076[] = {s2_11718}; invoke(t14075, NM(892), SITE(8960), t14076, uint32_t(1)); }); })}; invoke(t14073, NM(283), SITE(8961), t14074, uint32_t(1)); }); });
}
}
(void)({ const double t14077 = (-num(s2_11718)); set(g_11719, NM(85), Value(t14077), SITE(8962)); t14077; });
(void)(co_await Each{({ const Value t14078 = g_11719; ({ const Value t14079[] = {(less(s2_11718, Value(0.0), 1) ? Value((num(element(get(S37_11717, NM(288), SITE(8963)), 0.0)) - 3.0)) : add(element(get(S37_11717, NM(288), SITE(8964)), 1.0), Value(3.0))), get(S37_11717, NM(74), SITE(8965)), made(SHAPE(169), {Value(0.6)})}; invoke(t14078, NM(886), SITE(8966), t14079, uint32_t(3)); }); })});
(void)({ const bool t14080 = true; set(g_11719, NM(896), Value(t14080), SITE(8967)); t14080; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28817
Value w962(const Call& c) { (void)c;   const Value S37_11839 = c.fn->held_()[0];  Value d_11845 = c[0]; 
return ({ const Value t14798 = Value(function(w963, "", 0, {d_11845, S37_11839}, 0)); call(t14798, undefined, nullptr, uint32_t(0)); });
}
// function 28967
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_11896 = c.fn->held_()[0]; const Value v_11893 = c.fn->held_()[1]; Box* i_11895 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_11892 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15146 = a2_11896; ({ const Value t15147[] = {Value(({ double t15148 = (num(get(v_11893, NM(0), SITE(9724))) - 2.6); (t15148 + (num(i_11895->v) * 1.05)); })), Value((num(get(v_11893, NM(77), SITE(9725))) - 0.1))}; invoke(t15146, NM(886), SITE(9726), t15147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15149 = a2_11896; ({ const Value t15150[] = {({ const Value t15151 = S37_11892; ({ const Value t15152[] = {TX(711), TX(1035), TX(46), TX(45)}; invoke(t15151, NM(887), SITE(9727), t15152, uint32_t(4)); }); }), ({ const Value t15153 = S37_11892; ({ const Value t15154[] = {Value(6.0), Value(10.0)}; invoke(t15153, NM(86), SITE(9728), t15154, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t15149, NM(890), SITE(9729), t15150, uint32_t(3)); }); })});
if ((Jmod(num(i_11895->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15155 = a2_11896; ({ const Value t15156[] = {({ const Value t15157 = S37_11892; ({ const Value t15158[] = {Value(6.0), Value(10.0)}; invoke(t15157, NM(86), SITE(9730), t15158, uint32_t(2)); }); })}; invoke(t15155, NM(331), SITE(9731), t15156, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15159[] = {S37_11892, a2_11896, ({ const Value t15160 = S37_11892; ({ const Value t15161[] = {Value(4.0), Value(9.0)}; invoke(t15160, NM(86), SITE(9732), t15161, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t15159, uint32_t(3)); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29114
static Sleeper g1015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11950 = c[0]; 
Value a2_11951 = ({ const Value t15506 = S37_11950; ({ const Value t15507[] = {TX(653)}; invoke(t15506, NM(888), SITE(9945), t15507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15508 = a2_11951; ({ const Value t15509[] = {Value((num(get(S37_11950, NM(0), SITE(9946))) - 0.5)), get(S37_11950, NM(74), SITE(9947)), made(SHAPE(169), {Value(0.8)})}; invoke(t15508, NM(886), SITE(9948), t15509, uint32_t(3)); }); })});
(void)({ const Value t15510 = S37_11950; ({ const Value t15511[] = {TX(1041), get(S37_11950, NM(0), SITE(9949)), get(S37_11950, NM(74), SITE(9950)), Value(200.0), made(SHAPE(177), {({ const Value t15512 = S37_11950; ({ const Value t15513[] = {TX(819), TX(1042), TX(818)}; invoke(t15512, NM(887), SITE(9951), t15513, uint32_t(3)); }); })})}; invoke(t15510, NM(901), SITE(9952), t15511, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15514 = a2_11951; ({ const Value t15515[] = {TX(663), Value(3.0)}; invoke(t15514, NM(890), SITE(9953), t15515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15516 = a2_11951; ({ const Value t15517[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t15516, NM(890), SITE(9954), t15517, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15518 = a2_11951; ({ const Value t15519[] = {Value(0.0), made(SHAPE(169), {Value(0.8)})}; invoke(t15518, NM(892), SITE(9955), t15519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29659
Value w1087(const Call& c) { (void)c;     Value a2_12123 = c[0]; 
return Value(({ const bool t16833 = true; set(a2_12123, NM(919), Value(t16833), SITE(10833)); t16833; }));
}
// function 29799
static Sleeper g1101(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12140 = c.fn->held_()[0]; const Value c2_12144 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16964 = a2_12140; ({ const Value t16965[] = {Value((num(get(c2_12144, NM(0), SITE(10928))) - 0.6)), get(c2_12144, NM(77), SITE(10929))}; invoke(t16964, NM(886), SITE(10930), t16965, uint32_t(2)); }); })});
(void)({ const bool t16966 = true; set(a2_12140, NM(896), Value(t16966), SITE(10931)); t16966; });
co_return undefined;
}
Value w1101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31407
Value w1275(const Call& c) { (void)c;     Value a2_12621 = c[0]; 
return ({ const Value t20351 = ({ 0.0; undefined; }); set(a2_12621, NM(10), t20351, SITE(13153)); t20351; });
}
// function 33261
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12922 = c[0]; 
Value l_12923 = ({ const Value t22128[] = {S37_12922, listed({TX(653), TX(867), TX(925), TX(893)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_949, undefined, t22128, uint32_t(5)); }); Value w_12924 = ({ const Value t22129 = S37_12922; ({ const Value t22130[] = {TX(660), TX(32)}; invoke(t22129, NM(888), SITE(14315), t22130, uint32_t(2)); }); }); Value s2_12925 = ({ const Value t22131 = S37_12922; ({ const Value t22132[] = {TX(1110), add(get(S37_12922, NM(0), SITE(14316)), Value(3.0)), get(S37_12922, NM(74), SITE(14317))}; invoke(t22131, NM(895), SITE(14318), t22132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22133 = S37_12922; ({ Arr* t22134 = array(2); t22134->push(({ const Value t22135 = w_12924; ({ const Value t22136[] = {add(get(S37_12922, NM(0), SITE(14319)), Value(2.6)), get(S37_12922, NM(74), SITE(14320))}; invoke(t22135, NM(886), SITE(14321), t22136, uint32_t(2)); }); })); spread(t22134, ({ const Value t22137 = l_12923; ({ const Value t22138[] = {Value(function(w1372, "", 2, {S37_12922}, 2))}; invoke(t22137, NM(41), SITE(14322), t22138, uint32_t(1)); }); })); const Value t22134r = invoke(t22133, NM(232), SITE(14323), t22134->a, uint32_t(t22134->n)); keep(t22134); t22134r; }); })});
(void)({ const double t22139 = (-1.0); set(w_12924, NM(85), Value(t22139), SITE(14324)); t22139; });
(void)({ const Value t22140 = S37_12922; ({ const Value t22141[] = {TX(1120), Value((-20.0)), s2_12925}; invoke(t22140, NM(870), SITE(14325), t22141, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22142 = w_12924; ({ const Value t22143[] = {TX(771), Value(2.4)}; invoke(t22142, NM(890), SITE(14326), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22144 = S37_12922; ({ Arr* t22145 = array(2); t22145->push(({ const Value t22146 = w_12924; ({ const Value t22147[] = {TX(452), Value(3.0)}; invoke(t22146, NM(890), SITE(14327), t22147, uint32_t(2)); }); })); spread(t22145, ({ const Value t22148 = l_12923; ({ const Value t22149[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t22148, NM(41), SITE(14328), t22149, uint32_t(1)); }); })); const Value t22145r = invoke(t22144, NM(232), SITE(14329), t22145->a, uint32_t(t22145->n)); keep(t22145); t22145r; }); })});
(void)(co_await Each{({ const Value t22150 = S37_12922; ({ Arr* t22151 = array(2); t22151->push(({ const Value t22152 = w_12924; ({ const Value t22153[] = {TX(901), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t22152, NM(890), SITE(14330), t22153, uint32_t(3)); }); })); spread(t22151, ({ const Value t22154 = l_12923; ({ const Value t22155[] = {Value(function(w1374, "", 1, {S37_12922}, 2))}; invoke(t22154, NM(41), SITE(14331), t22155, uint32_t(1)); }); })); const Value t22151r = invoke(t22150, NM(232), SITE(14332), t22151->a, uint32_t(t22151->n)); keep(t22151); t22151r; }); })});
(void)({ const bool t22156 = true; set(s2_12925, NM(896), Value(t22156), SITE(14333)); t22156; });
(void)(co_await Each{({ const Value t22157 = w_12924; ({ const Value t22158[] = {TX(797), Value(1.6)}; invoke(t22157, NM(890), SITE(14334), t22158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22159 = S37_12922; ({ Arr* t22160 = array(1); spread(t22160, ({ const Value t22161 = l_12923; ({ const Value t22162[] = {Value(function(w1375, "", 1, {S37_12922}, 2))}; invoke(t22161, NM(41), SITE(14335), t22162, uint32_t(1)); }); })); const Value t22160r = invoke(t22159, NM(232), SITE(14336), t22160->a, uint32_t(t22160->n)); keep(t22160); t22160r; }); })});
(void)(co_await Each{({ const Value t22163 = S37_12922; ({ Arr* t22164 = array(2); t22164->push(({ const Value t22165 = w_12924; invoke(t22165, NM(420), SITE(14337), nullptr, uint32_t(0)); })); spread(t22164, ({ const Value t22166 = l_12923; ({ const Value t22167[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t22166, NM(41), SITE(14338), t22167, uint32_t(1)); }); })); const Value t22164r = invoke(t22163, NM(232), SITE(14339), t22164->a, uint32_t(t22164->n)); keep(t22164); t22164r; }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wall4 33539
Value f1408(Value x_13097, Value z_13098, Value R3_13070, Value L2_13046) { Globals& G = *now_; 
return ({ const Value t22548 = ({ const Value t22546 = ({ const Value t22545 = ({ const Value t22544 = R3_13070; !truthy(t22544) ? t22544 : Value(less(z_13098, Value(24.42), 1)); }); !truthy(t22545) ? t22545 : Value(less(x_13097, add(get(R3_13070, NM(100), SITE(14606)), Value(0.05)), 1)); }); !truthy(t22546) ? t22546 : Value(less(x_13097, Value((num(get(R3_13070, NM(169), SITE(14607))) - 0.05)), 0)); }); !truthy(t22548) ? t22548 : Value(less(({ const Value t22547[] = {Value((num(x_13097) - num(get(get(L2_13046, NM(897), SITE(14608)), NM(826), SITE(14609)))))}; call(G.abs6_955, undefined, t22547, uint32_t(1)); }), Value(0.9), 1)); });
}
// trunk3 35944
Value f1428(double T4_13249, Value q2_13193, Value o_13192, Value wag_13199, bool moving_13200, double ph_13204, Value c2_13187) { Globals& G = *now_; 
const Value t22961 = listOf(get(q2_13193, NM(185), SITE(15015))); Value tx_13250 = element(t22961, 0.0); Value ty_13251 = element(t22961, 1.0); Value W6_13252 = element(t22961, 2.0); Value len_13253 = element(t22961, 3.0); Value e_13254 = ({ const Value t22962 = get(o_13192, NM(727), SITE(15016)); truthy(t22962) ? t22962 : Value(0.0); }); double sw_13255 = ({ double t22963 = (std::sin((num(wag_13199) * 0.7)) * 0.12); (t22963 + (moving_13200 ? (std::sin((ph_13204 * G.TAU20_1007)) * 0.08) : 0.0)); }); double n3_13256 = 8.0; Value L2_13257 = Value(array()); Value R3_13258 = Value(array());
{ double i_13259 = 0.0;
for (; (i_13259 <= n3_13256); (i_13259 = (i_13259 + 1.0))) {
{
double u_13260 = (i_13259 / n3_13256); double X_13261 = ({ double t22967 = ({ Value t22966 = ({ Value t22965 = add(tx_13250, Value((num(W6_13252) * (0.32 + (0.3 * std::sin((u_13260 * 2.4))))))); add(t22965, Value(((((sw_13255 * u_13260) * u_13260) * num(len_13253)) * 0.5))); }); (num(t22966) - (((u_13260 * u_13260) * num(W6_13252)) * 0.5)); }); (t22967 - (((num(e_13254) * Jmax(0.0, (u_13260 - 0.55))) * num(len_13253)) * 0.9)); }); double Y_13262 = ({ double t22969 = (num(ty_13251) - ({ double t22968 = (u_13260 * num(len_13253)); (t22968 * (1.0 - (0.12 * num(e_13254)))); })); (t22969 + (((num(e_13254) * Jpow(Jmax(0.0, (u_13260 - 0.62)), 1.2)) * num(len_13253)) * 0.9)); }); double t_13263 = ((num(W6_13252) * ((0.5 - (0.34 * u_13260)) + (0.24 * Jpow((1.0 - u_13260), 5.0)))) + T4_13249);
(void)({ const Value t22970 = L2_13257; ({ const Value t22971[] = {listed({Value((X_13261 - t_13263)), Value((Y_13262 + (t_13263 * 0.3)))})}; invoke(t22970, NM(5), SITE(15017), t22971, uint32_t(1)); }); });
(void)({ const Value t22972 = R3_13258; ({ const Value t22973[] = {listed({Value((X_13261 + t_13263)), Value((Y_13262 - (t_13263 * 0.1)))})}; invoke(t22972, NM(942), SITE(15018), t22973, uint32_t(1)); }); });
}
} }
(void)({ const Value t22974 = c2_13187; invoke(t22974, NM(132), SITE(15019), nullptr, uint32_t(0)); });
for (Walk t22975(({ Arr* t22976 = array(2); spread(t22976, L2_13257); spread(t22976, R3_13258); Value{t22976}; })); t22975.next();) { Value p_13264 = t22975.now();
(void)({ const Value t22977 = c2_13187; ({ Arr* t22978 = array(1); spread(t22978, p_13264); const Value t22978r = invoke(t22977, NM(138), SITE(15020), t22978->a, uint32_t(t22978->n)); keep(t22978); t22978r; }); });
}
(void)({ const Value t22979 = c2_13187; invoke(t22979, NM(137), SITE(15021), nullptr, uint32_t(0)); });
return undefined;
}
// shape3 37473
Value f1461(Value i_13508, Value d_13509, Value p_13510, Value foot7_13511, double s2_13512, Value now3_13513, Value gloss_13514) { Globals& G = *now_; 
Value key7_13515 = ({ Value t23531 = add(add(i_13508, TX(183)), Value(s2_13512)); add(t23531, (truthy(gloss_13514) ? TX(1340) : TX(26))); });
Value m3_13516 = ({ const Value t23532 = G.kept3_1052; ({ const Value t23533[] = {key7_13515}; invoke(t23532, NM(147), SITE(15536), t23533, uint32_t(1)); }); });
if (truthy(m3_13516)) {
{
(void)({ const Value t23534 = G.kept3_1052; ({ const Value t23535[] = {key7_13515}; invoke(t23534, NM(471), SITE(15537), t23535, uint32_t(1)); }); });
(void)({ const Value t23536 = G.kept3_1052; ({ const Value t23537[] = {key7_13515, m3_13516}; invoke(t23536, NM(150), SITE(15538), t23537, uint32_t(2)); }); });
(void)({ const double t23540 = (truthy(get(m3_13516, NM(6), SITE(15542))) ? Jmin(1.0, (({ Value t23539 = ({ const Value t23538 = global(NM(997), SITE(15539)); invoke(t23538, NM(907), SITE(15540), nullptr, uint32_t(0)); }); (num(t23539) - num(get(m3_13516, NM(6), SITE(15541)))); }) / 450.0)) : 1.0); set(m3_13516, NM(171), Value(t23540), SITE(15543)); t23540; });
return m3_13516;
}
}
if ((equal(m3_13516, null) || equal(Value(kindOf(globalOr(NM(30)))), TX(24)))) {
return null;
}
Value make6_13517 = Value(function(w1462, "make6", 1, {d_13509, p_13510, foot7_13511, Value(s2_13512), gloss_13514, key7_13515}, 2));
if (truthy(now3_13513)) {
return f1462(Value(false), d_13509, p_13510, foot7_13511, s2_13512, gloss_13514, key7_13515);
}
if (!truthy(({ const Value t23541 = G.queue_1053; ({ const Value t23542[] = {Value(function(w1463, "", 1, {key7_13515}, 2))}; invoke(t23541, NM(8), SITE(15544), t23542, uint32_t(1)); }); }))) {
(void)({ const Value t23543 = G.queue_1053; ({ const Value t23544[] = {made(SHAPE(277), {key7_13515, make6_13517})}; invoke(t23543, NM(5), SITE(15545), t23544, uint32_t(1)); }); });
}
if (!G.busy2_1057) {
{
(void)(G.busy2_1057 = true);
(void)({ const Value t23545[] = {G.next_5375, Value(40.0)}; call(global(NM(999), SITE(15546)), undefined, t23545, uint32_t(2)); });
}
}
return null;
}
// function 38250
Value w1485(const Call& c) { (void)c;     Value a2_13786 = c[0]; Value b_13787 = c[1]; 
return add(a2_13786, b_13787);
}
// lineTo 40907
Value w1521(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double c2_14061 = num(c.fn->held_()[1]); const double d_14062 = num(c.fn->held_()[2]);  Value x_14070 = c[0]; Value y_14071 = c[1]; 
return ({ const Value t24674 = o_14066; ({ Arr* t24675 = array(1); spread(t24675, f1519(x_14070, y_14071, c2_14061, d_14062)); const Value t24675r = invoke(t24674, NM(138), SITE(16195), t24675->a, uint32_t(t24675->n)); keep(t24675); t24675r; }); });
}
// function 42594
Value w1626(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0];  Value X_14714 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t26856[] = {sd_14685, Value(1013.0), Value((num(X_14714) / 7.0))}; call(G.noise_30, undefined, t26856, uint32_t(3)); })))));
}
// pt 42599
Value f1629(Value X_14720, Value v_14721, Value PX_14668, Value z_14674, Value m3_14675, Value PY_14669, Value world_14670) { 
return listed({({ const Value t26863[] = {X_14720, z_14674}; call(PX_14668, undefined, t26863, uint32_t(2)); }), Value(({ Value t26864 = f1620(X_14720, PY_14669, world_14670, z_14674); (num(t26864) - (num(v_14721) * num(m3_14675))); }))});
}
// function 43913
Value w1721(const Call& c) { (void)c;   Box* l_15360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15361 = c[0]; 
return Value(({ Value t27738 = get(q2_15361, NM(86), SITE(18357)); less(t27738, add(l_15360->v, Value(0.55)), 1); }));
}
// run9 43942
Value f1740(Value f3_15401, Value z0_15402, Value z1_15403, double a2_15404, double b_15405, Value c2_15250, Value Q_15262, Value PX_15251, Value X02_15264, Value dX_15266, Value PY_15252, Value P14_15267, Value M6_15263) { 
(void)({ const Value t27753 = c2_15250; invoke(t27753, NM(132), SITE(18372), nullptr, uint32_t(0)); });
Box* l_15406 = box(Value(array()));

{ double i_15413 = 0.0;
for (; less(Value(i_15413), M6_15263, 2); (i_15413 = (i_15413 + 1.0))) {
if (truthy(({ const Value t27755[] = {element(Q_15262, i_15413)}; call(f3_15401, undefined, t27755, uint32_t(1)); }))) {
(void)({ const Value t27756 = l_15406->v; ({ const Value t27757[] = {Value(i_15413)}; invoke(t27756, NM(5), SITE(18373), t27757, uint32_t(1)); }); });
} else {
(void)f1741(l_15406, z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, a2_15404, z1_15403, b_15405);
}
} }
(void)f1741(l_15406, z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, a2_15404, z1_15403, b_15405);
return undefined;
}
// zw 43967
double f1747(Value q2_15418) { 
return (({ double t27774 = f1734(q2_15418); (t27774 + f1735(q2_15418)); }) / 2.0);
}
Value w1747(const Call& c) { (void)c;  return Value(f1747(c[0])); }
// laneSign 44117
Value f1762(Value K_15537, Value e_15538, Value board9_15539, Value txt_15540, Value z_15541) { Globals& G = *now_; 
const Value t27944 = K_15537; needObject(t27944); Value c2_15542 = get(t27944, NM(99), SITE(18523)); Value css11_15543 = get(t27944, NM(188), SITE(18524)); Value mixc12_15544 = get(t27944, NM(189), SITE(18525)); Value L2_15545 = get(t27944, NM(190), SITE(18526)); Value WHITE30_15546 = get(t27944, NM(992), SITE(18527)); Value PX_15547 = get(t27944, NM(260), SITE(18528)); Value box10_15548 = get(t27944, NM(204), SITE(18529)); Value right_15549 = get(t27944, NM(264), SITE(18530)); bool US2_15550 = equal(get(get(get(K_15537, NM(90), SITE(18531)), NM(62), SITE(18532)), NM(1133), SITE(18533)), TX(1583)); double A3_15551 = ({ Value t27945 = get(e_15538, NM(127), SITE(18534)); Jmax(num(t27945), num(get(e_15538, NM(479), SITE(18535)))); }); bool less2_15552 = ({ Value t27946 = get(e_15538, NM(479), SITE(18536)); less(t27946, get(e_15538, NM(127), SITE(18537)), 0); }); bool miles_15553 = equal(get(get(K_15537, NM(92), SITE(18538)), NM(830), SITE(18539)), TX(640));
for (Walk t27947((less2_15552 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t27947.next();) { Value d_15554 = t27947.now();
{
double X_15555 = (num(get(e_15538, NM(81), SITE(18540))) - num(d_15554)); Value x_15556 = ({ const Value t27948[] = {Value(X_15555), z_15541}; call(PX_15547, undefined, t27948, uint32_t(2)); });
if ((less(x_15556, Value((num(get(box10_15548, NM(0), SITE(18541))) - 60.0)), 0) || less(x_15556, add(right_15549, Value(60.0)), 1))) {
continue;
}
Value lum2_15557 = ({ const Value t27949[] = {Value(({ double t27951 = (0.55 + (0.45 * (1.0 - num(get(L2_15545, NM(292), SITE(18542)))))); (t27951 + (0.4 * num(({ const Value t27950 = get(K_15537, NM(1134), SITE(18543)); truthy(t27950) ? t27950 : Value(0.0); })))); }))}; call(G.clamp8_1173, undefined, t27949, uint32_t(1)); }); const Value t27957 = listOf(({ const Value t27952[] = {Value(X_15555), z_15541, Value(1.8), Value((US2_15550 ? 12.0 : 28.0)), Value((US2_15550 ? 12.0 : 34.0)), ({ const Value t27953[] = {(US2_15550 ? ({ const Value t27954[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15557}; call(mixc12_15544, undefined, t27954, uint32_t(3)); }) : ({ const Value t27955[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_15557}; call(mixc12_15544, undefined, t27955, uint32_t(3)); }))}; call(css11_15543, undefined, t27953, uint32_t(1)); }), ({ const Value t27956[] = {(US2_15550 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_15546), Value(0.85)}; call(css11_15543, undefined, t27956, uint32_t(2)); })}; call(board9_15539, undefined, t27952, uint32_t(7)); })); Value cx_15558 = element(t27957, 0.0); Value cy_15559 = element(t27957, 1.0); Value ink_15560 = ({ const Value t27958[] = {(US2_15550 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_15546), Value(0.95)}; call(css11_15543, undefined, t27958, uint32_t(2)); }); double w_15561 = (US2_15550 ? 5.0 : 6.0); double top2_15562 = (num(cy_15559) - (US2_15550 ? 9.0 : 13.0)); Value bot_15563 = add(cy_15559, Value((US2_15550 ? 9.0 : 7.0)));
if (US2_15550) {
{
(void)({ const Value t27959 = c2_15542; invoke(t27959, NM(132), SITE(18544), nullptr, uint32_t(0)); });
for (Walk t27960(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t27960.next();) { const Value t27961 = listOf(t27960.now()); Value i_15564 = element(t27961, 0.0); Value j_15565 = element(t27961, 1.0);
(void)({ const Value t27962 = c2_15542; ({ const Value t27963[] = {add(cx_15558, Value((num(i_15564) * 17.5))), add(cy_15559, Value((num(j_15565) * 17.5)))}; invoke(t27962, NM(138), SITE(18545), t27963, uint32_t(2)); }); });
}
(void)({ const Value t27964 = c2_15542; invoke(t27964, NM(137), SITE(18546), nullptr, uint32_t(0)); });
(void)({ const Value t27967 = ({ const Value t27965[] = {({ const Value t27966[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15557}; call(mixc12_15544, undefined, t27966, uint32_t(3)); })}; call(css11_15543, undefined, t27965, uint32_t(1)); }); set(c2_15542, NM(49), t27967, SITE(18547)); t27967; });
(void)({ const Value t27968 = c2_15542; invoke(t27968, NM(134), SITE(18548), nullptr, uint32_t(0)); });
(void)({ const Value t27970 = ({ const Value t27969[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_15543, undefined, t27969, uint32_t(2)); }); set(c2_15542, NM(131), t27970, SITE(18549)); t27970; });
(void)({ const double t27971 = 1.0; set(c2_15542, NM(135), Value(t27971), SITE(18550)); t27971; });
(void)({ const Value t27972 = c2_15542; invoke(t27972, NM(136), SITE(18551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27973 = ink_15560; set(c2_15542, NM(131), t27973, SITE(18552)); t27973; });
(void)({ const double t27974 = 1.7; set(c2_15542, NM(135), Value(t27974), SITE(18553)); t27974; });
(void)({ const Value t27975 = c2_15542; invoke(t27975, NM(132), SITE(18554), nullptr, uint32_t(0)); });
{ double l_15566 = 0.0;
for (; (l_15566 < A3_15551); (l_15566 = (l_15566 + 1.0))) {
{
Value x02_15567 = add(cx_15558, Value(((l_15566 - ((A3_15551 - 1.0) / 2.0)) * w_15561))); bool gone2_15568 = (l_15566 == 0.0);
if (!gone2_15568) {
{
(void)({ const Value t27977 = c2_15542; ({ const Value t27978[] = {x02_15567, bot_15563}; invoke(t27977, NM(139), SITE(18555), t27978, uint32_t(2)); }); });
(void)({ const Value t27979 = c2_15542; ({ const Value t27980[] = {x02_15567, Value(top2_15562)}; invoke(t27979, NM(138), SITE(18556), t27980, uint32_t(2)); }); });
(void)({ const Value t27981 = c2_15542; ({ const Value t27982[] = {Value((num(x02_15567) - 2.0)), Value((top2_15562 + 3.0))}; invoke(t27981, NM(139), SITE(18557), t27982, uint32_t(2)); }); });
(void)({ const Value t27983 = c2_15542; ({ const Value t27984[] = {x02_15567, Value(top2_15562)}; invoke(t27983, NM(138), SITE(18558), t27984, uint32_t(2)); }); });
(void)({ const Value t27985 = c2_15542; ({ const Value t27986[] = {add(x02_15567, Value(2.0)), Value((top2_15562 + 3.0))}; invoke(t27985, NM(138), SITE(18559), t27986, uint32_t(2)); }); });
}
} else {
if (less2_15552) {
{
(void)({ const Value t27987 = c2_15542; ({ const Value t27988[] = {x02_15567, bot_15563}; invoke(t27987, NM(139), SITE(18560), t27988, uint32_t(2)); }); });
(void)({ const Value t27989 = c2_15542; ({ const Value t27990[] = {x02_15567, cy_15559}; invoke(t27989, NM(138), SITE(18561), t27990, uint32_t(2)); }); });
(void)({ const Value t27991 = c2_15542; ({ const Value t27992[] = {add(x02_15567, Value((w_15561 * 0.8))), Value((num(cy_15559) - 4.0))}; invoke(t27991, NM(138), SITE(18562), t27992, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t27993 = c2_15542; ({ const Value t27994[] = {add(x02_15567, Value((w_15561 * 0.8))), Value((num(bot_15563) - 3.0))}; invoke(t27993, NM(139), SITE(18563), t27994, uint32_t(2)); }); });
(void)({ const Value t27995 = c2_15542; ({ const Value t27996[] = {x02_15567, cy_15559}; invoke(t27995, NM(138), SITE(18564), t27996, uint32_t(2)); }); });
(void)({ const Value t27997 = c2_15542; ({ const Value t27998[] = {x02_15567, Value(top2_15562)}; invoke(t27997, NM(138), SITE(18565), t27998, uint32_t(2)); }); });
(void)({ const Value t27999 = c2_15542; ({ const Value t28000[] = {Value((num(x02_15567) - 2.0)), Value((top2_15562 + 3.0))}; invoke(t27999, NM(139), SITE(18566), t28000, uint32_t(2)); }); });
(void)({ const Value t28001 = c2_15542; ({ const Value t28002[] = {x02_15567, Value(top2_15562)}; invoke(t28001, NM(138), SITE(18567), t28002, uint32_t(2)); }); });
(void)({ const Value t28003 = c2_15542; ({ const Value t28004[] = {add(x02_15567, Value(2.0)), Value((top2_15562 + 3.0))}; invoke(t28003, NM(138), SITE(18568), t28004, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t28005 = c2_15542; invoke(t28005, NM(136), SITE(18569), nullptr, uint32_t(0)); });
if (!US2_15550) {
(void)({ const Value t28006[] = {(less2_15552 ? (miles_15553 ? (equal(d_15554, Value(400.0)) ? TX(1584) : TX(1585)) : add(d_15554, TX(1586))) : TX(26)), cx_15558, add(cy_15559, Value(14.4)), ({ const Value t28007[] = {WHITE30_15546, Value(0.95)}; call(css11_15543, undefined, t28007, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_15540, undefined, t28006, uint32_t(6)); });
}
(void)({ const double t28008 = 1.0; set(c2_15542, NM(151), Value(t28008), SITE(18570)); t28008; });
}
}
return undefined;
}
// n3 46474
Value f1815(Value x_16513) { 
return (truthy(({ const Value t29571 = global(NM(1012), SITE(19353)); ({ const Value t29572[] = {x_16513}; invoke(t29571, NM(1227), SITE(19354), t29572, uint32_t(1)); }); })) ? x_16513 : Value(0.0));
}
// q3 48755
Value f1842(Value p_16792, Value u_16793, double b_16790) { Globals& G = *now_; 
return ({ const Value t30197[] = {({ const Value t30198[] = {element(p_16792, 0.0), Value((num(element(u_16793, 0.0)) * 0.86)), Value(b_16790)}; call(G.mix_26, undefined, t30198, uint32_t(3)); }), ({ const Value t30199[] = {element(p_16792, 1.0), Value(((num(element(u_16793, 1.0)) * 0.7) + 0.004)), Value(b_16790)}; call(G.mix_26, undefined, t30199, uint32_t(3)); }), ({ const Value t30200[] = {element(p_16792, 2.0), Value(Jmin(num(element(u_16793, 2.0)), (-0.034))), Value(b_16790)}; call(G.mix_26, undefined, t30200, uint32_t(3)); })}; call(G.rgb2_1324, undefined, t30197, uint32_t(3)); });
}
// top2 50161
Value f1877(double up6_17382, double sh2_17383, Box* c2_17093, Value P15_17366, double Y2_17361, double nn_17365, double q2_17363, Value world_17095, Box* i_17357) { 
(void)({ const Value t32064 = c2_17093->v; ({ const Value t32065[] = {add(element(P15_17366, 0.0), Value(sh2_17383)), Value(Y2_17361)}; invoke(t32064, NM(139), SITE(20859), t32065, uint32_t(2)); }); });
double y02_17384 = Y2_17361;
{ double j_17385 = 1.0;
for (; (j_17385 <= nn_17365); (j_17385 = (j_17385 + 1.0))) {
{
double u_17386 = ((j_17385 - 0.5) / nn_17365); double env_17387 = Jpow(std::sin((M_PI * u_17386)), 0.7); double hj_17388 = (((q2_17363 * env_17387) * (0.5 + (1.15 * num(f1876((30.0 + j_17385), world_17095, i_17357))))) * up6_17382); double y12_17389 = ((j_17385 == nn_17365) ? Y2_17361 : (Y2_17361 - ({ double t32067 = ((q2_17363 * up6_17382) * Jpow(std::sin(((M_PI * j_17385) / nn_17365)), 0.8)); (t32067 * (0.28 + (0.4 * num(f1876((50.0 + j_17385), world_17095, i_17357))))); }))); Value a3_17390 = add(element(P15_17366, (j_17385 - 1.0)), Value(sh2_17383)); Value b1_17391 = add(element(P15_17366, j_17385), Value(sh2_17383)); double yt_17392 = (Jmin(y02_17384, y12_17389) - (hj_17388 * 0.62));
(void)({ const Value t32068 = c2_17093->v; ({ const Value t32069[] = {Value((num(a3_17390) - ((num(b1_17391) - num(a3_17390)) * 0.06))), Value(yt_17392), add(b1_17391, Value(((num(b1_17391) - num(a3_17390)) * 0.06))), Value(yt_17392), b1_17391, Value(y12_17389)}; invoke(t32068, NM(334), SITE(20860), t32069, uint32_t(6)); }); });
(void)(y02_17384 = y12_17389);
}
} }
return undefined;
}
// w2 52666
double f2032(Value X_18568, Value q2_18563) { Globals& G = *now_; 
return ({ Value t35334 = get(G.BAY_786, NM(263), SITE(22727)); (num(t35334) * ({ Value t35333 = ({ const Value t35329[] = {X_18568, get(q2_18563, NM(100), SITE(22728)), ({ Value t35330 = get(q2_18563, NM(100), SITE(22729)); add(t35330, get(G.BAY_786, NM(304), SITE(22730))); })}; call(G.ease_28, undefined, t35329, uint32_t(3)); }); Jmin(num(t35333), (1.0 - num(({ const Value t35331[] = {X_18568, Value(({ Value t35332 = get(q2_18563, NM(169), SITE(22731)); (num(t35332) - num(get(G.BAY_786, NM(304), SITE(22732)))); })), get(q2_18563, NM(169), SITE(22733))}; call(G.ease_28, undefined, t35331, uint32_t(3)); })))); })); });
}
// veh_ 53150
Value f2069(Value o_18831, Value z_18832, Value H5_18833, Value beam2_18834, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* pale2_17181, Box* time_17108, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* mo_17100, Value world_17095, Box* need3_17154, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* inTunnel_17203, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* view10_17127, Box* along3_17294, Value box10_17094, Box* right_17124, Box* land_17111, Value st4_17096, Box* v_17103, Box* vel_17102, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; if (missing(beam2_18834)) beam2_18834 = Value(less(f2105(o_18831, L2_17146, world_17095, need3_17154), Value(0.5), 1)); 
double m3_18835 = (num(f3_17114->v) / num(add(z_18832, dz_17106->v))); Value own__18837 = f2070(get(o_18831, NM(229), SITE(23200)), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117); Value ink_18839 = ({ const Value t36125[] = {f2071(({ const Value t36126[] = {own__18837, f2070(TX(1541), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.edgeOf_1435, undefined, t36126, uint32_t(2)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36125, uint32_t(2)); }); Value metal_18840 = ({ const Value t36127[] = {f2071(({ const Value t36128[] = {f2070(TX(1535), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), G.WHITE8_1386, Value((0.22 * num(get(L2_17146->v, NM(223), SITE(23201)))))}; call(G.mixc_1313, undefined, t36128, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.9)}; call(G.css_1312, undefined, t36127, uint32_t(2)); }); Value foot7_18841 = ({ const Value t36129[] = {f2071(({ const Value t36130[] = {own__18837, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t36130, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36129, uint32_t(2)); }); Value pen7_18842 = ({ const Value t36131[] = {f2071(({ const Value t36132[] = {({ const Value t36133[] = {pale2_17181->v, G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t36133, uint32_t(3)); }), get(L2_17146->v, NM(62), SITE(23202)), Value((0.5 * num(get(L2_17146->v, NM(179), SITE(23203)))))}; call(G.mixc_1313, undefined, t36132, uint32_t(3)); }), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.95)}; call(G.css_1312, undefined, t36131, uint32_t(2)); }); Value body3_18843 = ({ const Value t36134[] = {own__18837}; call(G.css_1312, undefined, t36134, uint32_t(1)); }); bool on13_18844 = less(get(o_18831, NM(510), SITE(23204)), Value(0.3), 1); Value wink_18845 = ({ const Value t36137 = get(o_18831, NM(541), SITE(23205)); truthy(t36137) ? t36137 : ({ const Value t36136 = get(o_18831, NM(353), SITE(23206)); !truthy(t36136) ? t36136 : Value((Jmod(num(add(time_17108->v, Value((num(({ const Value t36135 = get(o_18831, NM(1), SITE(23207)); truthy(t36135) ? t36135 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_18846 = ({ const Value t36138 = get(o_18831, NM(543), SITE(23208)); !truthy(t36138) ? t36138 : Value((Jmod((num(time_17108->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_18831, NM(1365), SITE(23209)))) {
{
Value q2_18855 = ({ Value t36139 = G.ART_1119; element(t36139, get(o_18831, NM(107), SITE(23210))); }); Value x_18856 = f2094(get(o_18831, NM(81), SITE(23211)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106); double y_18857 = f2095(({ const Value t36140[] = {get(o_18831, NM(81), SITE(23212))}; call(H5_18833, undefined, t36140, uint32_t(1)); }), z_18832, yh_17122, H0_17119, f3_17114, dz_17106); double g_18858 = (({ Value t36143 = ({ const Value t36141[] = {add(get(o_18831, NM(81), SITE(23213)), Value(1.0))}; call(H5_18833, undefined, t36141, uint32_t(1)); }); (num(t36143) - num(({ const Value t36142[] = {Value((num(get(o_18831, NM(81), SITE(23214))) - 1.0))}; call(H5_18833, undefined, t36142, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t36144 = c2_17093->v; invoke(t36144, NM(54), SITE(23215), nullptr, uint32_t(0)); });
(void)({ const Value t36145 = c2_17093->v; ({ const Value t36146[] = {x_18856, Value(y_18857)}; invoke(t36145, NM(153), SITE(23216), t36146, uint32_t(2)); }); });
(void)({ const Value t36147 = c2_17093->v; ({ const Value t36148[] = {Value((-std::atan(g_18858)))}; invoke(t36147, NM(526), SITE(23217), t36148, uint32_t(1)); }); });
double sh2_18859 = ((({ double t36150 = (-num(get(o_18831, NM(85), SITE(23218)))); (t36150 * num(({ Value t36149 = get(q2_18855, NM(507), SITE(23219)); add(t36149, get(q2_18855, NM(509), SITE(23220))); }))); }) / 2.0) * m3_18835);
(void)({ Value t36160 = c2_17093->v; Value t36161 = get(o_18831, NM(107), SITE(23221)); f1558(t36160, t36161, Value(sh2_18859), Value(0.0), Value(m3_18835), made(SHAPE(386), {get(o_18831, NM(85), SITE(23222)), f2066(get(o_18831, NM(81), SITE(23223)), x_18856, undefined, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095), pen7_18842, ({ const Value t36152 = o_18831; Value t36151 = get(t36152, NM(990), SITE(23224)); if (!truthy(t36151)) { t36151 = ({ const Value t36153[] = {get(o_18831, NM(107), SITE(23226)), ({ const Value t36154 = get(o_18831, NM(1), SITE(23227)); truthy(t36154) ? t36154 : Value(0.0); })}; call(G.other_1080, undefined, t36153, uint32_t(2)); }); set(t36152, NM(990), t36151, SITE(23225)); } t36151; }), Value(function(w2074, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2)), Value(({ Value t36156 = get(o_18831, NM(516), SITE(23228)); (num(t36156) / num(({ const Value t36155 = get(element(get(q2_18855, NM(552), SITE(23229)), 0.0), NM(97), SITE(23230)); truthy(t36155) ? t36155 : Value(0.33); }))); })), (truthy(mo_17100->v) ? ({ const Value t36157 = mo_17100->v; ({ const Value t36158[] = {get(o_18831, NM(141), SITE(23231)), get(element(get(q2_18855, NM(552), SITE(23232)), 0.0), NM(97), SITE(23233))}; invoke(t36157, NM(1428), SITE(23234), t36158, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t36159 = beam2_18834; truthy(t36159) ? t36159 : flash4_18846; }), Value(on13_18844), Value(true), Value(1.0)})); });
if (truthy(wink_18845)) {
for (Walk t36162(listed({get(q2_18855, NM(507), SITE(23235)), get(q2_18855, NM(509), SITE(23236))})); t36162.next();) { Value e_18861 = t36162.now();
{
double X_18862 = ({ double t36163 = (sh2_18859 + ((num(get(o_18831, NM(85), SITE(23237))) * num(e_18861)) * m3_18835)); (t36163 - (num((less(e_18861, Value(0.0), 1) ? get(o_18831, NM(85), SITE(23238)) : Value((-num(get(o_18831, NM(85), SITE(23239))))))) * 2.0)); });
(void)f426(c2_17093->v, Value(X_18862), Value(((-0.68) * m3_18835)), Jmax((0.22 * m3_18835), 6.0), TX(249));
(void)({ const Value t36164 = TX(250); set(c2_17093->v, NM(49), t36164, SITE(23240)); t36164; });
(void)({ const Value t36165 = c2_17093->v; ({ const Value t36166[] = {Value((X_18862 - 1.5)), Value((((-0.68) * m3_18835) - 1.4)), Value(3.0), Value(2.8)}; invoke(t36165, NM(235), SITE(23241), t36166, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_18846)) {
{
(void)({ Value t36169 = c2_17093->v; f426(t36169, Value(({ double t36168 = (sh2_18859 + (({ Value t36167 = get(o_18831, NM(85), SITE(23242)); (num(t36167) * num(get(q2_18855, NM(507), SITE(23243)))); }) * m3_18835)); (t36168 - num(get(o_18831, NM(85), SITE(23244)))); })), Value(((-0.7) * m3_18835)), Jmax((0.55 * m3_18835), 13.0), TX(251)); });
(void)({ const Value t36170 = TX(252); set(c2_17093->v, NM(49), t36170, SITE(23245)); t36170; });
(void)({ const Value t36171 = c2_17093->v; ({ const Value t36172[] = {Value(({ double t36174 = ((sh2_18859 + (({ Value t36173 = get(o_18831, NM(85), SITE(23246)); (num(t36173) * num(get(q2_18855, NM(507), SITE(23247)))); }) * m3_18835)) - 2.0); (t36174 - num(get(o_18831, NM(85), SITE(23248)))); })), Value(((-0.72) * m3_18835)), Value(4.0), Value(4.0)}; invoke(t36171, NM(235), SITE(23249), t36172, uint32_t(4)); }); });
}
}
(void)({ const Value t36175 = c2_17093->v; invoke(t36175, NM(61), SITE(23250), nullptr, uint32_t(0)); });
(void)f2072(q2_18855, c2_17093, o_18831, PX_17125, z_18832, PY_17126, H5_18833, m3_18835, L2_17146, time_17108, ink_18839, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, tone3_17186, ground4_17179, airy2_17184, st4_17096, here3_17117);
return undefined;
}
}
Value T__18848 = (less(z_18832, Value(52.0), 1) ? null : ({ Value t36176 = get(o_18831, NM(81), SITE(23251)); f2066(t36176, f2094(get(o_18831, NM(81), SITE(23252)), z_18832, carX_17120, s2_17116, f3_17114, dz_17106), undefined, inTunnel_17203, L2_17146, facing_17133, sunX_17131, w_17098, near11_17229, world_17095); }));
(void)({ Value t36192 = c2_17093->v; Value t36193 = ({ Obj* t36177 = object(20); copyInto(t36177, o_18831); t36177->put(NM(287), ({ const Value t36180 = ({ const Value t36178 = f2071(f2070(TX(1706), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117); ({ const Value t36179[] = {Value(function(w2076, "", 1, {}, 2))}; invoke(t36178, NM(41), SITE(23253), t36179, uint32_t(1)); }); }); ({ const Value t36181[] = {TX(25)}; invoke(t36180, NM(42), SITE(23254), t36181, uint32_t(1)); }); })); t36177->put(NM(531), f2075(own__18837, T__18848, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117, tone3_17186, o_18831, ground4_17179)); t36177->put(NM(532), (truthy(get(o_18831, NM(902), SITE(23256))) ? f2075(f2070(get(o_18831, NM(902), SITE(23255)), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), T__18848, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117, tone3_17186, o_18831, ground4_17179) : null)); t36177->put(NM(292), get(L2_17146->v, NM(179), SITE(23257))); t36177->put(NM(248), Value(function(w2077, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17186), 0), z_18832, Value(reinterpret_cast<uint64_t>(L2_17146), 0), o_18831, Value(reinterpret_cast<uint64_t>(ground4_17179), 0), Value(reinterpret_cast<uint64_t>(airy2_17184), 0), st4_17096, Value(reinterpret_cast<uint64_t>(here3_17117), 0)}, 2))); t36177->put(NM(195), ink_18839); t36177->put(NM(528), metal_18840); t36177->put(NM(161), foot7_18841); t36177->put(NM(134), body3_18843); t36177->put(NM(530), ({ const Value t36182[] = {f2070(({ const Value t36183 = get(o_18831, NM(902), SITE(23258)); truthy(t36183) ? t36183 : get(o_18831, NM(229), SITE(23259)); }), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36182, uint32_t(1)); })); t36177->put(NM(179), ({ const Value t36184[] = {({ const Value t36185[] = {({ const Value t36186 = L2_17146->v; ({ const Value t36187[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t36186, NM(229), SITE(23260), t36187, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.3)}; call(G.mixc_1313, undefined, t36185, uint32_t(3)); })}; call(G.css_1312, undefined, t36184, uint32_t(1)); })); t36177->put(NM(228), ({ const Value t36188[] = {({ const Value t36189[] = {G.BLACK6_1389, get(L2_17146->v, NM(238), SITE(23261)), Value(({ double t36191 = (0.12 + (0.1 * num(get(L2_17146->v, NM(223), SITE(23262))))); (t36191 + (truthy(({ const Value t36190 = beam2_18834; !truthy(t36190) ? t36190 : Value(equal(get(o_18831, NM(107), SITE(23263)), TX(1707))); })) ? 0.3 : 0.0)); }))}; call(G.mixc_1313, undefined, t36189, uint32_t(3)); })}; call(G.css_1312, undefined, t36188, uint32_t(1)); })); t36177->put(NM(32), Value((less(z_18832, Value(52.0), 1) ? 0.8 : 1.1))); t36177->put(NM(206), beam2_18834); t36177->put(NM(510), Value(on13_18844)); t36177->put(NM(543), flash4_18846); t36177->put(NM(541), wink_18845); t36177->put(NM(505), Value((std::fabs(num(get(o_18831, NM(141), SITE(23264)))) * 0.03))); t36177->put(NM(94), time_17108->v); Value{t36177}; }); Value t36194 = Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), z_18832, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)); f427(t36192, t36193, t36194, Value(function(w2079, "", 1, {Value(reinterpret_cast<uint64_t>(PY_17126), 0), z_18832, Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0)}, 2)), m3_18835, H5_18833); });
(void)f2072(null, c2_17093, o_18831, PX_17125, z_18832, PY_17126, H5_18833, m3_18835, L2_17146, time_17108, ink_18839, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, tone3_17186, ground4_17179, airy2_17184, st4_17096, here3_17117);
(void)({ Value t36196; t36196 = ({ const Value t36197 = get(world_17095, NM(62), SITE(23265)); const Value t36198 = get(t36197, NM(1415), SITE(23266)); if (t36198.none()) goto L36195; ({ const Value t36199[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18831, z_18832, H5_18833}; call(t36198, t36197, t36199, uint32_t(4)); }); }); L36195: t36196; });
return undefined;
}
// function 50414
Value w2150(const Call& c) { (void)c;   Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19254 = c[0]; 
return ({ const Value t36961 = get(element(RG_17107->v, q2_19254), NM(434), SITE(23688)); !truthy(t36961) ? t36961 : get(element(RG_17107->v, q2_19254), NM(394), SITE(23689)); });
}
// function 52384
Value w2176(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17224 = c.fn->held_()[8]; const Value V3_17225 = c.fn->held_()[9]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19372 = c[0]; Value k2_19373 = c[1]; 
return ({ const Value t37043 = c2_17093->v; const Value t37044 = element(t37043, (truthy(k2_19373) ? TX(87) : TX(88))); ({ Arr* t37045 = array(1); spread(t37045, f2174(i_19372, X02_17221, dX_17220, A3_17226, seaNow_17211, world_17095, PX_17125, PY_17126, P14_17224, V3_17225, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t37045r = call(t37044, t37043, t37045->a, uint32_t(t37045->n)); keep(t37045); t37045r; }); });
}
// faint 56999
Value f2270(Value f3_19989, Value steep2_19986, Value c2_19982) { 
if (less(steep2_19986, Value(0.02), 0)) {
return undefined;
}
Value was_19990 = get(c2_19982, NM(151), SITE(24632));
(void)({ const double t38280 = (num(was_19990) * num(steep2_19986)); set(c2_19982, NM(151), Value(t38280), SITE(24633)); t38280; });
(void)call(f3_19989, undefined, nullptr, uint32_t(0));
(void)({ const Value t38281 = was_19990; set(c2_19982, NM(151), t38281, SITE(24634)); t38281; });
return undefined;
}
// porch 58160
Value f2304(double h4_20190, Value col_20191, Value P14_20163, double W6_20169, Value trim_20172, Value mat5_20165, Value L2_20167, Value K_20162, Value c2_20168) { Globals& G = *now_; 
(void)({ const Value t38768 = P14_20163; ({ const Value t38769[] = {listed({listed({Value((-0.4)), Value(h4_20190)}), listed({Value((-0.1)), Value((h4_20190 + 0.75))}), listed({Value((W6_20169 + 0.1)), Value((h4_20190 + 0.75))}), listed({Value((W6_20169 + 0.4)), Value(h4_20190)})}), col_20191}; invoke(t38768, NM(203), SITE(24893), t38769, uint32_t(2)); }); });
Value l_20192 = Value(array());
{ double e_20193 = 0.0;
for (; (e_20193 <= 3.0); (e_20193 = (e_20193 + 1.0))) {
(void)({ const Value t38771 = l_20192; ({ const Value t38772[] = {listed({listed({Value((0.15 + ((e_20193 * (W6_20169 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_20193 * (W6_20169 - 0.3)) / 3.0))), Value(h4_20190)})})}; invoke(t38771, NM(5), SITE(24894), t38772, uint32_t(1)); }); });
} }
(void)({ const Value t38773 = P14_20163; ({ const Value t38774[] = {l_20192, trim_20172, Value(Jmax(1.3, (0.16 * num(get(P14_20163, NM(191), SITE(24895))))))}; invoke(t38773, NM(205), SITE(24896), t38774, uint32_t(3)); }); });
(void)({ const Value t38775 = P14_20163; ({ const Value t38776[] = {Value((-0.3)), Value(0.0), Value((W6_20169 + 0.6)), Value(0.26), ({ const Value t38777[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_20165, undefined, t38777, uint32_t(1)); })}; invoke(t38775, NM(204), SITE(24897), t38776, uint32_t(5)); }); });
if (less(get(L2_20167, NM(179), SITE(24898)), Value(0.01), 1)) {
{
(void)({ const Value t38780 = ({ const Value t38778 = K_20162; ({ const Value t38779[] = {G.WARM8_1563, Value((0.1 * num(get(L2_20167, NM(179), SITE(24899)))))}; invoke(t38778, NM(188), SITE(24900), t38779, uint32_t(2)); }); }); set(c2_20168, NM(49), t38780, SITE(24901)); t38780; });
(void)({ const Value t38781 = c2_20168; ({ const Value t38782[] = {({ const Value t38783 = P14_20163; ({ const Value t38784[] = {Value(0.0)}; invoke(t38783, NM(76), SITE(24902), t38784, uint32_t(1)); }); }), ({ const Value t38785 = P14_20163; ({ const Value t38786[] = {Value(h4_20190)}; invoke(t38785, NM(198), SITE(24903), t38786, uint32_t(1)); }); }), Value((W6_20169 * num(get(P14_20163, NM(191), SITE(24904))))), Value((h4_20190 * num(get(P14_20163, NM(191), SITE(24905)))))}; invoke(t38781, NM(235), SITE(24906), t38782, uint32_t(4)); }); });
}
}
return undefined;
}
// pinewood 58636
Value f2330(Value K_20429, Value n3_20430, Value z_20431, Value i0_20432, Value N8_20433, Value x02_20434, Value dx_20435, Value SP_20436, Value Y_20437) { Globals& G = *now_; 
const Value t39088 = K_20429; needObject(t39088); Value c2_20438 = get(t39088, NM(99), SITE(25104)); Value css11_20439 = get(t39088, NM(188), SITE(25105)); Value L2_20440 = get(t39088, NM(190), SITE(25106)); Value sd_20441 = get(get(K_20429, NM(90), SITE(25107)), NM(72), SITE(25108)); double m3_20442 = ({ Value t39089 = get(K_20429, NM(154), SITE(25109)); (num(t39089) / num(add(z_20431, get(K_20429, NM(249), SITE(25110))))); }); Value on13_20443 = ({ const Value t39090[] = {K_20429, TX(1761)}; call(G.share_1632, undefined, t39090, uint32_t(2)); }); Value d_20444 = Value(array());
{ double i_20445 = 0.0;
for (; less(Value(i_20445), N8_20433, 0); (i_20445 = (i_20445 + 1.0))) {
{
double X_20446 = (num(add(i0_20432, Value(i_20445))) * num(dx_20435));
(void)({ const Value t39092 = d_20444; ({ const Value t39093[] = {((less(({ const Value t39097[] = {Value(X_20446)}; call(on13_20443, undefined, t39097, uint32_t(1)); }), Value(0.9), 1) && ({ Value t39100 = element(Y_20437, i_20445); less(t39100, ({ const Value t39098 = K_20429; ({ const Value t39099[] = {add(get(G.LEVEL4_1621, NM(1489), SITE(25111)), Value(1.0)), z_20431}; invoke(t39098, NM(261), SITE(25112), t39099, uint32_t(2)); }); }), 0); })) ? add(({ Value t39096 = ({ const Value t39094[] = {sd_20441, add(Value(1820.0), n3_20430), Value((X_20446 / (num(z_20431) * 0.34)))}; call(G.noise_30, undefined, t39094, uint32_t(3)); }); add(t39096, Value((0.5 * num(({ const Value t39095[] = {sd_20441, add(Value(1825.0), n3_20430), Value((X_20446 / (num(z_20431) * 0.1)))}; call(G.noise_30, undefined, t39095, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t39092, NM(5), SITE(25113), t39093, uint32_t(1)); }); });
}
} }
(void)({ const Value t39101 = c2_20438; invoke(t39101, NM(132), SITE(25114), nullptr, uint32_t(0)); });
(void)({ const Value t39102[] = {N8_20433, Value(function(w2331, "", 1, {d_20444}, 2)), Value(function(w2332, "", 2, {c2_20438, x02_20434, SP_20436, Y_20437, d_20444, sd_20441, i0_20432, Value(m3_20442), K_20429, z_20431}, 2))}; call(G.runs_1648, undefined, t39102, uint32_t(3)); });
(void)({ const Value t39110 = ({ const Value t39103[] = {({ const Value t39104 = K_20429; ({ const Value t39105[] = {z_20431, ({ const Value t39106 = K_20429; ({ const Value t39107[] = {({ const Value t39108 = L2_20440; ({ const Value t39109[] = {listed({Value(62.0), Value(84.0), Value(58.0)})}; invoke(t39108, NM(229), SITE(25115), t39109, uint32_t(1)); }); }), Value(0.45)}; invoke(t39106, NM(245), SITE(25116), t39107, uint32_t(2)); }); })}; invoke(t39104, NM(248), SITE(25117), t39105, uint32_t(2)); }); })}; call(css11_20439, undefined, t39103, uint32_t(1)); }); set(c2_20438, NM(49), t39110, SITE(25118)); t39110; });
(void)({ const Value t39111 = c2_20438; invoke(t39111, NM(134), SITE(25119), nullptr, uint32_t(0)); });
return undefined;
}
// wall4 59765
bool f2399(double i_20855, Value i0_20767, Value dx_20770, Value Y_20772, Value K_20764, Value on13_20782, bool rim4_20784, Value z_20766, Value sd_20780) { Globals& G = *now_; 
double X_20856 = (num(add(i0_20767, Value(i_20855))) * num(dx_20770));
return (((({ Value t40015 = element(Y_20772, i_20855); less(t40015, add(get(K_20764, NM(258), SITE(25621)), Value(30.0)), 0); }) && less(({ const Value t40016[] = {Value(X_20856)}; call(on13_20782, undefined, t40016, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_20784 && less(z_20766, Value(300.0), 0)) && less(z_20766, ({ const Value t40017[] = {sd_20780, Value(X_20856)}; call(G.edge3_1696, undefined, t40017, uint32_t(2)); }), 0))) && !truthy(({ const Value t40022 = ({ const bool t40018 = !rim4_20784; !t40018 ? Value(t40018) : get(K_20764, NM(575), SITE(25622)); }); !truthy(t40022) ? t40022 : Value(({ Value t40021 = element(Y_20772, i_20855); less(t40021, ({ const Value t40019 = K_20764; ({ const Value t40020[] = {Value((G.RIVER_1690 + 0.6)), z_20766}; invoke(t40019, NM(261), SITE(25623), t40020, uint32_t(2)); }); }), 1); })); })));
}
// pick 66613
Value w2515(const Call& c) { (void)c;   const Value r_21696 = c.fn->held_()[0]; const double i_21689 = num(c.fn->held_()[1]);  Value l_21711 = c[0]; Value n3_21712 = c[1]; 
return element(l_21711, double(i32(({ Value t41893 = f2513(n3_21712, i_21689); (num(t41893) * num(lengthOf(l_21711, SITE(26849)))); })) | i32(0.0)));
}
// function 78548
Value w2820(const Call& c) { (void)c;     Value __24398 = c[0]; Value e_24399 = c[1]; 
return listed({Value((3.0 + (num(e_24399) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_24399) * 1.6)))))});
}
// belt 84125
Value f2994(Value K_25570, Value Q_25571, Value U2_25572, double z_25573) { Globals& G = *now_; 
if (truthy(get(K_25570, NM(1557), SITE(31781)))) {
{
(void)({ const Value t50370 = K_25570; ({ const Value t50371[] = {TX(491), made(SHAPE(459), {Value(z_25573), Value(5.2)})}; invoke(t50370, NM(1557), SITE(31782), t50371, uint32_t(2)); }); });
return undefined;
}
}
const Value t50372 = K_25570; needObject(t50372); Value c2_25574 = get(t50372, NM(99), SITE(31783)); Value time_25575 = get(t50372, NM(94), SITE(31784)); const Value t50374 = listOf(({ const Value t50373[] = {K_25570, Value(z_25573), Value(6.0)}; call(G.span3_2414, undefined, t50373, uint32_t(3)); })); Value x02_25576 = element(t50374, 0.0); Value x12_25577 = element(t50374, 1.0); double a2_25578 = Jmax(num(x02_25576), num(add(({ const Value t50375 = Q_25571; ({ const Value t50376[] = {Value(z_25573)}; invoke(t50375, NM(100), SITE(31785), t50376, uint32_t(1)); }); }), Value(14.0)))); double b_25579 = Jmin(num(x12_25577), (num(({ const Value t50377 = Q_25571; ({ const Value t50378[] = {Value(z_25573)}; invoke(t50377, NM(169), SITE(31786), t50378, uint32_t(1)); }); })) - 14.0)); double m3_25580 = ({ Value t50379 = get(K_25570, NM(154), SITE(31787)); (num(t50379) / num(add(Value(z_25573), get(K_25570, NM(249), SITE(31788))))); }); double H5_25581 = 5.2;
if ((b_25579 <= a2_25578)) {
return undefined;
}

(void)({ const Value t50380 = c2_25574; invoke(t50380, NM(132), SITE(31789), nullptr, uint32_t(0)); });
{ double X_25587 = (std::ceil((a2_25578 / 9.0)) * 9.0);
for (; (X_25587 < b_25579); (void)(X_25587 = (X_25587 + 9.0))) {
{
(void)({ const Value t50382 = c2_25574; ({ const Value t50383[] = {({ const Value t50384 = K_25570; ({ const Value t50385[] = {Value((X_25587 - 0.7)), Value(z_25573)}; invoke(t50384, NM(260), SITE(31790), t50385, uint32_t(2)); }); }), f2995(X_25587, 0.0, K_25570, Q_25571, z_25573)}; invoke(t50382, NM(139), SITE(31791), t50383, uint32_t(2)); }); });
(void)({ const Value t50386 = c2_25574; ({ const Value t50387[] = {({ const Value t50388 = K_25570; ({ const Value t50389[] = {Value(X_25587), Value(z_25573)}; invoke(t50388, NM(260), SITE(31792), t50389, uint32_t(2)); }); }), f2995(X_25587, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50386, NM(138), SITE(31793), t50387, uint32_t(2)); }); });
(void)({ const Value t50390 = c2_25574; ({ const Value t50391[] = {({ const Value t50392 = K_25570; ({ const Value t50393[] = {Value((X_25587 + 0.7)), Value(z_25573)}; invoke(t50392, NM(260), SITE(31794), t50393, uint32_t(2)); }); }), f2995(X_25587, 0.0, K_25570, Q_25571, z_25573)}; invoke(t50390, NM(138), SITE(31795), t50391, uint32_t(2)); }); });
}
} }
(void)({ const Value t50394 = f2996(listed({Value(112.0), Value(118.0), Value(124.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50394, SITE(31796)); t50394; });
(void)({ const double t50395 = Jmax(1.2, (0.16 * m3_25580)); set(c2_25574, NM(135), Value(t50395), SITE(31797)); t50395; });
(void)({ const Value t50396 = c2_25574; invoke(t50396, NM(136), SITE(31798), nullptr, uint32_t(0)); });
{ double i_25588 = std::floor(((a2_25578 - (num(time_25575) * 1.9)) / 1.3));
for (; ({ double t50398 = i_25588; (t50398 < ((b_25579 - (num(time_25575) * 1.9)) / 1.3)); }); (i_25588 = (i_25588 + 1.0))) {
{
Value r_25589 = ({ const Value t50399[] = {Value(77.0), Value(i_25588)}; call(G.hash_29, undefined, t50399, uint32_t(2)); });
if (less(r_25589, Value(0.8), 1)) {
continue;
}
double X_25590 = ({ double t50400 = (i_25588 * 1.3); (t50400 + (num(time_25575) * 1.9)); });
if (((X_25590 < a2_25578) || (X_25590 > b_25579))) {
continue;
}
(void)({ const Value t50401 = f2996((less(r_25589, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_25570, U2_25572); set(c2_25574, NM(49), t50401, SITE(31799)); t50401; });
(void)({ const Value t50402 = c2_25574; invoke(t50402, NM(132), SITE(31800), nullptr, uint32_t(0)); });
{ double e_25591 = 0.0;
for (; (e_25591 < 6.0); (e_25591 = (e_25591 + 1.0))) {
{
double a3_25592 = ({ double t50406 = (({ double t50405 = e_25591; (t50405 + (0.5 * num(({ const Value t50404[] = {Value(i_25588), Value(78.0), Value(e_25591)}; call(G.hash_29, undefined, t50404, uint32_t(3)); })))); }) / 6.0); (t50406 * G.TAU44_2410); }); double R3_25593 = (({ double t50408 = (0.26 + (0.3 * num(r_25589))); (t50408 * (0.8 + (0.4 * num(({ const Value t50407[] = {Value(i_25588), Value(79.0), Value(e_25591)}; call(G.hash_29, undefined, t50407, uint32_t(3)); }))))); }) * m3_25580);
(void)({ const Value t50409 = c2_25574; ({ const Value t50410[] = {add(({ const Value t50411 = K_25570; ({ const Value t50412[] = {Value(X_25590), Value(z_25573)}; invoke(t50411, NM(260), SITE(31801), t50412, uint32_t(2)); }); }), Value(((std::cos(a3_25592) * R3_25593) * 1.15))), add(f2995(X_25590, ((H5_25581 + 0.45) + (0.28 * num(r_25589))), K_25570, Q_25571, z_25573), Value(((std::sin(a3_25592) * R3_25593) * 0.9)))}; invoke(t50409, NM(138), SITE(31802), t50410, uint32_t(2)); }); });
}
} }
(void)({ const Value t50413 = c2_25574; invoke(t50413, NM(137), SITE(31803), nullptr, uint32_t(0)); });
(void)({ const Value t50414 = c2_25574; invoke(t50414, NM(134), SITE(31804), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t50415 = c2_25574; invoke(t50415, NM(132), SITE(31805), nullptr, uint32_t(0)); });
(void)({ const Value t50416 = c2_25574; ({ const Value t50417[] = {({ const Value t50418 = K_25570; ({ const Value t50419[] = {Value(a2_25578), Value(z_25573)}; invoke(t50418, NM(260), SITE(31806), t50419, uint32_t(2)); }); }), f2995(a2_25578, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50416, NM(139), SITE(31807), t50417, uint32_t(2)); }); });
(void)({ const Value t50420 = c2_25574; ({ const Value t50421[] = {({ const Value t50422 = K_25570; ({ const Value t50423[] = {Value(b_25579), Value(z_25573)}; invoke(t50422, NM(260), SITE(31808), t50423, uint32_t(2)); }); }), f2995(b_25579, H5_25581, K_25570, Q_25571, z_25573)}; invoke(t50420, NM(138), SITE(31809), t50421, uint32_t(2)); }); });
(void)({ const Value t50424 = f2996(listed({Value(62.0), Value(66.0), Value(72.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50424, SITE(31810)); t50424; });
(void)({ const double t50425 = Jmax(2.4, (0.5 * m3_25580)); set(c2_25574, NM(135), Value(t50425), SITE(31811)); t50425; });
(void)({ const Value t50426 = c2_25574; invoke(t50426, NM(136), SITE(31812), nullptr, uint32_t(0)); });
(void)({ const Value t50427 = c2_25574; invoke(t50427, NM(132), SITE(31813), nullptr, uint32_t(0)); });
(void)({ const Value t50428 = c2_25574; ({ const Value t50429[] = {({ const Value t50430 = K_25570; ({ const Value t50431[] = {Value(a2_25578), Value(z_25573)}; invoke(t50430, NM(260), SITE(31814), t50431, uint32_t(2)); }); }), f2995(a2_25578, (H5_25581 + 0.3), K_25570, Q_25571, z_25573)}; invoke(t50428, NM(139), SITE(31815), t50429, uint32_t(2)); }); });
(void)({ const Value t50432 = c2_25574; ({ const Value t50433[] = {({ const Value t50434 = K_25570; ({ const Value t50435[] = {Value(b_25579), Value(z_25573)}; invoke(t50434, NM(260), SITE(31816), t50435, uint32_t(2)); }); }), f2995(b_25579, (H5_25581 + 0.3), K_25570, Q_25571, z_25573)}; invoke(t50432, NM(138), SITE(31817), t50433, uint32_t(2)); }); });
(void)({ const Value t50436 = f2996(listed({Value(214.0), Value(164.0), Value(62.0)}), K_25570, U2_25572); set(c2_25574, NM(131), t50436, SITE(31818)); t50436; });
(void)({ const double t50437 = 1.0; set(c2_25574, NM(135), Value(t50437), SITE(31819)); t50437; });
(void)({ const Value t50438 = c2_25574; invoke(t50438, NM(136), SITE(31820), nullptr, uint32_t(0)); });
return undefined;
}
// streetGlass 84858
Value f3060(Value K_26074) { Globals& G = *now_; 
for (Walk t51630(({ const Value t51631[] = {get(K_26074, NM(90), SITE(32567)), Value((num(get(K_26074, NM(81), SITE(32568))) - 3200.0)), add(get(K_26074, NM(81), SITE(32569)), Value(3200.0))}; call(G.domesNear_2350, undefined, t51631, uint32_t(3)); })); t51630.next();) { Value d_26075 = t51630.now();
{
Value Q_26076 = ({ const Value t51632[] = {get(K_26074, NM(90), SITE(32570)), d_26075}; call(G.domePlace_2422, undefined, t51632, uint32_t(2)); }); const Value t51634 = listOf(({ const Value t51633[] = {K_26074, Value(60.0), Value(60.0)}; call(G.span3_2414, undefined, t51633, uint32_t(3)); })); Value x02_26077 = element(t51634, 0.0); Value x12_26078 = element(t51634, 1.0);
if ((less(get(d_26075, NM(82), SITE(32571)), x02_26077, 1) && less(get(d_26075, NM(81), SITE(32572)), x12_26078, 0))) {
(void)f2932(K_26074, Q_26076);
}
(void)f3048(K_26074, Q_26076, TX(645));
}
}
return undefined;
}
// function 85317
Value w3110(const Call& c) { Globals& G = *now_; (void)c;   const double q2_26399 = num(c.fn->held_()[0]); const double d_26386 = num(c.fn->held_()[1]); const Value m3_26397 = c.fn->held_()[2]; const double R3_26398 = num(c.fn->held_()[3]);  Value i_26401 = c[0]; 
double a2_26402 = ((q2_26399 + ((d_26386 > 0.0) ? 0.0 : M_PI)) + ((num(i_26401) * G.TAU45_2459) / 3.0));
return listed({add(element(m3_26397, 0.0), Value(((std::cos(a2_26402) * R3_26398) * 1.25))), add(element(m3_26397, 1.0), Value(((std::sin(a2_26402) * R3_26398) * 0.52)))});
}
// function 86543
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_26784 = c.fn->held_()[0]; const Value K_26779 = c.fn->held_()[1]; const Value o_26780 = c.fn->held_()[2]; const Value seats2_26787 = c.fn->held_()[3];  Value cc_26794 = c[0]; Value dim6_26795 = c[1]; 
if (less(get(L2_26784, NM(179), SITE(33485)), Value(0.05), 1)) {
{
(void)({ const Value t53111 = ({ const Value t53109 = K_26779; ({ const Value t53110[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_26784, NM(179), SITE(33486)))))}; invoke(t53109, NM(188), SITE(33487), t53110, uint32_t(2)); }); }); set(cc_26794, NM(49), t53111, SITE(33488)); t53111; });
if (equal(get(o_26780, NM(107), SITE(33489)), TX(2053))) {
(void)({ const Value t53112 = cc_26794; ({ const Value t53113[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t53112, NM(235), SITE(33490), t53113, uint32_t(4)); }); });
} else {
if (equal(get(o_26780, NM(107), SITE(33491)), TX(2054))) {
for (Walk t53114(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t53114.next();) { Value x_26797 = t53114.now();
(void)({ const Value t53115 = cc_26794; ({ const Value t53116[] = {x_26797, Value(1.9), Value(1.4), Value(0.9)}; invoke(t53115, NM(235), SITE(33492), t53116, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53117 = cc_26794; ({ const Value t53118[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t53117, NM(235), SITE(33493), t53118, uint32_t(4)); }); });
}
}
}
}
Value w_26796 = get(cc_26794, NM(135), SITE(33494));
{ Box* i_26798 = box(Value(0.0));
for (bool t53119 = false;; t53119 = true) { if (t53119) { i_26798 = box(i_26798->v); (i_26798->v = Value((num(i_26798->v) + 1.0)));
 } if (!({ Value t53120 = i_26798->v; less(t53120, lengthOf(seats2_26787, SITE(33495)), 0); })) break;
{

if (({ Value t53121 = f3161(0.0, o_26780, i_26798); less(t53121, Value((equal(get(o_26780, NM(107), SITE(33496)), TX(2053)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_26800 = element(seats2_26787, i_26798->v); double up6_26801 = (equal(get(o_26780, NM(107), SITE(33498)), TX(2053)) ? (((std::fabs(num(add(x_26800, Value(2.6)))) < 0.1) || (std::fabs((num(x_26800) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_26780, NM(107), SITE(33497)), TX(2054)) ? 0.52 : (-0.5))); double foot7_26802 = (equal(get(o_26780, NM(107), SITE(33499)), TX(2054)) ? 1.92 : (1.2 + ((up6_26801 < 0.0) ? (up6_26801 + 0.3) : 0.0))); double y_26803 = (1.62 + up6_26801);
(void)({ const Value t53124 = ({ const Value t53122[] = {({ Value t53123 = G.COATS5_2528; element(t53123, double(i32((num(f3161(1.0, o_26780, i_26798)) * 5.0)) | i32(0.0))); })}; call(dim6_26795, undefined, t53122, uint32_t(1)); }); set(cc_26794, NM(49), t53124, SITE(33500)); t53124; });
(void)({ const Value t53125 = cc_26794; invoke(t53125, NM(132), SITE(33501), nullptr, uint32_t(0)); });
(void)({ const Value t53126 = cc_26794; ({ const Value t53127[] = {Value((num(x_26800) - 0.24)), Value(foot7_26802)}; invoke(t53126, NM(139), SITE(33502), t53127, uint32_t(2)); }); });
(void)({ const Value t53128 = cc_26794; ({ const Value t53129[] = {Value((num(x_26800) - 0.24)), Value((y_26803 + 0.1)), x_26800, Value((y_26803 + 0.12))}; invoke(t53128, NM(322), SITE(33503), t53129, uint32_t(4)); }); });
(void)({ const Value t53130 = cc_26794; ({ const Value t53131[] = {add(x_26800, Value(0.24)), Value((y_26803 + 0.1)), add(x_26800, Value(0.24)), Value(foot7_26802)}; invoke(t53130, NM(322), SITE(33504), t53131, uint32_t(4)); }); });
(void)({ const Value t53132 = cc_26794; invoke(t53132, NM(134), SITE(33505), nullptr, uint32_t(0)); });
(void)({ const Value t53133 = cc_26794; invoke(t53133, NM(132), SITE(33506), nullptr, uint32_t(0)); });
(void)({ const Value t53134 = cc_26794; ({ const Value t53135[] = {add(x_26800, Value(0.02)), Value((y_26803 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU47_2525)}; invoke(t53134, NM(146), SITE(33507), t53135, uint32_t(5)); }); });
(void)({ const Value t53138 = ({ const Value t53136[] = {({ Value t53137 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t53137, double(i32((num(f3161(2.0, o_26780, i_26798)) * 3.0)) | i32(0.0))); })}; call(dim6_26795, undefined, t53136, uint32_t(1)); }); set(cc_26794, NM(49), t53138, SITE(33508)); t53138; });
(void)({ const Value t53139 = cc_26794; invoke(t53139, NM(134), SITE(33509), nullptr, uint32_t(0)); });
(void)({ const Value t53140 = cc_26794; invoke(t53140, NM(132), SITE(33510), nullptr, uint32_t(0)); });
(void)({ const Value t53141 = cc_26794; ({ const Value t53142[] = {Value((num(x_26800) - 0.02)), Value((y_26803 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t53141, NM(146), SITE(33511), t53142, uint32_t(5)); }); });
(void)({ const Value t53144 = ({ Value t53143 = G.HEADS_2527; element(t53143, double(i32((num(f3161(3.0, o_26780, i_26798)) * 5.0)) | i32(0.0))); }); set(cc_26794, NM(49), t53144, SITE(33512)); t53144; });
(void)({ const Value t53145 = cc_26794; const Value t53147 = get(t53145, NM(151), SITE(33513)); const double t53148 = (num(t53147) * (1.0 - (0.5 * num(get(L2_26784, NM(179), SITE(33514)))))); set(t53145, NM(151), Value(t53148), SITE(33515)); t53148; });
(void)({ const Value t53149 = cc_26794; invoke(t53149, NM(134), SITE(33516), nullptr, uint32_t(0)); });
(void)({ const Value t53150 = cc_26794; const Value t53152 = get(t53150, NM(151), SITE(33517)); const double t53153 = (num(t53152) / (1.0 - (0.5 * num(get(L2_26784, NM(179), SITE(33518)))))); set(t53150, NM(151), Value(t53153), SITE(33519)); t53153; });
}
} }
(void)({ const Value t53154 = w_26796; set(cc_26794, NM(135), t53154, SITE(33520)); t53154; });
return undefined;
}
// function 88755
Value w3226(const Call& c) { (void)c;     Value q2_27296 = c[0]; 
return Value((truthy(get(q2_27296, NM(1595), SITE(34224))) ? 1.0 : 0.0));
}
// function 89726
Value w3318(const Call& c) { (void)c;   const Value a2_28014 = c.fn->held_()[0]; const Value w_28015 = c.fn->held_()[1]; const double g_28024 = num(c.fn->held_()[2]);  Value __28032 = c[0]; Value e_28033 = c[1]; 
return listed({listed({({ Value t55862 = add(a2_28014, Value(1.0)); add(t55862, Value(({ double t55861 = (num(e_28033) * (num(w_28015) - 2.0)); (t55861 / Jround((num(w_28015) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t55864 = add(a2_28014, Value(1.0)); add(t55864, Value(({ double t55863 = (num(e_28033) * (num(w_28015) - 2.0)); (t55863 / Jround((num(w_28015) / 3.0))); }))); }), Value((g_28024 - 1.0))})});
}
// function 90867
Value w3417(const Call& c) { (void)c;     Value w_28726 = c[0]; 
return Value(less(lengthOf(w_28726, SITE(36006)), Value(4.0), 0));
}
// function 92237
Value w3464(const Call& c) { (void)c;   const Value x_29119 = c.fn->held_()[0]; const double e_29134 = num(c.fn->held_()[1]); const double h4_29128 = num(c.fn->held_()[2]); const double R3_29129 = num(c.fn->held_()[3]);  Value __29135 = c[0]; Value q2_29136 = c[1]; 
return listed({listed({Value(({ double t59034 = (num(x_29119) - e_29134); (t59034 + ((num(add(q2_29136, Value(1.0))) * e_29134) * 0.2)); })), Value((h4_29128 + (R3_29129 * 0.1)))}), listed({Value((({ double t59035 = (num(x_29119) - e_29134); (t59035 + ((num(add(q2_29136, Value(1.0))) * e_29134) * 0.2)); }) + 0.1)), Value((h4_29128 + (R3_29129 * 0.9)))})});
}
// function 98025
Value w3589(const Call& c) { (void)c;     Value s2_30063 = c[0]; 
return Value(((equal(get(s2_30063, NM(1640), SITE(38005)), TX(48)) || equal(get(s2_30063, NM(1640), SITE(38006)), TX(1634))) || equal(get(s2_30063, NM(1640), SITE(38007)), TX(1968))));
}
// X 98900
double f3740(double y_30888, double lean5_30867, double hip_30864) { 
return ((lean5_30867 * (y_30888 - hip_30864)) / 0.8);
}
// at11 99806
Value f3792(double X_31244, Value o_31245, double h4_31246, Value d_31247, Value mid6_31238, double ca_31236, double sa_31237) { 
double n3_31248 = std::exp((-Jpow(((num(o_31245) - num(mid6_31238)) / 1.7), 4.0))); double Q_31249 = (X_31244 + (num(d_31247) * n3_31248));
return listed({Value(((ca_31236 * num(o_31245)) + (sa_31237 * Q_31249))), Value(h4_31246), Value(((sa_31237 * num(o_31245)) - (ca_31236 * Q_31249)))});
}
// add9 101858
Value f3845(double i_31547, Value w_31548, Value d_31549, Value n3_31550, Value p_31551, Value more7_31552, double least_31553, Value one7_31467, Value D9_31455) { if (missing(more7_31552)) more7_31552 = one7_31467; if (missing(least_31553)) least_31553 = 0.16; 
if ((less(w_31548, Value(0.01), 0) || less(element(D9_31455, (i_31547 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_31554 = (f3833(Value(i_31547), p_31551, Value(least_31553), D9_31455) * num(w_31548));
if ((k_31554 < 0.01)) {
return undefined;
}
double x_31555 = (num(element(element(d_31549, 0.0), n3_31550)) * k_31554); double y_31556 = (num(element(element(d_31549, 1.0), n3_31550)) * k_31554); double z_31557 = (num(element(element(d_31549, 2.0), n3_31550)) * k_31554);
{ double e_31558 = 0.0;
for (; ({ double t63331 = e_31558; less(Value(t63331), lengthOf(more7_31552, SITE(39563)), 0); }); (e_31558 = (e_31558 + 1.0))) {
{
Value o_31559 = add(Value(i_31547), element(more7_31552, e_31558));
(void)({ const Value t63332 = D9_31455; const Value t63333 = o_31559; const Value t63334 = element(t63332, t63333); const Value t63335 = add(t63334, Value(x_31555)); put(t63332, t63333, t63335); t63335; });
(void)({ const Value t63336 = D9_31455; const Value t63337 = add(o_31559, Value(1.0)); const Value t63338 = element(t63336, t63337); const Value t63339 = add(t63338, Value(y_31556)); put(t63336, t63337, t63339); t63339; });
(void)({ const Value t63340 = D9_31455; const Value t63341 = add(o_31559, Value(2.0)); const Value t63342 = element(t63340, t63341); const Value t63343 = add(t63342, Value(z_31557)); put(t63340, t63341, t63343); t63343; });
}
} }
return undefined;
}
// function 102057
Value w3886(const Call& c) { (void)c;     Value p_31749 = c[0]; 
return ({ const Value t63471 = ({ const Value t63469 = p_31749; ({ const Value t63470[] = {Value(function(w3887, "", 1, {}, 2))}; invoke(t63469, NM(41), SITE(39661), t63470, uint32_t(1)); }); }); ({ const Value t63472[] = {TX(25)}; invoke(t63471, NM(42), SITE(39662), t63472, uint32_t(1)); }); });
}
// tail2 104914
Value f4060(Value P14_32653, double top2_32654, Value o_32655) { Globals& G = *now_; if (missing(o_32655)) o_32655 = Value(object()); 
Value fr_32656 = ({ const Value t65118[] = {Value((-num(({ const Value t65119 = get(o_32655, NM(32), SITE(40465)); !t65119.none() ? t65119 : Value(124.0); })))), Value((top2_32654 - 16.0)), ({ const Value t65120 = get(o_32655, NM(32), SITE(40466)); !t65120.none() ? t65120 : Value(124.0); }), Value(top2_32654), Value(2.0)}; call(G.bx_3162, undefined, t65118, uint32_t(5)); }); double y_32657 = (top2_32654 - 34.0);
(void)({ const Value t65121 = P14_32653; ({ const Value t65122[] = {({ const Value t65123[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32654 - 16.0)), Value(1.0)}; call(G.bx_3162, undefined, t65123, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65121, NM(169), SITE(40467), t65122, uint32_t(2)); }); });
(void)({ const Value t65124 = P14_32653; ({ const Value t65125[] = {({ const Value t65126[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_32654 - 16.0)), Value(1.0)}; call(G.bx_3162, undefined, t65126, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t65124, NM(1709), SITE(40468), t65125, uint32_t(4)); }); });
(void)({ const Value t65127 = P14_32653; ({ const Value t65128[] = {({ const Value t65129[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_32654 - 14.0))}; call(G.bx_3162, undefined, t65129, uint32_t(4)); }), TX(2304)}; invoke(t65127, NM(169), SITE(40469), t65128, uint32_t(2)); }); });
(void)({ const Value t65130 = P14_32653; ({ const Value t65131[] = {fr_32656, TX(2304)}; invoke(t65130, NM(154), SITE(40470), t65131, uint32_t(2)); }); });
(void)({ const Value t65132 = P14_32653; ({ const Value t65133[] = {fr_32656, Value((top2_32654 - 16.0)), Value(top2_32654), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65132, NM(192), SITE(40471), t65133, uint32_t(4)); }); });
(void)({ const Value t65134 = P14_32653; ({ const Value t65135[] = {({ const Value t65136[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t65136, uint32_t(5)); }), TX(2318)}; invoke(t65134, NM(154), SITE(40472), t65135, uint32_t(2)); }); });
(void)({ const Value t65137 = P14_32653; ({ const Value t65138[] = {({ const Value t65139[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3162, undefined, t65139, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t65137, NM(192), SITE(40473), t65138, uint32_t(4)); }); });
if (!equal(get(o_32655, NM(1164), SITE(40474)), Value(0.0))) {
{ double x_32658 = 4.0;
for (; (x_32658 < 110.0); (void)(x_32658 = (x_32658 + 26.0))) {
(void)({ const Value t65141 = P14_32653; ({ const Value t65142[] = {({ const Value t65143[] = {listed({Value(x_32658), Value(43.0)}), listed({Value((x_32658 + 12.0)), Value(43.0)}), listed({Value((x_32658 + 18.0)), Value(54.0)}), listed({Value((x_32658 + 6.0)), Value(54.0)})}; call(G.pp_3161, undefined, t65143, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t65141, NM(169), SITE(40475), t65142, uint32_t(3)); }); });
} }
}
(void)({ const Value t65144 = P14_32653; ({ const Value t65145[] = {({ const Value t65146[] = {Value(76.0), Value((y_32657 - 1.0)), Value(123.0), Value((y_32657 + 15.0)), Value(2.0)}; call(G.bx_3162, undefined, t65146, uint32_t(5)); }), TX(2304)}; invoke(t65144, NM(169), SITE(40476), t65145, uint32_t(2)); }); });
(void)({ const Value t65147[] = {P14_32653, listed({listed({Value(79.0), Value((y_32657 + 1.0))}), listed({Value(121.0), Value((y_32657 + 1.0))}), listed({Value(121.0), Value((y_32657 + 13.0))}), listed({Value(79.0), Value((y_32657 + 13.0))})}), TX(2319), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t65147, uint32_t(6)); });
(void)({ const Value t65148 = P14_32653; ({ const Value t65149[] = {({ const Value t65150[] = {listed({Value(108.0), Value((y_32657 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_32657 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_32657 - 1.0)), Value(1.0)})}; call(G.pp_3161, undefined, t65150, uint32_t(3)); }), TX(22)}; invoke(t65148, NM(169), SITE(40477), t65149, uint32_t(2)); }); });
(void)({ const Value t65151[] = {P14_32653, Value((y_32657 + 7.0)), ({ const Value t65152 = get(o_32655, NM(542), SITE(40478)); truthy(t65152) ? t65152 : TX(1685); }), ({ const Value t65153 = get(o_32655, NM(1723), SITE(40479)); !t65153.none() ? t65153 : Value((-44.0)); })}; call(G.plate3_5882, undefined, t65151, uint32_t(4)); });
(void)({ const Value t65154 = P14_32653; ({ const Value t65155[] = {({ const Value t65156[] = {Value(18.0), Value(y_32657), Value(46.0), Value((y_32657 + 14.0)), Value(1.0)}; call(G.bx_3162, undefined, t65156, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t65154, NM(154), SITE(40480), t65155, uint32_t(3)); }); });
return undefined;
}
// function 139090
Value w4246(const Call& c) { (void)c;   const Value x_33916 = c.fn->held_()[0];  Value y_33917 = c[0]; 
return Value(({ Value t67806 = get(y_33917, NM(154), SITE(41988)); equal(t67806, get(x_33916, NM(154), SITE(41989))); }));
}
// heard 139072
Value f4299(Value s2_34079) { 
return ({ const Value t68287 = get(get(s2_34079, NM(1815), SITE(42544)), NM(1763), SITE(42545)); truthy(t68287) ? t68287 : Value(object()); });
}
// safety 139449
Value f4357(Value s2_34217, Value c2_34218, Value place6_34219, Box* needs2_33861, Box* par_33860, Value K_33823, Box* sec6_33859, Box* GEAR2_33827) { 
Value l_34220 = ({ const Value t68686[] = {s2_34217, ({ Obj* t68687 = object(4); copyInto(t68687, c2_34218); t68687->put(NM(78), place6_34219); t68687->put(NM(1824), get(c2_34218, NM(1824), SITE(42900))); t68687->put(NM(1802), Value(array())); Value{t68687}; }), ({ const Value t68688[] = {place6_34219}; call(par_33860->v, undefined, t68688, uint32_t(1)); }), ({ const Value t68689 = K_33823; ({ const Value t68690[] = {place6_34219}; invoke(t68689, NM(1871), SITE(42901), t68690, uint32_t(1)); }); })}; call(needs2_33861->v, undefined, t68686, uint32_t(4)); });
return (truthy(lengthOf(l_34220, SITE(42904))) ? glue({TX(2774), ({ const Value t68691[] = {({ const Value t68692[] = {place6_34219}; call(par_33860->v, undefined, t68692, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68691, uint32_t(1)); }), TX(2775), ({ const Value t68695 = ({ const Value t68693 = l_34220; ({ const Value t68694[] = {Value(function(w4358, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_33827), 0)}, 2))}; invoke(t68693, NM(41), SITE(42902), t68694, uint32_t(1)); }); }); ({ const Value t68696[] = {TX(2677)}; invoke(t68695, NM(42), SITE(42903), t68696, uint32_t(1)); }); }), TX(2621)}) : TX(26));
}
// function 140333
Value w4448(const Call& c) { (void)c;   const Value s2_34523 = c.fn->held_()[0];  Value n3_34529 = c[0]; 
return Value((!truthy(({ Value t69695 = get(s2_34523, NM(1815), SITE(43745)); element(t69695, add(TX(2603), n3_34529)); })) && !truthy(({ const Value t69696 = get(s2_34523, NM(1817), SITE(43746)); ({ const Value t69697[] = {Value(function(w4449, "", 1, {n3_34529}, 2))}; invoke(t69696, NM(8), SITE(43747), t69697, uint32_t(1)); }); }))));
}
// function 141357
Value w4470(const Call& c) { (void)c;     Value c2_34614 = c[0]; 
return add(TX(3033), c2_34614);
}
// close 141897
Value f4520(Value s2_34811) { Globals& G = *now_; 
Value e_34812 = get(s2_34811, NM(1899), SITE(44958)); Value car3_34813 = ({ const Value t70837 = ({ const Value t70836[] = {s2_34811}; call(G.carOf_4303, undefined, t70836, uint32_t(1)); }); truthy(t70837) ? t70837 : made(SHAPE(726), {get(e_34812, NM(78), SITE(44959)), Value((-1.0)), Value(array())}); }); Value lines2_34814 = Value(array()); Value c2_34815 = ({ Value t70838 = G.CARS3_4143; element(t70838, get(car3_34813, NM(78), SITE(44960))); });
Value got_34816 = Value(0.0); Value name_34817 = ({ const Value t70839[] = {get(car3_34813, NM(78), SITE(44961)), ({ const Value t70840[] = {e_34812, car3_34813}; call(G.foreign_4155, undefined, t70840, uint32_t(2)); })}; call(G.ours2_4152, undefined, t70839, uint32_t(2)); });
if ((((equal(get(e_34812, NM(9), SITE(44962)), TX(511)) || equal(get(e_34812, NM(9), SITE(44963)), TX(2925))) || equal(get(e_34812, NM(9), SITE(44964)), TX(2796))) || equal(get(e_34812, NM(9), SITE(44965)), TX(3002)))) {
{
if (equal(get(e_34812, NM(9), SITE(44966)), TX(511))) {
(void)f4531(s2_34811, e_34812);
}
double idx_34818 = (truthy(get(e_34812, NM(1989), SITE(44971))) ? 0.0 : Jmax(1.0, ({ double t70842 = ({ Value t70841 = get(e_34812, NM(930), SITE(44967)); (num(t70841) - num(get(e_34812, NM(40), SITE(44968)))); }); (t70842 + ((equal(get(e_34812, NM(1681), SITE(44969)), TX(3086)) || equal(get(e_34812, NM(1681), SITE(44970)), TX(3078))) ? 0.0 : 1.0)); }))); Value p_34819 = (truthy(({ const Value t70844 = get(e_34812, NM(1905), SITE(44973)); truthy(t70844) ? t70844 : get(e_34812, NM(1989), SITE(44974)); })) ? ({ const Value t70843 = element(get(e_34812, NM(1882), SITE(44972)), idx_34818); truthy(t70843) ? t70843 : Value(0.0); }) : Value(0.0));
if (truthy(p_34819)) {
(void)(got_34816 = f4380(s2_34811, p_34819, undefined, undefined));
}
if (truthy(get(e_34812, NM(1989), SITE(44975)))) {
{
(void)({ const Value t70845[] = {s2_34811, get(e_34812, NM(603), SITE(44976))}; call(G.known2_4203, undefined, t70845, uint32_t(2)); });
Value w_34820 = ({ const Value t70847 = ({ const Value t70846 = get(e_34812, NM(1925), SITE(44977)); truthy(t70846) ? t70846 : get(e_34812, NM(1960), SITE(44978)); }); truthy(t70847) ? t70847 : (truthy(get(e_34812, NM(1420), SITE(44980))) ? TX(2278) : get(e_34812, NM(9), SITE(44979))); });
(void)({ Value t70850 = get(s2_34811, NM(1903), SITE(44982)); ({ const Value t70849 = add(({ const Value t70848 = element(get(s2_34811, NM(1903), SITE(44981)), w_34820); truthy(t70848) ? t70848 : Value(0.0); }), Value(1.0)); put(t70850, w_34820, t70849); t70849; }); });
(void)f4451(s2_34811, TX(1387), undefined);
}
}
if (!truthy(get(e_34812, NM(1820), SITE(44983)))) {
(void)f4451(s2_34811, TX(2934), undefined);
}
if (truthy(({ const bool t70851 = equal(get(e_34812, NM(9), SITE(44984)), TX(511)); !t70851 ? Value(t70851) : get(e_34812, NM(1989), SITE(44985)); }))) {
(void)({ const Value t70852[] = {s2_34811, e_34812, TX(2701), Value(5.0)}; call(G.gain_4315, undefined, t70852, uint32_t(4)); });
} else {
if (truthy(({ const bool t70853 = equal(get(e_34812, NM(9), SITE(44986)), TX(511)); !t70853 ? Value(t70853) : get(e_34812, NM(1998), SITE(44987)); }))) {
(void)({ const Value t70854[] = {s2_34811, e_34812, TX(2701), Value(2.0)}; call(G.gain_4315, undefined, t70854, uint32_t(4)); });
}
}
(void)({ const Value t70855[] = {s2_34811, f4532(s2_34811, e_34812, car3_34813, got_34816), (truthy(get(e_34812, NM(1989), SITE(44988))) ? TX(2606) : TX(26))}; call(G.note_4199, undefined, t70855, uint32_t(3)); });
}
}
if (equal(get(e_34812, NM(9), SITE(44989)), TX(3020))) {
{
Value g_34821 = get(e_34812, NM(192), SITE(44990)); Value m3_34822 = ({ Value t70856 = get(s2_34811, NM(1841), SITE(44991)); element(t70856, get(g_34821, NM(1682), SITE(44992))); }); Value r_34823 = ({ Value t70857 = G.RIVALS_4186; element(t70857, get(g_34821, NM(1682), SITE(44993))); });
if (truthy(({ const Value t70858 = get(e_34812, NM(2007), SITE(44994)); !truthy(t70858) ? t70858 : Value(!truthy(get(e_34812, NM(1206), SITE(44995)))); }))) {
{
(void)({ const Value t70859[] = {s2_34811, Value((-3.0))}; call(G.known2_4203, undefined, t70859, uint32_t(2)); });
(void)({ const Value t70860[] = {s2_34811, glue({TX(3163), get(r_34823, NM(86), SITE(44996)), TX(3164)}), TX(2574)}; call(G.note_4199, undefined, t70860, uint32_t(3)); });
}
} else {
if (truthy(get(g_34821, NM(775), SITE(44997)))) {
{
(void)({ Value t70862 = get(s2_34811, NM(1815), SITE(44998)); ({ const double t70861 = 1.0; put(t70862, add(TX(1924), get(s2_34811, NM(368), SITE(44999))), Value(t70861)); t70861; }); });
if (truthy(get(e_34812, NM(1989), SITE(45000)))) {
{
Value n3_34824 = f4381(s2_34811, get(r_34823, NM(78), SITE(45001)), Value(0.35));
(void)({ const double t70863 = 0.0; set(n3_34824, NM(1823), Value(t70863), SITE(45002)); t70863; });
(void)({ const Value t70869 = ({ const Value t70865 = ({ Value t70864 = G.PAINTS_1068; element(t70864, get(r_34823, NM(78), SITE(45003))); }); ({ const Value t70866[] = {({ const Value t70867[] = {get(r_34823, NM(78), SITE(45004)), ({ const Value t70868[] = {get(r_34823, NM(86), SITE(45005))}; call(G.idOf_1079, undefined, t70868, uint32_t(1)); }), null}; call(G.other_1080, undefined, t70867, uint32_t(3)); })}; invoke(t70865, NM(328), SITE(45006), t70866, uint32_t(1)); }); }); set(n3_34824, NM(990), t70869, SITE(45007)); t70869; });
(void)({ const Value t70870 = get(s2_34811, NM(1363), SITE(45008)); ({ const Value t70871[] = {n3_34824}; invoke(t70870, NM(5), SITE(45009), t70871, uint32_t(1)); }); });
(void)({ const Value t70873 = add(({ const Value t70872[] = {s2_34811}; call(G.stamp2_4225, undefined, t70872, uint32_t(1)); }), Value(8.0)); set(m3_34822, NM(892), t70873, SITE(45010)); t70873; });
(void)({ const double t70874 = 5.0; set(m3_34822, NM(1909), Value(t70874), SITE(45011)); t70874; });
(void)({ const Value t70875[] = {s2_34811, Value(8.0)}; call(G.known2_4203, undefined, t70875, uint32_t(2)); });
(void)({ const Value t70876[] = {s2_34811, glue({TX(3165), get(r_34823, NM(86), SITE(45012)), TX(3166), get(e_34812, NM(1994), SITE(45013)), TX(183), ({ const Value t70877[] = {({ const Value t70878[] = {r_34823}; call(G.he_4194, undefined, t70878, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70877, uint32_t(1)); }), TX(3167), ({ const Value t70879[] = {r_34823}; call(G.his_4195, undefined, t70879, uint32_t(1)); }), TX(3168), ({ const Value t70880[] = {get(r_34823, NM(78), SITE(45014))}; call(G.a_4156, undefined, t70880, uint32_t(1)); }), TX(2621)}), TX(2606)}; call(G.note_4199, undefined, t70876, uint32_t(3)); });
}
} else {
{
(void)({ const Value t70883 = ({ const Value t70881 = get(s2_34811, NM(1363), SITE(45015)); ({ const Value t70882[] = {Value(function(w4521, "", 1, {car3_34813}, 2))}; invoke(t70881, NM(4), SITE(45016), t70882, uint32_t(1)); }); }); set(s2_34811, NM(1363), t70883, SITE(45017)); t70883; });
(void)({ const bool t70884 = true; set(e_34812, NM(896), Value(t70884), SITE(45018)); t70884; });
(void)({ const Value t70885[] = {s2_34811, Value(3.0)}; call(G.known2_4203, undefined, t70885, uint32_t(2)); });
(void)({ const Value t70886[] = {s2_34811, glue({TX(3165), get(r_34823, NM(86), SITE(45019)), TX(3166), get(e_34812, NM(1994), SITE(45020)), TX(3169)}), TX(2574)}; call(G.note_4199, undefined, t70886, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_34812, NM(1989), SITE(45021)))) {
{
(void)(got_34816 = f4380(s2_34811, get(g_34821, NM(1934), SITE(45022)), TX(3170), Value(false)));
(void)({ const Value t70887 = m3_34822; const Value t70889 = get(t70887, NM(1882), SITE(45023)); const double t70890 = (num(t70889) - num(get(g_34821, NM(1934), SITE(45024)))); set(t70887, NM(1882), Value(t70890), SITE(45025)); t70890; });
(void)({ const Value t70892 = add(({ const Value t70891 = get(m3_34822, NM(2008), SITE(45026)); truthy(t70891) ? t70891 : Value(0.0); }), Value(1.0)); set(m3_34822, NM(2008), t70892, SITE(45027)); t70892; });
(void)({ Value t70896 = get(s2_34811, NM(1815), SITE(45030)); ({ const Value t70895 = ({ const Value t70893[] = {add(({ const Value t70894 = get(get(s2_34811, NM(1815), SITE(45028)), NM(1507), SITE(45029)); truthy(t70894) ? t70894 : Value(0.0); }), Value(1.0))}; call(G.r2_4129, undefined, t70893, uint32_t(1)); }); set(t70896, NM(1507), t70895, SITE(45031)); t70895; }); });
(void)({ const Value t70897[] = {s2_34811, Value(1.5)}; call(G.known2_4203, undefined, t70897, uint32_t(2)); });
(void)({ const Value t70900 = ({ Value t70899 = ({ const Value t70898[] = {s2_34811}; call(G.stamp2_4225, undefined, t70898, uint32_t(1)); }); add(t70899, Value((less(get(m3_34822, NM(2008), SITE(45032)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_34822, NM(1911), t70900, SITE(45033)); t70900; });
if (less(get(m3_34822, NM(2008), SITE(45034)), Value(3.0), 3)) {
(void)({ const double t70901 = 0.0; set(m3_34822, NM(2008), Value(t70901), SITE(45035)); t70901; });
}
(void)({ const Value t70902[] = {s2_34811, ({ Value t70914 = ({ const Value t70903[] = {s2_34811, TX(3171), listed({glue({TX(2911), ({ const Value t70904[] = {got_34816}; call(G.money_4132, undefined, t70904, uint32_t(1)); }), TX(3172), get(r_34823, NM(86), SITE(45036)), TX(3173), get(e_34812, NM(1994), SITE(45037))}), glue({get(r_34823, NM(86), SITE(45038)), TX(2677), ({ const Value t70905[] = {get(g_34821, NM(1934), SITE(45039))}; call(G.money_4132, undefined, t70905, uint32_t(1)); }), TX(3174), get(e_34812, NM(1994), SITE(45040)), TX(183), ({ const Value t70906[] = {({ const Value t70907[] = {r_34823}; call(G.he_4194, undefined, t70907, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70906, uint32_t(1)); }), TX(3175)}), glue({TX(3176), get(r_34823, NM(86), SITE(45041)), TX(2582), get(e_34812, NM(1994), SITE(45042)), TX(183), ({ const Value t70908[] = {got_34816}; call(G.money_4132, undefined, t70908, uint32_t(1)); }), TX(3177)})})}; call(G.say2_4141, undefined, t70903, uint32_t(3)); }); add(t70914, (({ Value t70913 = get(m3_34822, NM(1911), SITE(45043)); less(t70913, add(({ const Value t70912[] = {s2_34811}; call(G.stamp2_4225, undefined, t70912, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(183), ({ const Value t70909[] = {({ const Value t70910[] = {r_34823}; call(G.he_4194, undefined, t70910, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70909, uint32_t(1)); }), TX(3178), ({ const Value t70911[] = {r_34823}; call(G.he_4194, undefined, t70911, uint32_t(1)); }), TX(3179)}) : TX(26))); }), TX(2606)}; call(G.note_4199, undefined, t70902, uint32_t(3)); });
}
} else {
{
(void)f4379(s2_34811, Value((-num(get(g_34821, NM(1934), SITE(45044))))), TX(3170));
(void)({ const Value t70915 = m3_34822; const Value t70917 = get(t70915, NM(1882), SITE(45045)); const Value t70918 = add(t70917, get(g_34821, NM(1934), SITE(45046))); set(t70915, NM(1882), t70918, SITE(45047)); t70918; });
(void)({ const double t70919 = 0.0; set(m3_34822, NM(2008), Value(t70919), SITE(45048)); t70919; });
(void)({ const Value t70921 = add(({ const Value t70920[] = {s2_34811}; call(G.stamp2_4225, undefined, t70920, uint32_t(1)); }), Value(1.0)); set(m3_34822, NM(1911), t70921, SITE(45049)); t70921; });
(void)({ const Value t70922[] = {s2_34811, ({ const Value t70923[] = {s2_34811, TX(3180), listed({glue({TX(3181), ({ const Value t70924[] = {get(g_34821, NM(1934), SITE(45050))}; call(G.money_4132, undefined, t70924, uint32_t(1)); }), TX(2650), get(r_34823, NM(86), SITE(45051)), TX(2582), get(e_34812, NM(1994), SITE(45052))}), glue({get(r_34823, NM(86), SITE(45053)), TX(3182), ({ const Value t70925[] = {get(g_34821, NM(1956), SITE(45054))}; call(G.sec4_4134, undefined, t70925, uint32_t(1)); }), TX(2582), (less(get(r_34823, NM(1954), SITE(45056)), Value(0.05), 1) ? add(add(TX(3183), ({ const Value t70926[] = {get(g_34821, NM(1956), SITE(45055))}; call(G.sec4_4134, undefined, t70926, uint32_t(1)); })), TX(2582)) : TX(3184)), get(e_34812, NM(1994), SITE(45057)), TX(183), ({ const Value t70927[] = {get(g_34821, NM(1934), SITE(45058))}; call(G.money_4132, undefined, t70927, uint32_t(1)); }), TX(3185)}), glue({TX(3186), ({ const Value t70928[] = {get(g_34821, NM(1934), SITE(45059))}; call(G.money_4132, undefined, t70928, uint32_t(1)); }), TX(2582), get(e_34812, NM(1994), SITE(45060)), TX(183), ({ const Value t70929[] = {({ const Value t70930[] = {r_34823}; call(G.he_4194, undefined, t70930, uint32_t(1)); })}; call(G.cap2_4196, undefined, t70929, uint32_t(1)); }), TX(3187)})})}; call(G.say2_4141, undefined, t70923, uint32_t(3)); }), TX(2574)}; call(G.note_4199, undefined, t70922, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_34812, NM(9), SITE(45061)), TX(2981))) {
{
Value l_34826 = ({ const Value t70933 = ({ const Value t70931 = get(e_34812, NM(1802), SITE(45062)); ({ const Value t70932[] = {Value(function(w4522, "", 1, {}, 2))}; invoke(t70931, NM(4), SITE(45063), t70932, uint32_t(1)); }); }); ({ const Value t70934[] = {Value(function(w4523, "", 1, {}, 2))}; invoke(t70933, NM(41), SITE(45064), t70934, uint32_t(1)); }); });
Value best0_34827 = ({ const Value t70935 = get(e_34812, NM(1966), SITE(45065)); !t70935.none() ? t70935 : Value(99.0); });
if (truthy(({ const Value t70944 = lengthOf(l_34826, SITE(45066)); !truthy(t70944) ? t70944 : Value((({ Value t70938 = ({ const Value t70936 = global(NM(39), SITE(45067)); ({ Arr* t70937 = array(1); spread(t70937, l_34826); const Value t70937r = invoke(t70936, NM(251), SITE(45068), t70937->a, uint32_t(t70937->n)); keep(t70937); t70937r; }); }); less(t70938, Value((num(best0_34827) - 0.03)), 0); }) || (({ Value t70943 = ({ const Value t70939 = global(NM(39), SITE(45069)); ({ Arr* t70940 = array(1); spread(t70940, l_34826); const Value t70940r = invoke(t70939, NM(252), SITE(45070), t70940->a, uint32_t(t70940->n)); keep(t70940); t70940r; }); }); (num(t70943) - num(({ const Value t70941 = global(NM(39), SITE(45071)); ({ Arr* t70942 = array(1); spread(t70942, l_34826); const Value t70942r = invoke(t70941, NM(251), SITE(45072), t70942->a, uint32_t(t70942->n)); keep(t70942); t70942r; }); }))); }) > 0.45))); }))) {
{
double best2_34830 = num(({ const Value t70945 = global(NM(39), SITE(45073)); ({ Arr* t70946 = array(1); spread(t70946, l_34826); const Value t70946r = invoke(t70945, NM(251), SITE(45074), t70946->a, uint32_t(t70946->n)); keep(t70946); t70946r; }); })); double sp_34831 = (num(({ const Value t70947 = global(NM(39), SITE(45075)); ({ Arr* t70948 = array(1); spread(t70948, l_34826); const Value t70948r = invoke(t70947, NM(252), SITE(45076), t70948->a, uint32_t(t70948->n)); keep(t70948); t70948r; }); })) - best2_34830);
(void)({ const Value t70949[] = {s2_34811, ({ const Value t70950[] = {s2_34811, TX(2981), listed({glue({TX(3188), lengthOf(l_34826, SITE(45077)), TX(3189), (less(lengthOf(l_34826, SITE(45078)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3190), name_34817, TX(3191), ({ const Value t70951[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70951, uint32_t(1)); }), (less(lengthOf(l_34826, SITE(45079)), Value(2.0), 1) ? glue({TX(3192), ({ const Value t70952[] = {Value(sp_34831)}; call(G.sec4_4134, undefined, t70952, uint32_t(1)); })}) : TX(26)), TX(2621)}), glue({TX(3193), ({ const Value t70953[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70953, uint32_t(1)); }), TX(3194), name_34817, TX(2582), (truthy(get(e_34812, NM(1971), SITE(45080))) ? TX(3195) : TX(3196))}), glue({lengthOf(l_34826, SITE(45081)), TX(3189), (less(lengthOf(l_34826, SITE(45082)), Value(1.0), 1) ? TX(476) : TX(26)), TX(3197), ({ const Value t70954[] = {Value(best2_34830)}; call(G.sec4_4134, undefined, t70954, uint32_t(1)); }), TX(3198)})})}; call(G.say2_4141, undefined, t70950, uint32_t(3)); })}; call(G.note_4199, undefined, t70949, uint32_t(2)); });
}
}
if (truthy(({ const Value t70957 = get(e_34812, NM(1820), SITE(45083)); !truthy(t70957) ? t70957 : Value(!truthy(({ const Value t70955 = get(e_34812, NM(1904), SITE(45084)); ({ const Value t70956[] = {Value(function(w4524, "", 1, {}, 2))}; invoke(t70955, NM(8), SITE(45085), t70956, uint32_t(1)); }); }))); }))) {
(void)({ const Value t70958[] = {s2_34811, glue({TX(2759), name_34817, TX(3199), ({ const Value t70962 = ({ Value t70960; t70960 = ({ const Value t70961 = get(e_34812, NM(1948), SITE(45086)); if (t70961.none()) goto L70959; element(t70961, 0.0); }); L70959: t70960; }); truthy(t70962) ? t70962 : TX(26); })}), TX(2574)}; call(G.note_4199, undefined, t70958, uint32_t(3)); });
}
}
}
if (equal(get(e_34812, NM(9), SITE(45087)), TX(3009))) {
{
Value d_34833 = (equal(get(e_34812, NM(1300), SITE(45088)), Value(4.0)) ? TX(3200) : TX(3201));
if (truthy(get(e_34812, NM(1989), SITE(45089)))) {
{
(void)(got_34816 = f4380(s2_34811, Value((750.0 + (num(get(c2_34815, NM(1878), SITE(45090))) * 0.004))), undefined, undefined));
(void)({ const Value t70963[] = {s2_34811, Value(6.0)}; call(G.known2_4203, undefined, t70963, uint32_t(2)); });
(void)({ const Value t70964[] = {s2_34811, glue({TX(3202), d_34833, TX(3203), ({ const Value t70965[] = {get(car3_34813, NM(78), SITE(45091))}; call(G.a_4156, undefined, t70965, uint32_t(1)); }), TX(3204), ({ const Value t70966[] = {get(({ Value t70967 = get(s2_34811, NM(980), SITE(45092)); element(t70967, glue({get(car3_34813, NM(78), SITE(45093)), TX(2621), get(e_34812, NM(1300), SITE(45094))})); }), NM(1919), SITE(45095)), Value(3.0)}; call(G.sec4_4134, undefined, t70966, uint32_t(2)); }), TX(2582), ({ const Value t70968[] = {got_34816}; call(G.money_4132, undefined, t70968, uint32_t(1)); }), TX(3205)}), TX(2606)}; call(G.note_4199, undefined, t70964, uint32_t(3)); });
}
} else {
(void)({ const Value t70969[] = {s2_34811, glue({TX(3206), d_34833, TX(2582), ({ const Value t70970 = get(e_34812, NM(1994), SITE(45096)); truthy(t70970) ? t70970 : TX(3207); })})}; call(G.note_4199, undefined, t70969, uint32_t(2)); });
}
}
}
if (equal(get(e_34812, NM(9), SITE(45097)), TX(2934))) {
{
Value bent2_34834 = ({ const Value t70971 = get(e_34812, NM(1904), SITE(45098)); ({ const Value t70972[] = {Value(function(w4525, "", 1, {}, 2))}; invoke(t70971, NM(8), SITE(45099), t70972, uint32_t(1)); }); });
if (truthy(({ const bool t70973 = !truthy(bent2_34834); !t70973 ? Value(t70973) : get(e_34812, NM(1206), SITE(45100)); }))) {
{
(void)(got_34816 = f4380(s2_34811, ({ Value t70974 = get(e_34812, NM(1882), SITE(45101)); element(t70974, (truthy(get(e_34812, NM(1989), SITE(45102))) ? 0.0 : 1.0)); }), TX(2791), Value(false)));
(void)({ const Value t70975[] = {s2_34811, Value((truthy(get(e_34812, NM(1989), SITE(45103))) ? 8.0 : 5.0))}; call(G.known2_4203, undefined, t70975, uint32_t(2)); });
(void)({ const Value t70976[] = {s2_34811, glue({TX(3208), name_34817, TX(2582), (truthy(get(({ const Value t70980 = get(e_34812, NM(1802), SITE(45107)); ({ const Value t70981[] = {Value((-1.0))}; invoke(t70980, NM(6), SITE(45108), t70981, uint32_t(1)); }); }), NM(1919), SITE(45109))) ? add(({ const Value t70977[] = {get(({ const Value t70978 = get(e_34812, NM(1802), SITE(45104)); ({ const Value t70979[] = {Value((-1.0))}; invoke(t70978, NM(6), SITE(45105), t70979, uint32_t(1)); }); }), NM(1919), SITE(45106))}; call(G.sec4_4134, undefined, t70977, uint32_t(1)); }), TX(3209)) : TX(26)), (truthy(get(e_34812, NM(1989), SITE(45110))) ? TX(3210) : TX(3211)), TX(3212), ({ const Value t70982[] = {get(e_34812, NM(1976), SITE(45111))}; call(G.carName_4149, undefined, t70982, uint32_t(1)); }), TX(2582), ({ const Value t70983[] = {s2_34811, TX(2934), listed({TX(3213), TX(3214), TX(3215)})}; call(G.say2_4141, undefined, t70983, uint32_t(3)); })}), TX(2606)}; call(G.note_4199, undefined, t70976, uint32_t(3)); });
}
} else {
(void)({ const Value t70984[] = {s2_34811, glue({TX(3216), name_34817, TX(3217)}), TX(2574)}; call(G.note_4199, undefined, t70984, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t70992 = ({ const Value t70991 = ({ const Value t70990 = ({ const Value t70987 = ({ const Value t70986 = ({ const Value t70985 = get(e_34812, NM(1820), SITE(45112)); !truthy(t70985) ? t70985 : Value(!truthy(get(e_34812, NM(896), SITE(45113)))); }); !truthy(t70986) ? t70986 : Value(!truthy(get(e_34812, NM(878), SITE(45114)))); }); !truthy(t70987) ? t70987 : c2_34815; }); !truthy(t70990) ? t70990 : Value(!truthy(({ const Value t70988 = listed({TX(2795)}); ({ const Value t70989[] = {get(c2_34815, NM(9), SITE(45115))}; invoke(t70988, NM(241), SITE(45116), t70989, uint32_t(1)); }); }))); }); !truthy(t70991) ? t70991 : Value(!equal(get(car3_34813, NM(78), SITE(45117)), Value(14.0))); }); !truthy(t70992) ? t70992 : Value(!truthy(get(car3_34813, NM(1842), SITE(45118)))); }))) {
{
(void)f4379(s2_34811, Value((-G.TOW2_4182)), TX(2881));
(void)({ const Value t70993 = lines2_34814; ({ const Value t70994[] = {glue({TX(3218), ({ const Value t70995[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t70995, uint32_t(1)); }), TX(2621)})}; invoke(t70993, NM(5), SITE(45119), t70994, uint32_t(1)); }); });
if (!equal(get(e_34812, NM(9), SITE(45120)), TX(2981))) {
(void)({ const Value t70996[] = {s2_34811, ({ const Value t71003 = glue({TX(3219), ({ const Value t70997[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t70997, uint32_t(1)); }), TX(2582), ({ const Value t71002 = ({ Value t70999; t70999 = ({ const Value t71000 = get(e_34812, NM(1948), SITE(45121)); if (t71000.none()) goto L70998; ({ const Value t71001[] = {Value(function(w4526, "", 1, {}, 2))}; invoke(t71000, NM(326), SITE(45122), t71001, uint32_t(1)); }); }); L70998: t70999; }); truthy(t71002) ? t71002 : TX(26); })}); invoke(t71003, NM(1025), SITE(45123), nullptr, uint32_t(0)); }), TX(2574)}; call(G.note_4199, undefined, t70996, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t71007 = ({ const Value t71004 = get(e_34812, NM(1820), SITE(45124)); !truthy(t71004) ? t71004 : get(car3_34813, NM(1842), SITE(45125)); }); !truthy(t71007) ? t71007 : Value(!truthy(({ const Value t71005 = get(e_34812, NM(1904), SITE(45126)); ({ const Value t71006[] = {Value(function(w4527, "", 1, {}, 2))}; invoke(t71005, NM(8), SITE(45127), t71006, uint32_t(1)); }); }))); }))) {
{
Value b_34838 = ({ const Value t71008[] = {Value(({ Value t71013 = get(car3_34813, NM(1891), SITE(45128)); Jmin(num(t71013), (num(({ const Value t71012 = ({ Value t71010; t71010 = ({ const Value t71011 = c2_34815; if (t71011.none()) goto L71009; get(t71011, NM(1805), SITE(45129)); }); L71009: t71010; }); truthy(t71012) ? t71012 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4133, undefined, t71008, uint32_t(1)); });
(void)f4379(s2_34811, Value((-num(b_34838))), TX(2881));
(void)({ const Value t71014[] = {s2_34811, glue({TX(3220), (truthy(get(e_34812, NM(14), SITE(45130))) ? TX(3221) : TX(3109)), TX(183), name_34817, TX(2582), ({ const Value t71015[] = {b_34838}; call(G.money_4132, undefined, t71015, uint32_t(1)); }), TX(3222)}), TX(2574)}; call(G.note_4199, undefined, t71014, uint32_t(3)); });
}
}
if (truthy(get(e_34812, NM(1996), SITE(45131)))) {
{
Value m3_34839 = get(get(s2_34811, NM(1841), SITE(45132)), NM(2009), SITE(45133));
(void)({ const double t71016 = 5.0; set(m3_34839, NM(1909), Value(t71016), SITE(45134)); t71016; });
(void)({ const Value t71017[] = {s2_34811, TX(3223)}; call(G.note_4199, undefined, t71017, uint32_t(2)); });
}
}
if (truthy(({ const Value t71020 = get(e_34812, NM(816), SITE(45135)); !truthy(t71020) ? t71020 : Value(!truthy(({ const Value t71018 = get(e_34812, NM(1904), SITE(45136)); ({ const Value t71019[] = {Value(function(w4528, "", 1, {}, 2))}; invoke(t71018, NM(8), SITE(45137), t71019, uint32_t(1)); }); }))); }))) {
{
({ const Value t71021 = s2_34811; const Value t71023 = get(t71021, NM(1893), SITE(45138)); const double t71024 = (num(t71023) + 1.0); set(t71021, NM(1893), Value(t71024), SITE(45139)); t71024; });
if (less(get(s2_34811, NM(1893), SITE(45140)), Value(8.0), 3)) {
{
(void)({ const double t71025 = 0.0; set(s2_34811, NM(1893), Value(t71025), SITE(45141)); t71025; });
(void)({ const double t71026 = Jmax(0.0, (num(get(s2_34811, NM(1891), SITE(45142))) - 1.0)); set(s2_34811, NM(1891), Value(t71026), SITE(45143)); t71026; });
}
}
}
}
(void)({ const Value t71039 = made(SHAPE(727), {(truthy(get(e_34812, NM(1412), SITE(45150))) ? TX(3224) : (truthy(({ const bool t71029 = equal(get(e_34812, NM(9), SITE(45147)), TX(3020)); !t71029 ? Value(t71029) : ({ const Value t71027 = get(e_34812, NM(1802), SITE(45148)); ({ const Value t71028[] = {Value(function(w4529, "", 1, {}, 2))}; invoke(t71027, NM(8), SITE(45149), t71028, uint32_t(1)); }); }); })) ? (truthy(get(e_34812, NM(1989), SITE(45146))) ? TX(3225) : (truthy(get(get(e_34812, NM(192), SITE(45144)), NM(775), SITE(45145))) ? TX(3226) : TX(3227))) : TX(26))), ({ const Value t71030[] = {get(e_34812, NM(1914), SITE(45151))}; call(G.added_4200, undefined, t71030, uint32_t(1)); }), get(e_34812, NM(18), SITE(45152)), Value(!!truthy(get(e_34812, NM(1989), SITE(45153)))), ({ const Value t71031 = get(e_34812, NM(1994), SITE(45154)); truthy(t71031) ? t71031 : TX(26); }), ({ Arr* t71032 = array(2); spread(t71032, ({ const Value t71033 = get(e_34812, NM(1948), SITE(45155)); truthy(t71033) ? t71033 : Value(array()); })); spread(t71032, lines2_34814); Value{t71032}; }), got_34816, get(e_34812, NM(1905), SITE(45156)), ({ const Value t71036 = ({ const Value t71034 = get(e_34812, NM(1802), SITE(45157)); ({ const Value t71035[] = {Value((-8.0))}; invoke(t71034, NM(187), SITE(45158), t71035, uint32_t(1)); }); }); ({ const Value t71037[] = {Value(function(w4530, "", 1, {e_34812}, 2))}; invoke(t71036, NM(41), SITE(45159), t71037, uint32_t(1)); }); }), ({ const Value t71038 = get(e_34812, NM(1640), SITE(45160)); truthy(t71038) ? t71038 : TX(26); })}); set(s2_34811, NM(1900), t71039, SITE(45161)); t71039; });
if (truthy(({ const bool t71042 = equal(get(e_34812, NM(1965), SITE(45162)), TX(3037)); t71042 ? Value(t71042) : ({ const Value t71041 = ({ const bool t71040 = !equal(get(e_34812, NM(9), SITE(45163)), TX(2981)); !t71040 ? Value(t71040) : get(s2_34811, NM(1890), SITE(45164)); }); !truthy(t71041) ? t71041 : Value(!equal(get(e_34812, NM(9), SITE(45165)), TX(3020))); }); }))) {
(void)({ const Value t71043 = null; set(s2_34811, NM(1890), t71043, SITE(45166)); t71043; });
}
(void)({ const Value t71044 = null; set(s2_34811, NM(1899), t71044, SITE(45167)); t71044; });
return undefined;
}
// function 141972
Value w4525(const Call& c) { (void)c;     Value x_34835 = c[0]; 
return ({ const Value t71047 = regex(TX(3228), ""); ({ const Value t71048[] = {x_34835}; invoke(t71047, NM(186), SITE(45171), t71048, uint32_t(1)); }); });
}
// function 143199
Value w4629(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p4_35202 = c[0]; 
return ({ const Value t72129 = p4_35202; ({ const Value t72130[] = {Value((truthy(get(s2_35158, NM(2031), SITE(46042))) ? 0.42 : 0.0)), Value(0.0), Value(function(w4630, "", 1, {s2_35158}, 2)), Value((truthy(get(s2_35158, NM(2031), SITE(46043))) ? M_PI : 0.0))}; invoke(t72129, NM(404), SITE(46044), t72130, uint32_t(4)); }); });
}
// function 143256
Value w4652(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35231 = c[0]; 
return ({ const Value t72203 = p2_35231; ({ const Value t72204[] = {Value(0.28), Value(0.0), G.bottles_3739}; invoke(t72203, NM(404), SITE(46083), t72204, uint32_t(3)); }); });
}
// function 143258
Value w4656(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p3_35235 = c[0]; 
return ({ const Value t72210[] = {p3_35235, ({ Obj* t72211 = object(3); t72211->put(NM(2036), Value(1.0)); t72211->put(NM(99), TX(3565)); copyInto(t72211, get(s2_35158, NM(2029), SITE(46086))); Value{t72211}; })}; call(G.mug_3744, undefined, t72210, uint32_t(2)); });
}
// put5 144239
Value f4735(Value id_35547, double x_35548, double y_35549, Value on13_35550, Value more7_35551, Value W6_35544) { Globals& G = *now_; 
const Value t72812 = listOf(({ const Value t72811 = ({ const Value t72810 = ({ Value t72803; t72803 = ({ const Value t72804 = more7_35551; if (t72804.none()) goto L72802; get(t72804, NM(148), SITE(46481)); }); L72802: t72803; }); truthy(t72810) ? t72810 : ({ Value t72809 = G.SIZE5_4426; element(t72809, ({ const Value t72808 = ({ Value t72806; t72806 = ({ const Value t72807 = more7_35551; if (t72807.none()) goto L72805; get(t72807, NM(2026), SITE(46482)); }); L72805: t72806; }); truthy(t72808) ? t72808 : id_35547; })); }); }); truthy(t72811) ? t72811 : listed({Value(0.3), Value(0.3)}); })); Value w_35552 = element(t72812, 0.0); Value h5_35553 = element(t72812, 1.0);
(void)({ const Value t72813 = W6_35544; ({ const Value t72814[] = {({ Obj* t72815 = object(7); t72815->put(NM(1), id_35547); t72815->put(NM(0), Value(x_35548)); t72815->put(NM(33), Value(y_35549)); t72815->put(NM(32), w_35552); t72815->put(NM(155), h5_35553); t72815->put(NM(171), on13_35550); copyInto(t72815, more7_35551); Value{t72815}; })}; invoke(t72813, NM(5), SITE(46483), t72814, uint32_t(1)); }); });
return undefined;
}
// function 144579
Value w4757(const Call& c) { (void)c;     Value p2_35639 = c[0]; 
return ({ const Value t73070 = p2_35639; ({ const Value t73071[] = {Value(0.2), Value(0.28), Value(function(w4758, "", 1, {}, 2)), Value((-0.03))}; invoke(t73070, NM(404), SITE(46617), t73071, uint32_t(4)); }); });
}
// function 145431
Value w4827(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35897 = c[0]; 
(void)({ const Value t73715 = p2_35897; ({ const Value t73716[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t73717[] = {get(D9_35843, NM(1025), SITE(46977))}; call(dim6_35845, undefined, t73717, uint32_t(1)); })}; invoke(t73715, NM(97), SITE(46978), t73716, uint32_t(5)); }); });
(void)({ const Value t73718 = p2_35897; ({ const Value t73719[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t73720[] = {get(D9_35843, NM(1025), SITE(46979))}; call(dim6_35845, undefined, t73720, uint32_t(1)); })}; invoke(t73718, NM(97), SITE(46980), t73719, uint32_t(5)); }); });
return undefined;
}
// sh2 146196
Value f4871(Value p2_36047) { 
(void)({ const Value t74357 = p2_36047; ({ const Value t74358[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3949)}; invoke(t74357, NM(97), SITE(47286), t74358, uint32_t(5)); }); });
for (Walk t74359(listed({Value(0.12), Value(1.52)})); t74359.next();) { Value a2_36048 = t74359.now();
{
(void)({ const Value t74360 = p2_36047; ({ const Value t74361[] = {listed({listed({a2_36048, Value(0.0)}), listed({a2_36048, Value((-0.14))})}), TX(2404), Value(0.016)}; invoke(t74360, NM(156), SITE(47287), t74361, uint32_t(3)); }); });
(void)({ const Value t74362 = p2_36047; ({ const Value t74363[] = {listed({listed({a2_36048, Value((-0.13))}), listed({add(a2_36048, Value(0.1)), Value(0.0)})}), TX(2404), Value(0.01)}; invoke(t74362, NM(156), SITE(47288), t74363, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0])); }
// function 146597
Value w4923(const Call& c) { (void)c;     Value p2_36142 = c[0]; 
(void)({ const Value t74679 = p2_36142; ({ const Value t74680[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4041)}; invoke(t74679, NM(97), SITE(47468), t74680, uint32_t(5)); }); });
(void)({ const Value t74681 = p2_36142; ({ const Value t74682[] = {TX(4042), Value(0.08), Value(0.055), Value(0.034), TX(3778)}; invoke(t74681, NM(93), SITE(47469), t74682, uint32_t(5)); }); });
(void)({ const Value t74683 = p2_36142; ({ const Value t74684[] = {TX(4043), Value(0.08), Value(0.03), Value(0.014), TX(3956)}; invoke(t74683, NM(93), SITE(47470), t74684, uint32_t(5)); }); });
(void)({ const Value t74685 = p2_36142; ({ const Value t74686[] = {TX(4044), Value(0.08), Value(0.01), Value(0.014), TX(3956)}; invoke(t74685, NM(93), SITE(47471), t74686, uint32_t(5)); }); });
return undefined;
}
// function 147493
Value w4986(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36319 = c.fn->held_()[0];  Value p2_36326 = c[0]; 
(void)({ const Value t75212 = p2_36326; ({ const Value t75213[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t75212, NM(97), SITE(47739), t75213, uint32_t(7)); }); });
(void)({ const Value t75214 = l_36319; ({ const Value t75215[] = {Value(function(w4987, "", 2, {p2_36326}, 2))}; invoke(t75214, NM(12), SITE(47740), t75215, uint32_t(1)); }); });
(void)({ const Value t75216 = p2_36326; ({ const Value t75217[] = {Value(0.095), Value(0.05), Value(0.02), TX(3853), G.INK14_4563, Value(0.004)}; invoke(t75216, NM(80), SITE(47741), t75217, uint32_t(6)); }); });
return undefined;
}
// at 147742
Value w5058(const Call& c) { Globals& G = *now_; (void)c;   const double half__36557 = num(c.fn->held_()[0]); const Value P14_36553 = c.fn->held_()[1]; const Value X_36555 = c.fn->held_()[2]; const double hit2_36556 = num(c.fn->held_()[3]);  Value t_36562 = c[0]; 
double dx_36563 = f5056(t_36562, hit2_36556); bool second2_36564 = less(t_36562, Value(half__36557), 1); double s2_36565 = (num(t_36562) - half__36557); Value up6_36566 = (second2_36564 ? ({ const Value t75546[] = {Value(s2_36565), Value(2.2), Value(4.2)}; call(G.S19_4564, undefined, t75546, uint32_t(3)); }) : Value(0.0)); bool off3_36567 = (s2_36565 > 3.8); Value lx2_36568 = (second2_36564 ? ({ Value t75550 = ({ const Value t75547[] = {add(get(P14_36553, NM(264), SITE(47995)), Value(2.4)), add(X_36555, Value(1.72)), ({ const Value t75548[] = {Value(s2_36565), Value(0.0), Value(2.0)}; call(G.S19_4564, undefined, t75548, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75547, uint32_t(3)); }); add(t75550, Value((num(({ const Value t75549[] = {Value(s2_36565), Value(4.8), Value(7.0)}; call(G.S19_4564, undefined, t75549, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M6_36569 = Value(array());
if (!second2_36564) {
{
if (less(t_36562, Value(3.8), 1)) {
(void)({ const Value t75551 = M6_36569; ({ const Value t75552[] = {({ Obj* t75553 = object(3); copyInto(t75553, ({ Value t75554 = listed({listed({Value(0.0), Value((num(X_36555) - 3.0)), TX(48)}), listed({Value(5.6), Value((num(X_36555) - 3.0)), TX(940)}), listed({Value(6.6), Value((num(X_36555) - 3.0)), TX(3644)})}); f4697(t_36562, TX(4135), t75554, Value(object())); })); t75553->put(NM(33), Value(0.0)); t75553->put(NM(85), Value((less(t_36562, Value(5.6), 0) ? 1.0 : 1.0))); Value{t75553}; })}; invoke(t75551, NM(5), SITE(47996), t75552, uint32_t(1)); }); });
}
(void)({ const Value t75555 = M6_36569; ({ const Value t75556[] = {({ Value t75557 = listed({listed({Value(0.0), add(X_36555, Value(1.5)), TX(48)}), listed({Value(2.2), add(X_36555, Value(1.5)), TX(907)}), listed({Value(4.2), add(X_36555, Value(1.5)), TX(48)}), listed({Value(5.4), add(X_36555, Value(1.3)), TX(743)})}); f4697(t_36562, TX(4136), t75557, made(SHAPE(171), {Value((-1.0))})); })}; invoke(t75555, NM(5), SITE(47997), t75556, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t75558 = M6_36569; ({ const Value t75559[] = {made(SHAPE(831), {TX(4136), Value((num(get(P14_36553, NM(99), SITE(47998))) - 1.9)), Value(1.0), TX(769), t_36562}), made(SHAPE(831), {TX(4135), Value((num(get(P14_36553, NM(99), SITE(47999))) - 1.2)), Value((-1.0)), TX(770), t_36562}), made(SHAPE(831), {TX(3060), Value((num(get(P14_36553, NM(99), SITE(48000))) - 2.8)), Value(1.0), TX(770), add(t_36562, Value(1.0))}), made(SHAPE(835), {TX(2596), add(lx2_36568, Value(1.25)), Value((-1.0)), TX(2058), t_36562, Value(0.72), Value(1.0), TX(4137)})}; invoke(t75558, NM(5), SITE(48001), t75559, uint32_t(4)); }); });
}
}
return made(SHAPE(836), {Value(1.0), made(SHAPE(837), {Value(dx_36563)}), M6_36569, listed({Value(function(w5059, "", 1, {X_36555, Value(dx_36563), t_36562, Value(off3_36567)}, 2))}), made(SHAPE(235), {up6_36566}), listed({Value(function(w5061, "", 1, {P14_36553, t_36562}, 2))}), listed({Value(function(w5062, "", 1, {Value(second2_36564), lx2_36568, t_36562, up6_36566, Value(off3_36567), P14_36553}, 2))}), Value(function(w5068, "fx", 2, {t_36562, Value(hit2_36556), X_36555}, 2))});
}
// function 148330
Value w5194(const Call& c) { (void)c;   const Value t_37066 = c.fn->held_()[0];  Value q2_37073 = c[0]; 
return Value((less(t_37066, q2_37073, 0) ? 0.0 : std::exp(((-(num(t_37066) - num(q2_37073))) * 14.0))));
}
// function 151051
Value w5297(const Call& c) { (void)c;   const Value l_37520 = c.fn->held_()[0];  Value c2_37530 = c[0]; 
return Value(({ Value t77333 = get(c2_37530, NM(1), SITE(49174)); equal(t77333, get(get(l_37520, NM(898), SITE(49175)), NM(1), SITE(49176))); }));
}
// function 151125
Value w5318(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37601 = c.fn->held_()[0]; const Value Y_37600 = c.fn->held_()[1]; const double h4_37585 = num(c.fn->held_()[2]); const bool open10_37610 = truthy(c.fn->held_()[3]); const bool first3_37583 = truthy(c.fn->held_()[4]); const double g_37604 = num(c.fn->held_()[5]); const double land_37608 = num(c.fn->held_()[6]); const double ly2_37609 = num(c.fn->held_()[7]); const Value t_37594 = c.fn->held_()[8]; const Value P14_37581 = c.fn->held_()[9];  Value p_37612 = c[0]; 
(void)({ const Value t77411 = p_37612; ({ const Value t77412[] = {X_37601, Y_37600, Value(function(w5319, "", 1, {Value(h4_37585), Value(open10_37610), Value(first3_37583)}, 2))}; invoke(t77411, NM(404), SITE(49235), t77412, uint32_t(3)); }); });
if (open10_37610) {
(void)({ const Value t77413 = p_37612; ({ const Value t77414[] = {((g_37604 < land_37608) ? add(X_37601, Value((0.5 * g_37604))) : ({ Value t77416 = add(X_37601, Value((0.5 * land_37608))); add(t77416, Value((0.22 * num(({ const Value t77415[] = {Value(((g_37604 - land_37608) / 0.6))}; call(G.clamp43_4730, undefined, t77415, uint32_t(1)); }))))); })), Value(ly2_37609), Value(function(w5320, "", 1, {Value(h4_37585)}, 2)), Value(((g_37604 < land_37608) ? (g_37604 * 5.0) : (land_37608 * 5.0)))}; invoke(t77413, NM(404), SITE(49236), t77414, uint32_t(4)); }); });
}
if (!first3_37583) {
{ Box* n3_37615 = box(Value(0.0));
for (bool t77417 = false;; t77417 = true) { if (t77417) { n3_37615 = box(n3_37615->v); (n3_37615->v = Value((num(n3_37615->v) + 1.0)));
 } if (!less(n3_37615->v, Value(34.0), 0)) break;
{
double s2_37616 = ({ double t77418 = (num(t_37594) - 2.6); (t77418 - (Jmod(num(n3_37615->v), 9.0) * 0.16)); });
if ((s2_37616 < 0.0)) {
continue;
}
double yy_37617 = (3.1 - (s2_37616 * (0.55 + (Jmod(num(n3_37615->v), 5.0) * 0.1))));
if ((yy_37617 > 0.02)) {
(void)({ const Value t77419 = p_37612; ({ const Value t77420[] = {Value(({ double t77422 = ({ double t77421 = (num(get(P14_37581, NM(97), SITE(49237))) - 0.8); (t77421 + ((Jmod((num(n3_37615->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t77422 + (0.1 * std::sin(num(add(Value((s2_37616 * 3.0)), n3_37615->v))))); })), Value(yy_37617), Value(function(w5321, "", 1, {Value(reinterpret_cast<uint64_t>(n3_37615), 0)}, 2)), add(Value((s2_37616 * 4.0)), n3_37615->v)}; invoke(t77419, NM(404), SITE(49238), t77420, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 151252
Value w5343(const Call& c) { (void)c;   const Value c2_37693 = c.fn->held_()[0];  Value q2_37696 = c[0]; 
return Value(({ Value t77576 = get(q2_37696, NM(1), SITE(49372)); equal(t77576, ({ Value t77574; t77574 = ({ const Value t77575 = c2_37693; if (t77575.none()) goto L77573; get(t77575, NM(1), SITE(49373)); }); L77573: t77574; })); }));
}
// soilOf 593
Value w5531(const Call& c) { Globals& G = *now_; (void)c;     Value land_38237 = c[0]; Value R3_38238 = c[1]; 
return ({ const Value t79896 = ({ const Value t79895 = get(R3_38238, NM(1106), SITE(51816)); truthy(t79895) ? t79895 : ({ Value t79892; t79892 = ({ const Value t79894 = ({ Value t79893 = G.DIRT_58; element(t79893, get(land_38237, NM(1), SITE(51817))); }); if (t79894.none()) goto L79891; get(t79894, NM(199), SITE(51818)); }); L79891: t79892; }); }); truthy(t79896) ? t79896 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// c2 1563
Value f5611(Value v_38763, Value unit2_38755) { Globals& G = *now_; 
return ({ const Value t81103 = G.U_107; ({ const Value t81104[] = {unit2_38755, v_38763}; invoke(t81103, NM(266), SITE(52909), t81104, uint32_t(2)); }); });
}
// constructor 1568
Value w5614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38767 = c[0]; 
(void)({ const Value t81112 = ({ const Value t81111[] = {el2_38767}; construct(G.Surface_129, t81111, uint32_t(1)); }); set(self, NM(81), t81112, SITE(52912)); t81112; });
(void)({ const Value t81113 = Value(object()); set(self, NM(2407), t81113, SITE(52913)); t81113; });
(void)({ const Value t81114 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81114, SITE(52914)); t81114; });
return self;
}
// function 1932
Value w5672(const Call& c) { (void)c;   const Value d_39027 = c.fn->held_()[0];  Value n3_39028 = c[0]; Value i_39029 = c[1]; 
return Value((((num(n3_39028) * num(element(get(d_39027, NM(28), SITE(53367)), i_39029))) * M_PI) / 30000.0));
}
// draw 1938
Value w5674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_39031 = c[0]; 
Value x_39032 = ({ const Value t81652 = get(self, NM(81), SITE(53369)); invoke(t81652, NM(1193), SITE(53370), nullptr, uint32_t(0)); });
if ((!truthy(x_39032) || !truthy(get(self, NM(2416), SITE(53371))))) {
return undefined;
}
const Value t81653 = get(self, NM(81), SITE(53372)); needObject(t81653); Value w_39033 = get(t81653, NM(32), SITE(53373)); Value h4_39034 = get(t81653, NM(155), SITE(53374)); double foot7_39035 = 16.0; double H5_39036 = ((num(h4_39034) - foot7_39035) / 2.0); Value X_39037 = Value(function(w5675, "X", 1, {w_39033, self}, 2)); Value hi_39038 = ({ const Value t81654 = get(self, NM(2167), SITE(53375)); truthy(t81654) ? t81654 : get(self, NM(2416), SITE(53376)); }); Value best2_39039 = listed({Value(0.0), Value(0.0)});
(void)({ const Value t81655 = get(self, NM(81), SITE(53377)); ({ const Value t81656[] = {Value(function(w5676, "", 1, {X_39037, h4_39034, Value(foot7_39035), w_39033, Value(H5_39036), hi_39038, self}, 2))}; invoke(t81655, NM(2408), SITE(53378), t81656, uint32_t(1)); }); });
Value S37_39040 = get(self, NM(304), SITE(53379));
if (truthy(S37_39040)) {
for (Walk t81657(listed({listed({get(S37_39040, NM(1276), SITE(53380)), TX(4736), Value(1.4)}), listed({get(S37_39040, NM(2054), SITE(53381)), get(G.C_113, NM(60), SITE(53382)), Value(1.8)})})); t81657.next();) { const Value t81658 = listOf(t81657.now()); Value l_39067 = element(t81658, 0.0); Value c2_39068 = element(t81658, 1.0); Value lw_39069 = element(t81658, 2.0);
{ Box* k_39070 = box(Value(0.0));
for (bool t81659 = false;; t81659 = true) { if (t81659) { k_39070 = box(k_39070->v); (k_39070->v = Value((num(k_39070->v) + 1.0)));
 } if (!less(k_39070->v, Value(2.0), 0)) break;
{
double y02_39071 = (H5_39036 * num(add(k_39070->v, Value(1.0))));
(void)({ const Value t81660 = c2_39068; set(x_39032, NM(131), t81660, SITE(53383)); t81660; });
(void)({ const Value t81661 = lw_39069; set(x_39032, NM(135), t81661, SITE(53384)); t81661; });
(void)({ const Value t81662 = TX(70); set(x_39032, NM(129), t81662, SITE(53385)); t81662; });
(void)({ const Value t81663 = x_39032; invoke(t81663, NM(132), SITE(53386), nullptr, uint32_t(0)); });
Box* on13_39072 = box(Value(false));
(void)({ const Value t81665 = ({ const Value t81664[] = {l_39067}; call(G.evened_130, undefined, t81664, uint32_t(1)); }); ({ const Value t81666[] = {Value(function(w5684, "", 2, {Value(reinterpret_cast<uint64_t>(k_39070), 0), X_39037, Value(y02_39071), Value(H5_39036), Value(reinterpret_cast<uint64_t>(on13_39072), 0), x_39032, self}, 2))}; invoke(t81665, NM(12), SITE(53387), t81666, uint32_t(1)); }); });
(void)({ const Value t81667 = x_39032; invoke(t81667, NM(136), SITE(53388), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t81668 = t_39031; !truthy(t81668) ? t81668 : Value(less(get(t_39031, NM(28), SITE(53389)), Value(200.0), 1)); }))) {
(void)({ const Value t81669 = listed({Value(Jmax(0.0, num(get(t_39031, NM(1741), SITE(53390))))), Value(Jmax(0.0, num(get(t_39031, NM(29), SITE(53391)))))}); ({ const Value t81670[] = {Value(function(w5685, "", 2, {Value(H5_39036), w_39033, X_39037, t_39031, x_39032, self}, 2))}; invoke(t81669, NM(12), SITE(53392), t81670, uint32_t(1)); }); });
}
return undefined;
}
// function 2114
Value w5704(const Call& c) { (void)c;   const Value p_39204 = c.fn->held_()[0];  Value f3_39209 = c[0]; Value i_39210 = c[1]; 
return ({ const Value t81903 = p_39204; ({ const Value t81904[] = {Value(((num(i_39210) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_39209, TX(4798)}; invoke(t81903, NM(2436), SITE(53566), t81904, uint32_t(7)); }); });
}
// live 2827
Value w5754(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value TAU83_39120 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39533 = c[0]; Value S37_39534 = c[1]; Value D9_39535 = c[2]; Value v_39536 = c[3]; 
Value t_39537 = get(v_39536, NM(93), SITE(54151)); Value N8_39538 = TX(5077); Value d_39539 = construct(global(NM(486), SITE(54152)), nullptr, uint32_t(0));
(void)({ const Value t82925 = listed({({ const Value t82922[] = {t_39537}; call(water5_39115, undefined, t82922, uint32_t(1)); }), ({ const Value t82923[] = {t_39537}; call(oilP2_39113, undefined, t82923, uint32_t(1)); }), ({ const Value t82924[] = {t_39537, D9_39535}; call(fuel2_39116, undefined, t82924, uint32_t(2)); }), Value((truthy(get(t_39537, NM(2178), SITE(54154))) ? 0.56 : (truthy(get(v_39536, NM(171), SITE(54153))) ? 0.36 : 0.5)))}); ({ const Value t82926[] = {Value(function(w5755, "", 2, {p_39533, N8_39538, self}, 2))}; invoke(t82925, NM(12), SITE(54155), t82926, uint32_t(1)); }); });
double h4_39540 = ({ double t82929 = Jmod(num(({ const Value t82927 = d_39539; invoke(t82927, NM(1272), SITE(54156), nullptr, uint32_t(0)); })), 12.0); (t82929 + (num(({ const Value t82928 = d_39539; invoke(t82928, NM(1273), SITE(54157), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39541 = ({ const Value t82930 = d_39539; invoke(t82930, NM(1273), SITE(54158), nullptr, uint32_t(0)); });
(void)({ const Value t82931 = p_39533; ({ const Value t82932[] = {Value(70.0), Value(6.0), Value((((h4_39540 / 12.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(8.4), Value(2.0), N8_39538, Value(0.0)}; invoke(t82931, NM(522), SITE(54159), t82932, uint32_t(8)); }); });
(void)({ const Value t82933 = p_39533; ({ const Value t82934[] = {Value(70.0), Value(6.0), Value((((num(m3_39541) / 60.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(12.6), Value(1.6), N8_39538, Value(0.0)}; invoke(t82933, NM(522), SITE(54160), t82934, uint32_t(8)); }); });
(void)f5693(p_39533, get(v_39536, NM(867), SITE(54161)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82937 = get(v_39536, NM(57), SITE(54162)); f5693(p_39533, t82937, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t82935 = v_39536; ({ const Value t82936[] = {TX(4776), TX(4796)}; invoke(t82935, NM(196), SITE(54163), t82936, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t82938(listed({listed({Value((-70.0)), ({ const Value t82940[] = {Value(((-130.0) + (260.0 * num(f5698(v_39536, f5694(D9_39535), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82940, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t82941 = p_39533; ({ const Value t82942[] = {S37_39534, get(v_39536, NM(28), SITE(54164))}; invoke(t82941, NM(1353), SITE(54165), t82942, uint32_t(2)); }); })})})); t82938.next();) { const Value t82939 = listOf(t82938.now()); Value X_39544 = element(t82939, 0.0); Value w_39545 = element(t82939, 1.0);
{
(void)({ const Value t82943 = p_39533; ({ const Value t82944[] = {X_39544, Value((-30.0)), w_39545, TX(4873), Value(54.0), Value(3.4), N8_39538, Value(10.0)}; invoke(t82943, NM(522), SITE(54166), t82944, uint32_t(8)); }); });
(void)({ const Value t82945 = p_39533; ({ const Value t82946[] = {X_39544, Value((-30.0)), Value(7.4), TX(5078)}; invoke(t82945, NM(207), SITE(54167), t82946, uint32_t(4)); }); });
(void)({ const Value t82947 = p_39533; ({ const Value t82948[] = {X_39544, Value((-30.0)), Value(3.0), TX(5079)}; invoke(t82947, NM(207), SITE(54168), t82948, uint32_t(4)); }); });
}
}
return undefined;
}
// max 3320
Value w5796(const Call& c) { (void)c;     Value r_39848 = c[0]; 
return Value((std::ceil(((num(r_39848) * 1.1) / 1000.0)) * 1000.0));
}
// doomOf 4643
Value w5876(const Call& c) { Globals& G = *now_; (void)c;     Value place6_40390 = c[0]; 
return ({ const Value t84945 = ({ const Value t84943 = ({ const Value t84941 = global(NM(2), SITE(55316)); ({ const Value t84942[] = {G.DOOMED_162}; invoke(t84941, NM(415), SITE(55317), t84942, uint32_t(1)); }); }); ({ const Value t84944[] = {Value(function(w5877, "", 1, {place6_40390}, 2))}; invoke(t84943, NM(326), SITE(55318), t84944, uint32_t(1)); }); }); truthy(t84945) ? t84945 : TX(26); });
}
// live 5755
Value w5975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41007 = c[0]; Value S37_41008 = c[1]; Value D9_41009 = c[2]; Value v_41010 = c[3]; 
Value f3_41011 = ({ const Value t86510[] = {Value(({ Value t86511 = get(v_41010, NM(28), SITE(56318)); (num(t86511) / num(get(S37_41008, NM(252), SITE(56319)))); }))}; call(G.clamp3_167, undefined, t86510, uint32_t(1)); }); double R3_41012 = ({ Value t86512 = get(S37_41008, NM(1067), SITE(56320)); (num(t86512) / num(get(S37_41008, NM(252), SITE(56321)))); }); Value t_41013 = get(v_41010, NM(93), SITE(56322));
(void)({ const Value t86513 = self; ({ const Value t86514[] = {p_41007, Value(0.0), Value(Jmin(num(f3_41011), R3_41012)), (truthy(get(v_41010, NM(1735), SITE(56323))) ? TX(5605) : TX(252))}; invoke(t86513, NM(537), SITE(56324), t86514, uint32_t(4)); }); });
if (less(f3_41011, Value(R3_41012), 1)) {
(void)({ const Value t86515 = self; ({ const Value t86516[] = {p_41007, Value(R3_41012), f3_41011, TX(5606)}; invoke(t86515, NM(537), SITE(56325), t86516, uint32_t(4)); }); });
}
(void)({ const Value t86517[] = {p_41007, get(v_41010, NM(867), SITE(56326)), Value(21.0), Value(14.0), Value(50.0), TX(252), Value(76.0), made(SHAPE(1076), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_196, undefined, t86517, uint32_t(8)); });
(void)({ const Value t86518 = p_41007; ({ const Value t86519[] = {get(v_41010, NM(2439), SITE(56327)), Value(30.0), Value(28.0), Value(9.5), TX(5602), made(SHAPE(1077), {TX(35), Value(1.0)})}; invoke(t86518, NM(60), SITE(56328), t86519, uint32_t(6)); }); });
(void)({ const Value t86520 = p_41007; ({ const Value t86521[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t86522 = v_41010; ({ const Value t86523[] = {TX(5607), TX(5608)}; invoke(t86522, NM(196), SITE(56329), t86523, uint32_t(2)); }); })}; invoke(t86520, NM(204), SITE(56330), t86521, uint32_t(6)); }); });
(void)({ const Value t86524 = p_41007; ({ const Value t86525[] = {get(v_41010, NM(57), SITE(56331)), Value(80.0), Value(13.5), Value(42.0), TX(252), made(SHAPE(1078), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t86524, NM(60), SITE(56332), t86525, uint32_t(6)); }); });
Value s2_41014 = ({ const Value t86526[] = {Value((std::fabs(num(({ const Value t86527 = get(t_41013, NM(1900), SITE(56333)); truthy(t86527) ? t86527 : Value(0.0); }))) / 0.3))}; call(G.clamp3_167, undefined, t86526, uint32_t(1)); });
(void)({ const Value t86528 = p_41007; ({ const Value t86529[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_41014)))), Value(7.0), (less(s2_41014, Value(0.66), 1) ? TX(5606) : (less(s2_41014, Value(0.4), 1) ? TX(5609) : TX(5610)))}; invoke(t86528, NM(227), SITE(56334), t86529, uint32_t(5)); }); });
(void)({ const Value t86530 = p_41007; ({ const Value t86531[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t86532[] = {({ const Value t86533 = get(t_41013, NM(517), SITE(56335)); truthy(t86533) ? t86533 : Value(0.0); })}; call(G.clamp3_167, undefined, t86532, uint32_t(1)); })))), Value(7.0), TX(5611)}; invoke(t86530, NM(227), SITE(56336), t86531, uint32_t(5)); }); });
(void)({ const Value t86534 = p_41007; ({ const Value t86535[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(252), get(v_41010, NM(200), SITE(56337)), TX(5456)}; invoke(t86534, NM(217), SITE(56338), t86535, uint32_t(6)); }); });
for (Walk t86536(listed({listed({Value((-129.0)), Value((-34.0)), TX(5597), Value(equal(get(v_41010, NM(57), SITE(56339)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5609), get(t_41013, NM(2456), SITE(56340))}), listed({Value((-129.0)), Value(18.0), TX(5609), get(t_41013, NM(2259), SITE(56341))}), listed({Value(129.0), Value((-34.0)), TX(5596), Value(less(get(t_41013, NM(2419), SITE(56342)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5596), Value(less(get(t_41013, NM(2437), SITE(56343)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5609), Value(less(get(t_41013, NM(2243), SITE(56344)), Value(1.5), 0))})})); t86536.next();) { const Value t86537 = listOf(t86536.now()); Value px3_41015 = element(t86537, 0.0); Value py2_41016 = element(t86537, 1.0); Value c2_41017 = element(t86537, 2.0); Value on13_41018 = element(t86537, 3.0);
(void)({ const Value t86538 = p_41007; ({ const Value t86539[] = {px3_41015, py2_41016, Value(5.0), (truthy(({ const Value t86541 = get(v_41010, NM(171), SITE(56345)); !truthy(t86541) ? t86541 : ({ const Value t86540 = on13_41018; truthy(t86540) ? t86540 : get(v_41010, NM(186), SITE(56346)); }); })) ? c2_41017 : TX(5612))}; invoke(t86538, NM(207), SITE(56347), t86539, uint32_t(4)); }); });
}
return undefined;
}
// back 6313
Value w6016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41244 = c[0]; Value S37_41245 = c[1]; 
(void)({ const Value t87300 = p_41244; ({ const Value t87301[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(4874), TX(5142), Value(1.4)}; invoke(t87300, NM(242), SITE(56815), t87301, uint32_t(5)); }); });
(void)({ const Value t87302 = p_41244; ({ const Value t87303[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(5761), TX(3534)}; invoke(t87302, NM(242), SITE(56816), t87303, uint32_t(4)); }); });
(void)({ const Value t87304[] = {Value(34.0), Value(function(w6017, "", 2, {p_41244, S37_41245, self}, 2))}; call(G.rowOf_198, undefined, t87304, uint32_t(2)); });
(void)({ const Value t87305[] = {Value(20.0), Value(function(w6018, "", 2, {p_41244, self}, 2))}; call(G.rowOf_198, undefined, t87305, uint32_t(2)); });
double n3_41246 = ({ Value t87306 = get(S37_41245, NM(252), SITE(56817)); (num(t87306) / num(get(S37_41245, NM(2452), SITE(56818)))); });
Value e_41247 = ({ const Value t87307 = p_41244; ({ const Value t87308[] = {S37_41245, Value((206.0 / n3_41246)), Value(10.0)}; invoke(t87307, NM(268), SITE(56819), t87308, uint32_t(3)); }); });
{ Value i_41252 = Value(0.0);
for (; less(i_41252, Value(n3_41246), 2); (void)(i_41252 = add(i_41252, e_41247))) {
{
double f3_41253 = (num(i_41252) / n3_41246); bool r_41254 = ({ double t87311 = ({ Value t87310 = i_41252; (num(t87310) * num(get(S37_41245, NM(2452), SITE(56820)))); }); less(Value(t87311), get(S37_41245, NM(1067), SITE(56821)), 3); });
(void)({ const Value t87312 = p_41244; ({ const Value t87313[] = {Value(({ double t87315 = ({ Value t87314 = i_41252; (num(t87314) * num(get(S37_41245, NM(2452), SITE(56822)))); }); (t87315 / num(get(S37_41245, NM(2433), SITE(56823)))); })), Value((num(({ const Value t87316 = self; ({ const Value t87317[] = {Value(f3_41253)}; invoke(t87316, NM(76), SITE(56824), t87317, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t87318 = self; ({ const Value t87319[] = {Value(f3_41253)}; invoke(t87318, NM(198), SITE(56825), t87319, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_41246))), (r_41254 ? TX(4915) : TX(5762)), ({ Obj* t87320 = object(2); copyInto(t87320, G.SQUARE_192); t87320->put(NM(2423), Value(0.2)); Value{t87320}; })}; invoke(t87312, NM(2430), SITE(56826), t87313, uint32_t(6)); }); });
}
} }
(void)({ const Value t87321 = p_41244; ({ const Value t87322[] = {add(TX(4862), get(S37_41245, NM(2433), SITE(56827))), Value((-88.0)), Value(78.0), Value(7.6), TX(5763)}; invoke(t87321, NM(565), SITE(56828), t87322, uint32_t(5)); }); });
return undefined;
}
// Y 6327
Value w6020(const Call& c) { (void)c;     Value f3_41256 = c[0]; 
return Value((60.0 - (104.0 * num(f3_41256))));
}
// moveTo 8684
Value w6170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41910 = c[0]; Value y_41911 = c[1]; 
(void)({ const Value t88940[] = {x_41910, y_41911}; call(G.see_287, undefined, t88940, uint32_t(2)); });
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = true);
(void)(G.ax_291 = x_41910);
(void)(G.ay_292 = y_41911);
(void)({ const Value t88941 = get(G.P_274, NM(139), SITE(58031)); ({ const Value t88942[] = {self, x_41910, y_41911}; invoke(t88941, NM(272), SITE(58032), t88942, uint32_t(3)); }); });
return undefined;
}
// save 8791
Value w6188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88993 = G.stack_286; ({ const Value t88994[] = {G.kx_284, G.ky_285}; invoke(t88993, NM(5), SITE(58071), t88994, uint32_t(2)); }); });
(void)({ const Value t88995 = get(G.P_274, NM(54), SITE(58072)); ({ const Value t88996[] = {self}; invoke(t88995, NM(272), SITE(58073), t88996, uint32_t(1)); }); });
return undefined;
}
// function 9358
Value w6227(const Call& c) { (void)c;   const Value c2_42113 = c.fn->held_()[0]; const Value X_42114 = c.fn->held_()[1]; const Value Y_42115 = c.fn->held_()[2]; const Value x_42108 = c.fn->held_()[3]; const Value m3_42110 = c.fn->held_()[4]; const Value dir_42112 = c.fn->held_()[5]; const Value y_42109 = c.fn->held_()[6];  const Value t89293 = listOf(c[0]); Value a2_42121 = element(t89293, 0.0); Value b_42122 = element(t89293, 1.0); Value i_42123 = c[1]; 
return ({ const Value t89294 = c2_42113; const Value t89295 = element(t89294, (truthy(i_42123) ? TX(87) : TX(88))); ({ const Value t89296[] = {f6224(a2_42121, x_42108, m3_42110, dir_42112), Value(f6225(b_42122, y_42109, m3_42110))}; call(t89295, t89294, t89296, uint32_t(2)); }); });
}
// at11 9722
Value f6266(Value u_42436, Value v_42437, Value L1_42421, Value R1_42422, Value l2_42423, Value r22_42424, Value ya_42425, Value yb_42426, Value yc_42427, Value yd_42428) { Globals& G = *now_; 
return listed({({ const Value t90154[] = {({ const Value t90155[] = {L1_42421, R1_42422, u_42436}; call(G.mix_26, undefined, t90155, uint32_t(3)); }), ({ const Value t90156[] = {l2_42423, r22_42424, u_42436}; call(G.mix_26, undefined, t90156, uint32_t(3)); }), v_42437}; call(G.mix_26, undefined, t90154, uint32_t(3)); }), ({ const Value t90157[] = {({ const Value t90158[] = {ya_42425, yb_42426, u_42436}; call(G.mix_26, undefined, t90158, uint32_t(3)); }), ({ const Value t90159[] = {yc_42427, yd_42428, u_42436}; call(G.mix_26, undefined, t90159, uint32_t(3)); }), v_42437}; call(G.mix_26, undefined, t90157, uint32_t(3)); })});
}
// draw 10181
Value w6296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42598 = c[0]; Value r_42599 = c[1]; Value s2_42600 = c[2]; 
(void)({ const Value t90568 = P14_42598; ({ const Value t90569[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_352}; invoke(t90568, NM(215), SITE(59136), t90569, uint32_t(5)); }); });
(void)({ const Value t90570 = P14_42598; ({ const Value t90571[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t90572 = P14_42598; ({ const Value t90573[] = {G.COPPER_354}; invoke(t90572, NM(209), SITE(59137), t90573, uint32_t(1)); }); })}; invoke(t90570, NM(203), SITE(59138), t90571, uint32_t(2)); }); });
(void)({ const Value t90574 = P14_42598; ({ const Value t90575[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_42600, made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90574, NM(214), SITE(59139), t90575, uint32_t(10)); }); });
(void)({ const Value t90576 = P14_42598; ({ const Value t90577[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_352}; invoke(t90576, NM(215), SITE(59140), t90577, uint32_t(5)); }); });
(void)({ const Value t90578 = P14_42598; ({ const Value t90579[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_42600, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90578, NM(214), SITE(59141), t90579, uint32_t(10)); }); });
Value l_42601 = Value(array());
{ double e_42602 = 0.0;
for (; (e_42602 <= 10.0); (e_42602 = (e_42602 + 1.0))) {
{
double t_42603 = (M_PI * (1.0 - (e_42602 / 10.0)));
(void)({ const Value t90581 = l_42601; ({ const Value t90582[] = {listed({Value((20.0 + (12.5 * std::cos(t_42603)))), Value((24.3 + (7.6 * std::sin(t_42603))))})}; invoke(t90581, NM(5), SITE(59142), t90582, uint32_t(1)); }); });
}
} }
(void)({ const Value t90583 = P14_42598; ({ const Value t90584[] = {l_42601, ({ const Value t90585 = P14_42598; ({ const Value t90586[] = {G.COPPER_354}; invoke(t90585, NM(209), SITE(59143), t90586, uint32_t(1)); }); })}; invoke(t90583, NM(203), SITE(59144), t90584, uint32_t(2)); }); });
(void)({ const Value t90587 = P14_42598; ({ const Value t90588[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_352}; invoke(t90587, NM(204), SITE(59145), t90588, uint32_t(5)); }); });
(void)({ const Value t90589[] = {P14_42598, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90589, uint32_t(7)); });
(void)({ const Value t90590[] = {P14_42598, Value(20.0), Value(36.0)}; call(G.cross_360, undefined, t90590, uint32_t(3)); });
(void)({ const Value t90591 = P14_42598; ({ const Value t90592[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_352}; invoke(t90591, NM(204), SITE(59146), t90592, uint32_t(5)); }); });
(void)({ const Value t90593 = P14_42598; ({ const Value t90594[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_352}; invoke(t90593, NM(203), SITE(59147), t90594, uint32_t(2)); }); });
for (Walk t90595(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t90595.next();) { Value a2_42604 = t90595.now();
(void)({ const Value t90596 = P14_42598; ({ const Value t90597[] = {a2_42604, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t90596, NM(215), SITE(59148), t90597, uint32_t(5)); }); });
}
(void)({ const Value t90598 = P14_42598; ({ const Value t90599[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t90598, NM(204), SITE(59149), t90599, uint32_t(5)); }); });
return undefined;
}
// stadium 10790
Value w6355(const Call& c) { Globals& G = *now_; (void)c;     Value K_42957 = c[0]; Value i_42958 = c[1]; Value T4_42959 = c[2]; 
Value P14_42960 = f89(K_42957, T4_42959, made(SHAPE(1113), {Value(1.0)})); double W6_42961 = 104.0; bool day62_42962 = (Jmod(num(({ Value t91430 = get(get(K_42957, NM(90), SITE(59672)), NM(320), SITE(59673)); add(t91430, Value(double(i32((num(get(get(K_42957, NM(92), SITE(59674)), NM(93), SITE(59675))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_42963 = (((day62_42962 && less(get(K_42957, NM(68), SITE(59676)), Value(13.0), 1)) && less(get(K_42957, NM(68), SITE(59677)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_42957, NM(90), SITE(59678)), NM(320), SITE(59679)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_42957, NM(68), SITE(59680)), Value(18.0), 1)) && less(get(K_42957, NM(68), SITE(59681)), Value(23.0), 0))); double on13_42964 = ({ double t91433 = (0.5 * num(get(get(K_42957, NM(190), SITE(59682)), NM(179), SITE(59683)))); Jmax(t91433, num((game_42963 ? ({ const Value t91431 = get(K_42957, NM(190), SITE(59684)); ({ const Value t91432[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t91431, NM(171), SITE(59685), t91432, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t91434(listed({Value(((-W6_42961) + 14.0)), Value((W6_42961 - 14.0))})); t91434.next();) { Value a2_42966 = t91434.now();
(void)f192(K_42957, P14_42960, a2_42966, 66.0, (on13_42964 * 0.9));
}
(void)({ const Value t91435 = P14_42960; ({ const Value t91436[] = {Value((-W6_42961)), Value((-2.0)), Value((2.0 * W6_42961)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t91435, NM(204), SITE(59686), t91436, uint32_t(5)); }); });
(void)({ const Value t91437 = P14_42960; ({ const Value t91438[] = {listed({listed({Value((-W6_42961)), Value(12.0)}), listed({Value(((-W6_42961) - 3.0)), Value(27.0)}), listed({Value((W6_42961 + 3.0)), Value(27.0)}), listed({Value(W6_42961), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t91437, NM(203), SITE(59687), t91438, uint32_t(2)); }); });
(void)({ const Value t91439 = P14_42960; ({ const Value t91440[] = {listed({listed({Value((-W6_42961)), Value(12.0)}), listed({Value(((-W6_42961) - 3.0)), Value(27.0)}), listed({Value((W6_42961 + 3.0)), Value(27.0)}), listed({Value(W6_42961), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t91439, NM(212), SITE(59688), t91440, uint32_t(3)); }); });
Value l_42965 = Value(array());
{ double e_42967 = 1.0;
for (; (e_42967 < 26.0); (e_42967 = (e_42967 + 1.0))) {
(void)({ const Value t91442 = l_42965; ({ const Value t91443[] = {listed({listed({Value(((-W6_42961) + (e_42967 * 8.0))), Value(0.0)}), listed({({ Value t91445 = ({ const Value t91444[] = {Value((-W6_42961)), Value(((-W6_42961) - 3.0)), Value(0.9)}; call(G.mix_26, undefined, t91444, uint32_t(3)); }); add(t91445, Value((e_42967 * 8.24))); }), Value(26.0)})})}; invoke(t91442, NM(5), SITE(59689), t91443, uint32_t(1)); }); });
} }
(void)({ const Value t91446 = P14_42960; ({ const Value t91447[] = {l_42965, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_42959, NM(191), SITE(59690))))))}; invoke(t91446, NM(205), SITE(59691), t91447, uint32_t(3)); }); });
(void)({ const Value t91448 = P14_42960; ({ const Value t91449[] = {Value(((-W6_42961) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_42958, NM(72), SITE(59692)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t91448, NM(214), SITE(59693), t91449, uint32_t(10)); }); });
(void)({ const Value t91450 = P14_42960; ({ const Value t91451[] = {listed({listed({Value(((-W6_42961) - 9.0)), Value(27.0)}), listed({Value(((-W6_42961) - 7.0)), Value(30.6)}), listed({Value((W6_42961 + 7.0)), Value(30.6)}), listed({Value((W6_42961 + 9.0)), Value(27.0)})}), ({ const Value t91452 = P14_42960; ({ const Value t91453[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t91452, NM(209), SITE(59694), t91453, uint32_t(1)); }); })}; invoke(t91450, NM(203), SITE(59695), t91451, uint32_t(2)); }); });
(void)({ const Value t91454 = P14_42960; ({ const Value t91455[] = {Value(((-W6_42961) - 9.0)), Value(26.2), Value(((2.0 * W6_42961) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t91454, NM(204), SITE(59696), t91455, uint32_t(6)); }); });
for (Walk t91456(listed({Value(((-W6_42961) - 4.0)), Value((W6_42961 + 4.0))})); t91456.next();) { Value a2_42968 = t91456.now();
(void)f192(K_42957, P14_42960, a2_42968, 72.0, on13_42964);
}
if ((on13_42964 > 0.02)) {
(void)({ const Value t91457 = P14_42960; ({ const Value t91458[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_42964))}; invoke(t91457, NM(219), SITE(59697), t91458, uint32_t(5)); }); });
}
{ double e_42969 = 0.0;
for (; (e_42969 < 7.0); (e_42969 = (e_42969 + 1.0))) {
{
double a2_42970 = ((-84.0) + (e_42969 * 28.0)); double u_42971 = std::sin(({ double t91460 = (num(get(K_42957, NM(94), SITE(59698))) * 2.4); (t91460 + e_42969); }));
(void)({ const Value t91461 = P14_42960; ({ const Value t91462[] = {listed({listed({listed({Value(a2_42970), Value(30.6)}), listed({Value(a2_42970), Value(39.0)})})}), get(P14_42960, NM(196), SITE(59699)), Value(0.9)}; invoke(t91461, NM(205), SITE(59700), t91462, uint32_t(3)); }); });
(void)({ const Value t91463 = P14_42960; ({ const Value t91464[] = {listed({listed({Value(a2_42970), Value(38.8)}), listed({Value((a2_42970 + 2.6)), Value((38.6 + (0.3 * u_42971)))}), listed({Value((a2_42970 + 5.0)), Value((38.8 - (0.3 * u_42971)))}), listed({Value((a2_42970 + 5.0)), Value((35.8 - (0.3 * u_42971)))}), listed({Value((a2_42970 + 2.6)), Value((35.6 + (0.3 * u_42971)))}), listed({Value(a2_42970), Value(35.8)})}), (truthy(double(i32(e_42969) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t91463, NM(203), SITE(59701), t91464, uint32_t(2)); }); });
}
} }
(void)({ const Value t91465 = P14_42960; ({ const Value t91466[] = {TX(5976), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t91465, NM(60), SITE(59702), t91466, uint32_t(5)); }); });
if ((game_42963 || day62_42962)) {
{ double e_42972 = 0.0;
for (; (e_42972 < 30.0); (e_42972 = (e_42972 + 1.0))) {
(void)({ const Value t91468 = K_42957; ({ const Value t91469[] = {Value(({ double t91471 = ({ double t91470 = (num(get(i_42958, NM(81), SITE(59703))) - 80.0); (t91470 + (e_42972 * 5.4)); }); (t91471 + (3.0 * std::sin((e_42972 * 7.0)))); })), Value(({ double t91472 = (num(get(i_42958, NM(74), SITE(59704))) - 5.0); (t91472 - (Jmod(e_42972, 4.0) * 2.0)); })), ({ Obj* t91473 = object(4); copyInto(t91473, ({ const Value t91474 = K_42957; ({ const Value t91475[] = {Value(double(i32(num(({ Value t91476 = get(i_42958, NM(72), SITE(59705)); add(t91476, Value(e_42972)); }))) & i32(4095.0)))}; invoke(t91474, NM(323), SITE(59706), t91475, uint32_t(1)); }); })); t91473->put(NM(102), (truthy(Jmod(e_42972, 3.0)) ? TX(5977) : TX(1954))); t91473->put(NM(85), Value((truthy(double(i32(e_42972) & i32(1.0))) ? 1.0 : (-1.0)))); t91473->put(NM(79), Value(({ double t91477 = (num(get(K_42957, NM(94), SITE(59707))) * 4.6); (t91477 + e_42972); }))); Value{t91473}; })}; invoke(t91468, NM(96), SITE(59708), t91469, uint32_t(3)); }); });
} }
}
for (Walk t91478(listed({Value(((-W6_42961) - 22.0)), Value(((-W6_42961) - 32.0)), Value((W6_42961 + 24.0)), Value((W6_42961 + 34.0))})); t91478.next();) { Value a2_42973 = t91478.now();
(void)({ const Value t91479 = P14_42960; ({ const Value t91480[] = {a2_42973, Value(0.0), Value((13.0 + double(i32(num(a2_42973)) & i32(3.0)))), TX(70), Value(double(i32(num(a2_42973)) & i32(7.0)))}; invoke(t91479, NM(221), SITE(59709), t91480, uint32_t(5)); }); });
}
return undefined;
}
// function 11234
Value w6376(const Call& c) { (void)c;     Value p_43060 = c[0]; Value q2_43061 = c[1]; 
return Value(({ Value t91672 = element(q2_43061, 1.0); (num(t91672) - num(element(p_43060, 1.0))); }));
}
// ibex 11861
Value w6430(const Call& c) { (void)c;     Value K_43402 = c[0]; Value q2_43403 = c[1]; 
(void)({ const Value t92572 = K_43402; ({ const Value t92573[] = {q2_43403, TX(461), made(SHAPE(224), {Value(10.0)})}; invoke(t92572, NM(1419), SITE(60496), t92573, uint32_t(3)); }); });
return undefined;
}
// brickchurch 13638
Value w6531(const Call& c) { Globals& G = *now_; (void)c;     Value K_44306 = c[0]; Value i_44307 = c[1]; Value T4_44308 = c[2]; 
Value P14_44309 = f89(K_44306, T4_44308, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t95536 = T4_44308; ({ const Value t95537[] = {Value(1.0)}; invoke(t95536, NM(97), SITE(62526), t95537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_44310 = ({ Value t95540 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t95540, double(i32((num(({ const Value t95538 = T4_44308; ({ const Value t95539[] = {Value(2.0)}; invoke(t95538, NM(97), SITE(62527), t95539, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_44311 = (34.0 + (14.0 * num(({ const Value t95541 = T4_44308; ({ const Value t95542[] = {Value(3.0)}; invoke(t95541, NM(97), SITE(62528), t95542, uint32_t(1)); }); }))));
(void)({ const Value t95543 = P14_44309; ({ const Value t95544[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_44310, G.TILE_266, Value(0.0)}; invoke(t95543, NM(123), SITE(62529), t95544, uint32_t(8)); }); });
{ double e_44312 = 0.0;
for (; (e_44312 < 7.0); (e_44312 = (e_44312 + 1.0))) {
(void)({ const Value t95546 = P14_44309; ({ const Value t95547[] = {Value((10.0 + (e_44312 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_44308, NM(191), SITE(62530)), Value(1.0), 1))}; invoke(t95546, NM(204), SITE(62531), t95547, uint32_t(6)); }); });
} }
(void)({ const Value t95548 = P14_44309; ({ const Value t95549[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_44307, NM(72), SITE(62532)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t95548, NM(214), SITE(62533), t95549, uint32_t(10)); }); });
(void)({ const Value t95550 = P14_44309; ({ const Value t95551[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_44311), b_44310}; invoke(t95550, NM(204), SITE(62534), t95551, uint32_t(5)); }); });
for (Walk t95552(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t95552.next();) { const Value t95553 = listOf(t95552.now()); Value u_44313 = element(t95553, 0.0); Value n3_44314 = element(t95553, 1.0); Value d_44315 = element(t95553, 2.0); Value w_44316 = element(t95553, 3.0); Value hh_44317 = element(t95553, 4.0);
(void)({ const Value t95554 = P14_44309; ({ const Value t95555[] = {Value((-0.6)), Value((h4_44311 * num(u_44313))), n3_44314, Value(1.0), d_44315, Value(0.0), w_44316, hh_44317, add(get(i_44307, NM(72), SITE(62535)), Value(3.0)), made(SHAPE(1150), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t95554, NM(214), SITE(62536), t95555, uint32_t(10)); }); });
}
if (less(({ const Value t95556 = T4_44308; ({ const Value t95557[] = {Value(4.0)}; invoke(t95556, NM(97), SITE(62537), t95557, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t95558 = P14_44309; ({ const Value t95559[] = {listed({listed({Value((-3.6)), Value(h4_44311)}), listed({Value(3.5), Value((h4_44311 + 34.0))}), listed({Value(10.6), Value(h4_44311)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t95558, NM(203), SITE(62538), t95559, uint32_t(2)); }); });
} else {
{
(void)({ const Value t95560 = P14_44309; ({ const Value t95561[] = {listed({listed({Value((-3.0)), Value(h4_44311)}), listed({Value((-3.0)), Value((h4_44311 + 3.0))}), listed({Value((-0.6)), Value((h4_44311 + 3.0))}), listed({Value((-0.6)), Value((h4_44311 + 6.0))}), listed({Value(1.6), Value((h4_44311 + 6.0))}), listed({Value(1.6), Value((h4_44311 + 9.0))}), listed({Value(5.4), Value((h4_44311 + 9.0))}), listed({Value(5.4), Value((h4_44311 + 6.0))}), listed({Value(7.6), Value((h4_44311 + 6.0))}), listed({Value(7.6), Value((h4_44311 + 3.0))}), listed({Value(10.0), Value((h4_44311 + 3.0))}), listed({Value(10.0), Value(h4_44311)})}), b_44310}; invoke(t95560, NM(203), SITE(62539), t95561, uint32_t(2)); }); });
(void)({ const Value t95562 = P14_44309; ({ const Value t95563[] = {Value(0.4), Value((h4_44311 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1150), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t95562, NM(214), SITE(62540), t95563, uint32_t(10)); }); });
}
}
(void)({ const Value t95564 = P14_44309; ({ const Value t95565[] = {Value(3.5), Value((h4_44311 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t95564, NM(207), SITE(62541), t95565, uint32_t(5)); }); });
(void)({ const Value t95566 = P14_44309; ({ const Value t95567[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_44311)}), listed({Value(10.0), Value(h4_44311)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t95566, NM(212), SITE(62542), t95567, uint32_t(3)); }); });
(void)({ const Value t95568 = P14_44309; ({ const Value t95569[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t95568, NM(221), SITE(62543), t95569, uint32_t(5)); }); });
(void)({ const Value t95570 = P14_44309; ({ const Value t95571[] = {Value(56.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t95570, NM(221), SITE(62544), t95571, uint32_t(5)); }); });
return undefined;
}
// merlons 13931
Value f6553(double a2_44481, double b_44482, double w_44483, Value q2_44484, Value P14_44473, Value T4_44467, double g_44468) { 
{ double e_44485 = 0.0;
for (; (e_44485 <= std::floor(((w_44483 / 2.4) - 0.5))); (e_44485 = (e_44485 + 1.0))) {
(void)({ const Value t96187 = P14_44473; ({ const Value t96188[] = {Value(((a2_44481 + (e_44485 * 2.4)) + 0.2)), Value((b_44482 - 0.1)), Value(1.3), Value(1.5), q2_44484, Value(((num(get(T4_44467, NM(191), SITE(62923))) * g_44468) > 1.2))}; invoke(t96187, NM(204), SITE(62924), t96188, uint32_t(6)); }); });
} }
return undefined;
}
// hops 14173
Value w6578(const Call& c) { Globals& G = *now_; (void)c;     Value K_44661 = c[0]; Value l_44662 = c[1]; Value T4_44663 = c[2]; 
const Value t96558 = K_44661; needObject(t96558); Value c2_44664 = get(t96558, NM(99), SITE(63094)); Value css11_44665 = get(t96558, NM(188), SITE(63095)); Value mixc12_44666 = get(t96558, NM(189), SITE(63096)); Value L2_44667 = get(t96558, NM(190), SITE(63097)); const Value t96559 = T4_44663; needObject(t96559); Value m3_44668 = get(t96559, NM(191), SITE(63098)); Value doy_44669 = ({ const Value t96560[] = {K_44661}; call(G.doyOf_270, undefined, t96560, uint32_t(1)); }); Value up6_44670 = ({ const Value t96561[] = {doy_44669, Value(118.0), Value(190.0)}; call(G.ease_28, undefined, t96561, uint32_t(3)); }); double on13_44671 = (num(up6_44670) * (1.0 - num(({ const Value t96562[] = {doy_44669, Value((236.0 + (20.0 * num(({ const Value t96563 = T4_44663; ({ const Value t96564[] = {Value(1.0)}; invoke(t96563, NM(97), SITE(63099), t96564, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t96565 = T4_44663; ({ const Value t96566[] = {Value(1.0)}; invoke(t96565, NM(97), SITE(63100), t96566, uint32_t(1)); }); })))))}; call(G.ease_28, undefined, t96562, uint32_t(3)); })))); double H5_44672 = 7.0;
(void)({ const Value t96567 = c2_44664; invoke(t96567, NM(132), SITE(63101), nullptr, uint32_t(0)); });
for (Walk t96568(l_44662); t96568.next();) { Value p_44674 = t96568.now();
if ((Jmod(num(get(p_44674, NM(78), SITE(63102))), 4.0) == 0.0)) {
{
(void)({ const Value t96569 = c2_44664; ({ const Value t96570[] = {get(p_44674, NM(0), SITE(63103)), get(p_44674, NM(33), SITE(63104))}; invoke(t96569, NM(139), SITE(63105), t96570, uint32_t(2)); }); });
(void)({ const Value t96571 = c2_44664; ({ const Value t96572[] = {get(p_44674, NM(0), SITE(63106)), Value(({ Value t96573 = get(p_44674, NM(33), SITE(63107)); (num(t96573) - (H5_44672 * num(m3_44668))); }))}; invoke(t96571, NM(138), SITE(63108), t96572, uint32_t(2)); }); });
}
}
}
(void)({ const Value t96576 = ({ const Value t96574 = T4_44663; ({ const Value t96575[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t96574, NM(134), SITE(63109), t96575, uint32_t(1)); }); }); set(c2_44664, NM(131), t96576, SITE(63110)); t96576; });
(void)({ const double t96577 = Jmax(0.9, (0.16 * num(m3_44668))); set(c2_44664, NM(135), Value(t96577), SITE(63111)); t96577; });
(void)({ const Value t96578 = c2_44664; invoke(t96578, NM(136), SITE(63112), nullptr, uint32_t(0)); });
(void)({ const Value t96579 = c2_44664; invoke(t96579, NM(132), SITE(63113), nullptr, uint32_t(0)); });
(void)({ const Value t96580 = c2_44664; ({ const Value t96581[] = {get(element(l_44662, 0.0), NM(0), SITE(63114)), Value(({ Value t96582 = get(element(l_44662, 0.0), NM(33), SITE(63115)); (num(t96582) - (H5_44672 * num(m3_44668))); }))}; invoke(t96580, NM(139), SITE(63116), t96581, uint32_t(2)); }); });
for (Walk t96583(l_44662); t96583.next();) { Value p_44675 = t96583.now();
(void)({ const Value t96584 = c2_44664; ({ const Value t96585[] = {get(p_44675, NM(0), SITE(63117)), Value(({ Value t96586 = get(p_44675, NM(33), SITE(63118)); (num(t96586) - (H5_44672 * num(m3_44668))); }))}; invoke(t96584, NM(138), SITE(63119), t96585, uint32_t(2)); }); });
}
if (equal(get(element(l_44662, 0.0), NM(78), SITE(63120)), Value(0.0))) {
{
(void)({ const Value t96587 = c2_44664; ({ const Value t96588[] = {get(element(l_44662, 0.0), NM(0), SITE(63121)), Value(({ Value t96589 = get(element(l_44662, 0.0), NM(33), SITE(63122)); (num(t96589) - (H5_44672 * num(m3_44668))); }))}; invoke(t96587, NM(139), SITE(63123), t96588, uint32_t(2)); }); });
(void)({ const Value t96590 = c2_44664; ({ const Value t96591[] = {Value(({ Value t96592 = get(element(l_44662, 0.0), NM(0), SITE(63124)); (num(t96592) - (3.0 * num(m3_44668))); })), get(element(l_44662, 0.0), NM(33), SITE(63125))}; invoke(t96590, NM(138), SITE(63126), t96591, uint32_t(2)); }); });
}
}
(void)({ const Value t96593 = get(T4_44663, NM(196), SITE(63127)); set(c2_44664, NM(131), t96593, SITE(63128)); t96593; });
(void)({ const double t96594 = 0.7; set(c2_44664, NM(135), Value(t96594), SITE(63129)); t96594; });
(void)({ const Value t96595 = c2_44664; invoke(t96595, NM(136), SITE(63130), nullptr, uint32_t(0)); });
if ((on13_44671 < 0.04)) {
return undefined;
}
double h4_44673 = (H5_44672 * Jmin(1.0, (on13_44671 * 1.05)));
(void)({ const Value t96596 = c2_44664; invoke(t96596, NM(132), SITE(63131), nullptr, uint32_t(0)); });
for (Walk t96597(l_44662); t96597.next();) { Value p_44676 = t96597.now();
{
double w_44677 = ((0.16 + (0.3 * on13_44671)) * num(m3_44668)); double lean5_44678 = (((truthy(double(i32(num(get(p_44676, NM(78), SITE(63132)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_44668)); double n3_44679 = 7.0;
{ double e_44680 = 0.0;
for (; (e_44680 <= n3_44679); (e_44680 = (e_44680 + 1.0))) {
{
double u_44681 = (e_44680 / n3_44679);
(void)({ const Value t96599 = c2_44664; const Value t96600 = element(t96599, (truthy(e_44680) ? TX(87) : TX(88))); ({ const Value t96601[] = {Value(({ Value t96603 = add(get(p_44676, NM(0), SITE(63133)), Value((lean5_44678 * u_44681))); (num(t96603) - ((w_44677 * (0.55 + (0.5 * num(({ const Value t96602[] = {get(p_44676, NM(78), SITE(63134)), Value(e_44680), get(T4_44663, NM(192), SITE(63135))}; call(G.hash_29, undefined, t96602, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44681)))); })), Value(({ Value t96604 = get(p_44676, NM(33), SITE(63136)); (num(t96604) - ((u_44681 * h4_44673) * num(m3_44668))); }))}; call(t96600, t96599, t96601, uint32_t(2)); }); });
}
} }
{ double e_44682 = n3_44679;
for (; (e_44682 >= 0.0); (e_44682 = (e_44682 - 1.0))) {
{
double u_44683 = (e_44682 / n3_44679);
(void)({ const Value t96606 = c2_44664; ({ const Value t96607[] = {({ Value t96609 = add(get(p_44676, NM(0), SITE(63137)), Value((lean5_44678 * u_44683))); add(t96609, Value(((w_44677 * (0.55 + (0.5 * num(({ const Value t96608[] = {get(p_44676, NM(78), SITE(63138)), Value(e_44682), add(get(T4_44663, NM(192), SITE(63139)), Value(1.0))}; call(G.hash_29, undefined, t96608, uint32_t(3)); }))))) * (0.6 + (0.6 * u_44683))))); }), Value(({ Value t96610 = get(p_44676, NM(33), SITE(63140)); (num(t96610) - ((u_44683 * h4_44673) * num(m3_44668))); }))}; invoke(t96606, NM(138), SITE(63141), t96607, uint32_t(2)); }); });
}
} }
(void)({ const Value t96611 = c2_44664; invoke(t96611, NM(137), SITE(63142), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96620 = ({ const Value t96612[] = {({ const Value t96613[] = {({ const Value t96614 = K_44661; ({ const Value t96615[] = {get(T4_44663, NM(74), SITE(63143)), ({ const Value t96616 = L2_44667; ({ const Value t96617[] = {({ const Value t96618[] = {listed({Value(92.0), Value(128.0), Value(56.0)}), listed({Value(132.0), Value(150.0), Value(70.0)}), ({ const Value t96619[] = {doy_44669, Value(215.0), Value(245.0)}; call(G.ease_28, undefined, t96619, uint32_t(3)); })}; call(mixc12_44666, undefined, t96618, uint32_t(3)); })}; invoke(t96616, NM(229), SITE(63144), t96617, uint32_t(1)); }); })}; invoke(t96614, NM(248), SITE(63145), t96615, uint32_t(2)); }); }), get(L2_44667, NM(62), SITE(63146)), Value((0.35 * num(get(L2_44667, NM(179), SITE(63147)))))}; call(mixc12_44666, undefined, t96613, uint32_t(3)); })}; call(css11_44665, undefined, t96612, uint32_t(1)); }); set(c2_44664, NM(49), t96620, SITE(63148)); t96620; });
(void)({ const Value t96621 = c2_44664; invoke(t96621, NM(134), SITE(63149), nullptr, uint32_t(0)); });
if (less(m3_44668, Value(3.0), 1)) {
{
(void)({ const Value t96622 = get(T4_44663, NM(196), SITE(63150)); set(c2_44664, NM(131), t96622, SITE(63151)); t96622; });
(void)({ const double t96623 = 0.6; set(c2_44664, NM(135), Value(t96623), SITE(63152)); t96623; });
(void)({ const Value t96624 = c2_44664; invoke(t96624, NM(54), SITE(63153), nullptr, uint32_t(0)); });
(void)({ const Value t96625 = c2_44664; const Value t96627 = get(t96625, NM(151), SITE(63154)); const double t96628 = (num(t96627) * 0.35); set(t96625, NM(151), Value(t96628), SITE(63155)); t96628; });
(void)({ const Value t96629 = c2_44664; invoke(t96629, NM(136), SITE(63156), nullptr, uint32_t(0)); });
(void)({ const Value t96630 = c2_44664; invoke(t96630, NM(61), SITE(63157), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// combine 15925
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value K_45362 = c[0]; Value q2_45363 = c[1]; Value T4_45364 = c[2]; 
Value doy_45365 = ({ const Value t98179[] = {K_45362}; call(G.doyOf_270, undefined, t98179, uint32_t(1)); }); bool on13_45366 = (less(doy_45365, Value(186.0), 1) && less(doy_45365, Value(236.0), 0));
Value g_45367 = ({ const Value t98180[] = {K_45362, Value(70.0), Value(1.5), Value((num(({ const Value t98181 = T4_45364; ({ const Value t98182[] = {Value(1.0)}; invoke(t98181, NM(97), SITE(64167), t98182, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98180, uint32_t(4)); }); Value X_45368 = ((on13_45366 && less(get(get(K_45362, NM(91), SITE(64171)), NM(463), SITE(64172)), Value(0.3), 0)) ? ({ Value t98183 = get(q2_45363, NM(81), SITE(64168)); add(t98183, get(g_45367, NM(0), SITE(64169))); }) : get(q2_45363, NM(81), SITE(64170))); Value d_45369 = (on13_45366 ? get(g_45367, NM(85), SITE(64173)) : Value(1.0)); const Value t98186 = listOf(({ const Value t98184 = T4_45364; ({ const Value t98185[] = {X_45368}; invoke(t98184, NM(6), SITE(64174), t98185, uint32_t(1)); }); })); Value x_45370 = element(t98186, 0.0); Value y_45371 = element(t98186, 1.0); Value P14_45372 = ({ Value t98188 = ({ Obj* t98187 = object(3); copyInto(t98187, T4_45364); t98187->put(NM(0), x_45370); t98187->put(NM(33), y_45371); Value{t98187}; }); f89(K_45362, t98188, made(SHAPE(171), {d_45369})); }); Value col_45373 = ({ Value t98189 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t98189, Jmod(std::fabs(num(get(q2_45363, NM(78), SITE(64175)))), 3.0)); });
(void)({ const Value t98190 = T4_45364; ({ const Value t98191[] = {x_45370, y_45371, Value(4.0)}; invoke(t98190, NM(281), SITE(64176), t98191, uint32_t(3)); }); });
if (!on13_45366) {
{
(void)({ const Value t98192 = K_45362; ({ const Value t98193[] = {made(SHAPE(415), {TX(1653), get(q2_45363, NM(81), SITE(64177)), Value(1.0), Value(0.0), Value(4.4), TX(6112), Value(0.0), Value(1.0), Value(true)}), get(q2_45363, NM(74), SITE(64178)), get(T4_45364, NM(1407), SITE(64179))}; invoke(t98192, NM(1442), SITE(64180), t98193, uint32_t(3)); }); });
(void)({ const Value t98194 = P14_45372; ({ const Value t98195[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t98194, NM(204), SITE(64181), t98195, uint32_t(5)); }); });
for (Walk t98196(listed({Value((-8.0)), Value((-4.0))})); t98196.next();) { Value a2_45374 = t98196.now();
(void)({ const Value t98197 = P14_45372; ({ const Value t98198[] = {a2_45374, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t98197, NM(207), SITE(64182), t98198, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t98199 = P14_45372; ({ const Value t98200[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_45373}; invoke(t98199, NM(203), SITE(64183), t98200, uint32_t(2)); }); });
(void)({ const Value t98201 = P14_45372; ({ const Value t98202[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t98201, NM(204), SITE(64184), t98202, uint32_t(5)); }); });
(void)({ const Value t98203 = P14_45372; ({ const Value t98204[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98203, NM(207), SITE(64185), t98204, uint32_t(4)); }); });
(void)({ const Value t98205 = P14_45372; ({ const Value t98206[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t98205, NM(207), SITE(64186), t98206, uint32_t(4)); }); });
(void)({ const Value t98207 = P14_45372; ({ const Value t98208[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98207, NM(207), SITE(64187), t98208, uint32_t(4)); }); });
(void)({ const Value t98209 = P14_45372; ({ const Value t98210[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t98209, NM(203), SITE(64188), t98210, uint32_t(2)); }); });
(void)({ const Value t98211 = P14_45372; ({ const Value t98212[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t98211, NM(207), SITE(64189), t98212, uint32_t(4)); }); });
{ double e_45375 = 0.0;
for (; (e_45375 < 3.0); (e_45375 = (e_45375 + 1.0))) {
{
double u_45376 = ({ double t98215 = (num(get(K_45362, NM(94), SITE(64190))) * 2.0); (t98215 + (({ double t98214 = e_45375; (t98214 * G.TAU6_260); }) / 3.0)); });
(void)({ const Value t98216 = P14_45372; ({ const Value t98217[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_45376) * 0.75))), Value((1.1 + (std::sin(u_45376) * 0.75)))})})}), get(P14_45372, NM(196), SITE(64191)), Value(1.0)}; invoke(t98216, NM(205), SITE(64192), t98217, uint32_t(3)); }); });
}
} }
{ double e_45377 = 0.0;
for (; (e_45377 < 7.0); (e_45377 = (e_45377 + 1.0))) {
{
Value u_45378 = ({ Value t98219 = get(K_45362, NM(94), SITE(64193)); f45(t98219, 0.4, e_45377, Value(7.0), undefined); });
(void)({ Value t98230 = get(K_45362, NM(99), SITE(64194)); Value t98231 = ({ const Value t98220 = P14_45372; ({ const Value t98221[] = {Value(((-4.0) - (num(u_45378) * 7.0)))}; invoke(t98220, NM(76), SITE(64195), t98221, uint32_t(1)); }); }); Value t98232 = ({ const Value t98222 = P14_45372; ({ const Value t98223[] = {Value((1.0 + (num(u_45378) * 1.6)))}; invoke(t98222, NM(198), SITE(64196), t98223, uint32_t(1)); }); }); double t98233 = ({ double t98224 = (0.3 + (1.5 * num(u_45378))); (t98224 * num(get(T4_45364, NM(191), SITE(64197)))); }); Value t98234 = ({ const Value t98225 = K_45362; ({ const Value t98226[] = {get(get(K_45362, NM(190), SITE(64198)), NM(238), SITE(64199)), ({ const Value t98227 = get(K_45362, NM(190), SITE(64200)); ({ const Value t98228[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t98227, NM(229), SITE(64201), t98228, uint32_t(1)); }); }), Value(0.7)}; invoke(t98225, NM(189), SITE(64202), t98226, uint32_t(3)); }); }); double t98235 = ({ double t98229 = (0.3 * (1.0 - num(u_45378))); (t98229 * Jmin(1.0, (num(u_45378) * 8.0))); }); f52(t98230, t98231, t98232, t98233, t98234, Value(t98235), Value(e_45377)); });
}
} }
return undefined;
}
// borderstone 16109
Value w6733(const Call& c) { Globals& G = *now_; (void)c;     Value K_45467 = c[0]; Value q2_45468 = c[1]; Value T4_45469 = c[2]; 
Value P14_45470 = f89(K_45467, T4_45469, undefined);
(void)({ const Value t98553 = T4_45469; ({ const Value t98554[] = {get(T4_45469, NM(0), SITE(64409)), get(T4_45469, NM(33), SITE(64410)), Value(0.8)}; invoke(t98553, NM(281), SITE(64411), t98554, uint32_t(3)); }); });
(void)({ const Value t98555 = P14_45470; ({ const Value t98556[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t98555, NM(204), SITE(64412), t98556, uint32_t(5)); }); });
(void)({ const Value t98557 = P14_45470; ({ const Value t98558[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t98557, NM(203), SITE(64413), t98558, uint32_t(2)); }); });
(void)({ const Value t98559 = P14_45470; ({ const Value t98560[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1152), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t98559, NM(214), SITE(64414), t98560, uint32_t(10)); }); });
if (truthy(({ const bool t98564 = less(({ const Value t98561 = T4_45469; ({ const Value t98562[] = {Value(1.0)}; invoke(t98561, NM(97), SITE(64415), t98562, uint32_t(1)); }); }), Value(0.5), 0); !t98564 ? Value(t98564) : ({ const Value t98563[] = {K_45467}; call(G.out_496, undefined, t98563, uint32_t(1)); }); }))) {
(void)({ const Value t98565[] = {K_45467, q2_45468, Value(1.8), made(SHAPE(1177), {Value((-1.0)), TX(915), Value(2.0), TX(6132)})}; call(G.one2_498, undefined, t98565, uint32_t(4)); });
}
return undefined;
}
// line2 17287
Value w6769(const Call& c) { (void)c;     Value c2_45575 = c[0]; Value p_45576 = c[1]; 
(void)({ const Value t98692 = c2_45575; invoke(t98692, NM(132), SITE(64456), nullptr, uint32_t(0)); });
(void)({ const Value t98693 = p_45576; ({ const Value t98694[] = {Value(function(w6770, "", 2, {c2_45575}, 2))}; invoke(t98693, NM(12), SITE(64457), t98694, uint32_t(1)); }); });
return undefined;
}
// rgba 18109
Value w6800(const Call& c) { (void)c;     Value c2_45668 = c[0]; Value a2_45669 = c[1]; 
return glue({TX(73), element(c2_45668, 0.0), TX(25), element(c2_45668, 1.0), TX(25), element(c2_45668, 2.0), TX(25), ({ const Value t98883 = Value(Jmax(0.0, Jmin(1.0, num(a2_45669)))); ({ const Value t98884[] = {Value(3.0)}; invoke(t98883, NM(145), SITE(64547), t98884, uint32_t(1)); }); }), TX(74)});
}
// function 18110
Value w6802(const Call& c) { (void)c;   const Value h4_45670 = c.fn->held_()[0];  Value n3_45671 = c[0]; 
return ({ const Value t98887[] = {({ const Value t98888 = h4_45670; ({ const Value t98889[] = {n3_45671, add(n3_45671, Value(2.0))}; invoke(t98888, NM(187), SITE(64550), t98889, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(64549)), undefined, t98887, uint32_t(2)); });
}
// mind 18464
Value w6819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45726 = c[0]; Value odd3_45727 = c[1]; Value back4_45728 = c[2]; Value town2_45729 = c[3]; 
if (truthy(({ const Value t99095 = ({ const Value t99092 = get(get(self, NM(798), SITE(64754)), NM(2506), SITE(64755)); truthy(t99092) ? t99092 : ({ const Value t99091 = odd3_45727; !truthy(t99091) ? t99091 : get(get(self, NM(798), SITE(64756)), NM(1993), SITE(64757)); }); }); !truthy(t99095) ? t99095 : Value(!truthy(({ const Value t99093 = G.SILENT_594; ({ const Value t99094[] = {get(o_45726, NM(107), SITE(64758))}; invoke(t99093, NM(10), SITE(64759), t99094, uint32_t(1)); }); }))); }))) {
return ({ const Value t99096 = self; ({ const Value t99097[] = {o_45726, odd3_45727}; invoke(t99096, NM(843), SITE(64760), t99097, uint32_t(2)); }); });
}
Value q2_45730 = get(self, NM(1121), SITE(64761)); double p_45731 = ({ double t99099 = ({ Value t99098 = (truthy(odd3_45727) ? get(q2_45730, NM(2507), SITE(64762)) : get(q2_45730, NM(600), SITE(64763))); (num(t99098) * (less(get(o_45726, NM(85), SITE(64764)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t99099 * (truthy(town2_45729) ? 0.5 : 1.0)); });
(void)({ const double t99100 = 0.0; set(o_45726, NM(2508), Value(t99100), SITE(64765)); t99100; });
Value r_45732 = ({ const Value t99101 = self; invoke(t99101, NM(1274), SITE(64766), nullptr, uint32_t(0)); });
if (({ Value t99103 = ({ const Value t99102 = self; invoke(t99102, NM(1274), SITE(64767), nullptr, uint32_t(0)); }); less(t99103, Value((truthy(odd3_45727) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t99105 = (0.7 + (0.5 * num(({ const Value t99104 = self; invoke(t99104, NM(1274), SITE(64768), nullptr, uint32_t(0)); })))); set(o_45726, NM(180), Value(t99105), SITE(64769)); t99105; });
}
if ((less(r_45732, Value(p_45731), 1) || ({ Value t99106 = get(get(self, NM(798), SITE(64770)), NM(94), SITE(64771)); less(t99106, get(self, NM(1971), SITE(64772)), 0); }))) {
return undefined;
}
Value how_45733 = ({ const Value t99107[] = {get(q2_45730, NM(2499), SITE(64773)), ({ const Value t99108 = self; invoke(t99108, NM(1274), SITE(64774), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99107, uint32_t(2)); });
if (truthy(({ const Value t99112 = ({ const Value t99110 = back4_45728; !truthy(t99110) ? t99110 : Value(({ Value t99109 = how_45733; equal(t99109, Value(G.TAP_598)); })); }); !truthy(t99112) ? t99112 : Value(less(({ const Value t99111 = self; invoke(t99111, NM(1274), SITE(64775), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_45733 = Value(G.SHORT_599));
}
if (truthy(({ const Value t99113 = self; ({ const Value t99114[] = {o_45726, how_45733, (truthy(odd3_45727) ? (truthy(back4_45728) ? TX(6146) : TX(6147)) : TX(48))}; invoke(t99113, NM(2495), SITE(64776), t99114, uint32_t(3)); }); }))) {
{
(void)({ const double t99115 = 1.0; set(o_45726, NM(2508), Value(t99115), SITE(64777)); t99115; });
(void)({ const Value t99120 = ({ Value t99119 = get(get(self, NM(798), SITE(64778)), NM(94), SITE(64779)); add(t99119, ({ Arr* t99116 = array(2); spread(t99116, ({ const Value t99117 = get(q2_45730, NM(433), SITE(64780)); truthy(t99117) ? t99117 : listed({Value(15.0), Value(90.0)}); })); t99116->push(Value(Jpow(num(({ const Value t99118 = self; invoke(t99118, NM(1274), SITE(64781), nullptr, uint32_t(0)); })), 2.2))); const Value t99116r = call(G.mix_26, undefined, t99116->a, uint32_t(t99116->n)); keep(t99116); t99116r; })); }); set(self, NM(1971), t99120, SITE(64782)); t99120; });
}
}
return undefined;
}
// constructor 18767
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_45792 = c[0]; 
(void)({ const Value t99244 = T4_45792; set(self, NM(798), t99244, SITE(64952)); t99244; });
(void)({ const Value t99245 = Value(object()); set(self, NM(2524), t99245, SITE(64953)); t99245; });
(void)({ const Value t99246 = construct(global(NM(369), SITE(64954)), nullptr, uint32_t(0)); set(self, NM(2525), t99246, SITE(64955)); t99246; });
(void)({ const Value t99247 = Value(array()); set(self, NM(928), t99247, SITE(64956)); t99247; });
(void)({ const Value t99248 = construct(global(NM(369), SITE(64957)), nullptr, uint32_t(0)); set(self, NM(573), t99248, SITE(64958)); t99248; });
(void)({ const Value t99251 = ({ const Value t99249 = global(NM(126), SITE(64959)); ({ const Value t99250[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6841, "", 2, {}, 2))}; invoke(t99249, NM(127), SITE(64960), t99250, uint32_t(2)); }); }); set(self, NM(445), t99251, SITE(64961)); t99251; });
(void)({ const Value t99252 = Value(array()); set(self, NM(37), t99252, SITE(64962)); t99252; });
(void)({ const double t99253 = 0.0; set(self, NM(1971), Value(t99253), SITE(64963)); t99253; });
(void)({ const Value t99254 = made(SHAPE(1190), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99254, SITE(64964)); t99254; });
(void)({ const double t99255 = (-1.0); set(self, NM(1784), Value(t99255), SITE(64965)); t99255; });
(void)({ const Value t99256 = self; invoke(t99256, NM(1313), SITE(64966), nullptr, uint32_t(0)); });
return self;
}
// fresh 19171
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99904 = null; set(self, NM(1153), t99904, SITE(65610)); t99904; });
(void)({ const Value t99905 = null; set(self, NM(2543), t99905, SITE(65611)); t99905; });
(void)({ const Value t99906 = null; set(self, NM(2236), t99906, SITE(65612)); t99906; });
(void)({ const double t99907 = 0.0; set(self, NM(1109), Value(t99907), SITE(65613)); t99907; });
(void)({ const Value t99908 = construct(global(NM(369), SITE(65614)), nullptr, uint32_t(0)); set(self, NM(2201), t99908, SITE(65615)); t99908; });
return undefined;
}
// aisle 19478
Value w6917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46184 = c[0]; Value v_46185 = c[1]; Value N8_46186 = c[2]; 
Value T4_46187 = get(self, NM(798), SITE(66077));
if (truthy(get(T4_46187, NM(2562), SITE(66078)))) {
return null;
}
bool need3_46188 = false;
double reach5_46189 = ((num(v_46185) * 5.5) + 30.0);
for (Walk t100305(get(T4_46187, NM(156), SITE(66079))); t100305.next();) { Value o_46190 = t100305.now();
{
if (truthy(({ const Value t100306 = get(o_46190, NM(497), SITE(66080)); truthy(t100306) ? t100306 : Value(less(get(o_46190, NM(85), SITE(66081)), Value(0.0), 0)); }))) {
continue;
}
double d_46191 = (num(get(o_46190, NM(81), SITE(66082))) - num(s2_46184));
if (((d_46191 < (((-num(({ Value t100307 = get(o_46190, NM(11), SITE(66083)); add(t100307, get(T4_46187, NM(11), SITE(66084))); }))) / 2.0) - 1.0)) || (d_46191 > reach5_46189))) {
continue;
}
double slow4_46192 = (num(v_46185) - num(get(o_46190, NM(141), SITE(66085))));
if (((slow4_46192 < 2.5) || !truthy(({ const Value t100315 = ({ const Value t100311 = ({ const bool t100308 = less(get(o_46190, NM(141), SITE(66086)), Value(2.5), 0); t100308 ? Value(t100308) : get(o_46190, NM(1419), SITE(66087)); }); truthy(t100311) ? t100311 : ({ const bool t100310 = ({ Value t100309 = get(o_46190, NM(1900), SITE(66088)); !equal(t100309, ({ 0.0; undefined; })); }); !t100310 ? Value(t100310) : get(o_46190, NM(45), SITE(66089)); }); }); truthy(t100315) ? t100315 : ({ const bool t100314 = less(get(o_46190, NM(141), SITE(66090)), Value(9.0), 0); !t100314 ? Value(t100314) : ({ const Value t100312 = get(T4_46187, NM(156), SITE(66091)); ({ const Value t100313[] = {Value(function(w6918, "", 1, {o_46190}, 2))}; invoke(t100312, NM(8), SITE(66092), t100313, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_46193 = ((d_46191 - (num(({ Value t100316 = get(o_46190, NM(11), SITE(66093)); add(t100316, get(T4_46187, NM(11), SITE(66094))); })) / 2.0)) / slow4_46192);
if ((t_46193 > 5.5)) {
continue;
}
if (((less(N8_46186, Value(1.0), 1) && !truthy(({ const Value t100317 = get(T4_46187, NM(156), SITE(66095)); ({ const Value t100318[] = {Value(function(w6919, "", 1, {o_46190, v_46185}, 2))}; invoke(t100317, NM(8), SITE(66096), t100318, uint32_t(1)); }); }))) && less(get(o_46190, NM(6), SITE(66097)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t100319 = true; set(o_46190, NM(45), Value(t100319), SITE(66098)); t100319; });
(void)({ const Value t100321 = (truthy(({ const bool t100320 = less(get(o_46190, NM(6), SITE(66100)), Value(0.55), 1); t100320 ? Value(t100320) : get(o_46190, NM(493), SITE(66101)); })) ? add(get(o_46190, NM(493), SITE(66099)), Value(0.3)) : Value((less(N8_46186, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_46190, NM(1900), t100321, SITE(66102)); t100321; });
(void)({ const double t100322 = 1.2; set(o_46190, NM(2544), Value(t100322), SITE(66103)); t100322; });
if ((t_46193 < 3.0)) {
(void)(need3_46188 = true);
}
}
}
if (!need3_46188) {
return null;
}
({ const Value t100323 = get(self, NM(2147), SITE(66104)); const Value t100325 = get(t100323, NM(923), SITE(66105)); const double t100326 = (num(t100325) + 1.0); set(t100323, NM(923), Value(t100326), SITE(66106)); t100326; });
for (Walk t100327(get(T4_46187, NM(156), SITE(66107))); t100327.next();) { Value o_46196 = t100327.now();
if (((((less(get(o_46196, NM(85), SITE(66108)), Value(0.0), 0) && !truthy(get(o_46196, NM(497), SITE(66109)))) && ({ Value t100328 = get(o_46196, NM(81), SITE(66110)); less(t100328, Value((num(s2_46184) - 4.0)), 1); })) && ((num(get(o_46196, NM(81), SITE(66111))) - num(s2_46184)) < reach5_46189)) && equal(N8_46186, Value(1.0)))) {
{
(void)({ const double t100330 = Jmin(num(({ const Value t100329 = get(o_46196, NM(1900), SITE(66112)); !t100329.none() ? t100329 : Value(9.0); })), (-0.35)); set(o_46196, NM(1900), Value(t100330), SITE(66113)); t100330; });
(void)({ const double t100331 = 0.8; set(o_46196, NM(2544), Value(t100331), SITE(66114)); t100331; });
}
}
}
return Value((less(N8_46186, Value(1.0), 1) ? 0.5 : 0.47));
}
// ask 19897
Value w6967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_46415 = c[0]; 
Value T4_46416 = get(self, NM(798), SITE(66563)); Value s2_46417 = get(T4_46416, NM(81), SITE(66564)); Value v_46418 = get(T4_46416, NM(141), SITE(66565));
if (less(side7_46415, Value(0.0), 1)) {
{
if (equal(get(self, NM(107), SITE(66566)), null)) {
{
bool ok2_46419 = less(get(self, NM(156), SITE(66567)), Value(0.0), 1);
(void)({ const double t100826 = Jmax(0.0, (num(get(self, NM(156), SITE(66568))) - 1.0)); set(self, NM(156), Value(t100826), SITE(66569)); t100826; });
return Value(ok2_46419);
}
}
if (less(get(self, NM(107), SITE(66570)), Value(0.0), 1)) {
{
({ const Value t100827 = self; const Value t100829 = get(t100827, NM(107), SITE(66571)); const double t100830 = (num(t100829) - 1.0); set(t100827, NM(107), Value(t100830), SITE(66572)); t100830; });
return Value(true);
}
}
if (truthy(get(self, NM(356), SITE(66573)))) {
return Value(false);
}
(void)({ const Value t100831 = null; set(self, NM(107), t100831, SITE(66574)); t100831; });
(void)({ const double t100832 = Jmax(0.0, (num(get(self, NM(86), SITE(66575))) - 1.0)); set(self, NM(156), Value(t100832), SITE(66576)); t100832; });
return Value(true);
}
}
if (!equal(get(self, NM(107), SITE(66577)), null)) {
{
if (({ Value t100835 = add(get(self, NM(107), SITE(66578)), Value(1.0)); less(t100835, ({ const Value t100833 = self; ({ const Value t100834[] = {s2_46417, v_46418}; invoke(t100833, NM(1662), SITE(66579), t100834, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t100836 = self; const Value t100838 = get(t100836, NM(107), SITE(66580)); const double t100839 = (num(t100838) + 1.0); set(t100836, NM(107), Value(t100839), SITE(66581)); t100839; });
return Value(true);
}
}
if (({ Value t100840 = get(self, NM(156), SITE(66582)); less(t100840, Value((num(get(self, NM(86), SITE(66583))) - 1.0)), 0); })) {
{
({ const Value t100841 = self; const Value t100843 = get(t100841, NM(156), SITE(66584)); const double t100844 = (num(t100843) + 1.0); set(t100841, NM(156), Value(t100844), SITE(66585)); t100844; });
return Value(true);
}
}
if (!equal(({ const Value t100845 = self; ({ const Value t100846[] = {s2_46417, ({ const Value t100847 = self; ({ const Value t100848[] = {v_46418, Value(1.35)}; invoke(t100847, NM(371), SITE(66586), t100848, uint32_t(2)); }); })}; invoke(t100845, NM(480), SITE(66587), t100846, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t100849 = get(T4_46416, NM(94), SITE(66588)); set(self, NM(1192), t100849, SITE(66589)); t100849; });
return Value(false);
}
}
(void)({ const double t100850 = 0.0; set(self, NM(107), Value(t100850), SITE(66590)); t100850; });
return Value(true);
}
// tell 20110
Value w6979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46523 = c[0]; Value how_46524 = c[1]; Value why_46525 = c[2]; Value t101100 = c[3]; if (t101100.undef()) t101100 = Value(0.1); Value wait_46526 = t101100; 
Value H5_46527 = get(get(self, NM(798), SITE(66850)), NM(1296), SITE(66851));
(void)({ const double t101102 = Jmax(num(({ const Value t101101 = get(o_46523, NM(180), SITE(66852)); truthy(t101101) ? t101101 : Value(0.0); })), 0.9); set(o_46523, NM(180), Value(t101102), SITE(66853)); t101102; });
(void)({ const Value t101103 = get(H5_46527, NM(1837), SITE(66854)); ({ const Value t101104[] = {made(SHAPE(1186), {o_46523, add(wait_46526, Value((0.25 * num(({ const Value t101105 = get(self, NM(798), SITE(66855)); invoke(t101105, NM(1274), SITE(66856), nullptr, uint32_t(0)); }))))), Value(function(w6980, "do", 1, {H5_46527, how_46524, why_46525}, 2))})}; invoke(t101103, NM(5), SITE(66857), t101104, uint32_t(1)); }); });
return undefined;
}
// patience 20623
Value w7020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46767 = c[0]; Value t_46768 = c[1]; 
bool back4_46769 = ((less(get(self, NM(1432), SITE(67740)), Value(0.3), 0) || ({ Value t101920 = get(self, NM(1432), SITE(67741)); equal(t101920, ({ 0.0; undefined; })); })) && less(get(self, NM(892), SITE(67742)), Value(0.75), 0)); Value alone_46770 = ({ const Value t101924 = ({ const Value t101921 = get(get(self, NM(522), SITE(67743)), NM(171), SITE(67744)); !truthy(t101921) ? t101921 : get(get(self, NM(522), SITE(67745)), NM(2570), SITE(67746)); }); !truthy(t101924) ? t101924 : Value(!truthy(({ const Value t101922 = get(self, NM(156), SITE(67747)); ({ const Value t101923[] = {Value(function(w7021, "", 1, {self}, 2))}; invoke(t101922, NM(8), SITE(67748), t101923, uint32_t(1)); }); }))); });
return Value(less(t_46768, Value((back4_46769 ? 1.0 : ({ double t101926 = (1.7 + (0.8 * num(({ const Value t101925[] = {Value(double(i32(num(get(o_46767, NM(1), SITE(67749)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t101925, uint32_t(2)); })))); (t101926 + (truthy(alone_46770) ? 0.6 : 0.0)); }))), 0));
}
// function 21183
Value w7033(const Call& c) { (void)c;   const Value o_46960 = c.fn->held_()[0];  Value x_46984 = c[0]; 
return Value(((((less(get(x_46984, NM(85), SITE(68906)), Value(0.0), 1) && !truthy(get(x_46984, NM(497), SITE(68907)))) && less(get(x_46984, NM(6), SITE(68908)), Value(0.4), 1)) && (({ Value t102779 = get(o_46960, NM(81), SITE(68909)); (num(t102779) - num(get(x_46984, NM(81), SITE(68910)))); }) > (-8.0))) && ({ double t102782 = ({ Value t102780 = get(o_46960, NM(81), SITE(68911)); (num(t102780) - num(get(x_46984, NM(81), SITE(68912)))); }); (t102782 < (60.0 + (num(({ Value t102781 = get(o_46960, NM(141), SITE(68913)); add(t102781, get(x_46984, NM(141), SITE(68914))); })) * 5.0))); })));
}
// partner 21731
Value w7092(const Call& c) { Globals& G = *now_; (void)c;     Value t_47127 = c[0]; 
double b_47128 = (num(t_47127) * 3.4);
return made(SHAPE(1247), {Value((0.08 * num(({ const Value t103044[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103044, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t103045[] = {Value(0.0), ({ const Value t103046[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103046, uint32_t(1)); })}; call(G.max2_671, undefined, t103045, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t103047[] = {Value(0.0), Value((-num(({ const Value t103048[] = {Value(b_47128)}; call(G.sin2_668, undefined, t103048, uint32_t(1)); }))))}; call(G.max2_671, undefined, t103047, uint32_t(2)); }))))})})});
}
// binoc 21781
Value w7127(const Call& c) { Globals& G = *now_; (void)c;     Value t_47162 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t103111[] = {Value((num(t_47162) * 0.8))}; call(G.sin2_668, undefined, t103111, uint32_t(1)); })))))});
}
// joint 21856
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47217 = c[0]; Value b_47218 = c[1]; Value p_47219 = c[2]; Value q2_47220 = c[3]; Value s2_47221 = c[4]; 
double dx_47222 = ({ Value t103190 = element(b_47218, 0.0); (num(t103190) - num(element(a2_47217, 0.0))); }); double dy_47223 = ({ Value t103191 = element(b_47218, 1.0); (num(t103191) - num(element(a2_47217, 1.0))); }); Value d_47224 = ({ const Value t103193 = ({ const Value t103192[] = {Value(dx_47222), Value(dy_47223)}; call(G.hypot2_674, undefined, t103192, uint32_t(2)); }); truthy(t103193) ? t103193 : Value(0.000001); });
double top2_47225 = (num(add(p_47219, q2_47220)) * 0.999);
if (less(d_47224, Value(top2_47225), 1)) {
{
(void)(dx_47222 = ({ double t103194 = dx_47222; (t103194 * (top2_47225 / num(d_47224))); }));
(void)(dy_47223 = ({ double t103195 = dy_47223; (t103195 * (top2_47225 / num(d_47224))); }));
(void)(d_47224 = Value(top2_47225));
(void)(b_47218 = listed({({ Value t103196 = element(a2_47217, 0.0); add(t103196, Value(dx_47222)); }), ({ Value t103197 = element(a2_47217, 1.0); add(t103197, Value(dy_47223)); })}));
}
}
double u_47226 = ({ double t103201 = ({ double t103200 = ({ double t103198 = (num(p_47219) * num(p_47219)); (t103198 - (num(q2_47220) * num(q2_47220))); }); (t103200 + ({ Value t103199 = d_47224; (num(t103199) * num(d_47224)); })); }); (t103201 / (2.0 * num(d_47224))); }); Value v_47227 = ({ const Value t103202[] = {({ const Value t103203[] = {Value(0.0), Value(((num(p_47219) * num(p_47219)) - (u_47226 * u_47226)))}; call(G.max2_671, undefined, t103203, uint32_t(2)); })}; call(G.sqrt2_675, undefined, t103202, uint32_t(1)); });
return listed({listed({Value(({ Value t103207 = ({ Value t103205 = element(a2_47217, 0.0); add(t103205, Value((({ double t103204 = dx_47222; (t103204 / num(d_47224)); }) * u_47226))); }); (num(t103207) - ((({ double t103206 = dy_47223; (t103206 / num(d_47224)); }) * num(v_47227)) * num(s2_47221))); })), ({ Value t103211 = ({ Value t103209 = element(a2_47217, 1.0); add(t103209, Value((({ double t103208 = dy_47223; (t103208 / num(d_47224)); }) * u_47226))); }); add(t103211, Value(((({ double t103210 = dx_47222; (t103210 / num(d_47224)); }) * num(v_47227)) * num(s2_47221)))); })}), b_47218});
}
// roofTop 26993
Value w7353(const Call& c) { (void)c;     Value id_47924 = c[0]; Value i_47925 = c[1]; Value front5_47926 = c[2]; 
return Value(function(w7354, "", 1, {front5_47926, id_47924, i_47925}, 2));
}
// beside4 27137
Value w7380(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_47991 = c.fn->held_()[0]; const Value l_47997 = c.fn->held_()[1];  Value x_48012 = c[0]; 
return ({ const Value t105176 = get(self, NM(156), SITE(70513)); ({ const Value t105177[] = {Value(function(w7381, "", 1, {x_48012, len_47991, l_47997}, 2))}; invoke(t105176, NM(8), SITE(70514), t105177, uint32_t(1)); }); });
}
// function 30462
static Sleeper g7459(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48301 = c.fn->held_()[0]; Value S37_48302 = c[0]; 
Value T4_48303 = ({ const Value t106329 = get(S37_48302, NM(839), SITE(71576)); ({ const Value t106330[] = {S37_48302, get(S37_48302, NM(0), SITE(71577))}; invoke(t106329, NM(926), SITE(71578), t106330, uint32_t(2)); }); });
if (!truthy(T4_48303)) {
co_return undefined;
}
Value n3_48304 = (truthy(get(o_48301, NM(86), SITE(71582))) ? ({ const Value t106331 = S37_48302; ({ const Value t106332[] = {get(o_48301, NM(86), SITE(71579))}; invoke(t106331, NM(887), SITE(71580), t106332, uint32_t(1)); }); }) : ({ const Value t106333 = S37_48302; ({ const Value t106334[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t106333, NM(887), SITE(71581), t106334, uint32_t(5)); }); })); Value from3_48305 = ({ const Value t106337 = get(o_48301, NM(127), SITE(71583)); truthy(t106337) ? t106337 : ({ const Value t106335 = S37_48302; ({ const Value t106336[] = {TX(35), TX(32)}; invoke(t106335, NM(887), SITE(71584), t106336, uint32_t(2)); }); }); }); Value Q_48306 = ({ const Value t106338[] = {T4_48303}; call(G.seats_926, undefined, t106338, uint32_t(1)); }); Value l_48307 = ({ const Value t106339 = global(NM(126), SITE(71585)); ({ const Value t106340[] = {made(SHAPE(9), {n3_48304}), Value(function(w7460, "", 2, {S37_48302, o_48301, from3_48305}, 2))}; invoke(t106339, NM(127), SITE(71586), t106340, uint32_t(2)); }); });
if (truthy(({ const Value t106341 = S37_48302; ({ const Value t106342[] = {Value(0.7)}; invoke(t106341, NM(571), SITE(71587), t106342, uint32_t(1)); }); }))) {
{
(void)({ const double t106343 = 1.0; set(element(l_48307, 0.0), NM(117), Value(t106343), SITE(71588)); t106343; });
(void)({ const Value t106344 = TX(364); set(element(l_48307, 0.0), NM(118), t106344, SITE(71589)); t106344; });
}
}
(void)(co_await Each{({ const Value t106345 = S37_48302; ({ Arr* t106346 = array(1); spread(t106346, ({ const Value t106347 = l_48307; ({ const Value t106348[] = {Value(function(w7461, "", 2, {Q_48306}, 2))}; invoke(t106347, NM(41), SITE(71590), t106348, uint32_t(1)); }); })); const Value t106346r = invoke(t106345, NM(232), SITE(71591), t106346->a, uint32_t(t106346->n)); keep(t106346); t106346r; }); })});
Value food_48308 = listed({({ const Value t106349 = S37_48302; ({ const Value t106350[] = {(truthy(get(o_48301, NM(2629), SITE(71592))) ? TX(1281) : TX(308)), add(get(T4_48303, NM(0), SITE(71593)), Value(0.1)), Value((G.TZ_897 - 0.05)), made(SHAPE(193), {Value(0.77), ({ const Value t106351 = S37_48302; ({ const Value t106352[] = {TX(364), TX(810), TX(942)}; invoke(t106351, NM(887), SITE(71594), t106352, uint32_t(3)); }); })})}; invoke(t106349, NM(895), SITE(71595), t106350, uint32_t(4)); }); })});
(void)({ const double t106353 = 0.0; set(element(l_48307, 0.0), NM(117), Value(t106353), SITE(71596)); t106353; });
(void)({ const double t106354 = 0.0; set(element(l_48307, 0.0), NM(433), Value(t106354), SITE(71597)); t106354; });
(void)(co_await Each{({ const Value t106355 = element(l_48307, 0.0); ({ const Value t106356[] = {TX(166), Value(2.0)}; invoke(t106355, NM(890), SITE(71598), t106356, uint32_t(2)); }); })});
(void)({ const Value t106357 = l_48307; ({ const Value t106358[] = {Value(function(w7463, "", 1, {}, 2))}; invoke(t106357, NM(12), SITE(71599), t106358, uint32_t(1)); }); });
(void)({ const Value t106359 = food_48308; ({ const Value t106360[] = {({ const Value t106361 = S37_48302; ({ const Value t106362[] = {({ const Value t106363 = S37_48302; ({ const Value t106364[] = {TX(675), TX(813)}; invoke(t106363, NM(887), SITE(71600), t106364, uint32_t(2)); }); }), Value((num(get(T4_48303, NM(0), SITE(71601))) - 0.3)), Value((G.TZ_897 - 0.07)), made(SHAPE(235), {Value(0.77)})}; invoke(t106361, NM(895), SITE(71602), t106362, uint32_t(4)); }); })}; invoke(t106359, NM(5), SITE(71603), t106360, uint32_t(1)); }); });
Value eat_48309 = ({ const Value t106367 = ({ const Value t106366 = get(o_48301, NM(931), SITE(71604)); truthy(t106366) ? t106366 : ({ Value t106365 = G.FARE_927; element(t106365, get(get(S37_48302, NM(907), SITE(71605)), NM(62), SITE(71606))); }); }); truthy(t106367) ? t106367 : get(G.FARE_927, NM(511), SITE(71607)); });
{ double r_48317 = 0.0;
for (; ({ double t106372 = r_48317; less(Value(t106372), ({ const Value t106369 = S37_48302; ({ const Value t106370[] = {({ const Value t106371 = get(o_48301, NM(930), SITE(71608)); truthy(t106371) ? t106371 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t106369, NM(887), SITE(71609), t106370, uint32_t(1)); }); }), 0); }); (r_48317 = (r_48317 + 1.0))) {
{
(void)(co_await Each{({ const Value t106373 = S37_48302; ({ Arr* t106374 = array(1); spread(t106374, ({ const Value t106375 = l_48307; ({ const Value t106376[] = {Value(function(w7464, "", 1, {S37_48302, eat_48309}, 2))}; invoke(t106375, NM(41), SITE(71610), t106376, uint32_t(1)); }); })); const Value t106374r = invoke(t106373, NM(232), SITE(71611), t106374->a, uint32_t(t106374->n)); keep(t106374); t106374r; }); })});
if (truthy(({ const bool t106379 = less(n3_48304, Value(1.0), 1); !t106379 ? Value(t106379) : ({ const Value t106377 = S37_48302; ({ const Value t106378[] = {Value(0.3)}; invoke(t106377, NM(571), SITE(71612), t106378, uint32_t(1)); }); }); }))) {
(void)({ const Value t106380 = S37_48302; ({ const Value t106381[] = {({ const Value t106382 = S37_48302; ({ const Value t106383[] = {TX(713), TX(1015)}; invoke(t106382, NM(887), SITE(71613), t106383, uint32_t(2)); }); }), Value((-23.0)), element(l_48307, 0.0)}; invoke(t106380, NM(870), SITE(71614), t106381, uint32_t(3)); }); });
}
if (truthy(({ const Value t106384 = S37_48302; ({ const Value t106385[] = {Value(0.08)}; invoke(t106384, NM(571), SITE(71615), t106385, uint32_t(1)); }); }))) {
(void)({ const Value t106386 = S37_48302; ({ const Value t106387[] = {TX(917), Value((-25.0)), element(l_48307, 0.0)}; invoke(t106386, NM(870), SITE(71616), t106387, uint32_t(3)); }); });
}
if (truthy(({ const Value t106390 = get(o_48301, NM(932), SITE(71617)); !truthy(t106390) ? t106390 : ({ const Value t106388 = S37_48302; ({ const Value t106389[] = {Value(0.45)}; invoke(t106388, NM(571), SITE(71618), t106389, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106391 = o_48301; ({ const Value t106392[] = {S37_48302, l_48307, T4_48303}; invoke(t106391, NM(932), SITE(71619), t106392, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t106393 = 0.0; set(element(l_48307, 0.0), NM(433), Value(t106393), SITE(71620)); t106393; });
(void)(co_await Each{({ const Value t106394 = element(l_48307, 0.0); ({ const Value t106395[] = {TX(166), Value(2.4)}; invoke(t106394, NM(890), SITE(71621), t106395, uint32_t(2)); }); })});
if (less(n3_48304, Value(1.0), 1)) {
(void)({ Value t106398 = element(l_48307, 0.0); ({ const Value t106397 = ({ const Value t106396 = TX(847); set(element(l_48307, 0.0), NM(84), t106396, SITE(71622)); t106396; }); set(t106398, NM(433), t106397, SITE(71623)); t106397; }); });
}
(void)({ const Value t106399 = food_48308; ({ const Value t106400[] = {Value(function(w7465, "", 1, {}, 2))}; invoke(t106399, NM(12), SITE(71624), t106400, uint32_t(1)); }); });
Value w_48310 = element(l_48307, (num(n3_48304) - 1.0));
(void)({ const double t106401 = 0.0; set(w_48310, NM(433), Value(t106401), SITE(71625)); t106401; });
(void)({ const Value t106402 = TX(48); set(w_48310, NM(84), t106402, SITE(71626)); t106402; });
if (truthy(({ const Value t106403 = S37_48302; ({ const Value t106404[] = {Value(0.65)}; invoke(t106403, NM(571), SITE(71627), t106404, uint32_t(1)); }); }))) {
{
(void)({ const Value t106405 = TX(674); set(w_48310, NM(10), t106405, SITE(71628)); t106405; });
(void)(co_await Each{({ const Value t106406 = w_48310; ({ const Value t106407[] = {Value(G.BIN_900), get(G.Z_938, NM(310), SITE(71629))}; invoke(t106406, NM(886), SITE(71630), t106407, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106408 = w_48310; ({ const Value t106409[] = {TX(916), Value(1.2), made(SHAPE(92), {TX(674)})}; invoke(t106408, NM(890), SITE(71631), t106409, uint32_t(3)); }); })});
(void)({ const Value t106410 = S37_48302; ({ const Value t106411[] = {({ const Value t106412 = S37_48302; ({ const Value t106413[] = {TX(4089), TX(4089), TX(6219)}; invoke(t106412, NM(887), SITE(71632), t106413, uint32_t(3)); }); }), Value((-24.0)), w_48310}; invoke(t106410, NM(870), SITE(71633), t106411, uint32_t(3)); }); });
(void)({ const Value t106414 = ({ 0.0; undefined; }); set(w_48310, NM(10), t106414, SITE(71634)); t106414; });
}
}
(void)({ const Value t106415 = l_48307; ({ const Value t106416[] = {Value(function(w7466, "", 1, {}, 2))}; invoke(t106415, NM(12), SITE(71635), t106416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106417 = S37_48302; ({ Arr* t106418 = array(1); spread(t106418, ({ const Value t106419 = l_48307; ({ const Value t106420[] = {Value(function(w7467, "", 1, {from3_48305}, 2))}; invoke(t106419, NM(41), SITE(71636), t106420, uint32_t(1)); }); })); const Value t106418r = invoke(t106417, NM(232), SITE(71637), t106418->a, uint32_t(t106418->n)); keep(t106418); t106418r; }); })});
co_return undefined;
}
Value w7459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hx4 33577
Value w7581(const Call& c) { (void)c;     Value s2_48659 = c[0]; 
return ({ const Value t108577 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t108578[] = {Value(function(w7582, "", 1, {s2_48659}, 2))}; invoke(t108577, NM(41), SITE(73179), t108578, uint32_t(1)); }); });
}
// alone 34576
Value w7732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49157 = c[0]; Value a2_49158 = c[1]; 
Value P14_49159 = get(self, NM(897), SITE(74575));
if (!truthy(P14_49159)) {
return undefined;
}
(void)({ Value t110123 = ({ Obj* t110110 = object(2); copyInto(t110110, K_49157); t110110->put(NM(839), self); Value{t110110}; }); Value t110124 = ({ const Value t110111 = K_49157; ({ const Value t110112[] = {({ Value t110113 = get(P14_49159, NM(81), SITE(74576)); add(t110113, get(a2_49158, NM(0), SITE(74577))); }), get(a2_49158, NM(74), SITE(74578))}; invoke(t110111, NM(260), SITE(74579), t110112, uint32_t(2)); }); }); Value t110125 = ({ const Value t110114 = K_49157; ({ const Value t110115[] = {({ Value t110120 = ({ const Value t110116 = get(K_49157, NM(90), SITE(74580)); ({ const Value t110117[] = {({ Value t110118 = get(P14_49159, NM(81), SITE(74581)); add(t110118, get(a2_49158, NM(0), SITE(74582))); })}; invoke(t110116, NM(338), SITE(74583), t110117, uint32_t(1)); }); }); add(t110120, ({ const Value t110119 = get(a2_49158, NM(603), SITE(74584)); truthy(t110119) ? t110119 : Value(0.0); })); }), get(a2_49158, NM(74), SITE(74585))}; invoke(t110114, NM(261), SITE(74586), t110115, uint32_t(2)); }); }); f1412(t110123, a2_49158, t110124, t110125, ({ Value t110122 = get(K_49157, NM(154), SITE(74587)); (num(t110122) / num(({ Value t110121 = get(a2_49158, NM(74), SITE(74588)); add(t110121, get(K_49157, NM(249), SITE(74589))); }))); })); });
return undefined;
}
// cloudy 37850
Value w7898(const Call& c) { (void)c;     Value x_50136 = c[0]; Value w_50137 = c[1]; Value h4_50138 = c[2]; Value r_50139 = c[3]; Value cols_50140 = c[4]; Value n3_50141 = c[5]; Value s2_50142 = c[6]; 
{ double i_50143 = 0.0;
for (; less(Value(i_50143), n3_50141, 0); (i_50143 = (i_50143 + 1.0))) {
{
double X_50144 = (num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(w_50137)); double Y_50145 = (num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(h4_50138)); double R3_50146 = (num(add(s2_50142, Value((num(call(r_50139, undefined, nullptr, uint32_t(0))) * num(s2_50142))))) * num(h4_50138)); Value g_50147 = ({ const Value t112094 = x_50136; ({ const Value t112095[] = {Value(X_50144), Value(Y_50145), Value(0.0), Value(X_50144), Value(Y_50145), Value(R3_50146)}; invoke(t112094, NM(236), SITE(75968), t112095, uint32_t(6)); }); }); Value c2_50148 = element(cols_50140, ({ double t112096 = i_50143; Jmod(t112096, num(lengthOf(cols_50140, SITE(75969)))); }));
(void)({ const Value t112097 = g_50147; ({ const Value t112098[] = {Value(0.0), add(c2_50148, TX(6342))}; invoke(t112097, NM(226), SITE(75970), t112098, uint32_t(2)); }); });
(void)({ const Value t112099 = g_50147; ({ const Value t112100[] = {Value(1.0), add(c2_50148, TX(2264))}; invoke(t112099, NM(226), SITE(75971), t112100, uint32_t(2)); }); });
(void)({ const Value t112101 = g_50147; set(x_50136, NM(49), t112101, SITE(75972)); t112101; });
(void)({ const Value t112102 = x_50136; ({ const Value t112103[] = {Value((X_50144 - R3_50146)), Value((Y_50145 - R3_50146)), Value((2.0 * R3_50146)), Value((2.0 * R3_50146))}; invoke(t112102, NM(235), SITE(75973), t112103, uint32_t(4)); }); });
}
} }
return undefined;
}
// worn 38038
Value w7921(const Call& c) { Globals& G = *now_; (void)c;     Value i_50270 = c[0]; 
return ({ const Value t112333[] = {i_50270, ({ const Value t112335 = element(G.mine_1076, i_50270); !t112335.none() ? t112335 : ({ const Value t112334[] = {i_50270}; call(G.first_1075, undefined, t112334, uint32_t(1)); }); })}; call(G.paintOf2_1073, undefined, t112333, uint32_t(2)); });
}
// panes2 41253
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value i_50422 = c[0]; 
return (truthy(get(element(G.D3_1098, i_50422), NM(228), SITE(76258))) ? made(SHAPE(1366), {get(f1538(i_50422), NM(228), SITE(76254)), ({ const Value t112651 = ({ const Value t112649 = Value(array()); ({ const Value t112650[] = {get(element(G.D3_1098, i_50422), NM(228), SITE(76255))}; invoke(t112649, NM(360), SITE(76256), t112650, uint32_t(1)); }); }); ({ const Value t112652[] = {Value(function(w7963, "", 1, {}, 2))}; invoke(t112651, NM(41), SITE(76257), t112652, uint32_t(1)); }); })}) : null);
}
// function 44698
Value w8152(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51531 = c.fn->held_()[0]; const Value ph_51530 = c.fn->held_()[1]; const Value s22_51532 = c.fn->held_()[2]; const Value W6_51528 = c.fn->held_()[3];  Value x_51533 = c[0]; Value y_51534 = c[1]; 
Value m3_51535 = ({ const Value t114509[] = {add(Value((num(x_51533) * 0.24)), s2_51531), Value(({ double t114510 = (num(y_51534) * 0.3); (t114510 + (num(ph_51530) * 0.02)); }))}; call(G.fb_1196, undefined, t114509, uint32_t(2)); }); Value f3_51536 = ({ const Value t114511[] = {add(Value((num(x_51533) * 0.7)), s22_51532), Value(({ double t114512 = (num(y_51534) * 1.1); (t114512 + (num(ph_51530) * 0.03)); }))}; call(G.fb_1196, undefined, t114511, uint32_t(2)); }); double u_51537 = (((num(x_51533) / num(W6_51528)) - 0.5) * 2.0); double top2_51538 = ({ double t114513 = ((0.72 - ((0.45 * u_51537) * u_51537)) * (0.78 + (0.75 * num(m3_51535)))); (t114513 + (0.1 * num(f3_51536))); });
(void)(G.A_1198 = Value(({ double t114519 = ({ double t114518 = ({ double t114516 = (1.0 - num(({ const Value t114514[] = {y_51534, Value((top2_51538 * 0.35)), Value((top2_51538 + 0.1))}; call(G.ease_28, undefined, t114514, uint32_t(3)); }))); (t114516 * num(({ const Value t114515[] = {y_51534, Value((-0.02)), Value(0.16)}; call(G.ease_28, undefined, t114515, uint32_t(3)); }))); }); (t114518 * (1.0 - num(({ const Value t114517[] = {Value((std::fabs(u_51537) + (0.3 * num(m3_51535)))), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t114517, uint32_t(3)); })))); }); (t114519 * (0.82 + (0.5 * num(f3_51536)))); })));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value(({ double t114520 = (0.3 * (1.0 - num(y_51534))); (t114520 + (0.1 * num(f3_51536))); })));
return undefined;
}
// constructor 46009
Value w8210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115241 = c[0]; if (t115241.undef()) t115241 = Value(object()); const Value t115242 = t115241; needObject(t115242); Value world_51901 = get(t115242, NM(90), SITE(77579)); Value t115243 = get(t115242, NM(2683), SITE(77580)); if (t115243.undef()) t115243 = Value(0.0); Value choice_51902 = t115243; Value t115244 = get(t115242, NM(1274), SITE(77581)); if (t115244.undef()) t115244 = get(global(NM(39), SITE(77582)), NM(1275), SITE(77583)); Value rnd5_51903 = t115244; Value t115245 = get(t115242, NM(757), SITE(77584)); if (t115245.undef()) t115245 = null; Value live3_51904 = t115245; Value t115246 = get(t115242, NM(2684), SITE(77585)); if (t115246.undef()) t115246 = Value(true); Value instant_51905 = t115246; Value t115247 = get(t115242, NM(1115), SITE(77586)); if (t115247.undef()) t115247 = null; Value own8_51906 = t115247; 
(void)({ const Value t115249 = ({ Obj* t115248 = object(2); copyInto(t115248, G.OWN4_1264); copyInto(t115248, own8_51906); Value{t115248}; }); set(self, NM(1115), t115249, SITE(77587)); t115249; });
(void)({ const Value t115251 = ({ Obj* t115250 = object(1); copyInto(t115250, get(self, NM(1115), SITE(77588))); Value{t115250}; }); set(self, NM(2675), t115251, SITE(77589)); t115251; });
(void)({ const Value t115252 = listed({Value(0.0), Value(0.0)}); set(self, NM(2685), t115252, SITE(77590)); t115252; });
(void)({ const Value t115253 = world_51901; set(self, NM(90), t115253, SITE(77591)); t115253; });
(void)({ const Value t115254 = get(world_51901, NM(62), SITE(77592)); set(self, NM(62), t115254, SITE(77593)); t115254; });
(void)({ const Value t115255 = get(world_51901, NM(72), SITE(77594)); set(self, NM(72), t115255, SITE(77595)); t115255; });
(void)({ const Value t115256 = rnd5_51903; set(self, NM(1274), t115256, SITE(77596)); t115256; });
{
Value q2_51907 = get(get(self, NM(62), SITE(77597)), NM(897), SITE(77598));
(void)({ const Value t115259 = (truthy(q2_51907) ? made(SHAPE(1411), {get(q2_51907, NM(18), SITE(77599)), get(q2_51907, NM(367), SITE(77600)), get(q2_51907, NM(1214), SITE(77601)), get(q2_51907, NM(869), SITE(77602))}) : ({ const Value t115258 = ({ Value t115257 = G.PLACES3_1270; element(t115257, get(get(self, NM(62), SITE(77603)), NM(1), SITE(77604))); }); truthy(t115258) ? t115258 : get(G.PLACES3_1270, NM(511), SITE(77605)); })); set(self, NM(897), t115259, SITE(77606)); t115259; });
}
(void)({ const Value t115260 = live3_51904; set(self, NM(757), t115260, SITE(77607)); t115260; });
(void)({ const bool t115261 = !!truthy(get(get(self, NM(62), SITE(77608)), NM(2687), SITE(77609))); set(self, NM(240), Value(t115261), SITE(77610)); t115261; });
(void)({ const Value t115262 = TX(6423); set(self, NM(907), t115262, SITE(77611)); t115262; });
(void)({ const Value t115263 = null; set(self, NM(1205), t115263, SITE(77612)); t115263; });
(void)({ const double t115264 = 1.0; set(self, NM(818), Value(t115264), SITE(77613)); t115264; });
(void)({ const double t115265 = 1.0; set(self, NM(142), Value(t115265), SITE(77614)); t115265; });
(void)({ const double t115266 = 0.0; set(self, NM(94), Value(t115266), SITE(77615)); t115266; });
(void)({ const double t115267 = 0.0; set(self, NM(469), Value(t115267), SITE(77616)); t115267; });
(void)({ const double t115268 = 0.0; set(self, NM(81), Value(t115268), SITE(77617)); t115268; });
(void)({ const double t115269 = 12.0; set(self, NM(93), Value(t115269), SITE(77618)); t115269; });
(void)({ const double t115270 = 0.0; set(self, NM(1143), Value(t115270), SITE(77619)); t115270; });
(void)({ const double t115271 = 0.0; set(self, NM(916), Value(t115271), SITE(77620)); t115271; });
(void)({ const double t115272 = 0.0; set(self, NM(192), Value(t115272), SITE(77621)); t115272; });
(void)({ const double t115273 = 0.0; set(self, NM(2591), Value(t115273), SITE(77622)); t115273; });
(void)({ const double t115274 = 0.0; set(self, NM(2688), Value(t115274), SITE(77623)); t115274; });
(void)({ const bool t115275 = true; set(self, NM(2689), Value(t115275), SITE(77624)); t115275; });
(void)({ const Value t115276 = null; set(self, NM(2690), t115276, SITE(77625)); t115276; });
(void)({ const double t115277 = 4.0; set(self, NM(2691), Value(t115277), SITE(77626)); t115277; });
(void)({ const double t115278 = 0.0; set(self, NM(455), Value(t115278), SITE(77627)); t115278; });
(void)({ const double t115279 = 100000.0; set(self, NM(843), Value(t115279), SITE(77628)); t115279; });
(void)({ const Value t115280 = Value(array()); set(self, NM(2692), t115280, SITE(77629)); t115280; });
(void)({ const Value t115281 = made(SHAPE(1412), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(336), t115281, SITE(77630)); t115281; });
(void)({ const Value t115282 = call(G.blank_1278, undefined, nullptr, uint32_t(0)); set(self, NM(1353), t115282, SITE(77631)); t115282; });
(void)({ const Value t115283 = call(G.blank_1278, undefined, nullptr, uint32_t(0)); set(self, NM(766), t115283, SITE(77632)); t115283; });
(void)({ const Value t115284 = construct(global(NM(369), SITE(77633)), nullptr, uint32_t(0)); set(self, NM(2694), t115284, SITE(77634)); t115284; });
(void)({ const Value t115285 = construct(global(NM(369), SITE(77635)), nullptr, uint32_t(0)); set(self, NM(2695), t115285, SITE(77636)); t115285; });
(void)({ const bool t115286 = true; set(self, NM(2696), Value(t115286), SITE(77637)); t115286; });
(void)({ const Value t115287 = self; set(world_51901, NM(383), t115287, SITE(77638)); t115287; });
if (!truthy(get(self, NM(240), SITE(77639)))) {
(void)({ const Value t115288 = Value(function(w8211, "", 3, {self}, 2)); set(world_51901, NM(465), t115288, SITE(77640)); t115288; });
}
(void)({ const Value t115289 = instant_51905; set(self, NM(1313), t115289, SITE(77641)); t115289; });
(void)({ const Value t115290 = self; ({ const Value t115291[] = {choice_51902, instant_51905}; invoke(t115290, NM(421), SITE(77642), t115291, uint32_t(2)); }); });
return self;
}
// from3 48173
double f8381(Value z_53088, Value K_53067, Value box10_53068, Value c0_53077, Value dz_53070, Value f3_53069) { 
return (num(({ Value t118541 = get(K_53067, NM(81), SITE(80424)); add(t118541, Value((({ double t118540 = (num(get(box10_53068, NM(0), SITE(80425))) - num(c0_53077)); (t118540 * num(add(z_53088, dz_53070))); }) / num(f3_53069)))); })) - 3.0);
}
// function 49759
Value w8497(const Call& c) { (void)c;   const Value w_53902 = c.fn->held_()[0];  Value a3_53909 = c[0]; Value b_53910 = c[1]; 
return ({ const Value t120032 = get(w_53902, NM(1362), SITE(81362)); ({ const Value t120033[] = {a3_53909, b_53910}; invoke(t120032, NM(2545), SITE(81363), t120033, uint32_t(2)); }); });
}
// at11 53819
double f8510(double u_53975, double w_53970, Value n3_53969) { Globals& G = *now_; 
return (((w_53970 * Jmin(1.0, (0.5 + (u_53975 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_53975 - 0.22) / 0.78), 2.0) * double((u_53975 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t120188[] = {n3_53969, Value(double(i32((u_53975 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t120188, uint32_t(3)); })) - 0.5))));
}
// grandhotel 54042
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value K_54127 = c[0]; Value i_54128 = c[1]; Value T4_54129 = c[2]; 
Value wetHere_54130 = ({ const Value t120554[] = {K_54127}; call(G.river3_1442, undefined, t120554, uint32_t(1)); }); Value A3_54131 = (truthy(wetHere_54130) ? ({ const Value t120555[] = {K_54127, i_54128, T4_54129, Value(16.0)}; call(G.across_1448, undefined, t120555, uint32_t(4)); }) : null);
if (truthy(({ const Value t120556 = wetHere_54130; !truthy(t120556) ? t120556 : Value(!truthy(A3_54131)); }))) {
return undefined;
}
Value P14_54132 = ({ const Value t120557[] = {K_54127, (truthy(A3_54131) ? get(A3_54131, NM(798), SITE(81646)) : T4_54129), made(SHAPE(1113), {Value((truthy(A3_54131) ? 0.0 : 1.0))})}; call(G.kit2_1453, undefined, t120557, uint32_t(3)); }); Value q2_54133 = ({ Value t120560 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t120560, double(i32((num(({ const Value t120558 = T4_54129; ({ const Value t120559[] = {Value(1.0)}; invoke(t120558, NM(97), SITE(81647), t120559, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_54134 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t120561 = P14_54132; ({ const Value t120562[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_54133}; invoke(t120561, NM(204), SITE(81648), t120562, uint32_t(5)); }); });
for (Walk t120563(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t120563.next();) { Value a2_54135 = t120563.now();
{
(void)({ const Value t120564 = P14_54132; ({ const Value t120565[] = {a2_54135, Value((-1.0)), Value(14.0), Value(26.0), q2_54133}; invoke(t120564, NM(204), SITE(81649), t120565, uint32_t(5)); }); });
(void)({ const Value t120566 = P14_54132; ({ const Value t120567[] = {listed({listed({Value((num(a2_54135) - 0.6)), Value(25.0)}), listed({add(a2_54135, Value(2.0)), Value(30.0)}), listed({add(a2_54135, Value(12.0)), Value(30.0)}), listed({add(a2_54135, Value(14.6)), Value(25.0)})}), ({ const Value t120568 = P14_54132; ({ const Value t120569[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120568, NM(209), SITE(81650), t120569, uint32_t(1)); }); })}; invoke(t120566, NM(203), SITE(81651), t120567, uint32_t(2)); }); });
}
}
(void)({ const Value t120570 = P14_54132; ({ const Value t120571[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t120572 = P14_54132; ({ const Value t120573[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120572, NM(209), SITE(81652), t120573, uint32_t(1)); }); })}; invoke(t120570, NM(203), SITE(81653), t120571, uint32_t(2)); }); });
(void)({ const Value t120574 = P14_54132; ({ const Value t120575[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t120576 = P14_54132; ({ const Value t120577[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t120576, NM(209), SITE(81654), t120577, uint32_t(1)); }); })}; invoke(t120574, NM(203), SITE(81655), t120575, uint32_t(2)); }); });
(void)({ const Value t120578 = P14_54132; ({ const Value t120579[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_54128, NM(72), SITE(81656))}; invoke(t120578, NM(214), SITE(81657), t120579, uint32_t(9)); }); });
{ double e_54136 = 0.0;
for (; (e_54136 < 20.0); (void)(e_54136 = (e_54136 + 1.0))) {
if (((less(get(get(K_54127, NM(190), SITE(81658)), NM(223), SITE(81659)), Value(0.1), 1) && less(get(K_54127, NM(300), SITE(81660)), Value(0.3), 0)) && less(get(P14_54132, NM(191), SITE(81661)), Value(1.0), 1))) {
(void)({ const Value t120581 = P14_54132; ({ const Value t120582[] = {listed({listed({Value(((-42.4) + (e_54136 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_54136 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_54136 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_54136 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t120581, NM(203), SITE(81662), t120582, uint32_t(3)); }); });
}
} }
(void)({ const Value t120583 = P14_54132; ({ const Value t120584[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_54134}; invoke(t120583, NM(204), SITE(81663), t120584, uint32_t(5)); }); });
(void)({ const Value t120585 = P14_54132; ({ const Value t120586[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_54128, NM(72), SITE(81664)), Value(1.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t120585, NM(214), SITE(81665), t120586, uint32_t(10)); }); });
for (Walk t120587(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t120587.next();) { Value a2_54137 = t120587.now();
{
(void)({ const Value t120588 = P14_54132; ({ const Value t120589[] = {listed({listed({listed({a2_54137, Value(30.0)}), listed({a2_54137, Value(36.0)})})}), get(P14_54132, NM(196), SITE(81666)), Value(0.9)}; invoke(t120588, NM(205), SITE(81667), t120589, uint32_t(3)); }); });
(void)({ const Value t120590 = P14_54132; ({ const Value t120591[] = {listed({listed({a2_54137, Value(36.0)}), listed({add(a2_54137, Value(3.0)), Value(35.6)}), listed({add(a2_54137, Value(3.0)), Value(33.8)}), listed({a2_54137, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t120590, NM(203), SITE(81668), t120591, uint32_t(3)); }); });
}
}
(void)({ const Value t120592 = P14_54132; ({ const Value t120593[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t120592, NM(212), SITE(81669), t120593, uint32_t(3)); }); });
if (truthy(A3_54131)) {
(void)({ const Value t120594[] = {K_54127, P14_54132, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_273, undefined, t120594, uint32_t(6)); });
}
return undefined;
}
// lift6 54392
double f8553(Value x_54371, Value a2_54363, double flat9_54366, Value w_54364, Value h4_54365, Value i_54356) { Globals& G = *now_; 
double d_54372 = ({ double t121298 = Jmax(0.0, (std::fabs((num(x_54371) - num(a2_54363))) - flat9_54366)); (t121298 / (num(w_54364) - flat9_54366)); }); double n3_54373 = Jmin(1.0, (d_54372 * 6.0));
return ({ double t121300 = ((num(h4_54365) * (0.98 - (0.98 * Jpow(d_54372, 1.15)))) - 8.0); (t121300 + ((n3_54373 * (1.0 - d_54372)) * ((9.0 * num(({ const Value t121299[] = {get(i_54356, NM(72), SITE(82073)), add(a2_54363, Value(200.0)), Value((num(x_54371) / 13.0))}; call(G.noise_30, undefined, t121299, uint32_t(3)); }))) - 4.0))); });
}
// summer 55388
Value w8675(const Call& c) { Globals& G = *now_; (void)c;     Value e_54963 = c[0]; 
return ({ const bool t122699 = (less(get(e_54963, NM(301), SITE(82988)), Value(135.0), 1) && less(get(e_54963, NM(301), SITE(82989)), Value(265.0), 0)); !t122699 ? Value(t122699) : ({ const Value t122698[] = {e_54963}; call(G.day2_1518, undefined, t122698, uint32_t(1)); }); });
}
// summitcross 56001
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value K_55218 = c[0]; Value q2_55219 = c[1]; Value T4_55220 = c[2]; 
Value P14_55221 = f89(K_55218, T4_55220, undefined);
(void)({ const Value t123183 = P14_55221; ({ const Value t123184[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t123183, NM(203), SITE(83293), t123184, uint32_t(2)); }); });
(void)({ const Value t123185 = P14_55221; ({ const Value t123186[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123185, NM(204), SITE(83294), t123186, uint32_t(5)); }); });
(void)({ const Value t123187 = P14_55221; ({ const Value t123188[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123187, NM(204), SITE(83295), t123188, uint32_t(5)); }); });
(void)({ const Value t123189 = P14_55221; ({ const Value t123190[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t123189, NM(204), SITE(83296), t123190, uint32_t(5)); }); });
if (truthy(({ const Value t123191[] = {K_55218}; call(G.out3_1533, undefined, t123191, uint32_t(1)); }))) {
{
(void)({ const Value t123192[] = {K_55218, q2_55219, Value((-2.3)), made(SHAPE(1116), {TX(847), TX(1833), Value(1.0), TX(60)})}; call(G.one3_1536, undefined, t123192, uint32_t(4)); });
(void)({ const Value t123193[] = {K_55218, q2_55219, Value(2.6), made(SHAPE(1455), {Value((-1.0)), TX(940), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t123193, uint32_t(5)); });
}
}
return undefined;
}
// postbus 56032
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value K_55236 = c[0]; Value q2_55237 = c[1]; Value T4_55238 = c[2]; 
(void)({ const Value t123215 = K_55236; ({ const Value t123216[] = {made(SHAPE(1135), {TX(1707), get(q2_55237, NM(81), SITE(83315)), Value(1.0), Value(0.0), Value(11.0), TX(6607), Value(0.0), Value(less(get(get(K_55236, NM(190), SITE(83316)), NM(321), SITE(83317)), Value(1.0), 1))}), get(q2_55237, NM(74), SITE(83318)), Value(function(w8742, "", 1, {K_55236, q2_55237}, 2))}; invoke(t123215, NM(1442), SITE(83319), t123216, uint32_t(3)); }); });
if (truthy(({ const Value t123217[] = {K_55236}; call(G.out3_1533, undefined, t123217, uint32_t(1)); }))) {
{ double e_55240 = 0.0;
for (; (e_55240 < 4.0); (e_55240 = (e_55240 + 1.0))) {
(void)({ const Value t123219[] = {K_55236, q2_55237, Value((7.2 + (e_55240 * 1.2))), made(SHAPE(175), {Value((truthy(double(i32(e_55240) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_55240) & i32(1.0))) ? TX(60) : TX(915))}), Value(e_55240)}; call(G.one3_1536, undefined, t123219, uint32_t(5)); });
} }
}
return undefined;
}
// function 56780
Value w8828(const Call& c) { (void)c;   const Value a2_55575 = c.fn->held_()[0]; const Value b_55576 = c.fn->held_()[1]; const Value n3_55577 = c.fn->held_()[2]; const Value y02_55578 = c.fn->held_()[3]; const Value y12_55579 = c.fn->held_()[4];  Value __55580 = c[0]; Value i_55581 = c[1]; 
return glue({TX(2295), ({ const Value t123884 = add(a2_55575, Value(({ double t123883 = ({ double t123882 = (num(b_55576) - num(a2_55575)); (t123882 * num(add(i_55581, Value(1.0)))); }); (t123883 / num(add(n3_55577, Value(1.0)))); }))); ({ const Value t123885[] = {Value(2.0)}; invoke(t123884, NM(145), SITE(83686), t123885, uint32_t(1)); }); }), TX(183), y02_55578, TX(2390), y12_55579});
}
// function 57592
Value w8861(const Call& c) { (void)c;   const Value K_55820 = c.fn->held_()[0]; const Value i_55821 = c.fn->held_()[1];  Value X_55842 = c[0]; 
return ({ const Value t124857 = get(K_55820, NM(62), SITE(84264)); ({ const Value t124858[] = {X_55842, Value((num(get(i_55821, NM(74), SITE(84265))) - 9.0))}; invoke(t124857, NM(6), SITE(84266), t124858, uint32_t(2)); }); });
}
// truckstop 57698
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value K_55903 = c[0]; Value i_55904 = c[1]; Value T4_55905 = c[2]; 
const Value t125119 = T4_55905; needObject(t125119); Value r_55906 = get(t125119, NM(97), SITE(84436)); Value P14_55907 = ({ const Value t125120[] = {K_55903, get(T4_55905, NM(76), SITE(84437)), add(get(T4_55905, NM(33), SITE(84438)), Value(1.0)), get(T4_55905, NM(191), SITE(84439)), get(T4_55905, NM(195), SITE(84440))}; call(G.pen3_1569, undefined, t125120, uint32_t(5)); });
(void)({ const double t125121 = 0.9; set(get(K_55903, NM(99), SITE(84441)), NM(135), Value(t125121), SITE(84442)); t125121; });
(void)({ const Value t125122 = P14_55907; ({ const Value t125123[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t125124 = T4_55905; ({ const Value t125125[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t125124, NM(197), SITE(84443), t125125, uint32_t(1)); }); })}; invoke(t125122, NM(204), SITE(84444), t125123, uint32_t(5)); }); });
(void)({ const Value t125126 = P14_55907; ({ const Value t125127[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t125128 = T4_55905; ({ const Value t125129[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t125128, NM(197), SITE(84445), t125129, uint32_t(1)); }); })}; invoke(t125126, NM(204), SITE(84446), t125127, uint32_t(5)); }); });
{ double e_55908 = 0.0;
for (; (e_55908 < 6.0); (e_55908 = (e_55908 + 1.0))) {
(void)({ const Value t125131 = P14_55907; ({ const Value t125132[] = {Value(((-38.6) + (e_55908 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t125133[] = {K_55903, Value(0.15)}; call(G.pane2_1568, undefined, t125133, uint32_t(2)); })}; invoke(t125131, NM(204), SITE(84447), t125132, uint32_t(5)); }); });
} }
(void)({ const Value t125134 = P14_55907; ({ const Value t125135[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t125136 = T4_55905; ({ const Value t125137[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t125136, NM(197), SITE(84448), t125137, uint32_t(1)); }); })}; invoke(t125134, NM(204), SITE(84449), t125135, uint32_t(5)); }); });
(void)({ const Value t125138 = P14_55907; ({ const Value t125139[] = {({ const Value t125140 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t125141[] = {Value(function(w8874, "", 1, {}, 2))}; invoke(t125140, NM(41), SITE(84450), t125141, uint32_t(1)); }); }), get(T4_55905, NM(195), SITE(84451)), Value(1.2)}; invoke(t125138, NM(205), SITE(84452), t125139, uint32_t(3)); }); });
if (less(get(get(K_55903, NM(190), SITE(84453)), NM(179), SITE(84454)), Value(0.01), 1)) {
{
(void)({ Value t125145 = get(K_55903, NM(99), SITE(84458)); ({ const Value t125144 = ({ const Value t125142 = K_55903; ({ const Value t125143[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_55903, NM(190), SITE(84455)), NM(179), SITE(84456)))))}; invoke(t125142, NM(188), SITE(84457), t125143, uint32_t(2)); }); }); set(t125145, NM(49), t125144, SITE(84459)); t125144; }); });
{ double e_55910 = (-8.0);
for (; (e_55910 < 15.0); (void)(e_55910 = (e_55910 + 4.0))) {
(void)({ const Value t125147 = get(K_55903, NM(99), SITE(84460)); ({ const Value t125148[] = {({ const Value t125149 = P14_55907; ({ const Value t125150[] = {Value(e_55910)}; invoke(t125149, NM(76), SITE(84461), t125150, uint32_t(1)); }); }), ({ const Value t125151 = P14_55907; ({ const Value t125152[] = {Value(5.9)}; invoke(t125151, NM(198), SITE(84462), t125152, uint32_t(1)); }); }), Value((1.6 * num(get(T4_55905, NM(191), SITE(84463))))), Value(1.3)}; invoke(t125147, NM(235), SITE(84464), t125148, uint32_t(4)); }); });
} }
(void)({ const Value t125153[] = {K_55903, ({ const Value t125154 = P14_55907; ({ const Value t125155[] = {Value(3.0)}; invoke(t125154, NM(76), SITE(84465), t125155, uint32_t(1)); }); }), ({ const Value t125156 = P14_55907; ({ const Value t125157[] = {Value(3.0)}; invoke(t125156, NM(198), SITE(84466), t125157, uint32_t(1)); }); }), Value((16.0 * num(get(T4_55905, NM(191), SITE(84467))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_55903, NM(190), SITE(84468)), NM(179), SITE(84469)))))}; call(G.glow_1570, undefined, t125153, uint32_t(6)); });
}
}
(void)({ const Value t125158 = P14_55907; ({ const Value t125159[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_55905, NM(195), SITE(84470)), Value(1.1)}; invoke(t125158, NM(205), SITE(84471), t125159, uint32_t(3)); }); });
(void)({ const Value t125160 = P14_55907; ({ const Value t125161[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t125162 = T4_55905; ({ const Value t125163[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t125162, NM(197), SITE(84472), t125163, uint32_t(1)); }); })}; invoke(t125160, NM(204), SITE(84473), t125161, uint32_t(5)); }); });
(void)({ const Value t125164[] = {K_55903, P14_55907, TX(6653), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1566, NM(300), SITE(84474))}; call(G.neonText_1572, undefined, t125164, uint32_t(7)); });
(void)({ const Value t125165[] = {K_55903, P14_55907, TX(6654), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1566, NM(864), SITE(84475))}; call(G.neonText_1572, undefined, t125165, uint32_t(7)); });
{ double e_55911 = 0.0;
for (; (e_55911 < 3.0); (e_55911 = (e_55911 + 1.0))) {
if (less(({ const Value t125167[] = {Value((10.0 + e_55911))}; call(r_55906, undefined, t125167, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t125168 = K_55903; ({ const Value t125169[] = {made(SHAPE(1473), {((e_55911 == 1.0) ? TX(6655) : TX(6656)), ({ Value t125170 = add(get(i_55904, NM(81), SITE(84476)), Value(34.0)); add(t125170, Value((e_55911 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(6657), ({ Value t125172 = listed({TX(1820), TX(6658), TX(6659), TX(6660)}); element(t125172, double(i32((num(({ const Value t125171[] = {Value((20.0 + e_55911))}; call(r_55906, undefined, t125171, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_55904, NM(74), SITE(84477))) - 2.0)), Value(function(w8875, "", 1, {K_55903, i_55904}, 2))}; invoke(t125168, NM(1442), SITE(84478), t125169, uint32_t(3)); }); });
}
} }
return undefined;
}
// straight 57760
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value K_55945 = c[0]; Value q2_55946 = c[1]; Value T4_55947 = c[2]; 
return ({ const Value t125267[] = {K_55945, get(T4_55947, NM(0), SITE(84555)), get(T4_55947, NM(33), SITE(84556)), get(T4_55947, NM(191), SITE(84557)), get(T4_55947, NM(196), SITE(84558))}; call(G.pen3_1569, undefined, t125267, uint32_t(5)); });
}
// cross 57945
Value w8914(const Call& c) { Globals& G = *now_; (void)c;     Value K_56112 = c[0]; Value q2_56113 = c[1]; Value T4_56114 = c[2]; 
Value P14_56115 = ({ const Value t125705[] = {K_56112, q2_56113, T4_56114}; call(G.straight_1605, undefined, t125705, uint32_t(3)); }); Value w_56116 = ({ const Value t125706 = T4_56114; ({ const Value t125707[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t125706, NM(134), SITE(84876), t125707, uint32_t(1)); }); });
(void)({ const Value t125708 = P14_56115; ({ const Value t125709[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_56116}; invoke(t125708, NM(204), SITE(84877), t125709, uint32_t(5)); }); });
(void)({ const Value t125710 = P14_56115; ({ const Value t125711[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_56116}; invoke(t125710, NM(204), SITE(84878), t125711, uint32_t(5)); }); });
for (Walk t125712(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t125712.next();) { const Value t125713 = listOf(t125712.now()); Value a2_56117 = element(t125713, 0.0); Value b_56118 = element(t125713, 1.0); Value col_56119 = element(t125713, 2.0);
(void)({ const Value t125714 = P14_56115; ({ const Value t125715[] = {a2_56117, b_56118, Value(0.07), ({ const Value t125716 = T4_56114; ({ const Value t125717[] = {col_56119}; invoke(t125716, NM(134), SITE(84879), t125717, uint32_t(1)); }); })}; invoke(t125714, NM(207), SITE(84880), t125715, uint32_t(4)); }); });
}
return undefined;
}
// Y 58306
Value w8942(const Call& c) { (void)c;   const Value P14_56264 = c.fn->held_()[0];  Value b_56274 = c[0]; 
return ({ const Value t126155 = P14_56264; ({ const Value t126156[] = {add(b_56274, Value(0.2))}; invoke(t126155, NM(198), SITE(85183), t126156, uint32_t(1)); }); });
}
// function 58997
Value w9012(const Call& c) { (void)c;   const Value f3_56554 = c.fn->held_()[0]; const Value r_56564 = c.fn->held_()[1]; Box* i_56561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_56562 = num(c.fn->held_()[3]); const Value on13_56567 = c.fn->held_()[4];  Value K2_56571 = c[0]; Value P14_56572 = c[1]; 
return ({ const Value t126585[] = {P14_56572, r_56564, i_56561->v, Value(X_56562), get(P14_56572, NM(1121), SITE(85404)), K2_56571, on13_56567}; call(f3_56554, undefined, t126585, uint32_t(7)); });
}
// function 61588
Value w9214(const Call& c) { (void)c;   const Value a2_57630 = c.fn->held_()[0];  Value __57631 = c[0]; Value e_57632 = c[1]; 
return listed({Value(({ Value t129353 = add(a2_57630, Value(3.0)); (num(t129353) - (3.05 * std::cos(((M_PI * num(e_57632)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_57632)) / 8.0)))))});
}
// tint 61669
Value w9226(const Call& c) { (void)c;   const Value K_57676 = c.fn->held_()[0]; const Value z_57677 = c.fn->held_()[1];  Value q2_57683 = c[0]; 
return (equal(element(q2_57683, 0.0), TX(1325)) ? ({ const Value t129472 = K_57676; ({ const Value t129473[] = {({ const Value t129474 = K_57676; ({ const Value t129475[] = {({ const Value t129476 = K_57676; ({ const Value t129477[] = {z_57677, ({ const Value t129478 = get(K_57676, NM(190), SITE(87135)); ({ const Value t129479[] = {({ const Value t129480 = K_57676; ({ const Value t129481[] = {q2_57683}; invoke(t129480, NM(1440), SITE(87136), t129481, uint32_t(1)); }); })}; invoke(t129478, NM(229), SITE(87137), t129479, uint32_t(1)); }); })}; invoke(t129476, NM(248), SITE(87138), t129477, uint32_t(2)); }); }), get(get(K_57676, NM(190), SITE(87139)), NM(62), SITE(87140)), Value((0.3 * num(get(get(K_57676, NM(190), SITE(87141)), NM(179), SITE(87142)))))}; invoke(t129474, NM(189), SITE(87143), t129475, uint32_t(3)); }); })}; invoke(t129472, NM(188), SITE(87144), t129473, uint32_t(1)); }); }) : q2_57683);
}
// basesign 62462
Value w9320(const Call& c) { (void)c;     Value K_58199 = c[0]; Value q2_58200 = c[1]; Value T4_58201 = c[2]; 
Value P14_58202 = f89(K_58199, T4_58201, undefined); double w_58203 = Jmod(std::fabs(num(get(q2_58200, NM(78), SITE(87897)))), 3.0);
if ((w_58203 == 2.0)) {
{
(void)({ const Value t130671 = P14_58202; ({ const Value t130672[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P14_58202, NM(196), SITE(87898)), Value(1.4)}; invoke(t130671, NM(205), SITE(87899), t130672, uint32_t(3)); }); });
(void)({ const Value t130673 = P14_58202; ({ const Value t130674[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t130673, NM(204), SITE(87900), t130674, uint32_t(5)); }); });
(void)({ const Value t130675 = P14_58202; ({ const Value t130676[] = {TX(7072), Value(0.0), Value(2.75), Value(0.6)}; invoke(t130675, NM(60), SITE(87901), t130676, uint32_t(4)); }); });
(void)({ const Value t130677 = P14_58202; ({ const Value t130678[] = {TX(7073), Value(0.0), Value(2.0), Value(0.46)}; invoke(t130677, NM(60), SITE(87902), t130678, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t130679 = P14_58202; ({ const Value t130680[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P14_58202, NM(196), SITE(87903)), Value(1.3)}; invoke(t130679, NM(205), SITE(87904), t130680, uint32_t(3)); }); });
(void)({ const Value t130681 = P14_58202; ({ const Value t130682[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t130681, NM(204), SITE(87905), t130682, uint32_t(5)); }); });
(void)({ const Value t130683 = P14_58202; ({ const Value t130684[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_58203) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t130683, NM(204), SITE(87906), t130684, uint32_t(5)); }); });
(void)({ const Value t130685 = P14_58202; ({ const Value t130686[] = {(truthy(w_58203) ? TX(7074) : TX(7075)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t130685, NM(60), SITE(87907), t130686, uint32_t(4)); }); });
(void)({ const Value t130687 = P14_58202; ({ const Value t130688[] = {(truthy(w_58203) ? TX(7076) : TX(7077)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130687, NM(60), SITE(87908), t130688, uint32_t(5)); }); });
(void)({ const Value t130689 = P14_58202; ({ const Value t130690[] = {(truthy(w_58203) ? TX(7078) : TX(7079)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t130689, NM(60), SITE(87909), t130690, uint32_t(5)); }); });
return undefined;
}
// function 62927
Value w9382(const Call& c) { (void)c;   const Value f3_58534 = c.fn->held_()[0]; const Value n3_58533 = c.fn->held_()[1];  Value __58535 = c[0]; Value e_58536 = c[1]; 
return ({ const Value t131445[] = {Value((num(e_58536) / num(n3_58533)))}; call(f3_58534, undefined, t131445, uint32_t(1)); });
}
// function 63155
Value w9390(const Call& c) { (void)c;     Value u_58644 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_58644)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_58644))))))});
}
// reed 64347
Value w9479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59144 = c[0]; 
Value L2_59145 = Value(array());
{ double i_59146 = 0.0;
for (; (i_59146 < 13.0); (i_59146 = (i_59146 + 1.0))) {
{
double x_59147 = ({ double t132849 = ((i_59146 - 6.0) * 0.1); (t132849 + (0.05 * num(({ const Value t132848[] = {s2_59144, Value(i_59146)}; call(G.hash_29, undefined, t132848, uint32_t(2)); })))); }); double t_59148 = (0.7 + (0.3 * num(({ const Value t132850[] = {s2_59144, Value(i_59146), Value(2.0)}; call(G.hash_29, undefined, t132850, uint32_t(3)); })))); double d_59149 = (0.16 * (num(({ const Value t132851[] = {s2_59144, Value(i_59146), Value(3.0)}; call(G.hash_29, undefined, t132851, uint32_t(3)); })) - 0.4));
(void)({ const Value t132852 = L2_59145; ({ const Value t132853[] = {({ const Value t132854[] = {Value(x_59147), Value(0.0), Value((x_59147 + d_59149)), Value(t_59148), Value(0.013), Value(0.005)}; call(G.stick2_1794, undefined, t132854, uint32_t(6)); })}; invoke(t132852, NM(5), SITE(89158), t132853, uint32_t(1)); }); });
if ((Jmod(i_59146, 3.0) == 0.0)) {
(void)({ const Value t132855 = L2_59145; ({ const Value t132856[] = {listed({listed({Value(((x_59147 + d_59149) - 0.02)), Value((t_59148 - 0.14))}), listed({Value(((x_59147 + d_59149) - 0.035)), Value(t_59148)}), listed({Value((x_59147 + d_59149)), Value((t_59148 + 0.06))}), listed({Value(((x_59147 + d_59149) + 0.035)), Value(t_59148)}), listed({Value(((x_59147 + d_59149) + 0.02)), Value((t_59148 - 0.14))})})}; invoke(t132855, NM(5), SITE(89159), t132856, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132857[] = {({ const Value t132858[] = {L2_59145}; call(G.many2_1793, undefined, t132858, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_1797, undefined, t132857, uint32_t(2)); });
}
// sheepflock 64911
Value w9585(const Call& c) { Globals& G = *now_; (void)c;     Value K_59516 = c[0]; Value q2_59517 = c[1]; Value T4_59518 = c[2]; 
(void)({ const Value t133422 = K_59516; ({ const Value t133423[] = {q2_59517, TX(1218), made(SHAPE(1126), {({ const Value t133424[] = {T4_59518, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_1837, undefined, t133424, uint32_t(4)); }), Value(24.0)})}; invoke(t133422, NM(1419), SITE(89465), t133423, uint32_t(3)); }); });
return undefined;
}
// footballkids 65068
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_59631 = c[0]; Value q2_59632 = c[1]; Value T4_59633 = c[2]; 
double n3_59634 = 5.0; double u_59635 = ({ double t133848 = (num(get(K_59631, NM(94), SITE(89712))) * 0.32); (t133848 + (num(({ const Value t133846 = T4_59633; ({ const Value t133847[] = {Value(1.0)}; invoke(t133846, NM(97), SITE(89713), t133847, uint32_t(1)); }); })) * 9.0)); }); double bx2_59636 = (6.0 * num(({ const Value t133849[] = {get(q2_59632, NM(78), SITE(89714)), Value(4.0), Value(u_59635)}; call(G.noise_30, undefined, t133849, uint32_t(3)); }))); bool dirt2_59637 = less(get(get(K_59631, NM(91), SITE(89715)), NM(463), SITE(89716)), Value(0.2), 0);
{ double j_59640 = 0.0;
for (; (j_59640 < n3_59634); (j_59640 = (j_59640 + 1.0))) {
{
Value X_59641 = ({ Value t133855 = ({ Value t133852 = ({ Value t133851 = get(q2_59632, NM(81), SITE(89717)); add(t133851, Value((bx2_59636 * (0.5 + (0.1 * j_59640))))); }); add(t133852, Value(((j_59640 - 2.0) * 2.1))); }); add(t133855, Value((num(({ const Value t133853[] = {({ Value t133854 = get(q2_59632, NM(78), SITE(89718)); add(t133854, Value(j_59640)); }), Value(6.0), Value((u_59635 * 1.6))}; call(G.noise_30, undefined, t133853, uint32_t(3)); })) * 1.6))); }); double dir_59642 = (less(X_59641, add(get(q2_59632, NM(81), SITE(89719)), Value(bx2_59636)), 0) ? 1.0 : (-1.0));
(void)({ const Value t133856 = K_59631; ({ const Value t133857[] = {X_59641, ({ Value t133858 = get(q2_59632, NM(74), SITE(89720)); add(t133858, Value(((Jmod(j_59640, 3.0) - 1.0) * 0.9))); }), ({ Obj* t133859 = object(4); copyInto(t133859, ({ const Value t133860 = K_59631; ({ const Value t133861[] = {({ Value t133862 = get(q2_59632, NM(78), SITE(89721)); add(t133862, Value(j_59640)); })}; invoke(t133860, NM(323), SITE(89722), t133861, uint32_t(1)); }); })); t133859->put(NM(107), Value((0.7 + (0.1 * Jmod(j_59640, 2.0))))); t133859->put(NM(85), Value(dir_59642)); t133859->put(NM(79), Value(({ double t133863 = (num(get(K_59631, NM(94), SITE(89723))) * 8.0); (t133863 + (j_59640 * 2.0)); }))); Value{t133859}; })}; invoke(t133856, NM(96), SITE(89724), t133857, uint32_t(3)); }); });
}
} }
double h4_59638 = (std::fabs(num(({ const Value t133864[] = {get(q2_59632, NM(78), SITE(89725)), Value(8.0), Value((u_59635 * 4.0))}; call(G.noise_30, undefined, t133864, uint32_t(3)); }))) * 1.4); Value P14_59639 = ({ const Value t133865[] = {K_59631, add(get(q2_59632, NM(81), SITE(89726)), Value(bx2_59636)), get(q2_59632, NM(74), SITE(89727)), get(T4_59633, NM(196), SITE(89728))}; call(G.spot_1830, undefined, t133865, uint32_t(4)); });
(void)({ const Value t133866 = P14_59639; ({ const Value t133867[] = {Value(0.0), Value((0.12 + h4_59638)), Value(0.13), ({ const Value t133868 = T4_59633; ({ const Value t133869[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t133868, NM(134), SITE(89729), t133869, uint32_t(1)); }); }), Value(true)}; invoke(t133866, NM(207), SITE(89730), t133867, uint32_t(5)); }); });
if (dirt2_59637) {
(void)({ const Value t133870 = K_59631; ({ const Value t133871[] = {add(get(q2_59632, NM(81), SITE(89731)), Value(bx2_59636)), Value(function(w9608, "", 1, {K_59631, q2_59632}, 2)), get(q2_59632, NM(74), SITE(89732)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t133870, NM(634), SITE(89733), t133871, uint32_t(9)); }); });
}
(void)({ const Value t133872 = P14_59639; ({ const Value t133873[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t133874 = T4_59633; ({ const Value t133875[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t133874, NM(134), SITE(89734), t133875, uint32_t(1)); }); }), Value(1.4)}; invoke(t133872, NM(205), SITE(89735), t133873, uint32_t(3)); }); });
return undefined;
}
// pitch 65771
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value K_60096 = c[0]; Value i_60097 = c[1]; Value T4_60098 = c[2]; 
if (!truthy(({ const Value t135309[] = {K_60096, i_60097, Value((-38.0)), Value(38.0)}; call(G.wide2_1857, undefined, t135309, uint32_t(4)); }))) {
return undefined;
}
const Value t135310 = K_60096; needObject(t135310); Value c2_60099 = get(t135310, NM(99), SITE(90725)); Value PX_60100 = get(t135310, NM(260), SITE(90726)); Value PY_60101 = get(t135310, NM(261), SITE(90727)); Value y_60102 = ({ const Value t135311 = get(K_60096, NM(62), SITE(90728)); ({ const Value t135312[] = {get(i_60097, NM(81), SITE(90729)), get(i_60097, NM(74), SITE(90730))}; invoke(t135311, NM(6), SITE(90731), t135312, uint32_t(2)); }); }); Value wood4_60104 = ({ const Value t135313 = T4_60098; ({ const Value t135314[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t135313, NM(197), SITE(90732), t135314, uint32_t(1)); }); });
(void)({ const Value t135315 = c2_60099; invoke(t135315, NM(132), SITE(90733), nullptr, uint32_t(0)); });
(void)({ const Value t135316 = c2_60099; ({ const Value t135317[] = {({ const Value t135318[] = {Value((num(get(i_60097, NM(81), SITE(90734))) - 33.0)), Value((num(get(i_60097, NM(74), SITE(90735))) - 6.0))}; call(PX_60100, undefined, t135318, uint32_t(2)); }), f9693(Value((num(get(i_60097, NM(74), SITE(90736))) - 6.0)), PY_60101, y_60102)}; invoke(t135316, NM(139), SITE(90737), t135317, uint32_t(2)); }); });
(void)({ const Value t135319 = c2_60099; ({ const Value t135320[] = {({ const Value t135321[] = {add(get(i_60097, NM(81), SITE(90738)), Value(33.0)), Value((num(get(i_60097, NM(74), SITE(90739))) - 6.0))}; call(PX_60100, undefined, t135321, uint32_t(2)); }), f9693(Value((num(get(i_60097, NM(74), SITE(90740))) - 6.0)), PY_60101, y_60102)}; invoke(t135319, NM(138), SITE(90741), t135320, uint32_t(2)); }); });
(void)({ const Value t135322 = c2_60099; ({ const Value t135323[] = {({ const Value t135324[] = {add(get(i_60097, NM(81), SITE(90742)), Value(33.0)), add(get(i_60097, NM(74), SITE(90743)), Value(13.0))}; call(PX_60100, undefined, t135324, uint32_t(2)); }), f9693(add(get(i_60097, NM(74), SITE(90744)), Value(13.0)), PY_60101, y_60102)}; invoke(t135322, NM(138), SITE(90745), t135323, uint32_t(2)); }); });
(void)({ const Value t135325 = c2_60099; ({ const Value t135326[] = {({ const Value t135327[] = {Value((num(get(i_60097, NM(81), SITE(90746))) - 33.0)), add(get(i_60097, NM(74), SITE(90747)), Value(13.0))}; call(PX_60100, undefined, t135327, uint32_t(2)); }), f9693(add(get(i_60097, NM(74), SITE(90748)), Value(13.0)), PY_60101, y_60102)}; invoke(t135325, NM(138), SITE(90749), t135326, uint32_t(2)); }); });
(void)({ const Value t135328 = c2_60099; invoke(t135328, NM(137), SITE(90750), nullptr, uint32_t(0)); });
(void)({ const Value t135335 = ({ const Value t135329 = K_60096; ({ const Value t135330[] = {({ const Value t135331 = K_60096; ({ const Value t135332[] = {get(i_60097, NM(74), SITE(90751)), ({ const Value t135333 = get(K_60096, NM(190), SITE(90752)); ({ const Value t135334[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t135333, NM(229), SITE(90753), t135334, uint32_t(1)); }); })}; invoke(t135331, NM(248), SITE(90754), t135332, uint32_t(2)); }); }), Value(0.8)}; invoke(t135329, NM(188), SITE(90755), t135330, uint32_t(2)); }); }); set(c2_60099, NM(49), t135335, SITE(90756)); t135335; });
(void)({ const Value t135336 = c2_60099; invoke(t135336, NM(134), SITE(90757), nullptr, uint32_t(0)); });
for (Walk t135337(listed({Value((-32.0)), Value(32.0)})); t135337.next();) { Value a2_60106 = t135337.now();
{
Value P14_60107 = ({ const Value t135338[] = {K_60096, i_60097, T4_60098, a2_60106}; call(G.at5_1856, undefined, t135338, uint32_t(4)); });
(void)({ const Value t135339 = P14_60107; ({ const Value t135340[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_60104, Value(Jmax(1.4, (0.12 * num(get(P14_60107, NM(191), SITE(90758))))))}; invoke(t135339, NM(205), SITE(90759), t135340, uint32_t(3)); }); });
}
}
(void)({ const Value t135341[] = {K_60096, ({ const Value t135342[] = {K_60096, get(i_60097, NM(72), SITE(90760)), Value(0.0)}; call(G.day10_1819, undefined, t135342, uint32_t(3)); }), Value(function(w9694, "", 0, {K_60096, i_60097, T4_60098}, 2))}; call(G.show_1821, undefined, t135341, uint32_t(3)); });
return undefined;
}
// function 66990
Value w9806(const Call& c) { (void)c;   const Value S37_60587 = c.fn->held_()[0];   
(void)f2521(S37_60587, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2521(S37_60587, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t136804 = S37_60587; ({ const Value t136805[] = {Value(2.4), made(SHAPE(1616), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t136804, NM(96), SITE(91671), t136805, uint32_t(2)); }); });
return undefined;
}
// cone4 68162
Value w9886(const Call& c) { (void)c;     Value K_60925 = c[0]; Value x_60926 = c[1]; Value y_60927 = c[2]; Value m3_60928 = c[3]; Value t137529 = c[4]; if (t137529.undef()) t137529 = Value(1.74); Value up6_60929 = t137529; Value t137530 = c[5]; if (t137530.undef()) t137530 = Value(0.27); Value w_60930 = t137530; Value t137531 = c[6]; if (t137531.undef()) t137531 = Value(53.0); Value z_60931 = t137531; 
if (less(m3_60928, Value(2.6), 0)) {
return undefined;
}
const Value t137532 = K_60925; needObject(t137532); Value c2_60932 = get(t137532, NM(99), SITE(92056));
(void)({ const Value t137533 = c2_60932; invoke(t137533, NM(132), SITE(92057), nullptr, uint32_t(0)); });
(void)({ const Value t137534 = c2_60932; ({ const Value t137535[] = {Value((num(x_60926) - (num(w_60930) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137534, NM(139), SITE(92058), t137535, uint32_t(2)); }); });
(void)({ const Value t137536 = c2_60932; ({ const Value t137537[] = {add(x_60926, Value((0.02 * num(m3_60928)))), Value((num(y_60927) - (num(add(up6_60929, Value(0.13))) * num(m3_60928))))}; invoke(t137536, NM(138), SITE(92059), t137537, uint32_t(2)); }); });
(void)({ const Value t137538 = c2_60932; ({ const Value t137539[] = {add(x_60926, Value((num(add(w_60930, Value(0.03))) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137538, NM(138), SITE(92060), t137539, uint32_t(2)); }); });
(void)({ const Value t137540 = c2_60932; ({ const Value t137541[] = {x_60926, Value((num(y_60927) - ((num(up6_60929) - 0.15) * num(m3_60928)))), Value((num(x_60926) - (num(w_60930) * num(m3_60928)))), Value((num(y_60927) - ((num(up6_60929) - 0.1) * num(m3_60928))))}; invoke(t137540, NM(322), SITE(92061), t137541, uint32_t(4)); }); });
(void)({ const Value t137550 = ({ const Value t137542 = K_60925; ({ const Value t137543[] = {({ const Value t137544 = K_60925; ({ const Value t137545[] = {({ const Value t137546 = K_60925; ({ const Value t137547[] = {z_60931, ({ const Value t137548 = get(K_60925, NM(190), SITE(92062)); ({ const Value t137549[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t137548, NM(229), SITE(92063), t137549, uint32_t(1)); }); })}; invoke(t137546, NM(248), SITE(92064), t137547, uint32_t(2)); }); }), get(get(K_60925, NM(190), SITE(92065)), NM(62), SITE(92066)), Value((0.3 * num(get(get(K_60925, NM(190), SITE(92067)), NM(179), SITE(92068)))))}; invoke(t137544, NM(189), SITE(92069), t137545, uint32_t(3)); }); })}; invoke(t137542, NM(188), SITE(92070), t137543, uint32_t(1)); }); }); set(c2_60932, NM(49), t137550, SITE(92071)); t137550; });
(void)({ const Value t137551 = c2_60932; invoke(t137551, NM(134), SITE(92072), nullptr, uint32_t(0)); });
(void)({ const Value t137554 = ({ const Value t137552 = K_60925; ({ const Value t137553[] = {get(K_60925, NM(195), SITE(92073)), Value(0.6)}; invoke(t137552, NM(188), SITE(92074), t137553, uint32_t(2)); }); }); set(c2_60932, NM(131), t137554, SITE(92075)); t137554; });
(void)({ const double t137555 = 0.7; set(c2_60932, NM(135), Value(t137555), SITE(92076)); t137555; });
(void)({ const Value t137556 = c2_60932; invoke(t137556, NM(136), SITE(92077), nullptr, uint32_t(0)); });
return undefined;
}
// pagoda 68306
Value w9900(const Call& c) { Globals& G = *now_; (void)c;     Value K_61046 = c[0]; Value i_61047 = c[1]; Value T4_61048 = c[2]; 
const Value t137784 = T4_61048; needObject(t137784); Value r_61049 = get(t137784, NM(97), SITE(92226)); double n3_61050 = (less(({ const Value t137785[] = {Value(1.0)}; call(r_61049, undefined, t137785, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_61051 = ({ Value t137787 = get(T4_61048, NM(191), SITE(92227)); (num(t137787) * (1.0 + (0.4 * num(({ const Value t137786[] = {Value(2.0)}; call(r_61049, undefined, t137786, uint32_t(1)); }))))); }); Value P14_61052 = ({ const Value t137788[] = {K_61046, get(T4_61048, NM(76), SITE(92228)), add(get(T4_61048, NM(33), SITE(92229)), Value(1.0)), Value(m3_61051), get(T4_61048, NM(195), SITE(92230))}; call(G.pen4_1916, undefined, t137788, uint32_t(5)); }); Value wall4_61053 = ({ const Value t137789 = T4_61048; ({ const Value t137790[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t137789, NM(197), SITE(92231), t137790, uint32_t(1)); }); }); Value roof4_61054 = ({ const Value t137791 = T4_61048; ({ const Value t137792[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t137791, NM(197), SITE(92232), t137792, uint32_t(1)); }); }); Value red_61055 = ({ const Value t137793 = T4_61048; ({ const Value t137794[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t137793, NM(197), SITE(92233), t137794, uint32_t(1)); }); }); const Value t137795 = K_61046; needObject(t137795); Value c2_61056 = get(t137795, NM(99), SITE(92234));
(void)({ const double t137796 = 0.9; set(c2_61056, NM(135), Value(t137796), SITE(92235)); t137796; });
(void)({ const Value t137797 = P14_61052; ({ const Value t137798[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t137799 = T4_61048; ({ const Value t137800[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t137799, NM(197), SITE(92236), t137800, uint32_t(1)); }); })}; invoke(t137797, NM(204), SITE(92237), t137798, uint32_t(5)); }); });
for (Walk t137801(listed({Value((-1.0)), Value(1.0)})); t137801.next();) { Value d_61059 = t137801.now();
{
(void)({ const Value t137802 = P14_61052; ({ const Value t137803[] = {Value(((num(d_61059) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_61053}; invoke(t137802, NM(204), SITE(92238), t137803, uint32_t(5)); }); });
(void)({ const Value t137804 = P14_61052; ({ const Value t137805[] = {listed({listed({Value(((num(d_61059) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_61059) * 15.0) - 5.0)), Value(3.1), Value(((num(d_61059) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_61059) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_61059) * 15.0) + 5.0)), Value(3.1), Value(((num(d_61059) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_61059) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_61059) * 15.0) - 5.4)), Value(2.7)})}), roof4_61054}; invoke(t137804, NM(456), SITE(92239), t137805, uint32_t(2)); }); });
}
}
Box* y_61057 = box(Value(1.2)); Box* w_61058 = box(Value(5.4));
{ double e_61060 = 0.0;
for (; (e_61060 < n3_61050); (e_61060 = (e_61060 + 1.0))) {
{
double h4_61061 = (3.0 - (e_61060 * 0.16));
(void)({ const Value t137807 = P14_61052; ({ const Value t137808[] = {Value((-num(w_61058->v))), y_61057->v, Value((num(w_61058->v) * 2.0)), Value(h4_61061), wall4_61053}; invoke(t137807, NM(204), SITE(92240), t137808, uint32_t(5)); }); });
(void)({ const Value t137809 = P14_61052; ({ const Value t137810[] = {Value(((-num(w_61058->v)) * 0.32)), add(y_61057->v, Value(0.2)), Value((num(w_61058->v) * 0.64)), Value((h4_61061 * 0.72)), ({ const Value t137811[] = {K_61046, ({ const Value t137812[] = {Value((20.0 + e_61060))}; call(r_61049, undefined, t137812, uint32_t(1)); }), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137811, uint32_t(3)); })}; invoke(t137809, NM(204), SITE(92241), t137810, uint32_t(5)); }); });
if ((m3_61051 > 2.0)) {
(void)({ const Value t137813 = P14_61052; ({ const Value t137814[] = {({ const Value t137815 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t137816[] = {Value(function(w9901, "", 1, {Value(reinterpret_cast<uint64_t>(w_61058), 0), Value(reinterpret_cast<uint64_t>(y_61057), 0), Value(h4_61061)}, 2))}; invoke(t137815, NM(41), SITE(92242), t137816, uint32_t(1)); }); }), red_61055, Value(Jmax(1.0, (0.2 * m3_61051)))}; invoke(t137813, NM(205), SITE(92243), t137814, uint32_t(3)); }); });
}
(void)({ const Value t137817 = P14_61052; ({ const Value t137818[] = {listed({listed({Value(((-num(w_61058->v)) - 2.2)), add(add(y_61057->v, Value(h4_61061)), Value(0.9))}), listed({Value(((-num(w_61058->v)) - 0.6)), add(add(y_61057->v, Value(h4_61061)), Value(0.1)), Value(((-num(w_61058->v)) + 0.5)), add(add(y_61057->v, Value(h4_61061)), Value(1.5))}), listed({Value((num(w_61058->v) - 0.5)), add(add(y_61057->v, Value(h4_61061)), Value(1.5))}), listed({add(w_61058->v, Value(0.6)), add(add(y_61057->v, Value(h4_61061)), Value(0.1)), add(w_61058->v, Value(2.2)), add(add(y_61057->v, Value(h4_61061)), Value(0.9))}), listed({add(w_61058->v, Value(0.8)), Value((num(add(y_61057->v, Value(h4_61061))) - 0.3))}), listed({Value(((-num(w_61058->v)) - 0.8)), Value((num(add(y_61057->v, Value(h4_61061))) - 0.3))})}), roof4_61054}; invoke(t137817, NM(456), SITE(92244), t137818, uint32_t(2)); }); });
(void)(y_61057->v = add(y_61057->v, Value((h4_61061 + 1.3))));
(void)(w_61058->v = Value((num(w_61058->v) * 0.84)));
}
} }
(void)({ const Value t137819 = P14_61052; ({ const Value t137820[] = {listed({listed({listed({Value(0.0), y_61057->v}), listed({Value(0.0), add(y_61057->v, Value(4.0))})})}), ({ const Value t137821 = T4_61048; ({ const Value t137822[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137821, NM(197), SITE(92245), t137822, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_61051)))}; invoke(t137819, NM(205), SITE(92246), t137820, uint32_t(3)); }); });
(void)({ const Value t137823 = P14_61052; ({ const Value t137824[] = {Value(0.0), add(y_61057->v, Value(1.4)), Value(0.5), ({ const Value t137825 = T4_61048; ({ const Value t137826[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t137825, NM(197), SITE(92247), t137826, uint32_t(1)); }); })}; invoke(t137823, NM(207), SITE(92248), t137824, uint32_t(4)); }); });
if (less(get(get(K_61046, NM(190), SITE(92249)), NM(179), SITE(92250)), Value(0.01), 1)) {
{
(void)({ const Value t137827[] = {K_61046, ({ const Value t137828 = P14_61052; ({ const Value t137829[] = {Value(0.0)}; invoke(t137828, NM(76), SITE(92251), t137829, uint32_t(1)); }); }), ({ const Value t137830 = P14_61052; ({ const Value t137831[] = {Value((num(y_61057->v) * 0.5))}; invoke(t137830, NM(198), SITE(92252), t137831, uint32_t(1)); }); }), Value(((num(y_61057->v) * 0.6) * m3_61051)), G.WARM11_1907, Value((0.14 * num(get(get(K_61046, NM(190), SITE(92253)), NM(179), SITE(92254)))))}; call(G.glow2_1917, undefined, t137827, uint32_t(6)); });
}
}
return undefined;
}
// bougain 70172
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value K_62054 = c[0]; Value P14_62055 = c[1]; Value a2_62056 = c[2]; Value b_62057 = c[3]; Value w_62058 = c[4]; Value h4_62059 = c[5]; Value s2_62060 = c[6]; Value mat5_62061 = c[7]; 
(void)({ const Value t140761 = P14_62055; ({ const Value t140762[] = {({ const Value t140763[] = {s2_62060, a2_62056, b_62057, w_62058, h4_62059, Value(25.0), Value(0.22)}; call(G.blob2_1930, undefined, t140763, uint32_t(7)); }), ({ const Value t140764[] = {listed({Value(92.0), Value(124.0), Value(60.0)})}; call(mat5_62061, undefined, t140764, uint32_t(1)); }), Value(false)}; invoke(t140761, NM(203), SITE(94221), t140762, uint32_t(3)); }); });
(void)({ const Value t140765[] = {P14_62055, add(s2_62060, Value(5.0)), a2_62056, b_62057, Value((num(w_62058) * 0.8)), Value((num(h4_62059) * 0.8)), ({ const Value t140766[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_62061, undefined, t140766, uint32_t(1)); }), ({ const Value t140767[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_62061, undefined, t140767, uint32_t(1)); })}; call(G.bloom_1929, undefined, t140765, uint32_t(8)); });
return undefined;
}
// function 70695
Value w10038(const Call& c) { (void)c;     Value __62210 = c[0]; Value e_62211 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_62211) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_62211) * 1.36))), Value(7.9)})});
}
// g 71195
Value f10083(Value e_62592, Value i_62583, Value P14_62587, Value T4_62584) { Globals& G = *now_; 
Value a2_62593 = e_62592; double h4_62594 = (5.4 + (2.0 * num(({ const Value t142503[] = {get(i_62583, NM(72), SITE(95238)), Value(double(i32((num(e_62592) * 3.0)) | i32(0.0)))}; call(G.hash_29, undefined, t142503, uint32_t(2)); }))));
{ double q2_62595 = 0.0;
for (; (q2_62595 < 7.0); (q2_62595 = (q2_62595 + 1.0))) {
{
double u_62596 = (((q2_62595 / 6.0) * 2.0) - 0.93);
(void)({ const Value t142505 = P14_62587; ({ const Value t142506[] = {({ const Value t142508 = ({ const Value t142507[] = {a2_62593, Value(0.0), Value(((M_PI / 2.0) - (u_62596 * 0.75))), Value(h4_62594), Value((0.4 + (1.2 * std::fabs(u_62596)))), Value(0.62), Value(4.0)}; call(G.frond_1931, undefined, t142507, uint32_t(7)); }); ({ const Value t142509[] = {Value(function(w10084, "", 1, {}, 2))}; invoke(t142508, NM(41), SITE(95239), t142509, uint32_t(1)); }); }), ({ const Value t142510 = T4_62584; ({ const Value t142511[] = {(truthy(double(i32(q2_62595) & i32(1.0))) ? listed({Value(104.0), Value(138.0), Value(64.0)}) : listed({Value(84.0), Value(120.0), Value(56.0)}))}; invoke(t142510, NM(197), SITE(95240), t142511, uint32_t(1)); }); }), Value(false)}; invoke(t142505, NM(203), SITE(95241), t142506, uint32_t(3)); }); });
}
} }
return undefined;
}
// verge3 71218
Value w10087(const Call& c) { (void)c;     Value K_62610 = c[0]; Value q2_62611 = c[1]; 
return Value(function(w10088, "", 1, {q2_62611, K_62610}, 2));
}
// function 72723
Value w10202(const Call& c) { (void)c;     Value a2_63469 = c[0]; 
return listed({listed({a2_63469, Value(0.0)}), listed({a2_63469, Value(2.5)})});
}
// clouds 74865
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value X_64176 = c[0]; Value z_64177 = c[1]; Value base9_64178 = c[2]; Value k_64179 = c[3]; Value sd_64180 = c[4]; 
Value n3_64181 = ({ const Value t146595[] = {sd_64180, k_64179, X_64176, Value(((num(z_64177) * 0.42) + 230.0)), Value(((num(z_64177) * 0.15) + 70.0)), Value(((num(z_64177) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146595, uint32_t(6)); }); double off3_64182 = Jmax(0.0, (num(z_64177) - 38.0)); Value open10_64183 = ({ const Value t146596[] = {z_64177, Value(function(w10392, "", 1, {sd_64180, X_64176}, 2))}; call(G.softly_2129, undefined, t146596, uint32_t(2)); }); Value r_64184 = ({ const Value t146597[] = {sd_64180, add(k_64179, Value(100.0)), X_64176, Value(((num(z_64177) * 0.28) + 700.0))}; call(G.ridge4_2124, undefined, t146597, uint32_t(4)); });
if (less(z_64177, Value(60.0), 0)) {
return Value((num(base9_64178) - ((off3_64182 * 0.5) * num(open10_64183))));
}
Value hill_64185 = ({ Value t146598 = add(base9_64178, Value(((Jmin(off3_64182, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_64181)))))); add(t146598, Value((Jmax(0.0, (num(z_64177) - 2200.0)) * 0.02))); }); double cape2_64186 = (num(({ const Value t146599[] = {sd_64180, add(k_64179, Value(200.0)), Value((num(X_64176) / ((num(z_64177) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t146599, uint32_t(3)); })) - 0.06); Value out7_64187 = (less(z_64177, Value(2000.0), 0) ? Value(({ Value t146601 = ({ const Value t146600[] = {Value(20.0), z_64177}; call(G.deep2_2128, undefined, t146600, uint32_t(2)); }); Jmax(num(t146601), (num(base9_64178) - (off3_64182 * (0.62 + (0.35 * num(n3_64181)))))); })) : ((cape2_64186 > 0.0) ? Value(({ double t146602 = ((1.0 - std::exp(((-cape2_64186) * 4.2))) * (less(z_64177, Value(20000.0), 1) ? 900.0 : 620.0)); (t146602 * (0.55 + (0.6 * num(r_64184)))); })) : ({ const Value t146603[] = {Value(25.0), z_64177}; call(G.deep2_2128, undefined, t146603, uint32_t(2)); })));
return ({ const Value t146604[] = {hill_64185, out7_64187, open10_64183}; call(G.mix_26, undefined, t146604, uint32_t(3)); });
}
// function 75674
Value w10422(const Call& c) { Globals& G = *now_; (void)c;     Value K_64239 = c[0]; 
Value t_64240 = ({ const Value t146650 = get(K_64239, NM(173), SITE(97653)); ({ const Value t146651[] = {Value(function(w10423, "", 1, {K_64239}, 2))}; invoke(t146650, NM(326), SITE(97654), t146651, uint32_t(1)); }); }); Value look7_64241 = ({ const Value t146656 = t_64240; !truthy(t146656) ? t146656 : get(({ Value t146655 = get(K_64239, NM(344), SITE(97655)); element(t146655, get(({ const Value t146652 = get(K_64239, NM(90), SITE(97656)); ({ const Value t146653[] = {Value((num(({ Value t146654 = get(t_64240, NM(81), SITE(97657)); add(t146654, get(t_64240, NM(82), SITE(97658))); })) / 2.0))}; invoke(t146652, NM(64), SITE(97659), t146653, uint32_t(1)); }); }), NM(67), SITE(97660))); }), NM(351), SITE(97661)); });
if (truthy(({ const Value t146657 = t_64240; !truthy(t146657) ? t146657 : Value(!equal(look7_64241, TX(16))); }))) {
(void)({ const Value t146658[] = {K_64239, Value((equal(look7_64241, TX(138)) ? 0.34 : (truthy(look7_64241) ? 0.92 : 0.6)))}; call(G.stalls_2106, undefined, t146658, uint32_t(2)); });
}
return undefined;
}
// baldcypress 75879
Value w10453(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146901[] = {Value(5.0), ({ const Value t146902[] = {G.baldcypress_2165}; call(G.mid3_1941, undefined, t146902, uint32_t(1)); })}; call(G.set6_1924, undefined, t146901, uint32_t(2)); });
}
// iguana 77432
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_65269 = c[0]; Value q2_65270 = c[1]; Value T4_65271 = c[2]; 
Value P14_65272 = ({ const Value t149672[] = {K_65269, T4_65271}; call(G.small5_2154, undefined, t149672, uint32_t(2)); });
(void)({ const Value t149673 = P14_65272; ({ const Value t149674[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t149675 = T4_65271; ({ const Value t149676[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t149675, NM(134), SITE(99482), t149676, uint32_t(1)); }); })}; invoke(t149673, NM(204), SITE(99483), t149674, uint32_t(5)); }); });
(void)({ const Value t149677 = K_65269; ({ const Value t149678[] = {TX(583), get(q2_65270, NM(81), SITE(99484)), get(q2_65270, NM(74), SITE(99485)), made(SHAPE(1668), {({ const Value t149679 = P14_65272; ({ const Value t149680[] = {Value(0.5)}; invoke(t149679, NM(198), SITE(99486), t149680, uint32_t(1)); }); }), Value((less(({ const Value t149681 = T4_65271; ({ const Value t149682[] = {Value(1.0)}; invoke(t149681, NM(97), SITE(99487), t149682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t149683 = get(q2_65270, NM(78), SITE(99488)); truthy(t149683) ? t149683 : Value(1.0); }), (less(({ const Value t149684 = T4_65271; ({ const Value t149685[] = {Value(2.0)}; invoke(t149684, NM(97), SITE(99489), t149685, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7526) : TX(7527))})}; invoke(t149677, NM(914), SITE(99490), t149678, uint32_t(4)); }); });
return undefined;
}
// evac 77504
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_65316 = c[0]; Value q2_65317 = c[1]; Value T4_65318 = c[2]; 
Value P14_65319 = ({ const Value t149835[] = {K_65316, T4_65318}; call(G.small5_2154, undefined, t149835, uint32_t(2)); }); const Value t149836 = K_65316; needObject(t149836); Value c2_65320 = get(t149836, NM(99), SITE(99583));
(void)({ const Value t149837 = P14_65319; ({ const Value t149838[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t149839 = T4_65318; ({ const Value t149840[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t149839, NM(134), SITE(99584), t149840, uint32_t(1)); }); }), Value(1.7)}; invoke(t149837, NM(205), SITE(99585), t149838, uint32_t(3)); }); });
(void)({ const Value t149841 = P14_65319; ({ const Value t149842[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t149843 = T4_65318; ({ const Value t149844[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t149843, NM(134), SITE(99586), t149844, uint32_t(1)); }); })}; invoke(t149841, NM(204), SITE(99587), t149842, uint32_t(5)); }); });
(void)({ const Value t149845 = c2_65320; invoke(t149845, NM(132), SITE(99588), nullptr, uint32_t(0)); });
(void)({ const Value t149846 = c2_65320; ({ const Value t149847[] = {({ const Value t149848 = P14_65319; ({ const Value t149849[] = {Value(0.0)}; invoke(t149848, NM(76), SITE(99589), t149849, uint32_t(1)); }); }), ({ const Value t149850 = P14_65319; ({ const Value t149851[] = {Value(2.75)}; invoke(t149850, NM(198), SITE(99590), t149851, uint32_t(1)); }); }), Value((0.34 * num(get(P14_65319, NM(191), SITE(99591))))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149846, NM(146), SITE(99592), t149847, uint32_t(5)); }); });
(void)({ const Value t149854 = ({ const Value t149852 = K_65316; ({ const Value t149853[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149852, NM(188), SITE(99593), t149853, uint32_t(2)); }); }); set(c2_65320, NM(131), t149854, SITE(99594)); t149854; });
(void)({ const double t149855 = Jmax(1.0, (0.09 * num(get(P14_65319, NM(191), SITE(99595))))); set(c2_65320, NM(135), Value(t149855), SITE(99596)); t149855; });
(void)({ const Value t149856 = c2_65320; invoke(t149856, NM(136), SITE(99597), nullptr, uint32_t(0)); });
(void)({ const double t149857 = 0.9; set(c2_65320, NM(135), Value(t149857), SITE(99598)); t149857; });
(void)({ const Value t149858 = P14_65319; ({ const Value t149859[] = {TX(7533), Value(0.0), Value(2.1), Value(0.2), ({ const Value t149860 = K_65316; ({ const Value t149861[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149860, NM(188), SITE(99599), t149861, uint32_t(2)); }); })}; invoke(t149858, NM(60), SITE(99600), t149859, uint32_t(5)); }); });
(void)({ const Value t149862 = P14_65319; ({ const Value t149863[] = {TX(7534), Value(0.0), Value(1.84), Value(0.22), ({ const Value t149864 = K_65316; ({ const Value t149865[] = {G.WHITE15_2142, Value(0.95)}; invoke(t149864, NM(188), SITE(99601), t149865, uint32_t(2)); }); })}; invoke(t149862, NM(60), SITE(99602), t149863, uint32_t(5)); }); });
return undefined;
}
// panther 77585
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65392 = c[0]; Value q2_65393 = c[1]; Value T4_65394 = c[2]; 
const Value t150042 = listOf(({ const Value t150038[] = {({ Value t150041 = get(K_65392, NM(94), SITE(99727)); add(t150041, Value((60.0 * num(({ const Value t150039 = T4_65394; ({ const Value t150040[] = {Value(1.0)}; invoke(t150039, NM(97), SITE(99728), t150040, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2186, undefined, t150038, uint32_t(3)); })); Value at11_65395 = element(t150042, 0.0); Value dir_65396 = element(t150042, 1.0);
(void)({ const Value t150043 = K_65392; ({ const Value t150044[] = {TX(7542), add(get(q2_65393, NM(81), SITE(99729)), at11_65395), get(q2_65393, NM(74), SITE(99730)), made(SHAPE(1672), {dir_65396, Value((num(get(K_65392, NM(94), SITE(99731))) * 5.0)), TX(7543), Value(0.2)})}; invoke(t150043, NM(914), SITE(99732), t150044, uint32_t(4)); }); });
return undefined;
}
// armadillo 77645
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65447 = c[0]; Value q2_65448 = c[1]; Value T4_65449 = c[2]; 
const Value t150213 = listOf(({ const Value t150209[] = {({ Value t150212 = get(K_65447, NM(94), SITE(99839)); add(t150212, Value((num(({ const Value t150210 = T4_65449; ({ const Value t150211[] = {Value(2.0)}; invoke(t150210, NM(97), SITE(99840), t150211, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2186, undefined, t150209, uint32_t(3)); })); Value at11_65450 = element(t150213, 0.0); Value dir_65451 = element(t150213, 1.0); Value P14_65452 = ({ const Value t150214[] = {K_65447, ({ Value t150215 = get(T4_65449, NM(0), SITE(99841)); add(t150215, Value((num(at11_65450) * num(get(T4_65449, NM(191), SITE(99842)))))); }), get(T4_65449, NM(33), SITE(99843)), get(T4_65449, NM(191), SITE(99844)), get(T4_65449, NM(196), SITE(99845)), dir_65451}; call(G.pen4_1916, undefined, t150214, uint32_t(6)); });
Value g_65453 = ({ const Value t150216 = T4_65449; ({ const Value t150217[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t150216, NM(134), SITE(99846), t150217, uint32_t(1)); }); }); double s2_65454 = (0.05 * std::sin((num(get(K_65447, NM(94), SITE(99847))) * 7.0)));
for (Walk t150218(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t150218.next();) { const Value t150219 = listOf(t150218.now()); Value a2_65455 = element(t150219, 0.0); Value e_65456 = element(t150219, 1.0);
(void)({ const Value t150220 = P14_65452; ({ const Value t150221[] = {listed({listed({listed({a2_65455, Value(0.12)}), listed({add(a2_65455, Value((s2_65454 * num(e_65456)))), Value(0.01)})})}), g_65453, Value(Jmax(1.2, (0.05 * num(get(T4_65449, NM(191), SITE(99848))))))}; invoke(t150220, NM(205), SITE(99849), t150221, uint32_t(3)); }); });
}
(void)({ const Value t150222 = P14_65452; ({ const Value t150223[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_65453, Value(Jmax(1.0, (0.035 * num(get(T4_65449, NM(191), SITE(99850))))))}; invoke(t150222, NM(205), SITE(99851), t150223, uint32_t(3)); }); });
(void)({ const Value t150224 = P14_65452; ({ const Value t150225[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_65453}; invoke(t150224, NM(203), SITE(99852), t150225, uint32_t(2)); }); });
(void)({ const Value t150226 = P14_65452; ({ const Value t150227[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_65453}; invoke(t150226, NM(456), SITE(99853), t150227, uint32_t(2)); }); });
(void)({ const Value t150228 = P14_65452; ({ const Value t150229[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t150230 = K_65447; ({ const Value t150231[] = {G.BLACK13_2144, Value(0.4)}; invoke(t150230, NM(188), SITE(99854), t150231, uint32_t(2)); }); }), Value(0.8)}; invoke(t150228, NM(205), SITE(99855), t150229, uint32_t(3)); }); });
return undefined;
}
// function 78792
Value w10655(const Call& c) { (void)c;     Value x_65750 = c[0]; 
return listed({x_65750, Value(3.0)});
}
// x 79982
double f10773(double u_66602, double a2_66596, double d_66599) { 
return (a2_66596 + (u_66602 * d_66599));
}
// species 80727
Value w10851(const Call& c) { (void)c;     Value r_66968 = c[0]; 
return (less(r_66968, Value(0.6), 0) ? listed({TX(1905), Value(8.0), Value(13.0)}) : (less(r_66968, Value(0.85), 0) ? listed({TX(1906), Value(11.0), Value(16.0)}) : listed({TX(1916), Value(6.0), Value(9.0)})));
}
// function 82161
Value w10966(const Call& c) { (void)c;   const double s2_67305 = num(c.fn->held_()[0]);  Value p_67308 = c[0]; 
return ((s2_67305 < 0.0) ? ({ const Value t155174 = p_67308; ({ const Value t155175[] = {Value(function(w10967, "", 2, {}, 2))}; invoke(t155174, NM(41), SITE(102696), t155175, uint32_t(1)); }); }) : p_67308);
}
// crates 82356
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67448 = c[0]; Value w_67449 = c[1]; Value h4_67450 = c[2]; Value sd_67451 = c[3]; 
double W6_67452 = 6.1; double H5_67453 = 2.6;
{ double x_67454 = ((-num(w_67449)) / 2.0); double i_67455 = 0.0;
for (; ({ double t155431 = x_67454; (t155431 < ((num(w_67449) / 2.0) - W6_67452)); }); (void)(x_67454 = (x_67454 + (W6_67452 + 0.3))), (i_67455 = (i_67455 + 1.0))) {
{
double n3_67456 = (1.0 + std::floor(((num(({ const Value t155432[] = {sd_67451, Value(i_67455)}; call(G.hash_29, undefined, t155432, uint32_t(2)); })) * num(h4_67450)) / H5_67453)));
{ double j_67457 = 0.0;
for (; (j_67457 < n3_67456); (j_67457 = (j_67457 + 1.0))) {
{
Value q2_67458 = ({ Value t155435 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t155435, double(i32((num(({ const Value t155434[] = {sd_67451, Value(i_67455), Value(j_67457)}; call(G.hash_29, undefined, t155434, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t155436 = B8_67448; ({ const Value t155437[] = {Value(x_67454), Value((j_67457 * H5_67453)), Value(W6_67452), Value((H5_67453 - 0.1)), q2_67458}; invoke(t155436, NM(204), SITE(102800), t155437, uint32_t(5)); }); });
{ double e_67459 = 1.0;
for (; (e_67459 < 5.0); (e_67459 = (e_67459 + 1.0))) {
(void)({ const Value t155439 = B8_67448; ({ const Value t155440[] = {listed({listed({Value(({ double t155441 = x_67454; (t155441 + ((e_67459 * W6_67452) / 5.0)); })), Value(((j_67457 * H5_67453) + 0.3))}), listed({Value(({ double t155442 = x_67454; (t155442 + ((e_67459 * W6_67452) / 5.0)); })), Value((((j_67457 * H5_67453) + H5_67453) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t155439, NM(195), SITE(102801), t155440, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// hazard 85431
Value w11184(const Call& c) { (void)c;     Value B8_68173 = c[0]; Value x_68174 = c[1]; Value y_68175 = c[2]; Value w_68176 = c[3]; Value h4_68177 = c[4]; 
const Value t156965 = B8_68173; needObject(t156965); Value c2_68178 = get(t156965, NM(99), SITE(103697));
(void)({ const Value t156966 = c2_68178; invoke(t156966, NM(54), SITE(103698), nullptr, uint32_t(0)); });
(void)({ const Value t156967 = c2_68178; invoke(t156967, NM(132), SITE(103699), nullptr, uint32_t(0)); });
(void)({ const Value t156968 = c2_68178; ({ const Value t156969[] = {x_68174, y_68175, w_68176, h4_68177}; invoke(t156968, NM(227), SITE(103700), t156969, uint32_t(4)); }); });
(void)({ const Value t156970 = c2_68178; invoke(t156970, NM(254), SITE(103701), nullptr, uint32_t(0)); });
(void)({ const Value t156971 = B8_68173; ({ const Value t156972[] = {x_68174, y_68175, w_68176, h4_68177, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t156971, NM(204), SITE(103702), t156972, uint32_t(6)); }); });
{ double e_68179 = (num(x_68174) - num(h4_68177));
for (; ({ double t156975 = e_68179; less(Value(t156975), add(x_68174, w_68176), 0); }); (void)(e_68179 = ({ double t156973 = e_68179; (t156973 + (num(h4_68177) * 1.4)); }))) {
(void)({ const Value t156976 = B8_68173; ({ const Value t156977[] = {listed({listed({Value(e_68179), y_68175}), listed({Value(({ double t156978 = e_68179; (t156978 + (num(h4_68177) * 0.7)); })), y_68175}), listed({Value(({ double t156979 = e_68179; (t156979 + (num(h4_68177) * 1.7)); })), add(y_68175, h4_68177)}), listed({add(Value(e_68179), h4_68177), add(y_68175, h4_68177)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t156976, NM(203), SITE(103703), t156977, uint32_t(3)); }); });
} }
(void)({ const Value t156980 = c2_68178; invoke(t156980, NM(61), SITE(103704), nullptr, uint32_t(0)); });
return undefined;
}
// small7 87067
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_68796 = c[0]; Value T4_68797 = c[1]; 
(void)({ const double t158770 = 0.9; set(get(K_68796, NM(99), SITE(104698)), NM(135), Value(t158770), SITE(104699)); t158770; });
return ({ const Value t158771[] = {K_68796, get(T4_68797, NM(0), SITE(104700)), get(T4_68797, NM(33), SITE(104701)), get(T4_68797, NM(191), SITE(104702)), get(T4_68797, NM(196), SITE(104703))}; call(G.pen4_1916, undefined, t158771, uint32_t(5)); });
}
// highland 88044
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value X_69230 = c[0]; Value z_69231 = c[1]; Value base9_69232 = c[2]; Value k_69233 = c[3]; Value sd_69234 = c[4]; 
double u_69235 = ({ double t159866 = ({ double t159864 = (num(({ const Value t159862[] = {sd_69234, k_69233, Value((num(X_69230) / ((num(z_69231) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t159862, uint32_t(3)); })) * 0.74); (t159864 + (num(({ const Value t159863[] = {sd_69234, add(k_69233, Value(40.0)), Value((num(X_69230) / ((num(z_69231) * 0.19) + 90.0)))}; call(G.noise_30, undefined, t159863, uint32_t(3)); })) * 0.24)); }); (t159866 + (0.03 * num(({ const Value t159865[] = {sd_69234, add(k_69233, Value(80.0)), Value((num(X_69230) / ((num(z_69231) * 0.05) + 30.0)))}; call(G.noise_30, undefined, t159865, uint32_t(3)); })))); });
return Value(({ double t159875 = ({ double t159870 = (num(base9_69232) - 0.5); (t159870 - ({ double t159869 = (5.0 * num(({ const Value t159867[] = {z_69231, Value(62.0), Value(180.0)}; call(G.ease_28, undefined, t159867, uint32_t(3)); }))); (t159869 * (1.0 - num(({ const Value t159868[] = {z_69231, Value(300.0), Value(900.0)}; call(G.ease_28, undefined, t159868, uint32_t(3)); })))); })); }); (t159875 + (({ Value t159874 = ({ const Value t159871[] = {z_69231}; call(G.upTo_2607, undefined, t159871, uint32_t(1)); }); (num(t159874) * num(({ const Value t159872[] = {({ const Value t159873[] = {Value(u_69235), Value((-0.42)), Value(0.62)}; call(G.ease_28, undefined, t159873, uint32_t(3)); })}; call(G.S11_2604, undefined, t159872, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 88377
Value w11408(const Call& c) { (void)c;     Value v_69352 = c[0]; 
return Value(double(i32(num(v_69352)) >> (u32(3.0) & 31)));
}
// function 88747
Value w11459(const Call& c) { (void)c;   const Value mid6_69692 = c.fn->held_()[0];  Value a3_69698 = c[0]; Value b_69699 = c[1]; 
return Value(({ double t160685 = std::fabs((num(get(a3_69698, NM(81), SITE(105729))) - num(mid6_69692))); (t160685 - std::fabs((num(get(b_69699, NM(81), SITE(105730))) - num(mid6_69692)))); }));
}
// teafactory 91768
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_70435 = c[0]; Value i_70436 = c[1]; Value T4_70437 = c[2]; 
Value P14_70438 = ({ const Value t162214[] = {K_70435, T4_70437}; call(G.at6_2743, undefined, t162214, uint32_t(2)); }); Value f3_70439 = ({ const Value t162215[] = {K_70435}; call(G.near6_1913, undefined, t162215, uint32_t(1)); }); Value s2_70440 = get(i_70436, NM(72), SITE(106518));
(void)({ const Value t162216 = P14_70438; ({ const Value t162217[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t162218[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_70439, undefined, t162218, uint32_t(1)); })}; invoke(t162216, NM(204), SITE(106519), t162217, uint32_t(5)); }); });
(void)({ const Value t162219 = P14_70438; ({ const Value t162220[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t162221[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_70439, undefined, t162221, uint32_t(1)); })}; invoke(t162219, NM(203), SITE(106520), t162220, uint32_t(2)); }); });
(void)({ const Value t162222 = P14_70438; ({ const Value t162223[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t162224[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_70439, undefined, t162224, uint32_t(1)); })}; invoke(t162222, NM(204), SITE(106521), t162223, uint32_t(5)); }); });
(void)({ const Value t162225 = P14_70438; ({ const Value t162226[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t162227[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_70439, undefined, t162227, uint32_t(1)); })}; invoke(t162225, NM(204), SITE(106522), t162226, uint32_t(5)); }); });
(void)({ const Value t162228 = P14_70438; ({ const Value t162229[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t162230[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_70439, undefined, t162230, uint32_t(1)); })}; invoke(t162228, NM(204), SITE(106523), t162229, uint32_t(5)); }); });
(void)({ const Value t162231 = P14_70438; ({ const Value t162232[] = {TX(7816), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t162233[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_70439, undefined, t162233, uint32_t(1)); })}; invoke(t162231, NM(60), SITE(106524), t162232, uint32_t(5)); }); });
if (truthy(({ const Value t162239 = ({ const Value t162234 = G.WHEN_2632; ({ const Value t162235[] = {({ const Value t162236[] = {K_70435}; call(G.dayOf2_2627, undefined, t162236, uint32_t(1)); })}; invoke(t162234, NM(1619), SITE(106525), t162235, uint32_t(1)); }); }); truthy(t162239) ? t162239 : Value((less(({ const Value t162237[] = {K_70435}; call(G.dayOf2_2627, undefined, t162237, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t162238[] = {K_70435}; call(G.dayOf2_2627, undefined, t162238, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t162240[] = {K_70435, P14_70438, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_70440}; call(G.steam_2688, undefined, t162240, uint32_t(8)); });
}
(void)({ const Value t162241[] = {K_70435, add(get(i_70436, NM(81), SITE(106526)), Value(11.0)), Value((num(get(i_70436, NM(74), SITE(106527))) - 3.0)), TX(2203), Value((-1.0)), s2_70440}; call(G.park3_2746, undefined, t162241, uint32_t(6)); });
(void)({ const Value t162242[] = {K_70435, P14_70438, listed({listed({Value(17.0), Value(6.0), TX(2213)}), listed({Value((-17.0)), Value(8.0), TX(2170)})}), s2_70440}; call(G.trees_2748, undefined, t162242, uint32_t(4)); });
return undefined;
}
// function 92102
Value w11606(const Call& c) { (void)c;     Value __70675 = c[0]; Value e_70676 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_70676) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_70676) * 3.0))), Value(1.5)})});
}
// roadwork 92745
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_71074 = c[0]; Value q2_71075 = c[1]; Value T4_71076 = c[2]; 
Value P14_71077 = ({ const Value t164032[] = {K_71074, T4_71076}; call(G.at7_2782, undefined, t164032, uint32_t(2)); }); Value f3_71078 = ({ const Value t164033[] = {K_71074}; call(G.near6_1913, undefined, t164033, uint32_t(1)); }); const Value t164034 = K_71074; needObject(t164034); Value L2_71079 = get(t164034, NM(190), SITE(107479)); double on13_71080 = double(i32(std::floor((num(get(K_71074, NM(94), SITE(107480))) * 1.3))) & i32(1.0));
(void)({ const Value t164035 = T4_71076; ({ const Value t164036[] = {get(T4_71076, NM(0), SITE(107481)), get(T4_71076, NM(33), SITE(107482)), Value(2.4)}; invoke(t164035, NM(281), SITE(107483), t164036, uint32_t(3)); }); });
{ double e_71083 = 0.0;
for (; (e_71083 < 6.0); (e_71083 = (e_71083 + 1.0))) {
{
double a2_71084 = ((-3.4) + (e_71083 * 1.3));
(void)({ const Value t164038 = P14_71077; ({ const Value t164039[] = {listed({listed({Value((a2_71084 - 0.2)), Value(0.0)}), listed({Value((a2_71084 - 0.05)), Value(0.68)}), listed({Value((a2_71084 + 0.05)), Value(0.68)}), listed({Value((a2_71084 + 0.2)), Value(0.0)})}), ({ const Value t164040[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_71078, undefined, t164040, uint32_t(1)); })}; invoke(t164038, NM(203), SITE(107484), t164039, uint32_t(2)); }); });
(void)({ const Value t164041 = P14_71077; ({ const Value t164042[] = {Value((a2_71084 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t164043[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71078, undefined, t164043, uint32_t(1)); }), Value(false)}; invoke(t164041, NM(204), SITE(107485), t164042, uint32_t(6)); }); });
if (truthy(({ const bool t164045 = less(({ const Value t164044[] = {K_71074}; call(G.eve3_2639, undefined, t164044, uint32_t(1)); }), Value(0.1), 1); !t164045 ? Value(t164045) : Value(double(i32((e_71083 + on13_71080)) & i32(1.0))); }))) {
{
(void)({ const Value t164046 = P14_71077; ({ const Value t164047[] = {Value(a2_71084), Value(0.76), Value(0.06), ({ const Value t164048 = K_71074; ({ const Value t164049[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t164048, NM(188), SITE(107486), t164049, uint32_t(1)); }); }), Value(false)}; invoke(t164046, NM(207), SITE(107487), t164047, uint32_t(5)); }); });
(void)({ const Value t164050[] = {K_71074, ({ const Value t164051 = P14_71077; ({ const Value t164052[] = {Value(a2_71084)}; invoke(t164051, NM(76), SITE(107488), t164052, uint32_t(1)); }); }), ({ const Value t164053 = P14_71077; ({ const Value t164054[] = {Value(0.76)}; invoke(t164053, NM(198), SITE(107489), t164054, uint32_t(1)); }); }), Value((0.8 * num(get(P14_71077, NM(191), SITE(107490))))), G.RED12_2623, Value((0.5 * num(({ const Value t164055[] = {K_71074}; call(G.eve3_2639, undefined, t164055, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t164050, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t164056 = P14_71077; ({ const Value t164057[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t164058[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71078, undefined, t164058, uint32_t(1)); })}; invoke(t164056, NM(204), SITE(107491), t164057, uint32_t(5)); }); });
(void)({ const Value t164059 = P14_71077; ({ const Value t164060[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t164061[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_71078, undefined, t164061, uint32_t(1)); }), Value(false)}; invoke(t164059, NM(204), SITE(107492), t164060, uint32_t(6)); }); });
(void)({ const Value t164062 = P14_71077; ({ const Value t164063[] = {TX(7867), Value(0.0), Value(0.64), Value(0.42), ({ const Value t164064[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_71078, undefined, t164064, uint32_t(1)); })}; invoke(t164062, NM(60), SITE(107493), t164063, uint32_t(5)); }); });
(void)({ const Value t164065 = P14_71077; ({ const Value t164066[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t164067[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_71078, undefined, t164067, uint32_t(1)); }), Value(1.0)}; invoke(t164065, NM(205), SITE(107494), t164066, uint32_t(3)); }); });
double w_71081 = std::sin((num(get(K_71074, NM(94), SITE(107495))) * 2.6)); Value Q_71082 = ({ const Value t164068[] = {K_71074, ({ Value t164069 = get(T4_71076, NM(0), SITE(107496)); add(t164069, Value((4.2 * num(get(T4_71076, NM(191), SITE(107497)))))); }), get(T4_71076, NM(33), SITE(107498)), get(T4_71076, NM(191), SITE(107499)), get(T4_71076, NM(196), SITE(107500))}; call(G.pen5_2630, undefined, t164068, uint32_t(5)); });
(void)({ const Value t164070 = K_71074; ({ const Value t164071[] = {add(get(q2_71075, NM(81), SITE(107501)), Value(4.2)), get(q2_71075, NM(74), SITE(107502)), ({ Obj* t164072 = object(7); copyInto(t164072, ({ const Value t164073 = K_71074; ({ const Value t164074[] = {get(q2_71075, NM(78), SITE(107503))}; invoke(t164073, NM(323), SITE(107504), t164074, uint32_t(1)); }); })); t164072->put(NM(102), TX(7868)); t164072->put(NM(103), TX(7868)); t164072->put(NM(115), Value(4.0)); t164072->put(NM(116), TX(5989)); t164072->put(NM(85), Value((-1.0))); t164072->put(NM(84), TX(638)); Value{t164072}; })}; invoke(t164070, NM(96), SITE(107505), t164071, uint32_t(3)); }); });
(void)({ const Value t164075 = Q_71082; ({ const Value t164076[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t164077[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_71078, undefined, t164077, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_71077, NM(191), SITE(107506))))))}; invoke(t164075, NM(205), SITE(107507), t164076, uint32_t(3)); }); });
(void)({ const Value t164078 = Q_71082; ({ const Value t164079[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_71081 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_71081 * 0.7)))))})})}), ({ const Value t164080 = K_71074; ({ const Value t164081[] = {({ const Value t164082 = K_71074; ({ const Value t164083[] = {({ const Value t164084 = L2_71079; ({ const Value t164085[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t164084, NM(229), SITE(107508), t164085, uint32_t(1)); }); }), G.RED12_2623, ({ const Value t164086[] = {K_71074}; call(G.eve3_2639, undefined, t164086, uint32_t(1)); })}; invoke(t164082, NM(189), SITE(107509), t164083, uint32_t(3)); }); })}; invoke(t164080, NM(188), SITE(107510), t164081, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_71077, NM(191), SITE(107511))))))}; invoke(t164078, NM(205), SITE(107512), t164079, uint32_t(3)); }); });
if (less(({ const Value t164087 = T4_71076; ({ const Value t164088[] = {Value(2.0)}; invoke(t164087, NM(97), SITE(107513), t164088, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_71085 = (-7.6);
(void)({ const Value t164089 = P14_71077; ({ const Value t164090[] = {Value(a2_71085), Value(0.3), Value(2.4), Value(0.9), ({ const Value t164091[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164091, uint32_t(1)); })}; invoke(t164089, NM(204), SITE(107514), t164090, uint32_t(5)); }); });
(void)({ const Value t164092 = P14_71077; ({ const Value t164093[] = {Value((a2_71085 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t164094[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164094, uint32_t(1)); })}; invoke(t164092, NM(204), SITE(107515), t164093, uint32_t(5)); }); });
(void)({ const Value t164095 = P14_71077; ({ const Value t164096[] = {Value((a2_71085 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t164097[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_71078, undefined, t164097, uint32_t(1)); }), Value(false)}; invoke(t164095, NM(204), SITE(107516), t164096, uint32_t(6)); }); });
(void)({ const Value t164098 = P14_71077; ({ const Value t164099[] = {Value((a2_71085 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t164100[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_71078, undefined, t164100, uint32_t(1)); })}; invoke(t164098, NM(204), SITE(107517), t164099, uint32_t(5)); }); });
(void)({ const Value t164101 = P14_71077; ({ const Value t164102[] = {({ const Value t164103 = listed({listed({Value((a2_71085 + 1.6)), Value(1.4)}), listed({Value((a2_71085 + 2.6)), Value(3.2), Value((a2_71085 + 3.4)), Value(2.6)}), listed({Value((a2_71085 + 4.0)), Value(1.4)}), listed({Value((a2_71085 + 3.8)), Value(1.3)}), listed({Value((a2_71085 + 3.2)), Value(2.3), Value((a2_71085 + 2.6)), Value(2.6)}), listed({Value((a2_71085 + 1.9)), Value(1.2)})}); ({ const Value t164104[] = {Value(function(w11673, "", 1, {}, 2))}; invoke(t164103, NM(41), SITE(107518), t164104, uint32_t(1)); }); }), ({ const Value t164105[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_71078, undefined, t164105, uint32_t(1)); })}; invoke(t164101, NM(456), SITE(107519), t164102, uint32_t(2)); }); });
(void)({ const Value t164106 = P14_71077; ({ const Value t164107[] = {listed({listed({Value((a2_71085 + 3.6)), Value(1.5)}), listed({Value((a2_71085 + 4.3)), Value(1.4)}), listed({Value((a2_71085 + 4.1)), Value(0.7)}), listed({Value((a2_71085 + 3.5)), Value(0.9)})}), ({ const Value t164108[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_71078, undefined, t164108, uint32_t(1)); })}; invoke(t164106, NM(203), SITE(107520), t164107, uint32_t(2)); }); });
}
}
return undefined;
}
// mat5 93743
Value f11775(Value q2_71759, Value K_71750, Value T4_71753) { 
return ({ const Value t166071 = K_71750; ({ const Value t166072[] = {({ const Value t166073 = T4_71753; ({ const Value t166074[] = {q2_71759}; invoke(t166073, NM(601), SITE(108643), t166074, uint32_t(1)); }); })}; invoke(t166071, NM(188), SITE(108644), t166072, uint32_t(1)); }); });
}
// near 94789
Value w11842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71969 = c[0]; 
if (((((less(s2_71969, add(get(self, NM(324), SITE(108783)), Value(400.0)), 0) && less(get(self, NM(324), SITE(108784)), Value(0.0), 1)) && less(s2_71969, get(self, NM(324), SITE(108785)), 0)) || less(s2_71969, add(({ Value t166355 = get(self, NM(324), SITE(108786)); add(t166355, Value(({ Value t166354 = get(self, NM(86), SITE(108787)); (num(t166354) * G.STEP9_2859); }))); }), Value(3000.0)), 1)) || less(s2_71969, Value((num(get(self, NM(324), SITE(108788))) - 200.0)), 0))) {
{
(void)({ const Value t166356 = self; ({ const Value t166357[] = {Value((num(s2_71969) - 1200.0))}; invoke(t166356, NM(2869), SITE(108789), t166357, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 94823
Value w11846(const Call& c) { (void)c;   const Value f3_71977 = c.fn->held_()[0];  Value i_71979 = c[0]; 
return ({ const Value t166383[] = {({ const Value t166384 = f3_71977; ({ const Value t166385[] = {i_71979, add(i_71979, Value(2.0))}; invoke(t166384, NM(187), SITE(108808), t166385, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(108807)), undefined, t166383, uint32_t(2)); });
}
// function 96741
Value w12047(const Call& c) { Globals& G = *now_; (void)c;   const Value col_72966 = c.fn->held_()[0]; const Value sh2_72974 = c.fn->held_()[1]; const Value fine_72964 = c.fn->held_()[2];  Value f3_72979 = c[0]; 
return f12042(f3_72979, ({ const Value t168012[] = {col_72966, sh2_72974}; call(G.dim3_2958, undefined, t168012, uint32_t(2)); }), fine_72964);
}
// lock 96878
Value w12089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73175 = c[0]; Value q2_73176 = c[1]; 
const Value t168303 = k_73175; needObject(t168303); Value sc_73177 = get(t168303, NM(1153), SITE(110149)); Value L2_73178 = get(t168303, NM(190), SITE(110150)); Value F6_73179 = get(t168303, NM(247), SITE(110151)); Value pt_73180 = get(t168303, NM(2903), SITE(110152)); Value band5_73181 = get(t168303, NM(537), SITE(110153)); Value across2_73182 = get(t168303, NM(87), SITE(110154)); Value line8_73183 = get(t168303, NM(195), SITE(110155)); Value fine_73184 = get(t168303, NM(801), SITE(110156)); Value out7_73185 = get(t168303, NM(892), SITE(110157)); Value S03_73186 = get(t168303, NM(2904), SITE(110158)); Value S110_73187 = get(t168303, NM(2905), SITE(110159)); double a2_73188 = Jmax(num(get(q2_73176, NM(100), SITE(110160))), num(S03_73186)); double b_73189 = Jmin(num(get(q2_73176, NM(169), SITE(110161))), num(S110_73187)); double H5_73190 = 6.2; Value l_73191 = ({ const Value t168304[] = {Value(a2_73188), Value(b_73189), Value((truthy(fine_73184) ? 12.0 : 36.0))}; call(line8_73183, undefined, t168304, uint32_t(3)); }); bool glass3_73192 = equal(get(q2_73176, NM(9), SITE(110162)), TX(1394)); double l0_73193 = (-8.2); Value r0_73194 = Value(function(w12090, "r0", 1, {}, 2)); Value at11_73195 = Value(function(w12091, "at11", 3, {pt_73180}, 2));
if ((b_73189 <= a2_73188)) {
return undefined;
}
(void)({ const Value t168305[] = {l_73191, Value(l0_73193), Value(H5_73190), r0_73194, Value(H5_73190), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band5_73181, undefined, t168305, uint32_t(7)); });
(void)({ const Value t168306[] = {l_73191, Value(function(w12092, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73181, undefined, t168306, uint32_t(7)); });
(void)({ const Value t168307[] = {l_73191, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73181, undefined, t168307, uint32_t(7)); });
(void)({ const Value t168308[] = {l_73191, Value((-6.3)), Value(0.22), Value(l0_73193), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73181, undefined, t168308, uint32_t(7)); });
(void)({ const Value t168309[] = {l_73191, Value(function(w12093, "", 1, {}, 2)), Value(0.02), Value(function(w12094, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band5_73181, undefined, t168309, uint32_t(7)); });
(void)({ const Value t168310[] = {l_73191, Value(function(w12095, "", 1, {}, 2)), Value(0.0), Value(function(w12096, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band5_73181, undefined, t168310, uint32_t(7)); });
(void)({ const Value t168311[] = {l_73191, Value(function(w12097, "", 1, {}, 2)), Value(0.2), r0_73194, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band5_73181, undefined, t168311, uint32_t(7)); });
if (truthy(fine_73184)) {
{
Value G14_73206 = get(q2_73176, NM(1547), SITE(110163));
{ double i_73207 = 0.0;
for (; ({ double t168313 = (i_73207 + 1.0); less(Value(t168313), lengthOf(G14_73206, SITE(110164)), 0); }); (i_73207 = (i_73207 + 1.0))) {
{
double x_73208 = Jmax(a2_73188, num(add(element(G14_73206, i_73207), Value(1.1)))); double y_73209 = Jmin(b_73189, (num(element(G14_73206, (i_73207 + 1.0))) - 1.1));
if (((y_73209 - x_73208) > 0.5)) {
for (Walk t168314(listed({Value(1.02), Value(1.47)})); t168314.next();) { Value h4_73210 = t168314.now();
(void)({ const Value t168315[] = {({ const Value t168316[] = {Value(x_73208), Value(y_73209), Value(12.0)}; call(line8_73183, undefined, t168316, uint32_t(3)); }), Value((-6.4)), h4_73210, Value((-6.4)), add(h4_73210, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band5_73181, undefined, t168315, uint32_t(7)); });
}
}
}
} }
{ Box* s2_73211 = box(Value((std::ceil((a2_73188 / 2.4)) * 2.4)));
for (bool t168317 = false;; t168317 = true) { if (t168317) { s2_73211 = box(s2_73211->v); (void)(s2_73211->v = add(s2_73211->v, Value(2.4)));
 } if (!less(s2_73211->v, Value(b_73189), 0)) break;
if (((({ Value t168318 = s2_73211->v; less(t168318, element(G14_73206, 0.0), 1); }) && ({ Value t168321 = s2_73211->v; less(t168321, ({ const Value t168319 = G14_73206; ({ const Value t168320[] = {Value((-1.0))}; invoke(t168319, NM(6), SITE(110165), t168320, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t168322 = G14_73206; ({ const Value t168323[] = {Value(function(w12098, "", 1, {Value(reinterpret_cast<uint64_t>(s2_73211), 0)}, 2))}; invoke(t168322, NM(8), SITE(110166), t168323, uint32_t(1)); }); })))) {
(void)({ const Value t168324 = sc_73177; ({ const Value t168325[] = {L2_73178, ({ const Value t168326[] = {s2_73211->v}; call(F6_73179, undefined, t168326, uint32_t(1)); }), at11_73195, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t168324, NM(849), SITE(110167), t168325, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_73192) {
{
(void)({ const Value t168327[] = {l_73191, Value((l0_73193 - 0.06)), Value(0.0), Value((l0_73193 - 0.06)), Value(H5_73190), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73181, undefined, t168327, uint32_t(7)); });
(void)({ const Value t168328[] = {l_73191, Value(function(w12099, "", 1, {r0_73194}, 2)), Value(0.0), Value(function(w12100, "", 1, {r0_73194}, 2)), Value(H5_73190), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band5_73181, undefined, t168328, uint32_t(7)); });
for (Walk t168329(listed({get(q2_73176, NM(100), SITE(110168)), get(q2_73176, NM(169), SITE(110169))})); t168329.next();) { Value s2_73215 = t168329.now();
if ((less(s2_73215, S03_73186, 3) && less(s2_73215, S110_73187, 0))) {
{
Value f3_73216 = ({ const Value t168330[] = {s2_73215}; call(F6_73179, undefined, t168330, uint32_t(1)); }); Value c2_73217 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t168331[] = {s2_73215, Value((-8.7)), add(f12090(f3_73216), Value(0.5)), Value(6.04), Value(7.2), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168331, uint32_t(7)); });
(void)({ const Value t168332[] = {s2_73215, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168332, uint32_t(7)); });
(void)({ const Value t168333[] = {s2_73215, Value((num(f12090(f3_73216)) - 0.04)), add(f12090(f3_73216), Value(0.5)), Value((-0.1)), Value(6.1), c2_73217, Value(18.0)}; call(across2_73182, undefined, t168333, uint32_t(7)); });
}
}
}
}
} else {
{
Value W6_73218 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_73219 = (-8.55); Value ro_73220 = Value(function(w12101, "ro", 1, {}, 2)); double roof4_73221 = 7.7;
for (Walk t168334(listed({Value(lo_73219), ro_73220})); t168334.next();) { Value o_73223 = t168334.now();
{
(void)({ const Value t168335[] = {l_73191, o_73223, Value((H5_73190 - 0.1)), o_73223, Value(roof4_73221), W6_73218, Value(3.0)}; call(band5_73181, undefined, t168335, uint32_t(7)); });
(void)({ const Value t168336[] = {l_73191, o_73223, Value((-1.6)), o_73223, Value(1.75), ({ const Value t168337[] = {W6_73218, Value(0.84)}; call(G.dim3_2958, undefined, t168337, uint32_t(2)); }), Value(3.0)}; call(band5_73181, undefined, t168336, uint32_t(7)); });
for (Walk t168338(f3148(q2_73176)); t168338.next();) { Value e_73224 = t168338.now();
{
if ((less(get(e_73224, NM(76), SITE(110170)), S03_73186, 0) || less(get(e_73224, NM(76), SITE(110171)), S110_73187, 3))) {
continue;
}
double x_73225 = ({ Value t168339 = get(e_73224, NM(76), SITE(110172)); (num(t168339) - (num(get(e_73224, NM(736), SITE(110173))) / 2.0)); });
for (Walk t168340((equal(get(e_73224, NM(107), SITE(110174)), TX(148)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H5_73190)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H5_73190)})}))); t168340.next();) { const Value t168341 = listOf(t168340.now()); Value v0_73228 = element(t168341, 0.0); Value v1_73229 = element(t168341, 1.0); Value y02_73230 = element(t168341, 2.0); Value y12_73231 = element(t168341, 3.0);
(void)({ const Value t168342[] = {listed({Value(f12102(v0_73228, x_73225, e_73224)), Value(f12102(v1_73229, x_73225, e_73224))}), o_73223, y02_73230, o_73223, y12_73231, W6_73218, Value(3.0)}; call(band5_73181, undefined, t168342, uint32_t(7)); });
}
if (truthy(({ const bool t168343 = equal(get(e_73224, NM(107), SITE(110175)), TX(148)); !t168343 ? Value(t168343) : fine_73184; }))) {
for (Walk t168344(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t168344.next();) { const Value t168345 = listOf(t168344.now()); Value v_73232 = element(t168345, 0.0); Value i_73233 = element(t168345, 1.0);
{
Value f3_73234 = ({ const Value t168346[] = {Value(f12102(v_73232, x_73225, e_73224))}; call(F6_73179, undefined, t168346, uint32_t(1)); }); Value z_73235 = (equal(Value(kindOf(o_73223)), TX(96)) ? ({ const Value t168347[] = {f3_73234}; call(o_73223, undefined, t168347, uint32_t(1)); }) : o_73223); double n3_73236 = (less(z_73235, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_73233; undefined; });
(void)({ const Value t168348 = L2_73178; ({ const Value t168349[] = {({ const Value t168350[] = {f3_73234, z_73235, Value(1.75)}; call(pt_73180, undefined, t168350, uint32_t(3)); }), ({ const Value t168351[] = {f3_73234, add(z_73235, Value(n3_73236)), Value(1.75)}; call(pt_73180, undefined, t168351, uint32_t(3)); }), ({ const Value t168352[] = {f3_73234, add(z_73235, Value(n3_73236)), Value(4.75)}; call(pt_73180, undefined, t168352, uint32_t(3)); }), ({ const Value t168353[] = {f3_73234, z_73235, Value(4.75)}; call(pt_73180, undefined, t168353, uint32_t(3)); }), ({ const Value t168354[] = {W6_73218, Value(0.6)}; call(G.dim3_2958, undefined, t168354, uint32_t(2)); }), Value(3.0)}; invoke(t168348, NM(1588), SITE(110176), t168349, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t168355[] = {l_73191, Value(lo_73219), Value(roof4_73221), ro_73220, Value(roof4_73221), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band5_73181, undefined, t168355, uint32_t(7)); });
for (Walk t168356(listed({get(q2_73176, NM(100), SITE(110177)), get(q2_73176, NM(169), SITE(110178))})); t168356.next();) { Value s2_73237 = t168356.now();
if ((less(s2_73237, S03_73186, 3) && less(s2_73237, S110_73187, 0))) {
{
Value f3_73238 = ({ const Value t168357[] = {s2_73237}; call(F6_73179, undefined, t168357, uint32_t(1)); });
(void)({ const Value t168358[] = {s2_73237, Value(lo_73219), f12101(f3_73238), Value(H5_73190), Value(roof4_73221), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168358, uint32_t(7)); });
(void)({ const Value t168359[] = {s2_73237, Value(lo_73219), Value(l0_73193), Value((-1.0)), Value(H5_73190), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168359, uint32_t(7)); });
(void)({ const Value t168360[] = {s2_73237, f12090(f3_73238), f12101(f3_73238), Value((-1.0)), Value(H5_73190), W6_73218, Value(3.0)}; call(across2_73182, undefined, t168360, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t168361 = get(q2_73176, NM(1547), SITE(110179)); ({ const Value t168362[] = {Value(function(w12103, "", 2, {S03_73186, S110_73187, F6_73179, r0_73194, L2_73178, pt_73180, Value(l0_73193), Value(H5_73190), fine_73184, sc_73177, at11_73195, Value(glass3_73192), q2_73176}, 2))}; invoke(t168361, NM(12), SITE(110180), t168362, uint32_t(1)); }); });
return undefined;
}
// function 96980
Value w12111(const Call& c) { (void)c;     Value q3_73325 = c[0]; 
return listed({Value((num(get(q3_73325, NM(100), SITE(110266))) - 0.3)), get(q3_73325, NM(100), SITE(110267)), get(q3_73325, NM(169), SITE(110268)), add(get(q3_73325, NM(169), SITE(110269)), Value(0.3))});
}
// function 97161
Value w12179(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73613 = c[0]; 
return add(({ const Value t168859[] = {f3_73613}; call(o_73604, undefined, t168859, uint32_t(1)); }), e_73612);
}
// stale 97313
Value w12219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73825 = c[0]; 
return Value((std::fabs(({ Value t169093 = ({ const Value t169089 = get(i_73825, NM(86), SITE(110665)); !t169089.none() ? t169089 : Value(0.0); }); (num(t169093) - num(({ const Value t169092 = ({ const Value t169090 = self; ({ const Value t169091[] = {get(i_73825, NM(76), SITE(110666))}; invoke(t169090, NM(2913), SITE(110667), t169091, uint32_t(1)); }); }); !t169092.none() ? t169092 : Value(0.0); }))); })) > 0.05));
}
// sheet3 98622
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value w_74230 = c[0]; Value h4_74231 = c[1]; 
double W6_74232 = Jmax(64.0, (std::ceil((num(w_74230) / 64.0)) * 64.0)); double H5_74233 = Jmax(64.0, (std::ceil((num(h4_74231) / 64.0)) * 64.0)); double k_74234 = ((W6_74232 * 4096.0) + H5_74233);
Value c2_74235 = ({ const Value t169772 = G.scratch_3010; ({ const Value t169773[] = {Value(k_74234)}; invoke(t169772, NM(147), SITE(111289), t169773, uint32_t(1)); }); });
if (!truthy(c2_74235)) {
{
Value e_74236 = ({ const Value t169774 = global(NM(30), SITE(111290)); ({ const Value t169775[] = {TX(303)}; invoke(t169774, NM(591), SITE(111291), t169775, uint32_t(1)); }); });
(void)({ const double t169776 = W6_74232; set(e_74236, NM(51), Value(t169776), SITE(111292)); t169776; });
(void)({ const double t169777 = H5_74233; set(e_74236, NM(338), Value(t169777), SITE(111293)); t169777; });
(void)({ const Value t169778 = G.scratch_3010; ({ const Value t169779[] = {Value(k_74234), (c2_74235 = ({ const Value t169780 = e_74236; ({ const Value t169781[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t169780, NM(592), SITE(111294), t169781, uint32_t(2)); }); }))}; invoke(t169778, NM(150), SITE(111295), t169779, uint32_t(2)); }); });
}
}
return c2_74235;
}
// canopy2 99917
Value w12366(const Call& c) { (void)c;      
Value c2_74416 = ({ const Value t170211 = global(NM(30), SITE(111529)); ({ const Value t170212[] = {TX(303)}; invoke(t170211, NM(591), SITE(111530), t170212, uint32_t(1)); }); });
(void)({ const double t170214 = ({ const double t170213 = 256.0; set(c2_74416, NM(338), Value(t170213), SITE(111531)); t170213; }); set(c2_74416, NM(51), Value(t170214), SITE(111532)); t170214; });
Value x_74417 = ({ const Value t170215 = c2_74416; ({ const Value t170216[] = {TX(304)}; invoke(t170215, NM(592), SITE(111533), t170216, uint32_t(1)); }); }); double n3_74418 = 12.0;
{ double i_74420 = 0.0;
for (; (i_74420 < n3_74418); (i_74420 = (i_74420 + 1.0))) {
{
double a2_74421 = (((i_74420 / n3_74418) * M_PI) * 2.0); double b_74422 = ((((i_74420 + 1.0) / n3_74418) * M_PI) * 2.0);
(void)({ const Value t170218 = x_74417; invoke(t170218, NM(132), SITE(111534), nullptr, uint32_t(0)); });
(void)({ const Value t170219 = x_74417; ({ const Value t170220[] = {Value((128.0 + (std::cos(a2_74421) * 14.0))), Value((128.0 + (std::sin(a2_74421) * 14.0)))}; invoke(t170219, NM(139), SITE(111535), t170220, uint32_t(2)); }); });
(void)({ const Value t170221 = x_74417; ({ const Value t170222[] = {Value((128.0 + (std::cos(a2_74421) * 118.0))), Value((128.0 + (std::sin(a2_74421) * 118.0)))}; invoke(t170221, NM(138), SITE(111536), t170222, uint32_t(2)); }); });
double e_74423 = ((a2_74421 + b_74422) / 2.0);
(void)({ const Value t170223 = x_74417; ({ const Value t170224[] = {Value((128.0 + (std::cos(e_74423) * 110.0))), Value((128.0 + (std::sin(e_74423) * 110.0))), Value((128.0 + (std::cos(b_74422) * 118.0))), Value((128.0 + (std::sin(b_74422) * 118.0)))}; invoke(t170223, NM(322), SITE(111537), t170224, uint32_t(4)); }); });
(void)({ const Value t170225 = x_74417; ({ const Value t170226[] = {Value((128.0 + (std::cos(b_74422) * 14.0))), Value((128.0 + (std::sin(b_74422) * 14.0)))}; invoke(t170225, NM(138), SITE(111538), t170226, uint32_t(2)); }); });
(void)({ const Value t170227 = x_74417; invoke(t170227, NM(137), SITE(111539), nullptr, uint32_t(0)); });
(void)({ const Value t170228 = (truthy(double(i32(i_74420) & i32(1.0))) ? TX(7986) : TX(7987)); set(x_74417, NM(49), t170228, SITE(111540)); t170228; });
(void)({ const Value t170229 = x_74417; invoke(t170229, NM(134), SITE(111541), nullptr, uint32_t(0)); });
(void)({ const Value t170230 = TX(7988); set(x_74417, NM(131), t170230, SITE(111542)); t170230; });
(void)({ const double t170231 = 2.0; set(x_74417, NM(135), Value(t170231), SITE(111543)); t170231; });
(void)({ const Value t170232 = x_74417; invoke(t170232, NM(136), SITE(111544), nullptr, uint32_t(0)); });
}
} }
Value g_74419 = ({ const Value t170233 = x_74417; ({ const Value t170234[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t170233, NM(236), SITE(111545), t170234, uint32_t(6)); }); });
(void)({ const Value t170235 = g_74419; ({ const Value t170236[] = {Value(0.0), TX(1427)}; invoke(t170235, NM(226), SITE(111546), t170236, uint32_t(2)); }); });
(void)({ const Value t170237 = g_74419; ({ const Value t170238[] = {Value(1.0), TX(7989)}; invoke(t170237, NM(226), SITE(111547), t170238, uint32_t(2)); }); });
(void)({ const Value t170239 = TX(7990); set(x_74417, NM(273), t170239, SITE(111548)); t170239; });
(void)({ const Value t170240 = g_74419; set(x_74417, NM(49), t170240, SITE(111549)); t170240; });
(void)({ const Value t170241 = x_74417; ({ const Value t170242[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t170241, NM(235), SITE(111550), t170242, uint32_t(4)); }); });
(void)({ const Value t170243 = TX(98); set(x_74417, NM(273), t170243, SITE(111551)); t170243; });
(void)({ const Value t170244 = TX(7991); set(x_74417, NM(49), t170244, SITE(111552)); t170244; });
(void)({ const Value t170245 = x_74417; ({ const Value t170246[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t170245, NM(235), SITE(111553), t170246, uint32_t(4)); }); });
return c2_74416;
}
// b 101639
Value w12618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75809 = c[0]; Value t173227 = c[1]; if (t173227.undef()) t173227 = TX(1430); Value col_75810 = t173227; Value t173228 = c[2]; if (t173228.undef()) t173228 = Value(1.0); Value a2_75811 = t173228; 
(void)({ const Value t173229 = self; ({ const Value t173230[] = {element(({ const Value t173231[] = {d_75809}; call(G.path3_3142, undefined, t173231, uint32_t(1)); }), 1.0), col_75810, a2_75811}; invoke(t173229, NM(2994), SITE(114559), t173230, uint32_t(3)); }); });
return undefined;
}
// line 101642
Value w12619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75812 = c[0]; Value w_75813 = c[1]; Value col_75814 = c[2]; Value a2_75815 = c[3]; 
Value c2_75816 = get(self, NM(99), SITE(114560));
(void)({ const Value t173232 = w_75813; set(c2_75816, NM(135), t173232, SITE(114561)); t173232; });
(void)({ const Value t173235 = ({ const Value t173233 = self; ({ const Value t173234[] = {col_75814, a2_75815}; invoke(t173233, NM(188), SITE(114562), t173234, uint32_t(2)); }); }); set(c2_75816, NM(131), t173235, SITE(114563)); t173235; });
(void)({ const Value t173236 = c2_75816; ({ const Value t173237[] = {p_75812}; invoke(t173236, NM(136), SITE(114564), t173237, uint32_t(1)); }); });
return undefined;
}
// function 102699
Value w12650(const Call& c) { (void)c;   const double cr_75935 = num(c.fn->held_()[0]); const Value y02_75939 = c.fn->held_()[1]; const double sr_75936 = num(c.fn->held_()[2]);  Value v_75942 = c[0]; Value i_75943 = c[1]; 
return Value(({ double t173434 = (num(v_75942) * cr_75935); (t173434 + (num(element(y02_75939, i_75943)) * sr_75936)); }));
}
// tape 104936
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76379 = c[0]; Value x_76380 = c[1]; Value y02_76381 = c[2]; Value y12_76382 = c[3]; 
{ Value y_76383 = y02_76381;
for (; ({ Value t175732 = y_76383; less(t175732, Value((num(y12_76382) - 14.0)), 0); }); (void)(y_76383 = add(y_76383, Value(24.0)))) {
(void)({ const Value t175733 = P14_76379; ({ const Value t175734[] = {({ const Value t175735[] = {Value((num(x_76380) - 2.0)), y_76383, add(x_76380, Value(2.0)), add(y_76383, Value(16.0))}; call(G.bx_3162, undefined, t175735, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175733, NM(169), SITE(115301), t175734, uint32_t(3)); }); });
} }
{ double q2_76384 = 6.0;
for (; ({ double t175737 = q2_76384; (t175737 < (num(x_76380) - 10.0)); }); (void)(q2_76384 = (q2_76384 + 24.0))) {
(void)({ const Value t175738 = P14_76379; ({ const Value t175739[] = {({ const Value t175740[] = {Value(q2_76384), Value((num(y12_76382) - 4.0)), Value((q2_76384 + 16.0)), y12_76382}; call(G.bx_3162, undefined, t175740, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t175738, NM(169), SITE(115302), t175739, uint32_t(3)); }); });
} }
return undefined;
}
// back 105094
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76424 = c[0]; 
(void)f4067(P14_76424, MISSING);
(void)({ const Value t175906 = P14_76424; ({ const Value t175907[] = {({ const Value t175908[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3162, undefined, t175908, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t175906, NM(154), SITE(115351), t175907, uint32_t(2)); }); });
(void)({ const Value t175909 = P14_76424; ({ const Value t175910[] = {({ const Value t175911[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3162, undefined, t175911, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t175909, NM(154), SITE(115352), t175910, uint32_t(2)); }); });
(void)({ const Value t175912 = P14_76424; ({ const Value t175913[] = {({ const Value t175914[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175914, uint32_t(5)); }), TX(2318)}; invoke(t175912, NM(169), SITE(115353), t175913, uint32_t(2)); }); });
(void)f4060(P14_76424, 132.0, undefined);
(void)({ const Value t175915[] = {P14_76424, Value(116.0), Value(126.0)}; call(G.tops_3241, undefined, t175915, uint32_t(3)); });
return undefined;
}
// nose 105405
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76465 = c[0]; 
(void)({ const Value t176110 = P14_76465; ({ const Value t176111[] = {({ const Value t176112[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3162, undefined, t176112, uint32_t(4)); }), TX(1408), Value(0.12)}; invoke(t176110, NM(154), SITE(115415), t176111, uint32_t(3)); }); });
(void)f4072(P14_76465, made(SHAPE(1871), {Value(121.0), Value(48.0), Value(296.0), TX(2349), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2304)}), ({ const Value t176113[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176113, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t176114[] = {P14_76465, Value(92.0), Value(284.0), TX(1410)}; call(G.tops_3241, undefined, t176114, uint32_t(4)); });
return undefined;
}
// head3 106402
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76690 = c[0]; Value y_76691 = c[1]; Value front5_76692 = c[2]; Value skin2_76693 = c[3]; Value top2_76694 = c[4]; Value brim_76695 = c[5]; 
(void)({ const Value t177242 = P14_76690; ({ const Value t177243[] = {({ const Value t177244[] = {Value((-5.0)), Value((num(y_76691) - 17.0)), Value(5.0), Value((num(y_76691) - 7.0)), Value(2.0)}; call(G.bx_3162, undefined, t177244, uint32_t(5)); }), skin2_76693}; invoke(t177242, NM(154), SITE(115776), t177243, uint32_t(2)); }); });
(void)({ const Value t177245 = P14_76690; ({ const Value t177246[] = {({ const Value t177247[] = {Value(0.0), y_76691, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177247, uint32_t(4)); }), (truthy(front5_76692) ? skin2_76693 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t177245, NM(154), SITE(115777), t177246, uint32_t(2)); }); });
if (truthy(front5_76692)) {
(void)({ const Value t177248 = P14_76690; ({ const Value t177249[] = {({ const Value t177250[] = {Value(0.0), y_76691, Value(8.2), Value(10.6)}; call(G.ov_3163, undefined, t177250, uint32_t(4)); }), Value((num(y_76691) - 11.0)), add(y_76691, Value(11.0)), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t177248, NM(192), SITE(115778), t177249, uint32_t(4)); }); });
}
Value d_76696 = glue({TX(8236), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(8237), add(y_76691, Value(15.0)), TX(8238), add(y_76691, Value(15.0)), TX(8239), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(2314), add(y_76691, Value((truthy(front5_76692) ? 4.0 : (-4.4)))), TX(8240), Value((num(y_76691) - (truthy(front5_76692) ? (-2.0) : 3.0))), TX(2297)});
(void)({ const Value t177251 = P14_76690; ({ const Value t177252[] = {d_76696, top2_76694}; invoke(t177251, NM(154), SITE(115779), t177252, uint32_t(2)); }); });
(void)({ const Value t177253 = P14_76690; ({ const Value t177254[] = {d_76696, Value((num(y_76691) - 4.0)), add(y_76691, Value(14.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.36)})})}; invoke(t177253, NM(192), SITE(115780), t177254, uint32_t(4)); }); });
(void)({ const Value t177255 = P14_76690; ({ const Value t177256[] = {d_76696, Value(0.4), TX(1408), Value(0.6)}; invoke(t177255, NM(156), SITE(115781), t177256, uint32_t(4)); }); });
if (truthy(brim_76695)) {
(void)({ const Value t177257 = P14_76690; ({ const Value t177258[] = {({ const Value t177259[] = {Value(0.0), add(y_76691, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3163, undefined, t177259, uint32_t(4)); }), top2_76694}; invoke(t177257, NM(154), SITE(115782), t177258, uint32_t(2)); }); });
}
return undefined;
}
// nose 107365
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76863 = c[0]; 
(void)({ const Value t178455[] = {P14_76863, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3284, undefined, t178455, uint32_t(5)); });
(void)({ Value t178456 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4056(P14_76863, t178456, TX(35), made(SHAPE(596), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_76864 = ({ const Value t178457[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_3164, undefined, t178457, uint32_t(5)); });
(void)({ const Value t178458 = P14_76863; ({ const Value t178459[] = {d_76864, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178458, NM(154), SITE(116181), t178459, uint32_t(2)); }); });
(void)({ const Value t178460[] = {P14_76863, TX(166), ({ const Value t178461[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3162, undefined, t178461, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178460, uint32_t(3)); });
(void)({ const Value t178462[] = {P14_76863, TX(1711), ({ const Value t178463[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3162, undefined, t178463, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178462, uint32_t(3)); });
(void)({ const Value t178464[] = {P14_76863, Value(66.0), Value(96.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5881, undefined, t178464, uint32_t(6)); });
(void)({ const Value t178465 = P14_76863; ({ const Value t178466[] = {({ const Value t178467[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3162, undefined, t178467, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t178465, NM(154), SITE(116182), t178466, uint32_t(3)); }); });
(void)({ const Value t178468 = P14_76863; ({ const Value t178469[] = {({ const Value t178470[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3162, undefined, t178470, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t178468, NM(154), SITE(116183), t178469, uint32_t(3)); }); });
return undefined;
}
// back 107391
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76866 = c[0]; 
Value d_76867 = ({ const Value t178472[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t178472, uint32_t(7)); });
(void)({ const Value t178473 = P14_76866; ({ const Value t178474[] = {d_76867, Value(0.8), TX(2299), Value(0.8)}; invoke(t178473, NM(156), SITE(116184), t178474, uint32_t(4)); }); });
(void)({ const Value t178475 = P14_76866; ({ const Value t178476[] = {d_76867, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178475, NM(192), SITE(116185), t178476, uint32_t(4)); }); });
for (Walk t178477(listed({Value(100.0), Value(136.0)})); t178477.next();) { Value y_76869 = t178477.now();
(void)({ const Value t178478 = P14_76866; ({ const Value t178479[] = {glue({TX(8323), y_76869, TX(8324), y_76869}), Value(1.2), TX(2299), Value(0.7)}; invoke(t178478, NM(156), SITE(116186), t178479, uint32_t(4)); }); });
}
(void)({ const Value t178480 = P14_76866; ({ const Value t178481[] = {({ const Value t178482[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3162, undefined, t178482, uint32_t(5)); }), TX(2304)}; invoke(t178480, NM(154), SITE(116187), t178481, uint32_t(2)); }); });
(void)({ const Value t178483 = P14_76866; ({ const Value t178484[] = {({ const Value t178485[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3162, undefined, t178485, uint32_t(5)); }), TX(2349)}; invoke(t178483, NM(169), SITE(116188), t178484, uint32_t(2)); }); });
Value h4_76868 = TX(8325);
(void)({ const Value t178486 = P14_76866; ({ const Value t178487[] = {h4_76868, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t178486, NM(156), SITE(116189), t178487, uint32_t(4)); }); });
(void)({ const Value t178488 = P14_76866; ({ const Value t178489[] = {h4_76868, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t178488, NM(156), SITE(116190), t178489, uint32_t(4)); }); });
(void)({ const Value t178490[] = {P14_76866, TX(23), ({ const Value t178491[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t178491, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178490, uint32_t(3)); });
(void)({ const Value t178492[] = {P14_76866, TX(1711), ({ const Value t178493[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3162, undefined, t178493, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178492, uint32_t(3)); });
(void)({ const Value t178494[] = {P14_76866, ({ const Value t178495[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3162, undefined, t178495, uint32_t(4)); }), Value(function(w13010, "", 0, {P14_76866}, 2))}; call(G.inside7_3169, undefined, t178494, uint32_t(3)); });
(void)({ const Value t178496 = P14_76866; ({ const Value t178497[] = {({ const Value t178498[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan_3164, undefined, t178498, uint32_t(5)); }), TX(2304)}; invoke(t178496, NM(154), SITE(116191), t178497, uint32_t(2)); }); });
(void)({ const Value t178499[] = {P14_76866, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents_3225, undefined, t178499, uint32_t(6)); });
(void)f4090(P14_76866);
return undefined;
}
// bonnet 109536
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77383 = c[0]; 
Value d_77384 = ({ const Value t182530[] = {TX(9112)}; call(G.s_3291, undefined, t182530, uint32_t(1)); });
(void)({ const Value t182531 = P14_77383; ({ const Value t182532[] = {d_77384}; invoke(t182531, NM(154), SITE(117579), t182532, uint32_t(1)); }); });
(void)({ const Value t182533 = P14_77383; ({ const Value t182534[] = {d_77384, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t182533, NM(192), SITE(117580), t182534, uint32_t(4)); }); });
(void)({ const Value t182535 = P14_77383; ({ const Value t182536[] = {({ const Value t182537[] = {TX(9113)}; call(G.s_3291, undefined, t182537, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182535, NM(156), SITE(117581), t182536, uint32_t(4)); }); });
(void)({ const Value t182538 = P14_77383; ({ const Value t182539[] = {({ const Value t182540[] = {TX(9114)}; call(G.s_3291, undefined, t182540, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182538, NM(156), SITE(117582), t182539, uint32_t(4)); }); });
(void)({ const Value t182541 = P14_77383; ({ const Value t182542[] = {({ const Value t182543[] = {TX(9115)}; call(G.s_3291, undefined, t182543, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182541, NM(154), SITE(117583), t182542, uint32_t(3)); }); });
(void)({ const Value t182544 = P14_77383; ({ const Value t182545[] = {({ const Value t182546[] = {TX(9116)}; call(G.s_3291, undefined, t182546, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t182544, NM(154), SITE(117584), t182545, uint32_t(3)); }); });
return undefined;
}
// front 113445
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78332 = c[0]; 
Value D9_78333 = ({ const Value t190010[] = {G.F22_3391}; call(G.sym_3368, undefined, t190010, uint32_t(1)); }); Value R3_78334 = ({ const Value t190011[] = {TX(10545)}; call(G.sym_3368, undefined, t190011, uint32_t(1)); });
(void)({ const Value t190012 = P14_78332; ({ const Value t190013[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t190012, NM(513), SITE(120184), t190013, uint32_t(3)); }); });
(void)({ const Value t190014[] = {P14_78332, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t190014, uint32_t(4)); });
(void)({ const Value t190015 = P14_78332; ({ const Value t190016[] = {D9_78333}; invoke(t190015, NM(154), SITE(120185), t190016, uint32_t(1)); }); });
(void)({ const Value t190017[] = {P14_78332, D9_78333, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3372, undefined, t190017, uint32_t(5)); });
(void)({ const Value t190018[] = {P14_78332, D9_78333, Value(88.0), Value(104.0), Value(126.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t190018, uint32_t(7)); });
(void)({ const Value t190019 = P14_78332; ({ const Value t190020[] = {R3_78334, TX(2349)}; invoke(t190019, NM(154), SITE(120186), t190020, uint32_t(2)); }); });
(void)({ const Value t190021 = P14_78332; ({ const Value t190022[] = {R3_78334, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190021, NM(192), SITE(120187), t190022, uint32_t(4)); }); });
(void)({ const Value t190023 = P14_78332; ({ const Value t190024[] = {TX(10546), Value(0.8), TX(2299), Value(0.6)}; invoke(t190023, NM(156), SITE(120188), t190024, uint32_t(4)); }); });
Value W6_78335 = TX(10547);
(void)({ const Value t190025[] = {P14_78332, W6_78335, TX(10548), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3375, undefined, t190025, uint32_t(6)); });
(void)({ const Value t190026 = P14_78332; ({ const Value t190027[] = {W6_78335, Value(0.6), TX(2336), Value(0.7)}; invoke(t190026, NM(156), SITE(120189), t190027, uint32_t(4)); }); });
(void)({ const Value t190028 = P14_78332; ({ const Value t190029[] = {W6_78335, Value(0.25), TX(2299), Value(0.4)}; invoke(t190028, NM(156), SITE(120190), t190029, uint32_t(4)); }); });
(void)({ const Value t190030 = P14_78332; ({ const Value t190031[] = {({ const Value t190032[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box6_3371, undefined, t190032, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t190030, NM(154), SITE(120191), t190031, uint32_t(3)); }); });
(void)({ const Value t190033 = P14_78332; ({ const Value t190034[] = {TX(10549), Value(0.9), TX(2336), Value(0.95)}; invoke(t190033, NM(156), SITE(120192), t190034, uint32_t(4)); }); });
(void)({ const Value t190035 = P14_78332; ({ const Value t190036[] = {TX(10550), Value(0.9), TX(2336), Value(0.95)}; invoke(t190035, NM(156), SITE(120193), t190036, uint32_t(4)); }); });
for (Walk t190037(listed({Value(11.0), Value(57.0)})); t190037.next();) { Value x_78339 = t190037.now();
(void)({ const Value t190038 = P14_78332; ({ const Value t190039[] = {({ const Value t190040[] = {x_78339, Value(131.6), Value(1.3)}; call(G.ell_3370, undefined, t190040, uint32_t(3)); }), TX(2336)}; invoke(t190038, NM(154), SITE(120194), t190039, uint32_t(2)); }); });
}
(void)({ const Value t190041 = P14_78332; ({ const Value t190042[] = {TX(10551), Value(0.45), TX(2299), Value(0.45)}; invoke(t190041, NM(1709), SITE(120195), t190042, uint32_t(4)); }); });
(void)({ const Value t190043 = P14_78332; ({ const Value t190044[] = {TX(10552), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t190043, NM(192), SITE(120196), t190044, uint32_t(4)); }); });
(void)({ const Value t190045 = P14_78332; ({ const Value t190046[] = {TX(10553), Value(0.45), TX(1400), Value(0.6)}; invoke(t190045, NM(156), SITE(120197), t190046, uint32_t(4)); }); });
(void)({ const Value t190047 = P14_78332; ({ const Value t190048[] = {TX(10554), Value(0.4), TX(1400), Value(0.55)}; invoke(t190047, NM(156), SITE(120198), t190048, uint32_t(4)); }); });
Value G14_78336 = TX(10555);
(void)({ const Value t190049 = P14_78332; ({ const Value t190050[] = {G14_78336}; invoke(t190049, NM(154), SITE(120199), t190050, uint32_t(1)); }); });
(void)({ const Value t190051 = P14_78332; ({ const Value t190052[] = {G14_78336, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t190051, NM(192), SITE(120200), t190052, uint32_t(4)); }); });
(void)({ const Value t190053 = P14_78332; ({ const Value t190054[] = {G14_78336, Value(0.8), TX(2336), Value(0.8)}; invoke(t190053, NM(156), SITE(120201), t190054, uint32_t(4)); }); });
(void)({ const Value t190055 = P14_78332; ({ const Value t190056[] = {G14_78336, Value(0.3), TX(2299), Value(0.5)}; invoke(t190055, NM(156), SITE(120202), t190056, uint32_t(4)); }); });
{ double x_78340 = 6.0;
for (; (x_78340 < 58.0); (void)(x_78340 = (x_78340 + 2.3))) {
(void)({ const Value t190058 = P14_78332; ({ const Value t190059[] = {glue({TX(2295), Value(x_78340), TX(10556), Value(x_78340), TX(8145)}), Value(1.2), TX(1408), Value(1.0)}; invoke(t190058, NM(1709), SITE(120203), t190059, uint32_t(4)); }); });
} }
(void)({ const Value t190060 = P14_78332; ({ const Value t190061[] = {({ const Value t190062[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3370, undefined, t190062, uint32_t(3)); }), TX(1400), Value(0.35)}; invoke(t190060, NM(154), SITE(120204), t190061, uint32_t(3)); }); });
(void)({ const Value t190063 = P14_78332; ({ const Value t190064[] = {({ const Value t190065[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3370, undefined, t190065, uint32_t(3)); })}; invoke(t190063, NM(154), SITE(120205), t190064, uint32_t(1)); }); });
(void)({ const Value t190066 = P14_78332; ({ const Value t190067[] = {({ const Value t190068[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3370, undefined, t190068, uint32_t(3)); }), Value(1.6), TX(2336), Value(0.95)}; invoke(t190066, NM(156), SITE(120206), t190067, uint32_t(4)); }); });
(void)({ const Value t190069 = P14_78332; ({ const Value t190070[] = {({ const Value t190071[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3370, undefined, t190071, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t190069, NM(156), SITE(120207), t190070, uint32_t(4)); }); });
(void)({ const Value t190072 = P14_78332; ({ const Value t190073[] = {({ const Value t190074[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3370, undefined, t190074, uint32_t(4)); }), TX(1400), Value(0.5)}; invoke(t190072, NM(169), SITE(120208), t190073, uint32_t(3)); }); });
(void)({ const Value t190075 = P14_78332; ({ const Value t190076[] = {({ const Value t190077[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190077, uint32_t(3)); }), TX(1407)}; invoke(t190075, NM(169), SITE(120209), t190076, uint32_t(2)); }); });
(void)({ const Value t190078 = P14_78332; ({ const Value t190079[] = {({ const Value t190080[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3370, undefined, t190080, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t190078, NM(1709), SITE(120210), t190079, uint32_t(4)); }); });
(void)({ const Value t190081 = P14_78332; ({ const Value t190082[] = {({ const Value t190083[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3370, undefined, t190083, uint32_t(3)); }), TX(2318)}; invoke(t190081, NM(169), SITE(120211), t190082, uint32_t(2)); }); });
(void)({ const Value t190084 = P14_78332; ({ const Value t190085[] = {TX(166), ({ const Value t190086[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3370, undefined, t190086, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t190084, NM(217), SITE(120212), t190085, uint32_t(3)); }); });
{ double x_78341 = 55.6;
for (; (x_78341 < 70.0); (void)(x_78341 = (x_78341 + 1.9))) {
(void)({ const Value t190088 = P14_78332; ({ const Value t190089[] = {glue({TX(2295), Value(x_78341), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_78341 - 62.4), 2.0))))), TX(2296), Value(x_78341), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_78341 - 62.4), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t190088, NM(1709), SITE(120213), t190089, uint32_t(4)); }); });
} }
Value V3_78337 = ({ const Value t190090[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box6_3371, undefined, t190090, uint32_t(5)); });
(void)({ const Value t190091 = P14_78332; ({ const Value t190092[] = {V3_78337, TX(2336)}; invoke(t190091, NM(169), SITE(120214), t190092, uint32_t(2)); }); });
(void)({ const Value t190093 = P14_78332; ({ const Value t190094[] = {V3_78337, Value(0.35), TX(2299), Value(0.7)}; invoke(t190093, NM(1709), SITE(120215), t190094, uint32_t(4)); }); });
(void)({ const Value t190095 = P14_78332; ({ const Value t190096[] = {TX(1711), ({ const Value t190097[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box6_3371, undefined, t190097, uint32_t(5)); }), TX(1410)}; invoke(t190095, NM(217), SITE(120216), t190096, uint32_t(3)); }); });
{ double x_78342 = 55.0;
for (; (x_78342 < 72.0); (void)(x_78342 = (x_78342 + 2.0))) {
(void)({ const Value t190099 = P14_78332; ({ const Value t190100[] = {glue({TX(2295), Value(x_78342), TX(10557)}), Value(0.25), TX(2299), Value(0.25)}; invoke(t190099, NM(1709), SITE(120217), t190100, uint32_t(4)); }); });
} }
Value K_78338 = ({ const Value t190101[] = {TX(10558)}; call(G.sym_3368, undefined, t190101, uint32_t(1)); });
(void)({ const Value t190102 = P14_78332; ({ const Value t190103[] = {K_78338, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t190102, NM(154), SITE(120218), t190103, uint32_t(2)); }); });
(void)({ const Value t190104 = P14_78332; ({ const Value t190105[] = {K_78338, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2299), Value(0.6)}), listed({Value(0.25), TX(2299), Value(0.22)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(0.68), TX(1551), Value(0.5)}), listed({Value(0.82), TX(2299), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t190104, NM(192), SITE(120219), t190105, uint32_t(4)); }); });
(void)({ const Value t190106 = P14_78332; ({ const Value t190107[] = {K_78338, Value(0.4), TX(2299), Value(0.7)}; invoke(t190106, NM(156), SITE(120220), t190107, uint32_t(4)); }); });
(void)({ const Value t190108 = P14_78332; ({ const Value t190109[] = {TX(10559), Value(0.4), TX(2299), Value(0.6)}; invoke(t190108, NM(1709), SITE(120221), t190109, uint32_t(4)); }); });
(void)({ const Value t190110 = P14_78332; ({ const Value t190111[] = {({ const Value t190112[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t190112, uint32_t(5)); }), TX(1408)}; invoke(t190110, NM(154), SITE(120222), t190111, uint32_t(2)); }); });
(void)({ const Value t190113 = P14_78332; ({ const Value t190114[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t190113, NM(542), SITE(120223), t190114, uint32_t(4)); }); });
return undefined;
}
// el 113923
Value w13311(const Call& c) { (void)c;     Value x_78486 = c[0]; Value y_78487 = c[1]; Value a2_78488 = c[2]; Value t190841 = c[3]; if (t190841.undef()) t190841 = a2_78488; Value b_78489 = t190841; 
return glue({TX(2295), Value((num(x_78486) - num(a2_78488))), TX(25), y_78487, TX(8007), a2_78488, TX(25), b_78489, TX(6182), Value((2.0 * num(a2_78488))), TX(8008), a2_78488, TX(25), b_78489, TX(6182), Value(((-2.0) * num(a2_78488))), TX(8009)});
}
// rear 114280
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78621 = c[0]; 
(void)({ const Value t191460 = P14_78621; ({ const Value t191461[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t191460, NM(513), SITE(120756), t191461, uint32_t(3)); }); });
(void)({ const Value t191462[] = {P14_78621, ({ const Value t191463[] = {G.S25_3421}; call(G.hull5_3400, undefined, t191463, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t191462, uint32_t(5)); });
(void)({ const Value t191464[] = {P14_78621, ({ const Value t191465[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_3400, undefined, t191465, uint32_t(1)); }), ({ const Value t191466[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3400, undefined, t191466, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(18.0), Value(98.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191464, uint32_t(6)); });
(void)({ const Value t191467 = P14_78621; ({ const Value t191468[] = {TX(10835), TX(1408)}; invoke(t191467, NM(154), SITE(120757), t191468, uint32_t(2)); }); });
(void)({ const Value t191469 = P14_78621; ({ const Value t191470[] = {TX(10836), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t191469, NM(156), SITE(120758), t191470, uint32_t(4)); }); });
Value lidd_78622 = ({ const Value t191471[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191471, uint32_t(1)); });
(void)({ const Value t191472 = P14_78621; ({ const Value t191473[] = {({ const Value t191474[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_3400, undefined, t191474, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t191472, NM(192), SITE(120759), t191473, uint32_t(4)); }); });
(void)({ const Value t191475 = P14_78621; ({ const Value t191476[] = {TX(10837), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t191475, NM(192), SITE(120760), t191476, uint32_t(4)); }); });
(void)({ const Value t191477 = P14_78621; ({ const Value t191478[] = {TX(10838), Value(0.4), TX(2299), Value(0.4)}; invoke(t191477, NM(156), SITE(120761), t191478, uint32_t(4)); }); });
(void)({ const Value t191479 = P14_78621; ({ const Value t191480[] = {lidd_78622, Value(0.55), TX(2299), Value(0.85)}; invoke(t191479, NM(156), SITE(120762), t191480, uint32_t(4)); }); });
(void)({ const Value t191481 = P14_78621; ({ const Value t191482[] = {TX(10839), Value(0.55), TX(2299), Value(0.8)}; invoke(t191481, NM(1709), SITE(120763), t191482, uint32_t(4)); }); });
(void)({ const Value t191483 = P14_78621; ({ const Value t191484[] = {({ const Value t191485[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_3403, undefined, t191485, uint32_t(3)); }), TX(1408)}; invoke(t191483, NM(154), SITE(120764), t191484, uint32_t(2)); }); });
(void)({ const Value t191486 = P14_78621; ({ const Value t191487[] = {({ const Value t191488[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_3403, undefined, t191488, uint32_t(3)); }), TX(1407)}; invoke(t191486, NM(154), SITE(120765), t191487, uint32_t(2)); }); });
(void)({ const Value t191489 = P14_78621; ({ const Value t191490[] = {({ const Value t191491[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_3403, undefined, t191491, uint32_t(3)); }), TX(1408)}; invoke(t191489, NM(169), SITE(120766), t191490, uint32_t(2)); }); });
(void)({ const Value t191492 = P14_78621; ({ const Value t191493[] = {TX(23), ({ const Value t191494[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191494, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t191492, NM(217), SITE(120767), t191493, uint32_t(3)); }); });
(void)({ const Value t191495 = P14_78621; ({ const Value t191496[] = {({ const Value t191497[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_3403, undefined, t191497, uint32_t(3)); }), TX(1408)}; invoke(t191495, NM(169), SITE(120768), t191496, uint32_t(2)); }); });
(void)({ const Value t191498 = P14_78621; ({ const Value t191499[] = {TX(142), ({ const Value t191500[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191500, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t191498, NM(217), SITE(120769), t191499, uint32_t(3)); }); });
if (!truthy(({ const Value t191501[] = {P14_78621, TX(142)}; call(G.on2_3406, undefined, t191501, uint32_t(2)); }))) {
{
(void)({ const Value t191502 = P14_78621; ({ const Value t191503[] = {({ const Value t191504[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_3403, undefined, t191504, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191502, NM(1710), SITE(120770), t191503, uint32_t(4)); }); });
(void)({ const Value t191505 = P14_78621; ({ const Value t191506[] = {({ const Value t191507[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_3403, undefined, t191507, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t191505, NM(169), SITE(120771), t191506, uint32_t(2)); }); });
(void)({ const Value t191508 = P14_78621; ({ const Value t191509[] = {({ const Value t191510[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_3403, undefined, t191510, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t191508, NM(1709), SITE(120772), t191509, uint32_t(4)); }); });
(void)({ const Value t191511 = P14_78621; ({ const Value t191512[] = {({ const Value t191513[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_3403, undefined, t191513, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t191511, NM(1710), SITE(120773), t191512, uint32_t(4)); }); });
}
}
(void)({ const Value t191514 = P14_78621; ({ const Value t191515[] = {({ const Value t191516[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_3403, undefined, t191516, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t191514, NM(169), SITE(120774), t191515, uint32_t(2)); }); });
(void)({ const Value t191517 = P14_78621; ({ const Value t191518[] = {TX(1711), ({ const Value t191519[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_3403, undefined, t191519, uint32_t(3)); })}; invoke(t191517, NM(217), SITE(120775), t191518, uint32_t(2)); }); });
(void)({ const Value t191520 = P14_78621; ({ const Value t191521[] = {TX(10840), TX(1551), Value(0.35)}; invoke(t191520, NM(169), SITE(120776), t191521, uint32_t(3)); }); });
(void)({ const Value t191522 = P14_78621; ({ const Value t191523[] = {TX(10841), TX(1551), Value(0.3)}; invoke(t191522, NM(169), SITE(120777), t191523, uint32_t(3)); }); });
(void)({ const Value t191524 = P14_78621; ({ const Value t191525[] = {({ const Value t191526[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_3400, undefined, t191526, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191524, NM(192), SITE(120778), t191525, uint32_t(4)); }); });
(void)({ const Value t191527 = P14_78621; ({ const Value t191528[] = {({ const Value t191529[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_3400, undefined, t191529, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t191527, NM(192), SITE(120779), t191528, uint32_t(4)); }); });
(void)({ const Value t191530 = P14_78621; ({ const Value t191531[] = {TX(10842), Value(0.4), TX(2299), Value(0.45)}; invoke(t191530, NM(156), SITE(120780), t191531, uint32_t(4)); }); });
(void)({ const Value t191532 = P14_78621; ({ const Value t191533[] = {TX(10843), TX(1408)}; invoke(t191532, NM(154), SITE(120781), t191533, uint32_t(2)); }); });
(void)({ const Value t191534[] = {P14_78621, TX(2329), ({ const Value t191535[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191535, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one6_3409, undefined, t191534, uint32_t(4)); });
(void)({ const Value t191536 = P14_78621; ({ const Value t191537[] = {({ const Value t191538[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191538, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t191536, NM(154), SITE(120782), t191537, uint32_t(2)); }); });
(void)({ const Value t191539 = P14_78621; ({ const Value t191540[] = {({ const Value t191541[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_3402, undefined, t191541, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.55)}; invoke(t191539, NM(156), SITE(120783), t191540, uint32_t(4)); }); });
{ double x_78624 = 23.0;
for (; (x_78624 < 36.0); (void)(x_78624 = (x_78624 + 1.9))) {
(void)({ const Value t191543 = P14_78621; ({ const Value t191544[] = {glue({TX(2295), Value(x_78624), TX(10844), Value(x_78624), TX(10845)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191543, NM(1709), SITE(120784), t191544, uint32_t(4)); }); });
} }
for (Walk t191545(listed({Value(44.7), Value(46.4), Value(48.1)})); t191545.next();) { Value y_78625 = t191545.now();
(void)({ const Value t191546 = P14_78621; ({ const Value t191547[] = {glue({TX(10846), y_78625, TX(10847), y_78625}), Value(0.2), TX(1408), Value(0.3)}; invoke(t191546, NM(1709), SITE(120785), t191547, uint32_t(4)); }); });
}
(void)({ const Value t191548 = P14_78621; ({ const Value t191549[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t191548, NM(542), SITE(120786), t191549, uint32_t(4)); }); });
Value du_78623 = TX(10848);
(void)({ const Value t191550 = P14_78621; ({ const Value t191551[] = {TX(10849), TX(1408)}; invoke(t191550, NM(154), SITE(120787), t191551, uint32_t(2)); }); });
(void)({ const Value t191552 = P14_78621; ({ const Value t191553[] = {du_78623, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191552, NM(154), SITE(120788), t191553, uint32_t(2)); }); });
(void)({ const Value t191554 = P14_78621; ({ const Value t191555[] = {du_78623, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(0.35), TX(1408), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t191554, NM(192), SITE(120789), t191555, uint32_t(4)); }); });
(void)({ const Value t191556 = P14_78621; ({ const Value t191557[] = {TX(10850), TX(1408)}; invoke(t191556, NM(154), SITE(120790), t191557, uint32_t(2)); }); });
(void)({ const Value t191558 = P14_78621; ({ const Value t191559[] = {TX(10851), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191558, NM(169), SITE(120791), t191559, uint32_t(2)); }); });
(void)({ const Value t191560 = P14_78621; ({ const Value t191561[] = {TX(10852), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t191560, NM(1709), SITE(120792), t191561, uint32_t(4)); }); });
(void)({ const Value t191562 = P14_78621; ({ const Value t191563[] = {TX(10853), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t191562, NM(154), SITE(120793), t191563, uint32_t(2)); }); });
(void)({ const Value t191564 = P14_78621; ({ const Value t191565[] = {TX(10854), TX(1430)}; invoke(t191564, NM(169), SITE(120794), t191565, uint32_t(2)); }); });
(void)({ const Value t191566 = P14_78621; ({ const Value t191567[] = {TX(10854), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t191566, NM(1710), SITE(120795), t191567, uint32_t(4)); }); });
(void)({ const Value t191568 = P14_78621; ({ const Value t191569[] = {TX(10855), Value(0.5), TX(2299), Value(0.8)}; invoke(t191568, NM(1709), SITE(120796), t191569, uint32_t(4)); }); });
(void)({ const Value t191570 = P14_78621; ({ const Value t191571[] = {({ const Value t191572[] = {Value((-44.0)), Value(27.0), Value(7.2), Value(6.0)}; call(G.el_3403, undefined, t191572, uint32_t(4)); }), TX(1408)}; invoke(t191570, NM(154), SITE(120797), t191571, uint32_t(2)); }); });
(void)({ const Value t191573 = P14_78621; ({ const Value t191574[] = {Value((-44.0)), Value(27.0), Value(6.4), Value(5.2), Value(false)}; invoke(t191573, NM(709), SITE(120798), t191574, uint32_t(5)); }); });
(void)({ const Value t191575 = P14_78621; ({ const Value t191576[] = {({ const Value t191577[] = {Value((-44.0)), Value(27.0), Value(5.8), Value(4.6)}; call(G.el_3403, undefined, t191577, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.7)}; invoke(t191575, NM(156), SITE(120799), t191576, uint32_t(4)); }); });
if (!truthy(get(get(P14_78621, NM(80), SITE(120800)), NM(946), SITE(120801)))) {
{
(void)({ const Value t191578 = P14_78621; ({ const Value t191579[] = {TX(10856), TX(1430)}; invoke(t191578, NM(169), SITE(120802), t191579, uint32_t(2)); }); });
(void)({ const Value t191580 = P14_78621; ({ const Value t191581[] = {TX(10856), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t191580, NM(1710), SITE(120803), t191581, uint32_t(4)); }); });
(void)({ const Value t191582 = P14_78621; ({ const Value t191583[] = {TX(10857), Value(0.4), TX(2299), Value(0.7)}; invoke(t191582, NM(1709), SITE(120804), t191583, uint32_t(4)); }); });
(void)({ const Value t191584 = P14_78621; ({ const Value t191585[] = {TX(10858), TX(1400)}; invoke(t191584, NM(154), SITE(120805), t191585, uint32_t(2)); }); });
(void)({ const Value t191586 = P14_78621; ({ const Value t191587[] = {TX(10859), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1430), Value(0.8)}), listed({Value(1.0), TX(1400), Value(0.7)})})}; invoke(t191586, NM(192), SITE(120806), t191587, uint32_t(4)); }); });
(void)({ const Value t191588 = P14_78621; ({ const Value t191589[] = {TX(10860), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t191588, NM(192), SITE(120807), t191589, uint32_t(4)); }); });
(void)({ const Value t191590 = P14_78621; ({ const Value t191591[] = {TX(10861), Value(0.4), TX(2299), Value(0.8)}; invoke(t191590, NM(156), SITE(120808), t191591, uint32_t(4)); }); });
Value pl_78626 = TX(10862);
(void)({ const Value t191592 = P14_78621; ({ const Value t191593[] = {pl_78626, TX(1430)}; invoke(t191592, NM(169), SITE(120809), t191593, uint32_t(2)); }); });
(void)({ const Value t191594 = P14_78621; ({ const Value t191595[] = {pl_78626, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191594, NM(1710), SITE(120810), t191595, uint32_t(4)); }); });
(void)({ const Value t191596 = P14_78621; ({ const Value t191597[] = {pl_78626, Value(0.4), TX(2299), Value(0.7)}; invoke(t191596, NM(1709), SITE(120811), t191597, uint32_t(4)); }); });
}
}
return undefined;
}
// front 114688
Value w13350(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78687 = c[0]; 
(void)({ const Value t192230 = P14_78687; ({ const Value t192231[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t192230, NM(513), SITE(121047), t192231, uint32_t(3)); }); });
(void)({ const Value t192232 = P14_78687; ({ const Value t192233[] = {TX(10972), TX(1408)}; invoke(t192232, NM(154), SITE(121048), t192233, uint32_t(2)); }); });
Value O2_78688 = ({ const Value t192234[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull5_3400, undefined, t192234, uint32_t(1)); });
(void)({ const Value t192235[] = {P14_78687, O2_78688, Value(83.4), Value(132.3), made(SHAPE(1890), {Value(0.13), Value(0.28)})}; call(G.shell3_3404, undefined, t192235, uint32_t(5)); });
(void)({ const Value t192236[] = {P14_78687, ({ const Value t192237[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull5_3400, undefined, t192237, uint32_t(1)); }), ({ const Value t192238[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull5_3400, undefined, t192238, uint32_t(1)); }), Value(86.0), Value(125.0), listed({listed({Value(15.0), Value(87.0), Value(19.0), Value(19.0)})})}; call(G.pane7_3405, undefined, t192236, uint32_t(6)); });
(void)({ const Value t192239 = P14_78687; ({ const Value t192240[] = {TX(10973), Value(1.0), TX(1408)}; invoke(t192239, NM(156), SITE(121049), t192240, uint32_t(3)); }); });
(void)({ const Value t192241 = P14_78687; ({ const Value t192242[] = {TX(10974), Value(1.0), TX(1408)}; invoke(t192241, NM(156), SITE(121050), t192242, uint32_t(3)); }); });
(void)({ const Value t192243 = P14_78687; ({ const Value t192244[] = {({ const Value t192245[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull5_3400, undefined, t192245, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t192243, NM(192), SITE(121051), t192244, uint32_t(4)); }); });
(void)({ const Value t192246 = P14_78687; ({ const Value t192247[] = {TX(10975), Value(0.5), TX(2299), Value(0.8)}; invoke(t192246, NM(1709), SITE(121052), t192247, uint32_t(4)); }); });
(void)({ const Value t192248 = P14_78687; ({ const Value t192249[] = {TX(10976), TX(1400), Value(0.5)}; invoke(t192248, NM(154), SITE(121053), t192249, uint32_t(3)); }); });
(void)({ const Value t192250 = P14_78687; ({ const Value t192251[] = {TX(10977), TX(1408)}; invoke(t192250, NM(154), SITE(121054), t192251, uint32_t(2)); }); });
(void)({ const Value t192252[] = {P14_78687, TX(10978), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.28)}), listed({Value(0.7), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; call(G.side4_3408, undefined, t192252, uint32_t(5)); });
(void)({ const Value t192253 = P14_78687; ({ const Value t192254[] = {TX(10979), TX(1408)}; invoke(t192253, NM(154), SITE(121055), t192254, uint32_t(2)); }); });
for (Walk t192255(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t192255.next();) { Value y_78690 = t192255.now();
(void)({ const Value t192256 = P14_78687; ({ const Value t192257[] = {glue({TX(10980), y_78690, TX(10981), y_78690}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t192256, NM(156), SITE(121056), t192257, uint32_t(4)); }); });
}
(void)({ const Value t192258 = P14_78687; ({ const Value t192259[] = {TX(10982), Value(0.5), TX(2299), Value(0.7)}; invoke(t192258, NM(156), SITE(121057), t192259, uint32_t(4)); }); });
Value L2_78689 = TX(10983);
(void)({ const Value t192260 = P14_78687; ({ const Value t192261[] = {L2_78689, TX(1408)}; invoke(t192260, NM(169), SITE(121058), t192261, uint32_t(2)); }); });
(void)({ const Value t192262 = P14_78687; ({ const Value t192263[] = {TX(166), TX(10984), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t192262, NM(217), SITE(121059), t192263, uint32_t(3)); }); });
if (!truthy(({ const Value t192264[] = {P14_78687, TX(166)}; call(G.on2_3406, undefined, t192264, uint32_t(2)); }))) {
{
(void)({ const Value t192265 = P14_78687; ({ const Value t192266[] = {TX(10985), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t192265, NM(1710), SITE(121060), t192266, uint32_t(4)); }); });
(void)({ const Value t192267 = P14_78687; ({ const Value t192268[] = {({ const Value t192269[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_3403, undefined, t192269, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t192267, NM(169), SITE(121061), t192268, uint32_t(3)); }); });
(void)({ const Value t192270 = P14_78687; ({ const Value t192271[] = {({ const Value t192272[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_3403, undefined, t192272, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t192270, NM(169), SITE(121062), t192271, uint32_t(3)); }); });
}
}
{ double x_78691 = 44.2;
for (; (x_78691 < 63.4); (void)(x_78691 = (x_78691 + 1.7))) {
(void)({ const Value t192274 = P14_78687; ({ const Value t192275[] = {glue({TX(2295), Value(x_78691), TX(10986), Value(x_78691), TX(10987)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t192274, NM(1709), SITE(121063), t192275, uint32_t(4)); }); });
} }
(void)({ const Value t192276 = P14_78687; ({ const Value t192277[] = {TX(10988), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t192276, NM(1709), SITE(121064), t192277, uint32_t(4)); }); });
(void)({ const Value t192278 = P14_78687; ({ const Value t192279[] = {TX(10989), Value(0.7), TX(2299), Value(0.85)}; invoke(t192278, NM(156), SITE(121065), t192279, uint32_t(4)); }); });
(void)({ const Value t192280 = P14_78687; ({ const Value t192281[] = {({ const Value t192282[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull5_3400, undefined, t192282, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192280, NM(192), SITE(121066), t192281, uint32_t(4)); }); });
(void)({ const Value t192283 = P14_78687; ({ const Value t192284[] = {({ const Value t192285[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192285, uint32_t(5)); }), TX(1408)}; invoke(t192283, NM(154), SITE(121067), t192284, uint32_t(2)); }); });
(void)({ const Value t192286 = P14_78687; ({ const Value t192287[] = {({ const Value t192288[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_3402, undefined, t192288, uint32_t(5)); }), TX(1408)}; invoke(t192286, NM(169), SITE(121068), t192287, uint32_t(2)); }); });
(void)({ const Value t192289 = P14_78687; ({ const Value t192290[] = {({ const Value t192291[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_3402, undefined, t192291, uint32_t(5)); }), TX(1408)}; invoke(t192289, NM(169), SITE(121069), t192290, uint32_t(2)); }); });
(void)({ const Value t192292 = P14_78687; ({ const Value t192293[] = {TX(1711), TX(10990)}; invoke(t192292, NM(217), SITE(121070), t192293, uint32_t(2)); }); });
(void)({ const Value t192294 = P14_78687; ({ const Value t192295[] = {({ const Value t192296[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_3402, undefined, t192296, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t192294, NM(169), SITE(121071), t192295, uint32_t(2)); }); });
{ double x_78692 = 40.6;
for (; (x_78692 < 73.0); (void)(x_78692 = (x_78692 + 1.7))) {
(void)({ const Value t192298 = P14_78687; ({ const Value t192299[] = {glue({TX(2295), Value(x_78692), TX(10991), Value(x_78692), TX(10992)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t192298, NM(1709), SITE(121072), t192299, uint32_t(4)); }); });
} }
(void)({ const Value t192300 = P14_78687; ({ const Value t192301[] = {TX(10993), Value(0.5), TX(2299), Value(0.65)}; invoke(t192300, NM(156), SITE(121073), t192301, uint32_t(4)); }); });
(void)({ const Value t192302 = P14_78687; ({ const Value t192303[] = {TX(10994), TX(1400)}; invoke(t192302, NM(154), SITE(121074), t192303, uint32_t(2)); }); });
(void)({ const Value t192304 = P14_78687; ({ const Value t192305[] = {TX(10994), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t192304, NM(192), SITE(121075), t192305, uint32_t(4)); }); });
(void)({ const Value t192306 = P14_78687; ({ const Value t192307[] = {({ const Value t192308[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_3402, undefined, t192308, uint32_t(5)); }), TX(1408)}; invoke(t192306, NM(169), SITE(121076), t192307, uint32_t(2)); }); });
for (Walk t192309(listed({Value(14.0)})); t192309.next();) { Value x_78693 = t192309.now();
(void)({ const Value t192310 = P14_78687; ({ const Value t192311[] = {glue({TX(2295), Value((num(x_78693) - 1.4)), TX(10995), add(x_78693, Value(1.4)), TX(10995), add(x_78693, Value(2.0)), TX(10996), Value((num(x_78693) - 2.0)), TX(10997)}), TX(1430), Value(0.8)}; invoke(t192310, NM(169), SITE(121077), t192311, uint32_t(3)); }); });
}
(void)({ const Value t192312 = P14_78687; ({ const Value t192313[] = {({ const Value t192314[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_3402, undefined, t192314, uint32_t(5)); }), TX(1408)}; invoke(t192312, NM(169), SITE(121078), t192313, uint32_t(2)); }); });
(void)({ const Value t192315 = P14_78687; ({ const Value t192316[] = {({ const Value t192317[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_3402, undefined, t192317, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t192315, NM(169), SITE(121079), t192316, uint32_t(2)); }); });
{ double x_78694 = 45.4;
for (; (x_78694 < 57.0); (void)(x_78694 = (x_78694 + 1.6))) {
(void)({ const Value t192319 = P14_78687; ({ const Value t192320[] = {glue({TX(2295), Value(x_78694), TX(10998), Value(x_78694), TX(10999)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t192319, NM(1709), SITE(121080), t192320, uint32_t(4)); }); });
} }
(void)({ const Value t192321 = P14_78687; ({ const Value t192322[] = {({ const Value t192323[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull5_3400, undefined, t192323, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192321, NM(192), SITE(121081), t192322, uint32_t(4)); }); });
(void)({ const Value t192324 = P14_78687; ({ const Value t192325[] = {TX(11000), Value(0.4), TX(2299), Value(0.5)}; invoke(t192324, NM(156), SITE(121082), t192325, uint32_t(4)); }); });
(void)({ const Value t192326 = P14_78687; ({ const Value t192327[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t192326, NM(542), SITE(121083), t192327, uint32_t(4)); }); });
return undefined;
}
// X 115080
double f13364(double x_78782, Value s2_78779) { 
return (33.0 + (num(s2_78779) * x_78782));
}
// draw 115129
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78793 = c[0]; 
Value d_78794 = TX(11121);
(void)({ const Value t192965 = P14_78793; ({ const Value t192966[] = {d_78794, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t192965, NM(154), SITE(121332), t192966, uint32_t(2)); }); });
(void)({ const Value t192967 = P14_78793; ({ const Value t192968[] = {d_78794, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t192967, NM(192), SITE(121333), t192968, uint32_t(4)); }); });
(void)({ const Value t192969 = P14_78793; ({ const Value t192970[] = {d_78794, Value(0.45), TX(1408), Value(0.8)}; invoke(t192969, NM(156), SITE(121334), t192970, uint32_t(4)); }); });
(void)({ const Value t192971[] = {P14_78793, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3413, undefined, t192971, uint32_t(5)); });
Value p_78795 = TX(11122);
(void)({ const Value t192972 = P14_78793; ({ const Value t192973[] = {p_78795, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t192972, NM(154), SITE(121335), t192973, uint32_t(2)); }); });
(void)({ const Value t192974 = P14_78793; ({ const Value t192975[] = {p_78795, Value(0.35), TX(1408), Value(0.8)}; invoke(t192974, NM(156), SITE(121336), t192975, uint32_t(4)); }); });
{ double i_78796 = (-3.0);
for (; (i_78796 < 4.0); (i_78796 = (i_78796 + 1.0))) {
(void)({ const Value t192977 = P14_78793; ({ const Value t192978[] = {glue({TX(2295), Value(((-2.6) + (i_78796 * 0.3))), TX(25), Value((i_78796 * 0.9)), TX(2296), Value((4.0 - (std::fabs(i_78796) * 0.4))), TX(25), Value(((i_78796 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t192977, NM(156), SITE(121337), t192978, uint32_t(4)); }); });
} }
return undefined;
}
// rear 118255
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79584 = c[0]; 
(void)({ const Value t198618 = P14_79584; ({ const Value t198619[] = {({ const Value t198620[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box5_3321, undefined, t198620, uint32_t(4)); }), TX(1408)}; invoke(t198618, NM(154), SITE(123445), t198619, uint32_t(2)); }); });
(void)({ const Value t198621 = P14_79584; ({ const Value t198622[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t198621, NM(513), SITE(123446), t198622, uint32_t(3)); }); });
(void)({ const Value t198623[] = {P14_79584, ({ const Value t198624[] = {G.E52r_3466}; call(G.half2_3316, undefined, t198624, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3323, undefined, t198623, uint32_t(6)); });
Value V3_79585 = ({ const Value t198625[] = {TX(12226)}; call(G.half2_3316, undefined, t198625, uint32_t(1)); });
(void)({ const Value t198626 = P14_79584; ({ const Value t198627[] = {V3_79585, TX(1408)}; invoke(t198626, NM(154), SITE(123447), t198627, uint32_t(2)); }); });
(void)({ const Value t198628 = P14_79584; ({ const Value t198629[] = {({ const Value t198630[] = {TX(12227)}; call(G.half2_3316, undefined, t198630, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t198628, NM(192), SITE(123448), t198629, uint32_t(4)); }); });
(void)({ const Value t198631 = P14_79584; ({ const Value t198632[] = {({ const Value t198633[] = {TX(12228)}; call(G.half2_3316, undefined, t198633, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198631, NM(154), SITE(123449), t198632, uint32_t(2)); }); });
for (Walk t198634(listed({Value(92.8), Value(93.8)})); t198634.next();) { Value y_79590 = t198634.now();
(void)({ const Value t198635 = P14_79584; ({ const Value t198636[] = {glue({TX(12229), y_79590, TX(12230)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198635, NM(156), SITE(123450), t198636, uint32_t(4)); }); });
}
(void)({ const Value t198637 = P14_79584; ({ const Value t198638[] = {({ const Value t198639[] = {TX(12231)}; call(G.shut_3318, undefined, t198639, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198637, NM(1710), SITE(123451), t198638, uint32_t(4)); }); });
(void)({ const Value t198640 = P14_79584; ({ const Value t198641[] = {({ const Value t198642[] = {TX(12232)}; call(G.run4_3319, undefined, t198642, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198640, NM(1709), SITE(123452), t198641, uint32_t(4)); }); });
(void)({ const Value t198643 = P14_79584; ({ const Value t198644[] = {({ const Value t198645[] = {TX(12233)}; call(G.half2_3316, undefined, t198645, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1339), Value(0.45)}), listed({Value(0.45), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t198643, NM(192), SITE(123453), t198644, uint32_t(4)); }); });
for (Walk t198646(listed({Value(1.0)})); t198646.next();) { Value k_79591 = t198646.now();
{
Value d_79592 = ({ const Value t198647[] = {TX(12234)}; call(G.shut_3318, undefined, t198647, uint32_t(1)); });
(void)({ const Value t198648 = P14_79584; ({ const Value t198649[] = {d_79592}; invoke(t198648, NM(169), SITE(123454), t198649, uint32_t(1)); }); });
(void)({ const Value t198650 = P14_79584; ({ const Value t198651[] = {d_79592, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198650, NM(1710), SITE(123455), t198651, uint32_t(4)); }); });
(void)({ const Value t198652 = P14_79584; ({ const Value t198653[] = {d_79592, Value(0.35), TX(2299), Value(0.6)}; invoke(t198652, NM(1709), SITE(123456), t198653, uint32_t(4)); }); });
(void)({ k_79591; undefined; });
}
}
(void)({ const Value t198654 = P14_79584; ({ const Value t198655[] = {({ const Value t198656[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198656, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198654, NM(154), SITE(123457), t198655, uint32_t(2)); }); });
for (Walk t198657(listed({Value(88.0), Value(89.4), Value(90.8)})); t198657.next();) { Value y_79593 = t198657.now();
(void)({ const Value t198658 = P14_79584; ({ const Value t198659[] = {glue({TX(12235), y_79593, TX(12236)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t198658, NM(156), SITE(123458), t198659, uint32_t(4)); }); });
}
Value K_79586 = ({ const Value t198660[] = {TX(12237)}; call(G.shut_3318, undefined, t198660, uint32_t(1)); });
(void)({ const Value t198661 = P14_79584; ({ const Value t198662[] = {K_79586, TX(1408)}; invoke(t198661, NM(169), SITE(123459), t198662, uint32_t(2)); }); });
{ double i_79594 = 1.0;
for (; (i_79594 < 6.0); (i_79594 = (i_79594 + 1.0))) {
(void)({ const Value t198664 = P14_79584; ({ const Value t198665[] = {glue({TX(2295), Value(((85.0 - (i_79594 * 2.4)) - 0.6)), TX(25), Value((83.6 + (i_79594 * 1.5))), TX(2296), Value((60.0 - (i_79594 * 0.5))), TX(25), Value((85.6 + (i_79594 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t198664, NM(1709), SITE(123460), t198665, uint32_t(4)); }); });
} }
(void)({ const Value t198666 = P14_79584; ({ const Value t198667[] = {K_79586, Value(0.4), TX(2299), Value(0.6)}; invoke(t198666, NM(1709), SITE(123461), t198667, uint32_t(4)); }); });
(void)({ const Value t198668 = P14_79584; ({ const Value t198669[] = {({ const Value t198670[] = {TX(12238)}; call(G.shut_3318, undefined, t198670, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198668, NM(1710), SITE(123462), t198669, uint32_t(4)); }); });
(void)({ const Value t198671 = P14_79584; ({ const Value t198672[] = {({ const Value t198673[] = {TX(12239)}; call(G.half2_3316, undefined, t198673, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198671, NM(156), SITE(123463), t198672, uint32_t(4)); }); });
Value A3_79587 = ({ const Value t198674[] = {TX(12240)}; call(G.shut_3318, undefined, t198674, uint32_t(1)); });
(void)({ const Value t198675 = P14_79584; ({ const Value t198676[] = {A3_79587, TX(1408)}; invoke(t198675, NM(169), SITE(123464), t198676, uint32_t(2)); }); });
Value B8_79588 = ({ const Value t198677[] = {TX(12241)}; call(G.shut_3318, undefined, t198677, uint32_t(1)); });
(void)({ const Value t198678 = P14_79584; ({ const Value t198679[] = {B8_79588, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t198678, NM(169), SITE(123465), t198679, uint32_t(2)); }); });
(void)({ const Value t198680 = P14_79584; ({ const Value t198681[] = {B8_79588, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198680, NM(1710), SITE(123466), t198681, uint32_t(4)); }); });
{ double y_79595 = 56.0;
for (; (y_79595 < 77.0); (void)(y_79595 = (y_79595 + 1.4))) {
(void)({ const Value t198683 = P14_79584; ({ const Value t198684[] = {glue({TX(12242), Value(y_79595), TX(8427), Value(((y_79595 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198683, NM(1709), SITE(123467), t198684, uint32_t(4)); }); });
} }
(void)({ const Value t198685 = P14_79584; ({ const Value t198686[] = {TX(1711), ({ const Value t198687[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198687, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t198685, NM(217), SITE(123468), t198686, uint32_t(3)); }); });
(void)({ const Value t198688 = P14_79584; ({ const Value t198689[] = {TX(23), ({ const Value t198690[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198690, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t198688, NM(217), SITE(123469), t198689, uint32_t(3)); }); });
(void)({ const Value t198691 = P14_79584; ({ const Value t198692[] = {TX(2329), ({ const Value t198693[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box5_3321, undefined, t198693, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t198691, NM(217), SITE(123470), t198692, uint32_t(3)); }); });
(void)({ const Value t198694 = P14_79584; ({ const Value t198695[] = {({ const Value t198696[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t198696, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t198694, NM(169), SITE(123471), t198695, uint32_t(2)); }); });
(void)({ const Value t198697 = P14_79584; ({ const Value t198698[] = {({ const Value t198699[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box5_3321, undefined, t198699, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t198697, NM(169), SITE(123472), t198698, uint32_t(2)); }); });
for (Walk t198700(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t198700.next();) { const Value t198701 = listOf(t198700.now()); Value x_79596 = element(t198701, 0.0); Value w_79597 = element(t198701, 1.0);
{
(void)({ const Value t198702 = P14_79584; ({ const Value t198703[] = {({ const Value t198704[] = {x_79596, Value(62.2), w_79597, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198704, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198702, NM(1709), SITE(123473), t198703, uint32_t(4)); }); });
(void)({ const Value t198705 = P14_79584; ({ const Value t198706[] = {({ const Value t198707[] = {x_79596, Value(62.2), w_79597, Value(8.8), Value(0.5)}; call(G.box5_3321, undefined, t198707, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.7), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t198705, NM(1710), SITE(123474), t198706, uint32_t(4)); }); });
{ double q2_79598 = 1.0;
for (; (q2_79598 < 5.0); (q2_79598 = (q2_79598 + 1.0))) {
(void)({ const Value t198709 = P14_79584; ({ const Value t198710[] = {glue({TX(2295), add(x_79596, Value(((q2_79598 * num(w_79597)) / 5.0))), TX(12243)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t198709, NM(1709), SITE(123475), t198710, uint32_t(4)); }); });
} }
}
}
Value C3_79589 = ({ const Value t198711[] = {TX(12244)}; call(G.half2_3316, undefined, t198711, uint32_t(1)); });
(void)({ const Value t198712 = P14_79584; ({ const Value t198713[] = {C3_79589, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1400), Value(0.16)}), listed({Value(0.7), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t198712, NM(192), SITE(123476), t198713, uint32_t(4)); }); });
(void)({ const Value t198714 = P14_79584; ({ const Value t198715[] = {C3_79589, Value(0.45), TX(2299), Value(0.7)}; invoke(t198714, NM(156), SITE(123477), t198715, uint32_t(4)); }); });
(void)({ const Value t198716 = P14_79584; ({ const Value t198717[] = {({ const Value t198718[] = {TX(12245)}; call(G.shut_3318, undefined, t198718, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.6), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.15)})})}; invoke(t198716, NM(1710), SITE(123478), t198717, uint32_t(4)); }); });
(void)({ const Value t198719 = P14_79584; ({ const Value t198720[] = {({ const Value t198721[] = {TX(12246)}; call(G.shut_3318, undefined, t198721, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198719, NM(1710), SITE(123479), t198720, uint32_t(4)); }); });
(void)({ const Value t198722 = P14_79584; ({ const Value t198723[] = {({ const Value t198724[] = {TX(12247)}; call(G.run4_3319, undefined, t198724, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.55)}; invoke(t198722, NM(1709), SITE(123480), t198723, uint32_t(4)); }); });
(void)({ const Value t198725 = P14_79584; ({ const Value t198726[] = {({ const Value t198727[] = {TX(12248)}; call(G.half2_3316, undefined, t198727, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198725, NM(154), SITE(123481), t198726, uint32_t(2)); }); });
(void)({ const Value t198728 = P14_79584; ({ const Value t198729[] = {({ const Value t198730[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box5_3321, undefined, t198730, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t198728, NM(154), SITE(123482), t198729, uint32_t(2)); }); });
{ double x_79599 = (-18.0);
for (; (x_79599 < 19.0); (void)(x_79599 = (x_79599 + 2.0))) {
(void)({ const Value t198732 = P14_79584; ({ const Value t198733[] = {glue({TX(2295), Value(x_79599), TX(12249)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t198732, NM(156), SITE(123483), t198733, uint32_t(4)); }); });
} }
(void)({ const Value t198734 = P14_79584; ({ const Value t198735[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t198734, NM(542), SITE(123484), t198735, uint32_t(4)); }); });
(void)({ const Value t198736 = P14_79584; ({ const Value t198737[] = {Value(38.4), Value(32.6), Value(4.4)}; invoke(t198736, NM(709), SITE(123485), t198737, uint32_t(3)); }); });
(void)({ const Value t198738 = P14_79584; ({ const Value t198739[] = {Value(28.8), Value(32.0), Value(4.4)}; invoke(t198738, NM(709), SITE(123486), t198739, uint32_t(3)); }); });
return undefined;
}
// function 120150
Value w13619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t201800; t201800 = ({ const Value t201801 = get(self, NM(603), SITE(124675)); if (t201801.none()) goto L201799; invoke(t201801, NM(3012), SITE(124676), nullptr, uint32_t(0)); }); L201799: t201800; });
(void)({ const Value t201802 = null; set(self, NM(603), t201802, SITE(124677)); t201802; });
Value s2_80353 = get(self, NM(287), SITE(124678));
if (truthy(s2_80353)) {
(void)({ const double t201803 = 0.0; set(s2_80353, NM(2524), Value(t201803), SITE(124679)); t201803; });
}
return undefined;
}
// function 120619
Value w13674(const Call& c) { (void)c;   const double len_80592 = num(c.fn->held_()[0]);  Value v_80614 = c[0]; 
return Value((num(v_80614) / len_80592));
}
// function 120821
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value e_80736 = c[0]; 
return ({ Value t202799 = G.BOARD2_2515; element(t202799, get(e_80736, NM(107), SITE(125535))); });
}
// function 120953
Value w13712(const Call& c) { (void)c;     Value a2_80863 = c[0]; Value b_80864 = c[1]; 
return Value(({ Value t202996 = get(b_80864, NM(81), SITE(125645)); (num(t202996) - num(get(a2_80863, NM(81), SITE(125646)))); }));
}
// begin 121918
Value w13777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81353 = c[0]; 
(void)({ const double t204364 = 0.0; set(self, NM(86), Value(t204364), SITE(126918)); t204364; });
(void)({ const Value t204365 = A3_81353; set(self, NM(1353), t204365, SITE(126919)); t204365; });
return undefined;
}
// TEMPS 122851
Value w13884(const Call& c) { (void)c;     Value p_81937 = c[0]; Value v_81938 = c[1]; Value x_81939 = c[2]; Value y_81940 = c[3]; Value w_81941 = c[4]; Value col_81942 = c[5]; Value dim6_81943 = c[6]; Value t206009 = c[7]; if (t206009.undef()) t206009 = Value(2.5); Value gap3_81944 = t206009; 
(void)({ const Value t206010 = listed({listed({TX(12662), Value(((num(get(v_81938, NM(1439), SITE(128390))) - 40.0) / 90.0)), Value(less(get(v_81938, NM(1439), SITE(128391)), Value(116.0), 1))}), listed({TX(12663), Value(((num(get(v_81938, NM(2179), SITE(128392))) - 40.0) / 110.0)), Value(less(get(v_81938, NM(2179), SITE(128393)), Value(135.0), 1))}), listed({TX(190), get(v_81938, NM(414), SITE(128394)), Value(less(get(v_81938, NM(414), SITE(128395)), Value(0.1), 0))})}); ({ const Value t206011[] = {Value(function(w13885, "", 2, {p_81937, x_81939, y_81940, gap3_81944, dim6_81943, w_81941, col_81942}, 2))}; invoke(t206010, NM(12), SITE(128396), t206011, uint32_t(1)); }); });
return undefined;
}
// on 123004
Value w13897(const Call& c) { Globals& G = *now_; (void)c;     Value p_82004 = c[0]; Value v_82005 = c[1]; Value t_82006 = c[2]; Value c2_82007 = c[3]; Value D9_82008 = c[4]; 
Value I2_82009 = TX(12686); Value G14_82010 = TX(12687);
(void)({ const Value t206121 = p_82004; ({ const Value t206122[] = {get(v_82005, NM(867), SITE(128489)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_82009, G14_82010, made(SHAPE(1963), {Value(3.0), Value(0.06)})}; invoke(t206121, NM(2438), SITE(128490), t206122, uint32_t(7)); }); });
(void)({ const Value t206123 = p_82004; ({ const Value t206124[] = {get(G.U_107, NM(86), SITE(128491)), Value(6.6), Value(2.1), Value(1.1), I2_82009}; invoke(t206123, NM(3037), SITE(128492), t206124, uint32_t(5)); }); });
(void)({ const Value t206125 = D9_82008; ({ const Value t206126[] = {p_82004, TX(12688), Value((-4.0)), Value(4.6), Value(1.9), I2_82009}; invoke(t206125, NM(1003), SITE(128493), t206126, uint32_t(6)); }); });
(void)({ const Value t206127 = D9_82008; ({ const Value t206128[] = {p_82004, TX(12669), Value(4.8), Value(4.6), Value(1.5), I2_82009}; invoke(t206127, NM(1003), SITE(128494), t206128, uint32_t(6)); }); });
return undefined;
}
// function 125783
Value w14152(const Call& c) { (void)c;   const Value lamp8_83140 = c.fn->held_()[0]; const Value q2_83133 = c.fn->held_()[1];  Value v_83144 = c[0]; Value i_83145 = c[1]; 
return Value(Jmax(num(v_83144), ({ double t209805 = ({ Value t209804 = element(lamp8_83140, i_83145); (num(t209804) * num(({ const Value t209803 = get(q2_83133, NM(179), SITE(130970)); truthy(t209803) ? t209803 : Value(0.0); }))); }); (t209805 + (num(v_83144) * 0.4)); })));
}
// boxjack 126030
Value w14190(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_3736;
}
// wallfan 126751
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value p_83458 = c[0]; Value s2_83459 = c[1]; 
(void)({ const Value t210559 = p_83458; ({ const Value t210560[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(2404), Value(0.03)}; invoke(t210559, NM(156), SITE(131406), t210560, uint32_t(3)); }); });
(void)({ const Value t210561 = p_83458; ({ const Value t210562[] = {Value(0.0), Value(0.0), Value(0.21), TX(13088), TX(13028), Value(0.012)}; invoke(t210561, NM(80), SITE(131407), t210562, uint32_t(6)); }); });
(void)({ const Value t210563 = p_83458; ({ const Value t210564[] = {Value(0.0), Value(0.0), Value(function(w14309, "", 1, {}, 2)), ({ const Value t210565 = get(s2_83459, NM(100), SITE(131408)); truthy(t210565) ? t210565 : Value(0.0); })}; invoke(t210563, NM(404), SITE(131409), t210564, uint32_t(4)); }); });
for (Walk t210566(listed({Value(0.07), Value(0.14)})); t210566.next();) { Value r_83464 = t210566.now();
(void)({ const Value t210567 = p_83458; ({ const Value t210568[] = {Value(0.0), Value(0.0), r_83464, Value(0.0), Value(G.TAU58_3700), TX(13089), Value(0.006)}; invoke(t210567, NM(146), SITE(131410), t210568, uint32_t(7)); }); });
}
(void)({ const Value t210569 = p_83458; ({ const Value t210570[] = {Value(0.0), Value(0.0), Value(0.035), TX(2404)}; invoke(t210569, NM(80), SITE(131411), t210570, uint32_t(4)); }); });
Value u_83460 = ({ const Value t210571 = get(s2_83459, NM(93), SITE(131412)); truthy(t210571) ? t210571 : Value(0.0); });
(void)({ const Value t210572 = get(p_83458, NM(0), SITE(131413)); invoke(t210572, NM(132), SITE(131414), nullptr, uint32_t(0)); });
(void)({ const Value t210573 = get(p_83458, NM(0), SITE(131415)); ({ const Value t210574[] = {Value(0.04), Value((-0.17))}; invoke(t210573, NM(139), SITE(131416), t210574, uint32_t(2)); }); });
{ double n3_83465 = 1.0;
for (; (n3_83465 < 6.0); (n3_83465 = (n3_83465 + 1.0))) {
(void)({ const Value t210576 = get(p_83458, NM(0), SITE(131417)); ({ const Value t210577[] = {Value((0.04 + (n3_83465 * 0.045))), Value(({ double t210580 = ((-0.17) - (n3_83465 * 0.012)); (t210580 + (({ double t210579 = (std::sin(({ double t210578 = (num(u_83460) * 13.0); (t210578 - (n3_83465 * 1.3)); })) * 0.012); (t210579 * n3_83465); }) * 0.5)); }))}; invoke(t210576, NM(138), SITE(131418), t210577, uint32_t(2)); }); });
} }
(void)({ const Value t210581 = p_83458; ({ const Value t210582[] = {TX(13090), Value(0.014)}; invoke(t210581, NM(196), SITE(131419), t210582, uint32_t(2)); }); });
return undefined;
}
// things 126946
Value w14349(const Call& c) { (void)c;      
return Value(array());
}
// function 127114
Value w14361(const Call& c) { (void)c;   const Value G14_83589 = c.fn->held_()[0]; const Value j_83591 = c.fn->held_()[1]; const Value o_83592 = c.fn->held_()[2];  Value p2_83593 = c[0]; 
(void)({ const Value t210940 = p2_83593; ({ const Value t210941[] = {Value((num(get(G14_83589, NM(507), SITE(131610))) - 0.06)), add(Value((0.79 - num(get(G14_83589, NM(97), SITE(131611))))), j_83591), Value(function(w14362, "", 1, {o_83592}, 2))}; invoke(t210940, NM(404), SITE(131612), t210941, uint32_t(3)); }); });
(void)({ const Value t210942 = p2_83593; ({ const Value t210943[] = {Value(0.66), Value((1.45 - num(get(G14_83589, NM(97), SITE(131613))))), Value(function(w14363, "", 1, {}, 2))}; invoke(t210942, NM(404), SITE(131614), t210943, uint32_t(3)); }); });
return undefined;
}
// clap 127787
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value o_83907 = c[0]; Value u_83908 = c[1]; 
(void)({ const Value t211532[] = {o_83907, Value(G.STAND2_3829), Value((-2.0)), Value((-6.0)), TX(13227), TX(13227)}; call(G.pose2_3845, undefined, t211532, uint32_t(6)); });
double s2_83909 = (std::fabs(std::sin(((num(u_83908) * G.TAU60_3804) * 1.9))) * 0.1);
(void)({ const Value t211533 = o_83907; const Value t211534 = Value(10.0); const Value t211535 = element(t211533, t211534); const Value t211536 = add(t211535, Value(s2_83909)); put(t211533, t211534, t211536); t211536; });
(void)({ const Value t211537 = o_83907; const Value t211538 = Value(12.0); const Value t211539 = element(t211537, t211538); const double t211540 = (num(t211539) - s2_83909); put(t211537, t211538, Value(t211540)); t211540; });
return undefined;
}
// fx 128062
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value f3_84003 = c[0]; Value r_84004 = c[1]; 
return ({ Value t211839 = G.Fx_3856; add(t211839, Value(({ double t211838 = ({ double t211837 = (num(f3_84003) * G.Fc_3859); (t211837 - (num(r_84004) * G.Fs_3860)); }); (t211838 * num(G.Fk_3858)); }))); });
}
// function 128719
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84207 = c[0]; 
(void)({ const double t212488 = (270.0 * G.D5_3805); set(s2_84207, NM(613), Value(t212488), SITE(132688)); t212488; });
return undefined;
}
// towing 129106
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84393 = c[0]; 
Value g_84394 = get(self, NM(2927), SITE(133378)); Value m3_84395 = get(self, NM(1621), SITE(133379));
if (!truthy(get(self, NM(1961), SITE(133380)))) {
{
if (((({ Value t213403 = get(m3_84395, NM(0), SITE(133381)); less(t213403, Value((num(({ Value t213402 = get(self, NM(297), SITE(133382)); add(t213402, get(g_84394, NM(509), SITE(133383))); })) - 6.0)), 1); }) || less(get(self, NM(1211), SITE(133384)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(133385)), TX(7982)))) {
return undefined;
}
(void)({ const Value t213405 = made(SHAPE(2013), {Value(0.0), Value((num(({ Value t213404 = get(self, NM(297), SITE(133386)); add(t213404, get(g_84394, NM(509), SITE(133387))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1961), t213405, SITE(133388)); t213405; });
}
}
Value r_84396 = get(self, NM(1961), SITE(133389)); double gap3_84397 = ({ double t213407 = (num(({ Value t213406 = get(self, NM(297), SITE(133390)); add(t213406, get(g_84394, NM(509), SITE(133391))); })) - 0.55); (t213407 - num(get(r_84396, NM(0), SITE(133392)))); });
(void)({ const Value t213408 = r_84396; const Value t213410 = get(t213408, NM(93), SITE(133393)); const Value t213411 = add(t213410, dt_84393); set(t213408, NM(93), t213411, SITE(133394)); t213411; });
(void)({ const Value t213412 = r_84396; const Value t213414 = get(t213412, NM(99), SITE(133395)); const Value t213415 = add(t213414, dt_84393); set(t213412, NM(99), t213415, SITE(133396)); t213415; });
if (equal(get(r_84396, NM(81), SITE(133397)), Value(0.0))) {
{
(void)({ const Value t213416 = r_84396; const Value t213418 = get(t213416, NM(141), SITE(133398)); const Value t213419 = add(t213418, ({ const Value t213420[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_84397)))) - num(get(r_84396, NM(141), SITE(133399))))), Value(((-3.0) * num(dt_84393))), Value((1.4 * num(dt_84393)))}; call(G.clamp18_3810, undefined, t213420, uint32_t(3)); })); set(t213416, NM(141), t213419, SITE(133400)); t213419; });
if (((gap3_84397 < 0.03) || (less(get(r_84396, NM(141), SITE(133401)), Value(0.02), 0) && less(get(r_84396, NM(93), SITE(133402)), Value(3.0), 1)))) {
{
(void)({ const double t213421 = 1.0; set(r_84396, NM(81), Value(t213421), SITE(133403)); t213421; });
(void)({ const double t213423 = ({ const double t213422 = 0.0; set(r_84396, NM(141), Value(t213422), SITE(133404)); t213422; }); set(r_84396, NM(99), Value(t213423), SITE(133405)); t213423; });
}
}
}
} else {
if (equal(get(r_84396, NM(81), SITE(133406)), Value(1.0))) {
{
(void)({ const Value t213425 = ({ const Value t213424[] = {Value((num(get(r_84396, NM(99), SITE(133407))) / 1.4))}; call(G.ease9_3812, undefined, t213424, uint32_t(1)); }); set(r_84396, NM(3238), t213425, SITE(133408)); t213425; });
if (less(get(r_84396, NM(99), SITE(133409)), Value(1.8), 1)) {
{
(void)({ const double t213426 = 2.0; set(r_84396, NM(81), Value(t213426), SITE(133410)); t213426; });
(void)({ const double t213427 = 0.0; set(r_84396, NM(99), Value(t213427), SITE(133411)); t213427; });
}
}
}
} else {
if (equal(get(r_84396, NM(81), SITE(133412)), Value(2.0))) {
{
(void)({ const Value t213429 = ({ const Value t213428[] = {Value((num(get(r_84396, NM(99), SITE(133413))) / 2.2))}; call(G.ease9_3812, undefined, t213428, uint32_t(1)); }); set(r_84396, NM(603), t213429, SITE(133414)); t213429; });
if (less(get(r_84396, NM(99), SITE(133415)), Value(2.8), 1)) {
(void)({ const double t213430 = 3.0; set(r_84396, NM(81), Value(t213430), SITE(133416)); t213430; });
}
}
} else {
{
(void)({ const double t213432 = Jmax((-6.0), ({ Value t213431 = get(r_84396, NM(141), SITE(133417)); (num(t213431) - (0.7 * num(dt_84393))); })); set(r_84396, NM(141), Value(t213432), SITE(133418)); t213432; });
(void)({ const Value t213433 = r_84396; const Value t213435 = get(t213433, NM(1420), SITE(133419)); const Value t213436 = add(t213435, Value((num(get(r_84396, NM(141), SITE(133420))) * num(dt_84393)))); set(t213433, NM(1420), t213436, SITE(133421)); t213436; });
}
}
}
}
(void)({ const Value t213437 = r_84396; const Value t213439 = get(t213437, NM(0), SITE(133422)); const Value t213440 = add(t213439, Value((num(get(r_84396, NM(141), SITE(133423))) * num(dt_84393)))); set(t213437, NM(0), t213440, SITE(133424)); t213440; });
(void)({ const Value t213441 = r_84396; const Value t213443 = get(t213441, NM(32), SITE(133425)); const Value t213444 = add(t213443, Value(((num(get(r_84396, NM(141), SITE(133426))) * num(dt_84393)) / 0.42))); set(t213441, NM(32), t213444, SITE(133427)); t213444; });
return undefined;
}
// lid 129740
Value w14558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84704 = c[0]; Value ox_84705 = c[1]; Value y_84706 = c[2]; Value k_84707 = c[3]; 
Value q2_84708 = get(self, NM(841), SITE(134178)); bool back4_84709 = ({ Value t214207 = get(get(self, NM(99), SITE(134179)), NM(1805), SITE(134180)); less(t214207, Value((num(get(self, NM(1087), SITE(134181))) * 0.45)), 0); }); Value L2_84710 = (back4_84709 ? get(q2_84708, NM(742), SITE(134182)) : get(q2_84708, NM(1696), SITE(134183)));
if ((!truthy(L2_84710) || less(lengthOf(L2_84710, SITE(134184)), Value(3.0), 0))) {
return undefined;
}
Value nose_84711 = (back4_84709 ? get(q2_84708, NM(509), SITE(134185)) : get(q2_84708, NM(507), SITE(134186))); Value P14_84712 = (truthy(nose_84711) ? ({ const Value t214209 = ({ Arr* t214208 = array(1); spread(t214208, L2_84710); Value{t214208}; }); invoke(t214209, NM(177), SITE(134187), nullptr, uint32_t(0)); }) : L2_84710); double dir_84713 = Jsign(({ Value t214212 = element(({ const Value t214210 = P14_84712; ({ const Value t214211[] = {Value((-1.0))}; invoke(t214210, NM(6), SITE(134188), t214211, uint32_t(1)); }); }), 0.0); (num(t214212) - num(element(element(P14_84712, 0.0), 0.0))); })); double a2_84714 = (({ double t214214 = ({ double t214213 = (-num(get(self, NM(1696), SITE(134189)))); (t214213 * (truthy(nose_84711) ? 42.0 : 47.0)); }); (t214214 * G.D5_3805); }) * dir_84713); double C1_84715 = std::cos(a2_84714); double S110_84716 = std::sin(a2_84714); Value hx7_84717 = add(ox_84705, Value((num(element(element(P14_84712, 0.0), 0.0)) * num(k_84707)))); double hy2_84718 = (num(y_84706) - (num(element(element(P14_84712, 0.0), 1.0)) * num(k_84707))); Value n3_84720 = lengthOf(P14_84712, SITE(134190));
(void)({ const Value t214215 = x_84704; invoke(t214215, NM(54), SITE(134191), nullptr, uint32_t(0)); });
(void)({ const Value t214217 = ({ const Value t214216 = TX(70); set(x_84704, NM(130), t214216, SITE(134192)); t214216; }); set(x_84704, NM(129), t214217, SITE(134193)); t214217; });
{
Value f3_84727 = element(P14_84712, Jround(((num(n3_84720) - 1.0) * 0.72))); Value b_84728 = listed({add(ox_84705, Value((num(({ const Value t214218[] = {element(element(P14_84712, 0.0), 0.0), element(({ const Value t214219 = P14_84712; ({ const Value t214220[] = {Value((-1.0))}; invoke(t214219, NM(6), SITE(134194), t214220, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3811, undefined, t214218, uint32_t(3)); })) * num(k_84707)))), Value((num(y_84706) - ((num(element(f3_84727, 1.0)) - 0.06) * num(k_84707))))}); Value t_84729 = f14559(f3_84727, 0.05, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718);
(void)({ const Value t214221 = TX(3721); set(x_84704, NM(131), t214221, SITE(134195)); t214221; });
(void)({ const double t214222 = Jmax(1.0, (0.022 * num(k_84707))); set(x_84704, NM(135), Value(t214222), SITE(134196)); t214222; });
(void)({ const Value t214223 = x_84704; invoke(t214223, NM(132), SITE(134197), nullptr, uint32_t(0)); });
(void)({ const Value t214224 = x_84704; ({ Arr* t214225 = array(1); spread(t214225, b_84728); const Value t214225r = invoke(t214224, NM(139), SITE(134198), t214225->a, uint32_t(t214225->n)); keep(t214225); t214225r; }); });
(void)({ const Value t214226 = x_84704; ({ Arr* t214227 = array(1); spread(t214227, t_84729); const Value t214227r = invoke(t214226, NM(138), SITE(134199), t214227->a, uint32_t(t214227->n)); keep(t214227); t214227r; }); });
(void)({ const Value t214228 = x_84704; invoke(t214228, NM(136), SITE(134200), nullptr, uint32_t(0)); });
}
(void)({ const Value t214229 = x_84704; invoke(t214229, NM(132), SITE(134201), nullptr, uint32_t(0)); });
(void)({ const Value t214230 = P14_84712; ({ const Value t214231[] = {Value(function(w14561, "", 2, {x_84704, P14_84712, k_84707, hx7_84717, Value(C1_84715), Value(S110_84716), Value(hy2_84718)}, 2))}; invoke(t214230, NM(12), SITE(134202), t214231, uint32_t(1)); }); });
{ Value i_84732 = n3_84720;
for (; truthy(({ const double t214233 = num(i_84732); i_84732 = Value((t214233 - 1.0)); t214233; })); ) {
(void)({ const Value t214234 = x_84704; ({ Arr* t214235 = array(1); spread(t214235, ({ Value t214236 = element(P14_84712, i_84732); f14559(t214236, f14560(i_84732, n3_84720), P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718); })); const Value t214235r = invoke(t214234, NM(138), SITE(134203), t214235->a, uint32_t(t214235->n)); keep(t214235); t214235r; }); });
} }
(void)({ const Value t214237 = x_84704; invoke(t214237, NM(137), SITE(134204), nullptr, uint32_t(0)); });
(void)({ const Value t214239 = ({ const Value t214238 = get(self, NM(990), SITE(134205)); truthy(t214238) ? t214238 : G.FILL2_3808; }); set(x_84704, NM(49), t214239, SITE(134206)); t214239; });
(void)({ const Value t214240 = x_84704; invoke(t214240, NM(134), SITE(134207), nullptr, uint32_t(0)); });
(void)({ const Value t214241 = TX(13261); set(x_84704, NM(49), t214241, SITE(134208)); t214241; });
(void)({ const Value t214242 = x_84704; invoke(t214242, NM(134), SITE(134209), nullptr, uint32_t(0)); });
(void)({ const Value t214244 = ({ const Value t214243 = self; invoke(t214243, NM(459), SITE(134210), nullptr, uint32_t(0)); }); set(x_84704, NM(131), t214244, SITE(134211)); t214244; });
(void)({ const double t214245 = 1.1; set(x_84704, NM(135), Value(t214245), SITE(134212)); t214245; });
(void)({ const Value t214246 = x_84704; invoke(t214246, NM(136), SITE(134213), nullptr, uint32_t(0)); });
(void)({ const Value t214247 = TX(2416); set(x_84704, NM(131), t214247, SITE(134214)); t214247; });
(void)({ const double t214248 = 0.8; set(x_84704, NM(135), Value(t214248), SITE(134215)); t214248; });
(void)({ const Value t214249 = x_84704; invoke(t214249, NM(132), SITE(134216), nullptr, uint32_t(0)); });
(void)({ const Value t214252 = ({ const Value t214250 = P14_84712; ({ const Value t214251[] = {Value(1.0), Value((-1.0))}; invoke(t214250, NM(187), SITE(134217), t214251, uint32_t(2)); }); }); ({ const Value t214253[] = {Value(function(w14562, "", 1, {x_84704, P14_84712, k_84707, hx7_84717, Value(C1_84715), Value(S110_84716), Value(hy2_84718)}, 2))}; invoke(t214252, NM(12), SITE(134218), t214253, uint32_t(1)); }); });
(void)({ const Value t214254 = x_84704; invoke(t214254, NM(136), SITE(134219), nullptr, uint32_t(0)); });
(void)({ const Value t214255 = TX(239); set(x_84704, NM(131), t214255, SITE(134220)); t214255; });
(void)({ const double t214256 = Jmax(1.5, (0.035 * num(k_84707))); set(x_84704, NM(135), Value(t214256), SITE(134221)); t214256; });
(void)({ const Value t214257 = x_84704; invoke(t214257, NM(132), SITE(134222), nullptr, uint32_t(0)); });
(void)({ const Value t214258 = P14_84712; ({ const Value t214259[] = {Value(function(w14563, "", 2, {n3_84720, x_84704, ox_84705, k_84707, y_84706}, 2))}; invoke(t214258, NM(12), SITE(134223), t214259, uint32_t(1)); }); });
(void)({ const Value t214260 = x_84704; invoke(t214260, NM(136), SITE(134224), nullptr, uint32_t(0)); });
(void)({ const Value t214261 = x_84704; invoke(t214261, NM(61), SITE(134225), nullptr, uint32_t(0)); });
return undefined;
}
// truck 129947
Value w14573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84794 = c[0]; Value v_84795 = c[1]; 
Value r_84796 = get(self, NM(1961), SITE(134431));
if (!truthy(r_84796)) {
return undefined;
}
Value k_84797 = get(v_84795, NM(107), SITE(134432)); Value y_84798 = get(v_84795, NM(33), SITE(134433)); Value X_84799 = ({ const Value t214492 = v_84795; ({ const Value t214493[] = {get(r_84796, NM(0), SITE(134434))}; invoke(t214492, NM(76), SITE(134435), t214493, uint32_t(1)); }); });
if ((less(X_84799, Value((-20.0)), 0) || ({ double t214494 = (num(X_84799) - (7.0 * num(k_84797))); less(Value(t214494), get(v_84795, NM(32), SITE(134436)), 1); }))) {
return undefined;
}

Value Tn_84802 = ({ const Value t214495 = get(self, NM(248), SITE(134437)); truthy(t214495) ? t214495 : Value(function(w14576, "", 1, {}, 2)); });
(void)({ const Value t214497 = ({ const Value t214496 = get(self, NM(3239), SITE(134438)); truthy(t214496) ? t214496 : G.EDGE2_3848; }); set(x_84794, NM(131), t214497, SITE(134439)); t214497; });
(void)({ const Value t214499 = ({ const Value t214498[] = {TX(13265)}; call(Tn_84802, undefined, t214498, uint32_t(1)); }); set(x_84794, NM(49), t214499, SITE(134440)); t214499; });
(void)({ const double t214500 = 1.2; set(x_84794, NM(135), Value(t214500), SITE(134441)); t214500; });
(void)({ const Value t214501 = x_84794; invoke(t214501, NM(132), SITE(134442), nullptr, uint32_t(0)); });
{ double i_84807 = 0.0;
for (; ({ double t214503 = i_84807; less(Value(t214503), lengthOf(G.TRUCK_3879, SITE(134443)), 0); }); (void)(i_84807 = (i_84807 + 2.0))) {
(void)({ const Value t214504 = x_84794; ({ const Value t214505[] = {Value(f14574(({ Value t214506 = G.TRUCK_3879; element(t214506, i_84807); }), X_84799, k_84797)), Value(f14575(({ Value t214507 = G.TRUCK_3879; element(t214507, (i_84807 + 1.0)); }), y_84798, k_84797))}; invoke(t214504, NM(138), SITE(134444), t214505, uint32_t(2)); }); });
} }
(void)({ const Value t214508 = x_84794; invoke(t214508, NM(137), SITE(134445), nullptr, uint32_t(0)); });
(void)({ const Value t214509 = x_84794; invoke(t214509, NM(134), SITE(134446), nullptr, uint32_t(0)); });
(void)({ const Value t214510 = x_84794; invoke(t214510, NM(136), SITE(134447), nullptr, uint32_t(0)); });
(void)({ const Value t214511 = x_84794; invoke(t214511, NM(132), SITE(134448), nullptr, uint32_t(0)); });
(void)({ const Value t214512 = x_84794; ({ const Value t214513[] = {Value(f14574(Value(3.75), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214512, NM(139), SITE(134449), t214513, uint32_t(2)); }); });
(void)({ const Value t214514 = x_84794; ({ const Value t214515[] = {Value(f14574(Value(4.6), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214514, NM(138), SITE(134450), t214515, uint32_t(2)); }); });
(void)({ const Value t214516 = x_84794; ({ const Value t214517[] = {Value(f14574(Value(5.02), X_84799, k_84797)), Value(f14575(Value(1.45), y_84798, k_84797))}; invoke(t214516, NM(138), SITE(134451), t214517, uint32_t(2)); }); });
(void)({ const Value t214518 = x_84794; ({ const Value t214519[] = {Value(f14574(Value(3.75), X_84799, k_84797)), Value(f14575(Value(1.45), y_84798, k_84797))}; invoke(t214518, NM(138), SITE(134452), t214519, uint32_t(2)); }); });
(void)({ const Value t214520 = x_84794; invoke(t214520, NM(137), SITE(134453), nullptr, uint32_t(0)); });
(void)({ const Value t214522 = ({ const Value t214521[] = {TX(13266)}; call(Tn_84802, undefined, t214521, uint32_t(1)); }); set(x_84794, NM(49), t214522, SITE(134454)); t214522; });
(void)({ const Value t214523 = x_84794; invoke(t214523, NM(134), SITE(134455), nullptr, uint32_t(0)); });
(void)({ const Value t214524 = x_84794; invoke(t214524, NM(136), SITE(134456), nullptr, uint32_t(0)); });
(void)({ const Value t214526 = ({ const Value t214525[] = {TX(13267)}; call(Tn_84802, undefined, t214525, uint32_t(1)); }); set(x_84794, NM(131), t214526, SITE(134457)); t214526; });
(void)({ const double t214527 = 1.6; set(x_84794, NM(135), Value(t214527), SITE(134458)); t214527; });
(void)({ const Value t214528 = x_84794; invoke(t214528, NM(132), SITE(134459), nullptr, uint32_t(0)); });
(void)({ const Value t214529 = x_84794; ({ const Value t214530[] = {Value(f14574(Value(2.3), X_84799, k_84797)), Value(f14575(Value(1.0), y_84798, k_84797))}; invoke(t214529, NM(139), SITE(134460), t214530, uint32_t(2)); }); });
(void)({ const Value t214531 = x_84794; ({ const Value t214532[] = {Value(f14574(Value(0.15), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214531, NM(138), SITE(134461), t214532, uint32_t(2)); }); });
(void)({ const Value t214533 = x_84794; ({ const Value t214534[] = {Value(f14574(Value(1.2), X_84799, k_84797)), Value(f14575(Value(1.0), y_84798, k_84797))}; invoke(t214533, NM(138), SITE(134462), t214534, uint32_t(2)); }); });
(void)({ const Value t214535 = x_84794; ({ const Value t214536[] = {Value(f14574(Value(0.15), X_84799, k_84797)), Value(f14575(Value(2.1), y_84798, k_84797))}; invoke(t214535, NM(139), SITE(134463), t214536, uint32_t(2)); }); });
(void)({ const Value t214537 = x_84794; ({ const Value t214538[] = {Value(f14574(({ const Value t214539[] = {Value(0.15), Value((-0.5)), get(r_84796, NM(3238), SITE(134464))}; call(G.mix13_3811, undefined, t214539, uint32_t(3)); }), X_84799, k_84797)), Value(f14575(({ const Value t214540[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_84796, NM(603), SITE(134465)))))), get(r_84796, NM(3238), SITE(134466))}; call(G.mix13_3811, undefined, t214540, uint32_t(3)); }), y_84798, k_84797))}; invoke(t214537, NM(138), SITE(134467), t214538, uint32_t(2)); }); });
(void)({ const Value t214541 = x_84794; invoke(t214541, NM(136), SITE(134468), nullptr, uint32_t(0)); });
for (Walk t214542(listed({Value(1.25), Value(5.1)})); t214542.next();) { Value q2_84808 = t214542.now();
{
double a2_84809 = f14574(q2_84808, X_84799, k_84797); double b_84810 = f14575(Value(0.42), y_84798, k_84797); double R3_84811 = (0.42 * num(k_84797));
(void)({ const double t214543 = 1.1; set(x_84794, NM(135), Value(t214543), SITE(134469)); t214543; });
(void)({ const Value t214545 = ({ const Value t214544 = get(self, NM(3239), SITE(134470)); truthy(t214544) ? t214544 : G.EDGE2_3848; }); set(x_84794, NM(131), t214545, SITE(134471)); t214545; });
for (Walk t214546(listed({listed({Value(1.0), TX(220)}), listed({Value(0.6), TX(2517)}), listed({Value(0.46), TX(13268)}), listed({Value(0.2), TX(13083)})})); t214546.next();) { const Value t214547 = listOf(t214546.now()); Value m3_84812 = element(t214547, 0.0); Value c2_84813 = element(t214547, 1.0);
{
(void)({ const Value t214549 = ({ const Value t214548[] = {c2_84813}; call(Tn_84802, undefined, t214548, uint32_t(1)); }); set(x_84794, NM(49), t214549, SITE(134472)); t214549; });
(void)({ const Value t214550 = x_84794; invoke(t214550, NM(132), SITE(134473), nullptr, uint32_t(0)); });
(void)({ const Value t214551 = x_84794; ({ const Value t214552[] = {Value(a2_84809), Value(b_84810), Value((R3_84811 * num(m3_84812))), Value(0.0), Value(G.TAU60_3804)}; invoke(t214551, NM(146), SITE(134474), t214552, uint32_t(5)); }); });
(void)({ const Value t214553 = x_84794; invoke(t214553, NM(134), SITE(134475), nullptr, uint32_t(0)); });
if (less(m3_84812, Value(0.5), 1)) {
(void)({ const Value t214554 = x_84794; invoke(t214554, NM(136), SITE(134476), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t214556 = ({ const Value t214555[] = {TX(220)}; call(Tn_84802, undefined, t214555, uint32_t(1)); }); set(x_84794, NM(49), t214556, SITE(134477)); t214556; });
{ double n3_84814 = 0.0;
for (; (n3_84814 < 6.0); (n3_84814 = (n3_84814 + 1.0))) {
{
Value u_84815 = ({ Value t214559 = get(r_84796, NM(32), SITE(134478)); add(t214559, Value((({ double t214558 = n3_84814; (t214558 * G.TAU60_3804); }) / 6.0))); });
(void)({ const Value t214560 = x_84794; invoke(t214560, NM(132), SITE(134479), nullptr, uint32_t(0)); });
(void)({ const Value t214561 = x_84794; ({ const Value t214562[] = {Value((a2_84809 + ((std::cos(num(u_84815)) * R3_84811) * 0.36))), Value((b_84810 + ((std::sin(num(u_84815)) * R3_84811) * 0.36))), Value((R3_84811 * 0.075)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214561, NM(146), SITE(134480), t214562, uint32_t(5)); }); });
(void)({ const Value t214563 = x_84794; invoke(t214563, NM(134), SITE(134481), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_84803 = std::sin((num(get(self, NM(94), SITE(134482))) * 9.0));
(void)({ const Value t214564 = ((s2_84803 > 0.0) ? get(G.C_113, NM(58), SITE(134483)) : TX(13269)); set(x_84794, NM(49), t214564, SITE(134484)); t214564; });
(void)({ const Value t214565 = x_84794; ({ const Value t214566[] = {Value(f14574(Value(4.2), X_84799, k_84797)), Value(f14575(Value(2.38), y_84798, k_84797)), Value((0.3 * num(k_84797))), Value((0.12 * num(k_84797)))}; invoke(t214565, NM(235), SITE(134485), t214566, uint32_t(4)); }); });
if ((s2_84803 > 0.4)) {
{
(void)({ const Value t214567 = get(G.C_113, NM(58), SITE(134486)); set(x_84794, NM(131), t214567, SITE(134487)); t214567; });
(void)({ const double t214568 = 0.5; set(x_84794, NM(151), Value(t214568), SITE(134488)); t214568; });
(void)({ const double t214569 = 1.0; set(x_84794, NM(135), Value(t214569), SITE(134489)); t214569; });
(void)({ const Value t214570 = x_84794; invoke(t214570, NM(132), SITE(134490), nullptr, uint32_t(0)); });
{ double d_84816 = (-1.0);
for (; (d_84816 < 2.0); (void)(d_84816 = (d_84816 + 2.0))) {
{
(void)({ const Value t214572 = x_84794; ({ const Value t214573[] = {Value(({ double t214574 = f14574(Value(4.05), X_84799, k_84797); (t214574 + ((d_84816 * 0.4) * num(k_84797))); })), Value(f14575(Value(2.45), y_84798, k_84797))}; invoke(t214572, NM(139), SITE(134491), t214573, uint32_t(2)); }); });
(void)({ const Value t214575 = x_84794; ({ const Value t214576[] = {Value(({ double t214577 = f14574(Value(4.05), X_84799, k_84797); (t214577 + ((d_84816 * 0.8) * num(k_84797))); })), Value(f14575(Value(2.6), y_84798, k_84797))}; invoke(t214575, NM(138), SITE(134492), t214576, uint32_t(2)); }); });
}
} }
(void)({ const Value t214578 = x_84794; invoke(t214578, NM(136), SITE(134493), nullptr, uint32_t(0)); });
(void)({ const double t214579 = 1.0; set(x_84794, NM(151), Value(t214579), SITE(134494)); t214579; });
}
}
return undefined;
}
// marks 130506
Value w14610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85106 = c[0]; Value q2_85107 = c[1]; Value L2_85108 = c[2]; Value from3_85109 = c[3]; 
Value f3_85110 = get(self, NM(484), SITE(135213)); Value l_85111 = ({ const Value t215363 = self; Value t215362 = get(t215363, NM(1106), SITE(135214)); if (!truthy(t215362)) { t215362 = ({ const Value t215364[] = {Value((700.0 * 54.0))}; construct(global(NM(485), SITE(135216)), t215364, uint32_t(1)); }); set(t215363, NM(1106), t215362, SITE(135215)); } t215362; }); Value e_85112 = get(A3_85106, NM(772), SITE(135217)); Value g_85113 = get(get(A3_85106, NM(278), SITE(135218)), NM(192), SITE(135219)); Value pale2_85114 = ({ const Value t215367 = ({ const Value t215365 = L2_85108; ({ const Value t215366[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t215365, NM(229), SITE(135220), t215366, uint32_t(1)); }); }); ({ const Value t215368[] = {Value(function(w14611, "", 1, {}, 2))}; invoke(t215367, NM(41), SITE(135221), t215368, uint32_t(1)); }); });
Box* j_85115 = box(Value(0.0));
Value strip4_85116 = Value(function(w14612, "strip4", 7, {Value(reinterpret_cast<uint64_t>(j_85115), 0), l_85111, A3_85106, q2_85107, e_85112, self}, 2));
double t_85117 = (num(get(get(self, NM(99), SITE(135222)), NM(32), SITE(135223))) * 0.42); Value RUB2_85118 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t215370; t215370 = ({ const Value t215371 = f3_85110; if (t215371.none()) goto L215369; get(t215371, NM(1122), SITE(135224)); }); L215369: t215370; }))) {
{ double i_85133 = 0.0;
for (; ({ double t215373 = i_85133; less(Value(t215373), lengthOf(get(f3_85110, NM(1122), SITE(135225)), SITE(135226)), 0); }); (void)(i_85133 = (i_85133 + 4.0))) {
{
Value k_85134 = ({ Value t215374 = get(f3_85110, NM(1122), SITE(135227)); element(t215374, (i_85133 + 3.0)); });
if ((!truthy(k_85134) || less(({ Value t215375 = get(f3_85110, NM(1122), SITE(135228)); element(t215375, (i_85133 + 1.0)); }), from3_85109, 0))) {
continue;
}
const Value t215379 = listOf(listed({({ Value t215376 = get(f3_85110, NM(1122), SITE(135229)); element(t215376, i_85133); }), ({ Value t215377 = get(f3_85110, NM(1122), SITE(135230)); element(t215377, (i_85133 + 1.0)); }), ({ Value t215378 = get(f3_85110, NM(1122), SITE(135231)); element(t215378, (i_85133 + 2.0)); })})); Value x02_85135 = element(t215379, 0.0); Value x12_85136 = element(t215379, 1.0); Value dark4_85137 = element(t215379, 2.0);
if (equal(k_85134, Value(1.0))) {
{
(void)({ const Value t215380[] = {x02_85135, Value((-t_85117)), x12_85136, Value((-t_85117)), Value(0.13), RUB2_85118, Value((0.75 * num(dark4_85137)))}; call(strip4_85116, undefined, t215380, uint32_t(7)); });
(void)({ const Value t215381[] = {x02_85135, Value(t_85117), x12_85136, Value(t_85117), Value(0.13), RUB2_85118, Value((0.75 * num(dark4_85137)))}; call(strip4_85116, undefined, t215381, uint32_t(7)); });
}
} else {
if (equal(k_85134, Value(2.0))) {
(void)({ const Value t215382[] = {x02_85135, Value(0.12), x12_85136, Value(0.12), Value((0.2 + (0.1 * num(dark4_85137)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_85137)))}; call(strip4_85116, undefined, t215382, uint32_t(7)); });
} else {
(void)({ const Value t215383[] = {x02_85135, Value((equal(get(self, NM(9), SITE(135232)), TX(6238)) ? t_85117 : (-0.1))), x12_85136, Value((equal(get(self, NM(9), SITE(135233)), TX(6238)) ? t_85117 : (-0.1))), Value(0.05), pale2_85114, Value((0.55 * num(dark4_85137)))}; call(strip4_85116, undefined, t215383, uint32_t(7)); });
}
}
}
} }
}
for (Walk t215384(get(self, NM(3247), SITE(135234))); t215384.next();) { const Value t215385 = listOf(t215384.now()); Value x02_85138 = element(t215385, 0.0); Value z0_85139 = element(t215385, 1.0); Value x12_85140 = element(t215385, 2.0); Value z1_85141 = element(t215385, 3.0); Value dark4_85142 = element(t215385, 4.0); Value k_85143 = element(t215385, 5.0);
(void)({ const Value t215386[] = {x02_85138, z0_85139, x12_85140, z1_85141, Value((truthy(k_85143) ? 0.05 : 0.11)), (truthy(k_85143) ? pale2_85114 : RUB2_85118), Value((0.85 * num(dark4_85142)))}; call(strip4_85116, undefined, t215386, uint32_t(7)); });
}
if (!truthy(j_85115->v)) {
return undefined;
}
(void)({ const Value t215387 = g_85113; ({ const Value t215388[] = {get(g_85113, NM(1675), SITE(135235))}; invoke(t215387, NM(1676), SITE(135236), t215388, uint32_t(1)); }); });
(void)({ const Value t215389 = g_85113; ({ const Value t215390[] = {Value(false)}; invoke(t215389, NM(1677), SITE(135237), t215390, uint32_t(1)); }); });
(void)({ const Value t215391 = get(A3_85106, NM(278), SITE(135238)); ({ const Value t215392[] = {TX(2291)}; invoke(t215391, NM(568), SITE(135239), t215392, uint32_t(1)); }); });
(void)({ const Value t215393 = g_85113; ({ const Value t215394[] = {element(get(get(get(get(get(A3_85106, NM(278), SITE(135240)), NM(571), SITE(135241)), NM(59), SITE(135242)), NM(818), SITE(135243)), NM(6), SITE(135244)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t215393, NM(1678), SITE(135245), t215394, uint32_t(4)); }); });
(void)({ const Value t215395 = get(A3_85106, NM(278), SITE(135246)); ({ const Value t215396[] = {TX(2291), l_85111, j_85115->v}; invoke(t215395, NM(757), SITE(135247), t215396, uint32_t(3)); }); });
(void)({ const Value t215397 = g_85113; ({ const Value t215398[] = {Value(true)}; invoke(t215397, NM(1677), SITE(135248), t215398, uint32_t(1)); }); });
return undefined;
}
// X 131085
Value w14659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_85439 = c[0]; 
return Value(({ double t216147 = (num(m3_85439) - num(get(self, NM(772), SITE(135968)))); (t216147 * num(get(get(self, NM(288), SITE(135969)), NM(107), SITE(135970)))); }));
}
// waits 131112
Value w14665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t216167; t216167 = ({ const Value t216168 = get(self, NM(3275), SITE(135991)); if (t216168.none()) goto L216166; get(t216168, NM(3276), SITE(135992)); }); L216166: t216167; }))) {
return made(SHAPE(2022), {get(get(self, NM(3275), SITE(135993)), NM(3276), SITE(135994))});
}
return ((!truthy(get(self, NM(2236), SITE(135998))) || !truthy(get(self, NM(2017), SITE(135999)))) ? null : (truthy(get(self, NM(1441), SITE(135997))) ? ({ const Value t216169 = get(self, NM(1441), SITE(135995)); invoke(t216169, NM(1550), SITE(135996), nullptr, uint32_t(0)); }) : made(SHAPE(1921), {G.START_17})));
}
// ahead 131123
Value w14667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_85446 = c[0]; Value FIN_85447 = c[1]; Value end_85448 = c[2]; 
(void)({ const bool t216176 = !!truthy(ve_85446); set(self, NM(2017), Value(t216176), SITE(136005)); t216176; });
if ((!truthy(get(self, NM(2236), SITE(136006))) || !truthy(ve_85446))) {
{
if (truthy(({ const Value t216180 = get(self, NM(1441), SITE(136007)); !truthy(t216180) ? t216180 : Value(!truthy(({ const Value t216179 = ve_85446; !truthy(t216179) ? t216179 : ({ const Value t216177 = get(self, NM(1441), SITE(136008)); ({ const Value t216178[] = {Value((1.0 / 60.0))}; invoke(t216177, NM(433), SITE(136009), t216178, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t216181 = self; invoke(t216181, NM(2237), SITE(136010), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1441), SITE(136011)))) {
{
if (!truthy(get(self, NM(2509), SITE(136012)))) {
(void)({ const Value t216192 = ({ const Value t216190 = ({ const Value t216182 = global(NM(1742), SITE(136013)); ({ const Value t216183[] = {listed({({ const Value t216184 = global(NM(1742), SITE(136014)); ({ const Value t216185[] = {G.ride_exports_3523}; invoke(t216184, NM(1743), SITE(136015), t216185, uint32_t(1)); }); }), ({ const Value t216186 = global(NM(1742), SITE(136016)); ({ const Value t216187[] = {G.meet_exports_3016}; invoke(t216186, NM(1743), SITE(136017), t216187, uint32_t(1)); }); }), ({ const Value t216188 = global(NM(1742), SITE(136018)); ({ const Value t216189[] = {G.crash_exports_3697}; invoke(t216188, NM(1743), SITE(136019), t216189, uint32_t(1)); }); })})}; invoke(t216182, NM(232), SITE(136020), t216183, uint32_t(1)); }); }); ({ const Value t216191[] = {Value(function(w14668, "", 1, {self}, 2)), Value(function(w14669, "", 1, {self}, 2))}; invoke(t216190, NM(1224), SITE(136021), t216191, uint32_t(2)); }); }); set(self, NM(2509), t216192, SITE(136022)); t216192; });
}
return null;
}
}
Value R3_85449 = get(self, NM(65), SITE(136023)); double s2_85450 = (Jround((num(get(ve_85446, NM(81), SITE(136024))) / 100.0)) * 100.0);
if ((((({ Value t216193 = get(R3_85449, NM(799), SITE(136025)); !equal(t216193, get(ve_85446, NM(90), SITE(136026))); }) || !equal(get(R3_85449, NM(81), SITE(136027)), Value(s2_85450))) || !equal(get(R3_85449, NM(1594), SITE(136028)), FIN_85447)) || !equal(get(R3_85449, NM(82), SITE(136029)), end_85448))) {
{
(void)({ const Value t216194 = global(NM(2), SITE(136030)); ({ const Value t216195[] = {R3_85449, made(SHAPE(2033), {get(ve_85446, NM(90), SITE(136031)), Value(s2_85450), FIN_85447, end_85448})}; invoke(t216194, NM(400), SITE(136032), t216195, uint32_t(2)); }); });
Value w_85455 = ({ const Value t216198 = ({ const Value t216196 = self; ({ const Value t216197[] = {get(ve_85446, NM(90), SITE(136033)), made(SHAPE(2034), {Value(s2_85450), FIN_85447, end_85448})}; invoke(t216196, NM(63), SITE(136034), t216197, uint32_t(2)); }); }); set(R3_85449, NM(90), t216198, SITE(136035)); t216198; });
(void)({ const Value t216199 = Value(function(w14670, "", 1, {ve_85446}, 2)); set(w_85455, NM(465), t216199, SITE(136036)); t216199; });
}
}
return get(self, NM(1441), SITE(136037));
}
// copy 131600
Value w14726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t216939 = global(NM(2313), SITE(136795)); ({ const Value t216940[] = {made(SHAPE(2054), {TX(13317), Value(1.0), get(get(self, NM(907), SITE(136796)), NM(18), SITE(136797)), ({ const Value t216941 = global(NM(2), SITE(136798)); ({ const Value t216942[] = {({ const Value t216944 = ({ const Value t216943[] = {get(G.D7_3933, NM(907), SITE(136799))}; call(G.keys2_3931, undefined, t216943, uint32_t(1)); }); ({ const Value t216945[] = {Value(function(w14727, "", 1, {}, 2))}; invoke(t216944, NM(41), SITE(136800), t216945, uint32_t(1)); }); })}; invoke(t216941, NM(1053), SITE(136801), t216942, uint32_t(1)); }); })})}; invoke(t216939, NM(2314), SITE(136802), t216940, uint32_t(1)); }); });
}
// function 131904
Value w14767(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_85752 = c.fn->held_()[0]; const Value t_85758 = c.fn->held_()[1];  Value e_85788 = c[0]; 
Value u_85789 = ({ const Value t217302 = get(e_85788, NM(3299), SITE(137172)); ({ const Value t217303[] = {TX(13422)}; invoke(t217302, NM(3300), SITE(137173), t217303, uint32_t(1)); }); });
if (truthy(u_85789)) {
{
(void)({ const Value t217304 = get(self, NM(3283), SITE(137174)); ({ const Value t217305[] = {i_85752, Value(num(get(get(u_85789, NM(2224), SITE(137175)), NM(958), SITE(137176))))}; invoke(t217304, NM(229), SITE(137177), t217305, uint32_t(2)); }); });
(void)({ const Value t217308 = ({ const Value t217306 = get(self, NM(204), SITE(137178)); ({ const Value t217307[] = {TX(13422)}; invoke(t217306, NM(2234), SITE(137179), t217307, uint32_t(1)); }); }); ({ const Value t217309[] = {Value(function(w14768, "", 1, {u_85789}, 2))}; invoke(t217308, NM(12), SITE(137180), t217309, uint32_t(1)); }); });
(void)({ Value t217314 = ({ const Value t217311 = get(self, NM(204), SITE(137182)); ({ const Value t217312[] = {TX(13423)}; invoke(t217311, NM(2232), SITE(137183), t217312, uint32_t(1)); }); }); ({ const Value t217313 = get(({ const Value t217310[] = {i_85752}; call(G.worn_1078, undefined, t217310, uint32_t(1)); }), NM(86), SITE(137181)); set(t217314, NM(2172), t217313, SITE(137184)); t217313; }); });
(void)({ const Value t217315 = self; invoke(t217315, NM(77), SITE(137185), nullptr, uint32_t(0)); });
Value c3_85792 = ({ const Value t217316 = get(self, NM(83), SITE(137186)); ({ const Value t217317[] = {glue({TX(13424), i_85752, TX(13425)})}; invoke(t217316, NM(2232), SITE(137187), t217317, uint32_t(1)); }); });
if (truthy(c3_85792)) {
(void)f4207(c3_85792, i_85752, made(SHAPE(613), {Value(17.0), get(G.C_113, NM(60), SITE(137188))}));
}
return undefined;
}
}
Value k_85790 = ({ Value t217319; t217319 = ({ const Value t217320 = get(get(e_85788, NM(3299), SITE(137189)), NM(2224), SITE(137190)); if (t217320.none()) goto L217318; get(t217320, NM(93), SITE(137191)); }); L217318: t217319; });
if (!looseEqual(k_85790, null)) {
{
(void)({ const double t217321 = num(k_85790); set(t_85758, NM(716), Value(t217321), SITE(137192)); t217321; });
(void)({ const Value t217322 = self; invoke(t217322, NM(54), SITE(137193), nullptr, uint32_t(0)); });
(void)({ const Value t217325 = ({ const Value t217323 = get(self, NM(204), SITE(137194)); ({ const Value t217324[] = {TX(13426)}; invoke(t217323, NM(2234), SITE(137195), t217324, uint32_t(1)); }); }); ({ const Value t217326[] = {Value(function(w14769, "", 1, {k_85790}, 2))}; invoke(t217325, NM(12), SITE(137196), t217326, uint32_t(1)); }); });
(void)({ Value t217330 = ({ const Value t217327 = get(self, NM(204), SITE(137197)); ({ const Value t217328[] = {TX(13427)}; invoke(t217327, NM(2232), SITE(137198), t217328, uint32_t(1)); }); }); ({ const Value t217329 = element(element(G.TYRES_3944, k_85790), 1.0); set(t217330, NM(2172), t217329, SITE(137199)); t217329; }); });
return undefined;
}
}
Value x_85791 = ({ Value t217332; t217332 = get(({ const Value t217336 = ({ const Value t217333 = get(e_85788, NM(3299), SITE(137200)); const Value t217334 = get(t217333, NM(3300), SITE(137201)); if (t217334.none()) goto L217331; ({ const Value t217335[] = {TX(13428)}; call(t217334, t217333, t217335, uint32_t(1)); }); }); if (t217336.none()) goto L217331; get(t217336, NM(2224), SITE(137202)); }), NM(0), SITE(137203)); L217331: t217332; });
if (!truthy(x_85791)) {
return undefined;
}
if (equal(x_85791, TX(7970))) {
return ({ const Value t217337 = self; invoke(t217337, NM(3316), SITE(137204), nullptr, uint32_t(0)); });
}
if (((equal(x_85791, TX(2058)) || equal(x_85791, TX(2607))) || equal(x_85791, TX(15)))) {
(void)({ const Value t217338 = get(self, NM(3283), SITE(137205)); ({ const Value t217339[] = {x_85791}; invoke(t217338, NM(886), SITE(137206), t217339, uint32_t(1)); }); });
}
if (equal(x_85791, TX(13429))) {
{
(void)({ const Value t217340 = get(self, NM(3283), SITE(137207)); invoke(t217340, NM(2116), SITE(137208), nullptr, uint32_t(0)); });
(void)({ const Value t217341 = TX(13430); set(get(e_85788, NM(3299), SITE(137209)), NM(2172), t217341, SITE(137210)); t217341; });
}
}
if (equal(x_85791, TX(4415))) {
{
(void)({ const Value t217342 = get(get(self, NM(3283), SITE(137211)), NM(1479), SITE(137212)); ({ const Value t217343[] = {add(TX(13431), i_85752), null}; invoke(t217342, NM(150), SITE(137213), t217343, uint32_t(2)); }); });
(void)({ const Value t217344 = get(get(self, NM(3283), SITE(137214)), NM(1479), SITE(137215)); ({ const Value t217345[] = {add(TX(13331), i_85752), null}; invoke(t217344, NM(150), SITE(137216), t217345, uint32_t(2)); }); });
(void)({ const Value t217346 = get(self, NM(3283), SITE(137217)); invoke(t217346, NM(3303), SITE(137218), nullptr, uint32_t(0)); });
(void)({ const Value t217347 = self; ({ const Value t217348[] = {i_85752}; invoke(t217347, NM(425), SITE(137219), t217348, uint32_t(1)); }); });
}
}
if (equal(x_85791, TX(4433))) {
(void)({ const Value t217349 = get(self, NM(3283), SITE(137220)); ({ const Value t217350[] = {TX(4433)}; invoke(t217349, NM(3317), SITE(137221), t217350, uint32_t(1)); }); });
}
return undefined;
}
// may 132861
Value w14846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86026 = c[0]; Value t218409 = c[1]; if (t218409.undef()) t218409 = Value(0.0); Value pri_86027 = t218409; 
Value k_86028 = element(G.KIND11_3959, g_86026);
return ({ const Value t218415 = ({ const Value t218412 = ({ const Value t218410 = k_86028; !truthy(t218410) ? t218410 : element(get(self, NM(1752), SITE(138237)), g_86026); }); !truthy(t218412) ? t218412 : Value(({ Value t218411 = get(self, NM(1010), SITE(138238)); less(t218411, element(k_86028, 2.0), 3); })); }); !truthy(t218415) ? t218415 : Value((less(pri_86027, Value(1.0), 1) || ({ Value t218414 = get(self, NM(93), SITE(138239)); less(t218414, ({ const Value t218413 = element(get(self, NM(433), SITE(138240)), g_86026); !t218413.none() ? t218413 : Value((-1.0)); }), 3); }))); });
}
// function 133248
Value w14907(const Call& c) { (void)c;     Value e_86214 = c[0]; 
return Value(({ double t219083 = ({ double t219082 = ({ Value t219079 = ({ const Value t219075 = e_86214; ({ const Value t219076[] = {TX(1708), TX(1654), TX(13486)}; invoke(t219075, NM(6), SITE(138920), t219076, uint32_t(3)); }); }); (num(t219079) * ({ double t219078 = ({ double t219077 = (num(get(e_86214, NM(3414), SITE(138921))) * 1.6); (t219077 + (num(get(e_86214, NM(3415), SITE(138922))) * 1.8)); }); (t219078 + (0.12 * num(get(e_86214, NM(223), SITE(138923))))); })); }); (t219082 * num(({ const Value t219080 = e_86214; ({ const Value t219081[] = {Value(50.0), Value(195.0)}; invoke(t219080, NM(368), SITE(138924), t219081, uint32_t(2)); }); }))); }); (t219083 * double(less(get(e_86214, NM(155), SITE(138925)), Value(1800.0), 0))); }));
}
// function 133308
Value w14964(const Call& c) { (void)c;     Value e_86271 = c[0]; 
return Value((({ double t219545 = ({ Value t219542 = ({ const Value t219539 = e_86271; ({ const Value t219540[] = {TX(1904), TX(13503), TX(97)}; invoke(t219539, NM(6), SITE(139150), t219540, uint32_t(3)); }); }); (num(t219542) * num(({ Value t219541 = get(e_86271, NM(292), SITE(139151)); add(t219541, Value((0.3 * num(get(e_86271, NM(3415), SITE(139152)))))); }))); }); (t219545 * num(add(Value(0.4), ({ const Value t219543 = e_86271; ({ const Value t219544[] = {Value(30.0), Value(260.0)}; invoke(t219543, NM(368), SITE(139153), t219544, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133403
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value e_86359 = c[0]; 
return Value((({ double t220199 = ({ Value t220197 = ({ const Value t220195[] = {e_86359, TX(138), TX(13522), TX(97), TX(105), TX(168), TX(1729), TX(1763), TX(13540), TX(13530), TX(13529)}; call(G.at9_3975, undefined, t220195, uint32_t(11)); }); (num(t220197) * num(({ const Value t220196[] = {e_86359, Value(14.5), Value(20.5)}; call(G.hours_3976, undefined, t220196, uint32_t(3)); }))); }); (t220199 * num(({ const Value t220198[] = {e_86359}; call(G.mild_3979, undefined, t220198, uint32_t(1)); }))); }) * 0.22));
}
// function 133586
Value w15174(const Call& c) { (void)c;     Value e_86489 = c[0]; 
return Value((({ Value t220886 = ({ Value t220883 = get(e_86489, NM(292), SITE(139788)); add(t220883, Value((0.4 * num(get(e_86489, NM(3415), SITE(139789)))))); }); (num(t220886) * num(add(Value(0.5), ({ const Value t220884 = e_86489; ({ const Value t220885[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t220884, NM(368), SITE(139790), t220885, uint32_t(3)); }); })))); }) * 0.9));
}
// function 133594
Value w15180(const Call& c) { (void)c;     Value e_86495 = c[0]; 
return Value((({ Value t220924 = ({ const Value t220920 = e_86495; ({ const Value t220921[] = {TX(1760)}; invoke(t220920, NM(6), SITE(139811), t220921, uint32_t(1)); }); }); (num(t220924) * num(({ const Value t220922 = e_86495; ({ const Value t220923[] = {Value((-1.0)), Value(5.0)}; invoke(t220922, NM(350), SITE(139812), t220923, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133595
Value w15181(const Call& c) { (void)c;     Value e_86496 = c[0]; 
return Value(({ double t220932 = ({ Value t220929 = ({ const Value t220925 = e_86496; ({ const Value t220926[] = {TX(77), TX(7219), TX(1654)}; invoke(t220925, NM(6), SITE(139813), t220926, uint32_t(3)); }); }); (num(t220929) * (truthy(({ const Value t220927 = e_86496; ({ const Value t220928[] = {TX(1569)}; invoke(t220927, NM(6), SITE(139814), t220928, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220932 * num(({ Value t220931 = ({ Value t220930 = get(e_86496, NM(3414), SITE(139815)); add(t220930, Value((num(get(e_86496, NM(3415), SITE(139816))) * 1.4))); }); add(t220931, Value((0.3 * num(get(e_86496, NM(223), SITE(139817)))))); }))); }));
}
// function 133659
Value w15241(const Call& c) { (void)c;     Value e_86556 = c[0]; 
return Value((({ double t221316 = ({ Value t221313 = ({ const Value t221310 = e_86556; ({ const Value t221311[] = {TX(13503)}; invoke(t221310, NM(6), SITE(140031), t221311, uint32_t(1)); }); }); (num(t221313) * num(({ Value t221312 = get(e_86556, NM(3414), SITE(140032)); add(t221312, Value((0.3 * num(get(e_86556, NM(292), SITE(140033)))))); }))); }); (t221316 * num(({ const Value t221314 = e_86556; ({ const Value t221315[] = {Value(90.0), Value(170.0)}; invoke(t221314, NM(368), SITE(140034), t221315, uint32_t(2)); }); }))); }) * 0.6));
}
// function 133665
Value w15248(const Call& c) { (void)c;     Value e_86563 = c[0]; 
return Value((({ double t221381 = ({ double t221380 = ({ Value t221377 = ({ const Value t221373 = e_86563; ({ const Value t221374[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t221373, NM(368), SITE(140066), t221374, uint32_t(3)); }); }); (num(t221377) * num(add(({ const Value t221375 = e_86563; ({ const Value t221376[] = {Value((-5.0)), Value(1.0)}; invoke(t221375, NM(350), SITE(140067), t221376, uint32_t(2)); }); }), Value(0.1)))); }); (t221380 * num(({ const Value t221378 = e_86563; ({ const Value t221379[] = {TX(13492)}; invoke(t221378, NM(6), SITE(140068), t221379, uint32_t(1)); }); }))); }); (t221381 * double((less(get(e_86563, NM(155), SITE(140069)), Value(2300.0), 0) && less(get(e_86563, NM(155), SITE(140070)), Value(900.0), 1)))); }) * 0.9));
}
// ring 135137
Value w15437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87215 = c[0]; Value E2_87216 = c[1]; 
Value R3_87217 = get(c2_87215, NM(3497), SITE(142541)); double n3_87218 = std::ceil((num(R3_87217) * Jmin(3.4, num(({ Value t224001 = get(E2_87216, NM(509), SITE(142542)); add(t224001, Value((num(({ const Value t224000 = ({ Value t223996; t223996 = ({ const Value t223999 = ({ const Value t223997 = get(E2_87216, NM(508), SITE(142543)); ({ const Value t223998[] = {Value((-1.0))}; invoke(t223997, NM(6), SITE(142544), t223998, uint32_t(1)); }); }); if (t223999.none()) goto L223995; element(t223999, 0.0); }); L223995: t223996; }); truthy(t224000) ? t224000 : Value(0.0); })) * 0.55))); }))))); Value G14_87219 = ({ const Value t224002[] = {Value(n3_87218)}; construct(global(NM(485), SITE(142545)), t224002, uint32_t(1)); }); Value A3_87220 = ({ const Value t224003[] = {Value((double(i32(n3_87218) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(485), SITE(142546)), t224003, uint32_t(1)); }); Value b_87221 = ({ const Value t224004 = c2_87215; ({ const Value t224005[] = {Value(2.0), Value(n3_87218), R3_87217}; invoke(t224004, NM(3498), SITE(142547), t224005, uint32_t(3)); }); });
double sum5_87222 = 0.0;

(void)({ double t224007 = ({ double t224006 = (truthy(lengthOf(get(E2_87216, NM(508), SITE(142548)), SITE(142549))) ? 0.28 : 1.0); (t224006 * std::exp((((-6.9) * 0.012) / num(get(E2_87216, NM(509), SITE(142550)))))); }); f15438(Value(0.012), n3_87218, Value(t224007), (num(get(E2_87216, NM(509), SITE(142551))) / 6.9), 0.0, R3_87217, n3_87218, G14_87219); });
for (Walk t224008(get(E2_87216, NM(508), SITE(142552))); t224008.next();) { const Value t224009 = listOf(t224008.now()); Value at11_87235 = element(t224009, 0.0); Value k2_87236 = element(t224009, 1.0);
(void)({ double t224010 = (0.6 * num(R3_87217)); f15438(at11_87235, t224010, k2_87236, 0.05, (0.012 * num(R3_87217)), R3_87217, n3_87218, G14_87219); });
}
{ double i_87237 = 0.0;
for (; ({ double t224012 = i_87237; less(Value(t224012), lengthOf(A3_87220, SITE(142553)), 0); }); (i_87237 = (i_87237 + 1.0))) {
(void)({ double t224015 = i_87237; ({ const double t224014 = (1.0 - std::exp((({ double t224013 = ((-6.283) * num(get(E2_87216, NM(1466), SITE(142554)))); (t224013 * (1.0 - (((0.55 * i_87237) * 64.0) / n3_87218))); }) / num(R3_87217)))); put(A3_87220, Value(t224015), Value(t224014)); t224014; }); });
} }
{ double ch2_87238 = 0.0;
for (; (ch2_87238 < 2.0); (ch2_87238 = (ch2_87238 + 1.0))) {
{
Value x_87239 = ({ const Value t224017 = b_87221; ({ const Value t224018[] = {Value(ch2_87238)}; invoke(t224017, NM(3499), SITE(142555), t224018, uint32_t(1)); }); });
double y_87240 = 0.0; double z_87241 = 0.0; double r_87242 = double(i32((7919.0 * (ch2_87238 + 1.0))) | i32(0.0));
{ double i_87243 = 0.0;
for (; (i_87243 < n3_87218); (i_87243 = (i_87243 + 1.0))) {
{
(void)(r_87242 = double(i32((Jimul(r_87242, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_87244 = element(A3_87220, double(i32(i_87243) >> (u32(6.0) & 31)));
(void)(y_87240 = ({ double t224021 = y_87240; (t224021 + (num(a2_87244) * ({ double t224020 = (r_87242 / 2147483648.0); (t224020 - y_87240); }))); }));
(void)(z_87241 = ({ double t224023 = z_87241; (t224023 + (num(a2_87244) * ({ double t224022 = y_87240; (t224022 - z_87241); }))); }));
double v_87245 = ({ double t224024 = z_87241; (t224024 * num(element(G14_87219, i_87243))); });
(void)({ const double t224025 = v_87245; put(x_87239, Value(i_87243), Value(t224025)); t224025; });
(void)(sum5_87222 = (sum5_87222 + (v_87245 * v_87245)));
}
} }
}
} }
double k_87224 = (1.0 / std::sqrt((sum5_87222 / 2.0)));
{ double ch2_87246 = 0.0;
for (; (ch2_87246 < 2.0); (ch2_87246 = (ch2_87246 + 1.0))) {
{
Value x_87247 = ({ const Value t224027 = b_87221; ({ const Value t224028[] = {Value(ch2_87246)}; invoke(t224027, NM(3499), SITE(142556), t224028, uint32_t(1)); }); });
{ double i_87248 = 0.0;
for (; (i_87248 < n3_87218); (i_87248 = (i_87248 + 1.0))) {
(void)({ const Value t224030 = x_87247; const Value t224031 = Value(i_87248); const Value t224032 = element(t224030, t224031); const double t224033 = (num(t224032) * k_87224); put(t224030, t224031, Value(t224033)); t224033; });
} }
}
} }
return b_87221;
}
// function 135751
Value w15503(const Call& c) { (void)c;   const Value d_87509 = c.fn->held_()[0]; const Value more7_87486 = c.fn->held_()[1]; const Value who4_87506 = c.fn->held_()[2]; const Value all6_87511 = c.fn->held_()[3];  Value f3_87517 = c[0]; Value n3_87518 = c[1]; 
return ({ const Value t224838 = ({ const Value t224833 = ({ const Value t224832 = get(d_87509, NM(2909), SITE(143297)); truthy(t224832) ? t224832 : Value(array()); }); ({ const Value t224834[] = {add(n3_87518, Value(1.0))}; invoke(t224833, NM(241), SITE(143298), t224834, uint32_t(1)); }); }); truthy(t224838) ? t224838 : ({ const Value t224835 = more7_87486; ({ const Value t224836[] = {listed({who4_87506, f3_87517, f15500(add(n3_87518, Value(1.0)), all6_87511), ({ const Value t224837 = get(d_87509, NM(1552), SITE(143299)); truthy(t224837) ? t224837 : Value(24000.0); })})}; invoke(t224835, NM(5), SITE(143300), t224836, uint32_t(1)); }); }); });
}
// function 135836
Value w15530(const Call& c) { (void)c;     Value a2_87589 = c[0]; Value c2_87590 = c[1]; 
return add(a2_87589, (equal(Value(kindOf(c2_87590)), TX(1581)) ? c2_87590 : get(c2_87590, NM(11), SITE(143436))));
}
// duo 135852
Value w15535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment_87599 = c[0]; Value t225029 = c[1]; if (t225029.undef()) t225029 = Value(1.0); Value chance_87600 = t225029; 
if ((less(lengthOf(({ const Value t225030 = global(NM(2), SITE(143452)); ({ const Value t225031[] = {get(self, NM(141), SITE(143453))}; invoke(t225030, NM(415), SITE(143454), t225031, uint32_t(1)); }); }), SITE(143455)), Value(2.0), 0) || less(({ const Value t225032 = self; invoke(t225032, NM(1274), SITE(143456), nullptr, uint32_t(0)); }), chance_87600, 1))) {
return Value(false);
}
Value now3_87601 = ({ const Value t225033 = global(NM(997), SITE(143457)); invoke(t225033, NM(907), SITE(143458), nullptr, uint32_t(0)); }); Value told4_87602 = ({ const Value t225035 = self; Value t225034 = get(t225035, NM(2201), SITE(143459)); if (!truthy(t225034)) { t225034 = Value(object()); set(t225035, NM(2201), t225034, SITE(143460)); } t225034; }); Value n3_87603 = ({ const Value t225037 = ({ const Value t225036 = element(G.DUO_4040, moment_87599); truthy(t225036) ? t225036 : Value(array()); }); ({ const Value t225038[] = {Value(function(w15536, "", 1, {now3_87601, told4_87602, self}, 2))}; invoke(t225037, NM(4), SITE(143461), t225038, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_87603, SITE(143462)))) {
return Value(false);
}
Value k_87604 = element(n3_87603, std::floor(({ Value t225040 = ({ const Value t225039 = self; invoke(t225039, NM(1274), SITE(143463), nullptr, uint32_t(0)); }); (num(t225040) * num(lengthOf(n3_87603, SITE(143464)))); }))); Value seq_87605 = ({ const Value t225048 = ({ Arr* t225041 = array(2); spread(t225041, ({ const Value t225043 = ({ Value t225042 = get(get(self, NM(141), SITE(143465)), NM(98), SITE(143466)); element(t225042, add(TX(13618), k_87604)); }); ({ const Value t225044[] = {Value(function(w15537, "", 1, {}, 2))}; invoke(t225043, NM(41), SITE(143467), t225044, uint32_t(1)); }); })); spread(t225041, ({ const Value t225046 = ({ Value t225045 = get(get(self, NM(141), SITE(143468)), NM(401), SITE(143469)); element(t225045, add(TX(13618), k_87604)); }); ({ const Value t225047[] = {Value(function(w15538, "", 1, {}, 2))}; invoke(t225046, NM(41), SITE(143470), t225047, uint32_t(1)); }); })); Value{t225041}; }); ({ const Value t225049[] = {Value(function(w15539, "", 2, {}, 2))}; invoke(t225048, NM(21), SITE(143471), t225049, uint32_t(1)); }); });
if (truthy(({ const Value t225050 = seq_87605; ({ const Value t225051[] = {Value(function(w15540, "", 1, {self}, 2))}; invoke(t225050, NM(8), SITE(143472), t225051, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t225052 = now3_87601; put(told4_87602, k_87604, t225052); t225052; });
for (Walk t225053(seq_87605); t225053.next();) { const Value t225054 = listOf(t225053.now()); Value w_87612 = element(t225054, 0.0); Value c2_87613 = element(t225054, 1.0);
(void)({ const Value t225055 = self; ({ const Value t225056[] = {listed({Value(0.22), c2_87613}), Value(false), w_87612}; invoke(t225055, NM(857), SITE(143473), t225056, uint32_t(3)); }); });
}
return Value(true);
}
// function 136039
Value w15561(const Call& c) { (void)c;     Value q2_87674 = c[0]; 
return q2_87674;
}
// foot7 136251
Value f15582(Value a2_87793, Value b_87794, Value l_87795, Value al_87796, Value x_87763, Value k_87766) { if (missing(al_87796)) al_87796 = Value(0.4); 
return ({ double t225826 = Jmax(2.0, (0.07 * num(k_87766))); f1825(x_87763, a2_87793, b_87794, l_87795, Value(t225826), listed({Value(8.0), Value(12.0), Value(14.0)}), al_87796); });
}
Value w15582(const Call& c) { (void)c; const Value x_87763 = c.fn->held_()[0]; const Value k_87766 = c.fn->held_()[1]; return Value(f15582(c[0], c[1], c[2], c[3], x_87763, k_87766)); }
// straps 136677
Value w15601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87940 = c[0]; 
const Value t226080 = get(self, NM(141), SITE(144357)); needObject(t226080); Value k_87941 = get(t226080, NM(107), SITE(144358)); Value X_87942 = get(t226080, NM(76), SITE(144359)); Value g_87943 = get(get(self, NM(141), SITE(144360)), NM(33), SITE(144361)); Value A3_87944 = ({ Value t226081 = G.ART_1119; element(t226081, get(self, NM(78), SITE(144362))); }); Value kind3_87945 = get(get(self, NM(2108), SITE(144363)), NM(9), SITE(144364)); Value ax2_87946 = get(A3_87944, NM(552), SITE(144365)); Value first3_87947 = element(ax2_87946, 0.0); Value end_87948 = ({ const Value t226082 = ax2_87946; ({ const Value t226083[] = {Value((-1.0))}; invoke(t226082, NM(6), SITE(144366), t226083, uint32_t(1)); }); }); double hold4_87949 = Jmin(0.3, (num(get(first3_87947, NM(97), SITE(144367))) * 0.95)); Value o_87950 = get(get(self, NM(2108), SITE(144368)), NM(297), SITE(144369)); Value u_87951 = get(self, NM(6), SITE(144370));
Value one7_87952 = Value(function(w15602, "one7", 4, {u_87951, X_87942, o_87950, g_87943, k_87941, x_87940, self}, 2));
if (equal(kind3_87945, TX(7982))) {
{
(void)({ const Value t226084[] = {add(get(A3_87944, NM(509), SITE(144371)), Value(0.75)), Value(0.5), Value((num(get(A3_87944, NM(509), SITE(144372))) - 0.3))}; call(one7_87952, undefined, t226084, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226085 = TX(647); set(x_87940, NM(130), t226085, SITE(144373)); t226085; });
if (equal(kind3_87945, TX(1209))) {
{
(void)({ const Value t226086[] = {Value((num(get(end_87948, NM(0), SITE(144374))) - 0.22)), Value((num(get(A3_87944, NM(338), SITE(144375))) * 0.74)), add(get(end_87948, NM(0), SITE(144376)), Value(0.62))}; call(one7_87952, undefined, t226086, uint32_t(3)); });
(void)({ const Value t226087[] = {Value((-0.12)), Value((num(get(A3_87944, NM(338), SITE(144377))) * 0.5)), Value((num(get(A3_87944, NM(509), SITE(144378))) - 0.45))}; call(one7_87952, undefined, t226087, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t226088[] = {Value(0.05), Value(hold4_87949), Value((num(get(A3_87944, NM(509), SITE(144379))) - 0.72)), Value(true)}; call(one7_87952, undefined, t226088, uint32_t(4)); });
(void)({ const Value t226089[] = {Value((-0.1)), Value(hold4_87949), Value((num(get(A3_87944, NM(509), SITE(144380))) - 0.52))}; call(one7_87952, undefined, t226089, uint32_t(3)); });
(void)({ const Value t226090[] = {Value((num(get(end_87948, NM(0), SITE(144381))) - 0.05)), Value(hold4_87949), add(get(A3_87944, NM(507), SITE(144382)), Value(0.5)), Value(true)}; call(one7_87952, undefined, t226090, uint32_t(4)); });
(void)({ const Value t226091[] = {add(get(end_87948, NM(0), SITE(144383)), Value(0.1)), Value(hold4_87949), add(get(A3_87944, NM(507), SITE(144384)), Value(0.32))}; call(one7_87952, undefined, t226091, uint32_t(3)); });
return undefined;
}
// resting 138064
Value w15713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t227871; t227871 = ({ const Value t227872 = get(self, NM(414), SITE(146105)); if (t227872.none()) goto L227870; get(t227872, NM(494), SITE(146106)); }); L227870: t227871; }), TX(18)));
}
// step 138138
Value w15723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88578 = c[0]; Value dt_88579 = c[1]; 
(void)({ const Value t227969 = self; invoke(t227969, NM(539), SITE(146206), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227973 = ({ const bool t227970 = !truthy(get(self, NM(2236), SITE(146207))); !t227970 ? Value(t227970) : get(self, NM(1441), SITE(146208)); }); !truthy(t227973) ? t227973 : Value(!truthy(({ const Value t227971 = get(self, NM(1441), SITE(146209)); ({ const Value t227972[] = {dt_88579}; invoke(t227971, NM(433), SITE(146210), t227972, uint32_t(1)); }); }))); }))) {
(void)({ const Value t227974 = self; invoke(t227974, NM(2238), SITE(146211), nullptr, uint32_t(0)); });
}
(void)({ const Value t227975 = self; invoke(t227975, NM(425), SITE(146212), nullptr, uint32_t(0)); });
if (truthy(({ const Value t227977 = get(self, NM(361), SITE(146213)); !truthy(t227977) ? t227977 : Value(({ Value t227976 = get(self, NM(2201), SITE(146214)); !equal(t227976, get(self, NM(1), SITE(146215))); })); }))) {
{
(void)({ const Value t227978 = get(self, NM(1), SITE(146216)); set(self, NM(2201), t227978, SITE(146217)); t227978; });
Value n3_88593 = get(self, NM(361), SITE(146218));
(void)({ const Value t227979[] = {({ const Value t227985 = ({ const Value t227984 = element(n3_88593, ({ Value t227981; t227981 = ({ const Value t227983 = get(({ Value t227982 = G.LANDS_2858; element(t227982, get(get(self, NM(150), SITE(146219)), NM(62), SITE(146220))); }), NM(555), SITE(146221)); if (t227983.none()) goto L227980; get(t227983, NM(556), SITE(146222)); }); L227980: t227981; })); truthy(t227984) ? t227984 : element(n3_88593, get(self, NM(1), SITE(146223))); }); truthy(t227985) ? t227985 : get(n3_88593, NM(511), SITE(146224)); })}; call(G.useHorns_591, undefined, t227979, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2241), SITE(146225)), null)) {
(void)f1810();
}
Value q2_88580 = ({ const Value t227989 = ({ const Value t227986[] = {Value(({ Value t227988 = get(t_88578, NM(93), SITE(146226)); (num(t227988) - num(({ const Value t227987 = get(self, NM(2241), SITE(146227)); !t227987.none() ? t227987 : get(t_88578, NM(93), SITE(146228)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp25_4098, undefined, t227986, uint32_t(3)); }); truthy(t227989) ? t227989 : Value(0.0); });
(void)({ const Value t227992 = (truthy(({ const Value t227990 = global(NM(1012), SITE(146231)); ({ const Value t227991[] = {get(t_88578, NM(93), SITE(146232))}; invoke(t227990, NM(1227), SITE(146233), t227991, uint32_t(1)); }); })) ? get(t_88578, NM(93), SITE(146229)) : get(self, NM(2241), SITE(146230))); set(self, NM(2241), t227992, SITE(146234)); t227992; });
(void)({ const Value t227993 = self; const Value t227995 = get(t227993, NM(94), SITE(146235)); const Value t227996 = add(t227995, dt_88579); set(t227993, NM(94), t227996, SITE(146236)); t227996; });
Value a2_88581 = get(self, NM(1680), SITE(146237)); Value v_88582 = ({ const Value t227998 = ({ const Value t227997 = get(t_88578, NM(1373), SITE(146238)); !t227997.none() ? t227997 : Value((num(get(t_88578, NM(1739), SITE(146239))) / 3.6)); }); truthy(t227998) ? t227998 : Value(0.0); }); Value i_88583 = ({ const Value t227999 = get(self, NM(3283), SITE(146240)); invoke(t227999, NM(898), SITE(146241), nullptr, uint32_t(0)); });
(void)({ const Value t228000 = self; ({ const Value t228001[] = {v_88582, dt_88579}; invoke(t228000, NM(3076), SITE(146242), t228001, uint32_t(2)); }); });
(void)({ const Value t228002 = self; const Value t228004 = get(t228002, NM(1680), SITE(146243)); const Value t228005 = add(t228004, Value((num(v_88582) * num(q2_88580)))); set(t228002, NM(1680), t228005, SITE(146244)); t228005; });
(void)({ const Value t228006 = self; const Value t228008 = get(t228006, NM(3140), SITE(146245)); const Value t228009 = add(t228008, Value((std::fabs(num(v_88582)) * num(q2_88580)))); set(t228006, NM(3140), t228009, SITE(146246)); t228009; });
if (!equal(get(self, NM(295), SITE(146247)), i_88583)) {
{
(void)({ const Value t228010 = i_88583; set(self, NM(295), t228010, SITE(146248)); t228010; });
(void)({ const Value t228011 = ({ 0.0; undefined; }); set(self, NM(1367), t228011, SITE(146249)); t228011; });
(void)({ const Value t228012 = get(self, NM(2108), SITE(146250)); ({ const Value t228013[] = {i_88583, ({ Obj* t228014 = object(2); copyInto(t228014, ({ const Value t228015 = get(self, NM(3283), SITE(146251)); invoke(t228015, NM(2072), SITE(146252), nullptr, uint32_t(0)); })); t228014->put(NM(1405), null); Value{t228014}; })}; invoke(t228012, NM(2170), SITE(146253), t228013, uint32_t(2)); }); });
}
}
(void)({ const Value t228016 = get(self, NM(2108), SITE(146254)); ({ const Value t228017[] = {t_88578, dt_88579, get(self, NM(1680), SITE(146255))}; invoke(t228016, NM(370), SITE(146256), t228017, uint32_t(3)); }); });
(void)({ const Value t228018 = self; ({ const Value t228019[] = {t_88578, dt_88579, i_88583}; invoke(t228018, NM(3539), SITE(146257), t228019, uint32_t(3)); }); });
(void)({ const Value t228020 = self; const Value t228022 = get(t228020, NM(513), SITE(146258)); const Value t228023 = add(t228022, Value(((num(({ const Value t228024 = get(t_88578, NM(2364), SITE(146259)); truthy(t228024) ? t228024 : get(t_88578, NM(1739), SITE(146260)); })) / 3.6) * num(q2_88580)))); set(t228020, NM(513), t228023, SITE(146261)); t228023; });
Value rate_88584 = ({ Value t228025 = get(self, NM(90), SITE(146262)); Value t228026 = get(get(self, NM(150), SITE(146263)), NM(455), SITE(146264)); f1823(t228025, t228026, get(self, NM(68), SITE(146265))); });
(void)({ const Value t228028 = ({ const Value t228027[] = {get(self, NM(68), SITE(146266)), rate_88584, dt_88579}; call(G.clock2_526, undefined, t228027, uint32_t(3)); }); set(self, NM(68), t228028, SITE(146267)); t228028; });
(void)({ const Value t228029 = get(self, NM(2107), SITE(146268)); ({ const Value t228030[] = {dt_88579, made(SHAPE(2174), {get(self, NM(1680), SITE(146269)), v_88582, get(self, NM(68), SITE(146270)), rate_88584})}; invoke(t228029, NM(370), SITE(146271), t228030, uint32_t(2)); }); });
Value tank2_88585 = ({ const Value t228031 = get(self, NM(3283), SITE(146272)); invoke(t228031, NM(1938), SITE(146273), nullptr, uint32_t(0)); }); Value D9_88586 = get(self, NM(850), SITE(146274)); Value booked_88587 = get(D9_88586, NM(335), SITE(146275)); Value inside9_88588 = get(D9_88586, NM(404), SITE(146276)); Value pressed_88589 = ({ const Value t228033 = ({ const Value t228032 = get(self, NM(492), SITE(146277)); truthy(t228032) ? t228032 : get(self, NM(2244), SITE(146278)); }); !truthy(t228033) ? t228033 : Value(!truthy(get(D9_88586, NM(1205), SITE(146279)))); }); Value f3_88590 = ({ const Value t228048 = ({ const Value t228034 = D9_88586; ({ const Value t228035[] = {made(SHAPE(2196), {get(self, NM(1680), SITE(146280)), v_88582, q2_88580, ({ const Value t228036 = get(self, NM(492), SITE(146281)); truthy(t228036) ? t228036 : get(self, NM(2244), SITE(146282)); }), ({ const Value t228037 = get(t_88578, NM(522), SITE(146283)); !t228037.none() ? t228037 : Value(1.0); }), Value(Jmax(0.0, ({ double t228041 = (num(tank2_88585) - num(get(t_88578, NM(2243), SITE(146284)))); Jmin(t228041, ({ Value t228040 = ({ const Value t228038 = (less(get(self, NM(1970), SITE(146287)), Value(0.0), 1) ? get(self, NM(1314), SITE(146285)) : Value((num(tank2_88585) - num(get(t_88578, NM(2243), SITE(146286)))))); set(self, NM(1314), t228038, SITE(146288)); t228038; }); (num(t228040) - num(({ const Value t228039 = get(self, NM(1970), SITE(146289)); truthy(t228039) ? t228039 : Value(0.0); }))); })); }))), Value((truthy(({ Value t228043; t228043 = ({ const Value t228045 = get(({ const Value t228044 = get(self, NM(3283), SITE(146290)); invoke(t228044, NM(3540), SITE(146291), nullptr, uint32_t(0)); }), NM(2184), SITE(146292)); if (t228045.none()) goto L228042; get(t228045, NM(850), SITE(146293)); }); L228042: t228043; })) ? 1.0 : 0.0)), Value(less(get(t_88578, NM(2249), SITE(146294)), Value(30.0), 0)), lengthOf(element(G.ART_1119, i_88583), SITE(146295)), ({ const Value t228047 = get(({ const Value t228046[] = {get(self, NM(90), SITE(146296))}; call(G.liveOf_1422, undefined, t228046, uint32_t(1)); }), NM(1370), SITE(146297)); invoke(t228047, NM(947), SITE(146298), nullptr, uint32_t(0)); })})}; invoke(t228034, NM(370), SITE(146299), t228035, uint32_t(1)); }); }); set(self, NM(414), t228048, SITE(146300)); t228048; });
(void)({ a2_88581; undefined; });
(void)({ const bool t228049 = false; set(self, NM(2244), Value(t228049), SITE(146301)); t228049; });
{
Value g_88594 = ({ const Value t228050 = get(self, NM(3283), SITE(146302)); invoke(t228050, NM(3540), SITE(146303), nullptr, uint32_t(0)); }); Value lead_88595 = ({ const Value t228051[] = {D9_88586, get(({ const Value t228052[] = {get(self, NM(90), SITE(146304))}; call(G.liveOf_1422, undefined, t228052, uint32_t(1)); }), NM(555), SITE(146305)), v_88582}; call(G.keepRight_4067, undefined, t228051, uint32_t(3)); }); Value a__88596 = ({ const Value t228055 = ({ const Value t228054 = self; Value t228053 = get(t228054, NM(3541), SITE(146306)); if (!truthy(t228053)) { t228053 = construct(G.Aid_4082, nullptr, uint32_t(0)); set(t228054, NM(3541), t228053, SITE(146307)); } t228053; }); ({ const Value t228056[] = {(!truthy(get(self, NM(892), SITE(146322))) ? made(SHAPE(2197), {v_88582, q2_88580, D9_88586, lead_88595, Value(less(({ Value t228058; t228058 = ({ const Value t228059 = get(g_88594, NM(2184), SITE(146308)); if (t228059.none()) goto L228057; get(t228059, NM(831), SITE(146309)); }); L228057: t228058; }), Value(0.0), 1)), get(g_88594, NM(1751), SITE(146310)), get(g_88594, NM(510), SITE(146311)), get(get(g_88594, NM(2184), SITE(146312)), NM(204), SITE(146313)), get(t_88578, NM(57), SITE(146314)), get(t_88578, NM(28), SITE(146315)), get(({ const Value t228060 = get(self, NM(3283), SITE(146316)); invoke(t228060, NM(2072), SITE(146317), nullptr, uint32_t(0)); }), NM(1748), SITE(146318)), get(t_88578, NM(1749), SITE(146319)), get(t_88578, NM(2248), SITE(146320)), get(t_88578, NM(2276), SITE(146321))}) : made(SHAPE(2198), {made(SHAPE(2199), {null})}))}; invoke(t228055, NM(370), SITE(146323), t228056, uint32_t(1)); }); });
Value a3_88597 = a__88596;
Value T4_88598 = get(({ const Value t228061[] = {get(self, NM(90), SITE(146324))}; call(G.liveOf_1422, undefined, t228061, uint32_t(1)); }), NM(555), SITE(146325));
(void)({ const bool t228062 = false; set(T4_88598, NM(2562), Value(t228062), SITE(146326)); t228062; });
if (((((!truthy(a3_88597) && equal(({ Value t228064; t228064 = ({ const Value t228065 = get(g_88594, NM(2184), SITE(146327)); if (t228065.none()) goto L228063; get(t228065, NM(831), SITE(146328)); }); L228063: t228064; }), Value(0.0))) && !truthy(get(self, NM(892), SITE(146329)))) && !truthy(get(D9_88586, NM(335), SITE(146330)))) && !truthy(get(D9_88586, NM(404), SITE(146331))))) {
{
Value e_88599 = ({ const Value t228068 = ({ const Value t228067 = self; Value t228066 = get(t228067, NM(3542), SITE(146332)); if (!truthy(t228066)) { t228066 = construct(G.Ease_4083, nullptr, uint32_t(0)); set(t228067, NM(3542), t228066, SITE(146333)); } t228066; }); ({ const Value t228069[] = {made(SHAPE(2200), {v_88582, q2_88580, (truthy(({ const bool t228072 = less(v_88582, Value(0.5), 1); t228072 ? Value(t228072) : get(get(self, NM(3542), SITE(146336)), NM(171), SITE(146337)); })) ? ({ const Value t228070 = T4_88598; ({ const Value t228071[] = {get(self, NM(1680), SITE(146334))}; invoke(t228070, NM(3543), SITE(146335), t228071, uint32_t(1)); }); }) : null), get(g_88594, NM(1751), SITE(146338)), get(g_88594, NM(510), SITE(146339)), get(t_88578, NM(2276), SITE(146340)), get(get(g_88594, NM(2184), SITE(146341)), NM(204), SITE(146342)), get(t_88578, NM(57), SITE(146343)), get(t_88578, NM(28), SITE(146344)), get(({ const Value t228073 = get(self, NM(3283), SITE(146345)); invoke(t228073, NM(2072), SITE(146346), nullptr, uint32_t(0)); }), NM(1748), SITE(146347)), get(t_88578, NM(1749), SITE(146348)), get(t_88578, NM(2248), SITE(146349))})}; invoke(t228068, NM(370), SITE(146350), t228069, uint32_t(1)); }); });
(void)({ const bool t228074 = !!truthy(e_88599); set(T4_88598, NM(2562), Value(t228074), SITE(146351)); t228074; });
(void)(a3_88597 = e_88599);
}
}
(void)({ const Value t228075 = a3_88597; set(self, NM(3544), t228075, SITE(146352)); t228075; });
(void)({ Value t228077; t228077 = ({ const Value t228078 = get(self, NM(3283), SITE(146353)); const Value t228079 = get(t228078, NM(3544), SITE(146354)); if (t228079.none()) goto L228076; ({ const Value t228080[] = {a3_88597}; call(t228079, t228078, t228080, uint32_t(1)); }); }); L228076: t228077; });
}
(void)({ const Value t228081 = self; ({ const Value t228082[] = {t_88578, v_88582, made(SHAPE(2201), {booked_88587, inside9_88588, pressed_88589})}; invoke(t228081, NM(1204), SITE(146355), t228082, uint32_t(3)); }); });
if (less(get(f3_88590, NM(495), SITE(146356)), Value(0.0), 1)) {
{
(void)({ const Value t228083 = self; const Value t228085 = get(t228083, NM(1970), SITE(146357)); const Value t228086 = add(t228085, get(f3_88590, NM(495), SITE(146358))); set(t228083, NM(1970), t228086, SITE(146359)); t228086; });
(void)({ const Value t228089 = ({ Value t228088 = ({ const Value t228087 = get(self, NM(3547), SITE(146360)); truthy(t228087) ? t228087 : Value(0.0); }); add(t228088, get(f3_88590, NM(495), SITE(146361))); }); set(self, NM(3547), t228089, SITE(146362)); t228089; });
if (less(get(self, NM(3547), SITE(146363)), Value(0.15), 1)) {
{
(void)({ const Value t228090 = get(self, NM(3283), SITE(146364)); ({ const Value t228091[] = {TX(17), made(SHAPE(962), {get(self, NM(3547), SITE(146365))})}; invoke(t228090, NM(2174), SITE(146366), t228091, uint32_t(2)); }); });
(void)({ const double t228092 = 0.0; set(self, NM(3547), Value(t228092), SITE(146367)); t228092; });
}
}
}
} else {
if (((!equal(get(f3_88590, NM(494), SITE(146368)), TX(638)) && !equal(get(f3_88590, NM(494), SITE(146369)), TX(639))) && (equal(get(f3_88590, NM(494), SITE(146370)), TX(189)) || !truthy(get(self, NM(492), SITE(146371)))))) {
(void)({ const double t228093 = 0.0; set(self, NM(1970), Value(t228093), SITE(146372)); t228093; });
}
}
double see3_88591 = (less(v_88582, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_88590, NM(494), SITE(146373)), TX(18)) || equal(get(f3_88590, NM(494), SITE(146374)), TX(638))) || equal(get(f3_88590, NM(494), SITE(146375)), TX(639))) || equal(get(f3_88590, NM(494), SITE(146376)), TX(637))) ? 0.44 : 0.34));
(void)({ const Value t228094 = self; const Value t228096 = get(t228094, NM(6), SITE(146377)); const Value t228097 = add(t228096, Value(({ double t228098 = (see3_88591 - num(get(self, NM(6), SITE(146378)))); (t228098 * (1.0 - std::exp(((-num(dt_88579)) * 1.1)))); }))); set(t228094, NM(6), t228097, SITE(146379)); t228097; });
{
Value A3_88600 = element(G.ART_1119, i_88583); Value w_88601 = ({ const Value t228099 = get(get(self, NM(81), SITE(146380)), NM(32), SITE(146381)); truthy(t228099) ? t228099 : Value(440.0); });
(void)({ const Value t228100 = dt_88579; set(self, NM(3548), t228100, SITE(146382)); t228100; });
(void)({ const Value t228101 = get(self, NM(1302), SITE(146383)); ({ const Value t228102[] = {t_88578, dt_88579, made(SHAPE(2202), {get(self, NM(6), SITE(146384)), Value(Jmin(0.25, ((num(lengthOf(A3_88600, SITE(146385))) * 7.0) / num(w_88601)))), Value((Jmin(0.3, ((num(lengthOf(A3_88600, SITE(146386))) * 7.0) / num(w_88601))) + 0.04)), get(element(get(A3_88600, NM(552), SITE(146387)), 0.0), NM(97), SITE(146388)), get(self, NM(19), SITE(146389)), get(self, NM(257), SITE(146390)), ({ Value t228104; t228104 = ({ const Value t228105 = get(self, NM(1863), SITE(146391)); if (t228105.none()) goto L228103; get(t228105, NM(2078), SITE(146392)); }); L228103: t228104; })})}; invoke(t228101, NM(370), SITE(146393), t228102, uint32_t(3)); }); });
(void)({ Value t228111 = get(self, NM(2108), SITE(146396)); ({ const Value t228110 = ({ const Value t228109 = ({ Value t228107; t228107 = ({ const Value t228108 = get(self, NM(1863), SITE(146394)); if (t228108.none()) goto L228106; get(t228108, NM(607), SITE(146395)); }); L228106: t228107; }); truthy(t228109) ? t228109 : Value(0.0); }); set(t228111, NM(3240), t228110, SITE(146397)); t228110; }); });
}
Value live3_88592 = ({ const Value t228112[] = {get(self, NM(90), SITE(146398))}; call(G.liveOf_1422, undefined, t228112, uint32_t(1)); });
if (({ Value t228113 = get(get(live3_88592, NM(839), SITE(146399)), NM(2650), SITE(146400)); !equal(t228113, get(self, NM(3549), SITE(146401))); })) {
{
(void)({ Value t228117 = get(live3_88592, NM(839), SITE(146405)); ({ const Value t228116 = ({ const Value t228114 = get(get(self, NM(3283), SITE(146402)), NM(1479), SITE(146403)); ({ const Value t228115[] = {TX(13597), Value(object())}; invoke(t228114, NM(147), SITE(146404), t228115, uint32_t(2)); }); }); set(t228117, NM(1784), t228116, SITE(146406)); t228116; }); });
(void)({ Value t228121 = get(live3_88592, NM(839), SITE(146409)); ({ const Value t228120 = ({ const Value t228119 = self; Value t228118 = get(t228119, NM(3549), SITE(146407)); if (!truthy(t228118)) { t228118 = Value(function(w15724, "", 1, {self}, 2)); set(t228119, NM(3549), t228118, SITE(146408)); } t228118; }); set(t228121, NM(2650), t228120, SITE(146410)); t228120; }); });
}
}
(void)({ const Value t228122 = get(live3_88592, NM(839), SITE(146411)); set(self, NM(839), t228122, SITE(146412)); t228122; });
for (Walk t228123(listed({get(get(live3_88592, NM(555), SITE(146413)), NM(1299), SITE(146414)), get(get(live3_88592, NM(465), SITE(146415)), NM(1299), SITE(146416)), get(live3_88592, NM(1299), SITE(146417))})); t228123.next();) { Value l_88603 = t228123.now();
while (truthy(lengthOf(l_88603, SITE(146418)))) {
(void)({ const Value t228124 = get(self, NM(1299), SITE(146419)); ({ const Value t228125[] = {({ const Value t228126 = l_88603; invoke(t228126, NM(200), SITE(146420), nullptr, uint32_t(0)); })}; invoke(t228124, NM(5), SITE(146421), t228125, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1299), SITE(146422)), SITE(146423)), Value(40.0), 1)) {
(void)({ const Value t228127 = get(self, NM(1299), SITE(146424)); invoke(t228127, NM(200), SITE(146425), nullptr, uint32_t(0)); });
}
(void)({ const Value t228128 = get(get(live3_88592, NM(555), SITE(146426)), NM(173), SITE(146427)); set(self, NM(173), t228128, SITE(146428)); t228128; });
if ((Jmod(({ const Value t228129 = self; const double t228131 = num(get(t228129, NM(86), SITE(146429))); const double t228132 = (t228131 + 1.0); set(t228129, NM(86), Value(t228132), SITE(146430)); t228131; }), 3.0) == 0.0)) {
{
Value c2_88604 = ({ const Value t228135 = ({ const Value t228133 = get(self, NM(90), SITE(146431)); ({ const Value t228134[] = {get(self, NM(1680), SITE(146432)), get(self, NM(68), SITE(146433))}; invoke(t228133, NM(370), SITE(146434), t228134, uint32_t(2)); }); }); set(self, NM(91), t228135, SITE(146435)); t228135; });
(void)({ const Value t228136 = get(self, NM(3283), SITE(146436)); ({ const Value t228137[] = {TX(2607), made(SHAPE(2203), {element(c2_88604, 0.0), element(c2_88604, 1.0), element(c2_88604, 2.0), element(c2_88604, 3.0), element(c2_88604, 4.0)})}; invoke(t228136, NM(2174), SITE(146437), t228137, uint32_t(2)); }); });
{
Value e_88605 = ({ Value t228138 = get(self, NM(90), SITE(146438)); f4238(t228138, get(self, NM(1680), SITE(146439))); }); Value o_88606 = ({ const Value t228140 = self; Value t228139 = get(t228140, NM(175), SITE(146440)); if (!truthy(t228139)) { t228139 = Value(array()); set(t228140, NM(175), t228139, SITE(146441)); } t228139; });
if (truthy(({ const bool t228143 = (Jmod(num(get(self, NM(86), SITE(146442))), 60.0) == 1.0); t228143 ? Value(t228143) : ({ const Value t228141 = e_88605; ({ const Value t228142[] = {Value(function(w15725, "", 2, {o_88606}, 2))}; invoke(t228141, NM(8), SITE(146443), t228142, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t228144 = e_88605; set(self, NM(175), t228144, SITE(146444)); t228144; });
(void)({ const Value t228145 = get(self, NM(3283), SITE(146445)); ({ const Value t228146[] = {TX(13693), made(SHAPE(2204), {element(e_88605, 0.0), element(e_88605, 1.0), element(e_88605, 2.0), element(e_88605, 3.0)})}; invoke(t228145, NM(2174), SITE(146446), t228146, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146447))), 600.0) == 1.0)) {
(void)({ const Value t228147 = self; invoke(t228147, NM(1223), SITE(146448), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146449))), 6.0) == 1.0)) {
(void)({ const Value t228148 = get(self, NM(2107), SITE(146450)); ({ const Value t228149[] = {Value(function(w15726, "", 2, {self}, 2)), made(SHAPE(2205), {Value((truthy(({ const Value t228150 = regex(TX(13694), ""); ({ const Value t228151[] = {get(f3_88590, NM(494), SITE(146451))}; invoke(t228150, NM(186), SITE(146452), t228151, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t228152 = get(self, NM(3283), SITE(146453)); invoke(t228152, NM(3540), SITE(146454), nullptr, uint32_t(0)); }), NM(395), SITE(146455)), Value(0.0)))})}; invoke(t228148, NM(1980), SITE(146456), t228149, uint32_t(2)); }); });
}
(void)({ const Value t228153 = self; invoke(t228153, NM(54), SITE(146457), nullptr, uint32_t(0)); });
return undefined;
}
// arrow 138251
Value w15732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88635 = c[0]; Value w_88636 = c[1]; Value y_88637 = c[2]; 
if (!equal(({ const Value t228222 = ({ Value t228219; t228219 = ({ const Value t228221 = get(({ const Value t228220 = get(self, NM(3283), SITE(146526)); invoke(t228220, NM(3540), SITE(146527), nullptr, uint32_t(0)); }), NM(2184), SITE(146528)); if (t228221.none()) goto L228218; get(t228221, NM(831), SITE(146529)); }); L228218: t228219; }); !t228222.none() ? t228222 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_88638 = get(self, NM(850), SITE(146530)); Value f3_88639 = get(self, NM(414), SITE(146531)); Value on13_88640 = ({ const Value t228224 = ({ const Value t228223 = get(D9_88638, NM(335), SITE(146532)); !truthy(t228223) ? t228223 : Value(!truthy(get(D9_88638, NM(404), SITE(146533)))); }); !truthy(t228224) ? t228224 : get(f3_88639, NM(496), SITE(146534)); });
(void)({ const Value t228229 = ({ Value t228228 = ({ const Value t228225 = get(self, NM(3550), SITE(146535)); truthy(t228225) ? t228225 : Value(0.0); }); add(t228228, Value((({ double t228227 = (truthy(on13_88640) ? 1.0 : 0.0); (t228227 - num(({ const Value t228226 = get(self, NM(3550), SITE(146536)); truthy(t228226) ? t228226 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3550), t228229, SITE(146537)); t228229; });
if (less(get(self, NM(3550), SITE(146538)), Value(0.03), 0)) {
return undefined;
}
bool lit6_88641 = (Jmod((num(get(self, NM(94), SITE(146539))) * 1.45), 1.0) < 0.55); double X_88642 = Jround((num(w_88636) / 2.0)); double Y_88643 = Jround(num(y_88637));
(void)({ const Value t228230 = x_88635; invoke(t228230, NM(54), SITE(146540), nullptr, uint32_t(0)); });
(void)({ const double t228231 = (num(get(self, NM(3550), SITE(146541))) * 0.6); set(x_88635, NM(151), Value(t228231), SITE(146542)); t228231; });
(void)({ const Value t228232 = TX(13712); set(x_88635, NM(49), t228232, SITE(146543)); t228232; });
(void)({ const Value t228233 = x_88635; invoke(t228233, NM(132), SITE(146544), nullptr, uint32_t(0)); });
(void)({ const Value t228234 = x_88635; ({ const Value t228235[] = {Value((X_88642 + 4.0)), Value(Y_88643), Value(14.0), Value(0.0), Value(7.0)}; invoke(t228234, NM(146), SITE(146545), t228235, uint32_t(5)); }); });
(void)({ const Value t228236 = x_88635; invoke(t228236, NM(134), SITE(146546), nullptr, uint32_t(0)); });
(void)({ const double t228237 = (num(get(self, NM(3550), SITE(146547))) * (lit6_88641 ? 1.0 : 0.25)); set(x_88635, NM(151), Value(t228237), SITE(146548)); t228237; });
(void)({ const Value t228238 = TX(13713); set(x_88635, NM(49), t228238, SITE(146549)); t228238; });
(void)({ const Value t228239 = x_88635; invoke(t228239, NM(132), SITE(146550), nullptr, uint32_t(0)); });
(void)({ const Value t228240 = x_88635; ({ const Value t228241[] = {Value((X_88642 + 13.0)), Value(Y_88643)}; invoke(t228240, NM(139), SITE(146551), t228241, uint32_t(2)); }); });
(void)({ const Value t228242 = x_88635; ({ const Value t228243[] = {Value((X_88642 + 4.0)), Value((Y_88643 - 7.0))}; invoke(t228242, NM(138), SITE(146552), t228243, uint32_t(2)); }); });
(void)({ const Value t228244 = x_88635; ({ const Value t228245[] = {Value((X_88642 + 4.0)), Value((Y_88643 - 3.0))}; invoke(t228244, NM(138), SITE(146553), t228245, uint32_t(2)); }); });
(void)({ const Value t228246 = x_88635; ({ const Value t228247[] = {Value((X_88642 - 5.0)), Value((Y_88643 - 3.0))}; invoke(t228246, NM(138), SITE(146554), t228247, uint32_t(2)); }); });
(void)({ const Value t228248 = x_88635; ({ const Value t228249[] = {Value((X_88642 - 5.0)), Value((Y_88643 + 3.0))}; invoke(t228248, NM(138), SITE(146555), t228249, uint32_t(2)); }); });
(void)({ const Value t228250 = x_88635; ({ const Value t228251[] = {Value((X_88642 + 4.0)), Value((Y_88643 + 3.0))}; invoke(t228250, NM(138), SITE(146556), t228251, uint32_t(2)); }); });
(void)({ const Value t228252 = x_88635; ({ const Value t228253[] = {Value((X_88642 + 4.0)), Value((Y_88643 + 7.0))}; invoke(t228252, NM(138), SITE(146557), t228253, uint32_t(2)); }); });
(void)({ const Value t228254 = x_88635; invoke(t228254, NM(137), SITE(146558), nullptr, uint32_t(0)); });
(void)({ const Value t228255 = x_88635; invoke(t228255, NM(134), SITE(146559), nullptr, uint32_t(0)); });
(void)({ const Value t228256 = x_88635; invoke(t228256, NM(61), SITE(146560), nullptr, uint32_t(0)); });
return undefined;
}
// builtHorn 139976
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value i_89118 = c[0]; 
return made(SHAPE(626), {(truthy(({ Value t229439; t229439 = ({ const Value t229440 = element(G.BUILT_4236, i_89118); if (t229440.none()) goto L229438; get(t229440, NM(86), SITE(147783)); }); L229438: t229439; })) ? ({ const Value t229437 = ({ Value t229434; t229434 = ({ const Value t229436 = ({ const Value t229435[] = {get(element(G.BUILT_4236, i_89118), NM(86), SITE(147781))}; call(G.hornAt_4238, undefined, t229435, uint32_t(1)); }); if (t229436.none()) goto L229433; get(t229436, NM(18), SITE(147782)); }); L229433: t229434; }); truthy(t229437) ? t229437 : TX(13803); }) : (truthy(element(G.BUILT_4236, i_89118)) ? TX(189) : TX(13803))), ({ const Value t229444 = ({ Value t229442; t229442 = ({ const Value t229443 = element(G.BUILT_4236, i_89118); if (t229443.none()) goto L229441; get(t229443, NM(60), SITE(147784)); }); L229441: t229442; }); truthy(t229444) ? t229444 : TX(13804); })});
}
// ofWorth 139994
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89128 = c[0]; Value k_89129 = c[1]; 
return ({ const Value t229464[] = {Value((f4383(car3_89128) * num(k_89129)))}; call(G.round52_4133, undefined, t229464, uint32_t(1)); });
}
// ok 140386
Value w15988(const Call& c) { (void)c;      
return Value(true);
}
// function 142414
Value w16252(const Call& c) { (void)c;     Value c3_89763 = c[0]; 
return Value(less(get(c3_89763, NM(1780), SITE(149698)), Value(20.0), 1));
}
// function 142434
Value w16265(const Call& c) { (void)c;     Value x_89788 = c[0]; 
return get(get(x_89788, NM(524), SITE(149947)), NM(500), SITE(149948));
}
// function 142555
Value w16337(const Call& c) { (void)c;     Value l_89909 = c[0]; 
return get(l_89909, NM(1), SITE(150389));
}
// rival 142733
Value w16363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232512 = get(self, NM(3283), SITE(150722)); needObject(t232512); Value S37_89979 = get(t232512, NM(616), SITE(150723)); Value cars6_89980 = get(t232512, NM(1363), SITE(150724)); Value track3_89981 = get(t232512, NM(1405), SITE(150725)); Value describe2_89982 = get(t232512, NM(3307), SITE(150726)); Value run9_89983 = get(get(S37_89979, NM(2158), SITE(150727)), NM(304), SITE(150728)); Value t_89984 = ({ Value t232514; t232514 = ({ const Value t232515 = run9_89983; if (t232515.none()) goto L232513; get(t232515, NM(1968), SITE(150729)); }); L232513: t232514; });
if (!truthy(t_89984)) {
return null;
}
Value c2_89985 = element(cars6_89980, get(t_89984, NM(78), SITE(150730))); Value tr_89986 = ({ const Value t232516[] = {get(t_89984, NM(78), SITE(150731))}; call(track3_89981, undefined, t232516, uint32_t(1)); }); Value car3_89987 = ({ Obj* t232517 = object(1); copyInto(t232517, ({ const Value t232518[] = {get(t_89984, NM(78), SITE(150732)), TX(15)}; call(describe2_89982, undefined, t232518, uint32_t(2)); })); Value{t232517}; }); Value g_89988 = f4212(get(c2_89985, NM(950), SITE(150733)), MISSING); Value end_89989 = ({ Value t232519 = get(tr_89986, NM(1668), SITE(150734)); add(t232519, get(tr_89986, NM(2203), SITE(150735))); }); Value go4_89990 = ({ const Value t232520 = g_89988; ({ const Value t232521[] = {Value(function(w16364, "", 1, {}, 2))}; invoke(t232520, NM(475), SITE(150736), t232521, uint32_t(1)); }); }); double t0_89991 = (less(go4_89990, Value(0.0), 1) ? ((num(go4_89990) - ({ double t232523 = (num(element(g_89988, go4_89990)) - 0.305); (t232523 / Jmax(0.000001, ({ Value t232522 = element(g_89988, go4_89990); (num(t232522) - num(element(g_89988, (num(go4_89990) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_89992 = (num(({ const Value t232524[] = {g_89988, get(tr_89986, NM(1668), SITE(150737))}; call(G.crossing_3950, undefined, t232524, uint32_t(2)); })) - t0_89991); Value et_89993 = ({ const Value t232526 = ({ const Value t232525 = get(t_89984, NM(1919), SITE(150738)); !t232525.none() ? t232525 : get(t_89984, NM(1921), SITE(150739)); }); !t232526.none() ? t232526 : Value(base9_89992); }); double k_89994 = (base9_89992 / num(et_89993)); Value pos_89995 = Value(array());
{ double n3_90002 = 0.0;
for (; (n3_90002 < 1800.0); (n3_90002 = (n3_90002 + 1.0))) {
{
Value p_90003 = ({ const Value t232528[] = {g_89988, Value((Jmax(0.0, (t0_89991 + (({ double t232529 = (n3_90002 / 10.0); (t232529 - num(get(t_89984, NM(1438), SITE(150740)))); }) * k_89994))) * 10.0))}; call(G.along2_3948, undefined, t232528, uint32_t(2)); });
(void)({ const Value t232530 = pos_89995; ({ const Value t232531[] = {p_90003}; invoke(t232530, NM(5), SITE(150741), t232531, uint32_t(1)); }); });
if (less(p_90003, (looseEqual(get(t_89984, NM(1919), SITE(150744)), null) ? Value((num(get(tr_89986, NM(1668), SITE(150742))) * 0.4)) : get(tr_89986, NM(1668), SITE(150743))), 3)) {
break;
}
}
} }
Value all6_89996 = (looseEqual(get(t_89984, NM(1919), SITE(150747)), null) ? f4217(pos_89995, Value((num(get(tr_89986, NM(1668), SITE(150745))) * 0.4)), end_89989) : f4217(pos_89995, get(tr_89986, NM(1668), SITE(150746)), end_89989)); Value own8_89997 = ({ Obj* t232532 = object(3); copyInto(t232532, car3_89987); t232532->put(NM(1750), get(get(c2_89985, NM(1175), SITE(150748)), NM(1750), SITE(150749))); t232532->put(NM(2159), get(c2_89985, NM(2159), SITE(150750))); Value{t232532}; }); Value v_89998 = ({ Value t232533 = get(own8_89997, NM(2159), SITE(150751)); Value t232534 = get(c2_89985, NM(2206), SITE(150752)); f4219(own8_89997, t232533, t232534, all6_89996, get(tr_89986, NM(1668), SITE(150753))); }); Value d_89999 = ({ const Value t232535 = self; ({ const Value t232536[] = {run9_89983}; invoke(t232535, NM(822), SITE(150754), t232536, uint32_t(1)); }); }); Value x_90000 = (looseEqual(get(t_89984, NM(1919), SITE(150756)), null) ? null : add(({ const Value t232537[] = {all6_89996, get(tr_89986, NM(1668), SITE(150755))}; call(G.crossing_3950, undefined, t232537, uint32_t(2)); }), d_89999));
return made(SHAPE(2318), {get(t_89984, NM(18), SITE(150757)), all6_89996, get(t_89984, NM(78), SITE(150758)), d_89999, x_90000, (looseEqual(get(t_89984, NM(1919), SITE(150760)), null) ? Value((num(get(tr_89986, NM(1668), SITE(150759))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2319), {get(t_89984, NM(78), SITE(150761)), ({ Value t232540 = get(own8_89997, NM(1748), SITE(150762)); add(t232540, Value(({ Value t232539 = get(c2_89985, NM(2206), SITE(150763)); (num(t232539) * ({ Value t232538 = get(own8_89997, NM(1749), SITE(150764)); (num(t232538) - num(get(own8_89997, NM(1748), SITE(150765)))); })); }))); }), all6_89996, get(v_89998, NM(28), SITE(150766)), get(v_89998, NM(1751), SITE(150767)), d_89999})});
}
// reach4 144077
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90368 = c[0]; Value X_90369 = c[1]; Value Y_90370 = c[2]; Value both_90371 = c[3]; 
Value d_90372 = ({ const Value t233448 = get(m3_90368, NM(85), SITE(151735)); truthy(t233448) ? t233448 : Value(1.0); }); Value q2_90373 = listed({Value((num(Y_90370) - G.LIE_4413)), ({ const Value t233449[] = {Value(((num(d_90372) * (num(get(m3_90368, NM(0), SITE(151736))) - num(X_90369))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp33_4409, undefined, t233449, uint32_t(3)); })});
double n3_90374 = num(({ const Value t233450 = global(NM(39), SITE(151737)); ({ Arr* t233451 = array(1); spread(t233451, q2_90373); const Value t233451r = invoke(t233450, NM(1650), SITE(151738), t233451->a, uint32_t(t233451->n)); keep(t233451); t233451r; }); })); double f3_90375 = ((n3_90374 > 0.53) ? (0.53 / n3_90374) : 1.0);
(void)({ const Value t233453 = ({ Obj* t233452 = object(3); copyInto(t233452, get(m3_90368, NM(601), SITE(151739))); t233452->put(NM(65), listed({Value((num(element(q2_90373, 0.0)) * f3_90375)), Value((num(element(q2_90373, 1.0)) * f3_90375))})); copyInto(t233452, (truthy(both_90371) ? made(SHAPE(757), {listed({Value((num(element(q2_90373, 0.0)) * f3_90375)), Value(((num(element(q2_90373, 1.0)) * f3_90375) - 0.16))})}) : Value(0.0))); Value{t233452}; }); set(m3_90368, NM(601), t233453, SITE(151740)); t233453; });
return m3_90368;
}
// function 144652
Value w16584(const Call& c) { (void)c;     Value p2_90489 = c[0]; 
(void)({ const Value t233770 = p2_90489; ({ const Value t233771[] = {TX(14657), TX(3702), TX(14658), Value(0.014)}; invoke(t233770, NM(755), SITE(151903), t233771, uint32_t(4)); }); });
(void)({ const Value t233772 = p2_90489; ({ const Value t233773[] = {TX(14659), Value(0.0), TX(3702), Value(0.05)}; invoke(t233772, NM(755), SITE(151904), t233773, uint32_t(4)); }); });
(void)({ const Value t233774 = p2_90489; ({ const Value t233775[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14660), Value(1.0)}; invoke(t233774, NM(97), SITE(151905), t233775, uint32_t(6)); }); });
(void)({ const Value t233776 = p2_90489; ({ const Value t233777[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2275)}; invoke(t233776, NM(97), SITE(151906), t233777, uint32_t(5)); }); });
(void)({ const Value t233778 = p2_90489; ({ const Value t233779[] = {TX(14661), Value((-0.19)), Value(0.012), Value(0.024), TX(14662)}; invoke(t233778, NM(93), SITE(151907), t233779, uint32_t(5)); }); });
(void)({ const Value t233780 = p2_90489; ({ const Value t233781[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14663), Value(1.0), Value(0.01)}; invoke(t233780, NM(97), SITE(151908), t233781, uint32_t(7)); }); });
(void)({ const Value t233782 = p2_90489; ({ const Value t233783[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3698)}; invoke(t233782, NM(97), SITE(151909), t233783, uint32_t(5)); }); });
(void)({ const Value t233784 = p2_90489; ({ const Value t233785[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3711)}; invoke(t233784, NM(97), SITE(151910), t233785, uint32_t(5)); }); });
(void)({ const Value t233786 = p2_90489; ({ const Value t233787[] = {Value(0.13), Value(0.035), Value(0.012), TX(2428)}; invoke(t233786, NM(80), SITE(151911), t233787, uint32_t(4)); }); });
(void)({ const Value t233788 = p2_90489; ({ const Value t233789[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2275), TX(3778), Value(0.008)}; invoke(t233788, NM(97), SITE(151912), t233789, uint32_t(7)); }); });
(void)({ const Value t233790 = p2_90489; ({ const Value t233791[] = {TX(7687), Value(0.055), Value(0.158), Value(0.016), TX(3534)}; invoke(t233790, NM(93), SITE(151913), t233791, uint32_t(5)); }); });
return undefined;
}
// lift 145297
Value w16745(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4506;
}
// lift5 145815
Value w16788(const Call& c) { (void)c;      
return undefined;
}
// function 147003
Value w16951(const Call& c) { (void)c;   const bool truck3_91288 = truthy(c.fn->held_()[0]); const Value shop2_91276 = c.fn->held_()[1];  Value p2_91315 = c[0]; 
(void)({ const Value t236110 = p2_91315; ({ const Value t236111[] = {Value(1.18), Value(0.0), Value(function(w16952, "", 1, {Value(truck3_91288), shop2_91276}, 2))}; invoke(t236110, NM(404), SITE(153598), t236111, uint32_t(3)); }); });
if (equal(get(get(shop2_91276, NM(524), SITE(153599)), NM(1818), SITE(153600)), TX(4092))) {
{
(void)({ const Value t236112 = p2_91315; ({ const Value t236113[] = {Value((-2.05)), Value(0.0), Value(function(w16955, "", 1, {}, 2))}; invoke(t236112, NM(404), SITE(153601), t236113, uint32_t(3)); }); });
(void)({ const Value t236114 = p2_91315; ({ const Value t236115[] = {Value((-1.62)), Value(0.0), Value(function(w16956, "", 1, {}, 2))}; invoke(t236114, NM(404), SITE(153602), t236115, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_91276, NM(524), SITE(153603)), NM(1818), SITE(153604)), TX(4106))) {
(void)({ const Value t236116 = p2_91315; ({ const Value t236117[] = {Value((-1.95)), Value(0.0), Value(function(w16957, "", 1, {}, 2))}; invoke(t236116, NM(404), SITE(153605), t236117, uint32_t(3)); }); });
} else {
if (!truck3_91288) {
(void)({ const Value t236118 = p2_91315; ({ const Value t236119[] = {Value((-1.95)), Value(0.0), Value(function(w16958, "", 1, {}, 2))}; invoke(t236118, NM(404), SITE(153606), t236119, uint32_t(3)); }); });
}
}
}
return undefined;
}
// still 147120
Value w16975(const Call& c) { Globals& G = *now_; (void)c;     Value x_91360 = c[0]; Value V3_91361 = c[1]; Value P14_91362 = c[2]; Value s2_91363 = c[3]; 
const Value t236254 = V3_91361; needObject(t236254); Value k_91364 = get(t236254, NM(107), SITE(153704)); Value X_91365 = get(t236254, NM(76), SITE(153705)); Value g_91366 = get(t236254, NM(33), SITE(153706)); Value w_91367 = get(t236254, NM(32), SITE(153707)); Value h4_91368 = get(t236254, NM(155), SITE(153708)); Value B8_91369 = get(V3_91361, NM(799), SITE(153709)); Value R3_91370 = ({ const Value t236255[] = {Value(31.0)}; call(G.rng6_4566, undefined, t236255, uint32_t(1)); }); Value p_91371 = ({ const Value t236256[] = {x_91360, k_91364}; construct(G.Pen4_3708, t236256, uint32_t(2)); }); double L2_91372 = (num(w_91367) / num(k_91364));
Value G14_91373 = ({ const Value t236257 = x_91360; ({ const Value t236258[] = {Value(0.0), Value(0.0), Value(0.0), B8_91369}; invoke(t236257, NM(225), SITE(153710), t236258, uint32_t(4)); }); });
(void)({ const Value t236259 = G14_91373; ({ const Value t236260[] = {Value(0.0), TX(14956)}; invoke(t236259, NM(226), SITE(153711), t236260, uint32_t(2)); }); });
(void)({ const Value t236261 = G14_91373; ({ const Value t236262[] = {Value(1.0), TX(14957)}; invoke(t236261, NM(226), SITE(153712), t236262, uint32_t(2)); }); });
(void)({ const Value t236263 = G14_91373; set(x_91360, NM(49), t236263, SITE(153713)); t236263; });
(void)({ const Value t236264 = x_91360; ({ const Value t236265[] = {Value(0.0), Value(0.0), w_91367, B8_91369}; invoke(t236264, NM(235), SITE(153714), t236265, uint32_t(4)); }); });
(void)({ const Value t236266 = p_91371; ({ const Value t236267[] = {Value(0.0), B8_91369, Value(function(w16976, "", 1, {Value(L2_91372), R3_91370}, 2))}; invoke(t236266, NM(6), SITE(153715), t236267, uint32_t(3)); }); });
(void)(G14_91373 = ({ const Value t236268 = x_91360; ({ const Value t236269[] = {Value(0.0), B8_91369, Value(0.0), g_91366}; invoke(t236268, NM(225), SITE(153716), t236269, uint32_t(4)); }); }));
(void)({ const Value t236270 = G14_91373; ({ const Value t236271[] = {Value(0.0), TX(14958)}; invoke(t236270, NM(226), SITE(153717), t236271, uint32_t(2)); }); });
(void)({ const Value t236272 = G14_91373; ({ const Value t236273[] = {Value(1.0), TX(14959)}; invoke(t236272, NM(226), SITE(153718), t236273, uint32_t(2)); }); });
(void)({ const Value t236274 = G14_91373; set(x_91360, NM(49), t236274, SITE(153719)); t236274; });
(void)({ const Value t236275 = x_91360; ({ const Value t236276[] = {Value(0.0), B8_91369, w_91367, Value((num(h4_91368) - num(B8_91369)))}; invoke(t236275, NM(235), SITE(153720), t236276, uint32_t(4)); }); });
{ double n3_91379 = 0.0;
for (; (n3_91379 < (L2_91372 * 110.0)); (n3_91379 = (n3_91379 + 1.0))) {
{
(void)({ const Value t236278 = (less(call(R3_91370, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(14960) : TX(14961)); set(x_91360, NM(49), t236278, SITE(153721)); t236278; });
(void)({ const Value t236279 = x_91360; ({ const Value t236280[] = {Value((num(call(R3_91370, undefined, nullptr, uint32_t(0))) * num(w_91367))), add(B8_91369, Value(({ Value t236281 = call(R3_91370, undefined, nullptr, uint32_t(0)); (num(t236281) * (num(h4_91368) - num(B8_91369))); }))), Value(2.2), Value(1.5)}; invoke(t236279, NM(235), SITE(153722), t236280, uint32_t(4)); }); });
}
} }
(void)({ const Value t236282 = TX(14962); set(x_91360, NM(131), t236282, SITE(153723)); t236282; });
for (Walk t236283(listed({Value(0.2), Value(0.04)})); t236283.next();) { Value y_91380 = t236283.now();
{
(void)({ const double t236284 = (0.11 * num(k_91364)); set(x_91360, NM(135), Value(t236284), SITE(153724)); t236284; });
(void)({ const Value t236285 = x_91360; invoke(t236285, NM(132), SITE(153725), nullptr, uint32_t(0)); });
(void)({ const Value t236286 = x_91360; ({ const Value t236287[] = {({ const Value t236288[] = {add(get(P14_91362, NM(310), SITE(153726)), Value(0.3))}; call(X_91365, undefined, t236288, uint32_t(1)); }), Value((num(g_91366) - (num(y_91380) * num(k_91364))))}; invoke(t236286, NM(139), SITE(153727), t236287, uint32_t(2)); }); });
(void)({ const Value t236289 = x_91360; ({ const Value t236290[] = {({ const Value t236291[] = {add(get(P14_91362, NM(99), SITE(153728)), Value(1.0))}; call(X_91365, undefined, t236291, uint32_t(1)); }), Value((num(g_91366) - ((num(y_91380) - 0.05) * num(k_91364)))), add(w_91367, Value(9.0)), Value((num(g_91366) - ((num(y_91380) - 0.16) * num(k_91364))))}; invoke(t236289, NM(322), SITE(153729), t236290, uint32_t(4)); }); });
(void)({ const Value t236292 = x_91360; invoke(t236292, NM(136), SITE(153730), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236293 = TX(14773); set(x_91360, NM(49), t236293, SITE(153731)); t236293; });
(void)({ const Value t236294 = x_91360; ({ const Value t236295[] = {Value(0.0), B8_91369, w_91367, Value((0.03 * num(k_91364)))}; invoke(t236294, NM(235), SITE(153732), t236295, uint32_t(4)); }); });
return undefined;
}
// function 147531
Value w17048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91572 = c[0]; 
(void)({ const Value t236759 = p2_91572; ({ const Value t236760[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15010), G.INK14_4563, Value(0.08)}; invoke(t236759, NM(97), SITE(153989), t236760, uint32_t(7)); }); });
{ double a2_91573 = (-0.76);
for (; (a2_91573 < 0.8); (void)(a2_91573 = (a2_91573 + 0.09))) {
(void)({ const Value t236762 = p2_91572; ({ const Value t236763[] = {listed({listed({Value(a2_91573), Value((-0.38))}), listed({Value(a2_91573), Value(0.32)})}), TX(15011), Value(0.02)}; invoke(t236762, NM(156), SITE(153990), t236763, uint32_t(3)); }); });
} }
(void)({ const Value t236764 = p2_91572; ({ const Value t236765[] = {Value((-0.02)), Value((-0.02)), Value(function(w17049, "", 1, {}, 2)), Value(0.06)}; invoke(t236764, NM(404), SITE(153991), t236765, uint32_t(4)); }); });
(void)({ const Value t236766 = p2_91572; ({ const Value t236767[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4155), G.INK14_4563, Value(0.02)}; invoke(t236766, NM(97), SITE(153992), t236767, uint32_t(7)); }); });
return undefined;
}
// function 147920
Value w17063(const Call& c) { (void)c;   const Value c2_91618 = c.fn->held_()[0];  Value n3_91619 = c[0]; 
return ({ const Value t236823[] = {({ const Value t236824 = c2_91618; ({ const Value t236825[] = {n3_91619, add(n3_91619, Value(2.0))}; invoke(t236824, NM(187), SITE(154018), t236825, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(154017)), undefined, t236823, uint32_t(2)); });
}
// hose 147958
Value w17067(const Call& c) { (void)c;     Value m3_91639 = c[0]; Value to_91640 = c[1]; Value y_91641 = c[2]; Value col_91642 = c[3]; 
return Value(function(w17068, "", 1, {m3_91639, col_91642, to_91640, y_91641}, 2));
}
// clock3 149496
Value w17257(const Call& c) { (void)c;      
return Value((num(({ const Value t238028 = global(NM(997), SITE(155011)); invoke(t238028, NM(907), SITE(155012), nullptr, uint32_t(0)); })) / 1000.0));
}
// constructor 149612
Value w17264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_92146 = c[0]; Value t238047 = c[1]; if (t238047.undef()) t238047 = TX(15068); Value folder_92147 = t238047; 
(void)({ const Value t238048 = station5_92146; set(self, NM(92), t238048, SITE(155023)); t238048; });
(void)({ const Value t238049 = folder_92147; set(self, NM(3698), t238049, SITE(155024)); t238049; });
(void)({ const Value t238050 = null; set(self, NM(3699), t238050, SITE(155025)); t238050; });
(void)({ const Value t238051 = construct(global(NM(369), SITE(155026)), nullptr, uint32_t(0)); set(self, NM(3700), t238051, SITE(155027)); t238051; });
(void)({ const Value t238052 = construct(global(NM(428), SITE(155028)), nullptr, uint32_t(0)); set(self, NM(1323), t238052, SITE(155029)); t238052; });
(void)({ const Value t238053 = Value(object()); set(self, NM(1416), t238053, SITE(155030)); t238053; });
(void)({ const Value t238054 = TX(2705); set(self, NM(392), t238054, SITE(155031)); t238054; });
(void)({ const Value t238055 = Value(object()); set(self, NM(1276), t238055, SITE(155032)); t238055; });
(void)({ const Value t238056 = construct(global(NM(428), SITE(155033)), nullptr, uint32_t(0)); set(self, NM(1690), t238056, SITE(155034)); t238056; });
(void)({ const Value t238057 = Value(array()); set(self, NM(1887), t238057, SITE(155035)); t238057; });
(void)({ const double t238058 = 0.0; set(self, NM(894), Value(t238058), SITE(155036)); t238058; });
(void)({ const double t238059 = 0.0; set(self, NM(1520), Value(t238059), SITE(155037)); t238059; });
(void)({ const Value t238060 = get(global(NM(39), SITE(155038)), NM(1275), SITE(155039)); set(self, NM(1274), t238060, SITE(155040)); t238060; });
(void)({ Value t238062; t238062 = ({ const Value t238063 = get(global(NM(1080), SITE(155041)), NM(30), SITE(155042)); if (t238063.none()) goto L238061; const Value t238064 = get(t238063, NM(2215), SITE(155043)); if (t238064.none()) goto L238061; ({ const Value t238065[] = {TX(4618), Value(function(w17265, "", 0, {self}, 2))}; call(t238064, t238063, t238065, uint32_t(2)); }); }); L238061: t238062; });
return self;
}
// function 149669
Value w17278(const Call& c) { (void)c;   const Value I2_92158 = c.fn->held_()[0];  Value a2_92178 = c[0]; Value b_92179 = c[1]; 
return Value(({ Value t238159 = get(element(I2_92158, a2_92178), NM(3379), SITE(155128)); (num(t238159) - num(get(element(I2_92158, b_92179), NM(3379), SITE(155129)))); }));
}
// tune 149699
Value w17284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92189 = c[0]; Value b_92190 = c[1]; 
return undefined;
Value f3_92191 = ({ const Value t238182 = b_92190; ({ const Value t238183[] = {Value(0.0)}; invoke(t238182, NM(3499), SITE(155145), t238183, uint32_t(1)); }); }); double n3_92192 = double(i32((num(get(b_92190, NM(3497), SITE(155146))) * 0.003)) | i32(0.0)); Value e_92193 = Value(array());
Box* top2_92194 = box(Value(0.0));
{ double i_92199 = 0.0;
for (; ({ double t238185 = (i_92199 + n3_92192); less(Value(t238185), lengthOf(f3_92191, SITE(155147)), 2); }); (void)(i_92199 = (i_92199 + n3_92192))) {
{
double s2_92200 = 0.0;
{ double j_92201 = i_92199;
for (; ({ double t238187 = j_92201; (t238187 < (i_92199 + n3_92192)); }); (j_92201 = (j_92201 + 1.0))) {
(void)(s2_92200 = ({ double t238189 = s2_92200; (t238189 + ({ Value t238188 = element(f3_92191, j_92201); (num(t238188) * num(element(f3_92191, j_92201))); })); }));
} }
(void)({ const Value t238190 = e_92193; ({ const Value t238191[] = {Value(s2_92200)}; invoke(t238190, NM(5), SITE(155148), t238191, uint32_t(1)); }); });
if (({ double t238192 = s2_92200; less(Value(t238192), top2_92194->v, 1); })) {
(void)(top2_92194->v = Value(s2_92200));
}
}
} }
double at11_92195 = (num(({ const Value t238193 = e_92193; ({ const Value t238194[] = {Value(function(w17285, "", 1, {Value(reinterpret_cast<uint64_t>(top2_92194), 0)}, 2))}; invoke(t238193, NM(475), SITE(155149), t238194, uint32_t(1)); }); })) * 0.003); Value d_92196 = ({ double t238197 = (at11_92195 - num(get(({ const Value t238195 = self; ({ const Value t238196[] = {k_92189}; invoke(t238195, NM(3703), SITE(155150), t238196, uint32_t(1)); }); }), NM(155), SITE(155151)))); add(Value(t238197), get(self, NM(894), SITE(155152))); });
if ((std::fabs(num(d_92196)) < 0.1)) {
(void)({ const Value t238198 = get(self, NM(1887), SITE(155153)); ({ const Value t238199[] = {d_92196}; invoke(t238198, NM(5), SITE(155154), t238199, uint32_t(1)); }); });
}
Value l_92197 = ({ const Value t238201 = ({ Arr* t238200 = array(1); spread(t238200, get(self, NM(1887), SITE(155155))); Value{t238200}; }); ({ const Value t238202[] = {Value(function(w17286, "", 2, {}, 2))}; invoke(t238201, NM(21), SITE(155156), t238202, uint32_t(1)); }); }); Value m3_92198 = ({ const Value t238203 = element(l_92197, double(i32(num(lengthOf(l_92197, SITE(155157)))) >> (u32(1.0) & 31))); truthy(t238203) ? t238203 : Value(0.0); });
(void)({ const Value t238204 = ((std::fabs(num(m3_92198)) > 0.006) ? m3_92198 : Value(0.0)); set(self, NM(894), t238204, SITE(155158)); t238204; });
}
// function 149709
Value w17285(const Call& c) { (void)c;   Box* top2_92194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_92202 = c[0]; 
return Value(less(s2_92202, Value((num(top2_92194->v) * 0.0251)), 1));
}
// function 149717
Value w17288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_92209 = c[0]; 
return add(v_92209, get(self, NM(894), SITE(155168)));
}
// tread2 150823
Value w17464(const Call& c) { (void)c;     Value p_92716 = c[0]; Value q2_92717 = c[1]; Value m3_92718 = c[2]; 
Value r_92719 = get(q2_92717, NM(97), SITE(157086)); double h4_92720 = (1.0 - num(get(m3_92718, NM(630), SITE(157087))));
{ double a2_92721 = 0.2;
for (; (a2_92721 < (M_PI - 0.1)); (void)(a2_92721 = (a2_92721 + 0.11))) {
if ((h4_92720 > 0.08)) {
{
double c2_92722 = std::cos(a2_92721); double s2_92723 = (-std::sin(a2_92721));
(void)({ const Value t240116 = p_92716; ({ const Value t240117[] = {listed({listed({({ Value t240118 = get(q2_92717, NM(0), SITE(157088)); add(t240118, Value((c2_92722 * (num(r_92719) - 0.006)))); }), add(r_92719, Value((s2_92723 * (num(r_92719) - 0.006))))}), listed({({ Value t240119 = get(q2_92717, NM(0), SITE(157089)); add(t240119, Value((c2_92722 * ((num(r_92719) - 0.012) - (0.024 * h4_92720))))); }), add(r_92719, Value((s2_92723 * ((num(r_92719) - 0.012) - (0.024 * h4_92720)))))})}), TX(4855), Value(0.008)}; invoke(t240116, NM(156), SITE(157090), t240117, uint32_t(3)); }); });
}
}
} }
if ((h4_92720 < 0.5)) {
(void)({ const Value t240120 = p_92716; ({ const Value t240121[] = {get(q2_92717, NM(0), SITE(157091)), r_92719, Value((num(r_92719) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15138), Value(0.009)}; invoke(t240120, NM(146), SITE(157092), t240121, uint32_t(7)); }); });
}
return undefined;
}
// back 150869
Value w17477(const Call& c) { Globals& G = *now_; (void)c;     Value p_92753 = c[0]; Value P14_92754 = c[1]; 
double x_92755 = (num(get(P14_92754, NM(264), SITE(157120))) - 0.95);
(void)({ const Value t240171[] = {p_92753, Value(x_92755), Value(0.02), Value(0.5), Value(0.42), TX(15147)}; call(G.carton_4715, undefined, t240171, uint32_t(6)); });
(void)({ const Value t240172[] = {p_92753, Value((x_92755 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15148)}; call(G.carton_4715, undefined, t240172, uint32_t(6)); });
(void)({ const Value t240173[] = {p_92753, Value((x_92755 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15149)}; call(G.carton_4715, undefined, t240173, uint32_t(6)); });
(void)({ const Value t240174 = p_92753; ({ const Value t240175[] = {Value((x_92755 + 0.16)), Value(0.78), Value(function(w17478, "", 1, {}, 2))}; invoke(t240174, NM(404), SITE(157121), t240175, uint32_t(3)); }); });
return undefined;
}
// now 151361
Value w17550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(907), SITE(157395));
}
// who3 151491
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value p_92976 = c[0]; Value m3_92977 = c[1]; Value look7_92978 = c[2]; Value T4_92979 = c[3]; 
return ({ const Value t240718[] = {p_92976, get(m3_92977, NM(0), SITE(157555)), ({ const Value t240719 = get(m3_92977, NM(33), SITE(157556)); truthy(t240719) ? t240719 : Value(0.0); }), Value(function(w17578, "", 2, {look7_92978, m3_92977, T4_92979}, 2))}; call(G.px2_4769, undefined, t240718, uint32_t(4)); });
}
// function 153496
Value w17835(const Call& c) { (void)c;   const Value w_94104 = c.fn->held_()[0]; const Value h4_94105 = c.fn->held_()[1];  Value __94109 = c[0]; Value j_94110 = c[1]; 
return listed({Value(({ double t243661 = (num(w_94104) / 2.0); (t243661 - ((num(add(j_94110, Value(1.0))) * num(w_94104)) / 13.0)); })), Value(({ double t243662 = (-num(h4_94105)); (t243662 + (truthy(Jmod(num(j_94110), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 153839
Value w17881(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_94287 = c.fn->held_()[0];  Value p2_94315 = c[0]; 
for (Walk t244191(fire4_94287); t244191.next();) { const Value t244192 = listOf(t244191.now()); Value u_94316 = element(t244192, 0.0); Value q2_94317 = element(t244192, 1.0);
(void)({ const Value t244193 = self; ({ const Value t244194[] = {p2_94315, u_94316, q2_94317}; invoke(t244193, NM(1939), SITE(160047), t244194, uint32_t(3)); }); });
}
return undefined;
}
// function 153939
Value w17894(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_94375 = c.fn->held_()[0]; const Value lit6_94376 = c.fn->held_()[1];  Value p2_94377 = c[0]; 
if (!truthy(b_94375)) {
(void)({ const Value t244300 = p2_94377; ({ const Value t244301[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t244300, NM(281), SITE(160135), t244301, uint32_t(4)); }); });
}
(void)({ const Value t244302[] = {p2_94377, Value(0.215), made(SHAPE(246), {Value(toStr(get(get(self, NM(755), SITE(160136)), NM(2926), SITE(160137))))})}; call(G.trophy_4738, undefined, t244302, uint32_t(3)); });
if (less(lit6_94376, Value(0.02), 1)) {
(void)({ const Value t244303 = p2_94377; ({ const Value t244304[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_94376)))}; invoke(t244303, NM(280), SITE(160138), t244304, uint32_t(5)); }); });
}
return undefined;
}
// function 154087
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94501 = c[0]; 
(void)({ const Value t244513 = p2_94501; ({ const Value t244514[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t244515 = p2_94501; ({ const Value t244516[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(2404)}), listed({Value(0.4), TX(2428)}), listed({Value(1.0), TX(13003)})}; invoke(t244515, NM(192), SITE(160213), t244516, uint32_t(7)); }); }), G.INK21_4886, Value(0.03)}; invoke(t244513, NM(97), SITE(160214), t244514, uint32_t(7)); }); });
(void)({ const Value t244517 = p2_94501; ({ const Value t244518[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(14980), G.INK21_4886, Value(0.01)}; invoke(t244517, NM(97), SITE(160215), t244518, uint32_t(7)); }); });
(void)({ const Value t244519 = p2_94501; ({ const Value t244520[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(2464)}; invoke(t244519, NM(97), SITE(160216), t244520, uint32_t(5)); }); });
(void)({ const Value t244521 = p2_94501; ({ const Value t244522[] = {Value(0.15), Value(0.42), Value(0.02), TX(15647), Value(0.0)}; invoke(t244521, NM(80), SITE(160217), t244522, uint32_t(5)); }); });
(void)({ const Value t244523 = p2_94501; ({ const Value t244524[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(13102), Value(0.0)}; invoke(t244523, NM(97), SITE(160218), t244524, uint32_t(6)); }); });
return undefined;
}
// function 154138
Value w17925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94539 = c.fn->held_()[0];  Value p2_94551 = c[0]; 
return ({ const Value t244639 = p2_94551; ({ const Value t244640[] = {get(q2_94539, NM(78), SITE(160271)), Value(((-num(({ const Value t244641[] = {q2_94539}; call(G.mid5_4899, undefined, t244641, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t244639, NM(898), SITE(160272), t244640, uint32_t(5)); }); });
}
// live 155120
Value w18080(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94942 = c.fn->held_()[0]; const bool T4_94943 = truthy(c.fn->held_()[1]); const Value y02_94945 = c.fn->held_()[2]; const Value draw4_94944 = c.fn->held_()[3]; const Value big3_94946 = c.fn->held_()[4]; const double foot7_94949 = num(c.fn->held_()[5]); const Value bw_94947 = c.fn->held_()[6]; const Value bh_94948 = c.fn->held_()[7];  Value p_94959 = c[0]; Value t_94960 = c[1]; 
(void)({ const Value t245828 = p_94959; ({ const Value t245829[] = {Value(3.3), Value(0.0), Value(function(w18081, "", 1, {q2_94942, Value(T4_94943), y02_94945, draw4_94944, big3_94946, t_94960, Value(foot7_94949), bw_94947, bh_94948}, 2))}; invoke(t245828, NM(404), SITE(160719), t245829, uint32_t(3)); }); });
(void)({ const Value t245830[] = {p_94959, Value(4.75), TX(2596), ({ Obj* t245831 = object(3); t245831->put(NM(93), t_94960); t245831->put(NM(85), Value((-1.0))); copyInto(t245831, (T4_94943 ? ({ Obj* t245832 = object(2); t245832->put(NM(84), (less(t_94960, Value(3.0), 0) ? TX(922) : TX(452))); copyInto(t245832, (less(t_94960, Value(3.0), 3) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245833[] = {Value(0.2), Value(0.52), ({ const Value t245834[] = {t_94960, Value(3.0), Value(3.5)}; call(G.st3_4843, undefined, t245834, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245833, uint32_t(3)); }), ({ const Value t245835[] = {Value((-0.22)), Value((-0.26)), ({ const Value t245836[] = {t_94960, Value(3.0), Value(3.5)}; call(G.st3_4843, undefined, t245836, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245835, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t245832}; }) : (less(t_94960, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t245837[] = {Value(((num(t_94960) - 2.4) / 2.0))}; call(G.clamp49_4887, undefined, t245837, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(532), {TX(922)})))); Value{t245831}; })}; call(G.man2_4896, undefined, t245830, uint32_t(4)); });
(void)({ const Value t245838[] = {p_94959, Value(1.95), TX(2701), made(SHAPE(2499), {add(t_94960, Value(1.0)), TX(47)})}; call(G.man2_4896, undefined, t245838, uint32_t(4)); });
return undefined;
}
// function 155934
Value w18275(const Call& c) { (void)c;     Value l_95371 = c[0]; 
return Value(equal(get(l_95371, NM(988), SITE(162167)), TX(2795)));
}
// function 156705
Value w18355(const Call& c) { (void)c;     Value e_95492 = c[0]; 
if (truthy(({ const Value t247892 = get(e_95492, NM(3299), SITE(162735)); ({ const Value t247893[] = {TX(16202)}; invoke(t247892, NM(3300), SITE(162736), t247893, uint32_t(1)); }); }))) {
return undefined;
}
Value to_95493 = null; double d_95494 = 26.0;
for (Walk t247894(({ const Value t247895 = global(NM(30), SITE(162737)); ({ const Value t247896[] = {TX(16203)}; invoke(t247895, NM(2234), SITE(162738), t247896, uint32_t(1)); }); })); t247894.next();) { Value c2_95495 = t247894.now();
{
if (truthy(({ const Value t247897 = get(c2_95495, NM(919), SITE(162739)); truthy(t247897) ? t247897 : get(c2_95495, NM(2250), SITE(162740)); }))) {
continue;
}
Value r_95496 = ({ const Value t247898 = c2_95495; invoke(t247898, NM(36), SITE(162741), nullptr, uint32_t(0)); }); double q2_95497 = ({ double t247905 = ({ double t247901 = ({ Value t247899 = get(r_95496, NM(37), SITE(162742)); (num(t247899) - num(get(e_95492, NM(2391), SITE(162743)))); }); Jmax(Jmax(t247901, 0.0), ({ Value t247900 = get(e_95492, NM(2391), SITE(162744)); (num(t247900) - num(get(r_95496, NM(264), SITE(162745)))); })); }); Jhypot(t247905, ({ double t247904 = ({ Value t247902 = get(r_95496, NM(38), SITE(162746)); (num(t247902) - num(get(e_95492, NM(2218), SITE(162747)))); }); Jmax(Jmax(t247904, 0.0), ({ Value t247903 = get(e_95492, NM(2218), SITE(162748)); (num(t247903) - num(get(r_95496, NM(1756), SITE(162749)))); })); })); });
if ((q2_95497 < d_95494)) {
{
(void)(d_95494 = q2_95497);
(void)(to_95493 = c2_95495);
}
}
}
}
if (truthy(to_95493)) {
{
(void)({ const Value t247906 = e_95492; invoke(t247906, NM(2219), SITE(162750), nullptr, uint32_t(0)); });
(void)({ const Value t247907 = to_95493; ({ const Value t247908[] = {({ const Value t247909[] = {TX(4418), made(SHAPE(2557), {get(e_95492, NM(2220), SITE(162751)), get(e_95492, NM(2391), SITE(162752)), get(e_95492, NM(2218), SITE(162753)), get(e_95492, NM(2389), SITE(162754)), Value(true)})}; construct(global(NM(2394), SITE(162755)), t247909, uint32_t(2)); })}; invoke(t247907, NM(2396), SITE(162756), t247908, uint32_t(1)); }); });
}
}
return undefined;
}
// function 156975
Value w18417(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248091[] = {Value(1.0)}; call(G.next2_5059, undefined, t248091, uint32_t(1)); });
}
// togTc 157071
Value w18432(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248177[] = {TX(4460)}; call(G.flip3_5074, undefined, t248177, uint32_t(1)); });
}
// alive 157798
Value w18594(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t249011; t249011 = ({ const Value t249012 = get(G.host3_4947, NM(3375), SITE(163819)); if (t249012.none()) goto L249010; get(t249012, NM(494), SITE(163820)); }); L249010: t249011; }), TX(13484)));
}
// spoken 158040
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95760 = c[0]; 
for (Walk t249231(G.KEYS3_5155); t249231.next();) { const Value t249232 = listOf(t249231.now()); Value q2_95761 = element(t249232, 0.0); Value a2_95762 = element(t249232, 1.0); Value w_95763 = element(t249232, 2.0); Value t249233 = element(t249232, 3.0); if (t249233.undef()) t249233 = TX(26); Value z_95764 = t249233;
if (truthy(({ const Value t249234 = q2_95761; ({ const Value t249235[] = {s2_95760}; invoke(t249234, NM(186), SITE(163977), t249235, uint32_t(1)); }); }))) {
{
Value n3_95765 = ({ const Value t249236 = G.pad_5152; ({ const Value t249237[] = {element(({ const Value t249238[] = {element(get(G.pad_5152, NM(41), SITE(163978)), a2_95762)}; call(G.codes_4108, undefined, t249238, uint32_t(1)); }), 0.0)}; invoke(t249236, NM(18), SITE(163979), t249237, uint32_t(1)); }); });
return (truthy(n3_95765) ? ({ const Value t249239 = s2_95760; ({ const Value t249240[] = {q2_95761, add(add(w_95763, n3_95765), z_95764)}; invoke(t249239, NM(1497), SITE(163980), t249240, uint32_t(2)); }); }) : s2_95760);
}
}
}
return s2_95760;
}
// wake5 158701
Value w18692(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5180) {
{
(void)(G.on12_5180 = true);
(void)({ const Value t249390[] = {G.go3_5186, Value(0.0)}; call(global(NM(999), SITE(164162)), undefined, t249390, uint32_t(2)); });
}
}
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)w18, "draw.js:31 function"},
{(const void*)f46, "flow.js:11 lone"},
{(const void*)f60, "shadows.js:21 light"},
{(const void*)w162, "germanyview.js:108 function"},
{(const void*)w170, "germanyview.js:120 function"},
{(const void*)w210, "alpsview.js:114 at11"},
{(const void*)w291, "road.js:138 function"},
{(const void*)f299, "road.js:152 cut3"},
{(const void*)f361, "road.js:181 laneEnds"}, {(const void*)w361, "road.js:181 laneEnds"},
{(const void*)w586, "figure.js:200 jerry"},
{(const void*)f686, "roadyard.js:43 set7"},
{(const void*)w705, "stationroom.js:79 function"},
{(const void*)w723, "stationroom.js:106 function"},
{(const void*)f826, "stationlocal.js:53 play"},
{(const void*)w886, "stationlocal.js:89 when"},
{(const void*)g903, "stationlocal.js:98 function"}, {(const void*)w903, "stationlocal.js:98 function"},
{(const void*)w962, "stationlocal.js:131 function"},
{(const void*)g990, "stationlocal.js:149 function"}, {(const void*)w990, "stationlocal.js:149 function"},
{(const void*)g1015, "stationlocal.js:168 function"}, {(const void*)w1015, "stationlocal.js:168 function"},
{(const void*)w1087, "stationwild.js:39 function"},
{(const void*)g1101, "stationwild.js:47 function"}, {(const void*)w1101, "stationwild.js:47 function"},
{(const void*)w1275, "stationmoonrest.js:35 function"},
{(const void*)g1371, "stationmoon.js:33 function"}, {(const void*)w1371, "stationmoon.js:33 function"},
{(const void*)f1408, "stationway.js:58 wall4"},
{(const void*)f1428, "africabeasts.js:98 trunk3"},
{(const void*)f1461, "bodylight.js:16 shape3"},
{(const void*)w1485, "carpipes.js:25 function"},
{(const void*)w1521, "carart.js:1235 lineTo"},
{(const void*)w1626, "roadcut.js:18 function"},
{(const void*)f1629, "roadcut.js:21 pt"},
{(const void*)w1721, "roadpaint.js:69 function"},
{(const void*)f1740, "roadpaint.js:82 run9"},
{(const void*)f1747, "roadpaint.js:84 zw"}, {(const void*)w1747, "roadpaint.js:84 zw"},
{(const void*)f1762, "roadpaint.js:113 laneSign"},
{(const void*)f1815, "weather.js:169 n3"},
{(const void*)f1842, "light.js:113 q3"},
{(const void*)f1877, "roadview.js:208 top2"},
{(const void*)f2032, "roadview.js:574 w2"},
{(const void*)f2069, "roadview.js:640 veh_"},
{(const void*)w2150, "roadview.js:260 function"},
{(const void*)w2176, "roadview.js:524 function"},
{(const void*)f2270, "nevadaview.js:108 faint"},
{(const void*)f2304, "nevadaview.js:316 porch"},
{(const void*)f2330, "nevadaland.js:64 pinewood"},
{(const void*)f2399, "nevadacanyon.js:34 wall4"},
{(const void*)w2515, "stalls.js:28 pick"},
{(const void*)w2820, "floridaplaces.js:98 function"},
{(const void*)f2994, "mooncity.js:142 belt"},
{(const void*)f3060, "mooncity.js:228 streetGlass"},
{(const void*)w3110, "moonsky.js:80 function"},
{(const void*)w3160, "mooncars.js:31 function"},
{(const void*)w3226, "japankit.js:124 function"},
{(const void*)w3318, "japantokyo.js:138 function"},
{(const void*)w3417, "japansights.js:39 function"},
{(const void*)w3464, "japanplaces.js:90 function"},
{(const void*)w3589, "form3.js:76 function"},
{(const void*)f3740, "fans.js:11 X"},
{(const void*)f3792, "meet.js:55 at11"},
{(const void*)f3845, "skin.js:26 add9"},
{(const void*)w3886, "solid.js:22 function"},
{(const void*)f4060, "traffic.js:336 tail2"},
{(const void*)w4246, "builder.js:23 function"},
{(const void*)f4299, "builder.js:14 heard"},
{(const void*)f4357, "builder.js:99 safety"},
{(const void*)w4448, "career.js:428 function"},
{(const void*)w4470, "career.js:627 function"},
{(const void*)f4520, "career.js:756 close"},
{(const void*)w4525, "career.js:770 function"},
{(const void*)w4629, "shoprudy.js:31 function"},
{(const void*)w4652, "shoprudy.js:39 function"},
{(const void*)w4656, "shoprudy.js:40 function"},
{(const void*)f4735, "shopollie.js:16 put5"},
{(const void*)w4757, "shopollie.js:68 function"},
{(const void*)w4827, "shopdrive.js:36 function"},
{(const void*)f4871, "shophome.js:53 sh2"}, {(const void*)w4871, "shophome.js:53 sh2"},
{(const void*)w4923, "shophome.js:114 function"},
{(const void*)w4986, "shopshed.js:173 function"},
{(const void*)w5058, "shopshed.js:259 at"},
{(const void*)w5194, "shopacts.js:91 function"},
{(const void*)w5297, "shopdeal.js:114 function"},
{(const void*)w5318, "shopbig.js:34 function"},
{(const void*)w5343, "shopbig.js:68 function"},
{(const void*)w5531, "roadshape.js:77 soilOf"},
{(const void*)f5611, "draw.js:104 c2"},
{(const void*)w5614, "draw.js:107 constructor"},
{(const void*)w5672, "draw.js:223 function"},
{(const void*)w5674, "draw.js:225 draw"},
{(const void*)w5704, "dials2.js:22 function"},
{(const void*)w5754, "dials2.js:164 live"},
{(const void*)w5796, "dials2.js:271 max"},
{(const void*)w5876, "swaps.js:370 doomOf"},
{(const void*)w5975, "dials.js:237 live"},
{(const void*)w6016, "dials.js:331 back"},
{(const void*)w6020, "dials.js:334 Y"},
{(const void*)w6170, "form.js:38 moveTo"},
{(const void*)w6188, "form.js:45 save"},
{(const void*)w6227, "germanyview.js:6 function"},
{(const void*)f6266, "germanyview.js:93 at11"},
{(const void*)w6296, "germanchurches.js:38 draw"},
{(const void*)w6355, "germanydom.js:90 stadium"},
{(const void*)w6376, "alpsview.js:37 function"},
{(const void*)w6430, "alpsview.js:124 ibex"},
{(const void*)w6531, "germanysights.js:116 brickchurch"},
{(const void*)f6553, "germanysights.js:161 merlons"},
{(const void*)w6578, "germanyland.js:28 hops"},
{(const void*)w6719, "germanylittles.js:99 combine"},
{(const void*)w6733, "germanylittles.js:120 borderstone"},
{(const void*)w6769, "roadfine.js:6 line2"},
{(const void*)w6800, "roadcars.js:132 rgba"},
{(const void*)w6802, "roadcars.js:132 function"},
{(const void*)w6819, "roadhorn.js:44 mind"},
{(const void*)w6840, "roadfast.js:9 constructor"},
{(const void*)w6891, "roadclose.js:10 fresh"},
{(const void*)w6917, "roadclose.js:80 aisle"},
{(const void*)w6967, "roadhand.js:22 ask"},
{(const void*)w6979, "roadhand.js:59 tell"},
{(const void*)w7020, "traffic.js:53 patience"},
{(const void*)w7033, "traffic.js:151 function"},
{(const void*)w7092, "figure.js:56 partner"},
{(const void*)w7127, "figure.js:91 binoc"},
{(const void*)w7173, "figure.js:139 joint"},
{(const void*)w7353, "roadstop.js:91 roofTop"},
{(const void*)w7380, "roadstop.js:128 beside4"},
{(const void*)g7459, "stationrest.js:28 function"}, {(const void*)w7459, "stationrest.js:28 function"},
{(const void*)w7581, "stationlife.js:17 hx4"},
{(const void*)w7732, "stationlife.js:215 alone"},
{(const void*)w7898, "paint.js:73 cloudy"},
{(const void*)w7921, "paint.js:94 worn"},
{(const void*)w7962, "carart.js:1319 panes2"},
{(const void*)w8152, "cloudpaint.js:157 function"},
{(const void*)w8210, "weather.js:40 constructor"},
{(const void*)f8381, "weatherview.js:145 from3"},
{(const void*)w8497, "roadview.js:124 function"},
{(const void*)f8510, "alpssights.js:10 at11"},
{(const void*)w8527, "alpssights.js:39 grandhotel"},
{(const void*)f8553, "alpssights.js:80 lift6"},
{(const void*)w8675, "alpsregions.js:5 summer"},
{(const void*)w8738, "alpslittles.js:62 summitcross"},
{(const void*)w8741, "alpslittles.js:68 postbus"},
{(const void*)w8828, "nevadaview.js:57 function"},
{(const void*)w8861, "nevadaview.js:216 function"},
{(const void*)w8873, "nevadaview.js:233 truckstop"},
{(const void*)w8879, "nevadaview.js:246 straight"},
{(const void*)w8914, "nevadaview.js:279 cross"},
{(const void*)w8942, "nevadaview.js:340 Y"},
{(const void*)w9012, "nevadaland.js:144 function"},
{(const void*)w9214, "nevadasights.js:163 function"},
{(const void*)w9226, "nevadalittles.js:14 tint"},
{(const void*)w9320, "nevadalittles.js:132 basesign"},
{(const void*)w9382, "nevadacity.js:14 function"},
{(const void*)w9390, "nevadacity.js:51 function"},
{(const void*)w9479, "africaplants.js:25 reed"},
{(const void*)w9585, "africalittles.js:56 sheepflock"},
{(const void*)w9607, "africalittles.js:76 footballkids"},
{(const void*)w9692, "africaview.js:59 pitch"},
{(const void*)w9806, "africamarket.js:38 function"},
{(const void*)w9886, "asiaview.js:183 cone4"},
{(const void*)w9900, "asiaview.js:210 pagoda"},
{(const void*)w10020, "asiaplaces.js:83 bougain"},
{(const void*)w10038, "asiaplaces.js:168 function"},
{(const void*)f10083, "asiaplaces.js:214 g"},
{(const void*)w10087, "asiaplaces.js:218 verge3"},
{(const void*)w10202, "africaplaces.js:184 function"},
{(const void*)w10391, "asia.js:18 clouds"},
{(const void*)w10422, "asia.js:144 function"},
{(const void*)w10453, "floridaview.js:31 baldcypress"},
{(const void*)w10568, "floridaview.js:251 iguana"},
{(const void*)w10576, "floridaview.js:259 evac"},
{(const void*)w10588, "floridaview.js:272 panther"},
{(const void*)w10598, "floridaview.js:282 armadillo"},
{(const void*)w10655, "floridaplaces.js:145 function"},
{(const void*)f10773, "floridaplaces.js:262 x"},
{(const void*)w10851, "florida.js:35 species"},
{(const void*)w10966, "moonstamp.js:54 function"},
{(const void*)w10989, "moonstamp.js:76 crates"},
{(const void*)w11184, "moonlockview.js:18 hazard"},
{(const void*)w11289, "dreamview.js:8 small7"},
{(const void*)w11365, "dream.js:12 highland"},
{(const void*)w11408, "japankit.js:47 function"},
{(const void*)w11459, "japankit.js:121 function"},
{(const void*)w11575, "japanplaces.js:48 teafactory"},
{(const void*)w11606, "japanplaces.js:78 function"},
{(const void*)w11672, "japanlittles.js:65 roadwork"},
{(const void*)f11775, "japancars.js:40 mat5"},
{(const void*)w11842, "track.js:24 near"},
{(const void*)w11846, "mould.js:8 function"},
{(const void*)w12047, "moon.js:65 function"},
{(const void*)w12089, "moon.js:98 lock"},
{(const void*)w12111, "moon.js:115 function"},
{(const void*)w12179, "moon.js:146 function"},
{(const void*)w12219, "moon.js:167 stale"},
{(const void*)w12305, "houses.js:3 sheet3"},
{(const void*)w12366, "meet.js:78 canopy2"},
{(const void*)w12618, "pen.js:21 b"},
{(const void*)w12619, "pen.js:22 line"},
{(const void*)w12650, "solid.js:129 function"},
{(const void*)w12826, "traffic.js:342 tape"},
{(const void*)w12844, "traffic.js:367 back"},
{(const void*)w12862, "traffic.js:411 nose"},
{(const void*)w12941, "traffic.js:541 head3"},
{(const void*)w13007, "traffic.js:650 nose"},
{(const void*)w13009, "traffic.js:653 back"},
{(const void*)w13107, "eight.js:629 bonnet"},
{(const void*)w13285, "street.js:392 front"},
{(const void*)w13311, "icons.js:7 el"},
{(const void*)w13337, "icons.js:176 rear"},
{(const void*)w13350, "icons.js:340 front"},
{(const void*)f13364, "icons.js:498 X"},
{(const void*)w13366, "icons.js:512 draw"},
{(const void*)w13474, "cars2.js:337 rear"},
{(const void*)w13619, "mirror.js:13 function"},
{(const void*)w13674, "moonview.js:18 function"},
{(const void*)w13700, "moonview.js:75 function"},
{(const void*)w13712, "moonview.js:99 function"},
{(const void*)w13777, "fall.js:32 begin"},
{(const void*)w13884, "clocks.js:45 TEMPS"},
{(const void*)w13897, "clocks.js:100 on"},
{(const void*)w14152, "glass.js:18 function"},
{(const void*)w14190, "shopthings.js:1 boxjack"},
{(const void*)w14308, "shopthings.js:114 wallfan"},
{(const void*)w14349, "shopwrecks.js:4 things"},
{(const void*)w14361, "shopwrecks.js:66 function"},
{(const void*)w14439, "scene.js:145 clap"},
{(const void*)w14460, "scene.js:199 fx"},
{(const void*)w14502, "scene.js:374 function"},
{(const void*)w14529, "scene.js:485 towing"},
{(const void*)w14558, "scene.js:594 lid"},
{(const void*)w14573, "scene.js:629 truck"},
{(const void*)w14610, "crash.js:86 marks"},
{(const void*)w14659, "strip.js:12 X"},
{(const void*)w14665, "strip.js:19 waits"},
{(const void*)w14667, "strip.js:21 ahead"},
{(const void*)w14726, "profile.js:17 copy"},
{(const void*)w14767, "garage.js:68 function"},
{(const void*)w14846, "crowd.js:228 may"},
{(const void*)w14907, "surroundlife.js:14 function"},
{(const void*)w14964, "surroundlife.js:73 function"},
{(const void*)w15052, "surroundlife.js:166 function"},
{(const void*)w15174, "surround.js:83 function"},
{(const void*)w15180, "surround.js:90 function"},
{(const void*)w15181, "surround.js:91 function"},
{(const void*)w15241, "surround.js:154 function"},
{(const void*)w15248, "surround.js:161 function"},
{(const void*)w15437, "station.js:191 ring"},
{(const void*)w15503, "announcer.js:36 function"},
{(const void*)w15530, "announcer.js:66 function"},
{(const void*)w15535, "announcer.js:70 duo"},
{(const void*)w15561, "stage.js:35 function"},
{(const void*)f15582, "stage.js:81 foot7"}, {(const void*)w15582, "stage.js:81 foot7"},
{(const void*)w15601, "stage.js:129 straps"},
{(const void*)w15713, "tour.js:64 resting"},
{(const void*)w15723, "tour.js:82 step"},
{(const void*)w15732, "tour.js:108 arrow"},
{(const void*)w15918, "career.js:281 builtHorn"},
{(const void*)w15927, "career.js:295 ofWorth"},
{(const void*)w15988, "career.js:453 ok"},
{(const void*)w16252, "career.js:916 function"},
{(const void*)w16265, "career.js:925 function"},
{(const void*)w16337, "careerrun.js:31 function"},
{(const void*)w16363, "careerrun.js:76 rival"},
{(const void*)w16546, "shopunder.js:7 reach4"},
{(const void*)w16584, "shopollie.js:79 function"},
{(const void*)w16745, "shopdrive.js:1 lift"},
{(const void*)w16788, "shopdrive.js:69 lift5"},
{(const void*)w16951, "shopshed.js:52 function"},
{(const void*)w16975, "shopshed.js:67 still"},
{(const void*)w17048, "shopshed.js:178 function"},
{(const void*)w17063, "shoppaint.js:8 function"},
{(const void*)w17067, "shoppaint.js:23 hose"},
{(const void*)w17257, "shopvoice.js:75 clock3"},
{(const void*)w17264, "shopsound.js:20 constructor"},
{(const void*)w17278, "shopsound.js:31 function"},
{(const void*)w17284, "shopsound.js:36 tune"},
{(const void*)w17285, "shopsound.js:36 function"},
{(const void*)w17288, "shopsound.js:37 function"},
{(const void*)w17464, "shopdeal.js:34 tread2"},
{(const void*)w17477, "shopdeal.js:48 back"},
{(const void*)w17550, "shopfilm.js:37 now"},
{(const void*)w17577, "firstplaces.js:12 who3"},
{(const void*)w17835, "tin.js:98 function"},
{(const void*)w17881, "lastweek.js:71 function"},
{(const void*)w17894, "lastweek.js:92 function"},
{(const void*)w17915, "weekcard.js:46 function"},
{(const void*)w17925, "weekcard.js:55 function"},
{(const void*)w18080, "weekcard.js:175 live"},
{(const void*)w18275, "careerview.js:231 function"},
{(const void*)w18355, "main.js:199 function"},
{(const void*)w18417, "main.js:238 function"},
{(const void*)w18432, "main.js:257 togTc"},
{(const void*)w18594, "main.js:407 alive"},
{(const void*)w18665, "main.js:440 spoken"},
{(const void*)w18692, "makerwork.js:4 wake5"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
