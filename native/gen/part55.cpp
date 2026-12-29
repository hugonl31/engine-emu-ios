#include "game.hpp"
// h4 558
Value f9(double e_6524, Value seed2_6510, Value id_6511, Value i_6518) { Globals& G = *now_; 
return ({ const Value t95[] = {seed2_6510, Value((970.0 + e_6524)), id_6511, i_6518}; call(G.hash_29, undefined, t95, uint32_t(4)); });
}
// lines 8349
Value w100(const Call& c) { (void)c;   const Value ink_7183 = c.fn->held_()[0]; const double w0_7187 = num(c.fn->held_()[1]); const Value c2_7174 = c.fn->held_()[2]; const Value X_7185 = c.fn->held_()[3]; const Value Y_7186 = c.fn->held_()[4]; const Value col_7190 = c.fn->held_()[5]; const Value x_7181 = c.fn->held_()[6]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7179 = num(c.fn->held_()[8]); const Value dir_7180 = c.fn->held_()[9]; const double y_7182 = num(c.fn->held_()[10]); const Value mat5_7184 = c.fn->held_()[11];  Value l_7209 = c[0]; Value t933 = c[1]; if (t933.undef()) t933 = ink_7183; Value q2_7210 = t933; Value t934 = c[2]; if (t934.undef()) t934 = Value(w0_7187); Value w_7211 = t934; 
(void)({ const Value t935 = c2_7174; invoke(t935, NM(141), SITE(663), nullptr, uint32_t(0)); });
for (Walk t936(l_7209); t936.next();) { Value p_7212 = t936.now();
{ double i_7213 = 0.0;
for (; ({ double t938 = i_7213; less(Value(t938), lengthOf(p_7212, SITE(664)), 0); }); (i_7213 = (i_7213 + 1.0))) {
(void)({ const Value t939 = c2_7174; const Value t940 = element(t939, (truthy(i_7213) ? TX(89) : TX(90))); ({ const Value t941[] = {f93(element(element(p_7212, i_7213), 0.0), x_7181, ox_7191, m3_7179, dir_7180), Value(f94(element(element(p_7212, i_7213), 1.0), y_7182, m3_7179))}; call(t940, t939, t941, uint32_t(2)); }); });
} }
}
(void)({ const Value t942 = f95(q2_7210, mat5_7184); set(c2_7174, NM(140), t942, SITE(665)); t942; });
(void)({ const Value t943 = w_7211; set(c2_7174, NM(144), t943, SITE(666)); t943; });
(void)({ const Value t944 = c2_7174; invoke(t944, NM(145), SITE(667), nullptr, uint32_t(0)); });
return undefined;
}
// beach 10010
Value f168(Value K_7870, Value i0_7871, Value N8_7872, Value x02_7873, Value dx_7874, Value SP_7875, Value Y_7876) { Globals& G = *now_; 
const Value t2198 = K_7870; needObject(t2198); Value c2_7877 = get(t2198, NM(110), SITE(1475)); Value land_7878 = get(t2198, NM(63), SITE(1476)); Value world_7879 = get(t2198, NM(101), SITE(1477)); Value css11_7880 = get(t2198, NM(198), SITE(1478)); Value mixc14_7881 = get(t2198, NM(199), SITE(1479)); Value tone3_7882 = get(t2198, NM(256), SITE(1480)); Value L2_7883 = get(t2198, NM(154), SITE(1481));
Box* a2_7884 = box(Value((-1.0)));

{ double i_7888 = 0.0;
for (; less(Value(i_7888), N8_7872, 2); (void)(i_7888 = (i_7888 + 2.0))) {
{
bool q2_7889 = f169(i_7888, N8_7872, land_7878, i0_7871, dx_7874, world_7879);
if ((q2_7889 && less(a2_7884->v, Value(0.0), 0))) {
(void)(a2_7884->v = Value(i_7888));
}
if ((q2_7889 || less(a2_7884->v, Value(0.0), 0))) {
continue;
}
double n3_7890 = ({ double t2200 = i_7888; (t2200 - num(a2_7884->v)); });
if ((n3_7890 > 4.0)) {
{
Value col_7891 = ({ const Value t2201[] = {Value(95.0), ({ const Value t2202 = K_7870; ({ const Value t2203[] = {({ const Value t2204 = L2_7883; ({ const Value t2205[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2204, NM(237), SITE(1482), t2205, uint32_t(1)); }); })}; invoke(t2202, NM(253), SITE(1483), t2203, uint32_t(1)); }); })}; call(tone3_7882, undefined, t2201, uint32_t(2)); });
(void)({ const Value t2206 = c2_7877; invoke(t2206, NM(141), SITE(1484), nullptr, uint32_t(0)); });
{ double e_7897 = num(a2_7884->v);
for (; ({ double t2208 = e_7897; (t2208 <= i_7888); }); (void)(e_7897 = (e_7897 + 2.0))) {
(void)({ const Value t2209 = c2_7877; ({ Arr* t2210 = array(1); spread(t2210, f171(e_7897, 0.0, a2_7884, n3_7890, x02_7873, SP_7875, Y_7876, N8_7872, world_7879, i0_7871)); const Value t2210r = invoke(t2209, NM(147), SITE(1485), t2210->a, uint32_t(t2210->n)); keep(t2210); t2210r; }); });
} }
{ double e_7898 = i_7888;
for (; ({ double t2212 = e_7898; less(Value(t2212), a2_7884->v, 3); }); (void)(e_7898 = (e_7898 - 2.0))) {
(void)({ const Value t2213 = c2_7877; ({ Arr* t2214 = array(1); spread(t2214, f171(e_7898, 8.0, a2_7884, n3_7890, x02_7873, SP_7875, Y_7876, N8_7872, world_7879, i0_7871)); const Value t2214r = invoke(t2213, NM(147), SITE(1486), t2214->a, uint32_t(t2214->n)); keep(t2214); t2214r; }); });
} }
(void)({ const Value t2215 = c2_7877; invoke(t2215, NM(146), SITE(1487), nullptr, uint32_t(0)); });
(void)({ const Value t2217 = ({ const Value t2216[] = {col_7891, Value(0.9)}; call(css11_7880, undefined, t2216, uint32_t(2)); }); set(c2_7877, NM(49), t2217, SITE(1488)); t2217; });
(void)({ const Value t2218 = c2_7877; invoke(t2218, NM(143), SITE(1489), nullptr, uint32_t(0)); });
(void)({ const Value t2219 = c2_7877; invoke(t2219, NM(141), SITE(1490), nullptr, uint32_t(0)); });
{ double e_7899 = num(a2_7884->v);
for (; ({ double t2221 = e_7899; (t2221 <= i_7888); }); (void)(e_7899 = (e_7899 + 2.0))) {
(void)({ const Value t2222 = c2_7877; ({ Arr* t2223 = array(1); spread(t2223, f171(e_7899, 0.2, a2_7884, n3_7890, x02_7873, SP_7875, Y_7876, N8_7872, world_7879, i0_7871)); const Value t2223r = invoke(t2222, NM(147), SITE(1491), t2223->a, uint32_t(t2223->n)); keep(t2223); t2223r; }); });
} }
(void)({ const Value t2226 = ({ const Value t2224[] = {({ const Value t2225[] = {get(L2_7883, NM(204), SITE(1492)), G.WHITE4_342, Value((0.5 * num(get(L2_7883, NM(231), SITE(1493)))))}; call(mixc14_7881, undefined, t2225, uint32_t(3)); }), Value(0.6)}; call(css11_7880, undefined, t2224, uint32_t(2)); }); set(c2_7877, NM(140), t2226, SITE(1494)); t2226; });
(void)({ const double t2227 = 1.2; set(c2_7877, NM(144), Value(t2227), SITE(1495)); t2227; });
(void)({ const Value t2228 = c2_7877; invoke(t2228, NM(145), SITE(1496), nullptr, uint32_t(0)); });
}
}
(void)(a2_7884->v = Value((-1.0)));
}
} }
return undefined;
}
// function 16893
Value w335(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_9060 = c.fn->held_()[0]; const Value sum5_9061 = c.fn->held_()[1]; const Value out8_9062 = c.fn->held_()[2]; Box* s2_9063 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_9058 = c.fn->held_()[4];  const Value t4768 = listOf(c[0]); Value type_9068 = element(t4768, 0.0); Value i_9069 = c[1]; 
double L2_9070 = ({ double t4769 = (num(element(raw_9060, i_9069)) / num(sum5_9061)); (t4769 * G.J2_543); });
(void)({ const Value t4770 = out8_9062; ({ const Value t4771[] = {made(SHAPE(61), {type_9068, s2_9063->v, Value(L2_9070), i_9069, j_9058})}; invoke(t4770, NM(5), SITE(3023), t4771, uint32_t(1)); }); });
(void)(s2_9063->v = add(s2_9063->v, Value(L2_9070)));
return undefined;
}
// made4 17388
Value f380(Value s2_9194, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { 
Value c2_9195 = f368(s2_9194, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694); Value l_9196 = get(c2_9195, NM(443), SITE(3200)); double x_9197 = (num(s2_9194) - num(get(c2_9195, NM(78), SITE(3201))));
double i_9198 = (num(lengthOf(l_9196, SITE(3202))) - 1.0);
while (((i_9198 > 0.0) && less(get(element(l_9196, i_9198), NM(0), SITE(3203)), Value(x_9197), 1))) {
(i_9198 = (i_9198 - 1.0));
}
return ({ const Value t4953 = get(element(l_9196, i_9198), NM(20), SITE(3204)); truthy(t4953) ? t4953 : (equal(get(element(l_9196, i_9198), NM(18), SITE(3205)), TX(187)) ? TX(187) : TX(6)); });
}
Value w380(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f380(c[0], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// r 18416
double f452(double q2_9661, double t_9659) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9659 + q2_9661) * G.TAU12_587))), 2.0);
}
// ball 23013
Value w559(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value o_10203 = c.fn->held_()[4];   
return ({ const Value t7495[] = {add(x_10205, Value(0.06)), add(y_10206, Value(0.02)), Value(0.11), ({ const Value t7496[] = {({ const Value t7497 = get(o_10203, NM(131), SITE(5038)); truthy(t7497) ? t7497 : TX(373); })}; call(tint4_10197, undefined, t7496, uint32_t(1)); })}; call(disc_10201, undefined, t7495, uint32_t(4)); });
}
// skis 23181
Value w603(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
for (Walk t7712(listed({Value(0.0), Value(0.075)})); t7712.next();) { Value q2_10258 = t7712.now();
(void)({ Value t7714 = listed({listed({Value((num(x_10205) - 0.74)), add(add(y_10206, Value(0.02)), q2_10258)}), listed({add(x_10205, Value(0.8)), add(add(y_10206, Value(0.1)), q2_10258)}), listed({add(x_10205, Value(0.9)), add(add(y_10206, Value(0.16)), q2_10258)})}); f516(t7714, 0.035, (truthy(q2_10258) ? it_10207 : ({ const Value t7713[] = {TX(423)}; call(tint4_10197, undefined, t7713, uint32_t(1)); })), line8_10198, c2_10194, w_10195); });
}
(void)({ Value t7716 = listed({listed({Value((num(x_10205) - 0.5)), Value((num(y_10206) - 0.02))}), listed({add(x_10205, Value(0.66)), add(y_10206, Value(0.02))})}); f516(t7716, 0.016, ({ const Value t7715[] = {TX(424)}; call(tint4_10197, undefined, t7715, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// function 23915
Value w632(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10543 = c.fn->held_()[1]; const Value Y_10544 = c.fn->held_()[2]; const Value a2_10545 = c.fn->held_()[3]; const Value b_10546 = c.fn->held_()[4]; const Value pale2_10307 = c.fn->held_()[5]; const bool near13_10295 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8644 = c2_10279->v; invoke(t8644, NM(141), SITE(5586), nullptr, uint32_t(0)); });
(void)({ const Value t8645 = c2_10279->v; ({ const Value t8646[] = {X_10543, Y_10544, a2_10545, b_10546, Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t8645, NM(142), SITE(5587), t8646, uint32_t(7)); }); });
(void)({ Value t8649 = c2_10279->v; ({ const Value t8648 = ({ const Value t8647[] = {pale2_10307, TX(482), Value(0.6)}; call(G.blend2_742, undefined, t8647, uint32_t(3)); }); set(t8649, NM(49), t8648, SITE(5588)); t8648; }); });
(void)({ const Value t8650 = c2_10279->v; invoke(t8650, NM(143), SITE(5589), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t8651 = c2_10279->v; invoke(t8651, NM(141), SITE(5590), nullptr, uint32_t(0)); });
(void)({ const Value t8652 = c2_10279->v; ({ const Value t8653[] = {Value((num(X_10543) - 0.03)), Value((num(Y_10544) - (num(b_10546) * 0.8)))}; invoke(t8652, NM(148), SITE(5591), t8653, uint32_t(2)); }); });
(void)({ const Value t8654 = c2_10279->v; ({ const Value t8655[] = {Value((num(X_10543) - 0.03)), Value((num(Y_10544) - (num(b_10546) * 1.35)))}; invoke(t8654, NM(147), SITE(5592), t8655, uint32_t(2)); }); });
(void)({ const Value t8656 = c2_10279->v; ({ const Value t8657[] = {add(X_10543, Value(0.05)), Value((num(Y_10544) - (num(b_10546) * 0.8)))}; invoke(t8656, NM(148), SITE(5593), t8657, uint32_t(2)); }); });
(void)({ const Value t8658 = c2_10279->v; ({ const Value t8659[] = {add(X_10543, Value(0.055)), Value((num(Y_10544) - (num(b_10546) * 1.3)))}; invoke(t8658, NM(147), SITE(5594), t8659, uint32_t(2)); }); });
(void)({ Value t8661 = c2_10279->v; ({ const Value t8660 = get(c2_10279->v, NM(49), SITE(5595)); set(t8661, NM(140), t8660, SITE(5596)); t8660; }); });
(void)({ const double t8662 = 0.028; set(c2_10279->v, NM(144), Value(t8662), SITE(5597)); t8662; });
(void)({ const Value t8663 = c2_10279->v; invoke(t8663, NM(145), SITE(5598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28806
Value w872(const Call& c) { (void)c;   const Value S37_12091 = c.fn->held_()[0];  Value a2_12098 = c[0]; 
Value p_12099 = ({ const Value t13803 = S37_12091; ({ const Value t13804[] = {TX(753), TX(721), TX(931), TX(664), TX(48), TX(752)}; invoke(t13803, NM(899), SITE(8753), t13804, uint32_t(6)); }); });
return ({ const Value t13805 = a2_12098; ({ const Value t13806[] = {p_12099, ({ const Value t13807 = S37_12091; ({ const Value t13808[] = {Value(3.0), Value(7.0)}; invoke(t13807, NM(97), SITE(8754), t13808, uint32_t(2)); }); }), made(SHAPE(98), {(equal(p_12099, TX(753)) ? TX(754) : (equal(p_12099, TX(664)) ? TX(613) : ({ 0.0; undefined; })))})}; invoke(t13805, NM(902), SITE(8755), t13806, uint32_t(3)); }); });
}
// function 29470
Value w993(const Call& c) { (void)c;   const Value S37_12333 = c.fn->held_()[0];  Value d_12340 = c[0]; 
return ({ const Value t15210 = Value(function(w994, "", 0, {d_12340, S37_12333}, 0)); call(t15210, undefined, nullptr, uint32_t(0)); });
}
// function 30767
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_12701 = c.fn->held_()[0]; const Value S37_12700 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18066 = e_12701; ({ const Value t18067[] = {add(element(get(S37_12700, NM(296), SITE(11658)), 1.0), Value(6.0)), get(S37_12700, NM(88), SITE(11659)), made(SHAPE(175), {Value(1.2)})}; invoke(t18066, NM(898), SITE(11660), t18067, uint32_t(3)); }); })});
(void)({ const bool t18068 = true; set(e_12701, NM(908), Value(t18068), SITE(11661)); t18068; });
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31337
Value w1223(const Call& c) { (void)c;     Value a2_12864 = c[0]; Value i_12865 = c[1]; 
return Value(({ const double t19129 = (truthy(i_12865) ? (-1.0) : 1.0); set(a2_12864, NM(96), Value(t19129), SITE(12349)); t19129; }));
}
// function 31466
static Sleeper g1242(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12916 = c.fn->held_()[0]; const Value p_12918 = c.fn->held_()[1];  
while (!truthy(get(a2_12916, NM(908), SITE(12563)))) {
{
(void)({ const Value t19474 = ({ Value t19473 = get(a2_12916, NM(0), SITE(12564)); add(t19473, Value((num(get(a2_12916, NM(96), SITE(12565))) * 0.8))); }); set(p_12918, NM(0), t19474, SITE(12566)); t19474; });
(void)({ const Value t19475 = get(a2_12916, NM(96), SITE(12567)); set(p_12918, NM(96), t19475, SITE(12568)); t19475; });
(void)({ const Value t19476 = get(a2_12916, NM(931), SITE(12569)); set(p_12918, NM(931), t19476, SITE(12570)); t19476; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19477 = true; set(p_12918, NM(908), Value(t19477), SITE(12571)); t19477; });
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31936
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13079 = c[0]; 
Value T4_13080 = ({ const Value t20427 = get(S37_13079, NM(852), SITE(13201)); ({ const Value t20428[] = {S37_13079, get(S37_13079, NM(0), SITE(13202))}; invoke(t20427, NM(938), SITE(13203), t20428, uint32_t(2)); }); });
if (!truthy(T4_13080)) {
co_return undefined;
}
Value a2_13081 = ({ const Value t20429 = S37_13079; ({ const Value t20430[] = {({ const Value t20431 = S37_13079; ({ const Value t20432[] = {TX(662), TX(902), TX(708)}; invoke(t20431, NM(899), SITE(13204), t20432, uint32_t(3)); }); }), TX(35)}; invoke(t20429, NM(900), SITE(13205), t20430, uint32_t(2)); }); }); Value b_13082 = ({ const Value t20433 = S37_13079; ({ const Value t20434[] = {TX(876), TX(35)}; invoke(t20433, NM(900), SITE(13206), t20434, uint32_t(2)); }); }); const Value t20436 = listOf(({ const Value t20435[] = {T4_13080}; call(G.seats_974, undefined, t20435, uint32_t(1)); })); Value p_13083 = element(t20436, 0.0); Value q2_13084 = element(t20436, 1.0);
(void)({ const Value t20438 = ({ const Value t20437 = ({ 0.0; undefined; }); set(b_13082, NM(10), t20437, SITE(13207)); t20437; }); set(a2_13081, NM(10), t20438, SITE(13208)); t20438; });
(void)({ const Value t20439 = b_13082; const Value t20441 = get(t20439, NM(0), SITE(13209)); const double t20442 = (num(t20441) - 0.9); set(t20439, NM(0), Value(t20442), SITE(13210)); t20442; });
(void)(co_await Each{({ const Value t20443 = S37_13079; ({ const Value t20444[] = {({ const Value t20445 = a2_13081; ({ const Value t20446[] = {element(p_13083, 0.0), element(p_13083, 1.0), G.slow_980}; invoke(t20445, NM(898), SITE(13211), t20446, uint32_t(3)); }); }), ({ const Value t20447 = b_13082; ({ const Value t20448[] = {element(q2_13084, 0.0), element(q2_13084, 1.0), G.slow_980}; invoke(t20447, NM(898), SITE(13212), t20448, uint32_t(3)); }); })}; invoke(t20443, NM(240), SITE(13213), t20444, uint32_t(2)); }); })});
(void)({ const Value t20449 = element(p_13083, 2.0); set(a2_13081, NM(96), t20449, SITE(13214)); t20449; });
(void)({ const Value t20450 = element(q2_13084, 2.0); set(b_13082, NM(96), t20450, SITE(13215)); t20450; });
(void)({ const Value t20454 = ({ const Value t20453 = ({ const Value t20452 = ({ const Value t20451 = TX(856); set(b_13082, NM(95), t20451, SITE(13216)); t20451; }); set(b_13082, NM(438), t20452, SITE(13217)); t20452; }); set(a2_13081, NM(95), t20453, SITE(13218)); t20453; }); set(a2_13081, NM(438), t20454, SITE(13219)); t20454; });
(void)(co_await Each{({ const Value t20455 = S37_13079; ({ const Value t20456[] = {({ const Value t20457 = a2_13081; ({ const Value t20458[] = {TX(999), Value(8.0), made(SHAPE(98), {TX(684)})}; invoke(t20457, NM(902), SITE(13220), t20458, uint32_t(3)); }); }), ({ const Value t20459 = b_13082; ({ const Value t20460[] = {TX(1156), Value(8.0), made(SHAPE(98), {TX(666)})}; invoke(t20459, NM(902), SITE(13221), t20460, uint32_t(3)); }); })}; invoke(t20455, NM(240), SITE(13222), t20456, uint32_t(2)); }); })});
Value k_13085 = ({ const Value t20461 = S37_13079; ({ const Value t20462[] = {TX(1261), add(get(a2_13081, NM(0), SITE(13223)), Value(0.3)), Value((G.TZ_943 - 0.1)), made(SHAPE(241), {Value(1.1)})}; invoke(t20461, NM(907), SITE(13224), t20462, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20463 = a2_13081; ({ const Value t20464[] = {TX(1000), Value(0.5), made(SHAPE(177), {Value(1.0)})}; invoke(t20463, NM(902), SITE(13225), t20464, uint32_t(3)); }); })});
(void)({ const Value t20465 = S37_13079; ({ const Value t20466[] = {({ const Value t20467 = b_13082; ({ const Value t20468[] = {TX(856), Value(6.0)}; invoke(t20467, NM(902), SITE(13226), t20468, uint32_t(2)); }); })}; invoke(t20465, NM(291), SITE(13227), t20466, uint32_t(1)); }); });
double to_13086 = ({ double t20469 = (num(element(get(S37_13079, NM(296), SITE(13228)), 1.0)) - 1.0); Jmin(t20469, (G.BIN_946 + 4.5)); });
(void)(co_await Each{({ const Value t20470[] = {S37_13079, k_13085, Value(to_13086), Value(0.0), Value(1.4)}; call(G.lob_5570, undefined, t20470, uint32_t(5)); })});
(void)({ const Value t20471 = S37_13079; ({ const Value t20472[] = {TX(1024), Value((-20.0)), b_13082}; invoke(t20471, NM(882), SITE(13229), t20472, uint32_t(3)); }); });
(void)({ const double t20473 = 0.0; set(a2_13081, NM(438), Value(t20473), SITE(13230)); t20473; });
(void)({ const Value t20474 = S37_13079; ({ const Value t20475[] = {({ const Value t20476 = b_13082; ({ const Value t20477[] = {TX(1000), Value(6.0)}; invoke(t20476, NM(902), SITE(13231), t20477, uint32_t(2)); }); })}; invoke(t20474, NM(291), SITE(13232), t20475, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20478 = a2_13081; ({ const Value t20479[] = {TX(916), Value(1.6)}; invoke(t20478, NM(902), SITE(13233), t20479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20480 = a2_13081; ({ const Value t20481[] = {Value((to_13086 - 0.3)), Value(24.3), G.slow_980}; invoke(t20480, NM(898), SITE(13234), t20481, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20482 = a2_13081; ({ const Value t20483[] = {TX(173), Value(1.6)}; invoke(t20482, NM(902), SITE(13235), t20483, uint32_t(2)); }); })});
(void)({ const bool t20484 = true; set(k_13085, NM(908), Value(t20484), SITE(13236)); t20484; });
(void)({ const Value t20485 = TX(684); set(a2_13081, NM(10), t20485, SITE(13237)); t20485; });
(void)(co_await Each{({ const Value t20486 = a2_13081; ({ const Value t20487[] = {Value((G.BIN_946 - 0.2)), Value(24.2), G.slow_980}; invoke(t20486, NM(898), SITE(13238), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = a2_13081; ({ const Value t20489[] = {TX(173), Value(1.6)}; invoke(t20488, NM(902), SITE(13239), t20489, uint32_t(2)); }); })});
(void)({ const Value t20490 = ({ 0.0; undefined; }); set(a2_13081, NM(10), t20490, SITE(13240)); t20490; });
(void)(co_await Each{({ const Value t20491 = a2_13081; ({ const Value t20492[] = {TX(806), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t20491, NM(902), SITE(13241), t20492, uint32_t(3)); }); })});
(void)({ const double t20493 = 0.0; set(b_13082, NM(438), Value(t20493), SITE(13242)); t20493; });
(void)(co_await Each{({ const Value t20494 = S37_13079; ({ const Value t20495[] = {({ const Value t20496 = a2_13081; ({ const Value t20497[] = {Value(1.0), G.slow_980}; invoke(t20496, NM(904), SITE(13243), t20497, uint32_t(2)); }); }), ({ const Value t20498 = b_13082; ({ const Value t20499[] = {Value(1.0), G.slow_980}; invoke(t20498, NM(904), SITE(13244), t20499, uint32_t(2)); }); })}; invoke(t20494, NM(240), SITE(13245), t20495, uint32_t(2)); }); })});
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33640
Value w1352(const Call& c) { (void)c;     Value a2_13305 = c[0]; 
return Value(({ const double t21896 = (-1.0); set(a2_13305, NM(96), Value(t21896), SITE(14125)); t21896; }));
}
// function 33641
Value w1353(const Call& c) { (void)c;   const Value S37_13300 = c.fn->held_()[0];  Value a2_13307 = c[0]; 
return ({ const Value t21897 = a2_13307; ({ const Value t21898[] = {({ const Value t21899 = S37_13300; ({ const Value t21900[] = {TX(949), TX(806), TX(752), TX(780)}; invoke(t21899, NM(899), SITE(14126), t21900, uint32_t(4)); }); }), Value(2.6)}; invoke(t21897, NM(902), SITE(14127), t21898, uint32_t(2)); }); });
}
// function 33767
Value w1378(const Call& c) { (void)c;   const Value S37_13348 = c.fn->held_()[0]; const Value p_13354 = c.fn->held_()[1];  Value a2_13355 = c[0]; Value i_13356 = c[1]; 
return ({ const Value t22207 = Value(function(w1379, "", 0, {S37_13348, i_13356, a2_13355, p_13354}, 0)); call(t22207, undefined, nullptr, uint32_t(0)); });
}
// tone 35273
Value w1444(const Call& c) { (void)c;   const Value tint4_13615 = c.fn->held_()[0];  Value v_13622 = c[0]; 
return ({ const Value t23073[] = {add(TX(1331), ({ const Value t23076 = ({ const Value t23074 = v_13622; ({ const Value t23075[] = {Value(function(w1445, "", 1, {}, 2))}; invoke(t23074, NM(41), SITE(14972), t23075, uint32_t(1)); }); }); ({ const Value t23077[] = {TX(26)}; invoke(t23076, NM(42), SITE(14973), t23077, uint32_t(1)); }); }))}; call(tint4_13615, undefined, t23073, uint32_t(1)); });
}
// tone 37173
Value w1472(const Call& c) { (void)c;   const Value dark4_13833 = c.fn->held_()[0];   
return dark4_13833;
}
// function 38044
Value w1489(const Call& c) { (void)c;     Value q2_13970 = c[0]; 
return element(q2_13970, 1.0);
}
// next 38154
Value f1493() { Globals& G = *now_; 
Value q2_14015 = ({ const Value t23959 = G.queue_1101; invoke(t23959, NM(208), SITE(15791), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23962 = q2_14015; !truthy(t23962) ? t23962 : Value(!truthy(({ const Value t23960 = G.kept3_1100; ({ const Value t23961[] = {get(q2_14015, NM(179), SITE(15792))}; invoke(t23960, NM(10), SITE(15793), t23961, uint32_t(1)); }); }))); }))) {
(void)({ const Value t23963 = q2_14015; ({ const Value t23964[] = {Value(true)}; invoke(t23963, NM(1010), SITE(15794), t23964, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1101, SITE(15795)))) {
(void)({ const Value t23965[] = {G.next_5606, Value(60.0)}; call(global(NM(1011), SITE(15796)), undefined, t23965, uint32_t(2)); });
} else {
(void)(G.busy2_1105 = false);
}
return undefined;
}
Value w1493(const Call& c) { (void)c;  return Value(f1493()); }
// meet2 41483
double f1541(Value P14_14490, Value Q_14491, Value U2_14492, Value V3_14493) { 
double ux_14494 = ({ Value t24916 = element(Q_14491, 0.0); (num(t24916) - num(element(P14_14490, 0.0))); }); double uy_14495 = ({ Value t24917 = element(Q_14491, 1.0); (num(t24917) - num(element(P14_14490, 1.0))); }); double vx_14496 = ({ Value t24918 = element(V3_14493, 0.0); (num(t24918) - num(element(U2_14492, 0.0))); }); double vy_14497 = ({ Value t24919 = element(V3_14493, 1.0); (num(t24919) - num(element(U2_14492, 1.0))); });
return (({ double t24922 = (({ Value t24920 = element(U2_14492, 0.0); (num(t24920) - num(element(P14_14490, 0.0))); }) * vy_14497); (t24922 - (({ Value t24921 = element(U2_14492, 1.0); (num(t24921) - num(element(P14_14490, 1.0))); }) * vx_14496)); }) / ((ux_14494 * vy_14497) - (uy_14495 * vx_14496)));
}
// function 48973
Value w1731(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_16227 = c.fn->held_()[0];  Value p2_16246 = c[0]; 
return ({ const Value t28920[] = {p2_16246, Value(0.05), Value(less(hot3_16227, Value(0.7), 1))}; call(G.spud_1409, undefined, t28920, uint32_t(3)); });
}
// low9 49572
Value f1772(double q3_16582, Value z2_16520, Value world_16528, Value land_16529) { 
return (less(z2_16520, Value(53.0), 0) ? ({ const Value t29585 = world_16528; ({ const Value t29586[] = {Value(q3_16582)}; invoke(t29585, NM(344), SITE(19158), t29586, uint32_t(1)); }); }) : ({ const Value t29587 = land_16529; ({ const Value t29588[] = {Value(q3_16582), z2_16520}; invoke(t29587, NM(6), SITE(19159), t29588, uint32_t(2)); }); }));
}
// function 50171
Value w1839(const Call& c) { (void)c;     Value q2_16986 = c[0]; 
return Value(less(get(q2_16986, NM(172), SITE(19647)), Value(0.5), 2));
}
// in1 50198
double f1854(Value q2_17022) { Globals& G = *now_; 
return (({ double t30258 = G.OURS_33; (t30258 + ({ double t30257 = G.LANE_32; (t30257 * (num(get(q2_17022, NM(97), SITE(19660))) - 0.5)); })); }) - 0.15);
}
// halo2 51202
Value f1913(Value K_17625, Value x_17626, double y_17627, double r_17628, Value col_17629, double a2_17630) { 
(void)(a2_17630 = ({ double t31338 = a2_17630; (t31338 * num(get(K_17625, NM(980), SITE(20148)))); }));
if (((a2_17630 < 0.012) || (r_17628 < 2.0))) {
return undefined;
}
const Value t31339 = K_17625; needObject(t31339); Value c2_17631 = get(t31339, NM(110), SITE(20149)); Value css11_17632 = get(t31339, NM(198), SITE(20150)); Value g_17633 = ({ const Value t31340 = c2_17631; ({ const Value t31341[] = {x_17626, Value(y_17627), Value(0.0), x_17626, Value(y_17627), Value(r_17628)}; invoke(t31340, NM(244), SITE(20151), t31341, uint32_t(6)); }); });
(void)({ const Value t31342 = g_17633; ({ const Value t31343[] = {Value(0.0), ({ const Value t31344[] = {col_17629, Value(a2_17630)}; call(css11_17632, undefined, t31344, uint32_t(2)); })}; invoke(t31342, NM(234), SITE(20152), t31343, uint32_t(2)); }); });
(void)({ const Value t31345 = g_17633; ({ const Value t31346[] = {Value(0.16), ({ const Value t31347[] = {col_17629, Value((a2_17630 * 0.52))}; call(css11_17632, undefined, t31347, uint32_t(2)); })}; invoke(t31345, NM(234), SITE(20153), t31346, uint32_t(2)); }); });
(void)({ const Value t31348 = g_17633; ({ const Value t31349[] = {Value(0.45), ({ const Value t31350[] = {col_17629, Value((a2_17630 * 0.16))}; call(css11_17632, undefined, t31350, uint32_t(2)); })}; invoke(t31348, NM(234), SITE(20154), t31349, uint32_t(2)); }); });
(void)({ const Value t31351 = g_17633; ({ const Value t31352[] = {Value(1.0), ({ const Value t31353[] = {col_17629, Value(0.0)}; call(css11_17632, undefined, t31353, uint32_t(2)); })}; invoke(t31351, NM(234), SITE(20155), t31352, uint32_t(2)); }); });
(void)({ const Value t31354 = g_17633; set(c2_17631, NM(49), t31354, SITE(20156)); t31354; });
(void)({ const Value t31355 = c2_17631; ({ const Value t31356[] = {Value((num(x_17626) - r_17628)), Value((y_17627 - r_17628)), Value((r_17628 * 2.0)), Value((r_17628 * 2.0))}; invoke(t31355, NM(243), SITE(20157), t31356, uint32_t(4)); }); });
return undefined;
}
// T5 52958
Value f1963(double i_18307, Box* B12_17871, Box* Y_17870, Value RIM3_17874, Value cap4_18304, Box* RG_17728, Box* ra_17766, Box* rb_17767, Value world_17716, double n3_18292, double i0_18295) { Globals& G = *now_; 
return ({ Value t33621 = ({ const Value t33609[] = {element(B12_17871->v, i_18307), element(Y_17870->v, i_18307), ({ const Value t33610[] = {element(RIM3_17874, i_18307), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t33610, uint32_t(3)); })}; call(G.mix_26, undefined, t33609, uint32_t(3)); }); add(t33621, Value(({ Value t33620 = ({ const Value t33611[] = {element(RIM3_17874, i_18307), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t33611, uint32_t(3)); }); (num(t33620) * ({ Value t33619 = add(cap4_18304, Value(({ double t33617 = ({ Value t33612 = element(B12_17871->v, i_18307); (num(t33612) - num(element(Y_17870->v, i_18307))); }); (t33617 * num(({ Value t33616 = ({ const Value t33614 = ({ const Value t33613 = get(element(RG_17728->v, ra_17766->v), NM(1393), SITE(21677)); truthy(t33613) ? t33613 : get(element(RG_17728->v, rb_17767->v), NM(1393), SITE(21678)); }); truthy(t33614) ? t33614 : Value(0.16); }); add(t33616, Value((0.12 * num(({ const Value t33615[] = {get(world_17716, NM(86), SITE(21679)), Value((742.0 + n3_18292)), Value(((i0_18295 + i_18307) / 5.0))}; call(G.noise_30, undefined, t33615, uint32_t(3)); }))))); }))); }))); Jmin(num(t33619), ({ Value t33618 = element(B12_17871->v, i_18307); (num(t33618) - num(element(Y_17870->v, i_18307))); })); })); }))); });
}
// foam 52987
double f1965(double i_18317, Value world_17716, double n3_18292, double i0_18295, Box* time_17729, Value z_18293) { Globals& G = *now_; 
return ({ Value t33627 = ({ const Value t33623[] = {Value(({ double t33625 = (0.35 + (0.9 * num(({ const Value t33624[] = {get(world_17716, NM(86), SITE(21681)), Value((759.0 + n3_18292)), Value(((i0_18295 + i_18317) * 0.83))}; call(G.noise_30, undefined, t33624, uint32_t(3)); })))); (t33625 + (0.35 * std::sin(((num(time_17729->v) * 0.8) + ((i0_18295 + i_18317) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t33623, uint32_t(3)); }); (num(t33627) * num(({ const Value t33626[] = {Value((1500.0 / num(z_18293))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t33626, uint32_t(3)); }))); });
}
// bays2 54748
Value f2081(Box* inTunnel_17828, Box* land_17732, Box* X02_17846, Box* X12_17847, Box* along3_17920, Box* c2_17714, Box* PX_17750, Box* PY_17751, Value world_17716, Box* frost_17801, Value asphalt_17922, Box* L2_17771, Box* ground4_17804, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
if (truthy(inTunnel_17828->v)) {
return undefined;
}
for (Walk t36178(({ const Value t36179 = get(land_17732->v, NM(91), SITE(23164)); ({ const Value t36180[] = {Value((num(X02_17846->v) - 10.0)), add(X12_17847->v, Value(10.0)), Value((-1.0))}; invoke(t36179, NM(1412), SITE(23165), t36180, uint32_t(3)); }); })); t36178.next();) { Value q2_19195 = t36178.now();
{
if (truthy(get(q2_19195, NM(79), SITE(23166)))) {
continue;
}
Value XS_19196 = ({ Value t36181 = get(q2_19195, NM(75), SITE(23167)); f2055(t36181, get(q2_19195, NM(76), SITE(23168)), Value(3.0)); });
(void)({ const Value t36182 = c2_17714->v; invoke(t36182, NM(141), SITE(23169), nullptr, uint32_t(0)); });
(void)({ const Value t36183 = XS_19196; ({ const Value t36184[] = {Value(function(w2084, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), world_17716, Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0)}, 2))}; invoke(t36183, NM(12), SITE(23170), t36184, uint32_t(1)); }); });
{ double i_19203 = (num(lengthOf(XS_19196, SITE(23171))) - 1.0);
for (; (i_19203 >= 0.0); (i_19203 = (i_19203 - 1.0))) {
{
Value X_19204 = element(XS_19196, i_19203); double e_19205 = ({ double t36186 = f2082(X_19204, world_17716); (t36186 + f2083(X_19204, q2_19195)); });
(void)({ const Value t36187 = c2_17714->v; ({ const Value t36188[] = {f2154(X_19204, Value(e_19205), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t36189 = world_17716; ({ const Value t36190[] = {X_19204}; invoke(t36189, NM(344), SITE(23172), t36190, uint32_t(1)); }); }), Value(e_19205), yh_17747, H0_17744, f3_17735, dz_17727))}; invoke(t36187, NM(147), SITE(23173), t36188, uint32_t(2)); }); });
}
} }
(void)({ const Value t36191 = c2_17714->v; invoke(t36191, NM(146), SITE(23174), nullptr, uint32_t(0)); });
(void)({ Value t36197 = c2_17714->v; ({ const Value t36196 = ({ const Value t36192[] = {f2170((truthy(get(q2_19195, NM(1371), SITE(23176))) ? asphalt_17922 : ({ const Value t36193[] = {({ const Value t36194 = L2_17771->v; ({ const Value t36195[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t36194, NM(237), SITE(23175), t36195, uint32_t(1)); }); }), ground4_17804->v, Value(0.3)}; call(G.mixc_1468, undefined, t36193, uint32_t(3)); })), Value(0.5), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t36192, uint32_t(1)); }); set(t36197, NM(49), t36196, SITE(23177)); t36196; }); });
(void)({ const Value t36198 = c2_17714->v; invoke(t36198, NM(143), SITE(23178), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55372
Value w2140(const Call& c) { (void)c;   const Value st4_17717 = c.fn->held_()[0]; Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17965 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17964 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_17969 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37242 = st4_17717; ({ const Value t37243[] = {c2_17714->v, myX_17965->v, carY_17964->v, me_17953->v, pitch_17966->v, mine5_17969->v}; invoke(t37242, NM(910), SITE(23813), t37243, uint32_t(6)); }); });
}
// function 51945
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19760 = c[0]; Value i_19761 = c[1]; 
return Value(Jmax(num(q2_19760), ({ Value t37715 = ({ const Value t37713[] = {Value((num(own8_17722->v) - num(get(i_19761, NM(64), SITE(24065))))), Value((-3.0)), Value(12.0)}; call(G.ease_28, undefined, t37713, uint32_t(3)); }); (num(t37715) * (1.0 - num(({ const Value t37714[] = {Value((num(own8_17722->v) - num(get(i_19761, NM(65), SITE(24066))))), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t37714, uint32_t(3)); })))); })));
}
// near32 51947
Value f2167(Value key7_19767, Box* now3_17793, Box* RG_17728, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* doy_17760) { Globals& G = *now_; 
return ({ const Value t37720[] = {f2166(element(element(RG_17728->v, ra_17766->v), key7_19767), doy_17760), f2166(element(element(RG_17728->v, rb_17767->v), key7_19767), doy_17760), rt_17768->v}; call(G.mixc_1468, undefined, t37720, uint32_t(3)); });
}
// keep 51973
Value w2180(const Call& c) { (void)c;   Box* K_19790 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_19793 = c[0]; Value x_19794 = c[1]; Value y_19795 = c[2]; Value m3_19796 = c[3]; Value b_19797 = c[4]; Value f4_19798 = c[5]; Value mk_19799 = c[6]; 
return ({ const Value t37751[] = {K_19790->v, ({ Value t37753; t37753 = ({ const Value t37754 = mk_19799; if (t37754.none()) goto L37752; ({ const Value t37755[] = {K_19790->v}; call(t37754, undefined, t37755, uint32_t(1)); }); }); L37752: t37753; })}; call(f4_19798, undefined, t37751, uint32_t(2)); });
}
// ok2 59222
bool f2343(double X_20717, Value K_20680) { 
return less(({ const Value t39364 = get(K_20680, NM(101), SITE(25255)); ({ const Value t39365[] = {Value(X_20717), Value(function(w2344, "", 1, {}, 2))}; invoke(t39364, NM(274), SITE(25256), t39365, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 60658
Value w2380(const Call& c) { Globals& G = *now_; (void)c;   const Value w_20950 = c.fn->held_()[0]; const double bare6_20947 = num(c.fn->held_()[1]);  Value v_20951 = c[0]; Value i_20952 = c[1]; 
return ({ const Value t39904[] = {v_20951, element(w_20950, i_20952), Value(bare6_20947)}; call(G.mix_26, undefined, t39904, uint32_t(3)); });
}
// foot7 61062
Value f2415(Value K2_21269, Value P15_21270, Value glow_2_21271, Value k_21232, Value W8_21230, Value H6_21231, Value tops2_21240) { Globals& G = *now_; 
if (equal(k_21232, Value(6.0))) {
for (Walk t40418(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t40418.next();) { const Value t40419 = listOf(t40418.now()); Value a2_21272 = element(t40419, 0.0); Value h4_21273 = element(t40419, 1.0);
{
double w_21274 = 0.32; double d_21275 = ((w_21274 * 0.3) * num(W8_21230));
(void)({ const Value t40420[] = {K2_21269, P15_21270, listed({listed({Value((num(W8_21230) * num(a2_21272))), Value(0.0)}), listed({Value((num(W8_21230) * num(a2_21272))), Value(((num(H6_21231) * num(h4_21273)) - d_21275))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value((w_21274 * 0.2)))))), Value((num(H6_21231) * num(h4_21273)))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value((w_21274 * 0.8)))))), Value((num(H6_21231) * num(h4_21273)))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value(w_21274))))), Value(((num(H6_21231) * num(h4_21273)) - d_21275))}), listed({Value((num(W8_21230) * num(add(a2_21272, Value(w_21274))))), Value(0.0)})}), glow_2_21271, Value(0.42)}; call(G.LIT3_1818, undefined, t40420, uint32_t(5)); });
}
}
} else {
(void)({ const Value t40421[] = {K2_21269, P15_21270, ({ Arr* t40422 = array(3); t40422->push(listed({Value(0.0), Value(0.0)})); spread(t40422, ({ const Value t40423 = tops2_21240; ({ const Value t40424[] = {Value(function(w2416, "", 1, {W8_21230, H6_21231}, 2))}; invoke(t40423, NM(41), SITE(25847), t40424, uint32_t(1)); }); })); t40422->push(listed({W8_21230, Value(0.0)})); Value{t40422}; }), glow_2_21271, Value(0.42)}; call(G.LIT3_1818, undefined, t40421, uint32_t(5)); });
}
return undefined;
}
// file 66879
Value f2529(Value K_21992, Value q2_21993, Value T4_21994, Value kind3_21995, Value n3_21996, double gap3_21997, double v_21998, double far6_21999, Value o_22000) { Globals& G = *now_; if (missing(o_22000)) o_22000 = Value(object()); 
double u_22001 = Jmod(num(({ double t42092 = ((num(get(K_21992, NM(105), SITE(26872))) * v_21998) / far6_21999); add(Value(t42092), ({ const Value t42090 = T4_21994; ({ const Value t42091[] = {Value(33.0)}; invoke(t42090, NM(108), SITE(26873), t42091, uint32_t(1)); }); })); })), 2.0); double dir_22002 = ((u_22001 < 1.0) ? 1.0 : (-1.0)); double a2_22003 = ((((u_22001 < 1.0) ? u_22001 : (2.0 - u_22001)) * far6_21999) - (far6_21999 / 2.0));
{ double j_22004 = 0.0;
for (; less(Value(j_22004), n3_21996, 0); (j_22004 = (j_22004 + 1.0))) {
{
double X_22005 = ({ Value t42097 = add(get(q2_21993, NM(64), SITE(26874)), Value(a2_22003)); (num(t42097) - ({ double t42096 = ((dir_22002 * j_22004) * gap3_21997); (t42096 * (1.0 + (0.2 * (num(({ const Value t42094 = T4_21994; ({ const Value t42095[] = {Value((50.0 + j_22004))}; invoke(t42094, NM(108), SITE(26875), t42095, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_22006 = ({ Value t42100 = get(q2_21993, NM(88), SITE(26876)); add(t42100, Value((1.2 * (num(({ const Value t42098 = T4_21994; ({ const Value t42099[] = {Value((60.0 + j_22004))}; invoke(t42098, NM(108), SITE(26877), t42099, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t42101[] = {K_21992, Value(X_22005), z_22006}; call(G.sees_2001, undefined, t42101, uint32_t(3)); }))) {
(void)({ const Value t42102 = K_21992; ({ const Value t42103[] = {(truthy(({ const Value t42105 = global(NM(136), SITE(26879)); ({ const Value t42106[] = {kind3_21995}; invoke(t42105, NM(1445), SITE(26880), t42106, uint32_t(1)); }); })) ? element(kind3_21995, ({ double t42104 = j_22004; Jmin(t42104, (num(lengthOf(kind3_21995, SITE(26878))) - 1.0)); })) : kind3_21995), Value(X_22005), z_22006, ({ Obj* t42107 = object(5); t42107->put(NM(96), Value(dir_22002)); t42107->put(NM(93), Value(({ double t42108 = (num(get(K_21992, NM(105), SITE(26881))) * v_21998); (t42108 + (j_22004 * 1.7)); }))); t42107->put(NM(311), get(o_22000, NM(311), SITE(26882))); t42107->put(NM(731), Value(({ double t42109 = (num(get(K_21992, NM(105), SITE(26883))) * 2.0); (t42109 + j_22004); }))); copyInto(t42107, ({ const Value t42115 = ({ Value t42111; t42111 = ({ const Value t42112 = o_22000; const Value t42113 = get(t42112, NM(944), SITE(26884)); if (t42113.none()) goto L42110; ({ const Value t42114[] = {Value(j_22004)}; call(t42113, t42112, t42114, uint32_t(1)); }); }); L42110: t42111; }); truthy(t42115) ? t42115 : Value(object()); })); Value{t42107}; })}; invoke(t42102, NM(926), SITE(26885), t42103, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_21993, NM(64), SITE(26886)), Value(a2_22003)), Value(dir_22002)});
}
// X 68310
Value w2551(const Call& c) { (void)c;   const Value P14_22073 = c.fn->held_()[0];  Value a2_22107 = c[0]; 
return ({ const Value t42390 = P14_22073; ({ const Value t42391[] = {a2_22107}; invoke(t42390, NM(90), SITE(27039), t42391, uint32_t(1)); }); });
}
// hut5 68336
Value w2557(const Call& c) { Globals& G = *now_; (void)c;     Value K_22135 = c[0]; Value x_22136 = c[1]; Value y_22137 = c[2]; Value m3_22138 = c[3]; const Value t42442 = c[4]; needObject(t42442); Value i_22139 = get(t42442, NM(92), SITE(27075)); Value n3_22140 = get(t42442, NM(97), SITE(27076)); Value lit6_22141 = get(t42442, NM(190), SITE(27077)); Value z_22142 = get(t42442, NM(88), SITE(27078)); 
Value P14_22143 = ({ const Value t42443[] = {K_22135, x_22136, y_22137, m3_22138, ({ const Value t42444 = K_22135; ({ const Value t42445[] = {({ const Value t42446 = K_22135; ({ const Value t42447[] = {({ const Value t42448 = K_22135; ({ const Value t42449[] = {get(get(K_22135, NM(154), SITE(27079)), NM(63), SITE(27080)), G.BLACK9_1988, Value(0.5)}; invoke(t42448, NM(199), SITE(27081), t42449, uint32_t(3)); }); }), get(get(K_22135, NM(154), SITE(27082)), NM(246), SITE(27083)), ({ const Value t42450 = K_22135; ({ const Value t42451[] = {z_22142}; invoke(t42450, NM(264), SITE(27084), t42451, uint32_t(1)); }); })}; invoke(t42446, NM(199), SITE(27085), t42447, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t42452 = K_22135; ({ const Value t42453[] = {z_22142}; invoke(t42452, NM(264), SITE(27086), t42453, uint32_t(1)); }); })))))}; invoke(t42444, NM(198), SITE(27087), t42445, uint32_t(2)); }); })}; call(G.pen4_1730, undefined, t42443, uint32_t(5)); }); Value mat5_22144 = Value(function(w2558, "mat5", 1, {K_22135, z_22142}, 2)); Value h4_22145 = ({ const Value t42454[] = {get(get(K_22135, NM(101), SITE(27088)), NM(86), SITE(27089)), Value(765.0), i_22139}; call(G.hash_29, undefined, t42454, uint32_t(3)); });
(void)({ Value t42456 = get(K_22135, NM(110), SITE(27091)); ({ const Value t42455 = get(P14_22143, NM(205), SITE(27090)); set(t42456, NM(140), t42455, SITE(27092)); t42455; }); });
(void)({ const double t42457 = 0.7; set(get(K_22135, NM(110), SITE(27093)), NM(144), Value(t42457), SITE(27094)); t42457; });
{ double e_22147 = 0.0;
for (; ({ double t42459 = e_22147; (t42459 < (1.0 + double(i32((num(h4_22145) * 3.0)) | i32(0.0)))); }); (e_22147 = (e_22147 + 1.0))) {
if (less(({ const Value t42460[] = {i_22139, Value(e_22147), n3_22140}; call(G.hash_29, undefined, t42460, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t42461[] = {K_22135, P14_22143, mat5_22144, Value(({ double t42462 = (num(i_22139) * 5.0); (t42462 + e_22147); })), made(SHAPE(432), {Value((e_22147 * 6.4)), lit6_22141})}; call(G.rondavel_5740, undefined, t42461, uint32_t(5)); });
 } else { (void)({ const Value t42463[] = {K_22135, P14_22143, mat5_22144, Value(({ double t42464 = (num(i_22139) * 5.0); (t42464 + e_22147); })), made(SHAPE(433), {Value(((e_22147 * 6.4) - 2.0)), Value(5.6), lit6_22141, Value(false)})}; call(G.tinhouse_5741, undefined, t42463, uint32_t(5)); });
 }
} }
return undefined;
}
// dark4 69303
bool f2599(Value c2_22568) { 
return less(({ Value t43288 = ({ Value t43287 = element(c2_22568, 0.0); add(t43287, element(c2_22568, 1.0)); }); add(t43288, element(c2_22568, 2.0)); }), Value(470.0), 0);
}
// function 69762
Value w2621(const Call& c) { (void)c;     Value q2_22686 = c[0]; 
return Value((truthy(get(q2_22686, NM(1530), SITE(27767))) ? 1.0 : 0.0));
}
// wave 70203
double f2667(Value p_23046, Value K_23009, Value sd_23026) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t44216 = ({ double t44214 = (num(get(K_23009, NM(105), SITE(28226))) * 0.7); (t44214 + (num(element(p_23046, 2.0)) * 0.06)); }); (t44216 + (2.0 * num(({ const Value t44215[] = {sd_23026, Value(1970.0), Value((num(element(p_23046, 2.0)) / 40.0))}; call(G.noise_30, undefined, t44215, uint32_t(3)); })))); })))));
}
// H6 70266
Value f2679(Value X_23107, Value world_23085) { 
return ({ const Value t44397 = world_23085; ({ const Value t44398[] = {X_23107}; invoke(t44397, NM(344), SITE(28336), t44398, uint32_t(1)); }); });
}
// flush2 80557
Value f2869(Box* l_24955, Value run9_24954, Box* what_24956) { 
if (less(lengthOf(l_24955->v, SITE(30498)), Value(1.0), 1)) {
(void)({ const Value t48279 = run9_24954; ({ const Value t48280[] = {listed({what_24956->v, l_24955->v})}; invoke(t48279, NM(5), SITE(30499), t48280, uint32_t(1)); }); });
}
(void)(l_24955->v = Value(array()));
return undefined;
}
// has 83825
Value w2916(const Call& c) { (void)c;   const Value free4_25427 = c.fn->held_()[0]; Box* S37_25394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_25425 = c.fn->held_()[2]; const Value under10_25401 = c.fn->held_()[3];  Value o_25428 = c[0]; 
return ({ const bool t49686 = !!truthy(({ Value t49680; t49680 = ({ const Value t49681 = free4_25427; if (t49681.none()) goto L49679; ({ const Value t49682[] = {o_25428}; invoke(t49681, NM(10), SITE(31264), t49682, uint32_t(1)); }); }); L49679: t49680; })); t49686 ? Value(t49686) : ({ const bool t49685 = less(element(get(S37_25394->v, NM(94), SITE(31265)), k_25425), Value(0.97), 3); !t49685 ? Value(t49685) : ({ const Value t49683 = element(under10_25401, k_25425); ({ const Value t49684[] = {o_25428}; invoke(t49683, NM(10), SITE(31266), t49684, uint32_t(1)); }); }); }); });
}
// P14 85952
Value f2993(Value q2_26013, Value K_25996, Value L2_26000) { 
return ({ const Value t50827 = K_25996; ({ const Value t50828[] = {({ const Value t50829 = get(K_25996, NM(154), SITE(32056)); ({ const Value t50830[] = {q2_26013}; invoke(t50829, NM(237), SITE(32057), t50830, uint32_t(1)); }); }), get(L2_26000, NM(63), SITE(32058)), Value(0.12)}; invoke(t50827, NM(199), SITE(32059), t50828, uint32_t(3)); }); });
}
Value w2993(const Call& c) { (void)c; const Value K_25996 = c.fn->held_()[0]; const Value L2_26000 = c.fn->held_()[1]; return Value(f2993(c[0], K_25996, L2_26000)); }
// function 86221
Value w3045(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1]; const Value U2_26177 = c.fn->held_()[2];   
return f3054(K_26175, Q_26176, U2_26177, 58.2);
}
// t 86332
Value f3056(Value q2_26287, Value K_26271, Value U2_26273) { 
return ({ const Value t51540 = K_26271; ({ const Value t51541[] = {({ const Value t51542 = U2_26273; ({ const Value t51543[] = {q2_26287}; invoke(t51542, NM(614), SITE(32413), t51543, uint32_t(1)); }); })}; invoke(t51540, NM(198), SITE(32414), t51541, uint32_t(1)); }); });
}
// water4 86536
Value f3072(Value K_26381, Value Q_26382, Value day17_26383, Value fog_26384) { Globals& G = *now_; 
const Value t51737 = K_26381; needObject(t51737); Value c2_26385 = get(t51737, NM(110), SITE(32529)); Value css11_26386 = get(t51737, NM(198), SITE(32530)); Value mixc14_26387 = get(t51737, NM(199), SITE(32531)); double z0_26388 = 498.0; double z1_26389 = 62.0; Value y02_26390 = ({ const Value t51738 = K_26381; ({ const Value t51739[] = {Value(({ Value t51742 = ({ const Value t51740 = Q_26382; ({ const Value t51741[] = {get(K_26381, NM(64), SITE(32532))}; invoke(t51740, NM(342), SITE(32533), t51741, uint32_t(1)); }); }); (num(t51742) - G.DEEP_2612); })), Value(z0_26388)}; invoke(t51738, NM(269), SITE(32534), t51739, uint32_t(2)); }); }); Value y12_26391 = ({ const Value t51743 = K_26381; ({ const Value t51744[] = {Value(({ Value t51747 = ({ const Value t51745 = Q_26382; ({ const Value t51746[] = {get(K_26381, NM(64), SITE(32535))}; invoke(t51745, NM(342), SITE(32536), t51746, uint32_t(1)); }); }); (num(t51747) - G.DEEP_2612); })), Value(z1_26389)}; invoke(t51743, NM(269), SITE(32537), t51744, uint32_t(2)); }); }); Value g_26392 = ({ const Value t51748 = c2_26385; ({ const Value t51749[] = {Value(0.0), y02_26390, Value(0.0), y12_26391}; invoke(t51748, NM(233), SITE(32538), t51749, uint32_t(4)); }); }); Value dark4_26393 = ({ const Value t51750[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_26383}; call(mixc14_26387, undefined, t51750, uint32_t(3)); });
(void)({ const Value t51751 = g_26392; ({ const Value t51752[] = {Value(0.0), ({ const Value t51753[] = {({ const Value t51754[] = {dark4_26393, fog_26384, Value(0.75)}; call(mixc14_26387, undefined, t51754, uint32_t(3)); })}; call(css11_26386, undefined, t51753, uint32_t(1)); })}; invoke(t51751, NM(234), SITE(32539), t51752, uint32_t(2)); }); });
(void)({ const Value t51755 = g_26392; ({ const Value t51756[] = {Value(0.25), ({ const Value t51757[] = {({ const Value t51758[] = {dark4_26393, fog_26384, Value(0.4)}; call(mixc14_26387, undefined, t51758, uint32_t(3)); })}; call(css11_26386, undefined, t51757, uint32_t(1)); })}; invoke(t51755, NM(234), SITE(32540), t51756, uint32_t(2)); }); });
(void)({ const Value t51759 = g_26392; ({ const Value t51760[] = {Value(1.0), ({ const Value t51761[] = {dark4_26393}; call(css11_26386, undefined, t51761, uint32_t(1)); })}; invoke(t51759, NM(234), SITE(32541), t51760, uint32_t(2)); }); });
(void)({ const Value t51762 = c2_26385; invoke(t51762, NM(54), SITE(32542), nullptr, uint32_t(0)); });
(void)({ const Value t51763 = c2_26385; invoke(t51763, NM(141), SITE(32543), nullptr, uint32_t(0)); });
(void)({ const Value t51764 = c2_26385; ({ const Value t51765[] = {get(get(K_26381, NM(212), SITE(32544)), NM(0), SITE(32545)), y02_26390, Value(({ Value t51766 = get(K_26381, NM(272), SITE(32546)); (num(t51766) - num(get(get(K_26381, NM(212), SITE(32547)), NM(0), SITE(32548)))); })), Value(((num(y12_26391) - num(y02_26390)) + 9.0))}; invoke(t51764, NM(235), SITE(32549), t51765, uint32_t(4)); }); });
(void)({ const Value t51767 = g_26392; set(c2_26385, NM(49), t51767, SITE(32550)); t51767; });
(void)({ const Value t51768 = c2_26385; invoke(t51768, NM(143), SITE(32551), nullptr, uint32_t(0)); });
(void)({ const Value t51769 = c2_26385; invoke(t51769, NM(262), SITE(32552), nullptr, uint32_t(0)); });
double cell3_26394 = 52.0; double z_26395 = 585.0; const Value t51771 = listOf(({ const Value t51770[] = {K_26381, Value(z_26395), Value(46.0)}; call(G.span3_2576, undefined, t51770, uint32_t(3)); })); Value x02_26396 = element(t51771, 0.0); Value x12_26397 = element(t51771, 1.0);
{ Box* i_26398 = box(Value(std::floor((num(x02_26396) / cell3_26394))));
for (bool t51772 = false;; t51772 = true) { if (t51772) { i_26398 = box(i_26398->v); (i_26398->v = Value((num(i_26398->v) + 1.0)));
 } if (!({ Value t51773 = i_26398->v; less(t51773, Value(std::ceil((num(x12_26397) / cell3_26394))), 2); })) break;
{

if (less(f3073(0.0, Q_26382, z_26395, i_26398), Value(0.7), 1)) {
continue;
}
double X_26400 = (num(({ Value t51774 = add(i_26398->v, Value(0.5)); add(t51774, Value((0.3 * (num(f3073(1.0, Q_26382, z_26395, i_26398)) - 0.5)))); })) * cell3_26394); Value D9_26401 = ({ double t51775 = double(i32((num(f3073(2.0, Q_26382, z_26395, i_26398)) * 9.0)) | i32(0.0)); f2950(Q_26382, Value(z_26395), t51775, made(SHAPE(485), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t51778 = (X_26400 - (num(get(D9_26401, NM(30), SITE(32553))) / 2.0)); less(Value(t51778), add(({ const Value t51776 = Q_26382; ({ const Value t51777[] = {Value(z_26395)}; invoke(t51776, NM(75), SITE(32554), t51777, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t51781 = (X_26400 + (num(get(D9_26401, NM(30), SITE(32555))) / 2.0)); (t51781 > (num(({ const Value t51779 = Q_26382; ({ const Value t51780[] = {Value(z_26395)}; invoke(t51779, NM(76), SITE(32556), t51780, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t51784 = get(D9_26401, NM(167), SITE(32557)); less(t51784, ({ const Value t51782 = Q_26382; ({ const Value t51783[] = {Value(X_26400), Value(z_26395)}; invoke(t51782, NM(1577), SITE(32558), t51783, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f2957(K_26381, Q_26382, D9_26401, X_26400, Value(z_26395), made(SHAPE(486), {Value(G.DEEP_2612)}));
}
} }
{
double cell4_26403 = 200.0; double z2_26404 = 520.0;
{ double i_26405 = std::floor((num(element(({ const Value t51786[] = {K_26381, Value(z2_26404), Value(cell4_26403)}; call(G.span3_2576, undefined, t51786, uint32_t(3)); }), 0.0)) / cell4_26403));
for (; ({ double t51788 = i_26405; (t51788 <= std::ceil((num(element(({ const Value t51787[] = {K_26381, Value(z2_26404), Value(cell4_26403)}; call(G.span3_2576, undefined, t51787, uint32_t(3)); }), 1.0)) / cell4_26403))); }); (i_26405 = (i_26405 + 1.0))) {
{
double X_26406 = (i_26405 * cell4_26403); Value R3_26407 = ({ const Value t51789 = Q_26382; ({ const Value t51790[] = {Value((X_26406 + 50.0)), Value(z2_26404)}; invoke(t51789, NM(217), SITE(32559), t51790, uint32_t(2)); }); });
if (less(R3_26407, Value(30.0), 0)) {
continue;
}
Value xa_26408 = ({ const Value t51791 = K_26381; ({ const Value t51792[] = {Value(X_26406), Value(z2_26404)}; invoke(t51791, NM(268), SITE(32560), t51792, uint32_t(2)); }); }); Value xb_26409 = ({ const Value t51793 = K_26381; ({ const Value t51794[] = {Value((X_26406 + 112.0)), Value(z2_26404)}; invoke(t51793, NM(268), SITE(32561), t51794, uint32_t(2)); }); }); Value y_26410 = ({ const Value t51795 = K_26381; ({ const Value t51796[] = {Value(((({ Value t51799 = ({ const Value t51797 = Q_26382; ({ const Value t51798[] = {Value(X_26406)}; invoke(t51797, NM(342), SITE(32562), t51798, uint32_t(1)); }); }); (num(t51799) - (2.0 * G.DEEP_2612)); }) - num(R3_26407)) + 5.0)), Value(z2_26404)}; invoke(t51795, NM(269), SITE(32563), t51796, uint32_t(2)); }); });
(void)({ const Value t51802 = ({ const Value t51800[] = {({ const Value t51801[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26383}; call(mixc14_26387, undefined, t51801, uint32_t(3)); }), Value(0.3)}; call(css11_26386, undefined, t51800, uint32_t(2)); }); set(c2_26385, NM(49), t51802, SITE(32564)); t51802; });
{ double e_26411 = 0.0;
for (; (e_26411 < 7.0); (e_26411 = (e_26411 + 1.0))) {
(void)({ const Value t51804 = c2_26385; ({ const Value t51805[] = {Value(({ double t51807 = (num(xa_26408) - (3.0 * e_26411)); (t51807 + (5.0 * num(({ const Value t51806[] = {Value(4.0), Value(e_26411), Value((num(get(K_26381, NM(105), SITE(32565))) * 0.3))}; call(G.noise_30, undefined, t51806, uint32_t(3)); })))); })), Value(({ double t51808 = (num(y_26410) - 9.0); (t51808 + (e_26411 * 3.4)); })), Value(({ double t51809 = (num(xb_26409) - num(xa_26408)); (t51809 + (5.0 * e_26411)); })), Value(1.5)}; invoke(t51804, NM(243), SITE(32566), t51805, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t51810 = c2_26385; invoke(t51810, NM(61), SITE(32567), nullptr, uint32_t(0)); });
return undefined;
}
// function 87522
Value w3171(const Call& c) { (void)c;   const Value c2_27055 = c.fn->held_()[0];  Value p_27104 = c[0]; Value i_27105 = c[1]; 
return ({ const Value t53329 = c2_27055; const Value t53330 = element(t53329, (truthy(i_27105) ? TX(89) : TX(90))); ({ const Value t53331[] = {element(p_27104, 0.0), element(p_27104, 1.0)}; call(t53330, t53329, t53331, uint32_t(2)); }); });
}
// function 89118
Value w3223(const Call& c) { (void)c;   const Value a2_27517 = c.fn->held_()[0]; const Value b_27518 = c.fn->held_()[1]; const double H6_27522 = num(c.fn->held_()[2]);  Value u_27525 = c[0]; 
return listed({listed({add(a2_27517, Value(((num(b_27518) - num(a2_27517)) * num(u_27525)))), Value(0.3)}), listed({add(a2_27517, Value(((num(b_27518) - num(a2_27517)) * num(u_27525)))), Value((H6_27522 - 0.12))})});
}
// function 89422
Value w3247(const Call& c) { (void)c;   const double X_27740 = num(c.fn->held_()[0]);  Value i2_27743 = c[0]; 
return Value((equal(get(i2_27743, NM(9), SITE(34449)), TX(17)) && (std::fabs((X_27740 - num(get(i2_27743, NM(64), SITE(34450))))) < 130.0)));
}
// function 90126
Value w3279(const Call& c) { (void)c;   const double x_27938 = num(c.fn->held_()[0]); const Value name_27924 = c.fn->held_()[1]; const double h4_27940 = num(c.fn->held_()[2]); const double y_27939 = num(c.fn->held_()[3]); const double post2_27941 = num(c.fn->held_()[4]);  Value d_27942 = c[0]; 
return listed({listed({Value((x_27938 + (((num(d_27942) * num(lengthOf(name_27924, SITE(34714)))) * h4_27940) * 0.24))), Value(((y_27939 - 0.35) - post2_27941))}), listed({Value((x_27938 + (((num(d_27942) * num(lengthOf(name_27924, SITE(34715)))) * h4_27940) * 0.24))), Value((y_27939 - 0.3))})});
}
// fuji 90954
Value f3284(Value K_27967) { Globals& G = *now_; 
const Value t55242 = K_27967; needObject(t55242); Value c2_27968 = get(t55242, NM(110), SITE(34724)); Value L2_27969 = get(t55242, NM(154), SITE(34725)); Value css11_27970 = get(t55242, NM(198), SITE(34726)); Value mixc14_27971 = get(t55242, NM(199), SITE(34727)); Value world_27972 = get(t55242, NM(101), SITE(34728)); Value here3_27973 = get(t55242, NM(102), SITE(34729)); Value here__27974 = ({ const Value t55243 = world_27972; ({ const Value t55244[] = {get(K_27967, NM(64), SITE(34730))}; invoke(t55243, NM(66), SITE(34731), t55244, uint32_t(1)); }); }); Value far6_27975 = get(get(here__27974, NM(69), SITE(34732)), NM(1612), SITE(34733)); double on13_27976 = std::fabs(((2.0 * num(({ const Value t55245 = world_27972; ({ const Value t55246[] = {get(K_27967, NM(64), SITE(34734)), Value(function(w3285, "", 1, {}, 2))}; invoke(t55245, NM(274), SITE(34735), t55246, uint32_t(2)); }); }))) - 1.0));
Value X_27977 = null;
if ((on13_27976 < 0.02)) {
return undefined;
}
if (truthy(far6_27975)) {
{
Value a2_27997 = get(here__27974, NM(78), SITE(34736)); Value b_27998 = get(here__27974, NM(65), SITE(34737));
{ Value q2_27999 = undefined;
for (; truthy(({ const Value t55251 = get(get((q2_27999 = ({ const Value t55248 = world_27972; ({ const Value t55249[] = {Value((num(a2_27997) - 1.0))}; invoke(t55248, NM(66), SITE(34738), t55249, uint32_t(1)); }); })), NM(69), SITE(34739)), NM(1612), SITE(34740)); !truthy(t55251) ? t55251 : Value((({ Value t55250 = get(here__27974, NM(78), SITE(34741)); (num(t55250) - num(a2_27997)); }) < 60000.0)); })); ) {
(void)(a2_27997 = get(q2_27999, NM(78), SITE(34742)));
} }
{ Value q2_28000 = undefined;
for (; truthy(({ const Value t55256 = get(get((q2_28000 = ({ const Value t55253 = world_27972; ({ const Value t55254[] = {add(b_27998, Value(1.0))}; invoke(t55253, NM(66), SITE(34743), t55254, uint32_t(1)); }); })), NM(69), SITE(34744)), NM(1612), SITE(34745)); !truthy(t55256) ? t55256 : Value((({ Value t55255 = b_27998; (num(t55255) - num(get(here__27974, NM(65), SITE(34746)))); }) < 60000.0)); })); ) {
(void)(b_27998 = get(q2_28000, NM(65), SITE(34747)));
} }
(void)(X_27977 = Value((num(({ Value t55257 = a2_27997; add(t55257, b_27998); })) / 2.0)));
}
} else {
(void)(X_27977 = ({ const Value t55258[] = {world_27972, get(K_27967, NM(64), SITE(34748))}; call(G.placeOf_2846, undefined, t55258, uint32_t(2)); }));
}
if (looseEqual(X_27977, null)) {
return undefined;
}
double D9_27978 = (truthy(far6_27975) ? 98000.0 : 14500.0); Value x_27979 = ({ const Value t55259 = K_27967; ({ const Value t55260[] = {X_27977, Value(D9_27978)}; invoke(t55259, NM(268), SITE(34749), t55260, uint32_t(2)); }); }); double u_27980 = ((num(get(K_27967, NM(166), SITE(34750))) / D9_27978) * 1000.0);
if ((less(x_27979, Value((num(get(get(K_27967, NM(212), SITE(34751)), NM(0), SITE(34752))) - (26.0 * u_27980))), 0) || less(x_27979, add(get(K_27967, NM(272), SITE(34753)), Value((26.0 * u_27980))), 1))) {
return undefined;
}
double clear2_27981 = ({ double t55266 = ({ double t55263 = (1.0 - num(({ const Value t55261[] = {get(here3_27973, NM(171), SITE(34754)), Value(0.62), Value(0.93)}; call(G.ease_28, undefined, t55261, uint32_t(3)); }))); (t55263 * (1.0 - num(({ const Value t55262[] = {get(here3_27973, NM(83), SITE(34755)), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t55262, uint32_t(3)); })))); }); (t55266 * (1.0 - num(({ const Value t55264[] = {({ const Value t55265 = get(here3_27973, NM(1128), SITE(34756)); truthy(t55265) ? t55265 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t55264, uint32_t(3)); })))); });
if ((clear2_27981 < 0.02)) {
return undefined;
}
Value d_27982 = ({ const Value t55267[] = {K_27967}; call(G.dayOf2_2789, undefined, t55267, uint32_t(1)); }); Value base9_27983 = ({ const Value t55268 = K_27967; ({ const Value t55269[] = {Value((truthy(far6_27975) ? 100.0 : 380.0)), Value(D9_27978)}; invoke(t55268, NM(269), SITE(34757), t55269, uint32_t(2)); }); }); double sun_27985 = ((std::sin(({ Value t55272 = get(get(get(K_27967, NM(295), SITE(34758)), NM(230), SITE(34759)), NM(301), SITE(34760)); (num(t55272) - (num(({ const Value t55270 = world_27972; ({ const Value t55271[] = {get(K_27967, NM(64), SITE(34761))}; invoke(t55270, NM(390), SITE(34762), t55271, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_27986 = ({ const Value t55273[] = {d_27982, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2793, undefined, t55273, uint32_t(5)); }); double al_27987 = ((clear2_27981 * on13_27976) * (truthy(far6_27975) ? 0.75 : 1.0));
Value air_27988 = (truthy(far6_27975) ? Value(0.74) : ({ const Value t55274[] = {Value(0.56), Value(0.42), ({ const Value t55275[] = {get(get(get(K_27967, NM(295), SITE(34763)), NM(230), SITE(34764)), NM(298), SITE(34765)), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t55275, uint32_t(3)); })}; call(G.mix_26, undefined, t55274, uint32_t(3)); })); Value rock3_27989 = ({ const Value t55276[] = {({ const Value t55277[] = {({ const Value t55278 = L2_27969; ({ const Value t55279[] = {({ const Value t55280[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_27986}; call(G.rgb4_2796, undefined, t55280, uint32_t(3)); })}; invoke(t55278, NM(190), SITE(34766), t55279, uint32_t(1)); }); }), get(L2_27969, NM(246), SITE(34767)), air_27988}; call(mixc14_27971, undefined, t55277, uint32_t(3)); }), get(L2_27969, NM(63), SITE(34768)), Value((0.25 * (1.0 - num(get(L2_27969, NM(231), SITE(34769))))))}; call(mixc14_27971, undefined, t55276, uint32_t(3)); }); Value snow2_27990 = ({ const Value t55281[] = {({ const Value t55282[] = {({ const Value t55283 = L2_27969; ({ const Value t55284[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t55283, NM(190), SITE(34770), t55284, uint32_t(1)); }); }), get(L2_27969, NM(246), SITE(34771)), Value((num(air_27988) * 0.42))}; call(mixc14_27971, undefined, t55282, uint32_t(3)); }), get(L2_27969, NM(63), SITE(34772)), Value((0.5 * (1.0 - num(get(L2_27969, NM(231), SITE(34773))))))}; call(mixc14_27971, undefined, t55281, uint32_t(3)); });
Value flat9_27992 = ({ const Value t55285 = K_27967; ({ const Value t55286[] = {Value(0.0), Value(D9_27978)}; invoke(t55285, NM(269), SITE(34774), t55286, uint32_t(2)); }); });
if (!truthy(get(K_27967, NM(1450), SITE(34775)))) {
return f3288(c2_27968, al_27987, x_27979, u_27980, base9_27983, css11_27970, rock3_27989, mixc14_27971, L2_27969, d_27982, snow2_27990, far6_27975, sun_27985);
}
double w_27994 = ({ Value t55287 = get(K_27967, NM(272), SITE(34776)); (num(t55287) - num(get(get(K_27967, NM(212), SITE(34777)), NM(0), SITE(34778)))); });
(void)({ const Value t55288 = c2_27968; invoke(t55288, NM(54), SITE(34779), nullptr, uint32_t(0)); });
(void)({ const Value t55289 = c2_27968; invoke(t55289, NM(141), SITE(34780), nullptr, uint32_t(0)); });
(void)({ const Value t55290 = c2_27968; ({ const Value t55291[] = {get(get(K_27967, NM(212), SITE(34781)), NM(0), SITE(34782)), get(get(K_27967, NM(212), SITE(34783)), NM(33), SITE(34784)), Value(w_27994), Value((({ Value t55292 = get(K_27967, NM(587), SITE(34785)); (num(t55292) - num(get(get(K_27967, NM(212), SITE(34786)), NM(33), SITE(34787)))); }) + 0.5))}; invoke(t55290, NM(235), SITE(34788), t55291, uint32_t(4)); }); });
(void)({ const Value t55293 = c2_27968; invoke(t55293, NM(262), SITE(34789), nullptr, uint32_t(0)); });
(void)f3288(c2_27968, al_27987, x_27979, u_27980, base9_27983, css11_27970, rock3_27989, mixc14_27971, L2_27969, d_27982, snow2_27990, far6_27975, sun_27985);
(void)({ const Value t55294 = c2_27968; invoke(t55294, NM(61), SITE(34790), nullptr, uint32_t(0)); });
double calm2_27995 = (0.5 * (1.0 - (1.15 * num(({ const Value t55295[] = {K_27967}; call(G.roughOf_336, undefined, t55295, uint32_t(1)); })))));
if (truthy(({ const bool t55299 = ((calm2_27995 > 0.04) && !truthy(far6_27975)); !t55299 ? Value(t55299) : ({ const Value t55298 = get(({ Value t55296 = get(K_27967, NM(351), SITE(34791)); element(t55296, get(K_27967, NM(352), SITE(34792))); }), NM(400), SITE(34793)); truthy(t55298) ? t55298 : get(({ Value t55297 = get(K_27967, NM(351), SITE(34794)); element(t55297, get(K_27967, NM(354), SITE(34795))); }), NM(400), SITE(34796)); }); }))) {
{
(void)({ const Value t55300 = c2_27968; invoke(t55300, NM(54), SITE(34797), nullptr, uint32_t(0)); });
(void)({ const Value t55301 = c2_27968; invoke(t55301, NM(141), SITE(34798), nullptr, uint32_t(0)); });
(void)({ const Value t55302 = c2_27968; ({ const Value t55303[] = {get(get(K_27967, NM(212), SITE(34799)), NM(0), SITE(34800)), get(K_27967, NM(587), SITE(34801)), Value(w_27994), Value(({ Value t55304 = get(K_27967, NM(266), SITE(34802)); (num(t55304) - num(get(K_27967, NM(587), SITE(34803)))); }))}; invoke(t55302, NM(235), SITE(34804), t55303, uint32_t(4)); }); });
(void)({ const Value t55305 = c2_27968; invoke(t55305, NM(262), SITE(34805), nullptr, uint32_t(0)); });
(void)({ const Value t55306 = c2_27968; ({ const Value t55307[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat9_27992)))}; invoke(t55306, NM(1477), SITE(34806), t55307, uint32_t(6)); }); });
(void)({ const Value t55308 = c2_27968; const Value t55310 = get(t55308, NM(163), SITE(34807)); const double t55311 = (num(t55310) * calm2_27995); set(t55308, NM(163), Value(t55311), SITE(34808)); t55311; });
(void)f3288(c2_27968, al_27987, x_27979, u_27980, base9_27983, css11_27970, rock3_27989, mixc14_27971, L2_27969, d_27982, snow2_27990, far6_27975, sun_27985);
(void)({ const Value t55312 = c2_27968; invoke(t55312, NM(61), SITE(34809), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hi 91056
Value f3292(double X_28059, Value dx_28036, Value i0_28033, Value N8_28034, Value Y_28038) { Globals& G = *now_; 
Value u_28060 = ({ const Value t55512[] = {Value(((X_28059 / num(dx_28036)) - num(i0_28033))), Value(0.0), Value((num(N8_28034) - 1.001))}; call(G.clamp_25, undefined, t55512, uint32_t(3)); }); double j_28061 = double(i32(num(u_28060)) | i32(0.0));
return ({ const Value t55513[] = {element(Y_28038, j_28061), element(Y_28038, (j_28061 + 1.0)), Value((num(u_28060) - j_28061))}; call(G.mix_26, undefined, t55513, uint32_t(3)); });
}
// redtower 91611
Value f3341(Value K_28470, double X_28471, double D9_28472) { Globals& G = *now_; if (missing(D9_28472)) D9_28472 = 820.0; 
const Value t56225 = K_28470; needObject(t56225); Value L2_28473 = get(t56225, NM(154), SITE(35383)); Value mixc14_28474 = get(t56225, NM(199), SITE(35384)); Value css11_28475 = get(t56225, NM(198), SITE(35385)); Value tone3_28476 = get(t56225, NM(256), SITE(35386)); Value c2_28477 = get(t56225, NM(110), SITE(35387)); double m3_28478 = ({ Value t56226 = get(K_28470, NM(166), SITE(35388)); (num(t56226) / num(add(Value(D9_28472), get(K_28470, NM(257), SITE(35389))))); }); Value x_28479 = ({ const Value t56227 = K_28470; ({ const Value t56228[] = {Value(X_28471), Value(D9_28472)}; invoke(t56227, NM(268), SITE(35390), t56228, uint32_t(2)); }); });
if ((less(x_28479, Value((num(get(get(K_28470, NM(212), SITE(35391)), NM(0), SITE(35392))) - (70.0 * m3_28478))), 0) || less(x_28479, add(get(K_28470, NM(272), SITE(35393)), Value((70.0 * m3_28478))), 1))) {
return undefined;
}
Value P14_28480 = ({ const Value t56229[] = {K_28470, x_28479, ({ const Value t56230 = K_28470; ({ const Value t56231[] = {Value((num(({ const Value t56232 = get(K_28470, NM(101), SITE(35394)); ({ const Value t56233[] = {Value(X_28471)}; invoke(t56232, NM(344), SITE(35395), t56233, uint32_t(1)); }); })) - 4.0)), Value(D9_28472)}; invoke(t56230, NM(269), SITE(35396), t56231, uint32_t(2)); }); }), Value(m3_28478), TX(1433)}; call(G.pen6_2792, undefined, t56229, uint32_t(5)); }); Value n3_28481 = ({ const Value t56234[] = {K_28470}; call(G.eve3_2801, undefined, t56234, uint32_t(1)); }); Value o_28482 = ({ const Value t56235[] = {({ const Value t56236[] = {({ const Value t56237[] = {({ const Value t56238[] = {Value(D9_28472), ({ const Value t56239 = L2_28473; ({ const Value t56240[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t56239, NM(237), SITE(35397), t56240, uint32_t(1)); }); })}; call(tone3_28476, undefined, t56238, uint32_t(2)); }), get(L2_28473, NM(63), SITE(35398)), Value((0.3 * (1.0 - num(get(L2_28473, NM(231), SITE(35399))))))}; call(mixc14_28474, undefined, t56237, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_28481)))}; call(mixc14_28474, undefined, t56236, uint32_t(3)); })}; call(css11_28475, undefined, t56235, uint32_t(1)); }); Value w_28483 = ({ const Value t56241[] = {({ const Value t56242[] = {({ const Value t56243[] = {({ const Value t56244[] = {Value(D9_28472), ({ const Value t56245 = L2_28473; ({ const Value t56246[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t56245, NM(237), SITE(35400), t56246, uint32_t(1)); }); })}; call(tone3_28476, undefined, t56244, uint32_t(2)); }), get(L2_28473, NM(63), SITE(35401)), Value((0.3 * (1.0 - num(get(L2_28473, NM(231), SITE(35402))))))}; call(mixc14_28474, undefined, t56243, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_28481)))}; call(mixc14_28474, undefined, t56242, uint32_t(3)); })}; call(css11_28475, undefined, t56241, uint32_t(1)); });
if (less(n3_28481, Value(0.05), 1)) {
(void)({ const Value t56247[] = {K_28470, x_28479, ({ const Value t56248 = P14_28480; ({ const Value t56249[] = {Value(150.0)}; invoke(t56248, NM(207), SITE(35403), t56249, uint32_t(1)); }); }), Value((190.0 * m3_28478)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_28481)))}; call(G.glow2_2079, undefined, t56247, uint32_t(6)); });
}
double lw_28485 = Jmax(1.0, (2.6 * m3_28478));
(void)f3343(0.0, 145.0, o_28482, (lw_28485 * 1.7), lw_28485, P14_28480);
Value X12_28487 = Value(array());
{ double h4_28495 = 0.0; double i_28496 = 0.0;
for (; (h4_28495 < 250.0); (i_28496 = (i_28496 + 1.0))) {
{
double s2_28497 = ((h4_28495 < 145.0) ? Jmax(9.0, (num(f3342(h4_28495)) * 0.75)) : 9.0); double q2_28498 = Jmin(250.0, (h4_28495 + s2_28497));
(void)({ const Value t56251 = X12_28487; ({ const Value t56252[] = {listed({listed({Value((-num(f3342(h4_28495)))), Value(h4_28495)}), listed({f3342(q2_28498), Value(q2_28498)})}), listed({listed({f3342(h4_28495), Value(h4_28495)}), listed({Value((-num(f3342(q2_28498)))), Value(q2_28498)})}), listed({listed({Value((-num(f3342(q2_28498)))), Value(q2_28498)}), listed({f3342(q2_28498), Value(q2_28498)})})}; invoke(t56251, NM(5), SITE(35404), t56252, uint32_t(3)); }); });
(void)(h4_28495 = q2_28498);
}
} }
(void)({ const Value t56253 = P14_28480; ({ const Value t56254[] = {X12_28487, o_28482, Value(Jmax(0.55, (lw_28485 * 0.42)))}; invoke(t56253, NM(213), SITE(35405), t56254, uint32_t(3)); }); });
(void)({ const Value t56255 = P14_28480; ({ const Value t56256[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_28482}; invoke(t56255, NM(461), SITE(35406), t56256, uint32_t(3)); }); });
(void)f3343(145.0, 170.0, o_28482, (lw_28485 * 1.4), lw_28485, P14_28480);
(void)f3343(170.0, 198.0, w_28483, (lw_28485 * 1.4), lw_28485, P14_28480);
(void)f3343(198.0, 226.0, o_28482, (lw_28485 * 1.3), lw_28485, P14_28480);
(void)f3343(226.0, 250.0, w_28483, (lw_28485 * 1.2), lw_28485, P14_28480);
(void)({ const Value t56257 = P14_28480; ({ const Value t56258[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_28482, Value(false)}; invoke(t56257, NM(211), SITE(35407), t56258, uint32_t(3)); }); });
(void)({ const Value t56259 = P14_28480; ({ const Value t56260[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_28483, Value(false)}; invoke(t56259, NM(212), SITE(35408), t56260, uint32_t(6)); }); });
(void)({ const Value t56261 = P14_28480; ({ const Value t56262[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_28483, Value(false)}; invoke(t56261, NM(212), SITE(35409), t56262, uint32_t(6)); }); });
(void)({ const Value t56263 = P14_28480; ({ const Value t56264[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_28483, Value(false)}; invoke(t56263, NM(212), SITE(35410), t56264, uint32_t(6)); }); });
(void)({ const Value t56265 = P14_28480; ({ const Value t56266[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t56267[] = {({ const Value t56268[] = {({ const Value t56269[] = {({ const Value t56270 = L2_28473; ({ const Value t56271[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t56270, NM(237), SITE(35411), t56271, uint32_t(1)); }); }), get(L2_28473, NM(246), SITE(35412)), Value(0.3)}; call(mixc14_28474, undefined, t56269, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_28481}; call(mixc14_28474, undefined, t56268, uint32_t(3)); })}; call(css11_28475, undefined, t56267, uint32_t(1)); }), Value(false)}; invoke(t56265, NM(212), SITE(35413), t56266, uint32_t(6)); }); });
(void)({ const Value t56272 = P14_28480; ({ const Value t56273[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_28483, Value(false)}; invoke(t56272, NM(212), SITE(35414), t56273, uint32_t(6)); }); });
if (less(n3_28481, Value(0.05), 1)) {
{
(void)({ const Value t56275 = ({ const Value t56274[] = {G.RED13_2785, n3_28481}; call(css11_28475, undefined, t56274, uint32_t(2)); }); set(c2_28477, NM(49), t56275, SITE(35415)); t56275; });
(void)({ const Value t56276 = c2_28477; ({ const Value t56277[] = {Value((num(x_28479) - 1.0)), Value((num(({ const Value t56278 = P14_28480; ({ const Value t56279[] = {Value(334.0)}; invoke(t56278, NM(207), SITE(35416), t56279, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t56276, NM(243), SITE(35417), t56277, uint32_t(4)); }); });
}
}
return undefined;
}
// at14 92411
Value f3428(Value X_29087, Value z_29088, Value h5_29089, Value PX_29060, Value PY_29061, Value world_29062) { 
return listed({({ const Value t57903[] = {X_29087, z_29088}; call(PX_29060, undefined, t57903, uint32_t(2)); }), ({ const Value t57904[] = {add(f3427(X_29087, world_29062), h5_29089), z_29088}; call(PY_29061, undefined, t57904, uint32_t(2)); })});
}
// skip 92500
Value w3440(const Call& c) { (void)c;     Value X_29159 = c[0]; Value q2_29160 = c[1]; 
return Value((std::fabs((num(X_29159) - num(get(q2_29160, NM(528), SITE(36206))))) < 40.0));
}
// farwall 94542
Value f3529(Value K_29859) { Globals& G = *now_; 
if ((!truthy(get(({ Value t60131 = get(K_29859, NM(351), SITE(37189)); element(t60131, get(K_29859, NM(352), SITE(37190))); }), NM(1126), SITE(37191))) && !truthy(get(({ Value t60132 = get(K_29859, NM(351), SITE(37192)); element(t60132, get(K_29859, NM(354), SITE(37193))); }), NM(1126), SITE(37194))))) {
return undefined;
}
const Value t60133 = K_29859; needObject(t60133); Value L2_29860 = get(t60133, NM(154), SITE(37195)); Value css11_29861 = get(t60133, NM(198), SITE(37196)); Value mixc14_29862 = get(t60133, NM(199), SITE(37197)); Value f3_29863 = get(t60133, NM(166), SITE(37198)); Value dz_29864 = get(t60133, NM(257), SITE(37199)); Value PX_29865 = get(t60133, NM(268), SITE(37200)); Value PY_29866 = get(t60133, NM(269), SITE(37201)); Value world_29867 = get(t60133, NM(101), SITE(37202)); Value c2_29868 = get(t60133, NM(110), SITE(37203)); Value z_29869 = add(get(K_29859, NM(1451), SITE(37204)), Value(0.7)); double m3_29870 = (num(f3_29863) / num(add(z_29869, dz_29864))); Value F6_29871 = ({ const Value t60134[] = {K_29859}; call(G.near6_2075, undefined, t60134, uint32_t(1)); }); double thin2_29872 = (1.0 - (0.8 * num(({ const Value t60135[] = {Value(((num(get(K_29859, NM(349), SITE(37205))) * m3_29870) / 14.0))}; call(G.clamp_25, undefined, t60135, uint32_t(1)); }))));
for (Walk t60136(({ const Value t60138[] = {K_29859, Value(10.0), Value(function(w3530, "", 1, {K_29859}, 2))}; call(G.runs2_2938, undefined, t60138, uint32_t(3)); })); t60136.next();) { const Value t60137 = listOf(t60136.now()); Value a2_29874 = element(t60137, 0.0); Value b_29875 = element(t60137, 1.0);
{
(void)({ const Value t60139[] = {K_29859, a2_29874, b_29875, z_29869, Value((-0.2)), Value(1.05), ({ const Value t60140[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_29871, undefined, t60140, uint32_t(1)); })}; call(G.band2_2939, undefined, t60139, uint32_t(7)); });
(void)({ const Value t60141[] = {K_29859, a2_29874, b_29875, z_29869, Value(0.93), Value(1.05), ({ const Value t60142[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_29871, undefined, t60142, uint32_t(1)); })}; call(G.band2_2939, undefined, t60141, uint32_t(7)); });
for (Walk t60143(({ const Value t60145[] = {K_29859, Value(10.0), Value(function(w3531, "", 1, {a2_29874, b_29875, world_29867}, 2))}; call(G.runs2_2938, undefined, t60145, uint32_t(3)); })); t60143.next();) { const Value t60144 = listOf(t60143.now()); Value p_29877 = element(t60144, 0.0); Value q2_29878 = element(t60144, 1.0);
{
bool clear2_29879 = less(({ const Value t60146[] = {get(world_29867, NM(86), SITE(37206)), Value(4812.0), Value(std::floor((num(p_29877) / 400.0)))}; call(G.hash_29, undefined, t60146, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t60147[] = {K_29859, p_29877, q2_29878, z_29869, Value(1.05), Value(3.1), (clear2_29879 ? ({ const Value t60148[] = {({ const Value t60149[] = {({ const Value t60150 = L2_29860; ({ const Value t60151[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t60150, NM(237), SITE(37207), t60151, uint32_t(1)); }); }), get(L2_29860, NM(246), SITE(37208)), Value(0.5)}; call(mixc14_29862, undefined, t60149, uint32_t(3)); }), Value(0.34)}; call(css11_29861, undefined, t60148, uint32_t(2)); }) : ({ const Value t60152[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_29871, undefined, t60152, uint32_t(1)); }))}; call(G.band2_2939, undefined, t60147, uint32_t(7)); });
if (!clear2_29879) {
(void)({ const Value t60153[] = {K_29859, p_29877, q2_29878, z_29869, Value(1.7), Value(1.86), ({ const Value t60154[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_29871, undefined, t60154, uint32_t(1)); })}; call(G.band2_2939, undefined, t60153, uint32_t(7)); });
}
(void)({ const Value t60155[] = {K_29859, p_29877, q2_29878, z_29869, Value(4.0), Value(1.05), Value(3.15), ({ const Value t60156[] = {({ const Value t60157[] = {({ const Value t60158 = L2_29860; ({ const Value t60159[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t60158, NM(237), SITE(37209), t60159, uint32_t(1)); }); }), get(L2_29860, NM(63), SITE(37210)), Value(0.2)}; call(mixc14_29862, undefined, t60157, uint32_t(3)); }), Value((0.75 * thin2_29872))}; call(css11_29861, undefined, t60156, uint32_t(2)); }), Value(1.1)}; call(G.posts_2940, undefined, t60155, uint32_t(9)); });
(void)({ const Value t60160[] = {K_29859, p_29877, q2_29878, z_29869, Value(3.05), Value(3.2), ({ const Value t60161[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_29871, undefined, t60161, uint32_t(1)); })}; call(G.band2_2939, undefined, t60160, uint32_t(7)); });
}
}
(void)({ const Value t60162[] = {K_29859, a2_29874, b_29875, z_29869, Value(8.0), Value(0.0), Value(0.95), ({ const Value t60163[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_29872))}; call(css11_29861, undefined, t60163, uint32_t(2)); }), Value(1.0)}; call(G.posts_2940, undefined, t60162, uint32_t(9)); });
{ double X_29880 = (std::ceil((num(a2_29874) / 40.0)) * 40.0);
for (; less(Value(X_29880), b_29875, 0); (void)(X_29880 = (X_29880 + 40.0))) {
{
Value x_29881 = ({ const Value t60165[] = {Value(X_29880), z_29869}; call(PX_29865, undefined, t60165, uint32_t(2)); }); Value y_29882 = ({ const Value t60166[] = {add(({ const Value t60167 = world_29867; ({ const Value t60168[] = {Value(X_29880)}; invoke(t60167, NM(344), SITE(37211), t60168, uint32_t(1)); }); }), Value(9.4)), z_29869}; call(PY_29866, undefined, t60166, uint32_t(2)); });
(void)({ const Value t60169 = c2_29868; invoke(t60169, NM(141), SITE(37212), nullptr, uint32_t(0)); });
(void)({ const Value t60170 = c2_29868; ({ const Value t60171[] = {x_29881, ({ const Value t60172[] = {add(({ const Value t60173 = world_29867; ({ const Value t60174[] = {Value(X_29880)}; invoke(t60173, NM(344), SITE(37213), t60174, uint32_t(1)); }); }), Value(1.0)), z_29869}; call(PY_29866, undefined, t60172, uint32_t(2)); })}; invoke(t60170, NM(148), SITE(37214), t60171, uint32_t(2)); }); });
(void)({ const Value t60175 = c2_29868; ({ const Value t60176[] = {x_29881, y_29882}; invoke(t60175, NM(147), SITE(37215), t60176, uint32_t(2)); }); });
(void)({ const Value t60177 = c2_29868; ({ const Value t60178[] = {x_29881, Value((num(y_29882) - (0.7 * m3_29870))), add(x_29881, Value((1.9 * m3_29870))), Value((num(y_29882) - (0.8 * m3_29870)))}; invoke(t60177, NM(329), SITE(37216), t60178, uint32_t(4)); }); });
(void)({ const Value t60180 = ({ const Value t60179[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_29871, undefined, t60179, uint32_t(1)); }); set(c2_29868, NM(140), t60180, SITE(37217)); t60180; });
(void)({ const double t60181 = 1.5; set(c2_29868, NM(144), Value(t60181), SITE(37218)); t60181; });
(void)({ const Value t60182 = c2_29868; invoke(t60182, NM(145), SITE(37219), nullptr, uint32_t(0)); });
(void)({ const Value t60188 = ({ const Value t60183[] = {({ const Value t60184[] = {({ const Value t60185 = L2_29860; ({ const Value t60186[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t60185, NM(237), SITE(37220), t60186, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t60187[] = {K_29859}; call(G.eve3_2801, undefined, t60187, uint32_t(1)); })}; call(mixc14_29862, undefined, t60184, uint32_t(3)); })}; call(css11_29861, undefined, t60183, uint32_t(1)); }); set(c2_29868, NM(49), t60188, SITE(37221)); t60188; });
(void)({ const Value t60189 = c2_29868; ({ const Value t60190[] = {add(x_29881, Value((1.5 * m3_29870))), Value((num(y_29882) - (0.92 * m3_29870))), Value((1.1 * m3_29870)), Value((0.2 * m3_29870))}; invoke(t60189, NM(243), SITE(37222), t60190, uint32_t(4)); }); });
if (less(({ const Value t60191[] = {K_29859}; call(G.eve3_2801, undefined, t60191, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60192[] = {K_29859, add(x_29881, Value((2.0 * m3_29870))), Value((num(y_29882) - (0.7 * m3_29870))), Value((3.6 * m3_29870)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t60193[] = {K_29859}; call(G.eve3_2801, undefined, t60193, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t60192, uint32_t(6)); });
}
}
} }
if (less(({ const Value t60194[] = {K_29859}; call(G.eve3_2801, undefined, t60194, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_29883 = (std::ceil((num(a2_29874) / 8.0)) * 8.0);
for (; less(Value(X_29883), b_29875, 0); (void)(X_29883 = (X_29883 + 8.0))) {
{
(void)({ const Value t60198 = ({ const Value t60196[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t60197[] = {K_29859}; call(G.eve3_2801, undefined, t60197, uint32_t(1)); }))) * thin2_29872))}; call(css11_29861, undefined, t60196, uint32_t(2)); }); set(c2_29868, NM(49), t60198, SITE(37223)); t60198; });
(void)({ const Value t60199 = c2_29868; ({ const Value t60200[] = {Value((num(({ const Value t60201[] = {Value(X_29883), z_29869}; call(PX_29865, undefined, t60201, uint32_t(2)); })) - 1.0)), ({ const Value t60202[] = {add(({ const Value t60203 = world_29867; ({ const Value t60204[] = {Value(X_29883)}; invoke(t60203, NM(344), SITE(37224), t60204, uint32_t(1)); }); }), Value(0.8)), z_29869}; call(PY_29866, undefined, t60202, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t60199, NM(243), SITE(37225), t60200, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// rock2 97626
Value f3593(Value sc_30323, Value L2_30324, Value out8_30325, double X_30326, double z_30327, Value side7_30328, double h4_30329, double wide4_30330, Value seed2_30331, bool sea_30332, Value put5_30333) { 
Value q2_30334 = ({ const Value t60959 = sc_30323; ({ const Value t60960[] = {Value(X_30326), out8_30325}; invoke(t60959, NM(156), SITE(37608), t60960, uint32_t(2)); }); }); double d0_30335 = ((z_30327 - 30.0) - num((less(side7_30328, Value(0.0), 0) ? get(q2_30334, NM(1646), SITE(37609)) : Value((-num(get(q2_30334, NM(1647), SITE(37610)))))))); Value y02_30336 = (sea_30332 ? Value(0.0) : ({ const Value t60961 = sc_30323; ({ const Value t60962[] = {q2_30334, side7_30328, add((less(side7_30328, Value(0.0), 0) ? get(q2_30334, NM(1646), SITE(37611)) : get(q2_30334, NM(1647), SITE(37612))), Value(d0_30335)), Value(X_30326)}; invoke(t60961, NM(1147), SITE(37613), t60962, uint32_t(4)); }); })); double M7_30338 = 9.0; double lean5_30339 = ((num(f3594(Value(2.0), undefined, seed2_30331)) - 0.5) * 0.3); Value R3_30340 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_30341 = ({ const Value t60963 = R3_30340; ({ const Value t60964[] = {Value(function(w3595, "", 2, {Value(M7_30338), Value(wide4_30330), Value(h4_30329), put5_30333, q2_30334, side7_30328, Value(d0_30335), y02_30336, Value(lean5_30339), seed2_30331}, 2))}; invoke(t60963, NM(41), SITE(37614), t60964, uint32_t(1)); }); });
Value green4_30342 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_30343 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_30344 = (sea_30332 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_30355 = box(Value(0.0));
for (bool t60965 = false;; t60965 = true) { if (t60965) { e_30355 = box(e_30355->v); (e_30355->v = Value((num(e_30355->v) + 1.0)));
 } if (!({ Value t60966 = e_30355->v; less(t60966, Value((num(lengthOf(R3_30340, SITE(37615))) - 1.0)), 0); })) break;
{ Box* i_30356 = box(Value(0.0));
for (bool t60967 = false;; t60967 = true) { if (t60967) { i_30356 = box(i_30356->v); (i_30356->v = Value((num(i_30356->v) + 1.0)));
 } if (!less(i_30356->v, Value(M7_30338), 0)) break;
{
double k_30357 = Jmod(num(add(i_30356->v, Value(1.0))), M7_30338); Value bare6_30358 = ((equal(e_30355->v, Value(1.0)) || equal(e_30355->v, Value(2.0))) ? Value(less(({ Value t60968 = add(Value(20.0), e_30355->v); f3594(t60968, i_30356->v, seed2_30331); }), Value(0.5), 0)) : Value(0.0)); double sun_30359 = (0.84 + (0.22 * std::cos((((num(add(i_30356->v, Value(0.5))) / M7_30338) * 6.2832) + 1.9)))); Value c2_30360 = ({ const Value t60969 = (equal(e_30355->v, Value(0.0)) ? low9_30344 : (truthy(bare6_30358) ? pale2_30343 : green4_30342)); ({ const Value t60970[] = {Value(function(w3597, "", 1, {Value(sun_30359), Value(reinterpret_cast<uint64_t>(e_30355), 0), Value(reinterpret_cast<uint64_t>(i_30356), 0), seed2_30331}, 2))}; invoke(t60969, NM(41), SITE(37616), t60970, uint32_t(1)); }); });
(void)({ const Value t60971 = L2_30324; ({ const Value t60972[] = {({ Value t60973 = element(P14_30341, e_30355->v); element(t60973, i_30356->v); }), element(element(P14_30341, e_30355->v), k_30357), element(element(P14_30341, add(e_30355->v, Value(1.0))), k_30357), ({ Value t60974 = element(P14_30341, add(e_30355->v, Value(1.0))); element(t60974, i_30356->v); }), c2_30360, Value((truthy(bare6_30358) ? 0.0 : 4.0)), ({ Value t60975 = i_30356->v; f3598(num(t60975), (h4_30329 * num(element(element(R3_30340, e_30355->v), 0.0))), wide4_30330, seed2_30331); }), ({ Value t60976 = add(i_30356->v, Value(1.0)); f3598(num(t60976), (h4_30329 * num(element(element(R3_30340, e_30355->v), 0.0))), wide4_30330, seed2_30331); }), ({ Value t60977 = add(i_30356->v, Value(1.0)); f3598(num(t60977), (h4_30329 * num(element(element(R3_30340, add(e_30355->v, Value(1.0))), 0.0))), wide4_30330, seed2_30331); }), ({ Value t60978 = i_30356->v; f3598(num(t60978), (h4_30329 * num(element(element(R3_30340, add(e_30355->v, Value(1.0))), 0.0))), wide4_30330, seed2_30331); })}; invoke(t60971, NM(1605), SITE(37617), t60972, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// Q 98559
Value f3656(Value a2_30808, Value b_30809, Value c2_30810, Value d_30811, Value col_30812, Value L2_30791) { Globals& G = *now_; 
return ({ const Value t61698 = L2_30791; ({ const Value t61699[] = {a2_30808, b_30809, c2_30810, d_30811, col_30812, Value(3.0), G.DECK2_3108, G.DECK2_3108, G.DECK2_3108, G.DECK2_3108}; invoke(t61698, NM(1605), SITE(37975), t61699, uint32_t(10)); }); });
}
// function 100261
Value w3760(const Call& c) { (void)c;     Value q2_31568 = c[0]; 
return Value(equal(Value(kindOf(element(q2_31568, 0.0))), TX(88)));
}
// bb 102240
double f3804(Value y_31816, Box* B12_31787, Box* D9_31788, Value o_31802, Value r4_31796, Value rise_31803, Value rear2_31805) { Globals& G = *now_; 
return ({ Value t63731 = add(add(B12_31787->v, D9_31788->v), o_31802); (num(t63731) - (num(({ const Value t63730[] = {Value(((num(y_31816) - num(get(r4_31796, NM(611), SITE(39488)))) / num(rise_31803)))}; call(G.clamp_25, undefined, t63730, uint32_t(1)); })) * num(rear2_31805))); });
}
Value w3804(const Call& c) { (void)c; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_31802 = c.fn->held_()[2]; const Value r4_31796 = c.fn->held_()[3]; const Value rise_31803 = c.fn->held_()[4]; const Value rear2_31805 = c.fn->held_()[5]; return Value(f3804(c[0], B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805)); }
// function 102298
Value w3822(const Call& c) { (void)c;   const Value q2_31895 = c.fn->held_()[0]; const double nl_31900 = num(c.fn->held_()[1]);  Value __31910 = c[0]; Value i_31911 = c[1]; 
return ({ Value t63825 = get(q2_31895, NM(611), SITE(39539)); add(t63825, Value(({ Value t63824 = get(q2_31895, NM(167), SITE(39540)); (num(t63824) * (truthy(({ const Value t63823 = get(q2_31895, NM(40), SITE(39541)); !truthy(t63823) ? t63823 : Value(less(get(q2_31895, NM(30), SITE(39542)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_31911)) / nl_31900)))) : (num(i_31911) / nl_31900))); }))); });
}
// function 102301
Value w3827(const Call& c) { (void)c;   const Value p_31894 = c.fn->held_()[0]; const Value q2_31895 = c.fn->held_()[1];  Value y2_31920 = c[0]; 
return listed({y2_31920, Value(f3826(y2_31920, p_31894, q2_31895))});
}
// function 102436
Value w3861(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_32053 = num(c.fn->held_()[1]);   
return Value((num(B12_31787->v) - o_32053));
}
// function 102567
Value w3886(const Call& c) { (void)c;   const Value g_32182 = c.fn->held_()[0]; const Value card3_32173 = c.fn->held_()[1]; const double k_32179 = num(c.fn->held_()[2]);  const Value t64213 = listOf(c[0]); Value x_32196 = element(t64213, 0.0); Value y_32197 = element(t64213, 1.0); Value i_32198 = c[1]; 
return ({ const Value t64214 = g_32182; const Value t64215 = element(t64214, (truthy(i_32198) ? TX(89) : TX(90))); ({ const Value t64216[] = {Value(((num(x_32196) - num(get(card3_32173, NM(304), SITE(39868)))) * k_32179)), Value(((num(get(card3_32173, NM(612), SITE(39869))) - num(y_32197)) * k_32179))}; call(t64215, t64214, t64216, uint32_t(2)); }); });
}
// ds 102750
double f3902(Value x_32330, Value b_32331, Value sg_32289, double cs2_32298, double sn_32299) { 
return ({ double t64363 = (less(sg_32289, Value(0.0), 0) ? (num(x_32330) * cs2_32298) : ((-num(x_32330)) * cs2_32298)); (t64363 + (num(b_32331) * sn_32299)); });
}
// function 107026
Value w4226(const Call& c) { (void)c;   const Value skin3_34062 = c.fn->held_()[0];  Value p_34210 = c[0]; 
return Value(({ Value t67474 = ({ const Value t67472 = skin3_34062; ({ const Value t67473[] = {element(p_34210, 1.0)}; invoke(t67472, NM(336), SITE(41834), t67473, uint32_t(1)); }); }); (num(t67474) - num(element(p_34210, 2.0))); }));
}
// round9 107391
Value f4296(Value P14_34603, Value s2_34604, Value k_34605) { Globals& G = *now_; if (missing(k_34605)) k_34605 = Value(1.0); 
Value d_34606 = ({ const Value t67659[] = {s2_34604}; call(G.shell2_3418, undefined, t67659, uint32_t(1)); }); Value h4_34607 = element(element(s2_34604, (num(lengthOf(s2_34604, SITE(41914))) - 1.0)), 1.0); Value y_34608 = element(element(s2_34604, 0.0), 1.0); double w_34609 = num(({ const Value t67660 = global(NM(39), SITE(41915)); ({ Arr* t67661 = array(1); spread(t67661, ({ const Value t67662 = s2_34604; ({ const Value t67663[] = {Value(function(w4297, "", 1, {}, 2))}; invoke(t67662, NM(41), SITE(41916), t67663, uint32_t(1)); }); })); const Value t67661r = invoke(t67660, NM(260), SITE(41917), t67661->a, uint32_t(t67661->n)); keep(t67661); t67661r; }); }));
(void)({ const Value t67664 = P14_34603; ({ const Value t67665[] = {d_34606, y_34608, h4_34607, listed({listed({Value(0.0), G.SH_3421, Value(0.55)}), listed({Value(0.14), G.SH_3421, Value(0.27)}), listed({Value(0.4), G.SH_3421, Value(0.0)})})}; invoke(t67664, NM(201), SITE(41918), t67665, uint32_t(4)); }); });
(void)({ const Value t67666 = P14_34603; ({ const Value t67667[] = {d_34606, y_34608, h4_34607, listed({listed({Value(0.7), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value((0.25 + (0.2 * num(k_34605))))})})}; invoke(t67666, NM(201), SITE(41919), t67667, uint32_t(4)); }); });
double a2_34610 = (0.15 + (0.2 * num(k_34605)));
(void)({ const Value t67668 = P14_34603; ({ const Value t67669[] = {d_34606, Value((-w_34609)), Value(w_34609), listed({listed({Value(0.0), G.SH_3421, Value(a2_34610)}), listed({Value(0.05), G.SH_3421, Value((a2_34610 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_34605)))), G.SH_3421, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_34605)))), G.SH_3421, Value(0.0)}), listed({Value(0.95), G.SH_3421, Value((a2_34610 * 0.45))}), listed({Value(1.0), G.SH_3421, Value(a2_34610)})})}; invoke(t67668, NM(1752), SITE(41920), t67669, uint32_t(4)); }); });
return undefined;
}
// monowheel 111774
Value f4362(Value P14_34920, double front6_34921) { Globals& G = *now_; 
double r_34922 = 98.0; Value d_34923 = ({ const Value t68722[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_34922)), Value(7.5)}; call(G.bx_3413, undefined, t68722, uint32_t(5)); });
Value b_34924 = ({ const Value t68723[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3412, undefined, t68723, uint32_t(6)); });
if (!truthy(get(get(P14_34920, NM(94), SITE(42359)), NM(519), SITE(42360)))) {
{
Value c2_34925 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t68724 = P14_34920; ({ const Value t68725[] = {TX(2481), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t68724, NM(1753), SITE(42361), t68725, uint32_t(4)); }); });
(void)({ const Value t68726 = P14_34920; ({ const Value t68727[] = {({ const Value t68728[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3413, undefined, t68728, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t68726, NM(76), SITE(42362), t68727, uint32_t(2)); }); });
(void)({ const Value t68729 = P14_34920; ({ const Value t68730[] = {({ const Value t68731[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3412, undefined, t68731, uint32_t(4)); }), c2_34925}; invoke(t68729, NM(76), SITE(42363), t68730, uint32_t(2)); }); });
(void)({ const Value t68732 = P14_34920; ({ const Value t68733[] = {TX(2482), Value(8.0), c2_34925, Value(1.0)}; invoke(t68732, NM(1753), SITE(42364), t68733, uint32_t(4)); }); });
(void)({ const Value t68734 = P14_34920; ({ const Value t68735[] = {({ const Value t68736[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3414, undefined, t68736, uint32_t(3)); }), TX(2434)}; invoke(t68734, NM(76), SITE(42365), t68735, uint32_t(2)); }); });
}
}
(void)({ const Value t68737 = P14_34920; ({ const Value t68738[] = {b_34924, TX(1436)}; invoke(t68737, NM(166), SITE(42366), t68738, uint32_t(2)); }); });
(void)({ const Value t68739 = P14_34920; ({ const Value t68740[] = {b_34924, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t68739, NM(201), SITE(42367), t68740, uint32_t(4)); }); });
(void)({ const Value t68741 = P14_34920; ({ const Value t68742[] = {b_34924, Value(0.6), TX(2429), Value(0.7)}; invoke(t68741, NM(168), SITE(42368), t68742, uint32_t(4)); }); });
if (!truthy(get(get(P14_34920, NM(94), SITE(42369)), NM(519), SITE(42370)))) {
{
(void)({ const Value t68743 = P14_34920; ({ const Value t68744[] = {({ const Value t68745[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3414, undefined, t68745, uint32_t(4)); }), TX(2479)}; invoke(t68743, NM(166), SITE(42371), t68744, uint32_t(2)); }); });
if (truthy(front6_34921)) {
(void)({ const Value t68746 = P14_34920; ({ const Value t68747[] = {({ const Value t68748[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3414, undefined, t68748, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t68746, NM(166), SITE(42372), t68747, uint32_t(2)); }); });
}
(void)({ const Value t68749 = P14_34920; ({ const Value t68750[] = {({ const Value t68751[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3414, undefined, t68751, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t68749, NM(201), SITE(42373), t68750, uint32_t(4)); }); });
(void)({ const Value t68752 = P14_34920; ({ const Value t68753[] = {({ const Value t68754[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3414, undefined, t68754, uint32_t(4)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t68752, NM(168), SITE(42374), t68753, uint32_t(4)); }); });
}
}
(void)({ const Value t68755 = P14_34920; ({ const Value t68756[] = {d_34923, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t68755, NM(166), SITE(42375), t68756, uint32_t(2)); }); });
(void)({ const Value t68757 = P14_34920; ({ const Value t68758[] = {d_34923, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1557), Value(0.1)}), listed({Value(0.7), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t68757, NM(1752), SITE(42376), t68758, uint32_t(4)); }); });
{ double y_34926 = 8.0;
for (; (y_34926 < 192.0); (void)(y_34926 = (y_34926 + 9.0))) {
(void)({ const Value t68760 = P14_34920; ({ const Value t68761[] = {glue({TX(2483), Value(y_34926), TX(2446), Value((y_34926 + 4.0)), TX(2484), Value(y_34926)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t68760, NM(168), SITE(42377), t68761, uint32_t(4)); }); });
} }
(void)({ const Value t68762 = P14_34920; ({ const Value t68763[] = {d_34923, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68762, NM(201), SITE(42378), t68763, uint32_t(4)); }); });
(void)({ const Value t68764 = P14_34920; ({ const Value t68765[] = {d_34923, Value(0.7), TX(1414), Value(0.8)}; invoke(t68764, NM(168), SITE(42379), t68765, uint32_t(4)); }); });
(void)({ const Value t68766 = P14_34920; ({ const Value t68767[] = {({ const Value t68768[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3413, undefined, t68768, uint32_t(5)); }), TX(1414)}; invoke(t68766, NM(76), SITE(42380), t68767, uint32_t(2)); }); });
if (truthy(front6_34921)) {
(void)({ const Value t68769 = P14_34920; ({ const Value t68770[] = {TX(173), ({ const Value t68771[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3413, undefined, t68771, uint32_t(5)); })}; invoke(t68769, NM(225), SITE(42381), t68770, uint32_t(2)); }); });
} else {
(void)({ const Value t68772 = P14_34920; ({ const Value t68773[] = {TX(23), ({ const Value t68774[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3413, undefined, t68774, uint32_t(5)); })}; invoke(t68772, NM(225), SITE(42382), t68773, uint32_t(2)); }); });
}
(void)({ const Value t68775 = P14_34920; ({ const Value t68776[] = {TX(1838), ({ const Value t68777[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3413, undefined, t68777, uint32_t(5)); })}; invoke(t68775, NM(225), SITE(42383), t68776, uint32_t(2)); }); });
return undefined;
}
// glyph 134682
double f4465(Value x_35626, Value i_35627, double px3_35628, Value py2_35629, double k_35630, Value dist_35631, Value o_35632) { Globals& G = *now_; if (missing(o_35632)) o_35632 = Value(object()); 
Value a2_35633 = element(G.ART_1167, i_35627); Value q2_35634 = ({ const Value t70009 = get(a2_35633, NM(1778), SITE(43087)); !t70009.none() ? t70009 : get(a2_35633, NM(512), SITE(43088)); }); Value nose_35635 = add(q2_35634, Value(({ double t70011 = (num(get(a2_35633, NM(512), SITE(43089))) - num(q2_35634)); (t70011 * num(({ const Value t70010 = get(o_35632, NM(983), SITE(43090)); truthy(t70010) ? t70010 : Value(0.0); }))); })));
(void)({ double t70015 = (px3_35628 - (num(nose_35635) * k_35630)); f1737(x_35626, i_35627, Value(t70015), py2_35629, Value(k_35630), made(SHAPE(650), {({ Value t70013; t70013 = ({ const Value t70014 = get(o_35632, NM(237), SITE(43091)); if (t70014.none()) goto L70012; get(t70014, NM(110), SITE(43092)); }); L70012: t70013; })})); });
(void)({ double t70017 = (px3_35628 - (num(nose_35635) * k_35630)); f1587(x_35626, i_35627, Value(t70017), py2_35629, Value(k_35630), ({ Obj* t70016 = object(2); t70016->put(NM(521), Value((num(dist_35631) / num(get(element(get(a2_35633, NM(557), SITE(43093)), 0.0), NM(108), SITE(43094)))))); copyInto(t70016, o_35632); Value{t70016}; })); });
return (num(lengthOf(a2_35633, SITE(43095))) * k_35630);
}
// open10 143365
bool f4581(Value s2_36186, Value k_36187) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_163, k_36187), NM(1624), SITE(44073))) || ({ Value t71090 = get(s2_36186, NM(18), SITE(44074)); less(t71090, Value((12.0 * num(get(element(G.KITS_163, k_36187), NM(1874), SITE(44075))))), 3); }));
}
// rumour 143446
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; const Value evening2_35938 = c.fn->held_()[3]; Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_36224 = c[0]; Value id_36225 = c[1]; 
(void)({ const Value t71160[] = {s2_36224}; call(free4_35968, undefined, t71160, uint32_t(1)); });
Value c2_36226 = ({ const Value t71161[] = {s2_36224, id_36225}; call(own8_35943->v, undefined, t71161, uint32_t(2)); }); Value k_36227 = ({ const Value t71166 = c2_36226; !truthy(t71166) ? t71166 : ({ const Value t71164 = ({ const Value t71162 = global(NM(2), SITE(44145)); ({ const Value t71163[] = {G.KITS_163}; invoke(t71162, NM(421), SITE(44146), t71163, uint32_t(1)); }); }); ({ const Value t71165[] = {Value(function(w4601, "", 1, {c2_36226, s2_36224}, 2))}; invoke(t71164, NM(332), SITE(44147), t71165, uint32_t(1)); }); }); });
(void)({ const Value t71167[] = {k_36227, TX(2759)}; call(need3_35939, undefined, t71167, uint32_t(2)); });
(void)({ const Value t71168[] = {s2_36224}; call(evening2_35938, undefined, t71168, uint32_t(1)); });
(void)f4576(s2_36224, k_36227, MISSING);
(void)({ const Value t71169[] = {s2_36224, glue({TX(2760), ({ const Value t71170[] = {get(c2_36226, NM(92), SITE(44148))}; call(the2_35954->v, undefined, t71170, uint32_t(1)); }), TX(2606), element(get(get(element(G.KITS_163, k_36227), NM(1821), SITE(44149)), NM(337), SITE(44150)), 1.0)})}; call(note2_35935->v, undefined, t71169, uint32_t(2)); });
return undefined;
}
// function 145802
Value w4768(const Call& c) { (void)c;     Value x_36775 = c[0]; 
return get(x_36775, NM(97), SITE(45819));
}
// function 145895
Value w4785(const Call& c) { (void)c;     Value x_36828 = c[0]; 
return get(x_36828, NM(166), SITE(45985));
}
// build 146465
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];   
Value c2_37016 = element(({ const Value t74167 = ({ const Value t74165 = get(s2_37013, NM(1375), SITE(47019)); ({ const Value t74166[] = {Value(function(w4829, "", 1, {}, 2))}; invoke(t74165, NM(4), SITE(47020), t74166, uint32_t(1)); }); }); ({ const Value t74168[] = {Value(function(w4830, "", 2, {}, 2))}; invoke(t74167, NM(21), SITE(47021), t74168, uint32_t(1)); }); }), 0.0);
(void)({ const Value t74169[] = {c2_37016, TX(3358)}; call(G.need2_4493, undefined, t74169, uint32_t(2)); });
Value p_37017 = ({ const Value t74170[] = {c2_37016}; call(G.buildPrice_4536, undefined, t74170, uint32_t(1)); });
(void)({ const Value t74171[] = {s2_37013, p_37017}; call(G.cash_4496, undefined, t74171, uint32_t(2)); });
(void)f4660(s2_37013, Value((-num(p_37017))), TX(2767));
(void)({ const double t74172 = Jmax(num(get(c2_37016, NM(1817), SITE(47022))), 95.0); set(c2_37016, NM(1817), Value(t74172), SITE(47023)); t74172; });
(void)({ const double t74173 = Jmax(num(get(c2_37016, NM(1837), SITE(47024))), 90.0); set(c2_37016, NM(1837), Value(t74173), SITE(47025)); t74173; });
(void)({ const double t74174 = Jmax(num(get(c2_37016, NM(1845), SITE(47026))), 90.0); set(c2_37016, NM(1845), Value(t74174), SITE(47027)); t74174; });
(void)({ const double t74176 = ({ Value t74175 = get(c2_37016, NM(32), SITE(47028)); Jmax(num(t74175), Jmin(92.0, num(add(get(c2_37016, NM(32), SITE(47029)), Value(20.0))))); }); set(c2_37016, NM(32), Value(t74176), SITE(47030)); t74176; });
(void)({ const Value t74177 = Value(array()); set(c2_37016, NM(1838), t74177, SITE(47031)); t74177; });
(void)eraseName(c2_37016, NM(382));
(void)({ const double t74178 = 0.8; set(c2_37016, NM(1846), Value(t74178), SITE(47032)); t74178; });
(void)({ const double t74179 = 0.0; set(c2_37016, NM(1037), Value(t74179), SITE(47033)); t74179; });
(void)({ const Value t74180 = null; set(c2_37016, NM(562), t74180, SITE(47034)); t74180; });
(void)({ const double t74181 = 9999.0; set(c2_37016, NM(1479), Value(t74181), SITE(47035)); t74181; });
(void)({ const Value t74182 = null; set(c2_37016, NM(1841), t74182, SITE(47036)); t74182; });
(void)({ const Value t74183[] = {c2_37016, Value(0.35)}; call(G.learn_4448, undefined, t74183, uint32_t(2)); });
(void)({ const Value t74186 = ({ const Value t74184[] = {({ Value t74185 = get(s2_37013, NM(1899), SITE(47037)); add(t74185, Value(((100.0 - num(get(s2_37013, NM(1899), SITE(47038)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t74184, uint32_t(3)); }); set(s2_37013, NM(1899), t74186, SITE(47039)); t74186; });
(void)({ const Value t74187[] = {s2_37013, glue({TX(3359), ({ const Value t74188[] = {get(c2_37016, NM(92), SITE(47040))}; call(G.the_4354, undefined, t74188, uint32_t(1)); }), TX(3360)})}; call(G.note_4400, undefined, t74187, uint32_t(2)); });
return undefined;
}
// function 146593
Value w4852(const Call& c) { (void)c;     Value x_37074 = c[0]; 
return ({ const Value t74433 = ({ Value t74429; t74429 = ({ const Value t74430 = get(x_37074, NM(1812), SITE(47238)); if (t74430.none()) goto L74428; lengthOf(t74430, SITE(47239)); }); L74428: t74429; }); !truthy(t74433) ? t74433 : ({ const Value t74431 = regex(TX(3402), ""); ({ const Value t74432[] = {get(x_37074, NM(833), SITE(47240))}; invoke(t74431, NM(196), SITE(47241), t74432, uint32_t(1)); }); }); });
}
// at 148536
Value w5002(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37599 = c.fn->held_()[0]; const double x_37605 = num(c.fn->held_()[1]); const double d_37604 = num(c.fn->held_()[2]); const double y02_37603 = num(c.fn->held_()[3]); const double X_37602 = num(c.fn->held_()[4]); const Value HITS_37607 = c.fn->held_()[5]; const Value up6_37601 = c.fn->held_()[6]; const double fl_37606 = num(c.fn->held_()[7]);  Value t_37608 = c[0]; 
Value f3_37609 = ({ const Value t75567[] = {Value(((num(t_37608) - 0.75) / 0.33))}; call(G.clamp34_4618, undefined, t75567, uint32_t(1)); }); Value u_37610 = ({ const Value t75568[] = {t_37608, Value(1.9), Value(2.8)}; call(G.S16_4620, undefined, t75568, uint32_t(3)); }); Value m3_37611 = ({ const Value t75569[] = {t_37608, get(c2_37599, NM(889), SITE(48001)), Value(x_37605), Value(d_37604), made(SHAPE(98), {(less(t_37608, Value(0.75), 0) ? TX(3683) : (less(t_37608, Value(2.9), 1) ? TX(3677) : ({ 0.0; undefined; })))})}; call(G.lies2_4627, undefined, t75569, uint32_t(5)); }); Value y_37612 = (less(t_37608, Value(1.7), 0) ? ({ const Value t75570[] = {Value(y02_37603), Value(0.02), Value((num(f3_37609) * num(f3_37609)))}; call(G.mix21_4617, undefined, t75570, uint32_t(3)); }) : ({ const Value t75571[] = {Value(0.1), Value(y02_37603), u_37610}; call(G.mix21_4617, undefined, t75571, uint32_t(3)); }));
if (less(t_37608, Value(0.75), 0)) {
(void)({ const Value t75572[] = {m3_37611, Value((X_37602 + 0.3)), Value(((y02_37603 - 0.04) - num(({ const Value t75573[] = {t_37608, HITS_37607, Value(0.14)}; call(G.blow2_4612, undefined, t75573, uint32_t(3)); }))))}; call(G.reach5_4623, undefined, t75572, uint32_t(3)); });
} else {
if (less(t_37608, Value(2.9), 1)) {
(void)({ const Value t75574[] = {m3_37611, Value((X_37602 + 0.3)), Value(((y02_37603 + 0.04) + (0.03 * num(({ const Value t75575[] = {t_37608, Value(2.95)}; call(G.swing2_4608, undefined, t75575, uint32_t(2)); })))))}; call(G.reach5_4623, undefined, t75574, uint32_t(3)); });
} else {
if (less(t_37608, Value(1.7), 0)) {
(void)({ const Value t75576[] = {m3_37611, Value((X_37602 + 0.36)), Value(0.34)}; call(G.reach5_4623, undefined, t75576, uint32_t(3)); });
} else {
(void)({ const Value t75577[] = {m3_37611, Value((X_37602 + 0.34)), add(y_37612, Value(0.08)), Value(1.0)}; call(G.reach5_4623, undefined, t75577, uint32_t(4)); });
}
}
}
return made(SHAPE(806), {made(SHAPE(241), {up6_37601}), listed({m3_37611}), listed({({ const Value t75578[] = {Value(x_37605), Value(d_37604)}; call(G.board7_4624, undefined, t75578, uint32_t(2)); })}), listed({Value(function(w5003, "", 1, {Value(X_37602), Value(fl_37606), t_37608, y_37612, f3_37609, HITS_37607}, 2))})});
}
// function 148909
Value w5036(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37739 = c[0]; 
(void)({ const Value t75855 = p2_37739; ({ const Value t75856[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3740)}; invoke(t75855, NM(108), SITE(48148), t75856, uint32_t(5)); }); });
{ double r_37740 = 0.0;
for (; (r_37740 < 4.0); (r_37740 = (r_37740 + 1.0))) {
{ double c2_37741 = 0.0;
for (; (c2_37741 < 6.0); (c2_37741 = (c2_37741 + 1.0))) {
{
double n3_37742 = ({ double t75859 = (r_37740 * 6.0); (t75859 + c2_37741); }); double a2_37743 = (0.01 + (c2_37741 * 0.198)); double b_37744 = (0.5 - (r_37740 * 0.163)); bool out8_37745 = equal(Value(n3_37742), ({ const Value t75860 = get(s2_37676, NM(350), SITE(48149)); !t75860.none() ? t75860 : Value(9.0); }));
(void)({ const Value t75861 = p2_37739; ({ const Value t75862[] = {Value(a2_37743), Value(b_37744), Value(0.186), Value(0.15), ({ const Value t75863 = p2_37739; ({ const Value t75864[] = {Value(0.0), Value(b_37744), Value(0.0), Value((b_37744 + 0.15)), listed({Value(0.0), TX(3741)}), listed({Value(1.0), TX(3742)})}; invoke(t75863, NM(201), SITE(48150), t75864, uint32_t(6)); }); })}; invoke(t75861, NM(108), SITE(48151), t75862, uint32_t(5)); }); });
(void)({ const Value t75865 = p2_37739; ({ const Value t75866[] = {Value((a2_37743 + 0.025)), Value((b_37744 + 0.075)), Value(0.136), Value(0.048), TX(3743), TX(3744), Value(0.005)}; invoke(t75865, NM(108), SITE(48152), t75866, uint32_t(7)); }); });
(void)({ const Value t75867 = p2_37739; ({ const Value t75868[] = {element(G.LABEL_4665, n3_37742), Value((a2_37743 + 0.093)), Value((b_37744 + 0.087)), Value((less(lengthOf(element(G.LABEL_4665, n3_37742), SITE(48153)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3745)}; invoke(t75867, NM(104), SITE(48154), t75868, uint32_t(5)); }); });
(void)({ const Value t75869 = p2_37739; ({ const Value t75870[] = {Value((a2_37743 + 0.093)), Value((b_37744 + 0.035)), Value(0.012), G.BRASS_4647}; invoke(t75869, NM(94), SITE(48155), t75870, uint32_t(4)); }); });
if (out8_37745) {
{
(void)({ const Value t75871 = p2_37739; ({ const Value t75872[] = {Value((a2_37743 - 0.006)), Value((b_37744 - 0.012)), Value(0.198), Value(0.03), TX(3746)}; invoke(t75871, NM(108), SITE(48156), t75872, uint32_t(5)); }); });
(void)({ const Value t75873 = p2_37739; ({ const Value t75874[] = {Value(a2_37743), Value((b_37744 + 0.138)), Value(0.186), Value(0.02), TX(3747), Value(0.0)}; invoke(t75873, NM(108), SITE(48157), t75874, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 148951
Value w5040(const Call& c) { (void)c;     Value p2_37757 = c[0]; 
return ({ const Value t75923 = p2_37757; ({ const Value t75924[] = {Value(0.2), Value(0.28), Value(function(w5041, "", 1, {}, 2)), Value((-0.03))}; invoke(t75923, NM(410), SITE(48180), t75924, uint32_t(4)); }); });
}
// still8 149727
Value f5097(Value x_37949, Value V3_37950, Value P14_37951, Value s2_37952) { Globals& G = *now_; 
const Value t76339 = V3_37950; needObject(t76339); Value k_37953 = get(t76339, NM(117), SITE(48398)); Value X_37954 = get(t76339, NM(90), SITE(48399)); Value g_37955 = get(t76339, NM(33), SITE(48400)); Value w_37956 = get(t76339, NM(30), SITE(48401)); Value h4_37957 = get(t76339, NM(167), SITE(48402)); Value B12_37958 = get(V3_37950, NM(67), SITE(48403)); Value p_37959 = ({ const Value t76340[] = {x_37949, k_37953}; construct(G.Pen2_1335, t76340, uint32_t(2)); }); Value R3_37960 = ({ const Value t76341[] = {Value(17.0)}; call(G.rng4_4703, undefined, t76341, uint32_t(1)); }); Value D9_37961 = ({ Value t76342 = G.PLACES6_4711; element(t76342, get(P14_37951, NM(909), SITE(48404))); }); const Value t76344 = ({ const Value t76343[] = {s2_37952}; call(G.light3_4713, undefined, t76343, uint32_t(1)); }); needObject(t76344); Value d_37962 = get(t76344, NM(766), SITE(48405)); Value dim10_37963 = get(t76344, NM(218), SITE(48406)); Value up6_37964 = get(t76344, NM(616), SITE(48407)); Value lo_37965 = get(t76344, NM(1035), SITE(48408)); double L2_37966 = (num(w_37956) / num(k_37953)); bool sn_37967 = equal(get(s2_37952, NM(468), SITE(48409)), Value(2.0)); Value hz_37968 = get(s2_37952, NM(1329), SITE(48410));
Value G15_37969 = undefined;
(void)(G15_37969 = ({ const Value t76345 = x_37949; ({ const Value t76346[] = {Value(0.0), Value(0.0), Value(0.0), B12_37958}; invoke(t76345, NM(233), SITE(48411), t76346, uint32_t(4)); }); }));
(void)({ const Value t76347 = G15_37969; ({ const Value t76348[] = {Value(0.0), ({ const Value t76349[] = {up6_37964}; call(G.css10_4709, undefined, t76349, uint32_t(1)); })}; invoke(t76347, NM(234), SITE(48412), t76348, uint32_t(2)); }); });
(void)({ const Value t76350 = G15_37969; ({ const Value t76351[] = {Value(1.0), ({ const Value t76352[] = {lo_37965}; call(G.css10_4709, undefined, t76352, uint32_t(1)); })}; invoke(t76350, NM(234), SITE(48413), t76351, uint32_t(2)); }); });
(void)({ const Value t76353 = G15_37969; set(x_37949, NM(49), t76353, SITE(48414)); t76353; });
(void)({ const Value t76354 = x_37949; ({ const Value t76355[] = {Value(0.0), Value(0.0), w_37956, B12_37958}; invoke(t76354, NM(243), SITE(48415), t76355, uint32_t(4)); }); });
if ((less(d_37962, Value(0.35), 0) && !truthy(get(s2_37952, NM(468), SITE(48416))))) {
{ double n3_37976 = 0.0;
for (; (n3_37976 < 40.0); (n3_37976 = (n3_37976 + 1.0))) {
{
(void)({ const Value t76358 = glue({TX(3516), Value(({ double t76357 = ((0.35 - num(d_37962)) * 2.0); (t76357 * num(call(R3_37960, undefined, nullptr, uint32_t(0)))); })), TX(76)}); set(x_37949, NM(49), t76358, SITE(48417)); t76358; });
(void)({ const Value t76359 = x_37949; ({ const Value t76360[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(w_37956))), Value(((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(B12_37958)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t76359, NM(243), SITE(48418), t76360, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_37952, NM(468), SITE(48419))) && less(d_37962, Value(0.3), 0))) {
(void)({ const Value t76361 = p_37959; ({ const Value t76362[] = {({ const Value t76363[] = {Value((num(get(P14_37951, NM(168), SITE(48420))) - 0.9))}; call(X_37954, undefined, t76363, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_37958) - (3.5 * num(k_37953))))), Value(function(w5098, "", 1, {up6_37964}, 2))}; invoke(t76361, NM(6), SITE(48421), t76362, uint32_t(3)); }); });
}
if (!equal(get(D9_37961, NM(9), SITE(48422)), TX(3093))) {
(void)({ const Value t76364 = p_37959; ({ const Value t76365[] = {Value(0.0), B12_37958, Value(function(w5099, "", 1, {Value(L2_37966), dim10_37963, Value(sn_37967), d_37962, R3_37960, hz_37968}, 2))}; invoke(t76364, NM(6), SITE(48423), t76365, uint32_t(3)); }); });
}
const Value t76366 = listOf(get(P14_37951, NM(423), SITE(48424))); Value a0_37972 = element(t76366, 0.0); Value a1_37973 = element(t76366, 1.0); double W8_37975 = (num(a1_37973) - num(a0_37972));
if (equal(get(D9_37961, NM(9), SITE(48425)), TX(650))) {
{
(void)f5105(Value(function(w5106, "", 1, {Value(W8_37975), dim10_37963, D9_37961, R3_37960, Value(sn_37967), d_37962}, 2)), p_37959, X_37954, a0_37972, B12_37958);
(void)f5104(TX(3831), Value(function(w5110, "", 1, {dim10_37963, D9_37961}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3832), Value(function(w5111, "", 1, {dim10_37963, D9_37961, d_37962}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3833), Value(function(w5112, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(1736), Value(function(w5113, "", 1, {dim10_37963, D9_37961}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3834), Value(function(w5114, "", 1, {d_37962, dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
} else {
if (equal(get(D9_37961, NM(9), SITE(48426)), TX(3836))) {
{
(void)f5105(Value(function(w5115, "", 1, {Value(W8_37975), R3_37960, dim10_37963, D9_37961}, 2)), p_37959, X_37954, a0_37972, B12_37958);
(void)f5104(TX(3837), Value(function(w5116, "", 1, {dim10_37963, D9_37961}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3838), Value(function(w5117, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3839), Value(function(w5118, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(1795), Value(function(w5119, "", 1, {dim10_37963, R3_37960}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
} else {
if (equal(get(D9_37961, NM(9), SITE(48427)), TX(1950))) {
{
(void)f5105(Value(function(w5120, "", 1, {Value(W8_37975), dim10_37963, D9_37961}, 2)), p_37959, X_37954, a0_37972, B12_37958);
(void)f5104(TX(1736), Value(function(w5121, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(2143), Value(function(w5122, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3840), Value(function(w5124, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
}
}
}
if (equal(get(D9_37961, NM(9), SITE(48428)), TX(3093))) {
(void)({ const Value t76367 = p_37959; ({ const Value t76368[] = {Value(0.0), B12_37958, Value(function(w5126, "", 1, {Value(L2_37966), dim10_37963, R3_37960, d_37962}, 2))}; invoke(t76367, NM(6), SITE(48429), t76368, uint32_t(3)); }); });
}
(void)f5104(TX(651), Value(function(w5127, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3841), Value(function(w5128, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3842), Value(function(w5132, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
if (equal(get(D9_37961, NM(9), SITE(48430)), TX(650))) {
{
(void)f5104(TX(920), Value(function(w5133, "", 1, {dim10_37963, D9_37961, s2_37952}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
(void)f5104(TX(3835), Value(function(w5134, "", 1, {dim10_37963}, 2)), p_37959, X_37954, B12_37958, k_37953, P14_37951);
}
}
if (equal(get(D9_37961, NM(9), SITE(48431)), TX(650))) {
(void)({ const Value t76369 = p_37959; ({ const Value t76370[] = {({ const Value t76371[] = {get(P14_37951, NM(2113), SITE(48432))}; call(X_37954, undefined, t76371, uint32_t(1)); }), B12_37958, Value(function(w5136, "", 1, {Value(L2_37966), X_37954, P14_37951, k_37953, dim10_37963, D9_37961, Value(sn_37967), d_37962}, 2))}; invoke(t76369, NM(6), SITE(48433), t76370, uint32_t(3)); }); });
}
(void)(G15_37969 = ({ const Value t76372 = x_37949; ({ const Value t76373[] = {Value(0.0), B12_37958, Value(0.0), g_37955}; invoke(t76372, NM(233), SITE(48434), t76373, uint32_t(4)); }); }));
(void)({ const Value t76374 = G15_37969; ({ const Value t76375[] = {Value(0.0), ({ const Value t76376[] = {({ const Value t76377[] = {({ const Value t76378[] = {get(D9_37961, NM(342), SITE(48435))}; call(G.hex11_4710, undefined, t76378, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4708, undefined, t76377, uint32_t(3)); })}; call(dim10_37963, undefined, t76376, uint32_t(1)); })}; invoke(t76374, NM(234), SITE(48436), t76375, uint32_t(2)); }); });
(void)({ const Value t76379 = G15_37969; ({ const Value t76380[] = {Value(1.0), ({ const Value t76381[] = {get(D9_37961, NM(342), SITE(48437))}; call(dim10_37963, undefined, t76381, uint32_t(1)); })}; invoke(t76379, NM(234), SITE(48438), t76380, uint32_t(2)); }); });
(void)({ const Value t76382 = G15_37969; set(x_37949, NM(49), t76382, SITE(48439)); t76382; });
(void)({ const Value t76383 = x_37949; ({ const Value t76384[] = {Value(0.0), B12_37958, w_37956, Value((num(g_37955) - num(B12_37958)))}; invoke(t76383, NM(243), SITE(48440), t76384, uint32_t(4)); }); });
{ double n3_38078 = 0.0;
for (; (n3_38078 < (L2_37966 * 26.0)); (n3_38078 = (n3_38078 + 1.0))) {
{
(void)({ const Value t76389 = ({ const Value t76386[] = {({ const Value t76387[] = {({ const Value t76388[] = {get(D9_37961, NM(342), SITE(48441))}; call(G.hex11_4710, undefined, t76388, uint32_t(1)); }), (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc13_4708, undefined, t76387, uint32_t(3)); }), Value(0.7)}; call(dim10_37963, undefined, t76386, uint32_t(2)); }); set(x_37949, NM(49), t76389, SITE(48442)); t76389; });
(void)({ const Value t76390 = x_37949; ({ const Value t76391[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(w_37956))), add(B12_37958, Value(({ Value t76392 = call(R3_37960, undefined, nullptr, uint32_t(0)); (num(t76392) * (num(g_37955) - num(B12_37958))); }))), Value(1.6), Value(1.1)}; invoke(t76390, NM(243), SITE(48443), t76391, uint32_t(4)); }); });
}
} }
(void)({ const Value t76393 = TX(3843); set(x_37949, NM(49), t76393, SITE(48444)); t76393; });
(void)({ const Value t76394 = x_37949; invoke(t76394, NM(141), SITE(48445), nullptr, uint32_t(0)); });
(void)({ const Value t76395 = x_37949; ({ const Value t76396[] = {({ const Value t76397[] = {add(get(P14_37951, NM(110), SITE(48446)), Value(0.8))}; call(X_37954, undefined, t76397, uint32_t(1)); }), Value((num(g_37955) - (0.17 * num(k_37953)))), Value((0.3 * num(k_37953))), Value((0.05 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76395, NM(142), SITE(48447), t76396, uint32_t(7)); }); });
(void)({ const Value t76398 = x_37949; ({ const Value t76399[] = {({ const Value t76400[] = {add(get(P14_37951, NM(110), SITE(48448)), Value(1.1))}; call(X_37954, undefined, t76400, uint32_t(1)); }), Value((num(g_37955) - (0.13 * num(k_37953)))), Value((0.12 * num(k_37953))), Value((0.03 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76398, NM(142), SITE(48449), t76399, uint32_t(7)); }); });
(void)({ const Value t76401 = x_37949; invoke(t76401, NM(143), SITE(48450), nullptr, uint32_t(0)); });
(void)({ const Value t76402 = p_37959; ({ const Value t76403[] = {Value(0.0), B12_37958, Value(function(w5137, "", 1, {Value(L2_37966), R3_37960, dim10_37963, Value(sn_37967)}, 2))}; invoke(t76402, NM(6), SITE(48451), t76403, uint32_t(3)); }); });
if (equal(get(s2_37952, NM(468), SITE(48452)), Value(1.0))) {
for (Walk t76404(listed({listed({Value((num(get(P14_37951, NM(110), SITE(48453))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_37951, NM(168), SITE(48454))) - 0.8)), Value(0.3)}), listed({add(get(P14_37951, NM(108), SITE(48455)), Value(0.7)), Value(0.35)})})); t76404.next();) { const Value t76405 = listOf(t76404.now()); Value a2_38081 = element(t76405, 0.0); Value r_38082 = element(t76405, 1.0);
{
(void)({ const Value t76408 = ({ const Value t76406[] = {({ const Value t76407[] = {lo_37965, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc13_4708, undefined, t76407, uint32_t(3)); }), Value(0.5)}; call(G.css10_4709, undefined, t76406, uint32_t(2)); }); set(x_37949, NM(49), t76408, SITE(48456)); t76408; });
(void)({ const Value t76409 = x_37949; invoke(t76409, NM(141), SITE(48457), nullptr, uint32_t(0)); });
(void)({ const Value t76410 = x_37949; ({ const Value t76411[] = {({ const Value t76412[] = {a2_38081}; call(X_37954, undefined, t76412, uint32_t(1)); }), Value((num(g_37955) - (0.12 * num(k_37953)))), Value((num(r_38082) * num(k_37953))), Value((0.05 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76410, NM(142), SITE(48458), t76411, uint32_t(7)); }); });
(void)({ const Value t76413 = x_37949; invoke(t76413, NM(143), SITE(48459), nullptr, uint32_t(0)); });
}
}
}
if (sn_37967) {
{
(void)({ const Value t76415 = ({ const Value t76414[] = {TX(3844), Value(0.82)}; call(dim10_37963, undefined, t76414, uint32_t(2)); }); set(x_37949, NM(49), t76415, SITE(48460)); t76415; });
(void)({ const Value t76416 = x_37949; ({ const Value t76417[] = {Value(0.0), B12_37958, w_37956, Value(((num(g_37955) - num(B12_37958)) * 0.42))}; invoke(t76416, NM(243), SITE(48461), t76417, uint32_t(4)); }); });
}
}
(void)(G15_37969 = ({ const Value t76418 = x_37949; ({ const Value t76419[] = {Value(0.0), g_37955, Value(0.0), h4_37957}; invoke(t76418, NM(233), SITE(48462), t76419, uint32_t(4)); }); }));
(void)({ const Value t76420 = G15_37969; ({ const Value t76421[] = {Value(0.0), ({ const Value t76422[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim10_37963, undefined, t76422, uint32_t(1)); })}; invoke(t76420, NM(234), SITE(48463), t76421, uint32_t(2)); }); });
(void)({ const Value t76423 = G15_37969; ({ const Value t76424[] = {Value(1.0), ({ const Value t76425[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim10_37963, undefined, t76425, uint32_t(1)); })}; invoke(t76423, NM(234), SITE(48464), t76424, uint32_t(2)); }); });
(void)({ const Value t76426 = G15_37969; set(x_37949, NM(49), t76426, SITE(48465)); t76426; });
(void)({ const Value t76427 = x_37949; ({ const Value t76428[] = {Value(0.0), g_37955, w_37956, Value((num(h4_37957) - num(g_37955)))}; invoke(t76427, NM(243), SITE(48466), t76428, uint32_t(4)); }); });
(void)({ const Value t76430 = ({ const Value t76429[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim10_37963, undefined, t76429, uint32_t(1)); }); set(x_37949, NM(49), t76430, SITE(48467)); t76430; });
(void)({ const Value t76431 = x_37949; ({ const Value t76432[] = {Value(0.0), g_37955, w_37956, Value((0.08 * num(k_37953)))}; invoke(t76431, NM(243), SITE(48468), t76432, uint32_t(4)); }); });
{ double n3_38083 = 0.0;
for (; (n3_38083 < (L2_37966 * 9.0)); (n3_38083 = (n3_38083 + 1.0))) {
{
(void)({ const Value t76435 = ({ const Value t76434[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim10_37963, undefined, t76434, uint32_t(2)); }); set(x_37949, NM(49), t76435, SITE(48469)); t76435; });
(void)({ const Value t76436 = x_37949; invoke(t76436, NM(141), SITE(48470), nullptr, uint32_t(0)); });
(void)({ const Value t76437 = x_37949; ({ const Value t76438[] = {Value((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * num(w_37956))), add(g_37955, Value(((0.12 + (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_37953)))), Value(((0.02 + (num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_37953))), Value((0.02 * num(k_37953))), Value(0.0), Value(0.0), G.TAU71_4699}; invoke(t76437, NM(142), SITE(48471), t76438, uint32_t(7)); }); });
(void)({ const Value t76439 = x_37949; invoke(t76439, NM(143), SITE(48472), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t76441 = ({ const Value t76440[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim10_37963, undefined, t76440, uint32_t(2)); }); set(x_37949, NM(49), t76441, SITE(48473)); t76441; });
(void)({ const Value t76442 = x_37949; ({ const Value t76443[] = {Value(0.0), g_37955, w_37956, Value(1.0)}; invoke(t76442, NM(243), SITE(48474), t76443, uint32_t(4)); }); });
return undefined;
}
Value w5097(const Call& c) { (void)c;  return Value(f5097(c[0], c[1], c[2], c[3])); }
// hang2 149760
Value f5104(Value id_37994, Value f3_37995, Value p_37959, Value X_37954, Value B12_37958, Value k_37953, Value P14_37951) { 
Value q2_37996 = f5103(id_37994, P14_37951);
if (truthy(q2_37996)) {
(void)({ const Value t76487 = p_37959; ({ const Value t76488[] = {({ const Value t76489[] = {get(q2_37996, NM(0), SITE(48489))}; call(X_37954, undefined, t76489, uint32_t(1)); }), Value((num(B12_37958) - (num(get(q2_37996, NM(33), SITE(48490))) * num(k_37953)))), f3_37995}; invoke(t76487, NM(6), SITE(48491), t76488, uint32_t(3)); }); });
}
return undefined;
}
// wall4 149763
Value f5105(Value f3_37997, Value p_37959, Value X_37954, Value a0_37972, Value B12_37958) { 
return ({ const Value t76490 = p_37959; ({ const Value t76491[] = {({ const Value t76492[] = {a0_37972}; call(X_37954, undefined, t76492, uint32_t(1)); }), B12_37958, f3_37997}; invoke(t76490, NM(6), SITE(48492), t76491, uint32_t(3)); }); });
}
// function 150528
Value w5149(const Call& c) { (void)c;     Value p2_38155 = c[0]; 
return ({ const Value t77197 = p2_38155; ({ const Value t77198[] = {TX(3978), Value(0.0), Value(0.0), Value(0.03), TX(3979)}; invoke(t77197, NM(104), SITE(48840), t77198, uint32_t(5)); }); });
}
// function 150700
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38112 = c.fn->held_()[0]; const Value H6_38122 = c.fn->held_()[1];  Value p2_38211 = c[0]; 
(void)({ const Value t77399 = p2_38211; ({ const Value t77400[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t77399, NM(289), SITE(48940), t77400, uint32_t(3)); }); });
for (Walk t77401(listed({Value(0.02), Value(0.36), Value(0.7)})); t77401.next();) { Value a2_38216 = t77401.now();
(void)({ const Value t77402 = p2_38211; ({ const Value t77403[] = {a2_38216, Value(0.0), Value(0.08), Value(0.09), TX(3733)}; invoke(t77402, NM(108), SITE(48941), t77403, uint32_t(5)); }); });
}
(void)({ const Value t77404 = p2_38211; ({ const Value t77405[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3797)}; invoke(t77404, NM(108), SITE(48942), t77405, uint32_t(5)); }); });
Value e_38212 = ({ const Value t77406 = get(s2_38112, NM(2123), SITE(48943)); !t77406.none() ? t77406 : Value(7.0); }); const Value t77408 = listOf(({ const Value t77407[] = {e_38212}; call(G.engineSize_1355, undefined, t77407, uint32_t(1)); })); Value W8_38213 = element(t77408, 0.0); Value Hh_38214 = element(t77408, 1.0); double z_38215 = ({ double t77409 = (0.72 / num(W8_38213)); Jmin(Jmin(1.0, t77409), (0.72 / num(Hh_38214))); });
(void)({ const Value t77410 = p2_38211; ({ const Value t77411[] = {Value(0.4), Value(0.12), Value(function(w5187, "", 1, {e_38212}, 2)), Value(0.0), Value(z_38215)}; invoke(t77410, NM(410), SITE(48944), t77411, uint32_t(5)); }); });
(void)({ const Value t77412 = p2_38211; ({ const Value t77413[] = {glue({TX(4036), Value((0.2 + (num(Hh_38214) * z_38215))), TX(3444), Value((0.22 + (num(Hh_38214) * z_38215))), TX(4037), Value((0.2 + (num(Hh_38214) * z_38215))), TX(4038)}), TX(4039), TX(4040), Value(0.006)}; invoke(t77412, NM(766), SITE(48945), t77413, uint32_t(4)); }); });
(void)({ const Value t77414 = p2_38211; ({ const Value t77415[] = {Value(0.62), Value(0.3), Value(function(w5188, "", 1, {}, 2)), Value((-0.08))}; invoke(t77414, NM(410), SITE(48946), t77415, uint32_t(4)); }); });
if (less(lengthOf(get(H6_38122, NM(1897), SITE(48947)), SITE(48948)), Value(1.0), 1)) {
(void)({ const Value t77416 = p2_38211; ({ const Value t77417[] = {glue({TX(4041), Value((num(lengthOf(get(H6_38122, NM(1897), SITE(48949)), SITE(48950))) - 1.0)), TX(4042)}), Value(0.4), Value(0.025), Value(0.036), TX(3745)}; invoke(t77416, NM(104), SITE(48951), t77417, uint32_t(5)); }); });
}
return undefined;
}
// view 152114
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const double half__38675 = num(c.fn->held_()[0]); const Value P14_38671 = c.fn->held_()[1];  Value t_38679 = c[0]; 
return (less(t_38679, Value(half__38675), 0) ? listed({({ const Value t78397[] = {Value((num(get(P14_38671, NM(110), SITE(49555))) - 0.5)), Value((num(get(P14_38671, NM(110), SITE(49556))) - 0.3)), ({ const Value t78398[] = {t_38679, Value(1.0), Value(4.0)}; call(G.S19_4773, undefined, t78398, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78397, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_38671, NM(110), SITE(49557)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// view 152148
Value w5355(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38703 = c.fn->held_()[0]; const Value G15_38704 = c.fn->held_()[1];  Value t_38712 = c[0]; 
return (less(t_38712, Value(9.6), 0) ? listed({({ const Value t78459[] = {Value((num(get(P14_38703, NM(110), SITE(49595))) - 0.4)), Value((num(get(P14_38703, NM(110), SITE(49596))) - 0.1)), ({ const Value t78460[] = {t_38712, Value(1.0), Value(3.0)}; call(G.S19_4773, undefined, t78460, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78459, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G15_38704, NM(514), SITE(49597)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 152463
Value w5417(const Call& c) { (void)c;   const Value wx_38948 = c.fn->held_()[0]; const Value h4_38945 = c.fn->held_()[1]; const Value y_38953 = c.fn->held_()[2]; const Value k_38952 = c.fn->held_()[3]; const double l_38955 = num(c.fn->held_()[4]); const double W8_38957 = num(c.fn->held_()[5]); const double r_38956 = num(c.fn->held_()[6]); const Value t_38950 = c.fn->held_()[7];  Value p2_38967 = c[0]; 
(void)({ const Value t78955 = p2_38967; ({ const Value t78956[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t78955, NM(108), SITE(49937), t78956, uint32_t(8)); }); });
double deep4_38968 = (((num(h4_38945) - num(y_38953)) / num(k_38952)) + 0.1);
(void)({ const Value t78957 = p2_38967; ({ const Value t78958[] = {Value(l_38955), Value((-deep4_38968)), Value(W8_38957), Value(deep4_38968), TX(4239), Value(0.0)}; invoke(t78957, NM(108), SITE(49938), t78958, uint32_t(6)); }); });
(void)({ const Value t78959 = p2_38967; ({ const Value t78960[] = {Value(l_38955), Value((-0.42)), Value(W8_38957), Value(0.13), ({ const Value t78961 = p2_38967; ({ const Value t78962[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3572)}), listed({Value(1.0), TX(4240)})}; invoke(t78961, NM(201), SITE(49939), t78962, uint32_t(6)); }); }), Value(1.0)}; invoke(t78959, NM(108), SITE(49940), t78960, uint32_t(6)); }); });
{ double a2_38970 = (std::floor((l_38955 / 0.09)) * 0.09);
for (; (a2_38970 < r_38956); (void)(a2_38970 = (a2_38970 + 0.09))) {
(void)({ const Value t78964 = p2_38967; ({ const Value t78965[] = {listed({listed({Value(a2_38970), Value((-0.41))}), listed({Value((a2_38970 + 0.045)), Value((-0.3))})}), TX(4241), Value(0.008)}; invoke(t78964, NM(168), SITE(49941), t78965, uint32_t(3)); }); });
} }
(void)({ const Value t78966 = p2_38967; ({ const Value t78967[] = {Value(l_38955), Value((-0.1)), Value(W8_38957), Value(0.1), TX(1618), Value(1.0)}; invoke(t78966, NM(108), SITE(49942), t78967, uint32_t(6)); }); });
{ double a2_38971 = (std::floor((l_38955 / 0.075)) * 0.075);
for (; (a2_38971 < r_38956); (void)(a2_38971 = (a2_38971 + 0.075))) {
(void)({ const Value t78969 = p2_38967; ({ const Value t78970[] = {Value((a2_38971 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4239), Value(0.0)}; invoke(t78969, NM(108), SITE(49943), t78970, uint32_t(6)); }); });
} }
(void)({ const Value t78971 = p2_38967; ({ const Value t78972[] = {listed({listed({Value(l_38955), Value(0.0)}), listed({Value(r_38956), Value(0.0)})}), TX(1643), Value(0.014)}; invoke(t78971, NM(168), SITE(49944), t78972, uint32_t(3)); }); });
{ double a2_38972 = ((std::floor((l_38955 / 1.5)) * 1.5) + 0.4);
for (; (a2_38972 < r_38956); (void)(a2_38972 = (a2_38972 + 1.5))) {
(void)({ const Value t78974 = p2_38967; ({ const Value t78975[] = {Value(a2_38972), Value((-0.29)), Value(0.07), Value(0.19), TX(2516), Value(1.0)}; invoke(t78974, NM(108), SITE(49945), t78975, uint32_t(6)); }); });
} }
double f3_38969 = Jmod((num(t_38950) * 0.9), 1.0);
{ double a2_38973 = (std::floor((l_38955 / 0.8)) * 0.8); double n3_38974 = 0.0;
for (; (a2_38973 < r_38956); (void)(a2_38973 = (a2_38973 + 0.8)), (n3_38974 = (n3_38974 + 1.0))) {
{
double u_38975 = Jmod((f3_38969 + (n3_38974 * 0.37)), 1.0);
(void)({ const Value t78977 = p2_38967; ({ const Value t78978[] = {listed({listed({Value((a2_38973 + 0.3)), Value(((-0.14) - (u_38975 * 0.1)))}), listed({Value((a2_38973 + 0.3)), Value(((-0.2) - (u_38975 * 0.1)))})}), glue({TX(4242), Value((0.28 * std::sin((u_38975 * M_PI)))), TX(76)}), Value(0.01)}; invoke(t78977, NM(168), SITE(49946), t78978, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 152879
Value w5518(const Call& c) { (void)c;   const Value a2_39338 = c.fn->held_()[0]; const Value c2_39335 = c.fn->held_()[1];  Value t_39341 = c[0]; 
return (less(t_39341, Value(4.0), 0) ? ({ const Value t79602 = a2_39338; ({ const Value t79603[] = {t_39341}; invoke(t79602, NM(6), SITE(50286), t79603, uint32_t(1)); }); }) : (less(t_39341, Value(5.4), 0) ? ({ const Value t79604 = a2_39338; ({ const Value t79605[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_39341) - 4.0) / 1.4)))))}; invoke(t79604, NM(6), SITE(50287), t79605, uint32_t(1)); }); }) : made(SHAPE(946), {made(SHAPE(947), {Value((less(t_39341, Value(5.6), 1) ? (0.008 * std::sin((num(t_39341) * 66.0))) : 0.0)), Value(less(t_39341, Value(6.2), 1))}), listed({({ Value t79606 = get(c2_39335, NM(889), SITE(50288)); Value t79607 = listed({listed({Value(5.4), add(element(get(a2_39338, NM(296), SITE(50289)), 0.0), Value(0.3)), TX(652)}), listed({Value(6.8), add(element(get(a2_39338, NM(296), SITE(50290)), 0.0), Value(0.3)), TX(806)})}); f4980(t_39341, t79606, t79607, made(SHAPE(177), {Value((-1.0))})); })}), (less(t_39341, Value(6.0), 1) ? made(SHAPE(732), {Value((num(t_39341) - 6.0))}) : null)})));
}
// function 155332
Value w5558(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39543 = c.fn->held_()[0]; const Value t_39555 = c.fn->held_()[1]; const Value in__39553 = c.fn->held_()[2]; const Value d_39542 = c.fn->held_()[3];  Value p_39564 = c[0]; 
return ({ const Value t80009[] = {p_39564, Value(({ double t80011 = (num(get(P14_39543, NM(110), SITE(50595))) - 0.1); (t80011 + (0.3 * num(({ const Value t80010[] = {t_39555, add(in__39553, Value(3.0)), add(in__39553, Value(3.6))}; call(G.S24_4917, undefined, t80010, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t80013 = ({ Value t80012 = listed({listed({TX(4311), TX(4312)}), listed({TX(4313), TX(4314)}), listed({TX(4315), TX(4316)})}); element(t80012, get(d_39542, NM(80), SITE(50596))); }); truthy(t80013) ? t80013 : listed({TX(4315), TX(4316)}); }), Value((-0.12))}; call(G.card_4923, undefined, t80009, uint32_t(6)); });
}
// loadCar 160526
Value f5650(Value car3_39916) { Globals& G = *now_; 
Value t_39917 = get(G.host3_5156, NM(919), SITE(51147)); bool on13_39918 = ((({ Value t80665 = get(G.S36_5175, NM(2210), SITE(51148)); equal(t80665, get(G.S36_5175, NM(92), SITE(51149))); }) && less(get(t_39917, NM(2211), SITE(51150)), Value(0.0), 1)) && less(get(t_39917, NM(1817), SITE(51151)), Value(0.0), 1));
if (truthy(({ const bool t80667 = ({ Value t80666 = get(G.S36_5175, NM(2210), SITE(51152)); !equal(t80666, ({ 0.0; undefined; })); }); !t80667 ? Value(t80667) : get(t_39917, NM(2212), SITE(51153)); }))) {
(void)({ Value t80670 = get(G.S36_5175, NM(2209), SITE(51157)); Value t80671 = get(G.S36_5175, NM(2210), SITE(51158)); ({ const Value t80669 = listed({get(t_39917, NM(2212), SITE(51154)), ({ const Value t80668 = global(NM(491), SITE(51155)); invoke(t80668, NM(919), SITE(51156), nullptr, uint32_t(0)); })}); put(t80670, t80671, t80669); t80669; }); });
}
(void)f5654();
(void)({ const Value t80673 = ({ const Value t80672[] = {call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.toSim_3787, undefined, t80672, uint32_t(1)); }); ({ const Value t80674[] = {Value(function(w5651, "", 1, {}, 2))}; invoke(t80673, NM(12), SITE(51159), t80674, uint32_t(1)); }); });
(void)({ const Value t80675 = G.host3_5156; ({ const Value t80676[] = {TX(2887), made(SHAPE(990), {get(get(car3_39916, NM(2018), SITE(51160)), NM(727), SITE(51161)), get(get(car3_39916, NM(2018), SITE(51162)), NM(271), SITE(51163))})}; invoke(t80675, NM(2207), SITE(51164), t80676, uint32_t(2)); }); });
bool out8_39919 = equal(get(G.S36_5175, NM(1000), SITE(51165)), TX(2631)); Value full_39920 = ((out8_39919 && !truthy(get(G.S36_5175, NM(2191), SITE(51169)))) ? ({ Obj* t80677 = object(2); copyInto(t80677, get(car3_39916, NM(2018), SITE(51166))); t80677->put(NM(420), ({ Value t80680 = G.S36_5175; ({ const Value t80679 = ({ const Value t80678[] = {car3_39916}; call(G.tankful_5193, undefined, t80678, uint32_t(1)); }); set(t80680, NM(2213), t80679, SITE(51167)); t80679; }); })); Value{t80677}; }) : get(car3_39916, NM(2018), SITE(51168)));
(void)({ const Value t80681 = G.host3_5156; ({ const Value t80682[] = {TX(4383), made(SHAPE(992), {get(G.S36_5175, NM(92), SITE(51170)), Value(equal(get(G.S36_5175, NM(1000), SITE(51171)), TX(15))), ((out8_39919 && !truthy(get(G.S36_5175, NM(2191), SITE(51173)))) ? full_39920 : get(car3_39916, NM(2018), SITE(51172))), get(car3_39916, NM(1973), SITE(51174)), get(car3_39916, NM(2192), SITE(51175)), get(car3_39916, NM(1415), SITE(51176)), f5649(get(G.S36_5175, NM(92), SITE(51177)))})}; invoke(t80681, NM(2207), SITE(51178), t80682, uint32_t(2)); }); });
(void)({ const Value t80683 = G.host3_5156; ({ const Value t80684[] = {TX(2576), made(SHAPE(993), {Value(46.0), Value(double((equal(get(G.S36_5175, NM(1000), SITE(51179)), TX(2185)) && !truthy(get(G.S36_5175, NM(2191), SITE(51180))))))})}; invoke(t80683, NM(2207), SITE(51181), t80684, uint32_t(2)); }); });
(void)({ const bool t80685 = false; set(G.S36_5175, NM(2214), Value(t80685), SITE(51182)); t80685; });
if (truthy(({ const bool t80690 = on13_39918; t80690 ? Value(t80690) : ({ const Value t80689 = ({ Value t80687; t80687 = ({ const Value t80688 = get(G.S36_5175, NM(2191), SITE(51183)); if (t80688.none()) goto L80686; get(t80688, NM(311), SITE(51184)); }); L80686: t80687; }); !truthy(t80689) ? t80689 : Value(!truthy(get(get(get(G.S36_5175, NM(2191), SITE(51185)), NM(311), SITE(51186)), NM(436), SITE(51187)))); }); }))) {
(void)({ const Value t80691 = G.host3_5156; ({ const Value t80692[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t80691, NM(2207), SITE(51188), t80692, uint32_t(2)); }); });
} else {
if (({ Value t80693 = get(G.S36_5175, NM(2210), SITE(51189)); !equal(t80693, get(G.S36_5175, NM(92), SITE(51190))); })) {
(void)({ const Value t80694 = G.host3_5156; ({ const Value t80695[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t80694, NM(2207), SITE(51191), t80695, uint32_t(2)); }); });
}
}
(void)({ Value t80697 = G.S36_5175; ({ const Value t80696 = get(G.S36_5175, NM(92), SITE(51192)); set(t80697, NM(2210), t80696, SITE(51193)); t80696; }); });
(void)({ Value t80700 = G.S36_5175; ({ const Value t80699 = ({ const Value t80698 = global(NM(1009), SITE(51194)); invoke(t80698, NM(919), SITE(51195), nullptr, uint32_t(0)); }); set(t80700, NM(2215), t80699, SITE(51196)); t80699; }); });
(void)({ const Value t80702 = ({ const Value t80701 = G.runs3_5354; invoke(t80701, NM(2216), SITE(51197), nullptr, uint32_t(0)); }); ({ const Value t80703[] = {Value(function(w5652, "", 1, {}, 2))}; invoke(t80702, NM(12), SITE(51198), t80703, uint32_t(1)); }); });
Value w_39921 = (truthy(get(G.S36_5175, NM(2191), SITE(51204))) ? ({ const Value t80704 = G.runs3_5354; invoke(t80704, NM(1916), SITE(51199), nullptr, uint32_t(0)); }) : ({ const bool t80706 = equal(get(get(G.S36_5175, NM(2217), SITE(51200)), NM(2218), SITE(51201)), Value(2.0)); !t80706 ? Value(t80706) : ({ Value t80705 = get(G.S36_5175, NM(1916), SITE(51202)); element(t80705, get(G.S36_5175, NM(92), SITE(51203))); }); }));
if (truthy(w_39921)) {
(void)({ const Value t80707 = w_39921; ({ const Value t80708[] = {Value(function(w5653, "", 2, {}, 2))}; invoke(t80707, NM(12), SITE(51205), t80708, uint32_t(1)); }); });
}
return undefined;
}
// picture4 162927
Value f5717(Value now3_40144) { Globals& G = *now_; 
(void)({ const Value t81981 = G.beat2_5393; ({ const Value t81982[] = {now3_40144}; invoke(t81981, NM(2306), SITE(52677), t81982, uint32_t(1)); }); });
(void)({ Value t81984 = G.TICK_13; ({ const Value t81983 = get(G.beat2_5393, NM(104), SITE(52678)); set(t81984, NM(104), t81983, SITE(52679)); t81983; }); });
(void)({ const Value t81985 = now3_40144; set(G.TICK_13, NM(2308), t81985, SITE(52680)); t81985; });
double dt_40145 = Jmin(0.1, (num(get(G.beat2_5393, NM(2309), SITE(52681))) / 1000.0));
Box* t_40146 = box(({ const Value t81986 = G.host3_5156; ({ const Value t81987[] = {get(G.beat2_5393, NM(104), SITE(52682))}; invoke(t81986, NM(238), SITE(52683), t81987, uint32_t(1)); }); }));
if (truthy(({ const bool t81988 = (equal(get(G.S36_5175, NM(1000), SITE(52684)), TX(2185)) && equal(get(G.S36_5175, NM(296), SITE(52685)), TX(2185))); !t81988 ? Value(t81988) : get(t_40146->v, NM(201), SITE(52686)); }))) {
(void)(t_40146->v = ({ Obj* t81989 = object(3); copyInto(t81989, t_40146->v); t81989->put(NM(5), get(t_40146->v, NM(201), SITE(52687))); t81989->put(NM(201), Value(0.0)); Value{t81989}; }));
}
if ((({ Value t81990 = get(t_40146->v, NM(28), SITE(52688)); equal(t81990, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5175, NM(910), SITE(52689))))) {
return undefined;
}
(void)({ const Value t81991 = G.report_12; ({ const Value t81992[] = {TX(4641)}; invoke(t81991, NM(734), SITE(52690), t81992, uint32_t(1)); }); });
(void)f5715(t_40146->v, dt_40145);
(void)({ const Value t81993 = G.report_12; ({ const Value t81994[] = {TX(3390)}; invoke(t81993, NM(734), SITE(52691), t81994, uint32_t(1)); }); });
if ((equal(get(G.S36_5175, NM(296), SITE(52692)), TX(185)) || equal(get(G.S36_5175, NM(296), SITE(52693)), TX(4444)))) {
(void)({ Value t81996; t81996 = ({ const Value t81998 = ({ const Value t81997 = get(G.CHIP_126, NM(255), SITE(52694)); if (t81997.none()) goto L81995; get(t81997, NM(2086), SITE(52695)); }); if (t81998.none()) goto L81995; ({ const Value t81999[] = {Value(false)}; invoke(t81998, NM(2310), SITE(52696), t81999, uint32_t(1)); }); }); L81995: t81996; });
}
if (equal(get(G.S36_5175, NM(296), SITE(52697)), TX(185))) {
{
(void)({ const Value t82000 = G.garage2_5352; ({ const Value t82001[] = {t_40146->v}; invoke(t82000, NM(238), SITE(52698), t82001, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5175, NM(296), SITE(52699)), TX(4444))) {
{
(void)({ const Value t82002 = G.career_5355; ({ const Value t82003[] = {Value(dt_40145)}; invoke(t82002, NM(238), SITE(52700), t82003, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5175, NM(1000), SITE(52701)), TX(2631))) {
{
(void)({ const Value t82004 = G.venue_5349; ({ const Value t82005[] = {Value(dt_40145), made(SHAPE(1011), {Value(equal(get(G.S36_5175, NM(1000), SITE(52702)), TX(15))), Value((!!truthy(get(G.S36_5175, NM(2191), SITE(52703))) || equal(get(G.S36_5175, NM(1000), SITE(52704)), TX(2185)))), Value(function(w5718, "send", 2, {}, 2)), get(t_40146->v, NM(1716), SITE(52705)), get(t_40146->v, NM(1385), SITE(52706))})}; invoke(t82004, NM(376), SITE(52707), t82005, uint32_t(2)); }); });
(void)({ Value t82007 = get(G.strip3_5167, NM(2141), SITE(52709)); ({ const Value t82006 = get(G.venue_5349, NM(13), SITE(52708)); set(t82007, NM(13), t82006, SITE(52710)); t82006; }); });
if (truthy(({ const Value t82010 = ({ const Value t82009 = ({ const Value t82008 = get(G.S36_5175, NM(311), SITE(52711)); !truthy(t82008) ? t82008 : Value(less(get(t_40146->v, NM(1717), SITE(52712)), Value(1.0), 3)); }); !truthy(t82009) ? t82009 : Value(less(get(t_40146->v, NM(1717), SITE(52713)), Value(3.0), 2)); }); !truthy(t82010) ? t82010 : Value(!truthy(get(G.venue_5349, NM(326), SITE(52714)))); }))) {
(void)({ Value t82012 = get(G.S36_5175, NM(311), SITE(52716)); ({ const Value t82011 = get(G.venue_5349, NM(1494), SITE(52715)); set(t82012, NM(468), t82011, SITE(52717)); t82011; }); });
}
if ((((equal(get(G.S36_5175, NM(1000), SITE(52718)), TX(15)) && !less(get(t_40146->v, NM(1717), SITE(52719)), Value(0.0), 1)) && ({ Value t82013 = get(G.S36_5175, NM(2233), SITE(52720)); !equal(t82013, get(G.venue_5349, NM(342), SITE(52721))); })) && !truthy(({ Value t82015; t82015 = ({ const Value t82016 = get(G.S36_5175, NM(2191), SITE(52722)); if (t82016.none()) goto L82014; get(t82016, NM(2234), SITE(52723)); }); L82014: t82015; })))) {
(void)f5648(undefined);
}
if (((equal(get(G.S36_5175, NM(1000), SITE(52724)), TX(15)) && !less(get(t_40146->v, NM(1717), SITE(52725)), Value(0.0), 1)) && ({ Value t82017 = get(G.S36_5175, NM(370), SITE(52726)); !equal(t82017, get(G.venue_5349, NM(370), SITE(52727))); }))) {
{
Value first3_40149 = ({ const Value t82020 = ({ const bool t82019 = ({ Value t82018 = get(G.S36_5175, NM(370), SITE(52728)); equal(t82018, ({ 0.0; undefined; })); }); !t82019 ? Value(t82019) : get(G.venue_5349, NM(326), SITE(52729)); }); !truthy(t82020) ? t82020 : Value(!truthy(get(get(G.venue_5349, NM(342), SITE(52730)), NM(1788), SITE(52731)))); });
(void)({ Value t82022 = G.S36_5175; ({ const Value t82021 = get(G.venue_5349, NM(370), SITE(52732)); set(t82022, NM(370), t82021, SITE(52733)); t82021; }); });
if (!truthy(first3_40149)) {
(void)f5665();
}
}
}
}
}
(void)({ const Value t82023[] = {t_40146->v, (equal(get(G.S36_5175, NM(1000), SITE(52737)), TX(2631)) ? Value(!!truthy(get(G.tour_5348, NM(189), SITE(52734)))) : ({ const bool t82024 = equal(get(G.S36_5175, NM(1000), SITE(52735)), TX(15)); !t82024 ? Value(t82024) : get(G.venue_5349, NM(189), SITE(52736)); }))}; call(G.lampStep_5252, undefined, t82023, uint32_t(2)); });
(void)({ Value t82032 = G.tour_5348; ({ const Value t82031 = ({ Value t82030 = get(G.strip3_5167, NM(2141), SITE(52742)); ({ const Value t82029 = ({ Value t82028 = get(G.stage_5168, NM(2141), SITE(52740)); ({ const Value t82027 = ({ Value t82026 = get(G.tour_5348, NM(2141), SITE(52738)); ({ const Value t82025 = G.lamps2_5245; set(t82026, NM(226), t82025, SITE(52739)); t82025; }); }); set(t82028, NM(226), t82027, SITE(52741)); t82027; }); }); set(t82030, NM(226), t82029, SITE(52743)); t82029; }); }); set(t82032, NM(226), t82031, SITE(52744)); t82031; }); });
if (((less(get(G.S36_5175, NM(1785), SITE(52745)), Value(0.0), 1) || less(get(G.S36_5175, NM(515), SITE(52746)), Value(0.0), 1)) && (({ Value t82034 = ({ const Value t82033 = global(NM(1009), SITE(52747)); invoke(t82033, NM(919), SITE(52748), nullptr, uint32_t(0)); }); (num(t82034) - num(G.heldAt_5215)); }) > 250.0))) {
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5175, NM(1000), SITE(52749)), TX(2631))) {
{
{
Value q2_40151 = ({ const Value t82035[] = {TX(4497)}; call(G.__5148, undefined, t82035, uint32_t(1)); }); bool off3_40152 = !truthy(({ const Value t82039 = get(G.tour_5348, NM(2268), SITE(52750)); !truthy(t82039) ? t82039 : ({ Value t82037; t82037 = ({ const Value t82038 = get(G.tour_5348, NM(1453), SITE(52751)); if (t82038.none()) goto L82036; get(t82038, NM(2300), SITE(52752)); }); L82036: t82037; }); }));
if ((equal(get(G.S36_5175, NM(296), SITE(52753)), TX(2631)) && !equal(get(q2_40151, NM(931), SITE(52754)), Value(off3_40152)))) {
(void)({ const bool t82040 = off3_40152; set(q2_40151, NM(931), Value(t82040), SITE(52755)); t82040; });
}
}
(void)({ const Value t82041 = G.tour_5348; ({ const Value t82042[] = {t_40146->v, Value(dt_40145)}; invoke(t82041, NM(376), SITE(52756), t82042, uint32_t(2)); }); });
(void)({ const Value t82043 = G.report_12; ({ const Value t82044[] = {TX(147)}; invoke(t82043, NM(734), SITE(52757), t82044, uint32_t(1)); }); });
(void)({ Value t82046 = G.tour_5348; ({ const Value t82045 = G.trip2_5383; set(t82046, NM(2311), t82045, SITE(52758)); t82045; }); });
(void)({ Value t82053 = G.tour_5348; ({ const Value t82052 = ({ const Value t82051 = ({ const Value t82047 = get(G.body2_5149, NM(43), SITE(52759)); ({ const Value t82048[] = {TX(4457)}; invoke(t82047, NM(2240), SITE(52760), t82048, uint32_t(1)); }); }); !truthy(t82051) ? t82051 : Value(!truthy(({ const Value t82049 = get(G.body2_5149, NM(43), SITE(52761)); ({ const Value t82050[] = {TX(4458)}; invoke(t82049, NM(2240), SITE(52762), t82050, uint32_t(1)); }); }))); }); set(t82053, NM(161), t82052, SITE(52763)); t82052; }); });
(void)({ const Value t82054[] = {Value(function(w5719, "", 0, {Value(reinterpret_cast<uint64_t>(t_40146), 0)}, 2))}; call(G.safely_5392, undefined, t82054, uint32_t(1)); });
(void)({ const Value t82055 = G.report_12; ({ const Value t82056[] = {TX(2631)}; invoke(t82055, NM(734), SITE(52764), t82056, uint32_t(1)); }); });
Value c2_40150 = ({ const Value t82057[] = {TX(4508)}; call(G.__5148, undefined, t82057, uint32_t(1)); });
(void)({ const Value t82058 = get(c2_40150, NM(43), SITE(52765)); ({ const Value t82059[] = {TX(2376), Value(less(get(t_40146->v, NM(2278), SITE(52766)), Value(0.0), 1))}; invoke(t82058, NM(44), SITE(52767), t82059, uint32_t(2)); }); });
(void)f5711(c2_40150, TX(4509));
}
}
(void)({ const Value t82060[] = {Value(dt_40145)}; call(G.showBuild_5285, undefined, t82060, uint32_t(1)); });
(void)({ const Value t82061 = G.radio2_5160; ({ const Value t82062[] = {({ const Value t82064 = ({ const bool t82063 = equal(get(G.S36_5175, NM(1000), SITE(52768)), TX(2185)); !t82063 ? Value(t82063) : get(G.S36_5175, NM(2230), SITE(52769)); }); !truthy(t82064) ? t82064 : Value(!truthy(get(global(NM(31), SITE(52770)), NM(931), SITE(52771)))); })}; invoke(t82061, NM(376), SITE(52772), t82062, uint32_t(1)); }); });
(void)({ Value t82066 = G.curve5_5166; ({ const Value t82065 = (equal(get(G.S36_5175, NM(1000), SITE(52773)), TX(2185)) ? G.stage_5168 : null); set(t82066, NM(311), t82065, SITE(52774)); t82065; }); });
if (equal(get(G.S36_5175, NM(1000), SITE(52775)), TX(2185))) {
{
(void)({ const Value t82067 = G.stage_5168; ({ const Value t82068[] = {t_40146->v, Value(dt_40145)}; invoke(t82067, NM(376), SITE(52776), t82068, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5168, NM(64), SITE(52777)), NM(30), SITE(52778)))) {
(void)({ const Value t82069[] = {Value(function(w5720, "", 0, {Value(reinterpret_cast<uint64_t>(t_40146), 0)}, 2))}; call(G.safely_5392, undefined, t82069, uint32_t(1)); });
}
}
}
(void)f5714(t_40146->v);
{
Value seat3_40153 = ({ const Value t82078 = ({ const Value t82074 = ({ const Value t82072 = ({ const Value t82070 = get(G.body2_5149, NM(43), SITE(52779)); ({ const Value t82071[] = {TX(4496)}; invoke(t82070, NM(2240), SITE(52780), t82071, uint32_t(1)); }); }); !truthy(t82072) ? t82072 : Value(!!truthy(get(G.mini_5163, NM(110), SITE(52781)))); }); !truthy(t82074) ? t82074 : Value(!equal(get(({ const Value t82073[] = {get(get(G.mini_5163, NM(64), SITE(52783)), NM(298), SITE(52784))}; call(global(NM(2312), SITE(52782)), undefined, t82073, uint32_t(1)); }), NM(2313), SITE(52785)), TX(196))); }); !truthy(t82078) ? t82078 : Value(!!truthy(({ Value t82076; t82076 = ({ const Value t82077 = (equal(get(G.S36_5175, NM(1000), SITE(52789)), TX(2631)) ? get(G.tour_5348, NM(1453), SITE(52786)) : (equal(get(G.S36_5175, NM(1000), SITE(52788)), TX(15)) ? get(G.strip3_5167, NM(1453), SITE(52787)) : null)); if (t82077.none()) goto L82075; get(t82077, NM(2300), SITE(52790)); }); L82075: t82076; }))); });
if (!equal(({ const Value t82079 = get(G.body2_5149, NM(43), SITE(52791)); ({ const Value t82080[] = {TX(4642)}; invoke(t82079, NM(2240), SITE(52792), t82080, uint32_t(1)); }); }), seat3_40153)) {
{
(void)({ const Value t82081 = get(G.body2_5149, NM(43), SITE(52793)); ({ const Value t82082[] = {TX(4642), seat3_40153}; invoke(t82081, NM(44), SITE(52794), t82082, uint32_t(2)); }); });
(void)({ Value t82085 = G.tour_5348; ({ const double t82084 = ({ const double t82083 = 0.0; set(G.strip3_5167, NM(2259), Value(t82083), SITE(52795)); t82083; }); set(t82085, NM(2259), Value(t82084), SITE(52796)); t82084; }); });
(void)({ Value t82087 = G.mini_5163; ({ const Value t82086 = (truthy(seat3_40153) ? G.tach_5161 : null); set(t82087, NM(542), t82086, SITE(52797)); t82086; }); });
(void)({ Value t82090 = get(G.mini_5163, NM(64), SITE(52800)); ({ const bool t82089 = ({ const bool t82088 = true; set(get(G.tach_5161, NM(64), SITE(52798)), NM(2260), Value(t82088), SITE(52799)); t82088; }); set(t82090, NM(2260), Value(t82089), SITE(52801)); t82089; }); });
}
}
Value off3_40154 = ({ const Value t82094 = seat3_40153; !truthy(t82094) ? t82094 : Value(!!truthy(({ Value t82092; t82092 = ({ const Value t82093 = (equal(get(G.S36_5175, NM(1000), SITE(52804)), TX(2631)) ? get(G.tour_5348, NM(1453), SITE(52802)) : get(G.strip3_5167, NM(1453), SITE(52803))); if (t82093.none()) goto L82091; get(t82093, NM(272), SITE(52805)); }); L82091: t82092; }))); });
if (!equal(({ const Value t82095 = get(G.body2_5149, NM(43), SITE(52806)); ({ const Value t82096[] = {TX(4643)}; invoke(t82095, NM(2240), SITE(52807), t82096, uint32_t(1)); }); }), off3_40154)) {
{
(void)({ const Value t82097 = get(G.body2_5149, NM(43), SITE(52808)); ({ const Value t82098[] = {TX(4643), off3_40154}; invoke(t82097, NM(44), SITE(52809), t82098, uint32_t(2)); }); });
(void)({ Value t82101 = G.tour_5348; ({ const double t82100 = ({ const double t82099 = 0.0; set(G.strip3_5167, NM(2259), Value(t82099), SITE(52810)); t82099; }); set(t82101, NM(2259), Value(t82100), SITE(52811)); t82100; }); });
}
}
}
{
(void)({ Value t82103 = G.EYE_147; ({ const bool t82102 = equal(get(G.S36_5175, NM(1000), SITE(52812)), TX(15)); set(t82103, NM(2191), Value(t82102), SITE(52813)); t82102; }); });
Value run9_40155 = ({ const Value t82110 = ({ const Value t82107 = ({ const Value t82104 = get(G.EYE_147, NM(2191), SITE(52814)); !truthy(t82104) ? t82104 : Value((equal(get(t_40146->v, NM(1717), SITE(52815)), Value(1.0)) || equal(get(t_40146->v, NM(1717), SITE(52816)), Value(2.0)))); }); !truthy(t82107) ? t82107 : ({ const Value t82105 = get(G.body2_5149, NM(43), SITE(52817)); ({ const Value t82106[] = {TX(4457)}; invoke(t82105, NM(2240), SITE(52818), t82106, uint32_t(1)); }); }); }); !truthy(t82110) ? t82110 : Value(!truthy(({ const Value t82108 = get(G.body2_5149, NM(43), SITE(52819)); ({ const Value t82109[] = {TX(4458)}; invoke(t82108, NM(2240), SITE(52820), t82109, uint32_t(1)); }); }))); }); double e_40156 = Jmin(1.0, Jmax(0.0, num(({ Value t82111 = get(G.EYE_147, NM(81), SITE(52821)); add(t82111, Value(((truthy(run9_40155) ? dt_40145 : (-dt_40145)) * 4.0))); }))));
(void)({ const double t82112 = e_40156; set(G.EYE_147, NM(81), Value(t82112), SITE(52822)); t82112; });
if (!equal(({ const Value t82113 = get(G.body2_5149, NM(43), SITE(52823)); ({ const Value t82114[] = {TX(2743)}; invoke(t82113, NM(2240), SITE(52824), t82114, uint32_t(1)); }); }), run9_40155)) {
(void)({ const Value t82115 = get(G.body2_5149, NM(43), SITE(52825)); ({ const Value t82116[] = {TX(2743), run9_40155}; invoke(t82115, NM(44), SITE(52826), t82116, uint32_t(2)); }); });
}
}
(void)({ const Value t82117 = global(NM(2), SITE(52827)); ({ const Value t82118[] = {G.SEEN_203, made(SHAPE(1012), {get(get(get(G.S36_5175, NM(910), SITE(52828)), NM(2018), SITE(52829)), NM(1840), SITE(52830)), Value((!!truthy(get(get(G.S36_5175, NM(2217), SITE(52831)), NM(241), SITE(52832))) && !equal(get(get(G.S36_5175, NM(1015), SITE(52833)), NM(241), SITE(52834)), Value(4.0)))), ({ Value t82119 = listed({TX(1341), TX(2829), TX(1324), TX(4644), TX(3020)}); element(t82119, get(get(G.S36_5175, NM(1015), SITE(52835)), NM(241), SITE(52836))); }), get(G.tach_5161, NM(87), SITE(52837)), get(G.tach_5161, NM(539), SITE(52838))})}; invoke(t82117, NM(406), SITE(52839), t82118, uint32_t(2)); }); });
if (less(get(G.HUD_143, NM(1562), SITE(52840)), Value(3.0), 0)) {
{
(void)({ const Value t82120 = G.tach_5161; ({ const Value t82121[] = {t_40146->v, G.SEEN_203, Value(dt_40145)}; invoke(t82120, NM(279), SITE(52841), t82121, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5163, NM(64), SITE(52842)), NM(30), SITE(52843)))) {
(void)({ const Value t82122 = G.mini_5163; ({ const Value t82123[] = {t_40146->v}; invoke(t82122, NM(279), SITE(52844), t82123, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5162, NM(64), SITE(52845)), NM(30), SITE(52846)))) {
(void)({ const Value t82124 = G.chan_5162; ({ const Value t82125[] = {t_40146->v, Value(dt_40145)}; invoke(t82124, NM(279), SITE(52847), t82125, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_5164, NM(64), SITE(52848)), NM(30), SITE(52849)))) {
(void)({ const Value t82126 = G.traces_5164; ({ const Value t82127[] = {t_40146->v}; invoke(t82126, NM(279), SITE(52850), t82127, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5165, NM(64), SITE(52851)), NM(30), SITE(52852)))) {
(void)({ const Value t82128 = G.cyl_5165; ({ const Value t82129[] = {t_40146->v, get(G.host3_5156, NM(2315), SITE(52853))}; invoke(t82128, NM(279), SITE(52854), t82129, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_5166, NM(64), SITE(52855)), NM(30), SITE(52856)))) {
(void)({ const Value t82130 = G.curve5_5166; ({ const Value t82131[] = {t_40146->v}; invoke(t82130, NM(279), SITE(52857), t82131, uint32_t(1)); }); });
}
(void)({ const Value t82132 = G.report_12; ({ const Value t82133[] = {TX(4645)}; invoke(t82132, NM(734), SITE(52858), t82133, uint32_t(1)); }); });
if (truthy(({ const Value t82134 = get(get(G.strip3_5167, NM(64), SITE(52859)), NM(30), SITE(52860)); !truthy(t82134) ? t82134 : Value(equal(get(G.S36_5175, NM(1000), SITE(52861)), TX(15))); }))) {
{
(void)({ const Value t82135[] = {Value(function(w5721, "", 0, {Value(reinterpret_cast<uint64_t>(t_40146), 0), Value(dt_40145)}, 2))}; call(G.safely_5392, undefined, t82135, uint32_t(1)); });
(void)({ const Value t82136 = G.report_12; ({ const Value t82137[] = {TX(15)}; invoke(t82136, NM(734), SITE(52862), t82137, uint32_t(1)); }); });
}
}
if (((G.slow3_5380 = (G.slow3_5380 + dt_40145)) > 0.5)) {
{
(void)(G.slow3_5380 = 0.0);
(void)({ Value t82140 = ({ const Value t82138[] = {TX(4648)}; call(G.__5148, undefined, t82138, uint32_t(1)); }); ({ const Value t82139 = glue({TX(4646), Value(Jround((num(get(G.host3_5156, NM(2316), SITE(52863))) * 100.0))), TX(4647)}); set(t82140, NM(2205), t82139, SITE(52864)); t82139; }); });
}
}
return undefined;
}
// built 352
Value w5785(const Call& c) { (void)c;     Value q2_40273 = c[0]; 
if (!truthy(get(q2_40273, NM(97), SITE(53313)))) {
return Value(1.0);
}
double n3_40274 = 0.0;
for (Walk t82617(get(q2_40273, NM(419), SITE(53314))); t82617.next();) { Value i_40275 = t82617.now();
if (!equal(i_40275, ({ 0.0; undefined; }))) {
(n3_40274 = (n3_40274 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t82618 = n3_40274; (t82618 / num(get(q2_40273, NM(97), SITE(53315)))); })));
}
// back 2318
Value w6007(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_41258 = c.fn->held_()[0];  Value p_41417 = c[0]; Value S37_41418 = c[1]; Value D9_41419 = c[2]; 
Value x_41420 = get(p_41417, NM(0), SITE(55341));
(void)({ const Value t85076 = p_41417; ({ const Value t85077[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(4897), TX(4937), Value(1.4)}; invoke(t85076, NM(250), SITE(55342), t85077, uint32_t(5)); }); });
(void)({ const Value t85078 = p_41417; ({ const Value t85079[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t85080 = p_41417; ({ const Value t85081[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(4938), TX(4939), TX(4940), TX(4941), TX(4942)}; invoke(t85080, NM(1043), SITE(55343), t85081, uint32_t(9)); }); })}; invoke(t85078, NM(212), SITE(55344), t85079, uint32_t(6)); }); });
(void)({ const Value t85082 = x_41420; invoke(t85082, NM(54), SITE(55345), nullptr, uint32_t(0)); });
(void)({ const Value t85083 = x_41420; invoke(t85083, NM(262), SITE(55346), nullptr, uint32_t(0)); });
{ double i_41421 = 0.0;
for (; (i_41421 < 78.0); (i_41421 = (i_41421 + 1.0))) {
(void)({ const Value t85085 = p_41417; ({ const Value t85086[] = {(truthy(Jmod(i_41421, 3.0)) ? TX(4943) : TX(4944)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_41421 * 2.0))), Value(160.0), Value(((-72.0) + (i_41421 * 2.0)))}; invoke(t85085, NM(204), SITE(55347), t85086, uint32_t(6)); }); });
} }
(void)({ const Value t85087 = x_41420; invoke(t85087, NM(61), SITE(55348), nullptr, uint32_t(0)); });
(void)({ const Value t85088 = p_41417; ({ const Value t85089[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(4844)}; invoke(t85088, NM(215), SITE(55349), t85089, uint32_t(4)); }); });
(void)({ const Value t85090 = p_41417; ({ const Value t85091[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(4945)}; invoke(t85090, NM(313), SITE(55350), t85091, uint32_t(5)); }); });
(void)({ const Value t85092 = p_41417; ({ const Value t85093[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(4897), TX(4295)}; invoke(t85092, NM(661), SITE(55351), t85093, uint32_t(5)); }); });
(void)({ const Value t85094 = p_41417; ({ const Value t85095[] = {S37_41418, get(S37_41418, NM(1079), SITE(55352)), get(S37_41418, NM(260), SITE(55353)), Value(73.5), Value(3.4), TX(4946)}; invoke(t85094, NM(881), SITE(55354), t85095, uint32_t(6)); }); });
(void)({ const Value t85096 = p_41417; ({ const Value t85097[] = {S37_41418, Value(75.0), made(SHAPE(1070), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(4947), TX(4947), TX(4948)})})}; invoke(t85096, NM(2465), SITE(55355), t85097, uint32_t(3)); }); });
(void)({ const Value t85098 = p_41417; ({ const Value t85099[] = {S37_41418, Value(53.0), Value(13.5), TX(4947), made(SHAPE(1068), {ITAL_41258, TX(4949)})}; invoke(t85098, NM(2466), SITE(55356), t85099, uint32_t(5)); }); });
(void)({ const Value t85100 = p_41417; ({ const Value t85101[] = {add(TX(4950), get(S37_41418, NM(2467), SITE(55357))), Value(0.0), Value(18.0), Value(7.6), TX(4951)}; invoke(t85100, NM(570), SITE(55358), t85101, uint32_t(5)); }); });
(void)({ const Value t85102 = listed({TX(4907), TX(4909), TX(4952), TX(4906), TX(4789), TX(4910)}); ({ const Value t85103[] = {Value(function(w6008, "", 2, {p_41417, self}, 2))}; invoke(t85102, NM(12), SITE(55359), t85103, uint32_t(1)); }); });
(void)({ const Value t85104 = p_41417; ({ const Value t85105[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(4844), TX(4953), Value(1.4)}; invoke(t85104, NM(212), SITE(55360), t85105, uint32_t(8)); }); });
{ double i_41424 = 0.0;
for (; (i_41424 < 9.0); (i_41424 = (i_41424 + 1.0))) {
if (((i_41424 < 3.0) || (i_41424 > 5.0))) {
{
double q2_41425 = ((-140.0) + (i_41424 * 35.0));
(void)({ const Value t85107 = p_41417; ({ const Value t85108[] = {Value(q2_41425), Value(64.0), Value(5.4), ({ const Value t85109 = p_41417; ({ const Value t85110[] = {Value(q2_41425), Value(64.0), Value(6.0)}; invoke(t85109, NM(1667), SITE(55361), t85110, uint32_t(3)); }); })}; invoke(t85107, NM(215), SITE(55362), t85108, uint32_t(4)); }); });
(void)({ const Value t85111 = p_41417; ({ const Value t85112[] = {TX(2565), Value(2.8), Value(q2_41425), Value(64.0), Value(q2_41425), Value((55.0 + (double(i32(i_41424) & i32(1.0)) * 18.0)))}; invoke(t85111, NM(204), SITE(55363), t85112, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3282
Value w6079(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_41255 = c.fn->held_()[0]; const Value figured_41270 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3];  Value p_41941 = c[0]; Value S37_41942 = c[1]; Value D9_41943 = c[2]; 
Value W8_41944 = TX(4828); Value G15_41945 = TX(5237); Value x_41946 = get(p_41941, NM(0), SITE(56160));
(void)({ const Value t86488 = p_41941; ({ const Value t86489[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t86490 = p_41941; ({ const Value t86491[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5121), TX(5088)}; invoke(t86490, NM(1043), SITE(56161), t86491, uint32_t(6)); }); })}; invoke(t86488, NM(212), SITE(56162), t86489, uint32_t(6)); }); });
(void)({ const Value t86492 = x_41946; invoke(t86492, NM(54), SITE(56163), nullptr, uint32_t(0)); });
(void)({ const Value t86493 = x_41946; invoke(t86493, NM(141), SITE(56164), nullptr, uint32_t(0)); });
(void)({ const Value t86494 = x_41946; ({ const Value t86495[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t86494, NM(235), SITE(56165), t86495, uint32_t(4)); }); });
(void)({ const Value t86496 = x_41946; invoke(t86496, NM(262), SITE(56166), nullptr, uint32_t(0)); });
{ double i_41953 = 0.0;
for (; (i_41953 < 62.0); (i_41953 = (i_41953 + 1.0))) {
(void)({ const Value t86498 = p_41941; ({ const Value t86499[] = {(truthy(Jmod(i_41953, 2.0)) ? TX(2386) : TX(1473)), Value(1.6), Value(((-178.0) + (i_41953 * 5.8))), Value(70.0), Value((((-178.0) + (i_41953 * 5.8)) + 13.0)), Value(98.0)}; invoke(t86498, NM(204), SITE(56167), t86499, uint32_t(6)); }); });
} }
{ double i_41954 = 0.0;
for (; (i_41954 < 62.0); (i_41954 = (i_41954 + 1.0))) {
(void)({ const Value t86501 = p_41941; ({ const Value t86502[] = {TX(3856), Value(1.2), Value(((-165.0) + (i_41954 * 5.8))), Value(70.0), Value(((-178.0) + (i_41954 * 5.8))), Value(98.0)}; invoke(t86501, NM(204), SITE(56168), t86502, uint32_t(6)); }); });
} }
(void)({ const Value t86503 = x_41946; invoke(t86503, NM(61), SITE(56169), nullptr, uint32_t(0)); });
(void)({ const Value t86504 = p_41941; ({ const Value t86505[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5238)}; invoke(t86504, NM(235), SITE(56170), t86505, uint32_t(5)); }); });
(void)({ const Value t86506 = p_41941; ({ const Value t86507[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t86508 = p_41941; ({ const Value t86509[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5239), TX(5024), TX(1520)}; invoke(t86508, NM(1043), SITE(56171), t86509, uint32_t(7)); }); }), TX(4827), Value(1.4)}; invoke(t86506, NM(250), SITE(56172), t86507, uint32_t(5)); }); });
(void)({ const Value t86510 = p_41941; ({ const Value t86511[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(4822), TX(4818), Value(1.2)}; invoke(t86510, NM(250), SITE(56173), t86511, uint32_t(5)); }); });
for (Walk t86512(listed({get(self, NM(154), SITE(56174)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(69), SITE(56175))})); t86512.next();) { const Value t86513 = listOf(t86512.now()); Value X_41955 = element(t86513, 0.0); Value y_41956 = element(t86513, 1.0); Value r4_41957 = element(t86513, 2.0);
{
(void)({ const Value t86514 = p_41941; ({ const Value t86515[] = {X_41955, y_41956, add(r4_41957, Value(7.0)), TX(4818)}; invoke(t86514, NM(215), SITE(56176), t86515, uint32_t(4)); }); });
(void)({ const Value t86516 = p_41941; ({ const Value t86517[] = {X_41955, y_41956, add(r4_41957, Value(6.0)), Value(1.2), TX(4990)}; invoke(t86516, NM(313), SITE(56177), t86517, uint32_t(5)); }); });
(void)({ const Value t86518 = p_41941; ({ const Value t86519[] = {X_41955, y_41956, add(r4_41957, Value(2.0)), TX(4945), TX(5146)}; invoke(t86518, NM(661), SITE(56178), t86519, uint32_t(5)); }); });
}
}
(void)({ const Value t86520 = p_41941; ({ const Value t86521[] = {S37_41942, Value(72.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W8_41944, W8_41944, G15_41945}), TX(5138)})}; invoke(t86520, NM(2465), SITE(56179), t86521, uint32_t(3)); }); });
(void)({ const Value t86522 = p_41941; ({ const Value t86523[] = {S37_41942, get(S37_41942, NM(1079), SITE(56180)), get(S37_41942, NM(260), SITE(56181)), Value(72.5), Value(4.6), TX(5240)}; invoke(t86522, NM(881), SITE(56182), t86523, uint32_t(6)); }); });
(void)({ const Value t86524 = p_41941; ({ const Value t86525[] = {S37_41942, Value(51.0), Value(13.0), W8_41944, made(SHAPE(1068), {SANS3_41255, TX(5170)})}; invoke(t86524, NM(2466), SITE(56183), t86525, uint32_t(5)); }); });
(void)({ const Value t86526 = p_41941; ({ const Value t86527[] = {TX(5241), Value(0.0), Value(33.0), Value(7.4), W8_41944, made(SHAPE(1071), {Value(40.0)})}; invoke(t86526, NM(570), SITE(56184), t86527, uint32_t(6)); }); });
(void)({ const Value t86528 = p_41941; ({ const Value t86529[] = {add(TX(4834), get(S37_41942, NM(2467), SITE(56185))), Value(0.0), Value(42.0), Value(6.8), W8_41944, made(SHAPE(1071), {Value(40.0)})}; invoke(t86528, NM(570), SITE(56186), t86529, uint32_t(6)); }); });
const Value t86530 = listOf(get(self, NM(69), SITE(56187))); Value a2_41947 = element(t86530, 0.0); Value b_41948 = element(t86530, 1.0); Value r_41949 = element(t86530, 2.0);
(void)({ const Value t86531[] = {p_41941, a2_41947, b_41948, add(r_41949, Value(1.0)), Value(200.0), made(SHAPE(1097), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_41255, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_41270, undefined, t86531, uint32_t(6)); });
(void)({ const Value t86532 = p_41941; ({ const Value t86533[] = {get(U2_41253, NM(97), SITE(56188)), a2_41947, add(b_41948, Value(34.0)), Value(6.8), W8_41944, made(SHAPE(1071), {Value(34.0)})}; invoke(t86532, NM(570), SITE(56189), t86533, uint32_t(6)); }); });
const Value t86534 = listOf(get(self, NM(154), SITE(56190))); Value l_41950 = element(t86534, 0.0); Value m3_41951 = element(t86534, 1.0); Value q2_41952 = element(t86534, 2.0);
{ double k_41958 = 0.0;
for (; (k_41958 <= 8.0); (k_41958 = (k_41958 + 1.0))) {
{
Value w_41959 = ({ const Value t86536[] = {Value((218.0 - (9.5 * k_41958)))}; call(clk2_41242, undefined, t86536, uint32_t(1)); }); double c2_41960 = std::cos(num(w_41959)); double s2_41961 = std::sin(num(w_41959)); bool e_41962 = (Jmod(k_41958, 4.0) == 0.0);
(void)({ const Value t86537 = p_41941; ({ const Value t86538[] = {((k_41958 < 1.0) ? TX(5138) : W8_41944), Value((e_41962 ? 2.6 : 1.3)), add(l_41950, Value((c2_41960 * num(q2_41952)))), add(m3_41951, Value((s2_41961 * num(q2_41952)))), add(l_41950, Value((c2_41960 * (num(q2_41952) - (e_41962 ? 9.0 : 6.0))))), add(m3_41951, Value((s2_41961 * (num(q2_41952) - (e_41962 ? 9.0 : 6.0)))))}; invoke(t86537, NM(204), SITE(56191), t86538, uint32_t(6)); }); });
if ((k_41958 == 0.0)) {
(void)({ const Value t86539 = p_41941; ({ const Value t86540[] = {TX(38), add(l_41950, Value((c2_41960 * (num(q2_41952) - 16.0)))), add(m3_41951, Value((s2_41961 * (num(q2_41952) - 16.0)))), Value(7.6), TX(5170), SANS3_41255}; invoke(t86539, NM(2464), SITE(56192), t86540, uint32_t(6)); }); });
}
if ((k_41958 == 8.0)) {
(void)({ const Value t86541 = p_41941; ({ const Value t86542[] = {TX(5242), add(l_41950, Value((c2_41960 * (num(q2_41952) - 17.0)))), add(m3_41951, Value((s2_41961 * (num(q2_41952) - 17.0)))), Value(7.2), W8_41944}; invoke(t86541, NM(570), SITE(56193), t86542, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t86543 = p_41941; ({ const Value t86544[] = {TX(5243), l_41950, add(m3_41951, Value(17.0)), Value(6.8), W8_41944, made(SHAPE(1071), {Value(34.0)})}; invoke(t86543, NM(570), SITE(56194), t86544, uint32_t(6)); }); });
(void)({ const Value t86545 = p_41941; ({ const Value t86546[] = {Value((num(l_41950) - 25.0)), Value((num(m3_41951) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(4844), TX(4986), Value(1.0)}; invoke(t86545, NM(212), SITE(56195), t86546, uint32_t(8)); }); });
return undefined;
}
// live 3950
Value w6140(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_41245 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value oilT2_41246 = c.fn->held_()[2]; const Value water5_41247 = c.fn->held_()[3]; const Value clk2_41242 = c.fn->held_()[4]; const Value clamp51_41244 = c.fn->held_()[5]; const Value SANS3_41255 = c.fn->held_()[6]; const Value SOFT7_41259 = c.fn->held_()[7]; const Value U2_41253 = c.fn->held_()[8];  Value p_42381 = c[0]; Value S37_42382 = c[1]; Value D9_42383 = c[2]; Value v_42384 = c[3]; 
Value t_42385 = get(v_42384, NM(104), SITE(56759)); Value O2_42386 = TX(4862); Value hub2_42387 = TX(4895);
(void)({ const Value t87545 = listed({({ const Value t87541[] = {t_42385}; call(oilP2_41245, undefined, t87541, uint32_t(1)); }), ({ const Value t87542[] = {t_42385, D9_42383}; call(fuel2_41248, undefined, t87542, uint32_t(2)); }), ({ const Value t87543[] = {t_42385}; call(oilT2_41246, undefined, t87543, uint32_t(1)); }), ({ const Value t87544[] = {t_42385}; call(water5_41247, undefined, t87544, uint32_t(1)); })}); ({ const Value t87546[] = {Value(function(w6141, "", 2, {p_42381, clk2_41242, clamp51_41244, O2_42386, hub2_42387, self}, 2))}; invoke(t87545, NM(12), SITE(56760), t87546, uint32_t(1)); }); });
(void)({ const Value t87552 = listed({listed({TX(5132), ({ const Value t87547 = get(v_42384, NM(81), SITE(56761)); !truthy(t87547) ? t87547 : Value(!truthy(get(t_42385, NM(2211), SITE(56762)))); })}), listed({TX(5132), ({ const Value t87550 = ({ const Value t87548 = get(v_42384, NM(81), SITE(56763)); !truthy(t87548) ? t87548 : get(t_42385, NM(2211), SITE(56764)); }); !truthy(t87550) ? t87550 : Value(less(({ const Value t87549 = get(t_42385, NM(2453), SITE(56765)); truthy(t87549) ? t87549 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87551 = get(v_42384, NM(81), SITE(56766)); !truthy(t87551) ? t87551 : Value(!!truthy(get(t_42385, NM(2478), SITE(56767)))); })}), listed({TX(5132), Value(!!truthy(get(t_42385, NM(527), SITE(56768))))})}); ({ const Value t87553[] = {Value(function(w6142, "", 2, {p_42381}, 2))}; invoke(t87552, NM(12), SITE(56769), t87553, uint32_t(1)); }); });
(void)({ const Value t87554 = p_42381; ({ const Value t87555[] = {get(v_42384, NM(57), SITE(56770)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t87556 = v_42384; ({ const Value t87557[] = {TX(5382), TX(5388)}; invoke(t87556, NM(205), SITE(56771), t87557, uint32_t(2)); }); }), ({ Obj* t87558 = object(2); copyInto(t87558, SANS3_41255); t87558->put(NM(2435), Value(14.0)); Value{t87558}; })}; invoke(t87554, NM(2464), SITE(56772), t87555, uint32_t(6)); }); });
(void)f5979(p_42381, get(v_42384, NM(879), SITE(56773)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_41259);
for (Walk t87559(listed({listed({Value((-58.0)), ({ const Value t87561[] = {Value(((-128.0) + (256.0 * num(f5984(v_42384, (less(({ const Value t87562 = get(get(D9_42383, NM(910), SITE(56774)), NM(2198), SITE(56775)); truthy(t87562) ? t87562 : Value(0.0); }), Value(215.0), 1) ? f5980(D9_42383) : 220.0), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87561, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t87563 = p_42381; ({ const Value t87564[] = {S37_42382, get(v_42384, NM(28), SITE(56776))}; invoke(t87563, NM(1369), SITE(56777), t87564, uint32_t(2)); }); })})})); t87559.next();) { const Value t87560 = listOf(t87559.now()); Value x_42395 = element(t87560, 0.0); Value w_42396 = element(t87560, 1.0);
{
(void)({ const Value t87565 = p_42381; ({ const Value t87566[] = {x_42395, Value((-4.0)), w_42396, TX(4837), Value(46.0), Value(4.2), O2_42386, Value(0.0)}; invoke(t87565, NM(527), SITE(56778), t87566, uint32_t(8)); }); });
(void)({ const Value t87567 = p_42381; ({ const Value t87568[] = {x_42395, Value((-4.0)), Value(9.5), hub2_42387}; invoke(t87567, NM(215), SITE(56779), t87568, uint32_t(4)); }); });
(void)({ const Value t87569 = p_42381; ({ const Value t87570[] = {x_42395, Value((-4.0)), Value(9.5), Value(1.0), TX(5036)}; invoke(t87569, NM(313), SITE(56780), t87570, uint32_t(5)); }); });
}
}
return undefined;
}
// clk 4739
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     Value d_42529 = c[0]; 
return Value((({ double t87861 = (num(d_42529) - 90.0); (t87861 * G.PI_167); }) / 180.0));
}
// disc 4936
Value w6179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42680 = c[0]; Value py2_42681 = c[1]; Value r_42682 = c[2]; Value c2_42683 = c[3]; 
Value x_42684 = get(self, NM(0), SITE(57088));
(void)({ const Value t88077 = c2_42683; set(x_42684, NM(49), t88077, SITE(57089)); t88077; });
(void)({ const Value t88078 = x_42684; invoke(t88078, NM(141), SITE(57090), nullptr, uint32_t(0)); });
(void)({ const Value t88079 = x_42684; ({ const Value t88080[] = {px3_42680, py2_42681, r_42682, Value(0.0), Value(G.TAU3_168)}; invoke(t88079, NM(158), SITE(57091), t88080, uint32_t(5)); }); });
(void)({ const Value t88081 = x_42684; invoke(t88081, NM(143), SITE(57092), nullptr, uint32_t(0)); });
return undefined;
}
// band 5828
Value w6260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43131 = c[0]; Value f0_43132 = c[1]; Value f1_43133 = c[2]; Value c2_43134 = c[3]; 
Value x_43135 = get(p_43131, NM(0), SITE(57934));
if (less(f1_43133, f0_43132, 2)) {
return undefined;
}
(void)({ const Value t89401 = x_43135; invoke(t89401, NM(141), SITE(57935), nullptr, uint32_t(0)); });
double n3_43136 = Jmax(2.0, std::ceil(((num(f1_43133) - num(f0_43132)) * 34.0)));
{ double i_43137 = 0.0;
for (; (i_43137 <= n3_43136); (i_43137 = (i_43137 + 1.0))) {
{
Value f3_43138 = ({ const Value t89403[] = {f0_43132, f1_43133, Value((i_43137 / n3_43136))}; call(G.mix2_171, undefined, t89403, uint32_t(3)); });
(void)({ const Value t89404 = x_43135; ({ const Value t89405[] = {({ const Value t89406 = self; ({ const Value t89407[] = {f3_43138}; invoke(t89406, NM(90), SITE(57936), t89407, uint32_t(1)); }); }), ({ const Value t89408 = self; ({ const Value t89409[] = {f3_43138}; invoke(t89408, NM(38), SITE(57937), t89409, uint32_t(1)); }); })}; invoke(t89404, NM(147), SITE(57938), t89405, uint32_t(2)); }); });
}
} }
{ double i_43139 = n3_43136;
for (; (i_43139 >= 0.0); (i_43139 = (i_43139 - 1.0))) {
{
Value f3_43140 = ({ const Value t89411[] = {f0_43132, f1_43133, Value((i_43139 / n3_43136))}; call(G.mix2_171, undefined, t89411, uint32_t(3)); });
(void)({ const Value t89412 = x_43135; ({ const Value t89413[] = {Value((num(({ const Value t89414 = self; ({ const Value t89415[] = {f3_43140}; invoke(t89414, NM(90), SITE(57939), t89415, uint32_t(1)); }); })) - 3.0)), ({ Value t89419 = add(({ const Value t89416 = self; ({ const Value t89417[] = {f3_43140}; invoke(t89416, NM(38), SITE(57940), t89417, uint32_t(1)); }); }), Value(11.0)); add(t89419, Value((9.0 * num(({ const Value t89418[] = {Value((num(f3_43140) * 3.0))}; call(G.clamp3_169, undefined, t89418, uint32_t(1)); }))))); })}; invoke(t89412, NM(147), SITE(57941), t89413, uint32_t(2)); }); });
}
} }
(void)({ const Value t89420 = x_43135; invoke(t89420, NM(146), SITE(57942), nullptr, uint32_t(0)); });
(void)({ const Value t89421 = c2_43134; set(x_43135, NM(49), t89421, SITE(57943)); t89421; });
(void)({ const Value t89422 = x_43135; invoke(t89422, NM(143), SITE(57944), nullptr, uint32_t(0)); });
return undefined;
}
// live 6817
Value w6360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43590 = c[0]; Value S37_43591 = c[1]; Value D9_43592 = c[2]; Value v_43593 = c[3]; 
Value e_43594 = ({ const Value t90822 = self; ({ const Value t90823[] = {({ const Value t90824[] = {Value(({ Value t90825 = get(v_43593, NM(28), SITE(58852)); (num(t90825) / num(get(S37_43591, NM(260), SITE(58853)))); }))}; call(G.clamp3_169, undefined, t90824, uint32_t(1)); })}; invoke(t90822, NM(90), SITE(58854), t90823, uint32_t(1)); }); });
(void)({ const Value t90826 = p_43590; ({ const Value t90827[] = {Value((-139.0)), Value((-7.0)), add(e_43594, Value(139.0)), Value(20.0), ({ const Value t90828 = p_43590; ({ const Value t90829[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5910), TX(5479), TX(5911)}; invoke(t90828, NM(1043), SITE(58855), t90829, uint32_t(7)); }); })}; invoke(t90826, NM(235), SITE(58856), t90827, uint32_t(5)); }); });
(void)({ const Value t90830 = p_43590; ({ const Value t90831[] = {TX(5912), Value(1.4), e_43594, Value((-7.0)), e_43594, Value(13.0)}; invoke(t90830, NM(204), SITE(58857), t90831, uint32_t(6)); }); });
(void)({ const Value t90832 = p_43590; ({ const Value t90833[] = {get(v_43593, NM(57), SITE(58858)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t90834 = v_43593; ({ const Value t90835[] = {TX(5906), TX(5913)}; invoke(t90834, NM(205), SITE(58859), t90835, uint32_t(2)); }); }), ({ Obj* t90836 = object(2); copyInto(t90836, G.SANS_191); t90836->put(NM(2435), Value(20.0)); Value{t90836}; })}; invoke(t90832, NM(2464), SITE(58860), t90833, uint32_t(6)); }); });
(void)({ const Value t90837 = p_43590; ({ const Value t90838[] = {get(v_43593, NM(879), SITE(58861)), Value(15.5), Value(41.0), Value(17.0), TX(5906), ({ Obj* t90839 = object(2); copyInto(t90839, G.SANS_191); t90839->put(NM(2435), Value(52.0)); Value{t90839}; })}; invoke(t90837, NM(2464), SITE(58862), t90838, uint32_t(6)); }); });
(void)({ const Value t90840 = p_43590; ({ const Value t90841[] = {get(v_43593, NM(2473), SITE(58863)), Value(64.0), Value(47.0), Value(9.0), TX(5908), made(SHAPE(1071), {Value(34.0)})}; invoke(t90840, NM(60), SITE(58864), t90841, uint32_t(6)); }); });
return undefined;
}
// mirror 8709
Value w6456(const Call& c) { Globals& G = *now_; (void)c;     Value K_44056 = c[0]; Value P14_44057 = c[1]; Value a2_44058 = c[2]; Value b_44059 = c[3]; Value h4_44060 = c[4]; Value t91846 = c[5]; if (t91846.undef()) t91846 = Value(0.0); Value y_44061 = t91846; 
return ({ const Value t91847[] = {K_44056, Value(({ Value t91852 = ({ const Value t91848 = P14_44057; ({ const Value t91849[] = {a2_44058}; invoke(t91848, NM(90), SITE(59682), t91849, uint32_t(1)); }); }); Jmin(num(t91852), num(({ const Value t91850 = P14_44057; ({ const Value t91851[] = {b_44059}; invoke(t91850, NM(90), SITE(59683), t91851, uint32_t(1)); }); }))); })), Value(({ Value t91857 = ({ const Value t91853 = P14_44057; ({ const Value t91854[] = {a2_44058}; invoke(t91853, NM(90), SITE(59684), t91854, uint32_t(1)); }); }); Jmax(num(t91857), num(({ const Value t91855 = P14_44057; ({ const Value t91856[] = {b_44059}; invoke(t91855, NM(90), SITE(59685), t91856, uint32_t(1)); }); }))); })), ({ const Value t91858 = P14_44057; ({ const Value t91859[] = {y_44061}; invoke(t91858, NM(207), SITE(59686), t91859, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_44060) * num(get(P14_44057, NM(200), SITE(59687)))))), get(P14_44057, NM(200), SITE(59688))}; call(G.mirrorPx_285, undefined, t91847, uint32_t(6)); });
}
// function 9851
Value w6548(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44515 = c.fn->held_()[0]; const Value K_44514 = c.fn->held_()[1]; const Value h4_44516 = c.fn->held_()[2];  Value a2_44518 = c[0]; 
Value u_44519 = ({ const Value t92907[] = {Value((((num(a2_44518) - num(X_44515)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_25, undefined, t92907, uint32_t(3)); }); double j_44520 = double(i32(num(u_44519)) | i32(0.0));
return listed({({ const Value t92908 = K_44514; ({ const Value t92909[] = {a2_44518, Value(54.0)}; invoke(t92908, NM(268), SITE(60462), t92909, uint32_t(2)); }); }), add(({ const Value t92910 = K_44514; ({ const Value t92911[] = {({ const Value t92912[] = {element(h4_44516, j_44520), element(h4_44516, (j_44520 + 1.0)), Value((num(u_44519) - j_44520))}; call(G.mix_26, undefined, t92912, uint32_t(3)); }), Value(54.0)}; invoke(t92910, NM(269), SITE(60463), t92911, uint32_t(2)); }); }), Value(1.0))});
}
// scratch 22391
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value t_49474 = c[0]; 
return made(SHAPE(1307), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t106412[] = {Value((num(t_49474) * 13.0))}; call(G.sin2_708, undefined, t106412, uint32_t(1)); })))))}), G.E_722, Value(0.12), Value(0.02)});
}
// function 26544
Value w7594(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_49987 = c.fn->held_()[0]; const Value side7_49988 = c.fn->held_()[1];   
return ({ const Value t107329 = self; ({ const Value t107330[] = {Value(((std::floor((num(s2_49987) / 10.0)) * 10.0) + 5.0)), side7_49988}; invoke(t107329, NM(2643), SITE(71641), t107330, uint32_t(2)); }); });
}
// roofTop 27630
Value w7673(const Call& c) { (void)c;     Value id_50223 = c[0]; Value i_50224 = c[1]; Value front6_50225 = c[2]; 
return Value(function(w7674, "", 1, {front6_50225, id_50223, i_50224}, 2));
}
// push 32630
static Sleeper g7808(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_50679 = c.fn->held_()[0]; const Value S37_50678 = c.fn->held_()[1]; const Value c2_50680 = c.fn->held_()[2]; Value x_50682 = c[0]; 
(void)({ const Value t109952 = TX(909); set(a2_50679, NM(95), t109952, SITE(73845)); t109952; });
double dir_50683 = (less(x_50682, get(a2_50679, NM(0), SITE(73846)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109953 = S37_50678; ({ const Value t109954[] = {({ const Value t109955 = Value(function(w7809, "", 0, {a2_50679, c2_50680}, 0)); call(t109955, undefined, nullptr, uint32_t(0)); })}; invoke(t109953, NM(291), SITE(73847), t109954, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109956 = a2_50679; ({ const Value t109957[] = {x_50682, get(S37_50678, NM(88), SITE(73848)), made(SHAPE(180), {Value(true), Value(0.95)})}; invoke(t109956, NM(898), SITE(73849), t109957, uint32_t(3)); }); })});
co_return undefined;
}
Value w7808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33241
static Sleeper g7856(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50829 = c[0]; 
Value L2_50830 = get(get(S37_50829, NM(919), SITE(74708)), NM(63), SITE(74709)); Value k_50831 = (equal(L2_50830, TX(10)) ? TX(987) : (equal(L2_50830, TX(41)) ? TX(861) : (equal(L2_50830, TX(60)) ? TX(1018) : (truthy(({ const Value t111166 = S37_50829; ({ const Value t111167[] = {Value(0.5)}; invoke(t111166, NM(584), SITE(74710), t111167, uint32_t(1)); }); })) ? TX(6271) : TX(6272))))); bool walks_50832 = equal(k_50831, TX(1018)); Value n3_50833 = ({ const Value t111168 = S37_50829; ({ const Value t111169[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t111168, NM(899), SITE(74711), t111169, uint32_t(3)); }); }); Value l_50834 = Value(array()); Value c2_50835 = ({ const Value t111170 = S37_50829; ({ const Value t111171[] = {TX(684), get(S37_50829, NM(0), SITE(74712)), get(S37_50829, NM(88), SITE(74713)), Value(30.0)}; invoke(t111170, NM(913), SITE(74714), t111171, uint32_t(4)); }); }); Value side7_50836 = ({ const Value t111172 = S37_50829; ({ const Value t111173[] = {Value((-1.0)), Value(1.0)}; invoke(t111172, NM(899), SITE(74715), t111173, uint32_t(2)); }); });
(void)({ c2_50835; undefined; });
{ double i_50840 = 0.0;
for (; less(Value(i_50840), n3_50833, 0); (i_50840 = (i_50840 + 1.0))) {
(void)({ const Value t111175 = l_50834; ({ const Value t111176[] = {({ const Value t111177 = S37_50829; ({ const Value t111178[] = {k_50831, null, made(SHAPE(1351), {(walks_50832 ? (less(side7_50836, Value(0.0), 1) ? Value(({ double t111179 = (num(element(get(S37_50829, NM(296), SITE(74716)), 0.0)) - 1.0); (t111179 - (i_50840 * 0.6)); })) : ({ Value t111180 = add(element(get(S37_50829, NM(296), SITE(74717)), 1.0), Value(1.0)); add(t111180, Value((i_50840 * 0.6))); })) : Value(({ Value t111181 = get(S37_50829, NM(0), SITE(74718)); (num(t111181) - (num(side7_50836) * (9.0 + (i_50840 * 1.3)))); }))), ({ Value t111184 = get(S37_50829, NM(88), SITE(74719)); add(t111184, ({ const Value t111182 = S37_50829; ({ const Value t111183[] = {Value((-0.3)), Value(0.3)}; invoke(t111182, NM(97), SITE(74720), t111183, uint32_t(2)); }); })); }), (walks_50832 ? Value(0.0) : ({ const Value t111185 = S37_50829; ({ const Value t111186[] = {Value(4.0), Value(6.0)}; invoke(t111185, NM(97), SITE(74721), t111186, uint32_t(2)); }); })), (equal(k_50831, TX(6272)) ? ({ const Value t111187 = S37_50829; ({ const Value t111188[] = {Value(1.15), Value(1.3)}; invoke(t111187, NM(97), SITE(74722), t111188, uint32_t(2)); }); }) : Value(1.0)), side7_50836})}; invoke(t111177, NM(901), SITE(74723), t111178, uint32_t(3)); }); })}; invoke(t111175, NM(5), SITE(74724), t111176, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t111189 = S37_50829; ({ Arr* t111190 = array(1); spread(t111190, ({ const Value t111191 = l_50834; ({ const Value t111192[] = {Value(function(w7857, "", 2, {S37_50829, n3_50833, Value(walks_50832)}, 2))}; invoke(t111191, NM(41), SITE(74725), t111192, uint32_t(1)); }); })); const Value t111190r = invoke(t111189, NM(240), SITE(74726), t111190->a, uint32_t(t111190->n)); keep(t111190); t111190r; }); })});
Value jobs_50837 = ({ const Value t111193 = l_50834; ({ const Value t111194[] = {Value(function(w7859, "", 1, {S37_50829}, 2))}; invoke(t111193, NM(41), SITE(74727), t111194, uint32_t(1)); }); });
Value q2_50838 = ({ const Value t111195 = jobs_50837; ({ const Value t111196[] = {Value(function(w7861, "", 1, {S37_50829}, 2))}; invoke(t111195, NM(41), SITE(74728), t111196, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111197 = S37_50829; ({ const Value t111198[] = {Value(function(w7862, "", 0, {q2_50838, S37_50829}, 2)), Value(40.0)}; invoke(t111197, NM(915), SITE(74729), t111198, uint32_t(2)); }); })});
for (Walk t111199(q2_50838); t111199.next();) { Value j_50848 = t111199.now();
(void)({ const bool t111200 = true; set(j_50848, NM(838), Value(t111200), SITE(74730)); t111200; });
}
Value to_50839 = ({ const Value t111201 = S37_50829; ({ const Value t111202[] = {Value((-1.0)), Value(1.0)}; invoke(t111201, NM(899), SITE(74731), t111202, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111203 = S37_50829; ({ Arr* t111204 = array(1); spread(t111204, ({ const Value t111205 = l_50834; ({ const Value t111206[] = {Value(function(w7864, "", 2, {S37_50829, Value(walks_50832), to_50839}, 2))}; invoke(t111205, NM(41), SITE(74732), t111206, uint32_t(1)); }); })); const Value t111204r = invoke(t111203, NM(240), SITE(74733), t111204->a, uint32_t(t111204->n)); keep(t111204); t111204r; }); })});
co_return undefined;
}
Value w7856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 34948
Value w7987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_51248 = Value(array());
for (Walk t112883(get(self, NM(2675), SITE(76128))); t112883.next();) { Value S37_51249 = t112883.now();
(void)({ const Value t112884 = l_51248; ({ Arr* t112885 = array(1); spread(t112885, get(S37_51249, NM(168), SITE(76129))); const Value t112885r = invoke(t112884, NM(5), SITE(76130), t112885->a, uint32_t(t112885->n)); keep(t112885); t112885r; }); });
}
if (truthy(get(self, NM(2678), SITE(76131)))) {
(void)({ const Value t112886 = l_51248; ({ Arr* t112887 = array(1); spread(t112887, get(get(self, NM(2678), SITE(76132)), NM(168), SITE(76133))); const Value t112887r = invoke(t112886, NM(5), SITE(76134), t112887->a, uint32_t(t112887->n)); keep(t112887); t112887r; }); });
}
return l_51248;
}
// tripod 35405
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value K_51581 = c[0]; Value a2_51582 = c[1]; Value x_51583 = c[2]; Value y_51584 = c[3]; Value m3_51585 = c[4]; Value t_51586 = c[5]; Value line8_51587 = c[6]; 
Value P14_51588 = ({ const Value t113618[] = {K_51581, a2_51582, x_51583, y_51584, m3_51585, line8_51587}; call(G.pen2_1045, undefined, t113618, uint32_t(6)); });
for (Walk t113619(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t113619.next();) { Value q2_51589 = t113619.now();
(void)({ const Value t113620 = P14_51588; ({ const Value t113621[] = {listed({listed({q2_51589, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t113622[] = {TX(6320)}; call(t_51586, undefined, t113622, uint32_t(1)); }), Value(0.035)}; invoke(t113620, NM(204), SITE(76749), t113621, uint32_t(3)); }); });
}
(void)({ const Value t113623 = P14_51588; ({ const Value t113624[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t113625[] = {TX(6321)}; call(t_51586, undefined, t113625, uint32_t(1)); })}; invoke(t113623, NM(212), SITE(76750), t113624, uint32_t(5)); }); });
(void)({ const Value t113626 = P14_51588; ({ const Value t113627[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t113628[] = {TX(6322)}; call(t_51586, undefined, t113628, uint32_t(1)); })}; invoke(t113626, NM(212), SITE(76751), t113627, uint32_t(5)); }); });
return undefined;
}
// bubble 35691
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value K_51970 = c[0]; Value a2_51971 = c[1]; Value x_51972 = c[2]; Value y_51973 = c[3]; Value m3_51974 = c[4]; 
Value P14_51975 = ({ const Value t114137[] = {K_51970, a2_51971, x_51972, y_51973, m3_51974}; call(G.pen2_1045, undefined, t114137, uint32_t(5)); });
{ double i_51976 = 0.0;
for (; (i_51976 < 9.0); (i_51976 = (i_51976 + 1.0))) {
{
Value u_51977 = ({ Value t114139 = get(K_51970, NM(105), SITE(77002)); f47(t114139, 0.22, i_51976, Value(9.0), undefined); });
(void)({ const Value t114140 = get(K_51970, NM(110), SITE(77003)); invoke(t114140, NM(141), SITE(77004), nullptr, uint32_t(0)); });
(void)({ const Value t114141 = get(K_51970, NM(110), SITE(77005)); ({ const Value t114142[] = {({ const Value t114143 = P14_51975; ({ const Value t114144[] = {Value(({ double t114146 = (0.4 + (num(u_51977) * 1.8)); (t114146 + (0.2 * std::sin(({ double t114145 = (num(u_51977) * 7.0); (t114145 + i_51976); })))); }))}; invoke(t114143, NM(90), SITE(77006), t114144, uint32_t(1)); }); }), ({ const Value t114147 = P14_51975; ({ const Value t114148[] = {Value((1.1 + (num(u_51977) * 1.3)))}; invoke(t114147, NM(207), SITE(77007), t114148, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_51976, 3.0))) * num(m3_51974))), Value(0.0), Value(G.TAU18_1026)}; invoke(t114141, NM(158), SITE(77008), t114142, uint32_t(5)); }); });
(void)({ Value t114152 = get(K_51970, NM(110), SITE(77010)); ({ const Value t114151 = ({ const Value t114149 = K_51970; ({ const Value t114150[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_51977))))}; invoke(t114149, NM(198), SITE(77009), t114150, uint32_t(2)); }); }); set(t114152, NM(140), t114151, SITE(77011)); t114151; }); });
(void)({ const double t114153 = 1.0; set(get(K_51970, NM(110), SITE(77012)), NM(144), Value(t114153), SITE(77013)); t114153; });
(void)({ const Value t114154 = get(K_51970, NM(110), SITE(77014)); invoke(t114154, NM(145), SITE(77015), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 37114
Value w8191(const Call& c) { (void)c;   const Value K_52337 = c.fn->held_()[0]; const double X_52340 = num(c.fn->held_()[1]); const Value g_52339 = c.fn->held_()[2];   
return f1471(K_52337, X_52340, g_52339);
}
// function 37124
Value w8193(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52337 = c.fn->held_()[0]; const double up6_52342 = num(c.fn->held_()[1]); const Value m3_52345 = c.fn->held_()[2];   
(void)({ const Value t115214 = get(K_52337, NM(110), SITE(77908)); invoke(t115214, NM(54), SITE(77909), nullptr, uint32_t(0)); });
(void)({ const double t115215 = up6_52342; set(get(K_52337, NM(110), SITE(77910)), NM(163), Value(t115215), SITE(77911)); t115215; });
(void)({ const Value t115216 = K_52337; ({ const Value t115217[] = {get(m3_52345, NM(90), SITE(77912)), get(m3_52345, NM(88), SITE(77913)), ({ const Value t115218[] = {m3_52345, K_52337}; call(G.herdsman_1080, undefined, t115218, uint32_t(2)); })}; invoke(t115216, NM(107), SITE(77914), t115217, uint32_t(3)); }); });
(void)({ const Value t115219 = get(K_52337, NM(110), SITE(77915)); invoke(t115219, NM(61), SITE(77916), nullptr, uint32_t(0)); });
return undefined;
}
// function 41902
Value w8286(const Call& c) { (void)c;     Value a2_52734 = c[0]; 
return element(a2_52734, 0.0);
}
// mesh 43209
Value w8307(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1420;
}
// put5 43426
Value f8407(Value x02_52862, Value x12_52863, Value o0_52864, Value o1_52865, Value f3_52866, Value more7_52867, Value a2_52857, Value b_52858, Value out8_52859) { Globals& G = *now_; 
Value p_52868 = ({ const Value t116291[] = {a2_52857, x02_52862}; call(G.max9_1188, undefined, t116291, uint32_t(2)); }); Value q2_52869 = ({ const Value t116292[] = {b_52858, x12_52863}; call(G.min9_1187, undefined, t116292, uint32_t(2)); });
if (((num(q2_52869) - num(p_52868)) > 0.5)) {
(void)({ const Value t116293 = out8_52859; ({ const Value t116294[] = {({ Obj* t116295 = object(6); t116295->put(NM(75), p_52868); t116295->put(NM(76), q2_52869); t116295->put(NM(1278), o0_52864); t116295->put(NM(1276), o1_52865); t116295->put(NM(166), f3_52866); copyInto(t116295, more7_52867); Value{t116295}; })}; invoke(t116293, NM(5), SITE(78506), t116294, uint32_t(1)); }); });
}
return undefined;
}
// function 43534
Value w8436(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_52913 = num(c.fn->held_()[0]); const Value someLane_52927 = c.fn->held_()[1]; const Value on13_52936 = c.fn->held_()[2]; const Value k0_52928 = c.fn->held_()[3]; const Value area5_52919 = c.fn->held_()[4]; const Value w_52911 = c.fn->held_()[5]; const Value free4_52921 = c.fn->held_()[6]; const Value N8_52914 = c.fn->held_()[7]; const Value out8_52910 = c.fn->held_()[8];  Value h4_52993 = c[0]; 
double X_52994 = (S03_52913 + (5.0 * num(({ const Value t116484[] = {Value((10.0 * num(({ const Value t116485[] = {Value(0.0)}; call(h4_52993, undefined, t116485, uint32_t(1)); }))))}; call(G.floor4_1185, undefined, t116484, uint32_t(1)); })))); double o_52995 = f8433(Value(X_52994), ({ const Value t116486[] = {Value(1.0)}; call(h4_52993, undefined, t116486, uint32_t(1)); }), w_52911);
if ((!truthy(f8435(Value(X_52994), Value((X_52994 + 5.0)), free4_52921, N8_52914)) || ({ Value t116489 = get(({ const Value t116487 = self; ({ const Value t116488[] = {Value(X_52994)}; invoke(t116487, NM(70), SITE(78608), t116488, uint32_t(1)); }); }), NM(20), SITE(78609)); !equal(t116489, get(k0_52928, NM(20), SITE(78610))); }))) {
return undefined;
}
double n3_52996 = (less(({ const Value t116490[] = {Value(2.0)}; call(h4_52993, undefined, t116490, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__52997 = ({ const Value t116491[] = {Value(3.0)}; call(h4_52993, undefined, t116491, uint32_t(1)); });
(void)({ Value t116492 = listed({listed({Value((X_52994 + 0.05)), Value((o_52995 - 1.8))}), listed({Value(((X_52994 + (5.0 * n3_52996)) - 0.05)), Value((o_52995 - 1.8))}), listed({Value(((X_52994 + (5.0 * n3_52996)) - 0.05)), Value((o_52995 + 1.8))}), listed({Value((X_52994 + 0.05)), Value((o_52995 + 1.8))})}); Value t116493 = (less(new__52997, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__52997, Value(0.7), 0) ? 1.1 : 0.9))); f8423(t116492, t116493, made(SHAPE(1425), {Value((less(new__52997, Value(0.34), 0) ? 0.5 : 0.25))}), out8_52910); });
return undefined;
}
// wo 43833
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value x_53279 = c[0]; Value y_53280 = c[1]; 
return ({ const Value t116971[] = {G.G4_1212, x_53279, y_53280}; call(G.read2_1218, undefined, t116971, uint32_t(3)); });
}
// air 45805
Value w8593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54075 = c[0]; Value s2_54076 = c[1]; Value t_54077 = c[2]; 
(void)({ const Value t118542 = (truthy(get(o_54075, NM(432), SITE(79609))) ? ({ const Value t118541 = get(o_54075, NM(471), SITE(79607)); !t118541.none() ? t118541 : Value(0.0); }) : get(o_54075, NM(83), SITE(79608))); set(o_54075, NM(67), t118542, SITE(79610)); t118542; });
{
Value q2_54088 = ({ const Value t118543 = get(self, NM(101), SITE(79611)); ({ const Value t118544[] = {s2_54076, t_54077}; invoke(t118543, NM(388), SITE(79612), t118544, uint32_t(2)); }); });
(void)({ const Value t118545 = element(q2_54088, 1.0); set(o_54075, NM(96), t118545, SITE(79613)); t118545; });
(void)({ const Value t118546 = element(q2_54088, 2.0); set(o_54075, NM(737), t118546, SITE(79614)); t118546; });
}
Value F6_54078 = ({ const Value t118547 = self; ({ const Value t118548[] = {get(self, NM(919), SITE(79615)), s2_54076, t_54077, o_54075, get(self, NM(1369), SITE(79616))}; invoke(t118547, NM(1417), SITE(79617), t118548, uint32_t(5)); }); });
Value mixS_54079 = null;
if (less(get(self, NM(832), SITE(79618)), Value(1.0), 0)) {
{
Value G15_54089 = ({ const Value t118549 = self; ({ const Value t118550[] = {get(self, NM(1181), SITE(79619)), s2_54076, t_54077, o_54075, get(self, NM(777), SITE(79620))}; invoke(t118549, NM(1417), SITE(79621), t118550, uint32_t(5)); }); }); Value u_54090 = get(self, NM(832), SITE(79622));
for (Walk t118551(G.KEYS_1292); t118551.next();) { Value k_54093 = t118551.now();
(void)({ const Value t118556 = ({ const Value t118552[] = {element(G15_54089, k_54093), element(F6_54078, k_54093), ((equal(k_54093, TX(6474)) || equal(k_54093, TX(6475))) ? ({ const Value t118553[] = {u_54090, Value(0.25), Value(1.0)}; call(G.ease_28, undefined, t118553, uint32_t(3)); }) : (equal(k_54093, TX(6473)) ? ({ const Value t118554[] = {u_54090, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t118554, uint32_t(3)); }) : ({ const Value t118555[] = {u_54090, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118555, uint32_t(3)); })))}; call(G.mix_26, undefined, t118552, uint32_t(3)); }); put(F6_54078, k_54093, t118556); t118556; });
}
(void)({ const Value t118558 = ({ const Value t118557[] = {get(G15_54089, NM(343), SITE(79623)), get(F6_54078, NM(343), SITE(79624)), u_54090}; call(G.mix_26, undefined, t118557, uint32_t(3)); }); set(F6_54078, NM(343), t118558, SITE(79625)); t118558; });
Value own8_54091 = get(F6_54078, NM(84), SITE(79626));
(void)({ const Value t118561 = ({ const Value t118559[] = {get(G15_54089, NM(84), SITE(79627)), get(F6_54078, NM(84), SITE(79628)), ({ const Value t118560[] = {u_54090, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118560, uint32_t(3)); })}; call(G.mix_26, undefined, t118559, uint32_t(3)); }); set(F6_54078, NM(84), t118561, SITE(79629)); t118561; });
(void)(mixS_54079 = ({ const Value t118562[] = {Value((1.0 - num(({ const Value t118563[] = {get(G15_54089, NM(84), SITE(79630)), Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t118563, uint32_t(3)); })))), Value((1.0 - num(({ const Value t118564[] = {own8_54091, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t118564, uint32_t(3)); })))), ({ const Value t118565[] = {u_54090, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t118565, uint32_t(3)); })}; call(G.mix_26, undefined, t118562, uint32_t(3)); }));
double d_54092 = ({ Value t118566 = get(F6_54078, NM(96), SITE(79631)); (num(t118566) - num(get(G15_54089, NM(96), SITE(79632)))); });
(void)(d_54092 = ({ double t118567 = d_54092; (t118567 - ((2.0 * M_PI) * Jround(((d_54092 / 2.0) / M_PI)))); }));
(void)({ const Value t118569 = ({ Value t118568 = get(G15_54089, NM(96), SITE(79633)); add(t118568, Value((d_54092 * num(u_54090)))); }); set(F6_54078, NM(96), t118569, SITE(79634)); t118569; });
}
}
if ((less(element(get(self, NM(2713), SITE(79635)), 1.0), Value(0.001), 1) && !equal(get(self, NM(919), SITE(79636)), TX(6460)))) {
{
double u_54094 = ({ double t118573 = ({ Value t118571 = element(get(self, NM(2713), SITE(79637)), 1.0); (num(t118571) * (1.0 - num(({ const Value t118570[] = {get(F6_54078, NM(83), SITE(79638)), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t118570, uint32_t(3)); })))); }); (t118573 * (1.0 - num(({ const Value t118572[] = {get(F6_54078, NM(175), SITE(79639)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t118572, uint32_t(3)); })))); }); Value c2_54095 = element(get(self, NM(2713), SITE(79640)), 0.0);
(void)({ const Value t118575 = ({ const Value t118574[] = {get(F6_54078, NM(171), SITE(79641)), c2_54095, Value(u_54094)}; call(G.mix_26, undefined, t118574, uint32_t(3)); }); set(F6_54078, NM(171), t118575, SITE(79642)); t118575; });
(void)({ const Value t118578 = ({ const Value t118576[] = {get(F6_54078, NM(1234), SITE(79643)), ({ const Value t118577[] = {Value(((num(c2_54095) * 1.25) - 0.3))}; call(G.clamp_25, undefined, t118577, uint32_t(1)); }), Value(u_54094)}; call(G.mix_26, undefined, t118576, uint32_t(3)); }); set(F6_54078, NM(1234), t118578, SITE(79644)); t118578; });
(void)({ const Value t118581 = ({ const Value t118579[] = {get(F6_54078, NM(1235), SITE(79645)), ({ const Value t118580[] = {Value((num(c2_54095) * 0.8))}; call(G.clamp_25, undefined, t118580, uint32_t(1)); }), Value(u_54094)}; call(G.mix_26, undefined, t118579, uint32_t(3)); }); set(F6_54078, NM(1235), t118581, SITE(79646)); t118581; });
(void)({ const Value t118584 = ({ const Value t118582[] = {get(F6_54078, NM(445), SITE(79647)), ({ const Value t118583[] = {Value((1.12 - (0.95 * num(c2_54095))))}; call(G.clamp_25, undefined, t118583, uint32_t(1)); }), Value(u_54094)}; call(G.mix_26, undefined, t118582, uint32_t(3)); }); set(F6_54078, NM(445), t118584, SITE(79648)); t118584; });
(void)({ const Value t118587 = ({ const Value t118585[] = {get(F6_54078, NM(275), SITE(79649)), ({ const Value t118586[] = {Value((1.05 - (0.8 * num(c2_54095))))}; call(G.clamp_25, undefined, t118586, uint32_t(1)); }), Value(u_54094)}; call(G.mix_26, undefined, t118585, uint32_t(3)); }); set(F6_54078, NM(275), t118587, SITE(79650)); t118587; });
}
}
Value g_54080 = get(self, NM(342), SITE(79651)); bool in__54081 = !!truthy(get(o_54075, NM(432), SITE(79652))); Value T4_54082 = (less(get(F6_54078, NM(84), SITE(79657)), Value(3.0), 1) ? Value(({ Value t118590 = get(F6_54078, NM(84), SITE(79653)); (num(t118590) - ({ double t118589 = (0.7 * (num(get(F6_54078, NM(84), SITE(79654))) - 3.0)); (t118589 * num(({ const Value t118588[] = {get(g_54080, NM(2721), SITE(79655)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t118588, uint32_t(3)); }))); })); })) : get(F6_54078, NM(84), SITE(79656))); Value snowy7_54083 = ({ const Value t118592 = mixS_54079; !t118592.none() ? t118592 : Value((1.0 - num(({ const Value t118591[] = {T4_54082, Value(0.2), Value(2.8)}; call(G.ease_28, undefined, t118591, uint32_t(3)); })))); }); double w10_54084 = ({ Value t118594 = get(F6_54078, NM(245), SITE(79658)); (num(t118594) * (1.0 + ({ Value t118593 = get(self, NM(201), SITE(79659)); (num(t118593) * (0.22 + (0.4 * num(get(F6_54078, NM(1237), SITE(79660)))))); }))); }); double along3_54085 = std::cos(({ Value t118595 = get(F6_54078, NM(96), SITE(79661)); (num(t118595) - num(get(o_54075, NM(390), SITE(79662)))); }));
(void)({ const Value t118596 = get(o_54075, NM(84), SITE(79663)); set(o_54075, NM(1610), t118596, SITE(79664)); t118596; });
(void)({ const Value t118597 = T4_54082; set(o_54075, NM(84), t118597, SITE(79665)); t118597; });
(void)({ const double t118599 = ({ Value t118598 = get(o_54075, NM(466), SITE(79666)); (num(t118598) / (287.05 * num(add(T4_54082, Value(273.15))))); }); set(o_54075, NM(467), Value(t118599), SITE(79667)); t118599; });
(void)({ const Value t118600 = get(F6_54078, NM(171), SITE(79668)); set(o_54075, NM(171), t118600, SITE(79669)); t118600; });
(void)({ const Value t118601 = get(F6_54078, NM(343), SITE(79670)); set(o_54075, NM(343), t118601, SITE(79671)); t118601; });
for (Walk t118602(G.LAY_1291); t118602.next();) { Value k_54096 = t118602.now();
(void)({ const Value t118603 = element(F6_54078, k_54096); put(o_54075, k_54096, t118603); t118603; });
}
(void)({ const Value t118604 = get(F6_54078, NM(1128), SITE(79672)); set(o_54075, NM(1161), t118604, SITE(79673)); t118604; });
(void)({ const Value t118607 = ({ const Value t118605 = self; ({ const Value t118606[] = {s2_54076}; invoke(t118605, NM(402), SITE(79674), t118606, uint32_t(1)); }); }); set(o_54075, NM(402), t118607, SITE(79675)); t118607; });
(void)({ const double t118611 = ({ double t118610 = (60.0 + (60.0 * num(get(F6_54078, NM(1128), SITE(79676))))); (t118610 + (45.0 * num(({ const Value t118608[] = {get(self, NM(86), SITE(79677)), Value(114.0), Value(({ double t118609 = (num(s2_54076) / 5200.0); (t118609 + (num(t_54077) * 0.5)); }))}; call(G.noise_30, undefined, t118608, uint32_t(3)); })))); }); set(o_54075, NM(2726), Value(t118611), SITE(79678)); t118611; });
Value above2_54086 = ({ const Value t118612[] = {Value(({ Value t118613 = get(o_54075, NM(344), SITE(79679)); (num(t118613) - num(get(o_54075, NM(402), SITE(79680)))); })), Value((num(get(o_54075, NM(2726), SITE(79681))) * 0.75)), Value((num(get(o_54075, NM(2726), SITE(79682))) * 1.15))}; call(G.ease_28, undefined, t118612, uint32_t(3)); });
(void)({ const double t118615 = (in__54081 ? 0.0 : ({ Value t118614 = get(F6_54078, NM(1128), SITE(79683)); (num(t118614) * (1.0 - (0.97 * num(above2_54086)))); })); set(o_54075, NM(1128), Value(t118615), SITE(79684)); t118615; });
(void)({ const Value t118616 = (in__54081 ? Value(0.0) : get(F6_54078, NM(175), SITE(79685))); set(o_54075, NM(175), t118616, SITE(79686)); t118616; });
(void)({ const Value t118617 = (in__54081 ? Value(0.0) : get(F6_54078, NM(1236), SITE(79687))); set(o_54075, NM(1236), t118617, SITE(79688)); t118617; });
(void)({ const Value t118618 = get(F6_54078, NM(1145), SITE(79689)); set(o_54075, NM(1145), t118618, SITE(79690)); t118618; });
(void)({ const Value t118619 = get(F6_54078, NM(1328), SITE(79691)); set(o_54075, NM(1328), t118619, SITE(79692)); t118619; });
(void)({ const Value t118621 = ({ const Value t118620[] = {Value(((num(get(F6_54078, NM(245), SITE(79693))) - 8.0) / 24.0))}; call(G.clamp_25, undefined, t118620, uint32_t(1)); }); set(o_54075, NM(1162), t118621, SITE(79694)); t118621; });
(void)({ const Value t118622 = get(F6_54078, NM(1237), SITE(79695)); set(o_54075, NM(1237), t118622, SITE(79696)); t118622; });
(void)({ const Value t118623 = get(F6_54078, NM(429), SITE(79697)); set(o_54075, NM(429), t118623, SITE(79698)); t118623; });
(void)({ const Value t118624 = snowy7_54083; set(o_54075, NM(868), t118624, SITE(79699)); t118624; });
(void)({ const Value t118625 = (in__54081 ? Value(0.0) : get(F6_54078, NM(83), SITE(79700))); set(o_54075, NM(83), t118625, SITE(79701)); t118625; });
(void)({ const bool t118626 = (less(get(F6_54078, NM(83), SITE(79702)), Value(0.0), 1) && less(T4_54082, Value(1.5), 0)); set(o_54075, NM(209), Value(t118626), SITE(79703)); t118626; });
(void)({ const double t118627 = Jmax(0.2, w10_54084); set(o_54075, NM(293), Value(t118627), SITE(79704)); t118627; });
(void)({ const double t118628 = (in__54081 ? 0.0 : ((w10_54084 * 0.72) * along3_54085)); set(o_54075, NM(245), Value(t118628), SITE(79705)); t118628; });
(void)({ const double t118630 = (in__54081 ? 0.0 : ((w10_54084 * 0.72) * std::sin(({ Value t118629 = get(F6_54078, NM(96), SITE(79706)); (num(t118629) - num(get(o_54075, NM(390), SITE(79707)))); })))); set(o_54075, NM(91), Value(t118630), SITE(79708)); t118630; });
(void)({ const Value t118634 = ({ const Value t118631[] = {Value((42000.0 * std::exp(({ double t118633 = ((-2.6) * num(get(F6_54078, NM(343), SITE(79709)))); (t118633 * num(({ const Value t118632 = get(get(self, NM(63), SITE(79710)), NM(469), SITE(79711)); !t118632.none() ? t118632 : Value(1.0); }))); })))), get(o_54075, NM(83), SITE(79712)), snowy7_54083, get(o_54075, NM(1128), SITE(79713)), get(o_54075, NM(175), SITE(79714))}; call(G.seeing_1300, undefined, t118631, uint32_t(5)); }); set(o_54075, NM(169), t118634, SITE(79715)); t118634; });
double wet6_54087 = (in__54081 ? 0.0 : (1.0 - std::exp(((-num(get(g_54080, NM(489), SITE(79716)))) / 0.16))));
(void)({ const double t118635 = wet6_54087; set(o_54075, NM(468), Value(t118635), SITE(79717)); t118635; });
(void)({ const double t118636 = Jmin(0.45, wet6_54087); set(o_54075, NM(489), Value(t118636), SITE(79718)); t118636; });
(void)({ const Value t118638 = (in__54081 ? Value(0.0) : ({ Value t118637 = get(g_54080, NM(489), SITE(79719)); add(t118637, Value((0.025 * num(get(g_54080, NM(1649), SITE(79720)))))); })); set(o_54075, NM(1786), t118638, SITE(79721)); t118638; });
(void)({ const Value t118639 = get(g_54080, NM(1649), SITE(79722)); set(o_54075, NM(1649), t118639, SITE(79723)); t118639; });
(void)({ const Value t118640 = get(g_54080, NM(220), SITE(79724)); set(o_54075, NM(220), t118640, SITE(79725)); t118640; });
(void)({ const Value t118641 = get(g_54080, NM(2721), SITE(79726)); set(o_54075, NM(2721), t118641, SITE(79727)); t118641; });
(void)({ const double t118645 = ({ Value t118643 = ({ const Value t118642[] = {get(g_54080, NM(2721), SITE(79728)), Value(0.0), Value(3.0)}; call(G.ease_28, undefined, t118642, uint32_t(3)); }); double t118644 = (1.0 - Jpow((1.0 - num(get(g_54080, NM(209), SITE(79729)))), 2.0)); Jmax(Jmax(num(t118643), t118644), (0.62 * num(get(g_54080, NM(2710), SITE(79730))))); }); set(o_54075, NM(826), Value(t118645), SITE(79731)); t118645; });
(void)({ const Value t118646 = get(g_54080, NM(2710), SITE(79732)); set(o_54075, NM(2710), t118646, SITE(79733)); t118646; });
(void)({ const Value t118647 = (in__54081 ? Value(0.0) : get(g_54080, NM(209), SITE(79734))); set(o_54075, NM(2727), t118647, SITE(79735)); t118647; });
(void)({ const Value t118648 = (in__54081 ? Value(0.0) : get(g_54080, NM(2707), SITE(79736))); set(o_54075, NM(2707), t118648, SITE(79737)); t118648; });
(void)({ const Value t118649 = get(g_54080, NM(175), SITE(79738)); set(o_54075, NM(645), t118649, SITE(79739)); t118649; });
(void)({ const Value t118650 = get(g_54080, NM(1150), SITE(79740)); set(o_54075, NM(1150), t118650, SITE(79741)); t118650; });
return o_54075;
}
// when 46141
Value w8612(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54197 = c[0]; 
return Value(({ Value t119002 = ({ const Value t119001[] = {get(q2_54197, NM(103), SITE(80063)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t119001, uint32_t(3)); }); (num(t119002) * (1.0 - num(get(q2_54197, NM(209), SITE(80064))))); }));
}
// paint 46177
Value w8621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54210 = c[0]; Value z_54211 = c[1]; Value col_54212 = c[2]; Value t119038 = c[3]; if (t119038.undef()) t119038 = Value(1.0); Value a2_54213 = t119038; 
return ({ const Value t119039 = K_54210; ({ const Value t119040[] = {({ const Value t119041 = K_54210; ({ const Value t119042[] = {({ const Value t119043 = K_54210; ({ const Value t119044[] = {(less(z_54211, Value(52.0), 1) ? z_54211 : Value(0.0)), ({ const Value t119045 = get(K_54210, NM(154), SITE(80099)); ({ const Value t119046[] = {col_54212}; invoke(t119045, NM(237), SITE(80100), t119046, uint32_t(1)); }); })}; invoke(t119043, NM(256), SITE(80101), t119044, uint32_t(2)); }); }), get(get(K_54210, NM(154), SITE(80102)), NM(63), SITE(80103)), Value((0.3 * num(get(get(K_54210, NM(154), SITE(80104)), NM(189), SITE(80105)))))}; invoke(t119041, NM(199), SITE(80106), t119042, uint32_t(3)); }); }), a2_54213}; invoke(t119039, NM(198), SITE(80107), t119040, uint32_t(2)); }); });
}
// bend 47213
Value w8701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54668 = c[0]; Value i_54669 = c[1]; Value name_54670 = c[2]; 
Value b_54671 = get(self, NM(2170), SITE(81297));
if ((less(b_54671, Value(0.035), 0) && less(b_54671, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_54672 = get(self, NM(105), SITE(81298)); double wave_54673 = ({ double t120570 = (0.72 + (0.38 * std::sin(num(({ double t120568 = ({ double t120567 = (num(x_54668) * 0.013); (t120567 + (num(t_54672) * (less(b_54671, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t120568), get(get(self, NM(747), SITE(81299)), NM(201), SITE(81300))); }))))); (t120570 + (0.14 * std::sin(({ double t120569 = (num(t_54672) * 5.1); (t120569 + (num(i_54669) * 2.3)); })))); });
return Value(({ double t120572 = ((num(b_54671) * 0.62) * wave_54673); (t120572 * num(({ const Value t120571 = element(G.STIFF_1322, name_54670); !t120571.none() ? t120571 : Value(0.8); }))); }));
}
// constructor 48051
Value w8763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55505 = c[0]; Value k_55506 = c[1]; 
(void)({ const Value t121968 = x_55505; set(self, NM(0), t121968, SITE(82496)); t121968; });
(void)({ const Value t121969 = k_55506; set(self, NM(117), t121969, SITE(82497)); t121969; });
(void)({ const bool t121970 = less(k_55506, Value(74.0), 1); set(self, NM(811), Value(t121970), SITE(82498)); t121970; });
return self;
}
// hubclock 48719
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value p_55809 = c[0]; Value d_55810 = c[1]; Value t122795 = c[2]; if (t122795.undef()) t122795 = Value(object()); Value s2_55811 = t122795; 
(void)({ const Value t122796 = p_55809; ({ const Value t122797[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t122798 = p_55809; ({ const Value t122799[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(6598)}), listed({Value(0.5), TX(1679)}), listed({Value(1.0), TX(1667)})}; invoke(t122798, NM(201), SITE(82976), t122799, uint32_t(7)); }); })}; invoke(t122796, NM(94), SITE(82977), t122797, uint32_t(4)); }); });
(void)({ const Value t122800 = p_55809; ({ const Value t122801[] = {Value(0.0), Value(0.0), Value(0.14), TX(2406)}; invoke(t122800, NM(94), SITE(82978), t122801, uint32_t(4)); }); });
double h4_55812 = ({ double t122804 = Jmod(num(({ const Value t122802 = d_55810; invoke(t122802, NM(1248), SITE(82979), nullptr, uint32_t(0)); })), 12.0); (t122804 + (num(({ const Value t122803 = d_55810; invoke(t122803, NM(1249), SITE(82980), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_55813 = ({ const Value t122805 = d_55810; invoke(t122805, NM(1249), SITE(82981), nullptr, uint32_t(0)); });
{ double n3_55819 = 0.0;
for (; (n3_55819 < 12.0); (n3_55819 = (n3_55819 + 1.0))) {
(void)({ const Value t122807 = p_55809; ({ const Value t122808[] = {listed({listed({Value((std::sin((({ double t122809 = n3_55819; (t122809 * G.TAU27_1327); }) / 12.0)) * 0.115)), Value((std::cos((({ double t122810 = n3_55819; (t122810 * G.TAU27_1327); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t122811 = n3_55819; (t122811 * G.TAU27_1327); }) / 12.0)) * 0.13)), Value((std::cos((({ double t122812 = n3_55819; (t122812 * G.TAU27_1327); }) / 12.0)) * 0.13))})}), G.INK3_1331, Value(0.008)}; invoke(t122807, NM(168), SITE(82982), t122808, uint32_t(3)); }); });
} }
(void)f8839((h4_55812 / 12.0), 0.07, 0.014, undefined, p_55809);
(void)f8839((num(m3_55813) / 60.0), 0.105, 0.01, undefined, p_55809);
(void)({ double t122813 = (num(get(s2_55811, NM(1738), SITE(82983))) / 60.0); f8839(t122813, 0.11, 0.005, G.RED4_1342, p_55809); });
return undefined;
}
// function 48775
Value w8845(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55825 = c.fn->held_()[0]; const Value f3_55826 = c.fn->held_()[1]; const Value d_55827 = c.fn->held_()[2]; const Value w_55828 = c.fn->held_()[3];  Value p2_55839 = c[0]; 
return ({ const Value t122888[] = {p2_55839, s2_55825, f3_55826, d_55827, w_55828}; call(G.head2_1386, undefined, t122888, uint32_t(5)); });
}
// function 49207
Value w8915(const Call& c) { (void)c;     Value p3_56026 = c[0]; 
(void)({ const Value t123318 = p3_56026; ({ const Value t123319[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5460), Value(0.05)}; invoke(t123318, NM(168), SITE(83277), t123319, uint32_t(3)); }); });
(void)({ const Value t123320 = p3_56026; ({ const Value t123321[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1618)}; invoke(t123320, NM(108), SITE(83278), t123321, uint32_t(5)); }); });
(void)({ const Value t123322 = p3_56026; ({ const Value t123323[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t123322, NM(288), SITE(83279), t123323, uint32_t(5)); }); });
return undefined;
}
// function 50557
Value w8973(const Call& c) { (void)c;     Value r_56335 = c[0]; 
return element(r_56335, 0.0);
}
// hexOf2 51282
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56453 = c[0]; 
return add(TX(1331), ({ const Value t124144 = ({ const Value t124142 = Value(({ double t124141 = ({ double t124139 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t124137[] = {element(c2_56453, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t124137, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t124139 + double(int32_t(u32(num(({ const Value t124138[] = {element(c2_56453, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t124138, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t124141 + double(i32(num(({ const Value t124140[] = {element(c2_56453, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t124140, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t124143[] = {Value(16.0)}; invoke(t124142, NM(966), SITE(83831), t124143, uint32_t(1)); }); }); ({ const Value t124145[] = {Value(1.0)}; invoke(t124144, NM(197), SITE(83832), t124145, uint32_t(1)); }); }));
}
// seen2 51547
bool f9025(Value q2_56577, Value tall2_56578, Value tan_56573) { 
double top2_56579 = (-9.0);
{ double p_56580 = 50.0;
for (; ({ double t124433 = p_56580; (t124433 < (num(q2_56577) - 1.0)); }); (void)(p_56580 = (p_56580 * 1.05))) {
(void)(top2_56579 = ({ double t124435 = top2_56579; Jmax(t124435, num(({ const Value t124434[] = {Value(p_56580)}; call(tan_56573, undefined, t124434, uint32_t(1)); }))); }));
} }
return ({ Value t124438 = ({ const Value t124436[] = {q2_56577}; call(tan_56573, undefined, t124436, uint32_t(1)); }); less(t124438, Value(({ double t124437 = top2_56579; (t124437 - ((0.06 * num(tall2_56578)) / num(q2_56577))); })), 3); });
}
// frac_ 51902
Value w9068(const Call& c) { (void)c;     Value x_56813 = c[0]; 
return Value((num(x_56813) - std::floor(num(x_56813))));
}
// palmtree 60621
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59312 = c[0]; 
double lean5_59313 = ((num(({ const Value t131129[] = {s2_59312, Value(1.0)}; call(G.hash_29, undefined, t131129, uint32_t(2)); })) - 0.5) * 0.06); Value m3_59314 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_59313 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_59313 - 0.009)), Value(0.9)}), listed({Value((lean5_59313 + 0.009)), Value(0.9)}), listed({Value(((lean5_59313 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t131130[] = {s2_59312, Value(lean5_59313), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1796, undefined, t131130, uint32_t(7)); })});
{ double e_59316 = 0.0;
for (; (e_59316 < 13.0); (e_59316 = (e_59316 + 1.0))) {
{
double a2_59317 = ((-2.05) + ((4.1 * e_59316) / 12.0)); double L2_59318 = (0.115 * (0.86 + (0.28 * num(({ const Value t131132[] = {s2_59312, Value(e_59316), Value(4.0)}; call(G.hash_29, undefined, t131132, uint32_t(3)); }))))); double x_59319 = (lean5_59313 + (std::sin(a2_59317) * L2_59318)); double y_59320 = (0.915 + ((std::cos(a2_59317) * L2_59318) * 0.8));
(void)({ const Value t131133 = m3_59314; ({ const Value t131134[] = {listed({listed({Value(lean5_59313), Value(0.925)}), listed({add(({ const Value t131135[] = {Value(lean5_59313), Value(x_59319), Value(0.55)}; call(G.mix_26, undefined, t131135, uint32_t(3)); }), Value(0.012)), add(({ const Value t131136[] = {Value(0.925), Value(y_59320), Value(0.5)}; call(G.mix_26, undefined, t131136, uint32_t(3)); }), Value(0.016))}), listed({Value(x_59319), Value(y_59320)}), listed({Value((num(({ const Value t131137[] = {Value(lean5_59313), Value(x_59319), Value(0.55)}; call(G.mix_26, undefined, t131137, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t131138[] = {Value(0.925), Value(y_59320), Value(0.5)}; call(G.mix_26, undefined, t131138, uint32_t(3)); })) - 0.012))})})}; invoke(t131133, NM(5), SITE(88131), t131134, uint32_t(1)); }); });
}
} }
Value g_59315 = ({ const Value t131139[] = {m3_59314}; call(G.group5_1798, undefined, t131139, uint32_t(1)); });
(void)({ const Value t131140 = listed({element(m3_59314, 0.0)}); set(g_59315, NM(596), t131140, SITE(88132)); t131140; });
return g_59315;
}
// night 61384
Value w9587(const Call& c) { (void)c;     Value e_59472 = c[0]; 
return Value(less(get(e_59472, NM(189), SITE(88305)), Value(0.75), 1));
}
// snowy5 61388
Value w9591(const Call& c) { Globals& G = *now_; (void)c;     Value e_59476 = c[0]; 
return ({ const bool t131406 = less(get(e_59476, NM(307), SITE(88311)), Value(0.4), 1); !t131406 ? Value(t131406) : ({ const Value t131405[] = {e_59476}; call(G.day4_1838, undefined, t131405, uint32_t(1)); }); });
}
// fall 61389
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value e_59477 = c[0]; 
return ({ const bool t131408 = (less(get(e_59477, NM(308), SITE(88312)), Value(255.0), 1) && less(get(e_59477, NM(308), SITE(88313)), Value(300.0), 0)); !t131408 ? Value(t131408) : ({ const Value t131407[] = {e_59477}; call(G.day4_1838, undefined, t131407, uint32_t(1)); }); });
}
// lap 62319
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value t_59575 = c[0]; Value v_59576 = c[1]; Value half5_59577 = c[2]; Value R3_59578 = c[3]; 
Value d_59579 = ({ const Value t131524[] = {Value((num(t_59575) * num(v_59576))), Value(({ double t131525 = (4.0 * num(half5_59577)); (t131525 + (G.TAU34_1872 * num(R3_59578))); }))}; call(G.mod_1873, undefined, t131524, uint32_t(2)); });
if (({ Value t131526 = d_59579; less(t131526, Value((2.0 * num(half5_59577))), 0); })) {
return listed({Value((num(d_59579) - num(half5_59577))), Value(0.0), Value(1.0)});
}
(void)(d_59579 = Value(({ Value t131527 = d_59579; (num(t131527) - (2.0 * num(half5_59577))); })));
if (({ Value t131528 = d_59579; less(t131528, Value((M_PI * num(R3_59578))), 0); })) {
{
double a3_59581 = (num(d_59579) / num(R3_59578));
return listed({add(half5_59577, Value((num(R3_59578) * std::sin(a3_59581)))), Value((num(R3_59578) * (1.0 - std::cos(a3_59581)))), Value(std::cos(a3_59581))});
}
}
(void)(d_59579 = Value(({ Value t131529 = d_59579; (num(t131529) - (M_PI * num(R3_59578))); })));
if (({ Value t131530 = d_59579; less(t131530, Value((2.0 * num(half5_59577))), 0); })) {
return listed({Value((num(half5_59577) - num(d_59579))), Value((2.0 * num(R3_59578))), Value((-1.0))});
}
double a2_59580 = (({ Value t131531 = d_59579; (num(t131531) - (2.0 * num(half5_59577))); }) / num(R3_59578));
return listed({Value(({ double t131532 = (-num(half5_59577)); (t131532 - (num(R3_59578) * std::sin(a2_59580))); })), Value((num(R3_59578) * (1.0 + std::cos(a2_59580)))), Value((-std::cos(a2_59580)))});
}
// adobe 62578
Value w9669(const Call& c) { Globals& G = *now_; (void)c;     Value K_59798 = c[0]; Value i_59799 = c[1]; Value T4_59800 = c[2]; 
Value P14_59801 = ({ const Value t131975[] = {K_59798, T4_59800, made(SHAPE(177), {Value((less(({ const Value t131976 = T4_59800; ({ const Value t131977[] = {Value(1.0)}; invoke(t131976, NM(108), SITE(88610), t131977, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t131975, uint32_t(3)); }); Value q2_59802 = ({ Value t131978 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t131978, Jmod(num(get(i_59799, NM(86), SITE(88611))), 3.0)); });
for (Walk t131979(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t131979.next();) { const Value t131980 = listOf(t131979.now()); Value a2_59803 = element(t131980, 0.0); Value b_59804 = element(t131980, 1.0); Value w_59805 = element(t131980, 2.0); Value h4_59806 = element(t131980, 3.0);
{
(void)({ const Value t131981 = P14_59801; ({ const Value t131982[] = {listed({listed({Value((num(a2_59803) - 0.25)), Value((num(b_59804) - 0.3))}), listed({a2_59803, Value((num(add(b_59804, h4_59806)) - 0.3))}), listed({add(a2_59803, Value(0.5)), add(b_59804, h4_59806)}), listed({Value((num(add(a2_59803, w_59805)) - 0.5)), add(b_59804, h4_59806)}), listed({add(a2_59803, w_59805), Value((num(add(b_59804, h4_59806)) - 0.3))}), listed({add(add(a2_59803, w_59805), Value(0.25)), Value((num(b_59804) - 0.3))})}), q2_59802}; invoke(t131981, NM(211), SITE(88612), t131982, uint32_t(2)); }); });
(void)({ const Value t131983 = P14_59801; ({ const Value t131984[] = {({ const Value t131985 = global(NM(136), SITE(88613)); ({ const Value t131986[] = {made(SHAPE(10), {Value(Jround((num(w_59805) / 1.6)))}), Value(function(w9670, "", 2, {a2_59803, b_59804, h4_59806}, 2))}; invoke(t131985, NM(80), SITE(88614), t131986, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_59801, NM(200), SITE(88615))))))}; invoke(t131983, NM(213), SITE(88616), t131984, uint32_t(3)); }); });
}
}
(void)({ const Value t131987 = P14_59801; ({ const Value t131988[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t131987, NM(212), SITE(88617), t131988, uint32_t(5)); }); });
(void)({ const Value t131989 = P14_59801; ({ const Value t131990[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_59799, NM(86), SITE(88618)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131989, NM(222), SITE(88619), t131990, uint32_t(10)); }); });
(void)({ const Value t131991 = P14_59801; ({ const Value t131992[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_59799, NM(86), SITE(88620)), Value(1.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131991, NM(222), SITE(88621), t131992, uint32_t(10)); }); });
(void)({ const Value t131993 = P14_59801; ({ const Value t131994[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_59799, NM(86), SITE(88622)), Value(2.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131993, NM(222), SITE(88623), t131994, uint32_t(10)); }); });
(void)({ const Value t131995 = P14_59801; ({ const Value t131996[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_59799, NM(86), SITE(88624)), Value(3.0)), made(SHAPE(27), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t131995, NM(222), SITE(88625), t131996, uint32_t(10)); }); });
(void)({ const Value t131997 = P14_59801; ({ const Value t131998[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t131997, NM(213), SITE(88626), t131998, uint32_t(3)); }); });
(void)({ const Value t131999 = P14_59801; ({ const Value t132000[] = {({ Arr* t132001 = array(3); t132001->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t132001->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t132001, ({ const Value t132002 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t132003[] = {Value(function(w9671, "", 1, {}, 2))}; invoke(t132002, NM(41), SITE(88627), t132003, uint32_t(1)); }); })); Value{t132001}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t131999, NM(213), SITE(88628), t132000, uint32_t(3)); }); });
(void)({ const Value t132004 = P14_59801; ({ const Value t132005[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_59802}; invoke(t132004, NM(211), SITE(88629), t132005, uint32_t(2)); }); });
(void)({ const Value t132006 = P14_59801; ({ const Value t132007[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t132006, NM(215), SITE(88630), t132007, uint32_t(5)); }); });
{ double e_59810 = 0.0;
for (; (e_59810 < 6.0); (e_59810 = (e_59810 + 1.0))) {
(void)({ const Value t132009 = P14_59801; ({ const Value t132010[] = {Value(0.7), Value((2.2 - (e_59810 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t132009, NM(215), SITE(88631), t132010, uint32_t(5)); }); });
} }
(void)({ const Value t132011[] = {K_59798, i_59799, Value((num(get(i_59799, NM(88), SITE(88632))) - 1.0)), listed({listed({Value((-20.0)), TX(1274), ({ Value t132012 = G.PAINT_1889; element(t132012, Jmod(num(get(i_59799, NM(86), SITE(88633))), 7.0)); })})})}; call(G.cars2_1886, undefined, t132011, uint32_t(4)); });
(void)({ const Value t132013[] = {K_59798, i_59799, Value((num(get(i_59799, NM(88), SITE(88634))) - 1.0)), listed({listed({Value((num(get(P14_59801, NM(96), SITE(88635))) * 21.0)), made(SHAPE(3), {TX(615), Value(1.0)})})})}; call(G.people3_1885, undefined, t132013, uint32_t(4)); });
return undefined;
}
// hillletter 63566
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value K_60374 = c[0]; Value i_60375 = c[1]; Value T4_60376 = c[2]; 
Value P14_60377 = ({ const Value t133712[] = {K_60374, T4_60376, made(SHAPE(765), {({ const Value t133713 = K_60374; ({ const Value t133714[] = {Value(0.5), get(T4_60376, NM(200), SITE(89670))}; invoke(t133713, NM(356), SITE(89671), t133714, uint32_t(2)); }); })})}; call(G.kit3_1879, undefined, t133712, uint32_t(3)); }); Value l_60378 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_60382 = 0.0;
for (; (e_60382 <= 24.0); (e_60382 = (e_60382 + 1.0))) {
{
double a2_60383 = ((-264.0) + (e_60382 * 22.0));
(void)({ const Value t133716 = l_60378; ({ const Value t133717[] = {listed({Value(a2_60383), Value(((((100.0 * std::exp((-Jpow(((a2_60383 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_60383 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t133718[] = {get(i_60375, NM(86), SITE(89672)), Value(e_60382)}; call(G.hash_29, undefined, t133718, uint32_t(2)); })))))})}; invoke(t133716, NM(5), SITE(89673), t133717, uint32_t(1)); }); });
}
} }
(void)({ const Value t133719 = l_60378; ({ const Value t133720[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t133719, NM(5), SITE(89674), t133720, uint32_t(1)); }); });
(void)({ const Value t133721 = P14_60377; ({ const Value t133722[] = {l_60378, ({ const Value t133723 = K_60374; ({ const Value t133724[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t133723, NM(253), SITE(89675), t133724, uint32_t(2)); }); })}; invoke(t133721, NM(211), SITE(89676), t133722, uint32_t(2)); }); });
(void)({ const Value t133725[] = {K_60374, P14_60377, l_60378, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1892, undefined, t133725, uint32_t(5)); });
Value q2_60379 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_60380 = Jmod(num(get(i_60375, NM(86), SITE(89677))), 4.0); Value S37_60381 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_60380);
for (Walk t133726(S37_60381); t133726.next();) { Value p_60384 = t133726.now();
(void)({ const Value t133727 = P14_60377; ({ const Value t133728[] = {p_60384, q2_60379, Value(false)}; invoke(t133727, NM(211), SITE(89678), t133728, uint32_t(3)); }); });
}
return undefined;
}
// balloons 64194
Value w9836(const Call& c) { Globals& G = *now_; (void)c;     Value K_60810 = c[0]; Value q2_60811 = c[1]; Value T4_60812 = c[2]; 
Value h0_60813 = get(K_60810, NM(82), SITE(90367)); double calm2_60814 = ({ double t134773 = ({ Value t134769 = ({ const Value t134767[] = {h0_60813, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t134767, uint32_t(3)); }); (num(t134769) * (1.0 - num(({ const Value t134768[] = {h0_60813, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t134768, uint32_t(3)); })))); }); (t134773 + ({ Value t134772 = ({ const Value t134770[] = {h0_60813, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t134770, uint32_t(3)); }); (num(t134772) * (1.0 - num(({ const Value t134771[] = {h0_60813, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t134771, uint32_t(3)); })))); })); });
if ((calm2_60814 < 0.03)) {
return undefined;
}
(void)({ const Value t134774 = get(K_60810, NM(110), SITE(90368)); const Value t134776 = get(t134774, NM(163), SITE(90369)); const double t134777 = (num(t134776) * calm2_60814); set(t134774, NM(163), Value(t134777), SITE(90370)); t134777; });
Value P14_60815 = f92(K_60810, T4_60812, undefined); Value t_60816 = get(K_60810, NM(105), SITE(90371));
{ Box* e_60817 = box(Value(0.0));
for (bool t134778 = false;; t134778 = true) { if (t134778) { e_60817 = box(e_60817->v); (e_60817->v = Value((num(e_60817->v) + 1.0)));
 } if (!less(e_60817->v, Value(6.0), 0)) break;
{
double a2_60819 = ({ double t134780 = ((-110.0) + (220.0 * num(f9837(1.0, q2_60811, e_60817)))); (t134780 + (9.0 * std::sin(num(({ double t134779 = (num(t_60816) * 0.03); add(Value(t134779), e_60817->v); }))))); }); double b_60820 = ({ double t134782 = (22.0 + (70.0 * num(f9837(2.0, q2_60811, e_60817)))); (t134782 + (3.0 * std::sin(({ double t134781 = (num(t_60816) * 0.08); (t134781 + (num(e_60817->v) * 2.0)); })))); }); double r_60821 = (7.6 + (2.0 * num(f9837(3.0, q2_60811, e_60817)))); Value c1_60822 = ({ Value t134783 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t134783, e_60817->v); }); Value c2_60823 = ({ Value t134784 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t134784, Jmod(num(e_60817->v), 3.0)); });
Value L2_60824 = Value(array());
{ double k_60827 = 0.0;
for (; (k_60827 <= 14.0); (k_60827 = (k_60827 + 1.0))) {
{
double u_60828 = ((-0.62) + (((M_PI + 1.24) * k_60827) / 14.0));
(void)({ const Value t134786 = L2_60824; ({ const Value t134787[] = {listed({Value((a2_60819 + (r_60821 * std::cos(u_60828)))), Value((b_60820 + ((r_60821 * 1.04) * std::sin(u_60828))))})}; invoke(t134786, NM(5), SITE(90372), t134787, uint32_t(1)); }); });
}
} }
(void)({ const Value t134788 = L2_60824; ({ const Value t134789[] = {listed({Value((a2_60819 - (r_60821 * 0.16))), Value((b_60820 - (r_60821 * 1.28)))}), listed({Value((a2_60819 + (r_60821 * 0.16))), Value((b_60820 - (r_60821 * 1.28)))})}; invoke(t134788, NM(5), SITE(90373), t134789, uint32_t(2)); }); });
(void)({ const Value t134790 = P14_60815; ({ const Value t134791[] = {L2_60824, c1_60822}; invoke(t134790, NM(211), SITE(90374), t134791, uint32_t(2)); }); });
(void)({ const Value t134792 = P14_60815; ({ const Value t134793[] = {listed({listed({Value((a2_60819 - (r_60821 * 0.36))), Value((b_60820 + (r_60821 * 0.96)))}), listed({Value((a2_60819 + (r_60821 * 0.36))), Value((b_60820 + (r_60821 * 0.96)))}), listed({Value((a2_60819 + (r_60821 * 0.44))), Value(b_60820)}), listed({Value((a2_60819 + (r_60821 * 0.08))), Value((b_60820 - (r_60821 * 1.26)))}), listed({Value((a2_60819 - (r_60821 * 0.08))), Value((b_60820 - (r_60821 * 1.26)))}), listed({Value((a2_60819 - (r_60821 * 0.44))), Value(b_60820)})}), c2_60823, Value(false)}; invoke(t134792, NM(211), SITE(90375), t134793, uint32_t(3)); }); });
(void)({ const Value t134794 = P14_60815; ({ const Value t134795[] = {listed({listed({Value((a2_60819 + (r_60821 * 0.4))), Value((b_60820 + (r_60821 * 0.9)))}), listed({Value((a2_60819 + r_60821)), Value(b_60820)}), listed({Value((a2_60819 + (r_60821 * 0.7))), Value((b_60820 - (r_60821 * 0.6)))}), listed({Value((a2_60819 + (r_60821 * 0.16))), Value((b_60820 - (r_60821 * 1.28)))}), listed({Value((a2_60819 + (r_60821 * 0.7))), Value(b_60820)})}), Value(0.16)}; invoke(t134794, NM(218), SITE(90376), t134795, uint32_t(2)); }); });
(void)({ const Value t134796 = P14_60815; ({ const Value t134797[] = {listed({listed({listed({Value((a2_60819 - 0.8)), Value((b_60820 - (r_60821 * 1.26)))}), listed({Value((a2_60819 - 0.6)), Value((b_60820 - (r_60821 * 1.7)))})}), listed({listed({Value((a2_60819 + 0.8)), Value((b_60820 - (r_60821 * 1.26)))}), listed({Value((a2_60819 + 0.6)), Value((b_60820 - (r_60821 * 1.7)))})})}), get(P14_60815, NM(205), SITE(90377)), Value(0.7)}; invoke(t134796, NM(213), SITE(90378), t134797, uint32_t(3)); }); });
(void)({ const Value t134798 = P14_60815; ({ const Value t134799[] = {Value((a2_60819 - 0.8)), Value(((b_60820 - (r_60821 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t134798, NM(212), SITE(90379), t134799, uint32_t(5)); }); });
double on13_60825 = (Jmax(0.0, (std::sin(({ double t134800 = (num(t_60816) * 0.5); (t134800 + (num(e_60817->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_60825 > 0.02)) {
(void)({ const Value t134801 = P14_60815; ({ const Value t134802[] = {Value(a2_60819), Value((b_60820 - (r_60821 * 1.1))), Value((r_60821 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_60825) * (0.4 + (0.6 * num(get(get(K_60810, NM(154), SITE(90380)), NM(189), SITE(90381)))))))}; invoke(t134801, NM(227), SITE(90382), t134802, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// leafpeepers 64515
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K_60995 = c[0]; Value q2_60996 = c[1]; Value T4_60997 = c[2]; 
(void)({ const Value t135248[] = {K_60995, q2_60996, Value((-4.0)), TX(2042), Value(4.8), ({ Value t135249 = G.PAINT2_1909; element(t135249, Jmod(std::fabs(num(get(q2_60996, NM(92), SITE(90654)))), 7.0)); })}; call(G.lying2_1910, undefined, t135248, uint32_t(6)); });
(void)({ const Value t135250[] = {K_60995, q2_60996, Value(0.4), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one4_1905, undefined, t135250, uint32_t(4)); });
(void)({ const Value t135251[] = {K_60995, q2_60996, Value(2.0), made(SHAPE(3), {TX(949), Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t135251, uint32_t(5)); });
(void)({ const Value t135252[] = {K_60995, q2_60996, Value(3.4), made(SHAPE(1593), {Value((-1.0)), TX(613), Value(3.0)}), Value(2.0)}; call(G.one4_1905, undefined, t135252, uint32_t(5)); });
return undefined;
}
// irrigator 64927
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K_61267 = c[0]; Value q2_61268 = c[1]; Value T4_61269 = c[2]; 
Value P14_61270 = f92(K_61267, T4_61269, undefined);
(void)({ const Value t135894[] = {K_61267, P14_61270, Value((-7.6)), Value(7.6), get(q2_61268, NM(92), SITE(91043))}; call(G.creek_1908, undefined, t135894, uint32_t(5)); });
{ double e_61271 = 0.0;
for (; (e_61271 < 8.0); (e_61271 = (e_61271 + 1.0))) {
(void)({ const Value t135896 = P14_61270; ({ const Value t135897[] = {listed({listed({listed({Value(((-5.6) + (e_61271 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_61271 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_61271 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_61271 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t135896, NM(213), SITE(91044), t135897, uint32_t(3)); }); });
} }
if (truthy(({ const Value t135898[] = {K_61267}; call(G.out5_1902, undefined, t135898, uint32_t(1)); }))) {
(void)({ const Value t135899[] = {K_61267, q2_61268, Value(1.0), made(SHAPE(1607), {TX(615), Value((-1.0)), TX(616), Value(2.0), TX(6138), TX(7397)})}; call(G.one4_1905, undefined, t135899, uint32_t(4)); });
}
return undefined;
}
// oryxes 67054
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K_62349 = c[0]; Value q2_62350 = c[1]; Value T4_62351 = c[2]; 
if (less(({ const Value t138103 = T4_62351; ({ const Value t138104[] = {Value(2.0)}; invoke(t138103, NM(108), SITE(92273), t138104, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2529(K_62349, q2_62350, T4_62351, TX(7474), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t138106 = ({ const Value t138105[] = {T4_62351, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_1999, undefined, t138105, uint32_t(4)); }); f2527(K_62349, q2_62350, T4_62351, TX(7474), t138106, 22.0, made(SHAPE(1638), {Value(0.1)})); });
}
return undefined;
}
// function 68765
Value w10309(const Call& c) { (void)c;   const Value K_63263 = c.fn->held_()[0]; const Value c2_63269 = c.fn->held_()[1]; const Value i_63264 = c.fn->held_()[2];  Value n3_63285 = c[0]; Value X_63286 = c[1]; Value z_63287 = c[2]; Value o_63288 = c[3]; 
return f10306(X_63286, z_63287, Value(function(w10310, "", 0, {K_63263, n3_63285, X_63286, z_63287, o_63288}, 2)), c2_63269, K_63263, i_63264);
}
// reed2 69702
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63776 = c[0]; 
Value m3_63777 = Value(array());
{ double i_63778 = 0.0;
for (; (i_63778 < 11.0); (i_63778 = (i_63778 + 1.0))) {
{
double a2_63779 = ({ double t142225 = ((-0.62) + ((1.24 * i_63778) / 10.0)); (t142225 + (0.12 * (num(({ const Value t142224[] = {s2_63776, Value(i_63778)}; call(G.hash_29, undefined, t142224, uint32_t(2)); })) - 0.5))); }); double L2_63780 = (0.62 + (0.3 * num(({ const Value t142226[] = {s2_63776, Value(i_63778), Value(2.0)}; call(G.hash_29, undefined, t142226, uint32_t(3)); })))); double x_63781 = (std::sin(a2_63779) * L2_63780); double y_63782 = (std::cos(a2_63779) * L2_63780);
(void)({ const Value t142227 = m3_63777; ({ const Value t142228[] = {listed({listed({Value(((a2_63779 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_63781 * 0.55) - 0.008)), Value((y_63782 * 0.62))}), listed({Value((x_63781 * 1.12)), Value(y_63782)}), listed({Value(((x_63781 * 0.55) + 0.014)), Value((y_63782 * 0.6))}), listed({Value(((a2_63779 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t142227, NM(5), SITE(94879), t142228, uint32_t(1)); }); });
if ((Jmod(i_63778, 3.0) == 1.0)) {
(void)({ const Value t142229 = m3_63777; ({ const Value t142230[] = {({ const Value t142231[] = {add(s2_63776, Value(i_63778)), Value((x_63781 * 0.8)), Value(Jmin(0.97, (y_63782 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2092, undefined, t142231, uint32_t(7)); }), ({ const Value t142232[] = {Value((a2_63779 * 0.08)), Value(0.0), Value((x_63781 * 0.8)), Value((y_63782 + 0.06)), Value(0.005)}; call(G.stick3_2089, undefined, t142232, uint32_t(5)); })}; invoke(t142229, NM(5), SITE(94880), t142230, uint32_t(2)); }); });
}
}
} }
return ({ const Value t142233[] = {m3_63777}; call(G.many3_2088, undefined, t142233, uint32_t(1)); });
}
// hammocks 71191
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_64422 = c[0]; Value q2_64423 = c[1]; Value T4_64424 = c[2]; 
const Value t144208 = T4_64424; needObject(t144208); Value r_64425 = get(t144208, NM(108), SITE(96154)); Value m3_64426 = get(t144208, NM(200), SITE(96155)); Value P14_64427 = ({ const Value t144209[] = {K_64422, get(T4_64424, NM(0), SITE(96156)), get(T4_64424, NM(33), SITE(96157)), m3_64426, get(T4_64424, NM(205), SITE(96158))}; call(G.pen5_2078, undefined, t144209, uint32_t(5)); }); Value f3_64428 = get(T4_64424, NM(143), SITE(96159)); const Value t144210 = K_64422; needObject(t144210); Value c2_64429 = get(t144210, NM(110), SITE(96160)); Value time_64430 = get(t144210, NM(105), SITE(96161));
(void)({ const Value t144211 = T4_64424; ({ const Value t144212[] = {get(T4_64424, NM(0), SITE(96162)), get(T4_64424, NM(33), SITE(96163)), Value(3.0)}; invoke(t144211, NM(289), SITE(96164), t144212, uint32_t(3)); }); });
(void)({ const double t144213 = 0.9; set(c2_64429, NM(144), Value(t144213), SITE(96165)); t144213; });
(void)({ const Value t144214 = P14_64427; ({ const Value t144215[] = {({ const Value t144216 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t144217[] = {Value(function(w10515, "", 1, {}, 2))}; invoke(t144216, NM(41), SITE(96166), t144217, uint32_t(1)); }); }), ({ const Value t144218[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_64428, undefined, t144218, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_64426))))}; invoke(t144214, NM(213), SITE(96167), t144215, uint32_t(3)); }); });
(void)({ const Value t144219 = P14_64427; ({ const Value t144220[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t144221[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_64428, undefined, t144221, uint32_t(1)); })}; invoke(t144219, NM(211), SITE(96168), t144220, uint32_t(2)); }); });
{ double j_64432 = 0.0;
for (; (j_64432 < 2.0); (j_64432 = (j_64432 + 1.0))) {
{
double a2_64433 = ((-3.0) + (j_64432 * 2.2)); double sw_64434 = (0.06 * std::sin(({ double t144223 = (num(time_64430) * 0.9); (t144223 + (j_64432 * 2.0)); }))); bool on13_64435 = less(({ const Value t144224[] = {Value((3.0 + j_64432))}; call(r_64425, undefined, t144224, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t144225 = P14_64427; ({ const Value t144226[] = {listed({listed({Value(a2_64433), Value(1.6)}), listed({Value(((a2_64433 + 1.1) + sw_64434)), Value((on13_64435 ? 0.3 : 0.62)), Value((a2_64433 + 2.2)), Value(1.6)}), listed({Value(((a2_64433 + 1.1) + sw_64434)), Value((on13_64435 ? 0.06 : 0.4)), Value(a2_64433), Value(1.6)})}), ({ const Value t144227[] = {({ Value t144229 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t144229, Jmod(double(i32(num(({ Value t144228 = get(q2_64423, NM(92), SITE(96169)); add(t144228, Value(j_64432)); }))) & i32(255.0)), 3.0)); })}; call(f3_64428, undefined, t144227, uint32_t(1)); })}; invoke(t144225, NM(461), SITE(96170), t144226, uint32_t(2)); }); });
if (on13_64435) {
{
(void)({ const Value t144230 = P14_64427; ({ const Value t144231[] = {listed({listed({Value((a2_64433 + 0.5)), Value(1.12)}), listed({Value(((a2_64433 + 1.1) + sw_64434)), Value(0.62), Value((a2_64433 + 1.62)), Value(1.0)})}), null, ({ const Value t144232[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_64428, undefined, t144232, uint32_t(1)); })}; invoke(t144230, NM(461), SITE(96171), t144231, uint32_t(3)); }); });
(void)({ const Value t144233 = P14_64427; ({ const Value t144234[] = {Value((a2_64433 + 0.46)), Value(1.17), Value(0.13), ({ const Value t144235[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64428, undefined, t144235, uint32_t(1)); })}; invoke(t144233, NM(215), SITE(96172), t144234, uint32_t(4)); }); });
(void)({ const Value t144236 = P14_64427; ({ const Value t144237[] = {listed({listed({listed({Value((a2_64433 + 1.6)), Value(1.0)}), listed({Value((a2_64433 + 1.95)), Value(1.2)})})}), ({ const Value t144238[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64428, undefined, t144238, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_64426))))}; invoke(t144236, NM(213), SITE(96173), t144237, uint32_t(3)); }); });
if (less(m3_64426, Value(7.0), 1)) {
(void)({ const Value t144239[] = {K_64422, ({ const Value t144240 = P14_64427; ({ const Value t144241[] = {Value((a2_64433 + 0.46))}; invoke(t144240, NM(90), SITE(96174), t144241, uint32_t(1)); }); }), ({ const Value t144242 = P14_64427; ({ const Value t144243[] = {Value(0.0)}; invoke(t144242, NM(207), SITE(96175), t144243, uint32_t(1)); }); }), m3_64426, Value(1.36), Value(0.2)}; call(G.cone4_2119, undefined, t144239, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t144244 = P14_64427; ({ const Value t144245[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t144246[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_64428, undefined, t144246, uint32_t(1)); })}; invoke(t144244, NM(212), SITE(96176), t144245, uint32_t(5)); }); });
(void)({ const Value t144247 = P14_64427; ({ const Value t144248[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t144249 = K_64422; ({ const Value t144250[] = {({ const Value t144251 = K_64422; ({ const Value t144252[] = {({ const Value t144253 = get(K_64422, NM(154), SITE(96177)); ({ const Value t144254[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t144253, NM(237), SITE(96178), t144254, uint32_t(1)); }); }), G.WARM11_2069, Value((0.6 * num(get(get(K_64422, NM(154), SITE(96179)), NM(189), SITE(96180)))))}; invoke(t144251, NM(199), SITE(96181), t144252, uint32_t(3)); }); })}; invoke(t144249, NM(198), SITE(96182), t144250, uint32_t(1)); }); })}; invoke(t144247, NM(212), SITE(96183), t144248, uint32_t(5)); }); });
(void)({ const Value t144255[] = {K_64422, add(get(q2_64423, NM(64), SITE(96184)), Value(5.0)), get(q2_64423, NM(88), SITE(96185)), get(q2_64423, NM(92), SITE(96186))}; call(G.scoot_2135, undefined, t144255, uint32_t(4)); });
return undefined;
}
// oilpalm 72091
Value w10577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145493[] = {Value(6.0), ({ const Value t145494[] = {G.oilpalm_2154}; call(G.mid3_2103, undefined, t145494, uint32_t(1)); })}; call(G.set6_2086, undefined, t145493, uint32_t(2)); });
}
// brickshrines 73146
Value w10628(const Call& c) { Globals& G = *now_; (void)c;     Value K_65289 = c[0]; Value i_65290 = c[1]; Value T4_65291 = c[2]; 
const Value t146699 = T4_65291; needObject(t146699); Value r_65292 = get(t146699, NM(108), SITE(97766)); Value P14_65293 = ({ const Value t146700[] = {K_65289, T4_65291, Value((less(({ const Value t146701[] = {Value(1.0)}; call(r_65292, undefined, t146701, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2148, undefined, t146700, uint32_t(4)); }); double n3_65294 = (3.0 + double(i32((num(({ const Value t146702[] = {Value(2.0)}; call(r_65292, undefined, t146702, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_65295 = (n3_65294 - 1.0);
for (; (e_65295 >= 0.0); (e_65295 = (e_65295 - 1.0))) {
(void)({ double t146711 = ({ double t146705 = ((e_65295 - ((n3_65294 - 1.0) / 2.0)) * 10.5); (t146705 + (2.0 * num(({ const Value t146704[] = {Value((3.0 + e_65295))}; call(r_65292, undefined, t146704, uint32_t(1)); })))); }); double t146712 = ((e_65295 == 1.0) ? (13.0 + (4.0 * num(({ const Value t146706[] = {Value(10.0)}; call(r_65292, undefined, t146706, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t146707[] = {Value((11.0 + e_65295))}; call(r_65292, undefined, t146707, uint32_t(1)); }))))); Value t146713 = ((e_65295 == 1.0) ? Value((less(({ const Value t146708[] = {Value(12.0)}; call(r_65292, undefined, t146708, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t146710 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t146710, Jmod(num(({ double t146709 = e_65295; add(Value(t146709), get(i_65290, NM(86), SITE(97767))); })), 5.0)); })); Value t146714 = get(T4_65291, NM(206), SITE(97768)); f2698(K_65289, P14_65293, t146711, Value(t146712), t146713, t146714, r_65292, (20.0 + (e_65295 * 3.0)), true); });
} }
if (((less(get(T4_65291, NM(200), SITE(97769)), Value(3.0), 1) && less(get(get(K_65289, NM(154), SITE(97770)), NM(189), SITE(97771)), Value(0.7), 0)) && less(({ const Value t146715[] = {Value(5.0)}; call(r_65292, undefined, t146715, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_65296 = ({ Value t146716 = get(i_65290, NM(64), SITE(97772)); add(t146716, Value((num(get(P14_65293, NM(96), SITE(97773))) * 16.0))); });
(void)({ const Value t146717 = K_65289; ({ const Value t146718[] = {X_65296, Value((num(get(i_65290, NM(88), SITE(97774))) - 1.5)), ({ Obj* t146719 = object(3); copyInto(t146719, ({ const Value t146720 = K_65289; ({ const Value t146721[] = {get(i_65290, NM(86), SITE(97775))}; invoke(t146720, NM(330), SITE(97776), t146721, uint32_t(1)); }); })); t146719->put(NM(96), Value((-num(get(P14_65293, NM(96), SITE(97777)))))); t146719->put(NM(10), TX(614)); Value{t146719}; })}; invoke(t146717, NM(107), SITE(97778), t146718, uint32_t(3)); }); });
(void)({ const Value t146722[] = {K_65289, add(X_65296, Value(3.0)), Value((num(get(i_65290, NM(88), SITE(97779))) - 1.5)), Value(double(i32(num(get(i_65290, NM(86), SITE(97780)))) & i32(7.0)))}; call(G.scoot_2135, undefined, t146722, uint32_t(4)); });
}
}
return undefined;
}
// function 73247
Value w10639(const Call& c) { (void)c;   const Value K_65347 = c.fn->held_()[0]; const Value i_65348 = c.fn->held_()[1];  Value X_65366 = c[0]; 
return ({ const Value t146928 = get(K_65347, NM(63), SITE(97909)); ({ const Value t146929[] = {X_65366, get(i_65348, NM(88), SITE(97910))}; invoke(t146928, NM(6), SITE(97911), t146929, uint32_t(2)); }); });
}
// wins 74076
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_65855 = c[0]; Value P14_65856 = c[1]; Value a2_65857 = c[2]; Value w_65858 = c[3]; Value y_65859 = c[4]; Value n3_65860 = c[5]; Value h4_65861 = c[6]; Value r_65862 = c[7]; Value k0_65863 = c[8]; Value sh3_65864 = c[9]; Value arch4_65865 = c[10]; 
{ double e_65866 = 0.0;
for (; less(Value(e_65866), n3_65860, 0); (e_65866 = (e_65866 + 1.0))) {
{
Value x_65867 = add(a2_65857, Value(((num(w_65858) * (e_65866 + 0.5)) / num(n3_65860)))); Value q2_65868 = ({ const Value t148169[] = {add(k0_65863, Value(e_65866))}; call(r_65862, undefined, t148169, uint32_t(1)); });
if (truthy(arch4_65865)) {
(void)({ const Value t148170 = P14_65856; ({ const Value t148171[] = {listed({listed({Value((num(x_65867) - 0.42)), y_65859}), listed({Value((num(x_65867) - 0.42)), add(y_65859, Value((num(h4_65861) * 0.6)))}), listed({Value((num(x_65867) - 0.5)), add(y_65859, Value((num(h4_65861) * 0.95))), x_65867, add(y_65859, h4_65861)}), listed({add(x_65867, Value(0.5)), add(y_65859, Value((num(h4_65861) * 0.95))), add(x_65867, Value(0.42)), add(y_65859, Value((num(h4_65861) * 0.6)))}), listed({add(x_65867, Value(0.42)), y_65859})}), (less(q2_65868, Value(0.7), 0) ? ({ const Value t148172[] = {K_65855, q2_65868}; call(G.pane3_2077, undefined, t148172, uint32_t(2)); }) : sh3_65864)}; invoke(t148170, NM(461), SITE(98659), t148171, uint32_t(2)); }); });
} else {
(void)({ const Value t148173 = P14_65856; ({ const Value t148174[] = {Value((num(x_65867) - 0.42)), y_65859, Value(0.84), h4_65861, (less(q2_65868, Value(0.7), 0) ? ({ const Value t148175[] = {K_65855, q2_65868}; call(G.pane3_2077, undefined, t148175, uint32_t(2)); }) : sh3_65864)}; invoke(t148173, NM(212), SITE(98660), t148174, uint32_t(5)); }); });
}
if (truthy(({ const Value t148177 = ({ const bool t148176 = less(get(P14_65856, NM(200), SITE(98661)), Value(4.0), 1); !t148176 ? Value(t148176) : sh3_65864; }); !truthy(t148177) ? t148177 : Value(!truthy(arch4_65865)); }))) {
{
(void)({ const Value t148178 = P14_65856; ({ const Value t148179[] = {Value((num(x_65867) - 0.84)), y_65859, Value(0.4), h4_65861, sh3_65864}; invoke(t148178, NM(212), SITE(98662), t148179, uint32_t(5)); }); });
(void)({ const Value t148180 = P14_65856; ({ const Value t148181[] = {add(x_65867, Value(0.44)), y_65859, Value(0.4), h4_65861, sh3_65864}; invoke(t148180, NM(212), SITE(98663), t148181, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// cococlimb 75152
Value w10796(const Call& c) { Globals& G = *now_; (void)c;     Value K_66519 = c[0]; Value q2_66520 = c[1]; Value T4_66521 = c[2]; 
Value f3_66522 = get(T4_66521, NM(143), SITE(99909)); double H6_66523 = 11.0; Value P14_66524 = ({ const Value t150227[] = {K_66519, get(T4_66521, NM(0), SITE(99910)), get(T4_66521, NM(33), SITE(99911)), get(T4_66521, NM(200), SITE(99912)), get(T4_66521, NM(205), SITE(99913))}; call(G.pen5_2078, undefined, t150227, uint32_t(5)); }); const Value t150228 = K_66519; needObject(t150228); Value c2_66525 = get(t150228, NM(110), SITE(99914)); Value g_66526 = element(get(get(K_66519, NM(247), SITE(99915)), NM(2851), SITE(99916)), 2.0); double u_66527 = (0.46 + (0.38 * std::sin(({ double t150231 = (num(get(K_66519, NM(105), SITE(99917))) * 0.08); (t150231 + (6.0 * num(({ const Value t150229 = T4_66521; ({ const Value t150230[] = {Value(1.0)}; invoke(t150229, NM(108), SITE(99918), t150230, uint32_t(1)); }); })))); })))); double y_66528 = ((H6_66523 * 0.8) * u_66527); double s2_66529 = (0.1 * std::sin((num(get(K_66519, NM(105), SITE(99919))) * 1.5))); Value tr_66530 = ({ const Value t150232 = get(g_66526, NM(195), SITE(99920)); truthy(t150232) ? t150232 : null; }); double X_66531 = (truthy(tr_66530) ? (num(({ const Value t150233[] = {Value((num(({ Value t150236 = element(element(tr_66530, 0.0), 0.0); add(t150236, element(({ const Value t150234 = tr_66530; ({ const Value t150235[] = {Value((-1.0))}; invoke(t150234, NM(6), SITE(99921), t150235, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t150237 = element(element(tr_66530, double(i32((num(lengthOf(tr_66530, SITE(99922))) / 2.0)) | i32(0.0))), 0.0); add(t150237, element(element(tr_66530, (double(i32((num(lengthOf(tr_66530, SITE(99923))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_66527)}; call(G.mix_26, undefined, t150233, uint32_t(3)); })) * H6_66523) : 0.0);
(void)({ const Value t150238 = c2_66525; invoke(t150238, NM(141), SITE(99924), nullptr, uint32_t(0)); });
(void)({ const Value t150239 = K_66519; ({ const Value t150240[] = {c2_66525, g_66526, get(T4_66521, NM(0), SITE(99925)), get(T4_66521, NM(33), SITE(99926)), Value((H6_66523 * num(get(T4_66521, NM(200), SITE(99927)))))}; invoke(t150239, NM(250), SITE(99928), t150240, uint32_t(5)); }); });
(void)({ const Value t150242 = ({ const Value t150241[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_66522, undefined, t150241, uint32_t(1)); }); set(c2_66525, NM(49), t150242, SITE(99929)); t150242; });
(void)({ const Value t150243 = c2_66525; invoke(t150243, NM(143), SITE(99930), nullptr, uint32_t(0)); });
(void)({ const Value t150246 = ({ const Value t150244 = K_66519; ({ const Value t150245[] = {get(K_66519, NM(204), SITE(99931)), Value(0.5)}; invoke(t150244, NM(198), SITE(99932), t150245, uint32_t(2)); }); }); set(c2_66525, NM(140), t150246, SITE(99933)); t150246; });
(void)({ const Value t150247 = c2_66525; invoke(t150247, NM(145), SITE(99934), nullptr, uint32_t(0)); });
if (truthy(tr_66530)) {
{
(void)({ const Value t150248 = c2_66525; invoke(t150248, NM(141), SITE(99935), nullptr, uint32_t(0)); });
(void)({ const Value t150249 = K_66519; ({ const Value t150250[] = {c2_66525, tr_66530, get(T4_66521, NM(0), SITE(99936)), get(T4_66521, NM(33), SITE(99937)), Value((H6_66523 * num(get(T4_66521, NM(200), SITE(99938)))))}; invoke(t150249, NM(250), SITE(99939), t150250, uint32_t(5)); }); });
(void)({ const Value t150252 = ({ const Value t150251[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_66522, undefined, t150251, uint32_t(1)); }); set(c2_66525, NM(49), t150252, SITE(99940)); t150252; });
(void)({ const Value t150253 = c2_66525; invoke(t150253, NM(143), SITE(99941), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t150254 = P14_66524; ({ const Value t150255[] = {listed({listed({listed({Value((X_66531 + 0.2)), Value((y_66528 + 0.8))}), listed({Value((X_66531 + 0.44)), Value(((y_66528 + 0.4) + s2_66529))}), listed({Value((X_66531 + 0.16)), Value((y_66528 + s2_66529))})}), listed({listed({Value((X_66531 + 0.3)), Value((y_66528 + 1.3))}), listed({Value((X_66531 + 0.1)), Value(((y_66528 + 1.6) + s2_66529))})})}), ({ const Value t150256[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_66522, undefined, t150256, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_66521, NM(200), SITE(99942))))))}; invoke(t150254, NM(213), SITE(99943), t150255, uint32_t(3)); }); });
(void)({ const Value t150257 = P14_66524; ({ const Value t150258[] = {listed({listed({Value((X_66531 + 0.16)), Value((y_66528 + 0.8))}), listed({Value((X_66531 + 0.2)), Value((y_66528 + 1.4))}), listed({Value((X_66531 + 0.46)), Value((y_66528 + 1.4))}), listed({Value((X_66531 + 0.42)), Value((y_66528 + 0.8))})}), ({ const Value t150259[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_66522, undefined, t150259, uint32_t(1)); })}; invoke(t150257, NM(211), SITE(99944), t150258, uint32_t(2)); }); });
(void)({ const Value t150260 = P14_66524; ({ const Value t150261[] = {Value((X_66531 + 0.3)), Value((y_66528 + 1.56)), Value(0.12), ({ const Value t150262[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_66522, undefined, t150262, uint32_t(1)); })}; invoke(t150260, NM(215), SITE(99945), t150261, uint32_t(4)); }); });
{ double e_66532 = 0.0;
for (; (e_66532 < 4.0); (e_66532 = (e_66532 + 1.0))) {
(void)({ const Value t150264 = P14_66524; ({ const Value t150265[] = {Value((1.6 + (e_66532 * 0.36))), Value(0.17), Value(0.17), ({ const Value t150266[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_66522, undefined, t150266, uint32_t(1)); })}; invoke(t150264, NM(215), SITE(99946), t150265, uint32_t(4)); }); });
} }
(void)({ const Value t150267 = K_66519; ({ const Value t150268[] = {add(get(q2_66520, NM(64), SITE(99947)), Value(3.6)), get(q2_66520, NM(88), SITE(99948)), ({ Obj* t150269 = object(2); copyInto(t150269, ({ const Value t150270 = K_66519; ({ const Value t150271[] = {get(q2_66520, NM(92), SITE(99949))}; invoke(t150270, NM(330), SITE(99950), t150271, uint32_t(1)); }); })); t150269->put(NM(96), Value((-1.0))); Value{t150269}; })}; invoke(t150267, NM(107), SITE(99951), t150268, uint32_t(3)); }); });
return undefined;
}
// armadillo 79838
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_68329 = c[0]; Value q2_68330 = c[1]; Value T4_68331 = c[2]; 
const Value t154989 = listOf(({ const Value t154985[] = {({ Value t154988 = get(K_68329, NM(105), SITE(102710)); add(t154988, Value((num(({ const Value t154986 = T4_68331; ({ const Value t154987[] = {Value(2.0)}; invoke(t154986, NM(108), SITE(102711), t154987, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2348, undefined, t154985, uint32_t(3)); })); Value at14_68332 = element(t154989, 0.0); Value dir_68333 = element(t154989, 1.0); Value P14_68334 = ({ const Value t154990[] = {K_68329, ({ Value t154991 = get(T4_68331, NM(0), SITE(102712)); add(t154991, Value((num(at14_68332) * num(get(T4_68331, NM(200), SITE(102713)))))); }), get(T4_68331, NM(33), SITE(102714)), get(T4_68331, NM(200), SITE(102715)), get(T4_68331, NM(205), SITE(102716)), dir_68333}; call(G.pen5_2078, undefined, t154990, uint32_t(6)); });
Value g_68335 = ({ const Value t154992 = T4_68331; ({ const Value t154993[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t154992, NM(143), SITE(102717), t154993, uint32_t(1)); }); }); double s2_68336 = (0.05 * std::sin((num(get(K_68329, NM(105), SITE(102718))) * 7.0)));
for (Walk t154994(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t154994.next();) { const Value t154995 = listOf(t154994.now()); Value a2_68337 = element(t154995, 0.0); Value e_68338 = element(t154995, 1.0);
(void)({ const Value t154996 = P14_68334; ({ const Value t154997[] = {listed({listed({listed({a2_68337, Value(0.12)}), listed({add(a2_68337, Value((s2_68336 * num(e_68338)))), Value(0.01)})})}), g_68335, Value(Jmax(1.2, (0.05 * num(get(T4_68331, NM(200), SITE(102719))))))}; invoke(t154996, NM(213), SITE(102720), t154997, uint32_t(3)); }); });
}
(void)({ const Value t154998 = P14_68334; ({ const Value t154999[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_68335, Value(Jmax(1.0, (0.035 * num(get(T4_68331, NM(200), SITE(102721))))))}; invoke(t154998, NM(213), SITE(102722), t154999, uint32_t(3)); }); });
(void)({ const Value t155000 = P14_68334; ({ const Value t155001[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_68335}; invoke(t155000, NM(211), SITE(102723), t155001, uint32_t(2)); }); });
(void)({ const Value t155002 = P14_68334; ({ const Value t155003[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_68335}; invoke(t155002, NM(461), SITE(102724), t155003, uint32_t(2)); }); });
(void)({ const Value t155004 = P14_68334; ({ const Value t155005[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t155006 = K_68329; ({ const Value t155007[] = {G.BLACK14_2306, Value(0.4)}; invoke(t155006, NM(198), SITE(102725), t155007, uint32_t(2)); }); }), Value(0.8)}; invoke(t155004, NM(213), SITE(102726), t155005, uint32_t(3)); }); });
return undefined;
}
// r 80149
Value f11180(Value n3_68425, Value i_68415) { Globals& G = *now_; 
return ({ const Value t155305[] = {get(i_68415, NM(86), SITE(102947)), n3_68425}; call(G.hash_29, undefined, t155305, uint32_t(2)); });
}
Value w11180(const Call& c) { (void)c; const Value i_68415 = c.fn->held_()[0]; return Value(f11180(c[0], i_68415)); }
// function 81147
Value w11236(const Call& c) { (void)c;     Value __68756 = c[0]; Value e_68757 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_68757) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_68757) * 1.46))), Value(5.7)})});
}
// x 82236
double f11344(double u2_69533, double d_69528) { 
return (u2_69533 * d_69528);
}
// step2 84284
Value w11526(const Call& c) { (void)c;     Value q2_70173 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_70173)) / std::log(1.22)) - 0.02))));
}
// nameAt 84660
Value w11572(const Call& c) { Globals& G = *now_; (void)c;     Value l_70430 = c[0]; Value n3_70431 = c[1]; 
double b_70432 = std::floor((num(n3_70431) / 22.0)); double p_70433 = (num(n3_70431) - (b_70432 * 22.0)); double u_70434 = ((p_70433 < 11.0) ? 0.0 : 1.0); double at14_70435 = (1.0 + std::floor((10.0 * num(({ const Value t160380[] = {Value(7910.0), Value(b_70432), Value(u_70434)}; call(G.hash_29, undefined, t160380, uint32_t(3)); }))))); double off3_70436 = std::floor((11.0 * num(({ const Value t160381[] = {Value(7911.0), Value(b_70432), Value(u_70434)}; call(G.hash_29, undefined, t160381, uint32_t(3)); }))));
return element(l_70430, ((u_70434 * 11.0) + Jmod((((p_70433 - (u_70434 * 11.0)) * at14_70435) + off3_70436), 11.0)));
}
// function 86253
Value w11711(const Call& c) { (void)c;   const Value K_70954 = c.fn->held_()[0]; const Value U2_70956 = c.fn->held_()[1];  Value q2_70960 = c[0]; 
return ({ const Value t161591 = K_70954; ({ const Value t161592[] = {({ const Value t161593 = U2_70956; ({ const Value t161594[] = {q2_70960}; invoke(t161593, NM(614), SITE(106459), t161594, uint32_t(1)); }); })}; invoke(t161591, NM(198), SITE(106460), t161592, uint32_t(1)); }); });
}
// soft5 87606
Value w11738(const Call& c) { (void)c;     Value K_71026 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_71026, NM(154), SITE(106537)), NM(189), SITE(106538))))));
}
// gauge 87662
Value w11752(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71069 = c[0]; 
(void)({ const Value t161779[] = {B12_71069, G.HULL2_2659, G.DADO_2660}; call(G.base5_2658, undefined, t161779, uint32_t(3)); });
(void)({ const Value t161780 = B12_71069; ({ const Value t161781[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t161780, NM(215), SITE(106582), t161781, uint32_t(5)); }); });
(void)({ const Value t161782 = B12_71069; ({ const Value t161783[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t161782, NM(215), SITE(106583), t161783, uint32_t(4)); }); });
Value c2_71070 = get(B12_71069, NM(110), SITE(106584));
{ double i_71071 = 0.0;
for (; (i_71071 <= 40.0); (i_71071 = (i_71071 + 1.0))) {
{
double a2_71072 = (M_PI * (1.25 - ((1.5 * i_71071) / 40.0))); double r_71073 = (truthy(Jmod(i_71071, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t161785 = B12_71069; ({ const Value t161786[] = {listed({listed({Value(((-1.6) + (std::cos(a2_71072) * r_71073))), Value((3.2 + (std::sin(a2_71072) * r_71073)))}), listed({Value(((-1.6) + (std::cos(a2_71072) * 1.36))), Value((3.2 + (std::sin(a2_71072) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_71071, 5.0)) ? 0.03 : 0.06))}; invoke(t161785, NM(204), SITE(106585), t161786, uint32_t(3)); }); });
}
} }
(void)({ const Value t161787 = c2_71070; invoke(t161787, NM(141), SITE(106586), nullptr, uint32_t(0)); });
(void)({ const Value t161788 = c2_71070; ({ const Value t161789[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t161788, NM(158), SITE(106587), t161789, uint32_t(5)); }); });
(void)({ const Value t161792 = ({ const Value t161790 = B12_71069; ({ const Value t161791[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t161790, NM(529), SITE(106588), t161791, uint32_t(1)); }); }); set(c2_71070, NM(140), t161792, SITE(106589)); t161792; });
(void)({ const double t161793 = 0.12; set(c2_71070, NM(144), Value(t161793), SITE(106590)); t161793; });
(void)({ const Value t161794 = c2_71070; invoke(t161794, NM(145), SITE(106591), nullptr, uint32_t(0)); });
(void)({ const Value t161795 = B12_71069; ({ const Value t161796[] = {TX(8028), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t161795, NM(60), SITE(106592), t161796, uint32_t(5)); }); });
for (Walk t161797(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(8029)}), listed({Value(20.0), TX(8030)}), listed({Value(30.0), TX(8031)}), listed({Value(40.0), TX(8032)})})); t161797.next();) { const Value t161798 = listOf(t161797.now()); Value i_71074 = element(t161798, 0.0); Value t_71075 = element(t161798, 1.0);
{
double a2_71076 = (M_PI * (1.25 - ((1.5 * num(i_71074)) / 40.0)));
(void)({ const Value t161799 = B12_71069; ({ const Value t161800[] = {t_71075, Value(((-1.6) + (std::cos(a2_71076) * 0.9))), Value((3.12 + (std::sin(a2_71076) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t161799, NM(60), SITE(106593), t161800, uint32_t(6)); }); });
}
}
(void)({ const Value t161801 = B12_71069; ({ const Value t161802[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t161801, NM(204), SITE(106594), t161802, uint32_t(3)); }); });
(void)({ const Value t161803 = B12_71069; ({ const Value t161804[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t161803, NM(212), SITE(106595), t161804, uint32_t(6)); }); });
for (Walk t161805(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t161805.next();) { const Value t161806 = listOf(t161805.now()); Value x_71077 = element(t161806, 0.0); Value y_71078 = element(t161806, 1.0);
(void)({ const Value t161807 = B12_71069; ({ const Value t161808[] = {x_71077, y_71078, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t161807, NM(215), SITE(106596), t161808, uint32_t(5)); }); });
}
{ double e_71079 = 0.0;
for (; (e_71079 < 5.0); (e_71079 = (e_71079 + 1.0))) {
(void)({ const Value t161810 = B12_71069; ({ const Value t161811[] = {Value((1.95 + (e_71079 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t161812 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t161812, Jmod(e_71079, 3.0)); })}; invoke(t161810, NM(212), SITE(106597), t161811, uint32_t(5)); }); });
} }
(void)({ const Value t161813 = B12_71069; ({ const Value t161814[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t161813, NM(212), SITE(106598), t161814, uint32_t(5)); }); });
(void)({ const Value t161815[] = {B12_71069, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2661, undefined, t161815, uint32_t(4)); });
(void)({ const Value t161816[] = {B12_71069, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2657, undefined, t161816, uint32_t(2)); });
return undefined;
}
// shell5 88381
Value f11796(Value x_71281, double w_71282, double H6_71283, Value c2_71272, Value P14_71270, Value wall4_71275, Value mat5_71271) { 
(void)({ const Value t162284 = c2_71272; invoke(t162284, NM(54), SITE(106838), nullptr, uint32_t(0)); });
(void)({ const Value t162285 = c2_71272; invoke(t162285, NM(141), SITE(106839), nullptr, uint32_t(0)); });
(void)({ const Value t162286 = c2_71272; ({ const Value t162287[] = {({ const Value t162288 = P14_71270; ({ const Value t162289[] = {Value(((num(x_71281) - w_71282) - 1.0))}; invoke(t162288, NM(90), SITE(106840), t162289, uint32_t(1)); }); }), ({ const Value t162290 = P14_71270; ({ const Value t162291[] = {Value(H6_71283)}; invoke(t162290, NM(207), SITE(106841), t162291, uint32_t(1)); }); }), Value((((2.0 * w_71282) + 2.0) * num(get(P14_71270, NM(200), SITE(106842))))), Value(((H6_71283 * num(get(P14_71270, NM(200), SITE(106843)))) + 2.0))}; invoke(t162286, NM(235), SITE(106844), t162287, uint32_t(4)); }); });
(void)({ const Value t162292 = c2_71272; invoke(t162292, NM(262), SITE(106845), nullptr, uint32_t(0)); });
(void)({ const Value t162293 = P14_71270; ({ const Value t162294[] = {listed({listed({Value((num(x_71281) - w_71282)), Value(0.0)}), listed({Value((num(x_71281) - w_71282)), Value(4.6), Value((num(x_71281) - (w_71282 * 0.5))), Value(6.2)}), listed({x_71281, Value(7.2), add(x_71281, Value((w_71282 * 0.5))), Value(6.2)}), listed({add(x_71281, Value(w_71282)), Value(4.6), add(x_71281, Value(w_71282)), Value(0.0)})}), wall4_71275}; invoke(t162293, NM(461), SITE(106846), t162294, uint32_t(2)); }); });
(void)({ const Value t162295 = c2_71272; const Value t162297 = get(t162295, NM(163), SITE(106847)); const double t162298 = (num(t162297) * 0.4); set(t162295, NM(163), Value(t162298), SITE(106848)); t162298; });
(void)({ const Value t162299 = P14_71270; ({ const Value t162300[] = {({ const Value t162301 = global(NM(136), SITE(106849)); ({ const Value t162302[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w11797, "", 2, {x_71281, Value(w_71282)}, 2))}; invoke(t162301, NM(80), SITE(106850), t162302, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t162299, NM(213), SITE(106851), t162300, uint32_t(3)); }); });
(void)({ const Value t162303 = c2_71272; const Value t162305 = get(t162303, NM(163), SITE(106852)); const double t162306 = (num(t162305) / 0.4); set(t162303, NM(163), Value(t162306), SITE(106853)); t162306; });
(void)({ const Value t162307 = c2_71272; invoke(t162307, NM(61), SITE(106854), nullptr, uint32_t(0)); });
if ((H6_71283 < 6.4)) {
(void)({ const Value t162308 = P14_71270; ({ const Value t162309[] = {listed({listed({listed({Value((num(x_71281) - (w_71282 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_71283 / 7.4), 2.0))))))), Value(H6_71283)}), listed({add(x_71281, Value((w_71282 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_71283 / 7.4), 2.0))))))), Value(H6_71283)})})}), ({ const Value t162310[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_71271, undefined, t162310, uint32_t(1)); }), Value(1.6)}; invoke(t162308, NM(213), SITE(106855), t162309, uint32_t(3)); }); });
}
return undefined;
}
// add5 88690
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value name_71439 = c[0]; Value q2_71440 = c[1]; Value can5_71441 = c[2]; 
for (Walk t162835(listed({TX(562), TX(6177), TX(1346), TX(6178), TX(2196), TX(6179), TX(6180)})); t162835.next();) { Value k_71442 = t162835.now();
if (equal(Value(kindOf(element(q2_71440, k_71442))), TX(88))) {
(void)({ const Value t162837 = ({ const Value t162836[] = {element(q2_71440, k_71442)}; call(G.P23_1717, undefined, t162836, uint32_t(1)); }); put(q2_71440, k_71442, t162837); t162837; });
}
}
(void)({ const Value t162839 = G.CARS_600; const Value t162840 = name_71439; Value t162838 = element(t162839, t162840); if (!truthy(t162838)) { t162838 = q2_71440; put(t162839, t162840, t162838); } t162838; });
(void)({ const Value t162842 = G.CAN_632; const Value t162843 = name_71439; Value t162841 = element(t162842, t162843); if (!truthy(t162841)) { t162841 = can5_71441; put(t162842, t162843, t162841); } t162841; });
return undefined;
}
// room4 89242
Value w11850(const Call& c) { (void)c;     Value c2_71668 = c[0]; Value x_71669 = c[1]; 
Value s2_71670 = add(get(c2_71668, NM(78), SITE(107548)), x_71669); Value t_71671 = get(c2_71668, NM(1271), SITE(107549)); Value d_71672 = get(c2_71668, NM(823), SITE(107550));
if (truthy(({ Value t163532; t163532 = ({ const Value t163535 = ({ const Value t163534 = ({ const Value t163533 = t_71671; truthy(t163533) ? t163533 : d_71672; }); if (t163534.none()) goto L163531; get(t163534, NM(2864), SITE(107551)); }); ({ const Value t163536[] = {Value(function(w11851, "", 1, {s2_71670}, 2))}; invoke(t163535, NM(8), SITE(107552), t163536, uint32_t(1)); }); }); L163531: t163532; }))) {
return Value(false);
}
if (truthy(({ const Value t163538 = ({ const Value t163537 = t_71671; !truthy(t163537) ? t163537 : Value(less(s2_71670, Value((num(get(t_71671, NM(64), SITE(107553))) - 300.0)), 1)); }); !truthy(t163538) ? t163538 : Value(less(s2_71670, add(get(t_71671, NM(65), SITE(107554)), Value(300.0)), 0)); }))) {
return ({ const Value t163539 = get(t_71671, NM(1315), SITE(107555)); ({ const Value t163540[] = {Value(function(w11852, "", 1, {s2_71670}, 2))}; invoke(t163539, NM(8), SITE(107556), t163540, uint32_t(1)); }); });
}
if (truthy(({ const Value t163542 = ({ const Value t163541 = d_71672; !truthy(t163541) ? t163541 : Value(less(s2_71670, Value((num(get(d_71672, NM(64), SITE(107557))) - 300.0)), 1)); }); !truthy(t163542) ? t163542 : Value(less(s2_71670, add(get(d_71672, NM(65), SITE(107558)), Value(300.0)), 0)); }))) {
return Value((({ double t163543 = (num(s2_71670) - 190.0); less(Value(t163543), get(d_71672, NM(64), SITE(107559)), 1); }) && ({ Value t163544 = add(s2_71670, Value(190.0)); less(t163544, get(d_71672, NM(65), SITE(107560)), 0); })));
}
return Value(true);
}
// function 89833
Value w11893(const Call& c) { (void)c;   const Value A3_71879 = c.fn->held_()[0]; const Value B12_71880 = c.fn->held_()[1];  Value __71885 = c[0]; Value e_71886 = c[1]; 
return f11892(Value((num(e_71886) / 16.0)), A3_71879, B12_71880);
}
// span4 90508
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value d_72169 = c[0]; Value a2_72170 = c[1]; Value b_72171 = c[2]; Value c2_72172 = c[3]; Value e_72173 = c[4]; 
return Value(({ Value t164727 = ({ const Value t164725[] = {d_72169, a2_72170, b_72171}; call(G.ease_28, undefined, t164725, uint32_t(3)); }); (num(t164727) * (1.0 - num(({ const Value t164726[] = {d_72169, c2_72172, e_72173}; call(G.ease_28, undefined, t164726, uint32_t(3)); })))); }));
}
// ume 90511
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value d_72175 = c[0]; 
return ({ const Value t164729[] = {d_72175, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2793, undefined, t164729, uint32_t(5)); });
}
// side3 91367
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_72645 = c[0]; Value P14_72646 = c[1]; Value X_72647 = c[2]; Value a2_72648 = c[3]; Value w_72649 = c[4]; Value top2_72650 = c[5]; Value Z6_72651 = c[6]; Value D9_72652 = c[7]; Value col_72653 = c[8]; Value t165549 = c[9]; if (t165549.undef()) t165549 = Value(0.0); Value y02_72654 = t165549; 
if (!equal(get(G.NOTE_2861, NM(968), SITE(108645)), K_72645)) {
(void)(G.NOTE_2861 = made(SHAPE(1805), {K_72645, get(K_72645, NM(101), SITE(108646)), Value(array())}));
}
if ((!truthy(y02_72654) && less(top2_72650, Value(6.0), 1))) {
(void)({ const Value t165550 = get(G.NOTE_2861, NM(168), SITE(108647)); ({ const Value t165551[] = {listed({add(X_72647, a2_72648), w_72649, top2_72650, Z6_72651})}; invoke(t165550, NM(5), SITE(108648), t165551, uint32_t(1)); }); });
}
const Value t165552 = K_72645; needObject(t165552); Value c2_72655 = get(t165552, NM(110), SITE(108649)); Value mid6_72656 = get(K_72645, NM(64), SITE(108650)); Value l_72657 = (less(add(add(X_72647, a2_72648), w_72649), mid6_72656, 0) ? add(a2_72648, w_72649) : (less(add(X_72647, a2_72648), mid6_72656, 1) ? a2_72648 : null));
if (equal(l_72657, null)) {
return undefined;
}
Value x12_72658 = ({ const Value t165553 = P14_72646; ({ const Value t165554[] = {l_72657}; invoke(t165553, NM(90), SITE(108651), t165554, uint32_t(1)); }); }); Value x2_72659 = ({ const Value t165555 = K_72645; ({ const Value t165556[] = {add(X_72647, l_72657), add(Z6_72651, D9_72652)}; invoke(t165555, NM(268), SITE(108652), t165556, uint32_t(2)); }); }); double k_72660 = ({ Value t165558 = add(Z6_72651, get(K_72645, NM(257), SITE(108653))); (num(t165558) / num(({ Value t165557 = add(Z6_72651, D9_72652); add(t165557, get(K_72645, NM(257), SITE(108654))); }))); }); Value hz_72661 = get(K_72645, NM(587), SITE(108655)); const Value t165559 = listOf(f12040(top2_72650, P14_72646, hz_72661, k_72660)); Value t1_72663 = element(t165559, 0.0); Value t2_72664 = element(t165559, 1.0); const Value t165560 = listOf(f12040(y02_72654, P14_72646, hz_72661, k_72660)); Value b1_72665 = element(t165560, 0.0); Value b2_72666 = element(t165560, 1.0);
if ((std::fabs((num(x2_72659) - num(x12_72658))) < 0.8)) {
return undefined;
}
(void)({ const Value t165561 = c2_72655; invoke(t165561, NM(141), SITE(108656), nullptr, uint32_t(0)); });
(void)({ const Value t165562 = c2_72655; ({ const Value t165563[] = {x12_72658, t1_72663}; invoke(t165562, NM(148), SITE(108657), t165563, uint32_t(2)); }); });
(void)({ const Value t165564 = c2_72655; ({ const Value t165565[] = {x2_72659, t2_72664}; invoke(t165564, NM(147), SITE(108658), t165565, uint32_t(2)); }); });
(void)({ const Value t165566 = c2_72655; ({ const Value t165567[] = {x2_72659, b2_72666}; invoke(t165566, NM(147), SITE(108659), t165567, uint32_t(2)); }); });
(void)({ const Value t165568 = c2_72655; ({ const Value t165569[] = {x12_72658, b1_72665}; invoke(t165568, NM(147), SITE(108660), t165569, uint32_t(2)); }); });
(void)({ const Value t165570 = c2_72655; invoke(t165570, NM(146), SITE(108661), nullptr, uint32_t(0)); });
(void)({ const Value t165571 = col_72653; set(c2_72655, NM(49), t165571, SITE(108662)); t165571; });
(void)({ const Value t165572 = c2_72655; invoke(t165572, NM(143), SITE(108663), nullptr, uint32_t(0)); });
return undefined;
}
// function 92779
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const Value l_72902 = c.fn->held_()[0]; const Value K_72901 = c.fn->held_()[1];  Value X_72903 = c[0]; 
return ({ const Value t165894 = l_72902; ({ const Value t165895[] = {({ Value t165897; t165897 = ({ const Value t165899 = ({ const Value t165898[] = {K_72901, X_72903}; call(G.lookAt2_2858, undefined, t165898, uint32_t(2)); }); if (t165899.none()) goto L165896; get(t165899, NM(70), SITE(108802)); }); L165896: t165897; })}; invoke(t165894, NM(249), SITE(108803), t165895, uint32_t(1)); }); });
}
// sawmill 93853
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_73250 = c[0]; Value i_73251 = c[1]; Value T4_73252 = c[2]; 
Value P14_73253 = ({ const Value t166796[] = {K_73250, T4_73252}; call(G.at6_2906, undefined, t166796, uint32_t(2)); }); Value f3_73254 = ({ const Value t166797[] = {K_73250}; call(G.near6_2075, undefined, t166797, uint32_t(1)); }); Value s2_73255 = get(i_73251, NM(86), SITE(109274));
(void)({ const Value t166798 = P14_73253; ({ const Value t166799[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t166800[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_73254, undefined, t166800, uint32_t(1)); })}; invoke(t166798, NM(212), SITE(109275), t166799, uint32_t(5)); }); });
(void)({ const Value t166801 = P14_73253; ({ const Value t166802[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t166803[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_73254, undefined, t166803, uint32_t(1)); })}; invoke(t166801, NM(212), SITE(109276), t166802, uint32_t(5)); }); });
(void)({ const Value t166804 = P14_73253; ({ const Value t166805[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t166806[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_73254, undefined, t166806, uint32_t(1)); })}; invoke(t166804, NM(211), SITE(109277), t166805, uint32_t(2)); }); });
{ double j_73256 = 0.0;
for (; (j_73256 < 3.0); (j_73256 = (j_73256 + 1.0))) {
{
double a2_73257 = ((-26.0) + (j_73256 * 5.2));
{ double y_73258 = 0.0;
for (; (y_73258 < 4.0); (y_73258 = (y_73258 + 1.0))) {
{ double e_73259 = 0.0;
for (; ({ double t166810 = e_73259; (t166810 < (5.0 - y_73258)); }); (e_73259 = (e_73259 + 1.0))) {
(void)({ const Value t166811 = P14_73253; ({ const Value t166812[] = {Value(({ double t166813 = (a2_73257 + (e_73259 * 0.92)); (t166813 + (y_73258 * 0.46)); })), Value((0.46 + (y_73258 * 0.8))), Value(0.45), ({ const Value t166814[] = {({ const Value t166815 = K_73250; ({ const Value t166816[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t166817[] = {s2_73255, Value(j_73256), Value(({ double t166818 = (y_73258 * 5.0); (t166818 + e_73259); }))}; call(G.hash_29, undefined, t166817, uint32_t(3)); })}; invoke(t166815, NM(199), SITE(109278), t166816, uint32_t(3)); }); })}; call(f3_73254, undefined, t166814, uint32_t(1)); })}; invoke(t166811, NM(215), SITE(109279), t166812, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_73260 = 0.0;
for (; (e_73260 < 4.0); (e_73260 = (e_73260 + 1.0))) {
{
double a2_73261 = (14.5 + (e_73260 * 3.4));
(void)({ const Value t166820 = P14_73253; ({ const Value t166821[] = {Value(a2_73261), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t166822 = T4_73252; ({ const Value t166823[] = {Value(e_73260)}; invoke(t166822, NM(108), SITE(109280), t166823, uint32_t(1)); }); })), ({ const Value t166824[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_73254, undefined, t166824, uint32_t(1)); })}; invoke(t166820, NM(212), SITE(109281), t166821, uint32_t(5)); }); });
(void)({ const Value t166825 = P14_73253; ({ const Value t166826[] = {({ const Value t166827 = global(NM(136), SITE(109282)); ({ const Value t166828[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w12136, "", 2, {Value(a2_73261)}, 2))}; invoke(t166827, NM(80), SITE(109283), t166828, uint32_t(2)); }); }), ({ const Value t166829[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_73254, undefined, t166829, uint32_t(1)); }), Value(0.8)}; invoke(t166825, NM(213), SITE(109284), t166826, uint32_t(3)); }); });
}
} }
(void)({ const Value t166830[] = {K_73250, add(get(i_73251, NM(64), SITE(109285)), Value(4.0)), Value((num(get(i_73251, NM(88), SITE(109286))) - 3.0)), TX(2330), Value(1.0), s2_73255}; call(G.park3_2909, undefined, t166830, uint32_t(6)); });
(void)({ const Value t166831[] = {K_73250, P14_73253, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_73255}; call(G.steam_2850, undefined, t166831, uint32_t(8)); });
return undefined;
}
// waterwheel 94155
Value w12159(const Call& c) { Globals& G = *now_; (void)c;     Value K_73467 = c[0]; Value i_73468 = c[1]; Value T4_73469 = c[2]; 
Value P14_73470 = ({ const Value t167500[] = {K_73467, T4_73469}; call(G.at6_2906, undefined, t167500, uint32_t(2)); }); Value f3_73471 = ({ const Value t167501[] = {K_73467}; call(G.near6_2075, undefined, t167501, uint32_t(1)); }); const Value t167502 = K_73467; needObject(t167502); Value c2_73472 = get(t167502, NM(110), SITE(109633)); Value a2_73473 = ({ const Value t167503 = K_73467; ({ const Value t167504[] = {add(TX(7505), ({ const Value t167505[] = {get(i_73468, NM(86), SITE(109634)), Value(9.0)}; call(G.mod2_2855, undefined, t167505, uint32_t(2)); })), Value(0.5)}; invoke(t167503, NM(341), SITE(109635), t167504, uint32_t(2)); }); }); double R3_73474 = 2.6;
(void)({ const Value t167506 = P14_73470; ({ const Value t167507[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t167508[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_73471, undefined, t167508, uint32_t(1)); })}; invoke(t167506, NM(212), SITE(109636), t167507, uint32_t(5)); }); });
(void)({ const Value t167509 = P14_73470; ({ const Value t167510[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t167511[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_73471, undefined, t167511, uint32_t(1)); })}; invoke(t167509, NM(212), SITE(109637), t167510, uint32_t(5)); }); });
(void)({ const Value t167512[] = {K_73467, P14_73470, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t167513[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_73471, undefined, t167513, uint32_t(1)); }), get(i_73468, NM(86), SITE(109638))}; call(G.lattice2_2899, undefined, t167512, uint32_t(8)); });
(void)({ const Value t167514[] = {K_73467, P14_73470, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t167515[] = {G.THATCH2_2921}; call(f3_73471, undefined, t167515, uint32_t(1)); }), made(SHAPE(1813), {Value(0.9), Value(1.0)})}; call(G.roof2_2810, undefined, t167514, uint32_t(8)); });
(void)({ const Value t167516 = P14_73470; ({ const Value t167517[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t167518[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_73471, undefined, t167518, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_73470, NM(200), SITE(109639))))))}; invoke(t167516, NM(213), SITE(109640), t167517, uint32_t(3)); }); });
(void)({ const Value t167520 = ({ const Value t167519[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_73471, undefined, t167519, uint32_t(1)); }); set(c2_73472, NM(140), t167520, SITE(109641)); t167520; });
(void)({ const double t167521 = Jmax(1.4, (0.26 * num(get(P14_73470, NM(200), SITE(109642))))); set(c2_73472, NM(144), Value(t167521), SITE(109643)); t167521; });
(void)({ const Value t167522 = c2_73472; invoke(t167522, NM(141), SITE(109644), nullptr, uint32_t(0)); });
(void)({ const Value t167523 = c2_73472; ({ const Value t167524[] = {({ const Value t167525 = P14_73470; ({ const Value t167526[] = {Value(2.8)}; invoke(t167525, NM(90), SITE(109645), t167526, uint32_t(1)); }); }), ({ const Value t167527 = P14_73470; ({ const Value t167528[] = {Value(2.5)}; invoke(t167527, NM(207), SITE(109646), t167528, uint32_t(1)); }); }), Value((R3_73474 * num(get(P14_73470, NM(200), SITE(109647))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t167523, NM(158), SITE(109648), t167524, uint32_t(5)); }); });
(void)({ const Value t167529 = c2_73472; ({ const Value t167530[] = {({ const Value t167531 = P14_73470; ({ const Value t167532[] = {Value((2.8 + (R3_73474 * 0.8)))}; invoke(t167531, NM(90), SITE(109649), t167532, uint32_t(1)); }); }), ({ const Value t167533 = P14_73470; ({ const Value t167534[] = {Value(2.5)}; invoke(t167533, NM(207), SITE(109650), t167534, uint32_t(1)); }); })}; invoke(t167529, NM(148), SITE(109651), t167530, uint32_t(2)); }); });
(void)({ const Value t167535 = c2_73472; ({ const Value t167536[] = {({ const Value t167537 = P14_73470; ({ const Value t167538[] = {Value(2.8)}; invoke(t167537, NM(90), SITE(109652), t167538, uint32_t(1)); }); }), ({ const Value t167539 = P14_73470; ({ const Value t167540[] = {Value(2.5)}; invoke(t167539, NM(207), SITE(109653), t167540, uint32_t(1)); }); }), Value(((R3_73474 * 0.8) * num(get(P14_73470, NM(200), SITE(109654))))), Value(0.0), Value(G.TAU52_2780)}; invoke(t167535, NM(158), SITE(109655), t167536, uint32_t(5)); }); });
(void)({ const Value t167541 = c2_73472; invoke(t167541, NM(145), SITE(109656), nullptr, uint32_t(0)); });
(void)({ const Value t167542 = P14_73470; ({ const Value t167543[] = {({ const Value t167544 = global(NM(136), SITE(109657)); ({ const Value t167545[] = {made(SHAPE(10), {Value(10.0)}), Value(function(w12160, "", 2, {a2_73473, Value(R3_73474)}, 2))}; invoke(t167544, NM(80), SITE(109658), t167545, uint32_t(2)); }); }), ({ const Value t167546[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_73471, undefined, t167546, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_73470, NM(200), SITE(109659))))))}; invoke(t167542, NM(213), SITE(109660), t167543, uint32_t(3)); }); });
{
Value wet6_73477 = ({ const Value t167547 = K_73467; ({ const Value t167548[] = {({ const Value t167549 = get(K_73467, NM(154), SITE(109661)); ({ const Value t167550[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t167549, NM(237), SITE(109662), t167550, uint32_t(1)); }); }), Value(0.62)}; invoke(t167547, NM(198), SITE(109663), t167548, uint32_t(2)); }); }); Value l_73478 = Value(array());
{ double e_73479 = 0.0;
for (; (e_73479 < 14.0); (e_73479 = (e_73479 + 1.0))) {
{
Value u_73480 = ({ Value t167552 = get(K_73467, NM(105), SITE(109664)); double t167553 = e_73479; f47(t167552, 0.5, t167553, Value(14.0), get(i_73468, NM(86), SITE(109665))); }); double g_73481 = ((-1.25) + (2.5 * num(u_73480))); double r_73482 = (R3_73474 * (1.06 + (0.1 * num(({ const Value t167554[] = {Value(e_73479), Value(3.0)}; call(G.hash_29, undefined, t167554, uint32_t(2)); }))))); double x_73483 = (2.8 + (std::cos(g_73481) * r_73482)); double y_73484 = Jmax(0.2, (2.5 - (std::sin(g_73481) * r_73482)));
(void)({ const Value t167555 = l_73478; ({ const Value t167556[] = {listed({listed({Value(x_73483), Value(y_73484)}), listed({Value((x_73483 + 0.02)), Value(Jmax(0.1, (y_73484 - 0.34)))})})}; invoke(t167555, NM(5), SITE(109666), t167556, uint32_t(1)); }); });
}
} }
(void)({ const Value t167557 = P14_73470; ({ const Value t167558[] = {l_73478, wet6_73477, Value(Jmax(1.0, (0.07 * num(get(P14_73470, NM(200), SITE(109667))))))}; invoke(t167557, NM(213), SITE(109668), t167558, uint32_t(3)); }); });
(void)({ const Value t167559 = P14_73470; ({ const Value t167560[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet6_73477}; invoke(t167559, NM(461), SITE(109669), t167560, uint32_t(3)); }); });
(void)({ const Value t167561 = P14_73470; ({ const Value t167562[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t167563[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_73471, undefined, t167563, uint32_t(1)); }), Value(1.3)}; invoke(t167561, NM(213), SITE(109670), t167562, uint32_t(3)); }); });
}
(void)({ const Value t167564 = P14_73470; ({ const Value t167565[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t167566 = K_73467; ({ const Value t167567[] = {({ const Value t167568 = K_73467; ({ const Value t167569[] = {get(get(K_73467, NM(154), SITE(109671)), NM(246), SITE(109672)), ({ const Value t167570 = get(K_73467, NM(154), SITE(109673)); ({ const Value t167571[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t167570, NM(237), SITE(109674), t167571, uint32_t(1)); }); }), Value(0.4)}; invoke(t167568, NM(199), SITE(109675), t167569, uint32_t(3)); }); }), Value(0.9)}; invoke(t167566, NM(198), SITE(109676), t167567, uint32_t(2)); }); }), Value(false)}; invoke(t167564, NM(211), SITE(109677), t167565, uint32_t(3)); }); });
(void)({ const Value t167572[] = {K_73467, P14_73470, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_73468, NM(86), SITE(109678)), Value(9.0)}; call(G.rim_2929, undefined, t167572, uint32_t(7)); });
(void)({ const Value t167573[] = {K_73467, P14_73470, Value(11.4), Value(6.0), TX(2277), ({ const Value t167574[] = {get(i_73468, NM(86), SITE(109679)), Value(6.0)}; call(G.mod2_2855, undefined, t167574, uint32_t(2)); })}; call(G.grow2_2842, undefined, t167573, uint32_t(6)); });
return undefined;
}
// reflect 94430
Value w12184(const Call& c) { (void)c;     Value K_73652 = c[0]; Value P14_73653 = c[1]; Value l_73654 = c[2]; Value q2_73655 = c[3]; Value t168099 = c[4]; if (t168099.undef()) t168099 = Value(0.42); Value al_73656 = t168099; 
const Value t168100 = K_73652; needObject(t168100); Value c2_73657 = get(t168100, NM(110), SITE(109928));
(void)({ const Value t168101 = c2_73657; invoke(t168101, NM(54), SITE(109929), nullptr, uint32_t(0)); });
(void)({ const Value t168108 = ({ const Value t168102 = K_73652; ({ const Value t168103[] = {({ const Value t168104 = K_73652; ({ const Value t168105[] = {({ const Value t168106 = get(K_73652, NM(154), SITE(109930)); ({ const Value t168107[] = {q2_73655}; invoke(t168106, NM(237), SITE(109931), t168107, uint32_t(1)); }); }), get(get(K_73652, NM(154), SITE(109932)), NM(246), SITE(109933)), Value(0.35)}; invoke(t168104, NM(199), SITE(109934), t168105, uint32_t(3)); }); }), al_73656}; invoke(t168102, NM(198), SITE(109935), t168103, uint32_t(2)); }); }); set(c2_73657, NM(49), t168108, SITE(109936)); t168108; });
(void)({ const Value t168109 = c2_73657; invoke(t168109, NM(141), SITE(109937), nullptr, uint32_t(0)); });
for (Walk t168110(l_73654); t168110.next();) { const Value t168111 = listOf(t168110.now()); Value a2_73658 = element(t168111, 0.0); Value w_73659 = element(t168111, 1.0); Value h4_73660 = element(t168111, 2.0);
{ double e_73661 = 0.0;
for (; (e_73661 < 7.0); (e_73661 = (e_73661 + 1.0))) {
{
double y_73662 = (({ double t168113 = ((-num(h4_73660)) * 0.5); (t168113 * (e_73661 + 0.4)); }) / 7.0); Value x_73663 = add(a2_73658, Value(({ double t168115 = (0.22 * num(w_73659)); (t168115 * std::sin(({ double t168114 = (num(get(K_73652, NM(105), SITE(109938))) * 1.1); (t168114 + (e_73661 * 1.9)); }))); }))); double W8_73664 = (num(w_73659) * (1.0 - (e_73661 * 0.08)));
(void)({ const Value t168116 = c2_73657; ({ const Value t168117[] = {({ const Value t168118 = P14_73653; ({ const Value t168119[] = {Value((num(x_73663) - (W8_73664 / 2.0)))}; invoke(t168118, NM(90), SITE(109939), t168119, uint32_t(1)); }); }), ({ const Value t168120 = P14_73653; ({ const Value t168121[] = {Value(y_73662)}; invoke(t168120, NM(207), SITE(109940), t168121, uint32_t(1)); }); }), Value((W8_73664 * num(get(P14_73653, NM(200), SITE(109941))))), Value(Jmax(0.7, ({ double t168122 = (num(h4_73660) * 0.042); (t168122 * num(get(P14_73653, NM(200), SITE(109942)))); })))}; invoke(t168116, NM(235), SITE(109943), t168117, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t168123 = c2_73657; invoke(t168123, NM(143), SITE(109944), nullptr, uint32_t(0)); });
(void)({ const Value t168124 = c2_73657; invoke(t168124, NM(61), SITE(109945), nullptr, uint32_t(0)); });
return undefined;
}
// function 94877
Value w12232(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73909 = c.fn->held_()[0]; const Value q2_73910 = c.fn->held_()[1]; const Value T4_73911 = c.fn->held_()[2];  Value X_73912 = c[0]; Value d_73913 = c[1]; Value u_73914 = c[2]; 
(void)({ const Value t168692 = K_73909; ({ const Value t168693[] = {X_73912, get(q2_73910, NM(88), SITE(110250)), ({ Obj* t168694 = object(3); copyInto(t168694, ({ const Value t168695 = K_73909; ({ const Value t168696[] = {get(q2_73910, NM(92), SITE(110251))}; invoke(t168695, NM(330), SITE(110252), t168696, uint32_t(1)); }); })); t168694->put(NM(96), d_73913); t168694->put(NM(93), ({ const Value t168697[] = {u_73914}; call(G.step3_2950, undefined, t168697, uint32_t(1)); })); Value{t168694}; })}; invoke(t168692, NM(107), SITE(110253), t168693, uint32_t(3)); }); });
(void)({ const Value t168698 = K_73909; ({ const Value t168699[] = {TX(8144), add(X_73912, Value((num(d_73913) * 1.3))), get(q2_73910, NM(88), SITE(110254)), made(SHAPE(1512), {d_73913, Value((num(u_73914) * 7.0)), (less(({ const Value t168700 = T4_73911; ({ const Value t168701[] = {Value(4.0)}; invoke(t168700, NM(108), SITE(110255), t168701, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8145) : TX(1800))})}; invoke(t168698, NM(926), SITE(110256), t168699, uint32_t(4)); }); });
const Value t168708 = listOf(listed({({ const Value t168702 = K_73909; ({ const Value t168703[] = {X_73912, get(q2_73910, NM(88), SITE(110257))}; invoke(t168702, NM(268), SITE(110258), t168703, uint32_t(2)); }); }), ({ const Value t168704 = K_73909; ({ const Value t168705[] = {({ const Value t168706 = get(K_73909, NM(101), SITE(110259)); ({ const Value t168707[] = {X_73912}; invoke(t168706, NM(344), SITE(110260), t168707, uint32_t(1)); }); }), get(q2_73910, NM(88), SITE(110261))}; invoke(t168704, NM(269), SITE(110262), t168705, uint32_t(2)); }); }), get(T4_73911, NM(200), SITE(110263))})); Value x_73915 = element(t168708, 0.0); Value y_73916 = element(t168708, 1.0); Value m3_73917 = element(t168708, 2.0);
(void)({ const Value t168709 = get(K_73909, NM(110), SITE(110264)); invoke(t168709, NM(141), SITE(110265), nullptr, uint32_t(0)); });
(void)({ const Value t168710 = get(K_73909, NM(110), SITE(110266)); ({ const Value t168711[] = {add(x_73915, Value(((num(d_73913) * 0.3) * num(m3_73917)))), Value((num(y_73916) - (0.85 * num(m3_73917))))}; invoke(t168710, NM(148), SITE(110267), t168711, uint32_t(2)); }); });
(void)({ const Value t168712 = get(K_73909, NM(110), SITE(110268)); ({ const Value t168713[] = {add(x_73915, Value(((num(d_73913) * 0.8) * num(m3_73917)))), Value((num(y_73916) - (0.4 * num(m3_73917)))), add(x_73915, Value(((num(d_73913) * 1.5) * num(m3_73917)))), Value((num(y_73916) - (0.5 * num(m3_73917))))}; invoke(t168712, NM(329), SITE(110269), t168713, uint32_t(4)); }); });
(void)({ Value t168718 = get(K_73909, NM(110), SITE(110270)); ({ const Value t168717 = ({ const Value t168715 = ({ const Value t168714[] = {K_73909}; call(G.near6_2075, undefined, t168714, uint32_t(1)); }); ({ const Value t168716[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t168715, undefined, t168716, uint32_t(1)); }); }); set(t168718, NM(140), t168717, SITE(110271)); t168717; }); });
(void)({ const double t168719 = 0.9; set(get(K_73909, NM(110), SITE(110272)), NM(144), Value(t168719), SITE(110273)); t168719; });
(void)({ const Value t168720 = get(K_73909, NM(110), SITE(110274)); invoke(t168720, NM(145), SITE(110275), nullptr, uint32_t(0)); });
return undefined;
}
// function 94945
Value w12239(const Call& c) { (void)c;     Value p_73965 = c[0]; 
return (equal(lengthOf(p_73965, SITE(110364)), Value(4.0)) ? p_73965 : p_73965);
}
// crows 95049
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value K_74038 = c[0]; Value q2_74039 = c[1]; Value T4_74040 = c[2]; 
Value P14_74041 = ({ const Value t169095[] = {K_74038, T4_74040}; call(G.at7_2945, undefined, t169095, uint32_t(2)); }); double n3_74042 = (3.0 + double(i32((num(({ const Value t169096 = T4_74040; ({ const Value t169097[] = {Value(1.0)}; invoke(t169096, NM(108), SITE(110489), t169097, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_74043 = ({ const Value t169099 = ({ const Value t169098[] = {K_74038}; call(G.near6_2075, undefined, t169098, uint32_t(1)); }); ({ const Value t169100[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t169099, undefined, t169100, uint32_t(1)); }); });
{ double e_74044 = 0.0;
for (; (e_74044 < n3_74042); (e_74044 = (e_74044 + 1.0))) {
{
Value u_74045 = ({ double t169103 = (num(get(K_74038, NM(105), SITE(110490))) * 0.13); add(Value(t169103), ({ const Value t169102[] = {get(q2_74039, NM(92), SITE(110491)), Value(e_74044)}; call(G.hash_29, undefined, t169102, uint32_t(2)); })); }); double hop2_74046 = (Jpow(Jmax(0.0, std::sin(((num(u_74045) * G.TAU52_2780) * 3.0))), 8.0) * 0.16);
(void)({ const Value t169104[] = {P14_74041, Value((((num(({ const Value t169105[] = {get(q2_74039, NM(92), SITE(110492)), Value(e_74044), Value(2.0)}; call(G.hash_29, undefined, t169105, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_74045))))), Value((less(({ const Value t169106[] = {get(q2_74039, NM(92), SITE(110493)), Value(e_74044), Value(3.0)}; call(G.hash_29, undefined, t169106, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_74043, Value(hop2_74046)}; call(G.crowBird_2960, undefined, t169104, uint32_t(5)); });
}
} }
return undefined;
}
// kiosk 95171
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value K_74138 = c[0]; Value q2_74139 = c[1]; Value T4_74140 = c[2]; 
(void)({ const Value t169375[] = {K_74138, ({ const Value t169376[] = {K_74138, T4_74140}; call(G.at7_2945, undefined, t169376, uint32_t(2)); }), Value(3.0), TX(8173), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_74139, NM(92), SITE(110659))}; call(G.stand4_2952, undefined, t169375, uint32_t(7)); });
return undefined;
}
// kimonos 95174
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value K_74141 = c[0]; Value q2_74142 = c[1]; Value T4_74143 = c[2]; 
double n3_74144 = (1.0 + double(i32((num(({ const Value t169377 = T4_74143; ({ const Value t169378[] = {Value(3.0)}; invoke(t169377, NM(108), SITE(110660), t169378, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_74145 = ({ const Value t169379 = G.WHEN_2794; ({ const Value t169380[] = {({ const Value t169381[] = {K_74141}; call(G.dayOf2_2789, undefined, t169381, uint32_t(1)); })}; invoke(t169379, NM(1640), SITE(110661), t169380, uint32_t(1)); }); }); bool still11_74146 = less(({ const Value t169382 = T4_74143; ({ const Value t169383[] = {Value(4.0)}; invoke(t169382, NM(108), SITE(110662), t169383, uint32_t(1)); }); }), Value(0.3), 0); bool par_74147 = ((less(get(get(K_74141, NM(154), SITE(110663)), NM(231), SITE(110664)), Value(0.7), 1) && less(get(get(K_74141, NM(102), SITE(110665)), NM(171), SITE(110666)), Value(0.5), 0)) && less(({ const Value t169384 = T4_74143; ({ const Value t169385[] = {Value(5.0)}; invoke(t169384, NM(108), SITE(110667), t169385, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_74148 = Value(function(w12263, "one7", 4, {K_74141, q2_74142, summer3_74145, Value(par_74147), T4_74143}, 2));
if (still11_74146) {
{ double j_74156 = 0.0;
for (; (j_74156 < n3_74144); (j_74156 = (j_74156 + 1.0))) {
(void)({ Value t169388 = ({ Value t169387 = get(q2_74142, NM(64), SITE(110668)); add(t169387, Value((j_74156 * 0.9))); }); double t169389 = j_74156; f12263(t169388, Value(t169389), Value((truthy(double(i32(j_74156) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_74141, q2_74142, summer3_74145, par_74147, T4_74143); });
} }
} else {
(void)({ const Value t169390[] = {K_74141, q2_74142, T4_74143, Value(n3_74144), Value(44.0), Value(0.75), one7_74148}; call(G.walkers3_2949, undefined, t169390, uint32_t(7)); });
}
return undefined;
}
// trafficlight 95715
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value K_74545 = c[0]; Value q2_74546 = c[1]; Value T4_74547 = c[2]; 
(void)({ Value t170588 = ({ const Value t170587[] = {K_74545, T4_74547}; call(G.at7_2945, undefined, t170587, uint32_t(2)); }); f3476(K_74545, t170588, 0.0, 0.0, get(q2_74546, NM(92), SITE(111350))); });
return undefined;
}
// species 96747
Value w12393(const Call& c) { (void)c;     Value r_74797 = c[0]; 
return (less(r_74797, Value(0.56), 0) ? listed({TX(2314), Value(13.0), Value(26.0)}) : (less(r_74797, Value(0.8), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74797, Value(0.9), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : listed({TX(2340), Value(3.0), Value(5.0)}))));
}
// box10 98176
Value f12509(double u0_75345, double u1_75346, double y02_75347, double y12_75348, double w2_75349, Value c3_75350, Value roof4_75351, double back4_75313, Value L2_75304, double near13_75312, Value m3_75309, Value U2_75307, Value V3_75308) { if (missing(roof4_75351)) roof4_75351 = f12506(c3_75350, 1.12); 
(void)f12508(Value(u0_75345), Value(u1_75346), y02_75347, y12_75348, w2_75349, c3_75350, MISSING, MISSING, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
double u_75352 = ((back4_75313 > 0.0) ? u1_75346 : u0_75345);
(void)({ const Value t171973 = L2_75304; ({ const Value t171974[] = {f12505(Value(u_75352), Value(y02_75347), Value((-w2_75349)), m3_75309, U2_75307, V3_75308), f12505(Value(u_75352), Value(y02_75347), Value(w2_75349), m3_75309, U2_75307, V3_75308), f12505(Value(u_75352), Value(y12_75348), Value(w2_75349), m3_75309, U2_75307, V3_75308), f12505(Value(u_75352), Value(y12_75348), Value((-w2_75349)), m3_75309, U2_75307, V3_75308), f12506(c3_75350, 0.8), Value(3.0)}; invoke(t171973, NM(1605), SITE(112286), t171974, uint32_t(6)); }); });
(void)({ const Value t171975 = L2_75304; ({ const Value t171976[] = {f12505(Value(u0_75345), Value(y12_75348), Value((-w2_75349)), m3_75309, U2_75307, V3_75308), f12505(Value(u1_75346), Value(y12_75348), Value((-w2_75349)), m3_75309, U2_75307, V3_75308), f12505(Value(u1_75346), Value(y12_75348), Value(w2_75349), m3_75309, U2_75307, V3_75308), f12505(Value(u0_75345), Value(y12_75348), Value(w2_75349), m3_75309, U2_75307, V3_75308), roof4_75351, Value(3.0)}; invoke(t171975, NM(1605), SITE(112287), t171976, uint32_t(6)); }); });
return undefined;
}
// container 99082
Value w12562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75656 = c[0]; Value d_75657 = c[1]; Value y_75658 = c[2]; Value c2_75659 = c[3]; Value t172388 = c[4]; if (t172388.undef()) t172388 = Value(12.2); Value long3_75660 = t172388; 
(void)({ const Value t172389 = self; ({ const Value t172390[] = {X_75656, add(X_75656, long3_75660), d_75657, add(d_75657, Value(2.44)), y_75658, add(y_75658, Value(2.59)), c2_75659}; invoke(t172389, NM(212), SITE(112528), t172390, uint32_t(7)); }); });
double m3_75661 = Jround((num(long3_75660) / 0.6));
{ double i_75662 = 0.0;
for (; (i_75662 < m3_75661); (i_75662 = (i_75662 + 1.0))) {
(void)({ const Value t172392 = self; ({ const Value t172393[] = {add(X_75656, Value((((i_75662 + 0.3) * num(long3_75660)) / m3_75661))), add(X_75656, Value((((i_75662 + 0.62) * num(long3_75660)) / m3_75661))), add(y_75658, Value(0.18)), add(y_75658, Value(2.42)), Value((num(d_75657) - 0.015)), ({ const Value t172394[] = {c2_75659, Value(0.8)}; call(G.dim5_3127, undefined, t172394, uint32_t(2)); })}; invoke(t172392, NM(317), SITE(112529), t172393, uint32_t(6)); }); });
} }
(void)({ const Value t172395 = self; ({ const Value t172396[] = {X_75656, add(X_75656, long3_75660), y_75658, add(y_75658, Value(0.13)), Value((num(d_75657) - 0.02)), ({ const Value t172397[] = {c2_75659, Value(0.7)}; call(G.dim5_3127, undefined, t172397, uint32_t(2)); })}; invoke(t172395, NM(317), SITE(112530), t172396, uint32_t(6)); }); });
(void)({ const Value t172398 = self; ({ const Value t172399[] = {X_75656, add(X_75656, long3_75660), add(y_75658, Value(2.46)), add(y_75658, Value(2.59)), Value((num(d_75657) - 0.02)), ({ const Value t172400[] = {c2_75659, Value(1.02)}; call(G.dim5_3127, undefined, t172400, uint32_t(2)); })}; invoke(t172398, NM(317), SITE(112531), t172399, uint32_t(6)); }); });
return undefined;
}
// tar4 100066
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value i_75942 = c[0]; Value s2_75943 = c[1]; 
double d_75944 = (num(s2_75943) - num(get(i_75942, NM(64), SITE(113069))));
return Value(({ double t173342 = (30.0 - num(({ const Value t173340[] = {Value(d_75944)}; call(G.verge_870, undefined, t173340, uint32_t(1)); }))); (t173342 + (equal(get(i_75942, NM(9), SITE(113070)), TX(17)) ? (5.4 * num(({ const Value t173341[] = {Value(d_75944)}; call(G.bay3_3167, undefined, t173341, uint32_t(1)); }))) : 0.0)); }));
}
// cell 100319
Value w12629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_75995 = c[0]; Value pick7_75996 = c[1]; Value draw4_75997 = c[2]; Value t173407 = c[3]; if (t173407.undef()) t173407 = Value(1.0); Value wide4_75998 = t173407; 
Value key7_75999 = add(name_75995, pick7_75996);
Value q2_76000 = ({ const Value t173408 = get(self, NM(1590), SITE(113118)); ({ const Value t173409[] = {key7_75999}; invoke(t173408, NM(159), SITE(113119), t173409, uint32_t(1)); }); });
if (truthy(q2_76000)) {
return q2_76000;
}
Value n3_76001 = get(get(self, NM(1590), SITE(113120)), NM(160), SITE(113121));
if (less(n3_76001, Value(({ double t173410 = G.ROW4_3182; (t173410 * G.ROW4_3182); })), 3)) {
return get(({ const Value t173412 = ({ const Value t173411 = get(self, NM(1590), SITE(113122)); invoke(t173411, NM(1277), SITE(113123), nullptr, uint32_t(0)); }); invoke(t173412, NM(474), SITE(113124), nullptr, uint32_t(0)); }), NM(475), SITE(113125));
}
Value c2_76002 = get(self, NM(110), SITE(113126)); double k_76003 = ((G.CELL13_3181 / Jmax(num(wide4_75998), 1.02)) * 0.97);
(void)({ const Value t173413 = c2_76002; ({ const Value t173414[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173413, NM(1020), SITE(113127), t173414, uint32_t(6)); }); });
(void)({ const Value t173415 = c2_76002; ({ const Value t173416[] = {Value(0.0), Value(0.0), Value(G.CELL13_3181), Value(G.CELL13_3181)}; invoke(t173415, NM(1723), SITE(113128), t173416, uint32_t(4)); }); });
(void)({ const Value t173417 = c2_76002; ({ const Value t173418[] = {Value(k_76003), Value(0.0), Value(0.0), Value((-k_76003)), Value((G.CELL13_3181 / 2.0)), Value((G.CELL13_3181 - 1.0))}; invoke(t173417, NM(1020), SITE(113129), t173418, uint32_t(6)); }); });
(void)({ const Value t173420 = ({ const Value t173419 = TX(72); set(c2_76002, NM(139), t173419, SITE(113130)); t173419; }); set(c2_76002, NM(138), t173420, SITE(113131)); t173420; });
(void)({ const Value t173421[] = {c2_76002, pick7_75996}; call(draw4_75997, undefined, t173421, uint32_t(2)); });
(void)(q2_76000 = made(SHAPE(1855), {Value(({ double t173422 = Jmod(num(n3_76001), G.ROW4_3182); (t173422 / G.ROW4_3182); })), Value(({ double t173423 = double(i32((num(n3_76001) / G.ROW4_3182)) | i32(0.0)); (t173423 / G.ROW4_3182); })), Value((G.CELL13_3181 / k_76003)), Value((G.CELL13_3181 / k_76003))}));
(void)({ const Value t173424 = get(self, NM(1590), SITE(113132)); ({ const Value t173425[] = {key7_75999, q2_76000}; invoke(t173424, NM(162), SITE(113133), t173425, uint32_t(2)); }); });
(void)({ const Value t173426 = get(self, NM(286), SITE(113134)); ({ const Value t173427[] = {get(self, NM(1302), SITE(113135)), get(c2_76002, NM(1476), SITE(113136)), Value(({ double t173428 = Jmod(num(n3_76001), G.ROW4_3182); (t173428 * G.CELL13_3181); })), Value(({ double t173429 = double(i32((num(n3_76001) / G.ROW4_3182)) | i32(0.0)); (t173429 * G.CELL13_3181); })), Value(false)}; invoke(t173426, NM(143), SITE(113137), t173427, uint32_t(5)); }); });
(void)({ const bool t173430 = true; set(self, NM(1335), Value(t173430), SITE(113138)); t173430; });
return q2_76000;
}
// lp 101061
Value f12788(Value a3_76809, Value b2_76810, Value t_76811) { Globals& G = *now_; 
return listed({({ const Value t174730[] = {element(a3_76809, 0.0), element(b2_76810, 0.0), t_76811}; call(G.mix_26, undefined, t174730, uint32_t(3)); }), ({ const Value t174731[] = {element(a3_76809, 1.0), element(b2_76810, 1.0), t_76811}; call(G.mix_26, undefined, t174731, uint32_t(3)); }), ({ const Value t174732[] = {element(a3_76809, 2.0), element(b2_76810, 2.0), t_76811}; call(G.mix_26, undefined, t174732, uint32_t(3)); })});
}
// function 101093
Value w12799(const Call& c) { (void)c;   const Value side7_76852 = c.fn->held_()[0]; const Value stopNear_76847 = c.fn->held_()[1]; const Value q2_76864 = c.fn->held_()[2];  Value a2_76865 = c[0]; Value b_76866 = c[1]; 
return (truthy(({ const Value t174773 = ({ const bool t174772 = less(side7_76852, Value(0.0), 1); !t174772 ? Value(t174772) : ({ const Value t174771 = ({ const Value t174769[] = {get(a2_76865, NM(64), SITE(113942))}; call(stopNear_76847, undefined, t174769, uint32_t(1)); }); truthy(t174771) ? t174771 : ({ const Value t174770[] = {get(b_76866, NM(64), SITE(113943))}; call(stopNear_76847, undefined, t174770, uint32_t(1)); }); }); }); !truthy(t174773) ? t174773 : Value(false); })) ? null : q2_76864);
}
// function 101169
Value w12819(const Call& c) { (void)c;   const Value h4_76956 = c.fn->held_()[0];  Value s2_76977 = c[0]; 
return Value((less(s2_76977, add(get(h4_76956, NM(75), SITE(114077)), Value(24.0)), 1) && less(s2_76977, Value((num(get(h4_76956, NM(76), SITE(114078))) - 24.0)), 0)));
}
// function 101172
Value w12820(const Call& c) { (void)c;   const Value o_76968 = c.fn->held_()[0]; const double e_76972 = num(c.fn->held_()[1]);  Value f3_76978 = c[0]; 
return Value((num(({ const Value t174942[] = {f3_76978}; call(o_76968, undefined, t174942, uint32_t(1)); })) - e_76972));
}
// u 101706
Value w12933(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_77514 = c.fn->held_()[0];  Value m3_77524 = c[0]; 
return Value(({ Value t175679 = ({ Value t175678 = get(d_77514, NM(0), SITE(114763)); add(t175678, Value(({ double t175677 = (num(m3_77524) - num(element(get(d_77514, NM(212), SITE(114764)), 0.0))); (t175677 * num(get(d_77514, NM(529), SITE(114765)))); }))); }); (num(t175679) / num(get(self, NM(2962), SITE(114766)))); }));
}
// function 102683
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_77670 = c.fn->held_()[0];  Value c2_77671 = c[0]; 
Value f3_77672 = f3763(get(c2_77671, NM(1983), SITE(114949)), H6_77670);
if ((!truthy(lengthOf(get(f3_77672, NM(168), SITE(114950)), SITE(114951))) || !truthy(({ const Value t175951 = get(f3_77672, NM(168), SITE(114952)); ({ const Value t175952[] = {Value(function(w12974, "", 1, {}, 2))}; invoke(t175951, NM(8), SITE(114953), t175952, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t175954 = ({ Value t175953 = get(c2_77671, NM(1147), SITE(114954)); f3885(t175953, c2_77671, f3_77672, G.sheet4_3244, H6_77670); }); set(f3_77672, NM(1390), t175954, SITE(114955)); t175954; });
for (Walk t175955(get(f3_77672, NM(168), SITE(114956))); t175955.next();) { Value s2_77674 = t175955.now();
for (Walk t175956(listed({s2_77674, get(s2_77674, NM(217), SITE(114957)), get(s2_77674, NM(1150), SITE(114958))})); t175956.next();) { Value q2_77675 = t175956.now();
if (truthy(q2_77675)) {
(void)({ const Value t175957 = get(q2_77675, NM(110), SITE(114959)); set(q2_77675, NM(2914), t175957, SITE(114960)); t175957; });
}
}
}
return f3_77672;
}
// hintOf 102691
Value w12975(const Call& c) { Globals& G = *now_; (void)c;     Value what_77676 = c[0]; 
return ({ const Value t175958 = element(G.HINT_3056, what_77676); truthy(t175958) ? t175958 : Value(object()); });
}
// travel 103215
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77737 = c[0]; Value u_77738 = c[1]; 
if (less(u_77738, get(c2_77737, NM(809), SITE(115011)), 0)) {
{
double s2_77739 = std::sin((((num(u_77738) / num(get(c2_77737, NM(809), SITE(115012)))) * M_PI) / 2.0));
(void)({ const double t176040 = (num(get(c2_77737, NM(240), SITE(115013))) * s2_77739); set(c2_77737, NM(202), Value(t176040), SITE(115014)); t176040; });
(void)({ const double t176041 = (num(get(c2_77737, NM(1776), SITE(115015))) * s2_77739); set(c2_77737, NM(166), Value(t176041), SITE(115016)); t176041; });
(void)({ const double t176042 = (num(get(c2_77737, NM(2545), SITE(115017))) * s2_77739); set(c2_77737, NM(201), Value(t176042), SITE(115018)); t176042; });
}
} else {
{
double w_77740 = (num(u_77738) - num(get(c2_77737, NM(809), SITE(115019)))); double tb_77741 = std::sqrt(({ double t176043 = (2.0 * num(get(c2_77737, NM(513), SITE(115020)))); (t176043 / (0.55 * G.G10_3268)); })); double q2_77742 = Jmin(w_77740, tb_77741);
(void)({ const double t176044 = (num(get(c2_77737, NM(1776), SITE(115021))) * 0.93); set(c2_77737, NM(166), Value(t176044), SITE(115022)); t176044; });
(void)({ const Value t176046 = ({ const Value t176045[] = {get(c2_77737, NM(2545), SITE(115023)), get(c2_77737, NM(894), SITE(115024)), Value((1.0 - std::exp(((-w_77740) * 5.0))))}; call(G.mix8_3270, undefined, t176045, uint32_t(3)); }); set(c2_77737, NM(201), t176046, SITE(115025)); t176046; });
(void)({ const double t176048 = ({ Value t176047 = get(c2_77737, NM(240), SITE(115026)); (num(t176047) - ((0.55 * G.G10_3268) * ((tb_77741 * q2_77742) - ((q2_77742 * q2_77742) / 2.0)))); }); set(c2_77737, NM(202), Value(t176048), SITE(115027)); t176048; });
}
}
return c2_77737;
}
// florida 104162
Value w13041(const Call& c) { (void)c;     Value R3_77882 = c[0]; 
return (truthy(get(R3_77882, NM(1548), SITE(115215))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 104788
Value w13140(const Call& c) { (void)c;     Value v_78285 = c[0]; Value i2_78286 = c[1]; 
return add(v_78285, Value((num(i2_78286) * 7.0)));
}
// C4 105050
Value w13202(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_78544 = c.fn->held_()[0]; const Value out8_78538 = c.fn->held_()[1];  Value X_78550 = c[0]; 
Value p_78551 = ({ const Value t177928 = cols_78544; ({ const Value t177929[] = {X_78550}; invoke(t177928, NM(159), SITE(116549), t177929, uint32_t(1)); }); });
if (!truthy(p_78551)) {
(void)({ const Value t177930 = cols_78544; ({ const Value t177931[] = {X_78550, (p_78551 = ({ const Value t177932 = self; ({ const Value t177933[] = {X_78550, out8_78538}; invoke(t177932, NM(156), SITE(116550), t177933, uint32_t(2)); }); }))}; invoke(t177930, NM(162), SITE(116551), t177931, uint32_t(2)); }); });
}
return p_78551;
}
// function 105064
Value w13208(const Call& c) { (void)c;   const Value s2_78564 = c.fn->held_()[0]; const Value f3_78566 = c.fn->held_()[1];  Value o_78569 = c[0]; 
return Value(((equal(get(o_78569, NM(9), SITE(116562)), TX(45)) && less(get(o_78569, NM(64), SITE(116563)), Value((Jmax(num(s2_78564), num(f3_78566)) + 6.0)), 0)) && less(get(o_78569, NM(65), SITE(116564)), Value((Jmin(num(s2_78564), num(f3_78566)) - 6.0)), 1)));
}
// function 105310
Value w13249(const Call& c) { (void)c;     Value i_78893 = c[0]; 
return Value(equal(get(i_78893, NM(9), SITE(117044)), TX(44)));
}
// function 105584
Value w13289(const Call& c) { (void)c;   const Value r0_79139 = c.fn->held_()[0];   
return r0_79139;
}
// tend 105964
Value w13331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79422 = c[0]; Value tex2_79423 = c[1]; Value all6_79424 = c[2]; 
Value q2_79425 = get(self, NM(1610), SITE(118348));
if (!truthy(q2_79425)) {
return undefined;
}
(void)({ const Value t179510 = tex2_79423; set(self, NM(1302), t179510, SITE(118349)); t179510; });
Value A3_79426 = ({ const Value t179511 = tex2_79423; ({ const Value t179512[] = {get(q2_79425, NM(1), SITE(118350))}; invoke(t179511, NM(159), SITE(118351), t179512, uint32_t(1)); }); }); Value g_79427 = get(gl_79422, NM(201), SITE(118352));
if (!truthy(A3_79426)) {
return undefined;
}
if (!truthy(get(self, NM(1363), SITE(118353)))) {
{
(void)({ const Value t179514 = self; Value t179513 = get(t179514, NM(1649), SITE(118354)); if (!truthy(t179513)) { t179513 = Value(array()); set(t179514, NM(1649), t179513, SITE(118355)); } t179513; });
Value i_79429 = ({ const Value t179515 = get(self, NM(1649), SITE(118356)); ({ const Value t179516[] = {Value(function(w13332, "", 1, {self}, 2))}; invoke(t179515, NM(480), SITE(118357), t179516, uint32_t(1)); }); });
Value t_79430 = (less(i_79429, Value(0.0), 0) ? null : element(get(self, NM(1649), SITE(118358)), i_79429));
if (((!truthy(t_79430) || ({ Value t179517 = get(t_79430, NM(30), SITE(118359)); !equal(t179517, get(A3_79426, NM(30), SITE(118360))); })) || ({ Value t179518 = get(t_79430, NM(167), SITE(118361)); !equal(t179518, get(A3_79426, NM(167), SITE(118362))); }))) {
{
if (truthy(t_79430)) {
{
(void)({ const Value t179519 = gl_79422; ({ const Value t179520[] = {t_79430}; invoke(t179519, NM(908), SITE(118363), t179520, uint32_t(1)); }); });
(void)({ const Value t179521 = get(self, NM(1649), SITE(118364)); ({ const Value t179522[] = {i_79429, Value(1.0)}; invoke(t179521, NM(292), SITE(118365), t179522, uint32_t(2)); }); });
}
}
(void)({ const Value t179523 = get(self, NM(1649), SITE(118366)); ({ const Value t179524[] = {(t_79430 = ({ const Value t179525 = gl_79422; ({ const Value t179526[] = {get(A3_79426, NM(30), SITE(118367)), get(A3_79426, NM(167), SITE(118368))}; invoke(t179525, NM(1476), SITE(118369), t179526, uint32_t(2)); }); }))}; invoke(t179523, NM(5), SITE(118370), t179524, uint32_t(1)); }); });
}
}
(void)({ const Value t179527 = t_79430; set(q2_79425, NM(104), t179527, SITE(118371)); t179527; });
}
}
Value n3_79428 = (truthy(({ const Value t179528 = all6_79424; truthy(t179528) ? t179528 : Value(!truthy(element(get(self, NM(117), SITE(118373)), 0.0))); })) ? get(A3_79426, NM(167), SITE(118372)) : Value(128.0));
(void)({ const Value t179529 = g_79427; ({ const Value t179530[] = {get(g_79427, NM(3024), SITE(118374)), get(get(q2_79425, NM(104), SITE(118375)), NM(166), SITE(118376))}; invoke(t179529, NM(3025), SITE(118377), t179530, uint32_t(2)); }); });
(void)({ const Value t179531 = g_79427; ({ const Value t179532[] = {Value(0.0), Value(0.0), get(A3_79426, NM(30), SITE(118378)), get(A3_79426, NM(167), SITE(118379))}; invoke(t179531, NM(3026), SITE(118380), t179532, uint32_t(4)); }); });
(void)({ const Value t179533 = g_79427; ({ const Value t179534[] = {get(g_79427, NM(3027), SITE(118381))}; invoke(t179533, NM(1712), SITE(118382), t179534, uint32_t(1)); }); });
(void)({ const Value t179535 = g_79427; ({ const Value t179536[] = {Value(0.0), get(self, NM(1363), SITE(118383)), get(A3_79426, NM(30), SITE(118384)), n3_79428}; invoke(t179535, NM(3028), SITE(118385), t179536, uint32_t(4)); }); });
(void)({ const Value t179537 = g_79427; ({ const Value t179538[] = {get(g_79427, NM(1711), SITE(118386))}; invoke(t179537, NM(3029), SITE(118387), t179538, uint32_t(1)); }); });
(void)({ const Value t179539 = g_79427; ({ const Value t179540[] = {get(g_79427, NM(3030), SITE(118388))}; invoke(t179539, NM(3029), SITE(118389), t179540, uint32_t(1)); }); });
(void)({ const Value t179541 = gl_79422; ({ const Value t179542[] = {A3_79426, Value(0.0)}; invoke(t179541, NM(899), SITE(118390), t179542, uint32_t(2)); }); });
(void)({ const Value t179543 = gl_79422; ({ const Value t179544[] = {TX(8298), made(SHAPE(1922), {Value(0.0)})}; invoke(t179543, NM(573), SITE(118391), t179544, uint32_t(2)); }); });
(void)({ const Value t179545 = g_79427; ({ const Value t179546[] = {get(get(gl_79422, NM(1605), SITE(118392)), NM(150), SITE(118393))}; invoke(t179545, NM(3031), SITE(118394), t179546, uint32_t(1)); }); });
(void)({ const Value t179547 = g_79427; ({ const Value t179548[] = {get(g_79427, NM(3032), SITE(118395)), Value(0.0), Value(4.0)}; invoke(t179547, NM(3033), SITE(118396), t179548, uint32_t(3)); }); });
(void)({ const Value t179549 = g_79427; ({ const Value t179550[] = {get(g_79427, NM(3027), SITE(118397))}; invoke(t179549, NM(3029), SITE(118398), t179550, uint32_t(1)); }); });
(void)({ const Value t179551 = g_79427; ({ const Value t179552[] = {get(g_79427, NM(3024), SITE(118399)), null}; invoke(t179551, NM(3025), SITE(118400), t179552, uint32_t(2)); }); });
(void)({ const Value t179553 = g_79427; ({ const Value t179554[] = {null}; invoke(t179553, NM(3031), SITE(118401), t179554, uint32_t(1)); }); });
(void)({ const Value t179555 = self; const Value t179557 = get(t179555, NM(1363), SITE(118402)); const Value t179558 = add(t179557, n3_79428); set(t179555, NM(1363), t179558, SITE(118403)); t179558; });
if (({ Value t179559 = get(self, NM(1363), SITE(118404)); less(t179559, get(A3_79426, NM(167), SITE(118405)), 3); })) {
{
(void)({ const Value t179560 = null; set(self, NM(1610), t179560, SITE(118406)); t179560; });
(void)({ const Value t179561 = self; ({ const Value t179562[] = {q2_79425}; invoke(t179561, NM(1015), SITE(118407), t179562, uint32_t(1)); }); });
}
}
return undefined;
}
// b 106225
Value w13358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79549 = c[0]; Value t179939 = c[1]; if (t179939.undef()) t179939 = TX(1436); Value col_79550 = t179939; Value t179940 = c[2]; if (t179940.undef()) t179940 = Value(1.0); Value a2_79551 = t179940; 
(void)({ const Value t179941 = self; ({ const Value t179942[] = {element(({ const Value t179943[] = {d_79549}; call(G.path3_3392, undefined, t179943, uint32_t(1)); }), 1.0), col_79550, a2_79551}; invoke(t179941, NM(3045), SITE(118768), t179942, uint32_t(3)); }); });
return undefined;
}
// hex6 106561
Value w13383(const Call& c) { (void)c;     Value s2_79650 = c[0]; 
return ({ const Value t180121 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180122[] = {Value(function(w13384, "", 1, {s2_79650}, 2))}; invoke(t180121, NM(41), SITE(118862), t180122, uint32_t(1)); }); });
}
// nose 107635
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79808 = c[0]; 
Value d_79809 = TX(8316);
(void)f4310(P14_79808, d_79809, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t180379 = P14_79808; ({ const Value t180380[] = {TX(1838), TX(8317)}; invoke(t180379, NM(225), SITE(118945), t180380, uint32_t(2)); }); });
(void)({ const Value t180381[] = {P14_79808, ({ const Value t180382[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3415, undefined, t180382, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3438, undefined, t180381, uint32_t(4)); });
(void)({ const Value t180383[] = {P14_79808, ({ const Value t180384[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3415, undefined, t180384, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3438, undefined, t180383, uint32_t(4)); });
(void)({ const Value t180385 = P14_79808; ({ const Value t180386[] = {TX(8318), Value(0.5), TX(2429), Value(0.7)}; invoke(t180385, NM(168), SITE(118946), t180386, uint32_t(4)); }); });
return undefined;
}
// bigear 108157
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79896 = c[0]; Value x_79897 = c[1]; Value y_79898 = c[2]; Value w_79899 = c[3]; Value h4_79900 = c[4]; Value back4_79901 = c[5]; Value t180832 = c[6]; if (t180832.undef()) t180832 = Value(6.0); Value arm3_79902 = t180832; 
(void)({ const Value t180833 = P14_79896; ({ const Value t180834[] = {glue({TX(1625), Value((num(x_79897) - 6.0)), TX(25), add(y_79898, Value((num(h4_79900) * 0.42))), TX(2426), add(add(x_79897, arm3_79902), Value(3.0)), TX(25), add(y_79898, Value((num(h4_79900) * 0.42)))}), Value(2.6), TX(2434), Value(1.0)}; invoke(t180833, NM(1753), SITE(119081), t180834, uint32_t(4)); }); });
(void)({ const Value t180835 = P14_79896; ({ const Value t180836[] = {glue({TX(1625), Value((num(x_79897) - 6.0)), TX(25), Value((num(y_79898) - (num(h4_79900) * 0.42))), TX(2426), add(add(x_79897, arm3_79902), Value(3.0)), TX(25), Value((num(y_79898) - (num(h4_79900) * 0.4)))}), Value(2.2), TX(2434), Value(1.0)}; invoke(t180835, NM(1753), SITE(119082), t180836, uint32_t(4)); }); });
Value d_79903 = ({ const Value t180837[] = {add(x_79897, arm3_79902), Value((num(y_79898) - (num(h4_79900) / 2.0))), add(add(x_79897, arm3_79902), w_79899), add(y_79898, Value((num(h4_79900) / 2.0))), Value(4.0)}; call(G.bx_3413, undefined, t180837, uint32_t(5)); });
(void)({ const Value t180838 = P14_79896; ({ const Value t180839[] = {d_79903, TX(2434)}; invoke(t180838, NM(76), SITE(119083), t180839, uint32_t(2)); }); });
if (truthy(back4_79901)) {
{
(void)({ const Value t180840 = P14_79896; ({ const Value t180841[] = {({ const Value t180842[] = {add(add(x_79897, arm3_79902), Value(2.0)), Value((num(y_79898) - (num(h4_79900) * 0.12))), Value((num(add(add(x_79897, arm3_79902), w_79899)) - 2.0)), Value((num(add(y_79898, Value((num(h4_79900) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx_3413, undefined, t180842, uint32_t(5)); }), Value((num(y_79898) - (num(h4_79900) * 0.12))), add(y_79898, Value((num(h4_79900) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t180840, NM(1754), SITE(119084), t180841, uint32_t(4)); }); });
(void)({ const Value t180843 = P14_79896; ({ const Value t180844[] = {({ const Value t180845[] = {add(add(x_79897, arm3_79902), Value(2.0)), Value(((num(y_79898) - (num(h4_79900) / 2.0)) + 2.4)), Value((num(add(add(x_79897, arm3_79902), w_79899)) - 2.0)), Value((num(y_79898) - (num(h4_79900) * 0.16))), Value(2.0)}; call(G.bx_3413, undefined, t180845, uint32_t(5)); }), Value((num(y_79898) - (num(h4_79900) / 2.0))), Value((num(y_79898) - (num(h4_79900) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t180843, NM(1754), SITE(119085), t180844, uint32_t(4)); }); });
}
} else {
(void)({ const Value t180846 = P14_79896; ({ const Value t180847[] = {d_79903, Value((num(y_79898) - (num(h4_79900) / 2.0))), add(y_79898, Value((num(h4_79900) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.7), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t180846, NM(1754), SITE(119086), t180847, uint32_t(4)); }); });
}
return undefined;
}
// back 108323
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79929 = c[0]; 
(void)({ const Value t181008 = P14_79929; ({ const Value t181009[] = {({ const Value t181010[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx_3413, undefined, t181010, uint32_t(5)); }), Value(0.6), TX(2448), Value(0.5)}; invoke(t181008, NM(168), SITE(119129), t181009, uint32_t(4)); }); });
(void)({ const Value t181011[] = {P14_79929, ({ const Value t181012[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx_3413, undefined, t181012, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one5_3456, undefined, t181011, uint32_t(5)); });
(void)({ const Value t181013 = P14_79929; ({ const Value t181014[] = {({ const Value t181015[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx_3413, undefined, t181015, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t181013, NM(166), SITE(119130), t181014, uint32_t(3)); }); });
(void)({ const Value t181016 = P14_79929; ({ const Value t181017[] = {TX(8379), Value(0.5), TX(1414), Value(0.3)}; invoke(t181016, NM(168), SITE(119131), t181017, uint32_t(4)); }); });
(void)({ const Value t181018 = P14_79929; ({ const Value t181019[] = {({ const Value t181020[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx_3413, undefined, t181020, uint32_t(5)); }), Value(0.8), TX(2448), Value(0.7)}; invoke(t181018, NM(168), SITE(119132), t181019, uint32_t(4)); }); });
(void)({ const Value t181021 = P14_79929; ({ const Value t181022[] = {({ const Value t181023[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx_3413, undefined, t181023, uint32_t(5)); }), TX(2434)}; invoke(t181021, NM(166), SITE(119133), t181022, uint32_t(2)); }); });
(void)({ const Value t181024[] = {P14_79929, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_3457, undefined, t181024, uint32_t(6)); });
for (Walk t181025(listed({Value(146.0), Value(164.0)})); t181025.next();) { Value y_79930 = t181025.now();
{
(void)({ const Value t181026 = P14_79929; ({ const Value t181027[] = {glue({TX(8380), y_79930, TX(8381), y_79930}), Value(2.4), TX(2466), Value(1.0)}; invoke(t181026, NM(168), SITE(119134), t181027, uint32_t(4)); }); });
(void)({ const Value t181028 = P14_79929; ({ const Value t181029[] = {glue({TX(8380), Value((num(y_79930) - 1.0)), TX(8381), Value((num(y_79930) - 1.0))}), Value(0.5), TX(1414), Value(0.4)}; invoke(t181028, NM(168), SITE(119135), t181029, uint32_t(4)); }); });
}
}
(void)({ const Value t181030[] = {P14_79929, Value(48.0), Value(74.0), TX(2448), Value(114.0), Value(104.0)}; call(G.bump2_6159, undefined, t181030, uint32_t(6)); });
for (Walk t181031(listed({listed({TX(1838), Value(103.0)}), listed({TX(23), Value(92.0)}), listed({TX(2459), Value(81.0)})})); t181031.next();) { const Value t181032 = listOf(t181031.now()); Value k_79931 = element(t181032, 0.0); Value y_79932 = element(t181032, 1.0);
(void)({ const Value t181033 = P14_79929; ({ const Value t181034[] = {k_79931, ({ const Value t181035[] = {Value(103.0), y_79932, Value(4.6)}; call(G.ov_3414, undefined, t181035, uint32_t(3)); })}; invoke(t181033, NM(225), SITE(119136), t181034, uint32_t(2)); }); });
}
for (Walk t181036(listed({Value(103.0), Value(92.0), Value(81.0)})); t181036.next();) { Value y_79933 = t181036.now();
(void)({ const Value t181037 = P14_79929; ({ const Value t181038[] = {({ const Value t181039[] = {Value(103.0), y_79933, Value(5.4)}; call(G.ov_3414, undefined, t181039, uint32_t(3)); }), Value(0.9), TX(2434), Value(0.9)}; invoke(t181037, NM(1753), SITE(119137), t181038, uint32_t(4)); }); });
}
(void)({ const Value t181040[] = {P14_79929, Value(62.0), TX(1812)}; call(G.plate4_6160, undefined, t181040, uint32_t(3)); });
(void)({ const Value t181041 = P14_79929; ({ const Value t181042[] = {({ const Value t181043[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx_3413, undefined, t181043, uint32_t(5)); }), TX(8325)}; invoke(t181041, NM(76), SITE(119138), t181042, uint32_t(2)); }); });
(void)({ const Value t181044 = P14_79929; ({ const Value t181045[] = {TX(1411), ({ const Value t181046[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx_3413, undefined, t181046, uint32_t(5)); })}; invoke(t181044, NM(225), SITE(119139), t181045, uint32_t(2)); }); });
(void)({ const Value t181047 = P14_79929; ({ const Value t181048[] = {({ const Value t181049[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx_3413, undefined, t181049, uint32_t(5)); }), TX(22)}; invoke(t181047, NM(76), SITE(119140), t181048, uint32_t(2)); }); });
(void)({ const Value t181050[] = {P14_79929, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181050, uint32_t(4)); });
return undefined;
}
// back 108874
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80018 = c[0]; 
(void)({ const Value t181685 = P14_80018; ({ const Value t181686[] = {({ const Value t181687[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3413, undefined, t181687, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.5)}; invoke(t181685, NM(168), SITE(119308), t181686, uint32_t(4)); }); });
(void)({ const Value t181688[] = {P14_80018, ({ const Value t181689[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3413, undefined, t181689, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3456, undefined, t181688, uint32_t(5)); });
(void)({ const Value t181690 = P14_80018; ({ const Value t181691[] = {({ const Value t181692[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3413, undefined, t181692, uint32_t(5)); }), TX(1557), Value(0.14)}; invoke(t181690, NM(166), SITE(119309), t181691, uint32_t(3)); }); });
for (Walk t181693(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t181693.next();) { const Value t181694 = listOf(t181693.now()); Value x_80019 = element(t181694, 0.0); Value c2_80020 = element(t181694, 1.0);
{
(void)({ const Value t181695 = P14_80018; ({ const Value t181696[] = {({ const Value t181697[] = {listed({x_80019, Value(112.0), Value(0.0)}), listed({add(x_80019, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_80019) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3412, undefined, t181697, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t181695, NM(166), SITE(119310), t181696, uint32_t(2)); }); });
(void)({ const Value t181698 = P14_80018; ({ const Value t181699[] = {({ const Value t181700[] = {x_80019, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3414, undefined, t181700, uint32_t(4)); }), c2_80020}; invoke(t181698, NM(166), SITE(119311), t181699, uint32_t(2)); }); });
}
}
(void)({ const Value t181701[] = {P14_80018, Value(40.0), Value(58.0), TX(1413), Value(98.0), Value(88.0)}; call(G.bump2_6159, undefined, t181701, uint32_t(6)); });
(void)({ const Value t181702[] = {P14_80018, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8414), Value(true), Value(1.4), TX(2434)}; call(G.lam_6156, undefined, t181702, uint32_t(6)); });
(void)({ const Value t181703 = P14_80018; ({ const Value t181704[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t181703, NM(547), SITE(119312), t181704, uint32_t(4)); }); });
(void)({ const Value t181705 = P14_80018; ({ const Value t181706[] = {({ const Value t181707[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3413, undefined, t181707, uint32_t(5)); }), TX(22)}; invoke(t181705, NM(76), SITE(119313), t181706, uint32_t(2)); }); });
(void)({ const Value t181708 = P14_80018; ({ const Value t181709[] = {({ const Value t181710[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3413, undefined, t181710, uint32_t(5)); }), TX(2434)}; invoke(t181708, NM(166), SITE(119314), t181709, uint32_t(2)); }); });
(void)({ const Value t181711[] = {P14_80018, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3428, undefined, t181711, uint32_t(4)); });
return undefined;
}
// back 110168
Value w13612(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80238 = c[0]; 
Value d_80239 = ({ const Value t182992[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3413, undefined, t182992, uint32_t(5)); });
(void)({ const Value t182993 = P14_80238; ({ const Value t182994[] = {d_80239, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t182993, NM(166), SITE(119685), t182994, uint32_t(2)); }); });
{ double y_80240 = 90.0;
for (; (y_80240 < 218.0); (void)(y_80240 = (y_80240 + 11.0))) {
{
(void)({ const Value t182996 = P14_80238; ({ const Value t182997[] = {glue({TX(8486), Value(y_80240), TX(8487), Value(y_80240)}), Value(1.0), TX(1414), Value(0.3)}; invoke(t182996, NM(168), SITE(119686), t182997, uint32_t(4)); }); });
(void)({ const Value t182998 = P14_80238; ({ const Value t182999[] = {glue({TX(8486), Value((y_80240 - 1.4)), TX(8487), Value((y_80240 - 1.4))}), Value(0.7), TX(1557), Value(0.4)}; invoke(t182998, NM(168), SITE(119687), t182999, uint32_t(4)); }); });
}
} }
(void)({ const Value t183000 = P14_80238; ({ const Value t183001[] = {d_80239, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.5), TX(1414), Value(0.0)})})}; invoke(t183000, NM(201), SITE(119688), t183001, uint32_t(4)); }); });
(void)({ const Value t183002 = P14_80238; ({ const Value t183003[] = {d_80239, Value(1.4), TX(2434), Value(0.8)}; invoke(t183002, NM(168), SITE(119689), t183003, uint32_t(4)); }); });
(void)({ const Value t183004 = P14_80238; ({ const Value t183005[] = {({ const Value t183006[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3413, undefined, t183006, uint32_t(5)); }), TX(2434)}; invoke(t183004, NM(166), SITE(119690), t183005, uint32_t(2)); }); });
(void)f4347(P14_80238, 74.0, made(SHAPE(1942), {Value(94.0), Value(66.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t183007[] = {P14_80238, Value(34.0), Value(45.0), TX(2448), Value(92.0), Value(88.0)}; call(G.bump2_6159, undefined, t183007, uint32_t(6)); });
(void)({ const Value t183008[] = {P14_80238, Value(88.0), Value(278.0)}; call(G.tops_3492, undefined, t183008, uint32_t(3)); });
(void)({ const Value t183009 = P14_80238; ({ const Value t183010[] = {TX(1411), ({ const Value t183011[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3413, undefined, t183011, uint32_t(5)); })}; invoke(t183009, NM(225), SITE(119691), t183010, uint32_t(2)); }); });
return undefined;
}
// trunk2 111007
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80416 = c[0]; Value y02_80417 = c[1]; Value y12_80418 = c[2]; Value x02_80419 = c[3]; Value x12_80420 = c[4]; Value col_80421 = c[5]; 
Value d_80422 = glue({TX(1625), Value((-num(x02_80419))), TX(25), y02_80417, TX(2442), Value(((-num(x02_80419)) * 0.9)), TX(25), ({ const Value t183929[] = {y02_80417, y12_80418, Value(0.35)}; call(G.I_3411, undefined, t183929, uint32_t(3)); }), TX(190), Value(((-num(x12_80420)) * 0.86)), TX(25), ({ const Value t183930[] = {y02_80417, y12_80418, Value(0.5)}; call(G.I_3411, undefined, t183930, uint32_t(3)); }), TX(190), Value((-num(x12_80420))), TX(25), Value((num(y12_80418) - 9.0)), TX(2442), Value(((-num(x12_80420)) * 0.96)), TX(25), Value((num(y12_80418) - 1.0)), TX(190), Value(((-num(x12_80420)) * 0.5)), TX(25), add(y12_80418, Value(2.0)), TX(2474), add(y12_80418, Value(4.0)), TX(2442), Value((num(x12_80420) * 0.5)), TX(25), add(y12_80418, Value(2.0)), TX(190), Value((num(x12_80420) * 0.96)), TX(25), Value((num(y12_80418) - 1.0)), TX(190), x12_80420, TX(25), Value((num(y12_80418) - 9.0)), TX(2442), Value((num(x12_80420) * 0.86)), TX(25), ({ const Value t183931[] = {y02_80417, y12_80418, Value(0.5)}; call(G.I_3411, undefined, t183931, uint32_t(3)); }), TX(190), Value((num(x02_80419) * 0.9)), TX(25), ({ const Value t183932[] = {y02_80417, y12_80418, Value(0.35)}; call(G.I_3411, undefined, t183932, uint32_t(3)); }), TX(190), x02_80419, TX(25), y02_80417, TX(2427)});
(void)({ const Value t183933 = P14_80416; ({ const Value t183934[] = {d_80422, col_80421}; invoke(t183933, NM(166), SITE(119983), t183934, uint32_t(2)); }); });
(void)({ const Value t183935 = P14_80416; ({ const Value t183936[] = {d_80422, y02_80417, add(y12_80418, Value(4.0)), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.5), TX(1414), Value(0.08)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t183935, NM(201), SITE(119984), t183936, uint32_t(4)); }); });
(void)({ const Value t183937 = P14_80416; ({ const Value t183938[] = {d_80422, Value((-num(x12_80420))), x12_80420, listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.25), TX(1414), Value(0.0)}), listed({Value(0.75), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.34)})})}; invoke(t183937, NM(1752), SITE(119985), t183938, uint32_t(4)); }); });
return d_80422;
}
// back 111870
Value w13738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80585 = c[0]; 
(void)({ const Value t185017[] = {P14_80585, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3535, undefined, t185017, uint32_t(5)); });
Value d_80586 = ({ const Value t185018[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3413, undefined, t185018, uint32_t(5)); });
(void)({ const Value t185019 = P14_80585; ({ const Value t185020[] = {d_80586, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t185019, NM(166), SITE(120353), t185020, uint32_t(2)); }); });
(void)({ const Value t185021 = P14_80585; ({ const Value t185022[] = {d_80586, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185021, NM(201), SITE(120354), t185022, uint32_t(4)); }); });
(void)({ const Value t185023 = P14_80585; ({ const Value t185024[] = {d_80586, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t185023, NM(168), SITE(120355), t185024, uint32_t(4)); }); });
(void)({ const Value t185025 = P14_80585; ({ const Value t185026[] = {({ const Value t185027[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3413, undefined, t185027, uint32_t(5)); }), Value(0.6), TX(1414), Value(0.5)}; invoke(t185025, NM(168), SITE(120356), t185026, uint32_t(4)); }); });
(void)({ const Value t185028[] = {P14_80585, ({ const Value t185029[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3414, undefined, t185029, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one5_3456, undefined, t185028, uint32_t(5)); });
(void)({ const Value t185030 = P14_80585; ({ const Value t185031[] = {({ const Value t185032[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3414, undefined, t185032, uint32_t(3)); }), Value(3.0), TX(2447), Value(1.0)}; invoke(t185030, NM(168), SITE(120357), t185031, uint32_t(4)); }); });
(void)({ const Value t185033 = P14_80585; ({ const Value t185034[] = {TX(8613), Value(2.0), TX(2447), Value(1.0)}; invoke(t185033, NM(168), SITE(120358), t185034, uint32_t(4)); }); });
(void)({ const Value t185035 = P14_80585; ({ const Value t185036[] = {({ const Value t185037[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3414, undefined, t185037, uint32_t(3)); }), TX(2447)}; invoke(t185035, NM(76), SITE(120359), t185036, uint32_t(2)); }); });
(void)({ const Value t185038 = P14_80585; ({ const Value t185039[] = {({ const Value t185040[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3414, undefined, t185040, uint32_t(3)); }), TX(2447)}; invoke(t185038, NM(76), SITE(120360), t185039, uint32_t(2)); }); });
(void)({ const Value t185041[] = {P14_80585, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3457, undefined, t185041, uint32_t(6)); });
(void)({ const Value t185042[] = {P14_80585, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(8614), Value(false), Value(2.0)}; call(G.lam_6156, undefined, t185042, uint32_t(5)); });
(void)({ const Value t185043[] = {P14_80585, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_3476, undefined, t185043, uint32_t(6)); });
(void)({ const Value t185044 = P14_80585; ({ const Value t185045[] = {({ const Value t185046[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3413, undefined, t185046, uint32_t(5)); }), TX(2448), Value(0.7)}; invoke(t185044, NM(166), SITE(120361), t185045, uint32_t(3)); }); });
(void)({ const Value t185047 = P14_80585; ({ const Value t185048[] = {({ const Value t185049[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3413, undefined, t185049, uint32_t(5)); }), Value(0.7), TX(1414), Value(0.7)}; invoke(t185047, NM(168), SITE(120362), t185048, uint32_t(4)); }); });
return undefined;
}
// front 112980
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80813 = c[0]; 
Value B12_80814 = ({ const Value t186817[] = {G.S32_3552, TX(8941)}; call(G.hull4_3544, undefined, t186817, uint32_t(2)); });
(void)({ const Value t186818 = P14_80813; ({ const Value t186819[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t186818, NM(518), SITE(120942), t186819, uint32_t(3)); }); });
(void)({ const Value t186820 = P14_80813; ({ const Value t186821[] = {({ const Value t186822[] = {TX(8942)}; call(G.m_3543, undefined, t186822, uint32_t(1)); }), TX(1414)}; invoke(t186820, NM(166), SITE(120943), t186821, uint32_t(2)); }); });
(void)({ const Value t186823 = P14_80813; ({ const Value t186824[] = {B12_80814}; invoke(t186823, NM(166), SITE(120944), t186824, uint32_t(1)); }); });
(void)({ const Value t186825[] = {P14_80813, B12_80814, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3547, undefined, t186825, uint32_t(6)); });
(void)({ const Value t186826 = P14_80813; ({ const Value t186827[] = {({ const Value t186828[] = {TX(8943)}; call(G.m_3543, undefined, t186828, uint32_t(1)); }), TX(1414)}; invoke(t186826, NM(166), SITE(120945), t186827, uint32_t(2)); }); });
(void)({ const Value t186829 = P14_80813; ({ const Value t186830[] = {({ const Value t186831[] = {TX(8944)}; call(G.m_3543, undefined, t186831, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t186829, NM(201), SITE(120946), t186830, uint32_t(4)); }); });
(void)({ const Value t186832 = P14_80813; ({ const Value t186833[] = {({ const Value t186834[] = {TX(8945)}; call(G.s_3542, undefined, t186834, uint32_t(1)); }), Value(0.6), TX(1414), Value(0.85)}; invoke(t186832, NM(168), SITE(120947), t186833, uint32_t(4)); }); });
(void)({ const Value t186835 = P14_80813; ({ const Value t186836[] = {({ const Value t186837[] = {TX(8946)}; call(G.m_3543, undefined, t186837, uint32_t(1)); }), TX(1414), Value(0.55)}; invoke(t186835, NM(166), SITE(120948), t186836, uint32_t(3)); }); });
(void)({ const Value t186838 = P14_80813; ({ const Value t186839[] = {({ const Value t186840[] = {TX(8947)}; call(G.s_3542, undefined, t186840, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t186838, NM(1753), SITE(120949), t186839, uint32_t(4)); }); });
Value K_80815 = ({ const Value t186841[] = {TX(8948)}; call(G.m_3543, undefined, t186841, uint32_t(1)); });
(void)({ const Value t186842 = P14_80813; ({ const Value t186843[] = {K_80815, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(0.4), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t186842, NM(201), SITE(120950), t186843, uint32_t(4)); }); });
(void)({ const Value t186844 = P14_80813; ({ const Value t186845[] = {({ const Value t186846[] = {TX(8949)}; call(G.s_3542, undefined, t186846, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.85)}; invoke(t186844, NM(168), SITE(120951), t186845, uint32_t(4)); }); });
(void)({ const Value t186847 = P14_80813; ({ const Value t186848[] = {({ const Value t186849[] = {TX(8950)}; call(G.s_3542, undefined, t186849, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(1.0), TX(1406), Value(0.5)})})}; invoke(t186847, NM(1754), SITE(120952), t186848, uint32_t(4)); }); });
(void)({ const Value t186850 = P14_80813; ({ const Value t186851[] = {({ const Value t186852[] = {TX(8951)}; call(G.s_3542, undefined, t186852, uint32_t(1)); }), Value(0.5), TX(1345), Value(0.5)}; invoke(t186850, NM(1753), SITE(120953), t186851, uint32_t(4)); }); });
(void)({ const Value t186853 = P14_80813; ({ const Value t186854[] = {({ const Value t186855[] = {TX(8952)}; call(G.s_3542, undefined, t186855, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t186853, NM(1754), SITE(120954), t186854, uint32_t(4)); }); });
(void)({ const Value t186856 = P14_80813; ({ const Value t186857[] = {({ const Value t186858[] = {TX(8953)}; call(G.s_3542, undefined, t186858, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t186856, NM(1753), SITE(120955), t186857, uint32_t(4)); }); });
Value L2_80816 = ({ const Value t186859[] = {TX(8954)}; call(G.s_3542, undefined, t186859, uint32_t(1)); });
(void)({ const Value t186860 = P14_80813; ({ const Value t186861[] = {L2_80816, TX(1414)}; invoke(t186860, NM(76), SITE(120956), t186861, uint32_t(2)); }); });
(void)({ const Value t186862 = P14_80813; ({ const Value t186863[] = {({ const Value t186864[] = {TX(8955)}; call(G.s_3542, undefined, t186864, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t186862, NM(76), SITE(120957), t186863, uint32_t(2)); }); });
(void)({ const Value t186865 = P14_80813; ({ const Value t186866[] = {({ const Value t186867[] = {TX(8955)}; call(G.s_3542, undefined, t186867, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t186865, NM(1754), SITE(120958), t186866, uint32_t(4)); }); });
(void)({ const Value t186868 = P14_80813; ({ const Value t186869[] = {TX(173), ({ const Value t186870[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3545, undefined, t186870, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t186868, NM(225), SITE(120959), t186869, uint32_t(3)); }); });
(void)({ const Value t186871 = P14_80813; ({ const Value t186872[] = {TX(173), ({ const Value t186873[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3545, undefined, t186873, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t186871, NM(225), SITE(120960), t186872, uint32_t(3)); }); });
(void)({ const Value t186874 = P14_80813; ({ const Value t186875[] = {TX(8301), ({ const Value t186876[] = {TX(8956)}; call(G.s_3542, undefined, t186876, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t186874, NM(225), SITE(120961), t186875, uint32_t(3)); }); });
(void)({ const Value t186877 = P14_80813; ({ const Value t186878[] = {TX(8301), ({ const Value t186879[] = {TX(8957)}; call(G.s_3542, undefined, t186879, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t186877, NM(225), SITE(120962), t186878, uint32_t(3)); }); });
(void)({ const Value t186880 = P14_80813; ({ const Value t186881[] = {TX(1838), ({ const Value t186882[] = {TX(8958)}; call(G.s_3542, undefined, t186882, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t186880, NM(225), SITE(120963), t186881, uint32_t(3)); }); });
(void)({ const Value t186883[] = {P14_80813, B12_80814, Value(32.0), Value(44.0), TX(1345), Value(0.3)}; call(G.band3_3548, undefined, t186883, uint32_t(6)); });
(void)({ const Value t186884 = P14_80813; ({ const Value t186885[] = {({ const Value t186886[] = {TX(8959)}; call(G.m_3543, undefined, t186886, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1406), Value(0.32)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t186884, NM(201), SITE(120964), t186885, uint32_t(4)); }); });
(void)({ const Value t186887 = P14_80813; ({ const Value t186888[] = {({ const Value t186889[] = {TX(8960)}; call(G.s_3542, undefined, t186889, uint32_t(1)); }), Value(0.3), TX(1345), Value(0.45)}; invoke(t186887, NM(168), SITE(120965), t186888, uint32_t(4)); }); });
Value M7_80817 = ({ const Value t186890[] = {TX(8961)}; call(G.m_3543, undefined, t186890, uint32_t(1)); });
(void)({ const Value t186891 = P14_80813; ({ const Value t186892[] = {M7_80817, TX(1414)}; invoke(t186891, NM(166), SITE(120966), t186892, uint32_t(2)); }); });
(void)({ const Value t186893 = P14_80813; ({ const Value t186894[] = {M7_80817, Value(0.4), TX(2429), Value(0.8)}; invoke(t186893, NM(168), SITE(120967), t186894, uint32_t(4)); }); });
(void)({ const Value t186895 = P14_80813; ({ const Value t186896[] = {({ const Value t186897[] = {TX(8962)}; call(G.s_3542, undefined, t186897, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t186895, NM(1754), SITE(120968), t186896, uint32_t(4)); }); });
{ double r_80819 = 0.0;
for (; (r_80819 < 8.0); (r_80819 = (r_80819 + 1.0))) {
{ double q2_80820 = 0.0;
for (; (q2_80820 < 12.0); (q2_80820 = (q2_80820 + 1.0))) {
{
double x_80821 = (40.0 + (q2_80820 * 3.8)); double y_80822 = ({ double t186900 = (20.6 + (r_80819 * 2.2)); (t186900 + (truthy(double(i32(q2_80820) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_80822 < (28.6 - ((x_80821 - 38.0) * 0.47))) || (y_80822 > (29.4 + ((x_80821 - 38.0) * 0.2)))) || (x_80821 > (83.4 - (Jmax(0.0, (y_80822 - 25.0)) * 0.86)))) || (y_80822 < 21.6))) {
continue;
}
(void)({ const Value t186901 = P14_80813; ({ const Value t186902[] = {glue({TX(1625), Value((x_80821 - 1.4)), TX(25), Value((y_80822 + 1.1)), TX(2426), Value((x_80821 + 1.4)), TX(25), Value((y_80822 + 1.1)), TX(2426), Value((x_80821 + 2.4)), TX(25), Value(y_80822), TX(2426), Value((x_80821 + 1.4)), TX(25), Value((y_80822 - 1.1)), TX(2426), Value((x_80821 - 1.4)), TX(25), Value((y_80822 - 1.1)), TX(2426), Value((x_80821 - 2.4)), TX(25), Value(y_80822), TX(2427)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t186901, NM(1753), SITE(120969), t186902, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t186903 = P14_80813; ({ const Value t186904[] = {({ const Value t186905[] = {TX(8963)}; call(G.m_3543, undefined, t186905, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t186903, NM(166), SITE(120970), t186904, uint32_t(2)); }); });
{ double x_80823 = 2.0;
for (; (x_80823 < 32.0); (void)(x_80823 = (x_80823 + 3.0))) {
(void)({ const Value t186907 = P14_80813; ({ const Value t186908[] = {glue({TX(1625), Value(x_80823), TX(8964)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t186907, NM(1753), SITE(120971), t186908, uint32_t(4)); }); });
} }
(void)({ const Value t186909 = P14_80813; ({ const Value t186910[] = {({ const Value t186911[] = {TX(8965)}; call(G.s_3542, undefined, t186911, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t186909, NM(1753), SITE(120972), t186910, uint32_t(4)); }); });
{ double y_80824 = 17.0;
for (; (y_80824 < 24.6); (void)(y_80824 = (y_80824 + 2.2))) {
(void)({ const Value t186913 = P14_80813; ({ const Value t186914[] = {glue({TX(1625), Value((-(48.0 - ((y_80824 - 14.0) * 1.5)))), TX(25), Value(y_80824), TX(8728), Value((48.0 - ((y_80824 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t186913, NM(168), SITE(120973), t186914, uint32_t(4)); }); });
} }
{ double x_80825 = 3.0;
for (; (x_80825 < 44.0); (void)(x_80825 = (x_80825 + 4.0))) {
(void)({ const Value t186916 = P14_80813; ({ const Value t186917[] = {glue({TX(1625), Value(x_80825), TX(8966), Value(Jmin(24.4, (15.6 + ((46.0 - x_80825) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t186916, NM(1753), SITE(120974), t186917, uint32_t(4)); }); });
} }
Value F6_80818 = ({ const Value t186918[] = {TX(8967)}; call(G.s_3542, undefined, t186918, uint32_t(1)); });
(void)({ const Value t186919 = P14_80813; ({ const Value t186920[] = {F6_80818}; invoke(t186919, NM(76), SITE(120975), t186920, uint32_t(1)); }); });
(void)({ const Value t186921 = P14_80813; ({ const Value t186922[] = {F6_80818, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1406), Value(0.45)}), listed({Value(0.35), TX(1406), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t186921, NM(1754), SITE(120976), t186922, uint32_t(4)); }); });
(void)({ const Value t186923 = P14_80813; ({ const Value t186924[] = {({ const Value t186925[] = {TX(8968)}; call(G.s_3542, undefined, t186925, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.7)}; invoke(t186923, NM(1753), SITE(120977), t186924, uint32_t(4)); }); });
(void)({ const Value t186926 = P14_80813; ({ const Value t186927[] = {({ const Value t186928[] = {TX(8969)}; call(G.s_3542, undefined, t186928, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.5)}; invoke(t186926, NM(1753), SITE(120978), t186927, uint32_t(4)); }); });
(void)({ const Value t186929 = P14_80813; ({ const Value t186930[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t186929, NM(547), SITE(120979), t186930, uint32_t(4)); }); });
(void)({ const Value t186931 = P14_80813; ({ const Value t186932[] = {({ const Value t186933[] = {TX(8970)}; call(G.m_3543, undefined, t186933, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t186931, NM(166), SITE(120980), t186932, uint32_t(2)); }); });
(void)({ const Value t186934 = P14_80813; ({ const Value t186935[] = {({ const Value t186936[] = {TX(8971)}; call(G.s_3542, undefined, t186936, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t186934, NM(168), SITE(120981), t186935, uint32_t(4)); }); });
return undefined;
}
// draw 113349
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80925 = c[0]; 
Value T4_80926 = ({ const Value t187626[] = {TX(9120)}; call(G.m_3543, undefined, t187626, uint32_t(1)); }); Value c2_80927 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t187627 = P14_80925; ({ const Value t187628[] = {T4_80926, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t187627, NM(168), SITE(121210), t187628, uint32_t(4)); }); });
(void)({ const Value t187629 = P14_80925; ({ const Value t187630[] = {T4_80926, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t187629, NM(168), SITE(121211), t187630, uint32_t(4)); }); });
for (Walk t187631(listed({Value((-1.0)), Value(1.0)})); t187631.next();) { Value k_80928 = t187631.now();
(void)({ const Value t187632 = P14_80925; ({ const Value t187633[] = {glue({TX(1625), Value((num(k_80928) * 18.1)), TX(9121), Value((num(k_80928) * 21.0)), TX(9122)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t187632, NM(168), SITE(121212), t187633, uint32_t(4)); }); });
}
for (Walk t187634(listed({Value((-1.0)), Value(1.0)})); t187634.next();) { Value k_80929 = t187634.now();
{

(void)({ const Value t187635 = P14_80925; ({ const Value t187636[] = {f13826(TX(9123), k_80929), c2_80927}; invoke(t187635, NM(166), SITE(121213), t187636, uint32_t(2)); }); });
(void)({ const Value t187637 = P14_80925; ({ const Value t187638[] = {f13826(TX(9123), k_80929), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.5)})})}; invoke(t187637, NM(201), SITE(121214), t187638, uint32_t(4)); }); });
(void)({ const Value t187639 = P14_80925; ({ const Value t187640[] = {f13826(TX(9124), k_80929), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t187639, NM(166), SITE(121215), t187640, uint32_t(2)); }); });
(void)({ const Value t187641 = P14_80925; ({ const Value t187642[] = {({ const Value t187643[] = {Value((num(k_80929) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3546, undefined, t187643, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t187641, NM(166), SITE(121216), t187642, uint32_t(2)); }); });
(void)({ const Value t187644 = P14_80925; ({ const Value t187645[] = {glue({TX(1625), Value((num(k_80929) * 14.6)), TX(9125)}), Value(0.3), TX(1414), Value(0.9)}; invoke(t187644, NM(168), SITE(121217), t187645, uint32_t(4)); }); });
(void)({ const Value t187646 = P14_80925; ({ const Value t187647[] = {glue({TX(1625), Value(((num(k_80929) * 12.0) - 0.8)), TX(9126)}), Value(0.4), TX(2466), Value(0.8)}; invoke(t187646, NM(168), SITE(121218), t187647, uint32_t(4)); }); });
}
}
(void)({ const Value t187648 = P14_80925; ({ const Value t187649[] = {({ const Value t187650[] = {TX(9127)}; call(G.s_3542, undefined, t187650, uint32_t(1)); }), c2_80927}; invoke(t187648, NM(166), SITE(121219), t187649, uint32_t(2)); }); });
(void)({ const Value t187651 = P14_80925; ({ const Value t187652[] = {({ const Value t187653[] = {TX(9128)}; call(G.s_3542, undefined, t187653, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t187651, NM(166), SITE(121220), t187652, uint32_t(2)); }); });
(void)({ const Value t187654 = P14_80925; ({ const Value t187655[] = {({ const Value t187656[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3545, undefined, t187656, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t187654, NM(166), SITE(121221), t187655, uint32_t(2)); }); });
(void)({ const Value t187657 = P14_80925; ({ const Value t187658[] = {({ const Value t187659[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3545, undefined, t187659, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t187657, NM(201), SITE(121222), t187658, uint32_t(4)); }); });
(void)({ const Value t187660 = P14_80925; ({ const Value t187661[] = {({ const Value t187662[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3545, undefined, t187662, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t187660, NM(168), SITE(121223), t187661, uint32_t(4)); }); });
(void)({ const Value t187663 = P14_80925; ({ const Value t187664[] = {({ const Value t187665[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3545, undefined, t187665, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t187663, NM(168), SITE(121224), t187664, uint32_t(4)); }); });
(void)({ const Value t187666 = P14_80925; ({ const Value t187667[] = {TX(9129), Value(0.3), TX(1557), Value(0.2)}; invoke(t187666, NM(168), SITE(121225), t187667, uint32_t(4)); }); });
return undefined;
}
// function 114563
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81262 = c[0]; 
Value a2_81263 = ({ const Value t190057[] = {s2_81262}; call(G.list_3564, undefined, t190057, uint32_t(1)); }); Value m3_81264 = ({ const Value t190058[] = {a2_81263}; call(G.flip2_3566, undefined, t190058, uint32_t(1)); });
if (equal(element(element(a2_81263, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t190059 = m3_81264; invoke(t190059, NM(188), SITE(122065), nullptr, uint32_t(0)); });
}
return ({ const Value t190060[] = {({ Arr* t190061 = array(2); spread(t190061, m3_81264); spread(t190061, a2_81263); Value{t190061}; }), Value(false)}; call(G.curve2_3565, undefined, t190060, uint32_t(2)); });
}
// second 114709
Value w13899(const Call& c) { (void)c;     Value P14_81411 = c[0]; 
const Value t190305 = listOf(get(get(P14_81411, NM(117), SITE(122151)), NM(32), SITE(122152))); Value r_81412 = element(t190305, 0.0); Value g_81413 = element(t190305, 1.0); Value b_81414 = element(t190305, 2.0);
return (less(g_81413, add(r_81412, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_81412, add(g_81413, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 116884
Value w13970(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81775 = c[0]; 
(void)({ const Value t194790 = P14_81775; ({ const Value t194791[] = {({ const Value t194792[] = {TX(10424)}; call(G.run4_3570, undefined, t194792, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t194790, NM(1753), SITE(123636), t194791, uint32_t(4)); }); });
Value h4_81776 = ({ const Value t194793[] = {TX(10425)}; call(G.shut_3569, undefined, t194793, uint32_t(1)); });
(void)({ const Value t194794 = P14_81775; ({ const Value t194795[] = {h4_81776, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194794, NM(166), SITE(123637), t194795, uint32_t(2)); }); });
(void)({ const Value t194796 = P14_81775; ({ const Value t194797[] = {h4_81776, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t194796, NM(201), SITE(123638), t194797, uint32_t(4)); }); });
(void)({ const Value t194798 = P14_81775; ({ const Value t194799[] = {h4_81776, Value(0.5), TX(1414), Value(0.8)}; invoke(t194798, NM(168), SITE(123639), t194799, uint32_t(4)); }); });
(void)({ const Value t194800 = P14_81775; ({ const Value t194801[] = {({ const Value t194802[] = {TX(10426)}; call(G.shut_3569, undefined, t194802, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t194800, NM(166), SITE(123640), t194801, uint32_t(2)); }); });
Value y_81777 = ({ const Value t194803[] = {TX(10427)}; call(G.half2_3567, undefined, t194803, uint32_t(1)); });
(void)({ const Value t194804 = P14_81775; ({ const Value t194805[] = {y_81777, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t194804, NM(166), SITE(123641), t194805, uint32_t(2)); }); });
(void)({ const Value t194806 = P14_81775; ({ const Value t194807[] = {y_81777, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t194806, NM(201), SITE(123642), t194807, uint32_t(4)); }); });
(void)({ const Value t194808 = P14_81775; ({ const Value t194809[] = {y_81777, Value(0.4), TX(1414), Value(0.8)}; invoke(t194808, NM(168), SITE(123643), t194809, uint32_t(4)); }); });
(void)({ const Value t194810 = P14_81775; ({ const Value t194811[] = {({ const Value t194812[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3571, undefined, t194812, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t194810, NM(76), SITE(123644), t194811, uint32_t(2)); }); });
(void)({ const Value t194813 = P14_81775; ({ const Value t194814[] = {({ const Value t194815[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3571, undefined, t194815, uint32_t(3)); }), TX(22)}; invoke(t194813, NM(76), SITE(123645), t194814, uint32_t(2)); }); });
(void)({ const Value t194816 = P14_81775; ({ const Value t194817[] = {({ const Value t194818[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3571, undefined, t194818, uint32_t(3)); }), TX(2447)}; invoke(t194816, NM(166), SITE(123646), t194817, uint32_t(2)); }); });
(void)({ const Value t194819 = P14_81775; ({ const Value t194820[] = {({ const Value t194821[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3571, undefined, t194821, uint32_t(3)); }), TX(1414)}; invoke(t194819, NM(166), SITE(123647), t194820, uint32_t(2)); }); });
(void)({ const Value t194822 = P14_81775; ({ const Value t194823[] = {({ const Value t194824[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_3572, undefined, t194824, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t194822, NM(76), SITE(123648), t194823, uint32_t(2)); }); });
Value t_81778 = ({ const Value t194825[] = {TX(10428)}; call(G.half2_3567, undefined, t194825, uint32_t(1)); });
(void)({ const Value t194826 = P14_81775; ({ const Value t194827[] = {t_81778}; invoke(t194826, NM(166), SITE(123649), t194827, uint32_t(1)); }); });
(void)({ const Value t194828 = P14_81775; ({ const Value t194829[] = {t_81778, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.6), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194828, NM(201), SITE(123650), t194829, uint32_t(4)); }); });
(void)({ const Value t194830 = P14_81775; ({ const Value t194831[] = {t_81778, Value(0.45), TX(2429), Value(0.7)}; invoke(t194830, NM(168), SITE(123651), t194831, uint32_t(4)); }); });
return undefined;
}
// front 118041
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82062 = c[0]; 
Value D9_82063 = ({ const Value t196662[] = {G.F22_3641}; call(G.sym_3618, undefined, t196662, uint32_t(1)); }); Value R3_82064 = ({ const Value t196663[] = {TX(10833)}; call(G.sym_3618, undefined, t196663, uint32_t(1)); });
(void)({ const Value t196664 = P14_82062; ({ const Value t196665[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t196664, NM(518), SITE(124383), t196665, uint32_t(3)); }); });
(void)({ const Value t196666[] = {P14_82062, Value(123.0), Value(14.0), Value(36.0)}; call(G.under5_3624, undefined, t196666, uint32_t(4)); });
(void)({ const Value t196667 = P14_82062; ({ const Value t196668[] = {D9_82063}; invoke(t196667, NM(166), SITE(124384), t196668, uint32_t(1)); }); });
(void)({ const Value t196669[] = {P14_82062, D9_82063, Value(86.0), Value(34.0), Value(182.0)}; call(G.round11_3622, undefined, t196669, uint32_t(5)); });
(void)({ const Value t196670[] = {P14_82062, D9_82063, Value(88.0), Value(104.0), Value(126.0), TX(1345), Value(0.2)}; call(G.band4_3623, undefined, t196670, uint32_t(7)); });
(void)({ const Value t196671 = P14_82062; ({ const Value t196672[] = {R3_82064, TX(2479)}; invoke(t196671, NM(166), SITE(124385), t196672, uint32_t(2)); }); });
(void)({ const Value t196673 = P14_82062; ({ const Value t196674[] = {R3_82064, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196673, NM(201), SITE(124386), t196674, uint32_t(4)); }); });
(void)({ const Value t196675 = P14_82062; ({ const Value t196676[] = {TX(10834), Value(0.8), TX(2429), Value(0.6)}; invoke(t196675, NM(168), SITE(124387), t196676, uint32_t(4)); }); });
Value W8_82065 = TX(10835);
(void)({ const Value t196677[] = {P14_82062, W8_82065, TX(10836), Value(133.0), Value(175.0), listed({listed({Value(36.0), Value(146.0), Value(40.0), Value(16.0)})})}; call(G.pane6_3625, undefined, t196677, uint32_t(6)); });
(void)({ const Value t196678 = P14_82062; ({ const Value t196679[] = {W8_82065, Value(0.6), TX(2466), Value(0.7)}; invoke(t196678, NM(168), SITE(124388), t196679, uint32_t(4)); }); });
(void)({ const Value t196680 = P14_82062; ({ const Value t196681[] = {W8_82065, Value(0.25), TX(2429), Value(0.4)}; invoke(t196680, NM(168), SITE(124389), t196681, uint32_t(4)); }); });
(void)({ const Value t196682 = P14_82062; ({ const Value t196683[] = {({ const Value t196684[] = {Value(0.0), Value(167.6), Value(18.0), Value(5.6), Value(1.6)}; call(G.box7_3621, undefined, t196684, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196682, NM(166), SITE(124390), t196683, uint32_t(3)); }); });
(void)({ const Value t196685 = P14_82062; ({ const Value t196686[] = {TX(10837), Value(0.9), TX(2466), Value(0.95)}; invoke(t196685, NM(168), SITE(124391), t196686, uint32_t(4)); }); });
(void)({ const Value t196687 = P14_82062; ({ const Value t196688[] = {TX(10838), Value(0.9), TX(2466), Value(0.95)}; invoke(t196687, NM(168), SITE(124392), t196688, uint32_t(4)); }); });
for (Walk t196689(listed({Value(11.0), Value(57.0)})); t196689.next();) { Value x_82069 = t196689.now();
(void)({ const Value t196690 = P14_82062; ({ const Value t196691[] = {({ const Value t196692[] = {x_82069, Value(131.6), Value(1.3)}; call(G.ell_3620, undefined, t196692, uint32_t(3)); }), TX(2466)}; invoke(t196690, NM(166), SITE(124393), t196691, uint32_t(2)); }); });
}
(void)({ const Value t196693 = P14_82062; ({ const Value t196694[] = {TX(10839), Value(0.45), TX(2429), Value(0.45)}; invoke(t196693, NM(1753), SITE(124394), t196694, uint32_t(4)); }); });
(void)({ const Value t196695 = P14_82062; ({ const Value t196696[] = {TX(10840), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t196695, NM(201), SITE(124395), t196696, uint32_t(4)); }); });
(void)({ const Value t196697 = P14_82062; ({ const Value t196698[] = {TX(10841), Value(0.45), TX(1406), Value(0.6)}; invoke(t196697, NM(168), SITE(124396), t196698, uint32_t(4)); }); });
(void)({ const Value t196699 = P14_82062; ({ const Value t196700[] = {TX(10842), Value(0.4), TX(1406), Value(0.55)}; invoke(t196699, NM(168), SITE(124397), t196700, uint32_t(4)); }); });
Value G15_82066 = TX(10843);
(void)({ const Value t196701 = P14_82062; ({ const Value t196702[] = {G15_82066}; invoke(t196701, NM(166), SITE(124398), t196702, uint32_t(1)); }); });
(void)({ const Value t196703 = P14_82062; ({ const Value t196704[] = {G15_82066, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t196703, NM(201), SITE(124399), t196704, uint32_t(4)); }); });
(void)({ const Value t196705 = P14_82062; ({ const Value t196706[] = {G15_82066, Value(0.8), TX(2466), Value(0.8)}; invoke(t196705, NM(168), SITE(124400), t196706, uint32_t(4)); }); });
(void)({ const Value t196707 = P14_82062; ({ const Value t196708[] = {G15_82066, Value(0.3), TX(2429), Value(0.5)}; invoke(t196707, NM(168), SITE(124401), t196708, uint32_t(4)); }); });
{ double x_82070 = 6.0;
for (; (x_82070 < 58.0); (void)(x_82070 = (x_82070 + 2.3))) {
(void)({ const Value t196710 = P14_82062; ({ const Value t196711[] = {glue({TX(1625), Value(x_82070), TX(10844), Value(x_82070), TX(8446)}), Value(1.2), TX(1414), Value(1.0)}; invoke(t196710, NM(1753), SITE(124402), t196711, uint32_t(4)); }); });
} }
(void)({ const Value t196712 = P14_82062; ({ const Value t196713[] = {({ const Value t196714[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_3620, undefined, t196714, uint32_t(3)); }), TX(1406), Value(0.35)}; invoke(t196712, NM(166), SITE(124403), t196713, uint32_t(3)); }); });
(void)({ const Value t196715 = P14_82062; ({ const Value t196716[] = {({ const Value t196717[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_3620, undefined, t196717, uint32_t(3)); })}; invoke(t196715, NM(166), SITE(124404), t196716, uint32_t(1)); }); });
(void)({ const Value t196718 = P14_82062; ({ const Value t196719[] = {({ const Value t196720[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_3620, undefined, t196720, uint32_t(3)); }), Value(1.6), TX(2466), Value(0.95)}; invoke(t196718, NM(168), SITE(124405), t196719, uint32_t(4)); }); });
(void)({ const Value t196721 = P14_82062; ({ const Value t196722[] = {({ const Value t196723[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_3620, undefined, t196723, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.5)}; invoke(t196721, NM(168), SITE(124406), t196722, uint32_t(4)); }); });
(void)({ const Value t196724 = P14_82062; ({ const Value t196725[] = {({ const Value t196726[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_3620, undefined, t196726, uint32_t(4)); }), TX(1406), Value(0.5)}; invoke(t196724, NM(76), SITE(124407), t196725, uint32_t(3)); }); });
(void)({ const Value t196727 = P14_82062; ({ const Value t196728[] = {({ const Value t196729[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3620, undefined, t196729, uint32_t(3)); }), TX(1413)}; invoke(t196727, NM(76), SITE(124408), t196728, uint32_t(2)); }); });
(void)({ const Value t196730 = P14_82062; ({ const Value t196731[] = {({ const Value t196732[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_3620, undefined, t196732, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t196730, NM(1753), SITE(124409), t196731, uint32_t(4)); }); });
(void)({ const Value t196733 = P14_82062; ({ const Value t196734[] = {({ const Value t196735[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_3620, undefined, t196735, uint32_t(3)); }), TX(2448)}; invoke(t196733, NM(76), SITE(124410), t196734, uint32_t(2)); }); });
(void)({ const Value t196736 = P14_82062; ({ const Value t196737[] = {TX(173), ({ const Value t196738[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_3620, undefined, t196738, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t196736, NM(225), SITE(124411), t196737, uint32_t(3)); }); });
{ double x_82071 = 55.6;
for (; (x_82071 < 70.0); (void)(x_82071 = (x_82071 + 1.9))) {
(void)({ const Value t196740 = P14_82062; ({ const Value t196741[] = {glue({TX(1625), Value(x_82071), TX(25), Value((84.0 - std::sqrt((79.0 - Jpow((x_82071 - 62.4), 2.0))))), TX(2426), Value(x_82071), TX(25), Value((84.0 + std::sqrt((79.0 - Jpow((x_82071 - 62.4), 2.0)))))}), Value(0.25), TX(2448), Value(0.6)}; invoke(t196740, NM(1753), SITE(124412), t196741, uint32_t(4)); }); });
} }
Value V3_82067 = ({ const Value t196742[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box7_3621, undefined, t196742, uint32_t(5)); });
(void)({ const Value t196743 = P14_82062; ({ const Value t196744[] = {V3_82067, TX(2466)}; invoke(t196743, NM(76), SITE(124413), t196744, uint32_t(2)); }); });
(void)({ const Value t196745 = P14_82062; ({ const Value t196746[] = {V3_82067, Value(0.35), TX(2429), Value(0.7)}; invoke(t196745, NM(1753), SITE(124414), t196746, uint32_t(4)); }); });
(void)({ const Value t196747 = P14_82062; ({ const Value t196748[] = {TX(1838), ({ const Value t196749[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box7_3621, undefined, t196749, uint32_t(5)); }), TX(1416)}; invoke(t196747, NM(225), SITE(124415), t196748, uint32_t(3)); }); });
{ double x_82072 = 55.0;
for (; (x_82072 < 72.0); (void)(x_82072 = (x_82072 + 2.0))) {
(void)({ const Value t196751 = P14_82062; ({ const Value t196752[] = {glue({TX(1625), Value(x_82072), TX(10845)}), Value(0.25), TX(2429), Value(0.25)}; invoke(t196751, NM(1753), SITE(124416), t196752, uint32_t(4)); }); });
} }
Value K_82068 = ({ const Value t196753[] = {TX(10846)}; call(G.sym_3618, undefined, t196753, uint32_t(1)); });
(void)({ const Value t196754 = P14_82062; ({ const Value t196755[] = {K_82068, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t196754, NM(166), SITE(124417), t196755, uint32_t(2)); }); });
(void)({ const Value t196756 = P14_82062; ({ const Value t196757[] = {K_82068, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(2429), Value(0.6)}), listed({Value(0.25), TX(2429), Value(0.22)}), listed({Value(0.5), TX(1557), Value(0.1)}), listed({Value(0.68), TX(1557), Value(0.5)}), listed({Value(0.82), TX(2429), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t196756, NM(201), SITE(124418), t196757, uint32_t(4)); }); });
(void)({ const Value t196758 = P14_82062; ({ const Value t196759[] = {K_82068, Value(0.4), TX(2429), Value(0.7)}; invoke(t196758, NM(168), SITE(124419), t196759, uint32_t(4)); }); });
(void)({ const Value t196760 = P14_82062; ({ const Value t196761[] = {TX(10847), Value(0.4), TX(2429), Value(0.6)}; invoke(t196760, NM(1753), SITE(124420), t196761, uint32_t(4)); }); });
(void)({ const Value t196762 = P14_82062; ({ const Value t196763[] = {({ const Value t196764[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t196764, uint32_t(5)); }), TX(1414)}; invoke(t196762, NM(166), SITE(124421), t196763, uint32_t(2)); }); });
(void)({ const Value t196765 = P14_82062; ({ const Value t196766[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t196765, NM(547), SITE(124422), t196766, uint32_t(4)); }); });
return undefined;
}
// p 119188
Value f14085(double r_82395, double o_82396, double c2_82391, double s2_82392) { 
return glue({Value(((r_82395 * c2_82391) - (o_82396 * s2_82392))), TX(25), Value(((r_82395 * s2_82392) + (o_82396 * c2_82391)))});
}
// dash 119664
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82502 = c[0]; 
(void)({ const Value t199518 = P14_82502; ({ const Value t199519[] = {TX(11397), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t199518, NM(166), SITE(125498), t199519, uint32_t(2)); }); });
Value s2_82503 = TX(11398);
(void)({ const Value t199520 = P14_82502; ({ const Value t199521[] = {s2_82503, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199520, NM(166), SITE(125499), t199521, uint32_t(2)); }); });
(void)({ const Value t199522 = P14_82502; ({ const Value t199523[] = {s2_82503, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t199522, NM(201), SITE(125500), t199523, uint32_t(4)); }); });
(void)({ const Value t199524 = P14_82502; ({ const Value t199525[] = {TX(11399), Value(0.5), TX(1414), Value(0.9)}; invoke(t199524, NM(168), SITE(125501), t199525, uint32_t(4)); }); });
(void)({ const Value t199526 = P14_82502; ({ const Value t199527[] = {({ const Value t199528[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3652, undefined, t199528, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t199526, NM(166), SITE(125502), t199527, uint32_t(2)); }); });
{ double x_82506 = (-64.0);
for (; (x_82506 < (-33.0)); (void)(x_82506 = (x_82506 + 1.6))) {
(void)({ const Value t199530 = P14_82502; ({ const Value t199531[] = {glue({TX(1625), Value(x_82506), TX(11400), Value(x_82506), TX(11401)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t199530, NM(168), SITE(125503), t199531, uint32_t(4)); }); });
} }
(void)({ const Value t199532 = P14_82502; ({ const Value t199533[] = {({ const Value t199534[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3652, undefined, t199534, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t199532, NM(166), SITE(125504), t199533, uint32_t(2)); }); });
{ double y_82507 = (-37.0);
for (; (y_82507 < (-30.6)); (void)(y_82507 = (y_82507 + 1.5))) {
(void)({ const Value t199536 = P14_82502; ({ const Value t199537[] = {glue({TX(11025), Value(y_82507), TX(11308), Value(y_82507)}), Value(0.35), TX(1414), Value(0.8)}; invoke(t199536, NM(168), SITE(125505), t199537, uint32_t(4)); }); });
} }
(void)({ const Value t199538 = P14_82502; ({ const Value t199539[] = {({ const Value t199540[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3652, undefined, t199540, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199538, NM(166), SITE(125506), t199539, uint32_t(2)); }); });
(void)({ const Value t199541 = P14_82502; ({ const Value t199542[] = {({ const Value t199543[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3652, undefined, t199543, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t199541, NM(201), SITE(125507), t199542, uint32_t(4)); }); });
(void)({ const Value t199544 = P14_82502; ({ const Value t199545[] = {({ const Value t199546[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3652, undefined, t199546, uint32_t(5)); }), TX(1414)}; invoke(t199544, NM(166), SITE(125508), t199545, uint32_t(2)); }); });
Value t_82504 = TX(11402);
(void)({ const Value t199547 = P14_82502; ({ const Value t199548[] = {t_82504, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t199547, NM(166), SITE(125509), t199548, uint32_t(2)); }); });
(void)({ const Value t199549 = P14_82502; ({ const Value t199550[] = {t_82504, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t199549, NM(168), SITE(125510), t199550, uint32_t(4)); }); });
Value f3_82505 = TX(11403);
(void)({ const Value t199551 = P14_82502; ({ const Value t199552[] = {f3_82505, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t199551, NM(166), SITE(125511), t199552, uint32_t(2)); }); });
(void)({ const Value t199553 = P14_82502; ({ const Value t199554[] = {f3_82505, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t199553, NM(201), SITE(125512), t199554, uint32_t(4)); }); });
(void)({ const Value t199555 = P14_82502; ({ const Value t199556[] = {f3_82505, Value(0.7), TX(2466), Value(0.9)}; invoke(t199555, NM(168), SITE(125513), t199556, uint32_t(4)); }); });
(void)({ const Value t199557 = P14_82502; ({ const Value t199558[] = {({ const Value t199559[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3652, undefined, t199559, uint32_t(5)); }), TX(1414)}; invoke(t199557, NM(166), SITE(125514), t199558, uint32_t(2)); }); });
for (Walk t199560(listed({Value(16.6), Value(18.6)})); t199560.next();) { Value x_82508 = t199560.now();
(void)({ const Value t199561 = P14_82502; ({ const Value t199562[] = {({ const Value t199563[] = {x_82508, Value((-27.6)), Value(0.7)}; call(G.el_3653, undefined, t199563, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t199561, NM(166), SITE(125515), t199562, uint32_t(2)); }); });
}
for (Walk t199564(listed({Value((-33.0)), Value((-36.8))})); t199564.next();) { Value y_82509 = t199564.now();
{
(void)({ const Value t199565 = P14_82502; ({ const Value t199566[] = {({ const Value t199567[] = {Value(15.9), y_82509, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3652, undefined, t199567, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t199565, NM(166), SITE(125516), t199566, uint32_t(2)); }); });
(void)({ const Value t199568 = P14_82502; ({ const Value t199569[] = {({ const Value t199570[] = {Value(16.8), add(y_82509, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3652, undefined, t199570, uint32_t(5)); }), TX(2466)}; invoke(t199568, NM(166), SITE(125517), t199569, uint32_t(2)); }); });
}
}
(void)({ const Value t199571 = P14_82502; ({ const Value t199572[] = {({ const Value t199573[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3653, undefined, t199573, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t199571, NM(166), SITE(125518), t199572, uint32_t(2)); }); });
(void)({ const Value t199574 = P14_82502; ({ const Value t199575[] = {TX(11404), Value(1.2), TX(2447), Value(1.0)}; invoke(t199574, NM(168), SITE(125519), t199575, uint32_t(4)); }); });
(void)({ const Value t199576 = P14_82502; ({ const Value t199577[] = {({ const Value t199578[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3653, undefined, t199578, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t199576, NM(166), SITE(125520), t199577, uint32_t(2)); }); });
(void)({ const Value t199579 = P14_82502; ({ const Value t199580[] = {({ const Value t199581[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3653, undefined, t199581, uint32_t(3)); }), TX(1557), Value(0.5)}; invoke(t199579, NM(166), SITE(125521), t199580, uint32_t(3)); }); });
(void)({ const Value t199582[] = {P14_82502, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3665, undefined, t199582, uint32_t(5)); });
return undefined;
}
// dash 121357
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82965 = c[0]; 
(void)({ const Value t202460 = P14_82965; ({ const Value t202461[] = {TX(11995), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t202460, NM(166), SITE(126659), t202461, uint32_t(2)); }); });
(void)({ const Value t202462 = P14_82965; ({ const Value t202463[] = {TX(11996), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t202462, NM(201), SITE(126660), t202463, uint32_t(4)); }); });
(void)({ const Value t202464 = P14_82965; ({ const Value t202465[] = {TX(11997), Value(0.3), TX(1557), Value(0.16)}; invoke(t202464, NM(168), SITE(126661), t202465, uint32_t(4)); }); });
Value H6_82966 = TX(11998);
(void)({ const Value t202466 = P14_82965; ({ const Value t202467[] = {H6_82966, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t202466, NM(166), SITE(126662), t202467, uint32_t(2)); }); });
(void)({ const Value t202468 = P14_82965; ({ const Value t202469[] = {TX(11999), Value(0.5), TX(1414), Value(0.9)}; invoke(t202468, NM(168), SITE(126663), t202469, uint32_t(4)); }); });
(void)({ const Value t202470 = P14_82965; ({ const Value t202471[] = {TX(12000), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t202470, NM(166), SITE(126664), t202471, uint32_t(2)); }); });
(void)({ const Value t202472 = P14_82965; ({ const Value t202473[] = {({ const Value t202474[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3621, undefined, t202474, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t202472, NM(166), SITE(126665), t202473, uint32_t(2)); }); });
for (Walk t202475(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t202475.next();) { const Value t202476 = listOf(t202475.now()); Value y_82968 = element(t202476, 0.0); Value h4_82969 = element(t202476, 1.0);
{
(void)({ const Value t202477 = P14_82965; ({ const Value t202478[] = {({ const Value t202479[] = {Value((-39.6)), y_82968, Value(11.4), h4_82969, Value(0.4)}; call(G.box7_3621, undefined, t202479, uint32_t(5)); }), TX(1414)}; invoke(t202477, NM(166), SITE(126666), t202478, uint32_t(2)); }); });
(void)({ const Value t202480 = P14_82965; ({ const Value t202481[] = {({ const Value t202482[] = {Value((-39.6)), y_82968, Value(11.4), h4_82969, Value(0.4)}; call(G.box7_3621, undefined, t202482, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t202480, NM(168), SITE(126667), t202481, uint32_t(4)); }); });
{ double k_82970 = 0.0;
for (; (k_82970 < 4.0); (k_82970 = (k_82970 + 1.0))) {
(void)({ const Value t202484 = P14_82965; ({ const Value t202485[] = {glue({TX(11689), Value(({ double t202487 = ((num(y_82968) - (num(h4_82969) / 2.0)) + 1.0); (t202487 + (({ double t202486 = k_82970; (t202486 * (num(h4_82969) - 1.0)); }) / 3.4)); })), TX(12001)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t202484, NM(168), SITE(126668), t202485, uint32_t(4)); }); });
} }
{ double k_82971 = 0.0;
for (; (k_82971 < 4.0); (k_82971 = (k_82971 + 1.0))) {
(void)({ const Value t202489 = P14_82965; ({ const Value t202490[] = {glue({TX(1625), Value(((-43.4) + (k_82971 * 2.6))), TX(25), Value(((num(y_82968) - (num(h4_82969) / 2.0)) + 0.4)), TX(2431), Value((num(h4_82969) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t202489, NM(168), SITE(126669), t202490, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t202491 = P14_82965; ({ const Value t202492[] = {({ const Value t202493[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3621, undefined, t202493, uint32_t(5)); }), TX(1414)}; invoke(t202491, NM(166), SITE(126670), t202492, uint32_t(2)); }); });
(void)({ const Value t202494 = P14_82965; ({ const Value t202495[] = {({ const Value t202496[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3621, undefined, t202496, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t202494, NM(168), SITE(126671), t202495, uint32_t(4)); }); });
(void)({ const Value t202497 = P14_82965; ({ const Value t202498[] = {({ const Value t202499[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3620, undefined, t202499, uint32_t(3)); }), TX(1414)}; invoke(t202497, NM(166), SITE(126672), t202498, uint32_t(2)); }); });
(void)({ const Value t202500 = P14_82965; ({ const Value t202501[] = {({ const Value t202502[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3620, undefined, t202502, uint32_t(3)); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t202500, NM(168), SITE(126673), t202501, uint32_t(4)); }); });
(void)({ const Value t202503 = P14_82965; ({ const Value t202504[] = {TX(12002), Value(0.5), TX(2466), Value(0.8)}; invoke(t202503, NM(168), SITE(126674), t202504, uint32_t(4)); }); });
(void)({ const Value t202505 = P14_82965; ({ const Value t202506[] = {({ const Value t202507[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202507, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t202505, NM(166), SITE(126675), t202506, uint32_t(2)); }); });
(void)({ const Value t202508 = P14_82965; ({ const Value t202509[] = {({ const Value t202510[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202510, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t202508, NM(168), SITE(126676), t202509, uint32_t(4)); }); });
(void)({ const Value t202511 = P14_82965; ({ const Value t202512[] = {TX(12003), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t202511, NM(166), SITE(126677), t202512, uint32_t(3)); }); });
for (Walk t202513(listed({Value(25.4)})); t202513.next();) { Value x_82972 = t202513.now();
{
(void)({ const Value t202514 = P14_82965; ({ const Value t202515[] = {({ const Value t202516[] = {x_82972, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202516, uint32_t(5)); }), TX(1414)}; invoke(t202514, NM(166), SITE(126678), t202515, uint32_t(2)); }); });
(void)({ const Value t202517 = P14_82965; ({ const Value t202518[] = {({ const Value t202519[] = {x_82972, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3621, undefined, t202519, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t202517, NM(168), SITE(126679), t202518, uint32_t(4)); }); });
}
}
(void)({ const Value t202520 = P14_82965; ({ const Value t202521[] = {({ const Value t202522[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3621, undefined, t202522, uint32_t(5)); }), TX(1414)}; invoke(t202520, NM(166), SITE(126680), t202521, uint32_t(2)); }); });
for (Walk t202523(listed({Value(35.2), Value(47.6)})); t202523.next();) { Value x_82973 = t202523.now();
{
{ double k_82974 = 0.0;
for (; (k_82974 < 5.0); (k_82974 = (k_82974 + 1.0))) {
(void)({ const Value t202525 = P14_82965; ({ const Value t202526[] = {glue({TX(1625), Value((num(x_82973) - 5.6)), TX(25), Value(((-28.6) + (k_82974 * 1.3))), TX(12004)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t202525, NM(168), SITE(126681), t202526, uint32_t(4)); }); });
} }
{ double k_82975 = 0.0;
for (; (k_82975 < 4.0); (k_82975 = (k_82975 + 1.0))) {
(void)({ const Value t202528 = P14_82965; ({ const Value t202529[] = {glue({TX(1625), Value(({ double t202530 = (num(x_82973) - 4.2); (t202530 + (k_82975 * 2.8)); })), TX(12005)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t202528, NM(168), SITE(126682), t202529, uint32_t(4)); }); });
} }
}
}
for (Walk t202531(listed({Value(32.0), Value(40.6), Value(49.4)})); t202531.next();) { Value x_82976 = t202531.now();
{
(void)({ const Value t202532 = P14_82965; ({ const Value t202533[] = {({ const Value t202534[] = {x_82976, Value((-34.4)), Value(2.7)}; call(G.ell_3620, undefined, t202534, uint32_t(3)); }), TX(1414)}; invoke(t202532, NM(166), SITE(126683), t202533, uint32_t(2)); }); });
(void)({ const Value t202535 = P14_82965; ({ const Value t202536[] = {({ const Value t202537[] = {x_82976, Value((-34.4)), Value(2.7)}; call(G.ell_3620, undefined, t202537, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t202535, NM(168), SITE(126684), t202536, uint32_t(4)); }); });
(void)({ const Value t202538 = P14_82965; ({ const Value t202539[] = {glue({TX(1625), x_82976, TX(12006)}), Value(0.5), TX(2466), Value(0.9)}; invoke(t202538, NM(168), SITE(126685), t202539, uint32_t(4)); }); });
}
}
(void)({ const Value t202540 = P14_82965; ({ const Value t202541[] = {({ const Value t202542[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3621, undefined, t202542, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202540, NM(166), SITE(126686), t202541, uint32_t(2)); }); });
(void)({ const Value t202543 = P14_82965; ({ const Value t202544[] = {({ const Value t202545[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3621, undefined, t202545, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.7)}; invoke(t202543, NM(168), SITE(126687), t202544, uint32_t(4)); }); });
(void)({ const Value t202546 = P14_82965; ({ const Value t202547[] = {({ const Value t202548[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3621, undefined, t202548, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t202546, NM(166), SITE(126688), t202547, uint32_t(2)); }); });
for (Walk t202549(listed({Value(31.4), Value(50.6)})); t202549.next();) { Value x_82977 = t202549.now();
{
(void)({ const Value t202550 = P14_82965; ({ const Value t202551[] = {({ const Value t202552[] = {x_82977, Value((-41.4)), Value(1.7)}; call(G.ell_3620, undefined, t202552, uint32_t(3)); }), TX(2448)}; invoke(t202550, NM(166), SITE(126689), t202551, uint32_t(2)); }); });
}
}
{ double k_82978 = 0.0;
for (; (k_82978 < 5.0); (k_82978 = (k_82978 + 1.0))) {
(void)({ const Value t202554 = P14_82965; ({ const Value t202555[] = {({ const Value t202556[] = {Value((36.4 + (k_82978 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3621, undefined, t202556, uint32_t(5)); }), TX(2448)}; invoke(t202554, NM(166), SITE(126690), t202555, uint32_t(2)); }); });
} }
(void)({ const Value t202557 = P14_82965; ({ const Value t202558[] = {({ const Value t202559[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3621, undefined, t202559, uint32_t(5)); }), TX(1414)}; invoke(t202557, NM(166), SITE(126691), t202558, uint32_t(2)); }); });
Value G15_82967 = TX(12007);
(void)({ const Value t202560 = P14_82965; ({ const Value t202561[] = {G15_82967, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t202560, NM(201), SITE(126692), t202561, uint32_t(4)); }); });
(void)({ const Value t202562 = P14_82965; ({ const Value t202563[] = {G15_82967, Value(0.45), TX(1414), Value(0.7)}; invoke(t202562, NM(168), SITE(126693), t202563, uint32_t(4)); }); });
(void)({ const Value t202564 = P14_82965; ({ const Value t202565[] = {({ const Value t202566[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3621, undefined, t202566, uint32_t(5)); }), TX(1414)}; invoke(t202564, NM(166), SITE(126694), t202565, uint32_t(2)); }); });
(void)({ const Value t202567 = P14_82965; ({ const Value t202568[] = {({ const Value t202569[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3621, undefined, t202569, uint32_t(5)); }), TX(1414)}; invoke(t202567, NM(166), SITE(126695), t202568, uint32_t(2)); }); });
{ double k_82979 = 0.0;
for (; (k_82979 < 4.0); (k_82979 = (k_82979 + 1.0))) {
(void)({ const Value t202571 = P14_82965; ({ const Value t202572[] = {glue({TX(12008), Value(((-28.6) + (k_82979 * 1.3))), TX(9814)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t202571, NM(168), SITE(126696), t202572, uint32_t(4)); }); });
} }
(void)({ const Value t202573[] = {P14_82965, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3626, undefined, t202573, uint32_t(5)); });
return undefined;
}
// bonnet 122917
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83325 = c[0]; 
Value d_83326 = ({ const Value t205451[] = {TX(12556)}; call(G.shut_3569, undefined, t205451, uint32_t(1)); });
(void)({ const Value t205452 = P14_83325; ({ const Value t205453[] = {d_83326}; invoke(t205452, NM(166), SITE(127710), t205453, uint32_t(1)); }); });
(void)({ const Value t205454 = P14_83325; ({ const Value t205455[] = {d_83326, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t205454, NM(201), SITE(127711), t205455, uint32_t(4)); }); });
(void)({ const Value t205456 = P14_83325; ({ const Value t205457[] = {({ const Value t205458[] = {TX(12557)}; call(G.run4_3570, undefined, t205458, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205456, NM(168), SITE(127712), t205457, uint32_t(4)); }); });
(void)({ const Value t205459 = P14_83325; ({ const Value t205460[] = {({ const Value t205461[] = {TX(12558)}; call(G.run4_3570, undefined, t205461, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205459, NM(168), SITE(127713), t205460, uint32_t(4)); }); });
return undefined;
}
// specOf 124653
Value w14380(const Call& c) { (void)c;     Value o_84209 = c[0]; Value land_84210 = c[1]; 
return (truthy(get(o_84209, NM(1377), SITE(128626))) ? listed({glue({TX(1423), get(o_84209, NM(117), SITE(128609)), TX(103), Value(Jmod(num(({ const Value t208402 = get(o_84209, NM(1), SITE(128610)); truthy(t208402) ? t208402 : Value(0.0); })), 60.0))}), made(SHAPE(1978), {get(o_84209, NM(117), SITE(128611)), Value(Jmod(num(({ const Value t208403 = get(o_84209, NM(1), SITE(128612)); truthy(t208403) ? t208403 : Value(0.0); })), 60.0))})}) : listed({({ const Value t208408 = listed({get(o_84209, NM(117), SITE(128613)), ({ const Value t208404 = get(o_84209, NM(530), SITE(128614)); truthy(t208404) ? t208404 : TX(26); }), get(o_84209, NM(237), SITE(128615)), ({ const Value t208405 = get(o_84209, NM(914), SITE(128616)); truthy(t208405) ? t208405 : TX(26); }), ({ const Value t208406 = get(o_84209, NM(538), SITE(128617)); truthy(t208406) ? t208406 : TX(26); }), ({ const Value t208407 = get(o_84209, NM(542), SITE(128618)); truthy(t208407) ? t208407 : TX(26); })}); ({ const Value t208409[] = {TX(477)}; invoke(t208408, NM(42), SITE(128619), t208409, uint32_t(1)); }); }), made(SHAPE(1979), {get(o_84209, NM(117), SITE(128620)), get(o_84209, NM(530), SITE(128621)), get(o_84209, NM(237), SITE(128622)), get(o_84209, NM(914), SITE(128623)), get(o_84209, NM(538), SITE(128624)), get(o_84209, NM(542), SITE(128625)), land_84210})}));
}
// air 124739
Value f14393(Value o_84248, Value F6_84246) { 
for (Keys t208490(F6_84246); t208490.next();) { Value k_84249 = t208490.now();
(void)({ const Value t208491 = element(F6_84246, k_84249); put(o_84248, k_84249, t208491); t208491; });
}
return o_84248;
}
Value w14393(const Call& c) { (void)c; const Value F6_84246 = c.fn->held_()[0]; return Value(f14393(c[0], F6_84246)); }
// lean3 124897
Value w14410(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t208666; t208666 = ({ const Value t208667 = G.spare2_3768; if (t208667.none()) goto L208665; invoke(t208667, NM(3067), SITE(128951), nullptr, uint32_t(0)); }); L208665: t208666; });
(void)({ Value t208669; t208669 = ({ const Value t208670 = G.spare22_3769; if (t208670.none()) goto L208668; invoke(t208670, NM(3067), SITE(128952), nullptr, uint32_t(0)); }); L208668: t208669; });
(void)(G.spare2_3768 = (G.spare22_3769 = null));
return undefined;
}
// function 125076
Value w14429(const Call& c) { (void)c;   const Value o_84348 = c.fn->held_()[0];  Value p_84350 = c[0]; 
Value m3_84351 = ({ const Value t208972 = o_84348; ({ const Value t208973[] = {get(p_84350, NM(1694), SITE(129261))}; invoke(t208972, NM(159), SITE(129262), t208973, uint32_t(1)); }); }); Value t_84352 = ({ const Value t208974 = o_84348; ({ const Value t208975[] = {get(p_84350, NM(1302), SITE(129263))}; invoke(t208974, NM(159), SITE(129264), t208975, uint32_t(1)); }); });
(void)({ const Value t208976 = o_84348; ({ const Value t208977[] = {get(p_84350, NM(1694), SITE(129265))}; invoke(t208976, NM(476), SITE(129266), t208977, uint32_t(1)); }); });
(void)({ const Value t208978 = o_84348; ({ const Value t208979[] = {get(p_84350, NM(1302), SITE(129267))}; invoke(t208978, NM(476), SITE(129268), t208979, uint32_t(1)); }); });
return ({ Obj* t208980 = object(3); copyInto(t208980, p_84350); t208980->put(NM(1694), m3_84351); t208980->put(NM(1302), t_84352); Value{t208980}; });
}
// constructor 125400
Value w14463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209299 = ({ const Value t209298[] = {Value(6000.0)}; construct(G.Heap_3373, t209298, uint32_t(1)); }); set(self, NM(154), t209299, SITE(129553)); t209299; });
(void)({ const Value t209300 = Value(array()); set(self, NM(226), t209300, SITE(129554)); t209300; });
return self;
}
// function 125440
Value w14470(const Call& c) { (void)c;   const double len_84549 = num(c.fn->held_()[0]);  Value v_84571 = c[0]; 
return Value((num(v_84571) / len_84549));
}
// face4 125449
Value f14474(Value y_84584, Value z_84585, Value w0_84586, Value w1_84587, Value c2_84588, Value q2_84589, double o_84590, Value L2_84547, double g_84569, double back4_84557, Value C4_84552, Value U2_84550, Value V3_84551) { if (missing(o_84590)) o_84590 = 0.0; 
return ({ const Value t209429 = L2_84547; ({ const Value t209430[] = {f14472((g_84569 + (back4_84557 * o_84590)), y_84584, Value((-num(w0_84586))), C4_84552, U2_84550, V3_84551), f14472((g_84569 + (back4_84557 * o_84590)), y_84584, w0_84586, C4_84552, U2_84550, V3_84551), f14472((g_84569 + (back4_84557 * o_84590)), z_84585, w1_84587, C4_84552, U2_84550, V3_84551), f14472((g_84569 + (back4_84557 * o_84590)), z_84585, Value((-num(w1_84587))), C4_84552, U2_84550, V3_84551), c2_84588, q2_84589}; invoke(t209429, NM(1605), SITE(129636), t209430, uint32_t(6)); }); });
}
// function 126503
Value w14544(const Call& c) { (void)c;   const Value o_85113 = c.fn->held_()[0];  Value p_85122 = c[0]; 
return listed({glue({TX(1423), get(o_85113, NM(117), SITE(130948)), TX(103), get(p_85122, NM(97), SITE(130949)), get(p_85122, NM(110), SITE(130950))}), made(SHAPE(2012), {get(o_85113, NM(117), SITE(130951)), ({ Obj* t210976 = object(1); copyInto(t210976, p_85122); Value{t210976}; })})});
}
// beam 126579
Value w14557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_85180 = c[0]; Value A3_85181 = c[1]; Value K_85182 = c[2]; Value L2_85183 = c[3]; 
return (truthy(({ const Value t211092 = ({ const Value t211091[] = {o_85180}; call(G.unlit_3837, undefined, t211091, uint32_t(1)); }); truthy(t211092) ? t211092 : Value((less(get(o_85180, NM(104), SITE(131076)), Value(2.0), 1) && !truthy(get(o_85180, NM(908), SITE(131077))))); })) ? Value(0.0) : ({ const Value t211089[] = {L2_85183, ({ const Value t211090[] = {get(get(A3_85181, NM(30), SITE(131072)), NM(86), SITE(131073)), Value(991.0), Value(double(i32(num(get(o_85180, NM(1), SITE(131074)))) | i32(0.0)))}; call(G.hash_29, undefined, t211090, uint32_t(3)); }), get(K_85182, NM(1354), SITE(131075))}; call(G.driver2_1507, undefined, t211089, uint32_t(3)); }));
}
// rad 127582
Value w14659(const Call& c) { (void)c;     Value d_85824 = c[0]; 
return Value((((num(d_85824) - 90.0) * M_PI) / 180.0));
}
// oil 127643
Value w14679(const Call& c) { (void)c;     Value p_85877 = c[0]; Value x_85878 = c[1]; Value y_85879 = c[2]; Value h4_85880 = c[3]; Value c2_85881 = c[4]; Value w_85882 = c[5]; 
double q2_85883 = (num(h4_85880) / 2.0);
(void)({ const Value t212974 = p_85877; ({ const Value t212975[] = {c2_85881, w_85882, Value((num(x_85878) - q2_85883)), Value((num(y_85879) - (q2_85883 * 0.3))), Value((num(x_85878) - (q2_85883 * 0.6))), Value((num(y_85879) - (q2_85883 * 0.1))), Value((num(x_85878) - (q2_85883 * 0.6))), add(y_85879, Value((q2_85883 * 0.55))), add(x_85878, Value((q2_85883 * 0.35))), add(y_85879, Value((q2_85883 * 0.55))), add(x_85878, Value(q2_85883)), Value((num(y_85879) - (q2_85883 * 0.35))), add(x_85878, Value((q2_85883 * 0.45))), Value((num(y_85879) - (q2_85883 * 0.1))), Value((num(x_85878) - (q2_85883 * 0.6))), Value((num(y_85879) - (q2_85883 * 0.1)))}; invoke(t212974, NM(204), SITE(132775), t212975, uint32_t(16)); }); });
(void)({ const Value t212976 = p_85877; ({ const Value t212977[] = {c2_85881, w_85882, Value((num(x_85878) - (q2_85883 * 0.1))), Value((num(y_85879) - (q2_85883 * 0.1))), Value((num(x_85878) - (q2_85883 * 0.1))), Value((num(y_85879) - (q2_85883 * 0.45)))}; invoke(t212976, NM(204), SITE(132776), t212977, uint32_t(6)); }); });
(void)({ const Value t212978 = p_85877; ({ const Value t212979[] = {c2_85881, w_85882, Value((num(x_85878) - (q2_85883 * 0.35))), Value((num(y_85879) - (q2_85883 * 0.45))), add(x_85878, Value((q2_85883 * 0.15))), Value((num(y_85879) - (q2_85883 * 0.45)))}; invoke(t212978, NM(204), SITE(132777), t212979, uint32_t(6)); }); });
(void)({ const Value t212980 = p_85877; ({ const Value t212981[] = {add(x_85878, Value(q2_85883)), add(y_85879, Value((q2_85883 * 0.15))), Value((q2_85883 * 0.14)), c2_85881}; invoke(t212980, NM(215), SITE(132778), t212981, uint32_t(4)); }); });
return undefined;
}
// wedge 127697
Value w14686(const Call& c) { (void)c;     Value p_85925 = c[0]; Value x_85926 = c[1]; Value y_85927 = c[2]; Value r0_85928 = c[3]; Value r12_85929 = c[4]; Value a2_85930 = c[5]; Value b_85931 = c[6]; Value c2_85932 = c[7]; 
Value q2_85933 = get(p_85925, NM(0), SITE(132824));
(void)({ const Value t213033 = c2_85932; set(q2_85933, NM(49), t213033, SITE(132825)); t213033; });
(void)({ const Value t213034 = q2_85933; invoke(t213034, NM(141), SITE(132826), nullptr, uint32_t(0)); });
(void)({ const Value t213035 = q2_85933; ({ const Value t213036[] = {x_85926, y_85927, r12_85929, a2_85930, b_85931}; invoke(t213035, NM(158), SITE(132827), t213036, uint32_t(5)); }); });
(void)({ const Value t213037 = q2_85933; ({ const Value t213038[] = {x_85926, y_85927, r0_85928, b_85931, a2_85930, Value(true)}; invoke(t213037, NM(158), SITE(132828), t213038, uint32_t(6)); }); });
(void)({ const Value t213039 = q2_85933; invoke(t213039, NM(146), SITE(132829), nullptr, uint32_t(0)); });
(void)({ const Value t213040 = q2_85933; invoke(t213040, NM(143), SITE(132830), nullptr, uint32_t(0)); });
return undefined;
}
// size2 128360
double f14749(Value s2_86238, Value far6_86217, Value c2_86192, Box* h4_86214) { 
return ({ double t213715 = (({ double t213714 = (num(lengthOf(s2_86238, SITE(133443))) * num(far6_86217)); (t213714 - num(({ const Value t213713 = get(get(c2_86192, NM(103), SITE(133444)), NM(275), SITE(133445)); !t213713.none() ? t213713 : Value(0.24); }))); }) + 0.1); (t213715 * num(h4_86214->v)); });
}
// lit5 128604
Value w14767(const Call& c) { (void)c;     Value t_86399 = c[0]; 
return Value((({ Value t214080 = get(t_86399, NM(1378), SITE(133822)); equal(t214080, ({ 0.0; undefined; })); }) || less(get(t_86399, NM(1378), SITE(133823)), Value(0.0), 1)));
}
// function 128719
Value w14797(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t214290 = listOf(c[0]); Value u_86532 = element(t214290, 0.0); Value v_86533 = element(t214290, 1.0); Value c2_86534 = element(t214290, 2.0); 
return listed({Value((num(u_86532) * num(get(self, NM(64), SITE(133918))))), v_86533, c2_86534});
}
// door 130056
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86889 = c[0]; 
(void)({ const Value t216048 = D9_86889; ({ const Value t216049[] = {TX(13239), TX(1436)}; invoke(t216048, NM(166), SITE(134790), t216049, uint32_t(2)); }); });
(void)({ const Value t216050 = D9_86889; ({ const Value t216051[] = {TX(13240), Value(0.5), TX(1414), Value(0.7)}; invoke(t216050, NM(168), SITE(134791), t216051, uint32_t(4)); }); });
Value I2_86890 = TX(13241);
(void)({ const Value t216052 = D9_86889; ({ const Value t216053[] = {I2_86890, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t216052, NM(166), SITE(134792), t216053, uint32_t(2)); }); });
(void)({ const Value t216054 = D9_86889; ({ const Value t216055[] = {I2_86890, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t216054, NM(313), SITE(134793), t216055, uint32_t(4)); }); });
for (Walk t216056(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t216056.next();) { const Value t216057 = listOf(t216056.now()); Value b_86891 = element(t216057, 0.0); Value h4_86892 = element(t216057, 1.0);
{
(void)({ const Value t216058 = D9_86889; ({ const Value t216059[] = {({ const Value t216060 = D9_86889; ({ const Value t216061[] = {b_86891, h4_86892, Value(1.0)}; invoke(t216060, NM(40), SITE(134794), t216061, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(1.0)}; invoke(t216058, NM(166), SITE(134795), t216059, uint32_t(4)); }); });
(void)({ const Value t216062 = D9_86889; ({ const Value t216063[] = {({ const Value t216064 = D9_86889; ({ const Value t216065[] = {b_86891, h4_86892, Value(1.0)}; invoke(t216064, NM(40), SITE(134796), t216065, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.6), Value(1.0)}; invoke(t216062, NM(313), SITE(134797), t216063, uint32_t(5)); }); });
}
}
(void)({ const Value t216066[] = {D9_86889, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_3928, undefined, t216066, uint32_t(6)); });
(void)({ const Value t216067 = D9_86889; ({ const Value t216068[] = {({ const Value t216069 = D9_86889; ({ const Value t216070[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t216069, NM(212), SITE(134798), t216070, uint32_t(5)); }); }), TX(1414)}; invoke(t216067, NM(166), SITE(134799), t216068, uint32_t(2)); }); });
(void)({ const Value t216071 = D9_86889; ({ const Value t216072[] = {({ const Value t216073 = D9_86889; ({ const Value t216074[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t216073, NM(212), SITE(134800), t216074, uint32_t(5)); }); }), TX(2466), Value(0.8), Value(1.0)}; invoke(t216071, NM(166), SITE(134801), t216072, uint32_t(4)); }); });
(void)({ const Value t216075 = D9_86889; ({ const Value t216076[] = {TX(13242), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t216075, NM(166), SITE(134802), t216076, uint32_t(2)); }); });
(void)({ const Value t216077 = D9_86889; ({ const Value t216078[] = {TX(13243), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t216077, NM(168), SITE(134803), t216078, uint32_t(4)); }); });
(void)({ const Value t216079 = D9_86889; ({ const Value t216080[] = {TX(13244), Value(0.4), TX(1414), Value(0.6)}; invoke(t216079, NM(168), SITE(134804), t216080, uint32_t(4)); }); });
return undefined;
}
// draw 130511
Value w14937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_86979 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87037 = c[0]; Value box10_87038 = c[1]; Box* q2_87039 = box(c[2]); 
Value E2_87040 = ({ Value t216559 = G.ENDS_3746; element(t216559, get(q2_87039->v, NM(910), SITE(135130))); }); Value C4_87041 = ({ Value t216561; t216561 = ({ const Value t216562 = E2_87040; if (t216562.none()) goto L216560; get(t216562, NM(3204), SITE(135131)); }); L216560: t216561; });
if (!truthy(C4_87041)) {
return Value(false);
}
Value D9_87042 = ({ const Value t216563[] = {get(q2_87039->v, NM(910), SITE(135132)), C4_87041}; call(G.chief_3899, undefined, t216563, uint32_t(2)); });
{
double up6_87069 = ({ Value t216569 = ({ const Value t216564 = get(C4_87041, NM(616), SITE(135133)); truthy(t216564) ? t216564 : Value(0.0); }); Jmax(num(t216569), ((({ Value t216568 = get(q2_87039->v, NM(429), SITE(135138)); !equal(t216568, ({ 0.0; undefined; })); }) && !truthy(get(E2_87040, NM(618), SITE(135139)))) ? Jmin(8.0, ({ Value t216567 = ({ double t216566 = ({ Value t216565 = get(q2_87039->v, NM(581), SITE(135134)); (num(t216565) - num(get(box10_87038, NM(33), SITE(135135)))); }); add(Value(t216566), get(q2_87039->v, NM(429), SITE(135136))); }); (num(t216567) / num(get(q2_87039->v, NM(117), SITE(135137)))); })) : 0.0)); });
if ((up6_87069 > 0.0)) {
{
double u_87070 = ((Jround((up6_87069 * 4.0)) / 4.0) * num(get(q2_87039->v, NM(117), SITE(135140))));
(void)(q2_87039->v = ({ Obj* t216570 = object(3); copyInto(t216570, q2_87039->v); t216570->put(NM(581), Value((num(get(q2_87039->v, NM(581), SITE(135141))) - u_87070))); t216570->put(NM(151), ({ const Value t216573 = get(q2_87039->v, NM(151), SITE(135142)); !truthy(t216573) ? t216573 : ({ const Value t216571 = get(q2_87039->v, NM(151), SITE(135143)); ({ const Value t216572[] = {Value(function(w14938, "", 1, {Value(u_87070)}, 2))}; invoke(t216571, NM(41), SITE(135144), t216572, uint32_t(1)); }); }); })); Value{t216570}; }));
}
}
}
(void)({ const Value t216574 = get(q2_87039->v, NM(581), SITE(135145)); set(self, NM(581), t216574, SITE(135146)); t216574; });
double mid6_87043 = ({ double t216577 = (num(get(box10_87038, NM(30), SITE(135147))) / 2.0); (t216577 - ({ Value t216576 = ({ const Value t216575[] = {get(q2_87039->v, NM(910), SITE(135148)), box10_87038, get(q2_87039->v, NM(117), SITE(135149))}; call(G.aside3_3938, undefined, t216575, uint32_t(3)); }); (num(t216576) * num(get(q2_87039->v, NM(117), SITE(135150)))); })); }); Value d_87044 = get(q2_87039->v, NM(2341), SITE(135151)); double W8_87045 = Jround((num(get(box10_87038, NM(30), SITE(135152))) * num(d_87044))); Value at14_87046 = (truthy(get(q2_87039->v, NM(151), SITE(135155))) ? element(get(q2_87039->v, NM(151), SITE(135153)), 1.0) : get(q2_87039->v, NM(581), SITE(135154))); Value tall_87047 = (truthy(get(q2_87039->v, NM(151), SITE(135160))) ? Value(({ Value t216579 = ({ Value t216578 = get(box10_87038, NM(167), SITE(135156)); add(t216578, element(get(q2_87039->v, NM(151), SITE(135157)), 1.0)); }); (num(t216579) - num(element(get(q2_87039->v, NM(151), SITE(135158)), 0.0))); })) : get(box10_87038, NM(167), SITE(135159))); double H6_87048 = Jround((num(tall_87047) * num(d_87044))); double k_87049 = (num(get(q2_87039->v, NM(117), SITE(135161))) * num(d_87044)); double hy2_87050 = (num(at14_87046) * num(d_87044)); Value l_87051 = ({ const Value t216580 = get(q2_87039->v, NM(241), SITE(135162)); ({ const Value t216581[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t216580, NM(237), SITE(135163), t216581, uint32_t(1)); }); }); Value now3_87052 = ({ const Value t216582 = global(NM(1009), SITE(135164)); invoke(t216582, NM(919), SITE(135165), nullptr, uint32_t(0)); }); double glow3_87053 = ({ Value t216586 = ({ const Value t216583 = get(q2_87039->v, NM(226), SITE(135166)); truthy(t216583) ? t216583 : Value(0.0); }); (num(t216586) * num(({ const Value t216584[] = {Value((num(({ const Value t216585 = get(get(q2_87039->v, NM(241), SITE(135167)), NM(189), SITE(135168)); truthy(t216585) ? t216585 : Value(0.0); })) * 1.5))}; call(G.clamp14_3932, undefined, t216584, uint32_t(1)); }))); }); Value O2_87054 = get(self, NM(2028), SITE(135169));
(void)({ const Value t216587 = O2_87054; ({ const Value t216588[] = {get(q2_87039->v, NM(910), SITE(135170)), get(q2_87039->v, NM(2106), SITE(135171)), ({ const Value t216589 = get(q2_87039->v, NM(2193), SITE(135172)); truthy(t216589) ? t216589 : Value(1.0); }), C4_87041}; invoke(t216587, NM(162), SITE(135173), t216588, uint32_t(4)); }); });
Value tight2_87055 = ({ const Value t216592 = ({ const Value t216591 = get(q2_87039->v, NM(1307), SITE(135174)); !truthy(t216591) ? t216591 : Value(!truthy(({ const Value t216590[] = {box10_87038}; call(G.upright2_3937, undefined, t216590, uint32_t(1)); }))); }); !truthy(t216592) ? t216592 : Value(!truthy(get(E2_87040, NM(618), SITE(135175)))); }); Value hid_87056 = (truthy(tight2_87055) ? Value(function(w14939, "", 1, {C4_87041, Value(mid6_87043), Value(reinterpret_cast<uint64_t>(q2_87039), 0), box10_87038}, 2)) : null); Value key7_87057 = ({ const Value t216599 = listed({tight2_87055, get(q2_87039->v, NM(910), SITE(135176)), get(q2_87039->v, NM(909), SITE(135177)), Value(W8_87045), Value(H6_87048), Value(Jround(hy2_87050)), ({ const Value t216593 = Value(k_87049); ({ const Value t216594[] = {Value(2.0)}; invoke(t216593, NM(157), SITE(135178), t216594, uint32_t(1)); }); }), get(get(q2_87039->v, NM(237), SITE(135179)), NM(110), SITE(135180)), ({ const Value t216596 = ({ const Value t216595 = get(get(q2_87039->v, NM(237), SITE(135181)), NM(38), SITE(135182)); truthy(t216595) ? t216595 : get(get(q2_87039->v, NM(237), SITE(135183)), NM(477), SITE(135184)); }); truthy(t216596) ? t216596 : TX(26); }), get(O2_87054, NM(179), SITE(135185)), ({ const Value t216597 = O2_87054; ({ const Value t216598[] = {get(q2_87039->v, NM(104), SITE(135186)), Value(glow3_87053)}; invoke(t216597, NM(734), SITE(135187), t216598, uint32_t(2)); }); })}); invoke(t216599, NM(42), SITE(135188), nullptr, uint32_t(0)); }); bool far6_87058 = (!truthy(get(self, NM(168), SITE(135189))) || (({ double t216604 = ({ double t216602 = std::fabs(({ Value t216600 = element(l_87051, 0.0); (num(t216600) - num(element(get(self, NM(168), SITE(135190)), 0.0))); })); (t216602 + std::fabs(({ Value t216601 = element(l_87051, 1.0); (num(t216601) - num(element(get(self, NM(168), SITE(135191)), 1.0))); }))); }); (t216604 + std::fabs(({ Value t216603 = element(l_87051, 2.0); (num(t216603) - num(element(get(self, NM(168), SITE(135192)), 2.0))); }))); }) > 5.0));
if ((!equal(key7_87057, get(self, NM(1181), SITE(135193))) || (far6_87058 && ((num(now3_87052) - num(get(self, NM(6), SITE(135194)))) > 90.0)))) {
{
(void)({ const Value t216605 = key7_87057; set(self, NM(1181), t216605, SITE(135195)); t216605; });
(void)({ const Value t216606 = l_87051; set(self, NM(168), t216606, SITE(135196)); t216606; });
(void)({ const Value t216607 = now3_87052; set(self, NM(6), t216607, SITE(135197)); t216607; });
(void)({ const Value t216608 = self; ({ const Value t216609[] = {Value(W8_87045), Value(H6_87048), Value(k_87049), Value(hy2_87050), get(q2_87039->v, NM(910), SITE(135198)), get(q2_87039->v, NM(237), SITE(135199)), get(q2_87039->v, NM(241), SITE(135200)), made(SHAPE(2047), {get(q2_87039->v, NM(909), SITE(135201)), Value(glow3_87053), Value(double((({ Value t216610 = get(get(q2_87039->v, NM(104), SITE(135202)), NM(1378), SITE(135203)); equal(t216610, ({ 0.0; undefined; })); }) || less(get(get(q2_87039->v, NM(104), SITE(135204)), NM(1378), SITE(135205)), Value(0.0), 1)))), get(q2_87039->v, NM(117), SITE(135206)), hid_87056}), Value((mid6_87043 * num(d_87044)))}; invoke(t216608, NM(3214), SITE(135207), t216609, uint32_t(9)); }); });
}
}
Value under__87059 = (truthy(({ const bool t216613 = equal(get(self, NM(1181), SITE(135209)), key7_87057); !t216613 ? Value(t216613) : get(q2_87039->v, NM(2355), SITE(135210)); })) ? ({ const Value t216611[] = {({ const Value t216612 = get(q2_87039->v, NM(1271), SITE(135208)); truthy(t216612) ? t216612 : Value(0.0); })}; call(G.clamp14_3932, undefined, t216611, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t216615 = ({ const Value t216614 = get(q2_87039->v, NM(2355), SITE(135211)); !truthy(t216614) ? t216614 : Value(equal(get(self, NM(1181), SITE(135212)), key7_87057)); }); !truthy(t216615) ? t216615 : Value(!equal(get(self, NM(3212), SITE(135213)), key7_87057)); }))) {
{
(void)({ const Value t216616 = key7_87057; set(self, NM(3212), t216616, SITE(135214)); t216616; });
(void)({ const Value t216617 = self; ({ const Value t216618[] = {Value(W8_87045), Value(H6_87048), Value(k_87049), Value(hy2_87050), get(q2_87039->v, NM(910), SITE(135215)), get(q2_87039->v, NM(237), SITE(135216)), get(q2_87039->v, NM(3215), SITE(135217)), made(SHAPE(2047), {get(q2_87039->v, NM(909), SITE(135218)), Value(Jmax(glow3_87053, 0.85)), Value(double((({ Value t216619 = get(get(q2_87039->v, NM(104), SITE(135219)), NM(1378), SITE(135220)); equal(t216619, ({ 0.0; undefined; })); }) || less(get(get(q2_87039->v, NM(104), SITE(135221)), NM(1378), SITE(135222)), Value(0.0), 1)))), get(q2_87039->v, NM(117), SITE(135223)), hid_87056}), Value((mid6_87043 * num(d_87044))), get(self, NM(3210), SITE(135224)), get(self, NM(3211), SITE(135225))}; invoke(t216617, NM(3214), SITE(135226), t216618, uint32_t(11)); }); });
}
} else {
if (truthy(({ const bool t216620 = !truthy(get(q2_87039->v, NM(2355), SITE(135227))); !t216620 ? Value(t216620) : get(self, NM(3212), SITE(135228)); }))) {
{
(void)({ const Value t216621 = TX(26); set(self, NM(3212), t216621, SITE(135229)); t216621; });
(void)({ Value t216628 = get(self, NM(3210), SITE(135236)); ({ const double t216627 = ({ Value t216626 = get(self, NM(3210), SITE(135234)); ({ const double t216625 = ({ Value t216624 = get(self, NM(3211), SITE(135232)); ({ const double t216623 = ({ const double t216622 = 1.0; set(get(self, NM(3211), SITE(135230)), NM(344), Value(t216622), SITE(135231)); t216622; }); set(t216624, NM(51), Value(t216623), SITE(135233)); t216623; }); }); set(t216626, NM(344), Value(t216625), SITE(135235)); t216625; }); }); set(t216628, NM(51), Value(t216627), SITE(135237)); t216627; }); });
}
}
}
Value K_87060 = get(self, NM(2490), SITE(135238));
(void)({ const Value t216629 = get(D9_87042, NM(1881), SITE(135239)); set(K_87060, NM(618), t216629, SITE(135240)); t216629; });
if (({ Value t216634 = get(self, NM(9), SITE(135241)); !equal(t216634, ({ Value t216633 = add(get(q2_87039->v, NM(910), SITE(135242)), TX(477)); add(t216633, ({ Value t216631; t216631 = ({ const Value t216632 = get(q2_87039->v, NM(2106), SITE(135243)); if (t216632.none()) goto L216630; get(t216632, NM(1783), SITE(135244)); }); L216630: t216631; })); })); })) {
{
(void)({ const Value t216639 = ({ Value t216638 = add(get(q2_87039->v, NM(910), SITE(135245)), TX(477)); add(t216638, ({ Value t216636; t216636 = ({ const Value t216637 = get(q2_87039->v, NM(2106), SITE(135246)); if (t216637.none()) goto L216635; get(t216637, NM(1783), SITE(135247)); }); L216635: t216636; })); }); set(self, NM(9), t216639, SITE(135248)); t216639; });
(void)({ const Value t216640 = K_87060; ({ const Value t216641[] = {get(q2_87039->v, NM(2106), SITE(135249)), ({ const Value t216642 = get(q2_87039->v, NM(2193), SITE(135250)); truthy(t216642) ? t216642 : Value(1.0); })}; invoke(t216640, NM(2203), SITE(135251), t216641, uint32_t(2)); }); });
}
}
double wide4_87061 = ({ double t216643 = (num(get(D9_87042, NM(108), SITE(135252))) * 2.0); (t216643 * num(get(q2_87039->v, NM(117), SITE(135253)))); }); double over21_87062 = (equal(get(K_87060, NM(40), SITE(135254)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t216644 = K_87060; ({ const Value t216645[] = {Value(Jmin(520.0, ((wide4_87061 * over21_87062) * Jmin(3.0, (num(d_87044) * 1.25)))))}; invoke(t216644, NM(160), SITE(135255), t216645, uint32_t(1)); }); });
(void)({ const Value t216646 = get(G.SEEN_203, NM(539), SITE(135256)); set(K_87060, NM(539), t216646, SITE(135257)); t216646; });
(void)({ const Value t216647 = get(G.SEEN_203, NM(87), SITE(135258)); set(K_87060, NM(87), t216647, SITE(135259)); t216647; });
(void)({ const Value t216648 = null; set(K_87060, NM(550), t216648, SITE(135260)); t216648; });
(void)({ const Value t216649 = K_87060; ({ const Value t216650[] = {get(q2_87039->v, NM(104), SITE(135261)), G.SEEN_203, get(q2_87039->v, NM(2309), SITE(135262))}; invoke(t216649, NM(279), SITE(135263), t216650, uint32_t(3)); }); });
(void)({ const Value t216651 = x_87037; invoke(t216651, NM(54), SITE(135264), nullptr, uint32_t(0)); });
(void)({ const Value t216653 = ({ const Value t216652 = get(q2_87039->v, NM(583), SITE(135265)); !t216652.none() ? t216652 : Value(1.0); }); set(x_87037, NM(163), t216653, SITE(135266)); t216653; });
(void)({ const bool t216654 = true; set(x_87037, NM(1136), Value(t216654), SITE(135267)); t216654; });
(void)({ const Value t216655 = x_87037; invoke(t216655, NM(141), SITE(135268), nullptr, uint32_t(0)); });
(void)({ const Value t216656 = x_87037; ({ const Value t216657[] = {get(box10_87038, NM(0), SITE(135269)), get(box10_87038, NM(33), SITE(135270)), get(box10_87038, NM(30), SITE(135271)), get(box10_87038, NM(167), SITE(135272))}; invoke(t216656, NM(235), SITE(135273), t216657, uint32_t(4)); }); });
(void)({ const Value t216658 = x_87037; invoke(t216658, NM(262), SITE(135274), nullptr, uint32_t(0)); });
(void)({ const Value t216659 = x_87037; ({ const Value t216660[] = {get(self, NM(513), SITE(135275)), get(box10_87038, NM(0), SITE(135276)), Value((num(({ Value t216661 = get(box10_87038, NM(33), SITE(135277)); add(t216661, get(q2_87039->v, NM(581), SITE(135278))); })) - num(at14_87046))), get(box10_87038, NM(30), SITE(135279)), tall_87047}; invoke(t216659, NM(164), SITE(135280), t216660, uint32_t(5)); }); });
if ((less(under__87059, Value(0.004), 1) && equal(get(self, NM(3212), SITE(135281)), key7_87057))) {
{
(void)({ const Value t216662 = x_87037; const Value t216664 = get(t216662, NM(163), SITE(135282)); const double t216665 = (num(t216664) * num(under__87059)); set(t216662, NM(163), Value(t216665), SITE(135283)); t216665; });
(void)({ const Value t216666 = x_87037; ({ const Value t216667[] = {get(self, NM(3210), SITE(135284)), get(box10_87038, NM(0), SITE(135285)), Value((num(({ Value t216668 = get(box10_87038, NM(33), SITE(135286)); add(t216668, get(q2_87039->v, NM(581), SITE(135287))); })) - num(at14_87046))), get(box10_87038, NM(30), SITE(135288)), tall_87047}; invoke(t216666, NM(164), SITE(135289), t216667, uint32_t(5)); }); });
(void)({ const Value t216670 = ({ const Value t216669 = get(q2_87039->v, NM(583), SITE(135290)); !t216669.none() ? t216669 : Value(1.0); }); set(x_87037, NM(163), t216670, SITE(135291)); t216670; });
}
}
Value own8_87063 = made(SHAPE(2048), {get(q2_87039->v, NM(82), SITE(135292)), get(q2_87039->v, NM(117), SITE(135293)), Value(k_87049), hid_87056});
(void)({ const Value t216671 = x_87037; invoke(t216671, NM(54), SITE(135294), nullptr, uint32_t(0)); });
(void)({ const Value t216672 = x_87037; ({ const Value t216673[] = {add(get(box10_87038, NM(0), SITE(135295)), Value(mid6_87043)), ({ Value t216674 = get(box10_87038, NM(33), SITE(135296)); add(t216674, get(q2_87039->v, NM(581), SITE(135297))); })}; invoke(t216672, NM(165), SITE(135298), t216673, uint32_t(2)); }); });
(void)({ const Value t216675 = x_87037; ({ const Value t216676[] = {get(q2_87039->v, NM(117), SITE(135299)), get(q2_87039->v, NM(117), SITE(135300))}; invoke(t216675, NM(137), SITE(135301), t216676, uint32_t(2)); }); });
(void)({ const Value t216677 = O2_87054; ({ const Value t216678[] = {x_87037, get(q2_87039->v, NM(104), SITE(135302)), get(q2_87039->v, NM(2309), SITE(135303)), own8_87063}; invoke(t216677, NM(768), SITE(135304), t216678, uint32_t(4)); }); });
(void)({ const Value t216679 = x_87037; invoke(t216679, NM(61), SITE(135305), nullptr, uint32_t(0)); });
Value cx_87064 = ({ Value t216681 = add(get(box10_87038, NM(0), SITE(135306)), Value(mid6_87043)); add(t216681, Value(({ Value t216680 = get(D9_87042, NM(0), SITE(135307)); (num(t216680) * num(get(q2_87039->v, NM(117), SITE(135308)))); }))); }); double cy_87065 = ({ Value t216684 = ({ Value t216682 = get(box10_87038, NM(33), SITE(135309)); add(t216682, get(q2_87039->v, NM(581), SITE(135310))); }); (num(t216684) - ({ Value t216683 = get(D9_87042, NM(33), SITE(135311)); (num(t216683) * num(get(q2_87039->v, NM(117), SITE(135312)))); })); }); double r_87066 = (wide4_87061 / 2.0);
(void)({ const Value t216689 = ({ Arr* t216685 = array(2); t216685->push(listed({cx_87064, Value(cy_87065), Value(r_87066)})); spread(t216685, ({ const Value t216687 = ({ const Value t216686[] = {get(q2_87039->v, NM(910), SITE(135313))}; call(G.large_3896, undefined, t216686, uint32_t(1)); }); ({ const Value t216688[] = {Value(function(w14940, "", 1, {cx_87064, D9_87042, Value(reinterpret_cast<uint64_t>(q2_87039), 0), Value(cy_87065)}, 2))}; invoke(t216687, NM(41), SITE(135314), t216688, uint32_t(1)); }); })); Value{t216685}; }); set(self, NM(779), t216689, SITE(135315)); t216689; });
if (!truthy(get(D9_87042, NM(518), SITE(135316)))) {
(void)({ const Value t216690 = self; ({ const Value t216691[] = {x_87037, K_87060, cx_87064, Value(cy_87065), Value(r_87066), Value(over21_87062)}; invoke(t216690, NM(1956), SITE(135317), t216691, uint32_t(6)); }); });
}
if (truthy(get(K_87060, NM(550), SITE(135318)))) {
(void)({ const Value t216692 = get(get(G.Tach_205, NM(3216), SITE(135319)), NM(26), SITE(135320)); ({ Arr* t216693 = array(4); t216693->push(K_87060); t216693->push(x_87037); t216693->push(made(SHAPE(2049), {cx_87064, Value(Jmax(r_87066, (56.0 + (r_87066 * 0.8)))), Value(((cy_87065 - r_87066) - 15.0))})); spread(t216693, get(K_87060, NM(550), SITE(135321))); const Value t216693r = invoke(t216692, NM(280), SITE(135322), t216693->a, uint32_t(t216693->n)); keep(t216693); t216693r; }); });
}
Value w_87067 = get(C4_87041, NM(518), SITE(135323)); double R3_87068 = (num(get(self, NM(69), SITE(135324))) / num(d_87044));
(void)({ const Value t216694 = x_87037; invoke(t216694, NM(54), SITE(135325), nullptr, uint32_t(0)); });
(void)({ const Value t216695 = x_87037; ({ const Value t216696[] = {({ Value t216698 = add(get(box10_87038, NM(0), SITE(135326)), Value(mid6_87043)); add(t216698, Value(({ Value t216697 = get(w_87067, NM(0), SITE(135327)); (num(t216697) * num(get(q2_87039->v, NM(117), SITE(135328)))); }))); }), Value(({ Value t216703 = ({ Value t216699 = get(box10_87038, NM(33), SITE(135329)); add(t216699, get(q2_87039->v, NM(581), SITE(135330))); }); (num(t216703) - ({ Value t216702 = ({ const Value t216700 = _Cab_86979->v; ({ const Value t216701[] = {get(q2_87039->v, NM(910), SITE(135331))}; invoke(t216700, NM(3205), SITE(135332), t216701, uint32_t(1)); }); }); (num(t216702) * num(get(q2_87039->v, NM(117), SITE(135333)))); })); }))}; invoke(t216695, NM(165), SITE(135334), t216696, uint32_t(2)); }); });
(void)({ const Value t216704 = x_87037; ({ const Value t216705[] = {Value(1.0), ({ const Value t216706 = get(w_87067, NM(2835), SITE(135335)); truthy(t216706) ? t216706 : Value(1.0); })}; invoke(t216704, NM(137), SITE(135336), t216705, uint32_t(2)); }); });
(void)({ const Value t216707 = x_87037; ({ const Value t216708[] = {(truthy(get(E2_87040, NM(618), SITE(135339))) ? ({ const Value t216709[] = {Value((num(get(q2_87039->v, NM(341), SITE(135337))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_3932, undefined, t216709, uint32_t(3)); }) : get(q2_87039->v, NM(341), SITE(135338)))}; invoke(t216707, NM(531), SITE(135340), t216708, uint32_t(1)); }); });
(void)({ const Value t216710 = x_87037; ({ const Value t216711[] = {get(self, NM(192), SITE(135341)), Value((-R3_87068)), Value((-R3_87068)), Value((2.0 * R3_87068)), Value((2.0 * R3_87068))}; invoke(t216710, NM(164), SITE(135342), t216711, uint32_t(5)); }); });
if ((less(under__87059, Value(0.004), 1) && equal(get(self, NM(3212), SITE(135343)), key7_87057))) {
{
(void)({ const Value t216712 = x_87037; const Value t216714 = get(t216712, NM(163), SITE(135344)); const double t216715 = (num(t216714) * num(under__87059)); set(t216712, NM(163), Value(t216715), SITE(135345)); t216715; });
(void)({ const Value t216716 = x_87037; ({ const Value t216717[] = {get(self, NM(3211), SITE(135346)), Value((-R3_87068)), Value((-R3_87068)), Value((2.0 * R3_87068)), Value((2.0 * R3_87068))}; invoke(t216716, NM(164), SITE(135347), t216717, uint32_t(5)); }); });
(void)({ const Value t216719 = ({ const Value t216718 = get(q2_87039->v, NM(583), SITE(135348)); !t216718.none() ? t216718 : Value(1.0); }); set(x_87037, NM(163), t216719, SITE(135349)); t216719; });
}
}
if (truthy(({ const Value t216720 = get(O2_87054, NM(154), SITE(135350)); ({ const Value t216721[] = {Value(function(w14941, "", 1, {}, 2))}; invoke(t216720, NM(8), SITE(135351), t216721, uint32_t(1)); }); }))) {
{
(void)({ const Value t216722 = x_87037; ({ const Value t216723[] = {get(q2_87039->v, NM(117), SITE(135352)), get(q2_87039->v, NM(117), SITE(135353))}; invoke(t216722, NM(137), SITE(135354), t216723, uint32_t(2)); }); });
(void)({ const Value t216724 = O2_87054; ({ const Value t216725[] = {x_87037, get(q2_87039->v, NM(104), SITE(135355)), Value(0.0), ({ Obj* t216726 = object(2); copyInto(t216726, own8_87063); t216726->put(NM(267), Value(1.0)); Value{t216726}; })}; invoke(t216724, NM(768), SITE(135356), t216725, uint32_t(4)); }); });
}
}
(void)({ const Value t216727 = x_87037; invoke(t216727, NM(61), SITE(135357), nullptr, uint32_t(0)); });
if (truthy(get(D9_87042, NM(518), SITE(135358)))) {
(void)({ const Value t216728 = self; ({ const Value t216729[] = {x_87037, K_87060, cx_87064, Value(cy_87065), Value(r_87066), Value(over21_87062)}; invoke(t216728, NM(1956), SITE(135359), t216729, uint32_t(6)); }); });
}
(void)({ const Value t216730 = x_87037; invoke(t216730, NM(61), SITE(135360), nullptr, uint32_t(0)); });
return Value(true);
}
// ease9 131104
Value w14980(const Call& c) { (void)c;     Value x_87282 = c[0]; 
return Value((less(x_87282, Value(0.0), 2) ? 0.0 : (less(x_87282, Value(1.0), 3) ? 1.0 : ({ double t217106 = (num(x_87282) * num(x_87282)); (t217106 * (3.0 - (2.0 * num(x_87282)))); }))));
}
// see3 132336
Value f15080(double d_87702) { Globals& G = *now_; 
return ({ const Value t218451[] = {Value(d_87702), Value(0.4)}; call(G.turn3_4039, undefined, t218451, uint32_t(2)); });
}
// over_ 133989
Value w15177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88502 = c[0]; Value L2_88503 = c[1]; 
Value m3_88504 = get(self, NM(200), SITE(138822)); Value C4_88505 = get(self, NM(110), SITE(138823)); double x12_88506 = (num(get(C4_88505, NM(11), SITE(138824))) / 2.0); double hc_88507 = (num(get(C4_88505, NM(167), SITE(138825))) * 0.42); double R22_88508 = (({ double t220975 = Jpow(num(get(C4_88505, NM(11), SITE(138826))), 2.0); (t220975 + Jpow(num(get(C4_88505, NM(167), SITE(138827))), 2.0)); }) / 12.0); Value box10_88509 = listed({listed({Value((-x12_88506)), Value(0.25)}), listed({get(C4_88505, NM(530), SITE(138828)), Value(0.0)}), listed({get(C4_88505, NM(336), SITE(138829)), Value(0.0)}), listed({Value(x12_88506), Value(0.3)}), listed({Value(((-x12_88506) * 0.72)), Value((num(get(C4_88505, NM(167), SITE(138830))) * 0.72))}), listed({Value(((-x12_88506) * 0.25)), get(C4_88505, NM(167), SITE(138831))}), listed({Value((x12_88506 * 0.2)), get(C4_88505, NM(167), SITE(138832))}), listed({Value((x12_88506 * 0.8)), Value((num(get(C4_88505, NM(167), SITE(138833))) * 0.62))})}); double S37_88510 = std::sin(num(get(m3_88504, NM(1692), SITE(138834)))); double K_88511 = std::cos(num(get(m3_88504, NM(1692), SITE(138835))));
double low9_88512 = 1000000000.0; double at14_88513 = 0.0;
for (Walk t220976(box10_88509); t220976.next();) { const Value t220977 = listOf(t220976.now()); Value a2_88517 = element(t220977, 0.0); Value b_88518 = element(t220977, 1.0);
{
double y_88519 = ({ double t220978 = (num(a2_88517) * S37_88510); (t220978 + (num(b_88518) * K_88511)); });
if ((y_88519 < low9_88512)) {
{
(void)(low9_88512 = y_88519);
(void)(at14_88513 = ({ double t220979 = (num(a2_88517) * K_88511); (t220979 - (num(b_88518) * S37_88510)); }));
}
}
}
}
double cx_88514 = ((-hc_88507) * S37_88510); double d_88515 = (cx_88514 - at14_88513); Value was_88516 = get(self, NM(173), SITE(138836));
(void)({ const double t220980 = (-low9_88512); set(self, NM(626), Value(t220980), SITE(138837)); t220980; });
(void)({ const Value t220981 = m3_88504; const Value t220983 = get(t220981, NM(3307), SITE(138838)); const Value t220984 = add(t220983, Value(((((-G.G13_4064) * d_88515) / ((R22_88508 + (d_88515 * d_88515)) + ((hc_88507 * hc_88507) * 0.5))) * num(h4_88502)))); set(t220981, NM(3307), t220984, SITE(138839)); t220984; });
if ((!truthy(get(self, NM(741), SITE(138840))) && less(get(m3_88504, NM(1692), SITE(138841)), Value(1.35), 0))) {
(void)({ const Value t220985 = m3_88504; const Value t220987 = get(t220985, NM(3307), SITE(138842)); const Value t220988 = add(t220987, Value((6.5 * num(h4_88502)))); set(t220985, NM(3307), t220988, SITE(138843)); t220988; });
}
if ((!equal(was_88516, ({ 0.0; undefined; })) && (std::fabs((at14_88513 - num(was_88516))) > 0.5))) {
{
(void)({ const Value t220989 = m3_88504; const Value t220991 = get(t220989, NM(3307), SITE(138844)); const double t220992 = (num(t220991) * 0.52); set(t220989, NM(3307), Value(t220992), SITE(138845)); t220992; });
if (less(get(m3_88504, NM(1692), SITE(138846)), Value(1.2), 1)) {
{
(void)({ const double t220993 = 1.0; set(self, NM(741), Value(t220993), SITE(138847)); t220993; });
{ double i_88520 = 0.0;
for (; (i_88520 < 6.0); (i_88520 = (i_88520 + 1.0))) {
(void)({ const Value t220995 = L2_88503; ({ const Value t220996[] = {Value(5.0), ({ Value t220997 = get(m3_88504, NM(0), SITE(138848)); add(t220997, Value(at14_88513)); }), Value(0.05), Value((num(get(m3_88504, NM(2400), SITE(138849))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t220995, NM(773), SITE(138850), t220996, uint32_t(7)); }); });
} }
{ double i_88521 = 0.0;
for (; (i_88521 < 5.0); (i_88521 = (i_88521 + 1.0))) {
(void)({ const Value t220999 = L2_88503; ({ const Value t221000[] = {((i_88521 < 3.0) ? get(G.BIT_3280, NM(2973), SITE(138851)) : get(G.BIT_3280, NM(236), SITE(138852))), ({ Value t221001 = get(m3_88504, NM(0), SITE(138853)); add(t221001, Value(at14_88513)); }), Value(0.3), Value(({ Value t221003 = get(m3_88504, NM(2400), SITE(138854)); (num(t221003) * (0.4 + (0.5 * num(({ const Value t221002[] = {Value(i_88521)}; call(G.rand_4065, undefined, t221002, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t221004[] = {Value((i_88521 + 3.0))}; call(G.rand_4065, undefined, t221004, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t221005[] = {Value(i_88521)}; call(G.rand_4065, undefined, t221005, uint32_t(1)); }))))), Value(0.04)}; invoke(t220999, NM(2976), SITE(138855), t221000, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t221006 = at14_88513; set(self, NM(173), Value(t221006), SITE(138856)); t221006; });
(void)({ const Value t221007 = m3_88504; const Value t221009 = get(t221007, NM(1692), SITE(138857)); const Value t221010 = add(t221009, Value((num(get(m3_88504, NM(3307), SITE(138858))) * num(h4_88502)))); set(t221007, NM(1692), t221010, SITE(138859)); t221010; });
(void)({ const Value t221011 = m3_88504; const Value t221013 = get(t221011, NM(3307), SITE(138860)); const double t221014 = (num(t221013) * (1.0 - (0.6 * num(h4_88502)))); set(t221011, NM(3307), Value(t221014), SITE(138861)); t221014; });
(void)({ const double t221017 = Jmax(0.0, ({ Value t221016 = get(m3_88504, NM(2400), SITE(138862)); (num(t221016) - (({ double t221015 = (truthy(get(self, NM(741), SITE(138863))) ? 0.42 : 0.05); (t221015 * G.G13_4064); }) * num(h4_88502))); })); set(m3_88504, NM(2400), Value(t221017), SITE(138864)); t221017; });
(void)({ const Value t221018 = m3_88504; const Value t221020 = get(t221018, NM(0), SITE(138865)); const Value t221021 = add(t221020, Value((num(get(m3_88504, NM(2400), SITE(138866))) * num(h4_88502)))); set(t221018, NM(0), t221021, SITE(138867)); t221021; });
return undefined;
}
// set7 134508
Value w15216(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_88824 = c.fn->held_()[0];  Value k_88829 = c[0]; Value v_88830 = c[1]; 
if (!equal(element(get(self, NM(2853), SITE(139411)), k_88829), v_88830)) {
(void)({ const Value t221631 = ({ const Value t221630 = v_88830; put(get(self, NM(2853), SITE(139412)), k_88829, t221630); t221630; }); put(S37_88824, k_88829, t221631); t221631; });
}
return undefined;
}
// constructor 134691
Value w15242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_88948 = c[0]; 
(void)({ const Value t221958 = ({ const Value t221957[] = {el2_88948}; construct(G.Surface_130, t221957, uint32_t(1)); }); set(self, NM(64), t221958, SITE(139768)); t221958; });
(void)({ Value t221961 = get(self, NM(64), SITE(139769)); ({ const Value t221960 = ({ const Value t221959[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t221959, uint32_t(3)); }); set(t221961, NM(460), t221960, SITE(139770)); t221960; }); });
(void)({ const Value t221962 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(2141), t221962, SITE(139771)); t221962; });
(void)({ const Value t221963 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1322), t221963, SITE(139772)); t221963; });
(void)({ const double t221964 = 0.0; set(self, NM(2112), Value(t221964), SITE(139773)); t221964; });
(void)({ const double t221965 = 0.0; set(self, NM(518), Value(t221965), SITE(139774)); t221965; });
(void)({ const Value t221966 = construct(G.Helper_3260, nullptr, uint32_t(0)); set(self, NM(1719), t221966, SITE(139775)); t221966; });
(void)({ const Value t221967 = made(SHAPE(2100), {Value(function(w15243, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t221967, SITE(139776)); t221967; });
(void)({ const double t221968 = 0.0; set(self, NM(783), Value(t221968), SITE(139777)); t221968; });
return self;
}
// move3 135399
Value f15330(double px3_89246, double ms_89247, Value at14_89232) { if (missing(ms_89247)) ms_89247 = 0.0; 
Value t_89248 = call(at14_89232, undefined, nullptr, uint32_t(0));
if (!truthy(t_89248)) {
return undefined;
}
for (Walk t222942(get(t_89248, NM(3362), SITE(140787))); t222942.next();) { Value c2_89249 = t222942.now();
{
(void)({ Value t222944 = get(c2_89249, NM(46), SITE(140788)); ({ const Value t222943 = (truthy(ms_89247) ? glue({TX(13395), Value(ms_89247), TX(13396)}) : TX(196)); set(t222944, NM(3363), t222943, SITE(140789)); t222943; }); });
(void)({ Value t222946 = get(c2_89249, NM(46), SITE(140790)); ({ const Value t222945 = (truthy(px3_89246) ? glue({TX(13397), Value(px3_89246), TX(13398)}) : TX(196)); set(t222946, NM(1477), t222945, SITE(140791)); t222945; }); });
}
}
return undefined;
}
// side 135594
Value w15361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223242 = c[0]; if (t223242.undef()) t223242 = ({ const Value t223243 = get(self, NM(212), SITE(141090)); ({ const Value t223244[] = {TX(13499)}; invoke(t223243, NM(2264), SITE(141091), t223244, uint32_t(1)); }); }); Value el2_89317 = t223242; Value t223245 = c[1]; if (t223245.undef()) t223245 = get(self, NM(92), SITE(141092)); Value i_89318 = t223245; 
Value p_89319 = ({ const Value t223246 = el2_89317; !truthy(t223246) ? t223246 : f4481(el2_89317, i_89318, made(SHAPE(2127), {Value(50.0), Value(true), Value(function(w15362, "again", 0, {self}, 2))})); });
if (!truthy(p_89319)) {
return undefined;
}
const Value t223247 = p_89319; needObject(t223247); Value x_89320 = get(t223247, NM(0), SITE(141093)); Value k_89321 = get(t223247, NM(117), SITE(141094)); Value w_89322 = get(t223247, NM(30), SITE(141095)); Value h4_89323 = get(t223247, NM(167), SITE(141096)); Value a2_89324 = get(t223247, NM(75), SITE(141097)); Value q2_89325 = get(t223247, NM(529), SITE(141098)); Value l_89326 = get(t223247, NM(168), SITE(141099)); double x02_89327 = ({ double t223248 = ((num(w_89322) - ((num(q2_89325) - num(l_89326)) * num(k_89321))) / 2.0); (t223248 - (num(l_89326) * num(k_89321))); }); double y_89328 = (num(h4_89323) - 19.0); bool ft_89329 = less(get(G.U_107, NM(117), SITE(141100)), Value(1.0), 0);
(void)({ const Value t223249 = get(G.C_113, NM(1480), SITE(141101)); set(x_89320, NM(140), t223249, SITE(141102)); t223249; });
double A3_89331 = (x02_89327 + (num(get(element(get(a2_89324, NM(557), SITE(141103)), 0.0), NM(0), SITE(141104))) * num(k_89321))); double B12_89332 = (x02_89327 + (num(get(({ Value t223250 = get(a2_89324, NM(557), SITE(141105)); element(t223250, (num(lengthOf(get(a2_89324, NM(557), SITE(141106)), SITE(141107))) - 1.0)); }), NM(0), SITE(141108))) * num(k_89321)));
(void)({ const double t223251 = 1.0; set(x_89320, NM(144), Value(t223251), SITE(141109)); t223251; });
if ((B12_89332 > A3_89331)) {
{
(void)({ const Value t223252 = x_89320; invoke(t223252, NM(141), SITE(141110), nullptr, uint32_t(0)); });
for (Walk t223253(listed({Value(A3_89331), Value(B12_89332)})); t223253.next();) { Value p2_89337 = t223253.now();
{
(void)({ const Value t223254 = x_89320; ({ const Value t223255[] = {p2_89337, Value((y_89328 + 3.0))}; invoke(t223254, NM(148), SITE(141111), t223255, uint32_t(2)); }); });
(void)({ const Value t223256 = x_89320; ({ const Value t223257[] = {p2_89337, Value((y_89328 + 14.0))}; invoke(t223256, NM(147), SITE(141112), t223257, uint32_t(2)); }); });
}
}
(void)({ const Value t223258 = x_89320; ({ const Value t223259[] = {Value(A3_89331), Value((y_89328 + 9.0))}; invoke(t223258, NM(148), SITE(141113), t223259, uint32_t(2)); }); });
(void)({ const Value t223260 = x_89320; ({ const Value t223261[] = {Value(B12_89332), Value((y_89328 + 9.0))}; invoke(t223260, NM(147), SITE(141114), t223261, uint32_t(2)); }); });
(void)({ const Value t223262 = x_89320; invoke(t223262, NM(145), SITE(141115), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t223264 = ({ const Value t223263[] = {Value(12.0)}; call(G.F_114, undefined, t223263, uint32_t(1)); }); set(x_89320, NM(48), t223264, SITE(141116)); t223264; });
(void)({ const Value t223265 = TX(34); set(x_89320, NM(52), t223265, SITE(141117)); t223265; });
Value s2_89333 = f15363(Value(std::fabs(({ Value t223267 = get(({ Value t223266 = get(a2_89324, NM(557), SITE(141118)); element(t223266, (num(lengthOf(get(a2_89324, NM(557), SITE(141119)), SITE(141120))) - 1.0)); }), NM(0), SITE(141121)); (num(t223267) - num(get(element(get(a2_89324, NM(557), SITE(141122)), 0.0), NM(0), SITE(141123)))); }))), ft_89329); Value tw_89334 = add(get(({ const Value t223268 = x_89320; ({ const Value t223269[] = {s2_89333}; invoke(t223268, NM(50), SITE(141124), t223269, uint32_t(1)); }); }), NM(51), SITE(141125)), Value(10.0));
if ((B12_89332 > A3_89331)) {
{
(void)({ const Value t223270 = x_89320; ({ const Value t223271[] = {Value((((A3_89331 + B12_89332) / 2.0) - (num(tw_89334) / 2.0))), Value((y_89328 + 2.0)), tw_89334, Value(15.0)}; invoke(t223270, NM(1723), SITE(141126), t223271, uint32_t(4)); }); });
(void)({ const Value t223272 = get(G.C_113, NM(218), SITE(141127)); set(x_89320, NM(49), t223272, SITE(141128)); t223272; });
(void)({ const Value t223273 = x_89320; ({ const Value t223274[] = {s2_89333, Value(((A3_89331 + B12_89332) / 2.0)), Value((y_89328 + 13.0))}; invoke(t223273, NM(53), SITE(141129), t223274, uint32_t(3)); }); });
}
}
(void)({ const Value t223275 = get(G.C_113, NM(218), SITE(141130)); set(x_89320, NM(49), t223275, SITE(141131)); t223275; });
(void)({ const Value t223276 = TX(32); set(x_89320, NM(52), t223276, SITE(141132)); t223276; });
(void)({ const Value t223277 = x_89320; ({ const Value t223278[] = {glue({f15363(lengthOf(a2_89324, SITE(141133)), ft_89329), TX(13500)}), Value((num(w_89322) - 4.0)), Value(12.0)}; invoke(t223277, NM(53), SITE(141134), t223278, uint32_t(3)); }); });
(void)({ const Value t223279 = TX(35); set(x_89320, NM(52), t223279, SITE(141135)); t223279; });
Value c2_89335 = element(get(get(self, NM(3339), SITE(141136)), NM(1375), SITE(141137)), i_89318);
if (truthy(get(c2_89335, NM(374), SITE(141138)))) {
(void)({ const Value t223280 = x_89320; ({ const Value t223281[] = {get(c2_89335, NM(374), SITE(141139)), Value(4.0), Value(12.0)}; invoke(t223280, NM(53), SITE(141140), t223281, uint32_t(3)); }); });
}
return undefined;
}
// o 135635
Value w15367(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_89348 = c[0]; Value v_89349 = c[1]; 
Value e_89350 = ({ const Value t223334 = get(self, NM(212), SITE(141216)); ({ const Value t223335[] = {glue({TX(13509), k_89348, TX(13510)})}; invoke(t223334, NM(2264), SITE(141217), t223335, uint32_t(1)); }); });
if (truthy(e_89350)) {
(void)({ const Value t223336 = v_89349; set(e_89350, NM(2205), t223336, SITE(141218)); t223336; });
}
return undefined;
}
// greet 136087
Value w15398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L2_89418 = get(self, NM(3402), SITE(141516));
if (!truthy(get(self, NM(3401), SITE(141517)))) {
return undefined;
}
(void)({ const bool t223652 = false; set(self, NM(3401), Value(t223652), SITE(141518)); t223652; });
(void)({ const Value t223653 = self; ({ const Value t223654[] = {Value((0.1 + (0.2 * num(L2_89418))))}; invoke(t223653, NM(3152), SITE(141519), t223654, uint32_t(1)); }); });
if (truthy(get(self, NM(3407), SITE(141520)))) {
(void)({ const Value t223655 = self; ({ const Value t223656[] = {Value(0.45), Value(0.0), listed({TX(721), TX(964), TX(934)}), made(SHAPE(2135), {Value(0.2), Value(1.2)})}; invoke(t223655, NM(3404), SITE(141521), t223656, uint32_t(4)); }); });
} else {
if (less(L2_89418, Value(0.85), 1)) {
{
(void)({ const Value t223657 = self; ({ const Value t223658[] = {Value(0.6), Value(0.0), listed({TX(781), TX(964), TX(1210)}), made(SHAPE(2135), {Value(0.35), Value(1.0)})}; invoke(t223657, NM(3404), SITE(141522), t223658, uint32_t(4)); }); });
(void)({ const Value t223659 = self; ({ const Value t223660[] = {Value(0.5), Value(0.0), TX(13523), made(SHAPE(2132), {Value(2.5)})}; invoke(t223659, NM(3404), SITE(141523), t223660, uint32_t(4)); }); });
}
} else {
if (less(L2_89418, Value(0.5), 1)) {
(void)({ const Value t223661 = self; ({ const Value t223662[] = {Value(0.25), Value(0.0), listed({TX(964), TX(1210), TX(13523)}), made(SHAPE(2135), {Value(0.1), Value(1.2)})}; invoke(t223661, NM(3404), SITE(141524), t223662, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 136510
Value w15441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_89577 = c[0]; 
return Value(((num(get(self, NM(104), SITE(142255))) - num(t_89577)) < 60.0));
}
// young 136512
Value w15442(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_89573 = truthy(c.fn->held_()[0]);  Value v2_89578 = c[0]; 
return Value((!shock_89573 && (({ Value t224426 = get(self, NM(104), SITE(142256)); (num(t224426) - num(get(v2_89578, NM(80), SITE(142257)))); }) < 1.6)));
}
// function 137002
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value e_89850 = c[0]; 
return Value(({ double t225844 = (({ double t225843 = (truthy(({ const Value t225841 = ({ const Value t225838 = e_89850; ({ const Value t225839[] = {TX(1835)}; invoke(t225838, NM(6), SITE(143194), t225839, uint32_t(1)); }); }); truthy(t225841) ? t225841 : ({ const Value t225840[] = {e_89850, TX(1891), TX(1892)}; call(G.at11_4146, undefined, t225840, uint32_t(3)); }); })) ? 1.0 : 0.0); (t225843 * num(({ const Value t225842[] = {e_89850, Value(3.0), Value(6.0)}; call(G.airy_4151, undefined, t225842, uint32_t(3)); }))); }) * 0.6); (t225844 * double(less(get(e_89850, NM(167), SITE(143195)), Value(2000.0), 0))); }));
}
// function 137043
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value e_89889 = c[0]; 
return Value(({ double t226176 = ({ double t226173 = ({ double t226172 = ({ Value t226170 = (equal(get(e_89889, NM(63), SITE(143330)), TX(19)) ? Value(1.0) : ({ const Value t226167[] = {e_89889, TX(13552), TX(13608), TX(168), TX(6107)}; call(G.at11_4146, undefined, t226167, uint32_t(5)); })); (num(t226170) * num(({ const Value t226168 = e_89889; ({ const Value t226169[] = {Value(2000.0)}; invoke(t226168, NM(183), SITE(143331), t226169, uint32_t(1)); }); }))); }); (t226172 * num(({ const Value t226171[] = {e_89889, Value(19.4), Value(21.6)}; call(G.hours_4147, undefined, t226171, uint32_t(3)); }))); }); (t226173 * (((equal(get(e_89889, NM(1826), SITE(143332)), Value(2.0)) || equal(get(e_89889, NM(1826), SITE(143333)), Value(5.0))) || equal(get(e_89889, NM(1826), SITE(143334)), Value(6.0))) ? 1.0 : 0.0)); }); (t226176 * num(({ const Value t226174 = e_89889; ({ const Value t226175[] = {Value(60.0), Value(330.0)}; invoke(t226174, NM(374), SITE(143335), t226175, uint32_t(2)); }); }))); }));
}
// function 137877
Value w15928(const Call& c) { (void)c;     Value a2_90382 = c[0]; Value b_90383 = c[1]; 
return Value(({ Value t228511 = get(b_90383, NM(3501), SITE(145030)); (num(t228511) - num(get(a2_90382, NM(3501), SITE(145031)))); }));
}
// function 138025
Value w15943(const Call& c) { (void)c;     Value v_90431 = c[0]; 
return ({ const Value t228659 = get(get(v_90431, NM(584), SITE(145187)), NM(6), SITE(145188)); !truthy(t228659) ? t228659 : Value(!truthy(({ Value t228656; t228656 = ({ const Value t228657 = get(get(v_90431, NM(584), SITE(145189)), NM(150), SITE(145190)); if (t228657.none()) goto L228655; ({ const Value t228658[] = {TX(1385)}; invoke(t228657, NM(1040), SITE(145191), t228658, uint32_t(1)); }); }); L228655: t228656; }))); });
}
// chain 138557
Value w16013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_90660 = get(get(self, NM(167), SITE(146014)), NM(3433), SITE(146015));
if (equal(c2_90660, get(self, NM(3433), SITE(146016)))) {
{
if (({ Value t229539 = get(self, NM(3537), SITE(146017)); !equal(t229539, get(self, NM(63), SITE(146018))); })) {
(void)({ const Value t229540 = self; invoke(t229540, NM(1768), SITE(146019), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t229541 = c2_90660; set(self, NM(3433), t229541, SITE(146020)); t229541; });
(void)({ const Value t229542 = Value(object()); set(self, NM(261), t229542, SITE(146021)); t229542; });
for (Walk t229543(get(self, NM(1341), SITE(146022))); t229543.next();) { Value v_90666 = t229543.now();
(void)({ const Value t229544 = null; set(v_90666, NM(603), t229544, SITE(146023)); t229544; });
}
Value m3_90661 = get(self, NM(919), SITE(146024));
if (truthy(({ Value t229546; t229546 = ({ const Value t229547 = m3_90661; if (t229547.none()) goto L229545; get(t229547, NM(603), SITE(146025)); }); L229545: t229546; }))) {
{
(void)({ const bool t229548 = true; set(m3_90661, NM(2029), Value(t229548), SITE(146026)); t229548; });
(void)({ const Value t229553 = made(SHAPE(2198), {get(m3_90661, NM(117), SITE(146027)), ({ const Value t229549[] = {Value(({ Value t229551 = ({ Value t229550 = get(m3_90661, NM(6), SITE(146028)); add(t229550, get(self, NM(104), SITE(146029))); }); (num(t229551) - num(get(m3_90661, NM(3534), SITE(146030)))); })), Value(0.0), Value((num(get(({ Value t229552 = get(self, NM(3517), SITE(146031)); element(t229552, get(m3_90661, NM(117), SITE(146032))); }), NM(64), SITE(146033))) - 6.0))}; call(G.lim5_4178, undefined, t229549, uint32_t(3)); }), Value(true)}); set(self, NM(919), t229553, SITE(146034)); t229553; });
}
}

(void)({ const Value t229554 = f16014(Value(0.0), c2_90660); set(self, NM(904), t229554, SITE(146035)); t229554; });
Value top2_90665 = ({ const Value t229555 = c2_90660; invoke(t229555, NM(3445), SITE(146036), nullptr, uint32_t(0)); });
(void)({ const double t229556 = (-10.0); set(get(top2_90665, NM(3446), SITE(146037)), NM(475), Value(t229556), SITE(146038)); t229556; });
(void)({ const double t229557 = 8.0; set(get(top2_90665, NM(639), SITE(146039)), NM(475), Value(t229557), SITE(146040)); t229557; });
(void)({ const double t229558 = 8.0; set(get(top2_90665, NM(1784), SITE(146041)), NM(475), Value(t229558), SITE(146042)); t229558; });
(void)({ const double t229559 = 0.004; set(get(top2_90665, NM(3447), SITE(146043)), NM(475), Value(t229559), SITE(146044)); t229559; });
(void)({ const double t229560 = 0.2; set(get(top2_90665, NM(3448), SITE(146045)), NM(475), Value(t229560), SITE(146046)); t229560; });
(void)({ const Value t229561 = f16015(TX(13543), Value(16000.0), undefined, c2_90660); set(self, NM(256), t229561, SITE(146047)); t229561; });
(void)({ const Value t229562 = get(self, NM(256), SITE(146048)); ({ const Value t229563[] = {top2_90665}; invoke(t229562, NM(3444), SITE(146049), t229563, uint32_t(1)); }); });
(void)({ const Value t229564 = top2_90665; ({ const Value t229565[] = {get(self, NM(904), SITE(146050))}; invoke(t229564, NM(3444), SITE(146051), t229565, uint32_t(1)); }); });
(void)({ const Value t229566 = get(self, NM(904), SITE(146052)); ({ const Value t229567[] = {get(c2_90660, NM(3442), SITE(146053))}; invoke(t229566, NM(3444), SITE(146054), t229567, uint32_t(1)); }); });
(void)({ const Value t229568 = f16014(Value(1.0), c2_90660); set(self, NM(2048), t229568, SITE(146055)); t229568; });
(void)({ const Value t229569 = get(self, NM(2048), SITE(146056)); ({ const Value t229570[] = {get(self, NM(256), SITE(146057))}; invoke(t229569, NM(3444), SITE(146058), t229570, uint32_t(1)); }); });
(void)({ const Value t229571 = f16014(Value(1.0), c2_90660); set(self, NM(764), t229571, SITE(146059)); t229571; });
(void)({ const Value t229572 = f16015(TX(13665), Value(560.0), Value(2.4), c2_90660); set(self, NM(3538), t229572, SITE(146060)); t229572; });
(void)({ const double t229573 = 5.0; set(get(get(self, NM(3538), SITE(146061)), NM(603), SITE(146062)), NM(475), Value(t229573), SITE(146063)); t229573; });
(void)({ const Value t229574 = f16015(TX(13665), Value(2700.0), Value(2.0), c2_90660); set(self, NM(3539), t229574, SITE(146064)); t229574; });
(void)({ const double t229575 = 7.0; set(get(get(self, NM(3539), SITE(146065)), NM(603), SITE(146066)), NM(475), Value(t229575), SITE(146067)); t229575; });
(void)({ const Value t229576 = f16015(TX(13666), Value(8000.0), Value(1.6), c2_90660); set(self, NM(3540), t229576, SITE(146068)); t229576; });
(void)({ const Value t229577 = f16014(Value(0.16), c2_90660); set(self, NM(3541), t229577, SITE(146069)); t229577; });
(void)({ const Value t229578 = f16015(TX(13544), Value(300.0), Value(0.8), c2_90660); set(self, NM(3542), t229578, SITE(146070)); t229578; });
(void)({ const Value t229579 = f16015(TX(13544), Value(240.0), undefined, c2_90660); set(self, NM(3543), t229579, SITE(146071)); t229579; });
(void)({ const Value t229581 = ({ const Value t229580 = c2_90660; invoke(t229580, NM(3544), SITE(146072), nullptr, uint32_t(0)); }); set(self, NM(1288), t229581, SITE(146073)); t229581; });
(void)({ const Value t229582 = f16015(TX(13665), Value(1300.0), Value(0.9), c2_90660); set(self, NM(3545), t229582, SITE(146074)); t229582; });
(void)({ const Value t229583 = f16015(TX(13543), Value(4500.0), Value(0.8), c2_90660); set(self, NM(3546), t229583, SITE(146075)); t229583; });
(void)({ const Value t229584 = f16015(TX(13543), Value(5200.0), undefined, c2_90660); set(self, NM(3547), t229584, SITE(146076)); t229584; });
(void)({ const Value t229585 = f16014(Value(1.0), c2_90660); set(self, NM(1037), t229585, SITE(146077)); t229585; });
(void)({ const Value t229586 = f16014(Value(0.0), c2_90660); set(self, NM(350), t229586, SITE(146078)); t229586; });
(void)({ const Value t229587 = f16014(Value(0.16), c2_90660); set(self, NM(3487), t229587, SITE(146079)); t229587; });
(void)({ const Value t229588 = get(self, NM(764), SITE(146080)); ({ const Value t229589[] = {get(self, NM(3542), SITE(146081))}; invoke(t229588, NM(3444), SITE(146082), t229589, uint32_t(1)); }); });
(void)({ const Value t229590 = get(self, NM(3542), SITE(146083)); ({ const Value t229591[] = {get(self, NM(1288), SITE(146084))}; invoke(t229590, NM(3444), SITE(146085), t229591, uint32_t(1)); }); });
(void)({ const Value t229592 = get(self, NM(1288), SITE(146086)); ({ const Value t229593[] = {get(self, NM(3543), SITE(146087))}; invoke(t229592, NM(3444), SITE(146088), t229593, uint32_t(1)); }); });
(void)({ const Value t229594 = get(self, NM(3543), SITE(146089)); ({ const Value t229595[] = {get(self, NM(3538), SITE(146090))}; invoke(t229594, NM(3444), SITE(146091), t229595, uint32_t(1)); }); });
(void)({ const Value t229596 = get(self, NM(3538), SITE(146092)); ({ const Value t229597[] = {get(self, NM(3545), SITE(146093))}; invoke(t229596, NM(3444), SITE(146094), t229597, uint32_t(1)); }); });
(void)({ const Value t229598 = get(self, NM(3545), SITE(146095)); ({ const Value t229599[] = {get(self, NM(3539), SITE(146096))}; invoke(t229598, NM(3444), SITE(146097), t229599, uint32_t(1)); }); });
(void)({ const Value t229600 = get(self, NM(3539), SITE(146098)); ({ const Value t229601[] = {get(self, NM(3546), SITE(146099))}; invoke(t229600, NM(3444), SITE(146100), t229601, uint32_t(1)); }); });
(void)({ const Value t229602 = get(self, NM(3546), SITE(146101)); ({ const Value t229603[] = {get(self, NM(3547), SITE(146102))}; invoke(t229602, NM(3444), SITE(146103), t229603, uint32_t(1)); }); });
(void)({ const Value t229604 = get(self, NM(3547), SITE(146104)); ({ const Value t229605[] = {get(self, NM(1037), SITE(146105))}; invoke(t229604, NM(3444), SITE(146106), t229605, uint32_t(1)); }); });
(void)({ const Value t229606 = get(self, NM(3545), SITE(146107)); ({ const Value t229607[] = {get(self, NM(3540), SITE(146108))}; invoke(t229606, NM(3444), SITE(146109), t229607, uint32_t(1)); }); });
(void)({ const Value t229608 = get(self, NM(3540), SITE(146110)); ({ const Value t229609[] = {get(self, NM(3541), SITE(146111))}; invoke(t229608, NM(3444), SITE(146112), t229609, uint32_t(1)); }); });
(void)({ const Value t229610 = get(self, NM(3541), SITE(146113)); ({ const Value t229611[] = {get(self, NM(1037), SITE(146114))}; invoke(t229610, NM(3444), SITE(146115), t229611, uint32_t(1)); }); });
(void)({ const Value t229612 = get(self, NM(1037), SITE(146116)); ({ const Value t229613[] = {get(self, NM(350), SITE(146117))}; invoke(t229612, NM(3444), SITE(146118), t229613, uint32_t(1)); }); });
(void)({ const Value t229614 = get(self, NM(350), SITE(146119)); ({ const Value t229615[] = {get(self, NM(256), SITE(146120))}; invoke(t229614, NM(3444), SITE(146121), t229615, uint32_t(1)); }); });
for (Walk t229616(G.ABOVE_4187); t229616.next();) { const Value t229617 = listOf(t229616.now()); Value s2_90675 = element(t229617, 0.0); Value g_90676 = element(t229617, 1.0); Value side7_90677 = element(t229617, 2.0); Value dull_90678 = element(t229617, 3.0);
{
Value d_90679 = f16016(s2_90675, c2_90660); Value l_90680 = f16015(TX(13543), dull_90678, undefined, c2_90660); Value e_90681 = f16014(g_90676, c2_90660);
(void)({ const Value t229618 = get(self, NM(3547), SITE(146122)); ({ const Value t229619[] = {d_90679}; invoke(t229618, NM(3444), SITE(146123), t229619, uint32_t(1)); }); });
(void)({ const Value t229620 = d_90679; ({ const Value t229621[] = {l_90680}; invoke(t229620, NM(3444), SITE(146124), t229621, uint32_t(1)); }); });
(void)({ const Value t229622 = l_90680; ({ const Value t229623[] = {e_90681}; invoke(t229622, NM(3444), SITE(146125), t229623, uint32_t(1)); }); });
Value end_90682 = e_90681;
if (truthy(get(c2_90660, NM(3462), SITE(146126)))) {
{
(void)(end_90682 = ({ const Value t229624 = c2_90660; invoke(t229624, NM(3462), SITE(146127), nullptr, uint32_t(0)); }));
(void)({ const Value t229625 = side7_90677; set(get(end_90682, NM(718), SITE(146128)), NM(475), t229625, SITE(146129)); t229625; });
(void)({ const Value t229626 = e_90681; ({ const Value t229627[] = {end_90682}; invoke(t229626, NM(3444), SITE(146130), t229627, uint32_t(1)); }); });
}
}
(void)({ const Value t229628 = end_90682; ({ const Value t229629[] = {get(self, NM(3487), SITE(146131))}; invoke(t229628, NM(3444), SITE(146132), t229629, uint32_t(1)); }); });
}
}
(void)({ const Value t229630 = get(self, NM(3487), SITE(146133)); ({ const Value t229631[] = {get(self, NM(1037), SITE(146134))}; invoke(t229630, NM(3444), SITE(146135), t229631, uint32_t(1)); }); });
(void)({ const Value t229632 = self; invoke(t229632, NM(1768), SITE(146136), nullptr, uint32_t(0)); });
return undefined;
}
// load 139154
static Sleeper g16060(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(1891), SITE(146861)))) {
co_return undefined;
}
(void)({ const bool t230403 = true; set(self, NM(1891), Value(t230403), SITE(146862)); t230403; });
{ bool t230406 = false; Value t230405; try {
const Value t230410 = (co_await Wait{({ const Value t230409 = (co_await Wait{({ const Value t230407[] = {({ const Value t230408[] = {TX(13650), TX(12880)}; construct(global(NM(3064), SITE(146864)), t230408, uint32_t(2)); })}; call(global(NM(1189), SITE(146863)), undefined, t230407, uint32_t(1)); })}); invoke(t230409, NM(1197), SITE(146865), nullptr, uint32_t(0)); })}); needObject(t230410); Value m3_90926 = get(t230410, NM(2223), SITE(146866)); Value t230411 = get(t230410, NM(2224), SITE(146867)); if (t230411.undef()) t230411 = Value(object()); Value r_90927 = t230411; Value songs_90928 = ({ const Value t230414 = ({ const Value t230412 = global(NM(2), SITE(146868)); ({ const Value t230413[] = {G.SONGS_4193}; invoke(t230412, NM(3), SITE(146869), t230413, uint32_t(1)); }); }); ({ const Value t230415[] = {Value(function(w16061, "", 1, {m3_90926}, 2))}; invoke(t230414, NM(452), SITE(146870), t230415, uint32_t(1)); }); });
Box* at14_90929 = box(Value(0.0));
(void)({ const Value t230422 = ({ const Value t230420 = f4496(songs_90928, ({ const Value t230418 = ({ const Value t230416 = global(NM(2), SITE(146871)); ({ const Value t230417[] = {G.LINES4_4194}; invoke(t230416, NM(421), SITE(146872), t230417, uint32_t(1)); }); }); ({ const Value t230419[] = {Value(function(w16064, "", 1, {r_90927}, 2))}; invoke(t230418, NM(4), SITE(146873), t230419, uint32_t(1)); }); }), undefined); ({ const Value t230421[] = {Value(function(w16065, "", 1, {Value(reinterpret_cast<uint64_t>(at14_90929), 0), r_90927, m3_90926}, 2))}; invoke(t230420, NM(41), SITE(146874), t230421, uint32_t(1)); }); }); set(self, NM(73), t230422, SITE(146875)); t230422; });
(void)({ const Value t230423 = at14_90929->v; set(self, NM(240), t230423, SITE(146876)); t230423; });
}
 catch (Thrown& t230404) { t230406 = true; t230405 = t230404.v; } if (t230406) { 
(void)({ const bool t230424 = false; set(self, NM(1891), Value(t230424), SITE(146877)); t230424; });
(void)({ const Value t230426 = add(({ const Value t230425 = self; invoke(t230425, NM(2490), SITE(146878), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1537), t230426, SITE(146879)); t230426; });
} }
co_return undefined;
}
Value w16060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 140804
Value w16217(const Call& c) { (void)c;   const Value h4_91651 = c.fn->held_()[0];  Value i_91652 = c[0]; 
return ({ const Value t232554[] = {({ const Value t232555 = h4_91651; ({ const Value t232556[] = {i_91652, add(i_91652, Value(2.0))}; invoke(t232555, NM(197), SITE(148681), t232556, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(148680)), undefined, t232554, uint32_t(2)); });
}
// dirt 140875
Value w16223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_91670 = ({ Value t232693 = G.SITES_3136; element(t232693, ({ const Value t232692 = get(self, NM(3582), SITE(148811)); truthy(t232692) ? t232692 : ({ Value t232691 = G.LANDS2_3137; element(t232691, ({ const Value t232690 = get(get(self, NM(3332), SITE(148812)), NM(1), SITE(148813)); !t232690.none() ? t232690 : ({ Value t232687; t232687 = ({ const Value t232689 = ({ const Value t232688 = get(get(self, NM(3332), SITE(148814)), NM(101), SITE(148815)); if (t232688.none()) goto L232686; get(t232688, NM(63), SITE(148816)); }); if (t232689.none()) goto L232686; get(t232689, NM(1), SITE(148817)); }); L232686: t232687; }); })); }); })); });
return (truthy(({ Value t232698; t232698 = ({ const Value t232699 = S37_91670; if (t232699.none()) goto L232697; get(t232699, NM(20), SITE(148820)); }); L232697: t232698; })) ? ({ const Value t232695 = ({ const Value t232694[] = {get(S37_91670, NM(263), SITE(148818))}; call(G.css_1467, undefined, t232694, uint32_t(1)); }); ({ const Value t232696[] = {regex(TX(13739), ""), Value(function(w16224, "", 4, {}, 2))}; invoke(t232695, NM(1515), SITE(148819), t232696, uint32_t(2)); }); }) : null);
}
// PX 140966
Value f16245(Value X_91755, Value z_91756, Value b_91715, Value at14_91720, Value own8_91732, double f3_91729, double dz_91730) { 
return ({ Value t232932 = ({ Value t232930 = get(b_91715, NM(0), SITE(149058)); add(t232930, Value((num(get(b_91715, NM(30), SITE(149059))) * num(at14_91720)))); }); add(t232932, Value(({ double t232931 = ((num(X_91755) - num(own8_91732)) * f3_91729); (t232931 / num(add(z_91756, Value(dz_91730)))); }))); });
}
Value w16245(const Call& c) { (void)c; const Value b_91715 = c.fn->held_()[0]; const Value at14_91720 = c.fn->held_()[1]; const Value own8_91732 = c.fn->held_()[2]; const double f3_91729 = num(c.fn->held_()[3]); const double dz_91730 = num(c.fn->held_()[4]); return Value(f16245(c[0], c[1], b_91715, at14_91720, own8_91732, f3_91729, dz_91730)); }
// floor 141030
Value w16251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_91803 = c[0]; Value y12_91804 = c[1]; 
const Value t232983 = get(self, NM(968), SITE(149094)); needObject(t232983); Value c2_91805 = get(t232983, NM(110), SITE(149095)); Value box10_91806 = get(t232983, NM(212), SITE(149096)); Value L2_91807 = get(t232983, NM(154), SITE(149097)); Value here3_91808 = get(t232983, NM(102), SITE(149098));
(void)({ Value t232985 = get(self, NM(968), SITE(149099)); ({ const Value t232984 = listed({add(y02_91803, Value(3.0)), y12_91804}); set(t232985, NM(402), t232984, SITE(149100)); t232984; }); });
(void)({ const Value t232987 = ({ const Value t232986[] = {get(self, NM(1286), SITE(149101))}; call(G.css_1467, undefined, t232986, uint32_t(1)); }); set(c2_91805, NM(49), t232987, SITE(149102)); t232987; });
(void)({ const Value t232988 = c2_91805; ({ const Value t232989[] = {get(box10_91806, NM(0), SITE(149103)), y02_91803, get(box10_91806, NM(30), SITE(149104)), Value((num(y12_91804) - num(y02_91803)))}; invoke(t232988, NM(243), SITE(149105), t232989, uint32_t(4)); }); });
(void)({ const Value t232990 = self; ({ const Value t232991[] = {y02_91803, y12_91804}; invoke(t232990, NM(115), SITE(149106), t232991, uint32_t(2)); }); });
if (less(get(here3_91808, NM(468), SITE(149107)), Value(0.04), 1)) {
{
Value g_91809 = ({ const Value t232992 = c2_91805; ({ const Value t232993[] = {Value(0.0), y02_91803, Value(0.0), y12_91804}; invoke(t232992, NM(233), SITE(149108), t232993, uint32_t(4)); }); }); Value s2_91810 = ({ const Value t232994[] = {get(L2_91807, NM(246), SITE(149109)), G.WHITE28_4244, Value((0.15 * num(get(L2_91807, NM(231), SITE(149110)))))}; call(G.mixc_1468, undefined, t232994, uint32_t(3)); }); double a2_91811 = ({ Value t232995 = get(here3_91808, NM(468), SITE(149111)); (num(t232995) * (1.0 - num(get(here3_91808, NM(2727), SITE(149112))))); });
(void)({ const Value t232996 = g_91809; ({ const Value t232997[] = {Value(0.0), ({ const Value t232998[] = {s2_91810, Value((0.34 * a2_91811))}; call(G.css_1467, undefined, t232998, uint32_t(2)); })}; invoke(t232996, NM(234), SITE(149113), t232997, uint32_t(2)); }); });
(void)({ const Value t232999 = g_91809; ({ const Value t233000[] = {Value(1.0), ({ const Value t233001[] = {({ const Value t233002[] = {get(L2_91807, NM(38), SITE(149114)), get(L2_91807, NM(63), SITE(149115)), Value(0.4)}; call(G.mixc_1468, undefined, t233002, uint32_t(3)); }), Value((0.22 * a2_91811))}; call(G.css_1467, undefined, t233001, uint32_t(2)); })}; invoke(t232999, NM(234), SITE(149116), t233000, uint32_t(2)); }); });
(void)({ const Value t233003 = g_91809; set(c2_91805, NM(49), t233003, SITE(149117)); t233003; });
(void)({ const Value t233004 = c2_91805; ({ const Value t233005[] = {get(box10_91806, NM(0), SITE(149118)), y02_91803, get(box10_91806, NM(30), SITE(149119)), Value((num(y12_91804) - num(y02_91803)))}; invoke(t233004, NM(243), SITE(149120), t233005, uint32_t(4)); }); });
}
}
if (less(get(here3_91808, NM(645), SITE(149121)), Value(0.03), 1)) {
{
(void)({ const Value t233009 = ({ const Value t233006[] = {({ const Value t233007 = L2_91807; ({ const Value t233008[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t233007, NM(237), SITE(149122), t233008, uint32_t(1)); }); }), Value((0.4 * num(get(here3_91808, NM(645), SITE(149123)))))}; call(G.css_1467, undefined, t233006, uint32_t(2)); }); set(c2_91805, NM(49), t233009, SITE(149124)); t233009; });
(void)({ const Value t233010 = c2_91805; ({ const Value t233011[] = {get(box10_91806, NM(0), SITE(149125)), y02_91803, get(box10_91806, NM(30), SITE(149126)), Value((num(y12_91804) - num(y02_91803)))}; invoke(t233010, NM(243), SITE(149127), t233011, uint32_t(4)); }); });
}
}
return undefined;
}
// lane3 141158
double f16271(Value d_91954) { 
return (less(d_91954, Value(2.0), 0) ? 0.0 : (less(d_91954, Value(5.0), 0) ? 1.0 : (less(d_91954, Value(10.0), 0) ? 2.0 : (less(d_91954, Value(17.0), 0) ? 3.0 : (less(d_91954, Value(30.0), 0) ? 4.0 : (less(d_91954, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 141174
Value w16273(const Call& c) { (void)c;      
return Value(0.0);
}
// function 141378
Value w16303(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92099 = c.fn->held_()[0];  Value q2_92126 = c[0]; 
return Value((less(get(q2_92126, NM(64), SITE(149724)), s2_92099, 1) && (equal(get(q2_92126, NM(9), SITE(149725)), TX(17)) || ({ double t233645 = (num(get(q2_92126, NM(64), SITE(149726))) - num(s2_92099)); less(Value(t233645), ({ Value t233644 = get(G.REST4_4256, NM(359), SITE(149727)); add(t233644, get(G.STOP_553, NM(80), SITE(149728))); }), 0); }))));
}
// step 142161
Value w16371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92354 = c[0]; Value dt_92355 = c[1]; 
(void)({ const Value t234434 = self; invoke(t234434, NM(544), SITE(150586), nullptr, uint32_t(0)); });
if (truthy(({ const Value t234438 = ({ const bool t234435 = !truthy(get(self, NM(2268), SITE(150587))); !t234435 ? Value(t234435) : get(self, NM(1453), SITE(150588)); }); !truthy(t234438) ? t234438 : Value(!truthy(({ const Value t234436 = get(self, NM(1453), SITE(150589)); ({ const Value t234437[] = {dt_92355}; invoke(t234436, NM(438), SITE(150590), t234437, uint32_t(1)); }); }))); }))) {
(void)({ const Value t234439 = self; invoke(t234439, NM(2270), SITE(150591), nullptr, uint32_t(0)); });
}
(void)({ const Value t234440 = self; invoke(t234440, NM(350), SITE(150592), nullptr, uint32_t(0)); });
if (truthy(({ const Value t234442 = get(self, NM(367), SITE(150593)); !truthy(t234442) ? t234442 : Value(({ Value t234441 = get(self, NM(2234), SITE(150594)); !equal(t234441, get(self, NM(1), SITE(150595))); })); }))) {
{
(void)({ const Value t234443 = get(self, NM(1), SITE(150596)); set(self, NM(2234), t234443, SITE(150597)); t234443; });
Value n3_92371 = get(self, NM(367), SITE(150598));
(void)({ const Value t234444[] = {({ const Value t234450 = ({ const Value t234449 = element(n3_92371, ({ Value t234446; t234446 = ({ const Value t234448 = get(({ Value t234447 = G.LANDS_3021; element(t234447, get(get(self, NM(162), SITE(150599)), NM(63), SITE(150600))); }), NM(560), SITE(150601)); if (t234448.none()) goto L234445; get(t234448, NM(561), SITE(150602)); }); L234445: t234446; })); truthy(t234449) ? t234449 : element(n3_92371, get(self, NM(1), SITE(150603))); }); truthy(t234450) ? t234450 : get(n3_92371, NM(516), SITE(150604)); })}; call(G.useHorns_617, undefined, t234444, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2273), SITE(150605)), null)) {
(void)f1695();
}
Value q2_92356 = ({ const Value t234454 = ({ const Value t234451[] = {Value(({ Value t234453 = get(t_92354, NM(104), SITE(150606)); (num(t234453) - num(({ const Value t234452 = get(self, NM(2273), SITE(150607)); !t234452.none() ? t234452 : get(t_92354, NM(104), SITE(150608)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp26_4289, undefined, t234451, uint32_t(3)); }); truthy(t234454) ? t234454 : Value(0.0); });
(void)({ const Value t234457 = (truthy(({ const Value t234455 = global(NM(1024), SITE(150611)); ({ const Value t234456[] = {get(t_92354, NM(104), SITE(150612))}; invoke(t234455, NM(1203), SITE(150613), t234456, uint32_t(1)); }); })) ? get(t_92354, NM(104), SITE(150609)) : get(self, NM(2273), SITE(150610))); set(self, NM(2273), t234457, SITE(150614)); t234457; });
(void)({ const Value t234458 = self; const Value t234460 = get(t234458, NM(105), SITE(150615)); const Value t234461 = add(t234460, dt_92355); set(t234458, NM(105), t234461, SITE(150616)); t234461; });
Value a2_92357 = get(self, NM(1716), SITE(150617)); Value v_92358 = ({ const Value t234463 = ({ const Value t234462 = get(t_92354, NM(1385), SITE(150618)); !t234462.none() ? t234462 : Value((num(get(t_92354, NM(1777), SITE(150619))) / 3.6)); }); truthy(t234463) ? t234463 : Value(0.0); }); Value i_92359 = ({ const Value t234464 = get(self, NM(3339), SITE(150620)); invoke(t234464, NM(910), SITE(150621), nullptr, uint32_t(0)); });
(void)({ const Value t234465 = self; ({ const Value t234466[] = {v_92358, dt_92355}; invoke(t234465, NM(3131), SITE(150622), t234466, uint32_t(2)); }); });
(void)({ const Value t234467 = self; const Value t234469 = get(t234467, NM(1716), SITE(150623)); const Value t234470 = add(t234469, Value((num(v_92358) * num(q2_92356)))); set(t234467, NM(1716), t234470, SITE(150624)); t234470; });
(void)({ const Value t234471 = self; const Value t234473 = get(t234471, NM(3194), SITE(150625)); const Value t234474 = add(t234473, Value((std::fabs(num(v_92358)) * num(q2_92356)))); set(t234471, NM(3194), t234474, SITE(150626)); t234474; });
if (!equal(get(self, NM(303), SITE(150627)), i_92359)) {
{
(void)({ const Value t234475 = i_92359; set(self, NM(303), t234475, SITE(150628)); t234475; });
(void)({ const Value t234476 = ({ 0.0; undefined; }); set(self, NM(1379), t234476, SITE(150629)); t234476; });
(void)({ const Value t234477 = get(self, NM(2141), SITE(150630)); ({ const Value t234478[] = {i_92359, ({ Obj* t234479 = object(2); copyInto(t234479, ({ const Value t234480 = get(self, NM(3339), SITE(150631)); invoke(t234480, NM(2106), SITE(150632), nullptr, uint32_t(0)); })); t234479->put(NM(1415), null); Value{t234479}; })}; invoke(t234477, NM(2203), SITE(150633), t234478, uint32_t(2)); }); });
}
}
(void)({ const Value t234481 = get(self, NM(2141), SITE(150634)); ({ const Value t234482[] = {t_92354, dt_92355, get(self, NM(1716), SITE(150635))}; invoke(t234481, NM(376), SITE(150636), t234482, uint32_t(3)); }); });
(void)({ const Value t234483 = self; ({ const Value t234484[] = {t_92354, dt_92355, i_92359}; invoke(t234483, NM(3602), SITE(150637), t234484, uint32_t(3)); }); });
(void)({ const Value t234485 = self; const Value t234487 = get(t234485, NM(518), SITE(150638)); const Value t234488 = add(t234487, Value(((num(({ const Value t234489 = get(t_92354, NM(2399), SITE(150639)); truthy(t234489) ? t234489 : get(t_92354, NM(1777), SITE(150640)); })) / 3.6) * num(q2_92356)))); set(t234485, NM(518), t234488, SITE(150641)); t234488; });
Value rate_92360 = ({ Value t234490 = get(self, NM(101), SITE(150642)); Value t234491 = get(get(self, NM(162), SITE(150643)), NM(460), SITE(150644)); f1708(t234490, t234491, get(self, NM(82), SITE(150645))); });
(void)({ const Value t234493 = ({ const Value t234492[] = {get(self, NM(82), SITE(150646)), rate_92360, dt_92355}; call(G.clock2_552, undefined, t234492, uint32_t(3)); }); set(self, NM(82), t234493, SITE(150647)); t234493; });
(void)({ const Value t234494 = get(self, NM(2140), SITE(150648)); ({ const Value t234495[] = {dt_92355, made(SHAPE(2241), {get(self, NM(1716), SITE(150649)), v_92358, get(self, NM(82), SITE(150650)), rate_92360})}; invoke(t234494, NM(376), SITE(150651), t234495, uint32_t(2)); }); });
Value tank2_92361 = ({ const Value t234496 = get(self, NM(3339), SITE(150652)); invoke(t234496, NM(1973), SITE(150653), nullptr, uint32_t(0)); }); double left_92362 = (num(tank2_92361) - num(get(t_92354, NM(2275), SITE(150654)))); double space2_92363 = Jmax(0.0, Jmin(left_92362, ({ Value t234499 = ({ const Value t234497 = (less(get(self, NM(2005), SITE(150656)), Value(0.0), 1) ? get(self, NM(1332), SITE(150655)) : Value(left_92362)); set(self, NM(1332), t234497, SITE(150657)); t234497; }); (num(t234499) - num(({ const Value t234498 = get(self, NM(2005), SITE(150658)); truthy(t234498) ? t234498 : Value(0.0); }))); })));
if ((left_92362 > 0.6)) {
(void)({ const bool t234500 = false; set(self, NM(3603), Value(t234500), SITE(150659)); t234500; });
} else {
if (((space2_92363 < 0.05) || !less(get(self, NM(1151), SITE(150660)), Value(0.0), 1))) {
(void)({ const bool t234501 = true; set(self, NM(3603), Value(t234501), SITE(150661)); t234501; });
}
}
Value D9_92364 = get(self, NM(862), SITE(150662)); Value booked_92365 = get(D9_92364, NM(341), SITE(150663)); Value inside11_92366 = get(D9_92364, NM(410), SITE(150664)); Value pressed_92367 = ({ const Value t234503 = ({ const Value t234502 = get(self, NM(497), SITE(150665)); truthy(t234502) ? t234502 : get(self, NM(2276), SITE(150666)); }); !truthy(t234503) ? t234503 : Value(!truthy(get(D9_92364, NM(1181), SITE(150667)))); }); Value f3_92368 = ({ const Value t234519 = ({ const Value t234504 = D9_92364; ({ const Value t234505[] = {made(SHAPE(2271), {Value((0.95 * ({ double t234510 = (1.0 - (0.32 * num(({ const Value t234506[] = {({ const Value t234507 = get(self, NM(3604), SITE(150668)); truthy(t234507) ? t234507 : Value(0.0); })}; call(G.clamp26_4289, undefined, t234506, uint32_t(1)); })))); (t234510 - (0.5 * num(({ const Value t234508[] = {({ const Value t234509 = get(self, NM(3605), SITE(150669)); truthy(t234509) ? t234509 : Value(0.0); })}; call(G.clamp26_4289, undefined, t234508, uint32_t(1)); })))); }))), get(self, NM(1716), SITE(150670)), v_92358, q2_92356, ({ const Value t234511 = get(self, NM(497), SITE(150671)); truthy(t234511) ? t234511 : get(self, NM(2276), SITE(150672)); }), ({ const Value t234512 = get(t_92354, NM(527), SITE(150673)); !t234512.none() ? t234512 : Value(1.0); }), Value((truthy(get(self, NM(3603), SITE(150674))) ? 0.0 : space2_92363)), Value((truthy(({ Value t234514; t234514 = ({ const Value t234516 = get(({ const Value t234515 = get(self, NM(3339), SITE(150675)); invoke(t234515, NM(3606), SITE(150676), nullptr, uint32_t(0)); }), NM(2217), SITE(150677)); if (t234516.none()) goto L234513; get(t234516, NM(862), SITE(150678)); }); L234513: t234514; })) ? 1.0 : 0.0)), Value(less(get(t_92354, NM(2284), SITE(150679)), Value(30.0), 0)), lengthOf(element(G.ART_1167, i_92359), SITE(150680)), ({ const Value t234518 = get(({ const Value t234517[] = {get(self, NM(101), SITE(150681))}; call(G.liveOf_1580, undefined, t234517, uint32_t(1)); }), NM(1382), SITE(150682)); invoke(t234518, NM(959), SITE(150683), nullptr, uint32_t(0)); })})}; invoke(t234504, NM(376), SITE(150684), t234505, uint32_t(1)); }); }); set(self, NM(420), t234519, SITE(150685)); t234519; });
(void)({ a2_92357; undefined; });
(void)({ const Value t234520 = tank2_92361; set(self, NM(1973), t234520, SITE(150686)); t234520; });
(void)({ const double t234522 = (less(get(f3_92368, NM(500), SITE(150688)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t234521 = get(self, NM(1151), SITE(150687)); truthy(t234521) ? t234521 : Value(0.0); })) - num(dt_92355)))); set(self, NM(1151), Value(t234522), SITE(150689)); t234522; });
(void)({ const bool t234523 = false; set(self, NM(2276), Value(t234523), SITE(150690)); t234523; });
{
Value lit6_92372 = ({ const Value t234526 = ({ const Value t234525 = ({ const Value t234524 = get(self, NM(3607), SITE(150691)); !truthy(t234524) ? t234524 : Value((std::fabs(num(v_92358)) > 0.3)); }); !truthy(t234525) ? t234525 : Value(!less(get(t_92354, NM(1378), SITE(150692)), Value(0.0), 2)); }); !truthy(t234526) ? t234526 : Value((Jmod(num(get(self, NM(105), SITE(150693))), 0.76) < 0.38)); });
if (!equal(lit6_92372, Value(!!truthy(get(self, NM(3608), SITE(150694)))))) {
{
(void)({ const Value t234527 = lit6_92372; set(self, NM(3608), t234527, SITE(150695)); t234527; });
(void)({ const Value t234528 = get(self, NM(3339), SITE(150696)); ({ const Value t234529[] = {TX(2576), made(SHAPE(993), {Value(122.0), Value((truthy(lit6_92372) ? 1.0 : 0.0))})}; invoke(t234528, NM(2207), SITE(150697), t234529, uint32_t(2)); }); });
}
}
}
{
Value g_92373 = ({ const Value t234530 = get(self, NM(3339), SITE(150698)); invoke(t234530, NM(3606), SITE(150699), nullptr, uint32_t(0)); }); Value lead_92374 = ({ const Value t234531[] = {D9_92364, get(({ const Value t234532[] = {get(self, NM(101), SITE(150700))}; call(G.liveOf_1580, undefined, t234532, uint32_t(1)); }), NM(560), SITE(150701)), v_92358}; call(G.keepRight_4257, undefined, t234531, uint32_t(3)); }); Value a__92375 = ({ const Value t234535 = ({ const Value t234534 = self; Value t234533 = get(t234534, NM(3609), SITE(150702)); if (!truthy(t234533)) { t234533 = construct(G.Aid_4272, nullptr, uint32_t(0)); set(t234534, NM(3609), t234533, SITE(150703)); } t234533; }); ({ const Value t234536[] = {(!truthy(get(self, NM(904), SITE(150718))) ? made(SHAPE(2272), {v_92358, q2_92356, D9_92364, lead_92374, Value(less(({ Value t234538; t234538 = ({ const Value t234539 = get(g_92373, NM(2217), SITE(150704)); if (t234539.none()) goto L234537; get(t234539, NM(844), SITE(150705)); }); L234537: t234538; }), Value(0.0), 1)), get(g_92373, NM(1785), SITE(150706)), get(g_92373, NM(515), SITE(150707)), get(get(g_92373, NM(2217), SITE(150708)), NM(212), SITE(150709)), get(t_92354, NM(57), SITE(150710)), get(t_92354, NM(28), SITE(150711)), get(({ const Value t234540 = get(self, NM(3339), SITE(150712)); invoke(t234540, NM(2106), SITE(150713), nullptr, uint32_t(0)); }), NM(1782), SITE(150714)), get(t_92354, NM(1783), SITE(150715)), get(t_92354, NM(2283), SITE(150716)), get(t_92354, NM(2278), SITE(150717))}) : made(SHAPE(2273), {made(SHAPE(2274), {null})}))}; invoke(t234535, NM(376), SITE(150719), t234536, uint32_t(1)); }); });
Value a3_92376 = a__92375;
Value T4_92377 = get(({ const Value t234541[] = {get(self, NM(101), SITE(150720))}; call(G.liveOf_1580, undefined, t234541, uint32_t(1)); }), NM(560), SITE(150721));
(void)({ const bool t234542 = false; set(T4_92377, NM(2593), Value(t234542), SITE(150722)); t234542; });
if (((((!truthy(a3_92376) && equal(({ Value t234544; t234544 = ({ const Value t234545 = get(g_92373, NM(2217), SITE(150723)); if (t234545.none()) goto L234543; get(t234545, NM(844), SITE(150724)); }); L234543: t234544; }), Value(0.0))) && !truthy(get(self, NM(904), SITE(150725)))) && !truthy(get(D9_92364, NM(341), SITE(150726)))) && !truthy(get(D9_92364, NM(410), SITE(150727))))) {
{
Value e_92378 = ({ const Value t234548 = ({ const Value t234547 = self; Value t234546 = get(t234547, NM(3610), SITE(150728)); if (!truthy(t234546)) { t234546 = construct(G.Ease_4273, nullptr, uint32_t(0)); set(t234547, NM(3610), t234546, SITE(150729)); } t234546; }); ({ const Value t234549[] = {made(SHAPE(2275), {v_92358, q2_92356, (truthy(({ const bool t234552 = less(v_92358, Value(0.5), 1); t234552 ? Value(t234552) : get(get(self, NM(3610), SITE(150732)), NM(81), SITE(150733)); })) ? ({ const Value t234550 = T4_92377; ({ const Value t234551[] = {get(self, NM(1716), SITE(150730))}; invoke(t234550, NM(3611), SITE(150731), t234551, uint32_t(1)); }); }) : null), get(g_92373, NM(1785), SITE(150734)), get(g_92373, NM(515), SITE(150735)), get(t_92354, NM(2278), SITE(150736)), get(get(g_92373, NM(2217), SITE(150737)), NM(212), SITE(150738)), get(t_92354, NM(57), SITE(150739)), get(t_92354, NM(28), SITE(150740)), get(({ const Value t234553 = get(self, NM(3339), SITE(150741)); invoke(t234553, NM(2106), SITE(150742), nullptr, uint32_t(0)); }), NM(1782), SITE(150743)), get(t_92354, NM(1783), SITE(150744)), get(t_92354, NM(2283), SITE(150745))})}; invoke(t234548, NM(376), SITE(150746), t234549, uint32_t(1)); }); });
(void)({ const bool t234554 = !!truthy(e_92378); set(T4_92377, NM(2593), Value(t234554), SITE(150747)); t234554; });
(void)(a3_92376 = e_92378);
}
}
(void)({ const Value t234555 = a3_92376; set(self, NM(3612), t234555, SITE(150748)); t234555; });
(void)({ Value t234557; t234557 = ({ const Value t234558 = get(self, NM(3339), SITE(150749)); const Value t234559 = get(t234558, NM(3612), SITE(150750)); if (t234559.none()) goto L234556; ({ const Value t234560[] = {a3_92376}; call(t234559, t234558, t234560, uint32_t(1)); }); }); L234556: t234557; });
}
(void)({ const Value t234561 = self; ({ const Value t234562[] = {t_92354, v_92358, made(SHAPE(2276), {booked_92365, inside11_92366, pressed_92367})}; invoke(t234561, NM(1180), SITE(150751), t234562, uint32_t(3)); }); });
if (less(get(f3_92368, NM(500), SITE(150752)), Value(0.0), 1)) {
{
(void)({ const Value t234563 = self; const Value t234565 = get(t234563, NM(2005), SITE(150753)); const Value t234566 = add(t234565, get(f3_92368, NM(500), SITE(150754))); set(t234563, NM(2005), t234566, SITE(150755)); t234566; });
(void)({ const Value t234569 = ({ Value t234568 = ({ const Value t234567 = get(self, NM(3615), SITE(150756)); truthy(t234567) ? t234567 : Value(0.0); }); add(t234568, get(f3_92368, NM(500), SITE(150757))); }); set(self, NM(3615), t234569, SITE(150758)); t234569; });
if (less(get(self, NM(3615), SITE(150759)), Value(0.15), 1)) {
{
(void)({ const Value t234570 = get(self, NM(3339), SITE(150760)); ({ const Value t234571[] = {TX(17), made(SHAPE(1009), {get(self, NM(3615), SITE(150761))})}; invoke(t234570, NM(2207), SITE(150762), t234571, uint32_t(2)); }); });
(void)({ const double t234572 = 0.0; set(self, NM(3615), Value(t234572), SITE(150763)); t234572; });
}
}
}
} else {
if (((!equal(get(f3_92368, NM(499), SITE(150764)), TX(647)) && !equal(get(f3_92368, NM(499), SITE(150765)), TX(648))) && (equal(get(f3_92368, NM(499), SITE(150766)), TX(196)) || !truthy(get(self, NM(497), SITE(150767)))))) {
(void)({ const double t234573 = 0.0; set(self, NM(2005), Value(t234573), SITE(150768)); t234573; });
}
}
double see3_92369 = (less(v_92358, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_92368, NM(499), SITE(150769)), TX(18)) || equal(get(f3_92368, NM(499), SITE(150770)), TX(647))) || equal(get(f3_92368, NM(499), SITE(150771)), TX(648))) || equal(get(f3_92368, NM(499), SITE(150772)), TX(646))) ? 0.44 : 0.34));
(void)({ const Value t234574 = self; const Value t234576 = get(t234574, NM(6), SITE(150773)); const Value t234577 = add(t234576, Value(({ double t234578 = (see3_92369 - num(get(self, NM(6), SITE(150774)))); (t234578 * (1.0 - std::exp(((-num(dt_92355)) * 1.1)))); }))); set(t234574, NM(6), t234577, SITE(150775)); t234577; });
{
Value A3_92379 = element(G.ART_1167, i_92359); Value w_92380 = ({ const Value t234579 = get(get(self, NM(64), SITE(150776)), NM(30), SITE(150777)); truthy(t234579) ? t234579 : Value(440.0); });
(void)({ const Value t234580 = dt_92355; set(self, NM(3616), t234580, SITE(150778)); t234580; });
(void)({ const Value t234581 = get(self, NM(1322), SITE(150779)); ({ const Value t234582[] = {t_92354, dt_92355, made(SHAPE(2277), {get(self, NM(6), SITE(150780)), Value(Jmin(0.25, ((num(lengthOf(A3_92379, SITE(150781))) * 7.0) / num(w_92380)))), Value((Jmin(0.3, ((num(lengthOf(A3_92379, SITE(150782))) * 7.0) / num(w_92380))) + 0.04)), get(element(get(A3_92379, NM(557), SITE(150783)), 0.0), NM(108), SITE(150784)), get(self, NM(19), SITE(150785)), get(self, NM(265), SITE(150786)), ({ Value t234584; t234584 = ({ const Value t234585 = get(self, NM(1900), SITE(150787)); if (t234585.none()) goto L234583; get(t234585, NM(2112), SITE(150788)); }); L234583: t234584; })})}; invoke(t234581, NM(376), SITE(150789), t234582, uint32_t(3)); }); });
(void)({ Value t234591 = get(self, NM(2141), SITE(150792)); ({ const Value t234590 = ({ const Value t234589 = ({ Value t234587; t234587 = ({ const Value t234588 = get(self, NM(1900), SITE(150790)); if (t234588.none()) goto L234586; get(t234588, NM(620), SITE(150791)); }); L234586: t234587; }); truthy(t234589) ? t234589 : Value(0.0); }); set(t234591, NM(3295), t234590, SITE(150793)); t234590; }); });
}
Value live3_92370 = ({ const Value t234592[] = {get(self, NM(101), SITE(150794))}; call(G.liveOf_1580, undefined, t234592, uint32_t(1)); });
if (({ Value t234593 = get(get(live3_92370, NM(852), SITE(150795)), NM(2680), SITE(150796)); !equal(t234593, get(self, NM(3617), SITE(150797))); })) {
{
(void)({ Value t234597 = get(live3_92370, NM(852), SITE(150801)); ({ const Value t234596 = ({ const Value t234594 = get(get(self, NM(3339), SITE(150798)), NM(1497), SITE(150799)); ({ const Value t234595[] = {TX(13657), Value(object())}; invoke(t234594, NM(159), SITE(150800), t234595, uint32_t(2)); }); }); set(t234597, NM(1821), t234596, SITE(150802)); t234596; }); });
(void)({ Value t234601 = get(live3_92370, NM(852), SITE(150805)); ({ const Value t234600 = ({ const Value t234599 = self; Value t234598 = get(t234599, NM(3617), SITE(150803)); if (!truthy(t234598)) { t234598 = Value(function(w16372, "", 1, {self}, 2)); set(t234599, NM(3617), t234598, SITE(150804)); } t234598; }); set(t234601, NM(2680), t234600, SITE(150806)); t234600; }); });
}
}
(void)({ const Value t234602 = get(live3_92370, NM(852), SITE(150807)); set(self, NM(852), t234602, SITE(150808)); t234602; });
{
Value k_92382 = get(get(get(live3_92370, NM(560), SITE(150809)), NM(958), SITE(150810)), NM(2154), SITE(150811));
if (truthy(({ const Value t234603 = k_92382; !truthy(t234603) ? t234603 : Value(!equal(k_92382, get(self, NM(3618), SITE(150812)))); }))) {
{
(void)({ const Value t234604 = k_92382; set(self, NM(3618), t234604, SITE(150813)); t234604; });
(void)({ const Value t234605 = get(self, NM(3339), SITE(150814)); ({ const Value t234606[] = {TX(2576), made(SHAPE(993), {Value(117.0), Value(({ Value t234607 = get(k_92382, NM(91), SITE(150815)); (num(t234607) * (3.0 + (8.0 * num(get(k_92382, NM(1288), SITE(150816)))))); }))})}; invoke(t234605, NM(2207), SITE(150817), t234606, uint32_t(2)); }); });
(void)({ const Value t234608 = get(self, NM(1322), SITE(150818)); ({ const Value t234609[] = {Value((1.0 + (2.2 * num(get(k_92382, NM(1288), SITE(150819))))))}; invoke(t234608, NM(836), SITE(150820), t234609, uint32_t(1)); }); });
if (truthy(get(self, NM(1900), SITE(150821)))) {
(void)({ Value t234611 = get(self, NM(1900), SITE(150823)); ({ const Value t234610 = get(k_92382, NM(1288), SITE(150822)); set(t234611, NM(2154), t234610, SITE(150824)); t234610; }); });
}
}
}
}
for (Walk t234612(listed({get(get(live3_92370, NM(560), SITE(150825)), NM(1319), SITE(150826)), get(get(live3_92370, NM(470), SITE(150827)), NM(1319), SITE(150828)), get(live3_92370, NM(1319), SITE(150829))})); t234612.next();) { Value l_92383 = t234612.now();
while (truthy(lengthOf(l_92383, SITE(150830)))) {
(void)({ const Value t234613 = get(self, NM(1319), SITE(150831)); ({ const Value t234614[] = {({ const Value t234615 = l_92383; invoke(t234615, NM(208), SITE(150832), nullptr, uint32_t(0)); })}; invoke(t234613, NM(5), SITE(150833), t234614, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1319), SITE(150834)), SITE(150835)), Value(40.0), 1)) {
(void)({ const Value t234616 = get(self, NM(1319), SITE(150836)); invoke(t234616, NM(208), SITE(150837), nullptr, uint32_t(0)); });
}
(void)({ const Value t234617 = get(get(live3_92370, NM(560), SITE(150838)), NM(183), SITE(150839)); set(self, NM(183), t234617, SITE(150840)); t234617; });
if ((Jmod(({ const Value t234618 = self; const double t234620 = num(get(t234618, NM(97), SITE(150841))); const double t234621 = (t234620 + 1.0); set(t234618, NM(97), Value(t234621), SITE(150842)); t234620; }), 3.0) == 0.0)) {
{
Value c2_92384 = ({ const Value t234624 = ({ const Value t234622 = get(self, NM(101), SITE(150843)); ({ const Value t234623[] = {get(self, NM(1716), SITE(150844)), get(self, NM(82), SITE(150845))}; invoke(t234622, NM(376), SITE(150846), t234623, uint32_t(2)); }); }); set(self, NM(102), t234624, SITE(150847)); t234624; });
(void)({ const Value t234625 = get(self, NM(3339), SITE(150848)); ({ const Value t234626[] = {TX(2631), made(SHAPE(2278), {element(c2_92384, 0.0), element(c2_92384, 1.0), element(c2_92384, 2.0), element(c2_92384, 3.0), element(c2_92384, 4.0)})}; invoke(t234625, NM(2207), SITE(150849), t234626, uint32_t(2)); }); });
{
Value e_92385 = ({ Value t234627 = get(self, NM(101), SITE(150850)); f4518(t234627, get(self, NM(1716), SITE(150851))); }); Value o_92386 = ({ const Value t234629 = self; Value t234628 = get(t234629, NM(185), SITE(150852)); if (!truthy(t234628)) { t234628 = Value(array()); set(t234629, NM(185), t234628, SITE(150853)); } t234628; });
if (truthy(({ const bool t234632 = (Jmod(num(get(self, NM(97), SITE(150854))), 60.0) == 1.0); t234632 ? Value(t234632) : ({ const Value t234630 = e_92385; ({ const Value t234631[] = {Value(function(w16373, "", 2, {o_92386}, 2))}; invoke(t234630, NM(8), SITE(150855), t234631, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t234633 = e_92385; set(self, NM(185), t234633, SITE(150856)); t234633; });
(void)({ const Value t234634 = get(self, NM(3339), SITE(150857)); ({ const Value t234635[] = {TX(13759), made(SHAPE(2279), {element(e_92385, 0.0), element(e_92385, 1.0), element(e_92385, 2.0), element(e_92385, 3.0)})}; invoke(t234634, NM(2207), SITE(150858), t234635, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(97), SITE(150859))), 600.0) == 1.0)) {
(void)({ const Value t234636 = self; invoke(t234636, NM(1199), SITE(150860), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(97), SITE(150861))), 6.0) == 1.0)) {
(void)({ const Value t234637 = get(self, NM(2140), SITE(150862)); ({ const Value t234638[] = {Value(function(w16374, "", 2, {self}, 2)), made(SHAPE(2280), {Value((truthy(({ const Value t234639 = regex(TX(13760), ""); ({ const Value t234640[] = {get(f3_92368, NM(499), SITE(150863))}; invoke(t234639, NM(196), SITE(150864), t234640, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t234641 = get(self, NM(3339), SITE(150865)); invoke(t234641, NM(3606), SITE(150866), nullptr, uint32_t(0)); }), NM(401), SITE(150867)), Value(0.0)))})}; invoke(t234637, NM(2015), SITE(150868), t234638, uint32_t(2)); }); });
}
(void)({ const Value t234642 = self; invoke(t234642, NM(54), SITE(150869), nullptr, uint32_t(0)); });
return undefined;
}
// way 142268
Value w16375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92391 = c[0]; Value v_92392 = c[1]; Value was_92393 = c[2]; 
Value D9_92394 = get(self, NM(862), SITE(150875)); Value f3_92395 = get(self, NM(420), SITE(150876)); Value note2_92396 = Value(function(w16376, "note2", 2, {self}, 2));
if (truthy(({ const Value t234649 = ({ const Value t234648 = get(was_92393, NM(3614), SITE(150877)); !truthy(t234648) ? t234648 : Value(!truthy(get(was_92393, NM(961), SITE(150878)))); }); !truthy(t234649) ? t234649 : Value(!truthy(get(self, NM(904), SITE(150879)))); }))) {
{
if (!truthy(get(f3_92395, NM(501), SITE(150880)))) {
(void)({ const Value t234650[] = {TX(196), Value(3.5)}; call(note2_92396, undefined, t234650, uint32_t(2)); });
} else {
if (({ Value t234651 = get(D9_92394, NM(341), SITE(150881)); !equal(t234651, get(was_92393, NM(3613), SITE(150882))); })) {
(void)({ const Value t234652[] = {(truthy(get(D9_92394, NM(341), SITE(150883))) ? TX(2376) : TX(3020)), Value((truthy(get(D9_92394, NM(341), SITE(150884))) ? 2.3 : 2.0))}; call(note2_92396, undefined, t234652, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t234654 = ({ const Value t234653 = get(D9_92394, NM(410), SITE(150885)); !truthy(t234653) ? t234653 : Value(!truthy(get(was_92393, NM(961), SITE(150886)))); }); !truthy(t234654) ? t234654 : Value(less(v_92392, Value(0.0), 1)); }))) {
(void)({ const Value t234655[] = {TX(1412), Value(3.0)}; call(note2_92396, undefined, t234655, uint32_t(2)); });
}
return undefined;
}
// he 144019
Value w16527(const Call& c) { (void)c;     Value r_92889 = c[0]; 
return (equal(get(r_92889, NM(3662), SITE(152270)), TX(1336)) ? TX(13886) : TX(13887));
}
// known2 144077
Value w16538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92905 = c[0]; Value d_92906 = c[1]; 
(void)({ const Value t236078 = ({ const Value t236077[] = {add(get(s2_92905, NM(18), SITE(152290)), d_92906), Value(0.0), Value(100.0)}; call(G.clamp29_4329, undefined, t236077, uint32_t(3)); }); set(s2_92905, NM(18), t236078, SITE(152291)); t236078; });
return undefined;
}
// jobsNow 144336
Value w16613(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93049 = c[0]; 
Value j_93050 = (truthy(({ const Value t236363[] = {s2_93049, Value(Jmin(0.75, ({ double t236365 = (0.36 + (num(get(s2_93049, NM(18), SITE(152490))) / 400.0)); (t236365 + (0.03 * num(({ const Value t236364 = get(s2_93049, NM(1979), SITE(152491)); truthy(t236364) ? t236364 : Value(0.0); })))); })))}; call(G.hit_4340, undefined, t236363, uint32_t(2)); })) ? f4683(s2_93049, undefined) : null);
return (truthy(j_93050) ? listed({j_93050}) : Value(array()));
}
// ok 144684
Value w16659(const Call& c) { (void)c;      
return Value(true);
}
// evening 144810
Value w16712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93139 = c[0]; Value t236505 = c[1]; if (t236505.undef()) t236505 = Value(1.0); Value n3_93140 = t236505; 
(void)({ const Value t236506[] = {Value(less(get(s2_93139, NM(1885), SITE(152629)), n3_93140, 3)), TX(2773)}; call(G.need2_4493, undefined, t236506, uint32_t(2)); });
(void)({ const Value t236507 = s2_93139; const Value t236509 = get(t236507, NM(1885), SITE(152630)); const double t236510 = (num(t236509) - num(n3_93140)); set(t236507, NM(1885), Value(t236510), SITE(152631)); t236510; });
return undefined;
}
// function 144845
Value w16723(const Call& c) { (void)c;     Value x_93159 = c[0]; 
return get(x_93159, NM(166), SITE(152669));
}
// function 144892
Value w16733(const Call& c) { (void)c;   const Value f3_93187 = c.fn->held_()[0];  Value y_93189 = c[0]; 
return Value(equal(get(y_93189, NM(166), SITE(152757)), f3_93187));
}
// horn 145080
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93259 = c[0]; Value id_93260 = c[1]; Value n3_93261 = c[2]; 
(void)({ const Value t236963[] = {s2_93259}; call(G.free2_4494, undefined, t236963, uint32_t(1)); });
Value c2_93262 = ({ const Value t236964[] = {s2_93259, id_93260}; call(G.own7_4430, undefined, t236964, uint32_t(2)); }); Value h4_93263 = ({ const Value t236965[] = {Value(num(n3_93261))}; call(G.hornAt_4442, undefined, t236965, uint32_t(1)); });
(void)({ const Value t236966[] = {({ const Value t236970 = ({ const Value t236967 = c2_93262; !truthy(t236967) ? t236967 : Value(!truthy(get(c2_93262, NM(1841), SITE(152965)))); }); !truthy(t236970) ? t236970 : Value(({ Value t236969 = get(c2_93262, NM(904), SITE(152966)); less(t236969, ({ const Value t236968[] = {s2_93259}; call(G.stamp2_4429, undefined, t236968, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t236966, uint32_t(2)); });
(void)({ const Value t236971[] = {({ const Value t236975 = h4_93263; !truthy(t236975) ? t236975 : ({ const Value t236973 = ({ const Value t236972[] = {get(c2_93262, NM(92), SITE(152967))}; call(G.hornsFor_4444, undefined, t236972, uint32_t(1)); }); ({ const Value t236974[] = {h4_93263}; invoke(t236973, NM(249), SITE(152968), t236974, uint32_t(1)); }); }); }), TX(14029)}; call(G.need2_4493, undefined, t236971, uint32_t(2)); });
(void)({ const Value t236976[] = {Value(({ Value t236977 = get(c2_93262, NM(764), SITE(152969)); !equal(t236977, get(h4_93263, NM(97), SITE(152970))); })), TX(14030)}; call(G.need2_4493, undefined, t236976, uint32_t(2)); });
(void)({ const Value t236979 = s2_93259; Value t236978 = get(t236979, NM(3665), SITE(152971)); if (!truthy(t236978)) { t236978 = Value(array()); set(t236979, NM(3665), t236978, SITE(152972)); } t236978; });
Value k_93264 = ({ const Value t236980 = get(s2_93259, NM(3665), SITE(152973)); ({ const Value t236981[] = {get(h4_93263, NM(97), SITE(152974))}; invoke(t236980, NM(334), SITE(152975), t236981, uint32_t(1)); }); });
if (less(k_93264, Value(0.0), 0)) {
{
(void)({ const Value t236982[] = {s2_93259, get(h4_93263, NM(457), SITE(152976))}; call(G.cash_4496, undefined, t236982, uint32_t(2)); });
(void)f4660(s2_93259, Value((-num(get(h4_93263, NM(457), SITE(152977))))), TX(2767));
}
} else {
(void)({ const Value t236983 = get(s2_93259, NM(3665), SITE(152978)); ({ const Value t236984[] = {k_93264, Value(1.0)}; invoke(t236983, NM(292), SITE(152979), t236984, uint32_t(2)); }); });
}
if (truthy(({ const Value t236985[] = {c2_93262}; call(G.hornOf_4443, undefined, t236985, uint32_t(1)); }))) {
(void)({ const Value t236986 = get(s2_93259, NM(3665), SITE(152980)); ({ const Value t236987[] = {get(c2_93262, NM(764), SITE(152981))}; invoke(t236986, NM(5), SITE(152982), t236987, uint32_t(1)); }); });
}
(void)({ const Value t236988 = get(h4_93263, NM(97), SITE(152983)); set(c2_93262, NM(764), t236988, SITE(152984)); t236988; });
if (less(k_93264, Value(0.0), 0)) {
(void)({ const Value t236989[] = {s2_93259, (truthy(get(h4_93263, NM(1970), SITE(152993))) ? ({ const Value t236990[] = {s2_93259, TX(14031), listed({glue({get(h4_93263, NM(18), SITE(152985)), TX(14032), ({ const Value t236991[] = {get(c2_93262, NM(92), SITE(152986))}; call(G.the_4354, undefined, t236991, uint32_t(1)); }), TX(2606), ({ const Value t236992[] = {get(h4_93263, NM(457), SITE(152987))}; call(G.money_4333, undefined, t236992, uint32_t(1)); }), TX(14033)}), glue({TX(14034), ({ const Value t236993[] = {get(h4_93263, NM(18), SITE(152988))}; call(G.low6_4398, undefined, t236993, uint32_t(1)); }), TX(14035)})})}; call(G.say2_4342, undefined, t236990, uint32_t(3)); }) : ({ const Value t236994[] = {s2_93259, TX(309), listed({glue({TX(14036), ({ const Value t236995[] = {get(c2_93262, NM(92), SITE(152989))}; call(G.the_4354, undefined, t236995, uint32_t(1)); }), TX(2609), ({ const Value t236996[] = {get(h4_93263, NM(18), SITE(152990))}; call(G.low6_4398, undefined, t236996, uint32_t(1)); }), TX(14037)}), glue({get(h4_93263, NM(18), SITE(152991)), TX(2701), ({ const Value t236997[] = {get(h4_93263, NM(457), SITE(152992))}; call(G.money_4333, undefined, t236997, uint32_t(1)); }), TX(14038)})})}; call(G.say2_4342, undefined, t236994, uint32_t(3)); }))}; call(G.note_4400, undefined, t236989, uint32_t(2)); });
}
return undefined;
}
// dayOf3 146586
Value w16852(const Call& c) { (void)c;     Value s2_93509 = c[0]; 
return (truthy(get(s2_93509, NM(1934), SITE(153681))) ? (truthy(({ const Value t237847 = listed({TX(3012), TX(3013)}); ({ const Value t237848[] = {get(get(s2_93509, NM(1934), SITE(153678)), NM(9), SITE(153679))}; invoke(t237847, NM(249), SITE(153680), t237848, uint32_t(1)); }); })) ? TX(3021) : (equal(({ Value t237845; t237845 = ({ const Value t237846 = get(get(s2_93509, NM(1934), SITE(153675)), NM(295), SITE(153676)); if (t237846.none()) goto L237844; get(t237846, NM(83), SITE(153677)); }); L237844: t237845; }), TX(3017)) ? TX(14184) : TX(3016))) : TX(26));
}
// function 146788
Value w16956(const Call& c) { (void)c;   const Value c2_93671 = c.fn->held_()[0];  Value x_93715 = c[0]; 
return Value(!truthy(element(get(c2_93671, NM(1950), SITE(154725)), x_93715)));
}
// css8 147374
Value w17068(const Call& c) { (void)c;     Value c2_93962 = c[0]; Value t239620 = c[1]; if (t239620.undef()) t239620 = Value(1.0); Value a2_93963 = t239620; 
return glue({TX(75), element(c2_93962, 0.0), TX(25), element(c2_93962, 1.0), TX(25), element(c2_93962, 2.0), TX(25), a2_93963, TX(76)});
}
// dying 147711
Value w17072(const Call& c) { (void)c;     Value t_93966 = c[0]; 
double q2_93967 = Jmod(num(t_93966), 11.0);
return Value(((q2_93967 < 1.6) ? (((std::sin((q2_93967 * 41.0)) * std::sin((q2_93967 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_93967 < 7.5) ? 1.0 : ((q2_93967 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_93967 * 60.0))))) : 1.0))));
}
// function 147762
Value w17090(const Call& c) { (void)c;   const Value c2_94003 = c.fn->held_()[0];  Value p_94004 = c[0]; 
return ({ const Value t239711 = p_94004; ({ const Value t239712[] = {Value(0.21), Value(0.24), Value(function(w17091, "", 1, {c2_94003}, 2))}; invoke(t239711, NM(410), SITE(155832), t239712, uint32_t(3)); }); });
}
// still 147839
Value w17118(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6313;
}
// hand5 149184
Value f17283(double u_94472, double l_94473, double w_94474, Value p_94467) { Globals& G = *now_; 
return ({ const Value t240916 = p_94467; ({ const Value t240917[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_94472 * num(G.TAU70_4630))) * l_94473))), Value((0.51 + (std::cos((u_94472 * num(G.TAU70_4630))) * l_94473)))})}), G.INK11_4634, Value(w_94474)}; invoke(t240916, NM(168), SITE(156812), t240917, uint32_t(3)); }); });
}
// mixc13 149682
Value w17431(const Call& c) { (void)c;     Value a2_94727 = c[0]; Value b_94728 = c[1]; Value u_94729 = c[2]; 
return ({ const Value t241544 = a2_94727; ({ const Value t241545[] = {Value(function(w17432, "", 2, {b_94728, u_94729}, 2))}; invoke(t241544, NM(41), SITE(157308), t241545, uint32_t(1)); }); });
}
// extras2 150189
Value w17467(const Call& c) { (void)c;      
return undefined;
}
// key6 150742
Value w17506(const Call& c) { (void)c;     Value s2_94929 = c[0]; 
return ({ const Value t242169 = listed({get(s2_94929, NM(2067), SITE(157764)), get(s2_94929, NM(2123), SITE(157765)), get(s2_94929, NM(2124), SITE(157766)), get(s2_94929, NM(3745), SITE(157767)), get(s2_94929, NM(3746), SITE(157768)), get(s2_94929, NM(2119), SITE(157769))}); invoke(t242169, NM(42), SITE(157770), nullptr, uint32_t(0)); });
}
// function 150871
Value w17545(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95017 = c[0]; 
Value d_95018 = ({ const Value t242381[] = {({ const Value t242382 = get(get(c2_95017, NM(64), SITE(157942)), NM(82), SITE(157943)); !t242382.none() ? t242382 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t242381, uint32_t(1)); }); Value x_95019 = get(c2_95017, NM(0), SITE(157944)); Value a2_95020 = ({ const Value t242383 = c2_95017; ({ const Value t242384[] = {get(get(c2_95017, NM(614), SITE(157945)), NM(37), SITE(157946))}; invoke(t242383, NM(90), SITE(157947), t242384, uint32_t(1)); }); }); Value k_95021 = get(get(c2_95017, NM(2101), SITE(157948)), NM(117), SITE(157949));
(void)({ const Value t242385 = glue({TX(14971), Value((0.16 * num(d_95018))), TX(76)}); set(x_95019, NM(49), t242385, SITE(157950)); t242385; });
(void)({ const Value t242386 = x_95019; invoke(t242386, NM(141), SITE(157951), nullptr, uint32_t(0)); });
(void)({ const Value t242387 = x_95019; ({ const Value t242388[] = {Value((num(a2_95020) - 2.0)), Value(({ Value t242389 = get(get(c2_95017, NM(2101), SITE(157952)), NM(33), SITE(157953)); (num(t242389) - (1.9 * num(k_95021))); }))}; invoke(t242387, NM(148), SITE(157954), t242388, uint32_t(2)); }); });
(void)({ const Value t242390 = x_95019; ({ const Value t242391[] = {add(a2_95020, Value((0.7 * num(k_95021)))), get(get(c2_95017, NM(2101), SITE(157955)), NM(33), SITE(157956))}; invoke(t242390, NM(147), SITE(157957), t242391, uint32_t(2)); }); });
(void)({ const Value t242392 = x_95019; ({ const Value t242393[] = {Value((num(a2_95020) - 2.0)), get(get(c2_95017, NM(2101), SITE(157958)), NM(33), SITE(157959))}; invoke(t242392, NM(147), SITE(157960), t242393, uint32_t(2)); }); });
(void)({ const Value t242394 = x_95019; invoke(t242394, NM(146), SITE(157961), nullptr, uint32_t(0)); });
(void)({ const Value t242395 = x_95019; invoke(t242395, NM(143), SITE(157962), nullptr, uint32_t(0)); });
return undefined;
}
// function 151368
Value w17628(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95228 = c[0]; 
for (Walk t243040(listed({Value(0.0), Value(0.42)})); t243040.next();) { Value a2_95229 = t243040.now();
{
(void)({ const Value t243041 = p3_95228; ({ const Value t243042[] = {a2_95229, Value((0.62 - (num(a2_95229) * 0.5))), Value(0.33), Value(0.0), TX(1618), Value(0.02)}; invoke(t243041, NM(94), SITE(158371), t243042, uint32_t(6)); }); });
{ double n3_95230 = 0.0;
for (; (n3_95230 < 9.0); (n3_95230 = (n3_95230 + 1.0))) {
(void)({ const Value t243044 = p3_95228; ({ const Value t243045[] = {listed({listed({a2_95229, Value((0.62 - (num(a2_95229) * 0.5)))}), listed({add(a2_95229, Value((std::cos((({ double t243046 = n3_95230; (t243046 * num(G.TAU73_4771)); }) / 9.0)) * 0.33))), Value(({ double t243048 = (0.62 - (num(a2_95229) * 0.5)); (t243048 + (std::sin((({ double t243047 = n3_95230; (t243047 * num(G.TAU73_4771)); }) / 9.0)) * 0.33)); }))})}), TX(15028), Value(0.005)}; invoke(t243044, NM(168), SITE(158372), t243045, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// plan 151561
Value w17659(const Call& c) { (void)c;     Value i_95315 = c[0]; Value wide4_95316 = c[1]; Value G15_95317 = c[2]; 
return made(SHAPE(1478), {Value(array()), Value(object()), get(G15_95317, NM(110), SITE(158536)), Value((num(get(G15_95317, NM(110), SITE(158537))) - 2.2)), add(get(G15_95317, NM(110), SITE(158538)), Value(2.2)), Value((num(get(G15_95317, NM(110), SITE(158539))) - 2.6)), Value((num(get(G15_95317, NM(110), SITE(158540))) - 1.35))});
}
// function 151606
Value w17666(const Call& c) { (void)c;     Value c2_95342 = c[0]; 
{ double n3_95343 = 0.0;
for (; (n3_95343 < 4.0); (n3_95343 = (n3_95343 + 1.0))) {
{
double a2_95344 = (num(({ Value t243364 = get(get(c2_95342, NM(614), SITE(158579)), NM(37), SITE(158580)); add(t243364, Value(({ double t243363 = ({ double t243361 = (num(get(c2_95342, NM(104), SITE(158581))) * 0.12); (t243361 + (n3_95343 * 2.3)); }); Jmod(t243363, (({ Value t243362 = get(get(c2_95342, NM(614), SITE(158582)), NM(272), SITE(158583)); (num(t243362) - num(get(get(c2_95342, NM(614), SITE(158584)), NM(37), SITE(158585)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t243365 = get(c2_95342, NM(584), SITE(158586)); ({ const Value t243366[] = {({ const Value t243367 = c2_95342; ({ const Value t243368[] = {Value(a2_95344)}; invoke(t243367, NM(90), SITE(158587), t243368, uint32_t(1)); }); }), Value(({ Value t243369 = get(get(c2_95342, NM(2101), SITE(158588)), NM(33), SITE(158589)); (num(t243369) - (0.25 * num(get(get(c2_95342, NM(2101), SITE(158590)), NM(117), SITE(158591))))); })), Value(function(w17667, "", 1, {}, 2))}; invoke(t243365, NM(6), SITE(158592), t243366, uint32_t(3)); }); });
}
} }
return undefined;
}
// amends 151712
Value w17707(const Call& c) { (void)c;     Value d_95446 = c[0]; 
return made(SHAPE(2447), {TX(15100), listed({({ Obj* t243611 = object(8); copyInto(t243611, d_95446); t243611->put(NM(398), TX(2185)); t243611->put(NM(909), TX(3112)); t243611->put(NM(92), Value(19.0)); t243611->put(NM(1002), TX(2602)); t243611->put(NM(82), Value(9.2)); t243611->put(NM(468), Value(0.0)); t243611->put(NM(869), Value(function(w17708, "play", 1, {d_95446}, 2))); Value{t243611}; })})});
}
// function 151814
Value w17720(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95473 = c.fn->held_()[0]; const Value t_95474 = c.fn->held_()[1]; const Value run9_95475 = c.fn->held_()[2];  Value p_95476 = c[0]; 
return ({ const Value t243652[] = {p_95476, Value((num(get(G15_95473, NM(514), SITE(158741))) - 0.3)), made(SHAPE(822), {t_95474, run9_95475})}; call(G.dropped_4800, undefined, t243652, uint32_t(3)); });
}
// function 153211
Value w17785(const Call& c) { (void)c;     Value p2_95657 = c[0]; 
return ({ const Value t243906 = p2_95657; ({ const Value t243907[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(6638), Value(1.0), Value(0.004)}; invoke(t243906, NM(108), SITE(158899), t243907, uint32_t(7)); }); });
}
// function 153474
Value w17865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95884 = c[0]; 
const Value t244517 = c2_95884; needObject(t244517); Value P14_95885 = get(t244517, NM(614), SITE(159394)); Value G15_95886 = get(t244517, NM(404), SITE(159395)); double a2_95887 = (num(get(G15_95886, NM(514), SITE(159396))) - 0.12); Value b_95888 = add(get(G15_95886, NM(512), SITE(159397)), Value(0.1)); Value k_95889 = ({ const Value t244518[] = {TX(934), Value((num(get(P14_95885, NM(37), SITE(159398))) - 0.5))}; construct(G.Way2_4614, t244518, uint32_t(2)); });
(void)({ const Value t244523 = ({ const Value t244521 = ({ const Value t244519 = k_95889; ({ const Value t244520[] = {Value(a2_95887), Value(1.4)}; invoke(t244519, NM(898), SITE(159399), t244520, uint32_t(2)); }); }); ({ const Value t244522[] = {Value(1.0)}; invoke(t244521, NM(625), SITE(159400), t244522, uint32_t(1)); }); }); ({ const Value t244524[] = {TX(779), Value(1.0)}; invoke(t244523, NM(902), SITE(159401), t244524, uint32_t(2)); }); });
Value t0_95890 = get(k_95889, NM(104), SITE(159402));
(void)({ const Value t244527 = ({ const Value t244525 = k_95889; ({ const Value t244526[] = {b_95888, Value(0.95)}; invoke(t244525, NM(898), SITE(159403), t244526, uint32_t(2)); }); }); ({ const Value t244528[] = {Value((-1.0))}; invoke(t244527, NM(625), SITE(159404), t244528, uint32_t(1)); }); });
Value t1_95891 = get(k_95889, NM(104), SITE(159405));
(void)({ const Value t244533 = ({ const Value t244531 = ({ const Value t244529 = k_95889; ({ const Value t244530[] = {TX(779), Value(2.8)}; invoke(t244529, NM(902), SITE(159406), t244530, uint32_t(2)); }); }); ({ const Value t244532[] = {Value((num(get(P14_95885, NM(37), SITE(159407))) - 0.5)), Value(1.6)}; invoke(t244531, NM(898), SITE(159408), t244532, uint32_t(2)); }); }); ({ const Value t244534[] = {Value(1.0)}; invoke(t244533, NM(65), SITE(159409), t244534, uint32_t(1)); }); });
return made(SHAPE(2415), {get(k_95889, NM(104), SITE(159410)), listed({listed({add(t1_95891, Value(0.5)), TX(934), TX(15158)})}), Value(array()), Value(function(w17866, "at", 1, {k_95889, t0_95890, t1_95891, Value(a2_95887)}, 2))});
}
// tread2 155197
Value w18142(const Call& c) { (void)c;     Value p_96634 = c[0]; Value q2_96635 = c[1]; Value m3_96636 = c[2]; 
Value r_96637 = get(q2_96635, NM(108), SITE(161863)); double h4_96638 = (1.0 - num(get(m3_96636, NM(641), SITE(161864))));
{ double a2_96639 = 0.2;
for (; (a2_96639 < (M_PI - 0.1)); (void)(a2_96639 = (a2_96639 + 0.11))) {
if ((h4_96638 > 0.08)) {
{
double c2_96640 = std::cos(a2_96639); double s2_96641 = (-std::sin(a2_96639));
(void)({ const Value t247058 = p_96634; ({ const Value t247059[] = {listed({listed({({ Value t247060 = get(q2_96635, NM(0), SITE(161865)); add(t247060, Value((c2_96640 * (num(r_96637) - 0.006)))); }), add(r_96637, Value((s2_96641 * (num(r_96637) - 0.006))))}), listed({({ Value t247061 = get(q2_96635, NM(0), SITE(161866)); add(t247061, Value((c2_96640 * ((num(r_96637) - 0.012) - (0.024 * h4_96638))))); }), add(r_96637, Value((s2_96641 * ((num(r_96637) - 0.012) - (0.024 * h4_96638)))))})}), TX(4895), Value(0.008)}; invoke(t247058, NM(168), SITE(161867), t247059, uint32_t(3)); }); });
}
}
} }
if ((h4_96638 < 0.5)) {
(void)({ const Value t247062 = p_96634; ({ const Value t247063[] = {get(q2_96635, NM(0), SITE(161868)), r_96637, Value((num(r_96637) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(15238), Value(0.009)}; invoke(t247062, NM(158), SITE(161869), t247063, uint32_t(7)); }); });
}
return undefined;
}
// back 155217
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value p_96658 = c[0]; Value P14_96659 = c[1]; Value t_96660 = c[2]; 
(void)({ const Value t247085[] = {p_96658, Value((num(get(P14_96659, NM(110), SITE(161880))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4311), TX(4312)}), Value(0.03)}; call(G.card_4923, undefined, t247085, uint32_t(6)); });
(void)({ const Value t247086[] = {p_96658, Value((num(get(P14_96659, NM(110), SITE(161881))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4311), TX(4312)}), Value((-0.02))}; call(G.card_4923, undefined, t247086, uint32_t(6)); });
return undefined;
}
// over20 155338
Value w18177(const Call& c) { (void)c;     Value p_96730 = c[0]; Value x_96731 = c[1]; Value y_96732 = c[2]; Value what_96733 = c[3]; 
return (equal(what_96733, TX(2806)) ? ({ const Value t247192 = p_96730; ({ const Value t247193[] = {x_96731, y_96732, Value(function(w18178, "", 1, {}, 2))}; invoke(t247192, NM(410), SITE(161967), t247193, uint32_t(3)); }); }) : ({ const Value t247194 = p_96730; ({ const Value t247195[] = {x_96731, y_96732, Value(function(w18180, "", 1, {}, 2))}; invoke(t247194, NM(410), SITE(161968), t247195, uint32_t(3)); }); }));
}
// ends 155715
Value w18225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247429 = get(self, NM(311), SITE(162143)); invoke(t247429, NM(898), SITE(162144), nullptr, uint32_t(0)); });
return undefined;
}
// function 155832
Value w18246(const Call& c) { (void)c;   const Value id_96871 = c.fn->held_()[0];  Value l2_96873 = c[0]; 
return Value(({ Value t247639 = get(l2_96873, NM(1), SITE(162316)); equal(t247639, Value(num(id_96871))); }));
}
// tractor 155906
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value p_96954 = c[0]; Value t247718 = c[1]; if (t247718.undef()) t247718 = Value(object()); Value o_96955 = t247718; 
Value red_96956 = ({ const Value t247719 = get(o_96955, NM(1079), SITE(162356)); truthy(t247719) ? t247719 : TX(15307); }); Value cream_96957 = TX(15308);
(void)({ const Value t247720 = p_96954; ({ const Value t247721[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5239)}; invoke(t247720, NM(584), SITE(162357), t247721, uint32_t(2)); }); });
(void)({ const Value t247722 = p_96954; ({ const Value t247723[] = {TX(15309), red_96956}; invoke(t247722, NM(766), SITE(162358), t247723, uint32_t(2)); }); });
(void)({ const Value t247724 = p_96954; ({ const Value t247725[] = {TX(15310), TX(4276)}; invoke(t247724, NM(766), SITE(162359), t247725, uint32_t(2)); }); });
for (Walk t247726(listed({Value(0.86), Value(0.97), Value(1.08)})); t247726.next();) { Value y_96964 = t247726.now();
(void)({ const Value t247727 = p_96954; ({ const Value t247728[] = {listed({listed({Value(1.1), y_96964}), listed({Value(2.05), y_96964})}), TX(15311), Value(0.03)}; invoke(t247727, NM(168), SITE(162360), t247728, uint32_t(3)); }); });
}
(void)({ const Value t247729 = p_96954; ({ const Value t247730[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5239), Value(0.07)}; invoke(t247729, NM(223), SITE(162361), t247730, uint32_t(3)); }); });
(void)({ const Value t247731 = p_96954; ({ const Value t247732[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4276), Value(0.04)}; invoke(t247731, NM(223), SITE(162362), t247732, uint32_t(3)); }); });
(void)({ const Value t247733 = p_96954; ({ const Value t247734[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4967, Value(0.05)}; invoke(t247733, NM(168), SITE(162363), t247734, uint32_t(3)); }); });
(void)({ const Value t247735 = p_96954; ({ const Value t247736[] = {TX(15312), TX(4276)}; invoke(t247735, NM(766), SITE(162364), t247736, uint32_t(2)); }); });
(void)({ const Value t247737 = p_96954; ({ const Value t247738[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4276), Value(0.06)}; invoke(t247737, NM(168), SITE(162365), t247738, uint32_t(3)); }); });
(void)f18267(0.0, 0.72, 16.0, p_96954, cream_96957, red_96956, o_96955);
(void)f18267(2.05, 0.4, 12.0, p_96954, cream_96957, red_96956, o_96955);
(void)({ const Value t247739 = p_96954; ({ const Value t247740[] = {TX(15313), red_96956}; invoke(t247739, NM(766), SITE(162366), t247740, uint32_t(2)); }); });
(void)({ const Value t247741 = p_96954; ({ const Value t247742[] = {Value(2.5), Value(1.2), Value(0.09), TX(15314)}; invoke(t247741, NM(94), SITE(162367), t247742, uint32_t(4)); }); });
return undefined;
}
// function 156163
Value w18291(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_97099 = num(c.fn->held_()[0]); const Value car3_97095 = c.fn->held_()[1]; const double door4_97101 = num(c.fn->held_()[2]); const bool sat_97102 = truthy(c.fn->held_()[3]); const Value c2_97091 = c.fn->held_()[4];  Value x_97103 = c[0]; Value k_97104 = c[1]; 
double f3_97105 = Jmax(1.0, (52.0 / num(k_97104))); double K_97106 = (num(k_97104) * f3_97105);
(void)({ const Value t248103 = x_97103; ({ const Value t248104[] = {Value(0.0), Value(((-jolt_97099) * num(k_97104)))}; invoke(t248103, NM(165), SITE(162520), t248104, uint32_t(2)); }); });
(void)({ const Value t248105 = x_97103; ({ const Value t248106[] = {Value((1.0 / f3_97105)), Value((1.0 / f3_97105))}; invoke(t248105, NM(137), SITE(162521), t248106, uint32_t(2)); }); });
(void)({ const Value t248107 = car3_97095; ({ const Value t248108[] = {x_97103, made(SHAPE(2100), {Value(function(w18292, "X", 1, {Value(K_97106)}, 2)), Value(0.0), Value(K_97106), Value((60.0 * K_97106)), Value((12.0 * K_97106))}), made(SHAPE(2540), {({ const Value t248109[] = {Value(door4_97101)}; call(G.clamp46_4968, undefined, t248109, uint32_t(1)); }), Value(sat_97102), get(c2_97091, NM(81), SITE(162522))})}; invoke(t248107, NM(279), SITE(162523), t248108, uint32_t(3)); }); });
return undefined;
}
// settle 156833
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249070 = ({ const Value t249069 = self; invoke(t249069, NM(1441), SITE(163213), nullptr, uint32_t(0)); }); set(self, NM(1326), t249070, SITE(163214)); t249070; });
(void)({ const double t249071 = 1.0; set(get(self, NM(1106), SITE(163215)), NM(562), Value(t249071), SITE(163216)); t249071; });
for (Walk t249072(listed({TX(2807), TX(2806), TX(2809)})); t249072.next();) { Value k_97416 = t249072.now();
(void)({ Value t249074 = get(self, NM(3400), SITE(163218)); ({ const double t249073 = (equal(k_97416, get(self, NM(81), SITE(163217))) ? 1.0 : 0.0); put(t249074, k_97416, Value(t249073)); t249073; }); });
}
(void)({ const Value t249075 = self; ({ const Value t249076[] = {Value(true)}; invoke(t249075, NM(3814), SITE(163219), t249076, uint32_t(1)); }); });
return undefined;
}
// M7 157464
Value f18459(Value a3_97872, Value b2_97873, double up6_97845) { 
return ({ const Value t250125 = a3_97872; ({ const Value t250126[] = {Value(function(w18460, "", 2, {b2_97873, Value(up6_97845)}, 2))}; invoke(t250125, NM(41), SITE(164108), t250126, uint32_t(1)); }); });
}
// steam2 158397
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value p_98361 = c[0]; Value t_98362 = c[1]; Value a2_98363 = c[2]; Value y_98364 = c[3]; Value t251315 = c[4]; if (t251315.undef()) t251315 = Value(3.0); Value n3_98365 = t251315; 
return ({ const Value t251316[] = {p_98361, t_98362, a2_98363, y_98364, n3_98365, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5112, undefined, t251316, uint32_t(12)); });
}
// function 158668
Value w18617(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_98520 = truthy(c.fn->held_()[0]); const double hit2_98522 = num(c.fn->held_()[1]); const Value on13_98521 = c.fn->held_()[2];  Value p2_98523 = c[0]; 
(void)({ const Value t251745 = p2_98523; ({ const Value t251746[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(15799)}; invoke(t251745, NM(108), SITE(165103), t251746, uint32_t(5)); }); });
for (Walk t251747(listed({Value(0.1), Value(1.36)})); t251747.next();) { Value a2_98524 = t251747.now();
(void)({ const Value t251748 = p2_98523; ({ const Value t251749[] = {a2_98524, Value(0.0), Value(0.05), Value(0.72), TX(1618)}; invoke(t251748, NM(108), SITE(165104), t251749, uint32_t(5)); }); });
}
(void)({ const Value t251750 = p2_98523; ({ const Value t251751[] = {Value(0.5), Value(0.77), Value(function(w18618, "", 1, {Value(dead2_98520), Value(hit2_98522), on13_98521}, 2))}; invoke(t251750, NM(410), SITE(165105), t251751, uint32_t(3)); }); });
(void)({ const Value t251752 = p2_98523; ({ const Value t251753[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(5775), G.INK21_5095, Value(0.006)}; invoke(t251752, NM(108), SITE(165106), t251753, uint32_t(7)); }); });
(void)({ const Value t251754 = p2_98523; ({ const Value t251755[] = {Value(1.28), Value(0.77), Value(function(w18620, "", 1, {}, 2))}; invoke(t251754, NM(410), SITE(165107), t251755, uint32_t(3)); }); });
return undefined;
}
// prace 158859
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98598 = c[0]; 
Value la_98599 = ({ const Value t251924[] = {get(q2_98598, NM(825), SITE(165182))}; call(G.long2_5107, undefined, t251924, uint32_t(1)); }); Value lb_98600 = ({ const Value t251925[] = {get(q2_98598, NM(3059), SITE(165183))}; call(G.long2_5107, undefined, t251925, uint32_t(1)); }); double w_98601 = Jmax(11.5, num(add(add(la_98599, Value(Jmin(num(lb_98600), 5.0))), Value(3.4)))); double a2_98602 = (0.3 + (num(la_98599) / 2.0)); Value b_98603 = ({ Value t251926 = add(la_98599, Value(2.9)); add(t251926, Value((num(lb_98600) / 2.0))); });
return made(SHAPE(2578), {Value(w_98601), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t251927 = G.UNDER3_5120; ({ const Value t251928[] = {Value(function(w18656, "", 1, {Value(w_98601)}, 2))}; invoke(t251927, NM(41), SITE(165184), t251928, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4161), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13659), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13660), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4153), Value((-4.0)), Value(0.6)})}), Value(function(w18657, "back", 3, {la_98599, lb_98600}, 2)), Value(function(w18658, "live", 2, {q2_98598, Value(a2_98602), b_98603, la_98599}, 2))});
}
// function 159244
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98764 = c[0]; 
(void)({ const Value t252403 = p2_98764; ({ const Value t252404[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t252403, NM(289), SITE(165371), t252404, uint32_t(3)); }); });
(void)({ const Value t252405 = p2_98764; ({ const Value t252406[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1661), Value(0.035)}; invoke(t252405, NM(168), SITE(165372), t252406, uint32_t(3)); }); });
(void)({ const Value t252407 = p2_98764; ({ const Value t252408[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1661)}; invoke(t252407, NM(108), SITE(165373), t252408, uint32_t(5)); }); });
(void)({ const Value t252409 = p2_98764; ({ const Value t252410[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14992), G.INK21_5095, Value(0.02)}; invoke(t252409, NM(108), SITE(165374), t252410, uint32_t(7)); }); });
return undefined;
}
// shows 159632
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value k_98928 = c[0]; 
return Value((equal(k_98928, TX(2607)) || !!truthy(element(G.SHOW2_5129, k_98928))));
}
// bake 159663
Value w18791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_98942 = get(self, NM(405), SITE(165599)); Value W8_98943 = get(E2_98942, NM(30), SITE(165600)); const Value t252967 = listOf(({ const Value t252965 = self; ({ const Value t252966[] = {Value(G.HIGH11_5098), Value(0.0)}; invoke(t252965, NM(2326), SITE(165601), t252966, uint32_t(2)); }); })); Value b_98944 = element(t252967, 0.0); Value l_98945 = element(t252967, 1.0); Value x_98946 = ({ const Value t252968 = b_98944; ({ const Value t252969[] = {TX(311)}; invoke(t252968, NM(605), SITE(165602), t252969, uint32_t(1)); }); }); double M7_98947 = ({ const double t252970 = (num(get(get(self, NM(110), SITE(165603)), NM(51), SITE(165604))) / num(W8_98943)); set(self, NM(1283), Value(t252970), SITE(165605)); t252970; });
(void)({ const double t252973 = Jround(({ Value t252972 = get(get(self, NM(110), SITE(165606)), NM(344), SITE(165607)); (num(t252972) - (num(({ const Value t252971 = get(E2_98942, NM(429), SITE(165608)); !t252971.none() ? t252971 : Value(0.34); })) * M7_98947)); })); set(self, NM(611), Value(t252973), SITE(165609)); t252973; });
Value p_98948 = ({ const Value t252974[] = {x_98946, Value(M7_98947)}; construct(G.Pen8_5093, t252974, uint32_t(2)); }); double h4_98949 = ({ double t252976 = (num(get(get(self, NM(110), SITE(165610)), NM(344), SITE(165611))) / M7_98947); (t252976 - num(({ const Value t252975 = get(E2_98942, NM(429), SITE(165612)); !t252975.none() ? t252975 : Value(0.34); }))); });
if (truthy(get(E2_98942, NM(162), SITE(165613)))) {
{
const Value t252977 = listOf(get(E2_98942, NM(162), SITE(165614))); Value place8_98950 = element(t252977, 0.0); Value cx_98951 = element(t252977, 1.0); Value hour_98952 = element(t252977, 2.0); Value i_98953 = get(get(get(self, NM(766), SITE(165615)), NM(825), SITE(165616)), NM(92), SITE(165617)); Value P14_98954 = f5094(i_98953, Value(0.0), null, made(SHAPE(835), {place8_98950}));
if (truthy(get(E2_98942, NM(1167), SITE(165618)))) {
(void)eraseAt(get(P14_98954, NM(6), SITE(165619)), get(E2_98942, NM(1167), SITE(165620)));
}
(void)({ Value t252980 = made(SHAPE(2602), {Value(M7_98947), Value(function(w18792, "X", 1, {P14_98954, cx_98951, Value(M7_98947)}, 2)), get(self, NM(611), SITE(165621)), get(b_98944, NM(51), SITE(165622)), get(b_98944, NM(344), SITE(165623)), Value(({ Value t252978 = get(self, NM(611), SITE(165624)); (num(t252978) - (G.BACK5_5099 * M7_98947)); }))}); f5097(x_98946, t252980, P14_98954, made(SHAPE(2603), {hour_98952, Value((truthy(get(get(self, NM(766), SITE(165625)), NM(209), SITE(165626))) ? 2.0 : 0.0)), ({ const Value t252979 = get(get(self, NM(766), SITE(165627)), NM(1329), SITE(165628)); truthy(t252979) ? t252979 : TX(3809); }), Value(1.0)})); });
}
}
if (truthy(get(E2_98942, NM(961), SITE(165629)))) {
{
Value i_98956 = get(get(get(self, NM(766), SITE(165630)), NM(825), SITE(165631)), NM(92), SITE(165632)); Value q2_98957 = made(SHAPE(2604), {i_98956, get(get(self, NM(766), SITE(165633)), NM(426), SITE(165634)), get(get(self, NM(766), SITE(165635)), NM(1826), SITE(165636))}); Value P14_98958 = f5138(i_98956, Value(0.0), null, q2_98957);
(void)({ const double t252982 = ({ Value t252981 = get(P14_98958, NM(110), SITE(165637)); (num(t252981) - num(get(E2_98942, NM(961), SITE(165638)))); }); set(P14_98958, NM(37), Value(t252982), SITE(165639)); t252982; });
(void)({ const Value t252983 = add(get(P14_98958, NM(37), SITE(165640)), W8_98943); set(P14_98958, NM(272), t252983, SITE(165641)); t252983; });
(void)({ Value t252989 = made(SHAPE(2602), {Value(M7_98947), Value(function(w18793, "X", 1, {P14_98958, Value(M7_98947)}, 2)), get(self, NM(611), SITE(165642)), get(b_98944, NM(51), SITE(165643)), get(b_98944, NM(344), SITE(165644)), Value(({ Value t252984 = get(self, NM(611), SITE(165645)); (num(t252984) - (G.BACK5_5099 * M7_98947)); }))}); Value t252990 = ({ Obj* t252985 = object(4); t252985->put(NM(82), Value(15.0)); t252985->put(NM(468), Value(0.0)); t252985->put(NM(1329), ({ const Value t252986 = get(get(self, NM(766), SITE(165646)), NM(1329), SITE(165647)); truthy(t252986) ? t252986 : TX(3809); })); copyInto(t252985, ({ const Value t252987[] = {q2_98957, ({ const Value t252988 = get(get(self, NM(766), SITE(165648)), NM(86), SITE(165649)); truthy(t252988) ? t252988 : Value(0.0); })}; call(G.weeks2_4757, undefined, t252987, uint32_t(2)); })); Value{t252985}; }); f5142(x_98946, t252989, P14_98958, t252990, made(SHAPE(2130), {q2_98957})); });
}
}
if (truthy(get(E2_98942, NM(513), SITE(165650)))) {
(void)({ const Value t252991 = p_98948; ({ const Value t252992[] = {Value(0.0), get(self, NM(611), SITE(165651)), Value(function(w18794, "", 1, {E2_98942, W8_98943, Value(h4_98949)}, 2))}; invoke(t252991, NM(6), SITE(165652), t252992, uint32_t(3)); }); });
}
(void)({ const Value t252993 = self; ({ const Value t252994[] = {l_98945, Value(array())}; invoke(t252993, NM(225), SITE(165653), t252994, uint32_t(2)); }); });
return undefined;
}
// leave 159833
Value w18827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253195 = get(self, NM(3825), SITE(165832)); invoke(t253195, NM(913), SITE(165833), nullptr, uint32_t(0)); });
return undefined;
}
// function 161801
Value w19215(const Call& c) { Globals& G = *now_; (void)c;     Value k_99601 = c[0]; 
return Value(({ Value t255685 = element(get(G.tour_5348, NM(162), SITE(168336)), k_99601); equal(t255685, element(G.TOUR_4279, k_99601)); }));
}
// gauges 162153
Value w19257(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_5175;
}
// function 162408
Value w19340(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
}
void endOf55() {}
extern const Place PLACES55[] = {{(const void*)f9, "roadshape.js:70 h4"},
{(const void*)w100, "germanykit.js:12 lines"},
{(const void*)f168, "germanyview.js:112 beach"},
{(const void*)w335, "road.js:28 function"},
{(const void*)f380, "road.js:183 made4"}, {(const void*)w380, "road.js:183 made4"},
{(const void*)f452, "roadcars.js:131 r"},
{(const void*)w559, "figure.js:196 ball"},
{(const void*)w603, "figure.js:200 skis"},
{(const void*)w632, "fauna.js:192 function"},
{(const void*)w872, "stationlocal.js:60 function"},
{(const void*)w993, "stationlocal.js:131 function"},
{(const void*)g1155, "stationwild.js:56 function"}, {(const void*)w1155, "stationwild.js:56 function"},
{(const void*)w1223, "stationrest.js:54 function"},
{(const void*)g1242, "stationrest.js:62 function"}, {(const void*)w1242, "stationrest.js:62 function"},
{(const void*)g1289, "stationmoonrest.js:25 function"}, {(const void*)w1289, "stationmoonrest.js:25 function"},
{(const void*)w1352, "stationmoon.js:16 function"},
{(const void*)w1353, "stationmoon.js:16 function"},
{(const void*)w1378, "stationmoon.js:25 function"},
{(const void*)w1444, "stationlife.js:231 tone"},
{(const void*)w1472, "roadherd.js:76 tone"},
{(const void*)w1489, "carforms.js:393 function"},
{(const void*)f1493, "bodylight.js:21 next"}, {(const void*)w1493, "bodylight.js:21 next"},
{(const void*)f1541, "carart.js:1220 meet2"},
{(const void*)w1731, "shopwrecks.js:42 function"},
{(const void*)f1772, "groundwork.js:11 low9"},
{(const void*)w1839, "roadpaint.js:67 function"},
{(const void*)f1854, "roadpaint.js:81 in1"},
{(const void*)f1913, "lightview.js:26 halo2"},
{(const void*)f1963, "roadview.js:344 T5"},
{(const void*)f1965, "roadview.js:346 foam"},
{(const void*)f2081, "roadview.js:584 bays2"},
{(const void*)w2140, "roadview.js:685 function"},
{(const void*)w2162, "roadview.js:166 function"},
{(const void*)f2167, "roadview.js:167 near32"},
{(const void*)w2180, "roadview.js:179 keep"},
{(const void*)f2343, "nevadaview.js:115 ok2"},
{(const void*)w2380, "nevadaland.js:35 function"},
{(const void*)f2415, "nevadaland.js:113 foot7"},
{(const void*)f2529, "africalittles.js:13 file"},
{(const void*)w2551, "africaview.js:91 X"},
{(const void*)w2557, "africaview.js:100 hut5"},
{(const void*)f2599, "africamarket.js:64 dark4"},
{(const void*)w2621, "asiaview.js:83 function"},
{(const void*)f2667, "asiaview.js:155 wave"},
{(const void*)f2679, "asiaview.js:167 H6"},
{(const void*)f2869, "floridaplaces.js:71 flush2"},
{(const void*)w2916, "moonlock.js:42 has"},
{(const void*)f2993, "mooncity.js:95 P14"}, {(const void*)w2993, "mooncity.js:95 P14"},
{(const void*)w3045, "mooncity.js:129 function"},
{(const void*)f3056, "mooncity.js:142 t"},
{(const void*)f3072, "mooncity.js:175 water4"},
{(const void*)w3171, "moonsky.js:80 function"},
{(const void*)w3223, "moonrest.js:16 function"},
{(const void*)w3247, "dreamview.js:49 function"},
{(const void*)w3279, "dreamview.js:172 function"},
{(const void*)f3284, "japankit.js:123 fuji"},
{(const void*)f3292, "japankit.js:141 hi"},
{(const void*)f3341, "japantokyo.js:70 redtower"},
{(const void*)f3428, "japantokyo.js:214 at14"},
{(const void*)w3440, "japantokyo.js:228 skip"},
{(const void*)f3529, "japanroad.js:14 farwall"},
{(const void*)f3593, "coarse.js:45 rock2"},
{(const void*)f3656, "bridges.js:12 Q"},
{(const void*)w3760, "stop.js:55 function"},
{(const void*)f3804, "form3.js:123 bb"}, {(const void*)w3804, "form3.js:123 bb"},
{(const void*)w3822, "form3.js:137 function"},
{(const void*)w3827, "form3.js:137 function"},
{(const void*)w3861, "form3.js:117 function"},
{(const void*)w3886, "form3.js:175 function"},
{(const void*)f3902, "houses.js:16 ds"},
{(const void*)w4226, "solid.js:71 function"},
{(const void*)f4296, "traffic.js:19 round9"},
{(const void*)f4362, "traffic.js:623 monowheel"},
{(const void*)f4465, "strip.js:8 glyph"},
{(const void*)f4581, "builder.js:14 open10"},
{(const void*)w4600, "builder.js:38 rumour"},
{(const void*)w4768, "career.js:671 function"},
{(const void*)w4785, "career.js:699 function"},
{(const void*)w4828, "career.js:834 build"},
{(const void*)w4852, "career.js:860 function"},
{(const void*)w5002, "shopunder.js:37 at"},
{(const void*)w5036, "shopollie.js:66 function"},
{(const void*)w5040, "shopollie.js:68 function"},
{(const void*)f5097, "shopdrive.js:27 still8"}, {(const void*)w5097, "shopdrive.js:27 still8"},
{(const void*)f5104, "shopdrive.js:33 hang2"},
{(const void*)f5105, "shopdrive.js:33 wall4"},
{(const void*)w5149, "shophome.js:50 function"},
{(const void*)w5186, "shophome.js:67 function"},
{(const void*)w5340, "shopshed.js:259 view"},
{(const void*)w5355, "shopshed.js:269 view"},
{(const void*)w5417, "shoppaint.js:67 function"},
{(const void*)w5518, "shopacts.js:177 at"},
{(const void*)w5558, "shopdeal.js:77 function"},
{(const void*)f5650, "main.js:63 loadCar"},
{(const void*)f5717, "main.js:561 picture4"},
{(const void*)w5785, "ready.js:7 built"},
{(const void*)w6007, "dials2.js:61 back"},
{(const void*)w6079, "dials2.js:262 back"},
{(const void*)w6140, "dials2.js:406 live"},
{(const void*)w6165, "dials.js:6 clk"},
{(const void*)w6179, "dials.js:61 disc"},
{(const void*)w6260, "dials.js:236 band"},
{(const void*)w6360, "dials.js:387 live"},
{(const void*)w6456, "germanykit.js:69 mirror"},
{(const void*)w6548, "germanyview.js:87 function"},
{(const void*)w7461, "figure.js:110 scratch"},
{(const void*)w7594, "roadside.js:95 function"},
{(const void*)w7673, "roadstop.js:91 roofTop"},
{(const void*)g7808, "stationplays.js:75 push"}, {(const void*)w7808, "stationplays.js:75 push"},
{(const void*)g7856, "stationplays.js:105 function"}, {(const void*)w7856, "stationplays.js:105 function"},
{(const void*)w7987, "stationlife.js:145 all"},
{(const void*)w8081, "stationlife.js:249 tripod"},
{(const void*)w8128, "stationlife.js:260 bubble"},
{(const void*)w8191, "roadherd.js:63 function"},
{(const void*)w8193, "roadherd.js:65 function"},
{(const void*)w8286, "carart.js:1319 function"},
{(const void*)w8307, "shopwrecks.js:1 mesh"},
{(const void*)f8407, "roadage.js:72 put5"},
{(const void*)w8436, "roadage.js:103 function"},
{(const void*)w8486, "cloudpaint.js:19 wo"},
{(const void*)w8593, "weather.js:90 air"},
{(const void*)w8612, "wild.js:16 when"},
{(const void*)w8621, "wild.js:30 paint"},
{(const void*)w8701, "weatherview.js:39 bend"},
{(const void*)w8763, "shopthings.js:19 constructor"},
{(const void*)w8838, "shopthings.js:120 hubclock"},
{(const void*)w8845, "shopthings.js:128 function"},
{(const void*)w8915, "shopwrecks.js:110 function"},
{(const void*)w8973, "light.js:51 function"},
{(const void*)w9007, "roadview.js:20 hexOf2"},
{(const void*)f9025, "roadview.js:85 seen2"},
{(const void*)w9068, "roadview.js:147 frac_"},
{(const void*)w9540, "nevadaland.js:29 palmtree"},
{(const void*)w9587, "nevadaregions.js:6 night"},
{(const void*)w9591, "nevadaregions.js:6 snowy5"},
{(const void*)w9592, "nevadaregions.js:6 fall"},
{(const void*)w9633, "lap.js:4 lap"},
{(const void*)w9669, "nevadasights.js:40 adobe"},
{(const void*)w9757, "nevadasights.js:141 hillletter"},
{(const void*)w9836, "nevadalittles.js:74 balloons"},
{(const void*)w9870, "nevadalittles.js:114 leafpeepers"},
{(const void*)w9919, "nevadalittles.js:171 irrigator"},
{(const void*)w10142, "africalittles.js:49 oryxes"},
{(const void*)w10309, "stalls.js:18 function"},
{(const void*)w10435, "asiaview.js:51 reed2"},
{(const void*)w10514, "asiaview.js:309 hammocks"},
{(const void*)w10577, "asiaplaces.js:18 oilpalm"},
{(const void*)w10628, "asiaplaces.js:195 brickshrines"},
{(const void*)w10639, "asiaplaces.js:201 function"},
{(const void*)w10701, "africaplaces.js:78 wins"},
{(const void*)w10796, "africaplaces.js:225 cococlimb"},
{(const void*)w11163, "floridaview.js:282 armadillo"},
{(const void*)f11180, "floridaview.js:350 r"}, {(const void*)w11180, "floridaview.js:350 r"},
{(const void*)w11236, "floridaplaces.js:161 function"},
{(const void*)f11344, "floridaplaces.js:272 x"},
{(const void*)w11526, "moonstamp.js:35 step2"},
{(const void*)w11572, "moontown.js:19 nameAt"},
{(const void*)w11711, "mooncity.js:134 function"},
{(const void*)w11738, "moonlockview.js:8 soft5"},
{(const void*)w11752, "moonlockview.js:22 gauge"},
{(const void*)f11796, "moonsights.js:15 shell5"},
{(const void*)w11816, "mooncars.js:4 add5"},
{(const void*)w11850, "moonrest.js:48 room4"},
{(const void*)w11893, "dreamview.js:120 function"},
{(const void*)w11944, "japankit.js:11 span4"},
{(const void*)w11946, "japankit.js:15 ume"},
{(const void*)w12039, "japantokyo.js:22 side3"},
{(const void*)w12088, "japantowns.js:37 function"},
{(const void*)w12135, "japanplaces.js:41 sawmill"},
{(const void*)w12159, "japanplaces.js:68 waterwheel"},
{(const void*)w12184, "japanplaces.js:95 reflect"},
{(const void*)w12232, "japanlittles.js:60 function"},
{(const void*)w12239, "japanlittles.js:65 function"},
{(const void*)w12248, "japanlittles.js:75 crows"},
{(const void*)w12261, "japanlittles.js:88 kiosk"},
{(const void*)w12262, "japanlittles.js:89 kimonos"},
{(const void*)w12325, "japanlittles.js:152 trafficlight"},
{(const void*)w12393, "japan.js:90 species"},
{(const void*)f12509, "rails.js:76 box10"},
{(const void*)w12562, "sites.js:53 container"},
{(const void*)w12610, "stop.js:8 tar4"},
{(const void*)w12629, "close.js:9 cell"},
{(const void*)f12788, "moon.js:121 lp"},
{(const void*)w12799, "moon.js:127 function"},
{(const void*)w12819, "moon.js:143 function"},
{(const void*)w12820, "moon.js:143 function"},
{(const void*)w12933, "moon.js:232 u"},
{(const void*)w12973, "houses.js:8 function"},
{(const void*)w12975, "houses.js:9 hintOf"},
{(const void*)w13014, "loose.js:28 travel"},
{(const void*)w13041, "skyline.js:5 florida"},
{(const void*)w13140, "scene.js:92 function"},
{(const void*)w13202, "scene.js:147 C4"},
{(const void*)w13208, "scene.js:149 function"},
{(const void*)w13249, "scene.js:205 function"},
{(const void*)w13289, "scene.js:252 function"},
{(const void*)w13331, "sky.js:37 tend"},
{(const void*)w13358, "pen.js:22 b"},
{(const void*)w13383, "solid.js:4 hex6"},
{(const void*)w13423, "traffic.js:79 nose"},
{(const void*)w13463, "traffic.js:160 bigear"},
{(const void*)w13475, "traffic.js:186 back"},
{(const void*)w13514, "traffic.js:259 back"},
{(const void*)w13612, "traffic.js:425 back"},
{(const void*)w13680, "traffic.js:537 trunk2"},
{(const void*)w13738, "traffic.js:638 back"},
{(const void*)w13813, "eight.js:251 front"},
{(const void*)w13825, "eight.js:375 draw"},
{(const void*)w13870, "young.js:12 function"},
{(const void*)w13899, "young.js:48 second"},
{(const void*)w13970, "young.js:755 dash"},
{(const void*)w14023, "street.js:392 front"},
{(const void*)f14085, "icons.js:309 p"},
{(const void*)w14102, "icons.js:499 dash"},
{(const void*)w14161, "cars3.js:316 dash"},
{(const void*)w14213, "cars2.js:373 bonnet"},
{(const void*)w14380, "fleet.js:14 specOf"},
{(const void*)f14393, "maker.js:18 air"}, {(const void*)w14393, "maker.js:18 air"},
{(const void*)w14410, "mirror.js:8 lean3"},
{(const void*)w14429, "mirror.js:32 function"},
{(const void*)w14463, "moonview.js:7 constructor"},
{(const void*)w14470, "moonview.js:18 function"},
{(const void*)f14474, "moonview.js:23 face4"},
{(const void*)w14544, "others.js:33 function"},
{(const void*)w14557, "others.js:49 beam"},
{(const void*)w14659, "clocks.js:6 rad"},
{(const void*)w14679, "clocks.js:36 oil"},
{(const void*)w14686, "clocks.js:46 wedge"},
{(const void*)f14749, "clocks.js:268 size2"},
{(const void*)w14767, "clocks.js:325 lit5"},
{(const void*)w14797, "room.js:39 function"},
{(const void*)w14894, "cars2.js:9 door"},
{(const void*)w14937, "cab.js:46 draw"},
{(const void*)w14980, "scene.js:15 ease9"},
{(const void*)f15080, "scene.js:383 see3"},
{(const void*)w15177, "crash.js:63 over_"},
{(const void*)w15216, "ride.js:22 set7"},
{(const void*)w15242, "strip.js:12 constructor"},
{(const void*)f15330, "garage.js:34 move3"},
{(const void*)w15361, "garage.js:74 side"},
{(const void*)w15367, "garage.js:81 o"},
{(const void*)w15398, "crowd.js:100 greet"},
{(const void*)w15441, "crowd.js:240 function"},
{(const void*)w15442, "crowd.js:241 young"},
{(const void*)w15617, "surroundlife.js:143 function"},
{(const void*)w15656, "surroundlife.js:184 function"},
{(const void*)w15928, "surround.js:286 function"},
{(const void*)w15943, "station.js:37 function"},
{(const void*)w16013, "station.js:160 chain"},
{(const void*)g16060, "radio.js:32 load"}, {(const void*)w16060, "radio.js:32 load"},
{(const void*)w16217, "venue.js:7 function"},
{(const void*)w16223, "venue.js:27 dirt"},
{(const void*)f16245, "venue.js:57 PX"}, {(const void*)w16245, "venue.js:57 PX"},
{(const void*)w16251, "venue.js:75 floor"},
{(const void*)f16271, "venue.js:94 lane3"},
{(const void*)w16273, "venue.js:98 function"},
{(const void*)w16303, "roaddock.js:22 function"},
{(const void*)w16371, "tour.js:83 step"},
{(const void*)w16375, "tour.js:96 way"},
{(const void*)w16527, "career.js:161 he"},
{(const void*)w16538, "career.js:183 known2"},
{(const void*)w16613, "career.js:329 jobsNow"},
{(const void*)w16659, "career.js:457 ok"},
{(const void*)w16712, "career.js:510 evening"},
{(const void*)w16723, "career.js:518 function"},
{(const void*)w16733, "career.js:521 function"},
{(const void*)w16753, "career.js:539 horn"},
{(const void*)w16852, "career.js:853 dayOf3"},
{(const void*)w16956, "career.js:950 function"},
{(const void*)w17068, "shopyard.js:4 css8"},
{(const void*)w17072, "shoprudy.js:58 dying"},
{(const void*)w17090, "shoprudy.js:67 function"},
{(const void*)w17118, "shopmarta.js:1 still"},
{(const void*)f17283, "shopollie.js:102 hand5"},
{(const void*)w17431, "shopdrive.js:6 mixc13"},
{(const void*)w17467, "shopdrive.js:69 extras2"},
{(const void*)w17506, "shophome.js:74 key6"},
{(const void*)w17545, "shophome.js:99 function"},
{(const void*)w17628, "shopshed.js:51 function"},
{(const void*)w17659, "shopshed.js:80 plan"},
{(const void*)w17666, "shopshed.js:85 function"},
{(const void*)w17707, "shopshed.js:116 amends"},
{(const void*)w17720, "shopshed.js:161 function"},
{(const void*)w17785, "shoplife.js:20 function"},
{(const void*)w17865, "shoplife.js:44 function"},
{(const void*)w18142, "shopdeal.js:34 tread2"},
{(const void*)w18148, "shopdeal.js:41 back"},
{(const void*)w18177, "shopdeal.js:83 over20"},
{(const void*)w18225, "shopfilm.js:30 ends"},
{(const void*)w18246, "shopfilm.js:56 function"},
{(const void*)w18266, "firstplaces.js:21 tractor"},
{(const void*)w18291, "firstplaces.js:80 function"},
{(const void*)w18379, "firstevening.js:72 settle"},
{(const void*)f18459, "firstevening.js:187 M7"},
{(const void*)w18583, "weekcard.js:31 steam2"},
{(const void*)w18617, "weekcard.js:81 function"},
{(const void*)w18655, "weekcard.js:106 prace"},
{(const void*)w18719, "weekcard.js:144 function"},
{(const void*)w18783, "weekcard.js:190 shows"},
{(const void*)w18791, "weekcard.js:199 bake"},
{(const void*)w18827, "careerview.js:75 leave"},
{(const void*)w19215, "main.js:353 function"},
{(const void*)w19257, "main.js:406 gauges"},
{(const void*)w19340, "main.js:444 function"},
{(const void*)endOf55, nullptr}};
extern const size_t PLACED55 = sizeof PLACES55 / sizeof(Place);
