#include "game.hpp"
// poly2 9615
Value f55(Value p_7773, Value col_7774, Value L3_7751) { 
return ({ const Value t606 = L3_7751; ({ const Value t607[] = {listed({Value(2.0), p_7773, Value(0.0), col_7774})}; invoke(t606, NM(2), SITE(493), t607, uint32_t(1)); }); });
}
// function 10510
Value w117(const Call& c) { (void)c;   const Value t_8258 = c.fn->held_()[0]; const Value o_8254 = c.fn->held_()[1]; const Value m3_8255 = c.fn->held_()[2]; const Value q2_8256 = c.fn->held_()[3]; const Value z_8257 = c.fn->held_()[4];  Value i_8259 = c[0]; 
return Value(({ double t1198 = ({ double t1196 = ({ double t1193 = ({ double t1190 = Jpow((1.0 - num(t_8258)), 3.0); (t1190 * num(element(o_8254, i_8259))); }); (t1193 + ({ double t1192 = ({ double t1191 = (3.0 * num(t_8258)); (t1191 * Jpow((1.0 - num(t_8258)), 2.0)); }); (t1192 * num(element(m3_8255, i_8259))); })); }); (t1196 + ({ double t1195 = ({ double t1194 = ((3.0 * num(t_8258)) * num(t_8258)); (t1194 * (1.0 - num(t_8258))); }); (t1195 * num(element(q2_8256, i_8259))); })); }); (t1198 + ({ double t1197 = Jpow(num(t_8258), 3.0); (t1197 * num(element(z_8257, i_8259))); })); }));
}
// area 10619
Value w134(const Call& c) { (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_8334 = c.fn->held_()[1]; const Value c2_8318 = c.fn->held_()[2]; const bool edge5_8332 = truthy(c.fn->held_()[3]); const Value ink_8327 = c.fn->held_()[4]; const double w0_8331 = num(c.fn->held_()[5]); const Value mat5_8328 = c.fn->held_()[6];  Value l_8344 = c[0]; Value q2_8345 = c[1]; Value t1270 = c[2]; if (t1270.undef()) t1270 = Value(true); Value s2_8346 = t1270; 
(void)({ const Value t1271 = P15_8336->v; ({ const Value t1272[] = {l_8344}; invoke(t1271, NM(259), SITE(868), t1272, uint32_t(1)); }); });
if (truthy(q2_8345)) {
{
(void)({ const Value t1273 = f131(q2_8345, mat5_8328); set(c2_8318, NM(25), t1273, SITE(869)); t1273; });
(void)({ const Value t1274 = c2_8318; invoke(t1274, NM(176), SITE(870), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1275 = s2_8346; !truthy(t1275) ? t1275 : Value((edge5_8332 || !truthy(q2_8345))); }))) {
{
(void)({ const Value t1276 = ink_8327; set(c2_8318, NM(173), t1276, SITE(871)); t1276; });
(void)({ const double t1277 = w0_8331; set(c2_8318, NM(177), Value(t1277), SITE(872)); t1277; });
(void)({ const Value t1278 = c2_8318; invoke(t1278, NM(178), SITE(873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11667
Value w183(const Call& c) { (void)c;   const Value k_8825 = c.fn->held_()[0]; const Value b_8804 = c.fn->held_()[1]; const Value W9_8824 = c.fn->held_()[2];   
Value l_8843 = Value(array()); double n3_8844 = (truthy(get(k_8825, NM(351), SITE(1559))) ? 110.0 : 64.0);
{ double e_8845 = (-n3_8844);
for (; (e_8845 <= n3_8844); (e_8845 = (e_8845 + 1.0))) {
{
Value X_8846 = ({ Value t2306 = get(b_8804, NM(77), SITE(1560)); add(t2306, Value((({ double t2305 = (e_8845 / n3_8844); (t2305 * num(get(b_8804, NM(360), SITE(1561)))); }) * 0.9999))); }); Value S37_8847 = ({ const Value t2307 = W9_8824; ({ const Value t2308[] = {b_8804, X_8846}; invoke(t2307, NM(362), SITE(1562), t2308, uint32_t(2)); }); });
if (truthy(S37_8847)) {
(void)({ const Value t2309 = l_8843; ({ const Value t2310[] = {listed({X_8846, element(S37_8847, 0.0), element(S37_8847, 1.0)})}; invoke(t2309, NM(2), SITE(1563), t2310, uint32_t(1)); }); });
}
}
} }
return l_8843;
}
// X 14153
Value f247(double a2_9357, Value x_9334, Value m3_9336) { 
return add(x_9334, Value((a2_9357 * num(m3_9336))));
}
// function 17652
Value w279(const Call& c) { (void)c;     Value R4_9649 = c[0]; 
return Value((truthy(get(R4_9649, NM(391), SITE(2579))) ? 1.0 : 0.0));
}
// function 17878
Value w297(const Call& c) { (void)c;     Value v_9772 = c[0]; 
return Value((num(v_9772) * 0.85));
}
// function 20164
Value w360(const Call& c) { (void)c;   const double y_10181 = num(c.fn->held_()[0]);  Value t_10184 = c[0]; 
return Value((less(Value((y_10181 + 300.0)), element(t_10184, 0.0), 1) && less(Value((y_10181 - 300.0)), element(t_10184, 1.0), 0)));
}
// marksAt 22283
Value f519(Value w_11054, Value s2_11055) { Globals& G = *now_; 
double k_11056 = std::floor((num(s2_11055) / G.PATCH_911)); Value m3_11057 = ({ const Value t6892 = w_11054; Value t6891 = get(t6892, NM(627), SITE(4683)); if (!truthy(t6891)) { t6891 = construct(global(NM(412), SITE(4685)), nullptr, uint32_t(0)); set(t6892, NM(627), t6891, SITE(4684)); } t6891; });
Value q2_11058 = ({ const Value t6893 = m3_11057; ({ const Value t6894[] = {Value(k_11056)}; invoke(t6893, NM(191), SITE(4686), t6894, uint32_t(1)); }); });
if (truthy(q2_11058)) {
return q2_11058;
}
if (less(get(m3_11057, NM(192), SITE(4687)), Value(900.0), 1)) {
(void)({ const Value t6895 = m3_11057; invoke(t6895, NM(193), SITE(4688), nullptr, uint32_t(0)); });
}
double S37_11059 = ((k_11056 + 0.5) * G.PATCH_911); Value a2_11060 = ({ const Value t6896 = w_11054; ({ const Value t6897[] = {Value(S37_11059)}; invoke(t6896, NM(141), SITE(4689), t6897, uint32_t(1)); }); }); Value id_11061 = ({ const Value t6898[] = {w_11054, Value(S37_11059)}; call(G.kitAt_905, undefined, t6898, uint32_t(2)); }); double kind3_11062 = (less(get(a2_11060, NM(523), SITE(4692)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t6899 = G.TOWN_909; ({ const Value t6900[] = {get(a2_11060, NM(49), SITE(4690))}; invoke(t6899, NM(57), SITE(4691), t6900, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_11063 = add(id_11061, Value(kind3_11062));
(void)(q2_11058 = element(G.READY_910, key7_11063));
if (!truthy(q2_11058)) {
{
Value M7_11064 = element(G.MARKS_908, id_11061);
(void)(q2_11058 = ({ Value t6904 = G.READY_910; ({ const Value t6903 = ({ Obj* t6901 = object(6); copyInto(t6901, M7_11064); t6901->put(NM(208), key7_11063); t6901->put(NM(49), id_11061); t6901->put(NM(56), Value(kind3_11062)); t6901->put(NM(580), element(get(M7_11064, NM(580), SITE(4693)), kind3_11062)); t6901->put(NM(537), element(({ const Value t6902 = get(M7_11064, NM(537), SITE(4694)); truthy(t6902) ? t6902 : get(M7_11064, NM(580), SITE(4695)); }), kind3_11062)); Value{t6901}; }); put(t6904, key7_11063, t6903); t6903; }); }));
}
}
(void)({ const Value t6905 = m3_11057; ({ const Value t6906[] = {Value(k_11056), q2_11058}; invoke(t6905, NM(194), SITE(4696), t6906, uint32_t(2)); }); });
return q2_11058;
}
// fiddle 27079
Value w649(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value L3_11538 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value x_11550 = c.fn->held_()[4]; const Value y_11551 = c.fn->held_()[5]; const Value line8_11543 = c.fn->held_()[6]; const Value c2_11539 = c.fn->held_()[7]; const Value w_11540 = c.fn->held_()[8];   
Value a2_11607 = listed({add(element(S37_11547, 0.0), Value(0.1)), add(element(S37_11547, 1.0), Value(0.07))});
(void)({ Value t8521 = listed({a2_11607, listed({add(element(L3_11538, 0.0), Value(0.1)), add(element(L3_11538, 1.0), Value(0.02))})}); f580(t8521, 0.03, ({ const Value t8520[] = {TX(453)}; call(tint4_11542, undefined, t8520, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8522[] = {add(element(a2_11607, 0.0), Value(0.06)), element(a2_11607, 1.0), Value(0.08), ({ const Value t8523[] = {TX(456)}; call(tint4_11542, undefined, t8523, uint32_t(1)); })}; call(disc_11546, undefined, t8522, uint32_t(4)); });
(void)({ const Value t8524[] = {add(element(a2_11607, 0.0), Value(0.17)), Value((num(element(a2_11607, 1.0)) - 0.005)), Value(0.065), ({ const Value t8525[] = {TX(456)}; call(tint4_11542, undefined, t8525, uint32_t(1)); })}; call(disc_11546, undefined, t8524, uint32_t(4)); });
(void)({ Value t8527 = listed({listed({Value((num(x_11550) - 0.1)), Value((num(y_11551) - 0.3))}), listed({add(x_11550, Value(0.08)), add(y_11551, Value(0.3))})}); f580(t8527, 0.014, ({ const Value t8526[] = {TX(457)}; call(tint4_11542, undefined, t8526, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// hands2 29259
Value f740(double f3_12276, Box* c2_12201, Value paws_12229, Value K_12208, Value hand7_12220) { Globals& G = *now_; 
(void)({ const Value t11265 = c2_12201->v; invoke(t11265, NM(174), SITE(7323), nullptr, uint32_t(0)); });
(void)({ Value t11266 = c2_12201->v; Value t11267 = element(element(paws_12229, f3_12276), 0.0); f676(t11266, t11267, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t11268 = c2_12201->v; Value t11269 = element(element(paws_12229, f3_12276), 1.0); f676(t11268, t11269, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t11270 = K_12208; ({ const Value t11271[] = {(truthy(f3_12276) ? ({ const Value t11272[] = {hand7_12220, TX(497), Value(0.34)}; call(G.blend3_1040, undefined, t11272, uint32_t(3)); }) : hand7_12220)}; invoke(t11270, NM(176), SITE(7324), t11271, uint32_t(1)); }); });
return undefined;
}
// function 33295
static Sleeper g950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13566 = c[0]; 
Value a2_13567 = ({ const Value t14811 = S37_13566; ({ const Value t14812[] = {({ const Value t14813 = S37_13566; ({ const Value t14814[] = {TX(39), TX(943), TX(715)}; invoke(t14813, NM(946), SITE(9515), t14814, uint32_t(3)); }); }), ({ const Value t14815 = S37_13566; ({ const Value t14816[] = {TX(12), TX(9)}; invoke(t14815, NM(946), SITE(9516), t14816, uint32_t(2)); }); })}; invoke(t14811, NM(947), SITE(9517), t14812, uint32_t(2)); }); });
(void)({ const double t14817 = 1.0; set(a2_13567, NM(161), Value(t14817), SITE(9518)); t14817; });
(void)({ const Value t14818 = TX(985); set(a2_13567, NM(57), t14818, SITE(9519)); t14818; });
(void)({ const Value t14820 = ({ const Value t14819 = TX(986); set(a2_13567, NM(138), t14819, SITE(9520)); t14819; }); set(a2_13567, NM(476), t14820, SITE(9521)); t14820; });
(void)(co_await Each{({ const Value t14821 = a2_13567; ({ const Value t14822[] = {get(S37_13566, NM(7), SITE(9522)), get(S37_13566, NM(133), SITE(9523)), made(SHAPE(212), {Value(true), Value(0.9)})}; invoke(t14821, NM(945), SITE(9524), t14822, uint32_t(3)); }); })});
Value c2_13568 = ({ const Value t14823 = S37_13566; ({ const Value t14824[] = {TX(985), add(get(S37_13566, NM(7), SITE(9525)), Value(0.7)), get(S37_13566, NM(133), SITE(9526))}; invoke(t14823, NM(954), SITE(9527), t14824, uint32_t(3)); }); });
(void)({ const Value t14825 = ({ 0.0; undefined; }); set(a2_13567, NM(57), t14825, SITE(9528)); t14825; });
(void)({ const double t14826 = 0.0; set(a2_13567, NM(476), Value(t14826), SITE(9529)); t14826; });
{ double i_13569 = 0.0;
for (; (i_13569 < 5.0); (i_13569 = (i_13569 + 1.0))) {
{
(void)(co_await Each{({ const Value t14828 = a2_13567; ({ const Value t14829[] = {TX(202), Value(1.3), made(SHAPE(213), {Value(1.0), TX(859)})}; invoke(t14828, NM(949), SITE(9530), t14829, uint32_t(3)); }); })});
(void)({ const Value t14830 = S37_13566; ({ const Value t14831[] = {TX(987), Value((-20.0)), c2_13568}; invoke(t14830, NM(930), SITE(9531), t14831, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t14832 = a2_13567; ({ const Value t14833[] = {TX(729), Value(1.6)}; invoke(t14832, NM(949), SITE(9532), t14833, uint32_t(2)); }); })});
(void)({ const bool t14834 = true; set(c2_13568, NM(955), Value(t14834), SITE(9533)); t14834; });
(void)({ const Value t14835 = TX(985); set(a2_13567, NM(57), t14835, SITE(9534)); t14835; });
(void)({ const Value t14837 = ({ const Value t14836 = TX(986); set(a2_13567, NM(138), t14836, SITE(9535)); t14836; }); set(a2_13567, NM(476), t14837, SITE(9536)); t14837; });
(void)(co_await Each{({ const Value t14838 = a2_13567; ({ const Value t14839[] = {Value(6.0), made(SHAPE(214), {Value(true)})}; invoke(t14838, NM(377), SITE(9537), t14839, uint32_t(2)); }); })});
(void)({ const Value t14840 = ({ 0.0; undefined; }); set(a2_13567, NM(57), t14840, SITE(9538)); t14840; });
(void)({ const double t14841 = 0.0; set(a2_13567, NM(476), Value(t14841), SITE(9539)); t14841; });
(void)(co_await Each{({ const Value t14842 = a2_13567; ({ const Value t14843[] = {TX(807), Value(2.0)}; invoke(t14842, NM(949), SITE(9540), t14843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14844 = a2_13567; invoke(t14844, NM(951), SITE(9541), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 34405
static Sleeper g1140(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13963 = c[0]; Value c2_13964 = c[1]; Value l_13965 = c[2]; Value v_13966 = c[3]; 
(void)(co_await Each{({ const Value t17201 = S37_13963; ({ Arr* t17202 = array(2); spread(t17202, ({ const Value t17203 = l_13965; ({ const Value t17204[] = {Value(function(w1141, "", 2, {S37_13963, v_13966}, 2))}; invoke(t17203, NM(16), SITE(11148), t17204, uint32_t(1)); }); })); t17202->push(({ const Value t17205 = Value(function(w1143, "", 0, {c2_13964, v_13966}, 0)); call(t17205, undefined, nullptr, uint32_t(0)); })); const Value t17202r = invoke(t17201, NM(285), SITE(11149), t17202->a, uint32_t(t17202->n)); keep(t17202); t17202r; }); })});
(void)({ const Value t17206 = S37_13963; ({ const Value t17207[] = {TX(1121), Value((-12.0)), v_13966}; invoke(t17206, NM(930), SITE(11150), t17207, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17208 = c2_13964; ({ const Value t17209[] = {TX(780), Value(3.5), made(SHAPE(118), {TX(63)})}; invoke(t17208, NM(949), SITE(11151), t17209, uint32_t(3)); }); })});
(void)({ const Value t17210 = S37_13963; ({ const Value t17211[] = {TX(1122), Value((-18.0)), c2_13964}; invoke(t17210, NM(930), SITE(11152), t17211, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17212 = v_13966; ({ const Value t17213[] = {c2_13964, Value(0.2)}; invoke(t17212, NM(958), SITE(11153), t17213, uint32_t(2)); }); })});
(void)({ const Value t17214 = v_13966; invoke(t17214, NM(959), SITE(11154), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17215 = S37_13963; ({ const Value t17216[] = {Value(1.4)}; invoke(t17215, NM(881), SITE(11155), t17216, uint32_t(1)); }); })});
if (!truthy(get(v_13966, NM(72), SITE(11156)))) {
(void)({ const Value t17218 = ({ const Value t17217[] = {S37_13963, TX(1117), v_13966, made(SHAPE(240), {Value(1.5)})}; call(G.ride3_1291, undefined, t17217, uint32_t(4)); }); set(v_13966, NM(72), t17218, SITE(11157)); t17218; });
}
(void)({ const Value t17219 = S37_13963; ({ const Value t17220[] = {TX(782), Value((-12.0)), v_13966}; invoke(t17219, NM(930), SITE(11158), t17220, uint32_t(3)); }); });
(void)({ const Value t17221 = v_13966; invoke(t17221, NM(960), SITE(11159), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1140(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1140(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34450
Value w1147(const Call& c) { (void)c;     Value a2_13979 = c[0]; 
return Value(({ const Value t17382 = a2_13979; const Value t17384 = get(t17382, NM(7), SITE(11239)); const double t17385 = (num(t17384) - 1.6); set(t17382, NM(7), Value(t17385), SITE(11240)); t17385; }));
}
// function 35224
static Sleeper g1228(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14176 = c[0]; 
Value s2_14177 = ({ const Value t19006 = S37_14176; ({ const Value t19007[] = {Value((-1.0)), Value(1.0)}; invoke(t19006, NM(946), SITE(12358), t19007, uint32_t(2)); }); }); Value l_14178 = ({ const Value t19008[] = {S37_14176, listed({TX(727), TX(727)}), Value(2.0), (less(s2_14177, Value(0.0), 1) ? TX(9) : TX(12))}; call(G.group2_1290, undefined, t19008, uint32_t(4)); });
(void)(co_await Each{({ const Value t19009 = S37_14176; ({ Arr* t19010 = array(1); spread(t19010, ({ const Value t19011 = l_14178; ({ const Value t19012[] = {Value(function(w1229, "", 2, {S37_14176, s2_14177}, 2))}; invoke(t19011, NM(16), SITE(12359), t19012, uint32_t(1)); }); })); const Value t19010r = invoke(t19009, NM(285), SITE(12360), t19010->a, uint32_t(t19010->n)); keep(t19010); t19010r; }); })});
(void)({ const Value t19013 = TX(719); set(element(l_14178, 0.0), NM(57), t19013, SITE(12361)); t19013; });
Value h4_14179 = ({ const Value t19014 = S37_14176; ({ const Value t19015[] = {TX(1152), null, made(SHAPE(224), {(less(s2_14177, Value(0.0), 1) ? Value((num(element(get(S37_14176, NM(337), SITE(12362)), 0.0)) - 2.0)) : add(element(get(S37_14176, NM(337), SITE(12363)), 1.0), Value(2.0))), get(S37_14176, NM(133), SITE(12364))})}; invoke(t19014, NM(948), SITE(12365), t19015, uint32_t(3)); }); }); Value g_14180 = ({ const Value t19020 = ({ const Value t19016 = S37_14176; ({ const Value t19017[] = {Value(0.5)}; invoke(t19016, NM(236), SITE(12366), t19017, uint32_t(1)); }); }); !truthy(t19020) ? t19020 : ({ const Value t19018 = S37_14176; ({ const Value t19019[] = {TX(1152), null, made(SHAPE(224), {(less(s2_14177, Value(0.0), 1) ? Value((num(element(get(S37_14176, NM(337), SITE(12367)), 0.0)) - 5.0)) : add(element(get(S37_14176, NM(337), SITE(12368)), 1.0), Value(5.0))), Value((num(get(S37_14176, NM(133), SITE(12369))) - 0.2))})}; invoke(t19018, NM(948), SITE(12370), t19019, uint32_t(3)); }); }); });
(void)({ const Value t19021 = S37_14176; ({ const Value t19022[] = {TX(1152), Value((-8.0)), h4_14179}; invoke(t19021, NM(930), SITE(12371), t19022, uint32_t(3)); }); });
(void)({ const Value t19023 = S37_14176; ({ const Value t19024[] = {({ const Value t19025 = element(l_14178, 0.0); ({ const Value t19026[] = {TX(718), Value(3.0), made(SHAPE(118), {TX(719)})}; invoke(t19025, NM(949), SITE(12372), t19026, uint32_t(3)); }); })}; invoke(t19023, NM(332), SITE(12373), t19024, uint32_t(1)); }); });
if (truthy(g_14180)) {
(void)({ const Value t19027 = S37_14176; ({ const Value t19028[] = {({ const Value t19029 = g_14180; ({ const Value t19030[] = {Value(({ Value t19031 = get(S37_14176, NM(7), SITE(12374)); (num(t19031) - (num(s2_14177) * 3.4)); })), Value((num(get(S37_14176, NM(133), SITE(12375))) - 0.2)), made(SHAPE(207), {Value(2.4)})}; invoke(t19029, NM(945), SITE(12376), t19030, uint32_t(3)); }); })}; invoke(t19027, NM(332), SITE(12377), t19028, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19032 = h4_14179; ({ const Value t19033[] = {Value(({ Value t19034 = get(S37_14176, NM(7), SITE(12378)); (num(t19034) - (num(s2_14177) * 2.0)); })), get(S37_14176, NM(133), SITE(12379)), made(SHAPE(207), {Value(3.0)})}; invoke(t19032, NM(945), SITE(12380), t19033, uint32_t(3)); }); })});
(void)({ const Value t19035 = S37_14176; ({ const Value t19036[] = {TX(1042), Value((-8.0)), element(l_14178, 0.0)}; invoke(t19035, NM(930), SITE(12381), t19036, uint32_t(3)); }); });
(void)({ Value t19038 = element(l_14178, 0.0); ({ const Value t19037 = ({ 0.0; undefined; }); set(t19038, NM(57), t19037, SITE(12382)); t19037; }); });
Value b_14181 = ({ const Value t19039 = S37_14176; ({ const Value t19040[] = {TX(364), Value(({ Value t19041 = get(S37_14176, NM(7), SITE(12383)); (num(t19041) - (num(s2_14177) * 0.4)); })), get(S37_14176, NM(133), SITE(12384))}; invoke(t19039, NM(954), SITE(12385), t19040, uint32_t(3)); }); });
(void)({ const Value t19042 = S37_14176; ({ const Value t19043[] = {({ const Value t19044 = S37_14176; ({ Arr* t19045 = array(1); spread(t19045, ({ const Value t19046 = l_14178; ({ const Value t19047[] = {Value(function(w1230, "", 1, {S37_14176, s2_14177}, 2))}; invoke(t19046, NM(16), SITE(12386), t19047, uint32_t(1)); }); })); const Value t19045r = invoke(t19044, NM(285), SITE(12387), t19045->a, uint32_t(t19045->n)); keep(t19045); t19045r; }); })}; invoke(t19042, NM(332), SITE(12388), t19043, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19048 = h4_14179; ({ const Value t19049[] = {Value(({ Value t19050 = get(S37_14176, NM(7), SITE(12389)); (num(t19050) - (num(s2_14177) * 0.8)); })), get(S37_14176, NM(133), SITE(12390)), made(SHAPE(207), {Value(1.4)})}; invoke(t19048, NM(945), SITE(12391), t19049, uint32_t(3)); }); })});
(void)({ const double t19051 = 1.0; set(h4_14179, NM(790), Value(t19051), SITE(12392)); t19051; });
(void)({ const Value t19052 = S37_14176; ({ const Value t19053[] = {TX(1200), Value((-12.0)), h4_14179}; invoke(t19052, NM(930), SITE(12393), t19053, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19054 = S37_14176; ({ const Value t19055[] = {({ const Value t19056 = S37_14176; ({ const Value t19057[] = {Value(6.0), Value(10.0)}; invoke(t19056, NM(140), SITE(12394), t19057, uint32_t(2)); }); })}; invoke(t19054, NM(881), SITE(12395), t19055, uint32_t(1)); }); })});
(void)({ const double t19058 = 0.0; set(h4_14179, NM(790), Value(t19058), SITE(12396)); t19058; });
(void)({ const bool t19059 = true; set(b_14181, NM(955), Value(t19059), SITE(12397)); t19059; });
(void)({ const Value t19060 = S37_14176; ({ const Value t19061[] = {TX(1152), Value((-8.0)), h4_14179}; invoke(t19060, NM(930), SITE(12398), t19061, uint32_t(3)); }); });
Value m3_14182 = ({ const Value t19062 = S37_14176; ({ const Value t19063[] = {TX(964), (less(s2_14177, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t19062, NM(947), SITE(12399), t19063, uint32_t(2)); }); });
(void)({ const Value t19064 = TX(667); set(m3_14182, NM(57), t19064, SITE(12400)); t19064; });
(void)(co_await Each{({ const Value t19065 = m3_14182; ({ const Value t19066[] = {({ Value t19067 = get(S37_14176, NM(7), SITE(12401)); add(t19067, Value((num(s2_14177) * 2.4))); }), get(S37_14176, NM(133), SITE(12402))}; invoke(t19065, NM(945), SITE(12403), t19066, uint32_t(2)); }); })});
(void)({ const Value t19068 = S37_14176; ({ const Value t19069[] = {TX(1108), Value((-10.0)), m3_14182}; invoke(t19068, NM(930), SITE(12404), t19069, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19070 = m3_14182; ({ const Value t19071[] = {TX(835), Value(1.6), made(SHAPE(209), {Value((-num(s2_14177)))})}; invoke(t19070, NM(949), SITE(12405), t19071, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19072 = S37_14176; ({ const Value t19073[] = {({ const Value t19074 = m3_14182; ({ const Value t19075[] = {TX(668), Value(3.0), made(SHAPE(209), {Value((-num(s2_14177)))})}; invoke(t19074, NM(949), SITE(12406), t19075, uint32_t(3)); }); }), ({ const Value t19076 = Value(function(w1231, "", 0, {h4_14179, s2_14177, S37_14176}, 0)); call(t19076, undefined, nullptr, uint32_t(0)); }), (truthy(g_14180) ? ({ const Value t19077 = Value(function(w1232, "", 0, {g_14180, s2_14177, S37_14176}, 0)); call(t19077, undefined, nullptr, uint32_t(0)); }) : ({ const Value t19078 = S37_14176; ({ const Value t19079[] = {Value(0.0)}; invoke(t19078, NM(881), SITE(12407), t19079, uint32_t(1)); }); }))}; invoke(t19072, NM(285), SITE(12408), t19073, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19080 = m3_14182; ({ const Value t19081[] = {TX(725), Value(3.0)}; invoke(t19080, NM(949), SITE(12409), t19081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19082 = m3_14182; ({ const Value t19083[] = {s2_14177}; invoke(t19082, NM(951), SITE(12410), t19083, uint32_t(1)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35274
Value w1235(const Call& c) { (void)c;   const Value f3_14189 = c.fn->held_()[0]; const Value S37_14186 = c.fn->held_()[1];  Value b_14195 = c[0]; 
return ({ const Value t19182 = Value(function(w1236, "", 0, {b_14195, f3_14189, S37_14186}, 0)); call(t19182, undefined, nullptr, uint32_t(0)); });
}
// function 35926
Value w1317(const Call& c) { (void)c;     Value a2_14377 = c[0]; 
return ({ const Value t20403 = a2_14377; invoke(t20403, NM(951), SITE(13285), nullptr, uint32_t(0)); });
}
// function 36528
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14589 = c[0]; 
Value r_14590 = ({ const Value t21687 = S37_14589; ({ const Value t21688[] = {TX(1330), Value((num(element(get(S37_14589, NM(337), SITE(14132)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(292), {Value(1.0), TX(1331)})}; invoke(t21687, NM(954), SITE(14133), t21688, uint32_t(4)); }); });
for (Walk t21689(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t21689.next();) { Value x_14591 = t21689.now();
{
if ((less(x_14591, element(get(S37_14589, NM(337), SITE(14134)), 0.0), 0) || less(x_14591, element(get(S37_14589, NM(337), SITE(14135)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t21690 = S37_14589; ({ const Value t21691[] = {r_14590, Value((num(x_14591) - 0.3)), Value(0.9)}; invoke(t21690, NM(996), SITE(14136), t21691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21692 = S37_14589; ({ const Value t21693[] = {Value(1.4)}; invoke(t21692, NM(881), SITE(14137), t21693, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21694 = S37_14589; ({ const Value t21695[] = {r_14590, add(x_14591, Value(0.3)), Value(0.4)}; invoke(t21694, NM(996), SITE(14138), t21695, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21696 = S37_14589; ({ const Value t21697[] = {Value(2.2)}; invoke(t21696, NM(881), SITE(14139), t21697, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t21698 = S37_14589; ({ const Value t21699[] = {r_14590, Value((G.BIN_1262 + 0.2)), Value(0.9)}; invoke(t21698, NM(996), SITE(14140), t21699, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21700 = S37_14589; ({ const Value t21701[] = {Value(2.6)}; invoke(t21700, NM(881), SITE(14141), t21701, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21702 = S37_14589; ({ const Value t21703[] = {r_14590, add(element(get(S37_14589, NM(337), SITE(14142)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21702, NM(996), SITE(14143), t21703, uint32_t(3)); }); })});
(void)({ const bool t21704 = true; set(r_14590, NM(955), Value(t21704), SITE(14144)); t21704; });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 36910
static Sleeper g1423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14706 = c[0]; Value a2_14707 = c[1]; Value b_14708 = c[2]; Value secs2_14709 = c[3]; 
(void)({ const Value t22430 = a2_14707; ({ const Value t22431[] = {b_14708}; invoke(t22430, NM(116), SITE(14611), t22431, uint32_t(1)); }); });
(void)({ const Value t22432 = b_14708; ({ const Value t22433[] = {a2_14707}; invoke(t22432, NM(116), SITE(14612), t22433, uint32_t(1)); }); });
Value t_14710 = secs2_14709; Value who4_14711 = Value(0.0);
while (less(t_14710, Value(0.0), 1)) {
{
Value s2_14712 = ({ const Value t22434 = S37_14706; ({ const Value t22435[] = {Value(2.0), Value(5.0)}; invoke(t22434, NM(140), SITE(14613), t22435, uint32_t(2)); }); });
(void)(t_14710 = Value((num(t_14710) - num(s2_14712))));
const Value t22436 = listOf((truthy(who4_14711) ? listed({a2_14707, b_14708}) : listed({b_14708, a2_14707}))); Value p_14713 = element(t22436, 0.0); Value q2_14714 = element(t22436, 1.0);
(void)(who4_14711 = Value(!truthy(who4_14711)));
(void)({ const Value t22437 = TX(62); set(p_14713, NM(138), t22437, SITE(14614)); t22437; });
(void)({ const Value t22440 = ({ const Value t22438 = S37_14706; ({ const Value t22439[] = {TX(64), TX(997), TX(807), TX(65)}; invoke(t22438, NM(946), SITE(14615), t22439, uint32_t(4)); }); }); set(q2_14714, NM(138), t22440, SITE(14616)); t22440; });
(void)({ const double t22442 = ({ const double t22441 = 0.0; set(q2_14714, NM(147), Value(t22441), SITE(14617)); t22441; }); set(p_14713, NM(147), Value(t22442), SITE(14618)); t22442; });
if (truthy(({ const Value t22443 = S37_14706; ({ const Value t22444[] = {Value(0.18)}; invoke(t22443, NM(236), SITE(14619), t22444, uint32_t(1)); }); }))) {
{
(void)({ const Value t22445 = TX(776); set(q2_14714, NM(138), t22445, SITE(14620)); t22445; });
(void)({ const Value t22446 = S37_14706; ({ const Value t22447[] = {(truthy(get(q2_14714, NM(79), SITE(14621))) ? TX(1090) : TX(777)), Value((-20.0)), q2_14714}; invoke(t22446, NM(930), SITE(14622), t22447, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t22448 = S37_14706; ({ const Value t22449[] = {s2_14712}; invoke(t22448, NM(881), SITE(14623), t22449, uint32_t(1)); }); })});
}
}
(void)({ const Value t22451 = ({ const Value t22450 = TX(65); set(b_14708, NM(138), t22450, SITE(14624)); t22450; }); set(a2_14707, NM(138), t22451, SITE(14625)); t22451; });
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38253
Value w1450(const Call& c) { (void)c;     Value p_14831 = c[0]; Value q2_14832 = c[1]; 
return Value(({ Value t23160 = element(q2_14832, 1.0); (num(t23160) - num(element(p_14831, 1.0))); }));
}
// function 38481
Value w1489(const Call& c) { (void)c;     Value a2_14914 = c[0]; 
return ({ const Value t23705 = a2_14914; ({ const Value t23706[] = {Value(1.0)}; invoke(t23705, NM(951), SITE(15446), t23706, uint32_t(1)); }); });
}
// round2 38641
Value f1512(Value x02_14978, Value z0_14979, Value pts3_14980) { Globals& G = *now_; 
{
Value last4_14985 = ({ Value t23925 = pts3_14980; element(t23925, (num(lengthOf(pts3_14980, SITE(15597))) - 1.0)); }); Value t0_14987 = f1513(x02_14978, z0_14979); Value t1_14988 = ({ Value t23926 = element(last4_14985, 0.0); f1513(t23926, element(last4_14985, 1.0)); });
if (((!equal(t0_14987, ({ 0.0; undefined; })) || !equal(t1_14988, ({ 0.0; undefined; }))) && !(equal(t0_14987, t1_14988) && less(({ const Value t23927[] = {Value((num(element(last4_14985, 0.0)) - num(x02_14978))), Value((num(element(last4_14985, 1.0)) - num(z0_14979)))}; call(G.hypot4_1327, undefined, t23927, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14980 = ({ const Value t23928 = pts3_14980; invoke(t23928, NM(226), SITE(15598), nullptr, uint32_t(0)); }));
if (!equal(t1_14988, ({ 0.0; undefined; }))) {
(void)({ const Value t23929 = pts3_14980; ({ Arr* t23930 = array(3); t23930->push(Value((-1.0))); t23930->push(Value(0.0)); spread(t23930, ({ Value t23931 = element(last4_14985, 0.0); f1515(t1_14988, t23931, element(last4_14985, 1.0)); })); const Value t23930r = invoke(t23929, NM(333), SITE(15599), t23930->a, uint32_t(t23930->n)); keep(t23930); t23930r; }); });
}
if (!equal(t0_14987, ({ 0.0; undefined; }))) {
(void)({ const Value t23932 = pts3_14980; ({ Arr* t23933 = array(1); spread(t23933, ({ const Value t23934 = f1515(t0_14987, x02_14978, z0_14979); invoke(t23934, NM(216), SITE(15600), nullptr, uint32_t(0)); })); const Value t23933r = invoke(t23932, NM(1002), SITE(15601), t23933->a, uint32_t(t23933->n)); keep(t23933); t23933r; }); });
}
}
}
}
{
Value l_14996 = Value(array());
Box* x2_14997 = box(x02_14978); Value z2_14998 = z0_14979;
for (Walk t23935(pts3_14980); t23935.next();) { const Value t23936 = listOf(t23935.now()); Value X_14999 = element(t23936, 0.0); Value Z6_15000 = element(t23936, 1.0); Value o_15001 = tail(t23936, 2);
{
if (((((less(({ const Value t23937[] = {z2_14998, Z6_15000}; call(G.min7_1325, undefined, t23937, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23938[] = {z2_14998, Z6_15000}; call(G.max7_1326, undefined, t23938, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23939[] = {Value((num(X_14999) - num(x2_14997->v)))}; call(G.abs6_1324, undefined, t23939, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23940[] = {x2_14997->v, X_14999}; call(G.min7_1325, undefined, t23940, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23941[] = {x2_14997->v, X_14999}; call(G.max7_1326, undefined, t23941, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_15002 = ({ const Value t23942 = G.GAPS_1333; ({ const Value t23943[] = {Value(function(w1516, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14997), 0), X_14999}, 2))}; invoke(t23942, NM(459), SITE(15602), t23943, uint32_t(1)); }); });
(void)({ const Value t23944 = l_14996; ({ const Value t23945[] = {listed({g_15002, z2_14998}), listed({g_15002, Z6_15000})}; invoke(t23944, NM(2), SITE(15603), t23945, uint32_t(2)); }); });
}
}
(void)({ const Value t23946 = l_14996; ({ const Value t23947[] = {({ Arr* t23948 = array(3); t23948->push(X_14999); t23948->push(Z6_15000); spread(t23948, o_15001); Value{t23948}; })}; invoke(t23946, NM(2), SITE(15604), t23947, uint32_t(1)); }); });
(void)(x2_14997->v = X_14999);
(void)(z2_14998 = Z6_15000);
}
}
(void)(pts3_14980 = l_14996);
}
Value out10_14981 = Value(array());
Box* x_14983 = box(x02_14978); Box* z_14984 = box(z0_14979);
for (Walk t23949(pts3_14980); t23949.next();) { Value p_15006 = t23949.now();
{
const Value t23950 = listOf(p_15006); Value X_15007 = element(t23950, 0.0); Value Z6_15008 = element(t23950, 1.0); Value lo_15009 = ({ const Value t23951[] = {x_14983->v, X_15007}; call(G.min7_1325, undefined, t23951, uint32_t(2)); }); Value hi_15010 = ({ const Value t23952[] = {x_14983->v, X_15007}; call(G.max7_1326, undefined, t23952, uint32_t(2)); });
if ((((less(z_14984->v, Value(24.75), 1) || less(Z6_15008, Value(24.75), 1)) && less(hi_15010, add(get(G.H_1334, NM(120), SITE(15605)), Value(0.1)), 1)) && less(lo_15009, Value((num(get(G.H_1334, NM(121), SITE(15606))) - 0.1)), 0))) {
{

if (less(({ const Value t23953[] = {f1518(get(G.H_1334, NM(120), SITE(15607)), X_15007, x_14983, z_14984, Z6_15008), f1518(get(G.H_1334, NM(121), SITE(15608)), X_15007, x_14983, z_14984, Z6_15008), ((({ Value t23954 = x_14983->v; less(t23954, get(G.H_1334, NM(120), SITE(15609)), 1); }) && ({ Value t23955 = x_14983->v; less(t23955, get(G.H_1334, NM(121), SITE(15610)), 0); })) ? z_14984->v : Value(0.0)), ((less(X_15007, get(G.H_1334, NM(120), SITE(15611)), 1) && less(X_15007, get(G.H_1334, NM(121), SITE(15612)), 0)) ? Z6_15008 : Value(0.0))}; call(G.max7_1326, undefined, t23953, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_15013 = f1517(x_14983->v); Value q2_15014 = f1517(X_15007);
if ((less(z_14984->v, Value(24.75), 1) && (!equal(p2_15013, q2_15014) || (({ Value t23956 = x_14983->v; less(t23956, get(G.H_1334, NM(120), SITE(15613)), 1); }) && ({ Value t23957 = x_14983->v; less(t23957, get(G.H_1334, NM(121), SITE(15614)), 0); }))))) {
(void)({ const Value t23958 = out10_14981; ({ const Value t23959[] = {listed({p2_15013, get(G.H_1334, NM(133), SITE(15615))})}; invoke(t23958, NM(2), SITE(15616), t23959, uint32_t(1)); }); });
}
if ((less(Z6_15008, Value(24.75), 1) && (!equal(p2_15013, q2_15014) || (less(z_14984->v, Value(24.75), 2) && (({ Value t23960 = x_14983->v; less(t23960, get(G.H_1334, NM(120), SITE(15617)), 1); }) && ({ Value t23961 = x_14983->v; less(t23961, get(G.H_1334, NM(121), SITE(15618)), 0); })))))) {
(void)({ const Value t23962 = out10_14981; ({ const Value t23963[] = {listed({q2_15014, get(G.H_1334, NM(133), SITE(15619))})}; invoke(t23962, NM(2), SITE(15620), t23963, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23964 = out10_14981; ({ const Value t23965[] = {p_15006}; invoke(t23964, NM(2), SITE(15621), t23965, uint32_t(1)); }); });
(void)(x_14983->v = X_15007);
(void)(z_14984->v = Z6_15008);
}
}
return out10_14981;
}
// function 41182
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15197 = c.fn->held_()[0]; const double ph_15208 = num(c.fn->held_()[1]); const double S37_15207 = num(c.fn->held_()[2]); const Value k_15198 = c.fn->held_()[3]; const Value duty_15209 = c.fn->held_()[4]; const bool moving_15204 = truthy(c.fn->held_()[5]); const Value run9_15205 = c.fn->held_()[6]; const Value legs_15213 = c.fn->held_()[7]; const Value gait_15206 = c.fn->held_()[8]; const Value lift6_15211 = c.fn->held_()[9];  const Value t24515 = listOf(c[0]); Value X_15225 = element(t24515, 0.0); Value H6_15226 = element(t24515, 1.0); Value T5_15227 = element(t24515, 2.0); Value t_15228 = element(t24515, 3.0); Value i_15229 = c[1]; 
if (truthy(get(q2_15197, NM(1026), SITE(16140)))) {
{
double u2_15236 = (ph_15208 + (truthy(i_15229) ? 0.5 : 0.0)); double A4_15237 = (((S37_15207 / num(k_15198)) * num(duty_15209)) / 2.0); const Value t24517 = listOf((moving_15204 ? ({ const Value t24516[] = {Value(u2_15236), duty_15209, Value(A4_15237), Value((num(H6_15226) * (truthy(run9_15205) ? 0.42 : 0.2)))}; call(G.foot2_1386, undefined, t24516, uint32_t(4)); }) : listed({Value((truthy(i_15229) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_15238 = element(t24517, 0.0); Value up7_15239 = element(t24517, 1.0); double kx2_15240 = ({ Value t24518 = add(X_15225, Value((num(fx3_15238) * 0.35))); (num(t24518) - (num(H6_15226) * (0.1 + (less(up7_15239, Value(0.0), 1) ? ((0.55 * num(up7_15239)) / num(H6_15226)) : 0.0)))); }); double ky2_15241 = ({ Value t24520 = add(up7_15239, Value((num(H6_15226) * 0.34))); Jmax(num(t24520), ({ double t24519 = (num(H6_15226) * 0.5); (t24519 + (num(up7_15239) * 0.35)); })); });
(void)({ const Value t24521 = legs_15213; ({ const Value t24522[] = {listed({i_15229, listed({listed({Value((num(X_15225) - 0.02)), add(H6_15226, Value(0.04)), T5_15227}), listed({({ Value t24523 = add(X_15225, Value(((kx2_15240 - num(X_15225)) * 0.45))); add(t24523, Value((num(H6_15226) * 0.07))); }), Value((num(add(H6_15226, Value(ky2_15241))) / 2.0)), Value((num(T5_15227) * 0.6))}), listed({Value(kx2_15240), Value(ky2_15241), Value((num(t_15228) * 1.25))}), listed({add(X_15225, fx3_15238), add(up7_15239, Value(0.03)), t_15228}), listed({({ Value t24524 = add(X_15225, fx3_15238); add(t24524, Value((truthy(get(q2_15197, NM(30), SITE(16141))) ? 0.16 : 0.07))); }), add(up7_15239, Value(0.012)), Value((num(t_15228) * 0.5))})})})}; invoke(t24521, NM(2), SITE(16142), t24522, uint32_t(1)); }); });
return undefined;
}
}
Value u_15230 = add(Value(ph_15208), element(element(G.STEP4_1379, gait_15206), i_15229)); bool hind_15231 = less(i_15229, Value(2.0), 0); double A3_15232 = ({ double t24525 = (((S37_15207 / num(k_15198)) * num(duty_15209)) / 2.0); Jmin(t24525, (num(H6_15226) * (truthy(run9_15205) ? 0.62 : 0.42))); }); const Value t24529 = listOf(((moving_15204 && less(lift6_15211, Value(0.02), 0)) ? ({ const Value t24526[] = {u_15230, duty_15209, Value(A3_15232), Value((num(H6_15226) * (truthy(run9_15205) ? 0.34 : (truthy(get(q2_15197, NM(1028), SITE(16143))) ? 0.1 : 0.16))))}; call(G.foot2_1386, undefined, t24526, uint32_t(4)); }) : listed({Value((hind_15231 ? ({ double t24527 = ((-0.05) * num(H6_15226)); (t24527 - (num(lift6_15211) * 0.1)); }) : ({ double t24528 = (0.03 * num(H6_15226)); (t24528 + (num(lift6_15211) * 0.06)); }))), Value(0.0)}))); Value fx2_15233 = element(t24529, 0.0); Value up6_15234 = element(t24529, 1.0); double b_15235 = (num(up6_15234) / num(H6_15226));
if (truthy(get(q2_15197, NM(1028), SITE(16144)))) {
{
(void)({ const Value t24530 = legs_15213; ({ const Value t24531[] = {listed({i_15229, listed({listed({X_15225, H6_15226, T5_15227}), listed({({ Value t24533 = ({ Value t24532 = add(X_15225, Value((num(fx2_15233) * 0.5))); add(t24532, Value(((hind_15231 ? 0.03 : (-0.02)) * num(H6_15226)))); }); add(t24533, Value(((b_15235 * (hind_15231 ? 0.1 : 0.5)) * num(H6_15226)))); }), Value(({ double t24534 = (num(H6_15226) * 0.52); (t24534 + (num(up6_15234) * 0.6)); })), Value((num(add(T5_15227, t_15228)) / 2.0))}), listed({add(X_15225, fx2_15233), add(up6_15234, Value((0.1 * num(H6_15226)))), t_15228}), listed({add(add(X_15225, fx2_15233), Value(0.02)), up6_15234, Value((num(t_15228) * 1.12))})})})}; invoke(t24530, NM(2), SITE(16145), t24531, uint32_t(1)); }); });
return undefined;
}
}
if (hind_15231) {
(void)({ const Value t24535 = legs_15213; ({ const Value t24536[] = {listed({i_15229, listed({listed({X_15225, H6_15226, T5_15227}), listed({({ Value t24537 = add(X_15225, Value((num(fx2_15233) * 0.4))); add(t24537, Value((num(H6_15226) * 0.05))); }), Value(({ double t24538 = (num(H6_15226) * 0.7); (t24538 + (num(up6_15234) * 0.3)); })), Value((num(T5_15227) * 0.72))}), listed({Value(({ Value t24539 = add(X_15225, Value((num(fx2_15233) * 0.72))); (num(t24539) - (num(H6_15226) * (0.09 + (0.3 * b_15235)))); })), Value(({ double t24540 = (num(H6_15226) * 0.44); (t24540 + (num(up6_15234) * 0.75)); })), Value((num(t_15228) * 1.5))}), listed({Value(({ Value t24541 = add(X_15225, fx2_15233); (num(t24541) - ((num(H6_15226) * 0.02) * b_15235)); })), add(up6_15234, Value((num(H6_15226) * 0.1))), t_15228}), listed({add(add(X_15225, fx2_15233), Value(0.03)), up6_15234, Value((num(t_15228) * 1.25))})})})}; invoke(t24535, NM(2), SITE(16146), t24536, uint32_t(1)); }); });
} else {
(void)({ const Value t24542 = legs_15213; ({ const Value t24543[] = {listed({i_15229, listed({listed({X_15225, H6_15226, T5_15227}), listed({({ Value t24544 = add(X_15225, Value((num(fx2_15233) * 0.42))); add(t24544, Value(((num(H6_15226) * 0.5) * b_15235))); }), Value(({ double t24545 = (num(H6_15226) * 0.5); (t24545 + (num(up6_15234) * 0.62)); })), Value((num(t_15228) * 1.5))}), listed({Value(({ Value t24546 = add(X_15225, fx2_15233); (num(t24546) - ((num(H6_15226) * 0.16) * b_15235)); })), add(up6_15234, Value((num(H6_15226) * 0.11))), t_15228}), listed({add(add(X_15225, fx2_15233), Value(0.03)), up6_15234, Value((num(t_15228) * 1.25))})})})}; invoke(t24542, NM(2), SITE(16147), t24543, uint32_t(1)); }); });
}
return undefined;
}
// lean 42054
Value f1571(Value folds3_15428, Value axles_15429, double W9_15430, double H6_15431, double s2_15432, double x02_15433, Value high4_15434) { Globals& G = *now_; 
Value E2_15435 = ({ const Value t25094[] = {Value((W9_15430 * H6_15431))}; construct(global(NM(528), SITE(16693)), t25094, uint32_t(1)); });
if (!truthy(({ Value t25096; t25096 = ({ const Value t25097 = folds3_15428; if (t25097.none()) goto L25095; lengthOf(t25097, SITE(16694)); }); L25095: t25096; }))) {
return E2_15435;
}
Value all6_15436 = ({ const Value t25100 = ({ const Value t25098 = folds3_15428; ({ const Value t25099[] = {Value(function(w1572, "", 1, {}, 2))}; invoke(t25098, NM(490), SITE(16695), t25099, uint32_t(1)); }); }); ({ const Value t25101[] = {Value(function(w1574, "", 2, {}, 2))}; invoke(t25100, NM(67), SITE(16696), t25101, uint32_t(1)); }); }); Value one9_15437 = Value(array());
for (Walk t25102(all6_15436); t25102.next();) { Value f3_15442 = t25102.now();
{
const Value t25103 = listOf(element(get(f3_15442, NM(186), SITE(16697)), 0.0)); Value x_15443 = element(t25103, 0.0); Value y_15444 = element(t25103, 1.0); Value g_15445 = ({ const Value t25104 = one9_15437; ({ const Value t25105[] = {Value(function(w1575, "", 1, {f3_15442, x_15443, y_15444}, 2))}; invoke(t25104, NM(370), SITE(16698), t25105, uint32_t(1)); }); });
if (truthy(g_15445)) {
{
(void)({ const Value t25109 = ({ Arr* t25106 = array(2); spread(t25106, ({ const Value t25107 = get(g_15445, NM(186), SITE(16699)); ({ const Value t25108[] = {Value(function(w1576, "", 1, {x_15443}, 2))}; invoke(t25107, NM(52), SITE(16700), t25108, uint32_t(1)); }); })); spread(t25106, get(f3_15442, NM(186), SITE(16701))); Value{t25106}; }); set(g_15445, NM(186), t25109, SITE(16702)); t25109; });
(void)({ const double t25111 = (num(({ Value t25110 = get(g_15445, NM(158), SITE(16703)); add(t25110, get(f3_15442, NM(158), SITE(16704))); })) / 2.0); set(g_15445, NM(158), Value(t25111), SITE(16705)); t25111; });
}
} else {
(void)({ const Value t25112 = one9_15437; ({ const Value t25113[] = {({ Obj* t25114 = object(1); copyInto(t25114, f3_15442); Value{t25114}; })}; invoke(t25112, NM(2), SITE(16706), t25113, uint32_t(1)); }); });
}
}
}
for (Walk t25115(one9_15437); t25115.next();) { const Value t25116 = t25115.now(); needObject(t25116); Value L3_15448 = get(t25116, NM(186), SITE(16707)); Value k_15449 = get(t25116, NM(158), SITE(16708)); Value arch4_15450 = get(t25116, NM(1055), SITE(16709));
{
if (less(lengthOf(L3_15448, SITE(16710)), Value(2.0), 0)) {
continue;
}
Value xs_15451 = ({ const Value t25117 = L3_15448; ({ const Value t25118[] = {Value(function(w1577, "", 1, {}, 2))}; invoke(t25117, NM(16), SITE(16711), t25118, uint32_t(1)); }); }); double lo_15452 = num(({ const Value t25119 = global(NM(14), SITE(16712)); ({ Arr* t25120 = array(1); spread(t25120, xs_15451); const Value t25120r = invoke(t25119, NM(302), SITE(16713), t25120->a, uint32_t(t25120->n)); keep(t25120); t25120r; }); })); double hi_15453 = num(({ const Value t25121 = global(NM(14), SITE(16714)); ({ Arr* t25122 = array(1); spread(t25122, xs_15451); const Value t25122r = invoke(t25121, NM(303), SITE(16715), t25122->a, uint32_t(t25122->n)); keep(t25122); t25122r; }); })); double fade_15454 = ({ const double t25123 = Jmin(16.0, ((hi_15453 - lo_15452) * 0.3)); truthy(t25123) ? t25123 : 1.0; }); Value best2_15455 = ({ const Value t25125 = ({ const Value t25124[] = {Value((W9_15430 * H6_15431))}; construct(global(NM(528), SITE(16716)), t25124, uint32_t(1)); }); ({ const Value t25126[] = {Value(0.0)}; invoke(t25125, NM(176), SITE(16717), t25126, uint32_t(1)); }); }); Value D10_15456 = ({ const Value t25128 = ({ const Value t25127[] = {Value((W9_15430 * H6_15431))}; construct(global(NM(528), SITE(16718)), t25127, uint32_t(1)); }); ({ const Value t25129[] = {Value(1000000000.0)}; invoke(t25128, NM(176), SITE(16719), t25129, uint32_t(1)); }); });
{ double n3_15458 = 1.0;
for (; ({ double t25131 = n3_15458; less(Value(t25131), lengthOf(L3_15448, SITE(16720)), 0); }); (n3_15458 = (n3_15458 + 1.0))) {
{
const Value t25132 = listOf(element(L3_15448, (n3_15458 - 1.0))); Value a2_15459 = element(t25132, 0.0); Value b_15460 = element(t25132, 1.0); const Value t25133 = listOf(element(L3_15448, n3_15458)); Value c2_15461 = element(t25133, 0.0); Value d_15462 = element(t25133, 1.0);
if (({ Value t25134 = a2_15459; less(t25134, c2_15461, 1); })) {
(void)({ const Value t25135 = listed({c2_15461, d_15462, a2_15459, b_15460}); const Value t25136 = listOf(t25135); a2_15459 = element(t25136, 0.0); b_15460 = element(t25136, 1.0); c2_15461 = element(t25136, 2.0); d_15462 = element(t25136, 3.0); t25135; });
}
double w_15463 = ({ Value t25137 = c2_15461; (num(t25137) - num(a2_15459)); });
if ((w_15463 < 0.02)) {
continue;
}
double cos11_15464 = (w_15463 / Jhypot(w_15463, ({ Value t25138 = d_15462; (num(t25138) - num(b_15460)); })));
if ((cos11_15464 < 0.3)) {
continue;
}
{ double X_15465 = Jmax(0.0, std::ceil(((num(a2_15459) - x02_15433) * s2_15432)));
for (; ({ double t25140 = X_15465; (t25140 <= Jmin((W9_15430 - 1.0), std::floor(((num(c2_15461) - x02_15433) * s2_15432)))); }); (X_15465 = (X_15465 + 1.0))) {
{
double x_15466 = (x02_15433 + (X_15465 / s2_15432)); Value y_15467 = ({ Value t25143 = b_15460; add(t25143, Value((({ double t25142 = ({ Value t25141 = d_15462; (num(t25141) - num(b_15460)); }); (t25142 * (x_15466 - num(a2_15459))); }) / w_15463))); });
double K_15468 = ({ double t25149 = ({ double t25147 = ({ double t25145 = (num(k_15449) * G.HOW2_1408); (t25145 * num(({ const Value t25144[] = {Value(((cos11_15464 - 0.3) / 0.5))}; call(G.soft_1410, undefined, t25144, uint32_t(1)); }))); }); (t25147 * num(({ const Value t25146[] = {Value(((x_15466 - lo_15452) / fade_15454))}; call(G.soft_1410, undefined, t25146, uint32_t(1)); }))); }); (t25149 * num(({ const Value t25148[] = {Value(((hi_15453 - x_15466) / fade_15454))}; call(G.soft_1410, undefined, t25148, uint32_t(1)); }))); });
if (truthy(arch4_15450)) {
for (Walk t25150(axles_15429); t25150.next();) { const Value t25151 = listOf(t25150.now()); Value wx_15471 = element(t25151, 0.0); Value r_15472 = element(t25151, 2.0);
{
double q2_15473 = (std::fabs((x_15466 - num(wx_15471))) / num(r_15472));
if ((q2_15473 < 1.25)) {
(void)(K_15468 = ({ double t25153 = K_15468; (t25153 * (1.0 - (2.0 * num(({ const Value t25152[] = {Value(((1.25 - q2_15473) / 0.25))}; call(G.soft_1410, undefined, t25152, uint32_t(1)); }))))); }));
}
}
}
}
double y02_15469 = Jmax(0.0, std::floor((((num(high4_15434) - num(y_15467)) - 30.0) * s2_15432))); double y12_15470 = Jmin((H6_15431 - 1.0), std::ceil((((num(high4_15434) - num(y_15467)) + 30.0) * s2_15432)));
{ double Y_15474 = y02_15469;
for (; (Y_15474 <= y12_15470); (Y_15474 = (Y_15474 + 1.0))) {
{
double e_15475 = (((num(high4_15434) - (Y_15474 / s2_15432)) - num(y_15467)) * cos11_15464); double m3_15476 = std::fabs(e_15475); double at15_15477 = ({ double t25155 = (Y_15474 * W9_15430); (t25155 + X_15465); });
if (less(Value(m3_15476), element(D10_15456, at15_15477), 0)) {
{
(void)({ const double t25156 = m3_15476; put(D10_15456, Value(at15_15477), Value(t25156)); t25156; });
(void)({ const double t25160 = ({ double t25159 = ({ double t25157 = (K_15468 * std::tanh((e_15475 / 0.55))); (t25157 * std::exp(((-m3_15476) / G.REACH2_1409))); }); (t25159 * num(({ const Value t25158[] = {Value(((30.0 - m3_15476) / 12.0))}; call(G.soft_1410, undefined, t25158, uint32_t(1)); }))); }); put(best2_15455, Value(at15_15477), Value(t25160)); t25160; });
}
}
}
} }
}
} }
}
} }
{ double n3_15478 = 0.0;
for (; ({ double t25162 = n3_15478; less(Value(t25162), lengthOf(E2_15435, SITE(16721)), 0); }); (n3_15478 = (n3_15478 + 1.0))) {
(void)({ const Value t25163 = E2_15435; const Value t25164 = Value(n3_15478); const Value t25165 = element(t25163, t25164); const Value t25166 = add(t25165, element(best2_15455, n3_15478)); put(t25163, t25164, t25166); t25166; });
} }
}
}
return E2_15435;
}
// function 43006
Value w1598(const Call& c) { (void)c;   const double x02_15612 = num(c.fn->held_()[0]); const double cm_15616 = num(c.fn->held_()[1]); const double W9_15614 = num(c.fn->held_()[2]);  const Value t25599 = listOf(c[0]); Value wx_15687 = element(t25599, 0.0); Value r_15688 = element(t25599, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_15687) - num(r_15688)) - 45.0) - x02_15612) / cm_15616)))), Value(Jmin(W9_15614, std::ceil(((num(add(add(wx_15687, r_15688), Value(45.0))) - x02_15612) / cm_15616))))});
}
// still12 47466
Value f1725(Value f3_16630, Value ctx_16340, double turn5_16622) { 
(void)({ const Value t27980 = ctx_16340; invoke(t27980, NM(31), SITE(18657), nullptr, uint32_t(0)); });
(void)({ const Value t27981 = ctx_16340; ({ const Value t27982[] = {Value(turn5_16622)}; invoke(t27981, NM(583), SITE(18658), t27982, uint32_t(1)); }); });
(void)call(f3_16630, undefined, nullptr, uint32_t(0));
(void)({ const Value t27983 = ctx_16340; invoke(t27983, NM(38), SITE(18659), nullptr, uint32_t(0)); });
return undefined;
}
// hourAt 51119
Value f1804(Value tz_17729, Value when2_17730) { if (missing(when2_17730)) when2_17730 = construct(global(NM(529), SITE(19754)), nullptr, uint32_t(0)); 
{ try {
Value p_17731 = ({ const Value t29996 = global(NM(50), SITE(19755)); ({ const Value t29997[] = {({ const Value t30001 = ({ const Value t29999 = ({ const Value t29998[] = {TX(1666), made(SHAPE(355), {tz_17729, TX(1667), TX(1667), TX(1668)})}; construct(get(global(NM(1290), SITE(19756)), NM(1291), SITE(19757)), t29998, uint32_t(2)); }); ({ const Value t30000[] = {when2_17730}; invoke(t29999, NM(1292), SITE(19758), t30000, uint32_t(1)); }); }); ({ const Value t30002[] = {Value(function(w1805, "", 1, {}, 2))}; invoke(t30001, NM(16), SITE(19759), t30002, uint32_t(1)); }); })}; invoke(t29996, NM(1111), SITE(19760), t29997, uint32_t(1)); }); });
return Value(({ double t30003 = num(get(p_17731, NM(127), SITE(19761))); (t30003 + (num(get(p_17731, NM(1288), SITE(19762))) / 60.0)); }));
}
 catch (Thrown& t29995) { (void)t29995; 
return ({ Value t30006 = ({ const Value t30004 = when2_17730; invoke(t30004, NM(1293), SITE(19763), nullptr, uint32_t(0)); }); add(t30006, Value((num(({ const Value t30005 = when2_17730; invoke(t30005, NM(1294), SITE(19764), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// at15 55161
Value f1926(Value X_18554, Value Q4_18521, Value X02_18523, Value dX_18525, Value M7_18522) { Globals& G = *now_; 
return ({ const Value t31634 = element(Q4_18521, ({ const Value t31633[] = {Value(Jround(((num(X_18554) - num(X02_18523)) / num(dX_18525)))), Value(0.0), M7_18522}; call(G.clamp11_1795, undefined, t31633, uint32_t(3)); })); truthy(t31634) ? t31634 : element(Q4_18521, 0.0); });
}
Value w1926(const Call& c) { (void)c; const Value Q4_18521 = c.fn->held_()[0]; const Value X02_18523 = c.fn->held_()[1]; const Value dX_18525 = c.fn->held_()[2]; const Value M7_18522 = c.fn->held_()[3]; return Value(f1926(c[0], Q4_18521, X02_18523, dX_18525, M7_18522)); }
// function 55664
Value w1996(const Call& c) { (void)c;     Value x_18964 = c[0]; 
return x_18964;
}
// share8 55910
double f2007(double s2_19084, double k_19085) { 
return (s2_19084 / (s2_19084 + k_19085));
}
// function 58252
Value w2080(const Call& c) { (void)c;   const double lit7_19965 = num(c.fn->held_()[0]);  Value v2_20040 = c[0]; 
return Value(((num(v2_20040) * lit7_19965) * 0.72));
}
// clod 58286
Value f2084(Box* RG_19396, Box* rt_19436, Box* ra_19434, Box* rb_19435, Value world_19384, Box* frost_19472, Box* L3_19439, Box* dry6_19473, Box* now4_19464, Box* bare6_19430, Box* carX_19413, Value rill_19463, Box* ground5_19475, Box* rock3_19476, Box* here3_19410, Box* autumn2_19429, Box* doy_19428, Box* snowy7_19471, Box* white2_19433) { Globals& G = *now_; 
Value R4_20065 = element(RG_19396->v, (less(rt_19436->v, Value(0.5), 0) ? ra_19434->v : rb_19435->v)); Value id_20066 = (less(rt_19436->v, Value(0.5), 0) ? ra_19434->v : rb_19435->v); Value so_20067 = ({ const Value t35237[] = {get(get(world_19384, NM(78), SITE(22790)), NM(49), SITE(22791)), id_20066}; call(G.soilOf2_1782, undefined, t35237, uint32_t(2)); }); Value leaf4_20068 = f2335(({ const Value t35238 = L3_19439->v; ({ const Value t35239[] = {f2336(({ const Value t35240 = f2331(get(R4_20065, NM(1433), SITE(22792)), doy_19428); truthy(t35240) ? t35240 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19384, bare6_19430, doy_19428, here3_19410)}; invoke(t35238, NM(282), SITE(22793), t35239, uint32_t(1)); }); }), undefined, snowy7_19471, white2_19433); double warm16_20069 = (1.0 - num(bare6_19430->v));
return made(SHAPE(410), {carX_19413->v, rill_19463, ground5_19475->v, f2335(rock3_19476->v, Value(0.3), snowy7_19471, white2_19433), f2335(({ const Value t35241 = L3_19439->v; ({ const Value t35242[] = {({ const Value t35245 = so_20067; truthy(t35245) ? t35245 : (truthy(({ const Value t35244 = ({ const Value t35243 = get(R4_20065, NM(497), SITE(22795)); truthy(t35243) ? t35243 : get(R4_20065, NM(1434), SITE(22796)); }); truthy(t35244) ? t35244 : get(R4_20065, NM(1435), SITE(22797)); })) ? get(R4_20065, NM(354), SITE(22794)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t35241, NM(282), SITE(22798), t35242, uint32_t(1)); }); }), Value(0.4), snowy7_19471, white2_19433), ({ const Value t35246[] = {leaf4_20068, ground5_19475->v, Value(0.3)}; call(G.mixc2_1814, undefined, t35246, uint32_t(3)); }), (truthy(({ const Value t35247 = get(R4_20065, NM(497), SITE(22799)); truthy(t35247) ? t35247 : get(R4_20065, NM(1434), SITE(22800)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R4_20065, NM(497), SITE(22802))) ? 0.55 : (truthy(get(R4_20065, NM(1435), SITE(22801))) ? 0.3 : 0.62))), ({ const Value t35248[] = {Value((num(({ const Value t35249 = get(here3_19410->v, NM(334), SITE(22803)); truthy(t35249) ? t35249 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_224, undefined, t35248, uint32_t(3)); }), ((((warm16_20069 > 0.3) && less(autumn2_19429->v, Value(0.7), 0)) && !truthy(get(R4_20065, NM(1435), SITE(22805)))) ? (truthy(get(R4_20065, NM(497), SITE(22804))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 58920
Value w2140(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36393 = c2_19382->v; invoke(t36393, NM(176), SITE(23431), nullptr, uint32_t(0)); });
}
// function 58946
Value w2143(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20491 = c.fn->held_()[0]; const Value name_20492 = c.fn->held_()[1]; Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_20517 = c[0]; 
Value T6_20518 = element(l_20491, add(i_20517, Value(3.0))); double w2_20519 = Jmax(0.6, (num(T6_20518) * 0.024));
if (truthy(({ const bool t36404 = less(T6_20518, Value(13.0), 0); t36404 ? Value(t36404) : ({ const Value t36403 = ({ const bool t36402 = !truthy(get(element(l_20491, i_20517), NM(224), SITE(23438))); !t36402 ? Value(t36402) : element(G.STEM_1907, name_20492); }); !truthy(t36403) ? t36403 : Value(!equal(name_20492, TX(110))); }); }))) {
return undefined;
}
Value up6_20520 = (equal(name_20492, TX(110)) ? Value(0.64) : ({ const Value t36405[] = {element(l_20491, i_20517)}; call(G.topOf_1917, undefined, t36405, uint32_t(1)); })); double h5_20521 = ((w2_20519 / 2.0) / num(T6_20518));
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36406 = WX_19440->v; ({ const Value t36407[] = {element(l_20491, add(i_20517, Value(1.0))), element(l_20491, add(i_20517, Value(4.0))), name_20492}; invoke(t36406, NM(454), SITE(23439), t36407, uint32_t(3)); }); }));
}
(void)({ const Value t36408[] = {c2_19382->v, ({ const Value t36409 = get(element(l_20491, i_20517), NM(224), SITE(23440)); truthy(t36409) ? t36409 : listed({listed({Value((-h5_20521)), Value(0.0)}), listed({Value((-h5_20521)), up6_20520}), listed({Value(h5_20521), up6_20520}), listed({Value(h5_20521), Value(0.0)})}); }), element(l_20491, add(i_20517, Value(1.0))), element(l_20491, add(i_20517, Value(2.0))), T6_20518}; call(G.poly_1929, undefined, t36408, uint32_t(5)); });
return undefined;
}
// lit7 59151
Value f2171(Value a2_20688, Value j_20689, Box* L3_19439, Value r_20670, Box* win3_19461, double haze2_20671, Value i_20666) { Globals& G = *now_; if (missing(a2_20688)) a2_20688 = Value(1.0); 
return ({ const Value t37266[] = {G.WARM10_1888, Value(((num((equal(j_20689, ({ 0.0; undefined; })) ? ({ const Value t37267[] = {get(L3_19439->v, NM(367), SITE(23935)), f2168(Value(58.0), undefined, i_20666), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1849, undefined, t37267, uint32_t(5)); }) : ({ const Value t37268[] = {f2168(Value(60.0), j_20689, i_20666), f2168(Value(61.0), j_20689, i_20666)}; call(win3_19461->v, undefined, t37268, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_20671))) * num(a2_20688)))}; call(G.css2_1813, undefined, t37266, uint32_t(2)); });
}
Value w2171(const Call& c) { (void)c; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_20670 = c.fn->held_()[1]; Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_20671 = num(c.fn->held_()[3]); const Value i_20666 = c.fn->held_()[4]; return Value(f2171(c[0], c[1], L3_19439, r_20670, win3_19461, haze2_20671, i_20666)); }
// face5 59946
Value f2211(Value q2_21050, Box* f3_19403, Box* dz_19395, Box* X02_19517, Box* X12_19518, Box* along3_19600, Box* smear_19483, Box* L3_19439, Value world_19384, Box* RG_19396, Box* frost_19472, Box* PX_19418, Box* PY_19419, Box* c2_19382, Box* LEAFS2_19467, Box* ground5_19475, Value box10_19383, Value h4_19388, Box* line8_19478, Box* white2_19433, Box* snowy7_19471, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* inTunnel_19499, Box* right_19417, Box* land2_19400, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* pale2_19477, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* dry6_19473, Box* rock3_19476, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
Value z_21051 = add(f2362(Value((num(({ Value t37928 = get(q2_21050, NM(120), SITE(24308)); add(t37928, get(q2_21050, NM(121), SITE(24309))); })) / 2.0)), world_19384), Value(2.3)); double m3_21052 = (num(f3_19403->v) / num(add(z_21051, dz_19395->v))); double a2_21053 = ({ Value t37929 = get(q2_21050, NM(120), SITE(24310)); Jmax(num(t37929), (num(X02_19517->v) - 6.0)); }); double b_21054 = ({ Value t37930 = get(q2_21050, NM(121), SITE(24311)); Jmin(num(t37930), num(add(X12_19518->v, Value(6.0)))); }); Value XS_21055 = f2210(Value(a2_21053), Value(b_21054), Value(1.3)); double nn_21056 = (num(lengthOf(XS_21055, SITE(24312))) - 1.0); double blur3_21057 = (num(smear_19483->v) * m3_21052); double crisp_21058 = (1.0 - num(({ const Value t37931[] = {Value((blur3_21057 / 26.0))}; call(G.clamp4_224, undefined, t37931, uint32_t(1)); }))); Value r_21059 = ({ const Value t37932 = L3_19439->v; ({ const Value t37933[] = {({ const Value t37935 = ({ const Value t37934[] = {get(get(world_19384, NM(78), SITE(24313)), NM(49), SITE(24314)), get(q2_21050, NM(56), SITE(24315))}; call(G.soilOf2_1782, undefined, t37934, uint32_t(2)); }); truthy(t37935) ? t37935 : get(element(RG_19396->v, get(q2_21050, NM(56), SITE(24316))), NM(354), SITE(24317)); })}; invoke(t37932, NM(282), SITE(24318), t37933, uint32_t(1)); }); }); Value col_21060 = f2335(r_21059, Value(0.3), snowy7_19471, white2_19433); Value top3_21062 = Value(function(w2213, "top3", 1, {q2_21050, world_19384}, 2)); Value pts3_21063 = Value(array());
for (Walk t37936(XS_21055); t37936.next();) { Value X_21068 = t37936.now();
{
(void)({ const Value t37937 = pts3_21063; ({ const Value t37938[] = {listed({f2318(X_21068, z_21051, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t37939 = world_19384; ({ const Value t37940[] = {X_21068}; invoke(t37939, NM(40), SITE(24319), t37940, uint32_t(1)); }); }), z_21051, yh_19415, H0_19412, f3_19403, dz_19395)), Value((f2213(X_21068, q2_21050, world_19384) * m3_21052)), X_21068})}; invoke(t37937, NM(2), SITE(24320), t37938, uint32_t(1)); }); });
}
}
(void)({ const Value t37941 = c2_19382->v; invoke(t37941, NM(174), SITE(24321), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_19396->v, get(q2_21050, NM(56), SITE(24322))), NM(1435), SITE(24323)))) {
{ double i_21069 = std::floor((a2_21053 / 3.1));
for (; (i_21069 < (b_21054 / 3.1)); (i_21069 = (i_21069 + 1.0))) {
{
Value R4_21070 = ({ const Value t37943[] = {get(world_19384, NM(131), SITE(24324)), Value(999.0), Value(i_21069)}; call(G.hash_228, undefined, t37943, uint32_t(3)); });
if (less(R4_21070, Value(0.5), 1)) {
continue;
}
double X_21071 = (({ double t37944 = i_21069; (t37944 + (2.0 * num(R4_21070))); }) * 3.1); Value x_21072 = f2318(Value(X_21071), z_21051, carX_19413, s2_19405, f3_19403, dz_19395); double y_21073 = ({ double t37949 = ({ double t37947 = f2319(({ const Value t37945 = world_19384; ({ const Value t37946[] = {Value(X_21071)}; invoke(t37945, NM(40), SITE(24325), t37946, uint32_t(1)); }); }), z_21051, yh_19415, H0_19412, f3_19403, dz_19395); (t37947 - (f2213(Value(X_21071), q2_21050, world_19384) * m3_21052)); }); (t37949 + (({ double t37948 = (0.1 + (0.22 * num(R4_21070))); (t37948 * (0.7 + (2.0 * num(R4_21070)))); }) * m3_21052)); });
(void)({ const Value t37950[] = {c2_19382->v, ({ Value t37952 = ({ Value t37951 = G.SHAPES2_1919; element(t37951, (truthy(get(element(RG_19396->v, get(q2_21050, NM(56), SITE(24327))), NM(497), SITE(24328))) ? (truthy(get(G.SHAPES2_1919, NM(1475), SITE(24326))) ? TX(1879) : TX(1860)) : TX(92))); }); element(t37952, double(i32(i_21069) & i32(3.0))); }), x_21072, Value(y_21073), Value(((0.7 + (2.0 * num(R4_21070))) * m3_21052)), Value((1.0 + (blur3_21057 / 40.0)))}; call(G.poly_1929, undefined, t37950, uint32_t(6)); });
}
} }
}
(void)({ Value t37958 = c2_19382->v; ({ const Value t37957 = ({ const Value t37953[] = {f2335(({ const Value t37954 = L3_19439->v; ({ const Value t37955[] = {element(LEAFS2_19467->v, (truthy(({ const Value t37956 = get(element(RG_19396->v, get(q2_21050, NM(56), SITE(24329))), NM(497), SITE(24330)); !truthy(t37956) ? t37956 : get(LEAFS2_19467->v, NM(1475), SITE(24331)); })) ? TX(1879) : TX(92)))}; invoke(t37954, NM(282), SITE(24332), t37955, uint32_t(1)); }); }), Value(0.92), snowy7_19471, white2_19433)}; call(G.css2_1813, undefined, t37953, uint32_t(1)); }); set(t37958, NM(25), t37957, SITE(24333)); t37957; }); });
(void)({ const Value t37959 = c2_19382->v; invoke(t37959, NM(176), SITE(24334), nullptr, uint32_t(0)); });
(void)({ const Value t37960 = c2_19382->v; invoke(t37960, NM(174), SITE(24335), nullptr, uint32_t(0)); });
(void)({ const Value t37961 = pts3_21063; ({ const Value t37962[] = {Value(function(w2214, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t37961, NM(21), SITE(24336), t37962, uint32_t(1)); }); });
{ double i_21076 = nn_21056;
for (; (i_21076 >= 0.0); (i_21076 = (i_21076 - 1.0))) {
(void)({ const Value t37964 = c2_19382->v; ({ const Value t37965[] = {element(element(pts3_21063, i_21076), 0.0), add(element(element(pts3_21063, i_21076), 1.0), Value(2.0))}; invoke(t37964, NM(180), SITE(24337), t37965, uint32_t(2)); }); });
} }
(void)({ const Value t37966 = c2_19382->v; invoke(t37966, NM(179), SITE(24338), nullptr, uint32_t(0)); });
(void)({ Value t37969 = c2_19382->v; ({ const Value t37968 = ({ const Value t37967[] = {col_21060}; call(G.css2_1813, undefined, t37967, uint32_t(1)); }); set(t37969, NM(25), t37968, SITE(24339)); t37968; }); });
(void)({ const Value t37970[] = {Value(function(w2215, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.row_465, undefined, t37970, uint32_t(1)); });
Value sno_21064 = ({ const Value t37971[] = {get(L3_19439->v, NM(78), SITE(24340)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t37972 = (0.2 + (0.16 * num(get(L3_19439->v, NM(340), SITE(24341))))); (t37972 + (0.64 * num(get(L3_19439->v, NM(278), SITE(24342))))); }))}; call(G.mixc2_1814, undefined, t37971, uint32_t(3)); });
(void)({ const Value t37973 = c2_19382->v; invoke(t37973, NM(31), SITE(24343), nullptr, uint32_t(0)); });
(void)({ const Value t37974 = c2_19382->v; invoke(t37974, NM(305), SITE(24344), nullptr, uint32_t(0)); });
(void)({ Value t37975 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); f1842(t37975, q2_21050, made(SHAPE(427), {pts3_21063, z_21051, Value(m3_21052), Value(a2_21053), Value(b_21054), top3_21062, col_21060, ground5_19475->v, sno_21064, Value(crisp_21058), Value(blur3_21057)})); });
if (truthy(({ const Value t37976 = get(q2_21050, NM(1301), SITE(24345)); !truthy(t37976) ? t37976 : Value((crisp_21058 > 0.15)); }))) {
{
Value na_21077 = ({ const Value t37977[] = {get(q2_21050, NM(120), SITE(24346)), get(q2_21050, NM(121), SITE(24347)), Value(0.28)}; call(G.mix3_225, undefined, t37977, uint32_t(3)); }); Value nb_21078 = ({ const Value t37978[] = {get(q2_21050, NM(120), SITE(24348)), get(q2_21050, NM(121), SITE(24349)), Value((0.28 + (0.3 * num(({ const Value t37979[] = {get(q2_21050, NM(135), SITE(24350)), Value(5.0)}; call(G.hash_228, undefined, t37979, uint32_t(2)); })))))}; call(G.mix3_225, undefined, t37978, uint32_t(3)); });
(void)({ const Value t37980 = c2_19382->v; invoke(t37980, NM(174), SITE(24351), nullptr, uint32_t(0)); });
(void)({ const Value t37981 = c2_19382->v; ({ const Value t37982[] = {f2318(na_21077, z_21051, carX_19413, s2_19405, f3_19403, dz_19395), Value(0.0)}; invoke(t37981, NM(181), SITE(24352), t37982, uint32_t(2)); }); });
{ double X_21081 = Jmax(num(na_21077), a2_21053);
for (; (X_21081 < Jmin(num(nb_21078), b_21054)); (void)(X_21081 = (X_21081 + 0.8))) {
for (Walk t37984(listed({Value((-1.0)), Value(1.0)})); t37984.next();) { Value d_21082 = t37984.now();
{
double y02_21083 = f2319(({ const Value t37985 = world_19384; ({ const Value t37986[] = {Value(X_21081)}; invoke(t37985, NM(40), SITE(24353), t37986, uint32_t(1)); }); }), z_21051, yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ const Value t37987 = c2_19382->v; ({ const Value t37988[] = {f2318(Value(X_21081), z_21051, carX_19413, s2_19405, f3_19403, dz_19395), Value(y02_21083)}; invoke(t37987, NM(181), SITE(24354), t37988, uint32_t(2)); }); });
(void)({ const Value t37989 = c2_19382->v; ({ const Value t37990[] = {f2318(Value(({ double t37991 = X_21081; (t37991 + (num(d_21082) * 6.0)); })), z_21051, carX_19413, s2_19405, f3_19403, dz_19395), Value((y02_21083 - (9.0 * m3_21052)))}; invoke(t37989, NM(180), SITE(24355), t37990, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t37992 = c2_19382->v; invoke(t37992, NM(31), SITE(24356), nullptr, uint32_t(0)); });
Value xa_21079 = f2318(na_21077, z_21051, carX_19413, s2_19405, f3_19403, dz_19395); Value xb_21080 = f2318(nb_21078, z_21051, carX_19413, s2_19405, f3_19403, dz_19395);
(void)({ const Value t37993 = c2_19382->v; invoke(t37993, NM(174), SITE(24357), nullptr, uint32_t(0)); });
(void)({ const Value t37994 = c2_19382->v; ({ const Value t37995[] = {xa_21079, get(box10_19383, NM(8), SITE(24358)), Value((num(xb_21080) - num(xa_21079))), h4_19388}; invoke(t37994, NM(229), SITE(24359), t37995, uint32_t(4)); }); });
(void)({ const Value t37996 = c2_19382->v; invoke(t37996, NM(305), SITE(24360), nullptr, uint32_t(0)); });
(void)({ const Value t37997 = c2_19382->v; invoke(t37997, NM(174), SITE(24361), nullptr, uint32_t(0)); });
{ double X_21084 = std::floor((Jmax(num(na_21077), a2_21053) - 7.0));
for (; (X_21084 < (Jmin(num(nb_21078), b_21054) + 7.0)); (void)(X_21084 = (X_21084 + 0.9))) {
for (Walk t37999(listed({Value((-1.0)), Value(1.0)})); t37999.next();) { Value d_21085 = t37999.now();
{
double y02_21086 = (f2319(({ const Value t38000 = world_19384; ({ const Value t38001[] = {Value(X_21084)}; invoke(t38000, NM(40), SITE(24362), t38001, uint32_t(1)); }); }), z_21051, yh_19415, H0_19412, f3_19403, dz_19395) - (0.3 * m3_21052));
(void)({ const Value t38002 = c2_19382->v; ({ const Value t38003[] = {f2318(Value(X_21084), z_21051, carX_19413, s2_19405, f3_19403, dz_19395), Value(y02_21086)}; invoke(t38002, NM(181), SITE(24363), t38003, uint32_t(2)); }); });
(void)({ const Value t38004 = c2_19382->v; ({ const Value t38005[] = {f2318(Value(({ double t38006 = X_21084; (t38006 + (num(d_21085) * 7.0)); })), z_21051, carX_19413, s2_19405, f3_19403, dz_19395), Value((y02_21086 - (11.0 * m3_21052)))}; invoke(t38004, NM(180), SITE(24364), t38005, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38010 = c2_19382->v; ({ const Value t38009 = ({ const Value t38007[] = {({ const Value t38008[] = {line8_19478->v, G.WHITE9_1889, Value(0.3)}; call(G.mixc2_1814, undefined, t38008, uint32_t(3)); }), Value((0.26 * crisp_21058))}; call(G.css2_1813, undefined, t38007, uint32_t(2)); }); set(t38010, NM(173), t38009, SITE(24365)); t38009; }); });
(void)({ const double t38011 = 0.7; set(c2_19382->v, NM(177), Value(t38011), SITE(24366)); t38011; });
(void)({ const Value t38012 = c2_19382->v; invoke(t38012, NM(178), SITE(24367), nullptr, uint32_t(0)); });
(void)({ const Value t38013 = c2_19382->v; invoke(t38013, NM(38), SITE(24368), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38014 = c2_19382->v; invoke(t38014, NM(38), SITE(24369), nullptr, uint32_t(0)); });
if (less(white2_19433->v, Value(0.4), 1)) {
{
(void)({ const Value t38015 = c2_19382->v; invoke(t38015, NM(174), SITE(24370), nullptr, uint32_t(0)); });
(void)({ const Value t38016 = pts3_21063; ({ const Value t38017[] = {Value(function(w2216, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t38016, NM(21), SITE(24371), t38017, uint32_t(1)); }); });
(void)({ const Value t38018 = TX(86); set(c2_19382->v, NM(171), t38018, SITE(24372)); t38018; });
(void)({ Value t38023 = c2_19382->v; ({ const Value t38022 = ({ const Value t38019[] = {({ const Value t38020[] = {get(L3_19439->v, NM(78), SITE(24373)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t38021 = (0.2 + (0.16 * num(get(L3_19439->v, NM(340), SITE(24374))))); (t38021 + (0.64 * num(get(L3_19439->v, NM(278), SITE(24375))))); }))}; call(G.mixc2_1814, undefined, t38020, uint32_t(3)); })}; call(G.css2_1813, undefined, t38019, uint32_t(1)); }); set(t38023, NM(173), t38022, SITE(24376)); t38022; }); });
(void)({ Value t38025 = c2_19382->v; ({ const double t38024 = ((0.95 * m3_21052) * num(white2_19433->v)); set(t38025, NM(177), Value(t38024), SITE(24377)); t38024; }); });
(void)({ const Value t38026 = c2_19382->v; invoke(t38026, NM(178), SITE(24378), nullptr, uint32_t(0)); });
(void)({ const Value t38027 = TX(1396); set(c2_19382->v, NM(171), t38027, SITE(24379)); t38027; });
}
}
if ((crisp_21058 > 0.02)) {
{
Value dry7_21089 = ({ const Value t38028 = get(element(RG_19396->v, get(q2_21050, NM(56), SITE(24380))), NM(497), SITE(24381)); truthy(t38028) ? t38028 : get(element(RG_19396->v, get(q2_21050, NM(56), SITE(24382))), NM(1435), SITE(24383)); });
for (Walk t38029(listed({listed({Value(0.0), ({ const Value t38031[] = {ground5_19475->v, G.BLACK7_1892, Value(0.16)}; call(G.mixc2_1814, undefined, t38031, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t38032[] = {ground5_19475->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_19439->v, NM(278), SITE(24384)))))}; call(G.mixc2_1814, undefined, t38032, uint32_t(3)); }), Value(1.0)})})); t38029.next();) { const Value t38030 = listOf(t38029.now()); Value k2_21090 = element(t38030, 0.0); Value tint4_21091 = element(t38030, 1.0); Value al_21092 = element(t38030, 2.0);
{
(void)({ const Value t38033 = c2_19382->v; invoke(t38033, NM(174), SITE(24385), nullptr, uint32_t(0)); });
{ double i_21093 = std::floor((a2_21053 / 0.7));
for (; (i_21093 < (b_21054 / 0.7)); (i_21093 = (i_21093 + 1.0))) {
{
Value R4_21094 = ({ const Value t38035[] = {get(world_19384, NM(131), SITE(24386)), Value(1003.0), Value(i_21093)}; call(G.hash_228, undefined, t38035, uint32_t(3)); });
if ((less(R4_21094, Value((truthy(dry7_21089) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_21093) & i32(1.0))), k2_21090))) {
continue;
}
double X_21095 = (num(({ double t38037 = i_21093; add(Value(t38037), ({ const Value t38036[] = {get(world_19384, NM(131), SITE(24387)), Value(1004.0), Value(i_21093)}; call(G.hash_228, undefined, t38036, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_21095), add(get(q2_21050, NM(120), SITE(24388)), Value(1.0)), 0) || (X_21095 > (num(get(q2_21050, NM(121), SITE(24389))) - 1.0)))) {
continue;
}
Value x_21096 = f2318(Value(X_21095), z_21051, carX_19413, s2_19405, f3_19403, dz_19395); double y_21097 = (({ double t38040 = f2319(({ const Value t38038 = world_19384; ({ const Value t38039[] = {Value(X_21095)}; invoke(t38038, NM(40), SITE(24390), t38039, uint32_t(1)); }); }), z_21051, yh_19415, H0_19412, f3_19403, dz_19395); (t38040 - (f2213(Value(X_21095), q2_21050, world_19384) * m3_21052)); }) + 1.6); double H_3_21098 = ((0.16 + ({ double t38041 = (0.5 * num(R4_21094)); (t38041 * (truthy(dry7_21089) ? 0.8 : 1.0)); })) * m3_21052); double W9_21099 = (((0.16 + (0.3 * num(({ const Value t38042[] = {get(world_19384, NM(131), SITE(24391)), Value(1005.0), Value(i_21093)}; call(G.hash_228, undefined, t38042, uint32_t(3)); })))) * m3_21052) + (blur3_21057 * 0.3));
(void)({ const Value t38043 = c2_19382->v; ({ const Value t38044[] = {Value((num(x_21096) - W9_21099)), Value(y_21097)}; invoke(t38043, NM(181), SITE(24392), t38044, uint32_t(2)); }); });
(void)({ const Value t38045 = c2_19382->v; ({ const Value t38046[] = {Value((num(x_21096) - (W9_21099 * 0.55))), Value((y_21097 - (H_3_21098 * 0.55)))}; invoke(t38045, NM(180), SITE(24393), t38046, uint32_t(2)); }); });
(void)({ const Value t38047 = c2_19382->v; ({ const Value t38048[] = {Value((num(x_21096) - (W9_21099 * 0.3))), Value((y_21097 - (H_3_21098 * 0.3)))}; invoke(t38047, NM(180), SITE(24394), t38048, uint32_t(2)); }); });
(void)({ const Value t38049 = c2_19382->v; ({ const Value t38050[] = {add(x_21096, Value((W9_21099 * 0.08))), Value((y_21097 - H_3_21098))}; invoke(t38049, NM(180), SITE(24395), t38050, uint32_t(2)); }); });
(void)({ const Value t38051 = c2_19382->v; ({ const Value t38052[] = {add(x_21096, Value((W9_21099 * 0.3))), Value((y_21097 - (H_3_21098 * 0.42)))}; invoke(t38051, NM(180), SITE(24396), t38052, uint32_t(2)); }); });
(void)({ const Value t38053 = c2_19382->v; ({ const Value t38054[] = {add(x_21096, Value((W9_21099 * 0.7))), Value((y_21097 - (H_3_21098 * 0.62)))}; invoke(t38053, NM(180), SITE(24397), t38054, uint32_t(2)); }); });
(void)({ const Value t38055 = c2_19382->v; ({ const Value t38056[] = {add(x_21096, Value(W9_21099)), Value(y_21097)}; invoke(t38055, NM(180), SITE(24398), t38056, uint32_t(2)); }); });
}
} }
(void)({ Value t38059 = c2_19382->v; ({ const Value t38058 = ({ const Value t38057[] = {tint4_21091, al_21092}; call(G.css2_1813, undefined, t38057, uint32_t(2)); }); set(t38059, NM(25), t38058, SITE(24399)); t38058; }); });
(void)({ const Value t38060 = c2_19382->v; invoke(t38060, NM(176), SITE(24400), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38061 = c2_19382->v; invoke(t38061, NM(174), SITE(24401), nullptr, uint32_t(0)); });
{ double i_21100 = std::floor((a2_21053 / 1.7));
for (; (i_21100 < (b_21054 / 1.7)); (i_21100 = (i_21100 + 1.0))) {
{
Value R4_21101 = ({ const Value t38063[] = {get(world_19384, NM(131), SITE(24402)), Value(1001.0), Value(i_21100)}; call(G.hash_228, undefined, t38063, uint32_t(3)); });
if (less(R4_21101, Value(0.4), 1)) {
continue;
}
double X_21102 = (({ double t38064 = i_21100; (t38064 + (num(R4_21101) / 0.4)); }) * 1.7); Value x_21103 = f2318(Value(X_21102), Value((num(z_21051) - 0.8)), carX_19413, s2_19405, f3_19403, dz_19395); double y_21104 = ({ Value t38067 = ({ const Value t38065 = world_19384; ({ const Value t38066[] = {Value(X_21102)}; invoke(t38065, NM(40), SITE(24403), t38066, uint32_t(1)); }); }); f2319(t38067, Value((num(z_21051) - 0.8)), yh_19415, H0_19412, f3_19403, dz_19395); }); double u_21105 = ((0.2 + (0.9 * num(R4_21101))) * m3_21052);
(void)({ const Value t38068 = c2_19382->v; ({ const Value t38069[] = {Value((num(x_21103) - u_21105)), Value(y_21104)}; invoke(t38068, NM(181), SITE(24404), t38069, uint32_t(2)); }); });
(void)({ const Value t38070 = c2_19382->v; ({ const Value t38071[] = {Value((num(x_21103) - (u_21105 * 0.6))), Value((y_21104 - (u_21105 * 0.8)))}; invoke(t38070, NM(180), SITE(24405), t38071, uint32_t(2)); }); });
(void)({ const Value t38072 = c2_19382->v; ({ const Value t38073[] = {add(x_21103, Value((u_21105 * 0.4))), Value((y_21104 - (u_21105 * 0.9)))}; invoke(t38072, NM(180), SITE(24406), t38073, uint32_t(2)); }); });
(void)({ const Value t38074 = c2_19382->v; ({ const Value t38075[] = {add(add(x_21103, Value(u_21105)), Value((blur3_21057 * 0.2))), Value(y_21104)}; invoke(t38074, NM(180), SITE(24407), t38075, uint32_t(2)); }); });
}
} }
(void)({ Value t38079 = c2_19382->v; ({ const Value t38078 = ({ const Value t38076[] = {({ const Value t38077[] = {col_21060, G.BLACK7_1892, Value(0.24)}; call(G.mixc2_1814, undefined, t38077, uint32_t(3)); })}; call(G.css2_1813, undefined, t38076, uint32_t(1)); }); set(t38079, NM(25), t38078, SITE(24408)); t38078; }); });
(void)({ const Value t38080 = c2_19382->v; invoke(t38080, NM(176), SITE(24409), nullptr, uint32_t(0)); });
(void)({ const Value t38081 = c2_19382->v; invoke(t38081, NM(31), SITE(24410), nullptr, uint32_t(0)); });
(void)({ const Value t38082 = c2_19382->v; ({ const Value t38083[] = {Value(((-0.05) * m3_21052)), Value(((-0.07) * m3_21052))}; invoke(t38082, NM(195), SITE(24411), t38083, uint32_t(2)); }); });
(void)({ const Value t38084 = c2_19382->v; invoke(t38084, NM(305), SITE(24412), nullptr, uint32_t(0)); });
(void)({ Value t38088 = c2_19382->v; ({ const Value t38087 = ({ const Value t38085[] = {({ const Value t38086[] = {col_21060, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_19439->v, NM(278), SITE(24413)))))}; call(G.mixc2_1814, undefined, t38086, uint32_t(3)); })}; call(G.css2_1813, undefined, t38085, uint32_t(1)); }); set(t38088, NM(25), t38087, SITE(24414)); t38087; }); });
(void)({ const Value t38089 = c2_19382->v; invoke(t38089, NM(176), SITE(24415), nullptr, uint32_t(0)); });
(void)({ const Value t38090 = c2_19382->v; invoke(t38090, NM(38), SITE(24416), nullptr, uint32_t(0)); });
return undefined;
}
// side7 61129
Value f2305(Value X_21642, double e_21643, Box* c2_19382, Value box10_19383, Box* right_19417, double y_21640, Box* PX_19418, Value zt_21638, Box* PY_19419, Value world_19384, double zl_21639, Box* bot_19416, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { 
(void)({ const Value t39874 = c2_19382->v; ({ const Value t39875[] = {((e_21643 < 0.0) ? Value((num(get(box10_19383, NM(7), SITE(25479))) - 9.0)) : add(right_19417->v, Value(9.0))), Value(y_21640)}; invoke(t39874, NM(181), SITE(25480), t39875, uint32_t(2)); }); });
(void)({ const Value t39876 = c2_19382->v; ({ const Value t39877[] = {f2318(X_21642, zt_21638, carX_19413, s2_19405, f3_19403, dz_19395), Value(y_21640)}; invoke(t39876, NM(180), SITE(25481), t39877, uint32_t(2)); }); });
(void)({ const Value t39878 = c2_19382->v; ({ const Value t39879[] = {f2318(X_21642, zt_21638, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t39880 = world_19384; ({ const Value t39881[] = {X_21642}; invoke(t39880, NM(40), SITE(25482), t39881, uint32_t(1)); }); }), zt_21638, yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t39878, NM(180), SITE(25483), t39879, uint32_t(2)); }); });
(void)({ const Value t39882 = c2_19382->v; ({ const Value t39883[] = {f2318(X_21642, Value(zl_21639), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t39884 = world_19384; ({ const Value t39885[] = {X_21642}; invoke(t39884, NM(40), SITE(25484), t39885, uint32_t(1)); }); }), Value(zl_21639), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t39882, NM(180), SITE(25485), t39883, uint32_t(2)); }); });
(void)({ const Value t39886 = c2_19382->v; ({ const Value t39887[] = {f2318(X_21642, Value(zl_21639), carX_19413, s2_19405, f3_19403, dz_19395), add(bot_19416->v, Value(9.0))}; invoke(t39886, NM(180), SITE(25486), t39887, uint32_t(2)); }); });
(void)({ const Value t39888 = c2_19382->v; ({ const Value t39889[] = {((e_21643 < 0.0) ? Value((num(get(box10_19383, NM(7), SITE(25487))) - 9.0)) : add(right_19417->v, Value(9.0))), add(bot_19416->v, Value(9.0))}; invoke(t39888, NM(180), SITE(25488), t39889, uint32_t(2)); }); });
(void)({ const Value t39890 = c2_19382->v; invoke(t39890, NM(179), SITE(25489), nullptr, uint32_t(0)); });
return undefined;
}
// PX 57156
Value f2318(Value X_21810, Value z_21811, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395) { 
return add(carX_19413->v, Value(({ double t39935 = ((num(X_21810) - num(s2_19405->v)) * num(f3_19403->v)); (t39935 / num(add(z_21811, dz_19395->v))); })));
}
Value w2318(const Call& c) { (void)c; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2318(c[0], c[1], carX_19413, s2_19405, f3_19403, dz_19395)); }
// function 57668
Value w2365(const Call& c) { (void)c;   Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_21975 = c[0]; 
return Value(((equal(get(i_21975, NM(56), SITE(25648)), TX(60)) && less(get(i_21975, NM(77), SITE(25649)), X12_19518->v, 0)) && less(get(i_21975, NM(75), SITE(25650)), X02_19517->v, 1)));
}
// blocked 57669
bool f2370(Value X_21980, Box* tunnels_19528, Box* stations_19529) { 
for (Walk t40203(tunnels_19528->v); t40203.next();) { Value i_21981 = t40203.now();
if ((less(X_21980, Value((num(get(i_21981, NM(77), SITE(25662))) - 6.0)), 1) && less(X_21980, add(get(i_21981, NM(75), SITE(25663)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t40204(stations_19529->v); t40204.next();) { Value i_21982 = t40204.now();
if ((std::fabs((num(X_21980) - num(get(i_21982, NM(77), SITE(25664))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2370(const Call& c) { (void)c; Box* tunnels_19528 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_19529 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2370(c[0], tunnels_19528, stations_19529)); }
// RZ 60051
Value f2401(double i_22129, Value z_22130) { 
return (equal(Value(kindOf(z_22130)), TX(1805)) ? z_22130 : element(z_22130, i_22129));
}
// land_2 60065
bool f2404(double i_22143, Value P15_19520, Value V4_19521) { 
return ((({ Value t40323 = element(P15_19520, i_22143); (num(t40323) - num(element(V4_19521, i_22143))); }) > (-0.3)) || less(element(V4_19521, i_22143), Value(1.0), 2));
}
// function 62718
Value w2469(const Call& c) { (void)c;   const Value c2_22466 = c.fn->held_()[0];  Value p_22486 = c[0]; Value n3_22487 = c[1]; 
return ({ const Value t40992 = c2_22466; const Value t40993 = element(t40992, (truthy(n3_22487) ? TX(106) : TX(107))); ({ Arr* t40994 = array(1); spread(t40994, p_22486); const Value t40994r = call(t40993, t40992, t40994->a, uint32_t(t40994->n)); keep(t40994); t40994r; }); });
}
// function 64874
Value w2512(const Call& c) { (void)c;     Value q2_22748 = c[0]; 
return ({ const Value t41462 = get(q2_22748, NM(1539), SITE(26591)); truthy(t41462) ? t41462 : Value(0.0); });
}
// function 65056
Value w2532(const Call& c) { (void)c;     Value i_22914 = c[0]; 
return Value((!equal(get(i_22914, NM(56), SITE(26773)), TX(194)) || less(get(i_22914, NM(133), SITE(26774)), Value(90.0), 0)));
}
// function 65068
Value w2538(const Call& c) { (void)c;   const Value c2_22901 = c.fn->held_()[0];  Value p_22923 = c[0]; Value i_22924 = c[1]; 
return ({ const Value t41795 = c2_22901; const Value t41796 = element(t41795, (truthy(i_22924) ? TX(106) : TX(107))); ({ const Value t41797[] = {element(p_22923, 0.0), element(p_22923, 1.0)}; call(t41796, t41795, t41797, uint32_t(2)); }); });
}
// function 71589
Value w2663(const Call& c) { (void)c;   const double a2_23806 = num(c.fn->held_()[0]); const double w_23807 = num(c.fn->held_()[1]); const double h4_23808 = num(c.fn->held_()[2]);  Value u_23825 = c[0]; 
return listed({Value((a2_23806 + (w_23807 * num(u_23825)))), Value(((h4_23808 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_23825) * M_PI) * 3.0))))))});
}
// foot8 71767
Value f2682(Value K3_23949, Value P16_23950, Value q3_23951, double H6_23935, double W9_23933) { Globals& G = *now_; 
return ({ const Value t44043[] = {K3_23949, P16_23950, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_23935 * 0.7))}), listed({Value(W9_23933), Value((H6_23935 * 0.7))}), listed({Value(W9_23933), Value(0.0)})}), q3_23951, Value(0.5)}; call(G.LIT3_2169, undefined, t44043, uint32_t(5)); });
}
// road2 74387
Value w2761(const Call& c) { Globals& G = *now_; (void)c;     Value K_24479 = c[0]; const Value t45227 = c[1]; needObject(t45227); Value A3_24480 = get(t45227, NM(1411), SITE(28852)); Value N8_24481 = get(t45227, NM(187), SITE(28853)); Value M7_24482 = get(t45227, NM(1324), SITE(28854)); Value X02_24483 = get(t45227, NM(142), SITE(28855)); Value dX_24484 = get(t45227, NM(1321), SITE(28856)); Value P15_24485 = get(t45227, NM(663), SITE(28857)); 
const Value t45228 = K_24479; needObject(t45228); Value c2_24486 = get(t45228, NM(154), SITE(28858)); Value css12_24487 = get(t45228, NM(248), SITE(28859)); Value mixc17_24488 = get(t45228, NM(249), SITE(28860)); Value L3_24489 = get(t45228, NM(186), SITE(28861)); Value PX_24490 = get(t45228, NM(311), SITE(28862)); Value PY_24491 = get(t45228, NM(312), SITE(28863)); Value world_24492 = get(t45228, NM(144), SITE(28864)); Value sandy2_24493 = get(K_24479, NM(381), SITE(28865)); Value wet7_24494 = get(get(K_24479, NM(145), SITE(28866)), NM(508), SITE(28867)); Value base10_24495 = ({ const Value t45229[] = {sandy2_24493, get(L3_24489, NM(78), SITE(28868)), Value((0.25 * num(get(L3_24489, NM(218), SITE(28869)))))}; call(mixc17_24488, undefined, t45229, uint32_t(3)); }); Value X12_24496 = add(X02_24483, Value((num(M7_24482) * num(dX_24484)))); Value sd_24497 = get(world_24492, NM(131), SITE(28870));
(void)({ N8_24481; undefined; });
Value has9_24499 = ({ const Value t45232 = get(({ Value t45230 = get(K_24479, NM(389), SITE(28871)); element(t45230, get(K_24479, NM(390), SITE(28872))); }), NM(484), SITE(28873)); truthy(t45232) ? t45232 : get(({ Value t45231 = get(K_24479, NM(389), SITE(28874)); element(t45231, get(K_24479, NM(392), SITE(28875))); }), NM(484), SITE(28876)); });
if (truthy(has9_24499)) {
{
Value a2_24506 = null;

{ double i_24522 = 0.0;
for (; less(Value(i_24522), M7_24482, 2); (void)(i_24522 = (i_24522 + 2.0))) {
{
Value X_24523 = add(X02_24483, Value((i_24522 * num(dX_24484)))); bool g_24524 = f2762(X_24523, world_24492, K_24479);
if ((g_24524 && equal(a2_24506, null))) {
(void)(a2_24506 = X_24523);
}
if ((!g_24524 && !equal(a2_24506, null))) {
{
(void)f2764(a2_24506, X_24523, dX_24484, c2_24486, X02_24483, M7_24482, PX_24490, A3_24480, K_24479, css12_24487, mixc17_24488, base10_24495, L3_24489, sd_24497, PY_24491, world_24492);
(void)(a2_24506 = null);
}
}
}
} }
if (!equal(a2_24506, null)) {
(void)f2764(a2_24506, X12_24496, dX_24484, c2_24486, X02_24483, M7_24482, PX_24490, A3_24480, K_24479, css12_24487, mixc17_24488, base10_24495, L3_24489, sd_24497, PY_24491, world_24492);
}
}
}
double dryness_24501 = ({ double t45237 = (truthy(({ const Value t45236 = get(({ Value t45234 = get(K_24479, NM(389), SITE(28877)); element(t45234, get(K_24479, NM(390), SITE(28878))); }), NM(497), SITE(28879)); truthy(t45236) ? t45236 : get(({ Value t45235 = get(K_24479, NM(389), SITE(28880)); element(t45235, get(K_24479, NM(392), SITE(28881))); }), NM(497), SITE(28882)); })) ? 1.0 : 0.55); (t45237 * (1.0 - (0.7 * num(wet7_24494)))); });
for (Walk t45238(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t45238.next();) { const Value t45239 = listOf(t45238.now()); Value side7_24525 = element(t45239, 0.0); Value off3_24526 = element(t45239, 1.0); Value w0_24527 = element(t45239, 2.0);
{
(void)({ const Value t45240 = c2_24486; invoke(t45240, NM(174), SITE(28883), nullptr, uint32_t(0)); });
Value l_24528 = Value(array());
{ double X_24529 = (std::floor((num(X02_24483) / 3.0)) * 3.0);
for (; ({ double t45242 = X_24529; less(Value(t45242), add(X12_24496, Value(3.0)), 2); }); (void)(X_24529 = (X_24529 + 3.0))) {
{
double k_24530 = double(i32(num(({ const Value t45243[] = {Value(((X_24529 - num(X02_24483)) / num(dX_24484))), Value(0.0), M7_24482}; call(G.clamp4_224, undefined, t45243, uint32_t(3)); }))) | i32(0.0)); double q2_24531 = (Jmax(0.0, ({ double t45246 = (0.35 + (0.9 * num(({ const Value t45244[] = {sd_24497, Value((less(side7_24525, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_24529 / 26.0))}; call(G.noise_229, undefined, t45244, uint32_t(3)); })))); (t45246 + (0.8 * Jmax(0.0, num(({ const Value t45245[] = {sd_24497, Value(1835.0), Value((X_24529 / 210.0))}; call(G.noise_229, undefined, t45245, uint32_t(3)); }))))); })) * dryness_24501); Value z_24532 = (less(side7_24525, Value(0.0), 1) ? add(element(A3_24480, k_24530), w0_24527) : off3_24526);
(void)({ const Value t45247 = l_24528; ({ const Value t45248[] = {listed({Value(X_24529), z_24532, Value(q2_24531)})}; invoke(t45247, NM(2), SITE(28884), t45248, uint32_t(1)); }); });
}
} }
(void)({ const Value t45249 = l_24528; ({ const Value t45250[] = {Value(function(w2765, "", 2, {c2_24486, PX_24490, PY_24491, world_24492}, 2))}; invoke(t45249, NM(21), SITE(28885), t45250, uint32_t(1)); }); });
{ double i_24536 = (num(lengthOf(l_24528, SITE(28886))) - 1.0);
for (; (i_24536 >= 0.0); (i_24536 = (i_24536 - 1.0))) {
{
const Value t45252 = listOf(element(l_24528, i_24536)); Value X_24537 = element(t45252, 0.0); Value z_24538 = element(t45252, 1.0); Value q2_24539 = element(t45252, 2.0);
(void)({ const Value t45253 = c2_24486; ({ const Value t45254[] = {({ const Value t45255[] = {X_24537, Value((num(z_24538) - (num(side7_24525) * num(add(Value((num(q2_24539) * 1.3)), w0_24527)))))}; call(PX_24490, undefined, t45255, uint32_t(2)); }), f2763(X_24537, Value((num(z_24538) - (num(side7_24525) * num(add(Value((num(q2_24539) * 1.3)), w0_24527))))), PY_24491, world_24492)}; invoke(t45253, NM(180), SITE(28887), t45254, uint32_t(2)); }); });
}
} }
(void)({ const Value t45256 = c2_24486; invoke(t45256, NM(179), SITE(28888), nullptr, uint32_t(0)); });
(void)({ const Value t45258 = ({ const Value t45257[] = {base10_24495, Value(0.82)}; call(css12_24487, undefined, t45257, uint32_t(2)); }); set(c2_24486, NM(25), t45258, SITE(28889)); t45258; });
(void)({ const Value t45259 = c2_24486; invoke(t45259, NM(176), SITE(28890), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t45262 = ({ const Value t45261 = get(({ Value t45260 = get(K_24479, NM(389), SITE(28891)); element(t45260, get(K_24479, NM(390), SITE(28892))); }), NM(497), SITE(28893)); !truthy(t45261) ? t45261 : Value(less(get(get(K_24479, NM(145), SITE(28894)), NM(334), SITE(28895)), Value(4.4), 1)); }); !truthy(t45262) ? t45262 : Value(less(wet7_24494, Value(0.2), 0)); }))) {
{
(void)({ const Value t45266 = ({ const Value t45263[] = {({ const Value t45264[] = {base10_24495, G.WHITE11_2338, Value(0.2)}; call(mixc17_24488, undefined, t45264, uint32_t(3)); }), Value((0.16 * num(({ const Value t45265[] = {Value(((num(get(get(K_24479, NM(145), SITE(28896)), NM(334), SITE(28897))) - 4.0) / 4.0))}; call(G.clamp4_224, undefined, t45265, uint32_t(1)); }))))}; call(css12_24487, undefined, t45263, uint32_t(2)); }); set(c2_24486, NM(173), t45266, SITE(28898)); t45266; });
(void)({ const double t45267 = 1.6; set(c2_24486, NM(177), Value(t45267), SITE(28899)); t45267; });
(void)({ const Value t45268 = c2_24486; invoke(t45268, NM(174), SITE(28900), nullptr, uint32_t(0)); });
{ double e_24540 = 0.0;
for (; (e_24540 < 14.0); (e_24540 = (e_24540 + 1.0))) {
{
double v_24541 = (({ double t45271 = Jsign(({ const double t45270 = (-num(get(get(K_24479, NM(145), SITE(28901)), NM(288), SITE(28902)))); truthy(t45270) ? t45270 : (-1.0); })); (t45271 * num(get(get(K_24479, NM(145), SITE(28903)), NM(334), SITE(28904)))); }) * 1.6); double L__24542 = (num(X12_24496) - num(X02_24483)); Value X_24543 = add(X02_24483, Value(Jmod((Jmod(({ double t45272 = ((e_24540 * 7.77) * 13.0); (t45272 + (num(get(K_24479, NM(148), SITE(28905))) * v_24541)); }), L__24542) + L__24542), L__24542))); double z_24544 = (25.5 + (9.0 * num(({ const Value t45273[] = {Value(e_24540), Value(5.0)}; call(G.hash_228, undefined, t45273, uint32_t(2)); }))));
{ double q2_24545 = 0.0;
for (; (q2_24545 <= 6.0); (q2_24545 = (q2_24545 + 1.0))) {
(void)({ const Value t45275 = c2_24486; const Value t45276 = element(t45275, (truthy(q2_24545) ? TX(106) : TX(107))); ({ const Value t45277[] = {({ const Value t45278[] = {add(X_24543, Value((q2_24545 * 1.2))), Value((z_24544 + (0.5 * std::sin(({ double t45280 = ({ double t45279 = q2_24545; (t45279 + e_24540); }); (t45280 + (num(get(K_24479, NM(148), SITE(28906))) * 2.0)); })))))}; call(PX_24490, undefined, t45278, uint32_t(2)); }), Value((num(f2763(X_24543, Value(z_24544), PY_24491, world_24492)) - 1.0))}; call(t45276, t45275, t45277, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t45281 = c2_24486; invoke(t45281, NM(178), SITE(28907), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at15 77724
Value f2877(double e_25413, double id_25376, Value time_25375) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t47124[] = {Value(id_25376), Value(e_25413)}; call(G.hash_228, undefined, t47124, uint32_t(2)); })) - 0.5)))), Value(({ double t47126 = (num(add(Value(2.35), ({ const Value t47125[] = {Value(id_25376), Value(e_25413), Value(2.0)}; call(G.hash_228, undefined, t47125, uint32_t(3)); }))) - 0.3); (t47126 + (0.03 * std::sin(((num(time_25375) * 4.0) + e_25413)))); }))});
}
// ranks 78165
Value f2896(Value K_25614, Value z_25615, Value i0_25616, Value N8_25617, Value x02_25618, Value dx_25619, Value SP_25620, Value Y_25621) { Globals& G = *now_; 
const Value t47531 = K_25614; needObject(t47531); Value c2_25622 = get(t47531, NM(154), SITE(30255)); Value L3_25623 = get(t47531, NM(186), SITE(30256)); Value css12_25624 = get(t47531, NM(248), SITE(30257)); Value mixc17_25625 = get(t47531, NM(249), SITE(30258)); Value tone3_25626 = get(t47531, NM(299), SITE(30259)); Value world_25627 = get(t47531, NM(144), SITE(30260)); Value PX_25628 = get(t47531, NM(311), SITE(30261)); Value PY_25629 = get(t47531, NM(312), SITE(30262)); Value sd_25630 = get(world_25627, NM(131), SITE(30263)); Value sets2_25631 = element(made(SHAPE(471), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_25615);

for (Walk t47532(sets2_25631); t47532.next();) { Value zz_25642 = t47532.now();
{
double m3_25643 = ({ Value t47533 = get(K_25614, NM(196), SITE(30264)); (num(t47533) / num(add(zz_25642, get(K_25614, NM(300), SITE(30265))))); }); double G17_25644 = 6.6; double a2_25645 = (std::floor((num(({ Value t47536 = get(K_25614, NM(77), SITE(30266)); add(t47536, Value((({ Value t47535 = get(get(K_25614, NM(107), SITE(30267)), NM(7), SITE(30268)); (num(t47535) - num(({ const Value t47534[] = {get(K_25614, NM(77), SITE(30269)), zz_25642}; call(PX_25628, undefined, t47534, uint32_t(2)); }))); }) / m3_25643))); })) / G17_25644)) - 1.0); double b_25646 = (std::ceil((num(({ Value t47539 = get(K_25614, NM(77), SITE(30270)); add(t47539, Value((({ Value t47538 = get(K_25614, NM(315), SITE(30271)); (num(t47538) - num(({ const Value t47537[] = {get(K_25614, NM(77), SITE(30272)), zz_25642}; call(PX_25628, undefined, t47537, uint32_t(2)); }))); }) / m3_25643))); })) / G17_25644)) + 1.0); Value crowns2_25647 = Value(array()); Value palms2_25648 = Value(array()); Value bark2_25649 = Value(array()); Value cups2_25650 = Value(array());
{ double i_25655 = a2_25645;
for (; (i_25655 <= b_25646); (i_25655 = (i_25655 + 1.0))) {
{
double X_25656 = ({ double t47541 = (i_25655 * G17_25644); (t47541 + Jmod((num(zz_25642) * 1.7), G17_25644)); });
if (!truthy(f2899(X_25656, world_25627, sd_25630, K_25614, z_25615))) {
continue;
}
Value x_25657 = ({ const Value t47542[] = {Value(X_25656), zz_25642}; call(PX_25628, undefined, t47542, uint32_t(2)); }); Value y_25658 = (equal(zz_25642, z_25615) ? f2897(X_25656, dx_25619, i0_25616, N8_25617, Y_25621) : ({ Value t47550 = f2897(X_25656, dx_25619, i0_25616, N8_25617, Y_25621); add(t47550, Value(({ Value t47549 = ({ const Value t47543[] = {({ const Value t47544 = get(K_25614, NM(144), SITE(30273)); ({ const Value t47545[] = {Value(X_25656)}; invoke(t47544, NM(40), SITE(30274), t47545, uint32_t(1)); }); }), zz_25642}; call(PY_25629, undefined, t47543, uint32_t(2)); }); (num(t47549) - num(({ const Value t47546[] = {({ const Value t47547 = get(K_25614, NM(144), SITE(30275)); ({ const Value t47548[] = {Value(X_25656)}; invoke(t47547, NM(40), SITE(30276), t47548, uint32_t(1)); }); }), z_25615}; call(PY_25629, undefined, t47546, uint32_t(2)); }))); }))); })); double k_25659 = f2898(X_25656, sd_25630); double t_25660 = (0.92 + (0.16 * num(({ const Value t47551[] = {sd_25630, Value(2322.0), Value(i_25655), Value(double(i32(num(zz_25642)) | i32(0.0)))}; call(G.hash_228, undefined, t47551, uint32_t(4)); }))));
(void)({ const Value t47552 = ((k_25659 == 1.0) ? crowns2_25647 : palms2_25648); ({ const Value t47553[] = {listed({x_25657, y_25658, Value(t_25660), Value(i_25655)})}; invoke(t47552, NM(2), SITE(30277), t47553, uint32_t(1)); }); });
if ((k_25659 == 1.0)) {
{
(void)({ const Value t47554 = bark2_25649; ({ const Value t47555[] = {listed({x_25657, y_25658, Value(t_25660)})}; invoke(t47554, NM(2), SITE(30278), t47555, uint32_t(1)); }); });
if (less(({ const Value t47556[] = {sd_25630, Value(2323.0), Value(i_25655)}; call(G.hash_228, undefined, t47556, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47557 = cups2_25650; ({ const Value t47558[] = {listed({x_25657, y_25658})}; invoke(t47557, NM(2), SITE(30279), t47558, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_25651 = ({ double t47559 = (equal(z_25615, Value(150.0)) ? 0.5 : (equal(z_25615, Value(95.0)) ? 0.3 : 0.12)); (t47559 + (0.3 * (1.0 - num(get(L3_25623, NM(278), SITE(30280)))))); }); Value leaf4_25652 = ({ const Value t47560[] = {({ const Value t47561[] = {({ const Value t47562[] = {z_25615, ({ const Value t47563 = L3_25623; ({ const Value t47564[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t47563, NM(282), SITE(30281), t47564, uint32_t(1)); }); })}; call(tone3_25626, undefined, t47562, uint32_t(2)); }), get(L3_25623, NM(78), SITE(30282)), Value(deep4_25651)}; call(mixc17_25625, undefined, t47561, uint32_t(3)); })}; call(css12_25624, undefined, t47560, uint32_t(1)); }); Value stem2_25653 = ({ const Value t47565[] = {({ const Value t47566[] = {({ const Value t47567[] = {z_25615, ({ const Value t47568 = L3_25623; ({ const Value t47569[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t47568, NM(282), SITE(30283), t47569, uint32_t(1)); }); })}; call(tone3_25626, undefined, t47567, uint32_t(2)); }), get(L3_25623, NM(78), SITE(30284)), Value(deep4_25651)}; call(mixc17_25625, undefined, t47566, uint32_t(3)); })}; call(css12_25624, undefined, t47565, uint32_t(1)); }); Value frondy_25654 = ({ const Value t47570[] = {({ const Value t47571[] = {({ const Value t47572[] = {z_25615, ({ const Value t47573 = L3_25623; ({ const Value t47574[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t47573, NM(282), SITE(30285), t47574, uint32_t(1)); }); })}; call(tone3_25626, undefined, t47572, uint32_t(2)); }), get(L3_25623, NM(78), SITE(30286)), Value(deep4_25651)}; call(mixc17_25625, undefined, t47571, uint32_t(3)); })}; call(css12_25624, undefined, t47570, uint32_t(1)); });
if (truthy(lengthOf(crowns2_25647, SITE(30287)))) {
{
(void)({ const Value t47575 = c2_25622; invoke(t47575, NM(174), SITE(30288), nullptr, uint32_t(0)); });
for (Walk t47576(bark2_25649); t47576.next();) { const Value t47577 = listOf(t47576.now()); Value x_25661 = element(t47577, 0.0); Value y_25662 = element(t47577, 1.0); Value t_25663 = element(t47577, 2.0);
{
(void)({ const Value t47578 = c2_25622; ({ const Value t47579[] = {Value((num(x_25661) - (0.17 * m3_25643))), add(y_25662, Value(1.0))}; invoke(t47578, NM(181), SITE(30289), t47579, uint32_t(2)); }); });
(void)({ const Value t47580 = c2_25622; ({ const Value t47581[] = {Value((num(x_25661) - (0.1 * m3_25643))), Value((num(y_25662) - ((9.0 * m3_25643) * num(t_25663))))}; invoke(t47580, NM(180), SITE(30290), t47581, uint32_t(2)); }); });
(void)({ const Value t47582 = c2_25622; ({ const Value t47583[] = {add(x_25661, Value((0.1 * m3_25643))), Value((num(y_25662) - ((9.0 * m3_25643) * num(t_25663))))}; invoke(t47582, NM(180), SITE(30291), t47583, uint32_t(2)); }); });
(void)({ const Value t47584 = c2_25622; ({ const Value t47585[] = {add(x_25661, Value((0.19 * m3_25643))), add(y_25662, Value(1.0))}; invoke(t47584, NM(180), SITE(30292), t47585, uint32_t(2)); }); });
(void)({ const Value t47586 = c2_25622; ({ const Value t47587[] = {x_25661, Value((num(y_25662) - (6.4 * m3_25643)))}; invoke(t47586, NM(181), SITE(30293), t47587, uint32_t(2)); }); });
(void)({ const Value t47588 = c2_25622; ({ const Value t47589[] = {Value((num(x_25661) - (1.7 * m3_25643))), Value((num(y_25662) - (9.6 * m3_25643)))}; invoke(t47588, NM(180), SITE(30294), t47589, uint32_t(2)); }); });
(void)({ const Value t47590 = c2_25622; ({ const Value t47591[] = {Value((num(x_25661) - (1.5 * m3_25643))), Value((num(y_25662) - (9.7 * m3_25643)))}; invoke(t47590, NM(180), SITE(30295), t47591, uint32_t(2)); }); });
(void)({ const Value t47592 = c2_25622; ({ const Value t47593[] = {add(x_25661, Value((0.1 * m3_25643))), Value((num(y_25662) - (6.8 * m3_25643)))}; invoke(t47592, NM(180), SITE(30296), t47593, uint32_t(2)); }); });
(void)({ const Value t47594 = c2_25622; ({ const Value t47595[] = {x_25661, Value((num(y_25662) - (6.9 * m3_25643)))}; invoke(t47594, NM(181), SITE(30297), t47595, uint32_t(2)); }); });
(void)({ const Value t47596 = c2_25622; ({ const Value t47597[] = {add(x_25661, Value((1.6 * m3_25643))), Value((num(y_25662) - (10.0 * m3_25643)))}; invoke(t47596, NM(180), SITE(30298), t47597, uint32_t(2)); }); });
(void)({ const Value t47598 = c2_25622; ({ const Value t47599[] = {add(x_25661, Value((1.8 * m3_25643))), Value((num(y_25662) - (9.9 * m3_25643)))}; invoke(t47598, NM(180), SITE(30299), t47599, uint32_t(2)); }); });
(void)({ const Value t47600 = c2_25622; ({ const Value t47601[] = {add(x_25661, Value((0.1 * m3_25643))), Value((num(y_25662) - (6.3 * m3_25643)))}; invoke(t47600, NM(180), SITE(30300), t47601, uint32_t(2)); }); });
}
}
(void)({ const Value t47602 = stem2_25653; set(c2_25622, NM(25), t47602, SITE(30301)); t47602; });
(void)({ const Value t47603 = c2_25622; invoke(t47603, NM(176), SITE(30302), nullptr, uint32_t(0)); });
(void)({ const Value t47604 = c2_25622; invoke(t47604, NM(174), SITE(30303), nullptr, uint32_t(0)); });
for (Walk t47605(crowns2_25647); t47605.next();) { const Value t47606 = listOf(t47605.now()); Value x_25664 = element(t47606, 0.0); Value y_25665 = element(t47606, 1.0); Value t_25666 = element(t47606, 2.0); Value i_25667 = element(t47606, 3.0);
{ double e_25668 = 0.0;
for (; (e_25668 < 5.0); (e_25668 = (e_25668 + 1.0))) {
{
Value px3_25669 = ({ Value t47609 = add(x_25664, Value((((e_25668 - 2.0) * 1.7) * m3_25643))); add(t47609, Value(((0.8 * m3_25643) * (num(({ const Value t47608[] = {sd_25630, i_25667, Value(e_25668)}; call(G.hash_228, undefined, t47608, uint32_t(3)); })) - 0.5)))); }); double py2_25670 = (num(y_25665) - ((({ double t47611 = (10.6 + (1.5 * (1.0 - (std::fabs((e_25668 - 2.0)) / 2.0)))); (t47611 + (0.8 * num(({ const Value t47610[] = {sd_25630, i_25667, Value(e_25668), Value(3.0)}; call(G.hash_228, undefined, t47610, uint32_t(4)); })))); }) * m3_25643) * num(t_25666))); double w_25671 = ((1.7 + (0.5 * num(({ const Value t47612[] = {sd_25630, i_25667, Value(e_25668), Value(5.0)}; call(G.hash_228, undefined, t47612, uint32_t(4)); })))) * m3_25643);
(void)({ const Value t47613 = c2_25622; ({ const Value t47614[] = {add(px3_25669, Value(w_25671)), Value(py2_25670)}; invoke(t47613, NM(181), SITE(30304), t47614, uint32_t(2)); }); });
(void)({ const Value t47615 = c2_25622; ({ const Value t47616[] = {px3_25669, Value(py2_25670), Value(w_25671), Value((1.45 * m3_25643)), Value(0.0), Value(0.0), Value(G.TAU41_2497)}; invoke(t47615, NM(175), SITE(30305), t47616, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47617 = leaf4_25652; set(c2_25622, NM(25), t47617, SITE(30306)); t47617; });
(void)({ const Value t47618 = c2_25622; invoke(t47618, NM(176), SITE(30307), nullptr, uint32_t(0)); });
if (less(z_25615, Value(150.0), 0)) {
{
(void)({ const Value t47619 = c2_25622; invoke(t47619, NM(174), SITE(30308), nullptr, uint32_t(0)); });
for (Walk t47620(crowns2_25647); t47620.next();) { const Value t47621 = listOf(t47620.now()); Value x_25672 = element(t47621, 0.0); Value y_25673 = element(t47621, 1.0); Value t_25674 = element(t47621, 2.0); Value i_25675 = element(t47621, 3.0);
{ double e_25676 = 0.0;
for (; (e_25676 < 5.0); (e_25676 = (e_25676 + 1.0))) {
{
Value px3_25677 = ({ Value t47624 = add(x_25672, Value((((e_25676 - 2.0) * 1.7) * m3_25643))); add(t47624, Value(((0.8 * m3_25643) * (num(({ const Value t47623[] = {sd_25630, i_25675, Value(e_25676)}; call(G.hash_228, undefined, t47623, uint32_t(3)); })) - 0.5)))); }); double py2_25678 = (num(y_25673) - ((({ double t47626 = (10.6 + (1.5 * (1.0 - (std::fabs((e_25676 - 2.0)) / 2.0)))); (t47626 + (0.8 * num(({ const Value t47625[] = {sd_25630, i_25675, Value(e_25676), Value(3.0)}; call(G.hash_228, undefined, t47625, uint32_t(4)); })))); }) * m3_25643) * num(t_25674))); double w_25679 = ((1.7 + (0.5 * num(({ const Value t47627[] = {sd_25630, i_25675, Value(e_25676), Value(5.0)}; call(G.hash_228, undefined, t47627, uint32_t(4)); })))) * m3_25643);
(void)({ const Value t47628 = c2_25622; ({ const Value t47629[] = {Value((num(px3_25677) - (w_25679 * 0.7))), Value((py2_25678 - (1.03 * m3_25643)))}; invoke(t47628, NM(181), SITE(30309), t47629, uint32_t(2)); }); });
(void)({ const Value t47630 = c2_25622; ({ const Value t47631[] = {px3_25677, Value(py2_25678), Value(w_25679), Value((1.45 * m3_25643)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t47630, NM(175), SITE(30310), t47631, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47633 = ({ const Value t47632[] = {get(K_25614, NM(48), SITE(30311)), Value(0.3)}; call(css12_25624, undefined, t47632, uint32_t(2)); }); set(c2_25622, NM(173), t47633, SITE(30312)); t47633; });
(void)({ const double t47634 = 0.7; set(c2_25622, NM(177), Value(t47634), SITE(30313)); t47634; });
(void)({ const Value t47635 = c2_25622; invoke(t47635, NM(178), SITE(30314), nullptr, uint32_t(0)); });
}
}
if (equal(z_25615, Value(68.0))) {
{
(void)({ const Value t47636 = c2_25622; invoke(t47636, NM(174), SITE(30315), nullptr, uint32_t(0)); });
for (Walk t47637(cups2_25650); t47637.next();) { const Value t47638 = listOf(t47637.now()); Value x_25680 = element(t47638, 0.0); Value y_25681 = element(t47638, 1.0);
(void)({ const Value t47639 = c2_25622; ({ const Value t47640[] = {add(x_25680, Value((0.1 * m3_25643))), Value((num(y_25681) - (1.35 * m3_25643))), Value((0.26 * m3_25643)), Value((0.2 * m3_25643))}; invoke(t47639, NM(229), SITE(30316), t47640, uint32_t(4)); }); });
}
(void)({ const Value t47644 = ({ const Value t47641[] = {({ const Value t47642 = L3_25623; ({ const Value t47643[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t47642, NM(282), SITE(30317), t47643, uint32_t(1)); }); }), Value(0.9)}; call(css12_25624, undefined, t47641, uint32_t(2)); }); set(c2_25622, NM(25), t47644, SITE(30318)); t47644; });
(void)({ const Value t47645 = c2_25622; invoke(t47645, NM(176), SITE(30319), nullptr, uint32_t(0)); });
(void)({ const Value t47646 = c2_25622; invoke(t47646, NM(174), SITE(30320), nullptr, uint32_t(0)); });
for (Walk t47647(cups2_25650); t47647.next();) { const Value t47648 = listOf(t47647.now()); Value x_25682 = element(t47648, 0.0); Value y_25683 = element(t47648, 1.0);
{
(void)({ const Value t47649 = c2_25622; ({ const Value t47650[] = {Value((num(x_25682) - (0.14 * m3_25643))), Value((num(y_25683) - (1.9 * m3_25643)))}; invoke(t47649, NM(181), SITE(30321), t47650, uint32_t(2)); }); });
(void)({ const Value t47651 = c2_25622; ({ const Value t47652[] = {add(x_25682, Value((0.14 * m3_25643))), Value((num(y_25683) - (1.4 * m3_25643)))}; invoke(t47651, NM(180), SITE(30322), t47652, uint32_t(2)); }); });
}
}
(void)({ const Value t47656 = ({ const Value t47653[] = {({ const Value t47654 = L3_25623; ({ const Value t47655[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t47654, NM(282), SITE(30323), t47655, uint32_t(1)); }); }), Value(0.8)}; call(css12_25624, undefined, t47653, uint32_t(2)); }); set(c2_25622, NM(173), t47656, SITE(30324)); t47656; });
(void)({ const double t47657 = 0.9; set(c2_25622, NM(177), Value(t47657), SITE(30325)); t47657; });
(void)({ const Value t47658 = c2_25622; invoke(t47658, NM(178), SITE(30326), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_25648, SITE(30327)))) {
{
Value SH3_25684 = get(get(K_25614, NM(290), SITE(30328)), NM(1592), SITE(30329));
for (Walk t47659(palms2_25648); t47659.next();) { const Value t47660 = listOf(t47659.now()); Value x_25685 = element(t47660, 0.0); Value y_25686 = element(t47660, 1.0); Value t_25687 = element(t47660, 2.0); Value i_25688 = element(t47660, 3.0);
if (truthy(({ const double t47661 = Jmod(num(i_25688), 9.0); !truthy(t47661) ? Value(t47661) : Value((Jmod(num(add(i_25688, Value(double(i32(num(zz_25642)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_25689 = element(SH3_25684, Jmod((Jmod(num(i_25688), 6.0) + 6.0), 6.0)); Value q2_25690 = (truthy(({ const bool t47662 = less(z_25615, Value(68.0), 1); !t47662 ? Value(t47662) : get(g_25689, NM(580), SITE(30331)); })) ? get(g_25689, NM(580), SITE(30330)) : g_25689); double H6_25691 = ((10.4 * m3_25643) * num(t_25687));
(void)({ const Value t47663 = c2_25622; invoke(t47663, NM(174), SITE(30332), nullptr, uint32_t(0)); });
(void)({ const Value t47664 = K_25614; ({ const Value t47665[] = {c2_25622, q2_25690, x_25685, add(y_25686, Value(1.0)), Value(H6_25691)}; invoke(t47664, NM(293), SITE(30333), t47665, uint32_t(5)); }); });
(void)({ const Value t47666 = frondy_25654; set(c2_25622, NM(25), t47666, SITE(30334)); t47666; });
(void)({ const Value t47667 = c2_25622; invoke(t47667, NM(176), SITE(30335), nullptr, uint32_t(0)); });
(void)({ const Value t47669 = ({ const Value t47668[] = {get(K_25614, NM(48), SITE(30336)), Value((equal(z_25615, Value(68.0)) ? 0.34 : 0.16))}; call(css12_25624, undefined, t47668, uint32_t(2)); }); set(c2_25622, NM(173), t47669, SITE(30337)); t47669; });
(void)({ const double t47670 = 0.6; set(c2_25622, NM(177), Value(t47670), SITE(30338)); t47670; });
(void)({ const Value t47671 = c2_25622; invoke(t47671, NM(178), SITE(30339), nullptr, uint32_t(0)); });
if (truthy(get(g_25689, NM(224), SITE(30340)))) {
{
(void)({ const Value t47672 = c2_25622; invoke(t47672, NM(174), SITE(30341), nullptr, uint32_t(0)); });
(void)({ const Value t47673 = K_25614; ({ const Value t47674[] = {c2_25622, get(g_25689, NM(224), SITE(30342)), x_25685, add(y_25686, Value(1.0)), Value(H6_25691)}; invoke(t47673, NM(293), SITE(30343), t47674, uint32_t(5)); }); });
(void)({ const Value t47680 = ({ const Value t47675[] = {({ const Value t47676[] = {({ const Value t47677[] = {z_25615, ({ const Value t47678 = L3_25623; ({ const Value t47679[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t47678, NM(282), SITE(30344), t47679, uint32_t(1)); }); })}; call(tone3_25626, undefined, t47677, uint32_t(2)); }), get(L3_25623, NM(78), SITE(30345)), Value((deep4_25651 * 0.6))}; call(mixc17_25625, undefined, t47676, uint32_t(3)); })}; call(css12_25624, undefined, t47675, uint32_t(1)); }); set(c2_25622, NM(25), t47680, SITE(30346)); t47680; });
if (equal(z_25615, Value(68.0))) {
(void)({ const Value t47681 = c2_25622; invoke(t47681, NM(176), SITE(30347), nullptr, uint32_t(0)); });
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
// function 78409
Value w2915(const Call& c) { (void)c;   const double a2_25794 = num(c.fn->held_()[0]); const double w_25771 = num(c.fn->held_()[1]);  Value y_25796 = c[0]; 
return listed({listed({Value(a2_25794), y_25796}), listed({Value((a2_25794 + (w_25771 * 0.2))), y_25796})});
}
// deco 86006
bool f3028(double X_26894, Value world_26876) { 
return equal(get(({ const Value t50177 = world_26876; ({ const Value t50178[] = {Value(X_26894), Value(12.0)}; invoke(t50177, NM(53), SITE(31761), t50178, uint32_t(2)); }); }), NM(393), SITE(31762)), TX(2097));
}
// sloughs 86437
Value f3049(Value K_27024, Value water5_27025, Value weed_27026) { Globals& G = *now_; 
const Value t50483 = K_27024; needObject(t50483); Value c2_27027 = get(t50483, NM(154), SITE(31888)); Value css12_27028 = get(t50483, NM(248), SITE(31889)); Value mixc17_27029 = get(t50483, NM(249), SITE(31890)); Value L3_27030 = get(t50483, NM(186), SITE(31891)); Value world_27031 = get(t50483, NM(144), SITE(31892)); Value PX_27032 = get(t50483, NM(311), SITE(31893)); Value PY_27033 = get(t50483, NM(312), SITE(31894)); Value box10_27034 = get(t50483, NM(107), SITE(31895)); Value right_27035 = get(t50483, NM(315), SITE(31896)); Value f3_27036 = get(t50483, NM(196), SITE(31897)); Value dz_27037 = get(t50483, NM(300), SITE(31898)); double m3_27038 = (num(f3_27036) / num(add(Value(68.0), dz_27037))); double a2_27039 = (std::floor(({ double t50487 = ({ Value t50486 = get(K_27024, NM(77), SITE(31899)); (num(t50486) - (({ Value t50485 = ({ const Value t50484[] = {get(K_27024, NM(77), SITE(31900)), Value(68.0)}; call(PX_27032, undefined, t50484, uint32_t(2)); }); (num(t50485) - num(get(box10_27034, NM(7), SITE(31901)))); }) / m3_27038)); }); (t50487 / G.POOL2_2758); })) - 1.0); double b_27040 = (std::ceil(({ Value t50490 = ({ Value t50489 = get(K_27024, NM(77), SITE(31902)); add(t50489, Value(((num(right_27035) - num(({ const Value t50488[] = {get(K_27024, NM(77), SITE(31903)), Value(68.0)}; call(PX_27032, undefined, t50488, uint32_t(2)); }))) / m3_27038))); }); (num(t50490) / G.POOL2_2758); })) + 1.0);
{ Box* i_27041 = box(Value(a2_27039));
for (bool t50491 = false;; t50491 = true) { if (t50491) { i_27041 = box(i_27041->v); (i_27041->v = Value((num(i_27041->v) + 1.0)));
 } if (!less(i_27041->v, Value(b_27040), 2)) break;
{
Value q2_27042 = ({ const Value t50492[] = {get(world_27031, NM(131), SITE(31904)), i_27041->v}; call(G.pool3_2759, undefined, t50492, uint32_t(2)); });
if ((!truthy(q2_27042) || less(({ const Value t50493[] = {K_27024, element(q2_27042, 0.0), TX(2102)}; call(G.share5_2765, undefined, t50493, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_27043 = ({ const Value t50494[] = {K_27024, element(q2_27042, 0.0)}; call(G.levOf_2764, undefined, t50494, uint32_t(2)); });
(void)({ const Value t50496 = ({ const Value t50495[] = {weed_27026}; call(css12_27028, undefined, t50495, uint32_t(1)); }); set(c2_27027, NM(25), t50496, SITE(31905)); t50496; });
(void)f3050(1.06, c2_27027, i_27041, PX_27032, q2_27042, PY_27033, H6_27043);
(void)({ const Value t50497 = c2_27027; invoke(t50497, NM(176), SITE(31906), nullptr, uint32_t(0)); });
(void)({ const Value t50499 = ({ const Value t50498[] = {water5_27025}; call(css12_27028, undefined, t50498, uint32_t(1)); }); set(c2_27027, NM(25), t50499, SITE(31907)); t50499; });
(void)f3050(1.0, c2_27027, i_27041, PX_27032, q2_27042, PY_27033, H6_27043);
(void)({ const Value t50500 = c2_27027; invoke(t50500, NM(176), SITE(31908), nullptr, uint32_t(0)); });
if (less(get(L3_27030, NM(278), SITE(31909)), Value(0.05), 1)) {
{
(void)({ const Value t50503 = ({ const Value t50501[] = {({ const Value t50502[] = {get(L3_27030, NM(289), SITE(31910)), G.WHITE17_2727, Value(0.3)}; call(mixc17_27029, undefined, t50502, uint32_t(3)); }), Value((0.26 * num(get(L3_27030, NM(278), SITE(31911)))))}; call(css12_27028, undefined, t50501, uint32_t(2)); }); set(c2_27027, NM(25), t50503, SITE(31912)); t50503; });
(void)({ const Value t50504 = c2_27027; invoke(t50504, NM(174), SITE(31913), nullptr, uint32_t(0)); });
{ double e_27050 = 0.0;
for (; (e_27050 < 5.0); (e_27050 = (e_27050 + 1.0))) {
{
double z_27051 = (60.0 + (6.0 * num(({ const Value t50506[] = {i_27041->v, Value(e_27050), Value(7.0)}; call(G.hash_228, undefined, t50506, uint32_t(3)); }))));
(void)({ const Value t50507 = c2_27027; ({ const Value t50508[] = {({ const Value t50509[] = {({ Value t50512 = element(q2_27042, 0.0); add(t50512, Value(({ double t50511 = (num(element(q2_27042, 1.0)) * 1.3); (t50511 * (num(({ const Value t50510[] = {i_27041->v, Value(e_27050), Value(8.0)}; call(G.hash_228, undefined, t50510, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27051)}; call(PX_27032, undefined, t50509, uint32_t(2)); }), ({ const Value t50513[] = {H6_27043, Value(z_27051)}; call(PY_27033, undefined, t50513, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t50514[] = {i_27041->v, Value(e_27050), Value(9.0)}; call(G.hash_228, undefined, t50514, uint32_t(3)); })))) * m3_27038)), Value(0.9)}; invoke(t50507, NM(229), SITE(31914), t50508, uint32_t(4)); }); });
}
} }
(void)({ const Value t50515 = c2_27027; invoke(t50515, NM(176), SITE(31915), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50520 = ({ const Value t50516[] = {({ const Value t50517[] = {weed_27026, ({ const Value t50518 = L3_27030; ({ const Value t50519[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t50518, NM(282), SITE(31916), t50519, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_27029, undefined, t50517, uint32_t(3)); })}; call(css12_27028, undefined, t50516, uint32_t(1)); }); set(c2_27027, NM(25), t50520, SITE(31917)); t50520; });
(void)({ const Value t50521 = c2_27027; invoke(t50521, NM(174), SITE(31918), nullptr, uint32_t(0)); });
{ double e_27052 = 0.0;
for (; (e_27052 < 9.0); (e_27052 = (e_27052 + 1.0))) {
{
double z_27053 = (59.5 + (7.0 * num(({ const Value t50523[] = {i_27041->v, Value(e_27052), Value(10.0)}; call(G.hash_228, undefined, t50523, uint32_t(3)); })))); Value x_27054 = ({ const Value t50524[] = {({ Value t50527 = element(q2_27042, 0.0); add(t50527, Value(({ double t50526 = (num(element(q2_27042, 1.0)) * 1.5); (t50526 * (num(({ const Value t50525[] = {i_27041->v, Value(e_27052), Value(11.0)}; call(G.hash_228, undefined, t50525, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27053)}; call(PX_27032, undefined, t50524, uint32_t(2)); }); double w_27055 = ((0.3 + (0.4 * num(({ const Value t50528[] = {i_27041->v, Value(e_27052), Value(12.0)}; call(G.hash_228, undefined, t50528, uint32_t(3)); })))) * m3_27038);
(void)({ const Value t50529 = c2_27027; ({ const Value t50530[] = {add(x_27054, Value(w_27055)), ({ const Value t50531[] = {H6_27043, Value(z_27053)}; call(PY_27033, undefined, t50531, uint32_t(2)); })}; invoke(t50529, NM(181), SITE(31919), t50530, uint32_t(2)); }); });
(void)({ const Value t50532 = c2_27027; ({ const Value t50533[] = {x_27054, ({ const Value t50534[] = {H6_27043, Value(z_27053)}; call(PY_27033, undefined, t50534, uint32_t(2)); }), Value(w_27055), Value(Jmax(0.6, (w_27055 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t50532, NM(175), SITE(31920), t50533, uint32_t(7)); }); });
}
} }
(void)({ const Value t50535 = c2_27027; invoke(t50535, NM(176), SITE(31921), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// band6 86894
Value f3085(double h0_27425, double h1_27426, Value q2_27427, Value st4_27428, Value c2_27419, Value go4_27418, Value PX_27401, double z_27409, double m3_27410, Value K_27399, Value PY_27402, Value world_27408) { 
(void)({ const Value t51435 = c2_27419; invoke(t51435, NM(174), SITE(32316), nullptr, uint32_t(0)); });
(void)({ const Value t51436 = go4_27418; ({ const Value t51437[] = {Value(function(w3086, "", 2, {c2_27419, PX_27401, Value(z_27409), Value(h1_27426), Value(m3_27410), PY_27402, world_27408}, 2))}; invoke(t51436, NM(21), SITE(32317), t51437, uint32_t(1)); }); });
for (Walk t51438(({ const Value t51440 = ({ const Value t51439 = go4_27418; invoke(t51439, NM(226), SITE(32318), nullptr, uint32_t(0)); }); invoke(t51440, NM(216), SITE(32319), nullptr, uint32_t(0)); })); t51438.next();) { Value X_27431 = t51438.now();
(void)({ const Value t51441 = c2_27419; ({ const Value t51442[] = {({ const Value t51443[] = {X_27431, Value(z_27409)}; call(PX_27401, undefined, t51443, uint32_t(2)); }), Value((num(f3084(X_27431, PY_27402, world_27408, z_27409)) - (h0_27425 * m3_27410)))}; invoke(t51441, NM(180), SITE(32320), t51442, uint32_t(2)); }); });
}
(void)({ const Value t51444 = c2_27419; invoke(t51444, NM(179), SITE(32321), nullptr, uint32_t(0)); });
(void)({ const Value t51445 = q2_27427; set(c2_27419, NM(25), t51445, SITE(32322)); t51445; });
(void)({ const Value t51446 = c2_27419; invoke(t51446, NM(176), SITE(32323), nullptr, uint32_t(0)); });
if (truthy(st4_27428)) {
{
(void)({ const Value t51449 = ({ const Value t51447 = K_27399; ({ const Value t51448[] = {get(K_27399, NM(48), SITE(32324)), Value(0.7)}; invoke(t51447, NM(248), SITE(32325), t51448, uint32_t(2)); }); }); set(c2_27419, NM(173), t51449, SITE(32326)); t51449; });
(void)({ const Value t51450 = c2_27419; invoke(t51450, NM(178), SITE(32327), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// edge5 91622
Value f3162(double d2_28006, double n3_27994, double i0_27993, double dx_27992, Value ys_27996, Value c2_27985, double top3_27995, Value Q4_27981, Value z_27982, Value bottom2_27999, Value PX_27988) { Globals& G = *now_; 
{ double i_28007 = 0.0;
for (; (i_28007 < n3_27994); (i_28007 = (i_28007 + 1.0))) {
{
double X_28008 = ((i0_27993 + i_28007) * dx_27992); Value y_28009 = element(ys_27996, i_28007);
(void)({ const Value t52796 = c2_27985; const Value t52797 = element(t52796, (truthy(i_28007) ? TX(106) : TX(107))); ({ const Value t52798[] = {f3161(i_28007, PX_27988, i0_27993, dx_27992, z_27982), (less(y_28009, Value(top3_27995), 2) ? Value(top3_27995) : (less(({ const Value t52800 = Q4_27981; ({ const Value t52801[] = {Value(X_28008), z_27982}; invoke(t52800, NM(264), SITE(33265), t52801, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_27999 : Value((num(y_28009) - (d2_28006 * (1.0 + (0.7 * num(({ const Value t52799[] = {get(Q4_27981, NM(131), SITE(33264)), Value(7201.0), Value((X_28008 / (9.0 + (num(z_27982) * 0.04))))}; call(G.noise_229, undefined, t52799, uint32_t(3)); })))))))))}; call(t52797, t52796, t52798, uint32_t(2)); }); });
}
} }
return undefined;
}
// welders 92245
Value f3242(Value K_28405, Value Q4_28406, Value U2_28407, Value X_28408, Value i_28409) { Globals& G = *now_; 
if (truthy(get(K_28405, NM(1619), SITE(33856)))) {
return ({ const Value t53764[] = {K_28405, Q4_28406, TX(2181), G.welders_6732, X_28408, Value(55.0), i_28409, Value(18.0), Value(6.0)}; call(G.still5_2965, undefined, t53764, uint32_t(9)); });
}
const Value t53765 = K_28405; needObject(t53765); Value time_28410 = get(t53765, NM(148), SITE(33857)); double m3_28411 = ({ Value t53766 = get(K_28405, NM(196), SITE(33858)); (num(t53766) / num(add(Value(55.0), get(K_28405, NM(300), SITE(33859))))); }); Value P15_28412 = ({ const Value t53767[] = {K_28405, ({ const Value t53768 = K_28405; ({ const Value t53769[] = {X_28408, Value(55.0)}; invoke(t53768, NM(311), SITE(33860), t53769, uint32_t(2)); }); }), ({ const Value t53770 = K_28405; ({ const Value t53771[] = {add(({ const Value t53772 = Q4_28406; ({ const Value t53773[] = {X_28408}; invoke(t53772, NM(381), SITE(33861), t53773, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t53770, NM(312), SITE(33862), t53771, uint32_t(2)); }); }), Value(m3_28411), ({ const Value t53774 = K_28405; ({ const Value t53775[] = {get(K_28405, NM(48), SITE(33863)), Value(0.7)}; invoke(t53774, NM(248), SITE(33864), t53775, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t53767, uint32_t(5)); });
for (Walk t53776(listed({Value((-1.0)), Value(1.0)})); t53776.next();) { Value s2_28415 = t53776.now();
{
double a2_28416 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_28410) * 0.8)), i_28409), s2_28415))))); double b_28417 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t53777 = (num(time_28410) * 1.3); (t53777 + (num(i_28409) * 2.0)); })), s2_28415))))); Value p_28418 = listed({Value(({ double t53778 = (num(s2_28415) * 4.0); (t53778 - ((num(s2_28415) * std::cos(a2_28416)) * 2.2)); })), Value((1.4 + (std::sin(a2_28416) * 2.2)))}); Value q2_28419 = listed({Value(({ Value t53779 = element(p_28418, 0.0); (num(t53779) - ((num(s2_28415) * std::cos(b_28417)) * 1.9)); })), Value((num(add(element(p_28418, 1.0), Value((std::sin(b_28417) * 1.9)))) - 0.8))});
(void)({ const Value t53780 = P15_28412; ({ const Value t53781[] = {Value(((num(s2_28415) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3243(listed({Value(92.0), Value(98.0), Value(104.0)}), K_28405, U2_28407)}; invoke(t53780, NM(107), SITE(33865), t53781, uint32_t(5)); }); });
(void)({ const Value t53782 = P15_28412; ({ const Value t53783[] = {listed({listed({listed({Value((num(s2_28415) * 4.0)), Value(1.3)}), p_28418, q2_28419})}), f3243(listed({Value(226.0), Value(150.0), Value(60.0)}), K_28405, U2_28407), Value(Jmax(2.0, (0.42 * m3_28411)))}; invoke(t53782, NM(261), SITE(33866), t53783, uint32_t(3)); }); });
(void)({ const Value t53784 = P15_28412; ({ const Value t53785[] = {element(p_28418, 0.0), element(p_28418, 1.0), Value(0.32), f3243(listed({Value(70.0), Value(74.0), Value(80.0)}), K_28405, U2_28407), Value(true)}; invoke(t53784, NM(246), SITE(33867), t53785, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t53786 = (num(time_28410) * 2.1); (t53786 + (num(i_28409) * 3.0)); })), s2_28415))) > 0.5)) {
{
(void)({ const Value t53787[] = {K_28405, ({ const Value t53788 = P15_28412; ({ const Value t53789[] = {element(q2_28419, 0.0)}; invoke(t53788, NM(108), SITE(33868), t53789, uint32_t(1)); }); }), ({ const Value t53790 = P15_28412; ({ const Value t53791[] = {element(q2_28419, 1.0)}; invoke(t53790, NM(256), SITE(33869), t53791, uint32_t(1)); }); }), Value((2.6 * m3_28411)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t53792[] = {Value(std::floor((num(time_28410) * 24.0))), i_28409}; call(G.hash_228, undefined, t53792, uint32_t(2)); })))))}; call(G.glow3_2428, undefined, t53787, uint32_t(6)); });
(void)({ const Value t53793 = TX(1411); set(get(K_28405, NM(154), SITE(33870)), NM(25), t53793, SITE(33871)); t53793; });
(void)({ const Value t53794 = get(K_28405, NM(154), SITE(33872)); ({ const Value t53795[] = {Value((num(({ const Value t53796 = P15_28412; ({ const Value t53797[] = {element(q2_28419, 0.0)}; invoke(t53796, NM(108), SITE(33873), t53797, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t53798 = P15_28412; ({ const Value t53799[] = {element(q2_28419, 1.0)}; invoke(t53798, NM(256), SITE(33874), t53799, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t53794, NM(44), SITE(33875), t53795, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t53800 = P15_28412; ({ const Value t53801[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3243(listed({Value(128.0), Value(132.0), Value(136.0)}), K_28405, U2_28407)}; invoke(t53800, NM(107), SITE(33876), t53801, uint32_t(5)); }); });
(void)({ const Value t53802 = P15_28412; ({ const Value t53803[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3243(listed({Value(176.0), Value(184.0), Value(190.0)}), K_28405, U2_28407)}; invoke(t53802, NM(260), SITE(33877), t53803, uint32_t(2)); }); });
return undefined;
}
Value w3242(const Call& c) { (void)c;  return Value(f3242(c[0], c[1], c[2], c[3], c[4])); }
// y 92744
Value f3281(double X_28753, double h4_28754, Value K_28737, Value Q4_28738, double z_28739) { 
return ({ const Value t54740 = K_28737; ({ const Value t54741[] = {add(({ const Value t54742 = Q4_28738; ({ const Value t54743[] = {Value(X_28753)}; invoke(t54742, NM(381), SITE(34392), t54743, uint32_t(1)); }); }), Value(h4_28754)), Value(z_28739)}; invoke(t54740, NM(312), SITE(34393), t54741, uint32_t(2)); }); });
}
// kerb 94140
Value f3389(Value K_29557, Value q2_29558) { Globals& G = *now_; 
const Value t56400 = K_29557; needObject(t56400); Value c2_29559 = get(t56400, NM(154), SITE(35451)); Value PX_29560 = get(t56400, NM(311), SITE(35452)); Value PY_29561 = get(t56400, NM(312), SITE(35453)); Value f3_29562 = get(t56400, NM(196), SITE(35454)); Value dz_29563 = get(t56400, NM(300), SITE(35455)); double a2_29565 = ({ Value t56401 = get(q2_29558, NM(120), SITE(35456)); Jmax(num(t56401), (num(get(K_29557, NM(142), SITE(35457))) - 3.0)); }); double b_29566 = ({ Value t56402 = get(q2_29558, NM(121), SITE(35458)); Jmin(num(t56402), num(add(get(K_29557, NM(143), SITE(35459)), Value(3.0)))); });
if ((b_29566 <= a2_29565)) {
return undefined;
}
(void)({ double t56405 = (num(G.Z0_2998) - 0.1); f3391(t56405, 0.0, Value(26.9), 0.0, ({ const Value t56403[] = {K_29557, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t56404[] = {K_29557}; call(G.soft5_3007, undefined, t56404, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56403, uint32_t(3)); }), c2_29559, PX_29560, a2_29565, PY_29561, b_29566, K_29557); });
(void)f3391(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t56406[] = {K_29557, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3008, undefined, t56406, uint32_t(3)); }), c2_29559, PX_29560, a2_29565, PY_29561, b_29566, K_29557);
(void)({ const Value t56407 = c2_29559; invoke(t56407, NM(174), SITE(35460), nullptr, uint32_t(0)); });
{ double X_29576 = std::ceil(a2_29565);
for (; (X_29576 < b_29566); (void)(X_29576 = (X_29576 + 1.0))) {
{
(void)({ const Value t56409 = c2_29559; ({ const Value t56410[] = {({ const Value t56411[] = {Value(X_29576), Value(28.0)}; call(PX_29560, undefined, t56411, uint32_t(2)); }), ({ const Value t56412[] = {f3390(X_29576, K_29557), Value(28.0)}; call(PY_29561, undefined, t56412, uint32_t(2)); })}; invoke(t56409, NM(181), SITE(35461), t56410, uint32_t(2)); }); });
(void)({ const Value t56413 = c2_29559; ({ const Value t56414[] = {({ const Value t56415[] = {Value((X_29576 + 0.6)), Value(27.0)}; call(PX_29560, undefined, t56415, uint32_t(2)); }), ({ const Value t56416[] = {f3390(X_29576, K_29557), Value(27.0)}; call(PY_29561, undefined, t56416, uint32_t(2)); })}; invoke(t56413, NM(180), SITE(35462), t56414, uint32_t(2)); }); });
}
} }
(void)({ const Value t56420 = ({ const Value t56417 = K_29557; ({ const Value t56418[] = {G.BLACK17_3003, Value((0.35 * (1.0 - (0.8 * num(({ const Value t56419[] = {get(K_29557, NM(387), SITE(35463))}; call(G.clamp4_224, undefined, t56419, uint32_t(1)); }))))))}; invoke(t56417, NM(248), SITE(35464), t56418, uint32_t(2)); }); }); set(c2_29559, NM(173), t56420, SITE(35465)); t56420; });
(void)({ const double t56421 = 1.0; set(c2_29559, NM(177), Value(t56421), SITE(35466)); t56421; });
(void)({ const Value t56422 = c2_29559; invoke(t56422, NM(178), SITE(35467), nullptr, uint32_t(0)); });
(void)({ Value t56425 = G.Z1_2999; f3391(36.3, 0.22, t56425, 0.22, ({ const Value t56423[] = {K_29557, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t56424[] = {K_29557}; call(G.soft5_3007, undefined, t56424, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56423, uint32_t(3)); }), c2_29559, PX_29560, a2_29565, PY_29561, b_29566, K_29557); });
(void)f3391(36.3, 0.0, Value(36.3), 0.22, ({ const Value t56426[] = {K_29557, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t56427[] = {K_29557}; call(G.soft5_3007, undefined, t56427, uint32_t(1)); }))))}; call(G.lit5_3008, undefined, t56426, uint32_t(3)); }), c2_29559, PX_29560, a2_29565, PY_29561, b_29566, K_29557);
double m3_29568 = (num(f3_29562) / num(add(Value(36.4), dz_29563))); double calm2_29569 = (1.0 - (0.8 * num(({ const Value t56428[] = {get(K_29557, NM(387), SITE(35468))}; call(G.clamp4_224, undefined, t56428, uint32_t(1)); }))));
(void)({ const Value t56429 = c2_29559; invoke(t56429, NM(174), SITE(35469), nullptr, uint32_t(0)); });
for (Walk t56430(listed({Value(0.8), Value(1.25)})); t56430.next();) { Value h4_29577 = t56430.now();
{
(void)({ const Value t56431 = c2_29559; ({ const Value t56432[] = {({ const Value t56433[] = {Value(a2_29565), Value(36.4)}; call(PX_29560, undefined, t56433, uint32_t(2)); }), ({ const Value t56434[] = {add(f3390(a2_29565, K_29557), h4_29577), Value(36.4)}; call(PY_29561, undefined, t56434, uint32_t(2)); })}; invoke(t56431, NM(181), SITE(35470), t56432, uint32_t(2)); }); });
(void)({ const Value t56435 = c2_29559; ({ const Value t56436[] = {({ const Value t56437[] = {Value(b_29566), Value(36.4)}; call(PX_29560, undefined, t56437, uint32_t(2)); }), ({ const Value t56438[] = {add(f3390(b_29566, K_29557), h4_29577), Value(36.4)}; call(PY_29561, undefined, t56438, uint32_t(2)); })}; invoke(t56435, NM(180), SITE(35471), t56436, uint32_t(2)); }); });
}
}
{ double X_29578 = (std::ceil((a2_29565 / 2.4)) * 2.4);
for (; (X_29578 < b_29566); (void)(X_29578 = (X_29578 + 2.4))) {
{
(void)({ const Value t56440 = c2_29559; ({ const Value t56441[] = {({ const Value t56442[] = {Value(X_29578), Value(36.4)}; call(PX_29560, undefined, t56442, uint32_t(2)); }), ({ const Value t56443[] = {add(f3390(X_29578, K_29557), Value(0.2)), Value(36.4)}; call(PY_29561, undefined, t56443, uint32_t(2)); })}; invoke(t56440, NM(181), SITE(35472), t56441, uint32_t(2)); }); });
(void)({ const Value t56444 = c2_29559; ({ const Value t56445[] = {({ const Value t56446[] = {Value(X_29578), Value(36.4)}; call(PX_29560, undefined, t56446, uint32_t(2)); }), ({ const Value t56447[] = {add(f3390(X_29578, K_29557), Value(1.25)), Value(36.4)}; call(PY_29561, undefined, t56447, uint32_t(2)); })}; invoke(t56444, NM(180), SITE(35473), t56445, uint32_t(2)); }); });
}
} }
(void)({ const Value t56450 = ({ const Value t56448[] = {K_29557, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t56449[] = {K_29557}; call(G.soft5_3007, undefined, t56449, uint32_t(1)); })))), null, Value((0.8 * calm2_29569))}; call(G.lit5_3008, undefined, t56448, uint32_t(5)); }); set(c2_29559, NM(173), t56450, SITE(35474)); t56450; });
(void)({ const double t56451 = Jmax(1.0, (0.05 * m3_29568)); set(c2_29559, NM(177), Value(t56451), SITE(35475)); t56451; });
(void)({ const Value t56452 = c2_29559; invoke(t56452, NM(178), SITE(35476), nullptr, uint32_t(0)); });
return undefined;
}
// function 95143
Value w3417(const Call& c) { (void)c;   const Value a2_29741 = c.fn->held_()[0]; const Value b_29742 = c.fn->held_()[1]; const double H6_29746 = num(c.fn->held_()[2]);  Value u_29749 = c[0]; 
return listed({listed({add(a2_29741, Value(((num(b_29742) - num(a2_29741)) * num(u_29749)))), Value(0.3)}), listed({add(a2_29741, Value(((num(b_29742) - num(a2_29741)) * num(u_29749)))), Value((H6_29746 - 0.12))})});
}
// function 98194
Value w3596(const Call& c) { (void)c;   const Value K_31085 = c.fn->held_()[0];  Value q2_31094 = c[0]; 
return ({ const Value t59878 = get(K_31085, NM(144), SITE(37416)); ({ const Value t59879[] = {q2_31094}; invoke(t59878, NM(40), SITE(37417), t59879, uint32_t(1)); }); });
}
// zn 98212
double f3599(Value X_31135, double Zn_31097, double H6_31099, Value a0_31122, Value b0_31123) { Globals& G = *now_; 
return (Zn_31097 + (5.5 * (1.0 - num(({ const Value t60032[] = {Value(f3598(X_31135, H6_31099, a0_31122, b0_31123)), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t60032, uint32_t(3)); })))));
}
Value w3599(const Call& c) { (void)c; const double Zn_31097 = num(c.fn->held_()[0]); const double H6_31099 = num(c.fn->held_()[1]); const Value a0_31122 = c.fn->held_()[2]; const Value b0_31123 = c.fn->held_()[3]; return Value(f3599(c[0], Zn_31097, H6_31099, a0_31122, b0_31123)); }
// wall5 98212
double f3601(Value X_31139, double H6_31099, Value a0_31122, Value b0_31123) { 
return ((f3598(X_31139, H6_31099, a0_31122, b0_31123) < 5.2) ? 0.0 : (f3598(X_31139, H6_31099, a0_31122, b0_31123) - 1.6));
}
Value w3601(const Call& c) { (void)c; const double H6_31099 = num(c.fn->held_()[0]); const Value a0_31122 = c.fn->held_()[1]; const Value b0_31123 = c.fn->held_()[2]; return Value(f3601(c[0], H6_31099, a0_31122, b0_31123)); }
// function 99578
Value w3713(const Call& c) { (void)c;   const Value a2_32022 = c.fn->held_()[0];  Value e_32025 = c[0]; 
return listed({listed({Value((num(a2_32022) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_32025)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_32022) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_32025)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 103574
Value w3757(const Call& c) { (void)c;     Value q3_32387 = c[0]; 
return Value((truthy(get(q3_32387, NM(1576), SITE(39109))) ? 1.0 : 0.0));
}
// function 104040
Value w3830(const Call& c) { (void)c;   Box* s2_33021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33039 = c[0]; 
return Value((std::fabs(({ Value t64283 = s2_33021->v; (num(t64283) - num(get(q2_33039, NM(77), SITE(39655)))); })) < 150.0));
}
// function 104057
Value w3835(const Call& c) { (void)c;   const double X_33070 = num(c.fn->held_()[0]);  Value q2_33084 = c[0]; 
return Value(((X_33070 > (num(get(q2_33084, NM(77), SITE(39717))) - 14.0)) && less(Value(X_33070), add(get(q2_33084, NM(75), SITE(39718)), Value(14.0)), 0)));
}
// on13 104632
double f3958(Value p_33743, double dx_33678, double dz_33679) { 
return ({ double t65467 = (num(element(p_33743, 0.0)) * dx_33678); (t65467 + (num(element(p_33743, 2.0)) * dz_33679)); });
}
// at15 105086
Value f3981(Value u_33944, Value y_33945, Value road6_33934, Value i_33918, Value x_33935, Value z_33938, Value o_33936, Value h4_33937, Value sc_33917, Value out10_33919) { 
return (truthy(road6_33934) ? ({ double t65750 = ({ Value t65749 = add(get(get(i_33918, NM(135), SITE(40802)), NM(77), SITE(40803)), x_33935); (num(t65749) - (num(u_33944) * num(z_33938))); }); f3979(Value(t65750), o_33936, add(h4_33937, Value((num(y_33945) * num(z_33938)))), sc_33917, out10_33919); }) : ({ Value t65751 = add(get(get(i_33918, NM(135), SITE(40804)), NM(77), SITE(40805)), x_33935); Value t65752 = add(o_33936, Value((num(u_33944) * num(z_33938)))); f3979(t65751, t65752, add(h4_33937, Value((num(y_33945) * num(z_33938)))), sc_33917, out10_33919); }));
}
// function 105943
Value w4033(const Call& c) { (void)c;     Value p_34349 = c[0]; Value q2_34350 = c[1]; 
return Value((num(p_34349) - num(q2_34350)));
}
// function 108583
Value w4109(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value EARTH2_34899 = c.fn->held_()[2]; const Value out10_34848 = c.fn->held_()[3];  Value i_34992 = c[0]; Value X_34993 = c[1]; Value h4_34994 = c[2]; 
for (Walk t67429(listed({listed({L3_34849, Value(1.0), Value(0.0)}), listed({R4_34850, Value((-1.0)), Value(1.0)})})); t67429.next();) { const Value t67430 = listOf(t67429.now()); Value e_34995 = element(t67430, 0.0); Value g_34996 = element(t67430, 1.0); Value j_34997 = element(t67430, 2.0);
{
double d0_34999 = (f4110(i_34992, j_34997) * num(g_34996)); double d1_35000 = (f4110(add(i_34992, Value(1.0)), j_34997) * num(g_34996));
(void)({ Value t67435 = listed({listed({X_34993, Value(({ Value t67431 = add(e_34995, Value(d0_34999)); (num(t67431) - (0.01 * num(g_34996))); }))}), listed({add(X_34993, Value(1.6)), Value(({ Value t67432 = add(e_34995, Value(d1_35000)); (num(t67432) - (0.01 * num(g_34996))); }))}), listed({add(X_34993, Value(1.6)), ({ Value t67433 = add(e_34995, Value(d1_35000)); add(t67433, Value((0.09 * num(g_34996)))); })}), listed({X_34993, ({ Value t67434 = add(e_34995, Value(d0_34999)); add(t67434, Value((0.07 * num(g_34996)))); })})}); f4097(t67435, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_34848); });
(void)({ Value t67438 = listed({listed({X_34993, Value((num(e_34995) - (0.1 * num(g_34996))))}), listed({add(X_34993, Value(1.6)), Value((num(e_34995) - (0.1 * num(g_34996))))}), listed({add(X_34993, Value(1.6)), add(e_34995, Value(d1_35000))}), listed({X_34993, add(e_34995, Value(d0_34999))})}); f4097(t67438, ({ const Value t67436[] = {EARTH2_34899, Value((less(({ const Value t67437[] = {j_34997}; call(h4_34994, undefined, t67437, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim8_3568, undefined, t67436, uint32_t(2)); }), 4.0, undefined, out10_34848); });
}
}
return undefined;
}
// free4 108719
bool f4128(Value s3_35116, Value w_35111) { 
{ double a2_35117 = (-500.0);
for (; (a2_35117 <= 2100.0); (void)(a2_35117 = (a2_35117 + 260.0))) {
{
Value q2_35118 = ({ const Value t67575 = w_35111; ({ const Value t67576[] = {add(s3_35116, Value(a2_35117)), Value(12.0)}; invoke(t67575, NM(53), SITE(41565), t67576, uint32_t(2)); }); });
if (truthy(({ const Value t67577 = get(q2_35118, NM(471), SITE(41566)); truthy(t67577) ? t67577 : get(q2_35118, NM(505), SITE(41567)); }))) {
return false;
}
}
} }
return true;
}
// apart3 111145
Value f4207(Value l_35782) { 
Value box10_35783 = ({ const Value t68920 = l_35782; ({ const Value t68921[] = {Value(function(w4208, "", 1, {}, 2))}; invoke(t68920, NM(16), SITE(42591), t68921, uint32_t(1)); }); }); double G17_35785 = 0.05;
Value by3_35787 = ({ const Value t68926 = ({ const Value t68924 = ({ const Value t68922 = l_35782; ({ const Value t68923[] = {Value(function(w4212, "", 2, {}, 2))}; invoke(t68922, NM(16), SITE(42592), t68923, uint32_t(1)); }); }); ({ const Value t68925[] = {Value(function(w4213, "", 1, {l_35782}, 2))}; invoke(t68924, NM(52), SITE(42593), t68925, uint32_t(1)); }); }); ({ const Value t68927[] = {Value(function(w4214, "", 2, {l_35782}, 2))}; invoke(t68926, NM(67), SITE(42594), t68927, uint32_t(1)); }); });
(void)({ const Value t68928 = by3_35787; ({ const Value t68929[] = {Value(function(w4215, "", 2, {l_35782, by3_35787, Value(G17_35785), box10_35783}, 2))}; invoke(t68928, NM(21), SITE(42595), t68929, uint32_t(1)); }); });
return undefined;
}
// function 111871
Value w4333(const Call& c) { (void)c;   Box* b_36383 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_36384 = num(c.fn->held_()[1]); const double low9_36380 = num(c.fn->held_()[2]);  Value s2_36435 = c[0]; 
return Value(((((({ Value t69942 = get(s2_36435, NM(121), SITE(43452)); less(t69942, add(b_36383->v, Value(1.0)), 0); }) && (mid5_36384 > (num(get(s2_36435, NM(237), SITE(43453))) - 0.9))) && less(Value(mid5_36384), add(get(s2_36435, NM(238), SITE(43454)), Value(0.9)), 0)) && less(get(s2_36435, NM(239), SITE(43455)), Value((low9_36380 + 2.0)), 0)) && !equal(get(s2_36435, NM(1759), SITE(43456)), TX(2460))));
}
// function 117139
Value w4646(const Call& c) { Globals& G = *now_; (void)c;   const double k_38333 = num(c.fn->held_()[0]); const double kS_38330 = num(c.fn->held_()[1]); const double S37_38329 = num(c.fn->held_()[2]);  Value __38343 = c[0]; Value x_38344 = c[1]; 
return ({ const Value t73036[] = {Value(std::floor(((3.0 + ((num(x_38344) - 3.5) / k_38333)) * kS_38330))), Value(0.0), Value((S37_38329 - 1.0))}; call(G.clamp4_224, undefined, t73036, uint32_t(3)); });
}
// function 117262
Value w4666(const Call& c) { (void)c;     Value v_38467 = c[0]; 
return Value((num(v_38467) * 0.5));
}
// function 117528
Value w4714(const Call& c) { (void)c;   const double kS_38405 = num(c.fn->held_()[0]); const double S37_38397 = num(c.fn->held_()[1]); const double sideY_38406 = num(c.fn->held_()[2]); const double TT_38399 = num(c.fn->held_()[3]);  Value p_38751 = c[0]; 
return ({ Value t74225 = element(p_38751, 2.0); f4690(t74225, element(p_38751, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); });
}
// function 117710
Value w4759(const Call& c) { (void)c;     Value a2_38929 = c[0]; 
return Value((({ Value t74379 = get(a2_38929, NM(7), SITE(46204)); (num(t74379) - num(get(a2_38929, NM(152), SITE(46205)))); }) - 1.0));
}
// ink2 117826
bool f4783(double x_39145, double y_39146, Value d_39139, double sideY_38406, double kS_38405, double S37_38397) { 
return less(element(d_39139, ((((Jround(((sideY_38406 - 3.0) - (y_39146 * kS_38405))) * S37_38397) + Jround(((3.0 * kS_38405) + (x_39145 * kS_38405)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 138128
Value w4948(const Call& c) { (void)c;     Value n4_40127 = c[0]; 
return Value((num(n4_40127) * 0.5));
}
// fun 146488
bool f5023(Value c2_40729) { Globals& G = *now_; 
return ({ Value t77762 = ({ const Value t77761[] = {c2_40729}; call(G.headOf_4626, undefined, t77761, uint32_t(1)); }); equal(t77762, G.FUN_4624); });
}
Value w5023(const Call& c) { (void)c;  return Value(f5023(c[0])); }
// function 146666
Value w5040(const Call& c) { (void)c;     Value e_40792 = c[0]; 
return Value((num(get(e_40792, NM(7), SITE(48256))) - 0.02));
}
// function 147049
Value w5042(const Call& c) { (void)c;     Value p2_40815 = c[0]; 
return Value(less(p2_40815, Value(0.3), 1));
}
// door4 156642
Value f5112(Value s2_41217, Value c2_41218, Box* cap4_41079, Box* stamp3_41061, Box* die2_41067) { Globals& G = *now_; 
if (truthy(({ const Value t78622 = get(c2_41218, NM(2007), SITE(48866)); truthy(t78622) ? t78622 : Value((less(get(c2_41218, NM(135), SITE(48867)), Value((-10.0)), 1) && !truthy(({ const Value t78620 = ({ Arr* t78615 = array(2); spread(t78615, ({ const Value t78616 = global(NM(50), SITE(48868)); ({ const Value t78617[] = {G.KITS_94}; invoke(t78616, NM(1319), SITE(48869), t78617, uint32_t(1)); }); })); spread(t78615, ({ const Value t78618 = global(NM(50), SITE(48870)); ({ const Value t78619[] = {G.DOOMED_95}; invoke(t78618, NM(1319), SITE(48871), t78619, uint32_t(1)); }); })); Value{t78615}; }); ({ const Value t78621[] = {Value(function(w5113, "", 1, {c2_41218}, 2))}; invoke(t78620, NM(55), SITE(48872), t78621, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_41219 = ({ const Value t78623[] = {get(c2_41218, NM(135), SITE(48873))}; call(G.kitOf_96, undefined, t78623, uint32_t(1)); }); Value off3_41220 = (!truthy(f5138(s2_41217, c2_41218, stamp3_41061)) ? TX(2856) : TX(2));
if (truthy(k_41219)) {
return listed({made(SHAPE(742), {TX(2), listed({made(SHAPE(743), {TX(2857), listed({TX(1165), Value(toStr(get(c2_41218, NM(49), SITE(48874))))}), glue({({ const Value t78624[] = {get(element(G.KITS_94, k_41219), NM(1226), SITE(48875))}; call(cap4_41079->v, undefined, t78624, uint32_t(1)); }), TX(2858)}), off3_41220})})})});
}
Value l_41221 = ({ const Value t78627 = ({ const Value t78625 = global(NM(50), SITE(48876)); ({ const Value t78626[] = {G.KITS_94}; invoke(t78625, NM(458), SITE(48877), t78626, uint32_t(1)); }); }); ({ const Value t78628[] = {Value(function(w5114, "", 1, {c2_41218, s2_41217}, 2))}; invoke(t78627, NM(52), SITE(48878), t78628, uint32_t(1)); }); }); Value d_41222 = f5149(s2_41217, c2_41218, die2_41067); Value more7_41223 = ({ const Value t78631 = ({ const Value t78629 = global(NM(50), SITE(48879)); ({ const Value t78630[] = {G.KITS_94}; invoke(t78629, NM(458), SITE(48880), t78630, uint32_t(1)); }); }); ({ const Value t78632[] = {Value(function(w5115, "", 1, {c2_41218, s2_41217}, 2))}; invoke(t78631, NM(55), SITE(48881), t78632, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_41221, SITE(48882))) && !truthy(d_41222)) && !truthy(more7_41223))) {
return Value(array());
}
return listed({made(SHAPE(742), {TX(2), listed({made(SHAPE(743), {TX(2857), listed({TX(1165), Value(toStr(get(c2_41218, NM(49), SITE(48883))))}), ({ const Value t78638 = ({ const Value t78636 = ({ Arr* t78633 = array(2); spread(t78633, ({ const Value t78634 = l_41221; ({ const Value t78635[] = {Value(function(w5116, "", 1, {}, 2))}; invoke(t78634, NM(16), SITE(48884), t78635, uint32_t(1)); }); })); spread(t78633, (truthy(d_41222) ? listed({get(element(G.DOOMED_95, d_41222), NM(64), SITE(48885))}) : Value(array()))); Value{t78633}; }); ({ const Value t78637[] = {TX(2807)}; invoke(t78636, NM(17), SITE(48886), t78637, uint32_t(1)); }); }); truthy(t78638) ? t78638 : TX(2859); }), off3_41220})})})});
}
Value w5112(const Call& c) { (void)c; Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_41067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5112(c[0], c[1], cap4_41079, stamp3_41061, die2_41067)); }
// function 156674
Value w5123(const Call& c) { (void)c;   const Value k_41250 = c.fn->held_()[0];  Value e_41257 = c[0]; 
return Value(equal(get(e_41257, NM(158), SITE(48975)), k_41250));
}
// wonder 156697
Value f5133(Value s2_41287, Value c2_41288, Box* stamp3_41061, Box* ours3_41072, Value K_41048, Box* ch2_41068) { Globals& G = *now_; 
Value D10_41289 = ({ Value t78824 = G.DOOMED_95; element(t78824, get(c2_41288, NM(1985), SITE(49099))); }); bool dead2_41290 = (less(get(c2_41288, NM(1893), SITE(49100)), Value(0.0), 2) || less(get(c2_41288, NM(1900), SITE(49101)), Value(0.0), 2)); Value off3_41291 = (({ Value t78826 = get(c2_41288, NM(951), SITE(49102)); less(t78826, ({ const Value t78825[] = {s2_41287}; call(stamp3_41061->v, undefined, t78825, uint32_t(1)); }), 1); }) ? TX(2935) : (dead2_41290 ? TX(2936) : TX(2)));
return made(SHAPE(756), {TX(213), ({ const Value t78827[] = {get(c2_41288, NM(135), SITE(49103))}; call(ours3_41072->v, undefined, t78827, uint32_t(1)); }), get(c2_41288, NM(135), SITE(49104)), ({ const Value t78828 = K_41048; ({ const Value t78829[] = {c2_41288}; invoke(t78828, NM(2012), SITE(49105), t78829, uint32_t(1)); }); }), listed({TX(2937)}), (dead2_41290 ? glue({get(D10_41289, NM(1986), SITE(49106)), TX(2938)}) : (truthy(off3_41291) ? TX(2939) : get(D10_41289, NM(966), SITE(49107)))), (truthy(({ const bool t78832 = dead2_41290; t78832 ? Value(t78832) : off3_41291; })) ? null : ({ const Value t78830 = K_41048; ({ const Value t78831[] = {s2_41287, c2_41288}; invoke(t78830, NM(2023), SITE(49108), t78831, uint32_t(2)); }); })), (truthy(({ const bool t78833 = dead2_41290; t78833 ? Value(t78833) : off3_41291; })) ? null : get(c2_41288, NM(49), SITE(49109))), get(D10_41289, NM(2024), SITE(49110)), listed({listed({TX(2705), ((dead2_41290 && less(get(c2_41288, NM(1893), SITE(49111)), Value(0.0), 2)) ? TX(2940) : TX(2941))}), listed({TX(2723), (less(get(c2_41288, NM(1900), SITE(49112)), Value(0.0), 2) ? TX(2942) : TX(2943))}), listed({TX(2944), TX(226)})}), listed({made(SHAPE(742), {TX(2), listed({made(SHAPE(743), {TX(2945), listed({TX(2832), get(c2_41288, NM(49), SITE(49113))}), TX(2946), off3_41291}), ({ const Value t78834[] = {TX(2947), listed({TX(2778), get(c2_41288, NM(49), SITE(49114))}), made(SHAPE(757), {Value(200.0), Value(1.0), off3_41291})}; call(ch2_41068->v, undefined, t78834, uint32_t(3)); }), ({ const Value t78835[] = {TX(2948), listed({TX(2949), get(c2_41288, NM(49), SITE(49115))}), made(SHAPE(755), {TX(2950), off3_41291})}; call(ch2_41068->v, undefined, t78835, uint32_t(3)); })})}), made(SHAPE(745), {TX(2951), TX(2952), Value(array())})})});
}
Value w5133(const Call& c) { (void)c; Box* stamp3_41061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_41048 = c.fn->held_()[2]; Box* ch2_41068 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5133(c[0], c[1], stamp3_41061, ours3_41072, K_41048, ch2_41068)); }
// bodily 156273
bool f5155(Value x_41331, Box* FAULTS2_41051) { 
return equal(get(element(FAULTS2_41051->v, get(x_41331, NM(196), SITE(49189))), NM(1828), SITE(49190)), TX(1499));
}
Value w5155(const Call& c) { (void)c; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5155(c[0], FAULTS2_41051)); }
// weekStart 158652
Value f5320(Value s2_41869) { Globals& G = *now_; 
(void)({ const Value t80451 = G.TALE_5184; ({ const Value t80452[] = {s2_41869}; invoke(t80451, NM(1957), SITE(50530), t80452, uint32_t(1)); }); });
(void)({ const double t80453 = G.EVENINGS_4912; set(s2_41869, NM(2013), Value(t80453), SITE(50531)); t80453; });
(void)({ const double t80454 = 0.0; set(s2_41869, NM(2079), Value(t80454), SITE(50532)); t80454; });
(void)({ const bool t80456 = ({ const bool t80455 = false; set(s2_41869, NM(2081), Value(t80455), SITE(50533)); t80455; }); set(s2_41869, NM(2080), Value(t80456), SITE(50534)); t80456; });
Value now4_41870 = ({ const Value t80457[] = {s2_41869}; call(G.stamp2_5031, undefined, t80457, uint32_t(1)); }); Value t_41871 = ({ const Value t80458[] = {s2_41869}; call(G.tier_5087, undefined, t80458, uint32_t(1)); });
for (Walk t80459(get(s2_41869, NM(1417), SITE(50535))); t80459.next();) { Value c2_41875 = t80459.now();
if (truthy(({ const Value t80460 = get(c2_41875, NM(951), SITE(50536)); !truthy(t80460) ? t80460 : Value(less(get(c2_41875, NM(951), SITE(50537)), now4_41870, 2)); }))) {
{
(void)({ const double t80461 = 0.0; set(c2_41875, NM(951), Value(t80461), SITE(50538)); t80461; });
(void)eraseName(c2_41875, NM(2139));
if (truthy(get(c2_41875, NM(1934), SITE(50539)))) {
{
(void)({ const Value t80462[] = {s2_41869, get(c2_41875, NM(1934), SITE(50540))}; call(G.note_4994, undefined, t80462, uint32_t(2)); });
(void)({ const Value t80463 = null; set(c2_41875, NM(1934), t80463, SITE(50541)); t80463; });
}
}
}
}
}
(void)({ const Value t80466 = ({ const Value t80464 = get(s2_41869, NM(1774), SITE(50542)); ({ const Value t80465[] = {Value(function(w5321, "", 1, {now4_41870}, 2))}; invoke(t80464, NM(52), SITE(50543), t80465, uint32_t(1)); }); }); set(s2_41869, NM(1774), t80466, SITE(50544)); t80466; });
Value can5_41872 = ({ const Value t80471 = ({ const Value t80469 = ({ const Value t80467 = global(NM(50), SITE(50545)); ({ const Value t80468[] = {G.CARS4_4928}; invoke(t80467, NM(458), SITE(50546), t80468, uint32_t(1)); }); }); ({ const Value t80470[] = {Value(function(w5322, "", 1, {t_41871}, 2))}; invoke(t80469, NM(52), SITE(50547), t80470, uint32_t(1)); }); }); ({ const Value t80472[] = {global(NM(1073), SITE(50548))}; invoke(t80471, NM(16), SITE(50549), t80472, uint32_t(1)); }); });
double guard2_41873 = 0.0;
while ((less(lengthOf(get(s2_41869, NM(1774), SITE(50550)), SITE(50551)), Value(5.0), 0) && (({ const double t80473 = guard2_41873; guard2_41873 = (t80473 + 1.0); t80473; }) < 20.0))) {
{
Box* i_41878 = box(({ const Value t80474[] = {s2_41869, can5_41872}; call(G.pick4_4922, undefined, t80474, uint32_t(2)); }));
if (truthy(({ const Value t80475[] = {s2_41869, Value(0.45)}; call(G.hit_4924, undefined, t80475, uint32_t(2)); }))) {
(void)(i_41878->v = ({ const Value t80476[] = {s2_41869, ({ const Value t80477 = can5_41872; ({ const Value t80478[] = {Value(function(w5323, "", 1, {t_41871}, 2))}; invoke(t80477, NM(52), SITE(50552), t80478, uint32_t(1)); }); })}; call(G.pick4_4922, undefined, t80476, uint32_t(2)); }));
}
if (({ Value t80481 = lengthOf(({ const Value t80479 = get(s2_41869, NM(1774), SITE(50553)); ({ const Value t80480[] = {Value(function(w5324, "", 1, {Value(reinterpret_cast<uint64_t>(i_41878), 0)}, 2))}; invoke(t80479, NM(52), SITE(50554), t80480, uint32_t(1)); }); }), SITE(50555)); less(t80481, Value((1.0 + double((guard2_41873 > 12.0)))), 0); })) {
(void)({ const Value t80482 = get(s2_41869, NM(1774), SITE(50556)); ({ const Value t80483[] = {f5311(s2_41869, i_41878->v, undefined)}; invoke(t80482, NM(2), SITE(50557), t80483, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t80484 = get(s2_41869, NM(1774), SITE(50558)); ({ const Value t80485[] = {Value(function(w5325, "", 1, {s2_41869}, 2))}; invoke(t80484, NM(55), SITE(50559), t80485, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_41869, NM(1417), SITE(50560)), SITE(50561))))) {
(void)({ Value t80488 = get(s2_41869, NM(1774), SITE(50562)); ({ const Value t80487 = f5311(s2_41869, ({ const Value t80486[] = {s2_41869, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4922, undefined, t80486, uint32_t(2)); }), Value(0.7)); put(t80488, Value(0.0), t80487); t80487; }); });
}
(void)({ const Value t80502 = ({ const Value t80500 = ({ const Value t80498 = ({ const Value t80496 = ({ const Value t80489[] = {s2_41869, ({ const Value t80494 = ({ const Value t80492 = ({ const Value t80490 = global(NM(50), SITE(50563)); ({ const Value t80491[] = {G.CARS4_4928}; invoke(t80490, NM(458), SITE(50564), t80491, uint32_t(1)); }); }); ({ const Value t80493[] = {global(NM(1073), SITE(50565))}; invoke(t80492, NM(16), SITE(50566), t80493, uint32_t(1)); }); }); ({ const Value t80495[] = {Value(function(w5326, "", 1, {t_41871, s2_41869}, 2))}; invoke(t80494, NM(52), SITE(50567), t80495, uint32_t(1)); }); })}; call(G.shuffle_4925, undefined, t80489, uint32_t(2)); }); ({ const Value t80497[] = {Value(0.0), Value(3.0)}; invoke(t80496, NM(226), SITE(50568), t80497, uint32_t(2)); }); }); ({ const Value t80499[] = {Value(function(w5327, "", 2, {}, 2))}; invoke(t80498, NM(67), SITE(50569), t80499, uint32_t(1)); }); }); ({ const Value t80501[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80500, NM(16), SITE(50570), t80501, uint32_t(1)); }); }); set(s2_41869, NM(2087), t80502, SITE(50571)); t80502; });
if ((!truthy(lengthOf(get(s2_41869, NM(1417), SITE(50572)), SITE(50573))) && !truthy(({ const Value t80503 = get(s2_41869, NM(2087), SITE(50574)); ({ const Value t80504[] = {Value(function(w5329, "", 1, {}, 2))}; invoke(t80503, NM(55), SITE(50575), t80504, uint32_t(1)); }); })))) {
(void)({ const Value t80505 = get(s2_41869, NM(2087), SITE(50576)); ({ const Value t80506[] = {made(SHAPE(815), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t80505, NM(1002), SITE(50577), t80506, uint32_t(1)); }); });
}
{
Value l_41887 = ({ const Value t80507 = G.lands2_5088; ({ const Value t80508[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80507, NM(52), SITE(50578), t80508, uint32_t(1)); }); });
Value to_41888 = ({ const Value t80509 = G.TALE_5184; ({ const Value t80510[] = {s2_41869, Value((less(get(s2_41869, NM(1957), SITE(50579)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t80509, NM(1474), SITE(50580), t80510, uint32_t(2)); }); });
(void)({ const Value t80517 = (truthy(({ const Value t80516 = to_41888; !truthy(t80516) ? t80516 : ({ const Value t80514 = G.lands2_5088; ({ const Value t80515[] = {(equal(to_41888, TX(204)) ? TX(74) : to_41888)}; invoke(t80514, NM(292), SITE(50584), t80515, uint32_t(1)); }); }); })) ? to_41888 : ({ const Value t80513 = element(l_41887, ({ double t80512 = ({ double t80511 = (num(get(s2_41869, NM(411), SITE(50581))) * 2.0); (t80511 + (less(get(s2_41869, NM(1957), SITE(50582)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t80512, num(lengthOf(l_41887, SITE(50583)))); })); truthy(t80513) ? t80513 : TX(35); })); set(s2_41869, NM(1474), t80517, SITE(50585)); t80517; });
}
if (!(equal(get(s2_41869, NM(411), SITE(50586)), Value(1.0)) && equal(get(s2_41869, NM(1957), SITE(50587)), Value(1.0)))) {
(void)({ const Value t80519 = ({ const Value t80518[] = {s2_41869}; call(G.jobsNow_5076, undefined, t80518, uint32_t(1)); }); set(s2_41869, NM(428), t80519, SITE(50588)); t80519; });
}
(void)({ const Value t80520 = f5332(s2_41869); set(s2_41869, NM(1990), t80520, SITE(50589)); t80520; });
(void)({ const Value t80521 = f5335(s2_41869); set(s2_41869, NM(2088), t80521, SITE(50590)); t80521; });
if (truthy(({ const bool t80524 = (((!truthy(lengthOf(get(s2_41869, NM(1983), SITE(50591)), SITE(50592))) && less(lengthOf(get(s2_41869, NM(1984), SITE(50593)), SITE(50594)), Value(2.0), 0)) && less(get(s2_41869, NM(2089), SITE(50595)), now4_41870, 2)) && ({ Value t80522 = get(s2_41869, NM(1957), SITE(50596)); less(t80522, Value((G.LAST_RACE_4974 - 3.0)), 0); })); !t80524 ? Value(t80524) : ({ const Value t80523[] = {s2_41869, Value((0.1 + (num(get(s2_41869, NM(64), SITE(50597))) / 250.0)))}; call(G.hit_4924, undefined, t80523, uint32_t(2)); }); }))) {
(void)({ const Value t80525 = f5336(s2_41869); set(s2_41869, NM(1983), t80525, SITE(50598)); t80525; });
} else {
if (truthy(({ const Value t80527 = lengthOf(get(s2_41869, NM(1983), SITE(50599)), SITE(50600)); !truthy(t80527) ? t80527 : ({ const Value t80526[] = {s2_41869, Value(0.4)}; call(G.hit_4924, undefined, t80526, uint32_t(2)); }); }))) {
(void)({ const Value t80528 = Value(array()); set(s2_41869, NM(1983), t80528, SITE(50601)); t80528; });
}
}
if (truthy(({ const bool t80530 = (!truthy(get(s2_41869, NM(798), SITE(50602))) && less(get(s2_41869, NM(1957), SITE(50603)), Value(1.0), 1)); !t80530 ? Value(t80530) : ({ const Value t80529[] = {s2_41869, Value(0.33)}; call(G.hit_4924, undefined, t80529, uint32_t(2)); }); }))) {
(void)({ const Value t80531 = f5343(s2_41869); set(s2_41869, NM(798), t80531, SITE(50604)); t80531; });
}
Value cz_41874 = get(get(s2_41869, NM(1982), SITE(50605)), NM(2140), SITE(50606));
if (truthy(({ const Value t80532 = cz_41874; !truthy(t80532) ? t80532 : Value(less(cz_41874, now4_41870, 2)); }))) {
{
(void)eraseName(get(s2_41869, NM(1982), SITE(50607)), NM(2140));
if (truthy(({ const Value t80533[] = {s2_41869, Value(0.67)}; call(G.hit_4924, undefined, t80533, uint32_t(2)); }))) {
{
(void)f5261(s2_41869, Value(550.0), TX(2820));
(void)({ const Value t80534[] = {s2_41869, TX(3207)}; call(G.note_4994, undefined, t80534, uint32_t(2)); });
}
} else {
(void)({ const Value t80535[] = {s2_41869, TX(3208), TX(2799)}; call(G.note_4994, undefined, t80535, uint32_t(3)); });
}
}
}
if (truthy(element(G.T4_4933, (-11.0)))) {
(void)({ const Value t80536 = G.W8_5183; ({ const Value t80537[] = {s2_41869}; invoke(t80536, NM(1957), SITE(50608), t80537, uint32_t(1)); }); });
}
return undefined;
}
// driveOffers 158721
Value f5335(Value s2_41914) { Globals& G = *now_; 
if ((less(get(s2_41914, NM(64), SITE(50666)), Value(30.0), 0) || !truthy(({ const Value t80598[] = {s2_41914, Value((0.22 + (num(get(s2_41914, NM(64), SITE(50667))) / 300.0)))}; call(G.hit_4924, undefined, t80598, uint32_t(2)); })))) {
return Value(array());
}
Value sat_41915 = ({ const Value t80599[] = {get(s2_41914, NM(1957), SITE(50668))}; call(G.SATURDAY_4973, undefined, t80599, uint32_t(1)); }); Value o_41916 = Value(array());
if (truthy(({ const Value t80600 = sat_41915; ({ const Value t80601[] = {TX(3209)}; invoke(t80600, NM(292), SITE(50669), t80601, uint32_t(1)); }); }))) {
(void)({ const Value t80602 = o_41916; ({ Arr* t80603 = array(3); spread(t80603, (less(get(s2_41914, NM(64), SITE(50670)), Value(45.0), 3) ? listed({made(SHAPE(817), {({ const Value t80604[] = {s2_41914, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4922, undefined, t80604, uint32_t(2)); }), TX(3210), TX(3211)})}) : Value(array()))); spread(t80603, (less(get(s2_41914, NM(64), SITE(50671)), Value(38.0), 3) ? listed({made(SHAPE(817), {Value(1.0), TX(2497), TX(3212)})}) : Value(array()))); t80603->push(made(SHAPE(817), {Value(7.0), TX(3213), TX(3214)})); const Value t80603r = invoke(t80602, NM(2), SITE(50672), t80603->a, uint32_t(t80603->n)); keep(t80603); t80603r; }); });
}
if (truthy(({ const Value t80607 = ({ const Value t80605 = sat_41915; ({ const Value t80606[] = {TX(569)}; invoke(t80605, NM(292), SITE(50673), t80606, uint32_t(1)); }); }); !truthy(t80607) ? t80607 : Value(less(get(s2_41914, NM(64), SITE(50674)), Value(40.0), 3)); }))) {
(void)({ const Value t80608 = o_41916; ({ const Value t80609[] = {made(SHAPE(817), {Value(1.0), TX(2497), TX(3215)}), made(SHAPE(817), {Value(13.0), TX(2499), TX(3215)})}; invoke(t80608, NM(2), SITE(50675), t80609, uint32_t(2)); }); });
}
Value d_41917 = ({ const Value t80610[] = {s2_41914, (truthy(lengthOf(o_41916, SITE(50676))) ? o_41916 : listed({null}))}; call(G.pick4_4922, undefined, t80610, uint32_t(2)); });
if ((!truthy(d_41917) || ({ Value t80613 = get(({ Value t80611 = get(s2_41914, NM(2006), SITE(50677)); element(t80611, get(d_41917, NM(1800), SITE(50678))); }), NM(951), SITE(50679)); less(t80613, ({ const Value t80612[] = {s2_41914}; call(G.stamp2_5031, undefined, t80612, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t80614 = object(3); copyInto(t80614, d_41917); t80614->put(NM(60), Value(0.4)); t80614->put(NM(2083), ({ const Value t80615[] = {Value(Jmin(2500.0, (num(get(({ Value t80616 = G.CARS4_4928; element(t80616, get(d_41917, NM(135), SITE(50680))); }), NM(2071), SITE(50681))) * 0.03)))}; call(G.round52_4918, undefined, t80615, uint32_t(1)); })); Value{t80614}; })});
}
// function 159873
Value w5367(const Call& c) { (void)c;     Value l_42042 = c[0]; 
return Value((equal(get(l_42042, NM(232), SITE(51054)), Value(2.0)) && !truthy(get(l_42042, NM(251), SITE(51055)))));
}
// nextRun 160093
Value f5403(Value s2_42147) { Globals& G = *now_; 
Value e_42148 = get(s2_42147, NM(2090), SITE(51504));
if ((!truthy(e_42148) || !equal(get(e_42148, NM(1799), SITE(51505)), TX(553)))) {
return null;
}
Value car3_42149 = ({ const Value t81446[] = {s2_42147}; call(G.carOf_5128, undefined, t81446, uint32_t(1)); }); Value race_42150 = ({ const bool t81447 = equal(get(e_42148, NM(1047), SITE(51506)), TX(3070)); !t81447 ? Value(t81447) : get(e_42148, NM(2155), SITE(51507)); }); Value t_42151 = (truthy(race_42150) ? get(e_42148, NM(2038), SITE(51508)) : null); double w_42152 = (truthy(({ const Value t81449 = race_42150; !truthy(t81449) ? t81449 : get(e_42148, NM(2108), SITE(51511)); })) ? ({ Value t81448 = get(e_42148, NM(2109), SITE(51509)); Jmax(num(t81448), num(get(t_42151, NM(2109), SITE(51510)))); }) : 0.0);
return ({ Obj* t81450 = object(23); t81450->put(NM(56), get(e_42148, NM(56), SITE(51512))); t81450->put(NM(278), ({ const Value t81451[] = {s2_42147}; call(G.dayOf3_5162, undefined, t81451, uint32_t(1)); })); t81450->put(NM(956), made(SHAPE(839), {({ const Value t81452 = get(e_42148, NM(1474), SITE(51513)); truthy(t81452) ? t81452 : TX(2); }), ({ const Value t81453 = get(e_42148, NM(1789), SITE(51514)); truthy(t81453) ? t81453 : (truthy(get(e_42148, NM(1474), SITE(51518))) ? null : (equal(get(e_42148, NM(56), SITE(51517)), TX(3270)) ? TX(3378) : (equal(get(e_42148, NM(56), SITE(51516)), TX(3300)) ? (equal(get(e_42148, NM(208), SITE(51515)), TX(3325)) ? TX(2066) : TX(3378)) : TX(3379)))); })})); copyInto(t81450, (truthy(({ const Value t81454[] = {s2_42147, e_42148, get(e_42148, NM(1360), SITE(51519))}; call(G.flat9_5022, undefined, t81454, uint32_t(3)); })) ? made(SHAPE(644), {Value(400.0)}) : Value(object()))); t81450->put(NM(936), (((!truthy(get(e_42148, NM(1474), SITE(51522))) && !truthy(get(e_42148, NM(1789), SITE(51523)))) && !truthy(({ const Value t81458 = listed({TX(3270), TX(3300)}); ({ const Value t81459[] = {get(e_42148, NM(56), SITE(51524))}; invoke(t81458, NM(292), SITE(51525), t81459, uint32_t(1)); }); }))) ? ({ const Value t81455 = G.TALE_5184; ({ const Value t81456[] = {s2_42147, made(SHAPE(840), {({ const Value t81457[] = {s2_42147}; call(G.dayOf3_5162, undefined, t81457, uint32_t(1)); }), (truthy(race_42150) ? get(e_42148, NM(2155), SITE(51520)) : TX(2))})}; invoke(t81455, NM(2046), SITE(51521), t81456, uint32_t(2)); }); }) : TX(2))); t81450->put(NM(336), ({ Obj* t81460 = object(5); copyInto(t81460, ({ const Value t81461[] = {e_42148}; call(G.skyAt_5123, undefined, t81461, uint32_t(1)); })); t81460->put(NM(278), ({ const Value t81462[] = {get(s2_42147, NM(1957), SITE(51526)), ({ const Value t81465 = ({ Value t81464 = made(SHAPE(841), {Value(4.0), Value(5.0), Value(6.0)}); element(t81464, ({ const Value t81463[] = {s2_42147}; call(G.dayOf3_5162, undefined, t81463, uint32_t(1)); })); }); truthy(t81465) ? t81465 : Value(0.0); })}; call(G.yearDay_4880, undefined, t81462, uint32_t(2)); })); t81460->put(NM(131), ({ const Value t81466[] = {s2_42147}; call(G.landSeed_5124, undefined, t81466, uint32_t(1)); })); t81460->put(NM(943), Value(std::floor((num(({ const Value t81467[] = {({ const Value t81468 = get(s2_42147, NM(131), SITE(51527)); truthy(t81468) ? t81468 : Value(1.0); }), ({ const Value t81469[] = {s2_42147}; call(G.stamp2_5031, undefined, t81469, uint32_t(1)); }), lengthOf(get(e_42148, NM(208), SITE(51528)), SITE(51529)), Value(5.0)}; call(G.hash_228, undefined, t81467, uint32_t(4)); })) * 1000000.0)))); t81460->put(NM(53), Value(1.0)); Value{t81460}; })); t81450->put(NM(2183), Value(!!truthy(get(e_42148, NM(508), SITE(51530))))); t81450->put(NM(2068), Value(({ Value t81473 = ({ const Value t81470[] = {get(car3_42149, NM(135), SITE(51531)), get(e_42148, NM(1360), SITE(51532)), ({ const Value t81471[] = {e_42148}; call(G.groundOf_5018, undefined, t81471, uint32_t(1)); })}; call(G.over19_5017, undefined, t81470, uint32_t(3)); }); (num(t81473) * num(({ const Value t81472[] = {s2_42147, e_42148, get(car3_42149, NM(135), SITE(51533)), get(e_42148, NM(1360), SITE(51534))}; call(G.flatK_5023, undefined, t81472, uint32_t(4)); }))); }))); t81450->put(NM(1047), get(e_42148, NM(1047), SITE(51535))); t81450->put(NM(1360), get(e_42148, NM(1360), SITE(51536))); t81450->put(NM(276), (truthy(get(e_42148, NM(1781), SITE(51537))) ? TX(3380) : TX(697))); t81450->put(NM(957), f5394(s2_42147, car3_42149)); t81450->put(NM(2109), (truthy(({ const Value t81474 = get(e_42148, NM(2108), SITE(51539)); !truthy(t81474) ? t81474 : race_42150; })) ? get(e_42148, NM(2109), SITE(51538)) : null)); t81450->put(NM(438), get(s2_42147, NM(438), SITE(51540))); t81450->put(NM(475), Value(!truthy(lengthOf(get(e_42148, NM(1969), SITE(51541)), SITE(51542))))); t81450->put(NM(2184), Value((truthy(get(e_42148, NM(1347), SITE(51544))) ? (truthy(get(e_42148, NM(2166), SITE(51543))) ? 30.0 : 12.0) : 45.0))); t81450->put(NM(2185), Value(!truthy(get(e_42148, NM(2158), SITE(51545))))); t81450->put(NM(241), f5398(s2_42147)); t81450->put(NM(2108), get(e_42148, NM(2108), SITE(51546))); t81450->put(NM(882), Value(!!truthy(get(e_42148, NM(882), SITE(51547))))); t81450->put(NM(953), get(e_42148, NM(953), SITE(51548))); t81450->put(NM(881), (truthy(race_42150) ? made(SHAPE(842), {({ const Value t81475[] = {Value((truthy(get(e_42148, NM(2108), SITE(51551))) ? (w_42152 - num(get(e_42148, NM(2109), SITE(51549)))) : Jmax(0.0, (-num(get(e_42148, NM(953), SITE(51550)))))))}; call(G.r2_4914, undefined, t81475, uint32_t(1)); }), ({ const Value t81476[] = {Value((truthy(get(e_42148, NM(2108), SITE(51554))) ? (w_42152 - num(get(t_42151, NM(2109), SITE(51552)))) : Jmax(0.0, num(get(e_42148, NM(953), SITE(51553))))))}; call(G.r2_4914, undefined, t81476, uint32_t(1)); })}) : made(SHAPE(842), {Value(0.0), Value(0.0)}))); t81450->put(NM(2038), (truthy(race_42150) ? made(SHAPE(843), {get(e_42148, NM(2155), SITE(51555)), (truthy(get(e_42148, NM(2163), SITE(51558))) ? ({ const Value t81477[] = {get(e_42148, NM(2163), SITE(51556))}; call(G.carName_4934, undefined, t81477, uint32_t(1)); }) : ({ const Value t81478[] = {s2_42147, get(e_42148, NM(2155), SITE(51557))}; call(G.nameOf_5037, undefined, t81478, uint32_t(2)); })), get(t_42151, NM(135), SITE(51559)), get(t_42151, NM(1496), SITE(51560)), get(t_42151, NM(2107), SITE(51561)), get(t_42151, NM(2109), SITE(51562)), (truthy(get(t_42151, NM(2107), SITE(51571))) ? ({ const Value t81479[] = {Value(({ double t81487 = ({ double t81485 = ({ Value t81482 = get(t_42151, NM(2107), SITE(51563)); (num(t81482) / num(({ Value t81481 = get(({ Value t81480 = G.T4_4933; element(t81480, get(t_42151, NM(135), SITE(51564))); }), NM(1914), SITE(51565)); element(t81481, get(e_42148, NM(1360), SITE(51566))); }))); }); (t81485 / num(({ const Value t81483[] = {get(t_42151, NM(135), SITE(51567)), get(e_42148, NM(1360), SITE(51568)), ({ const Value t81484[] = {e_42148}; call(G.groundOf_5018, undefined, t81484, uint32_t(1)); })}; call(G.over19_5017, undefined, t81483, uint32_t(3)); }))); }); (t81487 / num(({ const Value t81486[] = {s2_42147, e_42148, get(t_42151, NM(135), SITE(51569)), get(e_42148, NM(1360), SITE(51570))}; call(G.flatK_5023, undefined, t81486, uint32_t(4)); }))); }))}; call(G.r3_4915, undefined, t81479, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t81450}; });
}
// still6 161778
Value f5524(Value x_42613, Value V4_42614, Value P15_42615, Value s2_42616) { Globals& G = *now_; 
const Value t83243 = V4_42614; needObject(t83243); Value k_42617 = get(t83243, NM(158), SITE(53197)); Value X_42618 = get(t83243, NM(108), SITE(53198)); Value g_42619 = get(t83243, NM(8), SITE(53199)); Value w_42620 = get(t83243, NM(4), SITE(53200)); Value h4_42621 = get(t83243, NM(197), SITE(53201)); Value B13_42622 = get(V4_42614, NM(113), SITE(53202)); Value p_42623 = ({ const Value t83244[] = {x_42613, k_42617}; construct(G.Pen2_1682, t83244, uint32_t(2)); }); Value R4_42624 = ({ const Value t83245[] = {Value(11.0)}; call(G.rng2_5210, undefined, t83245, uint32_t(1)); }); double top3_42625 = ({ double t83246 = (num(g_42619) - (0.42 * num(k_42617))); (t83246 - (G.HIGH5_5208 * num(k_42617))); }); double y02_42626 = Jmax(0.0, top3_42625);
Value G17_42627 = undefined;
(void)({ const Value t83247 = TX(3847); set(x_42613, NM(25), t83247, SITE(53203)); t83247; });
(void)({ const Value t83248 = x_42613; ({ const Value t83249[] = {Value(0.0), Value(0.0), w_42620, B13_42622}; invoke(t83248, NM(44), SITE(53204), t83249, uint32_t(4)); }); });
double bh_42628 = (0.075 * num(k_42617)); double bw_42629 = (0.25 * num(k_42617)); double rows4_42630 = std::ceil(((num(B13_42622) - y02_42626) / bh_42628));
{ double r_42633 = 0.0;
for (; (r_42633 < rows4_42630); (r_42633 = (r_42633 + 1.0))) {
{ double q2_42634 = (-1.0);
for (; ({ double t83252 = (q2_42634 * bw_42629); less(Value(t83252), add(w_42620, Value(bw_42629)), 0); }); (q2_42634 = (q2_42634 + 1.0))) {
{
double a2_42635 = ({ double t83253 = (q2_42634 * bw_42629); (t83253 + (truthy(double(i32(r_42633) & i32(1.0))) ? (bw_42629 / 2.0) : 0.0)); }); double b_42636 = (num(B13_42622) - ((r_42633 + 1.0) * bh_42628)); Value u_42637 = call(R4_42624, undefined, nullptr, uint32_t(0)); bool low9_42638 = ((r_42633 * 0.075) < 1.24);
(void)({ const Value t83254 = (low9_42638 ? glue({TX(2448), Value(double(i32((52.0 + (num(u_42637) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_42637) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_42637) * 12.0))) | i32(0.0))), TX(21)}) : glue({TX(2448), Value(double(i32((104.0 + (num(u_42637) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_42637) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_42637) * 16.0))) | i32(0.0))), TX(21)})); set(x_42613, NM(25), t83254, SITE(53205)); t83254; });
(void)({ const Value t83255 = x_42613; ({ const Value t83256[] = {Value((a2_42635 + 0.5)), Value((b_42636 + 0.5)), Value((bw_42629 - 1.0)), Value((bh_42628 - 1.0))}; invoke(t83255, NM(44), SITE(53206), t83256, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t83257 = TX(3848); set(x_42613, NM(25), t83257, SITE(53207)); t83257; });
(void)({ const Value t83258 = x_42613; ({ const Value t83259[] = {Value(0.0), Value((num(B13_42622) - (1.24 * num(k_42617)))), w_42620, Value(Jmax(1.0, (0.012 * num(k_42617))))}; invoke(t83258, NM(44), SITE(53208), t83259, uint32_t(4)); }); });
(void)(G17_42627 = ({ const Value t83260 = x_42613; ({ const Value t83261[] = {Value(0.0), Value(y02_42626), Value(0.0), B13_42622}; invoke(t83260, NM(280), SITE(53209), t83261, uint32_t(4)); }); }));
(void)({ const Value t83262 = G17_42627; ({ const Value t83263[] = {Value(0.0), TX(3849)}; invoke(t83262, NM(43), SITE(53210), t83263, uint32_t(2)); }); });
(void)({ const Value t83264 = G17_42627; ({ const Value t83265[] = {Value(0.35), TX(3850)}; invoke(t83264, NM(43), SITE(53211), t83265, uint32_t(2)); }); });
(void)({ const Value t83266 = G17_42627; ({ const Value t83267[] = {Value(0.8), TX(3851)}; invoke(t83266, NM(43), SITE(53212), t83267, uint32_t(2)); }); });
(void)({ const Value t83268 = G17_42627; ({ const Value t83269[] = {Value(1.0), TX(3852)}; invoke(t83268, NM(43), SITE(53213), t83269, uint32_t(2)); }); });
(void)({ const Value t83270 = G17_42627; set(x_42613, NM(25), t83270, SITE(53214)); t83270; });
(void)({ const Value t83271 = x_42613; ({ const Value t83272[] = {Value(0.0), Value(y02_42626), w_42620, Value((num(B13_42622) - y02_42626))}; invoke(t83271, NM(44), SITE(53215), t83272, uint32_t(4)); }); });
{ double n3_42639 = 0.0;
for (; (n3_42639 < 7.0); (n3_42639 = (n3_42639 + 1.0))) {
{
double a2_42640 = (num(call(R4_42624, undefined, nullptr, uint32_t(0))) * num(w_42620)); double z_42641 = ((0.04 + (num(call(R4_42624, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_42617));
(void)(G17_42627 = ({ const Value t83274 = x_42613; ({ const Value t83275[] = {Value(0.0), Value(y02_42626), Value(0.0), Value((y02_42626 + (num(add(Value(1.0), call(R4_42624, undefined, nullptr, uint32_t(0)))) * num(k_42617))))}; invoke(t83274, NM(280), SITE(53216), t83275, uint32_t(4)); }); }));
(void)({ const Value t83276 = G17_42627; ({ const Value t83277[] = {Value(0.0), TX(3853)}; invoke(t83276, NM(43), SITE(53217), t83277, uint32_t(2)); }); });
(void)({ const Value t83278 = G17_42627; ({ const Value t83279[] = {Value(1.0), TX(3854)}; invoke(t83278, NM(43), SITE(53218), t83279, uint32_t(2)); }); });
(void)({ const Value t83280 = G17_42627; set(x_42613, NM(25), t83280, SITE(53219)); t83280; });
(void)({ const Value t83281 = x_42613; ({ const Value t83282[] = {Value(a2_42640), Value(y02_42626), Value(z_42641), Value((2.2 * num(k_42617)))}; invoke(t83281, NM(44), SITE(53220), t83282, uint32_t(4)); }); });
}
} }
if ((top3_42625 > 0.0)) {
{
(void)({ const Value t83283 = TX(3855); set(x_42613, NM(25), t83283, SITE(53221)); t83283; });
(void)({ const Value t83284 = x_42613; ({ const Value t83285[] = {Value(0.0), Value(0.0), w_42620, Value(top3_42625)}; invoke(t83284, NM(44), SITE(53222), t83285, uint32_t(4)); }); });
(void)({ const Value t83286 = p_42623; ({ const Value t83287[] = {Value(0.0), Value(top3_42625), Value(function(w5525, "", 1, {w_42620, k_42617, Value(top3_42625), X_42618, P15_42615}, 2))}; invoke(t83286, NM(53), SITE(53223), t83287, uint32_t(3)); }); });
if ((top3_42625 > (0.5 * num(k_42617)))) {
{
(void)({ const Value t83288 = p_42623; ({ const Value t83289[] = {({ const Value t83290[] = {Value((num(get(P15_42615, NM(154), SITE(53224))) - 1.7))}; call(X_42618, undefined, t83290, uint32_t(1)); }), Value((top3_42625 - (0.1 * num(k_42617)))), Value(function(w5526, "", 1, {}, 2))}; invoke(t83288, NM(53), SITE(53225), t83289, uint32_t(3)); }); });
(void)({ const Value t83291 = p_42623; ({ const Value t83292[] = {({ const Value t83293[] = {add(get(P15_42615, NM(154), SITE(53226)), Value(0.7))}; call(X_42618, undefined, t83293, uint32_t(1)); }), Value((top3_42625 - (0.1 * num(k_42617)))), Value(function(w5527, "", 1, {}, 2))}; invoke(t83291, NM(53), SITE(53227), t83292, uint32_t(3)); }); });
}
}
}
}
(void)(G17_42627 = ({ const Value t83294 = x_42613; ({ const Value t83295[] = {Value(0.0), B13_42622, Value(0.0), g_42619}; invoke(t83294, NM(280), SITE(53228), t83295, uint32_t(4)); }); }));
(void)({ const Value t83296 = G17_42627; ({ const Value t83297[] = {Value(0.0), TX(3856)}; invoke(t83296, NM(43), SITE(53229), t83297, uint32_t(2)); }); });
(void)({ const Value t83298 = G17_42627; ({ const Value t83299[] = {Value(1.0), TX(3857)}; invoke(t83298, NM(43), SITE(53230), t83299, uint32_t(2)); }); });
(void)({ const Value t83300 = G17_42627; set(x_42613, NM(25), t83300, SITE(53231)); t83300; });
(void)({ const Value t83301 = x_42613; ({ const Value t83302[] = {Value(0.0), B13_42622, w_42620, Value((num(g_42619) - num(B13_42622)))}; invoke(t83301, NM(44), SITE(53232), t83302, uint32_t(4)); }); });
for (Walk t83303(listed({listed({add(get(P15_42615, NM(154), SITE(53233)), Value(0.7)), Value(0.34)}), listed({add(get(P15_42615, NM(198), SITE(53234)), Value(0.3)), Value(0.2)}), listed({add(get(P15_42615, NM(152), SITE(53235)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_42615, NM(154), SITE(53236))) - 1.3)), Value(0.18)})})); t83303.next();) { const Value t83304 = listOf(t83303.now()); Value a2_42649 = element(t83304, 0.0); Value r_42650 = element(t83304, 1.0);
{
(void)({ const Value t83305 = TX(3858); set(x_42613, NM(25), t83305, SITE(53237)); t83305; });
(void)({ const Value t83306 = x_42613; invoke(t83306, NM(174), SITE(53238), nullptr, uint32_t(0)); });
(void)({ const Value t83307 = x_42613; ({ const Value t83308[] = {({ const Value t83309[] = {a2_42649}; call(X_42618, undefined, t83309, uint32_t(1)); }), Value((num(g_42619) - (0.17 * num(k_42617)))), Value((num(r_42650) * num(k_42617))), Value((0.055 * num(k_42617))), Value(0.0), Value(0.0), G.TAU69_5202}; invoke(t83307, NM(175), SITE(53239), t83308, uint32_t(7)); }); });
(void)({ const Value t83310 = x_42613; ({ const Value t83311[] = {({ Value t83313 = ({ const Value t83312[] = {a2_42649}; call(X_42618, undefined, t83312, uint32_t(1)); }); add(t83313, Value(((num(r_42650) * 0.7) * num(k_42617)))); }), Value((num(g_42619) - (0.13 * num(k_42617)))), Value(((num(r_42650) * 0.5) * num(k_42617))), Value((0.035 * num(k_42617))), Value(0.0), Value(0.0), G.TAU69_5202}; invoke(t83310, NM(175), SITE(53240), t83311, uint32_t(7)); }); });
(void)({ const Value t83314 = x_42613; invoke(t83314, NM(176), SITE(53241), nullptr, uint32_t(0)); });
(void)({ const Value t83315 = TX(3859); set(x_42613, NM(173), t83315, SITE(53242)); t83315; });
(void)({ const double t83316 = 1.0; set(x_42613, NM(177), Value(t83316), SITE(53243)); t83316; });
(void)({ const Value t83317 = x_42613; invoke(t83317, NM(174), SITE(53244), nullptr, uint32_t(0)); });
(void)({ const Value t83318 = x_42613; ({ const Value t83319[] = {Value(({ Value t83321 = ({ const Value t83320[] = {a2_42649}; call(X_42618, undefined, t83320, uint32_t(1)); }); (num(t83321) - ((num(r_42650) * 0.15) * num(k_42617))); })), Value((num(g_42619) - (0.175 * num(k_42617)))), Value(((num(r_42650) * 0.6) * num(k_42617))), Value((0.03 * num(k_42617))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t83318, NM(175), SITE(53245), t83319, uint32_t(7)); }); });
(void)({ const Value t83322 = x_42613; invoke(t83322, NM(178), SITE(53246), nullptr, uint32_t(0)); });
}
}
(void)f5566(x_42613, V4_42614, P15_42615, s2_42616, p_42623, R4_42624);

(void)f5529(TX(3829), Value(function(w5530, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3828), Value(function(w5531, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3830), Value(function(w5532, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3831), Value(function(w5536, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3835), Value(function(w5537, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(172), Value(function(w5540, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3832), Value(function(w5541, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3833), Value(function(w5542, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3838), Value(function(w5543, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
if (!equal(get(s2_42616, NM(2224), SITE(53247)), TX(3860))) {
(void)f5529(TX(3837), Value(function(w5544, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
}
(void)f5529(TX(3843), Value(function(w5545, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3845), Value(function(w5546, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(730), Value(function(w5548, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(1864), Value(function(w5549, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3824), G.vice_1712, undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3825), Value(function(w5550, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3827), Value(function(w5551, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(698), Value(function(w5552, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(2193), Value(function(w5553, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3844), Value(function(w5555, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3846), Value(function(w5557, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3842), Value(function(w5558, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
(void)f5529(TX(3826), Value(function(w5560, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
if (truthy(({ Value t83324; t83324 = ({ const Value t83325 = get(s2_42616, NM(2225), SITE(53248)); if (t83325.none()) goto L83323; get(t83325, NM(1151), SITE(53249)); }); L83323: t83324; }))) {
(void)f5529(TX(3826), Value(function(w5562, "", 1, {}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
}
(void)f5529(TX(3841), Value(function(w5564, "", 1, {s2_42616}, 2)), undefined, p_42623, X_42618, B13_42622, k_42617, P15_42615);
return undefined;
}
Value w5524(const Call& c) { (void)c;  return Value(f5524(c[0], c[1], c[2], c[3])); }
// function 161881
Value w5546(const Call& c) { (void)c;     Value p2_42678 = c[0]; 
return ({ const Value t83389 = p2_42678; ({ const Value t83390[] = {Value(0.26), Value(0.72), Value(function(w5547, "", 1, {}, 2)), Value(0.05)}; invoke(t83389, NM(447), SITE(53289), t83390, uint32_t(4)); }); });
}
// function 162461
Value w5594(const Call& c) { (void)c;   const Value s2_42819 = c.fn->held_()[0];  Value p2_42836 = c[0]; 
(void)({ const Value t83740 = p2_42836; ({ const Value t83741[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3952), Value(1.0), Value(0.015)}; invoke(t83740, NM(152), SITE(53541), t83741, uint32_t(7)); }); });
(void)({ const Value t83742 = p2_42836; ({ const Value t83743[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3955)}; invoke(t83742, NM(152), SITE(53542), t83743, uint32_t(5)); }); });
if (!equal(get(s2_42819, NM(2238), SITE(53543)), Value(1.0))) {
(void)({ const Value t83744 = p2_42836; ({ const Value t83745[] = {Value(0.09), Value(0.13), Value(function(w5595, "", 1, {}, 2)), Value((-0.75))}; invoke(t83744, NM(447), SITE(53544), t83745, uint32_t(4)); }); });
}
(void)({ const Value t83746 = p2_42836; ({ const Value t83747[] = {TX(3956), Value(0.15), Value(0.025), Value(0.05), TX(288)}; invoke(t83746, NM(147), SITE(53545), t83747, uint32_t(5)); }); });
return undefined;
}
// function 162815
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_42925 = c.fn->held_()[0]; const Value t_42932 = c.fn->held_()[1]; const double run9_42933 = num(c.fn->held_()[2]); const Value y02_42928 = c.fn->held_()[3];  Value p_42937 = c[0]; 
(void)({ const Value t83924 = p_42937; ({ const Value t83925[] = {Value((num(ex_42925) - 0.23)), Value(0.0), Value(function(w5622, "", 1, {t_42932}, 2))}; invoke(t83924, NM(447), SITE(53652), t83925, uint32_t(3)); }); });
if ((run9_42933 > 0.03)) {
(void)({ const Value t83926 = p_42937; ({ const Value t83927[] = {listed({listed({ex_42925, y02_42928}), listed({add(ex_42925, Value((0.005 * std::sin((num(t_42932) * 23.0))))), ({ const Value t83928[] = {y02_42928, Value(0.1), ({ const Value t83929[] = {t_42932, Value(0.6), Value(0.8)}; call(G.S16_5248, undefined, t83929, uint32_t(3)); })}; call(G.mix21_5245, undefined, t83928, uint32_t(3)); })})}), TX(3978), Value((0.008 + (0.016 * run9_42933)))}; invoke(t83926, NM(198), SITE(53653), t83927, uint32_t(3)); }); });
}
return undefined;
}
// at 162823
Value w5624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42939 = c.fn->held_()[0]; const double x_42945 = num(c.fn->held_()[1]); const double d_42944 = num(c.fn->held_()[2]); const double y02_42943 = num(c.fn->held_()[3]); const double X_42942 = num(c.fn->held_()[4]); const Value HITS_42947 = c.fn->held_()[5]; const Value up6_42941 = c.fn->held_()[6]; const double fl_42946 = num(c.fn->held_()[7]);  Value t_42948 = c[0]; 
Value f3_42949 = ({ const Value t83940[] = {Value(((num(t_42948) - 0.75) / 0.33))}; call(G.clamp36_5246, undefined, t83940, uint32_t(1)); }); Value u_42950 = ({ const Value t83941[] = {t_42948, Value(1.9), Value(2.8)}; call(G.S16_5248, undefined, t83941, uint32_t(3)); }); Value m3_42951 = ({ const Value t83942[] = {t_42948, get(c2_42939, NM(936), SITE(53664)), Value(x_42945), Value(d_42944), made(SHAPE(118), {(less(t_42948, Value(0.75), 0) ? TX(3981) : (less(t_42948, Value(2.9), 1) ? TX(3975) : ({ 0.0; undefined; })))})}; call(G.lies2_5255, undefined, t83942, uint32_t(5)); }); Value y_42952 = (less(t_42948, Value(1.7), 0) ? ({ const Value t83943[] = {Value(y02_42943), Value(0.02), Value((num(f3_42949) * num(f3_42949)))}; call(G.mix21_5245, undefined, t83943, uint32_t(3)); }) : ({ const Value t83944[] = {Value(0.1), Value(y02_42943), u_42950}; call(G.mix21_5245, undefined, t83944, uint32_t(3)); }));
if (less(t_42948, Value(0.75), 0)) {
(void)({ const Value t83945[] = {m3_42951, Value((X_42942 + 0.3)), Value(((y02_42943 - 0.04) - num(({ const Value t83946[] = {t_42948, HITS_42947, Value(0.14)}; call(G.blow2_5240, undefined, t83946, uint32_t(3)); }))))}; call(G.reach5_5251, undefined, t83945, uint32_t(3)); });
} else {
if (less(t_42948, Value(2.9), 1)) {
(void)({ const Value t83947[] = {m3_42951, Value((X_42942 + 0.3)), Value(((y02_42943 + 0.04) + (0.03 * num(({ const Value t83948[] = {t_42948, Value(2.95)}; call(G.swing2_5236, undefined, t83948, uint32_t(2)); })))))}; call(G.reach5_5251, undefined, t83947, uint32_t(3)); });
} else {
if (less(t_42948, Value(1.7), 0)) {
(void)({ const Value t83949[] = {m3_42951, Value((X_42942 + 0.36)), Value(0.34)}; call(G.reach5_5251, undefined, t83949, uint32_t(3)); });
} else {
(void)({ const Value t83950[] = {m3_42951, Value((X_42942 + 0.34)), add(y_42952, Value(0.08)), Value(1.0)}; call(G.reach5_5251, undefined, t83950, uint32_t(4)); });
}
}
}
return made(SHAPE(886), {made(SHAPE(272), {up6_42941}), listed({m3_42951}), listed({({ const Value t83951[] = {Value(x_42945), Value(d_42944)}; call(G.board8_5252, undefined, t83951, uint32_t(2)); })}), listed({Value(function(w5625, "", 1, {Value(X_42942), Value(fl_42946), t_42948, y_42952, f3_42949, HITS_42947}, 2))})});
}
// function 163130
Value w5647(const Call& c) { (void)c;   const Value w_43020 = c.fn->held_()[0]; const Value k_43017 = c.fn->held_()[1]; const Value X_43018 = c.fn->held_()[2]; const Value P15_43015 = c.fn->held_()[3];  Value p2_43047 = c[0]; 
double L3_43048 = (num(w_43020) / num(k_43017));
(void)({ const Value t84179 = p2_43047; ({ const Value t84180[] = {Value(0.0), Value(0.02), Value(L3_43048), Value(0.11), TX(4022)}; invoke(t84179, NM(152), SITE(53786), t84180, uint32_t(5)); }); });
(void)({ const Value t84181 = p2_43047; ({ const Value t84182[] = {Value(0.0), Value(0.0), Value(L3_43048), Value(0.025), TX(4023)}; invoke(t84181, NM(152), SITE(53787), t84182, uint32_t(5)); }); });
(void)({ const Value t84183 = p2_43047; ({ const Value t84184[] = {Value(0.0), Value(0.125), Value(L3_43048), Value(0.02), TX(4024)}; invoke(t84183, NM(152), SITE(53788), t84184, uint32_t(5)); }); });
(void)({ const Value t84185 = p2_43047; ({ const Value t84186[] = {TX(4025), Value((num(({ const Value t84187[] = {Value((num(get(P15_43015, NM(154), SITE(53789))) - 0.2))}; call(X_43018, undefined, t84187, uint32_t(1)); })) / num(k_43017))), Value(0.05), Value(0.055), TX(4026)}; invoke(t84185, NM(147), SITE(53790), t84186, uint32_t(5)); }); });
return undefined;
}
// function 165484
Value w5836(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_43633 = c.fn->held_()[0];  Value p2_43636 = c[0]; 
if (equal(n3_43633, Value(0.0))) {
{
(void)({ const Value t85986 = p2_43636; ({ const Value t85987[] = {({ const Value t85988 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t85989[] = {Value(function(w5837, "", 1, {}, 2))}; invoke(t85988, NM(16), SITE(54732), t85989, uint32_t(1)); }); }), TX(1712), G.INK14_5400, Value(0.003)}; invoke(t85986, NM(236), SITE(54733), t85987, uint32_t(4)); }); });
}
}
if (equal(n3_43633, Value(1.0))) {
{
(void)({ const Value t85990 = p2_43636; ({ const Value t85991[] = {Value(0.0), Value(0.0), Value(0.015), TX(1686), G.INK14_5400, Value(0.003)}; invoke(t85990, NM(137), SITE(54734), t85991, uint32_t(6)); }); });
(void)({ const Value t85992 = p2_43636; ({ const Value t85993[] = {({ const Value t85994 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t85995[] = {Value(function(w5838, "", 1, {}, 2))}; invoke(t85994, NM(16), SITE(54735), t85995, uint32_t(1)); }); }), TX(4390), Value(0.0)}; invoke(t85992, NM(236), SITE(54736), t85993, uint32_t(3)); }); });
}
}
if (equal(n3_43633, Value(2.0))) {
{
(void)({ const Value t85996 = p2_43636; ({ const Value t85997[] = {Value(0.0), Value(0.0), Value(0.015), TX(1711), G.INK14_5400, Value(0.003)}; invoke(t85996, NM(137), SITE(54737), t85997, uint32_t(6)); }); });
(void)({ const Value t85998 = p2_43636; ({ const Value t85999[] = {Value(0.0), Value(0.0), Value(function(w5839, "", 1, {}, 2)), Value(0.5)}; invoke(t85998, NM(447), SITE(54738), t85999, uint32_t(4)); }); });
}
}
if (equal(n3_43633, Value(3.0))) {
{
(void)({ const Value t86000 = p2_43636; ({ const Value t86001[] = {Value(0.0), Value(0.0), Value(0.009), TX(4391), G.INK14_5400, Value(0.003)}; invoke(t86000, NM(137), SITE(54739), t86001, uint32_t(6)); }); });
for (Walk t86002(listed({Value((-1.0)), Value(1.0)})); t86002.next();) { Value d_43640 = t86002.now();
(void)({ const Value t86003 = p2_43636; ({ const Value t86004[] = {Value((num(d_43640) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4392), G.INK14_5400, Value(0.003)}; invoke(t86003, NM(231), SITE(54740), t86004, uint32_t(7)); }); });
}
}
}
return undefined;
}
// ribbonAt 166083
Value f5879(Value G17_43738) { 
return listed({Value((({ double t86336 = (num(get(G17_43738, NM(561), SITE(54876))) - 1.2); Jmin(t86336, ((num(({ Value t86335 = get(get(G17_43738, NM(376), SITE(54877)), NM(7), SITE(54878)); add(t86335, get(G17_43738, NM(154), SITE(54879))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// fx 166273
Value w5915(const Call& c) { Globals& G = *now_; (void)c;   const Value d_43862 = c.fn->held_()[0]; const Value G17_43864 = c.fn->held_()[1]; const Value t_43870 = c.fn->held_()[2];  Value x_43873 = c[0]; Value V4_43874 = c[1]; 
if (equal(get(d_43862, NM(158), SITE(55055)), TX(2629))) {
(void)({ const Value t86546[] = {x_43873, V4_43874, G17_43864, t_43870, Value(0.5)}; call(G.fumes2_5434, undefined, t86546, uint32_t(5)); });
}
return undefined;
}
// at 166528
Value w6004(const Call& c) { (void)c;   const Value v_44125 = c.fn->held_()[0]; const Value z_44132 = c.fn->held_()[1]; const Value y_44133 = c.fn->held_()[2]; const Value d_44122 = c.fn->held_()[3]; const double c22_44130 = num(c.fn->held_()[4]); const Value G17_44124 = c.fn->held_()[5]; const Value m3_44127 = c.fn->held_()[6]; const Value X_44128 = c.fn->held_()[7];  Value t_44135 = c[0]; 
Value run9_44136 = ({ const Value t86987 = v_44125; !truthy(t86987) ? t86987 : Value(less(t_44135, Value(9.1), 1)); }); Value a2_44137 = ({ const Value t86988 = z_44132; ({ const Value t86989[] = {t_44135}; invoke(t86988, NM(53), SITE(55360), t86989, uint32_t(1)); }); }); Value b_44138 = ({ const Value t86990 = y_44133; ({ const Value t86991[] = {t_44135}; invoke(t86990, NM(53), SITE(55361), t86991, uint32_t(1)); }); });
if ((equal(get(d_44122, NM(158), SITE(55362)), TX(1339)) && less(t_44135, Value(c22_44130), 1))) {
(void)({ const Value t86992 = TX(718); set(a2_44137, NM(138), t86992, SITE(55363)); t86992; });
(void)({ const Value t86993 = made(SHAPE(97), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_44137, NM(663), t86993, SITE(55364)); t86993; });
}
return made(SHAPE(973), {made(SHAPE(974), {Value((truthy(run9_44136) ? (0.013 * std::sin((num(t_44135) * 41.0))) : 0.0)), run9_44136, Value(0.0), Value((truthy(v_44125) ? 0.0 : (-0.012)))}), listed({a2_44137, b_44138}), listed({Value(function(w6005, "", 1, {d_44122, G17_44124, v_44125, m3_44127, t_44135, run9_44136, Value(c22_44130), X_44128}, 2))}), Value(function(w6011, "fx", 2, {run9_44136, G17_44124, t_44135}, 2))});
}
// small10 166889
Value f6069(Value c2_44424, Value what_44425) { Globals& G = *now_; 
const Value t87543 = c2_44424; needObject(t87543); Value G17_44426 = get(t87543, NM(441), SITE(55705)); Value ex_44427 = get(G17_44426, NM(1972), SITE(55706)); double y_44428 = 0.42; Value mx_44429 = add(ex_44427, Value(0.62)); bool big3_44430 = equal(what_44425, TX(1165)); Value part2_44431 = element(made(SHAPE(1009), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_44425);
return made(SHAPE(885), {what_44425, listed({add(ex_44427, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_44424, NM(936), SITE(55707)), ((big3_44430 && equal(get(c2_44424, NM(936), SITE(55708)), TX(2929))) ? TX(4551) : what_44425)})}), ({ Arr* t87544 = array(3); spread(t87544, ({ const Value t87545[] = {({ const Value t87546[] = {Value(0.02), Value(0.9)}; call(G.backs2_5237, undefined, t87546, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87545, uint32_t(2)); })); spread(t87544, (equal(what_44425, TX(3973)) ? listed({listed({Value(1.0), TX(4545), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t87544, (big3_44430 ? listed({listed({Value(2.13), TX(3982), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t87547[] = {({ const Value t87548[] = {Value(3.62), Value(4.6)}; call(G.backs2_5237, undefined, t87548, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87547, uint32_t(2)); }))); Value{t87544}; }), Value(function(w6070, "at", 1, {Value(big3_44430), c2_44424, mx_44429, ex_44427, Value(y_44428), what_44425, G17_44426}, 0))});
}
// patch4 167078
Value f6116(Value c2_44586) { Globals& G = *now_; 
if (truthy(({ const Value t87806 = ({ const Value t87803 = G.NOSTEEL_5469; ({ const Value t87804[] = {({ const Value t87805[] = {get(get(c2_44586, NM(441), SITE(55846)), NM(135), SITE(55847))}; call(G.bodyOf_91, undefined, t87805, uint32_t(1)); })}; invoke(t87803, NM(57), SITE(55848), t87804, uint32_t(1)); }); }); truthy(t87806) ? t87806 : get(get(c2_44586, NM(441), SITE(55849)), NM(87), SITE(55850)); }))) {
return f6113(c2_44586);
}
const Value t87807 = c2_44586; needObject(t87807); Value G17_44587 = get(t87807, NM(441), SITE(55851)); Value wx_44588 = add(get(G17_44587, NM(154), SITE(55852)), Value(0.1)); Value wy_44589 = add(get(G17_44587, NM(557), SITE(55853)), Value(0.07)); double mx_44590 = (num(wx_44588) - 0.62);
return made(SHAPE(885), {TX(499), listed({wx_44588, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_44586, NM(936), SITE(55854)), TX(499)})}), listed({listed({Value(0.5), TX(2181), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2181), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4565), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6117, "at", 1, {wx_44588, c2_44586, Value(mx_44590), wy_44589}, 0))});
}
Value w6116(const Call& c) { (void)c;  return Value(f6116(c[0])); }
// people8 180694
Value f6367(Value t_45619, double dt_45620) { Globals& G = *now_; 
Value sc_45621 = (equal(get(G.S36_5897, NM(1047), SITE(58650)), TX(38)) ? get(G.strip4_5889, NM(2044), SITE(58649)) : null); Value out10_45622 = ({ const Value t90756 = ({ Value t90754; t90754 = ({ const Value t90755 = sc_45621; if (t90755.none()) goto L90753; get(t90755, NM(2449), SITE(58651)); }); L90753: t90754; }); truthy(t90756) ? t90756 : Value(0.0); }); Value jet_45623 = ({ const Value t90760 = ({ Value t90758; t90758 = ({ const Value t90759 = sc_45621; if (t90759.none()) goto L90757; get(t90759, NM(1714), SITE(58652)); }); L90757: t90758; }); truthy(t90760) ? t90760 : Value(0.0); });
if (!equal(jet_45623, G.wasJet_6193)) {
(void)({ const Value t90761 = G.host3_5878; ({ const Value t90762[] = {TX(2777), made(SHAPE(1090), {Value(77.0), (G.wasJet_6193 = jet_45623)})}; invoke(t90761, NM(2366), SITE(58653), t90762, uint32_t(2)); }); });
}
if ((!equal(out10_45622, G.wasOut_6192) && (((std::fabs((num(out10_45622) - num(G.wasOut_6192))) > 0.02) || equal(out10_45622, Value(1.0))) || equal(out10_45622, Value(0.0))))) {
{
(void)({ const Value t90763 = G.host3_5878; ({ const Value t90764[] = {TX(2777), made(SHAPE(1090), {Value(74.0), out10_45622})}; invoke(t90763, NM(2366), SITE(58654), t90764, uint32_t(2)); }); });
if (equal(out10_45622, Value(1.0))) {
(void)({ const Value t90765 = G.stand7_5880; ({ const Value t90766[] = {TX(5054)}; invoke(t90765, NM(126), SITE(58655), t90766, uint32_t(1)); }); });
}
(void)(G.wasOut_6192 = out10_45622);
}
}
Value m3_45624 = (equal(get(G.S36_5897, NM(1047), SITE(58658)), TX(38)) ? get(get(G.strip4_5889, NM(2044), SITE(58656)), NM(1682), SITE(58657)) : null);
if (!equal(m3_45624, G.man3_6190)) {
{
(void)(G.man3_6190 = m3_45624);
(void)(G.gone_6191 = false);
if (truthy(m3_45624)) {
(void)({ const Value t90767 = G.stand7_5880; ({ const Value t90768[] = {TX(2788)}; invoke(t90767, NM(126), SITE(58659), t90768, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t90776 = ({ const Value t90772 = ({ const Value t90770 = ({ const Value t90769 = G.man3_6190; !truthy(t90769) ? t90769 : Value(!G.gone_6191); }); !truthy(t90770) ? t90770 : get(G.man3_6190, NM(581), SITE(58660)); }); !truthy(t90772) ? t90772 : Value(({ Value t90771 = get(G.man3_6190, NM(158), SITE(58661)); less(t90771, Value((num(lengthOf(get(G.man3_6190, NM(581), SITE(58662)), SITE(58663))) - 2.0)), 3); })); }); !truthy(t90776) ? t90776 : Value(equal(({ Value t90774; t90774 = ({ const Value t90775 = get(G.man3_6190, NM(236), SITE(58664)); if (t90775.none()) goto L90773; get(t90775, NM(945), SITE(58665)); }); L90773: t90774; }), TX(66))); }))) {
{
(void)(G.gone_6191 = true);
(void)({ const Value t90777 = G.stand7_5880; ({ const Value t90778[] = {TX(66)}; invoke(t90777, NM(126), SITE(58666), t90778, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t90780 = ({ const bool t90779 = equal(get(G.S36_5897, NM(1047), SITE(58667)), TX(2832)); !t90779 ? Value(t90779) : get(G.S36_5897, NM(2385), SITE(58668)); }); !truthy(t90780) ? t90780 : Value(!truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_6143, NM(144), SITE(58669)))) {
(void)({ const Value t90781 = G.tour_6143; invoke(t90781, NM(388), SITE(58670), nullptr, uint32_t(0)); });
}
Value w_45625 = get(G.tour_6143, NM(144), SITE(58671)); double o_45626 = ({ Value t90783 = G.station4_5881; ({ const double t90782 = (double(i32(num(get(G.station4_5881, NM(140), SITE(58672)))) | i32(0.0)) + 1.0); set(t90783, NM(140), Value(t90782), SITE(58673)); t90782; }); });
if (((Jmod(o_45626, 15.0) == 1.0) || !truthy(get(G.station4_5881, NM(510), SITE(58674))))) {
(void)({ Value t90787 = G.station4_5881; ({ const Value t90786 = ({ const Value t90784 = w_45625; ({ const Value t90785[] = {get(G.tour_6143, NM(1798), SITE(58675)), get(G.tour_6143, NM(127), SITE(58676))}; invoke(t90784, NM(53), SITE(58677), t90785, uint32_t(2)); }); }); set(t90787, NM(510), t90786, SITE(58678)); t90786; }); });
}
Value a2_45627 = get(G.station4_5881, NM(510), SITE(58679));
{
double f3_45628 = (truthy(({ Value t90789; t90789 = ({ const Value t90790 = get(G.tour_6143, NM(1500), SITE(58681)); if (t90790.none()) goto L90788; get(t90790, NM(2451), SITE(58682)); }); L90788: t90789; })) ? (truthy(get(G.tour_6143, NM(2450), SITE(58680))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_45628), get(G.station4_5881, NM(376), SITE(58683))) || (Jmod(o_45626, 90.0) == 2.0))) {
{
(void)({ const double t90791 = f3_45628; set(G.station4_5881, NM(376), Value(t90791), SITE(58684)); t90791; });
(void)({ const Value t90792 = G.host3_5878; ({ const Value t90793[] = {TX(2777), made(SHAPE(1090), {Value(83.0), Value(f3_45628)})}; invoke(t90792, NM(2366), SITE(58685), t90793, uint32_t(2)); }); });
}
}
}
(void)({ Value t90798 = G.station4_5881; ({ const bool t90797 = equal(({ Value t90795; t90795 = ({ const Value t90796 = get(get(G.tour_6143, NM(457), SITE(58686)), NM(540), SITE(58687)); if (t90796.none()) goto L90794; get(t90796, NM(56), SITE(58688)); }); L90794: t90795; }), TX(41)); set(t90798, NM(2452), Value(t90797), SITE(58689)); t90797; }); });
(void)({ const Value t90799 = G.station4_5881; ({ const Value t90800[] = {({ Obj* t90801 = object(18); copyInto(t90801, get(G.tour_6143, NM(457), SITE(58690))); t90801->put(NM(212), (equal(({ Value t90808; t90808 = ({ const Value t90809 = get(get(G.tour_6143, NM(457), SITE(58697)), NM(540), SITE(58698)); if (t90809.none()) goto L90807; get(t90809, NM(56), SITE(58699)); }); L90807: t90808; }), TX(41)) ? Value(({ Value t90806 = ({ const Value t90802 = get(get(G.tour_6143, NM(457), SITE(58691)), NM(212), SITE(58692)); truthy(t90802) ? t90802 : Value(0.0); }); (num(t90806) * (truthy(({ Value t90804; t90804 = ({ const Value t90805 = get(G.tour_6143, NM(951), SITE(58693)); if (t90805.none()) goto L90803; get(t90805, NM(987), SITE(58694)); }); L90803: t90804; })) ? 0.5 : 0.36)); })) : get(get(G.tour_6143, NM(457), SITE(58695)), NM(212), SITE(58696)))); t90801->put(NM(78), ({ Value t90811; t90811 = ({ const Value t90812 = get(w_45625, NM(78), SITE(58700)); if (t90812.none()) goto L90810; get(t90812, NM(49), SITE(58701)); }); L90810: t90811; })); t90801->put(NM(1883), get(t_45619, NM(1883), SITE(58702))); t90801->put(NM(128), (truthy(get(a2_45627, NM(258), SITE(58704))) ? Value(0.0) : get(a2_45627, NM(128), SITE(58703)))); t90801->put(NM(129), get(a2_45627, NM(129), SITE(58705))); t90801->put(NM(471), Value(!!truthy(get(a2_45627, NM(471), SITE(58706))))); t90801->put(NM(218), Value((truthy(get(G.tour_6143, NM(218), SITE(58707))) ? 1.0 : 0.0))); t90801->put(NM(477), ({ const Value t90813 = regex(TX(5055), ""); ({ const Value t90814[] = {get(a2_45627, NM(393), SITE(58708))}; invoke(t90813, NM(225), SITE(58709), t90814, uint32_t(1)); }); })); t90801->put(NM(1425), get(G.tour_6143, NM(1425), SITE(58710))); t90801->put(NM(144), w_45625); t90801->put(NM(1798), get(G.tour_6143, NM(1798), SITE(58711))); t90801->put(NM(127), get(G.tour_6143, NM(127), SITE(58712))); t90801->put(NM(278), get(w_45625, NM(366), SITE(58713))); t90801->put(NM(510), a2_45627); t90801->put(NM(148), get(G.tour_6143, NM(148), SITE(58714))); t90801->put(NM(815), get(G.tour_6143, NM(2453), SITE(58715))); t90801->put(NM(2454), get(G.tour_6143, NM(212), SITE(58716))); Value{t90801}; })}; invoke(t90799, NM(2044), SITE(58717), t90800, uint32_t(1)); }); });
(void)(G.nearN_6011 = Jmod((G.nearN_6011 + 1.0), 6.0));
if (!truthy(G.nearN_6011)) {
for (Walk t90815(({ const Value t90816 = get(G.tour_6143, NM(212), SITE(58718)); truthy(t90816) ? t90816 : Value(array()); })); t90815.next();) { Value n3_45629 = t90815.now();
(void)({ const Value t90817 = G.host3_5878; ({ const Value t90818[] = {TX(721), n3_45629}; invoke(t90817, NM(2366), SITE(58719), t90818, uint32_t(2)); }); });
}
}
for (Walk t90819(({ const Value t90824 = ({ Value t90821; t90821 = ({ const Value t90822 = get(G.tour_6143, NM(1359), SITE(58720)); if (t90822.none()) goto L90820; ({ const Value t90823[] = {Value(0.0)}; invoke(t90822, NM(333), SITE(58721), t90823, uint32_t(1)); }); }); L90820: t90821; }); truthy(t90824) ? t90824 : Value(array()); })); t90819.next();) { Value n3_45630 = t90819.now();
{
if ((!G.airless_5910 && ((equal(get(n3_45630, NM(110), SITE(58722)), TX(342)) || equal(get(n3_45630, NM(110), SITE(58723)), TX(197))) || equal(get(n3_45630, NM(110), SITE(58724)), TX(1810))))) {
(void)({ const Value t90825 = G.host3_5878; ({ const Value t90826[] = {get(n3_45630, NM(110), SITE(58725)), n3_45630}; invoke(t90825, NM(2366), SITE(58726), t90826, uint32_t(2)); }); });
}
if ((!equal(get(n3_45630, NM(110), SITE(58727)), TX(342)) && !equal(get(n3_45630, NM(110), SITE(58728)), TX(197)))) {
(void)({ const Value t90827 = G.station4_5881; ({ const Value t90828[] = {n3_45630}; invoke(t90827, NM(1323), SITE(58729), t90828, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_6143, NM(896), SITE(58730)))) {
(void)({ const Value t90829 = G.station4_5881; ({ const Value t90830[] = {get(G.tour_6143, NM(896), SITE(58731)), get(G.tour_6143, NM(116), SITE(58732))}; invoke(t90829, NM(896), SITE(58733), t90830, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5881, NM(376), SITE(58734)))) {
{
(void)({ const double t90831 = 0.0; set(G.station4_5881, NM(376), Value(t90831), SITE(58735)); t90831; });
(void)({ const Value t90832 = G.host3_5878; ({ const Value t90833[] = {TX(2777), made(SHAPE(1090), {Value(83.0), Value(0.0)})}; invoke(t90832, NM(2366), SITE(58736), t90833, uint32_t(2)); }); });
}
}
(void)({ const Value t90834 = G.station4_5881; ({ const Value t90835[] = {made(SHAPE(824), {Value(true)})}; invoke(t90834, NM(2044), SITE(58737), t90835, uint32_t(1)); }); });
}
}
{
bool road6_45631 = equal(get(G.S36_5897, NM(1047), SITE(58738)), TX(2832)); double off3_45632 = (road6_45631 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t90840 = ({ const Value t90839 = ({ Value t90837; t90837 = ({ const Value t90838 = get(G.tour_6143, NM(914), SITE(58739)); if (t90838.none()) goto L90836; get(t90838, NM(879), SITE(58740)); }); L90836: t90837; }); truthy(t90839) ? t90839 : Value(0.0); }); (num(t90840) / num(get(G.STOP_774, NM(879), SITE(58741)))); }))))) / 20.0) : 0.0); bool foot8_45633 = ((road6_45631 && !!truthy(get(G.tour_6143, NM(951), SITE(58742)))) || ((equal(get(G.S36_5897, NM(1047), SITE(58743)), TX(38)) && !!truthy(({ Value t90842; t90842 = ({ const Value t90843 = get(G.strip4_5889, NM(2044), SITE(58744)); if (t90843.none()) goto L90841; get(t90843, NM(1682), SITE(58745)); }); L90841: t90842; }))) && !truthy(get(get(G.strip4_5889, NM(2044), SITE(58746)), NM(895), SITE(58747)))));
if ((!(off3_45632 == G.aside5_5908) || !(foot8_45633 == G.afoot_5909))) {
{
(void)(G.aside5_5908 = off3_45632);
(void)(G.afoot_5909 = foot8_45633);
(void)f6305();
}
}
}
{
Value a2_45634 = (equal(get(G.S36_5897, NM(1047), SITE(58749)), TX(2832)) ? ({ const Value t90844 = get(G.station4_5881, NM(359), SITE(58748)); !t90844.none() ? t90844 : Value(1.0); }) : Value(1.0)); bool q2_45635 = ({ bool t90845 = G.airless_5910; !(t90845 == (equal(get(G.S36_5897, NM(1047), SITE(58750)), TX(2832)) && !!truthy(get(G.station4_5881, NM(944), SITE(58751))))); });
if ((q2_45635 || (!equal(a2_45634, G.thin_5911) && ((std::fabs((num(a2_45634) - num(G.thin_5911))) > 0.07) || equal(a2_45634, Value(1.0)))))) {
{
if (q2_45635) {
(void)(G.airless_5910 = !G.airless_5910);
}
(void)(G.thin_5911 = ({ const Value t90846 = a2_45634; truthy(t90846) ? t90846 : Value(1.0); }));
(void)f6305();
}
}
}
if (((equal(get(G.S36_5897, NM(1047), SITE(58752)), TX(38)) && equal(get(t_45619, NM(1799), SITE(58753)), Value(2.0))) && less(({ const Value t90851 = ({ Value t90848; t90848 = ({ const Value t90850 = ({ const Value t90849 = get(G.strip4_5889, NM(2044), SITE(58754)); if (t90849.none()) goto L90847; get(t90849, NM(2455), SITE(58755)); }); if (t90850.none()) goto L90847; get(t90850, NM(1116), SITE(58756)); }); L90847: t90848; }); truthy(t90851) ? t90851 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t90852 = G.stand7_5880; ({ const Value t90853[] = {TX(5056)}; invoke(t90852, NM(126), SITE(58757), t90853, uint32_t(1)); }); });
}
if (truthy(({ const Value t90854 = call(G.racing_5921, undefined, nullptr, uint32_t(0)); !truthy(t90854) ? t90854 : get(G.venue_6144, NM(145), SITE(58758)); }))) {
(void)({ const Value t90855 = G.pa_5879; ({ const Value t90856[] = {get(G.venue_6144, NM(49), SITE(58759))}; invoke(t90855, NM(53), SITE(58760), t90856, uint32_t(1)); }); });
}
(void)({ const Value t90857 = G.pa_5879; ({ const Value t90858[] = {({ const Value t90859 = call(G.racing_5921, undefined, nullptr, uint32_t(0)); !truthy(t90859) ? t90859 : Value(!truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0)))); }), G.welcome_5923}; invoke(t90857, NM(2456), SITE(58761), t90858, uint32_t(2)); }); });
if (truthy(({ const Value t90863 = ({ const Value t90862 = ({ const Value t90861 = ({ const Value t90860 = get(G.pa_5879, NM(578), SITE(58762)); !truthy(t90860) ? t90860 : get(G.pa_5879, NM(1934), SITE(58763)); }); !truthy(t90861) ? t90861 : call(G.racing_5921, undefined, nullptr, uint32_t(0)); }); !truthy(t90862) ? t90862 : Value(!truthy(call(G.away2_6142, undefined, nullptr, uint32_t(0)))); }); !truthy(t90863) ? t90863 : Value(less(get(G.S36_5897, NM(1476), SITE(58764)), Value(0.0), 1)); }))) {
{
(void)({ const bool t90864 = false; set(G.pa_5879, NM(578), Value(t90864), SITE(58765)); t90864; });
(void)call(G.welcome_5923, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t90865 = G.stand7_5880; ({ const Value t90866[] = {made(SHAPE(1107), {(truthy(({ const Value t90868 = ({ const Value t90867 = call(G.away2_6142, undefined, nullptr, uint32_t(0)); truthy(t90867) ? t90867 : Value(!truthy(get(G.S36_5897, NM(2385), SITE(58766)))); }); truthy(t90868) ? t90868 : Value(!truthy(call(G.racing_5921, undefined, nullptr, uint32_t(0)))); })) ? TX(2494) : TX(38))})}; invoke(t90865, NM(2044), SITE(58767), t90866, uint32_t(1)); }); });
(void)({ const Value t90869 = G.stand7_5880; ({ const Value t90870[] = {t_45619, Value(dt_45620), (truthy(({ const Value t90872 = get(G.S36_5897, NM(2390), SITE(58770)); !truthy(t90872) ? t90872 : Value(equal(get(t_45619, NM(1799), SITE(58771)), Value(2.0))); })) ? Value(({ Value t90871 = get(t_45619, NM(1798), SITE(58768)); (num(t90871) - num(get(f6315(t_45619), NM(1798), SITE(58769)))); })) : null)}; invoke(t90869, NM(2457), SITE(58772), t90870, uint32_t(3)); }); });
return undefined;
}
// function 180952
Value w6376(const Call& c) { Globals& G = *now_; (void)c;   Box* t_45647 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_45646 = num(c.fn->held_()[1]);   
return ({ const Value t91134 = G.strip4_5889; ({ const Value t91135[] = {t_45647->v, f6315(t_45647->v), Value(dt_45646)}; invoke(t91134, NM(322), SITE(59062), t91135, uint32_t(3)); }); });
}
// function 547
Value w6465(const Call& c) { (void)c;   const double rows4_45840 = num(c.fn->held_()[0]); Box* row7_45825 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_45845 = c[0]; Value i_45846 = c[1]; 
return ({ Obj* t91715 = object(3); copyInto(t91715, it_45845); t91715->put(NM(188), Value(double(i32((num(i_45846) / rows4_45840)) | i32(0.0)))); t91715->put(NM(8), Value(({ double t91716 = Jmod(num(i_45846), rows4_45840); (t91716 * num(row7_45825->v)); }))); Value{t91715}; });
}
// pos 578
double f6468(Value q2_45885, Value low9_45872, Value top3_45869, double W9_45877) { Globals& G = *now_; 
return (num(({ const Value t91775[] = {Value(({ double t91776 = (num(q2_45885) - num(low9_45872)); (t91776 / (num(top3_45869) - num(low9_45872))); }))}; call(G.clamp_34, undefined, t91775, uint32_t(1)); })) * W9_45877);
}
// setCar 921
Value w6517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46083 = c[0]; 
(void)({ const Value t92209 = car3_46083; set(self, NM(957), t92209, SITE(60121)); t92209; });
(void)({ const double t92210 = 40.0; set(self, NM(13), Value(t92210), SITE(60122)); t92210; });
(void)({ const bool t92211 = true; set(get(self, NM(77), SITE(60123)), NM(2409), Value(t92211), SITE(60124)); t92211; });
return undefined;
}
// at15 1116
Value f6551(Value v_46246, Value km_46247, Value clamp54_46199, Value U2_46208) { 
return ({ const Value t92489[] = {Value(({ double t92491 = ({ Value t92490 = get(v_46246, NM(1883), SITE(60359)); (num(t92490) / (f6549(U2_46208) ? 1.609 : 1.0)); }); (t92491 / num(f6550(km_46247, U2_46208))); })), Value(0.0), Value(1.03)}; call(clamp54_46199, undefined, t92489, uint32_t(3)); });
}
// back 1395
Value w6579(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_46214 = c.fn->held_()[0];  Value p_46406 = c[0]; Value S37_46407 = c[1]; Value D10_46408 = c[2]; 
Value x_46409 = get(p_46406, NM(7), SITE(60587));
(void)({ const Value t92887 = p_46406; ({ const Value t92888[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5282), TX(5322), Value(1.4)}; invoke(t92887, NM(293), SITE(60588), t92888, uint32_t(5)); }); });
(void)({ const Value t92889 = p_46406; ({ const Value t92890[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t92891 = p_46406; ({ const Value t92892[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5323), TX(5324), TX(5325), TX(5326), TX(5327)}; invoke(t92891, NM(1092), SITE(60589), t92892, uint32_t(9)); }); })}; invoke(t92889, NM(107), SITE(60590), t92890, uint32_t(6)); }); });
(void)({ const Value t92893 = x_46409; invoke(t92893, NM(31), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t92894 = x_46409; invoke(t92894, NM(305), SITE(60592), nullptr, uint32_t(0)); });
{ double i_46410 = 0.0;
for (; (i_46410 < 78.0); (i_46410 = (i_46410 + 1.0))) {
(void)({ const Value t92896 = p_46406; ({ const Value t92897[] = {(truthy(Jmod(i_46410, 3.0)) ? TX(5328) : TX(5329)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_46410 * 2.0))), Value(160.0), Value(((-72.0) + (i_46410 * 2.0)))}; invoke(t92896, NM(48), SITE(60593), t92897, uint32_t(6)); }); });
} }
(void)({ const Value t92898 = x_46409; invoke(t92898, NM(38), SITE(60594), nullptr, uint32_t(0)); });
(void)({ const Value t92899 = p_46406; ({ const Value t92900[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5230)}; invoke(t92899, NM(246), SITE(60595), t92900, uint32_t(4)); }); });
(void)({ const Value t92901 = p_46406; ({ const Value t92902[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5330)}; invoke(t92901, NM(47), SITE(60596), t92902, uint32_t(5)); }); });
(void)({ const Value t92903 = p_46406; ({ const Value t92904[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5282), TX(4589)}; invoke(t92903, NM(712), SITE(60597), t92904, uint32_t(5)); }); });
(void)({ const Value t92905 = p_46406; ({ const Value t92906[] = {S37_46407, get(S37_46407, NM(1126), SITE(60598)), get(S37_46407, NM(303), SITE(60599)), Value(73.5), Value(3.4), TX(5331)}; invoke(t92905, NM(929), SITE(60600), t92906, uint32_t(6)); }); });
(void)({ const Value t92907 = p_46406; ({ const Value t92908[] = {S37_46407, Value(75.0), made(SHAPE(1155), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5332), TX(5332), TX(5333)})})}; invoke(t92907, NM(2558), SITE(60601), t92908, uint32_t(3)); }); });
(void)({ const Value t92909 = p_46406; ({ const Value t92910[] = {S37_46407, Value(53.0), Value(13.5), TX(5332), made(SHAPE(1153), {ITAL_46214, TX(5334)})}; invoke(t92909, NM(2559), SITE(60602), t92910, uint32_t(5)); }); });
(void)({ const Value t92911 = p_46406; ({ const Value t92912[] = {add(TX(5335), get(S37_46407, NM(2560), SITE(60603))), Value(0.0), Value(18.0), Value(7.6), TX(5336)}; invoke(t92911, NM(103), SITE(60604), t92912, uint32_t(5)); }); });
(void)({ const Value t92913 = listed({TX(5292), TX(5294), TX(5337), TX(5291), TX(5174), TX(5295)}); ({ const Value t92914[] = {Value(function(w6580, "", 2, {p_46406, self}, 2))}; invoke(t92913, NM(21), SITE(60605), t92914, uint32_t(1)); }); });
(void)({ const Value t92915 = p_46406; ({ const Value t92916[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5230), TX(5338), Value(1.4)}; invoke(t92915, NM(284), SITE(60606), t92916, uint32_t(8)); }); });
{ double i_46413 = 0.0;
for (; (i_46413 < 9.0); (i_46413 = (i_46413 + 1.0))) {
if (((i_46413 < 3.0) || (i_46413 > 5.0))) {
{
double q2_46414 = ((-140.0) + (i_46413 * 35.0));
(void)({ const Value t92918 = p_46406; ({ const Value t92919[] = {Value(q2_46414), Value(64.0), Value(5.4), ({ const Value t92920 = p_46406; ({ const Value t92921[] = {Value(q2_46414), Value(64.0), Value(6.0)}; invoke(t92920, NM(1745), SITE(60607), t92921, uint32_t(3)); }); })}; invoke(t92918, NM(246), SITE(60608), t92919, uint32_t(4)); }); });
(void)({ const Value t92922 = p_46406; ({ const Value t92923[] = {TX(2767), Value(2.8), Value(q2_46414), Value(64.0), Value(q2_46414), Value((55.0 + (double(i32(i_46413) & i32(1.0)) * 18.0)))}; invoke(t92922, NM(48), SITE(60609), t92923, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 1881
Value w6610(const Call& c) { (void)c;      
return Value(6000.0);
}
// max 2256
Value w6641(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2995
Value w6708(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47344 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_47349 = c.fn->held_()[3]; const Value hub2_47350 = c.fn->held_()[4];  Value f3_47351 = c[0]; Value i_47352 = c[1]; 
const Value t95317 = listOf(element(get(self, NM(1182), SITE(61993)), i_47352)); Value X_47353 = element(t95317, 0.0); Value y_47354 = element(t95317, 1.0);
(void)({ const Value t95318 = p_47344; ({ const Value t95319[] = {X_47353, add(y_47354, Value(5.0)), ({ const Value t95320[] = {Value(((-52.0) + (104.0 * num(({ const Value t95321[] = {f3_47351, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t95321, uint32_t(3)); })))))}; call(clk2_46197, undefined, t95320, uint32_t(1)); }), TX(5252), Value(20.0), Value(2.4), N8_47349, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t95318, NM(579), SITE(61994), t95319, uint32_t(9)); }); });
(void)({ const Value t95322 = p_47344; ({ const Value t95323[] = {X_47353, add(y_47354, Value(5.0)), Value(4.0), hub2_47350}; invoke(t95322, NM(246), SITE(61995), t95323, uint32_t(4)); }); });
return undefined;
}
// line 4133
Value w6766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47747 = c[0]; Value w_47748 = c[1]; Value q2_47749 = restArgs(c, 2); 
if (truthy(({ const Value t96030 = ({ const Value t96026 = self; ({ const Value t96027[] = {element(q2_47749, 0.0), element(q2_47749, 1.0), Value(1.0), Value(0.5)}; invoke(t96026, NM(955), SITE(62433), t96027, uint32_t(4)); }); }); truthy(t96030) ? t96030 : ({ const Value t96028 = self; ({ const Value t96029[] = {element(q2_47749, (num(lengthOf(q2_47749, SITE(62434))) - 2.0)), element(q2_47749, (num(lengthOf(q2_47749, SITE(62435))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t96028, NM(955), SITE(62436), t96029, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_47750 = get(self, NM(7), SITE(62437));
(void)({ const Value t96031 = c2_47747; set(x_47750, NM(173), t96031, SITE(62438)); t96031; });
(void)({ const Value t96032 = w_47748; set(x_47750, NM(177), t96032, SITE(62439)); t96032; });
(void)({ const Value t96033 = x_47750; invoke(t96033, NM(174), SITE(62440), nullptr, uint32_t(0)); });
(void)({ const Value t96034 = x_47750; ({ const Value t96035[] = {element(q2_47749, 0.0), element(q2_47749, 1.0)}; invoke(t96034, NM(181), SITE(62441), t96035, uint32_t(2)); }); });
{ double i_47751 = 2.0;
for (; ({ double t96037 = i_47751; less(Value(t96037), lengthOf(q2_47749, SITE(62442)), 0); }); (void)(i_47751 = (i_47751 + 2.0))) {
(void)({ const Value t96038 = x_47750; ({ const Value t96039[] = {element(q2_47749, i_47751), element(q2_47749, (i_47751 + 1.0))}; invoke(t96038, NM(180), SITE(62443), t96039, uint32_t(2)); }); });
} }
(void)({ const Value t96040 = x_47750; invoke(t96040, NM(178), SITE(62444), nullptr, uint32_t(0)); });
return undefined;
}
// press 4512
Value w6827(const Call& c) { (void)c;     Value t_48049 = c[0]; Value D10_48050 = c[1]; 
return Value((equal(get(get(D10_48050, NM(957), SITE(62805)), NM(2076), SITE(62806)), TX(927)) ? (num(({ const Value t96562 = get(t_48049, NM(16), SITE(62801)); truthy(t96562) ? t96562 : Value(0.0); })) / 1.1) : ({ Value t96564 = add(({ const Value t96563 = get(t_48049, NM(1970), SITE(62802)); truthy(t96563) ? t96563 : Value(0.0); }), Value(0.4)); (num(t96564) / ((num(get(get(D10_48050, NM(957), SITE(62803)), NM(1970), SITE(62804))) * 1.6) + 0.4)); })));
}
// live 5206
Value w6879(const Call& c) { (void)c; Value self = c.self;    Value p_48322 = c[0]; Value S37_48323 = c[1]; Value D10_48324 = c[2]; Value v_48325 = c[3]; 
(void)({ const Value t97650 = TX(6053); set(get(p_48322, NM(7), SITE(63478)), NM(25), t97650, SITE(63479)); t97650; });
{ double i_48326 = 0.0;
for (; (i_48326 < 40.0); (i_48326 = (i_48326 + 1.0))) {
if (truthy(({ const Value t97652 = v_48325; ({ const Value t97653[] = {Value(({ double t97654 = ((i_48326 + 0.5) / 40.0); (t97654 * num(get(S37_48323, NM(303), SITE(63480)))); }))}; invoke(t97652, NM(219), SITE(63481), t97653, uint32_t(1)); }); }))) {
{
Value u_48327 = ({ const Value t97655 = self; ({ const Value t97656[] = {Value((i_48326 / 40.0))}; invoke(t97655, NM(665), SITE(63482), t97656, uint32_t(1)); }); });
(void)({ const Value t97657 = get(p_48322, NM(7), SITE(63483)); ({ const Value t97658[] = {({ const Value t97659 = self; ({ const Value t97660[] = {Value((i_48326 / 40.0))}; invoke(t97659, NM(108), SITE(63484), t97660, uint32_t(1)); }); }), add(Value(10.0), u_48327), Value(3.4), Value((36.0 - num(u_48327)))}; invoke(t97657, NM(44), SITE(63485), t97658, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t97661 = p_48322; ({ const Value t97662[] = {get(v_48325, NM(35), SITE(63486)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t97663 = v_48325; ({ const Value t97664[] = {TX(6053), TX(6054)}; invoke(t97663, NM(254), SITE(63487), t97664, uint32_t(2)); }); }), TX(6055), made(SHAPE(1156), {Value(20.0)})}; invoke(t97661, NM(2565), SITE(63488), t97662, uint32_t(7)); }); });
(void)({ const Value t97665 = p_48322; ({ const Value t97666[] = {get(v_48325, NM(927), SITE(63489)), Value(4.0), Value((-32.0)), Value(24.0), TX(6053), TX(6055), made(SHAPE(1157), {Value(3.0), Value(50.0)})}; invoke(t97665, NM(2565), SITE(63490), t97666, uint32_t(7)); }); });
return undefined;
}
// function 5996
Value w6955(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_48689 = c.fn->held_()[0]; const Value p_48684 = c.fn->held_()[1];  Value i_48697 = c[0]; Value f3_48698 = c[1]; 
if (less(f3_48698, b_48689, 2)) {
(void)({ const Value t98797 = self; ({ const Value t98798[] = {p_48684, Value(1.0), f3_48698, TX(6256), Value(14.0)}; invoke(t98797, NM(1626), SITE(64212), t98798, uint32_t(5)); }); });
}
return undefined;
}
// on 7040
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value p_49241 = c[0]; Value v_49242 = c[1]; 
(void)f8(p_49241, 0.0, 0.0, 4.7, ({ Value t100133 = get(v_49242, NM(927), SITE(65396)); (num(t100133) / num(get(v_49242, NM(2601), SITE(65397)))); }), TX(288), TX(5869));
(void)({ const Value t100134 = p_49241; ({ const Value t100135[] = {get(v_49242, NM(927), SITE(65398)), Value(0.0), Value(0.1), Value(2.1), TX(288)}; invoke(t100134, NM(2487), SITE(65399), t100135, uint32_t(5)); }); });
(void)({ const Value t100136 = p_49241; ({ const Value t100137[] = {get(G.U_21, NM(140), SITE(65400)), Value(0.0), Value(2.6), Value(1.05), TX(6394)}; invoke(t100136, NM(2602), SITE(65401), t100137, uint32_t(5)); }); });
return undefined;
}
// speedSet 8655
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value o_50034 = c[0]; 
for (Keys t102087(G.SPEED2_267); t102087.next();) { Value k_50035 = t102087.now();
if (!looseEqual(element(o_50034, k_50035), null)) {
(void)({ Value t102089 = G.set_269; ({ const double t102088 = num(element(o_50034, k_50035)); put(t102089, k_50035, Value(t102088)); t102088; }); });
}
}
return undefined;
}
// kh 9206
Value w7318(const Call& c) { Globals& G = *now_; (void)c;     Value p_50447 = c[0]; 
return ({ const Value t102863[] = {Value((Jround((num(p_50447) * 25.0)) * 100.0)), TX(1)}; call(G.dots_303, undefined, t102863, uint32_t(2)); });
}
// homeAt 9422
Value w7344(const Call& c) { (void)c;     Value K_50510 = c[0]; Value X_50511 = c[1]; Value t102949 = c[2]; if (t102949.undef()) t102949 = X_50511; Value X2_50512 = t102949; 
return ({ const Value t102950 = get(K_50510, NM(212), SITE(67881)); ({ const Value t102951[] = {Value(function(w7345, "", 1, {K_50510, X_50511, X2_50512}, 2))}; invoke(t102950, NM(370), SITE(67882), t102951, uint32_t(1)); }); });
}
// ground 11508
Value w7453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50916 = c[0]; Value z_50917 = c[1]; Value h4_50918 = c[2]; 
if (((({ Value t103549 = get(self, NM(120), SITE(68346)); equal(t103549, ({ 0.0; undefined; })); }) || less(X_50916, get(self, NM(120), SITE(68347)), 0)) || less(X_50916, get(self, NM(121), SITE(68348)), 1))) {
(void)({ const Value t103550 = self; ({ const Value t103551[] = {X_50916, X_50916}; invoke(t103550, NM(74), SITE(68349), t103551, uint32_t(2)); }); });
}
for (Walk t103552(get(self, NM(198), SITE(68350))); t103552.next();) { Value b_50919 = t103552.now();
{
double a2_50920 = ({ double t103553 = std::fabs((num(X_50916) - num(get(b_50919, NM(77), SITE(68351))))); (t103553 / num(get(b_50919, NM(360), SITE(68352)))); });
if (({ double t103555 = (a2_50920 * num(get(b_50919, NM(360), SITE(68353)))); less(Value(t103555), ({ const Value t103554[] = {b_50919}; call(G.wide_476, undefined, t103554, uint32_t(1)); }), 1); })) {
continue;
}
double q2_50921 = (1.0 - num(({ const Value t103556[] = {Value(a2_50920), Value(1.0), Value(1.6)}; call(G.ease_227, undefined, t103556, uint32_t(3)); }))); Value S37_50922 = ({ const Value t103557 = self; ({ const Value t103558[] = {b_50919, X_50916}; invoke(t103557, NM(362), SITE(68354), t103558, uint32_t(2)); }); }); Value n3_50923 = (truthy(S37_50922) ? element(S37_50922, 0.0) : (truthy(get(get(b_50919, NM(158), SITE(68357)), NM(351), SITE(68358))) ? element(({ const Value t103559 = self; ({ const Value t103560[] = {b_50919, X_50916, Value(true)}; invoke(t103559, NM(362), SITE(68355), t103560, uint32_t(3)); }); }), 0.0) : get(b_50919, NM(580), SITE(68356)))); Value F6_50924 = (truthy(S37_50922) ? element(S37_50922, 1.0) : n3_50923); Value L3_50925 = get(b_50919, NM(186), SITE(68359));
if (truthy(({ const Value t103562 = ({ const Value t103561 = S37_50922; !truthy(t103561) ? t103561 : Value(less(z_50917, n3_50923, 3)); }); !truthy(t103562) ? t103562 : Value(less(z_50917, F6_50924, 2)); }))) {
{
(void)(h4_50918 = Value(({ double t103564 = ({ Value t103563 = h4_50918; Jmax(num(t103563), (num(L3_50925) - 9.0)); }); Jmin(t103564, (num(L3_50925) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_50919, NM(158), SITE(68360)), NM(351), SITE(68361))) && !equal(get(b_50919, NM(56), SITE(68362)), TX(2127)))) {
{
double u_50928 = ({ double t103565 = (num(X_50916) - num(get(b_50919, NM(77), SITE(68363)))); (t103565 / num(get(b_50919, NM(360), SITE(68364)))); }); double v_50929 = ({ double t103566 = std::log((num(z_50917) / num(get(b_50919, NM(580), SITE(68365))))); (t103566 / num(get(b_50919, NM(115), SITE(68366)))); }); double e_50930 = Jhypot(u_50928, v_50929); double g_50931 = (({ double t103567 = (u_50928 / num(get(b_50919, NM(360), SITE(68367)))); Jhypot(t103567, (v_50929 / (num(get(b_50919, NM(115), SITE(68368))) * num(z_50917)))); }) / Jmax(e_50930, 0.01)); double d_50932 = Jmax(0.0, ((e_50930 - 1.0) / Jmax(g_50931, 0.000001)));
(void)(h4_50918 = ({ const Value t103568[] = {h4_50918, Value(({ Value t103570 = h4_50918; Jmin(num(t103570), num(add(({ Value t103569 = add(L3_50925, Value((less(z_50917, F6_50924, 1) ? 1.6 : 0.6))); add(t103569, Value((d_50932 * (less(z_50917, get(b_50919, NM(580), SITE(68369)), 1) ? 0.2 : 0.1)))); }), Value(((d_50932 * d_50932) / 700.0))))); })), ({ const Value t103571[] = {z_50917, Value((num(get(b_50919, NM(212), SITE(68370))) * 0.6)), Value((num(get(b_50919, NM(212), SITE(68371))) * 0.95))}; call(G.ease_227, undefined, t103571, uint32_t(3)); })}; call(G.mix3_225, undefined, t103568, uint32_t(3)); }));
double D10_50933 = ({ double t103572 = (Jmax(0.0, (a2_50920 - 1.0)) * num(get(b_50919, NM(360), SITE(68372)))); (t103572 + (Jmax(0.0, (num(z_50917) - (3.0 * num(get(b_50919, NM(352), SITE(68373)))))) * 0.12)); });
(void)(h4_50918 = Value(({ Value t103573 = h4_50918; Jmax(num(t103573), ((num(add(L3_50925, Value(0.4))) - (D10_50933 * 0.12)) - ((D10_50933 * D10_50933) / 700.0))); })));
}
}
double away3_50926 = (Jmax(0.0, (a2_50920 - 1.0)) * num(get(b_50919, NM(360), SITE(68374)))); double side7_50927 = ((away3_50926 * 0.22) + ((away3_50926 * away3_50926) / 700.0));
if (less(z_50917, n3_50923, 0)) {
{
Value eye4_50934 = ({ Value t103576 = ({ const Value t103574 = get(self, NM(4), SITE(68375)); ({ const Value t103575[] = {X_50916}; invoke(t103574, NM(40), SITE(68376), t103575, uint32_t(1)); }); }); add(t103576, Value(G.EYE2_470)); }); double cap4_50935 = ({ Value t103578 = add(L3_50925, Value(0.4)); Jmax(num(t103578), ({ double t103577 = ((num(eye4_50934) - (((num(eye4_50934) - num(L3_50925)) * num(z_50917)) / num(n3_50923))) - 0.25); (t103577 - (num(z_50917) * 0.0012)); })); });
(void)(h4_50918 = ({ const Value t103579[] = {h4_50918, Value(Jmin(num(h4_50918), cap4_50935)), Value(q2_50921)}; call(G.mix3_225, undefined, t103579, uint32_t(3)); }));
if (truthy(({ const Value t103581 = ({ const Value t103580 = get(get(b_50919, NM(158), SITE(68377)), NM(351), SITE(68378)); !truthy(t103580) ? t103580 : Value(less(z_50917, Value((num(get(b_50919, NM(212), SITE(68379))) * 0.8)), 1)); }); !truthy(t103581) ? t103581 : Value(less(z_50917, Value(60.0), 1)); }))) {
(void)(h4_50918 = ({ const Value t103582[] = {h4_50918, Value(({ Value t103584 = h4_50918; Jmin(num(t103584), num(add(({ Value t103583 = add(L3_50925, Value(0.3)); add(t103583, Value(((num(n3_50923) - num(z_50917)) * 0.03))); }), Value(side7_50927)))); })), ({ const Value t103585[] = {z_50917, Value(60.0), Value(110.0)}; call(G.ease_227, undefined, t103585, uint32_t(3)); })}; call(G.mix3_225, undefined, t103582, uint32_t(3)); }));
}
if (truthy(S37_50922)) {
(void)(h4_50918 = Value(({ Value t103586 = h4_50918; Jmax(num(t103586), num(add(L3_50925, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_50919, NM(56), SITE(68380)), TX(2127))) {
{
if (truthy(get(get(b_50919, NM(158), SITE(68381)), NM(351), SITE(68382)))) {
(void)(h4_50918 = ({ const Value t103587[] = {h4_50918, Value(({ Value t103590 = h4_50918; Jmin(num(t103590), num(add(({ Value t103589 = ({ Value t103588 = add(L3_50925, Value(1.6)); add(t103588, Value(((num(z_50917) - num(F6_50924)) * 0.2))); }); add(t103589, Value((Jpow((num(z_50917) - num(F6_50924)), 2.0) / 900.0))); }), Value(side7_50927)))); })), Value(1.0)}; call(G.mix3_225, undefined, t103587, uint32_t(3)); }));
}
if (truthy(({ const Value t103591 = get(get(b_50919, NM(158), SITE(68383)), NM(351), SITE(68384)); !truthy(t103591) ? t103591 : Value(less(z_50917, Value((num(F6_50924) * 9.0)), 0)); }))) {
(void)(h4_50918 = ({ const Value t103592[] = {h4_50918, Value(({ Value t103594 = h4_50918; Jmax(num(t103594), num(({ Value t103593 = add(L3_50925, Value(1.0)); add(t103593, Value(Jmin(7.0, ((num(z_50917) - num(F6_50924)) * 0.012)))); }))); })), Value(q2_50921)}; call(G.mix3_225, undefined, t103592, uint32_t(3)); }));
}
}
}
}
}
}
return h4_50918;
}
// winter 11575
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value doy_50950 = c[0]; 
return ({ const Value t103621[] = {Value(std::cos(({ double t103622 = ((num(doy_50950) - 28.0) / 365.0); (t103622 * G.TAU9_478); }))), Value(0.72), Value(0.93)}; call(G.ease_227, undefined, t103621, uint32_t(3)); });
}
// stationhall 13154
Value w7593(const Call& c) { Globals& G = *now_; (void)c;     Value K_51739 = c[0]; Value i_51740 = c[1]; Value T5_51741 = c[2]; 
Value P15_51742 = f128(K_51739, T5_51741, made(SHAPE(1281), {Value(1.0)})); double W9_51743 = 92.0; double H6_51744 = 24.0; Value gl_51745 = ({ const Value t105572 = K_51739; ({ const Value t105573[] = {({ const Value t105574 = K_51739; ({ const Value t105575[] = {({ const Value t105576 = K_51739; ({ const Value t105577[] = {({ const Value t105578 = get(K_51739, NM(186), SITE(69635)); ({ const Value t105579[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t105578, NM(282), SITE(69636), t105579, uint32_t(1)); }); }), get(get(K_51739, NM(186), SITE(69637)), NM(289), SITE(69638)), Value(0.3)}; invoke(t105576, NM(249), SITE(69639), t105577, uint32_t(3)); }); }), G.WARM4_422, Value((0.35 * num(({ const Value t105580 = get(K_51739, NM(186), SITE(69640)); ({ const Value t105581[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105580, NM(126), SITE(69641), t105581, uint32_t(4)); }); }))))}; invoke(t105574, NM(249), SITE(69642), t105575, uint32_t(3)); }); }), Value(0.96)}; invoke(t105572, NM(248), SITE(69643), t105573, uint32_t(2)); }); }); Value q2_51746 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t105582 = P15_51742; ({ const Value t105583[] = {Value((-W9_51743)), Value((-2.0)), Value((2.0 * W9_51743)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t105582, NM(107), SITE(69644), t105583, uint32_t(5)); }); });
{ double e_51748 = 0.0;
for (; (e_51748 < 12.0); (e_51748 = (e_51748 + 1.0))) {
(void)({ const Value t105585 = P15_51742; ({ const Value t105586[] = {listed({listed({Value((((-W9_51743) + 4.0) + (e_51748 * 15.4))), Value(0.0)}), listed({Value((((-W9_51743) + 4.0) + (e_51748 * 15.4))), Value(2.7)}), listed({Value((((-W9_51743) + 4.7) + (e_51748 * 15.4))), Value(4.0)}), listed({Value((((-W9_51743) + 6.4) + (e_51748 * 15.4))), Value(5.0)}), listed({Value((((-W9_51743) + 8.5) + (e_51748 * 15.4))), Value(5.3)}), listed({Value((((-W9_51743) + 10.6) + (e_51748 * 15.4))), Value(5.0)}), listed({Value((((-W9_51743) + 12.3) + (e_51748 * 15.4))), Value(4.0)}), listed({Value((((-W9_51743) + 13.0) + (e_51748 * 15.4))), Value(2.7)}), listed({Value((((-W9_51743) + 13.0) + (e_51748 * 15.4))), Value(0.0)})}), ({ const Value t105587 = K_51739; ({ const Value t105588[] = {({ const Value t105589 = K_51739; ({ const Value t105590[] = {({ const Value t105591 = get(K_51739, NM(186), SITE(69645)); ({ const Value t105592[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t105591, NM(282), SITE(69646), t105592, uint32_t(1)); }); }), G.WARM4_422, Value((0.6 * num(({ const Value t105593 = get(K_51739, NM(186), SITE(69647)); ({ const Value t105594[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t105593, NM(126), SITE(69648), t105594, uint32_t(4)); }); }))))}; invoke(t105589, NM(249), SITE(69649), t105590, uint32_t(3)); }); })}; invoke(t105587, NM(248), SITE(69650), t105588, uint32_t(1)); }); })}; invoke(t105585, NM(260), SITE(69651), t105586, uint32_t(2)); }); });
} }
for (Walk t105595(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t105595.next();) { const Value t105596 = listOf(t105595.now()); Value v_51749 = element(t105596, 0.0); Value k_51750 = element(t105596, 1.0);
{
Value x_51751 = ({ const Value t105597[] = {K_51739, v_51749, Value(9.0), add(k_51750, Value((num(get(i_51740, NM(131), SITE(69652))) * 0.01))), Value((less(k_51750, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t105597, uint32_t(5)); });
{ double e_51752 = 0.0;
for (; (e_51752 < 7.0); (e_51752 = (e_51752 + 1.0))) {
{
Value a2_51753 = add(x_51751, Value(((e_51752 - 3.5) * 25.0)));
if ((std::fabs(num(a2_51753)) > 330.0)) {
continue;
}
bool red_51754 = less(k_51750, Value(0.5), 0);
(void)({ const Value t105599 = P15_51742; ({ const Value t105600[] = {a2_51753, Value(5.6), Value(24.4), Value(3.9), (red_51754 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t105599, NM(107), SITE(69653), t105600, uint32_t(5)); }); });
(void)({ const Value t105601 = P15_51742; ({ const Value t105602[] = {a2_51753, Value(6.2), Value(24.4), Value(0.5), (red_51754 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t105601, NM(107), SITE(69654), t105602, uint32_t(6)); }); });
(void)({ const Value t105603 = P15_51742; ({ const Value t105604[] = {add(a2_51753, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(453), {Value(1.0)})}; invoke(t105603, NM(269), SITE(69655), t105604, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t105605 = P15_51742; ({ const Value t105606[] = {listed({listed({Value((-W9_51743)), Value(9.8)}), listed({Value((-W9_51743)), Value(15.0)}), listed({Value(((-W9_51743) + 3.0)), Value(20.0)}), listed({Value(((-W9_51743) + 8.0)), Value(H6_51744)}), listed({Value((W9_51743 - 8.0)), Value(H6_51744)}), listed({Value((W9_51743 - 3.0)), Value(20.0)}), listed({Value(W9_51743), Value(15.0)}), listed({Value(W9_51743), Value(9.8)})}), gl_51745}; invoke(t105605, NM(260), SITE(69656), t105606, uint32_t(2)); }); });
(void)({ const Value t105607 = P15_51742; ({ const Value t105608[] = {listed({listed({Value(((-W9_51743) + 6.0)), Value(H6_51744)}), listed({Value(((-W9_51743) + 9.0)), Value((H6_51744 + 3.0))}), listed({Value((W9_51743 - 9.0)), Value((H6_51744 + 3.0))}), listed({Value((W9_51743 - 6.0)), Value(H6_51744)})}), ({ const Value t105609 = P15_51742; ({ const Value t105610[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t105609, NM(264), SITE(69657), t105610, uint32_t(1)); }); })}; invoke(t105607, NM(260), SITE(69658), t105608, uint32_t(2)); }); });
Value l_51747 = Value(array());
{ double e_51755 = 0.0;
for (; (e_51755 <= 20.0); (e_51755 = (e_51755 + 1.0))) {
{
double a2_51756 = ((-W9_51743) + ((e_51755 * W9_51743) / 10.0));
(void)({ const Value t105612 = l_51747; ({ const Value t105613[] = {listed({listed({Value(a2_51756), Value(9.8)}), listed({Value(a2_51756), Value(15.4)}), listed({({ const Value t105614[] = {Value(a2_51756), Value(0.0), Value(0.02)}; call(G.mix3_225, undefined, t105614, uint32_t(3)); }), Value(H6_51744)})})}; invoke(t105612, NM(2), SITE(69659), t105613, uint32_t(1)); }); });
}
} }
(void)({ const Value t105615 = l_51747; ({ const Value t105616[] = {listed({listed({Value((-W9_51743)), Value(13.0)}), listed({Value(W9_51743), Value(13.0)})}), listed({listed({Value(((-W9_51743) + 1.6)), Value(17.6)}), listed({Value((W9_51743 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_51743) + 5.0)), Value(21.4)}), listed({Value((W9_51743 - 5.0)), Value(21.4)})})}; invoke(t105615, NM(2), SITE(69660), t105616, uint32_t(3)); }); });
(void)({ const Value t105617 = P15_51742; ({ const Value t105618[] = {l_51747, q2_51746, Value(Jmax(1.0, (0.34 * num(get(T5_51741, NM(250), SITE(69661))))))}; invoke(t105617, NM(261), SITE(69662), t105618, uint32_t(3)); }); });
(void)({ const Value t105619 = P15_51742; ({ const Value t105620[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t105621 = K_51739; ({ const Value t105622[] = {({ const Value t105623 = K_51739; ({ const Value t105624[] = {({ const Value t105625 = K_51739; ({ const Value t105626[] = {get(i_51740, NM(133), SITE(69663)), ({ const Value t105627 = get(K_51739, NM(186), SITE(69664)); ({ const Value t105628[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t105627, NM(282), SITE(69665), t105628, uint32_t(1)); }); })}; invoke(t105625, NM(299), SITE(69666), t105626, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t105629 = get(K_51739, NM(186), SITE(69667)); ({ const Value t105630[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105629, NM(126), SITE(69668), t105630, uint32_t(4)); }); }))))}; invoke(t105623, NM(249), SITE(69669), t105624, uint32_t(3)); }); })}; invoke(t105621, NM(248), SITE(69670), t105622, uint32_t(1)); }); })}; invoke(t105619, NM(246), SITE(69671), t105620, uint32_t(4)); }); });
(void)({ const Value t105631 = P15_51742; ({ const Value t105632[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t105633 = (num(get(get(K_51739, NM(146), SITE(69672)), NM(147), SITE(69673))) / 12.0); (t105633 * G.TAU7_420); })) * 1.4)), Value((28.6 + (std::cos(({ double t105634 = (num(get(get(K_51739, NM(146), SITE(69674)), NM(147), SITE(69675))) / 12.0); (t105634 * G.TAU7_420); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t105635 = get(get(K_51739, NM(146), SITE(69676)), NM(147), SITE(69677)); (num(t105635) * G.TAU7_420); })) * 2.1)), Value((28.6 + (std::cos(({ Value t105636 = get(get(K_51739, NM(146), SITE(69678)), NM(147), SITE(69679)); (num(t105636) * G.TAU7_420); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t105631, NM(261), SITE(69680), t105632, uint32_t(3)); }); });
(void)({ const Value t105637 = P15_51742; ({ const Value t105638[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_422, Value(0.22)}; invoke(t105637, NM(274), SITE(69681), t105638, uint32_t(5)); }); });
return undefined;
}
// function 14516
Value w7752(const Call& c) { (void)c;   const Value z_52475 = c.fn->held_()[0]; const double z2_52477 = num(c.fn->held_()[1]); const Value i_52470 = c.fn->held_()[2]; const double up6_52476 = num(c.fn->held_()[3]); const Value K_52469 = c.fn->held_()[4]; const double w_52478 = num(c.fn->held_()[5]);  Value e_52484 = c[0]; 
return f7751((num(e_52484) / 12.0), z_52475, z2_52477, i_52470, up6_52476, K_52469, w_52478);
}
// function 14520
Value w7755(const Call& c) { (void)c;   const Value c2_52472 = c.fn->held_()[0];  Value p_52488 = c[0]; Value e_52489 = c[1]; 
return ({ const Value t107657 = c2_52472; const Value t107658 = element(t107657, (truthy(e_52489) ? TX(106) : TX(107))); ({ const Value t107659[] = {Value(({ Value t107660 = element(p_52488, 0.0); (num(t107660) - (num(element(p_52488, 2.0)) / 2.0)); })), element(p_52488, 1.0)}; call(t107658, t107657, t107659, uint32_t(2)); }); });
}
// woodpile 14981
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value K_52672 = c[0]; Value q2_52673 = c[1]; Value T5_52674 = c[2]; 
const Value t108136 = K_52672; needObject(t108136); Value c2_52675 = get(t108136, NM(154), SITE(71356)); const Value t108137 = T5_52674; needObject(t108137); Value x_52676 = get(t108137, NM(7), SITE(71357)); Value y_52677 = get(t108137, NM(8), SITE(71358)); Value m3_52678 = get(t108137, NM(250), SITE(71359)); Value fill_52679 = get(t108137, NM(176), SITE(71360)); Value ink_52680 = get(t108137, NM(254), SITE(71361)); double w_52681 = (3.0 + (2.4 * num(({ const Value t108138 = T5_52674; ({ const Value t108139[] = {Value(1.0)}; invoke(t108138, NM(152), SITE(71362), t108139, uint32_t(1)); }); }))));
(void)({ const Value t108140 = T5_52674; ({ const Value t108141[] = {x_52676, y_52677, Value((w_52681 * 0.55))}; invoke(t108140, NM(330), SITE(71363), t108141, uint32_t(3)); }); });
(void)({ const Value t108143 = ({ const Value t108142[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_52679, undefined, t108142, uint32_t(1)); }); set(c2_52675, NM(25), t108143, SITE(71364)); t108143; });
(void)({ const Value t108144 = c2_52675; invoke(t108144, NM(174), SITE(71365), nullptr, uint32_t(0)); });
(void)({ const Value t108145 = c2_52675; ({ const Value t108146[] = {Value((num(x_52676) - ((w_52681 / 2.0) * num(m3_52678)))), y_52677}; invoke(t108145, NM(181), SITE(71366), t108146, uint32_t(2)); }); });
(void)({ const Value t108147 = c2_52675; ({ const Value t108148[] = {Value((num(x_52676) - ((w_52681 / 2.0) * num(m3_52678)))), Value((num(y_52677) - (1.52 * num(m3_52678))))}; invoke(t108147, NM(180), SITE(71367), t108148, uint32_t(2)); }); });
(void)({ const Value t108149 = c2_52675; ({ const Value t108150[] = {add(x_52676, Value(((w_52681 / 2.0) * num(m3_52678)))), Value((num(y_52677) - (1.7 * num(m3_52678))))}; invoke(t108149, NM(180), SITE(71368), t108150, uint32_t(2)); }); });
(void)({ const Value t108151 = c2_52675; ({ const Value t108152[] = {add(x_52676, Value(((w_52681 / 2.0) * num(m3_52678)))), y_52677}; invoke(t108151, NM(180), SITE(71369), t108152, uint32_t(2)); }); });
(void)({ const Value t108153 = c2_52675; invoke(t108153, NM(176), SITE(71370), nullptr, uint32_t(0)); });
(void)({ const Value t108155 = ({ const Value t108154[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_52679, undefined, t108154, uint32_t(1)); }); set(c2_52675, NM(25), t108155, SITE(71371)); t108155; });
(void)({ const Value t108156 = ink_52680; set(c2_52675, NM(173), t108156, SITE(71372)); t108156; });
(void)({ const double t108157 = 0.5; set(c2_52675, NM(177), Value(t108157), SITE(71373)); t108157; });
{ double b_52682 = 0.0;
for (; (b_52682 < 5.0); (b_52682 = (b_52682 + 1.0))) {
{ double e_52683 = 0.0;
for (; (e_52683 < ((w_52681 / 0.3) - 1.35)); (e_52683 = (e_52683 + 1.0))) {
{
(void)({ const Value t108160 = c2_52675; invoke(t108160, NM(174), SITE(71374), nullptr, uint32_t(0)); });
(void)({ const Value t108161 = c2_52675; ({ const Value t108162[] = {add(x_52676, Value((({ double t108163 = ((((-w_52681) / 2.0) + 0.17) + (e_52683 * 0.3)); (t108163 + (double(i32(b_52682) & i32(1.0)) * 0.12)); }) * num(m3_52678)))), Value((num(y_52677) - ((0.16 + (b_52682 * 0.28)) * num(m3_52678)))), Value((0.13 * num(m3_52678))), Value(0.0), Value(G.TAU11_637)}; invoke(t108161, NM(190), SITE(71375), t108162, uint32_t(5)); }); });
(void)({ const Value t108164 = c2_52675; invoke(t108164, NM(176), SITE(71376), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t108166 = ({ const Value t108165[] = {(less(get(K_52672, NM(347), SITE(71377)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_52679, undefined, t108165, uint32_t(1)); }); set(c2_52675, NM(25), t108166, SITE(71378)); t108166; });
(void)({ const Value t108167 = c2_52675; invoke(t108167, NM(174), SITE(71379), nullptr, uint32_t(0)); });
(void)({ const Value t108168 = c2_52675; ({ const Value t108169[] = {Value((num(x_52676) - (((w_52681 / 2.0) + 0.3) * num(m3_52678)))), Value((num(y_52677) - (1.5 * num(m3_52678))))}; invoke(t108168, NM(181), SITE(71380), t108169, uint32_t(2)); }); });
(void)({ const Value t108170 = c2_52675; ({ const Value t108171[] = {add(x_52676, Value((((w_52681 / 2.0) + 0.3) * num(m3_52678)))), Value((num(y_52677) - (1.7 * num(m3_52678))))}; invoke(t108170, NM(180), SITE(71381), t108171, uint32_t(2)); }); });
(void)({ const Value t108172 = c2_52675; ({ const Value t108173[] = {add(x_52676, Value((((w_52681 / 2.0) + 0.3) * num(m3_52678)))), Value((num(y_52677) - (1.86 * num(m3_52678))))}; invoke(t108172, NM(180), SITE(71382), t108173, uint32_t(2)); }); });
(void)({ const Value t108174 = c2_52675; ({ const Value t108175[] = {Value((num(x_52676) - (((w_52681 / 2.0) + 0.3) * num(m3_52678)))), Value((num(y_52677) - (1.68 * num(m3_52678))))}; invoke(t108174, NM(180), SITE(71383), t108175, uint32_t(2)); }); });
(void)({ const Value t108176 = c2_52675; invoke(t108176, NM(179), SITE(71384), nullptr, uint32_t(0)); });
(void)({ const Value t108177 = c2_52675; invoke(t108177, NM(176), SITE(71385), nullptr, uint32_t(0)); });
(void)({ const double t108178 = 0.8; set(c2_52675, NM(177), Value(t108178), SITE(71386)); t108178; });
(void)({ const Value t108179 = c2_52675; invoke(t108179, NM(178), SITE(71387), nullptr, uint32_t(0)); });
return undefined;
}
// band 15323
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value K_52831 = c[0]; Value q2_52832 = c[1]; Value T5_52833 = c[2]; 
const Value t108739 = K_52831; needObject(t108739); Value c2_52834 = get(t108739, NM(154), SITE(71819)); const Value t108740 = T5_52833; needObject(t108740); Value m3_52835 = get(t108740, NM(250), SITE(71820));
{ double j_52836 = 0.0;
for (; (j_52836 < 9.0); (j_52836 = (j_52836 + 1.0))) {
{
Value X_52837 = ({ Value t108742 = get(q2_52832, NM(77), SITE(71821)); add(t108742, Value(((j_52836 - 4.0) * 1.35))); }); const Value t108745 = listOf(({ const Value t108743 = T5_52833; ({ const Value t108744[] = {X_52837}; invoke(t108743, NM(53), SITE(71822), t108744, uint32_t(1)); }); })); Value x_52838 = element(t108745, 0.0); Value y_52839 = element(t108745, 1.0);
(void)({ const Value t108746 = K_52831; ({ const Value t108747[] = {X_52837, get(q2_52832, NM(133), SITE(71823)), made(SHAPE(1306), {TX(6623), TX(6624), Value(2.0), TX(6625), Value(1.0), TX(664)})}; invoke(t108746, NM(151), SITE(71824), t108747, uint32_t(3)); }); });
(void)({ const Value t108751 = ({ const Value t108750 = ({ const Value t108748 = T5_52833; ({ const Value t108749[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t108748, NM(176), SITE(71825), t108749, uint32_t(1)); }); }); set(c2_52834, NM(25), t108750, SITE(71826)); t108750; }); set(c2_52834, NM(173), t108751, SITE(71827)); t108751; });
if ((Jmod(j_52836, 4.0) == 3.0)) {
{
(void)({ const Value t108754 = ({ const Value t108752 = T5_52833; ({ const Value t108753[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t108752, NM(176), SITE(71828), t108753, uint32_t(1)); }); }); set(c2_52834, NM(25), t108754, SITE(71829)); t108754; });
(void)({ const Value t108755 = c2_52834; invoke(t108755, NM(174), SITE(71830), nullptr, uint32_t(0)); });
(void)({ const Value t108756 = c2_52834; ({ const Value t108757[] = {add(x_52838, Value((0.4 * num(m3_52835)))), Value((num(y_52839) - (1.05 * num(m3_52835)))), Value((0.2 * num(m3_52835))), Value((0.42 * num(m3_52835))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t108756, NM(175), SITE(71831), t108757, uint32_t(7)); }); });
(void)({ const Value t108758 = c2_52834; invoke(t108758, NM(176), SITE(71832), nullptr, uint32_t(0)); });
(void)({ const Value t108759 = get(T5_52833, NM(254), SITE(71833)); set(c2_52834, NM(173), t108759, SITE(71834)); t108759; });
(void)({ const double t108760 = 0.7; set(c2_52834, NM(177), Value(t108760), SITE(71835)); t108760; });
(void)({ const Value t108761 = c2_52834; invoke(t108761, NM(178), SITE(71836), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t108762 = Jmax(1.0, (0.07 * num(m3_52835))); set(c2_52834, NM(177), Value(t108762), SITE(71837)); t108762; });
(void)({ const Value t108763 = c2_52834; invoke(t108763, NM(174), SITE(71838), nullptr, uint32_t(0)); });
(void)({ const Value t108764 = c2_52834; ({ const Value t108765[] = {add(x_52838, Value((0.16 * num(m3_52835)))), Value((num(y_52839) - (1.5 * num(m3_52835))))}; invoke(t108764, NM(181), SITE(71839), t108765, uint32_t(2)); }); });
(void)({ const Value t108766 = c2_52834; ({ const Value t108767[] = {add(x_52838, Value((0.7 * num(m3_52835)))), Value((num(y_52839) - (1.46 * num(m3_52835))))}; invoke(t108766, NM(180), SITE(71840), t108767, uint32_t(2)); }); });
(void)({ const Value t108768 = c2_52834; invoke(t108768, NM(178), SITE(71841), nullptr, uint32_t(0)); });
(void)({ const Value t108769 = c2_52834; invoke(t108769, NM(174), SITE(71842), nullptr, uint32_t(0)); });
(void)({ const Value t108770 = c2_52834; ({ const Value t108771[] = {add(x_52838, Value((0.66 * num(m3_52835)))), Value((num(y_52839) - (1.47 * num(m3_52835))))}; invoke(t108770, NM(181), SITE(71843), t108771, uint32_t(2)); }); });
(void)({ const Value t108772 = c2_52834; ({ const Value t108773[] = {add(x_52838, Value((0.92 * num(m3_52835)))), Value((num(y_52839) - (1.64 * num(m3_52835))))}; invoke(t108772, NM(180), SITE(71844), t108773, uint32_t(2)); }); });
(void)({ const Value t108774 = c2_52834; ({ const Value t108775[] = {add(x_52838, Value((0.92 * num(m3_52835)))), Value((num(y_52839) - (1.3 * num(m3_52835))))}; invoke(t108774, NM(180), SITE(71845), t108775, uint32_t(2)); }); });
(void)({ const Value t108776 = c2_52834; invoke(t108776, NM(176), SITE(71846), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t108777 = K_52831; ({ const Value t108778[] = {add(get(q2_52832, NM(77), SITE(71847)), Value(7.4)), get(q2_52832, NM(133), SITE(71848)), ({ Obj* t108779 = object(5); copyInto(t108779, ({ const Value t108780 = K_52831; ({ const Value t108781[] = {get(q2_52832, NM(135), SITE(71849))}; invoke(t108780, NM(368), SITE(71850), t108781, uint32_t(1)); }); })); t108779->put(NM(138), TX(1015)); t108779->put(NM(139), Value((-1.0))); t108779->put(NM(98), Value(2.0)); t108779->put(NM(99), TX(6625)); Value{t108779}; })}; invoke(t108777, NM(151), SITE(71851), t108778, uint32_t(3)); }); });
return undefined;
}
// painter 15615
Value w7817(const Call& c) { (void)c;     Value K_52974 = c[0]; Value q2_52975 = c[1]; Value T5_52976 = c[2]; 
const Value t109275 = K_52974; needObject(t109275); Value c2_52977 = get(t109275, NM(154), SITE(72241)); const Value t109276 = T5_52976; needObject(t109276); Value x_52978 = get(t109276, NM(7), SITE(72242)); Value y_52979 = get(t109276, NM(8), SITE(72243)); Value m3_52980 = get(t109276, NM(250), SITE(72244));
(void)({ const Value t109277 = get(T5_52976, NM(254), SITE(72245)); set(c2_52977, NM(173), t109277, SITE(72246)); t109277; });
(void)({ const double t109278 = 1.0; set(c2_52977, NM(177), Value(t109278), SITE(72247)); t109278; });
(void)({ const Value t109279 = c2_52977; invoke(t109279, NM(174), SITE(72248), nullptr, uint32_t(0)); });
(void)({ const Value t109280 = c2_52977; ({ const Value t109281[] = {Value((num(x_52978) - (0.5 * num(m3_52980)))), y_52979}; invoke(t109280, NM(181), SITE(72249), t109281, uint32_t(2)); }); });
(void)({ const Value t109282 = c2_52977; ({ const Value t109283[] = {x_52978, Value((num(y_52979) - (1.8 * num(m3_52980))))}; invoke(t109282, NM(180), SITE(72250), t109283, uint32_t(2)); }); });
(void)({ const Value t109284 = c2_52977; ({ const Value t109285[] = {add(x_52978, Value((0.5 * num(m3_52980)))), y_52979}; invoke(t109284, NM(180), SITE(72251), t109285, uint32_t(2)); }); });
(void)({ const Value t109286 = c2_52977; invoke(t109286, NM(178), SITE(72252), nullptr, uint32_t(0)); });
(void)({ const Value t109289 = ({ const Value t109287 = T5_52976; ({ const Value t109288[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t109287, NM(176), SITE(72253), t109288, uint32_t(1)); }); }); set(c2_52977, NM(25), t109289, SITE(72254)); t109289; });
(void)({ const Value t109290 = c2_52977; invoke(t109290, NM(174), SITE(72255), nullptr, uint32_t(0)); });
(void)({ const Value t109291 = c2_52977; ({ const Value t109292[] = {Value((num(x_52978) - (0.5 * num(m3_52980)))), Value((num(y_52979) - (1.6 * num(m3_52980)))), Value((1.0 * num(m3_52980))), Value((0.75 * num(m3_52980)))}; invoke(t109291, NM(229), SITE(72256), t109292, uint32_t(4)); }); });
(void)({ const Value t109293 = c2_52977; invoke(t109293, NM(176), SITE(72257), nullptr, uint32_t(0)); });
(void)({ const Value t109294 = c2_52977; invoke(t109294, NM(178), SITE(72258), nullptr, uint32_t(0)); });
(void)({ const Value t109297 = ({ const Value t109295 = T5_52976; ({ const Value t109296[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t109295, NM(176), SITE(72259), t109296, uint32_t(1)); }); }); set(c2_52977, NM(25), t109297, SITE(72260)); t109297; });
(void)({ const Value t109298 = c2_52977; ({ const Value t109299[] = {Value((num(x_52978) - (0.44 * num(m3_52980)))), Value((num(y_52979) - (1.54 * num(m3_52980)))), Value((0.88 * num(m3_52980))), Value((0.3 * num(m3_52980)))}; invoke(t109298, NM(44), SITE(72261), t109299, uint32_t(4)); }); });
(void)({ const Value t109302 = ({ const Value t109300 = T5_52976; ({ const Value t109301[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t109300, NM(176), SITE(72262), t109301, uint32_t(1)); }); }); set(c2_52977, NM(25), t109302, SITE(72263)); t109302; });
(void)({ const Value t109303 = c2_52977; ({ const Value t109304[] = {Value((num(x_52978) - (0.44 * num(m3_52980)))), Value((num(y_52979) - (1.24 * num(m3_52980)))), Value((0.88 * num(m3_52980))), Value((0.33 * num(m3_52980)))}; invoke(t109303, NM(44), SITE(72264), t109304, uint32_t(4)); }); });
(void)({ const Value t109305 = K_52974; ({ const Value t109306[] = {add(get(q2_52975, NM(77), SITE(72265)), Value(1.1)), get(q2_52975, NM(133), SITE(72266)), ({ Obj* t109307 = object(5); copyInto(t109307, ({ const Value t109308 = K_52974; ({ const Value t109309[] = {get(q2_52975, NM(135), SITE(72267))}; invoke(t109308, NM(368), SITE(72268), t109309, uint32_t(1)); }); })); t109307->put(NM(138), TX(696)); t109307->put(NM(139), Value((-1.0))); t109307->put(NM(98), Value(2.0)); t109307->put(NM(99), TX(6604)); Value{t109307}; })}; invoke(t109305, NM(151), SITE(72269), t109306, uint32_t(3)); }); });
return undefined;
}
// function 17228
Value w7910(const Call& c) { Globals& G = *now_; (void)c;     Value K_53776 = c[0]; Value i_53777 = c[1]; Value T5_53778 = c[2]; 
return ({ const Value t111827 = G.sights3_677; ({ const Value t111828[] = {K_53776, i_53777, T5_53778}; invoke(t111827, NM(2712), SITE(73796), t111828, uint32_t(3)); }); });
}
// saw 17459
Value w7935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53962 = c[0]; Value r_53963 = c[1]; Value s2_53964 = c[2]; 
double n3_53965 = (4.0 + double(i32((num(({ const Value t112198[] = {Value(2.0)}; call(r_53963, undefined, t112198, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_53966 = 9.0; double a2_53967 = (((-n3_53965) * w_53966) / 2.0); Value q2_53968 = ({ Value t112200 = G.BRICKS_694; element(t112200, double(i32((num(({ const Value t112199[] = {Value(3.0)}; call(r_53963, undefined, t112199, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_53969 = 0.0;
for (; (e_53969 < n3_53965); (e_53969 = (e_53969 + 1.0))) {
{
(void)({ const Value t112202 = P15_53962; ({ const Value t112203[] = {listed({listed({Value((a2_53967 + (e_53969 * w_53966))), Value((-1.0))}), listed({Value((a2_53967 + (e_53969 * w_53966))), Value(11.0)}), listed({Value((a2_53967 + ((e_53969 + 1.0) * w_53966))), Value(7.0)}), listed({Value((a2_53967 + ((e_53969 + 1.0) * w_53966))), Value((-1.0))})}), q2_53968}; invoke(t112202, NM(260), SITE(74023), t112203, uint32_t(2)); }); });
(void)({ const Value t112204 = P15_53962; ({ const Value t112205[] = {Value(((a2_53967 + (e_53969 * w_53966)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_53964, Value(e_53969)), made(SHAPE(453), {Value(1.0)})}; invoke(t112204, NM(269), SITE(74024), t112205, uint32_t(10)); }); });
}
} }
if (less(({ const Value t112206[] = {Value(4.0)}; call(r_53963, undefined, t112206, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t112207 = P15_53962; ({ const Value t112208[] = {Value((a2_53967 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t112209[] = {Value(5.0)}; call(r_53963, undefined, t112209, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t112207, NM(270), SITE(74025), t112208, uint32_t(6)); }); });
if (less(({ const Value t112210[] = {Value(6.0)}; call(r_53963, undefined, t112210, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t112211 = P15_53962; ({ const Value t112212[] = {Value((a2_53967 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t112213[] = {Value(5.0)}; call(r_53963, undefined, t112213, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t112211, NM(275), SITE(74026), t112212, uint32_t(7)); }); });
}
}
}
return undefined;
}
// quayanglers 18697
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K_54367 = c[0]; Value q2_54368 = c[1]; Value T5_54369 = c[2]; 
Value P15_54370 = f128(K_54367, T5_54369, undefined); Value R4_54371 = ({ const Value t112954 = get(({ Value t112952 = get(K_54367, NM(389), SITE(74501)); element(t112952, get(K_54367, NM(390), SITE(74502))); }), NM(437), SITE(74503)); truthy(t112954) ? t112954 : get(({ Value t112953 = get(K_54367, NM(389), SITE(74504)); element(t112953, get(K_54367, NM(392), SITE(74505))); }), NM(437), SITE(74506)); });
if (((!truthy(({ const Value t112955[] = {K_54367}; call(G.out_742, undefined, t112955, uint32_t(1)); })) || !truthy(R4_54371)) || ({ Value t112958 = ({ const Value t112956 = get(K_54367, NM(78), SITE(74507)); ({ const Value t112957[] = {get(q2_54368, NM(77), SITE(74508)), Value(100.0)}; invoke(t112956, NM(53), SITE(74509), t112957, uint32_t(2)); }); }); less(t112958, add(get(R4_54371, NM(438), SITE(74510)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_54373 = 0.0;
for (; (e_54373 < 3.0); (e_54373 = (e_54373 + 1.0))) {
{
double a2_54374 = ((e_54373 - 1.0) * 4.4);
(void)({ const Value t112960[] = {K_54367, q2_54368, Value(a2_54374), made(SHAPE(1335), {(truthy(double(i32(e_54373) & i32(1.0))) ? TX(696) : TX(921)), TX(55), Value((-1.0)), Value((1.0 + double(i32(e_54373) & i32(1.0)))), ({ Value t112961 = listed({TX(424), TX(6662), TX(1113)}); element(t112961, e_54373); })}), Value(e_54373)}; call(G.one2_744, undefined, t112960, uint32_t(5)); });
(void)({ const Value t112962 = P15_54370; ({ const Value t112963[] = {listed({listed({listed({Value((a2_54374 - 0.4)), Value(0.9)}), listed({Value((a2_54374 - 2.4)), Value(3.1)}), listed({Value((a2_54374 - 3.6)), Value(3.4)})})}), get(P15_54370, NM(254), SITE(74511)), Value(0.9)}; invoke(t112962, NM(261), SITE(74512), t112963, uint32_t(3)); }); });
(void)({ const Value t112964 = P15_54370; ({ const Value t112965[] = {Value((a2_54374 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t112964, NM(107), SITE(74513), t112965, uint32_t(5)); }); });
}
} }
const Value t112966 = K_54367; needObject(t112966); Value c2_54372 = get(t112966, NM(154), SITE(74514));
(void)({ const Value t112967 = c2_54372; invoke(t112967, NM(174), SITE(74515), nullptr, uint32_t(0)); });
{ double e_54375 = 0.0;
for (; (e_54375 < 4.0); (e_54375 = (e_54375 + 1.0))) {
(void)({ const Value t112969 = K_54367; ({ const Value t112970[] = {c2_54372, ({ const Value t112971 = P15_54370; ({ const Value t112972[] = {Value((std::sin(({ double t112973 = (num(get(K_54367, NM(148), SITE(74516))) * 0.5); (t112973 + (e_54375 * 2.0)); })) * 6.0))}; invoke(t112971, NM(108), SITE(74517), t112972, uint32_t(1)); }); }), ({ const Value t112974 = P15_54370; ({ const Value t112975[] = {Value((6.0 + (1.5 * std::sin(({ double t112976 = (num(get(K_54367, NM(148), SITE(74518))) * 0.8); (t112976 + e_54375); })))))}; invoke(t112974, NM(256), SITE(74519), t112975, uint32_t(1)); }); }), Value((0.55 * num(get(P15_54370, NM(250), SITE(74520))))), Value(({ double t112977 = (num(get(K_54367, NM(148), SITE(74521))) * 19.0); (t112977 + e_54375); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t112969, NM(1509), SITE(74522), t112970, uint32_t(8)); }); });
} }
(void)({ const Value t112978 = get(T5_54369, NM(254), SITE(74523)); set(c2_54372, NM(173), t112978, SITE(74524)); t112978; });
(void)({ const double t112979 = 1.1; set(c2_54372, NM(177), Value(t112979), SITE(74525)); t112979; });
(void)({ const Value t112980 = c2_54372; invoke(t112980, NM(178), SITE(74526), nullptr, uint32_t(0)); });
return undefined;
}
// ropes 18908
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value K_54482 = c[0]; Value q2_54483 = c[1]; Value T5_54484 = c[2]; 
if (!truthy(({ const Value t113273[] = {K_54482}; call(G.out_742, undefined, t113273, uint32_t(1)); }))) {
return undefined;
}
Value g_54485 = ({ const Value t113274[] = {K_54482, Value(70.0), Value(1.15), Value((num(({ const Value t113275 = T5_54484; ({ const Value t113276[] = {Value(1.0)}; invoke(t113275, NM(152), SITE(74709), t113276, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113274, uint32_t(4)); });
{ double e_54486 = 0.0;
for (; (e_54486 < 2.0); (e_54486 = (e_54486 + 1.0))) {
(void)({ const Value t113278 = K_54482; ({ const Value t113279[] = {Value(({ Value t113282 = ({ Value t113280 = get(q2_54483, NM(77), SITE(74710)); add(t113280, get(g_54485, NM(7), SITE(74711))); }); (num(t113282) - (({ Value t113281 = get(g_54485, NM(139), SITE(74712)); (num(t113281) * e_54486); }) * 1.4)); })), get(q2_54483, NM(133), SITE(74713)), ({ Obj* t113283 = object(7); copyInto(t113283, ({ const Value t113284 = K_54482; ({ const Value t113285[] = {({ Value t113286 = get(q2_54483, NM(135), SITE(74714)); add(t113286, Value(e_54486)); })}; invoke(t113284, NM(368), SITE(74715), t113285, uint32_t(1)); }); })); t113283->put(NM(136), Value(({ double t113287 = (num(get(g_54485, NM(105), SITE(74716))) * 4.4); (t113287 + e_54486); }))); t113283->put(NM(139), get(g_54485, NM(139), SITE(74717))); t113283->put(NM(57), TX(76)); t113283->put(NM(163), ({ Value t113288 = listed({TX(6629), TX(1017)}); element(t113288, e_54486); })); t113283->put(NM(98), Value(4.0)); t113283->put(NM(99), ({ Value t113289 = listed({TX(6678), TX(6607)}); element(t113289, e_54486); })); Value{t113283}; })}; invoke(t113278, NM(151), SITE(74718), t113279, uint32_t(3)); }); });
} }
return undefined;
}
// function 19111
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value g_54601 = c.fn->held_()[0]; const Value r_54609 = c.fn->held_()[1]; const Value a2_54608 = c.fn->held_()[2];  Value e_54610 = c[0]; 
double u_54611 = ({ double t113624 = ((num(get(g_54601, NM(105), SITE(74934))) / num(r_54609)) * (-1.0)); (t113624 + ((num(e_54610) * G.TAU7_420) / 6.0)); });
return listed({listed({Value((num(a2_54608) - (std::cos(u_54611) * num(r_54609)))), Value((num(r_54609) - (std::sin(u_54611) * num(r_54609))))}), listed({add(a2_54608, Value((std::cos(u_54611) * num(r_54609)))), add(r_54609, Value((std::sin(u_54611) * num(r_54609))))})});
}
// clock2 20476
Value w8123(const Call& c) { (void)c;     Value start3_54835 = c[0]; Value rate_54836 = c[1]; Value seconds_54837 = c[2]; 
return add(start3_54835, Value(((num(seconds_54837) * num(rate_54836)) / 3600.0)));
}
// walk 20660
Value w8141(const Call& c) { (void)c;     Value o_54919 = c[0]; 
return Value((equal(get(o_54919, NM(158), SITE(75298)), TX(2016)) ? 2.0 : 4.0));
}
// rnd 22812
Value w8273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115549 = get(self, NM(550), SITE(76466)); invoke(t115549, NM(1295), SITE(76467), nullptr, uint32_t(0)); });
}
// tailOf 23340
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value o_55622 = c[0]; 
Value p_55623 = ({ const Value t116163[] = {o_55622}; call(G.partsOf_946, undefined, t116163, uint32_t(1)); }); double way3_55624 = (truthy(({ Value t116166; t116166 = ({ const Value t116167 = p_55623; if (t116167.none()) goto L116165; element(t116167, 1.0); }); L116165: t116166; })) ? (num(get(element(p_55623, 1.0), NM(58), SITE(77162))) * 0.75) : (less(({ const Value t116164 = get(o_55622, NM(58), SITE(77164)); truthy(t116164) ? t116164 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_55622, NM(58), SITE(77163))) * 0.4) : 0.0));
return Value((truthy(way3_55624) ? Jmin(1.6, ((1.45 * way3_55624) / Jmax(5.0, num(({ const Value t116168 = get(o_55622, NM(182), SITE(77165)); truthy(t116168) ? t116168 : Value(0.0); }))))) : 0.0));
}
// ridden 23548
Value w8338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55740 = c[0]; Value d_55741 = c[1]; Value dz_55742 = c[2]; Value a2_55743 = c[3]; 
double m3_55744 = (num(dz_55742) * num(get(o_55740, NM(139), SITE(77415))));
return ((std::fabs(m3_55744) < 0.02) ? Value(0.0) : add(f470(f469(o_55740, m3_55744, a2_55743, ({ Value t116427 = ({ const Value t116424 = self; ({ const Value t116425[] = {o_55740}; invoke(t116424, NM(1614), SITE(77416), t116425, uint32_t(1)); }); }); Jmin(num(t116427), num(({ const Value t116426[] = {o_55740}; call(G.slide_963, undefined, t116426, uint32_t(1)); }))); })), d_55741, m3_55744), Value(0.06)));
}
// sittalk 26131
Value w8532(const Call& c) { Globals& G = *now_; (void)c;     Value t_56868 = c[0]; 
return made(SHAPE(1420), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t119879[] = {Value((num(t_56868) * 2.2))}; call(G.sin2_1004, undefined, t119879, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t119880[] = {Value((num(t_56868) * 3.0))}; call(G.sin2_1004, undefined, t119880, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t119881[] = {Value((num(t_56868) * 2.0))}; call(G.sin2_1004, undefined, t119881, uint32_t(1)); }))))});
}
// sitguitar 26160
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value t_56887 = c[0]; 
return made(SHAPE(1420), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t119916[] = {Value((num(t_56887) * 9.0))}; call(G.sin2_1004, undefined, t119916, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t119917[] = {Value((num(t_56887) * 2.0))}; call(G.sin2_1004, undefined, t119917, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t119918[] = {Value(0.0), ({ const Value t119919[] = {Value((num(t_56887) * 9.0))}; call(G.sin2_1004, undefined, t119919, uint32_t(1)); })}; call(G.max2_1007, undefined, t119918, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t119920[] = {Value((num(t_56887) * 4.5))}; call(G.sin2_1004, undefined, t119920, uint32_t(1)); })))))});
}
// up 26183
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value t_56904 = c[0]; 
return made(SHAPE(928), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t119954[] = {Value((num(t_56904) * 20.0))}; call(G.sin2_1004, undefined, t119954, uint32_t(1)); })))))});
}
// over 26261
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value t_56960 = c[0]; 
return made(SHAPE(1409), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t120044[] = {Value((num(t_56960) * 6.0))}; call(G.sin2_1004, undefined, t120044, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// trundle 26269
Value w8618(const Call& c) { Globals& G = *now_; (void)c;     Value t_56966 = c[0]; 
return made(SHAPE(1417), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t120049[] = {Value((num(t_56966) * 6.0))}; call(G.sin2_1004, undefined, t120049, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// function 32182
Value w8856(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_57989 = c.fn->held_()[0]; const Value id_57987 = c.fn->held_()[1]; const Value i_57988 = c.fn->held_()[2];  Value x_57991 = c[0]; 
if (truthy(front6_57989)) {
return ({ const Value t122588 = element(G.AHEAD_1245, id_57987); !t122588.none() ? t122588 : Value(5.35); });
}
if (equal(id_57987, TX(57))) {
{
Value k_57992 = ({ const Value t122589[] = {get(i_57988, NM(393), SITE(82756)), get(i_57988, NM(494), SITE(82757))}; call(G.pumpsOf_300, undefined, t122589, uint32_t(2)); });
if (!equal(k_57992, TX(694))) {
return Value((equal(k_57992, TX(1849)) ? 6.0 : 5.75));
}
double n3_57993 = 0.0;
while (((n3_57993 < 3.0) && less(x_57991, element(({ Value t122590 = G.THATCH3_1244; element(t122590, (n3_57993 + 1.0)); }), 0.0), 1))) {
(n3_57993 = (n3_57993 + 1.0));
}
const Value t122592 = listOf(({ Value t122591 = G.THATCH3_1244; element(t122591, n3_57993); })); Value a2_57994 = element(t122592, 0.0); Value h4_57995 = element(t122592, 1.0); const Value t122594 = listOf(({ Value t122593 = G.THATCH3_1244; element(t122593, (n3_57993 + 1.0)); })); Value b_57996 = element(t122594, 0.0); Value j_57997 = element(t122594, 1.0);
return Value((num(add(h4_57995, Value(({ double t122596 = ({ double t122595 = (num(j_57997) - num(h4_57995)); (t122595 * (num(x_57991) - num(a2_57994))); }); (t122596 / (num(b_57996) - num(a2_57994))); })))) - 0.08));
}
}
return ({ const Value t122599 = element(G.TOPS2_1242, id_57987); !t122599.none() ? t122599 : (equal(get(i_57988, NM(116), SITE(82760)), TX(212)) ? Value((5.25 + (num(x_57991) * 0.0136))) : ({ const Value t122598 = ({ Value t122597 = G.OWN3_1243; element(t122597, get(i_57988, NM(116), SITE(82758))); }); !t122598.none() ? t122598 : get(G.OWN3_1243, NM(540), SITE(82759)); })); });
}
// reach3 32813
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58235 = c[0]; Value name_58236 = c[1]; 
Value w_58237 = ({ const Value t123461 = G.WIDE4_1275; ({ const Value t123462[] = {element(S37_58235, name_58236)}; invoke(t123461, NM(191), SITE(83643), t123462, uint32_t(1)); }); });
if (({ Value t123463 = w_58237; equal(t123463, ({ 0.0; undefined; })); })) {
{
(void)(w_58237 = Value(0.6));
for (Walk t123464(listed({element(S37_58235, name_58236), element(S37_58235, add(name_58236, TX(108)))})); t123464.next();) { Value l_58238 = t123464.now();
for (Walk t123465(({ const Value t123466 = l_58238; truthy(t123466) ? t123466 : Value(array()); })); t123465.next();) { Value g_58239 = t123465.now();
for (Walk t123467((truthy(get(g_58239, NM(223), SITE(83645))) ? get(g_58239, NM(223), SITE(83644)) : listed({g_58239}))); t123467.next();) { Value q2_58240 = t123467.now();
for (Walk t123468(q2_58240); t123468.next();) { Value p_58241 = t123468.now();
(void)(w_58237 = Value(({ Value t123469 = w_58237; double t123470 = (std::fabs(num(element(p_58241, 0.0))) + 0.02); Jmax(Jmax(num(t123469), t123470), (less(lengthOf(p_58241, SITE(83646)), Value(2.0), 1) ? (std::fabs(num(element(p_58241, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t123471 = G.WIDE4_1275; ({ const Value t123472[] = {element(S37_58235, name_58236), w_58237}; invoke(t123471, NM(194), SITE(83647), t123472, uint32_t(2)); }); });
}
}
return w_58237;
}
// function 33188
Value w8951(const Call& c) { (void)c;     Value a2_58352 = c[0]; 
(void)({ const double t124040 = 0.0; set(a2_58352, NM(476), Value(t124040), SITE(84060)); t124040; });
(void)({ const Value t124041 = TX(65); set(a2_58352, NM(138), t124041, SITE(84061)); t124041; });
return undefined;
}
// function 37462
static Sleeper g9010(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58514 = c[0]; 
Value s2_58515 = ({ const Value t124879 = S37_58514; ({ const Value t124880[] = {TX(12), TX(9)}; invoke(t124879, NM(946), SITE(84683), t124880, uint32_t(2)); }); }); Value a2_58516 = ({ const Value t124881 = S37_58514; ({ const Value t124882[] = {({ const Value t124883 = S37_58514; ({ const Value t124884[] = {TX(715), TX(943), TX(39)}; invoke(t124883, NM(946), SITE(84684), t124884, uint32_t(3)); }); }), s2_58515}; invoke(t124881, NM(947), SITE(84685), t124882, uint32_t(2)); }); }); Value b_58517 = ({ const Value t124885 = S37_58514; ({ const Value t124886[] = {TX(1279), get(a2_58516, NM(7), SITE(84686)), add(get(S37_58514, NM(133), SITE(84687)), Value(0.08)), made(SHAPE(282), {({ const Value t124887 = S37_58514; ({ const Value t124888[] = {TX(472), TX(996), TX(84), TX(883)}; invoke(t124887, NM(946), SITE(84688), t124888, uint32_t(4)); }); }), ({ const Value t124889 = S37_58514; ({ const Value t124890[] = {Value(0.4)}; invoke(t124889, NM(236), SITE(84689), t124890, uint32_t(1)); }); })})}; invoke(t124885, NM(954), SITE(84690), t124886, uint32_t(4)); }); });
(void)({ const double t124891 = 4.0; set(a2_58516, NM(98), Value(t124891), SITE(84691)); t124891; });
(void)({ const Value t124894 = ({ const Value t124892 = S37_58514; ({ const Value t124893[] = {TX(84), TX(472)}; invoke(t124892, NM(946), SITE(84692), t124893, uint32_t(2)); }); }); set(a2_58516, NM(99), t124894, SITE(84693)); t124894; });
(void)({ const double t124895 = 1.0; set(a2_58516, NM(88), Value(t124895), SITE(84694)); t124895; });
Value roll4_58518 = Value(function(w9011, "roll4", 2, {a2_58516, b_58517, S37_58514}, 0));
if (truthy(({ const Value t124896 = S37_58514; ({ const Value t124897[] = {Value(0.3)}; invoke(t124896, NM(236), SITE(84695), t124897, uint32_t(1)); }); }))) {
(void)({ const Value t124898 = S37_58514; ({ const Value t124899[] = {TX(1005), Value((-20.0)), a2_58516}; invoke(t124898, NM(930), SITE(84696), t124899, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t124900[] = {get(S37_58514, NM(7), SITE(84697))}; call(roll4_58518, undefined, t124900, uint32_t(1)); })});
(void)({ const double t124901 = 0.0; set(a2_58516, NM(476), Value(t124901), SITE(84698)); t124901; });
(void)(co_await Each{({ const Value t124902 = a2_58516; ({ const Value t124903[] = {TX(64), Value(1.0)}; invoke(t124902, NM(949), SITE(84699), t124903, uint32_t(2)); }); })});
(void)({ const Value t124904 = a2_58516; const Value t124906 = get(t124904, NM(7), SITE(84700)); const Value t124907 = add(t124906, Value(0.5)); set(t124904, NM(7), t124907, SITE(84701)); t124907; });
(void)(co_await Each{({ const Value t124908 = a2_58516; ({ const Value t124909[] = {TX(717), ({ const Value t124910 = S37_58514; ({ const Value t124911[] = {Value(6.0), Value(10.0)}; invoke(t124910, NM(140), SITE(84702), t124911, uint32_t(2)); }); }), made(SHAPE(118), {TX(859)})}; invoke(t124908, NM(949), SITE(84703), t124909, uint32_t(3)); }); })});
if (truthy(({ const Value t124912 = S37_58514; ({ const Value t124913[] = {Value(0.4)}; invoke(t124912, NM(236), SITE(84704), t124913, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124914 = a2_58516; ({ const Value t124915[] = {TX(1170), ({ const Value t124916 = S37_58514; ({ const Value t124917[] = {Value(5.0), Value(12.0)}; invoke(t124916, NM(140), SITE(84705), t124917, uint32_t(2)); }); }), made(SHAPE(235), {TX(1181), Value((-1.0))})}; invoke(t124914, NM(949), SITE(84706), t124915, uint32_t(3)); }); })});
(void)({ const Value t124918 = S37_58514; ({ const Value t124919[] = {TX(2143), Value((-26.0)), a2_58516}; invoke(t124918, NM(930), SITE(84707), t124919, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t124920 = S37_58514; ({ const Value t124921[] = {Value(0.3)}; invoke(t124920, NM(236), SITE(84708), t124921, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124922 = a2_58516; ({ const Value t124923[] = {TX(718), Value(7.0), made(SHAPE(118), {TX(1092)})}; invoke(t124922, NM(949), SITE(84709), t124923, uint32_t(3)); }); })});
}
(void)({ const Value t124924 = get(b_58517, NM(7), SITE(84710)); set(a2_58516, NM(7), t124924, SITE(84711)); t124924; });
(void)(co_await Each{({ const Value t124925[] = {(equal(s2_58515, TX(12)) ? add(element(get(S37_58514, NM(337), SITE(84712)), 1.0), Value(3.0)) : Value((num(element(get(S37_58514, NM(337), SITE(84713)), 0.0)) - 3.0)))}; call(roll4_58518, undefined, t124925, uint32_t(1)); })});
co_return undefined;
}
Value w9010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// covered 39735
Value w9215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59145 = c[0]; Value z_59146 = c[1]; Value half5_59147 = c[2]; 
Value E2_59148 = get(self, NM(832), SITE(87014));
if ((!truthy(E2_59148) || equal(get(get(self, NM(956), SITE(87015)), NM(56), SITE(87016)), TX(41)))) {
return Value((truthy(({ const Value t127745 = ({ const Value t127744 = get(self, NM(872), SITE(87024)); !truthy(t127744) ? t127744 : E2_59148; }); !truthy(t127745) ? t127745 : Value(less(z_59146, get(get(self, NM(872), SITE(87025)), NM(133), SITE(87026)), 1)); })) ? (num(({ const Value t127742 = self; ({ const Value t127743[] = {x_59145, z_59146, half5_59147, get(get(self, NM(872), SITE(87017)), NM(7), SITE(87018)), get(get(self, NM(872), SITE(87019)), NM(133), SITE(87020)), Value((num(get(get(self, NM(872), SITE(87021)), NM(58), SITE(87022))) / 2.0))}; invoke(t127742, NM(571), SITE(87023), t127743, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_59149 = Value(0.0);
if (less(z_59146, Value(18.2), 1)) {
{ double q2_59150 = (-2.0);
for (; (q2_59150 < 3.0); (q2_59150 = (q2_59150 + 1.0))) {
(void)(c2_59149 = ({ const Value t127747[] = {c2_59149, ({ const Value t127748 = self; ({ const Value t127749[] = {x_59145, z_59146, half5_59147, Value((q2_59150 * 6.6)), Value(18.2), Value(0.5)}; invoke(t127748, NM(571), SITE(87027), t127749, uint32_t(6)); }); })}; call(G.max8_1343, undefined, t127747, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t127750 = get(self, NM(872), SITE(87028)); !truthy(t127750) ? t127750 : Value(less(z_59146, get(get(self, NM(872), SITE(87029)), NM(133), SITE(87030)), 1)); }))) {
(void)(c2_59149 = ({ const Value t127751[] = {c2_59149, Value((0.6 * num(({ const Value t127752 = self; ({ const Value t127753[] = {x_59145, z_59146, half5_59147, get(get(self, NM(872), SITE(87031)), NM(7), SITE(87032)), get(get(self, NM(872), SITE(87033)), NM(133), SITE(87034)), Value(((num(get(get(self, NM(872), SITE(87035)), NM(58), SITE(87036))) / 2.0) - 0.3))}; invoke(t127752, NM(571), SITE(87037), t127753, uint32_t(6)); }); }))))}; call(G.max8_1343, undefined, t127751, uint32_t(2)); }));
}
return c2_59149;
}
// bowl 40075
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value K_59425 = c[0]; Value a2_59426 = c[1]; Value x_59427 = c[2]; Value y_59428 = c[3]; Value m3_59429 = c[4]; Value t_59430 = c[5]; Value line8_59431 = c[6]; 
Value P15_59432 = ({ const Value t128260[] = {K_59425, a2_59426, x_59427, y_59428, m3_59429, line8_59431}; call(G.pen2_1366, undefined, t128260, uint32_t(6)); });
(void)({ const Value t128261 = P15_59432; ({ const Value t128262[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t128263[] = {({ const Value t128264 = get(a2_59426, NM(165), SITE(87377)); truthy(t128264) ? t128264 : TX(6886); })}; call(t_59430, undefined, t128263, uint32_t(1)); })}; invoke(t128261, NM(293), SITE(87378), t128262, uint32_t(2)); }); });
return undefined;
}
// glider 40541
Value w9338(const Call& c) { (void)c;     Value c2_59884 = c[0]; Value x_59885 = c[1]; Value y_59886 = c[2]; Value m3_59887 = c[3]; Value d_59888 = c[4]; Value o_59889 = c[5]; 
double k_59890 = Jmax(num(m3_59887), 0.55);
(void)({ const Value t129009 = ({ const Value t129007 = o_59889; ({ const Value t129008[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t129007, NM(188), SITE(87861), t129008, uint32_t(1)); }); }); set(c2_59884, NM(25), t129009, SITE(87862)); t129009; });
(void)({ const Value t129010 = get(o_59889, NM(254), SITE(87863)); set(c2_59884, NM(173), t129010, SITE(87864)); t129010; });
(void)({ const double t129011 = 0.7; set(c2_59884, NM(177), Value(t129011), SITE(87865)); t129011; });
(void)({ const Value t129012 = c2_59884; invoke(t129012, NM(31), SITE(87866), nullptr, uint32_t(0)); });
(void)({ const Value t129013 = c2_59884; ({ const Value t129014[] = {x_59885, y_59886}; invoke(t129013, NM(195), SITE(87867), t129014, uint32_t(2)); }); });
(void)({ const Value t129015 = c2_59884; ({ const Value t129016[] = {Value((num(d_59888) * k_59890)), Value(k_59890)}; invoke(t129015, NM(170), SITE(87868), t129016, uint32_t(2)); }); });
(void)({ const Value t129017 = c2_59884; invoke(t129017, NM(174), SITE(87869), nullptr, uint32_t(0)); });
(void)({ const Value t129018 = c2_59884; ({ const Value t129019[] = {Value(3.2), Value(0.0)}; invoke(t129018, NM(181), SITE(87870), t129019, uint32_t(2)); }); });
(void)({ const Value t129020 = c2_59884; ({ const Value t129021[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t129020, NM(227), SITE(87871), t129021, uint32_t(4)); }); });
(void)({ const Value t129022 = c2_59884; ({ const Value t129023[] = {Value((-3.6)), Value((-0.1))}; invoke(t129022, NM(180), SITE(87872), t129023, uint32_t(2)); }); });
(void)({ const Value t129024 = c2_59884; ({ const Value t129025[] = {Value((-4.0)), Value((-1.3))}; invoke(t129024, NM(180), SITE(87873), t129025, uint32_t(2)); }); });
(void)({ const Value t129026 = c2_59884; ({ const Value t129027[] = {Value((-3.3)), Value((-1.3))}; invoke(t129026, NM(180), SITE(87874), t129027, uint32_t(2)); }); });
(void)({ const Value t129028 = c2_59884; ({ const Value t129029[] = {Value((-2.9)), Value(0.1)}; invoke(t129028, NM(180), SITE(87875), t129029, uint32_t(2)); }); });
(void)({ const Value t129030 = c2_59884; ({ const Value t129031[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t129030, NM(227), SITE(87876), t129031, uint32_t(4)); }); });
(void)({ const Value t129032 = c2_59884; invoke(t129032, NM(176), SITE(87877), nullptr, uint32_t(0)); });
(void)({ const Value t129033 = c2_59884; invoke(t129033, NM(174), SITE(87878), nullptr, uint32_t(0)); });
double w_59891 = (2.0 + (7.0 * num(({ const Value t129034 = get(o_59889, NM(380), SITE(87879)); truthy(t129034) ? t129034 : Value(0.15); }))));
(void)({ const Value t129035 = c2_59884; ({ const Value t129036[] = {Value(0.9), Value((-0.3))}; invoke(t129035, NM(181), SITE(87880), t129036, uint32_t(2)); }); });
(void)({ const Value t129037 = c2_59884; ({ const Value t129038[] = {Value((0.6 - (w_59891 * 0.15))), Value(((-0.3) - (w_59891 * 0.35)))}; invoke(t129037, NM(180), SITE(87881), t129038, uint32_t(2)); }); });
(void)({ const Value t129039 = c2_59884; ({ const Value t129040[] = {Value(0.0), Value((-0.2))}; invoke(t129039, NM(180), SITE(87882), t129040, uint32_t(2)); }); });
(void)({ const Value t129041 = c2_59884; ({ const Value t129042[] = {Value((0.2 + (w_59891 * 0.1))), Value((w_59891 * 0.28))}; invoke(t129041, NM(180), SITE(87883), t129042, uint32_t(2)); }); });
(void)({ const Value t129043 = c2_59884; invoke(t129043, NM(179), SITE(87884), nullptr, uint32_t(0)); });
(void)({ const Value t129044 = c2_59884; invoke(t129044, NM(176), SITE(87885), nullptr, uint32_t(0)); });
(void)({ const Value t129045 = c2_59884; invoke(t129045, NM(38), SITE(87886), nullptr, uint32_t(0)); });
return undefined;
}
// ready3 41158
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value q2_59978 = c[0]; 
if (truthy(get(q2_59978, NM(1241), SITE(88150)))) {
return q2_59978;
}
if (equal(Value(kindOf(get(q2_59978, NM(815), SITE(88151)))), TX(104))) {
(void)({ const Value t129472 = ({ const Value t129470 = ({ const Value t129468 = ({ const Value t129466 = get(q2_59978, NM(815), SITE(88152)); ({ const Value t129467[] = {regex(TX(6911), "g")}; invoke(t129466, NM(1075), SITE(88153), t129467, uint32_t(1)); }); }); ({ const Value t129469[] = {Value(0.0), Value(2.0)}; invoke(t129468, NM(226), SITE(88154), t129469, uint32_t(2)); }); }); ({ const Value t129471[] = {global(NM(1073), SITE(88155))}; invoke(t129470, NM(16), SITE(88156), t129471, uint32_t(1)); }); }); set(q2_59978, NM(1032), t129472, SITE(88157)); t129472; });
}
for (Walk t129473(listed({TX(613), TX(563), TX(6912), TX(6913), TX(358), TX(6768), TX(6914), TX(6915), TX(6916), TX(1806), TX(6917), TX(6918)})); t129473.next();) { Value k_59979 = t129473.now();
if (equal(Value(kindOf(element(q2_59978, k_59979))), TX(104))) {
(void)({ const Value t129475 = ({ const Value t129474[] = {element(q2_59978, k_59979)}; call(G.P9_1378, undefined, t129474, uint32_t(1)); }); put(q2_59978, k_59979, t129475); t129475; });
}
}
if (truthy(get(q2_59978, NM(808), SITE(88158)))) {
(void)({ const Value t129477 = listed({({ const Value t129476[] = {element(get(q2_59978, NM(808), SITE(88159)), 0.0)}; call(G.P9_1378, undefined, t129476, uint32_t(1)); }), element(get(q2_59978, NM(808), SITE(88160)), 1.0)}); set(q2_59978, NM(808), t129477, SITE(88161)); t129477; });
}
if (truthy(get(q2_59978, NM(1040), SITE(88162)))) {
(void)({ const Value t129480 = ({ const Value t129478 = get(q2_59978, NM(1040), SITE(88163)); ({ const Value t129479[] = {Value(function(w9352, "", 1, {}, 2))}; invoke(t129478, NM(16), SITE(88164), t129479, uint32_t(1)); }); }); set(q2_59978, NM(1040), t129480, SITE(88165)); t129480; });
}
(void)({ const bool t129481 = true; set(q2_59978, NM(1241), Value(t129481), SITE(88166)); t129481; });
return q2_59978;
}
// lost 48188
Value w9598(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_60647 = c[0]; 
return ({ const Value t130789[] = {Value(((0.72 - num(paint4_60647)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_224, undefined, t130789, uint32_t(3)); });
}
// function 48239
Value w9613(const Call& c) { (void)c;     Value i_60685 = c[0]; 
return Value((equal(get(i_60685, NM(56), SITE(89080)), TX(40)) || (equal(get(i_60685, NM(56), SITE(89081)), TX(41)) && ({ Value t130851 = get(i_60685, NM(131), SITE(89082)); !equal(t130851, ({ 0.0; undefined; })); }))));
}
// function 49025
Value w9726(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_61320 = num(c.fn->held_()[0]); const Value W9_61315 = c.fn->held_()[1]; const Value s2_61319 = c.fn->held_()[2]; const Value ph_61317 = c.fn->held_()[3]; const Value bow4_61321 = c.fn->held_()[4]; const Value tilt2_61322 = c.fn->held_()[5]; const Value steps3_61323 = c.fn->held_()[6];  Value x_61324 = c[0]; Value y_61325 = c[1]; 
double u_61326 = ({ double t131967 = (num(x_61324) - mid5_61320); (t131967 / (num(W9_61315) * 0.5)); }); Value m3_61327 = ({ const Value t131968[] = {add(Value((num(x_61324) * 0.22)), s2_61319), Value(({ double t131969 = (num(y_61325) * 0.3); (t131969 + (num(ph_61317) * 0.01)); }))}; call(G.fb_1560, undefined, t131968, uint32_t(2)); }); Value n3_61328 = ({ const Value t131970[] = {({ Value t131971 = add(Value((num(x_61324) * 0.9)), s2_61319); add(t131971, Value((0.2 * num(m3_61327)))); }), Value((num(y_61325) * 1.1))}; call(G.fb_1560, undefined, t131970, uint32_t(2)); }); Value f3_61329 = ({ const Value t131972[] = {Value(({ double t131973 = (num(x_61324) * 2.6); (t131973 + (0.3 * num(n3_61328))); })), add(Value((num(y_61325) * 2.2)), s2_61319)}; call(G.fb_1560, undefined, t131972, uint32_t(2)); }); Value e_61330 = ({ const Value t131974[] = {Value((num(x_61324) * 6.5)), add(Value((num(y_61325) * 4.0)), s2_61319)}; call(G.fb_1560, undefined, t131974, uint32_t(2)); }); double base10_61331 = ({ double t131976 = ({ double t131975 = (0.44 - (num(bow4_61321) * Jpow(std::fabs(u_61326), 1.7))); (t131975 + (num(tilt2_61322) * u_61326)); }); (t131976 + (0.05 * num(m3_61327))); }); double rag_61332 = ({ double t131981 = ({ double t131978 = ({ double t131977 = (0.044 * num(n3_61328)); (t131977 + (0.04 * num(f3_61329))); }); (t131978 + (0.008 * num(e_61330))); }); (t131981 * (1.0 + (1.1 * num(({ const Value t131979[] = {Value((0.5 + (1.6 * num(({ const Value t131980[] = {add(Value((num(x_61324) * 0.35)), s2_61319), Value(3.3)}; call(G.fb_1560, undefined, t131980, uint32_t(2)); })))))}; call(G.clamp4_224, undefined, t131979, uint32_t(1)); }))))); }); double d_61333 = ((num(y_61325) - base10_61331) - rag_61332); Value t_61334 = ({ const Value t131982[] = {Value(((num(y_61325) - base10_61331) / Jmax(0.1, (0.92 - base10_61331))))}; call(G.clamp4_224, undefined, t131982, uint32_t(1)); }); double w_61335 = ({ double t131984 = ({ double t131983 = (((num(steps3_61323) * M_PI) * 2.0) * Jpow(num(t_61334), 0.8)); (t131983 + (1.8 * num(m3_61327))); }); (t131984 + (0.8 * num(n3_61328))); }); double step4_61336 = (0.5 + (0.5 * std::sin(w_61335)));
(void)(G.A_1562 = Value((({ Value t131988 = ({ const Value t131985[] = {Value(d_61333), Value((-0.03)), Value(0.06)}; call(G.ease_227, undefined, t131985, uint32_t(3)); }); (num(t131988) * (1.0 - num(({ const Value t131986[] = {({ Value t131987 = add(y_61325, Value((0.1 * num(m3_61327)))); add(t131987, Value((0.05 * num(n3_61328)))); }), Value(0.62), Value(0.98)}; call(G.ease_227, undefined, t131986, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_61336)))));
(void)(G.A_1562 = Value(({ Value t131994 = G.A_1562; Jmax(num(t131994), ({ double t131993 = ({ double t131991 = (0.3 * num(({ const Value t131989[] = {Value(d_61333), Value((-0.16)), Value(0.02)}; call(G.ease_227, undefined, t131989, uint32_t(3)); }))); (t131991 * num(({ const Value t131990[] = {Value((0.4 + (1.6 * num(f3_61329))))}; call(G.clamp4_224, undefined, t131990, uint32_t(1)); }))); }); (t131993 * (1.0 - num(({ const Value t131992[] = {y_61325, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t131992, uint32_t(3)); })))); })); })));
(void)(G.H2_1563 = Value(({ double t131996 = ({ double t131995 = ((0.055 * step4_61336) * (1.0 - (0.5 * num(t_61334)))); (t131995 + (0.02 * num(n3_61328))); }); (t131996 + (0.012 * num(f3_61329))); })));
(void)(G.O_1564 = ({ const Value t131997[] = {Value(({ double t132001 = (({ double t132000 = (1.05 - (0.8 * num(({ const Value t131998[] = {t_61334, Value(0.06), Value(0.4)}; call(G.ease_227, undefined, t131998, uint32_t(3)); })))); (t132000 + (0.5 * num(({ const Value t131999[] = {t_61334, Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t131999, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_61336))); (t132001 + (0.12 * num(n3_61328))); }))}; call(G.clamp4_224, undefined, t131997, uint32_t(1)); }));
return undefined;
}
// function 49227
Value w9753(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61627 = c.fn->held_()[0]; const Value s1_61628 = c.fn->held_()[1]; const Value ph_61626 = c.fn->held_()[2];  Value U2_61629 = c[0]; Value Z6_61630 = c[1]; Value lod_61631 = c[2]; 
Value m3_61632 = ({ const Value t132324[] = {add(Value((num(U2_61629) * 0.034)), s0_61627), ({ Value t132325 = add(Value((num(Z6_61630) * 0.05)), s1_61628); add(t132325, Value((num(ph_61626) * 0.004))); })}; call(G.fb_1560, undefined, t132324, uint32_t(2)); }); Value n3_61633 = ({ const Value t132326[] = {({ Value t132327 = add(Value((num(U2_61629) * 0.1)), s1_61628); add(t132327, Value((0.1 * num(m3_61632)))); }), Value((num(Z6_61630) * 0.15))}; call(G.fb_1560, undefined, t132326, uint32_t(2)); }); Value f3_61634 = ({ const Value t132328[] = {Value(({ double t132329 = (num(U2_61629) * 0.27); (t132329 + (0.1 * num(n3_61633))); })), add(Value((num(Z6_61630) * 0.4)), s0_61627)}; call(G.fb_1560, undefined, t132328, uint32_t(2)); });
(void)(G.A_1562 = ({ const Value t132330[] = {Value((0.95 + (0.25 * num(m3_61632))))}; call(G.clamp4_224, undefined, t132330, uint32_t(1)); }));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = ({ const Value t132331[] = {Value(({ double t132333 = (0.52 + (0.75 * num(m3_61632))); (t132333 + (({ double t132332 = (0.42 * num(n3_61633)); (t132332 + (0.26 * num(f3_61634))); }) * num(lod_61631))); }))}; call(G.clamp4_224, undefined, t132331, uint32_t(1)); }));
return undefined;
}
// seeing 50508
Value w9799(const Call& c) { Globals& G = *now_; (void)c;     Value base10_61897 = c[0]; Value rain2_61898 = c[1]; Value snowy7_61899 = c[2]; Value fog_61900 = c[3]; Value sand3_61901 = c[4]; 
Value i_61902 = ({ const Value t132965[] = {rain2_61898}; call(G.mmh_1640, undefined, t132965, uint32_t(1)); });
double k_61903 = ({ double t132967 = ({ double t132966 = (3.912 / num(base10_61897)); (t132966 + (((1.0 - num(snowy7_61899)) * 0.00036) * Jpow(num(i_61902), 0.63))); }); (t132967 + ((num(snowy7_61899) * 0.009) * Jpow(num(rain2_61898), 1.5))); });
if (less(fog_61900, Value(0.0), 1)) {
(void)(k_61903 = ({ double t132971 = k_61903; (t132971 + ({ double t132970 = (num(({ const Value t132968[] = {fog_61900, Value(0.0), Value(0.12)}; call(G.ease_227, undefined, t132968, uint32_t(3)); })) * 3.912); (t132970 / std::exp(num(({ const Value t132969[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_61900), 0.55))}; call(G.mix3_225, undefined, t132969, uint32_t(3)); })))); })); }));
}
if (less(sand3_61901, Value(0.0), 1)) {
(void)(k_61903 = ({ double t132975 = k_61903; (t132975 + ({ double t132974 = (num(({ const Value t132972[] = {sand3_61901, Value(0.0), Value(0.12)}; call(G.ease_227, undefined, t132972, uint32_t(3)); })) * 3.912); (t132974 / std::exp(num(({ const Value t132973[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_61901), 0.6))}; call(G.mix3_225, undefined, t132973, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_61903));
}
// name 50674
Value w9820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_61956 = get(self, NM(1297), SITE(90205)); Value n3_61957 = get(self, NM(966), SITE(90206)); Value names6_61958 = made(SHAPE(1592), {TX(7017), TX(7037), TX(7038), TX(7029)});
if (truthy(({ const Value t133151 = ({ const Value t133150 = o_61956; !truthy(t133150) ? t133150 : Value(less(get(o_61956, NM(128), SITE(90207)), Value(0.05), 1)); }); !truthy(t133151) ? t133151 : Value(((equal(n3_61957, TX(7028)) || equal(n3_61957, TX(7027))) || equal(n3_61957, TX(7029)))); }))) {
return (less(get(o_61956, NM(918), SITE(90208)), Value(0.5), 1) ? (equal(n3_61957, TX(7029)) ? TX(7039) : TX(7034)) : n3_61957);
}
return ({ const Value t133152 = element(names6_61958, n3_61957); truthy(t133152) ? t133152 : n3_61957; });
}
// winter 51061
Value w9838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t133876 = c[0]; if (t133876.undef()) t133876 = get(self, NM(147), SITE(90830)); Value t_62129 = t133876; 
double d_62130 = Jmod(num(({ Value t133877 = get(get(self, NM(144), SITE(90831)), NM(366), SITE(90832)); add(t133877, Value((num(t_62129) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t133882 = ({ const Value t133881 = ({ const Value t133880 = ({ const Value t133879 = get(get(self, NM(78), SITE(90833)), NM(2963), SITE(90834)); !t133879.none() ? t133879 : ({ Value t133878 = G.WINTER_1637; element(t133878, get(get(self, NM(78), SITE(90835)), NM(49), SITE(90836))); }); }); !truthy(t133880) ? t133880 : Value(((d_62130 > 288.0) || (d_62130 < 105.0))); }); truthy(t133881) ? t133881 : Value(equal(get(self, NM(966), SITE(90837)), TX(7034))); }); truthy(t133882) ? t133882 : Value(equal(get(self, NM(966), SITE(90838)), TX(7025))); })) ? 1.0 : 0.0));
}
// paper 51390
Value w9872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62256 = c[0]; Value e_62257 = c[1]; Value c2_62258 = c[2]; Value P15_62259 = c[3]; Value t_62260 = c[4]; 
(void)({ const Value t134290 = ({ const Value t134289[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_62259, undefined, t134289, uint32_t(1)); }); set(c2_62258, NM(25), t134290, SITE(91179)); t134290; });
{ double i_62261 = 0.0;
for (; (i_62261 < 3.0); (i_62261 = (i_62261 + 1.0))) {
{
double a2_62262 = ({ double t134292 = (num(t_62260) * (5.0 + i_62261)); (t134292 + (i_62261 * 2.0)); }); double x_62263 = (((-i_62261) * 1.1) + (0.4 * std::sin((a2_62262 * 0.5)))); double y_62264 = (0.5 * std::sin(((a2_62262 * 0.7) + i_62261)));
(void)({ const Value t134293 = c2_62258; invoke(t134293, NM(174), SITE(91180), nullptr, uint32_t(0)); });
(void)({ const Value t134294 = c2_62258; ({ const Value t134295[] = {Value((x_62263 - (0.24 * std::cos(a2_62262)))), Value((y_62264 - 0.15))}; invoke(t134294, NM(181), SITE(91181), t134295, uint32_t(2)); }); });
(void)({ const Value t134296 = c2_62258; ({ const Value t134297[] = {Value((x_62263 + (0.24 * std::cos(a2_62262)))), Value(((y_62264 - 0.15) + (0.2 * std::sin(a2_62262))))}; invoke(t134296, NM(180), SITE(91182), t134297, uint32_t(2)); }); });
(void)({ const Value t134298 = c2_62258; ({ const Value t134299[] = {Value((x_62263 + (0.2 * std::cos(a2_62262)))), Value((y_62264 + 0.2))}; invoke(t134298, NM(180), SITE(91183), t134299, uint32_t(2)); }); });
(void)({ const Value t134300 = c2_62258; ({ const Value t134301[] = {Value((x_62263 - (0.24 * std::cos(a2_62262)))), Value(((y_62264 + 0.16) - (0.2 * std::sin(a2_62262))))}; invoke(t134300, NM(180), SITE(91184), t134301, uint32_t(2)); }); });
(void)({ const Value t134302 = c2_62258; invoke(t134302, NM(179), SITE(91185), nullptr, uint32_t(0)); });
(void)({ const Value t134303 = c2_62258; invoke(t134303, NM(176), SITE(91186), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glass 52331
Value w9949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62704 = c[0]; 
Value key7_62705 = (truthy(get(o_62704, NM(1419), SITE(92258))) ? add(TX(1486), get(o_62704, NM(158), SITE(92255))) : ({ Value t135639 = get(o_62704, NM(158), SITE(92256)); add(t135639, ({ const Value t135638 = get(o_62704, NM(582), SITE(92257)); truthy(t135638) ? t135638 : TX(2); })); }));
Value g_62706 = ({ const Value t135640 = G.GLASS5_1671; ({ const Value t135641[] = {key7_62705}; invoke(t135640, NM(191), SITE(92259), t135641, uint32_t(1)); }); });
if (({ Value t135642 = g_62706; !equal(t135642, ({ 0.0; undefined; })); })) {
return g_62706;
}
(void)(g_62706 = null);
if (truthy(get(o_62704, NM(1419), SITE(92260)))) {
{
Value a2_62707 = ({ Value t135643 = G.ART_1497; element(t135643, get(o_62704, NM(158), SITE(92261))); });
if (truthy(a2_62707)) {
{
double mid5_62708 = (num(({ Value t135644 = get(a2_62707, NM(561), SITE(92262)); add(t135644, get(a2_62707, NM(563), SITE(92263))); })) / 2.0); Value P15_62709 = Value(array());
for (Walk t135645(({ const Value t135646 = Value(array()); ({ const Value t135647[] = {({ const Value t135648 = get(a2_62707, NM(281), SITE(92264)); truthy(t135648) ? t135648 : Value(array()); })}; invoke(t135646, NM(402), SITE(92265), t135647, uint32_t(1)); }); })); t135645.next();) { Value t_62710 = t135645.now();
(void)({ const Value t135649 = P15_62709; ({ const Value t135650[] = {({ const Value t135653 = ({ const Value t135651 = t_62710; ({ const Value t135652[] = {regex(TX(1452), "g")}; invoke(t135651, NM(1075), SITE(92266), t135652, uint32_t(1)); }); }); ({ const Value t135654[] = {Value(function(w9950, "", 1, {}, 2))}; invoke(t135653, NM(16), SITE(92267), t135654, uint32_t(1)); }); })}; invoke(t135649, NM(2), SITE(92268), t135650, uint32_t(1)); }); });
}
(void)(g_62706 = made(SHAPE(1606), {f1814(P15_62709, Value(mid5_62708)), listed({Value((num(get(get(a2_62707, NM(611), SITE(92269)), NM(7), SITE(92270))) - mid5_62708)), Value((num(get(get(a2_62707, NM(611), SITE(92271)), NM(8), SITE(92272))) - 0.12))}), listed({Value(((num(get(a2_62707, NM(561), SITE(92273))) - mid5_62708) - 0.12))})}));
}
}
}
} else {
{
Value q2_62713 = ({ Value t135655 = get(o_62704, NM(158), SITE(92274)); f488(t135655, get(o_62704, NM(582), SITE(92275))); }); Value F6_62714 = ({ Value t135657; t135657 = ({ const Value t135658 = q2_62713; if (t135658.none()) goto L135656; get(t135658, NM(376), SITE(92276)); }); L135656: t135657; }); Value last4_62715 = ({ Value t135660; t135660 = ({ Value t135662 = ({ const Value t135661 = q2_62713; if (t135661.none()) goto L135659; get(t135661, NM(560), SITE(92277)); }); element(t135662, (num(lengthOf(get(q2_62713, NM(560), SITE(92278)), SITE(92279))) - 1.0)); }); L135659: t135660; });
if (truthy(F6_62714)) {
{
Value P15_62716 = Value(array());
Value x_62717 = Value(0.0); Value y_62718 = Value(0.0);
for (Walk t135663(({ const Value t135666 = ({ const Value t135665 = get(F6_62714, NM(2727), SITE(92280)); truthy(t135665) ? t135665 : TX(2); }); ({ const Value t135667[] = {regex(TX(6771), "g")}; invoke(t135666, NM(2320), SITE(92281), t135667, uint32_t(1)); }); })); t135663.next();) { const Value t135664 = listOf(t135663.now()); Value k_62720 = element(t135664, 1.0); Value n3_62721 = element(t135664, 2.0);
{
Value v_62722 = ({ const Value t135671 = ({ const Value t135670 = ({ const Value t135668 = n3_62721; ({ const Value t135669[] = {regex(TX(7055), "g")}; invoke(t135668, NM(1075), SITE(92282), t135669, uint32_t(1)); }); }); truthy(t135670) ? t135670 : Value(array()); }); ({ const Value t135672[] = {global(NM(1073), SITE(92283))}; invoke(t135671, NM(16), SITE(92284), t135672, uint32_t(1)); }); });
if (equal(k_62720, TX(1694))) {
(void)({ const Value t135673 = P15_62716; ({ const Value t135674[] = {Value(array())}; invoke(t135673, NM(2), SITE(92285), t135674, uint32_t(1)); }); });
}
if (equal(k_62720, TX(1938))) {
(void)(x_62717 = element(v_62722, 0.0));
} else {
if (equal(k_62720, TX(1673))) {
(void)(y_62718 = element(v_62722, 0.0));
} else {
{
(void)(x_62717 = element(v_62722, (num(lengthOf(v_62722, SITE(92286))) - 2.0)));
(void)(y_62718 = element(v_62722, (num(lengthOf(v_62722, SITE(92287))) - 1.0)));
}
}
}
(void)({ Value t135676; t135676 = ({ const Value t135677 = element(P15_62716, (num(lengthOf(P15_62716, SITE(92288))) - 1.0)); if (t135677.none()) goto L135675; ({ const Value t135678[] = {listed({x_62717, y_62718})}; invoke(t135677, NM(2), SITE(92289), t135678, uint32_t(1)); }); }); L135675: t135676; });
}
}
Value off3_62719 = (!equal(last4_62715, F6_62714) ? element(get(F6_62714, NM(452), SITE(92290)), 0.0) : Value(0.0));
(void)(g_62706 = made(SHAPE(1606), {f1814(P15_62716, get(q2_62713, NM(580), SITE(92291))), ({ const Value t135680 = get(last4_62715, NM(563), SITE(92292)); !truthy(t135680) ? t135680 : listed({Value(({ Value t135679 = add(element(get(last4_62715, NM(563), SITE(92293)), 0.0), off3_62719); (num(t135679) - num(get(q2_62713, NM(580), SITE(92294)))); })), Value((num(element(get(last4_62715, NM(563), SITE(92295)), 1.0)) - 0.12))}); }), listed({Value((({ Value t135681 = get(F6_62714, NM(561), SITE(92296)); (num(t135681) - num(get(q2_62713, NM(580), SITE(92297)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t135682 = G.GLASS5_1671; ({ const Value t135683[] = {key7_62705, g_62706}; invoke(t135682, NM(194), SITE(92298), t135683, uint32_t(2)); }); });
return g_62706;
}
// at 52818
Value w9988(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_63149 = c.fn->held_()[0]; const Value dz_63150 = c.fn->held_()[1]; const Value o_63161 = c.fn->held_()[2]; const Value PX_63151 = c.fn->held_()[3]; const Value box10_63148 = c.fn->held_()[4]; const Value PY_63152 = c.fn->held_()[5]; const Value here3_63153 = c.fn->held_()[6]; const Value g_63156 = c.fn->held_()[7]; const Value own9_63155 = c.fn->held_()[8]; const double E2_63154 = num(c.fn->held_()[9]); const Value K_63147 = c.fn->held_()[10]; const Value c0_63157 = c.fn->held_()[11];  Value z_63170 = c[0]; Value a2_63171 = c[1]; Value id_63172 = c[2]; Value k_63173 = c[3]; Value sx_63174 = c[4]; Value sy_63175 = c[5]; 
double m3_63176 = ({ const double t136497 = (num(f3_63149) / num(add(z_63170, dz_63150))); set(o_63161, NM(250), Value(t136497), SITE(93033)); t136497; }); double W9_63177 = f9983(z_63170, box10_63148, E2_63154, f3_63149); double HH2_63178 = f9984(z_63170, box10_63148, E2_63154, f3_63149); double x02_63179 = f9986(z_63170, K_63147, box10_63148, c0_63157, dz_63150, f3_63149); double g0_63180 = ((num(add(Value(({ double t136498 = (num(a2_63171) * W9_63177); (t136498 - num(get(self, NM(1219), SITE(93034)))); })), sx_63174)) - x02_63179) / W9_63177); double j_63181 = std::floor(g0_63180); double X_63182 = (x02_63179 + ((g0_63180 - j_63181) * W9_63177)); Value b_63183 = ({ const Value t136499[] = {id_63172, Value(31.0), Value(j_63181)}; call(G.hash_228, undefined, t136499, uint32_t(3)); });
(void)({ const Value t136501 = ({ const Value t136500[] = {Value(X_63182), z_63170}; call(PX_63151, undefined, t136500, uint32_t(2)); }); set(o_63161, NM(7), t136501, SITE(93035)); t136501; });
if (({ Value t136503 = get(o_63161, NM(7), SITE(93036)); less(t136503, add(({ Value t136502 = get(box10_63148, NM(7), SITE(93037)); add(t136502, get(box10_63148, NM(4), SITE(93038))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_63184 = ({ const Value t136504[] = {Value(0.0), z_63170}; call(PY_63152, undefined, t136504, uint32_t(2)); }); double Y_63185 = ({ double t136507 = (({ double t136505 = (num(b_63183) * HH2_63178); (t136505 - (num(get(self, NM(1710), SITE(93039))) * num(k_63173))); }) - num(sy_63175)); f9985(t136507, ((({ double t136506 = (num(y02_63184) - num(get(box10_63148, NM(8), SITE(93040)))); (t136506 - num(get(box10_63148, NM(197), SITE(93041)))); }) / m3_63176) - 1.0), HH2_63178); });
if (less(Value(Y_63185), ({ Value t136508 = get(here3_63153, NM(40), SITE(93042)); add(t136508, Value((num(g_63156) * (X_63182 - num(own9_63155))))); }), 0)) {
return null;
}
(void)({ const Value t136510 = ({ const Value t136509[] = {Value(Y_63185), z_63170}; call(PY_63152, undefined, t136509, uint32_t(2)); }); set(o_63161, NM(8), t136510, SITE(93043)); t136510; });
return (({ Value t136511 = get(o_63161, NM(8), SITE(93044)); less(t136511, Value((num(get(box10_63148, NM(8), SITE(93045))) - 20.0)), 0); }) ? null : o_63161);
}
// e 53170
Value w10012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63520 = c[0]; Value b_63521 = c[1]; Value r_63522 = c[2]; Value q2_63523 = c[3]; Value f3_63524 = c[4]; Value t137018 = c[5]; if (t137018.undef()) t137018 = Value(1.0); Value s2_63525 = t137018; Value lw_63526 = c[6]; 
Value x_63527 = get(self, NM(7), SITE(93404));
(void)({ const Value t137019 = x_63527; invoke(t137019, NM(174), SITE(93405), nullptr, uint32_t(0)); });
(void)({ const Value t137020 = x_63527; ({ const Value t137021[] = {a2_63520, b_63521, r_63522, q2_63523, Value(0.0), Value(0.0), Value(G.TAU29_1674)}; invoke(t137020, NM(175), SITE(93406), t137021, uint32_t(7)); }); });
if (truthy(f3_63524)) {
{
(void)({ const Value t137022 = f3_63524; set(x_63527, NM(25), t137022, SITE(93407)); t137022; });
(void)({ const Value t137023 = x_63527; invoke(t137023, NM(176), SITE(93408), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137024 = self; ({ const Value t137025[] = {s2_63525, lw_63526}; invoke(t137024, NM(254), SITE(93409), t137025, uint32_t(2)); }); });
return undefined;
}
// function 53706
Value w10066(const Call& c) { (void)c;     Value p3_63743 = c[0]; 
return ({ const Value t137672 = p3_63743; ({ const Value t137673[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7151), Value(0.0)}; invoke(t137672, NM(231), SITE(93771), t137673, uint32_t(6)); }); });
}
// robot 53841
Value w10088(const Call& c) { (void)c;     Value p_63823 = c[0]; Value t137903 = c[1]; if (t137903.undef()) t137903 = Value(object()); Value s2_63824 = t137903; 
(void)({ const Value t137904 = p_63823; ({ const Value t137905[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t137904, NM(330), SITE(93901), t137905, uint32_t(3)); }); });
(void)({ const Value t137906 = p_63823; ({ const Value t137907[] = {TX(7214), TX(378)}; invoke(t137906, NM(232), SITE(93902), t137907, uint32_t(2)); }); });
(void)({ const Value t137908 = p_63823; ({ const Value t137909[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1680), Value(0.0)}; invoke(t137908, NM(152), SITE(93903), t137909, uint32_t(6)); }); });
(void)({ const Value t137910 = p_63823; ({ const Value t137911[] = {Value((less(get(s2_63824, NM(139), SITE(93904)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_63824, NM(147), SITE(93905))), 1.2) < 0.6) ? TX(7215) : TX(7216)), Value(0.0)}; invoke(t137910, NM(137), SITE(93906), t137911, uint32_t(5)); }); });
if (truthy(get(s2_63824, NM(704), SITE(93907)))) {
(void)({ const Value t137912 = p_63823; ({ const Value t137913[] = {Value(0.0), Value(0.09), Value(function(w10089, "", 1, {}, 2))}; invoke(t137912, NM(447), SITE(93908), t137913, uint32_t(3)); }); });
}
return undefined;
}
// function 54074
Value w10123(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_63885 = c.fn->held_()[0]; const Value j_63887 = c.fn->held_()[1]; const Value o_63888 = c.fn->held_()[2];  Value p2_63889 = c[0]; 
Value y_63890 = add(Value((-num(get(G17_63885, NM(152), SITE(93973))))), j_63887); Value on13_63891 = get(o_63888, NM(351), SITE(93974)); Value t_63892 = ({ const Value t138045 = get(o_63888, NM(147), SITE(93975)); truthy(t138045) ? t138045 : Value(0.0); });
(void)({ const Value t138046 = p2_63889; ({ const Value t138047[] = {listed({listed({Value(2.38), add(y_63890, Value(0.8))}), listed({Value(3.8), add(y_63890, Value(0.74))}), listed({Value(3.8), add(y_63890, Value(0.99))}), listed({Value(2.38), add(y_63890, Value(1.02))})}), TX(5371), G.INK5_1747, Value(0.01)}; invoke(t138046, NM(236), SITE(93976), t138047, uint32_t(4)); }); });
(void)({ const Value t138048 = p2_63889; ({ const Value t138049[] = {glue({TX(7245), add(y_63890, Value(1.0)), TX(7246), add(y_63890, Value(1.09)), TX(7247), add(y_63890, Value(1.13)), TX(7248), add(y_63890, Value(1.13)), TX(7249), add(y_63890, Value(1.13)), TX(7250), add(y_63890, Value(1.13)), TX(7251), add(y_63890, Value(1.09)), TX(7252), add(y_63890, Value(1.0)), TX(3739)}), ({ const Value t138050 = p2_63889; ({ const Value t138051[] = {Value(0.0), add(y_63890, Value(1.0)), Value(0.0), add(y_63890, Value(1.13)), listed({Value(0.0), TX(5824)}), listed({Value(0.6), TX(233)}), listed({Value(1.0), TX(5488)})}; invoke(t138050, NM(251), SITE(93977), t138051, uint32_t(7)); }); }), G.INK5_1747, Value(0.012)}; invoke(t138048, NM(232), SITE(93978), t138049, uint32_t(4)); }); });
(void)({ const Value t138052 = p2_63889; ({ const Value t138053[] = {listed({listed({Value(2.38), add(y_63890, Value(1.012))}), listed({Value(3.81), add(y_63890, Value(1.012))})}), TX(7253), Value(0.01)}; invoke(t138052, NM(198), SITE(93979), t138053, uint32_t(3)); }); });
{ double n3_63893 = 0.0;
for (; (n3_63893 < 9.0); (n3_63893 = (n3_63893 + 1.0))) {
(void)({ const Value t138055 = p2_63889; ({ const Value t138056[] = {Value((2.44 + (n3_63893 * 0.163))), add(y_63890, Value(1.027)), Value(0.009), TX(1710), G.INK5_1747, Value(0.002)}; invoke(t138055, NM(137), SITE(93980), t138056, uint32_t(6)); }); });
} }
(void)({ const Value t138057 = p2_63889; ({ const Value t138058[] = {listed({listed({Value(2.46), add(y_63890, Value(1.112))}), listed({Value(3.72), add(y_63890, Value(1.112))})}), TX(7254), Value(0.008)}; invoke(t138057, NM(198), SITE(93981), t138058, uint32_t(3)); }); });
{ double n3_63894 = 0.0;
for (; (n3_63894 < 6.0); (n3_63894 = (n3_63894 + 1.0))) {
{
double x_63895 = (2.52 + (n3_63894 * 0.228)); Value f3_63896 = glue({TX(1694), Value((x_63895 + 0.06)), TX(220), add(y_63890, Value(0.86)), TX(1578), Value((x_63895 + 0.05)), TX(220), add(y_63890, Value(0.955)), TX(220), Value((x_63895 - 0.015)), TX(220), add(y_63890, Value(0.985)), TX(1941), Value((x_63895 - 0.075)), TX(220), add(y_63890, Value(1.02))});
(void)({ const Value t138060 = p2_63889; ({ const Value t138061[] = {f3_63896, Value(0.0), G.INK5_1747, Value(0.074)}; invoke(t138060, NM(232), SITE(93982), t138061, uint32_t(4)); }); });
(void)({ const Value t138062 = p2_63889; ({ const Value t138063[] = {f3_63896, Value(0.0), TX(7255), Value(0.056)}; invoke(t138062, NM(232), SITE(93983), t138063, uint32_t(4)); }); });
(void)({ const Value t138064 = p2_63889; ({ const Value t138065[] = {glue({TX(1694), Value((x_63895 + 0.045)), TX(220), add(y_63890, Value(0.9)), TX(1578), Value((x_63895 + 0.03)), TX(220), add(y_63890, Value(0.96)), TX(220), Value((x_63895 - 0.02)), TX(220), add(y_63890, Value(0.99))}), Value(0.0), TX(7256), Value(0.014)}; invoke(t138064, NM(232), SITE(93984), t138065, uint32_t(4)); }); });
(void)({ const Value t138066 = p2_63889; ({ const Value t138067[] = {Value((x_63895 - 0.078)), add(y_63890, Value(1.021)), Value(0.014), Value(0.028), TX(7257), G.INK5_1747, Value(0.003)}; invoke(t138066, NM(231), SITE(93985), t138067, uint32_t(7)); }); });
if (truthy(({ const Value t138069 = on13_63891; !truthy(t138069) ? t138069 : Value((std::sin(({ double t138068 = (num(t_63892) * 31.0); (t138068 + (n3_63894 * 11.0)); })) > 0.35)); }))) {
{
double h4_63897 = (0.07 + (0.08 * std::fabs(std::sin(({ double t138070 = (num(t_63892) * 47.0); (t138070 + (n3_63894 * 5.0)); })))));
(void)({ const Value t138071 = p2_63889; ({ const Value t138072[] = {glue({TX(1694), Value((x_63895 - 0.075)), TX(220), add(y_63890, Value(0.998)), TX(1578), Value(((x_63895 - 0.1) - (h4_63897 * 0.5))), TX(220), add(y_63890, Value(1.0)), TX(220), Value(((x_63895 - 0.1) - h4_63897)), TX(220), add(y_63890, Value(1.05)), TX(1578), Value(((x_63895 - 0.08) - (h4_63897 * 0.4))), TX(220), add(y_63890, Value(1.055)), TX(220), Value((x_63895 - 0.075)), TX(220), add(y_63890, Value(1.045)), TX(3739)}), TX(7258), Value(0.0)}; invoke(t138071, NM(232), SITE(93986), t138072, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// stage 56729
Value w10272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64652 = c[0]; Value eye4_64653 = c[1]; 
if (truthy(({ Value t139625; t139625 = ({ const Value t139626 = get(get(get(self, NM(4), SITE(94982)), NM(78), SITE(94983)), NM(376), SITE(94984)); if (t139626.none()) goto L139624; ({ const Value t139627[] = {get(i_64652, NM(110), SITE(94985))}; invoke(t139626, NM(292), SITE(94986), t139627, uint32_t(1)); }); }); L139624: t139625; }))) {
{
Value m4_64656 = ({ const Value t139629 = self; Value t139628 = get(t139629, NM(3021), SITE(94987)); if (!truthy(t139628)) { t139628 = construct(global(NM(412), SITE(94989)), nullptr, uint32_t(0)); set(t139629, NM(3021), t139628, SITE(94988)); } t139628; });
Value g2_64657 = ({ const Value t139630 = m4_64656; ({ const Value t139631[] = {get(i_64652, NM(77), SITE(94990))}; invoke(t139630, NM(191), SITE(94991), t139631, uint32_t(1)); }); });
if (!truthy(g2_64657)) {
{
Value H6_64658 = add(({ const Value t139632 = get(self, NM(4), SITE(94992)); ({ const Value t139633[] = {get(i_64652, NM(77), SITE(94993))}; invoke(t139632, NM(40), SITE(94994), t139633, uint32_t(1)); }); }), eye4_64653); Value tan_64659 = Value(function(w10273, "tan", 1, {i_64652, H6_64658, self}, 2));
Value z_64660 = Value((less(get(i_64652, NM(133), SITE(94995)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_64662 = get(i_64652, NM(133), SITE(94996));
for (; ({ Value t139635 = q2_64662; less(t139635, z_64660, 1); }); (void)(q2_64662 = Value((num(q2_64662) * 0.94)))) {
{
bool ok2_64663 = true;
{ double p_64664 = 53.0;
for (; (({ double t139637 = p_64664; (t139637 < (num(q2_64662) - 1.0)); }) && ok2_64663); (void)(p_64664 = (p_64664 * 1.06))) {
if (({ Value t139640 = ({ const Value t139638[] = {Value(p_64664)}; call(tan_64659, undefined, t139638, uint32_t(1)); }); less(t139640, add(({ const Value t139639[] = {q2_64662}; call(tan_64659, undefined, t139639, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_64663 = false);
}
} }
if (ok2_64663) {
{
(void)(z_64660 = q2_64662);
break;
}
}
}
} }
if (less(get(m4_64656, NM(192), SITE(94997)), Value(300.0), 1)) {
(void)({ const Value t139641 = m4_64656; invoke(t139641, NM(193), SITE(94998), nullptr, uint32_t(0)); });
}
(void)({ const Value t139642 = m4_64656; ({ const Value t139643[] = {get(i_64652, NM(77), SITE(94999)), (g2_64657 = ({ Obj* t139644 = object(2); copyInto(t139644, i_64652); t139644->put(NM(133), z_64660); Value{t139644}; }))}; invoke(t139642, NM(194), SITE(95000), t139643, uint32_t(2)); }); });
}
}
return g2_64657;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(95001)), NM(78), SITE(95002)), NM(640), SITE(95003))) || equal(get(i_64652, NM(110), SITE(95004)), TX(203))) || less(get(i_64652, NM(133), SITE(95005)), Value(130.0), 0))) {
return i_64652;
}
Value m3_64654 = ({ const Value t139646 = self; Value t139645 = get(t139646, NM(3021), SITE(95006)); if (!truthy(t139645)) { t139645 = construct(global(NM(412), SITE(95008)), nullptr, uint32_t(0)); set(t139646, NM(3021), t139645, SITE(95007)); } t139645; });
Value g_64655 = ({ const Value t139647 = m3_64654; ({ const Value t139648[] = {get(i_64652, NM(77), SITE(95009))}; invoke(t139647, NM(191), SITE(95010), t139648, uint32_t(1)); }); });
if (!truthy(g_64655)) {
{
Value z_64665 = undefined; Value what_64666 = get(i_64652, NM(110), SITE(95011));
Value H6_64667 = add(({ const Value t139649 = get(self, NM(4), SITE(95012)); ({ const Value t139650[] = {get(i_64652, NM(77), SITE(95013))}; invoke(t139649, NM(40), SITE(95014), t139650, uint32_t(1)); }); }), eye4_64653); Value tan_64668 = Value(function(w10274, "tan", 1, {i_64652, H6_64667, self}, 2)); Value tall2_64669 = ({ const Value t139656 = ({ const Value t139655 = ({ Value t139652; t139652 = ({ const Value t139653 = get(get(get(self, NM(4), SITE(95015)), NM(78), SITE(95016)), NM(1029), SITE(95017)); if (t139653.none()) goto L139651; element(t139653, get(i_64652, NM(110), SITE(95018))); }); L139651: t139652; }); truthy(t139655) ? t139655 : ({ Value t139654 = made(SHAPE(1622), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t139654, get(i_64652, NM(110), SITE(95019))); }); }); truthy(t139656) ? t139656 : Value(60.0); });
{ Value q2_64676 = get(i_64652, NM(133), SITE(95020));
for (; ({ Value t139658 = q2_64676; less(t139658, Value(Jmax(120.0, (num(get(i_64652, NM(133), SITE(95021))) * 0.36))), 3); }); (void)(q2_64676 = Value((num(q2_64676) * 0.93)))) {
if (f10275(q2_64676, tall2_64669, tan_64668)) {
{
(void)(z_64665 = q2_64676);
break;
}
}
} }
if (!truthy(z_64665)) {
{
{ double q2_64677 = 140.0;
for (; (q2_64677 >= 60.0); (void)(q2_64677 = (q2_64677 * 0.95))) {
if (f10275(Value(q2_64677), Value(2.0), tan_64668)) {
{
(void)(z_64665 = Value(q2_64677));
(void)(what_64666 = (less(({ const Value t139660[] = {get(get(self, NM(4), SITE(95022)), NM(131), SITE(95023)), Value(990.0), get(i_64652, NM(131), SITE(95024))}; call(G.hash_228, undefined, t139660, uint32_t(3)); }), Value(0.75), 0) ? TX(7318) : TX(1849)));
break;
}
}
} }
}
}
if (less(get(m3_64654, NM(192), SITE(95025)), Value(300.0), 1)) {
(void)({ const Value t139661 = m3_64654; invoke(t139661, NM(193), SITE(95026), nullptr, uint32_t(0)); });
}
(void)({ const Value t139662 = m3_64654; ({ const Value t139663[] = {get(i_64652, NM(77), SITE(95027)), (g_64655 = ({ Obj* t139664 = object(3); copyInto(t139664, i_64652); t139664->put(NM(133), ({ const Value t139665 = z_64665; truthy(t139665) ? t139665 : get(i_64652, NM(133), SITE(95028)); })); t139664->put(NM(110), (truthy(z_64665) ? what_64666 : get(i_64652, NM(110), SITE(95029)))); Value{t139664}; }))}; invoke(t139662, NM(194), SITE(95030), t139663, uint32_t(2)); }); });
}
}
return g_64655;
}
// landOf 57021
Value w10311(const Call& c) { Globals& G = *now_; (void)c;     Value w_64880 = c[0]; 
Box* l_64881 = box(({ const Value t139976 = G.lands_1924; ({ const Value t139977[] = {w_64880}; invoke(t139976, NM(191), SITE(95178), t139977, uint32_t(1)); }); }));
if (!truthy(l_64881->v)) {
{
(void)({ const Value t139978 = G.lands_1924; ({ const Value t139979[] = {w_64880, (l_64881->v = ({ const Value t139980[] = {w_64880}; construct(G.Land_1899, t139980, uint32_t(1)); }))}; invoke(t139978, NM(194), SITE(95179), t139979, uint32_t(2)); }); });
(void)({ Value t139983 = l_64881->v; ({ const Value t139982 = ({ const Value t139981[] = {w_64880}; construct(G.Traffic_985, t139981, uint32_t(1)); }); set(t139983, NM(613), t139982, SITE(95180)); t139982; }); });
(void)({ Value t139989 = l_64881->v; ({ const Value t139988 = ({ Value t139987 = get(l_64881->v, NM(613), SITE(95182)); ({ const Value t139986 = ({ const Value t139985 = ({ const Value t139984[] = {w_64880, l_64881->v}; construct(G.Roadside_1151, t139984, uint32_t(2)); }); set(w_64880, NM(304), t139985, SITE(95181)); t139985; }); set(t139987, NM(304), t139986, SITE(95183)); t139986; }); }); set(t139989, NM(109), t139988, SITE(95184)); t139988; }); });
(void)({ Value t139992 = l_64881->v; ({ const Value t139991 = ({ const Value t139990[] = {w_64880}; construct(G.Guests_1254, t139990, uint32_t(1)); }); set(t139992, NM(1425), t139991, SITE(95185)); t139991; }); });
(void)({ Value t139994 = get(l_64881->v, NM(1425), SITE(95187)); ({ const Value t139993 = get(l_64881->v, NM(613), SITE(95186)); set(t139994, NM(428), t139993, SITE(95188)); t139993; }); });
(void)({ Value t139996 = get(l_64881->v, NM(1425), SITE(95189)); ({ const Value t139995 = Value(function(w10312, "", 2, {Value(reinterpret_cast<uint64_t>(l_64881), 0)}, 2)); set(t139996, NM(815), t139995, SITE(95190)); t139995; }); });
(void)({ Value t139999 = l_64881->v; ({ const Value t139998 = ({ const Value t139997[] = {w_64880, get(l_64881->v, NM(1425), SITE(95191))}; construct(G.Life_1361, t139997, uint32_t(2)); }); set(t139999, NM(896), t139998, SITE(95192)); t139998; }); });
(void)({ Value t140002 = l_64881->v; ({ const Value t140001 = ({ const Value t140000[] = {w_64880}; construct(G.Air_1371, t140000, uint32_t(1)); }); set(t140002, NM(510), t140001, SITE(95193)); t140001; }); });
(void)({ const Value t140004 = ({ const Value t140003[] = {w_64880}; construct(G.Herds_1400, t140003, uint32_t(1)); }); set(w_64880, NM(1416), t140004, SITE(95194)); t140004; });
(void)({ Value t140006 = get(w_64880, NM(1416), SITE(95195)); ({ const Value t140005 = Value(function(w10313, "", 2, {Value(reinterpret_cast<uint64_t>(l_64881), 0)}, 2)); set(t140006, NM(356), t140005, SITE(95196)); t140005; }); });
(void)({ const Value t140007 = Value(function(w10314, "", 2, {w_64880}, 2)); set(w_64880, NM(2781), t140007, SITE(95197)); t140007; });
(void)({ Value t140009 = l_64881->v; ({ const Value t140008 = Value(array()); set(t140009, NM(1359), t140008, SITE(95198)); t140008; }); });
(void)({ Value t140011 = l_64881->v; ({ const Value t140010 = construct(global(NM(412), SITE(95199)), nullptr, uint32_t(0)); set(t140011, NM(1381), t140010, SITE(95200)); t140010; }); });
(void)({ Value t140013 = l_64881->v; ({ const Value t140012 = construct(G.Lamp_1862, nullptr, uint32_t(0)); set(t140013, NM(272), t140012, SITE(95201)); t140012; }); });
(void)({ Value t140015 = l_64881->v; ({ const Value t140014 = construct(G.Eye_1857, nullptr, uint32_t(0)); set(t140015, NM(832), t140014, SITE(95202)); t140014; }); });
Value a2_64882 = get(w_64880, NM(78), SITE(95203));
(void)({ Value t140018 = l_64881->v; ({ const Value t140017 = ({ Obj* t140016 = object(2); copyInto(t140016, G.LEAF_1896); copyInto(t140016, get(a2_64882, NM(877), SITE(95204))); Value{t140016}; }); set(t140018, NM(877), t140017, SITE(95205)); t140017; }); });
if (!truthy(get(a2_64882, NM(874), SITE(95206)))) {
(void)({ const Value t140020 = ({ Obj* t140019 = object(2); copyInto(t140019, G.STEM_1907); copyInto(t140019, get(a2_64882, NM(925), SITE(95207))); Value{t140019}; }); set(a2_64882, NM(925), t140020, SITE(95208)); t140020; });
}
(void)({ Value t140023 = l_64881->v; ({ const Value t140022 = ({ Obj* t140021 = object(2); copyInto(t140021, G.GOLD2_1897); copyInto(t140021, get(a2_64882, NM(924), SITE(95209))); Value{t140021}; }); set(t140023, NM(924), t140022, SITE(95210)); t140022; }); });
(void)({ Value t140026 = l_64881->v; ({ const Value t140025 = ({ Obj* t140024 = object(2); copyInto(t140024, G.MAT_1894); copyInto(t140024, get(a2_64882, NM(255), SITE(95211))); Value{t140024}; }); set(t140026, NM(255), t140025, SITE(95212)); t140025; }); });
if (truthy(get(a2_64882, NM(3028), SITE(95213)))) {
for (Keys t140027(get(a2_64882, NM(3028), SITE(95214))); t140027.next();) { Value k_64889 = t140027.now();
(void)({ const Value t140029 = G.SHAPES2_1919; const Value t140030 = k_64889; Value t140028 = element(t140029, t140030); if (!truthy(t140028)) { t140028 = ({ const Value t140031[] = {({ const Value t140032 = get(a2_64882, NM(3028), SITE(95215)); const Value t140033 = element(t140032, k_64889); ({ const Value t140034[] = {G.set3_1918, G.hash_228, G.SHAPES2_1919}; call(t140033, t140032, t140034, uint32_t(3)); }); })}; call(G.alike_1915, undefined, t140031, uint32_t(1)); }); put(t140029, t140030, t140028); } t140028; });
}
}
if (truthy(({ Value t140036; t140036 = ({ const Value t140037 = get(a2_64882, NM(1460), SITE(95216)); if (t140037.none()) goto L140035; get(t140037, NM(3028), SITE(95217)); }); L140035: t140036; }))) {
(void)({ const Value t140038[] = {get(get(a2_64882, NM(1460), SITE(95218)), NM(3028), SITE(95219))}; call(G.things3_993, undefined, t140038, uint32_t(1)); });
}
}
}
return l_64881->v;
}
// poly 57074
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64891 = c[0]; Value l_64892 = c[1]; Value X_64893 = c[2]; Value Y_64894 = c[3]; Value m3_64895 = c[4]; Value t140046 = c[5]; if (t140046.undef()) t140046 = Value(1.0); Value wide4_64896 = t140046; 
if (truthy(({ const bool t140049 = (equal(get(c2_64891, NM(327), SITE(95227)), Value(true)) && less(m3_64895, Value(2.0), 1)); !t140049 ? Value(t140049) : ({ const Value t140048 = ({ const Value t140047 = G.BEND_1928; truthy(t140047) ? t140047 : Value(!truthy(get(l_64892, NM(882), SITE(95228)))); }); truthy(t140048) ? t140048 : Value(less(m3_64895, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_64892, NM(223), SITE(95229)))) {
for (Walk t140050(get(l_64892, NM(223), SITE(95230))); t140050.next();) { Value q2_64897 = t140050.now();
(void)({ const Value t140051 = c2_64891; ({ const Value t140052[] = {q2_64897, X_64893, Y_64894, m3_64895, wide4_64896, G.BEND_1928}; invoke(t140051, NM(1365), SITE(95231), t140052, uint32_t(6)); }); });
}
} else {
(void)({ const Value t140053 = c2_64891; ({ const Value t140054[] = {l_64892, X_64893, Y_64894, m3_64895, wide4_64896, G.BEND_1928}; invoke(t140053, NM(1365), SITE(95232), t140054, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1928)) {
{
Value l1_64898 = ({ const Value t140055 = get(l_64892, NM(223), SITE(95233)); truthy(t140055) ? t140055 : listed({l_64892}); });
for (Walk t140056(l1_64898); t140056.next();) { Value l2_64899 = t140056.now();
{
(void)({ const Value t140057 = c2_64891; ({ const Value t140058[] = {add(X_64893, Value((({ double t140061 = (num(element(element(l2_64899, 0.0), 0.0)) * num(wide4_64896)); (t140061 + ({ double t140060 = ({ Value t140059 = G.BEND_1928; (num(t140059) * num(element(element(l2_64899, 0.0), 1.0))); }); (t140060 * num(element(element(l2_64899, 0.0), 1.0))); })); }) * num(m3_64895)))), Value((num(Y_64894) - (num(element(element(l2_64899, 0.0), 1.0)) * num(m3_64895))))}; invoke(t140057, NM(181), SITE(95234), t140058, uint32_t(2)); }); });
{ double i_64900 = 1.0;
for (; ({ double t140063 = i_64900; less(Value(t140063), lengthOf(l2_64899, SITE(95235)), 0); }); (i_64900 = (i_64900 + 1.0))) {
{
Value y_64901 = element(element(l2_64899, i_64900), 1.0);
(void)({ const Value t140064 = c2_64891; ({ const Value t140065[] = {add(X_64893, Value((({ double t140066 = (num(element(element(l2_64899, i_64900), 0.0)) * num(wide4_64896)); (t140066 + ((num(G.BEND_1928) * num(y_64901)) * num(y_64901))); }) * num(m3_64895)))), Value((num(Y_64894) - (num(y_64901) * num(m3_64895))))}; invoke(t140064, NM(180), SITE(95236), t140065, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_64892, NM(223), SITE(95237)))) {
{
for (Walk t140067(get(l_64892, NM(223), SITE(95238))); t140067.next();) { Value q2_64902 = t140067.now();
(void)({ const Value t140068[] = {c2_64891, q2_64902, X_64893, Y_64894, m3_64895, wide4_64896}; call(G.poly_1929, undefined, t140068, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t140069 = get(l_64892, NM(882), SITE(95239)); !truthy(t140069) ? t140069 : Value(less(m3_64895, Value(26.0), 1)); }))) {
{
(void)({ const Value t140070 = c2_64891; ({ const Value t140071[] = {add(X_64893, Value(((num(element(element(l_64892, 0.0), 0.0)) * num(m3_64895)) * num(wide4_64896)))), Value((num(Y_64894) - (num(element(element(l_64892, 0.0), 1.0)) * num(m3_64895))))}; invoke(t140070, NM(181), SITE(95240), t140071, uint32_t(2)); }); });
{ double i_64903 = 1.0;
for (; ({ double t140073 = i_64903; (t140073 < (num(lengthOf(l_64892, SITE(95241))) - 1.0)); }); (i_64903 = (i_64903 + 1.0))) {
{
Value a2_64904 = element(l_64892, i_64903); Value b_64905 = element(l_64892, (i_64903 + 1.0));
(void)({ const Value t140074 = c2_64891; ({ const Value t140075[] = {add(X_64893, Value(((num(element(a2_64904, 0.0)) * num(m3_64895)) * num(wide4_64896)))), Value((num(Y_64894) - (num(element(a2_64904, 1.0)) * num(m3_64895)))), add(X_64893, Value((((num(({ Value t140076 = element(a2_64904, 0.0); add(t140076, element(b_64905, 0.0)); })) / 2.0) * num(m3_64895)) * num(wide4_64896)))), Value((num(Y_64894) - ((num(({ Value t140077 = element(a2_64904, 1.0); add(t140077, element(b_64905, 1.0)); })) / 2.0) * num(m3_64895))))}; invoke(t140074, NM(227), SITE(95242), t140075, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t140078 = c2_64891; ({ const Value t140079[] = {add(X_64893, Value(((num(element(element(l_64892, 0.0), 0.0)) * num(m3_64895)) * num(wide4_64896)))), Value((num(Y_64894) - (num(element(element(l_64892, 0.0), 1.0)) * num(m3_64895))))}; invoke(t140078, NM(181), SITE(95243), t140079, uint32_t(2)); }); });
{ double i_64906 = 1.0;
for (; ({ double t140081 = i_64906; less(Value(t140081), lengthOf(l_64892, SITE(95244)), 0); }); (i_64906 = (i_64906 + 1.0))) {
(void)({ const Value t140082 = c2_64891; ({ const Value t140083[] = {add(X_64893, Value(((num(element(element(l_64892, i_64906), 0.0)) * num(m3_64895)) * num(wide4_64896)))), Value((num(Y_64894) - (num(element(element(l_64892, i_64906), 1.0)) * num(m3_64895))))}; invoke(t140082, NM(180), SITE(95245), t140083, uint32_t(2)); }); });
} }
return undefined;
}
// liftstation 62404
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value K_65393 = c[0]; Value i_65394 = c[1]; Value T5_65395 = c[2]; 
double dir_65396 = (less(({ const Value t141403 = T5_65395; ({ const Value t141404[] = {Value(1.0)}; invoke(t141403, NM(152), SITE(95993), t141404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_65397 = f128(K_65393, T5_65395, made(SHAPE(1313), {Value(1.0), Value(dir_65396)})); const Value t141405 = K_65393; needObject(t141405); Value c2_65398 = get(t141405, NM(154), SITE(95994)); Value css12_65399 = get(t141405, NM(248), SITE(95995));
Value s0_65400 = ({ Value t141410 = get(i_65394, NM(77), SITE(95996)); add(t141410, Value(({ double t141409 = ({ Value t141408 = get(T5_65395, NM(108), SITE(95997)); (num(t141408) - num(({ const Value t141406 = K_65393; ({ const Value t141407[] = {get(i_65394, NM(77), SITE(95998)), get(i_65394, NM(133), SITE(95999))}; invoke(t141406, NM(311), SITE(96000), t141407, uint32_t(2)); }); }))); }); (t141409 / num(get(T5_65395, NM(250), SITE(96001)))); }))); }); double z1_65401 = Jmax(1200.0, (num(get(i_65394, NM(133), SITE(96002))) * 5.0)); double N8_65403 = 8.0; Value M7_65404 = ({ const Value t141411 = global(NM(169), SITE(96003)); ({ const Value t141412[] = {made(SHAPE(12), {Value((N8_65403 + 1.0))}), Value(function(w10378, "", 2, {Value(N8_65403), i_65394, Value(z1_65401), K_65393, s0_65400, Value(dir_65396)}, 2))}; invoke(t141411, NM(125), SITE(96004), t141412, uint32_t(2)); }); });
double top3_65405 = 1000000000.0;
for (Walk t141413(M7_65404); t141413.next();) { Value q2_65414 = t141413.now();
{
(void)(top3_65405 = ({ double t141414 = top3_65405; Jmin(t141414, num(get(q2_65414, NM(8), SITE(96005)))); }));
(void)({ const double t141415 = top3_65405; set(q2_65414, NM(203), Value(t141415), SITE(96006)); t141415; });
(void)({ const double t141416 = (equal(q2_65414, element(M7_65404, 0.0)) ? 9.8 : 13.0); set(q2_65414, NM(197), Value(t141416), SITE(96007)); t141416; });
(void)({ const double t141417 = (equal(q2_65414, element(M7_65404, 0.0)) ? 1.4 : 2.6); set(q2_65414, NM(4), Value(t141417), SITE(96008)); t141417; });
}
}

{
Value q2_65422 = element(M7_65404, N8_65403); double w_65423 = (9.0 * num(get(q2_65422, NM(250), SITE(96009)))); double h4_65424 = (5.0 * num(get(q2_65422, NM(250), SITE(96010))));
(void)({ const Value t141420 = ({ const Value t141418 = T5_65395; ({ const Value t141419[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t141418, NM(255), SITE(96011), t141419, uint32_t(1)); }); }); set(c2_65398, NM(25), t141420, SITE(96012)); t141420; });
(void)({ const Value t141421 = c2_65398; ({ const Value t141422[] = {Value((num(get(q2_65422, NM(7), SITE(96013))) - w_65423)), Value((num(get(q2_65422, NM(203), SITE(96014))) - h4_65424)), Value((2.0 * w_65423)), Value(h4_65424)}; invoke(t141421, NM(44), SITE(96015), t141422, uint32_t(4)); }); });
(void)({ const Value t141425 = ({ const Value t141423 = T5_65395; ({ const Value t141424[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t141423, NM(255), SITE(96016), t141424, uint32_t(1)); }); }); set(c2_65398, NM(25), t141425, SITE(96017)); t141425; });
(void)({ const Value t141426 = c2_65398; ({ const Value t141427[] = {Value((num(get(q2_65422, NM(7), SITE(96018))) - (w_65423 * 1.1))), Value((num(get(q2_65422, NM(203), SITE(96019))) - (h4_65424 * 1.5))), Value((2.2 * w_65423)), Value((h4_65424 * 0.55))}; invoke(t141426, NM(44), SITE(96020), t141427, uint32_t(4)); }); });
}
{ double e_65425 = (N8_65403 - 1.0);
for (; (e_65425 >= 0.0); (e_65425 = (e_65425 - 1.0))) {
{
Value q2_65426 = element(M7_65404, (e_65425 + 1.0));
if (((e_65425 + 1.0) < N8_65403)) {
{
(void)({ const Value t141429 = f10379(q2_65426, css12_65399, K_65393); set(c2_65398, NM(173), t141429, SITE(96021)); t141429; });
(void)({ const double t141430 = Jmax(0.8, (0.55 * num(get(q2_65426, NM(250), SITE(96022))))); set(c2_65398, NM(177), Value(t141430), SITE(96023)); t141430; });
(void)({ const Value t141431 = c2_65398; invoke(t141431, NM(174), SITE(96024), nullptr, uint32_t(0)); });
(void)({ const Value t141432 = c2_65398; ({ const Value t141433[] = {get(q2_65426, NM(7), SITE(96025)), get(q2_65426, NM(203), SITE(96026))}; invoke(t141432, NM(181), SITE(96027), t141433, uint32_t(2)); }); });
(void)({ const Value t141434 = c2_65398; ({ const Value t141435[] = {get(q2_65426, NM(7), SITE(96028)), Value(({ Value t141437 = get(q2_65426, NM(8), SITE(96029)); (num(t141437) - ({ Value t141436 = get(q2_65426, NM(197), SITE(96030)); (num(t141436) * num(get(q2_65426, NM(250), SITE(96031)))); })); }))}; invoke(t141434, NM(180), SITE(96032), t141435, uint32_t(2)); }); });
(void)({ const Value t141438 = c2_65398; ({ const Value t141439[] = {Value(({ Value t141441 = get(q2_65426, NM(7), SITE(96033)); (num(t141441) - ({ Value t141440 = get(q2_65426, NM(4), SITE(96034)); (num(t141440) * num(get(q2_65426, NM(250), SITE(96035)))); })); })), Value(({ Value t141443 = get(q2_65426, NM(8), SITE(96036)); (num(t141443) - ({ Value t141442 = get(q2_65426, NM(197), SITE(96037)); (num(t141442) * num(get(q2_65426, NM(250), SITE(96038)))); })); }))}; invoke(t141438, NM(181), SITE(96039), t141439, uint32_t(2)); }); });
(void)({ const Value t141444 = c2_65398; ({ const Value t141445[] = {({ Value t141447 = get(q2_65426, NM(7), SITE(96040)); add(t141447, Value(({ Value t141446 = get(q2_65426, NM(4), SITE(96041)); (num(t141446) * num(get(q2_65426, NM(250), SITE(96042)))); }))); }), Value(({ Value t141449 = get(q2_65426, NM(8), SITE(96043)); (num(t141449) - ({ Value t141448 = get(q2_65426, NM(197), SITE(96044)); (num(t141448) * num(get(q2_65426, NM(250), SITE(96045)))); })); }))}; invoke(t141444, NM(180), SITE(96046), t141445, uint32_t(2)); }); });
(void)({ const Value t141450 = c2_65398; invoke(t141450, NM(178), SITE(96047), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t141451 = f10379(element(M7_65404, e_65425), css12_65399, K_65393); set(c2_65398, NM(173), t141451, SITE(96048)); t141451; });
(void)({ const double t141452 = Jmax(0.6, (0.1 * num(get(element(M7_65404, e_65425), NM(250), SITE(96049))))); set(c2_65398, NM(177), Value(t141452), SITE(96050)); t141452; });
(void)({ const Value t141453 = c2_65398; invoke(t141453, NM(174), SITE(96051), nullptr, uint32_t(0)); });
for (Walk t141454(listed({Value((-1.0)), Value(1.0)})); t141454.next();) { Value o_65427 = t141454.now();
{ double g_65428 = 0.0;
for (; (g_65428 <= 8.0); (g_65428 = (g_65428 + 1.0))) {
(void)({ const Value t141456 = c2_65398; const Value t141457 = element(t141456, (truthy(g_65428) ? TX(106) : TX(107))); ({ Arr* t141458 = array(1); spread(t141458, ({ double t141459 = e_65425; f10380(t141459, (g_65428 / 8.0), o_65427, M7_65404); })); const Value t141458r = call(t141457, t141456, t141458->a, uint32_t(t141458->n)); keep(t141458); t141458r; }); });
} }
}
(void)({ const Value t141460 = c2_65398; invoke(t141460, NM(178), SITE(96052), nullptr, uint32_t(0)); });
if ((less(get(K_65393, NM(127), SITE(96053)), Value(8.0), 1) && less(get(K_65393, NM(127), SITE(96054)), Value(22.0), 0))) {
for (Walk t141461(listed({Value((-1.0)), Value(1.0)})); t141461.next();) { Value o_65429 = t141461.now();
{ double j_65430 = 1.0;
for (; (j_65430 >= 0.0); (j_65430 = (j_65430 - 1.0))) {
{
double v_65431 = Jmod((Jmod(({ double t141463 = ((num(o_65429) * num(get(K_65393, NM(148), SITE(96055)))) / 14.0); (t141463 + (j_65430 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t141464 = listOf(f10380(e_65425, v_65431, o_65429, M7_65404)); Value x_65432 = element(t141464, 0.0); Value y_65433 = element(t141464, 1.0); Value m3_65434 = ({ const Value t141465[] = {get(element(M7_65404, e_65425), NM(250), SITE(96056)), get(element(M7_65404, (e_65425 + 1.0)), NM(250), SITE(96057)), Value(v_65431)}; call(G.mix3_225, undefined, t141465, uint32_t(3)); });
if (less(m3_65434, Value(0.12), 0)) {
continue;
}
(void)({ const Value t141466 = get(P15_65397, NM(254), SITE(96058)); set(c2_65398, NM(173), t141466, SITE(96059)); t141466; });
(void)({ const double t141467 = Jmax(0.6, (0.1 * num(m3_65434))); set(c2_65398, NM(177), Value(t141467), SITE(96060)); t141467; });
(void)({ const Value t141468 = c2_65398; invoke(t141468, NM(174), SITE(96061), nullptr, uint32_t(0)); });
(void)({ const Value t141469 = c2_65398; ({ const Value t141470[] = {x_65432, y_65433}; invoke(t141469, NM(181), SITE(96062), t141470, uint32_t(2)); }); });
(void)({ const Value t141471 = c2_65398; ({ const Value t141472[] = {x_65432, add(y_65433, Value((1.5 * num(m3_65434))))}; invoke(t141471, NM(180), SITE(96063), t141472, uint32_t(2)); }); });
(void)({ const Value t141473 = c2_65398; invoke(t141473, NM(178), SITE(96064), nullptr, uint32_t(0)); });
(void)({ const Value t141476 = ({ const Value t141474 = T5_65395; ({ const Value t141475[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t141474, NM(255), SITE(96065), t141475, uint32_t(1)); }); }); set(c2_65398, NM(25), t141476, SITE(96066)); t141476; });
(void)({ const Value t141477 = c2_65398; ({ const Value t141478[] = {Value((num(x_65432) - (1.1 * num(m3_65434)))), add(y_65433, Value((1.5 * num(m3_65434)))), Value((2.2 * num(m3_65434))), Value((2.3 * num(m3_65434)))}; invoke(t141477, NM(44), SITE(96067), t141478, uint32_t(4)); }); });
(void)({ const Value t141486 = ({ const Value t141479[] = {({ const Value t141480 = K_65393; ({ const Value t141481[] = {({ const Value t141482 = get(K_65393, NM(186), SITE(96068)); ({ const Value t141483[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t141482, NM(282), SITE(96069), t141483, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t141484 = get(K_65393, NM(186), SITE(96070)); ({ const Value t141485[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t141484, NM(126), SITE(96071), t141485, uint32_t(4)); }); }))))}; invoke(t141480, NM(249), SITE(96072), t141481, uint32_t(3)); }); })}; call(css12_65399, undefined, t141479, uint32_t(1)); }); set(c2_65398, NM(25), t141486, SITE(96073)); t141486; });
(void)({ const Value t141487 = c2_65398; ({ const Value t141488[] = {Value((num(x_65432) - (0.9 * num(m3_65434)))), add(y_65433, Value((1.8 * num(m3_65434)))), Value((1.8 * num(m3_65434))), Value((0.9 * num(m3_65434)))}; invoke(t141487, NM(44), SITE(96074), t141488, uint32_t(4)); }); });
if (less(m3_65434, Value(1.2), 1)) {
{
(void)({ const Value t141489 = get(T5_65395, NM(48), SITE(96075)); set(c2_65398, NM(173), t141489, SITE(96076)); t141489; });
(void)({ const double t141490 = 0.7; set(c2_65398, NM(177), Value(t141490), SITE(96077)); t141490; });
(void)({ const Value t141491 = c2_65398; ({ const Value t141492[] = {Value((num(x_65432) - (1.1 * num(m3_65434)))), add(y_65433, Value((1.5 * num(m3_65434)))), Value((2.2 * num(m3_65434))), Value((2.3 * num(m3_65434)))}; invoke(t141491, NM(378), SITE(96078), t141492, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t141493 = P15_65397; ({ const Value t141494[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t141493, NM(260), SITE(96079), t141494, uint32_t(2)); }); });
(void)({ const Value t141495 = P15_65397; ({ const Value t141496[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t141497 = K_65393; ({ const Value t141498[] = {({ const Value t141499 = K_65393; ({ const Value t141500[] = {({ const Value t141501 = get(K_65393, NM(186), SITE(96080)); ({ const Value t141502[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t141501, NM(282), SITE(96081), t141502, uint32_t(1)); }); }), G.WARM4_422, Value((0.5 * num(({ const Value t141503 = get(K_65393, NM(186), SITE(96082)); ({ const Value t141504[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t141503, NM(126), SITE(96083), t141504, uint32_t(4)); }); }))))}; invoke(t141499, NM(249), SITE(96084), t141500, uint32_t(3)); }); })}; invoke(t141497, NM(248), SITE(96085), t141498, uint32_t(1)); }); })}; invoke(t141495, NM(260), SITE(96086), t141496, uint32_t(2)); }); });
(void)({ const Value t141505 = P15_65397; ({ const Value t141506[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_65394, NM(131), SITE(96087)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t141505, NM(269), SITE(96088), t141506, uint32_t(10)); }); });
(void)({ const Value t141507 = P15_65397; ({ const Value t141508[] = {TX(7320), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t141507, NM(37), SITE(96089), t141508, uint32_t(5)); }); });
return undefined;
}
// r 62586
Value w10394(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_65510 = c.fn->held_()[0];  Value n3_65511 = c[0]; 
return ({ const Value t141736[] = {seed2_65510, n3_65511}; call(G.hash_228, undefined, t141736, uint32_t(2)); });
}
// roadrunner 65810
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_67055 = c[0]; Value q2_67056 = c[1]; Value T5_67057 = c[2]; 
double span7_67058 = 60.0; double u_67059 = Jmod(num(({ double t145561 = (num(get(K_67055, NM(148), SITE(98615))) * 0.08); add(Value(t145561), ({ const Value t145559 = T5_67057; ({ const Value t145560[] = {Value(1.0)}; invoke(t145559, NM(152), SITE(98616), t145560, uint32_t(1)); }); })); })), 2.0); double a2_67060 = ((u_67059 < 1.0) ? u_67059 : (2.0 - u_67059)); double s2_67061 = ({ double t145564 = (num(({ const Value t145562[] = {Value(a2_67060), Value(0.1), Value(0.38)}; call(G.ease_227, undefined, t145562, uint32_t(3)); })) * 0.5); (t145564 + (num(({ const Value t145563[] = {Value(a2_67060), Value(0.6), Value(0.9)}; call(G.ease_227, undefined, t145563, uint32_t(3)); })) * 0.5)); }); bool run9_67062 = (((a2_67060 > 0.1) && (a2_67060 < 0.38)) || ((a2_67060 > 0.6) && (a2_67060 < 0.9))); double dir_67063 = ((u_67059 < 1.0) ? 1.0 : (-1.0)); Value X_67064 = add(get(q2_67056, NM(77), SITE(98617)), Value(((s2_67061 - 0.5) * span7_67058)));
(void)({ const Value t145565 = K_67055; ({ const Value t145566[] = {TX(822), X_67064, get(q2_67056, NM(133), SITE(98618)), made(SHAPE(425), {Value(dir_67063), (run9_67062 ? Value((((s2_67061 * span7_67058) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7558), Value(0.0)})}; invoke(t145565, NM(973), SITE(98619), t145566, uint32_t(4)); }); });
if ((run9_67062 && less(get(get(K_67055, NM(145), SITE(98620)), NM(508), SITE(98621)), Value(0.2), 0))) {
(void)({ const Value t145567 = K_67055; ({ const Value t145568[] = {Value((num(X_67064) - (dir_67063 * 0.4))), get(get(K_67055, NM(144), SITE(98622)), NM(40), SITE(98623)), get(q2_67056, NM(133), SITE(98624)), Value(dir_67063), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t145567, NM(695), SITE(98625), t145568, uint32_t(9)); }); });
}
return undefined;
}
// patrol 65945
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value K_67166 = c[0]; Value q2_67167 = c[1]; Value T5_67168 = c[2]; 
Value fast_67169 = ({ const Value t145893 = ({ const Value t145891 = get(get(K_67166, NM(145), SITE(98841)), NM(486), SITE(98842)); !truthy(t145891) ? t145891 : Value(({ double t145890 = (num(get(K_67166, NM(182), SITE(98843))) * 3.6); (t145890 > (num(get(get(K_67166, NM(145), SITE(98844)), NM(486), SITE(98845))) * 1.12)); })); }); !truthy(t145893) ? t145893 : Value((std::fabs(({ Value t145892 = get(K_67166, NM(77), SITE(98846)); (num(t145892) - num(get(q2_67167, NM(77), SITE(98847)))); })) < 130.0)); });
(void)({ const Value t145894 = K_67166; ({ const Value t145895[] = {made(SHAPE(1672), {(truthy(get(G.CARS_856, NM(3045), SITE(98848))) ? TX(7580) : TX(346)), get(q2_67167, NM(77), SITE(98849)), Value(1.0), Value(0.0), Value(4.7), TX(307), TX(305), TX(331), Value(true), Value(0.0), fast_67169, Value(1.0)}), get(q2_67167, NM(133), SITE(98850)), get(get(K_67166, NM(144), SITE(98851)), NM(40), SITE(98852))}; invoke(t145894, NM(1501), SITE(98853), t145895, uint32_t(3)); }); });
const Value t145896 = K_67166; needObject(t145896); Value c2_67170 = get(t145896, NM(154), SITE(98854)); Value P15_67171 = ({ const Value t145897[] = {K_67166, q2_67167, T5_67168}; call(G.straight_2116, undefined, t145897, uint32_t(3)); });
if (!truthy(get(G.CARS_856, NM(3045), SITE(98855)))) {
(void)({ const Value t145898 = P15_67171; ({ const Value t145899[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t145900 = T5_67168; ({ const Value t145901[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t145900, NM(176), SITE(98856), t145901, uint32_t(1)); }); }), Value(false)}; invoke(t145898, NM(107), SITE(98857), t145899, uint32_t(6)); }); });
}
if (truthy(fast_67169)) {
(void)({ const Value t145902[] = {K_67166, ({ const Value t145903 = P15_67171; ({ const Value t145904[] = {Value((-0.4))}; invoke(t145903, NM(108), SITE(98858), t145904, uint32_t(1)); }); }), ({ const Value t145905 = P15_67171; ({ const Value t145906[] = {Value(1.5)}; invoke(t145905, NM(256), SITE(98859), t145906, uint32_t(1)); }); }), Value((5.0 * num(get(T5_67168, NM(250), SITE(98860))))), ((Jmod((num(get(K_67166, NM(148), SITE(98861))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2080, undefined, t145902, uint32_t(6)); });
}
(void)({ c2_67170; undefined; });
(void)({ const Value t145907 = K_67166; ({ const Value t145908[] = {Value((num(get(q2_67167, NM(77), SITE(98862))) - 3.4)), get(q2_67167, NM(133), SITE(98863)), made(SHAPE(1673), {TX(7581), TX(7582), TX(7583), Value(2.0), TX(340), TX(63), Value((-1.0))})}; invoke(t145907, NM(151), SITE(98864), t145908, uint32_t(3)); }); });
return undefined;
}
// warm8 67217
Value w10848(const Call& c) { Globals& G = *now_; (void)c;     Value e_67627 = c[0]; 
return ({ const Value t146770 = ({ const Value t146769[] = {e_67627}; call(G.dry_2192, undefined, t146769, uint32_t(1)); }); !truthy(t146770) ? t146770 : Value(less(get(get(e_67627, NM(145), SITE(99363)), NM(129), SITE(99364)), Value(14.0), 1)); });
}
// R4 68273
Value w10913(const Call& c) { (void)c;   const Value a2_67853 = c.fn->held_()[0]; const Value up6_67856 = c.fn->held_()[1]; const Value k_67855 = c.fn->held_()[2]; const Value b_67854 = c.fn->held_()[3];  Value x_67859 = c[0]; Value y_67860 = c[1]; 
return listed({add(a2_67853, Value((({ double t147114 = (num(x_67859) * std::cos(num(up6_67856))); (t147114 - (num(y_67860) * std::sin(num(up6_67856)))); }) * num(k_67855)))), add(b_67854, Value((({ double t147115 = (num(x_67859) * std::sin(num(up6_67856))); (t147115 + (num(y_67860) * std::cos(num(up6_67856)))); }) * num(k_67855))))});
}
// function 69134
Value w10990(const Call& c) { (void)c;   const Value b_68368 = c.fn->held_()[0];  Value __68369 = c[0]; Value e_68370 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_68370) * 3.0))), Value((equal(b_68368, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_68370) * 3.0))), add(b_68368, Value(0.9))})});
}
// function 69226
Value w10999(const Call& c) { (void)c;   const double a2_68426 = num(c.fn->held_()[0]);  Value __68430 = c[0]; Value k_68431 = c[1]; 
return listed({listed({Value(((a2_68426 + 10.0) + (num(k_68431) * 6.0))), Value(0.0)}), listed({Value(((a2_68426 + 10.0) + (num(k_68431) * 6.0))), Value(10.0)})});
}
// function 69589
Value w11037(const Call& c) { (void)c;     Value a2_68664 = c[0]; 
return listed({listed({a2_68664, Value(0.0)}), listed({a2_68664, Value(2.7)})});
}
// board4 69725
Value w11057(const Call& c) { (void)c;     Value P15_68766 = c[0]; Value t_68767 = c[1]; Value a2_68768 = c[2]; Value b_68769 = c[3]; Value size2_68770 = c[4]; Value q2_68771 = c[5]; Value post2_68772 = c[6]; 
double w_68773 = (((num(lengthOf(t_68767, SITE(101121))) * num(size2_68770)) * 0.62) + 0.5);
if (!equal(post2_68772, ({ 0.0; undefined; }))) {
(void)({ const Value t149694 = P15_68766; ({ const Value t149695[] = {listed({listed({listed({Value((num(a2_68768) - (w_68773 * 0.4))), post2_68772}), listed({Value((num(a2_68768) - (w_68773 * 0.4))), b_68769})}), listed({listed({add(a2_68768, Value((w_68773 * 0.4))), post2_68772}), listed({add(a2_68768, Value((w_68773 * 0.4))), b_68769})})}), get(P15_68766, NM(254), SITE(101122)), Value(1.0)}; invoke(t149694, NM(261), SITE(101123), t149695, uint32_t(3)); }); });
}
(void)({ const Value t149696 = P15_68766; ({ const Value t149697[] = {Value((num(a2_68768) - (w_68773 / 2.0))), b_68769, Value(w_68773), Value((num(size2_68770) * 1.3)), q2_68771}; invoke(t149696, NM(107), SITE(101124), t149697, uint32_t(5)); }); });
(void)({ const Value t149698 = P15_68766; ({ const Value t149699[] = {t_68767, a2_68768, add(b_68769, Value((num(size2_68770) * 0.32))), size2_68770, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t149698, NM(37), SITE(101125), t149699, uint32_t(5)); }); });
return undefined;
}
// movieset 70018
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value K_68970 = c[0]; Value q2_68971 = c[1]; Value T5_68972 = c[2]; 
Value P15_68973 = f128(K_68970, T5_68972, undefined);
(void)({ const Value t150132 = P15_68973; ({ const Value t150133[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t150132, NM(261), SITE(101412), t150133, uint32_t(3)); }); });
double u_68974 = ((-3.6) + (1.8 * std::sin((num(get(K_68970, NM(148), SITE(101413))) * 0.25))));
(void)({ const Value t150134 = P15_68973; ({ const Value t150135[] = {Value((u_68974 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t150134, NM(107), SITE(101414), t150135, uint32_t(5)); }); });
(void)({ const Value t150136 = P15_68973; ({ const Value t150137[] = {listed({listed({listed({Value(u_68974), Value(0.4)}), listed({Value(u_68974), Value(1.3)})})}), get(P15_68973, NM(254), SITE(101415)), Value(1.4)}; invoke(t150136, NM(261), SITE(101416), t150137, uint32_t(3)); }); });
(void)({ const Value t150138 = P15_68973; ({ const Value t150139[] = {Value((u_68974 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t150138, NM(107), SITE(101417), t150139, uint32_t(5)); }); });
(void)({ const Value t150140 = P15_68973; ({ const Value t150141[] = {Value((u_68974 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t150140, NM(246), SITE(101418), t150141, uint32_t(4)); }); });
(void)({ const Value t150142 = P15_68973; ({ const Value t150143[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_68973, NM(254), SITE(101419)), Value(1.0)}; invoke(t150142, NM(261), SITE(101420), t150143, uint32_t(3)); }); });
(void)({ const Value t150144 = P15_68973; ({ const Value t150145[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t150144, NM(260), SITE(101421), t150145, uint32_t(2)); }); });
(void)({ const Value t150146 = P15_68973; ({ const Value t150147[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t150146, NM(107), SITE(101422), t150147, uint32_t(5)); }); });
(void)({ const Value t150148[] = {K_68970, q2_68971, Value((u_68974 - 0.8)), made(SHAPE(1686), {TX(666), Value(1.0), Value(1.0)})}; call(G.one4_2257, undefined, t150148, uint32_t(4)); });
(void)({ const Value t150149[] = {K_68970, q2_68971, Value((-7.4)), made(SHAPE(1686), {TX(921), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2257, undefined, t150149, uint32_t(5)); });
(void)({ const Value t150150[] = {K_68970, q2_68971, Value(4.4), made(SHAPE(1710), {TX(65), Value((-1.0)), Value(2.0), TX(7886), TX(1037)}), Value(2.0)}; call(G.one4_2257, undefined, t150150, uint32_t(5)); });
(void)({ const Value t150151[] = {K_68970, q2_68971, Value(1.6), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(3.0)}; call(G.one4_2257, undefined, t150151, uint32_t(5)); });
(void)({ const Value t150152 = K_68970; ({ const Value t150153[] = {TX(1989), add(get(q2_68971, NM(77), SITE(101423)), Value(8.6)), get(q2_68971, NM(133), SITE(101424)), made(SHAPE(1711), {Value((-1.0)), TX(1213), TX(1992), Value((num(get(K_68970, NM(148), SITE(101425))) * 2.0))})}; invoke(t150152, NM(973), SITE(101426), t150153, uint32_t(4)); }); });
return undefined;
}
// function 70930
Value w11200(const Call& c) { (void)c;   const Value z_69531 = c.fn->held_()[0]; const Value K_69529 = c.fn->held_()[1];  Value X_69538 = c[0]; 
return (less(z_69531, Value(52.0), 0) ? ({ const Value t151563 = get(K_69529, NM(144), SITE(102308)); ({ const Value t151564[] = {X_69538}; invoke(t151563, NM(40), SITE(102309), t151564, uint32_t(1)); }); }) : ({ const Value t151565 = get(K_69529, NM(78), SITE(102310)); ({ const Value t151566[] = {X_69538, z_69531}; invoke(t151565, NM(53), SITE(102311), t151566, uint32_t(2)); }); }));
}
// pool2 70961
Value w11209(const Call& c) { (void)c;     Value K_69585 = c[0]; Value P15_69586 = c[1]; Value a2_69587 = c[2]; Value w_69588 = c[3]; Value t151610 = c[4]; if (t151610.undef()) t151610 = Value(0.5); Value y_69589 = t151610; 
(void)({ const Value t151611 = P15_69586; ({ const Value t151612[] = {Value((num(a2_69587) - 0.6)), Value((-1.4)), add(w_69588, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t151611, NM(107), SITE(102334), t151612, uint32_t(5)); }); });
(void)({ const Value t151613 = P15_69586; ({ const Value t151614[] = {listed({listed({a2_69587, y_69589}), listed({add(a2_69587, Value(1.4)), add(y_69589, Value(0.7))}), listed({Value((num(add(a2_69587, w_69588)) - 1.4)), add(y_69589, Value(0.7))}), listed({add(a2_69587, w_69588), y_69589})}), ({ const Value t151615 = K_69585; ({ const Value t151616[] = {({ const Value t151617 = K_69585; ({ const Value t151618[] = {({ const Value t151619 = K_69585; ({ const Value t151620[] = {get(get(K_69585, NM(186), SITE(102335)), NM(289), SITE(102336)), ({ const Value t151621 = get(K_69585, NM(186), SITE(102337)); ({ const Value t151622[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t151621, NM(282), SITE(102338), t151622, uint32_t(1)); }); }), Value(0.4)}; invoke(t151619, NM(249), SITE(102339), t151620, uint32_t(3)); }); }), get(get(K_69585, NM(186), SITE(102340)), NM(78), SITE(102341)), Value(0.2)}; invoke(t151617, NM(249), SITE(102342), t151618, uint32_t(3)); }); })}; invoke(t151615, NM(248), SITE(102343), t151616, uint32_t(1)); }); }), Value(false)}; invoke(t151613, NM(260), SITE(102344), t151614, uint32_t(3)); }); });
return undefined;
}
// function 71349
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value u_69805 = c[0]; 
double a2_69806 = ((num(u_69805) * G.TAU7_420) + 0.1); double r_69807 = (truthy(double(i32(Jround((num(u_69805) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_69806) * r_69807))), Value((17.4 + (std::sin(a2_69806) * r_69807)))});
}
// function 73041
Value w11424(const Call& c) { (void)c;   const Value K_70637 = c.fn->held_()[0]; const Value q2_70638 = c.fn->held_()[1];   
(void)({ const Value t153841 = K_70637; ({ const Value t153842[] = {add(get(q2_70638, NM(77), SITE(103553)), Value(7.0)), get(q2_70638, NM(133), SITE(103554)), ({ Obj* t153843 = object(4); copyInto(t153843, ({ const Value t153844 = K_70637; ({ const Value t153845[] = {get(q2_70638, NM(135), SITE(103555))}; invoke(t153844, NM(368), SITE(103556), t153845, uint32_t(1)); }); })); t153843->put(NM(158), Value(0.74)); t153843->put(NM(57), TX(990)); t153843->put(NM(139), Value((-1.0))); Value{t153843}; })}; invoke(t153841, NM(151), SITE(103557), t153842, uint32_t(3)); }); });
return undefined;
}
// whalebones 73246
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70774 = c[0]; Value q2_70775 = c[1]; Value T5_70776 = c[2]; 
Value P15_70777 = ({ const Value t154371[] = {K_70774, q2_70775, T5_70776}; call(G.straight2_2350, undefined, t154371, uint32_t(3)); }); Value bone2_70778 = ({ const Value t154372 = T5_70776; ({ const Value t154373[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t154372, NM(176), SITE(103882), t154373, uint32_t(1)); }); }); Value dark5_70779 = ({ const Value t154374 = T5_70776; ({ const Value t154375[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t154374, NM(176), SITE(103883), t154375, uint32_t(1)); }); });
{ double e_70792 = 0.0;
for (; (e_70792 < 5.0); (e_70792 = (e_70792 + 1.0))) {
(void)({ const Value t154377 = P15_70777; ({ const Value t154378[] = {f11452(listed({listed({Value(((-3.0) - (e_70792 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_70792 * 0.4))), Value((0.32 - (0.03 * e_70792))), Value(((-2.82) - (e_70792 * 0.4))), Value((0.32 - (0.03 * e_70792)))}), listed({Value(((-2.64) - (e_70792 * 0.4))), Value((0.32 - (0.03 * e_70792))), Value(((-2.64) - (e_70792 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_70792) & i32(1.0))) ? dark5_70779 : bone2_70778)}; invoke(t154377, NM(260), SITE(103884), t154378, uint32_t(2)); }); });
} }
{ double e_70793 = 0.0;
for (; (e_70793 < 6.0); (e_70793 = (e_70793 + 1.0))) {
{
double a2_70794 = ((-2.3) + (e_70793 * 0.52)); double h4_70795 = ({ double t154380 = (2.2 - (0.17 * std::fabs((e_70793 - 2.0)))); (t154380 + (0.1 * std::sin((e_70793 * 5.0)))); });
(void)({ const Value t154381 = P15_70777; ({ const Value t154382[] = {f11452(listed({listed({Value(a2_70794), Value(0.0)}), listed({Value((a2_70794 - 0.12)), Value((h4_70795 * 0.72)), Value((a2_70794 + 0.42)), Value((h4_70795 * 0.95))}), listed({Value((a2_70794 + 0.62)), Value((h4_70795 * 1.03)), Value((a2_70794 + 1.0)), Value((h4_70795 * 1.02))}), listed({Value((a2_70794 + 0.66)), Value((h4_70795 * 0.96)), Value((a2_70794 + 0.5)), Value((h4_70795 * 0.86))}), listed({Value((a2_70794 + 0.12)), Value((h4_70795 * 0.62)), Value((a2_70794 + 0.17)), Value(0.0)})})), bone2_70778}; invoke(t154381, NM(260), SITE(103885), t154382, uint32_t(2)); }); });
}
} }
(void)({ const Value t154383 = P15_70777; ({ const Value t154384[] = {f11452(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_70778}; invoke(t154383, NM(260), SITE(103886), t154384, uint32_t(2)); }); });
(void)({ const Value t154385 = P15_70777; ({ const Value t154386[] = {f11452(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_70779}; invoke(t154385, NM(260), SITE(103887), t154386, uint32_t(2)); }); });
return undefined;
}
// function 76837
Value w11768(const Call& c) { (void)c;     Value a2_72441 = c[0]; 
return listed({a2_72441, Value(5.8)});
}
// pupils 77256
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value K_72739 = c[0]; Value q2_72740 = c[1]; Value T5_72741 = c[2]; 
double dir_72742 = (less(({ const Value t159999 = T5_72741; ({ const Value t160000[] = {Value(3.0)}; invoke(t159999, NM(152), SITE(107470), t160000, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72743 = (Jmod(({ double t160003 = (num(get(K_72739, NM(148), SITE(107471))) * 2.6); (t160003 + (num(({ const Value t160001 = T5_72741; ({ const Value t160002[] = {Value(1.0)}; invoke(t160001, NM(152), SITE(107472), t160002, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_72744 = (3.0 + double(i32((num(({ const Value t160004 = T5_72741; ({ const Value t160005[] = {Value(2.0)}; invoke(t160004, NM(152), SITE(107473), t160005, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_72745 = double(i32((num(({ const Value t160006 = T5_72741; ({ const Value t160007[] = {Value(5.0)}; invoke(t160006, NM(152), SITE(107474), t160007, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_72746 = 0.0;
for (; (j_72746 < n3_72744); (j_72746 = (j_72746 + 1.0))) {
{
Value X_72747 = ({ Value t160011 = ({ Value t160009 = add(get(q2_72740, NM(77), SITE(107475)), Value((dir_72742 * u_72743))); add(t160009, Value((j_72746 * 2.3))); }); add(t160011, Value((0.4 * std::sin(({ double t160010 = (num(get(K_72739, NM(148), SITE(107476))) * 0.4); (t160010 + j_72746); }))))); }); Value z_72748 = ({ Value t160012 = get(q2_72740, NM(133), SITE(107477)); add(t160012, Value((double(i32(j_72746) & i32(1.0)) * 0.5))); });
(void)({ const Value t160013 = K_72739; ({ const Value t160014[] = {made(SHAPE(1819), {TX(2016), X_72747, Value(dir_72742), Value(2.6), Value(1.8), ({ Value t160015 = G.BIKES_2485; element(t160015, Jmod((k_72745 + j_72746), 7.0)); }), TX(7850), Value(u_72743), Value(1.0), Value(1.0)}), z_72748, get(get(K_72739, NM(144), SITE(107478)), NM(40), SITE(107479))}; invoke(t160013, NM(1501), SITE(107480), t160014, uint32_t(3)); }); });
const Value t160017 = listOf(({ const Value t160016[] = {K_72739, X_72747, z_72748}; call(G.foot4_2473, undefined, t160016, uint32_t(3)); })); Value x_72749 = element(t160017, 0.0); Value y_72750 = element(t160017, 1.0); Value m3_72751 = element(t160017, 2.0); Value P15_72752 = ({ const Value t160018[] = {K_72739, x_72749, y_72750, m3_72751, get(T5_72741, NM(254), SITE(107481)), Value(dir_72742)}; call(G.pen5_2427, undefined, t160018, uint32_t(6)); }); double fl_72753 = (0.1 * std::sin(({ double t160019 = (num(get(K_72739, NM(148), SITE(107482))) * 7.0); (t160019 + j_72746); })));
if (less(m3_72751, Value(4.0), 1)) {
{
(void)({ const Value t160020 = P15_72752; ({ const Value t160021[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_72753))}), listed({Value((-0.86)), Value((0.5 + fl_72753))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t160022 = T5_72741; ({ const Value t160023[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t160022, NM(176), SITE(107483), t160023, uint32_t(1)); }); })}; invoke(t160020, NM(260), SITE(107484), t160021, uint32_t(2)); }); });
if ((Jmod(j_72746, 2.0) == 0.0)) {
(void)({ const Value t160024[] = {K_72739, add(x_72749, Value(((0.1 * num(m3_72751)) * dir_72742))), y_72750, m3_72751, Value(1.72), Value(0.24)}; call(G.cone4_2472, undefined, t160024, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// angler 77421
Value w11814(const Call& c) { Globals& G = *now_; (void)c;     Value K_72876 = c[0]; Value q2_72877 = c[1]; Value T5_72878 = c[2]; 
double n3_72879 = (1.0 + double(i32((num(({ const Value t160368 = T5_72878; ({ const Value t160369[] = {Value(1.0)}; invoke(t160368, NM(152), SITE(107727), t160369, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_72880 = ({ const Value t160370[] = {q2_72877, get(K_72876, NM(78), SITE(107728))}; call(G.bank4_2474, undefined, t160370, uint32_t(2)); }); bool wet7_72881 = less(({ const Value t160371 = get(K_72876, NM(78), SITE(107729)); ({ const Value t160372[] = {add(get(q2_72877, NM(77), SITE(107730)), Value(5.0)), add(z_72880, Value(30.0))}; invoke(t160371, NM(53), SITE(107731), t160372, uint32_t(2)); }); }), Value(3.0), 0); const Value t160374 = listOf(({ const Value t160373[] = {K_72876, get(q2_72877, NM(77), SITE(107732)), z_72880}; call(G.foot4_2473, undefined, t160373, uint32_t(3)); })); Value x_72882 = element(t160374, 0.0); Value y_72883 = element(t160374, 1.0); Value m3_72884 = element(t160374, 2.0); Value P15_72885 = ({ const Value t160375[] = {K_72876, x_72882, y_72883, m3_72884, get(T5_72878, NM(254), SITE(107733))}; call(G.pen5_2427, undefined, t160375, uint32_t(5)); });
if (!wet7_72881) {
return undefined;
}
{ double j_72886 = 0.0;
for (; (j_72886 < n3_72879); (j_72886 = (j_72886 + 1.0))) {
{
(void)({ const Value t160377[] = {K_72876, ({ Value t160378 = get(q2_72877, NM(77), SITE(107734)); add(t160378, Value((j_72886 * 5.0))); }), z_72880, ({ Value t160379 = get(q2_72877, NM(135), SITE(107735)); add(t160379, Value(j_72886)); }), made(SHAPE(4), {TX(921), Value(1.0)})}; call(G.farmer_2475, undefined, t160377, uint32_t(5)); });
double w_72887 = (0.08 * std::sin(({ double t160380 = (num(get(K_72876, NM(148), SITE(107736))) * 0.9); (t160380 + j_72886); })));
(void)({ const Value t160381 = P15_72885; ({ const Value t160382[] = {listed({listed({Value(((j_72886 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_72886 * 5.0) + 2.0)), Value(2.1), Value(((j_72886 * 5.0) + 3.8)), Value((2.4 + w_72887))})}), null, get(T5_72878, NM(254), SITE(107737))}; invoke(t160381, NM(501), SITE(107738), t160382, uint32_t(3)); }); });
(void)({ const Value t160383 = P15_72885; ({ const Value t160384[] = {listed({listed({listed({Value(((j_72886 * 5.0) + 3.8)), Value((2.4 + w_72887))}), listed({Value(((j_72886 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t160385 = K_72876; ({ const Value t160386[] = {get(K_72876, NM(48), SITE(107739)), Value(0.4)}; invoke(t160385, NM(248), SITE(107740), t160386, uint32_t(2)); }); }), Value(0.6)}; invoke(t160383, NM(261), SITE(107741), t160384, uint32_t(3)); }); });
}
} }
(void)({ const Value t160387 = P15_72885; ({ const Value t160388[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t160389 = T5_72878; ({ const Value t160390[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t160389, NM(176), SITE(107742), t160390, uint32_t(1)); }); })}; invoke(t160387, NM(260), SITE(107743), t160388, uint32_t(2)); }); });
return undefined;
}
// function 79093
Value w11905(const Call& c) { (void)c;   const double u_73522 = num(c.fn->held_()[0]);  Value y_73530 = c[0]; 
double q2_73531 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_73530) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_73531) * u_73522)), Value((num(y_73530) * u_73522))}), listed({Value((q2_73531 * u_73522)), Value((num(y_73530) * u_73522))})});
}
// latex 79600
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value K_73888 = c[0]; Value q2_73889 = c[1]; Value T5_73890 = c[2]; 
Value P15_73891 = ({ const Value t163308[] = {K_73888, get(T5_73890, NM(7), SITE(109554)), get(T5_73890, NM(8), SITE(109555)), get(T5_73890, NM(250), SITE(109556)), get(T5_73890, NM(254), SITE(109557))}; call(G.pen5_2427, undefined, t163308, uint32_t(5)); }); Value f3_73892 = get(T5_73890, NM(176), SITE(109558));
(void)({ const double t163309 = 0.9; set(get(K_73888, NM(154), SITE(109559)), NM(177), Value(t163309), SITE(109560)); t163309; });
(void)({ const Value t163310 = P15_73891; ({ const Value t163311[] = {({ const Value t163314 = ({ const Value t163312 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t163313[] = {Value(function(w11946, "", 1, {}, 2))}; invoke(t163312, NM(16), SITE(109561), t163313, uint32_t(1)); }); }); ({ const Value t163315[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t163314, NM(402), SITE(109562), t163315, uint32_t(1)); }); }), ({ const Value t163316[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_73892, undefined, t163316, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_73890, NM(250), SITE(109563))))))}; invoke(t163310, NM(261), SITE(109564), t163311, uint32_t(3)); }); });
{ double j_73894 = 0.0;
for (; (j_73894 < 2.0); (j_73894 = (j_73894 + 1.0))) {
{ double e_73895 = 0.0;
for (; (e_73895 < 11.0); (e_73895 = (e_73895 + 1.0))) {
{
double a2_73896 = ((-3.4) + (e_73895 * 0.62)); double s2_73897 = (0.03 * std::sin(({ double t163319 = (num(get(K_73888, NM(148), SITE(109565))) * 1.4); (t163319 + e_73895); })));
(void)({ const Value t163320 = P15_73891; ({ const Value t163321[] = {listed({listed({Value(a2_73896), Value((1.88 - (j_73894 * 0.9)))}), listed({Value((a2_73896 + 0.48)), Value((1.88 - (j_73894 * 0.9)))}), listed({Value(((a2_73896 + 0.48) + s2_73897)), Value((1.12 - (j_73894 * 0.9)))}), listed({Value((a2_73896 + s2_73897)), Value((1.12 - (j_73894 * 0.9)))})}), ({ const Value t163322[] = {((double(i32(num(({ double t163324 = e_73895; add(Value(t163324), get(q2_73889, NM(135), SITE(109566))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t163323 = e_73895; (t163323 + j_73894); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_73892, undefined, t163322, uint32_t(1)); })}; invoke(t163320, NM(260), SITE(109567), t163321, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t163325 = K_73888; ({ const Value t163326[] = {add(get(q2_73889, NM(77), SITE(109568)), Value(4.7)), get(q2_73889, NM(133), SITE(109569)), ({ Obj* t163327 = object(3); copyInto(t163327, ({ const Value t163328 = K_73888; ({ const Value t163329[] = {get(q2_73889, NM(135), SITE(109570))}; invoke(t163328, NM(368), SITE(109571), t163329, uint32_t(1)); }); })); t163327->put(NM(138), TX(696)); t163327->put(NM(139), Value((-1.0))); Value{t163327}; })}; invoke(t163325, NM(151), SITE(109572), t163326, uint32_t(3)); }); });
return undefined;
}
// seaglow 79698
Value w11956(const Call& c) { Globals& G = *now_; (void)c;     Value K_73965 = c[0]; Value q2_73966 = c[1]; Value T5_73967 = c[2]; 
const Value t163537 = K_73965; needObject(t163537); Value c2_73968 = get(t163537, NM(154), SITE(109707)); Value css12_73969 = get(t163537, NM(248), SITE(109708)); Value L3_73970 = get(t163537, NM(186), SITE(109709)); Value time_73971 = get(t163537, NM(148), SITE(109710));
{ double j_73972 = 0.0;
for (; (j_73972 < 60.0); (j_73972 = (j_73972 + 1.0))) {
{
double z_73973 = (104.0 + (60.0 * Jpow(num(({ const Value t163539[] = {get(q2_73966, NM(135), SITE(109711)), Value(j_73972)}; call(G.hash_228, undefined, t163539, uint32_t(2)); })), 2.0))); Value X_73974 = ({ Value t163541 = get(q2_73966, NM(77), SITE(109712)); add(t163541, Value(((num(({ const Value t163540[] = {get(q2_73966, NM(135), SITE(109713)), Value(j_73972), Value(1.0)}; call(G.hash_228, undefined, t163540, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_73975 = Jpow(Jmax(0.0, std::sin(({ double t163543 = ((num(time_73971) * 1.1) + (z_73973 * 0.3)); (t163543 + (2.0 * num(({ const Value t163542[] = {get(q2_73966, NM(135), SITE(109714)), Value(j_73972), Value(2.0)}; call(G.hash_228, undefined, t163542, uint32_t(3)); })))); }))), 3.0); Value x_73976 = ({ const Value t163544 = K_73965; ({ const Value t163545[] = {X_73974, Value(z_73973)}; invoke(t163544, NM(311), SITE(109715), t163545, uint32_t(2)); }); }); Value y_73977 = ({ const Value t163546 = K_73965; ({ const Value t163547[] = {Value(0.0), Value(z_73973)}; invoke(t163546, NM(312), SITE(109716), t163547, uint32_t(2)); }); });
if (((((p_73975 < 0.05) || less(x_73976, get(get(K_73965, NM(107), SITE(109717)), NM(7), SITE(109718)), 0)) || less(x_73976, get(K_73965, NM(315), SITE(109719)), 1)) || less(({ const Value t163548 = get(K_73965, NM(78), SITE(109720)); ({ const Value t163549[] = {X_73974, Value(104.0)}; invoke(t163548, NM(53), SITE(109721), t163549, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t163551 = ({ const Value t163550[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_73975) * num(get(L3_73970, NM(218), SITE(109722)))))}; call(css12_73969, undefined, t163550, uint32_t(2)); }); set(c2_73968, NM(25), t163551, SITE(109723)); t163551; });
(void)({ const Value t163552 = c2_73968; ({ const Value t163553[] = {Value(((num(x_73976) - 2.0) - (3.0 * p_73975))), y_73977, Value((4.0 + (7.0 * p_73975))), Value(1.1)}; invoke(t163552, NM(44), SITE(109724), t163553, uint32_t(4)); }); });
}
} }
(void)({ T5_73967; undefined; });
return undefined;
}
// up6 81074
Value f12068(Value a2_74711, Value b_74712, Value k_74713, Value j_74714, Value K_74703, Value q2_74704) { 
Value w_74715 = add(get(K_74703, NM(148), SITE(110918)), j_74714);
(void)({ const Value t165633 = K_74703; ({ const Value t165634[] = {TX(739), add(get(q2_74704, NM(77), SITE(110919)), a2_74711), get(q2_74704, NM(133), SITE(110920)), made(SHAPE(1844), {Value((truthy(double(i32(num(j_74714)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_74715, k_74713, ({ Value t165635 = listed({TX(1868), TX(7528), TX(8197), TX(7585)}); element(t165635, Jmod(num(j_74714), 4.0)); }), b_74712})}; invoke(t165633, NM(973), SITE(110921), t165634, uint32_t(4)); }); });
return undefined;
}
// dry 81305
Value w12112(const Call& c) { Globals& G = *now_; (void)c;     Value d_74954 = c[0]; 
return Value((0.34 * (num(({ const Value t166088[] = {d_74954}; call(G.green2_2574, undefined, t166088, uint32_t(1)); })) - 0.72)));
}
// species 82150
Value w12139(const Call& c) { (void)c;     Value r_74983 = c[0]; Value d_74984 = c[1]; 
return (less(d_74984, Value(5.0), 0) ? (less(r_74983, Value(0.66), 0) ? listed({TX(8182), Value(7.0), Value(14.0)}) : (less(r_74983, Value(0.82), 0) ? listed({TX(8068), Value(3.0), Value(6.0)}) : listed({TX(92), Value(1.0), Value(2.4)}))) : (less(r_74983, Value(0.3), 0) ? listed({TX(1860), Value(0.6), Value(1.4)}) : (less(r_74983, Value(0.5), 0) ? listed({TX(8182), Value(6.0), Value(12.0)}) : (less(r_74983, Value(0.8), 0) ? listed({TX(114), Value(0.5), Value(2.0)}) : listed({TX(8068), Value(3.0), Value(5.0)})))));
}
// function 82953
Value w12214(const Call& c) { (void)c;     Value __75214 = c[0]; Value e_75215 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_75215) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_75215) * 2.0))), Value(2.2)})});
}
// function 84790
Value w12345(const Call& c) { (void)c;     Value __75817 = c[0]; Value e_75818 = c[1]; 
return listed({add(Value((-9.5)), e_75818), Value(3.35)});
}
// skater 85513
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value K_76293 = c[0]; Value q2_76294 = c[1]; Value T5_76295 = c[2]; 
const Value t169737 = T5_76295; needObject(t169737); Value r_76296 = get(t169737, NM(152), SITE(113264)); Value m3_76297 = get(t169737, NM(250), SITE(113265)); const Value t169741 = listOf(({ const Value t169738[] = {({ Value t169740 = get(K_76293, NM(148), SITE(113266)); add(t169740, Value((num(({ const Value t169739[] = {Value(2.0)}; call(r_76296, undefined, t169739, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2704, undefined, t169738, uint32_t(3)); })); Value at15_76298 = element(t169741, 0.0); Value dir_76299 = element(t169741, 1.0); Value X_76300 = add(get(q2_76294, NM(77), SITE(113267)), at15_76298); const Value t169743 = listOf(({ const Value t169742[] = {K_76293, X_76300, get(q2_76294, NM(133), SITE(113268))}; call(G.foot4_2473, undefined, t169742, uint32_t(3)); })); Value x_76301 = element(t169743, 0.0); Value y_76302 = element(t169743, 1.0); Value P15_76303 = ({ const Value t169744[] = {K_76293, x_76301, y_76302, m3_76297, get(T5_76295, NM(254), SITE(113269)), dir_76299}; call(G.pen5_2427, undefined, t169744, uint32_t(6)); }); double s2_76304 = std::sin(num(({ double t169745 = (num(get(K_76293, NM(148), SITE(113270))) * 3.4); add(Value(t169745), get(q2_76294, NM(135), SITE(113271))); }))); double k_76305 = double(i32(double(u32(num(get(q2_76294, NM(135), SITE(113272)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_76306 = (Jmax(0.0, s2_76304) * 0.1);
if ((less(x_76301, Value((num(get(get(K_76293, NM(107), SITE(113273)), NM(7), SITE(113274))) - 40.0)), 0) || less(x_76301, add(get(K_76293, NM(315), SITE(113275)), Value(40.0)), 1))) {
return undefined;
}
Value F6_76307 = listed({listed({Value((0.12 + (0.3 * s2_76304))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_76304))), Value(up6_76306)})});
(void)({ const Value t169746[] = {K_76293, X_76300, get(q2_76294, NM(133), SITE(113276)), Value(k_76305), made(SHAPE(1858), {dir_76299, Value(0.0), Value(1.0), element(listed({TX(8398), TX(8399), TX(8400), TX(8140), TX(8401), TX(8402), TX(8399), TX(8403)}), k_76305), TX(8404), TX(6697), Value(4.0), (truthy(double(i32(k_76305) & i32(1.0))) ? TX(2139) : TX(8404)), Value(0.1), made(SHAPE(1446), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_76304))), Value(((-0.34) + (0.1 * std::fabs(s2_76304))))}), listed({Value((0.06 + (0.3 * s2_76304))), Value(((-0.36) + (0.1 * std::fabs(s2_76304))))}), F6_76307})})}; call(G.swim_2678, undefined, t169746, uint32_t(5)); });
for (Walk t169747(F6_76307); t169747.next();) { const Value t169748 = listOf(t169747.now()); Value a2_76308 = element(t169748, 0.0); Value b_76309 = element(t169748, 1.0);
{
(void)({ const Value t169749 = P15_76303; ({ const Value t169750[] = {Value((num(a2_76308) - 0.07)), add(Value(0.05), b_76309), Value(0.26), Value(0.05), ({ const Value t169751 = T5_76295; ({ const Value t169752[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t169751, NM(176), SITE(113277), t169752, uint32_t(1)); }); })}; invoke(t169749, NM(107), SITE(113278), t169750, uint32_t(5)); }); });
for (Walk t169753(listed({Value(0.0), Value(0.13)})); t169753.next();) { Value w_76310 = t169753.now();
(void)({ const Value t169754 = P15_76303; ({ const Value t169755[] = {add(a2_76308, w_76310), add(Value(0.05), b_76309), Value(0.045), ({ const Value t169756 = T5_76295; ({ const Value t169757[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t169756, NM(176), SITE(113279), t169757, uint32_t(1)); }); }), Value(false)}; invoke(t169754, NM(246), SITE(113280), t169755, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pickers 85831
Value w12446(const Call& c) { Globals& G = *now_; (void)c;     Value K_76567 = c[0]; Value q2_76568 = c[1]; Value T5_76569 = c[2]; 
Value P15_76570 = ({ const Value t170496[] = {K_76567, T5_76569}; call(G.small6_2672, undefined, t170496, uint32_t(2)); }); Value f3_76571 = get(T5_76569, NM(176), SITE(113804));
(void)({ const Value t170497 = P15_76570; ({ const Value t170498[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t170499[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_76571, undefined, t170499, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_76570, NM(250), SITE(113805))))))}; invoke(t170497, NM(261), SITE(113806), t170498, uint32_t(3)); }); });
(void)({ const Value t170500 = P15_76570; ({ const Value t170501[] = {({ const Value t170502[] = {get(q2_76568, NM(135), SITE(113807)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2441, undefined, t170502, uint32_t(7)); }), ({ const Value t170503[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_76571, undefined, t170503, uint32_t(1)); })}; invoke(t170500, NM(260), SITE(113808), t170501, uint32_t(2)); }); });
{ double e_76572 = 0.0;
for (; (e_76572 < 11.0); (e_76572 = (e_76572 + 1.0))) {
(void)({ const Value t170505 = P15_76570; ({ const Value t170506[] = {Value((1.4 + ({ double t170507 = (1.5 * std::cos((e_76572 * 2.4))); (t170507 * std::sqrt(((e_76572 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t170508 = (1.35 * std::sin((e_76572 * 2.4))); (t170508 * std::sqrt(((e_76572 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t170509[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_76571, undefined, t170509, uint32_t(1)); }), Value(false)}; invoke(t170505, NM(246), SITE(113809), t170506, uint32_t(5)); }); });
} }
(void)({ const Value t170510 = P15_76570; ({ const Value t170511[] = {({ Arr* t170512 = array(3); t170512->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t170512->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t170512, ({ const Value t170513 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t170514[] = {Value(function(w12447, "", 1, {}, 2))}; invoke(t170513, NM(16), SITE(113810), t170514, uint32_t(1)); }); })); Value{t170512}; }), ({ const Value t170515[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_76571, undefined, t170515, uint32_t(1)); }), Value(1.3)}; invoke(t170510, NM(261), SITE(113811), t170511, uint32_t(3)); }); });
(void)({ const Value t170516 = K_76567; ({ const Value t170517[] = {Value((num(get(q2_76568, NM(77), SITE(113812))) - 2.0)), get(q2_76568, NM(133), SITE(113813)), ({ Obj* t170518 = object(7); copyInto(t170518, ({ const Value t170519 = K_76567; ({ const Value t170520[] = {get(q2_76568, NM(135), SITE(113814))}; invoke(t170519, NM(368), SITE(113815), t170520, uint32_t(1)); }); })); t170518->put(NM(98), Value(2.0)); t170518->put(NM(99), TX(8085)); t170518->put(NM(138), TX(666)); t170518->put(NM(148), get(K_76567, NM(148), SITE(113816))); t170518->put(NM(57), TX(76)); t170518->put(NM(163), TX(8085)); Value{t170518}; })}; invoke(t170516, NM(151), SITE(113817), t170517, uint32_t(3)); }); });
(void)({ const Value t170521 = K_76567; ({ const Value t170522[] = {add(get(q2_76568, NM(77), SITE(113818)), Value(3.4)), get(q2_76568, NM(133), SITE(113819)), ({ Obj* t170523 = object(3); copyInto(t170523, ({ const Value t170524 = K_76567; ({ const Value t170525[] = {add(get(q2_76568, NM(135), SITE(113820)), Value(2.0))}; invoke(t170524, NM(368), SITE(113821), t170525, uint32_t(1)); }); })); t170523->put(NM(98), Value(2.0)); t170523->put(NM(99), TX(8085)); Value{t170523}; })}; invoke(t170521, NM(151), SITE(113822), t170522, uint32_t(3)); }); });
{ double j_76574 = 0.0;
for (; (j_76574 < 3.0); (j_76574 = (j_76574 + 1.0))) {
{
(void)({ const Value t170527 = P15_76570; ({ const Value t170528[] = {Value((4.4 + (j_76574 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t170529[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_76571, undefined, t170529, uint32_t(1)); })}; invoke(t170527, NM(107), SITE(113823), t170528, uint32_t(5)); }); });
{ double e_76575 = 0.0;
for (; (e_76575 < 5.0); (e_76575 = (e_76575 + 1.0))) {
(void)({ const Value t170531 = P15_76570; ({ const Value t170532[] = {Value(({ double t170533 = (4.55 + (j_76574 * 1.3)); (t170533 + (e_76575 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t170534[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_76571, undefined, t170534, uint32_t(1)); }), Value(false)}; invoke(t170531, NM(246), SITE(113824), t170532, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 87140
Value w12519(const Call& c) { (void)c;     Value __76992 = c[0]; Value e_76993 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_76993), 4.0) * 5.5))), Value(((num(e_76993) * 3.4) + 2.0))});
}
// function 89188
Value w12719(const Call& c) { (void)c;     Value e_78119 = c[0]; 
return Value(less(get(get(e_78119, NM(145), SITE(116310)), NM(128), SITE(116311)), Value(0.3), 0));
}
// lock 89755
Value w12756(const Call& c) { (void)c;     Value id_78179 = c[0]; Value gates_78180 = c[1]; Value side7_78181 = c[2]; Value kind3_78182 = c[3]; Value name_78183 = c[4]; Value t175072 = c[5]; if (t175072.undef()) t175072 = Value(object()); Value o_78184 = t175072; 
return ({ Obj* t175073 = object(9); t175073->put(NM(49), id_78179); t175073->put(NM(120), Value((num(element(gates_78180, 0.0)) - 3.0))); t175073->put(NM(121), add(({ const Value t175074 = gates_78180; ({ const Value t175075[] = {Value((-1.0))}; invoke(t175074, NM(53), SITE(116386), t175075, uint32_t(1)); }); }), Value(3.0))); t175073->put(NM(1609), gates_78180); t175073->put(NM(109), side7_78181); t175073->put(NM(1610), Value((num(lengthOf(gates_78180, SITE(116387))) - 1.0))); t175073->put(NM(56), kind3_78182); t175073->put(NM(64), name_78183); copyInto(t175073, o_78184); Value{t175073}; });
}
// function 89802
Value w12766(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78206 = c.fn->held_()[0];  Value __78207 = c[0]; Value i_78208 = c[1]; 
return ({ const Value t175115[] = {q2_78206, i_78208}; call(G.rest_2842, undefined, t175115, uint32_t(2)); });
}
// text 90284
Value w12810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_78418 = c[0]; Value x_78419 = c[1]; Value y_78420 = c[2]; Value h4_78421 = c[3]; Value v_78422 = c[4]; Value t175460 = c[5]; if (t175460.undef()) t175460 = Value(700.0); Value w_78423 = t175460; Value t175461 = c[6]; if (t175461.undef()) t175461 = TX(11); Value al_78424 = t175461; 
const Value t175462 = self; needObject(t175462); Value c2_78425 = get(t175462, NM(154), SITE(116663));
(void)({ const Value t175463 = c2_78425; invoke(t175463, NM(31), SITE(116664), nullptr, uint32_t(0)); });
(void)({ const Value t175464 = c2_78425; ({ const Value t175465[] = {x_78419, y_78420}; invoke(t175464, NM(195), SITE(116665), t175465, uint32_t(2)); }); });
(void)({ const Value t175466 = c2_78425; ({ const Value t175467[] = {Value(1.0), Value((-1.0))}; invoke(t175466, NM(170), SITE(116666), t175467, uint32_t(2)); }); });
(void)({ const Value t175468 = glue({w_78423, TX(220), h4_78421, TX(5080)}); set(c2_78425, NM(24), t175468, SITE(116667)); t175468; });
(void)({ const Value t175469 = al_78424; set(c2_78425, NM(28), t175469, SITE(116668)); t175469; });
if (truthy(get(self, NM(140), SITE(116669)))) {
{
(void)({ const Value t175471 = ({ const Value t175470[] = {v_78422, Value(0.8)}; call(G.css3_2873, undefined, t175470, uint32_t(2)); }); set(c2_78425, NM(33), t175471, SITE(116670)); t175471; });
(void)({ const double t175472 = 5.0; set(c2_78425, NM(34), Value(t175472), SITE(116671)); t175472; });
}
}
(void)({ const Value t175475 = ({ const Value t175473 = self; ({ const Value t175474[] = {v_78422, Value(1.0), Value(0.8)}; invoke(t175473, NM(126), SITE(116672), t175474, uint32_t(3)); }); }); set(c2_78425, NM(25), t175475, SITE(116673)); t175475; });
(void)({ const Value t175476 = c2_78425; ({ const Value t175477[] = {t_78418, Value(0.0), Value(0.0)}; invoke(t175476, NM(29), SITE(116674), t175477, uint32_t(3)); }); });
(void)({ const Value t175478 = c2_78425; invoke(t175478, NM(38), SITE(116675), nullptr, uint32_t(0)); });
return undefined;
}
// step2 90304
Value w12813(const Call& c) { (void)c;     Value q2_78426 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_78426)) / std::log(1.22)) - 0.02))));
}
// r 90397
Value f12821(double i_78455, Value sd_78450) { Globals& G = *now_; 
return ({ const Value t175535[] = {sd_78450, Value(2.0), Value(i_78455)}; call(G.hash_228, undefined, t175535, uint32_t(3)); });
}
// css4 90650
Value w12851(const Call& c) { (void)c;     Value q2_78652 = c[0]; 
return glue({TX(2448), Value(double(i32(num(element(q2_78652, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78652, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78652, 2.0))) | i32(0.0))), TX(21)});
}
// market 90794
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78758 = c[0]; Value w_78759 = c[1]; Value h4_78760 = c[2]; Value sd_78761 = c[3]; Value n3_78762 = c[4]; 
Value S37_78763 = listed({listed({TX(8569), G.TEAL_2878}), listed({TX(8570), G.AMBER_2879}), listed({TX(8571), G.WARM20_2875}), listed({TX(8572), G.ROSE_2877}), listed({TX(8573), G.VIOLET_2880}), listed({TX(8574), G.AMBER_2879}), listed({TX(8575), G.WARM20_2875}), listed({TX(8576), G.ROSE_2877}), listed({TX(8577), G.AMBER_2879}), listed({TX(8578), G.TEAL_2878}), listed({TX(8579), G.COOL2_2876}), listed({TX(8580), G.TEAL_2878}), listed({TX(8581), G.ROSE_2877}), listed({TX(8582), G.VIOLET_2880}), listed({TX(8583), G.COOL2_2876}), listed({TX(8584), G.TEAL_2878}), listed({TX(8585), G.AMBER_2879}), listed({TX(8586), G.WARM20_2875}), listed({TX(8587), G.AMBER_2879}), listed({TX(8588), G.ROSE_2877}), listed({TX(8589), G.COOL2_2876}), listed({TX(8590), G.VIOLET_2880})});
{ Box* s2_78764 = box(Value(0.0));
for (bool t176119 = false;; t176119 = true) { if (t176119) { s2_78764 = box(s2_78764->v); (s2_78764->v = Value((num(s2_78764->v) + 1.0)));
 } if (!less(s2_78764->v, Value(3.0), 0)) break;
{
double W9_78766 = 4.76; double x_78767 = ((-7.2) + (num(s2_78764->v) * 4.82)); double H6_78768 = ({ double t176120 = (num(h4_78760) - 1.4); (t176120 - (2.6 * num(f12867(1.0, sd_78761, s2_78764)))); }); Value wall5_78769 = ({ Value t176121 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t176121, std::floor((5.0 * num(f12867(2.0, sd_78761, s2_78764))))); }); const Value t176124 = listOf(({ const Value t176122[] = {S37_78763, ({ double t176123 = (num(n3_78762) * 3.0); add(Value(t176123), s2_78764->v); })}; call(G.nameAt_2908, undefined, t176122, uint32_t(2)); })); Value name_78770 = element(t176124, 0.0); Value q2_78771 = element(t176124, 1.0);
(void)({ const Value t176125 = B13_78758; ({ const Value t176126[] = {Value(x_78767), Value(0.0), Value(W9_78766), Value(H6_78768), wall5_78769}; invoke(t176125, NM(107), SITE(116933), t176126, uint32_t(5)); }); });
(void)({ const Value t176127 = B13_78758; ({ const Value t176128[] = {Value((x_78767 + 0.2)), Value(0.3), Value((W9_78766 - 0.4)), Value(2.6), ({ const Value t176129 = B13_78758; ({ const Value t176130[] = {G.WARM20_2875, Value(1.0), Value(0.5)}; invoke(t176129, NM(126), SITE(116934), t176130, uint32_t(3)); }); }), Value(0.6)}; invoke(t176127, NM(107), SITE(116935), t176128, uint32_t(6)); }); });
{ double e_78775 = 0.0;
for (; (e_78775 < 3.0); (e_78775 = (e_78775 + 1.0))) {
{
(void)({ const Value t176132 = B13_78758; ({ const Value t176133[] = {listed({listed({Value(((x_78767 + 0.3) + (e_78775 * 1.45))), Value(0.0)}), listed({Value(((x_78767 + 0.25) + (e_78775 * 1.45))), Value(0.8)}), listed({Value(((x_78767 + 1.6) + (e_78775 * 1.45))), Value(0.8)}), listed({Value(((x_78767 + 1.55) + (e_78775 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t176132, NM(260), SITE(116936), t176133, uint32_t(3)); }); });
{ double k_78776 = 0.0;
for (; (k_78776 < 7.0); (k_78776 = (k_78776 + 1.0))) {
(void)({ const Value t176135 = B13_78758; ({ const Value t176136[] = {Value(({ double t176137 = ((x_78767 + 0.4) + (e_78775 * 1.45)); (t176137 + (k_78776 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_78776) & i32(1.0))))), Value(0.13), ({ const Value t176138[] = {B13_78758, ({ Value t176140 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t176140, Jmod(num(add(({ double t176139 = e_78775; add(Value(t176139), s2_78764->v); }), sd_78761)), 5.0)); }), Value(0.75)}; call(G.dim_2901, undefined, t176138, uint32_t(3)); })}; invoke(t176135, NM(246), SITE(116937), t176136, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t176141 = B13_78758; ({ const Value t176142[] = {Value((x_78767 + 0.1)), Value(3.2), Value((W9_78766 - 0.2)), Value(0.8), (truthy(get(B13_78758, NM(140), SITE(116939))) ? ({ const Value t176143[] = {({ const Value t176144 = q2_78771; ({ const Value t176145[] = {Value(function(w12868, "", 1, {}, 2))}; invoke(t176144, NM(16), SITE(116938), t176145, uint32_t(1)); }); })}; call(G.css4_2900, undefined, t176143, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t176141, NM(107), SITE(116940), t176142, uint32_t(6)); }); });
(void)({ const Value t176146 = B13_78758; ({ const Value t176147[] = {name_78770, Value((x_78767 + (W9_78766 / 2.0))), Value(3.38), Value(0.52), q2_78771}; invoke(t176146, NM(37), SITE(116941), t176147, uint32_t(5)); }); });
Value A3_78772 = ({ Value t176148 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t176148, std::floor((4.0 * num(f12867(3.0, sd_78761, s2_78764))))); });
{ double e_78778 = 0.0;
for (; (e_78778 < 8.0); (e_78778 = (e_78778 + 1.0))) {
(void)({ const Value t176150 = B13_78758; ({ const Value t176151[] = {listed({listed({Value((x_78767 + ((e_78778 * W9_78766) / 8.0))), Value(3.15)}), listed({Value(((x_78767 - 0.15) + ((e_78778 * (W9_78766 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_78767 - 0.15) + (((e_78778 + 1.0) * (W9_78766 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_78767 + (((e_78778 + 1.0) * W9_78766) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_78778) & i32(1.0))) ? A3_78772 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t176150, NM(260), SITE(116942), t176151, uint32_t(3)); }); });
} }
double f3_78773 = Jmax(1.0, std::floor(((H6_78768 - 4.4) / 2.8)));
{ double i_78779 = 0.0;
for (; (i_78779 < f3_78773); (i_78779 = (i_78779 + 1.0))) {
{
(void)({ const Value t176153[] = {B13_78758, Value((x_78767 + 0.5)), Value((4.6 + (i_78779 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2875, Value(less(f12867((10.0 + i_78779), sd_78761, s2_78764), Value(0.7), 0))}; call(G.win2_2902, undefined, t176153, uint32_t(7)); });
(void)({ const Value t176154[] = {B13_78758, Value((x_78767 + 2.8)), Value((4.6 + (i_78779 * 2.8))), Value(1.4), Value(1.5), G.WARM20_2875, Value(less(f12867((14.0 + i_78779), sd_78761, s2_78764), Value(0.7), 0))}; call(G.win2_2902, undefined, t176154, uint32_t(7)); });
if (less(f12867((18.0 + i_78779), sd_78761, s2_78764), Value(0.6), 0)) {
{
double y_78780 = (6.5 + (i_78779 * 2.8));
(void)({ const Value t176155 = B13_78758; ({ const Value t176156[] = {listed({listed({Value((x_78767 + 0.2)), Value(y_78780)}), listed({Value(((x_78767 + W9_78766) - 0.2)), Value((y_78780 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t176155, NM(48), SITE(116943), t176156, uint32_t(3)); }); });
{ double k_78781 = 0.0;
for (; (k_78781 < 6.0); (k_78781 = (k_78781 + 1.0))) {
(void)({ const Value t176158 = B13_78758; ({ const Value t176159[] = {Value(((x_78767 + 0.4) + (k_78781 * 0.7))), Value(((y_78780 - 0.62) - (0.1 * double(i32(k_78781) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t176160[] = {B13_78758, ({ Value t176162 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t176162, double(i32(num(({ double t176161 = k_78781; add(Value(t176161), s2_78764->v); }))) & i32(3.0))); })}; call(G.dim_2901, undefined, t176160, uint32_t(2)); }), Value(0.0)}; invoke(t176158, NM(107), SITE(116944), t176159, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f12867(4.0, sd_78761, s2_78764), Value(0.6), 0)) {
(void)({ const Value t176163 = B13_78758; ({ const Value t176164[] = {Value(x_78767), Value(H6_78768), Value(W9_78766), Value(0.9), add(sd_78761, s2_78764->v), Value(1.0)}; invoke(t176163, NM(71), SITE(116945), t176164, uint32_t(6)); }); });
} else {
{
(void)({ const Value t176165 = B13_78758; ({ const Value t176166[] = {Value((x_78767 + 1.0)), Value(H6_78768), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t176165, NM(107), SITE(116946), t176166, uint32_t(5)); }); });
(void)({ const Value t176167 = B13_78758; ({ const Value t176168[] = {Value((x_78767 + 1.2)), Value((H6_78768 + 0.3)), Value(1.2), Value(0.5), ({ const Value t176169 = B13_78758; ({ const Value t176170[] = {G.COOL2_2876, Value(0.7), Value(0.3)}; invoke(t176169, NM(126), SITE(116947), t176170, uint32_t(3)); }); })}; invoke(t176167, NM(107), SITE(116948), t176168, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// ramp 91250
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79012 = c[0]; 
(void)({ const Value t176787 = E2_79012; ({ const Value t176788[] = {TX(1412), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t176787, NM(466), SITE(117302), t176788, uint32_t(5)); }); });
if ((less(get(E2_79012, NM(950), SITE(117303)), Value(0.3), 0) || !truthy(get(E2_79012, NM(278), SITE(117304))))) {
return undefined;
}
double T5_79013 = 9.0; double u_79014 = Jmod(num(({ double t176791 = (num(get(E2_79012, NM(147), SITE(117305))) / T5_79013); add(Value(t176791), ({ const Value t176789 = E2_79012; ({ const Value t176790[] = {Value(5.0)}; invoke(t176789, NM(152), SITE(117306), t176790, uint32_t(1)); }); })); })), 1.0); double s2_79015 = ((u_79014 < 0.5) ? 1.0 : (-1.0)); double q2_79016 = Jmod((u_79014 * 2.0), 1.0);
Value x_79017 = undefined; Value y_79018 = undefined; double up6_79019 = 0.0; double rot_79020 = 0.0;
if ((q2_79016 < 0.45)) {
{
Value a2_79024 = ({ const Value t176792[] = {Value((-1.0)), Value(1.0), Value((q2_79016 / 0.45))}; call(G.mix3_225, undefined, t176792, uint32_t(3)); });
(void)(x_79017 = Value((num(a2_79024) * 3.4)));
(void)(y_79018 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_79024)), 3.4)))));
(void)(rot_79020 = ((num(a2_79024) * std::fabs(num(a2_79024))) * 1.1));
}
} else {
{
double f3_79025 = ((q2_79016 - 0.45) / 0.55);
(void)(x_79017 = Value(3.55));
(void)(y_79018 = Value(2.95));
(void)(up6_79019 = (((((G.G9_2894 / 2.0) * 2.7) * 2.7) * f3_79025) * (1.0 - f3_79025)));
(void)(rot_79020 = (1.2 - (2.4 * f3_79025)));
}
}
const Value t176793 = get(E2_79012, NM(1016), SITE(117307)); needObject(t176793); Value c2_79021 = get(t176793, NM(154), SITE(117308)); Value X_79022 = ({ const Value t176794 = get(E2_79012, NM(663), SITE(117309)); ({ const Value t176795[] = {Value((s2_79015 * num(x_79017)))}; invoke(t176794, NM(108), SITE(117310), t176795, uint32_t(1)); }); }); Value Y_79023 = ({ const Value t176796 = get(E2_79012, NM(663), SITE(117311)); ({ const Value t176797[] = {({ Value t176798 = y_79018; add(t176798, Value(up6_79019)); })}; invoke(t176796, NM(256), SITE(117312), t176797, uint32_t(1)); }); });
(void)({ const Value t176799 = c2_79021; invoke(t176799, NM(31), SITE(117313), nullptr, uint32_t(0)); });
(void)({ const Value t176800 = c2_79021; ({ const Value t176801[] = {X_79022, Y_79023}; invoke(t176800, NM(195), SITE(117314), t176801, uint32_t(2)); }); });
(void)({ const Value t176802 = c2_79021; ({ const Value t176803[] = {Value((((-rot_79020) * s2_79015) * 0.8))}; invoke(t176802, NM(583), SITE(117315), t176803, uint32_t(1)); }); });
(void)({ const Value t176806 = ({ const Value t176804 = E2_79012; ({ const Value t176805[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t176804, NM(188), SITE(117316), t176805, uint32_t(1)); }); }); set(c2_79021, NM(25), t176806, SITE(117317)); t176806; });
(void)({ const Value t176807 = c2_79021; ({ const Value t176808[] = {Value(((-0.4) * num(get(E2_79012, NM(250), SITE(117318))))), Value(((-0.12) * num(get(E2_79012, NM(250), SITE(117319))))), Value((0.8 * num(get(E2_79012, NM(250), SITE(117320))))), Value(Jmax(1.4, (0.05 * num(get(E2_79012, NM(250), SITE(117321))))))}; invoke(t176807, NM(44), SITE(117322), t176808, uint32_t(4)); }); });
(void)({ const Value t176809 = E2_79012; ({ const Value t176810[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_79012, NM(250), SITE(117323))))), made(SHAPE(1903), {TX(1060), Value(s2_79015), Value(4.0), TX(2232), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t176809, NM(1620), SITE(117324), t176810, uint32_t(4)); }); });
(void)({ const Value t176811 = c2_79021; invoke(t176811, NM(38), SITE(117325), nullptr, uint32_t(0)); });
(void)({ const Value t176812 = E2_79012; ({ const Value t176813[] = {Value(2.0), Value((-4.05)), made(SHAPE(1904), {TX(64), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t176812, NM(936), SITE(117326), t176813, uint32_t(3)); }); });
return undefined;
}
// lockFolk 94299
Value w13069(const Call& c) { (void)c;     Value q2_79459 = c[0]; 
Value l_79460 = Value(array());
{ Box* i_79461 = box(Value(0.0));
for (bool t177686 = false;; t177686 = true) { if (t177686) { i_79461 = box(i_79461->v); (i_79461->v = Value((num(i_79461->v) + 1.0)));
 } if (!({ Value t177687 = i_79461->v; less(t177687, get(q2_79459, NM(1610), SITE(117853)), 0); })) break;
(void)({ const Value t177688 = f3395(q2_79459, num(i_79461->v)); ({ const Value t177689[] = {Value(function(w13070, "", 2, {l_79460, Value(reinterpret_cast<uint64_t>(i_79461), 0)}, 2))}; invoke(t177688, NM(21), SITE(117854), t177689, uint32_t(1)); }); });
} }
return l_79460;
}
// watchers 94634
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value K_79654 = c[0]; Value i_79655 = c[1]; 
(void)({ const Value t178283 = K_79654; ({ const Value t178284[] = {made(SHAPE(502), {TX(2244), Value(Jmod(num(get(i_79655, NM(131), SITE(118226))), 90.0)), Value((num(get(i_79655, NM(77), SITE(118227))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8645), Value(0.0), Value(1.0), Value(true)}), get(i_79655, NM(133), SITE(118228)), Value(function(w13095, "", 1, {K_79654, i_79655}, 2))}; invoke(t178283, NM(1501), SITE(118229), t178284, uint32_t(3)); }); });
(void)({ const Value t178285[] = {K_79654, get(i_79655, NM(77), SITE(118230)), get(i_79655, NM(133), SITE(118231)), made(SHAPE(1923), {Value(1.0), element(G.HUE2_3101, 0.0)})}; call(G.standing_3038, undefined, t178285, uint32_t(4)); });
(void)({ const Value t178286[] = {K_79654, add(get(i_79655, NM(77), SITE(118232)), Value(1.6)), get(i_79655, NM(133), SITE(118233)), made(SHAPE(1924), {Value(1.0), element(G.HUE2_3101, 1.0), (truthy(Jmod(num(get(i_79655, NM(131), SITE(118234))), 3.0)) ? ({ 0.0; undefined; }) : TX(1015))})}; call(G.standing_3038, undefined, t178286, uint32_t(4)); });
return undefined;
}
// function 95091
Value w13126(const Call& c) { (void)c;   const Value T5_79864 = c.fn->held_()[0];  Value q2_79868 = c[0]; 
return ({ const Value t179020 = T5_79864; ({ const Value t179021[] = {q2_79868}; invoke(t179020, NM(663), SITE(118628), t179021, uint32_t(1)); }); });
}
// pair 98073
Value w13346(const Call& c) { (void)c;     Value K_81034 = c[0]; Value X_81035 = c[1]; Value G17_81036 = c[2]; Value p_81037 = c[3]; Value q2_81038 = c[4]; 
if (({ Value t181328 = add(X_81035, Value((num(G17_81036) / 2.0))); less(t181328, get(K_81034, NM(77), SITE(119894)), 0); })) {
{
(void)call(p_81037, undefined, nullptr, uint32_t(0));
(void)call(q2_81038, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_81038, undefined, nullptr, uint32_t(0));
(void)call(p_81037, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// trawlers 100216
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value K_81723 = c[0]; Value i_81724 = c[1]; Value T5_81725 = c[2]; 
{ double e_81726 = 0.0;
for (; (e_81726 < 3.0); (e_81726 = (e_81726 + 1.0))) {
{
const Value t183050 = listOf((truthy(get(K_81723, NM(541), SITE(120768))) ? listed({Value(((e_81726 * 46.0) - 46.0)), Value(((-60.0) * e_81726)), Value((truthy(double(i32(e_81726) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t183045[] = {({ Value t183049 = ({ Value t183046 = get(K_81723, NM(148), SITE(120766)); add(t183046, Value((260.0 * e_81726))); }); add(t183049, Value((300.0 * num(({ const Value t183047 = T5_81725; ({ const Value t183048[] = {Value(e_81726)}; invoke(t183047, NM(152), SITE(120767), t183048, uint32_t(1)); }); }))))); }), Value((3.0 + e_81726)), Value(600.0), Value(60.0)}; call(G.lap_2225, undefined, t183045, uint32_t(4)); }))); Value u_81727 = element(t183050, 0.0); Value off3_81728 = element(t183050, 1.0); Value h4_81729 = element(t183050, 2.0); Value z_81730 = add(({ Value t183051 = get(i_81724, NM(133), SITE(120769)); add(t183051, Value((60.0 * e_81726))); }), off3_81728); Value P15_81731 = ({ const Value t183052[] = {K_81723, ({ const Value t183053 = K_81723; ({ const Value t183054[] = {add(get(i_81724, NM(77), SITE(120770)), u_81727), z_81730}; invoke(t183053, NM(311), SITE(120771), t183054, uint32_t(2)); }); }), Value(({ Value t183059 = ({ const Value t183055 = K_81723; ({ const Value t183056[] = {Value(0.0), z_81730}; invoke(t183055, NM(312), SITE(120772), t183056, uint32_t(2)); }); }); (num(t183059) - ({ double t183058 = (0.3 * std::sin(({ double t183057 = (num(get(K_81723, NM(148), SITE(120773))) * 0.7); (t183057 + e_81726); }))); (t183058 * num(get(T5_81725, NM(250), SITE(120774)))); })); })), Value((({ Value t183060 = get(K_81723, NM(196), SITE(120775)); (num(t183060) / num(add(z_81730, get(K_81723, NM(300), SITE(120776))))); }) * 1.5)), get(T5_81725, NM(48), SITE(120777)), ({ const Value t183061[] = {h4_81729, Value(0.3)}; call(G.broad_2227, undefined, t183061, uint32_t(2)); })}; call(G.pen6_3148, undefined, t183052, uint32_t(6)); });
(void)({ const Value t183062[] = {K_81723, P15_81731, ({ double t183063 = e_81726; add(Value(t183063), get(i_81724, NM(131), SITE(120778))); }), get(T5_81725, NM(255), SITE(120779))}; call(G.boat3_3284, undefined, t183062, uint32_t(4)); });
}
} }
return undefined;
}
// plain6 100563
Value w13482(const Call& c) { (void)c;     Value q2_81977 = c[0]; 
return Value((((less(get(q2_81977, NM(580), SITE(121130)), Value(0.5), 1) && less(get(q2_81977, NM(140), SITE(121131)), Value(1.02), 0)) && less(get(q2_81977, NM(250), SITE(121132)), Value(1.02), 0)) && equal(get(q2_81977, NM(4), SITE(121133)), Value(0.0))));
}
// crows 101136
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value K_82311 = c[0]; Value q2_82312 = c[1]; Value T5_82313 = c[2]; 
Value P15_82314 = ({ const Value t184705[] = {K_82311, T5_82313}; call(G.at8_3303, undefined, t184705, uint32_t(2)); }); double n3_82315 = (3.0 + double(i32((num(({ const Value t184706 = T5_82313; ({ const Value t184707[] = {Value(1.0)}; invoke(t184706, NM(152), SITE(121649), t184707, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_82316 = ({ const Value t184709 = ({ const Value t184708[] = {K_82311}; call(G.near6_2424, undefined, t184708, uint32_t(1)); }); ({ const Value t184710[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t184709, undefined, t184710, uint32_t(1)); }); });
{ double e_82317 = 0.0;
for (; (e_82317 < n3_82315); (e_82317 = (e_82317 + 1.0))) {
{
Value u_82318 = ({ double t184713 = (num(get(K_82311, NM(148), SITE(121650))) * 0.13); add(Value(t184713), ({ const Value t184712[] = {get(q2_82312, NM(135), SITE(121651)), Value(e_82317)}; call(G.hash_228, undefined, t184712, uint32_t(2)); })); }); double hop2_82319 = (Jpow(Jmax(0.0, std::sin(((num(u_82318) * G.TAU54_3136) * 3.0))), 8.0) * 0.16);
(void)({ const Value t184714[] = {P15_82314, Value((((num(({ const Value t184715[] = {get(q2_82312, NM(135), SITE(121652)), Value(e_82317), Value(2.0)}; call(G.hash_228, undefined, t184715, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_82318))))), Value((less(({ const Value t184716[] = {get(q2_82312, NM(135), SITE(121653)), Value(e_82317), Value(3.0)}; call(G.hash_228, undefined, t184716, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_82316, Value(hop2_82319)}; call(G.crowBird_3318, undefined, t184714, uint32_t(5)); });
}
} }
return undefined;
}
// function 101431
Value w13574(const Call& c) { (void)c;   const Value K_82534 = c.fn->held_()[0]; const Value q2_82535 = c.fn->held_()[1];  Value X_82537 = c[0]; Value d_82538 = c[1]; Value u_82539 = c[2]; 
return ({ const Value t185405 = K_82534; ({ const Value t185406[] = {X_82537, get(q2_82535, NM(133), SITE(122070)), ({ Obj* t185407 = object(6); copyInto(t185407, ({ const Value t185408 = K_82534; ({ const Value t185409[] = {get(q2_82535, NM(135), SITE(122071))}; invoke(t185408, NM(368), SITE(122072), t185409, uint32_t(1)); }); })); t185407->put(NM(351), Value(1.0)); t185407->put(NM(92), TX(7458)); t185407->put(NM(86), ({ Value t185410 = listed({TX(8789), TX(8790), TX(8791)}); element(t185410, double(i32(Jmod(num(get(q2_82535, NM(135), SITE(122073))), 3.0)) | i32(0.0))); })); t185407->put(NM(139), d_82538); t185407->put(NM(136), Value(((num(u_82539) / 1.1) * M_PI))); Value{t185407}; })}; invoke(t185405, NM(151), SITE(122074), t185406, uint32_t(3)); }); });
}
// fair4 102237
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value e_82948 = c[0]; 
return ({ const Value t186496 = ({ const Value t186495[] = {e_82948}; call(G.day16_3345, undefined, t186495, uint32_t(1)); }); !truthy(t186496) ? t186496 : Value(less(get(get(e_82948, NM(145), SITE(122674)), NM(128), SITE(122675)), Value(0.15), 0)); });
}
// hue3 103208
Value w13725(const Call& c) { (void)c;   const Value K_83263 = c.fn->held_()[0]; const Value at15_83192 = c.fn->held_()[1];  Value q2_83266 = c[0]; 
return ({ const Value t186968 = K_83263; ({ const Value t186969[] = {({ const Value t186970 = K_83263; ({ const Value t186971[] = {get(at15_83192, NM(133), SITE(122981)), ({ const Value t186972 = get(K_83263, NM(186), SITE(122982)); ({ const Value t186973[] = {q2_83266}; invoke(t186972, NM(282), SITE(122983), t186973, uint32_t(1)); }); })}; invoke(t186970, NM(299), SITE(122984), t186971, uint32_t(2)); }); }), get(get(K_83263, NM(186), SITE(122985)), NM(78), SITE(122986)), Value((0.5 * (1.0 - num(get(get(K_83263, NM(186), SITE(122987)), NM(278), SITE(122988))))))}; invoke(t186968, NM(249), SITE(122989), t186969, uint32_t(3)); }); });
}
// horn 106829
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84555 = c[0]; Value d_84556 = c[1]; Value t188966 = c[2]; if (t188966.undef()) t188966 = Value(4.0); Value h4_84557 = t188966; 
(void)({ const Value t188967 = self; ({ const Value t188968[] = {X_84555, d_84556}; invoke(t188967, NM(53), SITE(124201), t188968, uint32_t(2)); }); });
(void)({ const Value t188969 = self; ({ const Value t188970[] = {X_84555, d_84556, Value(0.0), h4_84557, Value(0.08), get(G.C2_3569, NM(1745), SITE(124202))}; invoke(t188969, NM(478), SITE(124203), t188970, uint32_t(6)); }); });
for (Walk t188971(listed({Value((-1.0)), Value(1.0)})); t188971.next();) { Value e_84558 = t188971.now();
(void)({ const Value t188972 = self; ({ const Value t188973[] = {listed({listed({X_84555, Value((num(h4_84557) - 0.22)), d_84556}), listed({add(X_84555, Value((num(e_84558) * 0.55))), Value((num(h4_84557) - 0.38)), Value((num(d_84556) - 0.1))}), listed({add(X_84555, Value((num(e_84558) * 0.55))), add(h4_84557, Value(0.16)), Value((num(d_84556) - 0.1))}), listed({X_84555, Value((num(h4_84557) - 0.06)), d_84556})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t188972, NM(674), SITE(124204), t188973, uint32_t(2)); }); });
}
return undefined;
}
// tyres 107219
Value w13993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84856 = c[0]; Value d_84857 = c[1]; Value t189582 = c[2]; if (t189582.undef()) t189582 = Value(4.0); Value n3_84858 = t189582; 
(void)({ const Value t189583 = self; ({ const Value t189584[] = {X_84856, d_84857}; invoke(t189583, NM(53), SITE(124468), t189584, uint32_t(2)); }); });
{ double i_84859 = 0.0;
for (; less(Value(i_84859), n3_84858, 0); (i_84859 = (i_84859 + 1.0))) {
(void)({ const Value t189586 = self; ({ const Value t189587[] = {X_84856, add(X_84856, Value(0.62)), d_84857, add(d_84857, Value(0.62)), Value((i_84859 * 0.21)), Value(((i_84859 * 0.21) + 0.19)), ({ const Value t189588[] = {get(G.C2_3569, NM(779), SITE(124469)), Value((1.0 + (0.25 * double(i32(i_84859) & i32(1.0)))))}; call(G.dim8_3568, undefined, t189588, uint32_t(2)); })}; invoke(t189586, NM(107), SITE(124470), t189587, uint32_t(7)); }); });
} }
return undefined;
}
// function 107453
Value w14032(const Call& c) { (void)c;   const Value B13_85083 = c.fn->held_()[0]; const Value K_84962 = c.fn->held_()[1];  Value X_85084 = c[0]; Value i_85085 = c[1]; Value h4_85086 = c[2]; 
if (less(add(X_85084, Value(7.0)), B13_85083, 0)) {
(void)({ const Value t189953 = K_84962; ({ const Value t189954[] = {add(X_85084, Value(0.8)), Value(0.9), (less(call(h4_85086, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t189953, NM(935), SITE(124605), t189954, uint32_t(3)); }); });
}
return undefined;
}
// japan 109320
Value w14120(const Call& c) { (void)c;     Value R4_85524 = c[0]; 
return (truthy(get(R4_85524, NM(1594), SITE(125433))) ? ({ Arr* t191437 = array(4); spread(t191437, (truthy(get(R4_85524, NM(124), SITE(125432))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t191437->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t191437->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t191437->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t191437}; }) : null);
}
// at15 109524
Value f14149(Value d_85669, double f3_85670, Value bay4_85665, Value cut3_85664, Value side7_85647, Value sc_85622, Value s2_85649, Value out10_85623, Box* p_85663) { Globals& G = *now_; 
if ((less(bay4_85665, Value(0.0), 1) && less(d_85669, add(bay4_85665, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_85664, null) && less(d_85669, Value(0.9), 1)) && less(d_85669, add(({ const Value t191815[] = {cut3_85664}; call(G.wing_3533, undefined, t191815, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_85647, Value(0.0), 0) && less(d_85669, Value(1.4), 1)) && less(d_85669, Value(4.5), 0)) && less(({ const Value t191816 = sc_85622; ({ const Value t191817[] = {s2_85649}; invoke(t191816, NM(356), SITE(125702), t191817, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t191818 = p_85663->v; if (!truthy(t191818)) { t191818 = ({ const Value t191819 = sc_85622; ({ const Value t191820[] = {s2_85649, out10_85623}; invoke(t191819, NM(188), SITE(125703), t191820, uint32_t(2)); }); }); p_85663->v = t191818; } t191818; });
if ((less(side7_85647, Value(0.0), 1) && less(get(p_85663->v, NM(1689), SITE(125704)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_85671 = add(s2_85649, Value(f3_85670)); Value h4_85672 = f14147(p_85663->v, side7_85647, d_85669, sc_85622);
if ((less(side7_85647, Value(0.0), 0) && !equal(({ const Value t191821 = sc_85622; ({ const Value t191822[] = {X_85671, add(add(Value(30.0), get(p_85663->v, NM(1688), SITE(125705))), d_85669), h4_85672}; invoke(t191821, NM(1497), SITE(125706), t191822, uint32_t(3)); }); }), null))) {
return null;
}
Value o_85673 = ({ const Value t191823[] = {p_85663->v, Value((num(side7_85647) * num(add((less(side7_85647, Value(0.0), 0) ? get(p_85663->v, NM(1688), SITE(125707)) : get(p_85663->v, NM(1689), SITE(125708))), d_85669))))}; call(G.bow2_3387, undefined, t191823, uint32_t(2)); });
return listed({({ Value t191825 = ({ Value t191824 = get(p_85663->v, NM(7), SITE(125709)); add(t191824, Value((num(get(p_85663->v, NM(154), SITE(125710))) * num(o_85673)))); }); add(t191825, Value((num(get(p_85663->v, NM(140), SITE(125711))) * f3_85670))); }), Value(((num(h4_85672) - num(get(out10_85623, NM(8), SITE(125712)))) - 0.03)), Value(({ Value t191827 = ({ Value t191826 = get(p_85663->v, NM(133), SITE(125713)); add(t191826, Value((num(get(p_85663->v, NM(140), SITE(125714))) * num(o_85673)))); }); (num(t191827) - (num(get(p_85663->v, NM(154), SITE(125715))) * f3_85670)); })), d_85669});
}
// function 109658
Value w14163(const Call& c) { (void)c;   const Value a2_85747 = c.fn->held_()[0]; const Value b_85748 = c.fn->held_()[1];  Value d_85757 = c[0]; 
return Value((({ Value t191916 = ({ Value t191915 = get(d_85757, NM(1088), SITE(125788)); add(t191915, get(d_85757, NM(115), SITE(125789))); }); less(t191916, Value((num(a2_85747) - 60.0)), 1); }) && ({ double t191918 = ({ Value t191917 = get(d_85757, NM(1088), SITE(125790)); (num(t191917) - num(get(d_85757, NM(115), SITE(125791)))); }); less(Value(t191918), add(b_85748, Value(60.0)), 0); })));
}
// line8 109765
Value f14188(Value a2_85875, Value b_85876, Value every2_85877, Value more7_85878) { if (missing(more7_85878)) more7_85878 = Value(array()); 
Value l_85879 = listed({a2_85875});
{ Value s2_85880 = Value((std::floor(((num(a2_85875) / num(every2_85877)) + 1.001)) * num(every2_85877)));
for (; ({ Value t192088 = s2_85880; less(t192088, Value((num(b_85876) - 0.01)), 0); }); (void)(s2_85880 = add(s2_85880, every2_85877))) {
(void)({ const Value t192089 = l_85879; ({ const Value t192090[] = {s2_85880}; invoke(t192089, NM(2), SITE(125963), t192090, uint32_t(1)); }); });
} }
(void)({ const Value t192091 = l_85879; ({ const Value t192092[] = {b_85876}; invoke(t192091, NM(2), SITE(125964), t192092, uint32_t(1)); }); });
for (Walk t192093(more7_85878); t192093.next();) { Value m3_85881 = t192093.now();
if ((less(m3_85881, add(a2_85875, Value(0.3)), 1) && less(m3_85881, Value((num(b_85876) - 0.3)), 0))) {
(void)({ const Value t192094 = l_85879; ({ const Value t192095[] = {m3_85881}; invoke(t192094, NM(2), SITE(125965), t192095, uint32_t(1)); }); });
}
}
return ({ const Value t192098 = ({ const Value t192096 = l_85879; ({ const Value t192097[] = {Value(function(w14189, "", 2, {}, 2))}; invoke(t192096, NM(67), SITE(125966), t192097, uint32_t(1)); }); }); ({ const Value t192099[] = {Value(function(w14190, "", 3, {}, 2))}; invoke(t192098, NM(52), SITE(125967), t192099, uint32_t(1)); }); });
}
Value w14188(const Call& c) { (void)c;  return Value(f14188(c[0], c[1], c[2], c[3])); }
// function 109864
Value w14221(const Call& c) { (void)c;   const Value fine_85947 = c.fn->held_()[0];  Value f3_85990 = c[0]; 
return f14205(f3_85990, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_85947);
}
// function 110134
Value w14273(const Call& c) { (void)c;     Value z_86358 = c[0]; Value i_86359 = c[1]; 
return listed({add(z_86358, Value(24.0)), ((Jmod(num(i_86359), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_86359), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 110174
Value w14287(const Call& c) { (void)c;     Value x_86420 = c[0]; Value y_86421 = c[1]; 
return Value((num(x_86420) - num(y_86421)));
}
// D10 110190
Value f14289(Value v_86446) { 
return listed({element(v_86446, 0.0), Value((num(element(v_86446, 1.0)) - 7.0)), element(v_86446, 2.0)});
}
// key2 111894
Value w14468(const Call& c) { (void)c;     Value q2_87275 = c[0]; 
return ({ const Value t194124 = ({ const Value t194122 = listed({get(q2_87275, NM(237), SITE(127354)), get(q2_87275, NM(239), SITE(127355)), get(q2_87275, NM(238), SITE(127356)), get(q2_87275, NM(240), SITE(127357))}); ({ const Value t194123[] = {Value(function(w14469, "", 1, {}, 2))}; invoke(t194122, NM(16), SITE(127358), t194123, uint32_t(1)); }); }); invoke(t194124, NM(17), SITE(127359), nullptr, uint32_t(0)); });
}
// at15 114671
Value w14632(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_87872 = c.fn->held_()[0]; const Value side7_87862 = c.fn->held_()[1]; const Value B13_87873 = c.fn->held_()[2]; const double n3_87874 = num(c.fn->held_()[3]); const Value u_87875 = c.fn->held_()[4];  Value j2_87888 = c[0]; 
(void)({ const Value t195533 = self; ({ const Value t195534[] = {A3_87872, side7_87862, j2_87888}; invoke(t195533, NM(3239), SITE(128408), t195534, uint32_t(3)); }); });
(void)({ const Value t195535 = self; ({ const Value t195536[] = {B13_87873, side7_87862, j2_87888}; invoke(t195535, NM(3239), SITE(128409), t195536, uint32_t(3)); }); });
return ({ const Value t195537[] = {element(element(get(A3_87872, NM(152), SITE(128410)), n3_87874), j2_87888), element(element(get(B13_87873, NM(152), SITE(128411)), n3_87874), j2_87888), u_87875}; call(G.mix3_225, undefined, t195537, uint32_t(3)); });
}
// flat 114874
Value w14677(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88081 = c.fn->held_()[0];  Value e_88136 = c[0]; 
return listed({({ const Value t196225[] = {get(e_88136, NM(77), SITE(129086))}; call(G.toFro2_3861, undefined, t196225, uint32_t(1)); }), Value((num(side7_88081) * num(({ const Value t196226 = get(e_88136, NM(351), SITE(129087)); !t196226.none() ? t196226 : get(e_88136, NM(133), SITE(129088)); }))))});
}
// function 115286
Value w14759(const Call& c) { (void)c;   const Value X_88477 = c.fn->held_()[0];  Value i_88484 = c[0]; 
return Value((less(X_88477, Value((num(get(i_88484, NM(77), SITE(129512))) - 5.0)), 1) && less(X_88477, add(get(i_88484, NM(75), SITE(129513)), Value(5.0)), 0)));
}
// dim15 115319
Value f14765(Value c2_88515, double k_88516) { 
return ({ const Value t196877 = c2_88515; ({ const Value t196878[] = {Value(function(w14766, "", 1, {Value(k_88516)}, 2))}; invoke(t196877, NM(16), SITE(129636), t196878, uint32_t(1)); }); });
}
// function 115694
Value w14834(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value K_88942 = c[0]; 
(void)f863(K_88942, get(i_88899, NM(135), SITE(130776)), 0.0, undefined, undefined);
return undefined;
}
// function 115720
Value w14837(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value K_88949 = c[0]; 
return f4188(K_88949, i_88899, get(i_88899, NM(1820), SITE(130780)));
}
// function 115724
Value w14840(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_88899 = c.fn->held_()[0]; const Value H7_88947 = c.fn->held_()[1];  Value x_88953 = c[0]; 
return Value((num(({ const Value t197883 = get(self, NM(3150), SITE(130785)); ({ const Value t197884[] = {add(get(i_88899, NM(1820), SITE(130786)), x_88953), get(i_88899, NM(133), SITE(130787))}; invoke(t197883, NM(53), SITE(130788), t197884, uint32_t(2)); }); })) - num(H7_88947)));
}
// back3 116029
Value w14869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89203 = c[0]; Value out10_89204 = c[1]; Value H6_89205 = c[2]; Value solid3_89206 = c[3]; 
Value c2_89207 = get(i_89203, NM(1717), SITE(131145)); Value V4_89208 = Value(array()); Value S37_89209 = Value(array()); Value sg_89210 = get(i_89203, NM(109), SITE(131146)); double lat2_89211 = (num(sg_89210) * (num(get(i_89203, NM(133), SITE(131147))) - 30.0)); Value hs_89212 = construct(global(NM(412), SITE(131148)), nullptr, uint32_t(0)); Value rise_89213 = Value(function(w14870, "rise", 1, {hs_89212, out10_89204, Value(lat2_89211), sg_89210, i_89203, self}, 2)); Value r0_89214 = ({ const Value t198178[] = {get(i_89203, NM(108), SITE(131149))}; call(rise_89213, undefined, t198178, uint32_t(1)); }); Value r12_89215 = ({ const Value t198179[] = {({ Value t198180 = get(i_89203, NM(108), SITE(131150)); add(t198180, get(i_89203, NM(799), SITE(131151))); })}; call(rise_89213, undefined, t198179, uint32_t(1)); }); bool level2_89216 = ((std::fabs((num(r12_89215) - num(r0_89214))) < 0.8) && (std::fabs((num(({ const Value t198181[] = {({ Value t198182 = get(i_89203, NM(108), SITE(131152)); add(t198182, Value((num(get(i_89203, NM(799), SITE(131153))) / 2.0))); })}; call(rise_89213, undefined, t198181, uint32_t(1)); })) - num(r0_89214))) < 0.8)); double n3_89217 = (level2_89216 ? std::ceil((num(get(i_89203, NM(799), SITE(131154))) / 50.0)) : std::ceil((num(get(i_89203, NM(799), SITE(131155))) / 10.0))); Value up6_89218 = (level2_89216 ? Value(function(w14871, "", 0, {r0_89214}, 2)) : rise_89213); double Y02_89219 = (num(H6_89205) - num(get(out10_89204, NM(8), SITE(131156)))); Value u_89220 = Value(function(w14872, "u", 1, {c2_89207}, 2)); Value at15_89221 = Value(function(w14873, "at15", 2, {out10_89204, Value(Y02_89219), up6_89218, self}, 2));
if (!truthy(solid3_89206)) {
{
{ double j_89241 = 0.0;
for (; (j_89241 < n3_89217); (j_89241 = (j_89241 + 1.0))) {
{
double ma_89242 = ({ double t198185 = ((-num(get(i_89203, NM(799), SITE(131157)))) / 2.0); (t198185 + (({ Value t198184 = get(i_89203, NM(799), SITE(131158)); (num(t198184) * j_89241); }) / n3_89217)); }); double mb_89243 = ({ double t198187 = ((-num(get(i_89203, NM(799), SITE(131159)))) / 2.0); (t198187 + (({ Value t198186 = get(i_89203, NM(799), SITE(131160)); (num(t198186) * (j_89241 + 1.0)); }) / n3_89217)); });
(void)({ Value t198194 = ({ const Value t198188[] = {({ Value t198190 = get(i_89203, NM(108), SITE(131161)); add(t198190, Value((({ Value t198189 = get(i_89203, NM(799), SITE(131162)); (num(t198189) * j_89241); }) / n3_89217))); }), Value(lat2_89211)}; call(at15_89221, undefined, t198188, uint32_t(2)); }); Value t198195 = ({ const Value t198191[] = {({ Value t198193 = get(i_89203, NM(108), SITE(131163)); add(t198193, Value((({ Value t198192 = get(i_89203, NM(799), SITE(131164)); (num(t198192) * (j_89241 + 1.0)); }) / n3_89217))); }), Value(lat2_89211)}; call(at15_89221, undefined, t198191, uint32_t(2)); }); Value t198196 = get(c2_89207, NM(239), SITE(131165)); Value t198197 = get(c2_89207, NM(240), SITE(131166)); double t198198 = f14872(Value((less(sg_89210, Value(0.0), 0) ? ma_89242 : (-ma_89242))), c2_89207); f14874(V4_89208, t198194, t198195, t198196, t198197, t198198, f14872(Value((less(sg_89210, Value(0.0), 0) ? mb_89243 : (-mb_89243))), c2_89207), c2_89207); });
}
} }
for (Walk t198199(({ const Value t198201 = get(c2_89207, NM(356), SITE(131167)); truthy(t198201) ? t198201 : Value(array()); })); t198199.next();) { const Value t198200 = listOf(t198199.now()); Value m3_89244 = element(t198200, 0.0); Value h4_89245 = element(t198200, 1.0); Value s2_89246 = element(t198200, 3.0);
{
if ((((num(s2_89246) * (-num(sg_89210))) < 0.0) || less(h4_89245, Value(5.0), 0))) {
continue;
}
double X_89247 = ({ Value t198203 = ({ Value t198202 = get(i_89203, NM(108), SITE(131168)); add(t198202, Value((num(get(i_89203, NM(799), SITE(131169))) / 2.0))); }); (num(t198203) - (num(sg_89210) * num(m3_89244))); }); double deep4_89248 = Jmin(24.0, (6.0 + (num(h4_89245) * 0.4)));
if ((less(Value(X_89247), get(i_89203, NM(108), SITE(131170)), 0) || less(Value(X_89247), ({ Value t198204 = get(i_89203, NM(108), SITE(131171)); add(t198204, get(i_89203, NM(799), SITE(131172))); }), 1))) {
continue;
}
(void)({ Value t198208 = ({ const Value t198205[] = {Value(X_89247), Value(lat2_89211)}; call(at15_89221, undefined, t198205, uint32_t(2)); }); Value t198209 = ({ const Value t198206[] = {Value(X_89247), Value((lat2_89211 + (num(sg_89210) * deep4_89248)))}; call(at15_89221, undefined, t198206, uint32_t(2)); }); double t198210 = Jmax(num(get(c2_89207, NM(239), SITE(131173))), (-3.0)); double t198211 = ({ Value t198207 = get(c2_89207, NM(240), SITE(131174)); Jmin(num(t198207), num(add(h4_89245, Value(0.4)))); }); double t198212 = f14872(add(m3_89244, Value((num(s2_89246) * 0.3))), c2_89207); f14874(S37_89209, t198208, t198209, Value(t198210), Value(t198211), t198212, f14872(add(m3_89244, Value(((num(s2_89246) * deep4_89248) * 0.7))), c2_89207), c2_89207); });
}
}
(void)({ const Value t198216 = ({ const Value t198213 = get(self, NM(327), SITE(131175)); ({ const Value t198214[] = {TX(2466), ({ const Value t198215[] = {V4_89208}; construct(global(NM(528), SITE(131176)), t198215, uint32_t(1)); })}; invoke(t198213, NM(1776), SITE(131177), t198214, uint32_t(2)); }); }); set(i_89203, NM(250), t198216, SITE(131178)); t198216; });
if (truthy(lengthOf(S37_89209, SITE(131179)))) {
(void)({ const Value t198220 = ({ const Value t198217 = get(self, NM(327), SITE(131180)); ({ const Value t198218[] = {TX(2466), ({ const Value t198219[] = {S37_89209}; construct(global(NM(528), SITE(131181)), t198219, uint32_t(1)); })}; invoke(t198217, NM(1776), SITE(131182), t198218, uint32_t(2)); }); }); set(i_89203, NM(268), t198220, SITE(131183)); t198220; });
}
(void)({ const bool t198221 = true; set(i_89203, NM(3269), Value(t198221), SITE(131184)); t198221; });
}
}
if ((less(get(i_89203, NM(133), SITE(131185)), Value(260.0), 0) && !truthy(solid3_89206))) {
(void)({ const Value t198222 = self; ({ const Value t198223[] = {i_89203, Value(function(w14875, "", 2, {at15_89221, i_89203, sg_89210, Value(lat2_89211)}, 2)), Value((num(get(i_89203, NM(799), SITE(131186))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_89220}; invoke(t198222, NM(3270), SITE(131187), t198223, uint32_t(6)); }); });
}
return undefined;
}
// css 116716
Value w14939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89643 = c[0]; Value t199301 = c[1]; if (t199301.undef()) t199301 = Value(1.0); Value a2_89644 = t199301; 
Value w_89645 = (equal(Value(kindOf(q2_89643)), TX(104)) ? element(get(self, NM(158), SITE(132292)), q2_89643) : q2_89643);
if (!truthy(w_89645)) {
throw Thrown{({ const Value t199302[] = {add(TX(8925), q2_89643)}; call(global(NM(1516), SITE(132293)), undefined, t199302, uint32_t(1)); })};
}
Value v_89646 = (truthy(({ const Value t199307 = ({ const Value t199306 = ({ const Value t199305 = get(get(self, NM(137), SITE(132298)), NM(563), SITE(132299)); !truthy(t199305) ? t199305 : Value(!truthy(get(self, NM(329), SITE(132300)))); }); !truthy(t199306) ? t199306 : Value(!equal(w_89645, get(get(self, NM(158), SITE(132301)), NM(6), SITE(132302)))); }); !truthy(t199307) ? t199307 : Value(!((equal(Value(kindOf(q2_89643)), TX(104)) && !equal(q2_89643, TX(45))) && !equal(q2_89643, TX(8926)))); })) ? ({ const Value t199303[] = {w_89645, ({ const Value t199304 = get(get(self, NM(137), SITE(132294)), NM(6), SITE(132295)); truthy(t199304) ? t199304 : get(get(self, NM(158), SITE(132296)), NM(6), SITE(132297)); })}; call(G.ruby_1457, undefined, t199303, uint32_t(2)); }) : w_89645);
return glue({TX(89), ({ const Value t199308 = v_89646; ({ const Value t199309[] = {Value(function(w14940, "", 1, {}, 2))}; invoke(t199308, NM(16), SITE(132303), t199309, uint32_t(1)); }); }), TX(1), a2_89644, TX(21)});
}
// shell2 118075
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89873 = c[0]; 
Value d_89874 = ({ const Value t199679 = G.shells_3904; ({ const Value t199680[] = {s2_89873}; invoke(t199679, NM(191), SITE(132476), t199680, uint32_t(1)); }); });
if (!truthy(d_89874)) {
(void)({ const Value t199681 = G.shells_3904; ({ const Value t199682[] = {s2_89873, (d_89874 = add(add(TX(1694), ({ const Value t199691 = ({ const Value t199689 = ({ Arr* t199683 = array(2); spread(t199683, s2_89873); spread(t199683, ({ const Value t199687 = ({ const Value t199686 = ({ const Value t199684 = s2_89873; ({ const Value t199685[] = {Value(0.0), (truthy(element(element(s2_89873, (num(lengthOf(s2_89873, SITE(132477))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t199684, NM(226), SITE(132478), t199685, uint32_t(2)); }); }); invoke(t199686, NM(216), SITE(132479), nullptr, uint32_t(0)); }); ({ const Value t199688[] = {Value(function(w14996, "", 1, {}, 2))}; invoke(t199687, NM(16), SITE(132480), t199688, uint32_t(1)); }); })); Value{t199683}; }); ({ const Value t199690[] = {Value(function(w14997, "", 1, {}, 2))}; invoke(t199689, NM(16), SITE(132481), t199690, uint32_t(1)); }); }); ({ const Value t199692[] = {TX(2547)}; invoke(t199691, NM(17), SITE(132482), t199692, uint32_t(1)); }); })), TX(2548)))}; invoke(t199681, NM(194), SITE(132483), t199682, uint32_t(2)); }); });
}
return d_89874;
}
// lid 119211
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90096 = c[0]; 
(void)({ const Value t200639 = P15_90096; ({ const Value t200640[] = {({ const Value t200641[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3899, undefined, t200641, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t200639, NM(196), SITE(132771), t200640, uint32_t(3)); }); });
(void)({ const Value t200642 = P15_90096; ({ const Value t200643[] = {({ const Value t200644[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3899, undefined, t200644, uint32_t(4)); }), TX(2607), Value(0.5)}; invoke(t200642, NM(196), SITE(132772), t200643, uint32_t(3)); }); });
(void)({ const Value t200645 = P15_90096; ({ const Value t200646[] = {({ const Value t200647[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3900, undefined, t200647, uint32_t(4)); }), TX(2555), Value(0.75)}; invoke(t200645, NM(196), SITE(132773), t200646, uint32_t(3)); }); });
return undefined;
}
// lid 119739
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90173 = c[0]; 
for (Walk t201285(listed({Value(98.0), Value(128.0), Value(158.0)})); t201285.next();) { Value y_90174 = t201285.now();
{
(void)({ const Value t201286 = P15_90173; ({ const Value t201287[] = {({ const Value t201288[] = {Value((-122.0)), y_90174, Value(122.0), add(y_90174, Value(5.0))}; call(G.bx_3900, undefined, t201288, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t201286, NM(196), SITE(132951), t201287, uint32_t(2)); }); });
}
}
return undefined;
}
// back 121380
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90477 = c[0]; 
(void)({ const Value t202937[] = {P15_90477, TX(9139)}; call(G.line5_3923, undefined, t202937, uint32_t(2)); });
(void)({ const Value t202938 = P15_90477; ({ const Value t202939[] = {({ const Value t202940[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3902, undefined, t202940, uint32_t(5)); }), TX(1470), Value(0.75)}; invoke(t202938, NM(196), SITE(133439), t202939, uint32_t(3)); }); });
(void)({ const Value t202941[] = {P15_90477, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8952), Value(true), Value(2.4)}; call(G.lam_7046, undefined, t202941, uint32_t(5)); });
(void)({ const Value t202942 = P15_90477; ({ const Value t202943[] = {TX(1475), ({ const Value t202944[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3900, undefined, t202944, uint32_t(5)); })}; invoke(t202942, NM(272), SITE(133440), t202943, uint32_t(2)); }); });
(void)({ const Value t202945 = P15_90477; ({ const Value t202946[] = {({ const Value t202947[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3900, undefined, t202947, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t202945, NM(196), SITE(133441), t202946, uint32_t(3)); }); });
return undefined;
}
// function 122029
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90600 = c.fn->held_()[0]; const Value s2_90602 = c.fn->held_()[1];  const Value t203827 = listOf(c[0]); Value x_90603 = element(t203827, 0.0); Value y_90604 = element(t203827, 1.0); Value t203828 = element(t203827, 2.0); if (t203828.undef()) t203828 = Value(0.0); Value c2_90605 = t203828; 
if (truthy(get(get(P15_90600, NM(137), SITE(133746)), NM(569), SITE(133747)))) {
return undefined;
}
Value d_90606 = glue({TX(1694), ({ const Value t203829[] = {Value((num(x_90603) - (20.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203829, uint32_t(1)); }), TX(1), ({ const Value t203830[] = {Value((num(y_90604) - (44.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203830, uint32_t(1)); }), TX(2571), ({ const Value t203831[] = {Value((num(x_90603) - (21.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203831, uint32_t(1)); }), TX(1), ({ const Value t203832[] = {Value((num(y_90604) - (20.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203832, uint32_t(1)); }), TX(220), ({ const Value t203833[] = {Value((num(x_90603) - (10.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203833, uint32_t(1)); }), TX(1), ({ const Value t203834[] = {Value((num(y_90604) - (16.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203834, uint32_t(1)); }), TX(220), x_90603, TX(1), ({ const Value t203835[] = {Value((num(y_90604) - (15.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203835, uint32_t(1)); }), TX(2571), ({ const Value t203836[] = {add(x_90603, Value((10.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203836, uint32_t(1)); }), TX(1), ({ const Value t203837[] = {Value((num(y_90604) - (16.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203837, uint32_t(1)); }), TX(220), ({ const Value t203838[] = {add(x_90603, Value((21.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203838, uint32_t(1)); }), TX(1), ({ const Value t203839[] = {Value((num(y_90604) - (20.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203839, uint32_t(1)); }), TX(220), ({ const Value t203840[] = {add(x_90603, Value((20.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203840, uint32_t(1)); }), TX(1), ({ const Value t203841[] = {Value((num(y_90604) - (44.0 * num(s2_90602))))}; call(G.N4_3897, undefined, t203841, uint32_t(1)); }), TX(2548)});
(void)({ const Value t203842 = P15_90600; ({ const Value t203843[] = {d_90606, ({ Value t203844 = G.COATS22_4012; element(t203844, Jmod(num(c2_90605), 5.0)); })}; invoke(t203842, NM(196), SITE(133748), t203843, uint32_t(2)); }); });
(void)({ const Value t203845 = P15_90600; ({ const Value t203846[] = {({ const Value t203847[] = {x_90603, y_90604, Value((7.8 * num(s2_90602))), Value((10.0 * num(s2_90602)))}; call(G.ov_3901, undefined, t203847, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t203845, NM(196), SITE(133749), t203846, uint32_t(2)); }); });
(void)({ const Value t203848 = P15_90600; ({ const Value t203849[] = {d_90606, Value((num(y_90604) - (44.0 * num(s2_90602)))), Value((num(y_90604) - (14.0 * num(s2_90602)))), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t203848, NM(251), SITE(133750), t203849, uint32_t(4)); }); });
return undefined;
}
// rear 122433
Value w15313(const Call& c) { (void)c;     Value P15_90673 = c[0]; 
(void)f4887(P15_90673, 0.0);
return undefined;
}
// nose 122872
Value w15353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90764 = c[0]; 
(void)({ const Value t204782[] = {P15_90764, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4022, undefined, t204782, uint32_t(5)); });
(void)({ const Value t204783[] = {P15_90764, ({ const Value t204784[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3900, undefined, t204784, uint32_t(4)); }), Value(function(w15354, "", 0, {P15_90764}, 2))}; call(G.inside10_3907, undefined, t204783, uint32_t(3)); });
(void)({ const Value t204785[] = {P15_90764, TX(202), ({ const Value t204786[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3900, undefined, t204786, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204785, uint32_t(3)); });
(void)({ const Value t204787[] = {P15_90764, TX(1905), ({ const Value t204788[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3900, undefined, t204788, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204787, uint32_t(3)); });
return undefined;
}
// front 124350
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91111 = c[0]; 
Value B13_91112 = ({ const Value t207631[] = {G.S1_4041, TX(9836)}; call(G.hull4_4031, undefined, t207631, uint32_t(2)); }); Value Q4_91113 = ({ const Value t207632[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4033, undefined, t207632, uint32_t(5)); });
(void)({ const Value t207633 = P15_91111; ({ const Value t207634[] = {Q4_91113, TX(2596)}; invoke(t207633, NM(121), SITE(135011), t207634, uint32_t(2)); }); });
(void)({ const Value t207635 = P15_91111; ({ const Value t207636[] = {Q4_91113, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.5), TX(1477), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t207635, NM(1848), SITE(135012), t207636, uint32_t(4)); }); });
(void)({ const Value t207637 = P15_91111; ({ const Value t207638[] = {({ const Value t207639[] = {TX(9855)}; call(G.m_4030, undefined, t207639, uint32_t(1)); }), TX(1477)}; invoke(t207637, NM(196), SITE(135013), t207638, uint32_t(2)); }); });
(void)({ const Value t207640 = P15_91111; ({ const Value t207641[] = {B13_91112}; invoke(t207640, NM(196), SITE(135014), t207641, uint32_t(1)); }); });
(void)({ const Value t207642[] = {P15_91111, B13_91112, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_4034, undefined, t207642, uint32_t(6)); });
Value G17_91114 = ({ const Value t207643[] = {TX(9856)}; call(G.m_4030, undefined, t207643, uint32_t(1)); });
(void)({ const Value t207644 = P15_91111; ({ const Value t207645[] = {G17_91114, TX(1477)}; invoke(t207644, NM(196), SITE(135015), t207645, uint32_t(2)); }); });
(void)({ const Value t207646 = P15_91111; ({ const Value t207647[] = {({ const Value t207648[] = {TX(9857)}; call(G.m_4030, undefined, t207648, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207646, NM(251), SITE(135016), t207647, uint32_t(4)); }); });
(void)({ const Value t207649 = P15_91111; ({ const Value t207650[] = {G17_91114, Value(0.4), TX(2550), Value(0.6)}; invoke(t207649, NM(198), SITE(135017), t207650, uint32_t(4)); }); });
(void)({ const Value t207651 = P15_91111; ({ const Value t207652[] = {({ const Value t207653[] = {TX(9858)}; call(G.s_4029, undefined, t207653, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t207651, NM(1848), SITE(135018), t207652, uint32_t(4)); }); });
Value F6_91115 = ({ const Value t207654[] = {TX(9859)}; call(G.m_4030, undefined, t207654, uint32_t(1)); });
(void)({ const Value t207655 = P15_91111; ({ const Value t207656[] = {F6_91115, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t207655, NM(196), SITE(135019), t207656, uint32_t(2)); }); });
(void)({ const Value t207657 = P15_91111; ({ const Value t207658[] = {F6_91115, Value(0.5), TX(2550), Value(0.8)}; invoke(t207657, NM(198), SITE(135020), t207658, uint32_t(4)); }); });
(void)({ const Value t207659 = P15_91111; ({ const Value t207660[] = {({ const Value t207661[] = {TX(9860)}; call(G.s_4029, undefined, t207661, uint32_t(1)); }), Value(0.9), TX(1409), Value(0.35)}; invoke(t207659, NM(1847), SITE(135021), t207660, uint32_t(4)); }); });
(void)({ const Value t207662 = P15_91111; ({ const Value t207663[] = {({ const Value t207664[] = {TX(9861)}; call(G.m_4030, undefined, t207664, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t207662, NM(196), SITE(135022), t207663, uint32_t(2)); }); });
(void)({ const Value t207665 = P15_91111; ({ const Value t207666[] = {({ const Value t207667[] = {TX(9861)}; call(G.m_4030, undefined, t207667, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t207665, NM(251), SITE(135023), t207666, uint32_t(4)); }); });
(void)({ const Value t207668 = P15_91111; ({ const Value t207669[] = {({ const Value t207670[] = {TX(9862)}; call(G.s_4029, undefined, t207670, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t207668, NM(121), SITE(135024), t207669, uint32_t(2)); }); });
(void)({ const Value t207671 = P15_91111; ({ const Value t207672[] = {({ const Value t207673[] = {TX(9863)}; call(G.s_4029, undefined, t207673, uint32_t(1)); }), TX(1476)}; invoke(t207671, NM(121), SITE(135025), t207672, uint32_t(2)); }); });
(void)({ const Value t207674 = P15_91111; ({ const Value t207675[] = {({ const Value t207676[] = {TX(9863)}; call(G.s_4029, undefined, t207676, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.15)})})}; invoke(t207674, NM(1848), SITE(135026), t207675, uint32_t(4)); }); });
(void)({ const Value t207677 = P15_91111; ({ const Value t207678[] = {({ const Value t207679[] = {TX(9863)}; call(G.s_4029, undefined, t207679, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t207677, NM(1847), SITE(135027), t207678, uint32_t(4)); }); });
(void)({ const Value t207680 = P15_91111; ({ const Value t207681[] = {TX(9864), Value(0.8), TX(45), Value(0.9)}; invoke(t207680, NM(1847), SITE(135028), t207681, uint32_t(4)); }); });
(void)({ const Value t207682 = P15_91111; ({ const Value t207683[] = {TX(9865), Value(0.8), TX(45), Value(0.9)}; invoke(t207682, NM(1847), SITE(135029), t207683, uint32_t(4)); }); });
Value H6_91116 = ({ const Value t207684[] = {TX(9866)}; call(G.s_4029, undefined, t207684, uint32_t(1)); });
(void)({ const Value t207685 = P15_91111; ({ const Value t207686[] = {H6_91116, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t207685, NM(1847), SITE(135030), t207686, uint32_t(4)); }); });
(void)({ const Value t207687 = P15_91111; ({ const Value t207688[] = {H6_91116, Value(6.0), TX(2576), Value(1.0)}; invoke(t207687, NM(1847), SITE(135031), t207688, uint32_t(4)); }); });
(void)({ const Value t207689 = P15_91111; ({ const Value t207690[] = {({ const Value t207691[] = {TX(9867)}; call(G.s_4029, undefined, t207691, uint32_t(1)); }), Value(1.6), TX(1628), Value(0.6)}; invoke(t207689, NM(1847), SITE(135032), t207690, uint32_t(4)); }); });
(void)({ const Value t207692 = P15_91111; ({ const Value t207693[] = {({ const Value t207694[] = {TX(9868)}; call(G.s_4029, undefined, t207694, uint32_t(1)); }), Value(1.4), TX(1477), Value(0.4)}; invoke(t207692, NM(1847), SITE(135033), t207693, uint32_t(4)); }); });
(void)({ const Value t207695 = P15_91111; ({ const Value t207696[] = {({ const Value t207697[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring4_4032, undefined, t207697, uint32_t(4)); }), TX(1477)}; invoke(t207695, NM(121), SITE(135034), t207696, uint32_t(2)); }); });
(void)({ const Value t207698 = P15_91111; ({ const Value t207699[] = {({ const Value t207700[] = {TX(9869)}; call(G.m_4030, undefined, t207700, uint32_t(1)); }), TX(2576)}; invoke(t207698, NM(196), SITE(135035), t207699, uint32_t(2)); }); });
(void)({ const Value t207701 = P15_91111; ({ const Value t207702[] = {({ const Value t207703[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4033, undefined, t207703, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t207701, NM(196), SITE(135036), t207702, uint32_t(2)); }); });
(void)({ const Value t207704 = P15_91111; ({ const Value t207705[] = {({ const Value t207706[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_4033, undefined, t207706, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t207704, NM(251), SITE(135037), t207705, uint32_t(4)); }); });
for (Walk t207707(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t207707.next();) { Value y_91122 = t207707.now();
(void)({ const Value t207708 = P15_91111; ({ const Value t207709[] = {glue({TX(9084), y_91122, TX(9870)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t207708, NM(1847), SITE(135038), t207709, uint32_t(4)); }); });
}
Value Z6_91117 = ({ const Value t207710[] = {TX(9871)}; call(G.m_4030, undefined, t207710, uint32_t(1)); });
(void)({ const Value t207711 = P15_91111; ({ const Value t207712[] = {Z6_91117}; invoke(t207711, NM(196), SITE(135039), t207712, uint32_t(1)); }); });
(void)({ const Value t207713 = P15_91111; ({ const Value t207714[] = {Z6_91117, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t207713, NM(251), SITE(135040), t207714, uint32_t(4)); }); });
(void)({ const Value t207715 = P15_91111; ({ const Value t207716[] = {Z6_91117, Value(0.4), TX(2550), Value(0.7)}; invoke(t207715, NM(198), SITE(135041), t207716, uint32_t(4)); }); });
Value Y_91118 = ({ const Value t207717[] = {TX(9872)}; call(G.m_4030, undefined, t207717, uint32_t(1)); });
(void)({ const Value t207718 = P15_91111; ({ const Value t207719[] = {Y_91118, TX(1477)}; invoke(t207718, NM(196), SITE(135042), t207719, uint32_t(2)); }); });
(void)({ const Value t207720 = P15_91111; ({ const Value t207721[] = {Y_91118, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t207720, NM(251), SITE(135043), t207721, uint32_t(4)); }); });
(void)({ const Value t207722 = P15_91111; ({ const Value t207723[] = {Y_91118, Value(0.5), TX(2594), Value(0.55)}; invoke(t207722, NM(198), SITE(135044), t207723, uint32_t(4)); }); });
for (Walk t207724(listed({Value((-6.4)), Value(6.4)})); t207724.next();) { Value x_91123 = t207724.now();
(void)({ const Value t207725 = P15_91111; ({ const Value t207726[] = {glue({TX(1694), x_91123, TX(9873)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t207725, NM(198), SITE(135045), t207726, uint32_t(4)); }); });
}
(void)({ const Value t207727 = P15_91111; ({ const Value t207728[] = {({ const Value t207729[] = {TX(9874)}; call(G.s_4029, undefined, t207729, uint32_t(1)); }), Value(2.2), TX(2576), Value(1.0)}; invoke(t207727, NM(1847), SITE(135046), t207728, uint32_t(4)); }); });
(void)({ const Value t207730 = P15_91111; ({ const Value t207731[] = {({ const Value t207732[] = {TX(9875)}; call(G.s_4029, undefined, t207732, uint32_t(1)); }), Value(0.5), TX(1628), Value(0.4)}; invoke(t207730, NM(1847), SITE(135047), t207731, uint32_t(4)); }); });
(void)({ const Value t207733 = P15_91111; ({ const Value t207734[] = {TX(9876), Value(1.4), TX(2576), Value(1.0)}; invoke(t207733, NM(1847), SITE(135048), t207734, uint32_t(4)); }); });
Value N8_91119 = ({ const Value t207735[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_4033, undefined, t207735, uint32_t(5)); });
(void)({ const Value t207736 = P15_91111; ({ const Value t207737[] = {N8_91119, TX(2594)}; invoke(t207736, NM(196), SITE(135049), t207737, uint32_t(2)); }); });
(void)({ const Value t207738 = P15_91111; ({ const Value t207739[] = {N8_91119, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.45), TX(1477), Value(0.05)}), listed({Value(0.75), TX(1628), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t207738, NM(251), SITE(135050), t207739, uint32_t(4)); }); });
(void)({ const Value t207740 = P15_91111; ({ const Value t207741[] = {N8_91119, Value(0.4), TX(1477), Value(0.6)}; invoke(t207740, NM(198), SITE(135051), t207741, uint32_t(4)); }); });
for (Walk t207742(listed({Value(10.0)})); t207742.next();) { Value x_91124 = t207742.now();
(void)({ const Value t207743 = P15_91111; ({ const Value t207744[] = {({ const Value t207745[] = {x_91124, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_4033, undefined, t207745, uint32_t(5)); }), TX(1477)}; invoke(t207743, NM(121), SITE(135052), t207744, uint32_t(2)); }); });
}
(void)({ const Value t207746 = P15_91111; ({ const Value t207747[] = {TX(9877), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t207746, NM(198), SITE(135053), t207747, uint32_t(4)); }); });
(void)({ const Value t207748 = P15_91111; ({ const Value t207749[] = {TX(9877), Value(3.6), TX(2576), Value(1.0)}; invoke(t207748, NM(198), SITE(135054), t207749, uint32_t(4)); }); });
(void)({ const Value t207750 = P15_91111; ({ const Value t207751[] = {TX(9878), Value(0.8), TX(1628), Value(0.45)}; invoke(t207750, NM(198), SITE(135055), t207751, uint32_t(4)); }); });
(void)({ const Value t207752 = P15_91111; ({ const Value t207753[] = {TX(9879), Value(0.8), TX(1477), Value(0.35)}; invoke(t207752, NM(198), SITE(135056), t207753, uint32_t(4)); }); });
(void)({ const Value t207754 = P15_91111; ({ const Value t207755[] = {TX(9880), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t207754, NM(198), SITE(135057), t207755, uint32_t(4)); }); });
(void)({ const Value t207756 = P15_91111; ({ const Value t207757[] = {({ const Value t207758[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_4033, undefined, t207758, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t207756, NM(121), SITE(135058), t207757, uint32_t(2)); }); });
Value J4_91120 = ({ const Value t207759[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_4033, undefined, t207759, uint32_t(5)); });
(void)({ const Value t207760 = P15_91111; ({ const Value t207761[] = {({ const Value t207762[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_4033, undefined, t207762, uint32_t(5)); }), TX(2594)}; invoke(t207760, NM(121), SITE(135059), t207761, uint32_t(2)); }); });
(void)({ const Value t207763 = P15_91111; ({ const Value t207764[] = {J4_91120, TX(2596)}; invoke(t207763, NM(121), SITE(135060), t207764, uint32_t(2)); }); });
(void)({ const Value t207765 = P15_91111; ({ const Value t207766[] = {J4_91120, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t207765, NM(1848), SITE(135061), t207766, uint32_t(4)); }); });
for (Walk t207767(listed({Value(63.8), Value(66.0), Value(68.2)})); t207767.next();) { Value x_91125 = t207767.now();
(void)({ const Value t207768 = P15_91111; ({ const Value t207769[] = {glue({TX(1694), x_91125, TX(9881)}), Value(0.4), TX(1477), Value(0.8)}; invoke(t207768, NM(1847), SITE(135062), t207769, uint32_t(4)); }); });
}
(void)({ const Value t207770 = P15_91111; ({ const Value t207771[] = {J4_91120, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t207770, NM(1847), SITE(135063), t207771, uint32_t(4)); }); });
Value K_91121 = ({ const Value t207772[] = {TX(9882)}; call(G.m_4030, undefined, t207772, uint32_t(1)); });
(void)({ const Value t207773 = P15_91111; ({ const Value t207774[] = {K_91121}; invoke(t207773, NM(196), SITE(135064), t207774, uint32_t(1)); }); });
(void)({ const Value t207775 = P15_91111; ({ const Value t207776[] = {K_91121, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.4), TX(1470), Value(0.12)}), listed({Value(0.7), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t207775, NM(251), SITE(135065), t207776, uint32_t(4)); }); });
(void)({ const Value t207777 = P15_91111; ({ const Value t207778[] = {K_91121, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.2), TX(1816), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(0.8), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t207777, NM(1846), SITE(135066), t207778, uint32_t(4)); }); });
(void)({ const Value t207779 = P15_91111; ({ const Value t207780[] = {K_91121, Value(0.5), TX(2550), Value(0.8)}; invoke(t207779, NM(198), SITE(135067), t207780, uint32_t(4)); }); });
return undefined;
}
// bonnet 126443
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91702 = c[0]; 
Value b_91703 = ({ const Value t211917[] = {TX(10640)}; call(G.shut_4056, undefined, t211917, uint32_t(1)); });
(void)({ const Value t211918 = P15_91702; ({ const Value t211919[] = {b_91703, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t211918, NM(251), SITE(136468), t211919, uint32_t(4)); }); });
(void)({ const Value t211920 = P15_91702; ({ const Value t211921[] = {({ const Value t211922[] = {TX(10641)}; call(G.run4_4057, undefined, t211922, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t211920, NM(198), SITE(136469), t211921, uint32_t(4)); }); });
(void)({ const Value t211923 = P15_91702; ({ const Value t211924[] = {({ const Value t211925[] = {TX(10642)}; call(G.run4_4057, undefined, t211925, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211923, NM(198), SITE(136470), t211924, uint32_t(4)); }); });
(void)({ const Value t211926 = P15_91702; ({ const Value t211927[] = {({ const Value t211928[] = {TX(10643)}; call(G.run4_4057, undefined, t211928, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211926, NM(198), SITE(136471), t211927, uint32_t(4)); }); });
(void)({ const Value t211929 = P15_91702; ({ const Value t211930[] = {({ const Value t211931[] = {TX(10644)}; call(G.run4_4057, undefined, t211931, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211929, NM(198), SITE(136472), t211930, uint32_t(4)); }); });
return undefined;
}
// shell3 129227
Value w15641(const Call& c) { (void)c;     Value P15_92343 = c[0]; Value d_92344 = c[1]; Value hw_92345 = c[2]; Value h4_92346 = c[3]; Value t216893 = c[4]; if (t216893.undef()) t216893 = Value(object()); const Value t216894 = t216893; needObject(t216894); Value t216895 = get(t216894, NM(231), SITE(138303)); if (t216895.undef()) t216895 = Value(0.16); Value e_92347 = t216895; Value t216896 = get(t216894, NM(109), SITE(138304)); if (t216896.undef()) t216896 = Value(0.5); Value side7_92348 = t216896; Value t216897 = get(t216894, NM(1084), SITE(138305)); if (t216897.undef()) t216897 = Value(0.42); Value lo_92349 = t216897; Value t216898 = get(t216894, NM(13), SITE(138306)); if (t216898.undef()) t216898 = Value(0.28); Value top3_92350 = t216898; 
(void)({ const Value t216899 = P15_92343; ({ const Value t216900[] = {d_92344}; invoke(t216899, NM(196), SITE(138307), t216900, uint32_t(1)); }); });
(void)({ const Value t216901 = P15_92343; ({ const Value t216902[] = {d_92344, Value((-num(hw_92345))), hw_92345, listed({listed({Value(0.0), TX(1816), side7_92348}), listed({e_92347, TX(1816), Value(0.0)}), listed({Value((1.0 - num(e_92347))), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), side7_92348})})}; invoke(t216901, NM(1846), SITE(138308), t216902, uint32_t(4)); }); });
(void)({ const Value t216903 = P15_92343; ({ const Value t216904[] = {d_92344, Value(0.0), Value((num(h4_92346) * num(lo_92349))), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1816), Value(0.0)})})}; invoke(t216903, NM(251), SITE(138309), t216904, uint32_t(4)); }); });
(void)({ const Value t216905 = P15_92343; ({ const Value t216906[] = {d_92344, Value((num(h4_92346) * 0.5)), h4_92346, listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), top3_92350})})}; invoke(t216905, NM(251), SITE(138310), t216906, uint32_t(4)); }); });
(void)({ const Value t216907 = P15_92343; ({ const Value t216908[] = {d_92344, Value(0.5), TX(2550), Value(0.5)}; invoke(t216907, NM(198), SITE(138311), t216908, uint32_t(4)); }); });
return undefined;
}
// rear 129333
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92430 = c[0]; 
(void)({ const Value t217060 = P15_92430; ({ const Value t217061[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t217060, NM(568), SITE(138368), t217061, uint32_t(3)); }); });
(void)({ const Value t217062 = P15_92430; ({ const Value t217063[] = {TX(11636), TX(1477)}; invoke(t217062, NM(196), SITE(138369), t217063, uint32_t(2)); }); });
(void)({ const Value t217064 = P15_92430; ({ const Value t217065[] = {TX(11637), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t217064, NM(196), SITE(138370), t217065, uint32_t(2)); }); });
(void)({ const Value t217066[] = {P15_92430, ({ const Value t217067[] = {G.S31_4155}; call(G.hull5_4137, undefined, t217067, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4141, undefined, t217066, uint32_t(4)); });
(void)({ const Value t217068[] = {P15_92430, ({ const Value t217069[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4137, undefined, t217069, uint32_t(1)); }), ({ const Value t217070[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4137, undefined, t217070, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_4142, undefined, t217068, uint32_t(6)); });
(void)({ const Value t217071 = P15_92430; ({ const Value t217072[] = {({ const Value t217073[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4137, undefined, t217073, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1470), Value(0.42)}), listed({Value(0.6), TX(1499), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217071, NM(251), SITE(138371), t217072, uint32_t(4)); }); });
(void)({ const Value t217074 = P15_92430; ({ const Value t217075[] = {TX(11638), Value(0.8), TX(2550), Value(0.95)}; invoke(t217074, NM(198), SITE(138372), t217075, uint32_t(4)); }); });
(void)({ const Value t217076 = P15_92430; ({ const Value t217077[] = {TX(11639), Value(0.5), TX(2550), Value(0.75)}; invoke(t217076, NM(1847), SITE(138373), t217077, uint32_t(4)); }); });
(void)({ const Value t217078 = P15_92430; ({ const Value t217079[] = {TX(11640), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t217078, NM(251), SITE(138374), t217079, uint32_t(4)); }); });
(void)({ const Value t217080 = P15_92430; ({ const Value t217081[] = {TX(11641), Value(0.5), TX(2550), Value(0.6)}; invoke(t217080, NM(198), SITE(138375), t217081, uint32_t(4)); }); });
(void)({ const Value t217082 = P15_92430; ({ const Value t217083[] = {({ const Value t217084[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4139, undefined, t217084, uint32_t(5)); }), TX(1477)}; invoke(t217082, NM(196), SITE(138376), t217083, uint32_t(2)); }); });
(void)({ const Value t217085 = P15_92430; ({ const Value t217086[] = {({ const Value t217087[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4140, undefined, t217087, uint32_t(3)); }), TX(2594)}; invoke(t217085, NM(196), SITE(138377), t217086, uint32_t(2)); }); });
(void)({ const Value t217088 = P15_92430; ({ const Value t217089[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t217088, NM(600), SITE(138378), t217089, uint32_t(4)); }); });
(void)({ const Value t217090 = P15_92430; ({ const Value t217091[] = {TX(11642), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t217090, NM(121), SITE(138379), t217091, uint32_t(2)); }); });
(void)({ const Value t217092 = P15_92430; ({ const Value t217093[] = {TX(1905), TX(11643)}; invoke(t217092, NM(272), SITE(138380), t217093, uint32_t(2)); }); });
(void)({ const Value t217094 = P15_92430; ({ const Value t217095[] = {TX(46), TX(11644)}; invoke(t217094, NM(272), SITE(138381), t217095, uint32_t(2)); }); });
(void)({ const Value t217096 = P15_92430; ({ const Value t217097[] = {TX(11645), TX(45)}; invoke(t217096, NM(121), SITE(138382), t217097, uint32_t(2)); }); });
(void)({ const Value t217098 = P15_92430; ({ const Value t217099[] = {TX(46), TX(11646)}; invoke(t217098, NM(272), SITE(138383), t217099, uint32_t(2)); }); });
(void)({ const Value t217100 = P15_92430; ({ const Value t217101[] = {TX(2569), TX(11647)}; invoke(t217100, NM(272), SITE(138384), t217101, uint32_t(2)); }); });
for (Walk t217102(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t217102.next();) { Value y_92431 = t217102.now();
(void)({ const Value t217103 = P15_92430; ({ const Value t217104[] = {glue({TX(11648), y_92431, TX(11649), y_92431}), Value(0.25), TX(1477), Value(0.3)}; invoke(t217103, NM(1847), SITE(138385), t217104, uint32_t(4)); }); });
}
(void)({ const Value t217105 = P15_92430; ({ const Value t217106[] = {TX(11650), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t217105, NM(1848), SITE(138386), t217106, uint32_t(4)); }); });
(void)({ const Value t217107 = P15_92430; ({ const Value t217108[] = {TX(11651), Value(0.4), TX(2550), Value(0.6)}; invoke(t217107, NM(1847), SITE(138387), t217108, uint32_t(4)); }); });
(void)({ const Value t217109 = P15_92430; ({ const Value t217110[] = {TX(11652), Value(1.0), TX(2550), Value(0.95)}; invoke(t217109, NM(198), SITE(138388), t217110, uint32_t(4)); }); });
(void)({ const Value t217111 = P15_92430; ({ const Value t217112[] = {({ const Value t217113[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4137, undefined, t217113, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t217111, NM(251), SITE(138389), t217112, uint32_t(4)); }); });
(void)({ const Value t217114 = P15_92430; ({ const Value t217115[] = {({ const Value t217116[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4137, undefined, t217116, uint32_t(1)); }), TX(1477)}; invoke(t217114, NM(196), SITE(138390), t217115, uint32_t(2)); }); });
(void)({ const Value t217117 = P15_92430; ({ const Value t217118[] = {({ const Value t217119[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4137, undefined, t217119, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(1.0), TX(1816), Value(0.2)})})}; invoke(t217117, NM(251), SITE(138391), t217118, uint32_t(4)); }); });
(void)({ const Value t217120 = P15_92430; ({ const Value t217121[] = {({ const Value t217122[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4139, undefined, t217122, uint32_t(5)); }), TX(1477)}; invoke(t217120, NM(196), SITE(138392), t217121, uint32_t(2)); }); });
(void)({ const Value t217123 = P15_92430; ({ const Value t217124[] = {({ const Value t217125[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4139, undefined, t217125, uint32_t(5)); }), TX(1470), Value(0.35)}; invoke(t217123, NM(121), SITE(138393), t217124, uint32_t(3)); }); });
(void)({ const Value t217126 = P15_92430; ({ const Value t217127[] = {({ const Value t217128[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4139, undefined, t217128, uint32_t(5)); }), Value(0.25), TX(2550), Value(0.6)}; invoke(t217126, NM(1847), SITE(138394), t217127, uint32_t(4)); }); });
(void)({ const Value t217129 = P15_92430; ({ const Value t217130[] = {({ const Value t217131[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4137, undefined, t217131, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1470), Value(0.7)}), listed({Value(0.6), TX(1499), Value(0.9)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t217129, NM(251), SITE(138395), t217130, uint32_t(4)); }); });
(void)({ const Value t217132 = P15_92430; ({ const Value t217133[] = {TX(11653), Value(0.4), TX(2550), Value(0.5)}; invoke(t217132, NM(198), SITE(138396), t217133, uint32_t(4)); }); });
(void)({ const Value t217134 = P15_92430; ({ const Value t217135[] = {TX(11654), TX(1477)}; invoke(t217134, NM(196), SITE(138397), t217135, uint32_t(2)); }); });
(void)({ const Value t217136 = P15_92430; ({ const Value t217137[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t217136, NM(772), SITE(138398), t217137, uint32_t(5)); }); });
(void)({ const Value t217138 = P15_92430; ({ const Value t217139[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t217138, NM(772), SITE(138399), t217139, uint32_t(5)); }); });
(void)({ const Value t217140 = P15_92430; ({ const Value t217141[] = {TX(11655), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217140, NM(1848), SITE(138400), t217141, uint32_t(4)); }); });
(void)({ const Value t217142 = P15_92430; ({ const Value t217143[] = {({ const Value t217144[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4137, undefined, t217144, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t217142, NM(251), SITE(138401), t217143, uint32_t(4)); }); });
if (!truthy(get(get(P15_92430, NM(137), SITE(138402)), NM(1006), SITE(138403)))) {
{
(void)({ const Value t217145 = P15_92430; ({ const Value t217146[] = {TX(11656), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1499)})})}; invoke(t217145, NM(1848), SITE(138404), t217146, uint32_t(4)); }); });
(void)({ const Value t217147 = P15_92430; ({ const Value t217148[] = {({ const Value t217149[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4137, undefined, t217149, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.45), TX(1470)}), listed({Value(0.5), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217147, NM(251), SITE(138405), t217148, uint32_t(4)); }); });
(void)({ const Value t217150 = P15_92430; ({ const Value t217151[] = {TX(11657), Value(0.35), TX(1409), Value(0.6)}; invoke(t217150, NM(198), SITE(138406), t217151, uint32_t(4)); }); });
(void)({ const Value t217152 = P15_92430; ({ const Value t217153[] = {TX(11658), Value(0.4), TX(2550), Value(0.8)}; invoke(t217152, NM(198), SITE(138407), t217153, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 130777
Value w15706(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92722 = c[0]; 
Value s2_92723 = TX(12149);
(void)({ const Value t219612 = P15_92722; ({ const Value t219613[] = {s2_92723, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t219612, NM(121), SITE(139354), t219613, uint32_t(2)); }); });
(void)({ const Value t219614 = P15_92722; ({ const Value t219615[] = {s2_92723, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t219614, NM(1848), SITE(139355), t219615, uint32_t(4)); }); });
(void)({ const Value t219616 = P15_92722; ({ const Value t219617[] = {s2_92723, Value(0.35), TX(1477), Value(0.8)}; invoke(t219616, NM(1847), SITE(139356), t219617, uint32_t(4)); }); });
(void)({ const Value t219618 = P15_92722; ({ const Value t219619[] = {({ const Value t219620[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4139, undefined, t219620, uint32_t(5)); }), TX(1477)}; invoke(t219618, NM(121), SITE(139357), t219619, uint32_t(2)); }); });
(void)({ const Value t219621 = P15_92722; ({ const Value t219622[] = {({ const Value t219623[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4139, undefined, t219623, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t219621, NM(1847), SITE(139358), t219622, uint32_t(4)); }); });
(void)({ const Value t219624 = P15_92722; ({ const Value t219625[] = {TX(12150), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t219624, NM(196), SITE(139359), t219625, uint32_t(2)); }); });
(void)({ const Value t219626 = P15_92722; ({ const Value t219627[] = {TX(12151), TX(1477)}; invoke(t219626, NM(196), SITE(139360), t219627, uint32_t(2)); }); });
Value r_92724 = TX(12152);
(void)({ const Value t219628 = P15_92722; ({ const Value t219629[] = {r_92724, Value(3.5), TX(1477), Value(1.0)}; invoke(t219628, NM(198), SITE(139361), t219629, uint32_t(4)); }); });
(void)({ const Value t219630 = P15_92722; ({ const Value t219631[] = {r_92724, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t219630, NM(198), SITE(139362), t219631, uint32_t(4)); }); });
(void)({ const Value t219632 = P15_92722; ({ const Value t219633[] = {TX(12153), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t219632, NM(198), SITE(139363), t219633, uint32_t(4)); }); });
(void)({ const Value t219634 = P15_92722; ({ const Value t219635[] = {({ const Value t219636[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4140, undefined, t219636, uint32_t(3)); }), TX(1477)}; invoke(t219634, NM(196), SITE(139364), t219635, uint32_t(2)); }); });
(void)({ const Value t219637 = P15_92722; ({ const Value t219638[] = {({ const Value t219639[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4140, undefined, t219639, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t219637, NM(196), SITE(139365), t219638, uint32_t(2)); }); });
(void)({ const Value t219640 = P15_92722; ({ const Value t219641[] = {({ const Value t219642[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4140, undefined, t219642, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t219640, NM(251), SITE(139366), t219641, uint32_t(4)); }); });
(void)({ const Value t219643 = P15_92722; ({ const Value t219644[] = {({ const Value t219645[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4140, undefined, t219645, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t219643, NM(196), SITE(139367), t219644, uint32_t(2)); }); });
(void)({ const Value t219646 = P15_92722; ({ const Value t219647[] = {({ const Value t219648[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4140, undefined, t219648, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t219646, NM(198), SITE(139368), t219647, uint32_t(4)); }); });
return undefined;
}
// rear 131084
Value w15726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92837 = c[0]; 
Value D10_92838 = ({ const Value t220025[] = {G.B36_4171}; call(G.sym_4105, undefined, t220025, uint32_t(1)); });
(void)({ const Value t220026 = P15_92837; ({ const Value t220027[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t220026, NM(568), SITE(139519), t220027, uint32_t(3)); }); });
(void)({ const Value t220028[] = {P15_92837, Value(130.0), Value(14.0), Value(38.0)}; call(G.under9_4111, undefined, t220028, uint32_t(4)); });
(void)({ const Value t220029 = P15_92837; ({ const Value t220030[] = {({ const Value t220031[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4108, undefined, t220031, uint32_t(5)); }), TX(2576)}; invoke(t220029, NM(121), SITE(139520), t220030, uint32_t(2)); }); });
(void)({ const Value t220032 = P15_92837; ({ const Value t220033[] = {({ const Value t220034[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box7_4108, undefined, t220034, uint32_t(5)); }), TX(1477)}; invoke(t220032, NM(121), SITE(139521), t220033, uint32_t(2)); }); });
(void)({ const Value t220035 = P15_92837; ({ const Value t220036[] = {({ const Value t220037[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box7_4108, undefined, t220037, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t220035, NM(1847), SITE(139522), t220036, uint32_t(4)); }); });
(void)({ const Value t220038 = P15_92837; ({ const Value t220039[] = {D10_92838}; invoke(t220038, NM(196), SITE(139523), t220039, uint32_t(1)); }); });
(void)({ const Value t220040[] = {P15_92837, D10_92838, Value(97.3), Value(40.0), Value(135.1)}; call(G.round11_4109, undefined, t220040, uint32_t(5)); });
Value W9_92839 = TX(12221);
(void)({ const Value t220041 = P15_92837; ({ const Value t220042[] = {TX(12222), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t220041, NM(1848), SITE(139524), t220042, uint32_t(4)); }); });
(void)({ const Value t220043 = P15_92837; ({ const Value t220044[] = {TX(12223), Value(0.6), TX(1470), Value(0.55)}; invoke(t220043, NM(1847), SITE(139525), t220044, uint32_t(4)); }); });
(void)({ const Value t220045[] = {P15_92837, W9_92839, TX(12224), Value(101.0), Value(125.0), listed({listed({Value(25.0), Value(107.0), Value(20.0), Value(8.6)})})}; call(G.pane6_4112, undefined, t220045, uint32_t(6)); });
(void)({ const Value t220046 = P15_92837; ({ const Value t220047[] = {W9_92839, Value(1.0), TX(1476), Value(0.95)}; invoke(t220046, NM(198), SITE(139526), t220047, uint32_t(4)); }); });
(void)({ const Value t220048 = P15_92837; ({ const Value t220049[] = {W9_92839, Value(0.3), TX(2550), Value(0.45)}; invoke(t220048, NM(198), SITE(139527), t220049, uint32_t(4)); }); });
Value L3_92840 = TX(12225);
(void)({ const Value t220050 = P15_92837; ({ const Value t220051[] = {L3_92840, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t220050, NM(251), SITE(139528), t220051, uint32_t(4)); }); });
(void)({ const Value t220052 = P15_92837; ({ const Value t220053[] = {TX(12226), Value(0.5), TX(2550), Value(0.85)}; invoke(t220052, NM(1847), SITE(139529), t220053, uint32_t(4)); }); });
(void)({ const Value t220054 = P15_92837; ({ const Value t220055[] = {TX(12227), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t220054, NM(251), SITE(139530), t220055, uint32_t(4)); }); });
Value cap4_92841 = TX(12228);
(void)({ const Value t220056 = P15_92837; ({ const Value t220057[] = {cap4_92841, TX(1476)}; invoke(t220056, NM(196), SITE(139531), t220057, uint32_t(2)); }); });
(void)({ const Value t220058 = P15_92837; ({ const Value t220059[] = {cap4_92841, Value(0.4), TX(2550), Value(0.7)}; invoke(t220058, NM(198), SITE(139532), t220059, uint32_t(4)); }); });
(void)({ const Value t220060 = P15_92837; ({ const Value t220061[] = {TX(12229), Value(0.5), TX(2577), Value(0.8)}; invoke(t220060, NM(198), SITE(139533), t220061, uint32_t(4)); }); });

(void)({ const Value t220062 = P15_92837; ({ const Value t220063[] = {f15727(1.0), TX(1476)}; invoke(t220062, NM(196), SITE(139534), t220063, uint32_t(2)); }); });
(void)({ const Value t220064 = P15_92837; ({ const Value t220065[] = {f15727(1.1), Value(0.35), TX(2550), Value(0.7)}; invoke(t220064, NM(198), SITE(139535), t220065, uint32_t(4)); }); });
(void)({ const Value t220066 = P15_92837; ({ const Value t220067[] = {f15727(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t220066, NM(196), SITE(139536), t220067, uint32_t(2)); }); });
(void)({ const Value t220068 = P15_92837; ({ const Value t220069[] = {f15727(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.72), TX(1477), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t220068, NM(251), SITE(139537), t220069, uint32_t(4)); }); });

(void)({ const Value t220070 = P15_92837; ({ const Value t220071[] = {f15728(0.9), TX(1476)}; invoke(t220070, NM(121), SITE(139538), t220071, uint32_t(2)); }); });
(void)({ const Value t220072 = P15_92837; ({ const Value t220073[] = {f15728(1.0), Value(0.3), TX(2550), Value(0.8)}; invoke(t220072, NM(1847), SITE(139539), t220073, uint32_t(4)); }); });
(void)({ const Value t220074 = P15_92837; ({ const Value t220075[] = {f15728(0.1), TX(1477)}; invoke(t220074, NM(121), SITE(139540), t220075, uint32_t(2)); }); });
(void)({ const Value t220076 = P15_92837; ({ const Value t220077[] = {TX(46), f15728((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t220076, NM(272), SITE(139541), t220077, uint32_t(3)); }); });
(void)({ const Value t220078 = P15_92837; ({ const Value t220079[] = {TX(12230), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t220078, NM(1847), SITE(139542), t220079, uint32_t(4)); }); });
{ double x_92848 = 18.0;
for (; (x_92848 < 80.0); (void)(x_92848 = (x_92848 + 2.4))) {
(void)({ const Value t220081 = P15_92837; ({ const Value t220082[] = {glue({TX(1694), Value(x_92848), TX(11454), Value(x_92848), TX(12231)}), Value(0.2), TX(8926), Value(0.5)}; invoke(t220081, NM(1847), SITE(139543), t220082, uint32_t(4)); }); });
} }
(void)({ const Value t220083 = P15_92837; ({ const Value t220084[] = {({ const Value t220085[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_4107, undefined, t220085, uint32_t(3)); }), TX(2594)}; invoke(t220083, NM(196), SITE(139544), t220084, uint32_t(2)); }); });
(void)({ const Value t220086 = P15_92837; ({ const Value t220087[] = {({ const Value t220088[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_4107, undefined, t220088, uint32_t(3)); }), TX(1477)}; invoke(t220086, NM(196), SITE(139545), t220087, uint32_t(2)); }); });
Value V4_92844 = ({ const Value t220089[] = {TX(12232)}; call(G.sym_4105, undefined, t220089, uint32_t(1)); });
(void)({ const Value t220090 = P15_92837; ({ const Value t220091[] = {V4_92844, TX(1499)}; invoke(t220090, NM(196), SITE(139546), t220091, uint32_t(2)); }); });
(void)({ const Value t220092 = P15_92837; ({ const Value t220093[] = {V4_92844, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t220092, NM(251), SITE(139547), t220093, uint32_t(4)); }); });
(void)({ const Value t220094 = P15_92837; ({ const Value t220095[] = {({ const Value t220096[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4107, undefined, t220096, uint32_t(4)); }), TX(1476)}; invoke(t220094, NM(121), SITE(139548), t220095, uint32_t(2)); }); });
(void)({ const Value t220097 = P15_92837; ({ const Value t220098[] = {({ const Value t220099[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_4107, undefined, t220099, uint32_t(4)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t220097, NM(1847), SITE(139549), t220098, uint32_t(4)); }); });
(void)({ const Value t220100 = P15_92837; ({ const Value t220101[] = {({ const Value t220102[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_4107, undefined, t220102, uint32_t(4)); }), TX(2577)}; invoke(t220100, NM(121), SITE(139550), t220101, uint32_t(2)); }); });
(void)({ const Value t220103 = P15_92837; ({ const Value t220104[] = {TX(2569), ({ const Value t220105[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_4107, undefined, t220105, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t220103, NM(272), SITE(139551), t220104, uint32_t(3)); }); });
Value M7_92845 = ({ const Value t220106[] = {TX(12233)}; call(G.sym_4105, undefined, t220106, uint32_t(1)); });
(void)({ const Value t220107 = P15_92837; ({ const Value t220108[] = {M7_92845, TX(1476)}; invoke(t220107, NM(196), SITE(139552), t220108, uint32_t(2)); }); });
(void)({ const Value t220109 = P15_92837; ({ const Value t220110[] = {M7_92845, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(2550), Value(0.8)}), listed({Value(0.2), TX(2577), Value(0.7)}), listed({Value(0.42), TX(2550), Value(0.4)}), listed({Value(0.56), TX(2577), Value(0.3)}), listed({Value(0.66), TX(1628), Value(0.75)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220109, NM(251), SITE(139553), t220110, uint32_t(4)); }); });
(void)({ const Value t220111 = P15_92837; ({ const Value t220112[] = {M7_92845, Value(0.4), TX(2550), Value(0.8)}; invoke(t220111, NM(198), SITE(139554), t220112, uint32_t(4)); }); });
(void)({ const Value t220113 = P15_92837; ({ const Value t220114[] = {TX(12234), Value(0.4), TX(2550), Value(0.45)}; invoke(t220113, NM(1847), SITE(139555), t220114, uint32_t(4)); }); });
(void)({ const Value t220115 = P15_92837; ({ const Value t220116[] = {({ const Value t220117[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_4108, undefined, t220117, uint32_t(5)); }), TX(1477)}; invoke(t220115, NM(196), SITE(139556), t220116, uint32_t(2)); }); });
(void)({ const Value t220118 = P15_92837; ({ const Value t220119[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t220118, NM(600), SITE(139557), t220119, uint32_t(4)); }); });
(void)({ const Value t220120 = P15_92837; ({ const Value t220121[] = {TX(12235), TX(1476)}; invoke(t220120, NM(121), SITE(139558), t220121, uint32_t(2)); }); });
(void)({ const Value t220122 = P15_92837; ({ const Value t220123[] = {TX(12236), Value(0.4), TX(2550), Value(0.7)}; invoke(t220122, NM(1847), SITE(139559), t220123, uint32_t(4)); }); });
(void)({ const Value t220124 = P15_92837; ({ const Value t220125[] = {TX(12237), Value(0.5), TX(2577), Value(0.7)}; invoke(t220124, NM(1847), SITE(139560), t220125, uint32_t(4)); }); });
return undefined;
}
// draw 132991
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93326 = c[0]; 
Value c2_93327 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_93328 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t223466[] = {P15_93326, Value(4.0), Value(25.0)}; call(G.stalks_4068, undefined, t223466, uint32_t(3)); });
for (Walk t223467(listed({Value((-1.0)), Value(1.0)})); t223467.next();) { Value k_93330 = t223467.now();
{
(void)({ const Value t223468[] = {P15_93326, listed({listed({Value((num(k_93330) * 4.0)), Value(0.4)}), listed({Value((num(k_93330) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_93327}; call(G.spoke2_4066, undefined, t223468, uint32_t(5)); });
(void)({ const Value t223469[] = {P15_93326, listed({listed({Value((num(k_93330) * 3.0)), Value((-3.0))}), listed({Value((num(k_93330) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_93327}; call(G.spoke2_4066, undefined, t223469, uint32_t(5)); });
(void)({ const Value t223470 = P15_93326; ({ const Value t223471[] = {glue({TX(1694), Value((num(k_93330) * 7.0)), TX(12914), Value((num(k_93330) * 17.0)), TX(12915)}), Value(0.8), e_93328, Value(0.9)}; invoke(t223470, NM(198), SITE(140830), t223471, uint32_t(4)); }); });
(void)({ const Value t223472 = P15_93326; ({ const Value t223473[] = {glue({TX(1694), Value((num(k_93330) * 5.6)), TX(12916), Value((num(k_93330) * 10.4)), TX(12917)}), Value(0.8), e_93328, Value(0.9)}; invoke(t223472, NM(198), SITE(140831), t223473, uint32_t(4)); }); });
}
}
(void)({ const Value t223474[] = {P15_93326, Value(19.4), Value(2.5), c2_93327}; call(G.rim2_4065, undefined, t223474, uint32_t(4)); });
Value h4_93329 = ({ const Value t223475[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_4058, undefined, t223475, uint32_t(3)); });
(void)({ const Value t223476 = P15_93326; ({ const Value t223477[] = {h4_93329, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t223476, NM(251), SITE(140832), t223477, uint32_t(4)); }); });
(void)({ const Value t223478 = P15_93326; ({ const Value t223479[] = {h4_93329, Value(0.4), TX(1477), Value(0.8)}; invoke(t223478, NM(198), SITE(140833), t223479, uint32_t(4)); }); });
(void)({ const Value t223480 = P15_93326; ({ const Value t223481[] = {({ const Value t223482[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_4058, undefined, t223482, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t223480, NM(198), SITE(140834), t223481, uint32_t(4)); }); });
return undefined;
}
// function 134945
Value w15904(const Call& c) { Globals& G = *now_; (void)c;   const Value X_94015 = c.fn->held_()[0]; const Value L3_94014 = c.fn->held_()[1];  const Value t227218 = listOf(c[0]); Value x_94020 = element(t227218, 0.0); Value d_94021 = element(t227218, 1.0); 
return glue({({ const Value t227219[] = {Value(Jmin(num(x_94020), (num(({ const Value t227220[] = {Value((num(L3_94014) - num(d_94021)))}; call(X_94015, undefined, t227220, uint32_t(1)); })) * 0.97)))}; call(G.N5_4224, undefined, t227219, uint32_t(1)); }), TX(1), ({ const Value t227221[] = {Value((num(L3_94014) - num(d_94021)))}; call(G.N5_4224, undefined, t227221, uint32_t(1)); })});
}
// changed 136009
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value level2_94547 = c[0]; Value r_94548 = c[1]; 
Value l_94549 = element(G.LEVELS3_4281, level2_94547);
return ({ const Value t228416 = ({ const Value t228414 = G.RULES_4278; ({ const Value t228415[] = {Value(function(w16043, "", 1, {}, 2))}; invoke(t228414, NM(16), SITE(142916), t228415, uint32_t(1)); }); }); ({ const Value t228417[] = {Value(function(w16044, "", 1, {l_94549, r_94548}, 2))}; invoke(t228416, NM(52), SITE(142917), t228417, uint32_t(1)); }); });
}
// f 139480
Value w16358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96434 = c[0]; Value col_96435 = c[1]; Value t233326 = c[2]; if (t233326.undef()) t233326 = Value(1.0); Value a2_96436 = t233326; Value t233327 = c[3]; if (t233327.undef()) t233327 = Value(0.0); Value o_96437 = t233327; 
(void)({ const Value t233328 = get(self, NM(663), SITE(147105)); ({ const Value t233329[] = {({ const Value t233330 = self; ({ const Value t233331[] = {t_96434, Value(true), o_96437}; invoke(t233330, NM(232), SITE(147106), t233331, uint32_t(3)); }); }), col_96435, a2_96436}; invoke(t233328, NM(196), SITE(147107), t233329, uint32_t(3)); }); });
return undefined;
}
// door 140369
Value w16437(const Call& c) { (void)c;     Value D10_96764 = c[0]; Value P15_96765 = c[1]; 
const Value t234570 = D10_96764; needObject(t234570); Value O2_96766 = get(t234570, NM(3433), SITE(147737));
Value B13_96767 = ({ const Value t234571 = D10_96764; ({ const Value t234572[] = {TX(13702)}; invoke(t234571, NM(236), SITE(147738), t234572, uint32_t(1)); }); });
(void)({ const Value t234573 = O2_96766; ({ const Value t234574[] = {B13_96767, TX(1499)}; invoke(t234573, NM(196), SITE(147739), t234574, uint32_t(2)); }); });
(void)({ const Value t234575 = O2_96766; ({ const Value t234576[] = {B13_96767, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t234575, NM(251), SITE(147740), t234576, uint32_t(4)); }); });
(void)({ const Value t234577 = O2_96766; ({ const Value t234578[] = {B13_96767, Value(0.3), TX(1477), Value(0.7)}; invoke(t234577, NM(198), SITE(147741), t234578, uint32_t(4)); }); });
(void)({ const Value t234579 = D10_96764; ({ const Value t234580[] = {made(SHAPE(2226), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1115), TX(1499), Value(0.84), TX(1499)})}; invoke(t234579, NM(1127), SITE(147742), t234580, uint32_t(1)); }); });
(void)({ const Value t234581 = P15_96765; ({ const Value t234582[] = {({ const Value t234583 = D10_96764; ({ const Value t234584[] = {TX(13703), Value(false)}; invoke(t234583, NM(236), SITE(147743), t234584, uint32_t(2)); }); }), Value(0.4), TX(1477), Value(0.5)}; invoke(t234581, NM(198), SITE(147744), t234582, uint32_t(4)); }); });
(void)({ const Value t234585 = P15_96765; ({ const Value t234586[] = {({ const Value t234587 = D10_96764; ({ const Value t234588[] = {TX(13704), Value(false)}; invoke(t234587, NM(236), SITE(147745), t234588, uint32_t(2)); }); }), Value(0.35), TX(1477), Value(0.45)}; invoke(t234585, NM(198), SITE(147746), t234586, uint32_t(4)); }); });
for (Walk t234589(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t234589.next();) { const Value t234590 = listOf(t234589.now()); Value u_96769 = element(t234590, 0.0); Value v_96770 = element(t234590, 1.0);
(void)({ const Value t234591 = P15_96765; ({ const Value t234592[] = {({ const Value t234593 = D10_96764; ({ const Value t234594[] = {({ const Value t234597 = ({ const Value t234595 = D10_96764; ({ const Value t234596[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t234595, NM(15), SITE(147747), t234596, uint32_t(3)); }); }); ({ const Value t234598[] = {Value(function(w16438, "", 1, {u_96769, v_96770}, 2))}; invoke(t234597, NM(16), SITE(147748), t234598, uint32_t(1)); }); })}; invoke(t234593, NM(236), SITE(147749), t234594, uint32_t(1)); }); }), TX(2594), Value(0.8)}; invoke(t234591, NM(196), SITE(147750), t234592, uint32_t(3)); }); });
}
Value C6_96768 = ({ const Value t234599 = D10_96764; ({ const Value t234600[] = {TX(13705)}; invoke(t234599, NM(236), SITE(147751), t234600, uint32_t(1)); }); });
(void)({ const Value t234601 = P15_96765; ({ const Value t234602[] = {C6_96768, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t234601, NM(196), SITE(147752), t234602, uint32_t(2)); }); });
(void)({ const Value t234603 = P15_96765; ({ const Value t234604[] = {C6_96768, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.5), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t234603, NM(251), SITE(147753), t234604, uint32_t(4)); }); });
(void)({ const Value t234605 = P15_96765; ({ const Value t234606[] = {C6_96768, Value(0.4), TX(1477), Value(0.8)}; invoke(t234605, NM(198), SITE(147754), t234606, uint32_t(4)); }); });
(void)({ const Value t234607 = P15_96765; ({ const Value t234608[] = {({ const Value t234609 = D10_96764; ({ const Value t234610[] = {TX(13706), Value(false)}; invoke(t234609, NM(236), SITE(147755), t234610, uint32_t(2)); }); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t234607, NM(198), SITE(147756), t234608, uint32_t(4)); }); });
(void)({ const Value t234611 = P15_96765; ({ const Value t234612[] = {({ const Value t234613 = D10_96764; ({ const Value t234614[] = {TX(13707), Value(false)}; invoke(t234613, NM(236), SITE(147757), t234614, uint32_t(2)); }); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t234611, NM(198), SITE(147758), t234612, uint32_t(4)); }); });
return undefined;
}
// out10 141295
Value f16512(Value v_97019, Value L3_96998) { 
return ({ const Value t235716 = L3_96998; ({ const Value t235717[] = {v_97019}; invoke(t235716, NM(282), SITE(148355), t235717, uint32_t(1)); }); });
}
Value w16512(const Call& c) { (void)c; const Value L3_96998 = c.fn->held_()[0]; return Value(f16512(c[0], L3_96998)); }
// clamp16 141553
Value w16530(const Call& c) { (void)c;     Value x_97136 = c[0]; Value t236142 = c[1]; if (t236142.undef()) t236142 = Value(0.0); Value a2_97137 = t236142; Value t236143 = c[2]; if (t236143.undef()) t236143 = Value(1.0); Value b_97138 = t236143; 
return (less(x_97136, a2_97137, 0) ? a2_97137 : (less(x_97136, b_97138, 1) ? b_97138 : x_97136));
}
// heads 142316
Value w16604(const Call& c) { Globals& G = *now_; (void)c;     Value o_97441 = c[0]; 
return ({ const Value t236707[] = {o_97441, Value(G.STAND2_4527), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4543, undefined, t236707, uint32_t(6)); });
}
// hex11 144788
Value w16762(const Call& c) { (void)c;     Value s2_98495 = c[0]; 
Value q2_98496 = ({ const Value t240076 = regex(TX(13492), "i"); ({ const Value t240077[] = {({ const Value t240078 = s2_98495; truthy(t240078) ? t240078 : TX(2); })}; invoke(t240076, NM(244), SITE(151976), t240077, uint32_t(1)); }); });
return (truthy(q2_98496) ? ({ const Value t240079 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t240080[] = {Value(function(w16763, "", 1, {q2_98496}, 2))}; invoke(t240079, NM(16), SITE(151977), t240080, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// card 145321
Value w16797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98889 = c[0]; Value key7_98890 = c[1]; Value W9_98891 = c[2]; Value H6_98892 = c[3]; Value m3_98893 = c[4]; Value draw4_98894 = c[5]; Value p_98895 = c[6]; Value lit7_98896 = c[7]; Value over21_98897 = c[8]; 
Value gl_98898 = get(A3_98889, NM(327), SITE(152803)); Value g_98899 = get(gl_98898, NM(251), SITE(152804)); Value o_98900 = ({ const Value t240990 = ({ const Value t240993 = A3_98889; Value t240992 = get(t240993, NM(2623), SITE(152805)); if (!truthy(t240992)) { t240992 = Value(object()); set(t240993, NM(2623), t240992, SITE(152806)); } t240992; }); const Value t240991 = key7_98890; Value t240989 = element(t240990, t240991); if (!truthy(t240989)) { t240989 = made(SHAPE(2272), {({ const Value t240994 = gl_98898; ({ const Value t240995[] = {W9_98891, H6_98892}; invoke(t240994, NM(1344), SITE(152807), t240995, uint32_t(2)); }); }), ({ const Value t241000 = ({ const Value t240996 = global(NM(50), SITE(152808)); ({ const Value t240997[] = {({ const Value t240998 = global(NM(5), SITE(152809)); ({ const Value t240999[] = {TX(18)}; invoke(t240998, NM(39), SITE(152810), t240999, uint32_t(1)); }); }), made(SHAPE(652), {W9_98891, H6_98892})}; invoke(t240996, NM(443), SITE(152811), t240997, uint32_t(2)); }); }); ({ const Value t241001[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t241000, NM(41), SITE(152812), t241001, uint32_t(2)); }); }), Value(0.0)}); put(t240990, t240991, t240989); } t240989; });
if ((Jmod(({ const Value t241002 = o_98900; const double t241004 = num(get(t241002, NM(140), SITE(152813))); const double t241005 = (t241004 + 1.0); set(t241002, NM(140), Value(t241005), SITE(152814)); t241004; }), 2.0) == 0.0)) {
{
(void)({ const Value t241006 = get(o_98900, NM(154), SITE(152815)); ({ const Value t241007[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t241006, NM(1069), SITE(152816), t241007, uint32_t(6)); }); });
(void)({ const Value t241008 = get(o_98900, NM(154), SITE(152817)); ({ const Value t241009[] = {Value(0.0), Value(0.0), W9_98891, H6_98892}; invoke(t241008, NM(1814), SITE(152818), t241009, uint32_t(4)); }); });
(void)({ const Value t241010[] = {get(o_98900, NM(154), SITE(152819))}; call(draw4_98894, undefined, t241010, uint32_t(1)); });
(void)({ const Value t241011 = gl_98898; ({ const Value t241012[] = {get(o_98900, NM(147), SITE(152820)), get(get(o_98900, NM(154), SITE(152821)), NM(1523), SITE(152822))}; invoke(t241011, NM(176), SITE(152823), t241012, uint32_t(2)); }); });
}
}
Value e_98901 = get(A3_98889, NM(832), SITE(152824)); double x_98902 = ({ Value t241013 = element(p_98895, 0.0); (num(t241013) - num(element(e_98901, 0.0))); }); double y_98903 = ({ Value t241014 = element(p_98895, 1.0); (num(t241014) - num(element(e_98901, 1.0))); }); double z_98904 = ({ Value t241015 = element(p_98895, 2.0); (num(t241015) - num(element(e_98901, 2.0))); }); double deep4_98905 = ({ double t241016 = (x_98902 * num(element(get(A3_98889, NM(1720), SITE(152825)), 0.0))); (t241016 + (z_98904 * num(element(get(A3_98889, NM(1720), SITE(152826)), 2.0)))); });
if ((deep4_98905 < 0.3)) {
return undefined;
}
double far7_98906 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_98905))); Value X_98907 = get(A3_98889, NM(1496), SITE(152827)); double w_98908 = ((num(W9_98891) / num(m3_98893)) / 2.0); double h4_98909 = (num(H6_98892) / num(m3_98893)); Value l_98910 = ({ const Value t241018 = self; Value t241017 = get(t241018, NM(3564), SITE(152828)); if (!truthy(t241017)) { t241017 = ({ const Value t241019[] = {Value(30.0)}; construct(global(NM(528), SITE(152830)), t241019, uint32_t(1)); }); set(t241018, NM(3564), t241017, SITE(152829)); } t241017; });
double j_98911 = 0.0;
for (Walk t241020(G.CORN3_4590); t241020.next();) { const Value t241021 = listOf(t241020.now()); Value u_98912 = element(t241021, 0.0); Value v_98913 = element(t241021, 1.0);
{
double s2_98914 = (less(v_98913, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t241024 = ({ const double t241022 = j_98911; j_98911 = (t241022 + 1.0); t241022; }); ({ const double t241023 = ((x_98902 + ((num(element(X_98907, 0.0)) * num(u_98912)) * w_98908)) * far7_98906); put(l_98910, Value(t241024), Value(t241023)); t241023; }); });
(void)({ const double t241026 = ((y_98903 + (s2_98914 * h4_98909)) * far7_98906); put(l_98910, Value(({ const double t241025 = j_98911; j_98911 = (t241025 + 1.0); t241025; })), Value(t241026)); t241026; });
(void)({ double t241029 = ({ const double t241027 = j_98911; j_98911 = (t241027 + 1.0); t241027; }); ({ const double t241028 = ((z_98904 + ((num(element(X_98907, 2.0)) * num(u_98912)) * w_98908)) * far7_98906); put(l_98910, Value(t241029), Value(t241028)); t241028; }); });
(void)({ double t241032 = ({ const double t241030 = j_98911; j_98911 = (t241030 + 1.0); t241030; }); ({ const double t241031 = (0.5 + (num(u_98912) * 0.5)); put(l_98910, Value(t241032), Value(t241031)); t241031; }); });
(void)({ const double t241034 = (1.0 - s2_98914); put(l_98910, Value(({ const double t241033 = j_98911; j_98911 = (t241033 + 1.0); t241033; })), Value(t241034)); t241034; });
}
}
(void)({ const Value t241035 = g_98899; ({ const Value t241036[] = {get(g_98899, NM(1723), SITE(152831))}; invoke(t241035, NM(1724), SITE(152832), t241036, uint32_t(1)); }); });
(void)({ const Value t241037 = g_98899; ({ const Value t241038[] = {Value(false)}; invoke(t241037, NM(1725), SITE(152833), t241038, uint32_t(1)); }); });
if (truthy(over21_98897)) {
(void)({ const Value t241039 = g_98899; ({ const Value t241040[] = {get(g_98899, NM(3287), SITE(152834))}; invoke(t241039, NM(1875), SITE(152835), t241040, uint32_t(1)); }); });
}
(void)({ const Value t241041 = gl_98898; ({ const Value t241042[] = {TX(2466), made(SHAPE(653), {Value(0.0), listed({Value((truthy(lit7_98896) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t241043 = lit7_98896; truthy(t241043) ? t241043 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t241041, NM(625), SITE(152836), t241042, uint32_t(2)); }); });
(void)({ const Value t241044 = g_98899; ({ const Value t241045[] = {element(get(get(get(get(gl_98898, NM(236), SITE(152837)), NM(1717), SITE(152838)), NM(878), SITE(152839)), NM(674), SITE(152840)), 0.0), Value(0.0), Value(0.0)}; invoke(t241044, NM(3565), SITE(152841), t241045, uint32_t(3)); }); });
(void)({ const Value t241046 = g_98899; ({ const Value t241047[] = {element(get(get(get(get(gl_98898, NM(236), SITE(152842)), NM(1717), SITE(152843)), NM(878), SITE(152844)), NM(53), SITE(152845)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241046, NM(1726), SITE(152846), t241047, uint32_t(4)); }); });
(void)({ const Value t241048 = gl_98898; ({ const Value t241049[] = {get(o_98900, NM(147), SITE(152847))}; invoke(t241048, NM(946), SITE(152848), t241049, uint32_t(1)); }); });
(void)({ const Value t241050 = gl_98898; ({ const Value t241051[] = {TX(2466), l_98910, Value(30.0)}; invoke(t241050, NM(818), SITE(152849), t241051, uint32_t(3)); }); });
(void)({ const Value t241052 = g_98899; ({ const Value t241053[] = {Value(true)}; invoke(t241052, NM(1725), SITE(152850), t241053, uint32_t(1)); }); });
if (truthy(over21_98897)) {
(void)({ const Value t241054 = g_98899; ({ const Value t241055[] = {get(g_98899, NM(3287), SITE(152851))}; invoke(t241054, NM(1724), SITE(152852), t241055, uint32_t(1)); }); });
}
return undefined;
}
// body3 145867
Value f16862(Value i_99120, Value k_99121, Value year_99122, Value coat3_99123, Value id_99124) { Globals& G = *now_; 
Value A3_99125 = element(G.ART_1497, i_99120); double mid5_99126 = (num(({ Value t241671 = get(A3_99125, NM(561), SITE(153549)); add(t241671, get(A3_99125, NM(563), SITE(153550))); })) / 2.0); Value ax2_99127 = get(A3_99125, NM(610), SITE(153551));
return made(SHAPE(2290), {id_99124, k_99121, lengthOf(A3_99125, SITE(153552)), Value((equal(k_99121, TX(1279)) ? 0.5 : ((equal(k_99121, TX(1339)) || equal(k_99121, TX(3022))) ? 2.5 : (equal(k_99121, TX(3931)) ? 1.3 : 1.8)))), get(A3_99125, NM(40), SITE(153553)), Value((num(get(({ const Value t241672 = ax2_99127; ({ const Value t241673[] = {Value((-1.0))}; invoke(t241672, NM(53), SITE(153554), t241673, uint32_t(1)); }); }), NM(7), SITE(153555))) - mid5_99126)), Value((num(get(element(ax2_99127, 0.0), NM(7), SITE(153556))) - mid5_99126)), get(({ const Value t241674 = ax2_99127; ({ const Value t241675[] = {Value((-1.0))}; invoke(t241674, NM(53), SITE(153557), t241675, uint32_t(1)); }); }), NM(152), SITE(153558)), year_99122, coat3_99123});
}
// function 146523
Value w16914(const Call& c) { Globals& G = *now_; (void)c;   const Value id_99394 = c.fn->held_()[0];  Value k_99395 = c[0]; 
return ({ const Value t242628[] = {id_99394, k_99395}; call(G.mine3_4634, undefined, t242628, uint32_t(2)); });
}
// function 146806
Value w16954(const Call& c) { (void)c;   Box* id_99441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_99446 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_99445 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_99458 = c.fn->held_()[3];  Value e_99480 = c[0]; 
if (({ Value t242872 = get(e_99480, NM(2406), SITE(154714)); !equal(t242872, id_99441->v); })) {
return undefined;
}
if ((({ Value t242873 = get(e_99480, NM(2496), SITE(154715)); (num(t242873) - num(last4_99446->v)); }) > 90.0)) {
(void)(vx_99445->v = Value(0.0));
}
(void)({ const Value t242874[] = {Value(true)}; call(end_99458, undefined, t242874, uint32_t(1)); });
return undefined;
}
// function 146927
Value w16976(const Call& c) { (void)c;   const Value done2_99533 = c.fn->held_()[0];  Value e_99535 = c[0]; 
if ((equal(get(e_99535, NM(208), SITE(154989)), TX(14066)) && !truthy(get(e_99535, NM(3632), SITE(154990))))) {
{
(void)({ const Value t243140 = e_99535; invoke(t243140, NM(2405), SITE(154991), nullptr, uint32_t(0)); });
(void)({ const Value t243141[] = {Value(true)}; call(done2_99533, undefined, t243141, uint32_t(1)); });
}
} else {
if (equal(get(e_99535, NM(208), SITE(154992)), TX(14067))) {
{
(void)({ const Value t243142 = e_99535; invoke(t243142, NM(3633), SITE(154993), nullptr, uint32_t(0)); });
(void)({ const Value t243143[] = {Value(false)}; call(done2_99533, undefined, t243143, uint32_t(1)); });
}
}
}
return undefined;
}
// verdict 147536
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243615 = c[0]; needObject(t243615); Value t243616 = get(t243615, NM(2111), SITE(155451)); if (t243616.undef()) t243616 = null; Value margin_99656 = t243616; Value t243617 = get(t243615, NM(2398), SITE(155452)); if (t243617.undef()) t243617 = Value(false); Value record_99657 = t243617; Value t243618 = get(t243615, NM(2062), SITE(155453)); if (t243618.undef()) t243618 = null; Value best2_99658 = t243618; Value t243619 = get(t243615, NM(2107), SITE(155454)); if (t243619.undef()) t243619 = get(get(self, NM(966), SITE(155455)), NM(2107), SITE(155456)); Value et_99659 = t243619; Value t243620 = get(t243615, NM(1797), SITE(155457)); if (t243620.undef()) t243620 = Value(false); Value foul_99660 = t243620; 
Value n3_99661 = get(self, NM(966), SITE(155458)); Value p_99662 = get(self, NM(2809), SITE(155459)); Value L3_99663 = get(self, NM(3655), SITE(155460)); Value W9_99664 = get(self, NM(1071), SITE(155461)); Value I2_99665 = get(self, NM(3639), SITE(155462));
if (truthy(get(n3_99661, NM(3671), SITE(155463)))) {
return undefined;
}
(void)({ const bool t243621 = true; set(n3_99661, NM(3671), Value(t243621), SITE(155464)); t243621; });
(void)({ const double t243622 = 0.0; set(p_99662, NM(1575), Value(t243622), SITE(155465)); t243622; });
(void)({ const double t243623 = 0.0; set(self, NM(3644), Value(t243623), SITE(155466)); t243623; });
if (truthy(foul_99660)) {
{
(void)({ const Value t243624 = self; ({ const Value t243625[] = {Value(0.5), Value(1.0), listed({TX(14095), TX(14096), TX(1030)}), made(SHAPE(2316), {Value(0.2)})}; invoke(t243624, NM(3657), SITE(155467), t243625, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t243626 = 0.0; set(p_99662, NM(3646), Value(t243626), SITE(155468)); t243626; });
(void)({ const double t243627 = 0.0; set(p_99662, NM(3648), Value(t243627), SITE(155469)); t243627; });
bool close3_99666 = (!looseEqual(margin_99656, null) && (std::fabs(num(margin_99656)) < 0.12)); bool won_99667 = (!looseEqual(margin_99656, null) && less(margin_99656, Value(0.0), 1));
if (!looseEqual(margin_99656, null)) {
(void)({ const Value t243628 = (won_99667 ? add(get(p_99662, NM(2093), SITE(155470)), Value(1.0)) : Value(0.0)); set(p_99662, NM(2093), t243628, SITE(155471)); t243628; });
}
Value big3_99668 = ({ const Value t243629[] = {Value(({ double t243634 = ({ double t243633 = ({ double t243630 = (((truthy(record_99657) ? 0.55 : 0.0) + (close3_99666 ? 0.4 : 0.0)) + (won_99667 ? 0.25 : 0.0)); (t243630 + (num(L3_99663) * 0.3)); }); (t243633 + (truthy(({ const Value t243632 = ({ const Value t243631 = best2_99658; !truthy(t243631) ? t243631 : et_99659; }); !truthy(t243632) ? t243632 : Value(less(et_99659, Value((num(best2_99658) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t243634 + (num(get(n3_99661, NM(1415), SITE(155472))) * 0.1)); }))}; call(G.lim2_4682, undefined, t243629, uint32_t(1)); });
if (truthy(get(n3_99661, NM(1232), SITE(155473)))) {
return undefined;
}
if (truthy(get(n3_99661, NM(981), SITE(155474)))) {
{
(void)({ const Value t243635 = self; ({ const Value t243636[] = {Value(0.6), Value(2.0), TX(1030), made(SHAPE(2321), {Value(0.3), Value(1.5)})}; invoke(t243635, NM(3657), SITE(155475), t243636, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_99661, NM(1438), SITE(155476)))) {
{
bool kept16_99669 = false;
for (Walk t243637(({ Arr* t243638 = array(1); spread(t243638, get(self, NM(1382), SITE(155477))); Value{t243638}; })); t243637.next();) { Value v_99670 = t243637.now();
if (equal(get(v_99670, NM(2148), SITE(155478)), TX(836))) {
{
(void)({ const Value t243639 = self; ({ const Value t243640[] = {v_99670, Value((kept16_99669 ? 0.5 : 0.95))}; invoke(t243639, NM(940), SITE(155479), t243640, uint32_t(2)); }); });
(void)(kept16_99669 = true);
}
}
}
}
} else {
(void)({ const Value t243641 = self; ({ const Value t243642[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t243641, NM(2158), SITE(155480), t243642, uint32_t(3)); }); });
}
if (truthy(({ const Value t243643 = get(n3_99661, NM(1986), SITE(155481)); !truthy(t243643) ? t243643 : Value(!truthy(record_99657)); }))) {
{
(void)({ const Value t243644 = self; ({ const Value t243645[] = {Value(2.0), listed({TX(1030), TX(836)}), made(SHAPE(2316), {Value(0.5)})}; invoke(t243644, NM(2819), SITE(155482), t243645, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_99668, Value(0.75), 1)) {
{
(void)({ const double t243646 = 1.0; set(self, NM(3643), Value(t243646), SITE(155483)); t243646; });
(void)({ const Value t243647 = self; ({ const Value t243648[] = {Value(2.0), TX(836), made(SHAPE(2322), {big3_99668, Value((truthy(get(n3_99661, NM(1438), SITE(155484))) ? 0.0 : 1.0))})}; invoke(t243647, NM(2819), SITE(155485), t243648, uint32_t(3)); }); });
(void)({ const Value t243649 = self; ({ const Value t243650[] = {Value(0.75), Value(2.0), listed({TX(836), TX(1030)}), made(SHAPE(2321), {big3_99668, Value((1.6 + (num(({ const Value t243651 = self; invoke(t243651, NM(1295), SITE(155486), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t243649, NM(3657), SITE(155487), t243650, uint32_t(4)); }); });
(void)({ const Value t243652 = self; ({ const Value t243653[] = {Value(0.7), Value(2.0), TX(14102), made(SHAPE(2318), {Value((2.6 + (1.6 * num(({ const Value t243654 = self; invoke(t243654, NM(1295), SITE(155488), nullptr, uint32_t(0)); })))))})}; invoke(t243652, NM(3657), SITE(155489), t243653, uint32_t(4)); }); });
(void)({ const Value t243655 = self; ({ const Value t243656[] = {Value((truthy(({ const Value t243657 = record_99657; truthy(t243657) ? t243657 : Value(close3_99666); })) ? 0.9 : 0.3)), Value(2.0), TX(14092), made(SHAPE(2318), {Value((7.0 + (2.5 * num(({ const Value t243658 = self; invoke(t243658, NM(1295), SITE(155490), nullptr, uint32_t(0)); })))))})}; invoke(t243655, NM(3657), SITE(155491), t243656, uint32_t(4)); }); });
(void)({ const Value t243659 = self; ({ const Value t243660[] = {Value((0.3 + (num(W9_99664) * 0.6))), Value(2.0), listed({TX(358), TX(1274), TX(14090), TX(14103)}), made(SHAPE(2318), {add(Value(1.2), ({ const Value t243661 = self; invoke(t243661, NM(1295), SITE(155492), nullptr, uint32_t(0)); }))})}; invoke(t243659, NM(3657), SITE(155493), t243660, uint32_t(4)); }); });
if (truthy(record_99657)) {
{
(void)({ const Value t243662 = self; ({ const Value t243663[] = {Value((num(W9_99664) * 0.8)), Value(2.0), listed({TX(358), TX(14103), TX(1274)}), made(SHAPE(2318), {Value((3.6 + (num(({ const Value t243664 = self; invoke(t243664, NM(1295), SITE(155494), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t243662, NM(3657), SITE(155495), t243663, uint32_t(4)); }); });
if ((({ Value t243665 = get(self, NM(351), SITE(155496)); (num(t243665) - num(get(p_99662, NM(3649), SITE(155497)))); }) > 4.0)) {
{
(void)({ const Value t243666 = get(self, NM(351), SITE(155498)); set(p_99662, NM(3649), t243666, SITE(155499)); t243666; });
(void)({ const Value t243667 = self; ({ const Value t243668[] = {Value((num(W9_99664) * 0.5)), Value(2.0), TX(14101), made(SHAPE(2320), {Value(7.0), Value(0.7)})}; invoke(t243667, NM(3657), SITE(155500), t243668, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_99668, Value(0.35), 1)) {
{
(void)({ const double t243669 = Jmax(num(get(self, NM(3643), SITE(155501))), 0.75); set(self, NM(3643), Value(t243669), SITE(155502)); t243669; });
(void)({ const Value t243670 = self; ({ const Value t243671[] = {Value(2.0), ((close3_99666 && !won_99667) ? listed({TX(836), TX(14091)}) : listed({TX(836), TX(836), TX(1030)})), made(SHAPE(2316), {big3_99668})}; invoke(t243670, NM(2819), SITE(155503), t243671, uint32_t(3)); }); });
(void)({ const Value t243672 = self; ({ const Value t243673[] = {Value(0.4), Value(2.0), TX(1030), made(SHAPE(2321), {Value((num(big3_99668) * 0.8)), Value(2.4)})}; invoke(t243672, NM(3657), SITE(155504), t243673, uint32_t(4)); }); });
if ((won_99667 || looseEqual(margin_99656, null))) {
(void)({ const Value t243674 = self; ({ const Value t243675[] = {Value(0.2), Value(2.0), TX(14102), made(SHAPE(2318), {Value((2.6 + (1.6 * num(({ const Value t243676 = self; invoke(t243676, NM(1295), SITE(155505), nullptr, uint32_t(0)); })))))})}; invoke(t243674, NM(3657), SITE(155506), t243675, uint32_t(4)); }); });
} else {
(void)({ const Value t243677 = self; ({ const Value t243678[] = {Value((close3_99666 ? 0.4 : 0.15)), Value(2.0), TX(14099), made(SHAPE(2318), {Value((2.6 + (1.4 * num(({ const Value t243679 = self; invoke(t243679, NM(1295), SITE(155507), nullptr, uint32_t(0)); })))))})}; invoke(t243677, NM(3657), SITE(155508), t243678, uint32_t(4)); }); });
}
(void)({ const Value t243680 = self; ({ const Value t243681[] = {Value((num(W9_99664) * 0.4)), Value(2.0), listed({TX(1274), TX(14090), TX(358)}), made(SHAPE(2318), {Value((1.0 + (num(({ const Value t243682 = self; invoke(t243682, NM(1295), SITE(155509), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t243680, NM(3657), SITE(155510), t243681, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t243683 = get(self, NM(3660), SITE(155511)); !truthy(t243683) ? t243683 : Value(less(I2_99665, Value(0.2), 1)); }))) {
{
(void)({ const Value t243684 = self; ({ const Value t243685[] = {Value(2.0), listed({TX(776), TX(836), TX(1030)}), made(SHAPE(2316), {Value(0.4)})}; invoke(t243684, NM(2819), SITE(155512), t243685, uint32_t(3)); }); });
(void)({ const Value t243686 = self; ({ const Value t243687[] = {Value(0.4), Value(2.0), TX(1030), made(SHAPE(2321), {Value(0.2), Value(2.0)})}; invoke(t243686, NM(3657), SITE(155513), t243687, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_99656, null) && less(margin_99656, Value((-0.8)), 0))) {
{
(void)({ const Value t243688 = self; ({ const Value t243689[] = {Value(0.6), Value(1.0), listed({TX(1030), TX(14096), TX(1030)}), made(SHAPE(2316), {Value(0.15)})}; invoke(t243688, NM(3657), SITE(155514), t243689, uint32_t(4)); }); });
(void)({ const Value t243690 = self; ({ const Value t243691[] = {Value(0.12), Value(1.0), TX(14099), made(SHAPE(2318), {Value(1.2)})}; invoke(t243690, NM(3657), SITE(155515), t243691, uint32_t(4)); }); });
}
} else {
if (won_99667) {
(void)({ const Value t243692 = self; ({ const Value t243693[] = {Value(2.0), listed({TX(1030), TX(1030), TX(836)}), made(SHAPE(2316), {Value(0.2)})}; invoke(t243692, NM(2819), SITE(155516), t243693, uint32_t(3)); }); });
} else {
(void)({ const Value t243694 = self; ({ const Value t243695[] = {Value(0.7), Value(1.0), listed({TX(1030), TX(1030), TX(836)}), made(SHAPE(2316), {Value(0.2)})}; invoke(t243694, NM(3657), SITE(155517), t243695, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 147875
Value w17050(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_99762 = c[0]; Value b_99763 = c[1]; 
return Value(({ Value t244183 = ({ const Value t244180 = ({ Value t244179 = get(self, NM(2928), SITE(155962)); element(t244179, get(a2_99762, NM(49), SITE(155963))); }); !t244180.none() ? t244180 : Value((-99.0)); }); (num(t244183) - num(({ const Value t244182 = ({ Value t244181 = get(self, NM(2928), SITE(155964)); element(t244181, get(b_99763, NM(49), SITE(155965))); }); !t244182.none() ? t244182 : Value((-99.0)); }))); }));
}
// function 148291
Value w17115(const Call& c) { (void)c;     Value e_99958 = c[0]; 
return Value(({ double t244859 = ({ double t244858 = ({ Value t244855 = ({ const Value t244851 = e_99958; ({ const Value t244852[] = {TX(1902), TX(1849), TX(56), TX(14117)}; invoke(t244851, NM(53), SITE(156656), t244852, uint32_t(4)); }); }); (num(t244855) * ({ double t244854 = ({ double t244853 = (num(get(e_99958, NM(3724), SITE(156657))) * 1.5); (t244853 + (num(get(e_99958, NM(3725), SITE(156658))) * 2.0)); }); (t244854 + (0.22 * num(get(e_99958, NM(278), SITE(156659))))); })); }); (t244858 * (0.25 + (0.75 * num(({ const Value t244856 = e_99958; ({ const Value t244857[] = {Value(248.0), Value(180.0)}; invoke(t244856, NM(411), SITE(156660), t244857, uint32_t(2)); }); }))))); }); (t244859 * double(less(get(e_99958, NM(197), SITE(156661)), Value(1900.0), 0))); }));
}
// function 148303
Value w17127(const Call& c) { Globals& G = *now_; (void)c;     Value e_99970 = c[0]; 
return Value((({ Value t244966 = ({ const double t244963 = ({ Value t244961 = get(e_99970, NM(1644), SITE(156710)); (num(t244961) * double(less(get(e_99970, NM(197), SITE(156711)), Value(1000.0), 0))); }); truthy(t244963) ? Value(t244963) : ({ const Value t244962[] = {e_99970, TX(2064), TX(1923), TX(14119)}; call(G.at13_4690, undefined, t244962, uint32_t(4)); }); }); (num(t244966) * num(({ Value t244965 = ({ Value t244964 = get(e_99970, NM(278), SITE(156712)); add(t244964, get(e_99970, NM(3725), SITE(156713))); }); add(t244965, Value((0.3 * num(get(e_99970, NM(341), SITE(156714)))))); }))); }) * 0.7));
}
// function 148357
Value w17178(const Call& c) { (void)c;     Value e_100021 = c[0]; 
return Value((({ Value t245363 = ({ const Value t245359 = e_100021; ({ const Value t245360[] = {TX(222)}; invoke(t245359, NM(53), SITE(156908), t245360, uint32_t(1)); }); }); (num(t245363) * num(({ const Value t245361 = e_100021; ({ const Value t245362[] = {Value((-1.0)), Value(4.0)}; invoke(t245361, NM(394), SITE(156909), t245362, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148366
Value w17186(const Call& c) { Globals& G = *now_; (void)c;     Value e_100029 = c[0]; 
return Value((({ Value t245414 = ({ const Value t245411[] = {e_100029, TX(1950), TX(8066), TX(197), TX(14136)}; call(G.at13_4690, undefined, t245411, uint32_t(5)); }); (num(t245414) * num(({ const Value t245412 = e_100029; ({ const Value t245413[] = {Value((-2.0)), Value(3.0)}; invoke(t245412, NM(394), SITE(156931), t245413, uint32_t(2)); }); }))); }) * 0.9));
}
// run6 148496
Value w17309(const Call& c) { (void)c;     Value a2_100154 = c[0]; Value b_100155 = c[1]; 
return Value(function(w17310, "", 1, {a2_100154, b_100155}, 2));
}
// function 148617
Value w17371(const Call& c) { (void)c;     Value e_100222 = c[0]; 
return Value(({ double t246588 = ({ double t246587 = (equal(get(e_100222, NM(78), SITE(157485)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t246582 = e_100222; ({ const Value t246583[] = {Value(2200.0)}; invoke(t246582, NM(212), SITE(157483), t246583, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t246584 = e_100222; ({ const Value t246585[] = {Value(2200.0)}; invoke(t246584, NM(212), SITE(157484), t246585, uint32_t(1)); }); }))))); (t246587 * ({ double t246586 = (0.7 + (0.8 * num(get(e_100222, NM(3725), SITE(157486))))); (t246586 + (0.5 * num(get(e_100222, NM(341), SITE(157487))))); })); }); (t246588 * double(less(get(e_100222, NM(197), SITE(157488)), Value(1900.0), 0))); }));
}
// function 148713
Value w17468(const Call& c) { (void)c;     Value e_100319 = c[0]; 
return Value((({ Value t247251 = ({ Value t247248 = ({ double t247247 = (0.35 * num(get(e_100319, NM(278), SITE(157852)))); add(Value(t247247), get(e_100319, NM(3725), SITE(157853))); }); add(t247248, get(e_100319, NM(341), SITE(157854))); }); (num(t247251) * num(({ const Value t247249 = e_100319; ({ const Value t247250[] = {TX(3378), TX(204), TX(8310), TX(61), TX(56)}; invoke(t247249, NM(53), SITE(157855), t247250, uint32_t(5)); }); }))); }) * 0.9));
}
// long 149448
Value w17564(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_100663 = c[0]; 
return ({ const Value t248582 = ({ Value t248580; t248580 = ({ const Value t248581 = element(get(self, NM(3638), SITE(159092)), k_100663); if (t248581.none()) goto L248579; get(t248581, NM(77), SITE(159093)); }); L248579: t248580; }); truthy(t248582) ? t248582 : Value(1.0); });
}
// function 149701
Value w17596(const Call& c) { (void)c;     Value p_100789 = c[0]; 
return Value((!equal(get(p_100789, NM(2148), SITE(159540)), TX(227)) || equal(get(p_100789, NM(158), SITE(159541)), TX(14218))));
}
// F6 150665
Value f17697(Value type_101204, Value f3_101205, double q2_101206, double dB_101207, Value c2_101194) { if (missing(q2_101206)) q2_101206 = 0.7; if (missing(dB_101207)) dB_101207 = 0.0; 
Value b_101208 = ({ const Value t250496 = c2_101194; invoke(t250496, NM(3705), SITE(160929), nullptr, uint32_t(0)); });
(void)({ const Value t250497 = type_101204; set(b_101208, NM(114), t250497, SITE(160930)); t250497; });
(void)({ const Value t250498 = f3_101205; set(get(b_101208, NM(3706), SITE(160931)), NM(515), t250498, SITE(160932)); t250498; });
(void)({ const double t250499 = q2_101206; set(get(b_101208, NM(1182), SITE(160933)), NM(515), Value(t250499), SITE(160934)); t250499; });
(void)({ const double t250500 = dB_101207; set(get(b_101208, NM(657), SITE(160935)), NM(515), Value(t250500), SITE(160936)); t250500; });
return b_101208;
}
// function 151098
Value w17801(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_101491 = c[0]; 
return ({ const Value t251324 = ({ const Value t251322 = global(NM(50), SITE(161554)); ({ const Value t251323[] = {get(self, NM(966), SITE(161555))}; invoke(t251322, NM(1319), SITE(161556), t251323, uint32_t(1)); }); }); ({ const Value t251325[] = {Value(function(w17802, "", 2, {k2_101491, self}, 2)), Value(0.5)}; invoke(t251324, NM(459), SITE(161557), t251325, uint32_t(2)); }); });
}
// function 152638
Value w17931(const Call& c) { (void)c;   const Value w_102166 = c.fn->held_()[0];  Value v_102167 = c[0]; Value i_102168 = c[1]; 
return Value(Jmax(num(v_102167), num(element(w_102166, i_102168))));
}
// q2 152848
Value f17961(Value d_102378, Value L3_102325, Value S37_102330, Value lit7_102328, Value cover3_102338, Value snow2_102331, Value hz_102337, Value here3_102326) { Globals& G = *now_; 
Value p_102379 = ({ const Value t253953[] = {({ const Value t253954 = L3_102325; ({ const Value t253955[] = {get(S37_102330, NM(684), SITE(163791))}; invoke(t253954, NM(282), SITE(163792), t253955, uint32_t(1)); }); }), get(S37_102330, NM(684), SITE(163793)), Value((0.4 * num(lit7_102328)))}; call(G.mixc2_1814, undefined, t253953, uint32_t(3)); });
return ({ const Value t253956[] = {({ const Value t253957[] = {(less(cover3_102338, Value(0.02), 1) ? ({ const Value t253958[] = {p_102379, snow2_102331, Value((0.9 * num(cover3_102338)))}; call(G.mixc2_1814, undefined, t253958, uint32_t(3)); }) : p_102379), get(L3_102325, NM(289), SITE(163794)), f17957(d_102378, here3_102326)}; call(G.mixc2_1814, undefined, t253957, uint32_t(3)); })}; call(G.css2_1813, undefined, t253956, uint32_t(1)); });
}
// Y 153015
Value f17981(Value o_102528, Value at15_102517, Value y02_102507, Value y12_102508) { Globals& G = *now_; 
return (less(o_102528, Value((-3.7)), 0) ? ({ const Value t254214[] = {({ Value t254216 = element(at15_102517, 0.0); add(t254216, Value((({ Value t254215 = add(o_102528, Value(3.7)); (num(t254215) * (num(element(at15_102517, 0.0)) - num(y02_102507))); }) / 3.25))); }), y02_102507, y12_102508}; call(G.clamp4_224, undefined, t254214, uint32_t(3)); }) : ({ const Value t254217[] = {({ Value t254219 = element(at15_102517, 1.0); add(t254219, Value(((num(o_102528) * ({ Value t254218 = element(at15_102517, 1.0); (num(t254218) - num(element(at15_102517, 0.0))); })) / 3.7))); }), y02_102507, y12_102508}; call(G.clamp4_224, undefined, t254217, uint32_t(3)); }));
}
// function 153031
Value w17984(const Call& c) { (void)c;     Value p_102535 = c[0]; Value q2_102536 = c[1]; 
return Value(({ Value t254220 = get(p_102535, NM(133), SITE(164027)); (num(t254220) - num(get(q2_102536, NM(133), SITE(164028)))); }));
}
// step 154255
Value w18103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103022 = c[0]; Value dt_103023 = c[1]; 
(void)({ const Value t255697 = self; invoke(t255697, NM(597), SITE(165585), nullptr, uint32_t(0)); });
if (truthy(({ const Value t255701 = ({ const bool t255698 = !truthy(get(self, NM(1747), SITE(165586))); !t255698 ? Value(t255698) : get(self, NM(1500), SITE(165587)); }); !truthy(t255701) ? t255701 : Value(!truthy(({ const Value t255699 = get(self, NM(1500), SITE(165588)); ({ const Value t255700[] = {dt_103023}; invoke(t255699, NM(476), SITE(165589), t255700, uint32_t(1)); }); }))); }))) {
(void)({ const Value t255702 = self; invoke(t255702, NM(2422), SITE(165590), nullptr, uint32_t(0)); });
}
(void)({ const Value t255703 = self; invoke(t255703, NM(388), SITE(165591), nullptr, uint32_t(0)); });
if (truthy(({ const Value t255705 = get(self, NM(403), SITE(165592)); !truthy(t255705) ? t255705 : Value(({ Value t255704 = get(self, NM(2388), SITE(165593)); !equal(t255704, get(self, NM(49), SITE(165594))); })); }))) {
{
(void)({ const Value t255706 = get(self, NM(49), SITE(165595)); set(self, NM(2388), t255706, SITE(165596)); t255706; });
Value n3_103040 = get(self, NM(403), SITE(165597));
(void)({ const Value t255707[] = {({ const Value t255713 = ({ const Value t255712 = element(n3_103040, ({ Value t255709; t255709 = ({ const Value t255711 = get(({ Value t255710 = G.LANDS2_3380; element(t255710, get(get(self, NM(194), SITE(165598)), NM(78), SITE(165599))); }), NM(613), SITE(165600)); if (t255711.none()) goto L255708; get(t255711, NM(614), SITE(165601)); }); L255708: t255709; })); truthy(t255712) ? t255712 : element(n3_103040, get(self, NM(49), SITE(165602))); }); truthy(t255713) ? t255713 : get(n3_103040, NM(565), SITE(165603)); })}; call(G.useHorns_873, undefined, t255707, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2424), SITE(165604)), null)) {
(void)f1798();
}
Value q2_103024 = ({ const Value t255717 = ({ const Value t255714[] = {Value(({ Value t255716 = get(t_103022, NM(147), SITE(165605)); (num(t255716) - num(({ const Value t255715 = get(self, NM(2424), SITE(165606)); !t255715.none() ? t255715 : get(t_103022, NM(147), SITE(165607)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp27_4834, undefined, t255714, uint32_t(3)); }); truthy(t255717) ? t255717 : Value(0.0); });
(void)({ const Value t255720 = (truthy(({ const Value t255718 = global(NM(1073), SITE(165610)); ({ const Value t255719[] = {get(t_103022, NM(147), SITE(165611))}; invoke(t255718, NM(1248), SITE(165612), t255719, uint32_t(1)); }); })) ? get(t_103022, NM(147), SITE(165608)) : get(self, NM(2424), SITE(165609))); set(self, NM(2424), t255720, SITE(165613)); t255720; });
(void)({ const Value t255721 = self; const Value t255723 = get(t255721, NM(148), SITE(165614)); const Value t255724 = add(t255723, ({ const Value t255727 = ({ const Value t255726 = self; Value t255725 = get(t255726, NM(847), SITE(165615)); if (!truthy(t255725)) { t255725 = construct(G.Beat2_4816, nullptr, uint32_t(0)); set(t255726, NM(847), t255725, SITE(165616)); } t255725; }); ({ const Value t255728[] = {dt_103023, q2_103024}; invoke(t255727, NM(413), SITE(165617), t255728, uint32_t(2)); }); })); set(t255721, NM(148), t255724, SITE(165618)); t255724; });
Value a2_103025 = get(self, NM(1798), SITE(165619)); Value v_103026 = ({ const Value t255730 = ({ const Value t255729 = get(t_103022, NM(1428), SITE(165620)); !t255729.none() ? t255729 : Value((num(get(t_103022, NM(1883), SITE(165621))) / 3.6)); }); truthy(t255730) ? t255730 : Value(0.0); }); Value i_103027 = ({ const Value t255731 = get(self, NM(3587), SITE(165622)); invoke(t255731, NM(957), SITE(165623), nullptr, uint32_t(0)); });
(void)({ const Value t255732 = self; ({ const Value t255733[] = {v_103026, dt_103023}; invoke(t255732, NM(3388), SITE(165624), t255733, uint32_t(2)); }); });
(void)({ const Value t255734 = self; const Value t255736 = get(t255734, NM(1798), SITE(165625)); const Value t255737 = add(t255736, Value((num(v_103026) * num(q2_103024)))); set(t255734, NM(1798), t255737, SITE(165626)); t255737; });
(void)({ const Value t255738 = self; const Value t255740 = get(t255738, NM(2620), SITE(165627)); const Value t255741 = add(t255740, Value((std::fabs(num(v_103026)) * num(q2_103024)))); set(t255738, NM(2620), t255741, SITE(165628)); t255741; });
if (!equal(get(self, NM(344), SITE(165629)), i_103027)) {
{
(void)({ const Value t255742 = i_103027; set(self, NM(344), t255742, SITE(165630)); t255742; });
(void)({ const Value t255743 = ({ 0.0; undefined; }); set(self, NM(1421), t255743, SITE(165631)); t255743; });
(void)({ const Value t255744 = get(self, NM(2044), SITE(165632)); ({ const Value t255745[] = {i_103027, ({ Obj* t255746 = object(2); copyInto(t255746, ({ const Value t255747 = get(self, NM(3587), SITE(165633)); invoke(t255747, NM(2263), SITE(165634), nullptr, uint32_t(0)); })); t255746->put(NM(1459), null); Value{t255746}; })}; invoke(t255744, NM(2363), SITE(165635), t255745, uint32_t(2)); }); });
}
}
{
Value T5_103041 = ({ const Value t255749 = get(self, NM(144), SITE(165636)); !truthy(t255749) ? t255749 : get(({ const Value t255748[] = {get(self, NM(144), SITE(165637))}; call(G.liveOf_1927, undefined, t255748, uint32_t(1)); }), NM(613), SITE(165638)); }); Value d_103042 = ({ const Value t255753 = ({ Value t255751; t255751 = ({ const Value t255752 = get(self, NM(914), SITE(165639)); if (t255752.none()) goto L255750; get(t255752, NM(879), SITE(165640)); }); L255750: t255751; }); truthy(t255753) ? t255753 : Value(0.0); }); Value e_103043 = ({ const Value t255754[] = {Value(((num(d_103042) - 0.5) / 6.5))}; call(G.clamp27_4834, undefined, t255754, uint32_t(1)); });
(void)({ Value t255762 = get(self, NM(2044), SITE(165645)); ({ const double t255761 = (truthy(T5_103041) ? (({ double t255760 = G.OURS_233; (t255760 + ({ Value t255759 = ({ const Value t255755[] = {({ const Value t255756 = get(self, NM(144), SITE(165641)); ({ const Value t255757[] = {get(self, NM(1798), SITE(165642))}; invoke(t255756, NM(141), SITE(165643), t255757, uint32_t(1)); }); }), get(T5_103041, NM(951), SITE(165644))}; call(G.oursAt_241, undefined, t255755, uint32_t(2)); }); (num(t255759) * (1.0 - ({ double t255758 = (num(e_103043) * num(e_103043)); (t255758 * (3.0 - (2.0 * num(e_103043)))); }))); })); }) - num(d_103042)) : G.OURS_233); set(t255762, NM(133), Value(t255761), SITE(165646)); t255761; }); });
Value S37_103044 = get(self, NM(2044), SITE(165647));
(void)({ const double t255764 = ({ double t255763 = G.OURS_233; (t255763 - num(get(S37_103044, NM(133), SITE(165648)))); }); set(S37_103044, NM(109), Value(t255764), SITE(165649)); t255764; });
(void)({ const double t255765 = (num(lengthOf(element(G.ART_1497, i_103027), SITE(165650))) / 2.0); set(S37_103044, NM(360), Value(t255765), SITE(165651)); t255765; });
(void)({ const Value t255770 = (truthy(({ const Value t255769 = get(self, NM(1747), SITE(165656)); !truthy(t255769) ? t255769 : ({ Value t255767; t255767 = ({ const Value t255768 = get(self, NM(1500), SITE(165657)); if (t255768.none()) goto L255766; get(t255768, NM(1411), SITE(165658)); }); L255766: t255767; }); })) ? get(get(get(get(self, NM(1500), SITE(165652)), NM(1411), SITE(165653)), NM(1007), SITE(165654)), NM(380), SITE(165655)) : Value(0.0)); set(S37_103044, NM(380), t255770, SITE(165659)); t255770; });
(void)({ const Value t255773 = ({ const Value t255771 = self; ({ const Value t255772[] = {get(S37_103044, NM(109), SITE(165660))}; invoke(t255771, NM(3866), SITE(165661), t255772, uint32_t(1)); }); }); set(S37_103044, NM(1413), t255773, SITE(165662)); t255773; });
}
(void)({ const Value t255774 = get(self, NM(2044), SITE(165663)); ({ const Value t255775[] = {t_103022, dt_103023, get(self, NM(1798), SITE(165664))}; invoke(t255774, NM(413), SITE(165665), t255775, uint32_t(3)); }); });
(void)({ const Value t255776 = self; ({ const Value t255777[] = {t_103022, dt_103023, i_103027}; invoke(t255776, NM(3867), SITE(165666), t255777, uint32_t(3)); }); });
(void)({ const Value t255778 = self; const Value t255780 = get(t255778, NM(568), SITE(165667)); const Value t255781 = add(t255780, Value(((num(({ const Value t255782 = get(t_103022, NM(2599), SITE(165668)); truthy(t255782) ? t255782 : get(t_103022, NM(1883), SITE(165669)); })) / 3.6) * num(q2_103024)))); set(t255778, NM(568), t255781, SITE(165670)); t255781; });
Value rate_103028 = ({ Value t255783 = get(self, NM(144), SITE(165671)); Value t255784 = get(get(self, NM(194), SITE(165672)), NM(500), SITE(165673)); f1811(t255783, t255784, get(self, NM(127), SITE(165674))); });
(void)({ const Value t255786 = ({ const Value t255785[] = {get(self, NM(127), SITE(165675)), rate_103028, dt_103023}; call(G.clock2_773, undefined, t255785, uint32_t(3)); }); set(self, NM(127), t255786, SITE(165676)); t255786; });
(void)({ const Value t255787 = get(self, NM(2293), SITE(165677)); ({ const Value t255788[] = {dt_103023, made(SHAPE(2470), {get(self, NM(1798), SITE(165678)), v_103026, get(self, NM(127), SITE(165679)), rate_103028, get(get(self, NM(2044), SITE(165680)), NM(109), SITE(165681))})}; invoke(t255787, NM(413), SITE(165682), t255788, uint32_t(2)); }); });
Value tank3_103029 = ({ const Value t255789 = get(self, NM(3587), SITE(165683)); invoke(t255789, NM(536), SITE(165684), nullptr, uint32_t(0)); }); double left_103030 = (num(tank3_103029) - num(get(t_103022, NM(2426), SITE(165685)))); double space2_103031 = Jmax(0.0, Jmin(left_103030, ({ Value t255792 = ({ const Value t255790 = (less(get(self, NM(2157), SITE(165687)), Value(0.0), 1) ? get(self, NM(1373), SITE(165686)) : Value(left_103030)); set(self, NM(1373), t255790, SITE(165688)); t255790; }); (num(t255792) - num(({ const Value t255791 = get(self, NM(2157), SITE(165689)); truthy(t255791) ? t255791 : Value(0.0); }))); })));
if ((left_103030 > 0.6)) {
(void)({ const bool t255793 = false; set(self, NM(3868), Value(t255793), SITE(165690)); t255793; });
} else {
if (((space2_103031 < 0.05) || !less(get(self, NM(1197), SITE(165691)), Value(0.0), 1))) {
(void)({ const bool t255794 = true; set(self, NM(3868), Value(t255794), SITE(165692)); t255794; });
}
}
Value D10_103032 = get(self, NM(914), SITE(165693)); Value booked_103033 = get(D10_103032, NM(380), SITE(165694)); Value next3_103034 = get(D10_103032, NM(514), SITE(165695)); Value inside13_103035 = get(D10_103032, NM(447), SITE(165696)); Value pressed2_103036 = ({ const Value t255796 = ({ const Value t255795 = get(self, NM(535), SITE(165697)); truthy(t255795) ? t255795 : get(self, NM(2427), SITE(165698)); }); !truthy(t255796) ? t255796 : Value(!truthy(get(D10_103032, NM(1226), SITE(165699)))); }); Value f3_103037 = ({ const Value t255812 = ({ const Value t255797 = D10_103032; ({ const Value t255798[] = {made(SHAPE(2471), {Value((0.95 * ({ double t255803 = (1.0 - (0.32 * num(({ const Value t255799[] = {({ const Value t255800 = get(self, NM(3869), SITE(165700)); truthy(t255800) ? t255800 : Value(0.0); })}; call(G.clamp27_4834, undefined, t255799, uint32_t(1)); })))); (t255803 - (0.5 * num(({ const Value t255801[] = {({ const Value t255802 = get(self, NM(3870), SITE(165701)); truthy(t255802) ? t255802 : Value(0.0); })}; call(G.clamp27_4834, undefined, t255801, uint32_t(1)); })))); }))), get(self, NM(1798), SITE(165702)), v_103026, q2_103024, ({ const Value t255804 = get(self, NM(535), SITE(165703)); truthy(t255804) ? t255804 : get(self, NM(2427), SITE(165704)); }), ({ const Value t255805 = get(t_103022, NM(579), SITE(165705)); !t255805.none() ? t255805 : Value(1.0); }), Value((truthy(get(self, NM(3868), SITE(165706))) ? 0.0 : space2_103031)), tank3_103029, Value((truthy(({ Value t255807; t255807 = ({ const Value t255809 = get(({ const Value t255808 = get(self, NM(3587), SITE(165707)); invoke(t255808, NM(3871), SITE(165708), nullptr, uint32_t(0)); }), NM(2375), SITE(165709)); if (t255809.none()) goto L255806; get(t255809, NM(914), SITE(165710)); }); L255806: t255807; })) ? 1.0 : 0.0)), Value(less(get(t_103022, NM(2436), SITE(165711)), Value(30.0), 0)), lengthOf(element(G.ART_1497, i_103027), SITE(165712)), ({ const Value t255811 = get(({ const Value t255810[] = {get(self, NM(144), SITE(165713))}; call(G.liveOf_1927, undefined, t255810, uint32_t(1)); }), NM(1425), SITE(165714)); invoke(t255811, NM(1007), SITE(165715), nullptr, uint32_t(0)); })})}; invoke(t255797, NM(413), SITE(165716), t255798, uint32_t(1)); }); }); set(self, NM(457), t255812, SITE(165717)); t255812; });
(void)({ a2_103025; undefined; });
(void)({ const Value t255813 = tank3_103029; set(self, NM(536), t255813, SITE(165718)); t255813; });
(void)({ const double t255815 = (less(get(f3_103037, NM(539), SITE(165720)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t255814 = get(self, NM(1197), SITE(165719)); truthy(t255814) ? t255814 : Value(0.0); })) - num(dt_103023)))); set(self, NM(1197), Value(t255815), SITE(165721)); t255815; });
(void)({ const bool t255816 = false; set(self, NM(2427), Value(t255816), SITE(165722)); t255816; });
{
Value lit7_103045 = ({ const Value t255819 = ({ const Value t255818 = ({ const Value t255817 = get(self, NM(3872), SITE(165723)); !truthy(t255817) ? t255817 : Value((std::fabs(num(v_103026)) > 0.3)); }); !truthy(t255818) ? t255818 : Value(!less(get(t_103022, NM(1420), SITE(165724)), Value(0.0), 2)); }); !truthy(t255819) ? t255819 : Value((Jmod(num(get(self, NM(148), SITE(165725))), 0.76) < 0.38)); });
if (!equal(lit7_103045, Value(!!truthy(get(self, NM(3873), SITE(165726)))))) {
{
(void)({ const Value t255820 = lit7_103045; set(self, NM(3873), t255820, SITE(165727)); t255820; });
(void)({ const Value t255821 = get(self, NM(3587), SITE(165728)); ({ const Value t255822[] = {TX(2777), made(SHAPE(1090), {Value(122.0), Value((truthy(lit7_103045) ? 1.0 : 0.0))})}; invoke(t255821, NM(2366), SITE(165729), t255822, uint32_t(2)); }); });
}
}
}
{
Value g_103046 = ({ const Value t255823 = get(self, NM(3587), SITE(165730)); invoke(t255823, NM(3871), SITE(165731), nullptr, uint32_t(0)); }); Value lead_103047 = ({ const Value t255824[] = {D10_103032, get(({ const Value t255825[] = {get(self, NM(144), SITE(165732))}; call(G.liveOf_1927, undefined, t255825, uint32_t(1)); }), NM(613), SITE(165733)), v_103026}; call(G.keepRight_4795, undefined, t255824, uint32_t(3)); }); Value a__103048 = ({ const Value t255828 = ({ const Value t255827 = self; Value t255826 = get(t255827, NM(3874), SITE(165734)); if (!truthy(t255826)) { t255826 = construct(G.Aid_4811, nullptr, uint32_t(0)); set(t255827, NM(3874), t255826, SITE(165735)); } t255826; }); ({ const Value t255829[] = {(!truthy(get(self, NM(951), SITE(165752))) ? made(SHAPE(2472), {v_103026, q2_103024, D10_103032, lead_103047, Value(less(({ Value t255831; t255831 = ({ const Value t255832 = get(g_103046, NM(2375), SITE(165736)); if (t255832.none()) goto L255830; get(t255832, NM(104), SITE(165737)); }); L255830: t255831; }), Value(0.0), 1)), get(g_103046, NM(1919), SITE(165738)), get(g_103046, NM(564), SITE(165739)), get(get(g_103046, NM(2375), SITE(165740)), NM(107), SITE(165741)), Value(less(get(get(g_103046, NM(2375), SITE(165742)), NM(1737), SITE(165743)), Value(0.0), 1)), get(t_103022, NM(35), SITE(165744)), get(t_103022, NM(0), SITE(165745)), get(({ const Value t255833 = get(self, NM(3587), SITE(165746)); invoke(t255833, NM(2263), SITE(165747), nullptr, uint32_t(0)); }), NM(1917), SITE(165748)), get(t_103022, NM(1898), SITE(165749)), get(t_103022, NM(2435), SITE(165750)), get(t_103022, NM(2429), SITE(165751))}) : made(SHAPE(2473), {made(SHAPE(2474), {null})}))}; invoke(t255828, NM(413), SITE(165753), t255829, uint32_t(1)); }); });
Value a3_103049 = a__103048;
Value T5_103050 = get(({ const Value t255834[] = {get(self, NM(144), SITE(165754))}; call(G.liveOf_1927, undefined, t255834, uint32_t(1)); }), NM(613), SITE(165755));
(void)({ const bool t255835 = false; set(T5_103050, NM(2796), Value(t255835), SITE(165756)); t255835; });
if (((((!truthy(a3_103049) && equal(({ Value t255837; t255837 = ({ const Value t255838 = get(g_103046, NM(2375), SITE(165757)); if (t255838.none()) goto L255836; get(t255838, NM(104), SITE(165758)); }); L255836: t255837; }), Value(0.0))) && !truthy(get(self, NM(951), SITE(165759)))) && !truthy(get(D10_103032, NM(380), SITE(165760)))) && !truthy(get(D10_103032, NM(447), SITE(165761))))) {
{
Value e_103051 = ({ const Value t255841 = ({ const Value t255840 = self; Value t255839 = get(t255840, NM(3875), SITE(165762)); if (!truthy(t255839)) { t255839 = construct(G.Ease_4812, nullptr, uint32_t(0)); set(t255840, NM(3875), t255839, SITE(165763)); } t255839; }); ({ const Value t255842[] = {made(SHAPE(2475), {v_103026, q2_103024, (truthy(({ const bool t255845 = less(v_103026, Value(0.5), 1); t255845 ? Value(t255845) : get(get(self, NM(3875), SITE(165766)), NM(126), SITE(165767)); })) ? ({ const Value t255843 = T5_103050; ({ const Value t255844[] = {get(self, NM(1798), SITE(165764))}; invoke(t255843, NM(3876), SITE(165765), t255844, uint32_t(1)); }); }) : null), get(g_103046, NM(1919), SITE(165768)), get(g_103046, NM(564), SITE(165769)), get(t_103022, NM(2429), SITE(165770)), get(get(g_103046, NM(2375), SITE(165771)), NM(107), SITE(165772)), get(t_103022, NM(35), SITE(165773)), get(t_103022, NM(0), SITE(165774)), get(({ const Value t255846 = get(self, NM(3587), SITE(165775)); invoke(t255846, NM(2263), SITE(165776), nullptr, uint32_t(0)); }), NM(1917), SITE(165777)), get(t_103022, NM(1898), SITE(165778)), get(t_103022, NM(2435), SITE(165779))})}; invoke(t255841, NM(413), SITE(165780), t255842, uint32_t(1)); }); });
(void)({ const bool t255847 = !!truthy(e_103051); set(T5_103050, NM(2796), Value(t255847), SITE(165781)); t255847; });
(void)(a3_103049 = e_103051);
Value F6_103052 = ({ const Value t255849 = self; Value t255848 = get(t255849, NM(2463), SITE(165782)); if (!truthy(t255848)) { t255848 = construct(G.Follow_4815, nullptr, uint32_t(0)); set(t255849, NM(2463), t255848, SITE(165783)); } t255848; });
if (!truthy(a3_103049)) {
(void)(a3_103049 = ({ const Value t255850 = F6_103052; ({ const Value t255851[] = {made(SHAPE(2476), {v_103026, q2_103024, (truthy(({ const bool t255856 = less(v_103026, Value(0.5), 1); t255856 ? Value(t255856) : ({ const Value t255855 = get(F6_103052, NM(126), SITE(165788)); !truthy(t255855) ? t255855 : Value(less(get(F6_103052, NM(1403), SITE(165789)), Value(0.0), 1)); }); })) ? ({ const Value t255852[] = {(less(v_103026, Value(23.0), 0) ? ({ const Value t255853 = T5_103050; invoke(t255853, NM(953), SITE(165784), nullptr, uint32_t(0)); }) : null), ((less(get(t_103022, NM(2429), SITE(165786)), Value(0.0), 1) || less(get(F6_103052, NM(1403), SITE(165787)), Value(0.0), 1)) ? ({ const Value t255854 = T5_103050; invoke(t255854, NM(1044), SITE(165785), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_4813, undefined, t255852, uint32_t(2)); }) : null), get(g_103046, NM(1919), SITE(165790)), get(g_103046, NM(564), SITE(165791)), get(t_103022, NM(2429), SITE(165792)), get(t_103022, NM(574), SITE(165793)), get(t_103022, NM(564), SITE(165794)), ({ Value t255858; t255858 = ({ const Value t255859 = get(self, NM(3587), SITE(165795)); const Value t255860 = get(t255859, NM(1668), SITE(165796)); if (t255860.none()) goto L255857; call(t255860, t255859, nullptr, uint32_t(0)); }); L255857: t255858; })})}; invoke(t255850, NM(413), SITE(165797), t255851, uint32_t(1)); }); }));
} else {
(void)({ const Value t255861 = F6_103052; invoke(t255861, NM(476), SITE(165798), nullptr, uint32_t(0)); });
}
(void)({ const Value t255862 = get(F6_103052, NM(1422), SITE(165799)); set(self, NM(3877), t255862, SITE(165800)); t255862; });
(void)({ const Value t255863 = get(F6_103052, NM(126), SITE(165801)); set(T5_103050, NM(2045), t255863, SITE(165802)); t255863; });
(void)({ const Value t255866 = ({ const Value t255865 = ({ const Value t255864 = get(t_103022, NM(2429), SITE(165803)); truthy(t255864) ? t255864 : get(F6_103052, NM(1403), SITE(165804)); }); truthy(t255865) ? t255865 : Value(0.0); }); set(T5_103050, NM(2821), t255866, SITE(165805)); t255866; });
}
} else {
{
(void)({ Value t255868; t255868 = ({ const Value t255869 = get(self, NM(2463), SITE(165806)); if (t255869.none()) goto L255867; invoke(t255869, NM(193), SITE(165807), nullptr, uint32_t(0)); }); L255867: t255868; });
(void)({ const double t255870 = 0.0; set(self, NM(3877), Value(t255870), SITE(165808)); t255870; });
(void)({ const bool t255871 = false; set(T5_103050, NM(2045), Value(t255871), SITE(165809)); t255871; });
(void)({ const Value t255873 = ({ const Value t255872 = get(t_103022, NM(2429), SITE(165810)); truthy(t255872) ? t255872 : Value(0.0); }); set(T5_103050, NM(2821), t255873, SITE(165811)); t255873; });
}
}
(void)({ const Value t255874 = a3_103049; set(self, NM(3878), t255874, SITE(165812)); t255874; });
(void)({ Value t255876; t255876 = ({ const Value t255877 = get(self, NM(3587), SITE(165813)); const Value t255878 = get(t255877, NM(3878), SITE(165814)); if (t255878.none()) goto L255875; ({ const Value t255879[] = {a3_103049}; call(t255878, t255877, t255879, uint32_t(1)); }); }); L255875: t255876; });
}
(void)({ const Value t255880 = self; ({ const Value t255881[] = {t_103022, v_103026, made(SHAPE(2477), {booked_103033, next3_103034, inside13_103035, pressed2_103036})}; invoke(t255880, NM(105), SITE(165815), t255881, uint32_t(3)); }); });
if (less(get(f3_103037, NM(539), SITE(165816)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2157), SITE(165817)), Value(0.0), 1)) {
(void)({ const Value t255882 = get(t_103022, NM(2426), SITE(165818)); set(self, NM(2800), t255882, SITE(165819)); t255882; });
}
(void)({ const Value t255883 = self; const Value t255885 = get(t255883, NM(2157), SITE(165820)); const Value t255886 = add(t255885, get(f3_103037, NM(539), SITE(165821))); set(t255883, NM(2157), t255886, SITE(165822)); t255886; });
(void)({ const Value t255889 = ({ Value t255888 = ({ const Value t255887 = get(self, NM(3881), SITE(165823)); truthy(t255887) ? t255887 : Value(0.0); }); add(t255888, get(f3_103037, NM(539), SITE(165824))); }); set(self, NM(3881), t255889, SITE(165825)); t255889; });
if (less(get(self, NM(3881), SITE(165826)), Value(0.15), 1)) {
{
(void)({ const Value t255890 = get(self, NM(3587), SITE(165827)); ({ const Value t255891[] = {TX(40), made(SHAPE(1106), {get(self, NM(3881), SITE(165828))})}; invoke(t255890, NM(2366), SITE(165829), t255891, uint32_t(2)); }); });
(void)({ const double t255892 = 0.0; set(self, NM(3881), Value(t255892), SITE(165830)); t255892; });
}
}
}
} else {
{
if (less(get(self, NM(3881), SITE(165831)), Value(0.0), 1)) {
{
(void)({ const Value t255893 = get(self, NM(3587), SITE(165832)); ({ const Value t255894[] = {TX(40), made(SHAPE(1106), {get(self, NM(3881), SITE(165833))})}; invoke(t255893, NM(2366), SITE(165834), t255894, uint32_t(2)); }); });
(void)({ const double t255895 = 0.0; set(self, NM(3881), Value(t255895), SITE(165835)); t255895; });
}
}
if (((std::fabs(num(v_103026)) > 1.0) || !truthy(({ const Value t255896 = regex(TX(14333), ""); ({ const Value t255897[] = {get(f3_103037, NM(538), SITE(165836))}; invoke(t255896, NM(225), SITE(165837), t255897, uint32_t(1)); }); })))) {
(void)({ const double t255898 = 0.0; set(self, NM(2157), Value(t255898), SITE(165838)); t255898; });
}
}
}
double see3_103038 = (less(v_103026, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_103037, NM(538), SITE(165839)), TX(41)) || equal(get(f3_103037, NM(538), SITE(165840)), TX(696))) || equal(get(f3_103037, NM(538), SITE(165841)), TX(697))) || equal(get(f3_103037, NM(538), SITE(165842)), TX(695))) ? 0.44 : 0.34));
(void)({ const Value t255899 = self; const Value t255901 = get(t255899, NM(53), SITE(165843)); const Value t255902 = add(t255901, Value(({ double t255903 = (see3_103038 - num(get(self, NM(53), SITE(165844)))); (t255903 * (1.0 - std::exp(((-num(dt_103023)) * 1.1)))); }))); set(t255899, NM(53), t255902, SITE(165845)); t255902; });
{
Value A3_103053 = element(G.ART_1497, i_103027); Value w_103054 = ({ const Value t255904 = get(get(self, NM(77), SITE(165846)), NM(4), SITE(165847)); truthy(t255904) ? t255904 : Value(440.0); });
(void)({ const Value t255905 = dt_103023; set(self, NM(3882), t255905, SITE(165848)); t255905; });
(void)({ const Value t255906 = get(self, NM(1362), SITE(165849)); ({ const Value t255907[] = {t_103022, dt_103023, made(SHAPE(2478), {get(self, NM(53), SITE(165850)), Value(Jmin(0.25, ((num(lengthOf(A3_103053, SITE(165851))) * 7.0) / num(w_103054)))), Value((Jmin(0.3, ((num(lengthOf(A3_103053, SITE(165852))) * 7.0) / num(w_103054))) + 0.04)), get(element(get(A3_103053, NM(610), SITE(165853)), 0.0), NM(152), SITE(165854)), get(self, NM(65), SITE(165855)), get(self, NM(308), SITE(165856)), ({ Value t255909; t255909 = ({ const Value t255910 = get(self, NM(2028), SITE(165857)); if (t255910.none()) goto L255908; get(t255910, NM(2269), SITE(165858)); }); L255908: t255909; })})}; invoke(t255906, NM(413), SITE(165859), t255907, uint32_t(3)); }); });
(void)({ Value t255916 = get(self, NM(2044), SITE(165862)); ({ const Value t255915 = ({ const Value t255914 = ({ Value t255912; t255912 = ({ const Value t255913 = get(self, NM(2028), SITE(165860)); if (t255913.none()) goto L255911; get(t255913, NM(669), SITE(165861)); }); L255911: t255912; }); truthy(t255914) ? t255914 : Value(0.0); }); set(t255916, NM(3541), t255915, SITE(165863)); t255915; }); });
}
Value live3_103039 = ({ const Value t255917[] = {get(self, NM(144), SITE(165864))}; call(G.liveOf_1927, undefined, t255917, uint32_t(1)); });
if (({ Value t255918 = get(get(live3_103039, NM(896), SITE(165865)), NM(2906), SITE(165866)); !equal(t255918, get(self, NM(3883), SITE(165867))); })) {
{
(void)({ Value t255922 = get(live3_103039, NM(896), SITE(165871)); ({ const Value t255921 = ({ const Value t255919 = get(get(self, NM(3587), SITE(165868)), NM(1543), SITE(165869)); ({ const Value t255920[] = {TX(14214), Value(object())}; invoke(t255919, NM(191), SITE(165870), t255920, uint32_t(2)); }); }); set(t255922, NM(1952), t255921, SITE(165872)); t255921; }); });
(void)({ Value t255926 = get(live3_103039, NM(896), SITE(165875)); ({ const Value t255925 = ({ const Value t255924 = self; Value t255923 = get(t255924, NM(3883), SITE(165873)); if (!truthy(t255923)) { t255923 = Value(function(w18104, "", 1, {self}, 2)); set(t255924, NM(3883), t255923, SITE(165874)); } t255923; }); set(t255926, NM(2906), t255925, SITE(165876)); t255925; }); });
}
}
(void)({ const Value t255927 = get(live3_103039, NM(896), SITE(165877)); set(self, NM(896), t255927, SITE(165878)); t255927; });
{
Value k_103056 = get(get(get(live3_103039, NM(613), SITE(165879)), NM(1006), SITE(165880)), NM(1749), SITE(165881));
if (truthy(({ const Value t255928 = k_103056; !truthy(t255928) ? t255928 : Value(!equal(k_103056, get(self, NM(3884), SITE(165882)))); }))) {
{
(void)({ const Value t255929 = k_103056; set(self, NM(3884), t255929, SITE(165883)); t255929; });
(void)({ const Value t255930 = get(self, NM(3587), SITE(165884)); ({ const Value t255931[] = {TX(2777), made(SHAPE(1090), {Value(117.0), Value(({ Value t255932 = get(k_103056, NM(109), SITE(165885)); (num(t255932) * (3.0 + (8.0 * num(get(k_103056, NM(1330), SITE(165886)))))); }))})}; invoke(t255930, NM(2366), SITE(165887), t255931, uint32_t(2)); }); });
(void)({ const Value t255933 = get(self, NM(1362), SITE(165888)); ({ const Value t255934[] = {Value((1.0 + (2.2 * num(get(k_103056, NM(1330), SITE(165889))))))}; invoke(t255933, NM(883), SITE(165890), t255934, uint32_t(1)); }); });
if (truthy(get(self, NM(2028), SITE(165891)))) {
(void)({ Value t255936 = get(self, NM(2028), SITE(165893)); ({ const Value t255935 = get(k_103056, NM(1330), SITE(165892)); set(t255936, NM(1749), t255935, SITE(165894)); t255935; }); });
}
}
}
}
for (Walk t255937(listed({get(get(live3_103039, NM(613), SITE(165895)), NM(1359), SITE(165896)), get(get(live3_103039, NM(510), SITE(165897)), NM(1359), SITE(165898)), get(live3_103039, NM(1359), SITE(165899))})); t255937.next();) { Value l_103057 = t255937.now();
while (truthy(lengthOf(l_103057, SITE(165900)))) {
(void)({ const Value t255938 = get(self, NM(1359), SITE(165901)); ({ const Value t255939[] = {({ const Value t255940 = l_103057; invoke(t255940, NM(257), SITE(165902), nullptr, uint32_t(0)); })}; invoke(t255938, NM(2), SITE(165903), t255939, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1359), SITE(165904)), SITE(165905)), Value(40.0), 1)) {
(void)({ const Value t255941 = get(self, NM(1359), SITE(165906)); invoke(t255941, NM(257), SITE(165907), nullptr, uint32_t(0)); });
}
(void)({ const Value t255942 = get(get(live3_103039, NM(613), SITE(165908)), NM(212), SITE(165909)); set(self, NM(212), t255942, SITE(165910)); t255942; });
if ((Jmod(({ const Value t255943 = self; const double t255945 = num(get(t255943, NM(140), SITE(165911))); const double t255946 = (t255945 + 1.0); set(t255943, NM(140), Value(t255946), SITE(165912)); t255945; }), 3.0) == 0.0)) {
{
Value c2_103058 = ({ const Value t255949 = ({ const Value t255947 = get(self, NM(144), SITE(165913)); ({ const Value t255948[] = {get(self, NM(1798), SITE(165914)), get(self, NM(127), SITE(165915))}; invoke(t255947, NM(413), SITE(165916), t255948, uint32_t(2)); }); }); set(self, NM(145), t255949, SITE(165917)); t255949; });
(void)({ const Value t255950 = get(self, NM(3587), SITE(165918)); ({ const Value t255951[] = {TX(2832), made(SHAPE(2479), {element(c2_103058, 0.0), element(c2_103058, 1.0), element(c2_103058, 2.0), element(c2_103058, 3.0), element(c2_103058, 4.0)})}; invoke(t255950, NM(2366), SITE(165919), t255951, uint32_t(2)); }); });
{
Value e_103059 = ({ Value t255952 = get(self, NM(144), SITE(165920)); f5077(t255952, get(self, NM(1798), SITE(165921))); }); Value o_103060 = ({ const Value t255954 = self; Value t255953 = get(t255954, NM(214), SITE(165922)); if (!truthy(t255953)) { t255953 = Value(array()); set(t255954, NM(214), t255953, SITE(165923)); } t255953; });
if (truthy(({ const bool t255957 = (Jmod(num(get(self, NM(140), SITE(165924))), 60.0) == 1.0); t255957 ? Value(t255957) : ({ const Value t255955 = e_103059; ({ const Value t255956[] = {Value(function(w18105, "", 2, {o_103060}, 2))}; invoke(t255955, NM(55), SITE(165925), t255956, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t255958 = e_103059; set(self, NM(214), t255958, SITE(165926)); t255958; });
(void)({ const Value t255959 = get(self, NM(3587), SITE(165927)); ({ const Value t255960[] = {TX(5057), made(SHAPE(1108), {element(e_103059, 0.0), element(e_103059, 1.0), element(e_103059, 2.0), element(e_103059, 3.0)})}; invoke(t255959, NM(2366), SITE(165928), t255960, uint32_t(2)); }); });
}
}
if (truthy(element(e_103059, 4.0))) {
(void)({ const Value t255961 = get(self, NM(3587), SITE(165929)); ({ const Value t255962[] = {TX(2777), made(SHAPE(1090), {Value(126.0), Value(({ Value t255966 = element(e_103059, 4.0); (num(t255966) - ({ Value t255965 = ({ double t255964 = ({ Value t255963 = get(self, NM(1798), SITE(165930)); Jmod(num(t255963), num(element(e_103059, 4.0))); }); add(Value(t255964), element(e_103059, 4.0)); }); Jmod(num(t255965), num(element(e_103059, 4.0))); })); }))})}; invoke(t255961, NM(2366), SITE(165931), t255962, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(140), SITE(165932))), 600.0) == 1.0)) {
(void)({ const Value t255967 = self; invoke(t255967, NM(1244), SITE(165933), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(140), SITE(165934))), 6.0) == 1.0)) {
(void)({ const Value t255968 = get(self, NM(2293), SITE(165935)); ({ const Value t255969[] = {Value(function(w18106, "", 2, {self}, 2)), made(SHAPE(2480), {Value((truthy(({ const Value t255970 = regex(TX(14334), ""); ({ const Value t255971[] = {get(f3_103037, NM(538), SITE(165936))}; invoke(t255970, NM(225), SITE(165937), t255971, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t255972 = get(self, NM(3587), SITE(165938)); invoke(t255972, NM(3871), SITE(165939), nullptr, uint32_t(0)); }), NM(438), SITE(165940)), Value(0.0)))})}; invoke(t255968, NM(2167), SITE(165941), t255969, uint32_t(2)); }); });
}
(void)({ const Value t255973 = self; invoke(t255973, NM(31), SITE(165942), nullptr, uint32_t(0)); });
return undefined;
}
// wide_ 154677
Value f18142(Value q2_103283, Value x_103162) { 
return ({ double t256717 = (truthy(element(q2_103283, 3.0)) ? 16.0 : 0.0); add(Value(t256717), get(({ const Value t256715 = x_103162; ({ const Value t256716[] = {element(q2_103283, 1.0)}; invoke(t256715, NM(26), SITE(166929), t256716, uint32_t(1)); }); }), NM(27), SITE(166930))); });
}
// square 155102
Value w18186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103430 = c[0]; Value o_103431 = c[1]; 
Value B13_103432 = get(self, NM(968), SITE(167212)); Value Q4_103433 = get(c2_103430, NM(581), SITE(167213)); Value px3_103434 = get(c2_103430, NM(1861), SITE(167214)); Value S37_103435 = get(c2_103430, NM(1025), SITE(167215));
(void)({ const Value t257071 = B13_103432; ({ const Value t257072[] = {Value(0.0)}; invoke(t257071, NM(176), SITE(167216), t257072, uint32_t(1)); }); });
(void)({ const Value t257073 = c2_103430; const Value t257075 = get(t257073, NM(1226), SITE(167217)); const Value t257076 = add(t257075, ({ const Value t257077 = self; ({ const Value t257078[] = {({ const Value t257079 = self; ({ const Value t257080[] = {get(c2_103430, NM(3904), SITE(167218))}; invoke(t257079, NM(1284), SITE(167219), t257080, uint32_t(1)); }); })}; invoke(t257077, NM(1072), SITE(167220), t257078, uint32_t(1)); }); })); set(t257073, NM(1226), t257076, SITE(167221)); t257076; });
(void)({ const double t257082 = ({ Value t257081 = get(c2_103430, NM(1226), SITE(167222)); (num(t257081) * num(element(Q4_103433, 0.0))); }); put(B13_103432, Value(0.0), Value(t257082)); t257082; });
double last4_103436 = 0.0;
{ double k_103437 = 1.0;
for (; (k_103437 < 64.0); (k_103437 = (k_103437 + 1.0))) {
{
Value v_103438 = ({ const Value t257084 = self; ({ const Value t257085[] = {get(c2_103430, NM(2918), SITE(167223))}; invoke(t257084, NM(1284), SITE(167224), t257085, uint32_t(1)); }); }); double r_103439 = double(i32(num(v_103438)) >> (u32(4.0) & 31)); double s2_103440 = double(i32(num(v_103438)) & i32(15.0));
if (!truthy(s2_103440)) {
{
if ((r_103439 < 15.0)) {
break;
}
(void)(k_103437 = (k_103437 + 15.0));
continue;
}
}
(void)(k_103437 = (k_103437 + r_103439));
Value z_103441 = ({ Value t257086 = G.ZIG_4842; element(t257086, double(i32(k_103437) & i32(63.0))); });
(void)({ const double t257090 = ({ Value t257089 = ({ const Value t257087 = self; ({ const Value t257088[] = {Value(s2_103440)}; invoke(t257087, NM(1072), SITE(167225), t257088, uint32_t(1)); }); }); (num(t257089) * num(element(Q4_103433, z_103441))); }); put(B13_103432, z_103441, Value(t257090)); t257090; });
(void)(last4_103436 = k_103437);
}
} }
if (!truthy(last4_103436)) {
{
double v_103442 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_103432, 0.0), Value(128.0))))));
{ double y_103443 = 0.0;
for (; (y_103443 < 8.0); (y_103443 = (y_103443 + 1.0))) {
{ double x_103444 = 0.0;
for (; (x_103444 < 8.0); (x_103444 = (x_103444 + 1.0))) {
(void)({ const double t257094 = v_103442; put(px3_103434, ({ Value t257093 = add(o_103431, Value((y_103443 * num(S37_103435)))); add(t257093, Value(x_103444)); }), Value(t257094)); t257094; });
} }
} }
return undefined;
}
}
{ double i_103445 = 0.0;
for (; (i_103445 < 8.0); (i_103445 = (i_103445 + 1.0))) {
(void)({ const Value t257096 = self; ({ const Value t257097[] = {B13_103432, Value(i_103445), Value(8.0)}; invoke(t257096, NM(70), SITE(167226), t257097, uint32_t(3)); }); });
} }
{ double y_103446 = 0.0;
for (; (y_103446 < 8.0); (y_103446 = (y_103446 + 1.0))) {
{
(void)({ const Value t257099 = self; ({ const Value t257100[] = {B13_103432, Value((y_103446 * 8.0)), Value(1.0)}; invoke(t257099, NM(70), SITE(167227), t257100, uint32_t(3)); }); });
{ double x_103447 = 0.0;
for (; (x_103447 < 8.0); (x_103447 = (x_103447 + 1.0))) {
(void)({ Value t257105 = ({ Value t257103 = add(o_103431, Value((y_103446 * num(S37_103435)))); add(t257103, Value(x_103447)); }); ({ const double t257104 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_103432, ({ double t257102 = (y_103446 * 8.0); (t257102 + x_103447); })), Value(128.0)))))); put(px3_103434, t257105, Value(t257104)); t257104; }); });
} }
}
} }
return undefined;
}
// mark 155329
Value w18219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257345 = get(self, NM(850), SITE(167427)); ({ const Value t257346[] = {Value(function(w18220, "", 2, {self}, 2))}; invoke(t257345, NM(21), SITE(167428), t257346, uint32_t(1)); }); });
(void)({ const Value t257349 = get(({ const Value t257347 = get(self, NM(339), SITE(167429)); ({ const Value t257348[] = {TX(14457)}; invoke(t257347, NM(2417), SITE(167430), t257348, uint32_t(1)); }); }), NM(18), SITE(167431)); ({ const Value t257350[] = {TX(3860), Value(({ Value t257351 = get(self, NM(1961), SITE(167432)); equal(t257351, Value((G.PAGES_4851 - 1.0))); }))}; invoke(t257349, NM(19), SITE(167433), t257350, uint32_t(2)); }); });
(void)({ const Value t257352 = self; invoke(t257352, NM(1220), SITE(167434), nullptr, uint32_t(0)); });
return undefined;
}
// only 157360
Value w18494(const Call& c) { (void)c;     Value x_104080 = c[0]; 
return Value(equal(get(get(x_104080, NM(196), SITE(168467)), NM(463), SITE(168468)), TX(2441)));
}
// r2 157862
Value w18594(const Call& c) { (void)c;     Value x_104185 = c[0]; 
return Value((Jround((num(x_104185) * 100.0)) / 100.0));
}
// function 158819
Value w18833(const Call& c) { (void)c;     Value x_104548 = c[0]; 
return Value(!truthy(get(x_104548, NM(1932), SITE(169109))));
}
// inspect 158974
Value w18868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104592 = c[0]; Value id_104593 = c[1]; Value who4_104594 = c[2]; 
(void)({ const Value t259232[] = {s2_104592}; call(G.free2_5105, undefined, t259232, uint32_t(1)); });
Value l_104595 = ({ const Value t259233 = get(s2_104592, NM(1774), SITE(169181)); ({ const Value t259234[] = {Value(function(w18869, "", 1, {id_104593}, 2))}; invoke(t259233, NM(370), SITE(169182), t259234, uint32_t(1)); }); }); double p_104596 = (equal(who4_104594, TX(2929)) ? 50.0 : 140.0);
(void)({ const Value t259235[] = {({ const Value t259236 = l_104595; !truthy(t259236) ? t259236 : Value(!truthy(get(l_104595, NM(2136), SITE(169183)))); }), TX(15629)}; call(G.need2_5104, undefined, t259235, uint32_t(2)); });
(void)({ const Value t259237[] = {s2_104592, Value(p_104596)}; call(G.cash_5107, undefined, t259237, uint32_t(2)); });
(void)f5261(s2_104592, Value((-p_104596)), TX(2976));
Value found2_104597 = Value(array()); Value wrong_104598 = get(element(G.HANDS_4962, who4_104594), NM(2812), SITE(169184));
for (Walk t259238(get(get(l_104595, NM(957), SITE(169185)), NM(1968), SITE(169186))); t259238.next();) { Value x_104600 = t259238.now();
if (!truthy(({ const Value t259239[] = {s2_104592, wrong_104598}; call(G.hit_4924, undefined, t259239, uint32_t(2)); }))) {
{
(void)({ const bool t259240 = true; set(x_104600, NM(1932), Value(t259240), SITE(169187)); t259240; });
(void)({ const Value t259241 = found2_104597; ({ const Value t259242[] = {get(x_104600, NM(196), SITE(169188))}; invoke(t259241, NM(2), SITE(169189), t259242, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t259244 = equal(who4_104594, TX(2929)); !t259244 ? Value(t259244) : ({ const Value t259243[] = {s2_104592, Value(0.15)}; call(G.hit_4924, undefined, t259243, uint32_t(2)); }); }))) {
(void)({ const Value t259246 = ({ const Value t259245[] = {s2_104592, listed({TX(3071), TX(2823), TX(2800)})}; call(G.pick4_4922, undefined, t259245, uint32_t(2)); }); set(l_104595, NM(1010), t259246, SITE(169190)); t259246; });
}
(void)({ const Value t259259 = made(SHAPE(2530), {who4_104594, found2_104597, Value(Jround(num(({ const Value t259247[] = {({ Value t259250 = get(get(l_104595, NM(957), SITE(169191)), NM(1893), SITE(169192)); add(t259250, Value(({ double t259249 = (equal(who4_104594, TX(2929)) ? 10.0 : 2.0); (t259249 * num(({ const Value t259248[] = {s2_104592}; call(G.bell4_4921, undefined, t259248, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_4913, undefined, t259247, uint32_t(3)); })))), Value(Jround(num(({ const Value t259251[] = {({ Value t259254 = get(get(l_104595, NM(957), SITE(169193)), NM(1900), SITE(169194)); add(t259254, Value(({ double t259253 = (equal(who4_104594, TX(2929)) ? 10.0 : 2.0); (t259253 * num(({ const Value t259252[] = {s2_104592}; call(G.bell4_4921, undefined, t259252, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_4913, undefined, t259251, uint32_t(3)); })))), Value(Jround(num(({ const Value t259255[] = {({ Value t259258 = get(get(l_104595, NM(957), SITE(169195)), NM(1975), SITE(169196)); add(t259258, Value(({ double t259257 = (equal(who4_104594, TX(2929)) ? 8.0 : 2.0); (t259257 * num(({ const Value t259256[] = {s2_104592}; call(G.bell4_4921, undefined, t259256, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp31_4913, undefined, t259255, uint32_t(3)); }))))}); set(l_104595, NM(2136), t259259, SITE(169197)); t259259; });
return undefined;
}
// function 159059
Value w18884(const Call& c) { (void)c;   const Value id_104637 = c.fn->held_()[0];  Value x_104641 = c[0]; 
return Value(({ Value t259413 = get(x_104641, NM(49), SITE(169320)); equal(t259413, Value(num(id_104637))); }));
}
// ask 159618
Value w18937(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104814 = c[0]; Value k_104815 = c[1]; Value what_104816 = c[2]; 
(void)({ const Value t260227[] = {s2_104814}; call(G.free2_5105, undefined, t260227, uint32_t(1)); });
Value g_104817 = ({ Value t260228 = get(s2_104814, NM(1990), SITE(169907)); element(t260228, num(k_104815)); });
(void)({ const Value t260229[] = {g_104817, TX(15802)}; call(G.need2_5104, undefined, t260229, uint32_t(2)); });
Value r_104818 = ({ Value t260230 = G.RIVALS_4981; element(t260230, get(g_104817, NM(1800), SITE(169908))); }); Value m3_104819 = ({ Value t260231 = get(s2_104814, NM(2006), SITE(169909)); element(t260231, get(g_104817, NM(1800), SITE(169910))); });
(void)({ const Value t260232[] = {Value(less(get(g_104817, NM(2019), SITE(169911)), Value(2.0), 0)), TX(15803)}; call(G.need2_5104, undefined, t260232, uint32_t(2)); });
({ const Value t260233 = g_104817; const Value t260235 = get(t260233, NM(2019), SITE(169912)); const double t260236 = (num(t260235) + 1.0); set(t260233, NM(2019), Value(t260236), SITE(169913)); t260236; });
if (equal(what_104816, TX(2795))) {
{
if (truthy(({ const Value t260237[] = {s2_104814, Value((less(get(m3_104819, NM(2097), SITE(169914)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4924, undefined, t260237, uint32_t(2)); }))) {
(void)({ const Value t260239 = ({ const Value t260238[] = {add(get(g_104817, NM(959), SITE(169915)), Value(0.1))}; call(G.r2_4914, undefined, t260238, uint32_t(1)); }); set(g_104817, NM(959), t260239, SITE(169916)); t260239; });
} else {
if (truthy(({ const Value t260240[] = {s2_104814, Value(0.4)}; call(G.hit_4924, undefined, t260240, uint32_t(2)); }))) {
{
(void)({ const Value t260241 = get(s2_104814, NM(1990), SITE(169917)); ({ const Value t260242[] = {Value(num(k_104815)), Value(1.0)}; invoke(t260241, NM(333), SITE(169918), t260242, uint32_t(2)); }); });
(void)({ const Value t260243[] = {s2_104814, ({ const Value t260244[] = {s2_104814, TX(15804), listed({glue({TX(15805), get(r_104818, NM(140), SITE(169919)), TX(15806), ({ const Value t260245[] = {({ const Value t260246[] = {r_104818}; call(G.he_4989, undefined, t260246, uint32_t(1)); })}; call(G.cap3_4991, undefined, t260245, uint32_t(1)); }), TX(15807), ({ const Value t260247[] = {r_104818}; call(G.he_4989, undefined, t260247, uint32_t(1)); }), TX(15808)}), glue({TX(15805), get(r_104818, NM(140), SITE(169920)), TX(15806), ({ const Value t260248[] = {({ const Value t260249[] = {r_104818}; call(G.he_4989, undefined, t260249, uint32_t(1)); })}; call(G.cap3_4991, undefined, t260248, uint32_t(1)); }), TX(15809), ({ const Value t260250[] = {r_104818}; call(G.he_4989, undefined, t260250, uint32_t(1)); }), TX(15810)}), glue({get(r_104818, NM(140), SITE(169921)), TX(15811)}), glue({TX(15812), get(r_104818, NM(140), SITE(169922)), TX(15813)}), glue({get(r_104818, NM(140), SITE(169923)), TX(15814)}), glue({TX(15815), get(r_104818, NM(140), SITE(169924)), TX(15816), ({ const Value t260251[] = {r_104818}; call(G.he_4989, undefined, t260251, uint32_t(1)); }), TX(15817)}), glue({get(r_104818, NM(140), SITE(169925)), TX(15818)})})}; call(G.say3_4926, undefined, t260244, uint32_t(3)); })}; call(G.note_4994, undefined, t260243, uint32_t(2)); });
}
} else {
(void)({ const Value t260252 = TX(15819); set(g_104817, NM(1213), t260252, SITE(169926)); t260252; });
}
}
}
} else {
{
(void)({ const Value t260253[] = {Value(({ double t260254 = (num(get(g_104817, NM(2122), SITE(169927))) * 2.0); less(Value(t260254), get(m3_104819, NM(2074), SITE(169928)), 2); })), TX(15820)}; call(G.need2_5104, undefined, t260253, uint32_t(2)); });
if (truthy(({ const Value t260255[] = {s2_104814, Value((less(get(m3_104819, NM(2097), SITE(169929)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4924, undefined, t260255, uint32_t(2)); }))) {
{
(void)({ const Value t260256 = g_104817; const Value t260258 = get(t260256, NM(2122), SITE(169930)); const double t260259 = (num(t260258) * 2.0); set(t260256, NM(2122), Value(t260259), SITE(169931)); t260259; });
}
} else {
(void)({ const Value t260260 = TX(15821); set(g_104817, NM(1213), t260260, SITE(169932)); t260260; });
}
}
}
return undefined;
}
// home 159709
Value w18946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104845 = c[0]; 
Value e_104846 = get(s2_104845, NM(2090), SITE(170019));
(void)({ const Value t260350[] = {e_104846, TX(15832)}; call(G.need2_5104, undefined, t260350, uint32_t(2)); });
if ((equal(get(e_104846, NM(1799), SITE(170020)), TX(3360)) || equal(get(e_104846, NM(1799), SITE(170021)), TX(553)))) {
{
(void)({ const Value t260351 = get(e_104846, NM(2094), SITE(170022)); ({ const Value t260352[] = {TX(15833)}; invoke(t260351, NM(2), SITE(170023), t260352, uint32_t(1)); }); });
if (!equal(get(e_104846, NM(56), SITE(170024)), TX(3272))) {
(void)({ const bool t260353 = true; set(e_104846, NM(2202), Value(t260353), SITE(170025)); t260353; });
}
}
}
(void)f5416(s2_104845);
return undefined;
}
// one9 161047
Value f19137(Value v_105226, Value n3_105227, Value c2_105223, Value now4_105224, Value s2_105221) { Globals& G = *now_; 
return ({ const Value t261785[] = {n3_105227, listed({TX(811), get(c2_105223, NM(49), SITE(171461)), v_105226}), made(SHAPE(2597), {({ const Value t261786[] = {get(c2_105223, NM(135), SITE(171462)), v_105226}; call(G.sprayPrice_5008, undefined, t261786, uint32_t(2)); }), v_105226, (equal(v_105226, now4_105224) ? TX(15646) : (truthy(({ const Value t261789 = get(c2_105223, NM(1971), SITE(171463)); truthy(t261789) ? t261789 : Value(({ Value t261788 = get(c2_105223, NM(951), SITE(171464)); less(t261788, ({ const Value t261787[] = {s2_105221}; call(G.stamp2_5031, undefined, t261787, uint32_t(1)); }), 1); })); })) ? TX(2856) : TX(2)))})}; call(G.ch_5174, undefined, t261785, uint32_t(3)); });
}
// dying 161997
Value w19261(const Call& c) { (void)c;     Value t_105493 = c[0]; 
double q2_105494 = Jmod(num(t_105493), 11.0);
return Value(((q2_105494 < 1.6) ? (((std::sin((q2_105494 * 41.0)) * std::sin((q2_105494 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_105494 < 7.5) ? 1.0 : ((q2_105494 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_105494 * 60.0))))) : 1.0))));
}
// function 162548
Value w19344(const Call& c) { (void)c;     Value c2_105730 = c[0]; 
if (truthy(get(get(c2_105730, NM(77), SITE(173125)), NM(3999), SITE(173126)))) {
return undefined;
}
(void)({ const Value t263259 = c2_105730; ({ const Value t263260[] = {TX(967), Value(function(w19345, "", 1, {c2_105730}, 2))}; invoke(t263259, NM(2264), SITE(173127), t263260, uint32_t(2)); }); });
return undefined;
}
// function 162595
Value w19359(const Call& c) { (void)c;     Value p3_105762 = c[0]; 
(void)({ const Value t263312 = p3_105762; ({ const Value t263313[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16440)}; invoke(t263312, NM(152), SITE(173201), t263313, uint32_t(5)); }); });
(void)({ const Value t263314 = p3_105762; ({ const Value t263315[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2629), {TX(4018), TX(1496), Value(0.0)})}; invoke(t263314, NM(957), SITE(173202), t263315, uint32_t(5)); }); });
(void)({ const Value t263316 = p3_105762; ({ const Value t263317[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3952), Value(0.006)}; invoke(t263316, NM(198), SITE(173203), t263317, uint32_t(3)); }); });
(void)({ const Value t263318 = p3_105762; ({ const Value t263319[] = {TX(16441), Value(0.33), Value(0.23), Value(0.05), TX(3952)}; invoke(t263318, NM(147), SITE(173204), t263319, uint32_t(5)); }); });
(void)({ const Value t263320 = p3_105762; ({ const Value t263321[] = {Value(0.02), Value(0.28), Value(0.008), TX(3952), Value(0.0)}; invoke(t263320, NM(137), SITE(173205), t263321, uint32_t(5)); }); });
(void)({ const Value t263322 = p3_105762; ({ const Value t263323[] = {Value(0.4), Value(0.28), Value(0.008), TX(3952), Value(0.0)}; invoke(t263322, NM(137), SITE(173206), t263323, uint32_t(5)); }); });
return undefined;
}
// PARK 162704
Value w19386(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5273);
}
// S17 162865
Value w19424(const Call& c) { Globals& G = *now_; (void)c;     Value t_105841 = c[0]; Value a2_105842 = c[1]; Value b_105843 = c[2]; 
return ({ const Value t263423[] = {Value(({ double t263424 = (num(t_105841) - num(a2_105842)); (t263424 / (num(b_105843) - num(a2_105842))); }))}; call(G.ease15_5261, undefined, t263423, uint32_t(1)); });
}
// at 163790
Value w19532(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106166 = c.fn->held_()[0]; const Value t0_106167 = c.fn->held_()[1]; const double x_106165 = num(c.fn->held_()[2]);  Value t_106168 = c[0]; 
return made(SHAPE(2639), {({ const Value t264252 = w_106166; ({ const Value t264253[] = {t_106168}; invoke(t264252, NM(53), SITE(173857), t264253, uint32_t(1)); }); }), (truthy(({ const Value t264254[] = {t_106168, add(t0_106167, Value(1.4)), add(t0_106167, Value(4.0))}; call(G.on4_5265, undefined, t264254, uint32_t(3)); })) ? listed({Value(function(w19533, "", 1, {Value(x_106165)}, 2))}) : Value(array()))});
}
// function 163820
Value w19544(const Call& c) { Globals& G = *now_; (void)c;   const double u_106188 = num(c.fn->held_()[0]);  Value p2_106190 = c[0]; 
(void)({ const Value t264337 = p2_106190; ({ const Value t264338[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_106188))}), listed({Value(0.02), Value((0.42 * u_106188))})}), TX(16552), Value(0.0)}; invoke(t264337, NM(236), SITE(173916), t264338, uint32_t(3)); }); });
(void)({ const Value t264339 = p2_106190; ({ const Value t264340[] = {Value(0.1), Value((0.12 * u_106188)), Value(function(w19545, "", 1, {Value(u_106188)}, 2))}; invoke(t264339, NM(447), SITE(173917), t264340, uint32_t(3)); }); });
(void)({ const Value t264341 = p2_106190; ({ const Value t264342[] = {glue({TX(16571), Value((0.3 * u_106188)), TX(16572), Value((0.44 * u_106188)), TX(3734), Value((0.42 * u_106188)), TX(16573), Value((0.2 * u_106188)), TX(16574)}), G.SHEET3_5277}; invoke(t264341, NM(232), SITE(173918), t264342, uint32_t(2)); }); });
return undefined;
}
// state 163959
Value w19615(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5346;
}
// things18 164478
Value w19657(const Call& c) { (void)c;      
return Value(array());
}
// on5 164484
Value w19660(const Call& c) { (void)c;     Value t_106372 = c[0]; Value a2_106373 = c[1]; Value b_106374 = c[2]; 
return Value((less(t_106372, a2_106373, 3) && less(t_106372, b_106374, 0)));
}
// function 164485
Value w19662(const Call& c) { (void)c;   Box* s2_106375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_106375->v = Value(Jmod((num(s2_106375->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hired 165293
Value w19746(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106581 = c[0]; Value H6_106582 = c[1]; 
return (truthy(({ const Value t265484[] = {H6_106582, TX(2197)}; call(G.has8_5365, undefined, t265484, uint32_t(2)); })) ? a2_106581 : ({ Obj* t265483 = object(2); copyInto(t265483, a2_106581); t265483->put(NM(53), Value(function(w19747, "at", 1, {a2_106581}, 2))); Value{t265483}; }));
}
// kin2 165460
Value w19807(const Call& c) { Globals& G = *now_; (void)c;     Value d_106705 = c[0]; 
return Value(equal(get(({ Value t265856 = G.DOOMED_95; element(t265856, get(d_106705, NM(158), SITE(175035))); }), NM(1531), SITE(175036)), TX(2840)));
}
// onlooker 167146
Value w19945(const Call& c) { (void)c;     Value t_107134 = c[0]; Value c2_107135 = c[1]; Value d_107136 = c[2]; Value t266855 = c[3]; if (t266855.undef()) t266855 = Value(({ Value t266856 = get(get(c2_107135, NM(441), SITE(175623)), NM(154), SITE(175624)); (num(t266856) - (num(d_107136) * 0.9)); })); Value x_107137 = t266855; 
return ({ Value t266857 = (equal(get(c2_107135, NM(936), SITE(175625)), TX(2931)) ? TX(1000) : TX(3359)); Value t266858 = (less(t_107134, Value(7.1), 0) ? listed({listed({Value(0.0), x_107137, TX(997)})}) : listed({listed({Value(7.1), x_107137, TX(997)}), listed({Value(8.9), x_107137, TX(65), Value(object())}), listed({Value(9.6), Value((num(x_107137) - (num(d_107136) * 0.6))), TX(702)}), listed({Value(11.3), Value((num(x_107137) - (num(d_107136) * 0.6))), TX(1030)})})); f5602(t_107134, t266857, t266858, made(SHAPE(909), {d_107136, Value(1.0)})); });
}
// function 167570
Value w19997(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107241 = c[0]; 
const Value t267051 = c2_107241; needObject(t267051); Value P15_107242 = get(t267051, NM(663), SITE(175767)); Value near13_107243 = add(get(P15_107242, NM(465), SITE(175768)), Value(1.0)); Value w_107244 = ({ const Value t267052[] = {get(c2_107241, NM(937), SITE(175769)), Value((num(get(P15_107242, NM(12), SITE(175770))) - 0.4))}; construct(G.Way2_5242, t267052, uint32_t(2)); }); Value h4_107245 = ({ const Value t267053[] = {TX(2929), get(P15_107242, NM(465), SITE(175771))}; construct(G.Way2_5242, t267053, uint32_t(2)); });
(void)({ const Value t267056 = ({ const Value t267054 = w_107244; ({ const Value t267055[] = {Value((num(get(P15_107242, NM(465), SITE(175772))) - 0.78)), Value(1.3)}; invoke(t267054, NM(945), SITE(175773), t267055, uint32_t(2)); }); }); ({ const Value t267057[] = {Value(1.0)}; invoke(t267056, NM(674), SITE(175774), t267057, uint32_t(1)); }); });
Value t_107246 = get(w_107244, NM(147), SITE(175775));
(void)({ const Value t267066 = ({ const Value t267064 = ({ const Value t267062 = ({ const Value t267060 = ({ const Value t267058 = w_107244; ({ const Value t267059[] = {TX(62), Value(3.2)}; invoke(t267058, NM(949), SITE(175776), t267059, uint32_t(2)); }); }); ({ const Value t267061[] = {TX(792), Value(3.0)}; invoke(t267060, NM(949), SITE(175777), t267061, uint32_t(2)); }); }); ({ const Value t267063[] = {TX(837), Value(1.6)}; invoke(t267062, NM(949), SITE(175778), t267063, uint32_t(2)); }); }); ({ const Value t267065[] = {Value((num(get(P15_107242, NM(12), SITE(175779))) - 0.5)), Value(1.3)}; invoke(t267064, NM(945), SITE(175780), t267065, uint32_t(2)); }); }); ({ const Value t267067[] = {Value(1.0)}; invoke(t267066, NM(75), SITE(175781), t267067, uint32_t(1)); }); });
(void)({ const Value t267076 = ({ const Value t267074 = ({ const Value t267072 = ({ const Value t267070 = ({ const Value t267068 = h4_107245; ({ const Value t267069[] = {Value((num(t_107246) - 0.4))}; invoke(t267068, NM(962), SITE(175782), t267069, uint32_t(1)); }); }); ({ const Value t267071[] = {Value((-1.0))}; invoke(t267070, NM(674), SITE(175783), t267071, uint32_t(1)); }); }); ({ const Value t267073[] = {TX(997), Value(6.0)}; invoke(t267072, NM(949), SITE(175784), t267073, uint32_t(2)); }); }); ({ const Value t267075[] = {TX(1044), Value(2.0)}; invoke(t267074, NM(949), SITE(175785), t267075, uint32_t(2)); }); }); invoke(t267076, NM(75), SITE(175786), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {add(({ const Value t267077[] = {w_107244, h4_107245}; call(G.long2_5489, undefined, t267077, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_107246, Value(0.2)), TX(3359), TX(16878)}), listed({add(t_107246, Value(4.2)), TX(2929), TX(16878)})}), Value(array()), Value(function(w19998, "at", 1, {h4_107245, w_107244}, 2))});
}
// function 168326
Value w20143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_107620 = c[0]; 
return ({ const bool t268105 = !truthy(({ const Value t268101 = get(self, NM(2157), SITE(176661)); ({ const Value t268102[] = {k_107620}; invoke(t268101, NM(57), SITE(176662), t268102, uint32_t(1)); }); })); !t268105 ? Value(t268105) : ({ const Value t268103 = get(self, NM(2157), SITE(176663)); ({ const Value t268104[] = {k_107620}; invoke(t268103, NM(247), SITE(176664), t268104, uint32_t(1)); }); }); });
}
// wideOf2 168575
Value w20171(const Call& c) { Globals& G = *now_; (void)c;     Value x_107712 = c[0]; Value text2_107713 = c[1]; 
(void)({ const Value t268419 = ({ const Value t268418[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t268418, uint32_t(2)); }); set(x_107712, NM(24), t268419, SITE(176969)); t268419; });
Value all6_107714 = get(({ const Value t268420 = x_107712; ({ const Value t268421[] = {text2_107713}; invoke(t268420, NM(26), SITE(176970), t268421, uint32_t(1)); }); }), NM(27), SITE(176971));
if (less(all6_107714, Value(118.0), 0)) {
return Value(128.0);
}
Value w_107715 = ({ const Value t268422 = text2_107713; ({ const Value t268423[] = {TX(220)}; invoke(t268422, NM(20), SITE(176972), t268423, uint32_t(1)); }); });
double best2_107716 = 1000000000.0;
{ double i_107717 = 1.0;
for (; ({ double t268425 = i_107717; less(Value(t268425), lengthOf(w_107715, SITE(176973)), 0); }); (i_107717 = (i_107717 + 1.0))) {
(void)(best2_107716 = ({ double t268439 = best2_107716; Jmin(t268439, ({ Value t268438 = get(({ const Value t268426 = x_107712; ({ const Value t268427[] = {({ const Value t268430 = ({ const Value t268428 = w_107715; ({ const Value t268429[] = {Value(0.0), Value(i_107717)}; invoke(t268428, NM(226), SITE(176974), t268429, uint32_t(2)); }); }); ({ const Value t268431[] = {TX(220)}; invoke(t268430, NM(17), SITE(176975), t268431, uint32_t(1)); }); })}; invoke(t268426, NM(26), SITE(176976), t268427, uint32_t(1)); }); }), NM(27), SITE(176977)); Jmax(num(t268438), num(get(({ const Value t268432 = x_107712; ({ const Value t268433[] = {({ const Value t268436 = ({ const Value t268434 = w_107715; ({ const Value t268435[] = {Value(i_107717)}; invoke(t268434, NM(226), SITE(176978), t268435, uint32_t(1)); }); }); ({ const Value t268437[] = {TX(220)}; invoke(t268436, NM(17), SITE(176979), t268437, uint32_t(1)); }); })}; invoke(t268432, NM(26), SITE(176980), t268433, uint32_t(1)); }); }), NM(27), SITE(176981)))); })); }));
} }
return Value((best2_107716 + 1.0));
}
// function 168992
Value w20238(const Call& c) { (void)c;   const Value P15_107871 = c.fn->held_()[0];  Value p2_107912 = c[0]; 
return f5577(p2_107912, P15_107871, undefined);
}
// rooms 169295
Value w20301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_108083 = ({ const Value t269835 = get(self, NM(1005), SITE(178392)); truthy(t269835) ? t269835 : get(self, NM(435), SITE(178393)); });
return glue({TX(16965), ({ const Value t269840 = ({ const Value t269838 = ({ const Value t269836 = global(NM(50), SITE(178394)); ({ const Value t269837[] = {G.ROOM12_5530}; invoke(t269836, NM(458), SITE(178395), t269837, uint32_t(1)); }); }); ({ const Value t269839[] = {Value(function(w20302, "", 1, {now4_108083, self}, 2))}; invoke(t269838, NM(16), SITE(178396), t269839, uint32_t(1)); }); }); ({ const Value t269841[] = {TX(2)}; invoke(t269840, NM(17), SITE(178397), t269841, uint32_t(1)); }); }), TX(2740)});
}
// has9 169422
Value f20326(Value f3_108152, Value car3_108149) { 
return ({ const Value t270039 = get(car3_108149, NM(1968), SITE(178594)); ({ const Value t270040[] = {Value(function(w20327, "", 1, {f3_108152}, 2))}; invoke(t270039, NM(55), SITE(178595), t270040, uint32_t(1)); }); });
}
// play 169920
Value w20408(const Call& c) { (void)c;   const Value d_108359 = c.fn->held_()[0];  Value c2_108360 = c[0]; 
return f6235(c2_108360, d_108359);
}
// constructor 170027
Value w20418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108388 = c[0]; Value el2_108389 = c[1]; Value snd_108390 = c[2]; 
(void)({ const Value t270482 = app_108388; set(self, NM(3587), t270482, SITE(178951)); t270482; });
(void)({ const Value t270483 = el2_108389; set(self, NM(339), t270483, SITE(178952)); t270483; });
(void)({ const Value t270484 = snd_108390; set(self, NM(930), t270484, SITE(178953)); t270484; });
Value b_108391 = ({ const Value t270487 = ({ const Value t270485 = global(NM(5), SITE(178954)); ({ const Value t270486[] = {TX(17040)}; invoke(t270485, NM(39), SITE(178955), t270486, uint32_t(1)); }); }); set(self, NM(107), t270487, SITE(178956)); t270487; });
(void)({ const Value t270488 = TX(17041); set(b_108391, NM(2395), t270488, SITE(178957)); t270488; });
(void)({ const Value t270489 = TX(17042); set(b_108391, NM(2399), t270489, SITE(178958)); t270489; });
(void)({ const Value t270492 = ({ const Value t270490 = b_108391; ({ const Value t270491[] = {TX(2440)}; invoke(t270490, NM(2417), SITE(178959), t270491, uint32_t(1)); }); }); set(self, NM(2143), t270492, SITE(178960)); t270492; });
(void)({ const Value t270496 = ({ const Value t270493[] = {({ const Value t270494 = b_108391; ({ const Value t270495[] = {TX(18)}; invoke(t270494, NM(2417), SITE(178961), t270495, uint32_t(1)); }); }), made(SHAPE(2751), {Value(function(w20419, "now", 0, {self}, 2)), Value(function(w20420, "sound", 0, {snd_108390}, 2)), Value(function(w20421, "hold", 0, {snd_108390}, 2)), Value(function(w20422, "tick", 1, {snd_108390}, 2))})}; construct(G.Film_5590, t270493, uint32_t(2)); }); set(self, NM(527), t270496, SITE(178962)); t270496; });
(void)({ Value t270498 = get(self, NM(527), SITE(178963)); ({ const Value t270497 = Value(function(w20423, "", 1, {app_108388, self}, 2)); set(t270498, NM(2598), t270497, SITE(178964)); t270497; }); });
(void)({ const Value t270499 = b_108391; ({ const Value t270500[] = {TX(4449), Value(function(w20424, "", 1, {self}, 2))}; invoke(t270499, NM(2402), SITE(178965), t270500, uint32_t(2)); }); });
return self;
}
// live 170257
Value w20462(const Call& c) { (void)c;      
return undefined;
}
// topAt 170273
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108524 = c[0]; 
double i_108525 = 0.0;
while ((({ double t270853 = i_108525; (t270853 < (num(lengthOf(G.TOP10_5619, SITE(179188))) - 2.0)); }) && less(element(({ Value t270854 = G.TOP10_5619; element(t270854, (i_108525 + 1.0)); }), 0.0), a2_108524, 0))) {
(i_108525 = (i_108525 + 1.0));
}
const Value t270857 = listOf(listed({({ Value t270855 = G.TOP10_5619; element(t270855, i_108525); }), ({ Value t270856 = G.TOP10_5619; element(t270856, (i_108525 + 1.0)); })})); Value p_108526 = element(t270857, 0.0); Value q2_108527 = element(t270857, 1.0);
return ({ const Value t270858[] = {element(p_108526, 1.0), element(q2_108527, 1.0), ({ const Value t270859[] = {Value(({ double t270861 = (num(a2_108524) - num(element(p_108526, 0.0))); (t270861 / ({ Value t270860 = element(q2_108527, 0.0); (num(t270860) - num(element(p_108526, 0.0))); })); }))}; call(G.clamp48_5598, undefined, t270859, uint32_t(1)); })}; call(G.mix34_5599, undefined, t270858, uint32_t(3)); });
}
// sign 170808
Value w20526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108846 = c[0]; Value n3_108847 = c[1]; 
return ({ const Value t271681[] = {get(c2_108846, NM(147), SITE(179630)), Value(({ double t271682 = G.GLOW2_5639; (t271682 + (num(n3_108847) * 0.16)); })), Value((({ double t271683 = G.GLOW2_5639; (t271683 + (num(n3_108847) * 0.16)); }) + 0.22))}; call(G.st_5601, undefined, t271681, uint32_t(3)); });
}
// function 170991
Value w20558(const Call& c) { (void)c;      
return Value(0.0);
}
// clock 171540
Value w20601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t272746 = self; needObject(t272746); Value x_109192 = get(t272746, NM(7), SITE(180672)); Value L3_109193 = get(t272746, NM(186), SITE(180673)); Value T5_109194 = get(t272746, NM(550), SITE(180674)); Value q2_109195 = get(L3_109193, NM(2054), SITE(180675)); Value p_109196 = ({ const Value t272747[] = {x_109192, get(q2_109195, NM(152), SITE(180676))}; construct(G.Pen5_5651, t272747, uint32_t(2)); });
(void)({ const Value t272748 = p_109196; ({ const Value t272749[] = {add(get(q2_109195, NM(7), SITE(180677)), Value(2.0)), add(get(q2_109195, NM(8), SITE(180678)), Value(3.0)), Value(function(w20602, "", 1, {}, 2))}; invoke(t272748, NM(53), SITE(180679), t272749, uint32_t(3)); }); });
(void)({ const Value t272750 = p_109196; ({ const Value t272751[] = {get(q2_109195, NM(7), SITE(180680)), get(q2_109195, NM(8), SITE(180681)), Value(function(w20603, "", 1, {T5_109194}, 2))}; invoke(t272750, NM(53), SITE(180682), t272751, uint32_t(3)); }); });
return undefined;
}
// function 171778
Value w20651(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_109379 = c.fn->held_()[0];  Value p2_109418 = c[0]; 
(void)({ const Value t273188 = ({ const Value t273187[] = {p2_109418, G.NAME_5672, u_109379, TX(17354), Value(0.0026)}; call(G.inked_5670, undefined, t273187, uint32_t(5)); }); set(self, NM(254), t273188, SITE(180934)); t273188; });
return undefined;
}
// begin 171933
Value w20673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_109457 = c[0]; Value P15_109458 = c[1]; Value runs5_109459 = c[2]; 
(void)({ const Value t273257 = d_109457; set(self, NM(232), t273257, SITE(180980)); t273257; });
(void)({ const Value t273258 = P15_109458; set(self, NM(663), t273258, SITE(180981)); t273258; });
(void)({ const Value t273260 = (truthy(({ const Value t273259 = runs5_109459; !truthy(t273259) ? t273259 : Value(!truthy(get(self, NM(541), SITE(180983)))); })) ? Value(0.0) : get(P15_109458, NM(75), SITE(180982))); set(self, NM(147), t273260, SITE(180984)); t273260; });
(void)({ const double t273261 = 0.0; set(self, NM(3683), Value(t273261), SITE(180985)); t273261; });
(void)({ const Value t273262 = get(P15_109458, NM(2171), SITE(180986)); ({ const Value t273263[] = {Value(function(w20674, "", 2, {}, 2))}; invoke(t273262, NM(67), SITE(180987), t273263, uint32_t(1)); }); });
(void)({ const Value t273264 = null; set(self, NM(113), t273264, SITE(180988)); t273264; });
(void)({ const bool t273265 = true; set(self, NM(1299), Value(t273265), SITE(180989)); t273265; });
(void)({ const Value t273266 = self; invoke(t273266, NM(1867), SITE(180990), nullptr, uint32_t(0)); });
return undefined;
}
// pack 172199
Value w20707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109577 = c[0]; Value a2_109578 = c[1]; Value b_109579 = c[2]; Value n3_109580 = c[3]; Value held6_109581 = c[4]; 
(void)({ const Value t273659 = p_109577; ({ const Value t273660[] = {Value((num(a2_109578) - 0.078)), b_109579, Value(0.156), Value(0.021), ({ const Value t273661 = p_109577; ({ const Value t273662[] = {Value(0.0), b_109579, Value(0.0), add(b_109579, Value(0.021)), listed({Value(0.0), TX(17409)}), listed({Value(1.0), TX(17410)})}; invoke(t273661, NM(251), SITE(181318), t273662, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t273659, NM(152), SITE(181319), t273660, uint32_t(8)); }); });
{ double i_109582 = 1.0;
for (; (i_109582 < 5.0); (i_109582 = (i_109582 + 1.0))) {
(void)({ const Value t273664 = p_109577; ({ const Value t273665[] = {listed({listed({Value((num(a2_109578) - 0.075)), add(b_109579, Value((i_109582 * 0.0042)))}), listed({add(a2_109578, Value(0.075)), add(b_109579, Value((i_109582 * 0.0042)))})}), TX(17411), Value(0.0008)}; invoke(t273664, NM(198), SITE(181320), t273665, uint32_t(3)); }); });
} }
(void)({ const Value t273666 = p_109577; ({ const Value t273667[] = {Value(({ double t273669 = (num(a2_109578) - 0.012); (t273669 + (truthy(held6_109581) ? 0.0 : ((num(({ const Value t273668[] = {Value(9.0), n3_109580}; call(G.hash_228, undefined, t273668, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_109579) - 0.001)), Value(0.02), Value(0.023), TX(17412), TX(17413), Value(0.002), Value(0.001)}; invoke(t273666, NM(152), SITE(181321), t273667, uint32_t(8)); }); });
return undefined;
}
// bake 172378
Value w20730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273846 = listOf(({ const Value t273844 = self; ({ const Value t273845[] = {Value(G.HIGH11_5707), Value(G.LOW15_5708)}; invoke(t273844, NM(2623), SITE(181452), t273845, uint32_t(2)); }); })); Value b_109645 = element(t273846, 0.0); Value l_109646 = element(t273846, 1.0); Value d_109647 = element(t273846, 2.0); Value k_109648 = get(self, NM(158), SITE(181453)); Value x_109649 = ({ const Value t273847 = b_109645; ({ const Value t273848[] = {TX(19)}; invoke(t273847, NM(41), SITE(181454), t273848, uint32_t(1)); }); }); Value p_109650 = ({ const Value t273849[] = {x_109649, k_109648}; construct(G.Pen7_5702, t273849, uint32_t(2)); }); const Value t273850 = listOf(G.PANE3_5709); Value a2_109651 = element(t273850, 0.0); Value y02_109652 = element(t273850, 1.0); Value w_109653 = element(t273850, 2.0); Value h4_109654 = element(t273850, 3.0); double f3_109655 = 0.026; double g_109656 = 0.018;
(void)({ const bool t273851 = true; set(p_109650, NM(858), Value(t273851), SITE(181455)); t273851; });
(void)({ const Value t273852 = self; ({ const Value t273853[] = {x_109649, b_109645, d_109647}; invoke(t273852, NM(356), SITE(181456), t273853, uint32_t(3)); }); });
(void)({ const Value t273854 = p_109650; ({ const Value t273855[] = {Value(0.0), get(self, NM(239), SITE(181457)), Value(function(w20731, "", 1, {a2_109651, Value(f3_109655), Value(g_109656), y02_109652, w_109653, h4_109654, self}, 2))}; invoke(t273854, NM(53), SITE(181458), t273855, uint32_t(3)); }); });
(void)({ const Value t273856 = x_109649; ({ const Value t273857[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t273856, NM(1069), SITE(181459), t273857, uint32_t(6)); }); });
(void)({ const Value t273858 = x_109649; ({ const Value t273859[] = {Value((num(a2_109651) * num(k_109648))), Value(({ Value t273860 = get(self, NM(239), SITE(181460)); (num(t273860) - (num(add(y02_109652, h4_109654)) * num(k_109648))); })), Value((num(w_109653) * num(k_109648))), Value((num(h4_109654) * num(k_109648)))}; invoke(t273858, NM(1814), SITE(181461), t273859, uint32_t(4)); }); });
Value y_109657 = ({ const Value t273861 = l_109646; ({ const Value t273862[] = {TX(19)}; invoke(t273861, NM(41), SITE(181462), t273862, uint32_t(1)); }); });
(void)({ const Value t273863 = TX(17434); set(y_109657, NM(25), t273863, SITE(181463)); t273863; });
(void)({ const Value t273864 = y_109657; ({ const Value t273865[] = {Value(0.0), Value(0.0), get(l_109646, NM(27), SITE(181464)), get(l_109646, NM(40), SITE(181465))}; invoke(t273864, NM(44), SITE(181466), t273865, uint32_t(4)); }); });
(void)({ const Value t273866 = TX(332); set(y_109657, NM(235), t273866, SITE(181467)); t273866; });
(void)({ double t273867 = (num(get(l_109646, NM(27), SITE(181468))) * 0.66); double t273868 = (num(get(l_109646, NM(40), SITE(181469))) * 0.1); double t273869 = (num(get(l_109646, NM(27), SITE(181470))) * 0.72); double t273870 = (num(get(l_109646, NM(40), SITE(181471))) * 1.1); f1813(y_109657, Value(t273867), Value(t273868), Value(t273869), Value(t273870), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t273871 = (num(get(l_109646, NM(27), SITE(181472))) * 0.74); double t273872 = (num(get(l_109646, NM(40), SITE(181473))) * 0.4); double t273873 = (num(get(l_109646, NM(27), SITE(181474))) * 0.4); double t273874 = (num(get(l_109646, NM(40), SITE(181475))) * 0.7); f1813(y_109657, Value(t273871), Value(t273872), Value(t273873), Value(t273874), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t273875 = TX(101); set(y_109657, NM(235), t273875, SITE(181476)); t273875; });
(void)({ const Value t273876 = TX(17435); set(y_109657, NM(25), t273876, SITE(181477)); t273876; });
(void)({ const Value t273877 = y_109657; ({ const Value t273878[] = {Value((num(a2_109651) * num(k_109648))), Value(({ Value t273879 = get(self, NM(239), SITE(181478)); (num(t273879) - (num(add(y02_109652, h4_109654)) * num(k_109648))); })), Value((num(w_109653) * num(k_109648))), Value((num(h4_109654) * num(k_109648)))}; invoke(t273877, NM(44), SITE(181479), t273878, uint32_t(4)); }); });
(void)({ const Value t273880 = self; invoke(t273880, NM(2975), SITE(181480), nullptr, uint32_t(0)); });
return undefined;
}
// function 173369
Value w20874(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110229 = c[0]; 
(void)({ const Value t275213 = p2_110229; ({ const Value t275214[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17477), G.INK21_5726, Value(0.01)}; invoke(t275213, NM(152), SITE(182119), t275214, uint32_t(7)); }); });
{ double i_110230 = 0.0;
for (; (i_110230 < 5.0); (i_110230 = (i_110230 + 1.0))) {
{
(void)({ const Value t275216 = p2_110229; ({ const Value t275217[] = {listed({listed({Value(((-0.07) + (i_110230 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_110230 * 0.04))), Value(0.27)})}), TX(17470), Value(0.008)}; invoke(t275216, NM(198), SITE(182120), t275217, uint32_t(3)); }); });
(void)({ const Value t275218 = p2_110229; ({ const Value t275219[] = {Value(((-0.08) + (i_110230 * 0.04))), Value(0.28), Value(0.022), ({ Value t275220 = listed({TX(16740), TX(17053), TX(17479), TX(17586), TX(17478)}); element(t275220, i_110230); }), G.INK21_5726, Value(0.003)}; invoke(t275218, NM(137), SITE(182121), t275219, uint32_t(6)); }); });
}
} }
return undefined;
}
// count 174006
Value w20985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t276072 = get(self, NM(107), SITE(182431)); ({ const bool t276071 = !truthy(get(self, NM(950), SITE(182430))); set(t276072, NM(2437), Value(t276071), SITE(182432)); t276071; }); });
return undefined;
}
// chainlink 174411
Value w21015(const Call& c) { (void)c;     Value p_110647 = c[0]; Value a2_110648 = c[1]; Value b_110649 = c[2]; Value y_110650 = c[3]; Value t276307 = c[4]; if (t276307.undef()) t276307 = Value(1.7); Value h4_110651 = t276307; 
{ Value x_110652 = a2_110648;
for (; ({ Value t276309 = x_110652; less(t276309, add(b_110649, Value(0.01)), 2); }); (void)(x_110652 = add(x_110652, Value(1.6)))) {
(void)({ const Value t276310 = p_110647; ({ const Value t276311[] = {listed({listed({x_110652, y_110650}), listed({x_110652, add(y_110650, h4_110651)})}), TX(4205), Value(0.05)}; invoke(t276310, NM(270), SITE(182610), t276311, uint32_t(3)); }); });
} }
(void)({ const Value t276312 = p_110647; ({ const Value t276313[] = {a2_110648, y_110650, Value((num(b_110649) - num(a2_110648))), h4_110651, Value(function(w21016, "", 1, {a2_110648, h4_110651, b_110649, y_110650}, 2))}; invoke(t276312, NM(305), SITE(182611), t276313, uint32_t(5)); }); });
(void)({ const Value t276314 = p_110647; ({ const Value t276315[] = {listed({listed({a2_110648, add(y_110650, h4_110651)}), listed({b_110649, add(y_110650, h4_110651)})}), TX(4087), Value(0.035)}; invoke(t276314, NM(270), SITE(182612), t276315, uint32_t(3)); }); });
return undefined;
}
// function 174413
Value w21016(const Call& c) { (void)c;   const Value a2_110648 = c.fn->held_()[0]; const Value h4_110651 = c.fn->held_()[1]; const Value b_110649 = c.fn->held_()[2]; const Value y_110650 = c.fn->held_()[3];  Value p2_110653 = c[0]; 
(void)({ const Value t276316 = TX(17758); set(get(p2_110653, NM(7), SITE(182613)), NM(173), t276316, SITE(182614)); t276316; });
(void)({ Value t276320 = get(p2_110653, NM(7), SITE(182616)); ({ const Value t276319 = ({ const Value t276317 = p2_110653; ({ const Value t276318[] = {Value(0.008)}; invoke(t276317, NM(4), SITE(182615), t276318, uint32_t(1)); }); }); set(t276320, NM(177), t276319, SITE(182617)); t276319; }); });
(void)({ const Value t276321 = get(p2_110653, NM(7), SITE(182618)); invoke(t276321, NM(174), SITE(182619), nullptr, uint32_t(0)); });
{ double x_110654 = (num(a2_110648) - num(h4_110651));
for (; less(Value(x_110654), b_110649, 0); (void)(x_110654 = (x_110654 + 0.11))) {
{
(void)({ const Value t276323 = get(p2_110653, NM(7), SITE(182620)); ({ const Value t276324[] = {Value(x_110654), y_110650}; invoke(t276323, NM(181), SITE(182621), t276324, uint32_t(2)); }); });
(void)({ const Value t276325 = get(p2_110653, NM(7), SITE(182622)); ({ const Value t276326[] = {add(Value(x_110654), h4_110651), add(y_110650, h4_110651)}; invoke(t276325, NM(180), SITE(182623), t276326, uint32_t(2)); }); });
(void)({ const Value t276327 = get(p2_110653, NM(7), SITE(182624)); ({ const Value t276328[] = {add(Value(x_110654), h4_110651), y_110650}; invoke(t276327, NM(181), SITE(182625), t276328, uint32_t(2)); }); });
(void)({ const Value t276329 = get(p2_110653, NM(7), SITE(182626)); ({ const Value t276330[] = {Value(x_110654), add(y_110650, h4_110651)}; invoke(t276329, NM(180), SITE(182627), t276330, uint32_t(2)); }); });
}
} }
(void)({ const Value t276331 = get(p2_110653, NM(7), SITE(182628)); invoke(t276331, NM(178), SITE(182629), nullptr, uint32_t(0)); });
return undefined;
}
// towerin 174985
Value w21120(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5820;
}
// over 175144
Value w21145(const Call& c) { Globals& G = *now_; (void)c;     Value p_111008 = c[0]; Value t_111009 = c[1]; Value q3_111010 = c[2]; 
for (Walk t277395(listed({Value(0.8), Value(3.6), Value(6.4)})); t277395.next();) { Value a2_111012 = t277395.now();
{
double f3_111013 = ((equal(a2_111012, Value(6.4)) && (({ Value t277398 = ({ const Value t277396[] = {Value((num(t_111009) * 11.0))}; call(G.sin11_5784, undefined, t277396, uint32_t(1)); }); (num(t277398) * num(({ const Value t277397[] = {Value((num(t_111009) * 1.7))}; call(G.sin11_5784, undefined, t277397, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t277399 = p_111008; ({ const Value t277400[] = {add(a2_111012, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_111013)), Value(0.4)}; invoke(t277399, NM(329), SITE(183116), t277400, uint32_t(6)); }); });
}
}
Value g_111011 = ({ Value t277402; t277402 = ({ const Value t277403 = get(q3_111010, NM(475), SITE(183117)); if (t277403.none()) goto L277401; get(t277403, NM(4091), SITE(183118)); }); L277401: t277402; });
if (!equal(g_111011, ({ 0.0; undefined; }))) {
(void)({ const Value t277404 = p_111008; ({ const Value t277405[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t277406[] = {Value((num(t_111009) * 7.0))}; call(G.sin11_5784, undefined, t277406, uint32_t(1)); }))))))}; invoke(t277404, NM(329), SITE(183119), t277405, uint32_t(5)); }); });
}
return undefined;
}
// since 175636
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111194 = c[0]; Value t_111195 = c[1]; Value t277958 = c[2]; if (t277958.undef()) t277958 = Value(0.0); Value a2_111196 = t277958; Value t277959 = c[3]; if (t277959.undef()) t277959 = Value(1.0); Value b_111197 = t277959; 
return (truthy(({ const Value t277961 = get(q2_111194, NM(541), SITE(183352)); truthy(t277961) ? t277961 : get(q2_111194, NM(1717), SITE(183353)); })) ? Value(1.0) : ({ const Value t277960[] = {t_111195, a2_111196, add(a2_111196, b_111197)}; call(G.st3_5683, undefined, t277960, uint32_t(3)); }));
}
// slipOf 175697
Value w21232(const Call& c) { (void)c;     Value p_111247 = c[0]; Value a2_111248 = c[1]; Value b_111249 = c[2]; Value rot_111250 = c[3]; Value f3_111251 = c[4]; 
return ({ const Value t278068 = p_111247; ({ const Value t278069[] = {a2_111248, b_111249, Value(function(w21233, "", 1, {f3_111251}, 2)), rot_111250}; invoke(t278068, NM(447), SITE(183412), t278069, uint32_t(4)); }); });
}
// MUG 175701
Value w21234(const Call& c) { (void)c;     Value p_111253 = c[0]; Value a2_111254 = c[1]; Value b_111255 = c[2]; Value c2_111256 = c[3]; Value t278073 = c[4]; if (t278073.undef()) t278073 = Value(1.0); Value s2_111257 = t278073; 
return ({ const Value t278074 = p_111253; ({ const Value t278075[] = {a2_111254, b_111255, Value(function(w21235, "", 1, {c2_111256}, 2)), Value(0.0), s2_111257}; invoke(t278074, NM(447), SITE(183414), t278075, uint32_t(5)); }); });
}
// nilsnear 175979
Value w21294(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111444 = c[0]; 
return ({ const Value t278575[] = {Value(1.7), Value(0.0), Value(function(w21295, "", 3, {}, 2)), made(SHAPE(2890), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(7040), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1810), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w21296, "live", 3, {}, 2)), Value(function(w21298, "over", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278575, uint32_t(4)); });
}
// live 176038
Value w21311(const Call& c) { Globals& G = *now_; (void)c;     Value p_111498 = c[0]; Value t_111499 = c[1]; Value q3_111500 = c[2]; 
bool old3_111501 = equal(get(q3_111500, NM(64), SITE(183679)), TX(14951)); double b_111502 = (num(({ const Value t278659[] = {q3_111500, Value(1.12)}; call(G.pit2_5828, undefined, t278659, uint32_t(2)); })) - 0.1); double need3_111503 = (old3_111501 ? 0.0 : (num(t_111499) * 6.0)); bool look7_111504 = (equal(get(q3_111500, NM(946), SITE(183680)), TX(14626)) && less(({ const Value t278660[] = {q3_111500, t_111499}; call(G.now3_5830, undefined, t278660, uint32_t(2)); }), Value(5.0), 0));
(void)f6265(p_111498, TX(14560), ((old3_111501 || look7_111504) ? 1.5 : 1.28), Value((b_111502 - 0.02)), 1.0, made(SHAPE(2897), {t_111499, TX(976), listed({Value(0.18), Value(((-0.3) + (0.012 * num(({ const Value t278661[] = {Value(need3_111503)}; call(G.sin11_5784, undefined, t278661, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.28) + (0.012 * num(({ const Value t278662[] = {Value(need3_111503)}; call(G.cos10_5785, undefined, t278662, uint32_t(1)); })))))}), TX(4753), TX(4753), Value(function(w21312, "what", 2, {}, 2)), ({ const Value t278663 = q3_111500; ({ const Value t278664[] = {TX(14560), t_111499}; invoke(t278663, NM(2335), SITE(183681), t278664, uint32_t(2)); }); }), ((old3_111501 && !truthy(({ const Value t278665 = q3_111500; ({ const Value t278666[] = {TX(14560), t_111499}; invoke(t278665, NM(2335), SITE(183682), t278666, uint32_t(2)); }); }))) ? TX(2) : TX(2770)), Value(((old3_111501 || look7_111504) ? (-1.0) : 1.0))}));
(void)f6265(p_111498, TX(2498), 0.52, Value(b_111502), 1.12, made(SHAPE(2898), {t_111499, TX(976), listed({Value(0.2), Value((-0.34))}), Value(function(w21313, "what", 2, {}, 2)), ({ const Value t278667 = q3_111500; ({ const Value t278668[] = {TX(2498), t_111499}; invoke(t278667, NM(2335), SITE(183683), t278668, uint32_t(2)); }); }), ((old3_111501 && !truthy(get(q3_111500, NM(946), SITE(183684)))) ? TX(2770) : TX(2)), (equal(get(q3_111500, NM(946), SITE(183685)), TX(921)) ? TX(4694) : (old3_111501 ? TX(4693) : TX(2))), Value((old3_111501 ? 1.0 : 0.0))}));
(void)({ const Value t278669[] = {p_111498, t_111499, Value((0.52 + 0.36)), Value((b_111502 - 0.28)), Value(3.0)}; call(G.steam3_5744, undefined, t278669, uint32_t(5)); });
(void)({ const Value t278670 = p_111498; ({ const Value t278671[] = {Value((-0.1)), Value((-0.1)), Value(2.3), Value((num(get(q3_111500, NM(215), SITE(183686))) * 0.13)), (truthy(get(q3_111500, NM(317), SITE(183687))) ? TX(18159) : TX(18159)), G.INK22_5781, Value(0.0), Value(0.004)}; invoke(t278670, NM(152), SITE(183688), t278671, uint32_t(8)); }); });
(void)({ const Value t278672 = p_111498; ({ const Value t278673[] = {Value((-0.1)), Value(((num(get(q3_111500, NM(215), SITE(183689))) * 0.13) - 0.1)), Value(2.3), Value(0.012), TX(4521), Value(0.0)}; invoke(t278672, NM(152), SITE(183690), t278673, uint32_t(6)); }); });
return undefined;
}
// function 176055
Value w21315(const Call& c) { Globals& G = *now_; (void)c;     Value p_111511 = c[0]; Value w_111512 = c[1]; Value h4_111513 = c[2]; 
(void)({ const Value t278688[] = {p_111511, w_111512, h4_111513, TX(5280)}; call(G.speck2_5835, undefined, t278688, uint32_t(4)); });
(void)({ const Value t278689 = p_111511; ({ const Value t278690[] = {Value((-0.1)), Value((num(h4_111513) * 0.7)), add(w_111512, Value(0.2)), Value((num(h4_111513) * 0.1)), TX(18162), Value(0.0)}; invoke(t278689, NM(152), SITE(183697), t278690, uint32_t(6)); }); });
return undefined;
}
// function 176155
Value w21338(const Call& c) { Globals& G = *now_; (void)c;     Value p_111579 = c[0]; Value w_111580 = c[1]; Value h4_111581 = c[2]; 
(void)({ const Value t278852 = p_111579; ({ const Value t278853[] = {Value((-0.1)), Value((-0.1)), add(w_111580, Value(0.2)), add(h4_111581, Value(0.2)), TX(4659), Value(0.0)}; invoke(t278852, NM(152), SITE(183781), t278853, uint32_t(6)); }); });
{ double i_111582 = 0.0;
for (; (i_111582 < 7.0); (i_111582 = (i_111582 + 1.0))) {
(void)({ const Value t278855 = p_111579; ({ const Value t278856[] = {listed({listed({Value((0.12 * i_111582)), add(h4_111581, Value(0.1))}), listed({Value(({ double t278858 = ((0.12 * i_111582) - 0.1); (t278858 + (0.06 * num(({ const Value t278857[] = {Value(i_111582), Value(1.0)}; call(G.hash_228, undefined, t278857, uint32_t(2)); })))); })), Value((-0.1))})}), TX(18182), Value(0.006)}; invoke(t278855, NM(198), SITE(183782), t278856, uint32_t(3)); }); });
} }
return undefined;
}
// function 176186
Value w21347(const Call& c) { Globals& G = *now_; (void)c;     Value p_111603 = c[0]; Value w_111604 = c[1]; Value h4_111605 = c[2]; Value q3_111606 = c[3]; 
(void)({ const Value t278896[] = {p_111603, w_111604, h4_111605, TX(18191)}; call(G.boards10_5836, undefined, t278896, uint32_t(4)); });
(void)({ const Value t278897 = p_111603; ({ const Value t278898[] = {Value(0.42), Value((num(h4_111605) / 2.0)), Value(function(w21348, "", 1, {q3_111606}, 2)), Value((-0.05))}; invoke(t278897, NM(447), SITE(183802), t278898, uint32_t(4)); }); });
return undefined;
}
// counter 176385
Value w21384(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111718 = c[0]; 
return ({ const Value t279195[] = {Value(0.72), Value(0.0), Value(function(w21385, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4449), Value((-4.0)), Value(0.5)})}), Value(function(w21386, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279195, uint32_t(4)); });
}
// function 177478
Value w21599(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_112183 = c.fn->held_()[0];   
return ({ const Value t281064 = ({ const Value t281062 = l_112183; ({ const Value t281063[] = {Value(function(w21600, "", 1, {self}, 2))}; invoke(t281062, NM(16), SITE(185834), t281063, uint32_t(1)); }); }); ({ const Value t281065[] = {TX(2)}; invoke(t281064, NM(17), SITE(185835), t281065, uint32_t(1)); }); });
}
// function 177549
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     const Value t281265 = listOf(c[0]); Value a2_112283 = element(t281265, 0.0); Value b_112284 = element(t281265, 1.0); 
return glue({TX(18538), (equal(a2_112283, TX(16128)) ? TX(674) : TX(2)), TX(18539), ({ const Value t281266[] = {a2_112283}; call(G.h3_5857, undefined, t281266, uint32_t(1)); }), TX(18540), ({ const Value t281267[] = {b_112284}; call(G.h3_5857, undefined, t281267, uint32_t(1)); }), TX(2748)});
}
// side 177642
Value w21670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_112345 = c[0]; 
double h4_112346 = 5.0;
for (Walk t281560(who4_112345); t281560.next();) { Value c2_112347 = t281560.now();
(void)(h4_112346 = double(u32(num(({ double t281563 = (h4_112346 * 31.0); add(Value(t281563), ({ const Value t281561 = c2_112347; ({ const Value t281562[] = {Value(0.0)}; invoke(t281561, NM(166), SITE(186337), t281562, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_112346, 7.0) - 3.0) / 9.0));
}
// garageCars 177698
Value w21686(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t281641 = array(2); spread(t281641, G.cars5_5875); spread(t281641, ({ const Value t281642[] = {({ const Value t281643 = call(G.built2_5876, undefined, nullptr, uint32_t(0)); ({ const Value t281644[] = {Value(function(w21687, "", 1, {}, 2))}; invoke(t281643, NM(16), SITE(186398), t281644, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186399)), t281642, uint32_t(1)); })); Value{t281641}; });
}
// function 179514
Value w21950(const Call& c) { (void)c;   const Value base10_112700 = c.fn->held_()[0];  const Value t283220 = listOf(c[0]); Value a2_112701 = element(t283220, 0.0); Value q2_112702 = element(t283220, 1.0); 
return Value(!equal(q2_112702, element(base10_112700, a2_112701)));
}
// spec 179946
Value w22010(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5897, NM(957), SITE(188285));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f55, "townfolk.js:66 poly2"},
{(const void*)w117, "mould.js:24 function"},
{(const void*)w134, "germanykit.js:10 area"},
{(const void*)w183, "waterface.js:32 function"},
{(const void*)f247, "alpsview.js:27 X"},
{(const void*)w279, "germanyland.js:82 function"},
{(const void*)w297, "germanyland.js:130 function"},
{(const void*)w360, "road.js:143 function"},
{(const void*)f519, "roadkit.js:23 marksAt"},
{(const void*)w649, "figure.js:213 fiddle"},
{(const void*)f740, "wildkin.js:48 hands2"},
{(const void*)g950, "stationlocal.js:56 function"}, {(const void*)w950, "stationlocal.js:56 function"},
{(const void*)g1140, "stationwild.js:12 takeAway"}, {(const void*)w1140, "stationwild.js:12 takeAway"},
{(const void*)w1147, "stationwild.js:17 function"},
{(const void*)g1228, "stationwild.js:54 function"}, {(const void*)w1228, "stationwild.js:54 function"},
{(const void*)w1235, "stationwild.js:55 function"},
{(const void*)w1317, "stationrest.js:56 function"},
{(const void*)g1379, "stationmoonrest.js:27 function"}, {(const void*)w1379, "stationmoonrest.js:27 function"},
{(const void*)g1423, "stationplays.js:31 chat"}, {(const void*)w1423, "stationplays.js:31 chat"},
{(const void*)w1450, "stationmoon.js:17 function"},
{(const void*)w1489, "stationmoon.js:31 function"},
{(const void*)f1512, "stationway.js:27 round2"},
{(const void*)w1542, "africabeasts.js:87 function"},
{(const void*)f1571, "carlines.js:75 lean"},
{(const void*)w1598, "bodylight.js:36 function"},
{(const void*)f1725, "carart.js:1431 still12"},
{(const void*)f1804, "weather.js:234 hourAt"},
{(const void*)f1926, "roadpaint.js:57 at15"}, {(const void*)w1926, "roadpaint.js:57 at15"},
{(const void*)w1996, "light.js:56 function"},
{(const void*)f2007, "light.js:119 share8"},
{(const void*)w2080, "roadview.js:388 function"},
{(const void*)f2084, "roadview.js:393 clod"},
{(const void*)w2140, "roadview.js:491 function"},
{(const void*)w2143, "roadview.js:494 function"},
{(const void*)f2171, "roadview.js:526 lit7"}, {(const void*)w2171, "roadview.js:526 lit7"},
{(const void*)f2211, "roadview.js:607 face5"},
{(const void*)f2305, "roadview.js:810 side7"},
{(const void*)f2318, "roadview.js:191 PX"}, {(const void*)w2318, "roadview.js:191 PX"},
{(const void*)w2365, "roadview.js:295 function"},
{(const void*)f2370, "roadview.js:296 blocked"}, {(const void*)w2370, "roadview.js:296 blocked"},
{(const void*)f2401, "roadview.js:626 RZ"},
{(const void*)f2404, "roadview.js:630 land_2"},
{(const void*)w2469, "alpsvillage.js:35 function"},
{(const void*)w2512, "nevadaview.js:95 function"},
{(const void*)w2532, "nevadaview.js:131 function"},
{(const void*)w2538, "nevadaview.js:132 function"},
{(const void*)w2663, "nevadacity.js:127 function"},
{(const void*)f2682, "nevadacity.js:155 foot8"},
{(const void*)w2761, "africaview.js:141 road2"},
{(const void*)f2877, "asiaview.js:396 at15"},
{(const void*)f2896, "asiaplaces.js:57 ranks"},
{(const void*)w2915, "asiaplaces.js:94 function"},
{(const void*)f3028, "floridaview.js:316 deco"},
{(const void*)f3049, "floridaplaces.js:48 sloughs"},
{(const void*)f3085, "floridaplaces.js:128 band6"},
{(const void*)f3162, "mooncity.js:45 edge5"},
{(const void*)f3242, "mooncity.js:131 welders"}, {(const void*)w3242, "mooncity.js:131 welders"},
{(const void*)f3281, "mooncity.js:185 y"},
{(const void*)f3389, "moonlockview.js:95 kerb"},
{(const void*)w3417, "moonrest.js:16 function"},
{(const void*)w3596, "japantokyo.js:167 function"},
{(const void*)f3599, "japantokyo.js:174 zn"}, {(const void*)w3599, "japantokyo.js:174 zn"},
{(const void*)f3601, "japantokyo.js:174 wall5"}, {(const void*)w3601, "japantokyo.js:174 wall5"},
{(const void*)w3713, "japansights.js:90 function"},
{(const void*)w3757, "coarse.js:13 function"},
{(const void*)w3830, "gorge.js:73 function"},
{(const void*)w3835, "gorge.js:81 function"},
{(const void*)f3958, "earth.js:113 on13"},
{(const void*)f3981, "roofs.js:122 at15"},
{(const void*)w4033, "borewall.js:9 function"},
{(const void*)w4109, "sites.js:329 function"},
{(const void*)f4128, "sites.js:361 free4"},
{(const void*)f4207, "form3.js:67 apart3"},
{(const void*)w4333, "form3.js:196 function"},
{(const void*)w4646, "solid.js:18 function"},
{(const void*)w4666, "solid.js:37 function"},
{(const void*)w4714, "solid.js:69 function"},
{(const void*)w4759, "solid.js:90 function"},
{(const void*)f4783, "solid.js:120 ink2"},
{(const void*)w4948, "rear.js:27 function"},
{(const void*)f5023, "order.js:10 fun"}, {(const void*)w5023, "order.js:10 fun"},
{(const void*)w5040, "garage.js:12 function"},
{(const void*)w5042, "ground.js:28 function"},
{(const void*)f5112, "builder.js:101 door4"}, {(const void*)w5112, "builder.js:101 door4"},
{(const void*)w5123, "builder.js:117 function"},
{(const void*)f5133, "builder.js:134 wonder"}, {(const void*)w5133, "builder.js:134 wonder"},
{(const void*)f5155, "builder.js:20 bodily"}, {(const void*)w5155, "builder.js:20 bodily"},
{(const void*)f5320, "career.js:417 weekStart"},
{(const void*)f5335, "career.js:447 driveOffers"},
{(const void*)w5367, "career.js:696 function"},
{(const void*)f5403, "career.js:761 nextRun"},
{(const void*)f5524, "shoprudy.js:18 still6"}, {(const void*)w5524, "shoprudy.js:18 still6"},
{(const void*)w5546, "shoprudy.js:36 function"},
{(const void*)w5594, "shopmarta.js:21 function"},
{(const void*)w5621, "shopunder.js:33 function"},
{(const void*)w5624, "shopunder.js:37 at"},
{(const void*)w5647, "shopollie.js:58 function"},
{(const void*)w5836, "shopshed.js:17 function"},
{(const void*)f5879, "shopshed.js:151 ribbonAt"},
{(const void*)w5915, "shopshed.js:208 fx"},
{(const void*)w6004, "shopshed.js:294 at"},
{(const void*)f6069, "shopacts.js:52 small10"},
{(const void*)f6116, "shopacts.js:128 patch4"}, {(const void*)w6116, "shopacts.js:128 patch4"},
{(const void*)f6367, "main.js:603 people8"},
{(const void*)w6376, "main.js:654 function"},
{(const void*)w6465, "draw.js:125 function"},
{(const void*)f6468, "draw.js:137 pos"},
{(const void*)w6517, "draw.js:235 setCar"},
{(const void*)f6551, "dials2.js:12 at15"},
{(const void*)w6579, "dials2.js:68 back"},
{(const void*)w6610, "dials2.js:163 max"},
{(const void*)w6641, "dials2.js:244 max"},
{(const void*)w6708, "dials2.js:400 function"},
{(const void*)w6766, "dials.js:79 line"},
{(const void*)w6827, "dials.js:151 press"},
{(const void*)w6879, "dials.js:289 live"},
{(const void*)w6955, "dials.js:416 function"},
{(const void*)w7073, "clocks.js:58 on"},
{(const void*)w7272, "motion.js:20 speedSet"},
{(const void*)w7318, "peoples.js:19 kh"},
{(const void*)w7344, "built.js:21 homeAt"},
{(const void*)w7453, "water.js:72 ground"},
{(const void*)w7459, "waterface.js:5 winter"},
{(const void*)w7593, "germanydom.js:77 stationhall"},
{(const void*)w7752, "alpsview.js:72 function"},
{(const void*)w7755, "alpsview.js:73 function"},
{(const void*)w7783, "alpsview.js:128 woodpile"},
{(const void*)w7800, "alpsview.js:144 band"},
{(const void*)w7817, "alpsview.js:161 painter"},
{(const void*)w7910, "germanysights.js:186 function"},
{(const void*)w7935, "germanyland.js:41 saw"},
{(const void*)w8037, "germanylittles.js:28 quayanglers"},
{(const void*)w8054, "germanylittles.js:61 ropes"},
{(const void*)w8071, "germanylittles.js:91 function"},
{(const void*)w8123, "road.js:239 clock2"},
{(const void*)w8141, "roadlean.js:34 walk"},
{(const void*)w8273, "roadclose.js:11 rnd"},
{(const void*)w8316, "roadsolid.js:28 tailOf"},
{(const void*)w8338, "roadroom.js:22 ridden"},
{(const void*)w8532, "figure.js:46 sittalk"},
{(const void*)w8546, "figure.js:60 sitguitar"},
{(const void*)w8560, "figure.js:74 up"},
{(const void*)w8613, "figure.js:128 over"},
{(const void*)w8618, "figure.js:133 trundle"},
{(const void*)w8856, "roadstop.js:92 function"},
{(const void*)w8919, "restplace.js:62 reach3"},
{(const void*)w8951, "stationlocal.js:38 function"},
{(const void*)g9010, "stationplays.js:92 function"}, {(const void*)w9010, "stationplays.js:92 function"},
{(const void*)w9215, "stationlife.js:192 covered"},
{(const void*)w9276, "stationlife.js:260 bowl"},
{(const void*)w9338, "roadsky.js:69 glider"},
{(const void*)w9351, "africabeasts.js:78 ready3"},
{(const void*)w9598, "roadage.js:42 lost"},
{(const void*)w9613, "roadage.js:53 function"},
{(const void*)w9726, "cloudpaint.js:120 function"},
{(const void*)w9753, "cloudpaint.js:173 function"},
{(const void*)w9799, "weather.js:55 seeing"},
{(const void*)w9820, "weather.js:104 name"},
{(const void*)w9838, "weather.js:204 winter"},
{(const void*)w9872, "wild.js:65 paper"},
{(const void*)w9949, "weatherview.js:61 glass"},
{(const void*)w9988, "weatherview.js:147 at"},
{(const void*)w10012, "shopthings.js:30 e"},
{(const void*)w10066, "shopthings.js:114 function"},
{(const void*)w10088, "shopthings.js:133 robot"},
{(const void*)w10123, "shopwrecks.js:71 function"},
{(const void*)w10272, "roadview.js:114 stage"},
{(const void*)w10311, "roadview.js:164 landOf"},
{(const void*)w10316, "roadview.js:175 poly"},
{(const void*)w10376, "alpssights.js:89 liftstation"},
{(const void*)w10394, "alpsvillage.js:6 r"},
{(const void*)w10724, "nevadaview.js:271 roadrunner"},
{(const void*)w10744, "nevadaview.js:289 patrol"},
{(const void*)w10848, "nevadaregions.js:6 warm8"},
{(const void*)w10913, "nevadasights.js:22 R4"},
{(const void*)w10990, "nevadasights.js:112 function"},
{(const void*)w10999, "nevadasights.js:123 function"},
{(const void*)w11037, "nevadasights.js:161 function"},
{(const void*)w11057, "nevadalittles.js:20 board4"},
{(const void*)w11095, "nevadalittles.js:72 movieset"},
{(const void*)w11200, "nevadacity.js:8 function"},
{(const void*)w11209, "nevadacity.js:15 pool2"},
{(const void*)w11233, "nevadacity.js:79 function"},
{(const void*)w11424, "africalittles.js:68 function"},
{(const void*)w11451, "africalittles.js:94 whalebones"},
{(const void*)w11768, "asiaview.js:282 function"},
{(const void*)w11801, "asiaview.js:332 pupils"},
{(const void*)w11814, "asiaview.js:354 angler"},
{(const void*)w11905, "asiaplaces.js:193 function"},
{(const void*)w11945, "asiaplaces.js:241 latex"},
{(const void*)w11956, "asiaplaces.js:252 seaglow"},
{(const void*)f12068, "africaplaces.js:215 up6"},
{(const void*)w12112, "africa.js:33 dry"},
{(const void*)w12139, "africa.js:137 species"},
{(const void*)w12214, "asiabazaar.js:71 function"},
{(const void*)w12345, "floridaview.js:167 function"},
{(const void*)w12403, "floridaview.js:238 skater"},
{(const void*)w12446, "floridaview.js:283 pickers"},
{(const void*)w12519, "floridaplaces.js:158 function"},
{(const void*)w12719, "florida.js:65 function"},
{(const void*)w12756, "moonlock.js:13 lock"},
{(const void*)w12766, "moonlock.js:28 function"},
{(const void*)w12810, "moonstamp.js:30 text"},
{(const void*)w12813, "moonstamp.js:35 step2"},
{(const void*)f12821, "moonstamp.js:56 r"},
{(const void*)w12851, "moontown.js:13 css4"},
{(const void*)w12866, "moontown.js:40 market"},
{(const void*)w12927, "moontown.js:107 ramp"},
{(const void*)w13069, "moonlockview.js:123 lockFolk"},
{(const void*)w13094, "moonsights.js:46 watchers"},
{(const void*)w13126, "moonstation.js:71 function"},
{(const void*)w13346, "japantokyo.js:151 pair"},
{(const void*)w13449, "japanplaces.js:66 trawlers"},
{(const void*)w13482, "japanroad.js:3 plain6"},
{(const void*)w13540, "japanlittles.js:75 crows"},
{(const void*)w13574, "japanlittles.js:107 function"},
{(const void*)w13648, "japan.js:4 fair4"},
{(const void*)w13725, "stamps.js:24 hue3"},
{(const void*)w13959, "sites.js:64 horn"},
{(const void*)w13993, "sites.js:114 tyres"},
{(const void*)w14032, "sites.js:148 function"},
{(const void*)w14120, "backs.js:12 japan"},
{(const void*)f14149, "close.js:27 at15"},
{(const void*)w14163, "moon.js:23 function"},
{(const void*)f14188, "moon.js:51 line8"}, {(const void*)w14188, "moon.js:51 line8"},
{(const void*)w14221, "moon.js:74 function"},
{(const void*)w14273, "moon.js:127 function"},
{(const void*)w14287, "moon.js:133 function"},
{(const void*)f14289, "moon.js:135 D10"},
{(const void*)w14468, "houses.js:4 key2"},
{(const void*)w14632, "scene.js:111 at15"},
{(const void*)w14677, "scene.js:156 flat"},
{(const void*)w14759, "scene.js:227 function"},
{(const void*)f14765, "scene.js:236 dim15"},
{(const void*)w14834, "scene.js:308 function"},
{(const void*)w14837, "scene.js:313 function"},
{(const void*)w14840, "scene.js:313 function"},
{(const void*)w14869, "scene.js:365 back3"},
{(const void*)w14939, "pen.js:23 css"},
{(const void*)w14995, "traffic.js:15 shell2"},
{(const void*)w15077, "traffic.js:216 lid"},
{(const void*)w15115, "traffic.js:272 lid"},
{(const void*)w15247, "traffic.js:496 back"},
{(const void*)w15286, "traffic.js:567 function"},
{(const void*)w15313, "traffic.js:615 rear"},
{(const void*)w15353, "traffic.js:663 nose"},
{(const void*)w15425, "eight.js:466 front"},
{(const void*)w15519, "young.js:417 bonnet"},
{(const void*)w15641, "icons.js:9 shell3"},
{(const void*)w15657, "icons.js:56 rear"},
{(const void*)w15706, "icons.js:652 draw"},
{(const void*)w15726, "cars3.js:42 rear"},
{(const void*)w15786, "cars2.js:138 draw"},
{(const void*)w15904, "hoods.js:87 function"},
{(const void*)w16042, "rules.js:38 changed"},
{(const void*)w16358, "room.js:28 f"},
{(const void*)w16437, "eight.js:83 door"},
{(const void*)f16512, "cab.js:46 out10"}, {(const void*)w16512, "cab.js:46 out10"},
{(const void*)w16530, "glass.js:3 clamp16"},
{(const void*)w16604, "scene.js:143 heads"},
{(const void*)w16762, "crash.js:9 hex11"},
{(const void*)w16797, "crash.js:116 card"},
{(const void*)f16862, "strip.js:28 body3"},
{(const void*)w16914, "profile.js:5 function"},
{(const void*)w16954, "garage.js:41 function"},
{(const void*)w16976, "garage.js:72 function"},
{(const void*)w17023, "crowd.js:111 verdict"},
{(const void*)w17050, "crowd.js:217 function"},
{(const void*)w17115, "surroundlife.js:12 function"},
{(const void*)w17127, "surroundlife.js:24 function"},
{(const void*)w17178, "surroundlife.js:77 function"},
{(const void*)w17186, "surroundlife.js:86 function"},
{(const void*)w17309, "surroundlife.js:206 run6"},
{(const void*)w17371, "surround.js:69 function"},
{(const void*)w17468, "surround.js:164 function"},
{(const void*)w17564, "station.js:37 long"},
{(const void*)w17596, "station.js:99 function"},
{(const void*)f17697, "radio.js:53 F6"},
{(const void*)w17801, "announcer.js:117 function"},
{(const void*)w17931, "venue.js:92 function"},
{(const void*)f17961, "venue.js:126 q2"},
{(const void*)f17981, "venue.js:156 Y"},
{(const void*)w17984, "venue.js:158 function"},
{(const void*)w18103, "tour.js:98 step"},
{(const void*)f18142, "tour.js:200 wide_"},
{(const void*)w18186, "jpg.js:35 square"},
{(const void*)w18219, "hello.js:40 mark"},
{(const void*)w18494, "story.js:353 only"},
{(const void*)w18594, "career.js:14 r2"},
{(const void*)w18833, "career.js:501 function"},
{(const void*)w18868, "career.js:554 inspect"},
{(const void*)w18884, "career.js:561 function"},
{(const void*)w18937, "career.js:623 ask"},
{(const void*)w18946, "career.js:633 home"},
{(const void*)f19137, "career.js:1035 one9"},
{(const void*)w19261, "shoprudy.js:58 dying"},
{(const void*)w19344, "shopmarta.js:39 function"},
{(const void*)w19359, "shopmarta.js:50 function"},
{(const void*)w19386, "shopollie.js:1 PARK"},
{(const void*)w19424, "shopollie.js:5 S17"},
{(const void*)w19532, "shopollie.js:178 at"},
{(const void*)w19544, "shopollie.js:181 function"},
{(const void*)w19615, "shopdrive.js:1 state"},
{(const void*)w19657, "shopdrive.js:70 things18"},
{(const void*)w19660, "shophome.js:5 on5"},
{(const void*)w19662, "shophome.js:5 function"},
{(const void*)w19746, "shophome.js:123 hired"},
{(const void*)w19807, "shopshed.js:6 kin2"},
{(const void*)w19945, "shopacts.js:167 onlooker"},
{(const void*)w19997, "shoplife.js:26 function"},
{(const void*)w20143, "shopsound.js:30 function"},
{(const void*)w20171, "shop.js:12 wideOf2"},
{(const void*)w20238, "shop.js:86 function"},
{(const void*)w20301, "shopview.js:31 rooms"},
{(const void*)f20326, "shopdeal.js:16 has9"},
{(const void*)w20408, "shopbig.js:67 play"},
{(const void*)w20418, "shopfilm.js:35 constructor"},
{(const void*)w20462, "firstplaces.js:36 live"},
{(const void*)w20465, "firstplaces.js:43 topAt"},
{(const void*)w20526, "firstplaces.js:155 sign"},
{(const void*)w20558, "firstevening.js:45 function"},
{(const void*)w20601, "firstevening.js:145 clock"},
{(const void*)w20651, "firstevening.js:187 function"},
{(const void*)w20673, "tin.js:44 begin"},
{(const void*)w20707, "tin.js:102 pack"},
{(const void*)w20730, "lastweek.js:28 bake"},
{(const void*)w20874, "weekcard.js:127 function"},
{(const void*)w20985, "weekcard.js:201 count"},
{(const void*)w21015, "storyart.js:30 chainlink"},
{(const void*)w21016, "storyart.js:30 function"},
{(const void*)w21120, "storyart.js:105 towerin"},
{(const void*)w21145, "storyart.js:119 over"},
{(const void*)w21219, "storyart.js:157 since"},
{(const void*)w21232, "storyart.js:167 slipOf"},
{(const void*)w21234, "storyart.js:168 MUG"},
{(const void*)w21294, "storyart.js:194 nilsnear"},
{(const void*)w21311, "storyart.js:198 live"},
{(const void*)w21315, "storyart.js:200 function"},
{(const void*)w21338, "storyart.js:208 function"},
{(const void*)w21347, "storyart.js:211 function"},
{(const void*)w21384, "storyart.js:225 counter"},
{(const void*)w21599, "careerview.js:203 function"},
{(const void*)w21633, "careerview.js:250 function"},
{(const void*)w21670, "storyvoice.js:19 side"},
{(const void*)w21686, "main.js:21 garageCars"},
{(const void*)w21950, "main.js:400 function"},
{(const void*)w22010, "main.js:466 spec"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
