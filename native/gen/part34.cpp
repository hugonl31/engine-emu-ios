#include "game.hpp"
// disc 7417
Value f39(Value x_6453, Value y_6454, double rx_6455, double ry_6456, Value col_6457, Value L2_6436) { 
return ({ const Value t388 = L2_6436; ({ const Value t389[] = {listed({Value(1.0), listed({x_6453, y_6454, Value(rx_6455), Value(ry_6456)}), Value(0.0), col_6457})}; invoke(t388, NM(5), SITE(320), t389, uint32_t(1)); }); });
}
// stream 7512
Value f45(Value time_6490, double rate_6491, double j_6492, Value n3_6493, Value off3_6494) { Globals& G = *now_; if (missing(off3_6494)) off3_6494 = Value(0.0); 
double p_6495 = (num(time_6490) * rate_6491); double A3_6496 = Jmin((0.42 / num(n3_6493)), 0.15); double q2_6497 = ((j_6492 * 1.71) + (num(off3_6494) * 5.3));
return ({ const Value t410[] = {add(add(Value((p_6495 + (j_6492 / num(n3_6493)))), off3_6494), Value((A3_6496 * ((0.6 * std::sin(((p_6495 * 3.9) + (q2_6497 * 2.3)))) + (0.4 * std::sin((((p_6495 * 2.3) + (q2_6497 * 4.1)) + 1.0)))))))}; call(G.frac_221, undefined, t410, uint32_t(1)); });
}
// off3 9219
double f145(double i_7397, Value T4_7393, Value PX_7354, Value box10_7356, double pad2_7373, Value right_7357) { 
const Value t1924 = listOf(element(T4_7393, i_7397)); Value X_7398 = element(t1924, 0.0); Value n3_7399 = element(t1924, 1.0); Value q2_7400 = element(t1924, 2.0); Value a2_7401 = ({ const Value t1925[] = {X_7398, n3_7399}; call(PX_7354, undefined, t1925, uint32_t(2)); }); Value e_7402 = ({ const Value t1926[] = {X_7398, q2_7400}; call(PX_7354, undefined, t1926, uint32_t(2)); });
return ((Jmax(num(a2_7401), num(e_7402)) < (num(get(box10_7356, NM(0), SITE(1304))) - pad2_7373)) ? (-1.0) : (less(Value(Jmin(num(a2_7401), num(e_7402))), add(right_7357, Value(pad2_7373)), 1) ? 1.0 : 0.0));
}
// up6 16646
Value f253(Value x2_8386, Value Ha_8323, Box* peak3_8330, Box* top2_8331, Value run9_8383) { Globals& G = *now_; 
return add(Ha_8323, Value(({ double t4223 = (num(peak3_8330->v) - num(Ha_8323)); (t4223 * num(({ const Value t4220[] = {Value(({ Value t4222 = ({ double t4221 = (num(x2_8386) - num(top2_8331->v)); add(Value(t4221), element(run9_8383, 0.0)); }); (num(t4222) / num(element(run9_8383, 0.0))); }))}; call(G.clamp_25, undefined, t4220, uint32_t(1)); }))); })));
}
// grade 16683
Value f263(double m3_8338, Value H5_8342, Value X_8336, Value G14_8343) { 
{ double i_8409 = 0.0;
for (; (i_8409 < m3_8338); (i_8409 = (i_8409 + 1.0))) {
(void)({ double t4258 = i_8409; ({ const double t4257 = ({ double t4256 = ({ Value t4254 = element(H5_8342, (i_8409 + 1.0)); (num(t4254) - num(element(H5_8342, i_8409))); }); (t4256 / ({ Value t4255 = element(X_8336, (i_8409 + 1.0)); (num(t4255) - num(element(X_8336, i_8409))); })); }); put(G14_8343, Value(t4258), Value(t4257)); t4257; }); });
} }
return undefined;
}
// function 16823
Value w275(const Call& c) { (void)c;   const Value high4_8349 = c.fn->held_()[0]; Box* a2_8508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8347 = c.fn->held_()[2]; const double m3_8338 = num(c.fn->held_()[3]); const Value X_8336 = c.fn->held_()[4]; const Value E2_8344 = c.fn->held_()[5]; const Value H5_8342 = c.fn->held_()[6]; const Value G14_8343 = c.fn->held_()[7];  Value u_8510 = c[0]; 
return Value(std::fabs(num(element(f266(add(a2_8508->v, u_8510), humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343), 1.0))));
}
// function 16586
Value w320(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_8650 = c.fn->held_()[0]; const Value sum5_8651 = c.fn->held_()[1]; const Value out7_8652 = c.fn->held_()[2]; Box* s2_8653 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_8648 = c.fn->held_()[4];  const Value t4513 = listOf(c[0]); Value type_8658 = element(t4513, 0.0); Value i_8659 = c[1]; 
double L2_8660 = ({ double t4514 = (num(element(raw_8650, i_8659)) / num(sum5_8651)); (t4514 * G.J2_518); });
(void)({ const Value t4515 = out7_8652; ({ const Value t4516[] = {made(SHAPE(58), {type_8658, s2_8653->v, Value(L2_8660), i_8659, j_8648})}; invoke(t4515, NM(5), SITE(2907), t4516, uint32_t(1)); }); });
(void)(s2_8653->v = add(s2_8653->v, Value(L2_8660)));
return undefined;
}
// cone 22316
Value w505(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4]; const Value o_9748 = c.fn->held_()[5];   
(void)({ const Value t7005[] = {listed({listed({Value((num(x_9750) - 0.03)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.008)), Value((num(y_9751) - 0.08))})}), ({ const Value t7006[] = {TX(332)}; call(tint4_9742, undefined, t7006, uint32_t(1)); })}; call(area5_9745, undefined, t7005, uint32_t(2)); });
(void)({ const Value t7007[] = {add(x_9750, Value(0.008)), add(y_9751, Value(0.1)), Value(0.055), ({ const Value t7008[] = {({ const Value t7009 = get(o_9748, NM(121), SITE(4799)); truthy(t7009) ? t7009 : TX(333); })}; call(tint4_9742, undefined, t7008, uint32_t(1)); })}; call(disc_9746, undefined, t7007, uint32_t(4)); });
return undefined;
}
// function 24759
Value w656(const Call& c) { (void)c;   const Value base9_10404 = c.fn->held_()[0]; Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10428 = c.fn->held_()[2]; const Value fine_10407 = c.fn->held_()[3]; const double walks_10400 = num(c.fn->held_()[4]);   
(void)({ const Value t10016 = base9_10404; set(c2_10394->v, NM(49), t10016, SITE(6423)); t10016; });
(void)({ const Value t10017 = c2_10394->v; ({ const Value t10018[] = {body3_10428}; invoke(t10017, NM(134), SITE(6424), t10018, uint32_t(1)); }); });
if (truthy(fine_10407)) {
{
Value g_10476 = ({ const Value t10019 = c2_10394->v; ({ const Value t10020[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10400) ? 0.24 : 0.0))}; invoke(t10019, NM(225), SITE(6425), t10020, uint32_t(4)); }); });
(void)({ const Value t10021 = g_10476; ({ const Value t10022[] = {Value(0.0), TX(565)}; invoke(t10021, NM(226), SITE(6426), t10022, uint32_t(2)); }); });
(void)({ const Value t10023 = g_10476; ({ const Value t10024[] = {Value(0.4), TX(482)}; invoke(t10023, NM(226), SITE(6427), t10024, uint32_t(2)); }); });
(void)({ const Value t10025 = g_10476; ({ const Value t10026[] = {Value(1.0), TX(566)}; invoke(t10025, NM(226), SITE(6428), t10026, uint32_t(2)); }); });
(void)({ const Value t10027 = g_10476; set(c2_10394->v, NM(49), t10027, SITE(6429)); t10027; });
(void)({ const Value t10028 = c2_10394->v; ({ const Value t10029[] = {body3_10428}; invoke(t10028, NM(134), SITE(6430), t10029, uint32_t(1)); }); });
}
}
return undefined;
}
// function 26187
Value w693(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_10835 = c.fn->held_()[0];  Value q2_10861 = c[0]; Value u_10862 = c[1]; 
return ((!truthy(q2_10861) || (({ Value t11243 = ({ const Value t11241[] = {Value((num(get(u_10862, NM(0), SITE(7235))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11241, uint32_t(1)); }); less(t11243, ({ const Value t11242[] = {Value((num(get(q2_10861, NM(0), SITE(7236))) - num(D9_10835)))}; call(G.abs5_858, undefined, t11242, uint32_t(1)); }), 1); }) && less(({ const Value t11244[] = {Value((num(({ Value t11245 = get(u_10862, NM(0), SITE(7237)); add(t11245, Value((num(get(u_10862, NM(32), SITE(7238))) / 2.0))); })) - num(D9_10835)))}; call(G.abs5_858, undefined, t11244, uint32_t(1)); }), Value(6.5), 0))) ? u_10862 : q2_10861);
}
// function 26494
Value w708(const Call& c) { (void)c;      
return Value(array());
}
// n 28354
Value w884(const Call& c) { (void)c;     Value S37_11684 = c[0]; 
return ({ const Value t13785 = S37_11684; ({ const Value t13786[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13785, NM(887), SITE(8775), t13786, uint32_t(3)); }); });
}
// function 28712
static Sleeper g944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11804 = c[0]; 
Value l_11805 = ({ const Value t14563[] = {S37_11804, listed({TX(16), TX(652)}), Value(3.0)}; call(G.group_920, undefined, t14563, uint32_t(3)); });
(void)({ const Value t14564 = l_11805; ({ const Value t14565[] = {Value(function(w945, "", 1, {}, 2))}; invoke(t14564, NM(12), SITE(9316), t14565, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14566 = S37_11804; ({ Arr* t14567 = array(1); spread(t14567, ({ const Value t14568 = l_11805; ({ const Value t14569[] = {Value(function(w946, "", 2, {S37_11804}, 2))}; invoke(t14568, NM(41), SITE(9317), t14569, uint32_t(1)); }); })); const Value t14567r = invoke(t14566, NM(232), SITE(9318), t14567->a, uint32_t(t14567->n)); keep(t14567); t14567r; }); })});
for (Walk t14570(listed({TX(1006), TX(1016), TX(796), TX(1016), TX(243), TX(711), TX(889)})); t14570.next();) { Value p_11809 = t14570.now();
{
Value d_11810 = ({ const Value t14571 = S37_11804; ({ const Value t14572[] = {Value((-1.0)), Value(1.0)}; invoke(t14571, NM(887), SITE(9319), t14572, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14573 = S37_11804; ({ Arr* t14574 = array(1); spread(t14574, ({ const Value t14575 = l_11805; ({ const Value t14576[] = {Value(function(w947, "", 1, {p_11809, d_11810}, 2))}; invoke(t14575, NM(41), SITE(9320), t14576, uint32_t(1)); }); })); const Value t14574r = invoke(t14573, NM(232), SITE(9321), t14574->a, uint32_t(t14574->n)); keep(t14574); t14574r; }); })});
}
}
(void)(co_await Each{({ const Value t14577 = S37_11804; ({ Arr* t14578 = array(1); spread(t14578, ({ const Value t14579 = l_11805; ({ const Value t14580[] = {Value(function(w948, "", 1, {}, 2))}; invoke(t14579, NM(41), SITE(9322), t14580, uint32_t(1)); }); })); const Value t14578r = invoke(t14577, NM(232), SITE(9323), t14578->a, uint32_t(t14578->n)); keep(t14578); t14578r; }); })});
co_return undefined;
}
Value w944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29647
static Sleeper g1085(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12101 = c.fn->held_()[0]; const Value i_12120 = c.fn->held_()[1]; const Value a2_12119 = c.fn->held_()[2]; const Value D9_12103 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16823 = S37_12101; ({ const Value t16824[] = {Value((num(i_12120) * 0.5))}; invoke(t16823, NM(822), SITE(10812), t16824, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16825 = a2_12119; ({ const Value t16826[] = {D9_12103, get(G.Z_938, NM(310), SITE(10813)), made(SHAPE(179), {Value(true)})}; invoke(t16825, NM(886), SITE(10814), t16826, uint32_t(3)); }); })});
if (truthy(get(get(S37_12101, NM(839), SITE(10815)), NM(392), SITE(10816)))) {
(void)(co_await Each{({ const Value t16827 = a2_12119; ({ const Value t16828[] = {Value(({ Value t16829 = get(get(get(get(S37_12101, NM(839), SITE(10817)), NM(392), SITE(10818)), NM(571), SITE(10819)), NM(828), SITE(10820)); (num(t16829) - ((num(get(get(get(get(S37_12101, NM(839), SITE(10821)), NM(392), SITE(10822)), NM(571), SITE(10823)), NM(81), SITE(10824))) * num(i_12120)) * 0.8)); })), Value(26.4), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t16827, NM(886), SITE(10825), t16828, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1085(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1085(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30689
Value w1194(const Call& c) { (void)c;     Value a2_12370 = c[0]; Value i_12371 = c[1]; 
return Value(({ const double t18724 = (truthy(i_12371) ? (-1.0) : 1.0); set(a2_12370, NM(85), Value(t18724), SITE(12111)); t18724; }));
}
// function 31101
Value w1243(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12502 = c.fn->held_()[0]; const Value k_12503 = c.fn->held_()[1];  Value __12507 = c[0]; Value i_12508 = c[1]; 
return ({ const Value t19657 = S37_12502; ({ const Value t19658[] = {k_12503, null, made(SHAPE(185), {Value(Jmax((-60.0), ({ double t19659 = (num(element(get(S37_12502, NM(288), SITE(12732)), 0.0)) - 1.5); (t19659 - (num(i_12508) * 0.8)); }))), ({ Value t19660 = get(G.Z_938, NM(508), SITE(12733)); add(t19660, Value(((Jmod(num(i_12508), 3.0) - 1.0) * 0.35))); })})}; invoke(t19657, NM(889), SITE(12734), t19658, uint32_t(3)); }); });
}
// function 31189
static Sleeper g1255(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12556 = c[0]; 
Value a2_12557 = ({ const Value t19800 = S37_12556; ({ const Value t19801[] = {({ const Value t19802 = S37_12556; ({ const Value t19803[] = {TX(867), TX(653)}; invoke(t19802, NM(887), SITE(12809), t19803, uint32_t(2)); }); }), TX(35)}; invoke(t19800, NM(888), SITE(12810), t19801, uint32_t(2)); }); }); Value b_12558 = ({ const Value t19804 = S37_12556; ({ const Value t19805[] = {({ const Value t19806 = S37_12556; ({ const Value t19807[] = {TX(16), TX(652), TX(699)}; invoke(t19806, NM(887), SITE(12811), t19807, uint32_t(3)); }); }), TX(32)}; invoke(t19804, NM(888), SITE(12812), t19805, uint32_t(2)); }); }); Value p_12559 = ({ const Value t19808 = S37_12556; ({ const Value t19809[] = {({ const Value t19810 = S37_12556; ({ const Value t19811[] = {G.DOGS_933}; invoke(t19810, NM(887), SITE(12813), t19811, uint32_t(1)); }); }), a2_12557}; invoke(t19808, NM(889), SITE(12814), t19809, uint32_t(2)); }); }); Value q2_12560 = ({ const Value t19812 = S37_12556; ({ const Value t19813[] = {({ const Value t19814 = S37_12556; ({ const Value t19815[] = {G.DOGS_933}; invoke(t19814, NM(887), SITE(12815), t19815, uint32_t(1)); }); }), b_12558}; invoke(t19812, NM(889), SITE(12816), t19813, uint32_t(2)); }); });
(void)({ const Value t19817 = ({ const Value t19816 = ({ 0.0; undefined; }); set(b_12558, NM(10), t19816, SITE(12817)); t19816; }); set(a2_12557, NM(10), t19817, SITE(12818)); t19817; });
(void)(co_await Each{({ const Value t19818 = S37_12556; ({ const Value t19819[] = {({ const Value t19820 = a2_12557; ({ const Value t19821[] = {Value((num(get(S37_12556, NM(0), SITE(12819))) - 1.2)), get(S37_12556, NM(74), SITE(12820)), G.slow_932}; invoke(t19820, NM(886), SITE(12821), t19821, uint32_t(3)); }); }), ({ const Value t19822 = b_12558; ({ const Value t19823[] = {add(get(S37_12556, NM(0), SITE(12822)), Value(1.2)), get(S37_12556, NM(74), SITE(12823)), G.slow_932}; invoke(t19822, NM(886), SITE(12824), t19823, uint32_t(3)); }); })}; invoke(t19818, NM(232), SITE(12825), t19819, uint32_t(2)); }); })});
(void)({ const bool t19825 = ({ const bool t19824 = true; set(q2_12560, NM(891), Value(t19824), SITE(12826)); t19824; }); set(p_12559, NM(891), Value(t19825), SITE(12827)); t19825; });
(void)(co_await Each{({ const Value t19826 = S37_12556; ({ const Value t19827[] = {({ const Value t19828 = p_12559; ({ const Value t19829[] = {Value((num(get(S37_12556, NM(0), SITE(12828))) - 0.45)), Value((num(get(S37_12556, NM(74), SITE(12829))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19828, NM(886), SITE(12830), t19829, uint32_t(3)); }); }), ({ const Value t19830 = q2_12560; ({ const Value t19831[] = {add(get(S37_12556, NM(0), SITE(12831)), Value(0.45)), Value((num(get(S37_12556, NM(74), SITE(12832))) - 0.1)), made(SHAPE(169), {Value(0.7)})}; invoke(t19830, NM(886), SITE(12833), t19831, uint32_t(3)); }); })}; invoke(t19826, NM(232), SITE(12834), t19827, uint32_t(2)); }); })});
(void)({ const double t19832 = 1.0; set(p_12559, NM(85), Value(t19832), SITE(12835)); t19832; });
(void)({ const double t19833 = (-1.0); set(q2_12560, NM(85), Value(t19833), SITE(12836)); t19833; });
(void)({ const double t19835 = ({ const double t19834 = 9.0; set(q2_12560, NM(720), Value(t19834), SITE(12837)); t19834; }); set(p_12559, NM(720), Value(t19835), SITE(12838)); t19835; });
(void)(co_await Each{({ const Value t19836[] = {S37_12556, a2_12557, b_12558, ({ const Value t19837 = S37_12556; ({ const Value t19838[] = {Value(9.0), Value(18.0)}; invoke(t19837, NM(86), SITE(12839), t19838, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t19836, uint32_t(4)); })});
(void)({ const bool t19840 = ({ const bool t19839 = false; set(q2_12560, NM(891), Value(t19839), SITE(12840)); t19839; }); set(p_12559, NM(891), Value(t19840), SITE(12841)); t19840; });
(void)({ const double t19842 = ({ const double t19841 = 5.0; set(q2_12560, NM(720), Value(t19841), SITE(12842)); t19841; }); set(p_12559, NM(720), Value(t19842), SITE(12843)); t19842; });
(void)(co_await Each{({ const Value t19843 = S37_12556; ({ const Value t19844[] = {({ const Value t19845 = a2_12557; ({ const Value t19846[] = {Value(1.0), G.slow_932}; invoke(t19845, NM(892), SITE(12844), t19846, uint32_t(2)); }); }), ({ const Value t19847 = b_12558; ({ const Value t19848[] = {Value((-1.0)), G.slow_932}; invoke(t19847, NM(892), SITE(12845), t19848, uint32_t(2)); }); })}; invoke(t19843, NM(232), SITE(12846), t19844, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33026
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12834 = c[0]; 
Value r_12835 = ({ const Value t21591 = S37_12834; ({ const Value t21592[] = {TX(1260), Value((num(element(get(S37_12834, NM(288), SITE(13948)), 0.0)) - 2.0)), get(S37_12834, NM(74), SITE(13949)), made(SHAPE(171), {Value(1.0)})}; invoke(t21591, NM(895), SITE(13950), t21592, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21593 = S37_12834; ({ const Value t21594[] = {r_12835, get(S37_12834, NM(0), SITE(13951)), Value(0.9)}; invoke(t21593, NM(937), SITE(13952), t21594, uint32_t(3)); }); })});
Box* t_12836 = box(Value(0.0));
(void)({ const Value t21595 = S37_12834; ({ const Value t21596[] = {({ const Value t21597 = Value(function(w1334, "", 0, {r_12835, Value(reinterpret_cast<uint64_t>(t_12836), 0), S37_12834}, 0)); call(t21597, undefined, nullptr, uint32_t(0)); })}; invoke(t21595, NM(283), SITE(13953), t21596, uint32_t(1)); }); });
Value a2_12837 = ({ const Value t21598 = S37_12834; ({ const Value t21599[] = {TX(660), TX(32)}; invoke(t21598, NM(888), SITE(13954), t21599, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21600 = a2_12837; ({ const Value t21601[] = {add(get(S37_12834, NM(0), SITE(13955)), Value(0.9)), get(S37_12834, NM(74), SITE(13956)), G.slow2_948}; invoke(t21600, NM(886), SITE(13957), t21601, uint32_t(3)); }); })});
(void)({ const double t21602 = (-1.0); set(a2_12837, NM(85), Value(t21602), SITE(13958)); t21602; });
(void)(co_await Each{({ const Value t21603 = a2_12837; ({ const Value t21604[] = {TX(743), Value(2.5)}; invoke(t21603, NM(890), SITE(13959), t21604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21605 = a2_12837; ({ const Value t21606[] = {TX(1096), Value(5.0)}; invoke(t21605, NM(890), SITE(13960), t21606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21607 = a2_12837; ({ const Value t21608[] = {TX(969), Value(2.0)}; invoke(t21607, NM(890), SITE(13961), t21608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21609 = a2_12837; ({ const Value t21610[] = {TX(1128), Value(1.6)}; invoke(t21609, NM(890), SITE(13962), t21610, uint32_t(2)); }); })});
(void)({ const bool t21611 = true; set(r_12835, NM(445), Value(t21611), SITE(13963)); t21611; });
(void)(co_await Each{({ const Value t21612 = S37_12834; ({ const Value t21613[] = {({ const Value t21614 = S37_12834; ({ const Value t21615[] = {r_12835, add(element(get(S37_12834, NM(288), SITE(13964)), 1.0), Value(2.0)), Value(1.5)}; invoke(t21614, NM(937), SITE(13965), t21615, uint32_t(3)); }); }), ({ const Value t21616 = Value(function(w1335, "", 0, {a2_12837}, 0)); call(t21616, undefined, nullptr, uint32_t(0)); })}; invoke(t21612, NM(232), SITE(13966), t21613, uint32_t(2)); }); })});
(void)({ const bool t21617 = true; set(r_12835, NM(896), Value(t21617), SITE(13967)); t21617; });
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 33464
Value f1401(Value L2_13026, Value a2_13027, Value x_13028, Value z_13029, Value sit2_13030) { Globals& G = *now_; if (missing(sit2_13030)) sit2_13030 = Value(false); 
const Value t22409 = listOf(({ const Value t22408 = f1387(a2_13027); truthy(t22408) ? t22408 : listed({Value(0.2), Value(0.15)}); })); Value w_13031 = element(t22409, 0.0); Value d_13032 = element(t22409, 1.0);
Value first3_13034 = f1402(x_13028, z_13029, L2_13026, a2_13027, sit2_13030, w_13031, d_13032);
if (!truthy(first3_13034)) {
return listed({x_13028, z_13029});
}
if ((equal(get(first3_13034, NM(18), SITE(14513)), TX(1316)) && !truthy(get(a2_13027, NM(914), SITE(14514))))) {
return listed({x_13028, z_13029});
}
Value P14_13035 = get(L2_13026, NM(897), SITE(14515)); double top2_13036 = (equal(get(P14_13035, NM(9), SITE(14516)), TX(18)) ? 27.8 : 24.2); double away3_13037 = ({ const double t22410 = Jsign((num(get(a2_13027, NM(0), SITE(14517))) - num(x_13028))); truthy(t22410) ? t22410 : 1.0; });
if (equal(get(first3_13034, NM(18), SITE(14518)), TX(641))) {
return f1401(L2_13026, a2_13027, x_13028, Value(24.45), sit2_13030);
}
for (Walk t22411(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t22411.next();) { Value r_13041 = t22411.now();
for (Walk t22412(listed({listed({Value(away3_13037), Value(0.0)}), listed({Value((-away3_13037)), Value(0.0)}), listed({Value((away3_13037 * 0.7)), Value((-0.45))}), listed({Value(((-away3_13037) * 0.7)), Value((-0.45))}), listed({Value((away3_13037 * 0.7)), Value(0.4)}), listed({Value(((-away3_13037) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t22412.next();) { const Value t22413 = listOf(t22412.now()); Value u_13042 = element(t22413, 0.0); Value v_13043 = element(t22413, 1.0);
{
Value X_13044 = add(x_13028, Value((num(u_13042) * num(r_13041)))); Value Z5_13045 = add(z_13029, Value((num(v_13043) * num(r_13041))));
if ((less(Z5_13045, ({ const Value t22414[] = {Value(top2_13036), z_13029}; call(G.max7_957, undefined, t22414, uint32_t(2)); }), 1) || less(Z5_13045, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1402(X_13044, Z5_13045, L2_13026, a2_13027, sit2_13030, w_13031, d_13032)) && !truthy(({ const Value t22415 = L2_13026; ({ const Value t22416[] = {X_13044, Z5_13045, X_13044, add(Z5_13045, Value(9.0))}; invoke(t22415, NM(909), SITE(14519), t22416, uint32_t(4)); }); }))) && !truthy(({ const Value t22417 = L2_13026; ({ const Value t22418[] = {X_13044, Z5_13045}; invoke(t22417, NM(949), SITE(14520), t22418, uint32_t(2)); }); }))) && !truthy(({ const Value t22419[] = {L2_13026, X_13044, Z5_13045}; call(G.ours_970, undefined, t22419, uint32_t(3)); })))) {
return listed({X_13044, Z5_13045});
}
}
}
}
return listed({x_13028, z_13029});
}
// horn3 35978
Value f1430(Value c2_13187, Value q2_13193, double turn4_13212) { 
(void)({ const Value t23006 = c2_13187; invoke(t23006, NM(54), SITE(15049), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23007 = get(q2_13193, NM(972), SITE(15050)); !truthy(t23007) ? t23007 : Value((turn4_13212 < (-0.8))); }))) {
{
(void)({ const Value t23008 = c2_13187; ({ Arr* t23009 = array(1); spread(t23009, get(q2_13193, NM(972), SITE(15051))); const Value t23009r = invoke(t23008, NM(153), SITE(15052), t23009->a, uint32_t(t23009->n)); keep(t23009); t23009r; }); });
(void)({ const Value t23010 = c2_13187; ({ const Value t23011[] = {Value((0.62 * ((-turn4_13212) - 0.8)))}; invoke(t23010, NM(526), SITE(15053), t23011, uint32_t(1)); }); });
(void)({ const Value t23012 = c2_13187; ({ const Value t23013[] = {Value((-num(element(get(q2_13193, NM(972), SITE(15054)), 0.0)))), Value((-num(element(get(q2_13193, NM(972), SITE(15055)), 1.0))))}; invoke(t23012, NM(153), SITE(15056), t23013, uint32_t(2)); }); });
}
}
(void)({ const Value t23014 = c2_13187; ({ const Value t23015[] = {get(q2_13193, NM(753), SITE(15057))}; invoke(t23014, NM(136), SITE(15058), t23015, uint32_t(1)); }); });
(void)({ const Value t23016 = c2_13187; invoke(t23016, NM(61), SITE(15059), nullptr, uint32_t(0)); });
return undefined;
}
// function 37499
Value w1463(const Call& c) { (void)c;   const Value key7_13515 = c.fn->held_()[0];  Value q2_13520 = c[0]; 
return Value(equal(get(q2_13520, NM(167), SITE(15552)), key7_13515));
}
// function 38264
Value w1487(const Call& c) { (void)c;   const double x12_13764 = num(c.fn->held_()[0]); const double yc_13777 = num(c.fn->held_()[1]);  Value e_13795 = c[0]; 
return listed({listed({Value((x12_13764 - 1.5)), Value(yc_13777)}), listed({Value((x12_13764 + (num(e_13795) / 3.0))), Value((yc_13777 + 0.6))}), listed({add(Value(x12_13764), e_13795), Value((yc_13777 + (num(e_13795) / 3.0)))})});
}
// function 41188
Value w1547(const Call& c) { (void)c;     Value t_14228 = c[0]; 
return ({ const Value t24962 = t_14228; ({ const Value t24963[] = {TX(1371)}; invoke(t24962, NM(45), SITE(16362), t24963, uint32_t(1)); }); });
}
// g 43777
double f1694(Value X_15218, Value t_15184) { 
return f1693(X_15218, 7.0, t_15184);
}
Value w1694(const Call& c) { (void)c; const Value t_15184 = c.fn->held_()[0]; return Value(f1694(c[0], t_15184)); }
// function 43921
Value w1730(const Call& c) { (void)c;   const Value blind_15289 = c.fn->held_()[0]; const Value K0_15369 = c.fn->held_()[1]; const Value S37_15269 = c.fn->held_()[2];  Value q2_15377 = c[0]; Value i_15378 = c[1]; 
return ({ const bool t27748 = (f1727(q2_15377, K0_15369, S37_15269) && !f1725(q2_15377)); !t27748 ? Value(t27748) : element(blind_15289, i_15378); });
}
// h4 45758
Value f1796(double q2_16258, Value H5_16202, Value near11_16220, Box* i_16252, Value N8_16246) { Globals& G = *now_; 
return ({ const Value t29266[] = {get(H5_16202, NM(72), SITE(19097)), Value(((3200.0 + (num(get(near11_16220, NM(1192), SITE(19098))) * 16.0)) + q2_16258)), ({ Value t29267 = i_16252->v; add(t29267, Value((num(get(N8_16246, NM(86), SITE(19099))) * 7919.0))); })}; call(G.hash_29, undefined, t29266, uint32_t(3)); });
}
// forget 46450
Value f1810() { Globals& G = *now_; 
for (Keys t29533(G.TOLD_1280); t29533.next();) { Value k_16485 = t29533.now();
(void)eraseAt(G.TOLD_1280, k_16485);
}
return undefined;
}
// dim6 52206
Value f1997(Value q2_18369, Value a2_18370, Box* tone3_17186, Value z_18360, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18370)) a2_18370 = Value(0.0); 
return ({ const Value t34847[] = {({ const Value t34848[] = {({ const Value t34849[] = {f2114(z_18360, ({ const Value t34850 = L2_17146->v; ({ const Value t34851[] = {({ const Value t34852[] = {q2_18369}; call(G.hex2_1311, undefined, t34852, uint32_t(1)); })}; invoke(t34850, NM(229), SITE(22465), t34851, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(22466)), Value((0.35 * num(get(L2_17146->v, NM(179), SITE(22467)))))}; call(G.mixc_1313, undefined, t34849, uint32_t(3)); }), G.BLACK6_1389, a2_18370}; call(G.mixc_1313, undefined, t34848, uint32_t(3)); })}; call(G.css_1312, undefined, t34847, uint32_t(1)); });
}
Value w1997(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18360 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1997(c[0], c[1], tone3_17186, z_18360, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// flush2 52560
Value f2018(Box* l_18489, Box* c2_17093, Box* PX_17125, Box* PY_17126, Value world_17095, Value low9_18488, Value up6_18487, double m3_18483, Value z_18481, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (less(lengthOf(l_18489->v, SITE(22640)), Value(2.0), 1)) {
{
(void)({ const Value t35151 = c2_17093->v; invoke(t35151, NM(132), SITE(22641), nullptr, uint32_t(0)); });
for (Walk t35152(l_18489->v); t35152.next();) { const Value t35153 = listOf(t35152.now()); Value X_18499 = element(t35153, 0.0); Value h5_18500 = element(t35153, 1.0);
(void)({ const Value t35154 = c2_17093->v; ({ const Value t35155[] = {f2094(X_18499, f2012(X_18499, world_17095), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35158 = add(({ const Value t35156 = world_17095; ({ const Value t35157[] = {X_18499}; invoke(t35156, NM(338), SITE(22642), t35157, uint32_t(1)); }); }), h5_18500); f2095(t35158, f2012(X_18499, world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35154, NM(138), SITE(22643), t35155, uint32_t(2)); }); });
}
{ double i_18501 = (num(lengthOf(l_18489->v, SITE(22644))) - 1.0);
for (; (i_18501 >= 0.0); (i_18501 = (i_18501 - 1.0))) {
(void)({ const Value t35160 = c2_17093->v; ({ const Value t35161[] = {({ Value t35164 = element(({ Value t35162 = l_18489->v; element(t35162, i_18501); }), 0.0); f2094(t35164, f2012(element(({ Value t35163 = l_18489->v; element(t35163, i_18501); }), 0.0), world_17095), carX_17120, s2_17116, f3_17114, dz_17106); }), Value(({ Value t35169 = ({ const Value t35165 = world_17095; ({ const Value t35166[] = {element(({ Value t35167 = l_18489->v; element(t35167, i_18501); }), 0.0)}; invoke(t35165, NM(338), SITE(22645), t35166, uint32_t(1)); }); }); f2095(t35169, f2012(element(({ Value t35168 = l_18489->v; element(t35168, i_18501); }), 0.0), world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35160, NM(138), SITE(22646), t35161, uint32_t(2)); }); });
} }
(void)({ const Value t35170 = c2_17093->v; invoke(t35170, NM(137), SITE(22647), nullptr, uint32_t(0)); });
(void)({ Value t35173 = c2_17093->v; ({ const Value t35172 = ({ const Value t35171[] = {low9_18488}; call(G.css_1312, undefined, t35171, uint32_t(1)); }); set(t35173, NM(49), t35172, SITE(22648)); t35172; }); });
(void)({ const Value t35174 = c2_17093->v; invoke(t35174, NM(134), SITE(22649), nullptr, uint32_t(0)); });
(void)({ const Value t35175 = c2_17093->v; invoke(t35175, NM(132), SITE(22650), nullptr, uint32_t(0)); });
for (Walk t35176(l_18489->v); t35176.next();) { const Value t35177 = listOf(t35176.now()); Value X_18502 = element(t35177, 0.0); Value h5_18503 = element(t35177, 1.0);
(void)({ const Value t35178 = c2_17093->v; ({ const Value t35179[] = {f2094(X_18502, f2012(X_18502, world_17095), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35182 = add(({ const Value t35180 = world_17095; ({ const Value t35181[] = {X_18502}; invoke(t35180, NM(338), SITE(22651), t35181, uint32_t(1)); }); }), h5_18503); f2095(t35182, f2012(X_18502, world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35178, NM(138), SITE(22652), t35179, uint32_t(2)); }); });
}
(void)({ Value t35185 = c2_17093->v; ({ const Value t35184 = ({ const Value t35183[] = {up6_18487}; call(G.css_1312, undefined, t35183, uint32_t(1)); }); set(t35185, NM(131), t35184, SITE(22653)); t35184; }); });
(void)({ const double t35186 = Jmax(1.6, (0.16 * m3_18483)); set(c2_17093->v, NM(135), Value(t35186), SITE(22654)); t35186; });
(void)({ const Value t35187 = c2_17093->v; invoke(t35187, NM(136), SITE(22655), nullptr, uint32_t(0)); });
if (truthy(({ const Value t35188 = l_18489->v; ({ const Value t35189[] = {Value(function(w2019, "", 1, {}, 2))}; invoke(t35188, NM(8), SITE(22656), t35189, uint32_t(1)); }); }))) {
{
(void)({ const Value t35190 = c2_17093->v; invoke(t35190, NM(132), SITE(22657), nullptr, uint32_t(0)); });
for (Walk t35191(listed({Value(0.3), Value(0.55), Value(0.8)})); t35191.next();) { Value e_18505 = t35191.now();
{
bool pen7_18506 = false;
for (Walk t35192(l_18489->v); t35192.next();) { const Value t35193 = listOf(t35192.now()); Value X_18507 = element(t35193, 0.0); Value h5_18508 = element(t35193, 1.0);
{
if (less(h5_18508, Value(0.9), 0)) {
{
(void)(pen7_18506 = false);
continue;
}
}
Value x_18509 = f2094(X_18507, z_18481, carX_17120, s2_17116, f3_17114, dz_17106); double y_18510 = f2095(({ Value t35199 = ({ Value t35196 = ({ const Value t35194 = world_17095; ({ const Value t35195[] = {X_18507}; invoke(t35194, NM(338), SITE(22658), t35195, uint32_t(1)); }); }); add(t35196, Value((num(h5_18508) * num(e_18505)))); }); add(t35199, Value((0.05 * num(({ const Value t35197[] = {get(world_17095, NM(72), SITE(22659)), Value(834.0), Value(({ double t35198 = (num(X_18507) / 9.0); (t35198 + (num(e_18505) * 9.0)); }))}; call(G.noise_30, undefined, t35197, uint32_t(3)); }))))); }), z_18481, yh_17122, H0_17119, f3_17114, dz_17106);
if (pen7_18506) { (void)({ const Value t35200 = c2_17093->v; ({ const Value t35201[] = {x_18509, Value(y_18510)}; invoke(t35200, NM(138), SITE(22660), t35201, uint32_t(2)); }); });
 } else { (void)({ const Value t35202 = c2_17093->v; ({ const Value t35203[] = {x_18509, Value(y_18510)}; invoke(t35202, NM(139), SITE(22661), t35203, uint32_t(2)); }); });
 }
(void)(pen7_18506 = true);
}
}
}
}
(void)({ Value t35207 = c2_17093->v; ({ const Value t35206 = ({ const Value t35204[] = {({ const Value t35205[] = {low9_18488, get(L2_17146->v, NM(62), SITE(22662)), Value(0.35)}; call(G.mixc_1313, undefined, t35205, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35204, uint32_t(2)); }); set(t35207, NM(131), t35206, SITE(22663)); t35206; }); });
(void)({ const double t35208 = 0.7; set(c2_17093->v, NM(135), Value(t35208), SITE(22664)); t35208; });
(void)({ const Value t35209 = c2_17093->v; invoke(t35209, NM(136), SITE(22665), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_18489->v = Value(array()));
return undefined;
}
// dry6 49884
Value f2111(Value q2_19097, Value world_17095, Box* bare6_17137) { Globals& G = *now_; 
return (truthy(get(get(world_17095, NM(62), SITE(23525)), NM(1308), SITE(23526))) ? q2_19097 : ({ const Value t36712[] = {q2_19097, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17137->v) * 0.3))}; call(G.mixc_1313, undefined, t36712, uint32_t(3)); }));
}
Value w2111(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2111(c[0], world_17095, bare6_17137)); }
// big3 49896
Value f2115(Value v2_19102, Value m3_19103, Value real3_19104, Value st4_17096, Box* f3_17114) { 
return ({ const Value t36720 = ({ const Value t36719 = get(st4_17096, NM(1311), SITE(23531)); !truthy(t36719) ? t36719 : real3_19104; }); truthy(t36720) ? t36720 : Value(Jmax(1.0, (num(v2_19102) / num((truthy(get(st4_17096, NM(1311), SITE(23532))) ? Value(((900.0 * num(m3_19103)) / num(f3_17114->v))) : m3_19103))))); });
}
Value w2115(const Call& c) { (void)c; const Value st4_17096 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2115(c[0], c[1], c[2], st4_17096, f3_17114)); }
// h4 54830
Value f2223(double n3_19672, Value i_19623, Box* j_19660) { Globals& G = *now_; 
return ({ const Value t37627[] = {get(i_19623, NM(72), SITE(24183)), j_19660->v, Value(n3_19672)}; call(G.hash_29, undefined, t37627, uint32_t(3)); });
}
// r 66602
Value f2513(Value n3_21702, double i_21689) { Globals& G = *now_; 
return ({ const Value t41880[] = {Value(i_21689), add(Value(8800.0), n3_21702)}; call(G.hash_29, undefined, t41880, uint32_t(2)); });
}
Value w2513(const Call& c) { (void)c; const double i_21689 = num(c.fn->held_()[0]); return Value(f2513(c[0], i_21689)); }
// r 69486
Value f2616(double n3_22491, double id_22482) { Globals& G = *now_; 
return ({ const Value t43561[] = {Value(id_22482), Value(n3_22491), Value(91.0)}; call(G.hash_29, undefined, t43561, uint32_t(3)); });
}
// under9 69492
Value f2618(double w_22494, Value col_22495, double a2_22496, Value c2_22479, Value K_22472, double m3_22477) { Globals& G = *now_; 
(void)({ const Value t43568 = c2_22479; invoke(t43568, NM(54), SITE(27856), nullptr, uint32_t(0)); });
(void)({ const Value t43569 = c2_22479; ({ const Value t43570[] = {Value(1.0), Value(0.22)}; invoke(t43569, NM(128), SITE(27857), t43570, uint32_t(2)); }); });
(void)({ const Value t43571[] = {K_22472, Value(0.0), Value(0.0), Value((w_22494 * m3_22477)), col_22495, Value(a2_22496)}; call(G.glow2_1917, undefined, t43571, uint32_t(6)); });
(void)({ const Value t43572 = c2_22479; invoke(t43572, NM(61), SITE(27858), nullptr, uint32_t(0)); });
return undefined;
}
// barerows 71799
Value f2699(Value c2_23250, Value rows2_23251, double m3_23252, double mb_23253, Value col_23254) { 
(void)({ const Value t45091 = col_23254; set(c2_23250, NM(131), t45091, SITE(28719)); t45091; });
(void)({ const Value t45092 = c2_23250; invoke(t45092, NM(132), SITE(28720), nullptr, uint32_t(0)); });
for (Walk t45093(rows2_23251); t45093.next();) { const Value t45094 = listOf(t45093.now()); Value x_23255 = element(t45094, 0.0); Value y_23256 = element(t45094, 1.0); Value xb_23257 = element(t45094, 2.0); Value yb_23258 = element(t45094, 3.0);
{
(void)({ const Value t45095 = c2_23250; ({ const Value t45096[] = {x_23255, y_23256}; invoke(t45095, NM(139), SITE(28721), t45096, uint32_t(2)); }); });
(void)({ const Value t45097 = c2_23250; ({ const Value t45098[] = {x_23255, Value((num(y_23256) - (1.5 * m3_23252)))}; invoke(t45097, NM(138), SITE(28722), t45098, uint32_t(2)); }); });
(void)({ const Value t45099 = c2_23250; ({ const Value t45100[] = {xb_23257, yb_23258}; invoke(t45099, NM(139), SITE(28723), t45100, uint32_t(2)); }); });
(void)({ const Value t45101 = c2_23250; ({ const Value t45102[] = {xb_23257, Value((num(yb_23258) - (1.5 * mb_23253)))}; invoke(t45101, NM(138), SITE(28724), t45102, uint32_t(2)); }); });
}
}
(void)({ const double t45103 = Jmax(0.7, (0.11 * m3_23252)); set(c2_23250, NM(135), Value(t45103), SITE(28725)); t45103; });
(void)({ const Value t45104 = c2_23250; invoke(t45104, NM(136), SITE(28726), nullptr, uint32_t(0)); });
(void)({ const Value t45105 = c2_23250; invoke(t45105, NM(132), SITE(28727), nullptr, uint32_t(0)); });
for (Walk t45106(rows2_23251); t45106.next();) { const Value t45107 = listOf(t45106.now()); Value x_23259 = element(t45107, 0.0); Value y_23260 = element(t45107, 1.0); Value xb_23261 = element(t45107, 2.0); Value yb_23262 = element(t45107, 3.0);
for (Walk t45108(((m3_23252 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t45108.next();) { Value h4_23263 = t45108.now();
{
(void)({ const Value t45109 = c2_23250; ({ const Value t45110[] = {x_23259, Value((num(y_23260) - (num(h4_23263) * m3_23252)))}; invoke(t45109, NM(139), SITE(28728), t45110, uint32_t(2)); }); });
(void)({ const Value t45111 = c2_23250; ({ const Value t45112[] = {xb_23261, Value((num(yb_23262) - (num(h4_23263) * mb_23253)))}; invoke(t45111, NM(138), SITE(28729), t45112, uint32_t(2)); }); });
}
}
}
(void)({ const double t45113 = Jmax(0.4, (0.025 * m3_23252)); set(c2_23250, NM(135), Value(t45113), SITE(28730)); t45113; });
(void)({ const Value t45114 = c2_23250; invoke(t45114, NM(136), SITE(28731), nullptr, uint32_t(0)); });
(void)({ const Value t45115 = c2_23250; invoke(t45115, NM(132), SITE(28732), nullptr, uint32_t(0)); });
for (Walk t45116(rows2_23251); t45116.next();) { const Value t45117 = listOf(t45116.now()); Value x_23264 = element(t45117, 0.0); Value y_23265 = element(t45117, 1.0); Value xb_23266 = element(t45117, 2.0); Value yb_23267 = element(t45117, 3.0);
{ double e_23268 = 1.0;
for (; (e_23268 < 9.0); (e_23268 = (e_23268 + 1.0))) {
{
double u_23269 = (e_23268 / 9.0); double w_23270 = ((u_23269 * mb_23253) / ((m3_23252 * (1.0 - u_23269)) + (u_23269 * mb_23253))); double s2_23271 = ((m3_23252 * (1.0 - w_23270)) + (mb_23253 * w_23270)); Value X_23272 = add(x_23264, Value(((num(xb_23266) - num(x_23264)) * w_23270))); Value Y_23273 = add(y_23265, Value(((num(yb_23267) - num(y_23265)) * w_23270))); double d_23274 = ((truthy(double(i32(e_23268) & i32(1.0))) ? 0.16 : (-0.16)) * s2_23271);
(void)({ const Value t45119 = c2_23250; ({ const Value t45120[] = {X_23272, Y_23273}; invoke(t45119, NM(139), SITE(28733), t45120, uint32_t(2)); }); });
(void)({ const Value t45121 = c2_23250; ({ const Value t45122[] = {Value((num(X_23272) - (d_23274 * 0.4))), Value((num(Y_23273) - (0.45 * s2_23271)))}; invoke(t45121, NM(138), SITE(28734), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_23250; ({ const Value t45124[] = {add(X_23272, Value(d_23274)), Value((num(Y_23273) - (0.8 * s2_23271)))}; invoke(t45123, NM(138), SITE(28735), t45124, uint32_t(2)); }); });
}
} }
}
(void)({ const double t45125 = Jmax(0.5, (0.08 * m3_23252)); set(c2_23250, NM(135), Value(t45125), SITE(28736)); t45125; });
(void)({ const Value t45126 = c2_23250; invoke(t45126, NM(136), SITE(28737), nullptr, uint32_t(0)); });
return undefined;
}
// function 81625
Value w2854(const Call& c) { (void)c;      
return construct(global(NM(428), SITE(30671)), nullptr, uint32_t(0));
}
// puffs2 83550
Value f2915(Value K_25186, double X_25187, double z_25188, Value g_25189, double r_25190, double seed2_25191) { Globals& G = *now_; 
if (truthy(get(K_25186, NM(1557), SITE(31234)))) {
return undefined;
}
({ const Value t49404 = G.fumes_2429; const Value t49406 = get(t49404, NM(86), SITE(31235)); const double t49407 = (num(t49406) + 1.0); set(t49404, NM(86), Value(t49407), SITE(31236)); t49407; });
{ double i_25192 = 0.0;
for (; (i_25192 < 4.0); (i_25192 = (i_25192 + 1.0))) {
{
Value u_25193 = ({ Value t49410 = get(K_25186, NM(94), SITE(31237)); double t49411 = i_25192; f45(t49410, 0.07, t49411, Value(4.0), ({ const Value t49409[] = {Value(seed2_25191), Value(3.0)}; call(G.hash_29, undefined, t49409, uint32_t(2)); })); }); double m3_25194 = ({ Value t49412 = get(K_25186, NM(154), SITE(31238)); (num(t49412) / num(add(Value(z_25188), get(K_25186, NM(249), SITE(31239))))); });
(void)({ const Value t49413[] = {K_25186, ({ const Value t49414 = K_25186; ({ const Value t49415[] = {Value((X_25187 + ({ double t49417 = (6.0 * num(u_25193)); (t49417 * std::sin(({ double t49416 = i_25192; (t49416 + (num(get(K_25186, NM(94), SITE(31240))) * 0.1)); }))); }))), Value(z_25188)}; invoke(t49414, NM(260), SITE(31241), t49415, uint32_t(2)); }); }), ({ const Value t49418 = K_25186; ({ const Value t49419[] = {add(g_25189, Value(((24.0 * num(u_25193)) * r_25190))), Value(z_25188)}; invoke(t49418, NM(261), SITE(31242), t49419, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_25193))) * r_25190) * m3_25194)), ({ const Value t49420 = K_25186; ({ const Value t49421[] = {({ const Value t49422 = get(K_25186, NM(190), SITE(31243)); ({ const Value t49423[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t49422, NM(229), SITE(31244), t49423, uint32_t(1)); }); }), get(get(K_25186, NM(190), SITE(31245)), NM(62), SITE(31246)), Value(0.2)}; invoke(t49420, NM(189), SITE(31247), t49421, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_25193)))))}; call(G.glow2_1917, undefined, t49413, uint32_t(6)); });
}
} }
return undefined;
}
// paint 84927
Value w3080(const Call& c) { (void)c;     Value q2_26136 = c[0]; 
return q2_26136;
}
// boardFace 86100
Value f3155(Value B8_26771, Value w_26772, Value q2_26773, Value S37_26774, Value i_26775, Value k_26776, Value time_26777) { Globals& G = *now_; 
(void)({ const Value t53058 = G.PANEL_2501; const Value t53059 = element(t53058, k_26776); ({ const Value t53060[] = {B8_26771, Value(12.0), Value(G.H3_2482), i_26775}; call(t53059, t53058, t53060, uint32_t(4)); }); });
(void)({ const Value t53061[] = {B8_26771, Value(function(w3156, "", 1, {w_26772, time_26777, q2_26773, S37_26774, i_26775, k_26776}, 2))}; call(G.onto3_2511, undefined, t53061, uint32_t(2)); });
return undefined;
}
// function 87094
Value w3175(const Call& c) { (void)c;     Value v_26916 = c[0]; 
return Value((num(v_26916) * 0.62));
}
// Hs 87342
double f3197(double u_27113, Value R3_27101, Value h4_27107) { 
return (((num(R3_27101) * num(h4_27107)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_27113 * u_27113)))));
}
// function 87916
Value w3213(const Call& c) { (void)c;   const double X_27211 = num(c.fn->held_()[0]);  Value q2_27216 = c[0]; 
return Value(((equal(get(q2_27216, NM(9), SITE(34083)), TX(97)) && less(Value(X_27211), add(get(q2_27216, NM(81), SITE(34084)), Value(50.0)), 1)) && (X_27211 < (num(get(q2_27216, NM(82), SITE(34085))) - 90.0))));
}
// door4 87930
Value f3221(double x_27243, double y_27244, Value P14_27219, Value dark4_27230, Value warm14_27232, Value L2_27225, Value K_27218) { Globals& G = *now_; if (missing(y_27244)) y_27244 = 0.0; 
(void)({ const Value t54132 = P14_27219; ({ const Value t54133[] = {Value((x_27243 - 1.2)), Value(y_27244), Value(2.4), Value(2.9), dark4_27230}; invoke(t54132, NM(204), SITE(34130), t54133, uint32_t(5)); }); });
(void)({ const Value t54134 = P14_27219; ({ const Value t54135[] = {Value((x_27243 - 0.8)), Value((y_27244 + 0.1)), Value(1.6), Value(2.4), warm14_27232}; invoke(t54134, NM(204), SITE(34131), t54135, uint32_t(5)); }); });
if (less(get(L2_27225, NM(179), SITE(34132)), Value(0.02), 1)) {
(void)({ const Value t54136[] = {K_27218, ({ const Value t54137 = P14_27219; ({ const Value t54138[] = {Value(x_27243)}; invoke(t54137, NM(76), SITE(34133), t54138, uint32_t(1)); }); }), ({ const Value t54139 = P14_27219; ({ const Value t54140[] = {Value((y_27244 + 1.6))}; invoke(t54139, NM(198), SITE(34134), t54140, uint32_t(1)); }); }), Value((3.4 * num(get(P14_27219, NM(191), SITE(34135))))), G.WARM20_2563, Value((0.5 * num(get(L2_27225, NM(179), SITE(34136)))))}; call(G.glow2_1917, undefined, t54136, uint32_t(6)); });
}
return undefined;
}
// function 89313
Value w3276(const Call& c) { (void)c;     Value q2_27700 = c[0]; 
return Value((truthy(get(q2_27700, NM(434), SITE(34673))) ? 1.0 : 0.0));
}
// function 89513
Value w3289(const Call& c) { (void)c;     Value __27859 = c[0]; Value i_27860 = c[1]; 
return Value(Jmod(num(i_27860), 2.0));
}
// r 89869
Value f3326(double n3_28098, Value s2_28087) { Globals& G = *now_; 
return ({ const Value t56081[] = {s2_28087, Value(n3_28098), Value(39.0)}; call(G.hash_29, undefined, t56081, uint32_t(3)); });
}
// has8 90320
Value w3375(const Call& c) { (void)c;   const Value l_28451 = c.fn->held_()[0];  Value q2_28454 = restArgs(c, 0); 
return ({ const Value t56966 = l_28451; ({ const Value t56967[] = {Value(function(w3376, "", 1, {q2_28454}, 2))}; invoke(t56966, NM(8), SITE(35638), t56967, uint32_t(1)); }); });
}
// function 90320
Value w3376(const Call& c) { (void)c;   const Value q2_28454 = c.fn->held_()[0];  Value e_28455 = c[0]; 
return ({ const Value t56968 = q2_28454; ({ const Value t56969[] = {e_28455}; invoke(t56968, NM(241), SITE(35639), t56969, uint32_t(1)); }); });
}
// school2 91035
Value f3432(Value K_28852, Value i_28853, Value T4_28854) { Globals& G = *now_; 
Value P14_28855 = ({ const Value t58118[] = {K_28852, T4_28854}; call(G.at6_2743, undefined, t58118, uint32_t(2)); }); Value f3_28856 = ({ const Value t58119[] = {K_28852}; call(G.near6_1913, undefined, t58119, uint32_t(1)); }); const Value t58120 = K_28852; needObject(t58120); Value L2_28857 = get(t58120, NM(190), SITE(36140)); Value s2_28858 = get(i_28853, NM(72), SITE(36141));
(void)({ const Value t58121 = P14_28855; ({ const Value t58122[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t58123[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_28856, undefined, t58123, uint32_t(1)); })}; invoke(t58121, NM(204), SITE(36142), t58122, uint32_t(5)); }); });
(void)({ const Value t58124[] = {K_28852, P14_28855, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_28858, made(SHAPE(512), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_2646, undefined, t58124, uint32_t(10)); });
for (Walk t58125(listed({Value(3.7), Value(7.4), Value(11.1)})); t58125.next();) { Value y_28860 = t58125.now();
(void)({ const Value t58126 = P14_28855; ({ const Value t58127[] = {Value((-26.2)), y_28860, Value(40.4), Value(0.3), ({ const Value t58128[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_28856, undefined, t58128, uint32_t(1)); }), Value(false)}; invoke(t58126, NM(204), SITE(36143), t58127, uint32_t(6)); }); });
}
(void)({ const Value t58129 = P14_28855; ({ const Value t58130[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t58131[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_28856, undefined, t58131, uint32_t(1)); })}; invoke(t58129, NM(204), SITE(36144), t58130, uint32_t(5)); }); });
(void)({ const Value t58132 = P14_28855; ({ const Value t58133[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t58134 = K_28852; ({ const Value t58135[] = {({ const Value t58136 = K_28852; ({ const Value t58137[] = {({ const Value t58138 = L2_28857; ({ const Value t58139[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t58138, NM(229), SITE(36145), t58139, uint32_t(1)); }); }), G.WHITE23_2619, Value(0.3)}; invoke(t58136, NM(189), SITE(36146), t58137, uint32_t(3)); }); })}; invoke(t58134, NM(188), SITE(36147), t58135, uint32_t(1)); }); })}; invoke(t58132, NM(207), SITE(36148), t58133, uint32_t(4)); }); });
Value h4_28859 = ({ const Value t58140[] = {K_28852}; call(G.hourOf_2628, undefined, t58140, uint32_t(1)); });
(void)({ const Value t58141 = P14_28855; ({ const Value t58142[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t58143 = (num(h4_28859) / 12.0); (t58143 * G.TAU50_2618); })) * 0.5))), Value((12.8 + (std::cos(({ double t58144 = (num(h4_28859) / 12.0); (t58144 * G.TAU50_2618); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t58145 = Jmod(num(h4_28859), 1.0); (t58145 * G.TAU50_2618); })) * 0.8))), Value((12.8 + (std::cos(({ double t58146 = Jmod(num(h4_28859), 1.0); (t58146 * G.TAU50_2618); })) * 0.8)))})})}), ({ const Value t58147[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_28856, undefined, t58147, uint32_t(1)); }), Value(1.2)}; invoke(t58141, NM(205), SITE(36149), t58142, uint32_t(3)); }); });
(void)({ const Value t58148 = P14_28855; ({ const Value t58149[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t58150[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_28856, undefined, t58150, uint32_t(1)); })}; invoke(t58148, NM(456), SITE(36150), t58149, uint32_t(2)); }); });
(void)({ const Value t58151 = P14_28855; ({ const Value t58152[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t58153[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_28856, undefined, t58153, uint32_t(1)); })}; invoke(t58151, NM(204), SITE(36151), t58152, uint32_t(5)); }); });
(void)({ const Value t58154[] = {K_28852, P14_28855, listed({listed({Value((-31.0)), Value(7.0), TX(2170)}), listed({Value((-27.0)), Value(6.4), TX(2170)}), listed({Value((-20.0)), Value(6.8), TX(2170)}), listed({Value((-13.0)), Value(6.2), TX(2170)}), listed({Value(2.0), Value(6.6), TX(2170)}), listed({Value(9.0), Value(6.4), TX(2170)})}), s2_28858}; call(G.trees_2748, undefined, t58154, uint32_t(4)); });
(void)({ const Value t58155 = P14_28855; ({ const Value t58156[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t58157[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_28856, undefined, t58157, uint32_t(1)); })}; invoke(t58155, NM(204), SITE(36152), t58156, uint32_t(5)); }); });
if (((less(h4_28859, Value(8.0), 1) && less(h4_28859, Value(16.5), 0)) && less(get(get(K_28852, NM(91), SITE(36153)), NM(69), SITE(36154)), Value(0.1), 0))) {
(void)({ const Value t58158[] = {K_28852, add(get(i_28853, NM(81), SITE(36155)), Value(8.0)), Value((num(get(i_28853, NM(74), SITE(36156))) - 3.0)), Value(6.0), s2_28858, Value(20.0), made(SHAPE(542), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_28858)) & i32(1.0))) ? TX(2195) : TX(979)), TX(2196), TX(2197)})}; call(G.crowd_2745, undefined, t58158, uint32_t(7)); });
}
return undefined;
}
Value w3432(const Call& c) { (void)c;  return Value(f3432(c[0], c[1], c[2])); }
// function 94900
Value w3498(const Call& c) { (void)c;   const Value t_29401 = c.fn->held_()[0]; const Value o_29397 = c.fn->held_()[1]; const Value m3_29398 = c.fn->held_()[2]; const Value q2_29399 = c.fn->held_()[3]; const Value z_29400 = c.fn->held_()[4];  Value i_29402 = c[0]; 
return Value(({ double t59632 = ({ double t59630 = ({ double t59627 = ({ double t59624 = Jpow((1.0 - num(t_29401)), 3.0); (t59624 * num(element(o_29397, i_29402))); }); (t59627 + ({ double t59626 = ({ double t59625 = (3.0 * num(t_29401)); (t59625 * Jpow((1.0 - num(t_29401)), 2.0)); }); (t59626 * num(element(m3_29398, i_29402))); })); }); (t59630 + ({ double t59629 = ({ double t59628 = ((3.0 * num(t_29401)) * num(t_29401)); (t59628 * (1.0 - num(t_29401))); }); (t59629 * num(element(q2_29399, i_29402))); })); }); (t59632 + ({ double t59631 = Jpow(num(t_29401), 3.0); (t59631 * num(element(z_29400, i_29402))); })); }));
}
// function 98335
Value w3640(const Call& c) { (void)c;     Value q2_30337 = c[0]; 
return get(q2_30337, NM(32), SITE(38327));
}
// full 101787
Value f3831(Value p_31473) { 
double q2_31474 = (({ double t63286 = ({ double t63284 = ({ Value t63282 = element(p_31473, 0.0); (num(t63282) * num(element(p_31473, 0.0))); }); (t63284 + ({ Value t63283 = element(p_31473, 1.0); (num(t63283) * num(element(p_31473, 1.0))); })); }); (t63286 + ({ Value t63285 = element(p_31473, 2.0); (num(t63285) * num(element(p_31473, 2.0))); })); }) + 1.0);
return ({ Arr* t63287 = array(3); spread(t63287, p_31473); t63287->push(Value(q2_31474)); t63287->push(Value(std::sqrt(q2_31474))); Value{t63287}; });
}
// topH 102238
Value w3910(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_31877 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_31878 = num(c.fn->held_()[1]); const double zH_31785 = num(c.fn->held_()[2]); const Value Ol_31774 = c.fn->held_()[3]; Box* a2_31879 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_31905 = c[0]; 
double v_31906 = (num(z_31905) - num(z0_31877->v));
if (((v_31906 >= n3_31878) || less(z_31905, Value((zH_31785 - 6.0)), 0))) {
return null;
}
if ((v_31906 <= 0.0)) {
return ({ const Value t64208 = Ol_31774; ({ const Value t64209[] = {z_31905}; invoke(t64208, NM(801), SITE(40073), t64209, uint32_t(1)); }); });
}
double i_31907 = std::floor(v_31906);
return ({ const Value t64210[] = {element(a2_31879->v, i_31907), element(a2_31879->v, (i_31907 + 1.0)), Value((v_31906 - i_31907))}; call(G.mix_26, undefined, t64210, uint32_t(3)); });
}
// top2 102662
double f4014(Value m4_32494, Value len_31766, Value Ol_31774) { 
return (num(f3902(Value((num(len_31766) - num(m4_32494))), Ol_31774, len_31766)) / 100.0);
}
// at11 102782
Value f4031(double u_32541, double v_32542, Value a2_32524, Value b_32525, Value d_32527, Value c2_32526) { Globals& G = *now_; 
return listed({({ const Value t64673[] = {({ const Value t64674[] = {element(a2_32524, 0.0), element(b_32525, 0.0), Value(u_32541)}; call(G.I_3160, undefined, t64674, uint32_t(3)); }), ({ const Value t64675[] = {element(d_32527, 0.0), element(c2_32526, 0.0), Value(u_32541)}; call(G.I_3160, undefined, t64675, uint32_t(3)); }), Value(v_32542)}; call(G.I_3160, undefined, t64673, uint32_t(3)); }), ({ const Value t64676[] = {({ const Value t64677[] = {element(a2_32524, 1.0), element(b_32525, 1.0), Value(u_32541)}; call(G.I_3160, undefined, t64677, uint32_t(3)); }), ({ const Value t64678[] = {element(d_32527, 1.0), element(c2_32526, 1.0), Value(u_32541)}; call(G.I_3160, undefined, t64678, uint32_t(3)); }), Value(v_32542)}; call(G.I_3160, undefined, t64676, uint32_t(3)); })});
}
// bikehat 106673
Value f4083(Value P14_32799, double y_32800, double front5_32801) { Globals& G = *now_; 
Value d_32802 = glue({TX(2341), Value((y_32800 - 1.0)), TX(2342), Value((y_32800 + 11.0)), TX(2343), Value((y_32800 + 13.0)), TX(2344), Value((y_32800 + 13.0)), TX(2345), Value((y_32800 + 13.0)), TX(2346), Value((y_32800 + 11.0)), TX(2347), Value((y_32800 - 1.0)), TX(2314), Value((y_32800 - (truthy(front5_32801) ? (-2.0) : 4.0))), TX(2348), Value((y_32800 - 1.0)), TX(2297)});
if (!truthy(front5_32801)) {
(void)({ const Value t65575 = P14_32799; ({ const Value t65576[] = {({ const Value t65577[] = {Value(0.0), Value((y_32800 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3163, undefined, t65577, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t65575, NM(154), SITE(40645), t65576, uint32_t(2)); }); });
}
(void)({ const Value t65578 = P14_32799; ({ const Value t65579[] = {d_32802, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t65578, NM(154), SITE(40646), t65579, uint32_t(2)); }); });
(void)({ const Value t65580 = P14_32799; ({ const Value t65581[] = {d_32802, Value((y_32800 - 3.0)), Value((y_32800 + 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t65580, NM(192), SITE(40647), t65581, uint32_t(4)); }); });
for (Walk t65582(listed({Value(3.6)})); t65582.next();) { Value x_32803 = t65582.now();
(void)({ const Value t65583 = P14_32799; ({ const Value t65584[] = {glue({TX(2295), x_32803, TX(25), Value((y_32800 + 1.0)), TX(2296), Value((num(x_32803) * 0.7)), TX(25), Value((y_32800 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t65583, NM(1709), SITE(40648), t65584, uint32_t(4)); }); });
}
(void)({ const Value t65585 = P14_32799; ({ const Value t65586[] = {({ const Value t65587[] = {Value((-0.9)), Value((y_32800 + 1.0)), Value(0.9), Value((y_32800 + 11.0)), Value(0.8)}; call(G.bx_3162, undefined, t65587, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65585, NM(154), SITE(40649), t65586, uint32_t(2)); }); });
(void)({ const Value t65588 = P14_32799; ({ const Value t65589[] = {d_32802, Value(0.4), TX(1408), Value(0.6)}; invoke(t65588, NM(156), SITE(40650), t65589, uint32_t(4)); }); });
return undefined;
}
// portrait 131691
Value f4207(Value el2_33627, Value i_33628, Value o_33629) { Globals& G = *now_; if (missing(o_33629)) o_33629 = Value(object()); 
Value out7_33630 = element(G.OUT3_3941, i_33628);
if (truthy(({ const Value t67407 = out7_33630; !truthy(t67407) ? t67407 : Value(!truthy(G.WRECKS2_3942)); }))) {
(void)({ const Value t67410 = ({ const Value t67408 = global(NM(1742), SITE(41670)); ({ const Value t67409[] = {G.shopwrecks_exports_3698}; invoke(t67408, NM(1743), SITE(41671), t67409, uint32_t(1)); }); }); ({ const Value t67411[] = {Value(function(w4208, "", 1, {el2_33627, o_33629, i_33628}, 2))}; invoke(t67410, NM(1224), SITE(41672), t67411, uint32_t(1)); }); });
}
Value r_33631 = ({ const Value t67412 = el2_33627; invoke(t67412, NM(36), SITE(41673), nullptr, uint32_t(0)); }); double d_33632 = Jmin(3.0, num(({ const Value t67413 = global(NM(1081), SITE(41674)); truthy(t67413) ? t67413 : Value(1.0); }))); Value w_33633 = get(r_33631, NM(51), SITE(41675)); Value h4_33634 = get(r_33631, NM(338), SITE(41676));
if ((!truthy(w_33633) || !truthy(h4_33634))) {
return undefined;
}
(void)({ const double t67414 = Jround((num(w_33633) * d_33632)); set(el2_33627, NM(51), Value(t67414), SITE(41677)); t67414; });
(void)({ const double t67415 = Jround((num(h4_33634) * d_33632)); set(el2_33627, NM(338), Value(t67415), SITE(41678)); t67415; });
Value x_33635 = ({ const Value t67416 = el2_33627; ({ const Value t67417[] = {TX(304)}; invoke(t67416, NM(592), SITE(41679), t67417, uint32_t(1)); }); }); Value a2_33636 = element(G.ART_1119, i_33628); Value q2_33637 = ({ Value t67423 = ({ const Value t67418 = get(a2_33636, NM(1740), SITE(41680)); !t67418.none() ? t67418 : get(a2_33636, NM(507), SITE(41681)); }); add(t67423, ({ const Value t67422 = ({ Value t67420; t67420 = ({ const Value t67421 = out7_33630; if (t67421.none()) goto L67419; element(t67421, 2.0); }); L67419: t67420; }); truthy(t67422) ? t67422 : Value(0.0); })); }); double l_33638 = ({ Value t67433 = ({ const Value t67424 = global(NM(39), SITE(41682)); ({ Arr* t67425 = array(2); t67425->push(({ const Value t67426 = get(a2_33636, NM(1744), SITE(41683)); !t67426.none() ? t67426 : get(a2_33636, NM(509), SITE(41684)); })); spread(t67425, ({ const Value t67427 = get(a2_33636, NM(1018), SITE(41685)); ({ const Value t67428[] = {Value(function(w4210, "", 1, {}, 2))}; invoke(t67427, NM(41), SITE(41686), t67428, uint32_t(1)); }); })); const Value t67425r = invoke(t67424, NM(251), SITE(41687), t67425->a, uint32_t(t67425->n)); keep(t67425); t67425r; }); }); (num(t67433) - num(({ const Value t67432 = ({ Value t67430; t67430 = ({ const Value t67431 = out7_33630; if (t67431.none()) goto L67429; element(t67431, 1.0); }); L67429: t67430; }); truthy(t67432) ? t67432 : Value(0.0); }))); }); double tall_33639 = ({ double t67440 = ({ Value t67435 = get(a2_33636, NM(338), SITE(41688)); (num(t67435) * (({ Value t67434 = get(a2_33636, NM(38), SITE(41689)); less(t67434, get(a2_33636, NM(338), SITE(41690)), 1); }) ? 1.1 : 1.03)); }); Jmax(t67440, (truthy(get(a2_33636, NM(895), SITE(41699))) ? ({ double t67439 = ({ double t67438 = ({ Value t67436 = get(get(a2_33636, NM(895), SITE(41691)), NM(33), SITE(41692)); (num(t67436) * std::cos(num(get(a2_33636, NM(735), SITE(41693))))); }); (t67438 + ({ Value t67437 = get(get(a2_33636, NM(895), SITE(41694)), NM(0), SITE(41695)); (num(t67437) * std::sin(num(get(a2_33636, NM(735), SITE(41696))))); })); }); (t67439 + (num(get(get(a2_33636, NM(895), SITE(41697)), NM(97), SITE(41698))) * 1.02)); }) : 0.0)); }); double k_33640 = ({ Value t67445 = ({ const Value t67441 = get(o_33629, NM(107), SITE(41700)); truthy(t67441) ? t67441 : Value(1000000000.0); }); double t67446 = ({ double t67442 = (truthy(get(o_33629, NM(1003), SITE(41701))) ? (num(w_33633) * 0.95) : (num(w_33633) - 4.0)); (t67442 / (num(q2_33637) - l_33638)); }); Jmin(Jmin(num(t67445), t67446), (({ double t67444 = (num(h4_33634) - 1.5); (t67444 - num(({ const Value t67443 = get(o_33629, NM(396), SITE(41702)); truthy(t67443) ? t67443 : Value(1.5); }))); }) / tall_33639)); });
(void)({ const Value t67447 = x_33635; ({ const Value t67448[] = {Value(d_33632), Value(d_33632)}; invoke(t67447, NM(128), SITE(41703), t67448, uint32_t(2)); }); });
double X_33641 = (((num(w_33633) - ((num(q2_33637) - l_33638) * k_33640)) / 2.0) - (l_33638 * k_33640)); double Y_33642 = (num(h4_33634) - num(({ const Value t67449 = get(o_33629, NM(396), SITE(41704)); truthy(t67449) ? t67449 : Value(1.5); }))); Value opt_33643 = made(SHAPE(608), {get(o_33629, NM(195), SITE(41705)), get(o_33629, NM(1056), SITE(41706)), Value(false), ({ const Value t67451 = get(o_33629, NM(229), SITE(41707)); truthy(t67451) ? t67451 : ({ const Value t67450[] = {i_33628}; call(G.worn_1078, undefined, t67450, uint32_t(1)); }); }), Value(!!truthy(get(o_33629, NM(1003), SITE(41708)))), Value(less(({ const Value t67452 = get(o_33629, NM(107), SITE(41709)); truthy(t67452) ? t67452 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t67453 = get(o_33629, NM(107), SITE(41710)); truthy(t67453) ? t67453 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_33629, NM(1003), SITE(41711)))) {
(void)f4205(x_33635, i_33628, X_33641, Y_33642, k_33640, w_33633, d_33632, opt_33643, get(o_33629, NM(396), SITE(41712)));
}
if (truthy(({ const Value t67454 = out7_33630; !truthy(t67454) ? t67454 : G.WRECKS2_3942; }))) {
(void)({ const Value t67457 = ({ const Value t67455 = G.WRECKS2_3942; ({ const Value t67456[] = {x_33635, Value(k_33640)}; invoke(t67455, NM(1745), SITE(41713), t67456, uint32_t(2)); }); }); ({ const Value t67458[] = {Value(X_33641), Value(Y_33642), Value(function(w4211, "", 1, {out7_33630, a2_33636}, 2))}; invoke(t67457, NM(6), SITE(41714), t67458, uint32_t(3)); }); });
}
(void)f1558(x_33635, i_33628, Value(X_33641), Value(Y_33642), Value(k_33640), opt_33643);
return made(SHAPE(609), {x_33635, Value(k_33640), w_33633, h4_33634, a2_33636, q2_33637, Value(l_33638)});
}
// function 139090
Value w4245(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33913 = c.fn->held_()[1]; const Value c2_33911 = c.fn->held_()[2];  Value x_33916 = c[0]; 
return ({ const bool t67805 = equal(get(element(FAULTS2_33826->v, get(x_33916, NM(154), SITE(41980))), NM(1693), SITE(41981)), TX(235)); !t67805 ? Value(t67805) : ({ const Value t67804 = ({ const Value t67800 = get(o_33913, NM(1801), SITE(41982)); ({ const Value t67801[] = {Value(function(w4246, "", 1, {x_33916}, 2))}; invoke(t67800, NM(8), SITE(41983), t67801, uint32_t(1)); }); }); truthy(t67804) ? t67804 : Value(!truthy(({ const Value t67802 = get(get(c2_33911, NM(422), SITE(41984)), NM(1520), SITE(41985)); ({ const Value t67803[] = {get(x_33916, NM(154), SITE(41986))}; invoke(t67802, NM(241), SITE(41987), t67803, uint32_t(1)); }); }))); }); });
}
// go4 141555
Value f4498(Value id_34698, Value e_34694, Value s2_34693) { Globals& G = *now_; 
Value f3_34699 = ({ const Value t70333[] = {e_34694, id_34698}; call(G.fieldOf_4316, undefined, t70333, uint32_t(2)); }); Value p_34700 = ({ const Value t70334[] = {s2_34693, id_34698}; call(G.person5_4230, undefined, t70334, uint32_t(2)); });
return ({ const Value t70335[] = {s2_34693, id_34698, get(e_34694, NM(1300), SITE(44358)), made(SHAPE(709), {({ const Value t70336 = get(e_34694, NM(1920), SITE(44359)); !truthy(t70336) ? t70336 : Value(!truthy(get(e_34694, NM(59), SITE(44360)))); }), Value((truthy(f3_34699) ? ({ double t70343 = ({ Value t70339 = ({ Value t70338 = get(({ Value t70337 = G.T3_4148; element(t70337, get(f3_34699, NM(78), SITE(44361))); }), NM(1774), SITE(44362)); element(t70338, get(e_34694, NM(1300), SITE(44363))); }); (num(t70339) * num(get(f3_34699, NM(107), SITE(44364)))); }); (t70343 / ({ Value t70342 = ({ Value t70341 = get(({ Value t70340 = G.T3_4148; element(t70340, get(p_34700, NM(78), SITE(44365))); }), NM(1774), SITE(44366)); element(t70341, get(e_34694, NM(1300), SITE(44367))); }); (num(t70342) * num(get(p_34700, NM(820), SITE(44368)))); })); }) : 1.0))})}; call(G.theirRun_5969, undefined, t70335, uint32_t(4)); });
}
// function 142219
Value w4556(const Call& c) { Globals& G = *now_; (void)c;     Value n3_34923 = c[0]; 
return (equal(n3_34923, TX(2701)) ? n3_34923 : add(TX(3065), ({ const Value t71404[] = {Value(23.0)}; call(G.carName_4149, undefined, t71404, uint32_t(1)); })));
}
// at 145030
Value w4799(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35745 = num(c.fn->held_()[0]); const double y12_35746 = num(c.fn->held_()[1]); const Value mx_35747 = c.fn->held_()[2]; const double dir_35748 = num(c.fn->held_()[3]); const Value X_35744 = c.fn->held_()[4]; const double up6_35743 = num(c.fn->held_()[5]); const Value G14_35742 = c.fn->held_()[6]; const bool clu_35749 = truthy(c.fn->held_()[7]);  Value t_35750 = c[0]; 
double down5_35751 = ({ Value t73343 = ({ const Value t73339[] = {t_35750, Value(0.8), Value(1.8)}; call(G.S17_4427, undefined, t73339, uint32_t(3)); }); (num(t73343) * ({ double t73342 = (1.0 - (0.5 * num(({ const Value t73340[] = {t_35750, Value(3.48), Value(3.8)}; call(G.S17_4427, undefined, t73340, uint32_t(3)); })))); (t73342 - (0.5 * num(({ const Value t73341[] = {t_35750, Value(3.9), Value(4.22)}; call(G.S17_4427, undefined, t73341, uint32_t(3)); })))); })); }); Value y_35752 = ({ const Value t73344[] = {Value(y02_35745), Value(y12_35746), Value(down5_35751)}; call(G.mix21_4423, undefined, t73344, uint32_t(3)); }); Value show3_35753 = ({ const Value t73345[] = {t_35750, Value(1.85), Value(3.4)}; call(G.on4_4428, undefined, t73345, uint32_t(3)); }); double nose_35754 = ({ Value t73348 = ({ const Value t73346[] = {t_35750, Value(2.2), Value(2.5)}; call(G.S17_4427, undefined, t73346, uint32_t(3)); }); (num(t73348) * (1.0 - num(({ const Value t73347[] = {t_35750, Value(2.85), Value(3.1)}; call(G.S17_4427, undefined, t73347, uint32_t(3)); })))); }); bool fresh4_35755 = less(t_35750, Value(2.95), 1); Value m3_35756 = ({ Value t73349 = listed({listed({Value(0.0), mx_35747, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.85), mx_35747, TX(3792)}), listed({Value(1.85), mx_35747, TX(48)}), listed({Value(3.4), mx_35747, TX(3792)}), listed({Value(4.25), mx_35747, TX(1402), made(SHAPE(92), {TX(3642)})})}); f4697(t_35750, TX(2706), t73349, made(SHAPE(171), {Value(dir_35748)})); }); Value hx7_35757 = add(mx_35747, Value((dir_35748 * num(({ const Value t73350[] = {Value(0.38), Value(0.2), Value(nose_35754)}; call(G.mix21_4423, undefined, t73350, uint32_t(3)); }))))); Value hy2_35758 = ({ const Value t73351[] = {Value(1.36), Value(1.6), Value(nose_35754)}; call(G.mix21_4423, undefined, t73351, uint32_t(3)); });
if ((less(t_35750, Value(0.85), 0) || less(t_35750, Value(4.25), 1))) {
(void)({ double t73353 = (num(X_35744) - (dir_35748 * 0.22)); f4698(m3_35756, Value(t73353), Value((Jmin((y02_35745 + 0.06), 1.9) + (0.035 * num(({ const Value t73352[] = {t_35750, Value((less(t_35750, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4399, undefined, t73352, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_35753)) {
{
(void)({ double t73354 = (num(hy2_35758) - 0.03); f4698(m3_35756, hx7_35757, Value(t73354), made(SHAPE(766), {Value(1.0)})); });
(void)({ const double t73355 = (0.1 + (0.25 * nose_35754)); set(get(m3_35756, NM(601), SITE(46766)), NM(608), Value(t73355), SITE(46767)); t73355; });
(void)({ const double t73356 = (0.06 * nose_35754); set(get(m3_35756, NM(601), SITE(46768)), NM(607), Value(t73356), SITE(46769)); t73356; });
}
} else {
(void)({ double t73357 = (num(X_35744) - (dir_35748 * 0.34)); Value t73358 = add(y_35752, Value(0.14)); f4698(m3_35756, Value(t73357), t73358, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(776), {made(SHAPE(235), {Value(up6_35743)}), Value(up6_35743), listed({m3_35756}), listed({Value(function(w4800, "", 1, {X_35744, y_35752, G14_35742, Value(down5_35751), show3_35753, hx7_35757, Value(dir_35748), hy2_35758, Value(clu_35749), Value(fresh4_35755), Value(nose_35754), t_35750}, 2))})});
}
// v10 146802
Value f4929(Value p_36160, Value s2_36161) { Globals& G = *now_; if (missing(s2_36161)) s2_36161 = Value(object()); 
(void)f4139(p_36160, Value(5.0), made(SHAPE(605), {Value(0.0), TX(204)}));
double a2_36162 = (-0.4175);
(void)({ const Value t74722 = p_36160; ({ const Value t74723[] = {Value((a2_36162 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4051), Value(0.0)}; invoke(t74722, NM(97), SITE(47488), t74723, uint32_t(6)); }); });
for (Walk t74724(listed({Value(1.0), Value(0.0)})); t74724.next();) { Value far6_36166 = t74724.now();
{ double q2_36167 = 0.0;
for (; (q2_36167 < 5.0); (q2_36167 = (q2_36167 + 1.0))) {
{
double x_36168 = ({ double t74726 = f4930(q2_36167, a2_36162); (t74726 + (truthy(far6_36166) ? 0.05 : 0.0)); }); double y_36169 = (truthy(far6_36166) ? 0.515 : 0.49); Value c2_36170 = (truthy(far6_36166) ? TX(4052) : TX(2428)); double h4_36171 = 0.115;
(void)({ const Value t74727 = p_36160; ({ const Value t74728[] = {glue({TX(2295), Value((x_36168 - 0.02)), TX(183), Value(y_36169), TX(1501), Value((x_36168 - 0.02)), TX(183), Value((y_36169 + (h4_36171 * 0.6))), TX(183), Value((x_36168 - 0.036)), TX(183), Value((y_36169 + h4_36171)), TX(1748), Value((x_36168 + 0.036)), TX(1501), Value((x_36168 + 0.02)), TX(183), Value((y_36169 + (h4_36171 * 0.6))), TX(183), Value((x_36168 + 0.02)), TX(183), Value(y_36169), TX(3404)}), ({ const Value t74729 = p_36160; ({ const Value t74730[] = {Value((x_36168 - 0.036)), Value(0.0), Value((x_36168 + 0.036)), Value(0.0), listed({Value(0.0), TX(2425)}), listed({Value(0.45), c2_36170}), listed({Value(1.0), TX(2446)})}; invoke(t74729, NM(192), SITE(47489), t74730, uint32_t(7)); }); }), G.INK14_4563, Value(0.005)}; invoke(t74727, NM(755), SITE(47490), t74728, uint32_t(4)); }); });
(void)({ const Value t74731 = p_36160; ({ const Value t74732[] = {Value(x_36168), Value((y_36169 + h4_36171)), Value(0.036), Value(0.009), TX(2458), G.INK14_4563, Value(0.004)}; invoke(t74731, NM(586), SITE(47491), t74732, uint32_t(7)); }); });
if ((!truthy(far6_36166) && ((q2_36167 == 1.0) || (q2_36167 == 3.0)))) {
{
(void)({ const Value t74733 = p_36160; ({ const Value t74734[] = {glue({TX(2295), Value((x_36168 - 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(1501), Value((x_36168 - 0.02)), TX(183), Value(((y_36169 + h4_36171) + 0.02)), TX(183), Value((x_36168 - 0.006)), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 + 0.008)), TX(183), Value(((y_36169 + h4_36171) + 0.026)), TX(183), Value((x_36168 + 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(1501), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) - 0.012)), TX(183), Value((x_36168 - 0.031)), TX(183), Value((y_36169 + h4_36171)), TX(3404)}), TX(4053), Value(0.0)}; invoke(t74733, NM(755), SITE(47492), t74734, uint32_t(3)); }); });
(void)({ const Value t74735 = p_36160; ({ const Value t74736[] = {Value((x_36168 + 0.01)), Value(((y_36169 + h4_36171) + 0.008)), Value(0.005), TX(4054), Value(0.0)}; invoke(t74735, NM(80), SITE(47493), t74736, uint32_t(5)); }); });
if ((q2_36167 == 3.0)) {
{
(void)({ const Value t74737 = p_36160; ({ const Value t74738[] = {glue({TX(2295), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 - 0.006)), TX(183), Value(((y_36169 + h4_36171) + 0.05)), TX(183), Value((x_36168 - 0.024)), TX(183), Value(((y_36169 + h4_36171) + 0.062)), TX(2295), Value(x_36168), TX(183), Value(((y_36169 + h4_36171) + 0.012)), TX(1501), Value((x_36168 + 0.004)), TX(183), Value(((y_36169 + h4_36171) + 0.04)), TX(183), Value((x_36168 + 0.02)), TX(183), Value(((y_36169 + h4_36171) + 0.046))}), Value(0.0), TX(4055), Value(0.005)}; invoke(t74737, NM(755), SITE(47494), t74738, uint32_t(4)); }); });
}
}
(void)({ const Value t74739 = p_36160; ({ const Value t74740[] = {glue({TX(2295), Value((x_36168 - 0.024)), TX(183), Value(((y_36169 + h4_36171) - 0.02)), TX(4056)}), Value(0.0), TX(4053), Value(0.006)}; invoke(t74739, NM(755), SITE(47495), t74740, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t74741 = p_36160; ({ const Value t74742[] = {Value((a2_36162 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(2443), Value(0.0)}; invoke(t74741, NM(97), SITE(47496), t74742, uint32_t(6)); }); });
Value R3_36164 = ({ const Value t74743[] = {Value(5.0)}; call(G.rng6_4566, undefined, t74743, uint32_t(1)); });
{ double n3_36172 = 0.0;
for (; (n3_36172 < 16.0); (n3_36172 = (n3_36172 + 1.0))) {
{
double x_36173 = ((a2_36162 + 0.06) + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.66)); double y_36174 = (0.274 + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t74745 = p_36160; ({ const Value t74746[] = {listed({listed({Value(x_36173), Value(y_36174)}), listed({Value(((x_36173 + 0.02) + (num(call(R3_36164, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_36174 + ((num(call(R3_36164, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(2479), Value(0.0025)}; invoke(t74745, NM(156), SITE(47497), t74746, uint32_t(3)); }); });
}
} }
for (Walk t74747(listed({listed({Value(0.0), Value((a2_36162 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_36162 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_36162 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_36162 + 0.15)), Value(0.135)})})); t74747.next();) { const Value t74748 = listOf(t74747.now()); Value n3_36175 = element(t74748, 0.0); Value x_36176 = element(t74748, 1.0); Value y_36177 = element(t74748, 2.0);
(void)({ const Value t74749 = p_36160; ({ const Value t74750[] = {x_36176, y_36177, Value(function(w4931, "", 1, {n3_36175}, 2))}; invoke(t74749, NM(404), SITE(47498), t74750, uint32_t(3)); }); });
}
(void)({ const Value t74751 = p_36160; ({ const Value t74752[] = {Value((a2_36162 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(2432), Value(0.0), Value(0.008)}; invoke(t74751, NM(97), SITE(47499), t74752, uint32_t(7)); }); });
(void)({ const Value t74753 = p_36160; ({ const Value t74754[] = {Value((a2_36162 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3767), Value(0.0)}; invoke(t74753, NM(97), SITE(47500), t74754, uint32_t(6)); }); });
(void)({ const Value t74755 = p_36160; ({ const Value t74756[] = {glue({TX(2295), Value((a2_36162 + 0.31)), TX(4057), Value((a2_36162 + 0.42)), TX(4058)}), Value(0.0), TX(2432), Value(0.007)}; invoke(t74755, NM(755), SITE(47501), t74756, uint32_t(4)); }); });
if ((({ Value t74757 = get(p_36160, NM(107), SITE(47502)); (num(t74757) * num(get(G.Pen4_3708, NM(74), SITE(47503)))); }) > 190.0)) {
(void)({ const Value t74758 = p_36160; ({ const Value t74759[] = {TX(4059), Value((a2_36162 + 0.37)), Value(0.172), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t74758, NM(93), SITE(47504), t74759, uint32_t(7)); }); });
}
return undefined;
}
Value w4929(const Call& c) { (void)c;  return Value(f4929(c[0], c[1])); }
// function 147412
Value w4970(const Call& c) { (void)c;     Value p2_36276 = c[0]; 
return f4156(p2_36276, undefined);
}
// x 147444
double f4976(double t_36294, double run9_36286, double t1_36285) { Globals& G = *now_; 
return ((-run9_36286) * ({ double t75146 = (1.0 - (num(({ const Value t75144[] = {Value(t_36294), Value(0.0), Value(t1_36285)}; call(G.S19_4564, undefined, t75144, uint32_t(3)); })) * 0.25)); (t75146 - (0.75 * num(({ const Value t75145[] = {Value((t_36294 / t1_36285))}; call(G.clamp37_4560, undefined, t75145, uint32_t(1)); })))); }));
}
// function 147470
Value w4981(const Call& c) { (void)c;     Value p2_36305 = c[0]; 
(void)({ const Value t75176 = p2_36305; ({ const Value t75177[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3880)}; invoke(t75176, NM(571), SITE(47705), t75177, uint32_t(2)); }); });
return undefined;
}
// function 147779
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value t_36595 = c.fn->held_()[1]; const double dx_36596 = num(c.fn->held_()[2]); const Value G14_36586 = c.fn->held_()[3]; const double hit2_36587 = num(c.fn->held_()[4]); const double q2_36600 = num(c.fn->held_()[5]);  Value p_36604 = c[0]; 
(void)({ const Value t75622[] = {p_36604, get(P14_36585, NM(310), SITE(48052)), f5071(t_36595, hit2_36587), Value(1.0)}; call(G.mesh2_3791, undefined, t75622, uint32_t(4)); });
(void)({ const Value t75623 = p_36604; ({ const Value t75624[] = {add(add(Value(dx_36596), get(G14_36586, NM(509), SITE(48053))), Value(0.16)), Value(0.86), Value(function(w5077, "", 1, {}, 2))}; invoke(t75623, NM(404), SITE(48054), t75624, uint32_t(3)); }); });
if (less(t_36595, Value(hit2_36587), 1)) {
(void)({ const Value t75625 = p_36604; ({ const Value t75626[] = {add(add(get(P14_36585, NM(310), SITE(48055)), Value(0.55)), Value((1.1 * q2_36600))), Value(0.1), Value(function(w5078, "", 1, {}, 2)), Value(((-q2_36600) * 11.0))}; invoke(t75625, NM(404), SITE(48056), t75626, uint32_t(4)); }); });
}
return undefined;
}
// function 147896
Value w5109(const Call& c) { (void)c;   const Value d1_36694 = c.fn->held_()[0]; const Value d0_36693 = c.fn->held_()[1];  Value q2_36700 = c[0]; 
return Value(({ Value t75873 = get(q2_36700, NM(1), SITE(48198)); equal(t75873, ({ Value t75870; t75870 = ({ const Value t75872 = ({ const Value t75871 = d1_36694; truthy(t75871) ? t75871 : d0_36693; }); if (t75872.none()) goto L75869; get(t75872, NM(1), SITE(48199)); }); L75869: t75870; })); }));
}
// function 148146
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36877 = c.fn->held_()[0]; const Value hx7_36863 = c.fn->held_()[1]; const Value hy2_36864 = c.fn->held_()[2]; const Value G14_36859 = c.fn->held_()[3]; const bool off3_36878 = truthy(c.fn->held_()[4]); const Value ox_36881 = c.fn->held_()[5]; const Value oy_36883 = c.fn->held_()[6]; const Value r_36865 = c.fn->held_()[7]; const Value n3_36860 = c.fn->held_()[8]; const Value c2_36858 = c.fn->held_()[9]; const Value nx_36885 = c.fn->held_()[10]; const Value ny_36886 = c.fn->held_()[11]; const double wait_36868 = num(c.fn->held_()[12]);  Value p_36894 = c[0]; 
if (less(t_36877, Value(0.95), 0)) {
(void)({ const Value t76173[] = {p_36894, hx7_36863, hy2_36864, t_36877, Value(0.054), Value(equal(get(G14_36859, NM(9), SITE(48401)), TX(1209)))}; call(G.nuts_4628, undefined, t76173, uint32_t(6)); });
}
if (off3_36878) {
{
if (less(ox_36881, add(hx7_36863, Value(5.0)), 0)) {
{
if (less(oy_36883, add(r_36865, Value(0.02)), 0)) {
(void)({ const Value t76174 = p_36894; ({ const Value t76175[] = {ox_36881, Value(0.0), Value(function(w5141, "", 1, {}, 2))}; invoke(t76174, NM(404), SITE(48402), t76175, uint32_t(3)); }); });
}
(void)({ const Value t76176 = p_36894; ({ const Value t76177[] = {ox_36881, oy_36883, Value(function(w5142, "", 1, {G14_36859, n3_36860, ox_36881, hx7_36863, r_36865, c2_36858}, 2))}; invoke(t76176, NM(404), SITE(48403), t76177, uint32_t(3)); }); });
}
}
}
}
if (less(t_36877, Value(2.98), 0)) {
{
(void)({ const Value t76178 = p_36894; ({ const Value t76179[] = {nx_36885, Value(0.0), Value(function(w5143, "", 1, {t_36877}, 2))}; invoke(t76178, NM(404), SITE(48404), t76179, uint32_t(3)); }); });
(void)({ const Value t76180 = p_36894; ({ const Value t76181[] = {nx_36885, ny_36886, Value(function(w5144, "", 1, {G14_36859, n3_36860, nx_36885, Value(wait_36868), r_36865, c2_36858}, 2))}; invoke(t76180, NM(404), SITE(48405), t76181, uint32_t(3)); }); });
}
}
return undefined;
}
// pads 148161
Value f5145(Value c2_36899) { Globals& G = *now_; 
Value w_36900 = get(get(c2_36899, NM(398), SITE(48412)), NM(330), SITE(48413)); Value cx_36901 = ({ Value t76189 = get(w_36900, NM(0), SITE(48414)); add(t76189, Value((equal(get(get(c2_36899, NM(398), SITE(48415)), NM(9), SITE(48416)), TX(1209)) ? 0.1 : (-0.06)))); }); Value cy_36902 = add(get(w_36900, NM(97), SITE(48417)), Value(0.1)); Value mx_36903 = add(({ Value t76190 = get(w_36900, NM(0), SITE(48418)); add(t76190, get(w_36900, NM(97), SITE(48419))); }), Value(0.26));
return made(SHAPE(758), {TX(3795), listed({Value((num(get(w_36900, NM(0), SITE(48420))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_36899, NM(877), SITE(48421)), TX(3795)})}), ({ Arr* t76191 = array(3); spread(t76191, ({ const Value t76192[] = {({ const Value t76193[] = {Value(0.02), Value(0.7)}; call(G.backs2_4400, undefined, t76193, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76192, uint32_t(2)); })); t76191->push(listed({Value(1.72), TX(4214)})); spread(t76191, ({ const Value t76194[] = {({ const Value t76195[] = {Value(3.12), Value(3.9)}; call(G.backs2_4400, undefined, t76195, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76194, uint32_t(2)); })); Value{t76191}; }), Value(function(w5146, "at", 1, {cx_36901, cy_36902, c2_36899, mx_36903}, 0))});
}
// at 148324
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37057 = c.fn->held_()[0]; const double mx_37064 = num(c.fn->held_()[1]); const double F6_37061 = num(c.fn->held_()[2]); const double y02_37063 = num(c.fn->held_()[3]); const double X_37062 = num(c.fn->held_()[4]); const Value HITS_37065 = c.fn->held_()[5]; const double up6_37060 = num(c.fn->held_()[6]); const bool lift6_37059 = truthy(c.fn->held_()[7]);  Value t_37066 = c[0]; 
Value down5_37067 = ({ const Value t76468[] = {t_37066, Value(0.75), Value(1.3)}; call(G.S21_4622, undefined, t76468, uint32_t(3)); }); Value u_37068 = ({ const Value t76469[] = {t_37066, Value(1.8), Value(2.7)}; call(G.S21_4622, undefined, t76469, uint32_t(3)); }); Value m3_37069 = ({ Value t76470 = get(c2_37057, NM(877), SITE(48560)); Value t76471 = listed({listed({Value(0.0), Value(mx_37064), TX(1402), made(SHAPE(92), {TX(3648)})}), listed({Value(0.75), Value(mx_37064), TX(3792)}), listed({Value(1.7), Value(mx_37064), TX(1402)}), listed({Value(2.8), Value(mx_37064), TX(1402), made(SHAPE(92), {TX(3642)})})}); f4697(t_37066, t76470, t76471, made(SHAPE(877), {Value((-1.0)), Value(F6_37061)})); }); Value y_37070 = (less(t_37066, Value(1.7), 0) ? ({ const Value t76472[] = {Value(y02_37063), Value((F6_37061 + 0.02)), Value(Jpow(num(({ const Value t76473[] = {Value(((num(t_37066) - 0.75) / 0.53))}; call(G.clamp39_4619, undefined, t76473, uint32_t(1)); })), 2.0))}; call(G.mix26_4618, undefined, t76472, uint32_t(3)); }) : ({ const Value t76474[] = {Value((F6_37061 + 1.0)), Value(y02_37063), u_37068}; call(G.mix26_4618, undefined, t76474, uint32_t(3)); }));
if (truthy(({ const Value t76475[] = {t_37066, Value(1.7), Value(2.8)}; call(G.on8_4623, undefined, t76475, uint32_t(3)); }))) {
(void)({ Value t76476 = add(y_37070, Value(0.06)); f4698(m3_37069, Value((X_37062 + 0.35)), t76476, made(SHAPE(766), {Value(1.0)})); });
} else {
if (less(t_37066, Value(0.75), 0)) {
(void)f4698(m3_37069, Value((X_37062 + 0.4)), Value((Jmin((y02_37063 - 0.02), (F6_37061 + 1.86)) - num(({ const Value t76477[] = {t_37066, HITS_37065, Value(0.16)}; call(G.blow2_4403, undefined, t76477, uint32_t(3)); })))), undefined);
} else {
if (less(t_37066, Value(2.8), 1)) {
(void)f4698(m3_37069, Value((X_37062 + 0.4)), Value((Jmin((y02_37063 + 0.05), (F6_37061 + 1.9)) + (0.035 * num(({ const Value t76478[] = {t_37066, Value(2.82)}; call(G.swing2_4399, undefined, t76478, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(878), {made(SHAPE(235), {Value(up6_37060)}), Value(up6_37060), Value(!lift6_37059), listed({m3_37069}), listed({Value(function(w5192, "", 1, {t_37066, Value(X_37062), y_37070, down5_37067, HITS_37065, Value(F6_37061)}, 2))})});
}
// function 148426
Value w5213(const Call& c) { (void)c;   const Value wx_37130 = c.fn->held_()[0]; const Value wy_37131 = c.fn->held_()[1]; const Value t_37133 = c.fn->held_()[2]; const Value wux_37136 = c.fn->held_()[3]; const Value arc2_37134 = c.fn->held_()[4]; const Value gx_37139 = c.fn->held_()[5];  Value p_37141 = c[0]; 
(void)({ const Value t76599 = p_37141; ({ const Value t76600[] = {Value((num(wx_37130) - 0.03)), Value((num(wy_37131) - 0.055)), Value(0.27), Value(0.1), (less(t_37133, Value(3.0), 0) ? TX(4240) : TX(4241)), Value(0.6), Value(0.01)}; invoke(t76599, NM(97), SITE(48629), t76600, uint32_t(7)); }); });
if (less(t_37133, Value(0.5), 1)) {
(void)({ const Value t76601 = p_37141; ({ const Value t76602[] = {listed({listed({Value((num(wx_37130) - 0.03)), add(wy_37131, Value(0.045))}), listed({wux_37136, add(wy_37131, Value(0.045))})}), (truthy(arc2_37134) ? TX(4242) : TX(4243)), Value(0.012)}; invoke(t76601, NM(156), SITE(48630), t76602, uint32_t(3)); }); });
}
if (less(t_37133, Value(3.4), 1)) {
(void)({ const Value t76603 = p_37141; ({ const Value t76604[] = {listed({listed({Value((num(wx_37130) - 0.03)), add(wy_37131, Value(0.045))}), listed({gx_37139, add(wy_37131, Value(0.045))})}), TX(2428), Value(0.014)}; invoke(t76603, NM(156), SITE(48631), t76604, uint32_t(3)); }); });
}
return undefined;
}
// function 148478
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_37203 = num(c.fn->held_()[0]); const double y02_37189 = num(c.fn->held_()[1]); const double y12_37190 = num(c.fn->held_()[2]); const Value t_37196 = c.fn->held_()[3]; const Value y_37201 = c.fn->held_()[4]; const double F6_37187 = num(c.fn->held_()[5]);  Value p2_37207 = c[0]; 
return ({ const Value t76704[] = {p2_37207, Value((num((truthy(jack2_37203) ? ({ const Value t76705[] = {Value(y02_37189), Value(y12_37190), ({ const Value t76706[] = {t_37196, Value(7.9), Value(8.4)}; call(G.S21_4622, undefined, t76706, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76705, uint32_t(3)); }) : y_37201)) - F6_37187))}; call(G.boxjack_3736, undefined, t76704, uint32_t(2)); });
}
// function 151034
Value w5289(const Call& c) { (void)c;   const Value G14_37486 = c.fn->held_()[0]; const Value d_37484 = c.fn->held_()[1]; const Value t_37503 = c.fn->held_()[2];  Value p2_37513 = c[0]; 
return f5258(p2_37513, G14_37486, get(d_37484, NM(191), SITE(49131)), t_37503);
}
// sets 156219
Value f5373() { Globals& G = *now_; 
(void)({ Value t77877 = G.strip3_4958; ({ const Value t77876 = get(get(G.S36_4966, NM(2184), SITE(49665)), NM(2186), SITE(49666)); set(t77877, NM(2186), t77876, SITE(49667)); t77876; }); });
Value mic_37811 = (truthy(({ const bool t77883 = G.afoot_4973; t77883 ? Value(t77883) : ({ const bool t77882 = equal(get(G.S36_4966, NM(692), SITE(49669)), Value(2.0)); !t77882 ? Value(t77882) : ({ Value t77879; t77879 = ({ const Value t77881 = ({ Value t77880 = G.ART_1119; element(t77880, get(G.S36_4966, NM(78), SITE(49670))); }); if (t77881.none()) goto L77878; get(t77881, NM(2187), SITE(49671)); }); L77878: t77879; }); }); })) ? Value(0.0) : get(G.S36_4966, NM(692), SITE(49668)));
(void)({ const Value t77884 = G.voice2_4670; ({ const Value t77885[] = {made(SHAPE(948), {get(get(G.S36_4966, NM(557), SITE(49672)), NM(331), SITE(49673)), Value((num(get(G.S36_4966, NM(2189), SITE(49674))) / 0.9))})}; invoke(t77884, NM(150), SITE(49675), t77885, uint32_t(1)); }); });
(void)({ const Value t77886 = G.station4_4950; ({ const Value t77887[] = {made(SHAPE(949), {get(get(G.S36_4966, NM(557), SITE(49676)), NM(2190), SITE(49677)), get(get(G.S36_4966, NM(557), SITE(49678)), NM(90), SITE(49679)), Value((num(get(G.S36_4966, NM(2189), SITE(49680))) / 0.9)), mic_37811})}; invoke(t77886, NM(150), SITE(49681), t77887, uint32_t(1)); }); });
(void)({ const Value t77888 = G.radio2_4951; ({ const Value t77889[] = {made(SHAPE(950), {get(get(G.S36_4966, NM(557), SITE(49682)), NM(2191), SITE(49683)), Value((num(get(G.S36_4966, NM(2189), SITE(49684))) / 0.9)), (truthy(({ const bool t77894 = equal(mic_37811, Value(2.0)); !t77894 ? Value(t77894) : ({ Value t77891; t77891 = ({ const Value t77893 = ({ Value t77892 = G.ART_1119; element(t77892, get(G.S36_4966, NM(78), SITE(49685))); }); if (t77893.none()) goto L77890; get(t77893, NM(425), SITE(49686)); }); L77890: t77891; }); })) ? Value(3.0) : mic_37811)})}; invoke(t77888, NM(150), SITE(49687), t77889, uint32_t(1)); }); });
(void)({ const Value t77895 = G.stand6_4949; ({ const Value t77896[] = {made(SHAPE(951), {Value((({ Value t77897 = get(get(G.S36_4966, NM(557), SITE(49688)), NM(2192), SITE(49689)); (num(t77897) * num(get(G.S36_4966, NM(2189), SITE(49690)))); }) / 0.9)), get(get(G.S36_4966, NM(2193), SITE(49691)), NM(2192), SITE(49692)), mic_37811})}; invoke(t77895, NM(150), SITE(49693), t77896, uint32_t(1)); }); });
(void)({ Value t77899 = G.pa_4948; ({ const bool t77898 = equal(get(get(G.S36_4966, NM(557), SITE(49694)), NM(2194), SITE(49695)), Value(0.0)); set(t77899, NM(820), Value(t77898), SITE(49696)); t77898; }); });
(void)({ const Value t77908 = ({ Arr* t77900 = array(24); spread(t77900, ({ const Value t77901[] = {call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.toSim_3522, undefined, t77901, uint32_t(1)); })); spread(t77900, (truthy(({ const bool t77902 = equal(get(G.S36_4966, NM(988), SITE(49697)), TX(2607)); !t77902 ? Value(t77902) : get(G.S36_4966, NM(395), SITE(49698)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t77900->push(listed({Value(39.0), get(G.S36_4966, NM(1664), SITE(49699))})); t77900->push(listed({Value(26.0), get(get(G.S36_4966, NM(557), SITE(49700)), NM(1115), SITE(49701))})); t77900->push(listed({Value(27.0), get(get(G.S36_4966, NM(557), SITE(49702)), NM(2195), SITE(49703))})); t77900->push(listed({Value(15.0), get(get(G.S36_4966, NM(557), SITE(49704)), NM(1682), SITE(49705))})); t77900->push(listed({Value(18.0), get(get(G.S36_4966, NM(557), SITE(49706)), NM(1824), SITE(49707))})); t77900->push(listed({Value(25.0), Value(((equal(get(G.S36_4966, NM(988), SITE(49710)), TX(2058)) || G.airless_4974) ? 0.0 : ({ Value t77903 = get(get(G.S36_4966, NM(557), SITE(49708)), NM(237), SITE(49709)); (num(t77903) * num(G.thin_4975)); })))})); t77900->push(listed({Value(45.0), (equal(get(G.S36_4966, NM(988), SITE(49713)), TX(2058)) ? Value(0.0) : get(get(G.S36_4966, NM(557), SITE(49711)), NM(385), SITE(49712)))})); t77900->push(listed({Value(84.0), Value(equal(get(G.S36_4966, NM(988), SITE(49714)), TX(2058)))})); t77900->push(listed({Value(85.0), get(get(G.S36_4966, NM(557), SITE(49715)), NM(385), SITE(49716))})); t77900->push(listed({Value(80.0), get(get(G.S36_4966, NM(557), SITE(49717)), NM(57), SITE(49718))})); t77900->push(listed({Value(81.0), get(get(G.S36_4966, NM(557), SITE(49719)), NM(57), SITE(49720))})); t77900->push(listed({Value(82.0), get(get(G.S36_4966, NM(557), SITE(49721)), NM(753), SITE(49722))})); t77900->push(listed({Value(98.0), (equal(get(G.S36_4966, NM(988), SITE(49725)), TX(2058)) ? Value(0.0) : get(get(G.S36_4966, NM(557), SITE(49723)), NM(90), SITE(49724)))})); t77900->push(listed({Value(79.0), Value((G.airless_4974 ? 0.0 : ({ Value t77904 = get(get(G.S36_4966, NM(557), SITE(49726)), NM(390), SITE(49727)); (num(t77904) * num(G.thin_4975)); })))})); t77900->push(listed({Value(87.0), Value(G.aside4_4972)})); t77900->push(listed({Value(78.0), get(get(G.S36_4966, NM(557), SITE(49728)), NM(2016), SITE(49729))})); t77900->push(listed({Value(21.0), (truthy(({ const Value t77906 = ({ const Value t77905 = call(G.racing_4983, undefined, nullptr, uint32_t(0)); !truthy(t77905) ? t77905 : get(get(G.S36_4966, NM(2193), SITE(49732)), NM(2192), SITE(49733)); }); !truthy(t77906) ? t77906 : Value(!truthy(get(G.stand6_4949, NM(1765), SITE(49734)))); })) ? get(get(G.S36_4966, NM(557), SITE(49730)), NM(2192), SITE(49731)) : Value(0.0))})); t77900->push(listed({Value(22.0), (truthy(call(G.racing_4983, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_4966, NM(557), SITE(49735)), NM(2194), SITE(49736)) : Value(0.0))})); t77900->push(listed({Value(4.0), (truthy(({ const bool t77907 = G.afoot_4973; t77907 ? Value(t77907) : get(G.host3_4947, NM(1747), SITE(49738)); })) ? Value(0.0) : get(G.S36_4966, NM(692), SITE(49737)))})); t77900->push(listed({Value(5.0), get(G.S36_4966, NM(2189), SITE(49739))})); t77900->push(listed({Value(2.0), Value((truthy(get(G.S36_4966, NM(2181), SITE(49740))) ? 1.0 : 0.0))})); t77900->push(listed({Value(12.0), get(get(get(G.S36_4966, NM(898), SITE(49741)), NM(1983), SITE(49742)), NM(1918), SITE(49743))})); Value{t77900}; }); ({ const Value t77909[] = {Value(function(w5374, "", 1, {}, 2))}; invoke(t77908, NM(12), SITE(49744), t77909, uint32_t(1)); }); });
return undefined;
}
Value w5373(const Call& c) { (void)c;  return Value(f5373()); }
// set7 156639
Value f5393(Value v_37891, Value key7_37887, Value el2_37886) { Globals& G = *now_; 
(void)({ const Value t78184 = v_37891; put(G.S36_4966, key7_37887, t78184); t78184; });
(void)({ const Value t78185 = get(el2_37886, NM(43), SITE(50030)); ({ const Value t78186[] = {TX(4423), Value(less(v_37891, Value(0.0), 1))}; invoke(t78185, NM(44), SITE(50031), t78186, uint32_t(2)); }); });
(void)({ Value t78188 = get(get(el2_37886, NM(2216), SITE(50032)), NM(46), SITE(50033)); ({ const Value t78187 = add(Value((num(v_37891) * 100.0)), TX(4424)); set(t78188, NM(338), t78187, SITE(50034)); t78187; }); });
(void)({ const Value t78189 = el2_37886; ({ const Value t78190[] = {TX(4425), Value(Jround((num(v_37891) * 100.0)))}; invoke(t78189, NM(2217), SITE(50035), t78190, uint32_t(2)); }); });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5393(const Call& c) { (void)c; const Value key7_37887 = c.fn->held_()[0]; const Value el2_37886 = c.fn->held_()[1]; return Value(f5393(c[0], key7_37887, el2_37886)); }
// function 158082
Value w5426(const Call& c) { (void)c;   const Value used_37945 = c.fn->held_()[0];  Value n3_37948 = c[0]; 
return Value(!truthy(({ const Value t78627 = used_37945; ({ const Value t78628[] = {n3_37948}; invoke(t78627, NM(241), SITE(50469), t78628, uint32_t(1)); }); })));
}
// parts 358
Value w5501(const Call& c) { Globals& G = *now_; (void)c;     Value A3_38148 = c[0]; Value s2_38149 = c[1]; Value key7_38150 = c[2]; 
if (!truthy(A3_38148)) {
return G.START_17;
}
Value M6_38151 = get(A3_38148, NM(1698), SITE(51710)); Value sky2_38152 = get(M6_38151, NM(287), SITE(51711)); double land_38153 = ({ double t79733 = (0.67 * num(({ const Value t79731[] = {get(M6_38151, NM(173), SITE(51712)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t79731, uint32_t(4)); }))); (t79733 + (0.33 * num(({ const Value t79732[] = {get(M6_38151, NM(583), SITE(51713)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t79732, uint32_t(4)); })))); }); bool up6_38154 = less(get(M6_38151, NM(2331), SITE(51714)), Value(0.0), 1);
Value v_38155 = listed({Value((equal(get(M6_38151, NM(2352), SITE(51715)), null) ? 0.0 : 1.0)), Value((up6_38154 ? land_38153 : 0.0)), (up6_38154 ? ({ const Value t79734[] = {get(M6_38151, NM(173), SITE(51716)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t79734, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_38152) ? 0.0 : (truthy(element(get(sky2_38152, NM(107), SITE(51718)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t79735 = get(sky2_38152, NM(2353), SITE(51717)); truthy(t79735) ? t79735 : Value(0.0); })))))), Value((truthy(({ Value t79737; t79737 = ({ const Value t79740 = ({ const Value t79738 = get(M6_38151, NM(1363), SITE(51719)); ({ const Value t79739[] = {key7_38150}; invoke(t79738, NM(147), SITE(51720), t79739, uint32_t(1)); }); }); if (t79740.none()) goto L79736; get(t79740, NM(506), SITE(51721)); }); L79736: t79737; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_38148, NM(32), SITE(51722)), NM(63), SITE(51723)))) {
return ({ const Value t79741 = G.WORDS_16; ({ const Value t79742[] = {Value(function(w5502, "", 2, {v_38155}, 2))}; invoke(t79741, NM(41), SITE(51724), t79742, uint32_t(1)); }); });
}
return ({ const Value t79743 = G.WORDS_16; ({ const Value t79744[] = {Value(function(w5503, "", 2, {v_38155}, 2))}; invoke(t79743, NM(41), SITE(51725), t79744, uint32_t(1)); }); });
}
// trailOf 890
Value w5556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38403 = c[0]; Value o_38404 = c[1]; Value x_38405 = c[2]; Value y_38406 = c[3]; Value m3_38407 = c[4]; Value lit6_38408 = c[5]; 
if (((less(get(o_38404, NM(11), SITE(52137)), Value(8.0), 1) && less(get(o_38404, NM(141), SITE(52138)), Value(14.0), 1)) && less(get(get(K_38403, NM(91), SITE(52139)), NM(463), SITE(52140)), Value(0.3), 0))) {
(void)({ const Value t80289 = self; ({ const Value t80290[] = {K_38403, Value(({ Value t80292 = get(o_38404, NM(81), SITE(52141)); (num(t80292) - (({ Value t80291 = get(o_38404, NM(85), SITE(52142)); (num(t80291) * num(get(o_38404, NM(11), SITE(52143)))); }) * 0.5)); })), Value(({ Value t80293 = get(o_38404, NM(141), SITE(52144)); (num(t80293) * num(get(o_38404, NM(85), SITE(52145)))); })), Value(5.0), Value(({ double t80294 = (num(get(K_38403, NM(154), SITE(52146))) / num(m3_38407)); (t80294 - num(get(K_38403, NM(249), SITE(52147)))); })), Value(0.5)}; invoke(t80289, NM(2368), SITE(52148), t80290, uint32_t(6)); }); });
}
const Value t80295 = K_38403; needObject(t80295); Value c2_38409 = get(t80295, NM(99), SITE(52149)); Value css11_38410 = get(t80295, NM(188), SITE(52150)); Value L2_38411 = get(t80295, NM(190), SITE(52151));
if (((!truthy(lit6_38408) || !truthy(get(self, NM(1427), SITE(52152)))) || less(get(L2_38411, NM(179), SITE(52153)), Value(0.25), 0))) {
return undefined;
}
double rel_38412 = ({ Value t80297 = get(K_38403, NM(1373), SITE(52154)); (num(t80297) - ({ Value t80296 = get(o_38404, NM(85), SITE(52155)); (num(t80296) * num(get(o_38404, NM(141), SITE(52156)))); })); }); Value l_38413 = ({ const Value t80298[] = {Value(((rel_38412 * num(get(self, NM(1427), SITE(52157)))) * num(m3_38407))), Value((-170.0)), Value(170.0)}; call(G.clamp_25, undefined, t80298, uint32_t(3)); });
if ((std::fabs(num(l_38413)) < 5.0)) {
return undefined;
}
double a2_38414 = ({ double t80300 = Jmin(0.75, num(get(L2_38411, NM(179), SITE(52158)))); (t80300 * num(({ const Value t80299[] = {Value((std::fabs(num(l_38413)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp_25, undefined, t80299, uint32_t(3)); }))); });
for (Walk t80301((less(get(o_38404, NM(85), SITE(52162)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_38403, NM(1295), SITE(52159)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_38403, NM(1293), SITE(52160)), Value(2.0)}), listed({Value((-0.49)), get(K_38403, NM(1295), SITE(52161)), Value(1.4)})}))); t80301.next();) { const Value t80302 = listOf(t80301.now()); Value e_38415 = element(t80302, 0.0); Value col_38416 = element(t80302, 1.0); Value w_38417 = element(t80302, 2.0);
(void)({ const Value t80303 = self; ({ const Value t80304[] = {c2_38409, css11_38410, add(x_38405, Value((({ double t80305 = (num(get(o_38404, NM(85), SITE(52163))) * num(e_38415)); (t80305 * num(get(o_38404, NM(11), SITE(52164)))); }) * num(m3_38407)))), Value((num(y_38406) - (0.72 * num(m3_38407)))), l_38413, col_38416, Value((a2_38414 * (less(e_38415, Value(0.0), 1) ? 0.8 : 1.0))), w_38417}; invoke(t80303, NM(195), SITE(52165), t80304, uint32_t(8)); }); });
}
return undefined;
}
// function 1580
Value w5617(const Call& c) { (void)c;     const Value t81149 = listOf(c[0]); Value n3_38776 = element(t81149, 0.0); Value l_38777 = element(t81149, 1.0); 
return ({ Arr* t81150 = array(2); t81150->push(made(SHAPE(869), {n3_38776})); spread(t81150, ({ const Value t81151 = l_38777; ({ const Value t81152[] = {Value(function(w5618, "", 1, {}, 2))}; invoke(t81151, NM(41), SITE(52943), t81152, uint32_t(1)); }); })); Value{t81150}; });
}
// at11 1707
Value f5642(Value i_38867, Value row7_38861, Value cw_38862, Value h4_38859, double ch2_38863, double L2_38860, Value w_38858, double y02_38864) { 
return (truthy(row7_38861) ? listed({Value((num(i_38867) * num(add(cw_38862, Value(14.0))))), Value((num(h4_38859) - ch2_38863))}) : listed({Value((less(i_38867, Value(L2_38860), 0) ? 0.0 : (num(w_38858) - num(cw_38862)))), Value((y02_38864 + (num((less(i_38867, Value(L2_38860), 0) ? i_38867 : Value((num(i_38867) - L2_38860)))) * ch2_38863)))}));
}
// constructor 1807
Value w5655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38955 = c[0]; 
(void)({ const Value t81456 = ({ const Value t81455[] = {el2_38955}; construct(G.Surface_129, t81455, uint32_t(1)); }); set(self, NM(81), t81456, SITE(53199)); t81456; });
(void)({ const Value t81457 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81457, SITE(53200)); t81457; });
(void)({ const double t81458 = 1100.0; set(self, NM(86), Value(t81458), SITE(53201)); t81458; });
(void)({ const Value t81459 = listed({TX(4721), TX(4722), TX(4723), TX(4490), TX(4501)}); set(self, NM(415), t81459, SITE(53202)); t81459; });
(void)({ const Value t81460 = Value(object()); set(self, NM(2415), t81460, SITE(53203)); t81460; });
(void)({ const Value t81461 = self; invoke(t81461, NM(149), SITE(53204), nullptr, uint32_t(0)); });
return self;
}
// X 1941
Value w5675(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_39033 = c.fn->held_()[0];  Value r_39041 = c[0]; 
return Value(((num(r_39041) / num(get(self, NM(2417), SITE(53393)))) * num(w_39033)));
}
// back 2226
Value w5713(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39126 = c.fn->held_()[0];  Value p_39253 = c[0]; Value S37_39254 = c[1]; 
(void)({ const Value t82058 = p_39253; ({ const Value t82059[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4854), TX(4855), Value(1.3)}; invoke(t82058, NM(242), SITE(53658), t82059, uint32_t(5)); }); });
(void)({ const Value t82060 = p_39253; ({ const Value t82061[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4856)}; invoke(t82060, NM(2442), SITE(53659), t82061, uint32_t(5)); }); });
(void)({ const Value t82062 = p_39253; ({ const Value t82063[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4812)}; invoke(t82062, NM(207), SITE(53660), t82063, uint32_t(4)); }); });
(void)({ const Value t82064 = p_39253; ({ const Value t82065[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t82066 = p_39253; ({ const Value t82067[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t82066, NM(1016), SITE(53661), t82067, uint32_t(3)); }); })}; invoke(t82064, NM(306), SITE(53662), t82065, uint32_t(5)); }); });
(void)({ const Value t82068 = p_39253; ({ const Value t82069[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4857), TX(4858)}; invoke(t82068, NM(650), SITE(53663), t82069, uint32_t(5)); }); });
(void)({ const Value t82070 = p_39253; ({ const Value t82071[] = {S37_39254, Value(88.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4859), TX(4859), TX(4860)}), TX(4861)})}; invoke(t82070, NM(2431), SITE(53664), t82071, uint32_t(3)); }); });
(void)({ const Value t82072 = p_39253; ({ const Value t82073[] = {S37_39254, Value(63.0), Value(14.5), TX(4859), made(SHAPE(1021), {ITAL_39126, TX(4791)})}; invoke(t82072, NM(2432), SITE(53665), t82073, uint32_t(5)); }); });
(void)({ const Value t82074 = p_39253; ({ const Value t82075[] = {add(TX(4862), get(S37_39254, NM(2433), SITE(53666))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4863)}; invoke(t82074, NM(565), SITE(53667), t82075, uint32_t(5)); }); });
(void)({ const Value t82076 = p_39253; ({ const Value t82077[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4864), TX(4865)}; invoke(t82076, NM(204), SITE(53668), t82077, uint32_t(7)); }); });
Value names6_39255 = listed({TX(4866), TX(4867), TX(4868), TX(4869), TX(4870)});
(void)({ const Value t82078 = get(self, NM(176), SITE(53669)); ({ const Value t82079[] = {Value(function(w5714, "", 2, {p_39253, names6_39255}, 2))}; invoke(t82078, NM(12), SITE(53670), t82079, uint32_t(1)); }); });
{ double i_39259 = 0.0;
for (; (i_39259 < 3.0); (i_39259 = (i_39259 + 1.0))) {
{
(void)({ const Value t82081 = p_39253; ({ const Value t82082[] = {Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value(4.6), ({ const Value t82083 = p_39253; ({ const Value t82084[] = {Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value(5.0)}; invoke(t82083, NM(2443), SITE(53671), t82084, uint32_t(3)); }); })}; invoke(t82081, NM(207), SITE(53672), t82082, uint32_t(4)); }); });
(void)({ const Value t82085 = p_39253; ({ const Value t82086[] = {TX(1520), Value(2.4), Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value((84.0 + (i_39259 * 17.0))), Value(77.0)}; invoke(t82085, NM(195), SITE(53673), t82086, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 2285
Value w5720(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value p_39275 = c.fn->held_()[1];  Value f3_39280 = c[0]; Value i_39281 = c[1]; 
double x_39282 = ({ double t82174 = ((-119.0) + (num(i_39281) * 66.0)); (t82174 + (40.0 * num(({ const Value t82173[] = {f3_39280}; call(clamp50_39112, undefined, t82173, uint32_t(1)); })))); });
(void)({ const Value t82175 = p_39275; ({ const Value t82176[] = {TX(4896), Value(2.4), Value(x_39282), Value(71.0), Value(x_39282), Value(83.0)}; invoke(t82175, NM(195), SITE(53721), t82176, uint32_t(6)); }); });
return undefined;
}
// live 2532
Value w5735(const Call& c) { (void)c;   const Value U2_39121 = c.fn->held_()[0]; const Value oilT2_39114 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value num22_39119 = c.fn->held_()[5];  Value p_39387 = c[0]; Value S37_39388 = c[1]; Value D9_39389 = c[2]; Value v_39390 = c[3]; 
Value t_39391 = get(v_39390, NM(93), SITE(53912)); Value W6_39392 = TX(2516); Value dim6_39393 = TX(4991);
if (truthy(get(v_39390, NM(171), SITE(53913)))) {
{
(void)({ const Value t82517 = listed({listed({TX(3546), glue({Value(Jround(num(({ const Value t82507 = U2_39121; ({ const Value t82508[] = {TX(4561), ({ const Value t82509 = get(t_39391, NM(2179), SITE(53914)); !t82509.none() ? t82509 : Value(20.0); })}; invoke(t82507, NM(266), SITE(53915), t82508, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82510[] = {t_39391}; call(oilT2_39114, undefined, t82510, uint32_t(1)); })}), listed({TX(4755), glue({Value(Jround(num(({ const Value t82511 = U2_39121; ({ const Value t82512[] = {TX(4561), ({ const Value t82513 = get(t_39391, NM(2437), SITE(53916)); !t82513.none() ? t82513 : Value(20.0); })}; invoke(t82511, NM(266), SITE(53917), t82512, uint32_t(2)); }); })))), TX(4668)}), ({ const Value t82514[] = {t_39391}; call(water5_39115, undefined, t82514, uint32_t(1)); })}), listed({TX(4751), glue({Value(Jround((100.0 * num(({ const Value t82515[] = {t_39391, D9_39389}; call(fuel2_39116, undefined, t82515, uint32_t(2)); }))))), TX(4424)}), ({ const Value t82516[] = {t_39391, D9_39389}; call(fuel2_39116, undefined, t82516, uint32_t(2)); })})}); ({ const Value t82518[] = {Value(function(w5736, "", 2, {p_39387, dim6_39393, W6_39392, clamp50_39112}, 2))}; invoke(t82517, NM(12), SITE(53918), t82518, uint32_t(1)); }); });
(void)({ const Value t82519 = p_39387; ({ const Value t82520[] = {TX(4992), Value(115.5), Value((-32.0)), Value(7.0), dim6_39393, made(SHAPE(1038), {Value(32.0), Value(9.0)})}; invoke(t82519, NM(565), SITE(53919), t82520, uint32_t(6)); }); });
}
}
(void)({ const Value t82521 = p_39387; ({ const Value t82522[] = {get(v_39390, NM(57), SITE(53920)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t82523 = v_39390; ({ const Value t82524[] = {W6_39392, TX(4993)}; invoke(t82523, NM(196), SITE(53921), t82524, uint32_t(2)); }); }), made(SHAPE(1039), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t82521, NM(2430), SITE(53922), t82522, uint32_t(6)); }); });
(void)({ const Value t82525[] = {p_39387, get(v_39390, NM(867), SITE(53923)), Value(115.5), Value(27.0), Value(17.0), W6_39392, Value(32.0)}; call(num22_39119, undefined, t82525, uint32_t(7)); });
(void)({ const Value t82526 = p_39387; ({ const Value t82527[] = {get(v_39390, NM(2439), SITE(53924)), Value(115.5), Value(42.0), Value(7.0), dim6_39393, made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t82526, NM(60), SITE(53925), t82527, uint32_t(6)); }); });
(void)({ const Value t82528 = p_39387; ({ const Value t82529[] = {Value(0.0), Value((-2.0)), ({ const Value t82530 = p_39387; ({ const Value t82531[] = {S37_39388, get(v_39390, NM(28), SITE(53926))}; invoke(t82530, NM(1353), SITE(53927), t82531, uint32_t(2)); }); }), TX(4797), Value(77.0), Value(5.0), ({ const Value t82532 = p_39387; ({ const Value t82533[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(252), TX(4994)}; invoke(t82532, NM(1031), SITE(53928), t82533, uint32_t(6)); }); }), Value(13.0)}; invoke(t82528, NM(522), SITE(53929), t82529, uint32_t(8)); }); });
(void)({ const Value t82534 = p_39387; ({ const Value t82535[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(4995)}; invoke(t82534, NM(207), SITE(53930), t82535, uint32_t(4)); }); });
(void)({ const Value t82536 = p_39387; ({ const Value t82537[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(4996)}; invoke(t82536, NM(306), SITE(53931), t82537, uint32_t(5)); }); });
return undefined;
}
// live 2643
Value w5741(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value LEAN4_39125 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39442 = c[0]; Value S37_39443 = c[1]; Value D9_39444 = c[2]; Value v_39445 = c[3]; 
Value t_39446 = get(v_39445, NM(93), SITE(54001)); Value R3_39447 = TX(5027);
(void)({ const Value t82676 = p_39442; ({ const Value t82677[] = {Value(120.0), Value((-17.0)), ({ const Value t82678[] = {Value(((-52.0) + (104.0 * num(({ const Value t82679[] = {({ const Value t82680[] = {t_39446}; call(water5_39115, undefined, t82680, uint32_t(1)); })}; call(clamp50_39112, undefined, t82679, uint32_t(1)); })))))}; call(clk2_39110, undefined, t82678, uint32_t(1)); }), TX(915), Value(25.0), Value(2.0), R3_39447, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82676, NM(522), SITE(54002), t82677, uint32_t(9)); }); });
(void)({ const Value t82681 = p_39442; ({ const Value t82682[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5014)}; invoke(t82681, NM(207), SITE(54003), t82682, uint32_t(4)); }); });
(void)({ const Value t82683 = p_39442; ({ const Value t82684[] = {Value(120.0), Value(36.0), ({ const Value t82685[] = {Value(((-52.0) + (104.0 * num(({ const Value t82686[] = {t_39446, D9_39444}; call(fuel2_39116, undefined, t82686, uint32_t(2)); })))))}; call(clk2_39110, undefined, t82685, uint32_t(1)); }), TX(915), Value(25.0), Value(2.0), R3_39447, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t82683, NM(522), SITE(54004), t82684, uint32_t(9)); }); });
(void)({ const Value t82687 = p_39442; ({ const Value t82688[] = {Value(120.0), Value(36.0), Value(4.6), TX(5014)}; invoke(t82687, NM(207), SITE(54005), t82688, uint32_t(4)); }); });
if (truthy(get(v_39445, NM(171), SITE(54006)))) {
{
(void)({ const Value t82689 = p_39442; ({ const Value t82690[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5028)}; invoke(t82689, NM(227), SITE(54007), t82690, uint32_t(5)); }); });
(void)({ const Value t82691 = get(p_39442, NM(0), SITE(54008)); invoke(t82691, NM(54), SITE(54009), nullptr, uint32_t(0)); });
(void)({ const Value t82692 = get(p_39442, NM(0), SITE(54010)); ({ const Value t82693[] = {Value((-118.0)), Value(80.5)}; invoke(t82692, NM(153), SITE(54011), t82693, uint32_t(2)); }); });
(void)({ const Value t82694 = get(p_39442, NM(0), SITE(54012)); ({ const Value t82695[] = {Value((-0.16))}; invoke(t82694, NM(526), SITE(54013), t82695, uint32_t(1)); }); });
(void)({ const Value t82696 = p_39442; ({ const Value t82697[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5029)}; invoke(t82696, NM(227), SITE(54014), t82697, uint32_t(5)); }); });
(void)({ const Value t82698 = get(p_39442, NM(0), SITE(54015)); invoke(t82698, NM(61), SITE(54016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t82699 = p_39442; ({ const Value t82700[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(4849), ({ const Value t82701 = get(v_39445, NM(171), SITE(54017)); !truthy(t82701) ? t82701 : Value(!truthy(get(t_39446, NM(2178), SITE(54018)))); }), TX(4850)}; invoke(t82699, NM(217), SITE(54019), t82700, uint32_t(6)); }); });
(void)f5693(p_39442, get(v_39445, NM(867), SITE(54020)), Value(28.0), Value(30.0), 14.0, 3.0, TX(4776), TX(4782), SOFT7_39127);
(void)({ const Value t82702 = p_39442; ({ const Value t82703[] = {get(v_39445, NM(57), SITE(54021)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t82704 = v_39445; ({ const Value t82705[] = {TX(5014), TX(5030)}; invoke(t82704, NM(196), SITE(54022), t82705, uint32_t(2)); }); }), ({ Obj* t82706 = object(2); copyInto(t82706, LEAN4_39125); t82706->put(NM(2400), Value(20.0)); Value{t82706}; })}; invoke(t82702, NM(2430), SITE(54023), t82703, uint32_t(6)); }); });
for (Walk t82707(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t82709[] = {Value(((-126.0) + (252.0 * num(f5698(v_39445, f5694(D9_39444), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82709, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t82710 = p_39442; ({ const Value t82711[] = {S37_39443, get(v_39445, NM(28), SITE(54024))}; invoke(t82710, NM(1353), SITE(54025), t82711, uint32_t(2)); }); })})})); t82707.next();) { const Value t82708 = listOf(t82707.now()); Value x_39448 = element(t82708, 0.0); Value y_39449 = element(t82708, 1.0); Value w_39450 = element(t82708, 2.0);
{
(void)({ const Value t82712 = p_39442; ({ const Value t82713[] = {x_39448, y_39449, w_39450, TX(4797), Value(51.0), Value(4.0), R3_39447, Value(0.0)}; invoke(t82712, NM(522), SITE(54026), t82713, uint32_t(8)); }); });
(void)({ const Value t82714 = p_39442; ({ const Value t82715[] = {x_39448, y_39449, Value(9.5), TX(1514)}; invoke(t82714, NM(207), SITE(54027), t82715, uint32_t(4)); }); });
(void)({ const Value t82716 = p_39442; ({ const Value t82717[] = {x_39448, y_39449, Value(9.5), Value(1.0), TX(5031)}; invoke(t82716, NM(306), SITE(54028), t82717, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2992
Value w5769(const Call& c) { (void)c;   const Value p_39630 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value W6_39636 = c.fn->held_()[2];  const Value t83189 = listOf(c[0]); Value X_39640 = element(t83189, 0.0); Value f3_39641 = element(t83189, 1.0); Value q2_39642 = element(t83189, 2.0); Value d_39643 = element(t83189, 3.0); 
return ({ const Value t83190 = p_39630; ({ const Value t83191[] = {Value((num(X_39640) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t83192[] = {f3_39641}; call(clamp50_39112, undefined, t83192, uint32_t(1)); })))), Value(5.0), ((less(d_39643, Value(0.0), 0) ? less(f3_39641, q2_39642, 0) : less(f3_39641, q2_39642, 1)) ? TX(5116) : W6_39636)}; invoke(t83190, NM(227), SITE(54318), t83191, uint32_t(5)); }); });
}
// function 3717
Value w5832(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40109 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40114 = c.fn->held_()[3]; const Value hub2_40115 = c.fn->held_()[4];  Value f3_40116 = c[0]; Value i_40117 = c[1]; 
const Value t84321 = listOf(element(get(self, NM(1121), SITE(54955)), i_40117)); Value X_40118 = element(t84321, 0.0); Value y_40119 = element(t84321, 1.0);
(void)({ const Value t84322 = p_40109; ({ const Value t84323[] = {X_40118, y_40119, ({ const Value t84324[] = {Value(((-120.0) + (240.0 * num(({ const Value t84325[] = {f3_40116, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84325, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84324, uint32_t(1)); }), TX(4797), Value(22.0), Value(2.0), N8_40114, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84322, NM(522), SITE(54956), t84323, uint32_t(9)); }); });
(void)({ const Value t84326 = p_40109; ({ const Value t84327[] = {X_40118, y_40119, Value(5.0), hub2_40115}; invoke(t84326, NM(207), SITE(54957), t84327, uint32_t(4)); }); });
(void)({ const Value t84328 = p_40109; ({ const Value t84329[] = {X_40118, y_40119, Value(5.0), Value(0.7), TX(5215)}; invoke(t84328, NM(306), SITE(54958), t84329, uint32_t(5)); }); });
return undefined;
}
// live 5438
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value p_40893 = c[0]; Value S37_40894 = c[1]; Value D9_40895 = c[2]; Value v_40896 = c[3]; 
Value x_40897 = get(p_40893, NM(0), SITE(56013));
(void)({ const Value t86001 = x_40897; invoke(t86001, NM(54), SITE(56014), nullptr, uint32_t(0)); });
(void)({ const Value t86002 = x_40897; invoke(t86002, NM(132), SITE(56015), nullptr, uint32_t(0)); });
(void)({ const Value t86003 = x_40897; ({ const Value t86004[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t86003, NM(227), SITE(56016), t86004, uint32_t(4)); }); });
(void)({ const Value t86005 = x_40897; ({ const Value t86006[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_166), Value(true)}; invoke(t86005, NM(146), SITE(56017), t86006, uint32_t(6)); }); });
(void)({ const Value t86007 = x_40897; invoke(t86007, NM(254), SITE(56018), nullptr, uint32_t(0)); });
for (Walk t86008(listed({listed({Value((-1.0)), ({ const Value t86010[] = {get(v_40896, NM(93), SITE(56019))}; call(G.oilT_178, undefined, t86010, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t86011 = get(v_40896, NM(1739), SITE(56020)); (num(t86011) / num(get(get(D9_40895, NM(898), SITE(56021)), NM(2165), SITE(56022)))); })))})})); t86008.next();) { const Value t86009 = listOf(t86008.now()); Value m3_40898 = element(t86009, 0.0); Value f3_40899 = element(t86009, 1.0);
(void)({ const Value t86012 = p_40893; ({ const Value t86013[] = {Value((num(m3_40898) * 89.0)), Value(5.0), ({ const Value t86014[] = {Value((less(m3_40898, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t86015[] = {f3_40899}; call(G.clamp3_167, undefined, t86015, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t86016[] = {f3_40899}; call(G.clamp3_167, undefined, t86016, uint32_t(1)); })))))))}; call(G.clk_168, undefined, t86014, uint32_t(1)); }), TX(4826), Value(50.0), Value(3.6), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86012, NM(522), SITE(56023), t86013, uint32_t(9)); }); });
}
(void)({ const Value t86017 = x_40897; invoke(t86017, NM(61), SITE(56024), nullptr, uint32_t(0)); });
(void)({ const Value t86018 = p_40893; ({ const Value t86019[] = {get(v_40896, NM(57), SITE(56025)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t86020 = v_40896; ({ const Value t86021[] = {TX(5505), TX(5506)}; invoke(t86020, NM(196), SITE(56026), t86021, uint32_t(2)); }); }), TX(5507), made(SHAPE(1024), {Value(18.0)})}; invoke(t86018, NM(2438), SITE(56027), t86019, uint32_t(7)); }); });
(void)({ const Value t86022 = p_40893; ({ const Value t86023[] = {get(v_40896, NM(867), SITE(56028)), Value(12.0), Value(60.0), Value(14.0), TX(5505), TX(5507), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86022, NM(2438), SITE(56029), t86023, uint32_t(7)); }); });
(void)({ const Value t86024 = p_40893; ({ const Value t86025[] = {get(v_40896, NM(2439), SITE(56030)), Value(12.0), Value(72.4), Value(6.4), TX(5508), made(SHAPE(1026), {Value(1.0), Value(32.0)})}; invoke(t86024, NM(60), SITE(56031), t86025, uint32_t(6)); }); });
(void)({ const Value t86026 = p_40893; ({ const Value t86027[] = {Value(0.0), Value(0.0), ({ const Value t86028 = p_40893; ({ const Value t86029[] = {S37_40894, get(v_40896, NM(28), SITE(56032))}; invoke(t86028, NM(1353), SITE(56033), t86029, uint32_t(2)); }); }), TX(4826), Value(85.0), Value(5.0), TX(5504), Value(0.0)}; invoke(t86026, NM(522), SITE(56034), t86027, uint32_t(8)); }); });
(void)({ const Value t86030 = p_40893; ({ const Value t86031[] = {Value(0.0), Value(0.0), Value(17.0), TX(4803)}; invoke(t86030, NM(207), SITE(56035), t86031, uint32_t(4)); }); });
(void)({ const Value t86032 = p_40893; ({ const Value t86033[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4946)}; invoke(t86032, NM(306), SITE(56036), t86033, uint32_t(5)); }); });
return undefined;
}
// bend 5914
Value w5988(const Call& c) { (void)c;     Value r_41076 = c[0]; 
return (less(r_41076, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 6495
Value w6038(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41327 = c.fn->held_()[0]; const Value S37_41328 = c.fn->held_()[1];  Value i_41333 = c[0]; Value f3_41334 = c[1]; 
return ({ const Value t87597 = self; ({ const Value t87598[] = {p_41327, f3_41334, (({ double t87599 = (num(f3_41334) * num(get(S37_41328, NM(252), SITE(57007)))); less(Value(t87599), get(S37_41328, NM(1067), SITE(57008)), 3); }) ? TX(5807) : TX(5808))}; invoke(t87597, NM(1564), SITE(57009), t87598, uint32_t(3)); }); });
}
// live 6727
Value w6074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41456 = c[0]; Value S37_41457 = c[1]; Value D9_41458 = c[2]; Value v_41459 = c[3]; 
Value e_41460 = ({ const Value t87909 = self; ({ const Value t87910[] = {({ const Value t87911[] = {Value(({ Value t87912 = get(v_41459, NM(28), SITE(57225)); (num(t87912) / num(get(S37_41457, NM(252), SITE(57226)))); }))}; call(G.clamp3_167, undefined, t87911, uint32_t(1)); })}; invoke(t87909, NM(76), SITE(57227), t87910, uint32_t(1)); }); });
(void)({ const Value t87913 = p_41456; ({ const Value t87914[] = {Value((-139.0)), Value((-7.0)), add(e_41460, Value(139.0)), Value(20.0), ({ const Value t87915 = p_41456; ({ const Value t87916[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5870), TX(5439), TX(5871)}; invoke(t87915, NM(1031), SITE(57228), t87916, uint32_t(7)); }); })}; invoke(t87913, NM(227), SITE(57229), t87914, uint32_t(5)); }); });
(void)({ const Value t87917 = p_41456; ({ const Value t87918[] = {TX(5872), Value(1.4), e_41460, Value((-7.0)), e_41460, Value(13.0)}; invoke(t87917, NM(195), SITE(57230), t87918, uint32_t(6)); }); });
(void)({ const Value t87919 = p_41456; ({ const Value t87920[] = {get(v_41459, NM(57), SITE(57231)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t87921 = v_41459; ({ const Value t87922[] = {TX(5866), TX(5873)}; invoke(t87921, NM(196), SITE(57232), t87922, uint32_t(2)); }); }), ({ Obj* t87923 = object(2); copyInto(t87923, G.SANS_189); t87923->put(NM(2400), Value(20.0)); Value{t87923}; })}; invoke(t87919, NM(2430), SITE(57233), t87920, uint32_t(6)); }); });
(void)({ const Value t87924 = p_41456; ({ const Value t87925[] = {get(v_41459, NM(867), SITE(57234)), Value(15.5), Value(41.0), Value(17.0), TX(5866), ({ Obj* t87926 = object(2); copyInto(t87926, G.SANS_189); t87926->put(NM(2400), Value(52.0)); Value{t87926}; })}; invoke(t87924, NM(2430), SITE(57235), t87925, uint32_t(6)); }); });
(void)({ const Value t87927 = p_41456; ({ const Value t87928[] = {get(v_41459, NM(2439), SITE(57236)), Value(64.0), Value(47.0), Value(9.0), TX(5868), made(SHAPE(1024), {Value(34.0)})}; invoke(t87927, NM(60), SITE(57237), t87928, uint32_t(6)); }); });
return undefined;
}
// function 6834
Value w6086(const Call& c) { (void)c;   const Value p_41500 = c.fn->held_()[0]; const Value f3_41504 = c.fn->held_()[1];  Value i_41507 = c[0]; Value q2_41508 = c[1]; 
return ({ const Value t88068 = p_41500; ({ const Value t88069[] = {Value((78.0 + (num(i_41507) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_41508, f3_41504, 0) ? TX(5892) : TX(5886))}; invoke(t88068, NM(227), SITE(57328), t88069, uint32_t(5)); }); });
}
// words 7872
Value w6146(const Call& c) { (void)c;     Value t_41803 = c[0]; 
return ({ const Value t88791[] = {({ const Value t88793 = ({ const Value t88792 = t_41803; invoke(t88792, NM(1025), SITE(57943), nullptr, uint32_t(0)); }); ({ const Value t88794[] = {regex(TX(1372), "")}; invoke(t88793, NM(45), SITE(57944), t88794, uint32_t(1)); }); })}; construct(global(NM(428), SITE(57945)), t88791, uint32_t(1)); });
}
// function 9704
Value w6259(const Call& c) { (void)c;   const double X_42397 = num(c.fn->held_()[0]);  Value q2_42399 = c[0]; 
return Value(((equal(get(q2_42399, NM(9), SITE(58911)), TX(97)) && (X_42397 > (num(get(q2_42399, NM(81), SITE(58912))) - 40.0))) && less(Value(X_42397), add(get(q2_42399, NM(82), SITE(58913)), Value(40.0)), 0)));
}
// strandkorb 9958
Value w6274(const Call& c) { Globals& G = *now_; (void)c;     Value K_42480 = c[0]; Value q2_42481 = c[1]; Value T4_42482 = c[2]; 
if (less(get(get(K_42480, NM(91), SITE(58973)), NM(70), SITE(58974)), Value(9.0), 0)) {
return undefined;
}
double n3_42483 = (5.0 + double(i32((num(({ const Value t90206 = T4_42482; ({ const Value t90207[] = {Value(1.0)}; invoke(t90206, NM(97), SITE(58975), t90207, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42484 = 0.0;
for (; (e_42484 < n3_42483); (e_42484 = (e_42484 + 1.0))) {
{
Value X_42485 = ({ Value t90211 = ({ Value t90209 = get(T4_42482, NM(76), SITE(58976)); add(t90209, Value(((e_42484 - (n3_42483 / 2.0)) * 4.4))); }); add(t90211, Value((2.0 * num(({ const Value t90210[] = {get(q2_42481, NM(78), SITE(58977)), Value(e_42484)}; call(G.hash_29, undefined, t90210, uint32_t(2)); }))))); }); const Value t90214 = listOf(({ const Value t90212 = T4_42482; ({ const Value t90213[] = {X_42485}; invoke(t90212, NM(6), SITE(58978), t90213, uint32_t(1)); }); })); Value x_42486 = element(t90214, 0.0); Value y_42487 = element(t90214, 1.0); double m3_42488 = (num(get(T4_42482, NM(191), SITE(58979))) * 1.1); Value P14_42489 = ({ const Value t90215[] = {K_42480, x_42486, y_42487, Value(m3_42488), get(T4_42482, NM(196), SITE(58980)), Value((less(({ const Value t90216[] = {get(q2_42481, NM(78), SITE(58981)), Value(e_42484), Value(1.0)}; call(G.hash_29, undefined, t90216, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_333, undefined, t90215, uint32_t(6)); }); Value stripe_42490 = ({ Value t90218 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t90218, double(i32((num(({ const Value t90217[] = {get(q2_42481, NM(78), SITE(58982)), Value(e_42484), Value(2.0)}; call(G.hash_29, undefined, t90217, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t90219 = 0.8; set(get(K_42480, NM(99), SITE(58983)), NM(135), Value(t90219), SITE(58984)); t90219; });
(void)({ const Value t90220 = P14_42489; ({ const Value t90221[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t90222 = T4_42482; ({ const Value t90223[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t90222, NM(134), SITE(58985), t90223, uint32_t(1)); }); })}; invoke(t90220, NM(203), SITE(58986), t90221, uint32_t(2)); }); });
(void)({ const Value t90224 = P14_42489; ({ const Value t90225[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t90226 = T4_42482; ({ const Value t90227[] = {stripe_42490}; invoke(t90226, NM(134), SITE(58987), t90227, uint32_t(1)); }); })}; invoke(t90224, NM(203), SITE(58988), t90225, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 10202
Value w6297(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42605 = c[0]; Value r_42606 = c[1]; Value s2_42607 = c[2]; 
Value q2_42608 = (less(({ const Value t90600[] = {Value(1.0)}; call(r_42606, undefined, t90600, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_352 : G.SAND_349);
(void)({ const Value t90601 = P14_42605; ({ const Value t90602[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_42608}; invoke(t90601, NM(204), SITE(59150), t90602, uint32_t(5)); }); });
(void)({ const Value t90603 = P14_42605; ({ const Value t90604[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t90605 = P14_42605; ({ const Value t90606[] = {G.TILE2_356}; invoke(t90605, NM(209), SITE(59151), t90606, uint32_t(1)); }); })}; invoke(t90603, NM(203), SITE(59152), t90604, uint32_t(2)); }); });
(void)({ const Value t90607[] = {P14_42605, ({ const Value t90608 = global(NM(126), SITE(59153)); ({ const Value t90609[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w6298, "", 2, {}, 2))}; invoke(t90608, NM(127), SITE(59154), t90609, uint32_t(2)); }); }), G.DARK_365}; call(G.gothic_364, undefined, t90607, uint32_t(3)); });
(void)({ const Value t90610[] = {P14_42605, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_42607, Value(0.3)}; call(G.win_359, undefined, t90610, uint32_t(9)); });
(void)({ const Value t90611 = P14_42605; ({ const Value t90612[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_42608}; invoke(t90611, NM(203), SITE(59155), t90612, uint32_t(2)); }); });
(void)({ const Value t90613 = P14_42605; ({ const Value t90614[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t90615 = P14_42605; ({ const Value t90616[] = {G.TILE2_356}; invoke(t90615, NM(209), SITE(59156), t90616, uint32_t(1)); }); })}; invoke(t90613, NM(203), SITE(59157), t90614, uint32_t(2)); }); });
(void)({ const Value t90617 = P14_42605; ({ const Value t90618[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90617, NM(204), SITE(59158), t90618, uint32_t(5)); }); });
(void)({ const Value t90619 = P14_42605; ({ const Value t90620[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t90619, NM(204), SITE(59159), t90620, uint32_t(5)); }); });
(void)({ const Value t90621[] = {P14_42605, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90621, uint32_t(7)); });
(void)({ const Value t90622[] = {P14_42605, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross_360, undefined, t90622, uint32_t(4)); });
return undefined;
}
// high4 11686
double f6422(double u_43370, Value i_43362) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_43370)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t92529[] = {get(i_43362, NM(72), SITE(60470)), Value(4.0), Value((u_43370 * 5.0))}; call(G.noise_30, undefined, t92529, uint32_t(3)); }))) * (1.0 - (u_43370 * u_43370))));
}
// anglers 12616
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value K_43755 = c[0]; Value q2_43756 = c[1]; Value T4_43757 = c[2]; 
const Value t93906 = K_43755; needObject(t93906); Value c2_43758 = get(t93906, NM(99), SITE(61540)); Value css11_43759 = get(t93906, NM(188), SITE(61541)); Value L2_43760 = get(t93906, NM(190), SITE(61542)); const Value t93907 = T4_43757; needObject(t93907); Value m3_43761 = get(t93907, NM(191), SITE(61543));
{
const Value t93910 = listOf(({ const Value t93908 = T4_43757; ({ const Value t93909[] = {add(get(q2_43756, NM(81), SITE(61544)), Value(6.0))}; invoke(t93908, NM(6), SITE(61545), t93909, uint32_t(1)); }); })); Value x_43762 = element(t93910, 0.0); Value y_43763 = element(t93910, 1.0);
(void)({ const Value t93911 = c2_43758; invoke(t93911, NM(132), SITE(61546), nullptr, uint32_t(0)); });
(void)({ const Value t93912 = c2_43758; ({ const Value t93913[] = {x_43762, add(y_43763, Value((0.25 * num(m3_43761)))), Value((9.0 * num(m3_43761))), Value((1.15 * num(m3_43761))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93912, NM(133), SITE(61547), t93913, uint32_t(7)); }); });
(void)({ const Value t93919 = ({ const Value t93914[] = {({ const Value t93915 = K_43755; ({ const Value t93916[] = {get(L2_43760, NM(238), SITE(61548)), ({ const Value t93917 = L2_43760; ({ const Value t93918[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t93917, NM(229), SITE(61549), t93918, uint32_t(1)); }); }), Value(0.5)}; invoke(t93915, NM(189), SITE(61550), t93916, uint32_t(3)); }); })}; call(css11_43759, undefined, t93914, uint32_t(1)); }); set(c2_43758, NM(49), t93919, SITE(61551)); t93919; });
(void)({ const Value t93920 = c2_43758; invoke(t93920, NM(134), SITE(61552), nullptr, uint32_t(0)); });
(void)({ const Value t93924 = ({ const Value t93921[] = {({ const Value t93922 = K_43755; ({ const Value t93923[] = {get(L2_43760, NM(238), SITE(61553)), G.WHITE5_408, Value(0.3)}; invoke(t93922, NM(189), SITE(61554), t93923, uint32_t(3)); }); }), Value(0.5)}; call(css11_43759, undefined, t93921, uint32_t(2)); }); set(c2_43758, NM(131), t93924, SITE(61555)); t93924; });
(void)({ const double t93925 = 0.8; set(c2_43758, NM(135), Value(t93925), SITE(61556)); t93925; });
(void)({ const Value t93926 = c2_43758; invoke(t93926, NM(136), SITE(61557), nullptr, uint32_t(0)); });
}
for (Walk t93927(listed({Value(0.0), Value(5.0)})); t93927.next();) { Value e_43764 = t93927.now();
{
const Value t93930 = listOf(({ const Value t93928 = T4_43757; ({ const Value t93929[] = {add(get(q2_43756, NM(81), SITE(61558)), e_43764)}; invoke(t93928, NM(6), SITE(61559), t93929, uint32_t(1)); }); })); Value x_43765 = element(t93930, 0.0); Value y_43766 = element(t93930, 1.0);
(void)({ const Value t93931 = K_43755; ({ const Value t93932[] = {add(get(q2_43756, NM(81), SITE(61560)), e_43764), get(q2_43756, NM(74), SITE(61561)), ({ Obj* t93933 = object(5); copyInto(t93933, ({ const Value t93934 = K_43755; ({ const Value t93935[] = {add(get(q2_43756, NM(78), SITE(61562)), e_43764)}; invoke(t93934, NM(323), SITE(61563), t93935, uint32_t(1)); }); })); t93933->put(NM(84), TX(847)); t93933->put(NM(512), TX(1025)); t93933->put(NM(115), Value(2.0)); t93933->put(NM(116), TX(6065)); Value{t93933}; })}; invoke(t93931, NM(96), SITE(61564), t93932, uint32_t(3)); }); });
(void)({ const Value t93936 = get(T4_43757, NM(196), SITE(61565)); set(c2_43758, NM(131), t93936, SITE(61566)); t93936; });
(void)({ const double t93937 = 0.8; set(c2_43758, NM(135), Value(t93937), SITE(61567)); t93937; });
(void)({ const Value t93938 = c2_43758; invoke(t93938, NM(132), SITE(61568), nullptr, uint32_t(0)); });
(void)({ const Value t93939 = c2_43758; ({ const Value t93940[] = {add(x_43765, Value((0.4 * num(m3_43761)))), Value((num(y_43766) - (0.8 * num(m3_43761))))}; invoke(t93939, NM(139), SITE(61569), t93940, uint32_t(2)); }); });
(void)({ const Value t93941 = c2_43758; ({ const Value t93942[] = {add(x_43765, Value((2.0 * num(m3_43761)))), Value((num(y_43766) - (2.2 * num(m3_43761)))), add(x_43765, Value((3.4 * num(m3_43761)))), Value((num(y_43766) - (2.0 * num(m3_43761))))}; invoke(t93941, NM(322), SITE(61570), t93942, uint32_t(4)); }); });
(void)({ const Value t93943 = c2_43758; ({ const Value t93944[] = {add(x_43765, Value((3.5 * num(m3_43761)))), y_43766}; invoke(t93943, NM(138), SITE(61571), t93944, uint32_t(2)); }); });
(void)({ const Value t93945 = c2_43758; invoke(t93945, NM(136), SITE(61572), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// solarfield 13467
Value w6518(const Call& c) { Globals& G = *now_; (void)c;     Value K_44198 = c[0]; Value i_44199 = c[1]; Value T4_44200 = c[2]; 
double n3_44201 = 5.0;
{ double e_44203 = (n3_44201 - 1.0);
for (; (e_44203 >= 0.0); (e_44203 = (e_44203 - 1.0))) {
{
Value z_44204 = ({ Value t95202 = get(i_44199, NM(74), SITE(62319)); add(t95202, Value((e_44203 * 9.0))); }); double m3_44205 = ({ Value t95203 = get(K_44198, NM(154), SITE(62320)); (num(t95203) / num(add(z_44204, get(K_44198, NM(249), SITE(62321))))); }); Value y_44206 = ({ const Value t95204 = K_44198; ({ const Value t95205[] = {({ const Value t95206 = get(K_44198, NM(62), SITE(62322)); ({ const Value t95207[] = {get(i_44199, NM(81), SITE(62323)), z_44204}; invoke(t95206, NM(6), SITE(62324), t95207, uint32_t(2)); }); }), z_44204}; invoke(t95204, NM(261), SITE(62325), t95205, uint32_t(2)); }); }); Value P15_44207 = f89(K_44198, ({ Obj* t95208 = object(4); copyInto(t95208, T4_44200); t95208->put(NM(191), Value(m3_44205)); t95208->put(NM(76), ({ const Value t95209 = K_44198; ({ const Value t95210[] = {get(i_44199, NM(81), SITE(62326)), z_44204}; invoke(t95209, NM(260), SITE(62327), t95210, uint32_t(2)); }); })); t95208->put(NM(33), y_44206); Value{t95208}; }), undefined); double W6_44208 = (66.0 + (12.0 * num(({ const Value t95211 = T4_44200; ({ const Value t95212[] = {Value(1.0)}; invoke(t95211, NM(97), SITE(62328), t95212, uint32_t(1)); }); }))));
(void)({ const Value t95213 = P15_44207; ({ const Value t95214[] = {({ const Value t95215 = global(NM(126), SITE(62329)); ({ const Value t95216[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w6519, "", 2, {Value(W6_44208)}, 2))}; invoke(t95215, NM(127), SITE(62330), t95216, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t95213, NM(205), SITE(62331), t95214, uint32_t(3)); }); });
Value g_44209 = ({ const Value t95217 = K_44198; ({ const Value t95218[] = {({ const Value t95219 = K_44198; ({ const Value t95220[] = {({ const Value t95221 = K_44198; ({ const Value t95222[] = {({ const Value t95223 = get(K_44198, NM(190), SITE(62332)); ({ const Value t95224[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t95223, NM(229), SITE(62333), t95224, uint32_t(1)); }); }), get(get(K_44198, NM(190), SITE(62334)), NM(238), SITE(62335)), Value((0.22 + (0.3 * num(get(get(K_44198, NM(190), SITE(62336)), NM(246), SITE(62337))))))}; invoke(t95221, NM(189), SITE(62338), t95222, uint32_t(3)); }); }), get(get(K_44198, NM(190), SITE(62339)), NM(62), SITE(62340)), Value((0.4 * num(get(get(K_44198, NM(190), SITE(62341)), NM(179), SITE(62342)))))}; invoke(t95219, NM(189), SITE(62343), t95220, uint32_t(3)); }); })}; invoke(t95217, NM(188), SITE(62344), t95218, uint32_t(1)); }); });
(void)({ const Value t95225 = P15_44207; ({ const Value t95226[] = {listed({listed({Value((-W6_44208)), Value(0.7)}), listed({Value(((-W6_44208) + 0.8)), Value(2.7)}), listed({Value((W6_44208 + 0.8)), Value(2.7)}), listed({Value(W6_44208), Value(0.7)})}), (less(get(K_44198, NM(300), SITE(62345)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_44209)}; invoke(t95225, NM(203), SITE(62346), t95226, uint32_t(2)); }); });
if ((m3_44205 > 1.2)) {
(void)({ const Value t95227 = P15_44207; ({ const Value t95228[] = {({ Arr* t95229 = array(2); spread(t95229, ({ const Value t95230 = global(NM(126), SITE(62347)); ({ const Value t95231[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6520, "", 2, {Value(W6_44208)}, 2))}; invoke(t95230, NM(127), SITE(62348), t95231, uint32_t(2)); }); })); t95229->push(listed({listed({Value(((-W6_44208) + 0.4)), Value(1.7)}), listed({Value((W6_44208 + 0.4)), Value(1.7)})})); Value{t95229}; }), ({ const Value t95232 = K_44198; ({ const Value t95233[] = {G.WHITE2_261, Value(0.28)}; invoke(t95232, NM(188), SITE(62349), t95233, uint32_t(2)); }); }), Value(0.6)}; invoke(t95227, NM(205), SITE(62350), t95228, uint32_t(3)); }); });
}
}
} }
Value P14_44202 = f89(K_44198, T4_44200, undefined);
(void)({ const Value t95234 = P14_44202; ({ const Value t95235[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t95234, NM(204), SITE(62351), t95235, uint32_t(5)); }); });
return undefined;
}
// port 14050
Value w6560(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44533 = c[0]; Value X_44534 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t96348[] = {sd_44533, Value(1421.0), Value((num(X_44534) / 2200.0))}; call(G.noise_30, undefined, t96348, uint32_t(3)); })))));
}
// terrace 14283
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44718 = c[0]; Value r_44719 = c[1]; Value s2_44720 = c[2]; 
double n3_44721 = (5.0 + double(i32((num(({ const Value t96730[] = {Value(2.0)}; call(r_44719, undefined, t96730, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_44722 = double(i32((num(({ const Value t96731[] = {Value(3.0)}; call(r_44719, undefined, t96731, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_44723 = 0.0;
for (; (e_44723 < n3_44721); (e_44723 = (e_44723 + 1.0))) {
{
double a2_44724 = ((e_44723 - (n3_44721 / 2.0)) * 8.4); double h4_44725 = (6.0 + (less(({ const Value t96733[] = {Value(4.0)}; call(r_44719, undefined, t96733, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t96734 = P14_44718; ({ const Value t96735[] = {Value(a2_44724), Value((-1.0)), Value(8.0), Value((h4_44725 + 1.0)), Value(3.6), ({ Value t96737 = G.BRICKS_452; element(t96737, Jmod((q2_44722 + (less(({ const Value t96736[] = {s2_44720, Value(e_44723)}; call(G.hash_29, undefined, t96736, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_266, Value(0.3), Value(0.2)}; invoke(t96734, NM(123), SITE(63240), t96735, uint32_t(9)); }); });
(void)({ const Value t96738 = P14_44718; ({ const Value t96739[] = {Value((a2_44724 + 1.0)), Value(1.4), Value(2.0), Value(((h4_44725 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_44720, Value(e_44723))}; invoke(t96738, NM(214), SITE(63241), t96739, uint32_t(9)); }); });
if (truthy(double(i32(e_44723) & i32(1.0)))) {
(void)({ const Value t96740 = P14_44718; ({ const Value t96741[] = {Value((a2_44724 + 5.6)), Value((h4_44725 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t96740, NM(204), SITE(63242), t96741, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// species 15293
Value w6660(const Call& c) { (void)c;     Value r_44999 = c[0]; 
return (less(r_44999, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_44999, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// altaz 17226
Value w6762(const Call& c) { Globals& G = *now_; (void)c;     Value ha_45554 = c[0]; Value dec_45555 = c[1]; Value lat2_45556 = c[2]; 
double s2_45557 = ((std::sin(num(lat2_45556)) * std::sin(num(dec_45555))) + ((std::cos(num(lat2_45556)) * std::cos(num(dec_45555))) * std::cos(num(ha_45554)))); double el2_45558 = std::asin(num(({ const Value t98676[] = {Value(s2_45557), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t98676, uint32_t(3)); })));
return made(SHAPE(1183), {Value(el2_45558), Value(std::atan2(((-std::cos(num(dec_45555))) * std::sin(num(ha_45554))), ((std::sin(num(dec_45555)) * std::cos(num(lat2_45556))) - ((std::cos(num(dec_45555)) * std::sin(num(lat2_45556))) * std::cos(num(ha_45554))))))});
}
// lean 19783
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46352 = c[0]; Value t_46353 = c[1]; Value me_46354 = c[2]; Value W6_46355 = c[3]; Value wild3_46356 = c[4]; 
Value T4_46357 = get(self, NM(798), SITE(66419)); Value near11_46358 = ({ const Value t100656 = ({ const Value t100654 = get(T4_46357, NM(156), SITE(66420)); ({ const Value t100655[] = {Value(function(w6948, "", 1, {o_46352}, 2))}; invoke(t100654, NM(4), SITE(66421), t100655, uint32_t(1)); }); }); ({ const Value t100657[] = {Value(function(w6949, "", 2, {o_46352}, 2))}; invoke(t100656, NM(21), SITE(66422), t100657, uint32_t(1)); }); });
for (Walk t100658(near11_46358); t100658.next();) { Value q2_46362 = t100658.now();
{
Value E2_46363 = ({ const Value t100659 = self; ({ const Value t100660[] = {q2_46362, Value(2.0)}; invoke(t100659, NM(1125), SITE(66423), t100660, uint32_t(2)); }); }); Value h4_46364 = ({ const Value t100661[] = {q2_46362}; call(G.halfOf_635, undefined, t100661, uint32_t(1)); }); Value z0_46365 = ({ const Value t100662 = self; ({ const Value t100663[] = {q2_46362}; invoke(t100662, NM(74), SITE(66424), t100663, uint32_t(1)); }); }); double side7_46366 = (less(z0_46365, ({ const Value t100664 = self; ({ const Value t100665[] = {o_46352}; invoke(t100664, NM(74), SITE(66425), t100665, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out7_46367 = equal(Value(side7_46366), get(o_46352, NM(85), SITE(66426)));
if (truthy(({ const Value t100666 = wild3_46356; !truthy(t100666) ? t100666 : Value(!out7_46367); }))) {
continue;
}
for (Walk t100667((truthy(wild3_46356) ? listed({({ const Value t100668 = self; ({ const Value t100669[] = {q2_46362, Value(side7_46366)}; invoke(t100668, NM(160), SITE(66427), t100669, uint32_t(2)); }); })}) : (out7_46367 ? listed({((side7_46366 > 0.0) ? add(add(get(E2_46363, NM(1023), SITE(66428)), h4_46364), Value(0.05)) : Value(((num(get(E2_46363, NM(587), SITE(66429))) - num(h4_46364)) - 0.05)))}) : (truthy(get(E2_46363, NM(480), SITE(66433))) ? listed({({ Value t100670 = get(E2_46363, NM(523), SITE(66430)); add(t100670, Value((side7_46366 * num(h4_46364)))); })}) : listed({({ Value t100671 = get(E2_46363, NM(523), SITE(66431)); add(t100671, Value((side7_46366 * num(h4_46364)))); }), Value(({ Value t100672 = get(E2_46363, NM(523), SITE(66432)); (num(t100672) - (side7_46366 * num(add(h4_46364, Value(0.2))))); }))}))))); t100667.next();) { Value to_46368 = t100667.now();
{
if (((side7_46366 > 0.0) ? ((num(z0_46365) - num(to_46368)) < 0.3) : ((num(to_46368) - num(z0_46365)) < 0.3))) {
continue;
}
if (truthy(({ const Value t100675 = ({ const Value t100673 = self; ({ const Value t100674[] = {q2_46362, Value(2.4), o_46352}; invoke(t100673, NM(947), SITE(66434), t100674, uint32_t(3)); }); }); ({ const Value t100676[] = {Value(function(w6950, "", 1, {z0_46365, to_46368, h4_46364}, 2))}; invoke(t100675, NM(8), SITE(66435), t100676, uint32_t(1)); }); }))) {
continue;
}
Value u_46369 = ({ Value t100678; t100678 = ({ const Value t100679 = self; const Value t100680 = get(t100679, NM(2381), SITE(66436)); if (t100680.none()) goto L100677; ({ const Value t100681[] = {q2_46362}; call(t100680, t100679, t100681, uint32_t(1)); }); }); L100677: t100678; });
if (truthy(({ const Value t100685 = ({ const Value t100683 = u_46369; !truthy(t100683) ? t100683 : Value(({ Value t100682 = get(u_46369, NM(169), SITE(66437)); less(t100682, Value((Jmin(num(z0_46365), num(to_46368)) - num(h4_46364))), 1); })); }); !truthy(t100685) ? t100685 : Value(({ Value t100684 = get(u_46369, NM(100), SITE(66438)); less(t100684, add(Value(Jmax(num(z0_46365), num(to_46368))), h4_46364), 0); })); }))) {
continue;
}
(void)({ const Value t100686 = to_46368; set(q2_46362, NM(200), t100686, SITE(66439)); t100686; });
Value r_46370 = ({ const Value t100687 = self; ({ const Value t100688[] = {o_46352, t_46353, me_46354, W6_46355}; invoke(t100687, NM(326), SITE(66440), t100688, uint32_t(4)); }); });
(void)({ const Value t100689 = ({ 0.0; undefined; }); set(q2_46362, NM(200), t100689, SITE(66441)); t100689; });
if (truthy(({ const Value t100690 = r_46370; !truthy(t100690) ? t100690 : Value(!less(get(r_46370, NM(822), SITE(66442)), Value(0.0), 1)); }))) {
return ({ Obj* t100691 = object(3); copyInto(t100691, r_46370); t100691->put(NM(283), q2_46362); t100691->put(NM(479), to_46368); Value{t100691}; });
}
}
}
}
}
return null;
}
// fresh 19848
Value w6960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100783 = 0.0; set(self, NM(156), Value(t100783), SITE(66524)); t100783; });
(void)({ const Value t100784 = null; set(self, NM(107), t100784, SITE(66525)); t100784; });
(void)({ const Value t100785 = null; set(self, NM(524), t100785, SITE(66526)); t100785; });
(void)({ const Value t100786 = null; set(self, NM(267), t100786, SITE(66527)); t100786; });
(void)({ const Value t100787 = null; set(self, NM(545), t100787, SITE(66528)); t100787; });
(void)({ const bool t100788 = false; set(self, NM(356), Value(t100788), SITE(66529)); t100788; });
(void)({ const double t100789 = 0.0; set(self, NM(2552), Value(t100789), SITE(66530)); t100789; });
(void)({ const Value t100790 = get(self, NM(1405), SITE(66531)); ({ const Value t100791[] = {Value(0.0)}; invoke(t100790, NM(134), SITE(66532), t100791, uint32_t(1)); }); });
(void)({ const double t100792 = 0.0; set(self, NM(2576), Value(t100792), SITE(66533)); t100792; });
return undefined;
}
// step 20627
Value w7022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46772 = c[0]; 
if (truthy(({ const Value t101929 = get(st4_46772, NM(820), SITE(67755)); truthy(t101929) ? t101929 : Value((std::fabs(({ Value t101928 = get(st4_46772, NM(81), SITE(67756)); (num(t101928) - num(get(self, NM(81), SITE(67757)))); })) > 400.0)); }))) {
(void)({ const bool t101930 = false; set(self, NM(1661), Value(t101930), SITE(67758)); t101930; });
} else {
if (truthy(({ const Value t101932 = ({ const Value t101931 = get(get(self, NM(522), SITE(67759)), NM(171), SITE(67760)); !truthy(t101931) ? t101931 : Value(!truthy(get(st4_46772, NM(522), SITE(67761)))); }); !truthy(t101932) ? t101932 : Value(!equal(get(get(self, NM(522), SITE(67762)), NM(107), SITE(67763)), null)); }))) {
(void)({ const bool t101933 = true; set(self, NM(1661), Value(t101933), SITE(67764)); t101933; });
} else {
if (truthy(({ const Value t101936 = ({ const Value t101934 = get(self, NM(1661), SITE(67765)); !truthy(t101934) ? t101934 : Value(equal(get(get(self, NM(522), SITE(67766)), NM(107), SITE(67767)), null)); }); !truthy(t101936) ? t101936 : Value(({ Value t101935 = get(self, NM(892), SITE(67768)); less(t101935, Value((num(get(self, NM(1364), SITE(67769))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t101937 = false; set(self, NM(1661), Value(t101937), SITE(67770)); t101937; });
(void)({ const bool t101938 = ((!truthy(get(self, NM(901), SITE(67771))) && less(get(get(self, NM(522), SITE(67772)), NM(156), SITE(67773)), Value(0.0), 1)) && less(get(self, NM(1364), SITE(67774)), Value(1.0), 1)); set(self, NM(37), Value(t101938), SITE(67775)); t101938; });
(void)({ const double t101939 = 0.0; set(self, NM(886), Value(t101939), SITE(67776)); t101939; });
(void)({ const double t101940 = 0.0; set(self, NM(882), Value(t101940), SITE(67777)); t101940; });
}
}
}
}
(void)({ Value t101943 = get(self, NM(522), SITE(67780)); ({ const Value t101942 = ({ const bool t101941 = !!truthy(get(st4_46772, NM(522), SITE(67778))); t101941 ? Value(t101941) : get(self, NM(1661), SITE(67779)); }); set(t101943, NM(171), t101942, SITE(67781)); t101942; }); });
const Value t101944 = st4_46772; needObject(t101944); Value s2_46773 = get(t101944, NM(81), SITE(67782)); Value v_46774 = get(t101944, NM(141), SITE(67783)); Value time_46775 = get(t101944, NM(94), SITE(67784)); Value w_46776 = get(self, NM(32), SITE(67785)); double a2_46777 = std::fabs(num(v_46774)); Value R3_46778 = add(({ const Value t101946 = ({ const Value t101945 = get(st4_46772, NM(305), SITE(67786)); truthy(t101945) ? t101945 : Value(260.0); }); set(self, NM(305), t101946, SITE(67787)); t101946; }), Value((a2_46777 * 2.5))); double back4_46779 = (170.0 + a2_46777);
double dt_46780 = (equal(get(self, NM(94), SITE(67789)), null) ? 9.0 : (num(time_46775) - num(get(self, NM(94), SITE(67788)))));
(void)({ const Value t101947 = get(st4_46772, NM(179), SITE(67790)); set(self, NM(179), t101947, SITE(67791)); t101947; });
(void)({ const Value t101949 = ({ Obj* t101948 = object(4); t101948->put(NM(300), Value(0.0)); t101948->put(NM(1369), Value(false)); copyInto(t101948, get(st4_46772, NM(907), SITE(67792))); t101948->put(NM(179), get(st4_46772, NM(179), SITE(67793))); Value{t101948}; }); set(self, NM(907), t101949, SITE(67794)); t101949; });
(void)({ const Value t101950 = get(st4_46772, NM(1365), SITE(67795)); set(self, NM(1365), t101950, SITE(67796)); t101950; });
(void)({ const Value t101952 = ({ const Value t101951 = get(st4_46772, NM(11), SITE(67797)); truthy(t101951) ? t101951 : Value(4.6); }); set(self, NM(11), t101952, SITE(67798)); t101952; });
bool jump_46781 = (std::fabs(({ double t101953 = (num(s2_46773) - num(get(self, NM(81), SITE(67799)))); (t101953 - (num(v_46774) * dt_46780)); })) > (25.0 + (a2_46777 * 0.5)));
(void)({ const Value t101954 = time_46775; set(self, NM(94), t101954, SITE(67800)); t101954; });
Value here3_46782 = ({ const Value t101955 = w_46776; ({ const Value t101956[] = {s2_46773, ({ const Value t101957 = get(st4_46772, NM(93), SITE(67801)); truthy(t101957) ? t101957 : Value(0.0); })}; invoke(t101955, NM(6), SITE(67802), t101956, uint32_t(2)); }); }); bool moto2_46783 = ({ const bool t101958 = equal(get(here3_46782, NM(385), SITE(67803)), TX(161)); set(self, NM(1041), Value(t101958), SITE(67804)); t101958; });
(void)({ const Value t101961 = ({ const Value t101959 = w_46776; ({ const Value t101960[] = {s2_46773}; invoke(t101959, NM(87), SITE(67805), t101960, uint32_t(1)); }); }); set(self, NM(442), t101961, SITE(67806)); t101961; });
(void)({ const Value t101963 = ({ const Value t101962[] = {get(self, NM(442), SITE(67807)), Value(1.0)}; call(G.lanesOf_44, undefined, t101962, uint32_t(2)); }); set(self, NM(1364), t101963, SITE(67808)); t101963; });
(void)({ const Value t101964 = get(get(self, NM(522), SITE(67809)), NM(616), SITE(67810)); ({ const Value t101965[] = {here3_46782, get(get(self, NM(907), SITE(67811)), NM(300), SITE(67812)), ({ Value t101967; t101967 = ({ const Value t101968 = w_46776; const Value t101969 = get(t101968, NM(20), SITE(67813)); if (t101969.none()) goto L101966; ({ const Value t101970[] = {s2_46773}; call(t101969, t101968, t101970, uint32_t(1)); }); }); L101966: t101967; })}; invoke(t101964, NM(1863), SITE(67814), t101965, uint32_t(3)); }); });
double busy3_46784 = ({ double t101979 = ({ Value t101974 = ({ const Value t101971 = get(st4_46772, NM(14), SITE(67815)); !t101971.none() ? t101971 : Value(1.0); }); (num(t101974) * num(({ const Value t101973 = get(({ Value t101972 = get(get(w_46776, NM(62), SITE(67816)), NM(365), SITE(67817)); element(t101972, get(here3_46782, NM(348), SITE(67818))); }), NM(14), SITE(67819)); !t101973.none() ? t101973 : Value(1.0); }))); }); (t101979 * num(({ const Value t101975[] = {Value(1.0), ({ const Value t101978 = get(get(self, NM(798), SITE(67820)), NM(292), SITE(67821)); !t101978.none() ? t101978 : Value(Jmin(0.95, (num(({ const Value t101976 = self; ({ const Value t101977[] = {get(st4_46772, NM(93), SITE(67822))}; invoke(t101976, NM(292), SITE(67823), t101977, uint32_t(1)); }); })) * (moto2_46783 ? 1.0 : 1.4)))); }), get(st4_46772, NM(179), SITE(67824))}; call(G.mix_26, undefined, t101975, uint32_t(3)); }))); }); double flow2_46785 = ((num(({ const Value t101981 = ({ Value t101980 = get(get(self, NM(798), SITE(67825)), NM(2598), SITE(67826)); element(t101980, get(here3_46782, NM(385), SITE(67827))); }); truthy(t101981) ? t101981 : Value(150.0); })) / 3600.0) * busy3_46784);
(void)({ const double t101982 = busy3_46784; set(self, NM(891), Value(t101982), SITE(67828)); t101982; });
(void)({ const double t101984 = Jmax(0.0, num(({ const Value t101983 = get(st4_46772, NM(200), SITE(67829)); truthy(t101983) ? t101983 : Value(0.0); }))); set(self, NM(200), Value(t101984), SITE(67830)); t101984; });
Value lamps3_46786 = get(st4_46772, NM(218), SITE(67831));
(void)({ const bool t101985 = (((!!truthy(lamps3_46786) && !(less(get(lamps3_46786, NM(423), SITE(67832)), Value(0.05), 1) || less(get(lamps3_46786, NM(401), SITE(67833)), Value(0.05), 1))) && (less(get(st4_46772, NM(179), SITE(67834)), Value(0.35), 1) || !!truthy(get(here3_46782, NM(427), SITE(67835))))) && !truthy(get(st4_46772, NM(820), SITE(67836)))); set(self, NM(2506), Value(t101985), SITE(67837)); t101985; });
(void)({ const bool t101986 = (equal(get(st4_46772, NM(1366), SITE(67838)), Value(false)) && !truthy(get(st4_46772, NM(820), SITE(67839)))); set(self, NM(1993), Value(t101986), SITE(67840)); t101986; });
(void)({ const Value t101988 = (((a2_46777 < 3.0) && (dt_46780 < 2.0)) ? ({ Value t101987 = get(self, NM(1748), SITE(67841)); add(t101987, Value(Jmax(0.0, dt_46780))); }) : Value(0.0)); set(self, NM(1748), t101988, SITE(67842)); t101988; });
if (truthy(lamps3_46786)) {
{
if (((less(get(lamps3_46786, NM(401), SITE(67843)), Value(0.3), 1) && less(get(self, NM(401), SITE(67844)), Value(0.3), 2)) && !truthy(get(st4_46772, NM(820), SITE(67845))))) {
(void)({ const Value t101989 = get(self, NM(1296), SITE(67846)); invoke(t101989, NM(543), SITE(67847), nullptr, uint32_t(0)); });
}
(void)({ const Value t101991 = ({ const Value t101990 = get(lamps3_46786, NM(401), SITE(67848)); truthy(t101990) ? t101990 : Value(0.0); }); set(self, NM(401), t101991, SITE(67849)); t101991; });
}
}
if ((((dt_46780 < 0.0) || (dt_46780 > 2.0)) || jump_46781)) {
{
(void)({ const double t101992 = 0.0; set(get(self, NM(156), SITE(67850)), NM(7), Value(t101992), SITE(67851)); t101992; });
(void)({ const double t101993 = Jmod(((std::fabs(Jround(num(s2_46773))) * 7.0) + Jround(num(time_46775))), 100000.0); set(self, NM(86), Value(t101993), SITE(67852)); t101993; });
(void)(dt_46780 = 0.0);
(void)({ const Value t101995 = ({ const Value t101994 = v_46774; set(self, NM(141), t101994, SITE(67853)); t101994; }); set(self, NM(1084), t101995, SITE(67854)); t101995; });
(void)({ const Value t101996 = get(self, NM(499), SITE(67855)); invoke(t101996, NM(1313), SITE(67856), nullptr, uint32_t(0)); });
(void)({ const Value t101997 = get(self, NM(802), SITE(67857)); invoke(t101997, NM(1313), SITE(67858), nullptr, uint32_t(0)); });
(void)({ const Value t101998 = get(self, NM(1763), SITE(67859)); invoke(t101998, NM(1313), SITE(67860), nullptr, uint32_t(0)); });
(void)({ const Value t101999 = get(self, NM(522), SITE(67861)); invoke(t101999, NM(1313), SITE(67862), nullptr, uint32_t(0)); });
(void)({ const bool t102000 = false; set(self, NM(1661), Value(t102000), SITE(67863)); t102000; });
(void)({ Value t102002 = get(self, NM(522), SITE(67865)); ({ const bool t102001 = !!truthy(get(st4_46772, NM(522), SITE(67864))); set(t102002, NM(171), Value(t102001), SITE(67866)); t102001; }); });
(void)({ const double t102005 = ({ const double t102004 = ({ const double t102003 = 0.0; set(self, NM(1431), Value(t102003), SITE(67867)); t102003; }); set(self, NM(1432), Value(t102004), SITE(67868)); t102004; }); set(self, NM(892), Value(t102005), SITE(67869)); t102005; });
(void)({ const double t102006 = 99.0; set(self, NM(2320), Value(t102006), SITE(67870)); t102006; });
double q0_46787 = (num(v_46774) * 8.0); Value per_46788 = ({ const Value t102007 = self; ({ const Value t102008[] = {here3_46782}; invoke(t102007, NM(1834), SITE(67871), t102008, uint32_t(1)); }); });
(void)({ const double t102009 = (num(s2_46773) - q0_46787); set(self, NM(81), Value(t102009), SITE(67872)); t102009; });
(void)({ const bool t102010 = (a2_46777 < 0.5); set(self, NM(77), Value(t102010), SITE(67873)); t102010; });
if (truthy(({ const Value t102011 = get(self, NM(77), SITE(67874)); !truthy(t102011) ? t102011 : Value(!truthy(get(st4_46772, NM(820), SITE(67875)))); }))) {
(void)({ const double t102013 = ({ const double t102012 = (-1.0); set(self, NM(1432), Value(t102012), SITE(67876)); t102012; }); set(self, NM(892), Value(t102013), SITE(67877)); t102013; });
}
if (truthy(flow2_46785)) {
{
for (Walk t102014(listed({Value((-1.0)), Value(1.0)})); t102014.next();) { Value dir_46791 = t102014.now();
{ double q2_46792 = ({ double t102016 = (num(s2_46773) - 130.0); (t102016 - (less(dir_46791, Value(0.0), 0) ? 0.0 : q0_46787)); });
for (; ({ double t102018 = q2_46792; less(Value(t102018), ({ Value t102017 = add(add(s2_46773, get(self, NM(305), SITE(67878))), Value(40.0)); add(t102017, Value((less(dir_46791, Value(0.0), 0) ? (num(per_46788) * 8.0) : 0.0))); }), 0); }); (void)(q2_46792 = (q2_46792 + 14.0))) {
if (({ Value t102020 = ({ const Value t102019 = self; invoke(t102019, NM(1274), SITE(67879), nullptr, uint32_t(0)); }); less(t102020, Value(((flow2_46785 / num(per_46788)) * 14.0)), 0); })) {
(void)({ const Value t102021 = self; ({ const Value t102022[] = {Value(q2_46792), dir_46791, ({ const Value t102023 = w_46776; ({ const Value t102024[] = {Value(q2_46792), Value(0.0)}; invoke(t102023, NM(6), SITE(67880), t102024, uint32_t(2)); }); }), Value(0.0), get(st4_46772, NM(1365), SITE(67881))}; invoke(t102021, NM(432), SITE(67882), t102022, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_46793 = (num(lengthOf(get(self, NM(156), SITE(67883)), SITE(67884))) - 1.0);
for (; (i_46793 >= 0.0); (i_46793 = (i_46793 - 1.0))) {
if ((less(get(({ Value t102026 = get(self, NM(156), SITE(67885)); element(t102026, i_46793); }), NM(85), SITE(67886)), Value(0.0), 1) && (std::fabs(({ Value t102028 = get(({ Value t102027 = get(self, NM(156), SITE(67887)); element(t102027, i_46793); }), NM(81), SITE(67888)); (num(t102028) - num(get(self, NM(81), SITE(67889)))); })) < 16.0))) {
(void)({ const Value t102029 = get(self, NM(156), SITE(67890)); ({ const Value t102030[] = {Value(i_46793), Value(1.0)}; invoke(t102029, NM(284), SITE(67891), t102030, uint32_t(2)); }); });
}
} }
Value calm2_46789 = lengthOf(get(self, NM(1299), SITE(67892)), SITE(67893)); Value quiet3_46790 = get(get(self, NM(1296), SITE(67894)), NM(1971), SITE(67895));
(void)({ const double t102031 = 1000000000000.0; set(get(self, NM(1296), SITE(67896)), NM(1971), Value(t102031), SITE(67897)); t102031; });
{ double t_46794 = 8.0;
for (; (t_46794 > 0.000001); (void)(t_46794 = (t_46794 - 0.05))) {
(void)({ const Value t102033 = self; ({ const Value t102034[] = {Value(0.05), Value((num(s2_46773) - (num(v_46774) * Jmax(0.0, (t_46794 - 0.05))))), v_46774, here3_46782, Value(moto2_46783), Value(0.0), R3_46778, Value(back4_46779), st4_46772, Value(true)}; invoke(t102033, NM(2270), SITE(67898), t102034, uint32_t(10)); }); });
} }
(void)({ const Value t102035 = quiet3_46790; set(get(self, NM(1296), SITE(67899)), NM(1971), t102035, SITE(67900)); t102035; });
(void)({ Value t102037 = get(self, NM(1299), SITE(67903)); ({ const double t102036 = Jmin(num(calm2_46789), num(lengthOf(get(self, NM(1299), SITE(67901)), SITE(67902)))); set(t102037, NM(7), Value(t102036), SITE(67904)); t102036; }); });
}
}
{ double left_46795 = Jmin(dt_46780, 1.0);
for (; (left_46795 > 0.0); (void)(left_46795 = (left_46795 - 0.05))) {
(void)({ const Value t102039 = self; ({ const Value t102040[] = {Value(Jmin(0.05, left_46795)), Value((num(s2_46773) - (num(v_46774) * Jmax(0.0, (left_46795 - 0.05))))), v_46774, here3_46782, Value(moto2_46783), Value(flow2_46785), R3_46778, Value(back4_46779), st4_46772}; invoke(t102039, NM(2270), SITE(67905), t102040, uint32_t(9)); }); });
} }
(void)({ const Value t102041 = get(self, NM(1763), SITE(67906)); ({ const Value t102042[] = {Value(Jmin(dt_46780, 1.0)), s2_46773, v_46774, R3_46778, Value(back4_46779)}; invoke(t102041, NM(370), SITE(67907), t102042, uint32_t(5)); }); });
(void)({ const Value t102043 = s2_46773; set(self, NM(81), t102043, SITE(67908)); t102043; });
(void)({ const Value t102044 = v_46774; set(self, NM(141), t102044, SITE(67909)); t102044; });
(void)({ const Value t102045 = v_46774; set(self, NM(1084), t102045, SITE(67910)); t102045; });
(void)({ const Value t102046 = get(self, NM(499), SITE(67911)); ({ const Value t102047[] = {st4_46772}; invoke(t102046, NM(1859), SITE(67912), t102047, uint32_t(1)); }); });
return self;
}
// point 21642
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value t_47072 = c[0]; 
return made(SHAPE(73), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t102959[] = {Value((num(t_47072) * 3.0))}; call(G.sin2_668, undefined, t102959, uint32_t(1)); })))))}), G.E_682});
}
// lie 21711
Value w7084(const Call& c) { Globals& G = *now_; (void)c;     Value t_47115 = c[0]; 
return made(SHAPE(1242), {Value(0.14), Value(((-num(G.PI3_673)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t103022[] = {Value((num(t_47115) * 1.1))}; call(G.sin2_668, undefined, t103022, uint32_t(1)); }))))});
}
// clap 21747
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value t_47139 = c[0]; 
Value u_47140 = ({ const Value t103079[] = {({ const Value t103080[] = {Value((num(t_47139) * 8.0))}; call(G.sin2_668, undefined, t103080, uint32_t(1)); })}; call(G.abs_670, undefined, t103079, uint32_t(1)); });
return made(SHAPE(1233), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_47140))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_47140))))}), Value((0.04 * num(({ const Value t103081[] = {Value((num(t_47139) * 4.0))}; call(G.sin2_668, undefined, t103081, uint32_t(1)); }))))});
}
// function 25363
Value w7223(const Call& c) { (void)c;     Value p_47456 = c[0]; 
return element(p_47456, 0.0);
}
// beside 25930
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value d_47697 = c[0]; 
return Value((1.0 - num(({ const Value t104077[] = {({ const Value t104078[] = {d_47697}; call(G.abs4_808, undefined, t104078, uint32_t(1)); }), Value((num(get(G.STOP_527, NM(127), SITE(69634))) - 14.0)), add(get(G.STOP_527, NM(127), SITE(69635)), Value(32.0))}; call(G.ease_28, undefined, t104077, uint32_t(3)); }))));
}
// slope 25936
Value w7282(const Call& c) { Globals& G = *now_; (void)c;     Value d_47705 = c[0]; Value u_47706 = c[1]; 
return Value(std::atan(({ Value t104101 = ({ const Value t104099[] = {add(d_47705, Value(0.5)), u_47706}; call(G.lat_821, undefined, t104099, uint32_t(2)); }); (num(t104101) - num(({ const Value t104100[] = {Value((num(d_47705) - 0.5)), u_47706}; call(G.lat_821, undefined, t104100, uint32_t(2)); }))); })));
}
// merge 27382
Value w7402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48135 = c[0]; Value i_48136 = c[1]; Value dt_48137 = c[2]; 
if (truthy(({ const Value t105658 = get(g_48135, NM(149), SITE(71059)); truthy(t105658) ? t105658 : Value(!truthy(({ Value t105656; t105656 = ({ const Value t105657 = get(self, NM(385), SITE(71060)); if (t105657.none()) goto L105655; get(t105657, NM(156), SITE(71061)); }); L105655: t105656; }))); }))) {
return Value(true);
}
(void)({ const Value t105661 = ({ Value t105660 = ({ const Value t105659 = get(g_48135, NM(1416), SITE(71062)); truthy(t105659) ? t105659 : Value(0.0); }); add(t105660, (less(get(g_48135, NM(141), SITE(71063)), Value(0.5), 0) ? dt_48137 : Value(0.0))); }); set(g_48135, NM(1416), t105661, SITE(71064)); t105661; });
if (less(get(g_48135, NM(1416), SITE(71065)), Value(25.0), 1)) {
return Value(({ const bool t105662 = true; set(g_48135, NM(149), Value(t105662), SITE(71066)); t105662; }));
}
for (Walk t105663(get(get(self, NM(385), SITE(71067)), NM(156), SITE(71068))); t105663.next();) { Value o_48138 = t105663.now();
if (((less(get(o_48138, NM(85), SITE(71069)), Value(0.0), 1) && less(({ const Value t105664 = get(o_48138, NM(6), SITE(71070)); !t105664.none() ? t105664 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_48138, NM(497), SITE(71071))))) {
{
Value m3_48139 = add(({ Value t105665 = get(i_48136, NM(81), SITE(71072)); add(t105665, get(G.STOP_527, NM(127), SITE(71073))); }), Value(90.0)); double his2_48140 = ({ double t105666 = (num(m3_48139) - num(get(o_48138, NM(81), SITE(71074)))); (t105666 / Jmax(4.0, num(get(o_48138, NM(141), SITE(71075))))); }); double mine4_48141 = ({ double t105667 = (num(m3_48139) - num(get(g_48135, NM(81), SITE(71076)))); (t105667 / Jmax(9.0, num(add(get(g_48135, NM(141), SITE(71077)), Value(5.0))))); });
if (((less(get(o_48138, NM(81), SITE(71078)), m3_48139, 0) && (his2_48140 < (mine4_48141 + 1.5))) && ({ Value t105668 = get(o_48138, NM(81), SITE(71079)); less(t105668, Value((num(get(g_48135, NM(81), SITE(71080))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t105670 = get(g_48135, NM(81), SITE(71082)); less(t105670, add(get(i_48136, NM(81), SITE(71083)), Value(140.0)), 1); }) ? ({ const bool t105669 = true; set(g_48135, NM(149), Value(t105669), SITE(71081)); t105669; }) : true));
}
// function 27790
static Sleeper g7423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48194 = c.fn->held_()[0]; const Value c2_48210 = c.fn->held_()[1]; const Value v_48200 = c.fn->held_()[2];  
(void)({ const double t105869 = (truthy(({ const Value t105867 = S37_48194; ({ const Value t105868[] = {Value(0.6)}; invoke(t105867, NM(571), SITE(71242), t105868, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_48210, NM(727), Value(t105869), SITE(71243)); t105869; });
(void)(co_await Each{({ const Value t105870 = S37_48194; ({ const Value t105871[] = {({ const Value t105872 = S37_48194; ({ const Value t105873[] = {Value(2.0), Value(5.0)}; invoke(t105872, NM(86), SITE(71244), t105873, uint32_t(2)); }); })}; invoke(t105870, NM(822), SITE(71245), t105871, uint32_t(1)); }); })});
(void)({ const double t105874 = 0.0; set(c2_48210, NM(727), Value(t105874), SITE(71246)); t105874; });
if (truthy(({ const Value t105875 = S37_48194; ({ const Value t105876[] = {Value(0.5)}; invoke(t105875, NM(571), SITE(71247), t105876, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t105877 = c2_48210; ({ const Value t105878[] = {({ Value t105881 = get(c2_48210, NM(0), SITE(71248)); add(t105881, ({ const Value t105879 = S37_48194; ({ const Value t105880[] = {Value((-0.8)), Value(0.8)}; invoke(t105879, NM(86), SITE(71249), t105880, uint32_t(2)); }); })); }), get(c2_48210, NM(74), SITE(71250)), made(SHAPE(169), {Value((num(v_48200) * 0.6))})}; invoke(t105877, NM(886), SITE(71251), t105878, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30474
static Sleeper g7462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_48314 = c.fn->held_()[0]; const Value Q_48306 = c.fn->held_()[1]; const Value i_48315 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t106431 = a2_48314; ({ const Value t106432[] = {element(element(Q_48306, i_48315), 0.0), element(element(Q_48306, i_48315), 1.0)}; invoke(t106431, NM(886), SITE(71644), t106432, uint32_t(2)); }); })});
(void)({ const Value t106433 = element(element(Q_48306, i_48315), 2.0); set(a2_48314, NM(85), t106433, SITE(71645)); t106433; });
(void)({ const Value t106435 = ({ const Value t106434 = TX(847); set(a2_48314, NM(84), t106434, SITE(71646)); t106434; }); set(a2_48314, NM(433), t106435, SITE(71647)); t106435; });
co_return undefined;
}
Value w7462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32384
Value w7514(const Call& c) { (void)c;   const Value p_48466 = c.fn->held_()[0];  Value a2_48467 = c[0]; 
return ({ const Value t107457 = a2_48467; ({ const Value t107458[] = {p_48466, Value(3.3), made(SHAPE(171), {Value(1.0)})}; invoke(t107457, NM(890), SITE(72393), t107458, uint32_t(3)); }); });
}
// function 32387
static Sleeper g7516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48469 = c[0]; 
Value a2_48470 = ({ const Value t107461 = S37_48469; ({ const Value t107462[] = {TX(665), TX(668)}; invoke(t107461, NM(888), SITE(72395), t107462, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107463 = a2_48470; ({ const Value t107464[] = {get(S37_48469, NM(0), SITE(72396)), get(S37_48469, NM(74), SITE(72397))}; invoke(t107463, NM(886), SITE(72398), t107464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107465 = a2_48470; ({ const Value t107466[] = {TX(901), ({ const Value t107467 = S37_48469; ({ const Value t107468[] = {Value(4.0), Value(7.0)}; invoke(t107467, NM(86), SITE(72399), t107468, uint32_t(2)); }); }), made(SHAPE(92), {TX(1024)})}; invoke(t107465, NM(890), SITE(72400), t107466, uint32_t(3)); }); })});
if (truthy(({ const Value t107469 = S37_48469; ({ const Value t107470[] = {Value(0.12)}; invoke(t107469, NM(571), SITE(72401), t107470, uint32_t(1)); }); }))) {
{
(void)({ const Value t107471 = S37_48469; ({ const Value t107472[] = {TX(772), Value((-18.0)), a2_48470}; invoke(t107471, NM(870), SITE(72402), t107472, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107473 = a2_48470; ({ const Value t107474[] = {TX(772), Value(4.0)}; invoke(t107473, NM(890), SITE(72403), t107474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107475 = a2_48470; ({ const Value t107476[] = {TX(954), Value(5.0)}; invoke(t107475, NM(890), SITE(72404), t107476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107477 = a2_48470; ({ const Value t107478[] = {TX(716), Value(5.0), made(SHAPE(92), {TX(46)})}; invoke(t107477, NM(890), SITE(72405), t107478, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t107479 = a2_48470; ({ const Value t107480[] = {TX(773), Value(2.6)}; invoke(t107479, NM(890), SITE(72406), t107480, uint32_t(2)); }); })});
(void)({ const Value t107481 = S37_48469; ({ const Value t107482[] = {TX(675), get(a2_48470, NM(0), SITE(72407)), get(a2_48470, NM(74), SITE(72408)), Value(1.0)}; invoke(t107481, NM(901), SITE(72409), t107482, uint32_t(4)); }); });
if (truthy(({ const Value t107483 = S37_48469; ({ const Value t107484[] = {Value(0.3)}; invoke(t107483, NM(571), SITE(72410), t107484, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107485 = a2_48470; ({ const Value t107486[] = {Value(9.0)}; invoke(t107485, NM(331), SITE(72411), t107486, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t107487 = a2_48470; ({ const Value t107488[] = {get(S37_48469, NM(0), SITE(72412)), get(S37_48469, NM(74), SITE(72413))}; invoke(t107487, NM(886), SITE(72414), t107488, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107489 = a2_48470; ({ const Value t107490[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1024)})}; invoke(t107489, NM(890), SITE(72415), t107490, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107491 = a2_48470; ({ const Value t107492[] = {TX(907), Value(2.0)}; invoke(t107491, NM(890), SITE(72416), t107492, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t107493 = a2_48470; invoke(t107493, NM(892), SITE(72417), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32841
static Sleeper g7567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48606 = c[0]; 
Value a2_48607 = ({ const Value t108411 = S37_48606; ({ const Value t108412[] = {({ const Value t108413 = S37_48606; ({ const Value t108414[] = {TX(653), TX(867), TX(888)}; invoke(t108413, NM(887), SITE(73051), t108414, uint32_t(3)); }); })}; invoke(t108411, NM(888), SITE(73052), t108412, uint32_t(1)); }); });
(void)({ const Value t108415 = TX(963); set(a2_48607, NM(10), t108415, SITE(73053)); t108415; });
(void)(co_await Each{({ const Value t108416 = a2_48607; ({ const Value t108417[] = {get(S37_48606, NM(0), SITE(73054)), get(S37_48606, NM(74), SITE(73055)), made(SHAPE(169), {Value(1.0)})}; invoke(t108416, NM(886), SITE(73056), t108417, uint32_t(3)); }); })});
Value f3_48608 = ({ const Value t108418 = S37_48606; ({ const Value t108419[] = {TX(1094), add(get(S37_48606, NM(0), SITE(73057)), Value(1.0)), get(S37_48606, NM(74), SITE(73058))}; invoke(t108418, NM(895), SITE(73059), t108419, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108420 = a2_48607; ({ const Value t108421[] = {TX(166), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108420, NM(890), SITE(73060), t108421, uint32_t(3)); }); })});
(void)({ const Value t108422 = S37_48606; ({ const Value t108423[] = {TX(964), Value((-24.0)), a2_48607}; invoke(t108422, NM(870), SITE(73061), t108423, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108424 = a2_48607; ({ const Value t108425[] = {TX(743), Value(3.0)}; invoke(t108424, NM(890), SITE(73062), t108425, uint32_t(2)); }); })});
if (truthy(({ const Value t108426 = S37_48606; ({ const Value t108427[] = {Value(0.4)}; invoke(t108426, NM(571), SITE(73063), t108427, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108428 = a2_48607; ({ const Value t108429[] = {TX(770), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108428, NM(890), SITE(73064), t108429, uint32_t(3)); }); })});
}
(void)({ const Value t108430 = TX(963); set(a2_48607, NM(10), t108430, SITE(73065)); t108430; });
(void)(co_await Each{({ const Value t108431 = a2_48607; invoke(t108431, NM(892), SITE(73066), nullptr, uint32_t(0)); })});
(void)({ const bool t108432 = true; set(f3_48608, NM(896), Value(t108432), SITE(73067)); t108432; });
co_return undefined;
}
Value w7567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34178
Value w7653(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48898 = c[0]; 
return made(SHAPE(1325), {({ Value t109414 = get(get(self, NM(897), SITE(73897)), NM(81), SITE(73898)); add(t109414, get(a2_48898, NM(0), SITE(73899))); }), get(a2_48898, NM(74), SITE(73900)), a2_48898});
}
// function 34281
Value w7663(const Call& c) { (void)c;     Value t2_48934 = c[0]; 
return Value(!truthy(get(t2_48934, NM(1752), SITE(74075))));
}
// like 34410
Value w7698(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_49014 = c[0]; 
double h4_49015 = double(i32((num(({ const Value t109817 = get(get(self, NM(897), SITE(74316)), NM(72), SITE(74317)); truthy(t109817) ? t109817 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t109818(get(get(q2_49014, NM(571), SITE(74318)), NM(1), SITE(74319))); t109818.next();) { Value c2_49016 = t109818.now();
(void)(h4_49015 = Jimul(({ double t109821 = h4_49015; double(i32(t109821) ^ i32(num(({ const Value t109819 = c2_49016; ({ const Value t109820[] = {Value(0.0)}; invoke(t109819, NM(122), SITE(74320), t109820, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_49015) >> (u32(0.0) & 31)), 997.0));
}
// guitarcase 34854
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value K_49457 = c[0]; Value a2_49458 = c[1]; Value x_49459 = c[2]; Value y_49460 = c[3]; Value m3_49461 = c[4]; Value t_49462 = c[5]; Value line8_49463 = c[6]; 
Value P14_49464 = ({ const Value t110517[] = {K_49457, a2_49458, x_49459, y_49460, m3_49461, line8_49463}; call(G.pen2_997, undefined, t110517, uint32_t(6)); });
(void)({ const Value t110518 = P14_49464; ({ const Value t110519[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t110520[] = {TX(63)}; call(t_49462, undefined, t110520, uint32_t(1)); })}; invoke(t110518, NM(242), SITE(74798), t110519, uint32_t(2)); }); });
if (truthy(get(a2_49458, NM(2628), SITE(74799)))) {
{ double i_49465 = 0.0;
for (; ({ double t110523 = i_49465; less(Value(t110523), ({ const Value t110522[] = {Value(5.0), get(a2_49458, NM(2628), SITE(74800))}; call(G.min8_973, undefined, t110522, uint32_t(2)); }), 0); }); (i_49465 = (i_49465 + 1.0))) {
(void)({ const Value t110524 = P14_49464; ({ const Value t110525[] = {Value(((-0.3) + (i_49465 * 0.14))), Value(0.13), Value(0.025), ({ const Value t110526[] = {TX(307)}; call(t_49462, undefined, t110526, uint32_t(1)); }), Value(false)}; invoke(t110524, NM(207), SITE(74801), t110525, uint32_t(5)); }); });
} }
}
return undefined;
}
// paraglider 35283
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49792 = c[0]; Value x_49793 = c[1]; Value y_49794 = c[2]; Value m3_49795 = c[3]; Value d_49796 = c[4]; Value o_49797 = c[5]; 
double k_49798 = Jmax(num(m3_49795), 0.55); double R3_49799 = (5.0 * k_49798);
(void)({ const Value t111183 = ({ const Value t111180 = o_49797; ({ const Value t111181[] = {({ Value t111182 = G.HUES_1004; element(t111182, double(i32((num(get(o_49797, NM(958), SITE(75259))) * 5.0)) | i32(0.0))); })}; invoke(t111180, NM(199), SITE(75260), t111181, uint32_t(1)); }); }); set(c2_49792, NM(49), t111183, SITE(75261)); t111183; });
(void)({ const Value t111184 = get(o_49797, NM(196), SITE(75262)); set(c2_49792, NM(131), t111184, SITE(75263)); t111184; });
(void)({ const double t111185 = 0.6; set(c2_49792, NM(135), Value(t111185), SITE(75264)); t111185; });
(void)({ const Value t111186 = c2_49792; invoke(t111186, NM(132), SITE(75265), nullptr, uint32_t(0)); });
(void)({ const Value t111187 = c2_49792; ({ const Value t111188[] = {Value((num(x_49793) - R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111187, NM(139), SITE(75266), t111188, uint32_t(2)); }); });
(void)({ const Value t111189 = c2_49792; ({ const Value t111190[] = {x_49793, Value((num(y_49794) - (10.4 * k_49798))), add(x_49793, Value(R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111189, NM(322), SITE(75267), t111190, uint32_t(4)); }); });
(void)({ const Value t111191 = c2_49792; ({ const Value t111192[] = {x_49793, Value((num(y_49794) - (8.4 * k_49798))), Value((num(x_49793) - R3_49799)), Value((num(y_49794) - (5.2 * k_49798)))}; invoke(t111191, NM(322), SITE(75268), t111192, uint32_t(4)); }); });
(void)({ const Value t111193 = c2_49792; invoke(t111193, NM(134), SITE(75269), nullptr, uint32_t(0)); });
(void)({ const Value t111194 = c2_49792; invoke(t111194, NM(132), SITE(75270), nullptr, uint32_t(0)); });
for (Walk t111195(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t111195.next();) { Value e_49800 = t111195.now();
{
(void)({ const Value t111196 = c2_49792; ({ const Value t111197[] = {add(x_49793, Value((num(e_49800) * R3_49799))), Value((num(y_49794) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_49800))))) * k_49798)))}; invoke(t111196, NM(139), SITE(75271), t111197, uint32_t(2)); }); });
(void)({ const Value t111198 = c2_49792; ({ const Value t111199[] = {x_49793, y_49794}; invoke(t111198, NM(138), SITE(75272), t111199, uint32_t(2)); }); });
}
}
(void)({ const double t111200 = 0.5; set(c2_49792, NM(151), Value(t111200), SITE(75273)); t111200; });
(void)({ const Value t111201 = c2_49792; invoke(t111201, NM(136), SITE(75274), nullptr, uint32_t(0)); });
(void)({ const double t111202 = 1.0; set(c2_49792, NM(151), Value(t111202), SITE(75275)); t111202; });
(void)({ const Value t111203 = get(o_49797, NM(196), SITE(75276)); set(c2_49792, NM(49), t111203, SITE(75277)); t111203; });
(void)({ const Value t111204 = c2_49792; invoke(t111204, NM(132), SITE(75278), nullptr, uint32_t(0)); });
(void)({ const Value t111205 = c2_49792; ({ const Value t111206[] = {x_49793, Value((num(y_49794) - (0.3 * k_49798))), Value(Jmax(0.6, (0.17 * k_49798))), Value(0.0), Value(G.TAU19_1003)}; invoke(t111205, NM(146), SITE(75279), t111206, uint32_t(5)); }); });
(void)({ const Value t111207 = c2_49792; ({ const Value t111208[] = {Value((num(x_49793) - ((num(d_49796) * 0.1) * k_49798))), add(y_49794, Value((0.25 * k_49798))), Value(Jmax(0.7, (0.28 * k_49798))), Value(Jmax(1.0, (0.42 * k_49798))), Value(0.0), Value(0.0), Value(G.TAU19_1003)}; invoke(t111207, NM(133), SITE(75280), t111208, uint32_t(7)); }); });
(void)({ const Value t111209 = c2_49792; ({ const Value t111210[] = {x_49793, add(y_49794, Value((0.35 * k_49798))), Value(((num(d_49796) * 0.75) * k_49798)), Value(Jmax(0.6, (0.18 * k_49798)))}; invoke(t111209, NM(227), SITE(75281), t111210, uint32_t(4)); }); });
(void)({ const Value t111211 = c2_49792; invoke(t111211, NM(134), SITE(75282), nullptr, uint32_t(0)); });
return undefined;
}
// function 38098
Value w7925(const Call& c) { (void)c;     Value q2_50280 = c[0]; 
return ({ const Value t112355 = q2_50280; ({ const Value t112356[] = {TX(1371)}; invoke(t112355, NM(45), SITE(76095), t112356, uint32_t(1)); }); });
}
// function 41038
Value w7942(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_50350 = c.fn->held_()[0];  Value s2_50351 = c[0]; 
Value m3_50352 = ({ const Value t112525 = s2_50351; ({ const Value t112526[] = {regex(TX(6409), "")}; invoke(t112525, NM(1014), SITE(76172), t112526, uint32_t(1)); }); });
if (!truthy(m3_50352)) {
throw Thrown{({ const Value t112527[] = {add(TX(6410), ({ const Value t112528 = s2_50351; ({ const Value t112529[] = {Value(0.0), Value(60.0)}; invoke(t112528, NM(187), SITE(76174), t112529, uint32_t(2)); }); }))}; call(global(NM(1457), SITE(76173)), undefined, t112527, uint32_t(1)); })};
}
Value p_50353 = construct(global(NM(342), SITE(76175)), nullptr, uint32_t(0)); double n3_50354 = ({ const double t112530 = num(element(m3_50352, 6.0)); truthy(t112530) ? t112530 : 1.0; }); Value B8_50355 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P14_50356 = Value(array());
Box* ox_50357 = box(Value(0.0)); Box* oy_50358 = box(Value(0.0));
Value q2_50360 = made(SHAPE(289), {Value(function(w7944, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0)), Value(function(w7945, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0)), Value(function(w7946, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0)), Value(function(w7947, "closePath", 0, {p_50353}, 0)), Value(function(w7948, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_50357), 0), Value(reinterpret_cast<uint64_t>(oy_50358), 0), p_50353, B8_50355, P14_50356}, 0))});
{ double i_50392 = 0.0;
for (; (i_50392 < n3_50354); (i_50392 = (i_50392 + 1.0))) {
{
(void)(ox_50357->v = Value(({ double t112533 = i_50392; (t112533 * ({ const double t112532 = num(element(m3_50352, 7.0)); truthy(t112532) ? t112532 : 0.0; })); })));
(void)(oy_50358->v = Value(({ double t112535 = i_50392; (t112535 * ({ const double t112534 = num(element(m3_50352, 8.0)); truthy(t112534) ? t112534 : 0.0; })); })));
(void)f1495(q2_50360, element(m3_50352, 9.0), ax2_50350, undefined);
}
} }
double w_50361 = ({ const double t112536 = num(element(m3_50352, 4.0)); truthy(t112536) ? t112536 : 0.0; }); double t_50362 = (({ double t112538 = ({ const double t112537 = num(element(m3_50352, 3.0)); truthy(t112537) ? t112537 : 0.0; }); (t112538 * G.TAU21_1091); }) / 360.0); Value U2_50363 = listed({Value((-std::sin(t_50362))), Value(std::cos(t_50362))}); Value H5_50364 = ({ const Value t112539 = P14_50356; ({ const Value t112540[] = {Value(function(w7949, "", 1, {U2_50363}, 2))}; invoke(t112539, NM(41), SITE(76176), t112540, uint32_t(1)); }); }); double h0_50365 = num(({ const Value t112541 = global(NM(39), SITE(76177)); ({ Arr* t112542 = array(1); spread(t112542, H5_50364); const Value t112542r = invoke(t112541, NM(251), SITE(76178), t112542->a, uint32_t(t112542->n)); keep(t112542); t112542r; }); })); double h1_50366 = num(({ const Value t112543 = global(NM(39), SITE(76179)); ({ Arr* t112544 = array(1); spread(t112544, H5_50364); const Value t112544r = invoke(t112543, NM(252), SITE(76180), t112544->a, uint32_t(t112544->n)); keep(t112544); t112544r; }); })); Value a2_50367 = element(P14_50356, 0.0); Value b_50368 = element(P14_50356, ({ double t112545 = (num(lengthOf(P14_50356, SITE(76181))) - 1.0); Jmin(t112545, Jmax(1.0, (Jround((num(lengthOf(P14_50356, SITE(76182))) / n3_50354)) - 1.0))); })); double l_50369 = ({ const double t112549 = ({ double t112548 = ({ Value t112546 = element(b_50368, 0.0); (num(t112546) - num(element(a2_50367, 0.0))); }); Jhypot(t112548, ({ Value t112547 = element(b_50368, 1.0); (num(t112547) - num(element(a2_50367, 1.0))); })); }); truthy(t112549) ? t112549 : 1.0; });
double nx_50370 = ((-({ Value t112550 = element(b_50368, 1.0); (num(t112550) - num(element(a2_50367, 1.0))); })) / l_50369); double ny_50371 = (({ Value t112551 = element(b_50368, 0.0); (num(t112551) - num(element(a2_50367, 0.0))); }) / l_50369);
if (((ny_50371 < (-0.05)) || ((std::fabs(ny_50371) <= 0.05) && (nx_50370 > 0.0)))) {
{
(void)(nx_50370 = (-nx_50370));
(void)(ny_50371 = (-ny_50371));
}
}
return made(SHAPE(1360), {p_50353, Value(w_50361), Value(equal(element(m3_50352, 5.0), TX(1374))), Value((equal(element(m3_50352, 1.0), TX(26)) ? 1.0 : num(element(m3_50352, 1.0)))), element(m3_50352, 2.0), (truthy(t_50362) ? listed({Value((num(element(U2_50363, 0.0)) * h1_50366)), Value((num(element(U2_50363, 1.0)) * h1_50366))}) : listed({Value(0.0), element(B8_50355, 3.0)})), (truthy(t_50362) ? listed({Value((num(element(U2_50363, 0.0)) * h0_50365)), Value((num(element(U2_50363, 1.0)) * h0_50365))}) : listed({Value(0.0), element(B8_50355, 1.0)})), listed({Value(nx_50370), Value(ny_50371)}), P14_50356, B8_50355});
}
// function 43365
Value w8058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value k0_50744 = c.fn->held_()[3]; const Value area5_50735 = c.fn->held_()[4]; const Value w_50727 = c.fn->held_()[5]; const Value free4_50737 = c.fn->held_()[6]; const Value N8_50730 = c.fn->held_()[7]; const Value out7_50726 = c.fn->held_()[8];  Value h4_50809 = c[0]; 
double X_50810 = (S03_50729 + (5.0 * num(({ const Value t113430[] = {Value((10.0 * num(({ const Value t113431[] = {Value(0.0)}; call(h4_50809, undefined, t113431, uint32_t(1)); }))))}; call(G.floor4_1149, undefined, t113430, uint32_t(1)); })))); double o_50811 = f8055(Value(X_50810), ({ const Value t113432[] = {Value(1.0)}; call(h4_50809, undefined, t113432, uint32_t(1)); }), w_50727);
if ((!truthy(f8057(Value(X_50810), Value((X_50810 + 5.0)), free4_50737, N8_50730)) || ({ Value t113435 = get(({ const Value t113433 = self; ({ const Value t113434[] = {Value(X_50810)}; invoke(t113433, NM(351), SITE(76810), t113434, uint32_t(1)); }); }), NM(20), SITE(76811)); !equal(t113435, get(k0_50744, NM(20), SITE(76812))); }))) {
return undefined;
}
double n3_50812 = (less(({ const Value t113436[] = {Value(2.0)}; call(h4_50809, undefined, t113436, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__50813 = ({ const Value t113437[] = {Value(3.0)}; call(h4_50809, undefined, t113437, uint32_t(1)); });
(void)({ Value t113438 = listed({listed({Value((X_50810 + 0.05)), Value((o_50811 - 1.8))}), listed({Value(((X_50810 + (5.0 * n3_50812)) - 0.05)), Value((o_50811 - 1.8))}), listed({Value(((X_50810 + (5.0 * n3_50812)) - 0.05)), Value((o_50811 + 1.8))}), listed({Value((X_50810 + 0.05)), Value((o_50811 + 1.8))})}); Value t113439 = (less(new__50813, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__50813, Value(0.7), 0) ? 1.1 : 0.9))); f8045(t113438, t113439, made(SHAPE(1379), {Value((less(new__50813, Value(0.34), 0) ? 0.5 : 0.25))}), out7_50726); });
return undefined;
}
// function 44624
Value w8142(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_51414 = c.fn->held_()[0]; const Value ph_51409 = c.fn->held_()[1]; const Value l_51411 = c.fn->held_()[2];  Value x_51416 = c[0]; Value y_51417 = c[1]; 
Value m3_51418 = ({ const Value t114392[] = {add(Value((num(x_51416) * 0.1)), q0_51414), Value(({ double t114393 = (num(y_51417) * 0.1); (t114393 + (num(ph_51409) * 0.008)); }))}; call(G.fb_1196, undefined, t114392, uint32_t(2)); }); Value m22_51419 = ({ const Value t114394[] = {Value((num(x_51416) * 0.5)), add(Value((num(y_51417) * 0.5)), q0_51414)}; call(G.fb_1196, undefined, t114394, uint32_t(2)); });
double a2_51420 = 0.0;
for (Walk t114395(l_51411); t114395.next();) { const Value t114396 = listOf(t114395.now()); Value cx_51421 = element(t114396, 0.0); Value cy_51422 = element(t114396, 1.0); Value L2_51423 = element(t114396, 2.0); Value w_51424 = element(t114396, 3.0); Value an2_51425 = element(t114396, 4.0); Value bow4_51426 = element(t114396, 5.0); Value k_51427 = element(t114396, 6.0); Value s2_51428 = element(t114396, 7.0); Value fan3_51429 = element(t114396, 8.0);
{
double dx_51430 = (num(x_51416) - num(cx_51421)); double dy_51431 = (num(y_51417) - num(cy_51422)); double c2_51432 = std::cos(num(an2_51425)); double q2_51433 = std::sin(num(an2_51425)); double u_51434 = (((dx_51430 * c2_51432) + (dy_51431 * q2_51433)) / num(L2_51423));
if (((u_51434 < (-1.2)) || (u_51434 > 1.2))) {
continue;
}
double v_51435 = ({ double t114398 = ({ double t114397 = ((((-dx_51430) * q2_51433) + (dy_51431 * c2_51432)) - (((num(bow4_51426) * num(w_51424)) * 1.6) * ((u_51434 * u_51434) - 0.3))); (t114397 + (0.05 * num(m3_51418))); }); (t114398 / (num(w_51424) * (1.0 + (num(fan3_51429) * u_51434)))); });
if (((v_51435 < (-2.4)) || (v_51435 > 2.4))) {
continue;
}
Value th_51436 = ({ const Value t114399[] = {add(Value((u_51434 * 0.055)), s2_51428), Value(((v_51435 * 0.16) + (num(s2_51428) * 0.7)))}; call(G.fb_1196, undefined, t114399, uint32_t(2)); }); Value t2_51437 = ({ const Value t114400[] = {Value(((u_51434 * 0.08) - num(s2_51428))), Value(((v_51435 * 0.46) + (0.012 * num(m22_51419))))}; call(G.fb_1196, undefined, t114400, uint32_t(2)); }); Value t3_51438 = ({ const Value t114401[] = {add(Value((u_51434 * 0.13)), s2_51428), Value(((v_51435 * 1.05) + (0.02 * num(m22_51419))))}; call(G.fb_1196, undefined, t114401, uint32_t(2)); }); double e_51439 = (std::exp((((-v_51435) * v_51435) * 1.3)) * (1.0 - num(({ const Value t114402[] = {Value(({ double t114403 = (std::fabs(u_51434) + (0.5 * num(th_51436))); (t114403 + (0.35 * num(m22_51419))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t114402, uint32_t(3)); }))));
(void)(a2_51420 = ({ double t114409 = a2_51420; (t114409 + ({ double t114408 = (e_51439 * num(k_51427)); (t114408 * num(({ const Value t114404[] = {Value(({ double t114407 = ({ double t114406 = ({ double t114405 = (0.3 + (1.15 * num(th_51436))); (t114405 + (0.85 * num(t2_51437))); }); (t114406 + (0.5 * num(t3_51438))); }); (t114407 + (0.35 * num(m22_51419))); }))}; call(G.clamp_25, undefined, t114404, uint32_t(1)); }))); })); }));
}
}
(void)(a2_51420 = (1.0 - std::exp(((-1.7) * a2_51420))));
(void)(G.A_1198 = Value(a2_51420));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.22 * (1.0 - a2_51420))));
return undefined;
}
// P14 46616
Value w8258(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52128 = c.fn->held_()[0]; const Value e_52129 = c.fn->held_()[1];  Value col_52139 = c[0]; 
return ({ const Value t116188 = self; ({ const Value t116189[] = {K_52128, get(e_52129, NM(74), SITE(78490)), col_52139}; invoke(t116188, NM(229), SITE(78491), t116189, uint32_t(3)); }); });
}
// function 47019
Value w8287(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_52264 = c.fn->held_()[0]; const Value h4_52263 = c.fn->held_()[1]; const Value X_52294 = c.fn->held_()[2]; const Value c2_52256 = c.fn->held_()[3]; const double side7_52274 = num(c.fn->held_()[4]); const Value P14_52261 = c.fn->held_()[5];   
Value f3_52295 = ({ const Value t116757[] = {st4_52264, Value((0.24 + (0.08 * num(({ const Value t116758[] = {add(Value(30.0), X_52294)}; call(h4_52263, undefined, t116758, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t116759[] = {add(Value(30.0), X_52294)}; call(h4_52263, undefined, t116759, uint32_t(1)); })))))}; call(G.ease_28, undefined, t116757, uint32_t(3)); });
(void)({ const Value t116760 = c2_52256; ({ const Value t116761[] = {Value(((side7_52274 * num(f3_52295)) * 1.5))}; invoke(t116760, NM(526), SITE(78869), t116761, uint32_t(1)); }); });
(void)({ const Value t116762 = c2_52256; ({ const Value t116763[] = {Value(0.0), Value((num(f3_52295) * 0.2))}; invoke(t116762, NM(153), SITE(78870), t116763, uint32_t(2)); }); });
(void)({ const Value t116764 = c2_52256; ({ const Value t116765[] = {Value((less(X_52294, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t116764, NM(128), SITE(78871), t116765, uint32_t(2)); }); });
(void)({ const Value t116766 = self; ({ const Value t116767[] = {c2_52256, ({ const Value t116768[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_52261, undefined, t116768, uint32_t(1)); }), Value(0.0)}; invoke(t116766, NM(512), SITE(78872), t116767, uint32_t(3)); }); });
return undefined;
}
// function 47325
Value w8310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52384 = c.fn->held_()[0]; const double left_52403 = num(c.fn->held_()[1]); const Value X_52402 = c.fn->held_()[2]; const Value e_52400 = c.fn->held_()[3]; const Value time_52387 = c.fn->held_()[4]; const Value here3_52386 = c.fn->held_()[5];   
Value was_52404 = get(get(K_52384, NM(99), SITE(79229)), NM(151), SITE(79230));
(void)({ Value t117205 = get(K_52384, NM(99), SITE(79231)); ({ const double t117204 = (num(was_52404) * num(({ const Value t117203[] = {Value(left_52403), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t117203, uint32_t(3)); }))); set(t117205, NM(151), Value(t117204), SITE(79232)); t117204; }); });
(void)({ const Value t117206 = K_52384; ({ const Value t117207[] = {X_52402, get(e_52400, NM(74), SITE(79233)), ({ Obj* t117208 = object(5); copyInto(t117208, ({ const Value t117209 = K_52384; ({ const Value t117210[] = {get(e_52400, NM(1), SITE(79234))}; invoke(t117209, NM(323), SITE(79235), t117210, uint32_t(1)); }); })); t117208->put(NM(79), Value(((num(time_52387) - num(get(e_52400, NM(1145), SITE(79236)))) * 11.0))); t117208->put(NM(304), Value(true)); t117208->put(NM(85), Value((-num(get(e_52400, NM(77), SITE(79237)))))); t117208->put(NM(816), Value(true)); Value{t117208}; })}; invoke(t117206, NM(96), SITE(79238), t117207, uint32_t(3)); }); });
double m3_52405 = ({ Value t117212 = get(K_52384, NM(154), SITE(79239)); (num(t117212) / num(({ Value t117211 = get(e_52400, NM(74), SITE(79240)); add(t117211, get(K_52384, NM(249), SITE(79241))); }))); }); Value x_52406 = ({ const Value t117213 = K_52384; ({ const Value t117214[] = {X_52402, get(e_52400, NM(74), SITE(79242))}; invoke(t117213, NM(260), SITE(79243), t117214, uint32_t(2)); }); }); Value y_52407 = ({ const Value t117215 = K_52384; ({ const Value t117216[] = {({ const Value t117217 = get(self, NM(32), SITE(79244)); ({ const Value t117218[] = {X_52402}; invoke(t117217, NM(338), SITE(79245), t117218, uint32_t(1)); }); }), get(e_52400, NM(74), SITE(79246))}; invoke(t117215, NM(261), SITE(79247), t117216, uint32_t(2)); }); });
if (less(get(here3_52386, NM(463), SITE(79248)), Value(0.4), 1)) {
{
double s2_52408 = std::fabs(std::sin(((num(time_52387) - num(get(e_52400, NM(1145), SITE(79249)))) * 11.0)));
(void)({ Value t117224 = get(K_52384, NM(99), SITE(79255)); ({ const Value t117223 = ({ const Value t117219 = K_52384; ({ const Value t117220[] = {({ const Value t117221 = K_52384; ({ const Value t117222[] = {get(get(K_52384, NM(190), SITE(79250)), NM(238), SITE(79251)), get(K_52384, NM(992), SITE(79252)), Value(0.5)}; invoke(t117221, NM(189), SITE(79253), t117222, uint32_t(3)); }); }), Value((0.7 * s2_52408))}; invoke(t117219, NM(188), SITE(79254), t117220, uint32_t(2)); }); }); set(t117224, NM(131), t117223, SITE(79256)); t117223; }); });
(void)({ const double t117225 = 0.9; set(get(K_52384, NM(99), SITE(79257)), NM(135), Value(t117225), SITE(79258)); t117225; });
(void)({ const Value t117226 = get(K_52384, NM(99), SITE(79259)); invoke(t117226, NM(132), SITE(79260), nullptr, uint32_t(0)); });
for (Walk t117227(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t117227.next();) { Value a2_52409 = t117227.now();
{
(void)({ const Value t117228 = get(K_52384, NM(99), SITE(79261)); ({ const Value t117229[] = {add(x_52406, Value(((num(a2_52409) * 0.25) * m3_52405))), Value((num(y_52407) - (0.05 * m3_52405)))}; invoke(t117228, NM(139), SITE(79262), t117229, uint32_t(2)); }); });
(void)({ const Value t117230 = get(K_52384, NM(99), SITE(79263)); ({ const Value t117231[] = {add(x_52406, Value(((num(a2_52409) * 0.5) * m3_52405))), Value((num(y_52407) - ((0.1 + (0.22 * s2_52408)) * m3_52405)))}; invoke(t117230, NM(138), SITE(79264), t117231, uint32_t(2)); }); });
}
}
(void)({ const Value t117232 = get(K_52384, NM(99), SITE(79265)); invoke(t117232, NM(136), SITE(79266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117233 = was_52404; set(get(K_52384, NM(99), SITE(79267)), NM(151), t117233, SITE(79268)); t117233; });
return undefined;
}
// dot2 48309
Value f8387(Value x_53268, Value y_53269, double r_53270, Value c2_53230) { Globals& G = *now_; 
(void)({ const Value t118848 = c2_53230; ({ const Value t118849[] = {add(x_53268, Value(r_53270)), y_53269}; invoke(t118848, NM(139), SITE(80640), t118849, uint32_t(2)); }); });
(void)({ const Value t118850 = c2_53230; ({ const Value t118851[] = {x_53268, y_53269, Value(r_53270), Value(0.0), Value(G.TAU27_1296)}; invoke(t118850, NM(146), SITE(80641), t118851, uint32_t(5)); }); });
return undefined;
}
// function 48403
Value w8392(const Call& c) { (void)c;   const Value s2_53386 = c.fn->held_()[0];  Value i_53387 = c[0]; 
return ({ const Value t118973[] = {({ const Value t118974 = s2_53386; ({ const Value t118975[] = {i_53387, add(i_53387, Value(2.0))}; invoke(t118974, NM(187), SITE(80732), t118975, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(80731)), undefined, t118973, uint32_t(2)); });
}
// function 49689
Value w8481(const Call& c) { (void)c;     Value q2_53855 = c[0]; 
return element(q2_53855, 3.0);
}
// spread 49835
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_53929 = c[0]; Value i_53930 = c[1]; Value k_53931 = c[2]; 
Value a2_53932 = ({ Value t120076 = ({ double t120074 = (num(i_53930) * 0.6180339887); add(Value(t120074), ({ const Value t120073[] = {seed2_53929, Value(966.0), k_53931}; call(G.hash_29, undefined, t120073, uint32_t(3)); })); }); add(t120076, Value((0.07 * (num(({ const Value t120075[] = {seed2_53929, Value(967.0), i_53930}; call(G.hash_29, undefined, t120075, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_53932) - std::floor(num(a2_53932))));
}
// r 55135
Value f8651(double q2_54868, Value sd_54846, Box* g_54861, Value n3_54838) { Globals& G = *now_; 
return ({ const Value t122570[] = {sd_54846, Value((1710.0 + q2_54868)), g_54861->v, n3_54838}; call(G.hash_29, undefined, t122570, uint32_t(4)); });
}
// dusk 56910
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value K_55591 = c[0]; 
double e_55592 = (num(get(get(get(K_55591, NM(287), SITE(83693)), NM(222), SITE(83694)), NM(290), SITE(83695))) / 0.01745);
return Value(({ double t123903 = ({ Value t123902 = ({ const Value t123900[] = {Value(e_55592), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t123900, uint32_t(3)); }); (num(t123902) * (1.0 - num(({ const Value t123901[] = {Value(e_55592), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t123901, uint32_t(3)); })))); }); (t123903 * (1.0 - (num(get(get(K_55591, NM(91), SITE(83696)), NM(159), SITE(83697))) * 0.8))); }));
}
// planes 57442
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value K_55760 = c[0]; Value i_55761 = c[1]; Value T4_55762 = c[2]; 
const Value t124486 = T4_55762; needObject(t124486); Value r_55763 = get(t124486, NM(97), SITE(84047)); double n3_55764 = 6.0; Value white2_55765 = ({ const Value t124487 = T4_55762; ({ const Value t124488[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t124487, NM(197), SITE(84048), t124488, uint32_t(1)); }); });
(void)({ const double t124489 = 0.8; set(get(K_55760, NM(99), SITE(84049)), NM(135), Value(t124489), SITE(84050)); t124489; });
{ double j_55766 = 0.0;
for (; (j_55766 < n3_55764); (j_55766 = (j_55766 + 1.0))) {
{
Value P14_55767 = ({ const Value t124491[] = {K_55760, ({ Value t124495 = ({ Value t124493 = get(T4_55762, NM(76), SITE(84051)); add(t124493, Value(({ double t124492 = ((j_55766 - (n3_55764 / 2.0)) * 52.0); (t124492 * num(get(T4_55762, NM(191), SITE(84052)))); }))); }); add(t124495, Value((6.0 * num(({ const Value t124494[] = {Value(j_55766)}; call(r_55763, undefined, t124494, uint32_t(1)); }))))); }), ({ Value t124497 = get(T4_55762, NM(33), SITE(84053)); add(t124497, Value(({ double t124496 = (double(i32(j_55766) & i32(1.0)) * 1.6); (t124496 * num(get(T4_55762, NM(191), SITE(84054)))); }))); }), Value(({ Value t124498 = get(T4_55762, NM(191), SITE(84055)); (num(t124498) * (truthy(double(i32(j_55766) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_55762, NM(195), SITE(84056))}; call(G.pen3_1569, undefined, t124491, uint32_t(5)); }); double big3_55768 = (less(({ const Value t124499[] = {Value((20.0 + j_55766))}; call(r_55763, undefined, t124499, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t124500 = P14_55767; ({ const Value t124501[] = {listed({listed({f8852((-3.0), 0.0, big3_55768), f8852((-3.0), 2.2, big3_55768)}), listed({f8852(3.0, 0.0, big3_55768), f8852(3.0, 2.2, big3_55768)}), listed({f8852(14.0, 0.0, big3_55768), f8852(14.0, 2.2, big3_55768)})}), get(T4_55762, NM(195), SITE(84057)), Value(0.9)}; invoke(t124500, NM(205), SITE(84058), t124501, uint32_t(3)); }); });
(void)({ const Value t124502 = P14_55767; ({ const Value t124503[] = {listed({f8852((-19.0), 5.6, big3_55768), f8852((-24.0), 13.0, big3_55768), f8852((-20.4), 13.0, big3_55768), f8852((-14.0), 6.0, big3_55768)}), ({ const Value t124504 = T4_55762; ({ const Value t124505[] = {({ Value t124507 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t124507, double(i32((num(({ const Value t124506[] = {Value((30.0 + j_55766))}; call(r_55763, undefined, t124506, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t124504, NM(197), SITE(84059), t124505, uint32_t(1)); }); })}; invoke(t124502, NM(203), SITE(84060), t124503, uint32_t(2)); }); });
(void)({ const Value t124508 = P14_55767; ({ const Value t124509[] = {listed({f8852((-21.0), 5.4, big3_55768), f8852((-15.0), 6.0, big3_55768), f8852(15.0, 6.0, big3_55768), f8852(18.4, 4.8, big3_55768), f8852(19.6, 3.6, big3_55768), f8852(17.0, 2.4, big3_55768), f8852((-9.0), 2.2, big3_55768)}), white2_55765}; invoke(t124508, NM(203), SITE(84061), t124509, uint32_t(2)); }); });
(void)({ const Value t124510 = P14_55767; ({ const Value t124511[] = {listed({f8852((-20.0), 5.2, big3_55768), f8852((-25.0), 6.2, big3_55768), f8852((-23.0), 6.4, big3_55768), f8852((-15.0), 5.4, big3_55768)}), white2_55765}; invoke(t124510, NM(203), SITE(84062), t124511, uint32_t(2)); }); });
(void)({ const Value t124512 = P14_55767; ({ const Value t124513[] = {listed({f8852(4.0, 3.0, big3_55768), f8852((-7.0), 2.4, big3_55768), f8852((-9.6), 2.5, big3_55768), f8852((-2.0), 3.2, big3_55768)}), ({ const Value t124514 = T4_55762; ({ const Value t124515[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t124514, NM(197), SITE(84063), t124515, uint32_t(1)); }); })}; invoke(t124512, NM(203), SITE(84064), t124513, uint32_t(2)); }); });
(void)({ const Value t124516 = P14_55767; ({ const Value t124517[] = {Value(((-1.4) * big3_55768)), Value((1.1 * big3_55768)), Value((3.4 * big3_55768)), Value((1.3 * big3_55768)), ({ const Value t124518 = T4_55762; ({ const Value t124519[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t124518, NM(197), SITE(84065), t124519, uint32_t(1)); }); })}; invoke(t124516, NM(204), SITE(84066), t124517, uint32_t(5)); }); });
if (less(get(T4_55762, NM(191), SITE(84067)), Value(0.8), 1)) {
{
(void)({ Value t124523 = get(K_55760, NM(99), SITE(84069)); ({ const Value t124522 = ({ const Value t124520 = K_55760; ({ const Value t124521[] = {G.BLACK7_1564, Value(0.34)}; invoke(t124520, NM(188), SITE(84068), t124521, uint32_t(2)); }); }); set(t124523, NM(49), t124522, SITE(84070)); t124522; }); });
{ double e_55772 = (-10.0);
for (; (e_55772 < 14.0); (void)(e_55772 = (e_55772 + 1.7))) {
(void)({ const Value t124525 = get(K_55760, NM(99), SITE(84071)); ({ const Value t124526[] = {({ const Value t124527 = P14_55767; ({ const Value t124528[] = {Value((e_55772 * big3_55768))}; invoke(t124527, NM(76), SITE(84072), t124528, uint32_t(1)); }); }), ({ const Value t124529 = P14_55767; ({ const Value t124530[] = {Value((4.8 * big3_55768))}; invoke(t124529, NM(198), SITE(84073), t124530, uint32_t(1)); }); }), Value((0.8 * num(get(P14_55767, NM(191), SITE(84074))))), Value((0.7 * num(get(P14_55767, NM(191), SITE(84075)))))}; invoke(t124525, NM(235), SITE(84076), t124526, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 57846
Value w8898(const Call& c) { (void)c;   const Value K_56022 = c.fn->held_()[0]; const Value X_56031 = c.fn->held_()[1]; const Value q2_56023 = c.fn->held_()[2]; const double dir_56030 = num(c.fn->held_()[3]); const bool on13_56029 = truthy(c.fn->held_()[4]); const double go4_56028 = num(c.fn->held_()[5]); const double span6_56026 = num(c.fn->held_()[6]);   
return ({ const Value t125473 = K_56022; ({ const Value t125474[] = {TX(757), X_56031, get(q2_56023, NM(74), SITE(84709)), made(SHAPE(434), {Value(dir_56030), (on13_56029 ? Value((((go4_56028 * span6_56026) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_56029 ? 0.0 : (-0.25))), TX(6695), TX(6696), Value((num(get(K_56022, NM(94), SITE(84710))) * 2.0))})}; invoke(t125473, NM(914), SITE(84711), t125474, uint32_t(4)); }); });
}
// howl 57848
Value w8899(const Call& c) { (void)c;     Value K_56032 = c[0]; Value q2_56033 = c[1]; Value T4_56034 = c[2]; 
{ double j_56035 = 0.0;
for (; ({ double t125478 = j_56035; (t125478 < (1.0 + double(i32((num(({ const Value t125476 = T4_56034; ({ const Value t125477[] = {Value(1.0)}; invoke(t125476, NM(97), SITE(84712), t125477, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_56035 = (j_56035 + 1.0))) {
{
Value X_56036 = ({ Value t125479 = get(q2_56033, NM(81), SITE(84713)); add(t125479, Value((j_56035 * 5.0))); });
(void)({ const Value t125480 = K_56032; ({ const Value t125481[] = {TX(6697), X_56036, get(q2_56033, NM(74), SITE(84714)), made(SHAPE(1474), {Value((truthy(double(i32(j_56035) & i32(1.0))) ? (-1.0) : 1.0)), TX(6698)})}; invoke(t125480, NM(914), SITE(84715), t125481, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 57912
Value w8909(const Call& c) { (void)c;   const Value K_56080 = c.fn->held_()[0]; const Value q2_56081 = c.fn->held_()[1]; const double go4_56086 = num(c.fn->held_()[2]); const double dir_56087 = num(c.fn->held_()[3]);   
return ({ const Value t125611 = K_56080; ({ const Value t125612[] = {TX(495), Value((num(add(get(q2_56081, NM(81), SITE(84818)), Value(go4_56086))) - 17.0)), get(q2_56081, NM(74), SITE(84819)), made(SHAPE(383), {Value(dir_56087), Value((go4_56086 / 0.3)), ({ Value t125613 = listed({TX(6702), TX(6703), TX(6704)}); element(t125613, Jmod(num(get(q2_56081, NM(78), SITE(84820))), 3.0)); }), Value((num(get(K_56080, NM(94), SITE(84821))) * 5.0))})}; invoke(t125611, NM(914), SITE(84822), t125612, uint32_t(4)); }); });
}
// cells2 58990
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value K_56549 = c[0]; Value type_56550 = c[1]; Value z_56551 = c[2]; Value G14_56552 = c[3]; Value key7_56553 = c[4]; Value f3_56554 = c[5]; 
double m3_56555 = ({ Value t126557 = get(K_56549, NM(154), SITE(85374)); (num(t126557) / num(add(z_56551, get(K_56549, NM(249), SITE(85375))))); }); Value sd_56556 = get(get(K_56549, NM(90), SITE(85376)), NM(72), SITE(85377)); Value xl_56557 = ({ const Value t126558 = K_56549; ({ const Value t126559[] = {get(K_56549, NM(81), SITE(85378)), z_56551}; invoke(t126558, NM(260), SITE(85379), t126559, uint32_t(2)); }); }); double a2_56558 = (std::floor((({ Value t126560 = get(K_56549, NM(81), SITE(85380)); (num(t126560) - ((num(xl_56557) - num(get(get(K_56549, NM(204), SITE(85381)), NM(0), SITE(85382)))) / m3_56555)); }) / num(G14_56552))) - 1.0); double b_56559 = std::ceil((num(({ Value t126561 = get(K_56549, NM(81), SITE(85383)); add(t126561, Value(((num(get(K_56549, NM(264), SITE(85384))) - num(xl_56557)) / m3_56555))); })) / num(G14_56552))); Value ink_56560 = ({ const Value t126562 = K_56549; ({ const Value t126563[] = {get(K_56549, NM(195), SITE(85385)), Value(0.75)}; invoke(t126562, NM(188), SITE(85386), t126563, uint32_t(2)); }); });
{ Box* i_56561 = box(Value(a2_56558));
for (bool t126564 = false;; t126564 = true) { if (t126564) { i_56561 = box(i_56561->v); (i_56561->v = Value((num(i_56561->v) + 1.0)));
 } if (!less(i_56561->v, Value(b_56559), 2)) break;
{
double X_56562 = (num(i_56561->v) * num(G14_56552)); Value t_56563 = ({ const Value t126565 = get(K_56549, NM(173), SITE(85387)); ({ const Value t126566[] = {Value(function(w9009, "", 1, {Value(X_56562), G14_56552}, 2))}; invoke(t126565, NM(326), SITE(85388), t126566, uint32_t(1)); }); });
if (truthy(({ const bool t126572 = ((!truthy(t_56563) || !equal(({ const Value t126567[] = {K_56549, t_56563}; call(G.typeOf_1662, undefined, t126567, uint32_t(2)); }), type_56550)) || !truthy(({ const Value t126568 = K_56549; ({ const Value t126569[] = {Value((X_56562 + (num(G14_56552) / 2.0))), Value(((num(G14_56552) / 2.0) + 18.0))}; invoke(t126568, NM(269), SITE(85389), t126569, uint32_t(2)); }); }))); t126572 ? Value(t126572) : ({ const Value t126570 = get(K_56549, NM(173), SITE(85390)); ({ const Value t126571[] = {Value(function(w9010, "", 1, {Value(X_56562), G14_56552}, 2))}; invoke(t126570, NM(8), SITE(85391), t126571, uint32_t(1)); }); }); }))) {
continue;
}
Value r_56564 = Value(function(w9011, "r", 1, {sd_56556, key7_56553, Value(reinterpret_cast<uint64_t>(i_56561), 0)}, 2)); Value x_56565 = ({ const Value t126573 = K_56549; ({ const Value t126574[] = {Value(X_56562), z_56551}; invoke(t126573, NM(260), SITE(85392), t126574, uint32_t(2)); }); }); Value y_56566 = add(({ const Value t126575 = K_56549; ({ const Value t126576[] = {({ const Value t126577 = get(K_56549, NM(90), SITE(85393)); ({ const Value t126578[] = {Value((X_56562 + (num(G14_56552) / 2.0)))}; invoke(t126577, NM(338), SITE(85394), t126578, uint32_t(1)); }); }), z_56551}; invoke(t126575, NM(261), SITE(85395), t126576, uint32_t(2)); }); }), Value(2.0));
Value on13_56567 = ({ const Value t126579[] = {K_56549, i_56561->v}; call(G.flick_1573, undefined, t126579, uint32_t(2)); });
(void)({ const Value t126580 = K_56549; ({ const Value t126581[] = {glue({type_56550, on13_56567, TX(102), i_56561->v}), x_56565, y_56566, Value(m3_56555), listed({Value((-4.0)), Value(26.0), add(G14_56552, Value(5.0)), Value(2.5)}), Value(function(w9012, "", 2, {f3_56554, r_56564, Value(reinterpret_cast<uint64_t>(i_56561), 0), Value(X_56562), on13_56567}, 2)), Value(function(w9013, "", 1, {x_56565, y_56566, Value(m3_56555), ink_56560, r_56564}, 2))}; invoke(t126580, NM(606), SITE(85396), t126581, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 58994
Value w9010(const Call& c) { (void)c;   const double X_56562 = num(c.fn->held_()[0]); const Value G14_56552 = c.fn->held_()[1];  Value q2_56569 = c[0]; 
return Value((((equal(get(q2_56569, NM(9), SITE(85400)), TX(159)) && less(get(q2_56569, NM(74), SITE(85401)), Value(135.0), 0)) && ({ Value t126583 = add(Value(X_56562), G14_56552); less(t126583, Value((num(get(q2_56569, NM(81), SITE(85402))) - 34.0)), 1); })) && less(Value(X_56562), add(get(q2_56569, NM(81), SITE(85403)), Value(40.0)), 0)));
}
// function 59183
Value w9019(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_56582 = c.fn->held_()[0];  Value K_56583 = c[0]; Value i_56584 = c[1]; Value T4_56585 = c[2]; 
if (!truthy(({ const Value t126610[] = {K_56583, i_56584}; call(G.wet3_1513, undefined, t126610, uint32_t(2)); }))) {
return ({ const Value t126611[] = {K_56583, i_56584, T4_56585}; call(f3_56582, undefined, t126611, uint32_t(3)); });
}
Value z_56586 = add(({ const Value t126612[] = {get(K_56583, NM(90), SITE(85418)), get(i_56584, NM(81), SITE(85419))}; call(G.far2_345, undefined, t126612, uint32_t(2)); }), Value(24.0));
if (less(z_56586, Value(200.0), 0)) {
return undefined;
}
double m3_56587 = ({ Value t126613 = get(K_56583, NM(154), SITE(85420)); (num(t126613) / num(add(z_56586, get(K_56583, NM(249), SITE(85421))))); });
(void)({ const Value t126614[] = {K_56583, ({ Obj* t126615 = object(2); copyInto(t126615, i_56584); t126615->put(NM(74), z_56586); Value{t126615}; }), ({ Obj* t126616 = object(5); copyInto(t126616, T4_56585); t126616->put(NM(76), ({ const Value t126617 = K_56583; ({ const Value t126618[] = {get(i_56584, NM(81), SITE(85422)), z_56586}; invoke(t126617, NM(260), SITE(85423), t126618, uint32_t(2)); }); })); t126616->put(NM(33), add(({ const Value t126619 = K_56583; ({ const Value t126620[] = {({ const Value t126621 = get(K_56583, NM(62), SITE(85424)); ({ const Value t126622[] = {get(i_56584, NM(81), SITE(85425)), z_56586}; invoke(t126621, NM(6), SITE(85426), t126622, uint32_t(2)); }); }), z_56586}; invoke(t126619, NM(261), SITE(85427), t126620, uint32_t(2)); }); }), Value(1.0))); t126616->put(NM(191), Value(m3_56587)); t126616->put(NM(197), ({ const Value t126623[] = {K_56583, z_56586}; call(G.near23_1502, undefined, t126623, uint32_t(2)); })); Value{t126616}; })}; call(f3_56582, undefined, t126614, uint32_t(3)); });
return undefined;
}
// species 59372
Value w9036(const Call& c) { (void)c;     Value r_56613 = c[0]; 
return (less(r_56613, Value(0.4), 0) ? listed({TX(6943), Value(7.0), Value(13.0)}) : (less(r_56613, Value(0.7), 0) ? listed({TX(6944), Value(4.0), Value(7.0)}) : (less(r_56613, Value(0.9), 0) ? listed({TX(6942), Value(5.0), Value(9.0)}) : listed({TX(6763), Value(0.8), Value(1.5)}))));
}
// mod 60127
Value w9066(const Call& c) { (void)c;     Value a2_56690 = c[0]; Value n3_56691 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_56690), num(n3_56691))), n3_56691)), num(n3_56691)));
}
// hidden 60176
Value w9079(const Call& c) { (void)c;     Value K_56741 = c[0]; Value X_56742 = c[1]; Value z_56743 = c[2]; Value H5_56744 = c[3]; 
Value eye3_56745 = (truthy(({ Value t126809 = ({ const Value t126805 = K_56741; ({ const Value t126806[] = {Value(0.0), Value(100.0)}; invoke(t126805, NM(261), SITE(85529), t126806, uint32_t(2)); }); }); (num(t126809) - num(({ const Value t126807 = K_56741; ({ const Value t126808[] = {Value(1.0), Value(100.0)}; invoke(t126807, NM(261), SITE(85530), t126808, uint32_t(2)); }); }))); })) ? ({ Value t126804 = ({ const Value t126791 = get(K_56741, NM(90), SITE(85520)); ({ const Value t126792[] = {X_56742}; invoke(t126791, NM(338), SITE(85521), t126792, uint32_t(1)); }); }); add(t126804, Value(({ double t126803 = ({ Value t126797 = get(K_56741, NM(574), SITE(85522)); (num(t126797) - num(({ const Value t126793 = K_56741; ({ const Value t126794[] = {({ const Value t126795 = get(K_56741, NM(90), SITE(85523)); ({ const Value t126796[] = {get(K_56741, NM(81), SITE(85524))}; invoke(t126795, NM(338), SITE(85525), t126796, uint32_t(1)); }); }), Value(100.0)}; invoke(t126793, NM(261), SITE(85526), t126794, uint32_t(2)); }); }))); }); (t126803 / ({ Value t126802 = ({ const Value t126798 = K_56741; ({ const Value t126799[] = {Value(1.0), Value(100.0)}; invoke(t126798, NM(261), SITE(85527), t126799, uint32_t(2)); }); }); (num(t126802) - num(({ const Value t126800 = K_56741; ({ const Value t126801[] = {Value(0.0), Value(100.0)}; invoke(t126800, NM(261), SITE(85528), t126801, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_56746 = 0.0;
{ double e_56747 = 56.0;
for (; ({ double t126811 = e_56747; (t126811 < (num(z_56743) - 20.0)); }); (void)(e_56747 = (e_56747 * 1.12))) {
{
double r_56748 = ({ Value t126813 = ({ double t126812 = e_56747; add(Value(t126812), get(K_56741, NM(249), SITE(85531))); }); (num(t126813) / num(add(z_56743, get(K_56741, NM(249), SITE(85532))))); });
(void)(up6_56746 = ({ double t126816 = up6_56746; Jmax(t126816, (num(add(Value(((num(({ const Value t126814 = get(K_56741, NM(62), SITE(85533)); ({ const Value t126815[] = {X_56742, Value(e_56747)}; invoke(t126814, NM(6), SITE(85534), t126815, uint32_t(2)); }); })) - num(eye3_56745)) / r_56748)), eye3_56745)) - num(H5_56744))); }));
}
} }
return Value(up6_56746);
}
// function 60549
Value w9121(const Call& c) { (void)c;     Value __57026 = c[0]; Value e_57027 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_57027) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_57027) * 0.62)))})});
}
// granitecape 61166
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_57356 = c[0]; Value i_57357 = c[1]; Value T4_57358 = c[2]; 
Value o_57359 = ({ const Value t128554[] = {K_57356, i_57357, T4_57358, Value(10.0)}; call(G.across_1448, undefined, t128554, uint32_t(4)); });
if (!truthy(o_57359)) {
return undefined;
}
Value P14_57360 = ({ const Value t128555[] = {K_57356, get(o_57359, NM(798), SITE(86603)), made(SHAPE(1148), {Value(Jmax(1.0, (0.85 / num(get(get(o_57359, NM(798), SITE(86604)), NM(191), SITE(86605)))))), Value((less(({ const Value t128556 = T4_57358; ({ const Value t128557[] = {Value(1.0)}; invoke(t128556, NM(97), SITE(86606), t128557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128555, uint32_t(3)); }); Value s2_57361 = get(i_57357, NM(72), SITE(86607));
(void)({ const Value t128558 = P14_57360; ({ const Value t128559[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t128558, NM(203), SITE(86608), t128559, uint32_t(2)); }); });
{ double e_57362 = 0.0;
for (; (e_57362 < 16.0); (e_57362 = (e_57362 + 1.0))) {
(void)({ const Value t128561[] = {K_57356, P14_57360, Value(({ double t128563 = ((-70.0) + (e_57362 * 9.0)); (t128563 + (4.0 * num(({ const Value t128562[] = {s2_57361, Value(e_57362)}; call(G.hash_29, undefined, t128562, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t128565 = (9.0 * num(({ const Value t128564[] = {s2_57361, Value(e_57362), Value(1.0)}; call(G.hash_29, undefined, t128564, uint32_t(3)); }))); (t128565 * std::sin(((M_PI * e_57362) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t128566[] = {s2_57361, Value(e_57362), Value(2.0)}; call(G.hash_29, undefined, t128566, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t128567[] = {s2_57361, Value(e_57362), Value(3.0)}; call(G.hash_29, undefined, t128567, uint32_t(3)); }))))), add(s2_57361, Value(e_57362)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1728, undefined, t128561, uint32_t(8)); });
} }
{ double e_57363 = 0.0;
for (; (e_57363 < 8.0); (e_57363 = (e_57363 + 1.0))) {
(void)({ const Value t128569 = P14_57360; ({ const Value t128570[] = {Value(((-40.0) + (e_57363 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_57363 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t128571[] = {s2_57361, Value(e_57363), Value(4.0)}; call(G.hash_29, undefined, t128571, uint32_t(3)); }))))), TX(90), Value(e_57363)}; invoke(t128569, NM(221), SITE(86609), t128570, uint32_t(5)); }); });
} }
(void)({ const Value t128572[] = {K_57356, P14_57360, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_273, undefined, t128572, uint32_t(6)); });
return undefined;
}
// doer 61671
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value K_57684 = c[0]; Value q2_57685 = c[1]; Value d_57686 = c[2]; Value o_57687 = c[3]; Value t129482 = c[4]; if (t129482.undef()) t129482 = Value(0.0); Value i_57688 = t129482; 
if ((less(get(get(K_57684, NM(190), SITE(87145)), NM(321), SITE(87146)), Value((-14.0)), 0) && !truthy(get(o_57687, NM(292), SITE(87147))))) {
return undefined;
}
Value z_57689 = get(q2_57685, NM(74), SITE(87148)); Value X_57690 = add(get(q2_57685, NM(81), SITE(87149)), d_57686); Value x_57691 = ({ const Value t129483 = K_57684; ({ const Value t129484[] = {X_57690, z_57689}; invoke(t129483, NM(260), SITE(87150), t129484, uint32_t(2)); }); }); Value y_57692 = (less(z_57689, Value(52.0), 0) ? ({ const Value t129485 = K_57684; ({ const Value t129486[] = {({ const Value t129487 = get(K_57684, NM(90), SITE(87151)); ({ const Value t129488[] = {X_57690}; invoke(t129487, NM(338), SITE(87152), t129488, uint32_t(1)); }); }), z_57689}; invoke(t129485, NM(261), SITE(87153), t129486, uint32_t(2)); }); }) : add(({ const Value t129489 = K_57684; ({ const Value t129490[] = {({ const Value t129491 = get(K_57684, NM(62), SITE(87154)); ({ const Value t129492[] = {X_57690, z_57689}; invoke(t129491, NM(6), SITE(87155), t129492, uint32_t(2)); }); }), z_57689}; invoke(t129489, NM(261), SITE(87156), t129490, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t129493[] = {K_57684, z_57689, x_57691, y_57692, add(Value((num(get(q2_57685, NM(78), SITE(87157))) * 3.0)), i_57688), o_57687}; call(G.manAt_1744, undefined, t129493, uint32_t(6)); });
return undefined;
}
// flock 61710
Value w9236(const Call& c) { Globals& G = *now_; (void)c;     Value K_57740 = c[0]; Value q2_57741 = c[1]; Value k_57742 = c[2]; Value n3_57743 = c[3]; Value wide3_57744 = c[4]; Value t129551 = c[5]; if (t129551.undef()) t129551 = Value(object()); Value o_57745 = t129551; 
{ Box* e_57746 = box(Value(0.0));
for (bool t129552 = false;; t129552 = true) { if (t129552) { e_57746 = box(e_57746->v); (e_57746->v = Value((num(e_57746->v) + 1.0)));
 } if (!less(e_57746->v, n3_57743, 0)) break;
{
double t_57748 = ({ double t129554 = ({ Value t129553 = get(K_57740, NM(94), SITE(87199)); (num(t129553) * (0.1 + (0.06 * num(f9237(1.0, q2_57741, e_57746))))); }); (t129554 + (num(f9237(2.0, q2_57741, e_57746)) * 9.0)); });
(void)({ const Value t129555 = K_57740; ({ const Value t129556[] = {(truthy(({ const Value t129557 = get(o_57745, NM(431), SITE(87201)); !truthy(t129557) ? t129557 : e_57746->v; })) ? get(o_57745, NM(431), SITE(87200)) : k_57742), ({ Value t129559 = get(q2_57741, NM(81), SITE(87202)); add(t129559, Value(((((num(({ Value t129558 = add(e_57746->v, Value(0.5)); add(t129558, Value((0.6 * (num(f9237(3.0, q2_57741, e_57746)) - 0.5)))); })) / num(n3_57743)) - 0.5) * 2.0) * num(wide3_57744)))); }), get(q2_57741, NM(74), SITE(87203)), made(SHAPE(1503), {Value((less(f9237(4.0, q2_57741, e_57746), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_57745, NM(497), SITE(87204))) ? Value(0.0) : ({ const Value t129560[] = {Value(std::sin(t_57748)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t129560, uint32_t(3)); })), ({ double t129562 = ({ Value t129561 = get(K_57740, NM(94), SITE(87205)); (num(t129561) * num(add(Value(1.0), f9237(5.0, q2_57741, e_57746)))); }); add(Value(t129562), e_57746->v); }), ({ Value t129566 = ({ const Value t129563 = get(o_57745, NM(780), SITE(87206)); truthy(t129563) ? t129563 : listed({TX(364)}); }); element(t129566, double(i32(({ Value t129565 = f9237(6.0, q2_57741, e_57746); (num(t129565) * num(lengthOf(({ const Value t129564 = get(o_57745, NM(780), SITE(87207)); truthy(t129564) ? t129564 : listed({Value(1.0)}); }), SITE(87208)))); })) | i32(0.0))); }), get(o_57745, NM(723), SITE(87209)), Value(({ Value t129568 = ({ const Value t129567 = get(o_57745, NM(107), SITE(87210)); truthy(t129567) ? t129567 : Value(1.0); }); (num(t129568) * (0.88 + (0.2 * num(f9237(7.0, q2_57741, e_57746))))); })), TX(7014), get(o_57745, NM(809), SITE(87211))})}; invoke(t129555, NM(914), SITE(87212), t129556, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 61943
Value w9263(const Call& c) { (void)c;   const Value K_57885 = c.fn->held_()[0]; const Value q2_57886 = c.fn->held_()[1];  Value X12_57891 = c[0]; 
return ({ const Value t129914 = get(K_57885, NM(62), SITE(87444)); ({ const Value t129915[] = {X12_57891, get(q2_57886, NM(74), SITE(87445))}; invoke(t129914, NM(6), SITE(87446), t129915, uint32_t(2)); }); });
}
// hoops 62171
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_58028 = c[0]; Value q2_58029 = c[1]; Value T4_58030 = c[2]; 
Value P14_58031 = f89(K_58028, T4_58030, undefined); double u_58032 = Jmod((num(get(K_58028, NM(94), SITE(87642))) * 0.5), 1.0); Value a2_58033 = ({ const Value t130222[] = {Value((-1.6)), Value(2.3), ({ const Value t130223[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130223, uint32_t(3)); })}; call(G.mix_26, undefined, t130222, uint32_t(3)); }); double b_58034 = ((u_58032 < 0.5) ? (1.6 + ({ double t130226 = (7.4 * num(({ const Value t130224[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130224, uint32_t(3)); }))); (t130226 * (1.0 - (0.62 * num(({ const Value t130225[] = {Value(u_58032), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t130225, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_58032 - 0.5) * 9.0))) * 2.7) * (1.4 - u_58032)));
(void)({ const Value t130227 = P14_58031; ({ const Value t130228[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_58031, NM(196), SITE(87643)), Value(1.6)}; invoke(t130227, NM(205), SITE(87644), t130228, uint32_t(3)); }); });
(void)({ const Value t130229 = P14_58031; ({ const Value t130230[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t130229, NM(204), SITE(87645), t130230, uint32_t(5)); }); });
(void)({ const Value t130231 = P14_58031; ({ const Value t130232[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t130231, NM(205), SITE(87646), t130232, uint32_t(3)); }); });
(void)({ const Value t130233 = P14_58031; ({ const Value t130234[] = {a2_58033, Value(b_58034), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t130233, NM(207), SITE(87647), t130234, uint32_t(5)); }); });
(void)({ const Value t130235[] = {K_58028, q2_58029, Value((-2.0)), made(SHAPE(1530), {Value(1.0), ((u_58032 < 0.3) ? TX(940) : TX(48)), Value(0.9)})}; call(G.one4_1743, undefined, t130235, uint32_t(4)); });
(void)({ const Value t130236[] = {K_58028, q2_58029, Value(0.6), made(SHAPE(1528), {Value((-1.0)), Value(0.86), TX(608)}), Value(1.0)}; call(G.one4_1743, undefined, t130236, uint32_t(5)); });
return undefined;
}
// boatramp 62240
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value K_58068 = c[0]; Value q2_58069 = c[1]; Value T4_58070 = c[2]; 
if (!truthy(({ const Value t130352[] = {K_58068, q2_58069}; call(G.byWater_1738, undefined, t130352, uint32_t(2)); }))) {
return undefined;
}
Value P14_58071 = f89(K_58068, T4_58070, undefined);
(void)({ const Value t130353[] = {K_58068, q2_58069, Value((-4.6)), TX(1267), Value(5.4), ({ Value t130354 = G.PAINT2_1747; element(t130354, Jmod(std::fabs(num(get(q2_58069, NM(78), SITE(87710)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t130353, uint32_t(7)); });
(void)({ const Value t130355 = P14_58071; ({ const Value t130356[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_58071, NM(196), SITE(87711)), Value(1.4)}; invoke(t130355, NM(205), SITE(87712), t130356, uint32_t(3)); }); });
(void)({ const Value t130357 = P14_58071; ({ const Value t130358[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130357, NM(207), SITE(87713), t130358, uint32_t(4)); }); });
(void)({ const Value t130359 = P14_58071; ({ const Value t130360[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130359, NM(207), SITE(87714), t130360, uint32_t(4)); }); });
(void)({ const Value t130361 = P14_58071; ({ const Value t130362[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t130361, NM(203), SITE(87715), t130362, uint32_t(2)); }); });
(void)({ const Value t130363 = P14_58071; ({ const Value t130364[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t130365 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t130365, double(i32(num(get(q2_58069, NM(78), SITE(87716)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_58070, NM(191), SITE(87717))))))}; invoke(t130363, NM(205), SITE(87718), t130364, uint32_t(3)); }); });
(void)({ const Value t130366 = P14_58071; ({ const Value t130367[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t130366, NM(203), SITE(87719), t130367, uint32_t(2)); }); });
(void)({ const Value t130368 = P14_58071; ({ const Value t130369[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t130368, NM(204), SITE(87720), t130369, uint32_t(5)); }); });
(void)({ const Value t130370[] = {K_58068, q2_58069, Value(7.2), made(SHAPE(1161), {Value((-1.0)), TX(940)})}; call(G.one4_1743, undefined, t130370, uint32_t(4)); });
(void)({ const Value t130371[] = {K_58068, q2_58069, Value((-8.0)), made(SHAPE(1493), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130371, uint32_t(5)); });
return undefined;
}
// far3 64215
Value w9458(const Call& c) { (void)c;     Value g_58994 = c[0]; Value l_58995 = c[1]; 
(void)({ const Value t132661 = l_58995; set(g_58994, NM(305), t132661, SITE(89120)); t132661; });
return g_58994;
}
// fig 64404
Value w9495(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132911[] = {Value(5.0), Value(function(w9496, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132911, uint32_t(2)); });
}
// function 66572
Value w9744(const Call& c) { (void)c;   const Value K_60380 = c.fn->held_()[0]; const Value n3_60402 = c.fn->held_()[1]; const Value X_60403 = c.fn->held_()[2]; const Value z_60404 = c.fn->held_()[3]; const Value o_60405 = c.fn->held_()[4];   
return ({ const Value t136258 = K_60380; ({ const Value t136259[] = {n3_60402, X_60403, z_60404, o_60405}; invoke(t136258, NM(914), SITE(91359), t136259, uint32_t(4)); }); });
}
// grain 66775
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60485 = c[0]; 
const Value t136452 = S37_60485; needObject(t136452); Value P14_60486 = get(t136452, NM(601), SITE(91460)); Value mat5_60487 = get(t136452, NM(197), SITE(91461));
(void)({ const Value t136453[] = {S37_60485, Value(0.0), Value(4.0), Value(2.1), ({ const Value t136454 = S37_60485; ({ const Value t136455[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136454, NM(887), SITE(91462), t136455, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136453, uint32_t(5)); });
(void)({ const Value t136456 = S37_60485; ({ const Value t136457[] = {Value(function(w9775, "", 0, {S37_60485, P14_60486, mat5_60487}, 2))}; invoke(t136456, NM(1003), SITE(91463), t136457, uint32_t(1)); }); });
(void)({ const Value t136458[] = {S37_60485, Value((-0.4))}; call(G.seller_1893, undefined, t136458, uint32_t(2)); });
(void)({ const Value t136459[] = {S37_60485, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_1894, undefined, t136459, uint32_t(2)); });
(void)({ const Value t136460 = S37_60485; ({ const Value t136461[] = {Value(0.2), Value(1.95)}; invoke(t136460, NM(1509), SITE(91464), t136461, uint32_t(2)); }); });
return undefined;
}
// kilns 68410
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K_61119 = c[0]; Value i_61120 = c[1]; Value T4_61121 = c[2]; 
const Value t138015 = T4_61121; needObject(t138015); Value r_61122 = get(t138015, NM(97), SITE(92377)); Value P14_61123 = ({ const Value t138016[] = {K_61119, get(T4_61121, NM(76), SITE(92378)), add(get(T4_61121, NM(33), SITE(92379)), Value(1.0)), get(T4_61121, NM(191), SITE(92380)), get(T4_61121, NM(195), SITE(92381))}; call(G.pen4_1916, undefined, t138016, uint32_t(5)); }); const Value t138017 = K_61119; needObject(t138017); Value c2_61124 = get(t138017, NM(99), SITE(92382)); Value time_61125 = get(t138017, NM(94), SITE(92383)); double n3_61126 = (3.0 + double(i32((num(({ const Value t138018[] = {Value(1.0)}; call(r_61122, undefined, t138018, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t138019 = 0.9; set(c2_61124, NM(135), Value(t138019), SITE(92384)); t138019; });
(void)({ const Value t138020 = P14_61123; ({ const Value t138021[] = {Value((((-n3_61126) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t138022 = T4_61121; ({ const Value t138023[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t138022, NM(197), SITE(92385), t138023, uint32_t(1)); }); })}; invoke(t138020, NM(204), SITE(92386), t138021, uint32_t(5)); }); });
(void)({ const Value t138024 = P14_61123; ({ const Value t138025[] = {listed({listed({Value((((-n3_61126) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_61126) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_61126) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t138026 = T4_61121; ({ const Value t138027[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t138026, NM(197), SITE(92387), t138027, uint32_t(1)); }); })}; invoke(t138024, NM(203), SITE(92388), t138025, uint32_t(2)); }); });
{ double j_61127 = 0.0;
for (; (j_61127 < n3_61126); (j_61127 = (j_61127 + 1.0))) {
{
double a2_61128 = (((j_61127 - (n3_61126 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t138029 = P14_61123; ({ const Value t138030[] = {listed({listed({Value((a2_61128 - 4.0)), Value(0.0)}), listed({Value((a2_61128 - 4.6)), Value(6.0), Value((a2_61128 - 1.0)), Value(10.6)}), listed({Value((a2_61128 - 0.9)), Value(12.0)}), listed({Value((a2_61128 + 0.9)), Value(12.0)}), listed({Value((a2_61128 + 1.0)), Value(10.6)}), listed({Value((a2_61128 + 4.6)), Value(6.0), Value((a2_61128 + 4.0)), Value(0.0)})}), ({ const Value t138031 = T4_61121; ({ const Value t138032[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t138031, NM(197), SITE(92389), t138032, uint32_t(1)); }); })}; invoke(t138029, NM(456), SITE(92390), t138030, uint32_t(2)); }); });
(void)({ const Value t138033 = P14_61123; ({ const Value t138034[] = {listed({listed({Value((a2_61128 - 1.0)), Value(0.0)}), listed({Value((a2_61128 - 1.0)), Value(2.2), Value(a2_61128), Value(2.3)}), listed({Value((a2_61128 + 1.0)), Value(2.2), Value((a2_61128 + 1.0)), Value(0.0)})}), ({ const Value t138035 = K_61119; ({ const Value t138036[] = {({ const Value t138037 = K_61119; ({ const Value t138038[] = {({ const Value t138039 = get(K_61119, NM(190), SITE(92391)); ({ const Value t138040[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t138039, NM(229), SITE(92392), t138040, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_61127, 2.0)) ? (0.9 * num(get(get(K_61119, NM(190), SITE(92393)), NM(179), SITE(92394)))) : 0.0))}; invoke(t138037, NM(189), SITE(92395), t138038, uint32_t(3)); }); })}; invoke(t138035, NM(188), SITE(92396), t138036, uint32_t(1)); }); })}; invoke(t138033, NM(456), SITE(92397), t138034, uint32_t(2)); }); });
if (less(get(T4_61121, NM(191), SITE(92398)), Value(1.6), 1)) {
(void)({ const Value t138041 = P14_61123; ({ const Value t138042[] = {({ const Value t138043 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t138044[] = {Value(function(w9908, "", 1, {Value(a2_61128)}, 2))}; invoke(t138043, NM(41), SITE(92399), t138044, uint32_t(1)); }); }), ({ const Value t138045 = K_61119; ({ const Value t138046[] = {G.BLACK10_1908, Value(0.22)}; invoke(t138045, NM(188), SITE(92400), t138046, uint32_t(2)); }); }), Value(0.7)}; invoke(t138041, NM(205), SITE(92401), t138042, uint32_t(3)); }); });
}
if ((Jmod(j_61127, 2.0) == 0.0)) {
{ double e_61130 = 0.0;
for (; (e_61130 < 6.0); (e_61130 = (e_61130 + 1.0))) {
{
Value u_61131 = ({ double t138048 = e_61130; f45(time_61125, 0.06, t138048, Value(6.0), Value((j_61127 * 0.2))); });
(void)({ Value t138056 = ({ const Value t138049 = P14_61123; ({ const Value t138050[] = {Value((a2_61128 + (num(u_61131) * 14.0)))}; invoke(t138049, NM(76), SITE(92402), t138050, uint32_t(1)); }); }); Value t138057 = ({ const Value t138051 = P14_61123; ({ const Value t138052[] = {Value((12.5 + (num(u_61131) * 13.0)))}; invoke(t138051, NM(198), SITE(92403), t138052, uint32_t(1)); }); }); double t138058 = ({ double t138053 = (0.7 + (num(u_61131) * 3.0)); (t138053 * num(get(T4_61121, NM(191), SITE(92404)))); }); Value t138059 = ({ const Value t138054 = K_61119; ({ const Value t138055[] = {get(get(K_61119, NM(190), SITE(92405)), NM(238), SITE(92406)), get(get(K_61119, NM(190), SITE(92407)), NM(195), SITE(92408)), Value(0.25)}; invoke(t138054, NM(189), SITE(92409), t138055, uint32_t(3)); }); }); double t138060 = (0.4 * (1.0 - num(u_61131))); f52(c2_61124, t138056, t138057, t138058, t138059, Value(t138060), Value(e_61130)); });
}
} }
}
if (truthy(({ const bool t138061 = less(get(get(K_61119, NM(190), SITE(92410)), NM(179), SITE(92411)), Value(0.01), 1); !t138061 ? Value(t138061) : Value(Jmod(j_61127, 2.0)); }))) {
(void)({ const Value t138062[] = {K_61119, ({ const Value t138063 = P14_61123; ({ const Value t138064[] = {Value(a2_61128)}; invoke(t138063, NM(76), SITE(92412), t138064, uint32_t(1)); }); }), ({ const Value t138065 = P14_61123; ({ const Value t138066[] = {Value(1.0)}; invoke(t138065, NM(198), SITE(92413), t138066, uint32_t(1)); }); }), Value((5.0 * num(get(T4_61121, NM(191), SITE(92414))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_61119, NM(190), SITE(92415)), NM(179), SITE(92416)))))}; call(G.glow2_1917, undefined, t138062, uint32_t(6)); });
}
}
} }
return undefined;
}
// longtails 70634
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62164 = c[0]; Value i_62165 = c[1]; Value T4_62166 = c[2]; 
const Value t141111 = T4_62166; needObject(t141111); Value r_62167 = get(t141111, NM(97), SITE(94441)); const Value t141112 = K_62164; needObject(t141112); Value c2_62168 = get(t141112, NM(99), SITE(94442)); double n3_62169 = (3.0 + double(i32((num(({ const Value t141113[] = {Value(1.0)}; call(r_62167, undefined, t141113, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_62170 = 0.0;
for (; (j_62170 < n3_62169); (j_62170 = (j_62170 + 1.0))) {
{
Value z_62171 = ({ Value t141115 = get(i_62165, NM(74), SITE(94443)); add(t141115, Value((Jmod(j_62170, 2.0) * 9.0))); }); double m3_62172 = ({ Value t141116 = get(K_62164, NM(154), SITE(94444)); (num(t141116) / num(add(z_62171, get(K_62164, NM(249), SITE(94445))))); }); Value P14_62173 = ({ const Value t141117[] = {K_62164, ({ const Value t141118 = K_62164; ({ const Value t141119[] = {({ Value t141120 = get(i_62165, NM(81), SITE(94446)); add(t141120, Value(((j_62170 - (n3_62169 / 2.0)) * 12.5))); }), z_62171}; invoke(t141118, NM(260), SITE(94447), t141119, uint32_t(2)); }); }), ({ Value t141124 = ({ const Value t141121 = K_62164; ({ const Value t141122[] = {Value(0.0), z_62171}; invoke(t141121, NM(261), SITE(94448), t141122, uint32_t(2)); }); }); add(t141124, Value((0.5 * std::sin(({ double t141123 = (num(get(K_62164, NM(94), SITE(94449))) * 0.9); (t141123 + (j_62170 * 2.0)); }))))); }), Value(m3_62172), get(T4_62166, NM(195), SITE(94450)), Value((less(({ const Value t141125[] = {Value(9.0)}; call(r_62167, undefined, t141125, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t141117, uint32_t(6)); }); Value q2_62174 = ({ const Value t141126 = T4_62166; ({ const Value t141127[] = {({ Value t141129 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t141129, double(i32((num(({ const Value t141128[] = {Value((10.0 + j_62170))}; call(r_62167, undefined, t141128, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t141126, NM(197), SITE(94451), t141127, uint32_t(1)); }); });
(void)({ const double t141130 = 0.9; set(c2_62168, NM(135), Value(t141130), SITE(94452)); t141130; });
(void)({ const Value t141131[] = {K_62164, ({ const Value t141132 = P14_62173; ({ const Value t141133[] = {Value(0.0)}; invoke(t141132, NM(76), SITE(94453), t141133, uint32_t(1)); }); }), ({ const Value t141134 = P14_62173; ({ const Value t141135[] = {Value(0.0)}; invoke(t141134, NM(198), SITE(94454), t141135, uint32_t(1)); }); }), Value((9.0 * m3_62172)), Value((0.7 * m3_62172))}; call(G.mirrorOf_1963, undefined, t141131, uint32_t(5)); });
(void)({ const Value t141136 = P14_62173; ({ const Value t141137[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_62174}; invoke(t141136, NM(456), SITE(94455), t141137, uint32_t(2)); }); });
(void)({ const Value t141138 = P14_62173; ({ const Value t141139[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t141140 = T4_62166; ({ const Value t141141[] = {({ Value t141142 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t141142, Jmod(j_62170, 3.0)); })}; invoke(t141140, NM(197), SITE(94456), t141141, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_62172)))}; invoke(t141138, NM(205), SITE(94457), t141139, uint32_t(3)); }); });
(void)({ const Value t141143 = P14_62173; ({ const Value t141144[] = {({ const Value t141145 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t141146[] = {Value(function(w10033, "", 1, {}, 2))}; invoke(t141145, NM(41), SITE(94458), t141146, uint32_t(1)); }); }), ({ const Value t141147 = T4_62166; ({ const Value t141148[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t141147, NM(197), SITE(94459), t141148, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_62172)))}; invoke(t141143, NM(205), SITE(94460), t141144, uint32_t(3)); }); });
(void)({ const Value t141149 = P14_62173; ({ const Value t141150[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t141151 = T4_62166; ({ const Value t141152[] = {({ Value t141154 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t141154, double(i32((num(({ const Value t141153[] = {Value((20.0 + j_62170))}; call(r_62167, undefined, t141153, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141151, NM(197), SITE(94461), t141152, uint32_t(1)); }); })}; invoke(t141149, NM(456), SITE(94462), t141150, uint32_t(2)); }); });
(void)({ const Value t141155 = P14_62173; ({ const Value t141156[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_62166, NM(195), SITE(94463)), Value(1.1)}; invoke(t141155, NM(205), SITE(94464), t141156, uint32_t(3)); }); });
(void)({ const Value t141157 = P14_62173; ({ const Value t141158[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t141159 = T4_62166; ({ const Value t141160[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t141159, NM(197), SITE(94465), t141160, uint32_t(1)); }); })}; invoke(t141157, NM(204), SITE(94466), t141158, uint32_t(5)); }); });
{ double e_62176 = 0.0;
for (; (e_62176 < 3.0); (e_62176 = (e_62176 + 1.0))) {
(void)({ const Value t141162 = P14_62173; ({ const Value t141163[] = {listed({listed({Value((5.8 - (e_62176 * 0.16))), Value((2.9 - (e_62176 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_62176 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t141165 = ({ double t141164 = (num(get(K_62164, NM(94), SITE(94467))) * 2.2); (t141164 + e_62176); }); (t141165 + j_62170); }))))), Value((1.7 - (e_62176 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_62176 * 0.2)))}), listed({Value((6.1 - (e_62176 * 0.16))), Value((2.9 - (e_62176 * 0.34)))})}), ({ const Value t141166 = T4_62166; ({ const Value t141167[] = {({ Value t141168 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(84.0), Value(160.0), Value(110.0)})}); element(t141168, e_62176); })}; invoke(t141166, NM(197), SITE(94468), t141167, uint32_t(1)); }); }), Value(false)}; invoke(t141162, NM(456), SITE(94469), t141163, uint32_t(3)); }); });
} }
if ((less(get(get(K_62164, NM(190), SITE(94470)), NM(179), SITE(94471)), Value(0.01), 1) && (Jmod(j_62170, 2.0) == 0.0))) {
(void)({ const Value t141169[] = {K_62164, P14_62173, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_1983, Value(0.8), Value(1.8)}; call(G.lampRow_1966, undefined, t141169, uint32_t(6)); });
}
}
} }
return undefined;
}
// islandferry 70651
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62177 = c[0]; Value i_62178 = c[1]; Value T4_62179 = c[2]; 
const Value t141171 = T4_62179; needObject(t141171); Value r_62180 = get(t141171, NM(97), SITE(94472)); const Value t141175 = listOf(({ const Value t141172[] = {({ Value t141174 = get(K_62177, NM(94), SITE(94473)); add(t141174, Value((400.0 * num(({ const Value t141173[] = {Value(2.0)}; call(r_62180, undefined, t141173, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1712, undefined, t141172, uint32_t(4)); })); Value u_62181 = element(t141175, 0.0); Value off3_62182 = element(t141175, 1.0); Value h4_62183 = element(t141175, 2.0); Value z_62184 = add(get(i_62178, NM(74), SITE(94474)), off3_62182); double m3_62185 = ({ Value t141176 = get(K_62177, NM(154), SITE(94475)); (num(t141176) / num(add(z_62184, get(K_62177, NM(249), SITE(94476))))); }); Value x_62186 = ({ const Value t141177 = K_62177; ({ const Value t141178[] = {add(get(i_62178, NM(81), SITE(94477)), u_62181), z_62184}; invoke(t141177, NM(260), SITE(94478), t141178, uint32_t(2)); }); }); Value y_62187 = ({ const Value t141179 = K_62177; ({ const Value t141180[] = {Value(0.0), z_62184}; invoke(t141179, NM(261), SITE(94479), t141180, uint32_t(2)); }); }); Value P14_62188 = ({ const Value t141181[] = {K_62177, x_62186, y_62187, Value(m3_62185), get(T4_62179, NM(195), SITE(94480)), ({ const Value t141182[] = {h4_62183, Value(0.28)}; call(G.broad_1713, undefined, t141182, uint32_t(2)); })}; call(G.pen4_1916, undefined, t141181, uint32_t(6)); }); const Value t141183 = K_62177; needObject(t141183); Value c2_62189 = get(t141183, NM(99), SITE(94481)); Value L2_62190 = get(t141183, NM(190), SITE(94482));
if ((less(x_62186, Value((num(get(get(K_62177, NM(204), SITE(94483)), NM(0), SITE(94484))) - (30.0 * m3_62185))), 0) || less(x_62186, add(get(K_62177, NM(264), SITE(94485)), Value((30.0 * m3_62185))), 1))) {
return undefined;
}
(void)({ const Value t141184 = c2_62189; invoke(t141184, NM(54), SITE(94486), nullptr, uint32_t(0)); });
(void)({ const double t141185 = 0.9; set(c2_62189, NM(135), Value(t141185), SITE(94487)); t141185; });
(void)({ const Value t141186[] = {K_62177, x_62186, y_62187, Value((34.0 * m3_62185)), Value((2.6 * m3_62185)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t141186, uint32_t(6)); });
(void)({ const Value t141187 = P14_62188; ({ const Value t141188[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t141189 = T4_62179; ({ const Value t141190[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t141189, NM(197), SITE(94488), t141190, uint32_t(1)); }); })}; invoke(t141187, NM(456), SITE(94489), t141188, uint32_t(2)); }); });
(void)({ const Value t141191 = P14_62188; ({ const Value t141192[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t141193 = T4_62179; ({ const Value t141194[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141193, NM(197), SITE(94490), t141194, uint32_t(1)); }); })}; invoke(t141191, NM(204), SITE(94491), t141192, uint32_t(5)); }); });
(void)({ const Value t141195 = P14_62188; ({ const Value t141196[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t141197 = T4_62179; ({ const Value t141198[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141197, NM(197), SITE(94492), t141198, uint32_t(1)); }); })}; invoke(t141195, NM(204), SITE(94493), t141196, uint32_t(5)); }); });
(void)({ const Value t141199 = P14_62188; ({ const Value t141200[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t141201 = T4_62179; ({ const Value t141202[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t141201, NM(197), SITE(94494), t141202, uint32_t(1)); }); })}; invoke(t141199, NM(203), SITE(94495), t141200, uint32_t(2)); }); });
(void)({ const Value t141203 = P14_62188; ({ const Value t141204[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t141205 = T4_62179; ({ const Value t141206[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t141205, NM(197), SITE(94496), t141206, uint32_t(1)); }); })}; invoke(t141203, NM(204), SITE(94497), t141204, uint32_t(5)); }); });
{ double e_62191 = 0.0;
for (; (e_62191 < 10.0); (e_62191 = (e_62191 + 1.0))) {
{
(void)({ const Value t141208 = P14_62188; ({ const Value t141209[] = {Value(((-14.0) + (e_62191 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t141210[] = {K_62177, ({ const Value t141211[] = {Value((20.0 + e_62191))}; call(r_62180, undefined, t141211, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141210, uint32_t(2)); }), Value(false)}; invoke(t141208, NM(204), SITE(94498), t141209, uint32_t(6)); }); });
if ((e_62191 < 8.0)) {
(void)({ const Value t141212 = P14_62188; ({ const Value t141213[] = {Value(((-12.4) + (e_62191 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t141214[] = {K_62177, ({ const Value t141215[] = {Value((30.0 + e_62191))}; call(r_62180, undefined, t141215, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141214, uint32_t(2)); }), Value(false)}; invoke(t141212, NM(204), SITE(94499), t141213, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141216 = P14_62188; ({ const Value t141217[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t141218 = T4_62179; ({ const Value t141219[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t141218, NM(197), SITE(94500), t141219, uint32_t(1)); }); })}; invoke(t141216, NM(204), SITE(94501), t141217, uint32_t(5)); }); });
(void)({ const Value t141220 = P14_62188; ({ const Value t141221[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_62179, NM(195), SITE(94502)), Value(0.9)}; invoke(t141220, NM(205), SITE(94503), t141221, uint32_t(3)); }); });
{ double e_62192 = 0.0;
for (; (e_62192 < 4.0); (e_62192 = (e_62192 + 1.0))) {
{
Value v_62193 = ({ Value t141223 = get(K_62177, NM(94), SITE(94504)); f45(t141223, 0.16, e_62192, Value(4.0), undefined); });
(void)({ Value t141230 = ({ const Value t141224 = P14_62188; ({ const Value t141225[] = {Value(((-7.0) - (num(v_62193) * 9.0)))}; invoke(t141224, NM(76), SITE(94505), t141225, uint32_t(1)); }); }); Value t141231 = ({ const Value t141226 = P14_62188; ({ const Value t141227[] = {Value((10.6 + (num(v_62193) * 3.0)))}; invoke(t141226, NM(198), SITE(94506), t141227, uint32_t(1)); }); }); double t141232 = ((0.5 + (1.8 * num(v_62193))) * m3_62185); Value t141233 = ({ const Value t141228 = K_62177; ({ const Value t141229[] = {get(L2_62190, NM(238), SITE(94507)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t141228, NM(189), SITE(94508), t141229, uint32_t(3)); }); }); double t141234 = (0.4 * (1.0 - num(v_62193))); f52(c2_62189, t141230, t141231, t141232, t141233, Value(t141234), Value(e_62192)); });
}
} }
(void)({ const Value t141235 = P14_62188; ({ const Value t141236[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t141237 = K_62177; ({ const Value t141238[] = {({ const Value t141239 = K_62177; ({ const Value t141240[] = {get(L2_62190, NM(195), SITE(94509)), G.WHITE13_1982, Value((0.4 * num(get(L2_62190, NM(223), SITE(94510)))))}; invoke(t141239, NM(189), SITE(94511), t141240, uint32_t(3)); }); }), Value(0.5)}; invoke(t141237, NM(188), SITE(94512), t141238, uint32_t(2)); }); }), Value(1.0)}; invoke(t141235, NM(205), SITE(94513), t141236, uint32_t(3)); }); });
if (less(get(L2_62190, NM(179), SITE(94514)), Value(0.01), 1)) {
{
(void)({ const Value t141241[] = {K_62177, P14_62188, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141241, uint32_t(6)); });
}
}
(void)({ const Value t141242 = c2_62189; invoke(t141242, NM(61), SITE(94515), nullptr, uint32_t(0)); });
return undefined;
}
// function 70938
Value w10061(const Call& c) { (void)c;   const double u_62395 = num(c.fn->held_()[0]);  Value y_62403 = c[0]; 
double q2_62404 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_62403) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_62404) * u_62395)), Value((num(y_62403) * u_62395))}), listed({Value((q2_62404 * u_62395)), Value((num(y_62403) * u_62395))})});
}
// villagemosque 71128
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K_62544 = c[0]; Value i_62545 = c[1]; Value T4_62546 = c[2]; 
const Value t142309 = T4_62546; needObject(t142309); Value r_62547 = get(t142309, NM(97), SITE(95121)); Value P14_62548 = ({ const Value t142310[] = {K_62544, T4_62546, Value((less(({ const Value t142311[] = {Value(1.0)}; call(r_62547, undefined, t142311, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142310, uint32_t(4)); }); Value wall4_62549 = ({ const Value t142312 = T4_62546; ({ const Value t142313[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t142312, NM(197), SITE(95122), t142313, uint32_t(1)); }); }); Value green4_62550 = ({ const Value t142314 = T4_62546; ({ const Value t142315[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t142314, NM(197), SITE(95123), t142315, uint32_t(1)); }); }); Value gold_62551 = ({ const Value t142316 = T4_62546; ({ const Value t142317[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t142316, NM(197), SITE(95124), t142317, uint32_t(1)); }); }); bool old2_62552 = less(({ const Value t142318[] = {Value(2.0)}; call(r_62547, undefined, t142318, uint32_t(1)); }), Value(0.5), 0); const Value t142319 = K_62544; needObject(t142319); Value L2_62553 = get(t142319, NM(190), SITE(95125));
(void)({ const Value t142320 = P14_62548; ({ const Value t142321[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t142322 = T4_62546; ({ const Value t142323[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t142322, NM(197), SITE(95126), t142323, uint32_t(1)); }); })}; invoke(t142320, NM(204), SITE(95127), t142321, uint32_t(5)); }); });
(void)({ const Value t142324 = P14_62548; ({ const Value t142325[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_62549}; invoke(t142324, NM(204), SITE(95128), t142325, uint32_t(5)); }); });
{ double e_62555 = 0.0;
for (; (e_62555 < 5.0); (e_62555 = (e_62555 + 1.0))) {
{
double a3_62556 = ((-7.0) + (e_62555 * 3.5));
(void)({ const Value t142327 = P14_62548; ({ const Value t142328[] = {listed({listed({Value((a3_62556 - 1.0)), Value(0.6)}), listed({Value((a3_62556 - 1.0)), Value(2.6)}), listed({Value((a3_62556 - 0.9)), Value(3.6), Value(a3_62556), Value(4.0)}), listed({Value((a3_62556 + 0.9)), Value(3.6), Value((a3_62556 + 1.0)), Value(2.6)}), listed({Value((a3_62556 + 1.0)), Value(0.6)})}), ((e_62555 == 2.0) ? ({ const Value t142329 = T4_62546; ({ const Value t142330[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t142329, NM(197), SITE(95129), t142330, uint32_t(1)); }); }) : ({ const Value t142331[] = {K_62544, Value((0.1 + (0.1 * e_62555)))}; call(G.pane3_1915, undefined, t142331, uint32_t(2)); }))}; invoke(t142327, NM(456), SITE(95130), t142328, uint32_t(2)); }); });
}
} }
(void)({ const Value t142332 = P14_62548; ({ const Value t142333[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_62550}; invoke(t142332, NM(204), SITE(95131), t142333, uint32_t(5)); }); });
if (old2_62552) {
for (Walk t142334(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t142334.next();) { const Value t142335 = listOf(t142334.now()); Value w_62557 = element(t142335, 0.0); Value y_62558 = element(t142335, 1.0); Value h4_62559 = element(t142335, 2.0);
{
(void)({ const Value t142336 = P14_62548; ({ const Value t142337[] = {listed({listed({Value((-num(w_62557))), y_62558}), listed({Value(((-num(w_62557)) * 0.4)), add(y_62558, h4_62559)}), listed({Value((num(w_62557) * 0.4)), add(y_62558, h4_62559)}), listed({w_62557, y_62558})}), green4_62550}; invoke(t142336, NM(203), SITE(95132), t142337, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t142338 = P14_62548; ({ const Value t142339[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_62549}; invoke(t142338, NM(204), SITE(95133), t142339, uint32_t(5)); }); });
(void)({ const Value t142340 = P14_62548; ({ const Value t142341[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_62551}; invoke(t142340, NM(456), SITE(95134), t142341, uint32_t(2)); }); });
}
}
(void)({ const Value t142342 = P14_62548; ({ const Value t142343[] = {listed({listed({listed({Value(0.0), Value((old2_62552 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old2_62552 ? 14.0 : 13.4))})})}), gold_62551, Value(1.3)}; invoke(t142342, NM(205), SITE(95135), t142343, uint32_t(3)); }); });
double a2_62554 = 13.0;
(void)({ const Value t142344 = P14_62548; ({ const Value t142345[] = {Value((a2_62554 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_62549}; invoke(t142344, NM(204), SITE(95136), t142345, uint32_t(5)); }); });
(void)({ const Value t142346 = P14_62548; ({ const Value t142347[] = {Value((a2_62554 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_62550}; invoke(t142346, NM(204), SITE(95137), t142347, uint32_t(5)); }); });
(void)({ const Value t142348 = P14_62548; ({ const Value t142349[] = {Value((a2_62554 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_62549}; invoke(t142348, NM(204), SITE(95138), t142349, uint32_t(5)); }); });
(void)({ const Value t142350 = P14_62548; ({ const Value t142351[] = {listed({listed({Value((a2_62554 - 1.1)), Value(15.6)}), listed({Value((a2_62554 - 1.2)), Value(17.2), Value(a2_62554), Value(18.4)}), listed({Value((a2_62554 + 1.2)), Value(17.2), Value((a2_62554 + 1.1)), Value(15.6)})}), (old2_62552 ? green4_62550 : gold_62551)}; invoke(t142350, NM(456), SITE(95139), t142351, uint32_t(2)); }); });
(void)({ const Value t142352[] = {K_62544, P14_62548, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t142353 = T4_62546; ({ const Value t142354[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142353, NM(197), SITE(95140), t142354, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142352, uint32_t(6)); });
if (less(get(L2_62553, NM(179), SITE(95141)), Value(0.01), 1)) {
{
(void)({ const Value t142355[] = {K_62544, ({ const Value t142356 = P14_62548; ({ const Value t142357[] = {Value(0.0)}; invoke(t142356, NM(76), SITE(95142), t142357, uint32_t(1)); }); }), ({ const Value t142358 = P14_62548; ({ const Value t142359[] = {Value(5.0)}; invoke(t142358, NM(198), SITE(95143), t142359, uint32_t(1)); }); }), Value((14.0 * num(get(T4_62546, NM(191), SITE(95144))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_62553, NM(179), SITE(95145)))))}; call(G.glow2_1917, undefined, t142355, uint32_t(6)); });
(void)({ const Value t142360[] = {K_62544, P14_62548, listed({listed({listed({Value((a2_62554 - 1.7)), Value(12.9)}), listed({Value((a2_62554 + 1.7)), Value(12.9)})})}), get(G.NEON3_1911, NM(25), SITE(95146)), Value(1.2)}; call(G.tube4_1918, undefined, t142360, uint32_t(5)); });
(void)({ const Value t142361[] = {K_62544, P14_62548, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_1983, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t142361, uint32_t(6)); });
}
}
return undefined;
}
// by 73036
Value w10240(const Call& c) { (void)c;     Value dry6_63705 = c[0]; Value wet6_63706 = c[1]; Value t145609 = c[2]; if (t145609.undef()) t145609 = Value(1.0); Value most_63707 = t145609; 
return Value(function(w10241, "", 1, {dry6_63705, wet6_63706, most_63707}, 2));
}
// function 74514
Value w10333(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63940 = c.fn->held_()[0]; const Value P14_63941 = c.fn->held_()[1]; const Value mat5_63942 = c.fn->held_()[2];   
{ double k_63944 = 0.0;
for (; (k_63944 < 3.0); (k_63944 = (k_63944 + 1.0))) {
{ double e_63945 = 0.0;
for (; (e_63945 < 7.0); (e_63945 = (e_63945 + 1.0))) {
{
double x_63946 = ((-1.5) + (e_63945 * 0.5)); double y_63947 = (0.52 + (k_63944 * 0.6)); Value q2_63948 = ({ Value t146055 = G.PLASTIC_1878; element(t146055, Jmod(double(i32(num(({ double t146054 = ({ double t146053 = (e_63945 * 3.0); (t146053 + (k_63944 * 2.0)); }); add(Value(t146054), get(S37_63940, NM(78), SITE(97338))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t146056 = P14_63941; ({ const Value t146057[] = {listed({listed({Value((x_63946 - 0.19)), Value(y_63947)}), listed({Value((x_63946 - 0.2)), Value((y_63947 + 0.16))}), listed({Value((x_63946 - 0.1)), Value((y_63947 + 0.3))}), listed({Value((x_63946 + 0.08)), Value((y_63947 + 0.31))}), listed({Value((x_63946 + 0.19)), Value((y_63947 + 0.18))}), listed({Value((x_63946 + 0.2)), Value((y_63947 + 0.06))})}), ({ const Value t146058[] = {q2_63948}; call(mat5_63942, undefined, t146058, uint32_t(1)); })}; invoke(t146056, NM(203), SITE(97339), t146057, uint32_t(2)); }); });
(void)({ const Value t146059 = P14_63941; ({ const Value t146060[] = {Value((x_63946 + 0.02)), Value((y_63947 + 0.1)), Value(0.17), Value(0.09), ({ const Value t146061 = get(S37_63940, NM(956), SITE(97340)); ({ const Value t146062[] = {G.BLACK9_1877, Value(0.5)}; invoke(t146061, NM(188), SITE(97341), t146062, uint32_t(2)); }); }), Value(false)}; invoke(t146059, NM(204), SITE(97342), t146060, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 74548
Value w10338(const Call& c) { (void)c;   const double x_63964 = num(c.fn->held_()[0]);  Value __63965 = c[0]; Value k_63966 = c[1]; 
return listed({listed({Value(((x_63964 - 0.5) + (num(k_63966) * 0.2))), Value(0.0)}), listed({Value(((x_63964 - 0.28) + (num(k_63966) * 0.11))), Value(0.7)})});
}
// function 74827
Value w10378(const Call& c) { (void)c;     Value e_64128 = c[0]; 
return Value(less(get(e_64128, NM(179), SITE(97619)), Value(0.5), 0));
}
// r 79143
Value f10686(double n3_65996, Value T4_65983, Box* e_65987) { 
return ({ const Value t151768 = T4_65983; ({ const Value t151769[] = {Value(((num(e_65987->v) * 17.0) + n3_65996))}; invoke(t151768, NM(97), SITE(100726), t151769, uint32_t(1)); }); });
}
// oakcamp 79400
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_66171 = c[0]; Value i_66172 = c[1]; Value T4_66173 = c[2]; 
Value P14_66174 = ({ const Value t152323[] = {K_66171, T4_66173}; call(G.P04_2217, undefined, t152323, uint32_t(2)); }); const Value t152324 = T4_66173; needObject(t152324); Value mat5_66175 = get(t152324, NM(197), SITE(101024)); Value r_66176 = get(t152324, NM(97), SITE(101025));
for (Walk t152325(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t152325.next();) { const Value t152326 = listOf(t152325.now()); Value x_66178 = element(t152326, 0.0); Value h4_66179 = element(t152326, 1.0);
(void)({ double t152328 = double(i32(num(add(get(i_66172, NM(72), SITE(101026)), x_66178))) & i32(1023.0)); f2761(K_66171, P14_66174, x_66178, h4_66179, Value(t152328), ({ const Value t152327[] = {G.OAK_2214}; call(mat5_66175, undefined, t152327, uint32_t(1)); }), TX(1907)); });
}
(void)({ const Value t152329 = P14_66174; ({ const Value t152330[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t152331[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_66175, undefined, t152331, uint32_t(1)); })}; invoke(t152329, NM(456), SITE(101027), t152330, uint32_t(2)); }); });
for (Walk t152332(listed({Value((-15.6)), Value((-11.0))})); t152332.next();) { Value x_66180 = t152332.now();
(void)({ const Value t152333 = P14_66174; ({ const Value t152334[] = {x_66180, Value(1.6), Value(2.0), Value(0.9), ({ const Value t152335[] = {K_66171, ({ const Value t152336[] = {add(x_66180, Value(20.0))}; call(r_66176, undefined, t152336, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152335, uint32_t(2)); })}; invoke(t152333, NM(204), SITE(101028), t152334, uint32_t(5)); }); });
}
(void)({ const Value t152337 = P14_66174; ({ const Value t152338[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t152339[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_66175, undefined, t152339, uint32_t(1)); })}; invoke(t152337, NM(204), SITE(101029), t152338, uint32_t(5)); }); });
(void)({ const Value t152340 = P14_66174; ({ const Value t152341[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t152342[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_66175, undefined, t152342, uint32_t(1)); })}; invoke(t152340, NM(207), SITE(101030), t152341, uint32_t(4)); }); });
(void)({ const Value t152343 = P14_66174; ({ const Value t152344[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t152345[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_66175, undefined, t152345, uint32_t(1)); })}; invoke(t152343, NM(203), SITE(101031), t152344, uint32_t(2)); }); });
for (Walk t152346(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t152346.next();) { const Value t152347 = listOf(t152346.now()); Value x_66181 = element(t152347, 0.0); Value q2_66182 = element(t152347, 1.0);
{
(void)({ const Value t152348 = P14_66174; ({ const Value t152349[] = {listed({listed({Value((num(x_66181) - 2.2)), Value(0.0)}), listed({Value((num(x_66181) - 1.6)), Value(1.8), x_66181, Value(2.0)}), listed({add(x_66181, Value(1.6)), Value(1.8), add(x_66181, Value(2.2)), Value(0.0)})}), ({ const Value t152350[] = {q2_66182}; call(mat5_66175, undefined, t152350, uint32_t(1)); })}; invoke(t152348, NM(456), SITE(101032), t152349, uint32_t(2)); }); });
(void)({ const Value t152351 = P14_66174; ({ const Value t152352[] = {listed({listed({Value((num(x_66181) - 0.6)), Value(0.0)}), listed({x_66181, Value(1.5)}), listed({add(x_66181, Value(0.6)), Value(0.0)})}), ({ const Value t152353[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_66175, undefined, t152353, uint32_t(1)); })}; invoke(t152351, NM(203), SITE(101033), t152352, uint32_t(2)); }); });
if ((less(get(get(K_66171, NM(190), SITE(101034)), NM(179), SITE(101035)), Value(0.02), 1) && less(({ const Value t152354[] = {x_66181}; call(r_66176, undefined, t152354, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t152355[] = {K_66171, ({ const Value t152356 = P14_66174; ({ const Value t152357[] = {x_66181}; invoke(t152356, NM(76), SITE(101036), t152357, uint32_t(1)); }); }), ({ const Value t152358 = P14_66174; ({ const Value t152359[] = {Value(0.9)}; invoke(t152358, NM(198), SITE(101037), t152359, uint32_t(1)); }); }), Value((2.6 * num(get(P14_66174, NM(191), SITE(101038))))), G.WARM15_2210, Value((0.4 * num(get(get(K_66171, NM(190), SITE(101039)), NM(179), SITE(101040)))))}; call(G.glow2_1917, undefined, t152355, uint32_t(6)); });
}
}
}
(void)({ const Value t152360 = P14_66174; ({ const Value t152361[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t152362[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_66175, undefined, t152362, uint32_t(1)); })}; invoke(t152360, NM(203), SITE(101041), t152361, uint32_t(2)); }); });
Value n3_66177 = get(get(K_66171, NM(190), SITE(101042)), NM(179), SITE(101043));
if (less(n3_66177, Value(0.1), 1)) {
{
{ double e_66183 = 0.0;
for (; (e_66183 < 5.0); (e_66183 = (e_66183 + 1.0))) {
{
double h4_66184 = (1.0 + (0.5 * std::sin(({ double t152364 = (num(get(K_66171, NM(94), SITE(101044))) * 9.0); (t152364 + (e_66183 * 2.0)); }))));
(void)({ const Value t152365 = P14_66174; ({ const Value t152366[] = {listed({listed({Value(((-1.4) + (e_66183 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_66183 * 0.4))), Value(h4_66184)}), listed({Value(((-0.9) + (e_66183 * 0.4))), Value(0.0)})}), ({ const Value t152367 = K_66171; ({ const Value t152368[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_66183))), Value(80.0)}), Value(0.9)}; invoke(t152367, NM(188), SITE(101045), t152368, uint32_t(2)); }); }), Value(false)}; invoke(t152365, NM(203), SITE(101046), t152366, uint32_t(3)); }); });
}
} }
(void)({ const Value t152369[] = {K_66171, ({ const Value t152370 = P14_66174; ({ const Value t152371[] = {Value((-0.4))}; invoke(t152370, NM(76), SITE(101047), t152371, uint32_t(1)); }); }), ({ const Value t152372 = P14_66174; ({ const Value t152373[] = {Value(0.7)}; invoke(t152372, NM(198), SITE(101048), t152373, uint32_t(1)); }); }), Value((7.0 * num(get(P14_66174, NM(191), SITE(101049))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_66177)))}; call(G.glow2_1917, undefined, t152369, uint32_t(6)); });
}
}
{ double e_66185 = 0.0;
for (; (e_66185 < 4.0); (e_66185 = (e_66185 + 1.0))) {
(void)({ const Value t152375 = K_66171; ({ const Value t152376[] = {Value(({ double t152378 = ({ double t152377 = (num(get(i_66172, NM(81), SITE(101050))) - 4.0); (t152377 + (e_66185 * 2.4)); }); (t152378 + ((e_66185 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_66172, NM(74), SITE(101051))) - 1.0)), ({ Obj* t152379 = object(5); copyInto(t152379, ({ const Value t152380 = K_66171; ({ const Value t152381[] = {({ Value t152382 = get(i_66172, NM(72), SITE(101052)); add(t152382, Value(e_66185)); })}; invoke(t152380, NM(323), SITE(101053), t152381, uint32_t(1)); }); })); t152379->put(NM(84), TX(847)); t152379->put(NM(512), TX(1833)); t152379->put(NM(85), Value(((e_66185 > 1.0) ? (-1.0) : 1.0))); t152379->put(NM(10), ((e_66185 == 1.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t152379}; })}; invoke(t152375, NM(96), SITE(101054), t152376, uint32_t(3)); }); });
} }
return undefined;
}
// species 81305
Value w10887(const Call& c) { (void)c;     Value r_67004 = c[0]; 
return (less(r_67004, Value(0.4), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67004, Value(0.66), 0) ? listed({TX(7627), Value(3.0), Value(5.5)}) : (less(r_67004, Value(0.86), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)}))));
}
// function 81827
Value w10922(const Call& c) { Globals& G = *now_; (void)c;   const double free4_67092 = num(c.fn->held_()[0]); const Value sum5_67093 = c.fn->held_()[1]; const Value halls_67094 = c.fn->held_()[2]; const Value c2_67081 = c.fn->held_()[3]; Box* x_67095 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_67084 = c.fn->held_()[5];  Value kind3_67103 = c[0]; Value i_67104 = c[1]; 
double len_67105 = ((free4_67092 * num(get(element(G.HALL_2334, kind3_67103), NM(14), SITE(102456)))) / num(sum5_67093)); Value H5_67106 = element(G.HALL_2334, kind3_67103);
(void)({ const Value t154808 = halls_67094; ({ const Value t154809[] = {made(SHAPE(1684), {({ Value t154810 = get(c2_67081, NM(324), SITE(102457)); add(t154810, x_67095->v); }), add(({ Value t154811 = get(c2_67081, NM(324), SITE(102458)); add(t154811, x_67095->v); }), Value(len_67105)), kind3_67103, Value(({ Value t154814 = get(H5_67106, NM(401), SITE(102459)); (num(t154814) * num(({ const Value t154812[] = {Value(0.88), Value(1.14), ({ const Value t154813[] = {seed2_67084, Value(7001.0), get(c2_67081, NM(1), SITE(102460)), i_67104}; call(G.hash_29, undefined, t154813, uint32_t(4)); })}; call(G.mix_26, undefined, t154812, uint32_t(3)); }))); })), get(H5_67106, NM(98), SITE(102461)), Value(std::floor((1000000.0 * num(({ const Value t154815[] = {seed2_67084, Value(7002.0), get(c2_67081, NM(1), SITE(102462)), i_67104}; call(G.hash_29, undefined, t154815, uint32_t(4)); })))))})}; invoke(t154808, NM(5), SITE(102463), t154809, uint32_t(1)); }); });
(void)(x_67095->v = ({ Value t154816 = x_67095->v; add(t154816, Value((len_67105 + G.WALL3_2333))); }));
return undefined;
}
// mixc3 83251
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67930 = c[0]; Value b_67931 = c[1]; Value t_67932 = c[2]; 
return listed({({ const Value t156578[] = {element(a2_67930, 0.0), element(b_67931, 0.0), t_67932}; call(G.mix_26, undefined, t156578, uint32_t(3)); }), ({ const Value t156579[] = {element(a2_67930, 1.0), element(b_67931, 1.0), t_67932}; call(G.mix_26, undefined, t156579, uint32_t(3)); }), ({ const Value t156580[] = {element(a2_67930, 2.0), element(b_67931, 2.0), t_67932}; call(G.mix_26, undefined, t156580, uint32_t(3)); })});
}
// may 83292
Value w11107(const Call& c) { (void)c;   const Value h4_67973 = c.fn->held_()[0]; const Value w_67972 = c.fn->held_()[1];  Value X_67981 = c[0]; Value z_67982 = c[1]; 
return Value((f2872(h4_67973, X_67981, z_67982, get(w_67972, NM(72), SITE(103450))) - 10.0));
}
// H5 86772
double f11265(Value u_68675) { 
return (5.1 + (0.7 * num(u_68675)));
}
Value w11265(const Call& c) { (void)c;  return Value(f11265(c[0])); }
// relay 87616
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value K_68983 = c[0]; Value i_68984 = c[1]; Value T4_68985 = c[2]; 
Value P14_68986 = ({ const Value t159278[] = {K_68983, i_68984, T4_68985}; call(G.begin2_2574, undefined, t159278, uint32_t(3)); }); Value mat5_68987 = ({ const Value t159279[] = {K_68983, T4_68985}; call(G.matOf_2591, undefined, t159279, uint32_t(2)); });
(void)({ const Value t159280 = P14_68986; ({ const Value t159281[] = {f3202(P14_68986, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t159280, NM(205), SITE(105005), t159281, uint32_t(3)); }); });
for (Walk t159282(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t159282.next();) { const Value t159283 = listOf(t159282.now()); Value y_68988 = element(t159283, 0.0); Value a2_68989 = element(t159283, 1.0); Value R3_68990 = element(t159283, 2.0);
(void)({ double t159285 = (less(a2_68989, Value(1.0), 0) ? 2.0 : (-2.0)); f3200(K_68983, P14_68986, t159285, y_68988, R3_68990, a2_68989, ({ const Value t159284[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68987, undefined, t159284, uint32_t(1)); }), undefined); });
}
(void)({ const Value t159286[] = {K_68983, P14_68986, Value(0.0), Value(53.0)}; call(G.blinker_2592, undefined, t159286, uint32_t(4)); });
(void)({ const Value t159287 = P14_68986; ({ const Value t159288[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t159289[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_68987, undefined, t159289, uint32_t(1)); })}; invoke(t159287, NM(204), SITE(105006), t159288, uint32_t(5)); }); });
(void)({ const Value t159290 = P14_68986; ({ const Value t159291[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t159292[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_68987, undefined, t159292, uint32_t(1)); })}; invoke(t159290, NM(204), SITE(105007), t159291, uint32_t(5)); }); });
return undefined;
}
// cicada 88327
Value w11397(const Call& c) { (void)c;     Value d_69309 = c[0]; 
return Value((less(d_69309, Value(194.0), 1) && less(d_69309, Value(250.0), 0)));
}
// meadow 88335
Value w11401(const Call& c) { (void)c;     Value t159969 = c[0]; if (t159969.undef()) t159969 = listed({Value(92.0), Value(124.0), Value(58.0)}); Value g_69318 = t159969; Value t159970 = c[1]; if (t159970.undef()) t159970 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_69319 = t159970; 
return Value(function(w11402, "", 1, {g_69318, w_69319}, 2));
}
// shoji 90376
Value w11513(const Call& c) { Globals& G = *now_; (void)c;     Value K_69951 = c[0]; Value P14_69952 = c[1]; Value a2_69953 = c[2]; Value b_69954 = c[3]; Value w_69955 = c[4]; Value h4_69956 = c[5]; Value n3_69957 = c[6]; Value s2_69958 = c[7]; Value wood4_69959 = c[8]; 
Value on13_69960 = ({ const Value t161012[] = {K_69951, ({ const Value t161013[] = {s2_69958, Value(3.0)}; call(G.hash_29, undefined, t161013, uint32_t(2)); }), Value(0.35)}; call(G.windows2_2640, undefined, t161012, uint32_t(3)); });
(void)({ const Value t161014 = P14_69952; ({ const Value t161015[] = {a2_69953, b_69954, w_69955, h4_69956, ({ const Value t161016 = K_69951; ({ const Value t161017[] = {({ const Value t161018 = K_69951; ({ const Value t161019[] = {({ const Value t161020 = get(K_69951, NM(190), SITE(105904)); ({ const Value t161021[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t161020, NM(229), SITE(105905), t161021, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_69960)))}; invoke(t161018, NM(189), SITE(105906), t161019, uint32_t(3)); }); })}; invoke(t161016, NM(188), SITE(105907), t161017, uint32_t(1)); }); })}; invoke(t161014, NM(204), SITE(105908), t161015, uint32_t(5)); }); });
if (less(get(P14_69952, NM(191), SITE(105909)), Value(2.4), 0)) {
return undefined;
}
Value l_69961 = Value(array());
{ double e_69962 = 0.0;
for (; less(Value(e_69962), n3_69957, 2); (e_69962 = (e_69962 + 1.0))) {
(void)({ const Value t161023 = l_69961; ({ const Value t161024[] = {listed({listed({add(a2_69953, Value(((num(w_69955) * e_69962) / num(n3_69957)))), b_69954}), listed({add(a2_69953, Value(((num(w_69955) * e_69962) / num(n3_69957)))), add(b_69954, h4_69956)})})}; invoke(t161023, NM(5), SITE(105910), t161024, uint32_t(1)); }); });
} }
{ double e_69963 = 1.0;
for (; (e_69963 < 3.0); (e_69963 = (e_69963 + 1.0))) {
(void)({ const Value t161026 = l_69961; ({ const Value t161027[] = {listed({listed({a2_69953, add(b_69954, Value(((num(h4_69956) * e_69963) / 3.0)))}), listed({add(a2_69953, w_69955), add(b_69954, Value(((num(h4_69956) * e_69963) / 3.0)))})})}; invoke(t161026, NM(5), SITE(105911), t161027, uint32_t(1)); }); });
} }
(void)({ const Value t161028 = P14_69952; ({ const Value t161029[] = {l_69961, wood4_69959, Value(Jmax(0.7, (0.06 * num(get(P14_69952, NM(191), SITE(105912))))))}; invoke(t161028, NM(205), SITE(105913), t161029, uint32_t(3)); }); });
if (less(on13_69960, Value(0.1), 1)) {
(void)({ const Value t161030[] = {K_69951, P14_69952, a2_69953, b_69954, w_69955, h4_69956, G.WARM21_2620, Value((0.22 * num(on13_69960)))}; call(G.halo4_2644, undefined, t161030, uint32_t(8)); });
}
return undefined;
}
// surfers 93273
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value K_71456 = c[0]; Value q2_71457 = c[1]; Value T4_71458 = c[2]; 
(void)({ const Value t165243[] = {K_71456, get(q2_71457, NM(81), SITE(108215)), get(q2_71457, NM(74), SITE(108216)), get(q2_71457, NM(78), SITE(108217)), Value(40.0), Value(1.1), Value(object()), Value(function(w11726, "", 3, {K_71456, q2_71457, T4_71458}, 2))}; call(G.goes_2747, undefined, t165243, uint32_t(8)); });
return undefined;
}
// room 93678
Value w11765(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(624)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// mat5 93725
Value f11773(Value q2_71745, Value K_71733, Value T4_71736) { 
return ({ const Value t166056 = K_71733; ({ const Value t166057[] = {({ const Value t166058 = T4_71736; ({ const Value t166059[] = {q2_71745}; invoke(t166058, NM(601), SITE(108632), t166059, uint32_t(1)); }); })}; invoke(t166056, NM(188), SITE(108633), t166057, uint32_t(1)); }); });
}
// function 94035
Value w11812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71894 = c.fn->held_()[0]; const Value X_71890 = c.fn->held_()[1];  Value q2_71901 = c[0]; 
return ({ const Value t166208[] = {({ const Value t166209[] = {sd_71894, Value(610.0), Value((num(add(X_71890, q2_71901)) / 1300.0))}; call(G.noise_30, undefined, t166209, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t166208, uint32_t(3)); });
}
// function 95590
Value w11898(const Call& c) { (void)c;   const Value top2_72182 = c.fn->held_()[0]; const double most_72187 = num(c.fn->held_()[1]); const Value G14_72181 = c.fn->held_()[2];  Value q2_72201 = c[0]; Value i_72202 = c[1]; 
return Value(({ Value t166805 = element(top2_72182, i_72202); Jmin(num(t166805), Jmax(num(q2_72201), (f11897(i_72202, G14_72181) + most_72187))); }));
}
// function 95611
Value w11905(const Call& c) { (void)c;   const Value z_72222 = c.fn->held_()[0];  Value i_72223 = c[0]; 
return Value((equal(get(i_72223, NM(140), SITE(109198)), TX(167)) ? less(z_72222, Value((num(get(i_72223, NM(74), SITE(109196))) - 120.0)), 1) : (std::fabs((num(get(i_72223, NM(74), SITE(109197))) - num(z_72222))) < 42.0)));
}
// place6 95725
Value f11925(double X_72356, Value h4_72347, Value l_72346, double end_72352, Value T4_72341, Value o_72351, Value E2_72342) { Globals& G = *now_; 
double k_72357 = std::floor((X_72356 / 100.0)); Value H5_72358 = ({ const Value t167029 = h4_72347; ({ const Value t167030[] = {Value(k_72357)}; invoke(t167029, NM(147), SITE(109352), t167030, uint32_t(1)); }); });
if ((!truthy(H5_72358) || (std::fabs((X_72356 - num(get(l_72346, NM(81), SITE(109353))))) > end_72352))) {
return null;
}
double u_72359 = ((X_72356 - (k_72357 * 100.0)) / G.PACE2_2902); double i_72360 = Jmin((num(lengthOf(H5_72358, SITE(109354))) - 2.0), std::floor(u_72359)); Value p_72361 = ({ const Value t167031 = T4_72341; ({ const Value t167032[] = {Value(X_72356), Value(object())}; invoke(t167031, NM(6), SITE(109355), t167032, uint32_t(2)); }); }); Value b_72362 = ({ const Value t167033[] = {({ Obj* t167034 = object(2); copyInto(t167034, p_72361); copyInto(t167034, ({ const Value t167035 = T4_72341; ({ const Value t167036[] = {Value(X_72356), Value(object())}; invoke(t167035, NM(949), SITE(109356), t167036, uint32_t(2)); }); })); Value{t167034}; }), o_72351}; call(G.bow2_2864, undefined, t167033, uint32_t(2)); });
return listed({Value(({ Value t167038 = ({ Value t167037 = get(p_72361, NM(0), SITE(109357)); add(t167037, Value((std::cos(num(get(p_72361, NM(100), SITE(109358)))) * num(b_72362)))); }); (num(t167038) - num(element(E2_72342, 0.0))); })), Value(({ Value t167040 = add(({ const Value t167039[] = {element(H5_72358, i_72360), element(H5_72358, (i_72360 + 1.0)), Value((u_72359 - i_72360))}; call(G.mix_26, undefined, t167039, uint32_t(3)); }), Value(0.16)); (num(t167040) - num(element(E2_72342, 1.0))); })), Value(({ Value t167042 = ({ Value t167041 = get(p_72361, NM(74), SITE(109359)); add(t167041, Value((std::sin(num(get(p_72361, NM(100), SITE(109360)))) * num(b_72362)))); }); (num(t167042) - num(element(E2_72342, 2.0))); }))});
}
// function 96253
Value w11956(const Call& c) { (void)c;     const Value t167239 = listOf(c[0]); Value a2_72562 = element(t167239, 0.0); Value b_72563 = element(t167239, 1.0); Value c2_72564 = element(t167239, 2.0); Value d_72565 = element(t167239, 3.0); 
return listed({a2_72562, b_72563, c2_72564, d_72565, b_72563});
}
// L2 96635
Value w12019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_72838 = c.fn->held_()[0]; const Value h4_72835 = c.fn->held_()[1]; const Value s2_72839 = c.fn->held_()[2]; const Value f3_72836 = c.fn->held_()[3];  Value l_72844 = c[0]; 
double side7_72845 = (less(l_72844, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_72846 = ({ const Value t167770[] = {w_72838, h4_72835, Value(side7_72845)}; call(G.place32_2456, undefined, t167770, uint32_t(3)); });
return ({ const Value t167771 = Q_72846; ({ const Value t167772[] = {((side7_72845 < 0.0) ? s2_72839 : Value((num(({ Value t167773 = get(h4_72835, NM(100), SITE(109887)); add(t167773, get(h4_72835, NM(169), SITE(109888))); })) - num(s2_72839)))), Value(Jmax(30.0, num(({ const Value t167774 = self; ({ const Value t167775[] = {Value(side7_72845), f3_72836, l_72844}; invoke(t167774, NM(2901), SITE(109889), t167775, uint32_t(3)); }); }))))}; invoke(t167771, NM(209), SITE(109890), t167772, uint32_t(2)); }); });
}
// function 96744
Value w12052(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72984 = c[0]; 
return f12042(f3_72984, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_72964);
}
// work 97279
Value w12215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73809 = c[0]; Value s2_73810 = c[1]; Value budget_73811 = c[2]; 
Value t0_73812 = ({ const Value t169046 = global(NM(997), SITE(110618)); invoke(t169046, NM(907), SITE(110619), nullptr, uint32_t(0)); });
double n3_73814 = 0.0;
if ((({ Value t169047 = get(self, NM(68), SITE(110620)); equal(t169047, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t169049 = get(self, NM(68), SITE(110621)); (num(t169049) - num(({ const Value t169048 = get(get(self, NM(92), SITE(110622)), NM(68), SITE(110623)); !t169048.none() ? t169048 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t169051 = ({ const Value t169050 = get(get(self, NM(92), SITE(110624)), NM(68), SITE(110625)); !t169050.none() ? t169050 : Value(13.0); }); set(self, NM(68), t169051, SITE(110626)); t169051; });
for (Walk t169052(({ const Value t169053 = get(self, NM(2291), SITE(110627)); invoke(t169053, NM(1114), SITE(110628), nullptr, uint32_t(0)); })); t169052.next();) { Value A3_73816 = t169052.now();
(void)({ const Value t169054 = A3_73816; invoke(t169054, NM(351), SITE(110629), nullptr, uint32_t(0)); });
}
}
}
Value l_73815 = ({ const Value t169057 = ({ Arr* t169055 = array(1); spread(t169055, ({ const Value t169056 = get(self, NM(2291), SITE(110630)); invoke(t169056, NM(1114), SITE(110631), nullptr, uint32_t(0)); })); Value{t169055}; }); ({ const Value t169058[] = {Value(function(w12217, "", 2, {s2_73810}, 2))}; invoke(t169057, NM(21), SITE(110632), t169058, uint32_t(1)); }); });
for (Walk t169059(l_73815); t169059.next();) { Value A3_73819 = t169059.now();
while ((!truthy(get(A3_73819, NM(1765), SITE(110633))) && f12216(t0_73812, budget_73811))) {
{
(void)({ const Value t169060 = A3_73819; invoke(t169060, NM(370), SITE(110634), nullptr, uint32_t(0)); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
for (Walk t169061(listed({get(sc_73809, NM(173), SITE(110635)), get(sc_73809, NM(263), SITE(110636))})); t169061.next();) { Value map_73820 = t169061.now();
for (Walk t169062(({ const Value t169063 = map_73820; invoke(t169063, NM(1114), SITE(110637), nullptr, uint32_t(0)); })); t169062.next();) { Value q2_73821 = t169062.now();
for (Walk t169064(get(q2_73821, NM(413), SITE(110638))); t169064.next();) { Value i_73822 = t169064.now();
if ((!truthy(get(i_73822, NM(825), SITE(110639))) && f12216(t0_73812, budget_73811))) {
{
if (truthy(({ const bool t169065 = equal(get(i_73822, NM(9), SITE(110640)), TX(7962)); !t169065 ? Value(t169065) : get(get(i_73822, NM(1353), SITE(110641)), NM(1765), SITE(110642)); }))) {
{
(void)({ const bool t169066 = true; set(i_73822, NM(825), Value(t169066), SITE(110643)); t169066; });
Value v_73823 = ({ const Value t169067 = get(i_73822, NM(1353), SITE(110644)); ({ const Value t169068[] = {sc_73809, q2_73821, i_73822}; invoke(t169067, NM(1659), SITE(110645), t169068, uint32_t(3)); }); });
if (truthy(lengthOf(v_73823, SITE(110646)))) {
{
(void)({ const Value t169069 = made(SHAPE(1809), {get(get(i_73822, NM(1353), SITE(110647)), NM(93), SITE(110648)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w12218, "free", 0, {}, 0))}); set(i_73822, NM(1653), t169069, SITE(110649)); t169069; });
(void)({ const Value t169073 = ({ const Value t169070 = get(self, NM(278), SITE(110650)); ({ const Value t169071[] = {TX(7730), ({ const Value t169072[] = {v_73823}; construct(global(NM(485), SITE(110651)), t169072, uint32_t(1)); })}; invoke(t169070, NM(1659), SITE(110652), t169071, uint32_t(2)); }); }); set(i_73822, NM(191), t169073, SITE(110653)); t169073; });
}
}
(n3_73814 = (n3_73814 + 1.0));
}
} else {
if ((equal(get(i_73822, NM(9), SITE(110654)), TX(2549)) && equal(map_73820, get(sc_73809, NM(173), SITE(110655))))) {
{
(void)({ const Value t169074 = self; ({ const Value t169075[] = {sc_73809, q2_73821, i_73822}; invoke(t169074, NM(1463), SITE(110656), t169075, uint32_t(3)); }); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t169076(l_73815); t169076.next();) { Value A3_73824 = t169076.now();
while (truthy(({ const Value t169081 = ({ const Value t169080 = get(A3_73824, NM(1765), SITE(110657)); !truthy(t169080) ? t169080 : ({ Value t169078; t169078 = ({ const Value t169079 = get(A3_73824, NM(1599), SITE(110658)); if (t169079.none()) goto L169077; lengthOf(t169079, SITE(110659)); }); L169077: t169078; }); }); !truthy(t169081) ? t169081 : Value(f12216(t0_73812, budget_73811)); }))) {
{
(void)({ const Value t169082 = A3_73824; invoke(t169082, NM(2912), SITE(110660), nullptr, uint32_t(0)); });
(n3_73814 = (n3_73814 + 1.0));
}
}
}
return Value(n3_73814);
}
// near9 99627
Value w12363(const Call& c) { (void)c;     Value w_74407 = c[0]; Value X_74408 = c[1]; 
return Value((less(X_74408, Value((num(get(get(w_74407, NM(63), SITE(111514)), NM(81), SITE(111515))) - 420.0)), 1) && less(X_74408, add(({ Value t170198 = get(get(w_74407, NM(63), SITE(111516)), NM(81), SITE(111517)); add(t170198, get(get(w_74407, NM(63), SITE(111518)), NM(82), SITE(111519))); }), Value(500.0)), 0)));
}
// quad 100024
Value w12372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74440 = c[0]; Value b_74441 = c[1]; Value c2_74442 = c[2]; Value d_74443 = c[3]; Value col_74444 = c[4]; Value t170298 = c[5]; if (t170298.undef()) t170298 = Value(3.0); Value k_74445 = t170298; Value t170299 = c[6]; if (t170299.undef()) t170299 = G.Z22_3124; Value wa_74446 = t170299; Value t170300 = c[7]; if (t170300.undef()) t170300 = G.Z22_3124; Value wb_74447 = t170300; Value t170301 = c[8]; if (t170301.undef()) t170301 = G.Z22_3124; Value wc2_74448 = t170301; Value t170302 = c[9]; if (t170302.undef()) t170302 = G.Z22_3124; Value wd_74449 = t170302; Value t170303 = c[10]; if (t170303.undef()) t170303 = col_74444; Value c22_74450 = t170303; 
(void)({ const Value t170304 = self; ({ Arr* t170305 = array(4); t170305->push(a2_74440); t170305->push(col_74444); t170305->push(k_74445); spread(t170305, wa_74446); const Value t170305r = invoke(t170304, NM(421), SITE(111598), t170305->a, uint32_t(t170305->n)); keep(t170305); t170305r; }); });
(void)({ const Value t170306 = self; ({ Arr* t170307 = array(4); t170307->push(b_74441); t170307->push(col_74444); t170307->push(k_74445); spread(t170307, wb_74447); const Value t170307r = invoke(t170306, NM(421), SITE(111599), t170307->a, uint32_t(t170307->n)); keep(t170307); t170307r; }); });
(void)({ const Value t170308 = self; ({ Arr* t170309 = array(4); t170309->push(c2_74442); t170309->push(c22_74450); t170309->push(k_74445); spread(t170309, wc2_74448); const Value t170309r = invoke(t170308, NM(421), SITE(111600), t170309->a, uint32_t(t170309->n)); keep(t170309); t170309r; }); });
(void)({ const Value t170310 = self; ({ Arr* t170311 = array(4); t170311->push(a2_74440); t170311->push(col_74444); t170311->push(k_74445); spread(t170311, wa_74446); const Value t170311r = invoke(t170310, NM(421), SITE(111601), t170311->a, uint32_t(t170311->n)); keep(t170311); t170311r; }); });
(void)({ const Value t170312 = self; ({ Arr* t170313 = array(4); t170313->push(c2_74442); t170313->push(c22_74450); t170313->push(k_74445); spread(t170313, wc2_74448); const Value t170313r = invoke(t170312, NM(421), SITE(111602), t170313->a, uint32_t(t170313->n)); keep(t170313); t170313r; }); });
(void)({ const Value t170314 = self; ({ Arr* t170315 = array(4); t170315->push(d_74443); t170315->push(c22_74450); t170315->push(k_74445); spread(t170315, wd_74449); const Value t170315r = invoke(t170314, NM(421), SITE(111603), t170315->a, uint32_t(t170315->n)); keep(t170315); t170315r; }); });
return undefined;
}
// sheet 100177
Value w12394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74521 = c[0]; Value side7_74522 = c[1]; Value o_74523 = c[2]; Value X_74524 = c[3]; 
Value e_74525 = (less(side7_74522, Value(0.0), 0) ? get(p_74521, NM(1628), SITE(111775)) : get(p_74521, NM(1655), SITE(111776))); double d_74526 = (num(o_74523) - num(e_74525)); Value q2_74527 = (equal(X_74524, get(p_74521, NM(81), SITE(111777))) ? p_74521 : ({ Obj* t170494 = object(2); copyInto(t170494, p_74521); t170494->put(NM(81), X_74524); Value{t170494}; })); Value f3_74528 = Value(function(w12395, "f3", 1, {q2_74527, side7_74522, e_74525, p_74521, self}, 2));
double n3_74529 = (num(lengthOf(G.NEARD_3110, SITE(111778))) - 1.0);
if (((d_74526 < 30.0) || less(Value(d_74526), ({ Value t170495 = G.NEARD_3110; element(t170495, n3_74529); }), 3))) {
return ({ const Value t170496[] = {Value(d_74526)}; call(f3_74528, undefined, t170496, uint32_t(1)); });
}
while (less(({ Value t170497 = G.NEARD_3110; element(t170497, n3_74529); }), Value(d_74526), 1)) {
(n3_74529 = (n3_74529 - 1.0));
}
Value a2_74530 = ({ Value t170498 = G.NEARD_3110; element(t170498, n3_74529); }); Value b_74531 = ({ Value t170499 = G.NEARD_3110; element(t170499, (n3_74529 + 1.0)); }); double A3_74533 = f12396(a2_74530, p_74521, side7_74522, e_74525); double B8_74534 = f12396(b_74531, p_74521, side7_74522, e_74525);
return ({ const Value t170500[] = {({ const Value t170501[] = {a2_74530}; call(f3_74528, undefined, t170501, uint32_t(1)); }), ({ const Value t170502[] = {b_74531}; call(f3_74528, undefined, t170502, uint32_t(1)); }), (((B8_74534 - A3_74533) > 0.01) ? ({ const Value t170503[] = {Value(((f12396(Value(d_74526), p_74521, side7_74522, e_74525) - A3_74533) / (B8_74534 - A3_74533))), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t170503, uint32_t(3)); }) : Value(0.0))}; call(G.mix_26, undefined, t170500, uint32_t(3)); });
}
// function 100235
Value w12408(const Call& c) { (void)c;     Value i_74636 = c[0]; 
return Value((equal(get(i_74636, NM(9), SITE(112080)), TX(17)) || (equal(get(i_74636, NM(9), SITE(112081)), TX(18)) && ({ Value t170838 = get(i_74636, NM(72), SITE(112082)); !equal(t170838, ({ 0.0; undefined; })); }))));
}
// things 100683
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_75085 = c[0]; Value P14_75086 = c[1]; const Value t171563 = c[2]; needObject(t171563); Value tun_75087 = get(t171563, NM(2655), SITE(112705)); Value bri_75088 = get(t171563, NM(2656), SITE(112706)); Value town2_75089 = get(t171563, NM(66), SITE(112707)); Value stops2_75090 = get(t171563, NM(2907), SITE(112708)); 
Value w_75091 = get(self, NM(32), SITE(112709)); Value st4_75092 = get(self, NM(92), SITE(112710)); Value w2_75093 = get(st4_75092, NM(32), SITE(112711)); Value a2_75094 = get(out7_75085, NM(81), SITE(112712)); Value b_75095 = add(a2_75094, get(out7_75085, NM(11), SITE(112713))); Value ch2_75096 = ({ const Value t171564 = w2_75093; ({ const Value t171565[] = {add(a2_75094, Value(50.0))}; invoke(t171564, NM(64), SITE(112714), t171565, uint32_t(1)); }); }); Value free4_75098 = Value(function(w12497, "free4", 2, {w_75091, tun_75087, bri_75088, self}, 2));
for (Walk t171566(get(out7_75085, NM(83), SITE(112715))); t171566.next();) { Value i_75107 = t171566.now();
{
Value sg_75108 = Value(function(w12500, "sg", 1, {a2_75094, b_75095, i_75107, out7_75085, self}, 2));
if ((((equal(get(i_75107, NM(9), SITE(112716)), TX(181)) || equal(get(i_75107, NM(9), SITE(112717)), TX(162))) || equal(get(i_75107, NM(9), SITE(112718)), TX(97))) || equal(get(i_75107, NM(9), SITE(112719)), TX(160)))) {
(void)({ const Value t171567[] = {get(i_75107, NM(81), SITE(112720))}; call(sg_75108, undefined, t171567, uint32_t(1)); });
}
if (equal(get(i_75107, NM(9), SITE(112721)), TX(41))) {
(void)({ const Value t171568[] = {Value((num(get(i_75107, NM(81), SITE(112722))) - 45.0))}; call(sg_75108, undefined, t171568, uint32_t(1)); });
}
if (equal(get(i_75107, NM(9), SITE(112723)), TX(42))) {
(void)({ const Value t171569[] = {Value((num(get(i_75107, NM(81), SITE(112724))) - 130.0))}; call(sg_75108, undefined, t171569, uint32_t(1)); });
}
if ((equal(get(i_75107, NM(9), SITE(112725)), TX(163)) && !truthy(get(get(({ const Value t171570 = w_75091; ({ const Value t171571[] = {get(i_75107, NM(81), SITE(112726))}; invoke(t171570, NM(64), SITE(112727), t171571, uint32_t(1)); }); }), NM(65), SITE(112728)), NM(98), SITE(112729))))) {
(void)({ const Value t171572[] = {Value((num(get(i_75107, NM(81), SITE(112730))) - 20.0))}; call(sg_75108, undefined, t171572, uint32_t(1)); });
}
}
}
if (!truthy(get(w_75091, NM(63), SITE(112731)))) {
{
for (Walk t171573(({ const Value t171574 = w_75091; ({ const Value t171575[] = {Value((num(a2_75094) - 10.0)), add(b_75095, Value(460.0))}; invoke(t171574, NM(378), SITE(112732), t171575, uint32_t(2)); }); })); t171573.next();) { Value e_75110 = t171573.now();
if (less(get(e_75110, NM(85), SITE(112733)), Value(0.0), 1)) {
for (Walk t171576((({ Value t171577 = get(e_75110, NM(479), SITE(112734)); less(t171577, get(e_75110, NM(127), SITE(112735)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t171576.next();) { Value d_75111 = t171576.now();
{
double X_75112 = (num(get(e_75110, NM(81), SITE(112736))) - num(d_75111));
if (((less(Value(X_75112), a2_75094, 3) && less(Value(X_75112), b_75095, 0)) && !truthy(({ const Value t171578 = tun_75087; ({ const Value t171579[] = {Value(function(w12501, "", 1, {Value(X_75112)}, 2))}; invoke(t171578, NM(8), SITE(112737), t171579, uint32_t(1)); }); })))) {
(void)f12496(made(SHAPE(1830), {TX(1212), e_75110, Value(1.0), Value(X_75112), Value(1.0)}), out7_75085);
}
}
}
}
}
}
}
for (Walk t171580(({ const Value t171581 = w_75091; ({ const Value t171582[] = {b_75095, add(b_75095, Value(2400.0))}; invoke(t171581, NM(83), SITE(112738), t171582, uint32_t(2)); }); })); t171580.next();) { Value i_75114 = t171580.now();
if (equal(get(i_75114, NM(9), SITE(112739)), TX(17))) {
{
for (Walk t171583(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t171583.next();) { Value d_75115 = t171583.now();
{
double X_75116 = (({ Value t171584 = get(i_75114, NM(81), SITE(112740)); (num(t171584) - num(get(G.STOP_527, NM(127), SITE(112741)))); }) - num(d_75115));
if (((less(Value(X_75116), a2_75094, 3) && less(Value(X_75116), b_75095, 0)) && !truthy(({ const Value t171587 = get(self, NM(291), SITE(112742)); !truthy(t171587) ? t171587 : ({ const Value t171585 = get(self, NM(291), SITE(112743)); ({ const Value t171586[] = {Value(X_75116)}; invoke(t171585, NM(2949), SITE(112744), t171586, uint32_t(1)); }); }); })))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75114, Value(X_75116), Value(1.0)}), out7_75085);
}
}
}
}
} else {
if (equal(get(i_75114, NM(9), SITE(112745)), TX(18))) {
for (Walk t171588(listed({Value(1000.0), Value(300.0)})); t171588.next();) { Value d_75117 = t171588.now();
{
double X_75118 = (({ Value t171589 = get(i_75114, NM(81), SITE(112746)); (num(t171589) - num(get(G.STOP_527, NM(127), SITE(112747)))); }) - num(d_75117));
if ((less(Value(X_75118), a2_75094, 3) && less(Value(X_75118), b_75095, 0))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75114, Value(X_75118), Value(1.0)}), out7_75085);
}
}
}
}
}
}
for (Walk t171590(({ const Value t171591 = w2_75093; ({ const Value t171592[] = {a2_75094, b_75095, TX(159)}; invoke(t171591, NM(83), SITE(112748), t171592, uint32_t(3)); }); })); t171590.next();) { Value i_75119 = t171590.now();
{
Value g_75120 = ({ const Value t171593 = get(self, NM(2882), SITE(112749)); ({ const Value t171594[] = {i_75119, Value(4.6)}; invoke(t171593, NM(1459), SITE(112750), t171594, uint32_t(2)); }); });
if (truthy(({ const Value t171604 = ({ const bool t171600 = (((less(get(g_75120, NM(81), SITE(112751)), a2_75094, 0) || less(get(g_75120, NM(81), SITE(112752)), b_75095, 3)) || ({ Value t171597 = get(g_75120, NM(74), SITE(112753)); less(t171597, Value((truthy(({ const Value t171595 = G.ALONG_3121; ({ const Value t171596[] = {get(g_75120, NM(140), SITE(112754))}; invoke(t171595, NM(10), SITE(112755), t171596, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_75120, NM(140), SITE(112756)), TX(167))); t171600 ? Value(t171600) : ({ const Value t171599 = get(self, NM(1037), SITE(112757)); !truthy(t171599) ? t171599 : ({ const Value t171598[] = {g_75120}; call(G.isTrain_224, undefined, t171598, uint32_t(1)); }); }); }); truthy(t171604) ? t171604 : ({ const Value t171603 = ({ const Value t171601 = get(w_75091, NM(63), SITE(112758)); !truthy(t171601) ? t171601 : Value(less(get(g_75120, NM(74), SITE(112759)), Value(120.0), 0)); }); !truthy(t171603) ? t171603 : ({ const Value t171602[] = {w_75091, get(g_75120, NM(81), SITE(112760))}; call(G.near9_3086, undefined, t171602, uint32_t(2)); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1831), {TX(3903), g_75120, get(g_75120, NM(81), SITE(112761)), get(g_75120, NM(74), SITE(112762)), Value((-1.0))}), out7_75085);
}
}
for (Walk t171605(({ const Value t171606 = st4_75092; ({ const Value t171607[] = {a2_75094, b_75095}; invoke(t171606, NM(2946), SITE(112763), t171607, uint32_t(2)); }); })); t171605.next();) { Value q2_75121 = t171605.now();
{
if (truthy(({ const bool t171611 = (less(get(q2_75121, NM(74), SITE(112764)), Value(420.0), 1) || less(get(q2_75121, NM(74), SITE(112765)), Value(30.0), 0)); t171611 ? Value(t171611) : ({ const Value t171610 = ({ const Value t171608 = get(w_75091, NM(63), SITE(112766)); !truthy(t171608) ? t171608 : Value(less(get(q2_75121, NM(74), SITE(112767)), Value(80.0), 0)); }); !truthy(t171610) ? t171610 : ({ const Value t171609[] = {w_75091, get(q2_75121, NM(81), SITE(112768))}; call(G.near9_3086, undefined, t171609, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t171612[] = {get(q2_75121, NM(81), SITE(112769)), Value(12.0)}; call(free4_75098, undefined, t171612, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_75121, NM(1352), SITE(112770)))) {
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75121, get(q2_75121, NM(81), SITE(112771)), get(q2_75121, NM(74), SITE(112772)), Value((-1.0))}), out7_75085);
}
}
}
if (!truthy(get(w_75091, NM(63), SITE(112773)))) {
for (Walk t171613(listed({Value((-1.0)), Value(1.0)})); t171613.next();) { Value side7_75122 = t171613.now();
for (Walk t171614(({ const Value t171615 = st4_75092; ({ const Value t171616[] = {a2_75094, b_75095, side7_75122}; invoke(t171615, NM(1327), SITE(112774), t171616, uint32_t(3)); }); })); t171614.next();) { Value q2_75123 = t171614.now();
{
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75123, get(q2_75123, NM(81), SITE(112775)), get(q2_75123, NM(74), SITE(112776)), side7_75122}), out7_75085);
if (truthy(({ const Value t171617 = G.PROPS_3119; ({ const Value t171618[] = {get(q2_75123, NM(18), SITE(112777))}; invoke(t171617, NM(10), SITE(112778), t171618, uint32_t(1)); }); }))) {
(void)f12496(made(SHAPE(1832), {TX(7994), q2_75123, get(q2_75123, NM(81), SITE(112779)), get(q2_75123, NM(74), SITE(112780)), side7_75122, Value(1.0)}), out7_75085);
}
}
}
}
}
if (truthy(get(w_75091, NM(63), SITE(112781)))) {
for (Walk t171619(({ const Value t171621[] = {get(w_75091, NM(63), SITE(112782)), a2_75094, b_75095}; call(G.boards9_3095, undefined, t171621, uint32_t(3)); })); t171619.next();) { const Value t171620 = listOf(t171619.now()); Value X_75124 = element(t171620, 0.0); Value text2_75125 = element(t171620, 1.0); Value warn_75126 = element(t171620, 2.0);
for (Walk t171622(listed({Value((-1.0)), Value(1.0)})); t171622.next();) { Value side7_75127 = t171622.now();
(void)f12496(made(SHAPE(1833), {TX(642), add(get(get(w_75091, NM(63), SITE(112783)), NM(81), SITE(112784)), X_75124), text2_75125, warn_75126, side7_75127, Value(1.0)}), out7_75085);
}
}
}
double ma_75099 = (num(({ Value t171623 = get(ch2_75096, NM(324), SITE(112785)); add(t171623, get(ch2_75096, NM(82), SITE(112786))); })) - num(b_75095)); double mb_75100 = (num(({ Value t171624 = get(ch2_75096, NM(324), SITE(112787)); add(t171624, get(ch2_75096, NM(82), SITE(112788))); })) - num(a2_75094));
if ((((std::fabs((((ma_75099 + mb_75100) / 2.0) - num(add(a2_75094, Value(50.0))))) > 1600.0) && less(Value(ma_75099), get(ch2_75096, NM(324), SITE(112789)), 1)) && less(Value(mb_75100), get(ch2_75096, NM(82), SITE(112790)), 0))) {
{

for (Walk t171625(({ const Value t171626 = st4_75092; ({ const Value t171627[] = {Value(ma_75099), Value(mb_75100)}; invoke(t171626, NM(2946), SITE(112791), t171627, uint32_t(2)); }); })); t171625.next();) { Value q2_75130 = t171625.now();
if (truthy(({ const Value t171650 = ({ const Value t171647 = ({ const Value t171645 = ({ const Value t171641 = ({ const Value t171640 = ({ const Value t171639 = ({ const bool t171633 = !truthy(get(q2_75130, NM(1352), SITE(112792))); !t171633 ? Value(t171633) : ({ const bool t171632 = !truthy(({ const Value t171628 = get(self, NM(77), SITE(112793)); ({ const Value t171629[] = {get(q2_75130, NM(18), SITE(112794))}; invoke(t171628, NM(1357), SITE(112795), t171629, uint32_t(1)); }); })); t171632 ? Value(t171632) : ({ const Value t171630 = get(self, NM(77), SITE(112796)); ({ const Value t171631[] = {Value(f12502(q2_75130, ch2_75096)), get(q2_75130, NM(74), SITE(112797)), Value(1.0)}; invoke(t171630, NM(1405), SITE(112798), t171631, uint32_t(3)); }); }); }); }); !truthy(t171639) ? t171639 : ({ const bool t171638 = !truthy(({ const Value t171634 = G.ASTRIDE_802; ({ const Value t171635[] = {get(q2_75130, NM(18), SITE(112799))}; invoke(t171634, NM(10), SITE(112800), t171635, uint32_t(1)); }); })); t171638 ? Value(t171638) : ({ const Value t171636 = get(self, NM(77), SITE(112801)); ({ const Value t171637[] = {Value(f12502(q2_75130, ch2_75096)), Value(1.0)}; invoke(t171636, NM(425), SITE(112802), t171637, uint32_t(2)); }); }); }); }); !truthy(t171640) ? t171640 : Value(less(get(q2_75130, NM(74), SITE(112803)), Value(36.0), 1)); }); !truthy(t171641) ? t171641 : Value(less(get(q2_75130, NM(74), SITE(112804)), Value(420.0), 0)); }); !truthy(t171645) ? t171645 : Value(!truthy(({ const Value t171644 = ({ const Value t171642 = get(w_75091, NM(63), SITE(112805)); !truthy(t171642) ? t171642 : Value(less(get(q2_75130, NM(74), SITE(112806)), Value(80.0), 0)); }); !truthy(t171644) ? t171644 : ({ const Value t171643[] = {w_75091, Value(f12502(q2_75130, ch2_75096))}; call(G.near9_3086, undefined, t171643, uint32_t(2)); }); }))); }); !truthy(t171647) ? t171647 : ({ const Value t171646[] = {Value(f12502(q2_75130, ch2_75096)), Value(14.0)}; call(free4_75098, undefined, t171646, uint32_t(2)); }); }); !truthy(t171650) ? t171650 : Value(!truthy(({ const Value t171648 = stops2_75090; ({ const Value t171649[] = {Value(function(w12503, "", 1, {q2_75130, ch2_75096}, 2))}; invoke(t171648, NM(8), SITE(112807), t171649, uint32_t(1)); }); }))); }))) {
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75130, Value(f12502(q2_75130, ch2_75096)), get(q2_75130, NM(74), SITE(112808)), Value(1.0)}), out7_75085);
}
}
for (Walk t171651(({ const Value t171652 = w2_75093; ({ const Value t171653[] = {Value(ma_75099), Value(mb_75100), TX(159)}; invoke(t171652, NM(83), SITE(112809), t171653, uint32_t(3)); }); })); t171651.next();) { Value i_75132 = t171651.now();
{
if (truthy(({ const bool t171657 = !truthy(({ const Value t171654 = G.MANY3_246; ({ const Value t171655[] = {get(i_75132, NM(140), SITE(112810))}; invoke(t171654, NM(10), SITE(112811), t171655, uint32_t(1)); }); })); t171657 ? Value(t171657) : ({ const Value t171656[] = {i_75132}; call(G.isTrain_224, undefined, t171656, uint32_t(1)); }); }))) {
continue;
}
Value g_75133 = ({ const Value t171658 = get(self, NM(2882), SITE(112812)); ({ const Value t171659[] = {i_75132, Value(4.6)}; invoke(t171658, NM(1459), SITE(112813), t171659, uint32_t(2)); }); });
if (truthy(({ const Value t171668 = ({ const Value t171665 = ({ const bool t171663 = (less(get(g_75133, NM(74), SITE(112814)), Value(420.0), 1) || equal(get(g_75133, NM(140), SITE(112815)), TX(167))); t171663 ? Value(t171663) : ({ const Value t171662 = ({ const Value t171660 = get(w_75091, NM(63), SITE(112816)); !truthy(t171660) ? t171660 : Value(less(get(g_75133, NM(74), SITE(112817)), Value(120.0), 0)); }); !truthy(t171662) ? t171662 : ({ const Value t171661[] = {w_75091, Value(f12502(g_75133, ch2_75096))}; call(G.near9_3086, undefined, t171661, uint32_t(2)); }); }); }); truthy(t171665) ? t171665 : Value(!truthy(({ const Value t171664[] = {Value(f12502(g_75133, ch2_75096)), Value(40.0)}; call(free4_75098, undefined, t171664, uint32_t(2)); }))); }); truthy(t171668) ? t171668 : ({ const Value t171666 = stops2_75090; ({ const Value t171667[] = {Value(function(w12504, "", 1, {g_75133, ch2_75096}, 2))}; invoke(t171666, NM(8), SITE(112818), t171667, uint32_t(1)); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1831), {TX(3903), g_75133, Value(f12502(g_75133, ch2_75096)), get(g_75133, NM(74), SITE(112819)), Value(1.0)}), out7_75085);
}
}
}
}
Value G14_75101 = get(get(get(get(self, NM(92), SITE(112820)), NM(32), SITE(112821)), NM(62), SITE(112822)), NM(2776), SITE(112823));
if (truthy(G14_75101)) {
{
for (Walk t171669(({ const Value t171670 = w2_75093; ({ const Value t171671[] = {a2_75094, b_75095, TX(97)}; invoke(t171670, NM(83), SITE(112824), t171671, uint32_t(3)); }); })); t171669.next();) { Value t_75135 = t171669.now();
for (Walk t171672(({ const Value t171673[] = {w2_75093, t_75135}; call(G14_75101, undefined, t171673, uint32_t(2)); })); t171672.next();) { Value q2_75136 = t171672.now();
if ((less(get(q2_75136, NM(81), SITE(112825)), a2_75094, 3) && less(get(q2_75136, NM(81), SITE(112826)), b_75095, 0))) {
(void)f12496(made(SHAPE(1831), {TX(3903), q2_75136, get(q2_75136, NM(81), SITE(112827)), get(q2_75136, NM(74), SITE(112828)), Value((-1.0))}), out7_75085);
}
}
}
}
}
for (Walk t171674(({ const Value t171676[] = {get(w_75091, NM(62), SITE(112829)), ({ const Value t171677 = get(ch2_75096, NM(65), SITE(112830)); truthy(t171677) ? t171677 : Value(object()); })}; call(G.backsOf_2946, undefined, t171676, uint32_t(2)); })); t171674.next();) { const Value t171675 = listOf(t171674.now()); Value zr_75137 = element(t171675, 0.0); Value z_75138 = element(t171675, 1.0); Value W6_75139 = element(t171675, 2.0); Value high4_75140 = element(t171675, 3.0); Value only2_75141 = element(t171675, 4.0);
for (Walk t171678(listed({Value((-1.0)), Value(1.0)})); t171678.next();) { Value side7_75142 = t171678.now();
{ Box* X_75143 = box(Value((std::ceil((num(a2_75094) / num(W6_75139))) * num(W6_75139))));
for (bool t171679 = false;; t171679 = true) { if (t171679) { X_75143 = box(X_75143->v); (void)(X_75143->v = add(X_75143->v, W6_75139));
 } if (!less(X_75143->v, b_75095, 0)) break;
{
if (truthy(({ const bool t171687 = ((({ Value t171680 = X_75143->v; less(t171680, get(ch2_75096, NM(324), SITE(112831)), 0); }) || ({ Value t171681 = add(X_75143->v, W6_75139); less(t171681, get(ch2_75096, NM(82), SITE(112832)), 1); })) || (less(z_75138, Value(240.0), 0) && !truthy(({ const Value t171682[] = {({ Value t171683 = X_75143->v; add(t171683, Value((num(W6_75139) / 2.0))); }), Value((num(W6_75139) / 2.0))}; call(free4_75098, undefined, t171682, uint32_t(2)); })))); t171687 ? Value(t171687) : ({ const bool t171686 = (less(side7_75142, Value(0.0), 1) && less(z_75138, Value(140.0), 0)); !t171686 ? Value(t171686) : ({ const Value t171684 = stops2_75090; ({ const Value t171685[] = {Value(function(w12505, "", 1, {Value(reinterpret_cast<uint64_t>(X_75143), 0), W6_75139}, 2))}; invoke(t171684, NM(8), SITE(112833), t171685, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1834), {TX(643), zr_75137, z_75138, W6_75139, high4_75140, only2_75141, X_75143->v, ({ Value t171690 = (less(side7_75142, Value(0.0), 0) ? X_75143->v : Value((({ Value t171689 = ({ Value t171688 = get(ch2_75096, NM(324), SITE(112834)); add(t171688, get(ch2_75096, NM(82), SITE(112835))); }); (num(t171689) - num(X_75143->v)); }) - num(W6_75139)))); add(t171690, Value((num(W6_75139) / 2.0))); }), side7_75142}), out7_75085);
}
} }
}
}
for (Walk t171691(town2_75089); t171691.next();) { Value t_75145 = t171691.now();
for (Walk t171692(listed({Value((-1.0)), Value(1.0)})); t171692.next();) { Value side7_75146 = t171692.now();
{ Box* X_75147 = box(Value((std::ceil((num(a2_75094) / 50.0)) * 50.0)));
for (bool t171693 = false;; t171693 = true) { if (t171693) { X_75147 = box(X_75147->v); (void)(X_75147->v = add(X_75147->v, Value(50.0)));
 } if (!less(X_75147->v, b_75095, 0)) break;
if (truthy(({ const Value t171700 = ({ const bool t171697 = (({ Value t171694 = X_75147->v; less(t171694, add(get(t_75145, NM(81), SITE(112836)), Value(90.0)), 1); }) && ({ Value t171695 = X_75147->v; less(t171695, Value((num(get(t_75145, NM(82), SITE(112837))) - 140.0)), 0); })); !t171697 ? Value(t171697) : ({ const Value t171696[] = {add(X_75147->v, Value(25.0)), Value(40.0)}; call(free4_75098, undefined, t171696, uint32_t(2)); }); }); !truthy(t171700) ? t171700 : Value((less(side7_75146, Value(0.0), 0) || !truthy(({ const Value t171698 = stops2_75090; ({ const Value t171699[] = {Value(function(w12506, "", 1, {Value(reinterpret_cast<uint64_t>(X_75147), 0)}, 2))}; invoke(t171698, NM(8), SITE(112838), t171699, uint32_t(1)); }); })))); }))) {
{
double X2_75149 = num((less(side7_75146, Value(0.0), 0) ? X_75147->v : Value((({ Value t171702 = ({ Value t171701 = get(t_75145, NM(81), SITE(112839)); add(t171701, get(t_75145, NM(82), SITE(112840))); }); (num(t171702) - num(X_75147->v)); }) - 50.0))));
(void)f12496(made(SHAPE(1835), {TX(1823), X_75147->v, Value(X2_75149), side7_75146, Value(1.0)}), out7_75085);
Value G15_75150 = ({ const Value t171703[] = {w_75091, Value((X2_75149 + 25.0))}; call(G.stalls2_3122, undefined, t171703, uint32_t(2)); });
if (truthy(G15_75150)) {
(void)f12496(made(SHAPE(1836), {TX(3344), X_75147->v, Value(X2_75149), side7_75146, G15_75150, Value(1.0)}), out7_75085);
}
}
}
} }
}
}
return undefined;
}
// work 100751
Value w12507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75151 = c[0]; Value most_75152 = c[1]; Value t171730 = c[2]; if (t171730.undef()) t171730 = Value(7.0); Value budget_75153 = t171730; Value t171731 = c[3]; if (t171731.undef()) t171731 = Value(0.0); Value lead_75154 = t171731; 
Value t0_75155 = ({ const Value t171732 = global(NM(997), SITE(112869)); invoke(t171732, NM(907), SITE(112870), nullptr, uint32_t(0)); });
Value n3_75156 = ({ const Value t171733 = get(self, NM(92), SITE(112871)); ({ const Value t171734[] = {Value(8.0)}; invoke(t171733, NM(1389), SITE(112872), t171734, uint32_t(1)); }); });
if (truthy(get(self, NM(291), SITE(112873)))) {
{
(void)(n3_75156 = ({ Value t171737 = n3_75156; add(t171737, ({ const Value t171735 = get(self, NM(291), SITE(112874)); ({ const Value t171736[] = {self, s2_75151, Value((num(budget_75153) * 0.7))}; invoke(t171735, NM(1194), SITE(112875), t171736, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t171738 = global(NM(997), SITE(112876)); invoke(t171738, NM(907), SITE(112877), nullptr, uint32_t(0)); })) - num(t0_75155))), budget_75153, 1)) {
return n3_75156;
}
}
}
for (Walk t171739(({ const Value t171740 = get(self, NM(173), SITE(112878)); invoke(t171740, NM(1114), SITE(112879), nullptr, uint32_t(0)); })); t171739.next();) { Value q2_75158 = t171739.now();
if ((((!truthy(get(q2_75158, NM(2143), SITE(112880))) && !truthy(({ const Value t171742 = get(get(self, NM(32), SITE(112881)), NM(63), SITE(112882)); !truthy(t171742) ? t171742 : ({ const Value t171741[] = {get(self, NM(32), SITE(112883)), add(get(q2_75158, NM(81), SITE(112884)), Value(50.0))}; call(G.near9_3086, undefined, t171741, uint32_t(2)); }); }))) && ({ Value t171744 = ({ Value t171743 = get(q2_75158, NM(81), SITE(112885)); add(t171743, Value(G.PIECE_3101)); }); less(t171744, Value((num(s2_75151) - 10.0)), 1); })) && ({ double t171745 = (num(get(q2_75158, NM(81), SITE(112886))) - num(s2_75151)); less(Value(t171745), add(Value(330.0), lead_75154), 0); }))) {
{
(void)({ const bool t171746 = true; set(q2_75158, NM(2143), Value(t171746), SITE(112887)); t171746; });
(void)({ const Value t171747 = get(self, NM(802), SITE(112888)); ({ const Value t171748[] = {self, q2_75158, G.NEARD_3110, made(SHAPE(1837), {({ const Value t171751 = ({ const Value t171749 = get(q2_75158, NM(83), SITE(112889)); ({ const Value t171750[] = {Value(function(w12508, "", 1, {}, 2))}; invoke(t171749, NM(4), SITE(112890), t171750, uint32_t(1)); }); }); ({ const Value t171752[] = {(truthy(get(self, NM(291), SITE(112895))) ? ({ const Value t171753 = get(self, NM(291), SITE(112891)); ({ const Value t171754[] = {get(q2_75158, NM(81), SITE(112892)), add(get(q2_75158, NM(81), SITE(112893)), Value(100.0))}; invoke(t171753, NM(2143), SITE(112894), t171754, uint32_t(2)); }); }) : Value(array()))}; invoke(t171751, NM(360), SITE(112896), t171752, uint32_t(1)); }); }), ({ const Value t171755 = get(q2_75158, NM(83), SITE(112897)); ({ const Value t171756[] = {Value(function(w12509, "", 1, {}, 2))}; invoke(t171755, NM(4), SITE(112898), t171756, uint32_t(1)); }); }), ({ const Value t171757 = get(q2_75158, NM(83), SITE(112899)); ({ const Value t171758[] = {Value(function(w12510, "", 1, {}, 2))}; invoke(t171757, NM(4), SITE(112900), t171758, uint32_t(1)); }); })})}; invoke(t171747, NM(998), SITE(112901), t171748, uint32_t(4)); }); });
if ((less((n3_75156 = Value((num(n3_75156) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t171759 = global(NM(997), SITE(112902)); invoke(t171759, NM(907), SITE(112903), nullptr, uint32_t(0)); })) - num(t0_75155))), budget_75153, 1))) {
return n3_75156;
}
}
}
}
Value all6_75157 = Value(array());
for (Walk t171760(({ const Value t171761 = get(self, NM(173), SITE(112904)); invoke(t171761, NM(1114), SITE(112905), nullptr, uint32_t(0)); })); t171760.next();) { Value q2_75162 = t171760.now();
for (Walk t171762(get(q2_75162, NM(413), SITE(112906))); t171762.next();) { Value i_75163 = t171762.now();
{
if (truthy(get(i_75163, NM(1660), SITE(112907)))) {
continue;
}
double d_75164 = (num(get(i_75163, NM(76), SITE(112908))) - num(s2_75151)); Value want_75165 = ({ const Value t171763[] = {Value(({ Value t171764 = (equal(get(i_75163, NM(9), SITE(112910)), TX(643)) ? get(i_75163, NM(74), SITE(112909)) : Value(0.0)); Jmax(num(t171764), (d_75164 - num(lead_75154))); }))}; call(G.levelAt_3108, undefined, t171763, uint32_t(1)); });
if (truthy(({ const bool t171768 = (d_75164 < (-60.0)); t171768 ? Value(t171768) : ({ const Value t171767 = ({ const Value t171765 = get(i_75163, NM(825), SITE(112911)); !truthy(t171765) ? t171765 : Value(less(get(i_75163, NM(395), SITE(112912)), want_75165, 3)); }); !truthy(t171767) ? t171767 : Value(!truthy(({ const Value t171766 = get(i_75163, NM(359), SITE(112913)); !truthy(t171766) ? t171766 : Value((d_75164 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t171769 = all6_75157; ({ const Value t171770[] = {listed({Value(({ double t171772 = (truthy(get(i_75163, NM(825), SITE(112915))) ? (less(get(i_75163, NM(395), SITE(112914)), want_75165, 0) ? 300.0 : 2500.0) : 0.0); (t171772 + (std::fabs(d_75164) * (truthy(({ const Value t171771 = get(i_75163, NM(825), SITE(112916)); !truthy(t171771) ? t171771 : Value(less(get(i_75163, NM(395), SITE(112917)), want_75165, 0)); })) ? 0.5 : 1.0))); })), i_75163, q2_75162, (truthy(get(i_75163, NM(825), SITE(112919))) ? Value(Jmax(num(want_75165), num(get(i_75163, NM(395), SITE(112918))))) : want_75165)})}; invoke(t171769, NM(5), SITE(112920), t171770, uint32_t(1)); }); });
}
}
}
(void)({ const Value t171773 = all6_75157; ({ const Value t171774[] = {Value(function(w12511, "", 2, {}, 2))}; invoke(t171773, NM(21), SITE(112921), t171774, uint32_t(1)); }); });
for (Walk t171775(all6_75157); t171775.next();) { const Value t171776 = listOf(t171775.now()); Value i_75168 = element(t171776, 1.0); Value q2_75169 = element(t171776, 2.0); Value l_75170 = element(t171776, 3.0);
{
if ((less(n3_75156, most_75152, 3) || less(Value((num(({ const Value t171777 = global(NM(997), SITE(112922)); invoke(t171777, NM(907), SITE(112923), nullptr, uint32_t(0)); })) - num(t0_75155))), budget_75153, 1))) {
break;
}
(void)({ const Value t171778 = self; ({ const Value t171779[] = {i_75168, q2_75169, l_75170}; invoke(t171778, NM(1311), SITE(112924), t171779, uint32_t(3)); }); });
(n3_75156 = Value((num(n3_75156) + 1.0)));
}
}
(void)({ const double t171781 = Jmax(0.0, ({ Value t171780 = lengthOf(all6_75157, SITE(112925)); (num(t171780) - num(n3_75156)); })); set(self, NM(1550), Value(t171781), SITE(112926)); t171781; });
return n3_75156;
}
// function 100882
Value w12533(const Call& c) { (void)c;   const bool sight_75196 = truthy(c.fn->held_()[0]); const Value q2_75192 = c.fn->held_()[1]; const Value i_75174 = c.fn->held_()[2];  Value K_75261 = c[0]; 
return (sight_75196 ? ({ const Value t172096 = K_75261; ({ const Value t172097[] = {q2_75192}; invoke(t172096, NM(904), SITE(113380), t172097, uint32_t(1)); }); }) : (truthy(get(i_75174, NM(2950), SITE(113383))) ? ({ const Value t172098 = K_75261; ({ const Value t172099[] = {q2_75192}; invoke(t172098, NM(1443), SITE(113381), t172099, uint32_t(1)); }); }) : ({ const Value t172100 = K_75261; ({ const Value t172101[] = {q2_75192}; invoke(t172100, NM(1330), SITE(113382), t172101, uint32_t(1)); }); })));
}
// function 101564
Value w12603(const Call& c) { (void)c;     Value p2_75760 = c[0]; Value q3_75761 = c[1]; 
return Value(({ Value t173171 = get(p2_75760, NM(86), SITE(114518)); (num(t173171) - num(get(q3_75761, NM(86), SITE(114519)))); }));
}
// c2 102721
Value f12660(Value a2_75986, Value b_75987, double t_75988) { Globals& G = *now_; 
return ({ const Value t173476[] = {({ const Value t173477[] = {a2_75986, b_75987, Value(t_75988)}; call(G.I_3160, undefined, t173477, uint32_t(3)); })}; call(G.N4_3159, undefined, t173476, uint32_t(1)); });
}
// function 102746
Value w12665(const Call& c) { (void)c;     const Value t173548 = listOf(c[0]); Value x_76007 = element(t173548, 0.0); Value y_76008 = element(t173548, 1.0); 
return listed({Value((-num(x_76007))), y_76008});
}
// rear 107087
Value w12981(const Call& c) { (void)c;     Value P14_76804 = c[0]; 
(void)f4088(P14_76804, 0.0);
return undefined;
}
// moonface 107175
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76811 = c[0]; Value w_76812 = c[1]; Value v_76813 = c[2]; Value y_76814 = c[3]; Value foot7_76815 = c[4]; 
(void)f4056(P14_76811, v_76813, TX(35), made(SHAPE(1885), {Value((num(element(v_76813, 1.0)) * 0.5)), ({ const Value t178225[] = {element(v_76813, 0.0), element(v_76813, 2.0), Value(0.48)}; call(G.I_3160, undefined, t178225, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t178226 = P14_76811; ({ const Value t178227[] = {({ const Value t178228[] = {Value((num(element(v_76813, 1.0)) * 0.2)), Value((num(element(v_76813, 2.0)) - 14.0)), Value(((num(element(v_76813, 1.0)) * 0.2) + 22.0)), Value((num(element(v_76813, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3162, undefined, t178228, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t178226, NM(169), SITE(116113), t178227, uint32_t(3)); }); });
Value d_76816 = ({ const Value t178229[] = {y_76814, Value((num(w_76812) - 14.0)), add(y_76814, Value(15.0)), Value((num(w_76812) - 11.0)), Value(6.0)}; call(G.pan_3164, undefined, t178229, uint32_t(5)); });
(void)({ const Value t178230 = P14_76811; ({ const Value t178231[] = {d_76816, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178230, NM(154), SITE(116114), t178231, uint32_t(2)); }); });
(void)({ const Value t178232 = P14_76811; ({ const Value t178233[] = {d_76816, Value(0.6), TX(1408), Value(0.8)}; invoke(t178232, NM(156), SITE(116115), t178233, uint32_t(4)); }); });
(void)({ const Value t178234[] = {P14_76811, TX(166), ({ const Value t178235[] = {Value((num(w_76812) - 52.0)), add(y_76814, Value(3.4)), Value((num(w_76812) - 18.0)), add(y_76814, Value(11.6)), Value(3.0)}; call(G.bx_3162, undefined, t178235, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178234, uint32_t(3)); });
(void)({ const Value t178236[] = {P14_76811, TX(1711), ({ const Value t178237[] = {Value((num(w_76812) - 66.0)), add(y_76814, Value(3.4)), Value((num(w_76812) - 57.0)), add(y_76814, Value(11.6)), Value(2.0)}; call(G.bx_3162, undefined, t178237, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178236, uint32_t(3)); });
(void)({ const Value t178238[] = {P14_76811, foot7_76815, add(foot7_76815, Value(24.0)), TX(2318), Value((num(w_76812) - 2.0)), Value((num(w_76812) - 8.0))}; call(G.bump2_5881, undefined, t178238, uint32_t(6)); });
return undefined;
}
// function 107522
Value w13020(const Call& c) { (void)c;   const Value P14_76894 = c.fn->held_()[0];   
return f4074(P14_76894, 138.0, 150.0, 80.0);
}
// rear 109165
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77280 = c[0]; 
Value B8_77281 = ({ const Value t181818[] = {G.S52_3304, TX(8979)}; call(G.hull4_3293, undefined, t181818, uint32_t(2)); });
(void)({ const Value t181819 = P14_77280; ({ const Value t181820[] = {({ const Value t181821[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box4_3295, undefined, t181821, uint32_t(5)); }), TX(1400)}; invoke(t181819, NM(169), SITE(117318), t181820, uint32_t(2)); }); });
(void)({ const Value t181822 = P14_77280; ({ const Value t181823[] = {({ const Value t181824[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3294, undefined, t181824, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t181822, NM(154), SITE(117319), t181823, uint32_t(2)); }); });
(void)({ const Value t181825 = P14_77280; ({ const Value t181826[] = {B8_77281}; invoke(t181825, NM(154), SITE(117320), t181826, uint32_t(1)); }); });
(void)({ const Value t181827[] = {P14_77280, B8_77281, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3296, undefined, t181827, uint32_t(6)); });
(void)({ const Value t181828 = P14_77280; ({ const Value t181829[] = {({ const Value t181830[] = {TX(8980)}; call(G.s_3291, undefined, t181830, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181828, NM(1710), SITE(117321), t181829, uint32_t(4)); }); });
(void)({ const Value t181831 = P14_77280; ({ const Value t181832[] = {({ const Value t181833[] = {TX(8981)}; call(G.s_3291, undefined, t181833, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.04)})})}; invoke(t181831, NM(1710), SITE(117322), t181832, uint32_t(4)); }); });
(void)({ const Value t181834 = P14_77280; ({ const Value t181835[] = {({ const Value t181836[] = {TX(8982)}; call(G.m_3292, undefined, t181836, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181834, NM(192), SITE(117323), t181835, uint32_t(4)); }); });
(void)({ const Value t181837 = P14_77280; ({ const Value t181838[] = {({ const Value t181839[] = {TX(8983)}; call(G.s_3291, undefined, t181839, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181837, NM(1709), SITE(117324), t181838, uint32_t(4)); }); });
(void)({ const Value t181840 = P14_77280; ({ const Value t181841[] = {({ const Value t181842[] = {TX(8984)}; call(G.s_3291, undefined, t181842, uint32_t(1)); })}; invoke(t181840, NM(169), SITE(117325), t181841, uint32_t(1)); }); });
(void)({ const Value t181843 = P14_77280; ({ const Value t181844[] = {({ const Value t181845[] = {TX(8984)}; call(G.s_3291, undefined, t181845, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t181843, NM(1710), SITE(117326), t181844, uint32_t(4)); }); });
(void)({ const Value t181846 = P14_77280; ({ const Value t181847[] = {({ const Value t181848[] = {TX(8984)}; call(G.s_3291, undefined, t181848, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181846, NM(1709), SITE(117327), t181847, uint32_t(4)); }); });
(void)({ const Value t181849 = P14_77280; ({ const Value t181850[] = {({ const Value t181851[] = {TX(8985)}; call(G.s_3291, undefined, t181851, uint32_t(1)); })}; invoke(t181849, NM(169), SITE(117328), t181850, uint32_t(1)); }); });
(void)({ const Value t181852 = P14_77280; ({ const Value t181853[] = {({ const Value t181854[] = {TX(8985)}; call(G.s_3291, undefined, t181854, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t181852, NM(1709), SITE(117329), t181853, uint32_t(4)); }); });
(void)({ const Value t181855 = P14_77280; ({ const Value t181856[] = {TX(8986), Value(0.8), TX(1400), Value(1.0)}; invoke(t181855, NM(1709), SITE(117330), t181856, uint32_t(4)); }); });
(void)({ const Value t181857 = P14_77280; ({ const Value t181858[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t181857, NM(709), SITE(117331), t181858, uint32_t(4)); }); });
(void)({ const Value t181859 = P14_77280; ({ const Value t181860[] = {({ const Value t181861[] = {TX(8987)}; call(G.m_3292, undefined, t181861, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t181859, NM(154), SITE(117332), t181860, uint32_t(2)); }); });
(void)({ const Value t181862 = P14_77280; ({ const Value t181863[] = {({ const Value t181864[] = {TX(8987)}; call(G.m_3292, undefined, t181864, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181862, NM(192), SITE(117333), t181863, uint32_t(4)); }); });
for (Walk t181865(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t181865.next();) { const Value t181866 = listOf(t181865.now()); Value a2_77285 = element(t181866, 0.0); Value b_77286 = element(t181866, 1.0); Value c2_77287 = element(t181866, 2.0); Value d_77288 = element(t181866, 3.0); Value w_77289 = element(t181866, 4.0);
{
(void)({ const Value t181867 = P14_77280; ({ const Value t181868[] = {glue({TX(2295), a2_77285, TX(25), b_77286, TX(2296), c2_77287, TX(25), d_77288}), w_77289, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t181867, NM(1709), SITE(117334), t181868, uint32_t(4)); }); });
(void)({ const Value t181869 = P14_77280; ({ const Value t181870[] = {glue({TX(2295), a2_77285, TX(25), add(b_77286, Value((num(w_77289) * 0.25))), TX(2296), c2_77287, TX(25), add(d_77288, Value((num(w_77289) * 0.25)))}), Value((num(w_77289) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t181869, NM(1709), SITE(117335), t181870, uint32_t(4)); }); });
}
}
(void)({ const Value t181871 = P14_77280; ({ const Value t181872[] = {({ const Value t181873[] = {TX(8988)}; call(G.m_3292, undefined, t181873, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181871, NM(154), SITE(117336), t181872, uint32_t(2)); }); });
(void)({ const Value t181874 = P14_77280; ({ const Value t181875[] = {({ const Value t181876[] = {TX(8989)}; call(G.m_3292, undefined, t181876, uint32_t(1)); }), TX(1408)}; invoke(t181874, NM(154), SITE(117337), t181875, uint32_t(2)); }); });
(void)({ const Value t181877 = P14_77280; ({ const Value t181878[] = {({ const Value t181879[] = {TX(8990)}; call(G.s_3291, undefined, t181879, uint32_t(1)); }), TX(1408)}; invoke(t181877, NM(169), SITE(117338), t181878, uint32_t(2)); }); });
for (Walk t181880(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t181880.next();) { const Value t181881 = listOf(t181880.now()); Value x_77290 = element(t181881, 0.0); Value y_77291 = element(t181881, 1.0);
{
(void)({ const Value t181882 = P14_77280; ({ const Value t181883[] = {glue({TX(2295), x_77290, TX(8991), x_77290, TX(25), y_77291}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t181882, NM(1709), SITE(117339), t181883, uint32_t(4)); }); });
}
}
(void)({ const Value t181884 = P14_77280; ({ const Value t181885[] = {({ const Value t181886[] = {TX(8992)}; call(G.s_3291, undefined, t181886, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t181884, NM(156), SITE(117340), t181885, uint32_t(4)); }); });
(void)({ const Value t181887 = P14_77280; ({ const Value t181888[] = {({ const Value t181889[] = {TX(8993)}; call(G.m_3292, undefined, t181889, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181887, NM(154), SITE(117341), t181888, uint32_t(2)); }); });
(void)({ const Value t181890 = P14_77280; ({ const Value t181891[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t181890, NM(513), SITE(117342), t181891, uint32_t(3)); }); });
(void)({ const Value t181892 = P14_77280; ({ const Value t181893[] = {({ const Value t181894[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t181894, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t181892, NM(1710), SITE(117343), t181893, uint32_t(4)); }); });
(void)({ const Value t181895 = P14_77280; ({ const Value t181896[] = {({ const Value t181897[] = {TX(8994)}; call(G.m_3292, undefined, t181897, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181895, NM(154), SITE(117344), t181896, uint32_t(2)); }); });
(void)({ const Value t181898 = P14_77280; ({ const Value t181899[] = {({ const Value t181900[] = {TX(8994)}; call(G.m_3292, undefined, t181900, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t181898, NM(192), SITE(117345), t181899, uint32_t(4)); }); });
Value E2_77282 = ({ const Value t181901[] = {TX(8995)}; call(G.s_3291, undefined, t181901, uint32_t(1)); }); Value F6_77283 = ({ const Value t181902[] = {TX(8996)}; call(G.m_3292, undefined, t181902, uint32_t(1)); }); Value G14_77284 = ({ const Value t181903[] = {TX(8997)}; call(G.m_3292, undefined, t181903, uint32_t(1)); });
if (!truthy(get(get(P14_77280, NM(80), SITE(117346)), NM(946), SITE(117347)))) {
{
(void)({ const Value t181904 = P14_77280; ({ const Value t181905[] = {G14_77284, TX(1551)}; invoke(t181904, NM(154), SITE(117348), t181905, uint32_t(2)); }); });
(void)({ const Value t181906 = P14_77280; ({ const Value t181907[] = {G14_77284, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.22)})})}; invoke(t181906, NM(192), SITE(117349), t181907, uint32_t(4)); }); });
(void)({ const Value t181908 = P14_77280; ({ const Value t181909[] = {({ const Value t181910[] = {TX(8998)}; call(G.m_3292, undefined, t181910, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181908, NM(154), SITE(117350), t181909, uint32_t(2)); }); });
(void)({ const Value t181911 = P14_77280; ({ const Value t181912[] = {F6_77283, TX(1551)}; invoke(t181911, NM(154), SITE(117351), t181912, uint32_t(2)); }); });
(void)({ const Value t181913 = P14_77280; ({ const Value t181914[] = {F6_77283, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t181913, NM(192), SITE(117352), t181914, uint32_t(4)); }); });
(void)({ const Value t181915 = P14_77280; ({ const Value t181916[] = {TX(8999), Value(0.4), TX(2299), Value(0.6)}; invoke(t181915, NM(156), SITE(117353), t181916, uint32_t(4)); }); });
(void)({ const Value t181917 = P14_77280; ({ const Value t181918[] = {E2_77282}; invoke(t181917, NM(169), SITE(117354), t181918, uint32_t(1)); }); });
(void)({ const Value t181919 = P14_77280; ({ const Value t181920[] = {E2_77282, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181919, NM(1710), SITE(117355), t181920, uint32_t(4)); }); });
(void)({ const Value t181921 = P14_77280; ({ const Value t181922[] = {E2_77282, Value(0.3), TX(2299), Value(0.7)}; invoke(t181921, NM(1709), SITE(117356), t181922, uint32_t(4)); }); });
}
}
(void)({ const Value t181923 = P14_77280; ({ const Value t181924[] = {({ const Value t181925[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box4_3295, undefined, t181925, uint32_t(5)); }), TX(1408)}; invoke(t181923, NM(154), SITE(117357), t181924, uint32_t(2)); }); });
(void)({ const Value t181926 = P14_77280; ({ const Value t181927[] = {TX(1405), ({ const Value t181928[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181928, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t181926, NM(217), SITE(117358), t181927, uint32_t(3)); }); });
{ double y_77292 = 47.2;
for (; (y_77292 < 51.0); (void)(y_77292 = (y_77292 + 1.1))) {
{ double x_77293 = (-4.0);
for (; (x_77293 < 4.2); (void)(x_77293 = (x_77293 + 1.1))) {
(void)({ const Value t181931 = P14_77280; ({ const Value t181932[] = {({ const Value t181933[] = {Value(x_77293), Value(y_77292), Value(0.32)}; call(G.ring3_3294, undefined, t181933, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t181931, NM(154), SITE(117359), t181932, uint32_t(3)); }); });
} }
} }
(void)({ const Value t181934 = P14_77280; ({ const Value t181935[] = {({ const Value t181936[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box4_3295, undefined, t181936, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181934, NM(154), SITE(117360), t181935, uint32_t(2)); }); });
return undefined;
}
// dash 112530
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78162 = c[0]; 
(void)({ const Value t188484 = P14_78162; ({ const Value t188485[] = {TX(10192), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t188484, NM(154), SITE(119567), t188485, uint32_t(2)); }); });
(void)({ const Value t188486 = P14_78162; ({ const Value t188487[] = {TX(10193), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t188486, NM(192), SITE(119568), t188487, uint32_t(4)); }); });
(void)({ const Value t188488 = P14_78162; ({ const Value t188489[] = {TX(10194), TX(1408)}; invoke(t188488, NM(154), SITE(119569), t188489, uint32_t(2)); }); });
(void)({ const Value t188490 = P14_78162; ({ const Value t188491[] = {TX(10195), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t188490, NM(156), SITE(119570), t188491, uint32_t(4)); }); });

(void)f13253(30.0, (-24.0), 9.0, 8.0, P14_78162);
(void)({ const Value t188492 = P14_78162; ({ const Value t188493[] = {TX(10196), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t188492, NM(192), SITE(119571), t188493, uint32_t(4)); }); });
(void)({ const Value t188494 = P14_78162; ({ const Value t188495[] = {TX(10197), Value(0.5), TX(1408), Value(0.6)}; invoke(t188494, NM(156), SITE(119572), t188495, uint32_t(4)); }); });
(void)f13253((-47.0), (-22.0), 12.4, 5.0, P14_78162);
(void)f13253((-33.6), (-22.0), 12.4, 5.0, P14_78162);
(void)f13253((-73.0), (-22.6), 9.4, 5.6, P14_78162);
for (Walk t188496(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t188496.next();) { Value x_78169 = t188496.now();
{
(void)({ const Value t188497 = P14_78162; ({ const Value t188498[] = {({ const Value t188499[] = {x_78169, Value((-29.4)), Value(3.0)}; call(G.ell_3370, undefined, t188499, uint32_t(3)); }), TX(1408)}; invoke(t188497, NM(154), SITE(119573), t188498, uint32_t(2)); }); });
(void)({ const Value t188500 = P14_78162; ({ const Value t188501[] = {({ const Value t188502[] = {x_78169, Value((-29.4)), Value(2.1)}; call(G.ell_3370, undefined, t188502, uint32_t(3)); }), TX(2304)}; invoke(t188500, NM(154), SITE(119574), t188501, uint32_t(2)); }); });
(void)({ const Value t188503 = P14_78162; ({ const Value t188504[] = {glue({TX(2295), x_78169, TX(10198), add(x_78169, Value(0.9)), TX(10199)}), Value(0.4), TX(2336), Value(0.9)}; invoke(t188503, NM(156), SITE(119575), t188504, uint32_t(4)); }); });
}
}
(void)({ const Value t188505 = P14_78162; ({ const Value t188506[] = {({ const Value t188507[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box6_3371, undefined, t188507, uint32_t(5)); }), TX(1408)}; invoke(t188505, NM(154), SITE(119576), t188506, uint32_t(2)); }); });
(void)({ const Value t188508 = P14_78162; ({ const Value t188509[] = {({ const Value t188510[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box6_3371, undefined, t188510, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188508, NM(154), SITE(119577), t188509, uint32_t(2)); }); });
(void)({ const Value t188511 = P14_78162; ({ const Value t188512[] = {({ const Value t188513[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t188513, uint32_t(5)); }), TX(1408)}; invoke(t188511, NM(154), SITE(119578), t188512, uint32_t(2)); }); });
(void)({ const Value t188514 = P14_78162; ({ const Value t188515[] = {({ const Value t188516[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3370, undefined, t188516, uint32_t(3)); }), TX(22)}; invoke(t188514, NM(154), SITE(119579), t188515, uint32_t(2)); }); });
(void)({ const Value t188517 = P14_78162; ({ const Value t188518[] = {({ const Value t188519[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3370, undefined, t188519, uint32_t(3)); }), TX(1408)}; invoke(t188517, NM(154), SITE(119580), t188518, uint32_t(2)); }); });
(void)({ const Value t188520 = P14_78162; ({ const Value t188521[] = {({ const Value t188522[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3370, undefined, t188522, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.9)}; invoke(t188520, NM(156), SITE(119581), t188521, uint32_t(4)); }); });
(void)({ const Value t188523 = P14_78162; ({ const Value t188524[] = {TX(10200), Value(1.4), TX(2317), Value(1.0)}; invoke(t188523, NM(156), SITE(119582), t188524, uint32_t(4)); }); });
(void)({ const Value t188525 = P14_78162; ({ const Value t188526[] = {({ const Value t188527[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3370, undefined, t188527, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2318)}), listed({Value(1.0), TX(1407)})})}; invoke(t188525, NM(192), SITE(119583), t188526, uint32_t(4)); }); });
(void)({ const Value t188528 = P14_78162; ({ const Value t188529[] = {TX(10201), Value(0.5), TX(1408), Value(0.7)}; invoke(t188528, NM(156), SITE(119584), t188529, uint32_t(4)); }); });
(void)({ const Value t188530[] = {P14_78162, Value((-52.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t188530, uint32_t(3)); });
return undefined;
}
// dash 117483
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79442 = c[0]; 
(void)({ const Value t197054[] = {P14_79442, Value(1.0), Value((-52.0)), Value((-78.0)), Value(112.0), Value(124.0)}; call(G.pillars_3332, undefined, t197054, uint32_t(6)); });
(void)({ const Value t197055 = P14_79442; ({ const Value t197056[] = {({ const Value t197057[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t197057, uint32_t(5)); }), TX(1408)}; invoke(t197055, NM(154), SITE(122922), t197056, uint32_t(2)); }); });
(void)({ const Value t197058 = P14_79442; ({ const Value t197059[] = {({ const Value t197060[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box5_3321, undefined, t197060, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197058, NM(192), SITE(122923), t197059, uint32_t(4)); }); });
(void)({ const Value t197061 = P14_79442; ({ const Value t197062[] = {({ const Value t197063[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197063, uint32_t(4)); }), TX(1408)}; invoke(t197061, NM(154), SITE(122924), t197062, uint32_t(2)); }); });
(void)({ const Value t197064 = P14_79442; ({ const Value t197065[] = {({ const Value t197066[] = {TX(11941)}; call(G.run4_3319, undefined, t197066, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197064, NM(156), SITE(122925), t197065, uint32_t(4)); }); });
Value d_79443 = ({ const Value t197067[] = {TX(11942)}; call(G.shut_3318, undefined, t197067, uint32_t(1)); });
(void)({ const Value t197068 = P14_79442; ({ const Value t197069[] = {d_79443, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t197068, NM(154), SITE(122926), t197069, uint32_t(2)); }); });
(void)({ const Value t197070 = P14_79442; ({ const Value t197071[] = {d_79443, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t197070, NM(192), SITE(122927), t197071, uint32_t(4)); }); });
for (Walk t197072(listed({Value(46.0), Value(86.0)})); t197072.next();) { Value x_79445 = t197072.now();
{
(void)({ const Value t197073 = P14_79442; ({ const Value t197074[] = {({ const Value t197075[] = {x_79445, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3320, undefined, t197075, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t197073, NM(156), SITE(122928), t197074, uint32_t(4)); }); });
(void)({ const Value t197076 = P14_79442; ({ const Value t197077[] = {({ const Value t197078[] = {x_79445, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3320, undefined, t197078, uint32_t(4)); }), TX(1408), Value(0.4)}; invoke(t197076, NM(154), SITE(122929), t197077, uint32_t(3)); }); });
}
}
(void)({ const Value t197079 = P14_79442; ({ const Value t197080[] = {({ const Value t197081[] = {TX(11943)}; call(G.shut_3318, undefined, t197081, uint32_t(1)); }), TX(1408)}; invoke(t197079, NM(154), SITE(122930), t197080, uint32_t(2)); }); });
(void)({ const Value t197082 = P14_79442; ({ const Value t197083[] = {({ const Value t197084[] = {TX(11944)}; call(G.shut_3318, undefined, t197084, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t197082, NM(192), SITE(122931), t197083, uint32_t(4)); }); });
(void)({ const Value t197085 = P14_79442; ({ const Value t197086[] = {TX(11945), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t197085, NM(156), SITE(122932), t197086, uint32_t(4)); }); });
(void)({ const Value t197087 = P14_79442; ({ const Value t197088[] = {TX(11946), Value(0.6), TX(1408), Value(0.7)}; invoke(t197087, NM(156), SITE(122933), t197088, uint32_t(4)); }); });
(void)({ const Value t197089 = P14_79442; ({ const Value t197090[] = {({ const Value t197091[] = {TX(11947)}; call(G.shut_3318, undefined, t197091, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t197089, NM(192), SITE(122934), t197090, uint32_t(4)); }); });
(void)({ const Value t197092 = P14_79442; ({ const Value t197093[] = {({ const Value t197094[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197094, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197092, NM(154), SITE(122935), t197093, uint32_t(2)); }); });
(void)({ const Value t197095 = P14_79442; ({ const Value t197096[] = {({ const Value t197097[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197097, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197095, NM(156), SITE(122936), t197096, uint32_t(4)); }); });
(void)({ const Value t197098 = P14_79442; ({ const Value t197099[] = {({ const Value t197100[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197100, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t197098, NM(154), SITE(122937), t197099, uint32_t(2)); }); });
for (Walk t197101(listed({Value(40.4), Value(54.8)})); t197101.next();) { Value x_79446 = t197101.now();
(void)({ const Value t197102 = P14_79442; ({ const Value t197103[] = {({ const Value t197104[] = {x_79446, Value((-41.6)), Value(1.3)}; call(G.ov2_3320, undefined, t197104, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t197102, NM(154), SITE(122938), t197103, uint32_t(2)); }); });
}
(void)({ const Value t197105 = P14_79442; ({ const Value t197106[] = {({ const Value t197107[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box5_3321, undefined, t197107, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197105, NM(154), SITE(122939), t197106, uint32_t(2)); }); });
for (Walk t197108(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t197108.next();) { const Value t197109 = listOf(t197108.now()); Value y_79447 = element(t197109, 0.0); Value x_79448 = element(t197109, 1.0);
{
(void)({ const Value t197110 = P14_79442; ({ const Value t197111[] = {glue({TX(11948), y_79447, TX(11949)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t197110, NM(156), SITE(122940), t197111, uint32_t(3)); }); });
(void)({ const Value t197112 = P14_79442; ({ const Value t197113[] = {({ const Value t197114[] = {x_79448, Value((num(y_79447) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box5_3321, undefined, t197114, uint32_t(5)); }), TX(2336)}; invoke(t197112, NM(154), SITE(122941), t197113, uint32_t(2)); }); });
}
}
for (Walk t197115(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t197115.next();) { Value x_79449 = t197115.now();
{
(void)({ const Value t197116 = P14_79442; ({ const Value t197117[] = {({ const Value t197118[] = {x_79449, Value((-41.4)), Value(2.1)}; call(G.ov2_3320, undefined, t197118, uint32_t(3)); }), TX(1408)}; invoke(t197116, NM(154), SITE(122942), t197117, uint32_t(2)); }); });
(void)({ const Value t197119 = P14_79442; ({ const Value t197120[] = {({ const Value t197121[] = {x_79449, Value((-41.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197121, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t197119, NM(156), SITE(122943), t197120, uint32_t(3)); }); });
(void)({ const Value t197122 = P14_79442; ({ const Value t197123[] = {({ const Value t197124[] = {x_79449, Value((-41.4)), Value(0.7)}; call(G.ov2_3320, undefined, t197124, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t197122, NM(154), SITE(122944), t197123, uint32_t(3)); }); });
}
}
(void)({ const Value t197125[] = {P14_79442, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197125, uint32_t(7)); });
(void)({ const Value t197126[] = {P14_79442, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197126, uint32_t(7)); });
Value h4_79444 = ({ const Value t197127[] = {TX(11950)}; call(G.shut_3318, undefined, t197127, uint32_t(1)); });
(void)({ const Value t197128 = P14_79442; ({ const Value t197129[] = {h4_79444, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t197128, NM(154), SITE(122945), t197129, uint32_t(2)); }); });
(void)({ const Value t197130 = P14_79442; ({ const Value t197131[] = {h4_79444, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t197130, NM(192), SITE(122946), t197131, uint32_t(4)); }); });
(void)({ const Value t197132 = P14_79442; ({ const Value t197133[] = {({ const Value t197134[] = {TX(11951)}; call(G.shut_3318, undefined, t197134, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t197132, NM(192), SITE(122947), t197133, uint32_t(4)); }); });
(void)({ const Value t197135 = P14_79442; ({ const Value t197136[] = {({ const Value t197137[] = {TX(11952)}; call(G.run4_3319, undefined, t197137, uint32_t(1)); }), Value(0.7), TX(1408), Value(0.8)}; invoke(t197135, NM(156), SITE(122948), t197136, uint32_t(4)); }); });
(void)({ const Value t197138 = P14_79442; ({ const Value t197139[] = {({ const Value t197140[] = {TX(11953)}; call(G.shut_3318, undefined, t197140, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t197138, NM(192), SITE(122949), t197139, uint32_t(4)); }); });
(void)({ const Value t197141 = P14_79442; ({ const Value t197142[] = {({ const Value t197143[] = {TX(11954)}; call(G.run4_3319, undefined, t197143, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197141, NM(156), SITE(122950), t197142, uint32_t(4)); }); });
(void)({ const Value t197144 = P14_79442; ({ const Value t197145[] = {({ const Value t197146[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3320, undefined, t197146, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t197144, NM(192), SITE(122951), t197145, uint32_t(4)); }); });
(void)({ const Value t197147 = P14_79442; ({ const Value t197148[] = {({ const Value t197149[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3320, undefined, t197149, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t197147, NM(154), SITE(122952), t197148, uint32_t(3)); }); });
return undefined;
}
// dash 117646
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79462 = c[0]; 
(void)({ const Value t197385[] = {P14_79462, Value(1.0), Value((-50.0)), Value((-72.0)), Value(116.0), Value(130.0)}; call(G.pillars_3332, undefined, t197385, uint32_t(6)); });
(void)({ const Value t197386 = P14_79462; ({ const Value t197387[] = {({ const Value t197388[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t197388, uint32_t(5)); }), TX(1408)}; invoke(t197386, NM(154), SITE(123030), t197387, uint32_t(2)); }); });
(void)({ const Value t197389 = P14_79462; ({ const Value t197390[] = {({ const Value t197391[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t197391, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197389, NM(192), SITE(123031), t197390, uint32_t(4)); }); });
(void)({ const Value t197392 = P14_79462; ({ const Value t197393[] = {({ const Value t197394[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197394, uint32_t(4)); }), TX(1408)}; invoke(t197392, NM(154), SITE(123032), t197393, uint32_t(2)); }); });
Value d_79463 = ({ const Value t197395[] = {TX(12003)}; call(G.shut_3318, undefined, t197395, uint32_t(1)); });
(void)({ const Value t197396 = P14_79462; ({ const Value t197397[] = {d_79463, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197396, NM(154), SITE(123033), t197397, uint32_t(2)); }); });
(void)({ const Value t197398 = P14_79462; ({ const Value t197399[] = {d_79463, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t197398, NM(192), SITE(123034), t197399, uint32_t(4)); }); });
Value w_79464 = ({ const Value t197400[] = {TX(12004)}; call(G.shut_3318, undefined, t197400, uint32_t(1)); });
(void)({ const Value t197401 = P14_79462; ({ const Value t197402[] = {w_79464, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t197401, NM(192), SITE(123035), t197402, uint32_t(4)); }); });
{ double x_79465 = 34.0;
for (; (x_79465 < 128.0); (void)(x_79465 = (x_79465 + 3.0))) {
(void)({ const Value t197404 = P14_79462; ({ const Value t197405[] = {glue({TX(2295), Value(x_79465), TX(12005)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197404, NM(156), SITE(123036), t197405, uint32_t(4)); }); });
} }
for (Walk t197406(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t197406.next();) { Value y_79466 = t197406.now();
(void)({ const Value t197407 = P14_79462; ({ const Value t197408[] = {glue({TX(11418), y_79466, TX(12006), Value((num(y_79466) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197407, NM(156), SITE(123037), t197408, uint32_t(4)); }); });
}
(void)({ const Value t197409 = P14_79462; ({ const Value t197410[] = {({ const Value t197411[] = {TX(12007)}; call(G.run4_3319, undefined, t197411, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t197409, NM(156), SITE(123038), t197410, uint32_t(4)); }); });
(void)({ const Value t197412 = P14_79462; ({ const Value t197413[] = {({ const Value t197414[] = {TX(12008)}; call(G.shut_3318, undefined, t197414, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t197412, NM(192), SITE(123039), t197413, uint32_t(4)); }); });
(void)({ const Value t197415 = P14_79462; ({ const Value t197416[] = {({ const Value t197417[] = {TX(12009)}; call(G.shut_3318, undefined, t197417, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t197415, NM(192), SITE(123040), t197416, uint32_t(4)); }); });
(void)({ const Value t197418 = P14_79462; ({ const Value t197419[] = {({ const Value t197420[] = {TX(12010)}; call(G.run4_3319, undefined, t197420, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t197418, NM(156), SITE(123041), t197419, uint32_t(4)); }); });
(void)({ const Value t197421 = P14_79462; ({ const Value t197422[] = {({ const Value t197423[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197423, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t197421, NM(154), SITE(123042), t197422, uint32_t(2)); }); });
(void)({ const Value t197424 = P14_79462; ({ const Value t197425[] = {({ const Value t197426[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197426, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t197424, NM(156), SITE(123043), t197425, uint32_t(4)); }); });
(void)({ const Value t197427 = P14_79462; ({ const Value t197428[] = {({ const Value t197429[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197429, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t197427, NM(154), SITE(123044), t197428, uint32_t(2)); }); });
for (Walk t197430(listed({Value(39.3), Value(52.7)})); t197430.next();) { Value x_79467 = t197430.now();
{
(void)({ const Value t197431 = P14_79462; ({ const Value t197432[] = {({ const Value t197433[] = {x_79467, Value((-35.8)), Value(1.5)}; call(G.ov2_3320, undefined, t197433, uint32_t(3)); }), TX(2336)}; invoke(t197431, NM(154), SITE(123045), t197432, uint32_t(2)); }); });
(void)({ const Value t197434 = P14_79462; ({ const Value t197435[] = {({ const Value t197436[] = {x_79467, Value((-35.8)), Value(0.7)}; call(G.ov2_3320, undefined, t197436, uint32_t(3)); }), TX(1408)}; invoke(t197434, NM(154), SITE(123046), t197435, uint32_t(2)); }); });
}
}
(void)({ const Value t197437 = P14_79462; ({ const Value t197438[] = {({ const Value t197439[] = {TX(12011)}; call(G.shut_3318, undefined, t197439, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t197437, NM(156), SITE(123047), t197438, uint32_t(4)); }); });
(void)({ const Value t197440 = P14_79462; ({ const Value t197441[] = {({ const Value t197442[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_3321, undefined, t197442, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t197440, NM(154), SITE(123048), t197441, uint32_t(3)); }); });
(void)({ const Value t197443[] = {P14_79462, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t197443, uint32_t(7)); });
for (Walk t197444(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t197444.next();) { const Value t197445 = listOf(t197444.now()); Value x_79468 = element(t197445, 0.0); Value c2_79469 = element(t197445, 1.0);
{
(void)({ const Value t197446 = P14_79462; ({ const Value t197447[] = {({ const Value t197448[] = {x_79468, Value((-39.4)), Value(1.7)}; call(G.ov2_3320, undefined, t197448, uint32_t(3)); }), TX(1408)}; invoke(t197446, NM(154), SITE(123049), t197447, uint32_t(2)); }); });
(void)({ const Value t197449 = P14_79462; ({ const Value t197450[] = {({ const Value t197451[] = {x_79468, Value((-39.4)), Value(1.3)}; call(G.ov2_3320, undefined, t197451, uint32_t(3)); }), c2_79469}; invoke(t197449, NM(154), SITE(123050), t197450, uint32_t(2)); }); });
(void)({ const Value t197452 = P14_79462; ({ const Value t197453[] = {({ const Value t197454[] = {Value((num(x_79468) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3320, undefined, t197454, uint32_t(3)); }), TX(1551), Value(0.35)}; invoke(t197452, NM(154), SITE(123051), t197453, uint32_t(3)); }); });
}
}
(void)({ const Value t197455 = P14_79462; ({ const Value t197456[] = {({ const Value t197457[] = {TX(12012)}; call(G.run4_3319, undefined, t197457, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197455, NM(156), SITE(123052), t197456, uint32_t(4)); }); });
(void)({ const Value t197458 = P14_79462; ({ const Value t197459[] = {({ const Value t197460[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3320, undefined, t197460, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197458, NM(154), SITE(123053), t197459, uint32_t(2)); }); });
(void)({ const Value t197461 = P14_79462; ({ const Value t197462[] = {({ const Value t197463[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t197463, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t197461, NM(154), SITE(123054), t197462, uint32_t(3)); }); });
return undefined;
}
// draw 119577
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80102 = c[0]; Value L2_80103 = c[1]; Value X_80104 = c[2]; 
const Value t201099 = listOf(({ const Value t201098[] = {P14_80102, L2_80103, X_80104, made(SHAPE(1895), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201098, uint32_t(4)); })); Value x_80105 = element(t201099, 0.0); Value y_80106 = element(t201099, 1.0);
(void)({ const Value t201100[] = {P14_80102, ({ const Value t201101[] = {Value((num(x_80105) * 0.72)), Value(0.0), Value((num(x_80105) * 0.4)), Value((num(y_80106) - 2.0))}; call(G.between4_3493, undefined, t201101, uint32_t(4)); }), Value(0.0), y_80106, Value(0.1)}; call(G.raise_3486, undefined, t201100, uint32_t(5)); });
(void)({ const Value t201102[] = {P14_80102, ({ const Value t201103[] = {Value((num(x_80105) * 0.72)), Value(0.0), Value((num(x_80105) * 0.4)), Value((num(y_80106) - 2.0))}; call(G.two5_3491, undefined, t201103, uint32_t(4)); }), Value(0.42)}; call(G.fold_3485, undefined, t201102, uint32_t(3)); });
(void)({ const Value t201104 = P14_80102; ({ const Value t201105[] = {({ const Value t201106[] = {Value(((-num(x_80105)) * 0.74)), Value(1.0), Value((num(x_80105) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201106, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201104, NM(154), SITE(124217), t201105, uint32_t(3)); }); });
return undefined;
}
// constructor 120579
Value w13667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t202360 = ({ const Value t202359[] = {Value(6000.0)}; construct(G.Heap_3123, t202359, uint32_t(1)); }); set(self, NM(190), t202360, SITE(125204)); t202360; });
(void)({ const Value t202361 = Value(array()); set(self, NM(218), t202361, SITE(125205)); t202361; });
return self;
}
// function 120588
Value w13670(const Call& c) { (void)c;     Value d_80541 = c[0]; 
return listed({d_80541, Value(false)});
}
// constructor 120991
Value w13713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80870 = c[0]; 
(void)({ const Value t202997 = gl_80870; set(self, NM(278), t202997, SITE(125647)); t202997; });
(void)({ const Value t202998 = null; set(self, NM(93), t202998, SITE(125648)); t202998; });
(void)({ const Value t202999 = TX(26); set(self, NM(167), t202999, SITE(125649)); t202999; });
(void)({ const double t203000 = 0.0; set(self, NM(86), Value(t203000), SITE(125650)); t203000; });
(void)({ const double t203001 = 0.0; set(self, NM(1748), Value(t203001), SITE(125651)); t203001; });
(void)({ const Value t203003 = ({ const Value t203002[] = {Value((30.0 * G.MOST12_3540))}; construct(global(NM(485), SITE(125652)), t203002, uint32_t(1)); }); set(self, NM(755), t203003, SITE(125653)); t203003; });
(void)({ const Value t203004 = null; set(self, NM(99), t203004, SITE(125654)); t203004; });
return self;
}
// function 121992
Value w13787(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_81404 = c[0]; 
return ({ const Value t204486 = get(self, NM(1698), SITE(127011)); ({ const Value t204487[] = {({ Obj* t204488 = object(2); copyInto(t204488, q2_81404); t204488->put(NM(92), ({ const Value t204489 = self; ({ const Value t204490[] = {get(q2_81404, NM(92), SITE(127012))}; invoke(t204489, NM(1040), SITE(127013), t204490, uint32_t(1)); }); })); Value{t204488}; })}; invoke(t204486, NM(3016), SITE(127014), t204487, uint32_t(1)); }); });
}
// shine 122042
Value w13795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_81426 = c[0]; Value r_81427 = c[1]; Value c2_81428 = c[2]; Value a2_81429 = c[3]; 
Value e_81430 = get(self, NM(772), SITE(127043)); double x_81431 = ({ Value t204534 = element(p_81426, 0.0); (num(t204534) - num(element(e_81430, 0.0))); }); double y_81432 = ({ Value t204535 = element(p_81426, 1.0); (num(t204535) - num(element(e_81430, 1.0))); }); double z_81433 = ({ Value t204536 = element(p_81426, 2.0); (num(t204536) - num(element(e_81430, 2.0))); }); double k_81434 = (1.0 - Jmin(0.12, (0.9 / ({ const double t204537 = Jhypot({x_81431, y_81432, z_81433}); truthy(t204537) ? t204537 : 1.0; }))));
(void)({ const Value t204538 = self; ({ const Value t204539[] = {listed({add(element(e_81430, 0.0), Value((x_81431 * k_81434))), add(element(e_81430, 1.0), Value((y_81432 * k_81434))), add(element(e_81430, 2.0), Value((z_81433 * k_81434)))}), Value((num(r_81427) * k_81434)), c2_81428, a2_81429}; invoke(t204538, NM(794), SITE(127044), t204539, uint32_t(4)); }); });
return undefined;
}
// run 122506
Value w13838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81672 = c[0]; Value g_81673 = c[1]; const Value t205455 = c[2]; needObject(t205455); Value v_81674 = get(t205455, NM(141), SITE(127863)); Value f3_81675 = get(t205455, NM(154), SITE(127864)); Value w_81676 = get(t205455, NM(32), SITE(127865)); Value h4_81677 = get(t205455, NM(155), SITE(127866)); Value yh_81678 = get(t205455, NM(574), SITE(127867)); Value gr_81679 = get(t205455, NM(3077), SITE(127868)); Value up6_81680 = get(t205455, NM(603), SITE(127869)); Value dir_81681 = get(t205455, NM(85), SITE(127870)); Value chase_81682 = get(t205455, NM(2528), SITE(127871)); Value hood_81683 = get(t205455, NM(1696), SITE(127872)); Value K_81684 = get(t205455, NM(956), SITE(127873)); Value L2_81685 = get(t205455, NM(190), SITE(127874)); 
double far6_81686 = ((std::fabs(num(v_81674)) * 0.024) * num(({ const Value t205456[] = {Value(std::fabs(num(v_81674))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t205456, uint32_t(3)); })));
(void)({ const Value t205457 = g_81673; ({ const Value t205458[] = {get(g_81673, NM(2979), SITE(127875))}; invoke(t205457, NM(2978), SITE(127876), t205458, uint32_t(1)); }); });
if ((far6_81686 > 0.06)) {
{
{
(void)({ const Value t205459 = g_81673; ({ const Value t205460[] = {get(g_81673, NM(2979), SITE(127877))}; invoke(t205459, NM(1676), SITE(127878), t205460, uint32_t(1)); }); });
(void)({ const Value t205461 = g_81673; ({ const Value t205462[] = {get(g_81673, NM(3046), SITE(127879))}; invoke(t205461, NM(3047), SITE(127880), t205462, uint32_t(1)); }); });
(void)({ const Value t205463 = g_81673; ({ const Value t205464[] = {Value(false)}; invoke(t205463, NM(1677), SITE(127881), t205464, uint32_t(1)); }); });
(void)({ const Value t205465 = g_81673; ({ const Value t205466[] = {get(g_81673, NM(1675), SITE(127882))}; invoke(t205465, NM(2978), SITE(127883), t205466, uint32_t(1)); }); });
(void)({ const Value t205467 = g_81673; ({ const Value t205468[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205467, NM(3095), SITE(127884), t205468, uint32_t(4)); }); });
(void)({ const Value t205469 = g_81673; ({ const Value t205470[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205469, NM(3049), SITE(127885), t205470, uint32_t(4)); }); });
(void)({ const Value t205471 = g_81673; ({ const Value t205472[] = {get(g_81673, NM(3055), SITE(127886))}; invoke(t205471, NM(149), SITE(127887), t205472, uint32_t(1)); }); });
{ double n3_81689 = 1.0;
for (; (n3_81689 < 9.0); (n3_81689 = (n3_81689 + 1.0))) {
{
(void)({ const Value t205474 = gl_81672; ({ const Value t205475[] = {TX(12655), made(SHAPE(1958), {({ const Value t205476 = gl_81672; ({ const Value t205477[] = {Value((4.0 * Jpow(1.7, (n3_81689 - 1.0))))}; invoke(t205476, NM(98), SITE(127888), t205477, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_81689)))})}; invoke(t205474, NM(568), SITE(127889), t205475, uint32_t(2)); }); });
(void)({ const Value t205478 = g_81673; ({ const Value t205479[] = {get(get(gl_81672, NM(1588), SITE(127890)), NM(141), SITE(127891))}; invoke(t205478, NM(2980), SITE(127892), t205479, uint32_t(1)); }); });
(void)({ const Value t205480 = g_81673; ({ const Value t205481[] = {get(g_81673, NM(2981), SITE(127893)), Value(0.0), Value(4.0)}; invoke(t205480, NM(2982), SITE(127894), t205481, uint32_t(3)); }); });
}
} }
(void)({ const Value t205482 = g_81673; ({ const Value t205483[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205482, NM(3095), SITE(127895), t205483, uint32_t(4)); }); });
(void)({ const Value t205484 = g_81673; ({ const Value t205485[] = {Value(true)}; invoke(t205484, NM(1677), SITE(127896), t205485, uint32_t(1)); }); });
(void)({ const Value t205486 = g_81673; ({ const Value t205487[] = {get(g_81673, NM(2979), SITE(127897))}; invoke(t205486, NM(2978), SITE(127898), t205487, uint32_t(1)); }); });
}
Value pace5_81687 = ({ const Value t205488 = get(get(self, NM(947), SITE(127899)), NM(156), SITE(127900)); ({ const Value t205489[] = {Value(function(w13839, "", 1, {v_81674}, 2))}; invoke(t205488, NM(4), SITE(127901), t205489, uint32_t(1)); }); });
if (truthy(chase_81682)) {
(void)({ const Value t205490 = pace5_81687; ({ const Value t205491[] = {chase_81682}; invoke(t205490, NM(5), SITE(127902), t205491, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_81687, SITE(127903)))) {
{
(void)({ const Value t205492 = g_81673; ({ const Value t205493[] = {get(g_81673, NM(2979), SITE(127904))}; invoke(t205492, NM(1676), SITE(127905), t205493, uint32_t(1)); }); });
(void)({ const Value t205494 = g_81673; ({ const Value t205495[] = {Value(false)}; invoke(t205494, NM(1677), SITE(127906), t205495, uint32_t(1)); }); });
(void)({ const Value t205496 = g_81673; ({ const Value t205497[] = {get(g_81673, NM(1675), SITE(127907))}; invoke(t205496, NM(2978), SITE(127908), t205497, uint32_t(1)); }); });
(void)({ const Value t205498 = g_81673; ({ const Value t205499[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205498, NM(3095), SITE(127909), t205499, uint32_t(4)); }); });
for (Walk t205500(pace5_81687); t205500.next();) { Value q2_81691 = t205500.now();
(void)({ const Value t205501 = self; ({ const Value t205502[] = {get(q2_81691, NM(571), SITE(127910)), listed({get(q2_81691, NM(0), SITE(127911)), get(q2_81691, NM(33), SITE(127912)), get(q2_81691, NM(74), SITE(127913))}), get(q2_81691, NM(100), SITE(127914)), get(q2_81691, NM(143), SITE(127915)), get(q2_81691, NM(516), SITE(127916)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81684, L2_81685, Value(2.0), get(q2_81691, NM(2877), SITE(127917))}; invoke(t205501, NM(31), SITE(127918), t205502, uint32_t(10)); }); });
}
(void)({ const Value t205503 = g_81673; ({ const Value t205504[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205503, NM(3095), SITE(127919), t205504, uint32_t(4)); }); });
(void)({ const Value t205505 = g_81673; ({ const Value t205506[] = {Value(true)}; invoke(t205505, NM(1677), SITE(127920), t205506, uint32_t(1)); }); });
(void)({ const Value t205507 = g_81673; ({ const Value t205508[] = {get(g_81673, NM(2979), SITE(127921))}; invoke(t205507, NM(2978), SITE(127922), t205508, uint32_t(1)); }); });
}
}
Value t_81688 = ({ const Value t205509 = gl_81672; invoke(t205509, NM(3105), SITE(127923), nullptr, uint32_t(0)); });
(void)({ const Value t205510 = g_81673; ({ const Value t205511[] = {get(g_81673, NM(1675), SITE(127924))}; invoke(t205510, NM(2978), SITE(127925), t205511, uint32_t(1)); }); });
(void)({ const Value t205512 = gl_81672; ({ const Value t205513[] = {TX(4640), made(SHAPE(1959), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t205514[] = {dir_81681, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t205514, uint32_t(3)); }))) * num(f3_81675)) / num(w_81676)))), Value((1.0 - ((num(yh_81678) - (num(gr_81679) * num(f3_81675))) / num(h4_81677))))}), listed({Value(({ double t205515 = (far6_81686 * num(h4_81677)); (t205515 / (num(up6_81680) * num(f3_81675))); })), Value(({ double t205516 = (far6_81686 * num(w_81676)); (t205516 / (8.5 * num(f3_81675))); })), Value(0.3), Value(far6_81686)})})}; invoke(t205512, NM(568), SITE(127926), t205513, uint32_t(2)); }); });
(void)({ const Value t205517 = gl_81672; ({ const Value t205518[] = {t_81688}; invoke(t205517, NM(887), SITE(127927), t205518, uint32_t(1)); }); });
(void)({ const Value t205519 = gl_81672; ({ const Value t205520[] = {({ Obj* t205521 = object(2); copyInto(t205521, get(gl_81672, NM(1588), SITE(127928))); t205521->put(NM(86), Value(0.0)); Value{t205521}; }), Value(0.0), Value(0.0)}; invoke(t205519, NM(271), SITE(127929), t205520, uint32_t(3)); }); });
(void)({ const Value t205522 = g_81673; ({ const Value t205523[] = {get(get(gl_81672, NM(1588), SITE(127930)), NM(141), SITE(127931))}; invoke(t205522, NM(2980), SITE(127932), t205523, uint32_t(1)); }); });
(void)({ const Value t205524 = g_81673; ({ const Value t205525[] = {get(g_81673, NM(2981), SITE(127933)), Value(0.0), Value(4.0)}; invoke(t205524, NM(2982), SITE(127934), t205525, uint32_t(3)); }); });
(void)({ const Value t205526 = g_81673; ({ const Value t205527[] = {get(g_81673, NM(1675), SITE(127935))}; invoke(t205526, NM(1676), SITE(127936), t205527, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t205528 = g_81673; ({ const Value t205529[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205528, NM(3095), SITE(127937), t205529, uint32_t(4)); }); });
(void)({ const Value t205530 = g_81673; ({ const Value t205531[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205530, NM(3049), SITE(127938), t205531, uint32_t(4)); }); });
(void)({ const Value t205532 = g_81673; ({ const Value t205533[] = {get(g_81673, NM(3055), SITE(127939))}; invoke(t205532, NM(149), SITE(127940), t205533, uint32_t(1)); }); });
(void)({ const Value t205534 = g_81673; ({ const Value t205535[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205534, NM(3095), SITE(127941), t205535, uint32_t(4)); }); });
if (truthy(({ const Value t205536 = hood_81683; !truthy(t205536) ? t205536 : Value(double(i32(num(get(self, NM(86), SITE(127942)))) & i32(1.0))); }))) {
(void)({ const Value t205537 = gl_81672; invoke(t205537, NM(3105), SITE(127943), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t205538 = g_81673; ({ const Value t205539[] = {get(g_81673, NM(2979), SITE(127944))}; invoke(t205538, NM(1676), SITE(127945), t205539, uint32_t(1)); }); });
return undefined;
}
// lone 123572
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82314 = c[0]; Value c2_82315 = c[1]; Value ink_82316 = c[2]; 
const Value t206746 = c2_82315; needObject(t206746); Value r_82317 = get(t206746, NM(97), SITE(129063)); Value k_82318 = get(t206746, NM(107), SITE(129064)); const Value t206747 = listOf(get(c2_82315, NM(81), SITE(129065))); Value lo_82319 = element(t206747, 0.0); Value hi_82320 = element(t206747, 1.0); Value kc_82321 = get(p_82314, NM(3120), SITE(129066)); Value X_82322 = ({ Value t206748 = get(c2_82315, NM(0), SITE(129067)); add(t206748, element(get(c2_82315, NM(820), SITE(129068)), 0.0)); }); Value Y_82323 = ({ Value t206749 = get(c2_82315, NM(198), SITE(129069)); add(t206749, element(get(c2_82315, NM(820), SITE(129070)), 1.0)); }); double least_82324 = (G.LEAST_3603 / num(kc_82321)); double h4_82325 = Jmax((num(r_82317) * num(({ const Value t206750 = get(c2_82315, NM(3130), SITE(129071)); truthy(t206750) ? t206750 : Value(0.24); }))), least_82324); Value I2_82326 = get(c2_82315, NM(2428), SITE(129072));
(void)({ const Value t206751 = k_82318; set(self, NM(6), t206751, SITE(129073)); t206751; });
if ((h4_82325 > (num(r_82317) * 0.42))) {
return undefined;
}
Value lab2_82327 = get(c2_82315, NM(3137), SITE(129074));
if (!truthy(lab2_82327)) {
(void)(lab2_82327 = (equal(k_82318, TX(4688)) ? listed({listed({lo_82319, TX(3748)}), listed({Value((num(add(lo_82319, hi_82320)) / 2.0)), TX(4774)}), listed({hi_82320, TX(4762)})}) : (equal(k_82318, TX(12735)) ? listed({listed({Value(8.0), TX(4764)}), listed({Value(12.0), TX(12717)}), listed({Value(16.0), TX(4766)})}) : (equal(k_82318, TX(4501)) ? ({ const Value t206753 = ({ Arr* t206752 = array(5); t206752->push(listed({Value(std::ceil(num(lo_82319))), Value(toStr(Value(std::fabs(std::ceil(num(lo_82319))))))})); t206752->push(listed({Value(0.0), TX(33)})); t206752->push(listed({Value(1.0), TX(4313)})); spread(t206752, (less(hi_82320, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5230)})}) : Value(array()))); spread(t206752, (less(hi_82320, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7004)})}) : Value(array()))); Value{t206752}; }); ({ const Value t206754[] = {Value(function(w13955, "", 3, {}, 2))}; invoke(t206753, NM(4), SITE(129075), t206754, uint32_t(1)); }); }) : listed({listed({lo_82319, Value(toStr(lo_82319))}), listed({hi_82320, Value(toStr(hi_82320))})})))));
}
if (((equal(k_82318, TX(4688)) && !truthy(get(c2_82315, NM(3137), SITE(129076)))) && less(({ const Value t206755 = G.U_107; ({ const Value t206756[] = {TX(4561), Value(100.0)}; invoke(t206755, NM(266), SITE(129077), t206756, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_82327 = listed({listed({lo_82319, TX(5155)}), listed({Value((num(add(lo_82319, hi_82320)) / 2.0)), TX(12736)}), listed({hi_82320, TX(12737)})}));
}
if ((equal(k_82318, TX(4690)) && equal(({ const Value t206757 = G.U_107; ({ const Value t206758[] = {TX(4661)}; invoke(t206757, NM(18), SITE(129078), t206758, uint32_t(1)); }); }), TX(12738)))) {
(void)(lab2_82327 = ({ const Value t206759 = lab2_82327; ({ const Value t206760[] = {Value(function(w13957, "", 1, {}, 2))}; invoke(t206759, NM(41), SITE(129079), t206760, uint32_t(1)); }); }));
}
Value put5_82328 = Value(array());
for (Walk t206761(lab2_82327); t206761.next();) { const Value t206762 = listOf(t206761.now()); Value v_82335 = element(t206762, 0.0); Value s2_82336 = element(t206762, 1.0);
{
Value a2_82337 = ({ const Value t206763 = self; ({ const Value t206764[] = {c2_82315, v_82335}; invoke(t206763, NM(3129), SITE(129080), t206764, uint32_t(2)); }); }); double C3_82338 = std::cos(num(a2_82337)); double q2_82339 = std::sin(num(a2_82337)); double wd_82340 = ((num(lengthOf(s2_82336, SITE(129081))) * 0.72) * h4_82325); double R3_82341 = (({ Value t206765 = get(c2_82315, NM(3136), SITE(129082)); (num(t206765) - (num(r_82317) * 0.2)); }) - (((std::fabs(C3_82338) * wd_82340) + (std::fabs(q2_82339) * h4_82325)) / 2.0)); Value e_82342 = listed({s2_82336, add(X_82322, Value((C3_82338 * R3_82341))), add(Y_82323, Value((q2_82339 * R3_82341))), Value(wd_82340)});
if (truthy(({ const Value t206766 = put5_82328; ({ const Value t206767[] = {Value(function(w13958, "", 1, {e_82342, Value(wd_82340), Value(h4_82325)}, 2))}; invoke(t206766, NM(268), SITE(129083), t206767, uint32_t(1)); }); }))) {
(void)({ const Value t206768 = put5_82328; ({ const Value t206769[] = {e_82342}; invoke(t206768, NM(5), SITE(129084), t206769, uint32_t(1)); }); });
}
}
}
for (Walk t206770(put5_82328); t206770.next();) { const Value t206771 = listOf(t206770.now()); Value s2_82344 = element(t206771, 0.0); Value a2_82345 = element(t206771, 1.0); Value b_82346 = element(t206771, 2.0);
(void)({ const Value t206772 = self; ({ const Value t206773[] = {p_82314, s2_82344, a2_82345, b_82346, Value(h4_82325), I2_82326, ({ Obj* t206774 = object(2); copyInto(t206774, get(c2_82315, NM(92), SITE(129085))); t206774->put(NM(2423), Value(0.0)); Value{t206774}; })}; invoke(t206772, NM(3128), SITE(129086), t206773, uint32_t(7)); }); });
}
bool top2_82329 = (std::fabs(({ Value t206775 = element(get(c2_82315, NM(100), SITE(129087)), 1.0); (num(t206775) - num(element(get(c2_82315, NM(100), SITE(129088)), 0.0))); })) > 200.0);
if (truthy(({ const Value t206777 = ({ const Value t206776 = get(c2_82315, NM(1465), SITE(129089)); !truthy(t206776) ? t206776 : Value(!equal(get(c2_82315, NM(3138), SITE(129090)), Value(0.0))); }); !truthy(t206777) ? t206777 : Value(!truthy(get(c2_82315, NM(204), SITE(129091)))); }))) {
{
double hi__82347 = ({ double t206779 = (num(r_82317) * 0.42); Jmin(t206779, ({ double t206778 = (num(r_82317) * 0.3); Jmax(t206778, (7.0 / num(kc_82321))); })); }); Value m3_82348 = ({ const Value t206780[] = {Value(((num(({ Value t206781 = element(get(c2_82315, NM(100), SITE(129092)), 0.0); add(t206781, element(get(c2_82315, NM(100), SITE(129093)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3599, undefined, t206780, uint32_t(1)); }); double d_82349 = (truthy(({ const Value t206783 = ({ const bool t206782 = top2_82329; t206782 ? Value(t206782) : element(get(c2_82315, NM(820), SITE(129094)), 0.0); }); truthy(t206783) ? t206783 : element(get(c2_82315, NM(820), SITE(129095)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t206784 = p_82314; ({ const Value t206785[] = {get(c2_82315, NM(1465), SITE(129096)), add(X_82322, Value((num(({ const Value t206790 = ({ Value t206787; t206787 = ({ const Value t206788 = get(c2_82315, NM(3138), SITE(129097)); if (t206788.none()) goto L206786; element(t206788, 0.0); }); L206786: t206787; }); !t206790.none() ? t206790 : Value(((std::cos(num(m3_82348)) * d_82349) * (truthy(({ const Value t206789 = element(get(c2_82315, NM(820), SITE(129098)), 0.0); truthy(t206789) ? t206789 : element(get(c2_82315, NM(820), SITE(129099)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82317)))), add(Y_82323, Value((num(({ const Value t206795 = ({ Value t206792; t206792 = ({ const Value t206793 = get(c2_82315, NM(3138), SITE(129100)); if (t206793.none()) goto L206791; element(t206793, 1.0); }); L206791: t206792; }); !t206795.none() ? t206795 : Value(((std::sin(num(m3_82348)) * d_82349) * (truthy(({ const Value t206794 = element(get(c2_82315, NM(820), SITE(129101)), 0.0); truthy(t206794) ? t206794 : element(get(c2_82315, NM(820), SITE(129102)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82317)))), Value(hi__82347), ({ const Value t206796[] = {get(c2_82315, NM(196), SITE(129103)), get(c2_82315, NM(86), SITE(129104)), Value(0.85)}; call(ink_82316, undefined, t206796, uint32_t(3)); })}; invoke(t206784, NM(1465), SITE(129105), t206785, uint32_t(5)); }); });
}
} else {
if (((equal(k_82318, TX(4501)) && !equal(get(c2_82315, NM(3138), SITE(129106)), Value(0.0))) && ({ double t206797 = ((num(r_82317) * 0.3) * num(kc_82321)); (t206797 > G.LEAST_3603); }))) {
(void)({ const Value t206798 = p_82314; ({ const Value t206799[] = {TX(4765), X_82322, add(Y_82323, Value((num(r_82317) * 0.56))), Value(Jmax((num(r_82317) * 0.2), least_82324)), ({ const Value t206800[] = {get(c2_82315, NM(196), SITE(129107)), get(c2_82315, NM(86), SITE(129108)), Value(0.85)}; call(ink_82316, undefined, t206800, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t206798, NM(3037), SITE(129109), t206799, uint32_t(8)); }); });
}
}
return undefined;
}
// live 123671
Value w13961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82379 = c[0]; Value t_82380 = c[1]; Value dt_82381 = c[2]; Value t206928 = c[3]; if (t206928.undef()) t206928 = Value(object()); const Value t206929 = t206928; needObject(t206929); Value hour_82382 = get(t206929, NM(68), SITE(129232)); Value kc_82383 = get(t206929, NM(3120), SITE(129233)); Value k_82384 = get(t206929, NM(107), SITE(129234)); Value only2_82385 = get(t206929, NM(259), SITE(129235)); Value hid_82386 = get(t206929, NM(1645), SITE(129236)); 
Value p_82387 = get(self, NM(571), SITE(129237));
(void)({ const Value t206930 = x_82379; set(p_82387, NM(0), t206930, SITE(129238)); t206930; });
(void)({ const Value t206931 = k_82384; set(p_82387, NM(107), t206931, SITE(129239)); t206931; });
(void)({ const Value t206932 = kc_82383; set(p_82387, NM(3120), t206932, SITE(129240)); t206932; });
(void)({ const Value t206936 = ({ const Value t206935 = hour_82382; !t206935.none() ? t206935 : ({ const Value t206933 = Value(function(w13962, "", 1, {}, 2)); ({ const Value t206934[] = {construct(global(NM(486), SITE(129241)), nullptr, uint32_t(0))}; call(t206933, undefined, t206934, uint32_t(1)); }); }); }); set(self, NM(68), t206936, SITE(129242)); t206936; });
if ((equal(only2_82385, ({ 0.0; undefined; })) || !truthy(only2_82385))) {
(void)({ const Value t206937 = self; ({ const Value t206938[] = {t_82380, dt_82381}; invoke(t206937, NM(370), SITE(129243), t206938, uint32_t(2)); }); });
}
Value on13_82388 = ({ const Value t206939[] = {t_82380}; call(G.lit5_3635, undefined, t206939, uint32_t(1)); });
for (Walk t206940(get(self, NM(190), SITE(129244))); t206940.next();) { Value c2_82390 = t206940.now();
{
if (truthy(({ const bool t206946 = (({ bool t206941 = !!truthy(get(c2_82390, NM(513), SITE(129245))); !(t206941 == !!truthy(only2_82385)); }) || (!truthy(get(c2_82390, NM(1189), SITE(129246))) && !equal(get(c2_82390, NM(107), SITE(129247)), TX(12707)))); t206946 ? Value(t206946) : ({ Value t206943; t206943 = ({ const Value t206944 = hid_82386; if (t206944.none()) goto L206942; ({ const Value t206945[] = {c2_82390}; call(t206944, undefined, t206945, uint32_t(1)); }); }); L206942: t206943; }); }))) {
continue;
}
if (equal(get(c2_82390, NM(107), SITE(129248)), TX(12706))) {
{
if (truthy(get(c2_82390, NM(513), SITE(129249)))) {
{
(void)({ const Value t206947 = p_82387; ({ const Value t206948[] = {Value(({ Value t206949 = get(c2_82390, NM(0), SITE(129250)); (num(t206949) - (num(get(c2_82390, NM(32), SITE(129251))) / 2.0)); })), Value(({ Value t206950 = get(c2_82390, NM(198), SITE(129252)); (num(t206950) - (num(get(c2_82390, NM(155), SITE(129253))) / 2.0)); })), get(c2_82390, NM(32), SITE(129254)), get(c2_82390, NM(155), SITE(129255)), Value(0.5), (truthy(on13_82388) ? element(get(c2_82390, NM(1189), SITE(129256)), 1.0) : element(get(c2_82390, NM(1189), SITE(129257)), 0.0))}; invoke(t206947, NM(204), SITE(129258), t206948, uint32_t(6)); }); });
}
}
if (!truthy(on13_82388)) {
continue;
}
(void)({ const Value t206951 = x_82379; invoke(t206951, NM(54), SITE(129259), nullptr, uint32_t(0)); });
(void)({ const Value t206952 = x_82379; ({ const Value t206953[] = {get(c2_82390, NM(0), SITE(129260)), get(c2_82390, NM(198), SITE(129261))}; invoke(t206952, NM(153), SITE(129262), t206953, uint32_t(2)); }); });
(void)({ const Value t206954 = c2_82390; ({ const Value t206955[] = {p_82387, get(self, NM(141), SITE(129263)), t_82380, c2_82390, self}; invoke(t206954, NM(171), SITE(129264), t206955, uint32_t(5)); }); });
(void)({ const Value t206956 = x_82379; invoke(t206956, NM(61), SITE(129265), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_82390, NM(107), SITE(129266)), TX(12707))) {
{
if (truthy(on13_82388)) {
(void)({ const Value t206957 = self; ({ const Value t206958[] = {p_82387, c2_82390}; invoke(t206957, NM(2455), SITE(129267), t206958, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_82390, NM(107), SITE(129268)), TX(12669))) {
{
Value h4_82391 = get(self, NM(68), SITE(129269)); double a2_82392 = (({ double t206959 = (Jmod(num(h4_82391), 12.0) / 12.0); (t206959 * G.TAU55_3596); }) - (M_PI / 2.0)); double b_82393 = (({ double t206960 = Jmod(num(h4_82391), 1.0); (t206960 * G.TAU55_3596); }) - (M_PI / 2.0));
for (Walk t206961(listed({listed({Value(a2_82392), Value(0.5), Value(0.1)}), listed({Value(b_82393), Value(0.78), Value(0.07)})})); t206961.next();) { const Value t206962 = listOf(t206961.now()); Value q2_82394 = element(t206962, 0.0); Value l_82395 = element(t206962, 1.0); Value w_82396 = element(t206962, 2.0);
(void)({ const Value t206963 = p_82387; ({ const Value t206964[] = {element(get(c2_82390, NM(1189), SITE(129270)), 0.0), Value(({ double t206965 = (num(get(c2_82390, NM(97), SITE(129271))) * num(w_82396)); Jmax(t206965, (1.2 / num(kc_82383))); })), get(c2_82390, NM(0), SITE(129272)), get(c2_82390, NM(198), SITE(129273)), ({ Value t206966 = get(c2_82390, NM(0), SITE(129274)); add(t206966, Value(((std::cos(num(q2_82394)) * num(get(c2_82390, NM(97), SITE(129275)))) * num(l_82395)))); }), ({ Value t206967 = get(c2_82390, NM(198), SITE(129276)); add(t206967, Value(((std::sin(num(q2_82394)) * num(get(c2_82390, NM(97), SITE(129277)))) * num(l_82395)))); })}; invoke(t206963, NM(195), SITE(129278), t206964, uint32_t(6)); }); });
}
(void)({ const Value t206968 = p_82387; ({ const Value t206969[] = {get(c2_82390, NM(0), SITE(129279)), get(c2_82390, NM(198), SITE(129280)), Value((num(get(c2_82390, NM(97), SITE(129281))) * 0.1)), element(get(c2_82390, NM(1189), SITE(129282)), 1.0)}; invoke(t206968, NM(207), SITE(129283), t206969, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82390, NM(3134), SITE(129284)))) {
(void)({ const Value t206970 = self; ({ const Value t206971[] = {p_82387, c2_82390}; invoke(t206970, NM(3134), SITE(129285), t206971, uint32_t(2)); }); });
}
if (truthy(({ const Value t206972 = get(c2_82390, NM(231), SITE(129286)); !truthy(t206972) ? t206972 : on13_82388; }))) {
(void)({ const Value t206973 = self; ({ const Value t206974[] = {p_82387, get(c2_82390, NM(231), SITE(129287))}; invoke(t206973, NM(2455), SITE(129288), t206974, uint32_t(2)); }); });
}
if (truthy(({ const Value t206975 = get(c2_82390, NM(1800), SITE(129289)); !truthy(t206975) ? t206975 : on13_82388; }))) {
{
(void)({ const Value t206976 = p_82387; ({ const Value t206977[] = {({ Value t206978 = get(c2_82390, NM(0), SITE(129290)); add(t206978, Value((num(get(c2_82390, NM(97), SITE(129291))) * 0.12))); }), ({ Value t206979 = get(c2_82390, NM(198), SITE(129292)); add(t206979, Value((num(get(c2_82390, NM(97), SITE(129293))) * 0.16))); }), Value((num(get(c2_82390, NM(97), SITE(129294))) * 0.44)), Value((num(get(c2_82390, NM(97), SITE(129295))) * 0.46)), Value(0.3), TX(5473)}; invoke(t206976, NM(204), SITE(129296), t206977, uint32_t(6)); }); });
(void)({ const Value t206980 = p_82387; ({ const Value t206981[] = {get(get(self, NM(141), SITE(129297)), NM(57), SITE(129298)), ({ Value t206982 = get(c2_82390, NM(0), SITE(129299)); add(t206982, Value((num(get(c2_82390, NM(97), SITE(129300))) * 0.34))); }), ({ Value t206983 = get(c2_82390, NM(198), SITE(129301)); add(t206983, Value((num(get(c2_82390, NM(97), SITE(129302))) * 0.39))); }), Value((num(get(c2_82390, NM(97), SITE(129303))) * 0.32)), (equal(get(self, NM(898), SITE(129304)), Value(2.0)) ? TX(12739) : TX(252)), G.WIDE10_3606}; invoke(t206980, NM(2380), SITE(129305), t206981, uint32_t(6)); }); });
}
}
if (truthy(get(c2_82390, NM(204), SITE(129306)))) {
{
(void)({ const Value t206984 = x_82379; invoke(t206984, NM(54), SITE(129307), nullptr, uint32_t(0)); });
(void)({ const Value t206985 = x_82379; invoke(t206985, NM(132), SITE(129308), nullptr, uint32_t(0)); });
(void)({ const Value t206986 = x_82379; ({ const Value t206987[] = {Value((({ Value t206988 = get(c2_82390, NM(0), SITE(129309)); (num(t206988) - (num(element(get(c2_82390, NM(204), SITE(129310)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t206989 = get(c2_82390, NM(198), SITE(129311)); (num(t206989) - (num(element(get(c2_82390, NM(204), SITE(129312)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_82390, NM(204), SITE(129313)), 0.0)) - 0.4)), Value((num(element(get(c2_82390, NM(204), SITE(129314)), 1.0)) - 0.4))}; invoke(t206986, NM(227), SITE(129315), t206987, uint32_t(4)); }); });
(void)({ const Value t206990 = x_82379; invoke(t206990, NM(254), SITE(129316), nullptr, uint32_t(0)); });
(void)({ const Value t206991 = self; ({ const Value t206992[] = {p_82387, c2_82390, element(get(c2_82390, NM(1189), SITE(129317)), 0.0), ({ const Value t206993 = self; ({ const Value t206994[] = {c2_82390, get(c2_82390, NM(3121), SITE(129318))}; invoke(t206993, NM(3129), SITE(129319), t206994, uint32_t(2)); }); })}; invoke(t206991, NM(1469), SITE(129320), t206992, uint32_t(4)); }); });
(void)({ const Value t206995 = x_82379; invoke(t206995, NM(61), SITE(129321), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t206996 = self; ({ const Value t206997[] = {p_82387, c2_82390, element(get(c2_82390, NM(1189), SITE(129322)), 0.0), ({ const Value t206998 = self; ({ const Value t206999[] = {c2_82390, get(c2_82390, NM(3121), SITE(129323))}; invoke(t206998, NM(3129), SITE(129324), t206999, uint32_t(2)); }); })}; invoke(t206996, NM(1469), SITE(129325), t206997, uint32_t(4)); }); });
if (!equal(get(c2_82390, NM(1043), SITE(129326)), Value(0.0))) {
{
double q2_82397 = ({ Value t207001 = get(c2_82390, NM(97), SITE(129327)); (num(t207001) * num(({ const Value t207000 = get(c2_82390, NM(1043), SITE(129328)); truthy(t207000) ? t207000 : Value((truthy(get(c2_82390, NM(1852), SITE(129329))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t207002 = p_82387; ({ const Value t207003[] = {({ Value t207004 = get(c2_82390, NM(0), SITE(129330)); add(t207004, element(get(c2_82390, NM(820), SITE(129331)), 0.0)); }), ({ Value t207005 = get(c2_82390, NM(198), SITE(129332)); add(t207005, element(get(c2_82390, NM(820), SITE(129333)), 1.0)); }), Value(q2_82397), element(get(c2_82390, NM(1189), SITE(129334)), 1.0)}; invoke(t207002, NM(207), SITE(129335), t207003, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// sail 123918
Value w14013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82615 = c[0]; Value b_82616 = c[1]; Value t207381 = c[2]; if (t207381.undef()) t207381 = TX(2304); Value col_82617 = t207381; 
const Value t207383 = listOf(({ const Value t207382 = get(get(self, NM(524), SITE(129549)), NM(263), SITE(129550)); truthy(t207382) ? t207382 : listed({Value(9.0)}); })); Value wf_82618 = element(t207383, 0.0); double u_82619 = (num(add(element(get(get(self, NM(524), SITE(129551)), NM(161), SITE(129552)), 0.0), wf_82618)) - 0.5); Value fr_82620 = (truthy(get(get(self, NM(524), SITE(129555)), NM(230), SITE(129556))) ? element(get(get(self, NM(524), SITE(129553)), NM(230), SITE(129554)), 0.0) : Value(0.0)); double t_82621 = (num(b_82616) / ({ Value t207384 = element(get(get(self, NM(524), SITE(129557)), NM(38), SITE(129558)), 1.0); (num(t207384) - num(element(get(get(self, NM(524), SITE(129559)), NM(161), SITE(129560)), 1.0))); })); Value e_82622 = (truthy(get(self, NM(2414), SITE(129562))) ? ({ const Value t207385 = self; ({ const Value t207386[] = {Value(t_82621)}; invoke(t207385, NM(2414), SITE(129561), t207386, uint32_t(1)); }); }) : listed({Value(u_82619), Value(0.0)})); Value q2_82623 = listed({listed({add(Value(u_82619), fr_82620), Value((num(({ const Value t207387 = self; ({ const Value t207388[] = {add(Value(u_82619), fr_82620)}; invoke(t207387, NM(38), SITE(129563), t207388, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_82619), fr_82620), a2_82615), Value((num(({ const Value t207389 = self; ({ const Value t207390[] = {add(add(Value(u_82619), fr_82620), a2_82615)}; invoke(t207389, NM(38), SITE(129564), t207390, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_82622, 0.0), fr_82620), Value(0.4)), element(e_82622, 1.0), Value(true)})}); Value d_82624 = ({ const Value t207391 = self; ({ const Value t207392[] = {q2_82623}; invoke(t207391, NM(571), SITE(129565), t207392, uint32_t(1)); }); });
(void)({ const Value t207393 = get(self, NM(601), SITE(129566)); ({ const Value t207394[] = {d_82624, col_82617}; invoke(t207393, NM(154), SITE(129567), t207394, uint32_t(2)); }); });
(void)({ const Value t207395 = get(self, NM(601), SITE(129568)); ({ const Value t207396[] = {d_82624, Value((num(get(self, NM(81), SITE(129569))) * u_82619)), Value(({ Value t207397 = get(self, NM(81), SITE(129570)); (num(t207397) * num(add(Value(u_82619), a2_82615))); })), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t207395, NM(1708), SITE(129571), t207396, uint32_t(4)); }); });
(void)({ const Value t207398 = get(self, NM(601), SITE(129572)); ({ const Value t207399[] = {d_82624, Value(0.35), TX(1408), Value(0.8)}; invoke(t207398, NM(156), SITE(129573), t207399, uint32_t(4)); }); });
return undefined;
}
// function 123937
Value w14019(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double lo__82660 = num(c.fn->held_()[0]); const double hi__82661 = num(c.fn->held_()[1]); const Value u_82635 = c.fn->held_()[2]; const Value v_82636 = c.fn->held_()[3];  const Value t207477 = listOf(c[0]); Value a2_82664 = element(t207477, 0.0); Value b_82665 = element(t207477, 1.0); Value c3_82666 = element(t207477, 2.0); 
return (less(b_82665, Value((lo__82660 + 2.3)), 0) ? listed({a2_82664, Value(Jmin(num(b_82665), (num(({ const Value t207478 = self; ({ const Value t207479[] = {a2_82664}; invoke(t207478, NM(38), SITE(129622), t207479, uint32_t(1)); }); })) - 1.4))), c3_82666}) : (less(b_82665, Value((hi__82661 - 2.3)), 1) ? listed({({ const Value t207480[] = {a2_82664, u_82635, Value(0.3)}; call(G.mix9_3640, undefined, t207480, uint32_t(3)); }), ({ const Value t207481[] = {b_82665, v_82636, Value(0.35)}; call(G.mix9_3640, undefined, t207481, uint32_t(3)); }), c3_82666}) : listed({a2_82664, b_82665, c3_82666})));
}
// function 125551
Value w14131(const Call& c) { (void)c;   const Value v_82995 = c.fn->held_()[0];  Value n3_82997 = c[0]; Value i_82998 = c[1]; 
return Value(({ double t209376 = (num(n3_82997) * 0.8); (t209376 + (num(element(v_82995, i_82998)) * 0.035)); }));
}
// ridge 126010
Value w14175(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge6_3788;
}
// lift 126944
Value w14347(const Call& c) { (void)c;      
return undefined;
}
// grain 127373
Value w14394(const Call& c) { (void)c;     Value n3_83703 = c[0]; 
(void)(n3_83703 = Value(Jimul(({ Value t211180 = n3_83703; double(i32(num(t211180)) ^ i32(double(u32(num(n3_83703)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_83703 = Value(Jimul(({ Value t211181 = n3_83703; double(i32(num(t211181)) ^ i32(double(u32(num(n3_83703)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t211182 = n3_83703; double(i32(num(t211182)) ^ i32(double(u32(num(n3_83703)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// constructor 127861
Value w14451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83940 = c[0]; Value x_83941 = c[1]; Value layer_83942 = c[2]; 
(void)({ const Value t211630 = ({ const Value t211629 = element(G.LOOKS3_3849, what_83940); set(self, NM(799), t211629, SITE(131926)); t211629; }); set(self, NM(351), t211630, SITE(131927)); t211630; });
(void)({ const Value t211631 = what_83940; set(self, NM(140), t211631, SITE(131928)); t211631; });
(void)({ const Value t211633 = ({ const Value t211632[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131929)), t211632, uint32_t(1)); }); set(self, NM(81), t211633, SITE(131930)); t211633; });
(void)({ const Value t211635 = ({ const Value t211634[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131931)), t211634, uint32_t(1)); }); set(self, NM(80), t211635, SITE(131932)); t211635; });
(void)({ const Value t211637 = ({ const Value t211636[] = {Value((G.N7_3842 + 1.0))}; construct(global(NM(485), SITE(131933)), t211636, uint32_t(1)); }); set(self, NM(86), t211637, SITE(131934)); t211637; });
(void)({ const Value t211638 = x_83941; set(self, NM(0), t211638, SITE(131935)); t211638; });
(void)({ const double t211639 = 0.0; set(self, NM(33), Value(t211639), SITE(131936)); t211639; });
(void)({ const double t211640 = 0.0; set(self, NM(613), Value(t211640), SITE(131937)); t211640; });
(void)({ const Value t211641 = layer_83942; set(self, NM(2408), t211641, SITE(131938)); t211641; });
(void)({ const Value t211642 = TX(26); set(self, NM(10), t211642, SITE(131939)); t211642; });
(void)({ const bool t211643 = true; set(self, NM(1015), Value(t211643), SITE(131940)); t211643; });
(void)({ const Value t211644 = Value(array()); set(self, NM(524), t211644, SITE(131941)); t211644; });
(void)({ const double t211645 = (-1.0); set(self, NM(107), Value(t211645), SITE(131942)); t211645; });
(void)({ const double t211647 = ({ const double t211646 = 0.0; set(self, NM(1143), Value(t211646), SITE(131943)); t211646; }); set(self, NM(93), Value(t211647), SITE(131944)); t211647; });
(void)({ const bool t211648 = false; set(self, NM(825), Value(t211648), SITE(131945)); t211648; });
(void)({ const double t211650 = ({ const double t211649 = 0.0; set(self, NM(949), Value(t211649), SITE(131946)); t211649; }); set(self, NM(3170), Value(t211650), SITE(131947)); t211650; });
(void)({ const double t211652 = ({ const double t211651 = 0.0; set(self, NM(1732), Value(t211651), SITE(131948)); t211651; }); set(self, NM(1736), Value(t211652), SITE(131949)); t211652; });
(void)({ const Value t211653 = G.DO_3847; ({ const Value t211654[] = {get(self, NM(81), SITE(131950)), Value(0.0)}; invoke(t211653, NM(600), SITE(131951), t211654, uint32_t(2)); }); });
return self;
}
// bits 129832
Value w14571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84774 = c[0]; Value v_84775 = c[1]; Value layer_84776 = c[2]; 
Value B8_84777 = get(self, NM(766), SITE(134324)); Value k_84778 = get(v_84775, NM(107), SITE(134325)); Value y_84779 = get(v_84775, NM(33), SITE(134326));
(void)({ const double t214353 = 1.0; set(x_84774, NM(135), Value(t214353), SITE(134327)); t214353; });
(void)({ const Value t214354 = TX(70); set(x_84774, NM(129), t214354, SITE(134328)); t214354; });
{ double i_84780 = 0.0;
for (; ({ double t214356 = i_84780; less(Value(t214356), lengthOf(B8_84777, SITE(134329)), 0); }); (void)(i_84780 = (i_84780 + 11.0))) {
if (less(element(B8_84777, (i_84780 + 9.0)), Value(0.0), 1)) {
{
Value X_84781 = ({ const Value t214357 = v_84775; ({ const Value t214358[] = {element(B8_84777, i_84780)}; invoke(t214357, NM(76), SITE(134330), t214358, uint32_t(1)); }); }); Value ty_84782 = element(B8_84777, (i_84780 + 8.0));
if (((less(X_84781, Value((-20.0)), 0) || less(X_84781, add(get(v_84775, NM(32), SITE(134331)), Value(20.0)), 1)) || !equal(Value((equal(ty_84782, get(G.BIT_3059, NM(716), SITE(134332))) ? 0.0 : 1.0)), layer_84776))) {
continue;
}
double Y_84783 = (num(y_84779) - (num(element(B8_84777, (i_84780 + 1.0))) * num(k_84778))); double a2_84784 = Jmax(1.0, (num(element(B8_84777, (i_84780 + 6.0))) * num(k_84778))); double b_84785 = Jmax(0.8, (num(element(B8_84777, (i_84780 + 7.0))) * num(k_84778)));
(void)({ const Value t214359 = x_84774; invoke(t214359, NM(54), SITE(134333), nullptr, uint32_t(0)); });
(void)({ const Value t214360 = x_84774; ({ const Value t214361[] = {X_84781, Value(Y_84783)}; invoke(t214360, NM(153), SITE(134334), t214361, uint32_t(2)); }); });
Value T4_84786 = ({ const Value t214362 = get(self, NM(248), SITE(134335)); truthy(t214362) ? t214362 : Value(function(w14572, "", 1, {}, 2)); });
(void)({ const Value t214363 = G.EDGE2_3848; set(x_84774, NM(131), t214363, SITE(134336)); t214363; });
(void)({ const double t214364 = 0.8; set(x_84774, NM(135), Value(t214364), SITE(134337)); t214364; });
(void)({ const Value t214368 = ((((equal(ty_84782, get(G.BIT_3059, NM(2925), SITE(134339))) || equal(ty_84782, get(G.BIT_3059, NM(550), SITE(134340)))) || equal(ty_84782, get(G.BIT_3059, NM(645), SITE(134341)))) || equal(ty_84782, get(G.BIT_3059, NM(2930), SITE(134342)))) ? ({ const Value t214365 = get(self, NM(990), SITE(134338)); truthy(t214365) ? t214365 : TX(3721); }) : ({ const Value t214366[] = {({ const Value t214367 = element(G.BITCOL_3877, ty_84782); truthy(t214367) ? t214367 : TX(3721); })}; call(T4_84786, undefined, t214366, uint32_t(1)); })); set(x_84774, NM(49), t214368, SITE(134343)); t214368; });
(void)({ const Value t214369 = x_84774; invoke(t214369, NM(132), SITE(134344), nullptr, uint32_t(0)); });
if (((equal(ty_84782, get(G.BIT_3059, NM(565), SITE(134345))) || equal(ty_84782, get(G.BIT_3059, NM(57), SITE(134346)))) || equal(ty_84782, get(G.BIT_3059, NM(513), SITE(134347))))) {
{
Value st4_84788 = element(B8_84777, (i_84780 + 9.0)); Value left_84789 = (equal(st4_84788, Value(2.0)) ? ({ const Value t214370[] = {Value(((2.3 - num(element(B8_84777, (i_84780 + 10.0)))) / 2.3))}; call(G.clamp18_3810, undefined, t214370, uint32_t(1)); }) : Value((equal(st4_84788, Value(3.0)) ? 0.0 : 1.0))); double tilt2_84790 = (equal(st4_84788, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_84789)) * 0.9))); Value q2_84791 = element(B8_84777, (i_84780 + 4.0));
if (less(st4_84788, Value(1.0), 1)) {
{
if (equal(st4_84788, Value(2.0))) {
(void)({ const Value t214371 = x_84774; ({ const Value t214372[] = {Value(0.0), Value((a2_84784 * (1.0 - tilt2_84790)))}; invoke(t214371, NM(153), SITE(134348), t214372, uint32_t(2)); }); });
}
(void)({ const Value t214373 = x_84774; ({ const Value t214374[] = {Value((((std::cos(num(q2_84791)) * 0.5) * (1.0 - tilt2_84790)) * num(left_84789)))}; invoke(t214373, NM(526), SITE(134349), t214374, uint32_t(1)); }); });
}
}
if (equal(ty_84782, get(G.BIT_3059, NM(57), SITE(134350)))) {
{
(void)({ const Value t214375 = x_84774; ({ const Value t214376[] = {Value(1.0), Value(tilt2_84790)}; invoke(t214375, NM(128), SITE(134351), t214376, uint32_t(2)); }); });
(void)f4170(x_84774, Value(0.0), 0.0, a2_84784, (equal(st4_84788, Value(1.0)) ? (-num(q2_84791)) : (num(q2_84791) * 0.15)));
(void)({ const Value t214377 = x_84774; ({ const Value t214378[] = {TX(194)}; invoke(t214377, NM(134), SITE(134352), t214378, uint32_t(1)); }); });
(void)({ const Value t214379 = x_84774; invoke(t214379, NM(136), SITE(134353), nullptr, uint32_t(0)); });
(void)({ const Value t214380 = x_84774; invoke(t214380, NM(61), SITE(134354), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_84782, get(G.BIT_3059, NM(513), SITE(134355)))) {
{
(void)({ const Value t214381 = x_84774; ({ const Value t214382[] = {Value(0.0), Value(0.0), Value(a2_84784), Value((a2_84784 * tilt2_84790)), Value(0.0), Value(0.0), Value(G.TAU60_3804)}; invoke(t214381, NM(133), SITE(134356), t214382, uint32_t(7)); }); });
(void)({ const Value t214384 = ({ const Value t214383[] = {TX(220)}; call(T4_84786, undefined, t214383, uint32_t(1)); }); set(x_84774, NM(49), t214384, SITE(134357)); t214384; });
(void)({ const Value t214385 = x_84774; invoke(t214385, NM(134), SITE(134358), nullptr, uint32_t(0)); });
(void)({ const Value t214386 = x_84774; invoke(t214386, NM(136), SITE(134359), nullptr, uint32_t(0)); });
(void)({ const Value t214387 = x_84774; invoke(t214387, NM(132), SITE(134360), nullptr, uint32_t(0)); });
(void)({ const Value t214389 = ({ const Value t214388[] = {TX(3599)}; call(T4_84786, undefined, t214388, uint32_t(1)); }); set(x_84774, NM(49), t214389, SITE(134361)); t214389; });
(void)({ const Value t214390 = x_84774; ({ const Value t214391[] = {Value(0.66), Value(0.66)}; invoke(t214390, NM(128), SITE(134362), t214391, uint32_t(2)); }); });
}
}
(void)({ const Value t214392 = x_84774; ({ const Value t214393[] = {Value(0.0), Value(0.0), Value(a2_84784), Value((a2_84784 * tilt2_84790)), Value(0.0), Value(0.0), Value(G.TAU60_3804)}; invoke(t214392, NM(133), SITE(134363), t214393, uint32_t(7)); }); });
(void)({ const Value t214394 = x_84774; invoke(t214394, NM(134), SITE(134364), nullptr, uint32_t(0)); });
(void)({ const Value t214395 = x_84774; invoke(t214395, NM(136), SITE(134365), nullptr, uint32_t(0)); });
(void)({ const Value t214396 = x_84774; invoke(t214396, NM(132), SITE(134366), nullptr, uint32_t(0)); });
{ double n3_84792 = 0.0;
for (; (n3_84792 < 5.0); (n3_84792 = (n3_84792 + 1.0))) {
{
double e_84793 = ({ double t214399 = (equal(st4_84788, Value(1.0)) ? (-num(q2_84791)) : (num(q2_84791) * 0.15)); (t214399 + (({ double t214398 = n3_84792; (t214398 * G.TAU60_3804); }) / 5.0)); });
(void)({ const Value t214400 = x_84774; ({ const Value t214401[] = {Value(0.0), Value(0.0)}; invoke(t214400, NM(139), SITE(134367), t214401, uint32_t(2)); }); });
(void)({ const Value t214402 = x_84774; ({ const Value t214403[] = {Value(((std::cos(e_84793) * a2_84784) * 0.8)), Value((((std::sin(e_84793) * a2_84784) * 0.8) * tilt2_84790))}; invoke(t214402, NM(138), SITE(134368), t214403, uint32_t(2)); }); });
}
} }
(void)({ const double t214404 = 0.7; set(x_84774, NM(151), Value(t214404), SITE(134369)); t214404; });
(void)({ const Value t214405 = x_84774; invoke(t214405, NM(136), SITE(134370), nullptr, uint32_t(0)); });
(void)({ const Value t214406 = x_84774; invoke(t214406, NM(61), SITE(134371), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214407 = x_84774; ({ const Value t214408[] = {Value((-num(element(B8_84777, (i_84780 + 4.0)))))}; invoke(t214407, NM(526), SITE(134372), t214408, uint32_t(1)); }); });
if (equal(ty_84782, get(G.BIT_3059, NM(716), SITE(134373)))) {
{
(void)({ const Value t214409 = x_84774; ({ const Value t214410[] = {Value(0.0), Value(0.0), Value(a2_84784), Value(0.0), Value(G.TAU60_3804)}; invoke(t214409, NM(146), SITE(134374), t214410, uint32_t(5)); }); });
(void)({ const Value t214411 = x_84774; ({ const Value t214412[] = {Value((a2_84784 * 0.55)), Value(0.0)}; invoke(t214411, NM(139), SITE(134375), t214412, uint32_t(2)); }); });
(void)({ const Value t214413 = x_84774; ({ const Value t214414[] = {Value(0.0), Value(0.0), Value((a2_84784 * 0.55)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214413, NM(146), SITE(134376), t214414, uint32_t(5)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(228), SITE(134377)))) {
{
(void)({ const Value t214415 = x_84774; ({ const Value t214416[] = {Value((-a2_84784)), Value(0.0)}; invoke(t214415, NM(139), SITE(134378), t214416, uint32_t(2)); }); });
(void)({ const Value t214417 = x_84774; ({ const Value t214418[] = {Value((a2_84784 * 0.4)), Value((-b_84785))}; invoke(t214417, NM(138), SITE(134379), t214418, uint32_t(2)); }); });
(void)({ const Value t214419 = x_84774; ({ const Value t214420[] = {Value(a2_84784), Value((b_84785 * 0.6))}; invoke(t214419, NM(138), SITE(134380), t214420, uint32_t(2)); }); });
(void)({ const Value t214421 = x_84774; invoke(t214421, NM(137), SITE(134381), nullptr, uint32_t(0)); });
(void)({ const Value t214422 = TX(13264); set(x_84774, NM(131), t214422, SITE(134382)); t214422; });
(void)({ const double t214423 = 0.5; set(x_84774, NM(135), Value(t214423), SITE(134383)); t214423; });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(2925), SITE(134384)))) {
{
(void)({ const Value t214424 = x_84774; ({ const Value t214425[] = {Value((-a2_84784)), Value((-b_84785))}; invoke(t214424, NM(139), SITE(134385), t214425, uint32_t(2)); }); });
(void)({ const Value t214426 = x_84774; ({ const Value t214427[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.7))}; invoke(t214426, NM(138), SITE(134386), t214427, uint32_t(2)); }); });
(void)({ const Value t214428 = x_84774; ({ const Value t214429[] = {Value(a2_84784), Value((b_84785 * 0.4))}; invoke(t214428, NM(138), SITE(134387), t214429, uint32_t(2)); }); });
(void)({ const Value t214430 = x_84774; ({ const Value t214431[] = {Value(((-a2_84784) * 0.4)), Value(b_84785)}; invoke(t214430, NM(138), SITE(134388), t214431, uint32_t(2)); }); });
(void)({ const Value t214432 = x_84774; invoke(t214432, NM(137), SITE(134389), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(681), SITE(134390)))) {
{
(void)({ const Value t214433 = x_84774; ({ const Value t214434[] = {Value(((-a2_84784) * 0.5)), Value(0.0), Value((a2_84784 * 0.16)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214433, NM(146), SITE(134391), t214434, uint32_t(5)); }); });
(void)({ const Value t214435 = x_84774; ({ const Value t214436[] = {Value(((-a2_84784) * 0.34)), Value(0.0)}; invoke(t214435, NM(139), SITE(134392), t214436, uint32_t(2)); }); });
(void)({ const Value t214437 = x_84774; ({ const Value t214438[] = {Value((a2_84784 * 0.3)), Value(0.0)}; invoke(t214437, NM(138), SITE(134393), t214438, uint32_t(2)); }); });
(void)({ const Value t214439 = x_84774; ({ const Value t214440[] = {Value(((a2_84784 * 0.52) + ((a2_84784 * 0.24) * std::cos((-0.8))))), Value(((a2_84784 * 0.24) * std::sin((-0.8))))}; invoke(t214439, NM(139), SITE(134394), t214440, uint32_t(2)); }); });
(void)({ const Value t214441 = x_84774; ({ const Value t214442[] = {Value((a2_84784 * 0.52)), Value(0.0), Value((a2_84784 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t214441, NM(146), SITE(134395), t214442, uint32_t(6)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(3207), SITE(134396)))) {
{
(void)({ const Value t214443 = x_84774; ({ const Value t214444[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5)), Value(a2_84784), Value(b_84785)}; invoke(t214443, NM(227), SITE(134397), t214444, uint32_t(4)); }); });
(void)({ const Value t214445 = x_84774; ({ const Value t214446[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.2))}; invoke(t214445, NM(139), SITE(134398), t214446, uint32_t(2)); }); });
(void)({ const Value t214447 = x_84774; ({ const Value t214448[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.2))}; invoke(t214447, NM(138), SITE(134399), t214448, uint32_t(2)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(2930), SITE(134400)))) {
{
(void)({ const Value t214449 = x_84774; ({ const Value t214450[] = {Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214449, NM(139), SITE(134401), t214450, uint32_t(2)); }); });
(void)({ const Value t214451 = x_84774; ({ const Value t214452[] = {Value(0.0), Value(((-b_84785) * 1.4)), Value((a2_84784 * 0.5)), Value((b_84785 * 0.5))}; invoke(t214451, NM(322), SITE(134402), t214452, uint32_t(4)); }); });
(void)({ const Value t214453 = x_84774; ({ const Value t214454[] = {Value(0.0), Value(((-b_84785) * 0.3)), Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214453, NM(322), SITE(134403), t214454, uint32_t(4)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(645), SITE(134404)))) {
{
(void)({ const Value t214455 = x_84774; ({ const Value t214456[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5))}; invoke(t214455, NM(139), SITE(134405), t214456, uint32_t(2)); }); });
(void)({ const Value t214457 = x_84774; ({ const Value t214458[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.05))}; invoke(t214457, NM(138), SITE(134406), t214458, uint32_t(2)); }); });
(void)({ const Value t214459 = x_84774; ({ const Value t214460[] = {Value((a2_84784 * 0.5)), Value((b_84785 * 0.2))}; invoke(t214459, NM(138), SITE(134407), t214460, uint32_t(2)); }); });
(void)({ const Value t214461 = x_84774; ({ const Value t214462[] = {Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214461, NM(138), SITE(134408), t214462, uint32_t(2)); }); });
(void)({ const Value t214463 = x_84774; invoke(t214463, NM(137), SITE(134409), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(1378), SITE(134410)))) {
{
(void)({ const Value t214464 = x_84774; ({ const Value t214465[] = {Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214464, NM(139), SITE(134411), t214465, uint32_t(2)); }); });
(void)({ const Value t214466 = x_84774; ({ const Value t214467[] = {Value(0.0), Value((-b_84785)), Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.3))}; invoke(t214466, NM(322), SITE(134412), t214467, uint32_t(4)); }); });
(void)({ const Value t214468 = x_84774; ({ const Value t214469[] = {Value((a2_84784 * 0.42)), Value((b_84785 * 0.3))}; invoke(t214468, NM(138), SITE(134413), t214469, uint32_t(2)); }); });
(void)({ const Value t214470 = x_84774; ({ const Value t214471[] = {Value(0.0), Value((b_84785 * 0.5)), Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214470, NM(322), SITE(134414), t214471, uint32_t(4)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(1175), SITE(134415)))) {
{
(void)({ Value t214472 = element(B8_84777, (i_84780 + 4.0)); double t214473 = i_84780; f4167(x_84774, a2_84784, b_84785, t214472, t214473, k_84778, T4_84786, get(self, NM(1203), SITE(134416))); });
(void)({ const Value t214474 = x_84774; invoke(t214474, NM(61), SITE(134417), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(3208), SITE(134418)))) {
{
(void)({ const Value t214475 = x_84774; ({ const Value t214476[] = {Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214475, NM(139), SITE(134419), t214476, uint32_t(2)); }); });
(void)({ const Value t214477 = x_84774; ({ const Value t214478[] = {Value(((-a2_84784) * 0.1)), Value(((-a2_84784) * 0.3)), Value((a2_84784 * 0.1)), Value(0.0)}; invoke(t214477, NM(322), SITE(134420), t214478, uint32_t(4)); }); });
(void)({ const Value t214479 = x_84774; ({ const Value t214480[] = {Value((a2_84784 * 0.3)), Value((a2_84784 * 0.2)), Value((a2_84784 * 0.5)), Value(((-a2_84784) * 0.05))}; invoke(t214479, NM(322), SITE(134421), t214480, uint32_t(4)); }); });
(void)({ const Value t214481 = TX(70); set(x_84774, NM(130), t214481, SITE(134422)); t214481; });
(void)({ const double t214482 = 1.4; set(x_84774, NM(135), Value(t214482), SITE(134423)); t214482; });
(void)({ const Value t214484 = ({ const Value t214483[] = {TX(2401)}; call(T4_84786, undefined, t214483, uint32_t(1)); }); set(x_84774, NM(131), t214484, SITE(134424)); t214484; });
(void)({ const Value t214485 = x_84774; invoke(t214485, NM(136), SITE(134425), nullptr, uint32_t(0)); });
(void)({ const Value t214486 = x_84774; invoke(t214486, NM(61), SITE(134426), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t214487 = x_84774; ({ const Value t214488[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5)), Value(a2_84784), Value(b_84785)}; invoke(t214487, NM(227), SITE(134427), t214488, uint32_t(4)); }); });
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
(void)({ const Value t214489 = x_84774; invoke(t214489, NM(134), SITE(134428), nullptr, uint32_t(0)); });
(void)({ const Value t214490 = x_84774; invoke(t214490, NM(136), SITE(134429), nullptr, uint32_t(0)); });
(void)({ const Value t214491 = x_84774; invoke(t214491, NM(61), SITE(134430), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 130083
Value w14580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_84864 = c[0]; 
Value t_84865 = (truthy(get(self, NM(248), SITE(134594))) ? ({ const Value t214723 = self; ({ const Value t214724[] = {element(m3_84864, 0.0)}; invoke(t214723, NM(248), SITE(134593), t214724, uint32_t(1)); }); }) : element(m3_84864, 0.0));
return ((equal(element(t_84865, 0.0), TX(1325)) && less(lengthOf(t_84865, SITE(134597)), Value(6.0), 1)) ? add(TX(1325), ({ const Value t214727 = ({ const Value t214725 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t214726[] = {Value(function(w14581, "", 1, {t_84865}, 2))}; invoke(t214725, NM(41), SITE(134595), t214726, uint32_t(1)); }); }); ({ const Value t214728[] = {TX(26)}; invoke(t214727, NM(42), SITE(134596), t214728, uint32_t(1)); }); })) : element(m3_84864, 0.0));
}
// clamp19 130118
Value w14583(const Call& c) { (void)c;     Value x_84881 = c[0]; Value t214749 = c[1]; if (t214749.undef()) t214749 = Value(0.0); Value a2_84882 = t214749; Value t214750 = c[2]; if (t214750.undef()) t214750 = Value(1.0); Value b_84883 = t214750; 
return (less(x_84881, a2_84882, 0) ? a2_84882 : (less(x_84881, b_84883, 1) ? b_84883 : x_84881));
}
// down 130932
Value w14644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2155), SITE(135642)))) {
{
(void)({ const Value t215858 = get(self, NM(2155), SITE(135643)); invoke(t215858, NM(2240), SITE(135644), nullptr, uint32_t(0)); });
(void)({ const Value t215859 = null; set(self, NM(2155), t215859, SITE(135645)); t215859; });
}
}
if (truthy(get(self, NM(454), SITE(135646)))) {
{
(void)({ const Value t215860 = TX(26); set(get(get(self, NM(454), SITE(135647)), NM(46), SITE(135648)), NM(3267), t215860, SITE(135649)); t215860; });
(void)({ const Value t215861 = null; set(self, NM(454), t215861, SITE(135650)); t215861; });
}
}
return undefined;
}
// body3 131163
Value f14672(Value i_85470, Value k_85471, Value year_85472, Value coat3_85473, Value id_85474) { Globals& G = *now_; 
Value A3_85475 = element(G.ART_1119, i_85470); double mid6_85476 = (num(({ Value t216276 = get(A3_85475, NM(507), SITE(136117)); add(t216276, get(A3_85475, NM(509), SITE(136118))); })) / 2.0); Value ax2_85477 = get(A3_85475, NM(552), SITE(136119));
return made(SHAPE(2038), {id_85474, k_85471, lengthOf(A3_85475, SITE(136120)), Value((equal(k_85471, TX(1209)) ? 0.5 : ((equal(k_85471, TX(1268)) || equal(k_85471, TX(3598))) ? 2.5 : (equal(k_85471, TX(3597)) ? 1.3 : 1.8)))), get(A3_85475, NM(338), SITE(136121)), Value((num(get(({ const Value t216277 = ax2_85477; ({ const Value t216278[] = {Value((-1.0))}; invoke(t216277, NM(6), SITE(136122), t216278, uint32_t(1)); }); }), NM(0), SITE(136123))) - mid6_85476)), Value((num(get(element(ax2_85477, 0.0), NM(0), SITE(136124))) - mid6_85476)), get(({ const Value t216279 = ax2_85477; ({ const Value t216280[] = {Value((-1.0))}; invoke(t216279, NM(6), SITE(136125), t216280, uint32_t(1)); }); }), NM(97), SITE(136126)), year_85472, coat3_85473});
}
// function 132859
Value w14844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218406 = listOf(c[0]); Value s2_86023 = element(t218406, 0.0); Value n3_86024 = element(t218406, 1.0); 
return Value(less(lengthOf(({ const Value t218407 = get(self, NM(3331), SITE(138233)); ({ const Value t218408[] = {Value(function(w14845, "", 1, {s2_86023, self}, 2))}; invoke(t218407, NM(4), SITE(138234), t218408, uint32_t(1)); }); }), SITE(138235)), n3_86024, 3));
}
// function 133319
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value e_86281 = c[0]; 
return Value((({ Value t219612 = ({ const Value t219609[] = {e_86281, TX(13508), TX(1760), TX(13509), TX(13510)}; call(G.at9_3975, undefined, t219609, uint32_t(5)); }); (num(t219612) * num(({ const Value t219610 = e_86281; ({ const Value t219611[] = {Value(0.0), Value(5.0)}; invoke(t219610, NM(350), SITE(139181), t219611, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133438
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value e_86392 = c[0]; 
return Value((({ double t220392 = ({ Value t220391 = ({ const Value t220389 = get(e_86392, NM(1582), SITE(139545)); truthy(t220389) ? t220389 : ({ const Value t220388[] = {e_86392, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t220388, uint32_t(3)); }); }); (num(t220391) * num(({ const Value t220390[] = {get(e_86392, NM(237), SITE(139546)), Value(1.0), Value(4.0)}; call(G.up3_3973, undefined, t220390, uint32_t(3)); }))); }); (t220392 * double(less(get(e_86392, NM(70), SITE(139547)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133461
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value e_86415 = c[0]; 
return Value(({ Value t220480 = ({ const Value t220478[] = {e_86415}; call(G.eve5_3991, undefined, t220478, uint32_t(1)); }); (num(t220480) * num(({ const Value t220479[] = {e_86415}; call(G.dry5_3989, undefined, t220479, uint32_t(1)); }))); }));
}
// function 133551
Value w15140(const Call& c) { (void)c;     Value e_86455 = c[0]; 
return Value((({ Value t220631 = ({ Value t220629 = ({ const Value t220625 = e_86455; ({ const Value t220626[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t220625, NM(368), SITE(139648), t220626, uint32_t(3)); }); }); add(t220629, Value((0.8 * num(({ const Value t220627 = e_86455; ({ const Value t220628[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t220627, NM(368), SITE(139649), t220628, uint32_t(3)); }); }))))); }); (num(t220631) * num(({ Value t220630 = get(e_86455, NM(223), SITE(139650)); add(t220630, Value((0.5 * num(get(e_86455, NM(292), SITE(139651)))))); }))); }) * 1.1));
}
// function 133626
Value w15211(const Call& c) { (void)c;     Value e_86526 = c[0]; 
return Value((({ Value t221104 = ({ const Value t221100 = e_86526; ({ const Value t221101[] = {TX(13171), TX(168), TX(97), TX(7380)}; invoke(t221100, NM(6), SITE(139917), t221101, uint32_t(4)); }); }); (num(t221104) * num(({ Value t221103 = ({ Value t221102 = get(e_86526, NM(3414), SITE(139918)); add(t221102, get(e_86526, NM(3415), SITE(139919))); }); add(t221103, Value((0.25 * num(get(e_86526, NM(223), SITE(139920)))))); }))); }) * 0.35));
}
// sense 133722
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86593 = c[0]; 
const Value t221579 = o_86593; needObject(t221579); Value land_86594 = get(t221579, NM(62), SITE(140205)); Value t221580 = get(t221579, NM(465), SITE(140206)); if (t221580.undef()) t221580 = Value(object()); Value a2_86595 = t221580; Value t221581 = get(t221579, NM(68), SITE(140207)); if (t221581.undef()) t221581 = Value(12.0); Value hour_86596 = t221581; Value t221582 = get(t221579, NM(223), SITE(140208)); if (t221582.undef()) t221582 = Value(160.0); Value day17_86597 = t221582; Value t221583 = get(t221579, NM(368), SITE(140209)); if (t221583.undef()) t221583 = Value(2026.0); Value year_86598 = t221583; Value region2_86599 = (truthy(({ const Value t221588 = get(a2_86595, NM(348), SITE(140211)); !truthy(t221588) ? t221588 : Value(({ Value t221587 = ({ Value t221585; t221585 = ({ const Value t221586 = element(G.TAG_3997, land_86594); if (t221586.none()) goto L221584; element(t221586, get(a2_86595, NM(348), SITE(140212))); }); L221584: t221585; }); !equal(t221587, ({ 0.0; undefined; })); })); })) ? get(a2_86595, NM(348), SITE(140210)) : element(G.HOME3_3998, land_86594)); Value h4_86600 = ({ const Value t221589 = get(a2_86595, NM(338), SITE(140213)); !t221589.none() ? t221589 : Value(300.0); }); Value tags_86601 = ({ const Value t221590[] = {({ const Value t221595 = ({ const Value t221594 = ({ Value t221592; t221592 = ({ const Value t221593 = element(G.TAG_3997, land_86594); if (t221593.none()) goto L221591; element(t221593, region2_86599); }); L221591: t221592; }); truthy(t221594) ? t221594 : TX(26); }); ({ const Value t221596[] = {TX(183)}; invoke(t221595, NM(45), SITE(140214), t221596, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140215)), t221590, uint32_t(1)); });
if ((equal(land_86594, TX(19)) || (equal(region2_86599, TX(162)) && equal(land_86594, TX(12))))) {
{
if (less(h4_86600, Value(1950.0), 1)) {
(void)({ const Value t221597 = tags_86601; ({ const Value t221598[] = {TX(1708)}; invoke(t221597, NM(471), SITE(140216), t221598, uint32_t(1)); }); });
}
if (less(h4_86600, Value(1300.0), 0)) {
(void)({ const Value t221599 = tags_86601; ({ const Value t221600[] = {TX(13492)}; invoke(t221599, NM(471), SITE(140217), t221600, uint32_t(1)); }); });
}
if (less(h4_86600, Value(2300.0), 1)) {
(void)({ const Value t221601 = tags_86601; ({ const Value t221602[] = {TX(1654)}; invoke(t221601, NM(471), SITE(140218), t221602, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t221605 = get(a2_86595, NM(66), SITE(140219)); !truthy(t221605) ? t221605 : Value(!truthy(({ const Value t221603 = tags_86601; ({ const Value t221604[] = {TX(97)}; invoke(t221603, NM(10), SITE(140220), t221604, uint32_t(1)); }); }))); }))) {
(void)({ const Value t221606 = tags_86601; ({ const Value t221607[] = {TX(97)}; invoke(t221606, NM(432), SITE(140221), t221607, uint32_t(1)); }); });
}
double doy_86602 = (Jmod((Jmod((num(add(day17_86597, Value(std::floor((num(hour_86596) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_86603 = Jmod((Jmod(num(hour_86596), 24.0) + 24.0), 24.0); Value sun_86604 = ({ const Value t221614 = get(o_86593, NM(222), SITE(140222)); !t221614.none() ? t221614 : Value((truthy(({ Value t221612; t221612 = ({ const Value t221613 = get(o_86593, NM(90), SITE(140228)); if (t221613.none()) goto L221611; get(t221613, NM(287), SITE(140229)); }); L221611: t221612; })) ? ({ Value t221610 = get(get(({ const Value t221608 = get(o_86593, NM(90), SITE(140223)); ({ const Value t221609[] = {hour_86596}; invoke(t221608, NM(287), SITE(140224), t221609, uint32_t(1)); }); }), NM(222), SITE(140225)), NM(290), SITE(140226)); (num(t221610) * G.DEG_3996); }) : (less(get(o_86593, NM(179), SITE(140227)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_86605 = (truthy(get(o_86593, NM(246), SITE(140230))) ? (hr_86603 < 12.5) : (hr_86603 < 12.8)); Value rain2_86606 = ({ const Value t221615[] = {((({ Value t221619 = get(a2_86595, NM(466), SITE(140234)); !equal(t221619, ({ 0.0; undefined; })); }) && !truthy(get(a2_86595, NM(427), SITE(140235)))) ? ({ const Value t221616 = get(a2_86595, NM(69), SITE(140231)); !t221616.none() ? t221616 : Value(0.0); }) : ({ const Value t221618 = ({ const Value t221617 = get(a2_86595, NM(69), SITE(140232)); !t221617.none() ? t221617 : get(o_86593, NM(69), SITE(140233)); }); !t221618.none() ? t221618 : Value(0.0); }))}; call(G.lim4_3994, undefined, t221615, uint32_t(1)); });
if (less(rain2_86606, Value(0.08), 1)) {
{
(void)({ const Value t221620 = get(self, NM(93), SITE(140236)); set(self, NM(3420), t221620, SITE(140237)); t221620; });
(void)({ const bool t221621 = true; set(self, NM(3421), Value(t221621), SITE(140238)); t221621; });
}
}
Value S37_86607 = self; Value dayly_86608 = ({ const Value t221622[] = {sun_86604, Value((-3.0)), Value(6.0)}; call(G.up4_3995, undefined, t221622, uint32_t(3)); }); Value E2_86609 = made(SHAPE(2084), {land_86594, region2_86599, tags_86601, Value(doy_86602), Value(hr_86603), sun_86604, Value((am_86605 ? 1.0 : 0.0)), Value((less(sun_86604, Value(38.0), 1) || (((hr_86603 > 11.0) && (hr_86603 < 15.5)) && less(sun_86604, Value(12.0), 1)))), h4_86600, ({ const Value t221624 = ({ const Value t221623 = get(a2_86595, NM(70), SITE(140239)); !t221623.none() ? t221623 : get(o_86593, NM(70), SITE(140240)); }); !t221624.none() ? t221624 : Value(15.0); }), (less(get(a2_86595, NM(856), SITE(140241)), Value(0.5), 1) ? Value(0.0) : rain2_86606), (less(get(a2_86595, NM(856), SITE(140242)), Value(0.5), 1) ? rain2_86606 : Value(0.0)), ({ const Value t221629 = ({ const Value t221627 = ({ const Value t221625 = get(self, NM(3421), SITE(140243)); !truthy(t221625) ? t221625 : Value(less(rain2_86606, Value(0.06), 0)); }); !truthy(t221627) ? t221627 : Value((({ Value t221626 = get(self, NM(93), SITE(140244)); (num(t221626) - num(get(self, NM(3420), SITE(140245)))); }) < 600.0)); }); !truthy(t221629) ? t221629 : Value((({ Value t221628 = get(self, NM(93), SITE(140246)); (num(t221628) - num(get(self, NM(3420), SITE(140247)))); }) > 4.0)); }), ({ const Value t221630[] = {({ const Value t221631 = get(a2_86595, NM(816), SITE(140248)); !t221631.none() ? t221631 : Value(0.0); })}; call(G.lim4_3994, undefined, t221630, uint32_t(1)); }), ({ const Value t221632 = get(a2_86595, NM(285), SITE(140249)); !t221632.none() ? t221632 : Value(3.0); }), ({ const Value t221633[] = {({ const Value t221634 = get(a2_86595, NM(1187), SITE(140250)); !t221634.none() ? t221634 : Value(0.0); })}; call(G.lim4_3994, undefined, t221633, uint32_t(1)); }), ({ const Value t221635[] = {({ const Value t221636 = get(a2_86595, NM(163), SITE(140251)); !t221636.none() ? t221636 : Value(0.0); })}; call(G.lim4_3994, undefined, t221635, uint32_t(1)); }), ({ const Value t221637 = get(a2_86595, NM(1154), SITE(140252)); !t221637.none() ? t221637 : Value(0.0); }), Value((!!truthy(get(a2_86595, NM(427), SITE(140253))) && !(equal(land_86594, TX(1553)) && !equal(({ Value t221639; t221639 = ({ const Value t221641 = ({ const Value t221640 = get(o_86593, NM(90), SITE(140254)); if (t221640.none()) goto L221638; get(t221640, NM(62), SITE(140255)); }); if (t221641.none()) goto L221638; const Value t221642 = get(t221641, NM(1753), SITE(140256)); if (t221642.none()) goto L221638; ({ const Value t221643[] = {get(o_86593, NM(90), SITE(140257)), get(self, NM(1680), SITE(140258))}; call(t221642, t221641, t221643, uint32_t(2)); }); }); L221638: t221639; }), TX(636))))), (equal(land_86594, TX(1553)) ? ({ const Value t221650 = ({ Value t221645; t221645 = ({ const Value t221647 = ({ const Value t221646 = get(o_86593, NM(90), SITE(140259)); if (t221646.none()) goto L221644; get(t221646, NM(62), SITE(140260)); }); if (t221647.none()) goto L221644; const Value t221648 = get(t221647, NM(1753), SITE(140261)); if (t221648.none()) goto L221644; ({ const Value t221649[] = {get(o_86593, NM(90), SITE(140262)), get(self, NM(1680), SITE(140263))}; call(t221648, t221647, t221649, uint32_t(2)); }); }); L221644: t221645; }); truthy(t221650) ? t221650 : TX(26); }) : TX(26)), dayly_86608, ({ const Value t221651[] = {Value((-num(sun_86604))), Value(5.0), Value(11.0)}; call(G.up4_3995, undefined, t221651, uint32_t(3)); }), Value((am_86605 ? 0.0 : ({ Value t221654 = ({ const Value t221652[] = {sun_86604, Value((-10.0)), Value((-3.0))}; call(G.up4_3995, undefined, t221652, uint32_t(3)); }); (num(t221654) * (1.0 - num(({ const Value t221653[] = {sun_86604, Value(5.0), Value(12.0)}; call(G.up4_3995, undefined, t221653, uint32_t(3)); })))); }))), Value((am_86605 ? ({ Value t221657 = ({ const Value t221655[] = {sun_86604, Value((-11.0)), Value((-4.0))}; call(G.up4_3995, undefined, t221655, uint32_t(3)); }); (num(t221657) * (1.0 - num(({ const Value t221656[] = {sun_86604, Value(8.0), Value(18.0)}; call(G.up4_3995, undefined, t221656, uint32_t(3)); })))); }) : 0.0)), ({ const Value t221661 = ({ const Value t221658[] = {({ const Value t221659 = global(NM(486), SITE(140264)); ({ const Value t221660[] = {year_86598, Value(0.0), Value(doy_86602)}; invoke(t221659, NM(487), SITE(140265), t221660, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140266)), t221658, uint32_t(1)); }); invoke(t221661, NM(3426), SITE(140267), nullptr, uint32_t(0)); }), Value(function(w15276, "sees", 2, {S37_86607}, 2)), Value(equal(({ const Value t221665 = ({ const Value t221662[] = {({ const Value t221663 = global(NM(486), SITE(140268)); ({ const Value t221664[] = {year_86598, Value(0.0), Value(doy_86602)}; invoke(t221663, NM(487), SITE(140269), t221664, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140270)), t221662, uint32_t(1)); }); invoke(t221665, NM(3426), SITE(140271), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t221666 = S37_86607; ({ const Value t221667[] = {TX(167), Value(900.0)}; invoke(t221666, NM(3427), SITE(140272), t221667, uint32_t(2)); }); }), Value(function(w15277, "at", 0, {tags_86601}, 2)), Value(function(w15279, "sun_", 2, {sun_86604}, 2)), Value(function(w15280, "year", 2, {Value(doy_86602)}, 2)), Value(function(w15281, "near", 1, {S37_86607}, 2)), Value(function(w15282, "wave", 1, {S37_86607}, 2))});
(void)({ const double t221675 = (truthy(({ const Value t221673 = E2_86609; ({ const Value t221674[] = {TX(13550), TX(1569)}; invoke(t221673, NM(6), SITE(140275), t221674, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t221672 = ({ const Value t221668 = E2_86609; ({ const Value t221669[] = {TX(177), TX(1573)}; invoke(t221668, NM(6), SITE(140273), t221669, uint32_t(2)); }); }); !truthy(t221672) ? t221672 : Value(!truthy(({ const Value t221670 = E2_86609; ({ const Value t221671[] = {TX(97)}; invoke(t221670, NM(6), SITE(140274), t221671, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_86609, NM(514), Value(t221675), SITE(140276)); t221675; });
(void)({ const bool t221676 = less(get(E2_86609, NM(816), SITE(140277)), Value(0.5), 1); set(E2_86609, NM(3428), Value(t221676), SITE(140278)); t221676; });
(void)({ const Value t221699 = (truthy(({ const Value t221697 = tags_86601; ({ const Value t221698[] = {TX(13551)}; invoke(t221697, NM(10), SITE(140287), t221698, uint32_t(1)); }); })) ? TX(13551) : (truthy(({ const Value t221695 = tags_86601; ({ const Value t221696[] = {TX(152)}; invoke(t221695, NM(10), SITE(140286), t221696, uint32_t(1)); }); })) ? TX(152) : (truthy(({ const Value t221693 = tags_86601; ({ const Value t221694[] = {TX(97)}; invoke(t221693, NM(10), SITE(140285), t221694, uint32_t(1)); }); })) ? TX(97) : (truthy(({ const bool t221692 = (equal(land_86594, TX(19)) || (equal(region2_86599, TX(162)) && equal(land_86594, TX(12)))); t221692 ? Value(t221692) : ({ const Value t221690 = tags_86601; ({ const Value t221691[] = {TX(13486)}; invoke(t221690, NM(10), SITE(140284), t221691, uint32_t(1)); }); }); })) ? TX(13499) : (truthy(({ const Value t221688 = tags_86601; ({ const Value t221689[] = {TX(1617)}; invoke(t221688, NM(10), SITE(140283), t221689, uint32_t(1)); }); })) ? TX(1617) : (truthy(({ const Value t221687 = ({ const Value t221684 = ({ const Value t221681 = ({ const Value t221677 = tags_86601; ({ const Value t221678[] = {TX(1708)}; invoke(t221677, NM(10), SITE(140279), t221678, uint32_t(1)); }); }); !truthy(t221681) ? t221681 : Value(!truthy(({ const Value t221679 = tags_86601; ({ const Value t221680[] = {TX(191)}; invoke(t221679, NM(10), SITE(140280), t221680, uint32_t(1)); }); }))); }); truthy(t221684) ? t221684 : ({ const Value t221682 = tags_86601; ({ const Value t221683[] = {TX(7380)}; invoke(t221682, NM(10), SITE(140281), t221683, uint32_t(1)); }); }); }); truthy(t221687) ? t221687 : ({ const Value t221685 = tags_86601; ({ const Value t221686[] = {TX(1904)}; invoke(t221685, NM(10), SITE(140282), t221686, uint32_t(1)); }); }); })) ? TX(1708) : TX(191))))))); set(E2_86609, NM(3429), t221699, SITE(140288)); t221699; });
return E2_86609;
}
// do 134058
Value w15323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(586), SITE(140850)))) {
return undefined;
}
(void)({ const Value t222281 = self; ({ const Value t222282[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t222281, NM(921), SITE(140851), t222282, uint32_t(3)); }); });
(void)({ const Value t222283 = self; ({ const Value t222284[] = {Value(1.5), Value(0.4)}; invoke(t222283, NM(1567), SITE(140852), t222284, uint32_t(2)); }); });
return undefined;
}
// gem 134134
Value w15335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86826 = c[0]; 
Value t_86827 = get(self, NM(93), SITE(140980)); Value e_86828 = get(self, NM(586), SITE(140981));
if (truthy(({ const Value t222422 = ({ const bool t222421 = less(get(self, NM(497), SITE(140982)), Value(1.0), 0); t222421 ? Value(t222421) : get(o_86826, NM(2178), SITE(140983)); }); truthy(t222422) ? t222422 : get(e_86828, NM(427), SITE(140984)); }))) {
{
(void)({ const Value t222423 = null; set(self, NM(3424), t222423, SITE(140985)); t222423; });
return undefined;
}
}
if (equal(get(self, NM(3424), SITE(140986)), null)) {
(void)({ const Value t222427 = ({ Value t222426 = add(add(t_86827, Value(Jmax(0.0, (num(add(({ const Value t222424 = get(self, NM(3447), SITE(140987)); !t222424.none() ? t222424 : Value((-1000000000.0)); }), Value(420.0))) - num(t_86827))))), Value(280.0)); add(t222426, Value((300.0 * num(({ const Value t222425 = self; invoke(t222425, NM(1274), SITE(140988), nullptr, uint32_t(0)); }))))); }); set(self, NM(3424), t222427, SITE(140989)); t222427; });
}
if (less(t_86827, get(self, NM(3424), SITE(140990)), 0)) {
return undefined;
}
Value W6_86829 = Value(array());
Value sum5_86830 = Value(0.0);
for (Keys t222428(G.VOX_4001); t222428.next();) { Value v_86832 = t222428.now();
if (truthy(({ const Value t222432 = get(element(element(G.VOX_4001, v_86832), 7.0), NM(3436), SITE(140991)); !truthy(t222432) ? t222432 : Value(((num(t_86827) - num(({ const Value t222431 = ({ const Value t222429 = get(self, NM(37), SITE(140992)); ({ const Value t222430[] = {v_86832}; invoke(t222429, NM(147), SITE(140993), t222430, uint32_t(1)); }); }); !t222431.none() ? t222431 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_86833 = ({ const Value t222433 = self; ({ const Value t222434[] = {v_86832}; invoke(t222433, NM(1776), SITE(140994), t222434, uint32_t(1)); }); });
if (less(w_86833, Value(0.1), 1)) {
{
(void)({ const Value t222435 = W6_86829; ({ const Value t222436[] = {listed({v_86832, w_86833})}; invoke(t222435, NM(5), SITE(140995), t222436, uint32_t(1)); }); });
(void)(sum5_86830 = add(sum5_86830, w_86833));
}
}
}
}
}
(void)({ const Value t222438 = add(t_86827, Value((truthy(lengthOf(W6_86829, SITE(140997))) ? (420.0 + (480.0 * num(({ const Value t222437 = self; invoke(t222437, NM(1274), SITE(140996), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3424), t222438, SITE(140998)); t222438; });
if (!truthy(lengthOf(W6_86829, SITE(140999)))) {
return undefined;
}
double q2_86831 = ({ Value t222440 = ({ const Value t222439 = self; invoke(t222439, NM(1274), SITE(141000), nullptr, uint32_t(0)); }); (num(t222440) * num(sum5_86830)); });
for (Walk t222441(W6_86829); t222441.next();) { const Value t222442 = listOf(t222441.now()); Value v_86834 = element(t222442, 0.0); Value w_86835 = element(t222442, 1.0);
if (((q2_86831 = (q2_86831 - num(w_86835))) <= 0.0)) {
{
(void)({ const Value t222443 = get(self, NM(37), SITE(141001)); ({ const Value t222444[] = {v_86834, t_86827}; invoke(t222443, NM(150), SITE(141002), t222444, uint32_t(2)); }); });
(void)({ const Value t222445 = t_86827; set(self, NM(3447), t222445, SITE(141003)); t222445; });
(void)({ const Value t222446 = self; ({ const Value t222447[] = {v_86834, Value(1.0)}; invoke(t222446, NM(42), SITE(141004), t222447, uint32_t(2)); }); });
(void)({ Value t222449; t222449 = ({ const Value t222450 = self; const Value t222451 = get(t222450, NM(1802), SITE(141005)); if (t222451.none()) goto L222448; ({ const Value t222452[] = {made(SHAPE(2099), {t_86827, v_86834})}; call(t222451, t222450, t222452, uint32_t(1)); }); }); L222448: t222449; });
break;
}
}
}
return undefined;
}
// constructor 135505
Value w15468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87407 = c[0]; Value t224508 = c[1]; if (t224508.undef()) t224508 = Value(function(w15469, "clock6", 0, {}, 2)); Value clock6_87408 = t224508; 
(void)({ const Value t224509 = host4_87407; set(self, NM(155), t224509, SITE(142987)); t224509; });
(void)({ const Value t224510 = clock6_87408; set(self, NM(2457), t224510, SITE(142988)); t224510; });
(void)({ const double t224511 = 1.0; set(self, NM(395), Value(t224511), SITE(142989)); t224511; });
(void)({ const double t224512 = 1.0; set(self, NM(2188), Value(t224512), SITE(142990)); t224512; });
(void)({ const double t224513 = 0.0; set(self, NM(692), Value(t224513), SITE(142991)); t224513; });
(void)({ const Value t224514 = null; set(self, NM(83), t224514, SITE(142992)); t224514; });
(void)({ const Value t224515 = null; set(self, NM(907), t224515, SITE(142993)); t224515; });
(void)({ const double t224516 = (chance() * 3000.0); set(self, NM(72), Value(t224516), SITE(142994)); t224516; });
(void)({ const double t224517 = 0.0; set(self, NM(1520), Value(t224517), SITE(142995)); t224517; });
return self;
}
// build 135614
Value w15485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87448 = c[0]; 
(void)({ const Value t224661 = c2_87448; set(self, NM(3375), t224661, SITE(143149)); t224661; });

(void)({ const Value t224662 = f15486(Value(1.0), c2_87448); set(self, NM(404), t224662, SITE(143150)); t224662; });
(void)({ const double t224663 = 1.0; set(get(self, NM(404), SITE(143151)), NM(3508), Value(t224663), SITE(143152)); t224663; });
(void)({ const Value t224664 = TX(13609); set(get(self, NM(404), SITE(143153)), NM(3509), t224664, SITE(143154)); t224664; });
Value w_87452 = ({ const Value t224665 = c2_87448; invoke(t224665, NM(3486), SITE(143155), nullptr, uint32_t(0)); }); Value l_87453 = ({ const Value t224666[] = {Value(513.0)}; construct(global(NM(485), SITE(143156)), t224666, uint32_t(1)); });
{ double i_87466 = 0.0;
for (; (i_87466 < 513.0); (i_87466 = (i_87466 + 1.0))) {
{
double x_87467 = ((i_87466 / 256.0) - 1.0);
(void)({ const double t224668 = (std::tanh((1.5 * (x_87467 + ((0.1 * x_87467) * x_87467)))) / 1.5); put(l_87453, Value(i_87466), Value(t224668)); t224668; });
}
} }
(void)({ const Value t224669 = l_87453; set(w_87452, NM(456), t224669, SITE(143157)); t224669; });
Value n3_87454 = get(self, NM(404), SITE(143158));
for (Walk t224670(listed({f15487(TX(13483), Value(260.0), MISSING, MISSING, c2_87448), f15487(TX(13483), Value(220.0), MISSING, MISSING, c2_87448), w_87452, f15487(TX(13605), Value(1500.0), 0.8, 4.0, c2_87448), f15487(TX(13482), Value(4600.0), MISSING, MISSING, c2_87448), f15487(TX(13482), Value(5600.0), MISSING, MISSING, c2_87448)})); t224670.next();) { Value f3_87468 = t224670.now();
{
(void)({ const Value t224671 = n3_87454; ({ const Value t224672[] = {f3_87468}; invoke(t224671, NM(3386), SITE(143159), t224672, uint32_t(1)); }); });
(void)(n3_87454 = f3_87468);
}
}
(void)({ const Value t224673 = f15486(Value(0.0), c2_87448); set(self, NM(892), t224673, SITE(143160)); t224673; });
Value lev_87455 = f15486(({ const Value t224674[] = {Value(G.LEVEL6_4025)}; call(G.db3_4028, undefined, t224674, uint32_t(1)); }), c2_87448);
(void)({ const Value t224676 = f15487(TX(13482), element(({ Value t224675 = G.PLACE2_4026; element(t224675, get(self, NM(692), SITE(143161))); }), 1.0), MISSING, MISSING, c2_87448); set(self, NM(310), t224676, SITE(143162)); t224676; });
(void)({ const Value t224677 = lev_87455; ({ const Value t224678[] = {get(self, NM(310), SITE(143163))}; invoke(t224677, NM(3386), SITE(143164), t224678, uint32_t(1)); }); });
(void)({ const Value t224679 = get(self, NM(310), SITE(143165)); ({ const Value t224680[] = {get(self, NM(892), SITE(143166))}; invoke(t224679, NM(3386), SITE(143167), t224680, uint32_t(1)); }); });
(void)({ const Value t224681 = get(self, NM(892), SITE(143168)); ({ const Value t224682[] = {get(c2_87448, NM(3384), SITE(143169))}; invoke(t224681, NM(3386), SITE(143170), t224682, uint32_t(1)); }); });
(void)({ const Value t224683 = f15488(n3_87454, Value((-0.45)), c2_87448); ({ const Value t224684[] = {lev_87455}; invoke(t224683, NM(3386), SITE(143171), t224684, uint32_t(1)); }); });
for (Walk t224685(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t224685.next();) { const Value t224686 = listOf(t224685.now()); Value s2_87469 = element(t224686, 0.0); Value g_87470 = element(t224686, 1.0); Value p_87471 = element(t224686, 2.0);
{
Value d_87472 = ({ const Value t224687 = c2_87448; ({ const Value t224688[] = {Value(0.2)}; invoke(t224687, NM(3391), SITE(143172), t224688, uint32_t(1)); }); }); Value f3_87473 = f15487(TX(13482), Value(2800.0), MISSING, MISSING, c2_87448); Value e_87474 = f15486(g_87470, c2_87448);
(void)({ const Value t224689 = s2_87469; set(get(d_87472, NM(3392), SITE(143173)), NM(470), t224689, SITE(143174)); t224689; });
(void)({ const Value t224690 = n3_87454; ({ const Value t224691[] = {d_87472}; invoke(t224690, NM(3386), SITE(143175), t224691, uint32_t(1)); }); });
(void)({ const Value t224692 = d_87472; ({ const Value t224693[] = {f3_87473}; invoke(t224692, NM(3386), SITE(143176), t224693, uint32_t(1)); }); });
(void)({ const Value t224694 = f3_87473; ({ const Value t224695[] = {e_87474}; invoke(t224694, NM(3386), SITE(143177), t224695, uint32_t(1)); }); });
(void)({ const Value t224696 = f15488(e_87474, p_87471, c2_87448); ({ const Value t224697[] = {lev_87455}; invoke(t224696, NM(3386), SITE(143178), t224697, uint32_t(1)); }); });
}
}
(void)({ const Value t224698 = self; ({ const Value t224699[] = {Value(0.01)}; invoke(t224698, NM(335), SITE(143179), t224699, uint32_t(1)); }); });
return undefined;
}
// options 135690
Value w15490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87477 = c[0]; 
Value who4_87478 = get(get(self, NM(150), SITE(143208)), NM(877), SITE(143209));
(void)({ const Value t224721 = global(NM(2), SITE(143210)); ({ const Value t224722[] = {get(self, NM(150), SITE(143211)), o_87477}; invoke(t224721, NM(400), SITE(143212), t224722, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(150), SITE(143213)), NM(2193), SITE(143214)))) {
(void)({ const Value t224723 = self; invoke(t224723, NM(2242), SITE(143215), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t224724 = get(self, NM(2198), SITE(143216)); !truthy(t224724) ? t224724 : Value(!equal(who4_87478, get(get(self, NM(150), SITE(143217)), NM(877), SITE(143218)))); }))) {
(void)({ const Value t224725 = self; invoke(t224725, NM(539), SITE(143219), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 135783
Value w15510(const Call& c) { (void)c;     Value a2_87547 = c[0]; Value b_87548 = c[1]; 
return (({ Value t224878 = get(b_87548, NM(1010), SITE(143327)); less(t224878, get(a2_87547, NM(1010), SITE(143328)), 0); }) ? b_87548 : a2_87547);
}
// function 135837
Value w15531(const Call& c) { (void)c;     Value c2_87591 = c[0]; 
return (equal(Value(kindOf(c2_87591)), TX(1581)) ? c2_87591 : get(c2_87591, NM(1), SITE(143437)));
}
// function 136215
Value w15576(const Call& c) { (void)c;     Value v_87744 = c[0]; 
return Value(!equal(v_87744, ({ 0.0; undefined; })));
}
// screen 136521
Value w15588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87864 = c[0]; Value t_87865 = c[1]; Value X02_87866 = c[2]; Value Y02_87867 = c[3]; Value w_87868 = c[4]; Value h4_87869 = c[5]; 
(void)({ const Value t225869 = TX(13641); set(x_87864, NM(49), t225869, SITE(144185)); t225869; });
(void)({ const Value t225870 = G.INK8_4047; set(x_87864, NM(131), t225870, SITE(144186)); t225870; });
(void)({ const double t225871 = 2.0; set(x_87864, NM(135), Value(t225871), SITE(144187)); t225871; });
(void)({ const Value t225872 = x_87864; invoke(t225872, NM(132), SITE(144188), nullptr, uint32_t(0)); });
(void)({ const Value t225873 = x_87864; ({ const Value t225874[] = {X02_87866, Y02_87867, w_87868, h4_87869}; invoke(t225873, NM(227), SITE(144189), t225874, uint32_t(4)); }); });
(void)({ const Value t225875 = x_87864; invoke(t225875, NM(134), SITE(144190), nullptr, uint32_t(0)); });
(void)({ const Value t225876 = x_87864; invoke(t225876, NM(136), SITE(144191), nullptr, uint32_t(0)); });
(void)({ const Value t225877 = TX(13646); set(x_87864, NM(131), t225877, SITE(144192)); t225877; });
(void)({ const double t225878 = 0.8; set(x_87864, NM(135), Value(t225878), SITE(144193)); t225878; });
(void)({ const Value t225879 = x_87864; ({ const Value t225880[] = {add(X02_87866, Value(1.5)), add(Y02_87867, Value(1.5)), Value((num(w_87868) - 3.0)), Value((num(h4_87869) - 3.0))}; invoke(t225879, NM(332), SITE(144194), t225880, uint32_t(4)); }); });
if (!truthy(get(self, NM(1965), SITE(144195)))) {
return undefined;
}
Value a2_87870 = ({ const Value t225881 = G.U_107; ({ const Value t225882[] = {TX(4351), element(get(self, NM(38), SITE(144196)), 0.0)}; invoke(t225881, NM(266), SITE(144197), t225882, uint32_t(2)); }); }); Value b_87871 = ({ const Value t225883 = G.U_107; ({ const Value t225884[] = {TX(4212), element(get(self, NM(38), SITE(144198)), 1.0)}; invoke(t225883, NM(266), SITE(144199), t225884, uint32_t(2)); }); }); double one7_87872 = Jmax(num(a2_87870), num(b_87871)); Value tops2_87873 = (((one7_87872 / Jmin(num(a2_87870), num(b_87871))) < 2.2) ? listed({Value(one7_87872), Value(one7_87872)}) : listed({a2_87870, b_87871})); double max13_87874 = ({ Value t225888 = ({ const Value t225885 = get(get(self, NM(1965), SITE(144200)), NM(28), SITE(144201)); ({ const Value t225886[] = {Value((-1.0))}; invoke(t225885, NM(6), SITE(144202), t225886, uint32_t(1)); }); }); Jmax(num(t225888), num(({ const Value t225887 = get(get(self, NM(898), SITE(144203)), NM(1749), SITE(144204)); truthy(t225887) ? t225887 : Value(0.0); }))); }); double axis_87875 = (less(h4_87869, Value(56.0), 1) ? 13.0 : 3.0); Value x02_87876 = add(X02_87866, Value(6.0)); double y12_87877 = (num(add(Y02_87867, h4_87869)) - axis_87875); double H5_87878 = ((num(h4_87869) - (less(h4_87869, Value(56.0), 1) ? 29.0 : 23.0)) - axis_87875); Value P14_87879 = Value(function(w15589, "P14", 3, {x02_87876, w_87868, Value(max13_87874), Value(y12_87877), Value(H5_87878), tops2_87873}, 2));
double step3_87881 = ((max13_87874 > 9000.0) ? 3000.0 : ((max13_87874 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t225889 = TX(34); set(x_87864, NM(52), t225889, SITE(144205)); t225889; });
(void)({ const Value t225891 = ({ const Value t225890[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225890, uint32_t(2)); }); set(x_87864, NM(48), t225891, SITE(144206)); t225891; });
{ double r_87894 = step3_87881;
for (; (r_87894 < (max13_87874 * 0.97)); (void)(r_87894 = (r_87894 + step3_87881))) {
{
Value q2_87895 = element(({ const Value t225893[] = {Value(r_87894), Value(0.0), Value(0.0)}; call(P14_87879, undefined, t225893, uint32_t(3)); }), 0.0);
(void)({ const Value t225894 = TX(13647); set(x_87864, NM(49), t225894, SITE(144207)); t225894; });
(void)({ const Value t225895 = x_87864; ({ const Value t225896[] = {q2_87895, Value((y12_87877 - H5_87878)), Value(1.0), Value(H5_87878)}; invoke(t225895, NM(235), SITE(144208), t225896, uint32_t(4)); }); });
if ((axis_87875 > 5.0)) {
{
(void)({ const Value t225897 = get(G.C_113, NM(210), SITE(144209)); set(x_87864, NM(49), t225897, SITE(144210)); t225897; });
(void)({ const Value t225898 = x_87864; ({ const Value t225899[] = {add(Value((r_87894 / 1000.0)), TX(4737)), q2_87895, Value((y12_87877 + 9.0))}; invoke(t225898, NM(53), SITE(144211), t225899, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t225900 = TX(13648); set(x_87864, NM(49), t225900, SITE(144212)); t225900; });
(void)({ const Value t225901 = x_87864; ({ const Value t225902[] = {x02_87876, Value(y12_87877), Value((num(w_87868) - 12.0)), Value(1.0)}; invoke(t225901, NM(235), SITE(144213), t225902, uint32_t(4)); }); });
Value now3_87884 = f15592(get(self, NM(2054), SITE(144214))); Value was_87885 = (truthy(lengthOf(get(self, NM(1276), SITE(144216)), SITE(144217))) ? f15592(get(self, NM(1276), SITE(144215))) : Value(array()));
for (Walk t225903(listed({Value(1.0), Value(0.0)})); t225903.next();) { Value n3_87908 = t225903.now();
{
(void)f15591(({ const Value t225906 = ({ const Value t225904 = get(get(self, NM(1965), SITE(144218)), NM(28), SITE(144219)); ({ const Value t225905[] = {Value(function(w15595, "", 2, {self}, 2))}; invoke(t225904, NM(41), SITE(144220), t225905, uint32_t(1)); }); }); ({ const Value t225907[] = {Value(function(w15596, "", 1, {}, 2))}; invoke(t225906, NM(4), SITE(144221), t225907, uint32_t(1)); }); }), n3_87908, TX(13649), 1.0, x_87864, P14_87879);
if (truthy(lengthOf(was_87885, SITE(144222)))) {
(void)f15591(was_87885, n3_87908, (truthy(n3_87908) ? TX(13650) : TX(13651)), 1.0, x_87864, P14_87879);
}
(void)f15591(now3_87884, n3_87908, (truthy(n3_87908) ? get(G.C_113, NM(867), SITE(144223)) : get(G.C_113, NM(1469), SITE(144224))), 1.8, x_87864, P14_87879);
}
}
Value live3_87886 = ({ const Value t225908 = get(self, NM(1690), SITE(144225)); truthy(t225908) ? t225908 : Value(less(lengthOf(now3_87884, SITE(144226)), Value(4.0), 0)); }); Value best2_87887 = ({ const Value t225909 = listed({Value(0.0), Value(1.0)}); ({ const Value t225910[] = {Value(function(w15597, "", 1, {now3_87884}, 2))}; invoke(t225909, NM(41), SITE(144227), t225910, uint32_t(1)); }); }); Value say5_87888 = Value(function(w15599, "say5", 2, {live3_87886, t_87865, tops2_87873, best2_87887, x_87864, Y02_87867, self}, 2));
(void)({ const Value t225911[] = {Value(1.0), add(({ const Value t225912[] = {Value(0.0), add(X02_87866, Value(7.0))}; call(say5_87888, undefined, t225912, uint32_t(2)); }), Value(7.0))}; call(say5_87888, undefined, t225911, uint32_t(2)); });
(void)({ const Value t225913 = TX(32); set(x_87864, NM(52), t225913, SITE(144228)); t225913; });
(void)({ const Value t225914 = get(G.C_113, NM(210), SITE(144229)); set(x_87864, NM(49), t225914, SITE(144230)); t225914; });
(void)({ const Value t225916 = ({ const Value t225915[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t225915, uint32_t(2)); }); set(x_87864, NM(48), t225916, SITE(144231)); t225916; });
(void)({ const Value t225917 = x_87864; ({ const Value t225918[] = {(!truthy(live3_87886) ? TX(13652) : (equal(get(get(self, NM(2108), SITE(144234)), NM(9), SITE(144235)), TX(7982)) ? TX(26) : (less(get(t_87865, NM(57), SITE(144233)), Value(0.0), 1) ? glue({TX(13653), get(t_87865, NM(57), SITE(144232))}) : TX(13476)))), Value((num(add(X02_87866, w_87868)) - 7.0)), add(Y02_87867, Value(15.0))}; invoke(t225917, NM(53), SITE(144236), t225918, uint32_t(3)); }); });
if (!truthy(live3_87886)) {
for (Walk t225919(listed({Value(1.0), Value(0.0)})); t225919.next();) { Value n3_87922 = t225919.now();
{
Value p_87923 = ({ Arr* t225920 = array(2); spread(t225920, element(best2_87887, n3_87922)); t225920->push(n3_87922); const Value t225920r = call(P14_87879, undefined, t225920->a, uint32_t(t225920->n)); keep(t225920); t225920r; });
(void)({ const Value t225921 = get(G.C_113, NM(60), SITE(144237)); set(x_87864, NM(49), t225921, SITE(144238)); t225921; });
(void)({ const Value t225922 = x_87864; invoke(t225922, NM(132), SITE(144239), nullptr, uint32_t(0)); });
(void)({ const Value t225923 = x_87864; ({ Arr* t225924 = array(4); spread(t225924, p_87923); t225924->push(Value(2.1)); t225924->push(Value(0.0)); t225924->push(Value(G.TAU63_4045)); const Value t225924r = invoke(t225923, NM(146), SITE(144240), t225924->a, uint32_t(t225924->n)); keep(t225924); t225924r; }); });
(void)({ const Value t225925 = x_87864; invoke(t225925, NM(134), SITE(144241), nullptr, uint32_t(0)); });
if ((H5_87878 > 26.0)) {
{
(void)({ const Value t225927 = ({ const Value t225926[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225926, uint32_t(2)); }); set(x_87864, NM(48), t225927, SITE(144242)); t225927; });
(void)({ const Value t225928 = TX(34); set(x_87864, NM(52), t225928, SITE(144243)); t225928; });
(void)({ const Value t225929 = x_87864; ({ const Value t225930[] = {Value(toStr(element(element(best2_87887, n3_87922), 0.0))), Value(({ Value t225931 = element(p_87923, 0.0); Jmin(num(t225931), (num(add(X02_87866, w_87868)) - 16.0)); })), ({ Value t225936 = element(p_87923, 1.0); add(t225936, Value(((({ Value t225933 = element(p_87923, 1.0); less(t225933, element(({ Arr* t225932 = array(2); spread(t225932, element(best2_87887, (1.0 - num(n3_87922)))); t225932->push(Value((1.0 - num(n3_87922)))); const Value t225932r = call(P14_87879, undefined, t225932->a, uint32_t(t225932->n)); keep(t225932); t225932r; }), 1.0), 1); }) || (!truthy(n3_87922) && ({ Value t225935 = element(p_87923, 1.0); equal(t225935, element(({ Arr* t225934 = array(2); spread(t225934, element(best2_87887, 1.0)); t225934->push(Value(1.0)); const Value t225934r = call(P14_87879, undefined, t225934->a, uint32_t(t225934->n)); keep(t225934); t225934r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t225929, NM(53), SITE(144244), t225930, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_87865, NM(28), SITE(144245)), Value(200.0), 1) && less(get(t_87865, NM(1741), SITE(144246)), Value(0.0), 1))) {
{
(void)({ const Value t225937 = get(G.C_113, NM(60), SITE(144247)); set(x_87864, NM(49), t225937, SITE(144248)); t225937; });
for (Walk t225938(listed({Value(1.0), Value(0.0)})); t225938.next();) { Value n3_87924 = t225938.now();
{
(void)({ const Value t225939 = x_87864; invoke(t225939, NM(132), SITE(144249), nullptr, uint32_t(0)); });
(void)({ const Value t225940 = x_87864; ({ Arr* t225941 = array(4); spread(t225941, ({ const Value t225942[] = {get(t_87865, NM(28), SITE(144250)), (truthy(n3_87924) ? get(t_87865, NM(29), SITE(144251)) : get(t_87865, NM(1741), SITE(144252))), n3_87924}; call(P14_87879, undefined, t225942, uint32_t(3)); })); t225941->push(Value(2.0)); t225941->push(Value(0.0)); t225941->push(Value(G.TAU63_4045)); const Value t225941r = invoke(t225940, NM(146), SITE(144253), t225941->a, uint32_t(t225941->n)); keep(t225941); t225941r; }); });
(void)({ const Value t225943 = x_87864; invoke(t225943, NM(134), SITE(144254), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t225944 = TX(35); set(x_87864, NM(52), t225944, SITE(144255)); t225944; });
return undefined;
}
// drift 137499
Value w15663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_88396 = c[0]; Value v_88397 = c[1]; Value dt_88398 = c[2]; 
double m3_88399 = ((std::fabs(num(v_88397)) * 0.38) * num(dt_88398));
(void)({ const Value t227273 = self; const Value t227275 = get(t227273, NM(799), SITE(145452)); const Value t227276 = add(t227275, Value(Jmax((-m3_88399), Jmin(m3_88399, (num(to_88396) - num(get(self, NM(799), SITE(145453)))))))); set(t227273, NM(799), t227276, SITE(145454)); t227276; });
if ((std::fabs(num(get(self, NM(799), SITE(145455)))) < 0.0001)) {
(void)({ const double t227277 = 0.0; set(self, NM(799), Value(t227277), SITE(145456)); t227277; });
}
(void)({ const Value t227278 = get(self, NM(799), SITE(145457)); set(self, NM(820), t227278, SITE(145458)); t227278; });
return undefined;
}
// horn 138110
Value w15720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88566 = c[0]; 
if (truthy(({ const Value t227925 = ({ const Value t227924 = on13_88566; !truthy(t227924) ? t227924 : Value(!truthy(get(self, NM(2266), SITE(146160)))); }); !truthy(t227925) ? t227925 : get(self, NM(90), SITE(146161)); }))) {
(void)({ Value t227926 = get(self, NM(90), SITE(146162)); f1868(t227926, (truthy(get(self, NM(179), SITE(146163))) ? 1.0 : 0.0)); });
}
(void)({ const bool t227927 = !!truthy(on13_88566); set(self, NM(2266), Value(t227927), SITE(146164)); t227927; });
return undefined;
}
// name 138661
Value w15784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_88822 = c[0]; 
if (!truthy(code_88822)) {
return TX(26);
}
if (truthy(({ const Value t228795 = code_88822; ({ const Value t228796[] = {TX(25)}; invoke(t228795, NM(241), SITE(147270), t228796, uint32_t(1)); }); }))) {
return ({ const Value t228800 = ({ const Value t228798 = ({ const Value t228797[] = {code_88822}; call(G.codes_4108, undefined, t228797, uint32_t(1)); }); ({ const Value t228799[] = {Value(function(w15785, "", 1, {self}, 2))}; invoke(t228798, NM(41), SITE(147271), t228799, uint32_t(1)); }); }); ({ const Value t228801[] = {TX(13775)}; invoke(t228800, NM(42), SITE(147272), t228801, uint32_t(1)); }); });
}
if (equal(element(code_88822, 0.0), TX(555))) {
return ({ const Value t228808 = ({ Value t228805 = ({ const Value t228802 = self; invoke(t228802, NM(3576), SITE(147273), nullptr, uint32_t(0)); }); element(t228805, num(({ const Value t228803 = code_88822; ({ const Value t228804[] = {Value(1.0)}; invoke(t228803, NM(187), SITE(147274), t228804, uint32_t(1)); }); }))); }); truthy(t228808) ? t228808 : glue({TX(13776), Value((num(({ const Value t228806 = code_88822; ({ const Value t228807[] = {Value(1.0)}; invoke(t228806, NM(187), SITE(147275), t228807, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_88823 = num(element(code_88822, 1.0)); Value d_88824 = element(code_88822, 2.0);
return (truthy(element(listed({TX(13781), TX(13781), TX(13782), TX(13782)}), n3_88823)) ? glue({((n3_88823 < 2.0) ? TX(13777) : TX(13778)), TX(13779), (truthy(Jmod(n3_88823, 2.0)) ? (equal(d_88824, TX(1356)) ? TX(771) : TX(2544)) : (equal(d_88824, TX(1356)) ? TX(35) : TX(32)))}) : glue({TX(13780), Value((n3_88823 + 1.0)), d_88824}));
}
// constructor 138839
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_88883 = c[0]; 
(void)({ const Value t229004 = pad2_88883; set(self, NM(705), t229004, SITE(147463)); t229004; });
(void)({ const double t229005 = 1.0; set(self, NM(1366), Value(t229005), SITE(147464)); t229005; });
(void)({ const Value t229006 = Value(array()); set(self, NM(2586), t229006, SITE(147465)); t229006; });
(void)({ const double t229007 = 0.0; set(self, NM(798), Value(t229007), SITE(147466)); t229007; });
(void)({ const double t229009 = ({ const double t229008 = 0.0; set(self, NM(32), Value(t229008), SITE(147467)); t229008; }); set(self, NM(81), Value(t229009), SITE(147468)); t229009; });
(void)({ const Value t229010 = listed({Value(0.0), Value(0.0)}); set(self, NM(2288), t229010, SITE(147469)); t229010; });
(void)({ const Value t229011 = null; set(self, NM(57), t229011, SITE(147470)); t229011; });
(void)({ const double t229012 = 0.0; set(self, NM(123), Value(t229012), SITE(147471)); t229012; });
(void)({ const double t229013 = 0.0; set(self, NM(107), Value(t229013), SITE(147472)); t229013; });
return self;
}
// function 139984
Value w15920(const Call& c) { (void)c;   const Value car3_89119 = c.fn->held_()[0];  Value l_89120 = c[0]; 
return Value(({ Value t229448 = ({ const Value t229447 = get(car3_89119, NM(1863), SITE(147786)); truthy(t229447) ? t229447 : Value(0.0); }); less(t229448, get(l_89120, NM(6), SITE(147787)), 3); }));
}
// few 140314
Value w15950(const Call& c) { (void)c;     Value s2_89171 = c[0]; Value t229570 = c[1]; if (t229570.undef()) t229570 = Value(4.0); Value n3_89172 = t229570; 
return made(SHAPE(2233), {TX(2937), n3_89172, glue({TX(13816), n3_89172, TX(13817)})});
}
// quick 140321
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89180 = c[0]; 
Value c2_89181 = element(get(s2_89180, NM(1363), SITE(147883)), 0.0);
if (!truthy(c2_89181)) {
return ({ const Value t229580 = G.GOALS_4277; ({ const Value t229581[] = {s2_89180}; invoke(t229580, NM(1003), SITE(147884), t229581, uint32_t(1)); }); });
}
Value t_89182 = ({ const Value t229582[] = {Value((({ Value t229584 = ({ const Value t229583[] = {c2_89181}; call(G.expected_4222, undefined, t229583, uint32_t(1)); }); Jmin(num(t229584), f4384(c2_89181, undefined, undefined)); }) * 0.985))}; call(G.r2_4129, undefined, t229582, uint32_t(1)); });
return made(SHAPE(2236), {TX(2939), get(c2_89181, NM(78), SITE(147885)), t_89182, Value(1.0), glue({TX(13822), ({ const Value t229585[] = {t_89182}; call(G.sec4_4134, undefined, t229585, uint32_t(1)); }), TX(13823), ({ const Value t229586[] = {get(c2_89181, NM(78), SITE(147886))}; call(G.ours2_4152, undefined, t229586, uint32_t(1)); })})});
}
// ok 140379
Value w15973(const Call& c) { (void)c;     Value s2_89199 = c[0]; 
return Value((less(get(s2_89199, NM(18), SITE(147911)), Value(15.0), 1) && (Jmod(num(get(s2_89199, NM(1789), SITE(147912))), 2.0) == 0.0)));
}
// title 140390
Value w16003(const Call& c) { (void)c;      
return TX(13854);
}
// stop 140505
Value w16038(const Call& c) { (void)c;     Value why_89241 = c[0]; 
throw Thrown{({ const Value t229679[] = {why_89241}; construct(global(NM(1457), SITE(147977)), t229679, uint32_t(1)); })};
}
// hear 140534
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89254 = c[0]; Value id_89255 = c[1]; 
Value l_89256 = ({ const Value t229706 = get(s2_89254, NM(1654), SITE(147992)); ({ const Value t229707[] = {Value(function(w16046, "", 1, {id_89255}, 2))}; invoke(t229706, NM(326), SITE(147993), t229707, uint32_t(1)); }); });
(void)({ const Value t229708[] = {l_89256, TX(13871)}; call(G.need2_4289, undefined, t229708, uint32_t(2)); });
(void)({ const Value t229716 = ({ Arr* t229709 = array(1); spread(t229709, ({ const Value t229710[] = {({ Arr* t229711 = array(2); spread(t229711, get(l_89256, NM(1784), SITE(147994))); spread(t229711, ({ const Value t229714 = ({ const Value t229712 = get(get(l_89256, NM(898), SITE(147995)), NM(1801), SITE(147996)); ({ const Value t229713[] = {Value(function(w16047, "", 1, {}, 2))}; invoke(t229712, NM(4), SITE(147997), t229713, uint32_t(1)); }); }); ({ const Value t229715[] = {Value(function(w16048, "", 1, {}, 2))}; invoke(t229714, NM(41), SITE(147998), t229715, uint32_t(1)); }); })); Value{t229711}; })}; construct(global(NM(428), SITE(147999)), t229710, uint32_t(1)); })); Value{t229709}; }); set(l_89256, NM(1784), t229716, SITE(148000)); t229716; });
(void)({ const bool t229717 = true; set(l_89256, NM(3622), Value(t229717), SITE(148001)); t229717; });
return undefined;
}
// spray 140604
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89298 = c[0]; Value id_89299 = c[1]; Value v_89300 = c[2]; 
(void)({ const Value t229842[] = {s2_89298}; call(G.free2_4290, undefined, t229842, uint32_t(1)); });
Value c2_89301 = ({ const Value t229843[] = {s2_89298, id_89299}; call(G.own7_4226, undefined, t229843, uint32_t(2)); });
(void)({ const Value t229844[] = {({ const Value t229848 = ({ const Value t229845 = c2_89301; !truthy(t229845) ? t229845 : Value(!truthy(get(c2_89301, NM(1804), SITE(148111)))); }); !truthy(t229848) ? t229848 : Value(({ Value t229847 = get(c2_89301, NM(892), SITE(148112)); less(t229847, ({ const Value t229846[] = {s2_89298}; call(G.stamp2_4225, undefined, t229846, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t229844, uint32_t(2)); });
(void)({ const Value t229849[] = {(equal(Value(kindOf(v_89300)), TX(1581)) ? element(({ Value t229850 = G.PAINTS_1068; element(t229850, get(c2_89301, NM(78), SITE(148113))); }), v_89300) : (truthy(({ const Value t229856 = v_89300; ({ const Value t229857[] = {TX(4174)}; invoke(t229856, NM(325), SITE(148116), t229857, uint32_t(1)); }); })) ? ({ Value t229853 = G.WILD3_1071; element(t229853, ({ const Value t229851 = v_89300; ({ const Value t229852[] = {Value(2.0)}; invoke(t229851, NM(187), SITE(148114), t229852, uint32_t(1)); }); })); }) : ({ const Value t229854 = G.PLAIN3_1072; ({ const Value t229855[] = {Value(function(w16066, "", 1, {v_89300}, 2))}; invoke(t229854, NM(8), SITE(148115), t229855, uint32_t(1)); }); }))), TX(13888)}; call(G.need2_4289, undefined, t229849, uint32_t(2)); });
(void)({ const Value t229858[] = {Value(!equal(v_89300, ({ const Value t229859[] = {c2_89301}; call(G.coatOf_4212, undefined, t229859, uint32_t(1)); }))), TX(13889)}; call(G.need2_4289, undefined, t229858, uint32_t(2)); });
Value p_89302 = ({ const Value t229860[] = {get(c2_89301, NM(78), SITE(148117)), v_89300}; call(G.sprayPrice_4213, undefined, t229860, uint32_t(2)); }); Value n3_89303 = get(({ const Value t229861[] = {get(c2_89301, NM(78), SITE(148118)), v_89300}; call(G.paintOf2_1073, undefined, t229861, uint32_t(2)); }), NM(86), SITE(148119));
(void)({ const Value t229862[] = {s2_89298, p_89302}; call(G.cash_4292, undefined, t229862, uint32_t(2)); });
(void)f4379(s2_89298, Value((-num(p_89302))), TX(3894));
(void)({ const Value t229863 = v_89300; set(c2_89301, NM(990), t229863, SITE(148120)); t229863; });
(void)({ const Value t229864[] = {s2_89298, TX(13890), get(c2_89301, NM(78), SITE(148121)), n3_89303, listed({TX(3894), TX(4176)}), Value(6.0), Value(false)}; call(G.show2_4286, undefined, t229864, uint32_t(7)); });
(void)({ const Value t229865[] = {s2_89298, (truthy(({ const bool t229872 = equal(Value(kindOf(v_89300)), TX(86)); !t229872 ? Value(t229872) : ({ const Value t229870 = v_89300; ({ const Value t229871[] = {TX(4174)}; invoke(t229870, NM(325), SITE(148125), t229871, uint32_t(1)); }); }); })) ? glue({({ const Value t229866[] = {get(c2_89301, NM(78), SITE(148122))}; call(G.The_4154, undefined, t229866, uint32_t(1)); }), TX(13891), n3_89303, TX(13892)}) : glue({({ const Value t229867[] = {get(c2_89301, NM(78), SITE(148123))}; call(G.The_4154, undefined, t229867, uint32_t(1)); }), TX(13893), ({ const Value t229868 = n3_89303; invoke(t229868, NM(1872), SITE(148124), nullptr, uint32_t(0)); }), TX(13894), ({ const Value t229869[] = {p_89302}; call(G.money_4132, undefined, t229869, uint32_t(1)); }), TX(13895)}))}; call(G.note_4199, undefined, t229865, uint32_t(2)); });
return undefined;
}
// fits 141284
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value i_89516 = c[0]; 
return Value(equal(get(element(G.CARS3_4143, i_89516), NM(9), SITE(148833)), TX(2311)));
}
// partsText 141405
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value l_89551 = c[0]; 
return (less(lengthOf(l_89551, SITE(148898)), Value(1.0), 1) ? ({ const Value t230881[] = {({ const Value t230884 = ({ const Value t230882 = l_89551; ({ const Value t230883[] = {Value(function(w16155, "", 1, {}, 2))}; invoke(t230882, NM(41), SITE(148896), t230883, uint32_t(1)); }); }); ({ const Value t230885[] = {TX(2677)}; invoke(t230884, NM(42), SITE(148897), t230885, uint32_t(1)); }); })}; call(G.cap2_4196, undefined, t230881, uint32_t(1)); }) : TX(26));
}
// function 142409
Value w16238(const Call& c) { Globals& G = *now_; (void)c;     const Value t231581 = listOf(c[0]); Value k_89740 = element(t231581, 0.0); Value v_89741 = element(t231581, 1.0); 
return listed({({ const Value t231582[] = {k_89740}; call(G.cap2_4196, undefined, t231582, uint32_t(1)); }), ({ const Value t231583[] = {v_89741}; call(G.plus_4201, undefined, t231583, uint32_t(1)); })});
}
// function 142414
Value w16250(const Call& c) { (void)c;     Value x_89760 = c[0]; Value y_89761 = c[1]; 
return Value(({ double t231633 = f4383(y_89761); (t231633 - f4383(x_89760)); }));
}
// garage 142416
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89764 = c[0]; Value id_89765 = c[1]; 
Value g_89766 = Value(array());
if ((looseEqual(id_89765, null) || !truthy(({ const Value t231635[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231635, uint32_t(2)); })))) {
{
for (Walk t231636(get(s2_89764, NM(1363), SITE(149699))); t231636.next();) { Value c3_89774 = t231636.now();
(void)({ const Value t231637 = g_89766; ({ const Value t231638[] = {made(SHAPE(2285), {TX(2311), get(c3_89774, NM(78), SITE(149700)), c3_89774, ({ const Value t231639[] = {get(c3_89774, NM(78), SITE(149701))}; call(G.ours2_4152, undefined, t231639, uint32_t(1)); }), ({ const Value t231640[] = {c3_89774}; call(G.coatOf_4212, undefined, t231640, uint32_t(1)); }), (({ Value t231645 = get(c3_89774, NM(892), SITE(149712)); less(t231645, ({ const Value t231644[] = {s2_89764}; call(G.stamp2_4225, undefined, t231644, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t231642 = ({ const Value t231641 = get(c3_89774, NM(2042), SITE(149702)); !truthy(t231641) ? t231641 : Value(!truthy(get(c3_89774, NM(1423), SITE(149703)))); }); !truthy(t231642) ? t231642 : Value(!truthy(get(c3_89774, NM(1463), SITE(149704)))); })) ? TX(14316) : TX(3348)) : (truthy(get(c3_89774, NM(1804), SITE(149711))) ? TX(3349) : (truthy(get(c3_89774, NM(1818), SITE(149710))) ? ((less(get(c3_89774, NM(1780), SITE(149705)), Value(0.0), 1) && less(get(c3_89774, NM(1800), SITE(149706)), Value(0.0), 1)) ? TX(14317) : TX(14318)) : glue({get(({ Value t231643 = G.CARS3_4143; element(t231643, get(c3_89774, NM(78), SITE(149707))); }), NM(368), SITE(149708)), TX(2582), get(c3_89774, NM(1423), SITE(149709)), TX(14319)})))), listed({({ const Value t231646[] = {TX(14320), (equal(({ Value t231648; t231648 = ({ const Value t231649 = get(c3_89774, NM(1804), SITE(149715)); if (t231649.none()) goto L231647; get(t231649, NM(140), SITE(149716)); }); L231647: t231648; }), TX(2562)) ? listed({TX(1091), Value(toStr(get(c3_89774, NM(1), SITE(149713))))}) : listed({TX(178), get(c3_89774, NM(1), SITE(149714))}))}; call(G.go_4342, undefined, t231646, uint32_t(2)); })})})}; invoke(t231637, NM(5), SITE(149717), t231638, uint32_t(1)); }); });
}
(void)({ const Value t231650 = g_89766; ({ const Value t231651[] = {made(SHAPE(2286), {Value(1.0), TX(14321), ({ const Value t231660 = ({ const Value t231658 = ({ const Value t231656 = ({ const Value t231654 = ({ const Value t231652 = global(NM(2), SITE(149718)); ({ const Value t231653[] = {G.GEAR_4227}; invoke(t231652, NM(415), SITE(149719), t231653, uint32_t(1)); }); }); ({ const Value t231655[] = {Value(function(w16254, "", 1, {s2_89764}, 2))}; invoke(t231654, NM(4), SITE(149720), t231655, uint32_t(1)); }); }); ({ const Value t231657[] = {Value(function(w16255, "", 1, {}, 2))}; invoke(t231656, NM(41), SITE(149721), t231657, uint32_t(1)); }); }); ({ const Value t231659[] = {TX(2677)}; invoke(t231658, NM(42), SITE(149722), t231659, uint32_t(1)); }); }); truthy(t231660) ? t231660 : TX(14322); }), ({ const Value t231665 = ({ const Value t231663 = ({ const Value t231661 = global(NM(2), SITE(149723)); ({ const Value t231662[] = {G.GEAR_4227}; invoke(t231661, NM(415), SITE(149724), t231662, uint32_t(1)); }); }); ({ const Value t231664[] = {Value(function(w16256, "", 1, {s2_89764}, 2))}; invoke(t231663, NM(4), SITE(149725), t231664, uint32_t(1)); }); }); ({ const Value t231666[] = {Value(function(w16257, "", 1, {}, 2))}; invoke(t231665, NM(41), SITE(149726), t231666, uint32_t(1)); }); })})}; invoke(t231650, NM(5), SITE(149727), t231651, uint32_t(1)); }); });
(void)({ const Value t231667 = g_89766; ({ Arr* t231668 = array(1); spread(t231668, ({ const Value t231669 = G.W5_4348; ({ const Value t231670[] = {s2_89764}; invoke(t231669, NM(836), SITE(149728), t231670, uint32_t(1)); }); })); const Value t231668r = invoke(t231667, NM(5), SITE(149729), t231668->a, uint32_t(t231668->n)); keep(t231668); t231668r; }); });
if (!truthy(lengthOf(get(s2_89764, NM(1363), SITE(149730)), SITE(149731)))) {
(void)({ const Value t231671 = g_89766; ({ const Value t231672[] = {made(SHAPE(634), {TX(14323), TX(14324), listed({({ const Value t231673[] = {TX(1791), listed({TX(3344)})}; call(G.go_4342, undefined, t231673, uint32_t(2)); })})})}; invoke(t231671, NM(942), SITE(149732), t231672, uint32_t(1)); }); });
}
return made(SHAPE(2287), {TX(178), TX(14325), g_89766, G.SCREENS_4344});
}
}
if (truthy(get(({ const Value t231674[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231674, uint32_t(2)); }), NM(1818), SITE(149733)))) {
return ({ const Value t231675 = G.W5_4348; ({ const Value t231676[] = {s2_89764, ({ const Value t231677[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231677, uint32_t(2)); })}; invoke(t231675, NM(1794), SITE(149734), t231676, uint32_t(2)); }); });
}
if (equal(({ Value t231679; t231679 = ({ const Value t231681 = get(({ const Value t231680[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231680, uint32_t(2)); }), NM(1804), SITE(149735)); if (t231681.none()) goto L231678; get(t231681, NM(140), SITE(149736)); }); L231678: t231679; }), TX(2562))) {
return ({ const Value t231682 = G.W5_4348; ({ const Value t231683[] = {s2_89764, Value(toStr(id_89765))}; invoke(t231682, NM(1793), SITE(149737), t231683, uint32_t(2)); }); });
}
Value c2_89767 = ({ const Value t231684[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231684, uint32_t(2)); }); Value k_89768 = ({ Value t231685 = G.CARS3_4143; element(t231685, get(c2_89767, NM(78), SITE(149738))); }); Value heard_89769 = ({ const Value t231686 = get(c2_89767, NM(1801), SITE(149739)); ({ const Value t231687[] = {Value(function(w16258, "", 1, {}, 2))}; invoke(t231686, NM(4), SITE(149740), t231687, uint32_t(1)); }); }); bool away3_89770 = ({ Value t231689 = get(c2_89767, NM(892), SITE(149741)); less(t231689, ({ const Value t231688[] = {s2_89764}; call(G.stamp2_4225, undefined, t231688, uint32_t(1)); }), 1); }); Value jobs_89771 = ({ const Value t231695 = ({ Arr* t231690 = array(8); spread(t231690, ({ const Value t231693 = ({ const Value t231691 = heard_89769; ({ const Value t231692[] = {Value(function(w16259, "", 1, {}, 2))}; invoke(t231691, NM(4), SITE(149742), t231692, uint32_t(1)); }); }); ({ const Value t231694[] = {Value(function(w16260, "", 1, {}, 2))}; invoke(t231693, NM(41), SITE(149743), t231694, uint32_t(1)); }); })); t231690->push(TX(2964)); t231690->push(TX(2955)); t231690->push(TX(2954)); t231690->push(TX(235)); t231690->push(TX(2548)); spread(t231690, (truthy(get(k_89768, NM(1807), SITE(149744))) ? listed({TX(2546)}) : Value(array()))); spread(t231690, (less(get(c2_89767, NM(31), SITE(149745)), Value(80.0), 0) ? listed({TX(1430)}) : Value(array()))); Value{t231690}; }); ({ const Value t231696[] = {Value(function(w16261, "", 1, {c2_89767, k_89768}, 2))}; invoke(t231695, NM(4), SITE(149746), t231696, uint32_t(1)); }); });
(void)({ const Value t231697 = g_89766; ({ const Value t231698[] = {made(SHAPE(634), {TX(14273), (truthy(lengthOf(heard_89769, SITE(149750))) ? ({ const Value t231701 = ({ const Value t231699 = heard_89769; ({ const Value t231700[] = {Value(function(w16262, "", 1, {s2_89764, c2_89767}, 2))}; invoke(t231699, NM(41), SITE(149747), t231700, uint32_t(1)); }); }); ({ const Value t231702[] = {TX(183)}; invoke(t231701, NM(42), SITE(149748), t231702, uint32_t(1)); }); }) : (truthy(get(c2_89767, NM(1813), SITE(149749))) ? TX(14326) : TX(14327))), listed({({ const Value t231703[] = {TX(14328), listed({TX(1278), get(c2_89767, NM(1), SITE(149751))}), made(SHAPE(640), {Value(1.0), (less(({ const Value t231704 = get(c2_89767, NM(1863), SITE(149752)); truthy(t231704) ? t231704 : Value(0.0); }), Value(70.0), 3) ? TX(14329) : TX(14330)), (truthy(({ const bool t231705 = away3_89770; t231705 ? Value(t231705) : get(c2_89767, NM(1804), SITE(149753)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231703, uint32_t(3)); }), ({ const Value t231706[] = {TX(14331), listed({TX(2249), get(c2_89767, NM(1), SITE(149754)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14332), (truthy(({ const bool t231707 = away3_89770; t231707 ? Value(t231707) : get(c2_89767, NM(1804), SITE(149755)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231706, uint32_t(3)); }), ({ const Value t231708[] = {TX(14333), listed({TX(2249), get(c2_89767, NM(1), SITE(149756)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14334), (truthy(({ const bool t231709 = away3_89770; t231709 ? Value(t231709) : get(c2_89767, NM(1804), SITE(149757)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231708, uint32_t(3)); }), ({ const Value t231710[] = {TX(2725), listed({TX(2553), get(c2_89767, NM(1), SITE(149758))}), made(SHAPE(642), {Value(200.0), Value(1.0), TX(14335), (truthy(({ const Value t231711[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231711, uint32_t(2)); })) ? TX(26) : TX(2862))})}; call(G.ch_4341, undefined, t231710, uint32_t(3)); })})})}; invoke(t231697, NM(5), SITE(149759), t231698, uint32_t(1)); }); });
if (truthy(({ const Value t231714 = ({ const Value t231712[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231712, uint32_t(2)); }); !truthy(t231714) ? t231714 : ({ const Value t231713[] = {get(c2_89767, NM(78), SITE(149760))}; call(G.roadable_4209, undefined, t231713, uint32_t(1)); }); }))) {
(void)({ const Value t231715 = g_89766; ({ const Value t231716[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(2723), listed({TX(2607), get(c2_89767, NM(1), SITE(149761))}), (less(get(c2_89767, NM(1463), SITE(149762)), Value(800.0), 0) ? TX(14336) : TX(14337))})})})}; invoke(t231715, NM(5), SITE(149763), t231716, uint32_t(1)); }); });
}
if (truthy(get(c2_89767, NM(1804), SITE(149764)))) {
(void)({ const Value t231717 = g_89766; ({ const Value t231718[] = {made(SHAPE(634), {TX(2694), glue({({ const Value t231724 = ({ Value t231720; t231720 = ({ const Value t231722 = ({ Value t231721 = G.JOBS_4283; element(t231721, get(get(c2_89767, NM(1804), SITE(149765)), NM(140), SITE(149766))); }); if (t231722.none()) goto L231719; get(t231722, NM(18), SITE(149767)); }); L231719: t231720; }); truthy(t231724) ? t231724 : get(({ Value t231723 = G.FAULTS_4159; element(t231723, get(get(c2_89767, NM(1804), SITE(149768)), NM(140), SITE(149769))); }), NM(18), SITE(149770)); }), TX(2582), get(get(c2_89767, NM(1804), SITE(149771)), NM(37), SITE(149772)), TX(2772), (less(get(get(c2_89767, NM(1804), SITE(149773)), NM(37), SITE(149774)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2684)}), listed({({ const Value t231725[] = {TX(2685), listed({TX(2686), get(c2_89767, NM(1), SITE(149775))}), made(SHAPE(2289), {Value(1.0)})}; call(G.ch_4341, undefined, t231725, uint32_t(3)); })})})}; invoke(t231717, NM(5), SITE(149776), t231718, uint32_t(1)); }); });
}
(void)({ const Value t231726 = g_89766; ({ Arr* t231727 = array(1); spread(t231727, ({ const Value t231728 = G.W5_4348; ({ const Value t231729[] = {s2_89764, c2_89767}; invoke(t231728, NM(826), SITE(149777), t231729, uint32_t(2)); }); })); const Value t231727r = invoke(t231726, NM(5), SITE(149778), t231727->a, uint32_t(t231727->n)); keep(t231727); t231727r; }); });
for (Walk t231730(jobs_89771); t231730.next();) { Value j_89784 = t231730.now();
{
Value w_89785 = ({ const Value t231735 = ({ const Value t231733 = ({ const Value t231731 = global(NM(2), SITE(149779)); ({ const Value t231732[] = {G.HANDS_4167}; invoke(t231731, NM(415), SITE(149780), t231732, uint32_t(1)); }); }); ({ const Value t231734[] = {Value(function(w16263, "", 1, {s2_89764, c2_89767, j_89784}, 2))}; invoke(t231733, NM(41), SITE(149781), t231734, uint32_t(1)); }); }); ({ const Value t231736[] = {Value(function(w16264, "", 1, {}, 2))}; invoke(t231735, NM(4), SITE(149782), t231736, uint32_t(1)); }); });
(void)({ const Value t231737 = g_89766; ({ const Value t231738[] = {made(SHAPE(2290), {Value(1.0), glue({TX(14338), ({ const Value t231739[] = {({ const Value t231740 = global(NM(39), SITE(149783)); ({ Arr* t231741 = array(1); spread(t231741, ({ const Value t231742 = w_89785; ({ const Value t231743[] = {Value(function(w16265, "", 1, {}, 2))}; invoke(t231742, NM(41), SITE(149784), t231743, uint32_t(1)); }); })); const Value t231741r = invoke(t231740, NM(251), SITE(149785), t231741->a, uint32_t(t231741->n)); keep(t231741); t231741r; }); })}; call(G.money_4132, undefined, t231739, uint32_t(1)); })}), ({ const Value t231747 = ({ Value t231745; t231745 = ({ const Value t231746 = element(G.JOBS_4283, j_89784); if (t231746.none()) goto L231744; get(t231746, NM(18), SITE(149786)); }); L231744: t231745; }); truthy(t231747) ? t231747 : get(element(G.FAULTS_4159, j_89784), NM(18), SITE(149787)); }), glue({({ const Value t231751 = ({ Value t231749; t231749 = ({ const Value t231750 = element(G.JOBS_4283, j_89784); if (t231750.none()) goto L231748; get(t231750, NM(3627), SITE(149788)); }); L231748: t231749; }); truthy(t231751) ? t231751 : get(element(G.FAULTS_4159, j_89784), NM(99), SITE(149789)); }), (({ Value t231756 = ({ const Value t231752 = global(NM(39), SITE(149790)); ({ Arr* t231753 = array(1); spread(t231753, ({ const Value t231754 = w_89785; ({ const Value t231755[] = {Value(function(w16266, "", 1, {}, 2))}; invoke(t231754, NM(41), SITE(149791), t231755, uint32_t(1)); }); })); const Value t231753r = invoke(t231752, NM(251), SITE(149792), t231753->a, uint32_t(t231753->n)); keep(t231753); t231753r; }); }); less(t231756, Value(f4383(c2_89767)), 1); }) ? glue({TX(14339)}) : TX(26))}), ({ const Value t231757 = w_89785; ({ const Value t231758[] = {Value(function(w16267, "", 1, {c2_89767, j_89784}, 2))}; invoke(t231757, NM(41), SITE(149793), t231758, uint32_t(1)); }); })})}; invoke(t231737, NM(5), SITE(149794), t231738, uint32_t(1)); }); });
}
}
(void)({ const Value t231759 = g_89766; ({ const Value t231760[] = {made(SHAPE(2290), {Value(1.0), glue({Value(Jround(num(get(get(c2_89767, NM(1824), SITE(149795)), NM(37), SITE(149796))))), TX(14340)}), TX(14194), glue({get(({ Value t231761 = G.TYRES2_4157; element(t231761, get(get(c2_89767, NM(1824), SITE(149797)), NM(9), SITE(149798))); }), NM(18), SITE(149799)), TX(2621)}), ({ Arr* t231762 = array(2); spread(t231762, ({ const Value t231763 = get(c2_89767, NM(836), SITE(149800)); ({ const Value t231764[] = {Value(function(w16268, "", 2, {c2_89767}, 2))}; invoke(t231763, NM(41), SITE(149801), t231764, uint32_t(1)); }); })); spread(t231762, ({ const Value t231766 = ({ const Value t231765[] = {get(c2_89767, NM(78), SITE(149802))}; call(G.kindsFor_4158, undefined, t231765, uint32_t(1)); }); ({ const Value t231767[] = {Value(function(w16269, "", 1, {c2_89767}, 2))}; invoke(t231766, NM(41), SITE(149803), t231767, uint32_t(1)); }); })); Value{t231762}; })})}; invoke(t231759, NM(5), SITE(149804), t231760, uint32_t(1)); }); });
{
Value l_89795 = ({ const Value t231768[] = {get(c2_89767, NM(78), SITE(149805))}; call(G.hornsFor_4240, undefined, t231768, uint32_t(1)); }); Value now3_89796 = ({ const Value t231769[] = {({ const Value t231770[] = {c2_89767}; call(G.hornOf_4239, undefined, t231770, uint32_t(1)); })}; call(G.hornAt_4238, undefined, t231769, uint32_t(1)); }); Value off3_89797 = (truthy(({ const bool t231771 = away3_89770; t231771 ? Value(t231771) : get(c2_89767, NM(1804), SITE(149806)); })) ? TX(2631) : TX(26));
if (truthy(lengthOf(l_89795, SITE(149807)))) {
(void)({ const Value t231772 = g_89766; ({ const Value t231773[] = {made(SHAPE(2290), {Value(1.0), (truthy(now3_89796) ? get(now3_89796, NM(18), SITE(149808)) : get(({ const Value t231774[] = {get(c2_89767, NM(78), SITE(149809))}; call(G.builtHorn_4241, undefined, t231774, uint32_t(1)); }), NM(18), SITE(149810))), TX(14341), (truthy(now3_89796) ? get(now3_89796, NM(451), SITE(149811)) : get(({ const Value t231775[] = {get(c2_89767, NM(78), SITE(149812))}; call(G.builtHorn_4241, undefined, t231775, uint32_t(1)); }), NM(60), SITE(149813))), ({ Arr* t231776 = array(2); spread(t231776, (truthy(now3_89796) ? listed({({ const Value t231777[] = {glue({TX(14342), ({ const Value t231778[] = {get(now3_89796, NM(18), SITE(149814))}; call(G.low6_4197, undefined, t231778, uint32_t(1)); })}), listed({TX(14343), get(c2_89767, NM(1), SITE(149815))}), made(SHAPE(2291), {get(now3_89796, NM(86), SITE(149816)), TX(14344), off3_89797})}; call(G.ch_4341, undefined, t231777, uint32_t(3)); })}) : Value(array()))); spread(t231776, ({ const Value t231783 = ({ const Value t231781 = ({ const Value t231779 = l_89795; ({ const Value t231780[] = {Value(function(w16270, "", 1, {now3_89796}, 2))}; invoke(t231779, NM(4), SITE(149817), t231780, uint32_t(1)); }); }); ({ const Value t231782[] = {Value(function(w16271, "", 2, {s2_89764}, 2))}; invoke(t231781, NM(21), SITE(149818), t231782, uint32_t(1)); }); }); ({ const Value t231784[] = {Value(function(w16272, "", 1, {s2_89764, c2_89767, off3_89797}, 2))}; invoke(t231783, NM(41), SITE(149819), t231784, uint32_t(1)); }); })); Value{t231776}; })})}; invoke(t231772, NM(5), SITE(149820), t231773, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_89767, NM(1842), SITE(149821)))) {
(void)({ const Value t231785 = g_89766; ({ const Value t231786[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(14345), listed({TX(3894), get(c2_89767, NM(1), SITE(149822))}), glue({TX(14346), get(({ const Value t231787[] = {get(c2_89767, NM(78), SITE(149823)), ({ const Value t231788[] = {c2_89767}; call(G.coatOf_4212, undefined, t231788, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t231787, uint32_t(2)); }), NM(86), SITE(149824)), TX(14347), ({ const Value t231789[] = {({ const Value t231790[] = {get(c2_89767, NM(78), SITE(149825)), TX(1325)}; call(G.sprayPrice_4213, undefined, t231790, uint32_t(2)); })}; call(G.money_4132, undefined, t231789, uint32_t(1)); }), TX(2621)}), (truthy(({ const bool t231791 = away3_89770; t231791 ? Value(t231791) : get(c2_89767, NM(1804), SITE(149826)); })) ? TX(2631) : TX(26))})})})}; invoke(t231785, NM(5), SITE(149827), t231786, uint32_t(1)); }); });
}
(void)({ const Value t231792 = g_89766; ({ const Value t231793[] = {made(SHAPE(2286), {Value(1.0), TX(14348), (equal(get(c2_89767, NM(1811), SITE(149829)), Value(1.0)) ? TX(14349) : glue({TX(14350), (less(get(c2_89767, NM(1811), SITE(149828)), Value(1.0), 0) ? TX(13930) : TX(13931)), TX(2621)})), ({ Arr* t231794 = array(3); spread(t231794, (!equal(get(k_89768, NM(9), SITE(149832)), TX(1142)) ? ({ const Value t231797 = ({ const Value t231795 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t231796[] = {Value(function(w16273, "", 1, {c2_89767}, 2))}; invoke(t231795, NM(4), SITE(149830), t231796, uint32_t(1)); }); }); ({ const Value t231798[] = {Value(function(w16274, "", 1, {c2_89767, k_89768, Value(away3_89770)}, 2))}; invoke(t231797, NM(447), SITE(149831), t231798, uint32_t(1)); }); }) : Value(array()))); spread(t231794, ({ const Value t231803 = ({ const Value t231801 = ({ const Value t231799 = global(NM(2), SITE(149833)); ({ const Value t231800[] = {G.PARTS2_4294}; invoke(t231799, NM(415), SITE(149834), t231800, uint32_t(1)); }); }); ({ const Value t231802[] = {Value(function(w16276, "", 1, {c2_89767}, 2))}; invoke(t231801, NM(4), SITE(149835), t231802, uint32_t(1)); }); }); ({ const Value t231804[] = {Value(function(w16277, "", 1, {c2_89767}, 2))}; invoke(t231803, NM(41), SITE(149836), t231804, uint32_t(1)); }); })); spread(t231794, (truthy(get(get(c2_89767, NM(506), SITE(149840)), NM(1918), SITE(149841))) ? listed({({ const Value t231805[] = {TX(14351), listed({TX(795), get(c2_89767, NM(1), SITE(149837))}), made(SHAPE(639), {Value(90.0), glue({Value(Jround(((num(({ const Value t231806 = get(c2_89767, NM(643), SITE(149838)); truthy(t231806) ? t231806 : Value(0.0); })) / 5.0) * 100.0))), TX(14352)}), (less(get(c2_89767, NM(643), SITE(149839)), Value(5.0), 3) ? TX(13951) : TX(26))})}; call(G.ch_4341, undefined, t231805, uint32_t(3)); })}) : Value(array()))); Value{t231794}; })})}; invoke(t231792, NM(5), SITE(149842), t231793, uint32_t(1)); }); });
(void)({ const Value t231807 = g_89766; ({ const Value t231808[] = {made(SHAPE(2286), {Value(1.0), TX(14353), (!truthy(get(c2_89767, NM(557), SITE(149856))) ? TX(14354) : (truthy(({ const Value t231812 = get(get(c2_89767, NM(557), SITE(149849)), NM(2201), SITE(149850)); truthy(t231812) ? t231812 : Value(((!truthy(get(get(c2_89767, NM(557), SITE(149851)), NM(2201), SITE(149852))) && !truthy(get(get(c2_89767, NM(557), SITE(149853)), NM(1220), SITE(149854)))) && ({ Value t231811 = get(c2_89767, NM(1813), SITE(149855)); equal(t231811, ({ const Value t231810[] = {s2_89764}; call(G.stamp2_4225, undefined, t231810, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_89767, NM(557), SITE(149845)), NM(1220), SITE(149846))) ? (equal(get(get(c2_89767, NM(557), SITE(149843)), NM(107), SITE(149844)), TX(13798)) ? TX(14355) : TX(14356)) : TX(14357)) : glue({({ const Value t231809[] = {get(get(c2_89767, NM(557), SITE(149847)), NM(107), SITE(149848))}; call(G.cap2_4196, undefined, t231809, uint32_t(1)); }), TX(14358)}))), (equal(get(k_89768, NM(9), SITE(149858)), TX(1142)) ? Value(array()) : ({ const Value t231813 = listed({TX(13798), TX(13474)}); ({ const Value t231814[] = {Value(function(w16278, "", 1, {s2_89764, c2_89767}, 2))}; invoke(t231813, NM(447), SITE(149857), t231814, uint32_t(1)); }); }))})}; invoke(t231807, NM(5), SITE(149859), t231808, uint32_t(1)); }); });
if (truthy(({ const Value t231815 = get(get(c2_89767, NM(506), SITE(149860)), NM(1918), SITE(149861)); truthy(t231815) ? t231815 : get(get(c2_89767, NM(506), SITE(149862)), NM(1803), SITE(149863)); }))) {
(void)({ const Value t231816 = g_89766; ({ const Value t231817[] = {made(SHAPE(2271), {TX(14210), TX(14359), ({ const Value t231818[] = {c2_89767}; call(G.tuneLimits_4317, undefined, t231818, uint32_t(1)); }), ({ const Value t231819[] = {s2_89764, c2_89767}; call(G.dials_4330, undefined, t231819, uint32_t(2)); })})}; invoke(t231816, NM(5), SITE(149864), t231817, uint32_t(1)); }); });
}
Value et_89772 = ({ const Value t231820[] = {c2_89767}; call(G.expected_4222, undefined, t231820, uint32_t(1)); }); Value miss_89773 = ({ const Value t231821 = listed({TX(2803), TX(2802), TX(2805), TX(2804), TX(2806)}); ({ const Value t231822[] = {Value(function(w16280, "", 1, {c2_89767}, 2))}; invoke(t231821, NM(4), SITE(149865), t231822, uint32_t(1)); }); });
if (truthy(({ const Value t231823 = listed({TX(2311)}); ({ const Value t231824[] = {get(k_89768, NM(9), SITE(149866))}; invoke(t231823, NM(241), SITE(149867), t231824, uint32_t(1)); }); }))) {
(void)({ const Value t231825 = g_89766; ({ const Value t231826[] = {made(SHAPE(2286), {Value(1.0), TX(14360), glue({TX(14361), ({ const Value t231827[] = {et_89772}; call(G.sec4_4134, undefined, t231827, uint32_t(1)); }), TX(2582), ({ const Value t231834 = ({ const Value t231832 = ({ const Value t231830 = ({ const Value t231828 = global(NM(2), SITE(149868)); ({ const Value t231829[] = {get(c2_89767, NM(1915), SITE(149869))}; invoke(t231828, NM(415), SITE(149870), t231829, uint32_t(1)); }); }); ({ const Value t231831[] = {Value(function(w16281, "", 1, {}, 2))}; invoke(t231830, NM(41), SITE(149871), t231831, uint32_t(1)); }); }); ({ const Value t231833[] = {TX(2677)}; invoke(t231832, NM(42), SITE(149872), t231833, uint32_t(1)); }); }); truthy(t231834) ? t231834 : TX(14362); })}), ({ const Value t231835 = miss_89773; ({ const Value t231836[] = {Value(function(w16282, "", 1, {c2_89767}, 2))}; invoke(t231835, NM(41), SITE(149873), t231836, uint32_t(1)); }); })})}; invoke(t231825, NM(5), SITE(149874), t231826, uint32_t(1)); }); });
}
if (truthy(get(c2_89767, NM(1955), SITE(149875)))) {
(void)({ const Value t231837 = g_89766; ({ const Value t231838[] = {made(SHAPE(634), {TX(2729), G.NOTYOURS_4326, Value(array())})}; invoke(t231837, NM(5), SITE(149876), t231838, uint32_t(1)); }); });
} else {
(void)({ const Value t231839 = g_89766; ({ const Value t231840[] = {made(SHAPE(2290), {Value(1.0), ({ const Value t231841[] = {({ const Value t231842[] = {c2_89767, ({ const Value t231843[] = {c2_89767}; call(G.dealer_4249, undefined, t231843, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231842, uint32_t(2)); })}; call(G.money_4132, undefined, t231841, uint32_t(1)); }), TX(2729), ({ const Value t231853 = ({ const Value t231851 = listed({(less(({ const Value t231849[] = {c2_89767}; call(G.told2_4248, undefined, t231849, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14363), ({ const Value t231844[] = {Value(({ Value t231848 = ({ const Value t231845[] = {c2_89767, ({ const Value t231846[] = {c2_89767}; call(G.dealer_4249, undefined, t231846, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231845, uint32_t(2)); }); (num(t231848) - num(({ const Value t231847[] = {c2_89767, Value(0.76)}; call(G.ofWorth_4251, undefined, t231847, uint32_t(2)); }))); }))}; call(G.money_4132, undefined, t231844, uint32_t(1)); }), TX(2621)}) : TX(26)), (truthy(({ const Value t231850[] = {c2_89767}; call(G.hornOf_4239, undefined, t231850, uint32_t(1)); })) ? TX(14364) : TX(26))}); ({ const Value t231852[] = {global(NM(476), SITE(149877))}; invoke(t231851, NM(4), SITE(149878), t231852, uint32_t(1)); }); }); ({ const Value t231854[] = {TX(183)}; invoke(t231853, NM(42), SITE(149879), t231854, uint32_t(1)); }); }), listed({({ const Value t231855[] = {TX(14365), listed({TX(4302), get(c2_89767, NM(1), SITE(149880))}), made(SHAPE(2254), {({ const Value t231856[] = {c2_89767, ({ const Value t231857[] = {c2_89767}; call(G.dealer_4249, undefined, t231857, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231856, uint32_t(2)); }), TX(14366), (truthy(({ const bool t231858 = away3_89770; t231858 ? Value(t231858) : get(c2_89767, NM(1804), SITE(149881)); })) ? TX(13906) : TX(26))})}; call(G.ch_4341, undefined, t231855, uint32_t(3)); }), ({ const Value t231859[] = {TX(14367), listed({TX(14368), get(c2_89767, NM(1), SITE(149882))}), made(SHAPE(639), {Value(40.0), glue({TX(14369), ({ const Value t231863 = ({ const Value t231861 = ({ const Value t231860[] = {c2_89767}; call(G.advert_4250, undefined, t231860, uint32_t(1)); }); ({ const Value t231862[] = {Value(function(w16283, "", 1, {c2_89767}, 2))}; invoke(t231861, NM(41), SITE(149883), t231862, uint32_t(1)); }); }); ({ const Value t231864[] = {TX(3231)}; invoke(t231863, NM(42), SITE(149884), t231864, uint32_t(1)); }); }), TX(14370)}), (truthy(get(c2_89767, NM(1850), SITE(149886))) ? TX(2645) : (truthy(({ const bool t231865 = away3_89770; t231865 ? Value(t231865) : get(c2_89767, NM(1804), SITE(149885)); })) ? TX(13906) : TX(26)))})}; call(G.ch_4341, undefined, t231859, uint32_t(3)); })})})}; invoke(t231839, NM(5), SITE(149887), t231840, uint32_t(1)); }); });
}
return made(SHAPE(2292), {TX(178), (equal(get(c2_89767, NM(9), SITE(149889)), TX(1142)) ? null : made(SHAPE(55), {({ const Value t231866 = get(c2_89767, NM(1863), SITE(149888)); truthy(t231866) ? t231866 : Value(0.0); })})), ({ const Value t231867[] = {get(c2_89767, NM(78), SITE(149890))}; call(G.ours2_4152, undefined, t231867, uint32_t(1)); }), glue({get(k_89768, NM(368), SITE(149891)), (truthy(get(c2_89767, NM(1822), SITE(149893))) ? glue({TX(2677), ({ const Value t231868[] = {get(c2_89767, NM(1822), SITE(149892))}; call(G.kms_4339, undefined, t231868, uint32_t(1)); })}) : TX(26)), TX(2582), (truthy(get(c2_89767, NM(1423), SITE(149896))) ? glue({get(c2_89767, NM(1423), SITE(149894)), TX(3189), (less(get(c2_89767, NM(1423), SITE(149895)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14371)}) : TX(14372)), (truthy(({ const Value t231872 = ({ const Value t231871[] = {get(c2_89767, NM(78), SITE(149898))}; call(G.roadable_4209, undefined, t231871, uint32_t(1)); }); !truthy(t231872) ? t231872 : Value(!truthy(get(c2_89767, NM(1842), SITE(149899)))); })) ? glue({TX(183), get(({ Value t231870 = G.FEEL_4242; element(t231870, ({ const Value t231869[] = {c2_89767}; call(G.feelAt_4243, undefined, t231869, uint32_t(1)); })); }), NM(18), SITE(149897)), TX(2621)}) : TX(26)), TX(183), (less(get(c2_89767, NM(1463), SITE(149901)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_89767, NM(1463), SITE(149900)))))), TX(2867)}) : TX(26))}), get(c2_89767, NM(78), SITE(149902)), ({ const Value t231873[] = {c2_89767}; call(G.coatOf_4212, undefined, t231873, uint32_t(1)); }), f4499(s2_89764, c2_89767), (truthy(({ const Value t231874[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231874, uint32_t(2)); })) ? get(c2_89767, NM(1), SITE(149903)) : null), TX(14373), ({ Arr* t231875 = array(6); t231875->push(listed({TX(2716), (truthy(get(c2_89767, NM(1866), SITE(149906))) ? TX(189) : (truthy(get(c2_89767, NM(376), SITE(149905))) ? TX(14374) : ({ const Value t231876[] = {get(c2_89767, NM(1780), SITE(149904))}; call(G.cond_4340, undefined, t231876, uint32_t(1)); })))})); t231875->push(listed({TX(2719), ({ const Value t231877[] = {get(c2_89767, NM(1800), SITE(149907))}; call(G.cond_4340, undefined, t231877, uint32_t(1)); })})); t231875->push(listed({TX(4458), ({ const Value t231878[] = {get(c2_89767, NM(1808), SITE(149908))}; call(G.cond_4340, undefined, t231878, uint32_t(1)); })})); spread(t231875, (truthy(get(k_89768, NM(1807), SITE(149910))) ? listed({listed({TX(14375), ({ const Value t231879[] = {get(c2_89767, NM(1810), SITE(149909))}; call(G.cond_4340, undefined, t231879, uint32_t(1)); })})}) : Value(array()))); t231875->push(listed({TX(14376), (truthy(({ Value t231882 = get(get(s2_89764, NM(1802), SITE(149914)), NM(1908), SITE(149915)); element(t231882, get(c2_89767, NM(78), SITE(149916))); })) ? ({ const Value t231880[] = {({ Value t231881 = get(get(s2_89764, NM(1802), SITE(149911)), NM(1908), SITE(149912)); element(t231881, get(c2_89767, NM(78), SITE(149913))); }), Value(3.0)}; call(G.sec4_4134, undefined, t231880, uint32_t(2)); }) : TX(13353))})); t231875->push(listed({TX(3361), ({ const Value t231883[] = {get(s2_89764, NM(852), SITE(149917))}; call(G.money_4132, undefined, t231883, uint32_t(1)); })})); Value{t231875}; }), g_89766, listed({TX(2713)})});
}
// rng2 143081
Value w16392(const Call& c) { (void)c;     Box* s2_90049 = box(c[0]); 
return Value(function(w16393, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90049), 0)}, 2));
}
// plan 143468
Value w16439(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6032;
}
// function 143900
Value w16484(const Call& c) { (void)c;     Value c2_90303 = c[0]; 
return ({ const Value t233330 = get(c2_90303, NM(1459), SITE(151622)); ({ const Value t233331[] = {get(c2_90303, NM(0), SITE(151623))}; invoke(t233330, NM(3520), SITE(151624), t233331, uint32_t(1)); }); });
}
// heightFor 144087
Value w16550(const Call& c) { (void)c;     Value G14_90380 = c[0]; 
return Value((equal(get(G14_90380, NM(9), SITE(151743)), TX(1268)) ? 0.0 : 0.36));
}
// function 144216
Value w16560(const Call& c) { (void)c;   Box* s2_90404 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90404->v = Value(Jmod((num(s2_90404->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 144735
Value w16596(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value G14_90520 = c.fn->held_()[1];  Value p2_90529 = c[0]; 
(void)({ const Value t233908 = p2_90529; ({ const Value t233909[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t233908, NM(281), SITE(151974), t233909, uint32_t(3)); }); });
(void)({ const Value t233910[] = {p2_90529, add(up6_90521, get(G14_90520, NM(503), SITE(151975)))}; call(G.stand5_3721, undefined, t233910, uint32_t(2)); });
return undefined;
}
// function 144826
Value w16609(const Call& c) { (void)c;   const Value o_90564 = c.fn->held_()[0]; const double a2_90565 = num(c.fn->held_()[1]);  Value p_90566 = c[0]; 
return ({ const Value t233998 = p_90566; ({ const Value t233999[] = {Value(0.0), Value(0.0), Value(function(w16610, "", 1, {o_90564}, 2)), Value(a2_90565)}; invoke(t233998, NM(404), SITE(152054), t233999, uint32_t(4)); }); });
}
// function 144855
Value w16621(const Call& c) { Globals& G = *now_; (void)c;   const double a2_90581 = num(c.fn->held_()[0]); const double R3_90582 = num(c.fn->held_()[1]);  Value p_90584 = c[0]; 
(void)({ const Value t234039 = p_90584; ({ const Value t234040[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3690)}; invoke(t234039, NM(97), SITE(152102), t234040, uint32_t(5)); }); });
Value l_90586 = ({ const Value t234041 = listed({Value(0.0), Value(M_PI)}); ({ const Value t234042[] = {Value(function(w16623, "", 2, {Value(a2_90581)}, 2))}; invoke(t234041, NM(21), SITE(152103), t234042, uint32_t(1)); }); });
(void)f16622(element(l_90586, 0.0), a2_90581, R3_90582, p_90584);
(void)({ const Value t234043 = p_90584; ({ const Value t234044[] = {Value(0.0), Value(0.0), Value(0.075), TX(14697)}; invoke(t234043, NM(80), SITE(152104), t234044, uint32_t(4)); }); });
(void)({ const Value t234045 = p_90584; ({ const Value t234046[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4438}; invoke(t234045, NM(80), SITE(152105), t234046, uint32_t(4)); }); });
(void)f16622(element(l_90586, 1.0), a2_90581, R3_90582, p_90584);
return undefined;
}
// ALWAYS 145259
Value w16712(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_4558;
}
// function 145749
Value w16778(const Call& c) { (void)c;   const double fly3_90883 = num(c.fn->held_()[0]); const Value c2_90878 = c.fn->held_()[1];  Value p_90885 = c[0]; 
(void)({ const Value t234775 = p_90885; ({ const Value t234776[] = {TX(14759), TX(3849), Value(0.0)}; invoke(t234775, NM(755), SITE(152708), t234776, uint32_t(3)); }); });
(void)({ const Value t234777 = p_90885; ({ const Value t234778[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3947), Value(0.0)}; invoke(t234777, NM(571), SITE(152709), t234778, uint32_t(3)); }); });
if (truthy(fly3_90883)) {
(void)({ const Value t234779 = p_90885; ({ const Value t234780[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_90878, NM(93), SITE(152710))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14760), Value(0.0)}; invoke(t234779, NM(571), SITE(152711), t234780, uint32_t(3)); }); });
} else {
(void)({ const Value t234781 = p_90885; ({ const Value t234782[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3947), Value(0.006)}; invoke(t234781, NM(156), SITE(152712), t234782, uint32_t(3)); }); });
}
return undefined;
}
// function 146460
Value w16848(const Call& c) { (void)c;     Value c2_91074 = c[0]; 
return ({ const Value t235370 = c2_91074; ({ const Value t235371[] = {TX(3896), Value(function(w16849, "", 1, {c2_91074}, 2))}; invoke(t235370, NM(2073), SITE(153084), t235371, uint32_t(2)); }); });
}
// at 146724
Value w16903(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91202 = c.fn->held_()[0]; const Value w_91200 = c.fn->held_()[1]; const Value P14_91199 = c.fn->held_()[2];  Value t_91203 = c[0]; 
Value u_91204 = ({ const Value t235744[] = {Value(((num(t_91203) - num(t0_91202)) / 1.6))}; call(G.clamp36_4511, undefined, t235744, uint32_t(1)); }); double v_91205 = (num(t_91203) - num(t0_91202));
return made(SHAPE(2350), {({ const Value t235745 = w_91200; ({ const Value t235746[] = {t_91203}; invoke(t235745, NM(6), SITE(153396), t235746, uint32_t(1)); }); }), (truthy(({ const Value t235747[] = {t_91203, t0_91202, add(t0_91202, Value(2.2))}; call(G.on5_4517, undefined, t235747, uint32_t(3)); })) ? listed({Value(function(w16904, "", 1, {P14_91199, u_91204, Value(v_91205)}, 2))}) : Value(array()))});
}
// fumes2 147622
Value w17053(const Call& c) { (void)c;     Value x_91591 = c[0]; Value V3_91592 = c[1]; Value G14_91593 = c[2]; Value t_91594 = c[3]; Value a2_91595 = c[4]; Value t236783 = c[5]; if (t236783.undef()) t236783 = Value(0.0); Value dx_91596 = t236783; 
{ double q2_91597 = 0.0;
for (; (q2_91597 < 9.0); (q2_91597 = (q2_91597 + 1.0))) {
{
Value f3_91598 = f45(t_91594, 0.42, q2_91597, Value(9.0), undefined);
(void)({ Value t236793 = ({ const Value t236785 = V3_91592; ({ const Value t236786[] = {Value(({ Value t236788 = ({ Value t236787 = add(Value((num(get(G14_91593, NM(507), SITE(153998))) - 0.1)), dx_91596); add(t236787, Value((0.14 * std::sin((q2_91597 * 5.0))))); }); (num(t236788) - (num(f3_91598) * 0.3)); }))}; invoke(t236785, NM(76), SITE(153999), t236786, uint32_t(1)); }); }); double t236794 = ({ Value t236791 = get(V3_91592, NM(33), SITE(154000)); (num(t236791) - ({ double t236790 = ({ double t236789 = (0.5 + (Jmod(q2_91597, 4.0) * 0.24)); (t236789 + (num(f3_91598) * 0.9)); }); (t236790 * num(get(V3_91592, NM(107), SITE(154001)))); })); }); double t236795 = ({ double t236792 = (0.07 + (num(f3_91598) * 0.3)); (t236792 * num(get(V3_91592, NM(107), SITE(154002)))); }); Value t236796 = (truthy(double(i32(q2_91597) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t236797 = (num(a2_91595) * (1.0 - num(f3_91598))); f52(x_91591, t236793, Value(t236794), t236795, t236796, Value(t236797), Value(q2_91597)); });
}
} }
return undefined;
}
// at 148886
Value w17116(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91766 = c.fn->held_()[0]; const Value w_91765 = c.fn->held_()[1]; const double a2_91763 = num(c.fn->held_()[2]); const Value t2_91769 = c.fn->held_()[3]; const Value t1_91768 = c.fn->held_()[4]; const Value t3_91770 = c.fn->held_()[5]; const Value b_91764 = c.fn->held_()[6]; const Value P14_91761 = c.fn->held_()[7];  Value t_91771 = c[0]; 
if (less(t_91771, t0_91766, 0)) {
return made(SHAPE(2350), {({ const Value t237056 = w_91765; ({ const Value t237057[] = {t_91771}; invoke(t237056, NM(6), SITE(154197), t237057, uint32_t(1)); }); }), listed({Value(function(w17117, "", 1, {Value(a2_91763)}, 2))})});
}
Value u_91772 = (less(t_91771, t2_91769, 0) ? ({ const Value t237058[] = {t_91771, t0_91766, t1_91768}; call(G.S23_4649, undefined, t237058, uint32_t(3)); }) : Value((1.0 - num(({ const Value t237059[] = {t_91771, t2_91769, t3_91770}; call(G.S23_4649, undefined, t237059, uint32_t(3)); }))))); Value x_91773 = ({ const Value t237060[] = {Value((a2_91763 - 0.2)), b_91764, u_91772}; call(G.mix27_4646, undefined, t237060, uint32_t(3)); }); bool up6_91774 = less(t_91771, add(t3_91770, Value(0.8)), 1);
if (up6_91774) {
return made(SHAPE(2350), {({ double t237061 = ((num(t_91771) - num(t3_91770)) - 0.8); f4697(Value(t237061), TX(2705), listed({listed({Value(0.0), Value((a2_91763 - 0.3)), TX(48), made(SHAPE(171), {Value((-1.0))})}), listed({Value((std::fabs(((a2_91763 - 0.3) - num(get(P14_91761, NM(420), SITE(154198))))) / 1.15)), get(P14_91761, NM(420), SITE(154199)), TX(48), made(SHAPE(171), {Value(1.0)})})}), undefined); }), listed({Value(function(w17119, "", 1, {Value(a2_91763)}, 2))})});
}
return made(SHAPE(2386), {made(SHAPE(2387), {TX(2705), Value((num(x_91773) - 0.15)), Value(0.0), TX(14594), t_91771, Value((-1.0)), Value(1.0), TX(6241)}), listed({Value(function(w17121, "", 1, {x_91773}, 2))})});
}
// frame 150158
Value w17339(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t238905 = listOf(c[0]); Value m3_92353 = element(t238905, 0.0); Value y_92354 = element(t238905, 1.0); Value z_92355 = element(t238905, 2.0); 
Value V3_92356 = get(self, NM(2067), SITE(155881)); Value X_92357 = ({ const Value t238906 = V3_92356; ({ const Value t238907[] = {m3_92353}; invoke(t238906, NM(76), SITE(155882), t238907, uint32_t(1)); }); }); double Y_92358 = ({ Value t238908 = get(V3_92356, NM(33), SITE(155883)); (num(t238908) - (num(y_92354) * num(get(V3_92356, NM(107), SITE(155884))))); });
(void)(z_92355 = Value(({ Value t238910 = z_92355; Jmin(num(t238910), (({ Value t238909 = get(V3_92356, NM(32), SITE(155885)); (num(t238909) / num(get(V3_92356, NM(107), SITE(155886)))); }) / 3.4)); })));
return made(SHAPE(2417), {z_92355, ({ const Value t238911[] = {X_92357, Value(({ double t238912 = (num(get(V3_92356, NM(32), SITE(155887))) / 2.0); (t238912 / num(z_92355)); })), Value(({ Value t238914 = get(V3_92356, NM(32), SITE(155888)); (num(t238914) - ({ double t238913 = (num(get(V3_92356, NM(32), SITE(155889))) / 2.0); (t238913 / num(z_92355)); })); }))}; call(G.clamp41_4687, undefined, t238911, uint32_t(3)); }), ({ const Value t238915[] = {Value(Y_92358), Value(({ double t238916 = (num(get(V3_92356, NM(155), SITE(155890))) / 2.0); (t238916 / num(z_92355)); })), Value(({ Value t238918 = get(V3_92356, NM(155), SITE(155891)); (num(t238918) - ({ double t238917 = (num(get(V3_92356, NM(155), SITE(155892))) / 2.0); (t238917 / num(z_92355)); })); }))}; call(G.clamp41_4687, undefined, t238915, uint32_t(3)); })});
}
// S24 150737
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value t_92695 = c[0]; Value a2_92696 = c[1]; Value b_92697 = c[2]; 
return ({ const Value t240075[] = {Value(({ double t240076 = (num(t_92695) - num(a2_92696)); (t240076 / (num(b_92697) - num(a2_92696))); }))}; call(G.ease20_4706, undefined, t240075, uint32_t(1)); });
}
// function 151737
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93147 = c[0]; 
return ({ const Value t241100[] = {p2_93147, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(3778), TX(3563)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(2398)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(15279), TX(15280)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(13028)})})}; call(G.tins_3755, undefined, t241100, uint32_t(2)); });
}
// tone3 151961
Value f17644(Value q2_93319, Value G14_93305) { 
return glue({TX(2251), ({ const Value t241459 = q2_93319; ({ const Value t241460[] = {Value(function(w17645, "", 2, {G14_93305}, 2))}; invoke(t241459, NM(41), SITE(157913), t241460, uint32_t(1)); }); }), TX(74)});
}
// live 152137
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value p_93390 = c[0]; Value c2_93391 = c[1]; 
if (({ Value t241709 = get(c2_93391, NM(93), SITE(158062)); less(t241709, Value(G.COME_4801), 2); })) {
return undefined;
}
Value w_93392 = ({ const Value t241710 = G.bank5_4808; ({ const Value t241711[] = {c2_93391}; invoke(t241710, NM(1204), SITE(158063), t241711, uint32_t(1)); }); }); double at11_93393 = ({ Value t241712 = get(w_93392, NM(76), SITE(158064)); (num(t241712) - num(get(G.TRUCK2_4806, NM(967), SITE(158065)))); }); double a2_93394 = std::asin(num(({ const Value t241713[] = {Value(({ Value t241714 = get(w_93392, NM(603), SITE(158066)); (num(t241714) / num(get(w_93392, NM(1087), SITE(158067)))); }))}; call(G.clamp45_4759, undefined, t241713, uint32_t(1)); }))); double rear2_93395 = ({ double t241716 = ({ Value t241715 = (truthy(get(w_93392, NM(445), SITE(158070))) ? get(w_93392, NM(89), SITE(158068)) : get(w_93392, NM(76), SITE(158069))); (num(t241715) - num(get(G.TRUCK2_4806, NM(967), SITE(158071)))); }); (t241716 - (num(get(w_93392, NM(1087), SITE(158072))) * std::cos(a2_93394))); }); Value r_93396 = get(element(get(get(w_93392, NM(1353), SITE(158073)), NM(552), SITE(158074)), 0.0), NM(97), SITE(158075)); double y_93397 = (-0.42);
(void)({ const Value t241717 = p_93390; ({ const Value t241718[] = {Value(0.0), Value(y_93397), Value(function(w17660, "", 1, {w_93392, Value(rear2_93395), r_93396, Value(a2_93394), c2_93391}, 2))}; invoke(t241717, NM(404), SITE(158076), t241718, uint32_t(3)); }); });
return undefined;
}
// bake 152554
Value w17713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_93550 = c[0]; 
return ({ const Value t242247 = get(self, NM(3740), SITE(158585)); const Value t242248 = k_93550; Value t242246 = element(t242247, t242248); if (!truthy(t242246)) { t242246 = (equal(k_93550, TX(1059)) ? ({ const Value t242249 = self; invoke(t242249, NM(310), SITE(158586), nullptr, uint32_t(0)); }) : (equal(k_93550, TX(644)) ? ({ const Value t242250 = self; invoke(t242250, NM(926), SITE(158587), nullptr, uint32_t(0)); }) : ({ const Value t242251 = self; ({ const Value t242252[] = {k_93550}; invoke(t242251, NM(897), SITE(158588), t242252, uint32_t(1)); }); }))); put(t242247, t242248, t242246); } t242246; });
}
// line 153433
Value w17824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94074 = c[0]; 
return Value(({ double t243542 = G.LINE3_4851; (t243542 - (0.018 * std::sin((num(u_94074) * M_PI)))); }));
}
// shine 153935
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94371 = c[0]; 
return (less(u_94371, Value(0.0), 0) ? Value(0.0) : ({ const Value t244290 = global(NM(39), SITE(160131)); ({ Arr* t244291 = array(2); t244291->push(Value(0.0)); spread(t244291, ({ const Value t244292 = G.FIRE_4882; ({ const Value t244293[] = {Value(function(w17892, "", 1, {u_94371}, 2))}; invoke(t244292, NM(41), SITE(160132), t244293, uint32_t(1)); }); })); const Value t244291r = invoke(t244290, NM(252), SITE(160133), t244291->a, uint32_t(t244291->n)); keep(t244291); t244291r; }); }));
}
// clock 154277
Value w17936(const Call& c) { (void)c;     Value q2_94598 = c[0]; 
return made(SHAPE(2491), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3061), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13602), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4120), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1113), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3647), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3647), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(674), Value((-2.0)), Value(0.7)})}), Value(function(w17937, "back", 1, {}, 2)), Value(function(w17938, "live", 2, {}, 2))});
}
// function 155021
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94916 = c[0]; 
(void)({ const Value t245694 = p2_94916; ({ const Value t245695[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(15414), G.INK21_4886}; invoke(t245694, NM(97), SITE(160671), t245695, uint32_t(6)); }); });
(void)({ const Value t245696 = p2_94916; ({ const Value t245697[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(3778), Value(0.0)}; invoke(t245696, NM(97), SITE(160672), t245697, uint32_t(6)); }); });
(void)({ const Value t245698[] = {p2_94916, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines_4918, undefined, t245698, uint32_t(5)); });
{ double i_94917 = 0.0;
for (; (i_94917 < 12.0); (i_94917 = (i_94917 + 1.0))) {
(void)({ const Value t245700 = p2_94916; ({ const Value t245701[] = {Value((0.05 + (Jmod(i_94917, 4.0) * 0.085))), Value((0.06 + (double(i32((i_94917 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(15824), Value(0.0)}; invoke(t245700, NM(97), SITE(160673), t245701, uint32_t(6)); }); });
} }
return undefined;
}
// steps_ 155794
Value w18205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95207 = c[0]; 
return glue({TX(15948), ({ const Value t246800[] = {get(g_95207, NM(1829), SITE(161689))}; call(G.h3_4931, undefined, t246800, uint32_t(1)); }), TX(15949), ({ const Value t246803 = ({ const Value t246801 = get(g_95207, NM(589), SITE(161690)); ({ const Value t246802[] = {Value(function(w18206, "", 1, {}, 2))}; invoke(t246801, NM(41), SITE(161691), t246802, uint32_t(1)); }); }); ({ const Value t246804[] = {TX(26)}; invoke(t246803, NM(42), SITE(161692), t246804, uint32_t(1)); }); }), TX(15950)});
}
// function 155938
Value w18280(const Call& c) { (void)c;     Value a2_95381 = c[0]; Value b_95382 = c[1]; 
return Value((num(a2_95381) - num(b_95382)));
}
// function 155966
Value w18296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_95400 = c.fn->held_()[0]; const Value main_95401 = c.fn->held_()[1]; const Value v_95398 = c.fn->held_()[2];  Value g_95406 = c[0]; Value k_95407 = c[1]; 
if (!looseEqual(get(g_95406, NM(3630), SITE(162318)), null)) {
{
(void)({ const Value t247416 = out7_95400; ({ const Value t247417[] = {glue({(truthy(get(g_95406, NM(1829), SITE(162320))) ? glue({TX(16126), ({ const Value t247418[] = {get(g_95406, NM(1829), SITE(162319))}; call(G.h3_4931, undefined, t247418, uint32_t(1)); }), TX(4392)}) : TX(26)), TX(16127), ({ const Value t247421 = ({ const Value t247419 = get(g_95406, NM(1843), SITE(162321)); ({ const Value t247420[] = {Value(function(w18297, "", 1, {g_95406, self}, 2))}; invoke(t247419, NM(41), SITE(162322), t247420, uint32_t(1)); }); }); ({ const Value t247422[] = {TX(26)}; invoke(t247421, NM(42), SITE(162323), t247422, uint32_t(1)); }); }), TX(4392)})}; invoke(t247416, NM(5), SITE(162324), t247417, uint32_t(1)); }); });
return undefined;
}
}
Value l_95408 = ({ const Value t247423 = get(g_95406, NM(1843), SITE(162325)); ({ const Value t247424[] = {Value(function(w18298, "", 1, {main_95401}, 2))}; invoke(t247423, NM(4), SITE(162326), t247424, uint32_t(1)); }); });
if (equal(get(g_95406, NM(9), SITE(162327)), TX(2311))) {
{
Value c2_95412 = element(l_95408, 0.0);
(void)({ const Value t247425 = out7_95400; ({ const Value t247426[] = {glue({TX(16128), Value((num(({ const Value t247427 = get(self, NM(83), SITE(162328)); ({ const Value t247428[] = {c2_95412}; invoke(t247427, NM(5), SITE(162329), t247428, uint32_t(1)); }); })) - 1.0)), TX(15961), ({ const Value t247429[] = {get(g_95406, NM(1829), SITE(162330))}; call(G.h3_4931, undefined, t247429, uint32_t(1)); }), TX(14538), ({ const Value t247430[] = {g_95406}; call(G.pic_4924, undefined, t247430, uint32_t(1)); }), TX(15395), ({ const Value t247431[] = {get(g_95406, NM(60), SITE(162331))}; call(G.h3_4931, undefined, t247431, uint32_t(1)); }), TX(4413), (truthy(get(g_95406, NM(808), SITE(162333))) ? ({ const Value t247432[] = {get(g_95406, NM(808), SITE(162332))}; call(G.bars4_4937, undefined, t247432, uint32_t(1)); }) : TX(26)), TX(4396)})}; invoke(t247425, NM(5), SITE(162334), t247426, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_95406, NM(9), SITE(162335)), TX(4339))) {
{
(void)({ const Value t247433 = out7_95400; ({ const Value t247434[] = {glue({TX(16129), ({ const Value t247435[] = {get(g_95406, NM(1829), SITE(162336))}; call(G.h3_4931, undefined, t247435, uint32_t(1)); }), TX(16130), ({ const Value t247436[] = {get(g_95406, NM(898), SITE(162337))}; call(G.h3_4931, undefined, t247436, uint32_t(1)); }), TX(16131), ({ const Value t247437[] = {g_95406}; call(G.pic_4924, undefined, t247437, uint32_t(1)); }), TX(16132), ({ const Value t247438[] = {get(g_95406, NM(60), SITE(162338))}; call(G.h3_4931, undefined, t247438, uint32_t(1)); }), TX(16028)})}; invoke(t247433, NM(5), SITE(162339), t247434, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_95406, NM(1738), SITE(162340)))) {
{
Value x_95413 = ({ const Value t247439 = self; ({ const Value t247440[] = {({ Value t247443 = ({ Value t247442 = get(v_95398, NM(1845), SITE(162341)); add(t247442, ({ const Value t247441 = get(v_95398, NM(78), SITE(162342)); !t247441.none() ? t247441 : TX(26); })); }); add(t247443, get(g_95406, NM(1829), SITE(162343))); }), get(g_95406, NM(1829), SITE(162344)), ({ const Value t247444 = get(g_95406, NM(264), SITE(162345)); truthy(t247444) ? t247444 : TX(26); }), get(g_95406, NM(60), SITE(162346)), Value(function(w18299, "", 0, {l_95408, self}, 2)), Value(true)}; invoke(t247439, NM(3768), SITE(162347), t247440, uint32_t(6)); }); });
if (truthy(({ Value t247446; t247446 = ({ const Value t247448 = ({ Value t247447 = get(v_95398, NM(1847), SITE(162348)); element(t247447, (num(k_95407) - 1.0)); }); if (t247448.none()) goto L247445; get(t247448, NM(1738), SITE(162349)); }); L247445: t247446; }))) {
(void)({ double t247454 = (num(lengthOf(out7_95400, SITE(162352))) - 1.0); ({ const Value t247453 = add(add(({ const Value t247451 = ({ const Value t247449 = out7_95400; ({ const Value t247450[] = {Value((-1.0))}; invoke(t247449, NM(6), SITE(162350), t247450, uint32_t(1)); }); }); ({ const Value t247452[] = {Value(0.0), Value((-6.0))}; invoke(t247451, NM(187), SITE(162351), t247452, uint32_t(2)); }); }), x_95413), TX(4392)); put(out7_95400, Value(t247454), t247453); t247453; }); });
} else {
(void)({ const Value t247455 = out7_95400; ({ const Value t247456[] = {glue({TX(15958), x_95413, TX(4392)})}; invoke(t247455, NM(5), SITE(162353), t247456, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t247458 = ({ const Value t247457 = get(g_95406, NM(60), SITE(162354)); truthy(t247457) ? t247457 : lengthOf(l_95408, SITE(162355)); }); truthy(t247458) ? t247458 : get(g_95406, NM(589), SITE(162356)); }))) {
(void)({ const Value t247459 = out7_95400; ({ const Value t247460[] = {({ const Value t247461 = self; ({ const Value t247462[] = {g_95406, l_95408}; invoke(t247461, NM(204), SITE(162357), t247462, uint32_t(2)); }); })}; invoke(t247459, NM(5), SITE(162358), t247460, uint32_t(1)); }); });
}
}
return undefined;
}
// crank6 156906
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value v_95512 = c[0]; 
(void)(G.cranking_5050 = v_95512);
if (truthy(v_95512)) {
(void)({ const Value t248030 = G.host3_4947; ({ const Value t248031[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value((truthy(get(G.S36_4966, NM(1647), SITE(162876))) ? num(get(get(G.S36_4966, NM(2184), SITE(162874)), NM(3780), SITE(162875))) : 0.0))})}; invoke(t248030, NM(2174), SITE(162877), t248031, uint32_t(2)); }); });
}
(void)({ const Value t248032 = G.host3_4947; ({ const Value t248033[] = {TX(1125), made(SHAPE(55), {v_95512})}; invoke(t248032, NM(2174), SITE(162878), t248033, uint32_t(2)); }); });
return undefined;
}
// fixed2 157222
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value k_95555 = c[0]; 
return ({ const bool t248248 = !!truthy(get(G.S36_4966, NM(2158), SITE(163091))); !t248248 ? Value(t248248) : ({ const Value t248247 = ({ const Value t248238 = listed({TX(4433), TX(2270), TX(2622), TX(16232), TX(3079)}); ({ const Value t248239[] = {k_95555}; invoke(t248238, NM(241), SITE(163092), t248239, uint32_t(1)); }); }); truthy(t248247) ? t248247 : ({ const Value t248246 = ({ const Value t248240 = k_95555; ({ const Value t248241[] = {TX(16233)}; invoke(t248240, NM(325), SITE(163093), t248241, uint32_t(1)); }); }); !truthy(t248246) ? t248246 : Value(!truthy(({ const Value t248242 = G.OURS3_5080; ({ const Value t248243[] = {({ const Value t248244 = k_95555; ({ const Value t248245[] = {Value(5.0)}; invoke(t248244, NM(187), SITE(163094), t248245, uint32_t(1)); }); })}; invoke(t248242, NM(241), SITE(163095), t248243, uint32_t(1)); }); }))); }); }); });
}
// function 157368
Value w18536(const Call& c) { Globals& G = *now_; (void)c;     Value i_95666 = c[0]; 
(void)({ Value t248708 = ({ const Value t248705 = G.shEl_5091; ({ const Value t248706[] = {glue({TX(13448), get(get(i_95666, NM(2224), SITE(163554)), NM(81), SITE(163555)), TX(13449)})}; invoke(t248705, NM(2232), SITE(163556), t248706, uint32_t(1)); }); }); ({ const Value t248707 = (equal(get(get(i_95666, NM(2224), SITE(163552)), NM(81), SITE(163553)), TX(17)) ? ({ const Value t248696 = G.U_107; ({ const Value t248697[] = {TX(4683), Value(num(get(i_95666, NM(470), SITE(163542)))), Value(1.0)}; invoke(t248696, NM(81), SITE(163543), t248697, uint32_t(3)); }); }) : (equal(get(get(i_95666, NM(2224), SITE(163550)), NM(81), SITE(163551)), TX(16350)) ? glue({Value(std::floor(num(get(i_95666, NM(470), SITE(163544))))), TX(102), ({ const Value t248698 = Value(toStr(Value(std::floor(((Jmod(num(get(i_95666, NM(470), SITE(163545))), 1.0) * 60.0) + 0.01))))); ({ const Value t248699[] = {Value(2.0), TX(33)}; invoke(t248698, NM(955), SITE(163546), t248699, uint32_t(2)); }); })}) : (equal(get(get(i_95666, NM(2224), SITE(163548)), NM(81), SITE(163549)), TX(16361)) ? ({ const Value t248700 = G.U_107; ({ const Value t248701[] = {TX(4697), Value((108.0 * Jpow(num(({ const Value t248702[] = {i_95666}; call(G.worth2_5126, undefined, t248702, uint32_t(1)); })), 1.4)))}; invoke(t248700, NM(81), SITE(163547), t248701, uint32_t(2)); }); }) : (truthy(({ const Value t248704[] = {i_95666}; call(G.worth2_5126, undefined, t248704, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t248703[] = {i_95666}; call(G.worth2_5126, undefined, t248703, uint32_t(1)); })) * 100.0))), TX(4424)) : TX(2984))))); set(t248708, NM(2172), t248707, SITE(163557)); t248707; }); });
return undefined;
}
// rebuild 157775
Value w18578(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5372();
if (equal(get(G.S36_4966, NM(988), SITE(163774)), TX(15))) {
(void)f5391();
}
return undefined;
}
// pedal 157914
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95743 = c[0]; Value v_95744 = c[1]; 
return ({ const Value t249133 = (equal(n3_95743, TX(4426)) ? G.setGas_5006 : (equal(n3_95743, TX(4490)) ? G.setBrake_5007 : G.pull_5024)); ({ const Value t249134[] = {v_95744}; call(t249133, undefined, t249134, uint32_t(1)); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f39, "townfolk.js:62 disc"},
{(const void*)f45, "flow.js:8 stream"},
{(const void*)f145, "waterface.js:33 off3"},
{(const void*)f253, "road.js:63 up6"},
{(const void*)f263, "road.js:75 grade"},
{(const void*)w275, "road.js:125 function"},
{(const void*)w320, "road.js:28 function"},
{(const void*)w505, "figure.js:192 cone"},
{(const void*)w656, "wildkin.js:56 function"},
{(const void*)w693, "stationroom.js:15 function"},
{(const void*)w708, "stationroom.js:83 function"},
{(const void*)w884, "stationlocal.js:85 n"},
{(const void*)g944, "stationlocal.js:123 function"}, {(const void*)w944, "stationlocal.js:123 function"},
{(const void*)g1085, "stationwild.js:39 function"}, {(const void*)w1085, "stationwild.js:39 function"},
{(const void*)w1194, "stationrest.js:54 function"},
{(const void*)w1243, "stationrest.js:74 function"},
{(const void*)g1255, "stationmoonrest.js:16 function"}, {(const void*)w1255, "stationmoonrest.js:16 function"},
{(const void*)g1333, "stationmoon.js:19 function"}, {(const void*)w1333, "stationmoon.js:19 function"},
{(const void*)f1401, "stationway.js:42 beside2"},
{(const void*)f1430, "africabeasts.js:100 horn3"},
{(const void*)w1463, "bodylight.js:19 function"},
{(const void*)w1487, "carpipes.js:26 function"},
{(const void*)w1547, "carart.js:1299 function"},
{(const void*)f1694, "roadpaint.js:47 g"}, {(const void*)w1694, "roadpaint.js:47 g"},
{(const void*)w1730, "roadpaint.js:74 function"},
{(const void*)f1796, "clouds.js:193 h4"},
{(const void*)f1810, "weather.js:155 forget"},
{(const void*)f1997, "roadview.js:488 dim6"}, {(const void*)w1997, "roadview.js:488 dim6"},
{(const void*)f2018, "roadview.js:555 flush2"},
{(const void*)f2111, "roadview.js:160 dry6"}, {(const void*)w2111, "roadview.js:160 dry6"},
{(const void*)f2115, "roadview.js:167 big3"}, {(const void*)w2115, "roadview.js:167 big3"},
{(const void*)f2223, "alpsvillage.js:42 h4"},
{(const void*)f2513, "stalls.js:27 r"}, {(const void*)w2513, "stalls.js:27 r"},
{(const void*)f2616, "asiaview.js:375 r"},
{(const void*)f2618, "asiaview.js:376 under9"},
{(const void*)f2699, "africaplaces.js:52 barerows"},
{(const void*)w2854, "moonlock.js:42 function"},
{(const void*)f2915, "mooncity.js:58 puffs2"},
{(const void*)w3080, "mooncity.js:247 paint"},
{(const void*)f3155, "moonlockview.js:131 boardFace"},
{(const void*)w3175, "dreamview.js:21 function"},
{(const void*)f3197, "dreamview.js:87 Hs"},
{(const void*)w3213, "dreamview.js:169 function"},
{(const void*)f3221, "dreamview.js:173 door4"},
{(const void*)w3276, "japantokyo.js:50 function"},
{(const void*)w3289, "japantokyo.js:84 function"},
{(const void*)f3326, "japantokyo.js:160 r"},
{(const void*)w3375, "japantokyo.js:223 has8"},
{(const void*)w3376, "japantokyo.js:223 function"},
{(const void*)f3432, "japansights.js:64 school2"}, {(const void*)w3432, "japansights.js:64 school2"},
{(const void*)w3498, "mould.js:16 function"},
{(const void*)w3640, "form3.js:114 function"},
{(const void*)f3831, "skin.js:18 full"},
{(const void*)w3910, "solid.js:46 topH"},
{(const void*)f4014, "solid.js:121 top2"},
{(const void*)f4031, "traffic.js:27 at11"},
{(const void*)f4083, "traffic.js:563 bikehat"},
{(const void*)f4207, "garage.js:14 portrait"},
{(const void*)w4245, "builder.js:23 function"},
{(const void*)f4498, "career.js:675 go4"},
{(const void*)w4556, "career.js:826 function"},
{(const void*)w4799, "shopollie.js:141 at"},
{(const void*)f4929, "shopshed.js:10 v10"}, {(const void*)w4929, "shopshed.js:10 v10"},
{(const void*)w4970, "shopshed.js:145 function"},
{(const void*)f4976, "shopshed.js:163 x"},
{(const void*)w4981, "shopshed.js:166 function"},
{(const void*)w5076, "shopshed.js:272 function"},
{(const void*)w5109, "shopshed.js:301 function"},
{(const void*)w5140, "shopacts.js:23 function"},
{(const void*)f5145, "shopacts.js:27 pads"},
{(const void*)w5191, "shopacts.js:89 at"},
{(const void*)w5213, "shopacts.js:133 function"},
{(const void*)w5227, "shopacts.js:162 function"},
{(const void*)w5289, "shopdeal.js:100 function"},
{(const void*)f5373, "main.js:87 sets"}, {(const void*)w5373, "main.js:87 sets"},
{(const void*)f5393, "main.js:188 set7"}, {(const void*)w5393, "main.js:188 set7"},
{(const void*)w5426, "main.js:445 function"},
{(const void*)w5501, "ready.js:8 parts"},
{(const void*)w5556, "motion.js:97 trailOf"},
{(const void*)w5617, "draw.js:110 function"},
{(const void*)f5642, "draw.js:162 at11"},
{(const void*)w5655, "draw.js:186 constructor"},
{(const void*)w5675, "draw.js:226 X"},
{(const void*)w5713, "dials2.js:46 back"},
{(const void*)w5720, "dials2.js:57 function"},
{(const void*)w5735, "dials2.js:103 live"},
{(const void*)w5741, "dials2.js:126 live"},
{(const void*)w5769, "dials2.js:199 function"},
{(const void*)w5832, "dials2.js:355 function"},
{(const void*)w5957, "dials.js:180 live"},
{(const void*)w5988, "dials.js:266 bend"},
{(const void*)w6038, "dials.js:358 function"},
{(const void*)w6074, "dials.js:387 live"},
{(const void*)w6086, "dials.js:399 function"},
{(const void*)w6146, "many.js:4 words"},
{(const void*)w6259, "germanyview.js:89 function"},
{(const void*)w6274, "germanyview.js:128 strandkorb"},
{(const void*)w6297, "germanchurches.js:40 draw"},
{(const void*)f6422, "alpsview.js:96 high4"},
{(const void*)w6471, "alpsview.js:164 anglers"},
{(const void*)w6518, "germanysights.js:99 solarfield"},
{(const void*)w6560, "germanyland.js:6 port"},
{(const void*)w6583, "germanyland.js:37 terrace"},
{(const void*)w6660, "germanyregions.js:58 species"},
{(const void*)w6762, "road.js:231 altaz"},
{(const void*)w6947, "roadroom.js:50 lean"},
{(const void*)w6960, "roadhand.js:13 fresh"},
{(const void*)w7022, "traffic.js:54 step"},
{(const void*)w7055, "figure.js:18 point"},
{(const void*)w7084, "figure.js:48 lie"},
{(const void*)w7102, "figure.js:66 clap"},
{(const void*)w7223, "roadbeasts.js:31 function"},
{(const void*)w7276, "roadyard.js:12 beside"},
{(const void*)w7282, "roadyard.js:15 slope"},
{(const void*)w7402, "roadstop.js:182 merge"},
{(const void*)g7423, "stationlocal.js:9 function"}, {(const void*)w7423, "stationlocal.js:9 function"},
{(const void*)g7462, "stationrest.js:30 function"}, {(const void*)w7462, "stationrest.js:30 function"},
{(const void*)w7514, "stationplays.js:92 function"},
{(const void*)g7516, "stationplays.js:93 function"}, {(const void*)w7516, "stationplays.js:93 function"},
{(const void*)g7567, "stationplays.js:122 function"}, {(const void*)w7567, "stationplays.js:122 function"},
{(const void*)w7653, "stationlife.js:124 function"},
{(const void*)w7663, "stationlife.js:142 function"},
{(const void*)w7698, "stationlife.js:176 like"},
{(const void*)w7782, "stationlife.js:256 guitarcase"},
{(const void*)w7829, "roadsky.js:70 paraglider"},
{(const void*)w7925, "carvents.js:37 function"},
{(const void*)w7942, "carart.js:1265 function"},
{(const void*)w8058, "roadage.js:103 function"},
{(const void*)w8142, "cloudpaint.js:139 function"},
{(const void*)w8258, "wild.js:47 P14"},
{(const void*)w8287, "wild.js:90 function"},
{(const void*)w8310, "wild.js:136 function"},
{(const void*)f8387, "weatherview.js:172 dot2"},
{(const void*)w8392, "light.js:10 function"},
{(const void*)w8481, "roadview.js:110 function"},
{(const void*)w8500, "roadview.js:138 spread"},
{(const void*)f8651, "alpsland.js:27 r"},
{(const void*)w8832, "nevadaview.js:88 dusk"},
{(const void*)w8851, "nevadaview.js:198 planes"},
{(const void*)w8898, "nevadaview.js:266 function"},
{(const void*)w8899, "nevadaview.js:267 howl"},
{(const void*)w8909, "nevadaview.js:274 function"},
{(const void*)w9008, "nevadaland.js:144 cells2"},
{(const void*)w9010, "nevadaland.js:144 function"},
{(const void*)w9019, "nevadaland.js:178 function"},
{(const void*)w9036, "nevadaregions.js:31 species"},
{(const void*)w9066, "lap.js:3 mod"},
{(const void*)w9079, "nevadasights.js:10 hidden"},
{(const void*)w9121, "nevadasights.js:57 function"},
{(const void*)w9170, "nevadasights.js:119 granitecape"},
{(const void*)w9227, "nevadalittles.js:16 doer"},
{(const void*)w9236, "nevadalittles.js:23 flock"},
{(const void*)w9263, "nevadalittles.js:63 function"},
{(const void*)w9287, "nevadalittles.js:96 hoops"},
{(const void*)w9294, "nevadalittles.js:103 boatramp"},
{(const void*)w9458, "africaplants.js:8 far3"},
{(const void*)w9495, "africaplants.js:32 fig"},
{(const void*)w9744, "stalls.js:18 function"},
{(const void*)w9774, "africamarket.js:15 grain"},
{(const void*)w9907, "asiaview.js:231 kilns"},
{(const void*)w10032, "asiaplaces.js:164 longtails"},
{(const void*)w10034, "asiaplaces.js:166 islandferry"},
{(const void*)w10061, "asiaplaces.js:193 function"},
{(const void*)w10079, "asiaplaces.js:210 villagemosque"},
{(const void*)w10240, "africa.js:8 by"},
{(const void*)w10333, "asiabazaar.js:28 function"},
{(const void*)w10338, "asiabazaar.js:32 function"},
{(const void*)w10378, "asiabazaar.js:82 function"},
{(const void*)f10686, "floridaplaces.js:179 r"},
{(const void*)w10707, "floridaplaces.js:204 oakcamp"},
{(const void*)w10887, "florida.js:98 species"},
{(const void*)w10922, "moonplace.js:12 function"},
{(const void*)w11091, "mooncity.js:5 mixc3"},
{(const void*)w11107, "mooncity.js:15 may"},
{(const void*)f11265, "moonstation.js:62 H5"}, {(const void*)w11265, "moonstation.js:62 H5"},
{(const void*)w11325, "dreamview.js:118 relay"},
{(const void*)w11397, "japankit.js:17 cicada"},
{(const void*)w11401, "japankit.js:21 meadow"},
{(const void*)w11513, "japantowns.js:6 shoji"},
{(const void*)w11725, "japanlittles.js:117 surfers"},
{(const void*)w11765, "japancars.js:33 room"},
{(const void*)f11773, "japancars.js:39 mat5"},
{(const void*)w11812, "japan.js:32 function"},
{(const void*)w11898, "rails.js:15 function"},
{(const void*)w11905, "rails.js:20 function"},
{(const void*)f11925, "rails.js:61 place6"},
{(const void*)w11956, "backs.js:4 function"},
{(const void*)w12019, "moon.js:37 L2"},
{(const void*)w12052, "moon.js:67 function"},
{(const void*)w12215, "moon.js:160 work"},
{(const void*)w12363, "meet.js:13 near9"},
{(const void*)w12372, "scene.js:20 quad"},
{(const void*)w12394, "scene.js:49 sheet"},
{(const void*)w12408, "scene.js:70 function"},
{(const void*)w12495, "scene.js:151 things"},
{(const void*)w12507, "scene.js:165 work"},
{(const void*)w12533, "scene.js:184 function"},
{(const void*)w12603, "sky.js:66 function"},
{(const void*)f12660, "traffic.js:12 c2"},
{(const void*)w12665, "traffic.js:15 function"},
{(const void*)w12981, "traffic.js:615 rear"},
{(const void*)w12988, "traffic.js:628 moonface"},
{(const void*)w13020, "traffic.js:663 function"},
{(const void*)w13098, "eight.js:517 rear"},
{(const void*)w13252, "street.js:90 dash"},
{(const void*)w13445, "cars2.js:61 dash"},
{(const void*)w13450, "cars2.js:123 dash"},
{(const void*)w13554, "hoods.js:75 draw"},
{(const void*)w13667, "moonview.js:7 constructor"},
{(const void*)w13670, "moonview.js:10 function"},
{(const void*)w13713, "folk.js:6 constructor"},
{(const void*)w13787, "view.js:6 function"},
{(const void*)w13795, "view.js:15 shine"},
{(const void*)w13838, "view.js:87 run"},
{(const void*)w13954, "clocks.js:283 lone"},
{(const void*)w13961, "clocks.js:304 live"},
{(const void*)w14013, "room.js:55 sail"},
{(const void*)w14019, "room.js:61 function"},
{(const void*)w14131, "cab.js:31 function"},
{(const void*)w14175, "shopwrecks.js:1 ridge"},
{(const void*)w14347, "shopwrecks.js:4 lift"},
{(const void*)w14394, "heat.js:4 grain"},
{(const void*)w14451, "scene.js:158 constructor"},
{(const void*)w14571, "scene.js:610 bits"},
{(const void*)w14580, "scene.js:652 function"},
{(const void*)w14583, "crash.js:9 clamp19"},
{(const void*)w14644, "ride.js:23 down"},
{(const void*)f14672, "strip.js:27 body3"},
{(const void*)w14844, "crowd.js:227 function"},
{(const void*)w14974, "surroundlife.js:84 function"},
{(const void*)w15085, "surroundlife.js:199 function"},
{(const void*)w15105, "surroundlife.js:209 function"},
{(const void*)w15140, "surround.js:48 function"},
{(const void*)w15211, "surround.js:122 function"},
{(const void*)w15275, "surround.js:181 sense"},
{(const void*)w15323, "surround.js:247 do"},
{(const void*)w15335, "surround.js:266 gem"},
{(const void*)w15468, "radio.js:28 constructor"},
{(const void*)w15485, "radio.js:52 build"},
{(const void*)w15490, "announcer.js:17 options"},
{(const void*)w15510, "announcer.js:45 function"},
{(const void*)w15531, "announcer.js:66 function"},
{(const void*)w15576, "stage.js:74 function"},
{(const void*)w15588, "stage.js:112 screen"},
{(const void*)w15663, "roaddock.js:40 drift"},
{(const void*)w15720, "tour.js:74 horn"},
{(const void*)w15784, "pad.js:23 name"},
{(const void*)w15806, "rumble.js:7 constructor"},
{(const void*)w15920, "career.js:292 function"},
{(const void*)w15950, "career.js:420 few"},
{(const void*)w15955, "career.js:424 quick"},
{(const void*)w15973, "career.js:449 ok"},
{(const void*)w16003, "career.js:457 title"},
{(const void*)w16038, "career.js:505 stop"},
{(const void*)w16045, "career.js:513 hear"},
{(const void*)w16065, "career.js:520 spray"},
{(const void*)w16134, "career.js:594 fits"},
{(const void*)w16154, "career.js:641 partsText"},
{(const void*)w16238, "career.js:915 function"},
{(const void*)w16250, "career.js:916 function"},
{(const void*)w16253, "career.js:917 garage"},
{(const void*)w16392, "shoprudy.js:6 rng2"},
{(const void*)w16439, "shopmarta.js:1 plan"},
{(const void*)w16484, "shopmarta.js:42 function"},
{(const void*)w16550, "shopunder.js:9 heightFor"},
{(const void*)w16560, "shopollie.js:7 function"},
{(const void*)w16596, "shopollie.js:85 function"},
{(const void*)w16609, "shopollie.js:103 function"},
{(const void*)w16621, "shopollie.js:108 function"},
{(const void*)w16712, "shophome.js:1 ALWAYS"},
{(const void*)w16778, "shopdrive.js:63 function"},
{(const void*)w16848, "shophome.js:91 function"},
{(const void*)w16903, "shophome.js:136 at"},
{(const void*)w17053, "shopshed.js:211 fumes2"},
{(const void*)w17116, "shoplife.js:23 at"},
{(const void*)w17339, "shop.js:55 frame"},
{(const void*)w17456, "shopdeal.js:6 S24"},
{(const void*)w17605, "firstplaces.js:68 function"},
{(const void*)f17644, "firstplaces.js:122 tone3"},
{(const void*)w17659, "firstplaces.js:156 live"},
{(const void*)w17713, "firstevening.js:93 bake"},
{(const void*)w17824, "tin.js:83 line"},
{(const void*)w17891, "lastweek.js:91 shine"},
{(const void*)w17936, "weekcard.js:77 clock"},
{(const void*)w18066, "weekcard.js:166 function"},
{(const void*)w18205, "careerview.js:156 steps_"},
{(const void*)w18280, "careerview.js:235 function"},
{(const void*)w18296, "careerview.js:247 function"},
{(const void*)w18394, "main.js:231 crank6"},
{(const void*)w18449, "main.js:284 fixed2"},
{(const void*)w18536, "main.js:349 function"},
{(const void*)w18578, "main.js:402 rebuild"},
{(const void*)w18619, "main.js:428 pedal"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
