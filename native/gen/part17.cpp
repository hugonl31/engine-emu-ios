#include "game.hpp"
// edges 7378
Value f22(Value w_6592, Value t_6593) { Globals& G = *now_; 
if (truthy(get(t_6593, NM(62), SITE(130)))) {
return get(t_6593, NM(62), SITE(131));
}
Value id_6594 = get(get(w_6592, NM(63), SITE(132)), NM(1), SITE(133)); Value c2_6595 = ({ const Value t182 = w_6592; ({ const Value t183[] = {Value((num(({ Value t184 = get(t_6593, NM(64), SITE(134)); add(t184, get(t_6593, NM(65), SITE(135))); })) / 2.0))}; invoke(t182, NM(66), SITE(136), t183, uint32_t(1)); }); });
Value e_6596 = ({ const Value t185 = element(G.EDGE_206, id_6594); truthy(t185) ? t185 : get(G.EDGE_206, NM(67), SITE(137)); });
if ((equal(id_6594, TX(11)) && equal(get(c2_6595, NM(68), SITE(138)), TX(40)))) {
(void)(e_6596 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_6594, TX(41)) && !truthy(get(get(c2_6595, NM(69), SITE(139)), NM(70), SITE(140))))) {
(void)(e_6596 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_6594, TX(10)) && equal(get(c2_6595, NM(68), SITE(141)), TX(42)))) {
(void)(e_6596 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t188 = listed({({ Value t186 = get(t_6593, NM(64), SITE(142)); add(t186, element(e_6596, 0.0)); }), Value(({ Value t187 = get(t_6593, NM(65), SITE(143)); (num(t187) - num(element(e_6596, 1.0))); }))}); set(t_6593, NM(62), t188, SITE(144)); t188; });
}
// function 10660
Value w194(const Call& c) { (void)c;     Value v_8064 = c[0]; 
return Value((num(v_8064) * 0.88));
}
// up6 16953
Value f268(Value x2_8794, Value Ha_8731, Box* peak3_8738, Box* top2_8739, Value run9_8791) { Globals& G = *now_; 
return add(Ha_8731, Value(({ double t4478 = (num(peak3_8738->v) - num(Ha_8731)); (t4478 * num(({ const Value t4475[] = {Value(({ Value t4477 = ({ double t4476 = (num(x2_8794) - num(top2_8739->v)); add(Value(t4476), element(run9_8791, 0.0)); }); (num(t4477) / num(element(run9_8791, 0.0))); }))}; call(G.clamp_25, undefined, t4475, uint32_t(1)); }))); })));
}
// grade 16990
Value f278(double m3_8746, Value H6_8750, Value X_8744, Value G15_8751) { 
{ double i_8817 = 0.0;
for (; (i_8817 < m3_8746); (i_8817 = (i_8817 + 1.0))) {
(void)({ double t4513 = i_8817; ({ const double t4512 = ({ double t4511 = ({ Value t4509 = element(H6_8750, (i_8817 + 1.0)); (num(t4509) - num(element(H6_8750, i_8817))); }); (t4511 / ({ Value t4510 = element(X_8744, (i_8817 + 1.0)); (num(t4510) - num(element(X_8744, i_8817))); })); }); put(G15_8751, Value(t4513), Value(t4512)); t4512; }); });
} }
return undefined;
}
// function 17216
Value w309(const Call& c) { (void)c;   Box* x2_8950 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8970 = c[0]; 
return Value((std::fabs(({ Value t4653 = element(q2_8970, 1.0); (num(t4653) - num(x2_8950->v)); })) < 150.0));
}
// find2 17298
Value f368(Value s2_9136, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694) { Globals& G = *now_; 
if (truthy(({ const Value t4869 = ({ const Value t4868 = here3_8697->v; !truthy(t4868) ? t4868 : Value(less(s2_9136, get(here3_8697->v, NM(78), SITE(3093)), 3)); }); !truthy(t4869) ? t4869 : Value(less(s2_9136, get(here3_8697->v, NM(65), SITE(3094)), 0)); }))) {
return here3_8697->v;
}
double j_9137 = std::floor((num(s2_9136) / G.J2_543)); Value l_9138 = f331(Value(j_9137), journeys9_8668, JOURNEYS_8662, seed2_8658);
double i_9139 = (num(lengthOf(l_9138, SITE(3095))) - 1.0);
while (((i_9139 > 0.0) && less(get(element(l_9138, i_9139), NM(78), SITE(3096)), s2_9136, 1))) {
(i_9139 = (i_9139 - 1.0));
}
return (here3_8697->v = f367(f336(j_9137, i_9139, N8_8676), chapters_8670, build8_8694));
}
Value w368(const Call& c) { (void)c; Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f368(c[0], here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694)); }
// line8 18054
Value f439(Value Xa_9543, Value Ha_9544, Value Xb_9545, Value Hb_9546) { 
double g3_9547 = ({ double t5548 = (num(Hb_9546) - num(Ha_9544)); (t5548 / (num(Xb_9545) - num(Xa_9543))); });
return listed({Value(g3_9547), Value(function(w440, "", 1, {Ha_9544, Value(g3_9547), Xa_9543}, 2))});
}
// manners 19010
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
// area5 22540
Value f501(Value p_10136, Value col_10137, Value ink_10138, Value c2_10045, bool big3_10058, Value line8_10055, double w_10052, Value got_10072) { if (missing(ink_10138)) ink_10138 = Value(true); 
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
(void)({ const Value t7026 = c2_10045; invoke(t7026, NM(141), SITE(4787), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = p_10136; ({ const Value t7028[] = {Value(function(w502, "", 2, {c2_10045}, 2))}; invoke(t7027, NM(12), SITE(4788), t7028, uint32_t(1)); }); });
(void)({ const Value t7029 = c2_10045; invoke(t7029, NM(146), SITE(4789), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = col_10137; set(c2_10045, NM(49), t7030, SITE(4790)); t7030; });
(void)({ const Value t7031 = c2_10045; invoke(t7031, NM(143), SITE(4791), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7032 = ink_10138; !truthy(t7032) ? t7032 : Value(big3_10058); }))) {
{
(void)({ const Value t7033 = line8_10055; set(c2_10045, NM(140), t7033, SITE(4792)); t7033; });
(void)({ const double t7034 = (0.8 * w_10052); set(c2_10045, NM(144), Value(t7034), SITE(4793)); t7034; });
(void)({ const Value t7035 = c2_10045; invoke(t7035, NM(145), SITE(4794), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w501(const Call& c) { (void)c; const Value c2_10045 = c.fn->held_()[0]; const bool big3_10058 = truthy(c.fn->held_()[1]); const Value line8_10055 = c.fn->held_()[2]; const double w_10052 = num(c.fn->held_()[3]); const Value got_10072 = c.fn->held_()[4]; return Value(f501(c[0], c[1], c[2], c2_10045, big3_10058, line8_10055, w_10052, got_10072)); }
// ln 22839
Value f516(Value p_10218, double W8_10219, Value col_10220, Value line8_10198, Value c2_10194, Value w_10195) { Globals& G = *now_; if (missing(col_10220)) col_10220 = line8_10198; 
(void)({ const Value t7296 = col_10220; set(c2_10194, NM(140), t7296, SITE(4992)); t7296; });
(void)({ const Value t7298 = ({ const Value t7297[] = {Value(W8_10219), w_10195}; call(G.max2_711, undefined, t7297, uint32_t(2)); }); set(c2_10194, NM(144), t7298, SITE(4993)); t7298; });
(void)({ const Value t7299 = c2_10194; invoke(t7299, NM(141), SITE(4994), nullptr, uint32_t(0)); });
(void)({ const Value t7300 = p_10218; ({ const Value t7301[] = {Value(function(w517, "", 2, {c2_10194}, 2))}; invoke(t7300, NM(12), SITE(4995), t7301, uint32_t(1)); }); });
(void)({ const Value t7302 = c2_10194; invoke(t7302, NM(145), SITE(4996), nullptr, uint32_t(0)); });
return undefined;
}
// spraygun 23121
Value w587(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7];   
(void)({ Value t7630 = listed({listed({Value((num(x_10205) - 0.02)), Value((num(y_10206) - 0.09))}), listed({add(x_10205, Value(0.015)), add(y_10206, Value(0.015))})}); f516(t7630, 0.034, ({ const Value t7629[] = {TX(386)}; call(tint4_10197, undefined, t7629, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ double t7632 = (num(x_10205) - 0.035); Value t7633 = add(y_10206, Value(0.005)); f515(Value(t7632), t7633, 0.125, 0.034, ({ const Value t7631[] = {TX(384)}; call(tint4_10197, undefined, t7631, uint32_t(1)); }), undefined, area5_10200); });
(void)({ Value t7635 = listed({listed({add(x_10205, Value(0.09)), add(y_10206, Value(0.022))}), listed({add(x_10205, Value(0.115)), add(y_10206, Value(0.022))})}); f516(t7635, 0.046, ({ const Value t7634[] = {TX(407)}; call(tint4_10197, undefined, t7634, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7637 = listed({listed({add(x_10205, Value(0.045)), add(y_10206, Value(0.035))}), listed({add(x_10205, Value(0.045)), add(y_10206, Value(0.06))})}); f516(t7637, 0.022, ({ const Value t7636[] = {TX(386)}; call(tint4_10197, undefined, t7636, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7638[] = {listed({listed({add(x_10205, Value(0.02)), add(y_10206, Value(0.058))}), listed({add(x_10205, Value(0.07)), add(y_10206, Value(0.058))}), listed({add(x_10205, Value(0.095)), add(y_10206, Value(0.1))}), listed({add(x_10205, Value(0.095)), add(y_10206, Value(0.17))}), listed({Value((num(x_10205) - 0.005)), add(y_10206, Value(0.17))}), listed({Value((num(x_10205) - 0.005)), add(y_10206, Value(0.1))})}), it_10207}; call(area5_10200, undefined, t7638, uint32_t(2)); });
(void)({ double t7640 = (num(x_10205) - 0.01); Value t7641 = add(y_10206, Value(0.165)); f515(Value(t7640), t7641, 0.11, 0.016, ({ const Value t7639[] = {TX(65)}; call(tint4_10197, undefined, t7639, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// kit 25139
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
// mirrorRow 26316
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
// layout 26802
Value f718(Value R3_11324, Value seed2_11325) { Globals& G = *now_; if (missing(seed2_11325)) seed2_11325 = Value(1.0); 
if (truthy(get(R3_11324, NM(424), SITE(7433)))) {
return get(R3_11324, NM(424), SITE(7434));
}
const Value t11589 = listOf(get(R3_11324, NM(839), SITE(7435))); Value dx_11326 = element(t11589, 0.0); Value dw_11327 = element(t11589, 1.0); Value D9_11328 = add(dx_11326, Value((num(dw_11327) / 2.0))); Value L2_11330 = f719((-1.0), R3_11324, D9_11328); Value Q_11331 = f719(1.0, R3_11324, D9_11328); bool big3_11332 = less(({ const Value t11590[] = {L2_11330, Q_11331}; call(G.max6_903, undefined, t11590, uint32_t(2)); }), Value(8.5), 1); Value s2_11333 = ({ const Value t11592 = get(R3_11324, NM(91), SITE(7436)); truthy(t11592) ? t11592 : Value((big3_11332 ? (less(L2_11330, Q_11331, 1) ? (-1.0) : 1.0) : (less(({ const Value t11591[] = {seed2_11325, Value(5.0)}; call(G.hash2_912, undefined, t11591, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_11334 = (-num(s2_11333)); Value own8_11335 = (less(s2_11333, Value(0.0), 0) ? L2_11330 : Q_11331); Value other2_11336 = (less(s2_11333, Value(0.0), 0) ? Q_11331 : L2_11330);
Value p_11337 = made(SHAPE(89), {D9_11328, s2_11333, add(D9_11328, Value((num(s2_11333) * num(({ const Value t11593[] = {Value((num(own8_11335) - 1.7)), Value((big3_11332 ? 3.3 : 2.9))}; call(G.min6_902, undefined, t11593, uint32_t(2)); })))))});
(void)({ const double t11595 = ({ Value t11594 = get(p_11337, NM(748), SITE(7437)); (num(t11594) - (num(s2_11333) * 0.95)); }); set(p_11337, NM(841), Value(t11595), SITE(7438)); t11595; });
(void)({ const Value t11597 = ({ Value t11596 = get(p_11337, NM(748), SITE(7439)); add(t11596, Value((num(s2_11333) * 0.92))); }); set(p_11337, NM(842), t11597, SITE(7440)); t11597; });
Value G15_11338 = (big3_11332 ? listed({({ Value t11598 = get(p_11337, NM(748), SITE(7441)); add(t11598, Value((num(s2_11333) * 2.6))); }), ({ Value t11602 = get(p_11337, NM(748), SITE(7442)); add(t11602, Value((num(s2_11333) * num(({ const Value t11599[] = {Value(({ double t11601 = (num(own8_11335) - 1.2); (t11601 - num(({ const Value t11600[] = {Value((num(get(p_11337, NM(748), SITE(7443))) - num(D9_11328)))}; call(G.abs5_904, undefined, t11600, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_902, undefined, t11599, uint32_t(2)); }))))); })}) : (less(other2_11336, Value(5.0), 1) ? listed({add(D9_11328, Value((o_11334 * 1.5))), add(D9_11328, Value((o_11334 * (num(other2_11336) - 2.2))))}) : null));
(void)({ const Value t11608 = (truthy(({ const Value t11607 = G15_11338; !truthy(t11607) ? t11607 : Value(less(({ const Value t11605[] = {Value(({ Value t11606 = element(G15_11338, 1.0); (num(t11606) - num(element(G15_11338, 0.0))); }))}; call(G.abs5_904, undefined, t11605, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t11603 = array(1); spread(t11603, G15_11338); const Value t11603r = call(G.min6_902, undefined, t11603->a, uint32_t(t11603->n)); keep(t11603); t11603r; }), ({ Arr* t11604 = array(1); spread(t11604, G15_11338); const Value t11604r = call(G.max6_903, undefined, t11604->a, uint32_t(t11604->n)); keep(t11604); t11604r; })}) : null); set(p_11337, NM(404), t11608, SITE(7444)); t11608; });
(void)({ const Value t11609 = (less(other2_11336, Value(2.6), 1) ? add(D9_11328, Value((o_11334 * (num(other2_11336) - 1.15)))) : null); set(p_11337, NM(809), t11609, SITE(7445)); t11609; });
(void)({ const Value t11610 = Value(array()); set(p_11337, NM(843), t11610, SITE(7446)); t11610; });
Value x_11339 = add(get(R3_11324, NM(75), SITE(7447)), Value(0.15)); double n3_11340 = 0.0;

while (({ Value t11611 = x_11339; less(t11611, Value((num(get(R3_11324, NM(76), SITE(7448))) - 0.8)), 0); })) {
{
Value w_11350 = ({ const Value t11612[] = {Value(({ double t11613 = (num(get(R3_11324, NM(76), SITE(7449))) - 0.1); (t11613 - num(x_11339)); })), Value((1.25 + (0.3 * num(({ const Value t11614[] = {seed2_11325, Value(11.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11614, uint32_t(3)); })))))}; call(G.min6_902, undefined, t11612, uint32_t(2)); }); Value m3_11351 = ({ Value t11615 = x_11339; add(t11615, Value((num(w_11350) / 2.0))); }); Value k_11352 = (f720(m3_11351, 1.1, p_11337) ? TX(628) : (less(({ const Value t11618[] = {seed2_11325, Value(12.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11618, uint32_t(3)); }), Value(0.26), 0) ? TX(629) : (less(({ const Value t11617[] = {seed2_11325, Value(13.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11617, uint32_t(3)); }), Value(0.16), 0) ? TX(630) : (less(({ const Value t11616[] = {seed2_11325, Value(14.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11616, uint32_t(3)); }), Value(0.14), 0) ? TX(631) : TX(138)))));
(void)({ const Value t11619 = get(p_11337, NM(843), SITE(7450)); ({ const Value t11620[] = {made(SHAPE(90), {x_11339, w_11350, k_11352, Value(n3_11340)})}; invoke(t11619, NM(5), SITE(7451), t11620, uint32_t(1)); }); });
(void)(x_11339 = ({ Value t11621 = x_11339; add(t11621, add(w_11350, Value(0.04))); }));
(n3_11340 = (n3_11340 + 1.0));
}
}
Value free4_11342 = ({ const Value t11622 = get(p_11337, NM(843), SITE(7452)); ({ const Value t11623[] = {Value(function(w721, "", 1, {}, 2))}; invoke(t11622, NM(4), SITE(7453), t11623, uint32_t(1)); }); }); Value far6_11343 = ({ const Value t11624 = free4_11342; ({ const Value t11625[] = {Value(function(w722, "", 2, {D9_11328}, 2)), null}; invoke(t11624, NM(478), SITE(7454), t11625, uint32_t(2)); }); });
if (truthy(({ const Value t11626 = far6_11343; !truthy(t11626) ? t11626 : Value(less(lengthOf(free4_11342, SITE(7455)), Value(3.0), 1)); }))) {
(void)({ const Value t11627 = TX(632); set(far6_11343, NM(117), t11627, SITE(7456)); t11627; });
}
{
double one7_11356 = 0.0;
for (Walk t11628(get(p_11337, NM(843), SITE(7457))); t11628.next();) { Value u_11357 = t11628.now();
if (truthy(({ const bool t11630 = equal(get(u_11357, NM(117), SITE(7458)), TX(630)); !t11630 ? Value(t11630) : Value(({ const double t11629 = one7_11356; one7_11356 = (t11629 + 1.0); t11629; })); }))) {
(void)({ const Value t11631 = TX(138); set(u_11357, NM(117), t11631, SITE(7459)); t11631; });
}
}
}
for (Walk t11632(listed({TX(629), TX(630)})); t11632.next();) { Value k_11358 = t11632.now();
if ((less(lengthOf(free4_11342, SITE(7460)), Value(4.0), 1) && !truthy(({ const Value t11633 = free4_11342; ({ const Value t11634[] = {Value(function(w723, "", 1, {k_11358}, 2))}; invoke(t11633, NM(8), SITE(7461), t11634, uint32_t(1)); }); })))) {
{
Value u_11360 = ({ const Value t11635 = free4_11342; ({ const Value t11636[] = {Value(function(w724, "", 1, {}, 2))}; invoke(t11635, NM(332), SITE(7462), t11636, uint32_t(1)); }); });
if (truthy(u_11360)) {
(void)({ const Value t11637 = k_11358; set(u_11360, NM(117), t11637, SITE(7463)); t11637; });
}
}
}
}
(void)({ const Value t11639 = (truthy(far6_11343) ? ({ Value t11638 = get(far6_11343, NM(0), SITE(7464)); add(t11638, Value((num(get(far6_11343, NM(30), SITE(7465))) / 2.0))); }) : get(p_11337, NM(842), SITE(7466))); set(p_11337, NM(844), t11639, SITE(7467)); t11639; });
return ({ const Value t11640 = p_11337; set(R3_11324, NM(424), t11640, SITE(7468)); t11640; });
}
// function 27514
Value w785(const Call& c) { (void)c;   const Value K_11687 = c.fn->held_()[0]; const Value i_11688 = c.fn->held_()[1]; const Value B12_11713 = c.fn->held_()[2]; const Value T4_11705 = c.fn->held_()[3]; const Value look7_11702 = c.fn->held_()[4]; const Value me_11689 = c.fn->held_()[5];   
return f788(K_11687, i_11688, B12_11713, T4_11705, look7_11702, me_11689);
}
// restBack 28094
Value f795(Value K_11769, Value i_11770) { Globals& G = *now_; 
const Value t12654 = K_11769; needObject(t12654); Value c2_11771 = get(t12654, NM(110), SITE(8126)); Value world_11772 = get(t12654, NM(101), SITE(8127)); Value css11_11773 = get(t12654, NM(198), SITE(8128)); Value mixc14_11774 = get(t12654, NM(199), SITE(8129)); Value L2_11775 = get(t12654, NM(154), SITE(8130)); Value PX_11776 = get(t12654, NM(268), SITE(8131)); Value PY_11777 = get(t12654, NM(269), SITE(8132)); Value X02_11778 = get(t12654, NM(99), SITE(8133)); Value X12_11779 = get(t12654, NM(100), SITE(8134)); Value white2_11780 = get(t12654, NM(307), SITE(8135)); double a2_11781 = Jmax((({ Value t12655 = get(i_11770, NM(64), SITE(8136)); (num(t12655) - num(get(G.STOP_553, NM(80), SITE(8137)))); }) - 30.0), num(X02_11778)); double b_11782 = Jmin(num(add(({ Value t12656 = get(i_11770, NM(64), SITE(8138)); add(t12656, get(G.STOP_553, NM(80), SITE(8139))); }), Value(30.0))), num(X12_11779));
if ((b_11782 <= a2_11781)) {
return undefined;
}
Value XS_11783 = ({ const Value t12657 = K_11769; ({ const Value t12658[] = {Value(a2_11781), Value(b_11782), Value(3.0)}; invoke(t12657, NM(345), SITE(8140), t12658, uint32_t(3)); }); }); double n3_11784 = (num(lengthOf(XS_11783, SITE(8141))) - 1.0);
Value near13_11785 = Value(function(w796, "near13", 1, {i_11770}, 2)); Value far6_11786 = Value(function(w797, "far6", 1, {i_11770}, 2));
(void)f709(K_11769, i_11770, XS_11783);
Value tar5_11789 = ({ const Value t12659[] = {({ const Value t12660 = L2_11775; ({ const Value t12661[] = {({ const Value t12665 = ({ Value t12663; t12663 = ({ const Value t12664 = get(get(world_11772, NM(63), SITE(8142)), NM(501), SITE(8143)); if (t12664.none()) goto L12662; get(t12664, NM(342), SITE(8144)); }); L12662: t12663; }); truthy(t12665) ? t12665 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12660, NM(237), SITE(8145), t12661, uint32_t(1)); }); }), get(L2_11775, NM(204), SITE(8146)), Value(0.08)}; call(mixc14_11774, undefined, t12659, uint32_t(3)); });
(void)({ const Value t12666 = c2_11771; invoke(t12666, NM(141), SITE(8147), nullptr, uint32_t(0)); });
(void)f799(near13_11785, undefined, n3_11784, XS_11783, c2_11771, PX_11776, PY_11777, world_11772);
(void)f799(far6_11786, Value(true), n3_11784, XS_11783, c2_11771, PX_11776, PY_11777, world_11772);
(void)({ const Value t12667 = c2_11771; invoke(t12667, NM(146), SITE(8148), nullptr, uint32_t(0)); });
(void)({ const Value t12672 = ({ const Value t12668[] = {(less(white2_11780, Value(0.3), 1) ? ({ const Value t12669[] = {tar5_11789, ({ const Value t12670 = L2_11775; ({ const Value t12671[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12670, NM(237), SITE(8149), t12671, uint32_t(1)); }); }), Value((0.25 * num(white2_11780)))}; call(mixc14_11774, undefined, t12669, uint32_t(3)); }) : tar5_11789)}; call(css11_11773, undefined, t12668, uint32_t(1)); }); set(c2_11771, NM(49), t12672, SITE(8150)); t12672; });
(void)({ const Value t12673[] = {Value(function(w800, "", 0, {c2_11771}, 2))}; call(G.plain_321, undefined, t12673, uint32_t(1)); });
if (less(get(get(K_11769, NM(102), SITE(8151)), NM(468), SITE(8152)), Value(0.05), 1)) {
{
(void)({ const Value t12676 = ({ const Value t12674[] = {({ const Value t12675[] = {get(L2_11775, NM(246), SITE(8153)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11774, undefined, t12675, uint32_t(3)); }), Value((0.24 * num(get(get(K_11769, NM(102), SITE(8154)), NM(468), SITE(8155)))))}; call(css11_11773, undefined, t12674, uint32_t(2)); }); set(c2_11771, NM(49), t12676, SITE(8156)); t12676; });
(void)({ const Value t12677 = c2_11771; invoke(t12677, NM(143), SITE(8157), nullptr, uint32_t(0)); });
}
}
Value mark_11790 = ({ const Value t12678[] = {get(L2_11775, NM(204), SITE(8158)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc14_11774, undefined, t12678, uint32_t(3)); }); Value P14_11791 = ({ const Value t12679[] = {K_11769}; call(G.paintOf_953, undefined, t12679, uint32_t(1)); }); Value slab2_11792 = Value(function(w801, "slab2", 5, {X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772}, 2));

(void)f803(Value(function(w804, "", 1, {near13_11785, i_11770}, 2)), 0.7, 1.4, c2_11771, n3_11784, XS_11783, css11_11773, mark_11790, PX_11776, PY_11777, world_11772);
Value own8_11794 = ({ const Value t12680[] = {world_11772, i_11770}; call(G.lookOf3_950, undefined, t12680, uint32_t(2)); }); Value lawn_11795 = (equal(get(own8_11794, NM(866), SITE(8167)), Value(false)) ? null : (truthy(get(own8_11794, NM(866), SITE(8166))) ? ({ const Value t12681[] = {get(own8_11794, NM(866), SITE(8159))}; call(P14_11791, undefined, t12681, uint32_t(1)); }) : (truthy(get(K_11769, NM(342), SITE(8165))) ? ({ const Value t12682[] = {get(K_11769, NM(342), SITE(8160)), ({ const Value t12683 = L2_11775; ({ const Value t12684[] = {({ const Value t12685 = get(get(get(K_11769, NM(63), SITE(8161)), NM(830), SITE(8162)), NM(867), SITE(8163)); truthy(t12685) ? t12685 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t12683, NM(237), SITE(8164), t12684, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_11780) * 1.4)))))}; call(mixc14_11774, undefined, t12682, uint32_t(3)); }) : null)));
if (truthy(lawn_11795)) {
(void)({ double t12686 = (num(get(i_11770, NM(64), SITE(8168))) - 40.0); Value t12687 = add(get(i_11770, NM(64), SITE(8169)), Value(40.0)); f801(Value(t12686), t12687, Value((G.KERB2_952 + 0.1)), Value(27.9), lawn_11795, Value(0.85), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
}
(void)({ double t12690 = (num(get(i_11770, NM(64), SITE(8170))) - 22.0); Value t12691 = add(get(i_11770, NM(64), SITE(8171)), Value(16.0)); double t12692 = G.KERB2_952; double t12693 = (G.KERB2_952 + 0.95); f801(Value(t12690), t12691, Value(t12692), Value(t12693), ({ const Value t12688[] = {({ const Value t12689[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_11780) * 0.6))}; call(G.mix32_954, undefined, t12689, uint32_t(3)); })}; call(P14_11791, undefined, t12688, uint32_t(1)); }), undefined, X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
(void)({ double t12698 = (num(({ Value t12694 = get(i_11770, NM(64), SITE(8172)); add(t12694, get(G.WC_944, NM(75), SITE(8173))); })) - 0.4); Value t12699 = add(({ Value t12695 = get(i_11770, NM(64), SITE(8174)); add(t12695, get(G.WC_944, NM(76), SITE(8175))); }), Value(0.4)); double t12700 = G.KERB2_952; Value t12701 = add(get(G.WC_944, NM(88), SITE(8176)), Value(0.1)); f801(Value(t12698), t12699, Value(t12700), t12701, ({ const Value t12696[] = {({ const Value t12697[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_11780) * 0.6))}; call(G.mix32_954, undefined, t12697, uint32_t(3)); })}; call(P14_11791, undefined, t12696, uint32_t(1)); }), undefined, X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
for (Walk t12702(G.TABLES_941); t12702.next();) { Value x_11817 = t12702.now();
(void)({ double t12705 = (num(add(get(i_11770, NM(64), SITE(8177)), x_11817)) - 1.9); Value t12706 = add(add(get(i_11770, NM(64), SITE(8178)), x_11817), Value(1.9)); double t12707 = (G.TZ_943 - 0.75); double t12708 = (G.TZ_943 + 0.75); f801(Value(t12705), t12706, Value(t12707), Value(t12708), ({ const Value t12703[] = {({ const Value t12704[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_11780) * 0.7))}; call(G.mix32_954, undefined, t12704, uint32_t(3)); })}; call(P14_11791, undefined, t12703, uint32_t(1)); }), Value(0.8), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
}
(void)({ double t12710 = (num(get(i_11770, NM(64), SITE(8179))) - 40.0); Value t12711 = add(get(i_11770, NM(64), SITE(8180)), Value(40.0)); double t12712 = (G.KERB2_952 - 0.14); double t12713 = G.KERB2_952; f801(Value(t12710), t12711, Value(t12712), Value(t12713), ({ const Value t12709[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_11791, undefined, t12709, uint32_t(1)); }), undefined, X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
{ double q2_11818 = (-3.0);
for (; (q2_11818 <= 3.0); (q2_11818 = (q2_11818 + 1.0))) {
{
Value X_11819 = ({ Value t12715 = get(i_11770, NM(64), SITE(8181)); add(t12715, Value((q2_11818 * 6.6))); });
(void)({ double t12716 = (num(X_11819) - 0.06); f801(Value(t12716), add(X_11819, Value(0.06)), Value(14.5), Value(17.2), mark_11790, Value(0.5), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
(void)({ double t12717 = (num(X_11819) - 0.06); f801(Value(t12717), add(X_11819, Value(0.06)), Value(19.8), Value(22.1), mark_11790, Value(0.4), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
}
} }
(void)({ Value t12718 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f761(K_11769, i_11770, slab2_11792, mark_11790, t12718, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L2_11775, NM(189), SITE(8182)), Value(0.01), 1)) {
for (Walk t12719(G.LAMPS_945); t12719.next();) { Value x_11820 = t12719.now();
{
const Value t12720 = listOf(f798(add(get(i_11770, NM(64), SITE(8183)), x_11820), Value(24.2), PX_11776, PY_11777, world_11772)); Value X_11821 = element(t12720, 0.0); Value Y_11822 = element(t12720, 1.0); double m3_11823 = ({ Value t12721 = get(K_11769, NM(166), SITE(8184)); (num(t12721) / num(add(Value(24.2), get(K_11769, NM(257), SITE(8185))))); }); Value g_11824 = ({ const Value t12722 = c2_11771; ({ const Value t12723[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t12722, NM(244), SITE(8186), t12723, uint32_t(6)); }); });
(void)({ const Value t12724 = g_11824; ({ const Value t12725[] = {Value(0.0), ({ const Value t12726[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L2_11775, NM(189), SITE(8187)))))}; call(css11_11773, undefined, t12726, uint32_t(2)); })}; invoke(t12724, NM(234), SITE(8188), t12725, uint32_t(2)); }); });
(void)({ const Value t12727 = g_11824; ({ const Value t12728[] = {Value(1.0), ({ const Value t12729[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11773, undefined, t12729, uint32_t(2)); })}; invoke(t12727, NM(234), SITE(8189), t12728, uint32_t(2)); }); });
(void)({ const Value t12730 = c2_11771; invoke(t12730, NM(54), SITE(8190), nullptr, uint32_t(0)); });
(void)({ const Value t12731 = c2_11771; ({ const Value t12732[] = {X_11821, Y_11822}; invoke(t12731, NM(165), SITE(8191), t12732, uint32_t(2)); }); });
(void)({ const Value t12733 = c2_11771; ({ const Value t12734[] = {Value((7.5 * m3_11823)), Value((1.9 * m3_11823))}; invoke(t12733, NM(137), SITE(8192), t12734, uint32_t(2)); }); });
(void)({ const Value t12735 = g_11824; set(c2_11771, NM(49), t12735, SITE(8193)); t12735; });
(void)({ const Value t12736 = c2_11771; ({ const Value t12737[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t12736, NM(243), SITE(8194), t12737, uint32_t(4)); }); });
(void)({ const Value t12738 = c2_11771; invoke(t12738, NM(61), SITE(8195), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w795(const Call& c) { (void)c;  return Value(f795(c[0], c[1])); }
// function 28228
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value r_11839 = c.fn->held_()[0]; const Value look7_11837 = c.fn->held_()[1]; const Value kinds4_11844 = c.fn->held_()[2]; const Value K_11825 = c.fn->held_()[3]; const Value i_11826 = c.fn->held_()[4]; const Value box10_11835 = c.fn->held_()[5]; const Value out8_11836 = c.fn->held_()[6]; const Value c2_11827 = c.fn->held_()[7]; const Value ink_11834 = c.fn->held_()[8];  Value x_11897 = c[0]; Value q2_11898 = c[1]; 
if (({ Value t12932 = f806(add(Value(50.0), q2_11898), i_11826); less(t12932, ({ const Value t12931 = get(look7_11837, NM(875), SITE(8295)); truthy(t12931) ? t12931 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t12934 = listOf(element(kinds4_11844, double(i32(({ Value t12933 = f806(add(Value(60.0), q2_11898), i_11826); (num(t12933) * num(lengthOf(kinds4_11844, SITE(8296)))); })) | i32(0.0)))); Value name_11899 = element(t12934, 0.0); Value lo_11900 = element(t12934, 1.0); Value hi_11901 = element(t12934, 2.0); Value h4_11902 = ({ const Value t12935[] = {({ const Value t12936[] = {lo_11900, hi_11901, f806(add(Value(70.0), q2_11898), i_11826)}; call(G.mix_26, undefined, t12936, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp_25, undefined, t12935, uint32_t(3)); }); Value X_11903 = add(x_11897, Value((1.6 * (num(f806(add(Value(80.0), q2_11898), i_11826)) - 0.5)))); double z_11904 = (27.2 - (1.2 * num(f806(add(Value(90.0), q2_11898), i_11826))));
double e_11905 = (num(h4_11902) * num(({ const Value t12937[] = {get(K_11825, NM(247), SITE(8297)), name_11899}; call(G.reach2_957, undefined, t12937, uint32_t(2)); })));
(void)({ Value t12938 = add(TX(250), q2_11898); double t12939 = (num(X_11903) - e_11905); Value t12940 = add(X_11903, Value(e_11905)); double t12941 = (num(h4_11902) * 1.25); f809(t12938, Value(z_11904), t12939, t12940, t12941, Value(function(w831, "", 2, {name_11899, X_11903, h4_11902, q2_11898, i_11826}, 2)), MISSING, box10_11835, out8_11836, c2_11827, K_11825, i_11826, ink_11834); });
return undefined;
}
// tree 28251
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
// local 28630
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
// function 30403
Value w1127(const Call& c) { (void)c;   Box* busy3_12600 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_12600->v, NM(838), SITE(11101));
}
// function 30770
static Sleeper g1156(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12702 = c.fn->held_()[0]; const Value S37_12700 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18069 = k_12702; ({ const Value t18070[] = {add(element(get(S37_12700, NM(296), SITE(11662)), 1.0), Value(8.0)), get(k_12702, NM(88), SITE(11663)), made(SHAPE(175), {Value(1.35)})}; invoke(t18069, NM(898), SITE(11664), t18070, uint32_t(3)); }); })});
(void)({ const bool t18071 = true; set(k_12702, NM(908), Value(t18071), SITE(11665)); t18071; });
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31727
static Sleeper g1269(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12990 = c.fn->held_()[0]; const Value g_12994 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20025 = S37_12990; ({ const Value t20026[] = {Value(1.5)}; invoke(t20025, NM(835), SITE(12945), t20026, uint32_t(1)); }); })});
(void)({ const double t20027 = (-num(get(g_12994, NM(96), SITE(12946)))); set(g_12994, NM(96), Value(t20027), SITE(12947)); t20027; });
(void)({ const double t20028 = 1.0; set(g_12994, NM(70), Value(t20028), SITE(12948)); t20028; });
(void)(co_await Each{({ const Value t20029 = S37_12990; ({ const Value t20030[] = {Value(2.0)}; invoke(t20029, NM(835), SITE(12949), t20030, uint32_t(1)); }); })});
(void)({ const Value t20031 = ({ 0.0; undefined; }); set(g_12994, NM(70), t20031, SITE(12950)); t20031; });
co_return undefined;
}
Value w1269(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1269(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33854
Value w1387(const Call& c) { (void)c;   const Value S37_13382 = c.fn->held_()[0];  Value a2_13386 = c[0]; Value i_13387 = c[1]; 
return ({ const Value t22431 = a2_13386; ({ const Value t22432[] = {add(Value((num(get(S37_13382, NM(0), SITE(14488))) - 2.2)), i_13387), get(S37_13382, NM(88), SITE(14489))}; invoke(t22431, NM(898), SITE(14490), t22432, uint32_t(2)); }); });
}
// shadow 35250
Value f1439(Value K_13604, Value x_13605, Value y_13606, double w_13607) { Globals& G = *now_; 
if ((less(get(get(K_13604, NM(154), SITE(14850)), NM(230), SITE(14851)), Value(0.05), 1) && !truthy(get(K_13604, NM(851), SITE(14852))))) {
(void)({ Value t22959 = get(K_13604, NM(110), SITE(14853)); Value t22960 = ({ const Value t22958[] = {Value(1.1), Value((w_13607 * 0.09))}; call(G.max8_1022, undefined, t22958, uint32_t(2)); }); Value t22961 = Value(function(w1440, "", 1, {K_13604}, 2)); f60(t22959, x_13605, y_13606, w_13607, t22960, t22961, (0.28 * num(get(get(K_13604, NM(154), SITE(14854)), NM(230), SITE(14855))))); });
}
return undefined;
}
// shift 36567
Value f1453(Value f3_13737, Value c2_13681, double bob_13700) { 
(void)({ const Value t23343 = c2_13681; invoke(t23343, NM(54), SITE(15232), nullptr, uint32_t(0)); });
if (truthy(bob_13700)) {
(void)({ const Value t23344 = c2_13681; ({ const Value t23345[] = {Value(0.0), Value(bob_13700)}; invoke(t23344, NM(165), SITE(15233), t23345, uint32_t(2)); }); });
}
(void)call(f3_13737, undefined, nullptr, uint32_t(0));
(void)({ const Value t23346 = c2_13681; invoke(t23346, NM(61), SITE(15234), nullptr, uint32_t(0)); });
return undefined;
}
// function 49647
Value w1780(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16632 = c[0]; Value x_16633 = c[1]; Value y_16634 = c[2]; Value k_16635 = c[3]; 
if (equal(get(p_16632, NM(117), SITE(19207)), TX(80))) {
(void)f1779(p_16632, x_16633, y_16634, k_16635, 0.0, c2_16522);
}
return undefined;
}
// lights 50325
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
// tarOf 52818
Value f1948(Box* frost_17801, Box* L2_17771, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
return ({ const Value t33342[] = {f2170(({ const Value t33343 = L2_17771->v; ({ const Value t33344[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33343, NM(237), SITE(21563), t33344, uint32_t(1)); }); }), Value(0.3), snowy7_17800, white2_17765), get(L2_17771->v, NM(204), SITE(21564)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17771->v, NM(300), SITE(21565)))))))}; call(G.mixc_1468, undefined, t33342, uint32_t(3)); });
}
// function 53435
Value w1999(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34414 = c2_17714->v; invoke(t34414, NM(143), SITE(22151), nullptr, uint32_t(0)); });
}
// rested 54038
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
// picnic2 55148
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
// function 52506
Value w2224(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19952 = c.fn->held_()[1]; Box* Y_17870 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19953 = num(c.fn->held_()[3]); Box* SP_17813 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38007 = c2_17714->v; ({ const Value t38008[] = {x02_19952, element(Y_17870->v, 0.0)}; invoke(t38007, NM(148), SITE(24267), t38008, uint32_t(2)); }); });
{ double i_19955 = 1.0;
for (; (i_19955 < N8_19953); (i_19955 = (i_19955 + 1.0))) {
(void)({ const Value t38010 = c2_17714->v; ({ const Value t38011[] = {add(x02_19952, Value(({ double t38012 = i_19955; (t38012 * num(SP_17813->v)); }))), element(Y_17870->v, i_19955)}; invoke(t38010, NM(147), SITE(24268), t38011, uint32_t(2)); }); });
} }
(void)({ const Value t38013 = c2_17714->v; ({ const Value t38014[] = {add(x02_19952, Value((N8_19953 * num(SP_17813->v)))), add(bot_17748->v, Value(2.0))}; invoke(t38013, NM(147), SITE(24269), t38014, uint32_t(2)); }); });
(void)({ const Value t38015 = c2_17714->v; ({ const Value t38016[] = {x02_19952, add(bot_17748->v, Value(2.0))}; invoke(t38015, NM(147), SITE(24270), t38016, uint32_t(2)); }); });
(void)({ const Value t38017 = c2_17714->v; invoke(t38017, NM(146), SITE(24271), nullptr, uint32_t(0)); });
return undefined;
}
// free4 59289
Value f2354(double X_20786, Value busy3_20776) { 
return ({ const Value t39436 = busy3_20776; ({ const Value t39437[] = {Value(function(w2355, "", 2, {Value(X_20786)}, 2)), Value(1.0)}; invoke(t39436, NM(478), SITE(25299), t39437, uint32_t(2)); }); });
}
// granite 60774
Value f2392(Value K_21072, Value n3_21073, Value z_21074, Value i0_21075, Value N8_21076, Value x02_21077, Value dx_21078) { Globals& G = *now_; 
const Value t40073 = K_21072; needObject(t40073); Value c2_21079 = get(t40073, NM(110), SITE(25663)); Value css11_21080 = get(t40073, NM(198), SITE(25664)); Value mixc14_21081 = get(t40073, NM(199), SITE(25665)); Value L2_21082 = get(t40073, NM(154), SITE(25666)); Value sd_21083 = get(get(K_21072, NM(101), SITE(25667)), NM(86), SITE(25668)); double G15_21084 = (num(z_21074) * 0.34); double m3_21085 = ({ Value t40074 = get(K_21072, NM(166), SITE(25669)); (num(t40074) / num(add(z_21074, get(K_21072, NM(257), SITE(25670))))); }); Value on13_21086 = ({ const Value t40075[] = {K_21072, TX(1886)}; call(G.share_1794, undefined, t40075, uint32_t(2)); }); double a2_21087 = (std::floor(((num(i0_21075) * num(dx_21078)) / G15_21084)) - 1.0); double b_21088 = (std::ceil(((num(add(i0_21075, N8_21076)) * num(dx_21078)) / G15_21084)) + 1.0); Value base9_21089 = ({ const Value t40076 = K_21072; ({ const Value t40077[] = {z_21074, ({ const Value t40078 = K_21072; ({ const Value t40079[] = {({ const Value t40080 = L2_21082; ({ const Value t40081[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t40080, NM(237), SITE(25671), t40081, uint32_t(1)); }); }), Value(0.5)}; invoke(t40078, NM(253), SITE(25672), t40079, uint32_t(2)); }); })}; invoke(t40076, NM(256), SITE(25673), t40077, uint32_t(2)); }); }); Value dark4_21090 = ({ const Value t40082[] = {base9_21089, get(L2_21082, NM(63), SITE(25674)), Value(0.45)}; call(mixc14_21081, undefined, t40082, uint32_t(3)); }); Value sun_21091 = ({ const Value t40083[] = {K_21072}; call(G.sunSide_1756, undefined, t40083, uint32_t(1)); });
{ Box* g_21092 = box(Value(a2_21087));
for (bool t40084 = false;; t40084 = true) { if (t40084) { g_21092 = box(g_21092->v); (g_21092->v = Value((num(g_21092->v) + 1.0)));
 } if (!less(g_21092->v, Value(b_21088), 2)) break;
{

if (less(f2393(0.0, sd_21083, g_21092, n3_21073), Value(0.5), 1)) {
continue;
}
double X_21094 = (num(({ Value t40085 = add(g_21092->v, Value(0.2)); add(t40085, Value((0.6 * num(f2393(1.0, sd_21083, g_21092, n3_21073))))); })) * G15_21084);
if (less(({ const Value t40086[] = {Value(X_21094)}; call(on13_21086, undefined, t40086, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_21095 = add(({ const Value t40087 = K_21072; ({ const Value t40088[] = {({ const Value t40089 = get(K_21072, NM(63), SITE(25675)); ({ const Value t40090[] = {Value(X_21094), z_21074}; invoke(t40089, NM(6), SITE(25676), t40090, uint32_t(2)); }); }), z_21074}; invoke(t40087, NM(269), SITE(25677), t40088, uint32_t(2)); }); }), Value(2.0)); Value x_21096 = ({ const Value t40091 = K_21072; ({ const Value t40092[] = {Value(X_21094), z_21074}; invoke(t40091, NM(268), SITE(25678), t40092, uint32_t(2)); }); }); double w_21097 = ((num(z_21074) * (0.07 + (0.1 * num(f2393(2.0, sd_21083, g_21092, n3_21073))))) * m3_21085); double h4_21098 = (w_21097 * (0.24 + (0.3 * num(f2393(3.0, sd_21083, g_21092, n3_21073))))); double k_21099 = 9.0;
if (((({ Value t40093 = add(x_21096, Value(w_21097)); less(t40093, get(get(K_21072, NM(212), SITE(25679)), NM(0), SITE(25680)), 0); }) || ({ double t40094 = (num(x_21096) - w_21097); less(Value(t40094), get(K_21072, NM(272), SITE(25681)), 1); })) || (w_21097 < 5.0))) {
continue;
}
Value l_21100 = Value(array());
{ double e_21102 = 0.0;
for (; (e_21102 < k_21099); (e_21102 = (e_21102 + 1.0))) {
{
double u_21103 = ((((e_21102 + 0.5) / k_21099) * 2.0) - 1.0); double up6_21104 = (std::sqrt((1.0 - (u_21103 * u_21103))) * (0.5 + (0.5 * num(({ const Value t40096[] = {sd_21083, g_21092->v, Value(e_21102), n3_21073}; call(G.hash_29, undefined, t40096, uint32_t(4)); })))));
{ double q2_21105 = 0.0;
for (; (q2_21105 < 2.0); (q2_21105 = (q2_21105 + 1.0))) {
(void)({ const Value t40098 = l_21100; ({ const Value t40099[] = {listed({add(x_21096, Value(((u_21103 * w_21097) * 0.9))), Value((num(y02_21095) - ((h4_21098 * up6_21104) * (truthy(q2_21105) ? 0.42 : 0.86)))), Value((w_21097 * (0.13 + (0.1 * num(({ const Value t40100[] = {sd_21083, g_21092->v, Value(({ double t40101 = e_21102; (t40101 + (20.0 * q2_21105)); }))}; call(G.hash_29, undefined, t40100, uint32_t(3)); })))))), Value((h4_21098 * (0.2 + (0.16 * num(({ const Value t40102[] = {sd_21083, g_21092->v, Value(({ double t40103 = (e_21102 + 50.0); (t40103 + q2_21105); }))}; call(G.hash_29, undefined, t40102, uint32_t(3)); }))))))})}; invoke(t40098, NM(5), SITE(25682), t40099, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t40104 = l_21100; ({ const Value t40105[] = {Value(function(w2394, "", 2, {}, 2))}; invoke(t40104, NM(21), SITE(25683), t40105, uint32_t(1)); }); });
for (Walk t40106(l_21100); t40106.next();) { const Value t40107 = listOf(t40106.now()); Value cx_21108 = element(t40107, 0.0); Value cy_21109 = element(t40107, 1.0); Value rx_21110 = element(t40107, 2.0); Value ry_21111 = element(t40107, 3.0);
{
(void)({ const Value t40108 = c2_21079; invoke(t40108, NM(141), SITE(25684), nullptr, uint32_t(0)); });
(void)({ const Value t40109 = c2_21079; ({ const Value t40110[] = {cx_21108, cy_21109, rx_21110, ry_21111, Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t40109, NM(142), SITE(25685), t40110, uint32_t(7)); }); });
(void)({ const Value t40111 = c2_21079; ({ const Value t40112[] = {Value((num(cx_21108) - num(rx_21110))), cy_21109, Value((2.0 * num(rx_21110))), Value(Jmax(0.0, (num(y02_21095) - num(cy_21109))))}; invoke(t40111, NM(235), SITE(25686), t40112, uint32_t(4)); }); });
(void)({ const Value t40114 = ({ const Value t40113[] = {base9_21089}; call(css11_21080, undefined, t40113, uint32_t(1)); }); set(c2_21079, NM(49), t40114, SITE(25687)); t40114; });
(void)({ const Value t40115 = c2_21079; invoke(t40115, NM(143), SITE(25688), nullptr, uint32_t(0)); });
(void)({ const Value t40116 = c2_21079; invoke(t40116, NM(141), SITE(25689), nullptr, uint32_t(0)); });
(void)({ const Value t40117 = c2_21079; ({ const Value t40118[] = {Value((num(cx_21108) - ((num(sun_21091) * num(rx_21110)) * 0.3))), add(cy_21109, Value((num(ry_21111) * 0.28))), Value((num(rx_21110) * 0.7)), Value((num(ry_21111) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t40117, NM(142), SITE(25690), t40118, uint32_t(7)); }); });
(void)({ const Value t40120 = ({ const Value t40119[] = {dark4_21090, Value(0.42)}; call(css11_21080, undefined, t40119, uint32_t(2)); }); set(c2_21079, NM(49), t40120, SITE(25691)); t40120; });
(void)({ const Value t40121 = c2_21079; invoke(t40121, NM(143), SITE(25692), nullptr, uint32_t(0)); });
if (less(rx_21110, Value(6.0), 1)) {
{
(void)({ const Value t40122 = c2_21079; invoke(t40122, NM(141), SITE(25693), nullptr, uint32_t(0)); });
(void)({ const Value t40123 = c2_21079; ({ const Value t40124[] = {cx_21108, cy_21109, rx_21110, ry_21111, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t40123, NM(142), SITE(25694), t40124, uint32_t(7)); }); });
(void)({ const Value t40127 = ({ const Value t40125[] = {({ const Value t40126[] = {base9_21089, G.BLACK2_276, Value(0.5)}; call(mixc14_21081, undefined, t40126, uint32_t(3)); }), Value(0.45)}; call(css11_21080, undefined, t40125, uint32_t(2)); }); set(c2_21079, NM(140), t40127, SITE(25695)); t40127; });
(void)({ const double t40128 = 0.8; set(c2_21079, NM(144), Value(t40128), SITE(25696)); t40128; });
(void)({ const Value t40129 = c2_21079; invoke(t40129, NM(145), SITE(25697), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 61099
Value w2422(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21288 = c.fn->held_()[0];  Value t_21298 = c[0]; 
return ({ const Value t40479[] = {K_21288, t_21298}; call(G.greats_1821, undefined, t40479, uint32_t(2)); });
}
// function 61323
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
// r 65911
Value f2493(Value n3_21779, Value sd_21751, Value zr_21748, Box* g_21770) { Globals& G = *now_; 
return ({ const Value t41640[] = {sd_21751, ({ Value t41641 = add(Value(1920.0), n3_21779); add(t41641, Value(Jmod(num(zr_21748), 97.0))); }), g_21770->v}; call(G.hash_29, undefined, t41640, uint32_t(3)); });
}
Value w2493(const Call& c) { (void)c; const Value sd_21751 = c.fn->held_()[0]; const Value zr_21748 = c.fn->held_()[1]; Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2493(c[0], sd_21751, zr_21748, g_21770)); }
// h4 65947
double f2505(Value X_21824, Value K_21801) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t41747[] = {get(get(K_21801, NM(101), SITE(26689)), NM(86), SITE(26690)), Value(1931.0), Value((num(X_21824) / 300.0))}; call(G.noise_30, undefined, t41747, uint32_t(3)); }))));
}
// function 66911
Value w2534(const Call& c) { (void)c;   const Value K_22021 = c.fn->held_()[0]; const Value load_22026 = c.fn->held_()[1];  Value P15_22032 = c[0]; 
(void)({ const Value t42162 = P15_22032; ({ const Value t42163[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_22021, NM(205), SITE(26920)), Value(1.4)}; invoke(t42162, NM(213), SITE(26921), t42163, uint32_t(3)); }); });
(void)({ const Value t42164[] = {P15_22032}; call(load_22026, undefined, t42164, uint32_t(1)); });
return undefined;
}
// function 67484
Value w2540(const Call& c) { (void)c;   const Value T4_22062 = c.fn->held_()[0];  Value o_22069 = c[0]; 
return ({ const Value t42245 = T4_22062; ({ const Value t42246[] = {o_22069}; invoke(t42245, NM(143), SITE(26967), t42246, uint32_t(1)); }); });
}
// function 72696
Value w2747(const Call& c) { (void)c;   const double X_23829 = num(c.fn->held_()[0]); const Value wide4_23826 = c.fn->held_()[1];  Value q2_23835 = c[0]; 
return Value(((equal(get(q2_23835, NM(9), SITE(29171)), TX(165)) && less(get(q2_23835, NM(88), SITE(29172)), Value(90.0), 0)) && ({ double t45988 = std::fabs(((X_23829 + 11.0) - num(get(q2_23835, NM(64), SITE(29173))))); less(Value(t45988), add(({ const Value t45987 = element(wide4_23826, get(q2_23835, NM(149), SITE(29174))); truthy(t45987) ? t45987 : Value(9.0); }), Value(11.0)), 0); })));
}
// P14 86842
Value f3104(Value q2_26630, Value K_26610) { 
return ({ const Value t52433 = K_26610; ({ const Value t52434[] = {({ const Value t52435 = K_26610; ({ const Value t52436[] = {q2_26630, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t52435, NM(199), SITE(32953), t52436, uint32_t(3)); }); })}; invoke(t52433, NM(198), SITE(32954), t52434, uint32_t(1)); }); });
}
// pond 87065
Value f3121(Value K_26780, Value Q_26781, Value z_26782) { Globals& G = *now_; 
double X_26783 = ({ Value t52732 = get(get(Q_26781, NM(766), SITE(33163)), NM(1039), SITE(33164)); (num(t52732) - (num(get(get(Q_26781, NM(766), SITE(33165)), NM(69), SITE(33166))) * 0.3)); });
if (truthy(get(K_26780, NM(1574), SITE(33167)))) {
{
(void)({ const Value t52733 = K_26780; ({ const Value t52734[] = {TX(2141), made(SHAPE(487), {Value(X_26783), z_26782, Value(150.0)})}; invoke(t52733, NM(1574), SITE(33168), t52734, uint32_t(2)); }); });
return undefined;
}
}
double m3_26784 = ({ Value t52735 = get(K_26780, NM(166), SITE(33169)); (num(t52735) / num(add(z_26782, get(K_26780, NM(257), SITE(33170))))); }); double w_26785 = 150.0; Value x_26786 = ({ const Value t52736 = K_26780; ({ const Value t52737[] = {Value(X_26783), z_26782}; invoke(t52736, NM(268), SITE(33171), t52737, uint32_t(2)); }); }); Value y_26787 = ({ const Value t52738 = K_26780; ({ const Value t52739[] = {({ const Value t52740 = Q_26781; ({ const Value t52741[] = {Value(X_26783)}; invoke(t52740, NM(342), SITE(33172), t52741, uint32_t(1)); }); }), z_26782}; invoke(t52738, NM(269), SITE(33173), t52739, uint32_t(2)); }); });
if ((less(x_26786, Value((num(get(get(K_26780, NM(212), SITE(33174)), NM(0), SITE(33175))) - (w_26785 * m3_26784))), 0) || less(x_26786, add(get(K_26780, NM(272), SITE(33176)), Value((w_26785 * m3_26784))), 1))) {
return undefined;
}
(void)({ const Value t52742 = get(K_26780, NM(110), SITE(33177)); invoke(t52742, NM(141), SITE(33178), nullptr, uint32_t(0)); });
(void)({ const Value t52743 = get(K_26780, NM(110), SITE(33179)); ({ const Value t52744[] = {x_26786, add(y_26787, Value((3.0 * m3_26784))), Value((w_26785 * m3_26784)), Value(Jmax(2.0, (9.0 * m3_26784))), Value(0.0), Value(0.0), Value(G.TAU46_2572)}; invoke(t52743, NM(142), SITE(33180), t52744, uint32_t(7)); }); });
(void)({ Value t52752 = get(K_26780, NM(110), SITE(33185)); ({ const Value t52751 = ({ const Value t52745 = K_26780; ({ const Value t52746[] = {({ const Value t52747 = K_26780; ({ const Value t52748[] = {({ const Value t52749 = get(K_26780, NM(154), SITE(33181)); ({ const Value t52750[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t52749, NM(237), SITE(33182), t52750, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t52747, NM(199), SITE(33183), t52748, uint32_t(3)); }); })}; invoke(t52745, NM(198), SITE(33184), t52746, uint32_t(1)); }); }); set(t52752, NM(49), t52751, SITE(33186)); t52751; }); });
(void)({ const Value t52753 = get(K_26780, NM(110), SITE(33187)); invoke(t52753, NM(143), SITE(33188), nullptr, uint32_t(0)); });
return undefined;
}
// function 87436
Value w3166(const Call& c) { (void)c;   const double r_27037 = num(c.fn->held_()[0]); const Value li_27039 = c.fn->held_()[1];  Value g_27040 = c[0]; 
return f3159(g_27040, r_27037, li_27039);
}
// flash2 87573
Value f3172(Value K_27120) { Globals& G = *now_; 
const Value t53332 = K_27120; needObject(t53332); Value w_27121 = get(t53332, NM(101), SITE(33588)); Value time_27122 = get(t53332, NM(105), SITE(33589)); Value s2_27123 = get(t53332, NM(64), SITE(33590)); Value c2_27124 = get(t53332, NM(110), SITE(33591)); Value L2_27125 = get(t53332, NM(154), SITE(33592)); Value f3_27126 = get(t53332, NM(166), SITE(33593)); Value dz_27127 = get(t53332, NM(257), SITE(33594)); Value e_27128 = f3152(get(w_27121, NM(86), SITE(33595)), TX(2150), time_27122);
if (!truthy(e_27128)) {
return undefined;
}
Value m3_27129 = ({ const Value t53333 = G.kept6_2638; ({ const Value t53334[] = {w_27121}; invoke(t53333, NM(159), SITE(33596), t53334, uint32_t(1)); }); });
if (!truthy(m3_27129)) {
(void)({ const Value t53335 = G.kept6_2638; ({ const Value t53336[] = {w_27121, (m3_27129 = Value(object()))}; invoke(t53335, NM(162), SITE(33597), t53336, uint32_t(2)); }); });
}
if (({ Value t53340 = ({ Value t53338; t53338 = ({ const Value t53339 = get(m3_27129, NM(548), SITE(33598)); if (t53339.none()) goto L53337; get(t53339, NM(97), SITE(33599)); }); L53337: t53338; }); !equal(t53340, get(e_27128, NM(97), SITE(33600))); })) {
(void)({ Value t53344 = m3_27129; ({ const Value t53343 = made(SHAPE(498), {get(e_27128, NM(97), SITE(33601)), add(s2_27123, Value(((num(({ const Value t53341 = e_27128; ({ const Value t53342[] = {Value(4.0)}; invoke(t53341, NM(108), SITE(33602), t53342, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t53344, NM(548), t53343, SITE(33603)); t53343; }); });
}
Value X_27130 = get(get(m3_27129, NM(548), SITE(33604)), NM(90), SITE(33605)); double z_27131 = 3300.0; Value x_27132 = ({ const Value t53345 = K_27120; ({ const Value t53346[] = {X_27130, Value(z_27131)}; invoke(t53345, NM(268), SITE(33606), t53346, uint32_t(2)); }); }); Value y_27133 = ({ const Value t53347 = K_27120; ({ const Value t53348[] = {({ const Value t53349 = get(K_27120, NM(63), SITE(33607)); ({ const Value t53350[] = {X_27130, Value(z_27131)}; invoke(t53349, NM(6), SITE(33608), t53350, uint32_t(2)); }); }), Value(z_27131)}; invoke(t53347, NM(269), SITE(33609), t53348, uint32_t(2)); }); }); double k_27134 = (num(f3_27126) / num(add(Value(z_27131), dz_27127))); Value t_27135 = get(e_27128, NM(104), SITE(33610));
if ((std::fabs((num(X_27130) - num(s2_27123))) > 5000.0)) {
return undefined;
}
if (less(t_27135, Value(0.5), 0)) {
{
double a2_27139 = (less(t_27135, Value(0.06), 0) ? (num(t_27135) / 0.06) : std::exp(((-(num(t_27135) - 0.06)) * 8.0)));
(void)({ const Value t53351[] = {c2_27124, x_27132, Value((num(y_27133) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_27139)}; call(G.lamp6_2640, undefined, t53351, uint32_t(6)); });
(void)({ const Value t53352[] = {c2_27124, x_27132, Value((num(y_27133) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_27139)}; call(G.dot_2641, undefined, t53352, uint32_t(6)); });
}
}
Value col_27136 = ({ const Value t53353[] = {({ const Value t53354 = L2_27125; ({ const Value t53355[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t53354, NM(237), SITE(33611), t53355, uint32_t(1)); }); }), get(L2_27125, NM(63), SITE(33612)), Value(0.1)}; call(G.mixc_1468, undefined, t53353, uint32_t(3)); }); double V3_27137 = (34.0 + (16.0 * num(({ const Value t53356 = e_27128; ({ const Value t53357[] = {Value(5.0)}; invoke(t53356, NM(108), SITE(33613), t53357, uint32_t(1)); }); })))); double g_27138 = 1.62;
{ Box* i_27140 = box(Value(0.0));
for (bool t53358 = false;; t53358 = true) { if (t53358) { i_27140 = box(i_27140->v); (i_27140->v = Value((num(i_27140->v) + 1.0)));
 } if (!less(i_27140->v, Value(60.0), 0)) break;
{
double v_27142 = (V3_27137 * (0.35 + (0.65 * num(f3173(1.0, w_27121, e_27128, i_27140))))); double a2_27143 = (0.72 + (0.24 * (num(f3173(2.0, w_27121, e_27128, i_27140)) - 0.5))); double d_27144 = (truthy(double(i32(num(i_27140->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_27145 = ({ double t53359 = ((v_27142 * std::sin(a2_27143)) * num(t_27135)); (t53359 - (((g_27138 / 2.0) * num(t_27135)) * num(t_27135))); });
if ((h4_27145 < 0.0)) {
continue;
}
double o_27146 = ({ double t53360 = (((v_27142 * std::cos(a2_27143)) * num(t_27135)) * d_27144); (t53360 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3173(3.0, w_27121, e_27128, i_27140)), 2.0)))))); });
(void)({ const Value t53362 = ({ const Value t53361[] = {col_27136, Value((0.5 * (1.0 - ((0.5 * num(t_27135)) / 60.0))))}; call(G.css_1467, undefined, t53361, uint32_t(2)); }); set(c2_27124, NM(49), t53362, SITE(33614)); t53362; });
double q2_27147 = (1.1 + (num(t_27135) * 0.03));
(void)({ const Value t53363 = c2_27124; ({ const Value t53364[] = {Value((num(add(x_27132, Value((o_27146 * k_27134)))) - (q2_27147 / 2.0))), Value(((num(y_27133) - (h4_27145 * k_27134)) - (q2_27147 / 2.0))), Value(q2_27147), Value(q2_27147)}; invoke(t53363, NM(243), SITE(33615), t53364, uint32_t(4)); }); });
}
} }
return undefined;
}
// paint 88265
Value w3209(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27454 = c.fn->held_()[0]; const double sd_27456 = num(c.fn->held_()[1]); const Value q2_27446 = c.fn->held_()[2]; Box* i_27448 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_27457 = c[0]; 
(void)({ const Value t54129 = G.PANEL_2663; const Value t54130 = element(t54129, k_27454); ({ const Value t54131[] = {B12_27457, Value(12.0), Value(G.H3_2644), Value(sd_27456)}; call(t54130, t54129, t54131, uint32_t(4)); }); });
if ((equal(k_27454, TX(2171)) || equal(k_27454, TX(2170)))) {
(void)({ const Value t54132[] = {B12_27457, Value(function(w3210, "", 1, {q2_27446, Value(reinterpret_cast<uint64_t>(i_27448), 0), k_27454}, 2))}; call(G.onto3_2673, undefined, t54132, uint32_t(2)); });
}
return undefined;
}
// extra 88714
Value f3217(Value K_27480, Value o_27481, Value z_27482, Value H6_27483) { Globals& G = *now_; 
const Value t54163 = K_27480; needObject(t54163); Value c2_27484 = get(t54163, NM(110), SITE(34033)); Value L2_27485 = get(t54163, NM(154), SITE(34034)); Value time_27486 = get(t54163, NM(105), SITE(34035)); double m3_27487 = ({ Value t54164 = get(K_27480, NM(166), SITE(34036)); (num(t54164) / num(add(z_27482, get(K_27480, NM(257), SITE(34037))))); });
if ((m3_27487 < 5.0)) {
return undefined;
}
if (equal(get(o_27481, NM(117), SITE(34038)), TX(2177))) {
{
Value x_27489 = ({ const Value t54165 = K_27480; ({ const Value t54166[] = {get(o_27481, NM(64), SITE(34039)), z_27482}; invoke(t54165, NM(268), SITE(34040), t54166, uint32_t(2)); }); }); Value y_27490 = ({ const Value t54167 = K_27480; ({ const Value t54168[] = {({ const Value t54169[] = {get(o_27481, NM(64), SITE(34041))}; call(H6_27483, undefined, t54169, uint32_t(1)); }), z_27482}; invoke(t54167, NM(269), SITE(34042), t54168, uint32_t(2)); }); }); double a2_27491 = (0.55 + (0.25 * std::sin(num(({ double t54171 = (num(time_27486) * 1.3); add(Value(t54171), ({ const Value t54170 = get(o_27481, NM(1), SITE(34043)); truthy(t54170) ? t54170 : Value(0.0); })); })))));
(void)({ const Value t54172 = c2_27484; invoke(t54172, NM(54), SITE(34044), nullptr, uint32_t(0)); });
(void)({ const Value t54173 = c2_27484; ({ const Value t54174[] = {x_27489, y_27490}; invoke(t54173, NM(165), SITE(34045), t54174, uint32_t(2)); }); });
(void)({ const Value t54175 = c2_27484; ({ const Value t54176[] = {Value(1.0), Value(0.16)}; invoke(t54175, NM(137), SITE(34046), t54176, uint32_t(2)); }); });
(void)({ const Value t54177[] = {K_27480, Value(0.0), Value(0.0), Value((3.4 * m3_27487)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L2_27485, NM(189), SITE(34047))))) * a2_27491) + 0.12))}; call(G.glow2_2079, undefined, t54177, uint32_t(6)); });
(void)({ const Value t54178 = c2_27484; invoke(t54178, NM(61), SITE(34048), nullptr, uint32_t(0)); });
(void)f2319(K_27480, o_27481, z_27482, H6_27483, 0.0, Value(function(w3218, "", 1, {K_27480, Value(a2_27491), Value(m3_27487)}, 2)));
return undefined;
}
}
Value seats2_27488 = ({ Value t54179 = made(SHAPE(509), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t54179, get(o_27481, NM(117), SITE(34049))); });
if ((equal(get(o_27481, NM(117), SITE(34050)), TX(2178)) && less(get(L2_27485, NM(189), SITE(34051)), Value(0.05), 1))) {
(void)f2319(K_27480, o_27481, z_27482, H6_27483, 0.0, Value(function(w3219, "", 1, {K_27480, L2_27485}, 2)));
}
if (truthy(seats2_27488)) {
(void)f2319(K_27480, o_27481, z_27482, H6_27483, 0.0, Value(function(w3220, "", 2, {L2_27485, K_27480, o_27481, seats2_27488}, 2)));
}
if ((equal(get(o_27481, NM(117), SITE(34052)), TX(202)) || equal(get(o_27481, NM(117), SITE(34053)), TX(2179)))) {
{
Value x_27506 = ({ const Value t54180 = K_27480; ({ const Value t54181[] = {get(o_27481, NM(64), SITE(34054)), z_27482}; invoke(t54180, NM(268), SITE(34055), t54181, uint32_t(2)); }); }); Value y_27507 = ({ const Value t54182 = K_27480; ({ const Value t54183[] = {({ Value t54185 = ({ const Value t54184[] = {get(o_27481, NM(64), SITE(34056))}; call(H6_27483, undefined, t54184, uint32_t(1)); }); add(t54185, Value((equal(get(o_27481, NM(117), SITE(34057)), TX(202)) ? 3.5 : 2.3))); }), z_27482}; invoke(t54182, NM(269), SITE(34058), t54183, uint32_t(2)); }); });
if ((Jmod((num(time_27486) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t54186[] = {K_27480, add(x_27506, Value((({ Value t54187 = get(o_27481, NM(96), SITE(34059)); (num(t54187) * (equal(get(o_27481, NM(117), SITE(34060)), TX(202)) ? 2.4 : 1.0)); }) * m3_27487))), y_27507, Value((2.6 * m3_27487)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L2_27485, NM(189), SITE(34061))))))}; call(G.glow2_2079, undefined, t54186, uint32_t(6)); });
}
}
}
(void)({ G.clamp_25; undefined; });
return undefined;
}
// rocket 89607
Value f3264(Value K_27855, Value P14_27856, Value x_27857, Value h4_27858, Value mat5_27859, Value o_27860) { Globals& G = *now_; if (missing(o_27860)) o_27860 = Value(object()); 
double w_27861 = (num(h4_27858) * 0.085);
(void)({ const Value t55012 = P14_27856; ({ const Value t55013[] = {listed({listed({Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.1))}), listed({Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.72))}), listed({Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.93)), x_27857, h4_27858}), listed({add(x_27857, Value(w_27861)), Value((num(h4_27858) * 0.93)), add(x_27857, Value(w_27861)), Value((num(h4_27858) * 0.72))}), listed({add(x_27857, Value(w_27861)), Value((num(h4_27858) * 0.1))})}), ({ const Value t55014[] = {({ const Value t55015 = get(o_27860, NM(32), SITE(34602)); truthy(t55015) ? t55015 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_27859, undefined, t55014, uint32_t(1)); })}; invoke(t55012, NM(461), SITE(34603), t55013, uint32_t(2)); }); });
for (Walk t55016(listed({Value((-1.0)), Value(1.0)})); t55016.next();) { Value s2_27862 = t55016.now();
{
(void)({ const Value t55017 = P14_27856; ({ const Value t55018[] = {listed({listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.3))}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 2.5))), Value((num(h4_27858) * 0.04))}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 2.5))), Value(0.0)}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 1.9))), Value(0.0)}), listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.12))})}), ({ const Value t55019[] = {({ const Value t55020 = get(o_27860, NM(1611), SITE(34604)); truthy(t55020) ? t55020 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27859, undefined, t55019, uint32_t(1)); })}; invoke(t55017, NM(211), SITE(34605), t55018, uint32_t(2)); }); });
(void)({ const Value t55021 = P14_27856; ({ const Value t55022[] = {listed({listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.8))}), listed({add(x_27857, Value(((num(s2_27862) * w_27861) * 1.7))), Value((num(h4_27858) * 0.72))}), listed({add(x_27857, Value((num(s2_27862) * w_27861))), Value((num(h4_27858) * 0.7))})}), ({ const Value t55023[] = {({ const Value t55024 = get(o_27860, NM(1611), SITE(34606)); truthy(t55024) ? t55024 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27859, undefined, t55023, uint32_t(1)); })}; invoke(t55021, NM(211), SITE(34607), t55022, uint32_t(2)); }); });
}
}
(void)({ const Value t55025 = P14_27856; ({ const Value t55026[] = {Value((num(x_27857) - w_27861)), Value((num(h4_27858) * 0.46)), Value((2.0 * w_27861)), Value((num(h4_27858) * 0.04)), ({ const Value t55027[] = {({ const Value t55028 = get(o_27860, NM(1611), SITE(34608)); truthy(t55028) ? t55028 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_27859, undefined, t55027, uint32_t(1)); }), Value(false)}; invoke(t55025, NM(212), SITE(34609), t55026, uint32_t(6)); }); });
for (Walk t55029(listed({Value(0.56), Value(0.64)})); t55029.next();) { Value y_27863 = t55029.now();
(void)({ const Value t55030 = P14_27856; ({ const Value t55031[] = {x_27857, Value((num(h4_27858) * num(y_27863))), Value((w_27861 * 0.3)), ({ const Value t55032 = K_27855; ({ const Value t55033[] = {({ const Value t55034 = K_27855; ({ const Value t55035[] = {({ const Value t55036 = mat5_27859; ({ const Value t55037[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t55036, NM(1610), SITE(34610), t55037, uint32_t(1)); }); }), G.WARM20_2725, Value((0.8 * num(get(get(K_27855, NM(154), SITE(34611)), NM(189), SITE(34612)))))}; invoke(t55034, NM(199), SITE(34613), t55035, uint32_t(3)); }); })}; invoke(t55032, NM(198), SITE(34614), t55033, uint32_t(1)); }); }), Value(true)}; invoke(t55030, NM(215), SITE(34615), t55031, uint32_t(5)); }); });
}
(void)({ const Value t55038 = P14_27856; ({ const Value t55039[] = {listed({listed({Value((num(x_27857) - (w_27861 * 0.6))), Value((num(h4_27858) * 0.1))}), listed({add(x_27857, Value((w_27861 * 0.6))), Value((num(h4_27858) * 0.1))}), listed({add(x_27857, Value((w_27861 * 0.8))), Value((num(h4_27858) * 0.04))}), listed({Value((num(x_27857) - (w_27861 * 0.8))), Value((num(h4_27858) * 0.04))})}), ({ const Value t55040[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_27859, undefined, t55040, uint32_t(1)); })}; invoke(t55038, NM(211), SITE(34616), t55039, uint32_t(2)); }); });
return undefined;
}
// at14 90974
double f3289(double i_28008, double n3_28004, double R3_28003) { 
double q2_28009 = (((i_28008 / n3_28004) * 2.0) - 1.0);
return ((Jsign(q2_28009) * Jpow(std::fabs(q2_28009), 1.9)) * R3_28003);
}
// wob 91149
double f3303(Value i_28139, Value sd_28114, Value n3_28097, Value i0_28099, Value dx_28102, Value z_28098) { Globals& G = *now_; 
return (0.35 * num(({ const Value t55627[] = {sd_28114, add(Value(3510.0), n3_28097), Value(({ double t55628 = (num(add(i0_28099, i_28139)) * num(dx_28102)); (t55628 / (30.0 + (num(z_28098) * 0.1))); }))}; call(G.noise_30, undefined, t55627, uint32_t(3)); })));
}
// function 91531
Value w3339(const Call& c) { (void)c;   const Value css11_28413 = c.fn->held_()[0]; const Value mixc14_28414 = c.fn->held_()[1]; const Value tone3_28415 = c.fn->held_()[2]; const Value z_28403 = c.fn->held_()[3]; const Value L2_28412 = c.fn->held_()[4]; const double dim10_28421 = num(c.fn->held_()[5]);  Value q2_28434 = c[0]; 
return ({ const Value t56218[] = {({ const Value t56219[] = {({ const Value t56220[] = {({ const Value t56221[] = {z_28403, ({ const Value t56222 = L2_28412; ({ const Value t56223[] = {q2_28434}; invoke(t56222, NM(237), SITE(35379), t56223, uint32_t(1)); }); })}; call(tone3_28415, undefined, t56221, uint32_t(2)); }), get(L2_28412, NM(63), SITE(35380)), Value(dim10_28421)}; call(mixc14_28414, undefined, t56220, uint32_t(3)); }), get(L2_28412, NM(63), SITE(35381)), Value(0.32)}; call(mixc14_28414, undefined, t56219, uint32_t(3)); })}; call(css11_28413, undefined, t56218, uint32_t(1)); });
}
// lanterngate 93119
Value f3486(Value K_29479, Value i_29480, Value T4_29481) { Globals& G = *now_; 
Value P14_29482 = ({ const Value t59017[] = {K_29479, T4_29481}; call(G.at6_2906, undefined, t59017, uint32_t(2)); }); Value s2_29483 = get(i_29480, NM(86), SITE(36649));
(void)f3453(K_29479, P14_29482, 0.0, 11.6, made(SHAPE(550), {Value(1.0), TX(2294), TX(2295), s2_29483}));
for (Walk t59018(listed({Value((-1.0)), Value(1.0)})); t59018.next();) { Value d_29485 = t59018.now();
{
(void)({ const Value t59019[] = {K_29479, P14_29482, Value((num(d_29485) * 9.0)), Value(2.4)}; call(G.lantern_2900, undefined, t59019, uint32_t(4)); });
}
}
Value t_29484 = ({ const Value t59020[] = {K_29479}; call(G.hourOf_2790, undefined, t59020, uint32_t(1)); });
if ((less(t_29484, Value(6.0), 1) && less(t_29484, Value(22.0), 0))) {
{
{ double e_29486 = 0.0;
for (; (e_29486 < 5.0); (e_29486 = (e_29486 + 1.0))) {
(void)({ const Value t59022[] = {K_29479, get(i_29480, NM(64), SITE(36650)), Value(({ double t59023 = (num(get(i_29480, NM(88), SITE(36651))) - 0.7); (t59023 - (0.2 * Jmod(e_29486, 3.0))); })), Value(({ double t59024 = (num(s2_29483) * 5.0); (t59024 + e_29486); })), Value(24.0), Value((0.7 + (0.1 * e_29486))), ((Jmod(e_29486, 3.0) == 0.0) ? made(SHAPE(549), {TX(2296)}) : Value(object()))}; call(G.goes_2910, undefined, t59022, uint32_t(7)); });
} }
(void)({ const Value t59025[] = {K_29479, add(get(i_29480, NM(64), SITE(36652)), Value(7.0)), Value((num(get(i_29480, NM(88), SITE(36653))) - 0.7)), Value(2.0), s2_29483, Value(5.0), made(SHAPE(98), {TX(614)})}; call(G.crowd_2908, undefined, t59025, uint32_t(7)); });
}
}
return undefined;
}
Value w3486(const Call& c) { (void)c;  return Value(f3486(c[0], c[1], c[2])); }
// function 93286
Value w3500(const Call& c) { (void)c;     Value a2_29625 = c[0]; 
return listed({listed({a2_29625, Value(0.0)}), listed({a2_29625, Value(6.6)})});
}
// farm 93526
Value f3518(Value K_29784, Value P14_29785, double x_29786, Value s2_29787, Value o_29788) { Globals& G = *now_; if (missing(o_29788)) o_29788 = Value(object()); 
Value f3_29789 = ({ const Value t59967[] = {K_29784}; call(G.near6_2075, undefined, t59967, uint32_t(1)); }); Value tile_29791 = ({ const Value t59968[] = {({ Value t59970 = G.TILE5_2894; element(t59970, ({ const Value t59969[] = {s2_29787, Value(3.0)}; call(G.mod2_2855, undefined, t59969, uint32_t(2)); })); })}; call(f3_29789, undefined, t59968, uint32_t(1)); }); Value wood4_29792 = ({ const Value t59971[] = {({ Value t59973 = G.WOOD4_2895; element(t59973, ({ const Value t59972[] = {add(s2_29787, Value(1.0)), Value(3.0)}; call(G.mod2_2855, undefined, t59972, uint32_t(2)); })); })}; call(f3_29789, undefined, t59971, uint32_t(1)); }); double w_29793 = 15.0;
(void)({ const Value t59974 = P14_29785; ({ const Value t59975[] = {Value((x_29786 - (w_29793 / 2.0))), Value(0.0), Value(w_29793), Value(3.4), ({ const Value t59976[] = {G.PLASTER3_2896}; call(f3_29789, undefined, t59976, uint32_t(1)); })}; invoke(t59974, NM(212), SITE(37120), t59975, uint32_t(5)); }); });
(void)({ const Value t59977[] = {K_29784, P14_29785, Value((x_29786 - (w_29793 * 0.44))), Value(0.7), Value((w_29793 * 0.42)), Value(1.9), Value(6.0), s2_29787, wood4_29792}; call(G.shoji_2898, undefined, t59977, uint32_t(9)); });
(void)({ const Value t59978[] = {K_29784, P14_29785, Value((x_29786 + (w_29793 * 0.04))), Value(0.7), Value((w_29793 * 0.26)), Value(1.9), Value(4.0), add(s2_29787, Value(1.0)), wood4_29792}; call(G.shoji_2898, undefined, t59978, uint32_t(9)); });
(void)({ const Value t59979 = P14_29785; ({ const Value t59980[] = {Value((x_29786 + (w_29793 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_29792}; invoke(t59979, NM(212), SITE(37121), t59980, uint32_t(5)); }); });
(void)({ const Value t59981 = P14_29785; ({ const Value t59982[] = {Value((x_29786 - (w_29793 / 2.0))), Value(0.0), Value(w_29793), Value(0.6), wood4_29792, Value(false)}; invoke(t59981, NM(212), SITE(37122), t59982, uint32_t(6)); }); });
(void)({ const Value t59983[] = {K_29784, P14_29785, Value(x_29786), Value(w_29793), Value(3.3), Value(2.2), tile_29791, made(SHAPE(559), {Value(1.3), TX(151), Value(false)})}; call(G.roof2_2810, undefined, t59983, uint32_t(8)); });
(void)({ const Value t59984 = P14_29785; ({ const Value t59985[] = {Value((x_29786 - (w_29793 * 0.27))), Value(4.9), Value((w_29793 * 0.54)), Value(1.7), ({ const Value t59986[] = {G.PLASTER3_2896}; call(f3_29789, undefined, t59986, uint32_t(1)); })}; invoke(t59984, NM(212), SITE(37123), t59985, uint32_t(5)); }); });
(void)({ const Value t59987[] = {K_29784, P14_29785, Value((x_29786 - (w_29793 * 0.22))), Value(5.2), Value((w_29793 * 0.44)), Value(1.1), Value(6.0), add(s2_29787, Value(2.0)), wood4_29792}; call(G.shoji_2898, undefined, t59987, uint32_t(9)); });
(void)({ const Value t59988[] = {K_29784, P14_29785, Value(x_29786), Value((w_29793 * 0.54)), Value(6.5), Value(2.4), tile_29791, made(SHAPE(534), {Value(1.0)})}; call(G.roof2_2810, undefined, t59988, uint32_t(8)); });
(void)({ const Value t59989[] = {K_29784, P14_29785, Value((x_29786 + (w_29793 * 0.72))), Value(6.0), add(s2_29787, Value(1.0))}; call(G.storehouse_2905, undefined, t59989, uint32_t(5)); });
(void)({ const Value t59990 = P14_29785; ({ const Value t59991[] = {Value(((x_29786 - w_29793) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t59992[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_29789, undefined, t59992, uint32_t(1)); })}; invoke(t59990, NM(212), SITE(37124), t59991, uint32_t(5)); }); });
(void)({ const Value t59993 = P14_29785; ({ const Value t59994[] = {Value(((x_29786 - w_29793) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t59995[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_29789, undefined, t59995, uint32_t(1)); })}; invoke(t59993, NM(212), SITE(37125), t59994, uint32_t(5)); }); });
(void)({ const Value t59996 = P14_29785; ({ const Value t59997[] = {listed({listed({Value(((x_29786 - w_29793) - 3.6)), Value(3.1)}), listed({Value(((x_29786 - w_29793) - 3.0)), Value(4.2)}), listed({Value(((x_29786 - w_29793) + 5.0)), Value(4.4)}), listed({Value(((x_29786 - w_29793) + 5.6)), Value(3.1)})}), ({ const Value t59998[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_29789, undefined, t59998, uint32_t(1)); })}; invoke(t59996, NM(211), SITE(37126), t59997, uint32_t(2)); }); });
(void)({ const Value t59999[] = {K_29784, P14_29785, Value((x_29786 - (w_29793 * 0.56))), Value(4.4), TX(2340), ({ const Value t60000[] = {s2_29787, Value(6.0)}; call(G.mod2_2855, undefined, t60000, uint32_t(2)); })}; call(G.grow2_2842, undefined, t59999, uint32_t(6)); });
(void)({ const Value t60001[] = {K_29784, P14_29785, Value((x_29786 + (w_29793 * 1.24))), Value(5.4), TX(2238), ({ const Value t60002[] = {add(s2_29787, Value(2.0)), Value(6.0)}; call(G.mod2_2855, undefined, t60002, uint32_t(2)); })}; call(G.grow2_2842, undefined, t60001, uint32_t(6)); });
if (truthy(({ const Value t60007 = ({ const bool t60006 = !equal(get(o_29788, NM(1636), SITE(37127)), Value(false)); !t60006 ? Value(t60006) : ({ const Value t60003 = G.WHEN_2794; ({ const Value t60004[] = {({ const Value t60005[] = {K_29784}; call(G.dayOf2_2789, undefined, t60005, uint32_t(1)); })}; invoke(t60003, NM(1636), SITE(37128), t60004, uint32_t(1)); }); }); }); !truthy(t60007) ? t60007 : Value(less(f3519(5.0, s2_29787), Value(0.55), 0)); }))) {
(void)f3520(K_29784, P14_29785, (x_29786 - (w_29793 * 0.8)), 11.0, s2_29787);
}
return undefined;
}
// function 94411
Value w3527(const Call& c) { (void)c;   const Value x_29821 = c.fn->held_()[0]; const double e_29836 = num(c.fn->held_()[1]); const double h4_29830 = num(c.fn->held_()[2]); const double R3_29831 = num(c.fn->held_()[3]);  Value __29837 = c[0]; Value q2_29838 = c[1]; 
return listed({listed({Value(({ double t60091 = (num(x_29821) - e_29836); (t60091 + ((num(add(q2_29838, Value(1.0))) * e_29836) * 0.2)); })), Value((h4_29830 + (R3_29831 * 0.1)))}), listed({Value((({ double t60092 = (num(x_29821) - e_29836); (t60092 + ((num(add(q2_29838, Value(1.0))) * e_29836) * 0.2)); }) + 0.1)), Value((h4_29830 + (R3_29831 * 0.9)))})});
}
// arch 98372
Value f3632(Value q2_30610) { 
double a2_30611 = ((-num(get(q2_30610, NM(1646), SITE(37813)))) - 1.0); Value b_30612 = add(get(q2_30610, NM(1647), SITE(37814)), Value(1.0)); double m3_30613 = (num(add(Value(a2_30611), b_30612)) / 2.0); double r_30614 = ((num(b_30612) - a2_30611) / 2.0); double n3_30615 = 12.0; Value l_30616 = listed({listed({Value(a2_30611), Value(0.0)})});
{ double i_30617 = 0.0;
for (; (i_30617 <= n3_30615); (i_30617 = (i_30617 + 1.0))) {
{
double u_30618 = (-std::cos(((M_PI * i_30617) / n3_30615)));
(void)({ const Value t61325 = l_30616; ({ const Value t61326[] = {listed({Value((m3_30613 + (r_30614 * u_30618))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_30618 * u_30618)))), 0.92))))})}; invoke(t61325, NM(5), SITE(37815), t61326, uint32_t(1)); }); });
}
} }
(void)({ const Value t61327 = l_30616; ({ const Value t61328[] = {listed({b_30612, Value(0.0)})}; invoke(t61327, NM(5), SITE(37816), t61328, uint32_t(1)); }); });
return l_30616;
}
// rest2 102039
Value f3788(Value s2_31718) { Globals& G = *now_; 
Value u_31719 = get(s2_31718, NM(1271), SITE(39144));
if ((equal(get(u_31719, NM(1678), SITE(39145)), TX(2376)) && !truthy(get(u_31719, NM(162), SITE(39146))))) {
(void)f3788(u_31719);
}
(void)({ const bool t63369 = true; set(s2_31718, NM(162), Value(t63369), SITE(39147)); t63369; });
bool small9_31720 = (less(get(s2_31718, NM(30), SITE(39148)), Value(1.7), 0) && !truthy(get(s2_31718, NM(217), SITE(39149)))); Value mid6_31721 = ({ Value t63370 = get(u_31719, NM(76), SITE(39150)); add(t63370, Value((num(get(u_31719, NM(840), SITE(39151))) / 2.0))); });
if (small9_31720) {
{
(void)({ const double t63371 = Jmin(num(get(s2_31718, NM(30), SITE(39152))), 1.2); set(s2_31718, NM(840), Value(t63371), SITE(39153)); t63371; });
(void)({ const Value t63377 = ({ const Value t63372[] = {({ const Value t63373[] = {u_31719, Value(({ Value t63374 = add(get(s2_31718, NM(611), SITE(39154)), Value(0.3)); Jmin(num(t63374), num((truthy(get(u_31719, NM(217), SITE(39157))) ? get(get(u_31719, NM(217), SITE(39155)), NM(612), SITE(39156)) : Value(0.0)))); }))}; call(G.lean2_3225, undefined, t63373, uint32_t(2)); }), get(u_31719, NM(76), SITE(39158)), Value(({ Value t63376 = ({ Value t63375 = get(u_31719, NM(76), SITE(39159)); add(t63375, get(u_31719, NM(840), SITE(39160))); }); (num(t63376) - num(get(s2_31718, NM(840), SITE(39161)))); }))}; call(G.clamp_25, undefined, t63372, uint32_t(3)); }); set(s2_31718, NM(76), t63377, SITE(39162)); t63377; });
if (truthy(({ const Value t63379 = get(u_31719, NM(217), SITE(39163)); !truthy(t63379) ? t63379 : Value(({ Value t63378 = get(s2_31718, NM(611), SITE(39164)); less(t63378, Value((num(get(get(u_31719, NM(217), SITE(39165)), NM(612), SITE(39166))) - 0.8)), 1); })); }))) {
(void)({ const double t63380 = (num(mid6_31721) - (num(get(s2_31718, NM(840), SITE(39167))) / 2.0)); set(s2_31718, NM(76), Value(t63380), SITE(39168)); t63380; });
}
if (!truthy(get(u_31719, NM(217), SITE(39169)))) {
(void)({ const double t63381 = (num(mid6_31721) - (num(get(s2_31718, NM(840), SITE(39170))) / 2.0)); set(s2_31718, NM(76), Value(t63381), SITE(39171)); t63381; });
}
return undefined;
}
}
if (truthy(({ const Value t63386 = ({ const Value t63385 = ({ const Value t63383 = get(u_31719, NM(217), SITE(39172)); !truthy(t63383) ? t63383 : Value(({ Value t63382 = get(s2_31718, NM(611), SITE(39173)); less(t63382, Value((num(get(get(u_31719, NM(217), SITE(39174)), NM(612), SITE(39175))) - 0.3)), 0); })); }); !truthy(t63385) ? t63385 : Value(({ Value t63384 = get(s2_31718, NM(30), SITE(39176)); less(t63384, Value((0.7 * num(get(u_31719, NM(30), SITE(39177))))), 0); })); }); !truthy(t63386) ? t63386 : Value(!equal(get(get(u_31719, NM(217), SITE(39178)), NM(9), SITE(39179)), TX(1838))); }))) {
{
(void)({ const double t63389 = ({ Value t63388 = get(u_31719, NM(76), SITE(39180)); Jmax(num(t63388), num(({ const Value t63387[] = {u_31719, get(s2_31718, NM(611), SITE(39181))}; call(G.lean2_3225, undefined, t63387, uint32_t(2)); }))); }); set(s2_31718, NM(76), Value(t63389), SITE(39182)); t63389; });
(void)({ const double t63390 = Jmax(0.5, (num(mid6_31721) - num(get(s2_31718, NM(76), SITE(39183))))); set(s2_31718, NM(840), Value(t63390), SITE(39184)); t63390; });
(void)({ const bool t63391 = true; set(s2_31718, NM(1684), Value(t63391), SITE(39185)); t63391; });
return undefined;
}
}
if (({ Value t63392 = get(s2_31718, NM(30), SITE(39186)); less(t63392, Value((0.82 * num(get(u_31719, NM(30), SITE(39187))))), 0); })) {
{
(void)({ const double t63395 = ({ Value t63394 = get(s2_31718, NM(840), SITE(39188)); Jmin(num(t63394), ({ Value t63393 = get(u_31719, NM(840), SITE(39189)); (num(t63393) * (less(get(s2_31718, NM(30), SITE(39190)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_31718, NM(840), Value(t63395), SITE(39191)); t63395; });
(void)({ const double t63396 = (num(mid6_31721) - (num(get(s2_31718, NM(840), SITE(39192))) / 2.0)); set(s2_31718, NM(76), Value(t63396), SITE(39193)); t63396; });
}
} else {
{
(void)({ const Value t63397 = get(u_31719, NM(840), SITE(39194)); set(s2_31718, NM(840), t63397, SITE(39195)); t63397; });
(void)({ const Value t63398 = get(u_31719, NM(76), SITE(39196)); set(s2_31718, NM(76), t63398, SITE(39197)); t63398; });
}
}
return undefined;
}
// uv 102240
Value f3805(Value x_31817, Value y_31818, Value r4_31796, double g_31808, Value rise_31803) { 
return listed({x_31817, Value((((num(y_31818) - num(get(r4_31796, NM(611), SITE(39489)))) * g_31808) / num(rise_31803)))});
}
Value w3805(const Call& c) { (void)c; const Value r4_31796 = c.fn->held_()[0]; const double g_31808 = num(c.fn->held_()[1]); const Value rise_31803 = c.fn->held_()[2]; return Value(f3805(c[0], c[1], r4_31796, g_31808, rise_31803)); }
// function 102394
Value w3855(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31765 = c.fn->held_()[0]; const Value s2_31775 = c.fn->held_()[1]; const Value c0_31759 = c.fn->held_()[2]; const Value c1_31760 = c.fn->held_()[3]; const Value b0_32028 = c.fn->held_()[4]; const Value b1_32029 = c.fn->held_()[5]; const Value card3_31754 = c.fn->held_()[6]; const double W8_31763 = num(c.fn->held_()[7]); const double T4_31764 = num(c.fn->held_()[8]);  Value a2_32034 = c[0]; Value y_32035 = c[1]; Value b_32036 = c[2]; 
return f3801(({ const Value t63899[] = {Value(Jmax(num(get(s2_31775, NM(304), SITE(39602))), num(c0_31759))), Value(Jmin(num(get(s2_31775, NM(610), SITE(39603))), num(c1_31760))), Value(({ double t63900 = (num(b_32036) - num(b0_32028)); (t63900 / (num(b1_32029) - num(b0_32028))); }))}; call(G.mix_26, undefined, t63899, uint32_t(3)); }), y_32035, card3_31754, W8_31763, T4_31764);
}
// function 102438
Value w3862(const Call& c) { (void)c;   Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_32053 = num(c.fn->held_()[2]);  Value q2_32082 = c[0]; 
return listed({element(q2_32082, 0.0), element(q2_32082, 1.0), add(add(B12_31787->v, D9_31788->v), Value(o_32053))});
}
// blaze 103234
Value f3944(Value x_32588, Value base9_32589, double y_32590, Value k_32591, Value f3_32592, Value T4_32593, double lean5_32594, double glow3_32595, Value v_32596) { Globals& G = *now_; if (missing(glow3_32595)) glow3_32595 = 1.0; if (missing(v_32596)) v_32596 = Value(0.0); 
double press3_32597 = (1.0 / (1.0 + (std::fabs(num(v_32596)) / 16.0))); double w_32598 = ((0.3 + (0.62 * num(f3_32592))) * num(k_32591)); double tall_32599 = (((0.45 + (1.25 * num(f3_32592))) * num(k_32591)) * (0.34 + (0.66 * press3_32597))); double n3_32600 = (30.0 + double(i32((num(f3_32592) * 34.0)) | i32(0.0)));
(void)({ const Value t64759 = x_32588; invoke(t64759, NM(54), SITE(40311), nullptr, uint32_t(0)); });
if (truthy(glow3_32595)) {
{
Value G15_32605 = ({ const Value t64760 = x_32588; ({ const Value t64761[] = {base9_32589, Value((y_32590 - (tall_32599 * 0.3))), Value(0.0), base9_32589, Value((y_32590 - (tall_32599 * 0.3))), Value(((tall_32599 * 1.5) + w_32598))}; invoke(t64760, NM(244), SITE(40312), t64761, uint32_t(6)); }); });
(void)({ const Value t64762 = G15_32605; ({ const Value t64763[] = {Value(0.0), glue({TX(2410), Value((0.42 * num(({ const Value t64764[] = {Value((num(f3_32592) * 3.0))}; call(G.clamp12_3269, undefined, t64764, uint32_t(1)); })))), TX(76)})}; invoke(t64762, NM(234), SITE(40313), t64763, uint32_t(2)); }); });
(void)({ const Value t64765 = G15_32605; ({ const Value t64766[] = {Value(1.0), TX(2411)}; invoke(t64765, NM(234), SITE(40314), t64766, uint32_t(2)); }); });
(void)({ const Value t64767 = TX(290); set(x_32588, NM(281), t64767, SITE(40315)); t64767; });
(void)({ const Value t64768 = G15_32605; set(x_32588, NM(49), t64768, SITE(40316)); t64768; });
(void)({ const Value t64769 = x_32588; ({ const Value t64770[] = {Value((num(base9_32589) - (3.0 * num(k_32591)))), Value((y_32590 - (4.0 * num(k_32591)))), Value((6.0 * num(k_32591))), Value((5.0 * num(k_32591)))}; invoke(t64769, NM(243), SITE(40317), t64770, uint32_t(4)); }); });
(void)({ const Value t64771 = TX(99); set(x_32588, NM(281), t64771, SITE(40318)); t64771; });
}
}
Value L2_32602 = Value(array());
{ double i_32606 = 0.0;
for (; (i_32606 < n3_32600); (i_32606 = (i_32606 + 1.0))) {
{
double p_32607 = ({ double t64773 = ((num(T4_32593) * (1.25 + (0.9 * f3945(i_32606)))) * (1.0 + (std::fabs(num(v_32596)) / 40.0))); (t64773 + f3945((i_32606 + 40.0))); }); double c2_32608 = std::floor(p_32607); double u_32609 = (p_32607 - c2_32608);
(void)({ const Value t64774 = L2_32602; ({ const Value t64775[] = {listed({Value(u_32609), Value(((f3945(((i_32606 * 3.1) + (c2_32608 * 7.7))) * 2.0) - 1.0)), Value(f3945(((i_32606 * 5.3) + (c2_32608 * 3.9)))), Value(i_32606)})}; invoke(t64774, NM(5), SITE(40319), t64775, uint32_t(1)); }); });
}
} }
(void)({ const Value t64776 = L2_32602; ({ const Value t64777[] = {Value(function(w3946, "", 2, {}, 2))}; invoke(t64776, NM(21), SITE(40320), t64777, uint32_t(1)); }); });
for (Walk t64778(L2_32602); t64778.next();) { const Value t64779 = listOf(t64778.now()); Value u_32612 = element(t64779, 0.0); Value q2_32613 = element(t64779, 1.0); Value h4_32614 = element(t64779, 2.0); Value i_32615 = element(t64779, 3.0);
{
double up6_32616 = (({ double t64780 = (tall_32599 * (0.45 + (0.75 * num(h4_32614)))); (t64780 * (1.0 - ((0.45 * num(q2_32613)) * num(q2_32613)))); }) * Jpow(num(u_32612), 0.85)); double r_32617 = ({ double t64783 = ({ double t64782 = ({ double t64781 = ((0.115 + (0.1 * num(f3_32592))) * num(k_32591)); (t64781 * (0.55 + (0.6 * num(h4_32614)))); }); (t64782 * (1.0 - (0.72 * num(u_32612)))); }); (t64783 * Jmin(1.0, (0.45 + (num(u_32612) * 5.0)))); }); Value a2_32618 = ({ Value t64788 = add(add(base9_32589, Value(({ double t64784 = (num(q2_32613) * w_32598); (t64784 * (1.0 - (0.42 * num(u_32612)))); }))), Value((lean5_32594 * up6_32616))); add(t64788, Value(({ double t64787 = (((std::sin(({ double t64786 = ({ double t64785 = (num(T4_32593) * 7.3); (t64785 + (num(i_32615) * 1.9)); }); (t64786 - (num(u_32612) * 5.0)); })) * 0.06) * num(k_32591)) * num(u_32612)); (t64787 * num(add(Value(1.0), f3_32592))); }))); }); double b_32619 = ((y_32590 - up6_32616) - (r_32617 * 0.4)); double t_32620 = Jmin(3.99, (num(u_32612) * 4.3)); double j_32621 = double(i32(t_32620) | i32(0.0)); double m3_32622 = (t_32620 - j_32621); Value C4_32623 = ({ const Value t64789 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t64790[] = {Value(function(w3947, "", 1, {Value(j_32621), Value(m3_32622)}, 2))}; invoke(t64789, NM(41), SITE(40321), t64790, uint32_t(1)); }); }); double al_32624 = ({ double t64792 = (less(u_32612, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_32612) - 0.72) / 0.28)))); (t64792 * num(({ const Value t64791[] = {Value((num(f3_32592) * 6.0))}; call(G.clamp12_3269, undefined, t64791, uint32_t(1)); }))); });
(void)({ const Value t64793 = x_32588; invoke(t64793, NM(54), SITE(40322), nullptr, uint32_t(0)); });
(void)({ const Value t64794 = x_32588; ({ const Value t64795[] = {a2_32618, Value(b_32619)}; invoke(t64794, NM(165), SITE(40323), t64795, uint32_t(2)); }); });
(void)({ const Value t64796 = x_32588; ({ const Value t64797[] = {Value(({ double t64799 = (num(({ const Value t64798[] = {Value(lean5_32594), Value((-1.0)), Value(1.0)}; call(G.clamp12_3269, undefined, t64798, uint32_t(3)); })) * 0.5); (t64799 + (std::sin(num(add(Value((num(T4_32593) * 6.1)), i_32615))) * 0.16)); }))}; invoke(t64796, NM(531), SITE(40324), t64797, uint32_t(1)); }); });
(void)({ const Value t64800 = x_32588; ({ const Value t64801[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_32612)) * (0.4 + (0.6 * press3_32597)))))}; invoke(t64800, NM(137), SITE(40325), t64801, uint32_t(2)); }); });
Value G15_32625 = ({ const Value t64802 = x_32588; ({ const Value t64803[] = {Value(0.0), Value((r_32617 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_32617)}; invoke(t64802, NM(244), SITE(40326), t64803, uint32_t(6)); }); });
(void)({ const Value t64804 = G15_32625; ({ const Value t64805[] = {Value(0.0), glue({TX(75), C4_32623, TX(25), Value(al_32624), TX(76)})}; invoke(t64804, NM(234), SITE(40327), t64805, uint32_t(2)); }); });
(void)({ const Value t64806 = G15_32625; ({ const Value t64807[] = {Value(0.5), glue({TX(75), C4_32623, TX(25), Value((al_32624 * 0.72)), TX(76)})}; invoke(t64806, NM(234), SITE(40328), t64807, uint32_t(2)); }); });
(void)({ const Value t64808 = G15_32625; ({ const Value t64809[] = {Value(1.0), glue({TX(75), element(C4_32623, 0.0), TX(25), Value(double(i32((num(element(C4_32623, 1.0)) * 0.7)) | i32(0.0))), TX(25), Value(double(i32((num(element(C4_32623, 2.0)) * 0.6)) | i32(0.0))), TX(248)})}; invoke(t64808, NM(234), SITE(40329), t64809, uint32_t(2)); }); });
(void)({ const Value t64810 = G15_32625; set(x_32588, NM(49), t64810, SITE(40330)); t64810; });
(void)({ const Value t64811 = x_32588; invoke(t64811, NM(141), SITE(40331), nullptr, uint32_t(0)); });
(void)({ const Value t64812 = x_32588; ({ const Value t64813[] = {Value(0.0), Value(((-r_32617) * 1.25))}; invoke(t64812, NM(148), SITE(40332), t64813, uint32_t(2)); }); });
(void)({ const Value t64814 = x_32588; ({ const Value t64815[] = {Value((r_32617 * 0.55)), Value(((-r_32617) * 0.5)), Value(r_32617), Value(((-r_32617) * 0.1)), Value((r_32617 * 0.72)), Value((r_32617 * 0.6))}; invoke(t64814, NM(340), SITE(40333), t64815, uint32_t(6)); }); });
(void)({ const Value t64816 = x_32588; ({ const Value t64817[] = {Value((r_32617 * 0.4)), Value(r_32617), Value(((-r_32617) * 0.4)), Value(r_32617), Value(((-r_32617) * 0.72)), Value((r_32617 * 0.6))}; invoke(t64816, NM(340), SITE(40334), t64817, uint32_t(6)); }); });
(void)({ const Value t64818 = x_32588; ({ const Value t64819[] = {Value((-r_32617)), Value(((-r_32617) * 0.1)), Value(((-r_32617) * 0.55)), Value(((-r_32617) * 0.5)), Value(0.0), Value(((-r_32617) * 1.25))}; invoke(t64818, NM(340), SITE(40335), t64819, uint32_t(6)); }); });
(void)({ const Value t64820 = x_32588; invoke(t64820, NM(143), SITE(40336), nullptr, uint32_t(0)); });
(void)({ const Value t64821 = x_32588; invoke(t64821, NM(61), SITE(40337), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64822 = x_32588; invoke(t64822, NM(61), SITE(40338), nullptr, uint32_t(0)); });
return undefined;
}
// dim10 103750
Value f3987(Value q2_32858, double f3_32859) { 
return ({ const Value t65218 = q2_32858; ({ const Value t65219[] = {Value(function(w3988, "", 1, {Value(f3_32859)}, 2))}; invoke(t65218, NM(41), SITE(40507), t65219, uint32_t(1)); }); });
}
// function 104212
Value w4051(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_33254 = c.fn->held_()[0]; const Value C4_33253 = c.fn->held_()[1]; const Value sd_33250 = c.fn->held_()[2]; const Value side7_33257 = c.fn->held_()[3]; const double z_33259 = num(c.fn->held_()[4]); const Value far6_33261 = c.fn->held_()[5]; const Value sc_33244 = c.fn->held_()[6]; const Value near13_33262 = c.fn->held_()[7]; const Value at14_33247 = c.fn->held_()[8];  Value p_33265 = c[0]; Value i_33266 = c[1]; 
Value X_33267 = get(p_33265, NM(64), SITE(40972)); double q2_33268 = ({ Value t65844 = element(on13_33254, i_33266); (num(t65844) * num(({ const Value t65842 = C4_33253; ({ const Value t65843[] = {sd_33250, (less(side7_33257, Value(0.0), 0) ? X_33267 : add(X_33267, Value(40000.0))), Value(z_33259)}; invoke(t65842, NM(14), SITE(40973), t65843, uint32_t(3)); }); }))); });
if (truthy(({ const bool t65845 = (q2_33268 < 0.02); t65845 ? Value(t65845) : get(p_33265, NM(1733), SITE(40974)); }))) {
return null;
}
Value e_33269 = (less(side7_33257, Value(0.0), 0) ? get(p_33265, NM(1646), SITE(40975)) : get(p_33265, NM(1647), SITE(40976))); Value o_33270 = add(e_33269, far6_33261);
if (({ double t65847 = std::fabs(num(({ const Value t65846[] = {p_33265, Value((num(side7_33257) * num(o_33270)))}; call(G.bow2_3027, undefined, t65846, uint32_t(2)); }))); (t65847 < (num(o_33270) * 0.7)); })) {
return null;
}
double deep4_33271 = ({ double t65850 = (q2_33268 * num(element(get(C4_33253, NM(109), SITE(40977)), z_33259))); (t65850 * (0.72 + (0.5 * num(({ const Value t65848[] = {add(sd_33250, get(C4_33253, NM(179), SITE(40978))), add(Value(1610.0), ({ const Value t65849[] = {Value(z_33259)}; call(G.rowOf2_3046, undefined, t65849, uint32_t(1)); })), Value((num(X_33267) / ((z_33259 * 0.09) + 20.0)))}; call(G.noise_30, undefined, t65848, uint32_t(3)); }))))); }); Value h1_33272 = ({ const Value t65851 = sc_33244; ({ const Value t65852[] = {p_33265, side7_33257, add(e_33269, far6_33261), X_33267}; invoke(t65851, NM(1147), SITE(40979), t65852, uint32_t(4)); }); }); Value h0_33273 = ({ const Value t65853 = sc_33244; ({ const Value t65854[] = {p_33265, side7_33257, add(e_33269, near13_33262), X_33267}; invoke(t65853, NM(1147), SITE(40980), t65854, uint32_t(4)); }); }); double rise_33274 = (num(h1_33272) - num(h0_33273));
if ((rise_33274 < 12.0)) {
return null;
}
Value u_33275 = ({ const Value t65855[] = {Value(((deep4_33271 / rise_33274) + ((0.05 * q2_33268) * num(add(Value(1.0), ({ const Value t65856[] = {add(sd_33250, get(C4_33253, NM(179), SITE(40981))), Value(1618.0), Value((num(X_33267) / ((z_33259 * 0.05) + 14.0)))}; call(G.noise_30, undefined, t65856, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp_25, undefined, t65855, uint32_t(3)); }); Value d_33276 = ({ const Value t65857[] = {far6_33261, near13_33262, u_33275}; call(G.mix_26, undefined, t65857, uint32_t(3)); }); double foot7_33277 = (num(h1_33272) - (rise_33274 * num(u_33275)));
return made(SHAPE(611), {X_33267, Value((num(h1_33272) - (1.5 * num(u_33275)))), Value((foot7_33277 - 2.0)), ({ const Value t65858[] = {p_33265, Value((num(side7_33257) * num(add(e_33269, d_33276)))), Value((foot7_33277 - 2.0))}; call(at14_33247, undefined, t65858, uint32_t(3)); }), ({ const Value t65859[] = {p_33265, Value((num(side7_33257) * num(add(e_33269, d_33276)))), Value((num(h1_33272) - (1.5 * num(u_33275))))}; call(at14_33247, undefined, t65859, uint32_t(3)); }), ({ const Value t65860[] = {p_33265, Value((num(side7_33257) * num(o_33270))), add(h1_33272, Value(0.4))}; call(at14_33247, undefined, t65860, uint32_t(3)); }), Value(q2_33268)});
}
// function 106693
Value w4160(const Call& c) { (void)c;     Value v_33872 = c[0]; 
return Value((num(v_33872) * 0.3));
}
// function 107272
Value w4282(const Call& c) { (void)c;   const Value s2_34536 = c.fn->held_()[0]; const Value M__34520 = c.fn->held_()[1]; const double S37_33823 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34555 = c[0]; 
return listed({Value(((6.0 + (({ double t67632 = ({ double t67631 = (num(element(p_34555, 0.0)) * num(s2_34536)); (t67631 - num(get(M__34520, NM(0), SITE(41892)))); }); (t67632 / num(get(M__34520, NM(30), SITE(41893)))); }) * 6.0)) / S37_33823)), Value((((S37_33823 - 6.0) - (({ double t67634 = ({ Value t67633 = element(p_34555, 1.0); (num(t67633) - num(get(M__34520, NM(33), SITE(41894)))); }); (t67634 / num(get(M__34520, NM(167), SITE(41895)))); }) * 6.0)) / TT_33825))});
}
// S37 111495
double f4359(double v_34912, double s2_34907) { 
return (v_34912 * s2_34907);
}
// function 143581
Value w4618(const Call& c) { (void)c;   const Value c2_36283 = c.fn->held_()[0];  Value g_36285 = c[0]; 
return Value(({ Value t71398 = get(g_36285, NM(910), SITE(44338)); !equal(t71398, get(c2_36283, NM(1), SITE(44339))); }));
}
// willing 143655
Value f4632(Value s2_36310, Box* own8_35943, Box* stamp3_35942) { Globals& G = *now_; 
Value d_36311 = get(get(s2_36310, NM(1852), SITE(44383)), NM(1855), SITE(44384)); Value c2_36312 = ({ const Value t71456 = d_36311; !truthy(t71456) ? t71456 : ({ const Value t71455[] = {s2_36310, get(d_36311, NM(1), SITE(44385))}; call(own8_35943->v, undefined, t71455, uint32_t(2)); }); });
return ({ const Value t71467 = ({ const Value t71462 = ({ const Value t71461 = ({ const Value t71460 = ({ const bool t71457 = !!truthy(c2_36312); !t71457 ? Value(t71457) : f4577(s2_36310, c2_36312, stamp3_35942); }); !truthy(t71460) ? t71460 : Value(({ Value t71459 = get(c2_36312, NM(92), SITE(44386)); equal(t71459, get(({ Value t71458 = G.DOOMED_164; element(t71458, get(d_36311, NM(117), SITE(44387))); }), NM(32), SITE(44388))); })); }); !truthy(t71461) ? t71461 : Value(!truthy(get(c2_36312, NM(365), SITE(44389)))); }); !truthy(t71462) ? t71462 : Value(!truthy(get(c2_36312, NM(1886), SITE(44390)))); }); !truthy(t71467) ? t71467 : Value(({ Value t71466 = ({ Value t71464; t71464 = ({ const Value t71465 = get(s2_36310, NM(1887), SITE(44391)); if (t71465.none()) goto L71463; get(t71465, NM(81), SITE(44392)); }); L71463: t71464; }); !equal(t71466, get(c2_36312, NM(1), SITE(44393))); })); });
}
// function 143807
Value w4642(const Call& c) { (void)c;     Value t2_36332 = c[0]; 
return get(t2_36332, NM(18), SITE(44443));
}
// function 144229
Value w4674(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_36458 = c.fn->held_()[0]; const Value s2_36457 = c.fn->held_()[1];  Value id_36460 = c[0]; 
return ({ const Value t71891 = ({ const Value t71887 = get(element(G.RIVALS_4387, id_36460), NM(1960), SITE(44756)); ({ const Value t71888[] = {cls_36458}; invoke(t71887, NM(249), SITE(44757), t71888, uint32_t(1)); }); }); !truthy(t71891) ? t71891 : Value(({ Value t71890 = get(element(get(s2_36457, NM(1877), SITE(44758)), id_36460), NM(904), SITE(44759)); less(t71890, ({ const Value t71889[] = {s2_36457}; call(G.stamp2_4429, undefined, t71889, uint32_t(1)); }), 2); })); });
}
// function 144345
Value w4686(const Call& c) { (void)c;   const Value i2_36494 = c.fn->held_()[0];  Value c2_36495 = c[0]; 
return Value(equal(get(c2_36495, NM(92), SITE(44814)), i2_36494));
}
// function 144356
Value w4692(const Call& c) { (void)c;   const Value id2_36507 = c.fn->held_()[0];  Value g_36508 = c[0]; 
return Value(equal(get(g_36508, NM(1718), SITE(44875)), id2_36507));
}
// prace 144384
Value w4695(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36504 = c.fn->held_()[0]; const Value q2_36503 = c.fn->held_()[1];   
return glue({({ const Value t72067[] = {({ const Value t72068[] = {r_36504}; call(G.he_4395, undefined, t72068, uint32_t(1)); })}; call(G.cap2_4397, undefined, t72067, uint32_t(1)); }), TX(2870), ({ const Value t72069[] = {r_36504}; call(G.his_4396, undefined, t72069, uint32_t(1)); }), TX(2871), ({ const Value t72070[] = {r_36504}; call(G.he_4395, undefined, t72070, uint32_t(1)); }), TX(2872), ({ const Value t72071[] = {get(get(q2_36503, NM(201), SITE(44879)), NM(1969), SITE(44880))}; call(G.money_4333, undefined, t72071, uint32_t(1)); }), TX(2873)});
}
// eventsNow 145680
Value f4751(Value s2_36727) { Globals& G = *now_; 
Value out8_36728 = Value(array());
if ((!truthy(get(s2_36727, NM(1924), SITE(45523))) && !truthy(get(s2_36727, NM(1925), SITE(45524))))) {
{
(void)({ const Value t72781 = out8_36728; ({ const Value t72782[] = {TX(3056), TX(3057)}; invoke(t72781, NM(5), SITE(45525), t72782, uint32_t(2)); }); });
(void)({ const Value t72783 = get(s2_36727, NM(1861), SITE(45526)); ({ const Value t72784[] = {Value(function(w4752, "", 2, {out8_36728}, 2))}; invoke(t72783, NM(12), SITE(45527), t72784, uint32_t(1)); }); });
}
}
if (truthy(get(s2_36727, NM(1925), SITE(45528)))) {
return out8_36728;
}
if ((equal(get(s2_36727, NM(1826), SITE(45529)), Value(1.0)) && equal(get(s2_36727, NM(374), SITE(45530)), Value(1.0)))) {
(void)({ const Value t72785 = out8_36728; ({ const Value t72786[] = {TX(3011)}; invoke(t72785, NM(5), SITE(45531), t72786, uint32_t(1)); }); });
}
for (Walk t72787(({ const Value t72788[] = {get(s2_36727, NM(1826), SITE(45532))}; call(G.SATURDAY_4379, undefined, t72788, uint32_t(1)); })); t72787.next();) { Value k_36731 = t72787.now();
{
if (equal(k_36731, TX(518))) {
(void)({ const Value t72789 = out8_36728; ({ Arr* t72790 = array(1); spread(t72790, ({ const Value t72793 = ({ const Value t72791 = global(NM(2), SITE(45533)); ({ const Value t72792[] = {G.CLASSES_4370}; invoke(t72791, NM(421), SITE(45534), t72792, uint32_t(1)); }); }); ({ const Value t72794[] = {Value(function(w4753, "", 1, {}, 2))}; invoke(t72793, NM(41), SITE(45535), t72794, uint32_t(1)); }); })); const Value t72790r = invoke(t72789, NM(5), SITE(45536), t72790->a, uint32_t(t72790->n)); keep(t72790); t72790r; }); });
}
if (equal(k_36731, TX(2949))) {
(void)({ const Value t72795 = out8_36728; ({ Arr* t72796 = array(1); spread(t72796, ({ const Value t72801 = ({ const Value t72799 = ({ const Value t72797 = global(NM(2), SITE(45537)); ({ const Value t72798[] = {G.GROUPS2_4372}; invoke(t72797, NM(421), SITE(45538), t72798, uint32_t(1)); }); }); ({ const Value t72800[] = {Value(function(w4754, "", 1, {s2_36727}, 2))}; invoke(t72799, NM(4), SITE(45539), t72800, uint32_t(1)); }); }); ({ const Value t72802[] = {Value(function(w4756, "", 1, {}, 2))}; invoke(t72801, NM(41), SITE(45540), t72802, uint32_t(1)); }); })); const Value t72796r = invoke(t72795, NM(5), SITE(45541), t72796->a, uint32_t(t72796->n)); keep(t72796); t72796r; }); });
}
if (equal(k_36731, TX(2820))) {
(void)({ const Value t72803 = out8_36728; ({ const Value t72804[] = {TX(2820)}; invoke(t72803, NM(5), SITE(45542), t72804, uint32_t(1)); }); });
}
if (equal(k_36731, TX(3036))) {
(void)({ const Value t72805 = out8_36728; ({ const Value t72806[] = {TX(3036)}; invoke(t72805, NM(5), SITE(45543), t72806, uint32_t(1)); }); });
}
if (truthy(({ const bool t72807 = equal(k_36731, TX(2409)); !t72807 ? Value(t72807) : get(s2_36727, NM(1430), SITE(45544)); }))) {
(void)({ const Value t72808 = out8_36728; ({ const Value t72809[] = {add(TX(3058), get(s2_36727, NM(1430), SITE(45545)))}; invoke(t72808, NM(5), SITE(45546), t72809, uint32_t(1)); }); });
}
if ((equal(k_36731, TX(3059)) && less(get(s2_36727, NM(18), SITE(45547)), Value(45.0), 3))) {
(void)({ const Value t72810 = out8_36728; ({ const Value t72811[] = {TX(3060)}; invoke(t72810, NM(5), SITE(45548), t72811, uint32_t(1)); }); });
}
if (equal(k_36731, TX(3010))) {
(void)({ const Value t72812 = out8_36728; ({ const Value t72813[] = {TX(3061), TX(3062)}; invoke(t72812, NM(5), SITE(45549), t72813, uint32_t(2)); }); });
}
if ((equal(k_36731, TX(2958)) && less(get(s2_36727, NM(18), SITE(45550)), Value(50.0), 3))) {
(void)({ const Value t72814 = out8_36728; ({ const Value t72815[] = {add(TX(3063), ({ const Value t72816[] = {s2_36727}; call(G.guestFor_4518, undefined, t72816, uint32_t(1)); }))}; invoke(t72814, NM(5), SITE(45551), t72815, uint32_t(1)); }); });
}
}
}
return out8_36728;
}
// x 146184
Value f4801(Value v_36921) { Globals& G = *now_; 
return (looseEqual(v_36921, null) ? TX(3189) : ({ const Value t73645[] = {v_36921, Value(3.0)}; call(G.sec4_4335, undefined, t73645, uint32_t(2)); }));
}
// function 146598
Value w4861(const Call& c) { (void)c;   const Value can5_37085 = c.fn->held_()[0];  Value r_37089 = c[0]; 
return Value(!equal(r_37089, element(can5_37085, 0.0)));
}
// function 147613
Value w4928(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37342 = c[0]; 
return ({ const Value t75043[] = {p2_37342}; call(G.radio_1376, undefined, t75043, uint32_t(1)); });
}
// still7 148790
Value f5020(Value x_37673, Value V3_37674, Value P14_37675, Value s2_37676) { Globals& G = *now_; 
const Value t75669 = V3_37674; needObject(t75669); Value k_37677 = get(t75669, NM(117), SITE(48048)); Value X_37678 = get(t75669, NM(90), SITE(48049)); Value g_37679 = get(t75669, NM(33), SITE(48050)); Value w_37680 = get(t75669, NM(30), SITE(48051)); Value h4_37681 = get(t75669, NM(167), SITE(48052)); Value B12_37682 = get(V3_37674, NM(67), SITE(48053)); Value p_37683 = ({ const Value t75670[] = {x_37673, k_37677}; construct(G.Pen2_1335, t75670, uint32_t(2)); }); Value R3_37684 = ({ const Value t75671[] = {Value(29.0)}; call(G.rng3_4646, undefined, t75671, uint32_t(1)); }); double top2_37685 = (num(B12_37682) - (G.HIGH5_4639 * num(k_37677))); double y02_37686 = Jmax(0.0, top2_37685);
Value G15_37687 = undefined;
{ double a2_37692 = ((-0.2) * num(k_37677));
for (; less(Value(a2_37692), w_37680, 0); ) {
{
double b_37693 = ((0.11 + (num(call(R3_37684, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_37677)); Value u_37694 = call(R3_37684, undefined, nullptr, uint32_t(0));
(void)({ const Value t75673 = glue({TX(2366), Value(double(i32((88.0 + (num(u_37694) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_37694) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_37694) * 13.0))) | i32(0.0))), TX(76)}); set(x_37673, NM(49), t75673, SITE(48054)); t75673; });
(void)({ const Value t75674 = x_37673; ({ const Value t75675[] = {Value(a2_37692), Value(y02_37686), Value(b_37693), Value((num(B12_37682) - y02_37686))}; invoke(t75674, NM(243), SITE(48055), t75675, uint32_t(4)); }); });
(void)({ const Value t75676 = TX(3699); set(x_37673, NM(49), t75676, SITE(48056)); t75676; });
(void)({ const Value t75677 = x_37673; ({ const Value t75678[] = {Value(({ double t75679 = (a2_37692 + b_37693); (t75679 - Jmax(1.0, (0.008 * num(k_37677)))); })), Value(y02_37686), Value(Jmax(1.0, (0.008 * num(k_37677)))), Value((num(B12_37682) - y02_37686))}; invoke(t75677, NM(243), SITE(48057), t75678, uint32_t(4)); }); });
{ double n3_37695 = 0.0;
for (; (n3_37695 < 3.0); (n3_37695 = (n3_37695 + 1.0))) {
{
double q3_37696 = (y02_37686 + ({ Value t75681 = call(R3_37684, undefined, nullptr, uint32_t(0)); (num(t75681) * (num(B12_37682) - y02_37686)); }));
(void)({ const Value t75682 = TX(3700); set(x_37673, NM(49), t75682, SITE(48058)); t75682; });
(void)({ const Value t75683 = x_37673; invoke(t75683, NM(141), SITE(48059), nullptr, uint32_t(0)); });
(void)({ const Value t75684 = x_37673; ({ const Value t75685[] = {Value(({ double t75686 = a2_37692; (t75686 + (b_37693 * (0.3 + (0.4 * num(call(R3_37684, undefined, nullptr, uint32_t(0))))))); })), Value(q3_37696), Value((0.012 * num(k_37677))), Value((0.02 * num(k_37677))), Value(0.0), Value(0.0), G.TAU70_4630}; invoke(t75684, NM(142), SITE(48060), t75685, uint32_t(7)); }); });
(void)({ const Value t75687 = x_37673; invoke(t75687, NM(143), SITE(48061), nullptr, uint32_t(0)); });
}
} }
(void)(a2_37692 = (a2_37692 + b_37693));
}
} }
(void)(G15_37687 = ({ const Value t75688 = x_37673; ({ const Value t75689[] = {Value(0.0), Value(y02_37686), Value(0.0), B12_37682}; invoke(t75688, NM(233), SITE(48062), t75689, uint32_t(4)); }); }));
(void)({ const Value t75690 = G15_37687; ({ const Value t75691[] = {Value(0.0), TX(3701)}; invoke(t75690, NM(234), SITE(48063), t75691, uint32_t(2)); }); });
(void)({ const Value t75692 = G15_37687; ({ const Value t75693[] = {Value(0.4), TX(3702)}; invoke(t75692, NM(234), SITE(48064), t75693, uint32_t(2)); }); });
(void)({ const Value t75694 = G15_37687; ({ const Value t75695[] = {Value(1.0), TX(3703)}; invoke(t75694, NM(234), SITE(48065), t75695, uint32_t(2)); }); });
(void)({ const Value t75696 = G15_37687; set(x_37673, NM(49), t75696, SITE(48066)); t75696; });
(void)({ const Value t75697 = x_37673; ({ const Value t75698[] = {Value(0.0), Value(y02_37686), w_37680, Value((num(B12_37682) - y02_37686))}; invoke(t75697, NM(243), SITE(48067), t75698, uint32_t(4)); }); });
(void)({ const Value t75699 = p_37683; ({ const Value t75700[] = {Value(0.0), B12_37682, Value(function(w5021, "", 1, {w_37680, k_37677}, 2))}; invoke(t75699, NM(6), SITE(48068), t75700, uint32_t(3)); }); });
if ((top2_37685 > 0.0)) {
{
(void)({ const Value t75701 = TX(3704); set(x_37673, NM(49), t75701, SITE(48069)); t75701; });
(void)({ const Value t75702 = x_37673; ({ const Value t75703[] = {Value(0.0), Value(0.0), w_37680, Value(top2_37685)}; invoke(t75702, NM(243), SITE(48070), t75703, uint32_t(4)); }); });
(void)({ const Value t75704 = p_37683; ({ const Value t75705[] = {Value(0.0), Value(top2_37685), Value(function(w5022, "", 1, {w_37680, k_37677, Value(top2_37685), X_37678, P14_37675}, 2))}; invoke(t75704, NM(6), SITE(48071), t75705, uint32_t(3)); }); });
if ((top2_37685 > (0.55 * num(k_37677)))) {
(void)({ const Value t75706 = p_37683; ({ const Value t75707[] = {({ const Value t75708[] = {Value((num(get(P14_37675, NM(110), SITE(48072))) - 1.9))}; call(X_37678, undefined, t75708, uint32_t(1)); }), Value((top2_37685 - (0.15 * num(k_37677)))), Value(function(w5023, "", 1, {}, 2))}; invoke(t75706, NM(6), SITE(48073), t75707, uint32_t(3)); }); });
}
}
}
(void)({ const Value t75709 = p_37683; ({ const Value t75710[] = {Value(0.0), Value(top2_37685), Value(function(w5024, "", 1, {w_37680, k_37677, X_37678, P14_37675}, 2))}; invoke(t75709, NM(6), SITE(48074), t75710, uint32_t(3)); }); });
(void)({ const Value t75711 = p_37683; ({ const Value t75712[] = {Value(0.0), Value((num(g_37679) - (G.BEAM2_4644 * num(k_37677)))), Value(function(w5025, "", 1, {w_37680, k_37677, X_37678, P14_37675}, 2))}; invoke(t75711, NM(6), SITE(48075), t75712, uint32_t(3)); }); });
(void)(G15_37687 = ({ const Value t75713 = x_37673; ({ const Value t75714[] = {Value(0.0), B12_37682, Value(0.0), g_37679}; invoke(t75713, NM(233), SITE(48076), t75714, uint32_t(4)); }); }));
(void)({ const Value t75715 = G15_37687; ({ const Value t75716[] = {Value(0.0), TX(3705)}; invoke(t75715, NM(234), SITE(48077), t75716, uint32_t(2)); }); });
(void)({ const Value t75717 = G15_37687; ({ const Value t75718[] = {Value(1.0), TX(3706)}; invoke(t75717, NM(234), SITE(48078), t75718, uint32_t(2)); }); });
(void)({ const Value t75719 = G15_37687; set(x_37673, NM(49), t75719, SITE(48079)); t75719; });
(void)({ const Value t75720 = x_37673; ({ const Value t75721[] = {Value(0.0), B12_37682, w_37680, Value((num(g_37679) - num(B12_37682)))}; invoke(t75720, NM(243), SITE(48080), t75721, uint32_t(4)); }); });
{ double r_37709 = 0.0;
for (; (r_37709 < 4.0); (r_37709 = (r_37709 + 1.0))) {
{ double a2_37710 = 0.0;
for (; less(Value(a2_37710), w_37680, 0); (void)(a2_37710 = ({ double t75723 = a2_37710; (t75723 + (0.16 * num(k_37677))); }))) {
{
(void)({ const Value t75725 = glue({TX(75), (less(call(R3_37684, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3707) : TX(3708)), TX(25), Value((0.08 + (num(call(R3_37684, undefined, nullptr, uint32_t(0))) * 0.12))), TX(76)}); set(x_37673, NM(49), t75725, SITE(48081)); t75725; });
(void)({ const Value t75726 = x_37673; ({ const Value t75727[] = {Value((({ double t75728 = a2_37710; (t75728 + (truthy(double(i32(r_37709) & i32(1.0))) ? (0.08 * num(k_37677)) : 0.0)); }) + 0.5)), add(add(B12_37682, Value((({ double t75729 = r_37709; (t75729 * (num(g_37679) - num(B12_37682))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_37677)) - 1.0)), Value((((num(g_37679) - num(B12_37682)) / 4.0) - 1.0))}; invoke(t75726, NM(243), SITE(48082), t75727, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t75730 = TX(3709); set(x_37673, NM(49), t75730, SITE(48083)); t75730; });
for (Walk t75731(listed({listed({add(get(P14_37675, NM(110), SITE(48084)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_37675, NM(110), SITE(48085))) - 0.9)), Value(0.18)})})); t75731.next();) { const Value t75732 = listOf(t75731.now()); Value a2_37711 = element(t75732, 0.0); Value r_37712 = element(t75732, 1.0);
{
(void)({ const Value t75733 = x_37673; invoke(t75733, NM(141), SITE(48086), nullptr, uint32_t(0)); });
(void)({ const Value t75734 = x_37673; ({ const Value t75735[] = {({ const Value t75736[] = {a2_37711}; call(X_37678, undefined, t75736, uint32_t(1)); }), Value((num(g_37679) - (0.17 * num(k_37677)))), Value((num(r_37712) * num(k_37677))), Value((0.05 * num(k_37677))), Value(0.0), Value(0.0), G.TAU70_4630}; invoke(t75734, NM(142), SITE(48087), t75735, uint32_t(7)); }); });
(void)({ const Value t75737 = x_37673; invoke(t75737, NM(143), SITE(48088), nullptr, uint32_t(0)); });
}
}
(void)(G15_37687 = ({ const Value t75738 = x_37673; ({ const Value t75739[] = {Value(0.0), g_37679, Value(0.0), h4_37681}; invoke(t75738, NM(233), SITE(48089), t75739, uint32_t(4)); }); }));
(void)({ const Value t75740 = G15_37687; ({ const Value t75741[] = {Value(0.0), TX(3710)}; invoke(t75740, NM(234), SITE(48090), t75741, uint32_t(2)); }); });
(void)({ const Value t75742 = G15_37687; ({ const Value t75743[] = {Value(1.0), TX(3711)}; invoke(t75742, NM(234), SITE(48091), t75743, uint32_t(2)); }); });
(void)({ const Value t75744 = G15_37687; set(x_37673, NM(49), t75744, SITE(48092)); t75744; });
(void)({ const Value t75745 = x_37673; ({ const Value t75746[] = {Value(0.0), g_37679, w_37680, Value((num(h4_37681) - num(g_37679)))}; invoke(t75745, NM(243), SITE(48093), t75746, uint32_t(4)); }); });
{ double n3_37713 = double(i32(((num(w_37680) * (num(h4_37681) - num(g_37679))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t75748 = n3_37713; n3_37713 = (t75748 - 1.0); t75748; })); ) {
{
(void)({ const Value t75750 = ({ Value t75749 = listed({TX(3605), TX(3606), TX(3607)}); element(t75749, Jmod(n3_37713, 3.0)); }); set(x_37673, NM(49), t75750, SITE(48094)); t75750; });
double r_37714 = (0.6 + (num(call(R3_37684, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t75751 = x_37673; ({ const Value t75752[] = {Value((num(call(R3_37684, undefined, nullptr, uint32_t(0))) * num(w_37680))), ({ Value t75754 = add(g_37679, Value((0.12 * num(k_37677)))); add(t75754, Value(({ Value t75753 = call(R3_37684, undefined, nullptr, uint32_t(0)); (num(t75753) * (num(h4_37681) - num(g_37679))); }))); }), Value((r_37714 * 1.7)), Value(r_37714)}; invoke(t75751, NM(243), SITE(48095), t75752, uint32_t(4)); }); });
}
} }
{ double a2_37715 = 0.0;
for (; less(Value(a2_37715), w_37680, 0); (void)(a2_37715 = ({ double t75755 = a2_37715; (t75755 + (0.085 * num(k_37677))); }))) {
{
Value u_37716 = call(R3_37684, undefined, nullptr, uint32_t(0));
(void)({ const Value t75757 = glue({TX(2366), Value(double(i32((104.0 + (num(u_37716) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_37716) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_37716) * 14.0))) | i32(0.0))), TX(76)}); set(x_37673, NM(49), t75757, SITE(48096)); t75757; });
(void)({ const Value t75758 = x_37673; ({ const Value t75759[] = {Value((a2_37715 + 0.5)), g_37679, Value(((0.085 * num(k_37677)) - 1.0)), Value((0.11 * num(k_37677)))}; invoke(t75758, NM(243), SITE(48097), t75759, uint32_t(4)); }); });
}
} }
(void)({ const Value t75760 = TX(3712); set(x_37673, NM(49), t75760, SITE(48098)); t75760; });
(void)({ const Value t75761 = x_37673; ({ const Value t75762[] = {Value(0.0), g_37679, w_37680, Value(1.0)}; invoke(t75761, NM(243), SITE(48099), t75762, uint32_t(4)); }); });

(void)({ Value t75763 = add(get(P14_37675, NM(108), SITE(48100)), Value(1.0)); f5026(t75763, 0.36, Value(function(w5028, "", 1, {}, 2)), 0.2, MISSING, p_37683, X_37678, g_37679, k_37677); });
(void)({ double t75764 = (num(get(P14_37675, NM(168), SITE(48101))) - 1.1); f5026(Value(t75764), 0.4, Value(function(w5030, "", 1, {}, 2)), 0.2, 1.2, p_37683, X_37678, g_37679, k_37677); });
(void)({ const Value t75765[] = {p_37683, V3_37674, P14_37675, s2_37676}; call(G.burrow_4669, undefined, t75765, uint32_t(4)); });

(void)f5032(TX(3687), Value(function(w5033, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3688), Value(function(w5034, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3689), Value(function(w5036, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3690), Value(function(w5037, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3691), Value(function(w5039, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(610), Value(function(w5040, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3686), Value(function(w5042, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3696), Value(function(w5045, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
Value q2_37691 = f5031(TX(3692), P14_37675);
(void)({ const Value t75766 = p_37683; ({ const Value t75767[] = {({ const Value t75768[] = {add(get(q2_37691, NM(0), SITE(48102)), Value(0.21))}; call(X_37678, undefined, t75768, uint32_t(1)); }), B12_37682, Value(function(w5048, "", 1, {}, 2))}; invoke(t75766, NM(6), SITE(48103), t75767, uint32_t(3)); }); });
(void)f5032(TX(3694), Value(function(w5049, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3695), Value(function(w5050, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3698), Value(function(w5051, "", 1, {}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
(void)f5032(TX(3697), Value(function(w5052, "", 1, {s2_37676}, 2)), p_37683, X_37678, B12_37682, k_37677, P14_37675);
if (truthy(({ const Value t75769 = get(s2_37676, NM(248), SITE(48104)); !truthy(t75769) ? t75769 : f5031(TX(3694), P14_37675); }))) {
(void)({ const Value t75770 = p_37683; ({ const Value t75771[] = {({ const Value t75772[] = {add(get(f5031(TX(3694), P14_37675), NM(0), SITE(48105)), Value(1.06))}; call(X_37678, undefined, t75772, uint32_t(1)); }), Value((num(B12_37682) - (0.03 * num(k_37677)))), Value(function(w5053, "", 1, {}, 2))}; invoke(t75770, NM(6), SITE(48106), t75771, uint32_t(3)); }); });
}
if (!truthy(get(P14_37675, NM(626), SITE(48107)))) {
(void)({ const Value t75773[] = {p_37683, V3_37674, P14_37675, s2_37676}; call(G.parked_4670, undefined, t75773, uint32_t(4)); });
}
(void)({ const Value t75774[] = {p_37683, V3_37674, P14_37675, s2_37676}; call(G.cups_4668, undefined, t75774, uint32_t(4)); });
return undefined;
}
Value w5020(const Call& c) { (void)c;  return Value(f5020(c[0], c[1], c[2], c[3])); }
// bury 148882
Value f5026(Value m3_37717, double y_37718, Value f3_37719, double rot_37720, double sc_37721, Value p_37683, Value X_37678, Value g_37679, Value k_37677) { if (missing(rot_37720)) rot_37720 = 0.0; if (missing(sc_37721)) sc_37721 = 1.0; 
return ({ const Value t75815 = p_37683; ({ const Value t75816[] = {({ const Value t75817[] = {m3_37717}; call(X_37678, undefined, t75817, uint32_t(1)); }), add(g_37679, Value((y_37718 * num(k_37677)))), Value(function(w5027, "", 1, {f3_37719, Value(rot_37720), Value(sc_37721)}, 2))}; invoke(t75815, NM(6), SITE(48128), t75816, uint32_t(3)); }); });
}
// function 149001
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37774 = c[0]; 
(void)({ const Value t75996 = p2_37774; ({ const Value t75997[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4639 - 0.74)), ({ const Value t75998 = p2_37774; ({ const Value t75999[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3791)}), listed({Value(0.35), TX(3792)}), listed({Value(1.0), TX(3793)})}; invoke(t75998, NM(201), SITE(48213), t75999, uint32_t(7)); }); }), Value(0.0)}; invoke(t75996, NM(108), SITE(48214), t75997, uint32_t(6)); }); });
for (Walk t76000(listed({Value(1.5), Value(2.4)})); t76000.next();) { Value y_37775 = t76000.now();
(void)({ const Value t76001 = p2_37774; ({ const Value t76002[] = {Value((-0.075)), y_37775, Value(0.15), Value(0.04), TX(3794)}; invoke(t76001, NM(108), SITE(48215), t76002, uint32_t(5)); }); });
}
(void)({ const Value t76003 = p2_37774; ({ const Value t76004[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1618)}; invoke(t76003, NM(108), SITE(48216), t76004, uint32_t(5)); }); });
return undefined;
}
// function 149136
Value w5064(const Call& c) { (void)c;     Value p3_37812 = c[0]; 
Value c2_37813 = TX(3813);
(void)({ const Value t76114 = p3_37812; ({ const Value t76115[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_37813, Value(0.014)}; invoke(t76114, NM(168), SITE(48258), t76115, uint32_t(3)); }); });
(void)({ const Value t76116 = p3_37812; ({ const Value t76117[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_37813, Value(0.012)}; invoke(t76116, NM(168), SITE(48259), t76117, uint32_t(3)); }); });
(void)({ const Value t76118 = p3_37812; ({ const Value t76119[] = {TX(3814), c2_37813, Value(0.0)}; invoke(t76118, NM(766), SITE(48260), t76119, uint32_t(3)); }); });
(void)({ const Value t76120 = p3_37812; ({ const Value t76121[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_37813, Value(0.014)}; invoke(t76120, NM(168), SITE(48261), t76121, uint32_t(3)); }); });
(void)({ const Value t76122 = p3_37812; ({ const Value t76123[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3815), Value(0.0)}; invoke(t76122, NM(599), SITE(48262), t76123, uint32_t(6)); }); });
return undefined;
}
// function 149374
Value w5073(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37839 = c.fn->held_()[0]; const Value s2_37838 = c.fn->held_()[1];  Value p3_37849 = c[0]; 
return ({ const Value t76168[] = {p3_37849, t_37839, made(SHAPE(821), {get(s2_37838, NM(2081), SITE(48311)), get(s2_37838, NM(2081), SITE(48312))})}; call(G.cat2_4662, undefined, t76168, uint32_t(3)); });
}
// function 150685
Value w5184(const Call& c) { (void)c;     Value p3_38209 = c[0]; 
(void)({ const Value t77381 = p3_38209; ({ const Value t77382[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4008), Value(0.0)}; invoke(t77381, NM(108), SITE(48931), t77382, uint32_t(6)); }); });
(void)({ const Value t77383 = p3_38209; ({ const Value t77384[] = {TX(4028), Value(0.095), Value(0.19), Value(0.03), TX(3990)}; invoke(t77383, NM(104), SITE(48932), t77384, uint32_t(5)); }); });
(void)({ const Value t77385 = p3_38209; ({ const Value t77386[] = {TX(4029), Value(0.095), Value(0.13), Value(0.03), TX(3990)}; invoke(t77385, NM(104), SITE(48933), t77386, uint32_t(5)); }); });
(void)({ const Value t77387 = p3_38209; ({ const Value t77388[] = {TX(4030), Value(0.095), Value(0.09), Value(0.03), TX(3990)}; invoke(t77387, NM(104), SITE(48934), t77388, uint32_t(5)); }); });
(void)({ const Value t77389 = p3_38209; ({ const Value t77390[] = {TX(4031), Value(0.095), Value(0.05), Value(0.03), TX(3990)}; invoke(t77389, NM(104), SITE(48935), t77390, uint32_t(5)); }); });
return undefined;
}
// at 151741
Value w5235(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38359 = c.fn->held_()[0]; const Value y_38360 = c.fn->held_()[1]; const Value X_38358 = c.fn->held_()[2];  Value t_38362 = c[0]; 
Value u_38363 = ({ const Value t77811[] = {t_38362, Value(3.0), Value(4.2)}; call(G.S19_4773, undefined, t77811, uint32_t(3)); }); Value M7_38364 = listed({({ const Value t77812 = r_38359; ({ const Value t77813[] = {t_38362}; invoke(t77812, NM(6), SITE(49155), t77813, uint32_t(1)); }); }), ({ const Value t77814 = y_38360; ({ const Value t77815[] = {t_38362}; invoke(t77814, NM(6), SITE(49156), t77815, uint32_t(1)); }); })});
if (truthy(({ const Value t77816[] = {t_38362, Value(3.0), Value(4.2)}; call(G.on6_4774, undefined, t77816, uint32_t(3)); }))) {
(void)({ Value t77819 = element(M7_38364, 0.0); Value t77820 = ({ const Value t77817[] = {add(X_38358, Value(0.75)), add(X_38358, Value(1.0)), u_38363}; call(G.mix25_4768, undefined, t77817, uint32_t(3)); }); Value t77821 = ({ const Value t77818[] = {Value(1.0), Value(0.95), u_38363}; call(G.mix25_4768, undefined, t77818, uint32_t(3)); }); f4981(t77819, t77820, t77821, made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77822[] = {t_38362, Value(4.2), Value(10.6)}; call(G.on6_4774, undefined, t77822, uint32_t(3)); }))) {
(void)({ Value t77823 = element(M7_38364, 0.0); Value t77824 = add(X_38358, Value(1.02)); f4981(t77823, t77824, Value(0.95), made(SHAPE(813), {Value(1.0)})); });
}
if (truthy(({ const Value t77825[] = {t_38362, Value(10.7), Value(12.4)}; call(G.on6_4774, undefined, t77825, uint32_t(3)); }))) {
{
(void)({ const Value t77826 = TX(1006); set(element(M7_38364, 1.0), NM(95), t77826, SITE(49157)); t77826; });
(void)({ Value t77828 = element(M7_38364, 1.0); ({ const double t77827 = (num(t_38362) - 10.7); set(t77828, NM(104), Value(t77827), SITE(49158)); t77827; }); });
}
} else {
if (less(t_38362, Value(12.4), 1)) {
(void)({ const Value t77829 = TX(978); set(element(M7_38364, 1.0), NM(95), t77829, SITE(49159)); t77829; });
}
}
return made(SHAPE(843), {Value(1.0), M7_38364, listed({Value(function(w5236, "", 1, {X_38358}, 2))}), listed({Value(function(w5238, "", 1, {t_38362, X_38358, u_38363}, 2))})});
}
// function 151784
Value w5252(const Call& c) { (void)c;   const Value X_38386 = c.fn->held_()[0];  Value p_38393 = c[0]; 
return ({ const Value t77954 = p_38393; ({ const Value t77955[] = {X_38386, Value(0.19), Value(function(w5253, "", 1, {}, 2))}; invoke(t77954, NM(410), SITE(49208), t77955, uint32_t(3)); }); });
}
// function 152014
Value w5300(const Call& c) { (void)c;   const Value G15_38539 = c.fn->held_()[0];  Value q2_38556 = c[0]; 
return Value(function(w5301, "", 1, {G15_38539}, 2));
}
// function 152122
Value w5343(const Call& c) { (void)c;   const Value t_38680 = c.fn->held_()[0]; const bool off3_38685 = truthy(c.fn->held_()[1]);  Value p2_38689 = c[0]; 
return f1736(p2_38689, made(SHAPE(885), {Value(less(t_38680, Value(3.6), 1)), Value(off3_38685)}));
}
// function 152122
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38671 = c.fn->held_()[0]; const Value t_38680 = c.fn->held_()[1];  Value p_38690 = c[0]; 
return ({ const Value t78415[] = {p_38690, Value((num(get(P14_38671, NM(37), SITE(49566))) - 0.3)), add(get(P14_38671, NM(272), SITE(49567)), Value(0.3)), t_38680}; call(G.ridge2_1417, undefined, t78415, uint32_t(4)); });
}
// cup2 155490
Value f5597(Value c2_39697, Value d_39698) { Globals& G = *now_; 
const Value t80242 = c2_39697; needObject(t80242); Value P14_39699 = get(t80242, NM(614), SITE(50792)); Value G15_39700 = get(t80242, NM(404), SITE(50793)); bool first3_39701 = equal(get(d_39698, NM(9), SITE(50794)), TX(4339)); Value a2_39702 = ({ const Value t80243[] = {P14_39699, Value(1.75)}; call(G.spot5_4949, undefined, t80243, uint32_t(2)); }); double h4_39703 = (first3_39701 ? 0.17 : 0.44); double t1_39704 = 1.1; double up6_39705 = 2.7; double off3_39706 = 5.2; double len_39707 = 8.4; Value shots_39708 = listed({Value(3.5), Value(4.5)}); Value hx7_39709 = add(a2_39702, Value(0.38)); double down5_39710 = std::sqrt((((first3_39701 ? 1.62 : 1.66) + (0.86 * h4_39703)) / 4.9));
return made(SHAPE(877), {Value(len_39707), Value(function(w5598, "view", 1, {G15_39700, a2_39702}, 2)), ({ Arr* t80244 = array(3); t80244->push(listed({Value(0.5), TX(4169), (first3_39701 ? TX(4341) : TX(4342))})); t80244->push(listed({Value(3.0), TX(4174), TX(4343)})); spread(t80244, (first3_39701 ? Value(array()) : listed({listed({Value(6.2), TX(2730), TX(4344)})}))); Value{t80244}; }), ({ Arr* t80245 = array(4); spread(t80245, (first3_39701 ? listed({listed({Value((t1_39704 + 1.1)), TX(955), Value(2.0)})}) : listed({listed({Value(2.8), TX(4340)}), listed({Value((off3_39706 + 0.5)), TX(722), Value(0.0), Value(0.4)})}))); t80245->push(listed({element(shots_39708, 0.0), TX(1202), Value(0.0), Value(0.7)})); t80245->push(listed({element(shots_39708, 1.0), TX(1202), Value(0.0), Value(0.7)})); t80245->push(listed({Value((off3_39706 + down5_39710)), TX(3682), Value((-5.0)), Value(0.6)})); Value{t80245}; }), Value(function(w5599, "at", 1, {a2_39702, Value(t1_39704), Value(off3_39706), Value(up6_39705), Value(first3_39701), hx7_39709, Value(h4_39703), shots_39708, d_39698, P14_39699}, 0))});
}
// party 155551
Value f5613(Value c2_39764, Value d_39765) { Globals& G = *now_; 
const Value t80311 = c2_39764; needObject(t80311); Value P14_39766 = get(t80311, NM(614), SITE(50824)); Value G15_39767 = get(t80311, NM(404), SITE(50825)); Value a2_39768 = ({ const Value t80312[] = {P14_39766, Value(2.2)}; call(G.spot5_4949, undefined, t80312, uint32_t(2)); }); double tall_39769 = (((less(get(G15_39767, NM(2074), SITE(50826)), Value(1.3), 1) || less(get(G15_39767, NM(407), SITE(50827)), Value(1.6), 1)) || equal(get(G15_39767, NM(407), SITE(50828)), Value(true))) ? 0.0 : 1.0); double len_39770 = 13.8; double A3_39771 = 5.3; double B12_39772 = 8.3; Value table9_39773 = add(a2_39768, Value(0.98)); Value view10_39774 = listed({Value((num(add(add(get(G15_39767, NM(514), SITE(50829)), a2_39768), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(842), {Value(len_39770), listed({Value(A3_39771), Value(B12_39772)}), Value(function(w5614, "view", 1, {Value(A3_39771), Value(B12_39772), P14_39766, view10_39774}, 2)), listed({listed({Value(0.6), TX(2730), TX(4344)}), listed({Value(2.2), TX(2732), TX(4351)}), listed({Value((B12_39772 + 0.8)), TX(2731), TX(4352)})}), listed({listed({Value(0.2), TX(4340), Value((-2.0))}), listed({Value((B12_39772 + 0.9)), TX(1194), Value(3.0), Value(0.7), Value((B12_39772 + 3.0))}), listed({Value(11.8), TX(722), Value(0.0), Value(0.6)})}), Value(function(w5615, "at", 1, {Value(B12_39772), G15_39767, Value(tall_39769), a2_39768, Value(A3_39771), table9_39773, P14_39766, d_39765}, 0))});
}
// function 161007
Value w5673(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39981 = c.fn->held_()[0]; const Value old3_39994 = c.fn->held_()[1];  const Value t81010 = listOf(c[0]); Value n3_39999 = element(t81010, 0.0); Value k_40000 = c[1]; 
Value s2_40001 = element(get(r_39981, NM(2232), SITE(51558)), k_40000); Value o_40002 = element(old3_39994, k_40000);
Value d_40003 = (truthy(({ const Value t81012 = s2_40001; !truthy(t81012) ? t81012 : o_40002; })) ? Value(({ Value t81011 = element(s2_40001, 0.0); (num(t81011) - num(element(o_40002, 0.0))); })) : null);
return glue({TX(4432), n3_39999, TX(4433), (truthy(s2_40001) ? ({ const Value t81013[] = {element(s2_40001, 0.0)}; call(G.f2_5208, undefined, t81013, uint32_t(1)); }) : TX(3189)), TX(4434), (truthy(s2_40001) ? ({ const Value t81014 = G.U_107; ({ const Value t81015[] = {element(s2_40001, 1.0), Value(1.0)}; invoke(t81014, NM(150), SITE(51559), t81015, uint32_t(2)); }); }) : TX(26)), TX(4435), (looseEqual(d_40003, null) ? TX(26) : ({ Value t81017 = (less(d_40003, Value(0.0), 1) ? TX(4436) : TX(4437)); add(t81017, ({ const Value t81016[] = {Value(std::fabs(num(d_40003)))}; call(G.f2_5208, undefined, t81016, uint32_t(1)); })); })), TX(4438)});
}
// trackZ 599
Value w5817(const Call& c) { Globals& G = *now_; (void)c;     Value q2_40367 = c[0]; Value k_40368 = c[1]; 
double e_40369 = ({ double t82785 = (truthy(double(i32(num(k_40368)) & i32(1.0))) ? 1.0 : (-1.0)); (t82785 * G.TRACK_60); }); double l_40370 = double(i32(num(k_40368)) >> (u32(1.0) & 31)); double n3_40371 = Jround(num(add(get(q2_40367, NM(97), SITE(53425)), Value(0.3))));
return ((l_40370 < n3_40371) ? Value((({ double t82787 = G.OURS_33; (t82787 + ({ double t82786 = G.LANE_32; (t82786 * Jmin(l_40370, (num(get(q2_40367, NM(97), SITE(53426))) - 1.0))); })); }) + e_40369)) : add(({ Value t82790 = ({ const Value t82788[] = {q2_40367}; call(G.base_39, undefined, t82788, uint32_t(1)); }); add(t82790, Value(({ double t82789 = G.LANE_32; (t82789 * Jmin((l_40370 - n3_40371), Jmax(0.0, (num(get(q2_40367, NM(200), SITE(53427))) - 1.0)))); }))); }), Value(e_40369)));
}
// back 2359
Value w6011(const Call& c) { (void)c;   const Value SOFT7_41259 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1];  Value p_41433 = c[0]; Value S37_41434 = c[1]; 
(void)({ const Value t85141 = p_41433; ({ const Value t85142[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t85143 = p_41433; ({ const Value t85144[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4957), TX(4958), TX(4959)}; invoke(t85143, NM(1043), SITE(55381), t85144, uint32_t(7)); }); }), TX(4960), Value(1.2)}; invoke(t85141, NM(212), SITE(55382), t85142, uint32_t(8)); }); });
(void)({ const Value t85145 = p_41433; ({ const Value t85146[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3802)}; invoke(t85145, NM(212), SITE(55383), t85146, uint32_t(6)); }); });
{ double i_41435 = 0.0;
for (; (i_41435 < 16.0); (i_41435 = (i_41435 + 1.0))) {
(void)({ const Value t85148 = p_41433; ({ const Value t85149[] = {Value((66.0 + (i_41435 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4960)}; invoke(t85148, NM(212), SITE(55384), t85149, uint32_t(6)); }); });
} }
(void)({ const Value t85150 = p_41433; ({ const Value t85151[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t85152 = p_41433; ({ const Value t85153[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4961), TX(4962), TX(4963)}; invoke(t85152, NM(1043), SITE(55385), t85153, uint32_t(7)); }); }), TX(4964), Value(1.4)}; invoke(t85150, NM(250), SITE(55386), t85151, uint32_t(5)); }); });
(void)({ const Value t85154 = p_41433; ({ const Value t85155[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4965)}; invoke(t85154, NM(215), SITE(55387), t85155, uint32_t(4)); }); });
(void)({ const Value t85156 = p_41433; ({ const Value t85157[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4966), TX(4967)}; invoke(t85156, NM(661), SITE(55388), t85157, uint32_t(5)); }); });
(void)({ const Value t85158 = p_41433; ({ const Value t85159[] = {S37_41434, Value(68.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4968), TX(4968), TX(4969)}), TX(4970)})}; invoke(t85158, NM(2465), SITE(55389), t85159, uint32_t(3)); }); });
(void)({ const Value t85160 = p_41433; ({ const Value t85161[] = {S37_41434, get(S37_41434, NM(1079), SITE(55390)), get(S37_41434, NM(260), SITE(55391)), Value(69.0), Value(2.6), TX(4970)}; invoke(t85160, NM(881), SITE(55392), t85161, uint32_t(6)); }); });
(void)({ const Value t85162 = p_41433; ({ const Value t85163[] = {S37_41434, Value(49.0), Value(14.0), TX(4968), made(SHAPE(1068), {SOFT7_41259, TX(4970)})}; invoke(t85162, NM(2466), SITE(55393), t85163, uint32_t(5)); }); });
(void)({ const Value t85164 = p_41433; ({ const Value t85165[] = {add(TX(4928), get(S37_41434, NM(2467), SITE(55394))), Value((-34.0)), Value(13.0), Value(7.6), TX(4971)}; invoke(t85164, NM(570), SITE(55395), t85165, uint32_t(5)); }); });
(void)({ const Value t85166 = p_41433; ({ const Value t85167[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t85168 = p_41433; ({ const Value t85169[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4961), TX(4972)}; invoke(t85168, NM(1043), SITE(55396), t85169, uint32_t(6)); }); }), TX(4964), Value(1.2)}; invoke(t85166, NM(212), SITE(55397), t85167, uint32_t(8)); }); });
(void)({ const Value t85170 = p_41433; ({ const Value t85171[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4966), TX(4964)}; invoke(t85170, NM(212), SITE(55398), t85171, uint32_t(7)); }); });
{ double i_41436 = 0.0;
for (; (i_41436 <= 4.0); (i_41436 = (i_41436 + 1.0))) {
(void)({ const Value t85173 = p_41433; ({ const Value t85174[] = {((i_41436 == 4.0) ? TX(4970) : TX(4968)), Value(1.4), Value(80.0), Value(((-64.0) + (i_41436 * 19.0))), Value(87.0), Value(((-64.0) + (i_41436 * 19.0)))}; invoke(t85173, NM(204), SITE(55399), t85174, uint32_t(6)); }); });
} }
(void)({ const Value t85175 = p_41433; ({ const Value t85176[] = {TX(4933), Value(87.0), Value(22.0), Value(7.0), TX(4973), made(SHAPE(1079), {Value(5.6), Value(28.0)})}; invoke(t85175, NM(570), SITE(55400), t85176, uint32_t(6)); }); });
(void)({ const Value t85177 = p_41433; ({ const Value t85178[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4966), TX(4964)}; invoke(t85177, NM(212), SITE(55401), t85178, uint32_t(7)); }); });
(void)({ const Value t85179 = p_41433; ({ const Value t85180[] = {TX(4910), Value(114.0), Value((-21.0)), Value(7.0), TX(4973), made(SHAPE(1079), {Value(5.6), Value(24.0)})}; invoke(t85179, NM(570), SITE(55402), t85180, uint32_t(6)); }); });
{ double i_41437 = 0.0;
for (; (i_41437 < 3.0); (i_41437 = (i_41437 + 1.0))) {
{
Value a2_41438 = ({ const Value t85182[] = {Value(((-38.0) + (i_41437 * 38.0)))}; call(clk2_41242, undefined, t85182, uint32_t(1)); });
(void)({ const Value t85183 = p_41433; ({ const Value t85184[] = {TX(4968), Value(1.4), Value((114.0 + (std::cos(num(a2_41438)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_41438)) * 26.0))), Value((114.0 + (std::cos(num(a2_41438)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_41438)) * 20.0)))}; invoke(t85183, NM(204), SITE(55403), t85184, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2656
Value w6027(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value LEAN4_41257 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_41574 = c[0]; Value S37_41575 = c[1]; Value D9_41576 = c[2]; Value v_41577 = c[3]; 
Value t_41578 = get(v_41577, NM(104), SITE(55620)); Value R3_41579 = TX(5067);
(void)({ const Value t85575 = p_41574; ({ const Value t85576[] = {Value(120.0), Value((-17.0)), ({ const Value t85577[] = {Value(((-52.0) + (104.0 * num(({ const Value t85578[] = {({ const Value t85579[] = {t_41578}; call(water5_41247, undefined, t85579, uint32_t(1)); })}; call(clamp51_41244, undefined, t85578, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85577, uint32_t(1)); }), TX(924), Value(25.0), Value(2.0), R3_41579, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85575, NM(527), SITE(55621), t85576, uint32_t(9)); }); });
(void)({ const Value t85580 = p_41574; ({ const Value t85581[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5054)}; invoke(t85580, NM(215), SITE(55622), t85581, uint32_t(4)); }); });
(void)({ const Value t85582 = p_41574; ({ const Value t85583[] = {Value(120.0), Value(36.0), ({ const Value t85584[] = {Value(((-52.0) + (104.0 * num(({ const Value t85585[] = {t_41578, D9_41576}; call(fuel2_41248, undefined, t85585, uint32_t(2)); })))))}; call(clk2_41242, undefined, t85584, uint32_t(1)); }), TX(924), Value(25.0), Value(2.0), R3_41579, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85582, NM(527), SITE(55623), t85583, uint32_t(9)); }); });
(void)({ const Value t85586 = p_41574; ({ const Value t85587[] = {Value(120.0), Value(36.0), Value(4.6), TX(5054)}; invoke(t85586, NM(215), SITE(55624), t85587, uint32_t(4)); }); });
if (truthy(get(v_41577, NM(81), SITE(55625)))) {
{
(void)({ const Value t85588 = p_41574; ({ const Value t85589[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5068)}; invoke(t85588, NM(235), SITE(55626), t85589, uint32_t(5)); }); });
(void)({ const Value t85590 = get(p_41574, NM(0), SITE(55627)); invoke(t85590, NM(54), SITE(55628), nullptr, uint32_t(0)); });
(void)({ const Value t85591 = get(p_41574, NM(0), SITE(55629)); ({ const Value t85592[] = {Value((-118.0)), Value(80.5)}; invoke(t85591, NM(165), SITE(55630), t85592, uint32_t(2)); }); });
(void)({ const Value t85593 = get(p_41574, NM(0), SITE(55631)); ({ const Value t85594[] = {Value((-0.16))}; invoke(t85593, NM(531), SITE(55632), t85594, uint32_t(1)); }); });
(void)({ const Value t85595 = p_41574; ({ const Value t85596[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5069)}; invoke(t85595, NM(235), SITE(55633), t85596, uint32_t(5)); }); });
(void)({ const Value t85597 = get(p_41574, NM(0), SITE(55634)); invoke(t85597, NM(61), SITE(55635), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t85598 = p_41574; ({ const Value t85599[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(4889), ({ const Value t85600 = get(v_41577, NM(81), SITE(55636)); !truthy(t85600) ? t85600 : Value(!truthy(get(t_41578, NM(2211), SITE(55637)))); }), TX(4890)}; invoke(t85598, NM(225), SITE(55638), t85599, uint32_t(6)); }); });
(void)f5979(p_41574, get(v_41577, NM(879), SITE(55639)), Value(28.0), Value(30.0), 14.0, 3.0, TX(4816), TX(4822), SOFT7_41259);
(void)({ const Value t85601 = p_41574; ({ const Value t85602[] = {get(v_41577, NM(57), SITE(55640)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t85603 = v_41577; ({ const Value t85604[] = {TX(5054), TX(5070)}; invoke(t85603, NM(205), SITE(55641), t85604, uint32_t(2)); }); }), ({ Obj* t85605 = object(2); copyInto(t85605, LEAN4_41257); t85605->put(NM(2435), Value(20.0)); Value{t85605}; })}; invoke(t85601, NM(2464), SITE(55642), t85602, uint32_t(6)); }); });
for (Walk t85606(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t85608[] = {Value(((-126.0) + (252.0 * num(f5984(v_41577, f5980(D9_41576), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85608, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t85609 = p_41574; ({ const Value t85610[] = {S37_41575, get(v_41577, NM(28), SITE(55643))}; invoke(t85609, NM(1369), SITE(55644), t85610, uint32_t(2)); }); })})})); t85606.next();) { const Value t85607 = listOf(t85606.now()); Value x_41580 = element(t85607, 0.0); Value y_41581 = element(t85607, 1.0); Value w_41582 = element(t85607, 2.0);
{
(void)({ const Value t85611 = p_41574; ({ const Value t85612[] = {x_41580, y_41581, w_41582, TX(4837), Value(51.0), Value(4.0), R3_41579, Value(0.0)}; invoke(t85611, NM(527), SITE(55645), t85612, uint32_t(8)); }); });
(void)({ const Value t85613 = p_41574; ({ const Value t85614[] = {x_41580, y_41581, Value(9.5), TX(1520)}; invoke(t85613, NM(215), SITE(55646), t85614, uint32_t(4)); }); });
(void)({ const Value t85615 = p_41574; ({ const Value t85616[] = {x_41580, y_41581, Value(9.5), Value(1.0), TX(5071)}; invoke(t85615, NM(313), SITE(55647), t85616, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2864
Value w6043(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_41678 = c[0]; Value S37_41679 = c[1]; Value D9_41680 = c[2]; 
Value W8_41681 = TX(5120); Value st4_41682 = made(SHAPE(1091), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t85850 = p_41678; ({ const Value t85851[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t85852 = p_41678; ({ const Value t85853[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5121), TX(5122), TX(238)}; invoke(t85852, NM(1043), SITE(55791), t85853, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t85850, NM(250), SITE(55792), t85851, uint32_t(5)); }); });
(void)({ const Value t85854 = p_41678; ({ const Value t85855[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5123), TX(4818), Value(1.2)}; invoke(t85854, NM(250), SITE(55793), t85855, uint32_t(5)); }); });
for (Walk t85856(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t85856.next();) { const Value t85857 = listOf(t85856.now()); Value X_41683 = element(t85857, 0.0); Value y_41684 = element(t85857, 1.0); Value r_41685 = element(t85857, 2.0);
{
(void)({ const Value t85858 = p_41678; ({ const Value t85859[] = {X_41683, y_41684, add(r_41685, Value(2.0)), TX(4818)}; invoke(t85858, NM(215), SITE(55794), t85859, uint32_t(4)); }); });
(void)({ const Value t85860 = p_41678; ({ const Value t85861[] = {X_41683, y_41684, r_41685, TX(5124), TX(5125)}; invoke(t85860, NM(661), SITE(55795), t85861, uint32_t(5)); }); });
(void)({ const Value t85862 = p_41678; ({ const Value t85863[] = {X_41683, y_41684, Value((num(r_41685) - 0.6)), Value(0.8), TX(5126)}; invoke(t85862, NM(313), SITE(55796), t85863, uint32_t(5)); }); });
}
}
(void)({ const Value t85864 = p_41678; ({ const Value t85865[] = {S37_41679, Value(58.0), made(SHAPE(1067), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_41681, W8_41681, W8_41681}), TX(5127)})}; invoke(t85864, NM(2465), SITE(55797), t85865, uint32_t(3)); }); });
(void)({ const Value t85866 = p_41678; ({ const Value t85867[] = {S37_41679, get(S37_41679, NM(1079), SITE(55798)), get(S37_41679, NM(260), SITE(55799)), Value(57.0), Value(3.2), TX(5128)}; invoke(t85866, NM(881), SITE(55800), t85867, uint32_t(6)); }); });
(void)({ const Value t85868 = p_41678; ({ const Value t85869[] = {S37_41679, Value(41.0), Value(13.0), W8_41681, made(SHAPE(1068), {st4_41682, TX(5129)})}; invoke(t85868, NM(2466), SITE(55801), t85869, uint32_t(5)); }); });
(void)({ const Value t85870 = p_41678; ({ const Value t85871[] = {add(add(TX(4834), get(S37_41679, NM(2467), SITE(55802))), TX(4848)), Value((-98.0)), Value(42.0), Value(6.6), W8_41681, made(SHAPE(1071), {Value(46.0)})}; invoke(t85870, NM(570), SITE(55803), t85871, uint32_t(6)); }); });
(void)({ const Value t85872[] = {p_41678, Value(28.0), Value(2.0), Value(58.0), Value(f5980(D9_41680)), made(SHAPE(1092), {Value((-126.0)), Value(126.0), Value(8.4), st4_41682, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_41270, undefined, t85872, uint32_t(6)); });
(void)({ const Value t85873 = p_41678; ({ const Value t85874[] = {get(U2_41253, NM(97), SITE(55804)), Value(28.0), Value((-17.0)), Value(6.6), W8_41681}; invoke(t85873, NM(570), SITE(55805), t85874, uint32_t(5)); }); });
for (Walk t85875(get(self, NM(1135), SITE(55806))); t85875.next();) { const Value t85876 = listOf(t85875.now()); Value X_41686 = element(t85876, 0.0); Value y_41687 = element(t85876, 1.0); Value n3_41688 = element(t85876, 2.0); Value l_41689 = element(t85876, 3.0); Value r_41690 = element(t85876, 4.0);
{
(void)({ const Value t85877 = p_41678; ({ const Value t85878[] = {X_41686, y_41687, Value(32.0), TX(4818)}; invoke(t85877, NM(215), SITE(55807), t85878, uint32_t(4)); }); });
(void)({ const Value t85879 = p_41678; ({ const Value t85880[] = {X_41686, y_41687, Value(30.4), TX(5124), TX(5125)}; invoke(t85879, NM(661), SITE(55808), t85880, uint32_t(5)); }); });
{ double k_41691 = 0.0;
for (; (k_41691 <= 4.0); (k_41691 = (k_41691 + 1.0))) {
{
Value w_41692 = ({ const Value t85882[] = {Value(((-60.0) + (k_41691 * 30.0)))}; call(clk2_41242, undefined, t85882, uint32_t(1)); }); double c2_41693 = std::cos(num(w_41692)); double s2_41694 = std::sin(num(w_41692)); bool hot3_41695 = (equal(n3_41688, TX(4792)) ? (k_41691 == 4.0) : (k_41691 == 0.0));
(void)({ const Value t85883 = p_41678; ({ const Value t85884[] = {(hot3_41695 ? TX(5127) : W8_41681), Value((truthy(Jmod(k_41691, 2.0)) ? 1.1 : 2.2)), add(X_41686, Value((c2_41693 * 27.0))), add(add(y_41687, Value(4.0)), Value((s2_41694 * 27.0))), add(X_41686, Value((c2_41693 * 20.0))), add(add(y_41687, Value(4.0)), Value((s2_41694 * 20.0)))}; invoke(t85883, NM(204), SITE(55809), t85884, uint32_t(6)); }); });
}
} }
(void)({ const Value t85885 = p_41678; ({ const Value t85886[] = {l_41689, Value((num(X_41686) - 20.0)), add(y_41687, Value(12.0)), Value(7.0), W8_41681, st4_41682}; invoke(t85885, NM(2464), SITE(55810), t85886, uint32_t(6)); }); });
(void)({ const Value t85887 = p_41678; ({ const Value t85888[] = {r_41690, add(X_41686, Value(20.0)), add(y_41687, Value(12.0)), Value(7.0), W8_41681, st4_41682}; invoke(t85887, NM(2464), SITE(55811), t85888, uint32_t(6)); }); });
(void)({ const Value t85889 = p_41678; ({ const Value t85890[] = {n3_41688, X_41686, add(y_41687, Value(19.0)), Value(6.0), W8_41681, made(SHAPE(1071), {Value(28.0)})}; invoke(t85889, NM(570), SITE(55812), t85890, uint32_t(6)); }); });
}
}
return undefined;
}
// point 5208
Value w6209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42884 = c[0]; Value py2_42885 = c[1]; Value r_42886 = c[2]; Value a0_42887 = c[3]; Value a1_42888 = c[4]; Value f3_42889 = c[5]; Value c2_42890 = c[6]; Value t88435 = c[7]; if (t88435.undef()) t88435 = Value(0.09); Value w_42891 = t88435; Value t88436 = c[8]; if (t88436.undef()) t88436 = Value(object()); Value o_42892 = t88436; 
(void)({ const Value t88437 = self; ({ const Value t88438[] = {px3_42884, py2_42885, ({ const Value t88439[] = {({ const Value t88440[] = {a0_42887, a1_42888, ({ const Value t88441[] = {f3_42889, Value((-0.02)), Value(1.02)}; call(G.clamp3_169, undefined, t88441, uint32_t(3)); })}; call(G.mix2_171, undefined, t88440, uint32_t(3)); })}; call(G.clk_170, undefined, t88439, uint32_t(1)); }), ({ const Value t88442 = get(o_42892, NM(117), SITE(57343)); truthy(t88442) ? t88442 : TX(4837); }), Value((num(r_42886) * 0.76)), Value(((num(r_42886) * num(w_42891)) * 1.5)), c2_42890, Value((num(r_42886) * 0.16)), made(SHAPE(1080), {Value(less(r_42886, Value(24.0), 0))})}; invoke(t88437, NM(527), SITE(57344), t88438, uint32_t(9)); }); });
(void)({ const Value t88443 = self; ({ const Value t88444[] = {px3_42884, py2_42885, Value((num(r_42886) * 0.13)), ({ const Value t88445 = get(o_42892, NM(1055), SITE(57345)); truthy(t88445) ? t88445 : TX(4968); })}; invoke(t88443, NM(215), SITE(57346), t88444, uint32_t(4)); }); });
return undefined;
}
// pos 6212
Value w6288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43295 = c[0]; Value r_43296 = c[1]; 
Value f3_43297 = ({ const Value t89947[] = {Value((num(r_43296) / num(get(S37_43295, NM(260), SITE(58275)))))}; call(G.clamp3_169, undefined, t89947, uint32_t(1)); }); const Value t89950 = listOf(({ const Value t89948 = self; ({ const Value t89949[] = {f3_43297, Value(1.0)}; invoke(t89948, NM(6), SITE(58276), t89949, uint32_t(2)); }); })); Value a2_43298 = element(t89950, 0.0); Value b_43299 = element(t89950, 1.0);
return (less(f3_43297, Value(0.34), 0) ? listed({add(a2_43298, Value(6.0)), add(b_43299, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_43298, Value(3.0)), ({ Value t89951 = add(b_43299, Value(8.0)); add(t89951, Value((num(f3_43297) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// mirrored 7412
Value w6411(const Call& c) { (void)c;     Value t_43887 = c[0]; Value X_43888 = c[1]; Value W8_43889 = c[2]; 
return Value(((num(({ Value t91628 = get(t_43887, NM(75), SITE(59553)); add(t91628, get(t_43887, NM(76), SITE(59554))); })) - num(X_43888)) - num(W8_43889)));
}
// say 7834
Value w6431(const Call& c) { (void)c;     Value l_43947 = c[0]; 
return Value(function(w6432, "", 1, {l_43947}, 2));
}
// function 8056
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43966 = c.fn->held_()[0]; const Value G15_43967 = c.fn->held_()[1]; const Value world_43965 = c.fn->held_()[2]; const Value key7_43969 = c.fn->held_()[3]; const Value n3_43968 = c.fn->held_()[4];  Value __43971 = c[0]; Value e_43972 = c[1]; 
double a2_43973 = std::ceil((num(add(get(t_43966, NM(64), SITE(59627)), Value(170.0))) / num(G15_43967))); double b_43974 = std::floor(((num(get(t_43966, NM(65), SITE(59628))) - 190.0) / num(G15_43967)));
return Value(std::floor((a2_43973 + (((b_43974 - a2_43973) * num(({ Value t91749 = add(e_43972, Value(0.2)); add(t91749, Value((0.6 * num(({ const Value t91748[] = {get(world_43965, NM(86), SITE(59629)), add(Value(1990.0), e_43972), key7_43969, Value(double(i32(num(get(t_43966, NM(64), SITE(59630)))) | i32(0.0)))}; call(G.hash_29, undefined, t91748, uint32_t(4)); }))))); }))) / num(n3_43968)))));
}
// snowOn 8310
Value w6450(const Call& c) { (void)c;     Value K_44020 = c[0]; 
return (less(get(K_44020, NM(307), SITE(59656)), Value(0.4), 1) ? ({ const Value t91806 = K_44020; ({ const Value t91807[] = {({ const Value t91808 = K_44020; ({ const Value t91809[] = {get(get(K_44020, NM(154), SITE(59650)), NM(63), SITE(59651)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_44020, NM(154), SITE(59652)), NM(231), SITE(59653))))))}; invoke(t91808, NM(199), SITE(59654), t91809, uint32_t(3)); }); })}; invoke(t91806, NM(198), SITE(59655), t91807, uint32_t(1)); }); }) : null);
}
// area 9518
Value w6519(const Call& c) { (void)c;   const Value c2_44274 = c.fn->held_()[0]; const Value X_44275 = c.fn->held_()[1]; const Value Y_44276 = c.fn->held_()[2]; const Value ink_44272 = c.fn->held_()[3]; const Value x_44269 = c.fn->held_()[4]; const Value m3_44271 = c.fn->held_()[5]; const Value dir_44273 = c.fn->held_()[6]; const Value y_44270 = c.fn->held_()[7];  Value l_44279 = c[0]; Value f3_44280 = c[1]; Value t92227 = c[2]; if (t92227.undef()) t92227 = Value(true); Value s2_44281 = t92227; 
(void)({ const Value t92228 = c2_44274; invoke(t92228, NM(141), SITE(60026), nullptr, uint32_t(0)); });
(void)({ const Value t92229 = l_44279; ({ const Value t92230[] = {Value(function(w6520, "", 2, {c2_44274, X_44275, Y_44276, x_44269, m3_44271, dir_44273, y_44270}, 2))}; invoke(t92229, NM(12), SITE(60027), t92230, uint32_t(1)); }); });
(void)({ const Value t92231 = c2_44274; invoke(t92231, NM(146), SITE(60028), nullptr, uint32_t(0)); });
for (Walk t92232((truthy(({ const Value t92233 = global(NM(136), SITE(60029)); ({ const Value t92234[] = {f3_44280}; invoke(t92233, NM(1445), SITE(60030), t92234, uint32_t(1)); }); })) ? f3_44280 : listed({f3_44280}))); t92232.next();) { Value q2_44285 = t92232.now();
{
(void)({ const Value t92235 = q2_44285; set(c2_44274, NM(49), t92235, SITE(60031)); t92235; });
(void)({ const Value t92236 = c2_44274; invoke(t92236, NM(143), SITE(60032), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_44281)) {
{
(void)({ const Value t92237 = ink_44272; set(c2_44274, NM(140), t92237, SITE(60033)); t92237; });
(void)({ const Value t92238 = c2_44274; invoke(t92238, NM(145), SITE(60034), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// matAt 10430
Value w6599(const Call& c) { (void)c;     Value K_44805 = c[0]; Value z_44806 = c[1]; 
const Value t93611 = K_44805; needObject(t93611); Value css11_44807 = get(t93611, NM(198), SITE(60867)); Value mixc14_44808 = get(t93611, NM(199), SITE(60868)); Value L2_44809 = get(t93611, NM(154), SITE(60869)); double dark4_44810 = (0.5 * (1.0 - num(get(L2_44809, NM(231), SITE(60870))))); Value mat5_44811 = Value(function(w6600, "mat5", 1, {css11_44807, mixc14_44808, K_44805, z_44806, L2_44809, Value(dark4_44810)}, 2));
(void)({ const Value t93612 = Value(function(w6601, "", 1, {K_44805, mat5_44811, css11_44807, mixc14_44808, z_44806, L2_44809, Value(dark4_44810)}, 2)); set(mat5_44811, NM(230), t93612, SITE(60871)); t93612; });
return mat5_44811;
}
// archbridge 10768
Value w6638(const Call& c) { Globals& G = *now_; (void)c;     Value K_44968 = c[0]; Value i_44969 = c[1]; Value T4_44970 = c[2]; 
Value R3_44971 = ({ const Value t93996[] = {K_44968}; call(G.wet_407, undefined, t93996, uint32_t(1)); });
if ((!truthy(R3_44971) || ({ Value t93999 = ({ const Value t93997 = get(K_44968, NM(63), SITE(61138)); ({ const Value t93998[] = {get(i_44969, NM(64), SITE(61139)), Value(150.0)}; invoke(t93997, NM(6), SITE(61140), t93998, uint32_t(2)); }); }); less(t93999, get(R3_44971, NM(401), SITE(61141)), 1); }))) {
return undefined;
}
const Value t94000 = K_44968; needObject(t94000); Value c2_44972 = get(t94000, NM(110), SITE(61142)); Value L2_44973 = get(t94000, NM(154), SITE(61143)); Value B12_44974 = add(({ const Value t94001[] = {get(K_44968, NM(101), SITE(61144)), get(i_44969, NM(64), SITE(61145))}; call(G.far2_358, undefined, t94001, uint32_t(2)); }), Value(6.0)); double z0_44975 = 80.0; double wide4_44976 = 24.0; Value H6_44977 = add(get(R3_44971, NM(401), SITE(61146)), Value(12.0)); Value mat5_44978 = ({ const Value t94002[] = {K_44968, Value(130.0)}; call(G.matAt_394, undefined, t94002, uint32_t(2)); }); Value steel_44979 = ({ const Value t94003[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_44978, undefined, t94003, uint32_t(1)); }); Value dark4_44980 = ({ const Value t94004[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_44978, undefined, t94004, uint32_t(1)); }); Value stone2_44981 = ({ const Value t94005[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_44978, undefined, t94005, uint32_t(1)); }); Value deckq_44982 = ({ const Value t94006[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_44978, undefined, t94006, uint32_t(1)); }); double x02_44985 = (num(get(i_44969, NM(64), SITE(61147))) - (wide4_44976 / 2.0)); Value x12_44986 = add(get(i_44969, NM(64), SITE(61148)), Value((wide4_44976 / 2.0)));
if ((({ double t94008 = ({ Value t94007 = element(f6639(x12_44986, H6_44977, Value(z0_44975), K_44968), 0.0); Jmax(num(t94007), num(element(f6639(x12_44986, H6_44977, B12_44974, K_44968), 0.0))); }); (t94008 < (num(get(get(K_44968, NM(212), SITE(61149)), NM(0), SITE(61150))) - 60.0)); }) || ({ double t94010 = ({ Value t94009 = element(f6639(Value(x02_44985), H6_44977, Value(z0_44975), K_44968), 0.0); Jmin(num(t94009), num(element(f6639(Value(x02_44985), H6_44977, B12_44974, K_44968), 0.0))); }); less(Value(t94010), add(get(K_44968, NM(272), SITE(61151)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_44987 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_44989 = 14.0;
Value near__44991 = (({ Value t94015 = ({ const Value t94011 = K_44968; ({ const Value t94012[] = {get(i_44969, NM(64), SITE(61152)), Value(130.0)}; invoke(t94011, NM(268), SITE(61153), t94012, uint32_t(2)); }); }); less(t94015, ({ const Value t94013 = K_44968; ({ const Value t94014[] = {get(K_44968, NM(64), SITE(61154)), Value(130.0)}; invoke(t94013, NM(268), SITE(61155), t94014, uint32_t(2)); }); }), 1); }) ? Value(x02_44985) : x12_44986); Value far__44992 = (equal(near__44991, Value(x02_44985)) ? x12_44986 : Value(x02_44985));
for (Walk t94016(listed({element(cut3_44987, 2.0), element(cut3_44987, 1.0)})); t94016.next();) { Value u_45019 = t94016.now();
{
Value z_45020 = f6642(u_45019, z0_44975, B12_44974);
(void)f6640(listed({({ double t94017 = (num(get(R3_44971, NM(401), SITE(61156))) - 1.0); f6639(Value((x02_44985 - 2.0)), Value(t94017), add(z_45020, Value(4.0)), K_44968); }), ({ double t94018 = (num(H6_44977) - 2.0); f6639(Value((x02_44985 - 2.0)), Value(t94018), add(z_45020, Value(4.0)), K_44968); }), ({ Value t94019 = add(x12_44986, Value(2.0)); double t94020 = (num(H6_44977) - 2.0); f6639(t94019, Value(t94020), add(z_45020, Value(4.0)), K_44968); }), ({ Value t94021 = add(x12_44986, Value(2.0)); double t94022 = (num(get(R3_44971, NM(401), SITE(61157))) - 1.0); f6639(t94021, Value(t94022), add(z_45020, Value(4.0)), K_44968); })}), stone2_44981, undefined, c2_44972, K_44968);
(void)({ Value t94028 = listed({({ double t94023 = (num(get(R3_44971, NM(401), SITE(61158))) - 1.0); f6639(near__44991, Value(t94023), Value((num(z_45020) - 4.0)), K_44968); }), ({ double t94024 = (num(H6_44977) - 2.0); f6639(near__44991, Value(t94024), Value((num(z_45020) - 4.0)), K_44968); }), ({ double t94025 = (num(H6_44977) - 2.0); f6639(near__44991, Value(t94025), add(z_45020, Value(4.0)), K_44968); }), ({ double t94026 = (num(get(R3_44971, NM(401), SITE(61159))) - 1.0); f6639(near__44991, Value(t94026), add(z_45020, Value(4.0)), K_44968); })}); f6640(t94028, ({ const Value t94027[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_44978, undefined, t94027, uint32_t(1)); }), undefined, c2_44972, K_44968); });
(void)f6640(listed({({ double t94029 = (num(get(R3_44971, NM(401), SITE(61160))) - 1.0); f6639(Value((x02_44985 - 2.0)), Value(t94029), Value((num(z_45020) - 4.0)), K_44968); }), ({ double t94030 = (num(H6_44977) - 2.0); f6639(Value((x02_44985 - 2.0)), Value(t94030), Value((num(z_45020) - 4.0)), K_44968); }), ({ Value t94031 = add(x12_44986, Value(2.0)); double t94032 = (num(H6_44977) - 2.0); f6639(t94031, Value(t94032), Value((num(z_45020) - 4.0)), K_44968); }), ({ Value t94033 = add(x12_44986, Value(2.0)); double t94034 = (num(get(R3_44971, NM(401), SITE(61161))) - 1.0); f6639(t94033, Value(t94034), Value((num(z_45020) - 4.0)), K_44968); })}), stone2_44981, undefined, c2_44972, K_44968);
}
}
(void)f6643(far__44992, dark4_44980, 1.0, cut3_44987, N8_44989, H6_44977, c2_44972, z0_44975, B12_44974, K_44968);
(void)({ Value t94037 = listed({f6639(Value(x02_44985), Value((num(H6_44977) - 2.0)), Value(z0_44975), K_44968), f6639(Value(x02_44985), Value((num(H6_44977) - 2.0)), B12_44974, K_44968), f6639(x12_44986, Value((num(H6_44977) - 2.0)), B12_44974, K_44968), f6639(x12_44986, Value((num(H6_44977) - 2.0)), Value(z0_44975), K_44968)}); f6640(t94037, ({ const Value t94035 = K_44968; ({ const Value t94036[] = {G.BLACK2_276, Value(0.35)}; invoke(t94035, NM(198), SITE(61162), t94036, uint32_t(2)); }); }), Value(false), c2_44972, K_44968); });
(void)f6640(listed({f6639(near__44991, Value((num(H6_44977) - 2.2)), Value(z0_44975), K_44968), f6639(near__44991, Value((num(H6_44977) - 2.2)), B12_44974, K_44968), f6639(near__44991, H6_44977, B12_44974, K_44968), f6639(near__44991, H6_44977, Value(z0_44975), K_44968)}), deckq_44982, undefined, c2_44972, K_44968);
{
double len_45021 = 70.0; double way2_45022 = ((num(B12_44974) - z0_44975) + (len_45021 * 2.0)); double t_45023 = Jmod(num(({ double t94038 = (num(get(K_44968, NM(105), SITE(61163))) * 9.0); add(Value(t94038), get(i_44969, NM(86), SITE(61164))); })), (way2_45022 * 2.0)); double dir_45024 = ((t_45023 < way2_45022) ? 1.0 : (-1.0)); double a2_45025 = ((dir_45024 > 0.0) ? ((z0_44975 - len_45021) + t_45023) : (num(add(B12_44974, Value(len_45021))) - (t_45023 - way2_45022))); Value za_45026 = ({ const Value t94039[] = {Value(a2_45025), Value(z0_44975), B12_44974}; call(G.clamp_25, undefined, t94039, uint32_t(3)); }); Value zb_45027 = ({ const Value t94040[] = {Value((a2_45025 + len_45021)), Value(z0_44975), B12_44974}; call(G.clamp_25, undefined, t94040, uint32_t(3)); }); Value X_45028 = get(i_44969, NM(64), SITE(61165));
if (((num(zb_45027) - num(za_45026)) > 2.0)) {
{
(void)({ Value t94042 = listed({f6639(X_45028, H6_44977, za_45026, K_44968), f6639(X_45028, add(H6_44977, Value(3.7)), za_45026, K_44968), f6639(X_45028, add(H6_44977, Value(3.7)), zb_45027, K_44968), f6639(X_45028, H6_44977, zb_45027, K_44968)}); f6640(t94042, ({ const Value t94041[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_44978, undefined, t94041, uint32_t(1)); }), undefined, c2_44972, K_44968); });
Value w_45029 = Value(array());
{ Value z_45030 = add(za_45026, Value(3.0));
for (; ({ Value t94044 = z_45030; less(t94044, Value((num(zb_45027) - 3.0)), 0); }); (void)(z_45030 = add(z_45030, Value(6.0)))) {
(void)({ const Value t94045 = w_45029; ({ const Value t94046[] = {listed({({ Value t94047 = add(H6_44977, Value(1.7)); f6639(X_45028, t94047, z_45030, K_44968); }), ({ Value t94048 = add(H6_44977, Value(2.9)); f6639(X_45028, t94048, z_45030, K_44968); }), ({ Value t94049 = add(H6_44977, Value(2.9)); f6639(X_45028, t94049, add(z_45030, Value(4.0)), K_44968); }), ({ Value t94050 = add(H6_44977, Value(1.7)); f6639(X_45028, t94050, add(z_45030, Value(4.0)), K_44968); })})}; invoke(t94045, NM(5), SITE(61166), t94046, uint32_t(1)); }); });
} }
for (Walk t94051(w_45029); t94051.next();) { Value q2_45031 = t94051.now();
(void)f6640(q2_45031, ({ const Value t94052 = K_44968; ({ const Value t94053[] = {({ const Value t94054 = K_44968; ({ const Value t94055[] = {({ const Value t94056 = L2_44973; ({ const Value t94057[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t94056, NM(237), SITE(61167), t94057, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t94058 = L2_44973; ({ const Value t94059[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94058, NM(81), SITE(61168), t94059, uint32_t(4)); }); }))))}; invoke(t94054, NM(199), SITE(61169), t94055, uint32_t(3)); }); })}; invoke(t94052, NM(198), SITE(61170), t94053, uint32_t(1)); }); }), Value(false), c2_44972, K_44968);
}
}
}
}
(void)f6643(near__44991, steel_44979, 1.4, cut3_44987, N8_44989, H6_44977, c2_44972, z0_44975, B12_44974, K_44968);
if (less(get(L2_44973, NM(189), SITE(61171)), Value(0.02), 1)) {
{ double e_45032 = 0.0;
for (; (e_45032 <= 24.0); (e_45032 = (e_45032 + 1.0))) {
{
Value z_45033 = f6642(Value((e_45032 / 24.0)), z0_44975, B12_44974); const Value t94061 = listOf(f6639(near__44991, add(H6_44977, Value(1.4)), z_45033, K_44968)); Value x_45034 = element(t94061, 0.0); Value y_45035 = element(t94061, 1.0); Value r_45036 = ({ const Value t94062[] = {Value(((70.0 / num(z_45033)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t94062, uint32_t(3)); });
(void)({ const Value t94067 = ({ const Value t94063 = K_44968; ({ const Value t94064[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t94065 = L2_44973; ({ const Value t94066[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94065, NM(81), SITE(61172), t94066, uint32_t(4)); }); }))))}; invoke(t94063, NM(198), SITE(61173), t94064, uint32_t(2)); }); }); set(c2_44972, NM(49), t94067, SITE(61174)); t94067; });
(void)({ const Value t94068 = c2_44972; ({ const Value t94069[] = {Value((num(x_45034) - (num(r_45036) / 2.0))), Value((num(y_45035) - (num(r_45036) / 2.0))), r_45036, r_45036}; invoke(t94068, NM(243), SITE(61175), t94069, uint32_t(4)); }); });
}
} }
}
double zr_44993 = (z0_44975 - 3.0);
(void)({ Value t94071 = listed({f6639(Value(x02_44985), H6_44977, Value(zr_44993), K_44968), f6639(Value((x02_44985 - 96.0)), add(get(R3_44971, NM(401), SITE(61176)), Value(4.0)), Value(zr_44993), K_44968), f6639(Value((x02_44985 - 96.0)), Value((num(get(R3_44971, NM(401), SITE(61177))) - 1.0)), Value(zr_44993), K_44968), f6639(Value(x02_44985), Value((num(get(R3_44971, NM(401), SITE(61178))) - 1.0)), Value(zr_44993), K_44968)}); f6640(t94071, ({ const Value t94070[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_44978, undefined, t94070, uint32_t(1)); }), undefined, c2_44972, K_44968); });
for (Walk t94072(listed({x12_44986, Value(x02_44985)})); t94072.next();) { Value X_45037 = t94072.now();
{
Value P14_45038 = f92(K_44968, made(SHAPE(31), {({ const Value t94073 = K_44968; ({ const Value t94074[] = {X_45037, Value((z0_44975 - 2.0))}; invoke(t94073, NM(268), SITE(61179), t94074, uint32_t(2)); }); }), ({ const Value t94075 = K_44968; ({ const Value t94076[] = {H6_44977, Value((z0_44975 - 2.0))}; invoke(t94075, NM(269), SITE(61180), t94076, uint32_t(2)); }); }), Value(({ Value t94077 = get(K_44968, NM(166), SITE(61181)); (num(t94077) / num(add(Value((z0_44975 - 2.0)), get(K_44968, NM(257), SITE(61182))))); })), mat5_44978, ({ const Value t94078 = K_44968; ({ const Value t94079[] = {get(K_44968, NM(204), SITE(61183)), Value(0.6)}; invoke(t94078, NM(198), SITE(61184), t94079, uint32_t(2)); }); }), get(T4_44970, NM(108), SITE(61185))}), undefined);
(void)({ const Value t94080 = P14_45038; ({ const Value t94081[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t94080, NM(212), SITE(61186), t94081, uint32_t(5)); }); });
(void)({ const Value t94082 = P14_45038; ({ const Value t94083[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t94084 = P14_45038; ({ const Value t94085[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t94084, NM(217), SITE(61187), t94085, uint32_t(1)); }); })}; invoke(t94082, NM(211), SITE(61188), t94083, uint32_t(2)); }); });
(void)({ const Value t94086 = P14_45038; ({ const Value t94087[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_44969, NM(86), SITE(61189)))) & i32(511.0))), made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t94086, NM(222), SITE(61190), t94087, uint32_t(10)); }); });
}
}
{
Value l_45039 = Value(array());
{ double e_45040 = 0.0;
for (; (e_45040 < 7.0); (e_45040 = (e_45040 + 1.0))) {
{
double a2_45041 = ((x02_44985 - 12.0) - (e_45040 * 11.0)); double h4_45042 = (num(({ const Value t94089[] = {H6_44977, add(get(R3_44971, NM(401), SITE(61191)), Value(4.0)), Value((((e_45040 * 11.0) + 9.0) / 93.0))}; call(G.mix_26, undefined, t94089, uint32_t(3)); })) - 2.4); Value f0_45043 = ({ const Value t94090 = get(K_44968, NM(63), SITE(61192)); ({ const Value t94091[] = {Value(a2_45041), Value(zr_44993)}; invoke(t94090, NM(6), SITE(61193), t94091, uint32_t(2)); }); });
if (((h4_45042 - num(f0_45043)) > 2.6)) {
(void)({ const Value t94092 = l_45039; ({ const Value t94093[] = {listed({Value(a2_45041), f0_45043, Value(h4_45042)})}; invoke(t94092, NM(5), SITE(61194), t94093, uint32_t(1)); }); });
}
}
} }
for (Walk t94094(l_45039); t94094.next();) { const Value t94095 = listOf(t94094.now()); Value a2_45044 = element(t94095, 0.0); Value f0_45045 = element(t94095, 1.0); Value h4_45046 = element(t94095, 2.0);
{
(void)({ const Value t94096 = c2_44972; invoke(t94096, NM(141), SITE(61195), nullptr, uint32_t(0)); });
(void)({ const Value t94097 = c2_44972; ({ Arr* t94098 = array(1); spread(t94098, f6639(Value((num(a2_45044) - 3.4)), f0_45045, Value(zr_44993), K_44968)); const Value t94098r = invoke(t94097, NM(148), SITE(61196), t94098->a, uint32_t(t94098->n)); keep(t94098); t94098r; }); });
(void)({ const Value t94099 = c2_44972; ({ Arr* t94100 = array(1); spread(t94100, ({ double t94101 = (num(a2_45044) - 3.4); f6639(Value(t94101), Value((num(add(f0_45045, h4_45046)) / 2.0)), Value(zr_44993), K_44968); })); const Value t94100r = invoke(t94099, NM(147), SITE(61197), t94100->a, uint32_t(t94100->n)); keep(t94100); t94100r; }); });
(void)({ const Value t94102 = c2_44972; ({ Arr* t94103 = array(2); spread(t94103, f6639(Value((num(a2_45044) - 3.0)), h4_45046, Value(zr_44993), K_44968)); spread(t94103, f6639(a2_45044, h4_45046, Value(zr_44993), K_44968)); const Value t94103r = invoke(t94102, NM(329), SITE(61198), t94103->a, uint32_t(t94103->n)); keep(t94103); t94103r; }); });
(void)({ const Value t94104 = c2_44972; ({ Arr* t94105 = array(2); spread(t94105, f6639(add(a2_45044, Value(3.0)), h4_45046, Value(zr_44993), K_44968)); spread(t94105, ({ Value t94106 = add(a2_45044, Value(3.4)); f6639(t94106, Value((num(add(f0_45045, h4_45046)) / 2.0)), Value(zr_44993), K_44968); })); const Value t94105r = invoke(t94104, NM(329), SITE(61199), t94105->a, uint32_t(t94105->n)); keep(t94105); t94105r; }); });
(void)({ const Value t94107 = c2_44972; ({ Arr* t94108 = array(1); spread(t94108, f6639(add(a2_45044, Value(3.4)), f0_45045, Value(zr_44993), K_44968)); const Value t94108r = invoke(t94107, NM(147), SITE(61200), t94108->a, uint32_t(t94108->n)); keep(t94108); t94108r; }); });
(void)({ const Value t94109 = c2_44972; invoke(t94109, NM(146), SITE(61201), nullptr, uint32_t(0)); });
(void)({ const Value t94111 = ({ const Value t94110[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_44978, undefined, t94110, uint32_t(1)); }); set(c2_44972, NM(49), t94111, SITE(61202)); t94111; });
(void)({ const Value t94112 = c2_44972; invoke(t94112, NM(143), SITE(61203), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// warm 11032
Value w6651(const Call& c) { (void)c;     Value e_45153 = c[0]; 
return Value(less(get(e_45153, NM(1342), SITE(61456)), Value(0.4), 1));
}
// Y 11359
double f6664(Value b_45201, Value y_45190, Value m3_45191) { 
return (num(y_45190) - (num(b_45201) * num(m3_45191)));
}
// function 13770
Value w6814(const Call& c) { (void)c;   const double W8_46372 = num(c.fn->held_()[0]);  Value __46374 = c[0]; Value q2_46375 = c[1]; 
return listed({listed({Value(((-W8_46372) + ((num(q2_46375) * W8_46372) / 11.0))), Value(0.0)}), listed({Value(((-W8_46372) + ((num(q2_46375) * W8_46372) / 11.0))), Value(1.5)})});
}
// sandstone 14372
Value w6865(const Call& c) { Globals& G = *now_; (void)c;     Value X_46736 = c[0]; Value z_46737 = c[1]; Value base9_46738 = c[2]; Value k_46739 = c[3]; Value sd_46740 = c[4]; Value w_46741 = c[5]; 
Value V3_46742 = get(G.LEVEL2_467, NM(2511), SITE(64691)); Value B12_46743 = ({ const Value t99347[] = {w_46741, X_46736}; call(G.far2_358, undefined, t99347, uint32_t(2)); }); Value R3_46744 = ({ const Value t99348[] = {sd_46740, add(Value(1430.0), k_46739), Value((num(X_46736) / ((num(z_46737) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99348, uint32_t(3)); }); Value q2_46745 = ({ const Value t99349[] = {sd_46740, add(Value(1440.0), k_46739), Value((num(X_46736) / ((num(z_46737) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t99349, uint32_t(3)); });
if (less(z_46737, Value(62.0), 0)) {
return Value(({ double t99351 = ({ Value t99350 = add(V3_46742, Value(2.0)); Jmax(num(t99350), (num(base9_46738) - 5.0)); }); (t99351 + (0.4 * num(q2_46745))); }));
}
if (less(z_46737, Value(80.0), 0)) {
return Value(({ double t99353 = ({ Value t99352 = add(V3_46742, Value(1.6)); Jmax(num(t99352), (num(base9_46738) - 7.0)); }); (t99353 + (0.4 * num(q2_46745))); }));
}
if ((less(z_46737, Value(262.0), 0) && less(z_46737, B12_46743, 0))) {
return Value((num(V3_46742) - 4.0));
}
if (less(z_46737, Value(400.0), 0)) {
return ({ Value t99354 = add(V3_46742, Value(4.0)); add(t99354, Value((2.0 * num(q2_46745)))); });
}
if (less(z_46737, Value(700.0), 0)) {
return ({ Value t99356 = ({ Value t99355 = add(V3_46742, Value(15.0)); add(t99355, Value((9.0 * num(add(R3_46744, Value(0.5)))))); }); add(t99356, Value((3.0 * num(q2_46745)))); });
}
Value M7_46746 = ({ const Value t99357[] = {sd_46740, X_46736, z_46737}; call(G.mesa_470, undefined, t99357, uint32_t(3)); });
if (less(z_46737, Value(1200.0), 0)) {
return ({ Value t99360 = ({ Value t99359 = ({ Value t99358 = add(V3_46742, Value(44.0)); add(t99358, Value((18.0 * num(R3_46744)))); }); add(t99359, Value((116.0 * num(M7_46746)))); }); add(t99360, Value((7.0 * num(q2_46745)))); });
}
if (less(z_46737, Value(2400.0), 0)) {
return ({ Value t99363 = ({ Value t99362 = ({ Value t99361 = add(V3_46742, Value(105.0)); add(t99361, Value((26.0 * num(R3_46744)))); }); add(t99362, Value((100.0 * num(M7_46746)))); }); add(t99363, Value((6.0 * num(q2_46745)))); });
}
return ({ Value t99366 = ({ Value t99365 = ({ Value t99364 = add(V3_46742, Value(190.0)); add(t99364, Value((30.0 * num(R3_46744)))); }); add(t99365, Value((((less(z_46737, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_46746)) * num(M7_46746)))); }); add(t99366, Value((7.0 * num(q2_46745)))); });
}
// tr 14557
Value f6877(double b0_46876, double b1_46877, double w_46866, Value c2_46857, Value p_46863, Value m3_46861) { 

(void)({ const Value t99656 = c2_46857; invoke(t99656, NM(141), SITE(64900), nullptr, uint32_t(0)); });
(void)({ const Value t99657 = c2_46857; ({ const Value t99658[] = {Value(({ Value t99659 = get(p_46863, NM(0), SITE(64901)); (num(t99659) - f6878(b0_46876, w_46866)); })), Value(({ Value t99660 = get(p_46863, NM(33), SITE(64902)); (num(t99660) - (b0_46876 * num(m3_46861))); }))}; invoke(t99657, NM(148), SITE(64903), t99658, uint32_t(2)); }); });
(void)({ const Value t99661 = c2_46857; ({ const Value t99662[] = {Value(({ Value t99663 = get(p_46863, NM(0), SITE(64904)); (num(t99663) - f6878(b1_46877, w_46866)); })), Value(({ Value t99664 = get(p_46863, NM(33), SITE(64905)); (num(t99664) - (b1_46877 * num(m3_46861))); }))}; invoke(t99661, NM(147), SITE(64906), t99662, uint32_t(2)); }); });
(void)({ const Value t99665 = c2_46857; ({ const Value t99666[] = {({ Value t99667 = get(p_46863, NM(0), SITE(64907)); add(t99667, Value(f6878(b1_46877, w_46866))); }), Value(({ Value t99668 = get(p_46863, NM(33), SITE(64908)); (num(t99668) - (b1_46877 * num(m3_46861))); }))}; invoke(t99665, NM(147), SITE(64909), t99666, uint32_t(2)); }); });
(void)({ const Value t99669 = c2_46857; ({ const Value t99670[] = {({ Value t99671 = get(p_46863, NM(0), SITE(64910)); add(t99671, Value(f6878(b0_46876, w_46866))); }), Value(({ Value t99672 = get(p_46863, NM(33), SITE(64911)); (num(t99672) - (b0_46876 * num(m3_46861))); }))}; invoke(t99669, NM(147), SITE(64912), t99670, uint32_t(2)); }); });
(void)({ const Value t99673 = c2_46857; invoke(t99673, NM(146), SITE(64913), nullptr, uint32_t(0)); });
(void)({ const Value t99674 = c2_46857; invoke(t99674, NM(143), SITE(64914), nullptr, uint32_t(0)); });
return undefined;
}
// summer 15193
Value w6941(const Call& c) { (void)c;     Value e_47154 = c[0]; 
return Value((less(get(e_47154, NM(308), SITE(65251)), Value(140.0), 1) && less(get(e_47154, NM(308), SITE(65252)), Value(262.0), 0)));
}
// table 15663
Value w6964(const Call& c) { (void)c;     Value P14_47200 = c[0]; Value a2_47201 = c[1]; Value t100228 = c[2]; if (t100228.undef()) t100228 = Value(1.8); Value w_47202 = t100228; 
(void)({ const Value t100229 = P14_47200; ({ const Value t100230[] = {a2_47201, Value(0.7), w_47202, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t100229, NM(212), SITE(65283), t100230, uint32_t(5)); }); });
(void)({ const Value t100231 = P14_47200; ({ const Value t100232[] = {listed({listed({listed({add(a2_47201, Value(0.2)), Value(0.0)}), listed({add(a2_47201, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_47201, w_47202)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_47201, w_47202)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_47201) - 0.3)), Value(0.42)}), listed({add(a2_47201, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_47201, w_47202)) - 0.2)), Value(0.42)}), listed({add(add(a2_47201, w_47202), Value(0.3)), Value(0.42)})})}), get(P14_47200, NM(205), SITE(65284)), Value(Jmax(1.0, (0.06 * num(get(P14_47200, NM(200), SITE(65285))))))}; invoke(t100231, NM(213), SITE(65286), t100232, uint32_t(3)); }); });
return undefined;
}
// reedstacks 16020
Value w6996(const Call& c) { Globals& G = *now_; (void)c;     Value K_47411 = c[0]; Value q2_47412 = c[1]; Value T4_47413 = c[2]; 
Value P14_47414 = f92(K_47411, T4_47413, undefined);
{ double e_47415 = 0.0;
for (; (e_47415 < 6.0); (e_47415 = (e_47415 + 1.0))) {
{
double a2_47416 = ((e_47415 - 2.5) * 2.2);
(void)({ const Value t100789 = P14_47414; ({ const Value t100790[] = {listed({listed({Value((a2_47416 - 0.9)), Value(0.0)}), listed({Value((a2_47416 - 0.16)), Value(2.2)}), listed({Value((a2_47416 - 0.3)), Value(2.8)}), listed({Value((a2_47416 + 0.3)), Value(2.8)}), listed({Value((a2_47416 + 0.16)), Value(2.2)}), listed({Value((a2_47416 + 0.9)), Value(0.0)})}), ({ Value t100791 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t100791, double(i32(e_47415) & i32(1.0))); })}; invoke(t100789, NM(211), SITE(65613), t100790, uint32_t(2)); }); });
(void)({ const Value t100792 = P14_47414; ({ const Value t100793[] = {listed({listed({listed({Value((a2_47416 - 0.2)), Value(2.1)}), listed({Value((a2_47416 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_47416 - 0.5)), Value(0.1)}), listed({Value((a2_47416 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_47416 + 0.5)), Value(0.1)}), listed({Value((a2_47416 + 0.1)), Value(2.0)})})}), get(P14_47414, NM(205), SITE(65614)), Value(0.7)}; invoke(t100792, NM(213), SITE(65615), t100793, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t100795 = less(get(K_47411, NM(248), SITE(65616)), Value(0.5), 1); !t100795 ? Value(t100795) : ({ const Value t100794[] = {K_47411}; call(G.out_521, undefined, t100794, uint32_t(1)); }); }))) {
(void)({ const Value t100796[] = {K_47411, q2_47412, Value(8.0), made(SHAPE(1219), {TX(615), Value(3.0), TX(6142), Value((-1.0))})}; call(G.one2_523, undefined, t100796, uint32_t(4)); });
}
return undefined;
}
// adcolumn 16096
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value K_47453 = c[0]; Value q2_47454 = c[1]; Value T4_47455 = c[2]; 
Value P14_47456 = f92(K_47453, T4_47455, undefined);
(void)({ const Value t100909 = T4_47455; ({ const Value t100910[] = {get(T4_47455, NM(0), SITE(65687)), get(T4_47455, NM(33), SITE(65688)), Value(1.0)}; invoke(t100909, NM(289), SITE(65689), t100910, uint32_t(3)); }); });
(void)({ const Value t100911 = P14_47456; ({ const Value t100912[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t100911, NM(223), SITE(65690), t100912, uint32_t(5)); }); });
{ double e_47457 = 0.0;
for (; (e_47457 < 5.0); (e_47457 = (e_47457 + 1.0))) {
(void)({ const Value t100914 = P14_47456; ({ const Value t100915[] = {Value(((-0.62) + (Jmod(e_47457, 2.0) * 0.6))), Value((0.35 + (double(i32(e_47457) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t100917 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t100917, Jmod(double(i32(num(({ double t100916 = e_47457; add(Value(t100916), get(q2_47454, NM(92), SITE(65691))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t100914, NM(212), SITE(65692), t100915, uint32_t(6)); }); });
} }
(void)({ const Value t100918 = P14_47456; ({ const Value t100919[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t100918, NM(211), SITE(65693), t100919, uint32_t(2)); }); });
if (truthy(({ const Value t100920[] = {K_47453}; call(G.out_521, undefined, t100920, uint32_t(1)); }))) {
(void)({ const Value t100921 = K_47453; ({ const Value t100922[] = {({ Obj* t100923 = object(2); copyInto(t100923, q2_47454); t100923->put(NM(64), add(get(q2_47454, NM(64), SITE(65694)), Value(3.0))); Value{t100923}; }), Value(26.0), Value(1.2), ({ const Value t100924 = K_47453; ({ const Value t100925[] = {get(q2_47454, NM(92), SITE(65695))}; invoke(t100924, NM(330), SITE(65696), t100925, uint32_t(1)); }); }), TX(502), null}; invoke(t100921, NM(1456), SITE(65697), t100922, uint32_t(6)); }); });
}
return undefined;
}
// bags 18136
Value w7095(const Call& c) { (void)c;     Value c2_47835 = c[0]; Value a2_47836 = c[1]; Value b_47837 = c[2]; Value y_47838 = c[3]; 
(void)({ const Value t101835 = c2_47835; ({ const Value t101836[] = {add(a2_47836, Value(0.1)), add(y_47838, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t101835, NM(235), SITE(66228), t101836, uint32_t(4)); }); });
(void)({ const Value t101837 = c2_47835; ({ const Value t101838[] = {add(a2_47836, Value(0.65)), add(y_47838, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t101837, NM(235), SITE(66229), t101838, uint32_t(4)); }); });
(void)({ const Value t101839 = c2_47835; ({ const Value t101840[] = {Value((num(b_47837) - 0.5)), add(y_47838, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t101839, NM(235), SITE(66230), t101840, uint32_t(4)); }); });
return Value(true);
}
// function 19343
Value w7165(const Call& c) { (void)c;   const Value s2_48083 = c.fn->held_()[0];  Value o_48107 = c[0]; 
return Value(({ Value t102644 = get(o_48107, NM(64), SITE(67094)); less(t102644, add(s2_48083, Value(200.0)), 1); }));
}
// find 20246
Value w7252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48568 = c[0]; Value t_48569 = c[1]; Value me_48570 = c[2]; Value W8_48571 = c[3]; Value t103742 = c[4]; if (t103742.undef()) t103742 = ({ const Value t103743 = self; ({ const Value t103744[] = {o_48568, t_48569, me_48570, W8_48571}; invoke(t103743, NM(73), SITE(68275), t103744, uint32_t(4)); }); }); Value list4_48572 = t103742; 
Value E2_48573 = ({ const Value t103745 = self; ({ const Value t103746[] = {o_48568, W8_48571}; invoke(t103745, NM(1286), SITE(68276), t103746, uint32_t(2)); }); }); Value h4_48574 = ({ const Value t103747[] = {o_48568}; call(G.halfOf_674, undefined, t103747, uint32_t(1)); }); Value z0_48575 = ({ const Value t103748 = self; ({ const Value t103749[] = {o_48568}; invoke(t103748, NM(88), SITE(68277), t103749, uint32_t(1)); }); }); Value lo_48576 = add(add(get(E2_48573, NM(1035), SITE(68278)), h4_48574), Value(0.05)); double hi_48577 = ((num(get(E2_48573, NM(600), SITE(68279))) - num(h4_48574)) - 0.05);
if (less(Value(hi_48577), lo_48576, 0)) {
return null;
}
for (Walk t103750(listed({Value(G.GAP_675), Value(G.TIGHT_676)})); t103750.next();) { Value gap3_48578 = t103750.now();
{
Box* best2_48579 = box(null);
Value at14_48580 = Value(function(w7253, "at14", 2, {lo_48576, Value(hi_48577), o_48568, z0_48575, h4_48574, list4_48572, gap3_48578, E2_48573, me_48570, Value(reinterpret_cast<uint64_t>(best2_48579), 0), self}, 2));
{ double l_48586 = 0.0;
for (; ({ double t103752 = l_48586; (t103752 < std::floor(num(add(get(get(E2_48573, NM(529), SITE(68280)), NM(97), SITE(68281)), Value(0.02))))); }); (l_48586 = (l_48586 + 1.0))) {
(void)({ const Value t103753[] = {Value(({ double t103755 = G.OURS_33; (t103755 + ({ double t103754 = G.LANE_32; (t103754 * l_48586); })); })), Value(0.0)}; call(at14_48580, undefined, t103753, uint32_t(2)); });
} }
{ double l_48587 = 0.0;
for (; ({ double t103757 = l_48587; (t103757 < std::floor(num(add(get(get(E2_48573, NM(529), SITE(68282)), NM(200), SITE(68283)), Value(0.02))))); }); (l_48587 = (l_48587 + 1.0))) {
(void)({ const Value t103758[] = {({ Value t103761 = ({ const Value t103759[] = {get(E2_48573, NM(529), SITE(68284))}; call(G.base_39, undefined, t103759, uint32_t(1)); }); add(t103761, Value(({ double t103760 = G.LANE_32; (t103760 * l_48587); }))); }), Value(0.0)}; call(at14_48580, undefined, t103758, uint32_t(2)); });
} }
(void)({ const Value t103762[] = {z0_48575, Value(0.0)}; call(at14_48580, undefined, t103762, uint32_t(2)); });
(void)({ const Value t103763[] = {lo_48576, Value(0.2)}; call(at14_48580, undefined, t103763, uint32_t(2)); });
(void)({ const Value t103764[] = {Value(hi_48577), Value(0.2)}; call(at14_48580, undefined, t103764, uint32_t(2)); });
for (Walk t103765(list4_48572); t103765.next();) { Value e_48588 = t103765.now();
{
(void)({ const Value t103766[] = {Value(((num(get(e_48588, NM(75), SITE(68285))) - num(h4_48574)) - num(gap3_48578))), Value(0.12)}; call(at14_48580, undefined, t103766, uint32_t(2)); });
(void)({ const Value t103767[] = {add(add(get(e_48588, NM(76), SITE(68286)), h4_48574), gap3_48578), Value(0.12)}; call(at14_48580, undefined, t103767, uint32_t(2)); });
}
}
if (truthy(best2_48579->v)) {
return best2_48579->v;
}
}
}
return null;
}
// do 20644
Value w7291(const Call& c) { (void)c;   const Value H6_48799 = c.fn->held_()[0]; const Value how_48796 = c.fn->held_()[1]; const Value why_48797 = c.fn->held_()[2];  Value q2_48800 = c[0]; 
(void)({ const Value t104280 = H6_48799; ({ const Value t104281[] = {q2_48800, ({ const Value t104282 = H6_48799; ({ const Value t104283[] = {how_48796}; invoke(t104282, NM(1305), SITE(68782), t104283, uint32_t(1)); }); }), why_48797}; invoke(t104280, NM(2527), SITE(68783), t104281, uint32_t(3)); }); });
(void)({ const double t104284 = Jmax(num(get(q2_48800, NM(190), SITE(68784))), 0.7); set(q2_48800, NM(190), Value(t104284), SITE(68785)); t104284; });
return undefined;
}
// P3 21833
Value w7351(const Call& c) { (void)c;     Value t_49302 = c[0]; 
return ({ const Value t106147[] = {t_49302}; construct(global(NM(348), SITE(71060)), t106147, uint32_t(1)); });
}
// engine 22263
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value t_49386 = c[0]; 
return made(SHAPE(1287), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t106263[] = {Value((num(t_49386) * 4.0))}; call(G.sin2_708, undefined, t106263, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t106264[] = {Value((num(t_49386) * 5.0))}; call(G.sin2_708, undefined, t106264, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t106265[] = {Value((num(t_49386) * 1.4))}; call(G.sin2_708, undefined, t106265, uint32_t(1)); })))))});
}
// foot_ 23399
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value ph_49585 = c[0]; Value S37_49586 = c[1]; Value duty_49587 = c[2]; Value up6_49588 = c[3]; 
double p_49589 = (num(ph_49585) - num(({ const Value t106613[] = {ph_49585}; call(G.floor_736, undefined, t106613, uint32_t(1)); })));
if (less(Value(p_49589), duty_49587, 0)) {
return listed({Value((num(S37_49586) * (1.0 - ((2.0 * p_49589) / num(duty_49587))))), Value(0.0)});
}
double q2_49590 = ({ double t106614 = (p_49589 - num(duty_49587)); (t106614 / (1.0 - num(duty_49587))); }); double e_49591 = ((q2_49590 * q2_49590) * (3.0 - (2.0 * q2_49590)));
return listed({Value((num(S37_49586) * ((-1.0) + (2.0 * e_49591)))), Value((num(up6_49588) * Jpow(num(({ const Value t106615[] = {Value((q2_49590 * num(G.PI4_737)))}; call(G.sin3_728, undefined, t106615, uint32_t(1)); })), 1.2)))});
}
// pay 26906
static Sleeper g7647(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_50128 = c[0]; 
Value S37_50129 = get(a2_50128, NM(575), SITE(71941)); Value p_50130 = get(self, NM(584), SITE(71942));
if (!truthy(({ const Value t107666 = get(self, NM(529), SITE(71943)); ({ const Value t107667[] = {a2_50128}; invoke(t107666, NM(249), SITE(71944), t107667, uint32_t(1)); }); }))) {
(void)({ const Value t107668 = get(self, NM(529), SITE(71945)); ({ const Value t107669[] = {a2_50128}; invoke(t107668, NM(5), SITE(71946), t107669, uint32_t(1)); }); });
}
Value at14_50131 = Value((-1.0)); Value t_50132 = Value(0.0);
while ((less(t_50132, Value(50.0), 0) && !truthy(get(self, NM(2646), SITE(71947))))) {
{
Value n3_50134 = ({ const Value t107670 = get(self, NM(529), SITE(71948)); ({ const Value t107671[] = {a2_50128}; invoke(t107670, NM(334), SITE(71949), t107671, uint32_t(1)); }); });
if (less(n3_50134, Value(0.0), 0)) {
break;
}
if (!equal(n3_50134, at14_50131)) {
{
(void)(at14_50131 = n3_50134);
(void)(co_await Each{({ const Value t107672 = a2_50128; ({ const Value t107673[] = {Value(({ Value t107675 = get(p_50130, NM(841), SITE(71950)); (num(t107675) - ({ double t107674 = ((num(get(p_50130, NM(64), SITE(71951))) * 0.72) * num(n3_50134)); (t107674 * (less(n3_50134, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t107676 = get(G.IN_911, NM(850), SITE(71952)); (num(t107676) - (0.16 * double(i32(num(n3_50134)) & i32(1.0)))); })), made(SHAPE(1335), {Value(true)})}; invoke(t107672, NM(898), SITE(71953), t107673, uint32_t(3)); }); })});
(void)({ const Value t107677 = get(p_50130, NM(64), SITE(71954)); set(a2_50128, NM(96), t107677, SITE(71955)); t107677; });
(void)({ const Value t107680 = (truthy(n3_50134) ? ({ const Value t107678 = S37_50129; ({ const Value t107679[] = {TX(50), TX(931), TX(49)}; invoke(t107678, NM(899), SITE(71956), t107679, uint32_t(3)); }); }) : TX(48)); set(a2_50128, NM(95), t107680, SITE(71957)); t107680; });
}
} else {
if (!truthy(n3_50134)) {
break;
}
}
(void)(t_50132 = ({ Value t107681 = t_50132; add(t107681, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2646), SITE(71958)))) {
{
(void)({ const Value t107682 = a2_50128; set(self, NM(2645), t107682, SITE(71959)); t107682; });
(void)({ const Value t107683 = get(p_50130, NM(64), SITE(71960)); set(a2_50128, NM(96), t107683, SITE(71961)); t107683; });
(void)(co_await Each{({ const Value t107684 = a2_50128; ({ const Value t107685[] = {TX(48), ({ const Value t107686 = S37_50129; ({ const Value t107687[] = {Value(1.4), Value(3.0)}; invoke(t107686, NM(97), SITE(71962), t107687, uint32_t(2)); }); })}; invoke(t107684, NM(902), SITE(71963), t107685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107688 = a2_50128; ({ const Value t107689[] = {TX(173), ({ const Value t107690 = S37_50129; ({ const Value t107691[] = {Value(1.0), Value(2.0)}; invoke(t107690, NM(97), SITE(71964), t107691, uint32_t(2)); }); })}; invoke(t107688, NM(902), SITE(71965), t107689, uint32_t(2)); }); })});
(void)({ const Value t107692 = S37_50129; ({ const Value t107693[] = {TX(6242), Value((-28.0)), a2_50128}; invoke(t107692, NM(882), SITE(71966), t107693, uint32_t(3)); }); });
(void)({ const Value t107695 = add(({ const Value t107694 = get(self, NM(2647), SITE(71967)); truthy(t107694) ? t107694 : Value(0.0); }), Value(1.0)); set(self, NM(2647), t107695, SITE(71968)); t107695; });
(void)(co_await Each{({ const Value t107696 = a2_50128; ({ const Value t107697[] = {TX(459), ({ const Value t107698 = S37_50129; ({ const Value t107699[] = {Value(0.8), Value(1.4)}; invoke(t107698, NM(97), SITE(71969), t107699, uint32_t(2)); }); })}; invoke(t107696, NM(902), SITE(71970), t107697, uint32_t(2)); }); })});
if (truthy(({ const Value t107700 = S37_50129; ({ const Value t107701[] = {Value(0.3)}; invoke(t107700, NM(584), SITE(71971), t107701, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107702 = a2_50128; ({ const Value t107703[] = {TX(721), Value(1.6)}; invoke(t107702, NM(902), SITE(71972), t107703, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t107704 = null; set(self, NM(2645), t107704, SITE(71973)); t107704; });
(void)({ const Value t107705 = TX(51); set(a2_50128, NM(95), t107705, SITE(71974)); t107705; });
Value i_50133 = ({ const Value t107706 = get(self, NM(529), SITE(71975)); ({ const Value t107707[] = {a2_50128}; invoke(t107706, NM(334), SITE(71976), t107707, uint32_t(1)); }); });
if (less(i_50133, Value(0.0), 3)) {
(void)({ const Value t107708 = get(self, NM(529), SITE(71977)); ({ const Value t107709[] = {i_50133, Value(1.0)}; invoke(t107708, NM(292), SITE(71978), t107709, uint32_t(2)); }); });
}
co_return undefined;
}
Value w7647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// past 27899
bool f7711(Value q2_50391, Value hit2_50362, Value g_50341) { 
return (!truthy(get(q2_50391, NM(836), SITE(73012))) || ({ Value t108877 = get(q2_50391, NM(450), SITE(73013)); less(t108877, Value(({ double t108876 = ({ double t108875 = (truthy(hit2_50362) ? ({ Value t108874 = ({ Value t108873 = get(get(hit2_50362, NM(212), SITE(73014)), NM(0), SITE(73015)); add(t108873, get(get(hit2_50362, NM(212), SITE(73016)), NM(75), SITE(73017))); }); (num(t108874) - num(get(g_50341, NM(64), SITE(73018)))); }) : 5.0); (t108875 + (num(get(g_50341, NM(11), SITE(73019))) / 2.0)); }); (t108876 + (truthy(get(get(q2_50391, NM(836), SITE(73020)), NM(317), SITE(73021))) ? 4.0 : 1.0)); })), 1); }));
}
// function 28558
static Sleeper g7760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_50554 = c.fn->held_()[0]; const Value kind3_50553 = c.fn->held_()[1]; Value S37_50555 = c[0]; 
Value m3_50556 = ({ const Value t109396 = S37_50555; ({ const Value t109397[] = {({ const Value t109398 = get(o_50554, NM(889), SITE(73449)); truthy(t109398) ? t109398 : TX(674); }), ({ const Value t109399 = S37_50555; ({ const Value t109400[] = {TX(35), TX(32)}; invoke(t109399, NM(899), SITE(73450), t109400, uint32_t(2)); }); })}; invoke(t109396, NM(900), SITE(73451), t109397, uint32_t(2)); }); }); Value d_50557 = ({ const Value t109401 = S37_50555; ({ const Value t109402[] = {kind3_50553, m3_50556, ({ Obj* t109403 = object(1); copyInto(t109403, ({ const Value t109406 = get(o_50554, NM(156), SITE(73452)); !truthy(t109406) ? t109406 : made(SHAPE(489), {({ const Value t109404 = S37_50555; ({ const Value t109405[] = {get(o_50554, NM(156), SITE(73453))}; invoke(t109404, NM(899), SITE(73454), t109405, uint32_t(1)); }); })}); })); Value{t109403}; })}; invoke(t109401, NM(901), SITE(73455), t109402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109407 = m3_50556; ({ const Value t109408[] = {get(S37_50555, NM(0), SITE(73456)), get(S37_50555, NM(88), SITE(73457)), made(SHAPE(175), {({ const Value t109409 = get(o_50554, NM(150), SITE(73458)); truthy(t109409) ? t109409 : Value(1.0); })})}; invoke(t109407, NM(898), SITE(73459), t109408, uint32_t(3)); }); })});
(void)({ const Value t109410 = TX(50); set(m3_50556, NM(95), t109410, SITE(73460)); t109410; });
(void)(co_await Each{({ const Value t109411[] = {S37_50555, d_50557, Value(2.0)}; call(G.sniff_5573, undefined, t109411, uint32_t(3)); })});
if (truthy(get(o_50554, NM(882), SITE(73461)))) {
(void)({ const Value t109412 = S37_50555; ({ const Value t109413[] = {({ const Value t109414 = S37_50555; ({ const Value t109415[] = {get(o_50554, NM(882), SITE(73462))}; invoke(t109414, NM(899), SITE(73463), t109415, uint32_t(1)); }); }), Value((-20.0)), d_50557}; invoke(t109412, NM(882), SITE(73464), t109413, uint32_t(3)); }); });
}
if (truthy(get(o_50554, NM(738), SITE(73465)))) {
{
(void)({ const bool t109416 = true; set(d_50557, NM(903), Value(t109416), SITE(73466)); t109416; });
(void)({ const double t109417 = 1.0; set(d_50557, NM(738), Value(t109417), SITE(73467)); t109417; });
(void)(co_await Each{({ const Value t109418 = S37_50555; ({ const Value t109419[] = {({ const Value t109420 = S37_50555; ({ const Value t109421[] = {Value(5.0), Value(10.0)}; invoke(t109420, NM(97), SITE(73468), t109421, uint32_t(2)); }); })}; invoke(t109418, NM(835), SITE(73469), t109419, uint32_t(1)); }); })});
(void)({ const double t109422 = 0.0; set(d_50557, NM(738), Value(t109422), SITE(73470)); t109422; });
}
}
if (truthy(({ const Value t109423 = S37_50555; ({ const Value t109424[] = {Value(0.6)}; invoke(t109423, NM(584), SITE(73471), t109424, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t109425[] = {S37_50555, d_50557}; call(G.pee_5574, undefined, t109425, uint32_t(2)); })});
}
if (truthy(({ const Value t109426 = S37_50555; ({ const Value t109427[] = {Value(0.35)}; invoke(t109426, NM(584), SITE(73472), t109427, uint32_t(1)); }); }))) {
{
Value p_50558 = (co_await Each{({ const Value t109428[] = {S37_50555, d_50557, Value(0.6)}; call(G.poo_5575, undefined, t109428, uint32_t(3)); })});
(void)({ const Value t109429 = TX(51); set(m3_50556, NM(95), t109429, SITE(73473)); t109429; });
(void)(co_await Each{({ const Value t109430[] = {S37_50555, m3_50556, p_50558}; call(G.pickup_5576, undefined, t109430, uint32_t(3)); })});
}
}
(void)({ const bool t109431 = false; set(d_50557, NM(903), Value(t109431), SITE(73474)); t109431; });
(void)({ const Value t109432 = TX(51); set(m3_50556, NM(95), t109432, SITE(73475)); t109432; });
if (truthy(({ const Value t109433 = S37_50555; ({ const Value t109434[] = {Value(0.5)}; invoke(t109433, NM(584), SITE(73476), t109434, uint32_t(1)); }); }))) {
{
Value k_50559 = ({ const Value t109435 = S37_50555; ({ const Value t109436[] = {({ const Value t109437 = S37_50555; ({ const Value t109438[] = {TX(934), TX(711), TX(708)}; invoke(t109437, NM(899), SITE(73477), t109438, uint32_t(3)); }); })}; invoke(t109435, NM(900), SITE(73478), t109436, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109439 = k_50559; ({ const Value t109440[] = {add(get(S37_50555, NM(0), SITE(73479)), Value(1.3)), get(S37_50555, NM(88), SITE(73480))}; invoke(t109439, NM(898), SITE(73481), t109440, uint32_t(2)); }); })});
(void)({ const double t109441 = (-1.0); set(k_50559, NM(96), Value(t109441), SITE(73482)); t109441; });
(void)(co_await Each{({ const Value t109442 = S37_50555; ({ const Value t109443[] = {({ const Value t109444 = k_50559; ({ const Value t109445[] = {TX(459), Value(2.0)}; invoke(t109444, NM(902), SITE(73483), t109445, uint32_t(2)); }); }), ({ const Value t109446 = m3_50556; ({ const Value t109447[] = {TX(752), Value(2.0)}; invoke(t109446, NM(902), SITE(73484), t109447, uint32_t(2)); }); })}; invoke(t109442, NM(240), SITE(73485), t109443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109448 = k_50559; ({ const Value t109449[] = {TX(779), Value(5.0)}; invoke(t109448, NM(902), SITE(73486), t109449, uint32_t(2)); }); })});
if (truthy(({ const Value t109450 = S37_50555; ({ const Value t109451[] = {Value(0.4)}; invoke(t109450, NM(584), SITE(73487), t109451, uint32_t(1)); }); }))) {
(void)({ const Value t109452 = S37_50555; ({ const Value t109453[] = {TX(948), Value((-20.0)), k_50559}; invoke(t109452, NM(882), SITE(73488), t109453, uint32_t(3)); }); });
}
(void)({ const Value t109454 = S37_50555; ({ const Value t109455[] = {({ const Value t109456 = k_50559; invoke(t109456, NM(904), SITE(73489), nullptr, uint32_t(0)); })}; invoke(t109454, NM(291), SITE(73490), t109455, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t109457 = m3_50556; ({ const Value t109458[] = {Value((equal(get(m3_50556, NM(80), SITE(73491)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(175), {({ const Value t109459 = get(o_50554, NM(150), SITE(73492)); truthy(t109459) ? t109459 : Value(1.0); })})}; invoke(t109457, NM(904), SITE(73493), t109458, uint32_t(2)); }); })});
co_return undefined;
}
Value w7760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// breed 32228
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value S37_50651 = c[0]; 
return ({ const Value t109769 = S37_50651; ({ const Value t109770[] = {({ const Value t109772 = ({ Value t109771 = G.DOGS2_987; element(t109771, get(get(S37_50651, NM(919), SITE(73715)), NM(63), SITE(73716))); }); truthy(t109772) ? t109772 : get(G.DOGS2_987, NM(516), SITE(73717)); })}; invoke(t109769, NM(899), SITE(73718), t109770, uint32_t(1)); }); });
}
// function 32615
static Sleeper g7806(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50674 = c[0]; 
Value a2_50675 = ({ const Value t109912 = S37_50674; ({ const Value t109913[] = {TX(897), TX(677)}; invoke(t109912, NM(900), SITE(73814), t109913, uint32_t(2)); }); }); Value b_50676 = ({ const Value t109914 = S37_50674; ({ const Value t109915[] = {TX(972), Value((num(get(S37_50674, NM(0), SITE(73815))) - 0.8)), get(S37_50674, NM(88), SITE(73816))}; invoke(t109914, NM(907), SITE(73817), t109915, uint32_t(3)); }); });
(void)({ const Value t109916 = get(S37_50674, NM(88), SITE(73818)); set(a2_50675, NM(88), t109916, SITE(73819)); t109916; });
{ double i_50677 = 0.0;
for (; (i_50677 < 5.0); (i_50677 = (i_50677 + 1.0))) {
{
(void)(co_await Each{({ const Value t109918 = a2_50675; ({ const Value t109919[] = {Value((num(({ Value t109920 = get(S37_50674, NM(0), SITE(73820)); add(t109920, Value((i_50677 * 0.5))); })) - 1.0)), get(S37_50674, NM(88), SITE(73821)), made(SHAPE(175), {Value(0.6)})}; invoke(t109918, NM(898), SITE(73822), t109919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109921 = a2_50675; ({ const Value t109922[] = {TX(682), ({ const Value t109923 = S37_50674; ({ const Value t109924[] = {Value(3.0), Value(6.0)}; invoke(t109923, NM(97), SITE(73823), t109924, uint32_t(2)); }); }), made(SHAPE(204), {TX(697), Value(1.0)})}; invoke(t109921, NM(902), SITE(73824), t109922, uint32_t(3)); }); })});
if (truthy(({ const Value t109925 = S37_50674; ({ const Value t109926[] = {Value(0.4)}; invoke(t109925, NM(584), SITE(73825), t109926, uint32_t(1)); }); }))) {
(void)({ const Value t109927 = S37_50674; ({ const Value t109928[] = {TX(697), Value((-24.0)), a2_50675}; invoke(t109927, NM(882), SITE(73826), t109928, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t109929 = a2_50675; ({ const Value t109930[] = {TX(752), Value(2.5)}; invoke(t109929, NM(902), SITE(73827), t109930, uint32_t(2)); }); })});
(void)({ const bool t109931 = true; set(b_50676, NM(908), Value(t109931), SITE(73828)); t109931; });
(void)(co_await Each{({ const Value t109932 = a2_50675; invoke(t109932, NM(426), SITE(73829), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32670
static Sleeper g7811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50689 = c[0]; 
(void)({ const Value t109995 = S37_50689; ({ const Value t109996[] = {TX(1796), get(S37_50689, NM(0), SITE(73881)), add(get(S37_50689, NM(88), SITE(73882)), Value(0.1))}; invoke(t109995, NM(907), SITE(73883), t109996, uint32_t(3)); }); });
Value side7_50690 = ({ const Value t109997 = S37_50689; ({ const Value t109998[] = {TX(35), TX(32)}; invoke(t109997, NM(899), SITE(73884), t109998, uint32_t(2)); }); }); Value a2_50691 = ({ const Value t109999 = S37_50689; ({ const Value t110000[] = {({ const Value t110001 = S37_50689; ({ const Value t110002[] = {TX(16), TX(662)}; invoke(t110001, NM(899), SITE(73885), t110002, uint32_t(2)); }); }), side7_50690}; invoke(t109999, NM(900), SITE(73886), t110000, uint32_t(2)); }); }); Value b_50692 = ({ const Value t110003 = S37_50689; ({ const Value t110004[] = {({ const Value t110005 = S37_50689; ({ const Value t110006[] = {TX(661), TX(876)}; invoke(t110005, NM(899), SITE(73887), t110006, uint32_t(2)); }); }), side7_50690}; invoke(t110003, NM(900), SITE(73888), t110004, uint32_t(2)); }); });
(void)({ const Value t110007 = b_50692; const Value t110009 = get(t110007, NM(0), SITE(73889)); const double t110010 = (num(t110009) - (num(get(b_50692, NM(96), SITE(73890))) * 0.9)); set(t110007, NM(0), Value(t110010), SITE(73891)); t110010; });
(void)(co_await Each{({ const Value t110011 = S37_50689; ({ const Value t110012[] = {({ const Value t110013 = a2_50691; ({ const Value t110014[] = {Value((num(get(S37_50689, NM(0), SITE(73892))) - 0.45)), get(S37_50689, NM(88), SITE(73893))}; invoke(t110013, NM(898), SITE(73894), t110014, uint32_t(2)); }); }), ({ const Value t110015 = b_50692; ({ const Value t110016[] = {add(get(S37_50689, NM(0), SITE(73895)), Value(0.35)), get(S37_50689, NM(88), SITE(73896))}; invoke(t110015, NM(898), SITE(73897), t110016, uint32_t(2)); }); })}; invoke(t110011, NM(240), SITE(73898), t110012, uint32_t(2)); }); })});
(void)({ const double t110018 = ({ const double t110017 = 1.0; set(b_50692, NM(96), Value(t110017), SITE(73899)); t110017; }); set(a2_50691, NM(96), Value(t110018), SITE(73900)); t110018; });
(void)({ const Value t110020 = ({ const Value t110019 = TX(856); set(b_50692, NM(438), t110019, SITE(73901)); t110019; }); set(a2_50691, NM(438), t110020, SITE(73902)); t110020; });
{ double i_50693 = 0.0;
for (; (i_50693 < 4.0); (i_50693 = (i_50693 + 1.0))) {
{
(void)(co_await Each{({ const Value t110022 = S37_50689; ({ const Value t110023[] = {({ const Value t110024 = a2_50691; ({ const Value t110025[] = {({ const Value t110026 = S37_50689; ({ const Value t110027[] = {TX(1000), TX(856), TX(1156), TX(999)}; invoke(t110026, NM(899), SITE(73903), t110027, uint32_t(4)); }); }), ({ const Value t110028 = S37_50689; ({ const Value t110029[] = {Value(5.0), Value(9.0)}; invoke(t110028, NM(97), SITE(73904), t110029, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t110030 = S37_50689; ({ const Value t110031[] = {TX(666), TX(613)}; invoke(t110030, NM(899), SITE(73905), t110031, uint32_t(2)); }); })})}; invoke(t110024, NM(902), SITE(73906), t110025, uint32_t(3)); }); }), ({ const Value t110032 = b_50692; ({ const Value t110033[] = {({ const Value t110034 = S37_50689; ({ const Value t110035[] = {TX(1000), TX(856), TX(1156)}; invoke(t110034, NM(899), SITE(73907), t110035, uint32_t(3)); }); }), ({ const Value t110036 = S37_50689; ({ const Value t110037[] = {Value(5.0), Value(9.0)}; invoke(t110036, NM(97), SITE(73908), t110037, uint32_t(2)); }); })}; invoke(t110032, NM(902), SITE(73909), t110033, uint32_t(2)); }); })}; invoke(t110022, NM(240), SITE(73910), t110023, uint32_t(2)); }); })});
if (truthy(({ const Value t110038 = S37_50689; ({ const Value t110039[] = {Value(0.3)}; invoke(t110038, NM(584), SITE(73911), t110039, uint32_t(1)); }); }))) {
(void)({ const Value t110040 = S37_50689; ({ const Value t110041[] = {TX(1024), Value((-24.0)), b_50692}; invoke(t110040, NM(882), SITE(73912), t110041, uint32_t(3)); }); });
}
}
} }
(void)({ const double t110043 = ({ const double t110042 = 0.0; set(b_50692, NM(438), Value(t110042), SITE(73913)); t110042; }); set(a2_50691, NM(438), Value(t110043), SITE(73914)); t110043; });
(void)(co_await Each{({ const Value t110044 = S37_50689; ({ const Value t110045[] = {({ const Value t110046 = a2_50691; invoke(t110046, NM(904), SITE(73915), nullptr, uint32_t(0)); }), ({ const Value t110047 = b_50692; invoke(t110047, NM(904), SITE(73916), nullptr, uint32_t(0)); })}; invoke(t110044, NM(240), SITE(73917), t110045, uint32_t(2)); }); })});
co_return undefined;
}
Value w7811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33123
static Sleeper g7845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50795 = c[0]; 
if (!truthy(get(S37_50795, NM(825), SITE(74544)))) {
co_return undefined;
}
Value a2_50796 = ({ const Value t110942 = S37_50795; ({ const Value t110943[] = {({ const Value t110944 = S37_50795; ({ const Value t110945[] = {TX(662), TX(708), TX(16), TX(934), TX(876)}; invoke(t110944, NM(899), SITE(74545), t110945, uint32_t(5)); }); }), ({ const Value t110946 = S37_50795; ({ const Value t110947[] = {TX(35), TX(32)}; invoke(t110946, NM(899), SITE(74546), t110947, uint32_t(2)); }); })}; invoke(t110942, NM(900), SITE(74547), t110943, uint32_t(2)); }); }); Value m3_50797 = get(S37_50795, NM(825), SITE(74548)); Value F6_50798 = add(({ Value t110948 = get(m3_50797, NM(0), SITE(74549)); add(t110948, Value((num(get(m3_50797, NM(11), SITE(74550))) / 2.0))); }), Value(0.9)); double B12_50799 = (({ Value t110949 = get(m3_50797, NM(0), SITE(74551)); (num(t110949) - (num(get(m3_50797, NM(11), SITE(74552))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t110950 = a2_50796; ({ const Value t110951[] = {Value(B12_50799), get(G.Z_986, NM(183), SITE(74553))}; invoke(t110950, NM(898), SITE(74554), t110951, uint32_t(2)); }); })});
(void)({ const double t110952 = 1.0; set(a2_50796, NM(96), Value(t110952), SITE(74555)); t110952; });
(void)(co_await Each{({ const Value t110953 = a2_50796; ({ const Value t110954[] = {TX(752), Value(2.5)}; invoke(t110953, NM(902), SITE(74556), t110954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110955 = a2_50796; ({ const Value t110956[] = {({ Value t110959 = get(m3_50797, NM(0), SITE(74557)); add(t110959, ({ const Value t110957 = S37_50795; ({ const Value t110958[] = {Value((-0.6)), Value(0.6)}; invoke(t110957, NM(97), SITE(74558), t110958, uint32_t(2)); }); })); }), get(G.Z_986, NM(183), SITE(74559)), made(SHAPE(175), {Value(0.7)})}; invoke(t110955, NM(898), SITE(74560), t110956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110960 = a2_50796; ({ const Value t110961[] = {({ const Value t110962 = S37_50795; ({ const Value t110963[] = {TX(173), TX(610), TX(779)}; invoke(t110962, NM(899), SITE(74561), t110963, uint32_t(3)); }); }), Value(3.0), made(SHAPE(98), {(truthy(({ const Value t110964 = S37_50795; ({ const Value t110965[] = {Value(0.5)}; invoke(t110964, NM(584), SITE(74562), t110965, uint32_t(1)); }); })) ? TX(614) : ({ 0.0; undefined; }))})}; invoke(t110960, NM(902), SITE(74563), t110961, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110966 = a2_50796; ({ const Value t110967[] = {F6_50798, get(G.Z_986, NM(183), SITE(74564)), made(SHAPE(175), {Value(0.8)})}; invoke(t110966, NM(898), SITE(74565), t110967, uint32_t(3)); }); })});
(void)({ const double t110968 = (-1.0); set(a2_50796, NM(96), Value(t110968), SITE(74566)); t110968; });
(void)(co_await Each{({ const Value t110969 = a2_50796; ({ const Value t110970[] = {({ const Value t110971 = S37_50795; ({ const Value t110972[] = {TX(806), TX(610), TX(752)}; invoke(t110971, NM(899), SITE(74567), t110972, uint32_t(3)); }); }), Value(2.6), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t110969, NM(902), SITE(74568), t110970, uint32_t(3)); }); })});
Value t_50800 = Value(0.0);

while ((less(t_50800, Value(6.0), 0) && !f7846(S37_50795))) {
(void)(t_50800 = ({ Value t110973 = t_50800; add(t110973, (co_await Rest{undefined})); }));
}
if (f7846(S37_50795)) {
{
(void)({ const Value t110974 = S37_50795; ({ const Value t110975[] = {TX(781), Value((-20.0)), a2_50796}; invoke(t110974, NM(882), SITE(74569), t110975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110976 = a2_50796; ({ const Value t110977[] = {TX(781), Value(3.0)}; invoke(t110976, NM(902), SITE(74570), t110977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110978 = a2_50796; ({ const Value t110979[] = {TX(806), Value(2.0)}; invoke(t110978, NM(902), SITE(74571), t110979, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t110980 = S37_50795; ({ const Value t110981[] = {Value(0.3)}; invoke(t110980, NM(584), SITE(74572), t110981, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t110982 = a2_50796; ({ const Value t110983[] = {TX(782), Value(2.4)}; invoke(t110982, NM(902), SITE(74573), t110983, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t110984 = a2_50796; invoke(t110984, NM(904), SITE(74574), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33163
static Sleeper g7848(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50806 = c[0]; 
Value n3_50807 = ({ const Value t111026 = S37_50806; ({ const Value t111027[] = {Value(2.0), Value(3.0)}; invoke(t111026, NM(899), SITE(74612), t111027, uint32_t(2)); }); }); Value l_50808 = Value(array());
{ double i_50809 = 0.0;
for (; less(Value(i_50809), n3_50807, 0); (i_50809 = (i_50809 + 1.0))) {
{
Value a2_50810 = ({ const Value t111029 = S37_50806; ({ const Value t111030[] = {({ const Value t111031 = S37_50806; ({ const Value t111032[] = {TX(708), TX(876), TX(662)}; invoke(t111031, NM(899), SITE(74613), t111032, uint32_t(3)); }); }), TX(35)}; invoke(t111029, NM(900), SITE(74614), t111030, uint32_t(2)); }); });
(void)({ const Value t111033 = a2_50810; const Value t111035 = get(t111033, NM(0), SITE(74615)); const double t111036 = (num(t111035) - (i_50809 * 0.8)); set(t111033, NM(0), Value(t111036), SITE(74616)); t111036; });
(void)({ const Value t111037 = l_50808; ({ const Value t111038[] = {a2_50810}; invoke(t111037, NM(5), SITE(74617), t111038, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t111039 = S37_50806; ({ Arr* t111040 = array(1); spread(t111040, ({ const Value t111041 = l_50808; ({ const Value t111042[] = {Value(function(w7849, "", 2, {S37_50806}, 2))}; invoke(t111041, NM(41), SITE(74618), t111042, uint32_t(1)); }); })); const Value t111040r = invoke(t111039, NM(240), SITE(74619), t111040->a, uint32_t(t111040->n)); keep(t111040); t111040r; }); })});
(void)({ const Value t111043 = l_50808; ({ const Value t111044[] = {Value(function(w7850, "", 1, {}, 2))}; invoke(t111043, NM(12), SITE(74620), t111044, uint32_t(1)); }); });
{ double i_50814 = 0.0;
for (; (i_50814 < 3.0); (i_50814 = (i_50814 + 1.0))) {
{
(void)(co_await Each{({ const Value t111046 = S37_50806; ({ Arr* t111047 = array(2); t111047->push(({ const Value t111048 = element(l_50808, 0.0); ({ const Value t111049[] = {TX(981), Value(2.6), made(SHAPE(98), {TX(49)})}; invoke(t111048, NM(902), SITE(74621), t111049, uint32_t(3)); }); })); spread(t111047, ({ const Value t111052 = ({ const Value t111050 = l_50808; ({ const Value t111051[] = {Value(1.0)}; invoke(t111050, NM(197), SITE(74622), t111051, uint32_t(1)); }); }); ({ const Value t111053[] = {Value(function(w7851, "", 1, {S37_50806}, 2))}; invoke(t111052, NM(41), SITE(74623), t111053, uint32_t(1)); }); })); const Value t111047r = invoke(t111046, NM(240), SITE(74624), t111047->a, uint32_t(t111047->n)); keep(t111047); t111047r; }); })});
if (truthy(({ const Value t111054 = S37_50806; ({ const Value t111055[] = {Value(0.5)}; invoke(t111054, NM(584), SITE(74625), t111055, uint32_t(1)); }); }))) {
(void)({ const Value t111056 = S37_50806; ({ const Value t111057[] = {TX(923), Value((-20.0)), element(l_50808, 0.0)}; invoke(t111056, NM(882), SITE(74626), t111057, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t111058 = element(l_50808, 0.0); ({ const Value t111059[] = {TX(49), Value(3.0), made(SHAPE(98), {TX(49)})}; invoke(t111058, NM(902), SITE(74627), t111059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t111060 = S37_50806; ({ Arr* t111061 = array(1); spread(t111061, ({ const Value t111062 = l_50808; ({ const Value t111063[] = {Value(function(w7852, "", 1, {}, 2))}; invoke(t111062, NM(41), SITE(74628), t111063, uint32_t(1)); }); })); const Value t111061r = invoke(t111060, NM(240), SITE(74629), t111061->a, uint32_t(t111061->n)); keep(t111061); t111061r; }); })});
co_return undefined;
}
Value w7848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 34362
Value w7913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112036 = ({ 0.0; undefined; }); set(self, NM(93), t112036, SITE(75361)); t112036; });
(void)({ const bool t112037 = false; set(self, NM(311), Value(t112037), SITE(75362)); t112037; });
(void)({ const Value t112038 = null; set(self, NM(963), t112038, SITE(75363)); t112038; });
return undefined;
}
// function 34752
Value w7967(const Call& c) { (void)c;     Value a2_51166 = c[0]; 
return Value(!truthy(get(a2_51166, NM(908), SITE(75822))));
}
// rnd 35784
Value w8140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t114257[] = {get(get(self, NM(30), SITE(77065)), NM(86), SITE(77066)), Value(830.0), Value(({ const Value t114258 = self; const Value t114260 = get(t114258, NM(97), SITE(77067)); const double t114261 = (num(t114260) + 1.0); set(t114258, NM(97), Value(t114261), SITE(77068)); t114261; }))}; call(G.hash_29, undefined, t114257, uint32_t(3)); });
}
// function 36946
Value w8173(const Call& c) { (void)c;   const double s2_52220 = num(c.fn->held_()[0]);  Value q3_52226 = c[0]; 
return Value(less(get(q3_52226, NM(65), SITE(77631)), Value((s2_52220 - 420.0)), 1));
}
// lamp2 38337
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value f3_52423 = c[0]; Value dim10_52424 = c[1]; 
double up6_52425 = ({ double t115350 = std::sin(({ Value t115349 = ({ const Value t115348[] = {add(f3_52423, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp6_1093, undefined, t115348, uint32_t(3)); }); (num(t115349) * G.RAD3_1092); })); (t115350 / std::sin((48.0 * G.RAD3_1092))); }); Value seen2_52426 = ({ const Value t115351[] = {Value((2.0 * num(f3_52423)))}; call(G.round3_1098, undefined, t115351, uint32_t(1)); }); double coat3_52427 = ({ double t115354 = (0.05 + (0.15 * num(({ const Value t115352[] = {Value(5.0), Value(14.0), f3_52423}; call(G.soft2_1094, undefined, t115352, uint32_t(3)); })))); (t115354 + (0.3 * Jpow(std::sin(({ double t115353 = Jmax(0.0, (num(f3_52423) - 3.0)); (t115353 * G.RAD3_1092); })), 2.0))); });
return listed({({ const Value t115355[] = {Value(({ double t115357 = (coat3_52427 * num(seen2_52426)); (t115357 + (0.08 * num(({ const Value t115356[] = {Value(20.0), Value(70.0), f3_52423}; call(G.soft2_1094, undefined, t115356, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp6_1093, undefined, t115355, uint32_t(3)); }), ({ const Value t115358[] = {Value(({ double t115362 = ((up6_52425 < 1.0) ? (((1.0 - up6_52425) * 0.82) * num(dim10_52424)) : 0.0); (t115362 + ({ double t115361 = (0.1 * (1.0 - num(({ const Value t115359[] = {Value(0.03), Value(0.3), seen2_52426}; call(G.soft2_1094, undefined, t115359, uint32_t(3)); })))); (t115361 * num(({ const Value t115360[] = {Value((-24.0)), Value((-4.0)), f3_52423}; call(G.soft2_1094, undefined, t115360, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp6_1093, undefined, t115358, uint32_t(3)); })});
}
// split 38746
Value w8245(const Call& c) { (void)c;     Value t_52585 = c[0]; 
return ({ const Value t115641 = ({ const Value t115639 = ({ const Value t115637 = ({ const Value t115634 = Value(array()); ({ const Value t115635[] = {({ const Value t115636 = t_52585; truthy(t115636) ? t115636 : Value(array()); })}; invoke(t115634, NM(366), SITE(78116), t115635, uint32_t(1)); }); }); ({ const Value t115638[] = {Value(function(w8246, "", 1, {}, 2))}; invoke(t115637, NM(452), SITE(78117), t115638, uint32_t(1)); }); }); ({ const Value t115640[] = {Value(function(w8247, "", 1, {}, 2))}; invoke(t115639, NM(41), SITE(78118), t115640, uint32_t(1)); }); }); ({ const Value t115642[] = {global(NM(481), SITE(78119))}; invoke(t115641, NM(4), SITE(78120), t115642, uint32_t(1)); }); });
}
// function 43439
Value w8413(const Call& c) { Globals& G = *now_; (void)c;   const Value w_52860 = c.fn->held_()[0];  Value X_52886 = c[0]; 
return Value((({ Value t116305 = ({ const Value t116302[] = {({ const Value t116303 = w_52860; ({ const Value t116304[] = {X_52886}; invoke(t116303, NM(98), SITE(78511), t116304, uint32_t(1)); }); })}; call(G.base_39, undefined, t116302, uint32_t(1)); }); (num(t116305) - G.OURS_33); }) - 2.4));
}
// function 43439
Value w8415(const Call& c) { (void)c;   const Value k_52872 = c.fn->held_()[0];  Value v_52888 = c[0]; Value i_52889 = c[1]; 
return Value((num(v_52888) / num(element(get(k_52872, NM(263), SITE(78513)), i_52889))));
}
// twisters 45921
Value w8595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_54113 = c[0]; Value o_54114 = c[1]; 
Value q2_54115 = get(self, NM(2718), SITE(79832));
bool on13_54116 = less(get(o_54114, NM(1328), SITE(79833)), Value(0.4), 1); Value r_54117 = get(self, NM(1250), SITE(79834));
if (!truthy(q2_54115)) {
{
if (truthy(({ const Value t118760 = ({ const bool t118755 = !on13_54116; t118755 ? Value(t118755) : get(o_54114, NM(432), SITE(79835)); }); truthy(t118760) ? t118760 : Value((({ const Value t118756 = self; const Value t118758 = get(t118756, NM(2719), SITE(79836)); const double t118759 = (num(t118758) - num(dt_54113)); set(t118756, NM(2719), Value(t118759), SITE(79837)); t118759; }) > 0.0)); }))) {
return undefined;
}
bool near13_54121 = less(call(r_54117, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_54122 = (near13_54121 ? ({ double t118761 = (210.0 + (160.0 * num(call(r_54117, undefined, nullptr, uint32_t(0))))); (t118761 + (3.0 * num(get(self, NM(150), SITE(79838))))); }) : ({ double t118762 = (480.0 + (700.0 * num(call(r_54117, undefined, nullptr, uint32_t(0))))); (t118762 + (5.0 * num(get(self, NM(150), SITE(79839))))); }));
(void)(q2_54115 = ({ const Value t118765 = made(SHAPE(1459), {Value(0.0), Value(z_54122), ({ Value t118764 = ({ Value t118763 = get(self, NM(64), SITE(79840)); add(t118763, Value(((0.14 + (0.16 * num(call(r_54117, undefined, nullptr, uint32_t(0))))) * z_54122))); }); add(t118764, Value((num(get(self, NM(150), SITE(79841))) * 1.5))); }), Value((near13_54121 ? (9.0 + (9.0 * num(call(r_54117, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_54117, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_54117, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_54117, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_54117, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_54117, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2718), t118765, SITE(79842)); t118765; }));
}
}
(void)({ const Value t118766 = q2_54115; const Value t118768 = get(t118766, NM(104), SITE(79843)); const Value t118769 = add(t118768, dt_54113); set(t118766, NM(104), t118769, SITE(79844)); t118769; });
double back4_54118 = ({ Value t118770 = get(self, NM(64), SITE(79845)); (num(t118770) - num(get(q2_54115, NM(90), SITE(79846)))); });
if ((((!on13_54116 || (back4_54118 > (num(get(q2_54115, NM(88), SITE(79847))) * 0.75))) || (back4_54118 < ((-num(get(q2_54115, NM(88), SITE(79848)))) * 1.6))) && (({ Value t118771 = get(q2_54115, NM(852), SITE(79849)); (num(t118771) - num(get(q2_54115, NM(104), SITE(79850)))); }) > 9.0))) {
(void)({ Value t118773 = q2_54115; ({ const Value t118772 = add(get(q2_54115, NM(104), SITE(79851)), Value(9.0)); set(t118773, NM(852), t118772, SITE(79852)); t118772; }); });
}
Value n3_54119 = ({ const Value t118774[] = {get(self, NM(86), SITE(79853)), Value(121.0), ({ double t118775 = (num(get(q2_54115, NM(104), SITE(79854))) / 14.0); add(Value(t118775), get(q2_54115, NM(86), SITE(79855))); })}; call(G.noise_30, undefined, t118774, uint32_t(3)); }); Value n22_54120 = ({ const Value t118776[] = {get(self, NM(86), SITE(79856)), Value(122.0), ({ double t118777 = (num(get(q2_54115, NM(104), SITE(79857))) / 9.0); add(Value(t118777), get(q2_54115, NM(86), SITE(79858))); })}; call(G.noise_30, undefined, t118776, uint32_t(3)); });
(void)({ const Value t118778 = q2_54115; const Value t118780 = get(t118778, NM(90), SITE(79859)); const Value t118781 = add(t118780, Value((num(({ double t118789 = ({ double t118783 = ({ double t118782 = (num(get(self, NM(150), SITE(79860))) * 0.85); (t118782 + (4.0 * num(get(q2_54115, NM(96), SITE(79861))))); }); (t118783 + (9.0 * num(n3_54119))); }); add(Value(t118789), ({ const Value t118784[] = {Value((({ double t118788 = ({ Value t118787 = ({ Value t118786 = get(self, NM(64), SITE(79862)); add(t118786, Value(({ Value t118785 = get(q2_54115, NM(88), SITE(79863)); (num(t118785) * (0.1 + (0.2 * num(n22_54120)))); }))); }); (num(t118787) - num(get(q2_54115, NM(90), SITE(79864)))); }); (t118788 / num(get(q2_54115, NM(88), SITE(79865)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(150), SITE(79866)))))), Value((7.0 + (0.3 * num(get(self, NM(150), SITE(79867))))))}; call(G.clamp_25, undefined, t118784, uint32_t(3)); })); })) * num(dt_54113)))); set(t118778, NM(90), t118781, SITE(79868)); t118781; });
(void)({ Value t118793 = q2_54115; ({ const Value t118792 = ({ const Value t118790[] = {({ Value t118791 = get(q2_54115, NM(88), SITE(79869)); add(t118791, Value(((7.0 * num(n22_54120)) * num(dt_54113)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_25, undefined, t118790, uint32_t(3)); }); set(t118793, NM(88), t118792, SITE(79870)); t118792; }); });
(void)({ Value t118798 = q2_54115; ({ const double t118797 = ({ Value t118796 = ({ const Value t118794[] = {get(q2_54115, NM(104), SITE(79871)), Value(1.0), Value(11.0)}; call(G.ease_28, undefined, t118794, uint32_t(3)); }); (num(t118796) * (1.0 - num(({ const Value t118795[] = {get(q2_54115, NM(104), SITE(79872)), Value((num(get(q2_54115, NM(852), SITE(79873))) - 9.0)), get(q2_54115, NM(852), SITE(79874))}; call(G.ease_28, undefined, t118795, uint32_t(3)); })))); }); set(t118798, NM(832), Value(t118797), SITE(79875)); t118797; }); });
(void)({ Value t118801 = q2_54115; ({ const Value t118800 = ({ const Value t118799[] = {get(q2_54115, NM(104), SITE(79876)), Value((num(get(q2_54115, NM(852), SITE(79877))) - 26.0)), Value((num(get(q2_54115, NM(852), SITE(79878))) - 4.0))}; call(G.ease_28, undefined, t118799, uint32_t(3)); }); set(t118801, NM(320), t118800, SITE(79879)); t118800; }); });
(void)({ Value t118810 = q2_54115; ({ const Value t118809 = ({ Value t118808 = ({ const Value t118802 = get(q2_54115, NM(1748), SITE(79880)); truthy(t118802) ? t118802 : Value(0.0); }); add(t118808, Value(({ double t118807 = ({ double t118806 = ({ double t118804 = (num(n3_54119) * 0.9); (t118804 + ({ double t118803 = (0.5 * num(get(q2_54115, NM(96), SITE(79881)))); (t118803 * num(get(q2_54115, NM(620), SITE(79882)))); })); }); (t118806 - num(({ const Value t118805 = get(q2_54115, NM(1748), SITE(79883)); truthy(t118805) ? t118805 : Value(0.0); }))); }); (t118807 * (1.0 - std::exp(((-num(dt_54113)) / 3.0)))); }))); }); set(t118810, NM(1748), t118809, SITE(79884)); t118809; }); });
if (({ Value t118811 = get(q2_54115, NM(104), SITE(79885)); less(t118811, get(q2_54115, NM(852), SITE(79886)), 1); })) {
{
(void)({ const Value t118812 = null; set(self, NM(2718), t118812, SITE(79887)); t118812; });
(void)({ const double t118813 = (9.0 + (26.0 * num(call(r_54117, undefined, nullptr, uint32_t(0))))); set(self, NM(2719), Value(t118813), SITE(79888)); t118813; });
}
}
return undefined;
}
// garden 46541
Value w8648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54369 = c[0]; Value y_54370 = c[1]; Value x_54371 = c[2]; Value m3_54372 = c[3]; 
const Value t119610 = K_54369; needObject(t119610); Value c2_54373 = get(t119610, NM(110), SITE(80549)); Value here3_54374 = get(t119610, NM(102), SITE(80550)); Value L2_54375 = get(t119610, NM(154), SITE(80551)); Value time_54376 = get(t119610, NM(105), SITE(80552)); Value q2_54377 = ({ const Value t119613 = get(self, NM(529), SITE(80553)); truthy(t119613) ? t119613 : ({ const Value t119611 = self; ({ const Value t119612[] = {here3_54374}; invoke(t119611, NM(499), SITE(80554), t119612, uint32_t(1)); }); }); }); Value P14_54378 = Value(function(w8649, "P14", 2, {K_54369, y_54370, self}, 2)); Value at14_54379 = Value(function(w8650, "at14", 1, {K_54369, y_54370, self}, 2)); Value h4_54380 = get(y_54370, NM(167), SITE(80555)); Value st4_54381 = get(q2_54377, NM(103), SITE(80556)); bool west_54382 = equal(get(y_54370, NM(584), SITE(80557)), TX(1340)); bool plain11_54383 = (!equal(get(y_54370, NM(584), SITE(80558)), TX(12)) && !west_54382); double blow3_54384 = ({ double t119615 = (less(get(here3_54374, NM(245), SITE(80559)), Value(0.0), 1) ? (-1.0) : 1.0); (t119615 * num(({ const Value t119614[] = {Value((std::fabs(num(get(here3_54374, NM(245), SITE(80560)))) / 14.0))}; call(G.clamp_25, undefined, t119614, uint32_t(1)); }))); });
(void)({ const Value t119617 = ({ const Value t119616 = TX(72); set(c2_54373, NM(139), t119616, SITE(80561)); t119616; }); set(c2_54373, NM(138), t119617, SITE(80562)); t119617; });
(void)({ const Value t119618 = get(K_54369, NM(205), SITE(80563)); set(c2_54373, NM(140), t119618, SITE(80564)); t119618; });
Value wh_54387 = ({ const Value t119619[] = {get(here3_54374, NM(826), SITE(80565)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t119619, uint32_t(3)); }); bool white2_54388 = less(wh_54387, Value(0.02), 1); Value snow2_54389 = ({ const Value t119620[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_54387}; call(P14_54378, undefined, t119620, uint32_t(2)); });
if (!plain11_54383) {
(void)f8651(Value((west_54382 ? (-7.0) : (-5.6))), Value(function(w8653, "", 0, {P14_54378, Value(west_54382), h4_54380, c2_54373, Value(white2_54388), snow2_54389, L2_54375, K_54369}, 2)), undefined, c2_54373, x_54371, m3_54372, at14_54379);
}
(void)f8651(Value(0.0), Value(function(w8654, "", 0, {c2_54373, Value(blow3_54384), wh_54387, q2_54377, L2_54375, h4_54380, time_54376, P14_54378, K_54369, st4_54381, self}, 2)), undefined, c2_54373, x_54371, m3_54372, at14_54379);
if (plain11_54383) {
return undefined;
}
Value fallen_54390 = ({ const Value t119621[] = {st4_54381, Value(0.26), Value(0.4)}; call(G.ease_28, undefined, t119621, uint32_t(3)); }); double side7_54391 = ((blow3_54384 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t119622(listed({Value(5.2), Value(7.4)})); t119622.next();) { Value X_54411 = t119622.now();
(void)({ Value t119624 = Value(function(w8655, "", 0, {st4_54381, h4_54380, X_54411, c2_54373, Value(side7_54391), P14_54378, self}, 2)); f8651(X_54411, t119624, Value(({ double t119623 = (1.0 - num(wh_54387)); (t119623 * f8652(0.55, 0.62, undefined, st4_54381)); })), c2_54373, x_54371, m3_54372, at14_54379); });
}
}
(void)f8651(Value(6.3), Value(function(w8656, "", 0, {P14_54378, c2_54373, Value(side7_54391), fallen_54390, st4_54381, Value(white2_54388), snow2_54389}, 2)), undefined, c2_54373, x_54371, m3_54372, at14_54379);
(void)({ Value t119627 = Value(function(w8657, "", 0, {c2_54373, here3_54374, L2_54375, st4_54381, P14_54378, h4_54380}, 2)); f8651(Value(6.3), t119627, Value(({ double t119626 = ({ double t119625 = (1.0 - num(wh_54387)); (t119625 * f8652(0.26, 0.34, undefined, st4_54381)); }); (t119626 * f8652(0.35, 0.6, get(q2_54377, NM(83), SITE(80566)), st4_54381)); })), c2_54373, x_54371, m3_54372, at14_54379); });
(void)f8651(Value(3.8), Value(function(w8658, "", 0, {Value(west_54382), c2_54373, Value(blow3_54384), time_54376, P14_54378, here3_54374, self}, 2)), undefined, c2_54373, x_54371, m3_54372, at14_54379);
(void)({ Value t119628 = Value(function(w8659, "", 0, {c2_54373, Value(side7_54391), st4_54381, P14_54378, Value(white2_54388), snow2_54389, self}, 2)); f8651(Value((west_54382 ? (-11.2) : (-8.1))), t119628, Value(f8652(0.44, 0.5, undefined, st4_54381)), c2_54373, x_54371, m3_54372, at14_54379); });
if (less(({ const Value t119629[] = {Value(5.0)}; call(h4_54380, undefined, t119629, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t119630 = Value(function(w8660, "", 0, {c2_54373, Value(side7_54391), st4_54381, time_54376, P14_54378, snow2_54389}, 2)); f8651(Value(11.0), t119630, Value(f8652(0.5, 0.56, undefined, st4_54381)), c2_54373, x_54371, m3_54372, at14_54379); });
}
if (less(({ const Value t119631[] = {Value(6.0)}; call(h4_54380, undefined, t119631, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t119633 = Value(function(w8661, "", 0, {c2_54373, P14_54378, h4_54380, self}, 2)); f8651(Value(9.4), t119633, ({ const Value t119632[] = {get(here3_54374, NM(2721), SITE(80567)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t119632, uint32_t(3)); }), c2_54373, x_54371, m3_54372, at14_54379); });
}
return undefined;
}
// at14 46542
Value w8650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54369 = c.fn->held_()[0]; const Value y_54370 = c.fn->held_()[1];  Value X_54394 = c[0]; 
return add(({ const Value t119636 = K_54369; ({ const Value t119637[] = {({ const Value t119638 = self; ({ const Value t119639[] = {K_54369, add(get(y_54370, NM(90), SITE(80570)), X_54394), get(y_54370, NM(88), SITE(80571))}; invoke(t119638, NM(342), SITE(80572), t119639, uint32_t(3)); }); }), get(y_54370, NM(88), SITE(80573))}; invoke(t119636, NM(269), SITE(80574), t119637, uint32_t(2)); }); }), Value(1.0));
}
// high4 47781
double f8747(Value z_55201, Value box10_55185, double E2_55191, Value f3_55186) { 
return ((({ Value t121536 = get(box10_55185, NM(167), SITE(82192)); (num(t121536) * num(add(z_55201, Value(E2_55191)))); }) / num(f3_55186)) + 4.0);
}
// r 48092
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55525 = c[0]; Value b_55526 = c[1]; Value w_55527 = c[2]; Value h4_55528 = c[3]; Value f3_55529 = c[4]; Value t122018 = c[5]; if (t122018.undef()) t122018 = Value(1.0); Value s2_55530 = t122018; Value t122019 = c[6]; if (t122019.undef()) t122019 = Value(0.0); Value r_55531 = t122019; Value lw_55532 = c[7]; 
Value x_55533 = get(self, NM(0), SITE(82537));
(void)({ const Value t122020 = x_55533; invoke(t122020, NM(141), SITE(82538), nullptr, uint32_t(0)); });
if (truthy(r_55531)) {
(void)({ const Value t122021 = x_55533; ({ const Value t122022[] = {a2_55525, b_55526, w_55527, h4_55528, r_55531}; invoke(t122021, NM(1486), SITE(82539), t122022, uint32_t(5)); }); });
} else {
(void)({ const Value t122023 = x_55533; ({ const Value t122024[] = {a2_55525, b_55526, w_55527, h4_55528}; invoke(t122023, NM(235), SITE(82540), t122024, uint32_t(4)); }); });
}
if (truthy(f3_55529)) {
{
(void)({ const Value t122025 = f3_55529; set(x_55533, NM(49), t122025, SITE(82541)); t122025; });
(void)({ const Value t122026 = x_55533; invoke(t122026, NM(143), SITE(82542), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122027 = self; ({ const Value t122028[] = {s2_55530, lw_55532}; invoke(t122027, NM(205), SITE(82543), t122028, uint32_t(2)); }); });
return undefined;
}
// function 48868
Value w8873(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_55889 = c.fn->held_()[0]; const Value r_55886 = c.fn->held_()[1];  Value p2_55890 = c[0]; 
if (equal(n3_55889, Value(0.0))) {
(void)({ const Value t123027 = p2_55890; ({ const Value t123028[] = {({ const Value t123029[] = {r_55886}; call(G.hex2_1407, undefined, t123029, uint32_t(1)); }), TX(1643), G.INK4_1400, Value(0.003)}; invoke(t123027, NM(584), SITE(83107), t123028, uint32_t(4)); }); });
}
if (equal(n3_55889, Value(1.0))) {
{
(void)({ const Value t123030 = p2_55890; ({ const Value t123031[] = {Value(0.0), Value(0.0), r_55886, TX(1617), G.INK4_1400, Value(0.003)}; invoke(t123030, NM(94), SITE(83108), t123031, uint32_t(6)); }); });
(void)({ const Value t123032 = p2_55890; ({ const Value t123033[] = {({ const Value t123034[] = {Value((num(r_55886) * 0.48))}; call(G.hex2_1407, undefined, t123034, uint32_t(1)); }), TX(4094), Value(0.0)}; invoke(t123032, NM(584), SITE(83109), t123033, uint32_t(3)); }); });
}
}
if (equal(n3_55889, Value(2.0))) {
{
(void)({ const Value t123035 = p2_55890; ({ const Value t123036[] = {Value(0.0), Value(0.0), r_55886, TX(1642), G.INK4_1400, Value(0.003)}; invoke(t123035, NM(94), SITE(83110), t123036, uint32_t(6)); }); });
(void)({ const Value t123037 = p2_55890; ({ const Value t123038[] = {listed({listed({Value(((-num(r_55886)) * 0.7)), Value(((-num(r_55886)) * 0.3))}), listed({Value((num(r_55886) * 0.7)), Value((num(r_55886) * 0.3))})}), TX(4097), Value((num(r_55886) * 0.34))}; invoke(t123037, NM(168), SITE(83111), t123038, uint32_t(3)); }); });
}
}
if (equal(n3_55889, Value(3.0))) {
{
(void)({ const Value t123039 = p2_55890; ({ const Value t123040[] = {Value(0.0), Value(0.0), Value((num(r_55886) * 0.6)), TX(4095), G.INK4_1400, Value(0.003)}; invoke(t123039, NM(94), SITE(83112), t123040, uint32_t(6)); }); });
for (Walk t123041(listed({Value((-1.0)), Value(1.0)})); t123041.next();) { Value d_55891 = t123041.now();
(void)({ const Value t123042 = p2_55890; ({ const Value t123043[] = {Value(((num(d_55891) * num(r_55886)) * 1.12)), Value((num(r_55886) * 0.3)), Value((num(r_55886) * 0.7)), Value((num(r_55886) * 0.45)), TX(4096), G.INK4_1400, Value(0.003)}; invoke(t123042, NM(599), SITE(83113), t123043, uint32_t(7)); }); });
}
}
}
return undefined;
}
// g 49868
Value f8946(Value z_56205, Value X_56206) { 
return (equal(Value(kindOf(z_56205)), TX(1736)) ? z_56205 : ({ const Value t123661[] = {X_56206}; call(z_56205, undefined, t123661, uint32_t(1)); }));
}
// bush 51691
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56677 = c[0]; 
Value l_56678 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_56679 = (3.0 + Jmod(num(s2_56677), 3.0)); double p_56680 = (num(({ const Value t124593[] = {s2_56677, Value(7.0)}; call(G.hash_29, undefined, t124593, uint32_t(2)); })) * 0.8); double tilt2_56681 = ((num(({ const Value t124594[] = {s2_56677, Value(8.0)}; call(G.hash_29, undefined, t124594, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_56682 = 0.0;
for (; (i_56682 <= 16.0); (i_56682 = (i_56682 + 1.0))) {
{
double a2_56683 = (M_PI * (1.0 - (i_56682 / 16.0))); double r_56684 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_56679 * a2_56683) + p_56680))))) + (0.05 * (num(({ const Value t124596[] = {s2_56677, Value(i_56682)}; call(G.hash_29, undefined, t124596, uint32_t(2)); })) - 0.5)));
(void)({ const Value t124597 = l_56678; ({ const Value t124598[] = {listed({Value(((std::cos(a2_56683) * r_56684) * 0.66)), Value((((Jpow(std::sin(a2_56683), 0.7) * r_56684) * (0.92 + (tilt2_56681 * std::cos(a2_56683)))) + 0.02))})}; invoke(t124597, NM(5), SITE(84146), t124598, uint32_t(1)); }); });
}
} }
(void)({ const Value t124599 = l_56678; ({ const Value t124600[] = {listed({Value(0.5), Value(0.0)})}; invoke(t124599, NM(5), SITE(84147), t124600, uint32_t(1)); }); });
return l_56678;
}
// function 51785
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56761 = c[0]; 
return ({ const Value t124701[] = {s2_56761, Value(0.5)}; call(G.branches_1567, undefined, t124701, uint32_t(2)); });
}
// function 51785
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56762 = c[0]; 
Value l_56763 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_56764 = 0.0;
for (; (i_56764 < 26.0); (i_56764 = (i_56764 + 1.0))) {
{
double y_56765 = (0.12 + ((0.8 * i_56764) / 26.0)); double d_56766 = (truthy(double(i32(i_56764) & i32(1.0))) ? 1.0 : (-1.0)); double w_56767 = (({ double t124704 = (0.05 + (0.035 * num(({ const Value t124703[] = {s2_56762, Value(i_56764)}; call(G.hash_29, undefined, t124703, uint32_t(2)); })))); (t124704 * std::sin((M_PI * (0.15 + ((0.8 * i_56764) / 26.0))))); }) * 1.3); double u_56768 = (0.13 + (0.05 * num(({ const Value t124705[] = {s2_56762, Value(i_56764), Value(2.0)}; call(G.hash_29, undefined, t124705, uint32_t(3)); }))));
(void)({ const Value t124706 = l_56763; ({ const Value t124707[] = {listed({Value(0.0), Value(y_56765), Value(((d_56766 * w_56767) * 0.7)), Value((y_56765 + (u_56768 * 0.6))), Value(2.0)}), listed({Value(((d_56766 * w_56767) * 0.7)), Value((y_56765 + (u_56768 * 0.6))), Value((d_56766 * w_56767)), Value(Jmin(1.0, (y_56765 + (u_56768 * 1.2)))), Value(1.0)})}; invoke(t124706, NM(5), SITE(84186), t124707, uint32_t(2)); }); });
}
} }
return l_56763;
}
// observatory 56802
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value K_57378 = c[0]; Value i_57379 = c[1]; Value T4_57380 = c[2]; 
Value P14_57381 = f92(K_57378, T4_57380, made(SHAPE(765), {({ const Value t126422 = K_57378; ({ const Value t126423[] = {Value(0.8), get(T4_57380, NM(200), SITE(85205))}; invoke(t126422, NM(356), SITE(85206), t126423, uint32_t(2)); }); })}));
(void)({ const Value t126424 = P14_57381; ({ const Value t126425[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1608}; invoke(t126424, NM(211), SITE(85207), t126425, uint32_t(2)); }); });
(void)({ const Value t126426 = P14_57381; ({ const Value t126427[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t126426, NM(212), SITE(85208), t126427, uint32_t(5)); }); });
(void)({ const Value t126428 = P14_57381; ({ const Value t126429[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t126430 = P14_57381; ({ const Value t126431[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t126430, NM(217), SITE(85209), t126431, uint32_t(1)); }); })}; invoke(t126428, NM(211), SITE(85210), t126429, uint32_t(2)); }); });
(void)({ const Value t126432 = P14_57381; ({ const Value t126433[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_57379, NM(86), SITE(85211))}; invoke(t126432, NM(222), SITE(85212), t126433, uint32_t(9)); }); });
(void)({ const Value t126434 = P14_57381; ({ const Value t126435[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t126434, NM(223), SITE(85213), t126435, uint32_t(5)); }); });
Value l_57382 = Value(array());
{ double e_57383 = 0.0;
for (; (e_57383 <= 12.0); (e_57383 = (e_57383 + 1.0))) {
{
double u_57384 = ((M_PI * e_57383) / 12.0);
(void)({ const Value t126437 = l_57382; ({ const Value t126438[] = {listed({Value((12.0 + (std::cos(u_57384) * 6.6))), Value((10.0 + (std::sin(u_57384) * 6.4)))})}; invoke(t126437, NM(5), SITE(85214), t126438, uint32_t(1)); }); });
}
} }
(void)({ const Value t126439 = P14_57381; ({ const Value t126440[] = {l_57382, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t126439, NM(211), SITE(85215), t126440, uint32_t(2)); }); });
(void)({ const Value t126441 = P14_57381; ({ const Value t126442[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_57381, NM(205), SITE(85216)), Value(0.8)}; invoke(t126441, NM(213), SITE(85217), t126442, uint32_t(3)); }); });
return undefined;
}
// sailboats 56817
Value w9136(const Call& c) { Globals& G = *now_; (void)c;     Value K_57385 = c[0]; Value i_57386 = c[1]; Value T4_57387 = c[2]; 
(void)({ const Value t126443 = get(K_57385, NM(110), SITE(85218)); invoke(t126443, NM(54), SITE(85219), nullptr, uint32_t(0)); });
(void)({ const Value t126444 = G.sights2_460; ({ const Value t126445[] = {K_57385, i_57386, T4_57387}; invoke(t126444, NM(2795), SITE(85220), t126445, uint32_t(3)); }); });
(void)({ const Value t126446 = get(K_57385, NM(110), SITE(85221)); invoke(t126446, NM(61), SITE(85222), nullptr, uint32_t(0)); });
return undefined;
}
// room2 56866
Value w9149(const Call& c) { (void)c;     Value K_57429 = c[0]; Value X_57430 = c[1]; Value wide4_57431 = c[2]; 
return ({ const Value t126510 = get(K_57429, NM(183), SITE(85280)); ({ const Value t126511[] = {Value(function(w9150, "", 1, {X_57430, wide4_57431}, 2))}; invoke(t126510, NM(8), SITE(85281), t126511, uint32_t(1)); }); });
}
// snow 57210
Value w9191(const Call& c) { (void)c;     Value e_57621 = c[0]; 
return Value((less(get(e_57621, NM(307), SITE(85629)), Value(0.5), 1) && less(get(e_57621, NM(189), SITE(85630)), Value(0.6), 0)));
}
// function 57273
Value w9208(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_57692 = c.fn->held_()[0];  Value K_57693 = c[0]; Value l_57694 = c[1]; Value T4_57695 = c[2]; 
for (Walk t127153(l_57694); t127153.next();) { Value p_57696 = t127153.now();
{
Value P14_57697 = ({ const Value t127154 = global(NM(2), SITE(85648)); ({ const Value t127155[] = {f92(K_57693, made(SHAPE(31), {get(p_57696, NM(0), SITE(85649)), get(p_57696, NM(33), SITE(85650)), get(T4_57695, NM(200), SITE(85651)), ({ const Value t127156[] = {K_57693, get(T4_57695, NM(88), SITE(85652))}; call(G.near23_1663, undefined, t127156, uint32_t(2)); }), get(T4_57695, NM(205), SITE(85653)), get(T4_57695, NM(108), SITE(85654))}), undefined), made(SHAPE(414), {K_57693})}; invoke(t127154, NM(406), SITE(85655), t127155, uint32_t(2)); }); });
(void)({ const Value t127157[] = {P14_57697, p_57696, T4_57695}; call(f3_57692, undefined, t127157, uint32_t(3)); });
}
}
return undefined;
}
// function 57581
Value w9249(const Call& c) { (void)c;   const double y_57855 = num(c.fn->held_()[0]); const Value k_57856 = c.fn->held_()[1];  Value q2_57859 = c[0]; Value e_57860 = c[1]; 
return Value((less(Value(y_57855), element(q2_57859, 0.0), 3) && less(Value(y_57855), element(element(k_57856, add(e_57860, Value(1.0))), 0.0), 2)));
}
// function 59333
Value w9401(const Call& c) { (void)c;   const Value K_58477 = c.fn->held_()[0]; const Value z_58479 = c.fn->held_()[1];  Value X_58485 = c[0]; 
return ({ const Value t128688 = get(K_58477, NM(63), SITE(86581)); ({ const Value t128689[] = {X_58485, z_58479}; invoke(t128688, NM(6), SITE(86582), t128689, uint32_t(2)); }); });
}
// function 60547
Value w9522(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_59214 = c.fn->held_()[0]; const Value r_59213 = c.fn->held_()[1];  Value X_59215 = c[0]; Value z_59216 = c[1]; Value base9_59217 = c[2]; Value k_59218 = c[3]; Value sd_59219 = c[4]; 
if (less(z_59216, Value(60.0), 0)) {
return base9_59217;
}
Value q2_59220 = ({ const Value t131040[] = {sd_59219, k_59218, Value((num(X_59215) / ((num(z_59216) * 0.3) + 200.0)))}; call(G.noise_30, undefined, t131040, uint32_t(3)); });
return (less(z_59216, Value(3000.0), 0) ? add(base9_59217, Value(({ double t131042 = (num(rough_59214) * num(q2_59220)); (t131042 * num(({ const Value t131041[] = {z_59216, Value(60.0), Value(400.0)}; call(G.ease_28, undefined, t131041, uint32_t(3)); }))); }))) : (less(z_59216, Value(5000.0), 0) ? ({ Value t131045 = add(base9_59217, Value((num(rough_59214) * num(q2_59220)))); add(t131045, Value((14.0 * num(({ const Value t131043[] = {({ const Value t131044[] = {sd_59219, add(k_59218, Value(185.0)), Value((num(X_59215) / 3400.0))}; call(G.noise_30, undefined, t131044, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t131043, uint32_t(3)); }))))); }) : ({ const Value t131046[] = {X_59215, z_59216, base9_59217, k_59218, sd_59219}; call(r_59213, undefined, t131046, uint32_t(5)); })));
}
// function 61086
Value w9566(const Call& c) { (void)c;   const Value busy3_59404 = c.fn->held_()[0];  Value q2_59415 = c[0]; Value i_59416 = c[1]; Value a2_59417 = c[2]; 
return Value((!truthy(({ const Value t131305 = busy3_59404; ({ const Value t131306[] = {Value(function(w9567, "", 1, {q2_59415}, 2))}; invoke(t131305, NM(8), SITE(88212), t131306, uint32_t(1)); }); })) && (!truthy(i_59416) || (({ Value t131307 = get(q2_59415, NM(64), SITE(88213)); (num(t131307) - num(get(element(a2_59417, (num(i_59416) - 1.0)), NM(64), SITE(88214)))); }) > 200.0))));
}
// function 63148
Value w9718(const Call& c) { (void)c;   const Value a2_60124 = c.fn->held_()[0]; const Value b_60125 = c.fn->held_()[1]; const Value w_60126 = c.fn->held_()[2];  Value __60127 = c[0]; Value e_60128 = c[1]; 
return listed({listed({a2_60124, ({ Value t133001 = add(b_60125, Value(0.5)); add(t133001, Value((num(e_60128) * 0.55))); })}), listed({add(a2_60124, w_60126), ({ Value t133002 = add(b_60125, Value(0.5)); add(t133002, Value((num(e_60128) * 0.55))); })})});
}
// weaver 64116
Value w9826(const Call& c) { Globals& G = *now_; (void)c;     Value K_60763 = c[0]; Value q2_60764 = c[1]; Value T4_60765 = c[2]; 
Value P14_60766 = f92(K_60763, T4_60765, undefined);
(void)({ const Value t134659 = P14_60766; ({ const Value t134660[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t134659, NM(213), SITE(90297), t134660, uint32_t(3)); }); });
(void)({ const Value t134661 = P14_60766; ({ const Value t134662[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t134661, NM(211), SITE(90298), t134662, uint32_t(2)); }); });
(void)({ const Value t134663 = P14_60766; ({ const Value t134664[] = {({ const Value t134665 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t134666[] = {Value(function(w9827, "", 1, {}, 2))}; invoke(t134665, NM(41), SITE(90299), t134666, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t134663, NM(213), SITE(90300), t134664, uint32_t(3)); }); });
(void)({ const Value t134667 = P14_60766; ({ const Value t134668[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t134667, NM(212), SITE(90301), t134668, uint32_t(5)); }); });
(void)({ const Value t134669 = P14_60766; ({ const Value t134670[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t134669, NM(211), SITE(90302), t134670, uint32_t(3)); }); });
(void)({ const Value t134671 = P14_60766; ({ const Value t134672[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t134671, NM(211), SITE(90303), t134672, uint32_t(3)); }); });
if (truthy(({ const Value t134673[] = {K_60763}; call(G.out5_1902, undefined, t134673, uint32_t(1)); }))) {
{
(void)({ const Value t134674[] = {K_60763, q2_60764, Value(1.9), made(SHAPE(1566), {TX(856), Value((-1.0)), TX(7319), TX(960), TX(7320)})}; call(G.one4_1905, undefined, t134674, uint32_t(4)); });
(void)({ const Value t134675[] = {K_60763, q2_60764, Value((-4.4)), made(SHAPE(177), {Value(1.0)}), Value(1.0)}; call(G.one4_1905, undefined, t134675, uint32_t(5)); });
(void)({ const Value t134676[] = {K_60763, q2_60764, Value((-5.4)), made(SHAPE(181), {Value(1.0), TX(614)}), Value(2.0)}; call(G.one4_1905, undefined, t134676, uint32_t(5)); });
}
}
return undefined;
}
// limo 64237
Value w9840(const Call& c) { Globals& G = *now_; (void)c;     Value K_60842 = c[0]; Value q2_60843 = c[1]; Value T4_60844 = c[2]; 
Value P14_60845 = f92(K_60842, T4_60844, made(SHAPE(177), {Value((less(({ const Value t134822 = T4_60844; ({ const Value t134823[] = {Value(1.0)}; invoke(t134822, NM(108), SITE(90403), t134823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134824 = T4_60844; ({ const Value t134825[] = {get(T4_60844, NM(0), SITE(90404)), get(T4_60844, NM(33), SITE(90405)), Value(4.6)}; invoke(t134824, NM(289), SITE(90406), t134825, uint32_t(3)); }); });
(void)({ const Value t134826[] = {P14_60845, Value(0.0), Value(9.2), (less(({ const Value t134827 = T4_60844; ({ const Value t134828[] = {Value(2.0)}; invoke(t134827, NM(108), SITE(90407), t134828, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1571), {Value(0.28)})}; call(G.car_1918, undefined, t134826, uint32_t(6)); });
(void)({ const Value t134829 = P14_60845; ({ const Value t134830[] = {({ const Value t134831 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t134832[] = {Value(function(w9841, "", 1, {}, 2))}; invoke(t134831, NM(41), SITE(90408), t134832, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t134829, NM(213), SITE(90409), t134830, uint32_t(3)); }); });
(void)({ const Value t134833[] = {K_60842, q2_60843, Value((5.8 * num(get(P14_60845, NM(96), SITE(90410))))), made(SHAPE(1572), {Value((-num(get(P14_60845, NM(96), SITE(90411))))), TX(7329), TX(7329), Value(1.0), TX(7329)})}; call(G.one4_1905, undefined, t134833, uint32_t(4)); });
if ((less(get(get(K_60842, NM(102), SITE(90412)), NM(83), SITE(90413)), Value(0.4), 0) && less(({ const Value t134834 = T4_60844; ({ const Value t134835[] = {Value(4.0)}; invoke(t134834, NM(108), SITE(90414), t134835, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t134836[] = {K_60842, q2_60843, Value(((-5.8) * num(get(P14_60845, NM(96), SITE(90415))))), made(SHAPE(1208), {get(P14_60845, NM(96), SITE(90416)), TX(949)}), Value(1.0)}; call(G.one4_1905, undefined, t134836, uint32_t(5)); });
(void)({ const Value t134837[] = {K_60842, q2_60843, Value(((-6.8) * num(get(P14_60845, NM(96), SITE(90417))))), made(SHAPE(181), {get(P14_60845, NM(96), SITE(90418)), TX(613)}), Value(2.0)}; call(G.one4_1905, undefined, t134837, uint32_t(5)); });
}
}
return undefined;
}
// prospector 64789
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_61164 = c[0]; Value q2_61165 = c[1]; Value T4_61166 = c[2]; 
Value P14_61167 = f92(K_61164, T4_61166, undefined);
(void)({ const Value t135664[] = {P14_61167, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1914, undefined, t135664, uint32_t(5)); });
(void)({ const Value t135665[] = {K_61164, P14_61167, Value((-4.6)), Value(1.4), get(q2_61165, NM(92), SITE(90908))}; call(G.creek_1908, undefined, t135665, uint32_t(5)); });
(void)({ const Value t135666[] = {K_61164, q2_61165, Value((-0.3)), made(SHAPE(1602), {TX(779), Value((-1.0)), Value(2.0), TX(6921), TX(7384)})}; call(G.doer_1907, undefined, t135666, uint32_t(4)); });
(void)({ const Value t135667 = P14_61167; ({ const Value t135668[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t135667, NM(211), SITE(90909), t135668, uint32_t(2)); }); });
(void)({ const Value t135669 = K_61164; ({ const Value t135670[] = {TX(761), add(get(q2_61165, NM(64), SITE(90910)), Value(2.4)), get(q2_61165, NM(88), SITE(90911)), made(SHAPE(1603), {Value(1.0), TX(7385), Value(0.3), get(K_61164, NM(105), SITE(90912))})}; invoke(t135669, NM(926), SITE(90913), t135670, uint32_t(4)); }); });
(void)({ const Value t135671 = P14_61167; ({ const Value t135672[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t135671, NM(212), SITE(90914), t135672, uint32_t(5)); }); });
(void)({ const Value t135673 = P14_61167; ({ const Value t135674[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_61167, NM(205), SITE(90915)), Value(1.0)}; invoke(t135673, NM(213), SITE(90916), t135674, uint32_t(3)); }); });
return undefined;
}
// function 65375
Value w9964(const Call& c) { (void)c;     Value a2_61554 = c[0]; 
return listed({listed({a2_61554, Value(4.0)}), listed({a2_61554, Value(70.0)})});
}
// each 66950
Value w10112(const Call& c) { (void)c;   const Value K_62238 = c.fn->held_()[0];  Value j_62246 = c[0]; 
return made(SHAPE(1622), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_62238, NM(105), SITE(92164))) * 0.7)), j_62246))))))});
}
// function 67279
Value w10176(const Call& c) { (void)c;   const Value K_62527 = c.fn->held_()[0]; const Value q2_62528 = c.fn->held_()[1];   
(void)({ const Value t138669 = K_62527; ({ const Value t138670[] = {add(get(q2_62528, NM(64), SITE(92621)), Value(2.8)), get(q2_62528, NM(88), SITE(92622)), ({ Obj* t138671 = object(4); copyInto(t138671, ({ const Value t138672 = K_62527; ({ const Value t138673[] = {get(q2_62528, NM(92), SITE(92623))}; invoke(t138672, NM(330), SITE(92624), t138673, uint32_t(1)); }); })); t138671->put(NM(95), TX(856)); t138671->put(NM(517), TX(918)); t138671->put(NM(96), Value((-1.0))); Value{t138671}; })}; invoke(t138669, NM(107), SITE(92625), t138670, uint32_t(3)); }); });
return undefined;
}
// g 67966
Value f10259(Value z_62988, Value PY_62984, Value y_62985) { 
return ({ const Value t140120[] = {y_62985, z_62988}; call(PY_62984, undefined, t140120, uint32_t(2)); });
}
// function 68783
Value w10320(const Call& c) { (void)c;   const Value K2_63309 = c.fn->held_()[0]; const Value n3_63305 = c.fn->held_()[1]; const Value X_63306 = c.fn->held_()[2]; const Value z_63307 = c.fn->held_()[3]; const Value o_63308 = c.fn->held_()[4];   
return ({ const Value t141064 = K2_63309; ({ const Value t141065[] = {n3_63305, X_63306, z_63307, o_63308}; invoke(t141064, NM(926), SITE(94257), t141065, uint32_t(4)); }); });
}
// function 69101
Value w10361(const Call& c) { (void)c;   const Value P14_63432 = c.fn->held_()[0]; const Value K_63434 = c.fn->held_()[1]; const Value S37_63431 = c.fn->held_()[2]; const Value mat5_63433 = c.fn->held_()[3];   
(void)({ const Value t141462 = P14_63432; ({ const Value t141463[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t141464 = K_63434; ({ const Value t141465[] = {({ const Value t141466 = K_63434; ({ const Value t141467[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t141468 = (num(get(K_63434, NM(105), SITE(94487))) * 5.0); add(Value(t141468), get(S37_63431, NM(92), SITE(94488))); }))))))}; invoke(t141466, NM(199), SITE(94489), t141467, uint32_t(3)); }); }), Value(0.9)}; invoke(t141464, NM(198), SITE(94490), t141465, uint32_t(2)); }); }), Value(false)}; invoke(t141462, NM(212), SITE(94491), t141463, uint32_t(6)); }); });
{ double e_63435 = 0.0;
for (; (e_63435 < 6.0); (e_63435 = (e_63435 + 1.0))) {
(void)({ const Value t141470 = P14_63432; ({ const Value t141471[] = {listed({listed({Value(((-0.75) + (e_63435 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_63435 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_63435 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_63435 * 0.26))), Value(0.84)})}), ({ const Value t141472[] = {(truthy(double(i32(num(get(S37_63431, NM(92), SITE(94492)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_63433, undefined, t141472, uint32_t(1)); }), get(S37_63431, NM(356), SITE(94493))}; invoke(t141470, NM(211), SITE(94494), t141471, uint32_t(3)); }); });
} }
return undefined;
}
// box 69480
Value w10408(const Call& c) { (void)c; Value self = c.self;    Value a2_63587 = c[0]; Value b_63588 = c[1]; Value w_63589 = c[2]; Value h4_63590 = c[3]; Value f3_63591 = c[4]; Value s2_63592 = c[5]; 
(void)({ const Value t141921 = self; ({ const Value t141922[] = {listed({listed({a2_63587, b_63588}), listed({add(a2_63587, w_63589), b_63588}), listed({add(a2_63587, w_63589), add(b_63588, h4_63590)}), listed({a2_63587, add(b_63588, h4_63590)})}), f3_63591, s2_63592}; invoke(t141921, NM(211), SITE(94758), t141922, uint32_t(3)); }); });
return undefined;
}
// taro 69718
Value w10445(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142251[] = {Value(5.0), G.taro_2101}; call(G.set6_2086, undefined, t142251, uint32_t(2)); });
}
// cone4 70355
Value w10452(const Call& c) { (void)c;     Value K_63808 = c[0]; Value x_63809 = c[1]; Value y_63810 = c[2]; Value m3_63811 = c[3]; Value t142306 = c[4]; if (t142306.undef()) t142306 = Value(1.74); Value up6_63812 = t142306; Value t142307 = c[5]; if (t142307.undef()) t142307 = Value(0.27); Value w_63813 = t142307; Value t142308 = c[6]; if (t142308.undef()) t142308 = Value(53.0); Value z_63814 = t142308; 
if (less(m3_63811, Value(2.6), 0)) {
return undefined;
}
const Value t142309 = K_63808; needObject(t142309); Value c2_63815 = get(t142309, NM(110), SITE(94932));
(void)({ const Value t142310 = c2_63815; invoke(t142310, NM(141), SITE(94933), nullptr, uint32_t(0)); });
(void)({ const Value t142311 = c2_63815; ({ const Value t142312[] = {Value((num(x_63809) - (num(w_63813) * num(m3_63811)))), Value((num(y_63810) - ((num(up6_63812) - 0.1) * num(m3_63811))))}; invoke(t142311, NM(148), SITE(94934), t142312, uint32_t(2)); }); });
(void)({ const Value t142313 = c2_63815; ({ const Value t142314[] = {add(x_63809, Value((0.02 * num(m3_63811)))), Value((num(y_63810) - (num(add(up6_63812, Value(0.13))) * num(m3_63811))))}; invoke(t142313, NM(147), SITE(94935), t142314, uint32_t(2)); }); });
(void)({ const Value t142315 = c2_63815; ({ const Value t142316[] = {add(x_63809, Value((num(add(w_63813, Value(0.03))) * num(m3_63811)))), Value((num(y_63810) - ((num(up6_63812) - 0.1) * num(m3_63811))))}; invoke(t142315, NM(147), SITE(94936), t142316, uint32_t(2)); }); });
(void)({ const Value t142317 = c2_63815; ({ const Value t142318[] = {x_63809, Value((num(y_63810) - ((num(up6_63812) - 0.15) * num(m3_63811)))), Value((num(x_63809) - (num(w_63813) * num(m3_63811)))), Value((num(y_63810) - ((num(up6_63812) - 0.1) * num(m3_63811))))}; invoke(t142317, NM(329), SITE(94937), t142318, uint32_t(4)); }); });
(void)({ const Value t142327 = ({ const Value t142319 = K_63808; ({ const Value t142320[] = {({ const Value t142321 = K_63808; ({ const Value t142322[] = {({ const Value t142323 = K_63808; ({ const Value t142324[] = {z_63814, ({ const Value t142325 = get(K_63808, NM(154), SITE(94938)); ({ const Value t142326[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t142325, NM(237), SITE(94939), t142326, uint32_t(1)); }); })}; invoke(t142323, NM(256), SITE(94940), t142324, uint32_t(2)); }); }), get(get(K_63808, NM(154), SITE(94941)), NM(63), SITE(94942)), Value((0.3 * num(get(get(K_63808, NM(154), SITE(94943)), NM(189), SITE(94944)))))}; invoke(t142321, NM(199), SITE(94945), t142322, uint32_t(3)); }); })}; invoke(t142319, NM(198), SITE(94946), t142320, uint32_t(1)); }); }); set(c2_63815, NM(49), t142327, SITE(94947)); t142327; });
(void)({ const Value t142328 = c2_63815; invoke(t142328, NM(143), SITE(94948), nullptr, uint32_t(0)); });
(void)({ const Value t142331 = ({ const Value t142329 = K_63808; ({ const Value t142330[] = {get(K_63808, NM(204), SITE(94949)), Value(0.6)}; invoke(t142329, NM(198), SITE(94950), t142330, uint32_t(2)); }); }); set(c2_63815, NM(140), t142331, SITE(94951)); t142331; });
(void)({ const double t142332 = 0.7; set(c2_63815, NM(144), Value(t142332), SITE(94952)); t142332; });
(void)({ const Value t142333 = c2_63815; invoke(t142333, NM(145), SITE(94953), nullptr, uint32_t(0)); });
return undefined;
}
// function 70512
Value w10467(const Call& c) { (void)c;   Box* w_63941 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_63940 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_63944 = num(c.fn->held_()[2]);  Value a2_63945 = c[0]; 
return listed({listed({Value((num(a2_63945) * num(w_63941->v))), y_63940->v}), listed({Value((num(a2_63945) * num(w_63941->v))), add(y_63940->v, Value(h4_63944))})});
}
// shade5 72048
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_64858 = c[0]; Value a2_64859 = c[1]; 
return ({ const Value t145442 = K_64858; ({ const Value t145443[] = {G.BLACK12_2146, a2_64859}; invoke(t145442, NM(198), SITE(97072), t145443, uint32_t(2)); }); });
}
// function 73594
Value w10663(const Call& c) { (void)c;   const double u_65605 = num(c.fn->held_()[0]); const double R3_65615 = num(c.fn->held_()[1]);  Value __65618 = c[0]; Value e_65619 = c[1]; 
double g_65620 = (((num(e_65619) * M_PI) / 6.0) + (u_65605 / R3_65615));
return listed({listed({Value(((-0.5) - (std::cos(g_65620) * R3_65615))), Value((R3_65615 - (std::sin(g_65620) * R3_65615)))}), listed({Value(((-0.5) + (std::cos(g_65620) * R3_65615))), Value((R3_65615 + (std::sin(g_65620) * R3_65615)))})});
}
// tapper 73622
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65634 = c[0]; Value q2_65635 = c[1]; Value T4_65636 = c[2]; 
Value f3_65637 = get(T4_65636, NM(143), SITE(98395)); const Value t147703 = K_65634; needObject(t147703); Value L2_65638 = get(t147703, NM(154), SITE(98396)); const Value t147705 = listOf(({ const Value t147704[] = {K_65634, get(q2_65635, NM(64), SITE(98397)), get(q2_65635, NM(88), SITE(98398))}; call(G.foot4_2120, undefined, t147704, uint32_t(3)); })); Value x_65639 = element(t147705, 0.0); Value y_65640 = element(t147705, 1.0); Value m3_65641 = element(t147705, 2.0); Value P14_65642 = ({ const Value t147706[] = {K_65634, x_65639, y_65640, m3_65641, get(T4_65636, NM(205), SITE(98399))}; call(G.pen5_2078, undefined, t147706, uint32_t(5)); });
(void)({ const Value t147707 = K_65634; ({ const Value t147708[] = {get(q2_65635, NM(64), SITE(98400)), get(q2_65635, NM(88), SITE(98401)), ({ Obj* t147709 = object(4); copyInto(t147709, ({ const Value t147710 = K_65634; ({ const Value t147711[] = {get(q2_65635, NM(92), SITE(98402))}; invoke(t147710, NM(330), SITE(98403), t147711, uint32_t(1)); }); })); t147709->put(NM(95), TX(615)); t147709->put(NM(96), Value(1.0)); t147709->put(NM(125), Value(1.0)); Value{t147709}; })}; invoke(t147707, NM(107), SITE(98404), t147708, uint32_t(3)); }); });
(void)({ const Value t147712 = P14_65642; ({ const Value t147713[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t147714[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_65637, undefined, t147714, uint32_t(1)); })}; invoke(t147712, NM(211), SITE(98405), t147713, uint32_t(2)); }); });
(void)({ const Value t147715 = P14_65642; ({ const Value t147716[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t147717[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_65637, undefined, t147717, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_65641))))}; invoke(t147715, NM(213), SITE(98406), t147716, uint32_t(3)); }); });
{ double e_65643 = 0.0;
for (; (e_65643 < 6.0); (e_65643 = (e_65643 + 1.0))) {
(void)({ const Value t147719 = P14_65642; ({ const Value t147720[] = {Value(((-1.7) + (e_65643 * 1.0))), Value(({ double t147723 = (9.9 + (1.5 * std::sin((((e_65643 + 0.5) / 6.0) * M_PI)))); (t147723 + (0.4 * num(({ const Value t147721 = T4_65636; ({ const Value t147722[] = {Value((20.0 + e_65643))}; invoke(t147721, NM(108), SITE(98407), t147722, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t147724 = T4_65636; ({ const Value t147725[] = {Value((30.0 + e_65643))}; invoke(t147724, NM(108), SITE(98408), t147725, uint32_t(1)); }); }))))), ({ const Value t147726[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_65637, undefined, t147726, uint32_t(1)); }), Value(false)}; invoke(t147719, NM(215), SITE(98409), t147720, uint32_t(5)); }); });
} }
(void)({ const Value t147727 = P14_65642; ({ const Value t147728[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t147729[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_65637, undefined, t147729, uint32_t(1)); }), Value(1.4)}; invoke(t147727, NM(213), SITE(98410), t147728, uint32_t(3)); }); });
(void)({ const Value t147730 = P14_65642; ({ const Value t147731[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t147732[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_65637, undefined, t147732, uint32_t(1)); })}; invoke(t147730, NM(212), SITE(98411), t147731, uint32_t(5)); }); });
(void)({ const Value t147733 = P14_65642; ({ const Value t147734[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t147735[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_65637, undefined, t147735, uint32_t(1)); })}; invoke(t147733, NM(211), SITE(98412), t147734, uint32_t(2)); }); });
if (less(({ const Value t147736 = T4_65636; ({ const Value t147737[] = {Value(1.0)}; invoke(t147736, NM(108), SITE(98413), t147737, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147738 = K_65634; ({ const Value t147739[] = {made(SHAPE(430), {TX(1150), Value((num(get(q2_65635, NM(64), SITE(98414))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t147741 = G.BIKES_2131; element(t147741, ({ double t147740 = Jmod(num(get(q2_65635, NM(92), SITE(98415))), 7.0); (t147740 + ((Jmod(num(get(q2_65635, NM(92), SITE(98416))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_65635, NM(88), SITE(98417)), ({ const Value t147742[] = {K_65634, q2_65635}; call(G.verge3_2174, undefined, t147742, uint32_t(2)); })}; invoke(t147738, NM(1454), SITE(98418), t147739, uint32_t(3)); }); });
}
if (less(get(L2_65638, NM(189), SITE(98419)), Value(0.01), 1)) {
{
(void)({ const Value t147743[] = {K_65634, ({ const Value t147744 = P14_65642; ({ const Value t147745[] = {Value(0.55)}; invoke(t147744, NM(90), SITE(98420), t147745, uint32_t(1)); }); }), ({ const Value t147746 = P14_65642; ({ const Value t147747[] = {Value(1.3)}; invoke(t147746, NM(207), SITE(98421), t147747, uint32_t(1)); }); }), Value((1.9 * num(m3_65641))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L2_65638, NM(189), SITE(98422)))))}; call(G.glow2_2079, undefined, t147743, uint32_t(6)); });
(void)({ const Value t147748[] = {K_65634, P14_65642, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2128, undefined, t147748, uint32_t(6)); });
}
}
return undefined;
}
// bootdancers 75201
Value w10801(const Call& c) { Globals& G = *now_; (void)c;     Value K_66563 = c[0]; Value q2_66564 = c[1]; Value T4_66565 = c[2]; 
double w_66566 = (num(get(K_66563, NM(105), SITE(99982))) * 5.0);
{ double j_66567 = 0.0;
for (; (j_66567 < 5.0); (j_66567 = (j_66567 + 1.0))) {
{
Value X_66568 = ({ Value t150332 = get(q2_66564, NM(64), SITE(99983)); add(t150332, Value(((j_66567 - 2.0) * 1.3))); }); double up6_66569 = (Jmax(0.0, std::sin((w_66566 + ((truthy(double(i32(j_66567) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t150334 = listOf(({ const Value t150333[] = {K_66563, X_66568, get(q2_66564, NM(88), SITE(99984))}; call(G.foot4_2120, undefined, t150333, uint32_t(3)); })); Value x_66570 = element(t150334, 0.0); Value y_66571 = element(t150334, 1.0); Value m3_66572 = element(t150334, 2.0); const Value t150335 = K_66563; needObject(t150335); Value c2_66573 = get(t150335, NM(110), SITE(99985));
(void)({ const Value t150336 = c2_66573; invoke(t150336, NM(54), SITE(99986), nullptr, uint32_t(0)); });
(void)({ const Value t150337 = c2_66573; ({ const Value t150338[] = {Value(0.0), Value(((-up6_66569) * num(m3_66572)))}; invoke(t150337, NM(165), SITE(99987), t150338, uint32_t(2)); }); });
(void)({ const Value t150339 = K_66563; ({ const Value t150340[] = {X_66568, get(q2_66564, NM(88), SITE(99988)), ({ Obj* t150341 = object(4); copyInto(t150341, ({ const Value t150342 = K_66563; ({ const Value t150343[] = {({ Value t150344 = get(q2_66564, NM(92), SITE(99989)); add(t150344, Value(j_66567)); })}; invoke(t150342, NM(330), SITE(99990), t150343, uint32_t(1)); }); })); t150341->put(NM(112), ({ Value t150345 = listed({TX(7633), TX(7634)}); element(t150345, double(i32(num(get(q2_66564, NM(92), SITE(99991)))) & i32(1.0))); })); t150341->put(NM(95), ((std::sin((w_66566 * 0.5)) > 0.0) ? TX(615) : TX(949))); t150341->put(NM(96), Value(((std::sin((w_66566 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t150341}; })}; invoke(t150339, NM(107), SITE(99992), t150340, uint32_t(3)); }); });
Value P14_66574 = ({ const Value t150346[] = {K_66563, x_66570, y_66571, m3_66572, get(T4_66565, NM(205), SITE(99993))}; call(G.pen5_2078, undefined, t150346, uint32_t(5)); });
(void)({ const Value t150347 = P14_66574; ({ const Value t150348[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t150349 = T4_66565; ({ const Value t150350[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t150349, NM(143), SITE(99994), t150350, uint32_t(1)); }); })}; invoke(t150347, NM(212), SITE(99995), t150348, uint32_t(5)); }); });
(void)({ const Value t150351 = P14_66574; ({ const Value t150352[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t150353 = T4_66565; ({ const Value t150354[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t150353, NM(143), SITE(99996), t150354, uint32_t(1)); }); })}; invoke(t150351, NM(212), SITE(99997), t150352, uint32_t(5)); }); });
(void)({ const Value t150355 = c2_66573; invoke(t150355, NM(61), SITE(99998), nullptr, uint32_t(0)); });
}
} }
{ double j_66575 = 0.0;
for (; (j_66575 < 4.0); (j_66575 = (j_66575 + 1.0))) {
(void)({ const Value t150357 = K_66563; ({ const Value t150358[] = {({ Value t150360 = get(q2_66564, NM(64), SITE(99999)); add(t150360, Value(({ double t150359 = (truthy(double(i32(j_66575) & i32(1.0))) ? 1.0 : (-1.0)); (t150359 * (4.4 + (j_66575 * 0.5))); }))); }), get(q2_66564, NM(88), SITE(100000)), ({ Obj* t150361 = object(3); copyInto(t150361, ({ const Value t150362 = K_66563; ({ const Value t150363[] = {({ Value t150364 = add(get(q2_66564, NM(92), SITE(100001)), Value(9.0)); add(t150364, Value(j_66575)); })}; invoke(t150362, NM(330), SITE(100002), t150363, uint32_t(1)); }); })); t150361->put(NM(96), Value((truthy(double(i32(j_66575) & i32(1.0))) ? (-1.0) : 1.0))); t150361->put(NM(10), ((j_66575 == 2.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t150361}; })}; invoke(t150357, NM(107), SITE(100003), t150358, uint32_t(3)); }); });
} }
return undefined;
}
// snowline 76414
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value d_66740 = c[0]; 
return Value(((less(d_66740, Value(150.0), 1) && less(d_66740, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t150521[] = {Value(std::fabs((num(d_66740) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t150521, uint32_t(3)); })))) : 9000.0));
}
// room3 76772
Value w10911(const Call& c) { (void)c;     Value K_66864 = c[0]; Value X_66865 = c[1]; Value w_66866 = c[2]; 
return ({ const Value t150942 = ({ const Value t150938 = K_66864; ({ const Value t150939[] = {X_66865, add(Value(9.0), w_66866)}; invoke(t150938, NM(277), SITE(100288), t150939, uint32_t(2)); }); }); !truthy(t150942) ? t150942 : Value(!truthy(({ const Value t150940 = get(K_66864, NM(183), SITE(100289)); ({ const Value t150941[] = {Value(function(w10912, "", 1, {X_66865, w_66866}, 2))}; invoke(t150940, NM(8), SITE(100290), t150941, uint32_t(1)); }); }))); });
}
// surfers 79431
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value K_67984 = c[0]; Value q2_67985 = c[1]; Value T4_67986 = c[2]; 
const Value t154013 = K_67984; needObject(t154013); Value c2_67987 = get(t154013, NM(110), SITE(102038)); Value css11_67988 = get(t154013, NM(198), SITE(102039)); Value L2_67989 = get(t154013, NM(154), SITE(102040));
{ double j_67990 = 0.0;
for (; (j_67990 < 4.0); (j_67990 = (j_67990 + 1.0))) {
{
double z_67991 = ({ Value t154015 = get(q2_67985, NM(88), SITE(102041)); (num(t154015) * (1.0 + (0.09 * j_67990))); }); double m3_67992 = ({ Value t154016 = get(K_67984, NM(166), SITE(102042)); (num(t154016) / num(add(Value(z_67991), get(K_67984, NM(257), SITE(102043))))); }); double t_67993 = Jmod(num(({ double t154019 = (num(get(K_67984, NM(105), SITE(102044))) * 0.06); add(Value(t154019), ({ const Value t154017 = T4_67986; ({ const Value t154018[] = {Value(j_67990)}; invoke(t154017, NM(108), SITE(102045), t154018, uint32_t(1)); }); })); })), 1.0); bool go4_67994 = (t_67993 > 0.6); double u_67995 = ((t_67993 - 0.6) / 0.4); double X_67996 = (({ double t154020 = (num(get(q2_67985, NM(64), SITE(102046))) - 12.0); (t154020 + (j_67990 * 7.0)); }) + (go4_67994 ? (u_67995 * 26.0) : 0.0)); Value x_67997 = ({ const Value t154021 = K_67984; ({ const Value t154022[] = {Value(X_67996), Value(z_67991)}; invoke(t154021, NM(268), SITE(102047), t154022, uint32_t(2)); }); }); double y_67998 = ({ Value t154026 = ({ const Value t154023 = K_67984; ({ const Value t154024[] = {Value(0.0), Value(z_67991)}; invoke(t154023, NM(269), SITE(102048), t154024, uint32_t(2)); }); }); (num(t154026) - (go4_67994 ? ((0.5 * std::sin((M_PI * u_67995))) * m3_67992) : ((0.1 * m3_67992) * std::sin(num(({ Value t154025 = get(K_67984, NM(105), SITE(102049)); add(t154025, Value(j_67990)); })))))); }); Value P14_67999 = ({ const Value t154027[] = {K_67984, x_67997, Value(y_67998), Value(m3_67992), get(T4_67986, NM(205), SITE(102050))}; call(G.pen5_2078, undefined, t154027, uint32_t(5)); });
if (go4_67994) {
{
double a2_68001 = std::sin((M_PI * Jmin(1.0, (u_67995 * 1.1))));
(void)({ const Value t154028 = P14_67999; ({ const Value t154029[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_68001)), Value(1.4), Value((1.1 * a2_68001))}), listed({Value(5.0), Value((0.9 * a2_68001)), Value(9.0), Value((-0.1))})}), ({ const Value t154030[] = {({ const Value t154031 = K_67984; ({ const Value t154032[] = {({ const Value t154033 = K_67984; ({ const Value t154034[] = {get(L2_67989, NM(246), SITE(102051)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L2_67989, NM(231), SITE(102052)))))}; invoke(t154033, NM(199), SITE(102053), t154034, uint32_t(3)); }); }), G.WHITE15_2304, Value((0.3 * num(get(L2_67989, NM(231), SITE(102054)))))}; invoke(t154031, NM(199), SITE(102055), t154032, uint32_t(3)); }); }), Value((0.8 * a2_68001))}; call(css11_67988, undefined, t154030, uint32_t(2)); }), Value(false)}; invoke(t154028, NM(461), SITE(102056), t154029, uint32_t(3)); }); });
(void)({ const Value t154035 = P14_67999; ({ const Value t154036[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_68001))}), listed({Value(2.0), Value((0.7 * a2_68001))})})}), ({ const Value t154037[] = {G.WHITE15_2304, Value(((0.7 * a2_68001) * (0.3 + (0.7 * num(get(L2_67989, NM(231), SITE(102057)))))))}; call(css11_67988, undefined, t154037, uint32_t(2)); }), Value(1.6)}; invoke(t154035, NM(213), SITE(102058), t154036, uint32_t(3)); }); });
}
}
(void)({ const Value t154038 = P14_67999; ({ const Value t154039[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_67994 ? 0.32 : 0.16))})})}), ({ const Value t154040 = T4_67986; ({ const Value t154041[] = {({ Value t154042 = G.SHADE_2311; element(t154042, Jmod(j_67990, 6.0)); })}; invoke(t154040, NM(143), SITE(102059), t154041, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_67992)))}; invoke(t154038, NM(213), SITE(102060), t154039, uint32_t(3)); }); });
Value skin3_68000 = ({ const Value t154043 = T4_67986; ({ const Value t154044[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t154043, NM(143), SITE(102061), t154044, uint32_t(1)); }); });
if ((go4_67994 && (u_67995 < 0.94))) {
{
(void)({ const Value t154045 = P14_67999; ({ const Value t154046[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_68000, Value(Jmax(1.2, (0.16 * m3_67992)))}; invoke(t154045, NM(213), SITE(102062), t154046, uint32_t(3)); }); });
(void)({ const Value t154047 = P14_67999; ({ const Value t154048[] = {Value(0.1), Value(1.55), Value(0.15), skin3_68000, Value(false)}; invoke(t154047, NM(215), SITE(102063), t154048, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t154049 = P14_67999; ({ const Value t154050[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t154051 = T4_67986; ({ const Value t154052[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t154051, NM(143), SITE(102064), t154052, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_67992)))}; invoke(t154049, NM(213), SITE(102065), t154050, uint32_t(3)); }); });
(void)({ const Value t154053 = P14_67999; ({ const Value t154054[] = {Value(0.03), Value(0.95), Value(0.15), skin3_68000, Value(false)}; invoke(t154053, NM(215), SITE(102066), t154054, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// turtlenest 79471
Value w11115(const Call& c) { Globals& G = *now_; (void)c;     Value K_68020 = c[0]; Value q2_68021 = c[1]; Value T4_68022 = c[2]; 
Value P14_68023 = ({ const Value t154109[] = {K_68020, T4_68022}; call(G.small5_2316, undefined, t154109, uint32_t(2)); });
for (Walk t154110(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t154110.next();) { Value a2_68024 = t154110.now();
(void)({ const Value t154111 = P14_68023; ({ const Value t154112[] = {listed({listed({listed({a2_68024, Value(0.0)}), listed({a2_68024, Value(1.1)})})}), ({ const Value t154113 = T4_68022; ({ const Value t154114[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t154113, NM(143), SITE(102100), t154114, uint32_t(1)); }); }), Value(1.4)}; invoke(t154111, NM(213), SITE(102101), t154112, uint32_t(3)); }); });
}
(void)({ const Value t154115 = P14_68023; ({ const Value t154116[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t154117 = T4_68022; ({ const Value t154118[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t154117, NM(143), SITE(102102), t154118, uint32_t(1)); }); }), Value(1.2)}; invoke(t154115, NM(213), SITE(102103), t154116, uint32_t(3)); }); });
(void)({ const Value t154119 = P14_68023; ({ const Value t154120[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t154121 = T4_68022; ({ const Value t154122[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t154121, NM(143), SITE(102104), t154122, uint32_t(1)); }); })}; invoke(t154119, NM(212), SITE(102105), t154120, uint32_t(5)); }); });
(void)({ const Value t154123 = P14_68023; ({ const Value t154124[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t154125 = T4_68022; ({ const Value t154126[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t154125, NM(143), SITE(102106), t154126, uint32_t(1)); }); }), Value(false)}; invoke(t154123, NM(215), SITE(102107), t154124, uint32_t(5)); }); });
(void)({ const Value t154127 = P14_68023; ({ const Value t154128[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t154129 = T4_68022; ({ const Value t154130[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t154129, NM(143), SITE(102108), t154130, uint32_t(1)); }); }), Value(false)}; invoke(t154127, NM(215), SITE(102109), t154128, uint32_t(5)); }); });
(void)({ const Value t154131 = P14_68023; ({ const Value t154132[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t154133 = T4_68022; ({ const Value t154134[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t154133, NM(143), SITE(102110), t154134, uint32_t(1)); }); }), Value(1.2)}; invoke(t154131, NM(213), SITE(102111), t154132, uint32_t(3)); }); });
return undefined;
}
// oakcamp 81597
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69053 = c[0]; Value i_69054 = c[1]; Value T4_69055 = c[2]; 
Value P14_69056 = ({ const Value t157099[] = {K_69053, T4_69055}; call(G.P04_2379, undefined, t157099, uint32_t(2)); }); const Value t157100 = T4_69055; needObject(t157100); Value mat5_69057 = get(t157100, NM(206), SITE(103895)); Value r_69058 = get(t157100, NM(108), SITE(103896));
for (Walk t157101(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t157101.next();) { const Value t157102 = listOf(t157101.now()); Value x_69060 = element(t157102, 0.0); Value h4_69061 = element(t157102, 1.0);
(void)({ double t157104 = double(i32(num(add(get(i_69054, NM(86), SITE(103897)), x_69060))) & i32(1023.0)); f2823(K_69053, P14_69056, x_69060, h4_69061, Value(t157104), ({ const Value t157103[] = {G.OAK_2376}; call(mat5_69057, undefined, t157103, uint32_t(1)); }), TX(2034)); });
}
(void)({ const Value t157105 = P14_69056; ({ const Value t157106[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t157107[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_69057, undefined, t157107, uint32_t(1)); })}; invoke(t157105, NM(461), SITE(103898), t157106, uint32_t(2)); }); });
for (Walk t157108(listed({Value((-15.6)), Value((-11.0))})); t157108.next();) { Value x_69062 = t157108.now();
(void)({ const Value t157109 = P14_69056; ({ const Value t157110[] = {x_69062, Value(1.6), Value(2.0), Value(0.9), ({ const Value t157111[] = {K_69053, ({ const Value t157112[] = {add(x_69062, Value(20.0))}; call(r_69058, undefined, t157112, uint32_t(1)); })}; call(G.pane3_2077, undefined, t157111, uint32_t(2)); })}; invoke(t157109, NM(212), SITE(103899), t157110, uint32_t(5)); }); });
}
(void)({ const Value t157113 = P14_69056; ({ const Value t157114[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t157115[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_69057, undefined, t157115, uint32_t(1)); })}; invoke(t157113, NM(212), SITE(103900), t157114, uint32_t(5)); }); });
(void)({ const Value t157116 = P14_69056; ({ const Value t157117[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t157118[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_69057, undefined, t157118, uint32_t(1)); })}; invoke(t157116, NM(215), SITE(103901), t157117, uint32_t(4)); }); });
(void)({ const Value t157119 = P14_69056; ({ const Value t157120[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t157121[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_69057, undefined, t157121, uint32_t(1)); })}; invoke(t157119, NM(211), SITE(103902), t157120, uint32_t(2)); }); });
for (Walk t157122(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t157122.next();) { const Value t157123 = listOf(t157122.now()); Value x_69063 = element(t157123, 0.0); Value q2_69064 = element(t157123, 1.0);
{
(void)({ const Value t157124 = P14_69056; ({ const Value t157125[] = {listed({listed({Value((num(x_69063) - 2.2)), Value(0.0)}), listed({Value((num(x_69063) - 1.6)), Value(1.8), x_69063, Value(2.0)}), listed({add(x_69063, Value(1.6)), Value(1.8), add(x_69063, Value(2.2)), Value(0.0)})}), ({ const Value t157126[] = {q2_69064}; call(mat5_69057, undefined, t157126, uint32_t(1)); })}; invoke(t157124, NM(461), SITE(103903), t157125, uint32_t(2)); }); });
(void)({ const Value t157127 = P14_69056; ({ const Value t157128[] = {listed({listed({Value((num(x_69063) - 0.6)), Value(0.0)}), listed({x_69063, Value(1.5)}), listed({add(x_69063, Value(0.6)), Value(0.0)})}), ({ const Value t157129[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_69057, undefined, t157129, uint32_t(1)); })}; invoke(t157127, NM(211), SITE(103904), t157128, uint32_t(2)); }); });
if ((less(get(get(K_69053, NM(154), SITE(103905)), NM(189), SITE(103906)), Value(0.02), 1) && less(({ const Value t157130[] = {x_69063}; call(r_69058, undefined, t157130, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t157131[] = {K_69053, ({ const Value t157132 = P14_69056; ({ const Value t157133[] = {x_69063}; invoke(t157132, NM(90), SITE(103907), t157133, uint32_t(1)); }); }), ({ const Value t157134 = P14_69056; ({ const Value t157135[] = {Value(0.9)}; invoke(t157134, NM(207), SITE(103908), t157135, uint32_t(1)); }); }), Value((2.6 * num(get(P14_69056, NM(200), SITE(103909))))), G.WARM15_2372, Value((0.4 * num(get(get(K_69053, NM(154), SITE(103910)), NM(189), SITE(103911)))))}; call(G.glow2_2079, undefined, t157131, uint32_t(6)); });
}
}
}
(void)({ const Value t157136 = P14_69056; ({ const Value t157137[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t157138[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_69057, undefined, t157138, uint32_t(1)); })}; invoke(t157136, NM(211), SITE(103912), t157137, uint32_t(2)); }); });
Value n3_69059 = get(get(K_69053, NM(154), SITE(103913)), NM(189), SITE(103914));
if (less(n3_69059, Value(0.1), 1)) {
{
{ double e_69065 = 0.0;
for (; (e_69065 < 5.0); (e_69065 = (e_69065 + 1.0))) {
{
double h4_69066 = (1.0 + (0.5 * std::sin(({ double t157140 = (num(get(K_69053, NM(105), SITE(103915))) * 9.0); (t157140 + (e_69065 * 2.0)); }))));
(void)({ const Value t157141 = P14_69056; ({ const Value t157142[] = {listed({listed({Value(((-1.4) + (e_69065 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_69065 * 0.4))), Value(h4_69066)}), listed({Value(((-0.9) + (e_69065 * 0.4))), Value(0.0)})}), ({ const Value t157143 = K_69053; ({ const Value t157144[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_69065))), Value(80.0)}), Value(0.9)}; invoke(t157143, NM(198), SITE(103916), t157144, uint32_t(2)); }); }), Value(false)}; invoke(t157141, NM(211), SITE(103917), t157142, uint32_t(3)); }); });
}
} }
(void)({ const Value t157145[] = {K_69053, ({ const Value t157146 = P14_69056; ({ const Value t157147[] = {Value((-0.4))}; invoke(t157146, NM(90), SITE(103918), t157147, uint32_t(1)); }); }), ({ const Value t157148 = P14_69056; ({ const Value t157149[] = {Value(0.7)}; invoke(t157148, NM(207), SITE(103919), t157149, uint32_t(1)); }); }), Value((7.0 * num(get(P14_69056, NM(200), SITE(103920))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_69059)))}; call(G.glow2_2079, undefined, t157145, uint32_t(6)); });
}
}
{ double e_69067 = 0.0;
for (; (e_69067 < 4.0); (e_69067 = (e_69067 + 1.0))) {
(void)({ const Value t157151 = K_69053; ({ const Value t157152[] = {Value(({ double t157154 = ({ double t157153 = (num(get(i_69054, NM(64), SITE(103921))) - 4.0); (t157153 + (e_69067 * 2.4)); }); (t157154 + ((e_69067 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_69054, NM(88), SITE(103922))) - 1.0)), ({ Obj* t157155 = object(5); copyInto(t157155, ({ const Value t157156 = K_69053; ({ const Value t157157[] = {({ Value t157158 = get(i_69054, NM(86), SITE(103923)); add(t157158, Value(e_69067)); })}; invoke(t157156, NM(330), SITE(103924), t157157, uint32_t(1)); }); })); t157155->put(NM(95), TX(856)); t157155->put(NM(517), TX(1960)); t157155->put(NM(96), Value(((e_69067 > 1.0) ? (-1.0) : 1.0))); t157155->put(NM(10), ((e_69067 == 1.0) ? TX(613) : ({ 0.0; undefined; }))); Value{t157155}; })}; invoke(t157151, NM(107), SITE(103925), t157152, uint32_t(3)); }); });
} }
return undefined;
}
// function 82895
Value w11415(const Call& c) { (void)c;     Value q2_69849 = c[0]; 
return Value((!equal(element(q2_69849, 0.0), TX(7917)) && !equal(element(q2_69849, 0.0), TX(1011))));
}
// species 83212
Value w11433(const Call& c) { (void)c;     Value r_69867 = c[0]; 
return (less(r_69867, Value(0.5), 0) ? listed({TX(2033), Value(10.0), Value(15.0)}) : (less(r_69867, Value(0.8), 0) ? listed({TX(2032), Value(7.0), Value(11.0)}) : listed({TX(2034), Value(7.0), Value(10.0)})));
}
// old 84699
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70458 = c[0]; Value w_70459 = c[1]; Value h4_70460 = c[2]; Value sd_70461 = c[3]; Value n3_70462 = c[4]; 
for (Walk t160424(listed({Value(0.0), Value(1.0)})); t160424.next();) { Value s2_70463 = t160424.now();
{
double W8_70465 = 7.0; double x_70466 = ((-7.1) + (num(s2_70463) * 7.15)); double H6_70467 = ({ double t160425 = (num(h4_70460) - 2.6); (t160425 - (num(f11576(1.0, sd_70461, s2_70463)) * 1.4)); }); Value wall4_70468 = ({ Value t160426 = G.PLASTER2_2549; element(t160426, std::floor((6.0 * num(f11576(2.0, sd_70461, s2_70463))))); }); Value roof4_70469 = ({ Value t160427 = G.ROOFS4_2550; element(t160427, std::floor((4.0 * num(f11576(3.0, sd_70461, s2_70463))))); }); bool timber2_70470 = less(f11576(4.0, sd_70461, s2_70463), Value(0.45), 0);
if (less(f11576(5.0, sd_70461, s2_70463), Value(0.55), 0)) {
(void)({ const Value t160428[] = {B12_70458, listed({listed({Value((x_70466 - 0.2)), Value(H6_70467)}), listed({Value((x_70466 + (W8_70465 / 2.0))), Value((H6_70467 + 3.6))}), listed({Value(((x_70466 + W8_70465) + 0.2)), Value(H6_70467)})}), roof4_70469}; call(G.tiles2_2548, undefined, t160428, uint32_t(3)); });
} else {
{
(void)({ const Value t160429 = B12_70458; ({ const Value t160430[] = {listed({listed({Value(x_70466), Value(H6_70467)}), listed({Value(x_70466), Value((H6_70467 + 1.0))}), listed({Value((x_70466 + 1.1)), Value((H6_70467 + 1.0))}), listed({Value((x_70466 + 1.1)), Value((H6_70467 + 2.0))}), listed({Value((x_70466 + 2.2)), Value((H6_70467 + 2.0))}), listed({Value((x_70466 + 2.2)), Value((H6_70467 + 3.0))}), listed({Value(((x_70466 + W8_70465) - 2.2)), Value((H6_70467 + 3.0))}), listed({Value(((x_70466 + W8_70465) - 2.2)), Value((H6_70467 + 2.0))}), listed({Value(((x_70466 + W8_70465) - 1.1)), Value((H6_70467 + 2.0))}), listed({Value(((x_70466 + W8_70465) - 1.1)), Value((H6_70467 + 1.0))}), listed({Value((x_70466 + W8_70465)), Value((H6_70467 + 1.0))}), listed({Value((x_70466 + W8_70465)), Value(H6_70467)})}), wall4_70468}; invoke(t160429, NM(211), SITE(105759), t160430, uint32_t(2)); }); });
}
}
(void)({ const Value t160431 = B12_70458; ({ const Value t160432[] = {Value(x_70466), Value(0.0), Value(W8_70465), Value(H6_70467), wall4_70468}; invoke(t160431, NM(212), SITE(105760), t160432, uint32_t(5)); }); });
(void)({ const Value t160433[] = {B12_70458, Value(((x_70466 + (W8_70465 / 2.0)) - 0.55)), Value((H6_70467 + 0.6)), Value(1.1), Value(1.2), G.WARM17_2519, Value(less(f11576(6.0, sd_70461, s2_70463), Value(0.5), 0))}; call(G.win2_2546, undefined, t160433, uint32_t(7)); });
double f3_70471 = Jmax(1.0, Jround(((H6_70467 - 3.6) / 2.9))); double hh_70472 = ((H6_70467 - 3.6) / f3_70471);
{ double i_70474 = 0.0;
for (; (i_70474 < f3_70471); (i_70474 = (i_70474 + 1.0))) {
{ double e_70475 = 0.0;
for (; (e_70475 < 3.0); (e_70475 = (e_70475 + 1.0))) {
{
double X_70476 = ((x_70466 + 0.75) + (e_70475 * 2.1)); double Y_70477 = (4.3 + (i_70474 * hh_70472));
(void)({ const Value t160436[] = {B12_70458, Value(X_70476), Value(Y_70477), Value(1.25), Value(1.5), G.WARM17_2519, Value(less(f11576(({ double t160437 = (20.0 + (i_70474 * 3.0)); (t160437 + e_70475); }), sd_70461, s2_70463), Value(0.62), 0))}; call(G.win2_2546, undefined, t160436, uint32_t(7)); });
if (!timber2_70470) {
for (Walk t160438(listed({Value((-0.55)), Value(1.32)})); t160438.next();) { Value q2_70478 = t160438.now();
(void)({ const Value t160439 = B12_70458; ({ const Value t160440[] = {add(Value(X_70476), q2_70478), Value((Y_70477 - 0.05)), Value(0.42), Value(1.6), ({ Value t160441 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t160441, std::floor((3.0 * num(f11576(7.0, sd_70461, s2_70463))))); }), Value(0.4)}; invoke(t160439, NM(212), SITE(105761), t160440, uint32_t(6)); }); });
}
}
if (less(f11576(({ double t160442 = (40.0 + (i_70474 * 3.0)); (t160442 + e_70475); }), sd_70461, s2_70463), Value(0.4), 0)) {
(void)({ const Value t160443 = B12_70458; ({ const Value t160444[] = {Value((X_70476 - 0.1)), Value((Y_70477 - 0.4)), Value(1.5), Value(0.45), add(sd_70461, Value(e_70475)), Value(1.3)}; invoke(t160443, NM(25), SITE(105762), t160444, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_70470) {
{
{ double i_70479 = 0.0;
for (; (i_70479 <= f3_70471); (i_70479 = (i_70479 + 1.0))) {
(void)({ const Value t160446 = B12_70458; ({ const Value t160447[] = {Value(x_70466), Value(((3.6 + (i_70479 * hh_70472)) - 0.1)), Value(W8_70465), Value(0.22), G.TIMBER_2551, Value(0.3)}; invoke(t160446, NM(212), SITE(105763), t160447, uint32_t(6)); }); });
} }
{ double e_70480 = 0.0;
for (; (e_70480 < 4.0); (e_70480 = (e_70480 + 1.0))) {
(void)({ const Value t160449 = B12_70458; ({ const Value t160450[] = {Value((x_70466 + (e_70480 * 2.27))), Value(3.6), Value(0.2), Value((H6_70467 - 3.6)), G.TIMBER_2551, Value(0.3)}; invoke(t160449, NM(212), SITE(105764), t160450, uint32_t(6)); }); });
} }
(void)({ const Value t160451 = B12_70458; ({ const Value t160452[] = {listed({listed({Value((x_70466 + 0.2)), Value(3.7)}), listed({Value((x_70466 + 2.0)), Value((3.6 + hh_70472))})}), G.TIMBER_2551, Value(0.18)}; invoke(t160451, NM(204), SITE(105765), t160452, uint32_t(3)); }); });
(void)({ const Value t160453 = B12_70458; ({ const Value t160454[] = {listed({listed({Value(((x_70466 + W8_70465) - 0.2)), Value(3.7)}), listed({Value(((x_70466 + W8_70465) - 2.0)), Value((3.6 + hh_70472))})}), G.TIMBER_2551, Value(0.18)}; invoke(t160453, NM(204), SITE(105766), t160454, uint32_t(3)); }); });
}
}
if (less(f11576(8.0, sd_70461, s2_70463), Value(0.5), 0)) {
{
(void)({ const Value t160455 = B12_70458; ({ const Value t160456[] = {Value(x_70466), Value(0.0), Value(W8_70465), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t160455, NM(212), SITE(105767), t160456, uint32_t(6)); }); });
{ double e_70481 = 0.0;
for (; (e_70481 < 3.0); (e_70481 = (e_70481 + 1.0))) {
{
double X_70482 = ((x_70466 + 0.5) + (e_70481 * 2.15));
(void)({ const Value t160458 = B12_70458; ({ const Value t160459[] = {listed({listed({Value(X_70482), Value(0.0)}), listed({Value(X_70482), Value(2.0)}), listed({Value(X_70482), Value(3.1), Value((X_70482 + 0.85)), Value(3.1)}), listed({Value((X_70482 + 1.7)), Value(3.1), Value((X_70482 + 1.7)), Value(2.0)}), listed({Value((X_70482 + 1.7)), Value(0.0)})}), ({ const Value t160460 = B12_70458; ({ const Value t160461[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t160460, NM(81), SITE(105768), t160461, uint32_t(3)); }); }), Value(0.6)}; invoke(t160458, NM(211), SITE(105769), t160459, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t160462 = B12_70458; ({ const Value t160463[] = {Value((x_70466 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t160464 = B12_70458; ({ const Value t160465[] = {G.WARM17_2519, Value(0.95), Value(0.45)}; invoke(t160464, NM(81), SITE(105770), t160465, uint32_t(3)); }); }), Value(0.7)}; invoke(t160462, NM(212), SITE(105771), t160463, uint32_t(6)); }); });
{ double e_70483 = 0.0;
for (; (e_70483 < 7.0); (e_70483 = (e_70483 + 1.0))) {
(void)({ const Value t160467 = B12_70458; ({ const Value t160468[] = {Value(((x_70466 + 0.7) + (e_70483 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f11576((60.0 + e_70483), sd_70461, s2_70463))))), ({ const Value t160469[] = {B12_70458, ({ Value t160470 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t160470, Jmod(e_70483, 4.0)); })}; call(G.dim_2545, undefined, t160469, uint32_t(2)); }), Value(0.0)}; invoke(t160467, NM(212), SITE(105772), t160468, uint32_t(6)); }); });
} }
(void)({ const Value t160471[] = {B12_70458, Value((x_70466 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2551}; call(G.door2_2547, undefined, t160471, uint32_t(5)); });
(void)({ const Value t160472 = B12_70458; ({ const Value t160473[] = {listed({listed({Value((x_70466 + 0.3)), Value(3.1)}), listed({Value((x_70466 + 0.1)), Value(2.6)}), listed({Value((x_70466 + 4.7)), Value(2.6)}), listed({Value((x_70466 + 4.5)), Value(3.1)})}), ({ Value t160474 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t160474, std::floor((3.0 * num(f11576(9.0, sd_70461, s2_70463))))); })}; invoke(t160472, NM(211), SITE(105773), t160473, uint32_t(2)); }); });
(void)({ const Value t160475 = B12_70458; ({ const Value t160476[] = {({ const Value t160477[] = {G.OLD2_2553, add(Value((num(n3_70462) * 2.0)), s2_70463)}; call(G.nameAt_2552, undefined, t160477, uint32_t(2)); }), Value((x_70466 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_70458, NM(97), SITE(105774))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t160475, NM(60), SITE(105775), t160476, uint32_t(5)); }); });
}
}
(void)({ const Value t160478 = B12_70458; ({ const Value t160479[] = {listed({listed({Value((x_70466 + 6.7)), Value(3.0)}), listed({Value((x_70466 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t160478, NM(204), SITE(105776), t160479, uint32_t(3)); }); });
(void)({ const Value t160480 = B12_70458; ({ const Value t160481[] = {Value((x_70466 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t160482 = B12_70458; ({ const Value t160483[] = {G.WARM17_2519, Value(1.0), Value(0.7)}; invoke(t160482, NM(81), SITE(105777), t160483, uint32_t(3)); }); }), Value(0.5)}; invoke(t160480, NM(212), SITE(105778), t160481, uint32_t(6)); }); });
if (truthy(get(B12_70458, NM(97), SITE(105779)))) {
(void)({ const Value t160484 = B12_70458; ({ const Value t160485[] = {Value((x_70466 + 6.7)), Value(2.7), Value(2.0), G.WARM17_2519, Value(0.5)}; invoke(t160484, NM(288), SITE(105780), t160485, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pickItem 85348
Value w11653(const Call& c) { (void)c;     Value sq_70804 = c[0]; Value r_70805 = c[1]; 
Value l_70806 = ({ const Value t161349 = get(sq_70804, NM(419), SITE(106275)); ({ const Value t161350[] = {Value(function(w11654, "", 1, {}, 2))}; invoke(t161349, NM(4), SITE(106276), t161350, uint32_t(1)); }); });
double q2_70807 = (num(r_70805) * num(({ const Value t161351 = l_70806; ({ const Value t161352[] = {Value(function(w11655, "", 2, {}, 2)), Value(0.0)}; invoke(t161351, NM(478), SITE(106277), t161352, uint32_t(2)); }); })));
for (Walk t161353(l_70806); t161353.next();) { Value e_70811 = t161353.now();
if (((q2_70807 = ({ double t161354 = q2_70807; (t161354 - num(element(e_70811, 1.0))); })) < 0.0)) {
return element(e_70811, 0.0);
}
}
return element(element(l_70806, 0.0), 0.0);
}
// tone_ 89278
Value w11857(const Call& c) { (void)c;     Value K_71687 = c[0]; 
return Value(function(w11858, "", 1, {K_71687}, 2));
}
// function 89575
Value w11870(const Call& c) { (void)c;   const Value K_71716 = c.fn->held_()[0];  Value q2_71720 = c[0]; 
return ({ const Value t163599 = K_71716; ({ const Value t163600[] = {({ const Value t163601 = get(K_71716, NM(154), SITE(107614)); ({ const Value t163602[] = {q2_71720}; invoke(t163601, NM(237), SITE(107615), t163602, uint32_t(1)); }); }), get(get(K_71716, NM(154), SITE(107616)), NM(63), SITE(107617)), Value((0.3 * num(get(get(K_71716, NM(154), SITE(107618)), NM(189), SITE(107619)))))}; invoke(t163599, NM(199), SITE(107620), t163600, uint32_t(3)); }); });
}
// bigflag 89972
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K_71985 = c[0]; Value q2_71986 = c[1]; Value T4_71987 = c[2]; 
Value P14_71988 = ({ const Value t164323[] = {K_71985, T4_71987}; call(G.small7_2737, undefined, t164323, uint32_t(2)); }); Value c2_71989 = ({ Value t164324 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t164324, Jmod(num(get(q2_71986, NM(92), SITE(108034))), 3.0)); });
(void)({ const Value t164325 = P14_71988; ({ const Value t164326[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t164325, NM(213), SITE(108035), t164326, uint32_t(3)); }); });
(void)({ const Value t164327 = P14_71988; ({ const Value t164328[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t164330 = ({ const Value t164329 = get(T4_71987, NM(143), SITE(108036)); truthy(t164329) ? t164329 : Value(function(w11905, "", 1, {K_71985}, 2)); }); ({ const Value t164331[] = {c2_71989}; call(t164330, undefined, t164331, uint32_t(1)); }); })}; invoke(t164327, NM(461), SITE(108037), t164328, uint32_t(2)); }); });
(void)({ const Value t164332 = P14_71988; ({ const Value t164333[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t164334 = K_71985; ({ const Value t164335[] = {G.WHITE22_2726, Value(0.9)}; invoke(t164334, NM(198), SITE(108038), t164335, uint32_t(2)); }); }), Value(false)}; invoke(t164332, NM(215), SITE(108039), t164333, uint32_t(5)); }); });
return undefined;
}
// bouldertrack 90053
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_72041 = c[0]; Value q2_72042 = c[1]; Value T4_72043 = c[2]; 
const Value t164482 = K_72041; needObject(t164482); Value c2_72044 = get(t164482, NM(110), SITE(108156)); Value z_72045 = get(q2_72042, NM(88), SITE(108157));
(void)({ const Value t164483 = c2_72044; invoke(t164483, NM(141), SITE(108158), nullptr, uint32_t(0)); });
{ double e_72046 = 0.0;
for (; (e_72046 <= 15.0); (e_72046 = (e_72046 + 1.0))) {
{
double u_72047 = (e_72046 / 15.0); double X_72048 = (num(get(q2_72042, NM(64), SITE(108159))) - (26.0 * u_72047)); Value zz_72049 = add(z_72045, Value((50.0 * Jpow(u_72047, 1.3)))); Value x_72050 = ({ const Value t164485 = K_72041; ({ const Value t164486[] = {Value(X_72048), zz_72049}; invoke(t164485, NM(268), SITE(108160), t164486, uint32_t(2)); }); }); Value y_72051 = ({ const Value t164487 = K_72041; ({ const Value t164488[] = {({ const Value t164489 = get(K_72041, NM(63), SITE(108161)); ({ const Value t164490[] = {Value(X_72048), zz_72049}; invoke(t164489, NM(6), SITE(108162), t164490, uint32_t(2)); }); }), zz_72049}; invoke(t164487, NM(269), SITE(108163), t164488, uint32_t(2)); }); });
(void)({ const Value t164491 = c2_72044; const Value t164492 = element(t164491, (truthy(e_72046) ? TX(89) : TX(90))); ({ const Value t164493[] = {x_72050, add(y_72051, Value(double(i32(e_72046) & i32(1.0))))}; call(t164492, t164491, t164493, uint32_t(2)); }); });
}
} }
(void)({ const Value t164496 = ({ const Value t164494 = K_72041; ({ const Value t164495[] = {G.BLACK19_2727, Value((0.34 + (0.2 * num(get(get(K_72041, NM(154), SITE(108164)), NM(231), SITE(108165))))))}; invoke(t164494, NM(198), SITE(108166), t164495, uint32_t(2)); }); }); set(c2_72044, NM(140), t164496, SITE(108167)); t164496; });
(void)({ const double t164497 = Jmax(1.4, (0.5 * num(get(T4_72043, NM(200), SITE(108168))))); set(c2_72044, NM(144), Value(t164497), SITE(108169)); t164497; });
(void)({ Value t164499; t164499 = ({ const Value t164500 = c2_72044; const Value t164501 = get(t164500, NM(1105), SITE(108170)); if (t164501.none()) goto L164498; ({ const Value t164502[] = {listed({Value(3.0), Value(1.6)})}; call(t164501, t164500, t164502, uint32_t(1)); }); }); L164498: t164499; });
(void)({ const Value t164503 = c2_72044; invoke(t164503, NM(145), SITE(108171), nullptr, uint32_t(0)); });
(void)({ Value t164505; t164505 = ({ const Value t164506 = c2_72044; const Value t164507 = get(t164506, NM(1105), SITE(108172)); if (t164507.none()) goto L164504; ({ const Value t164508[] = {Value(array())}; call(t164507, t164506, t164508, uint32_t(1)); }); }); L164504: t164505; });
(void)({ const Value t164509 = T4_72043; ({ const Value t164510[] = {get(T4_72043, NM(0), SITE(108173)), get(T4_72043, NM(33), SITE(108174)), Value(2.6)}; invoke(t164509, NM(289), SITE(108175), t164510, uint32_t(3)); }); });
(void)({ Value t164516 = get(T4_72043, NM(0), SITE(108176)); double t164517 = ({ Value t164511 = get(T4_72043, NM(33), SITE(108177)); (num(t164511) - (1.7 * num(get(T4_72043, NM(200), SITE(108178))))); }); double t164518 = (2.2 * num(get(T4_72043, NM(200), SITE(108179)))); Value t164519 = get(q2_72042, NM(92), SITE(108180)); Value t164520 = ({ const Value t164512 = K_72041; ({ const Value t164513[] = {({ const Value t164514 = get(K_72041, NM(154), SITE(108181)); ({ const Value t164515[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t164514, NM(237), SITE(108182), t164515, uint32_t(1)); }); }), get(get(K_72041, NM(154), SITE(108183)), NM(63), SITE(108184)), Value(0.2)}; invoke(t164512, NM(199), SITE(108185), t164513, uint32_t(3)); }); }); f3265(K_72041, t164516, t164517, t164518, t164519, 0.0, t164520, get(T4_72043, NM(205), SITE(108186))); });
return undefined;
}
// wisteria 90516
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value d_72180 = c[0]; 
return ({ const Value t164734[] = {d_72180, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_2793, undefined, t164734, uint32_t(5)); });
}
// function 91363
Value w12036(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_72631 = c.fn->held_()[0];  Value K2_72639 = c[0]; 
return ({ const Value t165542[] = {K2_72639, ({ const Value t165543 = P14_72631; ({ const Value t165544[] = {Value(0.0)}; invoke(t165543, NM(90), SITE(108641), t165544, uint32_t(1)); }); }), ({ const Value t165545 = P14_72631; ({ const Value t165546[] = {Value(0.0)}; invoke(t165545, NM(207), SITE(108642), t165546, uint32_t(1)); }); }), get(P14_72631, NM(200), SITE(108643)), get(P14_72631, NM(205), SITE(108644))}; call(G.pen6_2792, undefined, t165542, uint32_t(5)); });
}
// bath2 93208
Value w12104(const Call& c) { Globals& G = *now_; (void)c;     Value K_73018 = c[0]; Value i_73019 = c[1]; Value T4_73020 = c[2]; 
return ({ Value t166137 = ({ const Value t166136[] = {K_73018, T4_73020}; call(G.at6_2906, undefined, t166136, uint32_t(2)); }); f3471(K_73018, t166137, 0.0, 12.0, get(i_73019, NM(86), SITE(108912))); });
}
// gassho 94330
Value w12177(const Call& c) { Globals& G = *now_; (void)c;     Value K_73588 = c[0]; Value i_73589 = c[1]; Value T4_73590 = c[2]; 
Value P14_73591 = ({ const Value t167902[] = {K_73588, T4_73590}; call(G.at6_2906, undefined, t167902, uint32_t(2)); }); Value s2_73592 = get(i_73589, NM(86), SITE(109847));
for (Walk t167903(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t167903.next();) { const Value t167904 = listOf(t167903.now()); Value a2_73593 = element(t167904, 0.0); Value k_73594 = element(t167904, 1.0); Value e_73595 = element(t167904, 2.0);
(void)f3526(K_73588, P14_73591, a2_73593, k_73594, add(s2_73592, e_73595));
}
(void)({ const Value t167905[] = {K_73588, P14_73591, listed({listed({Value((-24.0)), Value(15.0), TX(2314)}), listed({Value(25.0), Value(17.0), TX(2314)}), listed({Value(9.0), Value(5.0), TX(2340)})}), s2_73592}; call(G.trees_2911, undefined, t167905, uint32_t(4)); });
return undefined;
}
// lake3 96183
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value X_74739 = c[0]; Value z_74740 = c[1]; Value base9_74741 = c[2]; Value k_74742 = c[3]; Value sd_74743 = c[4]; 
Value n3_74744 = ({ const Value t170926[] = {sd_74743, k_74742, X_74739, Value(((num(z_74740) * 0.42) + 230.0)), Value(((num(z_74740) * 0.15) + 70.0)), Value(((num(z_74740) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170926, uint32_t(6)); }); double S37_74745 = (84.0 + (16.0 * num(({ const Value t170927[] = {sd_74743, Value(620.0), Value((num(X_74739) / 700.0))}; call(G.noise_30, undefined, t170927, uint32_t(3)); }))));
if (less(z_74740, Value(S37_74745), 0)) {
return ({ Value t170930 = ({ const Value t170928[] = {Value((num(base9_74741) - 0.6)), Value(0.7), ({ const Value t170929[] = {z_74740, Value(66.0), Value((S37_74745 + 4.0))}; call(G.ease_28, undefined, t170929, uint32_t(3)); })}; call(G.mix_26, undefined, t170928, uint32_t(3)); }); add(t170930, Value((0.2 * num(n3_74744)))); });
}
if (less(z_74740, Value(1500.0), 0)) {
{
double cape2_74746 = (less(z_74740, Value(400.0), 1) ? (num(({ const Value t170931[] = {sd_74743, add(k_74742, Value(200.0)), Value((num(X_74739) / ((num(z_74740) * 0.5) + 420.0)))}; call(G.noise_30, undefined, t170931, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_74746 > 0.0) ? (((1.0 - std::exp(((-cape2_74746) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_74744)))) : (-8.0)));
}
}
return Value(({ double t170934 = (14.0 + ({ double t170933 = (less(z_74740, Value(3000.0), 1) ? 150.0 : 90.0); (t170933 * num(({ const Value t170932[] = {sd_74743, add(k_74742, Value(100.0)), X_74739, Value(((num(z_74740) * 0.3) + 300.0))}; call(G.ribs2_2995, undefined, t170932, uint32_t(4)); }))); })); (t170934 + (less(z_74740, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// species 96377
Value w12385(const Call& c) { (void)c;     Value r_74789 = c[0]; 
return (less(r_74789, Value(0.5), 0) ? listed({TX(2314), Value(12.0), Value(22.0)}) : (less(r_74789, Value(0.78), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74789, Value(0.9), 0) ? listed({TX(8065), Value(8.0), Value(13.0)}) : listed({TX(2297), Value(5.0), Value(8.0)}))));
}
// function 97011
Value w12414(const Call& c) { (void)c;   const Value f3_74869 = c.fn->held_()[0];  Value i_74871 = c[0]; 
return ({ const Value t171194[] = {({ const Value t171195 = f3_74869; ({ const Value t171196[] = {i_74871, add(i_74871, Value(2.0))}; invoke(t171195, NM(197), SITE(111674), t171196, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(111673)), undefined, t171194, uint32_t(2)); });
}
// mix33 98107
Value w12493(const Call& c) { (void)c;     Value a2_75236 = c[0]; Value b_75237 = c[1]; Value t_75238 = c[2]; 
return ({ const Value t171814 = a2_75236; ({ const Value t171815[] = {Value(function(w12494, "", 2, {b_75237, t_75238}, 2))}; invoke(t171814, NM(41), SITE(112170), t171815, uint32_t(1)); }); });
}
// constructor 98112
Value w12495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_75241 = c[0]; 
(void)({ const Value t171818 = ({ const Value t171817[] = {Value(9000.0)}; construct(Heap2_75241, t171817, uint32_t(1)); }); set(self, NM(154), t171818, SITE(112171)); t171818; });
return self;
}
// build 99466
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_75838 = c[0]; Value X_75839 = c[1]; Value near13_75840 = c[2]; Value s2_75841 = c[3]; 
Value n3_75842 = get(K_75838, NM(97), SITE(112846));
(void)({ const Value t172967 = K_75838; ({ const Value t172968[] = {add(X_75839, Value(12.0)), Value(1.0)}; invoke(t172967, NM(6), SITE(112847), t172968, uint32_t(2)); }); });
(void)({ const double t172969 = (0.3 + (0.7 * num(near13_75840))); set(K_75838, NM(1656), Value(t172969), SITE(112848)); t172969; });
(void)({ const Value t172970 = K_75838; ({ const Value t172971[] = {X_75839, add(X_75839, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t172970, NM(1657), SITE(112849), t172971, uint32_t(4)); }); });
(void)({ const double t172972 = 1.0; set(K_75838, NM(1656), Value(t172972), SITE(112850)); t172972; });
if (((less(s2_75841, Value(0.0), 0) && (equal(n3_75842, Value(0.0)) || equal(n3_75842, Value(1.0)))) || (less(s2_75841, Value(0.0), 1) && equal(n3_75842, Value(1.0))))) {
{
(void)({ const Value t172973 = K_75838; ({ const Value t172974[] = {add(X_75839, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t172973, NM(602), SITE(112851), t172974, uint32_t(5)); }); });
if (equal(n3_75842, Value(0.0))) {
(void)({ const Value t172975 = K_75838; ({ const Value t172976[] = {add(X_75839, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t172975, NM(2933), SITE(112852), t172976, uint32_t(3)); }); });
}
}
} else {
{
Value x_75843 = X_75839;
if (equal(n3_75842, Value((less(s2_75841, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t172977 = K_75838; ({ const Value t172978[] = {add(x_75843, Value(6.0)), Value(7.0)}; invoke(t172977, NM(6), SITE(112853), t172978, uint32_t(2)); }); });
for (Walk t172979(listed({Value(0.4), Value(5.0), Value(9.6)})); t172979.next();) { Value a2_75844 = t172979.now();
(void)({ const Value t172980 = K_75838; ({ const Value t172981[] = {add(x_75843, a2_75844), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3128, NM(195), SITE(112854))}; invoke(t172980, NM(440), SITE(112855), t172981, uint32_t(6)); }); });
}
(void)({ const Value t172982 = K_75838; ({ const Value t172983[] = {Value((num(x_75843) - 0.8)), add(x_75843, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t172982, NM(397), SITE(112856), t172983, uint32_t(7)); }); });
(void)({ const Value t172984 = K_75838; ({ const Value t172985[] = {Value((num(x_75843) - 0.8)), add(x_75843, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t172986[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim5_3127, undefined, t172986, uint32_t(2)); })}; invoke(t172984, NM(397), SITE(112857), t172985, uint32_t(7)); }); });
(void)({ const Value t172987 = K_75838; ({ const Value t172988[] = {add(x_75843, Value(0.6)), add(x_75843, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t172987, NM(212), SITE(112858), t172988, uint32_t(7)); }); });
(void)({ const Value t172989 = K_75838; ({ const Value t172990[] = {add(x_75843, Value(0.6)), add(x_75843, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t172989, NM(317), SITE(112859), t172990, uint32_t(6)); }); });
{ double i_75845 = 0.0;
for (; (i_75845 < 6.0); (i_75845 = (i_75845 + 1.0))) {
{
(void)({ const Value t172992 = K_75838; ({ const Value t172993[] = {({ Value t172994 = add(x_75843, Value(1.2)); add(t172994, Value((i_75845 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3128, NM(1667), SITE(112860))}; invoke(t172992, NM(440), SITE(112861), t172993, uint32_t(6)); }); });
(void)({ const Value t172995 = K_75838; ({ const Value t172996[] = {({ Value t172997 = add(x_75843, Value(1.2)); add(t172997, Value((i_75845 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t172995, NM(1638), SITE(112862), t172996, uint32_t(4)); }); });
}
} }
{ double i_75846 = 0.0;
for (; (i_75846 < 12.0); (i_75846 = (i_75846 + 1.0))) {
(void)({ const Value t172999 = K_75838; ({ const Value t173000[] = {({ Value t173001 = add(x_75843, Value(1.0)); add(t173001, Value((i_75846 * 0.7))); }), ({ Value t173002 = add(x_75843, Value(1.16)); add(t173002, Value((i_75846 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t173003 = K_75838; ({ const Value t173004[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t173003, NM(899), SITE(112863), t173004, uint32_t(1)); }); })}; invoke(t172999, NM(317), SITE(112864), t173000, uint32_t(6)); }); });
} }
(void)({ const Value t173005 = K_75838; ({ const Value t173006[] = {add(x_75843, Value(0.6)), add(x_75843, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3128, NM(596), SITE(112865))}; invoke(t173005, NM(317), SITE(112866), t173006, uint32_t(6)); }); });
(void)({ const Value t173007 = K_75838; ({ const Value t173008[] = {add(x_75843, Value(0.2)), add(x_75843, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3128, NM(225), SITE(112867)), Value(2.0)}; invoke(t173007, NM(317), SITE(112868), t173008, uint32_t(7)); }); });
(void)({ const Value t173009 = get(K_75838, NM(226), SITE(112869)); ({ const Value t173010[] = {made(SHAPE(1847), {add(x_75843, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t173009, NM(5), SITE(112870), t173010, uint32_t(1)); }); });
(void)(x_75843 = add(x_75843, Value(13.0)));
}
}
if (equal(n3_75842, Value((less(s2_75841, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t173011 = K_75838; ({ const Value t173012[] = {add(x_75843, Value(3.0)), Value(10.0)}; invoke(t173011, NM(6), SITE(112871), t173012, uint32_t(2)); }); });
for (Walk t173013(listed({Value(0.0), Value(2.6)})); t173013.next();) { Value a2_75847 = t173013.now();
for (Walk t173014(listed({Value(10.0), Value(12.4)})); t173014.next();) { Value d_75848 = t173014.now();
{
(void)({ const Value t173015 = K_75838; ({ const Value t173016[] = {Value((num(add(add(x_75843, Value(1.6)), a2_75847)) - 0.08)), Value(0.0), d_75848, ({ Value t173017 = add(x_75843, Value(1.8)); add(t173017, Value((num(a2_75847) * 0.8))); }), Value(2.6), d_75848, Value(0.1), get(G.C2_3128, NM(307), SITE(112872))}; invoke(t173015, NM(550), SITE(112873), t173016, uint32_t(8)); }); });
(void)({ const Value t173018 = K_75838; ({ const Value t173019[] = {add(add(x_75843, Value(1.7)), a2_75847), d_75848, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3128, NM(307), SITE(112874))}; invoke(t173018, NM(440), SITE(112875), t173019, uint32_t(6)); }); });
}
}
}
(void)({ const Value t173020 = K_75838; ({ const Value t173021[] = {add(x_75843, Value(1.2)), add(x_75843, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3128, NM(307), SITE(112876))}; invoke(t173020, NM(212), SITE(112877), t173021, uint32_t(7)); }); });
(void)({ const Value t173022 = K_75838; ({ const Value t173023[] = {add(x_75843, Value(1.7)), add(x_75843, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t173022, NM(212), SITE(112878), t173023, uint32_t(7)); }); });
(void)({ const Value t173024 = K_75838; ({ const Value t173025[] = {add(x_75843, Value(2.1)), add(x_75843, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3128, NM(236), SITE(112879))}; invoke(t173024, NM(317), SITE(112880), t173025, uint32_t(6)); }); });
(void)({ const Value t173026 = K_75838; ({ const Value t173027[] = {add(x_75843, Value(1.2)), add(x_75843, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t173026, NM(397), SITE(112881), t173027, uint32_t(7)); }); });
(void)({ const Value t173028 = K_75838; ({ const Value t173029[] = {add(x_75843, Value(4.9)), Value(2.6), Value(9.6), add(x_75843, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3128, NM(307), SITE(112882))}; invoke(t173028, NM(550), SITE(112883), t173029, uint32_t(8)); }); });
(void)(x_75843 = add(x_75843, Value(9.0)));
}
}
while (({ Value t173030 = x_75843; less(t173030, add(X_75839, Value(24.0)), 0); })) {
{
Value q2_75849 = ({ const Value t173031 = K_75838; invoke(t173031, NM(108), SITE(112884), nullptr, uint32_t(0)); });
if (({ Value t173033 = ({ const Value t173032 = K_75838; invoke(t173032, NM(108), SITE(112885), nullptr, uint32_t(0)); }); less(t173033, Value((0.35 + (0.65 * num(near13_75840)))), 1); })) {
{
(void)(x_75843 = add(x_75843, Value(6.0)));
continue;
}
}
if (less(q2_75849, Value(0.3), 0)) {
{
(void)({ const Value t173034 = K_75838; ({ const Value t173035[] = {add(x_75843, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t173036 = K_75838; invoke(t173036, NM(108), SITE(112886), nullptr, uint32_t(0)); }))))), ({ const Value t173037 = K_75838; ({ const Value t173038[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t173037, NM(899), SITE(112887), t173038, uint32_t(1)); }); })}; invoke(t173034, NM(1661), SITE(112888), t173035, uint32_t(3)); }); });
(void)({ const Value t173039 = K_75838; ({ const Value t173040[] = {add(x_75843, Value(0.7)), Value(6.0)}; invoke(t173039, NM(2930), SITE(112889), t173040, uint32_t(2)); }); });
(void)({ const Value t173041 = K_75838; ({ const Value t173042[] = {add(x_75843, Value(2.0)), Value(6.0)}; invoke(t173041, NM(2930), SITE(112890), t173042, uint32_t(2)); }); });
(void)(x_75843 = add(x_75843, Value(3.6)));
}
} else {
if (less(q2_75849, Value(0.5), 0)) {
{
(void)({ const Value t173043 = K_75838; ({ const Value t173044[] = {x_75843, Value(8.0), ({ const Value t173045 = K_75838; ({ const Value t173046[] = {G.CARS2_3131}; invoke(t173045, NM(899), SITE(112891), t173046, uint32_t(1)); }); }), Value(3.0)}; invoke(t173043, NM(1666), SITE(112892), t173044, uint32_t(4)); }); });
(void)(x_75843 = add(x_75843, Value(6.0)));
}
} else {
if (less(q2_75849, Value(0.68), 0)) {
{
(void)({ const Value t173047 = K_75838; ({ const Value t173048[] = {x_75843, Value(5.4), ({ const Value t173049 = K_75838; ({ const Value t173050[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t173049, NM(899), SITE(112893), t173050, uint32_t(1)); }); })}; invoke(t173047, NM(1658), SITE(112894), t173048, uint32_t(3)); }); });
(void)(x_75843 = add(x_75843, Value(7.0)));
}
} else {
if (less(q2_75849, Value(0.84), 0)) {
{
(void)({ const Value t173051 = K_75838; ({ const Value t173052[] = {x_75843, Value(9.0), ({ const Value t173053 = K_75838; ({ const Value t173054[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t173053, NM(899), SITE(112895), t173054, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t173051, NM(1662), SITE(112896), t173052, uint32_t(5)); }); });
(void)({ const Value t173055 = K_75838; ({ const Value t173056[] = {x_75843, Value(9.0)}; invoke(t173055, NM(6), SITE(112897), t173056, uint32_t(2)); }); });
(void)({ const Value t173057 = K_75838; ({ const Value t173058[] = {add(x_75843, Value(0.4)), add(x_75843, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t173057, NM(212), SITE(112898), t173058, uint32_t(7)); }); });
(void)(x_75843 = add(x_75843, Value(6.0)));
}
} else {
{
(void)({ const Value t173059 = K_75838; ({ const Value t173060[] = {x_75843, Value(6.0), Value(3.4), ({ const Value t173061 = K_75838; ({ const Value t173062[] = {G.TENTS_3129}; invoke(t173061, NM(899), SITE(112899), t173062, uint32_t(1)); }); })}; invoke(t173059, NM(1663), SITE(112900), t173060, uint32_t(4)); }); });
(void)({ const Value t173063 = K_75838; ({ const Value t173064[] = {add(x_75843, Value(0.8)), Value(7.0)}; invoke(t173063, NM(2930), SITE(112901), t173064, uint32_t(2)); }); });
(void)({ const Value t173065 = K_75838; ({ const Value t173066[] = {add(x_75843, Value(1.9)), Value(7.0)}; invoke(t173065, NM(2930), SITE(112902), t173066, uint32_t(2)); }); });
(void)(x_75843 = add(x_75843, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_75850 = 0.0;
for (; (i_75850 < 2.0); (i_75850 = (i_75850 + 1.0))) {
if (less(({ const Value t173068 = K_75838; invoke(t173068, NM(108), SITE(112903), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t173069 = K_75838; ({ const Value t173070[] = {({ Value t173072 = add(X_75839, Value(4.0)); add(t173072, Value((22.0 * num(({ const Value t173071 = K_75838; invoke(t173071, NM(108), SITE(112904), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t173073 = K_75838; invoke(t173073, NM(108), SITE(112905), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t173074 = K_75838; invoke(t173074, NM(108), SITE(112906), nullptr, uint32_t(0)); })))))}; invoke(t173069, NM(2934), SITE(112907), t173070, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_75842), 2.0) == 0.0)) {
(void)({ const Value t173075 = K_75838; ({ const Value t173076[] = {Value((num(X_75839) - 2.5)), Value(1.4), Value(9.0)}; invoke(t173075, NM(874), SITE(112908), t173076, uint32_t(3)); }); });
}
return undefined;
}
// build 99541
Value w12593(const Call& c) { Globals& G = *now_; (void)c;     Value K_75851 = c[0]; Value X_75852 = c[1]; Value near13_75853 = c[2]; Value s2_75854 = c[3]; 
Value n3_75855 = get(K_75851, NM(97), SITE(112909));
(void)({ const Value t173077 = K_75851; ({ const Value t173078[] = {add(X_75852, Value(12.0)), Value(1.0)}; invoke(t173077, NM(6), SITE(112910), t173078, uint32_t(2)); }); });
(void)({ const double t173079 = (0.15 + (0.85 * num(near13_75853))); set(K_75851, NM(1656), Value(t173079), SITE(112911)); t173079; });
(void)({ const Value t173080 = K_75851; ({ const Value t173081[] = {X_75852, add(X_75852, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t173080, NM(1657), SITE(112912), t173081, uint32_t(4)); }); });
if (less(near13_75853, Value(0.5), 1)) {
(void)({ const Value t173082 = K_75851; ({ const Value t173083[] = {X_75852, add(X_75852, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t173082, NM(1657), SITE(112913), t173083, uint32_t(5)); }); });
}
(void)({ const double t173084 = 1.0; set(K_75851, NM(1656), Value(t173084), SITE(112914)); t173084; });
Value x_75856 = add(X_75852, Value(1.0));
double m3_75857 = Jmod((Jmod(num(n3_75855), 5.0) + 5.0), 5.0);
if (less(near13_75853, Value(0.25), 1)) {
while (({ Value t173085 = x_75856; less(t173085, add(X_75852, Value(23.0)), 0); })) {
{
Value q2_75858 = ({ const Value t173086 = K_75851; invoke(t173086, NM(108), SITE(112915), nullptr, uint32_t(0)); });
if (less(q2_75858, Value(0.22), 0)) {
{
(void)({ const Value t173087 = K_75851; ({ const Value t173088[] = {x_75856, Value(4.4), ({ const Value t173089 = K_75851; ({ const Value t173090[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t173089, NM(899), SITE(112916), t173090, uint32_t(1)); }); })}; invoke(t173087, NM(1658), SITE(112917), t173088, uint32_t(3)); }); });
(void)(x_75856 = add(x_75856, Value(7.0)));
}
} else {
if (less(q2_75858, Value(0.5), 0)) {
{
(void)({ const Value t173091 = K_75851; ({ const Value t173092[] = {x_75856, add(Value(4.0), ({ const Value t173093 = K_75851; invoke(t173093, NM(108), SITE(112918), nullptr, uint32_t(0)); })), ({ const Value t173094 = K_75851; ({ const Value t173095[] = {G.CARS2_3131}; invoke(t173094, NM(899), SITE(112919), t173095, uint32_t(1)); }); }), Value(less(({ const Value t173096 = K_75851; invoke(t173096, NM(108), SITE(112920), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t173091, NM(910), SITE(112921), t173092, uint32_t(4)); }); });
(void)(x_75856 = add(x_75856, Value(5.2)));
}
} else {
if (less(q2_75858, Value(0.66), 0)) {
{
(void)({ const Value t173097 = K_75851; ({ const Value t173098[] = {x_75856, Value(4.0)}; invoke(t173097, NM(6), SITE(112922), t173098, uint32_t(2)); }); });
{ double i_75859 = 0.0;
for (; (i_75859 < 3.0); (i_75859 = (i_75859 + 1.0))) {
{
(void)({ const Value t173100 = K_75851; ({ const Value t173101[] = {({ Value t173102 = x_75856; add(t173102, Value((i_75859 * 1.05))); }), ({ Value t173103 = add(x_75856, Value(1.0)); add(t173103, Value((i_75859 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t173104 = K_75851; ({ const Value t173105[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t173104, NM(899), SITE(112923), t173105, uint32_t(1)); }); })}; invoke(t173100, NM(212), SITE(112924), t173101, uint32_t(7)); }); });
(void)({ const Value t173106 = K_75851; ({ const Value t173107[] = {({ Value t173108 = add(x_75856, Value(0.1)); add(t173108, Value((i_75859 * 1.05))); }), ({ Value t173109 = add(x_75856, Value(0.9)); add(t173109, Value((i_75859 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t173106, NM(317), SITE(112925), t173107, uint32_t(7)); }); });
}
} }
(void)({ const Value t173110 = get(K_75851, NM(226), SITE(112926)); ({ const Value t173111[] = {made(SHAPE(1847), {add(x_75856, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t173110, NM(5), SITE(112927), t173111, uint32_t(1)); }); });
(void)(x_75856 = add(x_75856, Value(4.0)));
}
} else {
{
(void)(x_75856 = add(x_75856, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_75854, Value(0.0), 1) && ((m3_75857 == 1.0) || (m3_75857 == 2.0)))) {
{
(void)({ const Value t173112 = K_75851; ({ const Value t173113[] = {add(X_75852, Value(12.0)), Value(9.0)}; invoke(t173112, NM(6), SITE(112928), t173113, uint32_t(2)); }); });
Value c2_75860 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t173114 = K_75851; ({ const Value t173115[] = {Value((num(X_75852) - 4.0)), add(X_75852, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_75860}; invoke(t173114, NM(212), SITE(112929), t173115, uint32_t(7)); }); });
(void)({ const Value t173116 = K_75851; ({ const Value t173117[] = {Value((num(X_75852) - 4.2)), add(X_75852, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t173118[] = {get(G.C2_3128, NM(1667), SITE(112930)), Value(0.8)}; call(G.dim5_3127, undefined, t173118, uint32_t(2)); })}; invoke(t173116, NM(397), SITE(112931), t173117, uint32_t(7)); }); });
{ double i_75861 = 0.0;
for (; (i_75861 < 3.0); (i_75861 = (i_75861 + 1.0))) {
{
(void)({ const Value t173120 = K_75851; ({ const Value t173121[] = {({ Value t173122 = add(X_75852, Value(1.0)); add(t173122, Value((i_75861 * 9.5))); }), ({ Value t173123 = add(X_75852, Value(6.0)); add(t173123, Value((i_75861 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_75861 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t173120, NM(317), SITE(112932), t173121, uint32_t(6)); }); });
(void)({ const Value t173124 = K_75851; ({ const Value t173125[] = {({ Value t173126 = add(X_75852, Value(7.3)); add(t173126, Value((i_75861 * 9.5))); }), ({ Value t173127 = add(X_75852, Value(9.0)); add(t173127, Value((i_75861 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3128, NM(236), SITE(112933))}; invoke(t173124, NM(317), SITE(112934), t173125, uint32_t(6)); }); });
}
} }
(void)({ Value t173128 = add(X_75852, Value(11.6)); f3702(K_75851, t173128, 5.0, 8.94, (m3_75857 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_75854, Value(0.0), 0) && (m3_75857 == 3.0))) {
{
(void)({ const Value t173129 = K_75851; ({ const Value t173130[] = {add(X_75852, Value(12.0)), Value(10.0)}; invoke(t173129, NM(6), SITE(112935), t173130, uint32_t(2)); }); });
(void)f3701(K_75851, add(X_75852, Value(1.0)), 12.0);
}
} else {
{ double i_75862 = 0.0;
for (; (i_75862 < 2.0); (i_75862 = (i_75862 + 1.0))) {
{
double a2_75863 = ({ double t173132 = (num(X_75852) - 3.0); (t173132 + (i_75862 * 16.5)); }); double h4_75864 = (2.0 + double(i32((num(({ const Value t173133 = K_75851; invoke(t173133, NM(108), SITE(112936), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t173134 = K_75851; ({ const Value t173135[] = {Value((a2_75863 + 6.0)), Value(9.0)}; invoke(t173134, NM(6), SITE(112937), t173135, uint32_t(2)); }); });
{ double j_75865 = 0.0;
for (; (j_75865 < h4_75864); (j_75865 = (j_75865 + 1.0))) {
if (less(({ const Value t173137 = K_75851; invoke(t173137, NM(108), SITE(112938), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t173138 = K_75851; ({ const Value t173139[] = {Value(a2_75863), Value(9.5), Value((j_75865 * 2.6)), ({ const Value t173140 = K_75851; ({ const Value t173141[] = {G.BOXES2_3130}; invoke(t173140, NM(899), SITE(112939), t173141, uint32_t(1)); }); }), Value(6.0)}; invoke(t173138, NM(1668), SITE(112940), t173139, uint32_t(5)); }); });
(void)({ const Value t173142 = K_75851; ({ const Value t173143[] = {Value((a2_75863 + 6.15)), Value(9.5), Value((j_75865 * 2.6)), ({ const Value t173144 = K_75851; ({ const Value t173145[] = {G.BOXES2_3130}; invoke(t173144, NM(899), SITE(112941), t173145, uint32_t(1)); }); }), Value(6.0)}; invoke(t173142, NM(1668), SITE(112942), t173143, uint32_t(5)); }); });
}
} else {
(void)({ const Value t173146 = K_75851; ({ const Value t173147[] = {Value(a2_75863), Value(9.5), Value((j_75865 * 2.6)), ({ const Value t173148 = K_75851; ({ const Value t173149[] = {G.BOXES2_3130}; invoke(t173148, NM(899), SITE(112943), t173149, uint32_t(1)); }); })}; invoke(t173146, NM(1668), SITE(112944), t173147, uint32_t(4)); }); });
}
} }
if ((h4_75864 < 5.0)) {
{ double j_75866 = 0.0;
for (; (j_75866 < (h4_75864 + 1.0)); (j_75866 = (j_75866 + 1.0))) {
(void)({ const Value t173151 = K_75851; ({ const Value t173152[] = {Value((a2_75863 + 1.0)), Value((a2_75863 + 13.2)), Value((j_75866 * 2.6)), Value(((j_75866 * 2.6) + 2.59)), Value(12.4), ({ const Value t173153[] = {({ const Value t173154 = K_75851; ({ const Value t173155[] = {G.BOXES2_3130}; invoke(t173154, NM(899), SITE(112945), t173155, uint32_t(1)); }); }), Value(0.8)}; call(G.dim5_3127, undefined, t173153, uint32_t(2)); })}; invoke(t173151, NM(317), SITE(112946), t173152, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_75855), 2.0) == 0.0)) {
{
(void)({ const Value t173156 = K_75851; ({ const Value t173157[] = {Value((num(X_75852) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1851), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t173156, NM(874), SITE(112947), t173157, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 100604
Value w12666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_76207 = c[0]; Value w_76208 = c[1]; Value st4_76209 = c[2]; 
(void)({ const Value t173803 = gl_76207; set(self, NM(286), t173803, SITE(113403)); t173803; });
(void)({ const Value t173804 = w_76208; set(self, NM(30), t173804, SITE(113404)); t173804; });
(void)({ const Value t173805 = st4_76209; set(self, NM(103), t173805, SITE(113405)); t173805; });
(void)({ const Value t173806 = construct(global(NM(375), SITE(113406)), nullptr, uint32_t(0)); set(self, NM(2326), t173806, SITE(113407)); t173806; });
(void)({ const Value t173811 = ({ const Value t173809 = ({ const Value t173807 = global(NM(31), SITE(113408)); ({ const Value t173808[] = {TX(310)}; invoke(t173807, NM(604), SITE(113409), t173808, uint32_t(1)); }); }); ({ const Value t173810[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173809, NM(605), SITE(113410), t173810, uint32_t(2)); }); }); set(self, NM(110), t173811, SITE(113411)); t173811; });
(void)({ const Value t173816 = ({ const Value t173814 = ({ const Value t173812 = global(NM(31), SITE(113412)); ({ const Value t173813[] = {TX(310)}; invoke(t173812, NM(604), SITE(113413), t173813, uint32_t(1)); }); }); ({ const Value t173815[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t173814, NM(605), SITE(113414), t173815, uint32_t(2)); }); }); set(self, NM(2923), t173816, SITE(113415)); t173816; });
(void)({ const Value t173817 = null; set(self, NM(2945), t173817, SITE(113416)); t173817; });
return self;
}
// lum 101745
Value w12940(const Call& c) { (void)c;     Value c2_77553 = c[0]; 
return Value((truthy(c2_77553) ? ({ double t175711 = ({ double t175710 = (num(element(c2_77553, 0.0)) * 0.3); (t175710 + (num(element(c2_77553, 1.0)) * 0.59)); }); (t175711 + (num(element(c2_77553, 2.0)) * 0.11)); }) : 128.0));
}
// curled 101907
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value r_77562 = c[0]; 
if ((((less(lengthOf(get(r_77562, NM(584), SITE(114778)), SITE(114779)), Value(8.0), 0) || ({ Value t175729 = get(r_77562, NM(167), SITE(114780)); less(t175729, Value((0.95 * num(get(r_77562, NM(30), SITE(114781))))), 1); })) || ({ Value t175730 = get(r_77562, NM(167), SITE(114782)); less(t175730, Value((0.22 * num(get(r_77562, NM(30), SITE(114783))))), 0); })) || ({ Value t175731 = get(r_77562, NM(38), SITE(114784)); less(t175731, Value((0.5 * num(get(r_77562, NM(429), SITE(114785))))), 1); }))) {
return Value(false);
}
Value p_77563 = ({ const Value t175732[] = {get(r_77562, NM(584), SITE(114786))}; call(G.ccw_3226, undefined, t175732, uint32_t(1)); }); Value b_77564 = ({ const Value t175733[] = {p_77563, ({ Value t175734 = get(r_77562, NM(611), SITE(114787)); add(t175734, Value((0.03 * num(get(r_77562, NM(167), SITE(114788)))))); })}; call(G.span5_3213, undefined, t175733, uint32_t(2)); });
if ((!truthy(b_77564) || ({ double t175736 = ({ Value t175735 = element(b_77564, 1.0); (num(t175735) - num(element(b_77564, 0.0))); }); (t175736 < (0.93 * num(get(r_77562, NM(30), SITE(114789))))); }))) {
return Value(false);
}
double n3_77565 = 0.0;
{ double i_77566 = 0.0;
for (; ({ double t175738 = i_77566; less(Value(t175738), lengthOf(p_77563, SITE(114790)), 0); }); (i_77566 = (i_77566 + 1.0))) {
{
Value a2_77567 = element(p_77563, i_77566); Value c2_77568 = element(p_77563, ({ double t175739 = (i_77566 + 1.0); Jmod(t175739, num(lengthOf(p_77563, SITE(114791)))); })); Value e_77569 = element(p_77563, ({ double t175740 = (i_77566 + 2.0); Jmod(t175740, num(lengthOf(p_77563, SITE(114792)))); })); Value u_77570 = listed({Value(({ Value t175741 = element(c2_77568, 0.0); (num(t175741) - num(element(a2_77567, 0.0))); })), Value(({ Value t175742 = element(c2_77568, 1.0); (num(t175742) - num(element(a2_77567, 1.0))); }))}); Value v_77571 = listed({Value(({ Value t175743 = element(e_77569, 0.0); (num(t175743) - num(element(c2_77568, 0.0))); })), Value(({ Value t175744 = element(e_77569, 1.0); (num(t175744) - num(element(c2_77568, 1.0))); }))});
if ((({ double t175754 = ({ double t175747 = ({ Value t175745 = element(u_77570, 0.0); (num(t175745) * num(element(v_77571, 1.0))); }); (t175747 - ({ Value t175746 = element(u_77570, 1.0); (num(t175746) * num(element(v_77571, 0.0))); })); }); (t175754 / ({ const double t175753 = ({ Value t175752 = ({ const Value t175748 = global(NM(39), SITE(114793)); ({ Arr* t175749 = array(1); spread(t175749, u_77570); const Value t175749r = invoke(t175748, NM(1688), SITE(114794), t175749->a, uint32_t(t175749->n)); keep(t175749); t175749r; }); }); (num(t175752) * num(({ const Value t175750 = global(NM(39), SITE(114795)); ({ Arr* t175751 = array(1); spread(t175751, v_77571); const Value t175751r = invoke(t175750, NM(1688), SITE(114796), t175751->a, uint32_t(t175751->n)); keep(t175751); t175751r; }); }))); }); truthy(t175753) ? t175753 : 1.0; })); }) < (-0.08))) {
(n3_77565 = (n3_77565 + 1.0));
}
}
} }
return Value((n3_77565 > 1.0));
}
// near 102919
Value w12990(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3307;
}
// function 104848
Value w13160(const Call& c) { Globals& G = *now_; (void)c;   const Value p_78333 = c.fn->held_()[0];  Value i_78334 = c[0]; 
double d_78335 = std::fabs(({ Value t177402 = get(p_78333, NM(64), SITE(116152)); (num(t177402) - num(get(i_78334, NM(64), SITE(116153)))); }));
return Value((((d_78335 > 103.0) && less(Value(d_78335), add(get(G.STOP_553, NM(80), SITE(116154)), Value(20.0)), 0)) && ({ double t177405 = (({ Value t177404 = ({ const Value t177403[] = {Value(d_78335)}; call(G.slip_554, undefined, t177403, uint32_t(1)); }); (num(t177404) * num(get(G.YARD_862, NM(748), SITE(116155)))); }) - 1.75); less(Value(t177405), add(get(p_78333, NM(1650), SITE(116156)), Value(1.0)), 0); })));
}
// X 105261
double f13242(Value q2_78850, Value ch2_78816) { 
return ({ Value t178365 = ({ Value t178364 = get(ch2_78816, NM(78), SITE(116972)); add(t178364, get(ch2_78816, NM(65), SITE(116973))); }); (num(t178365) - num(get(q2_78850, NM(64), SITE(116974)))); });
}
// pan2 107350
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value y02_79712 = c[0]; Value w0_79713 = c[1]; Value y12_79714 = c[2]; Value w1_79715 = c[3]; Value t180194 = c[4]; if (t180194.undef()) t180194 = Value(4.0); Value r_79716 = t180194; Value t180195 = c[5]; if (t180195.undef()) t180195 = Value(0.0); Value b0_79717 = t180195; Value t180196 = c[6]; if (t180196.undef()) t180196 = Value(0.0); Value b1_79718 = t180196; 
double l_79719 = ({ double t180197 = (num(w1_79715) - num(w0_79713)); Jhypot(t180197, (num(y12_79714) - num(y02_79712))); }); double k_79720 = (Jmin(num(r_79716), (l_79719 / 2.0)) / l_79719); Value X_79722 = f13401(w0_79713, w1_79715, k_79720); Value Y_79723 = f13401(y02_79712, y12_79714, k_79720); Value U2_79724 = f13401(w1_79715, w0_79713, k_79720); Value V3_79725 = f13401(y12_79714, y02_79712, k_79720); Value p_79726 = ({ const Value t180198[] = {Value((num(w0_79713) - num(r_79716)))}; call(G.N4_3410, undefined, t180198, uint32_t(1)); }); Value q2_79727 = ({ const Value t180199[] = {Value((num(w1_79715) - num(r_79716)))}; call(G.N4_3410, undefined, t180199, uint32_t(1)); });
return glue({TX(1625), Value((-num(p_79726))), TX(25), y02_79712, TX(2444), ({ const Value t180200[] = {add(y02_79712, Value((2.0 * num(b0_79717))))}; call(G.N4_3410, undefined, t180200, uint32_t(1)); }), TX(190), p_79726, TX(25), y02_79712, TX(8303), w0_79713, TX(25), y02_79712, TX(190), X_79722, TX(25), Y_79723, TX(2426), U2_79724, TX(25), V3_79725, TX(8303), w1_79715, TX(25), y12_79714, TX(190), q2_79727, TX(25), y12_79714, TX(2444), ({ const Value t180201[] = {add(y12_79714, Value((2.0 * num(b1_79718))))}; call(G.N4_3410, undefined, t180201, uint32_t(1)); }), TX(190), Value((-num(q2_79727))), TX(25), y12_79714, TX(8303), Value((-num(w1_79715))), TX(25), y12_79714, TX(190), Value((-num(U2_79724))), TX(25), V3_79725, TX(2426), Value((-num(X_79722))), TX(25), Y_79723, TX(8303), Value((-num(w0_79713))), TX(25), y02_79712, TX(190), Value((-num(p_79726))), TX(25), y02_79712, TX(2427)});
}
// face 110461
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80298 = c[0]; 
(void)({ const Value t183257 = P14_80298; ({ const Value t183258[] = {({ const Value t183259[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3413, undefined, t183259, uint32_t(4)); }), TX(1414), Value(0.55)}; invoke(t183257, NM(166), SITE(119773), t183258, uint32_t(3)); }); });
return undefined;
}
// nose 112156
Value w13762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80637 = c[0]; 
(void)({ const Value t185362[] = {P14_80637, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3535, undefined, t185362, uint32_t(5)); });
(void)({ const Value t185363[] = {P14_80637, ({ const Value t185364[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3413, undefined, t185364, uint32_t(4)); }), Value(function(w13763, "", 0, {P14_80637}, 2))}; call(G.inside9_3420, undefined, t185363, uint32_t(3)); });
(void)({ const Value t185365[] = {P14_80637, TX(173), ({ const Value t185366[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3413, undefined, t185366, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185365, uint32_t(3)); });
(void)({ const Value t185367[] = {P14_80637, TX(1838), ({ const Value t185368[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3413, undefined, t185368, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185367, uint32_t(3)); });
return undefined;
}
// back3 114650
Value w13893(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81377 = c[0]; Value d_81378 = c[1]; Value y02_81379 = c[2]; Value y12_81380 = c[3]; 
if (truthy(get(get(P14_81377, NM(94), SITE(122114)), NM(519), SITE(122115)))) {
return undefined;
}
(void)({ const Value t190222 = P14_81377; ({ const Value t190223[] = {d_81378, G.SUIT2_3583}; invoke(t190222, NM(166), SITE(122116), t190223, uint32_t(2)); }); });
(void)({ const Value t190224 = P14_81377; ({ const Value t190225[] = {d_81378, y02_81379, y12_81380, listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.12)}), listed({Value(0.8), TX(1557), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t190224, NM(201), SITE(122117), t190225, uint32_t(4)); }); });
(void)({ const Value t190226 = P14_81377; ({ const Value t190227[] = {d_81378, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.2), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.4)})})}; invoke(t190226, NM(1752), SITE(122118), t190227, uint32_t(4)); }); });
(void)({ const Value t190228 = P14_81377; ({ const Value t190229[] = {d_81378, Value(0.4), TX(1414), Value(0.6)}; invoke(t190228, NM(168), SITE(122119), t190229, uint32_t(4)); }); });
return undefined;
}
// front 115037
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81471 = c[0]; 
(void)({ const Value t190986 = P14_81471; ({ const Value t190987[] = {({ const Value t190988[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3572, undefined, t190988, uint32_t(4)); }), TX(1414)}; invoke(t190986, NM(166), SITE(122382), t190987, uint32_t(2)); }); });
(void)({ const Value t190989 = P14_81471; ({ const Value t190990[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t190989, NM(518), SITE(122383), t190990, uint32_t(3)); }); });
(void)({ const Value t190991[] = {P14_81471, ({ const Value t190992[] = {G.E53f_3599}; call(G.half2_3567, undefined, t190992, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3574, undefined, t190991, uint32_t(6)); });
(void)({ const Value t190993[] = {P14_81471, ({ const Value t190994[] = {TX(9699)}; call(G.half2_3567, undefined, t190994, uint32_t(1)); }), ({ const Value t190995[] = {TX(9700)}; call(G.half2_3567, undefined, t190995, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3576, undefined, t190993, uint32_t(5)); });
(void)({ const Value t190996 = P14_81471; ({ const Value t190997[] = {({ const Value t190998[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3572, undefined, t190998, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t190996, NM(166), SITE(122384), t190997, uint32_t(3)); }); });
(void)({ const Value t190999 = P14_81471; ({ const Value t191000[] = {({ const Value t191001[] = {TX(9701)}; call(G.run4_3570, undefined, t191001, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t190999, NM(168), SITE(122385), t191000, uint32_t(4)); }); });
(void)({ const Value t191002 = P14_81471; ({ const Value t191003[] = {({ const Value t191004[] = {TX(9702)}; call(G.run4_3570, undefined, t191004, uint32_t(1)); }), Value(1.1), TX(1414), Value(0.95)}; invoke(t191002, NM(168), SITE(122386), t191003, uint32_t(4)); }); });
(void)({ const Value t191005 = P14_81471; ({ const Value t191006[] = {({ const Value t191007[] = {TX(9703)}; call(G.half2_3567, undefined, t191007, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.46)}), listed({Value(0.55), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t191005, NM(201), SITE(122387), t191006, uint32_t(4)); }); });
(void)({ const Value t191008 = P14_81471; ({ const Value t191009[] = {({ const Value t191010[] = {TX(9704)}; call(G.run4_3570, undefined, t191010, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191008, NM(1753), SITE(122388), t191009, uint32_t(4)); }); });
(void)({ const Value t191011 = P14_81471; ({ const Value t191012[] = {({ const Value t191013[] = {TX(9705)}; call(G.half2_3567, undefined, t191013, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.26)})})}; invoke(t191011, NM(201), SITE(122389), t191012, uint32_t(4)); }); });
(void)({ const Value t191014 = P14_81471; ({ const Value t191015[] = {({ const Value t191016[] = {TX(9706)}; call(G.run4_3570, undefined, t191016, uint32_t(1)); }), Value(0.55), TX(1406), Value(0.75)}; invoke(t191014, NM(1753), SITE(122390), t191015, uint32_t(4)); }); });
(void)({ const Value t191017 = P14_81471; ({ const Value t191018[] = {({ const Value t191019[] = {TX(9707)}; call(G.run4_3570, undefined, t191019, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.6)}; invoke(t191017, NM(1753), SITE(122391), t191018, uint32_t(4)); }); });
for (Walk t191020(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t191020.next();) { const Value t191021 = listOf(t191020.now()); Value y_81476 = element(t191021, 0.0); Value w_81477 = element(t191021, 1.0);
{
(void)({ const Value t191022 = P14_81471; ({ const Value t191023[] = {glue({TX(1625), Value((-num(w_81477))), TX(25), y_81476, TX(8728), w_81477}), Value(0.6), TX(1414), Value(0.85)}; invoke(t191022, NM(168), SITE(122392), t191023, uint32_t(4)); }); });
(void)({ const Value t191024 = P14_81471; ({ const Value t191025[] = {glue({TX(1625), Value((-num(w_81477))), TX(25), Value((num(y_81476) - 0.45)), TX(8728), w_81477}), Value(0.25), TX(1345), Value(0.7)}; invoke(t191024, NM(168), SITE(122393), t191025, uint32_t(4)); }); });
}
}
for (Walk t191026(listed({Value(79.6), Value(80.8), Value(81.9)})); t191026.next();) { Value y_81478 = t191026.now();
(void)({ const Value t191027 = P14_81471; ({ const Value t191028[] = {glue({TX(9708), y_81478, TX(9709)}), Value(0.55), TX(1414), Value(0.8)}; invoke(t191027, NM(1753), SITE(122394), t191028, uint32_t(4)); }); });
}
Value F6_81472 = ({ const Value t191029[] = {TX(9710)}; call(G.half2_3567, undefined, t191029, uint32_t(1)); });
(void)({ const Value t191030 = P14_81471; ({ const Value t191031[] = {F6_81472, TX(1414)}; invoke(t191030, NM(166), SITE(122395), t191031, uint32_t(2)); }); });
(void)({ const Value t191032 = P14_81471; ({ const Value t191033[] = {F6_81472, Value(0.4), TX(2429), Value(0.8)}; invoke(t191032, NM(168), SITE(122396), t191033, uint32_t(4)); }); });
(void)({ const Value t191034 = P14_81471; ({ const Value t191035[] = {({ const Value t191036[] = {TX(9711)}; call(G.half2_3567, undefined, t191036, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t191034, NM(201), SITE(122397), t191035, uint32_t(4)); }); });
for (Walk t191037(listed({listed({Value(66.8), TX(173)}), listed({Value(52.4), TX(8301)})})); t191037.next();) { const Value t191038 = listOf(t191037.now()); Value x_81479 = element(t191038, 0.0); Value k_81480 = element(t191038, 1.0);
{
(void)({ const Value t191039 = P14_81471; ({ const Value t191040[] = {({ const Value t191041[] = {x_81479, Value(64.6), Value(7.0)}; call(G.ov2_3571, undefined, t191041, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t191039, NM(76), SITE(122398), t191040, uint32_t(2)); }); });
(void)({ const Value t191042 = P14_81471; ({ const Value t191043[] = {({ const Value t191044[] = {x_81479, Value(64.6), Value(6.4)}; call(G.ov2_3571, undefined, t191044, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t191042, NM(76), SITE(122399), t191043, uint32_t(2)); }); });
if (equal(k_81480, TX(173))) { (void)({ const Value t191045 = P14_81471; ({ const Value t191046[] = {TX(173), ({ const Value t191047[] = {x_81479, Value(64.6), Value(5.9)}; call(G.ov2_3571, undefined, t191047, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t191045, NM(225), SITE(122400), t191046, uint32_t(3)); }); });
 } else { (void)({ const Value t191048 = P14_81471; ({ const Value t191049[] = {({ const Value t191050[] = {x_81479, Value(64.6), Value(5.9)}; call(G.ov2_3571, undefined, t191050, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t191048, NM(76), SITE(122401), t191049, uint32_t(2)); }); });
 }
(void)({ const Value t191051 = P14_81471; ({ const Value t191052[] = {({ const Value t191053[] = {x_81479, Value(64.6), Value(5.9)}; call(G.ov2_3571, undefined, t191053, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1414), Value(0.34)}), listed({Value(0.5), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.38)})})}; invoke(t191051, NM(1754), SITE(122402), t191052, uint32_t(4)); }); });
if (equal(k_81480, TX(173))) {
{
(void)({ const Value t191054 = P14_81471; ({ const Value t191055[] = {({ const Value t191056[] = {x_81479, Value(64.6), Value(2.9)}; call(G.ov2_3571, undefined, t191056, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t191054, NM(76), SITE(122403), t191055, uint32_t(3)); }); });
(void)({ const Value t191057 = P14_81471; ({ const Value t191058[] = {({ const Value t191059[] = {x_81479, Value(64.6), Value(2.9)}; call(G.ov2_3571, undefined, t191059, uint32_t(3)); }), Value(0.4), TX(1557), Value(0.4)}; invoke(t191057, NM(1753), SITE(122404), t191058, uint32_t(4)); }); });
(void)({ const Value t191060 = P14_81471; ({ const Value t191061[] = {({ const Value t191062[] = {Value((num(x_81479) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3571, undefined, t191062, uint32_t(3)); }), TX(1557), Value(0.6)}; invoke(t191060, NM(76), SITE(122405), t191061, uint32_t(3)); }); });
}
} else {
for (Walk t191063(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t191063.next();) { Value q2_81481 = t191063.now();
(void)({ const Value t191064 = P14_81471; ({ const Value t191065[] = {glue({TX(1625), ({ const Value t191066[] = {add(x_81479, q2_81481)}; call(G.R_3563, undefined, t191066, uint32_t(1)); }), TX(25), ({ const Value t191067[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_81481) * num(q2_81481))))))}; call(G.R_3563, undefined, t191067, uint32_t(1)); }), TX(9068), ({ const Value t191068[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_81481) * num(q2_81481))))))}; call(G.R_3563, undefined, t191068, uint32_t(1)); })}), Value(0.22), TX(2434), Value(0.35)}; invoke(t191064, NM(1753), SITE(122406), t191065, uint32_t(4)); }); });
}
}
(void)({ const Value t191069 = P14_81471; ({ const Value t191070[] = {({ const Value t191071[] = {x_81479, Value(64.6), Value(6.2)}; call(G.ov2_3571, undefined, t191071, uint32_t(3)); }), Value(0.45), TX(2466), Value(0.8)}; invoke(t191069, NM(1753), SITE(122407), t191070, uint32_t(4)); }); });
}
}
Value G15_81473 = ({ const Value t191072[] = {TX(9712)}; call(G.half2_3567, undefined, t191072, uint32_t(1)); });
(void)({ const Value t191073 = P14_81471; ({ const Value t191074[] = {G15_81473, TX(1413)}; invoke(t191073, NM(166), SITE(122408), t191074, uint32_t(2)); }); });
(void)({ const Value t191075 = P14_81471; ({ const Value t191076[] = {G15_81473, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1557), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.6)})})}; invoke(t191075, NM(201), SITE(122409), t191076, uint32_t(4)); }); });
(void)({ const Value t191077 = P14_81471; ({ const Value t191078[] = {G15_81473, Value(0.4), TX(1414), Value(0.8)}; invoke(t191077, NM(168), SITE(122410), t191078, uint32_t(4)); }); });
Value I2_81474 = ({ const Value t191079[] = {TX(9713)}; call(G.shut_3569, undefined, t191079, uint32_t(1)); });
(void)({ const Value t191080 = P14_81471; ({ const Value t191081[] = {I2_81474, TX(1414)}; invoke(t191080, NM(76), SITE(122411), t191081, uint32_t(2)); }); });
{ double x_81482 = 4.4;
for (; (x_81482 < 41.0); (void)(x_81482 = (x_81482 + 1.9))) {
(void)({ const Value t191083 = P14_81471; ({ const Value t191084[] = {glue({TX(1625), ({ const Value t191085[] = {Value(x_81482)}; call(G.R_3563, undefined, t191085, uint32_t(1)); }), TX(9714), Value(((x_81482 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t191083, NM(1753), SITE(122412), t191084, uint32_t(4)); }); });
} }
(void)({ const Value t191086 = P14_81471; ({ const Value t191087[] = {I2_81474, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t191086, NM(1753), SITE(122413), t191087, uint32_t(4)); }); });
(void)({ const Value t191088 = P14_81471; ({ const Value t191089[] = {({ const Value t191090[] = {TX(9715)}; call(G.half2_3567, undefined, t191090, uint32_t(1)); }), TX(2466)}; invoke(t191088, NM(166), SITE(122414), t191089, uint32_t(2)); }); });
(void)({ const Value t191091 = P14_81471; ({ const Value t191092[] = {({ const Value t191093[] = {TX(9716)}; call(G.half2_3567, undefined, t191093, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t191091, NM(166), SITE(122415), t191092, uint32_t(2)); }); });
Value B12_81475 = ({ const Value t191094[] = {TX(9717)}; call(G.half2_3567, undefined, t191094, uint32_t(1)); });
(void)({ const Value t191095 = P14_81471; ({ const Value t191096[] = {B12_81475}; invoke(t191095, NM(166), SITE(122416), t191096, uint32_t(1)); }); });
(void)({ const Value t191097 = P14_81471; ({ const Value t191098[] = {B12_81475, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(0.56), TX(1406), Value(0.32)}), listed({Value(0.62), TX(1406), Value(0.12)}), listed({Value(0.85), TX(1345), Value(0.06)}), listed({Value(0.87), TX(1345), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.62)})})}; invoke(t191097, NM(201), SITE(122417), t191098, uint32_t(4)); }); });
(void)({ const Value t191099 = P14_81471; ({ const Value t191100[] = {({ const Value t191101[] = {TX(9718)}; call(G.arch2_3568, undefined, t191101, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.9)}; invoke(t191099, NM(168), SITE(122418), t191100, uint32_t(4)); }); });
(void)({ const Value t191102 = P14_81471; ({ const Value t191103[] = {({ const Value t191104[] = {TX(9719)}; call(G.run4_3570, undefined, t191104, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t191102, NM(1753), SITE(122419), t191103, uint32_t(4)); }); });
(void)({ const Value t191105 = P14_81471; ({ const Value t191106[] = {({ const Value t191107[] = {TX(9720)}; call(G.run4_3570, undefined, t191107, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191105, NM(1753), SITE(122420), t191106, uint32_t(4)); }); });
(void)({ const Value t191108 = P14_81471; ({ const Value t191109[] = {({ const Value t191110[] = {TX(9721)}; call(G.half2_3567, undefined, t191110, uint32_t(1)); }), TX(1414)}; invoke(t191108, NM(166), SITE(122421), t191109, uint32_t(2)); }); });
(void)({ const Value t191111 = P14_81471; ({ const Value t191112[] = {({ const Value t191113[] = {TX(9722)}; call(G.shut_3569, undefined, t191113, uint32_t(1)); }), TX(1414)}; invoke(t191111, NM(76), SITE(122422), t191112, uint32_t(2)); }); });
{ double x_81483 = 45.0;
for (; (x_81483 < 63.0); (void)(x_81483 = (x_81483 + 1.6))) {
(void)({ const Value t191115 = P14_81471; ({ const Value t191116[] = {glue({TX(1625), ({ const Value t191117[] = {Value(x_81483)}; call(G.R_3563, undefined, t191117, uint32_t(1)); }), TX(9723)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t191115, NM(1753), SITE(122423), t191116, uint32_t(4)); }); });
} }
for (Walk t191118(listed({Value(44.4), Value(46.0), Value(47.6)})); t191118.next();) { Value y_81484 = t191118.now();
(void)({ const Value t191119 = P14_81471; ({ const Value t191120[] = {glue({TX(9724), y_81484, TX(9725)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t191119, NM(1753), SITE(122424), t191120, uint32_t(4)); }); });
}
(void)({ const Value t191121 = P14_81471; ({ const Value t191122[] = {({ const Value t191123[] = {TX(9721)}; call(G.half2_3567, undefined, t191123, uint32_t(1)); }), Value(0.35), TX(1345), Value(0.4)}; invoke(t191121, NM(168), SITE(122425), t191122, uint32_t(4)); }); });
(void)({ const Value t191124 = P14_81471; ({ const Value t191125[] = {TX(1838), ({ const Value t191126[] = {TX(9726)}; call(G.shut_3569, undefined, t191126, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t191124, NM(225), SITE(122426), t191125, uint32_t(3)); }); });
for (Walk t191127(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t191127.next();) { Value x_81485 = t191127.now();
(void)({ const Value t191128 = P14_81471; ({ const Value t191129[] = {glue({TX(1625), x_81485, TX(9727)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t191128, NM(1753), SITE(122427), t191129, uint32_t(4)); }); });
}
(void)({ const Value t191130 = P14_81471; ({ const Value t191131[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t191130, NM(547), SITE(122428), t191131, uint32_t(4)); }); });
(void)({ const Value t191132 = P14_81471; ({ const Value t191133[] = {({ const Value t191134[] = {TX(9728)}; call(G.half2_3567, undefined, t191134, uint32_t(1)); }), TX(1414)}; invoke(t191132, NM(166), SITE(122429), t191133, uint32_t(2)); }); });
for (Walk t191135(listed({Value(29.4), Value(32.6)})); t191135.next();) { Value y_81486 = t191135.now();
{
(void)({ const Value t191136 = P14_81471; ({ const Value t191137[] = {glue({TX(9729), y_81486, TX(9730)}), Value(1.1), TX(1406)}; invoke(t191136, NM(168), SITE(122430), t191137, uint32_t(3)); }); });
(void)({ const Value t191138 = P14_81471; ({ const Value t191139[] = {glue({TX(9729), add(y_81486, Value(0.3)), TX(9730)}), Value(0.4), TX(1345), Value(0.6)}; invoke(t191138, NM(168), SITE(122431), t191139, uint32_t(4)); }); });
}
}
for (Walk t191140(listed({Value(9.6), Value(28.8)})); t191140.next();) { Value x_81487 = t191140.now();
(void)({ const Value t191141 = P14_81471; ({ const Value t191142[] = {glue({TX(1625), x_81487, TX(9731)}), Value(1.1), TX(1406)}; invoke(t191141, NM(1753), SITE(122432), t191142, uint32_t(3)); }); });
}
(void)({ const Value t191143 = P14_81471; ({ const Value t191144[] = {({ const Value t191145[] = {TX(9732)}; call(G.shut_3569, undefined, t191145, uint32_t(1)); }), TX(1414)}; invoke(t191143, NM(76), SITE(122433), t191144, uint32_t(2)); }); });
(void)({ const Value t191146 = P14_81471; ({ const Value t191147[] = {({ const Value t191148[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t191148, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t191146, NM(76), SITE(122434), t191147, uint32_t(2)); }); });
(void)({ const Value t191149 = P14_81471; ({ const Value t191150[] = {({ const Value t191151[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3572, undefined, t191151, uint32_t(5)); }), Value(0.35), TX(2466), Value(0.7)}; invoke(t191149, NM(1753), SITE(122435), t191150, uint32_t(4)); }); });
(void)({ const Value t191152 = P14_81471; ({ const Value t191153[] = {TX(9733), Value(0.25), TX(2434), Value(0.6)}; invoke(t191152, NM(1753), SITE(122436), t191153, uint32_t(4)); }); });
(void)({ const Value t191154 = P14_81471; ({ const Value t191155[] = {({ const Value t191156[] = {TX(9734)}; call(G.run4_3570, undefined, t191156, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t191154, NM(1753), SITE(122437), t191155, uint32_t(4)); }); });
(void)({ const Value t191157 = P14_81471; ({ const Value t191158[] = {({ const Value t191159[] = {TX(9735)}; call(G.run4_3570, undefined, t191159, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191157, NM(1753), SITE(122438), t191158, uint32_t(4)); }); });
(void)({ const Value t191160 = P14_81471; ({ const Value t191161[] = {({ const Value t191162[] = {TX(9736)}; call(G.shut_3569, undefined, t191162, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t191160, NM(1754), SITE(122439), t191161, uint32_t(4)); }); });
return undefined;
}
// draw 116905
Value w13971(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81779 = c[0]; 
(void)({ const Value t194832 = P14_81779; ({ const Value t194833[] = {TX(10429), Value(1.6), TX(1414), Value(1.0)}; invoke(t194832, NM(1753), SITE(123652), t194833, uint32_t(4)); }); });
(void)({ const Value t194834 = P14_81779; ({ const Value t194835[] = {({ const Value t194836[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3571, undefined, t194836, uint32_t(4)); }), TX(1414)}; invoke(t194834, NM(76), SITE(123653), t194835, uint32_t(2)); }); });
(void)({ const Value t194837 = P14_81779; ({ const Value t194838[] = {({ const Value t194839[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3571, undefined, t194839, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t194837, NM(1754), SITE(123654), t194838, uint32_t(4)); }); });
(void)({ const Value t194840[] = {P14_81779, ({ const Value t194841[] = {TX(10430)}; call(G.run4_3570, undefined, t194841, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3593, undefined, t194840, uint32_t(5)); });
(void)({ const Value t194842[] = {P14_81779, ({ const Value t194843[] = {TX(10431)}; call(G.run4_3570, undefined, t194843, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3593, undefined, t194842, uint32_t(5)); });
(void)({ const Value t194844 = P14_81779; ({ const Value t194845[] = {({ const Value t194846[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3572, undefined, t194846, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194844, NM(76), SITE(123655), t194845, uint32_t(2)); }); });
(void)({ const Value t194847 = P14_81779; ({ const Value t194848[] = {({ const Value t194849[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3571, undefined, t194849, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t194847, NM(76), SITE(123656), t194848, uint32_t(3)); }); });
(void)({ const Value t194850 = P14_81779; ({ const Value t194851[] = {({ const Value t194852[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3572, undefined, t194852, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194850, NM(76), SITE(123657), t194851, uint32_t(2)); }); });
(void)({ const Value t194853[] = {P14_81779, TX(10432), Value(5.4), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194853, uint32_t(5)); });
return undefined;
}
// pane7 118521
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82227 = c[0]; Value frame5_82228 = c[1]; Value glass3_82229 = c[2]; Value y02_82230 = c[3]; Value y12_82231 = c[4]; Value seats2_82232 = c[5]; 
(void)({ const Value t197500 = P14_82227; ({ const Value t197501[] = {frame5_82228, TX(1414)}; invoke(t197500, NM(166), SITE(124724), t197501, uint32_t(2)); }); });
(void)({ const Value t197502 = P14_82227; ({ const Value t197503[] = {glass3_82229, y02_82230, y12_82231, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t197502, NM(201), SITE(124725), t197503, uint32_t(4)); }); });
for (Walk t197504(({ const Value t197506 = seats2_82232; truthy(t197506) ? t197506 : Value(array()); })); t197504.next();) { const Value t197505 = listOf(t197504.now()); Value x_82233 = element(t197505, 0.0); Value y_82234 = element(t197505, 1.0); Value w_82235 = element(t197505, 2.0); Value h4_82236 = element(t197505, 3.0);
(void)({ const Value t197507 = P14_82227; ({ const Value t197508[] = {({ const Value t197509[] = {x_82233, y_82234, w_82235, h4_82236, Value(3.0)}; call(G.rr_3652, undefined, t197509, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t197507, NM(76), SITE(124726), t197508, uint32_t(3)); }); });
}
return undefined;
}
// dash 118999
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82355 = c[0]; 
(void)({ const Value t198363[] = {P14_82355, TX(11183), Value((-28.0)), Value((-15.8))}; call(G.lid3_3664, undefined, t198363, uint32_t(4)); });
(void)({ const Value t198364 = P14_82355; ({ const Value t198365[] = {TX(11184), Value(0.5), TX(1414), Value(0.8)}; invoke(t198364, NM(168), SITE(125058), t198365, uint32_t(4)); }); });
(void)({ const Value t198366 = P14_82355; ({ const Value t198367[] = {TX(11185), Value(0.5), TX(1414), Value(0.7)}; invoke(t198366, NM(168), SITE(125059), t198367, uint32_t(4)); }); });
Value c2_82356 = TX(11186);
(void)({ const Value t198368 = P14_82355; ({ const Value t198369[] = {c2_82356, TX(1414)}; invoke(t198368, NM(166), SITE(125060), t198369, uint32_t(2)); }); });
(void)({ const Value t198370 = P14_82355; ({ const Value t198371[] = {c2_82356, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t198370, NM(201), SITE(125061), t198371, uint32_t(4)); }); });
(void)({ const Value t198372 = P14_82355; ({ const Value t198373[] = {c2_82356, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t198372, NM(168), SITE(125062), t198373, uint32_t(4)); }); });
(void)({ const Value t198374 = P14_82355; ({ const Value t198375[] = {TX(11187), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t198374, NM(166), SITE(125063), t198375, uint32_t(2)); }); });
(void)({ const Value t198376 = P14_82355; ({ const Value t198377[] = {TX(11188), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t198376, NM(166), SITE(125064), t198377, uint32_t(2)); }); });
(void)({ const Value t198378 = P14_82355; ({ const Value t198379[] = {TX(11189), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198378, NM(168), SITE(125065), t198379, uint32_t(4)); }); });
(void)({ const Value t198380 = P14_82355; ({ const Value t198381[] = {({ const Value t198382[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3652, undefined, t198382, uint32_t(5)); }), TX(1414)}; invoke(t198380, NM(166), SITE(125066), t198381, uint32_t(2)); }); });
(void)({ const Value t198383 = P14_82355; ({ const Value t198384[] = {({ const Value t198385[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3652, undefined, t198385, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t198383, NM(201), SITE(125067), t198384, uint32_t(4)); }); });
(void)({ const Value t198386 = P14_82355; ({ const Value t198387[] = {({ const Value t198388[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3653, undefined, t198388, uint32_t(3)); }), TX(2466)}; invoke(t198386, NM(166), SITE(125068), t198387, uint32_t(2)); }); });
(void)({ const Value t198389 = P14_82355; ({ const Value t198390[] = {({ const Value t198391[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3653, undefined, t198391, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t198389, NM(166), SITE(125069), t198390, uint32_t(2)); }); });
for (Walk t198392(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t198392.next();) { Value x_82357 = t198392.now();
(void)({ const Value t198393 = P14_82355; ({ const Value t198394[] = {({ const Value t198395[] = {Value((num(x_82357) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3652, undefined, t198395, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t198393, NM(166), SITE(125070), t198394, uint32_t(2)); }); });
}
(void)({ const Value t198396[] = {P14_82355, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3661, undefined, t198396, uint32_t(6)); });
(void)({ const Value t198397[] = {P14_82355, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_3661, undefined, t198397, uint32_t(6)); });
(void)({ const Value t198398[] = {P14_82355, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3661, undefined, t198398, uint32_t(6)); });
(void)({ const Value t198399 = P14_82355; ({ const Value t198400[] = {({ const Value t198401[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3652, undefined, t198401, uint32_t(5)); }), TX(1414)}; invoke(t198399, NM(166), SITE(125071), t198400, uint32_t(2)); }); });
{ double i_82358 = 0.0;
for (; (i_82358 < 6.0); (i_82358 = (i_82358 + 1.0))) {
(void)({ const Value t198403 = P14_82355; ({ const Value t198404[] = {({ const Value t198405[] = {Value(((-56.0) + (i_82358 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3652, undefined, t198405, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198403, NM(166), SITE(125072), t198404, uint32_t(2)); }); });
} }
(void)({ const Value t198406 = P14_82355; ({ const Value t198407[] = {({ const Value t198408[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3652, undefined, t198408, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t198406, NM(166), SITE(125073), t198407, uint32_t(2)); }); });
(void)({ const Value t198409 = P14_82355; ({ const Value t198410[] = {({ const Value t198411[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3653, undefined, t198411, uint32_t(3)); }), TX(2466)}; invoke(t198409, NM(166), SITE(125074), t198410, uint32_t(2)); }); });
(void)({ const Value t198412 = P14_82355; ({ const Value t198413[] = {({ const Value t198414[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3652, undefined, t198414, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t198412, NM(166), SITE(125075), t198413, uint32_t(2)); }); });
(void)({ const Value t198415[] = {P14_82355, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_3661, undefined, t198415, uint32_t(6)); });
(void)({ const Value t198416 = P14_82355; ({ const Value t198417[] = {TX(11190), Value(0.5), TX(1414), Value(0.7)}; invoke(t198416, NM(168), SITE(125076), t198417, uint32_t(4)); }); });
(void)({ const Value t198418[] = {P14_82355, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3665, undefined, t198418, uint32_t(5)); });
return undefined;
}
// box10 119327
Value f14090(double x02_82419, double x12_82420, double y02_82421, double y12_82422, Value P14_82414) { Globals& G = *now_; 
return ({ const Value t198988 = P14_82414; ({ const Value t198989[] = {({ const Value t198990[] = {Value(x02_82419), Value(y02_82421), Value((x12_82420 - x02_82419)), Value((y12_82422 - y02_82421)), Value(0.6)}; call(G.rr_3652, undefined, t198990, uint32_t(5)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t198988, NM(168), SITE(125286), t198989, uint32_t(4)); }); });
}
// p 120742
Value f14144(double r_82810, double t_82811, double c2_82806, double s2_82807) { 
return glue({({ const Value t201399 = Value(((r_82810 * c2_82806) - (t_82811 * s2_82807))); ({ const Value t201400[] = {Value(2.0)}; invoke(t201399, NM(157), SITE(126231), t201400, uint32_t(1)); }); }), TX(25), ({ const Value t201401 = Value(((r_82810 * s2_82807) + (t_82811 * c2_82806))); ({ const Value t201402[] = {Value(2.0)}; invoke(t201401, NM(157), SITE(126232), t201402, uint32_t(1)); }); })});
}
// rod 123184
Value w14228(const Call& c) { (void)c;     Value P14_83395 = c[0]; Value x_83396 = c[1]; Value y_83397 = c[2]; Value u_83398 = c[3]; Value v_83399 = c[4]; Value w_83400 = c[5]; 
(void)({ const Value t205978 = P14_83395; ({ const Value t205979[] = {glue({TX(1625), x_83396, TX(25), y_83397, TX(2426), u_83398, TX(25), v_83399}), add(w_83400, Value(0.5)), TX(1414), Value(0.5)}; invoke(t205978, NM(1753), SITE(127890), t205979, uint32_t(4)); }); });
(void)({ const Value t205980 = P14_83395; ({ const Value t205981[] = {glue({TX(1625), x_83396, TX(25), y_83397, TX(2426), u_83398, TX(25), v_83399}), w_83400, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t205980, NM(1753), SITE(127891), t205981, uint32_t(4)); }); });
(void)({ const Value t205982 = P14_83395; ({ const Value t205983[] = {glue({TX(1625), x_83396, TX(25), add(y_83397, Value((num(w_83400) * 0.22))), TX(2426), u_83398, TX(25), add(v_83399, Value((num(w_83400) * 0.22)))}), Value((num(w_83400) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t205982, NM(1753), SITE(127892), t205983, uint32_t(4)); }); });
return undefined;
}
// dash 123519
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83481 = c[0]; 
Value tube7_83482 = TX(12777);
(void)({ const Value t206573 = P14_83481; ({ const Value t206574[] = {tube7_83482, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t206573, NM(168), SITE(128111), t206574, uint32_t(4)); }); });
(void)({ const Value t206575 = P14_83481; ({ const Value t206576[] = {TX(12778), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t206575, NM(168), SITE(128112), t206576, uint32_t(4)); }); });
(void)({ const Value t206577 = P14_83481; ({ const Value t206578[] = {TX(12779), Value(1.2), TX(1414), Value(0.9)}; invoke(t206577, NM(168), SITE(128113), t206578, uint32_t(4)); }); });
(void)({ const Value t206579 = P14_83481; ({ const Value t206580[] = {TX(12780), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t206579, NM(166), SITE(128114), t206580, uint32_t(2)); }); });
(void)({ const Value t206581 = P14_83481; ({ const Value t206582[] = {TX(12781), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t206581, NM(166), SITE(128115), t206582, uint32_t(2)); }); });
Value A3_83483 = ({ const Value t206583[] = {TX(12782)}; call(G.shut_3569, undefined, t206583, uint32_t(1)); });
(void)({ const Value t206584 = P14_83481; ({ const Value t206585[] = {A3_83483, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t206584, NM(166), SITE(128116), t206585, uint32_t(2)); }); });
(void)({ const Value t206586 = P14_83481; ({ const Value t206587[] = {A3_83483, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.14)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206586, NM(201), SITE(128117), t206587, uint32_t(4)); }); });
(void)({ const Value t206588 = P14_83481; ({ const Value t206589[] = {({ const Value t206590[] = {TX(12783)}; call(G.run4_3570, undefined, t206590, uint32_t(1)); }), Value(0.4), TX(1557), Value(0.3)}; invoke(t206588, NM(168), SITE(128118), t206589, uint32_t(4)); }); });
{ double x_83488 = (-70.0);
for (; (x_83488 < 27.0); (void)(x_83488 = (x_83488 + 5.6))) {
{
(void)({ const Value t206592 = P14_83481; ({ const Value t206593[] = {({ const Value t206594[] = {Value(x_83488), Value((-38.0)), Value(0.5)}; call(G.ov2_3571, undefined, t206594, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206592, NM(166), SITE(128119), t206593, uint32_t(2)); }); });
(void)({ const Value t206595 = P14_83481; ({ const Value t206596[] = {({ const Value t206597[] = {Value((x_83488 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3571, undefined, t206597, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206595, NM(166), SITE(128120), t206596, uint32_t(2)); }); });
}
} }
for (Walk t206598(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t206598.next();) { const Value t206599 = listOf(t206598.now()); Value x_83489 = element(t206599, 0.0); Value y_83490 = element(t206599, 1.0);
(void)({ const Value t206600 = P14_83481; ({ const Value t206601[] = {({ const Value t206602[] = {x_83489, y_83490, Value(0.5)}; call(G.ov2_3571, undefined, t206602, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206600, NM(166), SITE(128121), t206601, uint32_t(2)); }); });
}
(void)({ const Value t206603 = P14_83481; ({ const Value t206604[] = {({ const Value t206605[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3571, undefined, t206605, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t206603, NM(166), SITE(128122), t206604, uint32_t(2)); }); });
(void)({ const Value t206606 = P14_83481; ({ const Value t206607[] = {({ const Value t206608[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3571, undefined, t206608, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206606, NM(201), SITE(128123), t206607, uint32_t(4)); }); });
{ double i_83491 = 0.0;
for (; (i_83491 < 6.0); (i_83491 = (i_83491 + 1.0))) {
{
double t_83492 = ((i_83491 * M_PI) / 3.0);
(void)({ const Value t206610 = P14_83481; ({ const Value t206611[] = {({ const Value t206612[] = {Value((30.6 + (std::cos(t_83492) * 2.7))), Value(((-42.8) + (std::sin(t_83492) * 2.7))), Value(0.6)}; call(G.ov2_3571, undefined, t206612, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t206610, NM(166), SITE(128124), t206611, uint32_t(2)); }); });
}
} }
(void)({ const Value t206613 = P14_83481; ({ const Value t206614[] = {({ const Value t206615[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3571, undefined, t206615, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t206613, NM(166), SITE(128125), t206614, uint32_t(2)); }); });
Value H6_83484 = ({ const Value t206616[] = {TX(12784)}; call(G.shut_3569, undefined, t206616, uint32_t(1)); });
(void)({ const Value t206617 = P14_83481; ({ const Value t206618[] = {H6_83484, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206617, NM(166), SITE(128126), t206618, uint32_t(2)); }); });
(void)({ const Value t206619 = P14_83481; ({ const Value t206620[] = {H6_83484, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t206619, NM(201), SITE(128127), t206620, uint32_t(4)); }); });
(void)({ const Value t206621 = P14_83481; ({ const Value t206622[] = {({ const Value t206623[] = {TX(12785)}; call(G.run4_3570, undefined, t206623, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t206621, NM(168), SITE(128128), t206622, uint32_t(4)); }); });
Value X_83485 = ({ const Value t206624[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_3572, undefined, t206624, uint32_t(5)); });
(void)({ const Value t206625 = P14_83481; ({ const Value t206626[] = {X_83485, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t206625, NM(166), SITE(128129), t206626, uint32_t(2)); }); });
(void)({ const Value t206627 = P14_83481; ({ const Value t206628[] = {X_83485, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t206627, NM(168), SITE(128130), t206628, uint32_t(4)); }); });
(void)({ const Value t206629 = P14_83481; ({ const Value t206630[] = {({ const Value t206631[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3571, undefined, t206631, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206629, NM(166), SITE(128131), t206630, uint32_t(2)); }); });
(void)({ const Value t206632 = P14_83481; ({ const Value t206633[] = {({ const Value t206634[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3571, undefined, t206634, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t206632, NM(166), SITE(128132), t206633, uint32_t(2)); }); });
Value R3_83486 = ({ const Value t206635[] = {TX(12786)}; call(G.shut_3569, undefined, t206635, uint32_t(1)); });
(void)({ const Value t206636 = P14_83481; ({ const Value t206637[] = {R3_83486, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t206636, NM(166), SITE(128133), t206637, uint32_t(2)); }); });
(void)({ const Value t206638 = P14_83481; ({ const Value t206639[] = {R3_83486, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t206638, NM(201), SITE(128134), t206639, uint32_t(4)); }); });
(void)({ const Value t206640[] = {P14_83481, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206640, uint32_t(5)); });
(void)({ const Value t206641[] = {P14_83481, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206641, uint32_t(5)); });
(void)({ const Value t206642[] = {P14_83481, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3720, undefined, t206642, uint32_t(5)); });
(void)({ const Value t206643[] = {P14_83481, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3720, undefined, t206643, uint32_t(5)); });
(void)({ const Value t206644[] = {P14_83481, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3720, undefined, t206644, uint32_t(5)); });
for (Walk t206645(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t206645.next();) { Value x_83493 = t206645.now();
(void)({ const Value t206646[] = {P14_83481, x_83493, Value((-33.4))}; call(G.flick2_3721, undefined, t206646, uint32_t(3)); });
}
for (Walk t206647(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t206647.next();) { const Value t206648 = listOf(t206647.now()); Value x_83494 = element(t206648, 0.0); Value y_83495 = element(t206648, 1.0); Value w_83496 = element(t206648, 2.0);
{
(void)({ const Value t206649 = P14_83481; ({ const Value t206650[] = {({ const Value t206651[] = {Value((num(x_83494) - (num(w_83496) / 2.0))), Value((num(y_83495) - 0.55)), w_83496, Value(1.1), Value(0.2)}; call(G.box6_3572, undefined, t206651, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t206649, NM(166), SITE(128135), t206650, uint32_t(3)); }); });
(void)({ const Value t206652 = P14_83481; ({ const Value t206653[] = {glue({TX(1625), Value(((num(x_83494) - (num(w_83496) / 2.0)) + 0.7)), TX(25), y_83495, TX(8728), Value((num(add(x_83494, Value((num(w_83496) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t206652, NM(168), SITE(128136), t206653, uint32_t(4)); }); });
}
}
(void)({ const Value t206654[] = {P14_83481, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3719, undefined, t206654, uint32_t(2)); });
(void)({ const Value t206655 = P14_83481; ({ const Value t206656[] = {({ const Value t206657[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3571, undefined, t206657, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206655, NM(166), SITE(128137), t206656, uint32_t(2)); }); });
(void)({ const Value t206658 = P14_83481; ({ const Value t206659[] = {({ const Value t206660[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3571, undefined, t206660, uint32_t(3)); }), TX(1414)}; invoke(t206658, NM(166), SITE(128138), t206659, uint32_t(2)); }); });
(void)({ const Value t206661 = P14_83481; ({ const Value t206662[] = {({ const Value t206663[] = {TX(12787)}; call(G.shut_3569, undefined, t206663, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t206661, NM(166), SITE(128139), t206662, uint32_t(2)); }); });
(void)({ const Value t206664 = P14_83481; ({ const Value t206665[] = {TX(12788), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t206664, NM(168), SITE(128140), t206665, uint32_t(4)); }); });
(void)({ const Value t206666 = P14_83481; ({ const Value t206667[] = {TX(12789), Value(0.5), TX(1557), Value(0.35)}; invoke(t206666, NM(168), SITE(128141), t206667, uint32_t(4)); }); });
Value K_83487 = ({ const Value t206668[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_3572, undefined, t206668, uint32_t(5)); });
(void)({ const Value t206669 = P14_83481; ({ const Value t206670[] = {K_83487, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t206669, NM(166), SITE(128142), t206670, uint32_t(2)); }); });
(void)({ const Value t206671 = P14_83481; ({ const Value t206672[] = {K_83487, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.4)})})}; invoke(t206671, NM(201), SITE(128143), t206672, uint32_t(4)); }); });
return undefined;
}
// dash 123750
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83539 = c[0]; 
Value W8_83540 = ({ const Value t206974[] = {TX(12840)}; call(G.half2_3567, undefined, t206974, uint32_t(1)); });
(void)({ const Value t206975 = P14_83539; ({ const Value t206976[] = {W8_83540, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t206975, NM(166), SITE(128254), t206976, uint32_t(3)); }); });
(void)({ const Value t206977 = P14_83539; ({ const Value t206978[] = {W8_83540, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t206977, NM(201), SITE(128255), t206978, uint32_t(4)); }); });
(void)({ const Value t206979 = P14_83539; ({ const Value t206980[] = {({ const Value t206981[] = {TX(12841)}; call(G.run4_3570, undefined, t206981, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t206979, NM(168), SITE(128256), t206980, uint32_t(4)); }); });
(void)({ const Value t206982 = P14_83539; ({ const Value t206983[] = {({ const Value t206984[] = {TX(12842)}; call(G.run4_3570, undefined, t206984, uint32_t(1)); }), Value(1.6), TX(1557), Value(0.1)}; invoke(t206982, NM(168), SITE(128257), t206983, uint32_t(4)); }); });
Value R3_83541 = ({ const Value t206985[] = {TX(12843)}; call(G.half2_3567, undefined, t206985, uint32_t(1)); });
(void)({ const Value t206986 = P14_83539; ({ const Value t206987[] = {R3_83541, TX(1436)}; invoke(t206986, NM(166), SITE(128258), t206987, uint32_t(2)); }); });
(void)({ const Value t206988 = P14_83539; ({ const Value t206989[] = {R3_83541, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t206988, NM(201), SITE(128259), t206989, uint32_t(4)); }); });
{ double x_83544 = 3.0;
for (; (x_83544 < 34.0); (void)(x_83544 = (x_83544 + 3.1))) {
for (Walk t206991(listed({Value(1.0), Value((-1.0))})); t206991.next();) { Value s2_83545 = t206991.now();
(void)({ const Value t206992 = P14_83539; ({ const Value t206993[] = {({ const Value t206994[] = {Value((num(s2_83545) * x_83544)), Value(((-18.5) - (Jpow((x_83544 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3571, undefined, t206994, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t206992, NM(166), SITE(128260), t206993, uint32_t(3)); }); });
}
} }
Value I2_83542 = ({ const Value t206995[] = {TX(12844)}; call(G.half2_3567, undefined, t206995, uint32_t(1)); });
(void)({ const Value t206996 = P14_83539; ({ const Value t206997[] = {I2_83542, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t206996, NM(166), SITE(128261), t206997, uint32_t(2)); }); });
(void)({ const Value t206998 = P14_83539; ({ const Value t206999[] = {I2_83542, Value(1.1), TX(1414), Value(0.85)}; invoke(t206998, NM(168), SITE(128262), t206999, uint32_t(4)); }); });
(void)({ const Value t207000 = P14_83539; ({ const Value t207001[] = {I2_83542, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t207000, NM(201), SITE(128263), t207001, uint32_t(4)); }); });
Value D9_83543 = ({ const Value t207002[] = {TX(12845)}; call(G.half2_3567, undefined, t207002, uint32_t(1)); });
(void)({ const Value t207003 = P14_83539; ({ const Value t207004[] = {D9_83543, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t207003, NM(166), SITE(128264), t207004, uint32_t(2)); }); });
(void)({ const Value t207005 = P14_83539; ({ const Value t207006[] = {D9_83543, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t207005, NM(201), SITE(128265), t207006, uint32_t(4)); }); });
(void)({ const Value t207007 = P14_83539; ({ const Value t207008[] = {D9_83543, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t207007, NM(168), SITE(128266), t207008, uint32_t(4)); }); });
(void)({ const Value t207009[] = {P14_83539, Value(10.6), Value((-34.0))}; call(G.flick2_3721, undefined, t207009, uint32_t(3)); });
(void)({ const Value t207010[] = {P14_83539, Value((-10.6)), Value((-34.0))}; call(G.flick2_3721, undefined, t207010, uint32_t(3)); });
(void)({ const Value t207011 = P14_83539; ({ const Value t207012[] = {({ const Value t207013[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3571, undefined, t207013, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t207011, NM(166), SITE(128267), t207012, uint32_t(2)); }); });
(void)({ const Value t207014[] = {P14_83539, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3720, undefined, t207014, uint32_t(5)); });
(void)({ const Value t207015 = P14_83539; ({ const Value t207016[] = {TX(12846), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t207015, NM(168), SITE(128268), t207016, uint32_t(4)); }); });
(void)({ const Value t207017 = P14_83539; ({ const Value t207018[] = {TX(12847), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t207017, NM(168), SITE(128269), t207018, uint32_t(4)); }); });
(void)({ const Value t207019 = P14_83539; ({ const Value t207020[] = {TX(12848), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t207019, NM(168), SITE(128270), t207020, uint32_t(4)); }); });
(void)({ const Value t207021 = P14_83539; ({ const Value t207022[] = {({ const Value t207023[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3571, undefined, t207023, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t207021, NM(166), SITE(128271), t207022, uint32_t(2)); }); });
(void)({ const Value t207024 = P14_83539; ({ const Value t207025[] = {({ const Value t207026[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3571, undefined, t207026, uint32_t(3)); }), TX(1557), Value(0.4)}; invoke(t207024, NM(166), SITE(128272), t207025, uint32_t(3)); }); });
return undefined;
}
// draw 124008
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83745 = c[0]; Value L2_83746 = c[1]; Value X_83747 = c[2]; 
const Value t207522 = listOf(({ const Value t207521[] = {P14_83745, L2_83746, X_83747, made(SHAPE(1970), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3743, undefined, t207521, uint32_t(4)); })); Value x_83748 = element(t207522, 0.0); Value y_83749 = element(t207522, 1.0);
(void)({ const Value t207523[] = {P14_83745, Value(0.0), Value((num(y_83749) * 0.52)), Value((num(y_83749) * 0.7)), Value((num(x_83748) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3736, undefined, t207523, uint32_t(7)); });
return undefined;
}
// function 124424
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84013 = c[0]; Value b_84014 = c[1]; 
return ({ const Value t208142[] = {a2_84013, b_84014}; call(G.add9_3750, undefined, t208142, uint32_t(2)); });
}
// function 124487
Value w14361(const Call& c) { Globals& G = *now_; (void)c;   const Value top2_84103 = c.fn->held_()[0];  Value z_84111 = c[0]; 
return ({ const Value t208308[] = {Value(47.0), Value((num(({ const Value t208309[] = {z_84111}; call(top2_84103, undefined, t208309, uint32_t(1)); })) - 6.0)), add(({ const Value t208310[] = {z_84111}; call(top2_84103, undefined, t208310, uint32_t(1)); }), Value(4.2)), z_84111, Value(0.12)}; call(G.rounded_3758, undefined, t208308, uint32_t(5)); });
}
// function 124879
Value w14408(const Call& c) { (void)c;   const Value n3_84295 = c.fn->held_()[0]; Box* on13_84298 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_84297 = c.fn->held_()[2]; const Value q2_84296 = c.fn->held_()[3];  Value e_84299 = c[0]; 
for (Walk t208659(get(e_84299, NM(607), SITE(128948))); t208659.next();) { Value m3_84300 = t208659.now();
{
if (equal(element(m3_84300, 0.0), TX(198))) {
(void)(on13_84298->v = Value(equal(element(m3_84300, 1.0), n3_84295)));
} else {
if (truthy(on13_84298->v)) {
{
if (truthy(up6_84297)) {
(void)({ const bool t208660 = true; set(m3_84300, NM(616), Value(t208660), SITE(128949)); t208660; });
}
(void)({ const Value t208661 = q2_84296; ({ const Value t208662[] = {m3_84300}; invoke(t208661, NM(5), SITE(128950), t208662, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// wagon 125439
Value w14469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_84541 = c[0]; Value f3_84542 = c[1]; Value r_84543 = c[2]; Value e_84544 = c[3]; Value j_84545 = c[4]; Value m3_84546 = c[5]; 
Value L2_84547 = get(self, NM(154), SITE(129603)); Value d_84548 = listed({Value(({ Value t209367 = element(f3_84542, 0.0); (num(t209367) - num(element(r_84543, 0.0))); })), Value(({ Value t209368 = element(f3_84542, 1.0); (num(t209368) - num(element(r_84543, 1.0))); })), Value(({ Value t209369 = element(f3_84542, 2.0); (num(t209369) - num(element(r_84543, 2.0))); }))}); double len_84549 = ({ const double t209371 = ({ Value t209370 = element(d_84548, 0.0); Jhypot(num(t209370), num(element(d_84548, 2.0))); }); truthy(t209371) ? t209371 : 1.0; }); Value U2_84550 = ({ const Value t209372 = d_84548; ({ const Value t209373[] = {Value(function(w14470, "", 1, {Value(len_84549)}, 2))}; invoke(t209372, NM(41), SITE(129604), t209373, uint32_t(1)); }); }); Value V3_84551 = listed({Value((-num(element(U2_84550, 2.0)))), Value(0.0), element(U2_84550, 0.0)}); Value C4_84552 = ({ const Value t209374 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t209375[] = {Value(function(w14471, "", 1, {f3_84542, r_84543}, 2))}; invoke(t209374, NM(41), SITE(129605), t209375, uint32_t(1)); }); }); double h4_84553 = (len_84549 / 2.0); double near13_84555 = ((({ double t209378 = ({ Value t209376 = element(C4_84552, 0.0); (num(t209376) * num(element(V3_84551, 0.0))); }); (t209378 + ({ Value t209377 = element(C4_84552, 2.0); (num(t209377) * num(element(V3_84551, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); Value PANE3_84556 = get(self, NM(2523), SITE(129606)); double back4_84557 = ((({ double t209381 = ({ Value t209379 = element(C4_84552, 0.0); (num(t209379) * num(element(U2_84550, 0.0))); }); (t209381 + ({ Value t209380 = element(C4_84552, 2.0); (num(t209380) * num(element(U2_84550, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value W8_84558 = get(S37_84541, NM(30), SITE(129607)); bool tram2_84559 = equal(S37_84541, G.TRAM_3797); Value body3_84560 = (tram2_84559 ? listed({Value(220.0), Value(222.0), Value(218.0)}) : listed({Value(226.0), Value(230.0), Value(230.0)})); Value band5_84561 = (tram2_84559 ? (truthy(j_84545) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)})) : listed({Value(96.0), Value(150.0), Value(170.0)})); Value k_84562 = add(Value(3.0), m3_84546); bool far6_84563 = (({ Value t209382 = element(C4_84552, 0.0); Jhypot(num(t209382), num(element(C4_84552, 2.0))); }) > 420.0);
double end_84565 = (equal(e_84544, Value(0.0)) ? 1.0 : (equal(e_84544, Value((num(get(S37_84541, NM(97), SITE(129608))) - 1.0))) ? (-1.0) : 0.0)); double y2_84566 = (num(get(S37_84541, NM(612), SITE(129609))) - 0.55);
(void)f14473((-h4_84553), h4_84553, get(S37_84541, NM(611), SITE(129610)), Value(y2_84566), body3_84560, undefined, MISSING, k_84562, L2_84547, near13_84555, W8_84558, C4_84552, U2_84550, V3_84551);
(void)({ const Value t209383 = L2_84547; ({ const Value t209384[] = {f14472((-h4_84553), Value(y2_84566), Value((near13_84555 * num(W8_84558))), C4_84552, U2_84550, V3_84551), f14472(h4_84553, Value(y2_84566), Value((near13_84555 * num(W8_84558))), C4_84552, U2_84550, V3_84551), ({ Value t209385 = get(S37_84541, NM(612), SITE(129611)); f14472(h4_84553, t209385, Value(((near13_84555 * num(W8_84558)) * 0.72)), C4_84552, U2_84550, V3_84551); }), ({ Value t209386 = get(S37_84541, NM(612), SITE(129612)); f14472((-h4_84553), t209386, Value(((near13_84555 * num(W8_84558)) * 0.72)), C4_84552, U2_84550, V3_84551); }), ({ const Value t209387[] = {body3_84560, Value(1.05)}; call(G.sh2_3795, undefined, t209387, uint32_t(2)); }), k_84562}; invoke(t209383, NM(1605), SITE(129613), t209384, uint32_t(6)); }); });
(void)({ const Value t209388 = L2_84547; ({ const Value t209389[] = {({ Value t209390 = get(S37_84541, NM(612), SITE(129614)); f14472((-h4_84553), t209390, Value(((-num(W8_84558)) * 0.72)), C4_84552, U2_84550, V3_84551); }), ({ Value t209391 = get(S37_84541, NM(612), SITE(129615)); f14472(h4_84553, t209391, Value(((-num(W8_84558)) * 0.72)), C4_84552, U2_84550, V3_84551); }), ({ Value t209392 = get(S37_84541, NM(612), SITE(129616)); f14472(h4_84553, t209392, Value((num(W8_84558) * 0.72)), C4_84552, U2_84550, V3_84551); }), ({ Value t209393 = get(S37_84541, NM(612), SITE(129617)); f14472((-h4_84553), t209393, Value((num(W8_84558) * 0.72)), C4_84552, U2_84550, V3_84551); }), ({ const Value t209394[] = {body3_84560, Value(0.92)}; call(G.sh2_3795, undefined, t209394, uint32_t(2)); }), k_84562}; invoke(t209388, NM(1605), SITE(129618), t209389, uint32_t(6)); }); });
(void)({ Value t209395 = add(get(S37_84541, NM(611), SITE(129619)), Value(0.1)); f14473((-h4_84553), h4_84553, t209395, add(get(S37_84541, NM(611), SITE(129620)), Value(0.62)), band5_84561, k_84562, 0.015, k_84562, L2_84547, near13_84555, W8_84558, C4_84552, U2_84550, V3_84551); });
Value y02_84567 = add(get(S37_84541, NM(611), SITE(129621)), Value(1.0)); double y12_84568 = (y2_84566 - 0.08);
if (far6_84563) {
(void)f14473(((-h4_84553) + 0.5), (h4_84553 - 0.5), y02_84567, Value(y12_84568), PANE3_84556, Value(2.0), 0.015, k_84562, L2_84547, near13_84555, W8_84558, C4_84552, U2_84550, V3_84551);
} else {
{ double u_84583 = ((-h4_84553) + 0.5);
for (; ((u_84583 + 1.5) < h4_84553); (void)(u_84583 = (u_84583 + 1.75))) {
(void)({ double t209397 = u_84583; f14473(t209397, Jmin((h4_84553 - 0.4), (u_84583 + 1.55)), y02_84567, Value(y12_84568), PANE3_84556, Value(2.0), 0.015, k_84562, L2_84547, near13_84555, W8_84558, C4_84552, U2_84550, V3_84551); });
} }
}
double g_84569 = (back4_84557 * h4_84553);
(void)({ Value t209399 = get(S37_84541, NM(611), SITE(129622)); f14474(t209399, Value(y2_84566), W8_84558, W8_84558, ({ const Value t209398[] = {body3_84560, Value(0.86)}; call(G.sh2_3795, undefined, t209398, uint32_t(2)); }), k_84562, MISSING, L2_84547, g_84569, back4_84557, C4_84552, U2_84550, V3_84551); });
(void)({ Value t209401 = get(S37_84541, NM(612), SITE(129623)); double t209402 = (num(W8_84558) * 0.72); f14474(Value(y2_84566), t209401, W8_84558, Value(t209402), ({ const Value t209400[] = {body3_84560, Value(0.86)}; call(G.sh2_3795, undefined, t209400, uint32_t(2)); }), k_84562, MISSING, L2_84547, g_84569, back4_84557, C4_84552, U2_84550, V3_84551); });
if ((end_84565 == back4_84557)) {
{
(void)({ Value t209404 = add(get(S37_84541, NM(611), SITE(129624)), Value(0.1)); Value t209405 = add(get(S37_84541, NM(611), SITE(129625)), Value(0.62)); f14474(t209404, t209405, W8_84558, W8_84558, ({ const Value t209403[] = {band5_84561, Value(0.86)}; call(G.sh2_3795, undefined, t209403, uint32_t(2)); }), k_84562, 0.015, L2_84547, g_84569, back4_84557, C4_84552, U2_84550, V3_84551); });
(void)({ Value t209406 = add(y02_84567, Value(0.1)); double t209407 = (num(W8_84558) * 0.82); double t209408 = (num(W8_84558) * 0.82); f14474(t209406, Value(y12_84568), Value(t209407), Value(t209408), listed({Value(70.0), Value(82.0), Value(92.0)}), k_84562, 0.015, L2_84547, g_84569, back4_84557, C4_84552, U2_84550, V3_84551); });
Value lit6_84591 = ((back4_84557 > 0.0) ? listed({Value(255.0), Value(250.0), Value(232.0)}) : listed({Value(255.0), Value(72.0), Value(58.0)}));
for (Walk t209409(listed({Value((-1.0)), Value(1.0)})); t209409.next();) { Value v_84592 = t209409.now();
{
(void)({ const Value t209410 = L2_84547; ({ const Value t209411[] = {({ Value t209412 = add(get(S37_84541, NM(611), SITE(129626)), Value(0.68)); f14472((g_84569 + (back4_84557 * 0.03)), t209412, Value(((num(v_84592) * num(W8_84558)) * 0.5)), C4_84552, U2_84550, V3_84551); }), ({ Value t209413 = add(get(S37_84541, NM(611), SITE(129627)), Value(0.68)); f14472((g_84569 + (back4_84557 * 0.03)), t209413, Value(((num(v_84592) * num(W8_84558)) * 0.82)), C4_84552, U2_84550, V3_84551); }), ({ Value t209414 = add(get(S37_84541, NM(611), SITE(129628)), Value(0.9)); f14472((g_84569 + (back4_84557 * 0.03)), t209414, Value(((num(v_84592) * num(W8_84558)) * 0.82)), C4_84552, U2_84550, V3_84551); }), ({ Value t209415 = add(get(S37_84541, NM(611), SITE(129629)), Value(0.9)); f14472((g_84569 + (back4_84557 * 0.03)), t209415, Value(((num(v_84592) * num(W8_84558)) * 0.5)), C4_84552, U2_84550, V3_84551); }), lit6_84591, Value(2.0)}; invoke(t209410, NM(1605), SITE(129630), t209411, uint32_t(6)); }); });
(void)({ const Value t209416 = get(self, NM(226), SITE(129631)); ({ const Value t209417[] = {listed({({ Value t209418 = add(get(S37_84541, NM(611), SITE(129632)), Value(0.79)); f14472((g_84569 + (back4_84557 * 0.06)), t209418, Value(((num(v_84592) * num(W8_84558)) * 0.66)), C4_84552, U2_84550, V3_84551); }), ({ const Value t209419 = lit6_84591; ({ const Value t209420[] = {Value(function(w14475, "", 1, {}, 2))}; invoke(t209419, NM(41), SITE(129633), t209420, uint32_t(1)); }); }), Value(((back4_84557 > 0.0) ? 0.8 : 0.45))})}; invoke(t209416, NM(5), SITE(129634), t209417, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// constructor 125812
Value w14509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84827 = c[0]; 
(void)({ const Value t209936 = gl_84827; set(self, NM(286), t209936, SITE(129996)); t209936; });
(void)({ const Value t209937 = null; set(self, NM(104), t209937, SITE(129997)); t209937; });
(void)({ const Value t209938 = TX(26); set(self, NM(179), t209938, SITE(129998)); t209938; });
(void)({ const double t209939 = 0.0; set(self, NM(97), Value(t209939), SITE(129999)); t209939; });
(void)({ const double t209940 = 0.0; set(self, NM(1782), Value(t209940), SITE(130000)); t209940; });
(void)({ const Value t209942 = ({ const Value t209941[] = {Value((30.0 * G.MOST12_3805))}; construct(global(NM(490), SITE(130001)), t209941, uint32_t(1)); }); set(self, NM(766), t209942, SITE(130002)); t209942; });
(void)({ const Value t209943 = null; set(self, NM(110), t209943, SITE(130003)); t209943; });
return self;
}
// one7 127292
Value f14632(Value i_85629, Value gl_85621, Value lit6_85617) { 
(void)({ const Value t212416 = gl_85621; ({ const Value t212417[] = {get(i_85629, NM(104), SITE(132258))}; invoke(t212416, NM(899), SITE(132259), t212417, uint32_t(1)); }); });
(void)({ const Value t212418 = gl_85621; ({ const Value t212419[] = {TX(12891), (truthy(({ const Value t212422 = get(i_85629, NM(190), SITE(132261)); !truthy(t212422) ? t212422 : Value(less(element(get(i_85629, NM(190), SITE(132262)), 0.0), Value(0.0), 3)); })) ? ({ const Value t212420 = lit6_85617; ({ const Value t212421[] = {Value(function(w14633, "", 2, {i_85629}, 2))}; invoke(t212420, NM(41), SITE(132260), t212421, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t212418, NM(162), SITE(132263), t212419, uint32_t(2)); }); });
(void)({ const Value t212423 = gl_85621; ({ const Value t212424[] = {get(i_85629, NM(423), SITE(132264))}; invoke(t212423, NM(279), SITE(132265), t212424, uint32_t(1)); }); });
return undefined;
}
// on 127968
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value p_86020 = c[0]; Value v_86021 = c[1]; Value t_86022 = c[2]; Value c2_86023 = c[3]; Value D9_86024 = c[4]; 

(void)f14707(v_86021, p_86020);
if (truthy(get(D9_86024, NM(74), SITE(132966)))) {
return undefined;
}
double q2_86027 = ({ Value t213203 = get(v_86021, NM(28), SITE(132967)); (num(t213203) / num(get(v_86021, NM(260), SITE(132968)))); }); double R3_86028 = 9.2;
(void)({ const Value t213204 = p_86020; ({ const Value t213205[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12980)}; invoke(t213204, NM(313), SITE(132969), t213205, uint32_t(5)); }); });
(void)({ const Value t213206[] = {p_86020, Value(0.0), Value(0.0), Value((R3_86028 - 0.9)), Value(R3_86028), f14709(({ Value t213207 = get(v_86021, NM(1079), SITE(132970)); (num(t213207) / num(get(v_86021, NM(260), SITE(132971)))); })), f14709(1.0), TX(5180)}; call(G.wedge_3890, undefined, t213206, uint32_t(8)); });
{ double i_86038 = 0.0;
for (; ({ double t213209 = i_86038; (t213209 <= (num(get(v_86021, NM(260), SITE(132972))) / 500.0)); }); (i_86038 = (i_86038 + 1.0))) {
{
Value g2_86039 = f14709(({ double t213210 = (i_86038 * 500.0); (t213210 / num(get(v_86021, NM(260), SITE(132973)))); })); double C5_86040 = std::cos(num(g2_86039)); double s3_86041 = std::sin(num(g2_86039)); bool b_86042 = (Jmod(i_86038, 2.0) == 0.0);
(void)({ const Value t213211 = p_86020; ({ const Value t213212[] = {(({ double t213213 = (i_86038 * 500.0); less(Value(t213213), get(v_86021, NM(1079), SITE(132974)), 3); }) ? TX(12961) : TX(5504)), Value((b_86042 ? 0.32 : 0.18)), Value((C5_86040 * R3_86028)), Value((s3_86041 * R3_86028)), Value((C5_86040 * (R3_86028 - (b_86042 ? 1.3 : 0.9)))), Value((s3_86041 * (R3_86028 - (b_86042 ? 1.3 : 0.9))))}; invoke(t213211, NM(204), SITE(132975), t213212, uint32_t(6)); }); });
if (b_86042) {
(void)({ const Value t213214 = p_86020; ({ const Value t213215[] = {Value((i_86038 / 2.0)), Value((C5_86040 * 6.8)), Value((s3_86041 * 6.8)), Value(1.35), (({ double t213216 = (i_86038 * 500.0); less(Value(t213216), get(v_86021, NM(1079), SITE(132976)), 3); }) ? TX(12961) : TX(5504)), G.LEAN2_3875}; invoke(t213214, NM(2415), SITE(132977), t213215, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t213217 = p_86020; ({ const Value t213218[] = {get(v_86021, NM(57), SITE(132978)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t213219 = get(v_86021, NM(28), SITE(132979)); less(t213219, get(v_86021, NM(1079), SITE(132980)), 1); }) ? TX(5501) : TX(259)), G.LEAN2_3875}; invoke(t213217, NM(2415), SITE(132981), t213218, uint32_t(6)); }); });
(void)({ const Value t213220 = p_86020; ({ const Value t213221[] = {get(v_86021, NM(879), SITE(132982)), Value(0.0), Value(3.2), Value(2.2), TX(259), G.LEAN2_3875}; invoke(t213220, NM(2415), SITE(132983), t213221, uint32_t(6)); }); });
(void)({ const Value t213222 = p_86020; ({ const Value t213223[] = {get(G.U_107, NM(97), SITE(132984)), Value(0.0), Value(5.7), Value(1.0), TX(1647)}; invoke(t213222, NM(3092), SITE(132985), t213223, uint32_t(5)); }); });
Value g_86029 = f14709(q2_86027); double C4_86030 = std::cos(num(g_86029)); double s2_86031 = std::sin(num(g_86029));
(void)({ const Value t213224 = p_86020; ({ const Value t213225[] = {TX(4955), Value(0.5), Value((C4_86030 * 4.6)), Value((s2_86031 * 4.6)), Value((C4_86030 * 8.9)), Value((s2_86031 * 8.9))}; invoke(t213224, NM(204), SITE(132986), t213225, uint32_t(6)); }); });
return undefined;
}
// door 129028
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86690 = c[0]; 
(void)({ const Value t214759 = D9_86690; ({ const Value t214760[] = {TX(13052), TX(1436)}; invoke(t214759, NM(166), SITE(134181), t214760, uint32_t(2)); }); });
(void)({ const Value t214761 = D9_86690; ({ const Value t214762[] = {({ const Value t214763 = D9_86690; ({ const Value t214764[] = {Value(0.0), Value(7.0)}; invoke(t214763, NM(1150), SITE(134182), t214764, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t214761, NM(201), SITE(134183), t214762, uint32_t(2)); }); });
(void)({ const Value t214765 = D9_86690; ({ const Value t214766[] = {TX(13053), Value(0.55), TX(1414), Value(0.9)}; invoke(t214765, NM(168), SITE(134184), t214766, uint32_t(4)); }); });
(void)({ const Value t214767 = D9_86690; ({ const Value t214768[] = {TX(13054), Value(0.4), TX(1414), Value(0.7)}; invoke(t214767, NM(313), SITE(134185), t214768, uint32_t(4)); }); });
(void)({ const Value t214769 = D9_86690; ({ const Value t214770[] = {({ const Value t214771 = D9_86690; ({ const Value t214772[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t214771, NM(40), SITE(134186), t214772, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t214769, NM(166), SITE(134187), t214770, uint32_t(4)); }); });
(void)({ const Value t214773 = D9_86690; ({ const Value t214774[] = {TX(13055), Value(1.6), TX(1413), Value(1.0), Value(3.0)}; invoke(t214773, NM(168), SITE(134188), t214774, uint32_t(5)); }); });
(void)({ const Value t214775[] = {D9_86690, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1413)}; call(G.crank_3912, undefined, t214775, uint32_t(6)); });
(void)({ const Value t214776 = D9_86690; ({ const Value t214777[] = {TX(13056), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t214776, NM(166), SITE(134189), t214777, uint32_t(4)); }); });
(void)({ const Value t214778 = D9_86690; ({ const Value t214779[] = {TX(13057), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t214778, NM(168), SITE(134190), t214779, uint32_t(5)); }); });
return undefined;
}
// door 129472
Value w14856(const Call& c) { (void)c;     Value D9_86763 = c[0]; 
(void)({ const Value t215282 = D9_86763; ({ const Value t215283[] = {TX(13140), Value(0.5), TX(1414), Value(0.75)}; invoke(t215282, NM(168), SITE(134425), t215283, uint32_t(4)); }); });
(void)({ const Value t215284 = D9_86763; ({ const Value t215285[] = {({ const Value t215286 = D9_86763; ({ const Value t215287[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t215286, NM(212), SITE(134426), t215287, uint32_t(5)); }); }), TX(1414)}; invoke(t215284, NM(166), SITE(134427), t215285, uint32_t(2)); }); });
(void)({ const Value t215288 = D9_86763; ({ const Value t215289[] = {TX(13141), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t215288, NM(201), SITE(134428), t215289, uint32_t(3)); }); });
(void)({ const Value t215290 = D9_86763; ({ const Value t215291[] = {({ const Value t215292 = D9_86763; ({ const Value t215293[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t215292, NM(40), SITE(134429), t215293, uint32_t(3)); }); }), TX(1414)}; invoke(t215290, NM(166), SITE(134430), t215291, uint32_t(2)); }); });
(void)({ const Value t215294 = D9_86763; ({ const Value t215295[] = {({ const Value t215296 = D9_86763; ({ const Value t215297[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t215296, NM(40), SITE(134431), t215297, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7)}; invoke(t215294, NM(313), SITE(134432), t215295, uint32_t(4)); }); });
(void)({ const Value t215298 = D9_86763; ({ const Value t215299[] = {TX(13142), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t215298, NM(166), SITE(134433), t215299, uint32_t(4)); }); });
(void)({ const Value t215300 = D9_86763; ({ const Value t215301[] = {TX(13142), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.7), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1557), Value(0.1)})}), Value(5.0)}; invoke(t215300, NM(201), SITE(134434), t215301, uint32_t(3)); }); });
(void)({ const Value t215302 = D9_86763; ({ const Value t215303[] = {TX(13143), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t215302, NM(166), SITE(134435), t215303, uint32_t(4)); }); });
(void)({ const Value t215304 = D9_86763; ({ const Value t215305[] = {TX(13144), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t215304, NM(168), SITE(134436), t215305, uint32_t(5)); }); });
(void)({ const Value t215306 = D9_86763; ({ const Value t215307[] = {({ const Value t215308 = D9_86763; ({ const Value t215309[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t215308, NM(40), SITE(134437), t215309, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215306, NM(166), SITE(134438), t215307, uint32_t(2)); }); });
return undefined;
}
// place 132073
Value w15058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87532 = c[0]; Value y_87533 = c[1]; 
Value g_87534 = get(self, NM(2975), SITE(136088)); double a2_87535 = ({ Value t217779 = get(g_87534, NM(746), SITE(136089)); (num(t217779) * (1.0 - num(get(self, NM(983), SITE(136090))))); });
if (!truthy(a2_87535)) {
{
(void)({ const Value t217780 = x_87532; set(self, NM(1767), t217780, SITE(136091)); t217780; });
(void)({ const Value t217781 = y_87533; set(self, NM(3218), t217781, SITE(136092)); t217781; });
return undefined;
}
}
double C1_87536 = std::cos(a2_87535); double S110_87537 = std::sin(a2_87535);
(void)({ const double t217783 = ({ double t217782 = (num(x_87532) * C1_87536); (t217782 - ((num(y_87533) - num(get(g_87534, NM(108), SITE(136093)))) * S110_87537)); }); set(self, NM(1767), Value(t217783), SITE(136094)); t217783; });
(void)({ const Value t217786 = ({ Value t217785 = ({ Value t217784 = get(g_87534, NM(108), SITE(136095)); add(t217784, Value(((num(y_87533) - num(get(g_87534, NM(108), SITE(136096)))) * C1_87536))); }); add(t217785, Value((num(x_87532) * S110_87537))); }); set(self, NM(3218), t217786, SITE(136097)); t217786; });
return undefined;
}
// clamp19 133712
Value w15156(const Call& c) { (void)c;     Value x_88355 = c[0]; Value t220523 = c[1]; if (t220523.undef()) t220523 = Value(0.0); Value a2_88356 = t220523; Value t220524 = c[2]; if (t220524.undef()) t220524 = Value(1.0); Value b_88357 = t220524; 
return (less(x_88355, a2_88356, 0) ? a2_88356 : (less(x_88355, b_88357, 1) ? b_88357 : x_88355));
}
// floor 134552
Value w15221(const Call& c) { (void)c;   const Value foot7_88842 = c.fn->held_()[0]; const Value box10_88840 = c.fn->held_()[1];  Value a2_88849 = c[0]; Value b_88850 = c[1]; 
return Value(((less(b_88850, Value(0.06), 0) || less(a2_88849, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t221669 = add(foot7_88842, Value(2.0)); (num(t221669) / num(get(box10_88840, NM(167), SITE(139449)))); }))));
}
// function 134572
Value w15226(const Call& c) { Globals& G = *now_; (void)c;   const Value l_88865 = c.fn->held_()[0]; const Value r_88867 = c.fn->held_()[1]; const Value t_88866 = c.fn->held_()[2]; const Value b_88868 = c.fn->held_()[3];  const Value t221695 = listOf(c[0]); Value x_88869 = element(t221695, 0.0); Value y_88870 = element(t221695, 1.0); Value q2_88871 = element(t221695, 2.0); 
return Value(({ double t221699 = ({ double t221698 = (num(({ const Value t221696[] = {x_88869, l_88865, r_88867}; call(G.clamp20_4074, undefined, t221696, uint32_t(3)); })) - num(x_88869)); Jhypot(t221698, (num(({ const Value t221697[] = {y_88870, t_88866, b_88868}; call(G.clamp20_4074, undefined, t221697, uint32_t(3)); })) - num(y_88870))); }); (t221699 < (num(q2_88871) * 0.94)); }));
}
// mood 134804
Value w15257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88994 = c[0]; Value dt_88995 = c[1]; 
double u_88996 = Jmin(1.0, ({ Value t222108 = ({ const Value t222103 = get(t_88994, NM(1716), SITE(139937)); truthy(t222103) ? t222103 : Value(0.0); }); (num(t222108) / num(({ const Value t222107 = ({ Value t222105; t222105 = ({ const Value t222106 = get(self, NM(1415), SITE(139938)); if (t222106.none()) goto L222104; get(t222106, NM(1704), SITE(139939)); }); L222104: t222105; }); truthy(t222107) ? t222107 : Value(402.0); }))); })); double to_88997 = ((less(get(t_88994, NM(1717), SITE(139942)), Value(4.0), 3) || equal(get(t_88994, NM(1717), SITE(139943)), Value(3.0))) ? 0.95 : (equal(get(t_88994, NM(1717), SITE(139941)), Value(2.0)) ? (0.45 + (0.4 * u_88996)) : (equal(get(t_88994, NM(1717), SITE(139940)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t222115 = ({ Value t222114 = ({ const Value t222109 = get(self, NM(2182), SITE(139944)); !t222109.none() ? t222109 : Value(0.16); }); add(t222114, Value(({ double t222113 = (to_88997 - num(({ const Value t222110 = get(self, NM(2182), SITE(139945)); !t222110.none() ? t222110 : Value(0.16); }))); (t222113 * (1.0 - std::exp(({ double t222112 = (-num(dt_88995)); (t222112 * (less(Value(to_88997), ({ const Value t222111 = get(self, NM(2182), SITE(139946)); !t222111.none() ? t222111 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2182), t222115, SITE(139947)); t222115; });
return get(self, NM(2182), SITE(139948));
}
// here 135911
Value w15390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223472 = ({ const Value t223471 = ({ const Value t223470 = self; invoke(t223470, NM(3400), SITE(141373), nullptr, uint32_t(0)); }); !truthy(t223471) ? t223471 : Value(equal(get(self, NM(1000), SITE(141374)), TX(15))); }); !truthy(t223472) ? t223472 : Value(less(get(self, NM(3387), SITE(141375)), Value(0.0), 1)); });
}
// pick 136487
Value w15434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89542 = c[0]; Value want_89543 = c[1]; Value many4_89544 = c[2]; Value t224278 = c[3]; if (t224278.undef()) t224278 = add(({ const Value t224279 = get(self, NM(3387), SITE(142077)); truthy(t224279) ? t224279 : Value(1.0); }), Value(1.0)); Value most_89545 = t224278; 
double top2_89546 = (0.36 + (0.7 * num(get(self, NM(1022), SITE(142078))))); Value S37_89547 = ({ const Value t224280 = get(self, NM(3387), SITE(142079)); truthy(t224280) ? t224280 : Value(1.0); }); Value L2_89548 = ({ const Value t224281 = element(get(self, NM(1484), SITE(142080)), g_89542); ({ const Value t224282[] = {Value(function(w15435, "", 1, {Value(top2_89546), many4_89544, most_89545, want_89543, S37_89547, self}, 2))}; invoke(t224281, NM(4), SITE(142081), t224282, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_89548, SITE(142082)))) {
return null;
}
Value has8_89549 = ({ const Value t224283[] = {({ const Value t224284 = element(get(self, NM(527), SITE(142083)), g_89542); truthy(t224284) ? t224284 : Value(array()); })}; construct(global(NM(433), SITE(142084)), t224283, uint32_t(1)); }); Value w_89550 = ({ const Value t224285 = L2_89548; ({ const Value t224286[] = {Value(function(w15436, "", 1, {want_89543, has8_89549, self}, 2))}; invoke(t224285, NM(41), SITE(142085), t224286, uint32_t(1)); }); });
double r_89551 = ({ Value t224290 = ({ const Value t224287 = self; invoke(t224287, NM(1250), SITE(142086), nullptr, uint32_t(0)); }); (num(t224290) * num(({ const Value t224288 = w_89550; ({ const Value t224289[] = {Value(function(w15437, "", 2, {}, 2)), Value(0.0)}; invoke(t224288, NM(478), SITE(142087), t224289, uint32_t(2)); }); }))); }); double i_89552 = 0.0;
while ((({ double t224291 = i_89552; (t224291 < (num(lengthOf(w_89550, SITE(142088))) - 1.0)); }) && ((r_89551 = ({ double t224292 = r_89551; (t224292 - num(element(w_89550, i_89552))); })) > 0.0))) {
(i_89552 = (i_89552 + 1.0));
}
Value c2_89553 = element(L2_89548, i_89552);
(void)({ Value t224294 = get(self, NM(2704), SITE(142090)); Value t224295 = get(c2_89553, NM(1), SITE(142091)); ({ const Value t224293 = get(self, NM(311), SITE(142089)); put(t224294, t224295, t224293); t224293; }); });
if (truthy(element(get(self, NM(527), SITE(142092)), g_89542))) {
(void)({ Value t224299 = get(self, NM(527), SITE(142095)); ({ const Value t224298 = ({ const Value t224296 = element(get(self, NM(527), SITE(142093)), g_89542); ({ const Value t224297[] = {Value(function(w15438, "", 1, {c2_89553}, 2))}; invoke(t224296, NM(4), SITE(142094), t224297, uint32_t(1)); }); }); put(t224299, g_89542, t224298); t224298; }); });
}
return c2_89553;
}
// function 136872
Value w15496(const Call& c) { (void)c;     Value e_89729 = c[0]; 
return Value(({ double t224963 = (({ double t224962 = ({ Value t224959 = ({ const Value t224955 = e_89729; ({ const Value t224956[] = {TX(1835), TX(1781)}; invoke(t224955, NM(6), SITE(142766), t224956, uint32_t(2)); }); }); (num(t224959) * num(({ const Value t224957 = e_89729; ({ const Value t224958[] = {Value((-2.0)), Value(4.0)}; invoke(t224957, NM(357), SITE(142767), t224958, uint32_t(2)); }); }))); }); (t224962 * num(({ const Value t224960 = e_89729; ({ const Value t224961[] = {Value(18.0), Value(128.0)}; invoke(t224960, NM(374), SITE(142768), t224961, uint32_t(2)); }); }))); }) * 0.9); (t224963 * double(less(get(e_89729, NM(167), SITE(142769)), Value(1700.0), 0))); }));
}
// function 136976
Value w15594(const Call& c) { (void)c;     Value e_89827 = c[0]; 
return Value((({ Value t225663 = ({ const Value t225659 = e_89827; ({ const Value t225660[] = {TX(3111), TX(47)}; invoke(t225659, NM(6), SITE(143111), t225660, uint32_t(2)); }); }); (num(t225663) * num(({ const Value t225661 = e_89827; ({ const Value t225662[] = {Value(0.0), Value(5.0)}; invoke(t225661, NM(357), SITE(143112), t225662, uint32_t(2)); }); }))); }) * 0.8));
}
// function 136983
Value w15600(const Call& c) { Globals& G = *now_; (void)c;     Value e_89833 = c[0]; 
return Value(({ double t225700 = ({ Value t225697 = ({ const Value t225694[] = {e_89833, TX(2006), TX(2339), TX(168), TX(13584), TX(8069)}; call(G.at11_4146, undefined, t225694, uint32_t(6)); }); (num(t225697) * num(({ const Value t225695 = e_89833; ({ const Value t225696[] = {Value((-5.0)), Value(1.0)}; invoke(t225695, NM(357), SITE(143132), t225696, uint32_t(2)); }); }))); }); (t225700 * num(({ const Value t225698 = e_89833; ({ const Value t225699[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t225698, NM(374), SITE(143133), t225699, uint32_t(3)); }); }))); }));
}
// function 137249
Value w15799(const Call& c) { (void)c;     Value e_90040 = c[0]; 
return Value((({ Value t226971 = ({ const Value t226967 = e_90040; ({ const Value t226968[] = {TX(175), TX(40), TX(3111), TX(192)}; invoke(t226967, NM(6), SITE(143757), t226968, uint32_t(4)); }); }); (num(t226971) * ({ double t226970 = ({ double t226969 = (0.9 * num(get(e_90040, NM(231), SITE(143758)))); (t226969 + (0.7 * num(get(e_90040, NM(3473), SITE(143759))))); }); (t226970 + (0.25 * num(get(e_90040, NM(300), SITE(143760))))); })); }) * 0.8));
}
// function 137287
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value e_90078 = c[0]; 
return Value(({ double t227262 = ({ double t227260 = ({ double t227259 = ({ Value t227256 = ({ const Value t227253 = e_90078; ({ const Value t227254[] = {Value(140.0), Value(215.0)}; invoke(t227253, NM(374), SITE(143911), t227254, uint32_t(2)); }); }); (num(t227256) * num(({ Value t227255 = get(e_90078, NM(3473), SITE(143912)); add(t227255, get(e_90078, NM(300), SITE(143913))); }))); }); (t227259 * num(({ const Value t227257 = e_90078; ({ const Value t227258[] = {TX(1781)}; invoke(t227257, NM(6), SITE(143914), t227258, uint32_t(1)); }); }))); }); (t227260 * double(less(get(e_90078, NM(167), SITE(143915)), Value(1400.0), 0))); }); (t227262 * num(({ const Value t227261[] = {get(e_90078, NM(84), SITE(143916)), Value(10.0), Value(15.0)}; call(G.up4_4166, undefined, t227261, uint32_t(3)); }))); }));
}
// function 137386
Value w15865(const Call& c) { (void)c;   const Value tags_90114 = c.fn->held_()[0];  Value q2_90126 = c[0]; 
return ({ const Value t227566 = tags_90114; ({ const Value t227567[] = {q2_90126}; invoke(t227566, NM(10), SITE(144127), t227567, uint32_t(1)); }); });
}
// function 139373
Value w16088(const Call& c) { (void)c;   const Value n3_91026 = c.fn->held_()[0];  const Value t230690 = listOf(c[0]); Value c2_91027 = element(t230690, 1.0); 
return Value(equal(({ const Value t230691 = element(c2_91027, 5.0); truthy(t230691) ? t230691 : Value(0.0); }), n3_91026));
}
// function 139448
Value w16112(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_91082 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_91091 = c[0]; 
return Value(!truthy(element(({ Value t230869 = get(self, NM(150), SITE(147256)); element(t230869, who4_91082->v); }), c2_91091)));
}
// duo 139486
Value w16124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_91116 = c[0]; Value t230911 = c[1]; if (t230911.undef()) t230911 = Value(1.0); Value chance_91117 = t230911; 
if ((less(lengthOf(({ const Value t230912 = global(NM(2), SITE(147299)); ({ const Value t230913[] = {get(self, NM(150), SITE(147300))}; invoke(t230912, NM(421), SITE(147301), t230913, uint32_t(1)); }); }), SITE(147302)), Value(2.0), 0) || less(({ const Value t230914 = self; invoke(t230914, NM(1250), SITE(147303), nullptr, uint32_t(0)); }), chance_91117, 1))) {
return Value(false);
}
Value now3_91118 = ({ const Value t230915 = global(NM(1009), SITE(147304)); invoke(t230915, NM(919), SITE(147305), nullptr, uint32_t(0)); }); Value told4_91119 = ({ const Value t230917 = self; Value t230916 = get(t230917, NM(2234), SITE(147306)); if (!truthy(t230916)) { t230916 = Value(object()); set(t230917, NM(2234), t230916, SITE(147307)); } t230916; }); Value n3_91120 = ({ const Value t230919 = ({ const Value t230918 = element(G.DUO_4214, moment2_91116); truthy(t230918) ? t230918 : Value(array()); }); ({ const Value t230920[] = {Value(function(w16125, "", 1, {now3_91118, told4_91119, self}, 2))}; invoke(t230919, NM(4), SITE(147308), t230920, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_91120, SITE(147309)))) {
return Value(false);
}
Value k_91121 = element(n3_91120, std::floor(({ Value t230922 = ({ const Value t230921 = self; invoke(t230921, NM(1250), SITE(147310), nullptr, uint32_t(0)); }); (num(t230922) * num(lengthOf(n3_91120, SITE(147311)))); }))); Value seq_91122 = ({ const Value t230930 = ({ Arr* t230923 = array(2); spread(t230923, ({ const Value t230925 = ({ Value t230924 = get(get(self, NM(150), SITE(147312)), NM(109), SITE(147313)); element(t230924, add(TX(13678), k_91121)); }); ({ const Value t230926[] = {Value(function(w16126, "", 1, {}, 2))}; invoke(t230925, NM(41), SITE(147314), t230926, uint32_t(1)); }); })); spread(t230923, ({ const Value t230928 = ({ Value t230927 = get(get(self, NM(150), SITE(147315)), NM(407), SITE(147316)); element(t230927, add(TX(13678), k_91121)); }); ({ const Value t230929[] = {Value(function(w16127, "", 1, {}, 2))}; invoke(t230928, NM(41), SITE(147317), t230929, uint32_t(1)); }); })); Value{t230923}; }); ({ const Value t230931[] = {Value(function(w16128, "", 2, {}, 2))}; invoke(t230930, NM(21), SITE(147318), t230931, uint32_t(1)); }); });
if (truthy(({ const Value t230932 = seq_91122; ({ const Value t230933[] = {Value(function(w16129, "", 1, {self}, 2))}; invoke(t230932, NM(8), SITE(147319), t230933, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t230934 = now3_91118; put(told4_91119, k_91121, t230934); t230934; });
for (Walk t230935(seq_91122); t230935.next();) { const Value t230936 = listOf(t230935.now()); Value w_91130 = element(t230936, 0.0); Value c2_91131 = element(t230936, 1.0);
(void)({ const Value t230937 = self; ({ const Value t230938[] = {listed({Value(0.22), c2_91131}), Value(false), w_91130}; invoke(t230937, NM(869), SITE(147320), t230938, uint32_t(3)); }); });
}
return Value(true);
}
// event 139637
Value w16146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91171 = c[0]; Value a2_91172 = c[1]; Value b_91173 = c[2]; 
(void)({ const Value t231060 = get(self, NM(2141), SITE(147424)); ({ const Value t231061[] = {e_91171, a2_91172, b_91173}; invoke(t231060, NM(1934), SITE(147425), t231061, uint32_t(3)); }); });
return undefined;
}
// rolls 139641
Value w16147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_91174 = ({ Value t231062 = G.ART_1167; element(t231062, get(self, NM(92), SITE(147426))); }); Value ax2_91175 = get(A3_91174, NM(557), SITE(147427)); Value d_91176 = get(get(self, NM(2141), SITE(147428)), NM(1997), SITE(147429));
if (equal(get(get(self, NM(2141), SITE(147430)), NM(9), SITE(147431)), TX(8280))) {
return Value(array());
}
return ({ const Value t231063 = ax2_91175; ({ const Value t231064[] = {Value(function(w16148, "", 2, {d_91176, ax2_91175}, 2))}; invoke(t231063, NM(4), SITE(147432), t231064, uint32_t(1)); }); });
}
// cup4 139961
Value f16172(double a2_91327, Value c2_91328, Value box10_91293, Box* q2_91297, Value k_91285, double y_91322, Value x_91282) { Globals& G = *now_; 
return ({ Value t231722 = ({ Value t231721 = q2_91297->v; add(t231721, Value((a2_91327 * num(k_91285)))); }); double t231723 = (y_91322 - (0.095 * num(k_91285))); double t231724 = (0.08 * num(k_91285)); double t231725 = (0.095 * num(k_91285)); f16170(t231722, Value(t231723), Value(t231724), Value(t231725), c2_91328, G.INK8_4221, Value(0.6), Value(0.6), x_91282); });
}
// bears2 140750
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value i_91637 = c[0]; 
Value r_91638 = ({ const Value t232536 = element(G.REAR2_4235, i_91637); !t232536.none() ? t232536 : Value(0.56); }); Value l_91639 = ({ const Value t232537 = element(G.LIFT_4236, i_91637); !t232537.none() ? t232537 : Value(0.2); });
return Value((less(r_91638, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r_91638, Value((num(l_91639) * 0.15)))))));
}
// clouds 141016
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91784 = c[0]; 
const Value t232954 = K_91784; needObject(t232954); Value c2_91785 = get(t232954, NM(110), SITE(149071)); Value box10_91786 = get(t232954, NM(212), SITE(149072)); Value right_91787 = get(t232954, NM(272), SITE(149073)); Value L2_91788 = get(t232954, NM(154), SITE(149074)); Value yh_91789 = get(t232954, NM(587), SITE(149075)); Value here3_91790 = get(t232954, NM(102), SITE(149076)); double H6_91791 = (num(yh_91789) - num(get(box10_91786, NM(33), SITE(149077)))); double n3_91792 = 9.0; Value body3_91793 = ({ const Value t232955[] = {({ const Value t232956[] = {get(L2_91788, NM(246), SITE(149078)), get(L2_91788, NM(38), SITE(149079)), Value(0.35)}; call(G.mixc_1468, undefined, t232956, uint32_t(3)); }), G.WHITE28_4244, Value((0.3 * num(get(L2_91788, NM(231), SITE(149080)))))}; call(G.mixc_1468, undefined, t232955, uint32_t(3)); }); double a2_91794 = ({ double t232959 = (0.55 * num(({ const Value t232957[] = {get(here3_91790, NM(171), SITE(149081)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t232957, uint32_t(3)); }))); (t232959 * (1.0 - (0.6 * num(({ const Value t232958[] = {get(here3_91790, NM(171), SITE(149082)), Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t232958, uint32_t(3)); }))))); });
if ((a2_91794 < 0.02)) {
return undefined;
}
{ double i_91795 = 0.0;
for (; (i_91795 < n3_91792); (i_91795 = (i_91795 + 1.0))) {
{
if (({ Value t232962 = ({ const Value t232961[] = {Value(5.0), Value(31.0), Value(i_91795)}; call(G.hash_29, undefined, t232961, uint32_t(3)); }); less(t232962, add(Value(0.25), get(here3_91790, NM(171), SITE(149083))), 1); })) {
continue;
}
double G15_91796 = (num(get(box10_91786, NM(30), SITE(149084))) * 1.9); double sp_91797 = (0.4 + (0.6 * num(({ const Value t232963[] = {Value(5.0), Value(32.0), Value(i_91795)}; call(G.hash_29, undefined, t232963, uint32_t(3)); })))); Value x_91798 = ({ double t232972 = ({ double t232971 = Jmod((Jmod(({ double t232970 = ({ double t232969 = (num(({ const Value t232964[] = {Value(5.0), Value(33.0), Value(i_91795)}; call(G.hash_29, undefined, t232964, uint32_t(3)); })) * G15_91796); (t232969 + (num(({ const Value t232967 = ({ const Value t232966 = self; Value t232965 = get(t232966, NM(908), SITE(149085)); if (!truthy(t232965)) { t232965 = construct(G.Gone_234, nullptr, uint32_t(0)); set(t232966, NM(908), t232965, SITE(149086)); } t232965; }); ({ const Value t232968[] = {TX(1258), Value((num(get(here3_91790, NM(293), SITE(149087))) * 0.5))}; invoke(t232967, NM(341), SITE(149088), t232968, uint32_t(2)); }); })) * sp_91797)); }); (t232970 - ((num(get(K_91784, NM(64), SITE(149089))) * 0.02) * sp_91797)); }), G15_91796) + G15_91796), G15_91796); (t232971 - (num(get(box10_91786, NM(30), SITE(149090))) * 0.45)); }); add(Value(t232972), get(box10_91786, NM(0), SITE(149091))); }); Value y_91799 = ({ Value t232974 = get(box10_91786, NM(33), SITE(149092)); add(t232974, Value((H6_91791 * (0.12 + (0.6 * num(({ const Value t232973[] = {Value(5.0), Value(34.0), Value(i_91795)}; call(G.hash_29, undefined, t232973, uint32_t(3)); }))))))); }); double r_91800 = ({ Value t232976 = get(box10_91786, NM(30), SITE(149093)); (num(t232976) * (0.09 + (0.13 * num(({ const Value t232975[] = {Value(5.0), Value(35.0), Value(i_91795)}; call(G.hash_29, undefined, t232975, uint32_t(3)); }))))); });
{ double e_91801 = 0.0;
for (; (e_91801 < 5.0); (e_91801 = (e_91801 + 1.0))) {
{
Value q2_91802 = ({ const Value t232978[] = {Value(i_91795), Value(36.0), Value(e_91801)}; call(G.hash_29, undefined, t232978, uint32_t(3)); });
(void)({ Value t232979 = add(x_91798, Value((((e_91801 - 2.0) * r_91800) * 0.5))); double t232980 = (num(y_91799) - ((r_91800 * 0.1) * num(q2_91802))); double t232981 = (r_91800 * (0.45 + (0.4 * num(q2_91802)))); double t232982 = (r_91800 * (0.1 + (0.1 * num(q2_91802)))); f1710(c2_91785, t232979, Value(t232980), Value(t232981), Value(t232982), body3_91793, Value((a2_91794 * (0.5 + (0.4 * num(q2_91802)))))); });
}
} }
}
} }
(void)({ right_91787; undefined; });
return undefined;
}
// function 141960
Value w16342(const Call& c) { (void)c;   const Value w_92298 = c.fn->held_()[0];  Value d_92299 = c[0]; 
return ({ const Value t234233 = w_92298; ({ const Value t234234[] = {d_92299}; invoke(t234233, NM(1199), SITE(150341), t234234, uint32_t(1)); }); });
}
// coatFor 144114
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_92925 = c[0]; Value i_92926 = c[1]; Value id_92927 = c[2]; 
Value q2_92928 = ({ const Value t236096[] = {seed2_92925, id_92927, Value(1.0)}; call(G.die_4411, undefined, t236096, uint32_t(3)); }); Value r_92929 = ({ const Value t236097[] = {seed2_92925, id_92927, Value(2.0)}; call(G.die_4411, undefined, t236097, uint32_t(3)); }); Value l_92930 = ({ const Value t236101 = ({ Value t236099; t236099 = ({ const Value t236100 = element(G.PAINTS_1116, i_92926); if (t236100.none()) goto L236098; lengthOf(t236100, SITE(152311)); }); L236098: t236099; }); truthy(t236101) ? t236101 : Value(1.0); });
return (less(q2_92928, Value(0.86), 0) ? Value(std::floor(({ double t236102 = (((num(r_92929) * num(r_92929)) * 0.55) * num(l_92930)); (t236102 + ((num(r_92929) * 0.45) * num(l_92930))); }))) : (less(q2_92928, Value(0.97), 0) ? get(({ Value t236103 = G.PLAIN3_1120; element(t236103, std::floor((num(r_92929) * num(lengthOf(G.PLAIN3_1120, SITE(152312)))))); }), NM(110), SITE(152313)) : (less(r_92929, Value(0.7), 0) ? TX(2602) : TX(13889))));
}
// groundOf 144158
Value w16558(const Call& c) { (void)c;     Value e_92950 = c[0]; 
return (truthy(({ Value t236148; t236148 = ({ const Value t236149 = e_92950; if (t236149.none()) goto L236147; get(t236149, NM(468), SITE(152354)); }); L236147: t236148; })) ? TX(13891) : ({ const Value t236146 = ({ Value t236144; t236144 = ({ const Value t236145 = e_92950; if (t236145.none()) goto L236143; get(t236145, NM(342), SITE(152353)); }); L236143: t236144; }); truthy(t236146) ? t236146 : TX(26); }));
}
// function 144627
Value w16629(const Call& c) { (void)c;     Value c3_93080 = c[0]; 
return Value(f4665(c3_93080, undefined, undefined));
}
// ok 144678
Value w16647(const Call& c) { (void)c;     Value s2_93094 = c[0]; 
return lengthOf(get(s2_93094, NM(1375), SITE(152561)), SITE(152562));
}
// ok 144687
Value w16669(const Call& c) { (void)c;      
return Value(true);
}
// work 144966
Value w16745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93219 = c[0]; Value id_93220 = c[1]; Value what_93221 = c[2]; Value who4_93222 = c[3]; 
(void)({ const Value t236784[] = {s2_93219}; call(G.free2_4494, undefined, t236784, uint32_t(1)); });
Value c2_93223 = ({ const Value t236785[] = {s2_93219, id_93220}; call(G.own7_4430, undefined, t236785, uint32_t(2)); });
(void)({ const Value t236786[] = {c2_93223, TX(14005)}; call(G.need2_4493, undefined, t236786, uint32_t(2)); });
Value q2_93224 = f4737(s2_93219, c2_93223, what_93221, who4_93222);
(void)({ const Value t236787[] = {Value(!truthy(get(q2_93224, NM(833), SITE(152829)))), get(q2_93224, NM(833), SITE(152830))}; call(G.need2_4493, undefined, t236787, uint32_t(2)); });
(void)({ double t236788 = (-num(get(q2_93224, NM(505), SITE(152831)))); f4660(s2_93219, Value(t236788), (equal(who4_93222, TX(2726)) ? TX(2767) : TX(2779))); });
if (equal(who4_93222, TX(2726))) {
{
(void)({ const Value t236789 = made(SHAPE(665), {what_93221, get(q2_93224, NM(1885), SITE(152832)), get(q2_93224, NM(896), SITE(152833))}); set(c2_93223, NM(1841), t236789, SITE(152834)); t236789; });
(void)({ const Value t236790 = G.A2_4497; ({ const Value t236791[] = {s2_93219, id_93220}; invoke(t236790, NM(1905), SITE(152835), t236791, uint32_t(2)); }); });
return undefined;
}
}
Value t_93225 = f4739(s2_93219, c2_93223, what_93221, get(q2_93224, NM(896), SITE(152836)), who4_93222);
if (truthy(get(q2_93224, NM(1890), SITE(152837)))) {
{
(void)({ const Value t236794 = ({ Value t236793 = ({ const Value t236792[] = {s2_93219}; call(G.stamp2_4429, undefined, t236792, uint32_t(1)); }); add(t236793, get(q2_93224, NM(1890), SITE(152838))); }); set(c2_93223, NM(904), t236794, SITE(152839)); t236794; });
(void)({ const Value t236795 = listed({who4_93222, get(c2_93223, NM(904), SITE(152840))}); set(c2_93223, NM(6), t236795, SITE(152841)); t236795; });
(void)({ const Value t236797 = glue({get(element(G.HANDS_4368, who4_93222), NM(18), SITE(152842)), TX(14006), ({ const Value t236796[] = {get(c2_93223, NM(92), SITE(152843))}; call(G.the_4354, undefined, t236796, uint32_t(1)); }), TX(14007), t_93225}); set(c2_93223, NM(1802), t236797, SITE(152844)); t236797; });
(void)({ const Value t236798[] = {s2_93219, glue({({ const Value t236799[] = {get(c2_93223, NM(92), SITE(152845))}; call(G.The_4355, undefined, t236799, uint32_t(1)); }), TX(14008), get(element(G.HANDS_4368, who4_93222), NM(18), SITE(152846)), TX(2606), (truthy(element(G.JOBS_4487, what_93221)) ? get(element(G.JOBS_4487, what_93221), NM(18), SITE(152847)) : get(element(G.FAULTS_4360, what_93221), NM(18), SITE(152848))), TX(2701), ({ const Value t236800[] = {get(q2_93224, NM(505), SITE(152849))}; call(G.money_4333, undefined, t236800, uint32_t(1)); }), TX(2645)})}; call(G.note_4400, undefined, t236798, uint32_t(2)); });
}
} else {
(void)({ const Value t236801[] = {s2_93219, glue({get(element(G.HANDS_4368, who4_93222), NM(18), SITE(152850)), TX(14009), ({ const Value t236802[] = {get(q2_93224, NM(505), SITE(152851))}; call(G.money_4333, undefined, t236802, uint32_t(1)); }), TX(2606), t_93225})}; call(G.note_4400, undefined, t236801, uint32_t(2)); });
}
return undefined;
}
// function 145034
Value w16749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93234 = c.fn->held_()[0]; const Value c2_93236 = c.fn->held_()[1];  Value x_93240 = c[0]; 
return ({ const Value t236898[] = {s2_93234, c2_93236, x_93240}; call(G.spell2_4459, undefined, t236898, uint32_t(3)); });
}
// briefing 146630
Value w16856(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93515 = c[0]; Value r_93516 = c[1]; 
return (equal(get(r_93516, NM(1000), SITE(153720)), TX(3115)) ? TX(14195) : (equal(get(r_93516, NM(9), SITE(153719)), TX(3010)) ? glue({TX(14196), ({ const Value t237863[] = {get(get(s2_93515, NM(1934), SITE(153706)), NM(734), SITE(153707)), Value(3.0)}; call(G.sec4_4335, undefined, t237863, uint32_t(2)); }), TX(2645)}) : (equal(get(r_93516, NM(9), SITE(153718)), TX(2958)) ? TX(14197) : (truthy(get(r_93516, NM(59), SITE(153717))) ? TX(14198) : (truthy(get(r_93516, NM(1955), SITE(153716))) ? glue({TX(14199), ({ const Value t237864[] = {get(r_93516, NM(1956), SITE(153708))}; call(G.sec4_4335, undefined, t237864, uint32_t(1)); }), TX(2645)}) : (equal(get(r_93516, NM(9), SITE(153715)), TX(3013)) ? (truthy(get(get(get(s2_93515, NM(1934), SITE(153712)), NM(201), SITE(153713)), NM(786), SITE(153714))) ? TX(14200) : glue({({ const Value t237865[] = {get(get(get(s2_93515, NM(1934), SITE(153709)), NM(201), SITE(153710)), NM(1969), SITE(153711))}; call(G.money_4333, undefined, t237865, uint32_t(1)); }), TX(14201)})) : TX(14198)))))));
}
// function 146771
Value w16941(const Call& c) { (void)c;     Value x_93692 = c[0]; 
return get(get(x_93692, NM(529), SITE(154649)), NM(505), SITE(154650));
}
// function 146829
Value w16988(const Call& c) { (void)c;     Value x_93773 = c[0]; 
return element(x_93773, 1.0);
}
// startWord 146847
Value w17002(const Call& c) { (void)c;     Value rt_93789 = c[0]; Value pro2_93790 = c[1]; 
Value s2_93791 = ({ const Value t239100 = Value(std::fabs(num(rt_93789))); ({ const Value t239101[] = {Value(2.0)}; invoke(t239100, NM(157), SITE(155007), t239101, uint32_t(1)); }); }); Value when_93792 = (truthy(pro2_93790) ? TX(14599) : TX(14600));
return (less(rt_93789, Value((-0.25)), 0) ? glue({s2_93791, TX(14601), when_93792, TX(2645)}) : (less(rt_93789, Value((-0.05)), 0) ? glue({s2_93791, TX(14602)}) : (less(rt_93789, Value(0.0), 0) ? TX(14603) : (less(rt_93789, Value(0.06), 0) ? TX(14604) : (less(rt_93789, Value(0.2), 0) ? TX(26) : (less(rt_93789, Value(0.4), 0) ? glue({TX(14605), when_93792, TX(14606)}) : (less(rt_93789, Value(1.2), 0) ? glue({TX(14607), s2_93791, TX(14608), when_93792, TX(2645)}) : glue({s2_93791, TX(14609), when_93792, TX(2645)}))))))));
}
// settled 146851
Value w17003(const Call& c) { (void)c;     Value S37_93793 = c[0]; Value r_93794 = c[1]; 
return Value((({ Value t239102 = get(S37_93793, NM(2210), SITE(155008)); equal(t239102, get(get(r_93794, NM(910), SITE(155009)), NM(92), SITE(155010))); }) && (({ Value t239104 = ({ const Value t239103 = global(NM(1009), SITE(155011)); invoke(t239103, NM(919), SITE(155012), nullptr, uint32_t(0)); }); (num(t239104) - num(get(S37_93793, NM(2215), SITE(155013)))); }) > 1200.0)));
}
// word 147121
Value w17044(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93921 = c[0]; 
Value run9_93922 = get(self, NM(311), SITE(155567));
if ((!truthy(run9_93922) || !equal(get(t_93921, NM(1717), SITE(155568)), Value(1.0)))) {
return null;
}
Value d_93923 = (truthy(get(run9_93922, NM(2003), SITE(155570))) ? ({ const Value t239489 = self; ({ const Value t239490[] = {run9_93922}; invoke(t239489, NM(835), SITE(155569), t239490, uint32_t(1)); }); }) : Value(0.0)); bool on13_93924 = ({ Value t239491 = get(t_93921, NM(25), SITE(155571)); less(t239491, Value((-(equal(get(run9_93922, NM(229), SITE(155572)), TX(3113)) ? 0.4 : 0.5))), 3); });
return (on13_93924 ? TX(2663) : (((less(d_93923, Value((-0.6)), 0) && less(get(t_93921, NM(25), SITE(155576)), Value(0.0), 0)) && less(get(t_93921, NM(25), SITE(155577)), d_93923, 3)) ? glue({get(get(run9_93922, NM(2003), SITE(155573)), NM(18), SITE(155574)), TX(14625)}) : (equal(get(run9_93922, NM(229), SITE(155575)), TX(3113)) ? TX(14626) : TX(14627))));
}
// row7 147137
Value f17049(Value n3_93945, Value a2_93946, Value b_93947, Value th_93938) { 
return glue({TX(4432), n3_93945, TX(4435), a2_93946, TX(14644), (truthy(th_93938) ? glue({TX(14645), b_93947, TX(14644)}) : TX(26)), TX(14639)});
}
// pumping 147203
Value w17064(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4586;
}
// function 147784
Value w17100(const Call& c) { (void)c;     Value c2_94018 = c[0]; 
(void)({ const Value t239740 = c2_94018; ({ const Value t239741[] = {TX(3541), Value(function(w17101, "", 1, {c2_94018}, 2))}; invoke(t239740, NM(2107), SITE(155860), t239741, uint32_t(2)); }); });
return undefined;
}
// Hall 147833
Value w17112(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4599;
}
// page4 147909
Value w17125(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W8_94077 = c.fn->held_()[0]; const Value H6_94078 = c.fn->held_()[1]; const Value M7_94074 = c.fn->held_()[2];  Value n3_94082 = c[0]; 
Value c2_94083 = ({ const Value t239940 = ({ const Value t239943 = self; Value t239942 = get(t239943, NM(3725), SITE(156097)); if (!truthy(t239942)) { t239942 = Value(array()); set(t239943, NM(3725), t239942, SITE(156098)); } t239942; }); const Value t239941 = n3_94082; Value t239939 = element(t239940, t239941); if (!truthy(t239939)) { t239939 = ({ const Value t239946 = ({ const Value t239944 = global(NM(31), SITE(156099)); ({ const Value t239945[] = {TX(310)}; invoke(t239944, NM(604), SITE(156100), t239945, uint32_t(1)); }); }); ({ const Value t239947[] = {TX(311)}; invoke(t239946, NM(605), SITE(156101), t239947, uint32_t(1)); }); }); put(t239940, t239941, t239939); } t239939; });
if ((!equal(get(get(c2_94083, NM(1476), SITE(156102)), NM(51), SITE(156103)), W8_94077) || !equal(get(get(c2_94083, NM(1476), SITE(156104)), NM(344), SITE(156105)), H6_94078))) {
{
(void)({ const Value t239948 = W8_94077; set(get(c2_94083, NM(1476), SITE(156106)), NM(51), t239948, SITE(156107)); t239948; });
(void)({ const Value t239949 = H6_94078; set(get(c2_94083, NM(1476), SITE(156108)), NM(344), t239949, SITE(156109)); t239949; });
}
}
(void)({ const Value t239950 = c2_94083; ({ const Value t239951[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t239950, NM(1020), SITE(156110), t239951, uint32_t(6)); }); });
(void)({ const Value t239952 = TX(99); set(c2_94083, NM(281), t239952, SITE(156111)); t239952; });
(void)({ const double t239953 = 1.0; set(c2_94083, NM(163), Value(t239953), SITE(156112)); t239953; });
(void)({ const Value t239954 = c2_94083; ({ const Value t239955[] = {Value(0.0), Value(0.0), W8_94077, H6_94078}; invoke(t239954, NM(1723), SITE(156113), t239955, uint32_t(4)); }); });
(void)({ const Value t239956 = c2_94083; ({ const Value t239957[] = {M7_94074}; invoke(t239956, NM(1020), SITE(156114), t239957, uint32_t(1)); }); });
return c2_94083;
}
// stands 148434
Value w17214(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4673;
}
// star2 148709
Value w17246(const Call& c) { Globals& G = *now_; (void)c;     Value p_94349 = c[0]; Value t240562 = c[1]; if (t240562.undef()) t240562 = Value(0.0); Value a2_94350 = t240562; 
double R3_94351 = 0.55;
(void)({ const Value t240563 = p_94349; ({ const Value t240564[] = {Value(0.0), Value(0.0), Value(0.3), TX(212)}; invoke(t240563, NM(94), SITE(156604), t240564, uint32_t(4)); }); });
{ double n3_94352 = 0.0;
for (; (n3_94352 < 9.0); (n3_94352 = (n3_94352 + 1.0))) {
(void)({ const Value t240566 = p_94349; ({ const Value t240567[] = {Value(0.0), Value(0.0), Value(function(w17247, "", 1, {Value(R3_94351)}, 2)), add(Value((({ double t240568 = n3_94352; (t240568 * num(G.TAU70_4630)); }) / 9.0)), a2_94350)}; invoke(t240566, NM(410), SITE(156605), t240567, uint32_t(4)); }); });
} }
(void)({ const Value t240569 = p_94349; ({ const Value t240570[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t240571 = p_94349; ({ const Value t240572[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6498)}), listed({Value(0.5), TX(5744)}), listed({Value(1.0), TX(1624)})}; invoke(t240571, NM(201), SITE(156606), t240572, uint32_t(7)); }); })}; invoke(t240569, NM(94), SITE(156607), t240570, uint32_t(4)); }); });
{ double n3_94356 = 0.0;
for (; (n3_94356 < 9.0); (n3_94356 = (n3_94356 + 1.0))) {
(void)({ const Value t240574 = p_94349; ({ const Value t240575[] = {Value((std::cos((({ double t240576 = n3_94356; (t240576 * num(G.TAU70_4630)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t240577 = n3_94356; (t240577 * num(G.TAU70_4630)); }) / 9.0)) * 0.16)), Value(0.011), TX(6503), Value(0.0)}; invoke(t240574, NM(94), SITE(156608), t240575, uint32_t(5)); }); });
} }
(void)({ const Value t240578 = p_94349; ({ const Value t240579[] = {Value(0.0), Value(0.0), Value(0.09), TX(1608)}; invoke(t240578, NM(94), SITE(156609), t240579, uint32_t(4)); }); });
(void)({ const Value t240580 = p_94349; ({ const Value t240581[] = {Value(0.0), Value(0.0), Value(0.035), TX(6494)}; invoke(t240580, NM(94), SITE(156610), t240581, uint32_t(4)); }); });
return undefined;
}
// function 149198
Value w17287(const Call& c) { (void)c;   const Value o_94480 = c.fn->held_()[0]; const double a2_94481 = num(c.fn->held_()[1]);  Value p_94482 = c[0]; 
return ({ const Value t240937 = p_94482; ({ const Value t240938[] = {Value(0.0), Value(0.0), Value(function(w17288, "", 1, {o_94480}, 2)), Value(a2_94481)}; invoke(t240937, NM(410), SITE(156829), t240938, uint32_t(4)); }); });
}
// function 149234
Value w17301(const Call& c) { (void)c;   const double a2_94497 = num(c.fn->held_()[0]);  Value q2_94509 = c[0]; Value r_94510 = c[1]; 
return Value(({ double t240992 = std::sin(num(add(Value(a2_94497), r_94510))); (t240992 - std::sin(num(add(Value(a2_94497), q2_94509)))); }));
}
// function 149623
Value w17388(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150117
Value w17455(const Call& c) { (void)c;     Value c2_94794 = c[0]; 
const Value t241707 = c2_94794; needObject(t241707); Value P14_94795 = get(t241707, NM(614), SITE(157464)); double u_94796 = Jmod(num(get(c2_94794, NM(104), SITE(157465))), 31.0);
if (((u_94796 > 14.0) || equal(get(P14_94795, NM(909), SITE(157466)), TX(3093)))) {
return undefined;
}
Value a2_94797 = add(get(P14_94795, NM(2113), SITE(157467)), Value(0.3)); double y_94798 = (truthy(({ const bool t241708 = equal(get(P14_94795, NM(909), SITE(157468)), TX(3112)); t241708 ? Value(t241708) : get(get(get(c2_94794, NM(614), SITE(157469)), NM(6), SITE(157470)), NM(2132), SITE(157471)); })) ? 2.42 : 2.78); double fly3_94799 = ((u_94796 > 11.0) ? ((u_94796 - 11.0) / 3.0) : 0.0); double hop2_94800 = (std::floor((u_94796 / 2.4)) * 0.09);
(void)({ const Value t241709 = get(c2_94794, NM(584), SITE(157472)); ({ const Value t241710[] = {({ const Value t241711 = c2_94794; ({ const Value t241712[] = {add(add((truthy(get(get(get(c2_94794, NM(614), SITE(157474)), NM(6), SITE(157475)), NM(2132), SITE(157476))) ? a2_94797 : add(get(P14_94795, NM(110), SITE(157473)), Value(0.4))), Value(hop2_94800)), Value((fly3_94799 * 1.6)))}; invoke(t241711, NM(90), SITE(157477), t241712, uint32_t(1)); }); }), Value(({ Value t241713 = get(get(c2_94794, NM(2101), SITE(157478)), NM(67), SITE(157479)); (num(t241713) - ((y_94798 + (fly3_94799 * 1.6)) * num(get(get(c2_94794, NM(2101), SITE(157480)), NM(117), SITE(157481))))); })), Value(function(w17456, "", 1, {Value(fly3_94799), c2_94794}, 2))}; invoke(t241709, NM(6), SITE(157482), t241710, uint32_t(3)); }); });
return undefined;
}
// fits2 150204
Value w17474(const Call& c) { (void)c;     Value G15_94848 = c[0]; 
return Value(!equal(get(G15_94848, NM(9), SITE(157572)), TX(1275)));
}
// function 150854
Value w17538(const Call& c) { (void)c;     Value c2_95007 = c[0]; 
return ({ const Value t242351 = c2_95007; ({ const Value t242352[] = {TX(1071), Value(function(w17539, "", 1, {c2_95007}, 2))}; invoke(t242351, NM(2107), SITE(157903), t242352, uint32_t(2)); }); });
}
// function 150869
Value w17543(const Call& c) { (void)c;   const Value c2_95012 = c.fn->held_()[0]; const double u_95013 = num(c.fn->held_()[1]);  Value p_95015 = c[0]; 
return ({ const Value t242377 = p_95015; ({ const Value t242378[] = {Value(0.0), Value(0.0), Value(function(w17544, "", 1, {c2_95012}, 2)), Value((num(get(c2_95012, NM(104), SITE(157937))) * ((u_95013 < 0.7) ? 2.0 : 0.0)))}; invoke(t242377, NM(410), SITE(157938), t242378, uint32_t(4)); }); });
}
// rest4 150998
Value w17552(const Call& c) { (void)c;      
return Value(0.0);
}
// function 151050
Value w17566(const Call& c) { (void)c;   const Value m3_95081 = c.fn->held_()[0];  Value p_95082 = c[0]; 
return ({ const Value t242563 = p_95082; ({ const Value t242564[] = {get(m3_95081, NM(0), SITE(158085)), Value(1.42), Value(function(w17567, "", 1, {}, 2)), Value((-0.05))}; invoke(t242563, NM(410), SITE(158086), t242564, uint32_t(4)); }); });
}
// function 151687
Value w17687(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95412 = c[0]; 
(void)({ const Value t243533 = p2_95412; ({ const Value t243534[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4140), G.INK14_4772, Value(0.004)}; invoke(t243533, NM(108), SITE(158665), t243534, uint32_t(7)); }); });
return undefined;
}
// at 153275
Value w17805(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95705 = c.fn->held_()[0]; const Value x02_95703 = c.fn->held_()[1]; const Value x12_95704 = c.fn->held_()[2];  Value t_95706 = c[0]; 
bool back4_95707 = less(t_95706, Value((num(get(w_95705, NM(104), SITE(159003))) - 3.4)), 1); Value u_95708 = (back4_95707 ? Value((1.0 - num(({ const Value t244034[] = {Value((((num(t_95706) - num(get(w_95705, NM(104), SITE(159004)))) + 3.4) / 1.2))}; call(G.clamp41_4854, undefined, t244034, uint32_t(1)); })))) : ({ const Value t244035[] = {Value(((num(t_95706) - 0.8) / 1.2))}; call(G.clamp41_4854, undefined, t244035, uint32_t(1)); })); Value x_95709 = ({ const Value t244036[] = {add(x02_95703, Value(0.2)), x12_95704, u_95708}; call(G.mix28_4855, undefined, t244036, uint32_t(3)); }); bool sit2_95710 = (!back4_95707 && less(t_95706, Value(2.0), 1));
return made(SHAPE(2463), {({ const Value t244037 = w_95705; ({ const Value t244038[] = {t_95706}; invoke(t244037, NM(6), SITE(159005), t244038, uint32_t(1)); }); }), made(SHAPE(2464), {Value(1.0)}), listed({Value(function(w17806, "", 1, {x_95709, t_95706, Value(sit2_95710), u_95708, Value(back4_95707)}, 2))})});
}
// function 154504
Value w18009(const Call& c) { (void)c;   const Value q2_96262 = c.fn->held_()[0]; const Value now3_96259 = c.fn->held_()[1];   
return Value(({ Value t245827 = element(q2_96262, 0.0); (num(t245827) - num(call(now3_96259, undefined, nullptr, uint32_t(0)))); }));
}
// touch2 154641
Value w18040(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_96329 = c.fn->held_()[0];  Value id_96332 = c[0]; 
Value u_96333 = element(get(self, NM(1307), SITE(160953)), id_96332);
return Value((truthy(u_96333) ? (num(t_96329) - num(get(u_96333, NM(6), SITE(160954)))) : 99.0));
}
// function 154746
Value w18058(const Call& c) { (void)c;   const Value G15_96353 = c.fn->held_()[0]; const double up6_96361 = num(c.fn->held_()[1]);  Value p2_96408 = c[0]; 
return ({ const Value t246444 = p2_96408; ({ const Value t246445[] = {get(G15_96353, NM(1842), SITE(161226)), Value(0.0), Value(function(w18059, "", 1, {Value(up6_96361), G15_96353}, 2))}; invoke(t246444, NM(410), SITE(161227), t246445, uint32_t(3)); }); });
}
// hold 154957
Value w18098(const Call& c) { (void)c;   const Value snd_96530 = c.fn->held_()[0];  Value q2_96534 = restArgs(c, 0); 
return ({ const Value t246719 = snd_96530; ({ Arr* t246720 = array(1); spread(t246720, q2_96534); const Value t246720r = invoke(t246719, NM(479), SITE(161517), t246720->a, uint32_t(t246720->n)); keep(t246720); t246720r; }); });
}
// leave 155074
Value w18132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(337), SITE(161761)), NM(179), SITE(161762)), null)) {
(void)({ Value t246975; t246975 = ({ const Value t246976 = get(self, NM(3339), SITE(161763)); const Value t246977 = get(t246976, NM(2006), SITE(161764)); if (t246977.none()) goto L246974; call(t246977, t246976, nullptr, uint32_t(0)); }); L246974: t246975; });
}
if (truthy(get(get(self, NM(337), SITE(161765)), NM(311), SITE(161766)))) {
(void)({ const Value t246978 = get(self, NM(337), SITE(161767)); invoke(t246978, NM(1617), SITE(161768), nullptr, uint32_t(0)); });
}
(void)({ const Value t246979 = null; set(get(self, NM(337), SITE(161769)), NM(179), t246979, SITE(161770)); t246979; });
(void)({ const Value t246980 = get(self, NM(882), SITE(161771)); invoke(t246980, NM(3770), SITE(161772), nullptr, uint32_t(0)); });
return undefined;
}
// floor8 155140
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value p_96626 = c[0]; Value G15_96627 = c[1]; Value m3_96628 = c[2]; Value t247032 = c[3]; if (t247032.undef()) t247032 = Value(1.0); Value u_96629 = t247032; 
if (less(get(m3_96628, NM(2090), SITE(161831)), Value(0.05), 1)) {
{
double r_96630 = (0.06 + (0.15 * num(get(m3_96628, NM(2090), SITE(161832)))));
(void)({ const Value t247033 = p_96626; ({ const Value t247034[] = {get(G15_96627, NM(1842), SITE(161833)), Value(0.012), Value((r_96630 * num(u_96629))), Value(((0.02 * num(u_96629)) + 0.004)), TX(15230), Value(0.0)}; invoke(t247033, NM(599), SITE(161834), t247034, uint32_t(6)); }); });
(void)({ const Value t247035 = p_96626; ({ const Value t247036[] = {Value((num(get(G15_96627, NM(1842), SITE(161835))) - (r_96630 * 0.3))), Value(0.018), Value((r_96630 * 0.3)), Value(0.005), TX(15231), Value(0.0)}; invoke(t247035, NM(599), SITE(161836), t247036, uint32_t(6)); }); });
if (less(get(m3_96628, NM(2090), SITE(161837)), Value(0.4), 1)) {
(void)({ const Value t247037 = p_96626; ({ const Value t247038[] = {add(get(G15_96627, NM(1842), SITE(161838)), Value((r_96630 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(15232), Value(0.0)}; invoke(t247037, NM(599), SITE(161839), t247038, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_96628, NM(1450), SITE(161840)))) {
{
Value x_96631 = (equal(get(G15_96627, NM(9), SITE(161843)), TX(1216)) ? add(get(G15_96627, NM(1842), SITE(161841)), Value(0.1)) : Value((num(get(G15_96627, NM(512), SITE(161842))) - 0.42)));
(void)({ const Value t247039 = p_96626; ({ const Value t247040[] = {x_96631, Value(0.01), Value(0.19), Value(0.02), TX(15233), Value(0.0)}; invoke(t247039, NM(599), SITE(161844), t247040, uint32_t(6)); }); });
(void)({ const Value t247041 = p_96626; ({ const Value t247042[] = {add(x_96631, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(15234), Value(0.0)}; invoke(t247041, NM(599), SITE(161845), t247042, uint32_t(6)); }); });
(void)({ const Value t247043 = p_96626; ({ const Value t247044[] = {Value((num(x_96631) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(15235), Value(0.0)}; invoke(t247043, NM(599), SITE(161846), t247044, uint32_t(6)); }); });
}
}
if (truthy(get(m3_96628, NM(57), SITE(161847)))) {
{
(void)({ const Value t247045 = p_96626; ({ const Value t247046[] = {get(G15_96627, NM(212), SITE(161848)), Value(0.01), Value(0.06), Value(0.011), TX(15236), Value(0.0)}; invoke(t247045, NM(599), SITE(161849), t247046, uint32_t(6)); }); });
}
}
if (truthy(get(m3_96628, NM(1371), SITE(161850)))) {
for (Walk t247047(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t247047.next();) { const Value t247048 = listOf(t247047.now()); Value a2_96632 = element(t247048, 0.0); Value r_96633 = element(t247048, 1.0);
(void)({ const Value t247049 = p_96626; ({ const Value t247050[] = {({ const Value t247051[] = {({ Value t247052 = get(get(G15_96627, NM(513), SITE(161851)), NM(0), SITE(161852)); add(t247052, get(get(G15_96627, NM(513), SITE(161853)), NM(108), SITE(161854))); }), Value(({ Value t247053 = get(get(G15_96627, NM(336), SITE(161855)), NM(0), SITE(161856)); (num(t247053) - num(get(get(G15_96627, NM(336), SITE(161857)), NM(108), SITE(161858)))); })), a2_96632}; call(G.mix30_4914, undefined, t247051, uint32_t(3)); }), Value(0.008), r_96633, Value(0.008), TX(4827), Value(0.0)}; invoke(t247049, NM(599), SITE(161859), t247050, uint32_t(6)); }); });
}
}
if (truthy(get(m3_96628, NM(2170), SITE(161860)))) {
(void)({ const Value t247054 = p_96626; ({ const Value t247055[] = {Value((num(get(({ const Value t247056[] = {G15_96627}; call(G.pipe5_4920, undefined, t247056, uint32_t(1)); }), NM(0), SITE(161861))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(15237), Value(0.0)}; invoke(t247054, NM(599), SITE(161862), t247055, uint32_t(6)); }); });
}
return undefined;
}
// function 155205
Value w18144(const Call& c) { Globals& G = *now_; (void)c;   const Value w_96645 = c.fn->held_()[0]; const Value l_96646 = c.fn->held_()[1];  Value p2_96648 = c[0]; 
(void)({ const Value t247067 = p2_96648; ({ const Value t247068[] = {Value(((-num(w_96645)) / 2.0)), Value(0.0), w_96645, Value(0.3), TX(15239), G.INK15_4916, Value(0.01)}; invoke(t247067, NM(108), SITE(161871), t247068, uint32_t(7)); }); });
(void)({ const Value t247069 = l_96646; ({ const Value t247070[] = {Value(function(w18145, "", 2, {p2_96648}, 2))}; invoke(t247069, NM(12), SITE(161872), t247070, uint32_t(1)); }); });
return undefined;
}
// frame 155718
Value w18226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t247430 = listOf(c[0]); Value m3_96841 = element(t247430, 0.0); Value y_96842 = element(t247430, 1.0); Value z_96843 = element(t247430, 2.0); 
Value V3_96844 = get(self, NM(2101), SITE(162145)); Value X_96845 = ({ const Value t247431 = V3_96844; ({ const Value t247432[] = {m3_96841}; invoke(t247431, NM(90), SITE(162146), t247432, uint32_t(1)); }); }); double Y_96846 = ({ Value t247433 = get(V3_96844, NM(33), SITE(162147)); (num(t247433) - (num(y_96842) * num(get(V3_96844, NM(117), SITE(162148))))); });
(void)(z_96843 = Value(({ Value t247435 = z_96843; Jmin(num(t247435), (({ Value t247434 = get(V3_96844, NM(30), SITE(162149)); (num(t247434) / num(get(V3_96844, NM(117), SITE(162150)))); }) / 0.7)); })));
return made(SHAPE(2492), {z_96843, ({ const Value t247436[] = {X_96845, Value(({ double t247437 = (num(get(V3_96844, NM(30), SITE(162151))) / 2.0); (t247437 / num(z_96843)); })), Value(({ Value t247439 = get(V3_96844, NM(30), SITE(162152)); (num(t247439) - ({ double t247438 = (num(get(V3_96844, NM(30), SITE(162153))) / 2.0); (t247438 / num(z_96843)); })); }))}; call(G.clamp45_4958, undefined, t247436, uint32_t(3)); }), ({ const Value t247440[] = {Value(Y_96846), Value(({ double t247441 = (num(get(V3_96844, NM(167), SITE(162154))) / 2.0); (t247441 / num(z_96843)); })), Value(({ Value t247443 = get(V3_96844, NM(167), SITE(162155)); (num(t247443) - ({ double t247442 = (num(get(V3_96844, NM(167), SITE(162156))) / 2.0); (t247442 / num(z_96843)); })); }))}; call(G.clamp45_4958, undefined, t247440, uint32_t(3)); })});
}
// function 156236
Value w18300(const Call& c) { (void)c;   const double say5_97124 = num(c.fn->held_()[0]); const Value c2_97115 = c.fn->held_()[1];  Value x_97160 = c[0]; 
return f4507(x_97160, TX(15389), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_97124 * 5.0)), ((4.4 - say5_97124) * 4.0)), Value((truthy(get(c2_97115, NM(429), SITE(162553))) ? 150.0 : 128.0)));
}
// function 156657
Value w18363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t248835 = Value(object()); set(self, NM(3809), t248835, SITE(162976)); t248835; });
return undefined;
}
// function 157440
Value w18451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_97822 = c.fn->held_()[0]; const double u_97817 = num(c.fn->held_()[1]); const Value vv_97823 = c.fn->held_()[2]; const Value r_97821 = c.fn->held_()[3]; Box* i_97816 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_97828 = c[0]; 
return ({ const Value t250059 = p_97828; ({ const Value t250060[] = {Value((num(uu_97822) * u_97817)), Value((num(vv_97823) * u_97817)), Value(function(w18452, "", 1, {self}, 2)), Value(({ double t250062 = (num(r_97821) * u_97817); (t250062 + (((num(({ const Value t250061[] = {Value(5.0), i_97816->v}; call(G.hash_29, undefined, t250061, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_97817 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_97817 * M_PI))) * num(({ const Value t250063[] = {Value(6.0), i_97816->v}; call(G.hash_29, undefined, t250063, uint32_t(2)); })))))}; invoke(t250059, NM(410), SITE(164077), t250060, uint32_t(6)); }); });
}
// function 157460
Value w18458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_97832 = c.fn->held_()[0];  Value p2_97871 = c[0]; 
(void)({ const Value t250124 = ({ const Value t250123[] = {p2_97871, G.NAME_5041, u_97832, TX(15609), Value(0.0026)}; call(G.inked_5039, undefined, t250123, uint32_t(5)); }); set(self, NM(205), t250124, SITE(164107)); t250124; });
return undefined;
}
// skip 157624
Value w18482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(903), SITE(164164)))) {
return Value(false);
}
(void)({ Value t250205; t250205 = ({ const Value t250206 = get(get(self, NM(3339), SITE(164165)), NM(882), SITE(164166)); if (t250206.none()) goto L250204; invoke(t250206, NM(3770), SITE(164167), nullptr, uint32_t(0)); }); L250204: t250205; });
(void)({ const Value t250207 = get(get(self, NM(614), SITE(164168)), NM(65), SITE(164169)); set(self, NM(104), t250207, SITE(164170)); t250207; });
(void)({ const bool t250208 = true; set(self, NM(1254), Value(t250208), SITE(164171)); t250208; });
(void)({ const Value t250209 = self; invoke(t250209, NM(2180), SITE(164172), nullptr, uint32_t(0)); });
return Value(true);
}
// bake 158059
Value w18537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t250782 = listOf(({ const Value t250780 = self; ({ const Value t250781[] = {Value(G.HIGH10_5076), Value(G.LOW14_5077)}; invoke(t250780, NM(2326), SITE(164625), t250781, uint32_t(2)); }); })); Value b_98098 = element(t250782, 0.0); Value l_98099 = element(t250782, 1.0); Value d_98100 = element(t250782, 2.0); Value k_98101 = get(self, NM(117), SITE(164626)); Value x_98102 = ({ const Value t250783 = b_98098; ({ const Value t250784[] = {TX(311)}; invoke(t250783, NM(605), SITE(164627), t250784, uint32_t(1)); }); }); Value p_98103 = ({ const Value t250785[] = {x_98102, k_98101}; construct(G.Pen7_5071, t250785, uint32_t(2)); }); const Value t250786 = listOf(G.PANE2_5078); Value a2_98104 = element(t250786, 0.0); Value y02_98105 = element(t250786, 1.0); Value w_98106 = element(t250786, 2.0); Value h4_98107 = element(t250786, 3.0); double f3_98108 = 0.026; double g_98109 = 0.018;
(void)({ const bool t250787 = true; set(p_98103, NM(811), Value(t250787), SITE(164628)); t250787; });
(void)({ const Value t250788 = self; ({ const Value t250789[] = {x_98102, b_98098, d_98100}; invoke(t250788, NM(317), SITE(164629), t250789, uint32_t(3)); }); });
(void)({ const Value t250790 = p_98103; ({ const Value t250791[] = {Value(0.0), get(self, NM(611), SITE(164630)), Value(function(w18538, "", 1, {a2_98104, Value(f3_98108), Value(g_98109), y02_98105, w_98106, h4_98107, self}, 2))}; invoke(t250790, NM(6), SITE(164631), t250791, uint32_t(3)); }); });
(void)({ const Value t250792 = x_98102; ({ const Value t250793[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t250792, NM(1020), SITE(164632), t250793, uint32_t(6)); }); });
(void)({ const Value t250794 = x_98102; ({ const Value t250795[] = {Value((num(a2_98104) * num(k_98101))), Value(({ Value t250796 = get(self, NM(611), SITE(164633)); (num(t250796) - (num(add(y02_98105, h4_98107)) * num(k_98101))); })), Value((num(w_98106) * num(k_98101))), Value((num(h4_98107) * num(k_98101)))}; invoke(t250794, NM(1723), SITE(164634), t250795, uint32_t(4)); }); });
Value y_98110 = ({ const Value t250797 = l_98099; ({ const Value t250798[] = {TX(311)}; invoke(t250797, NM(605), SITE(164635), t250798, uint32_t(1)); }); });
(void)({ const Value t250799 = TX(15690); set(y_98110, NM(49), t250799, SITE(164636)); t250799; });
(void)({ const Value t250800 = y_98110; ({ const Value t250801[] = {Value(0.0), Value(0.0), get(l_98099, NM(51), SITE(164637)), get(l_98099, NM(344), SITE(164638))}; invoke(t250800, NM(243), SITE(164639), t250801, uint32_t(4)); }); });
(void)({ const Value t250802 = TX(290); set(y_98110, NM(281), t250802, SITE(164640)); t250802; });
(void)({ double t250803 = (num(get(l_98099, NM(51), SITE(164641))) * 0.66); double t250804 = (num(get(l_98099, NM(344), SITE(164642))) * 0.1); double t250805 = (num(get(l_98099, NM(51), SITE(164643))) * 0.72); double t250806 = (num(get(l_98099, NM(344), SITE(164644))) * 1.1); f1710(y_98110, Value(t250803), Value(t250804), Value(t250805), Value(t250806), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t250807 = (num(get(l_98099, NM(51), SITE(164645))) * 0.74); double t250808 = (num(get(l_98099, NM(344), SITE(164646))) * 0.4); double t250809 = (num(get(l_98099, NM(51), SITE(164647))) * 0.4); double t250810 = (num(get(l_98099, NM(344), SITE(164648))) * 0.7); f1710(y_98110, Value(t250807), Value(t250808), Value(t250809), Value(t250810), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t250811 = TX(99); set(y_98110, NM(281), t250811, SITE(164649)); t250811; });
(void)({ const Value t250812 = TX(15691); set(y_98110, NM(49), t250812, SITE(164650)); t250812; });
(void)({ const Value t250813 = y_98110; ({ const Value t250814[] = {Value((num(a2_98104) * num(k_98101))), Value(({ Value t250815 = get(self, NM(611), SITE(164651)); (num(t250815) - (num(add(y02_98105, h4_98107)) * num(k_98101))); })), Value((num(w_98106) * num(k_98101))), Value((num(h4_98107) * num(k_98101)))}; invoke(t250813, NM(243), SITE(164652), t250814, uint32_t(4)); }); });
(void)({ const Value t250816 = self; invoke(t250816, NM(2746), SITE(164653), nullptr, uint32_t(0)); });
return undefined;
}
// function 158128
Value w18547(const Call& c) { Globals& G = *now_; (void)c;   const Value b_98145 = c.fn->held_()[0];  Value p_98151 = c[0]; 
return ({ const Value t250951 = get(G.PLACES7_5018, NM(2746), SITE(164713)); ({ const Value t250952[] = {p_98151, b_98145}; invoke(t250951, NM(67), SITE(164714), t250952, uint32_t(2)); }); });
}
// function 159281
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98780 = c[0]; 
(void)({ const Value t252469 = p3_98780; ({ const Value t252470[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4226), G.INK21_5095, Value(0.02)}; invoke(t252469, NM(108), SITE(165391), t252470, uint32_t(7)); }); });
(void)({ const Value t252471 = p3_98780; ({ const Value t252472[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15891), G.INK21_5095}; invoke(t252471, NM(108), SITE(165392), t252472, uint32_t(6)); }); });
return undefined;
}
// low8 159770
Value w18814(const Call& c) { (void)c;     Value v_98999 = c[0]; 
return (less(v_98999, Value(0.0), 2) ? TX(2587) : (less(v_98999, Value(20.0), 0) ? TX(2587) : (less(v_98999, Value(40.0), 0) ? TX(173) : TX(26))));
}
// function 159804
Value w18823(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99011 = c[0]; 
return ({ const Value t253148 = self; ({ const Value t253149[] = {e_99011}; invoke(t253148, NM(3827), SITE(165787), t253149, uint32_t(1)); }); });
}
// function 160152
Value w18877(const Call& c) { (void)c;     Value a2_99114 = c[0]; Value q2_99115 = c[1]; 
return add(a2_99114, element(q2_99115, 1.0));
}
// noLamps 161212
Value w19057(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5187 || (!less(get(get(G.host3_5156, NM(919), SITE(167604)), NM(1378), SITE(167605)), Value(0.0), 1) && ({ ({ const Value t254928[] = {TX(16306), TX(26), Value(1400.0)}; call(G.say3_6436, undefined, t254928, uint32_t(3)); }); (true); }))));
}
// keyDown 161251
Value w19062(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5256 = ({ const Value t254957 = global(NM(1009), SITE(167636)); invoke(t254957, NM(919), SITE(167637), nullptr, uint32_t(0)); }));
Value t_99434 = get(G.host3_5156, NM(919), SITE(167638));
(void)({ const Value t254958[] = {G.keyT_5254}; call(global(NM(1195), SITE(167639)), undefined, t254958, uint32_t(1)); });
(void)(G.keyT_5254 = Value(0.0));
if ((less(get(t_99434, NM(1817), SITE(167640)), Value(0.0), 2) && !truthy(get(G.S36_5175, NM(2191), SITE(167641))))) {
{
(void)(G.keyIs_5255 = TX(26));
bool st4_99435 = equal(get(G.S36_5175, NM(1000), SITE(167642)), TX(15));
if ((!st4_99435 || less(get(get(G.S36_5175, NM(2217), SITE(167643)), NM(2218), SITE(167644)), Value(1.0), 1))) {
(void)f5655();
}
if (st4_99435) {
(void)f5675();
}
return undefined;
}
}
(void)(G.keyIs_5255 = (!less(get(t_99434, NM(1378), SITE(167646)), Value(0.0), 1) ? TX(2376) : (less(get(t_99434, NM(2211), SITE(167645)), Value(0.0), 1) ? TX(3020) : TX(2594))));
if (equal(G.keyIs_5255, TX(2376))) {
{
(void)({ const Value t254959[] = {Value(true)}; call(G.power_5260, undefined, t254959, uint32_t(1)); });
if (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t254960[] = {Value(true)}; call(G.crank6_5267, undefined, t254960, uint32_t(1)); });
} else {
(void)(G.keyT_5254 = ({ const Value t254961[] = {Value(function(w19063, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1011), SITE(167647)), undefined, t254961, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5255, TX(2594))) {
{
if (truthy(G.cranking_5266)) {
return undefined;
}
(void)(G.keyT_5254 = (truthy(call(G.easy_5269, undefined, nullptr, uint32_t(0))) ? ({ const Value t254962[] = {Value(function(w19064, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1011), SITE(167648)), undefined, t254962, uint32_t(2)); }) : ({ const Value t254963[] = {Value(function(w19065, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1011), SITE(167649)), undefined, t254963, uint32_t(2)); })));
}
} else {
if (less(get(t_99434, NM(1777), SITE(167650)), Value(3.0), 0)) {
(void)({ const Value t254964[] = {Value(false)}; call(G.power_5260, undefined, t254964, uint32_t(1)); });
} else {
(void)(G.keyT_5254 = ({ const Value t254965[] = {Value(function(w19066, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1011), SITE(167651)), undefined, t254965, uint32_t(2)); }));
}
}
}
return undefined;
}
// car 162153
Value w19253(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(92), SITE(168608));
}
// hold3 162351
Value w19307(const Call& c) { (void)c;     Value down5_99686 = c[0]; Value up6_99687 = c[1]; 
return made(SHAPE(2642), {down5_99686, up6_99687});
}
// function 162383
Value w19321(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5228, undefined, nullptr, uint32_t(0));
}
// function 162412
Value w19345(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5368, undefined, nullptr, uint32_t(0))) ? ({ const Value t256220[] = {Value(1.0)}; call(G.next2_5275, undefined, t256220, uint32_t(1)); }) : ({ const bool t256221 = equal(get(G.S36_5175, NM(296), SITE(168792)), TX(2631)); !t256221 ? Value(t256221) : call(G.togDemo_5295, undefined, nullptr, uint32_t(0)); }));
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f22, "built.js:16 edges"},
{(const void*)w194, "germanydom.js:38 function"},
{(const void*)f268, "road.js:63 up6"},
{(const void*)f278, "road.js:75 grade"},
{(const void*)w309, "road.js:138 function"},
{(const void*)f368, "road.js:164 find2"}, {(const void*)w368, "road.js:164 find2"},
{(const void*)f439, "roadcars.js:75 line8"},
{(const void*)f460, "roaddrivers.js:69 manners"},
{(const void*)f501, "figure.js:154 area5"}, {(const void*)w501, "figure.js:154 area5"},
{(const void*)f516, "figure.js:187 ln"},
{(const void*)w587, "figure.js:199 spraygun"},
{(const void*)f662, "wildkin.js:13 kit"},
{(const void*)f707, "roadside.js:18 mirrorRow"},
{(const void*)f718, "stationroom.js:10 layout"},
{(const void*)w785, "roadstop.js:54 function"},
{(const void*)f795, "restplace.js:18 restBack"}, {(const void*)w795, "restplace.js:18 restBack"},
{(const void*)w830, "restplace.js:50 function"},
{(const void*)f832, "restplace.js:58 tree"},
{(const void*)f849, "stationlocal.js:41 local"},
{(const void*)w1127, "stationwild.js:45 function"},
{(const void*)g1156, "stationwild.js:56 function"}, {(const void*)w1156, "stationwild.js:56 function"},
{(const void*)g1269, "stationrest.js:73 function"}, {(const void*)w1269, "stationrest.js:73 function"},
{(const void*)w1387, "stationmoon.js:30 function"},
{(const void*)f1439, "stationlife.js:227 shadow"},
{(const void*)f1453, "africabeasts.js:94 shift"},
{(const void*)w1780, "groundwork.js:22 function"},
{(const void*)f1877, "roadpaint.js:103 lights"},
{(const void*)f1948, "roadview.js:323 tarOf"},
{(const void*)w1999, "roadview.js:413 function"},
{(const void*)f2029, "roadview.js:465 rested"}, {(const void*)w2029, "roadview.js:465 rested"},
{(const void*)f2113, "roadview.js:634 picnic2"},
{(const void*)w2224, "roadview.js:275 function"},
{(const void*)f2354, "nevadaview.js:130 free4"},
{(const void*)f2392, "nevadaland.js:57 granite"},
{(const void*)w2422, "nevadaland.js:125 function"},
{(const void*)w2453, "nevadaland.js:170 function"},
{(const void*)f2493, "nevadacity.js:154 r"}, {(const void*)w2493, "nevadacity.js:154 r"},
{(const void*)f2505, "nevadacity.js:160 h4"},
{(const void*)w2534, "africalittles.js:21 function"},
{(const void*)w2540, "africalittles.js:106 function"},
{(const void*)w2747, "asiaplaces.js:139 function"},
{(const void*)f3104, "mooncity.js:199 P14"},
{(const void*)f3121, "mooncity.js:229 pond"},
{(const void*)w3166, "moonsky.js:67 function"},
{(const void*)f3172, "moonsky.js:85 flash2"},
{(const void*)w3209, "moonlockview.js:121 paint"},
{(const void*)f3217, "mooncars.js:28 extra"},
{(const void*)f3264, "dreamview.js:98 rocket"},
{(const void*)f3289, "japankit.js:128 at14"},
{(const void*)f3303, "japankit.js:156 wob"},
{(const void*)w3339, "japantokyo.js:57 function"},
{(const void*)f3486, "japansights.js:50 lanterngate"}, {(const void*)w3486, "japansights.js:50 lanterngate"},
{(const void*)w3500, "japansights.js:72 function"},
{(const void*)f3518, "japanplaces.js:8 farm"},
{(const void*)w3527, "japanplaces.js:90 function"},
{(const void*)f3632, "portal.js:21 arch"},
{(const void*)f3788, "form3.js:68 rest2"},
{(const void*)f3805, "form3.js:123 uv"}, {(const void*)w3805, "form3.js:123 uv"},
{(const void*)w3855, "form3.js:115 function"},
{(const void*)w3862, "form3.js:117 function"},
{(const void*)f3944, "loose.js:31 blaze"},
{(const void*)f3987, "meet.js:70 dim10"},
{(const void*)w4051, "cliffs.js:9 function"},
{(const void*)w4160, "solid.js:32 function"},
{(const void*)w4282, "solid.js:121 function"},
{(const void*)f4359, "traffic.js:590 S37"},
{(const void*)w4618, "builder.js:53 function"},
{(const void*)f4632, "builder.js:71 willing"},
{(const void*)w4642, "builder.js:135 function"},
{(const void*)w4674, "career.js:266 function"},
{(const void*)w4686, "career.js:332 function"},
{(const void*)w4692, "career.js:339 function"},
{(const void*)w4695, "career.js:343 prace"},
{(const void*)f4751, "career.js:643 eventsNow"},
{(const void*)f4801, "career.js:757 x"},
{(const void*)w4861, "career.js:861 function"},
{(const void*)w4928, "shoprudy.js:39 function"},
{(const void*)f5020, "shopollie.js:49 still7"}, {(const void*)w5020, "shopollie.js:49 still7"},
{(const void*)f5026, "shopollie.js:62 bury"},
{(const void*)w5048, "shopollie.js:72 function"},
{(const void*)w5064, "shopollie.js:94 function"},
{(const void*)w5073, "shopollie.js:131 function"},
{(const void*)w5184, "shophome.js:64 function"},
{(const void*)w5235, "shopshed.js:128 at"},
{(const void*)w5252, "shopshed.js:145 function"},
{(const void*)w5300, "shopshed.js:219 function"},
{(const void*)w5343, "shopshed.js:263 function"},
{(const void*)w5344, "shopshed.js:263 function"},
{(const void*)f5597, "shopbig.js:29 cup2"},
{(const void*)f5613, "shopbig.js:50 party"},
{(const void*)w5673, "main.js:180 function"},
{(const void*)w5817, "roadshape.js:83 trackZ"},
{(const void*)w6011, "dials2.js:68 back"},
{(const void*)w6027, "dials2.js:126 live"},
{(const void*)w6043, "dials2.js:169 back"},
{(const void*)w6209, "dials.js:108 point"},
{(const void*)w6288, "dials.js:297 pos"},
{(const void*)w6411, "built.js:28 mirrored"},
{(const void*)w6431, "sightnames.js:48 say"},
{(const void*)w6441, "many.js:26 function"},
{(const void*)w6450, "germanykit.js:5 snowOn"},
{(const void*)w6519, "germanyview.js:6 area"},
{(const void*)w6599, "germanydom.js:6 matAt"},
{(const void*)w6638, "germanydom.js:65 archbridge"},
{(const void*)w6651, "germanydom.js:101 warm"},
{(const void*)f6664, "alpsview.js:33 Y"},
{(const void*)w6814, "germanysights.js:99 function"},
{(const void*)w6865, "germanyland.js:17 sandstone"},
{(const void*)f6877, "germanyland.js:37 tr"},
{(const void*)w6941, "germanyregions.js:7 summer"},
{(const void*)w6964, "germanylittles.js:8 table"},
{(const void*)w6996, "germanylittles.js:69 reedstacks"},
{(const void*)w7001, "germanylittles.js:78 adcolumn"},
{(const void*)w7095, "roadcars.js:86 bags"},
{(const void*)w7165, "roadfast.js:62 function"},
{(const void*)w7252, "roadroom.js:35 find"},
{(const void*)w7291, "roadhand.js:60 do"},
{(const void*)w7351, "roadlife.js:4 P3"},
{(const void*)w7385, "figure.js:33 engine"},
{(const void*)w7503, "fauna.js:111 foot_"},
{(const void*)g7647, "stationroom.js:33 pay"}, {(const void*)w7647, "stationroom.js:33 pay"},
{(const void*)f7711, "roadstop.js:158 past"},
{(const void*)g7760, "stationlocal.js:29 function"}, {(const void*)w7760, "stationlocal.js:29 function"},
{(const void*)w7797, "stationplays.js:14 breed"},
{(const void*)g7806, "stationplays.js:74 function"}, {(const void*)w7806, "stationplays.js:74 function"},
{(const void*)g7811, "stationplays.js:77 function"}, {(const void*)w7811, "stationplays.js:77 function"},
{(const void*)g7845, "stationplays.js:99 function"}, {(const void*)w7845, "stationplays.js:99 function"},
{(const void*)g7848, "stationplays.js:101 function"}, {(const void*)w7848, "stationplays.js:101 function"},
{(const void*)w7913, "stationlife.js:47 still"},
{(const void*)w7967, "stationlife.js:111 function"},
{(const void*)w8140, "roadsky.js:32 rnd"},
{(const void*)w8173, "roadherd.js:17 function"},
{(const void*)w8215, "bodylight.js:59 lamp2"},
{(const void*)w8245, "carvents.js:37 split"},
{(const void*)w8413, "roadage.js:78 function"},
{(const void*)w8415, "roadage.js:78 function"},
{(const void*)w8595, "weather.js:111 twisters"},
{(const void*)w8648, "wild.js:82 garden"},
{(const void*)w8650, "wild.js:83 at14"},
{(const void*)f8747, "weatherview.js:144 high4"},
{(const void*)w8768, "shopthings.js:25 r"},
{(const void*)w8873, "shopwrecks.js:8 function"},
{(const void*)f8946, "roadpaint.js:9 g"},
{(const void*)w9039, "roadview.js:108 bush"},
{(const void*)w9055, "roadview.js:123 function"},
{(const void*)w9056, "roadview.js:123 function"},
{(const void*)w9135, "alpssights.js:104 observatory"},
{(const void*)w9136, "alpssights.js:105 sailboats"},
{(const void*)w9149, "alpsvillage.js:13 room2"},
{(const void*)w9191, "alpsvillage.js:83 snow"},
{(const void*)w9208, "alpsland.js:18 function"},
{(const void*)w9249, "alpsregions.js:7 function"},
{(const void*)w9401, "nevadaview.js:139 function"},
{(const void*)w9522, "nevadaland.js:9 function"},
{(const void*)w9566, "nevadaland.js:121 function"},
{(const void*)w9718, "nevadasights.js:96 function"},
{(const void*)w9826, "nevadalittles.js:62 weaver"},
{(const void*)w9840, "nevadalittles.js:80 limo"},
{(const void*)w9902, "nevadalittles.js:149 prospector"},
{(const void*)w9964, "nevadacity.js:58 function"},
{(const void*)w10112, "africalittles.js:33 each"},
{(const void*)w10176, "africalittles.js:77 function"},
{(const void*)f10259, "africaview.js:59 g"},
{(const void*)w10320, "stalls.js:22 function"},
{(const void*)w10361, "africamarket.js:30 function"},
{(const void*)w10408, "asiaview.js:15 box"},
{(const void*)w10445, "asiaview.js:53 taro"},
{(const void*)w10452, "asiaview.js:183 cone4"},
{(const void*)w10467, "asiaview.js:212 function"},
{(const void*)w10569, "asiaplaces.js:7 shade5"},
{(const void*)w10663, "asiaplaces.js:235 function"},
{(const void*)w10666, "asiaplaces.js:239 tapper"},
{(const void*)w10801, "africaplaces.js:231 bootdancers"},
{(const void*)w10866, "africa.js:169 snowline"},
{(const void*)w10911, "asiabazaar.js:40 room3"},
{(const void*)w11112, "floridaview.js:230 surfers"},
{(const void*)w11115, "floridaview.js:233 turtlenest"},
{(const void*)w11272, "floridaplaces.js:204 oakcamp"},
{(const void*)w11415, "florida.js:33 function"},
{(const void*)w11433, "florida.js:67 species"},
{(const void*)w11575, "moontown.js:30 old"},
{(const void*)w11653, "moontown.js:134 pickItem"},
{(const void*)w11857, "dreamview.js:15 tone_"},
{(const void*)w11870, "dreamview.js:93 function"},
{(const void*)w11904, "dreamview.js:143 bigflag"},
{(const void*)w11913, "dreamview.js:157 bouldertrack"},
{(const void*)w11951, "japankit.js:15 wisteria"},
{(const void*)w12036, "japantokyo.js:18 function"},
{(const void*)w12104, "japansights.js:62 bath2"},
{(const void*)w12177, "japanplaces.js:82 gassho"},
{(const void*)w12372, "japan.js:23 lake3"},
{(const void*)w12385, "japan.js:61 species"},
{(const void*)w12414, "mould.js:8 function"},
{(const void*)w12493, "rails.js:51 mix33"},
{(const void*)w12495, "rails.js:55 constructor"},
{(const void*)w12591, "sites.js:112 build"},
{(const void*)w12593, "sites.js:118 build"},
{(const void*)w12666, "moon.js:21 constructor"},
{(const void*)w12940, "form3.js:11 lum"},
{(const void*)w12945, "form3.js:40 curled"},
{(const void*)w12990, "meet.js:1 near"},
{(const void*)w13160, "scene.js:107 function"},
{(const void*)f13242, "scene.js:196 X"},
{(const void*)w13400, "traffic.js:12 pan2"},
{(const void*)w13631, "traffic.js:465 face"},
{(const void*)w13762, "traffic.js:663 nose"},
{(const void*)w13893, "young.js:34 back3"},
{(const void*)w13907, "young.js:164 front"},
{(const void*)w13971, "young.js:761 draw"},
{(const void*)w14051, "icons.js:11 pane7"},
{(const void*)w14077, "icons.js:228 dash"},
{(const void*)f14090, "icons.js:365 box10"},
{(const void*)f14144, "cars3.js:160 p"},
{(const void*)w14228, "groupc.js:11 rod"},
{(const void*)w14237, "groupc.js:121 dash"},
{(const void*)w14242, "groupc.js:190 dash"},
{(const void*)w14279, "hoods.js:59 draw"},
{(const void*)w14335, "out.js:17 function"},
{(const void*)w14361, "out.js:43 function"},
{(const void*)w14408, "mirror.js:5 function"},
{(const void*)w14469, "moonview.js:17 wagon"},
{(const void*)w14509, "folk.js:6 constructor"},
{(const void*)f14632, "view.js:82 one7"},
{(const void*)w14706, "clocks.js:155 on"},
{(const void*)w14831, "young.js:47 door"},
{(const void*)w14856, "eight.js:57 door"},
{(const void*)w15058, "scene.js:290 place"},
{(const void*)w15156, "crash.js:9 clamp19"},
{(const void*)w15221, "ride.js:33 floor"},
{(const void*)w15226, "ride.js:46 function"},
{(const void*)w15257, "strip.js:33 mood"},
{(const void*)w15390, "crowd.js:58 here"},
{(const void*)w15434, "crowd.js:229 pick"},
{(const void*)w15496, "surroundlife.js:16 function"},
{(const void*)w15594, "surroundlife.js:118 function"},
{(const void*)w15600, "surroundlife.js:125 function"},
{(const void*)w15799, "surround.js:123 function"},
{(const void*)w15837, "surround.js:161 function"},
{(const void*)w15865, "surround.js:186 function"},
{(const void*)w16088, "announcer.js:38 function"},
{(const void*)w16112, "announcer.js:62 function"},
{(const void*)w16124, "announcer.js:74 duo"},
{(const void*)w16146, "stage.js:25 event"},
{(const void*)w16147, "stage.js:27 rolls"},
{(const void*)f16172, "stage.js:91 cup4"},
{(const void*)w16210, "ground.js:16 bears2"},
{(const void*)w16250, "venue.js:69 clouds"},
{(const void*)w16342, "tour.js:38 function"},
{(const void*)w16547, "career.js:201 coatFor"},
{(const void*)w16558, "career.js:225 groundOf"},
{(const void*)w16629, "career.js:430 function"},
{(const void*)w16647, "career.js:454 ok"},
{(const void*)w16669, "career.js:460 ok"},
{(const void*)w16745, "career.js:530 work"},
{(const void*)w16749, "career.js:534 function"},
{(const void*)w16856, "career.js:875 briefing"},
{(const void*)w16941, "career.js:943 function"},
{(const void*)w16988, "career.js:969 function"},
{(const void*)w17002, "careerrun.js:11 startWord"},
{(const void*)w17003, "careerrun.js:16 settled"},
{(const void*)w17044, "careerrun.js:91 word"},
{(const void*)f17049, "careerrun.js:99 row7"},
{(const void*)w17064, "shoprudy.js:1 pumping"},
{(const void*)w17100, "shoprudy.js:71 function"},
{(const void*)w17112, "shopmarta.js:1 Hall"},
{(const void*)w17125, "shopcar.js:19 page4"},
{(const void*)w17214, "shopollie.js:1 stands"},
{(const void*)w17246, "shopollie.js:33 star2"},
{(const void*)w17287, "shopollie.js:103 function"},
{(const void*)w17301, "shopollie.js:108 function"},
{(const void*)w17388, "shopollie.js:192 function"},
{(const void*)w17455, "shopdrive.js:63 function"},
{(const void*)w17474, "shophome.js:6 fits2"},
{(const void*)w17538, "shophome.js:96 function"},
{(const void*)w17543, "shophome.js:98 function"},
{(const void*)w17552, "shophome.js:119 rest4"},
{(const void*)w17566, "shophome.js:131 function"},
{(const void*)w17687, "shopshed.js:102 function"},
{(const void*)w17805, "shoplife.js:25 at"},
{(const void*)w18009, "shop.js:47 function"},
{(const void*)w18040, "shop.js:72 touch2"},
{(const void*)w18058, "shop.js:92 function"},
{(const void*)w18098, "shopview.js:18 hold"},
{(const void*)w18132, "shopview.js:51 leave"},
{(const void*)w18141, "shopdeal.js:19 floor8"},
{(const void*)w18144, "shopdeal.js:38 function"},
{(const void*)w18226, "shopfilm.js:31 frame"},
{(const void*)w18300, "firstplaces.js:95 function"},
{(const void*)w18363, "firstevening.js:40 function"},
{(const void*)w18451, "firstevening.js:180 function"},
{(const void*)w18458, "firstevening.js:185 function"},
{(const void*)w18482, "tin.js:44 skip"},
{(const void*)w18537, "lastweek.js:28 bake"},
{(const void*)w18547, "lastweek.js:52 function"},
{(const void*)w18727, "weekcard.js:150 function"},
{(const void*)w18814, "careerview.js:64 low8"},
{(const void*)w18823, "careerview.js:70 function"},
{(const void*)w18877, "careerview.js:145 function"},
{(const void*)w19057, "main.js:226 noLamps"},
{(const void*)w19062, "main.js:232 keyDown"},
{(const void*)w19253, "main.js:406 car"},
{(const void*)w19307, "main.js:438 hold3"},
{(const void*)w19321, "main.js:442 function"},
{(const void*)w19345, "main.js:444 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
