#include "game.hpp"
// lightAt 594
Value f15(Value i_6545, Value t_6546, Value land_6547) { 
Value C4_6548 = get(i_6545, NM(23), SITE(65)); double u_6549 = Jmod(num(add(Value(Jmod((num(t_6546) - num(get(i_6545, NM(24), SITE(66)))), num(C4_6548))), C4_6548)), num(C4_6548)); double g_6550 = (num(C4_6548) * num(get(i_6545, NM(25), SITE(67)))); double both_6551 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6547; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6547; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6547; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6549 < g_6550) ? listed({TX(20), Value((g_6550 - u_6549))}) : ((u_6549 < (g_6550 + 3.0)) ? listed({TX(21), Value(((g_6550 + 3.0) - u_6549))}) : ((u_6549 < (num(C4_6548) - both_6551)) ? listed({TX(22), Value(((num(C4_6548) - both_6551) - u_6549))}) : listed({TX(23), Value((num(C4_6548) - u_6549))}))));
}
// h4 8115
Value f80(Value i_7007, double k_7008, double s2_6984) { Globals& G = *now_; 
return ({ const Value t812[] = {add(Value((s2_6984 * 131.0)), i_7007), Value(k_7008)}; call(G.hash_29, undefined, t812, uint32_t(2)); });
}
// function 9977
Value w165(const Call& c) { (void)c;   const Value c2_7823 = c.fn->held_()[0];  const Value t2189 = listOf(c[0]); Value x_7854 = element(t2189, 0.0); Value y_7855 = element(t2189, 1.0); Value e_7856 = c[1]; 
return ({ const Value t2190 = c2_7823; const Value t2191 = element(t2190, (truthy(e_7856) ? TX(89) : TX(90))); ({ const Value t2192[] = {x_7854, add(y_7855, Value(0.4))}; call(t2191, t2190, t2192, uint32_t(2)); }); });
}
// line8 11894
Value f211(double u0_8215, double u1_8216, Value up6_8217, Value c2_8192, Value X_8196, double d_8199, double W8_8201, Value m3_8195, Value y_8197, double H6_8202, Value i_8189) { 
{ double e_8218 = 0.0;
for (; (e_8218 <= 26.0); (e_8218 = (e_8218 + 1.0))) {
{
double u_8219 = (u0_8215 + (((u1_8216 - u0_8215) * e_8218) / 26.0));
(void)({ const Value t3106 = c2_8192; ({ const Value t3107[] = {add(X_8196, Value((((d_8199 * W8_8201) * u_8219) * num(m3_8195)))), Value((num(y_8197) - (num(({ double t3109 = f210(u_8219, H6_8202, i_8189); add(Value(t3109), ({ const Value t3108[] = {Value(u_8219)}; call(up6_8217, undefined, t3108, uint32_t(1)); })); })) * num(m3_8195))))}; invoke(t3106, NM(147), SITE(2016), t3107, uint32_t(2)); }); });
}
} }
return undefined;
}
// trend 16955
Value w272(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_8797 = c.fn->held_()[0]; const Value Ha_8731 = c.fn->held_()[1]; const double a2_8799 = num(c.fn->held_()[2]); const Value Hb_8732 = c.fn->held_()[3]; const Value L2_8730 = c.fn->held_()[4]; const double b_8800 = num(c.fn->held_()[5]);  Value x2_8802 = c[0]; 
return ({ Value t4488 = add(V3_8797, Value(({ double t4485 = (num(Ha_8731) - num(V3_8797)); (t4485 * (1.0 - num(({ const Value t4484[] = {x2_8802, Value(0.0), Value(a2_8799)}; call(G.ease_28, undefined, t4484, uint32_t(3)); })))); }))); add(t4488, Value(({ double t4487 = (num(Hb_8732) - num(V3_8797)); (t4487 * (1.0 - num(({ const Value t4486[] = {Value((num(L2_8730) - num(x2_8802))), Value(0.0), Value(b_8800)}; call(G.ease_28, undefined, t4486, uint32_t(3)); })))); }))); });
}
// function 17178
Value w304(const Call& c) { (void)c;   const Value was_8776 = c.fn->held_()[0];  Value q2_8960 = c[0]; 
return Value(!truthy(({ const Value t4644 = was_8776; ({ const Value t4645[] = {element(q2_8960, 0.0)}; invoke(t4644, NM(249), SITE(2915), t4645, uint32_t(1)); }); })));
}
// function 17252
Value w313(const Call& c) { (void)c;     Value i_8987 = c[0]; 
return Value(equal(get(i_8987, NM(9), SITE(2925)), TX(45)));
}
// even 16908
Value f342(Value q2_9092, Box* REG_8661) { 
return ({ const Value t4800 = f325(q2_9092, TX(40), REG_8661); truthy(t4800) ? t4800 : f325(q2_9092, TX(191), REG_8661); });
}
// sea 16909
Value f343(Value q2_9093, Box* REG_8661) { 
return f325(q2_9093, TX(192), REG_8661);
}
// lanes2 17391
Value f381(Value s2_9199, Value across2_8705, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* land_8660, Box* REG_8661) { 
return get(f374(s2_9199, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661), NM(485), SITE(3206));
}
Value w381(const Call& c) { (void)c; const Value across2_8705 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f381(c[0], across2_8705, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661)); }
// function 17407
Value w387(const Call& c) { (void)c;     Value R3_9216 = c[0]; 
return ({ const Value t4990 = get(R3_9216, NM(486), SITE(3220)); truthy(t4990) ? t4990 : Value(0.0); });
}
// manners 19007
Value f460(Value land_9747) { Globals& G = *now_; 
Value T4_9748 = get(land_9747, NM(560), SITE(4124)); Value D9_9749 = ({ const Value t6140 = ({ Value t6139 = G.PLACES2_639; element(t6139, get(T4_9748, NM(561), SITE(4125))); }); truthy(t6140) ? t6140 : get(G.PLACES2_639, NM(516), SITE(4126)); }); Value out8_9750 = ({ Obj* t6141 = object(2); copyInto(t6141, D9_9749); copyInto(t6141, T4_9748); Value{t6141}; });
for (Walk t6142(listed({TX(300), TX(301), TX(302), TX(303), TX(304), TX(305)})); t6142.next();) { Value k_9751 = t6142.now();
if (truthy(({ const Value t6143 = element(D9_9749, k_9751); !truthy(t6143) ? t6143 : Value(!equal(element(T4_9748, k_9751), null)); }))) {
(void)({ const Value t6145 = ({ Obj* t6144 = object(2); copyInto(t6144, element(D9_9749, k_9751)); copyInto(t6144, element(T4_9748, k_9751)); Value{t6144}; }); put(out8_9750, k_9751, t6145); t6145; });
}
}
if (truthy(({ const Value t6146 = get(out8_9750, NM(562), SITE(4127)); !truthy(t6146) ? t6146 : get(out8_9750, NM(563), SITE(4128)); }))) {
{
Value C4_9752 = get(out8_9750, NM(563), SITE(4129)); Value mix39_9753 = Value(object());
for (Keys t6147(get(out8_9750, NM(562), SITE(4130))); t6147.next();) { Value k_9754 = t6147.now();
{
Value l_9755 = ({ const Value t6148 = element(get(out8_9750, NM(562), SITE(4131)), k_9754); ({ const Value t6149[] = {Value(function(w461, "", 1, {}, 2))}; invoke(t6148, NM(4), SITE(4132), t6149, uint32_t(1)); }); }); Value all6_9756 = ({ const Value t6150 = l_9755; ({ const Value t6151[] = {Value(function(w462, "", 2, {}, 2)), Value(0.0)}; invoke(t6150, NM(478), SITE(4133), t6151, uint32_t(2)); }); }); Value q2_9757 = (equal(k_9754, TX(168)) ? get(C4_9752, NM(396), SITE(4134)) : (equal(k_9754, TX(40)) ? Value((num(get(C4_9752, NM(14), SITE(4135))) * 0.5)) : get(C4_9752, NM(14), SITE(4136))));
(void)({ const Value t6154 = ({ Arr* t6152 = array(2); spread(t6152, l_9755); t6152->push(listed({TX(306), Value(({ double t6153 = (num(all6_9756) * num(q2_9757)); (t6153 / (1.0 - num(q2_9757))); })), Value((equal(k_9754, TX(168)) ? 0.82 : 0.93))})); Value{t6152}; }); put(mix39_9753, k_9754, t6154); t6154; });
}
}
(void)({ const Value t6155 = mix39_9753; set(out8_9750, NM(562), t6155, SITE(4137)); t6155; });
}
}
if (!truthy(get(land_9747, NM(450), SITE(4138)))) {
{
(void)({ const Value t6157 = ({ const Value t6156 = get(T4_9748, NM(564), SITE(4139)); truthy(t6156) ? t6156 : null; }); set(out8_9750, NM(564), t6157, SITE(4140)); t6157; });
(void)({ const Value t6158 = null; set(out8_9750, NM(565), t6158, SITE(4141)); t6158; });
}
}
return out8_9750;
}
// phone 22926
Value w534(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7407 = (num(x_10205) - 0.02); double t7408 = (num(y_10206) - 0.01); f515(Value(t7407), Value(t7408), 0.045, 0.1, ({ const Value t7406[] = {TX(349)}; call(tint4_10197, undefined, t7406, uint32_t(1)); }), undefined, area5_10200); });
}
// balloon 23016
Value w562(const Call& c) { Globals& G = *now_; (void)c;   const Value time_10204 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value tint4_10197 = c.fn->held_()[5]; const Value line8_10198 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
double b_10243 = (0.08 * num(({ const Value t7501[] = {Value((num(time_10204) * 1.6))}; call(G.sin2_708, undefined, t7501, uint32_t(1)); })));
(void)f516(listed({listed({x_10205, y_10206}), listed({add(add(x_10205, Value(0.05)), Value(b_10243)), add(y_10206, Value(0.8))})}), 0.008, undefined, line8_10198, c2_10194, w_10195);
(void)({ const Value t7502 = c2_10194; invoke(t7502, NM(141), SITE(5041), nullptr, uint32_t(0)); });
(void)({ const Value t7503 = c2_10194; ({ const Value t7504[] = {add(add(x_10205, Value(0.06)), Value((b_10243 * 1.3))), add(y_10206, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_707)}; invoke(t7503, NM(142), SITE(5042), t7504, uint32_t(7)); }); });
(void)({ const Value t7505 = it_10207; set(c2_10194, NM(49), t7505, SITE(5043)); t7505; });
(void)({ const Value t7506 = c2_10194; invoke(t7506, NM(143), SITE(5044), nullptr, uint32_t(0)); });
(void)({ Value t7508 = listed({listed({add(x_10205, Value(b_10243)), add(y_10206, Value(1.12))}), listed({add(add(x_10205, Value(0.02)), Value(b_10243)), add(y_10206, Value(1.16))})}); f516(t7508, 0.02, ({ const Value t7507[] = {TX(375)}; call(tint4_10197, undefined, t7507, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// spraygun 23118
Value w587(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ Value t7630 = listed({listed({Value((num(x_10205) - 0.02)), Value((num(y_10206) - 0.09))}), listed({add(x_10205, Value(0.015)), add(y_10206, Value(0.015))})}); f516(t7630, 0.034, ({ const Value t7629[] = {TX(386)}; call(tint4_10197, undefined, t7629, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ double t7632 = (num(x_10205) - 0.035); Value t7633 = add(y_10206, Value(0.005)); f515(Value(t7632), t7633, 0.125, 0.034, ({ const Value t7631[] = {TX(384)}; call(tint4_10197, undefined, t7631, uint32_t(1)); }), undefined, area5_10200); });
(void)({ Value t7635 = listed({listed({add(x_10205, Value(0.09)), add(y_10206, Value(0.022))}), listed({add(x_10205, Value(0.115)), add(y_10206, Value(0.022))})}); f516(t7635, 0.046, ({ const Value t7634[] = {TX(407)}; call(tint4_10197, undefined, t7634, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7637 = listed({listed({add(x_10205, Value(0.045)), add(y_10206, Value(0.035))}), listed({add(x_10205, Value(0.045)), add(y_10206, Value(0.06))})}); f516(t7637, 0.022, ({ const Value t7636[] = {TX(386)}; call(tint4_10197, undefined, t7636, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7638[] = {listed({listed({add(x_10205, Value(0.02)), add(y_10206, Value(0.058))}), listed({add(x_10205, Value(0.07)), add(y_10206, Value(0.058))}), listed({add(x_10205, Value(0.095)), add(y_10206, Value(0.1))}), listed({add(x_10205, Value(0.095)), add(y_10206, Value(0.17))}), listed({Value((num(x_10205) - 0.005)), add(y_10206, Value(0.17))}), listed({Value((num(x_10205) - 0.005)), add(y_10206, Value(0.1))})}), it_10207}; call(area5_10200, undefined, t7638, uint32_t(2)); });
(void)({ double t7640 = (num(x_10205) - 0.01); Value t7641 = add(y_10206, Value(0.165)); f515(Value(t7640), t7641, 0.11, 0.016, ({ const Value t7639[] = {TX(65)}; call(tint4_10197, undefined, t7639, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// function 23957
Value w635(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_10285 = c.fn->held_()[1];   
(void)({ const Value t8677 = c2_10279->v; ({ const Value t8678[] = {get(q2_10285, NM(777), SITE(5613))}; invoke(t8677, NM(145), SITE(5614), t8678, uint32_t(1)); }); });
if (truthy(get(q2_10285, NM(16), SITE(5615)))) {
{
(void)f634(q2_10285, c2_10279);
(void)({ const Value t8679 = c2_10279->v; invoke(t8679, NM(145), SITE(5616), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24647
Value w654(const Call& c) { (void)c;     Value p_10733 = c[0]; 
return Value((less(p_10733, Value(0.5), 0) ? (1.0 - (num(p_10733) * 4.0)) : ((-3.0) + (num(p_10733) * 4.0))));
}
// kit 25136
Value f662(Value c2_10818_p, Value x_10819, Value y_10820, Value m0_10821, Value o_10822) { Globals& G = *now_; Box* c2_10818 = box(c2_10818_p); 
double m3_10823 = (num(m0_10821) * num(({ const Value t10054 = get(o_10822, NM(117), SITE(6473)); truthy(t10054) ? t10054 : Value(1.0); }))); Value id_10824 = ({ const Value t10055[] = {o_10822}; call(G.seedOf_768, undefined, t10055, uint32_t(1)); }); Value T4_10825 = ({ const Value t10057 = get(o_10822, NM(105), SITE(6474)); !t10057.none() ? t10057 : Value((num(({ const Value t10056 = get(o_10822, NM(731), SITE(6475)); truthy(t10056) ? t10056 : Value(0.0); })) / 1.4)); }); Value base9_10826 = get(o_10822, NM(143), SITE(6476)); Value paint4_10827 = ({ const Value t10059 = ({ const Value t10058 = get(o_10822, NM(237), SITE(6477)); truthy(t10058) ? t10058 : get(o_10822, NM(263), SITE(6478)); }); truthy(t10059) ? t10059 : Value(function(w663, "", 1, {base9_10826}, 2)); }); Value al_10828 = get(c2_10818->v, NM(163), SITE(6479)); double lw_10829 = (num(({ const Value t10060 = get(o_10822, NM(30), SITE(6480)); truthy(t10060) ? t10060 : Value(0.8); })) / m3_10823); bool near13_10830 = (m3_10823 > 38.0); bool fine_10831 = (m3_10823 > 13.0); double edge5_10832 = (0.72 * num(({ const Value t10061[] = {Value(1.0), Value(((m3_10823 - 11.0) / 9.0))}; call(G.min4_783, undefined, t10061, uint32_t(2)); }))); bool close3_10833 = (m3_10823 > 75.0); Value calm2_10834 = ({ const Value t10064 = ({ const Value t10062 = get(o_10822, NM(737), SITE(6481)); truthy(t10062) ? t10062 : Value(!fine_10831); }); truthy(t10064) ? t10064 : Value(({ Value t10063 = get(o_10822, NM(93), SITE(6482)); !equal(t10063, ({ 0.0; undefined; })); })); });
(void)({ const Value t10065 = c2_10818->v; invoke(t10065, NM(54), SITE(6483), nullptr, uint32_t(0)); });
(void)({ const Value t10066 = c2_10818->v; ({ const Value t10067[] = {x_10819, y_10820}; invoke(t10066, NM(165), SITE(6484), t10067, uint32_t(2)); }); });
if (truthy(get(o_10822, NM(152), SITE(6485)))) {
(void)({ const Value t10068 = c2_10818->v; ({ const Value t10069[] = {Value((-num(get(o_10822, NM(152), SITE(6486)))))}; invoke(t10068, NM(531), SITE(6487), t10069, uint32_t(1)); }); });
}
(void)({ const Value t10070 = c2_10818->v; ({ const Value t10071[] = {Value((num(({ const Value t10072 = get(o_10822, NM(96), SITE(6488)); truthy(t10072) ? t10072 : Value(1.0); })) * m3_10823)), Value((-m3_10823))}; invoke(t10070, NM(137), SITE(6489), t10071, uint32_t(2)); }); });
(void)({ Value t10075 = c2_10818->v; ({ const Value t10074 = ({ const Value t10073 = TX(72); set(c2_10818->v, NM(139), t10073, SITE(6490)); t10073; }); set(t10075, NM(138), t10074, SITE(6491)); t10074; }); });
return made(SHAPE(82), {Value(function(w664, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_10818), 0)}, 0)), Value(edge5_10832), Value(m3_10823), id_10824, T4_10825, base9_10826, paint4_10827, al_10828, Value(lw_10829), Value(near13_10830), Value(fine_10831), Value(close3_10833), calm2_10834, ({ const Value t10076[] = {base9_10826, TX(445), Value(0.34)}; call(G.blend2_742, undefined, t10076, uint32_t(3)); }), ({ const Value t10077[] = {base9_10826, TX(434), Value(0.7)}; call(G.blend2_742, undefined, t10077, uint32_t(3)); }), ({ const Value t10078[] = {base9_10826, TX(435), Value(0.5)}; call(G.blend2_742, undefined, t10078, uint32_t(3)); }), ({ const Value t10079 = get(o_10822, NM(204), SITE(6492)); truthy(t10079) ? t10079 : TX(555); }), Value(less(({ const Value t10080 = get(o_10822, NM(117), SITE(6493)); truthy(t10080) ? t10080 : Value(1.0); }), Value(0.75), 0)), Value((near13_10830 && (Jmod(({ double t10081 = (num(T4_10825) * 0.29); (t10081 + (num(id_10824) * 0.173)); }), 1.0) < 0.034))), ({ const Value t10082[] = {({ const Value t10083 = get(o_10822, NM(738), SITE(6494)); truthy(t10083) ? t10083 : Value(0.0); })}; call(G.clamp_25, undefined, t10082, uint32_t(1)); }), Value(function(w665, "ring", 0, {Value(fine_10831), al_10828, Value(edge5_10832), Value(reinterpret_cast<uint64_t>(c2_10818), 0), o_10822, Value(lw_10829)}, 0)), Value(function(w666, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_10818), 0)}, 0)), Value(function(w667, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_10818), 0), Value(m3_10823)}, 0)), Value(function(w668, "veil", 1, {Value(fine_10831), Value(reinterpret_cast<uint64_t>(c2_10818), 0)}, 0)), Value(function(w669, "eye", 4, {Value(m3_10823), Value(reinterpret_cast<uint64_t>(c2_10818), 0), Value(close3_10833)}, 0))});
}
// mirrorRow 26313
double f707(Value w_11221, Value l_11222, Value X_11223, Value z_11224, Value moon3_11225) { Globals& G = *now_; 
Value B12_11226 = ({ const Value t11358 = w_11221; ({ const Value t11359[] = {X_11223}; invoke(t11358, NM(379), SITE(7275), t11359, uint32_t(1)); }); }); double z1_11227 = Jmax(53.0, num(z_11224)); double r_11228 = Jmin((z1_11227 * 0.5), 2600.0); Value base9_11229 = ((z1_11227 < 100.0) ? ({ const Value t11360 = w_11221; ({ const Value t11361[] = {X_11223}; invoke(t11360, NM(344), SITE(7276), t11361, uint32_t(1)); }); }) : Value((num(({ Value t11369 = ({ Value t11366 = ({ const Value t11362 = w_11221; ({ const Value t11363[] = {Value((num(X_11223) - r_11228))}; invoke(t11362, NM(344), SITE(7277), t11363, uint32_t(1)); }); }); add(t11366, ({ const Value t11364 = w_11221; ({ const Value t11365[] = {add(X_11223, Value(r_11228))}; invoke(t11364, NM(344), SITE(7278), t11365, uint32_t(1)); }); })); }); add(t11369, Value((2.0 * num(({ const Value t11367 = w_11221; ({ const Value t11368[] = {X_11223}; invoke(t11367, NM(344), SITE(7279), t11368, uint32_t(1)); }); }))))); })) / 4.0))); double k_11230 = ((z1_11227 > 100.0) ? 706.0 : 711.0); Value X2_11231 = (truthy(moon3_11225) ? X_11223 : add(X_11223, Value(40000.0)));
Value h4_11232 = ({ const Value t11370 = l_11222; ({ const Value t11371[] = {element(B12_11226, 0.0), X2_11231, Value(z1_11227), base9_11229, Value(k_11230)}; invoke(t11370, NM(831), SITE(7280), t11371, uint32_t(5)); }); });
if (less(element(B12_11226, 2.0), Value(0.002), 1)) {
(void)(h4_11232 = ({ const Value t11372[] = {h4_11232, ({ const Value t11373 = l_11222; ({ const Value t11374[] = {element(B12_11226, 1.0), X2_11231, Value(z1_11227), base9_11229, Value(k_11230)}; invoke(t11373, NM(831), SITE(7281), t11374, uint32_t(5)); }); }), element(B12_11226, 2.0)}; call(G.mix_26, undefined, t11372, uint32_t(3)); }));
}
Value R3_11233 = ({ Value t11375 = get(l_11222, NM(351), SITE(7282)); element(t11375, element(B12_11226, 0.0)); }); Value Q_11234 = ({ Value t11376 = get(l_11222, NM(351), SITE(7283)); element(t11376, element(B12_11226, 1.0)); });
if (truthy(({ const Value t11377 = get(R3_11233, NM(439), SITE(7284)); truthy(t11377) ? t11377 : get(Q_11234, NM(439), SITE(7285)); }))) {
(void)(h4_11232 = Value(Jmax(num(h4_11232), (1.5 + (z1_11227 * 0.012)))));
}
return ({ double t11383 = ({ Value t11380 = h4_11232; Jmin(num(t11380), num(add(add(({ const Value t11378 = w_11221; ({ const Value t11379[] = {X_11223}; invoke(t11378, NM(344), SITE(7286), t11379, uint32_t(1)); }); }), Value(5.0)), Value(((z1_11227 - 45.0) * 0.85))))); }); (t11383 - num(({ const Value t11381 = l_11222; ({ const Value t11382[] = {X_11223, Value(z1_11227), Value(1.0)}; invoke(t11381, NM(278), SITE(7287), t11382, uint32_t(3)); }); }))); });
}
// near13 26814
bool f720(Value v_11348, double r_11349, Value p_11337) { Globals& G = *now_; 
return less(({ const Value t11644[] = {Value((num(v_11348) - num(get(p_11337, NM(842), SITE(7470)))))}; call(G.abs5_904, undefined, t11644, uint32_t(1)); }), Value(r_11349), 0);
}
// function 28225
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value r_11839 = c.fn->held_()[0]; const Value look7_11837 = c.fn->held_()[1]; const Value kinds4_11844 = c.fn->held_()[2]; const Value K_11825 = c.fn->held_()[3]; const Value i_11826 = c.fn->held_()[4]; const Value box10_11835 = c.fn->held_()[5]; const Value out8_11836 = c.fn->held_()[6]; const Value c2_11827 = c.fn->held_()[7]; const Value ink_11834 = c.fn->held_()[8];  Value x_11897 = c[0]; Value q2_11898 = c[1]; 
if (({ Value t12932 = f806(add(Value(50.0), q2_11898), i_11826); less(t12932, ({ const Value t12931 = get(look7_11837, NM(875), SITE(8295)); truthy(t12931) ? t12931 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12934 = listOf(element(kinds4_11844, double(i32(({ Value t12933 = f806(add(Value(60.0), q2_11898), i_11826); (num(t12933) * num(lengthOf(kinds4_11844, SITE(8296)))); })) | i32(0.0)))); Value name_11899 = element(t12934, 0.0); Value lo_11900 = element(t12934, 1.0); Value hi_11901 = element(t12934, 2.0); Value h4_11902 = ({ const Value t12935[] = {({ const Value t12936[] = {lo_11900, hi_11901, f806(add(Value(70.0), q2_11898), i_11826)}; call(G.mix_26, undefined, t12936, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_25, undefined, t12935, uint32_t(3)); }); Value X_11903 = add(x_11897, Value((1.6 * (num(f806(add(Value(80.0), q2_11898), i_11826)) - 0.5)))); double z_11904 = (27.2 - (1.2 * num(f806(add(Value(90.0), q2_11898), i_11826))));
double e_11905 = (num(h4_11902) * num(({ const Value t12937[] = {get(K_11825, NM(247), SITE(8297)), name_11899}; call(G.reach2_957, undefined, t12937, uint32_t(2)); })));
(void)({ Value t12938 = add(TX(250), q2_11898); double t12939 = (num(X_11903) - e_11905); Value t12940 = add(X_11903, Value(e_11905)); double t12941 = (num(h4_11902) * 1.25); f809(t12938, Value(z_11904), t12939, t12940, t12941, Value(function(w831, "", 2, {name_11899, X_11903, h4_11902, q2_11898, i_11826}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
return undefined;
}
// tree 28248
Value f832(Value K_11908, Value B12_11909, Value name_11910, Value x_11911, Value h4_11912, Value n3_11913) { Globals& G = *now_; 
const Value t12943 = K_11908; needObject(t12943); Value c2_11914 = get(t12943, NM(110), SITE(8299)); Value css11_11915 = get(t12943, NM(198), SITE(8300)); Value mixc14_11916 = get(t12943, NM(199), SITE(8301)); Value L2_11917 = get(t12943, NM(154), SITE(8302)); Value land_11918 = get(t12943, NM(63), SITE(8303)); double T4_11919 = (num(h4_11912) * num(get(B12_11909, NM(200), SITE(8304)))); Value l_11920 = ({ const Value t12946 = ({ const bool t12945 = (T4_11919 > 40.0); !t12945 ? Value(t12945) : ({ Value t12944 = get(K_11908, NM(247), SITE(8305)); element(t12944, add(name_11910, TX(91))); }); }); truthy(t12946) ? t12946 : element(get(K_11908, NM(247), SITE(8306)), name_11910); }); Value g_11921 = element(l_11920, Jmod(num(n3_11913), num(lengthOf(l_11920, SITE(8307))))); Value X_11922 = ({ const Value t12947 = B12_11909; ({ const Value t12948[] = {x_11911}; invoke(t12947, NM(90), SITE(8308), t12948, uint32_t(1)); }); }); Value Y_11923 = ({ const Value t12949 = B12_11909; ({ const Value t12950[] = {Value(0.0), x_11911}; invoke(t12949, NM(207), SITE(8309), t12950, uint32_t(2)); }); }); Value gold_11924 = ({ Value t12952; t12952 = ({ const Value t12953 = get(land_11918, NM(876), SITE(8310)); if (t12953.none()) goto L12951; element(t12953, name_11910); }); L12951: t12952; }); Value stem2_11927 = ({ const Value t12961 = ({ const Value t12960 = ({ Value t12955; t12955 = ({ const Value t12956 = get(get(get(K_11908, NM(101), SITE(8311)), NM(63), SITE(8312)), NM(877), SITE(8313)); if (t12956.none()) goto L12954; element(t12956, name_11910); }); L12954: t12955; }); truthy(t12960) ? t12960 : ({ Value t12958; t12958 = ({ const Value t12959 = get(get(get(K_11908, NM(101), SITE(8314)), NM(63), SITE(8315)), NM(878), SITE(8316)); if (t12959.none()) goto L12957; element(t12959, name_11910); }); L12957: t12958; }); }); truthy(t12961) ? t12961 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12962 = gold_11924; !truthy(t12962) ? t12962 : Value(less(get(K_11908, NM(248), SITE(8317)), Value(0.5), 1)); }))) {
{
Value wood4_11939 = f834(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_11915, L2_11917, mixc14_11916); Value q2_11940 = ({ Value t12963 = get(get(K_11908, NM(247), SITE(8318)), NM(248), SITE(8319)); element(t12963, Jmod(num(n3_11913), num(lengthOf(get(get(K_11908, NM(247), SITE(8320)), NM(248), SITE(8321)), SITE(8322))))); });
for (Walk t12964(listed({Value(0.0), Value(1.0)})); t12964.next();) { Value pass2_11941 = t12964.now();
{
(void)({ const Value t12965 = c2_11914; invoke(t12965, NM(141), SITE(8323), nullptr, uint32_t(0)); });
for (Walk t12966(q2_11940); t12966.next();) { const Value t12967 = listOf(t12966.now()); Value a2_11942 = element(t12967, 0.0); Value b_11943 = element(t12967, 1.0); Value e_11944 = element(t12967, 2.0); Value f3_11945 = element(t12967, 3.0); Value deep4_11946 = element(t12967, 4.0);
{
if (!equal(Value((less(deep4_11946, Value(2.0), 1) ? 0.0 : 1.0)), pass2_11941)) {
continue;
}
(void)({ const Value t12968 = c2_11914; ({ const Value t12969[] = {add(X_11922, Value((num(a2_11942) * T4_11919))), Value((num(Y_11923) - (num(b_11943) * T4_11919)))}; invoke(t12968, NM(148), SITE(8324), t12969, uint32_t(2)); }); });
(void)({ const Value t12970 = c2_11914; ({ const Value t12971[] = {add(X_11922, Value((num(e_11944) * T4_11919))), Value((num(Y_11923) - (num(f3_11945) * T4_11919)))}; invoke(t12970, NM(147), SITE(8325), t12971, uint32_t(2)); }); });
}
}
(void)({ const Value t12972 = TX(72); set(c2_11914, NM(139), t12972, SITE(8326)); t12972; });
(void)({ const Value t12973 = wood4_11939; set(c2_11914, NM(140), t12973, SITE(8327)); t12973; });
(void)({ const Value t12976 = (truthy(pass2_11941) ? ({ const Value t12974[] = {Value((T4_11919 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_25, undefined, t12974, uint32_t(3)); }) : ({ const Value t12975[] = {Value((T4_11919 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_25, undefined, t12975, uint32_t(3)); })); set(c2_11914, NM(144), t12976, SITE(8328)); t12976; });
(void)({ const Value t12977 = c2_11914; invoke(t12977, NM(145), SITE(8329), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12978 = c2_11914; invoke(t12978, NM(141), SITE(8330), nullptr, uint32_t(0)); });
(void)({ const Value t12979 = q2_11940; ({ const Value t12980[] = {Value(function(w835, "", 2, {c2_11914, X_11922, Value(T4_11919), Y_11923}, 2))}; invoke(t12979, NM(12), SITE(8331), t12980, uint32_t(1)); }); });
(void)({ const Value t12982 = ({ const Value t12981[] = {Value((T4_11919 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t12981, uint32_t(3)); }); set(c2_11914, NM(144), t12982, SITE(8332)); t12982; });
(void)({ const Value t12983 = c2_11914; invoke(t12983, NM(145), SITE(8333), nullptr, uint32_t(0)); });
(void)({ const Value t12984 = TX(656); set(c2_11914, NM(139), t12984, SITE(8334)); t12984; });
return undefined;
}
}
Value leaf4_11928 = ({ const Value t12986 = ({ const Value t12985 = element(get(land_11918, NM(830), SITE(8335)), name_11910); truthy(t12985) ? t12985 : get(get(land_11918, NM(830), SITE(8336)), NM(40), SITE(8337)); }); truthy(t12986) ? t12986 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_11924)) {
(void)(leaf4_11928 = ({ const Value t12987[] = {leaf4_11928, gold_11924, Value((0.5 * num(get(K_11908, NM(252), SITE(8338)))))}; call(mixc14_11916, undefined, t12987, uint32_t(3)); }));
}
Value paint4_11929 = f833(({ const Value t12988 = K_11908; ({ const Value t12989[] = {({ const Value t12990 = L2_11917; ({ const Value t12991[] = {leaf4_11928}; invoke(t12990, NM(237), SITE(8339), t12991, uint32_t(1)); }); }), Value(0.45)}; invoke(t12988, NM(253), SITE(8340), t12989, uint32_t(2)); }); }), mixc14_11916, L2_11917);
(void)f836(listed({g_11921}), paint4_11929, MISSING, c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915);
if (truthy(({ const bool t12992 = less(get(K_11908, NM(307), SITE(8341)), Value(0.2), 1); !t12992 ? Value(t12992) : get(g_11921, NM(209), SITE(8342)); }))) {
(void)({ Value t12995 = get(g_11921, NM(209), SITE(8343)); Value t12996 = ({ const Value t12993[] = {get(L2_11917, NM(63), SITE(8344)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12994 = (0.2 + (0.16 * num(get(L2_11917, NM(299), SITE(8345))))); (t12994 + (0.64 * num(get(L2_11917, NM(231), SITE(8346))))); }))}; call(mixc14_11916, undefined, t12993, uint32_t(3)); }); f836(t12995, t12996, (0.85 * num(get(K_11908, NM(307), SITE(8347)))), c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915); });
}
(void)({ Value t13003 = ({ const Value t13000 = get(g_11921, NM(596), SITE(8348)); truthy(t13000) ? t13000 : (truthy(get(g_11921, NM(195), SITE(8350))) ? listed({get(g_11921, NM(195), SITE(8349))}) : (less(({ const Value t12999[] = {g_11921}; call(G.low2_955, undefined, t12999, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t12997[] = {g_11921}; call(G.low2_955, undefined, t12997, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t12998[] = {g_11921}; call(G.low2_955, undefined, t12998, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f836(t13003, f833(({ const Value t13001 = L2_11917; ({ const Value t13002[] = {stem2_11927}; invoke(t13001, NM(237), SITE(8351), t13002, uint32_t(1)); }); }), mixc14_11916, L2_11917), MISSING, c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915); });
(void)({ const Value t13004 = c2_11914; invoke(t13004, NM(141), SITE(8352), nullptr, uint32_t(0)); });
(void)({ const Value t13005 = K_11908; ({ const Value t13006[] = {c2_11914, g_11921, X_11922, Y_11923, Value(T4_11919)}; invoke(t13005, NM(250), SITE(8353), t13006, uint32_t(5)); }); });
(void)({ const Value t13007 = get(K_11908, NM(205), SITE(8354)); set(c2_11914, NM(140), t13007, SITE(8355)); t13007; });
(void)({ const double t13008 = 0.7; set(c2_11914, NM(144), Value(t13008), SITE(8356)); t13008; });
(void)({ const Value t13009 = c2_11914; invoke(t13009, NM(54), SITE(8357), nullptr, uint32_t(0)); });
(void)({ const Value t13010 = c2_11914; const Value t13012 = get(t13010, NM(163), SITE(8358)); const double t13013 = (num(t13012) * 0.35); set(t13010, NM(163), Value(t13013), SITE(8359)); t13013; });
(void)({ const Value t13014 = c2_11914; invoke(t13014, NM(145), SITE(8360), nullptr, uint32_t(0)); });
(void)({ const Value t13015 = c2_11914; invoke(t13015, NM(61), SITE(8361), nullptr, uint32_t(0)); });
Value w_11931 = ({ const Value t13016[] = {name_11910, g_11921}; call(G.workOf_272, undefined, t13016, uint32_t(2)); });
if (!truthy(w_11931)) {
return undefined;
}
double day17_11932 = (0.28 + (0.72 * num(get(L2_11917, NM(231), SITE(8362))))); double k_11933 = (less(get(L2_11917, NM(91), SITE(8363)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_11934 = ({ const Value t13017[] = {Value((0.45 + (0.55 * ({ Value t13019 = get(L2_11917, NM(230), SITE(8364)); Jmax(num(t13019), ({ const double t13018 = (0.7 * num(get(L2_11917, NM(254), SITE(8365)))); truthy(t13018) ? t13018 : 0.0; })); }))))}; call(G.clamp_25, undefined, t13017, uint32_t(1)); }); Value BLACK22_11935 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_11936 = ({ const Value t13020[] = {paint4_11929, ({ const Value t13021[] = {({ const Value t13022 = L2_11917; ({ const Value t13023[] = {leaf4_11928}; invoke(t13022, NM(190), SITE(8366), t13023, uint32_t(1)); }); }), get(L2_11917, NM(215), SITE(8367)), Value(0.22)}; call(mixc14_11916, undefined, t13021, uint32_t(3)); }), Value(0.62)}; call(mixc14_11916, undefined, t13020, uint32_t(3)); });
(void)f836(get(w_11931, NM(192), SITE(8368)), paint4_11929, MISSING, c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915);
(void)({ Value t13025 = get(w_11931, NM(189), SITE(8369)); f836(t13025, ({ const Value t13024[] = {paint4_11929, BLACK22_11935, Value(0.36)}; call(mixc14_11916, undefined, t13024, uint32_t(3)); }), (0.6 * day17_11932), c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915); });
(void)({ Value t13026 = element(get(w_11931, NM(190), SITE(8370)), k_11933); f836(t13026, light4_11936, ((0.72 * day17_11932) * num(sun_11934)), c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915); });
(void)({ Value t13027 = element(get(w_11931, NM(191), SITE(8371)), k_11933); f836(t13027, light4_11936, ((0.8 * day17_11932) * num(sun_11934)), c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915); });
(void)({ Value t13029 = get(w_11931, NM(193), SITE(8372)); f836(t13029, ({ const Value t13028[] = {paint4_11929, BLACK22_11935, Value(0.72)}; call(mixc14_11916, undefined, t13028, uint32_t(3)); }), (0.6 * day17_11932), c2_11914, K_11908, X_11922, Y_11923, T4_11919, css11_11915); });
return undefined;
}
// dim10 28249
Value f834(Value q2_11938, Value css11_11915, Value L2_11917, Value mixc14_11916) { 
return ({ const Value t13031[] = {f833(({ const Value t13032 = L2_11917; ({ const Value t13033[] = {q2_11938}; invoke(t13032, NM(237), SITE(8375), t13033, uint32_t(1)); }); }), mixc14_11916, L2_11917)}; call(css11_11915, undefined, t13031, uint32_t(1)); });
}
// local 28627
Value f849(Value P14_12029) { Globals& G = *now_; 
Value E2_12030 = listed({TX(12), TX(19)}); Value EU_12031 = listed({TX(12)}); Value AL_12032 = listed({TX(19)}); Value NV3_12033 = listed({TX(11)}); Value FL_12034 = listed({TX(10)}); Value AS2_12035 = listed({TX(60)}); Value AF_12036 = listed({TX(41)}); Value JP_12037 = listed({TX(643)}); Value MO_12038 = listed({TX(43)});
(void)({ const Value t13219[] = {TX(658), Value(0.0), made(SHAPE(95), {E2_12030, TX(659), Value(4.6), Value(9.0)}), call(G.picnic_967, undefined, nullptr, uint32_t(0))}; call(P14_12029, undefined, t13219, uint32_t(4)); });
(void)({ const Value t13220[] = {TX(660), Value(0.0), made(SHAPE(96), {E2_12030, listed({TX(659), TX(52)}), Value(2.6)}), ({ const Value t13221[] = {listed({TX(16), TX(661), TX(662)}), listed({listed({TX(335), Value(2.0), Value(3.0), made(SHAPE(97), {TX(613), TX(663), Value((-30.0))})}), listed({TX(664), Value(8.0), Value(14.0), made(SHAPE(98), {TX(613)})}), listed({TX(665), Value(8.0), Value(14.0), made(SHAPE(98), {TX(666)})}), listed({TX(664), Value(6.0), Value(10.0), made(SHAPE(98), {TX(613)})})})}; call(G.steps_960, undefined, t13221, uint32_t(2)); })}; call(P14_12029, undefined, t13220, uint32_t(4)); });
(void)({ const Value t13222[] = {TX(667), Value(0.0), made(SHAPE(99), {listed({TX(12), TX(19), TX(11), TX(10), TX(60), TX(41), TX(643)}), TX(668), TX(17), Value(3.5), Value(10.0)}), ({ const Value t13223[] = {listed({TX(669), TX(662)}), listed({listed({TX(173), Value(3.0), Value(3.5), made(SHAPE(97), {TX(670), TX(671), Value((-22.0))})}), listed({TX(173), Value(3.0), Value(3.5), made(SHAPE(97), {TX(670), TX(671), Value((-22.0))})}), listed({TX(672), Value(2.0), Value(3.0)}), listed({TX(173), Value(3.0), Value(3.5), made(SHAPE(97), {TX(670), TX(671), Value((-22.0))})})})}; call(G.steps_960, undefined, t13223, uint32_t(2)); })}; call(P14_12029, undefined, t13222, uint32_t(4)); });
(void)({ const Value t13224[] = {TX(673), Value(0.0), made(SHAPE(100), {E2_12030, TX(52)}), ({ const Value t13225[] = {TX(674), listed({listed({TX(665), Value(10.0), Value(20.0), made(SHAPE(101), {TX(673), TX(675)})}), listed({TX(676), Value(1.5), Value(2.0)})}), made(SHAPE(102), {TX(677)})}; call(G.steps_960, undefined, t13225, uint32_t(3)); })}; call(P14_12029, undefined, t13224, uint32_t(4)); });
(void)({ const Value t13226[] = {TX(678), Value(0.0), made(SHAPE(103), {E2_12030, TX(52), TX(17)}), ({ const Value t13227[] = {listed({TX(679), TX(669), TX(662)}), listed({listed({TX(665), Value(9.0), Value(16.0), made(SHAPE(101), {TX(680), TX(681)})}), listed({TX(682), Value(1.5), Value(2.0), made(SHAPE(98), {TX(683)})}), listed({TX(664), Value(5.0), Value(8.0), made(SHAPE(98), {TX(684)})})}), made(SHAPE(102), {TX(677)})}; call(G.steps_960, undefined, t13227, uint32_t(3)); })}; call(P14_12029, undefined, t13226, uint32_t(4)); });
(void)({ const Value t13228[] = {TX(685), Value(1.0), made(SHAPE(96), {({ Arr* t13229 = array(2); spread(t13229, E2_12030); t13229->push(TX(10)); Value{t13229}; }), listed({TX(659), TX(668)}), Value(4.0)}), Value(function(w850, "", 1, {}, 0))}; call(P14_12029, undefined, t13228, uint32_t(4)); });
(void)({ const Value t13230[] = {TX(686), Value(1.0), made(SHAPE(96), {({ Arr* t13231 = array(2); spread(t13231, E2_12030); t13231->push(TX(41)); Value{t13231}; }), listed({TX(659), TX(668), TX(652)}), Value(4.0)}), Value(function(w851, "", 1, {}, 0))}; call(P14_12029, undefined, t13230, uint32_t(4)); });
(void)({ const Value t13232[] = {TX(687), Value(1.0), made(SHAPE(104), {({ Arr* t13233 = array(3); spread(t13233, E2_12030); t13233->push(TX(41)); t13233->push(TX(11)); Value{t13233}; }), listed({TX(668), TX(652)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w852, "", 1, {}, 0))}; call(P14_12029, undefined, t13232, uint32_t(4)); });
(void)({ const Value t13234[] = {TX(688), Value(0.0), made(SHAPE(105), {E2_12030, TX(52), TX(17), Value(true)}), Value(function(w860, "", 1, {}, 0))}; call(P14_12029, undefined, t13234, uint32_t(4)); });
(void)({ const Value t13235[] = {TX(307), Value(0.0), made(SHAPE(106), {E2_12030, TX(689), Value(1.0), TX(690)}), Value(function(w861, "", 1, {}, 0))}; call(P14_12029, undefined, t13235, uint32_t(4)); });
(void)({ const Value t13236[] = {TX(691), Value(0.0), made(SHAPE(107), {E2_12030, listed({TX(652), TX(659), TX(668)}), Value(1.0), Value(true)}), Value(function(w862, "", 1, {}, 0))}; call(P14_12029, undefined, t13236, uint32_t(4)); });
(void)({ const Value t13237[] = {TX(692), Value(0.0), made(SHAPE(95), {E2_12030, listed({TX(52), TX(659)}), Value(3.0), Value(14.0)}), Value(function(w867, "", 1, {}, 0))}; call(P14_12029, undefined, t13237, uint32_t(4)); });
(void)({ const Value t13238[] = {TX(693), Value(1.0), made(SHAPE(95), {EU_12031, TX(659), Value(4.0), Value(21.0)}), Value(function(w868, "", 1, {}, 0))}; call(P14_12029, undefined, t13238, uint32_t(4)); });
(void)({ const Value t13239[] = {TX(694), Value(0.0), made(SHAPE(96), {({ Arr* t13240 = array(3); spread(t13240, E2_12030); t13240->push(TX(11)); t13240->push(TX(10)); Value{t13240}; }), listed({TX(668), TX(52)}), Value(5.5)}), Value(function(w869, "", 1, {}, 0))}; call(P14_12029, undefined, t13239, uint32_t(4)); });
(void)({ const Value t13241[] = {TX(695), Value(1.0), made(SHAPE(96), {({ Arr* t13242 = array(2); spread(t13242, E2_12030); t13242->push(TX(41)); Value{t13242}; }), listed({TX(659), TX(652)}), Value(8.0)}), Value(function(w874, "", 1, {}, 0))}; call(P14_12029, undefined, t13241, uint32_t(4)); });
(void)({ const Value t13243[] = {TX(696), Value(0.0), made(SHAPE(108), {E2_12030, TX(668), Value(1.0), Value(true)}), ({ const Value t13244[] = {TX(674), listed({listed({TX(682), Value(6.0), Value(10.0), made(SHAPE(98), {TX(697)})}), listed({TX(698), Value(2.0), Value(4.0)}), listed({TX(682), Value(5.0), Value(8.0), made(SHAPE(98), {TX(697)})}), listed({TX(699), Value(1.5), Value(2.0), made(SHAPE(109), {TX(699)})})})}; call(G.steps_960, undefined, t13244, uint32_t(2)); })}; call(P14_12029, undefined, t13243, uint32_t(4)); });
(void)({ const Value t13245[] = {TX(700), Value(0.0), made(SHAPE(110), {E2_12030, TX(52), Value(5.0), Value(true), Value(3.4), Value(function(w877, "when", 1, {}, 2))}), ({ const Value t13246[] = {made(SHAPE(111), {made(SHAPE(112), {TX(701), TX(702), Value(1.0), listed({TX(701), TX(703)})}), TX(704), TX(613), TX(674)}), TX(664)}; call(G.stall_963, undefined, t13246, uint32_t(2)); })}; call(P14_12029, undefined, t13245, uint32_t(4)); });
(void)({ const Value t13247[] = {TX(705), Value(1.0), made(SHAPE(113), {({ Arr* t13248 = array(2); spread(t13248, E2_12030); t13248->push(TX(10)); Value{t13248}; }), TX(689), Value(1.0), Value(17.0), TX(690)}), Value(function(w878, "", 1, {}, 0))}; call(P14_12029, undefined, t13247, uint32_t(4)); });
(void)({ const Value t13249[] = {TX(706), Value(2.0), made(SHAPE(96), {E2_12030, listed({TX(659), TX(52)}), Value(4.0)}), ({ const Value t13250[] = {TX(707), made(SHAPE(114), {Value(0.8), TX(708)})}; call(G.oddPet_965, undefined, t13250, uint32_t(2)); })}; call(P14_12029, undefined, t13249, uint32_t(4)); });
(void)({ const Value t13251[] = {TX(709), Value(2.0), made(SHAPE(96), {E2_12030, TX(659), Value(4.0)}), ({ const Value t13252[] = {TX(710), made(SHAPE(115), {Value(0.6), TX(711), Value(1.0)})}; call(G.oddPet_965, undefined, t13252, uint32_t(2)); })}; call(P14_12029, undefined, t13251, uint32_t(4)); });
(void)({ const Value t13253[] = {TX(712), Value(1.0), made(SHAPE(116), {AL_12032, listed({TX(652), TX(659)}), Value(1.0)}), ({ const Value t13254[] = {TX(440), made(SHAPE(117), {Value(function(w884, "n", 1, {}, 2)), listed({TX(713), TX(714), TX(715)}), listed({TX(716), TX(440)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_961, undefined, t13254, uint32_t(2)); })}; call(P14_12029, undefined, t13253, uint32_t(4)); });
(void)({ const Value t13255[] = {TX(717), Value(1.0), made(SHAPE(118), {AL_12032, listed({TX(659), TX(668), TX(52)}), Value(4.0), Value(true)}), Value(function(w885, "", 1, {}, 0))}; call(P14_12029, undefined, t13255, uint32_t(4)); });
(void)({ const Value t13256[] = {TX(718), Value(0.0), made(SHAPE(96), {AL_12032, listed({TX(659), TX(668)}), Value(4.0)}), Value(function(w890, "", 1, {}, 0))}; call(P14_12029, undefined, t13256, uint32_t(4)); });
(void)({ const Value t13257[] = {TX(719), Value(0.0), made(SHAPE(119), {AL_12032, listed({TX(668), TX(52)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13258[] = {Value(function(w896, "", 1, {}, 2)), listed({listed({TX(720), Value(3.0), Value(3.5)}), listed({TX(664), Value(6.0), Value(9.0), made(SHAPE(98), {TX(613)})}), listed({TX(721), Value(2.0), Value(3.0), made(SHAPE(109), {TX(722)})})}), made(SHAPE(120), {TX(618), Value(0.0)})}; call(G.steps_960, undefined, t13258, uint32_t(3)); })}; call(P14_12029, undefined, t13257, uint32_t(4)); });
(void)({ const Value t13259[] = {TX(723), Value(2.0), made(SHAPE(96), {AL_12032, listed({TX(659), TX(652)}), Value(6.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12029, undefined, t13259, uint32_t(4)); });
(void)({ const Value t13260[] = {TX(724), Value(2.0), made(SHAPE(96), {AL_12032, listed({TX(659), TX(668)}), Value(3.0)}), ({ const Value t13261[] = {Value(function(w898, "", 1, {}, 2)), listed({listed({TX(725), Value(0.1), Value(0.2)}), listed({TX(726), Value(6.0), Value(9.0), made(SHAPE(121), {TX(727), Value((-14.0))})}), listed({TX(50), Value(3.0), Value(4.0)}), listed({TX(721), Value(2.0), Value(3.0), made(SHAPE(109), {TX(722)})})})}; call(G.steps_960, undefined, t13261, uint32_t(2)); })}; call(P14_12029, undefined, t13260, uint32_t(4)); });
(void)({ const Value t13262[] = {TX(728), Value(2.0), made(SHAPE(116), {AL_12032, listed({TX(668), TX(659)}), Value(1.0)}), ({ const Value t13263[] = {TX(468), made(SHAPE(122), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_961, undefined, t13263, uint32_t(2)); })}; call(P14_12029, undefined, t13262, uint32_t(4)); });
(void)({ const Value t13264[] = {TX(729), Value(1.0), made(SHAPE(123), {E2_12030, listed({TX(652), TX(659), TX(52)}), Value(1.0), Value(true), Value(true)}), Value(function(w899, "", 1, {}, 0))}; call(P14_12029, undefined, t13264, uint32_t(4)); });
(void)({ const Value t13265[] = {TX(730), Value(1.0), made(SHAPE(124), {E2_12030, listed({TX(659), TX(52)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13266[] = {TX(731), made(SHAPE(125), {Value(0.25), listed({TX(732)}), Value(4.0)})}; call(G.beastBy_961, undefined, t13266, uint32_t(2)); })}; call(P14_12029, undefined, t13265, uint32_t(4)); });
(void)({ const Value t13267[] = {TX(733), Value(1.0), made(SHAPE(126), {TX(734), E2_12030, listed({TX(52), TX(659)}), Value(6.0), Value(3.0)}), ({ const Value t13268[] = {made(SHAPE(127), {TX(16), made(SHAPE(128), {Value(2.0), TX(735), TX(736), ({ 0.0; undefined; })}), TX(733), TX(737), Value(false), TX(733), TX(738)})}; call(G.busker_964, undefined, t13268, uint32_t(1)); })}; call(P14_12029, undefined, t13267, uint32_t(4)); });
(void)({ const Value t13269[] = {TX(739), Value(1.0), made(SHAPE(126), {TX(734), NV3_12033, listed({TX(52), TX(659)}), Value(6.5), Value(5.0)}), ({ const Value t13270[] = {made(SHAPE(129), {made(SHAPE(130), {Value(9.0), TX(740), Value(1.0), TX(404), TX(741), TX(742)}), TX(743), TX(744), TX(745), TX(746), Value(1.0)})}; call(G.busker_964, undefined, t13270, uint32_t(1)); })}; call(P14_12029, undefined, t13269, uint32_t(4)); });
(void)({ const Value t13271[] = {TX(747), Value(2.0), made(SHAPE(126), {TX(734), NV3_12033, listed({TX(52), TX(659)}), Value(7.0), Value(5.0)}), Value(function(w900, "", 1, {}, 0))}; call(P14_12029, undefined, t13271, uint32_t(4)); });
(void)({ const Value t13272[] = {TX(748), Value(1.0), made(SHAPE(131), {TX(734), NV3_12033, listed({TX(52), TX(659)}), Value(4.5)}), ({ const Value t13273[] = {made(SHAPE(132), {TX(749), made(SHAPE(98), {({ 0.0; undefined; })}), TX(750), TX(751), Value(false), TX(748), Value(30.0), Value(60.0)})}; call(G.busker_964, undefined, t13273, uint32_t(1)); })}; call(P14_12029, undefined, t13272, uint32_t(4)); });
(void)({ const Value t13274[] = {TX(749), Value(0.0), made(SHAPE(96), {NV3_12033, listed({TX(52), TX(668)}), Value(2.4)}), ({ const Value t13275[] = {TX(749), listed({listed({TX(752), Value(4.0), Value(7.0)}), listed({TX(753), Value(8.0), Value(16.0), made(SHAPE(98), {TX(754)})}), listed({TX(755), Value(1.0), Value(1.5)}), listed({TX(672), Value(3.0), Value(5.0)}), listed({TX(756), Value(0.5), Value(0.8), made(SHAPE(133), {TX(757), Value((-30.0)), Value(0.3)})})})}; call(G.steps_960, undefined, t13275, uint32_t(2)); })}; call(P14_12029, undefined, t13274, uint32_t(4)); });
(void)({ const Value t13276[] = {TX(758), Value(1.0), made(SHAPE(96), {NV3_12033, listed({TX(659), TX(652), TX(668)}), Value(5.0)}), Value(function(w911, "", 1, {}, 0))}; call(P14_12029, undefined, t13276, uint32_t(4)); });
(void)({ const Value t13277[] = {TX(759), Value(2.0), made(SHAPE(96), {NV3_12033, TX(659), Value(6.0)}), Value(function(w912, "", 1, {}, 0))}; call(P14_12029, undefined, t13277, uint32_t(4)); });
(void)({ const Value t13278[] = {TX(760), Value(1.0), made(SHAPE(116), {NV3_12033, listed({TX(659), TX(652), TX(668)}), Value(1.0)}), ({ const Value t13279[] = {TX(761), made(SHAPE(134), {Value(function(w913, "n", 1, {}, 2)), listed({TX(762)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(763), TX(764)})})}; call(G.beastBy_961, undefined, t13279, uint32_t(2)); })}; call(P14_12029, undefined, t13278, uint32_t(4)); });
(void)({ const Value t13280[] = {TX(765), Value(1.0), made(SHAPE(116), {NV3_12033, listed({TX(652), TX(659)}), Value(1.0)}), ({ const Value t13281[] = {TX(766), made(SHAPE(135), {Value(1.6), Value(2.0), listed({TX(766)}), Value((-20.0))})}; call(G.beastBy_961, undefined, t13281, uint32_t(2)); })}; call(P14_12029, undefined, t13280, uint32_t(4)); });
(void)({ const Value t13282[] = {TX(767), Value(1.0), made(SHAPE(116), {NV3_12033, listed({TX(668), TX(659), TX(652)}), Value(1.0)}), ({ const Value t13283[] = {TX(767), made(SHAPE(136), {Value(3.4), Value(2.0)})}; call(G.beastBy_961, undefined, t13283, uint32_t(2)); })}; call(P14_12029, undefined, t13282, uint32_t(4)); });
(void)({ const Value t13284[] = {TX(768), Value(2.0), made(SHAPE(95), {NV3_12033, listed({TX(659), TX(668)}), Value(4.0), Value(16.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12029, undefined, t13284, uint32_t(4)); });
(void)({ const Value t13285[] = {TX(769), Value(0.0), made(SHAPE(137), {NV3_12033, listed({TX(668), TX(52)}), Value(function(w915, "when", 1, {}, 2))}), ({ const Value t13286[] = {TX(674), listed({listed({TX(770), Value(3.0), Value(5.0)}), listed({TX(682), Value(2.0), Value(3.0), made(SHAPE(98), {TX(771)})}), listed({TX(699), Value(1.5), Value(2.0), made(SHAPE(109), {TX(699)})}), listed({TX(676), Value(2.0), Value(3.0)})})}; call(G.steps_960, undefined, t13286, uint32_t(2)); })}; call(P14_12029, undefined, t13285, uint32_t(4)); });
(void)({ const Value t13287[] = {TX(772), Value(0.0), made(SHAPE(103), {NV3_12033, TX(52), TX(17)}), ({ const Value t13288[] = {listed({TX(679), TX(749), TX(662)}), listed({listed({TX(665), Value(8.0), Value(14.0), made(SHAPE(101), {TX(680), TX(773)})}), listed({TX(664), Value(5.0), Value(9.0), made(SHAPE(138), {TX(684), TX(774)})})}), made(SHAPE(102), {TX(677)})}; call(G.steps_960, undefined, t13288, uint32_t(3)); })}; call(P14_12029, undefined, t13287, uint32_t(4)); });
(void)({ const Value t13289[] = {TX(775), Value(0.0), made(SHAPE(96), {({ Arr* t13290 = array(2); spread(t13290, NV3_12033); t13290->push(TX(10)); Value{t13290}; }), TX(668), Value(4.0)}), Value(function(w916, "", 1, {}, 0))}; call(P14_12029, undefined, t13289, uint32_t(4)); });
(void)({ const Value t13291[] = {TX(776), Value(2.0), made(SHAPE(96), {NV3_12033, listed({TX(52), TX(659)}), Value(3.4)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12029, undefined, t13291, uint32_t(4)); });
(void)({ const Value t13292[] = {TX(777), Value(1.0), made(SHAPE(96), {NV3_12033, listed({TX(659), TX(652)}), Value(3.0)}), ({ const Value t13293[] = {Value(function(w924, "", 1, {}, 2)), listed({listed({TX(778), Value(2.0), Value(3.0)}), listed({TX(779), Value(6.0), Value(10.0), made(SHAPE(98), {TX(738)})}), listed({TX(780), Value(1.5), Value(2.0)}), listed({TX(781), Value(2.0), Value(3.0), made(SHAPE(133), {TX(727), Value((-14.0)), Value(0.4)})}), listed({TX(782), Value(2.0), Value(3.0)})})}; call(G.steps_960, undefined, t13293, uint32_t(2)); })}; call(P14_12029, undefined, t13292, uint32_t(4)); });
(void)({ const Value t13294[] = {TX(783), Value(2.0), made(SHAPE(96), {NV3_12033, TX(52), Value(5.0)}), Value(function(w925, "", 1, {}, 0))}; call(P14_12029, undefined, t13294, uint32_t(4)); });
(void)({ const Value t13295[] = {TX(784), Value(1.0), made(SHAPE(139), {({ Arr* t13296 = array(4); spread(t13296, FL_12034); t13296->push(TX(11)); t13296->push(TX(60)); t13296->push(TX(41)); Value{t13296}; }), listed({TX(668), TX(52), TX(659)}), Value(24.0), Value(3.0)}), Value(function(w930, "", 1, {}, 0))}; call(P14_12029, undefined, t13295, uint32_t(4)); });
(void)({ const Value t13297[] = {TX(785), Value(0.0), made(SHAPE(140), {FL_12034, listed({TX(52), TX(668)}), Value(18.0)}), ({ const Value t13298[] = {Value(function(w931, "", 1, {}, 2)), listed({listed({TX(664), Value(7.0), Value(12.0), made(SHAPE(101), {TX(613), TX(786)})}), listed({TX(787), Value(3.0), Value(5.0)}), listed({TX(49), Value(5.0), Value(9.0), made(SHAPE(98), {TX(49)})})}), made(SHAPE(102), {TX(677)})}; call(G.steps_960, undefined, t13298, uint32_t(3)); })}; call(P14_12029, undefined, t13297, uint32_t(4)); });
(void)({ const Value t13299[] = {TX(788), Value(1.0), made(SHAPE(95), {FL_12034, listed({TX(659), TX(652)}), Value(7.0), Value(12.0)}), Value(function(w932, "", 1, {}, 0))}; call(P14_12029, undefined, t13299, uint32_t(4)); });
(void)({ const Value t13300[] = {TX(789), Value(1.0), made(SHAPE(116), {FL_12034, listed({TX(659), TX(652), TX(668)}), Value(1.0)}), ({ const Value t13301[] = {TX(789), made(SHAPE(141), {Value(function(w933, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_961, undefined, t13301, uint32_t(2)); })}; call(P14_12029, undefined, t13300, uint32_t(4)); });
(void)({ const Value t13302[] = {TX(790), Value(1.0), made(SHAPE(95), {({ Arr* t13303 = array(2); spread(t13303, FL_12034); t13303->push(TX(12)); Value{t13303}; }), listed({TX(52), TX(668)}), Value(4.0), Value(8.0)}), Value(function(w934, "", 1, {}, 0))}; call(P14_12029, undefined, t13302, uint32_t(4)); });
(void)({ const Value t13304[] = {TX(791), Value(1.0), made(SHAPE(142), {FL_12034, TX(668), Value(1.0), TX(17)}), ({ const Value t13305[] = {TX(792), made(SHAPE(143), {Value(1.0)})}; call(G.roofBird_962, undefined, t13305, uint32_t(2)); })}; call(P14_12029, undefined, t13304, uint32_t(4)); });
(void)({ const Value t13306[] = {TX(793), Value(0.0), made(SHAPE(144), {({ Arr* t13307 = array(2); spread(t13307, FL_12034); t13307->push(TX(12)); Value{t13307}; }), TX(668), Value(1.0), TX(17), Value(true)}), Value(function(w935, "", 1, {}, 0))}; call(P14_12029, undefined, t13306, uint32_t(4)); });
(void)({ const Value t13308[] = {TX(590), Value(1.0), made(SHAPE(145), {({ Arr* t13309 = array(2); spread(t13309, FL_12034); t13309->push(TX(60)); Value{t13309}; }), listed({TX(52), TX(659), TX(668)}), Value(1.0), Value(16.0)}), ({ const Value t13310[] = {TX(590), made(SHAPE(136), {Value(0.5), Value(5.0)})}; call(G.beastBy_961, undefined, t13310, uint32_t(2)); })}; call(P14_12029, undefined, t13308, uint32_t(4)); });
(void)({ const Value t13311[] = {TX(794), Value(0.0), made(SHAPE(107), {FL_12034, listed({TX(659), TX(668), TX(652)}), Value(1.0), Value(true)}), ({ const Value t13312[] = {TX(553), made(SHAPE(141), {Value(function(w936, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_961, undefined, t13312, uint32_t(2)); })}; call(P14_12029, undefined, t13311, uint32_t(4)); });
(void)({ const Value t13313[] = {TX(795), Value(1.0), made(SHAPE(126), {TX(734), FL_12034, listed({TX(52), TX(659)}), Value(6.0), Value(14.0)}), ({ const Value t13314[] = {made(SHAPE(146), {TX(662), made(SHAPE(147), {Value(2.0), TX(796), TX(797), Value(1.0), ({ 0.0; undefined; })}), TX(798), TX(799), TX(795), TX(800)})}; call(G.busker_964, undefined, t13314, uint32_t(1)); })}; call(P14_12029, undefined, t13313, uint32_t(4)); });
(void)({ const Value t13315[] = {TX(801), Value(1.0), made(SHAPE(126), {TX(734), FL_12034, listed({TX(52), TX(659)}), Value(5.5), Value(16.0)}), ({ const Value t13316[] = {made(SHAPE(146), {TX(708), made(SHAPE(148), {TX(802), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(743), TX(744), TX(801), TX(738)})}; call(G.busker_964, undefined, t13316, uint32_t(1)); })}; call(P14_12029, undefined, t13315, uint32_t(4)); });
(void)({ const Value t13317[] = {TX(803), Value(0.0), made(SHAPE(95), {FL_12034, listed({TX(668), TX(52)}), Value(3.0), Value(17.0)}), ({ const Value t13318[] = {Value(function(w937, "", 1, {}, 2)), listed({listed({TX(664), Value(6.0), Value(9.0), made(SHAPE(98), {TX(804)})}), listed({TX(805), Value(3.0), Value(5.0)}), listed({TX(806), Value(1.5), Value(2.0)})}), made(SHAPE(120), {TX(807), Value(0.0)})}; call(G.steps_960, undefined, t13318, uint32_t(3)); })}; call(P14_12029, undefined, t13317, uint32_t(4)); });
(void)({ const Value t13319[] = {TX(808), Value(0.0), made(SHAPE(149), {({ Arr* t13320 = array(3); spread(t13320, FL_12034); t13320->push(TX(11)); t13320->push(TX(12)); Value{t13320}; }), listed({TX(668), TX(52)}), Value(3.0), Value(1.0)}), Value(function(w938, "", 1, {}, 0))}; call(P14_12029, undefined, t13319, uint32_t(4)); });
(void)({ const Value t13321[] = {TX(809), Value(0.0), made(SHAPE(95), {FL_12034, listed({TX(52), TX(659)}), Value(4.0), Value(14.0)}), Value(function(w940, "", 1, {}, 0))}; call(P14_12029, undefined, t13321, uint32_t(4)); });
(void)({ const Value t13322[] = {TX(810), Value(1.0), made(SHAPE(95), {FL_12034, TX(659), Value(5.0), Value(14.0)}), Value(function(w948, "", 1, {}, 0))}; call(P14_12029, undefined, t13322, uint32_t(4)); });
(void)({ const Value t13323[] = {TX(811), Value(0.0), made(SHAPE(95), {FL_12034, listed({TX(668), TX(659)}), Value(3.0), Value(22.0)}), Value(function(w949, "", 1, {}, 0))}; call(P14_12029, undefined, t13323, uint32_t(4)); });
(void)({ const Value t13324[] = {TX(812), Value(2.0), made(SHAPE(96), {FL_12034, listed({TX(52), TX(668)}), Value(3.0)}), Value(function(w950, "", 1, {}, 0))}; call(P14_12029, undefined, t13324, uint32_t(4)); });
(void)({ const Value t13325[] = {TX(813), Value(1.0), made(SHAPE(95), {({ Arr* t13326 = array(3); spread(t13326, FL_12034); t13326->push(TX(11)); t13326->push(TX(41)); Value{t13326}; }), listed({TX(668), TX(659)}), Value(5.0), Value(14.0)}), Value(function(w951, "", 1, {}, 0))}; call(P14_12029, undefined, t13325, uint32_t(4)); });
(void)({ const Value t13327[] = {TX(814), Value(0.0), made(SHAPE(96), {FL_12034, TX(668), Value(3.0)}), ({ const Value t13328[] = {Value(function(w954, "", 1, {}, 2)), listed({listed({TX(459), Value(1.6), Value(2.0)}), listed({TX(48), Value(4.0), Value(6.0)}), listed({TX(781), Value(1.0), Value(1.5), made(SHAPE(150), {Value(0.3)})}), listed({TX(664), Value(5.0), Value(8.0), made(SHAPE(98), {TX(684)})})}), made(SHAPE(120), {TX(815), Value(0.0)})}; call(G.steps_960, undefined, t13328, uint32_t(3)); })}; call(P14_12029, undefined, t13327, uint32_t(4)); });
(void)({ const Value t13329[] = {TX(816), Value(0.0), made(SHAPE(151), {FL_12034, TX(52), TX(817), Value(3.0)}), Value(function(w955, "", 1, {}, 0))}; call(P14_12029, undefined, t13329, uint32_t(4)); });
(void)({ const Value t13330[] = {TX(818), Value(0.0), made(SHAPE(118), {AS2_12035, TX(52), Value(5.0), Value(true)}), ({ const Value t13331[] = {made(SHAPE(152), {made(SHAPE(153), {TX(819), Value(1.0), TX(820), listed({TX(821), TX(419), TX(397)})}), TX(822), TX(823)})}; call(G.stall_963, undefined, t13331, uint32_t(1)); })}; call(P14_12029, undefined, t13330, uint32_t(4)); });
(void)({ const Value t13332[] = {TX(824), Value(0.0), made(SHAPE(96), {AS2_12035, listed({TX(52), TX(668)}), Value(5.0)}), ({ const Value t13333[] = {made(SHAPE(154), {made(SHAPE(155), {TX(825), TX(826), listed({TX(827), TX(828), TX(397), TX(829)})}), TX(661), TX(830)})}; call(G.stall_963, undefined, t13333, uint32_t(1)); })}; call(P14_12029, undefined, t13332, uint32_t(4)); });
(void)({ const Value t13334[] = {TX(831), Value(0.0), made(SHAPE(95), {AS2_12035, TX(52), Value(5.0), Value(18.0)}), ({ const Value t13335[] = {made(SHAPE(156), {made(SHAPE(155), {TX(832), TX(833), listed({TX(834), TX(835)})}), TX(708), Value(function(w956, "guest", 1, {}, 2)), TX(613)}), TX(664)}; call(G.stall_963, undefined, t13335, uint32_t(2)); })}; call(P14_12029, undefined, t13334, uint32_t(4)); });
(void)({ const Value t13336[] = {TX(836), Value(1.0), made(SHAPE(149), {AS2_12035, listed({TX(668), TX(52), TX(652)}), Value(5.0), Value(1.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12029, undefined, t13336, uint32_t(4)); });
(void)({ const Value t13337[] = {TX(837), Value(1.0), made(SHAPE(96), {AS2_12035, TX(668), Value(4.0)}), Value(function(w963, "", 1, {}, 0))}; call(P14_12029, undefined, t13337, uint32_t(4)); });
(void)({ const Value t13338[] = {TX(838), Value(1.0), made(SHAPE(96), {AS2_12035, listed({TX(52), TX(659)}), Value(5.0)}), Value(function(w968, "", 1, {}, 0))}; call(P14_12029, undefined, t13338, uint32_t(4)); });
(void)({ const Value t13339[] = {TX(839), Value(0.0), made(SHAPE(96), {AS2_12035, listed({TX(659), TX(652)}), Value(5.0)}), Value(function(w973, "", 1, {}, 0))}; call(P14_12029, undefined, t13339, uint32_t(4)); });
(void)({ const Value t13340[] = {TX(840), Value(1.0), made(SHAPE(96), {AS2_12035, listed({TX(52), TX(668)}), Value(5.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12029, undefined, t13340, uint32_t(4)); });
(void)({ const Value t13341[] = {TX(841), Value(0.0), made(SHAPE(107), {AS2_12035, listed({TX(668), TX(52), TX(659)}), Value(1.0), Value(true)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12029, undefined, t13341, uint32_t(4)); });
(void)({ const Value t13342[] = {TX(842), Value(0.0), made(SHAPE(96), {AS2_12035, listed({TX(52)}), Value(3.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12029, undefined, t13342, uint32_t(4)); });
(void)({ const Value t13343[] = {TX(843), Value(1.0), made(SHAPE(96), {AS2_12035, listed({TX(659), TX(652)}), Value(5.0)}), Value(function(w987, "", 1, {}, 0))}; call(P14_12029, undefined, t13343, uint32_t(4)); });
(void)({ const Value t13344[] = {TX(844), Value(1.0), made(SHAPE(131), {TX(734), AS2_12035, listed({TX(52), TX(659)}), Value(5.0)}), ({ const Value t13345[] = {made(SHAPE(146), {TX(16), made(SHAPE(157), {Value(4.0), TX(740), ({ 0.0; undefined; })}), TX(845), TX(751), TX(844), TX(800)})}; call(G.busker_964, undefined, t13345, uint32_t(1)); })}; call(P14_12029, undefined, t13344, uint32_t(4)); });
(void)({ const Value t13346[] = {TX(846), Value(2.0), made(SHAPE(131), {TX(734), AS2_12035, listed({TX(52), TX(659)}), Value(6.0)}), ({ const Value t13347[] = {made(SHAPE(146), {TX(662), made(SHAPE(158), {TX(404), TX(847), ({ 0.0; undefined; })}), TX(848), TX(799), TX(846), TX(800)})}; call(G.busker_964, undefined, t13347, uint32_t(1)); })}; call(P14_12029, undefined, t13346, uint32_t(4)); });
(void)({ const Value t13348[] = {TX(849), Value(0.0), made(SHAPE(118), {AS2_12035, TX(668), Value(3.0), Value(true)}), ({ const Value t13349[] = {Value(function(w988, "", 1, {}, 2)), listed({listed({TX(49), Value(6.0), Value(10.0), made(SHAPE(98), {TX(49)})}), listed({TX(664), Value(6.0), Value(9.0), made(SHAPE(98), {TX(613)})}), listed({TX(720), Value(3.0), Value(3.5)})})}; call(G.steps_960, undefined, t13349, uint32_t(2)); })}; call(P14_12029, undefined, t13348, uint32_t(4)); });
(void)({ const Value t13350[] = {TX(850), Value(2.0), made(SHAPE(96), {AS2_12035, listed({TX(668), TX(659), TX(652)}), Value(7.0)}), Value(function(w989, "", 1, {}, 0))}; call(P14_12029, undefined, t13350, uint32_t(4)); });
(void)({ const Value t13351[] = {TX(851), Value(2.0), made(SHAPE(116), {AS2_12035, TX(689), Value(1.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12029, undefined, t13351, uint32_t(4)); });
(void)({ const Value t13352[] = {TX(852), Value(0.0), made(SHAPE(96), {AS2_12035, listed({TX(52), TX(668)}), Value(3.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12029, undefined, t13352, uint32_t(4)); });
(void)({ const Value t13353[] = {TX(853), Value(1.0), made(SHAPE(131), {TX(734), AF_12036, listed({TX(52), TX(659)}), Value(6.0)}), ({ const Value t13354[] = {made(SHAPE(146), {TX(662), made(SHAPE(159), {TX(703), TX(854)}), TX(799), TX(799), TX(853), TX(800)})}; call(G.busker_964, undefined, t13354, uint32_t(1)); })}; call(P14_12029, undefined, t13353, uint32_t(4)); });
(void)({ const Value t13355[] = {TX(855), Value(1.0), made(SHAPE(131), {TX(734), AF_12036, listed({TX(52), TX(659)}), Value(5.0)}), ({ const Value t13356[] = {made(SHAPE(160), {TX(16), made(SHAPE(98), {({ 0.0; undefined; })}), TX(242), TX(856), TX(855), Value((-15.0))})}; call(G.busker_964, undefined, t13356, uint32_t(1)); })}; call(P14_12029, undefined, t13355, uint32_t(4)); });
(void)({ const Value t13357[] = {TX(857), Value(2.0), made(SHAPE(131), {TX(734), AF_12036, listed({TX(52), TX(659)}), Value(7.0)}), Value(function(w998, "", 1, {}, 0))}; call(P14_12029, undefined, t13357, uint32_t(4)); });
(void)({ const Value t13358[] = {TX(858), Value(0.0), made(SHAPE(107), {AF_12036, listed({TX(668), TX(652), TX(52)}), Value(1.0), Value(true)}), Value(function(w1004, "", 1, {}, 0))}; call(P14_12029, undefined, t13358, uint32_t(4)); });
(void)({ const Value t13359[] = {TX(859), Value(0.0), made(SHAPE(96), {AF_12036, listed({TX(52), TX(668)}), Value(5.0)}), Value(function(w1005, "", 1, {}, 0))}; call(P14_12029, undefined, t13359, uint32_t(4)); });
(void)({ const Value t13360[] = {TX(860), Value(0.0), made(SHAPE(107), {AF_12036, listed({TX(668), TX(659), TX(652)}), Value(1.0), Value(true)}), ({ const Value t13361[] = {TX(861), made(SHAPE(161), {Value(function(w1007, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(861)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_961, undefined, t13361, uint32_t(2)); })}; call(P14_12029, undefined, t13360, uint32_t(4)); });
(void)({ const Value t13362[] = {TX(862), Value(1.0), made(SHAPE(116), {AF_12036, listed({TX(659), TX(652), TX(668)}), Value(1.0)}), ({ const Value t13363[] = {TX(863), made(SHAPE(162), {Value(function(w1008, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(864)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_961, undefined, t13363, uint32_t(2)); })}; call(P14_12029, undefined, t13362, uint32_t(4)); });
(void)({ const Value t13364[] = {TX(865), Value(1.0), made(SHAPE(116), {AF_12036, listed({TX(652), TX(659), TX(668)}), Value(1.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12029, undefined, t13364, uint32_t(4)); });
(void)({ const Value t13365[] = {TX(866), Value(1.0), made(SHAPE(142), {AF_12036, TX(668), Value(1.0), TX(17)}), ({ const Value t13366[] = {TX(867), made(SHAPE(109), {listed({TX(868)})})}; call(G.roofBird_962, undefined, t13366, uint32_t(2)); })}; call(P14_12029, undefined, t13365, uint32_t(4)); });
(void)({ const Value t13367[] = {TX(869), Value(1.0), made(SHAPE(144), {AF_12036, TX(668), Value(1.0), TX(17), Value(true)}), ({ const Value t13368[] = {TX(870), made(SHAPE(143), {Value(1.0)})}; call(G.roofBird_962, undefined, t13368, uint32_t(2)); })}; call(P14_12029, undefined, t13367, uint32_t(4)); });
(void)({ const Value t13369[] = {TX(871), Value(1.0), made(SHAPE(142), {({ Arr* t13370 = array(2); spread(t13370, AF_12036); t13370->push(TX(11)); Value{t13370}; }), TX(668), Value(1.0), TX(17)}), ({ const Value t13371[] = {TX(872), made(SHAPE(143), {Value(1.0)})}; call(G.roofBird_962, undefined, t13371, uint32_t(2)); })}; call(P14_12029, undefined, t13369, uint32_t(4)); });
(void)({ const Value t13372[] = {TX(873), Value(1.0), made(SHAPE(116), {AF_12036, listed({TX(659), TX(652)}), Value(1.0)}), ({ const Value t13373[] = {TX(874), made(SHAPE(163), {Value(function(w1011, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_961, undefined, t13373, uint32_t(2)); })}; call(P14_12029, undefined, t13372, uint32_t(4)); });
(void)({ const Value t13374[] = {TX(230), Value(0.0), made(SHAPE(96), {AF_12036, listed({TX(668), TX(52)}), Value(5.0)}), Value(function(w1012, "", 1, {}, 0))}; call(P14_12029, undefined, t13374, uint32_t(4)); });
(void)({ const Value t13375[] = {TX(875), Value(0.0), made(SHAPE(118), {AF_12036, TX(668), Value(3.0), Value(true)}), ({ const Value t13376[] = {listed({TX(662), TX(669), TX(876)}), listed({listed({TX(173), Value(4.0), Value(7.0)}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(173), Value(4.0), Value(6.0)}), listed({TX(672), Value(2.0), Value(3.0)})}), made(SHAPE(98), {TX(877)})}; call(G.steps_960, undefined, t13376, uint32_t(3)); })}; call(P14_12029, undefined, t13375, uint32_t(4)); });
(void)({ const Value t13377[] = {TX(878), Value(1.0), made(SHAPE(106), {AF_12036, TX(689), Value(1.0), TX(690)}), Value(function(w1018, "", 1, {}, 0))}; call(P14_12029, undefined, t13377, uint32_t(4)); });
(void)({ const Value t13378[] = {TX(879), Value(1.0), made(SHAPE(96), {({ Arr* t13379 = array(2); spread(t13379, AF_12036); t13379->push(TX(60)); Value{t13379}; }), TX(52), Value(3.0)}), Value(function(w1022, "", 1, {}, 0))}; call(P14_12029, undefined, t13378, uint32_t(4)); });
Value moonhop_12039 = Value(function(w1023, "moonhop", 3, {}, 0));
Value CREW_12040 = made(SHAPE(164), {TX(880), TX(881), Value(1.0), TX(882), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12041 = listed({TX(883), TX(884), TX(885), TX(886), TX(887)});
(void)({ const Value t13380[] = {TX(888), Value(0.0), made(SHAPE(165), {JP_12037, TX(668), TX(17), Value(3.4), Value(true)}), Value(function(w1024, "", 1, {CREW_12040}, 0))}; call(P14_12029, undefined, t13380, uint32_t(4)); });
(void)({ const Value t13381[] = {TX(889), Value(0.0), made(SHAPE(165), {JP_12037, listed({TX(668), TX(52)}), TX(17), Value(3.4), Value(true)}), Value(function(w1025, "", 1, {CREW_12040}, 0))}; call(P14_12029, undefined, t13381, uint32_t(4)); });
(void)({ const Value t13382[] = {TX(890), Value(0.0), made(SHAPE(166), {JP_12037, TX(52), Value(true), Value(1.0)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12029, undefined, t13382, uint32_t(4)); });
(void)({ const Value t13383[] = {TX(891), Value(1.0), made(SHAPE(96), {JP_12037, listed({TX(52), TX(668)}), Value(3.0)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_12029, undefined, t13383, uint32_t(4)); });
(void)({ const Value t13384[] = {TX(892), Value(1.0), made(SHAPE(167), {Value(false), JP_12037, listed({TX(668), TX(659), TX(652)}), Value(4.6)}), Value(function(w1028, "", 1, {}, 0))}; call(P14_12029, undefined, t13384, uint32_t(4)); });
(void)({ const Value t13385[] = {TX(893), Value(1.0), made(SHAPE(95), {JP_12037, TX(52), Value(3.0), Value(8.0)}), Value(function(w1034, "", 1, {KIMONO_12041}, 0))}; call(P14_12029, undefined, t13385, uint32_t(4)); });
(void)({ const Value t13386[] = {TX(894), Value(0.0), made(SHAPE(168), {JP_12037, TX(52), Value(3.4), Value(false)}), Value(function(w1036, "", 1, {}, 0))}; call(P14_12029, undefined, t13386, uint32_t(4)); });
(void)({ const Value t13387[] = {TX(895), Value(1.0), made(SHAPE(118), {JP_12037, listed({TX(52), TX(652)}), Value(2.4), Value(true)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12029, undefined, t13387, uint32_t(4)); });
(void)({ const Value t13388[] = {TX(896), Value(0.0), made(SHAPE(118), {JP_12037, listed({TX(52), TX(668)}), Value(3.0), Value(true)}), ({ const Value t13389[] = {listed({TX(669), TX(661), TX(897)}), listed({listed({TX(617), Value(9.0), Value(15.0), made(SHAPE(97), {TX(616), TX(617), Value((-25.0))})}), listed({TX(173), Value(2.0), Value(3.0)}), listed({TX(617), Value(6.0), Value(10.0), made(SHAPE(97), {TX(616), TX(617), Value((-26.0))})}), listed({TX(898), Value(1.7), Value(1.7)})}), made(SHAPE(169), {TX(677), TX(677)})}; call(G.steps_960, undefined, t13389, uint32_t(3)); })}; call(P14_12029, undefined, t13388, uint32_t(4)); });
(void)({ const Value t13390[] = {TX(899), Value(0.0), made(SHAPE(116), {JP_12037, listed({TX(52), TX(659), TX(652)}), Value(1.0)}), ({ const Value t13391[] = {TX(900), made(SHAPE(136), {Value(0.6), Value(7.0)})}; call(G.beastBy_961, undefined, t13391, uint32_t(2)); })}; call(P14_12029, undefined, t13390, uint32_t(4)); });
(void)({ const Value t13392[] = {TX(901), Value(0.0), made(SHAPE(170), {JP_12037, listed({TX(52), TX(652)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13393[] = {listed({TX(679), TX(902), TX(669), TX(708)}), listed({listed({TX(665), Value(14.0), Value(24.0), made(SHAPE(97), {TX(822), TX(903), Value((-24.0))})}), listed({TX(50), Value(2.0), Value(3.0)}), listed({TX(664), Value(3.0), Value(5.0), made(SHAPE(98), {TX(613)})})}), made(SHAPE(102), {TX(677)})}; call(G.steps_960, undefined, t13393, uint32_t(3)); })}; call(P14_12029, undefined, t13392, uint32_t(4)); });
(void)({ const Value t13394[] = {TX(904), Value(0.0), made(SHAPE(171), {JP_12037, listed({TX(659), TX(652), TX(668)}), TX(18), Value(3.4), Value(false)}), Value(function(w1042, "", 1, {}, 0))}; call(P14_12029, undefined, t13394, uint32_t(4)); });
(void)({ const Value t13395[] = {TX(905), Value(0.0), made(SHAPE(172), {MO_12038, listed({TX(668), TX(659), TX(52)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1043, "", 1, {moonhop_12039}, 0))}; call(P14_12029, undefined, t13395, uint32_t(4)); });
(void)({ const Value t13396[] = {TX(906), Value(1.0), made(SHAPE(173), {MO_12038, TX(659), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12029, undefined, t13396, uint32_t(4)); });
(void)({ const Value t13397[] = {TX(907), Value(1.0), made(SHAPE(173), {MO_12038, TX(659), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1045, "", 1, {}, 0))}; call(P14_12029, undefined, t13397, uint32_t(4)); });
(void)({ const Value t13398[] = {TX(908), Value(0.0), made(SHAPE(173), {MO_12038, listed({TX(659), TX(668), TX(652)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13399[] = {TX(662), listed({listed({TX(779), Value(4.0), Value(7.0)}), listed({TX(909), Value(4.0), Value(6.0), made(SHAPE(98), {TX(242)})}), listed({TX(910), Value(4.0), Value(6.0), made(SHAPE(98), {TX(683)})}), listed({TX(459), Value(2.0), Value(3.0)})}), made(SHAPE(174), {made(SHAPE(175), {Value(0.8)})})}; call(G.steps_960, undefined, t13399, uint32_t(3)); })}; call(P14_12029, undefined, t13398, uint32_t(4)); });
(void)({ const Value t13400[] = {TX(911), Value(0.0), made(SHAPE(173), {MO_12038, listed({TX(52), TX(668)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1046, "", 1, {}, 0))}; call(P14_12029, undefined, t13400, uint32_t(4)); });
return undefined;
}
// function 29033
Value w918(const Call& c) { (void)c;     Value a2_12189 = c[0]; 
return ({ const Value t14273 = a2_12189; ({ const Value t14274[] = {TX(721), Value(2.0)}; invoke(t14273, NM(902), SITE(9068), t14274, uint32_t(2)); }); });
}
// function 33697
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13332 = c.fn->held_()[0];  Value a2_13334 = c[0]; Value i_13335 = c[1]; 
return ({ const Value t22058 = a2_13334; ({ const Value t22059[] = {Value(({ double t22060 = (num(get(S37_13332, NM(0), SITE(14224))) - 1.4); (t22060 + (num(i_13335) * 1.4)); })), get(S37_13332, NM(88), SITE(14225)), G.slow2_996}; invoke(t22058, NM(898), SITE(14226), t22059, uint32_t(3)); }); });
}
// function 33701
Value w1368(const Call& c) { (void)c;     Value a2_13337 = c[0]; 
return ({ const Value t22063 = a2_13337; ({ const Value t22064[] = {TX(50), Value(5.0)}; invoke(t22063, NM(902), SITE(14228), t22064, uint32_t(2)); }); });
}
// put5 34004
Value f1418(Value name_13450, Value x_13451, Value z_13452, double w_13453, double d_13454, Value o_13455, Value l_13448) { 
return ({ const Value t22706 = l_13448; ({ const Value t22707[] = {({ Obj* t22708 = object(6); t22708->put(NM(18), name_13450); t22708->put(NM(0), x_13451); t22708->put(NM(88), z_13452); t22708->put(NM(30), Value(w_13453)); t22708->put(NM(766), Value(d_13454)); copyInto(t22708, o_13455); Value{t22708}; })}; invoke(t22706, NM(5), SITE(14675), t22707, uint32_t(1)); }); });
}
// function 38206
Value w1497(const Call& c) { (void)c;     Value a2_14081 = c[0]; Value b_14082 = c[1]; 
return (({ double t24212 = ({ Value t24210 = element(b_14082, 1.0); (num(t24210) - num(element(b_14082, 0.0))); }); (t24212 > ({ Value t24211 = element(a2_14081, 1.0); (num(t24211) - num(element(a2_14081, 0.0))); })); }) ? b_14082 : a2_14081);
}
// closePath 41552
Value w1552(const Call& c) { (void)c;   const Value o_14560 = c.fn->held_()[0];   
return ({ const Value t25083 = o_14560; invoke(t25083, NM(146), SITE(16435), nullptr, uint32_t(0)); });
}
// lorry 42728
Value f1631(bool deep4_15040, double l_15041, double turn4_15042, Value blur3_15043, Value ctx_14749, Value tone3_14767, Value base9_14777) { 

(void)({ const Value t26619 = base9_14777; set(ctx_14749, NM(163), t26619, SITE(17630)); t26619; });
(void)({ const Value t26620 = TX(1539); set(ctx_14749, NM(140), t26620, SITE(17631)); t26620; });
(void)({ const double t26621 = (0.8 * l_15041); set(ctx_14749, NM(144), Value(t26621), SITE(17632)); t26621; });
Value C4_15046 = listed({TX(1540), TX(1541), TX(1542), TX(1543), TX(1544)});
(void)f1632(1.0, C4_15046, ctx_14749, turn4_15042, tone3_14767);
if (deep4_15040) {
{
(void)f1632(0.88, listed({TX(1480), TX(211), TX(1532), TX(1544)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(10.0, 0.68, 0.1, TX(1516), MISSING, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.63, listed({TX(1529), TX(1530), TX(1544)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(8.0, 0.5, 0.06, TX(1545), MISSING, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.33, listed({TX(1546), TX(1544), TX(1532)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1632(0.2, C4_15046, ctx_14749, turn4_15042, tone3_14767);
}
} else {
{
(void)f1632(0.9, listed({TX(1544), TX(1547), TX(1538), TX(1548), TX(1541)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(10.0, 0.7, 0.095, TX(1480), MISSING, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.54, listed({TX(1541), TX(1544), TX(1549)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(10.0, 0.42, 0.055, TX(1550), 0.5, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.29, C4_15046, ctx_14749, turn4_15042, tone3_14767);
}
}
return undefined;
}
// thick 49344
double f1753(Value X_16368, Value sd_16312, Box* e_16366) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29387 = (0.08 + (0.24 * num(({ const Value t29383[] = {sd_16312, Value((1094.0 + double(i32(num(e_16366->v)) & i32(3.0)))), Value(({ double t29384 = (num(X_16368) / 5.5); (t29384 + (num(e_16366->v) * 2.0)); }))}; call(G.noise_30, undefined, t29383, uint32_t(3)); })))); (t29387 + (0.05 * num(({ const Value t29385[] = {sd_16312, Value(1098.0), ({ double t29386 = (num(X_16368) / 0.9); add(Value(t29386), e_16366->v); })}; call(G.noise_30, undefined, t29385, uint32_t(3)); })))); }));
}
// holes2 50094
Value f1825(double w_16922, Value a2_16923, Value b_16924, Value smear_16886, Value A_2_16904) { Globals& G = *now_; 
Value l_16925 = Value(array());
if (less(smear_16886, Value(5.0), 0)) {
{
{ double j_16926 = std::floor((num(a2_16923) / G.CELL7_1181));
for (; less(Value(({ double t30165 = j_16926; (t30165 * G.CELL7_1181); })), b_16924, 0); (j_16926 = (j_16926 + 1.0))) {
for (Walk t30166(({ const Value t30167 = A_2_16904; ({ const Value t30168[] = {Value(j_16926), Value(w_16922)}; invoke(t30167, NM(1287), SITE(19599), t30168, uint32_t(2)); }); })); t30166.next();) { Value g_16927 = t30166.now();
if ((less(element(g_16927, 1.0), a2_16923, 1) && less(element(g_16927, 0.0), b_16924, 0))) {
(void)({ const Value t30169 = l_16925; ({ const Value t30170[] = {g_16927}; invoke(t30169, NM(5), SITE(19600), t30170, uint32_t(1)); }); });
}
}
} }
}
}
return l_16925;
}
// lights 50322
Value f1877(Value K_17110, Value time_17111) { Globals& G = *now_; 
Value out8_17112 = Value(array()); const Value t30382 = K_17110; needObject(t30382); Value c2_17113 = get(t30382, NM(110), SITE(19752)); Value PX_17114 = get(t30382, NM(268), SITE(19753)); Value PY_17115 = get(t30382, NM(269), SITE(19754)); Value world_17116 = get(t30382, NM(101), SITE(19755)); Value css11_17117 = get(t30382, NM(198), SITE(19756)); Value mixc14_17118 = get(t30382, NM(199), SITE(19757)); Value L2_17119 = get(t30382, NM(154), SITE(19758)); Value near13_17120 = get(t30382, NM(183), SITE(19759)); Value f3_17121 = get(t30382, NM(166), SITE(19760)); Value dz_17122 = get(t30382, NM(257), SITE(19761)); Value BLACK22_17123 = get(t30382, NM(1005), SITE(19762)); Value box10_17124 = get(t30382, NM(212), SITE(19763)); Value right_17125 = get(t30382, NM(272), SITE(19764)); Value smear_17126 = get(t30382, NM(349), SITE(19765)); Value kind3_17127 = ({ const Value t30388 = ({ const Value t30387 = ({ Value t30384; t30384 = ({ const Value t30385 = get(get(world_17116, NM(63), SITE(19766)), NM(26), SITE(19767)); if (t30385.none()) goto L30383; get(t30385, NM(9), SITE(19768)); }); L30383: t30384; }); truthy(t30387) ? t30387 : ({ Value t30386 = made(SHAPE(333), {TX(1737), TX(1737), TX(150), TX(1737)}); element(t30386, get(get(world_17116, NM(63), SITE(19769)), NM(1), SITE(19770))); }); }); truthy(t30388) ? t30388 : TX(1323); });
for (Walk t30389(near13_17120); t30389.next();) { Value i_17128 = t30389.now();
{
if (!equal(get(i_17128, NM(9), SITE(19771)), TX(189))) {
continue;
}
Value q2_17129 = ({ const Value t30390 = world_17116; ({ const Value t30391[] = {get(i_17128, NM(64), SITE(19772))}; invoke(t30390, NM(98), SITE(19773), t30391, uint32_t(1)); }); }); Value zf_17130 = add(({ const Value t30392[] = {q2_17129}; call(G.farOf_43, undefined, t30392, uint32_t(1)); }), Value(0.9)); double zn_17131 = (num(({ const Value t30393[] = {q2_17129}; call(G.nearOf_42, undefined, t30393, uint32_t(1)); })) - 0.7); Value x02_17132 = ({ const Value t30394[] = {get(i_17128, NM(64), SITE(19774)), Value(zn_17131)}; call(PX_17114, undefined, t30394, uint32_t(2)); });
if ((less(x02_17132, Value((num(get(box10_17124, NM(0), SITE(19775))) - 260.0)), 0) || less(x02_17132, add(right_17125, Value(260.0)), 1))) {
continue;
}
const Value t30395 = listOf(f15(i_17128, time_17111, get(world_17116, NM(63), SITE(19776)))); Value now3_17133 = element(t30395, 0.0);

if (equal(kind3_17127, TX(1323))) {
{
(void)f1879(zf_17130, Value((num(get(i_17128, NM(64), SITE(19777))) - 9.0)), 3.0, 0.0, out8_17112, f3_17121, dz_17122, PX_17114, PY_17115, world_17116, mixc14_17118, L2_17119, kind3_17127, smear_17126, css11_17117, c2_17113, BLACK22_17123, now3_17133);
(void)f1879(Value(zn_17131), Value((num(get(i_17128, NM(64), SITE(19778))) - 9.4)), 3.0, 0.0, out8_17112, f3_17121, dz_17122, PX_17114, PY_17115, world_17116, mixc14_17118, L2_17119, kind3_17127, smear_17126, css11_17117, c2_17113, BLACK22_17123, now3_17133);
}
} else {
{
(void)f1879(zf_17130, add(get(i_17128, NM(64), SITE(19779)), Value(9.0)), 5.2, (-2.4), out8_17112, f3_17121, dz_17122, PX_17114, PY_17115, world_17116, mixc14_17118, L2_17119, kind3_17127, smear_17126, css11_17117, c2_17113, BLACK22_17123, now3_17133);
(void)f1879(Value(zn_17131), Value((num(get(i_17128, NM(64), SITE(19780))) - 10.0)), 3.0, 0.0, out8_17112, f3_17121, dz_17122, PX_17114, PY_17115, world_17116, mixc14_17118, L2_17119, kind3_17127, smear_17126, css11_17117, c2_17113, BLACK22_17123, now3_17133);
}
}
}
}
return out8_17112;
}
// p 52819
Value f1950(double d_18208, Value z_18209, Value H6_18210, Box* PX_17750, Value X_18202, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
return listed({f2154(add(X_18202, Value(d_18208)), z_18209, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(H6_18210, z_18209, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// rested 54035
Value f2029(Value a2_18851, Value b_18852, Value side7_18853, Box* land_17732, Box* L2_17771, Box* white2_17765, Box* here3_17742, Box* bare6_17762, Box* autumn2_17761, Box* sunEl_17754, Box* doy_17760) { 
Value out9_18854 = Value(array());
for (Walk t35265(({ const Value t35267 = get(land_17732->v, NM(91), SITE(22630)); ({ const Value t35268[] = {a2_18851, b_18852, side7_18853}; invoke(t35267, NM(1412), SITE(22631), t35268, uint32_t(3)); }); })); t35265.next();) { const Value t35266 = t35265.now(); needObject(t35266); Value q2_18855 = get(t35266, NM(529), SITE(22629));
if (truthy(({ const Value t35272 = q2_18855; !truthy(t35272) ? t35272 : ({ const bool t35271 = !truthy(get(q2_18855, NM(887), SITE(22632))); t35271 ? Value(t35271) : ({ const Value t35269 = q2_18855; ({ const Value t35270[] = {made(SHAPE(384), {get(L2_17771->v, NM(189), SITE(22633)), white2_17765->v, here3_17742->v, Value((1.0 - num(bare6_17762->v))), autumn2_17761->v, sunEl_17754->v, doy_17760->v})}; invoke(t35269, NM(887), SITE(22634), t35270, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t35273 = out9_18854; ({ const Value t35274[] = {q2_18855}; invoke(t35273, NM(5), SITE(22635), t35274, uint32_t(1)); }); });
}
}
return out9_18854;
}
Value w2029(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f2029(c[0], c[1], c[2], land_17732, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760)); }
// function 54751
Value w2084(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17716 = c.fn->held_()[3]; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_19201 = c[0]; Value i_19202 = c[1]; 
return ({ const Value t36205 = c2_17714->v; const Value t36206 = element(t36205, (truthy(i_19202) ? TX(89) : TX(90))); ({ const Value t36207[] = {f2154(X_19201, Value(f2082(X_19201, world_17716)), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36210 = ({ const Value t36208 = world_17716; ({ const Value t36209[] = {X_19201}; invoke(t36208, NM(344), SITE(23186), t36209, uint32_t(1)); }); }); f2155(t36210, Value(f2082(X_19201, world_17716)), yh_17747, H0_17744, f3_17735, dz_17727); }))}; call(t36206, t36205, t36207, uint32_t(2)); }); });
}
// picnic2 55145
Value f2113(double x_19411, Value y_19412, Value a2_19413, Box* c2_17714) { Globals& G = *now_; 
(void)({ Value t36826 = c2_17714->v; ({ const Value t36825 = ({ const Value t36824[] = {G.WHITE8_1543, a2_19413}; call(G.css_1467, undefined, t36824, uint32_t(2)); }); set(t36826, NM(140), t36825, SITE(23541)); t36825; }); });
(void)({ const double t36827 = 1.2; set(c2_17714->v, NM(144), Value(t36827), SITE(23542)); t36827; });
(void)({ const Value t36828 = c2_17714->v; invoke(t36828, NM(141), SITE(23543), nullptr, uint32_t(0)); });
(void)({ const Value t36829 = c2_17714->v; ({ const Value t36830[] = {Value((x_19411 - 4.0)), Value((num(y_19412) - 2.0))}; invoke(t36829, NM(148), SITE(23544), t36830, uint32_t(2)); }); });
(void)({ const Value t36831 = c2_17714->v; ({ const Value t36832[] = {Value((x_19411 + 4.0)), Value((num(y_19412) - 2.0))}; invoke(t36831, NM(147), SITE(23545), t36832, uint32_t(2)); }); });
(void)({ const Value t36833 = c2_17714->v; ({ const Value t36834[] = {Value((x_19411 - 6.0)), add(y_19412, Value(1.4))}; invoke(t36833, NM(148), SITE(23546), t36834, uint32_t(2)); }); });
(void)({ const Value t36835 = c2_17714->v; ({ const Value t36836[] = {Value((x_19411 + 6.0)), add(y_19412, Value(1.4))}; invoke(t36835, NM(147), SITE(23547), t36836, uint32_t(2)); }); });
(void)({ const Value t36837 = c2_17714->v; ({ const Value t36838[] = {Value((x_19411 - 2.4)), Value((num(y_19412) - 2.0))}; invoke(t36837, NM(148), SITE(23548), t36838, uint32_t(2)); }); });
(void)({ const Value t36839 = c2_17714->v; ({ const Value t36840[] = {Value((x_19411 - 4.4)), add(y_19412, Value(5.0))}; invoke(t36839, NM(147), SITE(23549), t36840, uint32_t(2)); }); });
(void)({ const Value t36841 = c2_17714->v; ({ const Value t36842[] = {Value((x_19411 + 2.4)), Value((num(y_19412) - 2.0))}; invoke(t36841, NM(148), SITE(23550), t36842, uint32_t(2)); }); });
(void)({ const Value t36843 = c2_17714->v; ({ const Value t36844[] = {Value((x_19411 + 4.4)), add(y_19412, Value(5.0))}; invoke(t36843, NM(147), SITE(23551), t36844, uint32_t(2)); }); });
(void)({ const Value t36845 = c2_17714->v; invoke(t36845, NM(145), SITE(23552), nullptr, uint32_t(0)); });
return undefined;
}
// PY 51935
double f2155(Value H6_19747, Value z_19748, Box* yh_17747, Box* H0_17744, Box* f3_17735, Box* dz_17727) { 
return (num(yh_17747->v) - ({ double t37695 = ((num(H6_19747) - num(H0_17744->v)) * num(f3_17735->v)); (t37695 / num(add(z_19748, dz_17727->v))); }));
}
Value w2155(const Call& c) { (void)c; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2155(c[0], c[1], yh_17747, H0_17744, f3_17735, dz_17727)); }
// function 56976
Value w2291(const Call& c) { (void)c;   const Value c2_20335 = c.fn->held_()[0];  Value p_20357 = c[0]; 
return ({ const Value t38690 = c2_20335; ({ Arr* t38691 = array(1); spread(t38691, p_20357); const Value t38691r = invoke(t38690, NM(147), SITE(24797), t38691->a, uint32_t(t38691->n)); keep(t38691); t38691r; }); });
}
// rigTrailer 58972
bool f2321(Value K_20522, Value o_20523, Value z_20524, Value H6_20525) { Globals& G = *now_; 
Value q2_20526 = ({ Value t38956 = G.RIG_1753; element(t38956, get(o_20523, NM(117), SITE(24986))); });
if (!truthy(q2_20526)) {
return false;
}
(void)f2319(K_20522, o_20523, z_20524, H6_20525, 1.0, Value(function(w2322, "", 3, {o_20523, q2_20526, K_20522, z_20524}, 2)));
return true;
}
Value w2321(const Call& c) { (void)c;  return Value(f2321(c[0], c[1], c[2], c[3])); }
// function 59290
Value w2358(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0]; const double d_20790 = num(c.fn->held_()[1]);  Value p_20791 = c[0]; Value i_20792 = c[1]; 
return ({ const Value t39491 = c2_20772; const Value t39492 = element(t39491, (truthy(i_20792) ? TX(89) : TX(90))); ({ const Value t39493[] = {element(p_20791, 0.0), Value((num(element(p_20791, 1.0)) - d_20790))}; call(t39492, t39491, t39493, uint32_t(2)); }); });
}
// function 61320
Value w2453(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21440 = c.fn->held_()[0];  Value P14_21441 = c[0]; Value r_21442 = c[1]; Value i_21443 = c[2]; Value X_21444 = c[3]; Value Q_21445 = c[4]; Value K2_21446 = c[5]; Value on13_21447 = c[6]; 
Value k_21448 = ({ const Value t40847[] = {Value(0.0)}; call(r_21442, undefined, t40847, uint32_t(1)); }); double s2_21449 = double(i32(num(i_21443)) & i32(1023.0));
if (less(k_21448, Value(0.74), 0)) {
{
(void)({ const Value t40848 = P14_21441; ({ const Value t40849[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t40850[] = {Value(1.0)}; call(r_21442, undefined, t40850, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t40848, NM(211), SITE(26101), t40849, uint32_t(3)); }); });
(void)({ const Value t40851 = P14_21441; ({ const Value t40852[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t40851, NM(211), SITE(26102), t40852, uint32_t(3)); }); });
(void)({ const Value t40853 = get(get(P14_21441, NM(968), SITE(26103)), NM(110), SITE(26104)); invoke(t40853, NM(54), SITE(26105), nullptr, uint32_t(0)); });
(void)({ Value t40857 = ({ const Value t40854 = global(NM(2), SITE(26106)); ({ const Value t40855[] = {P14_21441, Value(object())}; invoke(t40854, NM(406), SITE(26107), t40855, uint32_t(2)); }); }); f2446(t40857, 19.5, s2_21449, less(({ const Value t40856[] = {Value(2.0)}; call(r_21442, undefined, t40856, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t40858 = get(get(P14_21441, NM(968), SITE(26108)), NM(110), SITE(26109)); invoke(t40858, NM(61), SITE(26110), nullptr, uint32_t(0)); });
if (less(({ const Value t40859[] = {Value(3.0)}; call(r_21442, undefined, t40859, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t40860[] = {P14_21441, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t40861[] = {Value(4.0)}; call(r_21442, undefined, t40861, uint32_t(1)); }))))), Value(double(i32(s2_21449) & i32(15.0)))}; call(G.palm_1613, undefined, t40860, uint32_t(5)); });
} else {
if (less(({ const Value t40862[] = {Value(3.0)}; call(r_21442, undefined, t40862, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t40863 = P14_21441; ({ const Value t40864[] = {Value(20.2), Value(0.0), Value(4.6), TX(72), Value(s2_21449)}; invoke(t40863, NM(229), SITE(26111), t40864, uint32_t(5)); }); });
}
}
{ double e_21450 = 0.0;
for (; (e_21450 < 3.0); (e_21450 = (e_21450 + 1.0))) {
if (less(({ const Value t40866[] = {Value((10.0 + e_21450))}; call(r_21442, undefined, t40866, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t40867 = P14_21441; ({ const Value t40868[] = {Value((3.2 + (e_21450 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t40869[] = {Value((14.0 + e_21450))}; call(r_21442, undefined, t40869, uint32_t(1)); }))))), TX(79), Value(e_21450)}; invoke(t40867, NM(229), SITE(26112), t40868, uint32_t(5)); }); });
}
} }
if (less(({ const Value t40870[] = {Value(7.0)}; call(r_21442, undefined, t40870, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t40871 = P14_21441; ({ const Value t40872[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_21441, NM(205), SITE(26113)), Value(1.0)}; invoke(t40871, NM(213), SITE(26114), t40872, uint32_t(3)); }); });
(void)({ const Value t40873 = P14_21441; ({ const Value t40874[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t40873, NM(212), SITE(26115), t40874, uint32_t(5)); }); });
(void)({ const Value t40875 = P14_21441; ({ const Value t40876[] = {TX(1918), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t40875, NM(60), SITE(26116), t40876, uint32_t(5)); }); });
}
}
if (less(({ const Value t40877[] = {K2_21446}; call(G.doyOf_283, undefined, t40877, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_21451 = 0.0;
for (; (e_21451 < 14.0); (e_21451 = (e_21451 + 1.0))) {
(void)({ const Value t40879 = P14_21441; ({ const Value t40880[] = {Value(e_21451), Value((3.1 + (less(({ const Value t40881[] = {Value(3.0)}; call(r_21442, undefined, t40881, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t40882 = G.HUES2_1813; element(t40882, Jmod(e_21451, 7.0)); })}; invoke(t40879, NM(225), SITE(26117), t40880, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_21448, Value(0.9), 0)) {
{
(void)({ const Value t40883 = P14_21441; ({ const Value t40884[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t40883, NM(212), SITE(26118), t40884, uint32_t(5)); }); });
(void)({ const Value t40885 = P14_21441; ({ const Value t40886[] = {({ const Value t40887 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t40888[] = {Value(function(w2454, "", 1, {}, 2))}; invoke(t40887, NM(41), SITE(26119), t40888, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t40885, NM(213), SITE(26120), t40886, uint32_t(3)); }); });
for (Walk t40889(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t40889.next();) { Value a2_21453 = t40889.now();
(void)({ const Value t40890 = P14_21441; ({ const Value t40891[] = {a2_21453, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t40890, NM(212), SITE(26121), t40891, uint32_t(5)); }); });
}
{ double e_21454 = 0.0;
for (; (e_21454 < 4.0); (e_21454 = (e_21454 + 1.0))) {
(void)({ const Value t40893 = P14_21441; ({ const Value t40894[] = {Value((2.0 + (e_21454 * 5.0))), Value(0.0), Value(1.2), TX(79), Value(e_21454)}; invoke(t40893, NM(229), SITE(26122), t40894, uint32_t(5)); }); });
} }
(void)({ const Value t40895[] = {P14_21441, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_21449) & i32(15.0)))}; call(G.palm_1613, undefined, t40895, uint32_t(5)); });
(void)({ const Value t40896[] = {P14_21441, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_21449 + 4.0)) & i32(15.0)))}; call(G.palm_1613, undefined, t40896, uint32_t(5)); });
(void)({ const Value t40897 = P14_21441; ({ const Value t40898[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1834, Jmod(s2_21449, 5.0)), element(G.ROOFS3_1835, Jmod(s2_21449, 4.0)), Value(2.0), Value(0.5)}; invoke(t40897, NM(133), SITE(26123), t40898, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t40899 = P14_21441; ({ const Value t40900[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t40899, NM(212), SITE(26124), t40900, uint32_t(5)); }); });
(void)({ const Value t40901 = P14_21441; ({ const Value t40902[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t40901, NM(212), SITE(26125), t40902, uint32_t(6)); }); });
(void)({ const Value t40903 = P14_21441; ({ const Value t40904[] = {element(listed({TX(1919), TX(1920), TX(1921), TX(1922)}), double(i32(s2_21449) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t40903, NM(60), SITE(26126), t40904, uint32_t(5)); }); });
(void)({ const Value t40905 = P14_21441; ({ const Value t40906[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_275, Value(0.3)}; invoke(t40905, NM(227), SITE(26127), t40906, uint32_t(5)); }); });
(void)({ const Value t40907[] = {P14_21441, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_21449) & i32(15.0)))}; call(G.palm_1613, undefined, t40907, uint32_t(5)); });
(void)({ const Value t40908[] = {P14_21441, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_21449 + 6.0)) & i32(15.0)))}; call(G.palm_1613, undefined, t40908, uint32_t(5)); });
{ double e_21455 = 0.0;
for (; (e_21455 < 3.0); (e_21455 = (e_21455 + 1.0))) {
(void)({ const Value t40910 = P14_21441; ({ const Value t40911[] = {Value((17.0 + (e_21455 * 1.4))), Value(0.0), Value(1.0), TX(79), Value(e_21455)}; invoke(t40910, NM(229), SITE(26128), t40911, uint32_t(5)); }); });
} }
}
}
}
(void)({ L2_21440; undefined; });
(void)({ Q_21445; undefined; });
(void)({ X_21444; undefined; });
return undefined;
}
// function 69350
Value w2610(const Call& c) { (void)c;   const Value K_22548 = c.fn->held_()[0]; const Value X_22554 = c.fn->held_()[1]; const Value i_22552 = c.fn->held_()[2];   
{ double j_22601 = 0.0;
for (; (j_22601 < 4.0); (j_22601 = (j_22601 + 1.0))) {
(void)({ const Value t43323 = K_22548; ({ const Value t43324[] = {({ Value t43325 = add(X_22554, Value(2.0)); add(t43325, Value((j_22601 * 1.5))); }), Value(59.4), ({ Obj* t43326 = object(4); copyInto(t43326, ({ const Value t43327 = K_22548; ({ const Value t43328[] = {Value(double(i32(num(add(i_22552, Value(j_22601)))) & i32(1023.0)))}; invoke(t43327, NM(330), SITE(27651), t43328, uint32_t(1)); }); })); t43326->put(NM(95), (truthy(double(i32(j_22601) & i32(1.0))) ? TX(856) : TX(51))); t43326->put(NM(517), TX(918)); t43326->put(NM(96), Value((truthy(double(i32(j_22601) & i32(1.0))) ? (-1.0) : 1.0))); Value{t43326}; })}; invoke(t43323, NM(107), SITE(27652), t43324, uint32_t(3)); }); });
} }
return undefined;
}
// function 69779
Value w2625(const Call& c) { (void)c;   const Value c2_22643 = c.fn->held_()[0];   
return ({ const Value t43499 = c2_22643; invoke(t43499, NM(143), SITE(27774), nullptr, uint32_t(0)); });
}
// r 70111
Value f2659(double n3_22962, Value sd_22914, Value q2_22956, Box* e_22957) { Globals& G = *now_; 
return ({ const Value t44065[] = {sd_22914, Value((1944.0 + n3_22962)), element(q2_22956, 3.0), e_22957->v}; call(G.hash_29, undefined, t44065, uint32_t(4)); });
}
// b 72145
Value f2699(double y02_23379, double y12_23380, double k_23381, Value P14_23360, double a2_23361, double w_23372, Value h4_23362, Value body3_23371, bool fine_23367) { 
return ({ const Value t45010 = P14_23360; ({ const Value t45011[] = {listed({listed({Value((a2_23361 - (w_23372 * k_23381))), Value((num(h4_23362) * y02_23379))}), listed({Value((a2_23361 - (w_23372 * k_23381))), Value((num(h4_23362) * y12_23380))}), listed({Value((a2_23361 + (w_23372 * k_23381))), Value((num(h4_23362) * y12_23380))}), listed({Value((a2_23361 + (w_23372 * k_23381))), Value((num(h4_23362) * y02_23379))})}), body3_23371, Value(fine_23367)}; invoke(t45010, NM(211), SITE(28663), t45011, uint32_t(3)); }); });
}
// r 85549
Value f2960(double n3_25734, Value Q_25722, double z_25723, Box* i_25729) { Globals& G = *now_; 
return ({ const Value t50134[] = {get(Q_25722, NM(86), SITE(31591)), Value((7140.0 + n3_25734)), Value(double(i32(z_25723) | i32(0.0))), i_25729->v}; call(G.hash_29, undefined, t50134, uint32_t(4)); });
}
// clear2 86839
bool f3102(double X_26628, Value t_26611) { 
return !truthy(({ const Value t52429 = get(t_26611, NM(1315), SITE(32948)); ({ const Value t52430[] = {Value(function(w3103, "", 1, {Value(X_26628)}, 2))}; invoke(t52429, NM(8), SITE(32949), t52430, uint32_t(1)); }); }));
}
// pond 87062
Value f3121(Value K_26780, Value Q_26781, Value z_26782) { Globals& G = *now_; 
double X_26783 = ({ Value t52730 = get(get(Q_26781, NM(766), SITE(33162)), NM(1039), SITE(33163)); (num(t52730) - (num(get(get(Q_26781, NM(766), SITE(33164)), NM(69), SITE(33165))) * 0.3)); });
if (truthy(get(K_26780, NM(1574), SITE(33166)))) {
{
(void)({ const Value t52731 = K_26780; ({ const Value t52732[] = {TX(2141), made(SHAPE(487), {Value(X_26783), z_26782, Value(150.0)})}; invoke(t52731, NM(1574), SITE(33167), t52732, uint32_t(2)); }); });
return undefined;
}
}
double m3_26784 = ({ Value t52733 = get(K_26780, NM(166), SITE(33168)); (num(t52733) / num(add(z_26782, get(K_26780, NM(257), SITE(33169))))); }); double w_26785 = 150.0; Value x_26786 = ({ const Value t52734 = K_26780; ({ const Value t52735[] = {Value(X_26783), z_26782}; invoke(t52734, NM(268), SITE(33170), t52735, uint32_t(2)); }); }); Value y_26787 = ({ const Value t52736 = K_26780; ({ const Value t52737[] = {({ const Value t52738 = Q_26781; ({ const Value t52739[] = {Value(X_26783)}; invoke(t52738, NM(342), SITE(33171), t52739, uint32_t(1)); }); }), z_26782}; invoke(t52736, NM(269), SITE(33172), t52737, uint32_t(2)); }); });
if ((less(x_26786, Value((num(get(get(K_26780, NM(212), SITE(33173)), NM(0), SITE(33174))) - (w_26785 * m3_26784))), 0) || less(x_26786, add(get(K_26780, NM(272), SITE(33175)), Value((w_26785 * m3_26784))), 1))) {
return undefined;
}
(void)({ const Value t52740 = get(K_26780, NM(110), SITE(33176)); invoke(t52740, NM(141), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52741 = get(K_26780, NM(110), SITE(33178)); ({ const Value t52742[] = {x_26786, add(y_26787, Value((3.0 * m3_26784))), Value((w_26785 * m3_26784)), Value(Jmax(2.0, (9.0 * m3_26784))), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t52741, NM(142), SITE(33179), t52742, uint32_t(7)); }); });
(void)({ Value t52750 = get(K_26780, NM(110), SITE(33184)); ({ const Value t52749 = ({ const Value t52743 = K_26780; ({ const Value t52744[] = {({ const Value t52745 = K_26780; ({ const Value t52746[] = {({ const Value t52747 = get(K_26780, NM(154), SITE(33180)); ({ const Value t52748[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t52747, NM(237), SITE(33181), t52748, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t52745, NM(199), SITE(33182), t52746, uint32_t(3)); }); })}; invoke(t52743, NM(198), SITE(33183), t52744, uint32_t(1)); }); }); set(t52750, NM(49), t52749, SITE(33185)); t52749; }); });
(void)({ const Value t52751 = get(K_26780, NM(110), SITE(33186)); invoke(t52751, NM(143), SITE(33187), nullptr, uint32_t(0)); });
return undefined;
}
// flash2 87570
Value f3172(Value K_27120) { Globals& G = *now_; 
const Value t53330 = K_27120; needObject(t53330); Value w_27121 = get(t53330, NM(101), SITE(33587)); Value time_27122 = get(t53330, NM(105), SITE(33588)); Value s2_27123 = get(t53330, NM(64), SITE(33589)); Value c2_27124 = get(t53330, NM(110), SITE(33590)); Value L2_27125 = get(t53330, NM(154), SITE(33591)); Value f3_27126 = get(t53330, NM(166), SITE(33592)); Value dz_27127 = get(t53330, NM(257), SITE(33593)); Value e_27128 = f3152(get(w_27121, NM(86), SITE(33594)), TX(2150), time_27122);
if (!truthy(e_27128)) {
return undefined;
}
Value m3_27129 = ({ const Value t53331 = G.kept6_2638; ({ const Value t53332[] = {w_27121}; invoke(t53331, NM(159), SITE(33595), t53332, uint32_t(1)); }); });
if (!truthy(m3_27129)) {
(void)({ const Value t53333 = G.kept6_2638; ({ const Value t53334[] = {w_27121, (m3_27129 = Value(object()))}; invoke(t53333, NM(162), SITE(33596), t53334, uint32_t(2)); }); });
}
if (({ Value t53338 = ({ Value t53336; t53336 = ({ const Value t53337 = get(m3_27129, NM(548), SITE(33597)); if (t53337.none()) goto L53335; get(t53337, NM(97), SITE(33598)); }); L53335: t53336; }); !equal(t53338, get(e_27128, NM(97), SITE(33599))); })) {
(void)({ Value t53342 = m3_27129; ({ const Value t53341 = made(SHAPE(498), {get(e_27128, NM(97), SITE(33600)), add(s2_27123, Value(((num(({ const Value t53339 = e_27128; ({ const Value t53340[] = {Value(4.0)}; invoke(t53339, NM(108), SITE(33601), t53340, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t53342, NM(548), t53341, SITE(33602)); t53341; }); });
}
Value X_27130 = get(get(m3_27129, NM(548), SITE(33603)), NM(90), SITE(33604)); double z_27131 = 3300.0; Value x_27132 = ({ const Value t53343 = K_27120; ({ const Value t53344[] = {X_27130, Value(z_27131)}; invoke(t53343, NM(268), SITE(33605), t53344, uint32_t(2)); }); }); Value y_27133 = ({ const Value t53345 = K_27120; ({ const Value t53346[] = {({ const Value t53347 = get(K_27120, NM(63), SITE(33606)); ({ const Value t53348[] = {X_27130, Value(z_27131)}; invoke(t53347, NM(6), SITE(33607), t53348, uint32_t(2)); }); }), Value(z_27131)}; invoke(t53345, NM(269), SITE(33608), t53346, uint32_t(2)); }); }); double k_27134 = (num(f3_27126) / num(add(Value(z_27131), dz_27127))); Value t_27135 = get(e_27128, NM(104), SITE(33609));
if ((std::fabs((num(X_27130) - num(s2_27123))) > 5000.0)) {
return undefined;
}
if (less(t_27135, Value(0.5), 0)) {
{
double a2_27139 = (less(t_27135, Value(0.06), 0) ? (num(t_27135) / 0.06) : std::exp(((-(num(t_27135) - 0.06)) * 8.0)));
(void)({ const Value t53349[] = {c2_27124, x_27132, Value((num(y_27133) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_27139)}; call(G.lamp6_2640, undefined, t53349, uint32_t(6)); });
(void)({ const Value t53350[] = {c2_27124, x_27132, Value((num(y_27133) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_27139)}; call(G.dot_2641, undefined, t53350, uint32_t(6)); });
}
}
Value col_27136 = ({ const Value t53351[] = {({ const Value t53352 = L2_27125; ({ const Value t53353[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t53352, NM(237), SITE(33610), t53353, uint32_t(1)); }); }), get(L2_27125, NM(63), SITE(33611)), Value(0.1)}; call(G.mixc_1468, undefined, t53351, uint32_t(3)); }); double V3_27137 = (34.0 + (16.0 * num(({ const Value t53354 = e_27128; ({ const Value t53355[] = {Value(5.0)}; invoke(t53354, NM(108), SITE(33612), t53355, uint32_t(1)); }); })))); double g_27138 = 1.62;
{ Box* i_27140 = box(Value(0.0));
for (bool t53356 = false;; t53356 = true) { if (t53356) { i_27140 = box(i_27140->v); (i_27140->v = Value((num(i_27140->v) + 1.0)));
 } if (!less(i_27140->v, Value(60.0), 0)) break;
{
double v_27142 = (V3_27137 * (0.35 + (0.65 * num(f3173(1.0, w_27121, e_27128, i_27140))))); double a2_27143 = (0.72 + (0.24 * (num(f3173(2.0, w_27121, e_27128, i_27140)) - 0.5))); double d_27144 = (truthy(double(i32(num(i_27140->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_27145 = ({ double t53357 = ((v_27142 * std::sin(a2_27143)) * num(t_27135)); (t53357 - (((g_27138 / 2.0) * num(t_27135)) * num(t_27135))); });
if ((h4_27145 < 0.0)) {
continue;
}
double o_27146 = ({ double t53358 = (((v_27142 * std::cos(a2_27143)) * num(t_27135)) * d_27144); (t53358 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3173(3.0, w_27121, e_27128, i_27140)), 2.0)))))); });
(void)({ const Value t53360 = ({ const Value t53359[] = {col_27136, Value((0.5 * (1.0 - ((0.5 * num(t_27135)) / 60.0))))}; call(G.css_1467, undefined, t53359, uint32_t(2)); }); set(c2_27124, NM(49), t53360, SITE(33613)); t53360; });
double q2_27147 = (1.1 + (num(t_27135) * 0.03));
(void)({ const Value t53361 = c2_27124; ({ const Value t53362[] = {Value((num(add(x_27132, Value((o_27146 * k_27134)))) - (q2_27147 / 2.0))), Value(((num(y_27133) - (h4_27145 * k_27134)) - (q2_27147 / 2.0))), Value(q2_27147), Value(q2_27147)}; invoke(t53361, NM(243), SITE(33614), t53362, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 88264
Value w3210(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27446 = c.fn->held_()[0]; Box* i_27448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_27454 = c.fn->held_()[2];  Value c2_27458 = c[0]; 
return ({ Value t54132 = ({ const Value t54131[] = {c2_27458, null}; call(G.FAKE_2672, undefined, t54131, uint32_t(2)); }); Value t54133 = made(SHAPE(508), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t54134 = i_27448->v; f3177(t54132, q2_27446, t54133, t54134, k_27454, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2646); });
}
// function 89117
Value w3224(const Call& c) { (void)c;   const double N8_27523 = num(c.fn->held_()[0]); const Value a2_27517 = c.fn->held_()[1]; const Value b_27518 = c.fn->held_()[2]; const double H6_27522 = num(c.fn->held_()[3]);  Value __27526 = c[0]; Value q2_27527 = c[1]; 
double u_27528 = (num(q2_27527) / (N8_27523 - 1.0));
return listed({Value(({ double t54368 = (num(a2_27517) - 0.35); (t54368 + (((num(b_27518) - num(a2_27517)) + 0.7) * u_27528)); })), Value(((H6_27522 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_27528) - 1.0)), 3.0))))});
}
// frame5 89122
Value f3225(double d_27539, double y_27540, double t_27541, Value x_27529, double r_27533) { 
return listed({listed({Value((num(x_27529) - d_27539)), Value(y_27540)}), listed({Value((num(x_27529) - d_27539)), Value((t_27541 - r_27533))}), listed({Value(((num(x_27529) - d_27539) + r_27533)), Value(t_27541)}), listed({Value((num(add(add(x_27529, Value(1.0)), Value(d_27539))) - r_27533)), Value(t_27541)}), listed({add(add(x_27529, Value(1.0)), Value(d_27539)), Value((t_27541 - r_27533))}), listed({add(add(x_27529, Value(1.0)), Value(d_27539)), Value(y_27540)})});
}
// function 89291
Value w3235(const Call& c) { (void)c;     Value v_27617 = c[0]; 
return Value((num(v_27617) * 0.62));
}
// rocket 89604
Value f3264(Value K_27855, Value P14_27856, Value x_27857, Value h4_27858, Value mat5_27859, Value o_27860) { Globals& G = *now_; if (missing(o_27860)) o_27860 = Value(object()); 
double w_27861 = (num(h4_27858) * 0.085);
(void)({ const Value t55010 = P14_27856; ({ const Value t55011[] = {listed({listed({Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.1))}), listed({Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.72))}), listed({Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.93)), x_27857, h4_27858}), listed({add(x_27857, Value(w_27861)), Value((num(h4_27858) * 0.93)), add(x_27857, Value(w_27861)), Value((num(h4_27858) * 0.72))}), listed({add(x_27857, Value(w_27861)), Value((num(h4_27858) * 0.1))})}), ({ const Value t55012[] = {({ const Value t55013 = get(o_27860, NM(32), SITE(34601)); truthy(t55013) ? t55013 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_27859, undefined, t55012, uint32_t(1)); })}; invoke(t55010, NM(461), SITE(34602), t55011, uint32_t(2)); }); });
for (Walk t55014(listed({Value((-1.0)), Value(1.0)})); t55014.next();) { Value s2_27862 = t55014.now();
{
(void)({ const Value t55015 = P14_27856; ({ const Value t55016[] = {listed({listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.3))}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 2.5))), Value((num(h4_27858) * 0.04))}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 2.5))), Value(0.0)}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 1.9))), Value(0.0)}), listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.12))})}), ({ const Value t55017[] = {({ const Value t55018 = get(o_27860, NM(1611), SITE(34603)); truthy(t55018) ? t55018 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27859, undefined, t55017, uint32_t(1)); })}; invoke(t55015, NM(211), SITE(34604), t55016, uint32_t(2)); }); });
(void)({ const Value t55019 = P14_27856; ({ const Value t55020[] = {listed({listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.8))}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 1.7))), Value((num(h4_27858) * 0.72))}), listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.7))})}), ({ const Value t55021[] = {({ const Value t55022 = get(o_27860, NM(1611), SITE(34605)); truthy(t55022) ? t55022 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27859, undefined, t55021, uint32_t(1)); })}; invoke(t55019, NM(211), SITE(34606), t55020, uint32_t(2)); }); });
}
}
(void)({ const Value t55023 = P14_27856; ({ const Value t55024[] = {Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.46)), Value((2.0 * w_27861)), Value((num(h4_27858) * 0.04)), ({ const Value t55025[] = {({ const Value t55026 = get(o_27860, NM(1611), SITE(34607)); truthy(t55026) ? t55026 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27859, undefined, t55025, uint32_t(1)); }), Value(false)}; invoke(t55023, NM(212), SITE(34608), t55024, uint32_t(6)); }); });
for (Walk t55027(listed({Value(0.56), Value(0.64)})); t55027.next();) { Value y_27863 = t55027.now();
(void)({ const Value t55028 = P14_27856; ({ const Value t55029[] = {x_27857, Value((num(h4_27858) * num(y_27863))), Value((w_27861 * 0.3)), ({ const Value t55030 = K_27855; ({ const Value t55031[] = {({ const Value t55032 = K_27855; ({ const Value t55033[] = {({ const Value t55034 = mat5_27859; ({ const Value t55035[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t55034, NM(1610), SITE(34609), t55035, uint32_t(1)); }); }), G.WARM20_2725, Value((0.8 * num(get(get(K_27855, NM(154), SITE(34610)), NM(189), SITE(34611)))))}; invoke(t55032, NM(199), SITE(34612), t55033, uint32_t(3)); }); })}; invoke(t55030, NM(198), SITE(34613), t55031, uint32_t(1)); }); }), Value(true)}; invoke(t55028, NM(215), SITE(34614), t55029, uint32_t(5)); }); });
}
(void)({ const Value t55036 = P14_27856; ({ const Value t55037[] = {listed({listed({Value((num(x_27857) - (w_27861 * 0.6))), Value((num(h4_27858) * 0.1))}), listed({add(x_27857, Value((w_27861 * 0.6))), Value((num(h4_27858) * 0.1))}), listed({add(x_27857, Value((w_27861 * 0.8))), Value((num(h4_27858) * 0.04))}), listed({Value((num(x_27857) - (w_27861 * 0.8))), Value((num(h4_27858) * 0.04))})}), ({ const Value t55038[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_27859, undefined, t55038, uint32_t(1)); })}; invoke(t55036, NM(211), SITE(34615), t55037, uint32_t(2)); }); });
return undefined;
}
// function 91138
Value w3301(const Call& c) { (void)c;   const Value c2_28105 = c.fn->held_()[0]; const Value x02_28101 = c.fn->held_()[1]; const Value SP_28103 = c.fn->held_()[2]; const Value Y_28104 = c.fn->held_()[3]; const Value H22_28117 = c.fn->held_()[4]; const Value css11_28107 = c.fn->held_()[5]; const Value col_28121 = c.fn->held_()[6];  Value l_28135 = c[0]; 
(void)({ const Value t55612 = c2_28105; invoke(t55612, NM(141), SITE(34970), nullptr, uint32_t(0)); });
(void)({ const Value t55613 = l_28135; ({ const Value t55614[] = {Value(function(w3302, "", 2, {c2_28105, x02_28101, SP_28103, Y_28104}, 2))}; invoke(t55613, NM(12), SITE(34971), t55614, uint32_t(1)); }); });
{ double e_28138 = (num(lengthOf(l_28135, SITE(34972))) - 1.0);
for (; (e_28138 >= 0.0); (e_28138 = (e_28138 - 1.0))) {
(void)({ const Value t55616 = c2_28105; ({ const Value t55617[] = {add(x02_28101, Value((num(element(l_28135, e_28138)) * num(SP_28103)))), add(element(H22_28117, element(l_28135, e_28138)), Value(1.0))}; invoke(t55616, NM(147), SITE(34973), t55617, uint32_t(2)); }); });
} }
(void)({ const Value t55618 = c2_28105; invoke(t55618, NM(146), SITE(34974), nullptr, uint32_t(0)); });
(void)({ const Value t55620 = ({ const Value t55619[] = {col_28121}; call(css11_28107, undefined, t55619, uint32_t(1)); }); set(c2_28105, NM(49), t55620, SITE(34975)); t55620; });
(void)({ const Value t55621 = c2_28105; invoke(t55621, NM(143), SITE(34976), nullptr, uint32_t(0)); });
return undefined;
}
// function 91867
Value w3364(const Call& c) { (void)c;   const Value a2_28627 = c.fn->held_()[0]; const Value w_28628 = c.fn->held_()[1]; const double top2_28639 = num(c.fn->held_()[2]);  Value v_28680 = c[0]; 
return listed({listed({add(a2_28627, Value((num(w_28628) * num(v_28680)))), Value(top2_28639)}), listed({add(a2_28627, Value((num(w_28628) * num(v_28680)))), Value((top2_28639 + 1.3))})});
}
// g 92408
Value f3427(Value X_29086, Value world_29062) { 
return add(({ const Value t57899 = world_29062; ({ const Value t57900[] = {X_29086}; invoke(t57899, NM(344), SITE(36117), t57900, uint32_t(1)); }); }), Value(0.12));
}
// function 92494
Value w3437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29152 = c.fn->held_()[0];  Value X_29156 = c[0]; 
return ({ Value t58025; t58025 = ({ const Value t58027 = ({ const Value t58026[] = {K_29152, X_29156}; call(G.lookAt2_2858, undefined, t58026, uint32_t(2)); }); if (t58027.none()) goto L58024; get(t58027, NM(70), SITE(36202)); }); L58024: t58025; });
}
// lanterngate 93116
Value f3486(Value K_29479, Value i_29480, Value T4_29481) { Globals& G = *now_; 
Value P14_29482 = ({ const Value t59015[] = {K_29479, T4_29481}; call(G.at6_2906, undefined, t59015, uint32_t(2)); }); Value s2_29483 = get(i_29480, NM(86), SITE(36648));
(void)f3453(K_29479, P14_29482, 0.0, 11.6, made(SHAPE(550), {Value(1.0), TX(2294), TX(2295), s2_29483}));
for (Walk t59016(listed({Value((-1.0)), Value(1.0)})); t59016.next();) { Value d_29485 = t59016.now();
{
(void)({ const Value t59017[] = {K_29479, P14_29482, Value((num(d_29485) * 9.0)), Value(2.4)}; call(G.lantern_2900, undefined, t59017, uint32_t(4)); });
}
}
Value t_29484 = ({ const Value t59018[] = {K_29479}; call(G.hourOf_2790, undefined, t59018, uint32_t(1)); });
if ((less(t_29484, Value(6.0), 1) && less(t_29484, Value(22.0), 0))) {
{
{ double e_29486 = 0.0;
for (; (e_29486 < 5.0); (e_29486 = (e_29486 + 1.0))) {
(void)({ const Value t59020[] = {K_29479, get(i_29480, NM(64), SITE(36649)), Value(({ double t59021 = (num(get(i_29480, NM(88), SITE(36650))) - 0.7); (t59021 - (0.2 * Jmod(e_29486, 3.0))); })), Value(({ double t59022 = (num(s2_29483) * 5.0); (t59022 + e_29486); })), Value(24.0), Value((0.7 + (0.1 * e_29486))), ((Jmod(e_29486, 3.0) == 0.0) ? made(SHAPE(549), {TX(2296)}) : Value(object()))}; call(G.goes_2910, undefined, t59020, uint32_t(7)); });
} }
(void)({ const Value t59023[] = {K_29479, add(get(i_29480, NM(64), SITE(36651)), Value(7.0)), Value((num(get(i_29480, NM(88), SITE(36652))) - 0.7)), Value(2.0), s2_29483, Value(5.0), made(SHAPE(98), {TX(614)})}; call(G.crowd_2908, undefined, t59023, uint32_t(7)); });
}
}
return undefined;
}
Value w3486(const Call& c) { (void)c;  return Value(f3486(c[0], c[1], c[2])); }
// farm 93523
Value f3518(Value K_29784, Value P14_29785, double x_29786, Value s2_29787, Value o_29788) { Globals& G = *now_; if (missing(o_29788)) o_29788 = Value(object()); 
Value f3_29789 = ({ const Value t59965[] = {K_29784}; call(G.near6_2075, undefined, t59965, uint32_t(1)); }); Value tile_29791 = ({ const Value t59966[] = {({ Value t59968 = G.TILE5_2894; element(t59968, ({ const Value t59967[] = {s2_29787, Value(3.0)}; call(G.mod2_2855, undefined, t59967, uint32_t(2)); })); })}; call(f3_29789, undefined, t59966, uint32_t(1)); }); Value wood4_29792 = ({ const Value t59969[] = {({ Value t59971 = G.WOOD4_2895; element(t59971, ({ const Value t59970[] = {add(s2_29787, Value(1.0)), Value(3.0)}; call(G.mod2_2855, undefined, t59970, uint32_t(2)); })); })}; call(f3_29789, undefined, t59969, uint32_t(1)); }); double w_29793 = 15.0;
(void)({ const Value t59972 = P14_29785; ({ const Value t59973[] = {Value((x_29786 - (w_29793 / 2.0))), Value(0.0), Value(w_29793), Value(3.4), ({ const Value t59974[] = {G.PLASTER3_2896}; call(f3_29789, undefined, t59974, uint32_t(1)); })}; invoke(t59972, NM(212), SITE(37119), t59973, uint32_t(5)); }); });
(void)({ const Value t59975[] = {K_29784, P14_29785, Value((x_29786 - (w_29793 * 0.44))), Value(0.7), Value((w_29793 * 0.42)), Value(1.9), Value(6.0), s2_29787, wood4_29792}; call(G.shoji_2898, undefined, t59975, uint32_t(9)); });
(void)({ const Value t59976[] = {K_29784, P14_29785, Value((x_29786 + (w_29793 * 0.04))), Value(0.7), Value((w_29793 * 0.26)), Value(1.9), Value(4.0), add(s2_29787, Value(1.0)), wood4_29792}; call(G.shoji_2898, undefined, t59976, uint32_t(9)); });
(void)({ const Value t59977 = P14_29785; ({ const Value t59978[] = {Value((x_29786 + (w_29793 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_29792}; invoke(t59977, NM(212), SITE(37120), t59978, uint32_t(5)); }); });
(void)({ const Value t59979 = P14_29785; ({ const Value t59980[] = {Value((x_29786 - (w_29793 / 2.0))), Value(0.0), Value(w_29793), Value(0.6), wood4_29792, Value(false)}; invoke(t59979, NM(212), SITE(37121), t59980, uint32_t(6)); }); });
(void)({ const Value t59981[] = {K_29784, P14_29785, Value(x_29786), Value(w_29793), Value(3.3), Value(2.2), tile_29791, made(SHAPE(559), {Value(1.3), TX(151), Value(false)})}; call(G.roof2_2810, undefined, t59981, uint32_t(8)); });
(void)({ const Value t59982 = P14_29785; ({ const Value t59983[] = {Value((x_29786 - (w_29793 * 0.27))), Value(4.9), Value((w_29793 * 0.54)), Value(1.7), ({ const Value t59984[] = {G.PLASTER3_2896}; call(f3_29789, undefined, t59984, uint32_t(1)); })}; invoke(t59982, NM(212), SITE(37122), t59983, uint32_t(5)); }); });
(void)({ const Value t59985[] = {K_29784, P14_29785, Value((x_29786 - (w_29793 * 0.22))), Value(5.2), Value((w_29793 * 0.44)), Value(1.1), Value(6.0), add(s2_29787, Value(2.0)), wood4_29792}; call(G.shoji_2898, undefined, t59985, uint32_t(9)); });
(void)({ const Value t59986[] = {K_29784, P14_29785, Value(x_29786), Value((w_29793 * 0.54)), Value(6.5), Value(2.4), tile_29791, made(SHAPE(534), {Value(1.0)})}; call(G.roof2_2810, undefined, t59986, uint32_t(8)); });
(void)({ const Value t59987[] = {K_29784, P14_29785, Value((x_29786 + (w_29793 * 0.72))), Value(6.0), add(s2_29787, Value(1.0))}; call(G.storehouse_2905, undefined, t59987, uint32_t(5)); });
(void)({ const Value t59988 = P14_29785; ({ const Value t59989[] = {Value(((x_29786 - w_29793) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t59990[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_29789, undefined, t59990, uint32_t(1)); })}; invoke(t59988, NM(212), SITE(37123), t59989, uint32_t(5)); }); });
(void)({ const Value t59991 = P14_29785; ({ const Value t59992[] = {Value(((x_29786 - w_29793) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t59993[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_29789, undefined, t59993, uint32_t(1)); })}; invoke(t59991, NM(212), SITE(37124), t59992, uint32_t(5)); }); });
(void)({ const Value t59994 = P14_29785; ({ const Value t59995[] = {listed({listed({Value(((x_29786 - w_29793) - 3.6)), Value(3.1)}), listed({Value(((x_29786 - w_29793) - 3.0)), Value(4.2)}), listed({Value(((x_29786 - w_29793) + 5.0)), Value(4.4)}), listed({Value(((x_29786 - w_29793) + 5.6)), Value(3.1)})}), ({ const Value t59996[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_29789, undefined, t59996, uint32_t(1)); })}; invoke(t59994, NM(211), SITE(37125), t59995, uint32_t(2)); }); });
(void)({ const Value t59997[] = {K_29784, P14_29785, Value((x_29786 - (w_29793 * 0.56))), Value(4.4), TX(2340), ({ const Value t59998[] = {s2_29787, Value(6.0)}; call(G.mod2_2855, undefined, t59998, uint32_t(2)); })}; call(G.grow2_2842, undefined, t59997, uint32_t(6)); });
(void)({ const Value t59999[] = {K_29784, P14_29785, Value((x_29786 + (w_29793 * 1.24))), Value(5.4), TX(2238), ({ const Value t60000[] = {add(s2_29787, Value(2.0)), Value(6.0)}; call(G.mod2_2855, undefined, t60000, uint32_t(2)); })}; call(G.grow2_2842, undefined, t59999, uint32_t(6)); });
if (truthy(({ const Value t60005 = ({ const bool t60004 = !equal(get(o_29788, NM(1636), SITE(37126)), Value(false)); !t60004 ? Value(t60004) : ({ const Value t60001 = G.WHEN_2794; ({ const Value t60002[] = {({ const Value t60003[] = {K_29784}; call(G.dayOf2_2789, undefined, t60003, uint32_t(1)); })}; invoke(t60001, NM(1636), SITE(37127), t60002, uint32_t(1)); }); }); }); !truthy(t60005) ? t60005 : Value(less(f3519(5.0, s2_29787), Value(0.55), 0)); }))) {
(void)f3520(K_29784, P14_29785, (x_29786 - (w_29793 * 0.8)), 11.0, s2_29787);
}
return undefined;
}
// closePath 97067
Value w3557(const Call& c) { (void)c; Value self = c.self;  Box* cur_30047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30044 = c.fn->held_()[1];   
(void)(cur_30047->v = null);
(void)({ const Value t60645 = get(own8_30044, NM(146), SITE(37484)); ({ const Value t60646[] = {self}; invoke(t60645, NM(280), SITE(37485), t60646, uint32_t(1)); }); });
return undefined;
}
// rest2 102036
Value f3788(Value s2_31718) { Globals& G = *now_; 
Value u_31719 = get(s2_31718, NM(1271), SITE(39143));
if ((equal(get(u_31719, NM(1678), SITE(39144)), TX(2376)) && !truthy(get(u_31719, NM(162), SITE(39145))))) {
(void)f3788(u_31719);
}
(void)({ const bool t63367 = true; set(s2_31718, NM(162), Value(t63367), SITE(39146)); t63367; });
bool small9_31720 = (less(get(s2_31718, NM(30), SITE(39147)), Value(1.7), 0) && !truthy(get(s2_31718, NM(217), SITE(39148)))); Value mid6_31721 = ({ Value t63368 = get(u_31719, NM(76), SITE(39149)); add(t63368, Value((num(get(u_31719, NM(840), SITE(39150))) / 2.0))); });
if (small9_31720) {
{
(void)({ const double t63369 = Jmin(num(get(s2_31718, NM(30), SITE(39151))), 1.2); set(s2_31718, NM(840), Value(t63369), SITE(39152)); t63369; });
(void)({ const Value t63375 = ({ const Value t63370[] = {({ const Value t63371[] = {u_31719, Value(({ Value t63372 = add(get(s2_31718, NM(611), SITE(39153)), Value(0.3)); Jmin(num(t63372), num((truthy(get(u_31719, NM(217), SITE(39156))) ? get(get(u_31719, NM(217), SITE(39154)), NM(612), SITE(39155)) : Value(0.0)))); }))}; call(G.lean2_3225, undefined, t63371, uint32_t(2)); }), get(u_31719, NM(76), SITE(39157)), Value(({ Value t63374 = ({ Value t63373 = get(u_31719, NM(76), SITE(39158)); add(t63373, get(u_31719, NM(840), SITE(39159))); }); (num(t63374) - num(get(s2_31718, NM(840), SITE(39160)))); }))}; call(G.clamp_25, undefined, t63370, uint32_t(3)); }); set(s2_31718, NM(76), t63375, SITE(39161)); t63375; });
if (truthy(({ const Value t63377 = get(u_31719, NM(217), SITE(39162)); !truthy(t63377) ? t63377 : Value(({ Value t63376 = get(s2_31718, NM(611), SITE(39163)); less(t63376, Value((num(get(get(u_31719, NM(217), SITE(39164)), NM(612), SITE(39165))) - 0.8)), 1); })); }))) {
(void)({ const double t63378 = (num(mid6_31721) - (num(get(s2_31718, NM(840), SITE(39166))) / 2.0)); set(s2_31718, NM(76), Value(t63378), SITE(39167)); t63378; });
}
if (!truthy(get(u_31719, NM(217), SITE(39168)))) {
(void)({ const double t63379 = (num(mid6_31721) - (num(get(s2_31718, NM(840), SITE(39169))) / 2.0)); set(s2_31718, NM(76), Value(t63379), SITE(39170)); t63379; });
}
return undefined;
}
}
if (truthy(({ const Value t63384 = ({ const Value t63383 = ({ const Value t63381 = get(u_31719, NM(217), SITE(39171)); !truthy(t63381) ? t63381 : Value(({ Value t63380 = get(s2_31718, NM(611), SITE(39172)); less(t63380, Value((num(get(get(u_31719, NM(217), SITE(39173)), NM(612), SITE(39174))) - 0.3)), 0); })); }); !truthy(t63383) ? t63383 : Value(({ Value t63382 = get(s2_31718, NM(30), SITE(39175)); less(t63382, Value((0.7 * num(get(u_31719, NM(30), SITE(39176))))), 0); })); }); !truthy(t63384) ? t63384 : Value(!equal(get(get(u_31719, NM(217), SITE(39177)), NM(9), SITE(39178)), TX(1838))); }))) {
{
(void)({ const double t63387 = ({ Value t63386 = get(u_31719, NM(76), SITE(39179)); Jmax(num(t63386), num(({ const Value t63385[] = {u_31719, get(s2_31718, NM(611), SITE(39180))}; call(G.lean2_3225, undefined, t63385, uint32_t(2)); }))); }); set(s2_31718, NM(76), Value(t63387), SITE(39181)); t63387; });
(void)({ const double t63388 = Jmax(0.5, (num(mid6_31721) - num(get(s2_31718, NM(76), SITE(39182))))); set(s2_31718, NM(840), Value(t63388), SITE(39183)); t63388; });
(void)({ const bool t63389 = true; set(s2_31718, NM(1684), Value(t63389), SITE(39184)); t63389; });
return undefined;
}
}
if (({ Value t63390 = get(s2_31718, NM(30), SITE(39185)); less(t63390, Value((0.82 * num(get(u_31719, NM(30), SITE(39186))))), 0); })) {
{
(void)({ const double t63393 = ({ Value t63392 = get(s2_31718, NM(840), SITE(39187)); Jmin(num(t63392), ({ Value t63391 = get(u_31719, NM(840), SITE(39188)); (num(t63391) * (less(get(s2_31718, NM(30), SITE(39189)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_31718, NM(840), Value(t63393), SITE(39190)); t63393; });
(void)({ const double t63394 = (num(mid6_31721) - (num(get(s2_31718, NM(840), SITE(39191))) / 2.0)); set(s2_31718, NM(76), Value(t63394), SITE(39192)); t63394; });
}
} else {
{
(void)({ const Value t63395 = get(u_31719, NM(840), SITE(39193)); set(s2_31718, NM(840), t63395, SITE(39194)); t63395; });
(void)({ const Value t63396 = get(u_31719, NM(76), SITE(39195)); set(s2_31718, NM(76), t63396, SITE(39196)); t63396; });
}
}
return undefined;
}
// hw 102264
double f3813(Value x_31853, Value s2_31775, Box* D9_31788) { Globals& G = *now_; 
Value u_31854 = ({ const Value t63772[] = {Value(({ double t63773 = (num(x_31853) - num(get(s2_31775, NM(304), SITE(39508)))); (t63773 / num(get(s2_31775, NM(30), SITE(39509)))); }))}; call(G.clamp_25, undefined, t63772, uint32_t(1)); });
return ({ double t63774 = (num(D9_31788->v) / 2.0); (t63774 * Jmin(1.0, (Jpow((Jmin(num(u_31854), ((1.0 - num(u_31854)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// Y 102599
double f3888(double v_32235, Value card3_32173, double q2_32185, double k_32179) { 
return (num(get(card3_32173, NM(612), SITE(39870))) - ((v_32235 * q2_32185) / k_32179));
}
// blaze 103231
Value f3944(Value x_32588, Value base9_32589, double y_32590, Value k_32591, Value f3_32592, Value T4_32593, double lean5_32594, double glow3_32595, Value v_32596) { Globals& G = *now_; if (missing(glow3_32595)) glow3_32595 = 1.0; if (missing(v_32596)) v_32596 = Value(0.0); 
double press3_32597 = (1.0 / (1.0 + (std::fabs(num(v_32596)) / 16.0))); double w_32598 = ((0.3 + (0.62 * num(f3_32592))) * num(k_32591)); double tall_32599 = (((0.45 + (1.25 * num(f3_32592))) * num(k_32591)) * (0.34 + (0.66 * press3_32597))); double n3_32600 = (30.0 + double(i32((num(f3_32592) * 34.0)) | i32(0.0)));
(void)({ const Value t64757 = x_32588; invoke(t64757, NM(54), SITE(40310), nullptr, uint32_t(0)); });
if (truthy(glow3_32595)) {
{
Value G15_32605 = ({ const Value t64758 = x_32588; ({ const Value t64759[] = {base9_32589, Value((y_32590 - (tall_32599 * 0.3))), Value(0.0), base9_32589, Value((y_32590 - (tall_32599 * 0.3))), Value(((tall_32599 * 1.5) + w_32598))}; invoke(t64758, NM(244), SITE(40311), t64759, uint32_t(6)); }); });
(void)({ const Value t64760 = G15_32605; ({ const Value t64761[] = {Value(0.0), glue({TX(2410), Value((0.42 * num(({ const Value t64762[] = {Value((num(f3_32592) * 3.0))}; call(G.clamp12_3269, undefined, t64762, uint32_t(1)); })))), TX(76)})}; invoke(t64760, NM(234), SITE(40312), t64761, uint32_t(2)); }); });
(void)({ const Value t64763 = G15_32605; ({ const Value t64764[] = {Value(1.0), TX(2411)}; invoke(t64763, NM(234), SITE(40313), t64764, uint32_t(2)); }); });
(void)({ const Value t64765 = TX(290); set(x_32588, NM(281), t64765, SITE(40314)); t64765; });
(void)({ const Value t64766 = G15_32605; set(x_32588, NM(49), t64766, SITE(40315)); t64766; });
(void)({ const Value t64767 = x_32588; ({ const Value t64768[] = {Value((num(base9_32589) - (3.0 * num(k_32591)))), Value((y_32590 - (4.0 * num(k_32591)))), Value((6.0 * num(k_32591))), Value((5.0 * num(k_32591)))}; invoke(t64767, NM(243), SITE(40316), t64768, uint32_t(4)); }); });
(void)({ const Value t64769 = TX(99); set(x_32588, NM(281), t64769, SITE(40317)); t64769; });
}
}
Value L2_32602 = Value(array());
{ double i_32606 = 0.0;
for (; (i_32606 < n3_32600); (i_32606 = (i_32606 + 1.0))) {
{
double p_32607 = ({ double t64771 = ((num(T4_32593) * (1.25 + (0.9 * f3945(i_32606)))) * (1.0 + (std::fabs(num(v_32596)) / 40.0))); (t64771 + f3945((i_32606 + 40.0))); }); double c2_32608 = std::floor(p_32607); double u_32609 = (p_32607 - c2_32608);
(void)({ const Value t64772 = L2_32602; ({ const Value t64773[] = {listed({Value(u_32609), Value(((f3945(((i_32606 * 3.1) + (c2_32608 * 7.7))) * 2.0) - 1.0)), Value(f3945(((i_32606 * 5.3) + (c2_32608 * 3.9)))), Value(i_32606)})}; invoke(t64772, NM(5), SITE(40318), t64773, uint32_t(1)); }); });
}
} }
(void)({ const Value t64774 = L2_32602; ({ const Value t64775[] = {Value(function(w3946, "", 2, {}, 2))}; invoke(t64774, NM(21), SITE(40319), t64775, uint32_t(1)); }); });
for (Walk t64776(L2_32602); t64776.next();) { const Value t64777 = listOf(t64776.now()); Value u_32612 = element(t64777, 0.0); Value q2_32613 = element(t64777, 1.0); Value h4_32614 = element(t64777, 2.0); Value i_32615 = element(t64777, 3.0);
{
double up6_32616 = (({ double t64778 = (tall_32599 * (0.45 + (0.75 * num(h4_32614)))); (t64778 * (1.0 - ((0.45 * num(q2_32613)) * num(q2_32613)))); }) * Jpow(num(u_32612), 0.85)); double r_32617 = ({ double t64781 = ({ double t64780 = ({ double t64779 = ((0.115 + (0.1 * num(f3_32592))) * num(k_32591)); (t64779 * (0.55 + (0.6 * num(h4_32614)))); }); (t64780 * (1.0 - (0.72 * num(u_32612)))); }); (t64781 * Jmin(1.0, (0.45 + (num(u_32612) * 5.0)))); }); Value a2_32618 = ({ Value t64786 = add(add(base9_32589, Value(({ double t64782 = (num(q2_32613) * w_32598); (t64782 * (1.0 - (0.42 * num(u_32612)))); }))), Value((lean5_32594 * up6_32616))); add(t64786, Value(({ double t64785 = (((std::sin(({ double t64784 = ({ double t64783 = (num(T4_32593) * 7.3); (t64783 + (num(i_32615) * 1.9)); }); (t64784 - (num(u_32612) * 5.0)); })) * 0.06) * num(k_32591)) * num(u_32612)); (t64785 * num(add(Value(1.0), f3_32592))); }))); }); double b_32619 = ((y_32590 - up6_32616) - (r_32617 * 0.4)); double t_32620 = Jmin(3.99, (num(u_32612) * 4.3)); double j_32621 = double(i32(t_32620) | i32(0.0)); double m3_32622 = (t_32620 - j_32621); Value C4_32623 = ({ const Value t64787 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64788[] = {Value(function(w3947, "", 1, {Value(j_32621), Value(m3_32622)}, 2))}; invoke(t64787, NM(41), SITE(40320), t64788, uint32_t(1)); }); }); double al_32624 = ({ double t64790 = (less(u_32612, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_32612) - 0.72) / 0.28)))); (t64790 * num(({ const Value t64789[] = {Value((num(f3_32592) * 6.0))}; call(G.clamp12_3269, undefined, t64789, uint32_t(1)); }))); });
(void)({ const Value t64791 = x_32588; invoke(t64791, NM(54), SITE(40321), nullptr, uint32_t(0)); });
(void)({ const Value t64792 = x_32588; ({ const Value t64793[] = {a2_32618, Value(b_32619)}; invoke(t64792, NM(165), SITE(40322), t64793, uint32_t(2)); }); });
(void)({ const Value t64794 = x_32588; ({ const Value t64795[] = {Value(({ double t64797 = (num(({ const Value t64796[] = {Value(lean5_32594), Value((-1.0)), Value(1.0)}; call(G.clamp12_3269, undefined, t64796, uint32_t(3)); })) * 0.5); (t64797 + (std::sin(num(add(Value((num(T4_32593) * 6.1)), i_32615))) * 0.16)); }))}; invoke(t64794, NM(531), SITE(40323), t64795, uint32_t(1)); }); });
(void)({ const Value t64798 = x_32588; ({ const Value t64799[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_32612)) * (0.4 + (0.6 * press3_32597)))))}; invoke(t64798, NM(137), SITE(40324), t64799, uint32_t(2)); }); });
Value G15_32625 = ({ const Value t64800 = x_32588; ({ const Value t64801[] = {Value(0.0), Value((r_32617 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_32617)}; invoke(t64800, NM(244), SITE(40325), t64801, uint32_t(6)); }); });
(void)({ const Value t64802 = G15_32625; ({ const Value t64803[] = {Value(0.0), glue({TX(75), C4_32623, TX(25), Value(al_32624), TX(76)})}; invoke(t64802, NM(234), SITE(40326), t64803, uint32_t(2)); }); });
(void)({ const Value t64804 = G15_32625; ({ const Value t64805[] = {Value(0.5), glue({TX(75), C4_32623, TX(25), Value((al_32624 * 0.72)), TX(76)})}; invoke(t64804, NM(234), SITE(40327), t64805, uint32_t(2)); }); });
(void)({ const Value t64806 = G15_32625; ({ const Value t64807[] = {Value(1.0), glue({TX(75), element(C4_32623, 0.0), TX(25), Value(double(i32((num(element(C4_32623, 1.0)) * 0.7)) | i32(0.0))), TX(25), Value(double(i32((num(element(C4_32623, 2.0)) * 0.6)) | i32(0.0))), TX(248)})}; invoke(t64806, NM(234), SITE(40328), t64807, uint32_t(2)); }); });
(void)({ const Value t64808 = G15_32625; set(x_32588, NM(49), t64808, SITE(40329)); t64808; });
(void)({ const Value t64809 = x_32588; invoke(t64809, NM(141), SITE(40330), nullptr, uint32_t(0)); });
(void)({ const Value t64810 = x_32588; ({ const Value t64811[] = {Value(0.0), Value(((-r_32617) * 1.25))}; invoke(t64810, NM(148), SITE(40331), t64811, uint32_t(2)); }); });
(void)({ const Value t64812 = x_32588; ({ const Value t64813[] = {Value((r_32617 * 0.55)), Value(((-r_32617) * 0.5)), Value(r_32617), Value(((-r_32617) * 0.1)), Value((r_32617 * 0.72)), Value((r_32617 * 0.6))}; invoke(t64812, NM(340), SITE(40332), t64813, uint32_t(6)); }); });
(void)({ const Value t64814 = x_32588; ({ const Value t64815[] = {Value((r_32617 * 0.4)), Value(r_32617), Value(((-r_32617) * 0.4)), Value(r_32617), Value(((-r_32617) * 0.72)), Value((r_32617 * 0.6))}; invoke(t64814, NM(340), SITE(40333), t64815, uint32_t(6)); }); });
(void)({ const Value t64816 = x_32588; ({ const Value t64817[] = {Value((-r_32617)), Value(((-r_32617) * 0.1)), Value(((-r_32617) * 0.55)), Value(((-r_32617) * 0.5)), Value(0.0), Value(((-r_32617) * 1.25))}; invoke(t64816, NM(340), SITE(40334), t64817, uint32_t(6)); }); });
(void)({ const Value t64818 = x_32588; invoke(t64818, NM(143), SITE(40335), nullptr, uint32_t(0)); });
(void)({ const Value t64819 = x_32588; invoke(t64819, NM(61), SITE(40336), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64820 = x_32588; invoke(t64820, NM(61), SITE(40337), nullptr, uint32_t(0)); });
return undefined;
}
// at14 103528
Value f3975(Value X_32737, Value o_32738, Value h4_32739, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { 
Value p_32740 = f3974(X_32737, cache2_32653, sc_32646, S03_32650, out8_32648);
return listed({({ Value t65134 = get(p_32740, NM(0), SITE(40451)); add(t65134, Value((num(get(p_32740, NM(110), SITE(40452))) * num(o_32738)))); }), add(Value(({ Value t65135 = get(p_32740, NM(186), SITE(40453)); (num(t65135) - num(get(out8_32648, NM(33), SITE(40454)))); })), h4_32739), ({ Value t65136 = get(p_32740, NM(88), SITE(40455)); add(t65136, Value((num(get(p_32740, NM(97), SITE(40456))) * num(o_32738)))); })});
}
// function 103902
Value w4004(const Call& c) { Globals& G = *now_; (void)c;     Value v_32985 = c[0]; 
return ({ const Value t65441[] = {v_32985, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t65441, uint32_t(3)); });
}
// function 104209
Value w4051(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_33254 = c.fn->held_()[0]; const Value C4_33253 = c.fn->held_()[1]; const Value sd_33250 = c.fn->held_()[2]; const Value side7_33257 = c.fn->held_()[3]; const double z_33259 = num(c.fn->held_()[4]); const Value far6_33261 = c.fn->held_()[5]; const Value sc_33244 = c.fn->held_()[6]; const Value near13_33262 = c.fn->held_()[7]; const Value at14_33247 = c.fn->held_()[8];  Value p_33265 = c[0]; Value i_33266 = c[1]; 
Value X_33267 = get(p_33265, NM(64), SITE(40971)); double q2_33268 = ({ Value t65842 = element(on13_33254, i_33266); (num(t65842) * num(({ const Value t65840 = C4_33253; ({ const Value t65841[] = {sd_33250, (less(side7_33257, Value(0.0), 0) ? X_33267 : add(X_33267, Value(40000.0))), Value(z_33259)}; invoke(t65840, NM(14), SITE(40972), t65841, uint32_t(3)); }); }))); });
if (truthy(({ const bool t65843 = (q2_33268 < 0.02); t65843 ? Value(t65843) : get(p_33265, NM(1733), SITE(40973)); }))) {
return null;
}
Value e_33269 = (less(side7_33257, Value(0.0), 0) ? get(p_33265, NM(1646), SITE(40974)) : get(p_33265, NM(1647), SITE(40975))); Value o_33270 = add(e_33269, far6_33261);
if (({ double t65845 = std::fabs(num(({ const Value t65844[] = {p_33265, Value((num(side7_33257) * num(o_33270)))}; call(G.bow2_3027, undefined, t65844, uint32_t(2)); }))); (t65845 < (num(o_33270) * 0.7)); })) {
return null;
}
double deep4_33271 = ({ double t65848 = (q2_33268 * num(element(get(C4_33253, NM(109), SITE(40976)), z_33259))); (t65848 * (0.72 + (0.5 * num(({ const Value t65846[] = {add(sd_33250, get(C4_33253, NM(179), SITE(40977))), add(Value(1610.0), ({ const Value t65847[] = {Value(z_33259)}; call(G.rowOf2_3046, undefined, t65847, uint32_t(1)); })), Value((num(X_33267) / ((z_33259 * 0.09) + 20.0)))}; call(G.noise_30, undefined, t65846, uint32_t(3)); }))))); }); Value h1_33272 = ({ const Value t65849 = sc_33244; ({ const Value t65850[] = {p_33265, side7_33257, add(e_33269, far6_33261), X_33267}; invoke(t65849, NM(1147), SITE(40978), t65850, uint32_t(4)); }); }); Value h0_33273 = ({ const Value t65851 = sc_33244; ({ const Value t65852[] = {p_33265, side7_33257, add(e_33269, near13_33262), X_33267}; invoke(t65851, NM(1147), SITE(40979), t65852, uint32_t(4)); }); }); double rise_33274 = (num(h1_33272) - num(h0_33273));
if ((rise_33274 < 12.0)) {
return null;
}
Value u_33275 = ({ const Value t65853[] = {Value(((deep4_33271 / rise_33274) + ((0.05 * q2_33268) * num(add(Value(1.0), ({ const Value t65854[] = {add(sd_33250, get(C4_33253, NM(179), SITE(40980))), Value(1618.0), Value((num(X_33267) / ((z_33259 * 0.05) + 14.0)))}; call(G.noise_30, undefined, t65854, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp_25, undefined, t65853, uint32_t(3)); }); Value d_33276 = ({ const Value t65855[] = {far6_33261, near13_33262, u_33275}; call(G.mix_26, undefined, t65855, uint32_t(3)); }); double foot7_33277 = (num(h1_33272) - (rise_33274 * num(u_33275)));
return made(SHAPE(611), {X_33267, Value((num(h1_33272) - (1.5 * num(u_33275)))), Value((foot7_33277 - 2.0)), ({ const Value t65856[] = {p_33265, Value((num(side7_33257) * num(add(e_33269, d_33276)))), Value((foot7_33277 - 2.0))}; call(at14_33247, undefined, t65856, uint32_t(3)); }), ({ const Value t65857[] = {p_33265, Value((num(side7_33257) * num(add(e_33269, d_33276)))), Value((num(h1_33272) - (1.5 * num(u_33275))))}; call(at14_33247, undefined, t65857, uint32_t(3)); }), ({ const Value t65858[] = {p_33265, Value((num(side7_33257) * num(o_33270))), add(h1_33272, Value(0.4))}; call(at14_33247, undefined, t65858, uint32_t(3)); }), Value(q2_33268)});
}
// has8 104247
Value f4063(Value X_33340, Value k_33341, Value w_33301) { 
return ({ const Value t65967 = w_33301; ({ const Value t65968[] = {X_33340, Value(function(w4064, "", 1, {k_33341}, 2))}; invoke(t65967, NM(274), SITE(41032), t65968, uint32_t(2)); }); });
}
// function 106360
Value w4090(const Call& c) { (void)c;   const Value f3_33481 = c.fn->held_()[0];  Value q2_33485 = c[0]; 
return ({ const Value t66053[] = {get(q2_33485, NM(584), SITE(41078))}; call(f3_33481, undefined, t66053, uint32_t(1)); });
}
// hub2 106935
Value f4202(double z_34120, double y_34121, Value open10_34057) { 
return ({ const Value t67332 = open10_34057; ({ const Value t67333[] = {Value(function(w4203, "", 1, {Value(z_34120), Value(y_34121)}, 2))}; invoke(t67332, NM(332), SITE(41778), t67333, uint32_t(1)); }); });
}
// P14 107102
Value f4249(double t_34311, double x_34312, Value sx_34303, Value r_34301, Value a2_34286) { 
return listed({Value((num(sx_34303) * x_34312)), add(r_34301, Value((num(r_34301) * std::sin(t_34311)))), ({ Value t67544 = get(a2_34286, NM(0), SITE(41861)); add(t67544, Value((num(r_34301) * std::cos(t_34311)))); })});
}
// lamps3 107301
Value f4290(Value l_34597, double z_34598) { 
return ({ const Value t67647 = l_34597; ({ const Value t67648[] = {Value(function(w4291, "", 1, {Value(z_34598)}, 2))}; invoke(t67647, NM(41), SITE(41901), t67648, uint32_t(1)); }); });
}
// roofglass 112310
Value f4363(Value P14_34927) { Globals& G = *now_; 
Value d_34928 = TX(2485);
(void)({ const Value t68776 = P14_34927; ({ const Value t68777[] = {d_34928, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t68776, NM(166), SITE(42383), t68777, uint32_t(2)); }); });
(void)({ const Value t68778 = P14_34927; ({ const Value t68779[] = {d_34928, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t68778, NM(201), SITE(42384), t68779, uint32_t(4)); }); });
for (Walk t68780(listed({Value(0.0), Value(40.0), Value(80.0)})); t68780.next();) { Value x_34929 = t68780.now();
(void)({ const Value t68781 = P14_34927; ({ const Value t68782[] = {glue({TX(1625), Value((num(x_34929) * 1.2)), TX(2486), ({ const Value t68783[] = {Value((num(x_34929) * 0.95))}; call(G.N4_3410, undefined, t68783, uint32_t(1)); }), TX(2487)}), Value(2.4), TX(1345), Value(1.0)}; invoke(t68781, NM(1753), SITE(42385), t68782, uint32_t(4)); }); });
}
return undefined;
}
// ringed 128077
Value f4409(Value p_35154, double x_35155, double y_35156, double r_35157, double f3_35158, Value c2_35159, Value hot3_35160) { Globals& G = *now_; 
Value a2_35161 = ({ const Value t69107[] = {Value((-130.0))}; call(G.rad_3865, undefined, t69107, uint32_t(1)); }); Value b_35162 = ({ const Value t69108[] = {Value(130.0)}; call(G.rad_3865, undefined, t69108, uint32_t(1)); }); Value q2_35163 = ({ const Value t69109[] = {({ const Value t69110[] = {Value((-130.0)), Value(130.0), ({ const Value t69111[] = {Value(f3_35158)}; call(G.clamp13_3863, undefined, t69111, uint32_t(1)); })}; call(G.mix10_3864, undefined, t69110, uint32_t(3)); })}; call(G.rad_3865, undefined, t69109, uint32_t(1)); });
(void)({ const Value t69112 = p_35154; ({ const Value t69113[] = {Value(x_35155), Value(y_35156), Value((r_35157 - 0.35)), Value(0.55), TX(2516), a2_35161, b_35162}; invoke(t69112, NM(313), SITE(42590), t69113, uint32_t(7)); }); });
if ((f3_35158 > 0.003)) {
(void)({ const Value t69114 = p_35154; ({ const Value t69115[] = {Value(x_35155), Value(y_35156), Value((r_35157 - 0.35)), Value(0.55), c2_35159, a2_35161, q2_35163}; invoke(t69114, NM(313), SITE(42591), t69115, uint32_t(7)); }); });
}
double C4_35164 = std::cos(num(q2_35163)); double s2_35165 = std::sin(num(q2_35163));
(void)({ const Value t69116 = p_35154; ({ const Value t69117[] = {hot3_35160, Value(0.5), Value((x_35155 + (C4_35164 * (r_35157 - 1.7)))), Value((y_35156 + (s2_35165 * (r_35157 - 1.7)))), Value((x_35155 + (C4_35164 * r_35157))), Value((y_35156 + (s2_35165 * r_35157)))}; invoke(t69116, NM(204), SITE(42592), t69117, uint32_t(6)); }); });
return undefined;
}
// rename 135258
Value f4478(Value c2_35658, Value v_35659) { Globals& G = *now_; 
Value n3_35660 = call(G.all5_4110, undefined, nullptr, uint32_t(0)); Value t_35661 = ({ const Value t70060[] = {v_35659}; call(G.clean2_4111, undefined, t70060, uint32_t(1)); });
if ((!truthy(t_35661) || equal(t_35661, get(get(c2_35658, NM(1150), SITE(43122)), NM(18), SITE(43123))))) {
(void)eraseAt(n3_35660, get(c2_35658, NM(92), SITE(43124)));
} else {
(void)({ const Value t70061 = t_35661; put(n3_35660, get(c2_35658, NM(92), SITE(43125)), t70061); t70061; });
}
(void)({ const Value t70062 = G.store4_4106; ({ const Value t70063[] = {TX(2555), n3_35660}; invoke(t70062, NM(162), SITE(43126), t70063, uint32_t(2)); }); });
return ({ const Value t70064[] = {c2_35658}; call(G.called_4113, undefined, t70064, uint32_t(1)); });
}
// function 144543
Value w4721(const Call& c) { (void)c;     Value h4_36598 = c[0]; 
return Value(less(get(h4_36598, NM(231), SITE(45212)), Value(90.0), 2));
}
// leftovers 144646
Value f4733(Value s2_36647) { 
Value jobs_36648 = Value(array());
Value n3_36649 = get(s2_36647, NM(1885), SITE(45325));
for (Walk t72552(get(s2_36647, NM(1375), SITE(45326))); t72552.next();) { Value c2_36650 = t72552.now();
if (truthy(get(c2_36650, NM(1841), SITE(45327)))) {
{ double k_36651 = 0.0;
for (; (({ double t72554 = k_36651; less(Value(t72554), get(get(c2_36650, NM(1841), SITE(45328)), NM(37), SITE(45329)), 0); }) && less(n3_36649, Value(0.0), 1)); (k_36651 = (k_36651 + 1.0)), (n3_36649 = Value((num(n3_36649) - 1.0)))) {
(void)({ const Value t72555 = jobs_36648; ({ const Value t72556[] = {get(c2_36650, NM(1), SITE(45330))}; invoke(t72555, NM(5), SITE(45331), t72556, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(741), {jobs_36648, Value(({ Value t72557 = n3_36649; Jmin(num(t72557), (3.0 - num(get(s2_36647, NM(1923), SITE(45332))))); }))});
}
// eventsNow 145667
Value f4751(Value s2_36727) { Globals& G = *now_; 
Value out8_36728 = Value(array());
if ((!truthy(get(s2_36727, NM(1924), SITE(45522))) && !truthy(get(s2_36727, NM(1925), SITE(45523))))) {
{
(void)({ const Value t72779 = out8_36728; ({ const Value t72780[] = {TX(3056), TX(3057)}; invoke(t72779, NM(5), SITE(45524), t72780, uint32_t(2)); }); });
(void)({ const Value t72781 = get(s2_36727, NM(1861), SITE(45525)); ({ const Value t72782[] = {Value(function(w4752, "", 2, {out8_36728}, 2))}; invoke(t72781, NM(12), SITE(45526), t72782, uint32_t(1)); }); });
}
}
if (truthy(get(s2_36727, NM(1925), SITE(45527)))) {
return out8_36728;
}
if ((equal(get(s2_36727, NM(1826), SITE(45528)), Value(1.0)) && equal(get(s2_36727, NM(374), SITE(45529)), Value(1.0)))) {
(void)({ const Value t72783 = out8_36728; ({ const Value t72784[] = {TX(3011)}; invoke(t72783, NM(5), SITE(45530), t72784, uint32_t(1)); }); });
}
for (Walk t72785(({ const Value t72786[] = {get(s2_36727, NM(1826), SITE(45531))}; call(G.SATURDAY_4379, undefined, t72786, uint32_t(1)); })); t72785.next();) { Value k_36731 = t72785.now();
{
if (equal(k_36731, TX(518))) {
(void)({ const Value t72787 = out8_36728; ({ Arr* t72788 = array(1); spread(t72788, ({ const Value t72791 = ({ const Value t72789 = global(NM(2), SITE(45532)); ({ const Value t72790[] = {G.CLASSES_4370}; invoke(t72789, NM(421), SITE(45533), t72790, uint32_t(1)); }); }); ({ const Value t72792[] = {Value(function(w4753, "", 1, {}, 2))}; invoke(t72791, NM(41), SITE(45534), t72792, uint32_t(1)); }); })); const Value t72788r = invoke(t72787, NM(5), SITE(45535), t72788->a, uint32_t(t72788->n)); keep(t72788); t72788r; }); });
}
if (equal(k_36731, TX(2949))) {
(void)({ const Value t72793 = out8_36728; ({ Arr* t72794 = array(1); spread(t72794, ({ const Value t72799 = ({ const Value t72797 = ({ const Value t72795 = global(NM(2), SITE(45536)); ({ const Value t72796[] = {G.GROUPS2_4372}; invoke(t72795, NM(421), SITE(45537), t72796, uint32_t(1)); }); }); ({ const Value t72798[] = {Value(function(w4754, "", 1, {s2_36727}, 2))}; invoke(t72797, NM(4), SITE(45538), t72798, uint32_t(1)); }); }); ({ const Value t72800[] = {Value(function(w4756, "", 1, {}, 2))}; invoke(t72799, NM(41), SITE(45539), t72800, uint32_t(1)); }); })); const Value t72794r = invoke(t72793, NM(5), SITE(45540), t72794->a, uint32_t(t72794->n)); keep(t72794); t72794r; }); });
}
if (equal(k_36731, TX(2820))) {
(void)({ const Value t72801 = out8_36728; ({ const Value t72802[] = {TX(2820)}; invoke(t72801, NM(5), SITE(45541), t72802, uint32_t(1)); }); });
}
if (equal(k_36731, TX(3036))) {
(void)({ const Value t72803 = out8_36728; ({ const Value t72804[] = {TX(3036)}; invoke(t72803, NM(5), SITE(45542), t72804, uint32_t(1)); }); });
}
if (truthy(({ const bool t72805 = equal(k_36731, TX(2409)); !t72805 ? Value(t72805) : get(s2_36727, NM(1430), SITE(45543)); }))) {
(void)({ const Value t72806 = out8_36728; ({ const Value t72807[] = {add(TX(3058), get(s2_36727, NM(1430), SITE(45544)))}; invoke(t72806, NM(5), SITE(45545), t72807, uint32_t(1)); }); });
}
if ((equal(k_36731, TX(3059)) && less(get(s2_36727, NM(18), SITE(45546)), Value(45.0), 3))) {
(void)({ const Value t72808 = out8_36728; ({ const Value t72809[] = {TX(3060)}; invoke(t72808, NM(5), SITE(45547), t72809, uint32_t(1)); }); });
}
if (equal(k_36731, TX(3010))) {
(void)({ const Value t72810 = out8_36728; ({ const Value t72811[] = {TX(3061), TX(3062)}; invoke(t72810, NM(5), SITE(45548), t72811, uint32_t(2)); }); });
}
if ((equal(k_36731, TX(2958)) && less(get(s2_36727, NM(18), SITE(45549)), Value(50.0), 3))) {
(void)({ const Value t72812 = out8_36728; ({ const Value t72813[] = {add(TX(3063), ({ const Value t72814[] = {s2_36727}; call(G.guestFor_4518, undefined, t72814, uint32_t(1)); }))}; invoke(t72812, NM(5), SITE(45550), t72813, uint32_t(1)); }); });
}
}
}
return out8_36728;
}
// still7 148777
Value f5020(Value x_37673, Value V3_37674, Value P14_37675, Value s2_37676) { Globals& G = *now_; 
const Value t75667 = V3_37674; needObject(t75667); Value k_37677 = get(t75667, NM(117), SITE(48047)); Value X_37678 = get(t75667, NM(90), SITE(48048)); Value g_37679 = get(t75667, NM(33), SITE(48049)); Value w_37680 = get(t75667, NM(30), SITE(48050)); Value h4_37681 = get(t75667, NM(167), SITE(48051)); Value B12_37682 = get(V3_37674, NM(67), SITE(48052)); Value p_37683 = ({ const Value t75668[] = {x_37673, k_37677}; construct(G.Pen2_1335, t75668, uint32_t(2)); }); Value R3_37684 = ({ const Value t75669[] = {Value(29.0)}; call(G.rng3_4646, undefined, t75669, uint32_t(1)); }); double top2_37685 = (num(B12_37682) - (G.HIGH5_4639 * num(k_37677))); double y02_37686 = Jmax(0.0, top2_37685);
Value G15_37687 = undefined;
{ double a2_37692 = ((-0.2) * num(k_37677));
for (; less(Value(a2_37692), w_37680, 0); ) {
{
double b_37693 = ((0.11 + (num(call(R3_37684, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_37677)); Value u_37694 = call(R3_37684, undefined, nullptr, uint32_t(0));
(void)({ const Value t75671 = glue({TX(2366), Value(double(i32((88.0 + (num(u_37694) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_37694) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_37694) * 13.0))) | i32(0.0))), TX(76)}); set(x_37673, NM(49), t75671, SITE(48053)); t75671; });
(void)({ const Value t75672 = x_37673; ({ const Value t75673[] = {Value(a2_37692), Value(y02_37686), Value(b_37693), Value((num(B12_37682) - y02_37686))}; invoke(t75672, NM(243), SITE(48054), t75673, uint32_t(4)); }); });
(void)({ const Value t75674 = TX(3699); set(x_37673, NM(49), t75674, SITE(48055)); t75674; });
(void)({ const Value t75675 = x_37673; ({ const Value t75676[] = {Value(({ double t75677 = (a2_37692 + b_37693); (t75677 - Jmax(1.0, (0.008 * num(k_37677)))); })), Value(y02_37686), Value(Jmax(1.0, (0.008 * num(k_37677)))), Value((num(B12_37682) - y02_37686))}; invoke(t75675, NM(243), SITE(48056), t75676, uint32_t(4)); }); });
{ double n3_37695 = 0.0;
for (; (n3_37695 < 3.0); (n3_37695 = (n3_37695 + 1.0))) {
{
double q3_37696 = (y02_37686 + ({ Value t75679 = call(R3_37684, undefined, nullptr, uint32_t(0)); (num(t75679) * (num(B12_37682) - y02_37686)); }));
(void)({ const Value t75680 = TX(3700); set(x_37673, NM(49), t75680, SITE(48057)); t75680; });
(void)({ const Value t75681 = x_37673; invoke(t75681, NM(141), SITE(48058), nullptr, uint32_t(0)); });
(void)({ const Value t75682 = x_37673; ({ const Value t75683[] = {Value(({ double t75684 = a2_37692; (t75684 + (b_37693 * (0.3 + (0.4 * num(call(R3_37684, undefined, nullptr, uint32_t(0))))))); })), Value(q3_37696), Value((0.012 * num(k_37677))), Value((0.02 * num(k_37677))), Value(0.0), Value(0.0), G.TAU70_4630}; invoke(t75682, NM(142), SITE(48059), t75683, uint32_t(7)); }); });
(void)({ const Value t75685 = x_37673; invoke(t75685, NM(143), SITE(48060), nullptr, uint32_t(0)); });
}
} }
(void)(a2_37692 = (a2_37692 + b_37693));
}
} }
(void)(G15_37687 = ({ const Value t75686 = x_37673; ({ const Value t75687[] = {Value(0.0), Value(y02_37686), Value(0.0), B12_37682}; invoke(t75686, NM(233), SITE(48061), t75687, uint32_t(4)); }); }));
(void)({ const Value t75688 = G15_37687; ({ const Value t75689[] = {Value(0.0), TX(3701)}; invoke(t75688, NM(234), SITE(48062), t75689, uint32_t(2)); }); });
(void)({ const Value t75690 = G15_37687; ({ const Value t75691[] = {Value(0.4), TX(3702)}; invoke(t75690, NM(234), SITE(48063), t75691, uint32_t(2)); }); });
(void)({ const Value t75692 = G15_37687; ({ const Value t75693[] = {Value(1.0), TX(3703)}; invoke(t75692, NM(234), SITE(48064), t75693, uint32_t(2)); }); });
(void)({ const Value t75694 = G15_37687; set(x_37673, NM(49), t75694, SITE(48065)); t75694; });
(void)({ const Value t75695 = x_37673; ({ const Value t75696[] = {Value(0.0), Value(y02_37686), w_37680, Value((num(B12_37682) - y02_37686))}; invoke(t75695, NM(243), SITE(48066), t75696, uint32_t(4)); }); });
(void)({ const Value t75697 = p_37683; ({ const Value t75698[] = {Value(0.0), B12_37682, Value(function(w5021, "", 1, {w_37680, k_37677}, 2))}; invoke(t75697, NM(6), SITE(48067), t75698, uint32_t(3)); }); });
if ((top2_37685 > 0.0)) {
{
(void)({ const Value t75699 = TX(3704); set(x_37673, NM(49), t75699, SITE(48068)); t75699; });
(void)({ const Value t75700 = x_37673; ({ const Value t75701[] = {Value(0.0), Value(0.0), w_37680, Value(top2_37685)}; invoke(t75700, NM(243), SITE(48069), t75701, uint32_t(4)); }); });
(void)({ const Value t75702 = p_37683; ({ const Value t75703[] = {Value(0.0), Value(top2_37685), Value(function(w5022, "", 1, {w_37680, k_37677, Value(top2_37685), X_37678, P14_37675}, 2))}; invoke(t75702, NM(6), SITE(48070), t75703, uint32_t(3)); }); });
if ((top2_37685 > (0.55 * num(k_37677)))) {
(void)({ const Value t75704 = p_37683; ({ const Value t75705[] = {({ const Value t75706[] = {Value((num(get(P14_37675, NM(110), SITE(48071))) - 1.9))}; call(X_37678, undefined, t75706, uint32_t(1)); }), Value((top2_37685 - (0.15 * num(k_37677)))), Value(function(w5023, "", 1, {}, 2))}; invoke(t75704, NM(6), SITE(48072), t75705, uint32_t(3)); }); });
}
}
}
(void)({ const Value t75707 = p_37683; ({ const Value t75708[] = {Value(0.0), Value(top2_37685), Value(function(w5024, "", 1, {w_37680, k_37677, X_37678, P14_37675}, 2))}; invoke(t75707, NM(6), SITE(48073), t75708, uint32_t(3)); }); });
(void)({ const Value t75709 = p_37683; ({ const Value t75710[] = {Value(0.0), Value((num(g_37679) - (G.BEAM2_4644 * num(k_37677)))), Value(function(w5025, "", 1, {w_37680, k_37677, X_37678, P14_37675}, 2))}; invoke(t75709, NM(6), SITE(48074), t75710, uint32_t(3)); }); });
(void)(G15_37687 = ({ const Value t75711 = x_37673; ({ const Value t75712[] = {Value(0.0), B12_37682, Value(0.0), g_37679}; invoke(t75711, NM(233), SITE(48075), t75712, uint32_t(4)); }); }));
(void)({ const Value t75713 = G15_37687; ({ const Value t75714[] = {Value(0.0), TX(3705)}; invoke(t75713, NM(234), SITE(48076), t75714, uint32_t(2)); }); });
(void)({ const Value t75715 = G15_37687; ({ const Value t75716[] = {Value(1.0), TX(3706)}; invoke(t75715, NM(234), SITE(48077), t75716, uint32_t(2)); }); });
(void)({ const Value t75717 = G15_37687; set(x_37673, NM(49), t75717, SITE(48078)); t75717; });
(void)({ const Value t75718 = x_37673; ({ const Value t75719[] = {Value(0.0), B12_37682, w_37680, Value((num(g_37679) - num(B12_37682)))}; invoke(t75718, NM(243), SITE(48079), t75719, uint32_t(4)); }); });
{ double r_37709 = 0.0;
for (; (r_37709 < 4.0); (r_37709 = (r_37709 + 1.0))) {
{ double a2_37710 = 0.0;
for (; less(Value(a2_37710), w_37680, 0); (void)(a2_37710 = ({ double t75721 = a2_37710; (t75721 + (0.16 * num(k_37677))); }))) {
{
(void)({ const Value t75723 = glue({TX(75), (less(call(R3_37684, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3707) : TX(3708)), TX(25), Value((0.08 + (num(call(R3_37684, undefined, nullptr, uint32_t(0))) * 0.12))), TX(76)}); set(x_37673, NM(49), t75723, SITE(48080)); t75723; });
(void)({ const Value t75724 = x_37673; ({ const Value t75725[] = {Value((({ double t75726 = a2_37710; (t75726 + (truthy(double(i32(r_37709) & i32(1.0))) ? (0.08 * num(k_37677)) : 0.0)); }) + 0.5)), add(add(B12_37682, Value((({ double t75727 = r_37709; (t75727 * (num(g_37679) - num(B12_37682))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_37677)) - 1.0)), Value((((num(g_37679) - num(B12_37682)) / 4.0) - 1.0))}; invoke(t75724, NM(243), SITE(48081), t75725, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t75728 = TX(3709); set(x_37673, NM(49), t75728, SITE(48082)); t75728; });
for (Walk t75729(listed({listed({add(get(P14_37675, NM(110), SITE(48083)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_37675, NM(110), SITE(48084))) - 0.9)), Value(0.18)})})); t75729.next();) { const Value t75730 = listOf(t75729.now()); Value a2_37711 = element(t75730, 0.0); Value r_37712 = element(t75730, 1.0);
{
(void)({ const Value t75731 = x_37673; invoke(t75731, NM(141), SITE(48085), nullptr, uint32_t(0)); });
(void)({ const Value t75732 = x_37673; ({ const Value t75733[] = {({ const Value t75734[] = {a2_37711}; call(X_37678, undefined, t75734, uint32_t(1)); }), Value((num(g_37679) - (0.17 * num(k_37677)))), Value((num(r_37712) * num(k_37677))), Value((0.05 * num(k_37677))), Value(0.0), Value(0.0), G.TAU70_4630}; invoke(t75732, NM(142), SITE(48086), t75733, uint32_t(7)); }); });
(void)({ const Value t75735 = x_37673; invoke(t75735, NM(143), SITE(48087), nullptr, uint32_t(0)); });
}
}
(void)(G15_37687 = ({ const Value t75736 = x_37673; ({ const Value t75737[] = {Value(0.0), g_37679, Value(0.0), h4_37681}; invoke(t75736, NM(233), SITE(48088), t75737, uint32_t(4)); }); }));
(void)({ const Value t75738 = G15_37687; ({ const Value t75739[] = {Value(0.0), TX(3710)}; invoke(t75738, NM(234), SITE(48089), t75739, uint32_t(2)); }); });
(void)({ const Value t75740 = G15_37687; ({ const Value t75741[] = {Value(1.0), TX(3711)}; invoke(t75740, NM(234), SITE(48090), t75741, uint32_t(2)); }); });
(void)({ const Value t75742 = G15_37687; set(x_37673, NM(49), t75742, SITE(48091)); t75742; });
(void)({ const Value t75743 = x_37673; ({ const Value t75744[] = {Value(0.0), g_37679, w_37680, Value((num(h4_37681) - num(g_37679)))}; invoke(t75743, NM(243), SITE(48092), t75744, uint32_t(4)); }); });
{ double n3_37713 = double(i32(((num(w_37680) * (num(h4_37681) - num(g_37679))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t75746 = n3_37713; n3_37713 = (t75746 - 1.0); t75746; })); ) {
{
(void)({ const Value t75748 = ({ Value t75747 = listed({TX(3605), TX(3606), TX(3607)}); element(t75747, Jmod(n3_37713, 3.0)); }); set(x_37673, NM(49), t75748, SITE(48093)); t75748; });
double r_37714 = (0.6 + (num(call(R3_37684, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t75749 = x_37673; ({ const Value t75750[] = {Value((num(call(R3_37684, undefined, nullptr, uint32_t(0))) * num(w_37680))), ({ Value t75752 = add(g_37679, Value((0.12 * num(k_37677)))); add(t75752, Value(({ Value t75751 = call(R3_37684, undefined, nullptr, uint32_t(0)); (num(t75751) * (num(h4_37681) - num(g_37679))); }))); }), Value((r_37714 * 1.7)), Value(r_37714)}; invoke(t75749, NM(243), SITE(48094), t75750, uint32_t(4)); }); });
}
} }
{ double a2_37715 = 0.0;
for (; less(Value(a2_37715), w_37680, 0); (void)(a2_37715 = ({ double t75753 = a2_37715; (t75753 + (0.085 * num(k_37677))); }))) {
{
Value u_37716 = call(R3_37684, undefined, nullptr, uint32_t(0));
(void)({ const Value t75755 = glue({TX(2366), Value(double(i32((104.0 + (num(u_37716) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_37716) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_37716) * 14.0))) | i32(0.0))), TX(76)}); set(x_37673, NM(49), t75755, SITE(48095)); t75755; });
(void)({ const Value t75756 = x_37673; ({ const Value t75757[] = {Value((a2_37715 + 0.5)), g_37679, Value(((0.085 * num(k_37677)) - 1.0)), Value((0.11 * num(k_37677)))}; invoke(t75756, NM(243), SITE(48096), t75757, uint32_t(4)); }); });
}
} }
(void)({ const Value t75758 = TX(3712); set(x_37673, NM(49), t75758, SITE(48097)); t75758; });
(void)({ const Value t75759 = x_37673; ({ const Value t75760[] = {Value(0.0), g_37679, w_37680, Value(1.0)}; invoke(t75759, NM(243), SITE(48098), t75760, uint32_t(4)); }); });

(void)({ Value t75761 = add(get(P14_37675, NM(108), SITE(48099)), Value(1.0)); f5026(t75761, 0.36, Value(function(w5028, "", 1, {}, 2)), 0.2, MISSING, p_37683, X_37678, g_37679, k_37677); });
(void)({ double t75762 = (num(get(P14_37675, NM(168), SITE(48100))) - 1.1); f5026(Value(t75762), 0.4, Value(function(w5030, "", 1, {}, 2)), 0.2, 1.2, p_37683, X_37678, g_37679, k_37677); });
(void)({ const Value t75763[] = {p_37683, V3_37674, P14_37675, s2_37676}; call(G.burrow_4669, undefined, t75763, uint32_t(4)); });

(void)f5032(TX(3687), Value(function(w5033, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3688), Value(function(w5034, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3689), Value(function(w5036, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3690), Value(function(w5037, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3691), Value(function(w5039, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(610), Value(function(w5040, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3686), Value(function(w5042, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3696), Value(function(w5045, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
Value q2_37691 = f5031(TX(3692), P14_37675);
(void)({ const Value t75764 = p_37683; ({ const Value t75765[] = {({ const Value t75766[] = {add(get(q2_37691, NM(0), SITE(48101)), Value(0.21))}; call(X_37678, undefined, t75766, uint32_t(1)); }), B12_37682, Value(function(w5048, "", 1, {}, 2))}; invoke(t75764, NM(6), SITE(48102), t75765, uint32_t(3)); }); });
(void)f5032(TX(3694), Value(function(w5049, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3695), Value(function(w5050, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3698), Value(function(w5051, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3697), Value(function(w5052, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
if (truthy(({ const Value t75767 = get(s2_37676, NM(248), SITE(48103)); !truthy(t75767) ? t75767 : f5031(TX(3694), P14_37675); }))) {
(void)({ const Value t75768 = p_37683; ({ const Value t75769[] = {({ const Value t75770[] = {add(get(f5031(TX(3694), P14_37675), NM(0), SITE(48104)), Value(1.06))}; call(X_37678, undefined, t75770, uint32_t(1)); }), Value((num(B12_37682) - (0.03 * num(k_37677)))), Value(function(w5053, "", 1, {}, 2))}; invoke(t75768, NM(6), SITE(48105), t75769, uint32_t(3)); }); });
}
if (!truthy(get(P14_37675, NM(626), SITE(48106)))) {
(void)({ const Value t75771[] = {p_37683, V3_37674, P14_37675, s2_37676}; call(G.parked_4670, undefined, t75771, uint32_t(4)); });
}
(void)({ const Value t75772[] = {p_37683, V3_37674, P14_37675, s2_37676}; call(G.cups_4668, undefined, t75772, uint32_t(4)); });
return undefined;
}
Value w5020(const Call& c) { (void)c;  return Value(f5020(c[0], c[1], c[2], c[3])); }
// function 148872
Value w5029(const Call& c) { (void)c;   const Value r_37726 = c.fn->held_()[0];  Value p3_37729 = c[0]; 
return ({ const Value t75828 = p3_37729; ({ const Value t75829[] = {Value((-0.006)), Value((num(r_37726) - 0.004)), Value(0.012), Value(0.014), TX(3729), Value(0.0)}; invoke(t75828, NM(108), SITE(48132), t75829, uint32_t(6)); }); });
}
// function 149812
Value w5114(const Call& c) { (void)c;   const Value d_37962 = c.fn->held_()[0]; const Value dim10_37963 = c.fn->held_()[1];  Value p2_38021 = c[0]; 
(void)({ const Value t76608 = p2_38021; ({ const Value t76609[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(204)}; invoke(t76608, NM(108), SITE(48558), t76609, uint32_t(5)); }); });
(void)({ const Value t76610 = p2_38021; ({ const Value t76611[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_37962, Value(0.4), 0) ? TX(3863) : ({ const Value t76612[] = {TX(3864)}; call(dim10_37963, undefined, t76612, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t76610, NM(108), SITE(48559), t76611, uint32_t(7)); }); });
if (less(d_37962, Value(0.4), 0)) {
(void)({ const Value t76613 = p2_38021; ({ const Value t76614[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t76613, NM(288), SITE(48560), t76614, uint32_t(5)); }); });
}
return undefined;
}
// function 149867
Value w5121(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38046 = c[0]; 
(void)({ const Value t76708 = p2_38046; ({ const Value t76709[] = {TX(3881), Value(0.17), Value(0.06), Value(0.2), ({ const Value t76710[] = {TX(3877)}; call(dim10_37963, undefined, t76710, uint32_t(1)); })}; invoke(t76708, NM(104), SITE(48594), t76709, uint32_t(5)); }); });
return undefined;
}
// function 149872
Value w5123(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p3_38048 = c[0]; 
(void)({ const Value t76715 = p3_38048; ({ const Value t76716[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t76717[] = {TX(3882)}; call(dim10_37963, undefined, t76717, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t76715, NM(108), SITE(48597), t76716, uint32_t(7)); }); });
(void)({ const Value t76718 = p3_38048; ({ const Value t76719[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t76720[] = {TX(3883)}; call(dim10_37963, undefined, t76720, uint32_t(1)); })}; invoke(t76718, NM(108), SITE(48598), t76719, uint32_t(5)); }); });
return undefined;
}
// sh3 150555
Value f5154(Value p2_38165) { 
(void)({ const Value t77208 = p2_38165; ({ const Value t77209[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(3983)}; invoke(t77208, NM(108), SITE(48848), t77209, uint32_t(5)); }); });
for (Walk t77210(listed({Value(0.12), Value(1.52)})); t77210.next();) { Value a2_38166 = t77210.now();
{
(void)({ const Value t77211 = p2_38165; ({ const Value t77212[] = {listed({listed({a2_38166, Value(0.0)}), listed({a2_38166, Value((-0.14))})}), TX(1618), Value(0.016)}; invoke(t77211, NM(168), SITE(48849), t77212, uint32_t(3)); }); });
(void)({ const Value t77213 = p2_38165; ({ const Value t77214[] = {listed({listed({a2_38166, Value((-0.13))}), listed({add(a2_38166, Value(0.1)), Value(0.0)})}), TX(1618), Value(0.01)}; invoke(t77213, NM(168), SITE(48850), t77214, uint32_t(3)); }); });
}
}
return undefined;
}
Value w5154(const Call& c) { (void)c;  return Value(f5154(c[0])); }
// at 151728
Value w5235(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38359 = c.fn->held_()[0]; const Value y_38360 = c.fn->held_()[1]; const Value X_38358 = c.fn->held_()[2];  Value t_38362 = c[0]; 
Value u_38363 = ({ const Value t77809[] = {t_38362, Value(3.0), Value(4.2)}; call(G.S19_4773, undefined, t77809, uint32_t(3)); }); Value M7_38364 = listed({({ const Value t77810 = r_38359; ({ const Value t77811[] = {t_38362}; invoke(t77810, NM(6), SITE(49154), t77811, uint32_t(1)); }); }), ({ const Value t77812 = y_38360; ({ const Value t77813[] = {t_38362}; invoke(t77812, NM(6), SITE(49155), t77813, uint32_t(1)); }); })});
if (truthy(({ const Value t77814[] = {t_38362, Value(3.0), Value(4.2)}; call(G.on6_4774, undefined, t77814, uint32_t(3)); }))) {
(void)({ Value t77817 = element(M7_38364, 0.0); Value t77818 = ({ const Value t77815[] = {add(X_38358, Value(0.75)), add(X_38358, Value(1.0)), u_38363}; call(G.mix25_4768, undefined, t77815, uint32_t(3)); }); Value t77819 = ({ const Value t77816[] = {Value(1.0), Value(0.95), u_38363}; call(G.mix25_4768, undefined, t77816, uint32_t(3)); }); f4981(t77817, t77818, t77819, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77820[] = {t_38362, Value(4.2), Value(10.6)}; call(G.on6_4774, undefined, t77820, uint32_t(3)); }))) {
(void)({ Value t77821 = element(M7_38364, 0.0); Value t77822 = add(X_38358, Value(1.02)); f4981(t77821, t77822, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77823[] = {t_38362, Value(10.7), Value(12.4)}; call(G.on6_4774, undefined, t77823, uint32_t(3)); }))) {
{
(void)({ const Value t77824 = TX(1006); set(element(M7_38364, 1.0), NM(95), t77824, SITE(49156)); t77824; });
(void)({ Value t77826 = element(M7_38364, 1.0); ({ const double t77825 = (num(t_38362) - 10.7); set(t77826, NM(104), Value(t77825), SITE(49157)); t77825; }); });
}
} else {
if (less(t_38362, Value(12.4), 1)) {
(void)({ const Value t77827 = TX(978); set(element(M7_38364, 1.0), NM(95), t77827, SITE(49158)); t77827; });
}
}
return made(SHAPE(843), {Value(1.0), M7_38364, listed({Value(function(w5236, "", 1, {X_38358}, 2))}), listed({Value(function(w5238, "", 1, {t_38362, X_38358, u_38363}, 2))})});
}
// cup2 155477
Value f5597(Value c2_39697, Value d_39698) { Globals& G = *now_; 
const Value t80240 = c2_39697; needObject(t80240); Value P14_39699 = get(t80240, NM(614), SITE(50791)); Value G15_39700 = get(t80240, NM(404), SITE(50792)); bool first3_39701 = equal(get(d_39698, NM(9), SITE(50793)), TX(4339)); Value a2_39702 = ({ const Value t80241[] = {P14_39699, Value(1.75)}; call(G.spot5_4949, undefined, t80241, uint32_t(2)); }); double h4_39703 = (first3_39701 ? 0.17 : 0.44); double t1_39704 = 1.1; double up6_39705 = 2.7; double off3_39706 = 5.2; double len_39707 = 8.4; Value shots_39708 = listed({Value(3.5), Value(4.5)}); Value hx7_39709 = add(a2_39702, Value(0.38)); double down5_39710 = std::sqrt((((first3_39701 ? 1.62 : 1.66) + (0.86 * h4_39703)) / 4.9));
return made(SHAPE(877), {Value(len_39707), Value(function(w5598, "view", 1, {G15_39700, a2_39702}, 2)), ({ Arr* t80242 = array(3); t80242->push(listed({Value(0.5), TX(4169), (first3_39701 ? TX(4341) : TX(4342))})); t80242->push(listed({Value(3.0), TX(4174), TX(4343)})); spread(t80242, (first3_39701 ? Value(array()) : listed({listed({Value(6.2), TX(2730), TX(4344)})}))); Value{t80242}; }), ({ Arr* t80243 = array(4); spread(t80243, (first3_39701 ? listed({listed({Value((t1_39704 + 1.1)), TX(955), Value(2.0)})}) : listed({listed({Value(2.8), TX(4340)}), listed({Value((off3_39706 + 0.5)), TX(722), Value(0.0), Value(0.4)})}))); t80243->push(listed({element(shots_39708, 0.0), TX(1202), Value(0.0), Value(0.7)})); t80243->push(listed({element(shots_39708, 1.0), TX(1202), Value(0.0), Value(0.7)})); t80243->push(listed({Value((off3_39706 + down5_39710)), TX(3682), Value((-5.0)), Value(0.6)})); Value{t80243}; }), Value(function(w5599, "at", 1, {a2_39702, Value(t1_39704), Value(off3_39706), Value(up6_39705), Value(first3_39701), hx7_39709, Value(h4_39703), shots_39708, d_39698, P14_39699}, 0))});
}
// constructor 366
Value w5789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t82633 = self; invoke(t82633, NM(833), SITE(53331), nullptr, uint32_t(0)); });
(void)({ const Value t82634 = TX(26); set(self, NM(2389), t82634, SITE(53332)); t82634; });
(void)({ const double t82635 = 0.0; set(self, NM(37), Value(t82635), SITE(53333)); t82635; });
return self;
}
// hash 415
Value w5800(const Call& c) { (void)c;     Value a2_40312 = c[0]; Value t82701 = c[1]; if (t82701.undef()) t82701 = Value(0.0); Value b_40313 = t82701; Value t82702 = c[2]; if (t82702.undef()) t82702 = Value(0.0); Value c2_40314 = t82702; Value t82703 = c[3]; if (t82703.undef()) t82703 = Value(0.0); Value d_40315 = t82703; 
double h4_40316 = ({ double t82706 = ({ double t82705 = ({ double t82704 = Jimul(double(i32(num(a2_40312)) | i32(0.0)), 2654435761.0); double(i32(t82704) ^ i32(Jimul((double(i32(num(b_40313)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t82705) ^ i32(Jimul((double(i32(num(c2_40314)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t82706) ^ i32(Jimul((double(i32(num(d_40315)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_40316 = Jimul(({ double t82707 = h4_40316; double(i32(t82707) ^ i32(double(u32(h4_40316) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_40316 = Jimul(({ double t82708 = h4_40316; double(i32(t82708) ^ i32(double(u32(h4_40316) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_40316 = Jimul(({ double t82709 = h4_40316; double(i32(t82709) ^ i32(double(u32(h4_40316) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t82710 = h4_40316; double(i32(t82710) ^ i32(double(u32(h4_40316) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// setCar 1579
Value w5900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_40897 = c[0]; 
(void)({ const Value t84007 = ({ const Value t84006[] = {car3_40897}; call(G.channels_136, undefined, t84006, uint32_t(1)); }); set(self, NM(201), t84007, SITE(54525)); t84007; });
(void)({ const Value t84008 = Value(object()); set(self, NM(2442), t84008, SITE(54526)); t84008; });
(void)({ const Value t84009 = get(self, NM(737), SITE(54527)); invoke(t84009, NM(161), SITE(54528), nullptr, uint32_t(0)); });
(void)({ const bool t84010 = true; set(get(self, NM(64), SITE(54529)), NM(2260), Value(t84010), SITE(54530)); t84010; });
return undefined;
}
// function 1767
Value w5937(const Call& c) { (void)c;   const double cols_41043 = num(c.fn->held_()[0]); const Value cw_41047 = c.fn->held_()[1]; const Value one7_41042 = c.fn->held_()[2]; const double y02_41054 = num(c.fn->held_()[3]); const double ch2_41052 = num(c.fn->held_()[4]);  Value i_41056 = c[0]; 
return listed({Value(({ double t84320 = Jmod(num(i_41056), cols_41043); (t84320 * num(add(cw_41047, Value((truthy(one7_41042) ? 11.0 : 14.0))))); })), Value((y02_41054 + (double(i32((num(i_41056) / cols_41043)) | i32(0.0)) * ch2_41052)))});
}
// function 2250
Value w6000(const Call& c) { (void)c;   const Value p_41385 = c.fn->held_()[0]; const Value names6_41387 = c.fn->held_()[1];  const Value t84984 = listOf(c[0]); Value x_41388 = element(t84984, 0.0); Value y_41389 = element(t84984, 1.0); Value i_41390 = c[1]; 
(void)({ const Value t84985 = p_41385; ({ const Value t84986[] = {x_41388, y_41389, Value(22.5), TX(4852)}; invoke(t84985, NM(215), SITE(55292), t84986, uint32_t(4)); }); });
(void)({ const Value t84987 = p_41385; ({ const Value t84988[] = {x_41388, y_41389, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1078), {Value(4.0), element(names6_41387, i_41390), TX(4911), Value(1.3), TX(4899), Value(6.8), Value(0.56)})}; invoke(t84987, NM(1114), SITE(55293), t84988, uint32_t(6)); }); });
return undefined;
}
// function 2289
Value w6004(const Call& c) { (void)c;   const Value p_41399 = c.fn->held_()[0];  Value n3_41403 = c[0]; Value i_41404 = c[1]; 
double x_41405 = ((-99.0) + (num(i_41404) * 66.0));
(void)({ const Value t85040 = p_41399; ({ const Value t85041[] = {Value((x_41405 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(238), TX(4922)}; invoke(t85040, NM(212), SITE(55325), t85041, uint32_t(7)); }); });
(void)({ const Value t85042 = p_41399; ({ const Value t85043[] = {n3_41403, Value(x_41405), Value(66.0), Value(7.0), TX(4929), made(SHAPE(1079), {Value(5.6), Value(44.0)})}; invoke(t85042, NM(570), SITE(55326), t85043, uint32_t(6)); }); });
{ double k_41406 = 0.0;
for (; (k_41406 <= 5.0); (k_41406 = (k_41406 + 1.0))) {
(void)({ const Value t85045 = p_41399; ({ const Value t85046[] = {((less(i_41404, Value(3.0), 0) && (k_41406 > 3.0)) ? TX(4924) : TX(4925)), Value(1.3), Value(((x_41405 - 20.0) + (k_41406 * 8.0))), Value(81.0), Value(((x_41405 - 20.0) + (k_41406 * 8.0))), Value((truthy(Jmod(k_41406, 5.0)) ? 77.5 : 75.0))}; invoke(t85045, NM(204), SITE(55327), t85046, uint32_t(6)); }); });
} }
return undefined;
}
// back 2359
Value w6011(const Call& c) { (void)c;   const Value SOFT7_41259 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1];  Value p_41433 = c[0]; Value S37_41434 = c[1]; 
(void)({ const Value t85139 = p_41433; ({ const Value t85140[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t85141 = p_41433; ({ const Value t85142[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4957), TX(4958), TX(4959)}; invoke(t85141, NM(1043), SITE(55380), t85142, uint32_t(7)); }); }), TX(4960), Value(1.2)}; invoke(t85139, NM(212), SITE(55381), t85140, uint32_t(8)); }); });
(void)({ const Value t85143 = p_41433; ({ const Value t85144[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3802)}; invoke(t85143, NM(212), SITE(55382), t85144, uint32_t(6)); }); });
{ double i_41435 = 0.0;
for (; (i_41435 < 16.0); (i_41435 = (i_41435 + 1.0))) {
(void)({ const Value t85146 = p_41433; ({ const Value t85147[] = {Value((66.0 + (i_41435 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4960)}; invoke(t85146, NM(212), SITE(55383), t85147, uint32_t(6)); }); });
} }
(void)({ const Value t85148 = p_41433; ({ const Value t85149[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t85150 = p_41433; ({ const Value t85151[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4961), TX(4962), TX(4963)}; invoke(t85150, NM(1043), SITE(55384), t85151, uint32_t(7)); }); }), TX(4964), Value(1.4)}; invoke(t85148, NM(250), SITE(55385), t85149, uint32_t(5)); }); });
(void)({ const Value t85152 = p_41433; ({ const Value t85153[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4965)}; invoke(t85152, NM(215), SITE(55386), t85153, uint32_t(4)); }); });
(void)({ const Value t85154 = p_41433; ({ const Value t85155[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4966), TX(4967)}; invoke(t85154, NM(661), SITE(55387), t85155, uint32_t(5)); }); });
(void)({ const Value t85156 = p_41433; ({ const Value t85157[] = {S37_41434, Value(68.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4968), TX(4968), TX(4969)}), TX(4970)})}; invoke(t85156, NM(2465), SITE(55388), t85157, uint32_t(3)); }); });
(void)({ const Value t85158 = p_41433; ({ const Value t85159[] = {S37_41434, get(S37_41434, NM(1079), SITE(55389)), get(S37_41434, NM(260), SITE(55390)), Value(69.0), Value(2.6), TX(4970)}; invoke(t85158, NM(881), SITE(55391), t85159, uint32_t(6)); }); });
(void)({ const Value t85160 = p_41433; ({ const Value t85161[] = {S37_41434, Value(49.0), Value(14.0), TX(4968), made(SHAPE(1068), {SOFT7_41259, TX(4970)})}; invoke(t85160, NM(2466), SITE(55392), t85161, uint32_t(5)); }); });
(void)({ const Value t85162 = p_41433; ({ const Value t85163[] = {add(TX(4928), get(S37_41434, NM(2467), SITE(55393))), Value((-34.0)), Value(13.0), Value(7.6), TX(4971)}; invoke(t85162, NM(570), SITE(55394), t85163, uint32_t(5)); }); });
(void)({ const Value t85164 = p_41433; ({ const Value t85165[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t85166 = p_41433; ({ const Value t85167[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4961), TX(4972)}; invoke(t85166, NM(1043), SITE(55395), t85167, uint32_t(6)); }); }), TX(4964), Value(1.2)}; invoke(t85164, NM(212), SITE(55396), t85165, uint32_t(8)); }); });
(void)({ const Value t85168 = p_41433; ({ const Value t85169[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4966), TX(4964)}; invoke(t85168, NM(212), SITE(55397), t85169, uint32_t(7)); }); });
{ double i_41436 = 0.0;
for (; (i_41436 <= 4.0); (i_41436 = (i_41436 + 1.0))) {
(void)({ const Value t85171 = p_41433; ({ const Value t85172[] = {((i_41436 == 4.0) ? TX(4970) : TX(4968)), Value(1.4), Value(80.0), Value(((-64.0) + (i_41436 * 19.0))), Value(87.0), Value(((-64.0) + (i_41436 * 19.0)))}; invoke(t85171, NM(204), SITE(55398), t85172, uint32_t(6)); }); });
} }
(void)({ const Value t85173 = p_41433; ({ const Value t85174[] = {TX(4933), Value(87.0), Value(22.0), Value(7.0), TX(4973), made(SHAPE(1079), {Value(5.6), Value(28.0)})}; invoke(t85173, NM(570), SITE(55399), t85174, uint32_t(6)); }); });
(void)({ const Value t85175 = p_41433; ({ const Value t85176[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4966), TX(4964)}; invoke(t85175, NM(212), SITE(55400), t85176, uint32_t(7)); }); });
(void)({ const Value t85177 = p_41433; ({ const Value t85178[] = {TX(4910), Value(114.0), Value((-21.0)), Value(7.0), TX(4973), made(SHAPE(1079), {Value(5.6), Value(24.0)})}; invoke(t85177, NM(570), SITE(55401), t85178, uint32_t(6)); }); });
{ double i_41437 = 0.0;
for (; (i_41437 < 3.0); (i_41437 = (i_41437 + 1.0))) {
{
Value a2_41438 = ({ const Value t85180[] = {Value(((-38.0) + (i_41437 * 38.0)))}; call(clk2_41242, undefined, t85180, uint32_t(1)); });
(void)({ const Value t85181 = p_41433; ({ const Value t85182[] = {TX(4968), Value(1.4), Value((114.0 + (std::cos(num(a2_41438)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_41438)) * 26.0))), Value((114.0 + (std::cos(num(a2_41438)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_41438)) * 20.0)))}; invoke(t85181, NM(204), SITE(55402), t85182, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2656
Value w6027(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value LEAN4_41257 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41574 = c[0]; Value S37_41575 = c[1]; Value D9_41576 = c[2]; Value v_41577 = c[3]; 
Value t_41578 = get(v_41577, NM(104), SITE(55619)); Value R3_41579 = TX(5067);
(void)({ const Value t85573 = p_41574; ({ const Value t85574[] = {Value(120.0), Value((-17.0)), ({ const Value t85575[] = {Value(((-52.0) + (104.0 * num(({ const Value t85576[] = {({ const Value t85577[] = {t_41578}; call(water5_41247, undefined, t85577, uint32_t(1)); })}; call(clamp51_41244, undefined, t85576, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85575, uint32_t(1)); }), TX(924), Value(25.0), Value(2.0), R3_41579, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85573, NM(527), SITE(55620), t85574, uint32_t(9)); }); });
(void)({ const Value t85578 = p_41574; ({ const Value t85579[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5054)}; invoke(t85578, NM(215), SITE(55621), t85579, uint32_t(4)); }); });
(void)({ const Value t85580 = p_41574; ({ const Value t85581[] = {Value(120.0), Value(36.0), ({ const Value t85582[] = {Value(((-52.0) + (104.0 * num(({ const Value t85583[] = {t_41578, D9_41576}; call(fuel2_41248, undefined, t85583, uint32_t(2)); })))))}; call(clk2_41242, undefined, t85582, uint32_t(1)); }), TX(924), Value(25.0), Value(2.0), R3_41579, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85580, NM(527), SITE(55622), t85581, uint32_t(9)); }); });
(void)({ const Value t85584 = p_41574; ({ const Value t85585[] = {Value(120.0), Value(36.0), Value(4.6), TX(5054)}; invoke(t85584, NM(215), SITE(55623), t85585, uint32_t(4)); }); });
if (truthy(get(v_41577, NM(81), SITE(55624)))) {
{
(void)({ const Value t85586 = p_41574; ({ const Value t85587[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5068)}; invoke(t85586, NM(235), SITE(55625), t85587, uint32_t(5)); }); });
(void)({ const Value t85588 = get(p_41574, NM(0), SITE(55626)); invoke(t85588, NM(54), SITE(55627), nullptr, uint32_t(0)); });
(void)({ const Value t85589 = get(p_41574, NM(0), SITE(55628)); ({ const Value t85590[] = {Value((-118.0)), Value(80.5)}; invoke(t85589, NM(165), SITE(55629), t85590, uint32_t(2)); }); });
(void)({ const Value t85591 = get(p_41574, NM(0), SITE(55630)); ({ const Value t85592[] = {Value((-0.16))}; invoke(t85591, NM(531), SITE(55631), t85592, uint32_t(1)); }); });
(void)({ const Value t85593 = p_41574; ({ const Value t85594[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5069)}; invoke(t85593, NM(235), SITE(55632), t85594, uint32_t(5)); }); });
(void)({ const Value t85595 = get(p_41574, NM(0), SITE(55633)); invoke(t85595, NM(61), SITE(55634), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t85596 = p_41574; ({ const Value t85597[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(4889), ({ const Value t85598 = get(v_41577, NM(81), SITE(55635)); !truthy(t85598) ? t85598 : Value(!truthy(get(t_41578, NM(2211), SITE(55636)))); }), TX(4890)}; invoke(t85596, NM(225), SITE(55637), t85597, uint32_t(6)); }); });
(void)f5979(p_41574, get(v_41577, NM(879), SITE(55638)), Value(28.0), Value(30.0), 14.0, 3.0, TX(4816), TX(4822), SOFT7_41259);
(void)({ const Value t85599 = p_41574; ({ const Value t85600[] = {get(v_41577, NM(57), SITE(55639)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t85601 = v_41577; ({ const Value t85602[] = {TX(5054), TX(5070)}; invoke(t85601, NM(205), SITE(55640), t85602, uint32_t(2)); }); }), ({ Obj* t85603 = object(2); copyInto(t85603, LEAN4_41257); t85603->put(NM(2435), Value(20.0)); Value{t85603}; })}; invoke(t85599, NM(2464), SITE(55641), t85600, uint32_t(6)); }); });
for (Walk t85604(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t85606[] = {Value(((-126.0) + (252.0 * num(f5984(v_41577, f5980(D9_41576), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85606, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t85607 = p_41574; ({ const Value t85608[] = {S37_41575, get(v_41577, NM(28), SITE(55642))}; invoke(t85607, NM(1369), SITE(55643), t85608, uint32_t(2)); }); })})})); t85604.next();) { const Value t85605 = listOf(t85604.now()); Value x_41580 = element(t85605, 0.0); Value y_41581 = element(t85605, 1.0); Value w_41582 = element(t85605, 2.0);
{
(void)({ const Value t85609 = p_41574; ({ const Value t85610[] = {x_41580, y_41581, w_41582, TX(4837), Value(51.0), Value(4.0), R3_41579, Value(0.0)}; invoke(t85609, NM(527), SITE(55644), t85610, uint32_t(8)); }); });
(void)({ const Value t85611 = p_41574; ({ const Value t85612[] = {x_41580, y_41581, Value(9.5), TX(1520)}; invoke(t85611, NM(215), SITE(55645), t85612, uint32_t(4)); }); });
(void)({ const Value t85613 = p_41574; ({ const Value t85614[] = {x_41580, y_41581, Value(9.5), Value(1.0), TX(5071)}; invoke(t85613, NM(313), SITE(55646), t85614, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2864
Value w6043(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41678 = c[0]; Value S37_41679 = c[1]; Value D9_41680 = c[2]; 
Value W8_41681 = TX(5120); Value st4_41682 = made(SHAPE(1091), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t85848 = p_41678; ({ const Value t85849[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t85850 = p_41678; ({ const Value t85851[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5121), TX(5122), TX(238)}; invoke(t85850, NM(1043), SITE(55790), t85851, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t85848, NM(250), SITE(55791), t85849, uint32_t(5)); }); });
(void)({ const Value t85852 = p_41678; ({ const Value t85853[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5123), TX(4818), Value(1.2)}; invoke(t85852, NM(250), SITE(55792), t85853, uint32_t(5)); }); });
for (Walk t85854(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t85854.next();) { const Value t85855 = listOf(t85854.now()); Value X_41683 = element(t85855, 0.0); Value y_41684 = element(t85855, 1.0); Value r_41685 = element(t85855, 2.0);
{
(void)({ const Value t85856 = p_41678; ({ const Value t85857[] = {X_41683, y_41684, add(r_41685, Value(2.0)), TX(4818)}; invoke(t85856, NM(215), SITE(55793), t85857, uint32_t(4)); }); });
(void)({ const Value t85858 = p_41678; ({ const Value t85859[] = {X_41683, y_41684, r_41685, TX(5124), TX(5125)}; invoke(t85858, NM(661), SITE(55794), t85859, uint32_t(5)); }); });
(void)({ const Value t85860 = p_41678; ({ const Value t85861[] = {X_41683, y_41684, Value((num(r_41685) - 0.6)), Value(0.8), TX(5126)}; invoke(t85860, NM(313), SITE(55795), t85861, uint32_t(5)); }); });
}
}
(void)({ const Value t85862 = p_41678; ({ const Value t85863[] = {S37_41679, Value(58.0), made(SHAPE(1067), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_41681, W8_41681, W8_41681}), TX(5127)})}; invoke(t85862, NM(2465), SITE(55796), t85863, uint32_t(3)); }); });
(void)({ const Value t85864 = p_41678; ({ const Value t85865[] = {S37_41679, get(S37_41679, NM(1079), SITE(55797)), get(S37_41679, NM(260), SITE(55798)), Value(57.0), Value(3.2), TX(5128)}; invoke(t85864, NM(881), SITE(55799), t85865, uint32_t(6)); }); });
(void)({ const Value t85866 = p_41678; ({ const Value t85867[] = {S37_41679, Value(41.0), Value(13.0), W8_41681, made(SHAPE(1068), {st4_41682, TX(5129)})}; invoke(t85866, NM(2466), SITE(55800), t85867, uint32_t(5)); }); });
(void)({ const Value t85868 = p_41678; ({ const Value t85869[] = {add(add(TX(4834), get(S37_41679, NM(2467), SITE(55801))), TX(4848)), Value((-98.0)), Value(42.0), Value(6.6), W8_41681, made(SHAPE(1071), {Value(46.0)})}; invoke(t85868, NM(570), SITE(55802), t85869, uint32_t(6)); }); });
(void)({ const Value t85870[] = {p_41678, Value(28.0), Value(2.0), Value(58.0), Value(f5980(D9_41680)), made(SHAPE(1092), {Value((-126.0)), Value(126.0), Value(8.4), st4_41682, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_41270, undefined, t85870, uint32_t(6)); });
(void)({ const Value t85871 = p_41678; ({ const Value t85872[] = {get(U2_41253, NM(97), SITE(55803)), Value(28.0), Value((-17.0)), Value(6.6), W8_41681}; invoke(t85871, NM(570), SITE(55804), t85872, uint32_t(5)); }); });
for (Walk t85873(get(self, NM(1135), SITE(55805))); t85873.next();) { const Value t85874 = listOf(t85873.now()); Value X_41686 = element(t85874, 0.0); Value y_41687 = element(t85874, 1.0); Value n3_41688 = element(t85874, 2.0); Value l_41689 = element(t85874, 3.0); Value r_41690 = element(t85874, 4.0);
{
(void)({ const Value t85875 = p_41678; ({ const Value t85876[] = {X_41686, y_41687, Value(32.0), TX(4818)}; invoke(t85875, NM(215), SITE(55806), t85876, uint32_t(4)); }); });
(void)({ const Value t85877 = p_41678; ({ const Value t85878[] = {X_41686, y_41687, Value(30.4), TX(5124), TX(5125)}; invoke(t85877, NM(661), SITE(55807), t85878, uint32_t(5)); }); });
{ double k_41691 = 0.0;
for (; (k_41691 <= 4.0); (k_41691 = (k_41691 + 1.0))) {
{
Value w_41692 = ({ const Value t85880[] = {Value(((-60.0) + (k_41691 * 30.0)))}; call(clk2_41242, undefined, t85880, uint32_t(1)); }); double c2_41693 = std::cos(num(w_41692)); double s2_41694 = std::sin(num(w_41692)); bool hot3_41695 = (equal(n3_41688, TX(4792)) ? (k_41691 == 4.0) : (k_41691 == 0.0));
(void)({ const Value t85881 = p_41678; ({ const Value t85882[] = {(hot3_41695 ? TX(5127) : W8_41681), Value((truthy(Jmod(k_41691, 2.0)) ? 1.1 : 2.2)), add(X_41686, Value((c2_41693 * 27.0))), add(add(y_41687, Value(4.0)), Value((s2_41694 * 27.0))), add(X_41686, Value((c2_41693 * 20.0))), add(add(y_41687, Value(4.0)), Value((s2_41694 * 20.0)))}; invoke(t85881, NM(204), SITE(55808), t85882, uint32_t(6)); }); });
}
} }
(void)({ const Value t85883 = p_41678; ({ const Value t85884[] = {l_41689, Value((num(X_41686) - 20.0)), add(y_41687, Value(12.0)), Value(7.0), W8_41681, st4_41682}; invoke(t85883, NM(2464), SITE(55809), t85884, uint32_t(6)); }); });
(void)({ const Value t85885 = p_41678; ({ const Value t85886[] = {r_41690, add(X_41686, Value(20.0)), add(y_41687, Value(12.0)), Value(7.0), W8_41681, st4_41682}; invoke(t85885, NM(2464), SITE(55810), t85886, uint32_t(6)); }); });
(void)({ const Value t85887 = p_41678; ({ const Value t85888[] = {n3_41688, X_41686, add(y_41687, Value(19.0)), Value(6.0), W8_41681, made(SHAPE(1071), {Value(28.0)})}; invoke(t85887, NM(570), SITE(55811), t85888, uint32_t(6)); }); });
}
}
return undefined;
}
// rnd5 6052
double f6279(Box* s2_43231) { 
return ((num((s2_43231->v = Value(Jmod((num(s2_43231->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// T 6768
Value w6352(const Call& c) { Globals& G = *now_; (void)c;     Value f3_43565 = c[0]; 
double q2_43566 = Jmin(1.0, num(f3_43565));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_167 * Jpow(((q2_43566 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_43566 - 0.8)))));
}
// homeAt 7384
Value w6409(const Call& c) { (void)c;     Value K_43880 = c[0]; Value X_43881 = c[1]; Value t91621 = c[2]; if (t91621.undef()) t91621 = X_43881; Value X2_43882 = t91621; 
return ({ const Value t91622 = get(K_43880, NM(183), SITE(59546)); ({ const Value t91623[] = {Value(function(w6410, "", 1, {K_43880, X_43881, X2_43882}, 2))}; invoke(t91622, NM(332), SITE(59547), t91623, uint32_t(1)); }); });
}
// n 7713
Value w6422(const Call& c) { (void)c;     Value r_43914 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t91682[] = {Value(4.0)}; call(r_43914, undefined, t91682, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 9939
Value w6562(const Call& c) { (void)c;   const Value c2_44531 = c.fn->held_()[0];  const Value t93105 = listOf(c[0]); Value x_44613 = element(t93105, 0.0); Value y_44614 = element(t93105, 1.0); Value e_44615 = c[1]; 
return ({ const Value t93106 = c2_44531; const Value t93107 = element(t93106, (truthy(e_44615) ? TX(89) : TX(90))); ({ const Value t93108[] = {x_44613, y_44614}; call(t93107, t93106, t93108, uint32_t(2)); }); });
}
// cross 10150
Value w6572(const Call& c) { (void)c;     Value P14_44673 = c[0]; Value a2_44674 = c[1]; Value b_44675 = c[2]; Value t93194 = c[3]; if (t93194.undef()) t93194 = Value(2.6); Value h4_44676 = t93194; 
return ({ const Value t93195 = P14_44673; ({ const Value t93196[] = {listed({listed({listed({a2_44674, Value((num(b_44675) - 0.4))}), listed({a2_44674, add(b_44675, h4_44676)})}), listed({listed({Value((num(a2_44674) - (num(h4_44676) * 0.3))), add(b_44675, Value((num(h4_44676) * 0.64)))}), listed({add(a2_44674, Value((num(h4_44676) * 0.3))), add(b_44675, Value((num(h4_44676) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_44673, NM(200), SITE(60680))))))}; invoke(t93195, NM(213), SITE(60681), t93196, uint32_t(3)); }); });
}
// archbridge 10765
Value w6638(const Call& c) { Globals& G = *now_; (void)c;     Value K_44967 = c[0]; Value i_44968 = c[1]; Value T4_44969 = c[2]; 
Value R3_44970 = ({ const Value t93994[] = {K_44967}; call(G.wet_407, undefined, t93994, uint32_t(1)); });
if ((!truthy(R3_44970) || ({ Value t93997 = ({ const Value t93995 = get(K_44967, NM(63), SITE(61136)); ({ const Value t93996[] = {get(i_44968, NM(64), SITE(61137)), Value(150.0)}; invoke(t93995, NM(6), SITE(61138), t93996, uint32_t(2)); }); }); less(t93997, get(R3_44970, NM(401), SITE(61139)), 1); }))) {
return undefined;
}
const Value t93998 = K_44967; needObject(t93998); Value c2_44971 = get(t93998, NM(110), SITE(61140)); Value L2_44972 = get(t93998, NM(154), SITE(61141)); Value B12_44973 = add(({ const Value t93999[] = {get(K_44967, NM(101), SITE(61142)), get(i_44968, NM(64), SITE(61143))}; call(G.far2_358, undefined, t93999, uint32_t(2)); }), Value(6.0)); double z0_44974 = 80.0; double wide4_44975 = 24.0; Value H6_44976 = add(get(R3_44970, NM(401), SITE(61144)), Value(12.0)); Value mat5_44977 = ({ const Value t94000[] = {K_44967, Value(130.0)}; call(G.matAt_394, undefined, t94000, uint32_t(2)); }); Value steel_44978 = ({ const Value t94001[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_44977, undefined, t94001, uint32_t(1)); }); Value dark4_44979 = ({ const Value t94002[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_44977, undefined, t94002, uint32_t(1)); }); Value stone2_44980 = ({ const Value t94003[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_44977, undefined, t94003, uint32_t(1)); }); Value deckq_44981 = ({ const Value t94004[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_44977, undefined, t94004, uint32_t(1)); }); double x02_44984 = (num(get(i_44968, NM(64), SITE(61145))) - (wide4_44975 / 2.0)); Value x12_44985 = add(get(i_44968, NM(64), SITE(61146)), Value((wide4_44975 / 2.0)));
if ((({ double t94006 = ({ Value t94005 = element(f6639(x12_44985, H6_44976, Value(z0_44974), K_44967), 0.0); Jmax(num(t94005), num(element(f6639(x12_44985, H6_44976, B12_44973, K_44967), 0.0))); }); (t94006 < (num(get(get(K_44967, NM(212), SITE(61147)), NM(0), SITE(61148))) - 60.0)); }) || ({ double t94008 = ({ Value t94007 = element(f6639(Value(x02_44984), H6_44976, Value(z0_44974), K_44967), 0.0); Jmin(num(t94007), num(element(f6639(Value(x02_44984), H6_44976, B12_44973, K_44967), 0.0))); }); less(Value(t94008), add(get(K_44967, NM(272), SITE(61149)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_44986 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_44988 = 14.0;
Value near__44990 = (({ Value t94013 = ({ const Value t94009 = K_44967; ({ const Value t94010[] = {get(i_44968, NM(64), SITE(61150)), Value(130.0)}; invoke(t94009, NM(268), SITE(61151), t94010, uint32_t(2)); }); }); less(t94013, ({ const Value t94011 = K_44967; ({ const Value t94012[] = {get(K_44967, NM(64), SITE(61152)), Value(130.0)}; invoke(t94011, NM(268), SITE(61153), t94012, uint32_t(2)); }); }), 1); }) ? Value(x02_44984) : x12_44985); Value far__44991 = (equal(near__44990, Value(x02_44984)) ? x12_44985 : Value(x02_44984));
for (Walk t94014(listed({element(cut3_44986, 2.0), element(cut3_44986, 1.0)})); t94014.next();) { Value u_45018 = t94014.now();
{
Value z_45019 = f6642(u_45018, z0_44974, B12_44973);
(void)f6640(listed({({ double t94015 = (num(get(R3_44970, NM(401), SITE(61154))) - 1.0); f6639(Value((x02_44984 - 2.0)), Value(t94015), add(z_45019, Value(4.0)), K_44967); }), ({ double t94016 = (num(H6_44976) - 2.0); f6639(Value((x02_44984 - 2.0)), Value(t94016), add(z_45019, Value(4.0)), K_44967); }), ({ Value t94017 = add(x12_44985, Value(2.0)); double t94018 = (num(H6_44976) - 2.0); f6639(t94017, Value(t94018), add(z_45019, Value(4.0)), K_44967); }), ({ Value t94019 = add(x12_44985, Value(2.0)); double t94020 = (num(get(R3_44970, NM(401), SITE(61155))) - 1.0); f6639(t94019, Value(t94020), add(z_45019, Value(4.0)), K_44967); })}), stone2_44980, undefined, c2_44971, K_44967);
(void)({ Value t94026 = listed({({ double t94021 = (num(get(R3_44970, NM(401), SITE(61156))) - 1.0); f6639(near__44990, Value(t94021), Value((num(z_45019) - 4.0)), K_44967); }), ({ double t94022 = (num(H6_44976) - 2.0); f6639(near__44990, Value(t94022), Value((num(z_45019) - 4.0)), K_44967); }), ({ double t94023 = (num(H6_44976) - 2.0); f6639(near__44990, Value(t94023), add(z_45019, Value(4.0)), K_44967); }), ({ double t94024 = (num(get(R3_44970, NM(401), SITE(61157))) - 1.0); f6639(near__44990, Value(t94024), add(z_45019, Value(4.0)), K_44967); })}); f6640(t94026, ({ const Value t94025[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_44977, undefined, t94025, uint32_t(1)); }), undefined, c2_44971, K_44967); });
(void)f6640(listed({({ double t94027 = (num(get(R3_44970, NM(401), SITE(61158))) - 1.0); f6639(Value((x02_44984 - 2.0)), Value(t94027), Value((num(z_45019) - 4.0)), K_44967); }), ({ double t94028 = (num(H6_44976) - 2.0); f6639(Value((x02_44984 - 2.0)), Value(t94028), Value((num(z_45019) - 4.0)), K_44967); }), ({ Value t94029 = add(x12_44985, Value(2.0)); double t94030 = (num(H6_44976) - 2.0); f6639(t94029, Value(t94030), Value((num(z_45019) - 4.0)), K_44967); }), ({ Value t94031 = add(x12_44985, Value(2.0)); double t94032 = (num(get(R3_44970, NM(401), SITE(61159))) - 1.0); f6639(t94031, Value(t94032), Value((num(z_45019) - 4.0)), K_44967); })}), stone2_44980, undefined, c2_44971, K_44967);
}
}
(void)f6643(far__44991, dark4_44979, 1.0, cut3_44986, N8_44988, H6_44976, c2_44971, z0_44974, B12_44973, K_44967);
(void)({ Value t94035 = listed({f6639(Value(x02_44984), Value((num(H6_44976) - 2.0)), Value(z0_44974), K_44967), f6639(Value(x02_44984), Value((num(H6_44976) - 2.0)), B12_44973, K_44967), f6639(x12_44985, Value((num(H6_44976) - 2.0)), B12_44973, K_44967), f6639(x12_44985, Value((num(H6_44976) - 2.0)), Value(z0_44974), K_44967)}); f6640(t94035, ({ const Value t94033 = K_44967; ({ const Value t94034[] = {G.BLACK2_276, Value(0.35)}; invoke(t94033, NM(198), SITE(61160), t94034, uint32_t(2)); }); }), Value(false), c2_44971, K_44967); });
(void)f6640(listed({f6639(near__44990, Value((num(H6_44976) - 2.2)), Value(z0_44974), K_44967), f6639(near__44990, Value((num(H6_44976) - 2.2)), B12_44973, K_44967), f6639(near__44990, H6_44976, B12_44973, K_44967), f6639(near__44990, H6_44976, Value(z0_44974), K_44967)}), deckq_44981, undefined, c2_44971, K_44967);
{
double len_45020 = 70.0; double way2_45021 = ((num(B12_44973) - z0_44974) + (len_45020 * 2.0)); double t_45022 = Jmod(num(({ double t94036 = (num(get(K_44967, NM(105), SITE(61161))) * 9.0); add(Value(t94036), get(i_44968, NM(86), SITE(61162))); })), (way2_45021 * 2.0)); double dir_45023 = ((t_45022 < way2_45021) ? 1.0 : (-1.0)); double a2_45024 = ((dir_45023 > 0.0) ? ((z0_44974 - len_45020) + t_45022) : (num(add(B12_44973, Value(len_45020))) - (t_45022 - way2_45021))); Value za_45025 = ({ const Value t94037[] = {Value(a2_45024), Value(z0_44974), B12_44973}; call(G.clamp_25, undefined, t94037, uint32_t(3)); }); Value zb_45026 = ({ const Value t94038[] = {Value((a2_45024 + len_45020)), Value(z0_44974), B12_44973}; call(G.clamp_25, undefined, t94038, uint32_t(3)); }); Value X_45027 = get(i_44968, NM(64), SITE(61163));
if (((num(zb_45026) - num(za_45025)) > 2.0)) {
{
(void)({ Value t94040 = listed({f6639(X_45027, H6_44976, za_45025, K_44967), f6639(X_45027, add(H6_44976, Value(3.7)), za_45025, K_44967), f6639(X_45027, add(H6_44976, Value(3.7)), zb_45026, K_44967), f6639(X_45027, H6_44976, zb_45026, K_44967)}); f6640(t94040, ({ const Value t94039[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_44977, undefined, t94039, uint32_t(1)); }), undefined, c2_44971, K_44967); });
Value w_45028 = Value(array());
{ Value z_45029 = add(za_45025, Value(3.0));
for (; ({ Value t94042 = z_45029; less(t94042, Value((num(zb_45026) - 3.0)), 0); }); (void)(z_45029 = add(z_45029, Value(6.0)))) {
(void)({ const Value t94043 = w_45028; ({ const Value t94044[] = {listed({({ Value t94045 = add(H6_44976, Value(1.7)); f6639(X_45027, t94045, z_45029, K_44967); }), ({ Value t94046 = add(H6_44976, Value(2.9)); f6639(X_45027, t94046, z_45029, K_44967); }), ({ Value t94047 = add(H6_44976, Value(2.9)); f6639(X_45027, t94047, add(z_45029, Value(4.0)), K_44967); }), ({ Value t94048 = add(H6_44976, Value(1.7)); f6639(X_45027, t94048, add(z_45029, Value(4.0)), K_44967); })})}; invoke(t94043, NM(5), SITE(61164), t94044, uint32_t(1)); }); });
} }
for (Walk t94049(w_45028); t94049.next();) { Value q2_45030 = t94049.now();
(void)f6640(q2_45030, ({ const Value t94050 = K_44967; ({ const Value t94051[] = {({ const Value t94052 = K_44967; ({ const Value t94053[] = {({ const Value t94054 = L2_44972; ({ const Value t94055[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t94054, NM(237), SITE(61165), t94055, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t94056 = L2_44972; ({ const Value t94057[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94056, NM(81), SITE(61166), t94057, uint32_t(4)); }); }))))}; invoke(t94052, NM(199), SITE(61167), t94053, uint32_t(3)); }); })}; invoke(t94050, NM(198), SITE(61168), t94051, uint32_t(1)); }); }), Value(false), c2_44971, K_44967);
}
}
}
}
(void)f6643(near__44990, steel_44978, 1.4, cut3_44986, N8_44988, H6_44976, c2_44971, z0_44974, B12_44973, K_44967);
if (less(get(L2_44972, NM(189), SITE(61169)), Value(0.02), 1)) {
{ double e_45031 = 0.0;
for (; (e_45031 <= 24.0); (e_45031 = (e_45031 + 1.0))) {
{
Value z_45032 = f6642(Value((e_45031 / 24.0)), z0_44974, B12_44973); const Value t94059 = listOf(f6639(near__44990, add(H6_44976, Value(1.4)), z_45032, K_44967)); Value x_45033 = element(t94059, 0.0); Value y_45034 = element(t94059, 1.0); Value r_45035 = ({ const Value t94060[] = {Value(((70.0 / num(z_45032)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t94060, uint32_t(3)); });
(void)({ const Value t94065 = ({ const Value t94061 = K_44967; ({ const Value t94062[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t94063 = L2_44972; ({ const Value t94064[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94063, NM(81), SITE(61170), t94064, uint32_t(4)); }); }))))}; invoke(t94061, NM(198), SITE(61171), t94062, uint32_t(2)); }); }); set(c2_44971, NM(49), t94065, SITE(61172)); t94065; });
(void)({ const Value t94066 = c2_44971; ({ const Value t94067[] = {Value((num(x_45033) - (num(r_45035) / 2.0))), Value((num(y_45034) - (num(r_45035) / 2.0))), r_45035, r_45035}; invoke(t94066, NM(243), SITE(61173), t94067, uint32_t(4)); }); });
}
} }
}
double zr_44992 = (z0_44974 - 3.0);
(void)({ Value t94069 = listed({f6639(Value(x02_44984), H6_44976, Value(zr_44992), K_44967), f6639(Value((x02_44984 - 96.0)), add(get(R3_44970, NM(401), SITE(61174)), Value(4.0)), Value(zr_44992), K_44967), f6639(Value((x02_44984 - 96.0)), Value((num(get(R3_44970, NM(401), SITE(61175))) - 1.0)), Value(zr_44992), K_44967), f6639(Value(x02_44984), Value((num(get(R3_44970, NM(401), SITE(61176))) - 1.0)), Value(zr_44992), K_44967)}); f6640(t94069, ({ const Value t94068[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_44977, undefined, t94068, uint32_t(1)); }), undefined, c2_44971, K_44967); });
for (Walk t94070(listed({x12_44985, Value(x02_44984)})); t94070.next();) { Value X_45036 = t94070.now();
{
Value P14_45037 = f92(K_44967, made(SHAPE(31), {({ const Value t94071 = K_44967; ({ const Value t94072[] = {X_45036, Value((z0_44974 - 2.0))}; invoke(t94071, NM(268), SITE(61177), t94072, uint32_t(2)); }); }), ({ const Value t94073 = K_44967; ({ const Value t94074[] = {H6_44976, Value((z0_44974 - 2.0))}; invoke(t94073, NM(269), SITE(61178), t94074, uint32_t(2)); }); }), Value(({ Value t94075 = get(K_44967, NM(166), SITE(61179)); (num(t94075) / num(add(Value((z0_44974 - 2.0)), get(K_44967, NM(257), SITE(61180))))); })), mat5_44977, ({ const Value t94076 = K_44967; ({ const Value t94077[] = {get(K_44967, NM(204), SITE(61181)), Value(0.6)}; invoke(t94076, NM(198), SITE(61182), t94077, uint32_t(2)); }); }), get(T4_44969, NM(108), SITE(61183))}), undefined);
(void)({ const Value t94078 = P14_45037; ({ const Value t94079[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t94078, NM(212), SITE(61184), t94079, uint32_t(5)); }); });
(void)({ const Value t94080 = P14_45037; ({ const Value t94081[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t94082 = P14_45037; ({ const Value t94083[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t94082, NM(217), SITE(61185), t94083, uint32_t(1)); }); })}; invoke(t94080, NM(211), SITE(61186), t94081, uint32_t(2)); }); });
(void)({ const Value t94084 = P14_45037; ({ const Value t94085[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_44968, NM(86), SITE(61187)))) & i32(511.0))), made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t94084, NM(222), SITE(61188), t94085, uint32_t(10)); }); });
}
}
{
Value l_45038 = Value(array());
{ double e_45039 = 0.0;
for (; (e_45039 < 7.0); (e_45039 = (e_45039 + 1.0))) {
{
double a2_45040 = ((x02_44984 - 12.0) - (e_45039 * 11.0)); double h4_45041 = (num(({ const Value t94087[] = {H6_44976, add(get(R3_44970, NM(401), SITE(61189)), Value(4.0)), Value((((e_45039 * 11.0) + 9.0) / 93.0))}; call(G.mix_26, undefined, t94087, uint32_t(3)); })) - 2.4); Value f0_45042 = ({ const Value t94088 = get(K_44967, NM(63), SITE(61190)); ({ const Value t94089[] = {Value(a2_45040), Value(zr_44992)}; invoke(t94088, NM(6), SITE(61191), t94089, uint32_t(2)); }); });
if (((h4_45041 - num(f0_45042)) > 2.6)) {
(void)({ const Value t94090 = l_45038; ({ const Value t94091[] = {listed({Value(a2_45040), f0_45042, Value(h4_45041)})}; invoke(t94090, NM(5), SITE(61192), t94091, uint32_t(1)); }); });
}
}
} }
for (Walk t94092(l_45038); t94092.next();) { const Value t94093 = listOf(t94092.now()); Value a2_45043 = element(t94093, 0.0); Value f0_45044 = element(t94093, 1.0); Value h4_45045 = element(t94093, 2.0);
{
(void)({ const Value t94094 = c2_44971; invoke(t94094, NM(141), SITE(61193), nullptr, uint32_t(0)); });
(void)({ const Value t94095 = c2_44971; ({ Arr* t94096 = array(1); spread(t94096, f6639(Value((num(a2_45043) - 3.4)), f0_45044, Value(zr_44992), K_44967)); const Value t94096r = invoke(t94095, NM(148), SITE(61194), t94096->a, uint32_t(t94096->n)); keep(t94096); t94096r; }); });
(void)({ const Value t94097 = c2_44971; ({ Arr* t94098 = array(1); spread(t94098, ({ double t94099 = (num(a2_45043) - 3.4); f6639(Value(t94099), Value((num(add(f0_45044, h4_45045)) / 2.0)), Value(zr_44992), K_44967); })); const Value t94098r = invoke(t94097, NM(147), SITE(61195), t94098->a, uint32_t(t94098->n)); keep(t94098); t94098r; }); });
(void)({ const Value t94100 = c2_44971; ({ Arr* t94101 = array(2); spread(t94101, f6639(Value((num(a2_45043) - 3.0)), h4_45045, Value(zr_44992), K_44967)); spread(t94101, f6639(a2_45043, h4_45045, Value(zr_44992), K_44967)); const Value t94101r = invoke(t94100, NM(329), SITE(61196), t94101->a, uint32_t(t94101->n)); keep(t94101); t94101r; }); });
(void)({ const Value t94102 = c2_44971; ({ Arr* t94103 = array(2); spread(t94103, f6639(add(a2_45043, Value(3.0)), h4_45045, Value(zr_44992), K_44967)); spread(t94103, ({ Value t94104 = add(a2_45043, Value(3.4)); f6639(t94104, Value((num(add(f0_45044, h4_45045)) / 2.0)), Value(zr_44992), K_44967); })); const Value t94103r = invoke(t94102, NM(329), SITE(61197), t94103->a, uint32_t(t94103->n)); keep(t94103); t94103r; }); });
(void)({ const Value t94105 = c2_44971; ({ Arr* t94106 = array(1); spread(t94106, f6639(add(a2_45043, Value(3.4)), f0_45044, Value(zr_44992), K_44967)); const Value t94106r = invoke(t94105, NM(147), SITE(61198), t94106->a, uint32_t(t94106->n)); keep(t94106); t94106r; }); });
(void)({ const Value t94107 = c2_44971; invoke(t94107, NM(146), SITE(61199), nullptr, uint32_t(0)); });
(void)({ const Value t94109 = ({ const Value t94108[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_44977, undefined, t94108, uint32_t(1)); }); set(c2_44971, NM(49), t94109, SITE(61200)); t94109; });
(void)({ const Value t94110 = c2_44971; invoke(t94110, NM(143), SITE(61201), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// H6 11483
Value f6679(Value Q_45284, Value K_45257, Value i_45258) { 
return ({ const Value t94810 = get(K_45257, NM(63), SITE(61677)); ({ const Value t94811[] = {Q_45284, Value((num(get(i_45258, NM(88), SITE(61678))) - 3.0))}; invoke(t94810, NM(6), SITE(61679), t94811, uint32_t(2)); }); });
}
Value w6679(const Call& c) { (void)c; const Value K_45257 = c.fn->held_()[0]; const Value i_45258 = c.fn->held_()[1]; return Value(f6679(c[0], K_45257, i_45258)); }
// foot7 11679
double f6705(Value a2_45457, Value i_45431, Value K_45430, double w_45441) { Globals& G = *now_; 
return (({ double t95322 = f6704(a2_45457, K_45430, i_45431, w_45441); (t95322 + (1.5 * num(({ const Value t95321[] = {get(i_45431, NM(86), SITE(62038)), Value(7.0), Value((num(a2_45457) * 6.0))}; call(G.noise_30, undefined, t95321, uint32_t(3)); })))); }) - 1.0);
}
Value w6705(const Call& c) { (void)c; const Value i_45431 = c.fn->held_()[0]; const Value K_45430 = c.fn->held_()[1]; const double w_45441 = num(c.fn->held_()[2]); return Value(f6705(c[0], i_45431, K_45430, w_45441)); }
// high4 11845
double f6715(double u_45530, Value i_45522) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_45530)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t95473[] = {get(i_45522, NM(86), SITE(62145)), Value(4.0), Value((u_45530 * 5.0))}; call(G.noise_30, undefined, t95473, uint32_t(3)); }))) * (1.0 - (u_45530 * u_45530))));
}
// oldtimers 12428
Value w6742(const Call& c) { (void)c;     Value K_45741 = c[0]; Value q2_45742 = c[1]; Value T4_45743 = c[2]; 
Value P14_45744 = listed({TX(6082), TX(6083), TX(6084), TX(6085), TX(6086)});
(void)({ const Value t96203 = listed({TX(72), TX(198), TX(6087), TX(6088), TX(198)}); ({ const Value t96204[] = {Value(function(w6743, "", 2, {K_45741, q2_45742, P14_45744, T4_45743}, 2))}; invoke(t96203, NM(12), SITE(62704), t96204, uint32_t(1)); }); });
{ double j_45747 = 0.0;
for (; (j_45747 < 6.0); (j_45747 = (j_45747 + 1.0))) {
(void)({ const Value t96206 = K_45741; ({ const Value t96207[] = {Value(({ double t96208 = (num(get(q2_45742, NM(64), SITE(62705))) - 13.0); (t96208 + (j_45747 * 4.7)); })), Value((num(get(q2_45742, NM(88), SITE(62706))) - 0.9)), ({ Obj* t96209 = object(6); copyInto(t96209, ({ const Value t96210 = K_45741; ({ const Value t96211[] = {({ Value t96212 = get(q2_45742, NM(92), SITE(62707)); add(t96212, Value(j_45747)); })}; invoke(t96210, NM(330), SITE(62708), t96211, uint32_t(1)); }); })); t96209->put(NM(125), Value(Jmod(j_45747, 3.0))); t96209->put(NM(126), TX(6089)); t96209->put(NM(95), (truthy(Jmod(j_45747, 2.0)) ? TX(51) : TX(615))); t96209->put(NM(10), ((Jmod(j_45747, 3.0) == 1.0) ? TX(614) : ({ 0.0; undefined; }))); t96209->put(NM(96), Value((truthy(double(i32(j_45747) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t96209}; })}; invoke(t96206, NM(107), SITE(62709), t96207, uint32_t(3)); }); });
} }
return undefined;
}
// sandstone 14369
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value X_46735 = c[0]; Value z_46736 = c[1]; Value base9_46737 = c[2]; Value k_46738 = c[3]; Value sd_46739 = c[4]; Value w_46740 = c[5]; 
Value V3_46741 = get(G.LEVEL2_467, NM(2511), SITE(64689)); Value B12_46742 = ({ const Value t99345[] = {w_46740, X_46735}; call(G.far2_358, undefined, t99345, uint32_t(2)); }); Value R3_46743 = ({ const Value t99346[] = {sd_46739, add(Value(1430.0), k_46738), Value((num(X_46735) / ((num(z_46736) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99346, uint32_t(3)); }); Value q2_46744 = ({ const Value t99347[] = {sd_46739, add(Value(1440.0), k_46738), Value((num(X_46735) / ((num(z_46736) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t99347, uint32_t(3)); });
if (less(z_46736, Value(62.0), 0)) {
return Value(({ double t99349 = ({ Value t99348 = add(V3_46741, Value(2.0)); Jmax(num(t99348), (num(base9_46737) - 5.0)); }); (t99349 + (0.4 * num(q2_46744))); }));
}
if (less(z_46736, Value(80.0), 0)) {
return Value(({ double t99351 = ({ Value t99350 = add(V3_46741, Value(1.6)); Jmax(num(t99350), (num(base9_46737) - 7.0)); }); (t99351 + (0.4 * num(q2_46744))); }));
}
if ((less(z_46736, Value(262.0), 0) && less(z_46736, B12_46742, 0))) {
return Value((num(V3_46741) - 4.0));
}
if (less(z_46736, Value(400.0), 0)) {
return ({ Value t99352 = add(V3_46741, Value(4.0)); add(t99352, Value((2.0 * num(q2_46744)))); });
}
if (less(z_46736, Value(700.0), 0)) {
return ({ Value t99354 = ({ Value t99353 = add(V3_46741, Value(15.0)); add(t99353, Value((9.0 * num(add(R3_46743, Value(0.5)))))); }); add(t99354, Value((3.0 * num(q2_46744)))); });
}
Value M7_46745 = ({ const Value t99355[] = {sd_46739, X_46735, z_46736}; call(G.mesa_470, undefined, t99355, uint32_t(3)); });
if (less(z_46736, Value(1200.0), 0)) {
return ({ Value t99358 = ({ Value t99357 = ({ Value t99356 = add(V3_46741, Value(44.0)); add(t99356, Value((18.0 * num(R3_46743)))); }); add(t99357, Value((116.0 * num(M7_46745)))); }); add(t99358, Value((7.0 * num(q2_46744)))); });
}
if (less(z_46736, Value(2400.0), 0)) {
return ({ Value t99361 = ({ Value t99360 = ({ Value t99359 = add(V3_46741, Value(105.0)); add(t99359, Value((26.0 * num(R3_46743)))); }); add(t99360, Value((100.0 * num(M7_46745)))); }); add(t99361, Value((6.0 * num(q2_46744)))); });
}
return ({ Value t99364 = ({ Value t99363 = ({ Value t99362 = add(V3_46741, Value(190.0)); add(t99362, Value((30.0 * num(R3_46743)))); }); add(t99363, Value((((less(z_46736, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_46745)) * num(M7_46745)))); }); add(t99364, Value((7.0 * num(q2_46744)))); });
}
// tr 14554
Value f6877(double b0_46875, double b1_46876, double w_46865, Value c2_46856, Value p_46862, Value m3_46860) { 

(void)({ const Value t99654 = c2_46856; invoke(t99654, NM(141), SITE(64898), nullptr, uint32_t(0)); });
(void)({ const Value t99655 = c2_46856; ({ const Value t99656[] = {Value(({ Value t99657 = get(p_46862, NM(0), SITE(64899)); (num(t99657) - f6878(b0_46875, w_46865)); })), Value(({ Value t99658 = get(p_46862, NM(33), SITE(64900)); (num(t99658) - (b0_46875 * num(m3_46860))); }))}; invoke(t99655, NM(148), SITE(64901), t99656, uint32_t(2)); }); });
(void)({ const Value t99659 = c2_46856; ({ const Value t99660[] = {Value(({ Value t99661 = get(p_46862, NM(0), SITE(64902)); (num(t99661) - f6878(b1_46876, w_46865)); })), Value(({ Value t99662 = get(p_46862, NM(33), SITE(64903)); (num(t99662) - (b1_46876 * num(m3_46860))); }))}; invoke(t99659, NM(147), SITE(64904), t99660, uint32_t(2)); }); });
(void)({ const Value t99663 = c2_46856; ({ const Value t99664[] = {({ Value t99665 = get(p_46862, NM(0), SITE(64905)); add(t99665, Value(f6878(b1_46876, w_46865))); }), Value(({ Value t99666 = get(p_46862, NM(33), SITE(64906)); (num(t99666) - (b1_46876 * num(m3_46860))); }))}; invoke(t99663, NM(147), SITE(64907), t99664, uint32_t(2)); }); });
(void)({ const Value t99667 = c2_46856; ({ const Value t99668[] = {({ Value t99669 = get(p_46862, NM(0), SITE(64908)); add(t99669, Value(f6878(b0_46875, w_46865))); }), Value(({ Value t99670 = get(p_46862, NM(33), SITE(64909)); (num(t99670) - (b0_46875 * num(m3_46860))); }))}; invoke(t99667, NM(147), SITE(64910), t99668, uint32_t(2)); }); });
(void)({ const Value t99671 = c2_46856; invoke(t99671, NM(146), SITE(64911), nullptr, uint32_t(0)); });
(void)({ const Value t99672 = c2_46856; invoke(t99672, NM(143), SITE(64912), nullptr, uint32_t(0)); });
return undefined;
}
// function 15652
Value w6961(const Call& c) { (void)c;   const Value K_47176 = c.fn->held_()[0]; const Value q2_47177 = c.fn->held_()[1];  Value X2_47183 = c[0]; 
return ({ const Value t100213 = get(K_47176, NM(63), SITE(65274)); ({ const Value t100214[] = {X2_47183, get(q2_47177, NM(88), SITE(65275))}; invoke(t100213, NM(6), SITE(65276), t100214, uint32_t(2)); }); });
}
// reedstacks 16017
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value K_47410 = c[0]; Value q2_47411 = c[1]; Value T4_47412 = c[2]; 
Value P14_47413 = f92(K_47410, T4_47412, undefined);
{ double e_47414 = 0.0;
for (; (e_47414 < 6.0); (e_47414 = (e_47414 + 1.0))) {
{
double a2_47415 = ((e_47414 - 2.5) * 2.2);
(void)({ const Value t100787 = P14_47413; ({ const Value t100788[] = {listed({listed({Value((a2_47415 - 0.9)), Value(0.0)}), listed({Value((a2_47415 - 0.16)), Value(2.2)}), listed({Value((a2_47415 - 0.3)), Value(2.8)}), listed({Value((a2_47415 + 0.3)), Value(2.8)}), listed({Value((a2_47415 + 0.16)), Value(2.2)}), listed({Value((a2_47415 + 0.9)), Value(0.0)})}), ({ Value t100789 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t100789, double(i32(e_47414) & i32(1.0))); })}; invoke(t100787, NM(211), SITE(65611), t100788, uint32_t(2)); }); });
(void)({ const Value t100790 = P14_47413; ({ const Value t100791[] = {listed({listed({listed({Value((a2_47415 - 0.2)), Value(2.1)}), listed({Value((a2_47415 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_47415 - 0.5)), Value(0.1)}), listed({Value((a2_47415 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_47415 + 0.5)), Value(0.1)}), listed({Value((a2_47415 + 0.1)), Value(2.0)})})}), get(P14_47413, NM(205), SITE(65612)), Value(0.7)}; invoke(t100790, NM(213), SITE(65613), t100791, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t100793 = less(get(K_47410, NM(248), SITE(65614)), Value(0.5), 1); !t100793 ? Value(t100793) : ({ const Value t100792[] = {K_47410}; call(G.out_521, undefined, t100792, uint32_t(1)); }); }))) {
(void)({ const Value t100794[] = {K_47410, q2_47411, Value(8.0), made(SHAPE(1219), {TX(615), Value(3.0), TX(6142), Value((-1.0))})}; call(G.one2_523, undefined, t100794, uint32_t(4)); });
}
return undefined;
}
// adcolumn 16093
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value K_47452 = c[0]; Value q2_47453 = c[1]; Value T4_47454 = c[2]; 
Value P14_47455 = f92(K_47452, T4_47454, undefined);
(void)({ const Value t100907 = T4_47454; ({ const Value t100908[] = {get(T4_47454, NM(0), SITE(65685)), get(T4_47454, NM(33), SITE(65686)), Value(1.0)}; invoke(t100907, NM(289), SITE(65687), t100908, uint32_t(3)); }); });
(void)({ const Value t100909 = P14_47455; ({ const Value t100910[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t100909, NM(223), SITE(65688), t100910, uint32_t(5)); }); });
{ double e_47456 = 0.0;
for (; (e_47456 < 5.0); (e_47456 = (e_47456 + 1.0))) {
(void)({ const Value t100912 = P14_47455; ({ const Value t100913[] = {Value(((-0.62) + (Jmod(e_47456, 2.0) * 0.6))), Value((0.35 + (double(i32(e_47456) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t100915 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t100915, Jmod(double(i32(num(({ double t100914 = e_47456; add(Value(t100914), get(q2_47453, NM(92), SITE(65689))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t100912, NM(212), SITE(65690), t100913, uint32_t(6)); }); });
} }
(void)({ const Value t100916 = P14_47455; ({ const Value t100917[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t100916, NM(211), SITE(65691), t100917, uint32_t(2)); }); });
if (truthy(({ const Value t100918[] = {K_47452}; call(G.out_521, undefined, t100918, uint32_t(1)); }))) {
(void)({ const Value t100919 = K_47452; ({ const Value t100920[] = {({ Obj* t100921 = object(2); copyInto(t100921, q2_47453); t100921->put(NM(64), add(get(q2_47453, NM(64), SITE(65692)), Value(3.0))); Value{t100921}; }), Value(26.0), Value(1.2), ({ const Value t100922 = K_47452; ({ const Value t100923[] = {get(q2_47453, NM(92), SITE(65693))}; invoke(t100922, NM(330), SITE(65694), t100923, uint32_t(1)); }); }), TX(502), null}; invoke(t100919, NM(1456), SITE(65695), t100920, uint32_t(6)); }); });
}
return undefined;
}
// hexOf 18417
Value w7097(const Call& c) { (void)c;     Value h4_47840 = c[0]; 
return ({ const Value t101841 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t101842[] = {Value(function(w7098, "", 1, {h4_47840}, 2))}; invoke(t101841, NM(41), SITE(66230), t101842, uint32_t(1)); }); });
}
// find 20243
Value w7252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48567 = c[0]; Value t_48568 = c[1]; Value me_48569 = c[2]; Value W8_48570 = c[3]; Value t103740 = c[4]; if (t103740.undef()) t103740 = ({ const Value t103741 = self; ({ const Value t103742[] = {o_48567, t_48568, me_48569, W8_48570}; invoke(t103741, NM(73), SITE(68273), t103742, uint32_t(4)); }); }); Value list4_48571 = t103740; 
Value E2_48572 = ({ const Value t103743 = self; ({ const Value t103744[] = {o_48567, W8_48570}; invoke(t103743, NM(1286), SITE(68274), t103744, uint32_t(2)); }); }); Value h4_48573 = ({ const Value t103745[] = {o_48567}; call(G.halfOf_674, undefined, t103745, uint32_t(1)); }); Value z0_48574 = ({ const Value t103746 = self; ({ const Value t103747[] = {o_48567}; invoke(t103746, NM(88), SITE(68275), t103747, uint32_t(1)); }); }); Value lo_48575 = add(add(get(E2_48572, NM(1035), SITE(68276)), h4_48573), Value(0.05)); double hi_48576 = ((num(get(E2_48572, NM(600), SITE(68277))) - num(h4_48573)) - 0.05);
if (less(Value(hi_48576), lo_48575, 0)) {
return null;
}
for (Walk t103748(listed({Value(G.GAP_675), Value(G.TIGHT_676)})); t103748.next();) { Value gap3_48577 = t103748.now();
{
Box* best2_48578 = box(null);
Value at14_48579 = Value(function(w7253, "at14", 2, {lo_48575, Value(hi_48576), o_48567, z0_48574, h4_48573, list4_48571, gap3_48577, E2_48572, me_48569, Value(reinterpret_cast<uint64_t>(best2_48578), 0), self}, 2));
{ double l_48585 = 0.0;
for (; ({ double t103750 = l_48585; (t103750 < std::floor(num(add(get(get(E2_48572, NM(529), SITE(68278)), NM(97), SITE(68279)), Value(0.02))))); }); (l_48585 = (l_48585 + 1.0))) {
(void)({ const Value t103751[] = {Value(({ double t103753 = G.OURS_33; (t103753 + ({ double t103752 = G.LANE_32; (t103752 * l_48585); })); })), Value(0.0)}; call(at14_48579, undefined, t103751, uint32_t(2)); });
} }
{ double l_48586 = 0.0;
for (; ({ double t103755 = l_48586; (t103755 < std::floor(num(add(get(get(E2_48572, NM(529), SITE(68280)), NM(200), SITE(68281)), Value(0.02))))); }); (l_48586 = (l_48586 + 1.0))) {
(void)({ const Value t103756[] = {({ Value t103759 = ({ const Value t103757[] = {get(E2_48572, NM(529), SITE(68282))}; call(G.base_39, undefined, t103757, uint32_t(1)); }); add(t103759, Value(({ double t103758 = G.LANE_32; (t103758 * l_48586); }))); }), Value(0.0)}; call(at14_48579, undefined, t103756, uint32_t(2)); });
} }
(void)({ const Value t103760[] = {z0_48574, Value(0.0)}; call(at14_48579, undefined, t103760, uint32_t(2)); });
(void)({ const Value t103761[] = {lo_48575, Value(0.2)}; call(at14_48579, undefined, t103761, uint32_t(2)); });
(void)({ const Value t103762[] = {Value(hi_48576), Value(0.2)}; call(at14_48579, undefined, t103762, uint32_t(2)); });
for (Walk t103763(list4_48571); t103763.next();) { Value e_48587 = t103763.now();
{
(void)({ const Value t103764[] = {Value(((num(get(e_48587, NM(75), SITE(68283))) - num(h4_48573)) - num(gap3_48577))), Value(0.12)}; call(at14_48579, undefined, t103764, uint32_t(2)); });
(void)({ const Value t103765[] = {add(add(get(e_48587, NM(76), SITE(68284)), h4_48573), gap3_48577), Value(0.12)}; call(at14_48579, undefined, t103765, uint32_t(2)); });
}
}
if (truthy(best2_48578->v)) {
return best2_48578->v;
}
}
}
return null;
}
// kiss 22361
Value w7446(const Call& c) { (void)c;      
return made(SHAPE(1293), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// function 23221
Value w7491(const Call& c) { (void)c;   const Value s2_49516 = c.fn->held_()[0];  Value i_49519 = c[0]; 
return ({ const Value t106496[] = {({ const Value t106497 = s2_49516; ({ const Value t106498[] = {i_49519, add(i_49519, Value(2.0))}; invoke(t106497, NM(197), SITE(71130), t106498, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(71129)), undefined, t106496, uint32_t(2)); });
}
// STRIDE 23390
Value w7502(const Call& c) { Globals& G = *now_; (void)c;     Value name_49579 = c[0]; Value run9_49580 = c[1]; Value t106604 = c[2]; if (t106604.undef()) t106604 = Value(1.0); Value k_49581 = t106604; 
Value q2_49582 = element(G.KIN_759, name_49579);
if (!truthy(q2_49582)) {
return Value((truthy(element(G.GO_764, name_49579)) ? (num(({ const Value t106605 = G.GO_764; const Value t106606 = element(t106605, name_49579); ({ const Value t106607[] = {run9_49580}; call(t106606, t106605, t106607, uint32_t(1)); }); })) * num(k_49581)) : 0.0));
}
Value d_49583 = element(({ Value t106608 = G.GAITS_761; element(t106608, (truthy(run9_49580) ? (truthy(get(q2_49582, NM(743), SITE(71186))) ? TX(443) : TX(444)) : TX(52))); }), 1.0);
return Value((({ double t106610 = ((2.0 * num(({ const Value t106609[] = {q2_49582, run9_49580, d_49583}; call(G.reach__763, undefined, t106609, uint32_t(3)); }))) / num(d_49583)); (t106610 * num(get(q2_49582, NM(64), SITE(71187)))); }) * num(k_49581)));
}
// function 25939
Value w7539(const Call& c) { (void)c;     Value p_49745 = c[0]; 
return element(p_49745, 1.0);
}
// fits 26459
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49917 = c[0]; Value side7_49918 = c[1]; 
Value w_49919 = get(self, NM(30), SITE(71516)); Value R3_49920 = ({ Value t107147 = get(G.BAY_832, NM(321), SITE(71517)); add(t107147, get(G.BAY_832, NM(311), SITE(71518))); }); Value c2_49921 = ({ const Value t107148 = w_49919; ({ const Value t107149[] = {X_49917}; invoke(t107148, NM(66), SITE(71519), t107149, uint32_t(1)); }); });
if (truthy(({ const Value t107155 = ({ const Value t107152 = ({ const Value t107151 = ({ const Value t107150 = get(w_49919, NM(71), SITE(71520)); truthy(t107150) ? t107150 : get(self, NM(299), SITE(71521)); }); truthy(t107151) ? t107151 : Value(((num(X_49917) - num(get(c2_49921, NM(78), SITE(71522)))) < 400.0)); }); truthy(t107152) ? t107152 : Value(((num(get(c2_49921, NM(65), SITE(71523))) - num(X_49917)) < 400.0)); }); truthy(t107155) ? t107155 : ({ const Value t107153 = self; ({ const Value t107154[] = {X_49917, side7_49918, add(R3_49920, Value(25.0))}; invoke(t107153, NM(362), SITE(71524), t107154, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_49922 = ({ const Value t107156 = w_49919; ({ const Value t107157[] = {X_49917}; invoke(t107156, NM(98), SITE(71525), t107157, uint32_t(1)); }); });
if (truthy(({ const Value t107162 = ({ const Value t107159 = ({ const bool t107158 = (less(get(q2_49922, NM(485), SITE(71526)), Value(0.02), 1) || less(get(q2_49922, NM(97), SITE(71527)), Value(2.1), 1)); t107158 ? Value(t107158) : get(get(c2_49921, NM(69), SITE(71528)), NM(79), SITE(71529)); }); truthy(t107159) ? t107159 : get(get(c2_49921, NM(69), SITE(71530)), NM(109), SITE(71531)); }); truthy(t107162) ? t107162 : Value((std::fabs(num(element(({ const Value t107160 = c2_49921; ({ const Value t107161[] = {Value((num(X_49917) - num(get(c2_49921, NM(78), SITE(71532)))))}; invoke(t107160, NM(417), SITE(71533), t107161, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t107163(({ const Value t107164 = w_49919; ({ const Value t107165[] = {Value((num(X_49917) - 300.0)), add(X_49917, Value(300.0))}; invoke(t107164, NM(73), SITE(71534), t107165, uint32_t(2)); }); })); t107163.next();) { Value i_49923 = t107163.now();
if ((((((((equal(get(i_49923, NM(9), SITE(71535)), TX(165)) && less(get(i_49923, NM(88), SITE(71536)), Value(130.0), 0)) || equal(get(i_49923, NM(9), SITE(71537)), TX(169))) && less(side7_49918, Value(0.0), 0)) && ({ double t107166 = std::fabs((num(get(i_49923, NM(64), SITE(71538))) - num(X_49917))); less(Value(t107166), add(R3_49920, Value(30.0)), 0); })) || ((((equal(get(i_49923, NM(9), SITE(71539)), TX(188)) || equal(get(i_49923, NM(9), SITE(71540)), TX(169))) || equal(get(i_49923, NM(9), SITE(71541)), TX(166))) || equal(get(i_49923, NM(9), SITE(71542)), TX(168))) && ({ double t107167 = std::fabs((num(get(i_49923, NM(64), SITE(71543))) - num(X_49917))); less(Value(t107167), add(R3_49920, Value(8.0)), 0); }))) || (equal(get(i_49923, NM(9), SITE(71544)), TX(44)) && ({ double t107168 = std::fabs(((num(get(i_49923, NM(64), SITE(71545))) - 45.0) - num(X_49917))); less(Value(t107168), add(R3_49920, Value(8.0)), 0); }))) || (equal(get(i_49923, NM(9), SITE(71546)), TX(45)) && ({ double t107169 = std::fabs(((num(get(i_49923, NM(64), SITE(71547))) - 130.0) - num(X_49917))); less(Value(t107169), add(R3_49920, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t107170(({ const Value t107171 = w_49919; ({ const Value t107172[] = {X_49917, add(X_49917, Value(2300.0))}; invoke(t107171, NM(73), SITE(71548), t107172, uint32_t(2)); }); })); t107170.next();) { Value i_49924 = t107170.now();
if (truthy(({ const Value t107173 = (equal(get(i_49924, NM(9), SITE(71550)), TX(17)) ? listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)}) : (equal(get(i_49924, NM(9), SITE(71549)), TX(18)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t107174[] = {Value(function(w7578, "", 1, {i_49924, X_49917, R3_49920}, 2))}; invoke(t107173, NM(8), SITE(71551), t107174, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t107175 = w_49919; ({ const Value t107176[] = {Value((num(X_49917) - 60.0)), add(X_49917, Value(460.0))}; invoke(t107175, NM(384), SITE(71552), t107176, uint32_t(2)); }); }), SITE(71553)))) {
return Value(false);
}
for (Walk t107177(listed({Value((-num(R3_49920))), Value(((-num(R3_49920)) / 2.0)), Value(0.0), Value((num(R3_49920) / 2.0)), R3_49920})); t107177.next();) { Value e_49926 = t107177.now();
{
Value s2_49927 = add(X_49917, e_49926); Value H6_49928 = ({ const Value t107178 = w_49919; ({ const Value t107179[] = {s2_49927}; invoke(t107178, NM(344), SITE(71554), t107179, uint32_t(1)); }); }); Value p_49929 = ({ const Value t107180 = w_49919; ({ const Value t107181[] = {s2_49927}; invoke(t107180, NM(98), SITE(71555), t107181, uint32_t(1)); }); });
if (truthy(({ const bool t107190 = (({ Value t107182 = get(p_49929, NM(1), SITE(71556)); !equal(t107182, get(q2_49922, NM(1), SITE(71557))); }) || (std::fabs(({ Value t107187 = ({ const Value t107183 = w_49919; ({ const Value t107184[] = {add(s2_49927, Value(5.0))}; invoke(t107183, NM(344), SITE(71558), t107184, uint32_t(1)); }); }); (num(t107187) - num(({ const Value t107185 = w_49919; ({ const Value t107186[] = {Value((num(s2_49927) - 5.0))}; invoke(t107185, NM(344), SITE(71559), t107186, uint32_t(1)); }); }))); })) > 0.7)); t107190 ? Value(t107190) : ({ const Value t107188 = self; ({ const Value t107189[] = {s2_49927, side7_49918}; invoke(t107188, NM(468), SITE(71560), t107189, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t107191(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t107191.next();) { const Value t107192 = listOf(t107191.now()); Value z_49930 = element(t107192, 0.0); Value up6_49931 = element(t107192, 1.0);
if (less(Value(std::fabs((num(H6_49928) - num(({ const Value t107193 = self; ({ const Value t107194[] = {s2_49927, z_49930, side7_49918}; invoke(t107193, NM(342), SITE(71561), t107194, uint32_t(3)); }); }))))), up6_49931, 1)) {
return Value(false);
}
}
for (Walk t107195(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t107195.next();) { Value d_49932 = t107195.now();
if (truthy(({ const Value t107196 = self; ({ const Value t107197[] = {Value(std::floor(({ Value t107198 = add(s2_49927, d_49932); (num(t107198) / G.STEP3_835); }))), side7_49918}; invoke(t107196, NM(81), SITE(71562), t107197, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t107204 = less(side7_49918, Value(0.0), 0); !t107204 ? Value(t107204) : ({ Value t107200; t107200 = lengthOf(({ const Value t107201 = get(self, NM(63), SITE(71563)); const Value t107202 = get(t107201, NM(1339), SITE(71564)); if (t107202.none()) goto L107199; ({ const Value t107203[] = {Value(((num(X_49917) - num(R3_49920)) - 5.0)), add(add(X_49917, R3_49920), Value(5.0))}; call(t107202, t107201, t107203, uint32_t(2)); }); }), SITE(71565)); L107199: t107200; }); }))) {
return Value(false);
}
return Value(true);
}
// pay 26903
static Sleeper g7647(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_50127 = c[0]; 
Value S37_50128 = get(a2_50127, NM(575), SITE(71939)); Value p_50129 = get(self, NM(584), SITE(71940));
if (!truthy(({ const Value t107664 = get(self, NM(529), SITE(71941)); ({ const Value t107665[] = {a2_50127}; invoke(t107664, NM(249), SITE(71942), t107665, uint32_t(1)); }); }))) {
(void)({ const Value t107666 = get(self, NM(529), SITE(71943)); ({ const Value t107667[] = {a2_50127}; invoke(t107666, NM(5), SITE(71944), t107667, uint32_t(1)); }); });
}
Value at14_50130 = Value((-1.0)); Value t_50131 = Value(0.0);
while ((less(t_50131, Value(50.0), 0) && !truthy(get(self, NM(2646), SITE(71945))))) {
{
Value n3_50133 = ({ const Value t107668 = get(self, NM(529), SITE(71946)); ({ const Value t107669[] = {a2_50127}; invoke(t107668, NM(334), SITE(71947), t107669, uint32_t(1)); }); });
if (less(n3_50133, Value(0.0), 0)) {
break;
}
if (!equal(n3_50133, at14_50130)) {
{
(void)(at14_50130 = n3_50133);
(void)(co_await Each{({ const Value t107670 = a2_50127; ({ const Value t107671[] = {Value(({ Value t107673 = get(p_50129, NM(841), SITE(71948)); (num(t107673) - ({ double t107672 = ((num(get(p_50129, NM(64), SITE(71949))) * 0.72) * num(n3_50133)); (t107672 * (less(n3_50133, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t107674 = get(G.IN_911, NM(850), SITE(71950)); (num(t107674) - (0.16 * double(i32(num(n3_50133)) & i32(1.0)))); })), made(SHAPE(1335), {Value(true)})}; invoke(t107670, NM(898), SITE(71951), t107671, uint32_t(3)); }); })});
(void)({ const Value t107675 = get(p_50129, NM(64), SITE(71952)); set(a2_50127, NM(96), t107675, SITE(71953)); t107675; });
(void)({ const Value t107678 = (truthy(n3_50133) ? ({ const Value t107676 = S37_50128; ({ const Value t107677[] = {TX(50), TX(931), TX(49)}; invoke(t107676, NM(899), SITE(71954), t107677, uint32_t(3)); }); }) : TX(48)); set(a2_50127, NM(95), t107678, SITE(71955)); t107678; });
}
} else {
if (!truthy(n3_50133)) {
break;
}
}
(void)(t_50131 = ({ Value t107679 = t_50131; add(t107679, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2646), SITE(71956)))) {
{
(void)({ const Value t107680 = a2_50127; set(self, NM(2645), t107680, SITE(71957)); t107680; });
(void)({ const Value t107681 = get(p_50129, NM(64), SITE(71958)); set(a2_50127, NM(96), t107681, SITE(71959)); t107681; });
(void)(co_await Each{({ const Value t107682 = a2_50127; ({ const Value t107683[] = {TX(48), ({ const Value t107684 = S37_50128; ({ const Value t107685[] = {Value(1.4), Value(3.0)}; invoke(t107684, NM(97), SITE(71960), t107685, uint32_t(2)); }); })}; invoke(t107682, NM(902), SITE(71961), t107683, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107686 = a2_50127; ({ const Value t107687[] = {TX(173), ({ const Value t107688 = S37_50128; ({ const Value t107689[] = {Value(1.0), Value(2.0)}; invoke(t107688, NM(97), SITE(71962), t107689, uint32_t(2)); }); })}; invoke(t107686, NM(902), SITE(71963), t107687, uint32_t(2)); }); })});
(void)({ const Value t107690 = S37_50128; ({ const Value t107691[] = {TX(6242), Value((-28.0)), a2_50127}; invoke(t107690, NM(882), SITE(71964), t107691, uint32_t(3)); }); });
(void)({ const Value t107693 = add(({ const Value t107692 = get(self, NM(2647), SITE(71965)); truthy(t107692) ? t107692 : Value(0.0); }), Value(1.0)); set(self, NM(2647), t107693, SITE(71966)); t107693; });
(void)(co_await Each{({ const Value t107694 = a2_50127; ({ const Value t107695[] = {TX(459), ({ const Value t107696 = S37_50128; ({ const Value t107697[] = {Value(0.8), Value(1.4)}; invoke(t107696, NM(97), SITE(71967), t107697, uint32_t(2)); }); })}; invoke(t107694, NM(902), SITE(71968), t107695, uint32_t(2)); }); })});
if (truthy(({ const Value t107698 = S37_50128; ({ const Value t107699[] = {Value(0.3)}; invoke(t107698, NM(584), SITE(71969), t107699, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107700 = a2_50127; ({ const Value t107701[] = {TX(721), Value(1.6)}; invoke(t107700, NM(902), SITE(71970), t107701, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t107702 = null; set(self, NM(2645), t107702, SITE(71971)); t107702; });
(void)({ const Value t107703 = TX(51); set(a2_50127, NM(95), t107703, SITE(71972)); t107703; });
Value i_50132 = ({ const Value t107704 = get(self, NM(529), SITE(71973)); ({ const Value t107705[] = {a2_50127}; invoke(t107704, NM(334), SITE(71974), t107705, uint32_t(1)); }); });
if (less(i_50132, Value(0.0), 3)) {
(void)({ const Value t107706 = get(self, NM(529), SITE(71975)); ({ const Value t107707[] = {i_50132, Value(1.0)}; invoke(t107706, NM(292), SITE(71976), t107707, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28013
Value w7721(const Call& c) { (void)c;   const Value b_50431 = c.fn->held_()[0];  Value t_50432 = c[0]; 
return Value(f712(b_50431, get(t_50432, NM(212), SITE(73077)), Value(0.05), Value(0.05)));
}
// function 28555
static Sleeper g7760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_50553 = c.fn->held_()[0]; const Value kind3_50552 = c.fn->held_()[1]; Value S37_50554 = c[0]; 
Value m3_50555 = ({ const Value t109394 = S37_50554; ({ const Value t109395[] = {({ const Value t109396 = get(o_50553, NM(889), SITE(73447)); truthy(t109396) ? t109396 : TX(674); }), ({ const Value t109397 = S37_50554; ({ const Value t109398[] = {TX(35), TX(32)}; invoke(t109397, NM(899), SITE(73448), t109398, uint32_t(2)); }); })}; invoke(t109394, NM(900), SITE(73449), t109395, uint32_t(2)); }); }); Value d_50556 = ({ const Value t109399 = S37_50554; ({ const Value t109400[] = {kind3_50552, m3_50555, ({ Obj* t109401 = object(1); copyInto(t109401, ({ const Value t109404 = get(o_50553, NM(156), SITE(73450)); !truthy(t109404) ? t109404 : made(SHAPE(489), {({ const Value t109402 = S37_50554; ({ const Value t109403[] = {get(o_50553, NM(156), SITE(73451))}; invoke(t109402, NM(899), SITE(73452), t109403, uint32_t(1)); }); })}); })); Value{t109401}; })}; invoke(t109399, NM(901), SITE(73453), t109400, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109405 = m3_50555; ({ const Value t109406[] = {get(S37_50554, NM(0), SITE(73454)), get(S37_50554, NM(88), SITE(73455)), made(SHAPE(175), {({ const Value t109407 = get(o_50553, NM(150), SITE(73456)); truthy(t109407) ? t109407 : Value(1.0); })})}; invoke(t109405, NM(898), SITE(73457), t109406, uint32_t(3)); }); })});
(void)({ const Value t109408 = TX(50); set(m3_50555, NM(95), t109408, SITE(73458)); t109408; });
(void)(co_await Each{({ const Value t109409[] = {S37_50554, d_50556, Value(2.0)}; call(G.sniff_5573, undefined, t109409, uint32_t(3)); })});
if (truthy(get(o_50553, NM(882), SITE(73459)))) {
(void)({ const Value t109410 = S37_50554; ({ const Value t109411[] = {({ const Value t109412 = S37_50554; ({ const Value t109413[] = {get(o_50553, NM(882), SITE(73460))}; invoke(t109412, NM(899), SITE(73461), t109413, uint32_t(1)); }); }), Value((-20.0)), d_50556}; invoke(t109410, NM(882), SITE(73462), t109411, uint32_t(3)); }); });
}
if (truthy(get(o_50553, NM(738), SITE(73463)))) {
{
(void)({ const bool t109414 = true; set(d_50556, NM(903), Value(t109414), SITE(73464)); t109414; });
(void)({ const double t109415 = 1.0; set(d_50556, NM(738), Value(t109415), SITE(73465)); t109415; });
(void)(co_await Each{({ const Value t109416 = S37_50554; ({ const Value t109417[] = {({ const Value t109418 = S37_50554; ({ const Value t109419[] = {Value(5.0), Value(10.0)}; invoke(t109418, NM(97), SITE(73466), t109419, uint32_t(2)); }); })}; invoke(t109416, NM(835), SITE(73467), t109417, uint32_t(1)); }); })});
(void)({ const double t109420 = 0.0; set(d_50556, NM(738), Value(t109420), SITE(73468)); t109420; });
}
}
if (truthy(({ const Value t109421 = S37_50554; ({ const Value t109422[] = {Value(0.6)}; invoke(t109421, NM(584), SITE(73469), t109422, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109423[] = {S37_50554, d_50556}; call(G.pee_5574, undefined, t109423, uint32_t(2)); })});
}
if (truthy(({ const Value t109424 = S37_50554; ({ const Value t109425[] = {Value(0.35)}; invoke(t109424, NM(584), SITE(73470), t109425, uint32_t(1)); }); }))) {
{
Value p_50557 = (co_await Each{({ const Value t109426[] = {S37_50554, d_50556, Value(0.6)}; call(G.poo_5575, undefined, t109426, uint32_t(3)); })});
(void)({ const Value t109427 = TX(51); set(m3_50555, NM(95), t109427, SITE(73471)); t109427; });
(void)(co_await Each{({ const Value t109428[] = {S37_50554, m3_50555, p_50557}; call(G.pickup_5576, undefined, t109428, uint32_t(3)); })});
}
}
(void)({ const bool t109429 = false; set(d_50556, NM(903), Value(t109429), SITE(73472)); t109429; });
(void)({ const Value t109430 = TX(51); set(m3_50555, NM(95), t109430, SITE(73473)); t109430; });
if (truthy(({ const Value t109431 = S37_50554; ({ const Value t109432[] = {Value(0.5)}; invoke(t109431, NM(584), SITE(73474), t109432, uint32_t(1)); }); }))) {
{
Value k_50558 = ({ const Value t109433 = S37_50554; ({ const Value t109434[] = {({ const Value t109435 = S37_50554; ({ const Value t109436[] = {TX(934), TX(711), TX(708)}; invoke(t109435, NM(899), SITE(73475), t109436, uint32_t(3)); }); })}; invoke(t109433, NM(900), SITE(73476), t109434, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109437 = k_50558; ({ const Value t109438[] = {add(get(S37_50554, NM(0), SITE(73477)), Value(1.3)), get(S37_50554, NM(88), SITE(73478))}; invoke(t109437, NM(898), SITE(73479), t109438, uint32_t(2)); }); })});
(void)({ const double t109439 = (-1.0); set(k_50558, NM(96), Value(t109439), SITE(73480)); t109439; });
(void)(co_await Each{({ const Value t109440 = S37_50554; ({ const Value t109441[] = {({ const Value t109442 = k_50558; ({ const Value t109443[] = {TX(459), Value(2.0)}; invoke(t109442, NM(902), SITE(73481), t109443, uint32_t(2)); }); }), ({ const Value t109444 = m3_50555; ({ const Value t109445[] = {TX(752), Value(2.0)}; invoke(t109444, NM(902), SITE(73482), t109445, uint32_t(2)); }); })}; invoke(t109440, NM(240), SITE(73483), t109441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109446 = k_50558; ({ const Value t109447[] = {TX(779), Value(5.0)}; invoke(t109446, NM(902), SITE(73484), t109447, uint32_t(2)); }); })});
if (truthy(({ const Value t109448 = S37_50554; ({ const Value t109449[] = {Value(0.4)}; invoke(t109448, NM(584), SITE(73485), t109449, uint32_t(1)); }); }))) {
(void)({ const Value t109450 = S37_50554; ({ const Value t109451[] = {TX(948), Value((-20.0)), k_50558}; invoke(t109450, NM(882), SITE(73486), t109451, uint32_t(3)); }); });
}
(void)({ const Value t109452 = S37_50554; ({ const Value t109453[] = {({ const Value t109454 = k_50558; invoke(t109454, NM(904), SITE(73487), nullptr, uint32_t(0)); })}; invoke(t109452, NM(291), SITE(73488), t109453, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t109455 = m3_50555; ({ const Value t109456[] = {Value((equal(get(m3_50555, NM(80), SITE(73489)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {({ const Value t109457 = get(o_50553, NM(150), SITE(73490)); truthy(t109457) ? t109457 : Value(1.0); })})}; invoke(t109455, NM(904), SITE(73491), t109456, uint32_t(2)); }); })});
co_return undefined;
}
Value w7760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32612
static Sleeper g7806(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50673 = c[0]; 
Value a2_50674 = ({ const Value t109910 = S37_50673; ({ const Value t109911[] = {TX(897), TX(677)}; invoke(t109910, NM(900), SITE(73812), t109911, uint32_t(2)); }); }); Value b_50675 = ({ const Value t109912 = S37_50673; ({ const Value t109913[] = {TX(972), Value((num(get(S37_50673, NM(0), SITE(73813))) - 0.8)), get(S37_50673, NM(88), SITE(73814))}; invoke(t109912, NM(907), SITE(73815), t109913, uint32_t(3)); }); });
(void)({ const Value t109914 = get(S37_50673, NM(88), SITE(73816)); set(a2_50674, NM(88), t109914, SITE(73817)); t109914; });
{ double i_50676 = 0.0;
for (; (i_50676 < 5.0); (i_50676 = (i_50676 + 1.0))) {
{
(void)(co_await Each{({ const Value t109916 = a2_50674; ({ const Value t109917[] = {Value((num(({ Value t109918 = get(S37_50673, NM(0), SITE(73818)); add(t109918, Value((i_50676 * 0.5))); })) - 1.0)), get(S37_50673, NM(88), SITE(73819)), made(SHAPE(175), {Value(0.6)})}; invoke(t109916, NM(898), SITE(73820), t109917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109919 = a2_50674; ({ const Value t109920[] = {TX(682), ({ const Value t109921 = S37_50673; ({ const Value t109922[] = {Value(3.0), Value(6.0)}; invoke(t109921, NM(97), SITE(73821), t109922, uint32_t(2)); }); }), made(SHAPE(204), {TX(697), Value(1.0)})}; invoke(t109919, NM(902), SITE(73822), t109920, uint32_t(3)); }); })});
if (truthy(({ const Value t109923 = S37_50673; ({ const Value t109924[] = {Value(0.4)}; invoke(t109923, NM(584), SITE(73823), t109924, uint32_t(1)); }); }))) {
(void)({ const Value t109925 = S37_50673; ({ const Value t109926[] = {TX(697), Value((-24.0)), a2_50674}; invoke(t109925, NM(882), SITE(73824), t109926, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t109927 = a2_50674; ({ const Value t109928[] = {TX(752), Value(2.5)}; invoke(t109927, NM(902), SITE(73825), t109928, uint32_t(2)); }); })});
(void)({ const bool t109929 = true; set(b_50675, NM(908), Value(t109929), SITE(73826)); t109929; });
(void)(co_await Each{({ const Value t109930 = a2_50674; invoke(t109930, NM(426), SITE(73827), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32667
static Sleeper g7811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50688 = c[0]; 
(void)({ const Value t109993 = S37_50688; ({ const Value t109994[] = {TX(1796), get(S37_50688, NM(0), SITE(73879)), add(get(S37_50688, NM(88), SITE(73880)), Value(0.1))}; invoke(t109993, NM(907), SITE(73881), t109994, uint32_t(3)); }); });
Value side7_50689 = ({ const Value t109995 = S37_50688; ({ const Value t109996[] = {TX(35), TX(32)}; invoke(t109995, NM(899), SITE(73882), t109996, uint32_t(2)); }); }); Value a2_50690 = ({ const Value t109997 = S37_50688; ({ const Value t109998[] = {({ const Value t109999 = S37_50688; ({ const Value t110000[] = {TX(16), TX(662)}; invoke(t109999, NM(899), SITE(73883), t110000, uint32_t(2)); }); }), side7_50689}; invoke(t109997, NM(900), SITE(73884), t109998, uint32_t(2)); }); }); Value b_50691 = ({ const Value t110001 = S37_50688; ({ const Value t110002[] = {({ const Value t110003 = S37_50688; ({ const Value t110004[] = {TX(661), TX(876)}; invoke(t110003, NM(899), SITE(73885), t110004, uint32_t(2)); }); }), side7_50689}; invoke(t110001, NM(900), SITE(73886), t110002, uint32_t(2)); }); });
(void)({ const Value t110005 = b_50691; const Value t110007 = get(t110005, NM(0), SITE(73887)); const double t110008 = (num(t110007) - (num(get(b_50691, NM(96), SITE(73888))) * 0.9)); set(t110005, NM(0), Value(t110008), SITE(73889)); t110008; });
(void)(co_await Each{({ const Value t110009 = S37_50688; ({ const Value t110010[] = {({ const Value t110011 = a2_50690; ({ const Value t110012[] = {Value((num(get(S37_50688, NM(0), SITE(73890))) - 0.45)), get(S37_50688, NM(88), SITE(73891))}; invoke(t110011, NM(898), SITE(73892), t110012, uint32_t(2)); }); }), ({ const Value t110013 = b_50691; ({ const Value t110014[] = {add(get(S37_50688, NM(0), SITE(73893)), Value(0.35)), get(S37_50688, NM(88), SITE(73894))}; invoke(t110013, NM(898), SITE(73895), t110014, uint32_t(2)); }); })}; invoke(t110009, NM(240), SITE(73896), t110010, uint32_t(2)); }); })});
(void)({ const double t110016 = ({ const double t110015 = 1.0; set(b_50691, NM(96), Value(t110015), SITE(73897)); t110015; }); set(a2_50690, NM(96), Value(t110016), SITE(73898)); t110016; });
(void)({ const Value t110018 = ({ const Value t110017 = TX(856); set(b_50691, NM(438), t110017, SITE(73899)); t110017; }); set(a2_50690, NM(438), t110018, SITE(73900)); t110018; });
{ double i_50692 = 0.0;
for (; (i_50692 < 4.0); (i_50692 = (i_50692 + 1.0))) {
{
(void)(co_await Each{({ const Value t110020 = S37_50688; ({ const Value t110021[] = {({ const Value t110022 = a2_50690; ({ const Value t110023[] = {({ const Value t110024 = S37_50688; ({ const Value t110025[] = {TX(1000), TX(856), TX(1156), TX(999)}; invoke(t110024, NM(899), SITE(73901), t110025, uint32_t(4)); }); }), ({ const Value t110026 = S37_50688; ({ const Value t110027[] = {Value(5.0), Value(9.0)}; invoke(t110026, NM(97), SITE(73902), t110027, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t110028 = S37_50688; ({ const Value t110029[] = {TX(666), TX(613)}; invoke(t110028, NM(899), SITE(73903), t110029, uint32_t(2)); }); })})}; invoke(t110022, NM(902), SITE(73904), t110023, uint32_t(3)); }); }), ({ const Value t110030 = b_50691; ({ const Value t110031[] = {({ const Value t110032 = S37_50688; ({ const Value t110033[] = {TX(1000), TX(856), TX(1156)}; invoke(t110032, NM(899), SITE(73905), t110033, uint32_t(3)); }); }), ({ const Value t110034 = S37_50688; ({ const Value t110035[] = {Value(5.0), Value(9.0)}; invoke(t110034, NM(97), SITE(73906), t110035, uint32_t(2)); }); })}; invoke(t110030, NM(902), SITE(73907), t110031, uint32_t(2)); }); })}; invoke(t110020, NM(240), SITE(73908), t110021, uint32_t(2)); }); })});
if (truthy(({ const Value t110036 = S37_50688; ({ const Value t110037[] = {Value(0.3)}; invoke(t110036, NM(584), SITE(73909), t110037, uint32_t(1)); }); }))) {
(void)({ const Value t110038 = S37_50688; ({ const Value t110039[] = {TX(1024), Value((-24.0)), b_50691}; invoke(t110038, NM(882), SITE(73910), t110039, uint32_t(3)); }); });
}
}
} }
(void)({ const double t110041 = ({ const double t110040 = 0.0; set(b_50691, NM(438), Value(t110040), SITE(73911)); t110040; }); set(a2_50690, NM(438), Value(t110041), SITE(73912)); t110041; });
(void)(co_await Each{({ const Value t110042 = S37_50688; ({ const Value t110043[] = {({ const Value t110044 = a2_50690; invoke(t110044, NM(904), SITE(73913), nullptr, uint32_t(0)); }), ({ const Value t110045 = b_50691; invoke(t110045, NM(904), SITE(73914), nullptr, uint32_t(0)); })}; invoke(t110042, NM(240), SITE(73915), t110043, uint32_t(2)); }); })});
co_return undefined;
}
Value w7811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33120
static Sleeper g7845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50794 = c[0]; 
if (!truthy(get(S37_50794, NM(825), SITE(74542)))) {
co_return undefined;
}
Value a2_50795 = ({ const Value t110940 = S37_50794; ({ const Value t110941[] = {({ const Value t110942 = S37_50794; ({ const Value t110943[] = {TX(662), TX(708), TX(16), TX(934), TX(876)}; invoke(t110942, NM(899), SITE(74543), t110943, uint32_t(5)); }); }), ({ const Value t110944 = S37_50794; ({ const Value t110945[] = {TX(35), TX(32)}; invoke(t110944, NM(899), SITE(74544), t110945, uint32_t(2)); }); })}; invoke(t110940, NM(900), SITE(74545), t110941, uint32_t(2)); }); }); Value m3_50796 = get(S37_50794, NM(825), SITE(74546)); Value F6_50797 = add(({ Value t110946 = get(m3_50796, NM(0), SITE(74547)); add(t110946, Value((num(get(m3_50796, NM(11), SITE(74548))) / 2.0))); }), Value(0.9)); double B12_50798 = (({ Value t110947 = get(m3_50796, NM(0), SITE(74549)); (num(t110947) - (num(get(m3_50796, NM(11), SITE(74550))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t110948 = a2_50795; ({ const Value t110949[] = {Value(B12_50798), get(G.Z_986, NM(183), SITE(74551))}; invoke(t110948, NM(898), SITE(74552), t110949, uint32_t(2)); }); })});
(void)({ const double t110950 = 1.0; set(a2_50795, NM(96), Value(t110950), SITE(74553)); t110950; });
(void)(co_await Each{({ const Value t110951 = a2_50795; ({ const Value t110952[] = {TX(752), Value(2.5)}; invoke(t110951, NM(902), SITE(74554), t110952, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110953 = a2_50795; ({ const Value t110954[] = {({ Value t110957 = get(m3_50796, NM(0), SITE(74555)); add(t110957, ({ const Value t110955 = S37_50794; ({ const Value t110956[] = {Value((-0.6)), Value(0.6)}; invoke(t110955, NM(97), SITE(74556), t110956, uint32_t(2)); }); })); }), get(G.Z_986, NM(183), SITE(74557)), made(SHAPE(175), {Value(0.7)})}; invoke(t110953, NM(898), SITE(74558), t110954, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110958 = a2_50795; ({ const Value t110959[] = {({ const Value t110960 = S37_50794; ({ const Value t110961[] = {TX(173), TX(610), TX(779)}; invoke(t110960, NM(899), SITE(74559), t110961, uint32_t(3)); }); }), Value(3.0), made(SHAPE(98), {(truthy(({ const Value t110962 = S37_50794; ({ const Value t110963[] = {Value(0.5)}; invoke(t110962, NM(584), SITE(74560), t110963, uint32_t(1)); }); })) ? TX(614) : ({ 0.0; undefined; }))})}; invoke(t110958, NM(902), SITE(74561), t110959, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110964 = a2_50795; ({ const Value t110965[] = {F6_50797, get(G.Z_986, NM(183), SITE(74562)), made(SHAPE(175), {Value(0.8)})}; invoke(t110964, NM(898), SITE(74563), t110965, uint32_t(3)); }); })});
(void)({ const double t110966 = (-1.0); set(a2_50795, NM(96), Value(t110966), SITE(74564)); t110966; });
(void)(co_await Each{({ const Value t110967 = a2_50795; ({ const Value t110968[] = {({ const Value t110969 = S37_50794; ({ const Value t110970[] = {TX(806), TX(610), TX(752)}; invoke(t110969, NM(899), SITE(74565), t110970, uint32_t(3)); }); }), Value(2.6), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t110967, NM(902), SITE(74566), t110968, uint32_t(3)); }); })});
Value t_50799 = Value(0.0);

while ((less(t_50799, Value(6.0), 0) && !f7846(S37_50794))) {
(void)(t_50799 = ({ Value t110971 = t_50799; add(t110971, (co_await Rest{undefined})); }));
}
if (f7846(S37_50794)) {
{
(void)({ const Value t110972 = S37_50794; ({ const Value t110973[] = {TX(781), Value((-20.0)), a2_50795}; invoke(t110972, NM(882), SITE(74567), t110973, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110974 = a2_50795; ({ const Value t110975[] = {TX(781), Value(3.0)}; invoke(t110974, NM(902), SITE(74568), t110975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110976 = a2_50795; ({ const Value t110977[] = {TX(806), Value(2.0)}; invoke(t110976, NM(902), SITE(74569), t110977, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t110978 = S37_50794; ({ const Value t110979[] = {Value(0.3)}; invoke(t110978, NM(584), SITE(74570), t110979, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t110980 = a2_50795; ({ const Value t110981[] = {TX(782), Value(2.4)}; invoke(t110980, NM(902), SITE(74571), t110981, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t110982 = a2_50795; invoke(t110982, NM(904), SITE(74572), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33160
static Sleeper g7848(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50805 = c[0]; 
Value n3_50806 = ({ const Value t111024 = S37_50805; ({ const Value t111025[] = {Value(2.0), Value(3.0)}; invoke(t111024, NM(899), SITE(74610), t111025, uint32_t(2)); }); }); Value l_50807 = Value(array());
{ double i_50808 = 0.0;
for (; less(Value(i_50808), n3_50806, 0); (i_50808 = (i_50808 + 1.0))) {
{
Value a2_50809 = ({ const Value t111027 = S37_50805; ({ const Value t111028[] = {({ const Value t111029 = S37_50805; ({ const Value t111030[] = {TX(708), TX(876), TX(662)}; invoke(t111029, NM(899), SITE(74611), t111030, uint32_t(3)); }); }), TX(35)}; invoke(t111027, NM(900), SITE(74612), t111028, uint32_t(2)); }); });
(void)({ const Value t111031 = a2_50809; const Value t111033 = get(t111031, NM(0), SITE(74613)); const double t111034 = (num(t111033) - (i_50808 * 0.8)); set(t111031, NM(0), Value(t111034), SITE(74614)); t111034; });
(void)({ const Value t111035 = l_50807; ({ const Value t111036[] = {a2_50809}; invoke(t111035, NM(5), SITE(74615), t111036, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t111037 = S37_50805; ({ Arr* t111038 = array(1); spread(t111038, ({ const Value t111039 = l_50807; ({ const Value t111040[] = {Value(function(w7849, "", 2, {S37_50805}, 2))}; invoke(t111039, NM(41), SITE(74616), t111040, uint32_t(1)); }); })); const Value t111038r = invoke(t111037, NM(240), SITE(74617), t111038->a, uint32_t(t111038->n)); keep(t111038); t111038r; }); })});
(void)({ const Value t111041 = l_50807; ({ const Value t111042[] = {Value(function(w7850, "", 1, {}, 2))}; invoke(t111041, NM(12), SITE(74618), t111042, uint32_t(1)); }); });
{ double i_50813 = 0.0;
for (; (i_50813 < 3.0); (i_50813 = (i_50813 + 1.0))) {
{
(void)(co_await Each{({ const Value t111044 = S37_50805; ({ Arr* t111045 = array(2); t111045->push(({ const Value t111046 = element(l_50807, 0.0); ({ const Value t111047[] = {TX(981), Value(2.6), made(SHAPE(98), {TX(49)})}; invoke(t111046, NM(902), SITE(74619), t111047, uint32_t(3)); }); })); spread(t111045, ({ const Value t111050 = ({ const Value t111048 = l_50807; ({ const Value t111049[] = {Value(1.0)}; invoke(t111048, NM(197), SITE(74620), t111049, uint32_t(1)); }); }); ({ const Value t111051[] = {Value(function(w7851, "", 1, {S37_50805}, 2))}; invoke(t111050, NM(41), SITE(74621), t111051, uint32_t(1)); }); })); const Value t111045r = invoke(t111044, NM(240), SITE(74622), t111045->a, uint32_t(t111045->n)); keep(t111045); t111045r; }); })});
if (truthy(({ const Value t111052 = S37_50805; ({ const Value t111053[] = {Value(0.5)}; invoke(t111052, NM(584), SITE(74623), t111053, uint32_t(1)); }); }))) {
(void)({ const Value t111054 = S37_50805; ({ const Value t111055[] = {TX(923), Value((-20.0)), element(l_50807, 0.0)}; invoke(t111054, NM(882), SITE(74624), t111055, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t111056 = element(l_50807, 0.0); ({ const Value t111057[] = {TX(49), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t111056, NM(902), SITE(74625), t111057, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111058 = S37_50805; ({ Arr* t111059 = array(1); spread(t111059, ({ const Value t111060 = l_50807; ({ const Value t111061[] = {Value(function(w7852, "", 1, {}, 2))}; invoke(t111060, NM(41), SITE(74626), t111061, uint32_t(1)); }); })); const Value t111059r = invoke(t111058, NM(240), SITE(74627), t111059->a, uint32_t(t111059->n)); keep(t111059); t111059r; }); })});
co_return undefined;
}
Value w7848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 34522
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(852), SITE(75522)), NM(909), SITE(75523));
}
// function 34823
Value w7973(const Call& c) { (void)c;     Value a2_51202 = c[0]; 
return Value(((((!truthy(get(a2_51202, NM(916), SITE(75916))) && !truthy(get(a2_51202, NM(410), SITE(75917)))) && !truthy(get(a2_51202, NM(931), SITE(75918)))) && !truthy(get(a2_51202, NM(908), SITE(75919)))) && less(get(a2_51202, NM(88), SITE(75920)), Value(24.0), 0)));
}
// blink 36175
Value w8156(const Call& c) { (void)c;     Value c2_52143 = c[0]; Value x_52144 = c[1]; Value y_52145 = c[2]; Value o_52146 = c[3]; 
if ((Jmod(num(get(o_52146, NM(105), SITE(77528))), 1.1) < 0.12)) {
{
(void)({ const Value t114831 = ({ const Value t114829 = o_52146; ({ const Value t114830[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_52146, NM(189), SITE(77529))}; invoke(t114829, NM(198), SITE(77530), t114830, uint32_t(2)); }); }); set(c2_52143, NM(49), t114831, SITE(77531)); t114831; });
(void)({ const Value t114832 = c2_52143; ({ const Value t114833[] = {Value((num(x_52144) - 1.0)), add(y_52145, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t114832, NM(243), SITE(77532), t114833, uint32_t(4)); }); });
}
}
return undefined;
}
// lamp2 38334
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value f3_52422 = c[0]; Value dim10_52423 = c[1]; 
double up6_52424 = ({ double t115348 = std::sin(({ Value t115347 = ({ const Value t115346[] = {add(f3_52422, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1093, undefined, t115346, uint32_t(3)); }); (num(t115347) * G.RAD3_1092); })); (t115348 / std::sin((48.0 * G.RAD3_1092))); }); Value seen2_52425 = ({ const Value t115349[] = {Value((2.0 * num(f3_52422)))}; call(G.round3_1098, undefined, t115349, uint32_t(1)); }); double coat3_52426 = ({ double t115352 = (0.05 + (0.15 * num(({ const Value t115350[] = {Value(5.0), Value(14.0), f3_52422}; call(G.soft2_1094, undefined, t115350, uint32_t(3)); })))); (t115352 + (0.3 * Jpow(std::sin(({ double t115351 = Jmax(0.0, (num(f3_52422) - 3.0)); (t115351 * G.RAD3_1092); })), 2.0))); });
return listed({({ const Value t115353[] = {Value(({ double t115355 = (coat3_52426 * num(seen2_52425)); (t115355 + (0.08 * num(({ const Value t115354[] = {Value(20.0), Value(70.0), f3_52422}; call(G.soft2_1094, undefined, t115354, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp6_1093, undefined, t115353, uint32_t(3)); }), ({ const Value t115356[] = {Value(({ double t115360 = ((up6_52424 < 1.0) ? (((1.0 - up6_52424) * 0.82) * num(dim10_52423)) : 0.0); (t115360 + ({ double t115359 = (0.1 * (1.0 - num(({ const Value t115357[] = {Value(0.03), Value(0.3), seen2_52425}; call(G.soft2_1094, undefined, t115357, uint32_t(3)); })))); (t115359 * num(({ const Value t115358[] = {Value((-24.0)), Value((-4.0)), f3_52422}; call(G.soft2_1094, undefined, t115358, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp6_1093, undefined, t115356, uint32_t(3)); })});
}
// lineTo 41699
Value w8266(const Call& c) { (void)c;   Box* ox_52662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_52663 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_52658 = c.fn->held_()[2]; const Value B12_52660 = c.fn->held_()[3]; const Value P14_52661 = c.fn->held_()[4];  Value x_52681 = c[0]; Value y_52682 = c[1]; 
(void)({ Value t115847 = add(x_52681, ox_52662->v); f8264(t115847, add(y_52682, oy_52663->v), B12_52660, P14_52661); });
(void)({ const Value t115848 = p_52658; ({ const Value t115849[] = {add(x_52681, ox_52662->v), add(y_52682, oy_52663->v)}; invoke(t115848, NM(147), SITE(78210), t115849, uint32_t(2)); }); });
return undefined;
}
// function 41919
Value w8295(const Call& c) { (void)c;     Value a2_52756 = c[0]; Value b2_52757 = c[1]; 
return add(a2_52756, element(b2_52757, 1.0));
}
// starSide 43216
Value w8317(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_5658;
}
// pizza 43266
Value w8362(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1373;
}
// function 43489
Value w8431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_52960 = c.fn->held_()[0]; const Value j_52908 = c.fn->held_()[1]; Box* i_52964 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_52965 = c[0]; 
return ({ const Value t116461[] = {get(self, NM(86), SITE(78602)), add(Value(({ double t116462 = (G.SALT_1183 + 100.0); (t116462 + (num(e_52960) * 12.0)); })), q2_52965), j_52908, i_52964->v}; call(G.hash_29, undefined, t116461, uint32_t(4)); });
}
// put 45649
Value w8580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_54026 = c[0]; Value t118278 = c[1]; if (t118278.undef()) t118278 = Value(false); Value at14_54027 = t118278; 
(void)({ const Value t118279 = (truthy(element(G.WEATHERS_1283, choice_54026)) ? choice_54026 : Value(0.0)); set(self, NM(2711), t118279, SITE(79399)); t118279; });
if (({ Value t118280 = get(self, NM(2711), SITE(79400)); equal(t118280, Value(G.RANDOM_1285)); })) {
{
(void)({ const Value t118283 = ({ Value t118282 = get(self, NM(105), SITE(79401)); add(t118282, Value((60.0 * (5.0 + (10.0 * num(({ const Value t118281 = self; invoke(t118281, NM(1250), SITE(79402), nullptr, uint32_t(0)); }))))))); }); set(self, NM(474), t118283, SITE(79403)); t118283; });
(void)({ const Value t118284 = self; ({ const Value t118285[] = {({ const Value t118286 = self; invoke(t118286, NM(279), SITE(79404), nullptr, uint32_t(0)); }), Value((truthy(at14_54027) ? 0.0 : 20.0))}; invoke(t118284, NM(341), SITE(79405), t118285, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t118287 = self; ({ const Value t118288[] = {(({ Value t118290 = get(self, NM(2711), SITE(79408)); equal(t118290, Value(G.LIVE2_1284)); }) ? (truthy(get(self, NM(768), SITE(79406))) ? TX(6461) : TX(3007)) : ({ Value t118289 = G.WEATHERS_1283; element(t118289, get(self, NM(2711), SITE(79407))); })), Value((truthy(at14_54027) ? 0.0 : 9.0))}; invoke(t118287, NM(341), SITE(79409), t118288, uint32_t(2)); }); });
return undefined;
}
// twisters 45918
Value w8595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54112 = c[0]; Value o_54113 = c[1]; 
Value q2_54114 = get(self, NM(2718), SITE(79830));
bool on13_54115 = less(get(o_54113, NM(1328), SITE(79831)), Value(0.4), 1); Value r_54116 = get(self, NM(1250), SITE(79832));
if (!truthy(q2_54114)) {
{
if (truthy(({ const Value t118758 = ({ const bool t118753 = !on13_54115; t118753 ? Value(t118753) : get(o_54113, NM(432), SITE(79833)); }); truthy(t118758) ? t118758 : Value((({ const Value t118754 = self; const Value t118756 = get(t118754, NM(2719), SITE(79834)); const double t118757 = (num(t118756) - num(dt_54112)); set(t118754, NM(2719), Value(t118757), SITE(79835)); t118757; }) > 0.0)); }))) {
return undefined;
}
bool near13_54120 = less(call(r_54116, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_54121 = (near13_54120 ? ({ double t118759 = (210.0 + (160.0 * num(call(r_54116, undefined, nullptr, uint32_t(0))))); (t118759 + (3.0 * num(get(self, NM(150), SITE(79836))))); }) : ({ double t118760 = (480.0 + (700.0 * num(call(r_54116, undefined, nullptr, uint32_t(0))))); (t118760 + (5.0 * num(get(self, NM(150), SITE(79837))))); }));
(void)(q2_54114 = ({ const Value t118763 = made(SHAPE(1459), {Value(0.0), Value(z_54121), ({ Value t118762 = ({ Value t118761 = get(self, NM(64), SITE(79838)); add(t118761, Value(((0.14 + (0.16 * num(call(r_54116, undefined, nullptr, uint32_t(0))))) * z_54121))); }); add(t118762, Value((num(get(self, NM(150), SITE(79839))) * 1.5))); }), Value((near13_54120 ? (9.0 + (9.0 * num(call(r_54116, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_54116, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_54116, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_54116, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_54116, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_54116, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2718), t118763, SITE(79840)); t118763; }));
}
}
(void)({ const Value t118764 = q2_54114; const Value t118766 = get(t118764, NM(104), SITE(79841)); const Value t118767 = add(t118766, dt_54112); set(t118764, NM(104), t118767, SITE(79842)); t118767; });
double back4_54117 = ({ Value t118768 = get(self, NM(64), SITE(79843)); (num(t118768) - num(get(q2_54114, NM(90), SITE(79844)))); });
if ((((!on13_54115 || (back4_54117 > (num(get(q2_54114, NM(88), SITE(79845))) * 0.75))) || (back4_54117 < ((-num(get(q2_54114, NM(88), SITE(79846)))) * 1.6))) && (({ Value t118769 = get(q2_54114, NM(852), SITE(79847)); (num(t118769) - num(get(q2_54114, NM(104), SITE(79848)))); }) > 9.0))) {
(void)({ Value t118771 = q2_54114; ({ const Value t118770 = add(get(q2_54114, NM(104), SITE(79849)), Value(9.0)); set(t118771, NM(852), t118770, SITE(79850)); t118770; }); });
}
Value n3_54118 = ({ const Value t118772[] = {get(self, NM(86), SITE(79851)), Value(121.0), ({ double t118773 = (num(get(q2_54114, NM(104), SITE(79852))) / 14.0); add(Value(t118773), get(q2_54114, NM(86), SITE(79853))); })}; call(G.noise_30, undefined, t118772, uint32_t(3)); }); Value n22_54119 = ({ const Value t118774[] = {get(self, NM(86), SITE(79854)), Value(122.0), ({ double t118775 = (num(get(q2_54114, NM(104), SITE(79855))) / 9.0); add(Value(t118775), get(q2_54114, NM(86), SITE(79856))); })}; call(G.noise_30, undefined, t118774, uint32_t(3)); });
(void)({ const Value t118776 = q2_54114; const Value t118778 = get(t118776, NM(90), SITE(79857)); const Value t118779 = add(t118778, Value((num(({ double t118787 = ({ double t118781 = ({ double t118780 = (num(get(self, NM(150), SITE(79858))) * 0.85); (t118780 + (4.0 * num(get(q2_54114, NM(96), SITE(79859))))); }); (t118781 + (9.0 * num(n3_54118))); }); add(Value(t118787), ({ const Value t118782[] = {Value((({ double t118786 = ({ Value t118785 = ({ Value t118784 = get(self, NM(64), SITE(79860)); add(t118784, Value(({ Value t118783 = get(q2_54114, NM(88), SITE(79861)); (num(t118783) * (0.1 + (0.2 * num(n22_54119)))); }))); }); (num(t118785) - num(get(q2_54114, NM(90), SITE(79862)))); }); (t118786 / num(get(q2_54114, NM(88), SITE(79863)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(150), SITE(79864)))))), Value((7.0 + (0.3 * num(get(self, NM(150), SITE(79865))))))}; call(G.clamp_25, undefined, t118782, uint32_t(3)); })); })) * num(dt_54112)))); set(t118776, NM(90), t118779, SITE(79866)); t118779; });
(void)({ Value t118791 = q2_54114; ({ const Value t118790 = ({ const Value t118788[] = {({ Value t118789 = get(q2_54114, NM(88), SITE(79867)); add(t118789, Value(((7.0 * num(n22_54119)) * num(dt_54112)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_25, undefined, t118788, uint32_t(3)); }); set(t118791, NM(88), t118790, SITE(79868)); t118790; }); });
(void)({ Value t118796 = q2_54114; ({ const double t118795 = ({ Value t118794 = ({ const Value t118792[] = {get(q2_54114, NM(104), SITE(79869)), Value(1.0), Value(11.0)}; call(G.ease_28, undefined, t118792, uint32_t(3)); }); (num(t118794) * (1.0 - num(({ const Value t118793[] = {get(q2_54114, NM(104), SITE(79870)), Value((num(get(q2_54114, NM(852), SITE(79871))) - 9.0)), get(q2_54114, NM(852), SITE(79872))}; call(G.ease_28, undefined, t118793, uint32_t(3)); })))); }); set(t118796, NM(832), Value(t118795), SITE(79873)); t118795; }); });
(void)({ Value t118799 = q2_54114; ({ const Value t118798 = ({ const Value t118797[] = {get(q2_54114, NM(104), SITE(79874)), Value((num(get(q2_54114, NM(852), SITE(79875))) - 26.0)), Value((num(get(q2_54114, NM(852), SITE(79876))) - 4.0))}; call(G.ease_28, undefined, t118797, uint32_t(3)); }); set(t118799, NM(320), t118798, SITE(79877)); t118798; }); });
(void)({ Value t118808 = q2_54114; ({ const Value t118807 = ({ Value t118806 = ({ const Value t118800 = get(q2_54114, NM(1748), SITE(79878)); truthy(t118800) ? t118800 : Value(0.0); }); add(t118806, Value(({ double t118805 = ({ double t118804 = ({ double t118802 = (num(n3_54118) * 0.9); (t118802 + ({ double t118801 = (0.5 * num(get(q2_54114, NM(96), SITE(79879)))); (t118801 * num(get(q2_54114, NM(620), SITE(79880)))); })); }); (t118804 - num(({ const Value t118803 = get(q2_54114, NM(1748), SITE(79881)); truthy(t118803) ? t118803 : Value(0.0); }))); }); (t118805 * (1.0 - std::exp(((-num(dt_54112)) / 3.0)))); }))); }); set(t118808, NM(1748), t118807, SITE(79882)); t118807; }); });
if (({ Value t118809 = get(q2_54114, NM(104), SITE(79883)); less(t118809, get(q2_54114, NM(852), SITE(79884)), 1); })) {
{
(void)({ const Value t118810 = null; set(self, NM(2718), t118810, SITE(79885)); t118810; });
(void)({ const double t118811 = (9.0 + (26.0 * num(call(r_54116, undefined, nullptr, uint32_t(0))))); set(self, NM(2719), Value(t118811), SITE(79886)); t118811; });
}
}
return undefined;
}
// garden 46538
Value w8648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54368 = c[0]; Value y_54369 = c[1]; Value x_54370 = c[2]; Value m3_54371 = c[3]; 
const Value t119608 = K_54368; needObject(t119608); Value c2_54372 = get(t119608, NM(110), SITE(80547)); Value here3_54373 = get(t119608, NM(102), SITE(80548)); Value L2_54374 = get(t119608, NM(154), SITE(80549)); Value time_54375 = get(t119608, NM(105), SITE(80550)); Value q2_54376 = ({ const Value t119611 = get(self, NM(529), SITE(80551)); truthy(t119611) ? t119611 : ({ const Value t119609 = self; ({ const Value t119610[] = {here3_54373}; invoke(t119609, NM(499), SITE(80552), t119610, uint32_t(1)); }); }); }); Value P14_54377 = Value(function(w8649, "P14", 2, {K_54368, y_54369, self}, 2)); Value at14_54378 = Value(function(w8650, "at14", 1, {K_54368, y_54369, self}, 2)); Value h4_54379 = get(y_54369, NM(167), SITE(80553)); Value st4_54380 = get(q2_54376, NM(103), SITE(80554)); bool west_54381 = equal(get(y_54369, NM(584), SITE(80555)), TX(1340)); bool plain11_54382 = (!equal(get(y_54369, NM(584), SITE(80556)), TX(12)) && !west_54381); double blow3_54383 = ({ double t119613 = (less(get(here3_54373, NM(245), SITE(80557)), Value(0.0), 1) ? (-1.0) : 1.0); (t119613 * num(({ const Value t119612[] = {Value((std::fabs(num(get(here3_54373, NM(245), SITE(80558)))) / 14.0))}; call(G.clamp_25, undefined, t119612, uint32_t(1)); }))); });
(void)({ const Value t119615 = ({ const Value t119614 = TX(72); set(c2_54372, NM(139), t119614, SITE(80559)); t119614; }); set(c2_54372, NM(138), t119615, SITE(80560)); t119615; });
(void)({ const Value t119616 = get(K_54368, NM(205), SITE(80561)); set(c2_54372, NM(140), t119616, SITE(80562)); t119616; });
Value wh_54386 = ({ const Value t119617[] = {get(here3_54373, NM(826), SITE(80563)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t119617, uint32_t(3)); }); bool white2_54387 = less(wh_54386, Value(0.02), 1); Value snow2_54388 = ({ const Value t119618[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_54386}; call(P14_54377, undefined, t119618, uint32_t(2)); });
if (!plain11_54382) {
(void)f8651(Value((west_54381 ? (-7.0) : (-5.6))), Value(function(w8653, "", 0, {P14_54377, Value(west_54381), h4_54379, c2_54372, Value(white2_54387), snow2_54388, L2_54374, K_54368}, 2)), undefined, c2_54372, x_54370, m3_54371, at14_54378);
}
(void)f8651(Value(0.0), Value(function(w8654, "", 0, {c2_54372, Value(blow3_54383), wh_54386, q2_54376, L2_54374, h4_54379, time_54375, P14_54377, K_54368, st4_54380, self}, 2)), undefined, c2_54372, x_54370, m3_54371, at14_54378);
if (plain11_54382) {
return undefined;
}
Value fallen_54389 = ({ const Value t119619[] = {st4_54380, Value(0.26), Value(0.4)}; call(G.ease_28, undefined, t119619, uint32_t(3)); }); double side7_54390 = ((blow3_54383 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t119620(listed({Value(5.2), Value(7.4)})); t119620.next();) { Value X_54410 = t119620.now();
(void)({ Value t119622 = Value(function(w8655, "", 0, {st4_54380, h4_54379, X_54410, c2_54372, Value(side7_54390), P14_54377, self}, 2)); f8651(X_54410, t119622, Value(({ double t119621 = (1.0 - num(wh_54386)); (t119621 * f8652(0.55, 0.62, undefined, st4_54380)); })), c2_54372, x_54370, m3_54371, at14_54378); });
}
}
(void)f8651(Value(6.3), Value(function(w8656, "", 0, {P14_54377, c2_54372, Value(side7_54390), fallen_54389, st4_54380, Value(white2_54387), snow2_54388}, 2)), undefined, c2_54372, x_54370, m3_54371, at14_54378);
(void)({ Value t119625 = Value(function(w8657, "", 0, {c2_54372, here3_54373, L2_54374, st4_54380, P14_54377, h4_54379}, 2)); f8651(Value(6.3), t119625, Value(({ double t119624 = ({ double t119623 = (1.0 - num(wh_54386)); (t119623 * f8652(0.26, 0.34, undefined, st4_54380)); }); (t119624 * f8652(0.35, 0.6, get(q2_54376, NM(83), SITE(80564)), st4_54380)); })), c2_54372, x_54370, m3_54371, at14_54378); });
(void)f8651(Value(3.8), Value(function(w8658, "", 0, {Value(west_54381), c2_54372, Value(blow3_54383), time_54375, P14_54377, here3_54373, self}, 2)), undefined, c2_54372, x_54370, m3_54371, at14_54378);
(void)({ Value t119626 = Value(function(w8659, "", 0, {c2_54372, Value(side7_54390), st4_54380, P14_54377, Value(white2_54387), snow2_54388, self}, 2)); f8651(Value((west_54381 ? (-11.2) : (-8.1))), t119626, Value(f8652(0.44, 0.5, undefined, st4_54380)), c2_54372, x_54370, m3_54371, at14_54378); });
if (less(({ const Value t119627[] = {Value(5.0)}; call(h4_54379, undefined, t119627, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t119628 = Value(function(w8660, "", 0, {c2_54372, Value(side7_54390), st4_54380, time_54375, P14_54377, snow2_54388}, 2)); f8651(Value(11.0), t119628, Value(f8652(0.5, 0.56, undefined, st4_54380)), c2_54372, x_54370, m3_54371, at14_54378); });
}
if (less(({ const Value t119629[] = {Value(6.0)}; call(h4_54379, undefined, t119629, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t119631 = Value(function(w8661, "", 0, {c2_54372, P14_54377, h4_54379, self}, 2)); f8651(Value(9.4), t119631, ({ const Value t119630[] = {get(here3_54373, NM(2721), SITE(80565)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t119630, uint32_t(3)); }), c2_54372, x_54370, m3_54371, at14_54378); });
}
return undefined;
}
// function 46850
Value w8669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54458 = c.fn->held_()[0]; const Value e_54464 = c.fn->held_()[1];   
return ({ const Value t120078 = self; ({ const Value t120079[] = {K_54458, e_54464}; invoke(t120078, NM(920), SITE(80873), t120079, uint32_t(2)); }); });
}
// sky_ 47777
Value w8745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55183 = c[0]; 
const Value t121530 = K_55183; needObject(t121530); Value box10_55184 = get(t121530, NM(212), SITE(82179)); Value f3_55185 = get(t121530, NM(166), SITE(82180)); Value dz_55186 = get(t121530, NM(257), SITE(82181)); Value PX_55187 = get(t121530, NM(268), SITE(82182)); Value PY_55188 = get(t121530, NM(269), SITE(82183)); Value here3_55189 = get(t121530, NM(102), SITE(82184)); double E2_55190 = 26.0; Value own8_55191 = get(get(K_55183, NM(103), SITE(82185)), NM(64), SITE(82186)); Value g_55192 = ({ const Value t121531 = get(here3_55189, NM(370), SITE(82187)); truthy(t121531) ? t121531 : Value(0.0); }); Value c0_55193 = ({ const Value t121532[] = {get(K_55183, NM(64), SITE(82188)), Value(1.0)}; call(PX_55187, undefined, t121532, uint32_t(2)); }); Value o_55197 = made(SHAPE(1473), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1474), {Value(function(w8750, "more", 1, {box10_55184, f3_55185, Value(E2_55190)}, 2)), Value(function(w8751, "at", 6, {f3_55185, dz_55186, o_55197, PX_55187, box10_55184, PY_55188, here3_55189, g_55192, own8_55191, Value(E2_55190), K_55183, c0_55193, self}, 2))});
}
// function 48865
Value w8873(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_55888 = c.fn->held_()[0]; const Value r_55885 = c.fn->held_()[1];  Value p2_55889 = c[0]; 
if (equal(n3_55888, Value(0.0))) {
(void)({ const Value t123025 = p2_55889; ({ const Value t123026[] = {({ const Value t123027[] = {r_55885}; call(G.hex2_1407, undefined, t123027, uint32_t(1)); }), TX(1643), G.INK4_1400, Value(0.003)}; invoke(t123025, NM(584), SITE(83105), t123026, uint32_t(4)); }); });
}
if (equal(n3_55888, Value(1.0))) {
{
(void)({ const Value t123028 = p2_55889; ({ const Value t123029[] = {Value(0.0), Value(0.0), r_55885, TX(1617), G.INK4_1400, Value(0.003)}; invoke(t123028, NM(94), SITE(83106), t123029, uint32_t(6)); }); });
(void)({ const Value t123030 = p2_55889; ({ const Value t123031[] = {({ const Value t123032[] = {Value((num(r_55885) * 0.48))}; call(G.hex2_1407, undefined, t123032, uint32_t(1)); }), TX(4094), Value(0.0)}; invoke(t123030, NM(584), SITE(83107), t123031, uint32_t(3)); }); });
}
}
if (equal(n3_55888, Value(2.0))) {
{
(void)({ const Value t123033 = p2_55889; ({ const Value t123034[] = {Value(0.0), Value(0.0), r_55885, TX(1642), G.INK4_1400, Value(0.003)}; invoke(t123033, NM(94), SITE(83108), t123034, uint32_t(6)); }); });
(void)({ const Value t123035 = p2_55889; ({ const Value t123036[] = {listed({listed({Value(((-num(r_55885)) * 0.7)), Value(((-num(r_55885)) * 0.3))}), listed({Value((num(r_55885) * 0.7)), Value((num(r_55885) * 0.3))})}), TX(4097), Value((num(r_55885) * 0.34))}; invoke(t123035, NM(168), SITE(83109), t123036, uint32_t(3)); }); });
}
}
if (equal(n3_55888, Value(3.0))) {
{
(void)({ const Value t123037 = p2_55889; ({ const Value t123038[] = {Value(0.0), Value(0.0), Value((num(r_55885) * 0.6)), TX(4095), G.INK4_1400, Value(0.003)}; invoke(t123037, NM(94), SITE(83110), t123038, uint32_t(6)); }); });
for (Walk t123039(listed({Value((-1.0)), Value(1.0)})); t123039.next();) { Value d_55890 = t123039.now();
(void)({ const Value t123040 = p2_55889; ({ const Value t123041[] = {Value(((num(d_55890) * num(r_55885)) * 1.12)), Value((num(r_55885) * 0.3)), Value((num(r_55885) * 0.7)), Value((num(r_55885) * 0.45)), TX(4096), G.INK4_1400, Value(0.003)}; invoke(t123040, NM(599), SITE(83111), t123041, uint32_t(7)); }); });
}
}
}
return undefined;
}
// sunFor 50520
Value w8968(const Call& c) { Globals& G = *now_; (void)c;     Value l_56323 = c[0]; 
if (less(l_56323, element(G.LX_1487, 0.0), 2)) {
return Value((-18.0));
}
double a2_56324 = 0.0; double b_56325 = (num(lengthOf(G.LX_1487, SITE(83605))) - 1.0);
if (less(l_56323, ({ Value t123826 = G.LX_1487; element(t123826, b_56325); }), 3)) {
return Value(66.0);
}
while ((({ double t123827 = b_56325; (t123827 - a2_56324); }) > 1.0)) {
{
double m3_56326 = double(i32(({ double t123828 = a2_56324; (t123828 + b_56325); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1487, m3_56326), l_56323, 2)) { (void)(a2_56324 = m3_56326);
 } else { (void)(b_56325 = m3_56326);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t123834 = a2_56324; (t123834 + ({ double t123833 = (num(l_56323) - num(({ Value t123829 = G.LX_1487; element(t123829, a2_56324); }))); (t123833 / ({ Value t123832 = ({ Value t123830 = G.LX_1487; element(t123830, b_56325); }); (num(t123832) - num(({ Value t123831 = G.LX_1487; element(t123831, a2_56324); }))); })); })); }))));
}
// street 50858
Value w8979(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56349 = c[0]; Value r_56350 = c[1]; 
return ({ const Value t123869[] = {({ const Value t123870[] = {get(L2_56349, NM(328), SITE(83611)), r_56350, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1503, undefined, t123870, uint32_t(5)); })}; call(G.stutter_1505, undefined, t123869, uint32_t(1)); });
}
// real 51017
Value w8992(const Call& c) { (void)c;     Value sky2_56391 = c[0]; 
return ({ Obj* t123990 = object(2); copyInto(t123990, sky2_56391); t123990->put(NM(230), ({ Obj* t123991 = object(2); copyInto(t123991, get(sky2_56391, NM(230), SITE(83678))); t123991->put(NM(1602), get(get(sky2_56391, NM(230), SITE(83679)), NM(301), SITE(83680))); Value{t123991}; })); Value{t123990}; });
}
// function 56446
Value w9112(const Call& c) { (void)c;     const Value t125829 = listOf(c[0]); Value x_57165 = element(t125829, 0.0); Value y_57166 = element(t125829, 1.0); 
return listed({x_57165, y_57166});
}
// observatory 56799
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value K_57377 = c[0]; Value i_57378 = c[1]; Value T4_57379 = c[2]; 
Value P14_57380 = f92(K_57377, T4_57379, made(SHAPE(765), {({ const Value t126420 = K_57377; ({ const Value t126421[] = {Value(0.8), get(T4_57379, NM(200), SITE(85203))}; invoke(t126420, NM(356), SITE(85204), t126421, uint32_t(2)); }); })}));
(void)({ const Value t126422 = P14_57380; ({ const Value t126423[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1608}; invoke(t126422, NM(211), SITE(85205), t126423, uint32_t(2)); }); });
(void)({ const Value t126424 = P14_57380; ({ const Value t126425[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t126424, NM(212), SITE(85206), t126425, uint32_t(5)); }); });
(void)({ const Value t126426 = P14_57380; ({ const Value t126427[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t126428 = P14_57380; ({ const Value t126429[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t126428, NM(217), SITE(85207), t126429, uint32_t(1)); }); })}; invoke(t126426, NM(211), SITE(85208), t126427, uint32_t(2)); }); });
(void)({ const Value t126430 = P14_57380; ({ const Value t126431[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_57378, NM(86), SITE(85209))}; invoke(t126430, NM(222), SITE(85210), t126431, uint32_t(9)); }); });
(void)({ const Value t126432 = P14_57380; ({ const Value t126433[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t126432, NM(223), SITE(85211), t126433, uint32_t(5)); }); });
Value l_57381 = Value(array());
{ double e_57382 = 0.0;
for (; (e_57382 <= 12.0); (e_57382 = (e_57382 + 1.0))) {
{
double u_57383 = ((M_PI * e_57382) / 12.0);
(void)({ const Value t126435 = l_57381; ({ const Value t126436[] = {listed({Value((12.0 + (std::cos(u_57383) * 6.6))), Value((10.0 + (std::sin(u_57383) * 6.4)))})}; invoke(t126435, NM(5), SITE(85212), t126436, uint32_t(1)); }); });
}
} }
(void)({ const Value t126437 = P14_57380; ({ const Value t126438[] = {l_57381, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t126437, NM(211), SITE(85213), t126438, uint32_t(2)); }); });
(void)({ const Value t126439 = P14_57380; ({ const Value t126440[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_57380, NM(205), SITE(85214)), Value(0.8)}; invoke(t126439, NM(213), SITE(85215), t126440, uint32_t(3)); }); });
return undefined;
}
// species 57623
Value w9252(const Call& c) { (void)c;     Value r_57868 = c[0]; 
return (less(r_57868, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : (less(r_57868, Value(0.85), 0) ? listed({TX(6870), Value(9.0), Value(16.0)}) : listed({TX(79), Value(1.2), Value(2.4)})));
}
// function 57803
Value w9262(const Call& c) { (void)c;     Value e_57880 = c[0]; 
return Value(less(get(get(e_57880, NM(102), SITE(85910)), NM(344), SITE(85911)), Value(1700.0), 0));
}
// function 58107
Value w9297(const Call& c) { (void)c;     Value a2_58057 = c[0]; 
return listed({listed({a2_58057, Value(0.0)}), listed({a2_58057, Value(1.05)})});
}
// rock 58355
Value w9328(const Call& c) { (void)c;     Value r_58204 = c[0]; 
return (less(r_58204, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_58204, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// utahjuniper 60646
Value w9544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t131153[] = {Value(6.0), G.utah_1802}; call(G.set4_1795, undefined, t131153, uint32_t(2)); });
}
// y 62859
double f9695(double a2_59983) { 
return ((22.0 + (13.0 * std::sin((a2_59983 * 0.09)))) + (6.0 * std::sin((a2_59983 * 0.21))));
}
// lying2 63879
Value w9795(const Call& c) { (void)c;     Value K_60591 = c[0]; Value q2_60592 = c[1]; Value d_60593 = c[2]; Value k_60594 = c[3]; Value len_60595 = c[4]; Value paint4_60596 = c[5]; Value t134296 = c[6]; if (t134296.undef()) t134296 = Value(1.0); Value dir_60597 = t134296; Value t134297 = c[7]; if (t134297.undef()) t134297 = Value(object()); Value o_60598 = t134297; 
return ({ const Value t134298 = K_60591; ({ const Value t134299[] = {({ Obj* t134300 = object(10); t134300->put(NM(117), k_60594); t134300->put(NM(64), add(get(q2_60592, NM(64), SITE(90050)), d_60593)); t134300->put(NM(96), dir_60597); t134300->put(NM(150), Value(0.0)); t134300->put(NM(11), len_60595); t134300->put(NM(237), paint4_60596); t134300->put(NM(521), Value(0.0)); t134300->put(NM(833), Value(1.0)); t134300->put(NM(519), Value(true)); copyInto(t134300, o_60598); Value{t134300}; }), get(q2_60592, NM(88), SITE(90051)), Value(function(w9796, "", 1, {q2_60592, K_60591}, 2))}; invoke(t134298, NM(1454), SITE(90052), t134299, uint32_t(3)); }); });
}
// weaver 64113
Value w9826(const Call& c) { Globals& G = *now_; (void)c;     Value K_60762 = c[0]; Value q2_60763 = c[1]; Value T4_60764 = c[2]; 
Value P14_60765 = f92(K_60762, T4_60764, undefined);
(void)({ const Value t134657 = P14_60765; ({ const Value t134658[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t134657, NM(213), SITE(90295), t134658, uint32_t(3)); }); });
(void)({ const Value t134659 = P14_60765; ({ const Value t134660[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t134659, NM(211), SITE(90296), t134660, uint32_t(2)); }); });
(void)({ const Value t134661 = P14_60765; ({ const Value t134662[] = {({ const Value t134663 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t134664[] = {Value(function(w9827, "", 1, {}, 2))}; invoke(t134663, NM(41), SITE(90297), t134664, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t134661, NM(213), SITE(90298), t134662, uint32_t(3)); }); });
(void)({ const Value t134665 = P14_60765; ({ const Value t134666[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t134665, NM(212), SITE(90299), t134666, uint32_t(5)); }); });
(void)({ const Value t134667 = P14_60765; ({ const Value t134668[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t134667, NM(211), SITE(90300), t134668, uint32_t(3)); }); });
(void)({ const Value t134669 = P14_60765; ({ const Value t134670[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t134669, NM(211), SITE(90301), t134670, uint32_t(3)); }); });
if (truthy(({ const Value t134671[] = {K_60762}; call(G.out5_1902, undefined, t134671, uint32_t(1)); }))) {
{
(void)({ const Value t134672[] = {K_60762, q2_60763, Value(1.9), made(SHAPE(1566), {TX(856), Value((-1.0)), TX(7319), TX(960), TX(7320)})}; call(G.one4_1905, undefined, t134672, uint32_t(4)); });
(void)({ const Value t134673[] = {K_60762, q2_60763, Value((-4.4)), made(SHAPE(177), {Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134673, uint32_t(5)); });
(void)({ const Value t134674[] = {K_60762, q2_60763, Value((-5.4)), made(SHAPE(181), {Value(1.0), TX(614)}), Value(2.0)}; call(G.one4_1905, undefined, t134674, uint32_t(5)); });
}
}
return undefined;
}
// limo 64234
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K_60841 = c[0]; Value q2_60842 = c[1]; Value T4_60843 = c[2]; 
Value P14_60844 = f92(K_60841, T4_60843, made(SHAPE(177), {Value((less(({ const Value t134820 = T4_60843; ({ const Value t134821[] = {Value(1.0)}; invoke(t134820, NM(108), SITE(90401), t134821, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134822 = T4_60843; ({ const Value t134823[] = {get(T4_60843, NM(0), SITE(90402)), get(T4_60843, NM(33), SITE(90403)), Value(4.6)}; invoke(t134822, NM(289), SITE(90404), t134823, uint32_t(3)); }); });
(void)({ const Value t134824[] = {P14_60844, Value(0.0), Value(9.2), (less(({ const Value t134825 = T4_60843; ({ const Value t134826[] = {Value(2.0)}; invoke(t134825, NM(108), SITE(90405), t134826, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1571), {Value(0.28)})}; call(G.car_1918, undefined, t134824, uint32_t(6)); });
(void)({ const Value t134827 = P14_60844; ({ const Value t134828[] = {({ const Value t134829 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t134830[] = {Value(function(w9841, "", 1, {}, 2))}; invoke(t134829, NM(41), SITE(90406), t134830, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t134827, NM(213), SITE(90407), t134828, uint32_t(3)); }); });
(void)({ const Value t134831[] = {K_60841, q2_60842, Value((5.8 * num(get(P14_60844, NM(96), SITE(90408))))), made(SHAPE(1572), {Value((-num(get(P14_60844, NM(96), SITE(90409))))), TX(7329), TX(7329), Value(1.0), TX(7329)})}; call(G.one4_1905, undefined, t134831, uint32_t(4)); });
if ((less(get(get(K_60841, NM(102), SITE(90410)), NM(83), SITE(90411)), Value(0.4), 0) && less(({ const Value t134832 = T4_60843; ({ const Value t134833[] = {Value(4.0)}; invoke(t134832, NM(108), SITE(90412), t134833, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t134834[] = {K_60841, q2_60842, Value(((-5.8) * num(get(P14_60844, NM(96), SITE(90413))))), made(SHAPE(1208), {get(P14_60844, NM(96), SITE(90414)), TX(949)}), Value(1.0)}; call(G.one4_1905, undefined, t134834, uint32_t(5)); });
(void)({ const Value t134835[] = {K_60841, q2_60842, Value(((-6.8) * num(get(P14_60844, NM(96), SITE(90415))))), made(SHAPE(181), {get(P14_60844, NM(96), SITE(90416)), TX(613)}), Value(2.0)}; call(G.one4_1905, undefined, t134835, uint32_t(5)); });
}
}
return undefined;
}
// prospector 64786
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_61163 = c[0]; Value q2_61164 = c[1]; Value T4_61165 = c[2]; 
Value P14_61166 = f92(K_61163, T4_61165, undefined);
(void)({ const Value t135662[] = {P14_61166, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1914, undefined, t135662, uint32_t(5)); });
(void)({ const Value t135663[] = {K_61163, P14_61166, Value((-4.6)), Value(1.4), get(q2_61164, NM(92), SITE(90906))}; call(G.creek_1908, undefined, t135663, uint32_t(5)); });
(void)({ const Value t135664[] = {K_61163, q2_61164, Value((-0.3)), made(SHAPE(1602), {TX(779), Value((-1.0)), Value(2.0), TX(6921), TX(7384)})}; call(G.doer_1907, undefined, t135664, uint32_t(4)); });
(void)({ const Value t135665 = P14_61166; ({ const Value t135666[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t135665, NM(211), SITE(90907), t135666, uint32_t(2)); }); });
(void)({ const Value t135667 = K_61163; ({ const Value t135668[] = {TX(761), add(get(q2_61164, NM(64), SITE(90908)), Value(2.4)), get(q2_61164, NM(88), SITE(90909)), made(SHAPE(1603), {Value(1.0), TX(7385), Value(0.3), get(K_61163, NM(105), SITE(90910))})}; invoke(t135667, NM(926), SITE(90911), t135668, uint32_t(4)); }); });
(void)({ const Value t135669 = P14_61166; ({ const Value t135670[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t135669, NM(212), SITE(90912), t135670, uint32_t(5)); }); });
(void)({ const Value t135671 = P14_61166; ({ const Value t135672[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_61166, NM(205), SITE(90913)), Value(1.0)}; invoke(t135671, NM(213), SITE(90914), t135672, uint32_t(3)); }); });
return undefined;
}
// grow3 66569
Value f10051(double x_62058, double y_62059, double a2_62060, double r_62061, double deep4_62062, Value W8_62055, Value L2_62054, Value s2_62052) { Globals& G = *now_; 
double X_62063 = (x_62058 + (std::sin(a2_62060) * r_62061)); double Y_62064 = (y_62059 + (std::cos(a2_62060) * r_62061));
(void)({ const Value t137661 = W8_62055; ({ const Value t137662[] = {({ const Value t137663[] = {Value(x_62058), Value(y_62059), Value(X_62063), Value(Y_62064), Value((0.012 + (0.009 * deep4_62062))), Value((0.009 + (0.007 * deep4_62062)))}; call(G.stick2_1956, undefined, t137663, uint32_t(6)); })}; invoke(t137661, NM(5), SITE(92039), t137662, uint32_t(1)); }); });
if (truthy(deep4_62062)) {
for (Walk t137664(listed({Value((-1.0)), Value(1.0)})); t137664.next();) { Value d_62065 = t137664.now();
(void)f10051(X_62063, Y_62064, ((a2_62060 * 0.8) + (num(d_62065) * (0.34 + (0.12 * num(f10050(lengthOf(W8_62055, SITE(92040)), s2_62052)))))), (r_62061 * 0.74), (deep4_62062 - 1.0), W8_62055, L2_62054, s2_62052);
}
} else {
{ double e_62066 = 0.0;
for (; (e_62066 < 7.0); (e_62066 = (e_62066 + 1.0))) {
{
double q2_62067 = ((-1.6) + ((3.2 * e_62066) / 6.0));
(void)({ const Value t137666 = L2_62054; ({ const Value t137667[] = {listed({listed({Value((X_62063 - 0.012)), Value(Y_62064)}), listed({Value((X_62063 + (std::sin(q2_62067) * 0.1))), Value((Y_62064 + (std::cos(q2_62067) * 0.09)))}), listed({Value((X_62063 + 0.012)), Value(Y_62064)})})}; invoke(t137666, NM(5), SITE(92041), t137667, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// each 66952
Value w10114(const Call& c) { (void)c;     Value j_62251 = c[0]; 
return made(SHAPE(143), {Value((equal(j_62251, Value(1.0)) ? 0.7 : 1.0))});
}
// function 67029
Value w10135(const Call& c) { (void)c;   const Value T4_62327 = c.fn->held_()[0];  Value o_62329 = c[0]; 
return ({ const Value t138072 = T4_62327; ({ const Value t138073[] = {o_62329}; invoke(t138072, NM(143), SITE(92250), t138073, uint32_t(1)); }); });
}
// desertlions 67034
Value w10136(const Call& c) { (void)c;     Value K_62331 = c[0]; Value q2_62332 = c[1]; Value T4_62333 = c[2]; 
(void)f2529(K_62331, q2_62332, T4_62333, TX(7470), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1618), {Value(function(w10137, "each", 1, {}, 2))}));
return undefined;
}
// function 67664
Value w10223(const Call& c) { (void)c;   const Value T4_62790 = c.fn->held_()[0]; const Value K_62788 = c.fn->held_()[1]; const Value i_62789 = c.fn->held_()[2];  const Value t139422 = listOf(c[0]); Value k_62796 = element(t139422, 0.0); Value x_62797 = element(t139422, 1.0); Value d_62798 = element(t139422, 2.0); Value j_62799 = c[1]; 
if (less(({ const Value t139423 = T4_62790; ({ const Value t139424[] = {add(Value(20.0), j_62799)}; invoke(t139423, NM(108), SITE(93116), t139424, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t139425 = K_62788; ({ const Value t139426[] = {k_62796, add(get(i_62789, NM(64), SITE(93117)), x_62797), ({ Value t139427 = get(i_62789, NM(88), SITE(93118)); add(t139427, Value((equal(k_62796, TX(1334)) ? 5.0 : (Jmod(num(j_62799), 3.0) * 1.4)))); }), made(SHAPE(1653), {d_62798, Value(((std::sin(({ double t139428 = (num(get(K_62788, NM(105), SITE(93119))) * 0.16); (t139428 + (num(j_62799) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_62788, NM(105), SITE(93120)), j_62799), Value((equal(k_62796, TX(1334)) ? 1.0 : 0.4))})}; invoke(t139425, NM(926), SITE(93121), t139426, uint32_t(4)); }); });
}
return undefined;
}
// function 68732
Value w10300(const Call& c) { (void)c;   const Value K_63243 = c.fn->held_()[0]; const Value i_63244 = c.fn->held_()[1]; const Value T4_63245 = c.fn->held_()[2]; const Value w_63246 = c.fn->held_()[3]; const double n3_63249 = num(c.fn->held_()[4]);  Value __63255 = c[0]; Value e_63256 = c[1]; 
return Value(({ Value t140979 = ({ const Value t140975 = K_63243; ({ const Value t140976[] = {({ const Value t140977 = get(K_63243, NM(63), SITE(94183)); ({ const Value t140978[] = {Value(f10299(e_63256, i_63244, w_63246, n3_63249)), get(i_63244, NM(88), SITE(94184))}; invoke(t140977, NM(6), SITE(94185), t140978, uint32_t(2)); }); }), get(i_63244, NM(88), SITE(94186))}; invoke(t140975, NM(269), SITE(94187), t140976, uint32_t(2)); }); }); (num(t140979) - num(get(T4_63245, NM(33), SITE(94188)))); }));
}
// function 69027
Value w10349(const Call& c) { (void)c;   const Value K_63390 = c.fn->held_()[0]; const Value S37_63386 = c.fn->held_()[1];   
return ({ const Value t141305 = K_63390; ({ const Value t141306[] = {add(get(S37_63386, NM(90), SITE(94375)), Value(0.7)), Value((num(get(S37_63386, NM(88), SITE(94376))) - 0.5)), ({ Obj* t141307 = object(6); copyInto(t141307, ({ const Value t141308 = K_63390; ({ const Value t141309[] = {Value(double(i32(num(get(S37_63386, NM(92), SITE(94377)))) & i32(1023.0)))}; invoke(t141308, NM(330), SITE(94378), t141309, uint32_t(1)); }); })); t141307->put(NM(95), TX(856)); t141307->put(NM(517), TX(918)); t141307->put(NM(96), Value((-1.0))); t141307->put(NM(125), Value(2.0)); t141307->put(NM(126), TX(1961)); Value{t141307}; })}; invoke(t141305, NM(107), SITE(94379), t141306, uint32_t(3)); }); });
}
// function 69098
Value w10361(const Call& c) { (void)c;   const Value P14_63431 = c.fn->held_()[0]; const Value K_63433 = c.fn->held_()[1]; const Value S37_63430 = c.fn->held_()[2]; const Value mat5_63432 = c.fn->held_()[3];   
(void)({ const Value t141460 = P14_63431; ({ const Value t141461[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t141462 = K_63433; ({ const Value t141463[] = {({ const Value t141464 = K_63433; ({ const Value t141465[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t141466 = (num(get(K_63433, NM(105), SITE(94485))) * 5.0); add(Value(t141466), get(S37_63430, NM(92), SITE(94486))); }))))))}; invoke(t141464, NM(199), SITE(94487), t141465, uint32_t(3)); }); }), Value(0.9)}; invoke(t141462, NM(198), SITE(94488), t141463, uint32_t(2)); }); }), Value(false)}; invoke(t141460, NM(212), SITE(94489), t141461, uint32_t(6)); }); });
{ double e_63434 = 0.0;
for (; (e_63434 < 6.0); (e_63434 = (e_63434 + 1.0))) {
(void)({ const Value t141468 = P14_63431; ({ const Value t141469[] = {listed({listed({Value(((-0.75) + (e_63434 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_63434 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_63434 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_63434 * 0.26))), Value(0.84)})}), ({ const Value t141470[] = {(truthy(double(i32(num(get(S37_63430, NM(92), SITE(94490)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_63432, undefined, t141470, uint32_t(1)); }), get(S37_63430, NM(356), SITE(94491))}; invoke(t141468, NM(211), SITE(94492), t141469, uint32_t(3)); }); });
} }
return undefined;
}
// fish 69157
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63462 = c[0]; 
const Value t141545 = S37_63462; needObject(t141545); Value P14_63463 = get(t141545, NM(614), SITE(94528)); Value mat5_63464 = get(t141545, NM(206), SITE(94529)); Value K_63465 = get(t141545, NM(968), SITE(94530));
(void)({ const Value t141546[] = {S37_63462, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5762, undefined, t141546, uint32_t(5)); });
(void)({ const Value t141547[] = {S37_63462, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2046, undefined, t141547, uint32_t(4)); });
(void)({ const Value t141548 = S37_63462; ({ const Value t141549[] = {Value(function(w10370, "", 0, {P14_63463, mat5_63464, S37_63462}, 2))}; invoke(t141548, NM(1015), SITE(94531), t141549, uint32_t(1)); }); });
(void)({ const Value t141550[] = {S37_63462, Value(0.3)}; call(G.seller_2055, undefined, t141550, uint32_t(2)); });
(void)({ const Value t141551[] = {S37_63462, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2056, undefined, t141551, uint32_t(2)); });
(void)({ const Value t141552 = S37_63462; ({ const Value t141553[] = {Value(0.0), Value(1.95)}; invoke(t141552, NM(1526), SITE(94532), t141553, uint32_t(2)); }); });
(void)get(K_63465, NM(102), SITE(94533));
return undefined;
}
// function 69542
Value w10417(const Call& c) { (void)c;   const Value a2_63638 = c.fn->held_()[0]; const Value b_63639 = c.fn->held_()[1];  Value i_63641 = c[0]; 
return Value((num(({ Value t142029 = element(a2_63638, i_63641); add(t142029, element(b_63639, i_63641)); })) / 2.0));
}
// cone4 70352
Value w10452(const Call& c) { (void)c;     Value K_63807 = c[0]; Value x_63808 = c[1]; Value y_63809 = c[2]; Value m3_63810 = c[3]; Value t142304 = c[4]; if (t142304.undef()) t142304 = Value(1.74); Value up6_63811 = t142304; Value t142305 = c[5]; if (t142305.undef()) t142305 = Value(0.27); Value w_63812 = t142305; Value t142306 = c[6]; if (t142306.undef()) t142306 = Value(53.0); Value z_63813 = t142306; 
if (less(m3_63810, Value(2.6), 0)) {
return undefined;
}
const Value t142307 = K_63807; needObject(t142307); Value c2_63814 = get(t142307, NM(110), SITE(94930));
(void)({ const Value t142308 = c2_63814; invoke(t142308, NM(141), SITE(94931), nullptr, uint32_t(0)); });
(void)({ const Value t142309 = c2_63814; ({ const Value t142310[] = {Value((num(x_63808) - (num(w_63812) * num(m3_63810)))), Value((num(y_63809) - ((num(up6_63811) - 0.1) * num(m3_63810))))}; invoke(t142309, NM(148), SITE(94932), t142310, uint32_t(2)); }); });
(void)({ const Value t142311 = c2_63814; ({ const Value t142312[] = {add(x_63808, Value((0.02 * num(m3_63810)))), Value((num(y_63809) - (num(add(up6_63811, Value(0.13))) * num(m3_63810))))}; invoke(t142311, NM(147), SITE(94933), t142312, uint32_t(2)); }); });
(void)({ const Value t142313 = c2_63814; ({ const Value t142314[] = {add(x_63808, Value((num(add(w_63812, Value(0.03))) * num(m3_63810)))), Value((num(y_63809) - ((num(up6_63811) - 0.1) * num(m3_63810))))}; invoke(t142313, NM(147), SITE(94934), t142314, uint32_t(2)); }); });
(void)({ const Value t142315 = c2_63814; ({ const Value t142316[] = {x_63808, Value((num(y_63809) - ((num(up6_63811) - 0.15) * num(m3_63810)))), Value((num(x_63808) - (num(w_63812) * num(m3_63810)))), Value((num(y_63809) - ((num(up6_63811) - 0.1) * num(m3_63810))))}; invoke(t142315, NM(329), SITE(94935), t142316, uint32_t(4)); }); });
(void)({ const Value t142325 = ({ const Value t142317 = K_63807; ({ const Value t142318[] = {({ const Value t142319 = K_63807; ({ const Value t142320[] = {({ const Value t142321 = K_63807; ({ const Value t142322[] = {z_63813, ({ const Value t142323 = get(K_63807, NM(154), SITE(94936)); ({ const Value t142324[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t142323, NM(237), SITE(94937), t142324, uint32_t(1)); }); })}; invoke(t142321, NM(256), SITE(94938), t142322, uint32_t(2)); }); }), get(get(K_63807, NM(154), SITE(94939)), NM(63), SITE(94940)), Value((0.3 * num(get(get(K_63807, NM(154), SITE(94941)), NM(189), SITE(94942)))))}; invoke(t142319, NM(199), SITE(94943), t142320, uint32_t(3)); }); })}; invoke(t142317, NM(198), SITE(94944), t142318, uint32_t(1)); }); }); set(c2_63814, NM(49), t142325, SITE(94945)); t142325; });
(void)({ const Value t142326 = c2_63814; invoke(t142326, NM(143), SITE(94946), nullptr, uint32_t(0)); });
(void)({ const Value t142329 = ({ const Value t142327 = K_63807; ({ const Value t142328[] = {get(K_63807, NM(204), SITE(94947)), Value(0.6)}; invoke(t142327, NM(198), SITE(94948), t142328, uint32_t(2)); }); }); set(c2_63814, NM(140), t142329, SITE(94949)); t142329; });
(void)({ const double t142330 = 0.7; set(c2_63814, NM(144), Value(t142330), SITE(94950)); t142330; });
(void)({ const Value t142331 = c2_63814; invoke(t142331, NM(145), SITE(94951), nullptr, uint32_t(0)); });
return undefined;
}
// ledboards 71070
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value K_64340 = c[0]; Value i_64341 = c[1]; Value T4_64342 = c[2]; 
const Value t143950 = T4_64342; needObject(t143950); Value r_64343 = get(t143950, NM(108), SITE(95995)); Value P14_64344 = ({ const Value t143951[] = {K_64340, get(T4_64342, NM(90), SITE(95996)), add(get(T4_64342, NM(33), SITE(95997)), Value(1.0)), get(T4_64342, NM(200), SITE(95998)), get(T4_64342, NM(204), SITE(95999))}; call(G.pen5_2078, undefined, t143951, uint32_t(5)); }); Value mat5_64345 = ({ const Value t143952[] = {K_64340}; call(G.near6_2075, undefined, t143952, uint32_t(1)); }); const Value t143953 = K_64340; needObject(t143953); Value c2_64346 = get(t143953, NM(110), SITE(96000)); Value css11_64347 = get(t143953, NM(198), SITE(96001)); Value L2_64348 = get(t143953, NM(154), SITE(96002)); Value time_64349 = get(t143953, NM(105), SITE(96003)); Value q2_64350 = ({ Value t143955 = G.NEON3_2073; element(t143955, ({ Value t143954 = G.COLS3_2074; element(t143954, Jmod(num(get(i_64341, NM(86), SITE(96004))), 7.0)); })); }); Value q22_64351 = ({ Value t143957 = G.NEON3_2073; element(t143957, ({ Value t143956 = G.COLS3_2074; element(t143956, Jmod(num(add(get(i_64341, NM(86), SITE(96005)), Value(3.0))), 7.0)); })); }); double H6_64352 = 9.0; double W8_64353 = 15.0; double on13_64354 = (0.45 + (0.55 * num(get(L2_64348, NM(189), SITE(96006)))));
(void)({ const double t143958 = 1.0; set(c2_64346, NM(144), Value(t143958), SITE(96007)); t143958; });
(void)({ const Value t143959 = P14_64344; ({ const Value t143960[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H6_64352), ({ const Value t143961[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_64345, undefined, t143961, uint32_t(1)); })}; invoke(t143959, NM(212), SITE(96008), t143960, uint32_t(5)); }); });
(void)({ const Value t143962 = P14_64344; ({ const Value t143963[] = {Value((((-W8_64353) / 2.0) - 0.3)), Value((H6_64352 - 0.3)), Value((W8_64353 + 0.6)), Value(7.6), ({ const Value t143964[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_64345, undefined, t143964, uint32_t(1)); })}; invoke(t143962, NM(212), SITE(96009), t143963, uint32_t(5)); }); });
(void)({ const Value t143965[] = {K_64340, ({ const Value t143966 = P14_64344; ({ const Value t143967[] = {Value(0.0)}; invoke(t143966, NM(90), SITE(96010), t143967, uint32_t(1)); }); }), ({ const Value t143968 = P14_64344; ({ const Value t143969[] = {Value((H6_64352 + 3.5))}; invoke(t143968, NM(207), SITE(96011), t143969, uint32_t(1)); }); }), Value((17.0 * num(get(T4_64342, NM(200), SITE(96012))))), q2_64350, Value((0.3 * num(get(L2_64348, NM(189), SITE(96013)))))}; call(G.glow2_2079, undefined, t143965, uint32_t(6)); });
(void)({ const Value t143970 = c2_64346; invoke(t143970, NM(54), SITE(96014), nullptr, uint32_t(0)); });
(void)({ const Value t143971 = c2_64346; invoke(t143971, NM(141), SITE(96015), nullptr, uint32_t(0)); });
(void)({ const Value t143972 = c2_64346; ({ const Value t143973[] = {({ const Value t143974 = P14_64344; ({ const Value t143975[] = {Value(((-W8_64353) / 2.0))}; invoke(t143974, NM(90), SITE(96016), t143975, uint32_t(1)); }); }), ({ const Value t143976 = P14_64344; ({ const Value t143977[] = {Value((H6_64352 + 7.0))}; invoke(t143976, NM(207), SITE(96017), t143977, uint32_t(1)); }); }), Value((W8_64353 * num(get(T4_64342, NM(200), SITE(96018))))), Value((7.0 * num(get(T4_64342, NM(200), SITE(96019)))))}; invoke(t143972, NM(235), SITE(96020), t143973, uint32_t(4)); }); });
(void)({ const Value t143978 = c2_64346; invoke(t143978, NM(262), SITE(96021), nullptr, uint32_t(0)); });
(void)({ const Value t143982 = ({ const Value t143979[] = {({ const Value t143980 = K_64340; ({ const Value t143981[] = {G.BLACK11_2070, q2_64350, Value((0.16 * on13_64354))}; invoke(t143980, NM(199), SITE(96022), t143981, uint32_t(3)); }); })}; call(css11_64347, undefined, t143979, uint32_t(1)); }); set(c2_64346, NM(49), t143982, SITE(96023)); t143982; });
(void)({ const Value t143983 = c2_64346; ({ const Value t143984[] = {({ const Value t143985 = P14_64344; ({ const Value t143986[] = {Value(((-W8_64353) / 2.0))}; invoke(t143985, NM(90), SITE(96024), t143986, uint32_t(1)); }); }), ({ const Value t143987 = P14_64344; ({ const Value t143988[] = {Value((H6_64352 + 7.0))}; invoke(t143987, NM(207), SITE(96025), t143988, uint32_t(1)); }); }), Value((W8_64353 * num(get(T4_64342, NM(200), SITE(96026))))), Value((7.0 * num(get(T4_64342, NM(200), SITE(96027)))))}; invoke(t143983, NM(243), SITE(96028), t143984, uint32_t(4)); }); });
double k_64355 = Jmod(std::floor(num(({ double t143989 = (num(time_64349) / 7.0); add(Value(t143989), get(i_64341, NM(86), SITE(96029))); }))), 3.0); double u_64356 = Jmod((num(time_64349) / 7.0), 1.0);
if ((k_64355 == 0.0)) {
{
Value x_64357 = ({ const Value t143990[] = {Value((-10.0)), Value(10.0), Value(u_64356)}; call(G.mix_26, undefined, t143990, uint32_t(3)); });
(void)({ const Value t143991 = P14_64344; ({ const Value t143992[] = {listed({listed({Value((num(x_64357) - 3.0)), Value((H6_64352 + 3.5))}), listed({Value((num(x_64357) - 1.0)), Value((H6_64352 + 6.2)), add(x_64357, Value(2.4)), Value((H6_64352 + 3.6))}), listed({Value((num(x_64357) - 1.0)), Value((H6_64352 + 1.0)), Value((num(x_64357) - 3.0)), Value((H6_64352 + 3.5))})}), ({ const Value t143993[] = {q22_64351, Value(on13_64354)}; call(css11_64347, undefined, t143993, uint32_t(2)); }), Value(false)}; invoke(t143991, NM(461), SITE(96030), t143992, uint32_t(3)); }); });
(void)({ const Value t143994 = P14_64344; ({ const Value t143995[] = {listed({listed({Value((num(x_64357) - 2.6)), Value((H6_64352 + 3.5))}), listed({Value((num(x_64357) - 4.6)), Value((H6_64352 + 5.2))}), listed({Value((num(x_64357) - 4.2)), Value((H6_64352 + 3.5))}), listed({Value((num(x_64357) - 4.6)), Value((H6_64352 + 1.9))})}), ({ const Value t143996[] = {q22_64351, Value(on13_64354)}; call(css11_64347, undefined, t143996, uint32_t(2)); }), Value(false)}; invoke(t143994, NM(211), SITE(96031), t143995, uint32_t(3)); }); });
(void)({ const Value t143997 = P14_64344; ({ const Value t143998[] = {add(x_64357, Value(1.2)), Value((H6_64352 + 4.0)), Value(0.3), ({ const Value t143999[] = {G.BLACK11_2070, Value(0.9)}; call(css11_64347, undefined, t143999, uint32_t(2)); })}; invoke(t143997, NM(215), SITE(96032), t143998, uint32_t(4)); }); });
{ double e_64358 = 0.0;
for (; (e_64358 < 6.0); (e_64358 = (e_64358 + 1.0))) {
{
const Value t144001 = listOf(f48(time_64349, Value(0.13), Value(e_64358), Value(53.0))); Value u2_64359 = element(t144001, 0.0); Value r4_64360 = element(t144001, 1.0);
(void)({ const Value t144002 = P14_64344; ({ const Value t144003[] = {Value(((-7.0) + (14.0 * num(({ const Value t144004[] = {Value(1.0)}; call(r4_64360, undefined, t144004, uint32_t(1)); }))))), Value((H6_64352 + (7.0 * num(u2_64359)))), Value((0.14 + (0.14 * num(({ const Value t144005[] = {Value(2.0)}; call(r4_64360, undefined, t144005, uint32_t(1)); }))))), ({ const Value t144006[] = {G.WHITE12_2068, Value((0.5 * on13_64354))}; call(css11_64347, undefined, t144006, uint32_t(2)); })}; invoke(t144002, NM(215), SITE(96033), t144003, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_64355 == 1.0)) {
{
double o_64361 = std::sin((u_64356 * M_PI));
{ double e_64362 = 0.0;
for (; (e_64362 < 8.0); (e_64362 = (e_64362 + 1.0))) {
{
double a2_64363 = ({ double t144009 = (({ double t144008 = e_64362; (t144008 * G.TAU38_2067); }) / 8.0); (t144009 + (num(time_64349) * 0.2)); });
(void)({ const Value t144010 = P14_64344; ({ const Value t144011[] = {listed({listed({Value(0.0), Value((H6_64352 + 3.5))}), listed({Value(((std::cos((a2_64363 - 0.3)) * 3.0) * o_64361)), Value(((H6_64352 + 3.5) + ((std::sin((a2_64363 - 0.3)) * 3.0) * o_64361))), Value(((std::cos(a2_64363) * 3.4) * o_64361)), Value(((H6_64352 + 3.5) + ((std::sin(a2_64363) * 3.4) * o_64361)))}), listed({Value(((std::cos((a2_64363 + 0.3)) * 3.0) * o_64361)), Value(((H6_64352 + 3.5) + ((std::sin((a2_64363 + 0.3)) * 3.0) * o_64361))), Value(0.0), Value((H6_64352 + 3.5))})}), ({ const Value t144012[] = {(truthy(double(i32(e_64362) & i32(1.0))) ? q2_64350 : q22_64351), Value(on13_64354)}; call(css11_64347, undefined, t144012, uint32_t(2)); }), Value(false)}; invoke(t144010, NM(461), SITE(96034), t144011, uint32_t(3)); }); });
}
} }
(void)({ const Value t144013 = P14_64344; ({ const Value t144014[] = {Value(0.0), Value((H6_64352 + 3.5)), Value(0.8), ({ const Value t144015[] = {get(G.NEON3_2073, NM(876), SITE(96035)), Value(on13_64354)}; call(css11_64347, undefined, t144015, uint32_t(2)); })}; invoke(t144013, NM(215), SITE(96036), t144014, uint32_t(4)); }); });
}
} else {
{
Value t_64364 = ({ Value t144016 = get(G.SIGNS2_2114, NM(337), SITE(96037)); element(t144016, Jmod(num(get(i_64341, NM(86), SITE(96038))), 12.0)); });
(void)({ const Value t144017 = P14_64344; ({ const Value t144018[] = {t_64364, ({ const Value t144019[] = {Value(12.0), Value((-12.0)), Value(u_64356)}; call(G.mix_26, undefined, t144019, uint32_t(3)); }), Value((H6_64352 + 2.2)), Value(3.4), ({ const Value t144020[] = {({ const Value t144021 = K_64340; ({ const Value t144022[] = {q2_64350, G.WHITE12_2068, Value(0.4)}; invoke(t144021, NM(199), SITE(96039), t144022, uint32_t(3)); }); }), Value(on13_64354)}; call(css11_64347, undefined, t144020, uint32_t(2)); })}; invoke(t144017, NM(60), SITE(96040), t144018, uint32_t(5)); }); });
(void)({ const Value t144023 = P14_64344; ({ const Value t144024[] = {Value(((-W8_64353) / 2.0)), Value((H6_64352 + 1.0)), Value((W8_64353 * u_64356)), Value(0.4), ({ const Value t144025[] = {q22_64351, Value(on13_64354)}; call(css11_64347, undefined, t144025, uint32_t(2)); }), Value(false)}; invoke(t144023, NM(212), SITE(96041), t144024, uint32_t(6)); }); });
}
}
}
if (less(get(T4_64342, NM(200), SITE(96042)), Value(4.0), 1)) {
{
(void)({ const Value t144026 = c2_64346; invoke(t144026, NM(141), SITE(96043), nullptr, uint32_t(0)); });
{ double e_64365 = 1.0;
for (; (e_64365 < 30.0); (e_64365 = (e_64365 + 1.0))) {
{
(void)({ const Value t144028 = c2_64346; ({ const Value t144029[] = {({ const Value t144030 = P14_64344; ({ const Value t144031[] = {Value((((-W8_64353) / 2.0) + (e_64365 * 0.5)))}; invoke(t144030, NM(90), SITE(96044), t144031, uint32_t(1)); }); }), ({ const Value t144032 = P14_64344; ({ const Value t144033[] = {Value(H6_64352)}; invoke(t144032, NM(207), SITE(96045), t144033, uint32_t(1)); }); })}; invoke(t144028, NM(148), SITE(96046), t144029, uint32_t(2)); }); });
(void)({ const Value t144034 = c2_64346; ({ const Value t144035[] = {({ const Value t144036 = P14_64344; ({ const Value t144037[] = {Value((((-W8_64353) / 2.0) + (e_64365 * 0.5)))}; invoke(t144036, NM(90), SITE(96047), t144037, uint32_t(1)); }); }), ({ const Value t144038 = P14_64344; ({ const Value t144039[] = {Value((H6_64352 + 7.0))}; invoke(t144038, NM(207), SITE(96048), t144039, uint32_t(1)); }); })}; invoke(t144034, NM(147), SITE(96049), t144035, uint32_t(2)); }); });
}
} }
(void)({ const Value t144041 = ({ const Value t144040[] = {G.BLACK11_2070, Value(0.28)}; call(css11_64347, undefined, t144040, uint32_t(2)); }); set(c2_64346, NM(140), t144041, SITE(96050)); t144041; });
(void)({ const double t144042 = 0.6; set(c2_64346, NM(144), Value(t144042), SITE(96051)); t144042; });
(void)({ const Value t144043 = c2_64346; invoke(t144043, NM(145), SITE(96052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144044 = c2_64346; invoke(t144044, NM(61), SITE(96053), nullptr, uint32_t(0)); });
(void)({ r_64343; undefined; });
return undefined;
}
// function 73397
Value w10651(const Call& c) { (void)c;     const Value t147288 = listOf(c[0]); Value a2_65484 = element(t147288, 0.0); Value b_65485 = element(t147288, 1.0); 
return listed({a2_65484, add(b_65485, Value(1.1))});
}
// tapper 73619
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65633 = c[0]; Value q2_65634 = c[1]; Value T4_65635 = c[2]; 
Value f3_65636 = get(T4_65635, NM(143), SITE(98393)); const Value t147701 = K_65633; needObject(t147701); Value L2_65637 = get(t147701, NM(154), SITE(98394)); const Value t147703 = listOf(({ const Value t147702[] = {K_65633, get(q2_65634, NM(64), SITE(98395)), get(q2_65634, NM(88), SITE(98396))}; call(G.foot4_2120, undefined, t147702, uint32_t(3)); })); Value x_65638 = element(t147703, 0.0); Value y_65639 = element(t147703, 1.0); Value m3_65640 = element(t147703, 2.0); Value P14_65641 = ({ const Value t147704[] = {K_65633, x_65638, y_65639, m3_65640, get(T4_65635, NM(205), SITE(98397))}; call(G.pen5_2078, undefined, t147704, uint32_t(5)); });
(void)({ const Value t147705 = K_65633; ({ const Value t147706[] = {get(q2_65634, NM(64), SITE(98398)), get(q2_65634, NM(88), SITE(98399)), ({ Obj* t147707 = object(4); copyInto(t147707, ({ const Value t147708 = K_65633; ({ const Value t147709[] = {get(q2_65634, NM(92), SITE(98400))}; invoke(t147708, NM(330), SITE(98401), t147709, uint32_t(1)); }); })); t147707->put(NM(95), TX(615)); t147707->put(NM(96), Value(1.0)); t147707->put(NM(125), Value(1.0)); Value{t147707}; })}; invoke(t147705, NM(107), SITE(98402), t147706, uint32_t(3)); }); });
(void)({ const Value t147710 = P14_65641; ({ const Value t147711[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t147712[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_65636, undefined, t147712, uint32_t(1)); })}; invoke(t147710, NM(211), SITE(98403), t147711, uint32_t(2)); }); });
(void)({ const Value t147713 = P14_65641; ({ const Value t147714[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t147715[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_65636, undefined, t147715, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_65640))))}; invoke(t147713, NM(213), SITE(98404), t147714, uint32_t(3)); }); });
{ double e_65642 = 0.0;
for (; (e_65642 < 6.0); (e_65642 = (e_65642 + 1.0))) {
(void)({ const Value t147717 = P14_65641; ({ const Value t147718[] = {Value(((-1.7) + (e_65642 * 1.0))), Value(({ double t147721 = (9.9 + (1.5 * std::sin((((e_65642 + 0.5) / 6.0) * M_PI)))); (t147721 + (0.4 * num(({ const Value t147719 = T4_65635; ({ const Value t147720[] = {Value((20.0 + e_65642))}; invoke(t147719, NM(108), SITE(98405), t147720, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t147722 = T4_65635; ({ const Value t147723[] = {Value((30.0 + e_65642))}; invoke(t147722, NM(108), SITE(98406), t147723, uint32_t(1)); }); }))))), ({ const Value t147724[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_65636, undefined, t147724, uint32_t(1)); }), Value(false)}; invoke(t147717, NM(215), SITE(98407), t147718, uint32_t(5)); }); });
} }
(void)({ const Value t147725 = P14_65641; ({ const Value t147726[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t147727[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_65636, undefined, t147727, uint32_t(1)); }), Value(1.4)}; invoke(t147725, NM(213), SITE(98408), t147726, uint32_t(3)); }); });
(void)({ const Value t147728 = P14_65641; ({ const Value t147729[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t147730[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_65636, undefined, t147730, uint32_t(1)); })}; invoke(t147728, NM(212), SITE(98409), t147729, uint32_t(5)); }); });
(void)({ const Value t147731 = P14_65641; ({ const Value t147732[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t147733[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_65636, undefined, t147733, uint32_t(1)); })}; invoke(t147731, NM(211), SITE(98410), t147732, uint32_t(2)); }); });
if (less(({ const Value t147734 = T4_65635; ({ const Value t147735[] = {Value(1.0)}; invoke(t147734, NM(108), SITE(98411), t147735, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147736 = K_65633; ({ const Value t147737[] = {made(SHAPE(430), {TX(1150), Value((num(get(q2_65634, NM(64), SITE(98412))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t147739 = G.BIKES_2131; element(t147739, ({ double t147738 = Jmod(num(get(q2_65634, NM(92), SITE(98413))), 7.0); (t147738 + ((Jmod(num(get(q2_65634, NM(92), SITE(98414))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_65634, NM(88), SITE(98415)), ({ const Value t147740[] = {K_65633, q2_65634}; call(G.verge3_2174, undefined, t147740, uint32_t(2)); })}; invoke(t147736, NM(1454), SITE(98416), t147737, uint32_t(3)); }); });
}
if (less(get(L2_65637, NM(189), SITE(98417)), Value(0.01), 1)) {
{
(void)({ const Value t147741[] = {K_65633, ({ const Value t147742 = P14_65641; ({ const Value t147743[] = {Value(0.55)}; invoke(t147742, NM(90), SITE(98418), t147743, uint32_t(1)); }); }), ({ const Value t147744 = P14_65641; ({ const Value t147745[] = {Value(1.3)}; invoke(t147744, NM(207), SITE(98419), t147745, uint32_t(1)); }); }), Value((1.9 * num(m3_65640))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L2_65637, NM(189), SITE(98420)))))}; call(G.glow2_2079, undefined, t147741, uint32_t(6)); });
(void)({ const Value t147746[] = {K_65633, P14_65641, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2128, undefined, t147746, uint32_t(6)); });
}
}
return undefined;
}
// function 73826
Value w10685(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65766 = c.fn->held_()[0]; const Value P14_65767 = c.fn->held_()[1];  const Value t148061 = listOf(c[0]); Value x_65770 = element(t148061, 0.0); Value y_65771 = element(t148061, 1.0); 
return listed({Value(({ double t148063 = (num(x_65770) * (-num(({ const Value t148062[] = {K_65766}; call(G.sunSide2_2082, undefined, t148062, uint32_t(1)); })))); (t148063 * num(get(P14_65767, NM(96), SITE(98645)))); })), y_65771});
}
// bootdancers 75198
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value K_66562 = c[0]; Value q2_66563 = c[1]; Value T4_66564 = c[2]; 
double w_66565 = (num(get(K_66562, NM(105), SITE(99980))) * 5.0);
{ double j_66566 = 0.0;
for (; (j_66566 < 5.0); (j_66566 = (j_66566 + 1.0))) {
{
Value X_66567 = ({ Value t150330 = get(q2_66563, NM(64), SITE(99981)); add(t150330, Value(((j_66566 - 2.0) * 1.3))); }); double up6_66568 = (Jmax(0.0, std::sin((w_66565 + ((truthy(double(i32(j_66566) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t150332 = listOf(({ const Value t150331[] = {K_66562, X_66567, get(q2_66563, NM(88), SITE(99982))}; call(G.foot4_2120, undefined, t150331, uint32_t(3)); })); Value x_66569 = element(t150332, 0.0); Value y_66570 = element(t150332, 1.0); Value m3_66571 = element(t150332, 2.0); const Value t150333 = K_66562; needObject(t150333); Value c2_66572 = get(t150333, NM(110), SITE(99983));
(void)({ const Value t150334 = c2_66572; invoke(t150334, NM(54), SITE(99984), nullptr, uint32_t(0)); });
(void)({ const Value t150335 = c2_66572; ({ const Value t150336[] = {Value(0.0), Value(((-up6_66568) * num(m3_66571)))}; invoke(t150335, NM(165), SITE(99985), t150336, uint32_t(2)); }); });
(void)({ const Value t150337 = K_66562; ({ const Value t150338[] = {X_66567, get(q2_66563, NM(88), SITE(99986)), ({ Obj* t150339 = object(4); copyInto(t150339, ({ const Value t150340 = K_66562; ({ const Value t150341[] = {({ Value t150342 = get(q2_66563, NM(92), SITE(99987)); add(t150342, Value(j_66566)); })}; invoke(t150340, NM(330), SITE(99988), t150341, uint32_t(1)); }); })); t150339->put(NM(112), ({ Value t150343 = listed({TX(7633), TX(7634)}); element(t150343, double(i32(num(get(q2_66563, NM(92), SITE(99989)))) & i32(1.0))); })); t150339->put(NM(95), ((std::sin((w_66565 * 0.5)) > 0.0) ? TX(615) : TX(949))); t150339->put(NM(96), Value(((std::sin((w_66565 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t150339}; })}; invoke(t150337, NM(107), SITE(99990), t150338, uint32_t(3)); }); });
Value P14_66573 = ({ const Value t150344[] = {K_66562, x_66569, y_66570, m3_66571, get(T4_66564, NM(205), SITE(99991))}; call(G.pen5_2078, undefined, t150344, uint32_t(5)); });
(void)({ const Value t150345 = P14_66573; ({ const Value t150346[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t150347 = T4_66564; ({ const Value t150348[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t150347, NM(143), SITE(99992), t150348, uint32_t(1)); }); })}; invoke(t150345, NM(212), SITE(99993), t150346, uint32_t(5)); }); });
(void)({ const Value t150349 = P14_66573; ({ const Value t150350[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t150351 = T4_66564; ({ const Value t150352[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t150351, NM(143), SITE(99994), t150352, uint32_t(1)); }); })}; invoke(t150349, NM(212), SITE(99995), t150350, uint32_t(5)); }); });
(void)({ const Value t150353 = c2_66572; invoke(t150353, NM(61), SITE(99996), nullptr, uint32_t(0)); });
}
} }
{ double j_66574 = 0.0;
for (; (j_66574 < 4.0); (j_66574 = (j_66574 + 1.0))) {
(void)({ const Value t150355 = K_66562; ({ const Value t150356[] = {({ Value t150358 = get(q2_66563, NM(64), SITE(99997)); add(t150358, Value(({ double t150357 = (truthy(double(i32(j_66574) & i32(1.0))) ? 1.0 : (-1.0)); (t150357 * (4.4 + (j_66574 * 0.5))); }))); }), get(q2_66563, NM(88), SITE(99998)), ({ Obj* t150359 = object(3); copyInto(t150359, ({ const Value t150360 = K_66562; ({ const Value t150361[] = {({ Value t150362 = add(get(q2_66563, NM(92), SITE(99999)), Value(9.0)); add(t150362, Value(j_66574)); })}; invoke(t150360, NM(330), SITE(100000), t150361, uint32_t(1)); }); })); t150359->put(NM(96), Value((truthy(double(i32(j_66574) & i32(1.0))) ? (-1.0) : 1.0))); t150359->put(NM(10), ((j_66574 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t150359}; })}; invoke(t150355, NM(107), SITE(100001), t150356, uint32_t(3)); }); });
} }
return undefined;
}
// green2 75224
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value d_66581 = c[0]; 
return (less(d_66581, Value(105.0), 0) ? Value(1.0) : (less(d_66581, Value(170.0), 0) ? Value((1.0 - num(({ const Value t150379[] = {d_66581, Value(105.0), Value(170.0)}; call(G.ease_28, undefined, t150379, uint32_t(3)); })))) : ({ const Value t150380[] = {d_66581, Value(322.0), Value(362.0)}; call(G.ease_28, undefined, t150380, uint32_t(3)); })));
}
// species 77469
Value w10975(const Call& c) { (void)c;     Value r_67102 = c[0]; 
return (less(r_67102, Value(0.4), 0) ? listed({TX(7034), Value(7.0), Value(13.0)}) : (less(r_67102, Value(0.7), 0) ? listed({TX(1026), Value(2.6), Value(4.4)}) : listed({TX(7673), Value(7.0), Value(13.0)})));
}
// surfers 79428
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value K_67983 = c[0]; Value q2_67984 = c[1]; Value T4_67985 = c[2]; 
const Value t154011 = K_67983; needObject(t154011); Value c2_67986 = get(t154011, NM(110), SITE(102036)); Value css11_67987 = get(t154011, NM(198), SITE(102037)); Value L2_67988 = get(t154011, NM(154), SITE(102038));
{ double j_67989 = 0.0;
for (; (j_67989 < 4.0); (j_67989 = (j_67989 + 1.0))) {
{
double z_67990 = ({ Value t154013 = get(q2_67984, NM(88), SITE(102039)); (num(t154013) * (1.0 + (0.09 * j_67989))); }); double m3_67991 = ({ Value t154014 = get(K_67983, NM(166), SITE(102040)); (num(t154014) / num(add(Value(z_67990), get(K_67983, NM(257), SITE(102041))))); }); double t_67992 = Jmod(num(({ double t154017 = (num(get(K_67983, NM(105), SITE(102042))) * 0.06); add(Value(t154017), ({ const Value t154015 = T4_67985; ({ const Value t154016[] = {Value(j_67989)}; invoke(t154015, NM(108), SITE(102043), t154016, uint32_t(1)); }); })); })), 1.0); bool go4_67993 = (t_67992 > 0.6); double u_67994 = ((t_67992 - 0.6) / 0.4); double X_67995 = (({ double t154018 = (num(get(q2_67984, NM(64), SITE(102044))) - 12.0); (t154018 + (j_67989 * 7.0)); }) + (go4_67993 ? (u_67994 * 26.0) : 0.0)); Value x_67996 = ({ const Value t154019 = K_67983; ({ const Value t154020[] = {Value(X_67995), Value(z_67990)}; invoke(t154019, NM(268), SITE(102045), t154020, uint32_t(2)); }); }); double y_67997 = ({ Value t154024 = ({ const Value t154021 = K_67983; ({ const Value t154022[] = {Value(0.0), Value(z_67990)}; invoke(t154021, NM(269), SITE(102046), t154022, uint32_t(2)); }); }); (num(t154024) - (go4_67993 ? ((0.5 * std::sin((M_PI * u_67994))) * m3_67991) : ((0.1 * m3_67991) * std::sin(num(({ Value t154023 = get(K_67983, NM(105), SITE(102047)); add(t154023, Value(j_67989)); })))))); }); Value P14_67998 = ({ const Value t154025[] = {K_67983, x_67996, Value(y_67997), Value(m3_67991), get(T4_67985, NM(205), SITE(102048))}; call(G.pen5_2078, undefined, t154025, uint32_t(5)); });
if (go4_67993) {
{
double a2_68000 = std::sin((M_PI * Jmin(1.0, (u_67994 * 1.1))));
(void)({ const Value t154026 = P14_67998; ({ const Value t154027[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_68000)), Value(1.4), Value((1.1 * a2_68000))}), listed({Value(5.0), Value((0.9 * a2_68000)), Value(9.0), Value((-0.1))})}), ({ const Value t154028[] = {({ const Value t154029 = K_67983; ({ const Value t154030[] = {({ const Value t154031 = K_67983; ({ const Value t154032[] = {get(L2_67988, NM(246), SITE(102049)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L2_67988, NM(231), SITE(102050)))))}; invoke(t154031, NM(199), SITE(102051), t154032, uint32_t(3)); }); }), G.WHITE15_2304, Value((0.3 * num(get(L2_67988, NM(231), SITE(102052)))))}; invoke(t154029, NM(199), SITE(102053), t154030, uint32_t(3)); }); }), Value((0.8 * a2_68000))}; call(css11_67987, undefined, t154028, uint32_t(2)); }), Value(false)}; invoke(t154026, NM(461), SITE(102054), t154027, uint32_t(3)); }); });
(void)({ const Value t154033 = P14_67998; ({ const Value t154034[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_68000))}), listed({Value(2.0), Value((0.7 * a2_68000))})})}), ({ const Value t154035[] = {G.WHITE15_2304, Value(((0.7 * a2_68000) * (0.3 + (0.7 * num(get(L2_67988, NM(231), SITE(102055)))))))}; call(css11_67987, undefined, t154035, uint32_t(2)); }), Value(1.6)}; invoke(t154033, NM(213), SITE(102056), t154034, uint32_t(3)); }); });
}
}
(void)({ const Value t154036 = P14_67998; ({ const Value t154037[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_67993 ? 0.32 : 0.16))})})}), ({ const Value t154038 = T4_67985; ({ const Value t154039[] = {({ Value t154040 = G.SHADE_2311; element(t154040, Jmod(j_67989, 6.0)); })}; invoke(t154038, NM(143), SITE(102057), t154039, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_67991)))}; invoke(t154036, NM(213), SITE(102058), t154037, uint32_t(3)); }); });
Value skin3_67999 = ({ const Value t154041 = T4_67985; ({ const Value t154042[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t154041, NM(143), SITE(102059), t154042, uint32_t(1)); }); });
if ((go4_67993 && (u_67994 < 0.94))) {
{
(void)({ const Value t154043 = P14_67998; ({ const Value t154044[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_67999, Value(Jmax(1.2, (0.16 * m3_67991)))}; invoke(t154043, NM(213), SITE(102060), t154044, uint32_t(3)); }); });
(void)({ const Value t154045 = P14_67998; ({ const Value t154046[] = {Value(0.1), Value(1.55), Value(0.15), skin3_67999, Value(false)}; invoke(t154045, NM(215), SITE(102061), t154046, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t154047 = P14_67998; ({ const Value t154048[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t154049 = T4_67985; ({ const Value t154050[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t154049, NM(143), SITE(102062), t154050, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_67991)))}; invoke(t154047, NM(213), SITE(102063), t154048, uint32_t(3)); }); });
(void)({ const Value t154051 = P14_67998; ({ const Value t154052[] = {Value(0.03), Value(0.95), Value(0.15), skin3_67999, Value(false)}; invoke(t154051, NM(215), SITE(102064), t154052, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// turtlenest 79468
Value w11115(const Call& c) { Globals& G = *now_; (void)c;     Value K_68019 = c[0]; Value q2_68020 = c[1]; Value T4_68021 = c[2]; 
Value P14_68022 = ({ const Value t154107[] = {K_68019, T4_68021}; call(G.small5_2316, undefined, t154107, uint32_t(2)); });
for (Walk t154108(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t154108.next();) { Value a2_68023 = t154108.now();
(void)({ const Value t154109 = P14_68022; ({ const Value t154110[] = {listed({listed({listed({a2_68023, Value(0.0)}), listed({a2_68023, Value(1.1)})})}), ({ const Value t154111 = T4_68021; ({ const Value t154112[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t154111, NM(143), SITE(102098), t154112, uint32_t(1)); }); }), Value(1.4)}; invoke(t154109, NM(213), SITE(102099), t154110, uint32_t(3)); }); });
}
(void)({ const Value t154113 = P14_68022; ({ const Value t154114[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t154115 = T4_68021; ({ const Value t154116[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t154115, NM(143), SITE(102100), t154116, uint32_t(1)); }); }), Value(1.2)}; invoke(t154113, NM(213), SITE(102101), t154114, uint32_t(3)); }); });
(void)({ const Value t154117 = P14_68022; ({ const Value t154118[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t154119 = T4_68021; ({ const Value t154120[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t154119, NM(143), SITE(102102), t154120, uint32_t(1)); }); })}; invoke(t154117, NM(212), SITE(102103), t154118, uint32_t(5)); }); });
(void)({ const Value t154121 = P14_68022; ({ const Value t154122[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t154123 = T4_68021; ({ const Value t154124[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t154123, NM(143), SITE(102104), t154124, uint32_t(1)); }); }), Value(false)}; invoke(t154121, NM(215), SITE(102105), t154122, uint32_t(5)); }); });
(void)({ const Value t154125 = P14_68022; ({ const Value t154126[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t154127 = T4_68021; ({ const Value t154128[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t154127, NM(143), SITE(102106), t154128, uint32_t(1)); }); }), Value(false)}; invoke(t154125, NM(215), SITE(102107), t154126, uint32_t(5)); }); });
(void)({ const Value t154129 = P14_68022; ({ const Value t154130[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t154131 = T4_68021; ({ const Value t154132[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t154131, NM(143), SITE(102108), t154132, uint32_t(1)); }); }), Value(1.2)}; invoke(t154129, NM(213), SITE(102109), t154130, uint32_t(3)); }); });
return undefined;
}
// mat5 80146
Value f11179(Value q2_68423, Value K_68413, Value T4_68416) { 
return ({ const Value t155299 = K_68413; ({ const Value t155300[] = {({ const Value t155301 = T4_68416; ({ const Value t155302[] = {q2_68423}; invoke(t155301, NM(614), SITE(102943), t155302, uint32_t(1)); }); })}; invoke(t155299, NM(198), SITE(102944), t155300, uint32_t(1)); }); });
}
Value w11179(const Call& c) { (void)c; const Value K_68413 = c.fn->held_()[0]; const Value T4_68416 = c.fn->held_()[1]; return Value(f11179(c[0], K_68413, T4_68416)); }
// oakcamp 81594
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69052 = c[0]; Value i_69053 = c[1]; Value T4_69054 = c[2]; 
Value P14_69055 = ({ const Value t157097[] = {K_69052, T4_69054}; call(G.P04_2379, undefined, t157097, uint32_t(2)); }); const Value t157098 = T4_69054; needObject(t157098); Value mat5_69056 = get(t157098, NM(206), SITE(103893)); Value r_69057 = get(t157098, NM(108), SITE(103894));
for (Walk t157099(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t157099.next();) { const Value t157100 = listOf(t157099.now()); Value x_69059 = element(t157100, 0.0); Value h4_69060 = element(t157100, 1.0);
(void)({ double t157102 = double(i32(num(add(get(i_69053, NM(86), SITE(103895)), x_69059))) & i32(1023.0)); f2823(K_69052, P14_69055, x_69059, h4_69060, Value(t157102), ({ const Value t157101[] = {G.OAK_2376}; call(mat5_69056, undefined, t157101, uint32_t(1)); }), TX(2034)); });
}
(void)({ const Value t157103 = P14_69055; ({ const Value t157104[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t157105[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_69056, undefined, t157105, uint32_t(1)); })}; invoke(t157103, NM(461), SITE(103896), t157104, uint32_t(2)); }); });
for (Walk t157106(listed({Value((-15.6)), Value((-11.0))})); t157106.next();) { Value x_69061 = t157106.now();
(void)({ const Value t157107 = P14_69055; ({ const Value t157108[] = {x_69061, Value(1.6), Value(2.0), Value(0.9), ({ const Value t157109[] = {K_69052, ({ const Value t157110[] = {add(x_69061, Value(20.0))}; call(r_69057, undefined, t157110, uint32_t(1)); })}; call(G.pane3_2077, undefined, t157109, uint32_t(2)); })}; invoke(t157107, NM(212), SITE(103897), t157108, uint32_t(5)); }); });
}
(void)({ const Value t157111 = P14_69055; ({ const Value t157112[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t157113[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_69056, undefined, t157113, uint32_t(1)); })}; invoke(t157111, NM(212), SITE(103898), t157112, uint32_t(5)); }); });
(void)({ const Value t157114 = P14_69055; ({ const Value t157115[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t157116[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_69056, undefined, t157116, uint32_t(1)); })}; invoke(t157114, NM(215), SITE(103899), t157115, uint32_t(4)); }); });
(void)({ const Value t157117 = P14_69055; ({ const Value t157118[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t157119[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_69056, undefined, t157119, uint32_t(1)); })}; invoke(t157117, NM(211), SITE(103900), t157118, uint32_t(2)); }); });
for (Walk t157120(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t157120.next();) { const Value t157121 = listOf(t157120.now()); Value x_69062 = element(t157121, 0.0); Value q2_69063 = element(t157121, 1.0);
{
(void)({ const Value t157122 = P14_69055; ({ const Value t157123[] = {listed({listed({Value((num(x_69062) - 2.2)), Value(0.0)}), listed({Value((num(x_69062) - 1.6)), Value(1.8), x_69062, Value(2.0)}), listed({add(x_69062, Value(1.6)), Value(1.8), add(x_69062, Value(2.2)), Value(0.0)})}), ({ const Value t157124[] = {q2_69063}; call(mat5_69056, undefined, t157124, uint32_t(1)); })}; invoke(t157122, NM(461), SITE(103901), t157123, uint32_t(2)); }); });
(void)({ const Value t157125 = P14_69055; ({ const Value t157126[] = {listed({listed({Value((num(x_69062) - 0.6)), Value(0.0)}), listed({x_69062, Value(1.5)}), listed({add(x_69062, Value(0.6)), Value(0.0)})}), ({ const Value t157127[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_69056, undefined, t157127, uint32_t(1)); })}; invoke(t157125, NM(211), SITE(103902), t157126, uint32_t(2)); }); });
if ((less(get(get(K_69052, NM(154), SITE(103903)), NM(189), SITE(103904)), Value(0.02), 1) && less(({ const Value t157128[] = {x_69062}; call(r_69057, undefined, t157128, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t157129[] = {K_69052, ({ const Value t157130 = P14_69055; ({ const Value t157131[] = {x_69062}; invoke(t157130, NM(90), SITE(103905), t157131, uint32_t(1)); }); }), ({ const Value t157132 = P14_69055; ({ const Value t157133[] = {Value(0.9)}; invoke(t157132, NM(207), SITE(103906), t157133, uint32_t(1)); }); }), Value((2.6 * num(get(P14_69055, NM(200), SITE(103907))))), G.WARM15_2372, Value((0.4 * num(get(get(K_69052, NM(154), SITE(103908)), NM(189), SITE(103909)))))}; call(G.glow2_2079, undefined, t157129, uint32_t(6)); });
}
}
}
(void)({ const Value t157134 = P14_69055; ({ const Value t157135[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t157136[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_69056, undefined, t157136, uint32_t(1)); })}; invoke(t157134, NM(211), SITE(103910), t157135, uint32_t(2)); }); });
Value n3_69058 = get(get(K_69052, NM(154), SITE(103911)), NM(189), SITE(103912));
if (less(n3_69058, Value(0.1), 1)) {
{
{ double e_69064 = 0.0;
for (; (e_69064 < 5.0); (e_69064 = (e_69064 + 1.0))) {
{
double h4_69065 = (1.0 + (0.5 * std::sin(({ double t157138 = (num(get(K_69052, NM(105), SITE(103913))) * 9.0); (t157138 + (e_69064 * 2.0)); }))));
(void)({ const Value t157139 = P14_69055; ({ const Value t157140[] = {listed({listed({Value(((-1.4) + (e_69064 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_69064 * 0.4))), Value(h4_69065)}), listed({Value(((-0.9) + (e_69064 * 0.4))), Value(0.0)})}), ({ const Value t157141 = K_69052; ({ const Value t157142[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_69064))), Value(80.0)}), Value(0.9)}; invoke(t157141, NM(198), SITE(103914), t157142, uint32_t(2)); }); }), Value(false)}; invoke(t157139, NM(211), SITE(103915), t157140, uint32_t(3)); }); });
}
} }
(void)({ const Value t157143[] = {K_69052, ({ const Value t157144 = P14_69055; ({ const Value t157145[] = {Value((-0.4))}; invoke(t157144, NM(90), SITE(103916), t157145, uint32_t(1)); }); }), ({ const Value t157146 = P14_69055; ({ const Value t157147[] = {Value(0.7)}; invoke(t157146, NM(207), SITE(103917), t157147, uint32_t(1)); }); }), Value((7.0 * num(get(P14_69055, NM(200), SITE(103918))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_69058)))}; call(G.glow2_2079, undefined, t157143, uint32_t(6)); });
}
}
{ double e_69066 = 0.0;
for (; (e_69066 < 4.0); (e_69066 = (e_69066 + 1.0))) {
(void)({ const Value t157149 = K_69052; ({ const Value t157150[] = {Value(({ double t157152 = ({ double t157151 = (num(get(i_69053, NM(64), SITE(103919))) - 4.0); (t157151 + (e_69066 * 2.4)); }); (t157152 + ((e_69066 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_69053, NM(88), SITE(103920))) - 1.0)), ({ Obj* t157153 = object(5); copyInto(t157153, ({ const Value t157154 = K_69052; ({ const Value t157155[] = {({ Value t157156 = get(i_69053, NM(86), SITE(103921)); add(t157156, Value(e_69066)); })}; invoke(t157154, NM(330), SITE(103922), t157155, uint32_t(1)); }); })); t157153->put(NM(95), TX(856)); t157153->put(NM(517), TX(1960)); t157153->put(NM(96), Value(((e_69066 > 1.0) ? (-1.0) : 1.0))); t157153->put(NM(10), ((e_69066 == 1.0) ? TX(613) : ({ 0.0; undefined; }))); Value{t157153}; })}; invoke(t157149, NM(107), SITE(103923), t157150, uint32_t(3)); }); });
} }
return undefined;
}
// ring5 81979
Value f11315(double k_69340, double R3_69329, double H6_69330) { 
return listed({({ const Value t158085 = global(NM(136), SITE(104410)); ({ const Value t158086[] = {made(SHAPE(10), {Value(49.0)}), Value(function(w11316, "", 2, {Value(k_69340), Value(R3_69329), Value(H6_69330)}, 2))}; invoke(t158085, NM(80), SITE(104411), t158086, uint32_t(2)); }); })});
}
// afloat3 82114
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69425 = c[0]; Value T4_69426 = c[1]; Value X_69427 = c[2]; Value z_69428 = c[3]; Value t158374 = c[4]; if (t158374.undef()) t158374 = Value(1.0); Value dir_69429 = t158374; 
(void)({ const double t158375 = 0.9; set(get(K_69425, NM(110), SITE(104571)), NM(144), Value(t158375), SITE(104572)); t158375; });
return ({ const Value t158376[] = {K_69425, ({ const Value t158377 = K_69425; ({ const Value t158378[] = {X_69427, z_69428}; invoke(t158377, NM(268), SITE(104573), t158378, uint32_t(2)); }); }), ({ const Value t158379 = K_69425; ({ const Value t158380[] = {({ const Value t158381[] = {K_69425, X_69427}; call(G.levOf_2408, undefined, t158381, uint32_t(2)); }), z_69428}; invoke(t158379, NM(269), SITE(104574), t158380, uint32_t(2)); }); }), Value(({ Value t158382 = get(K_69425, NM(166), SITE(104575)); (num(t158382) / num(add(z_69428, get(K_69425, NM(257), SITE(104576))))); })), get(T4_69426, NM(205), SITE(104577)), dir_69429}; call(G.pen5_2078, undefined, t158376, uint32_t(6)); });
}
// beach3 82805
Value w11407(const Call& c) { Globals& G = *now_; (void)c;     Value X_69814 = c[0]; Value z_69815 = c[1]; Value base9_69816 = c[2]; Value k_69817 = c[3]; Value sd_69818 = c[4]; 
Value shore5_69819 = add(({ const Value t159396[] = {sd_69818, X_69814}; call(G.SHORE_2083, undefined, t159396, uint32_t(2)); }), Value(6.0)); Value n3_69820 = ({ const Value t159397[] = {sd_69818, k_69817, X_69814, Value(((num(z_69815) * 0.42) + 230.0)), Value(((num(z_69815) * 0.15) + 70.0)), Value(((num(z_69815) * 0.05) + 22.0))}; call(G.N32_2459, undefined, t159397, uint32_t(6)); });
if (less(z_69815, shore5_69819, 0)) {
return ({ Value t159402 = ({ const Value t159398[] = {Value((num(base9_69816) - 0.6)), ({ const Value t159399[] = {Value(Jmax(2.3, (num(base9_69816) - 3.2))), Value(0.9), ({ const Value t159400[] = {z_69815, Value(58.0), shore5_69819}; call(G.ease_28, undefined, t159400, uint32_t(3)); })}; call(G.mix_26, undefined, t159399, uint32_t(3)); }), ({ const Value t159401[] = {z_69815, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t159401, uint32_t(3)); })}; call(G.mix_26, undefined, t159398, uint32_t(3)); }); add(t159402, Value((0.25 * num(n3_69820)))); });
}
return Value(((less(z_69815, Value(1500.0), 1) && less(({ const Value t159403[] = {sd_69818, k_69817, X_69814, z_69815, Value(0.3)}; call(G.key_2460, undefined, t159403, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_69815))) : (-8.0)));
}
// old 84696
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70457 = c[0]; Value w_70458 = c[1]; Value h4_70459 = c[2]; Value sd_70460 = c[3]; Value n3_70461 = c[4]; 
for (Walk t160422(listed({Value(0.0), Value(1.0)})); t160422.next();) { Value s2_70462 = t160422.now();
{
double W8_70464 = 7.0; double x_70465 = ((-7.1) + (num(s2_70462) * 7.15)); double H6_70466 = ({ double t160423 = (num(h4_70459) - 2.6); (t160423 - (num(f11576(1.0, sd_70460, s2_70462)) * 1.4)); }); Value wall4_70467 = ({ Value t160424 = G.PLASTER2_2549; element(t160424, std::floor((6.0 * num(f11576(2.0, sd_70460, s2_70462))))); }); Value roof4_70468 = ({ Value t160425 = G.ROOFS4_2550; element(t160425, std::floor((4.0 * num(f11576(3.0, sd_70460, s2_70462))))); }); bool timber2_70469 = less(f11576(4.0, sd_70460, s2_70462), Value(0.45), 0);
if (less(f11576(5.0, sd_70460, s2_70462), Value(0.55), 0)) {
(void)({ const Value t160426[] = {B12_70457, listed({listed({Value((x_70465 - 0.2)), Value(H6_70466)}), listed({Value((x_70465 + (W8_70464 / 2.0))), Value((H6_70466 + 3.6))}), listed({Value(((x_70465 + W8_70464) + 0.2)), Value(H6_70466)})}), roof4_70468}; call(G.tiles2_2548, undefined, t160426, uint32_t(3)); });
} else {
{
(void)({ const Value t160427 = B12_70457; ({ const Value t160428[] = {listed({listed({Value(x_70465), Value(H6_70466)}), listed({Value(x_70465), Value((H6_70466 + 1.0))}), listed({Value((x_70465 + 1.1)), Value((H6_70466 + 1.0))}), listed({Value((x_70465 + 1.1)), Value((H6_70466 + 2.0))}), listed({Value((x_70465 + 2.2)), Value((H6_70466 + 2.0))}), listed({Value((x_70465 + 2.2)), Value((H6_70466 + 3.0))}), listed({Value(((x_70465 + W8_70464) - 2.2)), Value((H6_70466 + 3.0))}), listed({Value(((x_70465 + W8_70464) - 2.2)), Value((H6_70466 + 2.0))}), listed({Value(((x_70465 + W8_70464) - 1.1)), Value((H6_70466 + 2.0))}), listed({Value(((x_70465 + W8_70464) - 1.1)), Value((H6_70466 + 1.0))}), listed({Value((x_70465 + W8_70464)), Value((H6_70466 + 1.0))}), listed({Value((x_70465 + W8_70464)), Value(H6_70466)})}), wall4_70467}; invoke(t160427, NM(211), SITE(105757), t160428, uint32_t(2)); }); });
}
}
(void)({ const Value t160429 = B12_70457; ({ const Value t160430[] = {Value(x_70465), Value(0.0), Value(W8_70464), Value(H6_70466), wall4_70467}; invoke(t160429, NM(212), SITE(105758), t160430, uint32_t(5)); }); });
(void)({ const Value t160431[] = {B12_70457, Value(((x_70465 + (W8_70464 / 2.0)) - 0.55)), Value((H6_70466 + 0.6)), Value(1.1), Value(1.2), G.WARM17_2519, Value(less(f11576(6.0, sd_70460, s2_70462), Value(0.5), 0))}; call(G.win2_2546, undefined, t160431, uint32_t(7)); });
double f3_70470 = Jmax(1.0, Jround(((H6_70466 - 3.6) / 2.9))); double hh_70471 = ((H6_70466 - 3.6) / f3_70470);
{ double i_70473 = 0.0;
for (; (i_70473 < f3_70470); (i_70473 = (i_70473 + 1.0))) {
{ double e_70474 = 0.0;
for (; (e_70474 < 3.0); (e_70474 = (e_70474 + 1.0))) {
{
double X_70475 = ((x_70465 + 0.75) + (e_70474 * 2.1)); double Y_70476 = (4.3 + (i_70473 * hh_70471));
(void)({ const Value t160434[] = {B12_70457, Value(X_70475), Value(Y_70476), Value(1.25), Value(1.5), G.WARM17_2519, Value(less(f11576(({ double t160435 = (20.0 + (i_70473 * 3.0)); (t160435 + e_70474); }), sd_70460, s2_70462), Value(0.62), 0))}; call(G.win2_2546, undefined, t160434, uint32_t(7)); });
if (!timber2_70469) {
for (Walk t160436(listed({Value((-0.55)), Value(1.32)})); t160436.next();) { Value q2_70477 = t160436.now();
(void)({ const Value t160437 = B12_70457; ({ const Value t160438[] = {add(Value(X_70475), q2_70477), Value((Y_70476 - 0.05)), Value(0.42), Value(1.6), ({ Value t160439 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t160439, std::floor((3.0 * num(f11576(7.0, sd_70460, s2_70462))))); }), Value(0.4)}; invoke(t160437, NM(212), SITE(105759), t160438, uint32_t(6)); }); });
}
}
if (less(f11576(({ double t160440 = (40.0 + (i_70473 * 3.0)); (t160440 + e_70474); }), sd_70460, s2_70462), Value(0.4), 0)) {
(void)({ const Value t160441 = B12_70457; ({ const Value t160442[] = {Value((X_70475 - 0.1)), Value((Y_70476 - 0.4)), Value(1.5), Value(0.45), add(sd_70460, Value(e_70474)), Value(1.3)}; invoke(t160441, NM(25), SITE(105760), t160442, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_70469) {
{
{ double i_70478 = 0.0;
for (; (i_70478 <= f3_70470); (i_70478 = (i_70478 + 1.0))) {
(void)({ const Value t160444 = B12_70457; ({ const Value t160445[] = {Value(x_70465), Value(((3.6 + (i_70478 * hh_70471)) - 0.1)), Value(W8_70464), Value(0.22), G.TIMBER_2551, Value(0.3)}; invoke(t160444, NM(212), SITE(105761), t160445, uint32_t(6)); }); });
} }
{ double e_70479 = 0.0;
for (; (e_70479 < 4.0); (e_70479 = (e_70479 + 1.0))) {
(void)({ const Value t160447 = B12_70457; ({ const Value t160448[] = {Value((x_70465 + (e_70479 * 2.27))), Value(3.6), Value(0.2), Value((H6_70466 - 3.6)), G.TIMBER_2551, Value(0.3)}; invoke(t160447, NM(212), SITE(105762), t160448, uint32_t(6)); }); });
} }
(void)({ const Value t160449 = B12_70457; ({ const Value t160450[] = {listed({listed({Value((x_70465 + 0.2)), Value(3.7)}), listed({Value((x_70465 + 2.0)), Value((3.6 + hh_70471))})}), G.TIMBER_2551, Value(0.18)}; invoke(t160449, NM(204), SITE(105763), t160450, uint32_t(3)); }); });
(void)({ const Value t160451 = B12_70457; ({ const Value t160452[] = {listed({listed({Value(((x_70465 + W8_70464) - 0.2)), Value(3.7)}), listed({Value(((x_70465 + W8_70464) - 2.0)), Value((3.6 + hh_70471))})}), G.TIMBER_2551, Value(0.18)}; invoke(t160451, NM(204), SITE(105764), t160452, uint32_t(3)); }); });
}
}
if (less(f11576(8.0, sd_70460, s2_70462), Value(0.5), 0)) {
{
(void)({ const Value t160453 = B12_70457; ({ const Value t160454[] = {Value(x_70465), Value(0.0), Value(W8_70464), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t160453, NM(212), SITE(105765), t160454, uint32_t(6)); }); });
{ double e_70480 = 0.0;
for (; (e_70480 < 3.0); (e_70480 = (e_70480 + 1.0))) {
{
double X_70481 = ((x_70465 + 0.5) + (e_70480 * 2.15));
(void)({ const Value t160456 = B12_70457; ({ const Value t160457[] = {listed({listed({Value(X_70481), Value(0.0)}), listed({Value(X_70481), Value(2.0)}), listed({Value(X_70481), Value(3.1), Value((X_70481 + 0.85)), Value(3.1)}), listed({Value((X_70481 + 1.7)), Value(3.1), Value((X_70481 + 1.7)), Value(2.0)}), listed({Value((X_70481 + 1.7)), Value(0.0)})}), ({ const Value t160458 = B12_70457; ({ const Value t160459[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t160458, NM(81), SITE(105766), t160459, uint32_t(3)); }); }), Value(0.6)}; invoke(t160456, NM(211), SITE(105767), t160457, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t160460 = B12_70457; ({ const Value t160461[] = {Value((x_70465 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t160462 = B12_70457; ({ const Value t160463[] = {G.WARM17_2519, Value(0.95), Value(0.45)}; invoke(t160462, NM(81), SITE(105768), t160463, uint32_t(3)); }); }), Value(0.7)}; invoke(t160460, NM(212), SITE(105769), t160461, uint32_t(6)); }); });
{ double e_70482 = 0.0;
for (; (e_70482 < 7.0); (e_70482 = (e_70482 + 1.0))) {
(void)({ const Value t160465 = B12_70457; ({ const Value t160466[] = {Value(((x_70465 + 0.7) + (e_70482 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f11576((60.0 + e_70482), sd_70460, s2_70462))))), ({ const Value t160467[] = {B12_70457, ({ Value t160468 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t160468, Jmod(e_70482, 4.0)); })}; call(G.dim_2545, undefined, t160467, uint32_t(2)); }), Value(0.0)}; invoke(t160465, NM(212), SITE(105770), t160466, uint32_t(6)); }); });
} }
(void)({ const Value t160469[] = {B12_70457, Value((x_70465 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2551}; call(G.door2_2547, undefined, t160469, uint32_t(5)); });
(void)({ const Value t160470 = B12_70457; ({ const Value t160471[] = {listed({listed({Value((x_70465 + 0.3)), Value(3.1)}), listed({Value((x_70465 + 0.1)), Value(2.6)}), listed({Value((x_70465 + 4.7)), Value(2.6)}), listed({Value((x_70465 + 4.5)), Value(3.1)})}), ({ Value t160472 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t160472, std::floor((3.0 * num(f11576(9.0, sd_70460, s2_70462))))); })}; invoke(t160470, NM(211), SITE(105771), t160471, uint32_t(2)); }); });
(void)({ const Value t160473 = B12_70457; ({ const Value t160474[] = {({ const Value t160475[] = {G.OLD2_2553, add(Value((num(n3_70461) * 2.0)), s2_70462)}; call(G.nameAt_2552, undefined, t160475, uint32_t(2)); }), Value((x_70465 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_70457, NM(97), SITE(105772))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t160473, NM(60), SITE(105773), t160474, uint32_t(5)); }); });
}
}
(void)({ const Value t160476 = B12_70457; ({ const Value t160477[] = {listed({listed({Value((x_70465 + 6.7)), Value(3.0)}), listed({Value((x_70465 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t160476, NM(204), SITE(105774), t160477, uint32_t(3)); }); });
(void)({ const Value t160478 = B12_70457; ({ const Value t160479[] = {Value((x_70465 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t160480 = B12_70457; ({ const Value t160481[] = {G.WARM17_2519, Value(1.0), Value(0.7)}; invoke(t160480, NM(81), SITE(105775), t160481, uint32_t(3)); }); }), Value(0.5)}; invoke(t160478, NM(212), SITE(105776), t160479, uint32_t(6)); }); });
if (truthy(get(B12_70457, NM(97), SITE(105777)))) {
(void)({ const Value t160482 = B12_70457; ({ const Value t160483[] = {Value((x_70465 + 6.7)), Value(2.7), Value(2.0), G.WARM17_2519, Value(0.5)}; invoke(t160482, NM(288), SITE(105778), t160483, uint32_t(5)); }); });
}
}
}
return undefined;
}
// nextAir 87933
Value w11766(const Call& c) { (void)c;     Value K_71152 = c[0]; Value q2_71153 = c[1]; 
return ({ const Value t162032 = q2_71153; Value t162031 = get(t162032, NM(474), SITE(106686)); if (t162031.none()) { t162031 = ({ const Value t162033 = Value(function(w11767, "", 0, {q2_71153, K_71152}, 2)); call(t162033, undefined, nullptr, uint32_t(0)); }); set(t162032, NM(474), t162031, SITE(106687)); } t162031; });
}
// function 88278
Value w11788(const Call& c) { (void)c;   const double k_71216 = num(c.fn->held_()[0]); const Value B12_71213 = c.fn->held_()[1];  Value q2_71217 = c[0]; 
return listed({Value((num(element(q2_71217, 0.0)) * k_71216)), Value((num(element(q2_71217, 1.0)) * k_71216)), Value(({ Value t162128 = element(q2_71217, 2.0); (num(t162128) * (k_71216 + (0.06 * num(get(B12_71213, NM(97), SITE(106733)))))); }))});
}
// function 88938
Value w11828(const Call& c) { (void)c;     Value v_71539 = c[0]; 
return Value((num(v_71539) * 0.86));
}
// function 89098
Value w11848(const Call& c) { Globals& G = *now_; (void)c;   const Value l_71658 = c.fn->held_()[0];  Value x_71659 = c[0]; 
double o_71660 = 0.0; bool busy3_71661 = false;
for (Walk t163520(l_71658); t163520.next();) { Value a2_71662 = t163520.now();
{
if (truthy(({ const Value t163523 = ({ const Value t163522 = ({ const Value t163521 = get(a2_71662, NM(916), SITE(107537)); truthy(t163521) ? t163521 : get(a2_71662, NM(926), SITE(107538)); }); truthy(t163522) ? t163522 : get(a2_71662, NM(908), SITE(107539)); }); truthy(t163523) ? t163523 : Value(less(get(a2_71662, NM(88), SITE(107540)), Value(22.0), 0)); }))) {
continue;
}
double d_71663 = std::fabs((num(get(a2_71662, NM(0), SITE(107541))) - num(x_71659)));
if (truthy(({ const Value t163524 = get(a2_71662, NM(931), SITE(107542)); !truthy(t163524) ? t163524 : Value((d_71663 < 1.2)); }))) {
(void)(busy3_71661 = true);
} else {
if (!truthy(get(a2_71662, NM(931), SITE(107543)))) {
(void)(o_71660 = ({ double t163526 = o_71660; Jmax(t163526, num(({ const Value t163525[] = {Value(((1.7 - d_71663) - (Jmax(0.0, (24.6 - num(get(a2_71662, NM(88), SITE(107544))))) * 0.8)))}; call(G.clamp_25, undefined, t163525, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t163527[] = {Value(o_71660), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t163527, uint32_t(3)); }), Value(busy3_71661)});
}
// function 89670
Value w11878(const Call& c) { (void)c;   const double x_71767 = num(c.fn->held_()[0]); const double w_71769 = num(c.fn->held_()[1]); const double y_71768 = num(c.fn->held_()[2]); const double h4_71770 = num(c.fn->held_()[3]); const double k_71771 = num(c.fn->held_()[4]);  Value u_71772 = c[0]; 
return listed({listed({Value((x_71767 + (num(u_71772) * w_71769))), Value(((y_71768 - h4_71770) - ((num(u_71772) * k_71771) * 0.5)))}), listed({Value((x_71767 + (num(u_71772) * w_71769))), Value(((y_71768 + h4_71770) - ((num(u_71772) * k_71771) * 0.5)))})});
}
// bigflag 89969
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K_71984 = c[0]; Value q2_71985 = c[1]; Value T4_71986 = c[2]; 
Value P14_71987 = ({ const Value t164321[] = {K_71984, T4_71986}; call(G.small7_2737, undefined, t164321, uint32_t(2)); }); Value c2_71988 = ({ Value t164322 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t164322, Jmod(num(get(q2_71985, NM(92), SITE(108032))), 3.0)); });
(void)({ const Value t164323 = P14_71987; ({ const Value t164324[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t164323, NM(213), SITE(108033), t164324, uint32_t(3)); }); });
(void)({ const Value t164325 = P14_71987; ({ const Value t164326[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t164328 = ({ const Value t164327 = get(T4_71986, NM(143), SITE(108034)); truthy(t164327) ? t164327 : Value(function(w11905, "", 1, {K_71984}, 2)); }); ({ const Value t164329[] = {c2_71988}; call(t164328, undefined, t164329, uint32_t(1)); }); })}; invoke(t164325, NM(461), SITE(108035), t164326, uint32_t(2)); }); });
(void)({ const Value t164330 = P14_71987; ({ const Value t164331[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t164332 = K_71984; ({ const Value t164333[] = {G.WHITE22_2726, Value(0.9)}; invoke(t164332, NM(198), SITE(108036), t164333, uint32_t(2)); }); }), Value(false)}; invoke(t164330, NM(215), SITE(108037), t164331, uint32_t(5)); }); });
return undefined;
}
// bouldertrack 90050
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_72040 = c[0]; Value q2_72041 = c[1]; Value T4_72042 = c[2]; 
const Value t164480 = K_72040; needObject(t164480); Value c2_72043 = get(t164480, NM(110), SITE(108154)); Value z_72044 = get(q2_72041, NM(88), SITE(108155));
(void)({ const Value t164481 = c2_72043; invoke(t164481, NM(141), SITE(108156), nullptr, uint32_t(0)); });
{ double e_72045 = 0.0;
for (; (e_72045 <= 15.0); (e_72045 = (e_72045 + 1.0))) {
{
double u_72046 = (e_72045 / 15.0); double X_72047 = (num(get(q2_72041, NM(64), SITE(108157))) - (26.0 * u_72046)); Value zz_72048 = add(z_72044, Value((50.0 * Jpow(u_72046, 1.3)))); Value x_72049 = ({ const Value t164483 = K_72040; ({ const Value t164484[] = {Value(X_72047), zz_72048}; invoke(t164483, NM(268), SITE(108158), t164484, uint32_t(2)); }); }); Value y_72050 = ({ const Value t164485 = K_72040; ({ const Value t164486[] = {({ const Value t164487 = get(K_72040, NM(63), SITE(108159)); ({ const Value t164488[] = {Value(X_72047), zz_72048}; invoke(t164487, NM(6), SITE(108160), t164488, uint32_t(2)); }); }), zz_72048}; invoke(t164485, NM(269), SITE(108161), t164486, uint32_t(2)); }); });
(void)({ const Value t164489 = c2_72043; const Value t164490 = element(t164489, (truthy(e_72045) ? TX(89) : TX(90))); ({ const Value t164491[] = {x_72049, add(y_72050, Value(double(i32(e_72045) & i32(1.0))))}; call(t164490, t164489, t164491, uint32_t(2)); }); });
}
} }
(void)({ const Value t164494 = ({ const Value t164492 = K_72040; ({ const Value t164493[] = {G.BLACK19_2727, Value((0.34 + (0.2 * num(get(get(K_72040, NM(154), SITE(108162)), NM(231), SITE(108163))))))}; invoke(t164492, NM(198), SITE(108164), t164493, uint32_t(2)); }); }); set(c2_72043, NM(140), t164494, SITE(108165)); t164494; });
(void)({ const double t164495 = Jmax(1.4, (0.5 * num(get(T4_72042, NM(200), SITE(108166))))); set(c2_72043, NM(144), Value(t164495), SITE(108167)); t164495; });
(void)({ Value t164497; t164497 = ({ const Value t164498 = c2_72043; const Value t164499 = get(t164498, NM(1105), SITE(108168)); if (t164499.none()) goto L164496; ({ const Value t164500[] = {listed({Value(3.0), Value(1.6)})}; call(t164499, t164498, t164500, uint32_t(1)); }); }); L164496: t164497; });
(void)({ const Value t164501 = c2_72043; invoke(t164501, NM(145), SITE(108169), nullptr, uint32_t(0)); });
(void)({ Value t164503; t164503 = ({ const Value t164504 = c2_72043; const Value t164505 = get(t164504, NM(1105), SITE(108170)); if (t164505.none()) goto L164502; ({ const Value t164506[] = {Value(array())}; call(t164505, t164504, t164506, uint32_t(1)); }); }); L164502: t164503; });
(void)({ const Value t164507 = T4_72042; ({ const Value t164508[] = {get(T4_72042, NM(0), SITE(108171)), get(T4_72042, NM(33), SITE(108172)), Value(2.6)}; invoke(t164507, NM(289), SITE(108173), t164508, uint32_t(3)); }); });
(void)({ Value t164514 = get(T4_72042, NM(0), SITE(108174)); double t164515 = ({ Value t164509 = get(T4_72042, NM(33), SITE(108175)); (num(t164509) - (1.7 * num(get(T4_72042, NM(200), SITE(108176))))); }); double t164516 = (2.2 * num(get(T4_72042, NM(200), SITE(108177)))); Value t164517 = get(q2_72041, NM(92), SITE(108178)); Value t164518 = ({ const Value t164510 = K_72040; ({ const Value t164511[] = {({ const Value t164512 = get(K_72040, NM(154), SITE(108179)); ({ const Value t164513[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t164512, NM(237), SITE(108180), t164513, uint32_t(1)); }); }), get(get(K_72040, NM(154), SITE(108181)), NM(63), SITE(108182)), Value(0.2)}; invoke(t164510, NM(199), SITE(108183), t164511, uint32_t(3)); }); }); f3265(K_72040, t164514, t164515, t164516, t164517, 0.0, t164518, get(T4_72042, NM(205), SITE(108184))); });
return undefined;
}
// shape7 90856
Value w12009(const Call& c) { (void)c;     Value k_72507 = c[0]; Value f3_72508 = c[1]; Value t165292 = c[2]; if (t165292.undef()) t165292 = Value(6.0); Value n3_72509 = t165292; 
return Value(function(w12010, "", 3, {n3_72509, f3_72508}, 2));
}
// function 96165
Value w12369(const Call& c) { (void)c;     Value i_74717 = c[0]; 
return get(i_74717, NM(64), SITE(111521));
}
// lake3 96180
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value X_74738 = c[0]; Value z_74739 = c[1]; Value base9_74740 = c[2]; Value k_74741 = c[3]; Value sd_74742 = c[4]; 
Value n3_74743 = ({ const Value t170924[] = {sd_74742, k_74741, X_74738, Value(((num(z_74739) * 0.42) + 230.0)), Value(((num(z_74739) * 0.15) + 70.0)), Value(((num(z_74739) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170924, uint32_t(6)); }); double S37_74744 = (84.0 + (16.0 * num(({ const Value t170925[] = {sd_74742, Value(620.0), Value((num(X_74738) / 700.0))}; call(G.noise_30, undefined, t170925, uint32_t(3)); }))));
if (less(z_74739, Value(S37_74744), 0)) {
return ({ Value t170928 = ({ const Value t170926[] = {Value((num(base9_74740) - 0.6)), Value(0.7), ({ const Value t170927[] = {z_74739, Value(66.0), Value((S37_74744 + 4.0))}; call(G.ease_28, undefined, t170927, uint32_t(3)); })}; call(G.mix_26, undefined, t170926, uint32_t(3)); }); add(t170928, Value((0.2 * num(n3_74743)))); });
}
if (less(z_74739, Value(1500.0), 0)) {
{
double cape2_74745 = (less(z_74739, Value(400.0), 1) ? (num(({ const Value t170929[] = {sd_74742, add(k_74741, Value(200.0)), Value((num(X_74738) / ((num(z_74739) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t170929, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_74745 > 0.0) ? (((1.0 - std::exp(((-cape2_74745) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_74743)))) : (-8.0)));
}
}
return Value(({ double t170932 = (14.0 + ({ double t170931 = (less(z_74739, Value(3000.0), 1) ? 150.0 : 90.0); (t170931 * num(({ const Value t170930[] = {sd_74742, add(k_74741, Value(100.0)), X_74738, Value(((num(z_74739) * 0.3) + 300.0))}; call(G.ribs2_2995, undefined, t170930, uint32_t(4)); }))); })); (t170932 + (less(z_74739, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// roofed 97876
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value w_75071 = c[0]; Value s2_75072 = c[1]; 
return ({ const Value t171544 = ({ const Value t171543[] = {w_75071, s2_75072}; call(G.near8_3066, undefined, t171543, uint32_t(2)); }); ({ const Value t171545[] = {Value(function(w12466, "", 1, {s2_75072}, 2))}; invoke(t171544, NM(332), SITE(111984), t171545, uint32_t(1)); }); });
}
// side 98883
Value w12535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75478 = c[0]; Value d0_75479 = c[1]; Value d1_75480 = c[2]; Value y02_75481 = c[3]; Value y12_75482 = c[4]; Value c2_75483 = c[5]; Value t172065 = c[6]; if (t172065.undef()) t172065 = y12_75482; Value y2_75484 = t172065; 
(void)({ const Value t172066 = self; ({ const Value t172067[] = {listed({listed({X_75478, y02_75481, d0_75479}), listed({X_75478, y02_75481, d1_75480}), listed({X_75478, y2_75484, d1_75480}), listed({X_75478, y12_75482, d0_75479})}), c2_75483}; invoke(t172066, NM(625), SITE(112359), t172067, uint32_t(2)); }); });
return undefined;
}
// bar 98903
Value w12539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75505 = c[0]; Value y02_75506 = c[1]; Value d0_75507 = c[2]; Value X12_75508 = c[3]; Value y12_75509 = c[4]; Value d1_75510 = c[5]; Value w_75511 = c[6]; Value c2_75512 = c[7]; Value k_75513 = c[8]; 
(void)({ const Value t172091 = self; ({ const Value t172092[] = {listed({listed({X02_75505, y02_75506, d0_75507}), listed({X12_75508, y12_75509, d1_75510}), listed({X12_75508, add(y12_75509, w_75511), d1_75510}), listed({X02_75505, add(y02_75506, w_75511), d0_75507})}), c2_75512, k_75513}; invoke(t172091, NM(625), SITE(112369), t172092, uint32_t(3)); }); });
return undefined;
}
// build 99463
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_75837 = c[0]; Value X_75838 = c[1]; Value near13_75839 = c[2]; Value s2_75840 = c[3]; 
Value n3_75841 = get(K_75837, NM(97), SITE(112844));
(void)({ const Value t172965 = K_75837; ({ const Value t172966[] = {add(X_75838, Value(12.0)), Value(1.0)}; invoke(t172965, NM(6), SITE(112845), t172966, uint32_t(2)); }); });
(void)({ const double t172967 = (0.3 + (0.7 * num(near13_75839))); set(K_75837, NM(1656), Value(t172967), SITE(112846)); t172967; });
(void)({ const Value t172968 = K_75837; ({ const Value t172969[] = {X_75838, add(X_75838, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t172968, NM(1657), SITE(112847), t172969, uint32_t(4)); }); });
(void)({ const double t172970 = 1.0; set(K_75837, NM(1656), Value(t172970), SITE(112848)); t172970; });
if (((less(s2_75840, Value(0.0), 0) && (equal(n3_75841, Value(0.0)) || equal(n3_75841, Value(1.0)))) || (less(s2_75840, Value(0.0), 1) && equal(n3_75841, Value(1.0))))) {
{
(void)({ const Value t172971 = K_75837; ({ const Value t172972[] = {add(X_75838, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t172971, NM(602), SITE(112849), t172972, uint32_t(5)); }); });
if (equal(n3_75841, Value(0.0))) {
(void)({ const Value t172973 = K_75837; ({ const Value t172974[] = {add(X_75838, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t172973, NM(2933), SITE(112850), t172974, uint32_t(3)); }); });
}
}
} else {
{
Value x_75842 = X_75838;
if (equal(n3_75841, Value((less(s2_75840, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t172975 = K_75837; ({ const Value t172976[] = {add(x_75842, Value(6.0)), Value(7.0)}; invoke(t172975, NM(6), SITE(112851), t172976, uint32_t(2)); }); });
for (Walk t172977(listed({Value(0.4), Value(5.0), Value(9.6)})); t172977.next();) { Value a2_75843 = t172977.now();
(void)({ const Value t172978 = K_75837; ({ const Value t172979[] = {add(x_75842, a2_75843), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3128, NM(195), SITE(112852))}; invoke(t172978, NM(440), SITE(112853), t172979, uint32_t(6)); }); });
}
(void)({ const Value t172980 = K_75837; ({ const Value t172981[] = {Value((num(x_75842) - 0.8)), add(x_75842, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t172980, NM(397), SITE(112854), t172981, uint32_t(7)); }); });
(void)({ const Value t172982 = K_75837; ({ const Value t172983[] = {Value((num(x_75842) - 0.8)), add(x_75842, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t172984[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim5_3127, undefined, t172984, uint32_t(2)); })}; invoke(t172982, NM(397), SITE(112855), t172983, uint32_t(7)); }); });
(void)({ const Value t172985 = K_75837; ({ const Value t172986[] = {add(x_75842, Value(0.6)), add(x_75842, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t172985, NM(212), SITE(112856), t172986, uint32_t(7)); }); });
(void)({ const Value t172987 = K_75837; ({ const Value t172988[] = {add(x_75842, Value(0.6)), add(x_75842, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t172987, NM(317), SITE(112857), t172988, uint32_t(6)); }); });
{ double i_75844 = 0.0;
for (; (i_75844 < 6.0); (i_75844 = (i_75844 + 1.0))) {
{
(void)({ const Value t172990 = K_75837; ({ const Value t172991[] = {({ Value t172992 = add(x_75842, Value(1.2)); add(t172992, Value((i_75844 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3128, NM(1667), SITE(112858))}; invoke(t172990, NM(440), SITE(112859), t172991, uint32_t(6)); }); });
(void)({ const Value t172993 = K_75837; ({ const Value t172994[] = {({ Value t172995 = add(x_75842, Value(1.2)); add(t172995, Value((i_75844 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t172993, NM(1638), SITE(112860), t172994, uint32_t(4)); }); });
}
} }
{ double i_75845 = 0.0;
for (; (i_75845 < 12.0); (i_75845 = (i_75845 + 1.0))) {
(void)({ const Value t172997 = K_75837; ({ const Value t172998[] = {({ Value t172999 = add(x_75842, Value(1.0)); add(t172999, Value((i_75845 * 0.7))); }), ({ Value t173000 = add(x_75842, Value(1.16)); add(t173000, Value((i_75845 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t173001 = K_75837; ({ const Value t173002[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t173001, NM(899), SITE(112861), t173002, uint32_t(1)); }); })}; invoke(t172997, NM(317), SITE(112862), t172998, uint32_t(6)); }); });
} }
(void)({ const Value t173003 = K_75837; ({ const Value t173004[] = {add(x_75842, Value(0.6)), add(x_75842, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3128, NM(596), SITE(112863))}; invoke(t173003, NM(317), SITE(112864), t173004, uint32_t(6)); }); });
(void)({ const Value t173005 = K_75837; ({ const Value t173006[] = {add(x_75842, Value(0.2)), add(x_75842, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3128, NM(225), SITE(112865)), Value(2.0)}; invoke(t173005, NM(317), SITE(112866), t173006, uint32_t(7)); }); });
(void)({ const Value t173007 = get(K_75837, NM(226), SITE(112867)); ({ const Value t173008[] = {made(SHAPE(1847), {add(x_75842, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t173007, NM(5), SITE(112868), t173008, uint32_t(1)); }); });
(void)(x_75842 = add(x_75842, Value(13.0)));
}
}
if (equal(n3_75841, Value((less(s2_75840, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t173009 = K_75837; ({ const Value t173010[] = {add(x_75842, Value(3.0)), Value(10.0)}; invoke(t173009, NM(6), SITE(112869), t173010, uint32_t(2)); }); });
for (Walk t173011(listed({Value(0.0), Value(2.6)})); t173011.next();) { Value a2_75846 = t173011.now();
for (Walk t173012(listed({Value(10.0), Value(12.4)})); t173012.next();) { Value d_75847 = t173012.now();
{
(void)({ const Value t173013 = K_75837; ({ const Value t173014[] = {Value((num(add(add(x_75842, Value(1.6)), a2_75846)) - 0.08)), Value(0.0), d_75847, ({ Value t173015 = add(x_75842, Value(1.8)); add(t173015, Value((num(a2_75846) * 0.8))); }), Value(2.6), d_75847, Value(0.1), get(G.C2_3128, NM(307), SITE(112870))}; invoke(t173013, NM(550), SITE(112871), t173014, uint32_t(8)); }); });
(void)({ const Value t173016 = K_75837; ({ const Value t173017[] = {add(add(x_75842, Value(1.7)), a2_75846), d_75847, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3128, NM(307), SITE(112872))}; invoke(t173016, NM(440), SITE(112873), t173017, uint32_t(6)); }); });
}
}
}
(void)({ const Value t173018 = K_75837; ({ const Value t173019[] = {add(x_75842, Value(1.2)), add(x_75842, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3128, NM(307), SITE(112874))}; invoke(t173018, NM(212), SITE(112875), t173019, uint32_t(7)); }); });
(void)({ const Value t173020 = K_75837; ({ const Value t173021[] = {add(x_75842, Value(1.7)), add(x_75842, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t173020, NM(212), SITE(112876), t173021, uint32_t(7)); }); });
(void)({ const Value t173022 = K_75837; ({ const Value t173023[] = {add(x_75842, Value(2.1)), add(x_75842, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3128, NM(236), SITE(112877))}; invoke(t173022, NM(317), SITE(112878), t173023, uint32_t(6)); }); });
(void)({ const Value t173024 = K_75837; ({ const Value t173025[] = {add(x_75842, Value(1.2)), add(x_75842, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t173024, NM(397), SITE(112879), t173025, uint32_t(7)); }); });
(void)({ const Value t173026 = K_75837; ({ const Value t173027[] = {add(x_75842, Value(4.9)), Value(2.6), Value(9.6), add(x_75842, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3128, NM(307), SITE(112880))}; invoke(t173026, NM(550), SITE(112881), t173027, uint32_t(8)); }); });
(void)(x_75842 = add(x_75842, Value(9.0)));
}
}
while (({ Value t173028 = x_75842; less(t173028, add(X_75838, Value(24.0)), 0); })) {
{
Value q2_75848 = ({ const Value t173029 = K_75837; invoke(t173029, NM(108), SITE(112882), nullptr, uint32_t(0)); });
if (({ Value t173031 = ({ const Value t173030 = K_75837; invoke(t173030, NM(108), SITE(112883), nullptr, uint32_t(0)); }); less(t173031, Value((0.35 + (0.65 * num(near13_75839)))), 1); })) {
{
(void)(x_75842 = add(x_75842, Value(6.0)));
continue;
}
}
if (less(q2_75848, Value(0.3), 0)) {
{
(void)({ const Value t173032 = K_75837; ({ const Value t173033[] = {add(x_75842, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t173034 = K_75837; invoke(t173034, NM(108), SITE(112884), nullptr, uint32_t(0)); }))))), ({ const Value t173035 = K_75837; ({ const Value t173036[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t173035, NM(899), SITE(112885), t173036, uint32_t(1)); }); })}; invoke(t173032, NM(1661), SITE(112886), t173033, uint32_t(3)); }); });
(void)({ const Value t173037 = K_75837; ({ const Value t173038[] = {add(x_75842, Value(0.7)), Value(6.0)}; invoke(t173037, NM(2930), SITE(112887), t173038, uint32_t(2)); }); });
(void)({ const Value t173039 = K_75837; ({ const Value t173040[] = {add(x_75842, Value(2.0)), Value(6.0)}; invoke(t173039, NM(2930), SITE(112888), t173040, uint32_t(2)); }); });
(void)(x_75842 = add(x_75842, Value(3.6)));
}
} else {
if (less(q2_75848, Value(0.5), 0)) {
{
(void)({ const Value t173041 = K_75837; ({ const Value t173042[] = {x_75842, Value(8.0), ({ const Value t173043 = K_75837; ({ const Value t173044[] = {G.CARS2_3131}; invoke(t173043, NM(899), SITE(112889), t173044, uint32_t(1)); }); }), Value(3.0)}; invoke(t173041, NM(1666), SITE(112890), t173042, uint32_t(4)); }); });
(void)(x_75842 = add(x_75842, Value(6.0)));
}
} else {
if (less(q2_75848, Value(0.68), 0)) {
{
(void)({ const Value t173045 = K_75837; ({ const Value t173046[] = {x_75842, Value(5.4), ({ const Value t173047 = K_75837; ({ const Value t173048[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t173047, NM(899), SITE(112891), t173048, uint32_t(1)); }); })}; invoke(t173045, NM(1658), SITE(112892), t173046, uint32_t(3)); }); });
(void)(x_75842 = add(x_75842, Value(7.0)));
}
} else {
if (less(q2_75848, Value(0.84), 0)) {
{
(void)({ const Value t173049 = K_75837; ({ const Value t173050[] = {x_75842, Value(9.0), ({ const Value t173051 = K_75837; ({ const Value t173052[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t173051, NM(899), SITE(112893), t173052, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t173049, NM(1662), SITE(112894), t173050, uint32_t(5)); }); });
(void)({ const Value t173053 = K_75837; ({ const Value t173054[] = {x_75842, Value(9.0)}; invoke(t173053, NM(6), SITE(112895), t173054, uint32_t(2)); }); });
(void)({ const Value t173055 = K_75837; ({ const Value t173056[] = {add(x_75842, Value(0.4)), add(x_75842, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t173055, NM(212), SITE(112896), t173056, uint32_t(7)); }); });
(void)(x_75842 = add(x_75842, Value(6.0)));
}
} else {
{
(void)({ const Value t173057 = K_75837; ({ const Value t173058[] = {x_75842, Value(6.0), Value(3.4), ({ const Value t173059 = K_75837; ({ const Value t173060[] = {G.TENTS_3129}; invoke(t173059, NM(899), SITE(112897), t173060, uint32_t(1)); }); })}; invoke(t173057, NM(1663), SITE(112898), t173058, uint32_t(4)); }); });
(void)({ const Value t173061 = K_75837; ({ const Value t173062[] = {add(x_75842, Value(0.8)), Value(7.0)}; invoke(t173061, NM(2930), SITE(112899), t173062, uint32_t(2)); }); });
(void)({ const Value t173063 = K_75837; ({ const Value t173064[] = {add(x_75842, Value(1.9)), Value(7.0)}; invoke(t173063, NM(2930), SITE(112900), t173064, uint32_t(2)); }); });
(void)(x_75842 = add(x_75842, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_75849 = 0.0;
for (; (i_75849 < 2.0); (i_75849 = (i_75849 + 1.0))) {
if (less(({ const Value t173066 = K_75837; invoke(t173066, NM(108), SITE(112901), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t173067 = K_75837; ({ const Value t173068[] = {({ Value t173070 = add(X_75838, Value(4.0)); add(t173070, Value((22.0 * num(({ const Value t173069 = K_75837; invoke(t173069, NM(108), SITE(112902), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t173071 = K_75837; invoke(t173071, NM(108), SITE(112903), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t173072 = K_75837; invoke(t173072, NM(108), SITE(112904), nullptr, uint32_t(0)); })))))}; invoke(t173067, NM(2934), SITE(112905), t173068, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_75841), 2.0) == 0.0)) {
(void)({ const Value t173073 = K_75837; ({ const Value t173074[] = {Value((num(X_75838) - 2.5)), Value(1.4), Value(9.0)}; invoke(t173073, NM(874), SITE(112906), t173074, uint32_t(3)); }); });
}
return undefined;
}
// build 99538
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K_75850 = c[0]; Value X_75851 = c[1]; Value near13_75852 = c[2]; Value s2_75853 = c[3]; 
Value n3_75854 = get(K_75850, NM(97), SITE(112907));
(void)({ const Value t173075 = K_75850; ({ const Value t173076[] = {add(X_75851, Value(12.0)), Value(1.0)}; invoke(t173075, NM(6), SITE(112908), t173076, uint32_t(2)); }); });
(void)({ const double t173077 = (0.15 + (0.85 * num(near13_75852))); set(K_75850, NM(1656), Value(t173077), SITE(112909)); t173077; });
(void)({ const Value t173078 = K_75850; ({ const Value t173079[] = {X_75851, add(X_75851, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t173078, NM(1657), SITE(112910), t173079, uint32_t(4)); }); });
if (less(near13_75852, Value(0.5), 1)) {
(void)({ const Value t173080 = K_75850; ({ const Value t173081[] = {X_75851, add(X_75851, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t173080, NM(1657), SITE(112911), t173081, uint32_t(5)); }); });
}
(void)({ const double t173082 = 1.0; set(K_75850, NM(1656), Value(t173082), SITE(112912)); t173082; });
Value x_75855 = add(X_75851, Value(1.0));
double m3_75856 = Jmod((Jmod(num(n3_75854), 5.0) + 5.0), 5.0);
if (less(near13_75852, Value(0.25), 1)) {
while (({ Value t173083 = x_75855; less(t173083, add(X_75851, Value(23.0)), 0); })) {
{
Value q2_75857 = ({ const Value t173084 = K_75850; invoke(t173084, NM(108), SITE(112913), nullptr, uint32_t(0)); });
if (less(q2_75857, Value(0.22), 0)) {
{
(void)({ const Value t173085 = K_75850; ({ const Value t173086[] = {x_75855, Value(4.4), ({ const Value t173087 = K_75850; ({ const Value t173088[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t173087, NM(899), SITE(112914), t173088, uint32_t(1)); }); })}; invoke(t173085, NM(1658), SITE(112915), t173086, uint32_t(3)); }); });
(void)(x_75855 = add(x_75855, Value(7.0)));
}
} else {
if (less(q2_75857, Value(0.5), 0)) {
{
(void)({ const Value t173089 = K_75850; ({ const Value t173090[] = {x_75855, add(Value(4.0), ({ const Value t173091 = K_75850; invoke(t173091, NM(108), SITE(112916), nullptr, uint32_t(0)); })), ({ const Value t173092 = K_75850; ({ const Value t173093[] = {G.CARS2_3131}; invoke(t173092, NM(899), SITE(112917), t173093, uint32_t(1)); }); }), Value(less(({ const Value t173094 = K_75850; invoke(t173094, NM(108), SITE(112918), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t173089, NM(910), SITE(112919), t173090, uint32_t(4)); }); });
(void)(x_75855 = add(x_75855, Value(5.2)));
}
} else {
if (less(q2_75857, Value(0.66), 0)) {
{
(void)({ const Value t173095 = K_75850; ({ const Value t173096[] = {x_75855, Value(4.0)}; invoke(t173095, NM(6), SITE(112920), t173096, uint32_t(2)); }); });
{ double i_75858 = 0.0;
for (; (i_75858 < 3.0); (i_75858 = (i_75858 + 1.0))) {
{
(void)({ const Value t173098 = K_75850; ({ const Value t173099[] = {({ Value t173100 = x_75855; add(t173100, Value((i_75858 * 1.05))); }), ({ Value t173101 = add(x_75855, Value(1.0)); add(t173101, Value((i_75858 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t173102 = K_75850; ({ const Value t173103[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t173102, NM(899), SITE(112921), t173103, uint32_t(1)); }); })}; invoke(t173098, NM(212), SITE(112922), t173099, uint32_t(7)); }); });
(void)({ const Value t173104 = K_75850; ({ const Value t173105[] = {({ Value t173106 = add(x_75855, Value(0.1)); add(t173106, Value((i_75858 * 1.05))); }), ({ Value t173107 = add(x_75855, Value(0.9)); add(t173107, Value((i_75858 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t173104, NM(317), SITE(112923), t173105, uint32_t(7)); }); });
}
} }
(void)({ const Value t173108 = get(K_75850, NM(226), SITE(112924)); ({ const Value t173109[] = {made(SHAPE(1847), {add(x_75855, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t173108, NM(5), SITE(112925), t173109, uint32_t(1)); }); });
(void)(x_75855 = add(x_75855, Value(4.0)));
}
} else {
{
(void)(x_75855 = add(x_75855, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_75853, Value(0.0), 1) && ((m3_75856 == 1.0) || (m3_75856 == 2.0)))) {
{
(void)({ const Value t173110 = K_75850; ({ const Value t173111[] = {add(X_75851, Value(12.0)), Value(9.0)}; invoke(t173110, NM(6), SITE(112926), t173111, uint32_t(2)); }); });
Value c2_75859 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t173112 = K_75850; ({ const Value t173113[] = {Value((num(X_75851) - 4.0)), add(X_75851, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_75859}; invoke(t173112, NM(212), SITE(112927), t173113, uint32_t(7)); }); });
(void)({ const Value t173114 = K_75850; ({ const Value t173115[] = {Value((num(X_75851) - 4.2)), add(X_75851, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t173116[] = {get(G.C2_3128, NM(1667), SITE(112928)), Value(0.8)}; call(G.dim5_3127, undefined, t173116, uint32_t(2)); })}; invoke(t173114, NM(397), SITE(112929), t173115, uint32_t(7)); }); });
{ double i_75860 = 0.0;
for (; (i_75860 < 3.0); (i_75860 = (i_75860 + 1.0))) {
{
(void)({ const Value t173118 = K_75850; ({ const Value t173119[] = {({ Value t173120 = add(X_75851, Value(1.0)); add(t173120, Value((i_75860 * 9.5))); }), ({ Value t173121 = add(X_75851, Value(6.0)); add(t173121, Value((i_75860 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_75860 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t173118, NM(317), SITE(112930), t173119, uint32_t(6)); }); });
(void)({ const Value t173122 = K_75850; ({ const Value t173123[] = {({ Value t173124 = add(X_75851, Value(7.3)); add(t173124, Value((i_75860 * 9.5))); }), ({ Value t173125 = add(X_75851, Value(9.0)); add(t173125, Value((i_75860 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3128, NM(236), SITE(112931))}; invoke(t173122, NM(317), SITE(112932), t173123, uint32_t(6)); }); });
}
} }
(void)({ Value t173126 = add(X_75851, Value(11.6)); f3702(K_75850, t173126, 5.0, 8.94, (m3_75856 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_75853, Value(0.0), 0) && (m3_75856 == 3.0))) {
{
(void)({ const Value t173127 = K_75850; ({ const Value t173128[] = {add(X_75851, Value(12.0)), Value(10.0)}; invoke(t173127, NM(6), SITE(112933), t173128, uint32_t(2)); }); });
(void)f3701(K_75850, add(X_75851, Value(1.0)), 12.0);
}
} else {
{ double i_75861 = 0.0;
for (; (i_75861 < 2.0); (i_75861 = (i_75861 + 1.0))) {
{
double a2_75862 = ({ double t173130 = (num(X_75851) - 3.0); (t173130 + (i_75861 * 16.5)); }); double h4_75863 = (2.0 + double(i32((num(({ const Value t173131 = K_75850; invoke(t173131, NM(108), SITE(112934), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t173132 = K_75850; ({ const Value t173133[] = {Value((a2_75862 + 6.0)), Value(9.0)}; invoke(t173132, NM(6), SITE(112935), t173133, uint32_t(2)); }); });
{ double j_75864 = 0.0;
for (; (j_75864 < h4_75863); (j_75864 = (j_75864 + 1.0))) {
if (less(({ const Value t173135 = K_75850; invoke(t173135, NM(108), SITE(112936), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t173136 = K_75850; ({ const Value t173137[] = {Value(a2_75862), Value(9.5), Value((j_75864 * 2.6)), ({ const Value t173138 = K_75850; ({ const Value t173139[] = {G.BOXES2_3130}; invoke(t173138, NM(899), SITE(112937), t173139, uint32_t(1)); }); }), Value(6.0)}; invoke(t173136, NM(1668), SITE(112938), t173137, uint32_t(5)); }); });
(void)({ const Value t173140 = K_75850; ({ const Value t173141[] = {Value((a2_75862 + 6.15)), Value(9.5), Value((j_75864 * 2.6)), ({ const Value t173142 = K_75850; ({ const Value t173143[] = {G.BOXES2_3130}; invoke(t173142, NM(899), SITE(112939), t173143, uint32_t(1)); }); }), Value(6.0)}; invoke(t173140, NM(1668), SITE(112940), t173141, uint32_t(5)); }); });
}
} else {
(void)({ const Value t173144 = K_75850; ({ const Value t173145[] = {Value(a2_75862), Value(9.5), Value((j_75864 * 2.6)), ({ const Value t173146 = K_75850; ({ const Value t173147[] = {G.BOXES2_3130}; invoke(t173146, NM(899), SITE(112941), t173147, uint32_t(1)); }); })}; invoke(t173144, NM(1668), SITE(112942), t173145, uint32_t(4)); }); });
}
} }
if ((h4_75863 < 5.0)) {
{ double j_75865 = 0.0;
for (; (j_75865 < (h4_75863 + 1.0)); (j_75865 = (j_75865 + 1.0))) {
(void)({ const Value t173149 = K_75850; ({ const Value t173150[] = {Value((a2_75862 + 1.0)), Value((a2_75862 + 13.2)), Value((j_75865 * 2.6)), Value(((j_75865 * 2.6) + 2.59)), Value(12.4), ({ const Value t173151[] = {({ const Value t173152 = K_75850; ({ const Value t173153[] = {G.BOXES2_3130}; invoke(t173152, NM(899), SITE(112943), t173153, uint32_t(1)); }); }), Value(0.8)}; call(G.dim5_3127, undefined, t173151, uint32_t(2)); })}; invoke(t173149, NM(317), SITE(112944), t173150, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_75854), 2.0) == 0.0)) {
{
(void)({ const Value t173154 = K_75850; ({ const Value t173155[] = {Value((num(X_75851) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1851), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t173154, NM(874), SITE(112945), t173155, uint32_t(4)); }); });
}
}
return undefined;
}
// W8 100705
Value f12688(Value f3_76301, Value v_76302, Value S03_76282) { 
return listed({Value((num(({ double t173991 = Jmod(num(S03_76282), 4000.0); add(Value(t173991), get(f3_76301, NM(64), SITE(113599))); })) - num(S03_76282))), v_76302});
}
Value w12688(const Call& c) { (void)c; const Value S03_76282 = c.fn->held_()[0]; return Value(f12688(c[0], c[1], S03_76282)); }
// function 100782
Value w12715(const Call& c) { (void)c;   const Value fine_76387 = c.fn->held_()[0];  Value f3_76407 = c[0]; 
return f12705(f3_76407, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_76387);
}
// o 100887
Value w12747(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_76554 = c.fn->held_()[0]; const Value z_76555 = c.fn->held_()[1];  Value q2_76575 = c[0]; 
return ({ const Value t174427 = self; ({ const Value t174428[] = {side7_76554, q2_76575, z_76555}; invoke(t174427, NM(373), SITE(113764), t174428, uint32_t(3)); }); });
}
// function 101087
Value w12796(const Call& c) { (void)c;   const Value clip2_76847 = c.fn->held_()[0]; const Value side7_76851 = c.fn->held_()[1]; const Value z0_76858 = c.fn->held_()[2]; const Value k_76840 = c.fn->held_()[3];  Value f3_76859 = c[0]; 
Value z2_76860 = (truthy(clip2_76847) ? ({ const Value t174759[] = {side7_76851, get(f3_76859, NM(64), SITE(113928)), z0_76858}; call(clip2_76847, undefined, t174759, uint32_t(3)); }) : z0_76858); Value shut3_76861 = ({ const Value t174762 = clip2_76847; !truthy(t174762) ? t174762 : ({ const Value t174760 = get(get(k_76840, NM(1283), SITE(113929)), NM(2864), SITE(113930)); ({ const Value t174761[] = {Value(function(w12797, "", 1, {f3_76859}, 2))}; invoke(t174760, NM(8), SITE(113931), t174761, uint32_t(1)); }); }); });
return Value((less(side7_76851, Value(0.0), 0) ? ({ double t174763 = (30.0 - num(z2_76860)); Jmin(t174763, (truthy(shut3_76861) ? (-8.6) : (-num(get(f3_76859, NM(1646), SITE(113932)))))); }) : ({ double t174764 = (num(add(get(f3_76859, NM(1650), SITE(113933)), z2_76860)) - 35.6); Jmax(t174764, num((truthy(shut3_76861) ? add(get(f3_76859, NM(1650), SITE(113934)), Value(1.6)) : get(f3_76859, NM(1647), SITE(113935))))); })));
}
// o 101183
Value w12827(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_76991 = c.fn->held_()[0]; const Value z_76993 = c.fn->held_()[1];  Value f3_77004 = c[0]; 
return ({ const Value t174971 = self; ({ const Value t174972[] = {get(Q_76991, NM(91), SITE(114094)), f3_77004, z_76993}; invoke(t174971, NM(373), SITE(114095), t174972, uint32_t(3)); }); });
}
// r 101469
Value f12897(double n4_77297, Value sd_77287, Value side7_77291, Box* i_77292) { Globals& G = *now_; 
return ({ const Value t175386[] = {sd_77287, add(Value(7801.0), side7_77291), i_77292->v, Value(n4_77297)}; call(G.hash_29, undefined, t175386, uint32_t(4)); });
}
// curled 101904
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value r_77561 = c[0]; 
if ((((less(lengthOf(get(r_77561, NM(584), SITE(114776)), SITE(114777)), Value(8.0), 0) || ({ Value t175727 = get(r_77561, NM(167), SITE(114778)); less(t175727, Value((0.95 * num(get(r_77561, NM(30), SITE(114779))))), 1); })) || ({ Value t175728 = get(r_77561, NM(167), SITE(114780)); less(t175728, Value((0.22 * num(get(r_77561, NM(30), SITE(114781))))), 0); })) || ({ Value t175729 = get(r_77561, NM(38), SITE(114782)); less(t175729, Value((0.5 * num(get(r_77561, NM(429), SITE(114783))))), 1); }))) {
return Value(false);
}
Value p_77562 = ({ const Value t175730[] = {get(r_77561, NM(584), SITE(114784))}; call(G.ccw_3226, undefined, t175730, uint32_t(1)); }); Value b_77563 = ({ const Value t175731[] = {p_77562, ({ Value t175732 = get(r_77561, NM(611), SITE(114785)); add(t175732, Value((0.03 * num(get(r_77561, NM(167), SITE(114786)))))); })}; call(G.span5_3213, undefined, t175731, uint32_t(2)); });
if ((!truthy(b_77563) || ({ double t175734 = ({ Value t175733 = element(b_77563, 1.0); (num(t175733) - num(element(b_77563, 0.0))); }); (t175734 < (0.93 * num(get(r_77561, NM(30), SITE(114787))))); }))) {
return Value(false);
}
double n3_77564 = 0.0;
{ double i_77565 = 0.0;
for (; ({ double t175736 = i_77565; less(Value(t175736), lengthOf(p_77562, SITE(114788)), 0); }); (i_77565 = (i_77565 + 1.0))) {
{
Value a2_77566 = element(p_77562, i_77565); Value c2_77567 = element(p_77562, ({ double t175737 = (i_77565 + 1.0); Jmod(t175737, num(lengthOf(p_77562, SITE(114789)))); })); Value e_77568 = element(p_77562, ({ double t175738 = (i_77565 + 2.0); Jmod(t175738, num(lengthOf(p_77562, SITE(114790)))); })); Value u_77569 = listed({Value(({ Value t175739 = element(c2_77567, 0.0); (num(t175739) - num(element(a2_77566, 0.0))); })), Value(({ Value t175740 = element(c2_77567, 1.0); (num(t175740) - num(element(a2_77566, 1.0))); }))}); Value v_77570 = listed({Value(({ Value t175741 = element(e_77568, 0.0); (num(t175741) - num(element(c2_77567, 0.0))); })), Value(({ Value t175742 = element(e_77568, 1.0); (num(t175742) - num(element(c2_77567, 1.0))); }))});
if ((({ double t175752 = ({ double t175745 = ({ Value t175743 = element(u_77569, 0.0); (num(t175743) * num(element(v_77570, 1.0))); }); (t175745 - ({ Value t175744 = element(u_77569, 1.0); (num(t175744) * num(element(v_77570, 0.0))); })); }); (t175752 / ({ const double t175751 = ({ Value t175750 = ({ const Value t175746 = global(NM(39), SITE(114791)); ({ Arr* t175747 = array(1); spread(t175747, u_77569); const Value t175747r = invoke(t175746, NM(1688), SITE(114792), t175747->a, uint32_t(t175747->n)); keep(t175747); t175747r; }); }); (num(t175750) * num(({ const Value t175748 = global(NM(39), SITE(114793)); ({ Arr* t175749 = array(1); spread(t175749, v_77570); const Value t175749r = invoke(t175748, NM(1688), SITE(114794), t175749->a, uint32_t(t175749->n)); keep(t175749); t175749r; }); }))); }); truthy(t175751) ? t175751 : 1.0; })); }) < (-0.08))) {
(n3_77564 = (n3_77564 + 1.0));
}
}
} }
return Value((n3_77564 > 1.0));
}
// function 104825
Value w13154(const Call& c) { (void)c;   const Value X2_78316 = c.fn->held_()[0]; const Value r_78317 = c.fn->held_()[1];  Value q2_78319 = c[0]; 
return Value((less(X2_78316, Value((num(get(q2_78319, NM(64), SITE(116139))) - num(r_78317))), 1) && less(X2_78316, add(get(q2_78319, NM(65), SITE(116140)), r_78317), 0)));
}
// Q 105080
Value f13214(Value X_78590, double off3_78591, double h4_78592, Value C4_78544, Value at14_78536, Value o_78577, Value side7_78556, Box* gb_78572, Value g_78570, Box* ga_78571, Value to_78573) { 
Value p_78593 = ({ const Value t177960[] = {X_78590}; call(C4_78544, undefined, t177960, uint32_t(1)); }); Value u_78594 = f13211(X_78590, gb_78572, g_78570, ga_78571);
return ({ const Value t177961[] = {p_78593, ({ Value t177963 = ({ const Value t177962[] = {p_78593}; call(o_78577, undefined, t177962, uint32_t(1)); }); add(t177963, Value((num(side7_78556) * off3_78591))); }), Value(({ Value t177965 = ({ Value t177964 = get(p_78593, NM(186), SITE(116589)); add(t177964, Value(((h4_78592 + f13213(X_78590, g_78570, to_78573)) * num(u_78594)))); }); (num(t177965) - (less(u_78594, Value(0.999), 0) ? (0.3 * (1.0 - num(u_78594))) : 0.0)); }))}; call(at14_78536, undefined, t177961, uint32_t(3)); });
}
// function 105419
Value w13270(const Call& c) { (void)c;   const Value st4_78914 = c.fn->held_()[0];  Value K_78980 = c[0]; 
return ({ const Value t178733 = get(get(st4_78914, NM(30), SITE(117494)), NM(63), SITE(117495)); ({ const Value t178734[] = {K_78980}; invoke(t178733, NM(1367), SITE(117496), t178734, uint32_t(1)); }); });
}
// bx 107344
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79700 = c[0]; Value y02_79701 = c[1]; Value x12_79702 = c[2]; Value y12_79703 = c[3]; Value t180171 = c[4]; if (t180171.undef()) t180171 = Value(0.0); Value r_79704 = t180171; 
return ({ const Value t180172[] = {listed({x02_79700, y02_79701, r_79704}), listed({x12_79702, y02_79701, r_79704}), listed({x12_79702, y12_79703, r_79704}), listed({x02_79700, y12_79703, r_79704})}; call(G.pp_3412, undefined, t180172, uint32_t(4)); });
}
// pan2 107346
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value y02_79709 = c[0]; Value w0_79710 = c[1]; Value y12_79711 = c[2]; Value w1_79712 = c[3]; Value t180182 = c[4]; if (t180182.undef()) t180182 = Value(4.0); Value r_79713 = t180182; Value t180183 = c[5]; if (t180183.undef()) t180183 = Value(0.0); Value b0_79714 = t180183; Value t180184 = c[6]; if (t180184.undef()) t180184 = Value(0.0); Value b1_79715 = t180184; 
double l_79716 = ({ double t180185 = (num(w1_79712) - num(w0_79710)); Jhypot(t180185, (num(y12_79711) - num(y02_79709))); }); double k_79717 = (Jmin(num(r_79713), (l_79716 / 2.0)) / l_79716); Value X_79719 = f13401(w0_79710, w1_79712, k_79717); Value Y_79720 = f13401(y02_79709, y12_79711, k_79717); Value U2_79721 = f13401(w1_79712, w0_79710, k_79717); Value V3_79722 = f13401(y12_79711, y02_79709, k_79717); Value p_79723 = ({ const Value t180186[] = {Value((num(w0_79710) - num(r_79713)))}; call(G.N4_3410, undefined, t180186, uint32_t(1)); }); Value q2_79724 = ({ const Value t180187[] = {Value((num(w1_79712) - num(r_79713)))}; call(G.N4_3410, undefined, t180187, uint32_t(1)); });
return glue({TX(1625), Value((-num(p_79723))), TX(25), y02_79709, TX(2444), ({ const Value t180188[] = {add(y02_79709, Value((2.0 * num(b0_79714))))}; call(G.N4_3410, undefined, t180188, uint32_t(1)); }), TX(190), p_79723, TX(25), y02_79709, TX(8303), w0_79710, TX(25), y02_79709, TX(190), X_79719, TX(25), Y_79720, TX(2426), U2_79721, TX(25), V3_79722, TX(8303), w1_79712, TX(25), y12_79711, TX(190), q2_79724, TX(25), y12_79711, TX(2444), ({ const Value t180189[] = {add(y12_79711, Value((2.0 * num(b1_79715))))}; call(G.N4_3410, undefined, t180189, uint32_t(1)); }), TX(190), Value((-num(q2_79724))), TX(25), y12_79711, TX(8303), Value((-num(w1_79712))), TX(25), y12_79711, TX(190), Value((-num(U2_79721))), TX(25), V3_79722, TX(2426), Value((-num(X_79719))), TX(25), Y_79720, TX(8303), Value((-num(w0_79710))), TX(25), y02_79709, TX(190), Value((-num(p_79723))), TX(25), y02_79709, TX(2427)});
}
// nose 107863
Value w13439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79831 = c[0]; 
(void)({ const Value t180583 = P14_79831; ({ const Value t180584[] = {TX(8349), Value(2.6), TX(1414), Value(1.0)}; invoke(t180583, NM(1753), SITE(118998), t180584, uint32_t(4)); }); });
(void)f4310(P14_79831, TX(8350), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t180585 = P14_79831; ({ const Value t180586[] = {TX(1838), ({ const Value t180587[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3414, undefined, t180587, uint32_t(4)); })}; invoke(t180585, NM(225), SITE(118999), t180586, uint32_t(2)); }); });
(void)({ const Value t180588[] = {P14_79831, ({ const Value t180589[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3415, undefined, t180589, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3438, undefined, t180588, uint32_t(4)); });
(void)({ const Value t180590 = P14_79831; ({ const Value t180591[] = {({ const Value t180592[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3414, undefined, t180592, uint32_t(4)); }), TX(1414)}; invoke(t180590, NM(76), SITE(119000), t180591, uint32_t(2)); }); });
(void)f4322(P14_79831, 62.0, 32.0, 3.4);
return undefined;
}
// over 108088
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79872 = c[0]; 
(void)({ const Value t180798 = P14_79872; ({ const Value t180799[] = {({ const Value t180800[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3413, undefined, t180800, uint32_t(5)); }), TX(2466)}; invoke(t180798, NM(166), SITE(119065), t180799, uint32_t(2)); }); });
(void)({ Arr* t180801 = array(5); t180801->push(P14_79872); t180801->push(Value(50.0)); t180801->push(Value(152.0)); t180801->push(Value(163.0)); spread(t180801, get(G.LTS_3450, NM(3047), SITE(119066))); const Value t180801r = call(G.beam_3447, undefined, t180801->a, uint32_t(t180801->n)); keep(t180801); t180801r; });
return undefined;
}
// back 108494
Value w13487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79967 = c[0]; 
(void)({ const Value t181213 = P14_79967; ({ const Value t181214[] = {({ const Value t181215[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3413, undefined, t181215, uint32_t(5)); }), Value(0.7), TX(2448), Value(0.45)}; invoke(t181213, NM(168), SITE(119175), t181214, uint32_t(4)); }); });
(void)({ const Value t181216[] = {P14_79967, ({ const Value t181217[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3413, undefined, t181217, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one5_3456, undefined, t181216, uint32_t(5)); });
(void)({ const Value t181218 = P14_79967; ({ const Value t181219[] = {({ const Value t181220[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3413, undefined, t181220, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t181218, NM(166), SITE(119176), t181219, uint32_t(3)); }); });
(void)({ const Value t181221 = P14_79967; ({ const Value t181222[] = {TX(8389), Value(1.2), TX(1414), Value(0.8)}; invoke(t181221, NM(168), SITE(119177), t181222, uint32_t(4)); }); });
(void)({ const Value t181223[] = {P14_79967, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3457, undefined, t181223, uint32_t(6)); });
(void)({ const Value t181224 = P14_79967; ({ const Value t181225[] = {({ const Value t181226[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3413, undefined, t181226, uint32_t(5)); }), TX(1406), Value(0.28)}; invoke(t181224, NM(166), SITE(119178), t181225, uint32_t(3)); }); });
(void)({ const Value t181227[] = {P14_79967, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3476, undefined, t181227, uint32_t(6)); });
(void)({ const Value t181228[] = {P14_79967, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8390), Value(true), Value(2.0), TX(1413)}; call(G.lam_6156, undefined, t181228, uint32_t(6)); });
(void)({ const Value t181229[] = {P14_79967, Value(48.0), Value(70.0), TX(1413), Value(126.0), Value(118.0)}; call(G.bump2_6159, undefined, t181229, uint32_t(6)); });
(void)({ const Value t181230 = P14_79967; ({ const Value t181231[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t181230, NM(547), SITE(119179), t181231, uint32_t(4)); }); });
for (Walk t181232(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t181232.next();) { Value x_79968 = t181232.now();
(void)({ const Value t181233 = P14_79967; ({ const Value t181234[] = {({ const Value t181235[] = {Value((num(x_79968) - 3.0)), Value(355.0), add(x_79968, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3413, undefined, t181235, uint32_t(5)); }), TX(22)}; invoke(t181233, NM(166), SITE(119180), t181234, uint32_t(2)); }); });
}
(void)({ const Value t181236 = P14_79967; ({ const Value t181237[] = {({ const Value t181238[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3413, undefined, t181238, uint32_t(5)); }), TX(22)}; invoke(t181236, NM(76), SITE(119181), t181237, uint32_t(2)); }); });
(void)({ const Value t181239 = P14_79967; ({ const Value t181240[] = {TX(1411), ({ const Value t181241[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3413, undefined, t181241, uint32_t(5)); })}; invoke(t181239, NM(225), SITE(119182), t181240, uint32_t(2)); }); });
(void)({ const Value t181242 = P14_79967; ({ const Value t181243[] = {({ const Value t181244[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3413, undefined, t181244, uint32_t(5)); }), TX(1414)}; invoke(t181242, NM(166), SITE(119183), t181243, uint32_t(2)); }); });
(void)({ const Value t181245[] = {P14_79967, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3428, undefined, t181245, uint32_t(4)); });
return undefined;
}
// back 109720
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80163 = c[0]; 
(void)f4341(P14_80163, MISSING);
(void)({ const Value t182620 = P14_80163; ({ const Value t182621[] = {({ const Value t182622[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3413, undefined, t182622, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t182620, NM(166), SITE(119562), t182621, uint32_t(2)); }); });
(void)({ const Value t182623 = P14_80163; ({ const Value t182624[] = {({ const Value t182625[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3413, undefined, t182625, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t182623, NM(166), SITE(119563), t182624, uint32_t(2)); }); });
(void)({ const Value t182626 = P14_80163; ({ const Value t182627[] = {({ const Value t182628[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182628, uint32_t(5)); }), TX(2448)}; invoke(t182626, NM(76), SITE(119564), t182627, uint32_t(2)); }); });
(void)f4334(P14_80163, 132.0, undefined);
(void)({ const Value t182629[] = {P14_80163, Value(116.0), Value(126.0)}; call(G.tops_3492, undefined, t182629, uint32_t(3)); });
return undefined;
}
// function 112029
Value w13751(const Call& c) { (void)c;   const Value P14_80605 = c.fn->held_()[0];   
return f4348(P14_80605, 46.0, 58.0, 82.0);
}
// front 115033
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81468 = c[0]; 
(void)({ const Value t190974 = P14_81468; ({ const Value t190975[] = {({ const Value t190976[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3572, undefined, t190976, uint32_t(4)); }), TX(1414)}; invoke(t190974, NM(166), SITE(122373), t190975, uint32_t(2)); }); });
(void)({ const Value t190977 = P14_81468; ({ const Value t190978[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t190977, NM(518), SITE(122374), t190978, uint32_t(3)); }); });
(void)({ const Value t190979[] = {P14_81468, ({ const Value t190980[] = {G.E53f_3599}; call(G.half2_3567, undefined, t190980, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3574, undefined, t190979, uint32_t(6)); });
(void)({ const Value t190981[] = {P14_81468, ({ const Value t190982[] = {TX(9699)}; call(G.half2_3567, undefined, t190982, uint32_t(1)); }), ({ const Value t190983[] = {TX(9700)}; call(G.half2_3567, undefined, t190983, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3576, undefined, t190981, uint32_t(5)); });
(void)({ const Value t190984 = P14_81468; ({ const Value t190985[] = {({ const Value t190986[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3572, undefined, t190986, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t190984, NM(166), SITE(122375), t190985, uint32_t(3)); }); });
(void)({ const Value t190987 = P14_81468; ({ const Value t190988[] = {({ const Value t190989[] = {TX(9701)}; call(G.run4_3570, undefined, t190989, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t190987, NM(168), SITE(122376), t190988, uint32_t(4)); }); });
(void)({ const Value t190990 = P14_81468; ({ const Value t190991[] = {({ const Value t190992[] = {TX(9702)}; call(G.run4_3570, undefined, t190992, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t190990, NM(168), SITE(122377), t190991, uint32_t(4)); }); });
(void)({ const Value t190993 = P14_81468; ({ const Value t190994[] = {({ const Value t190995[] = {TX(9703)}; call(G.half2_3567, undefined, t190995, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.46)}), listed({Value(0.55), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t190993, NM(201), SITE(122378), t190994, uint32_t(4)); }); });
(void)({ const Value t190996 = P14_81468; ({ const Value t190997[] = {({ const Value t190998[] = {TX(9704)}; call(G.run4_3570, undefined, t190998, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t190996, NM(1753), SITE(122379), t190997, uint32_t(4)); }); });
(void)({ const Value t190999 = P14_81468; ({ const Value t191000[] = {({ const Value t191001[] = {TX(9705)}; call(G.half2_3567, undefined, t191001, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.26)})})}; invoke(t190999, NM(201), SITE(122380), t191000, uint32_t(4)); }); });
(void)({ const Value t191002 = P14_81468; ({ const Value t191003[] = {({ const Value t191004[] = {TX(9706)}; call(G.run4_3570, undefined, t191004, uint32_t(1)); }), Value(0.55), TX(1406), Value(0.75)}; invoke(t191002, NM(1753), SITE(122381), t191003, uint32_t(4)); }); });
(void)({ const Value t191005 = P14_81468; ({ const Value t191006[] = {({ const Value t191007[] = {TX(9707)}; call(G.run4_3570, undefined, t191007, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.6)}; invoke(t191005, NM(1753), SITE(122382), t191006, uint32_t(4)); }); });
for (Walk t191008(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t191008.next();) { const Value t191009 = listOf(t191008.now()); Value y_81473 = element(t191009, 0.0); Value w_81474 = element(t191009, 1.0);
{
(void)({ const Value t191010 = P14_81468; ({ const Value t191011[] = {glue({TX(1625), Value((-num(w_81474))), TX(25), y_81473, TX(8728), w_81474}), Value(0.6), TX(1414), Value(0.85)}; invoke(t191010, NM(168), SITE(122383), t191011, uint32_t(4)); }); });
(void)({ const Value t191012 = P14_81468; ({ const Value t191013[] = {glue({TX(1625), Value((-num(w_81474))), TX(25), Value((num(y_81473) - 0.45)), TX(8728), w_81474}), Value(0.25), TX(1345), Value(0.7)}; invoke(t191012, NM(168), SITE(122384), t191013, uint32_t(4)); }); });
}
}
for (Walk t191014(listed({Value(79.6), Value(80.8), Value(81.9)})); t191014.next();) { Value y_81475 = t191014.now();
(void)({ const Value t191015 = P14_81468; ({ const Value t191016[] = {glue({TX(9708), y_81475, TX(9709)}), Value(0.55), TX(1414), Value(0.8)}; invoke(t191015, NM(1753), SITE(122385), t191016, uint32_t(4)); }); });
}
Value F6_81469 = ({ const Value t191017[] = {TX(9710)}; call(G.half2_3567, undefined, t191017, uint32_t(1)); });
(void)({ const Value t191018 = P14_81468; ({ const Value t191019[] = {F6_81469, TX(1414)}; invoke(t191018, NM(166), SITE(122386), t191019, uint32_t(2)); }); });
(void)({ const Value t191020 = P14_81468; ({ const Value t191021[] = {F6_81469, Value(0.4), TX(2429), Value(0.8)}; invoke(t191020, NM(168), SITE(122387), t191021, uint32_t(4)); }); });
(void)({ const Value t191022 = P14_81468; ({ const Value t191023[] = {({ const Value t191024[] = {TX(9711)}; call(G.half2_3567, undefined, t191024, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t191022, NM(201), SITE(122388), t191023, uint32_t(4)); }); });
for (Walk t191025(listed({listed({Value(66.8), TX(173)}), listed({Value(52.4), TX(8301)})})); t191025.next();) { const Value t191026 = listOf(t191025.now()); Value x_81476 = element(t191026, 0.0); Value k_81477 = element(t191026, 1.0);
{
(void)({ const Value t191027 = P14_81468; ({ const Value t191028[] = {({ const Value t191029[] = {x_81476, Value(64.6), Value(7.0)}; call(G.ov2_3571, undefined, t191029, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t191027, NM(76), SITE(122389), t191028, uint32_t(2)); }); });
(void)({ const Value t191030 = P14_81468; ({ const Value t191031[] = {({ const Value t191032[] = {x_81476, Value(64.6), Value(6.4)}; call(G.ov2_3571, undefined, t191032, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t191030, NM(76), SITE(122390), t191031, uint32_t(2)); }); });
if (equal(k_81477, TX(173))) { (void)({ const Value t191033 = P14_81468; ({ const Value t191034[] = {TX(173), ({ const Value t191035[] = {x_81476, Value(64.6), Value(5.9)}; call(G.ov2_3571, undefined, t191035, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t191033, NM(225), SITE(122391), t191034, uint32_t(3)); }); });
 } else { (void)({ const Value t191036 = P14_81468; ({ const Value t191037[] = {({ const Value t191038[] = {x_81476, Value(64.6), Value(5.9)}; call(G.ov2_3571, undefined, t191038, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t191036, NM(76), SITE(122392), t191037, uint32_t(2)); }); });
 }
(void)({ const Value t191039 = P14_81468; ({ const Value t191040[] = {({ const Value t191041[] = {x_81476, Value(64.6), Value(5.9)}; call(G.ov2_3571, undefined, t191041, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.5), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.38)})})}; invoke(t191039, NM(1754), SITE(122393), t191040, uint32_t(4)); }); });
if (equal(k_81477, TX(173))) {
{
(void)({ const Value t191042 = P14_81468; ({ const Value t191043[] = {({ const Value t191044[] = {x_81476, Value(64.6), Value(2.9)}; call(G.ov2_3571, undefined, t191044, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t191042, NM(76), SITE(122394), t191043, uint32_t(3)); }); });
(void)({ const Value t191045 = P14_81468; ({ const Value t191046[] = {({ const Value t191047[] = {x_81476, Value(64.6), Value(2.9)}; call(G.ov2_3571, undefined, t191047, uint32_t(3)); }), Value(0.4), TX(1557), Value(0.4)}; invoke(t191045, NM(1753), SITE(122395), t191046, uint32_t(4)); }); });
(void)({ const Value t191048 = P14_81468; ({ const Value t191049[] = {({ const Value t191050[] = {Value((num(x_81476) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3571, undefined, t191050, uint32_t(3)); }), TX(1557), Value(0.6)}; invoke(t191048, NM(76), SITE(122396), t191049, uint32_t(3)); }); });
}
} else {
for (Walk t191051(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t191051.next();) { Value q2_81478 = t191051.now();
(void)({ const Value t191052 = P14_81468; ({ const Value t191053[] = {glue({TX(1625), ({ const Value t191054[] = {add(x_81476, q2_81478)}; call(G.R_3563, undefined, t191054, uint32_t(1)); }), TX(25), ({ const Value t191055[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_81478) * num(q2_81478))))))}; call(G.R_3563, undefined, t191055, uint32_t(1)); }), TX(9068), ({ const Value t191056[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_81478) * num(q2_81478))))))}; call(G.R_3563, undefined, t191056, uint32_t(1)); })}), Value(0.22), TX(2434), Value(0.35)}; invoke(t191052, NM(1753), SITE(122397), t191053, uint32_t(4)); }); });
}
}
(void)({ const Value t191057 = P14_81468; ({ const Value t191058[] = {({ const Value t191059[] = {x_81476, Value(64.6), Value(6.2)}; call(G.ov2_3571, undefined, t191059, uint32_t(3)); }), Value(0.45), TX(2466), Value(0.8)}; invoke(t191057, NM(1753), SITE(122398), t191058, uint32_t(4)); }); });
}
}
Value G15_81470 = ({ const Value t191060[] = {TX(9712)}; call(G.half2_3567, undefined, t191060, uint32_t(1)); });
(void)({ const Value t191061 = P14_81468; ({ const Value t191062[] = {G15_81470, TX(1413)}; invoke(t191061, NM(166), SITE(122399), t191062, uint32_t(2)); }); });
(void)({ const Value t191063 = P14_81468; ({ const Value t191064[] = {G15_81470, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1557), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.6)})})}; invoke(t191063, NM(201), SITE(122400), t191064, uint32_t(4)); }); });
(void)({ const Value t191065 = P14_81468; ({ const Value t191066[] = {G15_81470, Value(0.4), TX(1414), Value(0.8)}; invoke(t191065, NM(168), SITE(122401), t191066, uint32_t(4)); }); });
Value I2_81471 = ({ const Value t191067[] = {TX(9713)}; call(G.shut_3569, undefined, t191067, uint32_t(1)); });
(void)({ const Value t191068 = P14_81468; ({ const Value t191069[] = {I2_81471, TX(1414)}; invoke(t191068, NM(76), SITE(122402), t191069, uint32_t(2)); }); });
{ double x_81479 = 4.4;
for (; (x_81479 < 41.0); (void)(x_81479 = (x_81479 + 1.9))) {
(void)({ const Value t191071 = P14_81468; ({ const Value t191072[] = {glue({TX(1625), ({ const Value t191073[] = {Value(x_81479)}; call(G.R_3563, undefined, t191073, uint32_t(1)); }), TX(9714), Value(((x_81479 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t191071, NM(1753), SITE(122403), t191072, uint32_t(4)); }); });
} }
(void)({ const Value t191074 = P14_81468; ({ const Value t191075[] = {I2_81471, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t191074, NM(1753), SITE(122404), t191075, uint32_t(4)); }); });
(void)({ const Value t191076 = P14_81468; ({ const Value t191077[] = {({ const Value t191078[] = {TX(9715)}; call(G.half2_3567, undefined, t191078, uint32_t(1)); }), TX(2466)}; invoke(t191076, NM(166), SITE(122405), t191077, uint32_t(2)); }); });
(void)({ const Value t191079 = P14_81468; ({ const Value t191080[] = {({ const Value t191081[] = {TX(9716)}; call(G.half2_3567, undefined, t191081, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t191079, NM(166), SITE(122406), t191080, uint32_t(2)); }); });
Value B12_81472 = ({ const Value t191082[] = {TX(9717)}; call(G.half2_3567, undefined, t191082, uint32_t(1)); });
(void)({ const Value t191083 = P14_81468; ({ const Value t191084[] = {B12_81472}; invoke(t191083, NM(166), SITE(122407), t191084, uint32_t(1)); }); });
(void)({ const Value t191085 = P14_81468; ({ const Value t191086[] = {B12_81472, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.56), TX(1406), Value(0.32)}), listed({Value(0.62), TX(1406), Value(0.12)}), listed({Value(0.85), TX(1345), Value(0.06)}), listed({Value(0.87), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.62)})})}; invoke(t191085, NM(201), SITE(122408), t191086, uint32_t(4)); }); });
(void)({ const Value t191087 = P14_81468; ({ const Value t191088[] = {({ const Value t191089[] = {TX(9718)}; call(G.arch2_3568, undefined, t191089, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.9)}; invoke(t191087, NM(168), SITE(122409), t191088, uint32_t(4)); }); });
(void)({ const Value t191090 = P14_81468; ({ const Value t191091[] = {({ const Value t191092[] = {TX(9719)}; call(G.run4_3570, undefined, t191092, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t191090, NM(1753), SITE(122410), t191091, uint32_t(4)); }); });
(void)({ const Value t191093 = P14_81468; ({ const Value t191094[] = {({ const Value t191095[] = {TX(9720)}; call(G.run4_3570, undefined, t191095, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191093, NM(1753), SITE(122411), t191094, uint32_t(4)); }); });
(void)({ const Value t191096 = P14_81468; ({ const Value t191097[] = {({ const Value t191098[] = {TX(9721)}; call(G.half2_3567, undefined, t191098, uint32_t(1)); }), TX(1414)}; invoke(t191096, NM(166), SITE(122412), t191097, uint32_t(2)); }); });
(void)({ const Value t191099 = P14_81468; ({ const Value t191100[] = {({ const Value t191101[] = {TX(9722)}; call(G.shut_3569, undefined, t191101, uint32_t(1)); }), TX(1414)}; invoke(t191099, NM(76), SITE(122413), t191100, uint32_t(2)); }); });
{ double x_81480 = 45.0;
for (; (x_81480 < 63.0); (void)(x_81480 = (x_81480 + 1.6))) {
(void)({ const Value t191103 = P14_81468; ({ const Value t191104[] = {glue({TX(1625), ({ const Value t191105[] = {Value(x_81480)}; call(G.R_3563, undefined, t191105, uint32_t(1)); }), TX(9723)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t191103, NM(1753), SITE(122414), t191104, uint32_t(4)); }); });
} }
for (Walk t191106(listed({Value(44.4), Value(46.0), Value(47.6)})); t191106.next();) { Value y_81481 = t191106.now();
(void)({ const Value t191107 = P14_81468; ({ const Value t191108[] = {glue({TX(9724), y_81481, TX(9725)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t191107, NM(1753), SITE(122415), t191108, uint32_t(4)); }); });
}
(void)({ const Value t191109 = P14_81468; ({ const Value t191110[] = {({ const Value t191111[] = {TX(9721)}; call(G.half2_3567, undefined, t191111, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.4)}; invoke(t191109, NM(168), SITE(122416), t191110, uint32_t(4)); }); });
(void)({ const Value t191112 = P14_81468; ({ const Value t191113[] = {TX(1838), ({ const Value t191114[] = {TX(9726)}; call(G.shut_3569, undefined, t191114, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t191112, NM(225), SITE(122417), t191113, uint32_t(3)); }); });
for (Walk t191115(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t191115.next();) { Value x_81482 = t191115.now();
(void)({ const Value t191116 = P14_81468; ({ const Value t191117[] = {glue({TX(1625), x_81482, TX(9727)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t191116, NM(1753), SITE(122418), t191117, uint32_t(4)); }); });
}
(void)({ const Value t191118 = P14_81468; ({ const Value t191119[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t191118, NM(547), SITE(122419), t191119, uint32_t(4)); }); });
(void)({ const Value t191120 = P14_81468; ({ const Value t191121[] = {({ const Value t191122[] = {TX(9728)}; call(G.half2_3567, undefined, t191122, uint32_t(1)); }), TX(1414)}; invoke(t191120, NM(166), SITE(122420), t191121, uint32_t(2)); }); });
for (Walk t191123(listed({Value(29.4), Value(32.6)})); t191123.next();) { Value y_81483 = t191123.now();
{
(void)({ const Value t191124 = P14_81468; ({ const Value t191125[] = {glue({TX(9729), y_81483, TX(9730)}), Value(1.1), TX(1406)}; invoke(t191124, NM(168), SITE(122421), t191125, uint32_t(3)); }); });
(void)({ const Value t191126 = P14_81468; ({ const Value t191127[] = {glue({TX(9729), add(y_81483, Value(0.3)), TX(9730)}), Value(0.4), TX(1345), Value(0.6)}; invoke(t191126, NM(168), SITE(122422), t191127, uint32_t(4)); }); });
}
}
for (Walk t191128(listed({Value(9.6), Value(28.8)})); t191128.next();) { Value x_81484 = t191128.now();
(void)({ const Value t191129 = P14_81468; ({ const Value t191130[] = {glue({TX(1625), x_81484, TX(9731)}), Value(1.1), TX(1406)}; invoke(t191129, NM(1753), SITE(122423), t191130, uint32_t(3)); }); });
}
(void)({ const Value t191131 = P14_81468; ({ const Value t191132[] = {({ const Value t191133[] = {TX(9732)}; call(G.shut_3569, undefined, t191133, uint32_t(1)); }), TX(1414)}; invoke(t191131, NM(76), SITE(122424), t191132, uint32_t(2)); }); });
(void)({ const Value t191134 = P14_81468; ({ const Value t191135[] = {({ const Value t191136[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t191136, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t191134, NM(76), SITE(122425), t191135, uint32_t(2)); }); });
(void)({ const Value t191137 = P14_81468; ({ const Value t191138[] = {({ const Value t191139[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t191139, uint32_t(5)); }), Value(0.35), TX(2466), Value(0.7)}; invoke(t191137, NM(1753), SITE(122426), t191138, uint32_t(4)); }); });
(void)({ const Value t191140 = P14_81468; ({ const Value t191141[] = {TX(9733), Value(0.25), TX(2434), Value(0.6)}; invoke(t191140, NM(1753), SITE(122427), t191141, uint32_t(4)); }); });
(void)({ const Value t191142 = P14_81468; ({ const Value t191143[] = {({ const Value t191144[] = {TX(9734)}; call(G.run4_3570, undefined, t191144, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t191142, NM(1753), SITE(122428), t191143, uint32_t(4)); }); });
(void)({ const Value t191145 = P14_81468; ({ const Value t191146[] = {({ const Value t191147[] = {TX(9735)}; call(G.run4_3570, undefined, t191147, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191145, NM(1753), SITE(122429), t191146, uint32_t(4)); }); });
(void)({ const Value t191148 = P14_81468; ({ const Value t191149[] = {({ const Value t191150[] = {TX(9736)}; call(G.shut_3569, undefined, t191150, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t191148, NM(1754), SITE(122430), t191149, uint32_t(4)); }); });
return undefined;
}
// draw 116901
Value w13971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81776 = c[0]; 
(void)({ const Value t194820 = P14_81776; ({ const Value t194821[] = {TX(10429), Value(1.6), TX(1414), Value(1.0)}; invoke(t194820, NM(1753), SITE(123643), t194821, uint32_t(4)); }); });
(void)({ const Value t194822 = P14_81776; ({ const Value t194823[] = {({ const Value t194824[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3571, undefined, t194824, uint32_t(4)); }), TX(1414)}; invoke(t194822, NM(76), SITE(123644), t194823, uint32_t(2)); }); });
(void)({ const Value t194825 = P14_81776; ({ const Value t194826[] = {({ const Value t194827[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3571, undefined, t194827, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t194825, NM(1754), SITE(123645), t194826, uint32_t(4)); }); });
(void)({ const Value t194828[] = {P14_81776, ({ const Value t194829[] = {TX(10430)}; call(G.run4_3570, undefined, t194829, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3593, undefined, t194828, uint32_t(5)); });
(void)({ const Value t194830[] = {P14_81776, ({ const Value t194831[] = {TX(10431)}; call(G.run4_3570, undefined, t194831, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3593, undefined, t194830, uint32_t(5)); });
(void)({ const Value t194832 = P14_81776; ({ const Value t194833[] = {({ const Value t194834[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3572, undefined, t194834, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194832, NM(76), SITE(123646), t194833, uint32_t(2)); }); });
(void)({ const Value t194835 = P14_81776; ({ const Value t194836[] = {({ const Value t194837[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3571, undefined, t194837, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t194835, NM(76), SITE(123647), t194836, uint32_t(3)); }); });
(void)({ const Value t194838 = P14_81776; ({ const Value t194839[] = {({ const Value t194840[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3572, undefined, t194840, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194838, NM(76), SITE(123648), t194839, uint32_t(2)); }); });
(void)({ const Value t194841[] = {P14_81776, TX(10432), Value(5.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194841, uint32_t(5)); });
return undefined;
}
// bonnet 117936
Value w14019(const Call& c) { (void)c;     Value P14_82040 = c[0]; 
(void)({ const Value t196485 = P14_82040; ({ const Value t196486[] = {TX(10798), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t196485, NM(201), SITE(124310), t196486, uint32_t(4)); }); });
(void)({ const Value t196487 = P14_82040; ({ const Value t196488[] = {TX(10799), Value(0.4), TX(2429), Value(0.6)}; invoke(t196487, NM(168), SITE(124311), t196488, uint32_t(4)); }); });
(void)({ const Value t196489 = P14_82040; ({ const Value t196490[] = {TX(10800), Value(0.9), TX(1414), Value(1.0)}; invoke(t196489, NM(168), SITE(124312), t196490, uint32_t(4)); }); });
(void)({ const Value t196491 = P14_82040; ({ const Value t196492[] = {TX(10801), Value(0.9), TX(1414), Value(1.0)}; invoke(t196491, NM(168), SITE(124313), t196492, uint32_t(4)); }); });
return undefined;
}
// dash 118995
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82352 = c[0]; 
(void)({ const Value t198351[] = {P14_82352, TX(11183), Value((-28.0)), Value((-15.8))}; call(G.lid3_3664, undefined, t198351, uint32_t(4)); });
(void)({ const Value t198352 = P14_82352; ({ const Value t198353[] = {TX(11184), Value(0.5), TX(1414), Value(0.8)}; invoke(t198352, NM(168), SITE(125049), t198353, uint32_t(4)); }); });
(void)({ const Value t198354 = P14_82352; ({ const Value t198355[] = {TX(11185), Value(0.5), TX(1414), Value(0.7)}; invoke(t198354, NM(168), SITE(125050), t198355, uint32_t(4)); }); });
Value c2_82353 = TX(11186);
(void)({ const Value t198356 = P14_82352; ({ const Value t198357[] = {c2_82353, TX(1414)}; invoke(t198356, NM(166), SITE(125051), t198357, uint32_t(2)); }); });
(void)({ const Value t198358 = P14_82352; ({ const Value t198359[] = {c2_82353, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t198358, NM(201), SITE(125052), t198359, uint32_t(4)); }); });
(void)({ const Value t198360 = P14_82352; ({ const Value t198361[] = {c2_82353, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t198360, NM(168), SITE(125053), t198361, uint32_t(4)); }); });
(void)({ const Value t198362 = P14_82352; ({ const Value t198363[] = {TX(11187), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198362, NM(166), SITE(125054), t198363, uint32_t(2)); }); });
(void)({ const Value t198364 = P14_82352; ({ const Value t198365[] = {TX(11188), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t198364, NM(166), SITE(125055), t198365, uint32_t(2)); }); });
(void)({ const Value t198366 = P14_82352; ({ const Value t198367[] = {TX(11189), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198366, NM(168), SITE(125056), t198367, uint32_t(4)); }); });
(void)({ const Value t198368 = P14_82352; ({ const Value t198369[] = {({ const Value t198370[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3652, undefined, t198370, uint32_t(5)); }), TX(1414)}; invoke(t198368, NM(166), SITE(125057), t198369, uint32_t(2)); }); });
(void)({ const Value t198371 = P14_82352; ({ const Value t198372[] = {({ const Value t198373[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3652, undefined, t198373, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t198371, NM(201), SITE(125058), t198372, uint32_t(4)); }); });
(void)({ const Value t198374 = P14_82352; ({ const Value t198375[] = {({ const Value t198376[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3653, undefined, t198376, uint32_t(3)); }), TX(2466)}; invoke(t198374, NM(166), SITE(125059), t198375, uint32_t(2)); }); });
(void)({ const Value t198377 = P14_82352; ({ const Value t198378[] = {({ const Value t198379[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3653, undefined, t198379, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198377, NM(166), SITE(125060), t198378, uint32_t(2)); }); });
for (Walk t198380(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t198380.next();) { Value x_82354 = t198380.now();
(void)({ const Value t198381 = P14_82352; ({ const Value t198382[] = {({ const Value t198383[] = {Value((num(x_82354) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3652, undefined, t198383, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t198381, NM(166), SITE(125061), t198382, uint32_t(2)); }); });
}
(void)({ const Value t198384[] = {P14_82352, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3661, undefined, t198384, uint32_t(6)); });
(void)({ const Value t198385[] = {P14_82352, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_3661, undefined, t198385, uint32_t(6)); });
(void)({ const Value t198386[] = {P14_82352, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3661, undefined, t198386, uint32_t(6)); });
(void)({ const Value t198387 = P14_82352; ({ const Value t198388[] = {({ const Value t198389[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3652, undefined, t198389, uint32_t(5)); }), TX(1414)}; invoke(t198387, NM(166), SITE(125062), t198388, uint32_t(2)); }); });
{ double i_82355 = 0.0;
for (; (i_82355 < 6.0); (i_82355 = (i_82355 + 1.0))) {
(void)({ const Value t198391 = P14_82352; ({ const Value t198392[] = {({ const Value t198393[] = {Value(((-56.0) + (i_82355 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3652, undefined, t198393, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198391, NM(166), SITE(125063), t198392, uint32_t(2)); }); });
} }
(void)({ const Value t198394 = P14_82352; ({ const Value t198395[] = {({ const Value t198396[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3652, undefined, t198396, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t198394, NM(166), SITE(125064), t198395, uint32_t(2)); }); });
(void)({ const Value t198397 = P14_82352; ({ const Value t198398[] = {({ const Value t198399[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3653, undefined, t198399, uint32_t(3)); }), TX(2466)}; invoke(t198397, NM(166), SITE(125065), t198398, uint32_t(2)); }); });
(void)({ const Value t198400 = P14_82352; ({ const Value t198401[] = {({ const Value t198402[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3652, undefined, t198402, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t198400, NM(166), SITE(125066), t198401, uint32_t(2)); }); });
(void)({ const Value t198403[] = {P14_82352, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_3661, undefined, t198403, uint32_t(6)); });
(void)({ const Value t198404 = P14_82352; ({ const Value t198405[] = {TX(11190), Value(0.5), TX(1414), Value(0.7)}; invoke(t198404, NM(168), SITE(125067), t198405, uint32_t(4)); }); });
(void)({ const Value t198406[] = {P14_82352, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3665, undefined, t198406, uint32_t(5)); });
return undefined;
}
// dash 123515
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83478 = c[0]; 
Value tube7_83479 = TX(12777);
(void)({ const Value t206561 = P14_83478; ({ const Value t206562[] = {tube7_83479, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t206561, NM(168), SITE(128102), t206562, uint32_t(4)); }); });
(void)({ const Value t206563 = P14_83478; ({ const Value t206564[] = {TX(12778), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t206563, NM(168), SITE(128103), t206564, uint32_t(4)); }); });
(void)({ const Value t206565 = P14_83478; ({ const Value t206566[] = {TX(12779), Value(1.2), TX(1414), Value(0.9)}; invoke(t206565, NM(168), SITE(128104), t206566, uint32_t(4)); }); });
(void)({ const Value t206567 = P14_83478; ({ const Value t206568[] = {TX(12780), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t206567, NM(166), SITE(128105), t206568, uint32_t(2)); }); });
(void)({ const Value t206569 = P14_83478; ({ const Value t206570[] = {TX(12781), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t206569, NM(166), SITE(128106), t206570, uint32_t(2)); }); });
Value A3_83480 = ({ const Value t206571[] = {TX(12782)}; call(G.shut_3569, undefined, t206571, uint32_t(1)); });
(void)({ const Value t206572 = P14_83478; ({ const Value t206573[] = {A3_83480, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t206572, NM(166), SITE(128107), t206573, uint32_t(2)); }); });
(void)({ const Value t206574 = P14_83478; ({ const Value t206575[] = {A3_83480, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206574, NM(201), SITE(128108), t206575, uint32_t(4)); }); });
(void)({ const Value t206576 = P14_83478; ({ const Value t206577[] = {({ const Value t206578[] = {TX(12783)}; call(G.run4_3570, undefined, t206578, uint32_t(1)); }), Value(0.4), TX(1557), Value(0.3)}; invoke(t206576, NM(168), SITE(128109), t206577, uint32_t(4)); }); });
{ double x_83485 = (-70.0);
for (; (x_83485 < 27.0); (void)(x_83485 = (x_83485 + 5.6))) {
{
(void)({ const Value t206580 = P14_83478; ({ const Value t206581[] = {({ const Value t206582[] = {Value(x_83485), Value((-38.0)), Value(0.5)}; call(G.ov2_3571, undefined, t206582, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206580, NM(166), SITE(128110), t206581, uint32_t(2)); }); });
(void)({ const Value t206583 = P14_83478; ({ const Value t206584[] = {({ const Value t206585[] = {Value((x_83485 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3571, undefined, t206585, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206583, NM(166), SITE(128111), t206584, uint32_t(2)); }); });
}
} }
for (Walk t206586(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t206586.next();) { const Value t206587 = listOf(t206586.now()); Value x_83486 = element(t206587, 0.0); Value y_83487 = element(t206587, 1.0);
(void)({ const Value t206588 = P14_83478; ({ const Value t206589[] = {({ const Value t206590[] = {x_83486, y_83487, Value(0.5)}; call(G.ov2_3571, undefined, t206590, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206588, NM(166), SITE(128112), t206589, uint32_t(2)); }); });
}
(void)({ const Value t206591 = P14_83478; ({ const Value t206592[] = {({ const Value t206593[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3571, undefined, t206593, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t206591, NM(166), SITE(128113), t206592, uint32_t(2)); }); });
(void)({ const Value t206594 = P14_83478; ({ const Value t206595[] = {({ const Value t206596[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3571, undefined, t206596, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206594, NM(201), SITE(128114), t206595, uint32_t(4)); }); });
{ double i_83488 = 0.0;
for (; (i_83488 < 6.0); (i_83488 = (i_83488 + 1.0))) {
{
double t_83489 = ((i_83488 * M_PI) / 3.0);
(void)({ const Value t206598 = P14_83478; ({ const Value t206599[] = {({ const Value t206600[] = {Value((30.6 + (std::cos(t_83489) * 2.7))), Value(((-42.8) + (std::sin(t_83489) * 2.7))), Value(0.6)}; call(G.ov2_3571, undefined, t206600, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t206598, NM(166), SITE(128115), t206599, uint32_t(2)); }); });
}
} }
(void)({ const Value t206601 = P14_83478; ({ const Value t206602[] = {({ const Value t206603[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3571, undefined, t206603, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t206601, NM(166), SITE(128116), t206602, uint32_t(2)); }); });
Value H6_83481 = ({ const Value t206604[] = {TX(12784)}; call(G.shut_3569, undefined, t206604, uint32_t(1)); });
(void)({ const Value t206605 = P14_83478; ({ const Value t206606[] = {H6_83481, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206605, NM(166), SITE(128117), t206606, uint32_t(2)); }); });
(void)({ const Value t206607 = P14_83478; ({ const Value t206608[] = {H6_83481, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t206607, NM(201), SITE(128118), t206608, uint32_t(4)); }); });
(void)({ const Value t206609 = P14_83478; ({ const Value t206610[] = {({ const Value t206611[] = {TX(12785)}; call(G.run4_3570, undefined, t206611, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t206609, NM(168), SITE(128119), t206610, uint32_t(4)); }); });
Value X_83482 = ({ const Value t206612[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3572, undefined, t206612, uint32_t(5)); });
(void)({ const Value t206613 = P14_83478; ({ const Value t206614[] = {X_83482, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t206613, NM(166), SITE(128120), t206614, uint32_t(2)); }); });
(void)({ const Value t206615 = P14_83478; ({ const Value t206616[] = {X_83482, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t206615, NM(168), SITE(128121), t206616, uint32_t(4)); }); });
(void)({ const Value t206617 = P14_83478; ({ const Value t206618[] = {({ const Value t206619[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3571, undefined, t206619, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206617, NM(166), SITE(128122), t206618, uint32_t(2)); }); });
(void)({ const Value t206620 = P14_83478; ({ const Value t206621[] = {({ const Value t206622[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3571, undefined, t206622, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t206620, NM(166), SITE(128123), t206621, uint32_t(2)); }); });
Value R3_83483 = ({ const Value t206623[] = {TX(12786)}; call(G.shut_3569, undefined, t206623, uint32_t(1)); });
(void)({ const Value t206624 = P14_83478; ({ const Value t206625[] = {R3_83483, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t206624, NM(166), SITE(128124), t206625, uint32_t(2)); }); });
(void)({ const Value t206626 = P14_83478; ({ const Value t206627[] = {R3_83483, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t206626, NM(201), SITE(128125), t206627, uint32_t(4)); }); });
(void)({ const Value t206628[] = {P14_83478, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206628, uint32_t(5)); });
(void)({ const Value t206629[] = {P14_83478, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206629, uint32_t(5)); });
(void)({ const Value t206630[] = {P14_83478, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3720, undefined, t206630, uint32_t(5)); });
(void)({ const Value t206631[] = {P14_83478, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206631, uint32_t(5)); });
(void)({ const Value t206632[] = {P14_83478, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3720, undefined, t206632, uint32_t(5)); });
for (Walk t206633(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t206633.next();) { Value x_83490 = t206633.now();
(void)({ const Value t206634[] = {P14_83478, x_83490, Value((-33.4))}; call(G.flick2_3721, undefined, t206634, uint32_t(3)); });
}
for (Walk t206635(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t206635.next();) { const Value t206636 = listOf(t206635.now()); Value x_83491 = element(t206636, 0.0); Value y_83492 = element(t206636, 1.0); Value w_83493 = element(t206636, 2.0);
{
(void)({ const Value t206637 = P14_83478; ({ const Value t206638[] = {({ const Value t206639[] = {Value((num(x_83491) - (num(w_83493) / 2.0))), Value((num(y_83492) - 0.55)), w_83493, Value(1.1), Value(0.2)}; call(G.box6_3572, undefined, t206639, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t206637, NM(166), SITE(128126), t206638, uint32_t(3)); }); });
(void)({ const Value t206640 = P14_83478; ({ const Value t206641[] = {glue({TX(1625), Value(((num(x_83491) - (num(w_83493) / 2.0)) + 0.7)), TX(25), y_83492, TX(8728), Value((num(add(x_83491, Value((num(w_83493) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t206640, NM(168), SITE(128127), t206641, uint32_t(4)); }); });
}
}
(void)({ const Value t206642[] = {P14_83478, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3719, undefined, t206642, uint32_t(2)); });
(void)({ const Value t206643 = P14_83478; ({ const Value t206644[] = {({ const Value t206645[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3571, undefined, t206645, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206643, NM(166), SITE(128128), t206644, uint32_t(2)); }); });
(void)({ const Value t206646 = P14_83478; ({ const Value t206647[] = {({ const Value t206648[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3571, undefined, t206648, uint32_t(3)); }), TX(1414)}; invoke(t206646, NM(166), SITE(128129), t206647, uint32_t(2)); }); });
(void)({ const Value t206649 = P14_83478; ({ const Value t206650[] = {({ const Value t206651[] = {TX(12787)}; call(G.shut_3569, undefined, t206651, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t206649, NM(166), SITE(128130), t206650, uint32_t(2)); }); });
(void)({ const Value t206652 = P14_83478; ({ const Value t206653[] = {TX(12788), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t206652, NM(168), SITE(128131), t206653, uint32_t(4)); }); });
(void)({ const Value t206654 = P14_83478; ({ const Value t206655[] = {TX(12789), Value(0.5), TX(1557), Value(0.35)}; invoke(t206654, NM(168), SITE(128132), t206655, uint32_t(4)); }); });
Value K_83484 = ({ const Value t206656[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3572, undefined, t206656, uint32_t(5)); });
(void)({ const Value t206657 = P14_83478; ({ const Value t206658[] = {K_83484, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t206657, NM(166), SITE(128133), t206658, uint32_t(2)); }); });
(void)({ const Value t206659 = P14_83478; ({ const Value t206660[] = {K_83484, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206659, NM(201), SITE(128134), t206660, uint32_t(4)); }); });
return undefined;
}
// dash 123746
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83536 = c[0]; 
Value W8_83537 = ({ const Value t206962[] = {TX(12840)}; call(G.half2_3567, undefined, t206962, uint32_t(1)); });
(void)({ const Value t206963 = P14_83536; ({ const Value t206964[] = {W8_83537, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t206963, NM(166), SITE(128245), t206964, uint32_t(3)); }); });
(void)({ const Value t206965 = P14_83536; ({ const Value t206966[] = {W8_83537, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206965, NM(201), SITE(128246), t206966, uint32_t(4)); }); });
(void)({ const Value t206967 = P14_83536; ({ const Value t206968[] = {({ const Value t206969[] = {TX(12841)}; call(G.run4_3570, undefined, t206969, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t206967, NM(168), SITE(128247), t206968, uint32_t(4)); }); });
(void)({ const Value t206970 = P14_83536; ({ const Value t206971[] = {({ const Value t206972[] = {TX(12842)}; call(G.run4_3570, undefined, t206972, uint32_t(1)); }), Value(1.6), TX(1557), Value(0.1)}; invoke(t206970, NM(168), SITE(128248), t206971, uint32_t(4)); }); });
Value R3_83538 = ({ const Value t206973[] = {TX(12843)}; call(G.half2_3567, undefined, t206973, uint32_t(1)); });
(void)({ const Value t206974 = P14_83536; ({ const Value t206975[] = {R3_83538, TX(1436)}; invoke(t206974, NM(166), SITE(128249), t206975, uint32_t(2)); }); });
(void)({ const Value t206976 = P14_83536; ({ const Value t206977[] = {R3_83538, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206976, NM(201), SITE(128250), t206977, uint32_t(4)); }); });
{ double x_83541 = 3.0;
for (; (x_83541 < 34.0); (void)(x_83541 = (x_83541 + 3.1))) {
for (Walk t206979(listed({Value(1.0), Value((-1.0))})); t206979.next();) { Value s2_83542 = t206979.now();
(void)({ const Value t206980 = P14_83536; ({ const Value t206981[] = {({ const Value t206982[] = {Value((num(s2_83542) * x_83541)), Value(((-18.5) - (Jpow((x_83541 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3571, undefined, t206982, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t206980, NM(166), SITE(128251), t206981, uint32_t(3)); }); });
}
} }
Value I2_83539 = ({ const Value t206983[] = {TX(12844)}; call(G.half2_3567, undefined, t206983, uint32_t(1)); });
(void)({ const Value t206984 = P14_83536; ({ const Value t206985[] = {I2_83539, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t206984, NM(166), SITE(128252), t206985, uint32_t(2)); }); });
(void)({ const Value t206986 = P14_83536; ({ const Value t206987[] = {I2_83539, Value(1.1), TX(1414), Value(0.85)}; invoke(t206986, NM(168), SITE(128253), t206987, uint32_t(4)); }); });
(void)({ const Value t206988 = P14_83536; ({ const Value t206989[] = {I2_83539, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t206988, NM(201), SITE(128254), t206989, uint32_t(4)); }); });
Value D9_83540 = ({ const Value t206990[] = {TX(12845)}; call(G.half2_3567, undefined, t206990, uint32_t(1)); });
(void)({ const Value t206991 = P14_83536; ({ const Value t206992[] = {D9_83540, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t206991, NM(166), SITE(128255), t206992, uint32_t(2)); }); });
(void)({ const Value t206993 = P14_83536; ({ const Value t206994[] = {D9_83540, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t206993, NM(201), SITE(128256), t206994, uint32_t(4)); }); });
(void)({ const Value t206995 = P14_83536; ({ const Value t206996[] = {D9_83540, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t206995, NM(168), SITE(128257), t206996, uint32_t(4)); }); });
(void)({ const Value t206997[] = {P14_83536, Value(10.6), Value((-34.0))}; call(G.flick2_3721, undefined, t206997, uint32_t(3)); });
(void)({ const Value t206998[] = {P14_83536, Value((-10.6)), Value((-34.0))}; call(G.flick2_3721, undefined, t206998, uint32_t(3)); });
(void)({ const Value t206999 = P14_83536; ({ const Value t207000[] = {({ const Value t207001[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3571, undefined, t207001, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t206999, NM(166), SITE(128258), t207000, uint32_t(2)); }); });
(void)({ const Value t207002[] = {P14_83536, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3720, undefined, t207002, uint32_t(5)); });
(void)({ const Value t207003 = P14_83536; ({ const Value t207004[] = {TX(12846), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t207003, NM(168), SITE(128259), t207004, uint32_t(4)); }); });
(void)({ const Value t207005 = P14_83536; ({ const Value t207006[] = {TX(12847), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t207005, NM(168), SITE(128260), t207006, uint32_t(4)); }); });
(void)({ const Value t207007 = P14_83536; ({ const Value t207008[] = {TX(12848), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t207007, NM(168), SITE(128261), t207008, uint32_t(4)); }); });
(void)({ const Value t207009 = P14_83536; ({ const Value t207010[] = {({ const Value t207011[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3571, undefined, t207011, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t207009, NM(166), SITE(128262), t207010, uint32_t(2)); }); });
(void)({ const Value t207012 = P14_83536; ({ const Value t207013[] = {({ const Value t207014[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3571, undefined, t207014, uint32_t(3)); }), TX(1557), Value(0.4)}; invoke(t207012, NM(166), SITE(128263), t207013, uint32_t(3)); }); });
return undefined;
}
// x 124257
Value f14311(double v_83927, Value s2_83925) { Globals& G = *now_; 
return ({ const Value t207996[] = {Value((num(s2_83925) * v_83927))}; call(G.N5_3728, undefined, t207996, uint32_t(1)); });
}
// dot2 124375
Value w14324(const Call& c) { (void)c;     Value a2_83973 = c[0]; Value b_83974 = c[1]; 
return Value(({ double t208056 = ({ double t208054 = ({ Value t208052 = element(a2_83973, 0.0); (num(t208052) * num(element(b_83974, 0.0))); }); (t208054 + ({ Value t208053 = element(a2_83973, 1.0); (num(t208053) * num(element(b_83974, 1.0))); })); }); (t208056 + ({ Value t208055 = element(a2_83973, 2.0); (num(t208055) * num(element(b_83974, 2.0))); })); }));
}
// wagon 125435
Value w14469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_84538 = c[0]; Value f3_84539 = c[1]; Value r_84540 = c[2]; Value e_84541 = c[3]; Value j_84542 = c[4]; Value m3_84543 = c[5]; 
Value L2_84544 = get(self, NM(154), SITE(129594)); Value d_84545 = listed({Value(({ Value t209355 = element(f3_84539, 0.0); (num(t209355) - num(element(r_84540, 0.0))); })), Value(({ Value t209356 = element(f3_84539, 1.0); (num(t209356) - num(element(r_84540, 1.0))); })), Value(({ Value t209357 = element(f3_84539, 2.0); (num(t209357) - num(element(r_84540, 2.0))); }))}); double len_84546 = ({ const double t209359 = ({ Value t209358 = element(d_84545, 0.0); Jhypot(num(t209358), num(element(d_84545, 2.0))); }); truthy(t209359) ? t209359 : 1.0; }); Value U2_84547 = ({ const Value t209360 = d_84545; ({ const Value t209361[] = {Value(function(w14470, "", 1, {Value(len_84546)}, 2))}; invoke(t209360, NM(41), SITE(129595), t209361, uint32_t(1)); }); }); Value V3_84548 = listed({Value((-num(element(U2_84547, 2.0)))), Value(0.0), element(U2_84547, 0.0)}); Value C4_84549 = ({ const Value t209362 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t209363[] = {Value(function(w14471, "", 1, {f3_84539, r_84540}, 2))}; invoke(t209362, NM(41), SITE(129596), t209363, uint32_t(1)); }); }); double h4_84550 = (len_84546 / 2.0); double near13_84552 = ((({ double t209366 = ({ Value t209364 = element(C4_84549, 0.0); (num(t209364) * num(element(V3_84548, 0.0))); }); (t209366 + ({ Value t209365 = element(C4_84549, 2.0); (num(t209365) * num(element(V3_84548, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_84553 = get(self, NM(2523), SITE(129597)); double back4_84554 = ((({ double t209369 = ({ Value t209367 = element(C4_84549, 0.0); (num(t209367) * num(element(U2_84547, 0.0))); }); (t209369 + ({ Value t209368 = element(C4_84549, 2.0); (num(t209368) * num(element(U2_84547, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_84555 = get(S37_84538, NM(30), SITE(129598)); bool tram2_84556 = equal(S37_84538, G.TRAM_3797); Value body3_84557 = (tram2_84556 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_84558 = (tram2_84556 ? (truthy(j_84542) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_84559 = add(Value(3.0), m3_84543); bool far6_84560 = (({ Value t209370 = element(C4_84549, 0.0); Jhypot(num(t209370), num(element(C4_84549, 2.0))); }) > 420.0);
double end_84562 = (equal(e_84541, Value(0.0)) ? 1.0 : (equal(e_84541, Value((num(get(S37_84538, NM(97), SITE(129599))) - 1.0))) ? (-1.0) : 0.0)); double y2_84563 = (num(get(S37_84538, NM(612), SITE(129600))) - 0.55);
(void)f14473((-h4_84550), h4_84550, get(S37_84538, NM(611), SITE(129601)), Value(y2_84563), body3_84557, undefined, MISSING, k_84559, L2_84544, near13_84552, W8_84555, C4_84549, U2_84547, V3_84548);
(void)({ const Value t209371 = L2_84544; ({ const Value t209372[] = {f14472((-h4_84550), Value(y2_84563), Value((near13_84552 * num(W8_84555))), C4_84549, U2_84547, V3_84548), f14472(h4_84550, Value(y2_84563), Value((near13_84552 * num(W8_84555))), C4_84549, U2_84547, V3_84548), ({ Value t209373 = get(S37_84538, NM(612), SITE(129602)); f14472(h4_84550, t209373, Value(((near13_84552 * num(W8_84555)) * 0.72)), C4_84549, U2_84547, V3_84548); }), ({ Value t209374 = get(S37_84538, NM(612), SITE(129603)); f14472((-h4_84550), t209374, Value(((near13_84552 * num(W8_84555)) * 0.72)), C4_84549, U2_84547, V3_84548); }), ({ const Value t209375[] = {body3_84557, Value(1.05)}; call(G.sh2_3795, undefined, t209375, uint32_t(2)); }), k_84559}; invoke(t209371, NM(1605), SITE(129604), t209372, uint32_t(6)); }); });
(void)({ const Value t209376 = L2_84544; ({ const Value t209377[] = {({ Value t209378 = get(S37_84538, NM(612), SITE(129605)); f14472((-h4_84550), t209378, Value(((-num(W8_84555)) * 0.72)), C4_84549, U2_84547, V3_84548); }), ({ Value t209379 = get(S37_84538, NM(612), SITE(129606)); f14472(h4_84550, t209379, Value(((-num(W8_84555)) * 0.72)), C4_84549, U2_84547, V3_84548); }), ({ Value t209380 = get(S37_84538, NM(612), SITE(129607)); f14472(h4_84550, t209380, Value((num(W8_84555) * 0.72)), C4_84549, U2_84547, V3_84548); }), ({ Value t209381 = get(S37_84538, NM(612), SITE(129608)); f14472((-h4_84550), t209381, Value((num(W8_84555) * 0.72)), C4_84549, U2_84547, V3_84548); }), ({ const Value t209382[] = {body3_84557, Value(0.92)}; call(G.sh2_3795, undefined, t209382, uint32_t(2)); }), k_84559}; invoke(t209376, NM(1605), SITE(129609), t209377, uint32_t(6)); }); });
(void)({ Value t209383 = add(get(S37_84538, NM(611), SITE(129610)), Value(0.1)); f14473((-h4_84550), h4_84550, t209383, add(get(S37_84538, NM(611), SITE(129611)), Value(0.62)), band5_84558, k_84559, 0.015, k_84559, L2_84544, near13_84552, W8_84555, C4_84549, U2_84547, V3_84548); });
Value y02_84564 = add(get(S37_84538, NM(611), SITE(129612)), Value(1.0)); double y12_84565 = (y2_84563 - 0.08);
if (far6_84560) {
(void)f14473(((-h4_84550) + 0.5), (h4_84550 - 0.5), y02_84564, Value(y12_84565), PANE3_84553, Value(2.0), 0.015, k_84559, L2_84544, near13_84552, W8_84555, C4_84549, U2_84547, V3_84548);
} else {
{ double u_84580 = ((-h4_84550) + 0.5);
for (; ((u_84580 + 1.5) < h4_84550); (void)(u_84580 = (u_84580 + 1.75))) {
(void)({ double t209385 = u_84580; f14473(t209385, Jmin((h4_84550 - 0.4), (u_84580 + 1.55)), y02_84564, Value(y12_84565), PANE3_84553, Value(2.0), 0.015, k_84559, L2_84544, near13_84552, W8_84555, C4_84549, U2_84547, V3_84548); });
} }
}
double g_84566 = (back4_84554 * h4_84550);
(void)({ Value t209387 = get(S37_84538, NM(611), SITE(129613)); f14474(t209387, Value(y2_84563), W8_84555, W8_84555, ({ const Value t209386[] = {body3_84557, Value(0.86)}; call(G.sh2_3795, undefined, t209386, uint32_t(2)); }), k_84559, MISSING, L2_84544, g_84566, back4_84554, C4_84549, U2_84547, V3_84548); });
(void)({ Value t209389 = get(S37_84538, NM(612), SITE(129614)); double t209390 = (num(W8_84555) * 0.72); f14474(Value(y2_84563), t209389, W8_84555, Value(t209390), ({ const Value t209388[] = {body3_84557, Value(0.86)}; call(G.sh2_3795, undefined, t209388, uint32_t(2)); }), k_84559, MISSING, L2_84544, g_84566, back4_84554, C4_84549, U2_84547, V3_84548); });
if ((end_84562 == back4_84554)) {
{
(void)({ Value t209392 = add(get(S37_84538, NM(611), SITE(129615)), Value(0.1)); Value t209393 = add(get(S37_84538, NM(611), SITE(129616)), Value(0.62)); f14474(t209392, t209393, W8_84555, W8_84555, ({ const Value t209391[] = {band5_84558, Value(0.86)}; call(G.sh2_3795, undefined, t209391, uint32_t(2)); }), k_84559, 0.015, L2_84544, g_84566, back4_84554, C4_84549, U2_84547, V3_84548); });
(void)({ Value t209394 = add(y02_84564, Value(0.1)); double t209395 = (num(W8_84555) * 0.82); double t209396 = (num(W8_84555) * 0.82); f14474(t209394, Value(y12_84565), Value(t209395), Value(t209396), listed({Value(70.0), Value(82.0), Value(92.0)}), k_84559, 0.015, L2_84544, g_84566, back4_84554, C4_84549, U2_84547, V3_84548); });
Value lit6_84588 = ((back4_84554 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t209397(listed({Value((-1.0)), Value(1.0)})); t209397.next();) { Value v_84589 = t209397.now();
{
(void)({ const Value t209398 = L2_84544; ({ const Value t209399[] = {({ Value t209400 = add(get(S37_84538, NM(611), SITE(129617)), Value(0.68)); f14472((g_84566 + (back4_84554 * 0.03)), t209400, Value(((num(v_84589) * num(W8_84555)) * 0.5)), C4_84549, U2_84547, V3_84548); }), ({ Value t209401 = add(get(S37_84538, NM(611), SITE(129618)), Value(0.68)); f14472((g_84566 + (back4_84554 * 0.03)), t209401, Value(((num(v_84589) * num(W8_84555)) * 0.82)), C4_84549, U2_84547, V3_84548); }), ({ Value t209402 = add(get(S37_84538, NM(611), SITE(129619)), Value(0.9)); f14472((g_84566 + (back4_84554 * 0.03)), t209402, Value(((num(v_84589) * num(W8_84555)) * 0.82)), C4_84549, U2_84547, V3_84548); }), ({ Value t209403 = add(get(S37_84538, NM(611), SITE(129620)), Value(0.9)); f14472((g_84566 + (back4_84554 * 0.03)), t209403, Value(((num(v_84589) * num(W8_84555)) * 0.5)), C4_84549, U2_84547, V3_84548); }), lit6_84588, Value(2.0)}; invoke(t209398, NM(1605), SITE(129621), t209399, uint32_t(6)); }); });
(void)({ const Value t209404 = get(self, NM(226), SITE(129622)); ({ const Value t209405[] = {listed({({ Value t209406 = add(get(S37_84538, NM(611), SITE(129623)), Value(0.79)); f14472((g_84566 + (back4_84554 * 0.06)), t209406, Value(((num(v_84589) * num(W8_84555)) * 0.66)), C4_84549, U2_84547, V3_84548); }), ({ const Value t209407 = lit6_84588; ({ const Value t209408[] = {Value(function(w14475, "", 1, {}, 2))}; invoke(t209407, NM(41), SITE(129624), t209408, uint32_t(1)); }); }), Value(((back4_84554 > 0.0) ? 0.8 : 0.45))})}; invoke(t209404, NM(5), SITE(129625), t209405, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 125529
Value w14482(const Call& c) { (void)c;   const Value s2_84607 = c.fn->held_()[0];  Value h4_84610 = c[0]; 
return Value((less(s2_84607, get(h4_84610, NM(75), SITE(129679)), 1) && less(s2_84607, Value((num(get(h4_84610, NM(76), SITE(129680))) - 100.0)), 0)));
}
// function 127134
Value w14613(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_85499 = c.fn->held_()[0]; const Value L2_85500 = c.fn->held_()[1];   
return ({ const Value t212279 = get(self, NM(959), SITE(132148)); ({ const Value t212280[] = {self, K_85499, L2_85500}; invoke(t212279, NM(960), SITE(132149), t212280, uint32_t(3)); }); });
}
// on 127964
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value p_86017 = c[0]; Value v_86018 = c[1]; Value t_86019 = c[2]; Value c2_86020 = c[3]; Value D9_86021 = c[4]; 

(void)f14707(v_86018, p_86017);
if (truthy(get(D9_86021, NM(74), SITE(132957)))) {
return undefined;
}
double q2_86024 = ({ Value t213190 = get(v_86018, NM(28), SITE(132958)); (num(t213190) / num(get(v_86018, NM(260), SITE(132959)))); }); double R3_86025 = 9.2;
(void)({ const Value t213191 = p_86017; ({ const Value t213192[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12980)}; invoke(t213191, NM(313), SITE(132960), t213192, uint32_t(5)); }); });
(void)({ const Value t213193[] = {p_86017, Value(0.0), Value(0.0), Value((R3_86025 - 0.9)), Value(R3_86025), f14709(({ Value t213194 = get(v_86018, NM(1079), SITE(132961)); (num(t213194) / num(get(v_86018, NM(260), SITE(132962)))); })), f14709(1.0), TX(5180)}; call(G.wedge_3890, undefined, t213193, uint32_t(8)); });
{ double i_86035 = 0.0;
for (; ({ double t213196 = i_86035; (t213196 <= (num(get(v_86018, NM(260), SITE(132963))) / 500.0)); }); (i_86035 = (i_86035 + 1.0))) {
{
Value g2_86036 = f14709(({ double t213197 = (i_86035 * 500.0); (t213197 / num(get(v_86018, NM(260), SITE(132964)))); })); double C5_86037 = std::cos(num(g2_86036)); double s3_86038 = std::sin(num(g2_86036)); bool b_86039 = (Jmod(i_86035, 2.0) == 0.0);
(void)({ const Value t213198 = p_86017; ({ const Value t213199[] = {(({ double t213200 = (i_86035 * 500.0); less(Value(t213200), get(v_86018, NM(1079), SITE(132965)), 3); }) ? TX(12961) : TX(5504)), Value((b_86039 ? 0.32 : 0.18)), Value((C5_86037 * R3_86025)), Value((s3_86038 * R3_86025)), Value((C5_86037 * (R3_86025 - (b_86039 ? 1.3 : 0.9)))), Value((s3_86038 * (R3_86025 - (b_86039 ? 1.3 : 0.9))))}; invoke(t213198, NM(204), SITE(132966), t213199, uint32_t(6)); }); });
if (b_86039) {
(void)({ const Value t213201 = p_86017; ({ const Value t213202[] = {Value((i_86035 / 2.0)), Value((C5_86037 * 6.8)), Value((s3_86038 * 6.8)), Value(1.35), (({ double t213203 = (i_86035 * 500.0); less(Value(t213203), get(v_86018, NM(1079), SITE(132967)), 3); }) ? TX(12961) : TX(5504)), G.LEAN2_3875}; invoke(t213201, NM(2415), SITE(132968), t213202, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t213204 = p_86017; ({ const Value t213205[] = {get(v_86018, NM(57), SITE(132969)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t213206 = get(v_86018, NM(28), SITE(132970)); less(t213206, get(v_86018, NM(1079), SITE(132971)), 1); }) ? TX(5501) : TX(259)), G.LEAN2_3875}; invoke(t213204, NM(2415), SITE(132972), t213205, uint32_t(6)); }); });
(void)({ const Value t213207 = p_86017; ({ const Value t213208[] = {get(v_86018, NM(879), SITE(132973)), Value(0.0), Value(3.2), Value(2.2), TX(259), G.LEAN2_3875}; invoke(t213207, NM(2415), SITE(132974), t213208, uint32_t(6)); }); });
(void)({ const Value t213209 = p_86017; ({ const Value t213210[] = {get(G.U_107, NM(97), SITE(132975)), Value(0.0), Value(5.7), Value(1.0), TX(1647)}; invoke(t213209, NM(3092), SITE(132976), t213210, uint32_t(5)); }); });
Value g_86026 = f14709(q2_86024); double C4_86027 = std::cos(num(g_86026)); double s2_86028 = std::sin(num(g_86026));
(void)({ const Value t213211 = p_86017; ({ const Value t213212[] = {TX(4955), Value(0.5), Value((C4_86027 * 4.6)), Value((s2_86028 * 4.6)), Value((C4_86027 * 8.9)), Value((s2_86028 * 8.9))}; invoke(t213211, NM(204), SITE(132977), t213212, uint32_t(6)); }); });
return undefined;
}
// high 128665
Value w14784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86459 = c[0]; Value o_86460 = c[1]; 
Value y_86461 = ({ const Value t214172 = (equal(Value(kindOf(t_86459)), TX(88)) ? ({ const Value t214171[] = {t_86459}; call(G.list2_3907, undefined, t214171, uint32_t(1)); }) : t_86459); ({ const Value t214173[] = {Value(function(w14785, "", 1, {o_86460, self}, 2))}; invoke(t214172, NM(41), SITE(133859), t214173, uint32_t(1)); }); });
return listed({({ const Value t214174 = global(NM(39), SITE(133860)); ({ Arr* t214175 = array(1); spread(t214175, y_86461); const Value t214175r = invoke(t214174, NM(259), SITE(133861), t214175->a, uint32_t(t214175->n)); keep(t214175); t214175r; }); }), ({ const Value t214176 = global(NM(39), SITE(133862)); ({ Arr* t214177 = array(1); spread(t214177, y_86461); const Value t214177r = invoke(t214176, NM(260), SITE(133863), t214177->a, uint32_t(t214177->n)); keep(t214177); t214177r; }); })});
}
// door 129024
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86687 = c[0]; 
(void)({ const Value t214746 = D9_86687; ({ const Value t214747[] = {TX(13052), TX(1436)}; invoke(t214746, NM(166), SITE(134172), t214747, uint32_t(2)); }); });
(void)({ const Value t214748 = D9_86687; ({ const Value t214749[] = {({ const Value t214750 = D9_86687; ({ const Value t214751[] = {Value(0.0), Value(7.0)}; invoke(t214750, NM(1150), SITE(134173), t214751, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t214748, NM(201), SITE(134174), t214749, uint32_t(2)); }); });
(void)({ const Value t214752 = D9_86687; ({ const Value t214753[] = {TX(13053), Value(0.55), TX(1414), Value(0.9)}; invoke(t214752, NM(168), SITE(134175), t214753, uint32_t(4)); }); });
(void)({ const Value t214754 = D9_86687; ({ const Value t214755[] = {TX(13054), Value(0.4), TX(1414), Value(0.7)}; invoke(t214754, NM(313), SITE(134176), t214755, uint32_t(4)); }); });
(void)({ const Value t214756 = D9_86687; ({ const Value t214757[] = {({ const Value t214758 = D9_86687; ({ const Value t214759[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t214758, NM(40), SITE(134177), t214759, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t214756, NM(166), SITE(134178), t214757, uint32_t(4)); }); });
(void)({ const Value t214760 = D9_86687; ({ const Value t214761[] = {TX(13055), Value(1.6), TX(1413), Value(1.0), Value(3.0)}; invoke(t214760, NM(168), SITE(134179), t214761, uint32_t(5)); }); });
(void)({ const Value t214762[] = {D9_86687, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1413)}; call(G.crank_3912, undefined, t214762, uint32_t(6)); });
(void)({ const Value t214763 = D9_86687; ({ const Value t214764[] = {TX(13056), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t214763, NM(166), SITE(134180), t214764, uint32_t(4)); }); });
(void)({ const Value t214765 = D9_86687; ({ const Value t214766[] = {TX(13057), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t214765, NM(168), SITE(134181), t214766, uint32_t(5)); }); });
return undefined;
}
// door 129468
Value w14856(const Call& c) { (void)c;     Value D9_86760 = c[0]; 
(void)({ const Value t215269 = D9_86760; ({ const Value t215270[] = {TX(13140), Value(0.5), TX(1414), Value(0.75)}; invoke(t215269, NM(168), SITE(134416), t215270, uint32_t(4)); }); });
(void)({ const Value t215271 = D9_86760; ({ const Value t215272[] = {({ const Value t215273 = D9_86760; ({ const Value t215274[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t215273, NM(212), SITE(134417), t215274, uint32_t(5)); }); }), TX(1414)}; invoke(t215271, NM(166), SITE(134418), t215272, uint32_t(2)); }); });
(void)({ const Value t215275 = D9_86760; ({ const Value t215276[] = {TX(13141), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t215275, NM(201), SITE(134419), t215276, uint32_t(3)); }); });
(void)({ const Value t215277 = D9_86760; ({ const Value t215278[] = {({ const Value t215279 = D9_86760; ({ const Value t215280[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t215279, NM(40), SITE(134420), t215280, uint32_t(3)); }); }), TX(1414)}; invoke(t215277, NM(166), SITE(134421), t215278, uint32_t(2)); }); });
(void)({ const Value t215281 = D9_86760; ({ const Value t215282[] = {({ const Value t215283 = D9_86760; ({ const Value t215284[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t215283, NM(40), SITE(134422), t215284, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7)}; invoke(t215281, NM(313), SITE(134423), t215282, uint32_t(4)); }); });
(void)({ const Value t215285 = D9_86760; ({ const Value t215286[] = {TX(13142), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t215285, NM(166), SITE(134424), t215286, uint32_t(4)); }); });
(void)({ const Value t215287 = D9_86760; ({ const Value t215288[] = {TX(13142), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.7), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.1)})}), Value(5.0)}; invoke(t215287, NM(201), SITE(134425), t215288, uint32_t(3)); }); });
(void)({ const Value t215289 = D9_86760; ({ const Value t215290[] = {TX(13143), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t215289, NM(166), SITE(134426), t215290, uint32_t(4)); }); });
(void)({ const Value t215291 = D9_86760; ({ const Value t215292[] = {TX(13144), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t215291, NM(168), SITE(134427), t215292, uint32_t(5)); }); });
(void)({ const Value t215293 = D9_86760; ({ const Value t215294[] = {({ const Value t215295 = D9_86760; ({ const Value t215296[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t215295, NM(40), SITE(134428), t215296, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215293, NM(166), SITE(134429), t215294, uint32_t(2)); }); });
return undefined;
}
// before 129731
Value w14877(const Call& c) { (void)c;     Value D9_86831 = c[0]; Value P14_86832 = c[1]; Value isFar_86833 = c[2]; 
Value p_86834 = (truthy(isFar_86833) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t215651 = P14_86832; ({ const Value t215652[] = {({ const Value t215653 = D9_86831; ({ const Value t215654[] = {p_86834, Value(false)}; invoke(t215653, NM(584), SITE(134599), t215654, uint32_t(2)); }); }), Value(1.7), TX(1406), Value(1.0)}; invoke(t215651, NM(168), SITE(134600), t215652, uint32_t(4)); }); });
(void)({ const Value t215655 = P14_86832; ({ const Value t215656[] = {({ const Value t215657 = D9_86831; ({ const Value t215658[] = {({ const Value t215659 = p_86834; ({ const Value t215660[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t215659, NM(41), SITE(134601), t215660, uint32_t(1)); }); }), Value(false)}; invoke(t215657, NM(584), SITE(134602), t215658, uint32_t(2)); }); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t215655, NM(168), SITE(134603), t215656, uint32_t(4)); }); });
if (!truthy(isFar_86833)) {
{
(void)({ const Value t215661 = P14_86832; ({ const Value t215662[] = {({ const Value t215663 = D9_86831; ({ const Value t215664[] = {TX(13178)}; invoke(t215663, NM(584), SITE(134604), t215664, uint32_t(1)); }); }), TX(1414)}; invoke(t215661, NM(166), SITE(134605), t215662, uint32_t(2)); }); });
}
}
return undefined;
}
// lamps 130380
Value w14919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pane 130898
Value w14964(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane8_6215;
}
// noise2 130971
Value w14969(const Call& c) { Globals& G = *now_; (void)c;     Value u_87174 = c[0]; Value s2_87175 = c[1]; 
double i_87176 = std::floor(num(u_87174)); double f3_87177 = (num(u_87174) - i_87176); Value a2_87178 = ({ const Value t216935[] = {add(Value((i_87176 * 7919.0)), s2_87175)}; call(G.grain_3970, undefined, t216935, uint32_t(1)); }); Value b_87179 = ({ const Value t216936[] = {add(Value(((i_87176 + 1.0) * 7919.0)), s2_87175)}; call(G.grain_3970, undefined, t216936, uint32_t(1)); });
return add(a2_87178, Value(((((num(b_87179) - num(a2_87178)) * f3_87177) * f3_87177) * (3.0 - (2.0 * f3_87177)))));
}
// helmOff 131427
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value o_87396 = c[0]; Value u_87397 = c[1]; Value d_87398 = c[2]; 
Value s2_87399 = ({ const Value t217349[] = {Value(((num(u_87397) / num(d_87398)) * 2.0))}; call(G.ease9_3985, undefined, t217349, uint32_t(1)); }); Value e_87400 = ({ const Value t217350[] = {Value((((num(u_87397) / num(d_87398)) * 2.0) - 1.0))}; call(G.ease9_3985, undefined, t217350, uint32_t(1)); });
(void)({ const Value t217351[] = {o_87396, Value(G.STAND2_4002), Value((4.0 * (1.0 - num(e_87400)))), Value(({ double t217352 = (12.0 * num(s2_87399)); (t217352 * (1.0 - num(e_87400))); })), TX(23), TX(23)}; call(G.pose2_4018, undefined, t217351, uint32_t(6)); });
{ double h4_87401 = 9.0;
for (; (h4_87401 < 13.0); (void)(h4_87401 = (h4_87401 + 2.0))) {
{
(void)({ double t217356 = h4_87401; ({ const Value t217355 = ({ const Value t217354[] = {element(o_87396, h4_87401), Value(0.24), e_87400}; call(G.mix13_3984, undefined, t217354, uint32_t(3)); }); put(o_87396, Value(t217356), t217355); t217355; }); });
(void)({ double t217360 = (h4_87401 + 1.0); ({ const Value t217359 = ({ const Value t217357[] = {({ Value t217358 = element(o_87396, (h4_87401 + 1.0)); add(t217358, Value((0.08 * num(s2_87399)))); }), Value((-0.3)), e_87400}; call(G.mix13_3984, undefined, t217357, uint32_t(3)); }); put(o_87396, Value(t217360), t217359); t217359; }); });
}
} }
return undefined;
}
// climbs 133399
Value w15141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88231 = c[0]; 
return Value((!!truthy(get(a2_88231, NM(584), SITE(138037))) && equal(get(get(a2_88231, NM(584), SITE(138038)), NM(898), SITE(138039)), TX(13289))));
}
// under 134567
Value w15225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_88862 = c[0]; Value t_88863 = c[1]; Value r_88864 = c[2]; Value b_88865 = c[3]; 
return ({ const Value t221681 = get(self, NM(2300), SITE(139462)); !truthy(t221681) ? t221681 : ({ const Value t221679 = ({ const Value t221678 = get(get(self, NM(3204), SITE(139463)), NM(779), SITE(139464)); truthy(t221678) ? t221678 : Value(array()); }); ({ const Value t221680[] = {Value(function(w15226, "", 1, {l_88862, r_88864, t_88863, b_88865}, 2))}; invoke(t221679, NM(8), SITE(139465), t221680, uint32_t(1)); }); }); });
}
// three 134719
Value w15248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t221973; t221973 = ({ const Value t221974 = get(self, NM(3332), SITE(139790)); if (t221974.none()) goto L221972; get(t221974, NM(2268), SITE(139791)); }); L221972: t221973; })));
}
// said 135051
Value w15266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89090 = c[0]; Value rival_89091 = c[1]; 
if (!truthy(rival_89091)) {
return Value(0.0);
}
(void)({ const Value t222532 = ({ const Value t222531[] = {Value(14.0)}; call(G.F_114, undefined, t222531, uint32_t(1)); }); set(x_89090, NM(48), t222532, SITE(140391)); t222532; });
return get(({ const Value t222533 = x_89090; ({ const Value t222534[] = {glue({TX(13359), get(rival_89091, NM(18), SITE(140392))})}; invoke(t222533, NM(50), SITE(140393), t222534, uint32_t(1)); }); }), NM(51), SITE(140394));
}
// function 135139
Value w15287(const Call& c) { (void)c;   const Value c2_89158 = c.fn->held_()[0];  Value h4_89159 = c[0]; 
return ({ const Value t222684 = h4_89159; const Value t222685 = element(t222684, Value(1.0)); ({ const Value t222686[] = {c2_89158}; call(t222685, t222684, t222686, uint32_t(1)); }); });
}
// pick 136483
Value w15434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89539 = c[0]; Value want_89540 = c[1]; Value many4_89541 = c[2]; Value t224265 = c[3]; if (t224265.undef()) t224265 = add(({ const Value t224266 = get(self, NM(3387), SITE(142068)); truthy(t224266) ? t224266 : Value(1.0); }), Value(1.0)); Value most_89542 = t224265; 
double top2_89543 = (0.36 + (0.7 * num(get(self, NM(1022), SITE(142069))))); Value S37_89544 = ({ const Value t224267 = get(self, NM(3387), SITE(142070)); truthy(t224267) ? t224267 : Value(1.0); }); Value L2_89545 = ({ const Value t224268 = element(get(self, NM(1484), SITE(142071)), g_89539); ({ const Value t224269[] = {Value(function(w15435, "", 1, {Value(top2_89543), many4_89541, most_89542, want_89540, S37_89544, self}, 2))}; invoke(t224268, NM(4), SITE(142072), t224269, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_89545, SITE(142073)))) {
return null;
}
Value has8_89546 = ({ const Value t224270[] = {({ const Value t224271 = element(get(self, NM(527), SITE(142074)), g_89539); truthy(t224271) ? t224271 : Value(array()); })}; construct(global(NM(433), SITE(142075)), t224270, uint32_t(1)); }); Value w_89547 = ({ const Value t224272 = L2_89545; ({ const Value t224273[] = {Value(function(w15436, "", 1, {want_89540, has8_89546, self}, 2))}; invoke(t224272, NM(41), SITE(142076), t224273, uint32_t(1)); }); });
double r_89548 = ({ Value t224277 = ({ const Value t224274 = self; invoke(t224274, NM(1250), SITE(142077), nullptr, uint32_t(0)); }); (num(t224277) * num(({ const Value t224275 = w_89547; ({ const Value t224276[] = {Value(function(w15437, "", 2, {}, 2)), Value(0.0)}; invoke(t224275, NM(478), SITE(142078), t224276, uint32_t(2)); }); }))); }); double i_89549 = 0.0;
while ((({ double t224278 = i_89549; (t224278 < (num(lengthOf(w_89547, SITE(142079))) - 1.0)); }) && ((r_89548 = ({ double t224279 = r_89548; (t224279 - num(element(w_89547, i_89549))); })) > 0.0))) {
(i_89549 = (i_89549 + 1.0));
}
Value c2_89550 = element(L2_89545, i_89549);
(void)({ Value t224281 = get(self, NM(2704), SITE(142081)); Value t224282 = get(c2_89550, NM(1), SITE(142082)); ({ const Value t224280 = get(self, NM(311), SITE(142080)); put(t224281, t224282, t224280); t224280; }); });
if (truthy(element(get(self, NM(527), SITE(142083)), g_89539))) {
(void)({ Value t224286 = get(self, NM(527), SITE(142086)); ({ const Value t224285 = ({ const Value t224283 = element(get(self, NM(527), SITE(142084)), g_89539); ({ const Value t224284[] = {Value(function(w15438, "", 1, {c2_89550}, 2))}; invoke(t224283, NM(4), SITE(142085), t224284, uint32_t(1)); }); }); put(t224286, g_89539, t224285); t224285; }); });
}
return c2_89550;
}
// function 136764
Value w15479(const Call& c) { (void)c;   const Value g_89679 = c.fn->held_()[0]; const Value s2_89678 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224763 = g_89679; invoke(t224763, NM(3371), SITE(142608), nullptr, uint32_t(0)); });
(void)({ const Value t224764 = s2_89678; invoke(t224764, NM(3371), SITE(142609), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224762) { (void)t224762; 
} }
return undefined;
}
// function 136902
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value e_89759 = c[0]; 
return Value(({ double t225227 = ({ Value t225224 = ({ const Value t225221[] = {e_89759, TX(1891), TX(1892), TX(13557)}; call(G.at11_4146, undefined, t225221, uint32_t(4)); }); (num(t225224) * num(({ const Value t225222 = e_89759; ({ const Value t225223[] = {Value((-1.0)), Value(4.0)}; invoke(t225222, NM(357), SITE(142895), t225223, uint32_t(2)); }); }))); }); (t225227 * (0.5 + (0.5 * num(({ const Value t225225 = e_89759; ({ const Value t225226[] = {Value(20.0), Value(190.0)}; invoke(t225225, NM(374), SITE(142896), t225226, uint32_t(2)); }); }))))); }));
}
// function 136991
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value e_89841 = c[0]; 
return Value(({ double t225781 = ({ Value t225778 = ({ Value t225775 = ({ const Value t225772[] = {e_89841, TX(2339)}; call(G.at11_4146, undefined, t225772, uint32_t(2)); }); add(t225775, Value(({ Value t225774 = get(e_89841, NM(1599), SITE(143162)); (num(t225774) * num(({ const Value t225773[] = {e_89841, TX(2006)}; call(G.at11_4146, undefined, t225773, uint32_t(2)); }))); }))); }); (num(t225778) * num(({ Value t225777 = ({ Value t225776 = get(e_89841, NM(231), SITE(143163)); add(t225776, get(e_89841, NM(3473), SITE(143164))); }); add(t225777, get(e_89841, NM(3472), SITE(143165))); }))); }); (t225781 * num(({ const Value t225779 = e_89841; ({ const Value t225780[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t225779, NM(374), SITE(143166), t225780, uint32_t(3)); }); }))); }));
}
// function 137053
Value w15668(const Call& c) { Globals& G = *now_; (void)c;     Value e_89898 = c[0]; 
return Value(({ Value t226210 = ({ const Value t226206[] = {e_89898}; call(G.big2_4155, undefined, t226206, uint32_t(1)); }); (num(t226210) * ({ double t226209 = ({ double t226208 = ({ double t226207 = (0.35 * num(get(e_89898, NM(300), SITE(143357)))); (t226207 + (0.9 * num(get(e_89898, NM(231), SITE(143358))))); }); (t226208 + (0.8 * num(get(e_89898, NM(3473), SITE(143359))))); }); (t226209 + (0.5 * num(get(e_89898, NM(3472), SITE(143360))))); })); }));
}
// function 137065
Value w15682(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_89911 = c.fn->held_()[0]; const Value b_89912 = c.fn->held_()[1]; const Value t_89913 = c.fn->held_()[2];  Value e_89914 = c[0]; 
return Value(({ double t226315 = ({ Value t226313 = ({ const Value t226311[] = {e_89914, a2_89911, b_89912, Value(0.4)}; call(G.hours_4147, undefined, t226311, uint32_t(4)); }); (num(t226313) * num(({ const Value t226312[] = {get(e_89914, NM(84), SITE(143408)), t_89913, add(t_89913, Value(5.0))}; call(G.up3_4144, undefined, t226312, uint32_t(3)); }))); }); (t226315 * (1.0 - num(({ const Value t226314[] = {Value((num(get(e_89914, NM(83), SITE(143409))) * 4.0))}; call(G.lim3_4143, undefined, t226314, uint32_t(1)); })))); }));
}
// function 137088
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value e_89928 = c[0]; 
return Value(({ Value t226339 = get(e_89928, NM(826), SITE(143422)); (num(t226339) * num(({ const Value t226337 = ({ const Value t226336[] = {Value(8.6), Value(16.4)}; call(G.run6_4163, undefined, t226336, uint32_t(2)); }); ({ const Value t226338[] = {e_89928}; call(t226337, undefined, t226338, uint32_t(1)); }); }))); }));
}
// function 137241
Value w15795(const Call& c) { (void)c;     Value e_90033 = c[0]; 
return Value((({ Value t226938 = ({ const Value t226934 = e_90033; ({ const Value t226935[] = {TX(7673)}; invoke(t226934, NM(6), SITE(143732), t226935, uint32_t(1)); }); }); (num(t226938) * ({ double t226937 = (num(get(e_90033, NM(3472), SITE(143733))) * 1.8); (t226937 + ({ double t226936 = (0.5 * num(get(e_90033, NM(3474), SITE(143734)))); (t226936 * num(get(e_90033, NM(231), SITE(143735)))); })); })); }) * 1.2));
}
// function 137272
Value w15823(const Call& c) { (void)c;     Value e_90061 = c[0]; 
return Value((({ double t227134 = ({ Value t227131 = ({ const Value t227127 = e_90061; ({ const Value t227128[] = {TX(13564), TX(2031)}; invoke(t227127, NM(6), SITE(143841), t227128, uint32_t(2)); }); }); (num(t227131) * num(({ const Value t227129 = e_90061; ({ const Value t227130[] = {Value((-2.0)), Value(3.0)}; invoke(t227129, NM(357), SITE(143842), t227130, uint32_t(2)); }); }))); }); (t227134 * num(add(Value(0.3), ({ const Value t227132 = e_90061; ({ const Value t227133[] = {Value(35.0), Value(200.0)}; invoke(t227132, NM(374), SITE(143843), t227133, uint32_t(2)); }); })))); }) * 1.4));
}
// function 137274
Value w15825(const Call& c) { (void)c;     Value e_90063 = c[0]; 
return Value((({ double t227149 = ({ Value t227146 = ({ Value t227143 = get(e_90063, NM(300), SITE(143847)); add(t227143, Value((0.6 * num(get(e_90063, NM(3473), SITE(143848)))))); }); (num(t227146) * num(({ const Value t227144 = e_90063; ({ const Value t227145[] = {TX(2031), TX(13564)}; invoke(t227144, NM(6), SITE(143849), t227145, uint32_t(2)); }); }))); }); (t227149 * num(({ const Value t227147 = e_90063; ({ const Value t227148[] = {Value(70.0), Value(215.0)}; invoke(t227147, NM(374), SITE(143850), t227148, uint32_t(2)); }); }))); }) * 1.2));
}
// any 138195
Value w15965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_90520 = c[0]; 
Value L2_90521 = ({ const Value t229012 = ({ const Value t229011 = self; Value t229010 = get(t229011, NM(3531), SITE(145500)); if (!truthy(t229010)) { t229010 = construct(global(NM(375), SITE(145502)), nullptr, uint32_t(0)); set(t229011, NM(3531), t229010, SITE(145501)); } t229010; }); ({ const Value t229013[] = {name_90520}; invoke(t229012, NM(159), SITE(145503), t229013, uint32_t(1)); }); });
if (!truthy(L2_90521)) {
(void)({ const Value t229014 = get(self, NM(3531), SITE(145504)); ({ const Value t229015[] = {name_90520, (L2_90521 = ({ const Value t229018 = ({ const Value t229016 = global(NM(2), SITE(145505)); ({ const Value t229017[] = {get(self, NM(3385), SITE(145506))}; invoke(t229016, NM(421), SITE(145507), t229017, uint32_t(1)); }); }); ({ const Value t229019[] = {Value(function(w15966, "", 1, {name_90520}, 2))}; invoke(t229018, NM(4), SITE(145508), t229019, uint32_t(1)); }); }))}; invoke(t229014, NM(162), SITE(145509), t229015, uint32_t(2)); }); });
}
return L2_90521;
}
// fadeOut 138224
Value w15969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_90535 = c[0]; Value s2_90536 = c[1]; 
if (truthy(get(b_90535, NM(603), SITE(145548)))) {
{ try {
Value a2_90537 = get(get(self, NM(3433), SITE(145549)), NM(3434), SITE(145550));
(void)({ const Value t229063 = get(get(b_90535, NM(603), SITE(145551)), NM(603), SITE(145552)); ({ const Value t229064[] = {Value(0.0), a2_90537, Value((num(s2_90536) / 3.0))}; invoke(t229063, NM(3436), SITE(145553), t229064, uint32_t(3)); }); });
(void)({ const Value t229065 = get(b_90535, NM(824), SITE(145554)); ({ const Value t229066[] = {add(a2_90537, Value((num(s2_90536) * 1.6)))}; invoke(t229065, NM(924), SITE(145555), t229066, uint32_t(1)); }); });
}
 catch (Thrown& t229062) { (void)t229062; 
} }
}
return undefined;
}
// function 139156
Value w16065(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_90926 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_90924 = c.fn->held_()[1]; const Value m3_90923 = c.fn->held_()[2];  const Value t230421 = c[0]; needObject(t230421); Value k_90932 = get(t230421, NM(117), SITE(146876)); Value style_90933 = get(t230421, NM(46), SITE(146877)); Value line8_90934 = get(t230421, NM(204), SITE(146878)); 
Value q2_90935 = made(SHAPE(2214), {at14_90926->v, k_90932, (truthy(line8_90934) ? get(element(r_90924, k_90932), NM(64), SITE(146879)) : get(element(m3_90923, k_90932), NM(64), SITE(146880))), (truthy(line8_90934) ? element(G.LINES4_4194, k_90932) : element(element(G.SONGS_4193, style_90933), k_90932)), add(add((truthy(line8_90934) ? TX(13668) : TX(13663)), k_90932), TX(13542)), ({ const Value t230422 = style_90933; !t230422.none() ? t230422 : TX(501); })});
(void)(at14_90926->v = ({ Value t230425 = at14_90926->v; add(t230425, ({ Value t230424 = ({ double t230423 = G.GAP3_4195; add(Value(t230423), get(q2_90935, NM(64), SITE(146881))); }); add(t230424, Value((truthy(line8_90934) ? G.LATE4_4198 : 0.0))); })); }));
return q2_90935;
}
// duo 139482
Value w16124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_91113 = c[0]; Value t230898 = c[1]; if (t230898.undef()) t230898 = Value(1.0); Value chance_91114 = t230898; 
if ((less(lengthOf(({ const Value t230899 = global(NM(2), SITE(147290)); ({ const Value t230900[] = {get(self, NM(150), SITE(147291))}; invoke(t230899, NM(421), SITE(147292), t230900, uint32_t(1)); }); }), SITE(147293)), Value(2.0), 0) || less(({ const Value t230901 = self; invoke(t230901, NM(1250), SITE(147294), nullptr, uint32_t(0)); }), chance_91114, 1))) {
return Value(false);
}
Value now3_91115 = ({ const Value t230902 = global(NM(1009), SITE(147295)); invoke(t230902, NM(919), SITE(147296), nullptr, uint32_t(0)); }); Value told4_91116 = ({ const Value t230904 = self; Value t230903 = get(t230904, NM(2234), SITE(147297)); if (!truthy(t230903)) { t230903 = Value(object()); set(t230904, NM(2234), t230903, SITE(147298)); } t230903; }); Value n3_91117 = ({ const Value t230906 = ({ const Value t230905 = element(G.DUO_4214, moment2_91113); truthy(t230905) ? t230905 : Value(array()); }); ({ const Value t230907[] = {Value(function(w16125, "", 1, {now3_91115, told4_91116, self}, 2))}; invoke(t230906, NM(4), SITE(147299), t230907, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_91117, SITE(147300)))) {
return Value(false);
}
Value k_91118 = element(n3_91117, std::floor(({ Value t230909 = ({ const Value t230908 = self; invoke(t230908, NM(1250), SITE(147301), nullptr, uint32_t(0)); }); (num(t230909) * num(lengthOf(n3_91117, SITE(147302)))); }))); Value seq_91119 = ({ const Value t230917 = ({ Arr* t230910 = array(2); spread(t230910, ({ const Value t230912 = ({ Value t230911 = get(get(self, NM(150), SITE(147303)), NM(109), SITE(147304)); element(t230911, add(TX(13678), k_91118)); }); ({ const Value t230913[] = {Value(function(w16126, "", 1, {}, 2))}; invoke(t230912, NM(41), SITE(147305), t230913, uint32_t(1)); }); })); spread(t230910, ({ const Value t230915 = ({ Value t230914 = get(get(self, NM(150), SITE(147306)), NM(407), SITE(147307)); element(t230914, add(TX(13678), k_91118)); }); ({ const Value t230916[] = {Value(function(w16127, "", 1, {}, 2))}; invoke(t230915, NM(41), SITE(147308), t230916, uint32_t(1)); }); })); Value{t230910}; }); ({ const Value t230918[] = {Value(function(w16128, "", 2, {}, 2))}; invoke(t230917, NM(21), SITE(147309), t230918, uint32_t(1)); }); });
if (truthy(({ const Value t230919 = seq_91119; ({ const Value t230920[] = {Value(function(w16129, "", 1, {self}, 2))}; invoke(t230919, NM(8), SITE(147310), t230920, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t230921 = now3_91115; put(told4_91116, k_91118, t230921); t230921; });
for (Walk t230922(seq_91119); t230922.next();) { const Value t230923 = listOf(t230922.now()); Value w_91127 = element(t230923, 0.0); Value c2_91128 = element(t230923, 1.0);
(void)({ const Value t230924 = self; ({ const Value t230925[] = {listed({Value(0.22), c2_91128}), Value(false), w_91127}; invoke(t230924, NM(869), SITE(147311), t230925, uint32_t(3)); }); });
}
return Value(true);
}
// function 140103
Value w16174(const Call& c) { (void)c;   const Value X_91283 = c.fn->held_()[0];  Value a2_91365 = c[0]; 
return ({ const Value t231713[] = {get(a2_91365, NM(0), SITE(148012))}; call(X_91283, undefined, t231713, uint32_t(1)); });
}
// ground 140866
Value w16222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_91666 = ({ const Value t232669 = ({ const Value t232668 = get(self, NM(3582), SITE(148793)); truthy(t232668) ? t232668 : ({ Value t232667 = G.LANDS2_3137; element(t232667, ({ const Value t232666 = get(get(self, NM(3332), SITE(148794)), NM(1), SITE(148795)); !t232666.none() ? t232666 : ({ Value t232663; t232663 = ({ const Value t232665 = ({ const Value t232664 = get(get(self, NM(3332), SITE(148796)), NM(101), SITE(148797)); if (t232664.none()) goto L232662; get(t232664, NM(63), SITE(148798)); }); if (t232665.none()) goto L232662; get(t232665, NM(1), SITE(148799)); }); L232662: t232663; }); })); }); }); truthy(t232669) ? t232669 : TX(3112); });
return ({ const Value t232672 = ({ Value t232671 = G.GROUNDS_4232; element(t232671, ({ const Value t232670 = get(element(G.SITES_3136, q2_91666), NM(463), SITE(148800)); truthy(t232670) ? t232670 : TX(15); })); }); truthy(t232672) ? t232672 : get(G.GROUNDS_4232, NM(1150), SITE(148801)); });
}
// clouds 141012
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91781 = c[0]; 
const Value t232941 = K_91781; needObject(t232941); Value c2_91782 = get(t232941, NM(110), SITE(149062)); Value box10_91783 = get(t232941, NM(212), SITE(149063)); Value right_91784 = get(t232941, NM(272), SITE(149064)); Value L2_91785 = get(t232941, NM(154), SITE(149065)); Value yh_91786 = get(t232941, NM(587), SITE(149066)); Value here3_91787 = get(t232941, NM(102), SITE(149067)); double H6_91788 = (num(yh_91786) - num(get(box10_91783, NM(33), SITE(149068)))); double n3_91789 = 9.0; Value body3_91790 = ({ const Value t232942[] = {({ const Value t232943[] = {get(L2_91785, NM(246), SITE(149069)), get(L2_91785, NM(38), SITE(149070)), Value(0.35)}; call(G.mixc_1468, undefined, t232943, uint32_t(3)); }), G.WHITE28_4244, Value((0.3 * num(get(L2_91785, NM(231), SITE(149071)))))}; call(G.mixc_1468, undefined, t232942, uint32_t(3)); }); double a2_91791 = ({ double t232946 = (0.55 * num(({ const Value t232944[] = {get(here3_91787, NM(171), SITE(149072)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t232944, uint32_t(3)); }))); (t232946 * (1.0 - (0.6 * num(({ const Value t232945[] = {get(here3_91787, NM(171), SITE(149073)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t232945, uint32_t(3)); }))))); });
if ((a2_91791 < 0.02)) {
return undefined;
}
{ double i_91792 = 0.0;
for (; (i_91792 < n3_91789); (i_91792 = (i_91792 + 1.0))) {
{
if (({ Value t232949 = ({ const Value t232948[] = {Value(5.0), Value(31.0), Value(i_91792)}; call(G.hash_29, undefined, t232948, uint32_t(3)); }); less(t232949, add(Value(0.25), get(here3_91787, NM(171), SITE(149074))), 1); })) {
continue;
}
double G15_91793 = (num(get(box10_91783, NM(30), SITE(149075))) * 1.9); double sp_91794 = (0.4 + (0.6 * num(({ const Value t232950[] = {Value(5.0), Value(32.0), Value(i_91792)}; call(G.hash_29, undefined, t232950, uint32_t(3)); })))); Value x_91795 = ({ double t232959 = ({ double t232958 = Jmod((Jmod(({ double t232957 = ({ double t232956 = (num(({ const Value t232951[] = {Value(5.0), Value(33.0), Value(i_91792)}; call(G.hash_29, undefined, t232951, uint32_t(3)); })) * G15_91793); (t232956 + (num(({ const Value t232954 = ({ const Value t232953 = self; Value t232952 = get(t232953, NM(908), SITE(149076)); if (!truthy(t232952)) { t232952 = construct(G.Gone_234, nullptr, uint32_t(0)); set(t232953, NM(908), t232952, SITE(149077)); } t232952; }); ({ const Value t232955[] = {TX(1258), Value((num(get(here3_91787, NM(293), SITE(149078))) * 0.5))}; invoke(t232954, NM(341), SITE(149079), t232955, uint32_t(2)); }); })) * sp_91794)); }); (t232957 - ((num(get(K_91781, NM(64), SITE(149080))) * 0.02) * sp_91794)); }), G15_91793) + G15_91793), G15_91793); (t232958 - (num(get(box10_91783, NM(30), SITE(149081))) * 0.45)); }); add(Value(t232959), get(box10_91783, NM(0), SITE(149082))); }); Value y_91796 = ({ Value t232961 = get(box10_91783, NM(33), SITE(149083)); add(t232961, Value((H6_91788 * (0.12 + (0.6 * num(({ const Value t232960[] = {Value(5.0), Value(34.0), Value(i_91792)}; call(G.hash_29, undefined, t232960, uint32_t(3)); }))))))); }); double r_91797 = ({ Value t232963 = get(box10_91783, NM(30), SITE(149084)); (num(t232963) * (0.09 + (0.13 * num(({ const Value t232962[] = {Value(5.0), Value(35.0), Value(i_91792)}; call(G.hash_29, undefined, t232962, uint32_t(3)); }))))); });
{ double e_91798 = 0.0;
for (; (e_91798 < 5.0); (e_91798 = (e_91798 + 1.0))) {
{
Value q2_91799 = ({ const Value t232965[] = {Value(i_91792), Value(36.0), Value(e_91798)}; call(G.hash_29, undefined, t232965, uint32_t(3)); });
(void)({ Value t232966 = add(x_91795, Value((((e_91798 - 2.0) * r_91797) * 0.5))); double t232967 = (num(y_91796) - ((r_91797 * 0.1) * num(q2_91799))); double t232968 = (r_91797 * (0.45 + (0.4 * num(q2_91799)))); double t232969 = (r_91797 * (0.1 + (0.1 * num(q2_91799)))); f1710(c2_91782, t232966, Value(t232967), Value(t232968), Value(t232969), body3_91790, Value((a2_91791 * (0.5 + (0.4 * num(q2_91799)))))); });
}
} }
}
} }
(void)({ right_91784; undefined; });
return undefined;
}
// X 141047
Value f16253(double q2_91837, Value box10_91813, Value s2_91817, double m3_91820) { 
return ({ Value t233118 = ({ Value t233117 = get(box10_91813, NM(0), SITE(149198)); add(t233117, Value((num(get(box10_91813, NM(30), SITE(149199))) * 0.36))); }); add(t233118, Value(((q2_91837 - num(s2_91817)) * m3_91820))); });
}
// the 143918
Value w16513(const Call& c) { Globals& G = *now_; (void)c;     Value i_92862 = c[0]; Value lent2_92863 = c[1]; 
return ({ const Value t235964 = ({ const bool t235962 = !truthy(lent2_92863); !t235962 ? Value(t235962) : ({ const Value t235961[] = {i_92862}; call(G.given_4351, undefined, t235961, uint32_t(1)); }); }); truthy(t235964) ? t235964 : add(TX(3097), ({ const Value t235963[] = {i_92862}; call(G.carName_4350, undefined, t235963, uint32_t(1)); })); });
}
// title 144664
Value w16645(const Call& c) { (void)c;      
return TX(13926);
}
// function 144938
Value w16742(const Call& c) { (void)c;   const Value c2_93207 = c.fn->held_()[0];  Value x_93209 = c[0]; 
return Value(!equal(x_93209, c2_93207));
}
// work 144953
Value w16745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93214 = c[0]; Value id_93215 = c[1]; Value what_93216 = c[2]; Value who4_93217 = c[3]; 
(void)({ const Value t236750[] = {s2_93214}; call(G.free2_4494, undefined, t236750, uint32_t(1)); });
Value c2_93218 = ({ const Value t236751[] = {s2_93214, id_93215}; call(G.own7_4430, undefined, t236751, uint32_t(2)); });
(void)({ const Value t236752[] = {c2_93218, TX(14006)}; call(G.need2_4493, undefined, t236752, uint32_t(2)); });
Value q2_93219 = f4737(s2_93214, c2_93218, what_93216, who4_93217);
(void)({ const Value t236753[] = {Value(!truthy(get(q2_93219, NM(833), SITE(152810)))), get(q2_93219, NM(833), SITE(152811))}; call(G.need2_4493, undefined, t236753, uint32_t(2)); });
(void)({ double t236754 = (-num(get(q2_93219, NM(505), SITE(152812)))); f4660(s2_93214, Value(t236754), (equal(who4_93217, TX(2726)) ? TX(2767) : TX(2779))); });
if (equal(who4_93217, TX(2726))) {
{
(void)({ const Value t236755 = made(SHAPE(665), {what_93216, get(q2_93219, NM(1885), SITE(152813)), get(q2_93219, NM(896), SITE(152814))}); set(c2_93218, NM(1841), t236755, SITE(152815)); t236755; });
(void)({ const Value t236756 = G.A2_4497; ({ const Value t236757[] = {s2_93214, id_93215}; invoke(t236756, NM(1905), SITE(152816), t236757, uint32_t(2)); }); });
return undefined;
}
}
Value t_93220 = f4739(s2_93214, c2_93218, what_93216, get(q2_93219, NM(896), SITE(152817)), who4_93217);
if (truthy(get(q2_93219, NM(1890), SITE(152818)))) {
{
(void)({ const Value t236760 = ({ Value t236759 = ({ const Value t236758[] = {s2_93214}; call(G.stamp2_4429, undefined, t236758, uint32_t(1)); }); add(t236759, get(q2_93219, NM(1890), SITE(152819))); }); set(c2_93218, NM(904), t236760, SITE(152820)); t236760; });
(void)({ const Value t236761 = listed({who4_93217, get(c2_93218, NM(904), SITE(152821))}); set(c2_93218, NM(6), t236761, SITE(152822)); t236761; });
(void)({ const Value t236763 = glue({get(element(G.HANDS_4368, who4_93217), NM(18), SITE(152823)), TX(14007), ({ const Value t236762[] = {get(c2_93218, NM(92), SITE(152824))}; call(G.the_4354, undefined, t236762, uint32_t(1)); }), TX(14008), t_93220}); set(c2_93218, NM(1802), t236763, SITE(152825)); t236763; });
(void)({ const Value t236764[] = {s2_93214, glue({({ const Value t236765[] = {get(c2_93218, NM(92), SITE(152826))}; call(G.The_4355, undefined, t236765, uint32_t(1)); }), TX(14009), get(element(G.HANDS_4368, who4_93217), NM(18), SITE(152827)), TX(2606), (truthy(element(G.JOBS_4487, what_93216)) ? get(element(G.JOBS_4487, what_93216), NM(18), SITE(152828)) : get(element(G.FAULTS_4360, what_93216), NM(18), SITE(152829))), TX(2701), ({ const Value t236766[] = {get(q2_93219, NM(505), SITE(152830))}; call(G.money_4333, undefined, t236766, uint32_t(1)); }), TX(2645)})}; call(G.note_4400, undefined, t236764, uint32_t(2)); });
}
} else {
(void)({ const Value t236767[] = {s2_93214, glue({get(element(G.HANDS_4368, who4_93217), NM(18), SITE(152831)), TX(14010), ({ const Value t236768[] = {get(q2_93219, NM(505), SITE(152832))}; call(G.money_4333, undefined, t236768, uint32_t(1)); }), TX(2606), t_93220})}; call(G.note_4400, undefined, t236767, uint32_t(2)); });
}
return undefined;
}
// mixJob 145580
Value w16809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93413 = c[0]; Value c2_93414 = c[1]; Value who4_93415 = c[2]; 
return made(SHAPE(2318), {(equal(who4_93415, TX(2726)) ? Value(0.0) : ({ const Value t237640[] = {Value((1.6 * num(get(element(G.HANDS_4368, who4_93415), NM(1569), SITE(153485)))))}; call(G.round52_4334, undefined, t237640, uint32_t(1)); })), (equal(who4_93415, TX(2726)) ? (truthy(({ Value t237643; t237643 = ({ const Value t237644 = c2_93414; if (t237644.none()) goto L237642; get(t237644, NM(1849), SITE(153487)); }); L237642: t237643; })) ? Value(0.03) : ({ const Value t237641[] = {Value((0.4 * (1.0 - (num(get(s2_93413, NM(1899), SITE(153486))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4329, undefined, t237641, uint32_t(3)); })) : Value((equal(who4_93415, TX(2732)) ? 0.01 : 0.2)))});
}
// isThere 145722
Value w16828(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93445 = c[0]; Value q2_93446 = c[1]; Value car3_93447 = c[2]; 
return Value((((!!truthy(get(q2_93446, NM(1430), SITE(153552))) && ({ Value t237712 = ({ Value t237709; t237709 = ({ const Value t237710 = get(get(s2_93445, NM(1852), SITE(153553)), NM(1978), SITE(153554)); if (t237710.none()) goto L237708; get(t237710, NM(30), SITE(153555)); }); L237708: t237709; }); equal(t237712, ({ const Value t237711[] = {s2_93445}; call(G.stamp2_4429, undefined, t237711, uint32_t(1)); })); })) && ({ Value t237713 = get(get(get(s2_93445, NM(1852), SITE(153556)), NM(1978), SITE(153557)), NM(63), SITE(153558)); equal(t237713, get(q2_93446, NM(1430), SITE(153559))); })) && ({ Value t237714 = get(get(get(s2_93445, NM(1852), SITE(153560)), NM(1978), SITE(153561)), NM(910), SITE(153562)); equal(t237714, get(car3_93447, NM(1), SITE(153563))); })));
}
// function 146718
Value w16901(const Call& c) { (void)c;     Value x_93621 = c[0]; Value y_93622 = c[1]; 
return Value(({ Value t238377 = ({ const Value t238375 = get(y_93622, NM(1900), SITE(154292)); truthy(t238375) ? t238375 : Value(0.0); }); (num(t238377) - num(({ const Value t238376 = get(x_93621, NM(1900), SITE(154293)); truthy(t238376) ? t238376 : Value(0.0); }))); }));
}
// function 146744
Value w16931(const Call& c) { Globals& G = *now_; (void)c;     Value k2_93675 = c[0]; 
return get(element(G.GEAR_4431, k2_93675), NM(18), SITE(154602));
}
// function 146797
Value w16972(const Call& c) { (void)c;   const Value id_93738 = c.fn->held_()[0];  Value x_93743 = c[0]; 
return Value(({ Value t238934 = get(x_93743, NM(1), SITE(154848)); equal(t238934, Value(num(id_93738))); }));
}
// function 147080
Value w17038(const Call& c) { (void)c;   const Value S37_93882 = c.fn->held_()[0]; const Value host4_93881 = c.fn->held_()[1];   
return f17036(76.0, ({ const Value t239409 = ({ Value t239406; t239406 = ({ const Value t239408 = ({ const Value t239407 = get(S37_93882, NM(2191), SITE(155465)); if (t239407.none()) goto L239405; get(t239407, NM(910), SITE(155466)); }); if (t239408.none()) goto L239405; get(t239408, NM(764), SITE(155467)); }); L239405: t239406; }); truthy(t239409) ? t239409 : Value(0.0); }), host4_93881);
}
// function 147712
Value w17081(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93971 = c.fn->held_()[0]; const Value B12_93973 = c.fn->held_()[1]; const Value on13_93972 = c.fn->held_()[2];  Value m3_93974 = c[0]; Value n3_93975 = c[1]; 
return ({ const Value t239609 = get(c2_93971, NM(584), SITE(155743)); ({ const Value t239610[] = {({ const Value t239611 = c2_93971; ({ const Value t239612[] = {m3_93974}; invoke(t239611, NM(90), SITE(155744), t239612, uint32_t(1)); }); }), Value((num(B12_93973) - ({ double t239613 = (G.HIGH4_4580 - 0.34); (t239613 * num(get(get(c2_93971, NM(2101), SITE(155745)), NM(117), SITE(155746)))); }))), Value(function(w17082, "", 1, {on13_93972, n3_93975}, 2))}; invoke(t239609, NM(6), SITE(155747), t239610, uint32_t(3)); }); });
}
// page4 147896
Value w17125(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_94072 = c.fn->held_()[0]; const Value H6_94073 = c.fn->held_()[1]; const Value M7_94069 = c.fn->held_()[2];  Value n3_94077 = c[0]; 
Value c2_94078 = ({ const Value t239906 = ({ const Value t239909 = self; Value t239908 = get(t239909, NM(3725), SITE(156078)); if (!truthy(t239908)) { t239908 = Value(array()); set(t239909, NM(3725), t239908, SITE(156079)); } t239908; }); const Value t239907 = n3_94077; Value t239905 = element(t239906, t239907); if (!truthy(t239905)) { t239905 = ({ const Value t239912 = ({ const Value t239910 = global(NM(31), SITE(156080)); ({ const Value t239911[] = {TX(310)}; invoke(t239910, NM(604), SITE(156081), t239911, uint32_t(1)); }); }); ({ const Value t239913[] = {TX(311)}; invoke(t239912, NM(605), SITE(156082), t239913, uint32_t(1)); }); }); put(t239906, t239907, t239905); } t239905; });
if ((!equal(get(get(c2_94078, NM(1476), SITE(156083)), NM(51), SITE(156084)), W8_94072) || !equal(get(get(c2_94078, NM(1476), SITE(156085)), NM(344), SITE(156086)), H6_94073))) {
{
(void)({ const Value t239914 = W8_94072; set(get(c2_94078, NM(1476), SITE(156087)), NM(51), t239914, SITE(156088)); t239914; });
(void)({ const Value t239915 = H6_94073; set(get(c2_94078, NM(1476), SITE(156089)), NM(344), t239915, SITE(156090)); t239915; });
}
}
(void)({ const Value t239916 = c2_94078; ({ const Value t239917[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t239916, NM(1020), SITE(156091), t239917, uint32_t(6)); }); });
(void)({ const Value t239918 = TX(99); set(c2_94078, NM(281), t239918, SITE(156092)); t239918; });
(void)({ const double t239919 = 1.0; set(c2_94078, NM(163), Value(t239919), SITE(156093)); t239919; });
(void)({ const Value t239920 = c2_94078; ({ const Value t239921[] = {Value(0.0), Value(0.0), W8_94072, H6_94073}; invoke(t239920, NM(1723), SITE(156094), t239921, uint32_t(4)); }); });
(void)({ const Value t239922 = c2_94078; ({ const Value t239923[] = {M7_94069}; invoke(t239922, NM(1020), SITE(156095), t239923, uint32_t(1)); }); });
return c2_94078;
}
// cover 147927
Value w17126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94085 = c[0]; Value V3_94086 = c[1]; const Value t239924 = c[2]; needObject(t239924); Value t239925 = get(t239924, NM(97), SITE(156096)); if (t239925.undef()) t239925 = Value(1.0); Value n3_94087 = t239925; Value paper2_94088 = get(t239924, NM(677), SITE(156097)); 
Value A3_94089 = ({ Value t239926 = G.ART_1167; element(t239926, get(self, NM(92), SITE(156098))); }); Value G15_94090 = get(self, NM(201), SITE(156099)); Value P14_94091 = ({ const Value t239927[] = {get(self, NM(92), SITE(156100))}; call(G.panes2_1169, undefined, t239927, uint32_t(1)); }); Value k_94092 = get(V3_94086, NM(117), SITE(156101)); Value tape2_94093 = (truthy(paper2_94088) ? TX(14665) : TX(14666)); Value p_94094 = ({ const Value t239928[] = {x_94085, k_94092}; construct(G.Pen2_1335, t239928, uint32_t(2)); });
(void)({ const Value t239929 = x_94085; invoke(t239929, NM(54), SITE(156102), nullptr, uint32_t(0)); });
(void)({ const Value t239930 = x_94085; ({ const Value t239931[] = {({ const Value t239932 = V3_94086; ({ const Value t239933[] = {get(get(self, NM(1127), SITE(156103)), NM(304), SITE(156104))}; invoke(t239932, NM(90), SITE(156105), t239933, uint32_t(1)); }); }), get(V3_94086, NM(33), SITE(156106))}; invoke(t239930, NM(165), SITE(156107), t239931, uint32_t(2)); }); });

(void)({ const Value t239934 = x_94085; ({ const Value t239935[] = {Value(1.0), Value((-1.0))}; invoke(t239934, NM(137), SITE(156108), t239935, uint32_t(2)); }); });
(void)({ const Value t239936 = x_94085; ({ const Value t239937[] = {k_94092, k_94092}; invoke(t239936, NM(137), SITE(156109), t239937, uint32_t(2)); }); });
if (truthy(P14_94091)) {
{
Value B12_94106 = get(P14_94091, NM(212), SITE(156110)); Value big3_94107 = ({ const Value t239938 = B12_94106; ({ const Value t239939[] = {Value(function(w17128, "", 3, {B12_94106}, 2)), Value(0.0)}; invoke(t239938, NM(478), SITE(156111), t239939, uint32_t(2)); }); });
(void)({ const Value t239940 = x_94085; invoke(t239940, NM(54), SITE(156112), nullptr, uint32_t(0)); });
(void)({ const Value t239941 = x_94085; ({ const Value t239942[] = {Value(0.01), Value(0.01)}; invoke(t239941, NM(137), SITE(156113), t239942, uint32_t(2)); }); });
(void)({ const Value t239943 = x_94085; ({ const Value t239944[] = {get(P14_94091, NM(210), SITE(156114))}; invoke(t239943, NM(262), SITE(156115), t239944, uint32_t(1)); }); });
(void)({ const Value t239945 = x_94085; ({ const Value t239946[] = {Value(100.0), Value(100.0)}; invoke(t239945, NM(137), SITE(156116), t239946, uint32_t(2)); }); });
(void)({ const Value t239947 = B12_94106; ({ const Value t239948[] = {Value(function(w17129, "", 2, {n3_94087, B12_94106, big3_94107, paper2_94088, p_94094}, 2))}; invoke(t239947, NM(12), SITE(156117), t239948, uint32_t(1)); }); });
(void)({ const Value t239949 = x_94085; invoke(t239949, NM(61), SITE(156118), nullptr, uint32_t(0)); });
if (less(n3_94087, Value(0.3), 1)) {
{
(void)({ const Value t239950 = x_94085; invoke(t239950, NM(54), SITE(156119), nullptr, uint32_t(0)); });
(void)({ const Value t239951 = x_94085; const Value t239953 = get(t239951, NM(163), SITE(156120)); const double t239954 = (num(t239953) * Jmin(1.0, ((num(n3_94087) * 1.4) - 0.4))); set(t239951, NM(163), Value(t239954), SITE(156121)); t239954; });
(void)({ const Value t239955 = x_94085; ({ const Value t239956[] = {Value(0.01), Value(0.01)}; invoke(t239955, NM(137), SITE(156122), t239956, uint32_t(2)); }); });
(void)({ const Value t239957 = tape2_94093; set(x_94085, NM(140), t239957, SITE(156123)); t239957; });
(void)({ const double t239958 = Jmax(3.0, (120.0 / num(k_94092))); set(x_94085, NM(144), Value(t239958), SITE(156124)); t239958; });
(void)({ const Value t239959 = x_94085; ({ const Value t239960[] = {get(P14_94091, NM(210), SITE(156125))}; invoke(t239959, NM(145), SITE(156126), t239960, uint32_t(1)); }); });
(void)({ const Value t239961 = x_94085; invoke(t239961, NM(61), SITE(156127), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t239962 = !truthy(P14_94091); t239962 ? Value(t239962) : get(G15_94090, NM(1114), SITE(156128)); }))) {
{
double w_94118 = Jmin(0.3, (num(get(G15_94090, NM(11), SITE(156129))) * 0.16)); double a2_94119 = (num(get(G15_94090, NM(1842), SITE(156130))) - w_94118); double b_94120 = Jmax(0.24, num(get(G15_94090, NM(508), SITE(156131)))); double h4_94121 = Jmax(0.24, (num(get(G15_94090, NM(407), SITE(156132))) * 0.34));
if (less(n3_94087, Value(0.4), 1)) {
{
(void)({ const Value t239963 = p_94094; ({ const Value t239964[] = {listed({listed({Value(a2_94119), Value(b_94120)}), listed({Value((a2_94119 + (2.0 * w_94118))), Value((b_94120 + 0.02))}), listed({Value(((a2_94119 + (2.0 * w_94118)) - 0.03)), Value((b_94120 + h4_94121))}), listed({Value((a2_94119 + 0.02)), Value(((b_94120 + h4_94121) + 0.02))})}), (truthy(paper2_94088) ? TX(14667) : TX(14668)), TX(14669), Value(0.008)}; invoke(t239963, NM(584), SITE(156133), t239964, uint32_t(4)); }); });
(void)({ const Value t239965 = x_94085; invoke(t239965, NM(54), SITE(156134), nullptr, uint32_t(0)); });
(void)({ const Value t239966 = x_94085; invoke(t239966, NM(141), SITE(156135), nullptr, uint32_t(0)); });
(void)({ const Value t239967 = x_94085; ({ const Value t239968[] = {Value(a2_94119), Value(b_94120), Value((2.0 * w_94118)), Value(h4_94121)}; invoke(t239967, NM(235), SITE(156136), t239968, uint32_t(4)); }); });
(void)({ const Value t239969 = x_94085; invoke(t239969, NM(262), SITE(156137), nullptr, uint32_t(0)); });
if (truthy(paper2_94088)) {
{
(void)f17127(Value(a2_94119), Value(b_94120), Value((a2_94119 + (2.0 * w_94118))), Value((b_94120 + h4_94121)), null, Value(0.0), paper2_94088, p_94094);
(void)({ const Value t239970 = p_94094; ({ const Value t239971[] = {Value((a2_94119 + 0.02)), Value((b_94120 + (h4_94121 * 0.42))), Value(((2.0 * w_94118) - 0.04)), Value((h4_94121 * 0.44)), TX(14667), Value(0.0)}; invoke(t239970, NM(108), SITE(156138), t239971, uint32_t(6)); }); });
(void)({ const Value t239972 = p_94094; ({ const Value t239973[] = {TX(14670), Value((a2_94119 + w_94118)), Value((b_94120 + (h4_94121 * 0.66))), Value((w_94118 * 0.3)), TX(6606)}; invoke(t239972, NM(104), SITE(156139), t239973, uint32_t(5)); }); });
(void)({ const Value t239974 = p_94094; ({ const Value t239975[] = {TX(14671), Value((a2_94119 + w_94118)), Value((b_94120 + (h4_94121 * 0.46))), Value((w_94118 * 0.27)), TX(6606)}; invoke(t239974, NM(104), SITE(156140), t239975, uint32_t(5)); }); });
}
}
(void)({ const Value t239976 = x_94085; invoke(t239976, NM(61), SITE(156141), nullptr, uint32_t(0)); });
for (Walk t239977(listed({listed({Value(a2_94119), Value((b_94120 + h4_94121))}), listed({Value(((a2_94119 + (2.0 * w_94118)) - 0.03)), Value(((b_94120 + h4_94121) - 0.02))})})); t239977.next();) { Value q2_94122 = t239977.now();
(void)({ const Value t239978 = p_94094; ({ const Value t239979[] = {element(q2_94122, 0.0), element(q2_94122, 1.0), Value(function(w17131, "", 1, {tape2_94093}, 2)), Value(0.7)}; invoke(t239978, NM(410), SITE(156142), t239979, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t239980 = get(A3_94089, NM(557), SITE(156143)); ({ const Value t239981[] = {Value(function(w17132, "", 2, {n3_94087, p_94094, paper2_94088}, 2))}; invoke(t239980, NM(12), SITE(156144), t239981, uint32_t(1)); }); });
(void)({ const Value t239982 = x_94085; invoke(t239982, NM(61), SITE(156145), nullptr, uint32_t(0)); });
return undefined;
}
// S15 148306
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value t_94231 = c[0]; Value a2_94232 = c[1]; Value b_94233 = c[2]; 
return ({ const Value t240285[] = {Value(({ double t240286 = (num(t_94231) - num(a2_94232)); (t240286 / (num(b_94233) - num(a2_94232))); }))}; call(G.ease13_4605, undefined, t240285, uint32_t(1)); });
}
// backs2 148332
Value w17173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94236 = c[0]; Value b_94237 = c[1]; 
Value l_94238 = Value(array());
{ Value q2_94239 = a2_94236;
for (; less(add(q2_94239, Value(0.3)), b_94237, 2); (void)(q2_94239 = ({ Value t240287 = q2_94239; add(t240287, Value(G.TICK2_4607)); }))) {
(void)({ const Value t240289 = l_94238; ({ const Value t240290[] = {q2_94239}; invoke(t240289, NM(5), SITE(156431), t240290, uint32_t(1)); }); });
} }
return l_94238;
}
// function 148391
Value w17188(const Call& c) { (void)c;     Value q2_94272 = c[0]; 
return get(q2_94272, NM(104), SITE(156490));
}
// things 148426
Value w17219(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4683;
}
// function 148575
Value w17238(const Call& c) { (void)c;   Box* s2_94315 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_94315->v = Value(Jmod((num(s2_94315->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// star2 148696
Value w17246(const Call& c) { Globals& G = *now_; (void)c;     Value p_94344 = c[0]; Value t240528 = c[1]; if (t240528.undef()) t240528 = Value(0.0); Value a2_94345 = t240528; 
double R3_94346 = 0.55;
(void)({ const Value t240529 = p_94344; ({ const Value t240530[] = {Value(0.0), Value(0.0), Value(0.3), TX(212)}; invoke(t240529, NM(94), SITE(156585), t240530, uint32_t(4)); }); });
{ double n3_94347 = 0.0;
for (; (n3_94347 < 9.0); (n3_94347 = (n3_94347 + 1.0))) {
(void)({ const Value t240532 = p_94344; ({ const Value t240533[] = {Value(0.0), Value(0.0), Value(function(w17247, "", 1, {Value(R3_94346)}, 2)), add(Value((({ double t240534 = n3_94347; (t240534 * num(G.TAU70_4630)); }) / 9.0)), a2_94345)}; invoke(t240532, NM(410), SITE(156586), t240533, uint32_t(4)); }); });
} }
(void)({ const Value t240535 = p_94344; ({ const Value t240536[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t240537 = p_94344; ({ const Value t240538[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6498)}), listed({Value(0.5), TX(5744)}), listed({Value(1.0), TX(1624)})}; invoke(t240537, NM(201), SITE(156587), t240538, uint32_t(7)); }); })}; invoke(t240535, NM(94), SITE(156588), t240536, uint32_t(4)); }); });
{ double n3_94351 = 0.0;
for (; (n3_94351 < 9.0); (n3_94351 = (n3_94351 + 1.0))) {
(void)({ const Value t240540 = p_94344; ({ const Value t240541[] = {Value((std::cos((({ double t240542 = n3_94351; (t240542 * num(G.TAU70_4630)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t240543 = n3_94351; (t240543 * num(G.TAU70_4630)); }) / 9.0)) * 0.16)), Value(0.011), TX(6503), Value(0.0)}; invoke(t240540, NM(94), SITE(156589), t240541, uint32_t(5)); }); });
} }
(void)({ const Value t240544 = p_94344; ({ const Value t240545[] = {Value(0.0), Value(0.0), Value(0.09), TX(1608)}; invoke(t240544, NM(94), SITE(156590), t240545, uint32_t(4)); }); });
(void)({ const Value t240546 = p_94344; ({ const Value t240547[] = {Value(0.0), Value(0.0), Value(0.035), TX(6494)}; invoke(t240546, NM(94), SITE(156591), t240547, uint32_t(4)); }); });
return undefined;
}
// function 150775
Value w17515(const Call& c) { (void)c;   const Value f3_94954 = c.fn->held_()[0];  Value c2_94955 = c[0]; 
if (!truthy(get(get(c2_94955, NM(614), SITE(157785)), NM(904), SITE(157786)))) {
(void)({ const Value t242213[] = {c2_94955}; call(f3_94954, undefined, t242213, uint32_t(1)); });
}
return undefined;
}
// function 151330
Value w17626(const Call& c) { (void)c;   Box* n3_95219 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_95220 = c[0]; 
(void)({ const Value t242976 = p3_95220; ({ const Value t242977[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4085)}; invoke(t242976, NM(108), SITE(158336), t242977, uint32_t(5)); }); });
(void)({ const Value t242978 = p3_95220; ({ const Value t242979[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(15021), Value(0.0)}; invoke(t242978, NM(108), SITE(158337), t242979, uint32_t(6)); }); });
(void)({ const Value t242980 = p3_95220; ({ const Value t242981[] = {Value(0.016), Value(0.027), Value(0.01), TX(1679), Value(0.0)}; invoke(t242980, NM(94), SITE(158338), t242981, uint32_t(5)); }); });
(void)({ const Value t242982 = p3_95220; ({ const Value t242983[] = {glue({TX(15022)}), Value(0.0), ({ Value t242984 = listed({TX(1658), TX(1716), TX(1717)}); element(t242984, Jmod(num(n3_95219->v), 3.0)); }), Value(0.008)}; invoke(t242982, NM(766), SITE(158339), t242983, uint32_t(4)); }); });
return undefined;
}
// function 151797
Value w17718(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95464 = c.fn->held_()[0];  Value p2_95466 = c[0]; 
return ({ const Value t243612[] = {p2_95466, o_95464}; call(G.hung_1411, undefined, t243612, uint32_t(2)); });
}
// gearbox 152851
Value w17767(const Call& c) { (void)c;     Value c2_95620 = c[0]; 
return f5462(c2_95620, TX(2571));
}
// function 153398
Value w17844(const Call& c) { (void)c;     Value c2_95820 = c[0]; 
return get(get(c2_95820, NM(404), SITE(159236)), NM(910), SITE(159237));
}
// function 153549
Value w17899(const Call& c) { (void)c;      
return Value(1.0);
}
// drift 154170
Value w17974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96161 = c[0]; 
return Value(({ double t245276 = ({ Value t245274 = ({ Value t245273 = ({ double t245270 = ({ Value t245269 = get(v_96161, NM(80), SITE(160054)); (num(t245269) - num(get(v_96161, NM(833), SITE(160055)))); }); add(Value(t245270), get(get(v_96161, NM(529), SITE(160056)), NM(167), SITE(160057))); }); add(t245273, ({ const Value t245272 = ({ const Value t245271 = get(get(v_96161, NM(3433), SITE(160058)), NM(3774), SITE(160059)); truthy(t245271) ? t245271 : get(get(v_96161, NM(3433), SITE(160060)), NM(3775), SITE(160061)); }); truthy(t245272) ? t245272 : Value(0.0); })); }); (num(t245274) - num(get(get(v_96161, NM(3433), SITE(160062)), NM(3434), SITE(160063)))); }); (t245276 - num(({ const Value t245275 = v_96161; invoke(t245275, NM(2555), SITE(160064), nullptr, uint32_t(0)); }))); }));
}
// floor8 155127
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value p_96621 = c[0]; Value G15_96622 = c[1]; Value m3_96623 = c[2]; Value t246998 = c[3]; if (t246998.undef()) t246998 = Value(1.0); Value u_96624 = t246998; 
if (less(get(m3_96623, NM(2090), SITE(161812)), Value(0.05), 1)) {
{
double r_96625 = (0.06 + (0.15 * num(get(m3_96623, NM(2090), SITE(161813)))));
(void)({ const Value t246999 = p_96621; ({ const Value t247000[] = {get(G15_96622, NM(1842), SITE(161814)), Value(0.012), Value((r_96625 * num(u_96624))), Value(((0.02 * num(u_96624)) + 0.004)), TX(15231), Value(0.0)}; invoke(t246999, NM(599), SITE(161815), t247000, uint32_t(6)); }); });
(void)({ const Value t247001 = p_96621; ({ const Value t247002[] = {Value((num(get(G15_96622, NM(1842), SITE(161816))) - (r_96625 * 0.3))), Value(0.018), Value((r_96625 * 0.3)), Value(0.005), TX(15232), Value(0.0)}; invoke(t247001, NM(599), SITE(161817), t247002, uint32_t(6)); }); });
if (less(get(m3_96623, NM(2090), SITE(161818)), Value(0.4), 1)) {
(void)({ const Value t247003 = p_96621; ({ const Value t247004[] = {add(get(G15_96622, NM(1842), SITE(161819)), Value((r_96625 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15233), Value(0.0)}; invoke(t247003, NM(599), SITE(161820), t247004, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_96623, NM(1450), SITE(161821)))) {
{
Value x_96626 = (equal(get(G15_96622, NM(9), SITE(161824)), TX(1216)) ? add(get(G15_96622, NM(1842), SITE(161822)), Value(0.1)) : Value((num(get(G15_96622, NM(512), SITE(161823))) - 0.42)));
(void)({ const Value t247005 = p_96621; ({ const Value t247006[] = {x_96626, Value(0.01), Value(0.19), Value(0.02), TX(15234), Value(0.0)}; invoke(t247005, NM(599), SITE(161825), t247006, uint32_t(6)); }); });
(void)({ const Value t247007 = p_96621; ({ const Value t247008[] = {add(x_96626, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15235), Value(0.0)}; invoke(t247007, NM(599), SITE(161826), t247008, uint32_t(6)); }); });
(void)({ const Value t247009 = p_96621; ({ const Value t247010[] = {Value((num(x_96626) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15236), Value(0.0)}; invoke(t247009, NM(599), SITE(161827), t247010, uint32_t(6)); }); });
}
}
if (truthy(get(m3_96623, NM(57), SITE(161828)))) {
{
(void)({ const Value t247011 = p_96621; ({ const Value t247012[] = {get(G15_96622, NM(212), SITE(161829)), Value(0.01), Value(0.06), Value(0.011), TX(15237), Value(0.0)}; invoke(t247011, NM(599), SITE(161830), t247012, uint32_t(6)); }); });
}
}
if (truthy(get(m3_96623, NM(1371), SITE(161831)))) {
for (Walk t247013(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t247013.next();) { const Value t247014 = listOf(t247013.now()); Value a2_96627 = element(t247014, 0.0); Value r_96628 = element(t247014, 1.0);
(void)({ const Value t247015 = p_96621; ({ const Value t247016[] = {({ const Value t247017[] = {({ Value t247018 = get(get(G15_96622, NM(513), SITE(161832)), NM(0), SITE(161833)); add(t247018, get(get(G15_96622, NM(513), SITE(161834)), NM(108), SITE(161835))); }), Value(({ Value t247019 = get(get(G15_96622, NM(336), SITE(161836)), NM(0), SITE(161837)); (num(t247019) - num(get(get(G15_96622, NM(336), SITE(161838)), NM(108), SITE(161839)))); })), a2_96627}; call(G.mix30_4914, undefined, t247017, uint32_t(3)); }), Value(0.008), r_96628, Value(0.008), TX(4827), Value(0.0)}; invoke(t247015, NM(599), SITE(161840), t247016, uint32_t(6)); }); });
}
}
if (truthy(get(m3_96623, NM(2170), SITE(161841)))) {
(void)({ const Value t247020 = p_96621; ({ const Value t247021[] = {Value((num(get(({ const Value t247022[] = {G15_96622}; call(G.pipe5_4920, undefined, t247022, uint32_t(1)); }), NM(0), SITE(161842))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15238), Value(0.0)}; invoke(t247020, NM(599), SITE(161843), t247021, uint32_t(6)); }); });
}
return undefined;
}
// px2 155843
Value w18252(const Call& c) { (void)c;     Value p_96878 = c[0]; Value a2_96879 = c[1]; Value b_96880 = c[2]; Value f3_96881 = c[3]; 
Value x_96882 = get(p_96878, NM(0), SITE(162305));
(void)({ const Value t247617 = x_96882; invoke(t247617, NM(54), SITE(162306), nullptr, uint32_t(0)); });
(void)({ const Value t247618 = x_96882; ({ const Value t247619[] = {a2_96879, b_96880}; invoke(t247618, NM(165), SITE(162307), t247619, uint32_t(2)); }); });
(void)({ const Value t247620 = x_96882; ({ const Value t247621[] = {Value((1.0 / num(get(p_96878, NM(117), SITE(162308))))), Value(((-1.0) / num(get(p_96878, NM(117), SITE(162309)))))}; invoke(t247620, NM(137), SITE(162310), t247621, uint32_t(2)); }); });
(void)({ const Value t247622[] = {x_96882, get(p_96878, NM(117), SITE(162311))}; call(f3_96881, undefined, t247622, uint32_t(2)); });
(void)({ const Value t247623 = x_96882; invoke(t247623, NM(61), SITE(162312), nullptr, uint32_t(0)); });
return undefined;
}
// live 155945
Value w18271(const Call& c) { (void)c;      
return undefined;
}
// function 157397
Value w18441(const Call& c) { (void)c;   const double w_97771 = num(c.fn->held_()[0]); const double h4_97772 = num(c.fn->held_()[1]); const Value col_97796 = c.fn->held_()[2]; const Value line8_97797 = c.fn->held_()[3]; const double rot_97773 = num(c.fn->held_()[4]);  Value p_97798 = c[0]; 
return ({ const Value t249993 = p_97798; ({ const Value t249994[] = {Value(0.0), Value(0.0), Value(function(w18442, "", 1, {Value(w_97771), Value(h4_97772), col_97796, line8_97797}, 2)), Value(rot_97773)}; invoke(t249993, NM(410), SITE(164043), t249994, uint32_t(4)); }); });
}
// function 157505
Value w18471(const Call& c) { (void)c;     Value q2_97892 = c[0]; 
return Value(!equal(element(q2_97892, 0.0), TX(2619)));
}
// bake 158046
Value w18537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t250748 = listOf(({ const Value t250746 = self; ({ const Value t250747[] = {Value(G.HIGH10_5076), Value(G.LOW14_5077)}; invoke(t250746, NM(2326), SITE(164606), t250747, uint32_t(2)); }); })); Value b_98093 = element(t250748, 0.0); Value l_98094 = element(t250748, 1.0); Value d_98095 = element(t250748, 2.0); Value k_98096 = get(self, NM(117), SITE(164607)); Value x_98097 = ({ const Value t250749 = b_98093; ({ const Value t250750[] = {TX(311)}; invoke(t250749, NM(605), SITE(164608), t250750, uint32_t(1)); }); }); Value p_98098 = ({ const Value t250751[] = {x_98097, k_98096}; construct(G.Pen7_5071, t250751, uint32_t(2)); }); const Value t250752 = listOf(G.PANE2_5078); Value a2_98099 = element(t250752, 0.0); Value y02_98100 = element(t250752, 1.0); Value w_98101 = element(t250752, 2.0); Value h4_98102 = element(t250752, 3.0); double f3_98103 = 0.026; double g_98104 = 0.018;
(void)({ const bool t250753 = true; set(p_98098, NM(811), Value(t250753), SITE(164609)); t250753; });
(void)({ const Value t250754 = self; ({ const Value t250755[] = {x_98097, b_98093, d_98095}; invoke(t250754, NM(317), SITE(164610), t250755, uint32_t(3)); }); });
(void)({ const Value t250756 = p_98098; ({ const Value t250757[] = {Value(0.0), get(self, NM(611), SITE(164611)), Value(function(w18538, "", 1, {a2_98099, Value(f3_98103), Value(g_98104), y02_98100, w_98101, h4_98102, self}, 2))}; invoke(t250756, NM(6), SITE(164612), t250757, uint32_t(3)); }); });
(void)({ const Value t250758 = x_98097; ({ const Value t250759[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t250758, NM(1020), SITE(164613), t250759, uint32_t(6)); }); });
(void)({ const Value t250760 = x_98097; ({ const Value t250761[] = {Value((num(a2_98099) * num(k_98096))), Value(({ Value t250762 = get(self, NM(611), SITE(164614)); (num(t250762) - (num(add(y02_98100, h4_98102)) * num(k_98096))); })), Value((num(w_98101) * num(k_98096))), Value((num(h4_98102) * num(k_98096)))}; invoke(t250760, NM(1723), SITE(164615), t250761, uint32_t(4)); }); });
Value y_98105 = ({ const Value t250763 = l_98094; ({ const Value t250764[] = {TX(311)}; invoke(t250763, NM(605), SITE(164616), t250764, uint32_t(1)); }); });
(void)({ const Value t250765 = TX(15691); set(y_98105, NM(49), t250765, SITE(164617)); t250765; });
(void)({ const Value t250766 = y_98105; ({ const Value t250767[] = {Value(0.0), Value(0.0), get(l_98094, NM(51), SITE(164618)), get(l_98094, NM(344), SITE(164619))}; invoke(t250766, NM(243), SITE(164620), t250767, uint32_t(4)); }); });
(void)({ const Value t250768 = TX(290); set(y_98105, NM(281), t250768, SITE(164621)); t250768; });
(void)({ double t250769 = (num(get(l_98094, NM(51), SITE(164622))) * 0.66); double t250770 = (num(get(l_98094, NM(344), SITE(164623))) * 0.1); double t250771 = (num(get(l_98094, NM(51), SITE(164624))) * 0.72); double t250772 = (num(get(l_98094, NM(344), SITE(164625))) * 1.1); f1710(y_98105, Value(t250769), Value(t250770), Value(t250771), Value(t250772), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t250773 = (num(get(l_98094, NM(51), SITE(164626))) * 0.74); double t250774 = (num(get(l_98094, NM(344), SITE(164627))) * 0.4); double t250775 = (num(get(l_98094, NM(51), SITE(164628))) * 0.4); double t250776 = (num(get(l_98094, NM(344), SITE(164629))) * 0.7); f1710(y_98105, Value(t250773), Value(t250774), Value(t250775), Value(t250776), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t250777 = TX(99); set(y_98105, NM(281), t250777, SITE(164630)); t250777; });
(void)({ const Value t250778 = TX(15692); set(y_98105, NM(49), t250778, SITE(164631)); t250778; });
(void)({ const Value t250779 = y_98105; ({ const Value t250780[] = {Value((num(a2_98099) * num(k_98096))), Value(({ Value t250781 = get(self, NM(611), SITE(164632)); (num(t250781) - (num(add(y02_98100, h4_98102)) * num(k_98096))); })), Value((num(w_98101) * num(k_98096))), Value((num(h4_98102) * num(k_98096)))}; invoke(t250779, NM(243), SITE(164633), t250780, uint32_t(4)); }); });
(void)({ const Value t250782 = self; invoke(t250782, NM(2746), SITE(164634), nullptr, uint32_t(0)); });
return undefined;
}
// heardpump 158801
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98568 = c[0]; 
return made(SHAPE(2578), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_5120, listed({listed({Value(0.4), TX(13659), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(13660), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(13661), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(6304), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w18646, "back", 3, {}, 2)), Value(function(w18647, "live", 2, {q2_98568}, 2))});
}
// live 158909
Value w18666(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98619 = c.fn->held_()[0];  Value p_98626 = c[0]; Value t_98627 = c[1]; 
return ({ const Value t251949 = p_98626; ({ const Value t251950[] = {({ const Value t251951[] = {Value(0.72), Value(0.56), ({ const Value t251952[] = {t_98627, Value(1.15), Value(2.1)}; call(G.st3_5052, undefined, t251952, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251951, uint32_t(3)); }), Value(0.045), Value(function(w18667, "", 1, {q2_98619}, 2)), Value(0.05)}; invoke(t251949, NM(410), SITE(165183), t251950, uint32_t(4)); }); });
}
// function 159145
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98724 = c[0]; 
(void)({ const Value t252236 = p2_98724; ({ const Value t252237[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t252236, NM(289), SITE(165307), t252237, uint32_t(4)); }); });
(void)({ const Value t252238 = p2_98724; ({ const Value t252239[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14993), G.INK21_5095, Value(0.003), Value(0.003)}; invoke(t252238, NM(108), SITE(165308), t252239, uint32_t(8)); }); });
(void)({ const Value t252240 = p2_98724; ({ const Value t252241[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3862), G.INK21_5095, Value(0.003), Value(0.003)}; invoke(t252240, NM(108), SITE(165309), t252241, uint32_t(8)); }); });
(void)({ const Value t252242 = p2_98724; ({ const Value t252243[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15857), Value(0.0)}; invoke(t252242, NM(108), SITE(165310), t252243, uint32_t(6)); }); });
{ double i_98725 = 0.0;
for (; (i_98725 < 5.0); (i_98725 = (i_98725 + 1.0))) {
(void)({ const Value t252245 = p2_98724; ({ const Value t252246[] = {Value((0.12 + (0.05 * num(({ const Value t252247[] = {Value(1.0), Value(i_98725)}; call(G.hash_29, undefined, t252247, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t252248[] = {Value(2.0), Value(i_98725)}; call(G.hash_29, undefined, t252248, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3857), Value(0.0)}; invoke(t252245, NM(108), SITE(165311), t252246, uint32_t(6)); }); });
} }
return undefined;
}
// eleven 159560
Value f18775(Value p2_98908, double W8_98896, double H6_98897) { Globals& G = *now_; 
return ({ const Value t252828[] = {p2_98908, Value(W8_98896), Value(H6_98897), Value(11.0), Value(function(w18776, "", 1, {Value(H6_98897)}, 2))}; call(G.page3_5126, undefined, t252828, uint32_t(5)); });
}
Value w18775(const Call& c) { (void)c; const double W8_98896 = num(c.fn->held_()[0]); const double H6_98897 = num(c.fn->held_()[1]); return Value(f18775(c[0], W8_98896, H6_98897)); }
// function 159776
Value w18821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_99003 = c[0]; 
(void)({ const Value t253104 = ({ const Value t253102 = self; ({ const Value t253103[] = {id_99003}; invoke(t253102, NM(3425), SITE(165760), t253103, uint32_t(1)); }); }); set(self, NM(64), t253104, SITE(165761)); t253104; });
(void)({ const Value t253105 = self; invoke(t253105, NM(54), SITE(165762), nullptr, uint32_t(0)); });
(void)({ const Value t253106 = self; ({ const Value t253107[] = {TX(2738)}; invoke(t253106, NM(3826), SITE(165763), t253107, uint32_t(1)); }); });
return undefined;
}
// function 160369
Value w18981(const Call& c) { (void)c;     Value r_99330 = c[0]; 
return ({ const Value t254385 = r_99330; invoke(t254385, NM(1197), SITE(167133), nullptr, uint32_t(0)); });
}
// keyDown 161238
Value w19062(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5256 = ({ const Value t254923 = global(NM(1009), SITE(167617)); invoke(t254923, NM(919), SITE(167618), nullptr, uint32_t(0)); }));
Value t_99429 = get(G.host3_5156, NM(919), SITE(167619));
(void)({ const Value t254924[] = {G.keyT_5254}; call(global(NM(1195), SITE(167620)), undefined, t254924, uint32_t(1)); });
(void)(G.keyT_5254 = Value(0.0));
if ((less(get(t_99429, NM(1817), SITE(167621)), Value(0.0), 2) && !truthy(get(G.S36_5175, NM(2191), SITE(167622))))) {
{
(void)(G.keyIs_5255 = TX(26));
bool st4_99430 = equal(get(G.S36_5175, NM(1000), SITE(167623)), TX(15));
if ((!st4_99430 || less(get(get(G.S36_5175, NM(2217), SITE(167624)), NM(2218), SITE(167625)), Value(1.0), 1))) {
(void)f5655();
}
if (st4_99430) {
(void)f5675();
}
return undefined;
}
}
(void)(G.keyIs_5255 = (!less(get(t_99429, NM(1378), SITE(167627)), Value(0.0), 1) ? TX(2376) : (less(get(t_99429, NM(2211), SITE(167626)), Value(0.0), 1) ? TX(3020) : TX(2594))));
if (equal(G.keyIs_5255, TX(2376))) {
{
(void)({ const Value t254925[] = {Value(true)}; call(G.power_5260, undefined, t254925, uint32_t(1)); });
if (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t254926[] = {Value(true)}; call(G.crank6_5267, undefined, t254926, uint32_t(1)); });
} else {
(void)(G.keyT_5254 = ({ const Value t254927[] = {Value(function(w19063, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1011), SITE(167628)), undefined, t254927, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5255, TX(2594))) {
{
if (truthy(G.cranking_5266)) {
return undefined;
}
(void)(G.keyT_5254 = (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0))) ? ({ const Value t254928[] = {Value(function(w19064, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1011), SITE(167629)), undefined, t254928, uint32_t(2)); }) : ({ const Value t254929[] = {Value(function(w19065, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1011), SITE(167630)), undefined, t254929, uint32_t(2)); })));
}
} else {
if (less(get(t_99429, NM(1777), SITE(167631)), Value(3.0), 0)) {
(void)({ const Value t254930[] = {Value(false)}; call(G.power_5260, undefined, t254930, uint32_t(1)); });
} else {
(void)(G.keyT_5254 = ({ const Value t254931[] = {Value(function(w19066, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1011), SITE(167632)), undefined, t254931, uint32_t(2)); }));
}
}
}
return undefined;
}
// togDemo 161496
Value w19120(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5175, NM(1000), SITE(167831)), TX(2631))) {
{
Value t_99466 = get(G.host3_5156, NM(919), SITE(167832));
return ({ const Value t255132 = G.host3_5156; ({ const Value t255133[] = {TX(4531), made(SHAPE(58), {Value(((less(get(t_99466, NM(2278), SITE(167836)), Value(0.0), 1) || less(get(t_99466, NM(1777), SITE(167837)), Value(20.0), 0)) ? 0.0 : ({ Value t255136 = ({ const Value t255134 = G.U_107; ({ const Value t255135[] = {get(t_99466, NM(1777), SITE(167833))}; invoke(t255134, NM(150), SITE(167834), t255135, uint32_t(1)); }); }); (num(t255136) / num(get(G.U_107, NM(117), SITE(167835)))); })))})}; invoke(t255132, NM(2207), SITE(167838), t255133, uint32_t(2)); }); });
}
}
(void)({ Value t255138 = G.S36_5175; ({ const bool t255137 = !truthy(get(G.S36_5175, NM(2214), SITE(167839))); set(t255138, NM(2214), Value(t255137), SITE(167840)); t255137; }); });
if (truthy(({ const Value t255139 = get(G.S36_5175, NM(2214), SITE(167841)); !truthy(t255139) ? t255139 : Value(!less(get(get(G.host3_5156, NM(919), SITE(167842)), NM(2211), SITE(167843)), Value(0.0), 1)); }))) {
(void)({ const Value t255140 = G.host3_5156; ({ const Value t255141[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t255140, NM(2207), SITE(167844), t255141, uint32_t(2)); }); });
}
(void)({ const Value t255142 = G.host3_5156; ({ const Value t255143[] = {TX(2576), made(SHAPE(993), {Value(2.0), Value(num(get(G.S36_5175, NM(2214), SITE(167845))))})}; invoke(t255142, NM(2207), SITE(167846), t255143, uint32_t(2)); }); });
(void)f5693();
return undefined;
}
// rules 161785
Value w19210(const Call& c) { Globals& G = *now_; (void)c;      
Value l_99593 = get(({ Value t255630 = G.LEVELS3_3784; element(t255630, get(G.S36_5175, NM(401), SITE(168293))); }), NM(162), SITE(168294));
return ({ const Value t255633 = ({ const Value t255631 = global(NM(2), SITE(168295)); ({ const Value t255632[] = {l_99593}; invoke(t255631, NM(421), SITE(168296), t255632, uint32_t(1)); }); }); ({ const Value t255634[] = {Value(function(w19211, "", 1, {l_99593}, 2))}; invoke(t255633, NM(276), SITE(168297), t255634, uint32_t(1)); }); });
}
// function 161788
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value k_99595 = c[0]; 
return Value(({ Value t255650 = element(get(G.S36_5175, NM(2254), SITE(168316)), k_99595); equal(t255650, element(G.CONTROLS_5173, k_99595)); }));
}
// send 162140
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value k_99638 = c[0]; Value v_99639 = c[1]; 
return ({ const Value t255947 = G.host3_5156; ({ const Value t255948[] = {k_99638, v_99639}; invoke(t255947, NM(2207), SITE(168591), t255948, uint32_t(2)); }); });
}
// tell 162235
Value w19291(const Call& c) { (void)c;     Value g_99665 = c[0]; 
return f5704(g_99665, undefined, undefined);
}
// function 162366
Value w19317(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256165 = G.tour_5348; ({ const Value t256166[] = {Value((-1.0))}; invoke(t256165, NM(2281), SITE(168757), t256166, uint32_t(1)); }); });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)f80, "leafwork.js:18 h4"},
{(const void*)w165, "germanyview.js:108 function"},
{(const void*)f211, "alpsview.js:108 line8"},
{(const void*)w272, "road.js:65 trend"},
{(const void*)w304, "road.js:138 function"},
{(const void*)w313, "road.js:151 function"},
{(const void*)f342, "road.js:36 even"},
{(const void*)f343, "road.js:37 sea"},
{(const void*)f381, "road.js:184 lanes2"}, {(const void*)w381, "road.js:184 lanes2"},
{(const void*)w387, "road.js:190 function"},
{(const void*)f460, "roaddrivers.js:69 manners"},
{(const void*)w534, "figure.js:193 phone"},
{(const void*)w562, "figure.js:197 balloon"},
{(const void*)w587, "figure.js:199 spraygun"},
{(const void*)w635, "fauna.js:195 function"},
{(const void*)w654, "fauna.js:278 function"},
{(const void*)f662, "wildkin.js:13 kit"},
{(const void*)f707, "roadside.js:18 mirrorRow"},
{(const void*)f720, "stationroom.js:14 near13"},
{(const void*)w830, "restplace.js:50 function"},
{(const void*)f832, "restplace.js:58 tree"},
{(const void*)f834, "restplace.js:59 dim10"},
{(const void*)f849, "stationlocal.js:41 local"},
{(const void*)w918, "stationlocal.js:91 function"},
{(const void*)w1366, "stationmoon.js:20 function"},
{(const void*)w1368, "stationmoon.js:20 function"},
{(const void*)f1418, "stationway.js:19 put5"},
{(const void*)w1497, "bodylight.js:30 function"},
{(const void*)w1552, "carart.js:1235 closePath"},
{(const void*)f1631, "carart.js:1419 lorry"},
{(const void*)f1753, "roadcut.js:26 thick"},
{(const void*)f1825, "roadpaint.js:60 holes2"},
{(const void*)f1877, "roadpaint.js:103 lights"},
{(const void*)f1950, "roadview.js:325 p"},
{(const void*)f2029, "roadview.js:465 rested"}, {(const void*)w2029, "roadview.js:465 rested"},
{(const void*)w2084, "roadview.js:585 function"},
{(const void*)f2113, "roadview.js:634 picnic2"},
{(const void*)f2155, "roadview.js:156 PY"}, {(const void*)w2155, "roadview.js:156 PY"},
{(const void*)w2291, "alpsvillage.js:35 function"},
{(const void*)f2321, "nevadaview.js:62 rigTrailer"}, {(const void*)w2321, "nevadaview.js:62 rigTrailer"},
{(const void*)w2358, "nevadaview.js:130 function"},
{(const void*)w2453, "nevadaland.js:170 function"},
{(const void*)w2610, "africamarket.js:69 function"},
{(const void*)w2625, "asiaview.js:86 function"},
{(const void*)f2659, "asiaview.js:140 r"},
{(const void*)f2699, "asiaplaces.js:41 b"},
{(const void*)f2960, "mooncity.js:38 r"},
{(const void*)f3102, "mooncity.js:199 clear2"},
{(const void*)f3121, "mooncity.js:229 pond"},
{(const void*)f3172, "moonsky.js:85 flash2"},
{(const void*)w3210, "moonlockview.js:121 function"},
{(const void*)w3224, "moonrest.js:16 function"},
{(const void*)f3225, "moonrest.js:19 frame5"},
{(const void*)w3235, "dreamview.js:21 function"},
{(const void*)f3264, "dreamview.js:98 rocket"},
{(const void*)w3301, "japankit.js:155 function"},
{(const void*)w3364, "japantokyo.js:130 function"},
{(const void*)f3427, "japantokyo.js:214 g"},
{(const void*)w3437, "japantokyo.js:228 function"},
{(const void*)f3486, "japansights.js:50 lanterngate"}, {(const void*)w3486, "japansights.js:50 lanterngate"},
{(const void*)f3518, "japanplaces.js:8 farm"},
{(const void*)w3557, "mould.js:14 closePath"},
{(const void*)f3788, "form3.js:68 rest2"},
{(const void*)f3813, "form3.js:131 hw"},
{(const void*)f3888, "form3.js:178 Y"},
{(const void*)f3944, "loose.js:31 blaze"},
{(const void*)f3975, "meet.js:17 at14"},
{(const void*)w4004, "meet.js:97 function"},
{(const void*)w4051, "cliffs.js:9 function"},
{(const void*)f4063, "wetland.js:10 has8"},
{(const void*)w4090, "skin.js:15 function"},
{(const void*)f4202, "solid.js:62 hub2"},
{(const void*)f4249, "solid.js:84 P14"},
{(const void*)f4290, "solid.js:130 lamps3"},
{(const void*)f4363, "traffic.js:677 roofglass"},
{(const void*)f4409, "clocks.js:204 ringed"},
{(const void*)f4478, "names.js:8 rename"},
{(const void*)w4721, "career.js:391 function"},
{(const void*)f4733, "career.js:445 leftovers"},
{(const void*)f4751, "career.js:643 eventsNow"},
{(const void*)f5020, "shopollie.js:49 still7"}, {(const void*)w5020, "shopollie.js:49 still7"},
{(const void*)w5029, "shopollie.js:62 function"},
{(const void*)w5114, "shopdrive.js:37 function"},
{(const void*)w5121, "shopdrive.js:41 function"},
{(const void*)w5123, "shopdrive.js:41 function"},
{(const void*)f5154, "shophome.js:53 sh3"}, {(const void*)w5154, "shophome.js:53 sh3"},
{(const void*)w5235, "shopshed.js:128 at"},
{(const void*)f5597, "shopbig.js:29 cup2"},
{(const void*)w5789, "ready.js:13 constructor"},
{(const void*)w5800, "noise.js:3 hash"},
{(const void*)w5900, "draw.js:109 setCar"},
{(const void*)w5937, "draw.js:174 function"},
{(const void*)w6000, "dials2.js:49 function"},
{(const void*)w6004, "dials2.js:56 function"},
{(const void*)w6011, "dials2.js:68 back"},
{(const void*)w6027, "dials2.js:126 live"},
{(const void*)w6043, "dials2.js:169 back"},
{(const void*)f6279, "dials.js:276 rnd5"},
{(const void*)w6352, "dials.js:380 T"},
{(const void*)w6409, "built.js:21 homeAt"},
{(const void*)w6422, "trains.js:6 n"},
{(const void*)w6562, "germanyview.js:100 function"},
{(const void*)w6572, "germanchurches.js:7 cross"},
{(const void*)w6638, "germanydom.js:65 archbridge"},
{(const void*)f6679, "alpsview.js:47 H6"}, {(const void*)w6679, "alpsview.js:47 H6"},
{(const void*)f6705, "alpsview.js:78 foot7"}, {(const void*)w6705, "alpsview.js:78 foot7"},
{(const void*)f6715, "alpsview.js:96 high4"},
{(const void*)w6742, "alpsview.js:143 oldtimers"},
{(const void*)w6865, "germanyland.js:17 sandstone"},
{(const void*)f6877, "germanyland.js:37 tr"},
{(const void*)w6961, "germanylittles.js:5 function"},
{(const void*)w6996, "germanylittles.js:69 reedstacks"},
{(const void*)w7001, "germanylittles.js:78 adcolumn"},
{(const void*)w7097, "roadcars.js:132 hexOf"},
{(const void*)w7252, "roadroom.js:35 find"},
{(const void*)w7446, "figure.js:95 kiss"},
{(const void*)w7491, "fauna.js:10 function"},
{(const void*)w7502, "fauna.js:110 STRIDE"},
{(const void*)w7539, "roadbeasts.js:31 function"},
{(const void*)w7577, "roadside.js:67 fits"},
{(const void*)g7647, "stationroom.js:33 pay"}, {(const void*)w7647, "stationroom.js:33 pay"},
{(const void*)w7721, "roadstop.js:180 function"},
{(const void*)g7760, "stationlocal.js:29 function"}, {(const void*)w7760, "stationlocal.js:29 function"},
{(const void*)g7806, "stationplays.js:74 function"}, {(const void*)w7806, "stationplays.js:74 function"},
{(const void*)g7811, "stationplays.js:77 function"}, {(const void*)w7811, "stationplays.js:77 function"},
{(const void*)g7845, "stationplays.js:99 function"}, {(const void*)w7845, "stationplays.js:99 function"},
{(const void*)g7848, "stationplays.js:101 function"}, {(const void*)w7848, "stationplays.js:101 function"},
{(const void*)w7926, "stationlife.js:72 place"},
{(const void*)w7973, "stationlife.js:124 function"},
{(const void*)w8156, "roadsky.js:79 blink"},
{(const void*)w8215, "bodylight.js:59 lamp2"},
{(const void*)w8266, "carart.js:1267 lineTo"},
{(const void*)w8295, "carart.js:1329 function"},
{(const void*)w8317, "shopwrecks.js:1 starSide"},
{(const void*)w8362, "shopthings.js:1 pizza"},
{(const void*)w8431, "roadage.js:91 function"},
{(const void*)w8580, "weather.js:49 put"},
{(const void*)w8595, "weather.js:111 twisters"},
{(const void*)w8648, "wild.js:82 garden"},
{(const void*)w8669, "wild.js:119 function"},
{(const void*)w8745, "weatherview.js:143 sky_"},
{(const void*)w8873, "shopwrecks.js:8 function"},
{(const void*)w8968, "light.js:32 sunFor"},
{(const void*)w8979, "light.js:145 street"},
{(const void*)w8992, "light.js:189 real"},
{(const void*)w9112, "alpssights.js:65 function"},
{(const void*)w9135, "alpssights.js:104 observatory"},
{(const void*)w9252, "alpsregions.js:16 species"},
{(const void*)w9262, "alpsregions.js:41 function"},
{(const void*)w9297, "alpslittles.js:49 function"},
{(const void*)w9328, "alps.js:23 rock"},
{(const void*)w9544, "nevadaland.js:31 utahjuniper"},
{(const void*)f9695, "nevadasights.js:68 y"},
{(const void*)w9795, "nevadalittles.js:19 lying2"},
{(const void*)w9826, "nevadalittles.js:62 weaver"},
{(const void*)w9840, "nevadalittles.js:80 limo"},
{(const void*)w9902, "nevadalittles.js:149 prospector"},
{(const void*)f10051, "africaplants.js:29 grow3"},
{(const void*)w10114, "africalittles.js:34 each"},
{(const void*)w10135, "africalittles.js:46 function"},
{(const void*)w10136, "africalittles.js:47 desertlions"},
{(const void*)w10223, "africaview.js:29 function"},
{(const void*)w10300, "stalls.js:9 function"},
{(const void*)w10349, "africamarket.js:21 function"},
{(const void*)w10361, "africamarket.js:30 function"},
{(const void*)w10369, "africamarket.js:37 fish"},
{(const void*)w10417, "asiaview.js:30 function"},
{(const void*)w10452, "asiaview.js:183 cone4"},
{(const void*)w10505, "asiaview.js:292 ledboards"},
{(const void*)w10651, "asiaplaces.js:214 function"},
{(const void*)w10666, "asiaplaces.js:239 tapper"},
{(const void*)w10685, "africaplaces.js:8 function"},
{(const void*)w10801, "africaplaces.js:231 bootdancers"},
{(const void*)w10803, "africa.js:7 green2"},
{(const void*)w10975, "asia.js:71 species"},
{(const void*)w11112, "floridaview.js:230 surfers"},
{(const void*)w11115, "floridaview.js:233 turtlenest"},
{(const void*)f11179, "floridaview.js:350 mat5"}, {(const void*)w11179, "floridaview.js:350 mat5"},
{(const void*)w11272, "floridaplaces.js:204 oakcamp"},
{(const void*)f11315, "floridaplaces.js:238 ring5"},
{(const void*)w11330, "floridaplaces.js:251 afloat3"},
{(const void*)w11407, "florida.js:11 beach3"},
{(const void*)w11575, "moontown.js:30 old"},
{(const void*)w11766, "moonlockview.js:62 nextAir"},
{(const void*)w11788, "moonlockview.js:125 function"},
{(const void*)w11828, "moonstation.js:52 function"},
{(const void*)w11848, "moonrest.js:11 function"},
{(const void*)w11878, "dreamview.js:107 function"},
{(const void*)w11904, "dreamview.js:143 bigflag"},
{(const void*)w11913, "dreamview.js:157 bouldertrack"},
{(const void*)w12009, "japankit.js:104 shape7"},
{(const void*)w12369, "japan.js:18 function"},
{(const void*)w12372, "japan.js:23 lake3"},
{(const void*)w12465, "gallery.js:6 roofed"},
{(const void*)w12535, "sites.js:18 side"},
{(const void*)w12539, "sites.js:23 bar"},
{(const void*)w12591, "sites.js:112 build"},
{(const void*)w12593, "sites.js:118 build"},
{(const void*)f12688, "moon.js:44 W8"}, {(const void*)w12688, "moon.js:44 W8"},
{(const void*)w12715, "moon.js:67 function"},
{(const void*)w12747, "moon.js:89 o"},
{(const void*)w12796, "moon.js:127 function"},
{(const void*)w12827, "moon.js:145 o"},
{(const void*)f12897, "moon.js:190 r"},
{(const void*)w12945, "form3.js:40 curled"},
{(const void*)w13154, "scene.js:103 function"},
{(const void*)f13214, "scene.js:151 Q"},
{(const void*)w13270, "scene.js:218 function"},
{(const void*)w13398, "traffic.js:9 bx"},
{(const void*)w13400, "traffic.js:12 pan2"},
{(const void*)w13439, "traffic.js:106 nose"},
{(const void*)w13459, "traffic.js:144 over"},
{(const void*)w13487, "traffic.js:217 back"},
{(const void*)w13585, "traffic.js:367 back"},
{(const void*)w13751, "traffic.js:653 function"},
{(const void*)w13907, "young.js:164 front"},
{(const void*)w13971, "young.js:761 draw"},
{(const void*)w14019, "street.js:356 bonnet"},
{(const void*)w14077, "icons.js:228 dash"},
{(const void*)w14237, "groupc.js:121 dash"},
{(const void*)w14242, "groupc.js:190 dash"},
{(const void*)f14311, "hoods.js:97 x"},
{(const void*)w14324, "out.js:6 dot2"},
{(const void*)w14469, "moonview.js:17 wagon"},
{(const void*)w14482, "moonview.js:51 function"},
{(const void*)w14613, "view.js:58 function"},
{(const void*)w14706, "clocks.js:155 on"},
{(const void*)w14784, "room.js:27 high"},
{(const void*)w14831, "young.js:47 door"},
{(const void*)w14856, "eight.js:57 door"},
{(const void*)w14877, "icons.js:40 before"},
{(const void*)w14919, "cab.js:19 lamps"},
{(const void*)w14964, "crash.js:1 pane"},
{(const void*)w14969, "heat.js:4 noise2"},
{(const void*)w15020, "scene.js:152 helmOff"},
{(const void*)w15141, "scene.js:608 climbs"},
{(const void*)w15225, "ride.js:46 under"},
{(const void*)w15248, "strip.js:18 three"},
{(const void*)w15266, "strip.js:72 said"},
{(const void*)w15287, "order.js:7 function"},
{(const void*)w15434, "crowd.js:229 pick"},
{(const void*)w15479, "crowd.js:290 function"},
{(const void*)w15529, "surroundlife.js:50 function"},
{(const void*)w15611, "surroundlife.js:136 function"},
{(const void*)w15668, "surroundlife.js:197 function"},
{(const void*)w15682, "surroundlife.js:206 function"},
{(const void*)w15695, "surroundlife.js:210 function"},
{(const void*)w15795, "surround.js:119 function"},
{(const void*)w15823, "surround.js:149 function"},
{(const void*)w15825, "surround.js:151 function"},
{(const void*)w15965, "station.js:85 any"},
{(const void*)w15969, "station.js:88 fadeOut"},
{(const void*)w16065, "radio.js:35 function"},
{(const void*)w16124, "announcer.js:74 duo"},
{(const void*)w16174, "stage.js:106 function"},
{(const void*)w16222, "venue.js:25 ground"},
{(const void*)w16250, "venue.js:69 clouds"},
{(const void*)f16253, "venue.js:79 X"},
{(const void*)w16513, "career.js:78 the"},
{(const void*)w16645, "career.js:453 title"},
{(const void*)w16742, "career.js:527 function"},
{(const void*)w16745, "career.js:530 work"},
{(const void*)w16809, "career.js:602 mixJob"},
{(const void*)w16828, "career.js:656 isThere"},
{(const void*)w16901, "career.js:926 function"},
{(const void*)w16931, "career.js:936 function"},
{(const void*)w16972, "career.js:964 function"},
{(const void*)w17038, "careerrun.js:79 function"},
{(const void*)w17081, "shoprudy.js:63 function"},
{(const void*)w17125, "shopcar.js:19 page4"},
{(const void*)w17126, "shopcar.js:26 cover"},
{(const void*)w17171, "shopway.js:3 S15"},
{(const void*)w17173, "shopway.js:11 backs2"},
{(const void*)w17188, "shopway.js:28 function"},
{(const void*)w17219, "shopollie.js:1 things"},
{(const void*)w17238, "shopollie.js:7 function"},
{(const void*)w17246, "shopollie.js:33 star2"},
{(const void*)w17515, "shophome.js:85 function"},
{(const void*)w17626, "shopshed.js:49 function"},
{(const void*)w17718, "shopshed.js:160 function"},
{(const void*)w17767, "shopacts.js:170 gearbox"},
{(const void*)w17844, "shoplife.js:36 function"},
{(const void*)w17899, "shoplife.js:57 function"},
{(const void*)w17974, "shopsound.js:54 drift"},
{(const void*)w18141, "shopdeal.js:19 floor8"},
{(const void*)w18252, "firstplaces.js:11 px2"},
{(const void*)w18271, "firstplaces.js:36 live"},
{(const void*)w18441, "firstevening.js:176 function"},
{(const void*)w18471, "tin.js:16 function"},
{(const void*)w18537, "lastweek.js:28 bake"},
{(const void*)w18645, "weekcard.js:101 heardpump"},
{(const void*)w18666, "weekcard.js:113 live"},
{(const void*)w18701, "weekcard.js:136 function"},
{(const void*)f18775, "weekcard.js:184 eleven"}, {(const void*)w18775, "weekcard.js:184 eleven"},
{(const void*)w18821, "careerview.js:70 function"},
{(const void*)w18981, "main.js:20 function"},
{(const void*)w19062, "main.js:232 keyDown"},
{(const void*)w19120, "main.js:267 togDemo"},
{(const void*)w19210, "main.js:353 rules"},
{(const void*)w19214, "main.js:353 function"},
{(const void*)w19255, "main.js:406 send"},
{(const void*)w19291, "main.js:420 tell"},
{(const void*)w19317, "main.js:442 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
