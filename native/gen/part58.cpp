#include "game.hpp"
// disc 7571
Value f41(Value x_6753, Value y_6754, double rx_6755, double ry_6756, Value col_6757, Value L2_6736) { 
return ({ const Value t418 = L2_6736; ({ const Value t419[] = {listed({Value(1.0), listed({x_6753, y_6754, Value(rx_6755), Value(ry_6756)}), Value(0.0), col_6757})}; invoke(t418, NM(5), SITE(365), t419, uint32_t(1)); }); });
}
// there2 8115
Value f78(Value x_7004, Value y_7005, Box* y02_6994, Value leafy_6990) { 
return ({ const bool t810 = less(y_7005, y02_6994->v, 1); !t810 ? Value(t810) : ({ const Value t808 = leafy_6990; ({ const Value t809[] = {Value(function(w79, "", 1, {x_7004, y_7005}, 2))}; invoke(t808, NM(8), SITE(603), t809, uint32_t(1)); }); }); });
}
// skyAt2 9420
Value f152(double u_7731, double w_7690, Value f3_7668, Value L2_7663, double el2_7694, Value mixc14_7662, Value here3_7672) { Globals& G = *now_; 
double x_7732 = (((u_7731 - 0.5) * w_7690) / num(f3_7668)); Value q2_7733 = (truthy(get(L2_7663, NM(295), SITE(1360))) ? ({ const Value t1978 = L2_7663; ({ const Value t1979[] = {Value(x_7732), Value(el2_7694)}; invoke(t1978, NM(295), SITE(1358), t1979, uint32_t(2)); }); }) : ({ const Value t1980 = L2_7663; ({ const Value t1981[] = {Value(u_7731)}; invoke(t1980, NM(324), SITE(1359), t1981, uint32_t(1)); }); }));
return ({ const Value t1982[] = {q2_7733, ({ const Value t1983[] = {get(L2_7663, NM(246), SITE(1361)), get(L2_7663, NM(38), SITE(1362)), Value(0.4)}; call(mixc14_7662, undefined, t1983, uint32_t(3)); }), Value((0.75 * num(({ const Value t1984[] = {get(here3_7672, NM(171), SITE(1363)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1984, uint32_t(3)); }))))}; call(mixc14_7662, undefined, t1982, uint32_t(3)); });
}
// f0 9953
Value f160(double X_7837, Value PY_7828, Value land_7826) { 
return ({ const Value t2182[] = {({ const Value t2183 = land_7826; ({ const Value t2184[] = {Value(X_7837), Value(112.0)}; invoke(t2183, NM(6), SITE(1472), t2184, uint32_t(2)); }); }), Value(112.0)}; call(PY_7828, undefined, t2182, uint32_t(2)); });
}
// Y 11152
double f200(Value b_8134, Value y_8099, Value m3_8100) { 
return (num(y_8099) - (num(b_8134) * num(m3_8100)));
}
// function 17069
Value w282(const Call& c) { (void)c;     Value o_8862 = c[0]; 
return get(o_8862, NM(415), SITE(2843));
}
// function 17224
Value w310(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; const double y_8975 = num(c.fn->held_()[1]); const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8977 = c[0]; 
return Value(std::fabs(num(element(f281(add(Value(y_8975), u_8977), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// moved 16930
Value f360(Value j_9122, Value key7_9123, Value before2_9124, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { 
Value c2_9125 = f359(j_9122, key7_9123, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662);
if (!truthy(c2_9125)) {
return null;
}
Value p_9126 = ({ const Value t4845 = before2_9124; ({ const Value t4846[] = {global(NM(481), SITE(3080))}; invoke(t4845, NM(4), SITE(3081), t4846, uint32_t(1)); }); }); Value ok2_9127 = Value(function(w361, "ok2", 1, {p_9126}, 2));
return (truthy(f361(c2_9125, p_9126)) ? c2_9125 : ({ const Value t4849 = ({ const Value t4847 = f356(j_9122, key7_9123, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658); ({ const Value t4848[] = {ok2_9127}; invoke(t4847, NM(332), SITE(3082), t4848, uint32_t(1)); }); }); truthy(t4849) ? t4849 : null; }));
}
// function 17527
Value w414(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_9315 = c.fn->held_()[0]; const Value E2_9316 = c.fn->held_()[1]; const double e_9307 = num(c.fn->held_()[2]); const double lst_9310 = num(c.fn->held_()[3]); const double lat2_9290 = num(c.fn->held_()[4]);  const Value t5067 = listOf(c[0]); Value name_9329 = element(t5067, 0.0); Value col_9330 = element(t5067, 1.0); Value mag_9331 = element(t5067, 2.0); Value o_9332 = tail(t5067, 3); 
Value p_9333 = ({ const Value t5068[] = {o_9332}; call(orbit_9315, undefined, t5068, uint32_t(1)); }); double x_9334 = ({ Value t5069 = element(p_9333, 0.0); (num(t5069) - num(element(E2_9316, 0.0))); }); double y__9335 = ({ Value t5070 = element(p_9333, 1.0); (num(t5070) - num(element(E2_9316, 1.0))); }); Value z_9336 = element(p_9333, 2.0); double far6_9337 = Jhypot({x_9334, y__9335, num(z_9336)}); double l_9338 = std::atan2(y__9335, x_9334); double b_9339 = std::asin((num(z_9336) / far6_9337)); double pr_9340 = std::atan2(((std::sin(l_9338) * std::cos(e_9307)) - (std::tan(b_9339) * std::sin(e_9307))), std::cos(l_9338)); double pd_9341 = std::asin(((std::sin(b_9339) * std::cos(e_9307)) + ((std::cos(b_9339) * std::sin(e_9307)) * std::sin(l_9338))));
return ({ Obj* t5071 = object(4); t5071->put(NM(18), name_9329); t5071->put(NM(156), col_9330); t5071->put(NM(496), (equal(name_9329, TX(195)) ? mag_9331 : add(mag_9331, Value((5.0 * std::log10((num(element(p_9333, 3.0)) * far6_9337))))))); copyInto(t5071, ({ const Value t5072[] = {Value((lst_9310 - pr_9340)), Value(pd_9341), Value(lat2_9290)}; call(G.altaz_551, undefined, t5072, uint32_t(3)); })); Value{t5071}; });
}
// crest 17569
Value f417(Value c2_9358, Value q2_9359, double d_9360, Value x_9361, Value y_9362, Value style_9363, double a2_9364) { Globals& G = *now_; 
if (((!truthy(q2_9359) || !equal(Value(kindOf(q2_9359)), TX(200))) || (a2_9364 < 0.02))) {
return undefined;
}
(void)({ const Value t5086 = c2_9358; invoke(t5086, NM(54), SITE(3285), nullptr, uint32_t(0)); });
(void)({ const Value t5087 = c2_9358; ({ const Value t5088[] = {q2_9359}; invoke(t5087, NM(262), SITE(3286), t5088, uint32_t(1)); }); });
(void)({ const Value t5089 = c2_9358; ({ const Value t5090[] = {Value(((-num(x_9361)) * d_9360)), Value(((-num(y_9362)) * d_9360))}; invoke(t5089, NM(165), SITE(3287), t5090, uint32_t(2)); }); });
(void)({ const double t5091 = a2_9364; set(c2_9358, NM(163), Value(t5091), SITE(3288)); t5091; });
(void)({ const Value t5092 = style_9363; set(c2_9358, NM(49), t5092, SITE(3289)); t5092; });
(void)({ const Value t5093 = c2_9358; ({ const Value t5094[] = {({ const Value t5095[] = {q2_9359}; call(G.hole_558, undefined, t5095, uint32_t(1)); }), TX(201)}; invoke(t5093, NM(143), SITE(3290), t5094, uint32_t(2)); }); });
(void)({ const Value t5096 = c2_9358; invoke(t5096, NM(61), SITE(3291), nullptr, uint32_t(0)); });
return undefined;
}
// cash 22992
Value w554(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7480 = (num(x_10205) - 0.02); f515(Value(t7480), y_10206, 0.13, 0.06, ({ const Value t7479[] = {TX(367)}; call(tint4_10197, undefined, t7479, uint32_t(1)); }), undefined, area5_10200); });
return undefined;
}
// hammer 23042
Value w567(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7527 = listed({listed({Value((num(x_10205) - 0.02)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.2))})}); f516(t7527, 0.03, ({ const Value t7526[] = {TX(382)}; call(tint4_10197, undefined, t7526, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7529 = listed({listed({add(x_10205, Value(0.1)), add(y_10206, Value(0.23))}), listed({add(x_10205, Value(0.22)), add(y_10206, Value(0.14))})}); f516(t7529, 0.07, ({ const Value t7528[] = {TX(71)}; call(tint4_10197, undefined, t7528, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// wrench 23046
Value w568(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7531 = listed({listed({Value((num(x_10205) - 0.02)), Value((num(y_10206) - 0.03))}), listed({add(x_10205, Value(0.2)), add(y_10206, Value(0.1))})}); f516(t7531, 0.045, ({ const Value t7530[] = {TX(383)}; call(tint4_10197, undefined, t7530, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// sack 23167
Value w602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10194 = c.fn->held_()[0]; const Value S37_10202 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value w_10195 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4];   
(void)({ const Value t7703 = c2_10194; invoke(t7703, NM(141), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7704 = c2_10194; ({ const Value t7705[] = {Value((num(element(S37_10202, 0.0)) - 0.2)), add(element(S37_10202, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU14_707)}; invoke(t7704, NM(142), SITE(5060), t7705, uint32_t(7)); }); });
(void)({ const Value t7707 = ({ const Value t7706[] = {TX(422)}; call(tint4_10197, undefined, t7706, uint32_t(1)); }); set(c2_10194, NM(49), t7707, SITE(5061)); t7707; });
(void)({ const Value t7708 = c2_10194; invoke(t7708, NM(143), SITE(5062), nullptr, uint32_t(0)); });
if (less(w_10195, Value(0.11), 0)) {
{
(void)({ const Value t7709 = line8_10198; set(c2_10194, NM(140), t7709, SITE(5063)); t7709; });
(void)({ const double t7710 = (0.8 * num(w_10195)); set(c2_10194, NM(144), Value(t7710), SITE(5064)); t7710; });
(void)({ const Value t7711 = c2_10194; invoke(t7711, NM(145), SITE(5065), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on 25144
Value w664(const Call& c) { (void)c;   Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_10836 = c[0]; 
(void)(c2_10818->v = x2_10836);
return undefined;
}
// fixed 26690
Value f716(Value kind3_11313, Value mid6_11314, Value land_11315) { Globals& G = *now_; 
if (equal(kind3_11313, TX(18))) {
return Value(array());
}
Value l_11316 = listed({made(SHAPE(86), {({ const Value t11563[] = {mid6_11314, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_874, undefined, t11563, uint32_t(4)); }), Value(true)})});
for (Walk t11564((equal(land_11315, TX(43)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_11315, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11564.next();) { Value x_11317 = t11564.now();
(void)({ const Value t11565 = l_11316; ({ const Value t11566[] = {made(SHAPE(86), {({ const Value t11567[] = {add(mid6_11314, x_11317), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_874, undefined, t11567, uint32_t(4)); }), Value(true)})}; invoke(t11565, NM(5), SITE(7422), t11566, uint32_t(1)); }); });
}
return l_11316;
}
// trace3 28098
Value f799(Value z_11801, Value back4_11802, double n3_11784, Value XS_11783, Value c2_11771, Value PX_11776, Value PY_11777, Value world_11772) { 
{ double q2_11803 = 0.0;
for (; (q2_11803 <= n3_11784); (q2_11803 = (q2_11803 + 1.0))) {
{
Value X_11804 = element(XS_11783, (truthy(back4_11802) ? (n3_11784 - q2_11803) : q2_11803));
(void)({ const Value t12750 = c2_11771; ({ Arr* t12751 = array(1); spread(t12751, f798(X_11804, ({ const Value t12752[] = {X_11804}; call(z_11801, undefined, t12752, uint32_t(1)); }), PX_11776, PY_11777, world_11772)); const Value t12751r = invoke(t12750, NM(147), SITE(8199), t12751->a, uint32_t(t12751->n)); keep(t12751); t12751r; }); });
}
} }
return undefined;
}
// function 28954
Value w908(const Call& c) { (void)c;   const Value c2_12155 = c.fn->held_()[0];   
return ({ const Value t14125 = c2_12155; ({ const Value t14126[] = {Value(function(w909, "", 1, {}, 2))}; invoke(t14125, NM(276), SITE(8963), t14126, uint32_t(1)); }); });
}
// function 29205
Value w947(const Call& c) { (void)c;     Value a2_12246 = c[0]; 
return ({ const Value t14637 = a2_12246; ({ const Value t14638[] = {Value(1.0)}; invoke(t14637, NM(904), SITE(9319), t14638, uint32_t(1)); }); });
}
// function 29406
Value w983(const Call& c) { (void)c;     Value c2_12319 = c[0]; 
return Value(({ const double t15081 = 0.0; set(c2_12319, NM(738), Value(t15081), SITE(9634)); t15081; }));
}
// function 29863
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12472 = c[0]; 
Value v_12473 = (co_await Each{({ const Value t16087 = S37_12472; ({ const Value t16088[] = {made(SHAPE(224), {TX(1098)})}; invoke(t16087, NM(910), SITE(10280), t16088, uint32_t(1)); }); })});
if (!truthy(v_12473)) {
co_return undefined;
}
Value s2_12474 = ({ const Value t16089 = S37_12472; ({ const Value t16090[] = {TX(753), Value((num(get(v_12473, NM(336), SITE(10281))) - 0.8)), Value((num(get(v_12473, NM(88), SITE(10282))) - 0.1)), made(SHAPE(225), {Value(0.9), Value(0.5)})}; invoke(t16089, NM(907), SITE(10283), t16090, uint32_t(4)); }); }); Value a2_12475 = ({ const Value t16091 = v_12473; ({ const Value t16092[] = {TX(674)}; invoke(t16091, NM(904), SITE(10284), t16092, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16093 = a2_12475; ({ const Value t16094[] = {Value((num(get(v_12473, NM(336), SITE(10285))) - 0.7)), get(v_12473, NM(91), SITE(10286)), made(SHAPE(185), {Value(true)})}; invoke(t16093, NM(898), SITE(10287), t16094, uint32_t(3)); }); })});
(void)({ const Value t16095 = S37_12472; ({ const Value t16096[] = {TX(1099), Value((-14.0)), a2_12475}; invoke(t16095, NM(882), SITE(10288), t16096, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16097 = a2_12475; ({ const Value t16098[] = {TX(916), Value(2.4)}; invoke(t16097, NM(902), SITE(10289), t16098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16099 = a2_12475; ({ const Value t16100[] = {TX(787), Value(4.0), made(SHAPE(98), {TX(738)})}; invoke(t16099, NM(902), SITE(10290), t16100, uint32_t(3)); }); })});
Value b_12476 = ({ const Value t16101 = S37_12472; ({ const Value t16102[] = {TX(977), TX(677)}; invoke(t16101, NM(900), SITE(10291), t16102, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16103 = b_12476; ({ const Value t16104[] = {add(get(v_12473, NM(336), SITE(10292)), Value(0.5)), get(v_12473, NM(91), SITE(10293))}; invoke(t16103, NM(898), SITE(10294), t16104, uint32_t(2)); }); })});
(void)({ const Value t16105 = TX(684); set(b_12476, NM(10), t16105, SITE(10295)); t16105; });
(void)(co_await Each{({ const Value t16106 = S37_12472; ({ const Value t16107[] = {({ const Value t16108 = b_12476; ({ const Value t16109[] = {TX(1100), Value(6.0), made(SHAPE(181), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16108, NM(902), SITE(10296), t16109, uint32_t(3)); }); }), ({ const Value t16110 = a2_12475; ({ const Value t16111[] = {TX(752), Value(6.0)}; invoke(t16110, NM(902), SITE(10297), t16111, uint32_t(2)); }); })}; invoke(t16106, NM(240), SITE(10298), t16107, uint32_t(2)); }); })});
(void)({ const Value t16112 = S37_12472; ({ const Value t16113[] = {TX(973), Value((-16.0)), b_12476}; invoke(t16112, NM(882), SITE(10299), t16113, uint32_t(3)); }); });
(void)({ const double t16114 = 0.9; set(s2_12474, NM(930), Value(t16114), SITE(10300)); t16114; });
(void)(co_await Each{({ const Value t16115 = S37_12472; ({ const Value t16116[] = {({ const Value t16117 = b_12476; ({ const Value t16118[] = {TX(335), Value(3.0), made(SHAPE(181), {Value((-1.0)), TX(804)})}; invoke(t16117, NM(902), SITE(10301), t16118, uint32_t(3)); }); }), ({ const Value t16119 = a2_12475; ({ const Value t16120[] = {TX(770), Value(3.0)}; invoke(t16119, NM(902), SITE(10302), t16120, uint32_t(2)); }); })}; invoke(t16115, NM(240), SITE(10303), t16116, uint32_t(2)); }); })});
(void)({ const bool t16121 = true; set(s2_12474, NM(908), Value(t16121), SITE(10304)); t16121; });
(void)(co_await Each{({ const Value t16122 = S37_12472; ({ const Value t16123[] = {({ const Value t16124 = b_12476; ({ const Value t16125[] = {TX(806), Value(2.0)}; invoke(t16124, NM(902), SITE(10305), t16125, uint32_t(2)); }); }), ({ const Value t16126 = a2_12475; ({ const Value t16127[] = {TX(721), Value(2.0)}; invoke(t16126, NM(902), SITE(10306), t16127, uint32_t(2)); }); })}; invoke(t16122, NM(240), SITE(10307), t16123, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16128 = S37_12472; ({ const Value t16129[] = {({ const Value t16130 = a2_12475; ({ const Value t16131[] = {TX(1101), Value(1.6)}; invoke(t16130, NM(902), SITE(10308), t16131, uint32_t(2)); }); }), ({ const Value t16132 = b_12476; ({ const Value t16133[] = {TX(1101), Value(1.6)}; invoke(t16132, NM(902), SITE(10309), t16133, uint32_t(2)); }); })}; invoke(t16128, NM(240), SITE(10310), t16129, uint32_t(2)); }); })});
(void)({ const Value t16134 = S37_12472; ({ const Value t16135[] = {({ const Value t16136 = b_12476; invoke(t16136, NM(426), SITE(10311), nullptr, uint32_t(0)); })}; invoke(t16134, NM(291), SITE(10312), t16135, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16137 = v_12473; ({ const Value t16138[] = {a2_12475}; invoke(t16137, NM(911), SITE(10313), t16138, uint32_t(1)); }); })});
(void)({ const Value t16139 = v_12473; invoke(t16139, NM(912), SITE(10314), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16140 = S37_12472; ({ const Value t16141[] = {Value(1.6)}; invoke(t16140, NM(835), SITE(10315), t16141, uint32_t(1)); }); })});
(void)({ const Value t16142 = v_12473; invoke(t16142, NM(913), SITE(10316), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30537
static Sleeper g1134(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12654 = c.fn->held_()[0]; const Value b_12657 = c.fn->held_()[1]; const Value x_12659 = c.fn->held_()[2]; Box* i_12658 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t17557 = S37_12654; ({ const Value t17558[] = {Value(0.3)}; invoke(t17557, NM(835), SITE(11296), t17558, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17559 = b_12657; ({ const Value t17560[] = {add(x_12659, Value((truthy(double(i32(num(i_12658->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_986, NM(93), SITE(11297)), made(SHAPE(185), {Value(true)})}; invoke(t17559, NM(898), SITE(11298), t17560, uint32_t(3)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30686
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_12680 = c.fn->held_()[0]; const Value s2_12678 = c.fn->held_()[1]; const Value S37_12677 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17907 = h4_12680; ({ const Value t17908[] = {(less(s2_12678, Value(0.0), 1) ? Value((num(element(get(S37_12677, NM(296), SITE(11529)), 0.0)) - 4.0)) : add(element(get(S37_12677, NM(296), SITE(11530)), 1.0), Value(4.0))), get(S37_12677, NM(88), SITE(11531)), made(SHAPE(175), {Value(4.4)})}; invoke(t17907, NM(898), SITE(11532), t17908, uint32_t(3)); }); })});
(void)({ const bool t17909 = true; set(h4_12680, NM(908), Value(t17909), SITE(11533)); t17909; });
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30785
Value w1160(const Call& c) { (void)c;   const Value g_12709 = c.fn->held_()[0];   
return Value(({ Value t18157 = get(g_12709, NM(93), SITE(11724)); equal(t18157, ({ 0.0; undefined; })); }));
}
// function 31288
Value w1217(const Call& c) { (void)c;   const Value a2_12847 = c.fn->held_()[0];  Value q2_12851 = c[0]; 
return Value((({ Value t19040 = get(q2_12851, NM(0), SITE(12295)); less(t19040, get(a2_12847, NM(0), SITE(12296)), 1); }) && !truthy(get(q2_12851, NM(838), SITE(12297)))));
}
// function 32087
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13125 = c.fn->held_()[0]; const Value at14_13131 = c.fn->held_()[1];  Value a2_13132 = c[0]; Value i_13133 = c[1]; 
return ({ const Value t20850[] = {S37_13125, a2_13132, add(at14_13131, Value(((num(i_13133) - 1.0) * 0.9))), ({ const Value t20851 = S37_13125; ({ const Value t20852[] = {Value(0.3), Value(0.6)}; invoke(t20851, NM(97), SITE(13451), t20852, uint32_t(2)); }); })}; call(G.leap_5571, undefined, t20850, uint32_t(4)); });
}
// function 33764
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13348 = c.fn->held_()[0]; const Value i_13356 = c.fn->held_()[1]; const Value a2_13355 = c.fn->held_()[2]; const Value p_13354 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22208 = S37_13348; ({ const Value t22209[] = {Value((num(i_13356) * 0.3))}; invoke(t22208, NM(835), SITE(14330), t22209, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22210 = a2_13355; ({ const Value t22211[] = {p_13354, Value((4.2 - (num(i_13356) * 0.3))), made(SHAPE(177), {Value(1.0)})}; invoke(t22210, NM(902), SITE(14331), t22211, uint32_t(3)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41833
Value w1578(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14696 = c.fn->held_()[0]; const Value k_14719 = c.fn->held_()[1]; const Value K_14698 = c.fn->held_()[2]; const Value z_14720 = c.fn->held_()[3]; const Value d_14690 = c.fn->held_()[4]; const Value real3_14721 = c.fn->held_()[5]; const Value ax2_14692 = c.fn->held_()[6]; const Value S37_14699 = c.fn->held_()[7];  Value t_14724 = c[0]; Value n3_14725 = c[1]; 
if (truthy(({ Value t25371; t25371 = ({ const Value t25372 = element(get(V3_14696, NM(904), SITE(16602)), k_14719); if (t25372.none()) goto L25370; ({ const Value t25373[] = {n3_14725}; invoke(t25372, NM(10), SITE(16603), t25373, uint32_t(1)); }); }); L25370: t25371; }))) {
return undefined;
}
Value q2_14726 = element(K_14698, add(z_14720, n3_14725));
if (truthy(({ const bool t25375 = !truthy(q2_14726); t25375 ? Value(t25375) : ({ const Value t25374 = get(d_14690, NM(241), SITE(16604)); !truthy(t25374) ? t25374 : Value(!equal(get(q2_14726, NM(9), SITE(16605)), TX(196))); }); }))) {
return ({ const Value t25376 = real3_14721; ({ const Value t25377[] = {t_14724}; invoke(t25376, NM(5), SITE(16606), t25377, uint32_t(1)); }); });
}
if (equal(get(q2_14726, NM(9), SITE(16607)), TX(1431))) {
{
Value P14_14727 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14727, t_14724, ax2_14692, undefined);
(void)({ const Value t25378 = get(S37_14699, NM(1017), SITE(16608)); ({ const Value t25379[] = {made(SHAPE(303), {get(P14_14727, NM(240), SITE(16609)), get(q2_14726, NM(117), SITE(16610)), get(q2_14726, NM(1006), SITE(16611))})}; invoke(t25378, NM(5), SITE(16612), t25379, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14726, NM(9), SITE(16613)), TX(196))) {
{
Value P14_14728 = construct(G.Points_1084, nullptr, uint32_t(0));
(void)f1524(P14_14728, t_14724, ax2_14692, undefined);
Value y_14729 = ({ const Value t25381 = ({ const Value t25380 = get(P14_14728, NM(240), SITE(16614)); invoke(t25380, NM(618), SITE(16615), nullptr, uint32_t(0)); }); ({ const Value t25382[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25381, NM(41), SITE(16616), t25382, uint32_t(1)); }); });
(void)({ const Value t25383 = element(S37_14699, get(q2_14726, NM(9), SITE(16617))); ({ const Value t25384[] = {made(SHAPE(304), {f1568(t_14724, ax2_14692), ({ const Value t25385 = global(NM(39), SITE(16618)); ({ Arr* t25386 = array(1); spread(t25386, y_14729); const Value t25386r = invoke(t25385, NM(259), SITE(16619), t25386->a, uint32_t(t25386->n)); keep(t25386); t25386r; }); }), ({ const Value t25387 = global(NM(39), SITE(16620)); ({ Arr* t25388 = array(1); spread(t25388, y_14729); const Value t25388r = invoke(t25387, NM(260), SITE(16621), t25388->a, uint32_t(t25388->n)); keep(t25388); t25388r; }); })})}; invoke(t25383, NM(5), SITE(16622), t25384, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 41980
Value w1597(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value tone3_14767 = c.fn->held_()[1];  Value r_14841 = c[0]; 
Value g_14842 = ({ const Value t25697 = ctx_14749; ({ const Value t25698[] = {Value(0.0), r_14841, Value(0.0), Value((-num(r_14841)))}; invoke(t25697, NM(233), SITE(16921), t25698, uint32_t(4)); }); });
(void)({ const Value t25699 = g_14842; ({ const Value t25700[] = {Value(0.0), ({ const Value t25701[] = {TX(1478)}; call(tone3_14767, undefined, t25701, uint32_t(1)); })}; invoke(t25699, NM(234), SITE(16922), t25700, uint32_t(2)); }); });
(void)({ const Value t25702 = g_14842; ({ const Value t25703[] = {Value(0.35), ({ const Value t25704[] = {TX(1479)}; call(tone3_14767, undefined, t25704, uint32_t(1)); })}; invoke(t25702, NM(234), SITE(16923), t25703, uint32_t(2)); }); });
(void)({ const Value t25705 = g_14842; ({ const Value t25706[] = {Value(1.0), ({ const Value t25707[] = {TX(1480)}; call(tone3_14767, undefined, t25707, uint32_t(1)); })}; invoke(t25705, NM(234), SITE(16924), t25706, uint32_t(2)); }); });
return g_14842;
}
// function 50061
Value w1818(const Call& c) { (void)c;   const Value z_16858 = c.fn->held_()[0];  Value X_16860 = c[0]; 
return add(z_16858, Value(0.16));
}
// function 50807
Value w1899(const Call& c) { (void)c;   const Value M1_17294 = c.fn->held_()[0]; const double grey_17289 = num(c.fn->held_()[1]); const Value land_17296 = c.fn->held_()[2]; const Value dusty2_17291 = c.fn->held_()[3]; const double share__17290 = num(c.fn->held_()[4]);  Value o_17423 = c[0]; 
return f1897(o_17423, M1_17294, grey_17289, land_17296, dusty2_17291, share__17290);
}
// function 53026
Value w1969(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18353 = c[0]; Value q2_18354 = c[1]; 
return ({ const Value t33716 = c2_17714->v; const Value t33717 = element(t33716, (truthy(q2_18354) ? TX(89) : TX(90))); ({ const Value t33718[] = {Value(({ Value t33719 = element(p_18353, 0.0); (num(t33719) - (num(element(p_18353, 2.0)) / 2.0)); })), element(p_18353, 1.0)}; call(t33717, t33716, t33718, uint32_t(2)); }); });
}
// function 53548
Value w2016(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18680 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_18701 = c[0]; 
return ({ const Value t35167[] = {({ const Value t35168[] = {({ Value t35171 = get(i_18680, NM(88), SITE(22590)); f2174(t35171, ({ const Value t35169 = L2_17771->v; ({ const Value t35170[] = {q2_18701}; invoke(t35169, NM(357), SITE(22591), t35170, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742); }), get(L2_17771->v, NM(63), SITE(22592)), Value((0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(22593))))))}; call(G.mixc_1468, undefined, t35168, uint32_t(3)); })}; call(G.css_1467, undefined, t35167, uint32_t(1)); });
}
// face4 54333
Value f2056(Value q2_19057, Box* f3_17735, Box* dz_17727, Box* X02_17846, Box* X12_17847, Box* along3_17920, Box* smear_17812, Box* L2_17771, Value world_17716, Box* RG_17728, Box* frost_17801, Box* PX_17750, Box* PY_17751, Box* c2_17714, Box* LEAFS2_17796, Box* ground4_17804, Value box10_17715, Value h4_17720, Box* line8_17807, Box* white2_17765, Box* snowy7_17800, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* inTunnel_17828, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* pale2_17806, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* dry6_17802, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
Value z_19058 = add(f2197(Value((num(({ Value t35814 = get(q2_19057, NM(75), SITE(22953)); add(t35814, get(q2_19057, NM(76), SITE(22954))); })) / 2.0)), world_17716), Value(2.3)); double m3_19059 = (num(f3_17735->v) / num(add(z_19058, dz_17727->v))); double a2_19060 = ({ Value t35815 = get(q2_19057, NM(75), SITE(22955)); Jmax(num(t35815), (num(X02_17846->v) - 6.0)); }); double b_19061 = ({ Value t35816 = get(q2_19057, NM(76), SITE(22956)); Jmin(num(t35816), num(add(X12_17847->v, Value(6.0)))); }); Value XS_19062 = f2055(Value(a2_19060), Value(b_19061), Value(1.3)); double nn_19063 = (num(lengthOf(XS_19062, SITE(22957))) - 1.0); double blur3_19064 = (num(smear_17812->v) * m3_19059); double crisp_19065 = (1.0 - num(({ const Value t35817[] = {Value((blur3_19064 / 26.0))}; call(G.clamp_25, undefined, t35817, uint32_t(1)); }))); Value r_19066 = ({ const Value t35818 = L2_17771->v; ({ const Value t35819[] = {({ const Value t35821 = ({ const Value t35820[] = {get(get(world_17716, NM(63), SITE(22958)), NM(1), SITE(22959)), get(q2_19057, NM(9), SITE(22960))}; call(G.soilOf2_1435, undefined, t35820, uint32_t(2)); }); truthy(t35821) ? t35821 : get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22961))), NM(315), SITE(22962)); })}; invoke(t35818, NM(237), SITE(22963), t35819, uint32_t(1)); }); }); Value col_19067 = f2170(r_19066, Value(0.3), snowy7_17800, white2_17765); Value top2_19069 = Value(function(w2058, "top2", 1, {q2_19057, world_17716}, 2)); Value pts3_19070 = Value(array());
for (Walk t35822(XS_19062); t35822.next();) { Value X_19075 = t35822.now();
{
(void)({ const Value t35823 = pts3_19070; ({ const Value t35824[] = {listed({f2154(X_19075, z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t35825 = world_17716; ({ const Value t35826[] = {X_19075}; invoke(t35825, NM(344), SITE(22964), t35826, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727)), Value((f2058(X_19075, q2_19057, world_17716) * m3_19059)), X_19075})}; invoke(t35823, NM(5), SITE(22965), t35824, uint32_t(1)); }); });
}
}
(void)({ const Value t35827 = c2_17714->v; invoke(t35827, NM(141), SITE(22966), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22967))), NM(1391), SITE(22968)))) {
{ double i_19076 = std::floor((a2_19060 / 3.1));
for (; (i_19076 < (b_19061 / 3.1)); (i_19076 = (i_19076 + 1.0))) {
{
Value R3_19077 = ({ const Value t35829[] = {get(world_17716, NM(86), SITE(22969)), Value(999.0), Value(i_19076)}; call(G.hash_29, undefined, t35829, uint32_t(3)); });
if (less(R3_19077, Value(0.5), 1)) {
continue;
}
double X_19078 = (({ double t35830 = i_19076; (t35830 + (2.0 * num(R3_19077))); }) * 3.1); Value x_19079 = f2154(Value(X_19078), z_19058, carX_17745, s2_17737, f3_17735, dz_17727); double y_19080 = ({ double t35835 = ({ double t35833 = f2155(({ const Value t35831 = world_17716; ({ const Value t35832[] = {Value(X_19078)}; invoke(t35831, NM(344), SITE(22970), t35832, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727); (t35833 - (f2058(Value(X_19078), q2_19057, world_17716) * m3_19059)); }); (t35835 + (({ double t35834 = (0.1 + (0.22 * num(R3_19077))); (t35834 * (0.7 + (2.0 * num(R3_19077)))); }) * m3_19059)); });
(void)({ const Value t35836[] = {c2_17714->v, ({ Value t35838 = ({ Value t35837 = G.SHAPES2_1573; element(t35837, (truthy(get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22972))), NM(458), SITE(22973))) ? (truthy(get(G.SHAPES2_1573, NM(1431), SITE(22971))) ? TX(1811) : TX(1792)) : TX(79))); }); element(t35838, double(i32(i_19076) & i32(3.0))); }), x_19079, Value(y_19080), Value(((0.7 + (2.0 * num(R3_19077))) * m3_19059)), Value((1.0 + (blur3_19064 / 40.0)))}; call(G.poly_1582, undefined, t35836, uint32_t(6)); });
}
} }
}
(void)({ Value t35844 = c2_17714->v; ({ const Value t35843 = ({ const Value t35839[] = {f2170(({ const Value t35840 = L2_17771->v; ({ const Value t35841[] = {element(LEAFS2_17796->v, (truthy(({ const Value t35842 = get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22974))), NM(458), SITE(22975)); !truthy(t35842) ? t35842 : get(LEAFS2_17796->v, NM(1431), SITE(22976)); })) ? TX(1811) : TX(79)))}; invoke(t35840, NM(237), SITE(22977), t35841, uint32_t(1)); }); }), Value(0.92), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t35839, uint32_t(1)); }); set(t35844, NM(49), t35843, SITE(22978)); t35843; }); });
(void)({ const Value t35845 = c2_17714->v; invoke(t35845, NM(143), SITE(22979), nullptr, uint32_t(0)); });
(void)({ const Value t35846 = c2_17714->v; invoke(t35846, NM(141), SITE(22980), nullptr, uint32_t(0)); });
(void)({ const Value t35847 = pts3_19070; ({ const Value t35848[] = {Value(function(w2059, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t35847, NM(12), SITE(22981), t35848, uint32_t(1)); }); });
{ double i_19083 = nn_19063;
for (; (i_19083 >= 0.0); (i_19083 = (i_19083 - 1.0))) {
(void)({ const Value t35850 = c2_17714->v; ({ const Value t35851[] = {element(element(pts3_19070, i_19083), 0.0), add(element(element(pts3_19070, i_19083), 1.0), Value(2.0))}; invoke(t35850, NM(147), SITE(22982), t35851, uint32_t(2)); }); });
} }
(void)({ const Value t35852 = c2_17714->v; invoke(t35852, NM(146), SITE(22983), nullptr, uint32_t(0)); });
(void)({ Value t35855 = c2_17714->v; ({ const Value t35854 = ({ const Value t35853[] = {col_19067}; call(G.css_1467, undefined, t35853, uint32_t(1)); }); set(t35855, NM(49), t35854, SITE(22984)); t35854; }); });
(void)({ const Value t35856[] = {Value(function(w2060, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.row_318, undefined, t35856, uint32_t(1)); });
Value sno_19071 = ({ const Value t35857[] = {get(L2_17771->v, NM(63), SITE(22985)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35858 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(22986))))); (t35858 + (0.64 * num(get(L2_17771->v, NM(231), SITE(22987))))); }))}; call(G.mixc_1468, undefined, t35857, uint32_t(3)); });
(void)({ const Value t35859 = c2_17714->v; invoke(t35859, NM(54), SITE(22988), nullptr, uint32_t(0)); });
(void)({ const Value t35860 = c2_17714->v; invoke(t35860, NM(262), SITE(22989), nullptr, uint32_t(0)); });
(void)({ Value t35861 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1739(t35861, q2_19057, made(SHAPE(395), {pts3_19070, z_19058, Value(m3_19059), Value(a2_19060), Value(b_19061), top2_19069, col_19067, ground4_17804->v, sno_19071, Value(crisp_19065), Value(blur3_19064)})); });
if (truthy(({ const Value t35862 = get(q2_19057, NM(1257), SITE(22990)); !truthy(t35862) ? t35862 : Value((crisp_19065 > 0.15)); }))) {
{
Value na_19084 = ({ const Value t35863[] = {get(q2_19057, NM(75), SITE(22991)), get(q2_19057, NM(76), SITE(22992)), Value(0.28)}; call(G.mix_26, undefined, t35863, uint32_t(3)); }); Value nb_19085 = ({ const Value t35864[] = {get(q2_19057, NM(75), SITE(22993)), get(q2_19057, NM(76), SITE(22994)), Value((0.28 + (0.3 * num(({ const Value t35865[] = {get(q2_19057, NM(92), SITE(22995)), Value(5.0)}; call(G.hash_29, undefined, t35865, uint32_t(2)); })))))}; call(G.mix_26, undefined, t35864, uint32_t(3)); });
(void)({ const Value t35866 = c2_17714->v; invoke(t35866, NM(141), SITE(22996), nullptr, uint32_t(0)); });
(void)({ const Value t35867 = c2_17714->v; ({ const Value t35868[] = {f2154(na_19084, z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(0.0)}; invoke(t35867, NM(148), SITE(22997), t35868, uint32_t(2)); }); });
{ double X_19088 = Jmax(num(na_19084), a2_19060);
for (; (X_19088 < Jmin(num(nb_19085), b_19061)); (void)(X_19088 = (X_19088 + 0.8))) {
for (Walk t35870(listed({Value((-1.0)), Value(1.0)})); t35870.next();) { Value d_19089 = t35870.now();
{
double y02_19090 = f2155(({ const Value t35871 = world_17716; ({ const Value t35872[] = {Value(X_19088)}; invoke(t35871, NM(344), SITE(22998), t35872, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ const Value t35873 = c2_17714->v; ({ const Value t35874[] = {f2154(Value(X_19088), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(y02_19090)}; invoke(t35873, NM(148), SITE(22999), t35874, uint32_t(2)); }); });
(void)({ const Value t35875 = c2_17714->v; ({ const Value t35876[] = {f2154(Value(({ double t35877 = X_19088; (t35877 + (num(d_19089) * 6.0)); })), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value((y02_19090 - (9.0 * m3_19059)))}; invoke(t35875, NM(147), SITE(23000), t35876, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t35878 = c2_17714->v; invoke(t35878, NM(54), SITE(23001), nullptr, uint32_t(0)); });
Value xa_19086 = f2154(na_19084, z_19058, carX_17745, s2_17737, f3_17735, dz_17727); Value xb_19087 = f2154(nb_19085, z_19058, carX_17745, s2_17737, f3_17735, dz_17727);
(void)({ const Value t35879 = c2_17714->v; invoke(t35879, NM(141), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35880 = c2_17714->v; ({ const Value t35881[] = {xa_19086, get(box10_17715, NM(33), SITE(23003)), Value((num(xb_19087) - num(xa_19086))), h4_17720}; invoke(t35880, NM(235), SITE(23004), t35881, uint32_t(4)); }); });
(void)({ const Value t35882 = c2_17714->v; invoke(t35882, NM(262), SITE(23005), nullptr, uint32_t(0)); });
(void)({ const Value t35883 = c2_17714->v; invoke(t35883, NM(141), SITE(23006), nullptr, uint32_t(0)); });
{ double X_19091 = std::floor((Jmax(num(na_19084), a2_19060) - 7.0));
for (; (X_19091 < (Jmin(num(nb_19085), b_19061) + 7.0)); (void)(X_19091 = (X_19091 + 0.9))) {
for (Walk t35885(listed({Value((-1.0)), Value(1.0)})); t35885.next();) { Value d_19092 = t35885.now();
{
double y02_19093 = (f2155(({ const Value t35886 = world_17716; ({ const Value t35887[] = {Value(X_19091)}; invoke(t35886, NM(344), SITE(23007), t35887, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727) - (0.3 * m3_19059));
(void)({ const Value t35888 = c2_17714->v; ({ const Value t35889[] = {f2154(Value(X_19091), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(y02_19093)}; invoke(t35888, NM(148), SITE(23008), t35889, uint32_t(2)); }); });
(void)({ const Value t35890 = c2_17714->v; ({ const Value t35891[] = {f2154(Value(({ double t35892 = X_19091; (t35892 + (num(d_19092) * 7.0)); })), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value((y02_19093 - (11.0 * m3_19059)))}; invoke(t35890, NM(147), SITE(23009), t35891, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35896 = c2_17714->v; ({ const Value t35895 = ({ const Value t35893[] = {({ const Value t35894[] = {line8_17807->v, G.WHITE8_1543, Value(0.3)}; call(G.mixc_1468, undefined, t35894, uint32_t(3)); }), Value((0.26 * crisp_19065))}; call(G.css_1467, undefined, t35893, uint32_t(2)); }); set(t35896, NM(140), t35895, SITE(23010)); t35895; }); });
(void)({ const double t35897 = 0.7; set(c2_17714->v, NM(144), Value(t35897), SITE(23011)); t35897; });
(void)({ const Value t35898 = c2_17714->v; invoke(t35898, NM(145), SITE(23012), nullptr, uint32_t(0)); });
(void)({ const Value t35899 = c2_17714->v; invoke(t35899, NM(61), SITE(23013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35900 = c2_17714->v; invoke(t35900, NM(61), SITE(23014), nullptr, uint32_t(0)); });
if (less(white2_17765->v, Value(0.4), 1)) {
{
(void)({ const Value t35901 = c2_17714->v; invoke(t35901, NM(141), SITE(23015), nullptr, uint32_t(0)); });
(void)({ const Value t35902 = pts3_19070; ({ const Value t35903[] = {Value(function(w2061, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t35902, NM(12), SITE(23016), t35903, uint32_t(1)); }); });
(void)({ const Value t35904 = TX(72); set(c2_17714->v, NM(138), t35904, SITE(23017)); t35904; });
(void)({ Value t35909 = c2_17714->v; ({ const Value t35908 = ({ const Value t35905[] = {({ const Value t35906[] = {get(L2_17771->v, NM(63), SITE(23018)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35907 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(23019))))); (t35907 + (0.64 * num(get(L2_17771->v, NM(231), SITE(23020))))); }))}; call(G.mixc_1468, undefined, t35906, uint32_t(3)); })}; call(G.css_1467, undefined, t35905, uint32_t(1)); }); set(t35909, NM(140), t35908, SITE(23021)); t35908; }); });
(void)({ Value t35911 = c2_17714->v; ({ const double t35910 = ((0.95 * m3_19059) * num(white2_17765->v)); set(t35911, NM(144), Value(t35910), SITE(23022)); t35910; }); });
(void)({ const Value t35912 = c2_17714->v; invoke(t35912, NM(145), SITE(23023), nullptr, uint32_t(0)); });
(void)({ const Value t35913 = TX(1332); set(c2_17714->v, NM(138), t35913, SITE(23024)); t35913; });
}
}
if ((crisp_19065 > 0.02)) {
{
Value dry7_19096 = ({ const Value t35914 = get(element(RG_17728->v, get(q2_19057, NM(9), SITE(23025))), NM(458), SITE(23026)); truthy(t35914) ? t35914 : get(element(RG_17728->v, get(q2_19057, NM(9), SITE(23027))), NM(1391), SITE(23028)); });
for (Walk t35915(listed({listed({Value(0.0), ({ const Value t35917[] = {ground4_17804->v, G.BLACK7_1546, Value(0.16)}; call(G.mixc_1468, undefined, t35917, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t35918[] = {ground4_17804->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L2_17771->v, NM(231), SITE(23029)))))}; call(G.mixc_1468, undefined, t35918, uint32_t(3)); }), Value(1.0)})})); t35915.next();) { const Value t35916 = listOf(t35915.now()); Value k2_19097 = element(t35916, 0.0); Value tint4_19098 = element(t35916, 1.0); Value al_19099 = element(t35916, 2.0);
{
(void)({ const Value t35919 = c2_17714->v; invoke(t35919, NM(141), SITE(23030), nullptr, uint32_t(0)); });
{ double i_19100 = std::floor((a2_19060 / 0.7));
for (; (i_19100 < (b_19061 / 0.7)); (i_19100 = (i_19100 + 1.0))) {
{
Value R3_19101 = ({ const Value t35921[] = {get(world_17716, NM(86), SITE(23031)), Value(1003.0), Value(i_19100)}; call(G.hash_29, undefined, t35921, uint32_t(3)); });
if ((less(R3_19101, Value((truthy(dry7_19096) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19100) & i32(1.0))), k2_19097))) {
continue;
}
double X_19102 = (num(({ double t35923 = i_19100; add(Value(t35923), ({ const Value t35922[] = {get(world_17716, NM(86), SITE(23032)), Value(1004.0), Value(i_19100)}; call(G.hash_29, undefined, t35922, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19102), add(get(q2_19057, NM(75), SITE(23033)), Value(1.0)), 0) || (X_19102 > (num(get(q2_19057, NM(76), SITE(23034))) - 1.0)))) {
continue;
}
Value x_19103 = f2154(Value(X_19102), z_19058, carX_17745, s2_17737, f3_17735, dz_17727); double y_19104 = (({ double t35926 = f2155(({ const Value t35924 = world_17716; ({ const Value t35925[] = {Value(X_19102)}; invoke(t35924, NM(344), SITE(23035), t35925, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727); (t35926 - (f2058(Value(X_19102), q2_19057, world_17716) * m3_19059)); }) + 1.6); double H_2_19105 = ((0.16 + ({ double t35927 = (0.5 * num(R3_19101)); (t35927 * (truthy(dry7_19096) ? 0.8 : 1.0)); })) * m3_19059); double W8_19106 = (((0.16 + (0.3 * num(({ const Value t35928[] = {get(world_17716, NM(86), SITE(23036)), Value(1005.0), Value(i_19100)}; call(G.hash_29, undefined, t35928, uint32_t(3)); })))) * m3_19059) + (blur3_19064 * 0.3));
(void)({ const Value t35929 = c2_17714->v; ({ const Value t35930[] = {Value((num(x_19103) - W8_19106)), Value(y_19104)}; invoke(t35929, NM(148), SITE(23037), t35930, uint32_t(2)); }); });
(void)({ const Value t35931 = c2_17714->v; ({ const Value t35932[] = {Value((num(x_19103) - (W8_19106 * 0.55))), Value((y_19104 - (H_2_19105 * 0.55)))}; invoke(t35931, NM(147), SITE(23038), t35932, uint32_t(2)); }); });
(void)({ const Value t35933 = c2_17714->v; ({ const Value t35934[] = {Value((num(x_19103) - (W8_19106 * 0.3))), Value((y_19104 - (H_2_19105 * 0.3)))}; invoke(t35933, NM(147), SITE(23039), t35934, uint32_t(2)); }); });
(void)({ const Value t35935 = c2_17714->v; ({ const Value t35936[] = {add(x_19103, Value((W8_19106 * 0.08))), Value((y_19104 - H_2_19105))}; invoke(t35935, NM(147), SITE(23040), t35936, uint32_t(2)); }); });
(void)({ const Value t35937 = c2_17714->v; ({ const Value t35938[] = {add(x_19103, Value((W8_19106 * 0.3))), Value((y_19104 - (H_2_19105 * 0.42)))}; invoke(t35937, NM(147), SITE(23041), t35938, uint32_t(2)); }); });
(void)({ const Value t35939 = c2_17714->v; ({ const Value t35940[] = {add(x_19103, Value((W8_19106 * 0.7))), Value((y_19104 - (H_2_19105 * 0.62)))}; invoke(t35939, NM(147), SITE(23042), t35940, uint32_t(2)); }); });
(void)({ const Value t35941 = c2_17714->v; ({ const Value t35942[] = {add(x_19103, Value(W8_19106)), Value(y_19104)}; invoke(t35941, NM(147), SITE(23043), t35942, uint32_t(2)); }); });
}
} }
(void)({ Value t35945 = c2_17714->v; ({ const Value t35944 = ({ const Value t35943[] = {tint4_19098, al_19099}; call(G.css_1467, undefined, t35943, uint32_t(2)); }); set(t35945, NM(49), t35944, SITE(23044)); t35944; }); });
(void)({ const Value t35946 = c2_17714->v; invoke(t35946, NM(143), SITE(23045), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t35947 = c2_17714->v; invoke(t35947, NM(141), SITE(23046), nullptr, uint32_t(0)); });
{ double i_19107 = std::floor((a2_19060 / 1.7));
for (; (i_19107 < (b_19061 / 1.7)); (i_19107 = (i_19107 + 1.0))) {
{
Value R3_19108 = ({ const Value t35949[] = {get(world_17716, NM(86), SITE(23047)), Value(1001.0), Value(i_19107)}; call(G.hash_29, undefined, t35949, uint32_t(3)); });
if (less(R3_19108, Value(0.4), 1)) {
continue;
}
double X_19109 = (({ double t35950 = i_19107; (t35950 + (num(R3_19108) / 0.4)); }) * 1.7); Value x_19110 = f2154(Value(X_19109), Value((num(z_19058) - 0.8)), carX_17745, s2_17737, f3_17735, dz_17727); double y_19111 = ({ Value t35953 = ({ const Value t35951 = world_17716; ({ const Value t35952[] = {Value(X_19109)}; invoke(t35951, NM(344), SITE(23048), t35952, uint32_t(1)); }); }); f2155(t35953, Value((num(z_19058) - 0.8)), yh_17747, H0_17744, f3_17735, dz_17727); }); double u_19112 = ((0.2 + (0.9 * num(R3_19108))) * m3_19059);
(void)({ const Value t35954 = c2_17714->v; ({ const Value t35955[] = {Value((num(x_19110) - u_19112)), Value(y_19111)}; invoke(t35954, NM(148), SITE(23049), t35955, uint32_t(2)); }); });
(void)({ const Value t35956 = c2_17714->v; ({ const Value t35957[] = {Value((num(x_19110) - (u_19112 * 0.6))), Value((y_19111 - (u_19112 * 0.8)))}; invoke(t35956, NM(147), SITE(23050), t35957, uint32_t(2)); }); });
(void)({ const Value t35958 = c2_17714->v; ({ const Value t35959[] = {add(x_19110, Value((u_19112 * 0.4))), Value((y_19111 - (u_19112 * 0.9)))}; invoke(t35958, NM(147), SITE(23051), t35959, uint32_t(2)); }); });
(void)({ const Value t35960 = c2_17714->v; ({ const Value t35961[] = {add(add(x_19110, Value(u_19112)), Value((blur3_19064 * 0.2))), Value(y_19111)}; invoke(t35960, NM(147), SITE(23052), t35961, uint32_t(2)); }); });
}
} }
(void)({ Value t35965 = c2_17714->v; ({ const Value t35964 = ({ const Value t35962[] = {({ const Value t35963[] = {col_19067, G.BLACK7_1546, Value(0.24)}; call(G.mixc_1468, undefined, t35963, uint32_t(3)); })}; call(G.css_1467, undefined, t35962, uint32_t(1)); }); set(t35965, NM(49), t35964, SITE(23053)); t35964; }); });
(void)({ const Value t35966 = c2_17714->v; invoke(t35966, NM(143), SITE(23054), nullptr, uint32_t(0)); });
(void)({ const Value t35967 = c2_17714->v; invoke(t35967, NM(54), SITE(23055), nullptr, uint32_t(0)); });
(void)({ const Value t35968 = c2_17714->v; ({ const Value t35969[] = {Value(((-0.05) * m3_19059)), Value(((-0.07) * m3_19059))}; invoke(t35968, NM(165), SITE(23056), t35969, uint32_t(2)); }); });
(void)({ const Value t35970 = c2_17714->v; invoke(t35970, NM(262), SITE(23057), nullptr, uint32_t(0)); });
(void)({ Value t35974 = c2_17714->v; ({ const Value t35973 = ({ const Value t35971[] = {({ const Value t35972[] = {col_19067, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L2_17771->v, NM(231), SITE(23058)))))}; call(G.mixc_1468, undefined, t35972, uint32_t(3)); })}; call(G.css_1467, undefined, t35971, uint32_t(1)); }); set(t35974, NM(49), t35973, SITE(23059)); t35973; }); });
(void)({ const Value t35975 = c2_17714->v; invoke(t35975, NM(143), SITE(23060), nullptr, uint32_t(0)); });
(void)({ const Value t35976 = c2_17714->v; invoke(t35976, NM(61), SITE(23061), nullptr, uint32_t(0)); });
return undefined;
}
// top2 54637
double f2064(double X_19124, Value world_17716, Box* white2_17765) { Globals& G = *now_; 
Value h5_19125 = ({ const Value t36001 = world_17716; ({ const Value t36002[] = {Value(X_19124)}; invoke(t36001, NM(344), SITE(23074), t36002, uint32_t(1)); }); }); double high4_19126 = ({ double t36007 = ({ Value t36006 = ({ const Value t36003[] = {h5_19125, Value(1500.0), Value(2150.0)}; call(G.ease_28, undefined, t36003, uint32_t(3)); }); (num(t36006) * num(({ const Value t36004[] = {({ const Value t36005[] = {get(world_17716, NM(86), SITE(23075)), Value(830.0), Value((X_19124 / 700.0))}; call(G.noise_30, undefined, t36005, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_28, undefined, t36004, uint32_t(3)); }))); }); (t36007 * (less(white2_17765->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36012 = (({ double t36010 = (0.32 + (0.22 * num(({ const Value t36008[] = {get(world_17716, NM(86), SITE(23076)), Value(831.0), Value((X_19124 / 7.0))}; call(G.noise_30, undefined, t36008, uint32_t(3)); })))); (t36010 + (0.1 * num(({ const Value t36009[] = {get(world_17716, NM(86), SITE(23077)), Value(832.0), Value((X_19124 / 1.7))}; call(G.noise_30, undefined, t36009, uint32_t(3)); })))); }) * num(white2_17765->v)); (t36012 + (high4_19126 * (1.7 + (0.25 * num(({ const Value t36011[] = {get(world_17716, NM(86), SITE(23078)), Value(833.0), Value((X_19124 / 60.0))}; call(G.noise_30, undefined, t36011, uint32_t(3)); })))))); });
}
// far_ 55264
Value f2126(Value q2_19499, Box* L2_17771, Value z_19478, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
return ({ const Value t37119[] = {({ const Value t37120[] = {q2_19499, get(L2_17771->v, NM(215), SITE(23756)), Value((0.3 * num(get(L2_17771->v, NM(192), SITE(23757)))))}; call(G.mixc_1468, undefined, t37120, uint32_t(3)); }), get(L2_17771->v, NM(246), SITE(23758)), Value((less(z_19478, Value(52.0), 1) ? f2172(z_19478, st4_17717, here3_17742) : 0.0))}; call(G.mixc_1468, undefined, t37119, uint32_t(3)); });
}
// get 51982
Value w2185(const Call& c) { (void)c;   const Value q2_19803 = c.fn->held_()[0]; const Value v2_19804 = c.fn->held_()[1];   
Value w2_19805 = ({ const Value t37767 = ({ const Value t37765 = ({ const Value t37763 = ({ const Value t37761 = get(construct(global(NM(1469), SITE(24091)), nullptr, uint32_t(0)), NM(1470), SITE(24092)); ({ const Value t37762[] = {TX(1845)}; invoke(t37761, NM(45), SITE(24093), t37762, uint32_t(1)); }); }); ({ const Value t37764[] = {Value(2.0), Value(4.0)}; invoke(t37763, NM(197), SITE(24094), t37764, uint32_t(2)); }); }); ({ const Value t37766[] = {Value(function(w2186, "", 1, {}, 2))}; invoke(t37765, NM(41), SITE(24095), t37766, uint32_t(1)); }); }); ({ const Value t37768[] = {TX(1846)}; invoke(t37767, NM(42), SITE(24096), t37768, uint32_t(1)); }); });
(void)({ Value t37772 = global(NM(1467), SITE(24098)); Value t37773 = add(add(q2_19803, TX(190)), w2_19805); ({ const Value t37771 = add(({ const Value t37770 = ({ Value t37769 = global(NM(1467), SITE(24097)); element(t37769, add(add(q2_19803, TX(190)), w2_19805)); }); truthy(t37770) ? t37770 : Value(0.0); }), Value(1.0)); put(t37772, t37773, t37771); t37771; }); });
return v2_19804;
}
// draw 52478
Value w2216(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17792 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t37988[] = {f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818), rill_17792, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_340, undefined, t37988, uint32_t(4)); });
}
// hut3 57385
Value f2294(Value K_20395, Value x_20396, Value y_20397, Value m3_20398, Value o_20399) { Globals& G = *now_; 
const Value t38708 = K_20395; needObject(t38708); Value c2_20400 = get(t38708, NM(110), SITE(24805)); Value css11_20401 = get(t38708, NM(198), SITE(24806)); Value mixc14_20402 = get(t38708, NM(199), SITE(24807)); Value L2_20403 = get(t38708, NM(154), SITE(24808)); Value type_20405 = get(({ const Value t38709 = get(K_20395, NM(101), SITE(24809)); ({ const Value t38710[] = {get(o_20399, NM(90), SITE(24810)), Value(12.0)}; invoke(t38709, NM(6), SITE(24811), t38710, uint32_t(2)); }); }), NM(355), SITE(24812)); Value k_20406 = ({ const Value t38711 = element(G.HOUSE_1668, type_20405); !t38711.none() ? t38711 : Value(5.0); }); Value dim10_20407 = Value(function(w2296, "dim10", 1, {css11_20401, mixc14_20402, K_20395, o_20399, L2_20403}, 2)); Value X_20409 = Value(function(w2298, "X", 1, {x_20396, m3_20398}, 2)); Value Yb_20410 = Value(function(w2299, "Yb", 1, {y_20397, m3_20398}, 2));
(void)({ const Value t38716 = ({ const Value t38712[] = {({ const Value t38713[] = {get(K_20395, NM(204), SITE(24813)), get(L2_20403, NM(246), SITE(24814)), ({ const Value t38714 = K_20395; ({ const Value t38715[] = {get(o_20399, NM(88), SITE(24815))}; invoke(t38714, NM(264), SITE(24816), t38715, uint32_t(1)); }); })}; call(mixc14_20402, undefined, t38713, uint32_t(3)); }), Value((less(get(o_20399, NM(88), SITE(24817)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_20401, undefined, t38712, uint32_t(2)); }); set(c2_20400, NM(140), t38716, SITE(24818)); t38716; });
(void)({ const double t38717 = 0.7; set(c2_20400, NM(144), Value(t38717), SITE(24819)); t38717; });
Value walls2_20412 = Value(array()); Value WOOD7_20415 = ({ Value t38718 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t38718, double(i32((num(f2295(3.0, K_20395, o_20399)) * 4.0)) | i32(0.0))); }); double w_20416 = (9.0 + (4.0 * num(f2295(2.0, K_20395, o_20399))));
double W8_20417 = w_20416;
if (equal(k_20406, Value(0.0))) {
{
Value q2_20439 = ({ Value t38719 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t38719, double(i32((num(f2295(4.0, K_20395, o_20399)) * 5.0)) | i32(0.0))); });
(void)({ double t38720 = (W8_20417 = w_20416); double t38721 = (6.0 + (3.0 * double(less(f2295(5.0, K_20395, o_20399), Value(0.4), 0)))); f2302(0.0, t38720, t38721, 1.8, q2_20439, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24820)))) {
{
(void)({ Value t38722 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2302((w_20416 + 0.4), 7.0, 5.0, 1.4, t38722, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
(void)(W8_20417 = (W8_20417 + 7.0));
}
}
if ((less(f2295(6.0, K_20395, o_20399), Value(0.5), 0) && less(m3_20398, Value(0.5), 1))) {
(void)({ Value t38723 = listed({listed({Value((W8_20417 + 2.0)), Value(0.0)}), listed({Value((W8_20417 + 1.2)), Value(4.0)}), listed({Value((W8_20417 + 2.4)), Value(13.0)}), listed({Value((W8_20417 + 3.6)), Value(4.0)}), listed({Value((W8_20417 + 2.8)), Value(0.0)})}); f2300(t38723, f2296(listed({Value(48.0), Value(68.0), Value(48.0)}), css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
if (equal(k_20406, Value(1.0))) {
{
(void)({ double t38725 = (W8_20417 = (w_20416 + 3.0)); Value t38726 = ({ Value t38724 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t38724, double(i32((num(f2295(4.0, K_20395, o_20399)) * 3.0)) | i32(0.0))); }); f2301(0.0, t38725, 7.4, 2.8, t38726, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24821)))) {
(void)({ double t38727 = W8_20417; f2302(t38727, 12.0, 6.0, 2.4, WOOD7_20415, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
if (equal(k_20406, Value(2.0))) {
{
(void)({ double t38728 = (W8_20417 = (w_20416 * 0.7)); Value t38729 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2301(0.0, t38728, 2.6, 2.0, t38729, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
} else {
if (equal(k_20406, Value(3.0))) {
{
(void)({ double t38730 = (W8_20417 = (w_20416 * 0.85)); Value t38731 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2301(0.0, t38730, 5.0, 2.4, t38731, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_20415, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24822)))) {
(void)({ double t38732 = (W8_20417 + 3.0); f2302(t38732, 11.0, 3.6, 2.6, WOOD7_20415, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
if (equal(k_20406, Value(4.0))) {
{
if (less(f2295(4.0, K_20395, o_20399), Value(0.5), 0)) {
(void)({ double t38733 = (W8_20417 = (w_20416 * 0.8)); Value t38734 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2301(0.0, t38733, 7.0, 2.8, t38734, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
} else {
(void)({ double t38735 = (W8_20417 = (w_20416 * 0.8)); Value t38736 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t38737 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2301(0.0, t38735, 6.4, 2.8, t38736, t38737, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
if (truthy(get(o_20399, NM(356), SITE(24823)))) {
(void)({ double t38738 = (W8_20417 + 1.0); Value t38739 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2301(t38738, 6.0, 5.0, 2.4, t38739, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
{
(void)({ double t38740 = (W8_20417 = (w_20416 + 1.0)); Value t38741 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2301(0.0, t38740, 6.0, 3.2, t38741, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_20415, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24824)))) {
(void)({ double t38742 = W8_20417; f2302(t38742, 13.0, 4.8, 3.2, WOOD7_20415, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
}
}
}
}
}
if (less(m3_20398, Value(0.6), 1)) {
(void)({ const Value t38743[] = {c2_20400, walls2_20412, X_20409, Yb_20410, m3_20398, dim10_20407}; call(G.panes_488, undefined, t38743, uint32_t(6)); });
}
if (less(get(o_20399, NM(190), SITE(24825)), Value(0.01), 1)) {
{
Value s2_20440 = ({ const Value t38744[] = {Value((1.5 * num(m3_20398))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t38744, uint32_t(3)); });
(void)({ const Value t38746 = ({ const Value t38745[] = {G.WARM3_275, get(o_20399, NM(190), SITE(24826))}; call(css11_20401, undefined, t38745, uint32_t(2)); }); set(c2_20400, NM(49), t38746, SITE(24827)); t38746; });
(void)({ const Value t38747 = c2_20400; ({ const Value t38748[] = {f2298(Value((W8_20417 * 0.2)), x_20396, m3_20398), Value(f2299(Value(2.6), y_20397, m3_20398)), s2_20440, Value((num(s2_20440) * 1.1))}; invoke(t38747, NM(243), SITE(24828), t38748, uint32_t(4)); }); });
if (less(f2295(8.0, K_20395, o_20399), Value(0.6), 0)) {
(void)({ const Value t38749 = c2_20400; ({ const Value t38750[] = {f2298(Value((W8_20417 * 0.62)), x_20396, m3_20398), Value(f2299(Value(2.6), y_20397, m3_20398)), s2_20440, Value((num(s2_20440) * 1.1))}; invoke(t38749, NM(243), SITE(24829), t38750, uint32_t(4)); }); });
}
if (less(f2295(9.0, K_20395, o_20399), Value(0.4), 0)) {
(void)({ const Value t38751 = c2_20400; ({ const Value t38752[] = {f2298(Value((W8_20417 * 0.4)), x_20396, m3_20398), Value(f2299(Value(5.0), y_20397, m3_20398)), s2_20440, s2_20440}; invoke(t38751, NM(243), SITE(24830), t38752, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2294(const Call& c) { (void)c;  return Value(f2294(c[0], c[1], c[2], c[3], c[4])); }
// function 57538
Value w2315(const Call& c) { (void)c;   const double w_20484 = num(c.fn->held_()[0]);  Value __20497 = c[0]; Value q2_20498 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_20498) * 0.43)))}), listed({Value((w_20484 - 0.6)), Value((1.2 + (num(q2_20498) * 0.43)))})});
}
// r 59104
Value f2332(double e_20618, Value sd_20601, Value n3_20588, Box* i_20608) { Globals& G = *now_; 
return ({ const Value t39160[] = {sd_20601, Value(((1700.0 + (num(n3_20588) * 20.0)) + e_20618)), i_20608->v}; call(G.hash_29, undefined, t39160, uint32_t(3)); });
}
// function 59273
Value w2351(const Call& c) { (void)c;   const Value c2_20734 = c.fn->held_()[0];  Value p_20763 = c[0]; Value e_20764 = c[1]; 
return ({ const Value t39417 = c2_20734; const Value t39418 = element(t39417, (truthy(e_20764) ? TX(89) : TX(90))); ({ const Value t39419[] = {element(p_20763, 0.0), element(p_20763, 1.0)}; call(t39418, t39417, t39419, uint32_t(2)); }); });
}
// function 60732
Value w2388(const Call& c) { (void)c;   const Value on13_21035 = c.fn->held_()[0]; const Value i0_21024 = c.fn->held_()[1]; const Value dx_21027 = c.fn->held_()[2];  Value i_21036 = c[0]; 
return Value(less(({ const Value t40007[] = {Value((num(add(i0_21024, i_21036)) * num(dx_21027)))}; call(on13_21035, undefined, t40007, uint32_t(1)); }), Value(0.6), 1));
}
// function 65768
Value w2482(const Call& c) { (void)c;     Value a2_21690 = c[0]; Value b_21691 = c[1]; 
return Value(({ Value t41482 = lengthOf(b_21691, SITE(26463)); (num(t41482) - num(lengthOf(a2_21690, SITE(26464)))); }));
}
// plant2 66726
Value f2526(Value K_21933, Value name_21934, Value X_21935, Value z_21936, Value h4_21937, Value i_21938, Value mat5_21939, Value wood4_21940, Value y_21941) { Globals& G = *now_; 
Value l_21942 = element(get(K_21933, NM(247), SITE(26800)), name_21934); Value g_21943 = ({ Value t41979; t41979 = ({ const Value t41980 = l_21942; if (t41980.none()) goto L41978; element(t41980, Jmod(std::floor(num(i_21938)), num(lengthOf(l_21942, SITE(26801))))); }); L41978: t41979; });
if (!truthy(g_21943)) {
return undefined;
}
const Value t41981 = K_21933; needObject(t41981); Value c2_21944 = get(t41981, NM(110), SITE(26802)); Value x_21945 = ({ const Value t41982 = K_21933; ({ const Value t41983[] = {X_21935, z_21936}; invoke(t41982, NM(268), SITE(26803), t41983, uint32_t(2)); }); }); double m3_21946 = (({ Value t41984 = get(K_21933, NM(166), SITE(26804)); (num(t41984) / num(add(z_21936, get(K_21933, NM(257), SITE(26805))))); }) * num(h4_21937)); Value Y_21947 = ({ const Value t41986 = y_21941; !t41986.none() ? t41986 : ({ const Value t41985[] = {K_21933, X_21935, z_21936}; call(G.floor5_1991, undefined, t41985, uint32_t(3)); }); });
if (truthy(get(g_21943, NM(596), SITE(26806)))) {
{
(void)({ const Value t41987 = c2_21944; invoke(t41987, NM(141), SITE(26807), nullptr, uint32_t(0)); });
for (Walk t41988(get(g_21943, NM(596), SITE(26808))); t41988.next();) { Value q2_21948 = t41988.now();
(void)({ const Value t41989 = K_21933; ({ const Value t41990[] = {c2_21944, q2_21948, x_21945, Y_21947, Value(m3_21946)}; invoke(t41989, NM(250), SITE(26809), t41990, uint32_t(5)); }); });
}
(void)({ const Value t41994 = ({ const Value t41991[] = {({ const Value t41993 = ({ const Value t41992 = wood4_21940; truthy(t41992) ? t41992 : element(get(get(get(K_21933, NM(101), SITE(26810)), NM(63), SITE(26811)), NM(878), SITE(26812)), name_21934); }); truthy(t41993) ? t41993 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_21939, undefined, t41991, uint32_t(1)); }); set(c2_21944, NM(49), t41994, SITE(26813)); t41994; });
(void)({ const Value t41995 = c2_21944; invoke(t41995, NM(143), SITE(26814), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41996 = c2_21944; invoke(t41996, NM(141), SITE(26815), nullptr, uint32_t(0)); });
(void)({ const Value t41997 = K_21933; ({ const Value t41998[] = {c2_21944, g_21943, x_21945, Y_21947, Value(m3_21946)}; invoke(t41997, NM(250), SITE(26816), t41998, uint32_t(5)); }); });
(void)({ const Value t41999 = get(K_21933, NM(205), SITE(26817)); set(c2_21944, NM(140), t41999, SITE(26818)); t41999; });
(void)({ const double t42000 = 1.4; set(c2_21944, NM(144), Value(t42000), SITE(26819)); t42000; });
(void)({ const Value t42001 = c2_21944; invoke(t42001, NM(54), SITE(26820), nullptr, uint32_t(0)); });
(void)({ const Value t42002 = c2_21944; const Value t42004 = get(t42002, NM(163), SITE(26821)); const double t42005 = (num(t42004) * 0.5); set(t42002, NM(163), Value(t42005), SITE(26822)); t42005; });
(void)({ const Value t42006 = c2_21944; invoke(t42006, NM(145), SITE(26823), nullptr, uint32_t(0)); });
(void)({ const Value t42007 = c2_21944; invoke(t42007, NM(61), SITE(26824), nullptr, uint32_t(0)); });
(void)({ const Value t42010 = ({ const Value t42008[] = {({ const Value t42009 = element(get(get(get(K_21933, NM(101), SITE(26825)), NM(63), SITE(26826)), NM(830), SITE(26827)), name_21934); truthy(t42009) ? t42009 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_21939, undefined, t42008, uint32_t(1)); }); set(c2_21944, NM(49), t42010, SITE(26828)); t42010; });
(void)({ const Value t42011 = c2_21944; invoke(t42011, NM(143), SITE(26829), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42012 = get(g_21943, NM(194), SITE(26830)); !truthy(t42012) ? t42012 : Value((m3_21946 > 12.0)); }))) {
{
(void)({ const Value t42013 = c2_21944; invoke(t42013, NM(141), SITE(26831), nullptr, uint32_t(0)); });
for (Walk t42014(get(g_21943, NM(194), SITE(26832))); t42014.next();) { Value q2_21949 = t42014.now();
if (less(lengthOf(q2_21949, SITE(26833)), Value(14.0), 0)) {
{
const Value t42015 = listOf(element(q2_21949, 0.0)); Value a2_21950 = element(t42015, 0.0); Value b_21951 = element(t42015, 1.0); double n3_21952 = double(i32(num(lengthOf(q2_21949, SITE(26834)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42016 = element(element(q2_21949, 1.0), 0.0); (num(t42016) - num(element(element(q2_21949, (num(lengthOf(q2_21949, SITE(26835))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42017 = element(element(q2_21949, 1.0), 1.0); (num(t42017) - num(element(element(q2_21949, (num(lengthOf(q2_21949, SITE(26836))) - 1.0)), 1.0))); })) < 0.02)) && (n3_21952 > 4.0))) {
{
(void)({ const Value t42018 = c2_21944; ({ const Value t42019[] = {add(x_21945, Value((num(a2_21950) * m3_21946))), Value((num(Y_21947) - (num(b_21951) * m3_21946)))}; invoke(t42018, NM(148), SITE(26837), t42019, uint32_t(2)); }); });
{ double e_21953 = 1.0;
for (; (e_21953 <= n3_21952); (e_21953 = (e_21953 + 1.0))) {
(void)({ const Value t42021 = c2_21944; ({ const Value t42022[] = {add(x_21945, Value((num(element(element(q2_21949, e_21953), 0.0)) * m3_21946))), Value((num(Y_21947) - (num(element(element(q2_21949, e_21953), 1.0)) * m3_21946)))}; invoke(t42021, NM(147), SITE(26838), t42022, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42025 = ({ const Value t42023 = K_21933; ({ const Value t42024[] = {G.BLACK9_1988, Value(0.22)}; invoke(t42023, NM(198), SITE(26839), t42024, uint32_t(2)); }); }); set(c2_21944, NM(140), t42025, SITE(26840)); t42025; });
(void)({ const double t42026 = 1.0; set(c2_21944, NM(144), Value(t42026), SITE(26841)); t42026; });
(void)({ const Value t42027 = c2_21944; invoke(t42027, NM(145), SITE(26842), nullptr, uint32_t(0)); });
(void)({ const Value t42028 = c2_21944; invoke(t42028, NM(54), SITE(26843), nullptr, uint32_t(0)); });
(void)({ const Value t42029 = c2_21944; invoke(t42029, NM(262), SITE(26844), nullptr, uint32_t(0)); });
(void)({ const Value t42032 = ({ const Value t42030 = K_21933; ({ const Value t42031[] = {G.BLACK9_1988, Value(0.13)}; invoke(t42030, NM(198), SITE(26845), t42031, uint32_t(2)); }); }); set(c2_21944, NM(49), t42032, SITE(26846)); t42032; });
for (Walk t42033(get(g_21943, NM(194), SITE(26847))); t42033.next();) { Value q2_21954 = t42033.now();
{
double lo_21955 = 9.0; double hi_21956 = (-9.0); double l2_21957 = 9.0; double r_21958 = (-9.0); double A3_21959 = 0.0;
{ double e_21960 = 0.0;
for (; ({ double t42035 = e_21960; less(Value(t42035), lengthOf(q2_21954, SITE(26848)), 0); }); (e_21960 = (e_21960 + 1.0))) {
{
const Value t42036 = listOf(element(q2_21954, e_21960)); Value a2_21961 = element(t42036, 0.0); Value b_21962 = element(t42036, 1.0); const Value t42038 = listOf(element(q2_21954, ({ double t42037 = (e_21960 + 1.0); Jmod(t42037, num(lengthOf(q2_21954, SITE(26849)))); }))); Value u_21963 = element(t42038, 0.0); Value v_21964 = element(t42038, 1.0);
(void)(A3_21959 = ({ double t42040 = A3_21959; (t42040 + ({ double t42039 = (num(a2_21961) * num(v_21964)); (t42039 - (num(u_21963) * num(b_21962))); })); }));
(void)(lo_21955 = Jmin(lo_21955, num(b_21962)));
(void)(hi_21956 = Jmax(hi_21956, num(b_21962)));
(void)(l2_21957 = Jmin(l2_21957, num(a2_21961)));
(void)(r_21958 = Jmax(r_21958, num(a2_21961)));
}
} }
if ((((({ double t42041 = r_21958; (t42041 - l2_21957); }) < 0.09) || (({ double t42042 = hi_21956; (t42042 - lo_21955); }) < 0.05)) || ({ double t42046 = std::fabs(A3_21959); (t42046 < (({ double t42045 = ({ double t42043 = r_21958; (t42043 - l2_21957); }); (t42045 * ({ double t42044 = hi_21956; (t42044 - lo_21955); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t42047 = c2_21944; invoke(t42047, NM(141), SITE(26850), nullptr, uint32_t(0)); });
(void)({ const Value t42048 = c2_21944; ({ const Value t42049[] = {add(x_21945, Value(((({ double t42050 = l2_21957; (t42050 + r_21958); }) / 2.0) * m3_21946))), Value((num(Y_21947) - (({ double t42052 = lo_21955; (t42052 + (({ double t42051 = hi_21956; (t42051 - lo_21955); }) * 0.12)); }) * m3_21946))), Value(((({ double t42053 = r_21958; (t42053 - l2_21957); }) * 0.5) * m3_21946)), Value(((({ double t42054 = hi_21956; (t42054 - lo_21955); }) * 0.3) * m3_21946)), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t42048, NM(142), SITE(26851), t42049, uint32_t(7)); }); });
(void)({ const Value t42055 = c2_21944; invoke(t42055, NM(143), SITE(26852), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42056 = c2_21944; invoke(t42056, NM(61), SITE(26853), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// graze 66863
Value f2527(Value K_21965, Value q2_21966, Value T4_21967, Value kind3_21968, Value n3_21969, double wide4_21970, Value o_21971) { Globals& G = *now_; if (missing(o_21971)) o_21971 = Value(object()); 
double dir_21972 = (less(({ const Value t42057 = T4_21967; ({ const Value t42058[] = {Value(31.0)}; invoke(t42057, NM(108), SITE(26854), t42058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_21973 = box(Value(0.0));
for (bool t42059 = false;; t42059 = true) { if (t42059) { j_21973 = box(j_21973->v); (j_21973->v = Value((num(j_21973->v) + 1.0)));
 } if (!less(j_21973->v, n3_21969, 0)) break;
{
Value r_21974 = Value(function(w2528, "r", 1, {q2_21966, Value(reinterpret_cast<uint64_t>(j_21973), 0)}, 2)); Value k_21975 = (truthy(({ const Value t42061 = global(NM(136), SITE(26856)); ({ const Value t42062[] = {kind3_21968}; invoke(t42061, NM(1445), SITE(26857), t42062, uint32_t(1)); }); })) ? element(kind3_21968, ({ Value t42060 = j_21973->v; Jmod(num(t42060), num(lengthOf(kind3_21968, SITE(26855)))); })) : kind3_21968); Value X02_21976 = ({ Value t42064 = ({ Value t42063 = get(q2_21966, NM(64), SITE(26858)); add(t42063, Value((((num(add(j_21973->v, Value(0.5))) / num(n3_21969)) - 0.5) * wide4_21970))); }); add(t42064, Value(((((num(f2528(Value(1.0), q2_21966, j_21973)) - 0.5) * wide4_21970) / num(n3_21969)) * 0.7))); }); Value z_21977 = ({ Value t42066 = get(q2_21966, NM(88), SITE(26859)); add(t42066, Value(({ double t42065 = (num(f2528(Value(2.0), q2_21966, j_21973)) - 0.5); (t42065 * (less(get(q2_21966, NM(88), SITE(26861)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_21966, NM(88), SITE(26860))) - 52.0) * 1.2)) : 1.0)); }))); }); double P14_21978 = (13.0 + (12.0 * num(f2528(Value(3.0), q2_21966, j_21973)))); Value u_21979 = ({ double t42067 = (num(get(K_21965, NM(105), SITE(26862))) / P14_21978); add(Value(t42067), f2528(Value(4.0), q2_21966, j_21973)); }); double i_21980 = std::floor(num(u_21979)); double t_21981 = (num(u_21979) - i_21980); double W8_21982 = 0.34; Value st4_21983 = ({ const Value t42068 = get(o_21971, NM(376), SITE(26863)); !t42068.none() ? t42068 : Value(2.4); }); double dn_21984 = ((Jmod(i_21980, 8.0) < 4.0) ? 1.0 : (-1.0)); double base9_21985 = ({ double t42069 = (((Jmod(i_21980, 8.0) < 4.0) ? Jmod(i_21980, 8.0) : (8.0 - Jmod(i_21980, 8.0))) * num(st4_21983)); (t42069 - (2.0 * num(st4_21983))); }); Value go4_21986 = ({ const Value t42070[] = {Value(t_21981), Value(0.0), Value(W8_21982)}; call(G.ease_28, undefined, t42070, uint32_t(3)); }); Value X_21987 = add(X02_21976, Value((dir_21972 * (base9_21985 + ((dn_21984 * num(go4_21986)) * num(st4_21983)))))); bool on13_21988 = (t_21981 < W8_21982);
double d_21989 = ((dir_21972 * dn_21984) * ((less(f2528(Value(5.0), q2_21966, j_21973), Value(0.22), 0) && !truthy(get(o_21971, NM(1523), SITE(26864)))) ? (-1.0) : 1.0)); bool back4_21990 = !(d_21989 == (dir_21972 * dn_21984));
if (!truthy(({ const Value t42071[] = {K_21965, X_21987, z_21977}; call(G.sees_2001, undefined, t42071, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t42072 = K_21965; ({ const Value t42073[] = {k_21975, X_21987, z_21977, ({ Obj* t42074 = object(6); t42074->put(NM(96), Value(d_21989)); t42074->put(NM(93), (on13_21988 ? Value(((num(go4_21986) * num(st4_21983)) * (back4_21990 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t42074->put(NM(738), Value((on13_21988 ? 0.12 : (truthy(get(o_21971, NM(616), SITE(26865))) ? 0.0 : (less(f2528(Value((6.0 + Jmod(i_21980, 5.0))), q2_21966, j_21973), Value(0.72), 0) ? ({ Value t42077 = ({ const Value t42075[] = {Value(t_21981), Value(W8_21982), Value((W8_21982 + 0.14))}; call(G.ease_28, undefined, t42075, uint32_t(3)); }); (num(t42077) * num(({ const Value t42076[] = {Value(t_21981), Value(1.0), Value(0.9)}; call(G.ease_28, undefined, t42076, uint32_t(3)); }))); }) : 0.06))))); t42074->put(NM(731), Value(({ double t42078 = (num(get(K_21965, NM(105), SITE(26866))) * 1.3); (t42078 + (num(j_21973->v) * 2.0)); }))); t42074->put(NM(117), Value(({ Value t42082 = ({ const Value t42079 = get(o_21971, NM(117), SITE(26867)); truthy(t42079) ? t42079 : Value(1.0); }); (num(t42082) * (({ Value t42081 = f2528(Value(9.0), q2_21966, j_21973); less(t42081, ({ const Value t42080 = get(o_21971, NM(813), SITE(26868)); !t42080.none() ? t42080 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2528(Value(10.0), q2_21966, j_21973)))))); }))); copyInto(t42074, ({ const Value t42088 = ({ Value t42084; t42084 = ({ const Value t42085 = o_21971; const Value t42086 = get(t42085, NM(944), SITE(26869)); if (t42086.none()) goto L42083; ({ const Value t42087[] = {j_21973->v, r_21974}; call(t42086, t42085, t42087, uint32_t(2)); }); }); L42083: t42084; }); truthy(t42088) ? t42088 : Value(object()); })); Value{t42074}; })}; invoke(t42072, NM(926), SITE(26870), t42073, uint32_t(4)); }); });
}
} }
return undefined;
}
// water3 70015
Value f2646(Value K_22857) { Globals& G = *now_; 
const Value t43788 = K_22857; needObject(t43788); Value c2_22858 = get(t43788, NM(110), SITE(27944)); Value L2_22859 = get(t43788, NM(154), SITE(27945)); Value world_22860 = get(t43788, NM(101), SITE(27946)); Value PX_22861 = get(t43788, NM(268), SITE(27947)); Value PY_22862 = get(t43788, NM(269), SITE(27948)); Value css11_22863 = get(t43788, NM(198), SITE(27949)); Value mixc14_22864 = get(t43788, NM(199), SITE(27950)); Value tone3_22865 = get(t43788, NM(256), SITE(27951)); Value box10_22866 = get(t43788, NM(212), SITE(27952)); Value right_22867 = get(t43788, NM(272), SITE(27953)); Value f3_22868 = get(t43788, NM(166), SITE(27954)); Value dz_22869 = get(t43788, NM(257), SITE(27955)); Value R3_22870 = get((less(({ Value t43792; t43792 = ({ const Value t43794 = get(({ Value t43793 = get(K_22857, NM(351), SITE(27960)); element(t43793, get(K_22857, NM(352), SITE(27961))); }), NM(400), SITE(27962)); if (t43794.none()) goto L43791; get(t43794, NM(401), SITE(27963)); }); L43791: t43792; }), Value(1.0), 1) ? ({ Value t43789 = get(K_22857, NM(351), SITE(27956)); element(t43789, get(K_22857, NM(352), SITE(27957))); }) : ({ Value t43790 = get(K_22857, NM(351), SITE(27958)); element(t43790, get(K_22857, NM(354), SITE(27959))); })), NM(400), SITE(27964)); Value top2_22871 = Value(array()); double step4_22872 = 8.0;
bool any2_22873 = false;
{ double i_22882 = std::floor((num(({ Value t43799 = get(K_22857, NM(64), SITE(27965)); add(t43799, Value((({ double t43798 = ({ double t43797 = (num(get(box10_22866, NM(0), SITE(27966))) - 20.0); (t43797 - num(({ const Value t43796[] = {get(K_22857, NM(64), SITE(27967)), Value(300.0)}; call(PX_22861, undefined, t43796, uint32_t(2)); }))); }); (t43798 * num(add(Value(300.0), dz_22869))); }) / num(f3_22868)))); })) / step4_22872)); Value x_22883 = Value((-9000000000.0));
for (; ({ Value t43800 = x_22883; less(t43800, add(right_22867, Value(20.0)), 2); }); (i_22882 = (i_22882 + 1.0))) {
{
(void)(x_22883 = ({ const Value t43801[] = {Value((i_22882 * step4_22872)), Value(300.0)}; call(PX_22861, undefined, t43801, uint32_t(2)); }));
Value zf_22884 = Value(300.0);
{ double e_22885 = 0.0;
for (; (e_22885 < 2.0); (e_22885 = (e_22885 + 1.0))) {
(void)(zf_22884 = ({ const Value t43803[] = {world_22860, ({ Value t43807 = get(K_22857, NM(64), SITE(27968)); add(t43807, Value((({ double t43806 = ({ Value t43805 = x_22883; (num(t43805) - num(({ const Value t43804[] = {get(K_22857, NM(64), SITE(27969)), Value(30.0)}; call(PX_22861, undefined, t43804, uint32_t(2)); }))); }); (t43806 * num(add(zf_22884, dz_22869))); }) / num(f3_22868)))); })}; call(G.far2_358, undefined, t43803, uint32_t(2)); }));
} }
if (less(({ const Value t43808 = world_22860; ({ const Value t43809[] = {({ Value t43813 = get(K_22857, NM(64), SITE(27970)); add(t43813, Value((({ double t43812 = ({ Value t43811 = x_22883; (num(t43811) - num(({ const Value t43810[] = {get(K_22857, NM(64), SITE(27971)), Value(30.0)}; call(PX_22861, undefined, t43810, uint32_t(2)); }))); }); (t43812 * num(add(Value(120.0), dz_22869))); }) / num(f3_22868)))); })}; invoke(t43808, NM(344), SITE(27972), t43809, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_22884 = Value(78.0));
}
if (less(zf_22884, Value(84.0), 1)) {
(void)(any2_22873 = true);
}
(void)({ const Value t43814 = top2_22871; ({ const Value t43815[] = {listed({x_22883, ({ const Value t43816[] = {get(R3_22870, NM(401), SITE(27973)), zf_22884}; call(PY_22862, undefined, t43816, uint32_t(2)); })})}; invoke(t43814, NM(5), SITE(27974), t43815, uint32_t(1)); }); });
}
} }
if (!any2_22873) {
return undefined;
}
Value y12_22874 = ({ const Value t43817[] = {get(R3_22870, NM(401), SITE(27975)), Value(78.0)}; call(PY_22862, undefined, t43817, uint32_t(2)); }); double y02_22875 = num(({ const Value t43818 = global(NM(39), SITE(27976)); ({ Arr* t43819 = array(1); spread(t43819, ({ const Value t43820 = top2_22871; ({ const Value t43821[] = {Value(function(w2647, "", 1, {}, 2))}; invoke(t43820, NM(41), SITE(27977), t43821, uint32_t(1)); }); })); const Value t43819r = invoke(t43818, NM(259), SITE(27978), t43819->a, uint32_t(t43819->n)); keep(t43819); t43819r; }); })); Value g_22876 = ({ const Value t43822 = c2_22858; ({ const Value t43823[] = {Value(0.0), Value(y02_22875), Value(0.0), Value(Jmax(num(y12_22874), (y02_22875 + 4.0)))}; invoke(t43822, NM(233), SITE(27979), t43823, uint32_t(4)); }); }); Value wood4_22877 = ({ const Value t43824[] = {({ const Value t43825[] = {Value(500.0), ({ const Value t43826 = L2_22859; ({ const Value t43827[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t43826, NM(237), SITE(27980), t43827, uint32_t(1)); }); })}; call(tone3_22865, undefined, t43825, uint32_t(2)); }), get(L2_22859, NM(63), SITE(27981)), Value(0.3)}; call(mixc14_22864, undefined, t43824, uint32_t(3)); }); Value sky2_22878 = ({ const Value t43828[] = {get(L2_22859, NM(38), SITE(27982)), get(L2_22859, NM(246), SITE(27983)), Value(0.7)}; call(mixc14_22864, undefined, t43828, uint32_t(3)); }); Value deep4_22879 = ({ const Value t43829[] = {sky2_22878, ({ const Value t43830 = L2_22859; ({ const Value t43831[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t43830, NM(237), SITE(27984), t43831, uint32_t(1)); }); }), Value(0.42)}; call(mixc14_22864, undefined, t43829, uint32_t(3)); });
(void)({ const Value t43832 = g_22876; ({ const Value t43833[] = {Value(0.0), ({ const Value t43834[] = {({ const Value t43835[] = {wood4_22877, deep4_22879, Value(0.3)}; call(mixc14_22864, undefined, t43835, uint32_t(3)); })}; call(css11_22863, undefined, t43834, uint32_t(1)); })}; invoke(t43832, NM(234), SITE(27985), t43833, uint32_t(2)); }); });
(void)({ const Value t43836 = g_22876; ({ const Value t43837[] = {Value(0.28), ({ const Value t43838[] = {({ const Value t43839[] = {wood4_22877, deep4_22879, Value(0.75)}; call(mixc14_22864, undefined, t43839, uint32_t(3)); })}; call(css11_22863, undefined, t43838, uint32_t(1)); })}; invoke(t43836, NM(234), SITE(27986), t43837, uint32_t(2)); }); });
(void)({ const Value t43840 = g_22876; ({ const Value t43841[] = {Value(0.7), ({ const Value t43842[] = {deep4_22879}; call(css11_22863, undefined, t43842, uint32_t(1)); })}; invoke(t43840, NM(234), SITE(27987), t43841, uint32_t(2)); }); });
(void)({ const Value t43843 = g_22876; ({ const Value t43844[] = {Value(1.0), ({ const Value t43845[] = {({ const Value t43846[] = {deep4_22879, get(L2_22859, NM(63), SITE(27988)), Value(0.3)}; call(mixc14_22864, undefined, t43846, uint32_t(3)); })}; call(css11_22863, undefined, t43845, uint32_t(1)); })}; invoke(t43843, NM(234), SITE(27989), t43844, uint32_t(2)); }); });
(void)f2648(c2_22858, top2_22871, y12_22874);
(void)({ const Value t43847 = g_22876; set(c2_22858, NM(49), t43847, SITE(27990)); t43847; });
(void)({ const Value t43848 = c2_22858; invoke(t43848, NM(143), SITE(27991), nullptr, uint32_t(0)); });
(void)f144(K_22857, 0.7);
(void)({ const Value t43849 = c2_22858; invoke(t43849, NM(141), SITE(27992), nullptr, uint32_t(0)); });
(void)({ const Value t43850 = top2_22871; ({ const Value t43851[] = {Value(function(w2649, "", 2, {c2_22858}, 2))}; invoke(t43850, NM(12), SITE(27993), t43851, uint32_t(1)); }); });
(void)({ const Value t43854 = ({ const Value t43852[] = {({ const Value t43853[] = {get(K_22857, NM(204), SITE(27994)), wood4_22877, Value(0.3)}; call(mixc14_22864, undefined, t43853, uint32_t(3)); }), Value(0.6)}; call(css11_22863, undefined, t43852, uint32_t(2)); }); set(c2_22858, NM(140), t43854, SITE(27995)); t43854; });
(void)({ const double t43855 = 0.9; set(c2_22858, NM(144), Value(t43855), SITE(27996)); t43855; });
(void)({ const Value t43856 = c2_22858; invoke(t43856, NM(145), SITE(27997), nullptr, uint32_t(0)); });
(void)({ const Value t43857 = c2_22858; invoke(t43857, NM(54), SITE(27998), nullptr, uint32_t(0)); });
(void)f2648(c2_22858, top2_22871, y12_22874);
(void)({ const Value t43858 = c2_22858; invoke(t43858, NM(262), SITE(27999), nullptr, uint32_t(0)); });
(void)({ const Value t43859[] = {K_22857, made(SHAPE(434), {get(R3_22870, NM(401), SITE(28000)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5453, undefined, t43859, uint32_t(2)); });
(void)({ const Value t43860 = c2_22858; invoke(t43860, NM(141), SITE(28001), nullptr, uint32_t(0)); });
double T4_22881 = (num(get(K_22857, NM(105), SITE(28002))) * 0.5);
for (Walk t43861(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t43861.next();) { Value zz_22892 = t43861.now();
{
double G15_22893 = (46.0 + (num(zz_22892) * 0.2)); double m3_22894 = (num(f3_22868) / num(add(zz_22892, dz_22869))); Value y_22895 = ({ const Value t43862[] = {get(R3_22870, NM(401), SITE(28003)), zz_22892}; call(PY_22862, undefined, t43862, uint32_t(2)); });
{ double i_22896 = (std::floor(((({ Value t43864 = get(K_22857, NM(64), SITE(28004)); (num(t43864) - ((40.0 * num(zz_22892)) / 30.0)); }) - T4_22881) / G15_22893)) - 1.0);
for (; ({ double t43866 = i_22896; (t43866 <= (std::ceil(((num(({ Value t43865 = get(K_22857, NM(64), SITE(28005)); add(t43865, Value(((60.0 * num(zz_22892)) / 30.0))); })) - T4_22881) / G15_22893)) + 1.0)); }); (i_22896 = (i_22896 + 1.0))) {
{
if (less(({ const Value t43867[] = {get(world_22860, NM(86), SITE(28006)), Value(1460.0), Value(i_22896), zz_22892}; call(G.hash_29, undefined, t43867, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_22897 = ((num(({ double t43869 = i_22896; add(Value(t43869), ({ const Value t43868[] = {get(world_22860, NM(86), SITE(28007)), Value(1461.0), Value(i_22896), zz_22892}; call(G.hash_29, undefined, t43868, uint32_t(4)); })); })) * G15_22893) + T4_22881); Value x_22898 = ({ const Value t43870[] = {Value(X_22897), zz_22892}; call(PX_22861, undefined, t43870, uint32_t(2)); }); double w_22899 = ((1.6 + (5.0 * num(({ const Value t43871[] = {get(world_22860, NM(86), SITE(28008)), Value(1462.0), Value(i_22896), zz_22892}; call(G.hash_29, undefined, t43871, uint32_t(4)); })))) * m3_22894);
if ((less(x_22898, Value((num(get(box10_22866, NM(0), SITE(28009))) - 60.0)), 0) || less(x_22898, add(right_22867, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t43872 = c2_22858; ({ const Value t43873[] = {add(x_22898, Value(w_22899)), y_22895}; invoke(t43872, NM(148), SITE(28010), t43873, uint32_t(2)); }); });
(void)({ const Value t43874 = c2_22858; ({ const Value t43875[] = {x_22898, y_22895, Value(w_22899), Value(Jmax(0.9, (0.2 * m3_22894))), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t43874, NM(142), SITE(28011), t43875, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t43880 = ({ const Value t43876[] = {({ const Value t43877[] = {({ const Value t43878 = L2_22859; ({ const Value t43879[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t43878, NM(237), SITE(28012), t43879, uint32_t(1)); }); }), get(L2_22859, NM(63), SITE(28013)), Value(0.25)}; call(mixc14_22864, undefined, t43877, uint32_t(3)); }), Value(0.9)}; call(css11_22863, undefined, t43876, uint32_t(2)); }); set(c2_22858, NM(49), t43880, SITE(28014)); t43880; });
(void)({ const Value t43881 = c2_22858; invoke(t43881, NM(143), SITE(28015), nullptr, uint32_t(0)); });
(void)({ const Value t43882 = c2_22858; invoke(t43882, NM(61), SITE(28016), nullptr, uint32_t(0)); });
return undefined;
}
// either3 74020
Value f2764(Value k_23991, Value A3_23988, Value B12_23989) { 
return ({ const Value t46222 = element(A3_23988, k_23991); truthy(t46222) ? t46222 : element(B12_23989, k_23991); });
}
// function 74151
Value w2776(const Call& c) { (void)c;   const Value X_24095 = c.fn->held_()[0];  Value q2_24104 = c[0]; 
return Value(((equal(get(q2_24104, NM(9), SITE(29490)), TX(40)) && less(X_24095, get(q2_24104, NM(64), SITE(29491)), 1)) && less(X_24095, get(q2_24104, NM(65), SITE(29492)), 0)));
}
// r 78340
Value f2818(double e_24516, Value world_24496, Value n3_24487, Box* i_24507) { Globals& G = *now_; 
return ({ const Value t47353[] = {get(world_24496, NM(86), SITE(29971)), Value(((1730.0 + e_24516) + (num(n3_24487) * 7.0))), i_24507->v}; call(G.hash_29, undefined, t47353, uint32_t(3)); });
}
// stream3 80504
Value f2862(Value K_24891) { Globals& G = *now_; 
const Value t48092 = K_24891; needObject(t48092); Value c2_24892 = get(t48092, NM(110), SITE(30395)); Value css11_24893 = get(t48092, NM(198), SITE(30396)); Value mixc14_24894 = get(t48092, NM(199), SITE(30397)); Value L2_24895 = get(t48092, NM(154), SITE(30398)); Value PX_24896 = get(t48092, NM(268), SITE(30399)); Value PY_24897 = get(t48092, NM(269), SITE(30400)); Value world_24898 = get(t48092, NM(101), SITE(30401)); Value box10_24899 = get(t48092, NM(212), SITE(30402)); Value right_24900 = get(t48092, NM(272), SITE(30403)); Value f3_24901 = get(t48092, NM(166), SITE(30404)); Value dz_24902 = get(t48092, NM(257), SITE(30405)); double st4_24903 = 8.0; double z1_24904 = 82.0; double z0_24905 = 57.0; double m3_24906 = (num(f3_24901) / num(add(Value(z1_24904), dz_24902))); double a2_24907 = (std::floor((({ Value t48095 = get(K_24891, NM(64), SITE(30406)); (num(t48095) - (({ Value t48094 = ({ const Value t48093[] = {get(K_24891, NM(64), SITE(30407)), Value(z1_24904)}; call(PX_24896, undefined, t48093, uint32_t(2)); }); (num(t48094) - num(get(box10_24899, NM(0), SITE(30408)))); }) / m3_24906)); }) / st4_24903)) - 2.0); double b_24908 = (std::ceil((num(({ Value t48097 = get(K_24891, NM(64), SITE(30409)); add(t48097, Value(((num(right_24900) - num(({ const Value t48096[] = {get(K_24891, NM(64), SITE(30410)), Value(z1_24904)}; call(PX_24896, undefined, t48096, uint32_t(2)); }))) / m3_24906))); })) / st4_24903)) + 2.0); Value sky2_24910 = (truthy(get(L2_24895, NM(295), SITE(30414))) ? ({ const Value t48098[] = {get(L2_24895, NM(246), SITE(30411)), get(L2_24895, NM(38), SITE(30412)), Value(0.3)}; call(mixc14_24894, undefined, t48098, uint32_t(3)); }) : get(L2_24895, NM(246), SITE(30413)));
Box* l_24911 = box(Value(array()));

{ double i_24918 = a2_24907;
for (; (i_24918 <= b_24908); (i_24918 = (i_24918 + 1.0))) {
{
double X_24919 = (i_24918 * st4_24903);
if (f2863(X_24919, K_24891)) {
(void)({ const Value t48100 = l_24911->v; ({ const Value t48101[] = {Value(X_24919)}; invoke(t48100, NM(5), SITE(30415), t48101, uint32_t(1)); }); });
} else {
(void)f2864(l_24911, c2_24892, PX_24896, z1_24904, PY_24897, K_24891, z0_24905, css11_24893, mixc14_24894, L2_24895, sky2_24910);
}
}
} }
(void)f2864(l_24911, c2_24892, PX_24896, z1_24904, PY_24897, K_24891, z0_24905, css11_24893, mixc14_24894, L2_24895, sky2_24910);
if (less(get(L2_24895, NM(189), SITE(30416)), Value(0.9), 1)) {
return undefined;
}
{ double e_24920 = 0.0;
for (; (e_24920 < 3.0); (e_24920 = (e_24920 + 1.0))) {
{
double z_24921 = (77.0 - (e_24920 * 7.0)); double m22_24922 = (num(f3_24901) / num(add(Value(z_24921), dz_24902)));
(void)({ const Value t48103 = c2_24892; invoke(t48103, NM(141), SITE(30417), nullptr, uint32_t(0)); });
{ double i_24923 = std::floor(((a2_24907 * st4_24903) / 11.0));
for (; (i_24923 <= ((b_24908 * st4_24903) / 11.0)); (i_24923 = (i_24923 + 1.0))) {
{
double X_24924 = (num(({ double t48106 = i_24923; add(Value(t48106), ({ const Value t48105[] = {get(world_24898, NM(86), SITE(30418)), Value((1690.0 + e_24920)), Value(i_24923)}; call(G.hash_29, undefined, t48105, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t48107[] = {get(world_24898, NM(86), SITE(30419)), Value((1693.0 + e_24920)), Value(i_24923)}; call(G.hash_29, undefined, t48107, uint32_t(3)); }), Value(0.55), 1) || !f2863(X_24924, K_24891))) {
continue;
}
Value x_24925 = ({ const Value t48108[] = {Value(X_24924), Value(z_24921)}; call(PX_24896, undefined, t48108, uint32_t(2)); }); Value y_24926 = ({ const Value t48109[] = {({ const Value t48110[] = {K_24891, Value(X_24924)}; call(G.levOf_2408, undefined, t48110, uint32_t(2)); }), Value(z_24921)}; call(PY_24897, undefined, t48109, uint32_t(2)); }); double w_24927 = ((2.0 + (3.4 * num(({ const Value t48111[] = {get(world_24898, NM(86), SITE(30420)), Value(1696.0), Value(i_24923), Value(e_24920)}; call(G.hash_29, undefined, t48111, uint32_t(4)); })))) * m22_24922);
(void)({ const Value t48112 = c2_24892; ({ const Value t48113[] = {add(x_24925, Value(w_24927)), y_24926}; invoke(t48112, NM(148), SITE(30421), t48113, uint32_t(2)); }); });
(void)({ const Value t48114 = c2_24892; ({ const Value t48115[] = {add(x_24925, Value((1.4 * std::sin(({ double t48116 = (num(get(K_24891, NM(105), SITE(30422))) * 0.4); (t48116 + i_24923); }))))), y_24926, Value(w_24927), Value(Jmax(0.8, (w_24927 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t48114, NM(142), SITE(30423), t48115, uint32_t(7)); }); });
}
} }
(void)({ const Value t48121 = ({ const Value t48117[] = {({ const Value t48118[] = {({ const Value t48119 = L2_24895; ({ const Value t48120[] = {((e_24920 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t48119, NM(237), SITE(30424), t48120, uint32_t(1)); }); }), get(L2_24895, NM(63), SITE(30425)), Value(0.15)}; call(mixc14_24894, undefined, t48118, uint32_t(3)); }), Value(0.42)}; call(css11_24893, undefined, t48117, uint32_t(2)); }); set(c2_24892, NM(49), t48121, SITE(30426)); t48121; });
(void)({ const Value t48122 = c2_24892; invoke(t48122, NM(143), SITE(30427), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// edge5 85598
Value f2968(double d2_25787, double n3_25775, double i0_25774, double dx_25773, Value ys_25777, Value c2_25766, double top2_25776, Value Q_25762, Value z_25763, Value bottom2_25780, Value PX_25769) { Globals& G = *now_; 
{ double i_25788 = 0.0;
for (; (i_25788 < n3_25775); (i_25788 = (i_25788 + 1.0))) {
{
double X_25789 = ((i0_25774 + i_25788) * dx_25773); Value y_25790 = element(ys_25777, i_25788);
(void)({ const Value t50256 = c2_25766; const Value t50257 = element(t50256, (truthy(i_25788) ? TX(89) : TX(90))); ({ const Value t50258[] = {f2967(i_25788, PX_25769, i0_25774, dx_25773, z_25763), (less(y_25790, Value(top2_25776), 2) ? Value(top2_25776) : (less(({ const Value t50260 = Q_25762; ({ const Value t50261[] = {Value(X_25789), z_25763}; invoke(t50260, NM(217), SITE(31674), t50261, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_25780 : Value((num(y_25790) - (d2_25787 * (1.0 + (0.7 * num(({ const Value t50259[] = {get(Q_25762, NM(86), SITE(31673)), Value(7201.0), Value((X_25789 / (9.0 + (num(z_25763) * 0.04))))}; call(G.noise_30, undefined, t50259, uint32_t(3)); })))))))))}; call(t50257, t50256, t50258, uint32_t(2)); }); });
}
} }
return undefined;
}
// lining 86836
Value f3100(Value K_26610, Value t_26611) { Globals& G = *now_; 
const Value t52348 = K_26610; needObject(t52348); Value c2_26612 = get(t52348, NM(110), SITE(32901)); Value PX_26613 = get(t52348, NM(268), SITE(32902)); Value PY_26614 = get(t52348, NM(269), SITE(32903)); Value world_26615 = get(t52348, NM(101), SITE(32904)); Value X02_26616 = get(t52348, NM(99), SITE(32905)); Value X12_26617 = get(t52348, NM(100), SITE(32906)); Value L2_26618 = get(t52348, NM(154), SITE(32907)); double a2_26619 = Jmax(num(add(get(t_26611, NM(64), SITE(32908)), Value(1.0))), num(X02_26616)); double b_26620 = Jmin((num(get(t_26611, NM(65), SITE(32909))) - 1.0), num(X12_26617));
if ((b_26620 <= a2_26619)) {
return undefined;
}
double z_26621 = 37.0; Value tone3_26622 = ({ Value t52350 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t52350, ({ const Value t52349 = get(t_26611, NM(1069), SITE(32910)); truthy(t52349) ? t52349 : Value(0.0); })); });
(void)({ const Value t52351 = c2_26612; invoke(t52351, NM(141), SITE(32911), nullptr, uint32_t(0)); });
{ double X_26631 = (std::floor((a2_26619 / 6.0)) * 6.0);
for (; (X_26631 <= b_26620); (void)(X_26631 = (X_26631 + 6.0))) {
{
if ((((X_26631 < a2_26619) || !f3102(X_26631, t_26611)) || !f3102((X_26631 + 6.0), t_26611))) {
continue;
}
Value xa_26632 = ({ const Value t52353[] = {Value(X_26631), Value(z_26621)}; call(PX_26613, undefined, t52353, uint32_t(2)); }); Value xb_26633 = ({ const Value t52354[] = {Value((X_26631 + 6.0)), Value(z_26621)}; call(PX_26613, undefined, t52354, uint32_t(2)); }); Value y02_26634 = ({ const Value t52355[] = {add(f3101(X_26631, world_26615), Value(6.1)), Value(z_26621)}; call(PY_26614, undefined, t52355, uint32_t(2)); }); Value y12_26635 = ({ const Value t52356[] = {f3101(X_26631, world_26615), Value(z_26621)}; call(PY_26614, undefined, t52356, uint32_t(2)); });
(void)({ const Value t52357 = c2_26612; ({ const Value t52358[] = {xa_26632, y02_26634, Value(((num(xb_26633) - num(xa_26632)) + 0.6)), Value((num(y12_26635) - num(y02_26634)))}; invoke(t52357, NM(235), SITE(32912), t52358, uint32_t(4)); }); });
}
} }
(void)({ const Value t52359 = f3104(listed({Value(70.0), Value(72.0), Value(78.0)}), K_26610); set(c2_26612, NM(49), t52359, SITE(32913)); t52359; });
(void)({ const Value t52360 = c2_26612; invoke(t52360, NM(143), SITE(32914), nullptr, uint32_t(0)); });
(void)({ const Value t52361 = c2_26612; invoke(t52361, NM(141), SITE(32915), nullptr, uint32_t(0)); });
for (Walk t52362(listed({Value(1.1), Value(4.6), Value(5.1)})); t52362.next();) { Value h4_26636 = t52362.now();
{ double X_26637 = (std::floor((a2_26619 / 6.0)) * 6.0);
for (; (X_26637 <= b_26620); (void)(X_26637 = (X_26637 + 6.0))) {
if ((((X_26637 >= a2_26619) && f3102(X_26637, t_26611)) && f3102((X_26637 + 6.0), t_26611))) {
{
(void)({ const Value t52364 = c2_26612; ({ const Value t52365[] = {({ const Value t52366[] = {Value(X_26637), Value(z_26621)}; call(PX_26613, undefined, t52366, uint32_t(2)); }), ({ const Value t52367[] = {add(f3101(X_26637, world_26615), h4_26636), Value(z_26621)}; call(PY_26614, undefined, t52367, uint32_t(2)); })}; invoke(t52364, NM(148), SITE(32916), t52365, uint32_t(2)); }); });
(void)({ const Value t52368 = c2_26612; ({ const Value t52369[] = {add(({ const Value t52370[] = {Value((X_26637 + 6.0)), Value(z_26621)}; call(PX_26613, undefined, t52370, uint32_t(2)); }), Value(0.5)), ({ const Value t52371[] = {add(f3101((X_26637 + 6.0), world_26615), h4_26636), Value(z_26621)}; call(PY_26614, undefined, t52371, uint32_t(2)); })}; invoke(t52368, NM(147), SITE(32917), t52369, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t52372 = f3104(listed({Value(140.0), Value(142.0), Value(144.0)}), K_26610); set(c2_26612, NM(140), t52372, SITE(32918)); t52372; });
(void)({ const double t52373 = 1.2; set(c2_26612, NM(144), Value(t52373), SITE(32919)); t52373; });
(void)({ const Value t52374 = c2_26612; invoke(t52374, NM(145), SITE(32920), nullptr, uint32_t(0)); });
double calm2_26626 = (1.0 - (0.85 * num(({ const Value t52375[] = {Value((num(get(K_26610, NM(349), SITE(32921))) / 1.2))}; call(G.clamp_25, undefined, t52375, uint32_t(1)); }))));
if ((calm2_26626 > 0.1)) {
{
(void)({ const Value t52376 = c2_26612; invoke(t52376, NM(141), SITE(32922), nullptr, uint32_t(0)); });
{ double X_26638 = (std::ceil((a2_26619 / 12.0)) * 12.0);
for (; (X_26638 < b_26620); (void)(X_26638 = (X_26638 + 12.0))) {
{
if (!f3102(X_26638, t_26611)) {
continue;
}
(void)({ const Value t52378 = c2_26612; ({ const Value t52379[] = {({ const Value t52380[] = {Value(X_26638), Value(28.6)}; call(PX_26613, undefined, t52380, uint32_t(2)); }), ({ const Value t52381[] = {add(f3101(X_26638, world_26615), Value(6.2)), Value(28.6)}; call(PY_26614, undefined, t52381, uint32_t(2)); })}; invoke(t52378, NM(148), SITE(32923), t52379, uint32_t(2)); }); });
(void)({ const Value t52382 = c2_26612; ({ const Value t52383[] = {({ const Value t52384[] = {Value(X_26638), Value(z_26621)}; call(PX_26613, undefined, t52384, uint32_t(2)); }), ({ const Value t52385[] = {add(f3101(X_26638, world_26615), Value(6.1)), Value(z_26621)}; call(PY_26614, undefined, t52385, uint32_t(2)); })}; invoke(t52382, NM(147), SITE(32924), t52383, uint32_t(2)); }); });
(void)({ const Value t52386 = c2_26612; ({ const Value t52387[] = {({ const Value t52388[] = {Value(X_26638), Value(z_26621)}; call(PX_26613, undefined, t52388, uint32_t(2)); }), ({ const Value t52389[] = {f3101(X_26638, world_26615), Value(z_26621)}; call(PY_26614, undefined, t52389, uint32_t(2)); })}; invoke(t52386, NM(147), SITE(32925), t52387, uint32_t(2)); }); });
}
} }
(void)({ const Value t52392 = ({ const Value t52390 = K_26610; ({ const Value t52391[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_26626))}; invoke(t52390, NM(198), SITE(32926), t52391, uint32_t(2)); }); }); set(c2_26612, NM(140), t52392, SITE(32927)); t52392; });
(void)({ const double t52393 = 2.6; set(c2_26612, NM(144), Value(t52393), SITE(32928)); t52393; });
(void)({ const Value t52394 = c2_26612; invoke(t52394, NM(145), SITE(32929), nullptr, uint32_t(0)); });
(void)({ const Value t52397 = ({ const Value t52395 = K_26610; ({ const Value t52396[] = {tone3_26622, Value((0.22 * calm2_26626))}; invoke(t52395, NM(198), SITE(32930), t52396, uint32_t(2)); }); }); set(c2_26612, NM(140), t52397, SITE(32931)); t52397; });
(void)({ const double t52398 = 0.8; set(c2_26612, NM(144), Value(t52398), SITE(32932)); t52398; });
(void)({ const Value t52399 = c2_26612; invoke(t52399, NM(145), SITE(32933), nullptr, uint32_t(0)); });
}
}
{ double X_26639 = (std::ceil((a2_26619 / 96.0)) * 96.0);
for (; (X_26639 < b_26620); (void)(X_26639 = (X_26639 + 96.0))) {
{
if ((!f3102((X_26639 - 4.0), t_26611) || !f3102((X_26639 + 4.0), t_26611))) {
continue;
}
double m3_26640 = ({ Value t52401 = get(K_26610, NM(166), SITE(32934)); (num(t52401) / num(add(Value(z_26621), get(K_26610, NM(257), SITE(32935))))); }); Value Q_26641 = ({ const Value t52402[] = {K_26610, ({ const Value t52403[] = {Value(X_26639), Value(z_26621)}; call(PX_26613, undefined, t52403, uint32_t(2)); }), ({ const Value t52404[] = {f3101(X_26639, world_26615), Value(z_26621)}; call(PY_26614, undefined, t52404, uint32_t(2)); }), Value(m3_26640), ({ const Value t52405 = K_26610; ({ const Value t52406[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t52405, NM(198), SITE(32936), t52406, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t52402, uint32_t(5)); });
(void)({ const Value t52407 = Q_26641; ({ const Value t52408[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t52409 = K_26610; ({ const Value t52410[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t52409, NM(198), SITE(32937), t52410, uint32_t(1)); }); })}; invoke(t52407, NM(212), SITE(32938), t52408, uint32_t(5)); }); });
(void)({ const Value t52411 = Q_26641; ({ const Value t52412[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t52413 = K_26610; ({ const Value t52414[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t52413, NM(198), SITE(32939), t52414, uint32_t(2)); }); })}; invoke(t52411, NM(212), SITE(32940), t52412, uint32_t(5)); }); });
(void)({ const Value t52415[] = {K_26610, ({ const Value t52416 = Q_26641; ({ const Value t52417[] = {Value(0.0)}; invoke(t52416, NM(90), SITE(32941), t52417, uint32_t(1)); }); }), ({ const Value t52418 = Q_26641; ({ const Value t52419[] = {Value(2.4)}; invoke(t52418, NM(207), SITE(32942), t52419, uint32_t(1)); }); }), Value((3.4 * m3_26640)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2079, undefined, t52415, uint32_t(6)); });
(void)({ const Value t52420 = Q_26641; ({ const Value t52421[] = {({ const Value t52423 = Value((({ double t52422 = X_26639; (t52422 - num(get(t_26611, NM(64), SITE(32943)))); }) / 1000.0)); ({ const Value t52424[] = {Value(1.0)}; invoke(t52423, NM(157), SITE(32944), t52424, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t52425 = K_26610; ({ const Value t52426[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t52425, NM(198), SITE(32945), t52426, uint32_t(2)); }); })}; invoke(t52420, NM(60), SITE(32946), t52421, uint32_t(5)); }); });
}
} }
(void)({ L2_26618; undefined; });
return undefined;
}
// census 87123
Value f3134(Value w_26824, Value Q_26825, Value a2_26826, Value b_26827, Value rec_26828, Value st4_26829) { Globals& G = *now_; if (missing(st4_26829)) st4_26829 = Value(object()); 
double mid6_26830 = (num(add(a2_26826, b_26827)) / 2.0); Value K_26831 = ({ Obj* t52839 = object(25); t52839->put(NM(1574), rec_26828); t52839->put(NM(101), w_26824); t52839->put(NM(64), Value(mid6_26830)); t52839->put(NM(99), a2_26826); t52839->put(NM(100), b_26827); t52839->put(NM(212), made(SHAPE(73), {a2_26826, Value((-1000000.0))})); t52839->put(NM(272), b_26827); t52839->put(NM(266), Value(0.0)); t52839->put(NM(587), Value(0.0)); t52839->put(NM(166), Value(1.0)); t52839->put(NM(257), Value(0.0)); t52839->put(NM(588), Value(0.0)); t52839->put(NM(268), Value(function(w3135, "PX", 1, {}, 2))); t52839->put(NM(269), Value(function(w3136, "PY", 1, {}, 2))); t52839->put(NM(151), Value(function(w3137, "span", 2, {a2_26826, b_26827}, 2))); t52839->put(NM(110), G.NOTHING_2619); t52839->put(NM(198), Value(function(w3138, "css", 0, {}, 2))); t52839->put(NM(199), Value(function(w3139, "mixc", 1, {}, 2))); t52839->put(NM(204), listed({Value(0.0), Value(0.0), Value(0.0)})); t52839->put(NM(349), Value(0.0)); t52839->put(NM(82), Value(13.0)); t52839->put(NM(105), Value(20.0)); t52839->put(NM(183), Value(array())); t52839->put(NM(154), made(SHAPE(491), {Value(function(w3140, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t52839, st4_26829); Value{t52839}; });
if (truthy(get(Q_26825, NM(315), SITE(33259)))) {
(void)f3060(K_26831, Q_26825);
} else {
(void)({ Value t52840 = get(Q_26825, NM(312), SITE(33260)); f3117(K_26831, Q_26825, t52840, Value(1000000000.0), Value(0.0), Value(function(w3141, "", 1, {}, 2))); });
}
if (!truthy(get(st4_26829, NM(513), SITE(33261)))) {
(void)f2992(K_26831, Q_26825);
}
return undefined;
}
// roof 87960
Value f3180(Value K_27234, Value q2_27235, double a2_27236, double b_27237) { Globals& G = *now_; 
const Value t53599 = K_27234; needObject(t53599); Value c2_27238 = get(t53599, NM(110), SITE(33734)); Value f3_27239 = get(t53599, NM(166), SITE(33735)); Value dz_27240 = get(t53599, NM(257), SITE(33736)); Value PX_27241 = get(t53599, NM(268), SITE(33737)); Value PY_27242 = get(t53599, NM(269), SITE(33738)); double m3_27243 = (num(f3_27239) / num(add(G.Z0_2642, dz_27240)));
{ Box* i_27248 = box(Value(std::floor((a2_27236 / G.P12_2650))));
for (bool t53600 = false;; t53600 = true) { if (t53600) { i_27248 = box(i_27248->v); (i_27248->v = Value((num(i_27248->v) + 1.0)));
 } if (!({ Value t53601 = i_27248->v; less(t53601, Value(std::ceil((b_27237 / G.P12_2650))), 2); })) break;
{
double X2_27249 = ({ Value t53602 = add(i_27248->v, Value(0.5)); (num(t53602) * G.P12_2650); });
if ((((X2_27249 - 6.0) < (num(get(q2_27235, NM(75), SITE(33739))) - 1.0)) || less(Value((X2_27249 + 6.0)), add(get(q2_27235, NM(76), SITE(33740)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t53603[] = {K_27234, glue({TX(2173), Value(Jmod((Jmod(num(i_27248->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t53604[] = {Value(X2_27249), G.Z0_2642}; call(PX_27241, undefined, t53604, uint32_t(2)); }), ({ const Value t53605[] = {Value((num(({ Value t53606 = f3181(Value(X2_27249), K_27234); add(t53606, Value(G.H3_2644)); })) - 0.04)), G.Z0_2642}; call(PY_27242, undefined, t53605, uint32_t(2)); }), Value(m3_27243), Value(function(w3182, "", 1, {Value(reinterpret_cast<uint64_t>(i_27248), 0)}, 2))}; call(G.lay_5860, undefined, t53603, uint32_t(9)); });
}
} }
Value X_27245 = ({ Value t53609 = add(get(q2_27235, NM(75), SITE(33741)), Value(52.0)); add(t53609, Value((30.0 * num(({ const Value t53607[] = {({ const Value t53608[] = {q2_27235}; call(G.sum2_2666, undefined, t53608, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t53607, uint32_t(2)); }))))); }); Value x_27246 = ({ const Value t53610[] = {X_27245, G.Z0_2642}; call(PX_27241, undefined, t53610, uint32_t(2)); });
if (((less(({ const Value t53611[] = {({ const Value t53612[] = {q2_27235}; call(G.sum2_2666, undefined, t53612, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t53611, uint32_t(2)); }), Value(0.7), 0) && less(x_27246, Value((num(get(get(K_27234, NM(212), SITE(33742)), NM(0), SITE(33743))) - 30.0)), 1)) && less(x_27246, add(get(K_27234, NM(272), SITE(33744)), Value(30.0)), 0))) {
{
(void)({ Value t53618 = ({ const Value t53613[] = {add(({ Value t53614 = f3181(X_27245, K_27234); add(t53614, Value(G.H3_2644)); }), Value(1.48)), G.Z0_2642}; call(PY_27242, undefined, t53613, uint32_t(2)); }); f3232(K_27234, x_27246, t53618, m3_27243, made(SHAPE(500), {({ const Value t53615 = K_27234; ({ const Value t53616[] = {G.BLACK17_2647, Value(0.6)}; invoke(t53615, NM(198), SITE(33745), t53616, uint32_t(2)); }); }), add(({ const Value t53617[] = {q2_27235}; call(G.sum2_2666, undefined, t53617, uint32_t(1)); }), Value(3.0)), TX(779), Value(1.0)})); });
double t_27251 = Jmod((num(get(K_27234, NM(105), SITE(33746))) * 1.7), 5.0);
if ((t_27251 < 1.6)) {
{
double s2_27252 = (0.4 + (0.6 * num(({ const Value t53619[] = {Value(std::floor((num(get(K_27234, NM(105), SITE(33747))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t53619, uint32_t(2)); }))));
(void)({ const Value t53620[] = {K_27234, add(x_27246, Value((0.5 * m3_27243))), ({ const Value t53621[] = {add(({ Value t53622 = f3181(X_27245, K_27234); add(t53622, Value(G.H3_2644)); }), Value(1.8)), G.Z0_2642}; call(PY_27242, undefined, t53621, uint32_t(2)); }), Value((1.6 * m3_27243)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_27252))}; call(G.glow2_2079, undefined, t53620, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 90146
Value w3281(const Call& c) { (void)c;   const Value u_27949 = c.fn->held_()[0];  Value __27950 = c[0]; Value e_27951 = c[1]; 
double a2_27952 = ((M_PI * num(e_27951)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_27952) * 9.0) * num(u_27949)))), Value(((std::sin(a2_27952) * 9.2) * num(u_27949)))});
}
// dice5 91180
Value f3306(Value world_28159, Value n3_28160, double i_28161, double X_28162) { Globals& G = *now_; 
Value M7_28163 = ({ const Value t55636 = ({ const Value t55639 = world_28159; Value t55638 = get(t55639, NM(1615), SITE(34977)); if (!truthy(t55638)) { t55638 = Value(object()); set(t55639, NM(1615), t55638, SITE(34978)); } t55638; }); const Value t55637 = n3_28160; Value t55635 = element(t55636, t55637); if (!truthy(t55635)) { t55635 = made(SHAPE(328), {({ const Value t55641 = ({ const Value t55640[] = {Value(1024.0)}; construct(global(NM(1267), SITE(34979)), t55640, uint32_t(1)); }); ({ const Value t55642[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t55641, NM(143), SITE(34980), t55642, uint32_t(1)); }); }), Value(array())}); put(t55636, t55637, t55635); } t55635; }); double at14_28164 = double(i32(i_28161) & i32(1023.0));
if (equal(element(get(M7_28163, NM(92), SITE(34981)), at14_28164), Value(i_28161))) {
return element(get(M7_28163, NM(150), SITE(34982)), at14_28164);
}
Value sd_28165 = get(world_28159, NM(86), SITE(34983));
(void)({ const double t55643 = i_28161; put(get(M7_28163, NM(92), SITE(34984)), Value(at14_28164), Value(t55643)); t55643; });
return ({ Value t55651 = get(M7_28163, NM(150), SITE(34985)); ({ const Value t55650 = made(SHAPE(517), {Value(({ double t55646 = (num(({ const Value t55644[] = {sd_28165, add(Value(3580.0), n3_28160), Value((X_28162 / 90.0))}; call(G.noise_30, undefined, t55644, uint32_t(3)); })) * 0.7); (t55646 + (num(({ const Value t55645[] = {sd_28165, add(Value(3581.0), n3_28160), Value((X_28162 / 26.0))}; call(G.noise_30, undefined, t55645, uint32_t(3)); })) * 0.3)); })), ({ Value t55649 = ({ const Value t55647[] = {sd_28165, add(Value(3585.0), n3_28160), Value((X_28162 / 130.0))}; call(G.noise_30, undefined, t55647, uint32_t(3)); }); add(t55649, Value((0.3 * num(({ const Value t55648[] = {sd_28165, add(Value(3586.0), n3_28160), Value((X_28162 / 40.0))}; call(G.noise_30, undefined, t55648, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t55651, Value(at14_28164), t55650); t55650; }); });
}
// redtower 91608
Value f3341(Value K_28470, double X_28471, double D9_28472) { Globals& G = *now_; if (missing(D9_28472)) D9_28472 = 820.0; 
const Value t56223 = K_28470; needObject(t56223); Value L2_28473 = get(t56223, NM(154), SITE(35382)); Value mixc14_28474 = get(t56223, NM(199), SITE(35383)); Value css11_28475 = get(t56223, NM(198), SITE(35384)); Value tone3_28476 = get(t56223, NM(256), SITE(35385)); Value c2_28477 = get(t56223, NM(110), SITE(35386)); double m3_28478 = ({ Value t56224 = get(K_28470, NM(166), SITE(35387)); (num(t56224) / num(add(Value(D9_28472), get(K_28470, NM(257), SITE(35388))))); }); Value x_28479 = ({ const Value t56225 = K_28470; ({ const Value t56226[] = {Value(X_28471), Value(D9_28472)}; invoke(t56225, NM(268), SITE(35389), t56226, uint32_t(2)); }); });
if ((less(x_28479, Value((num(get(get(K_28470, NM(212), SITE(35390)), NM(0), SITE(35391))) - (70.0 * m3_28478))), 0) || less(x_28479, add(get(K_28470, NM(272), SITE(35392)), Value((70.0 * m3_28478))), 1))) {
return undefined;
}
Value P14_28480 = ({ const Value t56227[] = {K_28470, x_28479, ({ const Value t56228 = K_28470; ({ const Value t56229[] = {Value((num(({ const Value t56230 = get(K_28470, NM(101), SITE(35393)); ({ const Value t56231[] = {Value(X_28471)}; invoke(t56230, NM(344), SITE(35394), t56231, uint32_t(1)); }); })) - 4.0)), Value(D9_28472)}; invoke(t56228, NM(269), SITE(35395), t56229, uint32_t(2)); }); }), Value(m3_28478), TX(1433)}; call(G.pen6_2792, undefined, t56227, uint32_t(5)); }); Value n3_28481 = ({ const Value t56232[] = {K_28470}; call(G.eve3_2801, undefined, t56232, uint32_t(1)); }); Value o_28482 = ({ const Value t56233[] = {({ const Value t56234[] = {({ const Value t56235[] = {({ const Value t56236[] = {Value(D9_28472), ({ const Value t56237 = L2_28473; ({ const Value t56238[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t56237, NM(237), SITE(35396), t56238, uint32_t(1)); }); })}; call(tone3_28476, undefined, t56236, uint32_t(2)); }), get(L2_28473, NM(63), SITE(35397)), Value((0.3 * (1.0 - num(get(L2_28473, NM(231), SITE(35398))))))}; call(mixc14_28474, undefined, t56235, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_28481)))}; call(mixc14_28474, undefined, t56234, uint32_t(3)); })}; call(css11_28475, undefined, t56233, uint32_t(1)); }); Value w_28483 = ({ const Value t56239[] = {({ const Value t56240[] = {({ const Value t56241[] = {({ const Value t56242[] = {Value(D9_28472), ({ const Value t56243 = L2_28473; ({ const Value t56244[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t56243, NM(237), SITE(35399), t56244, uint32_t(1)); }); })}; call(tone3_28476, undefined, t56242, uint32_t(2)); }), get(L2_28473, NM(63), SITE(35400)), Value((0.3 * (1.0 - num(get(L2_28473, NM(231), SITE(35401))))))}; call(mixc14_28474, undefined, t56241, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_28481)))}; call(mixc14_28474, undefined, t56240, uint32_t(3)); })}; call(css11_28475, undefined, t56239, uint32_t(1)); });
if (less(n3_28481, Value(0.05), 1)) {
(void)({ const Value t56245[] = {K_28470, x_28479, ({ const Value t56246 = P14_28480; ({ const Value t56247[] = {Value(150.0)}; invoke(t56246, NM(207), SITE(35402), t56247, uint32_t(1)); }); }), Value((190.0 * m3_28478)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_28481)))}; call(G.glow2_2079, undefined, t56245, uint32_t(6)); });
}
double lw_28485 = Jmax(1.0, (2.6 * m3_28478));
(void)f3343(0.0, 145.0, o_28482, (lw_28485 * 1.7), lw_28485, P14_28480);
Value X12_28487 = Value(array());
{ double h4_28495 = 0.0; double i_28496 = 0.0;
for (; (h4_28495 < 250.0); (i_28496 = (i_28496 + 1.0))) {
{
double s2_28497 = ((h4_28495 < 145.0) ? Jmax(9.0, (num(f3342(h4_28495)) * 0.75)) : 9.0); double q2_28498 = Jmin(250.0, (h4_28495 + s2_28497));
(void)({ const Value t56249 = X12_28487; ({ const Value t56250[] = {listed({listed({Value((-num(f3342(h4_28495)))), Value(h4_28495)}), listed({f3342(q2_28498), Value(q2_28498)})}), listed({listed({f3342(h4_28495), Value(h4_28495)}), listed({Value((-num(f3342(q2_28498)))), Value(q2_28498)})}), listed({listed({Value((-num(f3342(q2_28498)))), Value(q2_28498)}), listed({f3342(q2_28498), Value(q2_28498)})})}; invoke(t56249, NM(5), SITE(35403), t56250, uint32_t(3)); }); });
(void)(h4_28495 = q2_28498);
}
} }
(void)({ const Value t56251 = P14_28480; ({ const Value t56252[] = {X12_28487, o_28482, Value(Jmax(0.55, (lw_28485 * 0.42)))}; invoke(t56251, NM(213), SITE(35404), t56252, uint32_t(3)); }); });
(void)({ const Value t56253 = P14_28480; ({ const Value t56254[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_28482}; invoke(t56253, NM(461), SITE(35405), t56254, uint32_t(3)); }); });
(void)f3343(145.0, 170.0, o_28482, (lw_28485 * 1.4), lw_28485, P14_28480);
(void)f3343(170.0, 198.0, w_28483, (lw_28485 * 1.4), lw_28485, P14_28480);
(void)f3343(198.0, 226.0, o_28482, (lw_28485 * 1.3), lw_28485, P14_28480);
(void)f3343(226.0, 250.0, w_28483, (lw_28485 * 1.2), lw_28485, P14_28480);
(void)({ const Value t56255 = P14_28480; ({ const Value t56256[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_28482, Value(false)}; invoke(t56255, NM(211), SITE(35406), t56256, uint32_t(3)); }); });
(void)({ const Value t56257 = P14_28480; ({ const Value t56258[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_28483, Value(false)}; invoke(t56257, NM(212), SITE(35407), t56258, uint32_t(6)); }); });
(void)({ const Value t56259 = P14_28480; ({ const Value t56260[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_28483, Value(false)}; invoke(t56259, NM(212), SITE(35408), t56260, uint32_t(6)); }); });
(void)({ const Value t56261 = P14_28480; ({ const Value t56262[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_28483, Value(false)}; invoke(t56261, NM(212), SITE(35409), t56262, uint32_t(6)); }); });
(void)({ const Value t56263 = P14_28480; ({ const Value t56264[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t56265[] = {({ const Value t56266[] = {({ const Value t56267[] = {({ const Value t56268 = L2_28473; ({ const Value t56269[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t56268, NM(237), SITE(35410), t56269, uint32_t(1)); }); }), get(L2_28473, NM(246), SITE(35411)), Value(0.3)}; call(mixc14_28474, undefined, t56267, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_28481}; call(mixc14_28474, undefined, t56266, uint32_t(3)); })}; call(css11_28475, undefined, t56265, uint32_t(1)); }), Value(false)}; invoke(t56263, NM(212), SITE(35412), t56264, uint32_t(6)); }); });
(void)({ const Value t56270 = P14_28480; ({ const Value t56271[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_28483, Value(false)}; invoke(t56270, NM(212), SITE(35413), t56271, uint32_t(6)); }); });
if (less(n3_28481, Value(0.05), 1)) {
{
(void)({ const Value t56273 = ({ const Value t56272[] = {G.RED13_2785, n3_28481}; call(css11_28475, undefined, t56272, uint32_t(2)); }); set(c2_28477, NM(49), t56273, SITE(35414)); t56273; });
(void)({ const Value t56274 = c2_28477; ({ const Value t56275[] = {Value((num(x_28479) - 1.0)), Value((num(({ const Value t56276 = P14_28480; ({ const Value t56277[] = {Value(334.0)}; invoke(t56276, NM(207), SITE(35415), t56277, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t56274, NM(243), SITE(35416), t56275, uint32_t(4)); }); });
}
}
return undefined;
}
// function 92135
Value w3402(const Call& c) { (void)c;     Value e_28885 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_28885) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_28885) * 0.7))), Value(1.6)})});
}
// bed2 92402
Value f3424(Value K_29055, Value o_29056) { Globals& G = *now_; 
const Value t57809 = K_29055; needObject(t57809); Value c2_29057 = get(t57809, NM(110), SITE(36049)); Value L2_29058 = get(t57809, NM(154), SITE(36050)); Value css11_29059 = get(t57809, NM(198), SITE(36051)); Value PX_29060 = get(t57809, NM(268), SITE(36052)); Value PY_29061 = get(t57809, NM(269), SITE(36053)); Value world_29062 = get(t57809, NM(101), SITE(36054)); const Value t57810 = o_29056; needObject(t57810); Value X02_29063 = get(t57810, NM(99), SITE(36055)); Value M7_29064 = get(t57810, NM(1283), SITE(36056)); Value dX_29065 = get(t57810, NM(1280), SITE(36057)); Value a2_29066 = X02_29063; Value b_29067 = add(X02_29063, Value((num(M7_29064) * num(dX_29065)))); Value d_29068 = ({ const Value t57811[] = {K_29055}; call(G.dayOf2_2789, undefined, t57811, uint32_t(1)); }); double pink_29069 = ({ Value t57814 = ({ const Value t57812[] = {d_29068, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t57812, uint32_t(3)); }); (num(t57814) * (1.0 - num(({ const Value t57813[] = {d_29068, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t57813, uint32_t(3)); })))); }); Value leaf4_29070 = ({ const Value t57815 = K_29055; ({ const Value t57816[] = {({ const Value t57817 = K_29055; ({ const Value t57818[] = {({ const Value t57819 = L2_29058; ({ const Value t57820[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t57819, NM(237), SITE(36058), t57820, uint32_t(1)); }); }), Value(0.9)}; invoke(t57817, NM(253), SITE(36059), t57818, uint32_t(2)); }); }), get(L2_29058, NM(63), SITE(36060)), Value(0.1)}; invoke(t57815, NM(199), SITE(36061), t57816, uint32_t(3)); }); }); Value stone2_29071 = ({ const Value t57821 = K_29055; ({ const Value t57822[] = {({ const Value t57823 = K_29055; ({ const Value t57824[] = {({ const Value t57825 = L2_29058; ({ const Value t57826[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t57825, NM(237), SITE(36062), t57826, uint32_t(1)); }); }), Value(0.5)}; invoke(t57823, NM(253), SITE(36063), t57824, uint32_t(2)); }); }), get(L2_29058, NM(63), SITE(36064)), Value(0.14)}; invoke(t57821, NM(199), SITE(36065), t57822, uint32_t(3)); }); }); double al_29072 = (1.0 - num(({ const Value t57827[] = {get(K_29055, NM(349), SITE(36066)), Value(1.2), Value(2.6)}; call(G.ease_28, undefined, t57827, uint32_t(3)); })));

{ double i_29077 = (std::floor((num(a2_29066) / num(get(G.TUB2_2890, NM(275), SITE(36067))))) - 1.0);
for (; less(Value(({ double t57829 = i_29077; (t57829 * num(get(G.TUB2_2890, NM(275), SITE(36068)))); })), b_29067, 0); (i_29077 = (i_29077 + 1.0))) {
{
double p_29078 = ({ double t57832 = ({ double t57831 = i_29077; (t57831 + (0.5 * num(({ const Value t57830[] = {get(world_29062, NM(86), SITE(36069)), Value(4745.0), Value(i_29077)}; call(G.hash_29, undefined, t57830, uint32_t(3)); })))); }); (t57832 * num(get(G.TUB2_2890, NM(275), SITE(36070)))); }); Value q2_29079 = add(Value(p_29078), get(G.TUB2_2890, NM(133), SITE(36071)));
if (((less(q2_29079, Value((num(a2_29066) - 6.0)), 0) || (Jmod(p_29078, 70.0) > 52.0)) || !truthy(f3425(p_29078, q2_29079, K_29055)))) {
continue;
}
const Value t57833 = G.TUB2_2890; needObject(t57833); Value z0_29083 = get(t57833, NM(89), SITE(36072)); Value z1_29084 = get(t57833, NM(302), SITE(36073)); Value h4_29085 = get(t57833, NM(167), SITE(36074));
if (({ Value t57834 = element(f3428(Value(p_29078), z0_29083, h4_29085, PX_29060, PY_29061, world_29062), 1.0); less(t57834, get(K_29055, NM(266), SITE(36075)), 1); })) {
continue;
}
(void)({ Value t57836 = listed({f3428(Value(p_29078), z0_29083, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z0_29083, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z1_29084, h4_29085, PX_29060, PY_29061, world_29062), f3428(Value(p_29078), z1_29084, h4_29085, PX_29060, PY_29061, world_29062)}); f3429(t57836, ({ const Value t57835[] = {stone2_29071}; call(css11_29059, undefined, t57835, uint32_t(1)); }), c2_29057); });
(void)({ Value t57840 = listed({f3428(Value(p_29078), z1_29084, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z1_29084, h4_29085, PX_29060, PY_29061, world_29062), f3428(q2_29079, z1_29084, Value(0.0), PX_29060, PY_29061, world_29062), f3428(Value(p_29078), z1_29084, Value(0.0), PX_29060, PY_29061, world_29062)}); f3429(t57840, ({ const Value t57837[] = {({ const Value t57838 = K_29055; ({ const Value t57839[] = {stone2_29071, G.BLACK20_2784, Value(0.2)}; invoke(t57838, NM(199), SITE(36076), t57839, uint32_t(3)); }); })}; call(css11_29059, undefined, t57837, uint32_t(1)); }), c2_29057); });
(void)({ Value t57846 = listed({f3428(Value((p_29078 + 0.3)), Value((num(z0_29083) - 0.3)), h4_29085, PX_29060, PY_29061, world_29062), ({ double t57841 = (num(q2_29079) - 0.3); f3428(Value(t57841), Value((num(z0_29083) - 0.3)), h4_29085, PX_29060, PY_29061, world_29062); }), ({ double t57842 = (num(q2_29079) - 0.3); f3428(Value(t57842), add(z1_29084, Value(0.3)), h4_29085, PX_29060, PY_29061, world_29062); }), f3428(Value((p_29078 + 0.3)), add(z1_29084, Value(0.3)), h4_29085, PX_29060, PY_29061, world_29062)}); f3429(t57846, ({ const Value t57843[] = {({ const Value t57844 = K_29055; ({ const Value t57845[] = {leaf4_29070, G.BLACK20_2784, Value(0.22)}; invoke(t57844, NM(199), SITE(36077), t57845, uint32_t(3)); }); })}; call(css11_29059, undefined, t57843, uint32_t(1)); }), c2_29057); });
for (Walk t57847(listed({Value(22.0), Value(21.0), Value(20.2)})); t57847.next();) { Value zz_29094 = t57847.now();
{
double m3_29095 = ({ Value t57848 = get(K_29055, NM(166), SITE(36078)); (num(t57848) / num(add(zz_29094, get(K_29055, NM(257), SITE(36079))))); });
for (Walk t57849(listed({Value(0.0), Value(1.0)})); t57849.next();) { Value two6_29096 = t57849.now();
{
(void)({ const Value t57850 = c2_29057; invoke(t57850, NM(141), SITE(36080), nullptr, uint32_t(0)); });
{ double e_29097 = 0.0;
for (; (e_29097 < 9.0); (e_29097 = (e_29097 + 1.0))) {
{
Value r_29098 = ({ const Value t57852[] = {get(world_29062, NM(86), SITE(36081)), Value(double(i32((4780.0 + (num(zz_29094) * 5.0))) | i32(0.0))), Value(({ double t57853 = (i_29077 * 9.0); (t57853 + e_29097); }))}; call(G.hash_29, undefined, t57852, uint32_t(3)); });
if (!equal(Value(double(less(r_29098, Value(0.5), 0))), two6_29096)) {
continue;
}
double X_29099 = ((p_29078 + 0.8) + (({ double t57854 = e_29097; (t57854 * (num(get(G.TUB2_2890, NM(133), SITE(36082))) - 1.6)); }) / 8.0)); const Value t57855 = listOf(f3428(Value(X_29099), zz_29094, Value((num(h4_29085) - 0.05)), PX_29060, PY_29061, world_29062)); Value x_29100 = element(t57855, 0.0); Value y_29101 = element(t57855, 1.0); double w_29102 = ((0.62 + (0.1 * num(r_29098))) * m3_29095); double H6_29103 = ((0.5 + (0.14 * num(r_29098))) * m3_29095);
(void)({ const Value t57856 = c2_29057; ({ const Value t57857[] = {Value((num(x_29100) - w_29102)), y_29101}; invoke(t57856, NM(148), SITE(36083), t57857, uint32_t(2)); }); });
(void)({ const Value t57858 = c2_29057; ({ const Value t57859[] = {Value((num(x_29100) - (w_29102 * 1.02))), Value((num(y_29101) - (H6_29103 * 0.9))), Value((num(x_29100) - (w_29102 * 0.5))), Value((num(y_29101) - (H6_29103 * 1.05))), add(x_29100, Value((w_29102 * 0.1))), Value((num(y_29101) - H6_29103))}; invoke(t57858, NM(340), SITE(36084), t57859, uint32_t(6)); }); });
(void)({ const Value t57860 = c2_29057; ({ const Value t57861[] = {add(x_29100, Value((w_29102 * 0.7))), Value((num(y_29101) - (H6_29103 * 0.98))), add(x_29100, Value((w_29102 * 1.04))), Value((num(y_29101) - (H6_29103 * 0.6))), add(x_29100, Value(w_29102)), y_29101}; invoke(t57860, NM(340), SITE(36085), t57861, uint32_t(6)); }); });
(void)({ const Value t57862 = c2_29057; invoke(t57862, NM(146), SITE(36086), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57866 = ({ const Value t57863[] = {(truthy(two6_29096) ? ({ const Value t57864 = K_29055; ({ const Value t57865[] = {leaf4_29070, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L2_29058, NM(231), SITE(36087)))))}; invoke(t57864, NM(199), SITE(36088), t57865, uint32_t(3)); }); }) : leaf4_29070), Value(((al_29072 < 0.02) ? 0.8 : (0.8 + (0.2 * al_29072))))}; call(css11_29059, undefined, t57863, uint32_t(2)); }); set(c2_29057, NM(49), t57866, SITE(36089)); t57866; });
(void)({ const Value t57867 = c2_29057; invoke(t57867, NM(143), SITE(36090), nullptr, uint32_t(0)); });
}
}
if ((pink_29069 > 0.05)) {
{
(void)({ const Value t57868 = c2_29057; invoke(t57868, NM(141), SITE(36091), nullptr, uint32_t(0)); });
{ double e_29104 = 0.0;
for (; (e_29104 < 26.0); (e_29104 = (e_29104 + 1.0))) {
{
if (less(({ const Value t57870[] = {get(world_29062, NM(86), SITE(36092)), Value((4750.0 + e_29104)), Value(i_29077)}; call(G.hash_29, undefined, t57870, uint32_t(3)); }), Value((0.8 * pink_29069)), 1)) {
continue;
}
const Value t57876 = listOf(({ double t57875 = ((p_29078 + 0.5) + ({ double t57873 = (num(get(G.TUB2_2890, NM(133), SITE(36093))) - 1.0); (t57873 * num(({ const Value t57871[] = {get(world_29062, NM(86), SITE(36094)), Value((4760.0 + e_29104)), Value(double(i32(({ double t57872 = i_29077; (t57872 + (num(zz_29094) * 7.0)); })) | i32(0.0)))}; call(G.hash_29, undefined, t57871, uint32_t(3)); }))); })); f3428(Value(t57875), zz_29094, add(h4_29085, Value((0.4 * num(({ const Value t57874[] = {get(world_29062, NM(86), SITE(36095)), Value((4770.0 + e_29104)), Value(i_29077)}; call(G.hash_29, undefined, t57874, uint32_t(3)); }))))), PX_29060, PY_29061, world_29062); })); Value x_29105 = element(t57876, 0.0); Value y_29106 = element(t57876, 1.0); double R3_29107 = Jmax(1.1, (0.07 * m3_29095));
(void)({ const Value t57877 = c2_29057; ({ const Value t57878[] = {Value(({ double t57879 = (num(x_29105) - R3_29107); (t57879 - ((num(get(K_29055, NM(349), SITE(36096))) * m3_29095) * 0.3)); })), Value((num(y_29106) - R3_29107)), Value(((2.0 * R3_29107) + ((num(get(K_29055, NM(349), SITE(36097))) * m3_29095) * 0.6))), Value((2.0 * R3_29107))}; invoke(t57877, NM(235), SITE(36098), t57878, uint32_t(4)); }); });
}
} }
(void)({ const Value t57885 = ({ const Value t57880[] = {({ const Value t57881 = K_29055; ({ const Value t57882[] = {({ const Value t57883 = L2_29058; ({ const Value t57884[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t57883, NM(237), SITE(36099), t57884, uint32_t(1)); }); }), get(L2_29058, NM(63), SITE(36100)), Value(0.1)}; invoke(t57881, NM(199), SITE(36101), t57882, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_29055, NM(349), SITE(36102))))))}; call(css11_29059, undefined, t57880, uint32_t(2)); }); set(c2_29057, NM(49), t57885, SITE(36103)); t57885; });
(void)({ const Value t57886 = c2_29057; invoke(t57886, NM(143), SITE(36104), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// tunnelmouth 93078
Value f3483(Value K_29452, Value i_29453, Value T4_29454) { Globals& G = *now_; 
Value P14_29455 = ({ const Value t58905[] = {K_29452, T4_29454}; call(G.at6_2906, undefined, t58905, uint32_t(2)); }); Value f3_29456 = ({ const Value t58906[] = {K_29452}; call(G.near6_2075, undefined, t58906, uint32_t(1)); }); const Value t58907 = K_29452; needObject(t58907); Value L2_29457 = get(t58907, NM(154), SITE(36604)); Value n3_29458 = ({ const Value t58908[] = {K_29452}; call(G.eve3_2801, undefined, t58908, uint32_t(1)); });
(void)({ const Value t58909 = P14_29455; ({ const Value t58910[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t58911 = K_29452; ({ const Value t58912[] = {({ const Value t58913 = K_29452; ({ const Value t58914[] = {({ const Value t58915 = K_29452; ({ const Value t58916[] = {({ const Value t58917 = L2_29457; ({ const Value t58918[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t58917, NM(237), SITE(36605), t58918, uint32_t(1)); }); }), get(L2_29457, NM(246), SITE(36606)), Value(0.3)}; invoke(t58915, NM(199), SITE(36607), t58916, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_29458)))}; invoke(t58913, NM(199), SITE(36608), t58914, uint32_t(3)); }); }), Value(0.9)}; invoke(t58911, NM(198), SITE(36609), t58912, uint32_t(2)); }); })}; invoke(t58909, NM(212), SITE(36610), t58910, uint32_t(5)); }); });
(void)({ const Value t58919 = P14_29455; ({ const Value t58920[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t58921 = K_29452; ({ const Value t58922[] = {({ const Value t58923 = K_29452; ({ const Value t58924[] = {({ const Value t58925 = L2_29457; ({ const Value t58926[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t58925, NM(237), SITE(36611), t58926, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_29458))))}; invoke(t58923, NM(199), SITE(36612), t58924, uint32_t(3)); }); })}; invoke(t58921, NM(198), SITE(36613), t58922, uint32_t(1)); }); })}; invoke(t58919, NM(212), SITE(36614), t58920, uint32_t(5)); }); });
(void)({ const Value t58927 = P14_29455; ({ const Value t58928[] = {({ const Value t58929 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t58930[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58929, NM(41), SITE(36615), t58930, uint32_t(1)); }); }), ({ const Value t58931[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_29456, undefined, t58931, uint32_t(1)); }), Value(1.0)}; invoke(t58927, NM(213), SITE(36616), t58928, uint32_t(3)); }); });
(void)({ const Value t58932 = P14_29455; ({ const Value t58933[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t58934[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_29456, undefined, t58934, uint32_t(1)); })}; invoke(t58932, NM(212), SITE(36617), t58933, uint32_t(5)); }); });
(void)({ const Value t58935[] = {K_29452, P14_29455, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2288), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2807, undefined, t58935, uint32_t(9)); });
(void)({ const Value t58936[] = {K_29452, P14_29455, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2289), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_2912, undefined, t58936, uint32_t(8)); });
Value t_29459 = ({ const Value t58937[] = {K_29452}; call(G.hourOf_2790, undefined, t58937, uint32_t(1)); });
if ((less(t_29459, Value(5.5), 1) || less(t_29459, Value(0.5), 0))) {
{ double e_29461 = 0.0;
for (; (e_29461 < 3.0); (e_29461 = (e_29461 + 1.0))) {
(void)({ const Value t58939[] = {K_29452, add(get(i_29453, NM(64), SITE(36618)), Value(3.0)), Value((num(get(i_29453, NM(88), SITE(36619))) - 0.5)), Value(({ double t58940 = (num(get(i_29453, NM(86), SITE(36620))) * 5.0); (t58940 + e_29461); })), Value(26.0), Value(1.2)}; call(G.goes_2910, undefined, t58939, uint32_t(6)); });
} }
}
(void)({ const Value t58941[] = {K_29452, P14_29455, Value((-8.0)), Value(6.5), TX(2230), ({ const Value t58942[] = {get(i_29453, NM(86), SITE(36621)), Value(6.0)}; call(G.mod2_2855, undefined, t58942, uint32_t(2)); })}; call(G.grow2_2842, undefined, t58941, uint32_t(6)); });
return undefined;
}
Value w3483(const Call& c) { (void)c;  return Value(f3483(c[0], c[1], c[2])); }
// function 93165
Value w3491(const Call& c) { (void)c;   const double a2_29523 = num(c.fn->held_()[0]); const double w_29518 = num(c.fn->held_()[1]);  Value __29527 = c[0]; Value k_29528 = c[1]; 
return listed({listed({Value((a2_29523 + 0.2)), Value((0.4 + (num(k_29528) * 0.4)))}), listed({Value(((a2_29523 + w_29518) - 0.2)), Value((0.4 + (num(k_29528) * 0.4)))})});
}
// bend3 98625
double f3668(Value z_30924, double turn4_30917) { Globals& G = *now_; 
return (less(z_30924, Value(60.0), 1) ? (((turn4_30917 * 9.0) * std::sin((std::log(num(z_30924)) * 3.4))) * num(({ const Value t61815[] = {z_30924, Value(60.0), Value(140.0)}; call(G.ease_28, undefined, t61815, uint32_t(3)); }))) : 0.0);
}
// h4 98708
Value f3685(double e_31024, double n3_30991) { Globals& G = *now_; 
return ({ const Value t61929[] = {Value(411.0), Value(n3_30991), Value(e_31024)}; call(G.hash_29, undefined, t61929, uint32_t(3)); });
}
// function 102100
Value w3793(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31740 = c.fn->held_()[0];  Value q2_31742 = c[0]; 
return Value(({ Value t63452 = ({ const Value t63451[] = {get(q2_31742, NM(304), SITE(39274)), get(q2_31742, NM(610), SITE(39275)), get(s2_31740, NM(304), SITE(39276)), get(s2_31740, NM(610), SITE(39277))}; call(G.cross3_3220, undefined, t63451, uint32_t(4)); }); less(t63452, Value((0.6 * num(get(s2_31740, NM(30), SITE(39278))))), 1); }));
}
// body 102774
Value w3907(const Call& c) { (void)c;   const Value lots_32315 = c.fn->held_()[0]; const Value out8_32283 = c.fn->held_()[1]; const Value ex_32312 = c.fn->held_()[2]; const Value eb_32313 = c.fn->held_()[3]; const Value H6_32291 = c.fn->held_()[4]; const Value swim2_32286 = c.fn->held_()[5]; const Value i_32282 = c.fn->held_()[6]; const double lat2_32304 = num(c.fn->held_()[7]); const Value sc_32281 = c.fn->held_()[8]; const Value sg_32289 = c.fn->held_()[9]; const double cs2_32298 = num(c.fn->held_()[10]); const double sn_32299 = num(c.fn->held_()[11]); const Value X_32306 = c.fn->held_()[12]; const Value Z6_32307 = c.fn->held_()[13];  Value s2_32355 = c[0]; 
Value e_32356 = ({ const Value t64375 = ({ const Value t64373 = lots_32315; ({ const Value t64374[] = {get(s2_32355, NM(1691), SITE(40011))}; invoke(t64373, NM(159), SITE(40012), t64374, uint32_t(1)); }); }); truthy(t64375) ? t64375 : listed({Value(0.0), Value(0.0), f3904(Value(0.0), Value(0.0), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299)}); }); double y02_32357 = ({ Value t64376 = element(e_32356, 2.0); (num(t64376) - num(get(out8_32283, NM(33), SITE(40013)))); });
return made(SHAPE(592), {Value(function(w3908, "at", 3, {Value(y02_32357), X_32306, ex_32312, eb_32313, Z6_32307}, 2)), ex_32312, eb_32313, get(H6_32291, NM(315), SITE(40014)), Value((truthy(({ const bool t64381 = !equal(swim2_32286, ({ 0.0; undefined; })); t64381 ? Value(t64381) : get(H6_32291, NM(470), SITE(40019)); })) ? 0.0 : (truthy(({ const Value t64380 = ({ const Value t64379 = get(s2_32355, NM(1271), SITE(40016)); truthy(t64379) ? t64379 : Value(equal(get(s2_32355, NM(1678), SITE(40017)), TX(2375))); }); truthy(t64380) ? t64380 : Value(equal(get(s2_32355, NM(1678), SITE(40018)), TX(2095))); })) ? 0.0 : ({ double t64378 = (({ Value t64377 = element(e_32356, 2.0); (num(t64377) - num(element(e_32356, 0.0))); }) + 0.35); (t64378 + Jmax(0.0, num(get(s2_32355, NM(611), SITE(40015))))); }))))});
}
// low9 104110
double f4033(Value X_33170, Value hh_33162, double H6_33146, Value a0_33158, Value b0_33159) { 
return ((f4030(X_33170, H6_33146, a0_33158, b0_33159) < 5.2) ? 0.0 : (f4030(X_33170, H6_33146, a0_33158, b0_33159) - 1.6));
}
Value w4033(const Call& c) { (void)c; const Value hh_33162 = c.fn->held_()[0]; const double H6_33146 = num(c.fn->held_()[1]); const Value a0_33158 = c.fn->held_()[2]; const Value b0_33159 = c.fn->held_()[3]; return Value(f4033(c[0], hh_33162, H6_33146, a0_33158, b0_33159)); }
// function 104114
Value w4036(const Call& c) { (void)c;   const Value near13_33163 = c.fn->held_()[0]; const Value hh_33162 = c.fn->held_()[1]; const double H6_33146 = num(c.fn->held_()[2]); const Value a0_33158 = c.fn->held_()[3]; const Value b0_33159 = c.fn->held_()[4];  Value p_33182 = c[0]; 
return Value((f4031(p_33182, hh_33162, H6_33146, a0_33158, b0_33159) - 0.3));
}
// function 106928
Value w4199(const Call& c) { (void)c;     Value t_34116 = c[0]; 
return Value((-num(t_34116)));
}
// function 106941
Value w4206(const Call& c) { (void)c;   const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34146 = c[0]; 
return ({ Value t67402 = element(p_34146, 2.0); f4185(t67402, element(p_34146, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
// function 108127
Value w4329(const Call& c) { (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value P14_34730 = c.fn->held_()[1];   
return ({ Value t68100; t68100 = ({ const Value t68101 = q2_34722; const Value t68102 = get(t68101, NM(625), SITE(42121)); if (t68102.none()) goto L68099; ({ const Value t68103[] = {P14_34730}; call(t68102, t68101, t68103, uint32_t(1)); }); }); L68099: t68100; });
}
// suited 111489
Value f4358(Value P14_34903, Value x_34904, double y_34905, double front6_34906, double s2_34907, Value col_34908) { Globals& G = *now_; if (missing(s2_34907)) s2_34907 = 1.0; if (missing(col_34908)) col_34908 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_34903, NM(94), SITE(42333)), NM(519), SITE(42334)))) {
return undefined;
}
Value b_34910 = glue({TX(1625), ({ const Value t68651[] = {Value((num(x_34904) - f4359(25.0, s2_34907)))}; call(G.N4_3410, undefined, t68651, uint32_t(1)); }), TX(25), ({ const Value t68652[] = {Value((y_34905 - f4359(64.0, s2_34907)))}; call(G.N4_3410, undefined, t68652, uint32_t(1)); }), TX(2442), ({ const Value t68653[] = {Value((num(x_34904) - f4359(30.0, s2_34907)))}; call(G.N4_3410, undefined, t68653, uint32_t(1)); }), TX(25), ({ const Value t68654[] = {Value((y_34905 - f4359(28.0, s2_34907)))}; call(G.N4_3410, undefined, t68654, uint32_t(1)); }), TX(190), ({ const Value t68655[] = {Value((num(x_34904) - f4359(22.0, s2_34907)))}; call(G.N4_3410, undefined, t68655, uint32_t(1)); }), TX(25), ({ const Value t68656[] = {Value((y_34905 - f4359(14.0, s2_34907)))}; call(G.N4_3410, undefined, t68656, uint32_t(1)); }), TX(190), x_34904, TX(25), ({ const Value t68657[] = {Value((y_34905 - f4359(13.0, s2_34907)))}; call(G.N4_3410, undefined, t68657, uint32_t(1)); }), TX(2442), ({ const Value t68658[] = {add(x_34904, Value(f4359(22.0, s2_34907)))}; call(G.N4_3410, undefined, t68658, uint32_t(1)); }), TX(25), ({ const Value t68659[] = {Value((y_34905 - f4359(14.0, s2_34907)))}; call(G.N4_3410, undefined, t68659, uint32_t(1)); }), TX(190), ({ const Value t68660[] = {add(x_34904, Value(f4359(30.0, s2_34907)))}; call(G.N4_3410, undefined, t68660, uint32_t(1)); }), TX(25), ({ const Value t68661[] = {Value((y_34905 - f4359(28.0, s2_34907)))}; call(G.N4_3410, undefined, t68661, uint32_t(1)); }), TX(190), ({ const Value t68662[] = {add(x_34904, Value(f4359(25.0, s2_34907)))}; call(G.N4_3410, undefined, t68662, uint32_t(1)); }), TX(25), ({ const Value t68663[] = {Value((y_34905 - f4359(64.0, s2_34907)))}; call(G.N4_3410, undefined, t68663, uint32_t(1)); }), TX(2427)});
(void)({ const Value t68664 = P14_34903; ({ const Value t68665[] = {b_34910, col_34908}; invoke(t68664, NM(166), SITE(42335), t68665, uint32_t(2)); }); });
(void)({ const Value t68666 = P14_34903; ({ const Value t68667[] = {b_34910, Value((y_34905 - f4359(64.0, s2_34907))), Value((y_34905 - f4359(13.0, s2_34907))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68666, NM(201), SITE(42336), t68667, uint32_t(4)); }); });
(void)({ const Value t68668 = P14_34903; ({ const Value t68669[] = {b_34910, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t68668, NM(168), SITE(42337), t68669, uint32_t(4)); }); });
if (!truthy(front6_34906)) {
{
Value k_34913 = ({ const Value t68670[] = {Value((num(x_34904) - f4359(18.0, s2_34907))), Value((y_34905 - f4359(58.0, s2_34907))), add(x_34904, Value(f4359(18.0, s2_34907))), Value((y_34905 - f4359(6.0, s2_34907))), Value(f4359(5.0, s2_34907))}; call(G.bx_3413, undefined, t68670, uint32_t(5)); });
(void)({ const Value t68671 = P14_34903; ({ const Value t68672[] = {k_34913, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t68671, NM(166), SITE(42338), t68672, uint32_t(2)); }); });
(void)({ const Value t68673 = P14_34903; ({ const Value t68674[] = {k_34913, Value((y_34905 - f4359(58.0, s2_34907))), Value((y_34905 - f4359(6.0, s2_34907))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68673, NM(201), SITE(42339), t68674, uint32_t(4)); }); });
(void)({ const Value t68675 = P14_34903; ({ const Value t68676[] = {k_34913, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t68675, NM(168), SITE(42340), t68676, uint32_t(4)); }); });
(void)({ const Value t68677 = P14_34903; ({ const Value t68678[] = {({ const Value t68679[] = {Value((num(x_34904) - f4359(12.0, s2_34907))), Value((y_34905 - f4359(20.0, s2_34907))), add(x_34904, Value(f4359(12.0, s2_34907))), Value((y_34905 - f4359(14.0, s2_34907))), Value(1.0)}; call(G.bx_3413, undefined, t68679, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t68677, NM(166), SITE(42341), t68678, uint32_t(3)); }); });
}
}
Value h4_34911 = ({ const Value t68680[] = {x_34904, Value(y_34905), Value(f4359(14.0, s2_34907)), Value(f4359(15.0, s2_34907))}; call(G.ov_3414, undefined, t68680, uint32_t(4)); });
if (!truthy(front6_34906)) {
(void)({ const Value t68681 = get(P14_34903, NM(110), SITE(42342)); invoke(t68681, NM(54), SITE(42343), nullptr, uint32_t(0)); });
}
(void)({ const Value t68682 = P14_34903; ({ const Value t68683[] = {h4_34911, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t68682, NM(166), SITE(42344), t68683, uint32_t(2)); }); });
if (truthy(front6_34906)) {
{
(void)({ const Value t68684 = P14_34903; ({ const Value t68685[] = {({ const Value t68686[] = {x_34904, Value((y_34905 - f4359(0.6, s2_34907))), Value(f4359(11.0, s2_34907)), Value(f4359(10.6, s2_34907))}; call(G.ov_3414, undefined, t68686, uint32_t(4)); }), G.VISOR2_3527}; invoke(t68684, NM(166), SITE(42345), t68685, uint32_t(2)); }); });
(void)({ const Value t68687 = P14_34903; ({ const Value t68688[] = {({ const Value t68689[] = {x_34904, Value((y_34905 - f4359(0.6, s2_34907))), Value(f4359(11.0, s2_34907)), Value(f4359(10.6, s2_34907))}; call(G.ov_3414, undefined, t68689, uint32_t(4)); }), Value((y_34905 - f4359(11.0, s2_34907))), Value((y_34905 + f4359(10.0, s2_34907))), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.45)})})}; invoke(t68687, NM(201), SITE(42346), t68688, uint32_t(4)); }); });
(void)({ const Value t68690 = P14_34903; ({ const Value t68691[] = {({ const Value t68692[] = {x_34904, Value((y_34905 - f4359(0.6, s2_34907))), Value(f4359(11.0, s2_34907)), Value(f4359(10.6, s2_34907))}; call(G.ov_3414, undefined, t68692, uint32_t(4)); }), Value(0.7), TX(2434), Value(0.8)}; invoke(t68690, NM(168), SITE(42347), t68691, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t68693 = get(P14_34903, NM(110), SITE(42348)); invoke(t68693, NM(61), SITE(42349), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t68694 = P14_34903; ({ const Value t68695[] = {h4_34911, Value((y_34905 - f4359(15.0, s2_34907))), Value((y_34905 + f4359(15.0, s2_34907))), (truthy(front6_34906) ? listed({listed({Value(0.0), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1414), Value(0.0)})}) : listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})}))}; invoke(t68694, NM(201), SITE(42350), t68695, uint32_t(4)); }); });
(void)({ const Value t68696 = P14_34903; ({ const Value t68697[] = {h4_34911, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t68696, NM(168), SITE(42351), t68697, uint32_t(4)); }); });
return undefined;
}
// function 125480
Value w4401(const Call& c) { (void)c;     Value h4_35114 = c[0]; 
return Value(equal(get(h4_35114, NM(9), SITE(42573)), TX(144)));
}
// function 143702
Value w4547(const Call& c) { Globals& G = *now_; (void)c;   const Value now3_36075 = c.fn->held_()[0];  Value t2_36085 = c[0]; 
return Value((less(get(t2_36085, NM(6), SITE(43785)), now3_36075, 2) && ({ Value t70829 = get(t2_36085, NM(97), SITE(43786)); less(t70829, lengthOf(get(({ Value t70828 = G.DOOMED_164; element(t70828, get(t2_36085, NM(117), SITE(43787))); }), NM(1873), SITE(43788)), SITE(43789)), 0); })));
}
// function 144337
Value w4688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36497 = c[0]; 
return Value(equal(get(({ Value t71997 = G.CARS4_4344; element(t71997, get(c2_36497, NM(92), SITE(44816))); }), NM(9), SITE(44817)), TX(1216)));
}
// drop3 144394
double f4705(Value f3_36553, Value v_36554, Value start3_36530) { 
return (looseEqual(v_36554, null) ? 0.0 : Jmax(0.0, (num(element(start3_36530, f3_36553)) - num(v_36554))));
}
// function 146580
Value w4851(const Call& c) { (void)c;     Value x_37073 = c[0]; 
return Value(!truthy(get(x_37073, NM(833), SITE(47236))));
}
// function 147203
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37122 = c.fn->held_()[0]; const double x02_37126 = num(c.fn->held_()[1]); const double W8_37124 = num(c.fn->held_()[2]); const double S37_37123 = num(c.fn->held_()[3]); const double y02_37127 = num(c.fn->held_()[4]); const double H6_37125 = num(c.fn->held_()[5]); const Value i_37119 = c.fn->held_()[6]; const Value coat3_37120 = c.fn->held_()[7]; const Value m3_37117 = c.fn->held_()[8];  Value p2_37132 = c[0]; 
double mid6_37133 = (num(({ Value t74540 = get(A3_37122, NM(514), SITE(47352)); add(t74540, get(A3_37122, NM(512), SITE(47353))); })) / 2.0); double at14_37134 = ((x02_37126 + (W8_37124 / 2.0)) - (mid6_37133 * S37_37123)); double g_37135 = (y02_37127 + 0.052);
if (equal(m3_37117, Value(0.0))) {
{
(void)f4880(TX(3432), TX(3433), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)({ const Value t74541 = p2_37132; ({ const Value t74542[] = {glue({TX(1625), Value(x02_37126), TX(190), Value((y02_37127 + 0.15)), TX(3434), Value((y02_37127 + 0.21)), TX(3435), Value((y02_37127 + 0.17)), TX(3436), Value((y02_37127 + 0.23)), TX(3437), Value((y02_37127 + 0.18)), TX(3438), Value((y02_37127 + 0.22)), TX(1604), Value(y02_37127), TX(1875), Value(x02_37126), TX(3439)}), TX(3440), Value(0.0)}; invoke(t74541, NM(766), SITE(47354), t74542, uint32_t(3)); }); });
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74543 = p2_37132; ({ const Value t74544[] = {glue({TX(1625), Value(x02_37126), TX(190), Value(y02_37127), TX(1604), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47355))) * S37_37123) * 0.23))), TX(3441), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47356))) * S37_37123) * 0.33))), TX(3442), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47357))) * S37_37123) * 0.24))), TX(3443), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47358))) * S37_37123) * 0.33))), TX(3444), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47359))) * S37_37123) * 0.25))), TX(1604), Value(y02_37127), TX(3439)}), TX(3445), Value(0.0)}; invoke(t74543, NM(766), SITE(47360), t74544, uint32_t(3)); }); });
{ double n4_37148 = 0.0;
for (; (n4_37148 < 26.0); (n4_37148 = (n4_37148 + 1.0))) {
(void)({ const Value t74546 = p2_37132; ({ const Value t74547[] = {Value((x02_37126 + ((Jmod((n4_37148 * 73.0), 100.0) / 100.0) * W8_37124))), Value((y02_37127 + ((Jmod((n4_37148 * 41.0), 97.0) / 97.0) * H6_37125))), Value(0.003), TX(259), Value(0.0)}; invoke(t74546, NM(94), SITE(47361), t74547, uint32_t(5)); }); });
} }
}
}
if (equal(m3_37117, Value(1.0))) {
{
(void)f4880(TX(3446), TX(3447), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3448), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
for (Walk t74548(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t74548.next();) { Value a3_37152 = t74548.now();
(void)({ const Value t74549 = p2_37132; ({ const Value t74550[] = {listed({listed({a3_37152, Value(g_37135)}), listed({a3_37152, Value((g_37135 + 0.13))}), listed({Value((num(a3_37152) - 0.02)), Value((g_37135 + 0.17))}), listed({a3_37152, Value((g_37135 + 0.12))}), listed({add(a3_37152, Value(0.02)), Value((g_37135 + 0.18))})}), TX(3449), Value(0.005)}; invoke(t74549, NM(168), SITE(47362), t74550, uint32_t(3)); }); });
}
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74551 = listOf(f4883(Value(1.75), 1.525, at14_37134, S37_37123, g_37135)); Value a2_37149 = element(t74551, 0.0); Value b_37150 = element(t74551, 1.0); const Value t74552 = listOf(f4883(Value(0.35), 1.5, at14_37134, S37_37123, g_37135)); Value c2_37151 = element(t74552, 0.0);
(void)({ const Value t74553 = p2_37132; ({ const Value t74554[] = {c2_37151, Value((num(b_37150) - 0.002)), Value((num(a2_37149) - num(c2_37151))), Value(0.02), TX(3450), Value(0.0)}; invoke(t74553, NM(108), SITE(47363), t74554, uint32_t(6)); }); });
(void)({ const Value t74555 = p2_37132; ({ const Value t74556[] = {c2_37151, add(b_37150, Value(0.002)), Value(0.009), TX(3451)}; invoke(t74555, NM(94), SITE(47364), t74556, uint32_t(4)); }); });
(void)({ const Value t74557 = p2_37132; ({ const Value t74558[] = {c2_37151, add(b_37150, Value(0.002)), Value(0.004), TX(1618)}; invoke(t74557, NM(94), SITE(47365), t74558, uint32_t(4)); }); });
{ double n4_37153 = 0.0;
for (; (n4_37153 < 14.0); (n4_37153 = (n4_37153 + 1.0))) {
(void)({ const Value t74560 = p2_37132; ({ const Value t74561[] = {listed({listed({Value((x02_37126 + (n4_37153 * 0.028))), Value(((y02_37127 + 0.25) - (Jmod(n4_37153, 3.0) * 0.02)))}), listed({Value(((x02_37126 + (n4_37153 * 0.028)) - 0.006)), Value(((y02_37127 + 0.235) - (Jmod(n4_37153, 3.0) * 0.02)))})}), TX(3452), Value(0.002)}; invoke(t74560, NM(168), SITE(47366), t74561, uint32_t(3)); }); });
} }
}
}
if (equal(m3_37117, Value(2.0))) {
{
(void)f4880(TX(3453), TX(3454), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3455), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74562 = listOf(f4883(add(get(A3_37122, NM(514), SITE(47367)), Value(0.02)), 0.96, at14_37134, S37_37123, g_37135)); Value a2_37154 = element(t74562, 0.0); Value b_37155 = element(t74562, 1.0);
(void)({ const Value t74563 = p2_37132; ({ const Value t74564[] = {listed({listed({a2_37154, b_37155}), listed({Value((num(a2_37154) - 0.036)), add(b_37155, Value(0.012))}), listed({Value((num(a2_37154) - 0.038)), add(b_37155, Value(0.02))}), listed({a2_37154, add(b_37155, Value(0.01))})}), TX(1613)}; invoke(t74563, NM(584), SITE(47368), t74564, uint32_t(2)); }); });
(void)({ const Value t74565 = p2_37132; ({ const Value t74566[] = {Value((num(a2_37154) - 0.003)), Value((num(b_37155) - 0.034)), Value(0.013), Value(0.034), TX(3456), Value(0.0)}; invoke(t74565, NM(108), SITE(47369), t74566, uint32_t(6)); }); });
(void)({ const Value t74567 = p2_37132; ({ const Value t74568[] = {add(a2_37154, Value(0.003)), Value((num(b_37155) - 0.018)), Value(0.008), TX(1613)}; invoke(t74567, NM(94), SITE(47370), t74568, uint32_t(4)); }); });
}
}
if (equal(m3_37117, Value(3.0))) {
{
(void)f4880(TX(3457), TX(3458), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3459), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
{ double n4_37156 = 0.0;
for (; (n4_37156 < 46.0); (n4_37156 = (n4_37156 + 1.0))) {
{
double a2_37157 = (x02_37126 + ((Jmod((n4_37156 * 61.0), 100.0) / 100.0) * W8_37124)); double b_37158 = (y02_37127 + ((Jmod((n4_37156 * 37.0), 89.0) / 89.0) * H6_37125));
(void)({ const Value t74570 = p2_37132; ({ const Value t74571[] = {listed({listed({Value(a2_37157), Value(b_37158)}), listed({Value((a2_37157 - 0.006)), Value((b_37158 - 0.022))})}), TX(3460), Value(0.0018)}; invoke(t74570, NM(168), SITE(47371), t74571, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_37117, Value(4.0))) {
{
(void)f4880(TX(3461), TX(3462), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3463), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
const Value t74572 = listOf(f4883(Value(2.02), 0.0, at14_37134, S37_37123, g_37135)); Value a2_37159 = element(t74572, 0.0); const Value t74573 = listOf(f4883(Value((num(get(A3_37122, NM(512), SITE(47372))) - 0.25)), 0.42, at14_37134, S37_37123, g_37135)); Value n4_37160 = element(t74573, 0.0); Value z_37161 = element(t74573, 1.0); Value x_37162 = get(p2_37132, NM(0), SITE(47373));
(void)({ const Value t74574 = x_37162; invoke(t74574, NM(54), SITE(47374), nullptr, uint32_t(0)); });
(void)({ const Value t74575 = x_37162; invoke(t74575, NM(141), SITE(47375), nullptr, uint32_t(0)); });
(void)({ const Value t74576 = x_37162; ({ const Value t74577[] = {Value(x02_37126), Value(y02_37127), Value((num(a2_37159) - x02_37126)), Value(H6_37125)}; invoke(t74576, NM(235), SITE(47376), t74577, uint32_t(4)); }); });
(void)({ const Value t74578 = x_37162; invoke(t74578, NM(262), SITE(47377), nullptr, uint32_t(0)); });
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74579 = x_37162; invoke(t74579, NM(61), SITE(47378), nullptr, uint32_t(0)); });
const Value t74582 = listOf(f4883(get(({ const Value t74580 = get(A3_37122, NM(557), SITE(47379)); ({ const Value t74581[] = {Value((-1.0))}; invoke(t74580, NM(6), SITE(47380), t74581, uint32_t(1)); }); }), NM(0), SITE(47381)), 0.32, at14_37134, S37_37123, g_37135)); Value f3_37163 = element(t74582, 0.0); Value q2_37164 = element(t74582, 1.0);
(void)({ const Value t74583 = p2_37132; ({ const Value t74584[] = {a2_37159, Value((num(q2_37164) - 0.004)), Value((num(n4_37160) - num(a2_37159))), Value(0.014), TX(1617), Value(0.0)}; invoke(t74583, NM(108), SITE(47382), t74584, uint32_t(6)); }); });
(void)({ const Value t74585 = p2_37132; ({ const Value t74586[] = {element(f4883(Value(2.2), 0.0, at14_37134, S37_37123, g_37135), 0.0), add(q2_37164, Value(0.01)), Value(function(w4885, "", 1, {}, 2))}; invoke(t74585, NM(410), SITE(47383), t74586, uint32_t(3)); }); });
(void)({ const Value t74587 = p2_37132; ({ const Value t74588[] = {f3_37163, q2_37164, Value(function(w4886, "", 1, {i_37119, A3_37122, Value(S37_37123), coat3_37120}, 2))}; invoke(t74587, NM(410), SITE(47384), t74588, uint32_t(3)); }); });
(void)({ const Value t74589 = x_37162; invoke(t74589, NM(54), SITE(47385), nullptr, uint32_t(0)); });
(void)({ const Value t74590 = x_37162; ({ const Value t74591[] = {n4_37160, z_37161}; invoke(t74590, NM(165), SITE(47386), t74591, uint32_t(2)); }); });
(void)({ const Value t74592 = x_37162; ({ const Value t74593[] = {Value((-0.92))}; invoke(t74592, NM(531), SITE(47387), t74593, uint32_t(1)); }); });
(void)({ const Value t74594 = x_37162; ({ const Value t74595[] = {Value((-num(n4_37160))), Value((-num(z_37161)))}; invoke(t74594, NM(165), SITE(47388), t74595, uint32_t(2)); }); });
(void)({ const Value t74596 = x_37162; invoke(t74596, NM(141), SITE(47389), nullptr, uint32_t(0)); });
(void)({ const Value t74597 = x_37162; ({ const Value t74598[] = {a2_37159, Value((g_37135 + (0.2 * S37_37123))), Value(0.3), Value((1.1 * S37_37123))}; invoke(t74597, NM(235), SITE(47390), t74598, uint32_t(4)); }); });
(void)({ const Value t74599 = x_37162; invoke(t74599, NM(262), SITE(47391), nullptr, uint32_t(0)); });
(void)f4882(made(SHAPE(746), {({ const Value t74600 = get(A3_37122, NM(557), SITE(47392)); ({ const Value t74601[] = {Value(function(w4887, "", 2, {}, 2))}; invoke(t74600, NM(41), SITE(47393), t74601, uint32_t(1)); }); })}), p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74602 = x_37162; invoke(t74602, NM(61), SITE(47394), nullptr, uint32_t(0)); });
}
}
if (equal(m3_37117, Value(5.0))) {
{
(void)({ const Value t74603 = p2_37132; ({ const Value t74604[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3464), Value(0.0)}; invoke(t74603, NM(108), SITE(47395), t74604, uint32_t(6)); }); });
(void)({ const Value t74605 = p2_37132; ({ const Value t74606[] = {Value((x02_37126 + (W8_37124 / 2.0))), Value((g_37135 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t74605, NM(288), SITE(47396), t74606, uint32_t(6)); }); });
(void)f4881(TX(3465), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
double k_37169 = (S37_37123 * 0.33);
(void)({ const Value t74607 = p2_37132; ({ const Value t74608[] = {i_37119, Value(((x02_37126 + 0.05) - (num(get(A3_37122, NM(514), SITE(47397))) * k_37169))), Value((y02_37127 + 0.215)), Value(k_37169), made(SHAPE(786), {coat3_37120, Value(1.0)})}; invoke(t74607, NM(910), SITE(47398), t74608, uint32_t(5)); }); });
(void)({ const Value t74609 = p2_37132; ({ const Value t74610[] = {i_37119, Value((((x02_37126 + W8_37124) - 0.05) + (num(get(A3_37122, NM(514), SITE(47399))) * k_37169))), Value((y02_37127 + 0.215)), Value(k_37169), made(SHAPE(787), {coat3_37120, Value(1.0), Value((-1.0))})}; invoke(t74609, NM(910), SITE(47400), t74610, uint32_t(5)); }); });
}
}
if (equal(m3_37117, Value(6.0))) {
{
(void)f4880(TX(3466), TX(3467), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)({ const Value t74611 = p2_37132; ({ const Value t74612[] = {Value((x02_37126 + 0.29)), Value((y02_37127 + 0.13)), Value(0.035), TX(3468), Value(0.0)}; invoke(t74611, NM(94), SITE(47401), t74612, uint32_t(5)); }); });
(void)f4881(TX(3469), 0.07, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(made(SHAPE(788), {Value(true)}), p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74613 = listOf(f4883(get(get(element(G.ART_1167, 11.0), NM(559), SITE(47402)), NM(0), SITE(47403)), 0.68, at14_37134, S37_37123, g_37135)); Value a2_37170 = element(t74613, 0.0); Value b_37171 = element(t74613, 1.0);
(void)({ const Value t74614 = p2_37132; ({ const Value t74615[] = {add(a2_37170, Value(0.02)), b_37171, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t74614, NM(288), SITE(47404), t74615, uint32_t(5)); }); });
(void)({ const Value t74616 = p2_37132; ({ const Value t74617[] = {listed({listed({Value((num(a2_37170) - 0.002)), add(b_37171, Value(0.014))}), listed({add(a2_37170, Value(0.004)), add(b_37171, Value(0.021))})}), G.INK3_1331, Value(0.002)}; invoke(t74616, NM(168), SITE(47405), t74617, uint32_t(3)); }); });
(void)({ const Value t74618 = p2_37132; ({ const Value t74619[] = {listed({listed({add(a2_37170, Value(0.004)), add(b_37171, Value(0.012))}), listed({add(a2_37170, Value(0.012)), add(b_37171, Value(0.019))})}), G.INK3_1331, Value(0.002)}; invoke(t74618, NM(168), SITE(47406), t74619, uint32_t(3)); }); });
}
}
if (equal(m3_37117, Value(7.0))) {
{
(void)f4880(TX(3470), TX(3471), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)({ const Value t74620 = p2_37132; ({ const Value t74621[] = {Value(x02_37126), Value((y02_37127 + 0.062)), Value(W8_37124), Value(0.05), TX(3472), Value(0.0)}; invoke(t74620, NM(108), SITE(47407), t74621, uint32_t(6)); }); });
(void)f4881(TX(3473), 0.075, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74622 = p2_37132; ({ const Value t74623[] = {Value(0.36), Value((y02_37127 + 0.24)), Value(0.018), TX(3474), Value(0.0)}; invoke(t74622, NM(94), SITE(47408), t74623, uint32_t(5)); }); });
(void)({ const Value t74624 = p2_37132; ({ const Value t74625[] = {listed({listed({Value(0.075), Value((y02_37127 + 0.04))}), listed({Value(0.085), Value((y02_37127 + 0.19))})}), TX(3475), Value(0.004)}; invoke(t74624, NM(168), SITE(47409), t74625, uint32_t(3)); }); });
(void)({ const Value t74626 = p2_37132; ({ const Value t74627[] = {glue({TX(3476), Value((y02_37127 + 0.175)), TX(3477), Value((y02_37127 + 0.24)), TX(3478), Value((y02_37127 + 0.185)), TX(3439)}), TX(3479)}; invoke(t74626, NM(766), SITE(47410), t74627, uint32_t(2)); }); });
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74628 = listOf(f4883(Value(1.0), 1.43, at14_37134, S37_37123, g_37135)); Value a2_37172 = element(t74628, 0.0); Value b_37173 = element(t74628, 1.0);
(void)({ const Value t74629 = p2_37132; ({ const Value t74630[] = {glue({TX(1625), a2_37172, TX(190), b_37173, TX(1878), add(a2_37172, Value(0.05)), TX(190), b_37173, TX(1878), add(a2_37172, Value(0.047)), TX(190), Value((num(b_37173) - 0.05)), TX(1878), add(a2_37172, Value(0.003)), TX(190), Value((num(b_37173) - 0.05)), TX(3439)}), TX(326)}; invoke(t74629, NM(766), SITE(47411), t74630, uint32_t(2)); }); });
for (Walk t74631(listed({Value(0.01), Value(0.024), Value(0.038)})); t74631.next();) { Value q2_37174 = t74631.now();
(void)({ const Value t74632 = p2_37132; ({ const Value t74633[] = {add(a2_37172, q2_37174), Value((num(b_37173) - 0.05)), Value(0.006), Value(0.05), TX(3480), Value(0.0)}; invoke(t74632, NM(108), SITE(47412), t74633, uint32_t(6)); }); });
}
}
}
if (equal(m3_37117, Value(8.0))) {
{
(void)({ const Value t74634 = p2_37132; ({ const Value t74635[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3481), Value(0.0)}; invoke(t74634, NM(108), SITE(47413), t74635, uint32_t(6)); }); });
(void)({ const Value t74636 = p2_37132; ({ const Value t74637[] = {glue({TX(3482), Value((y02_37127 + H6_37125)), TX(3483), Value((y02_37127 + H6_37125)), TX(3484), Value((y02_37127 + 0.03)), TX(3485)}), TX(3486), Value(0.0)}; invoke(t74636, NM(766), SITE(47414), t74637, uint32_t(3)); }); });
(void)f4881(TX(3487), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74638 = listOf(f4883(Value(0.0), 0.78, at14_37134, S37_37123, g_37135)); Value a2_37175 = element(t74638, 0.0); Value b_37176 = element(t74638, 1.0);
(void)({ const Value t74639 = p2_37132; ({ const Value t74640[] = {glue({TX(1625), Value((num(a2_37175) - 0.035)), TX(190), Value((num(b_37176) - 0.025)), TX(1507), a2_37175, TX(190), add(b_37176, Value(0.035)), TX(190), add(a2_37175, Value(0.045)), TX(190), Value((num(b_37176) - 0.01))}), Value(0.0), TX(1830), Value(0.004)}; invoke(t74639, NM(766), SITE(47415), t74640, uint32_t(4)); }); });
}
}
if (equal(m3_37117, Value(9.0))) {
{
(void)({ const Value t74641 = p2_37132; ({ const Value t74642[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3488), Value(0.0)}; invoke(t74641, NM(108), SITE(47416), t74642, uint32_t(6)); }); });
(void)f4881(TX(3489), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74643 = p2_37132; ({ const Value t74644[] = {Value(0.13), Value((g_37135 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t74643, NM(288), SITE(47417), t74644, uint32_t(5)); }); });
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
{ double n4_37177 = 0.0;
for (; (n4_37177 < 7.0); (n4_37177 = (n4_37177 + 1.0))) {
(void)({ const Value t74646 = p2_37132; ({ const Value t74647[] = {Value((0.275 + (n4_37177 * 0.019))), Value(y02_37127), Value(0.0195), Value(H6_37125), (truthy(double(i32(n4_37177) & i32(1.0))) ? TX(3490) : TX(3491)), Value(0.0)}; invoke(t74646, NM(108), SITE(47418), t74647, uint32_t(6)); }); });
} }
(void)({ const Value t74648 = p2_37132; ({ const Value t74649[] = {listed({listed({Value(0.275), Value(y02_37127)}), listed({Value(0.268), Value(y02_37127)}), listed({Value(0.272), Value((y02_37127 + H6_37125))}), listed({Value(0.275), Value((y02_37127 + H6_37125))})}), TX(3492), Value(0.0)}; invoke(t74648, NM(584), SITE(47419), t74649, uint32_t(3)); }); });
}
}
if (equal(m3_37117, Value(10.0))) {
{
(void)({ const Value t74650 = p2_37132; ({ const Value t74651[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3493), Value(0.0)}; invoke(t74650, NM(108), SITE(47420), t74651, uint32_t(6)); }); });
{ double n4_37178 = 0.0;
for (; (n4_37178 < 10.0); (n4_37178 = (n4_37178 + 1.0))) {
(void)({ const Value t74653 = p2_37132; ({ const Value t74654[] = {Value((x02_37126 + (n4_37178 * 0.04))), Value(y02_37127), Value(0.018), Value(H6_37125), TX(3494), Value(0.0)}; invoke(t74653, NM(108), SITE(47421), t74654, uint32_t(6)); }); });
} }
(void)f4881(TX(3495), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74655 = p2_37132; ({ const Value t74656[] = {Value(0.35), Value((y02_37127 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t74655, NM(288), SITE(47422), t74656, uint32_t(5)); }); });
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74657 = p2_37132; ({ const Value t74658[] = {Value(0.345), Value(g_37135), Value(0.01), Value(0.045), TX(3496)}; invoke(t74657, NM(108), SITE(47423), t74658, uint32_t(5)); }); });
(void)({ const Value t74659 = p2_37132; ({ const Value t74660[] = {TX(3497), TX(3498), Value(0.0)}; invoke(t74659, NM(766), SITE(47424), t74660, uint32_t(3)); }); });
(void)({ const Value t74661 = p2_37132; ({ const Value t74662[] = {TX(3499), TX(3500), TX(3501), Value(0.002)}; invoke(t74661, NM(766), SITE(47425), t74662, uint32_t(4)); }); });
}
}
if (equal(m3_37117, Value(11.0))) {
{
(void)f4880(TX(3502), TX(3503), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3504), 0.062, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74663 = p2_37132; ({ const Value t74664[] = {listed({listed({Value(0.32), Value(g_37135)}), listed({Value(0.4), Value(g_37135)}), listed({Value(0.36), Value((g_37135 + 0.15))})}), TX(3505)}; invoke(t74663, NM(584), SITE(47426), t74664, uint32_t(2)); }); });
for (Walk t74665(listed({listed({Value(0.345), Value(0.03), TX(3506)}), listed({Value(0.37), Value(0.05), TX(3479)}), listed({Value(0.36), Value(0.09), TX(3506)})})); t74665.next();) { const Value t74666 = listOf(t74665.now()); Value a3_37182 = element(t74666, 0.0); Value b2_37183 = element(t74666, 1.0); Value c3_37184 = element(t74666, 2.0);
(void)({ const Value t74667 = p2_37132; ({ const Value t74668[] = {a3_37182, add(Value(g_37135), b2_37183), Value(0.005), c3_37184, Value(0.0)}; invoke(t74667, NM(94), SITE(47427), t74668, uint32_t(5)); }); });
}
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74669 = listOf(f4883(Value(1.1), 1.13, at14_37134, S37_37123, g_37135)); Value a2_37179 = element(t74669, 0.0); Value b_37180 = element(t74669, 1.0); const Value t74670 = listOf(f4883(Value(1.1), 0.1, at14_37134, S37_37123, g_37135)); Value c2_37181 = element(t74670, 0.0);
(void)({ const Value t74671 = p2_37132; ({ const Value t74672[] = {Value((num(a2_37179) - 0.006)), Value((g_37135 + (0.15 * S37_37123))), Value(0.012), Value(((num(b_37180) - g_37135) - (0.15 * S37_37123))), TX(3507), Value(0.0)}; invoke(t74671, NM(108), SITE(47428), t74672, uint32_t(6)); }); });
(void)({ const Value t74673 = p2_37132; ({ const Value t74674[] = {glue({TX(1625), a2_37179, TX(190), b_37180, TX(1507), Value((num(a2_37179) - 0.05)), TX(190), add(b_37180, Value(0.045)), TX(190), Value((num(a2_37179) - 0.045)), TX(190), add(b_37180, Value(0.008)), TX(1507), Value((num(a2_37179) - 0.04)), TX(190), Value((num(b_37180) - 0.01)), TX(190), a2_37179, TX(190), b_37180, TX(1507), add(a2_37179, Value(0.05)), TX(190), add(b_37180, Value(0.045)), TX(190), add(a2_37179, Value(0.045)), TX(190), add(b_37180, Value(0.008)), TX(1507), add(a2_37179, Value(0.04)), TX(190), Value((num(b_37180) - 0.01)), TX(190), a2_37179, TX(190), b_37180, TX(3439)}), TX(3508), TX(3509), Value(0.002)}; invoke(t74673, NM(766), SITE(47429), t74674, uint32_t(4)); }); });
(void)({ const Value t74675 = p2_37132; ({ const Value t74676[] = {a2_37179, b_37180, Value(0.008), TX(3510)}; invoke(t74675, NM(94), SITE(47430), t74676, uint32_t(4)); }); });
}
}
return undefined;
}
// function 147365
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37190 = c.fn->held_()[0]; const Value h4_37191 = c.fn->held_()[1]; const Value lo_37200 = c.fn->held_()[2]; const Value up6_37199 = c.fn->held_()[3]; const Value d_37195 = c.fn->held_()[4]; const Value wet6_37197 = c.fn->held_()[5]; const Value t_37193 = c.fn->held_()[6]; const Value where_37194 = c.fn->held_()[7]; const double g_37202 = num(c.fn->held_()[8]); const Value dim10_37201 = c.fn->held_()[9]; const Value s2_37192 = c.fn->held_()[10];  Value p2_37208 = c[0]; 
(void)({ const Value t74735 = p2_37208; ({ const Value t74736[] = {Value(0.0), Value(0.0), w_37190, h4_37191, ({ const Value t74737 = p2_37208; ({ const Value t74738[] = {Value(0.0), Value(0.0), Value(0.0), h4_37191, listed({Value(0.0), ({ const Value t74739[] = {lo_37200}; call(G.css8_4572, undefined, t74739, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t74740[] = {up6_37199}; call(G.css8_4572, undefined, t74740, uint32_t(1)); })})}; invoke(t74737, NM(201), SITE(47462), t74738, uint32_t(6)); }); }), Value(0.0)}; invoke(t74735, NM(108), SITE(47463), t74736, uint32_t(6)); }); });
if ((less(d_37195, Value(0.35), 0) && !truthy(wet6_37197))) {
{ double n3_37209 = 0.0;
for (; (n3_37209 < 9.0); (n3_37209 = (n3_37209 + 1.0))) {
(void)({ const Value t74742 = p2_37208; ({ const Value t74743[] = {Value(((Jmod((n3_37209 * 37.0), 100.0) / 100.0) * num(w_37190))), Value((num(h4_37191) * (0.55 + (Jmod((n3_37209 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3516), Value(({ double t74745 = ((0.35 - num(d_37195)) * 2.0); (t74745 * (0.6 + (0.4 * std::sin(({ double t74744 = (num(t_37193) * 2.0); (t74744 + n3_37209); }))))); })), TX(76)}), Value(0.0)}; invoke(t74742, NM(108), SITE(47464), t74743, uint32_t(6)); }); });
} }
}
{ double n3_37210 = 0.0;
for (; (n3_37210 < 3.0); (n3_37210 = (n3_37210 + 1.0))) {
{
double a2_37211 = ((Jmod(({ double t74748 = (n3_37210 * 0.41); (t74748 + ({ double t74747 = (num(t_37193) * 0.006); (t74747 * (1.0 + (n3_37210 * 0.3))); })); }), 1.4) - 0.2) * num(w_37190));
for (Walk t74749(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t74749.next();) { const Value t74750 = listOf(t74749.now()); Value x_37212 = element(t74750, 0.0); Value y_37213 = element(t74750, 1.0); Value r_37214 = element(t74750, 2.0);
(void)({ const Value t74751 = p2_37208; ({ const Value t74752[] = {add(Value(a2_37211), x_37212), add(Value((num(h4_37191) * (0.78 - (n3_37210 * 0.1)))), y_37213), r_37214, Value((num(r_37214) * 0.45)), ({ const Value t74753[] = {({ const Value t74754[] = {lo_37200, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_37195)))}; call(G.mixc11_4571, undefined, t74754, uint32_t(3)); }), Value(0.55)}; call(G.css8_4572, undefined, t74753, uint32_t(2)); }), Value(0.0)}; invoke(t74751, NM(599), SITE(47465), t74752, uint32_t(6)); }); });
}
}
} }
if (equal(where_37194, TX(2693))) {
{
(void)({ const Value t74755 = p2_37208; ({ const Value t74756[] = {glue({TX(1625), Value((num(w_37190) * 0.62)), TX(190), Value(g_37202), TX(1604), Value((num(h4_37191) * 0.55)), TX(1878), Value((num(w_37190) * 0.8)), TX(190), Value((num(h4_37191) * 0.7)), TX(1878), w_37190, TX(190), Value((num(h4_37191) * 0.56)), TX(1604), Value(g_37202), TX(3439)}), f4891(listed({Value(120.0), Value(84.0), Value(70.0)}), d_37195), Value(0.0)}; invoke(t74755, NM(766), SITE(47466), t74756, uint32_t(3)); }); });
(void)({ const Value t74757 = p2_37208; ({ const Value t74758[] = {Value((num(w_37190) * 0.74)), Value((num(h4_37191) * 0.36)), Value(0.1), Value(0.12), (less(d_37195, Value(0.4), 0) ? TX(3517) : f4891(listed({Value(70.0), Value(80.0), Value(88.0)}), d_37195)), Value(0.0)}; invoke(t74757, NM(108), SITE(47467), t74758, uint32_t(6)); }); });
(void)({ const Value t74759 = p2_37208; ({ const Value t74760[] = {glue({TX(1625), Value((num(w_37190) * 0.2)), TX(190), Value(g_37202), TX(1507), Value((num(w_37190) * 0.1)), TX(190), Value((num(h4_37191) * 0.5)), TX(190), Value(((num(w_37190) * 0.2) + (0.01 * std::sin(num(t_37193))))), TX(190), Value((num(h4_37191) * 0.82)), TX(1507), Value((num(w_37190) * 0.3)), TX(190), Value((num(h4_37191) * 0.5)), TX(190), Value((num(w_37190) * 0.24)), TX(190), Value(g_37202), TX(3439)}), f4891(listed({Value(74.0), Value(98.0), Value(62.0)}), d_37195), Value(0.0)}; invoke(t74759, NM(766), SITE(47468), t74760, uint32_t(3)); }); });
{ double a2_37215 = 0.0;
for (; less(Value(a2_37215), w_37190, 0); (void)(a2_37215 = (a2_37215 + 0.075))) {
(void)({ const Value t74762 = p2_37208; ({ const Value t74763[] = {Value(a2_37215), Value((g_37202 - 0.02)), Value(0.062), Value(({ double t74764 = (num(h4_37191) * 0.2); (t74764 + (Jmod((a2_37215 * 40.0), 3.0) * 0.004)); })), f4891(listed({Value(128.0), Value(112.0), Value(92.0)}), d_37195), Value(0.0)}; invoke(t74762, NM(108), SITE(47469), t74763, uint32_t(6)); }); });
} }
(void)({ const Value t74765 = p2_37208; ({ const Value t74766[] = {Value(0.0), Value(0.0), w_37190, Value(g_37202), f4891(listed({Value(126.0), Value(120.0), Value(108.0)}), d_37195), Value(0.0)}; invoke(t74765, NM(108), SITE(47470), t74766, uint32_t(6)); }); });
if (!equal(get(s2_37192, NM(1662), SITE(47471)), Value(false))) {
(void)f4895(p2_37208, g_37202, equal(get(s2_37192, NM(1662), SITE(47472)), TX(2587)), dim10_37201);
}
if (truthy(get(s2_37192, NM(1422), SITE(47473)))) {
(void)({ const Value t74767[] = {p2_37208, Value((num(w_37190) * 0.6)), Value((g_37202 * 0.38)), Value(0.135), get(s2_37192, NM(1422), SITE(47474)), get(s2_37192, NM(908), SITE(47475))}; call(G.wreck_6304, undefined, t74767, uint32_t(6)); });
}
if ((!equal(get(s2_37192, NM(1662), SITE(47476)), Value(false)) && less(d_37195, Value(0.35), 0))) {
(void)({ const Value t74768 = p2_37208; ({ const Value t74769[] = {Value(0.2), Value((g_37202 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t74768, NM(288), SITE(47477), t74769, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t74770(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t74770.next();) { const Value t74771 = listOf(t74770.now()); Value a2_37217 = element(t74771, 0.0); Value b_37218 = element(t74771, 1.0); Value z_37219 = element(t74771, 2.0);
{
(void)({ const Value t74772 = p2_37208; ({ const Value t74773[] = {Value((num(a2_37217) * num(w_37190))), Value(g_37202), Value((num(b_37218) * num(w_37190))), Value(((num(z_37219) * num(h4_37191)) - g_37202)), f4891(({ const Value t74775 = ({ Value t74774 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t74774, double(i32((num(a2_37217) * 4.0)) | i32(0.0))); }); truthy(t74775) ? t74775 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_37195), Value(0.0)}; invoke(t74772, NM(108), SITE(47478), t74773, uint32_t(6)); }); });
{ double y_37220 = (g_37202 + 0.07);
for (; ({ double t74777 = y_37220; (t74777 < ((num(z_37219) * num(h4_37191)) - 0.06)); }); (void)(y_37220 = (y_37220 + 0.12))) {
{ double u2_37221 = ((num(a2_37217) * num(w_37190)) + 0.04);
for (; ({ double t74779 = u2_37221; (t74779 < ((num(add(a2_37217, b_37218)) * num(w_37190)) - 0.05)); }); (void)(u2_37221 = (u2_37221 + 0.09))) {
(void)({ const Value t74780 = p2_37208; ({ const Value t74781[] = {Value(u2_37221), Value(y_37220), Value(0.04), Value(0.06), (truthy(({ const bool t74783 = less(d_37195, Value(0.45), 0); !t74783 ? Value(t74783) : Value(Jmod(double(i32(({ double t74782 = (u2_37221 * 97.0); (t74782 + (y_37220 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3517) : f4891(listed({Value(64.0), Value(76.0), Value(86.0)}), d_37195)), Value(0.0)}; invoke(t74780, NM(108), SITE(47479), t74781, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t74784 = p2_37208; ({ const Value t74785[] = {Value(0.0), Value(0.0), w_37190, Value(g_37202), f4891(listed({Value(92.0), Value(96.0), Value(98.0)}), d_37195), Value(0.0)}; invoke(t74784, NM(108), SITE(47480), t74785, uint32_t(6)); }); });
(void)({ const Value t74786 = p2_37208; ({ const Value t74787[] = {Value(0.0), Value((g_37202 - 0.012)), w_37190, Value(0.024), f4891(listed({Value(150.0), Value(150.0), Value(146.0)}), d_37195), Value(0.0)}; invoke(t74786, NM(108), SITE(47481), t74787, uint32_t(6)); }); });
double u_37216 = (Jmod(num(t_37193), 23.0) / 6.0);
if ((u_37216 < 1.0)) {
(void)({ const Value t74788 = p2_37208; ({ const Value t74789[] = {({ Value t74790 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t74790, Jmod(std::floor((num(t_37193) / 23.0)), 4.0)); }), ({ const Value t74791[] = {Value((-0.7)), add(w_37190, Value(0.2)), Value(u_37216)}; call(G.mix5_1329, undefined, t74791, uint32_t(3)); }), Value((g_37202 * 0.35)), Value(0.15), made(SHAPE(790), {Value(Jmod(std::floor((num(t_37193) / 23.0)), 2.0)), Value(1.0), Value(((-u_37216) * 50.0)), Value(less(d_37195, Value(0.4), 0))})}; invoke(t74788, NM(910), SITE(47482), t74789, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t74793 = get(s2_37192, NM(74), SITE(47483)); !truthy(t74793) ? t74793 : Value(({ Value t74792 = get(get(s2_37192, NM(74), SITE(47484)), NM(104), SITE(47485)); !equal(t74792, ({ 0.0; undefined; })); })); }))) {
{
double u_37222 = ((num(t_37193) - num(get(get(s2_37192, NM(74), SITE(47486)), NM(104), SITE(47487)))) / 7.0);
if (((u_37222 > 0.0) && (u_37222 < 1.0))) {
(void)({ const Value t74794 = p2_37208; ({ const Value t74795[] = {get(get(s2_37192, NM(74), SITE(47488)), NM(92), SITE(47489)), ({ const Value t74796[] = {add(w_37190, Value(0.1)), Value((-0.8)), Value(u_37222)}; call(G.mix5_1329, undefined, t74796, uint32_t(3)); }), Value((g_37202 * 0.12)), Value(0.17), made(SHAPE(791), {({ const Value t74797 = get(get(s2_37192, NM(74), SITE(47490)), NM(1002), SITE(47491)); truthy(t74797) ? t74797 : Value(0.0); }), Value(1.0), Value((u_37222 * 40.0)), Value(1.0), Value(less(d_37195, Value(0.4), 0))})}; invoke(t74794, NM(910), SITE(47492), t74795, uint32_t(5)); }); });
}
}
}
if (equal(wet6_37197, Value(1.0))) {
{ double n3_37223 = 0.0;
for (; (n3_37223 < 34.0); (n3_37223 = (n3_37223 + 1.0))) {
{
double a2_37224 = ((Jmod((n3_37223 * 61.0), 100.0) / 100.0) * num(w_37190)); double b_37225 = (num(h4_37191) - Jmod(({ double t74799 = ((Jmod((n3_37223 * 37.0), 100.0) / 100.0) * num(h4_37191)); (t74799 + (num(t_37193) * 2.6)); }), num(h4_37191)));
(void)({ const Value t74800 = p2_37208; ({ const Value t74801[] = {listed({listed({Value(a2_37224), Value(b_37225)}), listed({Value((a2_37224 - 0.008)), Value((b_37225 - 0.05))})}), TX(3518), Value(0.004)}; invoke(t74800, NM(168), SITE(47493), t74801, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_37197, Value(2.0))) {
{ double n3_37226 = 0.0;
for (; (n3_37226 < 34.0); (n3_37226 = (n3_37226 + 1.0))) {
{
double a2_37227 = Jmod(({ double t74804 = ((Jmod((n3_37226 * 61.0), 100.0) / 100.0) * num(w_37190)); (t74804 + (0.03 * std::sin(({ double t74803 = (num(t_37193) * 0.8); (t74803 + n3_37226); })))); }), num(w_37190)); double b_37228 = (num(h4_37191) - Jmod(({ double t74806 = ((Jmod((n3_37226 * 37.0), 100.0) / 100.0) * num(h4_37191)); (t74806 + ({ double t74805 = (num(t_37193) * 0.22); (t74805 * (1.0 + (Jmod(n3_37226, 3.0) * 0.2))); })); }), num(h4_37191)));
(void)({ const Value t74807 = p2_37208; ({ const Value t74808[] = {Value(a2_37227), Value(b_37228), Value(0.012), Value(0.012), TX(3519), Value(0.0)}; invoke(t74807, NM(108), SITE(47494), t74808, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_37197, Value(3.0))) {
(void)({ const Value t74809 = p2_37208; ({ const Value t74810[] = {Value(0.0), Value(0.0), w_37190, h4_37191, ({ const Value t74811[] = {({ const Value t74812[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_37195}; call(G.mixc11_4571, undefined, t74812, uint32_t(3)); }), Value(0.62)}; call(G.css8_4572, undefined, t74811, uint32_t(2)); }), Value(0.0)}; invoke(t74809, NM(108), SITE(47495), t74810, uint32_t(6)); }); });
}
if (equal(wet6_37197, Value(2.0))) {
(void)({ const Value t74813 = p2_37208; ({ const Value t74814[] = {Value(0.0), Value(0.0), w_37190, Value((g_37202 * 0.5)), f4891(listed({Value(232.0), Value(238.0), Value(242.0)}), d_37195), Value(0.0)}; invoke(t74813, NM(108), SITE(47496), t74814, uint32_t(6)); }); });
}
return undefined;
}
// function 147556
Value w4913(const Call& c) { (void)c;   const Value s2_37276 = c.fn->held_()[0];  Value p5_37321 = c[0]; 
return f4878(p5_37321, get(s2_37276, NM(2067), SITE(47607)), undefined);
}
// aim 148325
Value f4981(Value m3_37528, Value X_37529, Value Y_37530, Value o_37531) { Globals& G = *now_; if (missing(o_37531)) o_37531 = Value(object()); 
Value P14_37532 = ({ const Value t75449 = ({ const Value t75448 = ({ Value t75447 = G.POSES_723; element(t75447, get(m3_37528, NM(95), SITE(47923))); }); truthy(t75448) ? t75448 : get(G.POSES_723, NM(613), SITE(47924)); }); ({ const Value t75450[] = {({ const Value t75451 = get(m3_37528, NM(104), SITE(47925)); truthy(t75451) ? t75451 : Value(0.0); }), m3_37528}; call(t75449, undefined, t75450, uint32_t(2)); }); }); Value h4_37533 = ({ const Value t75452 = get(P14_37532, NM(167), SITE(47926)); !t75452.none() ? t75452 : Value(0.9); }); Value a2_37534 = ({ const Value t75453 = get(P14_37532, NM(620), SITE(47927)); truthy(t75453) ? t75453 : Value(0.0); }); double k_37535 = (equal(get(m3_37528, NM(889), SITE(47928)), TX(2732)) ? 0.98 : 1.0); Value sx_37536 = add(({ const Value t75454 = get(P14_37532, NM(0), SITE(47929)); truthy(t75454) ? t75454 : Value(0.0); }), Value((std::sin(num(a2_37534)) * 0.52))); Value sy_37537 = add(h4_37533, Value((std::cos(num(a2_37534)) * 0.52))); Value R3_37538 = listed({Value(((({ double t75456 = (num(X_37529) - num(get(m3_37528, NM(0), SITE(47930)))); (t75456 * num(({ const Value t75455 = get(m3_37528, NM(96), SITE(47931)); truthy(t75455) ? t75455 : Value(1.0); }))); }) / k_37535) - num(sx_37536))), Value((((num(Y_37530) - num(({ const Value t75457 = get(m3_37528, NM(33), SITE(47932)); truthy(t75457) ? t75457 : Value(0.0); }))) / k_37535) - num(sy_37537)))});
(void)({ const Value t75461 = ({ Obj* t75458 = object(3); copyInto(t75458, get(m3_37528, NM(614), SITE(47933))); t75458->put(NM(69), R3_37538); copyInto(t75458, (truthy(get(o_37531, NM(27), SITE(47935))) ? made(SHAPE(804), {listed({Value((num(element(R3_37538, 0.0)) - 0.05)), ({ Value t75460 = element(R3_37538, 1.0); add(t75460, ({ const Value t75459 = get(o_37531, NM(2082), SITE(47934)); !t75459.none() ? t75459 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t75458}; }); set(m3_37528, NM(614), t75461, SITE(47936)); t75461; });
return m3_37528;
}
// function 148938
Value w5041(const Call& c) { (void)c;     Value p3_37758 = c[0]; 
(void)({ const Value t75923 = p3_37758; ({ const Value t75924[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3738)}; invoke(t75923, NM(108), SITE(48180), t75924, uint32_t(5)); }); });
(void)({ const Value t75925 = p3_37758; ({ const Value t75926[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3770), Value(0.0)}; invoke(t75925, NM(108), SITE(48181), t75926, uint32_t(6)); }); });
Value c2_37759 = TX(3771);
(void)({ const Value t75927 = p3_37758; ({ const Value t75928[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3772), Value(0.0)}; invoke(t75927, NM(108), SITE(48182), t75928, uint32_t(6)); }); });
(void)({ const Value t75929 = p3_37758; ({ const Value t75930[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_37759, Value(0.014)}; invoke(t75929, NM(168), SITE(48183), t75930, uint32_t(3)); }); });
(void)({ const Value t75931 = p3_37758; ({ const Value t75932[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_37759, Value(0.012)}; invoke(t75931, NM(168), SITE(48184), t75932, uint32_t(3)); }); });
for (Walk t75933(listed({Value((-0.09)), Value(0.09)})); t75933.next();) { Value a2_37760 = t75933.now();
(void)({ const Value t75934 = p3_37758; ({ const Value t75935[] = {listed({listed({a2_37760, Value((-0.11))}), listed({a2_37760, Value((-0.17))})}), c2_37759, Value(0.006)}; invoke(t75934, NM(168), SITE(48185), t75935, uint32_t(3)); }); });
}
(void)({ const Value t75936 = p3_37758; ({ const Value t75937[] = {TX(3773), c2_37759, Value(0.0)}; invoke(t75936, NM(766), SITE(48186), t75937, uint32_t(3)); }); });
(void)({ const Value t75938 = p3_37758; ({ const Value t75939[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_37759, Value(0.008)}; invoke(t75938, NM(94), SITE(48187), t75939, uint32_t(6)); }); });
(void)({ const Value t75940 = p3_37758; ({ const Value t75941[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_37759, Value(0.0)}; invoke(t75940, NM(94), SITE(48188), t75941, uint32_t(5)); }); });
(void)({ const Value t75942 = p3_37758; ({ const Value t75943[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3774), Value(0.02)}; invoke(t75942, NM(168), SITE(48189), t75943, uint32_t(3)); }); });
(void)({ const Value t75944 = p3_37758; ({ const Value t75945[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3774), Value(0.0)}; invoke(t75944, NM(94), SITE(48190), t75945, uint32_t(5)); }); });
return undefined;
}
// still8 149714
Value f5097(Value x_37949, Value V3_37950, Value P14_37951, Value s2_37952) { Globals& G = *now_; 
const Value t76337 = V3_37950; needObject(t76337); Value k_37953 = get(t76337, NM(117), SITE(48397)); Value X_37954 = get(t76337, NM(90), SITE(48398)); Value g_37955 = get(t76337, NM(33), SITE(48399)); Value w_37956 = get(t76337, NM(30), SITE(48400)); Value h4_37957 = get(t76337, NM(167), SITE(48401)); Value B12_37958 = get(V3_37950, NM(67), SITE(48402)); Value p_37959 = ({ const Value t76338[] = {x_37949, k_37953}; construct(G.Pen2_1335, t76338, uint32_t(2)); }); Value R3_37960 = ({ const Value t76339[] = {Value(17.0)}; call(G.rng4_4703, undefined, t76339, uint32_t(1)); }); Value D9_37961 = ({ Value t76340 = G.PLACES6_4711; element(t76340, get(P14_37951, NM(909), SITE(48403))); }); const Value t76342 = ({ const Value t76341[] = {s2_37952}; call(G.light3_4713, undefined, t76341, uint32_t(1)); }); needObject(t76342); Value d_37962 = get(t76342, NM(766), SITE(48404)); Value dim10_37963 = get(t76342, NM(218), SITE(48405)); Value up6_37964 = get(t76342, NM(616), SITE(48406)); Value lo_37965 = get(t76342, NM(1035), SITE(48407)); double L2_37966 = (num(w_37956) / num(k_37953)); bool sn_37967 = equal(get(s2_37952, NM(468), SITE(48408)), Value(2.0)); Value hz_37968 = get(s2_37952, NM(1329), SITE(48409));
Value G15_37969 = undefined;
(void)(G15_37969 = ({ const Value t76343 = x_37949; ({ const Value t76344[] = {Value(0.0), Value(0.0), Value(0.0), B12_37958}; invoke(t76343, NM(233), SITE(48410), t76344, uint32_t(4)); }); }));
(void)({ const Value t76345 = G15_37969; ({ const Value t76346[] = {Value(0.0), ({ const Value t76347[] = {up6_37964}; call(G.css10_4709, undefined, t76347, uint32_t(1)); })}; invoke(t76345, NM(234), SITE(48411), t76346, uint32_t(2)); }); });
(void)({ const Value t76348 = G15_37969; ({ const Value t76349[] = {Value(1.0), ({ const Value t76350[] = {lo_37965}; call(G.css10_4709, undefined, t76350, uint32_t(1)); })}; invoke(t76348, NM(234), SITE(48412), t76349, uint32_t(2)); }); });
(void)({ const Value t76351 = G15_37969; set(x_37949, NM(49), t76351, SITE(48413)); t76351; });
(void)({ const Value t76352 = x_37949; ({ const Value t76353[] = {Value(0.0), Value(0.0), w_37956, B12_37958}; invoke(t76352, NM(243), SITE(48414), t76353, uint32_t(4)); }); });
if ((less(d_37962, Value(0.35), 0) && !truthy(get(s2_37952, NM(468), SITE(48415))))) {
{ double n3_37976 = 0.0;
for (; (n3_37976 < 40.0); (n3_37976 = (n3_37976 + 1.0))) {
{
(void)({ const Value t76356 = glue({TX(3516), Value(({ double t76355 = ((0.35 - num(d_37962)) * 2.0); (t76355 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))); })), TX(76)}); set(x_37949, NM(49), t76356, SITE(48416)); t76356; });
(void)({ const Value t76357 = x_37949; ({ const Value t76358[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(w_37956))), Value(((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(B12_37958)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t76357, NM(243), SITE(48417), t76358, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_37952, NM(468), SITE(48418))) && less(d_37962, Value(0.3), 0))) {
(void)({ const Value t76359 = p_37959; ({ const Value t76360[] = {({ const Value t76361[] = {Value((num(get(P14_37951, NM(168), SITE(48419))) - 0.9))}; call(X_37954, undefined, t76361, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_37958) - (3.5 * num(k_37953))))), Value(function(w5098, "", 1, {up6_37964}, 2))}; invoke(t76359, NM(6), SITE(48420), t76360, uint32_t(3)); }); });
}
if (!equal(get(D9_37961, NM(9), SITE(48421)), TX(3093))) {
(void)({ const Value t76362 = p_37959; ({ const Value t76363[] = {Value(0.0), B12_37958, Value(function(w5099, "", 1, {Value(L2_37966), dim10_37963, Value(sn_37967), d_37962, R3_37960, hz_37968}, 2))}; invoke(t76362, NM(6), SITE(48422), t76363, uint32_t(3)); }); });
}
const Value t76364 = listOf(get(P14_37951, NM(423), SITE(48423))); Value a0_37972 = element(t76364, 0.0); Value a1_37973 = element(t76364, 1.0); double W8_37975 = (num(a1_37973) - num(a0_37972));
if (equal(get(D9_37961, NM(9), SITE(48424)), TX(650))) {
{
(void)f5105(Value(function(w5106, "", 1, {Value(W8_37975), dim10_37963, D9_37961, R3_37960, Value(sn_37967), d_37962}, 2)), p_37959, X_37954, a0_37972, B12_37958);
(void)f5104(TX(3831), Value(function(w5110, "", 1, {dim10_37963, D9_37961}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3832), Value(function(w5111, "", 1, {dim10_37963, D9_37961, d_37962}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3833), Value(function(w5112, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(1736), Value(function(w5113, "", 1, {dim10_37963, D9_37961}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3834), Value(function(w5114, "", 1, {d_37962, dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
} else {
if (equal(get(D9_37961, NM(9), SITE(48425)), TX(3836))) {
{
(void)f5105(Value(function(w5115, "", 1, {Value(W8_37975), R3_37960, dim10_37963, D9_37961}, 2)), p_37959, X_37954, a0_37972, B12_37958);
(void)f5104(TX(3837), Value(function(w5116, "", 1, {dim10_37963, D9_37961}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3838), Value(function(w5117, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3839), Value(function(w5118, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(1795), Value(function(w5119, "", 1, {dim10_37963, R3_37960}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
} else {
if (equal(get(D9_37961, NM(9), SITE(48426)), TX(1950))) {
{
(void)f5105(Value(function(w5120, "", 1, {Value(W8_37975), dim10_37963, D9_37961}, 2)), p_37959, X_37954, a0_37972, B12_37958);
(void)f5104(TX(1736), Value(function(w5121, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(2143), Value(function(w5122, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3840), Value(function(w5124, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
}
}
}
if (equal(get(D9_37961, NM(9), SITE(48427)), TX(3093))) {
(void)({ const Value t76365 = p_37959; ({ const Value t76366[] = {Value(0.0), B12_37958, Value(function(w5126, "", 1, {Value(L2_37966), dim10_37963, R3_37960, d_37962}, 2))}; invoke(t76365, NM(6), SITE(48428), t76366, uint32_t(3)); }); });
}
(void)f5104(TX(651), Value(function(w5127, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3841), Value(function(w5128, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3842), Value(function(w5132, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
if (equal(get(D9_37961, NM(9), SITE(48429)), TX(650))) {
{
(void)f5104(TX(920), Value(function(w5133, "", 1, {dim10_37963, D9_37961, s2_37952}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3835), Value(function(w5134, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
}
if (equal(get(D9_37961, NM(9), SITE(48430)), TX(650))) {
(void)({ const Value t76367 = p_37959; ({ const Value t76368[] = {({ const Value t76369[] = {get(P14_37951, NM(2113), SITE(48431))}; call(X_37954, undefined, t76369, uint32_t(1)); }), B12_37958, Value(function(w5136, "", 1, {Value(L2_37966), X_37954, P14_37951, k_37953, dim10_37963, D9_37961, Value(sn_37967), d_37962}, 2))}; invoke(t76367, NM(6), SITE(48432), t76368, uint32_t(3)); }); });
}
(void)(G15_37969 = ({ const Value t76370 = x_37949; ({ const Value t76371[] = {Value(0.0), B12_37958, Value(0.0), g_37955}; invoke(t76370, NM(233), SITE(48433), t76371, uint32_t(4)); }); }));
(void)({ const Value t76372 = G15_37969; ({ const Value t76373[] = {Value(0.0), ({ const Value t76374[] = {({ const Value t76375[] = {({ const Value t76376[] = {get(D9_37961, NM(342), SITE(48434))}; call(G.hex11_4710, undefined, t76376, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4708, undefined, t76375, uint32_t(3)); })}; call(dim10_37963, undefined, t76374, uint32_t(1)); })}; invoke(t76372, NM(234), SITE(48435), t76373, uint32_t(2)); }); });
(void)({ const Value t76377 = G15_37969; ({ const Value t76378[] = {Value(1.0), ({ const Value t76379[] = {get(D9_37961, NM(342), SITE(48436))}; call(dim10_37963, undefined, t76379, uint32_t(1)); })}; invoke(t76377, NM(234), SITE(48437), t76378, uint32_t(2)); }); });
(void)({ const Value t76380 = G15_37969; set(x_37949, NM(49), t76380, SITE(48438)); t76380; });
(void)({ const Value t76381 = x_37949; ({ const Value t76382[] = {Value(0.0), B12_37958, w_37956, Value((num(g_37955) - num(B12_37958)))}; invoke(t76381, NM(243), SITE(48439), t76382, uint32_t(4)); }); });
{ double n3_38078 = 0.0;
for (; (n3_38078 < (L2_37966 * 26.0)); (n3_38078 = (n3_38078 + 1.0))) {
{
(void)({ const Value t76387 = ({ const Value t76384[] = {({ const Value t76385[] = {({ const Value t76386[] = {get(D9_37961, NM(342), SITE(48440))}; call(G.hex11_4710, undefined, t76386, uint32_t(1)); }), (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc13_4708, undefined, t76385, uint32_t(3)); }), Value(0.7)}; call(dim10_37963, undefined, t76384, uint32_t(2)); }); set(x_37949, NM(49), t76387, SITE(48441)); t76387; });
(void)({ const Value t76388 = x_37949; ({ const Value t76389[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(w_37956))), add(B12_37958, Value(({ Value t76390 = call(R3_37960, undefined, nullptr, uint32_t(0)); (num(t76390) * (num(g_37955) - num(B12_37958))); }))), Value(1.6), Value(1.1)}; invoke(t76388, NM(243), SITE(48442), t76389, uint32_t(4)); }); });
}
} }
(void)({ const Value t76391 = TX(3843); set(x_37949, NM(49), t76391, SITE(48443)); t76391; });
(void)({ const Value t76392 = x_37949; invoke(t76392, NM(141), SITE(48444), nullptr, uint32_t(0)); });
(void)({ const Value t76393 = x_37949; ({ const Value t76394[] = {({ const Value t76395[] = {add(get(P14_37951, NM(110), SITE(48445)), Value(0.8))}; call(X_37954, undefined, t76395, uint32_t(1)); }), Value((num(g_37955) - (0.17 * num(k_37953)))), Value((0.3 * num(k_37953))), Value((0.05 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76393, NM(142), SITE(48446), t76394, uint32_t(7)); }); });
(void)({ const Value t76396 = x_37949; ({ const Value t76397[] = {({ const Value t76398[] = {add(get(P14_37951, NM(110), SITE(48447)), Value(1.1))}; call(X_37954, undefined, t76398, uint32_t(1)); }), Value((num(g_37955) - (0.13 * num(k_37953)))), Value((0.12 * num(k_37953))), Value((0.03 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76396, NM(142), SITE(48448), t76397, uint32_t(7)); }); });
(void)({ const Value t76399 = x_37949; invoke(t76399, NM(143), SITE(48449), nullptr, uint32_t(0)); });
(void)({ const Value t76400 = p_37959; ({ const Value t76401[] = {Value(0.0), B12_37958, Value(function(w5137, "", 1, {Value(L2_37966), R3_37960, dim10_37963, Value(sn_37967)}, 2))}; invoke(t76400, NM(6), SITE(48450), t76401, uint32_t(3)); }); });
if (equal(get(s2_37952, NM(468), SITE(48451)), Value(1.0))) {
for (Walk t76402(listed({listed({Value((num(get(P14_37951, NM(110), SITE(48452))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_37951, NM(168), SITE(48453))) - 0.8)), Value(0.3)}), listed({add(get(P14_37951, NM(108), SITE(48454)), Value(0.7)), Value(0.35)})})); t76402.next();) { const Value t76403 = listOf(t76402.now()); Value a2_38081 = element(t76403, 0.0); Value r_38082 = element(t76403, 1.0);
{
(void)({ const Value t76406 = ({ const Value t76404[] = {({ const Value t76405[] = {lo_37965, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc13_4708, undefined, t76405, uint32_t(3)); }), Value(0.5)}; call(G.css10_4709, undefined, t76404, uint32_t(2)); }); set(x_37949, NM(49), t76406, SITE(48455)); t76406; });
(void)({ const Value t76407 = x_37949; invoke(t76407, NM(141), SITE(48456), nullptr, uint32_t(0)); });
(void)({ const Value t76408 = x_37949; ({ const Value t76409[] = {({ const Value t76410[] = {a2_38081}; call(X_37954, undefined, t76410, uint32_t(1)); }), Value((num(g_37955) - (0.12 * num(k_37953)))), Value((num(r_38082) * num(k_37953))), Value((0.05 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76408, NM(142), SITE(48457), t76409, uint32_t(7)); }); });
(void)({ const Value t76411 = x_37949; invoke(t76411, NM(143), SITE(48458), nullptr, uint32_t(0)); });
}
}
}
if (sn_37967) {
{
(void)({ const Value t76413 = ({ const Value t76412[] = {TX(3844), Value(0.82)}; call(dim10_37963, undefined, t76412, uint32_t(2)); }); set(x_37949, NM(49), t76413, SITE(48459)); t76413; });
(void)({ const Value t76414 = x_37949; ({ const Value t76415[] = {Value(0.0), B12_37958, w_37956, Value(((num(g_37955) - num(B12_37958)) * 0.42))}; invoke(t76414, NM(243), SITE(48460), t76415, uint32_t(4)); }); });
}
}
(void)(G15_37969 = ({ const Value t76416 = x_37949; ({ const Value t76417[] = {Value(0.0), g_37955, Value(0.0), h4_37957}; invoke(t76416, NM(233), SITE(48461), t76417, uint32_t(4)); }); }));
(void)({ const Value t76418 = G15_37969; ({ const Value t76419[] = {Value(0.0), ({ const Value t76420[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim10_37963, undefined, t76420, uint32_t(1)); })}; invoke(t76418, NM(234), SITE(48462), t76419, uint32_t(2)); }); });
(void)({ const Value t76421 = G15_37969; ({ const Value t76422[] = {Value(1.0), ({ const Value t76423[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim10_37963, undefined, t76423, uint32_t(1)); })}; invoke(t76421, NM(234), SITE(48463), t76422, uint32_t(2)); }); });
(void)({ const Value t76424 = G15_37969; set(x_37949, NM(49), t76424, SITE(48464)); t76424; });
(void)({ const Value t76425 = x_37949; ({ const Value t76426[] = {Value(0.0), g_37955, w_37956, Value((num(h4_37957) - num(g_37955)))}; invoke(t76425, NM(243), SITE(48465), t76426, uint32_t(4)); }); });
(void)({ const Value t76428 = ({ const Value t76427[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim10_37963, undefined, t76427, uint32_t(1)); }); set(x_37949, NM(49), t76428, SITE(48466)); t76428; });
(void)({ const Value t76429 = x_37949; ({ const Value t76430[] = {Value(0.0), g_37955, w_37956, Value((0.08 * num(k_37953)))}; invoke(t76429, NM(243), SITE(48467), t76430, uint32_t(4)); }); });
{ double n3_38083 = 0.0;
for (; (n3_38083 < (L2_37966 * 9.0)); (n3_38083 = (n3_38083 + 1.0))) {
{
(void)({ const Value t76433 = ({ const Value t76432[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim10_37963, undefined, t76432, uint32_t(2)); }); set(x_37949, NM(49), t76433, SITE(48468)); t76433; });
(void)({ const Value t76434 = x_37949; invoke(t76434, NM(141), SITE(48469), nullptr, uint32_t(0)); });
(void)({ const Value t76435 = x_37949; ({ const Value t76436[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(w_37956))), add(g_37955, Value(((0.12 + (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_37953)))), Value(((0.02 + (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_37953))), Value((0.02 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76435, NM(142), SITE(48470), t76436, uint32_t(7)); }); });
(void)({ const Value t76437 = x_37949; invoke(t76437, NM(143), SITE(48471), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t76439 = ({ const Value t76438[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim10_37963, undefined, t76438, uint32_t(2)); }); set(x_37949, NM(49), t76439, SITE(48472)); t76439; });
(void)({ const Value t76440 = x_37949; ({ const Value t76441[] = {Value(0.0), g_37955, w_37956, Value(1.0)}; invoke(t76440, NM(243), SITE(48473), t76441, uint32_t(4)); }); });
return undefined;
}
Value w5097(const Call& c) { (void)c;  return Value(f5097(c[0], c[1], c[2], c[3])); }
// function 151775
Value w5256(const Call& c) { (void)c;   const Value u_38391 = c.fn->held_()[0]; const Value t_38390 = c.fn->held_()[1];  Value p2_38397 = c[0]; 
return f5222(p2_38397, Value(0.42), Value(0.96), u_38391, 0.84, 0.75, t_38390);
}
// function 152031
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_38595 = truthy(c.fn->held_()[0]); const Value t_38594 = c.fn->held_()[1];  Value p2_38604 = c[0]; 
return ({ const Value t78256[] = {p2_38604, made(SHAPE(870), {Value(run9_38595), t_38594, Value(1.0)})}; call(G.hung_1411, undefined, t78256, uint32_t(2)); });
}
// function 152084
Value w5336(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38662 = c[0]; 
return ({ const Value t78374[] = {p2_38662, Value(1.0)}; call(G.shadesOn_4780, undefined, t78374, uint32_t(2)); });
}
// function 152113
Value w5350(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38696 = c[0]; 
return ({ const Value t78424[] = {p2_38696, Value(0.44)}; call(G.sack_1418, undefined, t78424, uint32_t(2)); });
}
// at 152668
Value w5470(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39161 = c.fn->held_()[0]; const Value c2_39160 = c.fn->held_()[1]; const Value mx_39163 = c.fn->held_()[2]; const Value d_39162 = c.fn->held_()[3]; const double gx_39164 = num(c.fn->held_()[4]);  Value t_39165 = c[0]; 
Value out8_39166 = ({ const Value t79290[] = {t_39165, Value(0.75), Value(1.2)}; call(G.S21_4831, undefined, t79290, uint32_t(3)); }); Value away3_39167 = ({ const Value t79291[] = {t_39165, Value(2.0), Value(2.35)}; call(G.S21_4831, undefined, t79291, uint32_t(3)); }); Value put5_39168 = ({ const Value t79292[] = {t_39165, Value(2.75), Value(3.15)}; call(G.S21_4831, undefined, t79292, uint32_t(3)); }); Value y_39169 = get(G15_39161, NM(2074), SITE(50108)); Value m3_39170 = ({ Value t79293 = get(c2_39160, NM(889), SITE(50109)); Value t79294 = listed({listed({Value(0.0), mx_39163, TX(1100)}), listed({Value(0.7), mx_39163, TX(3827)}), listed({Value(2.35), mx_39163, TX(3827)}), listed({Value(3.15), mx_39163, TX(1100)}), listed({Value(4.0), mx_39163, TX(4109)})}); f4980(t_39165, t79293, t79294, made(SHAPE(177), {Value((-num(d_39162)))})); }); Value hy2_39171 = (less(t_39165, Value(2.35), 0) ? ({ const Value t79295[] = {Value((num(y_39169) - 0.1)), Value(1.36), out8_39166}; call(G.mix27_4827, undefined, t79295, uint32_t(3)); }) : ({ const Value t79296[] = {Value(1.36), Value((num(y_39169) - 0.1)), put5_39168}; call(G.mix27_4827, undefined, t79296, uint32_t(3)); })); Value hx7_39172 = ({ const Value t79297[] = {Value((gx_39164 - (num(d_39162) * 0.06))), Value((num(mx_39163) - (num(d_39162) * 0.44))), (less(t_39165, Value(2.35), 0) ? out8_39166 : Value((1.0 - num(put5_39168))))}; call(G.mix27_4827, undefined, t79297, uint32_t(3)); });
if ((less(t_39165, Value(0.7), 1) && less(t_39165, Value(3.15), 0))) {
(void)({ Value t79298 = add(hx7_39172, Value((num(d_39162) * 0.03))); Value t79299 = add(hy2_39171, Value(0.02)); f4981(m3_39170, t79298, t79299, made(SHAPE(813), {Value(1.0)})); });
} else {
{
(void)({ const Value t79300 = made(SHAPE(936), {Value(0.6)}); set(m3_39170, NM(614), t79300, SITE(50110)); t79300; });
(void)f4981(m3_39170, Value(gx_39164), add(y_39169, Value((less(t_39165, Value(4.0), 0) ? (0.035 * num(({ const Value t79301[] = {t_39165, Value((less(t_39165, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4608, undefined, t79301, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t79302 = TX(3677); set(m3_39170, NM(10), t79302, SITE(50111)); t79302; });
}
}
return made(SHAPE(926), {made(SHAPE(927), {Value(({ Value t79305 = ({ const Value t79303[] = {t_39165, Value(0.08), Value(0.38)}; call(G.S21_4831, undefined, t79303, uint32_t(3)); }); (num(t79305) * (less(t_39165, Value(4.1), 1) ? (1.0 - num(({ const Value t79304[] = {t_39165, Value(4.1), Value(4.45)}; call(G.S21_4831, undefined, t79304, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_39170}), listed({Value(function(w5471, "", 1, {t_39165, hx7_39172, hy2_39171}, 2))})});
}
// function 155449
Value w5585(const Call& c) { (void)c;   const Value said_39656 = c.fn->held_()[0]; const Value d_39654 = c.fn->held_()[1];  const Value t80200 = listOf(c[0]); Value t_39657 = element(t80200, 0.0); Value w_39658 = element(t80200, 1.0); Value when_39659 = element(t80200, 2.0); 
return listed({t_39657, w_39658, ({ Value t80201 = get(d_39654, NM(1325), SITE(50758)); f5520(said_39656, w_39658, when_39659, t80201, Value(function(w5586, "", 0, {}, 2))); })});
}
// function 155474
Value w5596(const Call& c) { (void)c;   const Value a2_39683 = c.fn->held_()[0]; const Value t_39691 = c.fn->held_()[1];  const Value t80238 = listOf(c[0]); Value w_39694 = element(t80238, 0.0); Value q2_39695 = element(t80238, 1.0); Value n3_39696 = c[1]; 
return ({ Obj* t80239 = object(6); t80239->put(NM(889), w_39694); t80239->put(NM(0), add(a2_39683, q2_39695)); t80239->put(NM(96), Value((-1.0))); t80239->put(NM(95), (less(t_39691, Value(1.6), 0) ? TX(931) : element(listed({TX(964), TX(806), TX(949)}), n3_39696))); t80239->put(NM(104), add(t_39691, Value((num(n3_39696) * 0.3)))); copyInto(t80239, (equal(n3_39696, Value(1.0)) ? made(SHAPE(470), {Value(1.0)}) : Value(0.0))); Value{t80239}; });
}
// view 155505
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const double A3_39753 = num(c.fn->held_()[0]); const double B12_39754 = num(c.fn->held_()[1]); const Value P14_39749 = c.fn->held_()[2]; const Value view10_39755 = c.fn->held_()[3];  Value t_39756 = c[0]; 
return (truthy(({ const Value t80294[] = {t_39756, Value(A3_39753), Value(B12_39754)}; call(G.on11_4944, undefined, t80294, uint32_t(3)); })) ? listed({get(P14_39749, NM(110), SITE(50814)), Value(1.3), Value((({ Value t80293 = get(P14_39749, NM(272), SITE(50815)); (num(t80293) - num(get(P14_39749, NM(37), SITE(50816)))); }) / 1.7))}) : view10_39755);
}
// rivalNow 160690
Value f5666(Value t_39955) { Globals& G = *now_; 
Value r_39956 = get(G.S36_5175, NM(2237), SITE(51424));
return ({ const Value t80872 = r_39956; !truthy(t80872) ? t80872 : made(SHAPE(1006), {get(r_39956, NM(18), SITE(51425)), ({ const Value t80869[] = {get(r_39956, NM(1716), SITE(51426)), Value((Jmax(0.0, ({ Value t80871 = get(t_39955, NM(25), SITE(51427)); (num(t80871) - num(({ const Value t80870 = get(r_39956, NM(835), SITE(51428)); truthy(t80870) ? t80870 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4119, undefined, t80869, uint32_t(2)); }), get(r_39956, NM(9), SITE(51429)), get(r_39956, NM(1857), SITE(51430))}); });
}
// picture4 162914
Value f5717(Value now3_40144) { Globals& G = *now_; 
(void)({ const Value t81979 = G.beat2_5393; ({ const Value t81980[] = {now3_40144}; invoke(t81979, NM(2306), SITE(52676), t81980, uint32_t(1)); }); });
(void)({ Value t81982 = G.TICK_13; ({ const Value t81981 = get(G.beat2_5393, NM(104), SITE(52677)); set(t81982, NM(104), t81981, SITE(52678)); t81981; }); });
(void)({ const Value t81983 = now3_40144; set(G.TICK_13, NM(2308), t81983, SITE(52679)); t81983; });
double dt_40145 = Jmin(0.1, (num(get(G.beat2_5393, NM(2309), SITE(52680))) / 1000.0));
Box* t_40146 = box(({ const Value t81984 = G.host3_5156; ({ const Value t81985[] = {get(G.beat2_5393, NM(104), SITE(52681))}; invoke(t81984, NM(238), SITE(52682), t81985, uint32_t(1)); }); }));
if (truthy(({ const bool t81986 = (equal(get(G.S36_5175, NM(1000), SITE(52683)), TX(2185)) && equal(get(G.S36_5175, NM(296), SITE(52684)), TX(2185))); !t81986 ? Value(t81986) : get(t_40146->v, NM(201), SITE(52685)); }))) {
(void)(t_40146->v = ({ Obj* t81987 = object(3); copyInto(t81987, t_40146->v); t81987->put(NM(5), get(t_40146->v, NM(201), SITE(52686))); t81987->put(NM(201), Value(0.0)); Value{t81987}; }));
}
if ((({ Value t81988 = get(t_40146->v, NM(28), SITE(52687)); equal(t81988, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5175, NM(910), SITE(52688))))) {
return undefined;
}
(void)({ const Value t81989 = G.report_12; ({ const Value t81990[] = {TX(4641)}; invoke(t81989, NM(734), SITE(52689), t81990, uint32_t(1)); }); });
(void)f5715(t_40146->v, dt_40145);
(void)({ const Value t81991 = G.report_12; ({ const Value t81992[] = {TX(3390)}; invoke(t81991, NM(734), SITE(52690), t81992, uint32_t(1)); }); });
if ((equal(get(G.S36_5175, NM(296), SITE(52691)), TX(185)) || equal(get(G.S36_5175, NM(296), SITE(52692)), TX(4444)))) {
(void)({ Value t81994; t81994 = ({ const Value t81996 = ({ const Value t81995 = get(G.CHIP_126, NM(255), SITE(52693)); if (t81995.none()) goto L81993; get(t81995, NM(2086), SITE(52694)); }); if (t81996.none()) goto L81993; ({ const Value t81997[] = {Value(false)}; invoke(t81996, NM(2310), SITE(52695), t81997, uint32_t(1)); }); }); L81993: t81994; });
}
if (equal(get(G.S36_5175, NM(296), SITE(52696)), TX(185))) {
{
(void)({ const Value t81998 = G.garage2_5352; ({ const Value t81999[] = {t_40146->v}; invoke(t81998, NM(238), SITE(52697), t81999, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5175, NM(296), SITE(52698)), TX(4444))) {
{
(void)({ const Value t82000 = G.career_5355; ({ const Value t82001[] = {Value(dt_40145)}; invoke(t82000, NM(238), SITE(52699), t82001, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5175, NM(1000), SITE(52700)), TX(2631))) {
{
(void)({ const Value t82002 = G.venue_5349; ({ const Value t82003[] = {Value(dt_40145), made(SHAPE(1011), {Value(equal(get(G.S36_5175, NM(1000), SITE(52701)), TX(15))), Value((!!truthy(get(G.S36_5175, NM(2191), SITE(52702))) || equal(get(G.S36_5175, NM(1000), SITE(52703)), TX(2185)))), Value(function(w5718, "send", 2, {}, 2)), get(t_40146->v, NM(1716), SITE(52704)), get(t_40146->v, NM(1385), SITE(52705))})}; invoke(t82002, NM(376), SITE(52706), t82003, uint32_t(2)); }); });
(void)({ Value t82005 = get(G.strip3_5167, NM(2141), SITE(52708)); ({ const Value t82004 = get(G.venue_5349, NM(13), SITE(52707)); set(t82005, NM(13), t82004, SITE(52709)); t82004; }); });
if (truthy(({ const Value t82008 = ({ const Value t82007 = ({ const Value t82006 = get(G.S36_5175, NM(311), SITE(52710)); !truthy(t82006) ? t82006 : Value(less(get(t_40146->v, NM(1717), SITE(52711)), Value(1.0), 3)); }); !truthy(t82007) ? t82007 : Value(less(get(t_40146->v, NM(1717), SITE(52712)), Value(3.0), 2)); }); !truthy(t82008) ? t82008 : Value(!truthy(get(G.venue_5349, NM(326), SITE(52713)))); }))) {
(void)({ Value t82010 = get(G.S36_5175, NM(311), SITE(52715)); ({ const Value t82009 = get(G.venue_5349, NM(1494), SITE(52714)); set(t82010, NM(468), t82009, SITE(52716)); t82009; }); });
}
if ((((equal(get(G.S36_5175, NM(1000), SITE(52717)), TX(15)) && !less(get(t_40146->v, NM(1717), SITE(52718)), Value(0.0), 1)) && ({ Value t82011 = get(G.S36_5175, NM(2233), SITE(52719)); !equal(t82011, get(G.venue_5349, NM(342), SITE(52720))); })) && !truthy(({ Value t82013; t82013 = ({ const Value t82014 = get(G.S36_5175, NM(2191), SITE(52721)); if (t82014.none()) goto L82012; get(t82014, NM(2234), SITE(52722)); }); L82012: t82013; })))) {
(void)f5648(undefined);
}
if (((equal(get(G.S36_5175, NM(1000), SITE(52723)), TX(15)) && !less(get(t_40146->v, NM(1717), SITE(52724)), Value(0.0), 1)) && ({ Value t82015 = get(G.S36_5175, NM(370), SITE(52725)); !equal(t82015, get(G.venue_5349, NM(370), SITE(52726))); }))) {
{
Value first3_40149 = ({ const Value t82018 = ({ const bool t82017 = ({ Value t82016 = get(G.S36_5175, NM(370), SITE(52727)); equal(t82016, ({ 0.0; undefined; })); }); !t82017 ? Value(t82017) : get(G.venue_5349, NM(326), SITE(52728)); }); !truthy(t82018) ? t82018 : Value(!truthy(get(get(G.venue_5349, NM(342), SITE(52729)), NM(1788), SITE(52730)))); });
(void)({ Value t82020 = G.S36_5175; ({ const Value t82019 = get(G.venue_5349, NM(370), SITE(52731)); set(t82020, NM(370), t82019, SITE(52732)); t82019; }); });
if (!truthy(first3_40149)) {
(void)f5665();
}
}
}
}
}
(void)({ const Value t82021[] = {t_40146->v, (equal(get(G.S36_5175, NM(1000), SITE(52736)), TX(2631)) ? Value(!!truthy(get(G.tour_5348, NM(189), SITE(52733)))) : ({ const bool t82022 = equal(get(G.S36_5175, NM(1000), SITE(52734)), TX(15)); !t82022 ? Value(t82022) : get(G.venue_5349, NM(189), SITE(52735)); }))}; call(G.lampStep_5252, undefined, t82021, uint32_t(2)); });
(void)({ Value t82030 = G.tour_5348; ({ const Value t82029 = ({ Value t82028 = get(G.strip3_5167, NM(2141), SITE(52741)); ({ const Value t82027 = ({ Value t82026 = get(G.stage_5168, NM(2141), SITE(52739)); ({ const Value t82025 = ({ Value t82024 = get(G.tour_5348, NM(2141), SITE(52737)); ({ const Value t82023 = G.lamps2_5245; set(t82024, NM(226), t82023, SITE(52738)); t82023; }); }); set(t82026, NM(226), t82025, SITE(52740)); t82025; }); }); set(t82028, NM(226), t82027, SITE(52742)); t82027; }); }); set(t82030, NM(226), t82029, SITE(52743)); t82029; }); });
if (((less(get(G.S36_5175, NM(1785), SITE(52744)), Value(0.0), 1) || less(get(G.S36_5175, NM(515), SITE(52745)), Value(0.0), 1)) && (({ Value t82032 = ({ const Value t82031 = global(NM(1009), SITE(52746)); invoke(t82031, NM(919), SITE(52747), nullptr, uint32_t(0)); }); (num(t82032) - num(G.heldAt_5215)); }) > 250.0))) {
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5175, NM(1000), SITE(52748)), TX(2631))) {
{
{
Value q2_40151 = ({ const Value t82033[] = {TX(4497)}; call(G.__5148, undefined, t82033, uint32_t(1)); }); bool off3_40152 = !truthy(({ const Value t82037 = get(G.tour_5348, NM(2268), SITE(52749)); !truthy(t82037) ? t82037 : ({ Value t82035; t82035 = ({ const Value t82036 = get(G.tour_5348, NM(1453), SITE(52750)); if (t82036.none()) goto L82034; get(t82036, NM(2300), SITE(52751)); }); L82034: t82035; }); }));
if ((equal(get(G.S36_5175, NM(296), SITE(52752)), TX(2631)) && !equal(get(q2_40151, NM(931), SITE(52753)), Value(off3_40152)))) {
(void)({ const bool t82038 = off3_40152; set(q2_40151, NM(931), Value(t82038), SITE(52754)); t82038; });
}
}
(void)({ const Value t82039 = G.tour_5348; ({ const Value t82040[] = {t_40146->v, Value(dt_40145)}; invoke(t82039, NM(376), SITE(52755), t82040, uint32_t(2)); }); });
(void)({ const Value t82041 = G.report_12; ({ const Value t82042[] = {TX(147)}; invoke(t82041, NM(734), SITE(52756), t82042, uint32_t(1)); }); });
(void)({ Value t82044 = G.tour_5348; ({ const Value t82043 = G.trip2_5383; set(t82044, NM(2311), t82043, SITE(52757)); t82043; }); });
(void)({ Value t82051 = G.tour_5348; ({ const Value t82050 = ({ const Value t82049 = ({ const Value t82045 = get(G.body2_5149, NM(43), SITE(52758)); ({ const Value t82046[] = {TX(4457)}; invoke(t82045, NM(2240), SITE(52759), t82046, uint32_t(1)); }); }); !truthy(t82049) ? t82049 : Value(!truthy(({ const Value t82047 = get(G.body2_5149, NM(43), SITE(52760)); ({ const Value t82048[] = {TX(4458)}; invoke(t82047, NM(2240), SITE(52761), t82048, uint32_t(1)); }); }))); }); set(t82051, NM(161), t82050, SITE(52762)); t82050; }); });
(void)({ const Value t82052[] = {Value(function(w5719, "", 0, {Value(reinterpret_cast<uint64_t>(t_40146), 0)}, 2))}; call(G.safely_5392, undefined, t82052, uint32_t(1)); });
(void)({ const Value t82053 = G.report_12; ({ const Value t82054[] = {TX(2631)}; invoke(t82053, NM(734), SITE(52763), t82054, uint32_t(1)); }); });
Value c2_40150 = ({ const Value t82055[] = {TX(4508)}; call(G.__5148, undefined, t82055, uint32_t(1)); });
(void)({ const Value t82056 = get(c2_40150, NM(43), SITE(52764)); ({ const Value t82057[] = {TX(2376), Value(less(get(t_40146->v, NM(2278), SITE(52765)), Value(0.0), 1))}; invoke(t82056, NM(44), SITE(52766), t82057, uint32_t(2)); }); });
(void)f5711(c2_40150, TX(4509));
}
}
(void)({ const Value t82058[] = {Value(dt_40145)}; call(G.showBuild_5285, undefined, t82058, uint32_t(1)); });
(void)({ const Value t82059 = G.radio2_5160; ({ const Value t82060[] = {({ const Value t82062 = ({ const bool t82061 = equal(get(G.S36_5175, NM(1000), SITE(52767)), TX(2185)); !t82061 ? Value(t82061) : get(G.S36_5175, NM(2230), SITE(52768)); }); !truthy(t82062) ? t82062 : Value(!truthy(get(global(NM(31), SITE(52769)), NM(931), SITE(52770)))); })}; invoke(t82059, NM(376), SITE(52771), t82060, uint32_t(1)); }); });
(void)({ Value t82064 = G.curve5_5166; ({ const Value t82063 = (equal(get(G.S36_5175, NM(1000), SITE(52772)), TX(2185)) ? G.stage_5168 : null); set(t82064, NM(311), t82063, SITE(52773)); t82063; }); });
if (equal(get(G.S36_5175, NM(1000), SITE(52774)), TX(2185))) {
{
(void)({ const Value t82065 = G.stage_5168; ({ const Value t82066[] = {t_40146->v, Value(dt_40145)}; invoke(t82065, NM(376), SITE(52775), t82066, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5168, NM(64), SITE(52776)), NM(30), SITE(52777)))) {
(void)({ const Value t82067[] = {Value(function(w5720, "", 0, {Value(reinterpret_cast<uint64_t>(t_40146), 0)}, 2))}; call(G.safely_5392, undefined, t82067, uint32_t(1)); });
}
}
}
(void)f5714(t_40146->v);
{
Value seat3_40153 = ({ const Value t82076 = ({ const Value t82072 = ({ const Value t82070 = ({ const Value t82068 = get(G.body2_5149, NM(43), SITE(52778)); ({ const Value t82069[] = {TX(4496)}; invoke(t82068, NM(2240), SITE(52779), t82069, uint32_t(1)); }); }); !truthy(t82070) ? t82070 : Value(!!truthy(get(G.mini_5163, NM(110), SITE(52780)))); }); !truthy(t82072) ? t82072 : Value(!equal(get(({ const Value t82071[] = {get(get(G.mini_5163, NM(64), SITE(52782)), NM(298), SITE(52783))}; call(global(NM(2312), SITE(52781)), undefined, t82071, uint32_t(1)); }), NM(2313), SITE(52784)), TX(196))); }); !truthy(t82076) ? t82076 : Value(!!truthy(({ Value t82074; t82074 = ({ const Value t82075 = (equal(get(G.S36_5175, NM(1000), SITE(52788)), TX(2631)) ? get(G.tour_5348, NM(1453), SITE(52785)) : (equal(get(G.S36_5175, NM(1000), SITE(52787)), TX(15)) ? get(G.strip3_5167, NM(1453), SITE(52786)) : null)); if (t82075.none()) goto L82073; get(t82075, NM(2300), SITE(52789)); }); L82073: t82074; }))); });
if (!equal(({ const Value t82077 = get(G.body2_5149, NM(43), SITE(52790)); ({ const Value t82078[] = {TX(4642)}; invoke(t82077, NM(2240), SITE(52791), t82078, uint32_t(1)); }); }), seat3_40153)) {
{
(void)({ const Value t82079 = get(G.body2_5149, NM(43), SITE(52792)); ({ const Value t82080[] = {TX(4642), seat3_40153}; invoke(t82079, NM(44), SITE(52793), t82080, uint32_t(2)); }); });
(void)({ Value t82083 = G.tour_5348; ({ const double t82082 = ({ const double t82081 = 0.0; set(G.strip3_5167, NM(2259), Value(t82081), SITE(52794)); t82081; }); set(t82083, NM(2259), Value(t82082), SITE(52795)); t82082; }); });
(void)({ Value t82085 = G.mini_5163; ({ const Value t82084 = (truthy(seat3_40153) ? G.tach_5161 : null); set(t82085, NM(542), t82084, SITE(52796)); t82084; }); });
(void)({ Value t82088 = get(G.mini_5163, NM(64), SITE(52799)); ({ const bool t82087 = ({ const bool t82086 = true; set(get(G.tach_5161, NM(64), SITE(52797)), NM(2260), Value(t82086), SITE(52798)); t82086; }); set(t82088, NM(2260), Value(t82087), SITE(52800)); t82087; }); });
}
}
Value off3_40154 = ({ const Value t82092 = seat3_40153; !truthy(t82092) ? t82092 : Value(!!truthy(({ Value t82090; t82090 = ({ const Value t82091 = (equal(get(G.S36_5175, NM(1000), SITE(52803)), TX(2631)) ? get(G.tour_5348, NM(1453), SITE(52801)) : get(G.strip3_5167, NM(1453), SITE(52802))); if (t82091.none()) goto L82089; get(t82091, NM(272), SITE(52804)); }); L82089: t82090; }))); });
if (!equal(({ const Value t82093 = get(G.body2_5149, NM(43), SITE(52805)); ({ const Value t82094[] = {TX(4643)}; invoke(t82093, NM(2240), SITE(52806), t82094, uint32_t(1)); }); }), off3_40154)) {
{
(void)({ const Value t82095 = get(G.body2_5149, NM(43), SITE(52807)); ({ const Value t82096[] = {TX(4643), off3_40154}; invoke(t82095, NM(44), SITE(52808), t82096, uint32_t(2)); }); });
(void)({ Value t82099 = G.tour_5348; ({ const double t82098 = ({ const double t82097 = 0.0; set(G.strip3_5167, NM(2259), Value(t82097), SITE(52809)); t82097; }); set(t82099, NM(2259), Value(t82098), SITE(52810)); t82098; }); });
}
}
}
{
(void)({ Value t82101 = G.EYE_147; ({ const bool t82100 = equal(get(G.S36_5175, NM(1000), SITE(52811)), TX(15)); set(t82101, NM(2191), Value(t82100), SITE(52812)); t82100; }); });
Value run9_40155 = ({ const Value t82108 = ({ const Value t82105 = ({ const Value t82102 = get(G.EYE_147, NM(2191), SITE(52813)); !truthy(t82102) ? t82102 : Value((equal(get(t_40146->v, NM(1717), SITE(52814)), Value(1.0)) || equal(get(t_40146->v, NM(1717), SITE(52815)), Value(2.0)))); }); !truthy(t82105) ? t82105 : ({ const Value t82103 = get(G.body2_5149, NM(43), SITE(52816)); ({ const Value t82104[] = {TX(4457)}; invoke(t82103, NM(2240), SITE(52817), t82104, uint32_t(1)); }); }); }); !truthy(t82108) ? t82108 : Value(!truthy(({ const Value t82106 = get(G.body2_5149, NM(43), SITE(52818)); ({ const Value t82107[] = {TX(4458)}; invoke(t82106, NM(2240), SITE(52819), t82107, uint32_t(1)); }); }))); }); double e_40156 = Jmin(1.0, Jmax(0.0, num(({ Value t82109 = get(G.EYE_147, NM(81), SITE(52820)); add(t82109, Value(((truthy(run9_40155) ? dt_40145 : (-dt_40145)) * 4.0))); }))));
(void)({ const double t82110 = e_40156; set(G.EYE_147, NM(81), Value(t82110), SITE(52821)); t82110; });
if (!equal(({ const Value t82111 = get(G.body2_5149, NM(43), SITE(52822)); ({ const Value t82112[] = {TX(2743)}; invoke(t82111, NM(2240), SITE(52823), t82112, uint32_t(1)); }); }), run9_40155)) {
(void)({ const Value t82113 = get(G.body2_5149, NM(43), SITE(52824)); ({ const Value t82114[] = {TX(2743), run9_40155}; invoke(t82113, NM(44), SITE(52825), t82114, uint32_t(2)); }); });
}
}
(void)({ const Value t82115 = global(NM(2), SITE(52826)); ({ const Value t82116[] = {G.SEEN_203, made(SHAPE(1012), {get(get(get(G.S36_5175, NM(910), SITE(52827)), NM(2018), SITE(52828)), NM(1840), SITE(52829)), Value((!!truthy(get(get(G.S36_5175, NM(2217), SITE(52830)), NM(241), SITE(52831))) && !equal(get(get(G.S36_5175, NM(1015), SITE(52832)), NM(241), SITE(52833)), Value(4.0)))), ({ Value t82117 = listed({TX(1341), TX(2829), TX(1324), TX(4644), TX(3020)}); element(t82117, get(get(G.S36_5175, NM(1015), SITE(52834)), NM(241), SITE(52835))); }), get(G.tach_5161, NM(87), SITE(52836)), get(G.tach_5161, NM(539), SITE(52837))})}; invoke(t82115, NM(406), SITE(52838), t82116, uint32_t(2)); }); });
if (less(get(G.HUD_143, NM(1562), SITE(52839)), Value(3.0), 0)) {
{
(void)({ const Value t82118 = G.tach_5161; ({ const Value t82119[] = {t_40146->v, G.SEEN_203, Value(dt_40145)}; invoke(t82118, NM(279), SITE(52840), t82119, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5163, NM(64), SITE(52841)), NM(30), SITE(52842)))) {
(void)({ const Value t82120 = G.mini_5163; ({ const Value t82121[] = {t_40146->v}; invoke(t82120, NM(279), SITE(52843), t82121, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5162, NM(64), SITE(52844)), NM(30), SITE(52845)))) {
(void)({ const Value t82122 = G.chan_5162; ({ const Value t82123[] = {t_40146->v, Value(dt_40145)}; invoke(t82122, NM(279), SITE(52846), t82123, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5164, NM(64), SITE(52847)), NM(30), SITE(52848)))) {
(void)({ const Value t82124 = G.traces_5164; ({ const Value t82125[] = {t_40146->v}; invoke(t82124, NM(279), SITE(52849), t82125, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5165, NM(64), SITE(52850)), NM(30), SITE(52851)))) {
(void)({ const Value t82126 = G.cyl_5165; ({ const Value t82127[] = {t_40146->v, get(G.host3_5156, NM(2315), SITE(52852))}; invoke(t82126, NM(279), SITE(52853), t82127, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_5166, NM(64), SITE(52854)), NM(30), SITE(52855)))) {
(void)({ const Value t82128 = G.curve5_5166; ({ const Value t82129[] = {t_40146->v}; invoke(t82128, NM(279), SITE(52856), t82129, uint32_t(1)); }); });
}
(void)({ const Value t82130 = G.report_12; ({ const Value t82131[] = {TX(4645)}; invoke(t82130, NM(734), SITE(52857), t82131, uint32_t(1)); }); });
if (truthy(({ const Value t82132 = get(get(G.strip3_5167, NM(64), SITE(52858)), NM(30), SITE(52859)); !truthy(t82132) ? t82132 : Value(equal(get(G.S36_5175, NM(1000), SITE(52860)), TX(15))); }))) {
{
(void)({ const Value t82133[] = {Value(function(w5721, "", 0, {Value(reinterpret_cast<uint64_t>(t_40146), 0), Value(dt_40145)}, 2))}; call(G.safely_5392, undefined, t82133, uint32_t(1)); });
(void)({ const Value t82134 = G.report_12; ({ const Value t82135[] = {TX(15)}; invoke(t82134, NM(734), SITE(52861), t82135, uint32_t(1)); }); });
}
}
if (((G.slow3_5380 = (G.slow3_5380 + dt_40145)) > 0.5)) {
{
(void)(G.slow3_5380 = 0.0);
(void)({ Value t82138 = ({ const Value t82136[] = {TX(4648)}; call(G.__5148, undefined, t82136, uint32_t(1)); }); ({ const Value t82137 = glue({TX(4646), Value(Jround((num(get(G.host3_5156, NM(2316), SITE(52862))) * 100.0))), TX(4647)}); set(t82138, NM(2205), t82137, SITE(52863)); t82137; }); });
}
}
return undefined;
}
// fix 1223
Value w5870(const Call& c) { (void)c;     Value v_40803 = c[0]; Value d_40804 = c[1]; 
Value s2_40805 = ({ const Value t83604 = v_40803; ({ const Value t83605[] = {d_40804}; invoke(t83604, NM(157), SITE(54103), t83605, uint32_t(1)); }); });
return (truthy(({ const Value t83608 = regex(TX(4691), ""); ({ const Value t83609[] = {s2_40805}; invoke(t83608, NM(196), SITE(54105), t83609, uint32_t(1)); }); })) ? ({ const Value t83606 = s2_40805; ({ const Value t83607[] = {Value(1.0)}; invoke(t83606, NM(197), SITE(54104), t83607, uint32_t(1)); }); }) : s2_40805);
}
// begin 1438
Value w5884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(30), SITE(54373)))) {
return null;
}
if (truthy(({ const Value t83859 = get(G.CHIP_126, NM(255), SITE(54374)); !truthy(t83859) ? t83859 : Value(equal(get(get(G.CHIP_126, NM(255), SITE(54375)), NM(2086), SITE(54376)), self)); }))) {
{
Value x2_40844 = ({ const Value t83860 = get(G.CHIP_126, NM(255), SITE(54377)); ({ const Value t83861[] = {Value(Jround(({ Value t83862 = get(self, NM(30), SITE(54378)); (num(t83862) * num(get(self, NM(766), SITE(54379)))); }))), Value(Jround(({ Value t83863 = get(self, NM(167), SITE(54380)); (num(t83863) * num(get(self, NM(766), SITE(54381)))); })))}; invoke(t83860, NM(1169), SITE(54382), t83861, uint32_t(2)); }); });
(void)({ const Value t83864 = x2_40844; ({ const Value t83865[] = {get(self, NM(766), SITE(54383)), Value(0.0), Value(0.0), get(self, NM(766), SITE(54384)), Value(0.0), Value(0.0)}; invoke(t83864, NM(1020), SITE(54385), t83865, uint32_t(6)); }); });
return x2_40844;
}
}
Value x_40841 = get(self, NM(0), SITE(54386)); double W8_40842 = Jround(({ Value t83866 = get(self, NM(30), SITE(54387)); (num(t83866) * num(get(self, NM(766), SITE(54388)))); })); double H6_40843 = Jround(({ Value t83867 = get(self, NM(167), SITE(54389)); (num(t83867) * num(get(self, NM(766), SITE(54390)))); }));
if ((!equal(get(get(self, NM(298), SITE(54391)), NM(51), SITE(54392)), Value(W8_40842)) || !equal(get(get(self, NM(298), SITE(54393)), NM(344), SITE(54394)), Value(H6_40843)))) {
{
(void)({ const double t83868 = W8_40842; set(get(self, NM(298), SITE(54395)), NM(51), Value(t83868), SITE(54396)); t83868; });
(void)({ const double t83869 = H6_40843; set(get(self, NM(298), SITE(54397)), NM(344), Value(t83869), SITE(54398)); t83869; });
}
}
(void)({ const Value t83870 = x_40841; ({ const Value t83871[] = {get(self, NM(766), SITE(54399)), Value(0.0), Value(0.0), get(self, NM(766), SITE(54400)), Value(0.0), Value(0.0)}; invoke(t83870, NM(1020), SITE(54401), t83871, uint32_t(6)); }); });
(void)({ const Value t83872 = x_40841; ({ const Value t83873[] = {Value(0.0), Value(0.0), get(self, NM(30), SITE(54402)), get(self, NM(167), SITE(54403))}; invoke(t83872, NM(1723), SITE(54404), t83873, uint32_t(4)); }); });
return x_40841;
}
// live 4128
Value w6156(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value W0_41265 = c.fn->held_()[2]; const Value SOFT7_41259 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value U2_41253 = c.fn->held_()[5];  Value p_42508 = c[0]; Value S37_42509 = c[1]; Value D9_42510 = c[2]; Value v_42511 = c[3]; 
Value t_42512 = get(v_42511, NM(104), SITE(56920)); Value f3_42513 = ({ const Value t87816[] = {({ const Value t87817[] = {t_42512, D9_42510}; call(fuel2_41248, undefined, t87817, uint32_t(2)); })}; call(clamp51_41244, undefined, t87816, uint32_t(1)); }); Value R3_42514 = TX(4975);
(void)({ const Value t87818 = p_42508; ({ const Value t87819[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_42513)))), Value(5.8), Value((68.0 * num(f3_42513))), TX(5417)}; invoke(t87818, NM(235), SITE(56921), t87819, uint32_t(5)); }); });
(void)({ const Value t87820 = p_42508; ({ const Value t87821[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_42513)))), Value(5.8), Value(1.6), TX(5418)}; invoke(t87820, NM(235), SITE(56922), t87821, uint32_t(5)); }); });
(void)({ const Value t87822 = p_42508; ({ const Value t87823[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5419), ({ const Value t87824 = get(v_42511, NM(81), SITE(56923)); !truthy(t87824) ? t87824 : Value(!truthy(get(t_42512, NM(2211), SITE(56924)))); }), TX(5410)}; invoke(t87822, NM(225), SITE(56925), t87823, uint32_t(6)); }); });
(void)f5979(p_42508, get(v_42511, NM(879), SITE(56926)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87825 = p_42508; ({ const Value t87826[] = {get(v_42511, NM(57), SITE(56927)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t87827 = v_42511; ({ const Value t87828[] = {W0_41265, TX(5420)}; invoke(t87827, NM(205), SITE(56928), t87828, uint32_t(2)); }); }), ({ Obj* t87829 = object(2); copyInto(t87829, SOFT7_41259); t87829->put(NM(2435), Value(18.0)); Value{t87829}; })}; invoke(t87825, NM(2464), SITE(56929), t87826, uint32_t(6)); }); });
for (Walk t87830(listed({listed({Value((-64.0)), ({ const Value t87832[] = {Value(((-132.0) + (264.0 * num(f5984(v_42511, f5981(D9_42510), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87832, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t87833 = p_42508; ({ const Value t87834[] = {S37_42509, get(v_42511, NM(28), SITE(56930))}; invoke(t87833, NM(1369), SITE(56931), t87834, uint32_t(2)); }); }), Value(46.0)})})); t87830.next();) { const Value t87831 = listOf(t87830.now()); Value x_42515 = element(t87831, 0.0); Value w_42516 = element(t87831, 1.0); Value L2_42517 = element(t87831, 2.0);
{
(void)({ const Value t87835 = p_42508; ({ const Value t87836[] = {x_42515, Value(8.0), w_42516, TX(4837), L2_42517, Value(4.4), R3_42514, Value(12.0)}; invoke(t87835, NM(527), SITE(56932), t87836, uint32_t(8)); }); });
(void)({ const Value t87837 = p_42508; ({ const Value t87838[] = {x_42515, Value(8.0), Value(7.4), TX(5077)}; invoke(t87837, NM(215), SITE(56933), t87838, uint32_t(4)); }); });
(void)({ const Value t87839 = p_42508; ({ const Value t87840[] = {x_42515, Value(8.0), Value(7.4), Value(1.0), TX(5420)}; invoke(t87839, NM(313), SITE(56934), t87840, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 4732
Value w6160(const Call& c) { Globals& G = *now_; (void)c;     Value place8_42522 = c[0]; 
return ({ const Value t87851 = ({ const Value t87849 = ({ const Value t87847 = global(NM(2), SITE(56937)); ({ const Value t87848[] = {G.KITS_163}; invoke(t87847, NM(421), SITE(56938), t87848, uint32_t(1)); }); }); ({ const Value t87850[] = {Value(function(w6161, "", 1, {place8_42522}, 2))}; invoke(t87849, NM(332), SITE(56939), t87850, uint32_t(1)); }); }); truthy(t87851) ? t87851 : TX(26); });
}
// star 4870
Value w6175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42629 = c[0]; Value px3_42630 = c[1]; Value py2_42631 = c[2]; Value h4_42632 = c[3]; Value on13_42633 = c[4]; Value ghost2_42634 = c[5]; Value t88008 = c[6]; if (t88008.undef()) t88008 = Value(object()); Value o_42635 = t88008; 
Value x_42636 = get(self, NM(0), SITE(57044)); Value n3_42637 = ({ const Value t88009 = get(o_42635, NM(1590), SITE(57045)); truthy(t88009) ? t88009 : Value(0.0); });
(void)(s2_42629 = Value(toStr(s2_42629)));
if (truthy(n3_42637)) {
(void)(s2_42629 = ({ const Value t88010 = s2_42629; ({ const Value t88011[] = {n3_42637, TX(190)}; invoke(t88010, NM(967), SITE(57046), t88011, uint32_t(2)); }); }));
}
double w_42638 = (num(h4_42632) * 0.58); double g_42639 = (num(h4_42632) * 0.24); double th_42640 = (num(h4_42632) * 0.095); double W8_42641 = ((num(lengthOf(s2_42629, SITE(57047))) * (w_42638 + g_42639)) - g_42639); double sl_42642 = 0.12;
(void)({ const Value t88012 = x_42636; invoke(t88012, NM(54), SITE(57048), nullptr, uint32_t(0)); });
(void)({ const Value t88013 = x_42636; ({ const Value t88014[] = {px3_42630, py2_42631}; invoke(t88013, NM(165), SITE(57049), t88014, uint32_t(2)); }); });
if (truthy(get(o_42635, NM(2435), SITE(57050)))) {
(void)({ const Value t88015 = x_42636; ({ const Value t88016[] = {Value(Jmin(1.0, ({ Value t88017 = get(o_42635, NM(2435), SITE(57051)); (num(t88017) / (W8_42641 + (num(h4_42632) * sl_42642))); }))), Value(1.0)}; invoke(t88015, NM(137), SITE(57052), t88016, uint32_t(2)); }); });
}
(void)({ const Value t88018 = x_42636; ({ const Value t88019[] = {Value(1.0), Value(0.0), Value((-sl_42642)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t88018, NM(1477), SITE(57053), t88019, uint32_t(6)); }); });
(void)({ const double t88020 = th_42640; set(x_42636, NM(144), Value(t88020), SITE(57054)); t88020; });
(void)({ const Value t88021 = TX(656); set(x_42636, NM(139), t88021, SITE(57055)); t88021; });
for (Walk t88022(listed({Value(0.0), Value(1.0)})); t88022.next();) { Value lit6_42643 = t88022.now();
{
Value col_42644 = (truthy(lit6_42643) ? on13_42633 : ghost2_42634);
if (!truthy(col_42644)) {
continue;
}
(void)({ const Value t88023 = col_42644; set(x_42636, NM(140), t88023, SITE(57056)); t88023; });
(void)({ const Value t88024 = x_42636; invoke(t88024, NM(141), SITE(57057), nullptr, uint32_t(0)); });
double p_42645 = ((-W8_42641) / 2.0);
for (Walk t88025(s2_42629); t88025.next();) { Value ch2_42646 = t88025.now();
{
double l_42647 = (p_42645 + (th_42640 / 2.0)); double r_42648 = ((p_42645 + w_42638) - (th_42640 / 2.0)); double m3_42649 = ((l_42647 + r_42648) / 2.0); double t_42650 = (((-num(h4_42632)) / 2.0) + (th_42640 / 2.0)); double b_42651 = ((num(h4_42632) / 2.0) - (th_42640 / 2.0)); double e_42652 = (th_42640 * 0.7);
(void)f6177(TX(1423), (l_42647 + e_42652), t_42650, (r_42648 - e_42652), t_42650, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(562), r_42648, (t_42650 + e_42652), r_42648, (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1579), r_42648, e_42652, r_42648, (b_42651 - e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(5423), (l_42647 + e_42652), b_42651, (r_42648 - e_42652), b_42651, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(5424), l_42647, e_42652, l_42647, (b_42651 - e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1336), l_42647, (t_42650 + e_42652), l_42647, (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1346), (l_42647 + e_42652), 0.0, (m3_42649 - (e_42652 * 0.5)), 0.0, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1346), (m3_42649 + (e_42652 * 0.5)), 0.0, (r_42648 - e_42652), 0.0, lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(2419), (l_42647 + e_42652), (t_42650 + (e_42652 * 1.4)), (m3_42649 - (e_42652 * 0.6)), (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(5425), (m3_42649 + (e_42652 * 0.6)), e_42652, (r_42648 - e_42652), (b_42651 - (e_42652 * 1.4)), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), (r_42648 - e_42652), (t_42650 + (e_42652 * 1.4)), (m3_42649 + (e_42652 * 0.6)), (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), (m3_42649 - (e_42652 * 0.6)), e_42652, (l_42647 + e_42652), (b_42651 - (e_42652 * 1.4)), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), m3_42649, (t_42650 + e_42652), m3_42649, (-e_42652), lit6_42643, x_42636, ch2_42646);
(void)f6177(TX(1381), m3_42649, e_42652, m3_42649, (b_42651 - e_42652), lit6_42643, x_42636, ch2_42646);
(void)(p_42645 = (p_42645 + (w_42638 + g_42639)));
}
}
(void)({ const Value t88026 = x_42636; invoke(t88026, NM(145), SITE(57058), nullptr, uint32_t(0)); });
}
}
(void)({ Value t88028; t88028 = ({ const Value t88029 = _Pen_42533->v; const Value t88030 = get(t88029, NM(456), SITE(57059)); if (t88030.none()) goto L88027; ({ const Value t88031[] = {x_42636, ({ const Value t88032 = s2_42629; invoke(t88032, NM(1037), SITE(57060), nullptr, uint32_t(0)); }), Value(((W8_42641 / 2.0) - ((num(lengthOf(({ const Value t88033 = s2_42629; invoke(t88033, NM(1037), SITE(57061), nullptr, uint32_t(0)); }), SITE(57062))) * (w_42638 + g_42639)) - g_42639))), Value(((-num(h4_42632)) / 2.0)), Value(((num(lengthOf(({ const Value t88034 = s2_42629; invoke(t88034, NM(1037), SITE(57063), nullptr, uint32_t(0)); }), SITE(57064))) * (w_42638 + g_42639)) - g_42639)), h4_42632}; call(t88030, t88029, t88031, uint32_t(6)); }); }); L88027: t88028; });
(void)({ const Value t88035 = x_42636; invoke(t88035, NM(61), SITE(57065), nullptr, uint32_t(0)); });
return undefined;
}
// P 6652
Value w6335(const Call& c) { Globals& G = *now_; (void)c;     Value m3_43500 = c[0]; Value f3_43501 = c[1]; 
return listed({Value((num(m3_43500) * num(({ const Value t90582[] = {Value(92.0), Value(26.0), f3_43501}; call(G.mix2_171, undefined, t90582, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_43501))))});
}
// townOf 7465
Value w6415(const Call& c) { Globals& G = *now_; (void)c;     Value c2_43902 = c[0]; 
Value t_43903 = ({ const Value t91644 = G.towns_224; ({ const Value t91645[] = {c2_43902}; invoke(t91644, NM(159), SITE(59565), t91645, uint32_t(1)); }); });
if (({ Value t91646 = t_43903; equal(t91646, ({ 0.0; undefined; })); })) {
(void)({ const Value t91647 = G.towns_224; ({ const Value t91648[] = {c2_43902, (t_43903 = ({ const Value t91653 = ({ Value t91650; t91650 = ({ const Value t91651 = get(c2_43902, NM(419), SITE(59566)); if (t91651.none()) goto L91649; ({ const Value t91652[] = {Value(function(w6416, "", 1, {}, 2))}; invoke(t91651, NM(332), SITE(59567), t91652, uint32_t(1)); }); }); L91649: t91650; }); truthy(t91653) ? t91653 : null; }))}; invoke(t91647, NM(162), SITE(59568), t91648, uint32_t(2)); }); });
}
return t_43903;
}
// area 8071
Value w6444(const Call& c) { (void)c;     Value l_43980 = c[0]; 
double a2_43981 = 0.0;
{ double i_43982 = 0.0; double j_43983 = (num(lengthOf(l_43980, SITE(59634))) - 1.0);
for (; ({ double t91752 = i_43982; less(Value(t91752), lengthOf(l_43980, SITE(59635)), 0); }); (void)(j_43983 = ({ const double t91750 = i_43982; i_43982 = (t91750 + 1.0); t91750; }))) {
(void)(a2_43981 = ({ double t91756 = a2_43981; (t91756 + ({ double t91755 = ({ Value t91753 = element(element(l_43980, j_43983), 0.0); (num(t91753) * num(element(element(l_43980, i_43982), 1.0))); }); (t91755 - ({ Value t91754 = element(element(l_43980, i_43982), 0.0); (num(t91754) * num(element(element(l_43980, j_43983), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_43981) / 2.0));
}
// lineTo 8851
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value x_44072 = c[0]; Value y_44073 = c[1]; 
(void)({ const Value t91887[] = {x_44072, y_44073}; call(G.see_300, undefined, t91887, uint32_t(2)); });
(void)f131(x_44072, y_44073);
return undefined;
}
// level 9154
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_44179 = c[0]; Value low9_44180 = c[1]; 
double lo_44181 = 1000000000.0; double hi_44182 = (-1000000000.0);
{ double q2_44187 = (-6.0);
for (; (q2_44187 <= 6.0); (q2_44187 = (q2_44187 + 1.0))) {
{
Value h4_44188 = ({ const Value t92025 = get(self, NM(30), SITE(59836)); ({ const Value t92026[] = {({ Value t92028 = get(b_44179, NM(64), SITE(59837)); add(t92028, Value(({ double t92027 = (q2_44187 / 6.0); (t92027 * num(get(b_44179, NM(321), SITE(59838)))); }))); })}; invoke(t92025, NM(344), SITE(59839), t92026, uint32_t(1)); }); });
(void)(lo_44181 = Jmin(lo_44181, num(h4_44188)));
(void)(hi_44182 = Jmax(hi_44182, num(h4_44188)));
}
} }
Value X3_44183 = ({ const Value t92029 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t92030[] = {Value(function(w6496, "", 1, {b_44179}, 2))}; invoke(t92029, NM(41), SITE(59840), t92030, uint32_t(1)); }); }); double edge5_44184 = num(({ const Value t92031 = global(NM(39), SITE(59841)); ({ Arr* t92032 = array(1); spread(t92032, ({ const Value t92033 = X3_44183; ({ const Value t92034[] = {Value(function(w6497, "", 1, {self}, 2))}; invoke(t92033, NM(41), SITE(59842), t92034, uint32_t(1)); }); })); const Value t92032r = invoke(t92031, NM(260), SITE(59843), t92032->a, uint32_t(t92032->n)); keep(t92032); t92032r; }); })); Value most_44185 = ({ const Value t92035[] = {get(b_44179, NM(183), SITE(59844)), Value(edge5_44184)}; call(G.sill_326, undefined, t92035, uint32_t(2)); }); Value here3_44186 = ({ const Value t92036 = get(self, NM(30), SITE(59845)); ({ const Value t92037[] = {get(b_44179, NM(64), SITE(59846))}; invoke(t92036, NM(344), SITE(59847), t92037, uint32_t(1)); }); });
if (equal(get(b_44179, NM(9), SITE(59848)), TX(2069))) {
{
if (((lo_44181 < 24.0) || (hi_44182 > 420.0))) {
return null;
}
(void)({ const double t92038 = 0.0; set(b_44179, NM(154), Value(t92038), SITE(59849)); t92038; });
}
} else {
{
(void)({ const double t92040 = ({ double t92039 = (num(here3_44186) - (num(low9_44180) * num(most_44185))); Jmin(t92039, (lo_44181 - 1.6)); }); set(b_44179, NM(154), Value(t92040), SITE(59850)); t92040; });
if (((({ double t92041 = (num(here3_44186) - num(get(b_44179, NM(154), SITE(59851)))); (t92041 > (num(most_44185) * 1.05)); }) || ({ double t92043 = ({ double t92042 = hi_44182; (t92042 - num(get(b_44179, NM(154), SITE(59852)))); }); (t92043 > (num(most_44185) * 1.5)); })) || less(get(b_44179, NM(154), SITE(59853)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t92045 = std::sqrt(({ Value t92044 = get(b_44179, NM(183), SITE(59854)); (num(t92044) * num(get(b_44179, NM(312), SITE(59855)))); })); set(b_44179, NM(528), Value(t92045), SITE(59856)); t92045; });
(void)({ const double t92047 = (std::log(({ Value t92046 = get(b_44179, NM(312), SITE(59857)); (num(t92046) / num(get(b_44179, NM(183), SITE(59858)))); })) / 2.0); set(b_44179, NM(69), Value(t92047), SITE(59859)); t92047; });
return b_44179;
}
// function 9529
Value w6522(const Call& c) { (void)c;   const Value c2_44273 = c.fn->held_()[0]; const Value X_44274 = c.fn->held_()[1]; const Value Y_44275 = c.fn->held_()[2]; const Value x_44268 = c.fn->held_()[3]; const Value m3_44270 = c.fn->held_()[4]; const Value dir_44272 = c.fn->held_()[5]; const Value y_44269 = c.fn->held_()[6];  const Value t92248 = listOf(c[0]); Value a2_44289 = element(t92248, 0.0); Value b_44290 = element(t92248, 1.0); Value i_44291 = c[1]; 
return ({ const Value t92249 = c2_44273; const Value t92250 = element(t92249, (truthy(i_44291) ? TX(89) : TX(90))); ({ const Value t92251[] = {f6517(a2_44289, x_44268, m3_44270, dir_44272), Value(f6518(b_44290, y_44269, m3_44270))}; call(t92250, t92249, t92251, uint32_t(2)); }); });
}
// dykesheep 10131
Value w6569(const Call& c) { (void)c;     Value K_44654 = c[0]; Value q2_44655 = c[1]; Value T4_44656 = c[2]; 
(void)({ const Value t93182 = K_44654; ({ const Value t93183[] = {q2_44655, TX(1225), made(SHAPE(1154), {Value((9.0 + double(i32((num(({ const Value t93184 = T4_44656; ({ const Value t93185[] = {Value(1.0)}; invoke(t93184, NM(108), SITE(60675), t93185, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6004), TX(6004)}), listed({TX(6005), TX(6005)}), listed({TX(6005), TX(6006)})})})}; invoke(t93182, NM(1429), SITE(60676), t93183, uint32_t(3)); }); });
return undefined;
}
// function 10162
Value w6576(const Call& c) { (void)c;   const Value u_44693 = c.fn->held_()[0]; const Value w_44691 = c.fn->held_()[1]; const Value b_44690 = c.fn->held_()[2]; const double k_44695 = num(c.fn->held_()[3]);  const Value t93219 = listOf(c[0]); Value x_44696 = element(t93219, 0.0); Value y_44697 = element(t93219, 1.0); 
return listed({Value((num(u_44693) - (num(x_44696) * num(w_44691)))), add(b_44690, Value(((num(y_44697) * k_44695) * 1.5)))});
}
// age2 10411
Value f6597(Value k2_44801, Value used_44788) { 
return ({ const Value t93606 = used_44788; ({ const Value t93607[] = {k2_44801}; invoke(t93606, NM(1012), SITE(60864), t93607, uint32_t(1)); }); });
}
// W8 14555
double f6878(double b_46878, double w_46865) { 
return (w_46865 * (1.12 - (0.1 * b_46878)));
}
// function 15173
Value w6931(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47134 = c.fn->held_()[0];  Value K_47135 = c[0]; Value i_47136 = c[1]; Value T4_47137 = c[2]; 
(void)({ const Value t100176 = get(K_47135, NM(110), SITE(65233)); invoke(t100176, NM(54), SITE(65234), nullptr, uint32_t(0)); });
(void)({ const Value t100177 = G.sights2_460; const Value t100178 = element(t100177, k_47134); ({ const Value t100179[] = {K_47135, i_47136, T4_47137}; call(t100178, t100177, t100179, uint32_t(3)); }); });
(void)({ const Value t100180 = get(K_47135, NM(110), SITE(65235)); invoke(t100180, NM(61), SITE(65236), nullptr, uint32_t(0)); });
return undefined;
}
// function 15178
Value w6932(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47138 = c.fn->held_()[0];  Value K_47139 = c[0]; Value i_47140 = c[1]; Value T4_47141 = c[2]; 
if (less(({ const Value t100181[] = {K_47139, i_47140}; call(G.inPit_508, undefined, t100181, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t100182 = G.sights2_460; const Value t100183 = element(t100182, k_47138); ({ const Value t100184[] = {K_47139, i_47140, T4_47141}; call(t100183, t100182, t100184, uint32_t(3)); }); });
} else {
(void)({ const Value t100185 = G.sights2_460; ({ Arr* t100186 = array(2); t100186->push(K_47139); spread(t100186, ({ const Value t100187[] = {K_47139, i_47140, T4_47141, Value((104.0 + (40.0 * num(({ const Value t100188 = T4_47141; ({ const Value t100189[] = {Value(40.0)}; invoke(t100188, NM(108), SITE(65237), t100189, uint32_t(1)); }); })))))}; call(G.move_506, undefined, t100187, uint32_t(4)); })); const Value t100186r = invoke(t100185, NM(2517), SITE(65238), t100186->a, uint32_t(t100186->n)); keep(t100186); t100186r; }); });
}
return undefined;
}
// plough 16256
Value w7015(const Call& c) { Globals& G = *now_; (void)c;     Value K_47547 = c[0]; Value q2_47548 = c[1]; Value T4_47549 = c[2]; 
Value doy_47550 = ({ const Value t101190[] = {K_47547}; call(G.doyOf_283, undefined, t101190, uint32_t(1)); }); bool on13_47551 = ((less(doy_47550, Value(250.0), 1) && less(doy_47550, Value(330.0), 0)) || (less(doy_47550, Value(66.0), 1) && less(doy_47550, Value(118.0), 0))); Value g_47552 = ({ const Value t101191[] = {K_47547, Value(80.0), Value(2.0), Value((num(({ const Value t101192 = T4_47549; ({ const Value t101193[] = {Value(1.0)}; invoke(t101192, NM(108), SITE(65883), t101193, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101191, uint32_t(4)); }); Value X_47553 = ((on13_47551 && less(get(get(K_47547, NM(102), SITE(65887)), NM(468), SITE(65888)), Value(0.4), 0)) ? ({ Value t101194 = get(q2_47548, NM(64), SITE(65884)); add(t101194, get(g_47552, NM(0), SITE(65885))); }) : get(q2_47548, NM(64), SITE(65886))); Value d_47554 = get(g_47552, NM(96), SITE(65889));
(void)({ const Value t101195 = K_47547; ({ const Value t101196[] = {made(SHAPE(1183), {TX(1780), X_47553, d_47554, Value((on13_47551 ? 2.0 : 0.0)), Value(4.6), ({ Value t101197 = listed({TX(951), TX(6151), TX(6152)}); element(t101197, Jmod(std::fabs(num(get(q2_47548, NM(92), SITE(65890)))), 3.0)); }), get(g_47552, NM(1180), SITE(65891)), Value(less(get(get(K_47547, NM(154), SITE(65892)), NM(328), SITE(65893)), Value(1.0), 1))}), get(q2_47548, NM(88), SITE(65894)), get(T4_47549, NM(1417), SITE(65895))}; invoke(t101195, NM(1454), SITE(65896), t101196, uint32_t(3)); }); });
const Value t101200 = listOf(({ const Value t101198 = T4_47549; ({ const Value t101199[] = {Value((num(X_47553) - (num(d_47554) * 3.4)))}; invoke(t101198, NM(6), SITE(65897), t101199, uint32_t(1)); }); })); Value x_47555 = element(t101200, 0.0); Value y_47556 = element(t101200, 1.0); Value P14_47557 = ({ Value t101202 = ({ Obj* t101201 = object(3); copyInto(t101201, T4_47549); t101201->put(NM(0), x_47555); t101201->put(NM(33), y_47556); Value{t101201}; }); f92(K_47547, t101202, made(SHAPE(177), {d_47554})); });
(void)({ const Value t101203 = P14_47557; ({ const Value t101204[] = {({ Arr* t101205 = array(3); t101205->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t101205->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t101205, ({ const Value t101206 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t101207[] = {Value(function(w7016, "", 1, {}, 2))}; invoke(t101206, NM(41), SITE(65898), t101207, uint32_t(1)); }); })); Value{t101205}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t101203, NM(213), SITE(65899), t101204, uint32_t(3)); }); });
if ((on13_47551 && less(get(get(K_47547, NM(154), SITE(65900)), NM(328), SITE(65901)), Value((-2.0)), 1))) {
{
const Value t101208 = K_47547; needObject(t101208); Value c2_47559 = get(t101208, NM(110), SITE(65902));
(void)({ const Value t101209 = c2_47559; invoke(t101209, NM(141), SITE(65903), nullptr, uint32_t(0)); });
{ double e_47560 = 0.0;
for (; (e_47560 < 11.0); (e_47560 = (e_47560 + 1.0))) {
(void)({ const Value t101211 = K_47547; ({ const Value t101212[] = {c2_47559, ({ const Value t101213 = P14_47557; ({ const Value t101214[] = {Value(({ double t101216 = ((-4.0) - (1.5 * e_47560)); (t101216 + (1.4 * std::sin(({ double t101215 = (num(get(K_47547, NM(105), SITE(65904))) * 0.9); (t101215 + (e_47560 * 2.0)); })))); }))}; invoke(t101213, NM(90), SITE(65905), t101214, uint32_t(1)); }); }), ({ const Value t101217 = P14_47557; ({ const Value t101218[] = {Value(({ double t101221 = (1.4 + (1.6 * num(({ const Value t101219[] = {get(q2_47548, NM(92), SITE(65906)), Value(e_47560)}; call(G.hash_29, undefined, t101219, uint32_t(2)); })))); (t101221 + (0.8 * std::sin(({ double t101220 = (num(get(K_47547, NM(105), SITE(65907))) * 1.3); (t101220 + e_47560); })))); }))}; invoke(t101217, NM(207), SITE(65908), t101218, uint32_t(1)); }); }), Value((0.5 * num(get(T4_47549, NM(200), SITE(65909))))), Value(({ double t101222 = (num(get(K_47547, NM(105), SITE(65910))) * 19.0); (t101222 + (e_47560 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t101211, NM(1462), SITE(65911), t101212, uint32_t(8)); }); });
} }
(void)({ const Value t101227 = ({ const Value t101223 = K_47547; ({ const Value t101224[] = {({ const Value t101225 = K_47547; ({ const Value t101226[] = {get(get(K_47547, NM(154), SITE(65912)), NM(204), SITE(65913)), G.WHITE2_274, Value((0.5 * num(get(get(K_47547, NM(154), SITE(65914)), NM(231), SITE(65915)))))}; invoke(t101225, NM(199), SITE(65916), t101226, uint32_t(3)); }); })}; invoke(t101223, NM(198), SITE(65917), t101224, uint32_t(1)); }); }); set(c2_47559, NM(140), t101227, SITE(65918)); t101227; });
(void)({ const double t101228 = 1.1; set(c2_47559, NM(144), Value(t101228), SITE(65919)); t101228; });
(void)({ const Value t101229 = c2_47559; invoke(t101229, NM(145), SITE(65920), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 19888
Value w7224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48393 = c[0]; Value s2_48394 = c[1]; Value v_48395 = c[2]; Value R3_48396 = c[3]; Value back4_48397 = c[4]; 
Value T4_48398 = get(self, NM(809), SITE(67883)); Value l_48399 = get(self, NM(168), SITE(67884));
if (!truthy(lengthOf(l_48399, SITE(67885)))) {
return undefined;
}
{ double i_48400 = (num(lengthOf(l_48399, SITE(67886))) - 1.0);
for (; (i_48400 >= 0.0); (i_48400 = (i_48400 - 1.0))) {
{
Value o_48401 = element(l_48399, i_48400);
if ((({ const Value t103360 = o_48401; const Value t103362 = get(t103360, NM(2306), SITE(67887)); const double t103363 = (num(t103362) - num(dt_48393)); set(t103360, NM(2306), Value(t103363), SITE(67888)); t103363; }) <= 0.0)) {
{
(void)({ const double t103364 = 0.4; set(o_48401, NM(2306), Value(t103364), SITE(67889)); t103364; });
(void)({ const Value t103367 = ({ const Value t103365 = T4_48398; ({ const Value t103366[] = {o_48401, get(o_48401, NM(64), SITE(67890))}; invoke(t103365, NM(2596), SITE(67891), t103366, uint32_t(2)); }); }); set(o_48401, NM(2202), t103367, SITE(67892)); t103367; });
}
}
(void)({ const Value t103368 = o_48401; const Value t103370 = get(t103368, NM(150), SITE(67893)); const Value t103371 = add(t103370, ({ const Value t103372[] = {Value(({ Value t103373 = get(o_48401, NM(2202), SITE(67894)); (num(t103373) - num(get(o_48401, NM(150), SITE(67895)))); })), Value(((-2.4) * num(dt_48393))), Value((0.9 * num(dt_48393)))}; call(G.clamp_25, undefined, t103372, uint32_t(3)); })); set(t103368, NM(150), t103371, SITE(67896)); t103371; });
(void)({ const Value t103374 = o_48401; const Value t103376 = get(t103374, NM(64), SITE(67897)); const Value t103377 = add(t103376, Value((num(get(o_48401, NM(150), SITE(67898))) * num(dt_48393)))); set(t103374, NM(64), t103377, SITE(67899)); t103377; });
(void)({ const Value t103378 = o_48401; const Value t103380 = get(t103378, NM(521), SITE(67900)); const Value t103381 = add(t103380, Value((num(get(o_48401, NM(150), SITE(67901))) * num(dt_48393)))); set(t103378, NM(521), t103381, SITE(67902)); t103381; });
(void)({ const Value t103382 = o_48401; const Value t103384 = get(t103382, NM(1117), SITE(67903)); const Value t103385 = add(t103384, dt_48393); set(t103382, NM(1117), t103385, SITE(67904)); t103385; });
double d_48402 = (num(get(o_48401, NM(64), SITE(67905))) - num(s2_48394));
if ((std::fabs(d_48402) > G.REACH_657)) {
{
(void)({ const Value t103386 = l_48399; ({ const Value t103387[] = {Value(i_48400), Value(1.0)}; invoke(t103386, NM(292), SITE(67906), t103387, uint32_t(2)); }); });
continue;
}
}
double dv2_48403 = (num(get(o_48401, NM(150), SITE(67907))) - num(v_48395)); bool ahead2_48404 = (d_48402 > 0.0); double edge5_48405 = (ahead2_48404 ? ({ Value t103389 = add(R3_48396, Value(20.0)); Jmax(num(t103389), (num(({ const Value t103388 = get(o_48401, NM(312), SITE(67908)); truthy(t103388) ? t103388 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_48397) - 6.0), ((dv2_48403 > 14.0) ? (40.0 + (dv2_48403 * 9.0)) : 0.0))));
if ((ahead2_48404 ? (d_48402 > edge5_48405) : (d_48402 < edge5_48405))) {
continue;
}
Value q2_48406 = ({ const Value t103390 = get(T4_48398, NM(30), SITE(67909)); ({ const Value t103391[] = {get(o_48401, NM(64), SITE(67910))}; invoke(t103390, NM(98), SITE(67911), t103391, uint32_t(1)); }); });
(void)({ const Value t103392 = q2_48406; set(o_48401, NM(529), t103392, SITE(67912)); t103392; });
(void)({ const Value t103394 = ({ const Value t103393[] = {q2_48406, Value(1.0)}; call(G.lanesOf_44, undefined, t103393, uint32_t(2)); }); set(o_48401, NM(2597), t103394, SITE(67913)); t103394; });
(void)({ const double t103395 = 0.0; set(o_48401, NM(498), Value(t103395), SITE(67914)); t103395; });
(void)({ const Value t103399 = ({ const Value t103398 = ({ const Value t103396 = T4_48398; ({ const Value t103397[] = {o_48401, Value(0.0), q2_48406}; invoke(t103396, NM(426), SITE(67915), t103397, uint32_t(3)); }); }); set(o_48401, NM(484), t103398, SITE(67916)); t103398; }); set(o_48401, NM(6), t103399, SITE(67917)); t103399; });
(void)({ const Value t103402 = ({ const Value t103400 = T4_48398; ({ const Value t103401[] = {o_48401, get(o_48401, NM(64), SITE(67918))}; invoke(t103400, NM(2596), SITE(67919), t103401, uint32_t(2)); }); }); set(o_48401, NM(2202), t103402, SITE(67920)); t103402; });
(void)({ const double t103404 = ({ Value t103403 = get(o_48401, NM(150), SITE(67921)); Jmin(num(t103403), num(get(o_48401, NM(2202), SITE(67922)))); }); set(o_48401, NM(150), Value(t103404), SITE(67923)); t103404; });
if (!truthy(({ const Value t103405 = T4_48398; ({ const Value t103406[] = {o_48401}; invoke(t103405, NM(2598), SITE(67924), t103406, uint32_t(1)); }); }))) {
{
(void)({ const double t103407 = 1.0; set(o_48401, NM(498), Value(t103407), SITE(67925)); t103407; });
if ((less(get(o_48401, NM(2597), SITE(67926)), Value(2.0), 0) || ({ ({ const Value t103411 = ({ const Value t103410 = ({ const Value t103408 = T4_48398; ({ const Value t103409[] = {o_48401, Value(1.0), q2_48406}; invoke(t103408, NM(426), SITE(67927), t103409, uint32_t(3)); }); }); set(o_48401, NM(484), t103410, SITE(67928)); t103410; }); set(o_48401, NM(6), t103411, SITE(67929)); t103411; }); (!truthy(({ const Value t103412 = T4_48398; ({ const Value t103413[] = {o_48401}; invoke(t103412, NM(2598), SITE(67930), t103413, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t103414 = add(add(s2_48394, Value(edge5_48405)), Value((ahead2_48404 ? 1.0 : (-1.0)))); set(o_48401, NM(64), t103414, SITE(67931)); t103414; });
continue;
}
}
}
}
if ((!ahead2_48404 && (dv2_48403 > 14.0))) {
(void)({ const double t103416 = Jmax(num(({ const Value t103415 = get(o_48401, NM(312), SITE(67932)); truthy(t103415) ? t103415 : Value(0.0); })), (90.0 + (dv2_48403 * 9.0))); set(o_48401, NM(312), Value(t103416), SITE(67933)); t103416; });
}
(void)({ const Value t103417 = global(NM(2), SITE(67934)); ({ const Value t103418[] = {o_48401, made(SHAPE(1255), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_48401, NM(2597), SITE(67935))) - 1.0)), Value(false)})}; invoke(t103417, NM(406), SITE(67936), t103418, uint32_t(2)); }); });
(void)({ const Value t103419 = l_48399; ({ const Value t103420[] = {Value(i_48400), Value(1.0)}; invoke(t103419, NM(292), SITE(67937), t103420, uint32_t(2)); }); });
(void)({ const Value t103421 = get(T4_48398, NM(168), SITE(67938)); ({ const Value t103422[] = {o_48401}; invoke(t103421, NM(5), SITE(67939), t103422, uint32_t(1)); }); });
(void)({ Value t103424 = get(self, NM(2595), SITE(67941)); ({ const double t103423 = Jmin(6.0, num(add(element(get(self, NM(2595), SITE(67940)), (ahead2_48404 ? 0.0 : 1.0)), Value(1.0)))); put(t103424, Value((ahead2_48404 ? 0.0 : 1.0)), Value(t103423)); t103423; }); });
({ const Value t103425 = self; const Value t103427 = get(t103425, NM(513), SITE(67942)); const double t103428 = (num(t103427) + 1.0); set(t103425, NM(513), Value(t103428), SITE(67943)); t103428; });
}
} }
return undefined;
}
// fresh 20012
Value w7230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103453 = null; set(self, NM(2154), t103453, SITE(67973)); t103453; });
(void)({ const double t103454 = 0.0; set(self, NM(2545), Value(t103454), SITE(67974)); t103454; });
(void)({ const double t103455 = 0.0; set(self, NM(850), Value(t103455), SITE(67975)); t103455; });
return undefined;
}
// test 20221
Value w7250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48550 = c[0]; Value z0_48551 = c[1]; Value z_48552 = c[2]; Value h4_48553 = c[3]; Value list4_48554 = c[4]; Value gap3_48555 = c[5]; 
double slack_48556 = 99.0; double first3_48557 = 0.0;
Value us_48558 = ({ const Value t103717 = list4_48554; ({ const Value t103718[] = {Value(function(w7251, "", 1, {self}, 2))}; invoke(t103717, NM(332), SITE(68253), t103718, uint32_t(1)); }); }); Value back4_48559 = (({ Value t103725 = ({ Value t103723; t103723 = ({ const Value t103724 = us_48558; if (t103724.none()) goto L103722; get(t103724, NM(65), SITE(68256)); }); L103722: t103723; }); equal(t103725, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t103721 = get(us_48558, NM(65), SITE(68254)); add(t103721, ({ const Value t103719 = self; ({ const Value t103720[] = {o_48550, Value((num(z_48552) - num(z0_48551)))}; invoke(t103719, NM(2477), SITE(68255), t103720, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t103726(list4_48554); t103726.next();) { Value e_48561 = t103726.now();
{
if ((!equal(e_48561, us_48558) && less(get(e_48561, NM(1119), SITE(68257)), back4_48559, 1))) {
continue;
}
bool free4_48562 = (({ double t103727 = (num(z_48552) - num(h4_48553)); (t103727 >= (num(add(get(e_48561, NM(76), SITE(68258)), gap3_48555)) - 0.01)); }) || ({ Value t103728 = add(z_48552, h4_48553); less(t103728, Value(((num(get(e_48561, NM(75), SITE(68259))) - num(gap3_48555)) + 0.01)), 2); })); bool up6_48563 = less(z_48552, Value((num(({ Value t103729 = get(e_48561, NM(75), SITE(68260)); add(t103729, get(e_48561, NM(76), SITE(68261))); })) / 2.0)), 1); double d_48564 = (up6_48563 ? (num(add(add(get(e_48561, NM(76), SITE(68262)), h4_48553), Value(0.05))) - num(z0_48551)) : (num(z0_48551) - ((num(get(e_48561, NM(75), SITE(68263))) - num(h4_48553)) - 0.05)));
if ((free4_48562 && (d_48564 <= 0.0))) {
continue;
}
if (free4_48562) {
{
double s2_48566 = ({ Value t103732 = get(e_48561, NM(1119), SITE(68264)); (num(t103732) - num(({ const Value t103730 = self; ({ const Value t103731[] = {o_48550, Value(d_48564)}; invoke(t103730, NM(2477), SITE(68265), t103731, uint32_t(2)); }); }))); });
if ((s2_48566 >= 0.0)) {
{
if ((s2_48566 < slack_48556)) {
(void)(slack_48556 = s2_48566);
}
continue;
}
}
}
}
if (equal(e_48561, us_48558)) {
return null;
}
double into2_48565 = (less(z_48552, z0_48551, 1) ? (((num(get(e_48561, NM(75), SITE(68266))) - num(h4_48553)) - 0.1) - num(z0_48551)) : (((num(z0_48551) - num(get(e_48561, NM(76), SITE(68267)))) - num(h4_48553)) - 0.1));
if ((into2_48565 <= 0.0)) {
return null;
}
(void)(first3_48557 = ({ double t103736 = first3_48557; Jmax(t103736, (({ Value t103735 = add(get(e_48561, NM(1120), SITE(68268)), Value(0.05)); (num(t103735) - num(({ const Value t103733 = self; ({ const Value t103734[] = {o_48550, Value(into2_48565)}; invoke(t103733, NM(512), SITE(68269), t103734, uint32_t(2)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t103737 = first3_48557; set(self, NM(436), Value(t103737), SITE(68270)); t103737; });
return (((slack_48556 < 0.0) || ({ double t103738 = first3_48557; (t103738 > slack_48556); })) ? null : Value(slack_48556));
}
// ask 20424
Value w7278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_48685 = c[0]; 
Value T4_48686 = get(self, NM(809), SITE(68481)); Value s2_48687 = get(T4_48686, NM(64), SITE(68482)); Value v_48688 = get(T4_48686, NM(150), SITE(68483));
if (less(side7_48685, Value(0.0), 1)) {
{
if (equal(get(self, NM(117), SITE(68484)), null)) {
{
bool ok2_48689 = less(get(self, NM(168), SITE(68485)), Value(0.0), 1);
(void)({ const double t103997 = Jmax(0.0, (num(get(self, NM(168), SITE(68486))) - 1.0)); set(self, NM(168), Value(t103997), SITE(68487)); t103997; });
return Value(ok2_48689);
}
}
if (less(get(self, NM(117), SITE(68488)), Value(0.0), 1)) {
{
({ const Value t103998 = self; const Value t104000 = get(t103998, NM(117), SITE(68489)); const double t104001 = (num(t104000) - 1.0); set(t103998, NM(117), Value(t104001), SITE(68490)); t104001; });
return Value(true);
}
}
if (truthy(get(self, NM(362), SITE(68491)))) {
return Value(false);
}
(void)({ const Value t104002 = null; set(self, NM(117), t104002, SITE(68492)); t104002; });
(void)({ const double t104003 = Jmax(0.0, (num(get(self, NM(97), SITE(68493))) - 1.0)); set(self, NM(168), Value(t104003), SITE(68494)); t104003; });
return Value(true);
}
}
if (!equal(get(self, NM(117), SITE(68495)), null)) {
{
if (({ Value t104006 = add(get(self, NM(117), SITE(68496)), Value(1.0)); less(t104006, ({ const Value t104004 = self; ({ const Value t104005[] = {s2_48687, v_48688}; invoke(t104004, NM(1697), SITE(68497), t104005, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t104007 = self; const Value t104009 = get(t104007, NM(117), SITE(68498)); const double t104010 = (num(t104009) + 1.0); set(t104007, NM(117), Value(t104010), SITE(68499)); t104010; });
return Value(true);
}
}
if (({ Value t104011 = get(self, NM(168), SITE(68500)); less(t104011, Value((num(get(self, NM(97), SITE(68501))) - 1.0)), 0); })) {
{
({ const Value t104012 = self; const Value t104014 = get(t104012, NM(168), SITE(68502)); const double t104015 = (num(t104014) + 1.0); set(t104012, NM(168), Value(t104015), SITE(68503)); t104015; });
return Value(true);
}
}
if (!equal(({ const Value t104016 = self; ({ const Value t104017[] = {s2_48687, ({ const Value t104018 = self; ({ const Value t104019[] = {v_48688, Value(1.35)}; invoke(t104018, NM(377), SITE(68504), t104019, uint32_t(2)); }); })}; invoke(t104016, NM(485), SITE(68505), t104017, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t104020 = get(T4_48686, NM(105), SITE(68506)); set(self, NM(1167), t104020, SITE(68507)); t104020; });
return Value(false);
}
}
(void)({ const double t104021 = 0.0; set(self, NM(117), Value(t104021), SITE(68508)); t104021; });
return Value(true);
}
// sane 21087
Value w7328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49014 = c[0]; Value s2_49015 = c[1]; 
Value v_49016 = ({ const Value t105043 = self; ({ const Value t105044[] = {o_49014, ({ const Value t105045 = get(self, NM(1180), SITE(69588)); ({ const Value t105046[] = {s2_49015}; invoke(t105045, NM(6), SITE(69589), t105046, uint32_t(1)); }); })}; invoke(t105043, NM(2570), SITE(69590), t105044, uint32_t(2)); }); });
{ double q2_49017 = 1.0;
for (; ({ double t105050 = q2_49017; (t105050 < (6.0 + ({ double t105049 = (({ Value t105048 = v_49016; (num(t105048) * num(v_49016)); }) / 1.6); (t105049 / G.STEP_643); }))); }); (q2_49017 = (q2_49017 + 1.0))) {
{
Value x_49018 = ({ const Value t105051 = self; ({ const Value t105052[] = {o_49014, ({ const Value t105053 = get(self, NM(1180), SITE(69591)); ({ const Value t105054[] = {add(s2_49015, Value(({ double t105056 = ({ Value t105055 = get(o_49014, NM(96), SITE(69592)); (num(t105055) * q2_49017); }); (t105056 * G.STEP_643); })))}; invoke(t105053, NM(6), SITE(69593), t105054, uint32_t(1)); }); })}; invoke(t105051, NM(2570), SITE(69594), t105052, uint32_t(2)); }); });
if (less(x_49018, v_49016, 0)) {
(void)(v_49016 = Value(({ Value t105059 = v_49016; Jmin(num(t105059), std::sqrt(({ double t105058 = (num(x_49018) * num(x_49018)); (t105058 + ({ double t105057 = (1.6 * (q2_49017 - 1.0)); (t105057 * G.STEP_643); })); }))); })));
}
}
} }
return v_49016;
}
// bend 22259
Value w7384(const Call& c) { Globals& G = *now_; (void)c;     Value t_49384 = c[0]; 
return made(SHAPE(1287), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t106260[] = {Value((num(t_49384) * 2.0))}; call(G.sin2_708, undefined, t106260, uint32_t(1)); })))))});
}
// jump 22400
Value w7470(const Call& c) { Globals& G = *now_; (void)c;     Value t_49483 = c[0]; 
Value u_49484 = ({ const Value t106435[] = {({ const Value t106436[] = {Value((num(t_49483) * 5.0))}; call(G.sin2_708, undefined, t106436, uint32_t(1)); })}; call(G.abs_710, undefined, t106435, uint32_t(1)); });
return made(SHAPE(1317), {Value((0.22 * num(u_49484))), Value((0.9 - (0.08 * (1.0 - num(u_49484))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_49484))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_49484))))})});
}
// monkeyWalk 25892
Value w7531(const Call& c) { (void)c;      
return Value(0.4);
}
// function 26979
Value w7656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2646), SITE(72085))));
}
// function 31119
static Sleeper g7783(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_50619 = c.fn->held_()[0]; const Value Q_50611 = c.fn->held_()[1]; const Value i_50620 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t109717 = a2_50619; ({ const Value t109718[] = {element(element(Q_50611, i_50620), 0.0), element(element(Q_50611, i_50620), 1.0)}; invoke(t109717, NM(898), SITE(73668), t109718, uint32_t(2)); }); })});
(void)({ const Value t109719 = element(element(Q_50611, i_50620), 2.0); set(a2_50619, NM(96), t109719, SITE(73669)); t109719; });
(void)({ const Value t109721 = ({ const Value t109720 = TX(856); set(a2_50619, NM(95), t109720, SITE(73670)); t109720; }); set(a2_50619, NM(438), t109721, SITE(73671)); t109721; });
co_return undefined;
}
Value w7783(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7783(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P7 32221
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value id_50646 = c[0]; Value r_50647 = c[1]; Value o_50648 = c[2]; Value play_50649 = c[3]; 
return ({ const Value t109764 = G.PLAYS_984; ({ const Value t109765[] = {({ Obj* t109766 = object(4); t109766->put(NM(1), id_50646); t109766->put(NM(108), r_50647); copyInto(t109766, o_50648); t109766->put(NM(869), play_50649); Value{t109766}; })}; invoke(t109764, NM(5), SITE(73712), t109765, uint32_t(1)); }); });
}
// function 33556
Value w7895(const Call& c) { (void)c;   const Value S37_50928 = c.fn->held_()[0]; const Value who4_50929 = c.fn->held_()[1]; const Value from3_50931 = c.fn->held_()[2]; const Value gap3_50932 = c.fn->held_()[3];  Value __50933 = c[0]; Value i_50934 = c[1]; 
Value a2_50935 = ({ const Value t111837 = S37_50928; ({ const Value t111838[] = {(truthy(({ const Value t111841 = global(NM(136), SITE(75179)); ({ const Value t111842[] = {who4_50929}; invoke(t111841, NM(1445), SITE(75180), t111842, uint32_t(1)); }); })) ? ({ const Value t111839 = S37_50928; ({ const Value t111840[] = {who4_50929}; invoke(t111839, NM(899), SITE(75178), t111840, uint32_t(1)); }); }) : who4_50929), from3_50931}; invoke(t111837, NM(900), SITE(75181), t111838, uint32_t(2)); }); });
(void)({ const Value t111843 = a2_50935; const Value t111845 = get(t111843, NM(0), SITE(75182)); const double t111846 = (num(t111845) - ((num(get(a2_50935, NM(96), SITE(75183))) * num(i_50934)) * num(gap3_50932))); set(t111843, NM(0), Value(t111846), SITE(75184)); t111846; });
return a2_50935;
}
// function 34249
Value w7907(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_50979 = c[0]; 
return Value((((((!equal(b_50979, self) && !truthy(get(b_50979, NM(916), SITE(75306)))) && !truthy(get(b_50979, NM(908), SITE(75307)))) && !equal(get(b_50979, NM(936), SITE(75308)), self)) && less(({ const Value t111986[] = {Value(({ Value t111987 = get(b_50979, NM(0), SITE(75309)); (num(t111987) - num(get(self, NM(0), SITE(75310)))); }))}; call(G.abs7_1023, undefined, t111986, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t111988[] = {Value(({ Value t111989 = get(b_50979, NM(88), SITE(75311)); (num(t111989) - num(get(self, NM(88), SITE(75312)))); }))}; call(G.abs7_1023, undefined, t111988, uint32_t(1)); }), Value(0.3), 0)));
}
// step4 34323
static Sleeper g7909(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51006 = c[0]; Value z_51007 = c[1]; 
while (less(({ const Value t112014[] = {Value((num(get(a2_51006, NM(88), SITE(75338))) - num(z_51007)))}; call(G.abs7_1023, undefined, t112014, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_51008 = ({ const Value t112015[] = {({ const Value t112016[] = {Value((num(get(a2_51006, NM(88), SITE(75339))) - num(z_51007)))}; call(G.abs7_1023, undefined, t112016, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1021, undefined, t112015, uint32_t(2)); });
(void)({ const Value t112017 = a2_51006; const Value t112019 = get(t112017, NM(88), SITE(75340)); const Value t112020 = add(t112019, Value((Jsign((num(z_51007) - num(get(a2_51006, NM(88), SITE(75341))))) * num(q2_51008)))); set(t112017, NM(88), t112020, SITE(75342)); t112020; });
(void)({ const Value t112021 = a2_51006; ({ const Value t112022[] = {q2_51008, Value(0.9)}; invoke(t112021, NM(1685), SITE(75343), t112022, uint32_t(2)); }); });
}
}
(void)({ const Value t112023 = a2_51006; invoke(t112023, NM(502), SITE(75344), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7909(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7909(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34607
Value w7936(const Call& c) { Globals& G = *now_; (void)c;   Box* X_51101 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_51100 = c.fn->held_()[1]; const Value z_51097 = c.fn->held_()[2];  Value g_51106 = c[0]; 
return ({ const Value t112388[] = {g_51106, ({ Value t112389 = X_51101->v; add(t112389, get(P14_51100, NM(64), SITE(75646))); }), z_51097, Value(((num(({ const Value t112390[] = {g_51106}; call(G.width_873, undefined, t112390, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1039, undefined, t112388, uint32_t(5)); });
}
// until 34648
static Sleeper g7943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_51130 = c[0]; Value t112439 = c[1]; if (t112439.undef()) t112439 = Value(60.0); Value most_51131 = t112439; 
Value t_51132 = Value(0.0);
while ((!truthy(call(f3_51130, undefined, nullptr, uint32_t(0))) && less(t_51132, most_51131, 0))) {
(void)(t_51132 = ({ Value t112440 = t_51132; add(t112440, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 34704
Value w7960(const Call& c) { (void)c; Value self = c.self;  const Value g_51141 = c.fn->held_()[0]; const Value L2_51142 = c.fn->held_()[1];   
(void)({ const bool t112505 = false; set(g_51141, NM(479), Value(t112505), SITE(75745)); t112505; });
(void)({ const Value t112506 = get(g_51141, NM(104), SITE(75746)); set(g_51141, NM(65), t112506, SITE(75747)); t112506; });
(void)({ const Value t112507 = L2_51142; ({ const Value t112508[] = {TX(6304), Value((-16.0)), self, Value(0.8)}; invoke(t112507, NM(882), SITE(75748), t112508, uint32_t(4)); }); });
return undefined;
}
// function 35054
Value w8018(const Call& c) { (void)c;   const Value late_51303 = c.fn->held_()[0];  Value q2_51318 = c[0]; 
return Value(!truthy(({ const Value t113101 = late_51303; ({ const Value t113102[] = {q2_51318}; invoke(t113101, NM(10), SITE(76339), t113102, uint32_t(1)); }); })));
}
// horn 35719
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value K_52004 = c[0]; Value a2_52005 = c[1]; Value x_52006 = c[2]; Value y_52007 = c[3]; Value m3_52008 = c[4]; Value t_52009 = c[5]; 
Value P14_52010 = ({ const Value t114189[] = {K_52004, a2_52005, x_52006, y_52007, m3_52008}; call(G.pen2_1045, undefined, t114189, uint32_t(5)); });
(void)({ const Value t114190 = P14_52010; ({ const Value t114191[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t114192[] = {TX(417)}; call(t_52009, undefined, t114192, uint32_t(1)); }), Value(0.09)}; invoke(t114190, NM(204), SITE(77033), t114191, uint32_t(3)); }); });
(void)({ const Value t114193 = P14_52010; ({ const Value t114194[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t114195[] = {TX(417)}; call(t_52009, undefined, t114195, uint32_t(1)); })}; invoke(t114193, NM(250), SITE(77034), t114194, uint32_t(2)); }); });
return undefined;
}
// ease4 37979
Value w8208(const Call& c) { (void)c;     Value v_52394 = c[0]; 
(void)(v_52394 = (less(v_52394, Value(0.0), 0) ? Value(0.0) : (less(v_52394, Value(1.0), 1) ? Value(1.0) : v_52394)));
return Value(({ double t115304 = ({ Value t115303 = v_52394; (num(t115303) * num(v_52394)); }); (t115304 * (3.0 - (2.0 * num(v_52394)))); }));
}
// blur 38086
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value a2_52409 = c[0]; Value n3_52410 = c[1]; Value r_52411 = c[2]; 
if (less(r_52411, Value(1.0), 0)) {
return a2_52409;
}
Value b_52412 = ({ const Value t115317[] = {n3_52410}; construct(global(NM(490), SITE(77965)), t115317, uint32_t(1)); }); double w_52413 = ((2.0 * num(r_52411)) + 1.0);
{ double p_52414 = 0.0;
for (; (p_52414 < 3.0); (p_52414 = (p_52414 + 1.0))) {
{
Value s2_52415 = Value(0.0);
{ double i_52416 = (-num(r_52411));
for (; less(Value(i_52416), r_52411, 2); (i_52416 = (i_52416 + 1.0))) {
(void)(s2_52415 = ({ Value t115321 = s2_52415; add(t115321, element(a2_52409, ({ const Value t115320[] = {Value(i_52416), Value(0.0), Value((num(n3_52410) - 1.0))}; call(G.clamp6_1093, undefined, t115320, uint32_t(3)); }))); }));
} }
{ double i_52417 = 0.0;
for (; less(Value(i_52417), n3_52410, 0); (i_52417 = (i_52417 + 1.0))) {
{
(void)({ double t115324 = i_52417; ({ const double t115323 = (num(s2_52415) / w_52413); put(b_52412, Value(t115324), Value(t115323)); t115323; }); });
(void)(s2_52415 = ({ Value t115327 = s2_52415; add(t115327, Value(({ Value t115326 = element(a2_52409, ({ double t115325 = (num(n3_52410) - 1.0); Jmin(t115325, num(add(add(Value(i_52417), r_52411), Value(1.0)))); })); (num(t115326) - num(element(a2_52409, Jmax(0.0, (i_52417 - num(r_52411)))))); }))); }));
}
} }
(void)({ const Value t115328 = a2_52409; ({ const Value t115329[] = {b_52412}; invoke(t115328, NM(162), SITE(77966), t115329, uint32_t(1)); }); });
}
} }
return a2_52409;
}
// idOf 38684
Value w8243(const Call& c) { (void)c;     Value name_52576 = c[0]; 
double h4_52577 = 7.0;
for (Walk t115622(Value(toStr(name_52576))); t115622.next();) { Value c2_52578 = t115622.now();
(void)(h4_52577 = Jmod(num(({ double t115625 = (h4_52577 * 31.0); add(Value(t115625), ({ const Value t115623 = c2_52578; ({ const Value t115624[] = {Value(0.0)}; invoke(t115623, NM(132), SITE(78111), t115624, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_52577);
}
// round4 38915
Value w8256(const Call& c) { (void)c;     Value g_52616 = c[0]; Value M7_52617 = c[1]; Value tone3_52618 = c[2]; 
for (Walk t115729(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t115729.next();) { const Value t115730 = listOf(t115729.now()); Value t_52619 = element(t115730, 0.0); Value n3_52620 = element(t115730, 1.0);
(void)({ const Value t115731 = g_52616; ({ const Value t115732[] = {t_52619, ({ const Value t115733[] = {element(M7_52617, n3_52620)}; call(tone3_52618, undefined, t115733, uint32_t(1)); })}; invoke(t115731, NM(234), SITE(78160), t115732, uint32_t(2)); }); });
}
return g_52616;
}
// function 41300
Value w8258(const Call& c) { (void)c;     Value p_52622 = c[0]; Value q2_52623 = c[1]; Value from3_52624 = c[2]; Value to_52625 = c[3]; Value H6_52626 = c[4]; 
double n3_52627 = (num(lengthOf(q2_52623, SITE(78164))) - 1.0); Value h4_52628 = ({ const Value t115742 = H6_52626; truthy(t115742) ? t115742 : ({ const Value t115740 = ({ const Value t115738 = q2_52623; ({ const Value t115739[] = {Value(1.0)}; invoke(t115738, NM(197), SITE(78165), t115739, uint32_t(1)); }); }); ({ const Value t115741[] = {Value(function(w8259, "", 2, {q2_52623}, 2))}; invoke(t115740, NM(41), SITE(78166), t115741, uint32_t(1)); }); }); }); Value T4_52629 = Value(object());
for (Walk t115743(listed({TX(2419), TX(5425)})); t115743.next();) { Value k_52632 = t115743.now();
{
Value s2_52633 = ({ const Value t115744 = h4_52628; ({ const Value t115745[] = {Value(function(w8260, "", 2, {q2_52623, k_52632}, 2))}; invoke(t115744, NM(41), SITE(78167), t115745, uint32_t(1)); }); }); Value A3_52634 = listed({Value(0.0)}); Value B12_52635 = listed({Value(1.0)}); Value C4_52636 = listed({Value(1.0)}); Value R3_52637 = listed({Value((2.0 * num(element(s2_52633, 0.0))))});
{ double i_52641 = 1.0;
for (; (i_52641 < n3_52627); (i_52641 = (i_52641 + 1.0))) {
{
(void)({ const Value t115747 = A3_52634; ({ const Value t115748[] = {element(h4_52628, i_52641)}; invoke(t115747, NM(5), SITE(78168), t115748, uint32_t(1)); }); });
(void)({ const Value t115749 = B12_52635; ({ const Value t115750[] = {Value((2.0 * num(({ Value t115751 = element(h4_52628, (i_52641 - 1.0)); add(t115751, element(h4_52628, i_52641)); }))))}; invoke(t115749, NM(5), SITE(78169), t115750, uint32_t(1)); }); });
(void)({ const Value t115752 = C4_52636; ({ const Value t115753[] = {element(h4_52628, (i_52641 - 1.0))}; invoke(t115752, NM(5), SITE(78170), t115753, uint32_t(1)); }); });
(void)({ const Value t115754 = R3_52637; ({ const Value t115755[] = {Value((3.0 * ({ double t115758 = ({ Value t115756 = element(h4_52628, i_52641); (num(t115756) * num(element(s2_52633, (i_52641 - 1.0)))); }); (t115758 + ({ Value t115757 = element(h4_52628, (i_52641 - 1.0)); (num(t115757) * num(element(s2_52633, i_52641))); })); })))}; invoke(t115754, NM(5), SITE(78171), t115755, uint32_t(1)); }); });
}
} }
(void)({ const Value t115759 = A3_52634; ({ const Value t115760[] = {Value(1.0)}; invoke(t115759, NM(5), SITE(78172), t115760, uint32_t(1)); }); });
(void)({ const Value t115761 = B12_52635; ({ const Value t115762[] = {Value(1.0)}; invoke(t115761, NM(5), SITE(78173), t115762, uint32_t(1)); }); });
(void)({ const Value t115763 = C4_52636; ({ const Value t115764[] = {Value(0.0)}; invoke(t115763, NM(5), SITE(78174), t115764, uint32_t(1)); }); });
(void)({ const Value t115765 = R3_52637; ({ const Value t115766[] = {Value((2.0 * num(element(s2_52633, (n3_52627 - 1.0)))))}; invoke(t115765, NM(5), SITE(78175), t115766, uint32_t(1)); }); });
if ((n3_52627 == 1.0)) {
{
(void)({ const Value t115767 = listed({element(s2_52633, 0.0), element(s2_52633, 0.0)}); put(T4_52629, k_52632, t115767); t115767; });
continue;
}
}
if ((n3_52627 > 1.0)) {
{ double i_52642 = 1.0;
for (; (i_52642 <= n3_52627); (i_52642 = (i_52642 + 1.0))) {
{
double w_52643 = ({ Value t115769 = element(A3_52634, i_52642); (num(t115769) / num(element(B12_52635, (i_52642 - 1.0)))); });
(void)({ const Value t115770 = B12_52635; const Value t115771 = Value(i_52642); const Value t115772 = element(t115770, t115771); const double t115773 = (num(t115772) - (w_52643 * num(element(C4_52636, (i_52642 - 1.0))))); put(t115770, t115771, Value(t115773)); t115773; });
(void)({ const Value t115774 = R3_52637; const Value t115775 = Value(i_52642); const Value t115776 = element(t115774, t115775); const double t115777 = (num(t115776) - (w_52643 * num(element(R3_52637, (i_52642 - 1.0))))); put(t115774, t115775, Value(t115777)); t115777; });
}
} }
}
Value t_52638 = ({ const Value t115778 = Value(array()); put(T4_52629, k_52632, t115778); t115778; });
(void)({ const double t115780 = ({ Value t115779 = element(R3_52637, n3_52627); (num(t115779) / num(element(B12_52635, n3_52627))); }); put(t_52638, Value(n3_52627), Value(t115780)); t115780; });
{ double i_52644 = (n3_52627 - 1.0);
for (; (i_52644 >= 0.0); (i_52644 = (i_52644 - 1.0))) {
(void)({ double t115786 = i_52644; ({ const double t115785 = ({ double t115784 = ({ Value t115783 = element(R3_52637, i_52644); (num(t115783) - ({ Value t115782 = element(C4_52636, i_52644); (num(t115782) * num(element(t_52638, (i_52644 + 1.0)))); })); }); (t115784 / num(element(B12_52635, i_52644))); }); put(t_52638, Value(t115786), Value(t115785)); t115785; }); });
} }
}
}
{ Value i_52645 = from3_52624;
for (; less(i_52645, to_52625, 0); (i_52645 = Value((num(i_52645) + 1.0)))) {
{
Value a2_52646 = element(q2_52623, i_52645); Value b_52647 = element(q2_52623, add(i_52645, Value(1.0))); double d_52648 = (num(element(h4_52628, i_52645)) / 3.0);
(void)({ const Value t115788 = p_52622; ({ const Value t115789[] = {({ Value t115791 = get(a2_52646, NM(0), SITE(78176)); add(t115791, Value((num(({ Value t115790 = get(T4_52629, NM(0), SITE(78177)); element(t115790, i_52645); })) * d_52648))); }), ({ Value t115793 = get(a2_52646, NM(33), SITE(78178)); add(t115793, Value((num(({ Value t115792 = get(T4_52629, NM(33), SITE(78179)); element(t115792, i_52645); })) * d_52648))); }), Value(({ Value t115795 = get(b_52647, NM(0), SITE(78180)); (num(t115795) - (num(({ Value t115794 = get(T4_52629, NM(0), SITE(78181)); element(t115794, add(i_52645, Value(1.0))); })) * d_52648)); })), Value(({ Value t115797 = get(b_52647, NM(33), SITE(78182)); (num(t115797) - (num(({ Value t115796 = get(T4_52629, NM(33), SITE(78183)); element(t115796, add(i_52645, Value(1.0))); })) * d_52648)); })), get(b_52647, NM(0), SITE(78184)), get(b_52647, NM(33), SITE(78185))}; invoke(t115788, NM(340), SITE(78186), t115789, uint32_t(6)); }); });
}
} }
return undefined;
}
// make3 41464
Value w8261(const Call& c) { (void)c;     Value s2_52649 = c[0]; Value ax2_52650 = c[1]; Value voids_52651 = c[2]; 
if (!truthy(s2_52649)) {
return null;
}
Value p_52652 = construct(global(NM(348), SITE(78191)), nullptr, uint32_t(0));
for (Walk t115803((truthy(({ const Value t115804 = global(NM(136), SITE(78192)); ({ const Value t115805[] = {s2_52649}; invoke(t115804, NM(1445), SITE(78193), t115805, uint32_t(1)); }); })) ? s2_52649 : listed({s2_52649}))); t115803.next();) { Value q2_52653 = t115803.now();
(void)f1524(p_52652, q2_52653, ax2_52650, voids_52651);
}
return p_52652;
}
// PEAK 41769
Value w8274(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t115887 = G.peak2_1159; if (t115887.none()) { t115887 = ({ const Value t115888[] = {TX(6452)}; call(G.make3_1151, undefined, t115888, uint32_t(1)); }); G.peak2_1159 = t115887; } t115887; });
}
// function 43371
Value w8394(const Call& c) { (void)c;     Value i_52812 = c[0]; 
return Value(equal(get(i_52812, NM(9), SITE(78404)), TX(46)));
}
// function 43486
Value w8429(const Call& c) { (void)c;   const Value a2_52955 = c.fn->held_()[0]; const double m3_52957 = num(c.fn->held_()[1]); const Value b_52956 = c.fn->held_()[2];  Value i_52958 = c[0]; 
return Value((less(a2_52955, add(get(i_52958, NM(64), SITE(78599)), Value(m3_52957)), 0) && less(b_52956, Value((num(get(i_52958, NM(64), SITE(78600))) - m3_52957)), 1)));
}
// function 43548
Value w8439(const Call& c) { Globals& G = *now_; (void)c;   const double S03_52912 = num(c.fn->held_()[0]); const Value on13_52935 = c.fn->held_()[1]; const Value w_52910 = c.fn->held_()[2]; const Value near13_52921 = c.fn->held_()[3]; const Value far6_52922 = c.fn->held_()[4]; const Value area5_52918 = c.fn->held_()[5]; const Value free4_52920 = c.fn->held_()[6]; const Value N8_52913 = c.fn->held_()[7]; const bool fresh4_52930 = truthy(c.fn->held_()[8]); const Value D9_52932 = c.fn->held_()[9]; const Value out8_52909 = c.fn->held_()[10];  Value h4_53014 = c[0]; 
double l_53015 = (0.55 + (0.7 * num(({ const Value t116520[] = {Value(0.0)}; call(h4_53014, undefined, t116520, uint32_t(1)); })))); double X_53016 = (S03_52912 + ({ Value t116522 = ({ const Value t116521[] = {Value(1.0)}; call(h4_53014, undefined, t116521, uint32_t(1)); }); (num(t116522) * G.CELL7_1181); }));
if (!truthy(f8435(Value((X_53016 - 3.0)), Value(((X_53016 + l_53015) + 3.0)), free4_52920, N8_52913))) {
return undefined;
}
Value Q_53017 = ({ const Value t116523 = w_52910; ({ const Value t116524[] = {Value(X_53016)}; invoke(t116523, NM(98), SITE(78612), t116524, uint32_t(1)); }); }); bool all6_53018 = less(get(Q_53017, NM(485), SITE(78613)), Value(0.5), 0); double n3_53019 = f8426(Value(X_53016), w_52910); double e_53020 = (all6_53018 ? (less(({ const Value t116526[] = {Value(2.0)}; call(h4_53014, undefined, t116526, uint32_t(1)); }), Value(0.3), 0) ? ({ double t116525 = G.LANE_32; (t116525 * (num(get(Q_53017, NM(97), SITE(78614))) - 0.5)); }) : f8427(Value(X_53016), w_52910)) : ({ double t116527 = G.LANE_32; (t116527 * (num(get(Q_53017, NM(97), SITE(78615))) - 0.5)); })); double k_53021 = ((num(({ const Value t116528[] = {Value(3.0)}; call(h4_53014, undefined, t116528, uint32_t(1)); })) - 0.5) * 1.4); Value f3_53022 = f8434(({ const Value t116529[] = {Value(4.0)}; call(h4_53014, undefined, t116529, uint32_t(1)); }), fresh4_52930, D9_52932);
(void)({ Value t116530 = listed({listed({Value(X_53016), Value(n3_53019)}), listed({Value((X_53016 + l_53015)), Value(n3_53019)}), listed({Value(((X_53016 + l_53015) + k_53021)), Value(e_53020)}), listed({Value((X_53016 + k_53021)), Value(e_53020)})}); f8423(t116530, f3_53022, made(SHAPE(1427), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out8_52909); });
return undefined;
}
// function 43677
Value w8459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_53146 = c.fn->held_()[0]; const Value dirt2_53153 = c.fn->held_()[1]; const Value area5_53149 = c.fn->held_()[2]; const Value j_53145 = c.fn->held_()[3];  Value h4_53155 = c[0]; 
Value X_53156 = add(S03_53146, Value(({ Value t116776 = ({ const Value t116775[] = {Value(0.0)}; call(h4_53155, undefined, t116775, uint32_t(1)); }); (num(t116776) * G.CELL7_1181); }))); double l_53157 = (5.0 + (14.0 * num(({ const Value t116777[] = {Value(1.0)}; call(h4_53155, undefined, t116777, uint32_t(1)); })))); Value o_53158 = ({ Value t116779 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t116779, double(i32((num(({ const Value t116778[] = {Value(2.0)}; call(h4_53155, undefined, t116778, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t116782 = ({ const Value t116780[] = {X_53156}; call(dirt2_53153, undefined, t116780, uint32_t(1)); }); !truthy(t116782) ? t116782 : ({ const Value t116781[] = {add(X_53156, Value(l_53157))}; call(dirt2_53153, undefined, t116781, uint32_t(1)); }); }))) {
(void)({ const Value t116783[] = {({ const Value t116784 = self; ({ const Value t116785[] = {add(X_53156, Value((l_53157 / 2.0))), o_53158, Value((0.45 + (0.5 * num(({ const Value t116786[] = {Value(3.0)}; call(h4_53155, undefined, t116786, uint32_t(1)); }))))), Value((l_53157 / 1.6)), ({ double t116789 = (num(j_53145) * 3.0); add(Value(t116789), ({ const Value t116787[] = {Value((num(({ const Value t116788[] = {Value(4.0)}; call(h4_53155, undefined, t116788, uint32_t(1)); })) * 900.0))}; call(G.floor4_1185, undefined, t116787, uint32_t(1)); })); })}; invoke(t116784, NM(1743), SITE(78663), t116785, uint32_t(5)); }); }), Value((less(({ const Value t116790[] = {Value(5.0)}; call(h4_53155, undefined, t116790, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(190), {Value(3.0)})}; call(area5_53149, undefined, t116783, uint32_t(3)); });
}
return undefined;
}
// function 44242
Value w8512(const Call& c) { Globals& G = *now_; (void)c;   const Value l_53559 = c.fn->held_()[0]; const Value ph_53557 = c.fn->held_()[1]; const double d_53561 = num(c.fn->held_()[2]);  Value x_53565 = c[0]; Value y_53566 = c[1]; 
double a2_53567 = 0.0;
Value m3_53568 = ({ const Value t117397[] = {({ double t117398 = (num(x_53565) * 0.8); add(Value(t117398), element(element(l_53559, 0.0), 5.0)); }), Value(({ double t117399 = (num(y_53566) * 0.8); (t117399 + (num(ph_53557) * 0.012)); }))}; call(G.fb_1219, undefined, t117397, uint32_t(2)); }); Value m22_53569 = ({ const Value t117400[] = {Value((num(x_53565) * 1.9)), ({ double t117401 = (num(y_53566) * 1.9); add(Value(t117401), element(element(l_53559, 0.0), 5.0)); })}; call(G.fb_1219, undefined, t117400, uint32_t(2)); });
for (Walk t117402(l_53559); t117402.next();) { const Value t117403 = listOf(t117402.now()); Value hx7_53570 = element(t117403, 0.0); Value hy2_53571 = element(t117403, 1.0); Value L2_53572 = element(t117403, 2.0); Value drop3_53573 = element(t117403, 3.0); Value w_53574 = element(t117403, 4.0); Value s2_53575 = element(t117403, 5.0); Value k_53576 = element(t117403, 6.0);
{
double t_53577 = (((num(x_53565) - num(hx7_53570)) * d_53561) / num(L2_53572));
if (((t_53577 < (-0.16)) || (t_53577 > 1.05))) {
continue;
}
double p_53578 = Jmax(0.0, t_53577); double yc_53579 = ({ double t117404 = (num(hy2_53571) - ((num(drop3_53573) * (1.0 - std::exp(((-1.7) * p_53578)))) / 0.82)); (t117404 + ((t_53577 < 0.1) ? (((((0.5 * (0.1 - t_53577)) * (0.1 - t_53577)) * 8.0) * num(w_53574)) * 6.0) : 0.0)); }); double W__53580 = (num(w_53574) * ((1.0 - (0.1 * p_53578)) + ((0.9 * p_53578) * p_53578))); double v_53581 = (({ double t117405 = (num(y_53566) - yc_53579); (t117405 + (0.03 * num(m3_53568))); }) / W__53580);
if (((v_53581 < (-2.6)) || (v_53581 > 3.4))) {
continue;
}
Value th_53582 = ({ const Value t117406[] = {add(Value((t_53577 * 0.13)), s2_53575), Value((({ double t117407 = ((v_53581 * 0.17) + (0.05 * num(m22_53569))); (t117407 + (num(s2_53575) * 0.713)); }) + 0.31))}; call(G.fb_1219, undefined, t117406, uint32_t(2)); }); double tuft3_53583 = std::exp((-Jpow(((t_53577 - 0.02) / 0.11), 2.0))); Value up6_53584 = ((v_53581 > 0.0) ? ({ const Value t117408[] = {Value(0.85), Value(0.3), Value(tuft3_53583)}; call(G.mix_26, undefined, t117408, uint32_t(3)); }) : Value(1.5)); double e_53585 = ({ double t117412 = ({ double t117410 = std::exp((((-v_53581) * v_53581) * num(up6_53584))); (t117410 * num(({ const Value t117409[] = {Value(t_53577), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t117409, uint32_t(3)); }))); }); (t117412 * (1.0 - num(({ const Value t117411[] = {Value((t_53577 + (0.2 * num(m3_53568)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t117411, uint32_t(3)); })))); });
(void)(a2_53567 = ({ double t117416 = a2_53567; (t117416 + ({ double t117415 = (num(k_53576) * e_53585); (t117415 * num(({ const Value t117413[] = {Value(({ double t117414 = (0.4 + (1.25 * num(th_53582))); (t117414 + ((1.1 * tuft3_53583) * num(add(Value(0.7), m22_53569)))); }))}; call(G.clamp_25, undefined, t117413, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.6) * a2_53567)))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// function 44901
Value w8550(const Call& c) { (void)c;     const Value t117730 = listOf(c[0]); Value z_53858 = element(t117730, 0.0); Value gap3_53859 = element(t117730, 1.0); Value far6_53860 = element(t117730, 2.0); Value i_53861 = c[1]; 
return made(SHAPE(1445), {TX(1582), z_53858, gap3_53859, (truthy(far6_53860) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_53860) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_53860) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_53861});
}
// blend_ 44993
Value w8558(const Call& c) { (void)c;   const Value world_53878 = c.fn->held_()[0]; const Value s2_53879 = c.fn->held_()[1];  Value k_53887 = c[0]; 
return ({ const Value t117832 = world_53878; ({ const Value t117833[] = {s2_53879, Value(function(w8559, "", 1, {k_53887}, 2))}; invoke(t117832, NM(274), SITE(78887), t117833, uint32_t(2)); }); });
}
// turn 45665
Value w8583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54030 = c[0]; Value seconds_54031 = c[1]; 
if (equal(name_54030, get(self, NM(919), SITE(79413)))) {
return undefined;
}
Value from3_54032 = get(self, NM(919), SITE(79414));
(void)({ const Value t118300 = from3_54032; set(self, NM(1181), t118300, SITE(79415)); t118300; });
(void)({ const Value t118301 = name_54030; set(self, NM(919), t118301, SITE(79416)); t118301; });
(void)({ const double t118302 = (truthy(seconds_54031) ? 0.0 : 1.0); set(self, NM(832), Value(t118302), SITE(79417)); t118302; });
(void)({ const Value t118304 = ({ const Value t118303 = seconds_54031; truthy(t118303) ? t118303 : Value(1.0); }); set(self, NM(151), t118304, SITE(79418)); t118304; });
(void)({ const double t118305 = 0.0; set(self, NM(1117), Value(t118305), SITE(79419)); t118305; });
(void)({ const double t118307 = (truthy(seconds_54031) ? ({ Value t118306 = get(self, NM(928), SITE(79420)); Jmax(num(t118306), (less(seconds_54031, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(928), Value(t118307), SITE(79421)); t118307; });
if (!truthy(seconds_54031)) {
(void)({ const bool t118308 = true; set(self, NM(1254), Value(t118308), SITE(79422)); t118308; });
}
return undefined;
}
// umbrella 46252
Value w8627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54258 = c[0]; Value e_54259 = c[1]; Value c2_54260 = c[2]; Value P14_54261 = c[3]; Value t_54262 = c[4]; 
Value g_54263 = ({ const Value t119185[] = {({ Value t119186 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t119186, double(i32((num(get(e_54259, NM(970), SITE(80259))) * 4.0)) | i32(0.0))); })}; call(P14_54261, undefined, t119185, uint32_t(1)); });
(void)({ const Value t119187 = c2_54260; ({ const Value t119188[] = {Value(({ double t119189 = ((num(t_54262) * num(get(e_54259, NM(510), SITE(80260)))) * 0.7); (t119189 + (0.6 * std::sin((num(t_54262) * 3.0)))); }))}; invoke(t119187, NM(531), SITE(80261), t119188, uint32_t(1)); }); });
(void)({ const Value t119190 = self; ({ const Value t119191[] = {c2_54260, g_54263, Value(0.0)}; invoke(t119190, NM(445), SITE(80262), t119191, uint32_t(3)); }); });
return undefined;
}
// drainer 48829
Value w8858(const Call& c) { (void)c;     Value p_55869 = c[0]; Value t_55870 = c[1]; 
(void)({ const Value t122982 = p_55869; ({ const Value t122983[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t122982, NM(289), SITE(83085), t122983, uint32_t(3)); }); });
for (Walk t122984(listed({Value((-1.0)), Value(1.0)})); t122984.next();) { Value d_55871 = t122984.now();
(void)({ const Value t122985 = p_55869; ({ const Value t122986[] = {Value((num(d_55871) * 0.24)), Value(0.04), Value(0.04), TX(204)}; invoke(t122985, NM(94), SITE(83086), t122986, uint32_t(4)); }); });
}
(void)({ const Value t122987 = p_55869; ({ const Value t122988[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t122989 = p_55869; ({ const Value t122990[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(6650)}), listed({Value(0.4), TX(6527)}), listed({Value(1.0), TX(6651)})}; invoke(t122989, NM(201), SITE(83087), t122990, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t122987, NM(108), SITE(83088), t122988, uint32_t(7)); }); });
(void)({ const Value t122991 = p_55869; ({ const Value t122992[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4052)}; invoke(t122991, NM(108), SITE(83089), t122992, uint32_t(5)); }); });
(void)({ const Value t122993 = p_55869; ({ const Value t122994[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1618)}; invoke(t122993, NM(584), SITE(83090), t122994, uint32_t(2)); }); });
return undefined;
}
// plan 49078
Value w8895(const Call& c) { (void)c;     Value i_55952 = c[0]; Value wide4_55953 = c[1]; Value G15_55954 = c[2]; 
return made(SHAPE(1478), {Value(array()), Value(object()), get(G15_55954, NM(110), SITE(83175)), Value((num(get(G15_55954, NM(110), SITE(83176))) - 2.3)), add(get(G15_55954, NM(110), SITE(83177)), Value(2.3)), add(get(G15_55954, NM(110), SITE(83178)), Value(2.6)), add(get(G15_55954, NM(110), SITE(83179)), Value(0.5))});
}
// function 49188
Value w8912(const Call& c) { (void)c;   const double L2_56017 = num(c.fn->held_()[0]); const Value R3_56015 = c.fn->held_()[1];  Value p2_56019 = c[0]; 
{ double a2_56020 = (-0.2);
for (; (a2_56020 < L2_56017); (void)(a2_56020 = (a2_56020 + 0.5))) {
(void)({ const Value t123286 = p2_56019; ({ const Value t123287[] = {Value(a2_56020), Value((0.3 + (num(call(R3_56015, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(6736), Value(0.0)}; invoke(t123286, NM(94), SITE(83261), t123287, uint32_t(5)); }); });
} }
(void)({ const Value t123288 = p2_56019; ({ const Value t123289[] = {Value(0.0), Value(0.0), Value(L2_56017), Value(0.42), TX(6737), Value(0.0)}; invoke(t123288, NM(108), SITE(83262), t123289, uint32_t(6)); }); });
(void)({ const Value t123290 = p2_56019; ({ const Value t123291[] = {Value(0.0), Value(0.1), Value(L2_56017), Value(0.24), TX(1679), Value(0.0)}; invoke(t123290, NM(108), SITE(83263), t123291, uint32_t(6)); }); });
(void)({ const Value t123292 = p2_56019; ({ const Value t123293[] = {Value(0.0), Value(0.16), Value(L2_56017), Value(0.03), TX(1618), Value(0.0)}; invoke(t123292, NM(108), SITE(83264), t123293, uint32_t(6)); }); });
(void)({ const Value t123294 = p2_56019; ({ const Value t123295[] = {Value((L2_56017 * 0.3)), Value(0.3), Value(function(w8913, "", 1, {}, 2))}; invoke(t123294, NM(410), SITE(83265), t123295, uint32_t(3)); }); });
(void)({ const Value t123296 = p2_56019; ({ const Value t123297[] = {Value((L2_56017 - 1.0)), Value(0.3), Value(function(w8914, "", 1, {}, 2))}; invoke(t123296, NM(410), SITE(83266), t123297, uint32_t(3)); }); });
for (Walk t123298(listed({Value(0.4), Value((L2_56017 * 0.55)), Value((L2_56017 - 0.3))})); t123298.next();) { Value a2_56024 = t123298.now();
(void)({ const Value t123299 = p2_56019; ({ const Value t123300[] = {a2_56024, Value(0.3), Value(function(w8915, "", 1, {}, 2))}; invoke(t123299, NM(410), SITE(83267), t123300, uint32_t(3)); }); });
}
return undefined;
}
// function 50506
Value w8965(const Call& c) { (void)c;     Value r_56312 = c[0]; 
return element(r_56312, 0.0);
}
// engadinvillage 56533
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value K_57212 = c[0]; Value i_57213 = c[1]; Value T4_57214 = c[2]; 
Value g_57215 = ({ const Value t125913 = K_57212; ({ const Value t125914[] = {Value(0.7), get(T4_57214, NM(200), SITE(84874))}; invoke(t125913, NM(356), SITE(84875), t125914, uint32_t(2)); }); }); Value P14_57216 = f92(K_57212, T4_57214, made(SHAPE(765), {g_57215})); double n3_57217 = (8.0 + double(i32((num(({ const Value t125915 = T4_57214; ({ const Value t125916[] = {Value(1.0)}; invoke(t125915, NM(108), SITE(84876), t125916, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_57218 = 1.0;
for (; (q2_57218 >= 0.0); (q2_57218 = (q2_57218 - 1.0))) {
{
if (!truthy(q2_57218)) {
{
double a2_57219 = (10.0 * (num(({ const Value t125918 = T4_57214; ({ const Value t125919[] = {Value(6.0)}; invoke(t125918, NM(108), SITE(84877), t125919, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t125920 = P14_57216; ({ const Value t125921[] = {Value((a2_57219 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t125920, NM(133), SITE(84878), t125921, uint32_t(8)); }); });
(void)({ const Value t125922 = P14_57216; ({ const Value t125923[] = {Value((a2_57219 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_57213, NM(86), SITE(84879)), Value(90.0)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t125922, NM(222), SITE(84880), t125923, uint32_t(10)); }); });
(void)({ const Value t125924[] = {P14_57216, Value(a2_57219), Value(2.0), Value(24.0), Value(5.0), get(i_57213, NM(86), SITE(84881)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1616, undefined, t125924, uint32_t(8)); });
}
}
{ double e_57220 = 0.0;
for (; ({ double t125926 = e_57220; (t125926 < (n3_57217 - q2_57218)); }); (e_57220 = (e_57220 + 1.0))) {
{
double a2_57221 = ({ double t125931 = ({ double t125930 = ((e_57220 - (n3_57217 / 2.0)) * 17.0); (t125930 + (6.0 * num(({ const Value t125927 = T4_57214; ({ const Value t125928[] = {Value(2.0), Value(({ double t125929 = e_57220; (t125929 + (q2_57218 * 20.0)); }))}; invoke(t125927, NM(108), SITE(84882), t125928, uint32_t(2)); }); })))); }); (t125931 + (q2_57218 * 8.0)); }); double w_57222 = (13.0 + (4.0 * num(({ const Value t125932 = T4_57214; ({ const Value t125933[] = {Value(3.0), Value(({ double t125934 = e_57220; (t125934 + (q2_57218 * 9.0)); }))}; invoke(t125932, NM(108), SITE(84883), t125933, uint32_t(2)); }); })))); double h4_57223 = (8.0 + (2.6 * num(({ const Value t125935 = T4_57214; ({ const Value t125936[] = {Value(4.0), Value(({ double t125937 = e_57220; (t125937 + (q2_57218 * 7.0)); }))}; invoke(t125935, NM(108), SITE(84884), t125936, uint32_t(2)); }); })))); Value wall4_57224 = ({ Value t125941 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t125941, double(i32((num(({ const Value t125938 = T4_57214; ({ const Value t125939[] = {Value(5.0), Value(({ double t125940 = e_57220; (t125940 + (q2_57218 * 5.0)); }))}; invoke(t125938, NM(108), SITE(84885), t125939, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t125942 = P14_57216; ({ const Value t125943[] = {listed({listed({Value(a2_57221), Value(((q2_57218 * 4.0) - 1.0))}), listed({Value(a2_57221), Value(((q2_57218 * 4.0) + h4_57223))}), listed({Value((a2_57221 + (w_57222 / 2.0))), Value((((q2_57218 * 4.0) + h4_57223) + (w_57222 * 0.2)))}), listed({Value((a2_57221 + w_57222)), Value(((q2_57218 * 4.0) + h4_57223))}), listed({Value((a2_57221 + w_57222)), Value(((q2_57218 * 4.0) - 1.0))})}), wall4_57224}; invoke(t125942, NM(211), SITE(84886), t125943, uint32_t(2)); }); });
(void)({ const Value t125944 = P14_57216; ({ const Value t125945[] = {listed({listed({Value((a2_57221 - 0.8)), Value((((q2_57218 * 4.0) + h4_57223) - 0.4))}), listed({Value((a2_57221 + (w_57222 / 2.0))), Value(((((q2_57218 * 4.0) + h4_57223) + (w_57222 * 0.2)) + 0.4))}), listed({Value(((a2_57221 + w_57222) + 0.8)), Value((((q2_57218 * 4.0) + h4_57223) - 0.4))}), listed({Value((a2_57221 + (w_57222 / 2.0))), Value(((((q2_57218 * 4.0) + h4_57223) + (w_57222 * 0.2)) - 0.5))})}), ({ const Value t125946 = P14_57216; ({ const Value t125947[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t125946, NM(217), SITE(84887), t125947, uint32_t(1)); }); })}; invoke(t125944, NM(211), SITE(84888), t125945, uint32_t(2)); }); });
(void)({ const Value t125948 = P14_57216; ({ const Value t125949[] = {Value((a2_57221 + 2.0)), Value(((q2_57218 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_57222 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t125951 = ({ Value t125950 = get(i_57213, NM(86), SITE(84889)); add(t125950, Value(e_57220)); }); add(t125951, Value((q2_57218 * 30.0))); })}; invoke(t125948, NM(222), SITE(84890), t125949, uint32_t(9)); }); });
if (!truthy(q2_57218)) {
(void)({ const Value t125952 = P14_57216; ({ const Value t125953[] = {listed({listed({Value(((a2_57221 + (w_57222 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_57221 + (w_57222 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_57221 + (w_57222 * 0.33))), Value(2.4)}), listed({Value(((a2_57221 + (w_57222 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_57221 + (w_57222 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t125952, NM(211), SITE(84891), t125953, uint32_t(3)); }); });
}
if (less(get(P14_57216, NM(200), SITE(84892)), Value(1.4), 1)) {
(void)({ const Value t125954 = P14_57216; ({ const Value t125955[] = {listed({listed({listed({Value((a2_57221 + 0.5)), Value((q2_57218 * 4.0))}), listed({Value((a2_57221 + 0.5)), Value((((q2_57218 * 4.0) + h4_57223) - 0.4))})}), listed({listed({Value(((a2_57221 + w_57222) - 0.5)), Value((q2_57218 * 4.0))}), listed({Value(((a2_57221 + w_57222) - 0.5)), Value((((q2_57218 * 4.0) + h4_57223) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t125954, NM(213), SITE(84893), t125955, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// lift 56884
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_57464 = c[0]; Value i_57465 = c[1]; Value from3_57466 = c[2]; Value to_57467 = c[3]; 
const Value t126543 = K_57464; needObject(t126543); Value c2_57468 = get(t126543, NM(110), SITE(85304)); Value css11_57469 = get(t126543, NM(198), SITE(85305)); Value L2_57470 = get(t126543, NM(154), SITE(85306)); Value R3_57471 = ({ const Value t126544[] = {K_57464, i_57465}; call(G.ropeOf_1638, undefined, t126544, uint32_t(2)); }); Value cols_57472 = ({ const Value t126545 = K_57464; ({ const Value t126546[] = {({ const Value t126547 = K_57464; ({ const Value t126548[] = {({ const Value t126549 = get(K_57464, NM(154), SITE(85307)); ({ const Value t126550[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t126549, NM(237), SITE(85308), t126550, uint32_t(1)); }); }), get(get(K_57464, NM(154), SITE(85309)), NM(63), SITE(85310)), Value((0.4 * num(get(get(K_57464, NM(154), SITE(85311)), NM(189), SITE(85312)))))}; invoke(t126547, NM(199), SITE(85313), t126548, uint32_t(3)); }); })}; invoke(t126545, NM(198), SITE(85314), t126546, uint32_t(1)); }); });
if ((({ double t126560 = ({ Value t126559 = ({ const Value t126551 = K_57464; ({ const Value t126552[] = {({ const Value t126553 = R3_57471; ({ const Value t126554[] = {to_57467}; invoke(t126553, NM(90), SITE(85315), t126554, uint32_t(1)); }); }), to_57467}; invoke(t126551, NM(268), SITE(85316), t126552, uint32_t(2)); }); }); Jmin(num(t126559), num(({ const Value t126555 = K_57464; ({ const Value t126556[] = {({ const Value t126557 = R3_57471; ({ const Value t126558[] = {from3_57466}; invoke(t126557, NM(90), SITE(85317), t126558, uint32_t(1)); }); }), from3_57466}; invoke(t126555, NM(268), SITE(85318), t126556, uint32_t(2)); }); }))); }); less(Value(t126560), add(get(K_57464, NM(272), SITE(85319)), Value(90.0)), 1); }) || ({ double t126570 = ({ Value t126569 = ({ const Value t126561 = K_57464; ({ const Value t126562[] = {({ const Value t126563 = R3_57471; ({ const Value t126564[] = {to_57467}; invoke(t126563, NM(90), SITE(85320), t126564, uint32_t(1)); }); }), to_57467}; invoke(t126561, NM(268), SITE(85321), t126562, uint32_t(2)); }); }); Jmax(num(t126569), num(({ const Value t126565 = K_57464; ({ const Value t126566[] = {({ const Value t126567 = R3_57471; ({ const Value t126568[] = {from3_57466}; invoke(t126567, NM(90), SITE(85322), t126568, uint32_t(1)); }); }), from3_57466}; invoke(t126565, NM(268), SITE(85323), t126566, uint32_t(2)); }); }))); }); (t126570 < (num(get(get(K_57464, NM(212), SITE(85324)), NM(0), SITE(85325))) - 90.0)); }))) {
return undefined;
}
for (Walk t126571(listed({Value(3.4), Value((-3.4))})); t126571.next();) { Value d_57474 = t126571.now();
{
(void)({ const Value t126572 = c2_57468; invoke(t126572, NM(141), SITE(85326), nullptr, uint32_t(0)); });
double n3_57475 = 22.0;
{ double e_57476 = 0.0;
for (; (e_57476 <= n3_57475); (e_57476 = (e_57476 + 1.0))) {
{
Value z_57477 = add(from3_57466, Value(({ double t126574 = (num(to_57467) - num(from3_57466)); (t126574 * Jpow((e_57476 / n3_57475), 1.6)); })));
(void)({ const Value t126575 = c2_57468; const Value t126576 = element(t126575, (truthy(e_57476) ? TX(89) : TX(90))); ({ const Value t126577[] = {({ const Value t126578 = K_57464; ({ const Value t126579[] = {add(({ const Value t126580 = R3_57471; ({ const Value t126581[] = {z_57477}; invoke(t126580, NM(90), SITE(85327), t126581, uint32_t(1)); }); }), d_57474), z_57477}; invoke(t126578, NM(268), SITE(85328), t126579, uint32_t(2)); }); }), ({ const Value t126582 = K_57464; ({ const Value t126583[] = {({ const Value t126584 = R3_57471; ({ const Value t126585[] = {z_57477}; invoke(t126584, NM(33), SITE(85329), t126585, uint32_t(1)); }); }), z_57477}; invoke(t126582, NM(269), SITE(85330), t126583, uint32_t(2)); }); })}; call(t126576, t126575, t126577, uint32_t(2)); }); });
}
} }
(void)({ const Value t126586 = cols_57472; set(c2_57468, NM(140), t126586, SITE(85331)); t126586; });
(void)({ const double t126587 = (less(from3_57466, Value(100.0), 0) ? 1.1 : 0.8); set(c2_57468, NM(144), Value(t126587), SITE(85332)); t126587; });
(void)({ const Value t126588 = c2_57468; invoke(t126588, NM(145), SITE(85333), nullptr, uint32_t(0)); });
}
}
Value draw4_57473 = Value(array());
for (Walk t126589(G.TOWERS_1637); t126589.next();) { const Value t126590 = listOf(t126589.now()); Value z_57478 = element(t126590, 0.0); Value h4_57479 = element(t126590, 1.0);
if ((less(z_57478, from3_57466, 3) && less(z_57478, to_57467, 0))) {
(void)({ const Value t126591 = draw4_57473; ({ const Value t126592[] = {listed({z_57478, Value(0.0), h4_57479})}; invoke(t126591, NM(5), SITE(85334), t126592, uint32_t(1)); }); });
}
}
if (((less(get(K_57464, NM(82), SITE(85335)), Value(7.6), 1) && less(get(K_57464, NM(82), SITE(85336)), Value(22.5), 0)) && less(get(get(K_57464, NM(102), SITE(85337)), NM(245), SITE(85338)), Value(19.0), 0))) {
{
double len_57480 = 936.0; double gap3_57481 = 62.0; double go4_57482 = (num(get(K_57464, NM(105), SITE(85339))) * 5.0);
for (Walk t126593(listed({Value(1.0), Value((-1.0))})); t126593.next();) { Value d_57483 = t126593.now();
{ double e_57484 = 0.0;
for (; (e_57484 < std::ceil((len_57480 / gap3_57481))); (e_57484 = (e_57484 + 1.0))) {
{
double u_57485 = Jmod((Jmod(({ double t126596 = ({ double t126595 = (e_57484 * gap3_57481); (t126595 + (go4_57482 * num(d_57483))); }); (t126596 + (less(d_57483, Value(0.0), 1) ? 0.0 : 31.0)); }), len_57480) + len_57480), len_57480); double z_57486 = (4.0 + u_57485);
if (((less(Value(z_57486), from3_57466, 3) && less(Value(z_57486), to_57467, 0)) && (z_57486 > 11.0))) {
(void)({ const Value t126597 = draw4_57473; ({ const Value t126598[] = {listed({Value(z_57486), d_57483, Value(e_57484)})}; invoke(t126597, NM(5), SITE(85340), t126598, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t126599(({ const Value t126601 = draw4_57473; ({ const Value t126602[] = {Value(function(w9161, "", 2, {}, 2))}; invoke(t126601, NM(21), SITE(85341), t126602, uint32_t(1)); }); })); t126599.next();) { const Value t126600 = listOf(t126599.now()); Value z_57489 = element(t126600, 0.0); Value d_57490 = element(t126600, 1.0); Value e_57491 = element(t126600, 2.0);
{
double m3_57492 = ({ Value t126603 = get(K_57464, NM(166), SITE(85342)); (num(t126603) / num(add(z_57489, get(K_57464, NM(257), SITE(85343))))); }); Value mat5_57493 = ({ const Value t126604[] = {K_57464, Value(Jmax(num(z_57489), 60.0))}; call(G.matAt2_1626, undefined, t126604, uint32_t(2)); }); Value X_57494 = ({ Value t126607 = ({ const Value t126605 = R3_57471; ({ const Value t126606[] = {z_57489}; invoke(t126605, NM(90), SITE(85344), t126606, uint32_t(1)); }); }); add(t126607, Value((num(d_57490) * 3.4))); }); Value P14_57495 = f92(K_57464, made(SHAPE(31), {({ const Value t126608 = K_57464; ({ const Value t126609[] = {X_57494, z_57489}; invoke(t126608, NM(268), SITE(85345), t126609, uint32_t(2)); }); }), ({ const Value t126610 = K_57464; ({ const Value t126611[] = {(truthy(d_57490) ? ({ const Value t126612 = R3_57471; ({ const Value t126613[] = {z_57489}; invoke(t126612, NM(33), SITE(85346), t126613, uint32_t(1)); }); }) : ({ const Value t126614 = get(K_57464, NM(63), SITE(85347)); ({ const Value t126615[] = {X_57494, z_57489}; invoke(t126614, NM(6), SITE(85348), t126615, uint32_t(2)); }); })), z_57489}; invoke(t126610, NM(269), SITE(85349), t126611, uint32_t(2)); }); }), Value(m3_57492), mat5_57493, ({ const Value t126616[] = {({ const Value t126617 = K_57464; ({ const Value t126618[] = {get(K_57464, NM(204), SITE(85350)), get(L2_57470, NM(246), SITE(85351)), ({ const Value t126619 = K_57464; ({ const Value t126620[] = {Value(Jmax(num(z_57489), 60.0))}; invoke(t126619, NM(264), SITE(85352), t126620, uint32_t(1)); }); })}; invoke(t126617, NM(199), SITE(85353), t126618, uint32_t(3)); }); }), Value(0.7)}; call(css11_57469, undefined, t126616, uint32_t(2)); }), Value(function(w9162, "r", 1, {i_57465, e_57491}, 2))}), undefined);
if (!truthy(d_57490)) {
{
(void)({ const Value t126621 = P14_57495; ({ const Value t126622[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_57491, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t126621, NM(223), SITE(85354), t126622, uint32_t(6)); }); });
(void)({ const Value t126623 = P14_57495; ({ const Value t126624[] = {Value((-4.4)), Value((num(e_57491) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t126623, NM(212), SITE(85355), t126624, uint32_t(5)); }); });
for (Walk t126625(listed({Value((-3.4)), Value(3.4)})); t126625.next();) { Value q3_57498 = t126625.now();
(void)({ const Value t126626 = P14_57495; ({ const Value t126627[] = {Value((num(q3_57498) - 1.1)), Value((num(e_57491) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t126626, NM(212), SITE(85356), t126627, uint32_t(5)); }); });
}
(void)({ const Value t126628 = P14_57495; ({ const Value t126629[] = {Value(0.0), add(e_57491, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t126628, NM(225), SITE(85357), t126629, uint32_t(5)); }); });
continue;
}
}
Value q2_57496 = ({ Value t126631 = G.TINT_1623; element(t126631, Jmod(num(({ Value t126630 = get(i_57465, NM(86), SITE(85358)); add(t126630, Value((truthy(Jmod(num(e_57491), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t126632 = P14_57495; ({ const Value t126633[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_57492)))}; invoke(t126632, NM(213), SITE(85359), t126633, uint32_t(3)); }); });
(void)({ const Value t126634 = P14_57495; ({ const Value t126635[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_57496}; invoke(t126634, NM(211), SITE(85360), t126635, uint32_t(2)); }); });
(void)({ const Value t126636 = P14_57495; ({ const Value t126637[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t126638[] = {({ const Value t126639 = K_57464; ({ const Value t126640[] = {({ const Value t126641 = K_57464; ({ const Value t126642[] = {({ const Value t126643 = L2_57470; ({ const Value t126644[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t126643, NM(237), SITE(85361), t126644, uint32_t(1)); }); }), get(L2_57470, NM(246), SITE(85362)), Value(0.3)}; invoke(t126641, NM(199), SITE(85363), t126642, uint32_t(3)); }); }), G.WARM3_275, Value((0.55 * num(({ const Value t126645 = L2_57470; ({ const Value t126646[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t126645, NM(81), SITE(85364), t126646, uint32_t(4)); }); }))))}; invoke(t126639, NM(199), SITE(85365), t126640, uint32_t(3)); }); })}; call(css11_57469, undefined, t126638, uint32_t(1)); })}; invoke(t126636, NM(211), SITE(85366), t126637, uint32_t(2)); }); });
if ((m3_57492 > 5.0)) {
{
{ double u_57499 = 0.0;
for (; (u_57499 < 3.0); (u_57499 = (u_57499 + 1.0))) {
if (less(({ const Value t126648[] = {get(i_57465, NM(86), SITE(85367)), e_57491, Value(u_57499)}; call(G.hash_29, undefined, t126648, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t126649 = P14_57495; ({ const Value t126650[] = {Value(((-0.62) + (u_57499 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t126649, NM(215), SITE(85368), t126650, uint32_t(5)); }); });
(void)({ const Value t126651 = P14_57495; ({ const Value t126652[] = {Value(((-0.84) + (u_57499 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t126654 = G.SUITS__1640; element(t126654, Jmod(({ double t126653 = (num(e_57491) * 3.0); (t126653 + u_57499); }), 6.0)); }), Value(false)}; invoke(t126651, NM(212), SITE(85369), t126652, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t126655 = P14_57495; ({ const Value t126656[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_57495, NM(205), SITE(85370)), Value(1.0)}; invoke(t126655, NM(213), SITE(85371), t126656, uint32_t(3)); }); });
if (truthy(({ const Value t126657[] = {K_57464}; call(G.snowy_1628, undefined, t126657, uint32_t(1)); }))) {
(void)({ const Value t126658 = P14_57495; ({ const Value t126659[] = {({ const Value t126660 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t126661[] = {Value(function(w9163, "", 1, {}, 2))}; invoke(t126660, NM(41), SITE(85372), t126661, uint32_t(1)); }); }), ({ Value t126662 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t126662, Jmod(num(e_57491), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_57492)))}; invoke(t126658, NM(213), SITE(85373), t126659, uint32_t(3)); }); });
} else {
if (less(({ const Value t126663[] = {get(i_57465, NM(86), SITE(85374)), e_57491, Value(9.0)}; call(G.hash_29, undefined, t126663, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t126664(listed({Value((-0.45)), Value(0.45)})); t126664.next();) { Value a2_57501 = t126664.now();
(void)({ const Value t126665 = P14_57495; ({ const Value t126666[] = {a2_57501, Value((-3.3)), Value(0.33), null}; invoke(t126665, NM(215), SITE(85375), t126666, uint32_t(4)); }); });
}
(void)({ const Value t126667 = P14_57495; ({ const Value t126668[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t126667, NM(213), SITE(85376), t126668, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// firs 58330
Value w9326(const Call& c) { (void)c;     Value r_58200 = c[0]; Value d_58201 = c[1]; Value H6_58202 = c[2]; 
return (less(H6_58202, Value(1650.0), 1) ? (less(r_58200, Value(0.42), 0) ? listed({TX(1756), Value(9.0), Value(18.0)}) : (less(r_58200, Value(0.6), 0) ? listed({TX(92), Value(7.0), Value(14.0)}) : (less(r_58200, Value(0.8), 0) ? listed({TX(6871), Value(0.9), Value(2.0)}) : listed({TX(97), Value(0.8), Value(2.6)})))) : (less(r_58200, Value(0.6), 0) ? listed({TX(92), Value(12.0), Value(26.0)}) : (less(r_58200, Value(0.8), 0) ? listed({TX(1756), Value(12.0), Value(24.0)}) : (less(r_58200, Value(0.87), 0) ? listed({TX(72), Value(8.0), Value(15.0)}) : (less(r_58200, Value(0.92), 0) ? listed({TX(79), Value(1.2), Value(3.0)}) : listed({TX(97), Value(0.8), Value(2.4)}))))));
}
// function 60321
Value w9499(const Call& c) { (void)c;   const Value k_59129 = c.fn->held_()[0];  Value q2_59134 = c[0]; 
return Value(equal(q2_59134, k_59129));
}
// ponderosa 60646
Value w9543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131152[] = {Value(6.0), G.jeffrey_1800}; call(G.set4_1795, undefined, t131152, uint32_t(2)); });
}
// function 61370
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     const Value t131380 = listOf(c[0]); Value k_59463 = element(t131380, 0.0); Value f3_59464 = element(t131380, 1.0); 
return listed({k_59463, (truthy(({ const Value t131383 = G.FLOAT2_1837; ({ const Value t131384[] = {k_59463}; invoke(t131383, NM(249), SITE(88291), t131384, uint32_t(1)); }); })) ? f3_59464 : ({ const Value t131381 = global(NM(2), SITE(88289)); ({ const Value t131382[] = {Value(function(w9585, "", 3, {f3_59464}, 2)), made(SHAPE(802), {f3_59464})}; invoke(t131381, NM(406), SITE(88290), t131382, uint32_t(2)); }); }))});
}
// species 61559
Value w9602(const Call& c) { (void)c;     Value r_59495 = c[0]; 
return (less(r_59495, Value(0.4), 0) ? listed({TX(7238), Value(7.0), Value(13.0)}) : (less(r_59495, Value(0.7), 0) ? listed({TX(7239), Value(4.0), Value(7.0)}) : (less(r_59495, Value(0.9), 0) ? listed({TX(7237), Value(5.0), Value(9.0)}) : listed({TX(7058), Value(0.8), Value(1.5)}))));
}
// species 61698
Value w9606(const Call& c) { (void)c;     Value r_59501 = c[0]; 
return (less(r_59501, Value(0.74), 0) ? listed({TX(7241), Value(17.0), Value(34.0)}) : (less(r_59501, Value(0.86), 0) ? listed({TX(92), Value(12.0), Value(24.0)}) : listed({TX(97), Value(0.8), Value(3.6)})));
}
// function 62669
Value w9680(const Call& c) { (void)c;     Value a2_59859 = c[0]; Value b_59860 = c[1]; 
return Value(({ Value t132181 = element(b_59860, 1.0); (num(t132181) - num(element(a2_59859, 1.0))); }));
}
// prairiedogs 64845
Value w9908(const Call& c) { Globals& G = *now_; (void)c;     Value K_61201 = c[0]; Value q2_61202 = c[1]; Value T4_61203 = c[2]; 
Value P14_61204 = f92(K_61201, T4_61203, undefined); Value hide_61205 = ({ const Value t135743[] = {Value(std::sin(num(({ double t135744 = (num(get(K_61201, NM(105), SITE(90954))) * 0.17); add(Value(t135744), get(q2_61202, NM(92), SITE(90955))); })))), Value(0.86), Value(0.95)}; call(G.ease_28, undefined, t135743, uint32_t(3)); });
{ double e_61206 = 0.0;
for (; (e_61206 < 6.0); (e_61206 = (e_61206 + 1.0))) {
{
Value a2_61207 = ({ double t135748 = ((e_61206 - 2.5) * 1.7); add(Value(t135748), ({ const Value t135746 = T4_61203; ({ const Value t135747[] = {Value(e_61206)}; invoke(t135746, NM(108), SITE(90956), t135747, uint32_t(1)); }); })); }); bool up6_61208 = (std::sin(({ double t135749 = (num(get(K_61201, NM(105), SITE(90957))) * 0.3); (t135749 + (e_61206 * 2.0)); })) > 0.3);
(void)({ const Value t135750 = P14_61204; ({ const Value t135751[] = {listed({listed({Value((num(a2_61207) - 0.6)), Value(0.0)}), listed({Value((num(a2_61207) - 0.25)), Value(0.2)}), listed({add(a2_61207, Value(0.25)), Value(0.2)}), listed({add(a2_61207, Value(0.6)), Value(0.0)})}), ({ const Value t135752 = K_61201; ({ const Value t135753[] = {({ const Value t135754 = get(K_61201, NM(154), SITE(90958)); ({ const Value t135755[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t135754, NM(237), SITE(90959), t135755, uint32_t(1)); }); }), Value(0.5)}; invoke(t135752, NM(253), SITE(90960), t135753, uint32_t(2)); }); })}; invoke(t135750, NM(211), SITE(90961), t135751, uint32_t(2)); }); });
if ((less(hide_61205, Value(0.5), 0) || (e_61206 == 1.0))) {
(void)({ const Value t135756 = K_61201; ({ const Value t135757[] = {((up6_61208 || (e_61206 == 1.0)) ? TX(6070) : TX(731)), add(add(get(q2_61202, NM(64), SITE(90962)), a2_61207), Value(0.1)), get(q2_61202, NM(88), SITE(90963)), made(SHAPE(1605), {Value((truthy(double(i32(e_61206) & i32(1.0))) ? 1.0 : (-1.0))), TX(7390), Value(0.72), Value(({ Value t135760 = element(({ const Value t135758 = T4_61203; ({ const Value t135759[] = {add(get(q2_61202, NM(64), SITE(90964)), a2_61207)}; invoke(t135758, NM(6), SITE(90965), t135759, uint32_t(1)); }); }), 1.0); (num(t135760) - (0.14 * num(get(T4_61203, NM(200), SITE(90966))))); }))})}; invoke(t135756, NM(926), SITE(90967), t135757, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// wash3 65087
Value w9941(const Call& c) { (void)c;     Value K_61373 = c[0]; Value P14_61374 = c[1]; Value l_61375 = c[2]; Value col_61376 = c[3]; Value t136178 = c[4]; if (t136178.undef()) t136178 = Value(0.5); Value al_61377 = t136178; 
double v_61378 = (num(get(get(K_61373, NM(154), SITE(91250)), NM(189), SITE(91251))) * num(al_61377));
if ((v_61378 < 0.02)) {
return undefined;
}
Value c2_61379 = get(K_61373, NM(110), SITE(91252));
double a0_61380 = 1000000000.0; double a1_61381 = (-1000000000.0);
for (Walk t136179(l_61375); t136179.next();) { const Value t136180 = listOf(t136179.now()); Value b_61383 = element(t136180, 1.0);
{
(void)(a0_61380 = Jmin(a0_61380, Jmax(0.0, num(b_61383))));
(void)(a1_61381 = Jmax(a1_61381, num(b_61383)));
}
}
Value g_61382 = ({ const Value t136181 = c2_61379; ({ const Value t136182[] = {Value(0.0), ({ const Value t136183 = P14_61374; ({ const Value t136184[] = {Value(a0_61380)}; invoke(t136183, NM(207), SITE(91253), t136184, uint32_t(1)); }); }), Value(0.0), ({ const Value t136185 = P14_61374; ({ const Value t136186[] = {Value(a1_61381)}; invoke(t136185, NM(207), SITE(91254), t136186, uint32_t(1)); }); })}; invoke(t136181, NM(233), SITE(91255), t136182, uint32_t(4)); }); });
(void)({ const Value t136187 = g_61382; ({ const Value t136188[] = {Value(0.0), ({ const Value t136189 = K_61373; ({ const Value t136190[] = {col_61376, Value(v_61378)}; invoke(t136189, NM(198), SITE(91256), t136190, uint32_t(2)); }); })}; invoke(t136187, NM(234), SITE(91257), t136188, uint32_t(2)); }); });
(void)({ const Value t136191 = g_61382; ({ const Value t136192[] = {Value(0.5), ({ const Value t136193 = K_61373; ({ const Value t136194[] = {col_61376, Value((v_61378 * 0.55))}; invoke(t136193, NM(198), SITE(91258), t136194, uint32_t(2)); }); })}; invoke(t136191, NM(234), SITE(91259), t136192, uint32_t(2)); }); });
(void)({ const Value t136195 = g_61382; ({ const Value t136196[] = {Value(1.0), ({ const Value t136197 = K_61373; ({ const Value t136198[] = {col_61376, Value((v_61378 * 0.22))}; invoke(t136197, NM(198), SITE(91260), t136198, uint32_t(2)); }); })}; invoke(t136195, NM(234), SITE(91261), t136196, uint32_t(2)); }); });
(void)({ const Value t136199 = P14_61374; ({ const Value t136200[] = {l_61375}; invoke(t136199, NM(210), SITE(91262), t136200, uint32_t(1)); }); });
(void)({ const Value t136201 = g_61382; set(c2_61379, NM(49), t136201, SITE(91263)); t136201; });
(void)({ const Value t136202 = c2_61379; invoke(t136202, NM(143), SITE(91264), nullptr, uint32_t(0)); });
return undefined;
}
// pool2 65116
Value w9949(const Call& c) { (void)c;     Value K_61419 = c[0]; Value P14_61420 = c[1]; Value a2_61421 = c[2]; Value w_61422 = c[3]; Value t136221 = c[4]; if (t136221.undef()) t136221 = Value(0.5); Value y_61423 = t136221; 
(void)({ const Value t136222 = P14_61420; ({ const Value t136223[] = {Value((num(a2_61421) - 0.6)), Value((-1.4)), add(w_61422, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t136222, NM(212), SITE(91272), t136223, uint32_t(5)); }); });
(void)({ const Value t136224 = P14_61420; ({ const Value t136225[] = {listed({listed({a2_61421, y_61423}), listed({add(a2_61421, Value(1.4)), add(y_61423, Value(0.7))}), listed({Value((num(add(a2_61421, w_61422)) - 1.4)), add(y_61423, Value(0.7))}), listed({add(a2_61421, w_61422), y_61423})}), ({ const Value t136226 = K_61419; ({ const Value t136227[] = {({ const Value t136228 = K_61419; ({ const Value t136229[] = {({ const Value t136230 = K_61419; ({ const Value t136231[] = {get(get(K_61419, NM(154), SITE(91273)), NM(246), SITE(91274)), ({ const Value t136232 = get(K_61419, NM(154), SITE(91275)); ({ const Value t136233[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t136232, NM(237), SITE(91276), t136233, uint32_t(1)); }); }), Value(0.4)}; invoke(t136230, NM(199), SITE(91277), t136231, uint32_t(3)); }); }), get(get(K_61419, NM(154), SITE(91278)), NM(63), SITE(91279)), Value(0.2)}; invoke(t136228, NM(199), SITE(91280), t136229, uint32_t(3)); }); })}; invoke(t136226, NM(198), SITE(91281), t136227, uint32_t(1)); }); }), Value(false)}; invoke(t136224, NM(211), SITE(91282), t136225, uint32_t(3)); }); });
return undefined;
}
// function 65517
Value w9974(const Call& c) { (void)c;     Value __61643 = c[0]; Value e_61644 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_61644) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_61644) * 4.0))), Value(1.9)})});
}
// day9 65970
Value w9999(const Call& c) { (void)c;     Value e_61794 = c[0]; 
return Value(less(get(e_61794, NM(189), SITE(91965)), Value(0.6), 0));
}
// P25 66779
Value w10087(const Call& c) { (void)c;     Value t_62123 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_62123 : ({ const Value t137762[] = {t_62123}; construct(global(NM(348), SITE(92079)), t137762, uint32_t(1)); }));
}
// basin 66895
Value w10098(const Call& c) { (void)c;     Value P14_62181 = c[0]; Value col_62182 = c[1]; Value up6_62183 = c[2]; Value fill_62184 = c[3]; 
(void)({ const Value t137857 = P14_62181; ({ const Value t137858[] = {listed({listed({Value((-0.3)), add(up6_62183, Value(0.16))}), listed({Value((-0.2)), up6_62183}), listed({Value(0.2), up6_62183}), listed({Value(0.3), add(up6_62183, Value(0.16))})}), col_62182}; invoke(t137857, NM(211), SITE(92119), t137858, uint32_t(2)); }); });
if (truthy(fill_62184)) {
(void)({ const Value t137859 = P14_62181; ({ const Value t137860[] = {listed({listed({Value((-0.27)), add(up6_62183, Value(0.16))}), listed({Value((-0.1)), add(up6_62183, Value(0.32))}), listed({Value(0.12), add(up6_62183, Value(0.33))}), listed({Value(0.27), add(up6_62183, Value(0.16))})}), fill_62184}; invoke(t137859, NM(211), SITE(92120), t137860, uint32_t(2)); }); });
}
return undefined;
}
// pupils 67132
Value w10156(const Call& c) { Globals& G = *now_; (void)c;     Value K_62427 = c[0]; Value q2_62428 = c[1]; Value T4_62429 = c[2]; 
const Value t138271 = listOf(({ const Value t138270[] = {K_62427, q2_62428, T4_62429, Value(40.0), Value(1.1)}; call(G.walkOf_2006, undefined, t138270, uint32_t(5)); })); Value X_62430 = element(t138271, 0.0); Value dir_62431 = element(t138271, 1.0); Value walk4_62432 = element(t138271, 2.0); Value col_62433 = ({ Value t138274 = listed({listed({TX(7478), TX(7479)}), listed({TX(7480), TX(7481)}), listed({TX(546), TX(7482)})}); element(t138274, double(i32((num(({ const Value t138272 = T4_62429; ({ const Value t138273[] = {Value(3.0)}; invoke(t138272, NM(108), SITE(92374), t138273, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_62434 = ({ const Value t138275[] = {T4_62429, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_1999, undefined, t138275, uint32_t(4)); });
{ double j_62435 = 0.0;
for (; less(Value(j_62435), n3_62434, 0); (j_62435 = (j_62435 + 1.0))) {
(void)({ const Value t138277 = K_62427; ({ const Value t138278[] = {Value((num(X_62430) - (num(dir_62431) * ({ double t138280 = (j_62435 * 0.95); (t138280 + (({ double t138279 = j_62435; (t138279 == (num(n3_62434) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_62427, NM(105), SITE(92375))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t138281 = get(q2_62428, NM(88), SITE(92376)); add(t138281, Value((0.5 * Jmod(j_62435, 3.0)))); })) - 0.4)), ({ Obj* t138282 = object(8); copyInto(t138282, ({ const Value t138283 = K_62427; ({ const Value t138284[] = {({ Value t138285 = get(q2_62428, NM(92), SITE(92377)); add(t138285, Value(j_62435)); })}; invoke(t138283, NM(330), SITE(92378), t138284, uint32_t(1)); }); })); t138282->put(NM(112), element(col_62433, 0.0)); t138282->put(NM(113), element(col_62433, 1.0)); t138282->put(NM(117), Value((0.66 + (0.18 * num(({ const Value t138286 = T4_62429; ({ const Value t138287[] = {Value((10.0 + j_62435))}; invoke(t138286, NM(108), SITE(92379), t138287, uint32_t(1)); }); })))))); t138282->put(NM(96), dir_62431); t138282->put(NM(93), Value(({ double t138288 = (num(walk4_62432) * 1.35); (t138288 + (j_62435 * 2.0)); }))); t138282->put(NM(10), (truthy(double(i32(j_62435) & i32(1.0))) ? TX(62) : ({ 0.0; undefined; }))); t138282->put(NM(129), TX(7483)); Value{t138282}; })}; invoke(t138277, NM(107), SITE(92380), t138278, uint32_t(3)); }); });
} }
return undefined;
}
// streetAll 68784
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value land_63318 = c[0]; Value t141068 = c[1]; if (t141068.undef()) t141068 = TX(26); Value own8_63319 = t141068; 
(void)(own8_63319 = ({ const Value t141069 = own8_63319; ({ const Value t141070[] = {TX(190)}; invoke(t141069, NM(45), SITE(94257), t141070, uint32_t(1)); }); }));
for (Walk t141071(({ const Value t141073 = global(NM(2), SITE(94258)); ({ const Value t141074[] = {get(land_63318, NM(1344), SITE(94259))}; invoke(t141073, NM(3), SITE(94260), t141074, uint32_t(1)); }); })); t141071.next();) { const Value t141072 = listOf(t141071.now()); Value k_63320 = element(t141072, 0.0); Value f3_63321 = element(t141072, 1.0);
{
Value b_63322 = ({ Value t141076; t141076 = ({ const Value t141077 = get(land_63318, NM(956), SITE(94261)); if (t141077.none()) goto L141075; element(t141077, k_63320); }); L141075: t141076; }); Value w_63323 = ({ const Value t141082 = ({ Value t141079; t141079 = ({ const Value t141081 = ({ const Value t141080 = b_63322; if (t141080.none()) goto L141078; get(t141080, NM(160), SITE(94262)); }); if (t141081.none()) goto L141078; element(t141081, 0.0); }); L141078: t141079; }); truthy(t141082) ? t141082 : Value(0.0); }); Value heap5_63324 = ({ const Value t141088 = ({ const Value t141085 = ({ const Value t141084 = ({ const Value t141083 = b_63322; !truthy(t141083) ? t141083 : Value(less(w_63323, Value(7.0), 1)); }); !truthy(t141084) ? t141084 : Value(less(w_63323, Value(130.0), 0)); }); !truthy(t141085) ? t141085 : Value(!equal(get(b_63322, NM(6), SITE(94263)), Value((-1.0)))); }); !truthy(t141088) ? t141088 : Value(!truthy(({ const Value t141086 = own8_63319; ({ const Value t141087[] = {k_63320}; invoke(t141086, NM(249), SITE(94264), t141087, uint32_t(1)); }); }))); });
(void)({ Value t141099 = get(land_63318, NM(1344), SITE(94267)); ({ const Value t141098 = ({ const Value t141089[] = {f3_63321, ({ const Value t141094 = ({ Value t141091; t141091 = ({ const Value t141092 = b_63322; if (t141092.none()) goto L141090; get(t141092, NM(173), SITE(94265)); }); L141090: t141091; }); truthy(t141094) ? t141094 : Value(((num(({ const Value t141093 = w_63323; truthy(t141093) ? t141093 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t141096; t141096 = ({ const Value t141097 = b_63322; if (t141097.none()) goto L141095; get(t141097, NM(401), SITE(94266)); }); L141095: t141096; }))), Value(function(w10324, "", 0, {heap5_63324, land_63318, k_63320}, 2))}; call(G.onStreet_2043, undefined, t141089, uint32_t(4)); }); put(t141099, k_63320, t141098); t141098; }); });
}
}
return undefined;
}
// grill 69093
Value w10360(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63430 = c[0]; 
const Value t141439 = S37_63430; needObject(t141439); Value P14_63431 = get(t141439, NM(614), SITE(94470)); Value mat5_63432 = get(t141439, NM(206), SITE(94471)); Value K_63433 = get(t141439, NM(968), SITE(94472));
(void)({ const Value t141440[] = {S37_63430, Value(0.3), ({ const Value t141441 = S37_63430; ({ const Value t141442[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141441, NM(899), SITE(94473), t141442, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141440, uint32_t(3)); });
(void)({ const Value t141443 = P14_63431; ({ const Value t141444[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t141445[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_63432, undefined, t141445, uint32_t(1)); })}; invoke(t141443, NM(212), SITE(94474), t141444, uint32_t(5)); }); });
(void)({ const Value t141446 = P14_63431; ({ const Value t141447[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_63430, NM(205), SITE(94475)), Value(1.3)}; invoke(t141446, NM(213), SITE(94476), t141447, uint32_t(3)); }); });
(void)({ const Value t141448 = S37_63430; ({ const Value t141449[] = {Value(function(w10361, "", 0, {P14_63431, K_63433, S37_63430, mat5_63432}, 2))}; invoke(t141448, NM(1015), SITE(94477), t141449, uint32_t(1)); }); });
(void)f2593(S37_63430, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_63430, NM(190), SITE(94478)), Value(0.03), 1)) {
(void)({ const Value t141450[] = {K_63433, ({ const Value t141451 = P14_63431; ({ const Value t141452[] = {Value(0.0)}; invoke(t141451, NM(90), SITE(94479), t141452, uint32_t(1)); }); }), ({ const Value t141453 = P14_63431; ({ const Value t141454[] = {Value(0.9)}; invoke(t141453, NM(207), SITE(94480), t141454, uint32_t(1)); }); }), Value((3.6 * num(get(S37_63430, NM(200), SITE(94481))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_63430, NM(190), SITE(94482)))))}; call(G.glow_1731, undefined, t141450, uint32_t(6)); });
}
(void)({ const Value t141455 = S37_63430; ({ const Value t141456[] = {Value((-1.5)), made(SHAPE(1670), {Value(0.2), TX(615), Value(1.0), Value(1.0)})}; invoke(t141455, NM(107), SITE(94483), t141456, uint32_t(2)); }); });
(void)({ const Value t141457[] = {S37_63430, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2056, undefined, t141457, uint32_t(2)); });
(void)({ const Value t141458 = S37_63430; ({ const Value t141459[] = {Value(0.3), Value(1.9)}; invoke(t141458, NM(1526), SITE(94484), t141459, uint32_t(2)); }); });
return undefined;
}
// text 69492
Value w10410(const Call& c) { (void)c;   const Value m3_63563 = c.fn->held_()[0]; const Value K_63560 = c.fn->held_()[1]; const Value c2_63566 = c.fn->held_()[2]; const Value X_63567 = c.fn->held_()[3]; const Value Y_63568 = c.fn->held_()[4]; const Value x_63561 = c.fn->held_()[5]; const Value dir_63565 = c.fn->held_()[6]; const Value y_63562 = c.fn->held_()[7];  Value t_63597 = c[0]; Value a2_63598 = c[1]; Value b_63599 = c[2]; Value h4_63600 = c[3]; Value col_63601 = c[4]; Value t141928 = c[5]; if (t141928.undef()) t141928 = TX(34); Value al_63602 = t141928; Value t141929 = c[6]; if (t141929.undef()) t141929 = Value(700.0); Value w_63603 = t141929; 
if (((num(h4_63600) * num(m3_63563)) < 3.4)) {
return undefined;
}
(void)({ const Value t141932 = ({ const Value t141930 = K_63560; ({ const Value t141931[] = {Value((num(h4_63600) * num(m3_63563))), w_63603}; invoke(t141930, NM(255), SITE(94763), t141931, uint32_t(2)); }); }); set(c2_63566, NM(48), t141932, SITE(94764)); t141932; });
(void)({ const Value t141933 = al_63602; set(c2_63566, NM(52), t141933, SITE(94765)); t141933; });
(void)({ const Value t141934 = col_63601; set(c2_63566, NM(49), t141934, SITE(94766)); t141934; });
(void)({ const Value t141935 = c2_63566; ({ const Value t141936[] = {t_63597, f10403(a2_63598, x_63561, m3_63563, dir_63565), Value(f10404(b_63599, y_63562, m3_63563))}; invoke(t141935, NM(53), SITE(94767), t141936, uint32_t(3)); }); });
(void)({ const Value t141937 = TX(35); set(c2_63566, NM(52), t141937, SITE(94768)); t141937; });
return undefined;
}
// monks 71308
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value K_64514 = c[0]; Value q2_64515 = c[1]; Value T4_64516 = c[2]; 
double n3_64517 = (4.0 + double(i32((num(({ const Value t144461 = T4_64516; ({ const Value t144462[] = {Value(1.0)}; invoke(t144461, NM(108), SITE(96341), t144462, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_64518 = (less(({ const Value t144463 = T4_64516; ({ const Value t144464[] = {Value(2.0)}; invoke(t144463, NM(108), SITE(96342), t144464, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64519 = (Jmod(({ double t144467 = (num(get(K_64514, NM(105), SITE(96343))) * 0.8); (t144467 + (num(({ const Value t144465 = T4_64516; ({ const Value t144466[] = {Value(3.0)}; invoke(t144465, NM(108), SITE(96344), t144466, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t144468 = K_64514; ({ const Value t144469[] = {get(q2_64515, NM(64), SITE(96345)), add(get(q2_64515, NM(88), SITE(96346)), Value(0.8)), ({ Obj* t144470 = object(3); copyInto(t144470, ({ const Value t144471 = K_64514; ({ const Value t144472[] = {get(q2_64515, NM(92), SITE(96347))}; invoke(t144471, NM(330), SITE(96348), t144472, uint32_t(1)); }); })); t144470->put(NM(95), TX(647)); t144470->put(NM(96), Value((-dir_64518))); Value{t144470}; })}; invoke(t144468, NM(107), SITE(96349), t144469, uint32_t(3)); }); });
{ double j_64520 = 0.0;
for (; (j_64520 < n3_64517); (j_64520 = (j_64520 + 1.0))) {
{
Value X_64521 = ({ Value t144474 = get(q2_64515, NM(64), SITE(96350)); add(t144474, Value((dir_64518 * (u_64519 - (j_64520 * 1.5))))); }); double k_64522 = ((j_64520 > (n3_64517 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t144475 = K_64514; ({ const Value t144476[] = {X_64521, get(q2_64515, NM(88), SITE(96351)), made(SHAPE(1680), {TX(7574), TX(7575), TX(7576), Value(((u_64519 * 4.0) + j_64520)), Value(dir_64518), Value(k_64522)})}; invoke(t144475, NM(107), SITE(96352), t144476, uint32_t(3)); }); });
const Value t144478 = listOf(({ const Value t144477[] = {K_64514, X_64521, get(q2_64515, NM(88), SITE(96353))}; call(G.foot4_2120, undefined, t144477, uint32_t(3)); })); Value x_64523 = element(t144478, 0.0); Value y_64524 = element(t144478, 1.0); Value m3_64525 = element(t144478, 2.0); Value P14_64526 = ({ const Value t144479[] = {K_64514, x_64523, y_64524, Value((num(m3_64525) * k_64522)), get(T4_64516, NM(205), SITE(96354)), Value(dir_64518)}; call(G.pen5_2078, undefined, t144479, uint32_t(6)); });
if (less(m3_64525, Value(3.0), 0)) {
continue;
}
(void)({ const Value t144480 = P14_64526; ({ const Value t144481[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_64519 * 4.0) + j_64520)))))})}), ({ const Value t144482 = T4_64516; ({ const Value t144483[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t144482, NM(143), SITE(96355), t144483, uint32_t(1)); }); })}; invoke(t144480, NM(211), SITE(96356), t144481, uint32_t(2)); }); });
(void)({ const Value t144484 = P14_64526; ({ const Value t144485[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t144486 = K_64514; ({ const Value t144487[] = {G.BLACK11_2070, Value(0.25)}; invoke(t144486, NM(198), SITE(96357), t144487, uint32_t(2)); }); }), Value(0.8)}; invoke(t144484, NM(213), SITE(96358), t144485, uint32_t(3)); }); });
(void)({ const Value t144488 = P14_64526; ({ const Value t144489[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t144490 = T4_64516; ({ const Value t144491[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t144490, NM(143), SITE(96359), t144491, uint32_t(1)); }); }), Value(true)}; invoke(t144488, NM(215), SITE(96360), t144489, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 72816
Value w10597(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_65014 = c.fn->held_()[0]; const Value K_65010 = c.fn->held_()[1]; const Value T4_65012 = c.fn->held_()[2];  const Value t145879 = listOf(c[0]); Value a2_65043 = element(t145879, 0.0); Value b_65044 = element(t145879, 1.0); Value e_65045 = c[1]; 
return ({ const Value t145885 = e_65045; !truthy(t145885) ? t145885 : ({ const Value t145880 = P14_65014; ({ const Value t145881[] = {listed({listed({Value((num(a2_65043) - 0.3)), b_65044}), listed({add(a2_65043, Value(0.3)), b_65044}), listed({add(a2_65043, Value((0.04 * std::sin(num(add(Value((num(get(K_65010, NM(105), SITE(97312))) * 3.0)), e_65045)))))), Value((num(b_65044) - 0.6))})}), ({ const Value t145882 = T4_65012; ({ const Value t145883[] = {({ Value t145884 = G.FRUIT3_2130; element(t145884, Jmod(num(e_65045), 5.0)); })}; invoke(t145882, NM(206), SITE(97313), t145883, uint32_t(1)); }); }), Value(false)}; invoke(t145880, NM(211), SITE(97314), t145881, uint32_t(3)); }); }); });
}
// ringlight 74335
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value K_65920 = c[0]; Value i_65921 = c[1]; Value T4_65922 = c[2]; 
Value P14_65923 = ({ const Value t148347[] = {K_65920, T4_65922}; call(G.P02_2186, undefined, t148347, uint32_t(2)); }); Value red_65924 = ({ const Value t148348 = T4_65922; ({ const Value t148349[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t148348, NM(206), SITE(98760), t148349, uint32_t(1)); }); }); Value w_65925 = ({ const Value t148350 = T4_65922; ({ const Value t148351[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t148350, NM(206), SITE(98761), t148351, uint32_t(1)); }); }); const Value t148352 = K_65920; needObject(t148352); Value L2_65926 = get(t148352, NM(154), SITE(98762)); Value c2_65927 = get(t148352, NM(110), SITE(98763));
{ double e_65930 = 0.0;
for (; (e_65930 < 5.0); (e_65930 = (e_65930 + 1.0))) {
{
double a2_65931 = (e_65930 * 4.0); double b_65932 = (a2_65931 + 4.0);
(void)({ const Value t148354 = P14_65923; ({ const Value t148355[] = {listed({listed({Value((-f10712(a2_65931))), Value(a2_65931)}), listed({Value((-f10712(b_65932))), Value(b_65932)}), listed({Value(f10712(b_65932)), Value(b_65932)}), listed({Value(f10712(a2_65931)), Value(a2_65931)})}), (truthy(double(i32(e_65930) & i32(1.0))) ? w_65925 : red_65924)}; invoke(t148354, NM(211), SITE(98764), t148355, uint32_t(2)); }); });
}
} }
(void)({ const Value t148356 = P14_65923; ({ const Value t148357[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t148358 = T4_65922; ({ const Value t148359[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t148358, NM(206), SITE(98765), t148359, uint32_t(1)); }); })}; invoke(t148356, NM(212), SITE(98766), t148357, uint32_t(5)); }); });
(void)({ const Value t148360 = P14_65923; ({ const Value t148361[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t148362 = K_65920; ({ const Value t148363[] = {({ const Value t148364 = K_65920; ({ const Value t148365[] = {({ const Value t148366 = L2_65926; ({ const Value t148367[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t148366, NM(237), SITE(98767), t148367, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_65926, NM(189), SITE(98768))}; invoke(t148364, NM(199), SITE(98769), t148365, uint32_t(3)); }); })}; invoke(t148362, NM(198), SITE(98770), t148363, uint32_t(1)); }); })}; invoke(t148360, NM(212), SITE(98771), t148361, uint32_t(5)); }); });
(void)({ const Value t148368 = P14_65923; ({ const Value t148369[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_65924}; invoke(t148368, NM(211), SITE(98772), t148369, uint32_t(2)); }); });
(void)({ const Value t148370 = P14_65923; ({ const Value t148371[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_65925}; invoke(t148370, NM(212), SITE(98773), t148371, uint32_t(5)); }); });
(void)({ const Value t148372 = P14_65923; ({ const Value t148373[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_65924}; invoke(t148372, NM(211), SITE(98774), t148373, uint32_t(2)); }); });
(void)({ const Value t148374 = P14_65923; ({ const Value t148375[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t148376[] = {K_65920, Value(0.3)}; call(G.pane3_2077, undefined, t148376, uint32_t(2)); })}; invoke(t148374, NM(212), SITE(98775), t148375, uint32_t(5)); }); });
(void)({ const Value t148377 = P14_65923; ({ const Value t148378[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t148379[] = {K_65920, Value(0.6)}; call(G.pane3_2077, undefined, t148379, uint32_t(2)); })}; invoke(t148377, NM(212), SITE(98776), t148378, uint32_t(5)); }); });
if (less(get(L2_65926, NM(189), SITE(98777)), Value(0.05), 1)) {
{
Value a2_65933 = ({ double t148380 = (num(get(K_65920, NM(105), SITE(98778))) * 0.8); add(Value(t148380), get(i_65921, NM(86), SITE(98779))); }); double k_65934 = std::cos(num(a2_65933)); Value x_65935 = ({ const Value t148381 = P14_65923; ({ const Value t148382[] = {Value(0.0)}; invoke(t148381, NM(90), SITE(98780), t148382, uint32_t(1)); }); }); Value y_65936 = ({ const Value t148383 = P14_65923; ({ const Value t148384[] = {Value(21.4)}; invoke(t148383, NM(207), SITE(98781), t148384, uint32_t(1)); }); });
(void)({ const Value t148385[] = {K_65920, x_65935, y_65936, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_65933))), 6.0))) * num(get(T4_65922, NM(200), SITE(98782))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L2_65926, NM(189), SITE(98783))}; call(G.glow2_2079, undefined, t148385, uint32_t(6)); });
Value g_65937 = ({ const Value t148386 = c2_65927; ({ const Value t148387[] = {x_65935, y_65936, add(x_65935, Value((k_65934 * 240.0))), y_65936}; invoke(t148386, NM(233), SITE(98784), t148387, uint32_t(4)); }); });
(void)({ const Value t148388 = g_65937; ({ const Value t148389[] = {Value(0.0), ({ const Value t148390 = K_65920; ({ const Value t148391[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L2_65926, NM(189), SITE(98785)))))}; invoke(t148390, NM(198), SITE(98786), t148391, uint32_t(2)); }); })}; invoke(t148388, NM(234), SITE(98787), t148389, uint32_t(2)); }); });
(void)({ const Value t148392 = g_65937; ({ const Value t148393[] = {Value(1.0), ({ const Value t148394 = K_65920; ({ const Value t148395[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t148394, NM(198), SITE(98788), t148395, uint32_t(2)); }); })}; invoke(t148392, NM(234), SITE(98789), t148393, uint32_t(2)); }); });
(void)({ const Value t148396 = g_65937; set(c2_65927, NM(49), t148396, SITE(98790)); t148396; });
(void)({ const Value t148397 = c2_65927; invoke(t148397, NM(141), SITE(98791), nullptr, uint32_t(0)); });
(void)({ const Value t148398 = c2_65927; ({ const Value t148399[] = {x_65935, Value((num(y_65936) - 1.0))}; invoke(t148398, NM(148), SITE(98792), t148399, uint32_t(2)); }); });
(void)({ const Value t148400 = c2_65927; ({ const Value t148401[] = {add(x_65935, Value((k_65934 * 240.0))), Value((num(y_65936) - 11.0))}; invoke(t148400, NM(147), SITE(98793), t148401, uint32_t(2)); }); });
(void)({ const Value t148402 = c2_65927; ({ const Value t148403[] = {add(x_65935, Value((k_65934 * 240.0))), add(y_65936, Value(9.0))}; invoke(t148402, NM(147), SITE(98794), t148403, uint32_t(2)); }); });
(void)({ const Value t148404 = c2_65927; ({ const Value t148405[] = {x_65935, add(y_65936, Value(1.0))}; invoke(t148404, NM(147), SITE(98795), t148405, uint32_t(2)); }); });
(void)({ const Value t148406 = c2_65927; invoke(t148406, NM(143), SITE(98796), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blanketriders 75170
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_66532 = c[0]; Value q2_66533 = c[1]; Value T4_66534 = c[2]; 
double n3_66535 = (1.0 + double(i32((num(({ const Value t150270 = T4_66534; ({ const Value t150271[] = {Value(1.0)}; invoke(t150270, NM(108), SITE(99950), t150271, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_66536 = (less(({ const Value t150272 = T4_66534; ({ const Value t150273[] = {Value(2.0)}; invoke(t150272, NM(108), SITE(99951), t150273, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_66537 = less(({ const Value t150274 = T4_66534; ({ const Value t150275[] = {Value(4.0)}; invoke(t150274, NM(108), SITE(99952), t150275, uint32_t(1)); }); }), Value(0.7), 0); const Value t150277 = listOf((run9_66537 ? ({ const Value t150276[] = {K_66532, T4_66534, Value(1.7), Value(36.0)}; call(G.pace2_2214, undefined, t150276, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_66538 = element(t150277, 0.0); Value a2_66539 = element(t150277, 1.0); Value f3_66540 = get(T4_66534, NM(143), SITE(99953));
(void)({ const Value t150278[] = {K_66532, a2_66539, Value(function(w10798, "", 0, {Value(n3_66535), q2_66533, Value(dir_66536), u_66538, K_66532, T4_66534, Value(run9_66537), f3_66540}, 2))}; call(G.faded_2215, undefined, t150278, uint32_t(3)); });
return undefined;
}
// function 77860
Value w10986(const Call& c) { (void)c;   const Value K_67116 = c.fn->held_()[0];  Value q2_67119 = c[0]; 
return Value(((equal(get(q2_67119, NM(9), SITE(100517)), TX(40)) && ({ double t151422 = (num(get(q2_67119, NM(64), SITE(100518))) - 700.0); less(Value(t151422), get(K_67116, NM(64), SITE(100519)), 0); })) && ({ Value t151423 = add(get(q2_67119, NM(65), SITE(100520)), Value(700.0)); less(t151423, get(K_67116, NM(64), SITE(100521)), 1); })));
}
// small5 77906
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value K_67141 = c[0]; Value T4_67142 = c[1]; 
(void)({ const double t151470 = 0.9; set(get(K_67141, NM(110), SITE(100576)), NM(144), Value(t151470), SITE(100577)); t151470; });
return ({ const Value t151471[] = {K_67141, get(T4_67142, NM(0), SITE(100578)), get(T4_67142, NM(33), SITE(100579)), get(T4_67142, NM(200), SITE(100580)), get(T4_67142, NM(205), SITE(100581))}; call(G.pen5_2078, undefined, t151471, uint32_t(5)); });
}
// col 78471
Value f11037(Value d_67339, Value css11_67326, Value K_67322, Value L2_67327) { 
return ({ const Value t151883[] = {({ const Value t151884 = K_67322; ({ const Value t151885[] = {({ const Value t151886 = K_67322; ({ const Value t151887[] = {d_67339, ({ const Value t151888 = L2_67327; ({ const Value t151889[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t151888, NM(237), SITE(100777), t151889, uint32_t(1)); }); })}; invoke(t151886, NM(256), SITE(100778), t151887, uint32_t(2)); }); }), get(L2_67327, NM(63), SITE(100779)), Value(0.1)}; invoke(t151884, NM(199), SITE(100780), t151885, uint32_t(3)); }); })}; call(css11_67326, undefined, t151883, uint32_t(1)); });
}
// q2 78674
Value f11049(double v_67482, double x_67478, double y_67479) { 
double b_67483 = (M_PI * (1.0 - (v_67482 / 6.0)));
return listed({Value((x_67478 + (std::cos(b_67483) * 5.4))), Value(((y_67479 + 6.6) + (std::sin(b_67483) * 4.0)))});
}
// truckstop 79236
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value K_67864 = c[0]; Value i_67865 = c[1]; Value T4_67866 = c[2]; 
Value P14_67867 = ({ const Value t153668[] = {K_67864, i_67865, T4_67866}; call(G.begin_2315, undefined, t153668, uint32_t(3)); }); Value q2_67868 = ({ const Value t153669 = T4_67866; ({ const Value t153670[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t153669, NM(206), SITE(101834), t153670, uint32_t(1)); }); }); const Value t153671 = K_67864; needObject(t153671); Value L2_67869 = get(t153671, NM(154), SITE(101835));
(void)({ const Value t153672 = P14_67867; ({ const Value t153673[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_67868}; invoke(t153672, NM(212), SITE(101836), t153673, uint32_t(5)); }); });
(void)({ const Value t153674 = P14_67867; ({ const Value t153675[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t153676 = T4_67866; ({ const Value t153677[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t153676, NM(206), SITE(101837), t153677, uint32_t(1)); }); })}; invoke(t153674, NM(212), SITE(101838), t153675, uint32_t(5)); }); });
(void)({ const Value t153678 = P14_67867; ({ const Value t153679[] = {TX(7794), Value(2.0), Value(3.66), Value(0.8), ({ const Value t153680 = K_67864; ({ const Value t153681[] = {G.WHITE15_2304, Value(0.95)}; invoke(t153680, NM(198), SITE(101839), t153681, uint32_t(2)); }); })}; invoke(t153678, NM(60), SITE(101840), t153679, uint32_t(5)); }); });
(void)({ const Value t153682 = P14_67867; ({ const Value t153683[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t153684 = K_67864; ({ const Value t153685[] = {({ const Value t153686 = K_67864; ({ const Value t153687[] = {({ const Value t153688 = L2_67869; ({ const Value t153689[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t153688, NM(237), SITE(101841), t153689, uint32_t(1)); }); }), G.WARM14_2305, Value((0.85 * num(get(L2_67869, NM(189), SITE(101842)))))}; invoke(t153686, NM(199), SITE(101843), t153687, uint32_t(3)); }); })}; invoke(t153684, NM(198), SITE(101844), t153685, uint32_t(1)); }); })}; invoke(t153682, NM(212), SITE(101845), t153683, uint32_t(5)); }); });
(void)({ const Value t153690 = P14_67867; ({ const Value t153691[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t153692 = T4_67866; ({ const Value t153693[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t153692, NM(206), SITE(101846), t153693, uint32_t(1)); }); }), Value(1.4)}; invoke(t153690, NM(213), SITE(101847), t153691, uint32_t(3)); }); });
(void)({ const Value t153694 = P14_67867; ({ const Value t153695[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t153696 = T4_67866; ({ const Value t153697[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t153696, NM(206), SITE(101848), t153697, uint32_t(1)); }); })}; invoke(t153694, NM(212), SITE(101849), t153695, uint32_t(5)); }); });
(void)({ const Value t153698[] = {K_67864, P14_67867, TX(6948), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2073, NM(876), SITE(101850))}; call(G.neonText2_2081, undefined, t153698, uint32_t(7)); });
(void)({ const Value t153699[] = {K_67864, P14_67867, TX(7795), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2073, NM(307), SITE(101851))}; call(G.neonText2_2081, undefined, t153699, uint32_t(7)); });
(void)({ const Value t153700[] = {K_67864, i_67865, Value((num(get(i_67865, NM(88), SITE(101852))) - 5.0)), listed({listed({Value((-32.0)), TX(6951), TX(7499), Value(1.0)}), listed({Value((-52.0)), TX(2036), TX(7796), Value(1.0)}), listed({Value(38.0), TX(6951), TX(6337), Value((-1.0))})})}; call(G.cars4_2318, undefined, t153700, uint32_t(4)); });
(void)({ const Value t153701[] = {K_67864, P14_67867, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2304}; call(G.lampRow_2128, undefined, t153701, uint32_t(4)); });
return undefined;
}
// gatorswim 79712
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value K_68207 = c[0]; Value q2_68208 = c[1]; Value T4_68209 = c[2]; 
Value lev_68210 = ({ const Value t154652[] = {K_68207, get(q2_68208, NM(64), SITE(102478))}; call(G.lev__2355, undefined, t154652, uint32_t(2)); }); Value z_68211 = get(q2_68208, NM(88), SITE(102479)); double m3_68212 = ({ Value t154653 = get(K_68207, NM(166), SITE(102480)); (num(t154653) / num(add(z_68211, get(K_68207, NM(257), SITE(102481))))); }); const Value t154658 = listOf(({ const Value t154654[] = {({ Value t154657 = get(K_68207, NM(105), SITE(102482)); add(t154657, Value((num(({ const Value t154655 = T4_68209; ({ const Value t154656[] = {Value(2.0)}; invoke(t154655, NM(108), SITE(102483), t154656, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2348, undefined, t154654, uint32_t(3)); })); Value at14_68213 = element(t154658, 0.0); Value dir_68214 = element(t154658, 1.0); Value P14_68215 = ({ const Value t154659[] = {K_68207, ({ const Value t154660 = K_68207; ({ const Value t154661[] = {add(get(q2_68208, NM(64), SITE(102484)), at14_68213), z_68211}; invoke(t154660, NM(268), SITE(102485), t154661, uint32_t(2)); }); }), ({ const Value t154662 = K_68207; ({ const Value t154663[] = {lev_68210, z_68211}; invoke(t154662, NM(269), SITE(102486), t154663, uint32_t(2)); }); }), Value(m3_68212), get(T4_68209, NM(205), SITE(102487)), dir_68214}; call(G.pen5_2078, undefined, t154659, uint32_t(6)); });
(void)({ const Value t154664 = P14_68215; ({ const Value t154665[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t154666 = T4_68209; ({ const Value t154667[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t154666, NM(143), SITE(102488), t154667, uint32_t(1)); }); })}; invoke(t154664, NM(211), SITE(102489), t154665, uint32_t(2)); }); });
(void)({ const Value t154668 = P14_68215; ({ const Value t154669[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t154670 = K_68207; ({ const Value t154671[] = {({ const Value t154672 = K_68207; ({ const Value t154673[] = {get(get(K_68207, NM(154), SITE(102490)), NM(246), SITE(102491)), G.WHITE15_2304, Value(0.3)}; invoke(t154672, NM(199), SITE(102492), t154673, uint32_t(3)); }); }), Value(0.5)}; invoke(t154670, NM(198), SITE(102493), t154671, uint32_t(2)); }); }), Value(0.8)}; invoke(t154668, NM(213), SITE(102494), t154669, uint32_t(3)); }); });
return undefined;
}
// room 80141
Value w11177(const Call& c) { (void)c;      
return made(SHAPE(1688), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(633)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// function 80314
Value w11193(const Call& c) { (void)c;   const Value K_68462 = c.fn->held_()[0]; const Value i_68464 = c.fn->held_()[1];  Value u_68469 = c[0]; 
return ({ const Value t155415 = get(K_68462, NM(63), SITE(103028)); ({ const Value t155416[] = {add(get(i_68464, NM(64), SITE(103029)), u_68469), get(i_68464, NM(88), SITE(103030))}; invoke(t155415, NM(6), SITE(103031), t155416, uint32_t(2)); }); });
}
// posthouses 81334
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value K_68862 = c[0]; Value i_68863 = c[1]; Value T4_68864 = c[2]; 
Value P14_68865 = ({ const Value t156496[] = {K_68862, T4_68864}; call(G.P04_2379, undefined, t156496, uint32_t(2)); }); Value mat5_68866 = get(T4_68864, NM(206), SITE(103577)); Value pale2_68867 = ({ const Value t156497[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_68866, undefined, t156497, uint32_t(1)); });
{ Box* e_68868 = box(Value(0.0));
for (bool t156498 = false;; t156498 = true) { if (t156498) { e_68868 = box(e_68868->v); (e_68868->v = Value((num(e_68868->v) + 1.0)));
 } if (!less(e_68868->v, Value(5.0), 0)) break;
{
double a2_68870 = ((-46.0) + (num(e_68868->v) * 19.0)); double w_68871 = (11.0 + (3.0 * num(f11251(1.0, T4_68864, e_68868)))); Value wall4_68872 = ({ const Value t156499[] = {({ Value t156501 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t156501, Jmod(num(({ Value t156500 = get(i_68863, NM(86), SITE(103578)); add(t156500, Value((num(e_68868->v) * 5.0))); })), 6.0)); })}; call(mat5_68866, undefined, t156499, uint32_t(1)); }); Value roof4_68873 = ({ const Value t156502[] = {({ Value t156503 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t156503, double(i32((num(f11251(2.0, T4_68864, e_68868)) * 2.6)) | i32(0.0))); })}; call(mat5_68866, undefined, t156502, uint32_t(1)); }); bool three_68874 = less(f11251(3.0, T4_68864, e_68868), Value(0.4), 0); double y02_68875 = 3.0;
(void)({ const Value t156504 = P14_68865; ({ const Value t156505[] = {({ const Value t156506[] = {P14_68865, Value((a2_68870 + 0.3)), Value(((a2_68870 + w_68871) - 0.3)), Value(4.0), Value(0.0), Value(y02_68875)}; call(G.rows__2419, undefined, t156506, uint32_t(6)); }), ({ const Value t156507[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_68866, undefined, t156507, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_68865, NM(200), SITE(103579))))))}; invoke(t156504, NM(213), SITE(103580), t156505, uint32_t(3)); }); });
if (less(f11251(4.0, T4_68864, e_68868), Value(0.7), 0)) {
(void)({ const Value t156508[] = {K_68862, made(SHAPE(430), {({ Value t156509 = listed({TX(2040), TX(198), TX(1274)}); element(t156509, double(i32((num(f11251(5.0, T4_68864, e_68868)) * 3.0)) | i32(0.0))); }), add(add(get(i_68863, NM(64), SITE(103581)), Value(a2_68870)), Value((w_68871 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t156510 = G.COATS4_2320; element(t156510, double(i32((num(f11251(6.0, T4_68864, e_68868)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_68863, NM(88), SITE(103582)), Value(function(w11252, "", 1, {K_68862, i_68863}, 2))}; call(G.park_2319, undefined, t156508, uint32_t(4)); });
}
double h4_68876 = (three_68874 ? 9.0 : 6.0);
(void)({ const Value t156511 = P14_68865; ({ const Value t156512[] = {Value(a2_68870), Value(y02_68875), Value(w_68871), Value(h4_68876), wall4_68872}; invoke(t156511, NM(212), SITE(103583), t156512, uint32_t(5)); }); });
(void)({ const Value t156513 = P14_68865; ({ const Value t156514[] = {listed({listed({Value((a2_68870 - 0.8)), Value(((y02_68875 + h4_68876) - 0.1))}), listed({Value((a2_68870 + (w_68871 * 0.28))), Value(((y02_68875 + h4_68876) + 2.6))}), listed({Value((a2_68870 + (w_68871 * 0.72))), Value(((y02_68875 + h4_68876) + 2.6))}), listed({Value(((a2_68870 + w_68871) + 0.8)), Value(((y02_68875 + h4_68876) - 0.1))})}), roof4_68873}; invoke(t156513, NM(211), SITE(103584), t156514, uint32_t(2)); }); });
if (less(f11251(7.0, T4_68864, e_68868), Value(0.6), 0)) {
{
(void)({ const Value t156515 = P14_68865; ({ const Value t156516[] = {Value((a2_68870 + (w_68871 * 0.34))), Value(((y02_68875 + h4_68876) + 1.8)), Value((w_68871 * 0.32)), Value(2.8), wall4_68872}; invoke(t156515, NM(212), SITE(103585), t156516, uint32_t(5)); }); });
(void)({ const Value t156517 = P14_68865; ({ const Value t156518[] = {Value((a2_68870 + (w_68871 * 0.37))), Value(((y02_68875 + h4_68876) + 2.4)), Value((w_68871 * 0.26)), Value(1.3), ({ const Value t156519[] = {K_68862, f11251(8.0, T4_68864, e_68868)}; call(G.pane3_2077, undefined, t156519, uint32_t(2)); })}; invoke(t156517, NM(212), SITE(103586), t156518, uint32_t(5)); }); });
(void)({ const Value t156520 = P14_68865; ({ const Value t156521[] = {listed({listed({Value((a2_68870 + (w_68871 * 0.28))), Value(((y02_68875 + h4_68876) + 4.5))}), listed({Value((a2_68870 + (w_68871 * 0.5))), Value(((y02_68875 + h4_68876) + 6.2))}), listed({Value((a2_68870 + (w_68871 * 0.72))), Value(((y02_68875 + h4_68876) + 4.5))})}), roof4_68873}; invoke(t156520, NM(211), SITE(103587), t156521, uint32_t(2)); }); });
}
}
{ double f3_68879 = 0.0;
for (; (f3_68879 < (h4_68876 / 3.0)); (f3_68879 = (f3_68879 + 1.0))) {
{
double y_68880 = (y02_68875 + (f3_68879 * 3.0));
for (Walk t156523(listed({Value(0.1), Value(0.4), Value(0.7)})); t156523.next();) { Value u_68881 = t156523.now();
(void)({ const Value t156524 = P14_68865; ({ const Value t156525[] = {Value((a2_68870 + (w_68871 * num(u_68881)))), Value((y_68880 + 0.4)), Value((w_68871 * 0.18)), Value(1.9), ({ const Value t156526[] = {K_68862, ({ const Value t156527[] = {get(i_68863, NM(86), SITE(103588)), Value(({ double t156528 = (num(e_68868->v) * 9.0); (t156528 + f3_68879); })), Value(double(i32((num(u_68881) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t156527, uint32_t(3)); })}; call(G.pane3_2077, undefined, t156526, uint32_t(2)); })}; invoke(t156524, NM(212), SITE(103589), t156525, uint32_t(5)); }); });
}
(void)({ const Value t156529 = P14_68865; ({ const Value t156530[] = {Value((a2_68870 - 0.9)), Value((y_68880 - 0.1)), Value((w_68871 + 1.8)), Value(0.24), pale2_68867}; invoke(t156529, NM(212), SITE(103590), t156530, uint32_t(5)); }); });
(void)({ const Value t156531 = P14_68865; ({ const Value t156532[] = {({ Arr* t156533 = array(3); t156533->push(listed({listed({Value((a2_68870 - 0.8)), Value((y_68880 + 1.0))}), listed({Value(((a2_68870 + w_68871) + 0.8)), Value((y_68880 + 1.0))})})); spread(t156533, ({ const Value t156534[] = {P14_68865, Value((a2_68870 - 0.8)), Value(((a2_68870 + w_68871) + 0.8)), Value(4.0), Value(y_68880), Value((y_68880 + 2.7))}; call(G.rows__2419, undefined, t156534, uint32_t(6)); })); spread(t156533, (less(get(P14_68865, NM(200), SITE(103591)), Value(2.4), 1) ? ({ const Value t156535[] = {P14_68865, Value((a2_68870 - 0.8)), Value(((a2_68870 + w_68871) + 0.8)), Value(20.0), Value(y_68880), Value((y_68880 + 1.0))}; call(G.rows__2419, undefined, t156535, uint32_t(6)); }) : Value(array()))); Value{t156533}; }), pale2_68867, Value(1.0)}; invoke(t156531, NM(213), SITE(103592), t156532, uint32_t(3)); }); });
}
} }
(void)({ const Value t156536 = P14_68865; ({ const Value t156537[] = {listed({listed({listed({Value(((a2_68870 + w_68871) + 0.8)), Value(y02_68875)}), listed({Value(((a2_68870 + w_68871) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_68870 + w_68871) + 0.8)), Value((y02_68875 + 1.0))}), listed({Value(((a2_68870 + w_68871) + 4.0)), Value(1.0)})})}), pale2_68867, Value(1.3)}; invoke(t156536, NM(213), SITE(103593), t156537, uint32_t(3)); }); });
if (less(f11251(9.0, T4_68864, e_68868), Value(0.7), 0)) {
(void)({ double t156540 = (6.0 + (3.0 * num(f11251(10.0, T4_68864, e_68868)))); Value t156541 = ({ Value t156538 = get(i_68863, NM(86), SITE(103594)); add(t156538, e_68868->v); }); f2823(K_68862, P14_68865, Value(((a2_68870 + w_68871) + 4.6)), Value(t156540), t156541, ({ const Value t156539[] = {G.LEAF2_2375}; call(mat5_68866, undefined, t156539, uint32_t(1)); }), TX(2043)); });
}
}
} }
return undefined;
}
// r 81337
Value f11251(double n3_68877, Value T4_68864, Box* e_68868) { 
return ({ const Value t156542 = T4_68864; ({ const Value t156543[] = {Value(((num(e_68868->v) * 17.0) + n3_68877))}; invoke(t156542, NM(108), SITE(103595), t156543, uint32_t(1)); }); });
}
// assembly 81888
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_69267 = c[0]; Value i_69268 = c[1]; Value T4_69269 = c[2]; 
Value P14_69270 = ({ const Value t157843[] = {K_69267, T4_69269}; call(G.P04_2379, undefined, t157843, uint32_t(2)); }); const Value t157844 = T4_69269; needObject(t157844); Value mat5_69271 = get(t157844, NM(206), SITE(104257)); Value m3_69272 = get(t157844, NM(200), SITE(104258)); Value w_69273 = ({ const Value t157845[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_69271, undefined, t157845, uint32_t(1)); }); Value g_69274 = ({ const Value t157846[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_69271, undefined, t157846, uint32_t(1)); }); Value dk_69275 = ({ const Value t157847[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_69271, undefined, t157847, uint32_t(1)); });
(void)({ const Value t157848 = P14_69270; ({ const Value t157849[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_69274}; invoke(t157848, NM(212), SITE(104259), t157849, uint32_t(5)); }); });
(void)({ const Value t157850 = P14_69270; ({ const Value t157851[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_69273}; invoke(t157850, NM(212), SITE(104260), t157851, uint32_t(5)); }); });
(void)({ const Value t157852 = P14_69270; ({ const Value t157853[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_69274}; invoke(t157852, NM(212), SITE(104261), t157853, uint32_t(5)); }); });
for (Walk t157854(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t157854.next();) { Value x_69276 = t157854.now();
(void)({ const Value t157855 = P14_69270; ({ const Value t157856[] = {Value((num(x_69276) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_69276, Value(0.0), 0) ? g_69274 : dk_69275), Value(less(m3_69272, Value(0.4), 1))}; invoke(t157855, NM(212), SITE(104262), t157856, uint32_t(6)); }); });
}
(void)({ const Value t157857 = P14_69270; ({ const Value t157858[] = {({ const Value t157859 = global(NM(136), SITE(104263)); ({ const Value t157860[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11304, "", 2, {}, 2))}; invoke(t157859, NM(80), SITE(104264), t157860, uint32_t(2)); }); }), w_69273, Value(1.0)}; invoke(t157857, NM(213), SITE(104265), t157858, uint32_t(3)); }); });
(void)({ const Value t157861 = P14_69270; ({ const Value t157862[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t157863[] = {K_69267, Value(0.1)}; call(G.dark2_2381, undefined, t157863, uint32_t(2)); }), Value(false)}; invoke(t157861, NM(211), SITE(104266), t157862, uint32_t(3)); }); });
(void)({ const Value t157864 = P14_69270; ({ const Value t157865[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t157866[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_69271, undefined, t157866, uint32_t(1)); })}; invoke(t157864, NM(215), SITE(104267), t157865, uint32_t(4)); }); });
(void)({ const Value t157867 = P14_69270; ({ const Value t157868[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t157869[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_69271, undefined, t157869, uint32_t(1)); }), Value(false)}; invoke(t157867, NM(461), SITE(104268), t157868, uint32_t(3)); }); });
(void)({ const Value t157870 = P14_69270; ({ const Value t157871[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t157872[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69271, undefined, t157872, uint32_t(1)); }), Value(false)}; invoke(t157870, NM(215), SITE(104269), t157871, uint32_t(5)); }); });
(void)({ const Value t157873 = P14_69270; ({ const Value t157874[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t157875[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69271, undefined, t157875, uint32_t(1)); }), Value(false)}; invoke(t157873, NM(215), SITE(104270), t157874, uint32_t(5)); }); });
(void)({ const Value t157876 = P14_69270; ({ const Value t157877[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_69273}; invoke(t157876, NM(212), SITE(104271), t157877, uint32_t(5)); }); });
(void)({ const Value t157878 = P14_69270; ({ const Value t157879[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t157880[] = {K_69267, Value(0.3)}; call(G.glass_2387, undefined, t157880, uint32_t(2)); })}; invoke(t157878, NM(212), SITE(104272), t157879, uint32_t(5)); }); });
(void)({ const Value t157881 = P14_69270; ({ const Value t157882[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_69274}; invoke(t157881, NM(212), SITE(104273), t157882, uint32_t(5)); }); });
if (less(get(get(K_69267, NM(154), SITE(104274)), NM(189), SITE(104275)), Value(0.01), 1)) {
{
for (Walk t157883(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t157883.next();) { Value x_69279 = t157883.now();
(void)({ const Value t157884[] = {K_69267, ({ const Value t157885 = P14_69270; ({ const Value t157886[] = {x_69279}; invoke(t157885, NM(90), SITE(104276), t157886, uint32_t(1)); }); }), ({ const Value t157887 = P14_69270; ({ const Value t157888[] = {Value(10.0)}; invoke(t157887, NM(207), SITE(104277), t157888, uint32_t(1)); }); }), Value((70.0 * num(m3_69272))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_69267, NM(154), SITE(104278)), NM(189), SITE(104279)))))}; call(G.glow2_2079, undefined, t157884, uint32_t(6)); });
}
(void)({ const Value t157889[] = {K_69267, P14_69270, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED11_2374}; call(G.lampRow_2128, undefined, t157889, uint32_t(4)); });
if (truthy(double(i32(num(get(i_69268, NM(86), SITE(104280)))) & i32(1.0)))) {
(void)({ const Value t157890 = P14_69270; ({ const Value t157891[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t157892 = K_69267; ({ const Value t157893[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_69267, NM(154), SITE(104281)), NM(189), SITE(104282)))))}; invoke(t157892, NM(198), SITE(104283), t157893, uint32_t(2)); }); }), Value(false)}; invoke(t157890, NM(212), SITE(104284), t157891, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 83014
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value e_69854 = c[0]; 
return ({ const Value t159428 = ({ const Value t159427[] = {e_69854}; call(G.day15_2454, undefined, t159427, uint32_t(1)); }); !truthy(t159428) ? t159428 : Value(less(get(get(e_69854, NM(102), SITE(105168)), NM(84), SITE(105169)), Value(14.0), 1)); });
}
// chapter 84057
Value w11492(const Call& c) { (void)c;     Value w_70009 = c[0]; Value s2_70010 = c[1]; 
Value c2_70011 = ({ const Value t159638 = w_70009; ({ const Value t159639[] = {s2_70010}; invoke(t159638, NM(66), SITE(105377), t159639, uint32_t(1)); }); });
return c2_70011;
}
// drum 84383
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70208 = c[0]; Value w_70209 = c[1]; Value h4_70210 = c[2]; Value sd_70211 = c[3]; 
Value st4_70213 = ({ Value t159963 = G.METAL2_2527; element(t159963, Jmod(num(sd_70211), 3.0)); });
(void)({ const Value t159964 = B12_70208; ({ const Value t159965[] = {listed({listed({Value(((-num(w_70209)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_70209)) / 2.0)), Value((num(h4_70210) - 6.0))}), listed({Value(((-num(w_70209)) * 0.4)), h4_70210, Value(0.0), h4_70210}), listed({Value((num(w_70209) * 0.4)), h4_70210, Value((num(w_70209) / 2.0)), Value((num(h4_70210) - 6.0))}), listed({Value((num(w_70209) / 2.0)), Value(0.0)})}), st4_70213}; invoke(t159964, NM(211), SITE(105571), t159965, uint32_t(2)); }); });
(void)({ const Value t159966 = B12_70208; ({ const Value t159967[] = {Value((((-num(w_70209)) / 2.0) + 0.8)), Value(((num(w_70209) / 2.0) - 0.8)), Value(6.0), Value((num(h4_70210) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_70211, Value(0.66), (less(f11536(4.0, sd_70211), Value(0.3), 0) ? G.TEAL_2522 : G.WARM17_2519)}; invoke(t159966, NM(1585), SITE(105572), t159967, uint32_t(11)); }); });
(void)({ const Value t159968 = B12_70208; ({ const Value t159969[] = {Value(((-num(w_70209)) / 2.0)), Value(0.0), w_70209, Value((num(h4_70210) - 3.0)), Value(0.42)}; invoke(t159968, NM(40), SITE(105573), t159969, uint32_t(5)); }); });
{ double y_70215 = (18.0 + (14.0 * num(f11536(1.0, sd_70211))));
for (; ({ double t159972 = y_70215; (t159972 < (num(h4_70210) - 10.0)); }); (void)(y_70215 = ({ double t159970 = y_70215; (t159970 + (22.0 + (22.0 * num(f11536(double(i32(y_70215) | i32(0.0)), sd_70211))))); }))) {
{
double W8_70216 = (num(w_70209) * (1.24 + (0.3 * num(f11536(double(i32((y_70215 + 3.0)) | i32(0.0)), sd_70211)))));
(void)({ const Value t159973 = B12_70208; ({ const Value t159974[] = {listed({listed({Value(((-W8_70216) / 2.0)), Value(y_70215)}), listed({Value(((-W8_70216) * 0.4)), Value((y_70215 + 3.2))}), listed({Value((W8_70216 * 0.4)), Value((y_70215 + 3.2))}), listed({Value((W8_70216 / 2.0)), Value(y_70215)}), listed({Value((W8_70216 * 0.44)), Value((y_70215 - 1.6))}), listed({Value(((-W8_70216) * 0.44)), Value((y_70215 - 1.6))})}), element(G.STONE3_2526, 2.0)}; invoke(t159973, NM(211), SITE(105574), t159974, uint32_t(2)); }); });
(void)({ const Value t159975 = B12_70208; ({ const Value t159976[] = {Value(((-W8_70216) * 0.42)), Value((y_70215 + 0.7)), Value((W8_70216 * 0.84)), Value(1.3), ({ const Value t159977 = B12_70208; ({ const Value t159978[] = {G.WARM17_2519, Value(0.95), Value(0.3)}; invoke(t159977, NM(81), SITE(105575), t159978, uint32_t(3)); }); }), Value(0.0)}; invoke(t159975, NM(212), SITE(105576), t159976, uint32_t(6)); }); });
if (less(f11536(double(i32(y_70215) | i32(0.0)), sd_70211), Value(0.6), 0)) {
(void)({ const Value t159979 = B12_70208; ({ const Value t159980[] = {Value(((-W8_70216) * 0.4)), Value((y_70215 + 3.1)), Value((W8_70216 * 0.8)), Value(1.7), add(sd_70211, Value(double(i32(y_70215) | i32(0.0))))}; invoke(t159979, NM(25), SITE(105577), t159980, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159981 = B12_70208; ({ const Value t159982[] = {listed({listed({Value(0.0), h4_70210}), listed({Value(0.0), add(h4_70210, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t159981, NM(204), SITE(105578), t159982, uint32_t(3)); }); });
return undefined;
}
// furnace 84512
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70305 = c[0]; Value w_70306 = c[1]; Value h4_70307 = c[2]; Value sd_70308 = c[3]; 
Value st4_70309 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t160144 = B12_70305; ({ const Value t160145[] = {listed({listed({Value(((-num(w_70306)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_70306)) * 0.34)), Value((num(h4_70307) * 0.5))}), listed({Value(((-num(w_70306)) * 0.16)), Value((num(h4_70307) * 0.7))}), listed({Value(((-num(w_70306)) * 0.14)), h4_70307}), listed({Value((num(w_70306) * 0.14)), h4_70307}), listed({Value((num(w_70306) * 0.16)), Value((num(h4_70307) * 0.7))}), listed({Value((num(w_70306) * 0.34)), Value((num(h4_70307) * 0.5))}), listed({Value((num(w_70306) * 0.3)), Value(0.0)})}), st4_70309}; invoke(t160144, NM(211), SITE(105646), t160145, uint32_t(2)); }); });
(void)({ const Value t160146 = B12_70305; ({ const Value t160147[] = {Value(((-num(w_70306)) * 0.34)), Value(0.0), Value((num(w_70306) * 0.68)), Value((num(h4_70307) * 0.7)), Value(0.4)}; invoke(t160146, NM(40), SITE(105647), t160147, uint32_t(5)); }); });
(void)({ const Value t160148 = B12_70305; ({ const Value t160149[] = {Value(((-num(w_70306)) * 0.2)), Value((num(h4_70307) * 0.08)), Value((num(w_70306) * 0.4)), Value((num(h4_70307) * 0.1)), ({ const Value t160150[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2517, undefined, t160150, uint32_t(2)); }), Value(0.0)}; invoke(t160148, NM(212), SITE(105648), t160149, uint32_t(6)); }); });
(void)({ const Value t160151 = B12_70305; ({ const Value t160152[] = {Value(0.0), Value((num(h4_70307) * 0.13)), Value((num(w_70306) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t160151, NM(288), SITE(105649), t160152, uint32_t(5)); }); });
{ double i_70310 = 0.0;
for (; (i_70310 < 4.0); (i_70310 = (i_70310 + 1.0))) {
(void)({ const Value t160154 = B12_70305; ({ const Value t160155[] = {listed({listed({Value(((-num(w_70306)) * 0.33)), Value((num(h4_70307) * (0.26 + (0.07 * i_70310))))}), listed({Value((num(w_70306) * 0.33)), Value((num(h4_70307) * (0.26 + (0.07 * i_70310))))})}), null, Value(0.0), Value(0.5)}; invoke(t160154, NM(204), SITE(105650), t160155, uint32_t(4)); }); });
} }
(void)({ const Value t160156 = B12_70305; ({ const Value t160157[] = {listed({listed({Value(((-num(w_70306)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_70306)) * 0.5)), Value((num(h4_70307) * 0.8))}), listed({Value(((-num(w_70306)) * 0.14)), Value((num(h4_70307) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t160156, NM(204), SITE(105651), t160157, uint32_t(3)); }); });
(void)({ const Value t160158 = B12_70305; ({ const Value t160159[] = {listed({listed({Value((num(w_70306) * 0.5)), Value(0.0)}), listed({Value((num(w_70306) * 0.5)), Value((num(h4_70307) * 0.66))}), listed({Value((num(w_70306) * 0.2)), Value((num(h4_70307) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t160158, NM(204), SITE(105652), t160159, uint32_t(3)); }); });
(void)({ const Value t160160 = B12_70305; ({ const Value t160161[] = {Value((num(w_70306) * 0.26)), Value(0.0), Value((num(w_70306) * 0.26)), Value((num(h4_70307) * 0.3)), element(G.STONE3_2526, 3.0)}; invoke(t160160, NM(212), SITE(105653), t160161, uint32_t(5)); }); });
(void)({ const Value t160162 = B12_70305; ({ const Value t160163[] = {Value((num(w_70306) * 0.28)), Value((num(w_70306) * 0.5)), Value(1.0), Value((num(h4_70307) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_70308, Value(0.8)}; invoke(t160162, NM(1585), SITE(105654), t160163, uint32_t(10)); }); });
(void)({ const Value t160164 = B12_70305; ({ const Value t160165[] = {listed({listed({Value(((-num(w_70306)) * 0.14)), h4_70307}), listed({Value(((-num(w_70306)) * 0.14)), add(h4_70307, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t160164, NM(204), SITE(105655), t160165, uint32_t(3)); }); });
return undefined;
}
// charOf 84625
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value w_70389 = c[0]; Value t_70390 = c[1]; 
return ({ const Value t160310 = t_70390; Value t160309 = get(t160310, NM(2866), SITE(105700)); if (!truthy(t160309)) { t160309 = element(({ Value t160318 = ({ const Value t160313 = ({ const Value t160311 = G.CHARS_2541; ({ const Value t160312[] = {Value(function(w11561, "", 2, {w_70389}, 2))}; invoke(t160311, NM(41), SITE(105702), t160312, uint32_t(1)); }); }); ({ const Value t160314[] = {Value(function(w11562, "", 2, {}, 2))}; invoke(t160313, NM(21), SITE(105703), t160314, uint32_t(1)); }); }); element(t160318, Jmod(num(get(({ const Value t160315 = w_70389; ({ const Value t160316[] = {Value((num(({ Value t160317 = get(t_70390, NM(64), SITE(105704)); add(t160317, get(t_70390, NM(65), SITE(105705))); })) / 2.0))}; invoke(t160315, NM(66), SITE(105706), t160316, uint32_t(1)); }); }), NM(1), SITE(105707))), 6.0)); }), 1.0); set(t160310, NM(2866), t160309, SITE(105701)); } t160309; });
}
// css3 84627
Value w11564(const Call& c) { (void)c;     Value q2_70398 = c[0]; 
return glue({TX(2366), Value(double(i32(num(element(q2_70398, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70398, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_70398, 2.0))) | i32(0.0))), TX(76)});
}
// frontOf 84856
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_70557 = c[0]; Value r_70558 = c[1]; 
return ({ const Value t160672 = element(G.FRONT_2556, ch2_70557); !truthy(t160672) ? t160672 : made(SHAPE(1743), {Value(Jround(num(({ const Value t160669 = G.TALL5_2557; const Value t160670 = element(t160669, ch2_70557); ({ const Value t160671[] = {r_70558}; call(t160670, t160669, t160671, uint32_t(1)); }); })))), Value(5.0)}); });
}
// wash 85052
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70671 = c[0]; 
(void)({ const Value t160966 = E2_70671; ({ const Value t160967[] = {TX(501), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t160966, NM(427), SITE(105988), t160967, uint32_t(5)); }); });
(void)({ const Value t160968[] = {E2_70671, Value(5.0)}; call(G.cloth2_2563, undefined, t160968, uint32_t(2)); });
if (less(get(E2_70671, NM(903), SITE(105989)), Value(0.4), 1)) {
(void)({ const Value t160969 = E2_70671; ({ const Value t160970[] = {Value(1.0), Value(2.9), made(SHAPE(1746), {TX(780), Value((-1.0)), Value(0.0)})}; invoke(t160969, NM(889), SITE(105990), t160970, uint32_t(3)); }); });
}
return undefined;
}
// half5 85492
double f11675(Value z_70867, Value d_70865) { 
return std::sqrt(Jmax(0.0, ({ double t161418 = ({ Value t161417 = get(d_70865, NM(69), SITE(106325)); (num(t161417) * num(get(d_70865, NM(69), SITE(106326)))); }); (t161418 - Jpow((num(z_70867) - num(get(d_70865, NM(1601), SITE(106327)))), 2.0)); })));
}
// P14 86198
Value f11701(Value q2_70948, Value B12_70944) { 
return (truthy(get(B12_70944, NM(97), SITE(106449))) ? listed({Value(((num(element(q2_70948, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_70948, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_70948, 2.0)) * 0.34) + 14.0))}) : q2_70948);
}
Value w11701(const Call& c) { (void)c; const Value B12_70944 = c.fn->held_()[0]; return Value(f11701(c[0], B12_70944)); }
// hazard 87628
Value w11749(const Call& c) { (void)c;     Value B12_71054 = c[0]; Value x_71055 = c[1]; Value y_71056 = c[2]; Value w_71057 = c[3]; Value h4_71058 = c[4]; 
const Value t161742 = B12_71054; needObject(t161742); Value c2_71059 = get(t161742, NM(110), SITE(106568));
(void)({ const Value t161743 = c2_71059; invoke(t161743, NM(54), SITE(106569), nullptr, uint32_t(0)); });
(void)({ const Value t161744 = c2_71059; invoke(t161744, NM(141), SITE(106570), nullptr, uint32_t(0)); });
(void)({ const Value t161745 = c2_71059; ({ const Value t161746[] = {x_71055, y_71056, w_71057, h4_71058}; invoke(t161745, NM(235), SITE(106571), t161746, uint32_t(4)); }); });
(void)({ const Value t161747 = c2_71059; invoke(t161747, NM(262), SITE(106572), nullptr, uint32_t(0)); });
(void)({ const Value t161748 = B12_71054; ({ const Value t161749[] = {x_71055, y_71056, w_71057, h4_71058, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t161748, NM(212), SITE(106573), t161749, uint32_t(6)); }); });
{ double e_71060 = (num(x_71055) - num(h4_71058));
for (; ({ double t161752 = e_71060; less(Value(t161752), add(x_71055, w_71057), 0); }); (void)(e_71060 = ({ double t161750 = e_71060; (t161750 + (num(h4_71058) * 1.4)); }))) {
(void)({ const Value t161753 = B12_71054; ({ const Value t161754[] = {listed({listed({Value(e_71060), y_71056}), listed({Value(({ double t161755 = e_71060; (t161755 + (num(h4_71058) * 0.7)); })), y_71056}), listed({Value(({ double t161756 = e_71060; (t161756 + (num(h4_71058) * 1.7)); })), add(y_71056, h4_71058)}), listed({add(Value(e_71060), h4_71058), add(y_71056, h4_71058)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t161753, NM(211), SITE(106574), t161754, uint32_t(3)); }); });
} }
(void)({ const Value t161757 = c2_71059; invoke(t161757, NM(61), SITE(106575), nullptr, uint32_t(0)); });
return undefined;
}
// function 88276
Value w11787(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71212 = c.fn->held_()[0]; const Value B12_71213 = c.fn->held_()[1];  Value c2_71214 = c[0]; 
Value K_71215 = ({ const Value t162123[] = {c2_71214, null, add(Value(3.0), i_71212), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2672, undefined, t162123, uint32_t(6)); }); double k_71216 = (1.0 - (0.5 * num(get(B12_71213, NM(97), SITE(106729)))));
(void)({ Value t162125 = get(K_71215, NM(154), SITE(106730)); ({ const Value t162124 = Value(function(w11788, "", 1, {Value(k_71216), B12_71213}, 2)); set(t162125, NM(237), t162124, SITE(106731)); t162124; }); });
(void)f2979(K_71215, Value(0.0), Value(1.0), ({ Obj* t162126 = object(6); copyInto(t162126, f2976(Value(((311.0 * num(i_71212)) + 17.0)))); copyInto(t162126, ((Jmod(num(i_71212), 5.0) == 4.0) ? made(SHAPE(505), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t162126->put(NM(96), Value((truthy(double(i32(num(i_71212)) & i32(1.0))) ? 1.0 : (-1.0)))); t162126->put(NM(95), ({ Value t162127 = listed({TX(48), TX(50), TX(49), TX(48), TX(50), TX(752)}); element(t162127, Jmod(num(i_71212), 6.0)); })); t162126->put(NM(1), Value(Jmod((num(i_71212) * 7.0), 97.0))); t162126->put(NM(1036), Value((0.25 + (0.1 * num(get(B12_71213, NM(97), SITE(106732))))))); Value{t162126}; }), 0.0);
return undefined;
}
// x 88470
double f11803(double q2_71350, double d_71341) { 
return (q2_71350 * d_71341);
}
// luggage 90065
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_72051 = c[0]; Value q2_72052 = c[1]; Value T4_72053 = c[2]; 
const Value t164523 = listOf(({ const Value t164519[] = {({ Value t164522 = get(K_72051, NM(105), SITE(108185)); add(t164522, Value((90.0 * num(({ const Value t164520 = q2_72052; ({ const Value t164521[] = {Value(1.0)}; invoke(t164520, NM(108), SITE(108186), t164521, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2739, undefined, t164519, uint32_t(3)); })); Value u_72054 = element(t164523, 0.0); Value dir_72055 = element(t164523, 1.0); Value X_72056 = add(get(q2_72052, NM(64), SITE(108187)), u_72054); Value x_72057 = ({ const Value t164524 = K_72051; ({ const Value t164525[] = {X_72056, get(q2_72052, NM(88), SITE(108188))}; invoke(t164524, NM(268), SITE(108189), t164525, uint32_t(2)); }); }); Value y_72058 = add(({ const Value t164526 = K_72051; ({ const Value t164527[] = {({ const Value t164528 = get(K_72051, NM(101), SITE(108190)); ({ const Value t164529[] = {X_72056}; invoke(t164528, NM(344), SITE(108191), t164529, uint32_t(1)); }); }), get(q2_72052, NM(88), SITE(108192))}; invoke(t164526, NM(269), SITE(108193), t164527, uint32_t(2)); }); }), Value(1.0)); Value P14_72059 = ({ const Value t164530[] = {K_72051, x_72057, y_72058, get(T4_72053, NM(200), SITE(108194)), get(T4_72053, NM(205), SITE(108195)), dir_72055}; call(G.pen5_2078, undefined, t164530, uint32_t(6)); }); Value f3_72060 = get(T4_72053, NM(143), SITE(108196));
(void)({ const double t164531 = 0.9; set(get(K_72051, NM(110), SITE(108197)), NM(144), Value(t164531), SITE(108198)); t164531; });
(void)({ const Value t164532 = T4_72053; ({ const Value t164533[] = {x_72057, y_72058, Value(1.6)}; invoke(t164532, NM(289), SITE(108199), t164533, uint32_t(3)); }); });
{ double e_72061 = 0.0;
for (; (e_72061 < 3.0); (e_72061 = (e_72061 + 1.0))) {
{
double a2_72062 = ((-e_72061) * 1.7);
(void)({ const Value t164535 = P14_72059; ({ const Value t164536[] = {Value((a2_72062 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t164537[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_72060, undefined, t164537, uint32_t(1)); })}; invoke(t164535, NM(212), SITE(108200), t164536, uint32_t(5)); }); });
(void)({ const Value t164538 = P14_72059; ({ const Value t164539[] = {Value((a2_72062 - 0.4)), Value(0.18), Value(0.16), ({ const Value t164540[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_72060, undefined, t164540, uint32_t(1)); }), Value(true)}; invoke(t164538, NM(215), SITE(108201), t164539, uint32_t(5)); }); });
(void)({ const Value t164541 = P14_72059; ({ const Value t164542[] = {Value((a2_72062 + 0.4)), Value(0.18), Value(0.16), ({ const Value t164543[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_72060, undefined, t164543, uint32_t(1)); }), Value(true)}; invoke(t164541, NM(215), SITE(108202), t164542, uint32_t(5)); }); });
(void)({ const Value t164544 = P14_72059; ({ const Value t164545[] = {Value((a2_72062 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t164546[] = {({ Value t164548 = G.HUE_2745; element(t164548, double(i32(num(({ Value t164547 = get(q2_72052, NM(92), SITE(108203)); add(t164547, Value(e_72061)); }))) & i32(3.0))); })}; call(f3_72060, undefined, t164546, uint32_t(1)); })}; invoke(t164544, NM(212), SITE(108204), t164545, uint32_t(5)); }); });
(void)({ const Value t164549 = P14_72059; ({ const Value t164550[] = {Value((a2_72062 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t164551[] = {({ Value t164553 = G.HUE_2745; element(t164553, double(i32(num(add(({ Value t164552 = get(q2_72052, NM(92), SITE(108205)); add(t164552, Value(e_72061)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_72060, undefined, t164551, uint32_t(1)); })}; invoke(t164549, NM(212), SITE(108206), t164550, uint32_t(5)); }); });
}
} }
(void)({ const Value t164554[] = {K_72051, add(X_72056, Value((num(dir_72055) * 1.7))), get(q2_72052, NM(88), SITE(108207)), made(SHAPE(1802), {dir_72055, Value((num(u_72054) * 4.6)), Value(((num(get(q2_72052, NM(92), SITE(108208))) * 7.0) + 3.0))})}; call(G.who_2746, undefined, t164554, uint32_t(4)); });
return undefined;
}
// wood 90516
Value w11954(const Call& c) { Globals& G = *now_; (void)c;     Value d_72182 = c[0]; 
return ({ const Value t164735[] = {d_72182, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2793, undefined, t164735, uint32_t(5)); });
}
// cover2 91428
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_72686 = c[0]; Value kind3_72687 = c[1]; Value x_72688 = c[2]; Value y_72689 = c[3]; Value w_72690 = c[4]; Value h4_72691 = c[5]; Value cw_72692 = c[6]; Value ch2_72693 = c[7]; Value al_72694 = c[8]; Value t165620 = c[9]; if (t165620.undef()) t165620 = Value(0.0); Value seed2_72695 = t165620; 
if (((less(al_72694, Value((0.02 + (0.1 * num(({ const Value t165621[] = {K_72686}; call(G.eve3_2801, undefined, t165621, uint32_t(1)); }))))), 0) || less(w_72690, Value(1.0), 0)) || less(h4_72691, Value(1.0), 0))) {
return undefined;
}
const Value t165622 = K_72686; needObject(t165622); Value c2_72696 = get(t165622, NM(110), SITE(108691)); double want_72697 = (num(cw_72692) * 2.4); double px3_72698 = ((want_72697 > 22.0) ? 28.0 : ((want_72697 > 10.0) ? 14.0 : ((want_72697 > 5.0) ? 7.0 : 4.0))); Value t_72699 = ({ const Value t165623[] = {K_72686, kind3_72687, Value(px3_72698)}; call(G.tex_2866, undefined, t165623, uint32_t(3)); });
if (!truthy(t_72699)) {
return undefined;
}
double sx_72700 = (num(cw_72692) / px3_72698); double sy_72701 = (num(ch2_72693) / px3_72698); double ox_72702 = (num(({ const Value t165624[] = {Value((num(seed2_72695) * 5.0)), Value(16.0)}; call(G.mod2_2855, undefined, t165624, uint32_t(2)); })) * px3_72698); double oy_72703 = (num(({ const Value t165625[] = {Value((num(seed2_72695) * 11.0)), Value(32.0)}; call(G.mod2_2855, undefined, t165625, uint32_t(2)); })) * px3_72698);
(void)({ const Value t165626 = c2_72696; invoke(t165626, NM(54), SITE(108692), nullptr, uint32_t(0)); });
(void)({ const Value t165627 = c2_72696; const Value t165629 = get(t165627, NM(163), SITE(108693)); const double t165630 = (num(t165629) * num(al_72694)); set(t165627, NM(163), Value(t165630), SITE(108694)); t165630; });
(void)({ const Value t165631 = c2_72696; ({ const Value t165632[] = {x_72688, y_72689}; invoke(t165631, NM(165), SITE(108695), t165632, uint32_t(2)); }); });
(void)({ const Value t165633 = c2_72696; ({ const Value t165634[] = {Value(sx_72700), Value(sy_72701)}; invoke(t165633, NM(137), SITE(108696), t165634, uint32_t(2)); }); });
(void)({ const Value t165635 = c2_72696; ({ const Value t165636[] = {Value((-ox_72702)), Value((-oy_72703))}; invoke(t165635, NM(165), SITE(108697), t165636, uint32_t(2)); }); });
(void)({ const Value t165637 = t_72699; set(c2_72696, NM(49), t165637, SITE(108698)); t165637; });
(void)({ const Value t165638 = c2_72696; ({ const Value t165639[] = {Value(ox_72702), Value(oy_72703), Value((num(w_72690) / sx_72700)), Value((num(h4_72691) / sy_72701))}; invoke(t165638, NM(243), SITE(108699), t165639, uint32_t(4)); }); });
(void)({ const Value t165640 = c2_72696; invoke(t165640, NM(61), SITE(108700), nullptr, uint32_t(0)); });
return undefined;
}
// teafactory 93939
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value K_73313 = c[0]; Value i_73314 = c[1]; Value T4_73315 = c[2]; 
Value P14_73316 = ({ const Value t166980[] = {K_73313, T4_73315}; call(G.at6_2906, undefined, t166980, uint32_t(2)); }); Value f3_73317 = ({ const Value t166981[] = {K_73313}; call(G.near6_2075, undefined, t166981, uint32_t(1)); }); Value s2_73318 = get(i_73314, NM(86), SITE(109359));
(void)({ const Value t166982 = P14_73316; ({ const Value t166983[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t166984[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_73317, undefined, t166984, uint32_t(1)); })}; invoke(t166982, NM(212), SITE(109360), t166983, uint32_t(5)); }); });
(void)({ const Value t166985 = P14_73316; ({ const Value t166986[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t166987[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_73317, undefined, t166987, uint32_t(1)); })}; invoke(t166985, NM(211), SITE(109361), t166986, uint32_t(2)); }); });
(void)({ const Value t166988 = P14_73316; ({ const Value t166989[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t166990[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_73317, undefined, t166990, uint32_t(1)); })}; invoke(t166988, NM(212), SITE(109362), t166989, uint32_t(5)); }); });
(void)({ const Value t166991 = P14_73316; ({ const Value t166992[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t166993[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_73317, undefined, t166993, uint32_t(1)); })}; invoke(t166991, NM(212), SITE(109363), t166992, uint32_t(5)); }); });
(void)({ const Value t166994 = P14_73316; ({ const Value t166995[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t166996[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_73317, undefined, t166996, uint32_t(1)); })}; invoke(t166994, NM(212), SITE(109364), t166995, uint32_t(5)); }); });
(void)({ const Value t166997 = P14_73316; ({ const Value t166998[] = {TX(8105), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t166999[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_73317, undefined, t166999, uint32_t(1)); })}; invoke(t166997, NM(60), SITE(109365), t166998, uint32_t(5)); }); });
if (truthy(({ const Value t167005 = ({ const Value t167000 = G.WHEN_2794; ({ const Value t167001[] = {({ const Value t167002[] = {K_73313}; call(G.dayOf2_2789, undefined, t167002, uint32_t(1)); })}; invoke(t167000, NM(1636), SITE(109366), t167001, uint32_t(1)); }); }); truthy(t167005) ? t167005 : Value((less(({ const Value t167003[] = {K_73313}; call(G.dayOf2_2789, undefined, t167003, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t167004[] = {K_73313}; call(G.dayOf2_2789, undefined, t167004, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t167006[] = {K_73313, P14_73316, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_73318}; call(G.steam_2850, undefined, t167006, uint32_t(8)); });
}
(void)({ const Value t167007[] = {K_73313, add(get(i_73314, NM(64), SITE(109367)), Value(11.0)), Value((num(get(i_73314, NM(88), SITE(109368))) - 3.0)), TX(2330), Value((-1.0)), s2_73318}; call(G.park3_2909, undefined, t167007, uint32_t(6)); });
(void)({ const Value t167008[] = {K_73313, P14_73316, listed({listed({Value(17.0), Value(6.0), TX(2340)}), listed({Value((-17.0)), Value(8.0), TX(2297)})}), s2_73318}; call(G.trees_2911, undefined, t167008, uint32_t(4)); });
return undefined;
}
// pleasureship 93986
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value K_73350 = c[0]; Value i_73351 = c[1]; Value T4_73352 = c[2]; 
const Value t167093 = listOf(({ const Value t167089[] = {({ Value t167092 = get(K_73350, NM(105), SITE(109406)); add(t167092, Value((300.0 * num(({ const Value t167090 = T4_73352; ({ const Value t167091[] = {Value(1.0)}; invoke(t167090, NM(108), SITE(109407), t167091, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_1874, undefined, t167089, uint32_t(4)); })); Value u_73353 = element(t167093, 0.0); Value off3_73354 = element(t167093, 1.0); Value h4_73355 = element(t167093, 2.0); Value z_73356 = add(get(i_73351, NM(88), SITE(109408)), off3_73354); Value P14_73357 = ({ const Value t167094[] = {K_73350, ({ const Value t167095 = K_73350; ({ const Value t167096[] = {add(get(i_73351, NM(64), SITE(109409)), u_73353), z_73356}; invoke(t167095, NM(268), SITE(109410), t167096, uint32_t(2)); }); }), ({ const Value t167097 = K_73350; ({ const Value t167098[] = {Value(0.0), z_73356}; invoke(t167097, NM(269), SITE(109411), t167098, uint32_t(2)); }); }), Value(({ Value t167099 = get(K_73350, NM(166), SITE(109412)); (num(t167099) / num(add(z_73356, get(K_73350, NM(257), SITE(109413))))); })), get(T4_73352, NM(204), SITE(109414)), ({ const Value t167100[] = {h4_73355, Value(0.26)}; call(G.broad_1875, undefined, t167100, uint32_t(2)); })}; call(G.pen6_2792, undefined, t167094, uint32_t(6)); }); Value q2_73358 = get(T4_73352, NM(206), SITE(109415));
(void)({ const Value t167101 = P14_73357; ({ const Value t167102[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t167103[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_73358, undefined, t167103, uint32_t(1)); })}; invoke(t167101, NM(211), SITE(109416), t167102, uint32_t(2)); }); });
(void)({ const Value t167104 = P14_73357; ({ const Value t167105[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t167106[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_73358, undefined, t167106, uint32_t(1)); })}; invoke(t167104, NM(211), SITE(109417), t167105, uint32_t(2)); }); });
(void)({ const Value t167107 = P14_73357; ({ const Value t167108[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t167109[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_73358, undefined, t167109, uint32_t(1)); })}; invoke(t167107, NM(212), SITE(109418), t167108, uint32_t(5)); }); });
(void)({ const Value t167110 = P14_73357; ({ const Value t167111[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t167112[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_73358, undefined, t167112, uint32_t(1)); })}; invoke(t167110, NM(212), SITE(109419), t167111, uint32_t(5)); }); });
(void)({ const Value t167113[] = {K_73350, P14_73357, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_73351, NM(86), SITE(109420)), made(SHAPE(527), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2808, undefined, t167113, uint32_t(10)); });
(void)({ const Value t167114[] = {K_73350, P14_73357, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_73351, NM(86), SITE(109421)), Value(1.0)), made(SHAPE(527), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_2808, undefined, t167114, uint32_t(10)); });
(void)({ const Value t167115 = P14_73357; ({ const Value t167116[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t167117[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_73358, undefined, t167117, uint32_t(1)); })}; invoke(t167115, NM(212), SITE(109422), t167116, uint32_t(5)); }); });
(void)({ const Value t167118 = P14_73357; ({ const Value t167119[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T4_73352, NM(204), SITE(109423)), Value(1.0)}; invoke(t167118, NM(213), SITE(109424), t167119, uint32_t(3)); }); });
(void)({ const Value t167120 = P14_73357; ({ const Value t167121[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t167122[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_73358, undefined, t167122, uint32_t(1)); }), Value(false)}; invoke(t167120, NM(212), SITE(109425), t167121, uint32_t(6)); }); });
return undefined;
}
// function 94874
Value w12232(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73908 = c.fn->held_()[0]; const Value q2_73909 = c.fn->held_()[1]; const Value T4_73910 = c.fn->held_()[2];  Value X_73911 = c[0]; Value d_73912 = c[1]; Value u_73913 = c[2]; 
(void)({ const Value t168690 = K_73908; ({ const Value t168691[] = {X_73911, get(q2_73909, NM(88), SITE(110248)), ({ Obj* t168692 = object(3); copyInto(t168692, ({ const Value t168693 = K_73908; ({ const Value t168694[] = {get(q2_73909, NM(92), SITE(110249))}; invoke(t168693, NM(330), SITE(110250), t168694, uint32_t(1)); }); })); t168692->put(NM(96), d_73912); t168692->put(NM(93), ({ const Value t168695[] = {u_73913}; call(G.step3_2950, undefined, t168695, uint32_t(1)); })); Value{t168692}; })}; invoke(t168690, NM(107), SITE(110251), t168691, uint32_t(3)); }); });
(void)({ const Value t168696 = K_73908; ({ const Value t168697[] = {TX(8144), add(X_73911, Value((num(d_73912) * 1.3))), get(q2_73909, NM(88), SITE(110252)), made(SHAPE(1512), {d_73912, Value((num(u_73913) * 7.0)), (less(({ const Value t168698 = T4_73910; ({ const Value t168699[] = {Value(4.0)}; invoke(t168698, NM(108), SITE(110253), t168699, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8145) : TX(1800))})}; invoke(t168696, NM(926), SITE(110254), t168697, uint32_t(4)); }); });
const Value t168706 = listOf(listed({({ const Value t168700 = K_73908; ({ const Value t168701[] = {X_73911, get(q2_73909, NM(88), SITE(110255))}; invoke(t168700, NM(268), SITE(110256), t168701, uint32_t(2)); }); }), ({ const Value t168702 = K_73908; ({ const Value t168703[] = {({ const Value t168704 = get(K_73908, NM(101), SITE(110257)); ({ const Value t168705[] = {X_73911}; invoke(t168704, NM(344), SITE(110258), t168705, uint32_t(1)); }); }), get(q2_73909, NM(88), SITE(110259))}; invoke(t168702, NM(269), SITE(110260), t168703, uint32_t(2)); }); }), get(T4_73910, NM(200), SITE(110261))})); Value x_73914 = element(t168706, 0.0); Value y_73915 = element(t168706, 1.0); Value m3_73916 = element(t168706, 2.0);
(void)({ const Value t168707 = get(K_73908, NM(110), SITE(110262)); invoke(t168707, NM(141), SITE(110263), nullptr, uint32_t(0)); });
(void)({ const Value t168708 = get(K_73908, NM(110), SITE(110264)); ({ const Value t168709[] = {add(x_73914, Value(((num(d_73912) * 0.3) * num(m3_73916)))), Value((num(y_73915) - (0.85 * num(m3_73916))))}; invoke(t168708, NM(148), SITE(110265), t168709, uint32_t(2)); }); });
(void)({ const Value t168710 = get(K_73908, NM(110), SITE(110266)); ({ const Value t168711[] = {add(x_73914, Value(((num(d_73912) * 0.8) * num(m3_73916)))), Value((num(y_73915) - (0.4 * num(m3_73916)))), add(x_73914, Value(((num(d_73912) * 1.5) * num(m3_73916)))), Value((num(y_73915) - (0.5 * num(m3_73916))))}; invoke(t168710, NM(329), SITE(110267), t168711, uint32_t(4)); }); });
(void)({ Value t168716 = get(K_73908, NM(110), SITE(110268)); ({ const Value t168715 = ({ const Value t168713 = ({ const Value t168712[] = {K_73908}; call(G.near6_2075, undefined, t168712, uint32_t(1)); }); ({ const Value t168714[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t168713, undefined, t168714, uint32_t(1)); }); }); set(t168716, NM(140), t168715, SITE(110269)); t168715; }); });
(void)({ const double t168717 = 0.9; set(get(K_73908, NM(110), SITE(110270)), NM(144), Value(t168717), SITE(110271)); t168717; });
(void)({ const Value t168718 = get(K_73908, NM(110), SITE(110272)); invoke(t168718, NM(145), SITE(110273), nullptr, uint32_t(0)); });
return undefined;
}
// B8 95952
Value w12346(const Call& c) { (void)c;     Value w_74650 = c[0]; Value d_74651 = c[1]; Value h4_74652 = c[2]; Value m3_74653 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_74650, d_74651, h4_74652}), m3_74653});
}
// paint_ 97220
Value w12424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_74893 = c[0]; Value draw4_74894 = c[1]; 
Value c2_74895 = get(self, NM(70), SITE(111725)); double W8_74896 = 512.0; double H6_74897 = 384.0;
Box* m3_74898 = box(get(at14_74893, NM(200), SITE(111726))); Value box10_74899 = null; double up6_74900 = 0.82;
Box* notes_74901 = box(null); Box* tone3_74902 = box(null); Box* hue2_74903 = box(null); Box* leaf4_74904 = box(null);
Value run9_74905 = Value(function(w12425, "run9", 7, {at14_74893, Value(reinterpret_cast<uint64_t>(leaf4_74904), 0), Value(reinterpret_cast<uint64_t>(hue2_74903), 0), Value(reinterpret_cast<uint64_t>(tone3_74902), 0), draw4_74894, Value(reinterpret_cast<uint64_t>(notes_74901), 0), self}, 2));
if (truthy(get(at14_74893, NM(212), SITE(111727)))) {
{
(void)(box10_74899 = get(get(at14_74893, NM(212), SITE(111728)), NM(76), SITE(111729)));
(void)(m3_74898->v = get(get(at14_74893, NM(212), SITE(111730)), NM(200), SITE(111731)));
}
} else {
if (truthy(get(at14_74893, NM(160), SITE(111732)))) {
{
const Value t171252 = listOf(get(at14_74893, NM(160), SITE(111733))); Value a2_74948 = element(t171252, 0.0); Value b_74949 = element(t171252, 1.0); Value q2_74950 = element(t171252, 2.0);
(void)(m3_74898->v = q2_74950);
(void)(box10_74899 = ({ const Value t171255 = listed({Value(((W8_74896 / 2.0) - ({ double t171253 = (num(a2_74948) / 2.0); (t171253 * num(m3_74898->v)); }))), Value(((H6_74897 * up6_74900) - (num(b_74949) * num(m3_74898->v)))), Value(((W8_74896 / 2.0) + ({ double t171254 = (num(a2_74948) / 2.0); (t171254 * num(m3_74898->v)); }))), Value(((H6_74897 * up6_74900) + (5.0 * num(m3_74898->v))))}); ({ const Value t171256[] = {get(global(NM(39), SITE(111734)), NM(40), SITE(111735))}; invoke(t171255, NM(41), SITE(111736), t171256, uint32_t(1)); }); }));
}
} else {
{ double i_74951 = 0.0;
for (; (i_74951 < 4.0); (i_74951 = (i_74951 + 1.0))) {
{
(void)({ const Value t171258 = self; ({ const Value t171259[] = {Value(true)}; invoke(t171258, NM(262), SITE(111737), t171259, uint32_t(1)); }); });
{ Finally fin_171260([&] {
(void)({ const Value t171261 = self; ({ const Value t171262[] = {Value(false)}; invoke(t171261, NM(262), SITE(111738), t171262, uint32_t(1)); }); });
});
{
(void)({ const Value t171263[] = {c2_74895, Value(W8_74896), Value(H6_74897), m3_74898->v, Value((W8_74896 / 2.0)), Value((H6_74897 * up6_74900)), Value(1.0)}; call(run9_74905, undefined, t171263, uint32_t(7)); });
}
}
(void)(box10_74899 = f3572(c2_74895, W8_74896, H6_74897));
if (!truthy(box10_74899)) {
return null;
}
if (truthy(get(at14_74893, NM(321), SITE(111739)))) {
{
(void)({ Value t171266 = box10_74899; ({ const double t171265 = Jround(((W8_74896 / 2.0) - ({ Value t171264 = get(at14_74893, NM(321), SITE(111740)); (num(t171264) * num(m3_74898->v)); }))); put(t171266, Value(0.0), Value(t171265)); t171265; }); });
(void)({ Value t171269 = box10_74899; ({ const double t171268 = Jround(((W8_74896 / 2.0) + ({ Value t171267 = get(at14_74893, NM(321), SITE(111741)); (num(t171267) * num(m3_74898->v)); }))); put(t171269, Value(2.0), Value(t171268)); t171268; }); });
break;
}
}
bool edge5_74952 = ((less(element(box10_74899, 0.0), Value(1.0), 2) || less(element(box10_74899, 2.0), Value((W8_74896 - 2.0)), 3)) || less(element(box10_74899, 1.0), Value(1.0), 2));
if ((!edge5_74952 || ({ Value t171270 = m3_74898->v; less(t171270, Value((num(get(at14_74893, NM(200), SITE(111742))) * 0.13)), 0); }))) {
break;
}
(void)(m3_74898->v = Value((num(m3_74898->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_74893, NM(109), SITE(111743)))) {
(void)({ Value t171274 = box10_74899; ({ const double t171273 = ({ Value t171272 = element(box10_74899, 3.0); Jmin(num(t171272), Jround(((H6_74897 * up6_74900) + ({ Value t171271 = get(at14_74893, NM(109), SITE(111744)); (num(t171271) * num(m3_74898->v)); })))); }); put(t171274, Value(3.0), Value(t171273)); t171273; }); });
}
double w_74906 = (({ Value t171275 = element(box10_74899, 2.0); (num(t171275) - num(element(box10_74899, 0.0))); }) + 3.0); double h4_74907 = (({ Value t171276 = element(box10_74899, 3.0); (num(t171276) - num(element(box10_74899, 1.0))); }) + 3.0); Value most_74908 = ({ const Value t171277 = get(at14_74893, NM(941), SITE(111745)); truthy(t171277) ? t171277 : Value(512.0); }); Value tall_74909 = ({ const Value t171278 = get(at14_74893, NM(981), SITE(111746)); truthy(t171278) ? t171278 : most_74908; }); Value k_74910 = ({ const Value t171279 = get(at14_74893, NM(117), SITE(111747)); truthy(t171279) ? t171279 : Value(3.0); }); double TW_74912 = Jround(Jmin(num(most_74908), num(f12431(std::ceil(((w_74906 * num(k_74910)) * 0.8)))))); double TH2_74913 = Jround(Jmin(num(tall_74909), num(f12431(std::ceil(((h4_74907 * num(k_74910)) * 0.8)))))); double kx2_74914 = Jmin((TW_74912 / w_74906), (num(k_74910) * 1.5)); double ky2_74915 = Jmin((TH2_74913 / h4_74907), (num(k_74910) * 1.5)); Value keep4_74916 = made(SHAPE(1835), {box10_74899, m3_74898->v}); Value out8_74917 = ({ const Value t171280 = self; ({ const Value t171281[] = {Value(TW_74912), Value(TH2_74913)}; invoke(t171280, NM(2910), SITE(111748), t171281, uint32_t(2)); }); }); double ox_74918 = (((W8_74896 / 2.0) - num(element(box10_74899, 0.0))) + 1.5); double oy_74919 = (((H6_74897 * up6_74900) - num(element(box10_74899, 1.0))) + 1.5);
Box* text2_74920 = box(Value(false));
Value go4_74921 = Value(function(w12433, "go4", 1, {out8_74917, Value(reinterpret_cast<uint64_t>(text2_74920), 0), run9_74905, Value(w_74906), Value(h4_74907), Value(reinterpret_cast<uint64_t>(m3_74898), 0), Value(ox_74918), Value(oy_74919), Value(kx2_74914), Value(ky2_74915), at14_74893, self}, 2));
Box* form_74922 = box(null);
Value noon_74923 = Value(function(w12436, "noon", 0, {go4_74921, at14_74893, Value(reinterpret_cast<uint64_t>(notes_74901), 0), out8_74917, Value(reinterpret_cast<uint64_t>(m3_74898), 0), Value(ox_74918), Value(TW_74912), Value(kx2_74914), Value(oy_74919), Value(TH2_74913), Value(ky2_74915), Value(reinterpret_cast<uint64_t>(form_74922), 0), self}, 2)); Value fresh4_74924 = ({ const Value t171282 = get(at14_74893, NM(2911), SITE(111749)); !truthy(t171282) ? t171282 : get(at14_74893, NM(1254), SITE(111750)); }); Value first3_74925 = ({ const Value t171283 = fresh4_74924; !truthy(t171283) ? t171283 : get(self, NM(218), SITE(111751)); });
if (truthy(first3_74925)) {
(void)call(noon_74923, undefined, nullptr, uint32_t(0));
}
(void)call(go4_74921, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t171284 = fresh4_74924; !truthy(t171284) ? t171284 : leaf4_74904->v; }))) {
{
(void)({ const Value t171287 = ({ const Value t171285 = self; ({ const Value t171286[] = {leaf4_74904->v}; invoke(t171285, NM(2912), SITE(111752), t171286, uint32_t(1)); }); }); set(self, NM(218), t171287, SITE(111753)); t171287; });
if (truthy(({ const Value t171288 = get(self, NM(218), SITE(111754)); !truthy(t171288) ? t171288 : Value(!truthy(first3_74925)); }))) {
{
(void)call(noon_74923, undefined, nullptr, uint32_t(0));
(void)call(go4_74921, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t171289 = get(at14_74893, NM(160), SITE(111755)); !truthy(t171289) ? t171289 : Value(!truthy(f3572(out8_74917, TW_74912, TH2_74913))); }))) {
return null;
}
Value t_74926 = ({ const Value t171290 = get(self, NM(286), SITE(111756)); ({ const Value t171291[] = {Value(TW_74912), Value(TH2_74913)}; invoke(t171290, NM(1302), SITE(111757), t171291, uint32_t(2)); }); });
(void)({ const Value t171292 = get(self, NM(286), SITE(111758)); ({ const Value t171293[] = {t_74926, get(out8_74917, NM(1476), SITE(111759))}; invoke(t171292, NM(143), SITE(111760), t171293, uint32_t(2)); }); });
double X02_74927 = ((-ox_74918) / num(m3_74898->v)); double Y12_74928 = (oy_74919 / num(m3_74898->v)); double sx_74929 = (kx2_74914 * num(m3_74898->v)); double sy_74930 = (ky2_74915 * num(m3_74898->v));
return made(SHAPE(1836), {t_74926, text2_74920->v, notes_74901->v, tone3_74902->v, hue2_74903->v, form_74922->v, m3_74898->v, out8_74917, Value(function(w12437, "pick", 2, {out8_74917, Value(TW_74912), Value(TH2_74913), Value(X02_74927), Value(sx_74929), Value(Y12_74928), Value(sy_74930), Value(reinterpret_cast<uint64_t>(tone3_74902), 0), self}, 2)), keep4_74916, Value(((-ox_74918) / num(m3_74898->v))), Value((((TW_74912 / kx2_74914) - ox_74918) / num(m3_74898->v))), Value((oy_74919 / num(m3_74898->v))), Value(((oy_74919 - (TH2_74913 / ky2_74915)) / num(m3_74898->v))), (truthy(get(at14_74893, NM(317), SITE(111761))) ? f3573(out8_74917, TW_74912, TH2_74913, kx2_74914, ky2_74915, m3_74898->v, ox_74918, oy_74919) : null), Value(function(w12438, "again", 1, {go4_74921, t_74926, out8_74917, self}, 2)), Value(function(w12439, "free", 0, {t_74926, self}, 2))});
}
// function 97407
Value w12447(const Call& c) { (void)c;      
return undefined;
}
// function 98032
Value w12485(const Call& c) { (void)c;   const double k_75158 = num(c.fn->held_()[0]);  Value v_75159 = c[0]; 
return Value((num(v_75159) * k_75158));
}
// man 98915
Value w12541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75526 = c[0]; Value d_75527 = c[1]; Value t172107 = c[2]; if (t172107.undef()) t172107 = Value(0.38); Value y_75528 = t172107; Value t172108 = c[3]; if (t172108.undef()) t172108 = Value(0.0); Value sit2_75529 = t172108; 
(void)({ const Value t172109 = get(self, NM(107), SITE(112374)); ({ const Value t172110[] = {listed({X_75526, d_75527, y_75528, Value(double(i32(({ Value t172112 = ({ const Value t172111 = self; invoke(t172111, NM(108), SITE(112375), nullptr, uint32_t(0)); }); (num(t172112) * G.FANS_3114); })) | i32(0.0))), ({ const Value t172113 = self; invoke(t172113, NM(108), SITE(112376), nullptr, uint32_t(0)); }), ({ const Value t172114 = self; invoke(t172114, NM(108), SITE(112377), nullptr, uint32_t(0)); }), sit2_75529})}; invoke(t172109, NM(5), SITE(112378), t172110, uint32_t(1)); }); });
return undefined;
}
// up 99594
Value w12594(const Call& c) { (void)c;     Value X_75866 = c[0]; 
return (less(X_75866, Value(200.0), 0) ? TX(8240) : TX(2367));
}
// a2 100071
Value f12612(Value s2_75950, Value o_75951, Value h4_75952, Value sc_75944, Value out8_75947, Value at14_75946) { 
Value p_75953 = ({ const Value t173341 = sc_75944; ({ const Value t173342[] = {s2_75950, out8_75947}; invoke(t173341, NM(156), SITE(113069), t173342, uint32_t(2)); }); });
return ({ const Value t173343[] = {p_75953, o_75951, add(get(p_75953, NM(186), SITE(113070)), h4_75952)}; call(at14_75946, undefined, t173343, uint32_t(3)); });
}
Value w12612(const Call& c) { (void)c; const Value sc_75944 = c.fn->held_()[0]; const Value out8_75947 = c.fn->held_()[1]; const Value at14_75946 = c.fn->held_()[2]; return Value(f12612(c[0], c[1], c[2], sc_75944, out8_75947, at14_75946)); }
// function 100620
Value w12668(const Call& c) { (void)c;   const Value a2_76209 = c.fn->held_()[0]; const Value b_76210 = c.fn->held_()[1];  Value d_76219 = c[0]; 
return Value((({ Value t173843 = ({ Value t173842 = get(d_76219, NM(1039), SITE(113434)); add(t173842, get(d_76219, NM(69), SITE(113435))); }); less(t173843, Value((num(a2_76209) - 60.0)), 1); }) && ({ double t173845 = ({ Value t173844 = get(d_76219, NM(1039), SITE(113436)); (num(t173844) - num(get(d_76219, NM(69), SITE(113437)))); }); less(Value(t173845), add(b_76210, Value(60.0)), 0); })));
}
// tram 101220
Value w12850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77068 = c[0]; Value h4_77069 = c[1]; Value Q_77070 = c[2]; Value l_77071 = c[3]; const Value t175027 = c[4]; needObject(t175027); Value z_77072 = get(t175027, NM(88), SITE(114125)); 
if (less(get(Q_77070, NM(91), SITE(114126)), Value(0.0), 1)) {
return undefined;
}
const Value t175028 = k_77068; needObject(t175028); Value band5_77073 = get(t175028, NM(542), SITE(114127)); Value fine_77074 = get(t175028, NM(811), SITE(114128)); Value m3_77075 = ({ const Value t175029 = l_77071; ({ const Value t175030[] = {Value(function(w12851, "", 1, {h4_77069}, 2))}; invoke(t175029, NM(4), SITE(114129), t175030, uint32_t(1)); }); });
if (less(lengthOf(m3_77075, SITE(114130)), Value(2.0), 0)) {
return undefined;
}
for (Walk t175031(listed({Value((-G.TRACK2_3206)), Value(G.TRACK2_3206)})); t175031.next();) { Value e_77077 = t175031.now();
{
Value o_77078 = Value(function(w12852, "o", 1, {Q_77070, z_77072, e_77077, self}, 2));
if (!truthy(fine_77074)) {
{
(void)({ const Value t175032[] = {m3_77075, Value(function(w12853, "", 1, {o_77078}, 2)), Value(0.14), Value(function(w12854, "", 1, {o_77078}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(2959), SITE(114131))}; call(band5_77073, undefined, t175032, uint32_t(7)); });
continue;
}
}
(void)({ const Value t175033[] = {m3_77075, Value(function(w12855, "", 1, {o_77078}, 2)), Value(0.13), Value(function(w12856, "", 1, {o_77078}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(2959), SITE(114132))}; call(band5_77073, undefined, t175033, uint32_t(7)); });
for (Walk t175034(listed({Value((-0.72)), Value(0.72)})); t175034.next();) { Value x_77084 = t175034.now();
(void)({ const Value t175035[] = {m3_77075, Value(function(w12857, "", 1, {o_77078, x_77084}, 2)), Value(0.15), Value(function(w12858, "", 1, {o_77078, x_77084}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(2959), SITE(114133))}; call(band5_77073, undefined, t175035, uint32_t(7)); });
}
}
}
return undefined;
}
// at14 101282
Value f12870(Value p_77187, Value o2_77188, Value y_77189, Value pt_77176) { 
return ({ const Value t175170[] = {p_77187, o2_77188, Value((num(y_77189) - num(get(p_77187, NM(186), SITE(114224)))))}; call(pt_77176, undefined, t175170, uint32_t(3)); });
}
Value w12870(const Call& c) { (void)c; const Value pt_77176 = c.fn->held_()[0]; return Value(f12870(c[0], c[1], c[2], pt_77176)); }
// function 101285
Value w12874(const Call& c) { (void)c;   const Value o_77182 = c.fn->held_()[0];  Value f3_77194 = c[0]; 
return Value((num(({ const Value t175173[] = {f3_77194}; call(o_77182, undefined, t175173, uint32_t(1)); })) - 3.4));
}
// X 101518
double f12900(Value x_77328, double w_77308, double q2_77306) { 
return ((num(x_77328) - (w_77308 / 2.0)) / q2_77306);
}
// pack 101541
Value w12903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_77338 = get(self, NM(73), SITE(114531)); const Value t175439 = self; needObject(t175439); Value SW_77339 = get(t175439, NM(2962), SITE(114532)); Value SH3_77340 = get(t175439, NM(2963), SITE(114533));
double k_77341 = 1.0;
for (Walk t175440(l_77338); t175440.next();) { Value d_77342 = t175440.now();
(void)({ const Value t175442 = d_77342; Value t175441 = get(t175442, NM(2202), SITE(114534)); if (t175441.none()) { t175441 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_77342, NM(88), SITE(114536))) - 26.0))))); set(t175442, NM(2202), t175441, SITE(114535)); } t175441; });
}
{ double n3_77343 = 0.0;
for (; (n3_77343 < 40.0); (n3_77343 = (n3_77343 + 1.0))) {
{
for (Walk t175444(l_77338); t175444.next();) { Value d_77348 = t175444.now();
{
(void)({ const double t175450 = Jmax(0.35, ({ double t175449 = ({ Value t175445 = get(d_77348, NM(2202), SITE(114537)); (num(t175445) * k_77341); }); Jmin(t175449, (1000.0 / ({ double t175448 = ({ Value t175446 = element(get(d_77348, NM(212), SITE(114538)), 2.0); (num(t175446) - num(element(get(d_77348, NM(212), SITE(114539)), 0.0))); }); Jmax(t175448, ({ Value t175447 = element(get(d_77348, NM(212), SITE(114540)), 3.0); (num(t175447) - num(element(get(d_77348, NM(212), SITE(114541)), 1.0))); })); }))); })); set(d_77348, NM(529), Value(t175450), SITE(114542)); t175450; });
(void)({ const double t175453 = Jmax(4.0, std::ceil(({ double t175452 = ({ Value t175451 = element(get(d_77348, NM(212), SITE(114543)), 2.0); (num(t175451) - num(element(get(d_77348, NM(212), SITE(114544)), 0.0))); }); (t175452 * num(get(d_77348, NM(529), SITE(114545)))); }))); set(d_77348, NM(747), Value(t175453), SITE(114546)); t175453; });
(void)({ const double t175456 = Jmax(4.0, std::ceil(({ double t175455 = ({ Value t175454 = element(get(d_77348, NM(212), SITE(114547)), 3.0); (num(t175454) - num(element(get(d_77348, NM(212), SITE(114548)), 1.0))); }); (t175455 * num(get(d_77348, NM(529), SITE(114549)))); }))); set(d_77348, NM(186), Value(t175456), SITE(114550)); t175456; });
}
}
(void)({ const Value t175457 = l_77338; ({ const Value t175458[] = {Value(function(w12904, "", 2, {}, 2))}; invoke(t175457, NM(21), SITE(114551), t175458, uint32_t(1)); }); });
Value x_77344 = Value(G.PAD3_3192); double y_77345 = G.PAD3_3192; double row7_77346 = 0.0; bool ok2_77347 = true;
for (Walk t175459(l_77338); t175459.next();) { Value d_77351 = t175459.now();
{
if (less(({ Value t175461 = ({ Value t175460 = x_77344; add(t175460, get(d_77351, NM(747), SITE(114552))); }); add(t175461, Value(G.PAD3_3192)); }), SW_77339, 1)) {
{
(void)(x_77344 = Value(G.PAD3_3192));
(void)(y_77345 = ({ double t175463 = y_77345; (t175463 + ({ double t175462 = row7_77346; (t175462 + G.PAD3_3192); })); }));
(void)(row7_77346 = 0.0);
}
}
if (less(({ Value t175465 = ({ double t175464 = y_77345; add(Value(t175464), get(d_77351, NM(186), SITE(114553))); }); add(t175465, Value(G.PAD3_3192)); }), SH3_77340, 1)) {
{
(void)(ok2_77347 = false);
break;
}
}
(void)({ const Value t175466 = x_77344; set(d_77351, NM(0), t175466, SITE(114554)); t175466; });
(void)({ const double t175467 = y_77345; set(d_77351, NM(33), Value(t175467), SITE(114555)); t175467; });
(void)(x_77344 = ({ Value t175469 = x_77344; add(t175469, ({ Value t175468 = get(d_77351, NM(747), SITE(114556)); add(t175468, Value(G.PAD3_3192)); })); }));
(void)(row7_77346 = ({ double t175470 = row7_77346; Jmax(t175470, num(get(d_77351, NM(186), SITE(114557)))); }));
}
}
if (ok2_77347) {
{
(void)({ const double t175473 = Jmin(num(SH3_77340), (std::ceil((({ double t175472 = ({ double t175471 = y_77345; (t175471 + row7_77346); }); (t175472 + G.PAD3_3192); }) / 64.0)) * 64.0)); set(self, NM(2963), Value(t175473), SITE(114558)); t175473; });
return undefined;
}
}
(void)(k_77341 = (k_77341 * 0.93));
}
} }
return undefined;
}
// recolour 102672
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77662 = c[0]; Value c2_77663 = c[1]; 
if (!truthy(get(c2_77663, NM(1983), SITE(114930)))) {
return undefined;
}
Value m3_77664 = construct(global(NM(375), SITE(114931)), nullptr, uint32_t(0));
for (Walk t175934(get(c2_77663, NM(1983), SITE(114932))); t175934.next();) { Value q2_77665 = t175934.now();
if (truthy(get(q2_77665, NM(110), SITE(114933)))) {
(void)({ const Value t175935 = m3_77664; ({ const Value t175936[] = {({ const Value t175937[] = {q2_77665}; call(G.key2_3245, undefined, t175937, uint32_t(1)); }), get(q2_77665, NM(110), SITE(114934))}; invoke(t175935, NM(162), SITE(114935), t175936, uint32_t(2)); }); });
}
}
for (Walk t175938(get(f3_77662, NM(168), SITE(114936))); t175938.next();) { Value s2_77666 = t175938.now();
for (Walk t175939(listed({s2_77666, get(s2_77666, NM(217), SITE(114937)), get(s2_77666, NM(1150), SITE(114938))})); t175939.next();) { Value q2_77667 = t175939.now();
if (truthy(q2_77667)) {
(void)({ const Value t175947 = ({ const Value t175946 = ({ const Value t175940 = m3_77664; ({ const Value t175941[] = {({ const Value t175942[] = {q2_77667}; call(G.key2_3245, undefined, t175942, uint32_t(1)); })}; invoke(t175940, NM(159), SITE(114939), t175941, uint32_t(1)); }); }); truthy(t175946) ? t175946 : (truthy(({ const Value t175945 = get(q2_77667, NM(2914), SITE(114943)); !truthy(t175945) ? t175945 : get(c2_77663, NM(970), SITE(114944)); })) ? ({ const Value t175943 = c2_77663; ({ const Value t175944[] = {get(q2_77667, NM(2914), SITE(114940))}; invoke(t175943, NM(970), SITE(114941), t175944, uint32_t(1)); }); }) : get(q2_77667, NM(110), SITE(114942))); }); set(q2_77667, NM(110), t175947, SITE(114945)); t175947; });
}
}
}
return undefined;
}
// stalls2 104350
Value w13057(const Call& c) { (void)c;     Value w_77913 = c[0]; Value X_77914 = c[1]; 
Value R3_77915 = ({ const Value t176464 = get(({ const Value t176462 = w_77913; ({ const Value t176463[] = {X_77914}; invoke(t176462, NM(66), SITE(115251), t176463, uint32_t(1)); }); }), NM(69), SITE(115252)); truthy(t176464) ? t176464 : Value(object()); });
return Value((equal(get(get(w_77913, NM(63), SITE(115257)), NM(1), SITE(115258)), TX(41)) ? (truthy(get(R3_77915, NM(1529), SITE(115253))) ? 5.6 : 0.0) : ((equal(get(get(w_77913, NM(63), SITE(115254)), NM(1), SITE(115255)), TX(60)) && !equal(get(R3_77915, NM(70), SITE(115256)), TX(16))) ? 7.3 : 0.0)));
}
// drop 104428
Value w13066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t176571(listed({get(self, NM(183), SITE(115357)), get(self, NM(271), SITE(115358)), get(self, NM(596), SITE(115359))})); t176571.next();) { Value m3_77946 = t176571.now();
{
for (Walk t176572(({ const Value t176573 = m3_77946; invoke(t176573, NM(1277), SITE(115360), nullptr, uint32_t(0)); })); t176572.next();) { Value q2_77947 = t176572.now();
(void)({ const Value t176574 = self; ({ const Value t176575[] = {q2_77947}; invoke(t176574, NM(450), SITE(115361), t176575, uint32_t(1)); }); });
}
(void)({ const Value t176576 = m3_77946; invoke(t176576, NM(161), SITE(115362), nullptr, uint32_t(0)); });
}
}
for (Walk t176577(({ const Value t176578 = get(self, NM(434), SITE(115363)); invoke(t176578, NM(1277), SITE(115364), nullptr, uint32_t(0)); })); t176577.next();) { Value q2_77948 = t176577.now();
{
(void)({ Value t176580; t176580 = ({ const Value t176581 = get(q2_77948, NM(1690), SITE(115365)); if (t176581.none()) goto L176579; invoke(t176581, NM(450), SITE(115366), nullptr, uint32_t(0)); }); L176579: t176580; });
(void)({ const Value t176582 = get(self, NM(286), SITE(115367)); ({ const Value t176583[] = {get(q2_77948, NM(423), SITE(115368))}; invoke(t176582, NM(450), SITE(115369), t176583, uint32_t(1)); }); });
(void)({ const Value t176584 = get(self, NM(286), SITE(115370)); ({ const Value t176585[] = {get(q2_77948, NM(200), SITE(115371))}; invoke(t176584, NM(450), SITE(115372), t176585, uint32_t(1)); }); });
}
}
(void)({ const Value t176586 = get(self, NM(434), SITE(115373)); invoke(t176586, NM(161), SITE(115374), nullptr, uint32_t(0)); });
return undefined;
}
// function 104801
Value w13142(const Call& c) { (void)c;     Value v_78300 = c[0]; 
return Value((num(v_78300) * 0.8));
}
// function 105047
Value w13201(const Call& c) { (void)c;   const double k_78547 = num(c.fn->held_()[0]);  Value v_78548 = c[0]; 
return Value((num(v_78548) * k_78547));
}
// css 106208
Value w13354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79536 = c[0]; Value t179909 = c[1]; if (t179909.undef()) t179909 = Value(1.0); Value a2_79537 = t179909; 
Value v_79538 = (equal(Value(kindOf(q2_79536)), TX(88)) ? element(get(self, NM(117), SITE(118748)), q2_79536) : q2_79536);
if (!truthy(v_79538)) {
throw Thrown{({ const Value t179910[] = {add(TX(8299), q2_79536)}; call(global(NM(1469), SITE(118749)), undefined, t179910, uint32_t(1)); })};
}
return glue({TX(75), ({ const Value t179911 = v_79538; ({ const Value t179912[] = {Value(function(w13355, "", 1, {}, 2))}; invoke(t179911, NM(41), SITE(118750), t179912, uint32_t(1)); }); }), TX(25), a2_79537, TX(76)});
}
// lb 106240
Value w13361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79559 = c[0]; Value t179953 = c[1]; if (t179953.undef()) t179953 = Value(0.5); Value w_79560 = t179953; Value t179954 = c[2]; if (t179954.undef()) t179954 = TX(2429); Value col_79561 = t179954; Value t179955 = c[3]; if (t179955.undef()) t179955 = Value(0.8); Value a2_79562 = t179955; 
(void)({ const Value t179956 = self; ({ const Value t179957[] = {element(({ const Value t179958[] = {d_79559}; call(G.path3_3392, undefined, t179958, uint32_t(1)); }), 1.0), w_79560, col_79561, a2_79562}; invoke(t179956, NM(204), SITE(118774), t179957, uint32_t(4)); }); });
return undefined;
}
// lamp 106258
Value w13367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_79582 = c[0]; Value d_79583 = c[1]; Value t179989 = c[2]; if (t179989.undef()) t179989 = (equal(kind3_79582, TX(1838)) ? TX(1416) : (truthy(({ const Value t179990 = regex(TX(8300), ""); ({ const Value t179991[] = {kind3_79582}; invoke(t179990, NM(196), SITE(118793), t179991, uint32_t(1)); }); })) ? TX(22) : TX(1578))); Value col_79584 = t179989; 
Value p_79585 = ({ Value t179993 = ({ const Value t179992[] = {d_79583}; call(G.path3_3392, undefined, t179992, uint32_t(1)); }); element(t179993, (equal(kind3_79582, TX(1411)) ? 0.0 : 1.0)); }); Value on13_79586 = (equal(get(get(self, NM(94), SITE(118796)), NM(190), SITE(118797)), TX(8302)) ? Value(1.0) : ({ const Value t179997 = ({ Value t179995; t179995 = ({ const Value t179996 = get(get(self, NM(94), SITE(118794)), NM(190), SITE(118795)); if (t179996.none()) goto L179994; element(t179996, (equal(kind3_79582, TX(23)) ? TX(148) : (equal(kind3_79582, TX(1411)) ? TX(4528) : (equal(kind3_79582, TX(8301)) ? TX(173) : kind3_79582)))); }); L179994: t179995; }); truthy(t179997) ? t179997 : Value(0.0); }));
(void)({ const Value t179998 = self; ({ const Value t179999[] = {p_79585, col_79584, Value(1.0)}; invoke(t179998, NM(3045), SITE(118798), t179999, uint32_t(3)); }); });
(void)({ const Value t180000 = self; ({ const Value t180001[] = {p_79585, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t180000, NM(204), SITE(118799), t180001, uint32_t(4)); }); });
if (truthy(get(get(self, NM(94), SITE(118800)), NM(456), SITE(118801)))) {
{
Value n3_79587 = ({ const Value t180002[] = {d_79583}; call(G.nums2_3393, undefined, t180002, uint32_t(1)); }); Value x_79588 = ({ const Value t180003 = n3_79587; ({ const Value t180004[] = {Value(function(w13368, "", 2, {}, 2))}; invoke(t180003, NM(4), SITE(118802), t180004, uint32_t(1)); }); }); Value y_79589 = ({ const Value t180005 = n3_79587; ({ const Value t180006[] = {Value(function(w13369, "", 2, {}, 2))}; invoke(t180005, NM(4), SITE(118803), t180006, uint32_t(1)); }); });
(void)({ const Value t180007 = get(get(self, NM(94), SITE(118804)), NM(456), SITE(118805)); ({ const Value t180008[] = {made(SHAPE(1928), {kind3_79582, ({ const Value t180019 = ({ const Value t180009 = self; ({ const Value t180010[] = {d_79583}; invoke(t180009, NM(212), SITE(118806), t180010, uint32_t(1)); }); }); truthy(t180019) ? t180019 : listed({({ const Value t180011 = global(NM(39), SITE(118807)); ({ Arr* t180012 = array(1); spread(t180012, x_79588); const Value t180012r = invoke(t180011, NM(259), SITE(118808), t180012->a, uint32_t(t180012->n)); keep(t180012); t180012r; }); }), ({ const Value t180013 = global(NM(39), SITE(118809)); ({ Arr* t180014 = array(1); spread(t180014, y_79589); const Value t180014r = invoke(t180013, NM(259), SITE(118810), t180014->a, uint32_t(t180014->n)); keep(t180014); t180014r; }); }), ({ const Value t180015 = global(NM(39), SITE(118811)); ({ Arr* t180016 = array(1); spread(t180016, x_79588); const Value t180016r = invoke(t180015, NM(260), SITE(118812), t180016->a, uint32_t(t180016->n)); keep(t180016); t180016r; }); }), ({ const Value t180017 = global(NM(39), SITE(118813)); ({ Arr* t180018 = array(1); spread(t180018, y_79589); const Value t180018r = invoke(t180017, NM(260), SITE(118814), t180018->a, uint32_t(t180018->n)); keep(t180018); t180018r; }); })}); })})}; invoke(t180007, NM(5), SITE(118815), t180008, uint32_t(1)); }); });
}
}
if (less(on13_79586, Value(0.01), 1)) {
{
(void)({ const Value t180020 = self; ({ const Value t180021[] = {p_79585, element(G.GLOW_3398, kind3_79582), on13_79586}; invoke(t180020, NM(3045), SITE(118816), t180021, uint32_t(3)); }); });
(void)({ const Value t180022 = self; ({ const Value t180023[] = {p_79585, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_79582, TX(148)) || (equal(kind3_79582, TX(23)) && !truthy(({ Value t180025; t180025 = ({ const Value t180026 = get(get(self, NM(94), SITE(118817)), NM(190), SITE(118818)); if (t180026.none()) goto L180024; get(t180026, NM(515), SITE(118819)); }); L180024: t180025; })))) ? 0.04 : 0.12) * num(on13_79586)))}; invoke(t180022, NM(3045), SITE(118820), t180023, uint32_t(3)); }); });
}
}
return undefined;
}
// back 108870
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80015 = c[0]; 
(void)({ const Value t181673 = P14_80015; ({ const Value t181674[] = {({ const Value t181675[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3413, undefined, t181675, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.5)}; invoke(t181673, NM(168), SITE(119299), t181674, uint32_t(4)); }); });
(void)({ const Value t181676[] = {P14_80015, ({ const Value t181677[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3413, undefined, t181677, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3456, undefined, t181676, uint32_t(5)); });
(void)({ const Value t181678 = P14_80015; ({ const Value t181679[] = {({ const Value t181680[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3413, undefined, t181680, uint32_t(5)); }), TX(1557), Value(0.14)}; invoke(t181678, NM(166), SITE(119300), t181679, uint32_t(3)); }); });
for (Walk t181681(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t181681.next();) { const Value t181682 = listOf(t181681.now()); Value x_80016 = element(t181682, 0.0); Value c2_80017 = element(t181682, 1.0);
{
(void)({ const Value t181683 = P14_80015; ({ const Value t181684[] = {({ const Value t181685[] = {listed({x_80016, Value(112.0), Value(0.0)}), listed({add(x_80016, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_80016) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3412, undefined, t181685, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t181683, NM(166), SITE(119301), t181684, uint32_t(2)); }); });
(void)({ const Value t181686 = P14_80015; ({ const Value t181687[] = {({ const Value t181688[] = {x_80016, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3414, undefined, t181688, uint32_t(4)); }), c2_80017}; invoke(t181686, NM(166), SITE(119302), t181687, uint32_t(2)); }); });
}
}
(void)({ const Value t181689[] = {P14_80015, Value(40.0), Value(58.0), TX(1413), Value(98.0), Value(88.0)}; call(G.bump2_6159, undefined, t181689, uint32_t(6)); });
(void)({ const Value t181690[] = {P14_80015, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8414), Value(true), Value(1.4), TX(2434)}; call(G.lam_6156, undefined, t181690, uint32_t(6)); });
(void)({ const Value t181691 = P14_80015; ({ const Value t181692[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t181691, NM(547), SITE(119303), t181692, uint32_t(4)); }); });
(void)({ const Value t181693 = P14_80015; ({ const Value t181694[] = {({ const Value t181695[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3413, undefined, t181695, uint32_t(5)); }), TX(22)}; invoke(t181693, NM(76), SITE(119304), t181694, uint32_t(2)); }); });
(void)({ const Value t181696 = P14_80015; ({ const Value t181697[] = {({ const Value t181698[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3413, undefined, t181698, uint32_t(5)); }), TX(2434)}; invoke(t181696, NM(166), SITE(119305), t181697, uint32_t(2)); }); });
(void)({ const Value t181699[] = {P14_80015, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181699, uint32_t(4)); });
return undefined;
}
// nose 110241
Value w13618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80249 = c[0]; 
Value f3_80250 = ({ const Value t183063[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3412, undefined, t183063, uint32_t(4)); });
(void)({ const Value t183064 = P14_80249; ({ const Value t183065[] = {f3_80250, TX(2448)}; invoke(t183064, NM(166), SITE(119705), t183065, uint32_t(2)); }); });
(void)({ const Value t183066 = P14_80249; ({ const Value t183067[] = {f3_80250, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t183066, NM(201), SITE(119706), t183067, uint32_t(4)); }); });
(void)({ const Value t183068 = P14_80249; ({ const Value t183069[] = {TX(8494), Value(5.0), TX(2479), Value(0.8)}; invoke(t183068, NM(168), SITE(119707), t183069, uint32_t(4)); }); });
(void)f4346(P14_80249, made(SHAPE(1945), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2479), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2466), listed({Value(46.0), Value(98.0), TX(1436)}), ({ const Value t183070[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3498, undefined, t183070, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t183071[] = {P14_80249, Value(58.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t183071, uint32_t(5)); });
(void)({ const Value t183072[] = {P14_80249, Value(92.0), Value(274.0), TX(1416)}; call(G.tops_3492, undefined, t183072, uint32_t(4)); });
return undefined;
}
// function 110516
Value w13642(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80308 = c.fn->held_()[0]; const Value O2_80309 = c.fn->held_()[1];   
{ double j_80310 = 0.0;
for (; (j_80310 < 9.0); (j_80310 = (j_80310 + 1.0))) {
{ double i_80311 = (-10.0);
for (; (i_80311 < 11.0); (i_80311 = (i_80311 + 1.0))) {
{
double x_80312 = ({ double t183320 = (i_80311 * 12.0); (t183320 + (double(i32(j_80310) & i32(1.0)) * 6.0)); }); double y_80313 = (294.0 + (j_80310 * 8.4)); double q2_80314 = Jmod((({ double t183321 = (i_80311 * 7.0); (t183321 + (j_80310 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t183322 = P14_80308; ({ const Value t183323[] = {({ const Value t183324[] = {Value(x_80312), Value(y_80313), Value(6.6)}; call(G.ov_3414, undefined, t183324, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_80314)}; invoke(t183322, NM(166), SITE(119785), t183323, uint32_t(2)); }); });
(void)({ const Value t183325 = P14_80308; ({ const Value t183326[] = {({ const Value t183327[] = {Value((x_80312 + 1.4)), Value((y_80313 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3414, undefined, t183327, uint32_t(4)); }), TX(1557), Value(0.16)}; invoke(t183325, NM(166), SITE(119786), t183326, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t183328 = P14_80308; ({ const Value t183329[] = {O2_80309, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t183328, NM(201), SITE(119787), t183329, uint32_t(4)); }); });
return undefined;
}
// nose 111991
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80602 = c[0]; 
(void)({ const Value t185169[] = {P14_80602, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3535, undefined, t185169, uint32_t(5)); });
(void)({ Value t185170 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4330(P14_80602, t185170, TX(35), made(SHAPE(639), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_80603 = ({ const Value t185171[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3415, undefined, t185171, uint32_t(5)); });
(void)({ const Value t185172 = P14_80602; ({ const Value t185173[] = {d_80603, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t185172, NM(166), SITE(120392), t185173, uint32_t(2)); }); });
(void)({ const Value t185174[] = {P14_80602, TX(173), ({ const Value t185175[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3413, undefined, t185175, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185174, uint32_t(3)); });
(void)({ const Value t185176[] = {P14_80602, TX(1838), ({ const Value t185177[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3413, undefined, t185177, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185176, uint32_t(3)); });
(void)({ const Value t185178[] = {P14_80602, Value(66.0), Value(96.0), TX(2448), Value(125.0), Value(118.0)}; call(G.bump2_6159, undefined, t185178, uint32_t(6)); });
(void)({ const Value t185179 = P14_80602; ({ const Value t185180[] = {({ const Value t185181[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3413, undefined, t185181, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t185179, NM(166), SITE(120393), t185180, uint32_t(3)); }); });
(void)({ const Value t185182 = P14_80602; ({ const Value t185183[] = {({ const Value t185184[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3413, undefined, t185184, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t185182, NM(166), SITE(120394), t185183, uint32_t(3)); }); });
return undefined;
}
// tube6 114700
Value w13898(const Call& c) { (void)c;     Value P14_81403 = c[0]; Value d_81404 = c[1]; Value w_81405 = c[2]; Value col_81406 = c[3]; Value t190286 = c[4]; if (t190286.undef()) t190286 = Value(0.35); Value a2_81407 = t190286; 
(void)({ const Value t190287 = P14_81403; ({ const Value t190288[] = {d_81404, add(w_81405, Value(0.5)), TX(1414), Value(0.6)}; invoke(t190287, NM(1753), SITE(122139), t190288, uint32_t(4)); }); });
(void)({ const Value t190289 = P14_81403; ({ const Value t190290[] = {d_81404, w_81405, col_81406, Value(1.0)}; invoke(t190289, NM(1753), SITE(122140), t190290, uint32_t(4)); }); });
(void)({ const Value t190291 = P14_81403; ({ const Value t190292[] = {d_81404, Value((num(w_81405) * 0.3)), TX(1557), a2_81407}; invoke(t190291, NM(1753), SITE(122141), t190292, uint32_t(4)); }); });
return undefined;
}
// bonnet 114875
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81432 = c[0]; 
Value b_81433 = ({ const Value t190633[] = {TX(9637)}; call(G.shut_3569, undefined, t190633, uint32_t(1)); });
(void)({ const Value t190634 = P14_81432; ({ const Value t190635[] = {b_81433, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t190634, NM(201), SITE(122260), t190635, uint32_t(4)); }); });
(void)({ const Value t190636 = P14_81432; ({ const Value t190637[] = {({ const Value t190638[] = {TX(9638)}; call(G.run4_3570, undefined, t190638, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t190636, NM(168), SITE(122261), t190637, uint32_t(4)); }); });
for (Walk t190639(listed({Value(22.0), Value(45.0)})); t190639.next();) { Value x_81434 = t190639.now();
(void)({ const Value t190640 = P14_81432; ({ const Value t190641[] = {({ const Value t190642[] = {glue({x_81434, TX(9639), add(x_81434, Value((less(x_81434, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9640)})}; call(G.run4_3570, undefined, t190642, uint32_t(1)); }), Value(1.4), TX(1345), Value(0.5)}; invoke(t190640, NM(168), SITE(122262), t190641, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 115441
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81537 = c[0]; 
Value b_81538 = ({ const Value t191890[] = {TX(9880)}; call(G.shut_3569, undefined, t191890, uint32_t(1)); });
(void)({ const Value t191891 = P14_81537; ({ const Value t191892[] = {b_81538, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191891, NM(201), SITE(122677), t191892, uint32_t(4)); }); });
(void)({ const Value t191893 = P14_81537; ({ const Value t191894[] = {({ const Value t191895[] = {TX(9881)}; call(G.run4_3570, undefined, t191895, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191893, NM(168), SITE(122678), t191894, uint32_t(4)); }); });
(void)({ const Value t191896 = P14_81537; ({ const Value t191897[] = {({ const Value t191898[] = {TX(9882)}; call(G.run4_3570, undefined, t191898, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191896, NM(168), SITE(122679), t191897, uint32_t(4)); }); });
(void)({ const Value t191899 = P14_81537; ({ const Value t191900[] = {({ const Value t191901[] = {TX(9883)}; call(G.run4_3570, undefined, t191901, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.35)}; invoke(t191899, NM(168), SITE(122680), t191900, uint32_t(4)); }); });
(void)({ const Value t191902 = P14_81537; ({ const Value t191903[] = {({ const Value t191904[] = {TX(9884)}; call(G.run4_3570, undefined, t191904, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.35)}; invoke(t191902, NM(168), SITE(122681), t191903, uint32_t(4)); }); });
return undefined;
}
// draw 122421
Value w14200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83210 = c[0]; 
(void)({ const Value t204446[] = {P14_83210, Value(3.4), Value(25.0)}; call(G.stalks_3581, undefined, t204446, uint32_t(3)); });
Value c2_83211 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t204447(listed({Value((-1.0)), Value(1.0)})); t204447.next();) { Value k_83213 = t204447.now();
{
(void)({ const Value t204448[] = {P14_83210, listed({listed({Value((num(k_83213) * 4.0)), Value(2.4)}), listed({Value((num(k_83213) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_83211}; call(G.spoke2_3579, undefined, t204448, uint32_t(5)); });
(void)({ const Value t204449 = P14_83210; ({ const Value t204450[] = {glue({TX(1625), Value((num(k_83213) * 8.0)), TX(12370), Value((num(k_83213) * 16.4)), TX(12371)}), Value(0.4), TX(1557), Value(0.25)}; invoke(t204449, NM(168), SITE(127375), t204450, uint32_t(4)); }); });
}
}
(void)({ const Value t204451[] = {P14_83210, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_83211}; call(G.spoke2_3579, undefined, t204451, uint32_t(5)); });
(void)({ const Value t204452[] = {P14_83210, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3578, undefined, t204452, uint32_t(4)); });
Value h4_83212 = ({ const Value t204453[] = {TX(12372)}; call(G.half2_3567, undefined, t204453, uint32_t(1)); });
(void)({ const Value t204454 = P14_83210; ({ const Value t204455[] = {h4_83212, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t204454, NM(201), SITE(127376), t204455, uint32_t(4)); }); });
(void)({ const Value t204456 = P14_83210; ({ const Value t204457[] = {h4_83212, Value(0.45), TX(1414), Value(0.8)}; invoke(t204456, NM(168), SITE(127377), t204457, uint32_t(4)); }); });
(void)({ const Value t204458 = P14_83210; ({ const Value t204459[] = {({ const Value t204460[] = {TX(12373)}; call(G.half2_3567, undefined, t204460, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.5)}; invoke(t204458, NM(168), SITE(127378), t204459, uint32_t(4)); }); });
return undefined;
}
// rear 123194
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83398 = c[0]; 
Value T4_83399 = ({ const Value t205972[] = {P14_83398}; call(G.top_3718, undefined, t205972, uint32_t(1)); });
(void)({ const Value t205973 = P14_83398; ({ const Value t205974[] = {({ const Value t205975[] = {TX(12641)}; call(G.half2_3567, undefined, t205975, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t205973, NM(166), SITE(127884), t205974, uint32_t(2)); }); });
(void)({ const Value t205976 = P14_83398; ({ const Value t205977[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t205976, NM(518), SITE(127885), t205977, uint32_t(3)); }); });
for (Walk t205978(listed({Value(1.0), Value((-1.0))})); t205978.next();) { Value s2_83403 = t205978.now();
{
Value d_83404 = ({ const Value t205979[] = {glue({Value((num(s2_83403) * 15.0)), TX(12642), Value((num(s2_83403) * 20.0)), TX(12643), Value((num(s2_83403) * 58.0)), TX(8672), Value((num(s2_83403) * 60.0)), TX(12644)})}; call(G.shut_3569, undefined, t205979, uint32_t(1)); });
(void)({ const Value t205980 = P14_83398; ({ const Value t205981[] = {d_83404, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t205980, NM(201), SITE(127886), t205981, uint32_t(4)); }); });
}
}
(void)({ const Value t205982 = P14_83398; ({ const Value t205983[] = {TX(12645), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t205982, NM(1753), SITE(127887), t205983, uint32_t(4)); }); });
(void)({ const Value t205984 = P14_83398; ({ const Value t205985[] = {TX(12646), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t205984, NM(1753), SITE(127888), t205985, uint32_t(4)); }); });
Value G15_83400 = ({ const Value t205986[] = {TX(12647)}; call(G.half2_3567, undefined, t205986, uint32_t(1)); });
(void)({ const Value t205987 = P14_83398; ({ const Value t205988[] = {G15_83400, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205987, NM(166), SITE(127889), t205988, uint32_t(2)); }); });
(void)({ const Value t205989 = P14_83398; ({ const Value t205990[] = {G15_83400, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t205989, NM(201), SITE(127890), t205990, uint32_t(4)); }); });
(void)({ const Value t205991 = P14_83398; ({ const Value t205992[] = {G15_83400, Value(0.5), TX(1414), Value(0.8)}; invoke(t205991, NM(168), SITE(127891), t205992, uint32_t(4)); }); });
(void)({ const Value t205993 = P14_83398; ({ const Value t205994[] = {({ const Value t205995[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3571, undefined, t205995, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t205993, NM(166), SITE(127892), t205994, uint32_t(2)); }); });
(void)({ const Value t205996 = P14_83398; ({ const Value t205997[] = {({ const Value t205998[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3571, undefined, t205998, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t205996, NM(168), SITE(127893), t205997, uint32_t(4)); }); });
(void)({ const Value t205999 = P14_83398; ({ const Value t206000[] = {TX(12648), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t205999, NM(1753), SITE(127894), t206000, uint32_t(4)); }); });
(void)({ const Value t206001 = P14_83398; ({ const Value t206002[] = {TX(12649), Value(0.5), TX(1557), Value(0.3)}; invoke(t206001, NM(1753), SITE(127895), t206002, uint32_t(4)); }); });
(void)({ const Value t206003 = P14_83398; ({ const Value t206004[] = {TX(12650), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t206003, NM(1753), SITE(127896), t206004, uint32_t(4)); }); });
(void)({ const Value t206005 = P14_83398; ({ const Value t206006[] = {({ const Value t206007[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_3572, undefined, t206007, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206005, NM(166), SITE(127897), t206006, uint32_t(2)); }); });
(void)({ const Value t206008 = P14_83398; ({ const Value t206009[] = {TX(12651), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206008, NM(76), SITE(127898), t206009, uint32_t(2)); }); });
(void)({ const Value t206010 = P14_83398; ({ const Value t206011[] = {({ const Value t206012[] = {TX(12652)}; call(G.shut_3569, undefined, t206012, uint32_t(1)); }), TX(1436)}; invoke(t206010, NM(76), SITE(127899), t206011, uint32_t(2)); }); });
(void)({ const Value t206013 = P14_83398; ({ const Value t206014[] = {({ const Value t206015[] = {TX(12652)}; call(G.shut_3569, undefined, t206015, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.05)})})}; invoke(t206013, NM(1754), SITE(127900), t206014, uint32_t(4)); }); });
(void)({ const Value t206016 = P14_83398; ({ const Value t206017[] = {({ const Value t206018[] = {TX(12653)}; call(G.run4_3570, undefined, t206018, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t206016, NM(1753), SITE(127901), t206017, uint32_t(4)); }); });
(void)({ const Value t206019 = P14_83398; ({ const Value t206020[] = {({ const Value t206021[] = {TX(12654)}; call(G.shut_3569, undefined, t206021, uint32_t(1)); }), TX(1436), Value(0.42)}; invoke(t206019, NM(76), SITE(127902), t206020, uint32_t(3)); }); });
Value D9_83401 = ({ const Value t206022[] = {TX(12655)}; call(G.half2_3567, undefined, t206022, uint32_t(1)); });
(void)({ const Value t206023 = P14_83398; ({ const Value t206024[] = {D9_83401, T4_83399}; invoke(t206023, NM(166), SITE(127903), t206024, uint32_t(2)); }); });
(void)({ const Value t206025 = P14_83398; ({ const Value t206026[] = {D9_83401, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(0.18), TX(1414), Value(0.08)}), listed({Value(0.5), TX(1414), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.32)})})}; invoke(t206025, NM(201), SITE(127904), t206026, uint32_t(4)); }); });
(void)({ const Value t206027 = P14_83398; ({ const Value t206028[] = {D9_83401, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.16), TX(1414), Value(0.04)}), listed({Value(0.3), TX(1414), Value(0.14)}), listed({Value(0.42), TX(1557), Value(0.04)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(0.58), TX(1557), Value(0.04)}), listed({Value(0.7), TX(1414), Value(0.14)}), listed({Value(0.84), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1414), Value(0.34)})})}; invoke(t206027, NM(1752), SITE(127905), t206028, uint32_t(4)); }); });
(void)({ const Value t206029 = P14_83398; ({ const Value t206030[] = {({ const Value t206031[] = {TX(12656)}; call(G.run4_3570, undefined, t206031, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.45)}; invoke(t206029, NM(168), SITE(127906), t206030, uint32_t(4)); }); });
(void)({ const Value t206032 = P14_83398; ({ const Value t206033[] = {({ const Value t206034[] = {TX(12657)}; call(G.run4_3570, undefined, t206034, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.45)}; invoke(t206032, NM(168), SITE(127907), t206033, uint32_t(4)); }); });
(void)({ const Value t206035 = P14_83398; ({ const Value t206036[] = {({ const Value t206037[] = {TX(12658)}; call(G.shut_3569, undefined, t206037, uint32_t(1)); }), TX(1414), Value(0.5)}; invoke(t206035, NM(76), SITE(127908), t206036, uint32_t(3)); }); });
Value L2_83402 = ({ const Value t206038[] = {TX(12659)}; call(G.half2_3567, undefined, t206038, uint32_t(1)); });
(void)({ const Value t206039 = P14_83398; ({ const Value t206040[] = {L2_83402, T4_83399}; invoke(t206039, NM(166), SITE(127909), t206040, uint32_t(2)); }); });
(void)({ const Value t206041 = P14_83398; ({ const Value t206042[] = {L2_83402, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t206041, NM(201), SITE(127910), t206042, uint32_t(4)); }); });
(void)({ const Value t206043 = P14_83398; ({ const Value t206044[] = {({ const Value t206045[] = {TX(12660)}; call(G.half2_3567, undefined, t206045, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t206043, NM(166), SITE(127911), t206044, uint32_t(2)); }); });
(void)({ const Value t206046 = P14_83398; ({ const Value t206047[] = {({ const Value t206048[] = {TX(12660)}; call(G.half2_3567, undefined, t206048, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t206046, NM(201), SITE(127912), t206047, uint32_t(4)); }); });
{ double x_83405 = 5.0;
for (; (x_83405 < 86.0); (void)(x_83405 = (x_83405 + 10.0))) {
(void)({ const Value t206050 = P14_83398; ({ const Value t206051[] = {({ const Value t206052[] = {Value(x_83405), Value(63.0), Value(0.5)}; call(G.ov2_3571, undefined, t206052, uint32_t(3)); }), TX(1414), Value(0.7)}; invoke(t206050, NM(76), SITE(127913), t206051, uint32_t(3)); }); });
} }
(void)({ const Value t206053 = P14_83398; ({ const Value t206054[] = {({ const Value t206055[] = {TX(12660)}; call(G.half2_3567, undefined, t206055, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t206053, NM(168), SITE(127914), t206054, uint32_t(4)); }); });
(void)({ const Value t206056 = P14_83398; ({ const Value t206057[] = {({ const Value t206058[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_3572, undefined, t206058, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206056, NM(76), SITE(127915), t206057, uint32_t(2)); }); });
(void)({ const Value t206059 = P14_83398; ({ const Value t206060[] = {TX(1838), ({ const Value t206061[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3572, undefined, t206061, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t206059, NM(225), SITE(127916), t206060, uint32_t(3)); }); });
(void)({ const Value t206062 = P14_83398; ({ const Value t206063[] = {TX(23), ({ const Value t206064[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_3572, undefined, t206064, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t206062, NM(225), SITE(127917), t206063, uint32_t(3)); }); });
(void)({ const Value t206065 = P14_83398; ({ const Value t206066[] = {({ const Value t206067[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_3572, undefined, t206067, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t206065, NM(1753), SITE(127918), t206066, uint32_t(4)); }); });
(void)({ const Value t206068 = P14_83398; ({ const Value t206069[] = {({ const Value t206070[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3571, undefined, t206070, uint32_t(3)); }), TX(1414)}; invoke(t206068, NM(166), SITE(127919), t206069, uint32_t(2)); }); });
(void)({ const Value t206071 = P14_83398; ({ const Value t206072[] = {TX(1575), ({ const Value t206073[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3571, undefined, t206073, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t206071, NM(225), SITE(127920), t206072, uint32_t(3)); }); });
if (!truthy(get(get(P14_83398, NM(94), SITE(127921)), NM(958), SITE(127922)))) {
{
(void)({ const Value t206074 = P14_83398; ({ const Value t206075[] = {TX(12661), T4_83399}; invoke(t206074, NM(76), SITE(127923), t206075, uint32_t(2)); }); });
(void)({ const Value t206076 = P14_83398; ({ const Value t206077[] = {TX(12661), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206076, NM(1754), SITE(127924), t206077, uint32_t(4)); }); });
(void)({ const Value t206078 = P14_83398; ({ const Value t206079[] = {TX(12662), TX(1436)}; invoke(t206078, NM(76), SITE(127925), t206079, uint32_t(2)); }); });
(void)({ const Value t206080 = P14_83398; ({ const Value t206081[] = {TX(12663), Value(2.4), TX(1414)}; invoke(t206080, NM(1753), SITE(127926), t206081, uint32_t(3)); }); });
(void)({ const Value t206082 = P14_83398; ({ const Value t206083[] = {TX(12664), Value(1.1), TX(1414)}; invoke(t206082, NM(1753), SITE(127927), t206083, uint32_t(3)); }); });
Value W8_83406 = TX(12665);
(void)({ const Value t206084 = P14_83398; ({ const Value t206085[] = {W8_83406, TX(1436)}; invoke(t206084, NM(166), SITE(127928), t206085, uint32_t(2)); }); });
(void)({ const Value t206086 = P14_83398; ({ const Value t206087[] = {W8_83406, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.6), TX(1406), Value(0.5)}), listed({Value(0.86), TX(1406), Value(0.1)}), listed({Value(0.94), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t206086, NM(201), SITE(127929), t206087, uint32_t(4)); }); });
(void)({ const Value t206088 = P14_83398; ({ const Value t206089[] = {W8_83406, Value(0.4), TX(2429), Value(0.7)}; invoke(t206088, NM(168), SITE(127930), t206089, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 123775
Value w14243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83543 = c[0]; 
Value c2_83544 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t207015(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t207015.next();) { Value q2_83545 = t207015.now();
{
(void)({ const Value t207016[] = {P14_83543, q2_83545, Value(5.0), Value(4.0), c2_83544}; call(G.spoke2_3579, undefined, t207016, uint32_t(5)); });
const Value t207017 = listOf(q2_83545); const Value t207018 = listOf(element(t207017, 0.0)); Value a2_83546 = element(t207018, 0.0); Value b_83547 = element(t207018, 1.0); const Value t207019 = listOf(element(t207017, 1.0)); Value d_83548 = element(t207019, 0.0); Value e_83549 = element(t207019, 1.0);
(void)({ const Value t207020 = P14_83543; ({ const Value t207021[] = {glue({TX(1625), Value((num(a2_83546) * 1.8)), TX(25), Value(({ double t207022 = (num(b_83547) * 1.8); (t207022 + (truthy(a2_83546) ? 0.4 : 0.0)); })), TX(2426), Value((num(d_83548) * 0.86)), TX(25), Value(({ double t207023 = (num(e_83549) * 0.86); (t207023 + (truthy(a2_83546) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t207020, NM(168), SITE(128264), t207021, uint32_t(4)); }); });
}
}
(void)({ const Value t207024[] = {P14_83543, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_3578, undefined, t207024, uint32_t(4)); });
(void)({ const Value t207025 = P14_83543; ({ const Value t207026[] = {({ const Value t207027[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3571, undefined, t207027, uint32_t(3)); }), c2_83544}; invoke(t207025, NM(166), SITE(128265), t207026, uint32_t(2)); }); });
(void)({ const Value t207028 = P14_83543; ({ const Value t207029[] = {({ const Value t207030[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3571, undefined, t207030, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t207028, NM(201), SITE(128266), t207029, uint32_t(4)); }); });
(void)({ const Value t207031 = P14_83543; ({ const Value t207032[] = {({ const Value t207033[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov2_3571, undefined, t207033, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t207031, NM(168), SITE(128267), t207032, uint32_t(4)); }); });
{ double i_83550 = 0.0;
for (; (i_83550 < 6.0); (i_83550 = (i_83550 + 1.0))) {
{
double t_83551 = ((i_83550 * M_PI) / 3.0);
(void)({ const Value t207035 = P14_83543; ({ const Value t207036[] = {({ const Value t207037[] = {Value((std::cos(t_83551) * 3.8)), Value((std::sin(t_83551) * 3.8)), Value(0.4)}; call(G.ov2_3571, undefined, t207037, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t207035, NM(166), SITE(128268), t207036, uint32_t(2)); }); });
}
} }
(void)({ const Value t207038 = P14_83543; ({ const Value t207039[] = {({ const Value t207040[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3571, undefined, t207040, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t207038, NM(166), SITE(128269), t207039, uint32_t(2)); }); });
(void)({ const Value t207041 = P14_83543; ({ const Value t207042[] = {({ const Value t207043[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov2_3571, undefined, t207043, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t207041, NM(166), SITE(128270), t207042, uint32_t(2)); }); });
return undefined;
}
// draw 124060
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83783 = c[0]; Value L2_83784 = c[1]; Value X_83785 = c[2]; 
const Value t207584 = listOf(({ const Value t207583[] = {P14_83783, L2_83784, X_83785, made(SHAPE(1962), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207583, uint32_t(4)); })); Value x_83786 = element(t207584, 0.0); Value y_83787 = element(t207584, 1.0);
(void)({ const Value t207585[] = {P14_83783, ({ const Value t207586[] = {Value((num(x_83786) * 0.44)), Value((num(L2_83784) * 0.2)), Value((num(x_83786) * 0.52)), Value((num(y_83787) - 4.0))}; call(G.two5_3740, undefined, t207586, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3734, undefined, t207585, uint32_t(4)); });
(void)({ const Value t207587[] = {P14_83783, ({ const Value t207588[] = {Value((num(x_83786) * 0.47)), Value((num(L2_83784) * 0.2)), Value((num(x_83786) * 0.55)), Value((num(y_83787) - 4.0))}; call(G.two5_3740, undefined, t207588, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim8_3731, undefined, t207587, uint32_t(4)); });
Value q2_83788 = listed({Value((num(x_83786) * 0.22)), Value((num(L2_83784) * 0.09)), Value((num(x_83786) * 0.6)), Value((num(L2_83784) * 0.26))});
(void)({ const Value t207589[] = {P14_83783, Value((num(x_83786) * 0.6)), Value((num(x_83786) * 0.6)), Value((num(L2_83784) * 0.09)), Value((num(L2_83784) * 0.26)), Value((-2.2)), Value(3.0), made(SHAPE(1967), {Value(4.0), Value(4.0)})}; call(G.swell_3729, undefined, t207589, uint32_t(8)); });
(void)({ const Value t207590[] = {P14_83783, Value((num(x_83786) * 0.22)), Value((num(x_83786) * 0.22)), Value((num(L2_83784) * 0.09)), Value((num(L2_83784) * 0.26)), Value(2.2), Value(3.0), made(SHAPE(1967), {Value(4.0), Value(4.0)})}; call(G.swell_3729, undefined, t207590, uint32_t(8)); });
(void)({ const Value t207591[] = {P14_83783, Value((num(x_83786) * 0.48)), Value((num(x_83786) * 0.56)), Value((num(L2_83784) * 0.2)), Value((num(y_83787) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(1972), {Value(30.0)})}; call(G.swell_3729, undefined, t207591, uint32_t(8)); });
if (!truthy(get(get(P14_83783, NM(94), SITE(128369)), NM(361), SITE(128370)))) {
(void)({ const Value t207592 = P14_83783; ({ const Value t207593[] = {({ Arr* t207594 = array(2); spread(t207594, q2_83788); t207594->push(Value(3.0)); const Value t207594r = call(G.box8_3737, undefined, t207594->a, uint32_t(t207594->n)); keep(t207594); t207594r; }), TX(1414), Value(0.3)}; invoke(t207592, NM(76), SITE(128371), t207593, uint32_t(3)); }); });
}
(void)({ const Value t207595 = P14_83783; ({ const Value t207596[] = {({ Arr* t207597 = array(2); spread(t207597, q2_83788); t207597->push(Value(3.0)); const Value t207597r = call(G.box8_3737, undefined, t207597->a, uint32_t(t207597->n)); keep(t207597); t207597r; }), Value(0.5), TX(1414), Value(0.7)}; invoke(t207595, NM(1753), SITE(128372), t207596, uint32_t(4)); }); });
(void)({ const Value t207598[] = {P14_83783, Value((num(x_83786) * 0.41)), Value((num(L2_83784) * 0.12)), Value((num(L2_83784) * 0.22)), Value((num(x_83786) * 0.13)), Value(4.0)}; call(G.slits_3736, undefined, t207598, uint32_t(6)); });
return undefined;
}
// cross4 124376
Value w14325(const Call& c) { (void)c;     Value a2_83975 = c[0]; Value b_83976 = c[1]; 
return listed({Value(({ double t208059 = ({ Value t208057 = element(a2_83975, 1.0); (num(t208057) * num(element(b_83976, 2.0))); }); (t208059 - ({ Value t208058 = element(a2_83975, 2.0); (num(t208058) * num(element(b_83976, 1.0))); })); })), Value(({ double t208062 = ({ Value t208060 = element(a2_83975, 2.0); (num(t208060) * num(element(b_83976, 0.0))); }); (t208062 - ({ Value t208061 = element(a2_83975, 0.0); (num(t208061) * num(element(b_83976, 2.0))); })); })), Value(({ double t208065 = ({ Value t208063 = element(a2_83975, 0.0); (num(t208063) * num(element(b_83976, 1.0))); }); (t208065 - ({ Value t208064 = element(a2_83975, 1.0); (num(t208064) * num(element(b_83976, 0.0))); })); }))});
}
// air 124728
Value w14392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84241 = c[0]; 
Value w_84242 = get(self, NM(30), SITE(128694));
if (!truthy(get(q2_84241, NM(295), SITE(128695)))) {
return undefined;
}
(void)({ const Value t208473 = ({ Obj* t208472 = object(3); copyInto(t208472, get(q2_84241, NM(295), SITE(128696))); t208472->put(NM(2724), Value(false)); t208472->put(NM(1252), null); Value{t208472}; }); set(w_84242, NM(389), t208473, SITE(128697)); t208473; });
if (truthy(get(self, NM(3058), SITE(128698)))) {
(void)({ Value t208475 = get(get(self, NM(3058), SITE(128700)), NM(30), SITE(128701)); ({ const Value t208474 = get(w_84242, NM(389), SITE(128699)); set(t208475, NM(389), t208474, SITE(128702)); t208474; }); });
}
Value F6_84243 = get(q2_84241, NM(102), SITE(128703));
if (truthy(F6_84243)) {
{
Value air_84244 = Value(function(w14393, "air", 1, {F6_84243}, 2));
(void)({ const Value t208476 = air_84244; set(w_84242, NM(470), t208476, SITE(128704)); t208476; });
if (truthy(get(self, NM(3058), SITE(128705)))) {
(void)({ const Value t208477 = air_84244; set(get(get(self, NM(3058), SITE(128706)), NM(30), SITE(128707)), NM(470), t208477, SITE(128708)); t208477; });
}
}
}
return undefined;
}
// constructor 124899
Value w14411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84298 = c[0]; Value world_84299 = c[1]; Value t208659 = c[2]; if (t208659.undef()) t208659 = Value(object()); const Value t208660 = t208659; needObject(t208660); Value t208661 = get(t208660, NM(3068), SITE(128944)); if (t208661.undef()) t208661 = Value(false); Value local2_84300 = t208661; 
(void)({ const Value t208662 = gl_84298; set(self, NM(286), t208662, SITE(128945)); t208662; });
(void)({ const Value t208663 = world_84299; set(self, NM(30), t208663, SITE(128946)); t208663; });
(void)({ const Value t208664 = construct(global(NM(375), SITE(128947)), nullptr, uint32_t(0)); set(self, NM(94), t208664, SITE(128948)); t208664; });
(void)({ const Value t208665 = Value(array()); set(self, NM(529), t208665, SITE(128949)); t208665; });
(void)({ const Value t208666 = Value(array()); set(self, NM(1624), t208666, SITE(128950)); t208666; });
(void)({ const Value t208667 = construct(global(NM(375), SITE(128951)), nullptr, uint32_t(0)); set(self, NM(1375), t208667, SITE(128952)); t208667; });
(void)({ const Value t208668 = construct(global(NM(375), SITE(128953)), nullptr, uint32_t(0)); set(self, NM(183), t208668, SITE(128954)); t208668; });
(void)({ const Value t208669 = construct(global(NM(375), SITE(128955)), nullptr, uint32_t(0)); set(self, NM(271), t208669, SITE(128956)); t208669; });
(void)({ const Value t208670 = construct(global(NM(375), SITE(128957)), nullptr, uint32_t(0)); set(self, NM(596), t208670, SITE(128958)); t208670; });
(void)({ const Value t208671 = construct(global(NM(375), SITE(128959)), nullptr, uint32_t(0)); set(self, NM(312), t208671, SITE(128960)); t208671; });
(void)({ const double t208672 = 0.0; set(self, NM(2366), Value(t208672), SITE(128961)); t208672; });
(void)({ const Value t208673 = null; set(self, NM(2387), t208673, SITE(128962)); t208673; });
(void)({ const Value t208674 = null; set(self, NM(295), t208674, SITE(128963)); t208674; });
(void)({ const Value t208675 = made(SHAPE(403), {Value(function(w14412, "get", 1, {self}, 2))}); set(self, NM(1302), t208675, SITE(128964)); t208675; });
(void)({ const double t208676 = 0.0; set(self, NM(3069), Value(t208676), SITE(128965)); t208676; });
Value set7_84301 = made(SHAPE(1991), {get(world_84299, NM(86), SITE(128966)), get(get(world_84299, NM(63), SITE(128967)), NM(1), SITE(128968)), get(world_84299, NM(327), SITE(128969)), get(world_84299, NM(374), SITE(128970)), get(world_84299, NM(71), SITE(128971))});
if (((!truthy(local2_84300) && !equal(Value(kindOf(globalOr(NM(3065)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2321)))), TX(24)))) {
{ try {
(void)({ const Value t208678[] = {G.tired_3771}; call(global(NM(1195), SITE(128972)), undefined, t208678, uint32_t(1)); });
(void)({ const Value t208680 = ({ const Value t208679 = G.spare2_3768; truthy(t208679) ? t208679 : call(G.born_3767, undefined, nullptr, uint32_t(0)); }); set(self, NM(117), t208680, SITE(128973)); t208680; });
(void)(G.spare2_3768 = null);
(void)({ const double t208681 = (G.calls_3770 = (G.calls_3770 + 1.0)); set(set7_84301, NM(97), Value(t208681), SITE(128974)); t208681; });
(void)({ const Value t208682[] = {get(self, NM(117), SITE(128975)), get(set7_84301, NM(97), SITE(128976)), get(self, NM(529), SITE(128977))}; call(G.hear_3772, undefined, t208682, uint32_t(3)); });
(void)({ Value t208684 = get(self, NM(117), SITE(128978)); ({ const Value t208683 = Value(function(w14413, "", 1, {self}, 2)); set(t208684, NM(3070), t208683, SITE(128979)); t208683; }); });
(void)({ const Value t208685 = get(self, NM(117), SITE(128980)); ({ const Value t208686[] = {made(SHAPE(964), {set7_84301})}; invoke(t208685, NM(2335), SITE(128981), t208686, uint32_t(1)); }); });
(void)({ const Value t208688 = ({ const Value t208687 = G.spare22_3769; truthy(t208687) ? t208687 : call(G.born_3767, undefined, nullptr, uint32_t(0)); }); set(self, NM(616), t208688, SITE(128982)); t208688; });
(void)(G.spare22_3769 = null);
(void)({ const Value t208689[] = {get(self, NM(616), SITE(128983)), get(set7_84301, NM(97), SITE(128984)), get(self, NM(529), SITE(128985)), Value(true)}; call(G.hear_3772, undefined, t208689, uint32_t(4)); });
(void)({ Value t208691 = get(self, NM(616), SITE(128986)); ({ const Value t208690 = Value(function(w14414, "", 0, {self}, 2)); set(t208691, NM(3070), t208690, SITE(128987)); t208690; }); });
(void)({ const Value t208692 = get(self, NM(616), SITE(128988)); ({ const Value t208693[] = {made(SHAPE(964), {({ Obj* t208694 = object(2); copyInto(t208694, set7_84301); t208694->put(NM(295), Value(true)); Value{t208694}; })})}; invoke(t208692, NM(2335), SITE(128989), t208693, uint32_t(1)); }); });
}
 catch (Thrown& t208677) { (void)t208677; 
(void)({ Value t208696; t208696 = ({ const Value t208697 = get(self, NM(616), SITE(128990)); if (t208697.none()) goto L208695; invoke(t208697, NM(3067), SITE(128991), nullptr, uint32_t(0)); }); L208695: t208696; });
(void)({ const Value t208698 = null; set(self, NM(616), t208698, SITE(128992)); t208698; });
if (truthy(({ const Value t208699 = get(self, NM(117), SITE(128993)); !truthy(t208699) ? t208699 : Value(!truthy(get(self, NM(529), SITE(128994)))); }))) {
(void)({ const Value t208700 = null; set(self, NM(117), t208700, SITE(128995)); t208700; });
}
} }
}
if (!truthy(get(self, NM(117), SITE(128996)))) {
(void)({ const Value t208701 = self; invoke(t208701, NM(426), SITE(128997), nullptr, uint32_t(0)); });
}
return self;
}
// trail 126887
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85413 = c[0]; Value r_85414 = c[1]; Value c2_85415 = c[2]; Value a2_85416 = c[3]; Value d_85417 = c[4]; 
Value l_85418 = get(self, NM(3122), SITE(131444)); Value i_85419 = get(self, NM(3124), SITE(131445));
if ((({ Value t211542 = add(i_85419, Value(54.0)); less(t211542, lengthOf(l_85418, SITE(131446)), 1); }) || less(a2_85416, Value(0.01), 0))) {
return undefined;
}
Value e_85420 = get(self, NM(783), SITE(131447)); Value A3_85421 = listed({Value(({ Value t211543 = element(p_85413, 0.0); (num(t211543) - num(element(e_85420, 0.0))); })), Value(({ Value t211544 = element(p_85413, 1.0); (num(t211544) - num(element(e_85420, 1.0))); })), Value(({ Value t211545 = element(p_85413, 2.0); (num(t211545) - num(element(e_85420, 2.0))); }))}); double n3_85422 = ({ Value t211546 = element(d_85417, 0.0); Value t211547 = element(d_85417, 1.0); Jhypot({num(t211546), num(t211547), num(element(d_85417, 2.0))}); });
if (((n3_85422 < 0.3) || (({ double t211550 = ({ Value t211548 = element(A3_85421, 0.0); (num(t211548) * num(element(get(self, NM(2259), SITE(131448)), 0.0))); }); (t211550 + ({ Value t211549 = element(A3_85421, 2.0); (num(t211549) * num(element(get(self, NM(2259), SITE(131449)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_85423 = listed({({ Value t211551 = element(A3_85421, 0.0); add(t211551, Value((num(element(d_85417, 0.0)) / 2.0))); }), ({ Value t211552 = element(A3_85421, 1.0); add(t211552, Value((num(element(d_85417, 1.0)) / 2.0))); }), ({ Value t211553 = element(A3_85421, 2.0); add(t211553, Value((num(element(d_85417, 2.0)) / 2.0))); })});
Value X_85424 = listed({Value(({ double t211556 = ({ Value t211554 = element(d_85417, 1.0); (num(t211554) * num(element(m3_85423, 2.0))); }); (t211556 - ({ Value t211555 = element(d_85417, 2.0); (num(t211555) * num(element(m3_85423, 1.0))); })); })), Value(({ double t211559 = ({ Value t211557 = element(d_85417, 2.0); (num(t211557) * num(element(m3_85423, 0.0))); }); (t211559 - ({ Value t211558 = element(d_85417, 0.0); (num(t211558) * num(element(m3_85423, 2.0))); })); })), Value(({ double t211562 = ({ Value t211560 = element(d_85417, 0.0); (num(t211560) * num(element(m3_85423, 1.0))); }); (t211562 - ({ Value t211561 = element(d_85417, 1.0); (num(t211561) * num(element(m3_85423, 0.0))); })); }))});
double q2_85425 = (num(r_85414) / Jmax(0.000001, ({ Value t211563 = element(X_85424, 0.0); Value t211564 = element(X_85424, 1.0); Jhypot({num(t211563), num(t211564), num(element(X_85424, 2.0))}); })));
(void)(X_85424 = ({ const Value t211565 = X_85424; ({ const Value t211566[] = {Value(function(w14597, "", 1, {Value(q2_85425)}, 2))}; invoke(t211565, NM(41), SITE(131450), t211566, uint32_t(1)); }); }));
Value j_85426 = i_85419;
for (Walk t211567(G.CORN2_3861); t211567.next();) { const Value t211568 = listOf(t211567.now()); Value u_85428 = element(t211568, 0.0); Value v_85429 = element(t211568, 1.0);
{
double t_85430 = (less(v_85429, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_85431 = 0.0;
for (; (k_85431 < 3.0); (k_85431 = (k_85431 + 1.0))) {
(void)({ double t211575 = ({ const double t211573 = num(j_85426); j_85426 = Value((t211573 + 1.0)); t211573; }); ({ const Value t211574 = ({ Value t211572 = ({ Value t211571 = element(A3_85421, k_85431); add(t211571, Value((num(({ Value t211570 = X_85424; element(t211570, k_85431); })) * num(u_85428)))); }); add(t211572, Value((num(element(d_85417, k_85431)) * t_85430))); }); put(l_85418, Value(t211575), t211574); t211574; }); });
} }
(void)({ const Value t211577 = u_85428; put(l_85418, Value(({ const double t211576 = num(j_85426); j_85426 = Value((t211576 + 1.0)); t211576; })), t211577); t211577; });
(void)({ const double t211579 = 0.0; put(l_85418, Value(({ const double t211578 = num(j_85426); j_85426 = Value((t211578 + 1.0)); t211578; })), Value(t211579)); t211579; });
(void)({ double t211582 = ({ const double t211580 = num(j_85426); j_85426 = Value((t211580 + 1.0)); t211580; }); ({ const Value t211581 = element(c2_85415, 0.0); put(l_85418, Value(t211582), t211581); t211581; }); });
(void)({ double t211585 = ({ const double t211583 = num(j_85426); j_85426 = Value((t211583 + 1.0)); t211583; }); ({ const Value t211584 = element(c2_85415, 1.0); put(l_85418, Value(t211585), t211584); t211584; }); });
(void)({ double t211588 = ({ const double t211586 = num(j_85426); j_85426 = Value((t211586 + 1.0)); t211586; }); ({ const Value t211587 = element(c2_85415, 2.0); put(l_85418, Value(t211588), t211587); t211587; }); });
(void)({ const Value t211590 = (truthy(t_85430) ? Value(0.0) : a2_85416); put(l_85418, Value(({ const double t211589 = num(j_85426); j_85426 = Value((t211589 + 1.0)); t211589; })), t211590); t211590; });
}
}
(void)({ const Value t211591 = j_85426; set(self, NM(3124), t211591, SITE(131451)); t211591; });
return undefined;
}
// function 127084
Value w14608(const Call& c) { (void)c;   const Value s2_85468 = c.fn->held_()[0]; const Value back4_85480 = c.fn->held_()[1];  Value q2_85557 = c[0]; 
return ({ const Value t212270 = get(q2_85557, NM(871), SITE(132137)); !truthy(t212270) ? t212270 : Value(({ Value t212269 = add(get(q2_85557, NM(64), SITE(132138)), Value(200.0)); less(t212269, Value(((num(s2_85468) - num(back4_85480)) - 4.0)), 1); })); });
}
// v 127597
Value w14665(const Call& c) { (void)c;     Value t_85830 = c[0]; 
return ({ const Value t212923 = get(t_85830, NM(2471), SITE(132744)); !t212923.none() ? t212923 : Value(20.0); });
}
// function 128423
Value w14756(const Call& c) { (void)c;     const Value t213812 = listOf(c[0]); Value v_86305 = element(t213812, 0.0); Value i_86306 = c[1]; Value a2_86307 = c[2]; 
return Value(equal(({ const Value t213813 = a2_86307; ({ const Value t213814[] = {Value(function(w14757, "", 1, {v_86305}, 2))}; invoke(t213813, NM(480), SITE(133533), t213814, uint32_t(1)); }); }), i_86306));
}
// p 128659
Value w14780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86448 = c[0]; Value t214154 = c[1]; if (t214154.undef()) t214154 = Value(true); Value shut3_86449 = t214154; 
return ({ const Value t214155[] = {({ const Value t214157 = (equal(Value(kindOf(t_86448)), TX(88)) ? ({ const Value t214156[] = {t_86448}; call(G.list2_3907, undefined, t214156, uint32_t(1)); }) : t_86448); ({ const Value t214158[] = {Value(function(w14781, "", 1, {self}, 2))}; invoke(t214157, NM(41), SITE(133854), t214158, uint32_t(1)); }); }), shut3_86449}; call(G.curve3_3908, undefined, t214155, uint32_t(2)); });
}
// door 129402
Value w14853(const Call& c) { (void)c;     Value D9_86755 = c[0]; 
(void)({ const Value t215204 = D9_86755; ({ const Value t215205[] = {TX(13122), Value(0.4), TX(1414), Value(0.7)}; invoke(t215204, NM(168), SITE(134384), t215205, uint32_t(4)); }); });
(void)({ const Value t215206 = D9_86755; ({ const Value t215207[] = {TX(13123), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t215206, NM(166), SITE(134385), t215207, uint32_t(2)); }); });
(void)({ const Value t215208 = D9_86755; ({ const Value t215209[] = {TX(13123), listed({listed({Value(0.0), TX(1557), Value(0.08)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t215208, NM(201), SITE(134386), t215209, uint32_t(2)); }); });
(void)({ const Value t215210 = D9_86755; ({ const Value t215211[] = {TX(13123), Value(0.4), TX(1414), Value(0.75)}; invoke(t215210, NM(313), SITE(134387), t215211, uint32_t(4)); }); });
(void)({ const Value t215212 = D9_86755; ({ const Value t215213[] = {TX(13124), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t215212, NM(166), SITE(134388), t215213, uint32_t(4)); }); });
(void)({ const Value t215214 = D9_86755; ({ const Value t215215[] = {TX(13125), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t215214, NM(166), SITE(134389), t215215, uint32_t(4)); }); });
(void)({ const Value t215216 = D9_86755; ({ const Value t215217[] = {TX(13126), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t215216, NM(168), SITE(134390), t215217, uint32_t(5)); }); });
(void)({ const Value t215218 = D9_86755; ({ const Value t215219[] = {TX(13127), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t215218, NM(168), SITE(134391), t215219, uint32_t(5)); }); });
(void)({ const Value t215220 = D9_86755; ({ const Value t215221[] = {({ const Value t215222 = D9_86755; ({ const Value t215223[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t215222, NM(40), SITE(134392), t215223, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t215220, NM(166), SITE(134393), t215221, uint32_t(2)); }); });
for (Walk t215224(listed({Value(2.0), Value(3.6)})); t215224.next();) { Value r_86756 = t215224.now();
(void)({ const Value t215225 = D9_86755; ({ const Value t215226[] = {({ const Value t215227 = D9_86755; ({ const Value t215228[] = {Value(15.0), Value(24.6), r_86756}; invoke(t215227, NM(40), SITE(134394), t215228, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t215225, NM(313), SITE(134395), t215226, uint32_t(4)); }); });
}
(void)({ const Value t215229 = D9_86755; ({ const Value t215230[] = {TX(13128), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t215229, NM(166), SITE(134396), t215230, uint32_t(2)); }); });
(void)({ const Value t215231 = D9_86755; ({ const Value t215232[] = {TX(13128), Value(0.35), TX(1414), Value(0.8)}; invoke(t215231, NM(313), SITE(134397), t215232, uint32_t(4)); }); });
return undefined;
}
// function 130178
Value w14900(const Call& c) { (void)c;   Box* u_86907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t216192 = listOf(c[0]); Value a2_86908 = element(t216192, 0.0); Value b_86909 = element(t216192, 1.0); 
return listed({add(u_86907->v, a2_86908), add(Value(((-28.0) - ((num(u_86907->v) - 46.0) * 0.12))), b_86909)});
}
// blades 130619
Value w14949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87088 = c[0]; 
return (equal(side7_87088, TX(1411)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_87088, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// r 131945
double f15046(Box* q2_87500) { 
(void)(q2_87500->v = Value((std::sin(((num(q2_87500->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_87500->v = Value(({ Value t217624 = q2_87500->v; (num(t217624) - std::floor(num(q2_87500->v))); }))));
}
// riderFlies 132238
Value w15068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_87605 = get(self, NM(2039), SITE(136336)); Value X_87606 = ({ const Value t218042 = get(self, NM(65), SITE(136337)); truthy(t218042) ? t218042 : get(self, NM(512), SITE(136338)); }); Value S37_87607 = element(get(self, NM(517), SITE(136339)), 1.0); Value l_87608 = get(get(self, NM(110), SITE(136340)), NM(620), SITE(136341)); Value x_87609 = ({ double t218043 = (num(X_87606) - num(get(get(self, NM(2975), SITE(136342)), NM(512), SITE(136343)))); add(Value(t218043), element(get(self, NM(517), SITE(136344)), 0.0)); }); Value a2_87610 = ({ const Value t218044 = self; ({ const Value t218045[] = {x_87609, Value(1.0)}; invoke(t218044, NM(1084), SITE(136345), t218045, uint32_t(2)); }); }); Value deep4_87611 = ({ const Value t218046[] = {Value(({ double t218048 = ({ Value t218047 = get(c2_87605, NM(150), SITE(136346)); (num(t218047) * num(get(c2_87605, NM(150), SITE(136347)))); }); (t218048 / ((2.0 * 11.0) * G.G12_3979)); })), Value(0.25), Value(1.9)}; call(G.clamp18_3983, undefined, t218046, uint32_t(3)); }); double T4_87612 = Jmax(0.12, ({ double t218049 = (2.0 * num(add(Value(1.2), deep4_87611))); (t218049 / Jmax(3.0, num(get(c2_87605, NM(150), SITE(136348))))); })); double land_87613 = (num(add(X_87606, deep4_87611)) - 0.25); double sit2_87614 = (num(X_87606) - 0.35); Value W8_87615 = get(get(self, NM(110), SITE(136349)), NM(184), SITE(136350));
(void)({ const bool t218050 = false; set(get(self, NM(2304), SITE(136351)), NM(1084), Value(t218050), SITE(136352)); t218050; });
(void)({ const bool t218051 = true; set(self, NM(2234), Value(t218051), SITE(136353)); t218051; });
(void)({ const Value t218052 = a2_87610; ({ const Value t218053[] = {({ Arr* t218054 = array(2); t218054->push(({ const Value t218055[] = {Value(0.0), listed({({ const Value t218056[] = {Value(0.0), x_87609, S37_87607, l_87608, Value(0.0), listed({Value(0.2), Value((num(S37_87607) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_87607) - 0.53)), Value((-10.0))}), W8_87615, W8_87615, Value(0.0)}; call(G.key3_4027, undefined, t218056, uint32_t(10)); }), ({ const Value t218057[] = {Value((T4_87612 * 0.5)), ({ const Value t218058[] = {x_87609, Value(land_87613), Value(0.5)}; call(G.mix13_3984, undefined, t218058, uint32_t(3)); }), add(S37_87607, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_87607) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_87607) - 0.28)), Value((-60.0))}), TX(459), TX(2587), Value(0.0)}; call(G.key3_4027, undefined, t218057, uint32_t(10)); }), ({ const Value t218059[] = {Value(T4_87612), Value(land_87613), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13285), TX(931), Value(0.0)}; call(G.key3_4027, undefined, t218059, uint32_t(10)); }), ({ const Value t218060[] = {Value((T4_87612 + 0.4)), ({ const Value t218061[] = {Value(land_87613), Value(sit2_87614), Value(0.35)}; call(G.mix13_3984, undefined, t218061, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2587), TX(2587), Value(40.0)}; call(G.key3_4027, undefined, t218060, uint32_t(10)); }), ({ const Value t218062[] = {Value((T4_87612 + 1.0)), Value((sit2_87614 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_3998), Value(0.0)}), TX(13287), TX(13287), Value(150.0)}; call(G.key3_4027, undefined, t218062, uint32_t(10)); }), ({ const Value t218063[] = {Value((T4_87612 + 1.3)), Value(sit2_87614), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3998), Value(34.0)}), listed({Value(0.44), Value(G.AN_3998), Value(6.0)}), TX(13287), TX(13287), Value(180.0)}; call(G.key3_4027, undefined, t218063, uint32_t(10)); })}), Value(true)}; call(G.clip_4042, undefined, t218055, uint32_t(3)); })); spread(t218054, (truthy(({ const Value t218080 = self; ({ const Value t218081[] = {get(self, NM(919), SITE(136360))}; invoke(t218080, NM(3267), SITE(136361), t218081, uint32_t(1)); }); })) ? ({ Arr* t218064 = array(3); t218064->push(({ const Value t218065[] = {TX(856), Value(0.35)}; call(G.act_4040, undefined, t218065, uint32_t(2)); })); t218064->push(({ const Value t218066[] = {Value(sit2_87614), ({ const Value t218067 = self; ({ const Value t218068[] = {Value(1.55)}; invoke(t218067, NM(3268), SITE(136354), t218068, uint32_t(1)); }); }), Value(false)}; call(G.clip_4042, undefined, t218066, uint32_t(3)); })); spread(t218064, ({ const Value t218069 = self; ({ const Value t218070[] = {TX(7970), get(self, NM(919), SITE(136355)), Value(true)}; invoke(t218069, NM(1309), SITE(136356), t218070, uint32_t(3)); }); })); Value{t218064}; }) : ({ Arr* t218071 = array(4); t218071->push(({ const Value t218072[] = {TX(856), Value((less(get(c2_87605, NM(1874), SITE(136357)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4040, undefined, t218072, uint32_t(2)); })); t218071->push(({ const Value t218073[] = {Value(sit2_87614), ({ const Value t218074 = self; ({ const Value t218075[] = {Value(1.0)}; invoke(t218074, NM(3268), SITE(136358), t218075, uint32_t(1)); }); }), Value(false)}; call(G.clip_4042, undefined, t218073, uint32_t(3)); })); t218071->push(({ const Value t218076[] = {TX(1776), ({ const Value t218077[] = {Value(1.6), Value(2.6)}; call(G.between3_3274, undefined, t218077, uint32_t(2)); })}; call(G.act_4040, undefined, t218076, uint32_t(2)); })); spread(t218071, ({ const Value t218078 = self; ({ const Value t218079[] = {TX(7970)}; invoke(t218078, NM(1309), SITE(136359), t218079, uint32_t(1)); }); })); Value{t218071}; }))); Value{t218054}; })}; invoke(t218052, NM(3269), SITE(136362), t218053, uint32_t(1)); }); });
return undefined;
}
// stuck 132513
Value w15095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87757 = c[0]; 
return Value((((!!truthy(get(self, NM(2039), SITE(136742))) && less(get(get(self, NM(2039), SITE(136743)), NM(1874), SITE(136744)), Value(0.0), 1)) || less(get(t_87757, NM(1817), SITE(136745)), Value(0.0), 2)) || less(get(t_87757, NM(1837), SITE(136746)), Value(0.0), 2)));
}
// towing 132703
Value w15104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_87865 = c[0]; 
Value g_87866 = get(self, NM(2975), SITE(137142)); Value m3_87867 = get(self, NM(1638), SITE(137143));
if (!truthy(get(self, NM(1996), SITE(137144)))) {
{
if (((({ Value t219170 = get(m3_87867, NM(0), SITE(137145)); less(t219170, Value((num(({ Value t219169 = get(self, NM(304), SITE(137146)); add(t219169, get(g_87866, NM(514), SITE(137147))); })) - 6.0)), 1); }) || less(get(self, NM(1187), SITE(137148)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(137149)), TX(8280)))) {
return undefined;
}
(void)({ const Value t219172 = made(SHAPE(2078), {Value(0.0), Value((num(({ Value t219171 = get(self, NM(304), SITE(137150)); add(t219171, get(g_87866, NM(514), SITE(137151))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1996), t219172, SITE(137152)); t219172; });
}
}
Value r_87868 = get(self, NM(1996), SITE(137153)); double gap3_87869 = ({ double t219174 = (num(({ Value t219173 = get(self, NM(304), SITE(137154)); add(t219173, get(g_87866, NM(514), SITE(137155))); })) - 0.55); (t219174 - num(get(r_87868, NM(0), SITE(137156)))); });
(void)({ const Value t219175 = r_87868; const Value t219177 = get(t219175, NM(104), SITE(137157)); const Value t219178 = add(t219177, dt_87865); set(t219175, NM(104), t219178, SITE(137158)); t219178; });
(void)({ const Value t219179 = r_87868; const Value t219181 = get(t219179, NM(110), SITE(137159)); const Value t219182 = add(t219181, dt_87865); set(t219179, NM(110), t219182, SITE(137160)); t219182; });
if (equal(get(r_87868, NM(64), SITE(137161)), Value(0.0))) {
{
(void)({ const Value t219183 = r_87868; const Value t219185 = get(t219183, NM(150), SITE(137162)); const Value t219186 = add(t219185, ({ const Value t219187[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_87869)))) - num(get(r_87868, NM(150), SITE(137163))))), Value(((-3.0) * num(dt_87865))), Value((1.4 * num(dt_87865)))}; call(G.clamp18_3983, undefined, t219187, uint32_t(3)); })); set(t219183, NM(150), t219186, SITE(137164)); t219186; });
if (((gap3_87869 < 0.03) || (less(get(r_87868, NM(150), SITE(137165)), Value(0.02), 0) && less(get(r_87868, NM(104), SITE(137166)), Value(3.0), 1)))) {
{
(void)({ const double t219188 = 1.0; set(r_87868, NM(64), Value(t219188), SITE(137167)); t219188; });
(void)({ const double t219190 = ({ const double t219189 = 0.0; set(r_87868, NM(150), Value(t219189), SITE(137168)); t219189; }); set(r_87868, NM(110), Value(t219190), SITE(137169)); t219190; });
}
}
}
} else {
if (equal(get(r_87868, NM(64), SITE(137170)), Value(1.0))) {
{
(void)({ const Value t219192 = ({ const Value t219191[] = {Value((num(get(r_87868, NM(110), SITE(137171))) / 1.4))}; call(G.ease9_3985, undefined, t219191, uint32_t(1)); }); set(r_87868, NM(3293), t219192, SITE(137172)); t219192; });
if (less(get(r_87868, NM(110), SITE(137173)), Value(1.8), 1)) {
{
(void)({ const double t219193 = 2.0; set(r_87868, NM(64), Value(t219193), SITE(137174)); t219193; });
(void)({ const double t219194 = 0.0; set(r_87868, NM(110), Value(t219194), SITE(137175)); t219194; });
}
}
}
} else {
if (equal(get(r_87868, NM(64), SITE(137176)), Value(2.0))) {
{
(void)({ const Value t219196 = ({ const Value t219195[] = {Value((num(get(r_87868, NM(110), SITE(137177))) / 2.2))}; call(G.ease9_3985, undefined, t219195, uint32_t(1)); }); set(r_87868, NM(616), t219196, SITE(137178)); t219196; });
if (less(get(r_87868, NM(110), SITE(137179)), Value(2.8), 1)) {
(void)({ const double t219197 = 3.0; set(r_87868, NM(64), Value(t219197), SITE(137180)); t219197; });
}
}
} else {
{
(void)({ const double t219199 = Jmax((-6.0), ({ Value t219198 = get(r_87868, NM(150), SITE(137181)); (num(t219198) - (0.7 * num(dt_87865))); })); set(r_87868, NM(150), Value(t219199), SITE(137182)); t219199; });
(void)({ const Value t219200 = r_87868; const Value t219202 = get(t219200, NM(1430), SITE(137183)); const Value t219203 = add(t219202, Value((num(get(r_87868, NM(150), SITE(137184))) * num(dt_87865)))); set(t219200, NM(1430), t219203, SITE(137185)); t219203; });
}
}
}
}
(void)({ const Value t219204 = r_87868; const Value t219206 = get(t219204, NM(0), SITE(137186)); const Value t219207 = add(t219206, Value((num(get(r_87868, NM(150), SITE(137187))) * num(dt_87865)))); set(t219204, NM(0), t219207, SITE(137188)); t219207; });
(void)({ const Value t219208 = r_87868; const Value t219210 = get(t219208, NM(30), SITE(137189)); const Value t219211 = add(t219210, Value(((num(get(r_87868, NM(150), SITE(137190))) * num(dt_87865)) / 0.42))); set(t219208, NM(30), t219211, SITE(137191)); t219211; });
return undefined;
}
// constructor 133725
Value w15162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220522 = ({ Obj* t220521 = object(1); copyInto(t220521, G.REST2_4067); Value{t220521}; }); set(self, NM(584), t220522, SITE(138384)); t220522; });
(void)({ const double t220523 = (-1.0); set(self, NM(104), Value(t220523), SITE(138385)); t220523; });
(void)({ const Value t220524 = TX(26); set(self, NM(9), t220524, SITE(138386)); t220524; });
(void)({ const Value t220525 = null; set(self, NM(489), t220525, SITE(138387)); t220525; });
(void)({ const Value t220527 = ({ const Value t220526[] = {Value(340.0)}; construct(global(NM(490), SITE(138388)), t220526, uint32_t(1)); }); set(self, NM(498), t220527, SITE(138389)); t220527; });
(void)({ const bool t220528 = false; set(self, NM(459), Value(t220528), SITE(138390)); t220528; });
(void)({ const Value t220529 = Value(array()); set(self, NM(3303), t220529, SITE(138391)); t220529; });
(void)({ const double t220530 = 0.0; set(self, NM(1187), Value(t220530), SITE(138392)); t220530; });
(void)({ const double t220531 = 0.0; set(self, NM(1103), Value(t220531), SITE(138393)); t220531; });
(void)({ const Value t220532 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(86), t220532, SITE(138394)); t220532; });
return self;
}
// event 134707
Value w15245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88950 = c[0]; Value a2_88951 = c[1]; Value b_88952 = c[2]; 
(void)({ const Value t221967 = get(self, NM(2141), SITE(139782)); ({ const Value t221968[] = {e_88950, a2_88951, b_88952}; invoke(t221967, NM(1934), SITE(139783), t221968, uint32_t(3)); }); });
(void)({ const Value t221969 = get(self, NM(1322), SITE(139784)); ({ const Value t221970[] = {e_88950, a2_88951, b_88952}; invoke(t221969, NM(1934), SITE(139785), t221970, uint32_t(3)); }); });
return undefined;
}
// function 135642
Value w15368(const Call& c) { Globals& G = *now_; (void)c;   const Value o_89337 = c.fn->held_()[0]; const Value s2_89335 = c.fn->held_()[1];  Value r_89348 = c[0]; Value g_89349 = c[1]; 
return ({ const Value t223324[] = {add(TX(1346), g_89349), glue({({ const Value t223325 = G.U_107; ({ const Value t223326[] = {Value(((((num(get(s2_89335, NM(1783), SITE(141210))) * M_PI) / 30.0) / num(r_89348)) * 3.6))}; invoke(t223325, NM(150), SITE(141211), t223326, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(141212))})}; call(o_89337, undefined, t223324, uint32_t(2)); });
}
// ctxOk 136618
Value w15463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t224558; t224558 = ({ const Value t224559 = get(self, NM(167), SITE(142386)); if (t224559.none()) goto L224557; get(t224559, NM(3433), SITE(142387)); }); L224557: t224558; })) && !equal(get(get(get(self, NM(167), SITE(142388)), NM(3433), SITE(142389)), NM(499), SITE(142390)), TX(4304))));
}
// function 136907
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value e_89764 = c[0]; 
return Value(({ double t225276 = (({ Value t225273 = ({ const Value t225270[] = {e_89764, TX(1893), TX(800), TX(13560)}; call(G.at11_4146, undefined, t225270, uint32_t(4)); }); (num(t225273) * num(({ Value t225272 = ({ double t225271 = (0.7 * num(get(e_89764, NM(231), SITE(142921)))); add(Value(t225271), get(e_89764, NM(3473), SITE(142922))); }); add(t225272, Value((0.25 * num(get(e_89764, NM(300), SITE(142923)))))); }))); }) * 0.7); (t225276 * num(add(({ const Value t225274 = e_89764; ({ const Value t225275[] = {Value(50.0), Value(310.0)}; invoke(t225274, NM(374), SITE(142924), t225275, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 137104
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value e_89941 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t226346[] = {e_89941}; call(G.warm13_4161, undefined, t226346, uint32_t(1)); })))));
}
// function 137238
Value w15792(const Call& c) { (void)c;     Value e_90030 = c[0]; 
return Value(({ Value t226923 = ({ const Value t226919 = e_90030; ({ const Value t226920[] = {TX(175), TX(40), TX(7673), TX(3111)}; invoke(t226919, NM(6), SITE(143724), t226920, uint32_t(4)); }); }); (num(t226923) * num(({ Value t226922 = ({ double t226921 = (num(get(e_90030, NM(3472), SITE(143725))) * 2.0); add(Value(t226921), get(e_90030, NM(3473), SITE(143726))); }); add(t226922, Value((0.3 * num(get(e_90030, NM(231), SITE(143727)))))); }))); }));
}
// spl 137404
Value w15874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_90139 = c[0]; Value x_90140 = c[1]; Value z_90141 = c[2]; Value t227572 = c[3]; if (t227572.undef()) t227572 = Value(0.0); Value h4_90142 = t227572; 
Value e_90143 = get(self, NM(599), SITE(144132)); double d_90144 = Jmax(5.0, Jhypot({(num(x_90140) - num(get(self, NM(1716), SITE(144133)))), num(z_90141), num(h4_90142)})); double low9_90145 = (less(h4_90142, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t227581 = ({ double t227579 = ({ double t227578 = (num(L2_90139) - (20.0 * std::log10(d_90144))); (t227578 - (low9_90145 * Jmin(9.0, (d_90144 * (truthy(({ const Value t227577 = ({ const Value t227573 = get(e_90143, NM(3483), SITE(144134)); ({ const Value t227574[] = {TX(1835)}; invoke(t227573, NM(10), SITE(144135), t227574, uint32_t(1)); }); }); truthy(t227577) ? t227577 : ({ const Value t227575 = get(e_90143, NM(3483), SITE(144136)); ({ const Value t227576[] = {TX(7673)}; invoke(t227575, NM(10), SITE(144137), t227576, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t227579 - (truthy(get(e_90143, NM(3486), SITE(144138))) ? (Jmin(7.0, (1.5 + (d_90144 * 0.008))) * low9_90145) : 0.0)); }); (t227581 - (3.0 * num(({ const Value t227580[] = {Value(((num(get(e_90143, NM(245), SITE(144139))) - 4.0) / 8.0))}; call(G.lim4_4165, undefined, t227580, uint32_t(1)); })))); }));
}
// takes_ 137719
Value w15917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90313 = c[0]; 
return ({ const Value t228204 = get(self, NM(94), SITE(144740)); ({ const Value t228205[] = {k_90313}; invoke(t228204, NM(3496), SITE(144741), t228205, uint32_t(1)); }); });
}
// warm 138021
Value w15947(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_90433 = c[0]; 
return ({ const Value t228651 = self; ({ const Value t228652[] = {L2_90433}; invoke(t228651, NM(488), SITE(145189), t228652, uint32_t(1)); }); });
}
// function 138388
Value w15984(const Call& c) { (void)c;   const Value H6_90578 = c.fn->held_()[0];  Value k2_90594 = c[0]; 
return element(element(H6_90578, k2_90594), 1.0);
}
// function 138836
Value w16030(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90785 = c[0]; 
return Value(({ Value t229990 = get(element(get(self, NM(3517), SITE(146492)), q2_90785), NM(63), SITE(146493)); equal(t229990, get(self, NM(63), SITE(146494))); }));
}
// constructor 139123
Value w16055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_90917 = c[0]; Value t230357 = c[1]; if (t230357.undef()) t230357 = Value(function(w16056, "clock6", 0, {}, 2)); Value clock6_90918 = t230357; 
(void)({ const Value t230358 = host4_90917; set(self, NM(167), t230358, SITE(146814)); t230358; });
(void)({ const Value t230359 = clock6_90918; set(self, NM(2490), t230359, SITE(146815)); t230359; });
(void)({ const double t230360 = 1.0; set(self, NM(401), Value(t230360), SITE(146816)); t230360; });
(void)({ const double t230361 = 1.0; set(self, NM(2221), Value(t230361), SITE(146817)); t230361; });
(void)({ const double t230362 = 0.0; set(self, NM(703), Value(t230362), SITE(146818)); t230362; });
(void)({ const Value t230363 = null; set(self, NM(73), t230363, SITE(146819)); t230363; });
(void)({ const Value t230364 = null; set(self, NM(919), t230364, SITE(146820)); t230364; });
(void)({ const double t230365 = (chance() * 3000.0); set(self, NM(86), Value(t230365), SITE(146821)); t230365; });
(void)({ const double t230366 = 0.0; set(self, NM(1537), Value(t230366), SITE(146822)); t230366; });
return self;
}
// function 139669
Value w16150(const Call& c) { (void)c;     Value q2_91189 = c[0]; 
return q2_91189;
}
// constructor 141352
Value w16300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_92095 = c[0]; 
(void)({ const Value t233479 = world_92095; set(self, NM(30), t233479, SITE(149546)); t233479; });
(void)({ const double t233480 = 0.0; set(self, NM(833), Value(t233480), SITE(149547)); t233480; });
(void)({ const double t233481 = 0.0; set(self, NM(67), Value(t233481), SITE(149548)); t233481; });
(void)({ const double t233482 = 0.0; set(self, NM(832), Value(t233482), SITE(149549)); t233482; });
(void)({ const double t233483 = 0.0; set(self, NM(580), Value(t233483), SITE(149550)); t233483; });
(void)({ const double t233484 = 0.0; set(self, NM(1269), Value(t233484), SITE(149551)); t233484; });
(void)({ const Value t233485 = construct(G.Aside_888, nullptr, uint32_t(0)); set(self, NM(2130), t233485, SITE(149552)); t233485; });
(void)({ const bool t233486 = false; set(self, NM(410), Value(t233486), SITE(149553)); t233486; });
(void)({ const bool t233487 = false; set(self, NM(1167), Value(t233487), SITE(149554)); t233487; });
(void)({ const bool t233488 = false; set(self, NM(341), Value(t233488), SITE(149555)); t233488; });
(void)({ const bool t233489 = false; set(self, NM(1181), Value(t233489), SITE(149556)); t233489; });
(void)({ const double t233490 = 0.0; set(self, NM(104), Value(t233490), SITE(149557)); t233490; });
(void)({ const Value t233491 = null; set(self, NM(1252), t233491, SITE(149558)); t233491; });
(void)({ const Value t233492 = made(SHAPE(2255), {TX(196), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(420), t233492, SITE(149559)); t233492; });
return self;
}
// function 142548
Value w16415(const Call& c) { (void)c;   const Value x_92473 = c.fn->held_()[0];  Value s2_92594 = c[0]; Value q2_92595 = c[1]; 
return add(add(s2_92594, f16413(q2_92595, x_92473)), Value(11.0));
}
// clutch2 142879
Value w16442(const Call& c) { (void)c;     Value v_92687 = c[0]; 
return Value((less(v_92687, Value(0.2), 0) ? (num(v_92687) * 2.25) : (less(v_92687, Value(0.85), 0) ? (0.45 + (((num(v_92687) - 0.2) * 0.35) / 0.65)) : (0.8 + ((num(v_92687) - 0.85) / 0.75)))));
}
// isRival 144204
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value id_92974 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4387, id_92974)));
}
// hornsFor 144259
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value i_93005 = c[0]; 
return (truthy(({ const Value t236215[] = {i_93005}; call(G.roadable_4410, undefined, t236215, uint32_t(1)); })) ? ({ const Value t236213 = G.HORNS2_4439; ({ const Value t236214[] = {Value(function(w16588, "", 1, {i_93005}, 2))}; invoke(t236213, NM(4), SITE(152404), t236214, uint32_t(1)); }); }) : Value(array()));
}
// text 144664
Value w16646(const Call& c) { (void)c;      
return TX(13927);
}
// ok 144679
Value w16687(const Call& c) { (void)c;     Value s2_93111 = c[0]; 
return ({ const bool t236439 = (!truthy(get(get(s2_93111, NM(1852), SITE(152576)), NM(1980), SITE(152577))) && !truthy(get(get(s2_93111, NM(1852), SITE(152578)), NM(957), SITE(152579)))); !t236439 ? Value(t236439) : lengthOf(get(s2_93111, NM(1375), SITE(152580)), SITE(152581)); });
}
// ok 144682
Value w16700(const Call& c) { (void)c;     Value s2_93119 = c[0]; 
return ({ const bool t236455 = ((!truthy(get(s2_93119, NM(1924), SITE(152594))) && !truthy(get(s2_93119, NM(1925), SITE(152595)))) && less(get(s2_93119, NM(1885), SITE(152596)), Value(0.0), 1)); !t236455 ? Value(t236455) : ({ const Value t236453 = get(s2_93119, NM(1375), SITE(152597)); ({ const Value t236454[] = {Value(function(w16701, "", 1, {s2_93119}, 2))}; invoke(t236453, NM(8), SITE(152598), t236454, uint32_t(1)); }); }); });
}
// function 146567
Value w16849(const Call& c) { (void)c;     Value x_93501 = c[0]; 
return get(x_93501, NM(1961), SITE(153641));
}
// go 146625
Value w16861(const Call& c) { (void)c;     Value label2_93519 = c[0]; Value to_93520 = c[1]; Value t237843 = c[2]; if (t237843.undef()) t237843 = Value(object()); Value x_93521 = t237843; 
return ({ Obj* t237844 = object(4); t237844->put(NM(1880), label2_93519); t237844->put(NM(484), to_93520); t237844->put(NM(456), TX(26)); copyInto(t237844, x_93521); Value{t237844}; });
}
// wait 147087
Value w17040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_93889 = c[0]; 
return Value(({ Value t239416 = get(get(run9_93889, NM(835), SITE(155471)), NM(2003), SITE(155472)); (num(t239416) - num(get(get(run9_93889, NM(835), SITE(155473)), NM(1961), SITE(155474)))); }));
}
// rng2 147438
Value w17070(const Call& c) { (void)c;     Box* s2_93960 = box(c[0]); 
return Value(function(w17071, "", 0, {Value(reinterpret_cast<uint64_t>(s2_93960), 0)}, 2));
}
// function 147709
Value w17078(const Call& c) { (void)c;     Value c2_93969 = c[0]; 
return ({ const Value t239603 = c2_93969; ({ const Value t239604[] = {TX(3530), Value(function(w17079, "", 1, {c2_93969}, 2))}; invoke(t239603, NM(2107), SITE(155733), t239604, uint32_t(2)); }); });
}
// function 148231
Value w17152(const Call& c) { (void)c;   const Value c2_94193 = c.fn->held_()[0];  Value p_94194 = c[0]; 
(void)({ const Value t240190 = p_94194; ({ const Value t240191[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2543), Value(1.0), Value(0.01)}; invoke(t240190, NM(108), SITE(156318), t240191, uint32_t(7)); }); });
(void)({ const Value t240192 = p_94194; ({ const Value t240193[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_94193, NM(104), SITE(156319))), 1.6) < 0.8) ? TX(3656) : TX(14692)), Value(0.0)}; invoke(t240192, NM(94), SITE(156320), t240193, uint32_t(5)); }); });
(void)({ const Value t240194 = p_94194; ({ const Value t240195[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3522), Value(0.012)}; invoke(t240194, NM(168), SITE(156321), t240195, uint32_t(3)); }); });
(void)({ const Value t240196 = p_94194; ({ const Value t240197[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(13705), Value(1.0), Value(0.01)}; invoke(t240196, NM(108), SITE(156322), t240197, uint32_t(7)); }); });
return undefined;
}
// function 148754
Value w17255(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94367 = c.fn->held_()[0]; const Value f3_94369 = c.fn->held_()[1]; const Value d_94370 = c.fn->held_()[2]; const double ear_94372 = num(c.fn->held_()[3]);  Value p2_94373 = c[0]; 
return ({ const Value t240635[] = {p2_94373, t_94367, f3_94369, d_94370, Value(1.0), Value(ear_94372)}; call(G.face3_4663, undefined, t240635, uint32_t(6)); });
}
// stands3 149081
Value w17271(const Call& c) { Globals& G = *now_; (void)c;     Value p_94430 = c[0]; Value G15_94431 = c[1]; Value up6_94432 = c[2]; Value a2_94433 = c[3]; 
Value deck4_94434 = ({ Value t240787; t240787 = ({ const Value t240788 = a2_94433; if (t240788.none()) goto L240786; get(t240788, NM(1126), SITE(156715)); }); L240786: t240787; });
if (truthy(({ const Value t240791 = ({ const Value t240790 = ({ const Value t240789[] = {G15_94431}; call(G.fits_4652, undefined, t240789, uint32_t(1)); }); !truthy(t240790) ? t240790 : Value(!equal(deck4_94434, ({ 0.0; undefined; }))); }); !truthy(t240791) ? t240791 : Value(((num(up6_94432) - num(deck4_94434)) > 0.04)); }))) {
for (Walk t240792(get(G15_94431, NM(1669), SITE(156716))); t240792.next();) { Value m3_94435 = t240792.now();
(void)({ const Value t240793 = p_94430; ({ const Value t240794[] = {m3_94435, deck4_94434, Value(function(w17272, "", 1, {up6_94432, deck4_94434, G15_94431}, 2))}; invoke(t240793, NM(410), SITE(156717), t240794, uint32_t(3)); }); });
}
} else {
if (equal(get(G15_94431, NM(9), SITE(156718)), TX(1216))) {
(void)({ const Value t240795 = p_94430; ({ const Value t240796[] = {get(G15_94431, NM(1842), SITE(156719)), Value(0.0), Value(function(w17273, "", 1, {up6_94432, G15_94431}, 2))}; invoke(t240795, NM(410), SITE(156720), t240796, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t240797[] = {G15_94431}; call(G.fits_4652, undefined, t240797, uint32_t(1)); }))) {
for (Walk t240798(get(G15_94431, NM(1669), SITE(156721))); t240798.next();) { Value m3_94439 = t240798.now();
(void)({ const Value t240799 = p_94430; ({ const Value t240800[] = {m3_94439, Value(0.0), Value(function(w17274, "", 1, {up6_94432, G15_94431}, 2))}; invoke(t240799, NM(410), SITE(156722), t240800, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 149260
Value w17310(const Call& c) { (void)c;   const double u_94519 = num(c.fn->held_()[0]);  Value p_94521 = c[0]; 
double L2_94522 = (0.25 + (0.75 * u_94519));
(void)({ const Value t241009 = p_94521; ({ const Value t241010[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_94522))})}), TX(14805), Value(0.003)}; invoke(t241009, NM(168), SITE(156929), t241010, uint32_t(3)); }); });
(void)({ const Value t241011 = p_94521; ({ const Value t241012[] = {Value(0.0), Value((-L2_94522)), Value(0.012), TX(14806), Value(0.0)}; invoke(t241011, NM(94), SITE(156930), t241012, uint32_t(5)); }); });
for (Walk t241013(listed({Value((-1.0)), Value(1.0)})); t241013.next();) { Value d_94523 = t241013.now();
{ double n3_94524 = 0.0;
for (; (n3_94524 < 3.0); (n3_94524 = (n3_94524 + 1.0))) {
(void)({ const Value t241015 = p_94521; ({ const Value t241016[] = {listed({listed({Value(0.0), Value((-L2_94522))}), listed({Value((num(d_94523) * 0.02)), Value((((-L2_94522) + 0.012) - (n3_94524 * 0.01)))}), listed({Value((num(d_94523) * 0.028)), Value((((-L2_94522) - 0.008) - (n3_94524 * 0.01)))})}), TX(14806), Value(0.003)}; invoke(t241015, NM(168), SITE(156931), t241016, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 150828
Value w17534(const Call& c) { (void)c;   const double u_94992 = num(c.fn->held_()[0]);  Value p_94995 = c[0]; 
return ({ const Value t242297 = p_94995; ({ const Value t242298[] = {Value(0.0), Value(0.0), Value(function(w17535, "", 1, {Value(u_94992)}, 2))}; invoke(t242297, NM(410), SITE(157874), t242298, uint32_t(3)); }); });
}
// function 150841
Value w17539(const Call& c) { (void)c;   const Value c2_95002 = c.fn->held_()[0];  Value p_95003 = c[0]; 
(void)({ const Value t242319 = p_95003; ({ const Value t242320[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(204), Value(1.0), Value(0.012)}; invoke(t242319, NM(108), SITE(157885), t242320, uint32_t(7)); }); });
if (truthy(get(get(c2_95002, NM(64), SITE(157886)), NM(3752), SITE(157887)))) {
{
Value d_95004 = ({ const Value t242321 = get(get(c2_95002, NM(64), SITE(157888)), NM(2121), SITE(157889)); truthy(t242321) ? t242321 : construct(global(NM(491), SITE(157890)), nullptr, uint32_t(0)); });
(void)({ const Value t242322 = p_95003; ({ const Value t242323[] = {glue({({ const Value t242324 = d_95004; invoke(t242324, NM(1248), SITE(157891), nullptr, uint32_t(0)); }), TX(103), ({ const Value t242326 = Value(toStr(({ const Value t242325 = d_95004; invoke(t242325, NM(1249), SITE(157892), nullptr, uint32_t(0)); }))); ({ const Value t242327[] = {Value(2.0), TX(33)}; invoke(t242326, NM(967), SITE(157893), t242327, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(14967)}; invoke(t242322, NM(104), SITE(157894), t242323, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_95002, NM(104), SITE(157895))), 1.2) < 0.7)) {
(void)({ const Value t242328 = p_95003; ({ const Value t242329[] = {TX(14968), Value(0.08), Value(0.022), Value(0.05), TX(14967)}; invoke(t242328, NM(104), SITE(157896), t242329, uint32_t(5)); }); });
}
}
return undefined;
}
// state 151478
Value w17652(const Call& c) { (void)c;      
return made(SHAPE(1479), {Value(0.0)});
}
// on7 152275
Value w17738(const Call& c) { (void)c;     Value t_95525 = c[0]; Value a2_95526 = c[1]; Value b_95527 = c[2]; 
return Value((less(t_95525, a2_95526, 3) && less(t_95525, b_95527, 0)));
}
// function 153254
Value w17802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95693 = c[0]; 
Value w_95694 = ({ const Value t243977[] = {TX(2730), get(get(c2_95693, NM(614), SITE(158963)), NM(426), SITE(158964))}; construct(G.Way2_4614, t243977, uint32_t(2)); });
(void)({ const Value t243984 = ({ const Value t243982 = ({ const Value t243980 = ({ const Value t243978 = w_95694; ({ const Value t243979[] = {Value(1.0)}; invoke(t243978, NM(625), SITE(158965), t243979, uint32_t(1)); }); }); ({ const Value t243981[] = {TX(725), Value(6.4), made(SHAPE(98), {TX(49)})}; invoke(t243980, NM(902), SITE(158966), t243981, uint32_t(3)); }); }); ({ const Value t243983[] = {TX(782), Value(1.6)}; invoke(t243982, NM(902), SITE(158967), t243983, uint32_t(2)); }); }); invoke(t243984, NM(65), SITE(158968), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95694, NM(104), SITE(158969)), listed({listed({Value(1.2), TX(2730), TX(49)})}), Value(array()), Value(function(w17803, "at", 1, {w_95694}, 2))});
}
// function 154028
Value w17955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96088 = c[0]; 
return ({ const bool t245063 = !truthy(({ const Value t245059 = get(self, NM(2005), SITE(159880)); ({ const Value t245060[] = {k_96088}; invoke(t245059, NM(10), SITE(159881), t245060, uint32_t(1)); }); })); !t245063 ? Value(t245063) : ({ const Value t245061 = get(self, NM(2005), SITE(159882)); ({ const Value t245062[] = {k_96088}; invoke(t245061, NM(437), SITE(159883), t245062, uint32_t(1)); }); }); });
}
// label 155056
Value w18131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_96602 = !!truthy(get(get(self, NM(337), SITE(161733)), NM(311), SITE(161734)));
(void)({ const Value t246934 = get(get(self, NM(212), SITE(161735)), NM(43), SITE(161736)); ({ const Value t246935[] = {TX(15227), Value(run9_96602)}; invoke(t246934, NM(44), SITE(161737), t246935, uint32_t(2)); }); });
(void)({ const Value t246936 = get(self, NM(3799), SITE(161738)); ({ const Value t246937[] = {TX(4460), (run9_96602 ? TX(15228) : glue({({ const Value t246939 = ({ Value t246938 = G.ROOM12_4902; element(t246938, get(get(self, NM(337), SITE(161739)), NM(398), SITE(161740))); }); truthy(t246939) ? t246939 : TX(15229); }), TX(15230)}))}; invoke(t246936, NM(2249), SITE(161741), t246937, uint32_t(2)); }); });
return undefined;
}
// page2 155516
Value w18199(const Call& c) { (void)c;     Value p_96773 = c[0]; Value x_96774 = c[1]; Value y_96775 = c[2]; Value d_96776 = c[3]; Value u_96777 = c[4]; 
(void)({ const Value t247229 = p_96773; ({ const Value t247230[] = {Value((num(x_96774) - 3.0)), Value((num(y_96775) - 1.3)), Value(6.0), Value(4.0), TX(15271), Value(0.0)}; invoke(t247229, NM(108), SITE(161997), t247230, uint32_t(6)); }); });
(void)({ const Value t247231 = p_96773; ({ const Value t247232[] = {x_96774, y_96775, Value(function(w18200, "", 1, {d_96776, u_96777}, 2)), Value((-0.03))}; invoke(t247231, NM(410), SITE(161998), t247232, uint32_t(4)); }); });
return undefined;
}
// play 155607
Value w18214(const Call& c) { (void)c;   const Value d_96808 = c.fn->held_()[0];  Value c2_96811 = c[0]; 
return f5592(c2_96811, d_96808);
}
// garden 158108
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_98134 = std::ceil(({ Value t250869 = element(G.PANE2_5078, 2.0); (num(t250869) * num(get(self, NM(117), SITE(164669)))); })); double h4_98135 = std::ceil(({ Value t250870 = element(G.PANE2_5078, 3.0); (num(t250870) * num(get(self, NM(117), SITE(164670)))); })); double g_98136 = ({ const double t250871 = (w_98134 / G.ACROSS_5079); set(self, NM(201), Value(t250871), SITE(164671)); t250871; }); Value bare6_98138 = ({ const Value t250872 = f18545(w_98134, h4_98135); set(self, NM(248), t250872, SITE(164672)); t250872; }); Value snow2_98139 = ({ const Value t250873 = f18545(w_98134, h4_98135); set(self, NM(209), t250873, SITE(164673)); t250873; }); Value b_98140 = ({ const Value t250874 = get(G.PLACES7_5018, NM(2746), SITE(164674)); ({ const Value t250875[] = {Value(G.ACROSS_5079)}; invoke(t250874, NM(212), SITE(164675), t250875, uint32_t(1)); }); }); Value W8_98142 = TX(15702);
(void)f18546(bare6_98138, Value(function(w18547, "", 1, {b_98140}, 2)), g_98136, w_98134, h4_98135);
if (truthy(get(get(self, NM(766), SITE(164676)), NM(2974), SITE(164677)))) {
{
Value sky2_98147 = ({ const Value t250876 = f18545(w_98134, h4_98135); set(self, NM(336), t250876, SITE(164678)); t250876; }); Value q2_98148 = ({ const Value t250879 = ({ const Value t250877 = bare6_98138; ({ const Value t250878[] = {TX(311)}; invoke(t250877, NM(605), SITE(164679), t250878, uint32_t(1)); }); }); ({ const Value t250880[] = {Value(0.0), Value(0.0), Value(w_98134), Value(h4_98135)}; invoke(t250879, NM(1021), SITE(164680), t250880, uint32_t(4)); }); }); Value z_98149 = get(q2_98148, NM(607), SITE(164681)); Value tone3_98150 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_98151 = 0.0;
for (; (j_98151 < h4_98135); (j_98151 = (j_98151 + 1.0))) {
{
Value row7_98152 = Value(array());
{ double i_98156 = 0.0;
for (; (i_98156 < w_98134); (i_98156 = (i_98156 + 1.0))) {
(void)({ const Value t250883 = row7_98152; ({ const Value t250884[] = {Value((({ double t250885 = (j_98151 * w_98134); (t250885 + i_98156); }) * 4.0))}; invoke(t250883, NM(5), SITE(164682), t250884, uint32_t(1)); }); });
} }
Value lum2_98153 = ({ const Value t250888 = ({ const Value t250886 = row7_98152; ({ const Value t250887[] = {Value(function(w18548, "", 1, {z_98149}, 2))}; invoke(t250886, NM(41), SITE(164683), t250887, uint32_t(1)); }); }); ({ const Value t250889[] = {Value(function(w18549, "", 2, {}, 2))}; invoke(t250888, NM(21), SITE(164684), t250889, uint32_t(1)); }); }); Value top2_98154 = element(lum2_98153, double(i32((w_98134 * 0.97)) | i32(0.0))); Value o_98155 = ({ const Value t250890 = row7_98152; ({ const Value t250891[] = {Value(function(w18550, "", 1, {z_98149, top2_98154}, 2))}; invoke(t250890, NM(332), SITE(164685), t250891, uint32_t(1)); }); });
if ((j_98151 < (h4_98135 * 0.5))) {
{ double c2_98161 = 0.0;
for (; (c2_98161 < 3.0); (c2_98161 = (c2_98161 + 1.0))) {
(void)({ double t250894 = c2_98161; ({ const Value t250893 = element(z_98149, add(o_98155, Value(c2_98161))); put(tone3_98150, Value(t250894), t250893); t250893; }); });
} }
}
for (Walk t250895(row7_98152); t250895.next();) { Value o2_98162 = t250895.now();
{
double far6_98163 = ({ double t250900 = ({ double t250898 = std::fabs(({ Value t250896 = element(z_98149, o2_98162); (num(t250896) - num(element(tone3_98150, 0.0))); })); (t250898 + std::fabs(({ Value t250897 = element(z_98149, add(o2_98162, Value(1.0))); (num(t250897) - num(element(tone3_98150, 1.0))); }))); }); (t250900 + std::fabs(({ Value t250899 = element(z_98149, add(o2_98162, Value(2.0))); (num(t250899) - num(element(tone3_98150, 2.0))); }))); });
(void)({ Value t250903 = add(o2_98162, Value(3.0)); ({ const double t250902 = ((j_98151 < (h4_98135 * 0.62)) ? (num(({ const Value t250901[] = {Value(((far6_98163 - 14.0) / 40.0))}; call(G.clamp49_5074, undefined, t250901, uint32_t(1)); })) * 255.0) : 255.0); put(z_98149, t250903, Value(t250902)); t250902; }); });
}
}
}
} }
(void)({ const Value t250906 = ({ const Value t250904 = sky2_98147; ({ const Value t250905[] = {TX(311)}; invoke(t250904, NM(605), SITE(164686), t250905, uint32_t(1)); }); }); ({ const Value t250907[] = {q2_98148, Value(0.0), Value(0.0)}; invoke(t250906, NM(608), SITE(164687), t250907, uint32_t(3)); }); });
}
}
(void)f18546(snow2_98139, Value(function(w18551, "", 1, {W8_98142, b_98140}, 2)), g_98136, w_98134, h4_98135);
return undefined;
}
// back 158621
Value w18612(const Call& c) { Globals& G = *now_; (void)c;     Value p_98504 = c[0]; 
(void)({ const Value t251671 = p_98504; ({ const Value t251672[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(3883), Value(0.0)}; invoke(t251671, NM(108), SITE(165075), t251672, uint32_t(6)); }); });
{ double i_98505 = 0.0;
for (; (i_98505 < 40.0); (i_98505 = (i_98505 + 1.0))) {
(void)({ const Value t251674 = p_98504; ({ const Value t251675[] = {Value((num(({ const Value t251676[] = {Value(1.0), Value(i_98505)}; call(G.hash_29, undefined, t251676, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t251677[] = {Value(2.0), Value(i_98505)}; call(G.hash_29, undefined, t251677, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t251678[] = {Value(3.0), Value(i_98505)}; call(G.hash_29, undefined, t251678, uint32_t(2)); })), Value(0.012), TX(15792), Value(0.0)}; invoke(t251674, NM(108), SITE(165076), t251675, uint32_t(6)); }); });
} }
(void)({ const Value t251679 = p_98504; ({ const Value t251680[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(3908)}; invoke(t251679, NM(108), SITE(165077), t251680, uint32_t(5)); }); });
for (Walk t251681(listed({listed({Value(0.9), TX(15793)}), listed({Value(0.76), TX(15793)}), listed({Value(0.62), TX(15793)}), listed({Value(0.48), TX(15794)}), listed({Value(0.34), TX(15795)})})); t251681.next();) { const Value t251682 = listOf(t251681.now()); Value y_98506 = element(t251682, 0.0); Value c2_98507 = element(t251682, 1.0);
{
(void)({ const Value t251683 = p_98504; ({ const Value t251684[] = {Value(9.6), Value((num(y_98506) - 0.06)), Value(0.27), Value(0.12), TX(15796), G.INK21_5095, Value(0.02)}; invoke(t251683, NM(108), SITE(165078), t251684, uint32_t(7)); }); });
(void)({ const Value t251685 = p_98504; ({ const Value t251686[] = {Value(9.67), y_98506, Value(0.04), c2_98507, Value(0.0)}; invoke(t251685, NM(94), SITE(165079), t251686, uint32_t(5)); }); });
(void)({ const Value t251687 = p_98504; ({ const Value t251688[] = {Value(9.8), y_98506, Value(0.04), c2_98507, Value(0.0)}; invoke(t251687, NM(94), SITE(165080), t251688, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159438
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98849 = c[0]; 
(void)({ const Value t252669 = p2_98849; ({ const Value t252670[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(6537), G.INK21_5095, Value(0.01)}; invoke(t252669, NM(108), SITE(165451), t252670, uint32_t(7)); }); });
{ Box* i_98850 = box(Value(0.0));
for (bool t252671 = false;; t252671 = true) { if (t252671) { i_98850 = box(i_98850->v); (i_98850->v = Value((num(i_98850->v) + 1.0)));
 } if (!less(i_98850->v, Value(7.0), 0)) break;
(void)({ const Value t252672 = p2_98849; ({ const Value t252673[] = {Value((0.14 + (num(i_98850->v) * 0.16))), Value(0.16), Value(function(w18754, "", 1, {Value(reinterpret_cast<uint64_t>(i_98850), 0)}, 2)), Value(0.0)}; invoke(t252672, NM(410), SITE(165452), t252673, uint32_t(4)); }); });
} }
return undefined;
}
// out 160025
Value w18851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99049 = c[0]; 
(void)({ const Value t253425 = self; invoke(t253425, NM(2006), SITE(166103), nullptr, uint32_t(0)); });
(void)({ const Value t253426 = listed({TX(2738)}); set(self, NM(6), t253426, SITE(166104)); t253426; });
Value s2_99050 = get(self, NM(64), SITE(166105)); Value j_99051 = ({ const Value t253427 = get(s2_99050, NM(391), SITE(166106)); ({ const Value t253428[] = {Value(function(w18852, "", 1, {c2_99049}, 2))}; invoke(t253427, NM(332), SITE(166107), t253428, uint32_t(1)); }); }); Value car3_99052 = ({ const Value t253434 = ({ Value t253430; t253430 = ({ const Value t253431 = j_99051; if (t253431.none()) goto L253429; get(t253431, NM(910), SITE(166108)); }); L253429: t253430; }); truthy(t253434) ? t253434 : ({ const Value t253432 = get(s2_99050, NM(1375), SITE(166109)); ({ const Value t253433[] = {Value(function(w18853, "", 1, {c2_99049}, 2))}; invoke(t253432, NM(332), SITE(166110), t253433, uint32_t(1)); }); }); }); Value extra2_99053 = ({ Obj* t253435 = object(2); copyInto(t253435, (truthy(j_99051) ? made(SHAPE(2607), {get(j_99051, NM(1), SITE(166111))}) : Value(object()))); copyInto(t253435, (truthy(get(c2_99049, NM(1430), SITE(166113))) ? made(SHAPE(2608), {get(c2_99049, NM(1430), SITE(166112))}) : Value(object()))); Value{t253435}; });
(void)({ const Value t253436 = get(self, NM(3339), SITE(166114)); ({ const Value t253437[] = {f4782(s2_99050, car3_99052), made(SHAPE(2609), {made(SHAPE(2610), {s2_99050, ({ const Value t253438[] = {car3_99052}; call(G.tellsOf_4458, undefined, t253438, uint32_t(1)); }), ({ const Value t253442 = ({ Value t253440; t253440 = ({ const Value t253441 = j_99051; if (t253441.none()) goto L253439; get(t253441, NM(1479), SITE(166115)); }); L253439: t253440; }); truthy(t253442) ? t253442 : Value((truthy(get(c2_99049, NM(1430), SITE(166116))) ? 6.0 : 0.0)); }), (truthy(({ const Value t253443 = j_99051; truthy(t253443) ? t253443 : get(c2_99049, NM(1430), SITE(166118)); })) ? get(c2_99049, NM(1880), SITE(166117)) : TX(26)), Value(!!truthy(({ Value t253445; t253445 = ({ const Value t253446 = j_99051; if (t253446.none()) goto L253444; get(t253446, NM(910), SITE(166119)); }); L253444: t253445; }))), get(c2_99049, NM(1430), SITE(166120))}), Value(function(w18854, "done", 1, {c2_99049, extra2_99053, self}, 2))})}; invoke(t253436, NM(1997), SITE(166121), t253437, uint32_t(2)); }); });
return undefined;
}
// function 160209
Value w18911(const Call& c) { (void)c;     Value c2_99182 = c[0]; 
return Value((equal(({ Value t253912; t253912 = ({ const Value t253913 = get(c2_99182, NM(902), SITE(166647)); if (t253913.none()) goto L253911; element(t253913, 0.0); }); L253911: t253912; }), TX(2544)) && !truthy(get(c2_99182, NM(833), SITE(166648)))));
}
// function 160226
Value w18924(const Call& c) { (void)c;     Value c2_99207 = c[0]; 
return get(c2_99207, NM(1889), SITE(166737));
}
// function 160238
Value w18929(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99212 = c[0]; 
return ({ const Value t254025 = self; ({ const Value t254026[] = {c2_99212}; invoke(t254025, NM(1363), SITE(166748), t254026, uint32_t(1)); }); });
}
// diary 160309
Value w18963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99303 = c[0]; 
Box* y_99304 = box(Value(0.0));
(void)({ const Value t254210 = Value(array()); set(self, NM(3831), t254210, SITE(166964)); t254210; });
return made(SHAPE(2626), {TX(3399), listed({TX(2738)}), ({ const Value t254215 = ({ const Value t254213 = ({ const Value t254212 = ({ Arr* t254211 = array(1); spread(t254211, get(v_99303, NM(213), SITE(166965))); Value{t254211}; }); invoke(t254212, NM(187), SITE(166966), nullptr, uint32_t(0)); }); ({ const Value t254214[] = {Value(function(w18964, "", 1, {Value(reinterpret_cast<uint64_t>(y_99304), 0), self}, 2))}; invoke(t254213, NM(41), SITE(166967), t254214, uint32_t(1)); }); }); ({ const Value t254216[] = {TX(26)}; invoke(t254215, NM(42), SITE(166968), t254216, uint32_t(1)); }); })});
}
// function 160938
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value t_99393 = c[0]; Value k_99394 = c[1]; 
Value r_99395 = get(G.S36_5175, NM(311), SITE(167450));
if (truthy(({ const Value t254753 = ({ const Value t254752 = r_99395; !truthy(t254752) ? t254752 : Value(less(get(t_99393, NM(1717), SITE(167451)), Value(1.0), 3)); }); !truthy(t254753) ? t254753 : Value(less(get(t_99393, NM(1717), SITE(167452)), Value(3.0), 2)); }))) {
{
Value q2_99396 = ({ const Value t254755 = r_99395; Value t254754 = get(t254755, NM(3846), SITE(167453)); if (!truthy(t254754)) { t254754 = listed({({ const Value t254756[] = {get(r_99395, NM(962), SITE(167455)), Value(10.0), Value(3.0)}; construct(G.Tape_4120, t254756, uint32_t(3)); }), ({ const Value t254757[] = {get(r_99395, NM(28), SITE(167456)), Value(20.0), Value(0.0)}; construct(G.Tape_4120, t254757, uint32_t(3)); }), ({ const Value t254758[] = {get(r_99395, NM(1785), SITE(167457)), Value(20.0), Value(2.0)}; construct(G.Tape_4120, t254758, uint32_t(3)); })}); set(t254755, NM(3846), t254754, SITE(167454)); } t254754; });
(void)({ const Value t254759 = element(q2_99396, 0.0); ({ const Value t254760[] = {get(t_99393, NM(25), SITE(167458)), get(t_99393, NM(1716), SITE(167459)), Value(1400.0)}; invoke(t254759, NM(437), SITE(167460), t254760, uint32_t(3)); }); });
(void)({ const Value t254761 = element(q2_99396, 1.0); ({ const Value t254762[] = {get(t_99393, NM(25), SITE(167461)), get(t_99393, NM(28), SITE(167462)), Value(2800.0)}; invoke(t254761, NM(437), SITE(167463), t254762, uint32_t(3)); }); });
(void)({ const Value t254763 = element(q2_99396, 2.0); ({ const Value t254764[] = {get(t_99393, NM(25), SITE(167464)), get(t_99393, NM(522), SITE(167465)), Value(2800.0)}; invoke(t254763, NM(437), SITE(167466), t254764, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161712
Value w19188(const Call& c) { Globals& G = *now_; (void)c;     const Value t255536 = listOf(c[0]); Value k_99568 = element(t255536, 0.0); Value n3_99569 = element(t255536, 1.0); 
return glue({TX(16671), k_99568, TX(4476), (truthy(({ const Value t255538 = ({ const Value t255537[] = {element(get(G.pad_5371, NM(41), SITE(168241)), k_99568)}; call(G.codes_4305, undefined, t255537, uint32_t(1)); }); ({ const Value t255539[] = {G.chosen_5320}; invoke(t255538, NM(249), SITE(168242), t255539, uint32_t(1)); }); })) ? TX(2376) : TX(26)), TX(4440), n3_99569, TX(4477)});
}
// race 161744
Value w19199(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255582[] = {made(SHAPE(2633), {Value(2.0), TX(4388), Value(1.0), Value(0.0)})}; call(G.put4_5335, undefined, t255582, uint32_t(1)); });
(void)({ const double t255583 = 0.0; set(G.strip3_5167, NM(1699), Value(t255583), SITE(168269)); t255583; });
(void)f5656();
(void)f5648(undefined);
return undefined;
}
// tel 162212
Value w19271(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5156, NM(919), SITE(168616));
}
// function 162401
Value w19347(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t256188 = !equal(get(G.S36_5175, NM(1000), SITE(168774)), TX(15)); !t256188 ? Value(t256188) : call(G.togDemo_5295, undefined, nullptr, uint32_t(0)); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f41, "townfolk.js:62 disc"},
{(const void*)f78, "leafwork.js:18 there2"},
{(const void*)f152, "waterface.js:40 skyAt2"},
{(const void*)f160, "germanyview.js:106 f0"},
{(const void*)f200, "alpsview.js:14 Y"},
{(const void*)w282, "road.js:105 function"},
{(const void*)w310, "road.js:139 function"},
{(const void*)f360, "road.js:50 moved"},
{(const void*)w414, "road.js:230 function"},
{(const void*)f417, "edgelight.js:5 crest"},
{(const void*)w554, "figure.js:196 cash"},
{(const void*)w567, "figure.js:197 hammer"},
{(const void*)w568, "figure.js:197 wrench"},
{(const void*)w602, "figure.js:200 sack"},
{(const void*)w664, "wildkin.js:16 on"},
{(const void*)f716, "roadyard.js:53 fixed"},
{(const void*)f799, "restplace.js:20 trace3"},
{(const void*)w908, "stationlocal.js:80 function"},
{(const void*)w947, "stationlocal.js:109 function"},
{(const void*)w983, "stationlocal.js:125 function"},
{(const void*)g1056, "stationwild.js:16 function"}, {(const void*)w1056, "stationwild.js:16 function"},
{(const void*)g1134, "stationwild.js:50 function"}, {(const void*)w1134, "stationwild.js:50 function"},
{(const void*)g1142, "stationwild.js:54 function"}, {(const void*)w1142, "stationwild.js:54 function"},
{(const void*)w1160, "stationwild.js:57 function"},
{(const void*)w1217, "stationrest.js:51 function"},
{(const void*)w1310, "stationmoonrest.js:38 function"},
{(const void*)g1379, "stationmoon.js:25 function"}, {(const void*)w1379, "stationmoon.js:25 function"},
{(const void*)w1578, "carart.js:1299 function"},
{(const void*)w1597, "carart.js:1345 function"},
{(const void*)w1818, "roadpaint.js:48 function"},
{(const void*)w1899, "light.js:121 function"},
{(const void*)w1969, "roadview.js:353 function"},
{(const void*)w2016, "roadview.js:430 function"},
{(const void*)f2056, "roadview.js:511 face4"},
{(const void*)f2064, "roadview.js:565 top2"},
{(const void*)f2126, "roadview.js:659 far_"},
{(const void*)w2185, "roadview.js:179 get"},
{(const void*)w2216, "roadview.js:268 draw"},
{(const void*)f2294, "alpsland.js:40 hut3"}, {(const void*)w2294, "alpsland.js:40 hut3"},
{(const void*)w2315, "alpsland.js:73 function"},
{(const void*)f2332, "nevadaview.js:94 r"},
{(const void*)w2351, "nevadaview.js:126 function"},
{(const void*)w2388, "nevadaland.js:50 function"},
{(const void*)w2482, "nevadacity.js:132 function"},
{(const void*)f2526, "africahouses.js:36 plant2"},
{(const void*)f2527, "africalittles.js:6 graze"},
{(const void*)f2646, "asiaview.js:124 water3"},
{(const void*)f2764, "africaplaces.js:58 either3"},
{(const void*)w2776, "africaplaces.js:93 function"},
{(const void*)f2818, "floridaview.js:107 r"},
{(const void*)f2862, "floridaplaces.js:61 stream3"},
{(const void*)f2968, "mooncity.js:45 edge5"},
{(const void*)f3100, "mooncity.js:199 lining"},
{(const void*)f3134, "mooncity.js:246 census"},
{(const void*)f3180, "moonlockview.js:66 roof"},
{(const void*)w3281, "dreamview.js:179 function"},
{(const void*)f3306, "japankit.js:162 dice5"},
{(const void*)f3341, "japantokyo.js:70 redtower"},
{(const void*)w3402, "japantokyo.js:174 function"},
{(const void*)f3424, "japantokyo.js:211 bed2"},
{(const void*)f3483, "japansights.js:44 tunnelmouth"}, {(const void*)w3483, "japansights.js:44 tunnelmouth"},
{(const void*)w3491, "japansights.js:56 function"},
{(const void*)f3668, "bridges.js:37 bend3"},
{(const void*)f3685, "fans.js:10 h4"},
{(const void*)w3793, "form3.js:78 function"},
{(const void*)w3907, "houses.js:23 body"},
{(const void*)f4033, "tokyo.js:35 low9"}, {(const void*)w4033, "tokyo.js:35 low9"},
{(const void*)w4036, "tokyo.js:36 function"},
{(const void*)w4199, "solid.js:60 function"},
{(const void*)w4206, "solid.js:64 function"},
{(const void*)w4329, "traffic.js:153 function"},
{(const void*)f4358, "traffic.js:590 suited"},
{(const void*)w4401, "moonview.js:38 function"},
{(const void*)w4547, "builder.js:88 function"},
{(const void*)w4688, "career.js:333 function"},
{(const void*)f4705, "career.js:355 drop3"},
{(const void*)w4851, "career.js:860 function"},
{(const void*)w4879, "shopcal.js:9 function"},
{(const void*)w4893, "shopyard.js:8 function"},
{(const void*)w4913, "shoprudy.js:31 function"},
{(const void*)f4981, "shopway.js:9 aim"},
{(const void*)w5041, "shopollie.js:68 function"},
{(const void*)f5097, "shopdrive.js:27 still8"}, {(const void*)w5097, "shopdrive.js:27 still8"},
{(const void*)w5256, "shopshed.js:145 function"},
{(const void*)w5316, "shopshed.js:233 function"},
{(const void*)w5336, "shopshed.js:254 function"},
{(const void*)w5350, "shopshed.js:263 function"},
{(const void*)w5470, "shopacts.js:82 at"},
{(const void*)w5585, "shopbig.js:12 function"},
{(const void*)w5596, "shopbig.js:26 function"},
{(const void*)w5609, "shopbig.js:41 view"},
{(const void*)f5666, "main.js:114 rivalNow"},
{(const void*)f5717, "main.js:561 picture4"},
{(const void*)w5870, "draw.js:7 fix"},
{(const void*)w5884, "draw.js:58 begin"},
{(const void*)w6156, "dials2.js:442 live"},
{(const void*)w6160, "swaps.js:420 kitOf"},
{(const void*)w6175, "dials.js:49 star"},
{(const void*)w6335, "dials.js:366 P"},
{(const void*)w6415, "townfolk.js:27 townOf"},
{(const void*)w6444, "leafwork.js:10 area"},
{(const void*)w6464, "form.js:38 lineTo"},
{(const void*)w6495, "water.js:57 level"},
{(const void*)w6522, "germanyview.js:6 function"},
{(const void*)w6569, "germanyview.js:131 dykesheep"},
{(const void*)w6576, "germanchurches.js:11 function"},
{(const void*)f6597, "germanchurches.js:62 age2"},
{(const void*)f6878, "germanyland.js:37 W8"},
{(const void*)w6931, "germanyland.js:167 function"},
{(const void*)w6932, "germanyland.js:168 function"},
{(const void*)w7015, "germanylittles.js:101 plough"},
{(const void*)w7224, "roadknown.js:12 step"},
{(const void*)w7230, "roadsolid.js:35 fresh"},
{(const void*)w7250, "roadroom.js:31 test"},
{(const void*)w7278, "roadhand.js:23 ask"},
{(const void*)w7328, "traffic.js:39 sane"},
{(const void*)w7384, "figure.js:32 bend"},
{(const void*)w7470, "figure.js:119 jump"},
{(const void*)w7531, "wildkin.js:139 monkeyWalk"},
{(const void*)w7656, "stationroom.js:52 function"},
{(const void*)g7783, "stationrest.js:30 function"}, {(const void*)w7783, "stationrest.js:30 function"},
{(const void*)w7796, "stationplays.js:11 P7"},
{(const void*)w7895, "stationmoon.js:7 function"},
{(const void*)w7907, "stationlife.js:31 function"},
{(const void*)g7909, "stationlife.js:45 step4"}, {(const void*)w7909, "stationlife.js:45 step4"},
{(const void*)w7936, "stationlife.js:87 function"},
{(const void*)g7943, "stationlife.js:99 until"}, {(const void*)w7943, "stationlife.js:99 until"},
{(const void*)w7960, "stationlife.js:105 leave"},
{(const void*)w8018, "stationlife.js:175 function"},
{(const void*)w8132, "stationlife.js:260 horn"},
{(const void*)w8208, "carforms.js:381 ease4"},
{(const void*)w8213, "bodylight.js:11 blur"},
{(const void*)w8243, "paint.js:96 idOf"},
{(const void*)w8256, "carpipes.js:32 round4"},
{(const void*)w8258, "carart.js:1163 function"},
{(const void*)w8261, "carart.js:1212 make3"},
{(const void*)w8274, "carart.js:1283 PEAK"},
{(const void*)w8394, "roadage.js:53 function"},
{(const void*)w8429, "roadage.js:90 function"},
{(const void*)w8439, "roadage.js:109 function"},
{(const void*)w8459, "roadage.js:140 function"},
{(const void*)w8512, "cloudpaint.js:144 function"},
{(const void*)w8550, "clouds.js:92 function"},
{(const void*)w8558, "clouds.js:119 blend_"},
{(const void*)w8583, "weather.js:55 turn"},
{(const void*)w8627, "wild.js:52 umbrella"},
{(const void*)w8858, "shopthings.js:137 drainer"},
{(const void*)w8895, "shopwrecks.js:83 plan"},
{(const void*)w8912, "shopwrecks.js:110 function"},
{(const void*)w8965, "light.js:29 function"},
{(const void*)w9117, "alpssights.js:74 engadinvillage"},
{(const void*)w9160, "alpsvillage.js:19 lift"},
{(const void*)w9326, "alps.js:15 firs"},
{(const void*)w9499, "nevadaview.js:311 function"},
{(const void*)w9543, "nevadaland.js:31 ponderosa"},
{(const void*)w9584, "nevadaland.js:178 function"},
{(const void*)w9602, "nevadaregions.js:31 species"},
{(const void*)w9606, "nevadaregions.js:45 species"},
{(const void*)w9680, "nevadasights.js:49 function"},
{(const void*)w9908, "nevadalittles.js:158 prairiedogs"},
{(const void*)w9941, "nevadacity.js:10 wash3"},
{(const void*)w9949, "nevadacity.js:15 pool2"},
{(const void*)w9974, "nevadacity.js:79 function"},
{(const void*)w9999, "nevada.js:4 day9"},
{(const void*)w10087, "africahouses.js:39 P25"},
{(const void*)w10098, "africalittles.js:17 basin"},
{(const void*)w10156, "africalittles.js:62 pupils"},
{(const void*)w10323, "stalls.js:24 streetAll"},
{(const void*)w10360, "africamarket.js:30 grill"},
{(const void*)w10410, "asiaview.js:17 text"},
{(const void*)w10524, "asiaview.js:323 monks"},
{(const void*)w10597, "asiaplaces.js:161 function"},
{(const void*)w10711, "africaplaces.js:124 ringlight"},
{(const void*)w10797, "africaplaces.js:227 blanketriders"},
{(const void*)w10986, "asia.js:143 function"},
{(const void*)w10994, "floridaview.js:12 small5"},
{(const void*)f11037, "floridaview.js:138 col"},
{(const void*)f11049, "floridaview.js:155 q2"},
{(const void*)w11095, "floridaview.js:209 truckstop"},
{(const void*)w11143, "floridaview.js:262 gatorswim"},
{(const void*)w11177, "floridaview.js:349 room"},
{(const void*)w11193, "floridaplaces.js:11 function"},
{(const void*)w11250, "floridaplaces.js:179 posthouses"},
{(const void*)f11251, "floridaplaces.js:179 r"},
{(const void*)w11303, "floridaplaces.js:229 assembly"},
{(const void*)w11421, "florida.js:46 function"},
{(const void*)w11492, "moonplace.js:25 chapter"},
{(const void*)w11535, "moonstamp.js:58 drum"},
{(const void*)w11551, "moonstamp.js:73 furnace"},
{(const void*)w11560, "moontown.js:9 charOf"},
{(const void*)w11564, "moontown.js:13 css3"},
{(const void*)w11590, "moontown.js:46 frontOf"},
{(const void*)w11619, "moontown.js:80 wash"},
{(const void*)f11675, "mooncity.js:16 half5"},
{(const void*)f11701, "mooncity.js:127 P14"}, {(const void*)w11701, "mooncity.js:127 P14"},
{(const void*)w11749, "moonlockview.js:18 hazard"},
{(const void*)w11787, "moonlockview.js:125 function"},
{(const void*)f11803, "moonsights.js:25 x"},
{(const void*)w11914, "dreamview.js:158 luggage"},
{(const void*)w11954, "japankit.js:16 wood"},
{(const void*)w12044, "japantokyo.js:29 cover2"},
{(const void*)w12141, "japanplaces.js:48 teafactory"},
{(const void*)w12145, "japanplaces.js:52 pleasureship"},
{(const void*)w12232, "japanlittles.js:60 function"},
{(const void*)w12346, "japanview.js:23 B8"},
{(const void*)w12424, "stamps.js:20 paint_"},
{(const void*)w12447, "stamps.js:49 function"},
{(const void*)w12485, "rails.js:28 function"},
{(const void*)w12541, "sites.js:27 man"},
{(const void*)w12594, "sites.js:125 up"},
{(const void*)f12612, "stop.js:11 a2"}, {(const void*)w12612, "stop.js:11 a2"},
{(const void*)w12668, "moon.js:23 function"},
{(const void*)w12850, "moon.js:149 tram"},
{(const void*)f12870, "moon.js:155 at14"}, {(const void*)w12870, "moon.js:155 at14"},
{(const void*)w12874, "moon.js:155 function"},
{(const void*)f12900, "moon.js:195 X"},
{(const void*)w12903, "moon.js:201 pack"},
{(const void*)w12971, "houses.js:6 recolour"},
{(const void*)w13057, "scene.js:16 stalls2"},
{(const void*)w13066, "scene.js:26 drop"},
{(const void*)w13142, "scene.js:95 function"},
{(const void*)w13201, "scene.js:147 function"},
{(const void*)w13354, "pen.js:20 css"},
{(const void*)w13361, "pen.js:25 lb"},
{(const void*)w13367, "pen.js:28 lamp"},
{(const void*)w13514, "traffic.js:259 back"},
{(const void*)w13618, "traffic.js:431 nose"},
{(const void*)w13642, "traffic.js:470 function"},
{(const void*)w13748, "traffic.js:650 nose"},
{(const void*)w13898, "young.js:46 tube6"},
{(const void*)w13903, "young.js:115 bonnet"},
{(const void*)w13918, "young.js:311 bonnet"},
{(const void*)w14200, "cars2.js:204 draw"},
{(const void*)w14229, "groupc.js:16 rear"},
{(const void*)w14243, "groupc.js:201 draw"},
{(const void*)w14287, "hoods.js:70 draw"},
{(const void*)w14325, "out.js:6 cross4"},
{(const void*)w14392, "maker.js:18 air"},
{(const void*)w14411, "mirror.js:10 constructor"},
{(const void*)w14596, "view.js:20 trail"},
{(const void*)w14608, "view.js:49 function"},
{(const void*)w14665, "clocks.js:16 v"},
{(const void*)w14756, "clocks.js:286 function"},
{(const void*)w14780, "room.js:25 p"},
{(const void*)w14853, "eight.js:30 door"},
{(const void*)w14900, "cars2.js:40 function"},
{(const void*)w14949, "glass.js:7 blades"},
{(const void*)f15046, "scene.js:257 r"},
{(const void*)w15068, "scene.js:345 riderFlies"},
{(const void*)w15095, "scene.js:422 stuck"},
{(const void*)w15104, "scene.js:488 towing"},
{(const void*)w15162, "crash.js:12 constructor"},
{(const void*)w15245, "strip.js:14 event"},
{(const void*)w15368, "garage.js:83 function"},
{(const void*)w15463, "crowd.js:268 ctxOk"},
{(const void*)w15534, "surroundlife.js:55 function"},
{(const void*)w15708, "surroundlife.js:211 function"},
{(const void*)w15792, "surround.js:116 function"},
{(const void*)w15874, "surround.js:194 spl"},
{(const void*)w15917, "surround.js:257 takes_"},
{(const void*)w15947, "station.js:37 warm"},
{(const void*)w15984, "station.js:127 function"},
{(const void*)w16030, "station.js:206 function"},
{(const void*)w16055, "radio.js:28 constructor"},
{(const void*)w16150, "stage.js:35 function"},
{(const void*)w16300, "roaddock.js:19 constructor"},
{(const void*)w16415, "tour.js:194 function"},
{(const void*)w16442, "pad.js:22 clutch2"},
{(const void*)w16572, "career.js:257 isRival"},
{(const void*)w16587, "career.js:283 hornsFor"},
{(const void*)w16646, "career.js:453 text"},
{(const void*)w16687, "career.js:465 ok"},
{(const void*)w16700, "career.js:468 ok"},
{(const void*)w16849, "career.js:851 function"},
{(const void*)w16861, "career.js:881 go"},
{(const void*)w17040, "careerrun.js:81 wait"},
{(const void*)w17070, "shoprudy.js:6 rng2"},
{(const void*)w17078, "shoprudy.js:62 function"},
{(const void*)w17152, "shopmarta.js:37 function"},
{(const void*)w17255, "shopollie.js:42 function"},
{(const void*)w17271, "shopollie.js:85 stands3"},
{(const void*)w17310, "shopollie.js:112 function"},
{(const void*)w17534, "shophome.js:94 function"},
{(const void*)w17539, "shophome.js:96 function"},
{(const void*)w17652, "shopshed.js:66 state"},
{(const void*)w17738, "shoppaint.js:5 on7"},
{(const void*)w17802, "shoplife.js:24 function"},
{(const void*)w17955, "shopsound.js:30 function"},
{(const void*)w18131, "shopview.js:50 label"},
{(const void*)w18199, "shopbig.js:47 page2"},
{(const void*)w18214, "shopbig.js:62 play"},
{(const void*)w18544, "lastweek.js:50 garden"},
{(const void*)w18612, "weekcard.js:74 back"},
{(const void*)w18753, "weekcard.js:171 function"},
{(const void*)w18851, "careerview.js:116 out"},
{(const void*)w18911, "careerview.js:183 function"},
{(const void*)w18924, "careerview.js:191 function"},
{(const void*)w18929, "careerview.js:193 function"},
{(const void*)w18963, "careerview.js:239 diary"},
{(const void*)w19026, "main.js:161 function"},
{(const void*)w19188, "main.js:334 function"},
{(const void*)w19199, "main.js:348 race"},
{(const void*)w19271, "main.js:415 tel"},
{(const void*)w19347, "main.js:444 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
