#include "game.hpp"
// at11 582
Value f12(double x_6283, Value out7_6258) { 
Value q2_6284 = element(out7_6258, 0.0);
for (Walk t105(out7_6258); t105.next();) { Value o_6285 = t105.now();
if (less(get(o_6285, NM(0), SITE(60)), Value(x_6283), 2)) {
(void)(q2_6284 = o_6285);
}
}
return q2_6284;
}
// function 589
Value w14(const Call& c) { (void)c;     Value p_6287 = c[0]; Value q2_6288 = c[1]; 
return Value(({ Value t106 = get(p_6287, NM(0), SITE(63)); (num(t106) - num(get(q2_6288, NM(0), SITE(64)))); }));
}
// tree 8358
Value w117(const Call& c) { Globals& G = *now_; (void)c;   const double m3_6894 = num(c.fn->held_()[0]); const Value K_6886 = c.fn->held_()[1]; const Value c2_6889 = c.fn->held_()[2]; const Value X_6900 = c.fn->held_()[3]; const Value Y_6901 = c.fn->held_()[4]; const Value mat5_6899 = c.fn->held_()[5]; const Value col_6905 = c.fn->held_()[6]; const Value mixc12_6891 = c.fn->held_()[7]; const Value ink_6898 = c.fn->held_()[8]; const Value L2_6892 = c.fn->held_()[9]; const Value css11_6890 = c.fn->held_()[10]; const Value x_6896 = c.fn->held_()[11]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_6895 = c.fn->held_()[13]; const double y_6897 = num(c.fn->held_()[14]);  Value a2_7073 = c[0]; Value b_7074 = c[1]; Value h4_7075 = c[2]; Value t1146 = c[3]; if (t1146.undef()) t1146 = TX(70); Value kind3_7076 = t1146; Value t1147 = c[4]; if (t1147.undef()) t1147 = Value(1.0); Value n3_7077 = t1147; 
Value s2_7078 = ({ const Value t1150 = ({ const bool t1149 = ((num(h4_7075) * m3_6894) > 40.0); !t1149 ? Value(t1149) : ({ Value t1148 = get(K_6886, NM(239), SITE(724)); element(t1148, add(kind3_7076, TX(89))); }); }); truthy(t1150) ? t1150 : element(get(K_6886, NM(239), SITE(725)), kind3_7076); }); bool leafless_7079 = (less(get(K_6886, NM(240), SITE(726)), Value(0.5), 1) && !truthy(({ const Value t1151 = listed({TX(90), TX(91), TX(92), TX(77), TX(93), TX(94), TX(95)}); ({ const Value t1152[] = {kind3_7076}; invoke(t1151, NM(241), SITE(727), t1152, uint32_t(1)); }); })));
if (leafless_7079) {
{
Value l_7082 = ({ Value t1153 = get(get(K_6886, NM(239), SITE(728)), NM(240), SITE(729)); element(t1153, Jmod(num(n3_7077), 6.0)); });
(void)({ const Value t1154 = c2_6889; invoke(t1154, NM(132), SITE(730), nullptr, uint32_t(0)); });
for (Walk t1155(l_7082); t1155.next();) { const Value t1156 = listOf(t1155.now()); Value p_7083 = element(t1156, 0.0); Value q2_7084 = element(t1156, 1.0); Value e_7085 = element(t1156, 2.0); Value g_7086 = element(t1156, 3.0); Value deep4_7087 = element(t1156, 4.0);
if ((((num(h4_7075) * m3_6894) > 26.0) || less(deep4_7087, Value(1.0), 1))) {
{
(void)({ const Value t1157 = c2_6889; ({ const Value t1158[] = {f90(add(a2_7073, Value((num(p_7083) * num(h4_7075)))), x_6896, ox_6906, m3_6894, dir_6895), Value(f91(add(b_7074, Value((num(q2_7084) * num(h4_7075)))), y_6897, m3_6894))}; invoke(t1157, NM(139), SITE(731), t1158, uint32_t(2)); }); });
(void)({ const Value t1159 = c2_6889; ({ const Value t1160[] = {f90(add(a2_7073, Value((num(e_7085) * num(h4_7075)))), x_6896, ox_6906, m3_6894, dir_6895), Value(f91(add(b_7074, Value((num(g_7086) * num(h4_7075)))), y_6897, m3_6894))}; invoke(t1159, NM(138), SITE(732), t1160, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1162 = ({ const Value t1161[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_6899, undefined, t1161, uint32_t(1)); }); set(c2_6889, NM(131), t1162, SITE(733)); t1162; });
(void)({ const Value t1164 = ({ const Value t1163[] = {Value(((num(h4_7075) * m3_6894) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp_25, undefined, t1163, uint32_t(3)); }); set(c2_6889, NM(135), t1164, SITE(734)); t1164; });
(void)({ const Value t1165 = c2_6889; invoke(t1165, NM(136), SITE(735), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t1166 = c2_6889; invoke(t1166, NM(132), SITE(736), nullptr, uint32_t(0)); });
(void)({ const Value t1167 = K_6886; ({ const Value t1168[] = {c2_6889, element(s2_7078, Jmod(num(n3_7077), num(lengthOf(s2_7078, SITE(737))))), f90(a2_7073, x_6896, ox_6906, m3_6894, dir_6895), Value(f91(b_7074, y_6897, m3_6894)), Value((num(h4_7075) * m3_6894))}; invoke(t1167, NM(242), SITE(738), t1168, uint32_t(5)); }); });
(void)({ const Value t1175 = f92(({ const Value t1169 = K_6886; ({ const Value t1170[] = {({ const Value t1171[] = {((equal(kind3_7076, TX(90)) || equal(kind3_7076, TX(92))) ? listed({Value(54.0), Value(78.0), Value(56.0)}) : ({ const Value t1172 = element(made(SHAPE(16), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_7076); truthy(t1172) ? t1172 : listed({Value(82.0), Value(108.0), Value(58.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1174 = ({ double t1173 = (equal(kind3_7076, TX(94)) ? 0.0 : 1.0); (t1173 * num(get(K_6886, NM(244), SITE(739)))); }); (t1174 * ((equal(kind3_7076, TX(90)) || equal(kind3_7076, TX(92))) ? 0.0 : 0.7)); }))}; call(mixc12_6891, undefined, t1171, uint32_t(3)); }), Value(0.45)}; invoke(t1169, NM(245), SITE(740), t1170, uint32_t(2)); }); }), mat5_6899); set(c2_6889, NM(49), t1175, SITE(741)); t1175; });
(void)({ const Value t1176 = c2_6889; invoke(t1176, NM(134), SITE(742), nullptr, uint32_t(0)); });
(void)({ const Value t1177 = ink_6898; set(c2_6889, NM(131), t1177, SITE(743)); t1177; });
(void)({ const double t1178 = 0.7; set(c2_6889, NM(135), Value(t1178), SITE(744)); t1178; });
(void)({ const Value t1179 = c2_6889; invoke(t1179, NM(54), SITE(745), nullptr, uint32_t(0)); });
(void)({ const Value t1180 = c2_6889; const Value t1182 = get(t1180, NM(151), SITE(746)); const double t1183 = (num(t1182) * 0.5); set(t1180, NM(151), Value(t1183), SITE(747)); t1183; });
(void)({ const Value t1184 = c2_6889; invoke(t1184, NM(136), SITE(748), nullptr, uint32_t(0)); });
(void)({ const Value t1185 = c2_6889; invoke(t1185, NM(61), SITE(749), nullptr, uint32_t(0)); });
double T5_7080 = (num(h4_7075) * m3_6894); Value w_7081 = ({ const bool t1187 = (T5_7080 > 28.0); !t1187 ? Value(t1187) : ({ const Value t1186[] = {kind3_7076, element(s2_7078, Jmod(num(n3_7077), num(lengthOf(s2_7078, SITE(750)))))}; call(G.workOf_259, undefined, t1186, uint32_t(2)); }); });
if (truthy(w_7081)) {
{
double k_7088 = (less(get(L2_6892, NM(77), SITE(751)), Value(0.0), 1) ? 1.0 : 0.0); double A3_7089 = ({ Value t1189 = ({ const Value t1188[] = {Value(((T5_7080 - 28.0) / 22.0))}; call(G.clamp_25, undefined, t1188, uint32_t(1)); }); (num(t1189) * (0.28 + (0.72 * num(get(L2_6892, NM(223), SITE(752)))))); }); Value sun_7090 = ({ const Value t1190[] = {Value((0.45 + (0.55 * ({ Value t1192 = get(L2_6892, NM(222), SITE(753)); Jmax(num(t1192), ({ const double t1191 = (0.7 * num(get(L2_6892, NM(246), SITE(754)))); truthy(t1191) ? t1191 : 0.0; })); }))))}; call(G.clamp_25, undefined, t1190, uint32_t(1)); });
(void)({ Value t1193 = get(w_7081, NM(179), SITE(755)); f118(t1193, G.BLACK2_263, (0.2 * A3_7089), c2_6889, X_6900, a2_7073, T5_7080, Y_6901, b_7074, css11_6890, x_6896, ox_6906, m3_6894, dir_6895, y_6897); });
(void)({ Value t1194 = element(get(w_7081, NM(180), SITE(756)), k_7088); Value t1195 = listed({Value(224.0), Value(226.0), Value(150.0)}); f118(t1194, t1195, ((0.13 * A3_7089) * num(sun_7090)), c2_6889, X_6900, a2_7073, T5_7080, Y_6901, b_7074, css11_6890, x_6896, ox_6906, m3_6894, dir_6895, y_6897); });
if ((T5_7080 > 72.0)) {
(void)({ Value t1196 = element(get(w_7081, NM(181), SITE(757)), k_7088); Value t1197 = listed({Value(224.0), Value(226.0), Value(150.0)}); f118(t1196, t1197, ((0.15 * A3_7089) * num(sun_7090)), c2_6889, X_6900, a2_7073, T5_7080, Y_6901, b_7074, css11_6890, x_6896, ox_6906, m3_6894, dir_6895, y_6897); });
}
if ((T5_7080 > 62.0)) {
(void)({ Value t1198 = get(w_7081, NM(183), SITE(758)); f118(t1198, G.BLACK2_263, (0.4 * A3_7089), c2_6889, X_6900, a2_7073, T5_7080, Y_6901, b_7074, css11_6890, x_6896, ox_6906, m3_6894, dir_6895, y_6897); });
}
}
}
if ((equal(kind3_7076, TX(70)) && (T5_7080 > 34.0))) {
{
(void)({ const Value t1200 = ({ const Value t1199[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_6899, undefined, t1199, uint32_t(1)); }); set(c2_6889, NM(49), t1200, SITE(759)); t1200; });
(void)({ const Value t1201 = c2_6889; ({ const Value t1202[] = {Value((num(f90(a2_7073, x_6896, ox_6906, m3_6894, dir_6895)) - (0.016 * T5_7080))), Value((f91(b_7074, y_6897, m3_6894) - (0.24 * T5_7080))), Value((0.032 * T5_7080)), Value((0.24 * T5_7080))}; invoke(t1201, NM(235), SITE(760), t1202, uint32_t(4)); }); });
}
}
return undefined;
}
// foot7 11818
double f211(double q2_7964, Value a2_7958, Value y_7912, double W6_7916, Value m3_7910, double H5_7917, Value i_7904) { 
return ((({ Value t3078 = element(a2_7958, 1.0); (num(t3078) - (num(y_7912) - (f207((1.0 + (q2_7964 / W6_7916)), H5_7917, i_7904) * num(m3_7910)))); }) / num(m3_7910)) - 2.0);
}
// keep4 16565
Value f311(Value map_8655, Value k_8656, Value make6_8657, double max13_8658) { 
Value v_8659 = ({ const Value t4462 = map_8655; ({ const Value t4463[] = {k_8656}; invoke(t4462, NM(147), SITE(2879), t4463, uint32_t(1)); }); });
if (!truthy(v_8659)) {
{
if (less(get(map_8655, NM(148), SITE(2880)), Value(max13_8658), 3)) {
(void)({ const Value t4464 = map_8655; ({ const Value t4465[] = {get(({ const Value t4467 = ({ const Value t4466 = map_8655; invoke(t4466, NM(415), SITE(2881), nullptr, uint32_t(0)); }); invoke(t4467, NM(469), SITE(2882), nullptr, uint32_t(0)); }), NM(470), SITE(2883))}; invoke(t4464, NM(471), SITE(2884), t4465, uint32_t(1)); }); });
}
(void)({ const Value t4468 = map_8655; ({ const Value t4469[] = {k_8656, (v_8659 = ({ const Value t4470[] = {k_8656}; call(make6_8657, undefined, t4470, uint32_t(1)); }))}; invoke(t4468, NM(150), SITE(2885), t4469, uint32_t(2)); }); });
}
}
return v_8659;
}
// function 16636
Value w349(const Call& c) { (void)c;   const Value j_8745 = c.fn->held_()[0]; const Value key7_8746 = c.fn->held_()[1]; Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4604 = ({ Value t4601; t4601 = ({ const Value t4603 = f345(j_8745, key7_8746, listed({f344(Value((num(j_8745) - 1.0)), key7_8746, seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279), ({ double t4602 = (num(j_8745) - 1.0); f345(Value(t4602), key7_8746, listed({f344(Value((num(j_8745) - 2.0)), key7_8746, seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279)}), seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279); })}), seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279); if (t4603.none()) goto L4600; get(t4603, NM(78), SITE(2971)); }); L4600: t4601; }); !t4604.none() ? t4604 : Value((-1.0)); });
}
// function 17105
Value w370(const Call& c) { (void)c;   Box* day0_8283 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_8827 = c.fn->held_()[1];  Value R3_8829 = c[0]; 
return (equal(Value(kindOf(get(R3_8829, NM(319), SITE(3102)))), TX(96)) ? ({ const Value t4731 = R3_8829; ({ const Value t4732[] = {Value(Jmod(num(add(add(day0_8283->v, Value((num(t_8827) / 24.0))), Value(365.0))), 365.0))}; invoke(t4731, NM(319), SITE(3100), t4732, uint32_t(1)); }); }) : ({ const Value t4733 = get(R3_8829, NM(319), SITE(3101)); truthy(t4733) ? t4733 : Value(0.0); }));
}
// bone2 17553
Value f413(Value p_9093, double t_9094, Value col_9095, Value c2_9072, bool big3_9085, Value ink_9075, double w_9076) { Globals& G = *now_; 
(void)({ const Value t5209 = TX(70); set(c2_9072, NM(130), t5209, SITE(3417)); t5209; });
(void)({ const Value t5210[] = {c2_9072, p_9093}; call(G.line2_548, undefined, t5210, uint32_t(2)); });
if (big3_9085) {
{
(void)({ const Value t5211 = ink_9075; set(c2_9072, NM(131), t5211, SITE(3418)); t5211; });
(void)({ const double t5212 = (t_9094 + (1.5 * w_9076)); set(c2_9072, NM(135), Value(t5212), SITE(3419)); t5212; });
(void)({ const Value t5213 = c2_9072; invoke(t5213, NM(136), SITE(3420), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5214 = col_9095; set(c2_9072, NM(131), t5214, SITE(3421)); t5214; });
(void)({ const Value t5216 = ({ const Value t5215[] = {Value(t_9094), Value(w_9076)}; call(G.max_536, undefined, t5215, uint32_t(2)); }); set(c2_9072, NM(135), t5216, SITE(3422)); t5216; });
(void)({ const Value t5217 = c2_9072; invoke(t5217, NM(136), SITE(3423), nullptr, uint32_t(0)); });
return undefined;
}
// function 18264
Value w444(const Call& c) { (void)c;   const Value c2_9342 = c.fn->held_()[0];  Value p_9359 = c[0]; Value i_9360 = c[1]; 
return ({ const Value t5877 = c2_9342; const Value t5878 = element(t5877, (truthy(i_9360) ? TX(87) : TX(88))); ({ const Value t5879[] = {element(p_9359, 0.0), element(p_9359, 1.0)}; call(t5878, t5877, t5879, uint32_t(2)); }); });
}
// cane 22435
Value w537(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7137 = listed({listed({Value((num(x_9775) - 0.04)), add(y_9776, Value(0.03))}), listed({add(x_9775, Value(0.03)), add(y_9776, Value(0.04))}), listed({add(x_9775, Value(0.07)), Value(0.02)})}); f495(t7137, 0.028, ({ const Value t7136[] = {TX(365)}; call(tint4_9767, undefined, t7136, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// gongs 22576
Value w573(const Call& c) { (void)c;   const Value tint4_9767 = c.fn->held_()[0]; const Value disc_9771 = c.fn->held_()[1]; const Value line8_9768 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value w_9765 = c.fn->held_()[4]; const Value area5_9770 = c.fn->held_()[5];   
(void)({ Value t7310 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f495(t7310, 0.03, ({ const Value t7309[] = {TX(406)}; call(tint4_9767, undefined, t7309, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7312 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f495(t7312, 0.03, ({ const Value t7311[] = {TX(406)}; call(tint4_9767, undefined, t7311, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)f494(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t7313[] = {TX(407)}; call(tint4_9767, undefined, t7313, uint32_t(1)); }), undefined, area5_9770);
{ double i_9826 = 0.0;
for (; (i_9826 < 4.0); (i_9826 = (i_9826 + 1.0))) {
(void)({ const Value t7315[] = {Value((0.2 + (i_9826 * 0.15))), Value(0.6), Value(0.065), ({ const Value t7316[] = {TX(408)}; call(tint4_9767, undefined, t7316, uint32_t(1)); })}; call(disc_9771, undefined, t7315, uint32_t(4)); });
} }
return undefined;
}
// function 26846
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11211 = c.fn->held_()[0]; const Value i_11204 = c.fn->held_()[1]; const Value K_11203 = c.fn->held_()[2]; const Value T4_11216 = c.fn->held_()[3]; const Value box10_11213 = c.fn->held_()[4];  Value B8_11217 = c[0]; 
Value R3_11218 = ({ const Value t12025[] = {world_11211, i_11204}; call(G.roomOf_880, undefined, t12025, uint32_t(2)); });
if (truthy(R3_11218)) {
(void)({ const Value t12026[] = {K_11203, B8_11217, T4_11216, R3_11218, made(SHAPE(86), {({ const Value t12027 = get(i_11204, NM(72), SITE(7713)); truthy(t12027) ? t12027 : Value(1.0); }), Value(array()), box10_11213})}; call(G.drawRoom_5334, undefined, t12026, uint32_t(5)); });
}
return undefined;
}
// function 28049
static Sleeper g827(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11583 = c.fn->held_()[0]; const Value a2_11591 = c.fn->held_()[1]; const Value home2_11592 = c.fn->held_()[2];  
{ double i_11593 = 0.0;
for (; ({ double t13140 = i_11593; less(Value(t13140), ({ const Value t13138 = S37_11583; ({ const Value t13139[] = {Value(4.0), Value(6.0)}; invoke(t13138, NM(887), SITE(8346), t13139, uint32_t(2)); }); }), 0); }); (i_11593 = (i_11593 + 1.0))) {
{
(void)(co_await Each{({ const Value t13141 = S37_11583; ({ const Value t13142[] = {({ const Value t13143 = S37_11583; ({ const Value t13144[] = {Value(0.4), Value(2.6)}; invoke(t13143, NM(86), SITE(8347), t13144, uint32_t(2)); }); })}; invoke(t13141, NM(822), SITE(8348), t13142, uint32_t(1)); }); })});
Value n3_11594 = ({ const Value t13145 = S37_11583; ({ const Value t13146[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13145, NM(887), SITE(8349), t13146, uint32_t(3)); }); });
{ double e_11595 = 0.0;
for (; less(Value(e_11595), n3_11594, 0); (e_11595 = (e_11595 + 1.0))) {
(void)(co_await Each{({ const Value t13148[] = {S37_11583, a2_11591, Value(({ double t13153 = (num(home2_11592) - 0.3); Jmax(t13153, ({ Value t13152 = add(home2_11592, Value(0.45)); Jmin(num(t13152), num(({ Value t13151 = get(a2_11591, NM(0), SITE(8350)); add(t13151, ({ const Value t13149 = S37_11583; ({ const Value t13150[] = {Value((-0.5)), Value(0.5)}; invoke(t13149, NM(86), SITE(8351), t13150, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13154 = S37_11583; ({ const Value t13155[] = {Value(0.16), Value(0.42)}; invoke(t13154, NM(86), SITE(8352), t13155, uint32_t(2)); }); })}; call(G.hop_5351, undefined, t13148, uint32_t(5)); })});
} }
if (truthy(({ const Value t13156 = S37_11583; ({ const Value t13157[] = {Value(0.4)}; invoke(t13156, NM(571), SITE(8353), t13157, uint32_t(1)); }); }))) {
{
(void)({ const double t13158 = 1.0; set(a2_11591, NM(727), Value(t13158), SITE(8354)); t13158; });
(void)(co_await Each{({ const Value t13159 = S37_11583; ({ const Value t13160[] = {({ const Value t13161 = S37_11583; ({ const Value t13162[] = {Value(1.0), Value(2.0)}; invoke(t13161, NM(86), SITE(8355), t13162, uint32_t(2)); }); })}; invoke(t13159, NM(822), SITE(8356), t13160, uint32_t(1)); }); })});
(void)({ const double t13163 = 0.0; set(a2_11591, NM(727), Value(t13163), SITE(8357)); t13163; });
}
}
if (truthy(({ const Value t13164 = S37_11583; ({ const Value t13165[] = {Value(0.35)}; invoke(t13164, NM(571), SITE(8358), t13165, uint32_t(1)); }); }))) {
(void)({ const Value t13166 = S37_11583; ({ const Value t13167[] = {TX(677), Value((-24.0)), a2_11591, Value(0.0)}; invoke(t13166, NM(870), SITE(8359), t13167, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28499
static Sleeper g906(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11751 = c[0]; 
(void)(co_await Each{({ const Value t14118 = ({ const Value t14117[] = {TX(978), made(SHAPE(103), {(equal(get(get(S37_11751, NM(907), SITE(8996)), NM(62), SITE(8997)), TX(12)) ? listed({TX(980)}) : listed({TX(981)}))})}; call(G.roofBird_914, undefined, t14117, uint32_t(2)); }); ({ const Value t14119[] = {S37_11751}; call(t14118, undefined, t14119, uint32_t(1)); }); })});
co_return undefined;
}
Value w906(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g906(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29054
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11944 = c[0]; 
Value a2_11945 = ({ const Value t15313 = S37_11944; ({ const Value t15314[] = {TX(893), TX(35)}; invoke(t15313, NM(888), SITE(9835), t15314, uint32_t(2)); }); }); Value b_11946 = ({ const Value t15315 = S37_11944; ({ const Value t15316[] = {TX(893), TX(32)}; invoke(t15315, NM(888), SITE(9836), t15316, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15317 = S37_11944; ({ const Value t15318[] = {({ const Value t15319 = a2_11945; ({ const Value t15320[] = {Value((num(get(S37_11944, NM(0), SITE(9837))) - 0.75)), get(S37_11944, NM(74), SITE(9838))}; invoke(t15319, NM(886), SITE(9839), t15320, uint32_t(2)); }); }), ({ const Value t15321 = b_11946; ({ const Value t15322[] = {add(get(S37_11944, NM(0), SITE(9840)), Value(0.75)), get(S37_11944, NM(74), SITE(9841))}; invoke(t15321, NM(886), SITE(9842), t15322, uint32_t(2)); }); })}; invoke(t15317, NM(232), SITE(9843), t15318, uint32_t(2)); }); })});
(void)({ const double t15323 = 1.0; set(a2_11945, NM(85), Value(t15323), SITE(9844)); t15323; });
(void)({ const double t15324 = (-1.0); set(b_11946, NM(85), Value(t15324), SITE(9845)); t15324; });
{ double i_11947 = 0.0;
for (; (i_11947 < 2.0); (i_11947 = (i_11947 + 1.0))) {
(void)(co_await Each{({ const Value t15326 = S37_11944; ({ const Value t15327[] = {({ const Value t15328 = a2_11945; ({ const Value t15329[] = {TX(889), Value(3.4)}; invoke(t15328, NM(890), SITE(9846), t15329, uint32_t(2)); }); }), ({ const Value t15330 = b_11946; ({ const Value t15331[] = {TX(889), Value(3.4)}; invoke(t15330, NM(890), SITE(9847), t15331, uint32_t(2)); }); })}; invoke(t15326, NM(232), SITE(9848), t15327, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15332 = a2_11945; ({ const Value t15333[] = {TX(900), Value(1.6), made(SHAPE(92), {TX(674)})}; invoke(t15332, NM(890), SITE(9849), t15333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15334[] = {S37_11944, a2_11945, b_11946, ({ const Value t15335 = S37_11944; ({ const Value t15336[] = {Value(8.0), Value(14.0)}; invoke(t15335, NM(86), SITE(9850), t15336, uint32_t(2)); }); })}; call(G.chat_5370, undefined, t15334, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15337 = S37_11944; ({ const Value t15338[] = {({ const Value t15339 = a2_11945; ({ const Value t15340[] = {TX(889), Value(3.4)}; invoke(t15339, NM(890), SITE(9851), t15340, uint32_t(2)); }); }), ({ const Value t15341 = b_11946; ({ const Value t15342[] = {TX(889), Value(3.4)}; invoke(t15341, NM(890), SITE(9852), t15342, uint32_t(2)); }); })}; invoke(t15337, NM(232), SITE(9853), t15338, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15343 = S37_11944; ({ const Value t15344[] = {({ const Value t15345 = a2_11945; ({ const Value t15346[] = {Value((-1.0))}; invoke(t15345, NM(892), SITE(9854), t15346, uint32_t(1)); }); }), ({ const Value t15347 = b_11946; ({ const Value t15348[] = {Value(1.0)}; invoke(t15347, NM(892), SITE(9855), t15348, uint32_t(1)); }); })}; invoke(t15343, NM(232), SITE(9856), t15344, uint32_t(2)); }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29088
Value w1010(const Call& c) { (void)c;   const Value S37_11961 = c.fn->held_()[0];  Value a2_11965 = c[0]; Value i_11966 = c[1]; 
return ({ const Value t15450 = a2_11965; ({ const Value t15451[] = {element(listed({TX(936), TX(656), TX(655)}), i_11966), ({ const Value t15452 = S37_11961; ({ const Value t15453[] = {Value(9.0), Value(14.0)}; invoke(t15452, NM(86), SITE(9911), t15453, uint32_t(2)); }); }), made(SHAPE(92), {element(listed({TX(529), TX(657), TX(675)}), i_11966)})}; invoke(t15450, NM(890), SITE(9912), t15451, uint32_t(3)); }); });
}
// takeAway 29203
static Sleeper g1022(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11996 = c[0]; Value c2_11997 = c[1]; Value l_11998 = c[2]; Value v_11999 = c[3]; 
(void)(co_await Each{({ const Value t15614 = S37_11996; ({ Arr* t15615 = array(2); spread(t15615, ({ const Value t15616 = l_11998; ({ const Value t15617[] = {Value(function(w1023, "", 2, {S37_11996, v_11999}, 2))}; invoke(t15616, NM(41), SITE(10022), t15617, uint32_t(1)); }); })); t15615->push(({ const Value t15618 = Value(function(w1025, "", 0, {c2_11997, v_11999}, 0)); call(t15618, undefined, nullptr, uint32_t(0)); })); const Value t15615r = invoke(t15614, NM(232), SITE(10023), t15615->a, uint32_t(t15615->n)); keep(t15615); t15615r; }); })});
(void)({ const Value t15619 = S37_11996; ({ const Value t15620[] = {TX(1047), Value((-12.0)), v_11999}; invoke(t15619, NM(870), SITE(10024), t15620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15621 = c2_11997; ({ const Value t15622[] = {TX(716), Value(3.5), made(SHAPE(92), {TX(46)})}; invoke(t15621, NM(890), SITE(10025), t15622, uint32_t(3)); }); })});
(void)({ const Value t15623 = S37_11996; ({ const Value t15624[] = {TX(1048), Value((-18.0)), c2_11997}; invoke(t15623, NM(870), SITE(10026), t15624, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15625 = v_11999; ({ const Value t15626[] = {c2_11997, Value(0.2)}; invoke(t15625, NM(899), SITE(10027), t15626, uint32_t(2)); }); })});
(void)({ const Value t15627 = v_11999; invoke(t15627, NM(900), SITE(10028), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15628 = S37_11996; ({ const Value t15629[] = {Value(1.4)}; invoke(t15628, NM(822), SITE(10029), t15629, uint32_t(1)); }); })});
if (!truthy(get(v_11999, NM(26), SITE(10030)))) {
(void)({ const Value t15631 = ({ const Value t15630[] = {S37_11996, TX(1043), v_11999, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15630, uint32_t(4)); }); set(v_11999, NM(26), t15631, SITE(10031)); t15631; });
}
(void)({ const Value t15632 = S37_11996; ({ const Value t15633[] = {TX(718), Value((-12.0)), v_11999}; invoke(t15632, NM(870), SITE(10032), t15633, uint32_t(3)); }); });
(void)({ const Value t15634 = v_11999; invoke(t15634, NM(901), SITE(10033), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1022(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1022(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30063
Value w1116(const Call& c) { (void)c;   const Value S37_12218 = c.fn->held_()[0];  Value b_12224 = c[0]; Value i_12225 = c[1]; 
return ({ const Value t17589 = b_12224; ({ const Value t17590[] = {Value(({ double t17591 = (num(get(S37_12218, NM(0), SITE(11363))) - 2.0); (t17591 + (num(i_12225) * 0.9)); })), get(b_12224, NM(74), SITE(11364)), made(SHAPE(169), {Value(2.2)})}; invoke(t17589, NM(886), SITE(11365), t17590, uint32_t(3)); }); });
}
// function 30179
static Sleeper g1134(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12244 = c[0]; 
Value a2_12245 = ({ const Value t17762 = S37_12244; ({ const Value t17763[] = {({ Obj* t17764 = object(5); copyInto(t17764, ({ const Value t17765 = S37_12244; ({ const Value t17766[] = {TX(653)}; invoke(t17765, NM(877), SITE(11495), t17766, uint32_t(1)); }); })); t17764->put(NM(113), Value(1.0)); t17764->put(NM(240), Value(1.0)); t17764->put(NM(111), Value(1.0)); t17764->put(NM(631), Value(1.0)); Value{t17764}; }), TX(35)}; invoke(t17762, NM(888), SITE(11496), t17763, uint32_t(2)); }); }); Value g_12246 = ({ const Value t17767 = S37_12244; ({ const Value t17768[] = {TX(977), a2_12245, made(SHAPE(137), {Value(0.55)})}; invoke(t17767, NM(889), SITE(11497), t17768, uint32_t(3)); }); });
(void)({ const Value t17769 = TX(675); set(a2_12245, NM(10), t17769, SITE(11498)); t17769; });
(void)(co_await Each{({ const Value t17770 = a2_12245; ({ const Value t17771[] = {get(S37_12244, NM(0), SITE(11499)), get(S37_12244, NM(74), SITE(11500)), made(SHAPE(169), {Value(0.9)})}; invoke(t17770, NM(886), SITE(11501), t17771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17772 = a2_12245; ({ const Value t17773[] = {TX(655), Value(4.0), made(SHAPE(92), {TX(675)})}; invoke(t17772, NM(890), SITE(11502), t17773, uint32_t(3)); }); })});
(void)({ const Value t17774 = S37_12244; ({ const Value t17775[] = {TX(917), Value((-10.0)), a2_12245}; invoke(t17774, NM(870), SITE(11503), t17775, uint32_t(3)); }); });
Value b_12247 = ({ const Value t17776 = S37_12244; ({ const Value t17777[] = {TX(665), TX(32)}; invoke(t17776, NM(888), SITE(11504), t17777, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17778 = b_12247; ({ const Value t17779[] = {add(get(S37_12244, NM(0), SITE(11505)), Value(2.4)), get(S37_12244, NM(74), SITE(11506))}; invoke(t17778, NM(886), SITE(11507), t17779, uint32_t(2)); }); })});
(void)({ const Value t17780 = S37_12244; ({ const Value t17781[] = {TX(967), Value((-12.0)), b_12247}; invoke(t17780, NM(870), SITE(11508), t17781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17782 = S37_12244; ({ const Value t17783[] = {({ const Value t17784 = b_12247; ({ const Value t17785[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17784, NM(890), SITE(11509), t17785, uint32_t(3)); }); }), ({ const Value t17786 = a2_12245; ({ const Value t17787[] = {TX(940), Value(2.0)}; invoke(t17786, NM(890), SITE(11510), t17787, uint32_t(2)); }); })}; invoke(t17782, NM(232), SITE(11511), t17783, uint32_t(2)); }); })});
(void)({ const bool t17788 = true; set(g_12246, NM(891), Value(t17788), SITE(11512)); t17788; });
(void)(co_await Each{({ const Value t17789 = g_12246; ({ const Value t17790[] = {add(get(S37_12244, NM(0), SITE(11513)), Value(1.5)), Value((num(get(S37_12244, NM(74), SITE(11514))) - 0.1)), made(SHAPE(169), {Value(1.6)})}; invoke(t17789, NM(886), SITE(11515), t17790, uint32_t(3)); }); })});
(void)({ const Value t17791 = S37_12244; ({ const Value t17792[] = {({ const Value t17793 = b_12247; ({ const Value t17794[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17793, NM(892), SITE(11516), t17794, uint32_t(2)); }); })}; invoke(t17791, NM(283), SITE(11517), t17792, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17795 = a2_12245; ({ const Value t17796[] = {TX(712), Value(2.4)}; invoke(t17795, NM(890), SITE(11518), t17796, uint32_t(2)); }); })});
(void)({ const Value t17797 = S37_12244; ({ const Value t17798[] = {TX(713), Value((-12.0)), a2_12245}; invoke(t17797, NM(870), SITE(11519), t17798, uint32_t(3)); }); });
(void)({ const bool t17799 = false; set(g_12246, NM(891), Value(t17799), SITE(11520)); t17799; });
if (({ Value t17800 = get(get(S37_12244, NM(897), SITE(11521)), NM(826), SITE(11522)); !equal(t17800, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t17801 = S37_12244; ({ const Value t17802[] = {({ const Value t17803 = Value(function(w1135, "", 0, {S37_12244}, 0)); call(t17803, undefined, nullptr, uint32_t(0)); })}; invoke(t17801, NM(283), SITE(11523), t17802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17804 = a2_12245; ({ const Value t17805[] = {Value(14.0), made(SHAPE(228), {Value(false)})}; invoke(t17804, NM(331), SITE(11524), t17805, uint32_t(2)); }); })});
(void)({ const Value t17806 = TX(675); set(a2_12245, NM(10), t17806, SITE(11525)); t17806; });
}
}
(void)(co_await Each{({ const Value t17807 = a2_12245; ({ const Value t17808[] = {Value(1.0), made(SHAPE(169), {Value(1.0)})}; invoke(t17807, NM(892), SITE(11526), t17808, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17809 = S37_12244; ({ const Value t17810[] = {Value(12.0)}; invoke(t17809, NM(822), SITE(11527), t17810, uint32_t(1)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30352
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12284 = c.fn->held_()[0]; const Value k_12286 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18103 = S37_12284; ({ const Value t18104[] = {Value(1.6)}; invoke(t18103, NM(822), SITE(11749), t18104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18105 = k_12286; ({ const Value t18106[] = {Value(1.0), made(SHAPE(169), {Value(1.2)})}; invoke(t18105, NM(892), SITE(11750), t18106, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30721
Value w1199(const Call& c) { (void)c;     Value a2_12406 = c[0]; 
return ({ const Value t18811 = a2_12406; invoke(t18811, NM(892), SITE(12161), nullptr, uint32_t(0)); });
}
// function 31418
static Sleeper g1277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12648 = c[0]; 
Value a2_12649 = ({ const Value t20354 = S37_12648; ({ const Value t20355[] = {({ const Value t20356 = S37_12648; ({ const Value t20357[] = {TX(670), TX(653), TX(867), TX(660)}; invoke(t20356, NM(887), SITE(13155), t20357, uint32_t(4)); }); }), ({ const Value t20358 = S37_12648; ({ const Value t20359[] = {TX(35), TX(32)}; invoke(t20358, NM(887), SITE(13156), t20359, uint32_t(2)); }); })}; invoke(t20354, NM(888), SITE(13157), t20355, uint32_t(2)); }); });
(void)({ const Value t20360 = ({ 0.0; undefined; }); set(a2_12649, NM(10), t20360, SITE(13158)); t20360; });
(void)(co_await Each{({ const Value t20361 = a2_12649; ({ const Value t20362[] = {get(S37_12648, NM(0), SITE(13159)), get(S37_12648, NM(74), SITE(13160)), G.slow_932}; invoke(t20361, NM(886), SITE(13161), t20362, uint32_t(3)); }); })});
for (Walk t20363(listed({TX(711), TX(1021), ({ const Value t20364 = S37_12648; ({ const Value t20365[] = {TX(956), TX(1035)}; invoke(t20364, NM(887), SITE(13162), t20365, uint32_t(2)); }); }), TX(711)})); t20363.next();) { Value p_12650 = t20363.now();
(void)(co_await Each{({ const Value t20366 = a2_12649; ({ const Value t20367[] = {p_12650, ({ const Value t20368 = S37_12648; ({ const Value t20369[] = {Value(3.0), Value(4.5)}; invoke(t20368, NM(86), SITE(13163), t20369, uint32_t(2)); }); })}; invoke(t20366, NM(890), SITE(13164), t20367, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20370 = S37_12648; ({ const Value t20371[] = {Value(0.5)}; invoke(t20370, NM(571), SITE(13165), t20371, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20372[] = {S37_12648, a2_12649, add(get(S37_12648, NM(0), SITE(13166)), Value(1.5)), Value(0.4)}; call(G.leap_5362, undefined, t20372, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20373[] = {S37_12648, a2_12649, ({ const Value t20374 = S37_12648; ({ const Value t20375[] = {Value(6.0), Value(14.0)}; invoke(t20374, NM(86), SITE(13167), t20375, uint32_t(2)); }); })}; call(G.idle_5369, undefined, t20373, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20376 = a2_12649; ({ const Value t20377[] = {Value(0.0), G.slow_932}; invoke(t20376, NM(892), SITE(13168), t20377, uint32_t(2)); }); })});
co_return undefined;
}
Value w1277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// col 35210
Value f1419(Value o_13189, Value css11_13177, Value mixc12_13178, Value L2_13179, double air_13185) { 
return ({ const Value t22813[] = {({ const Value t22814[] = {({ const Value t22815[] = {({ const Value t22816 = L2_13179; ({ const Value t22817[] = {o_13189}; invoke(t22816, NM(229), SITE(14894), t22817, uint32_t(1)); }); }), get(L2_13179, NM(238), SITE(14895)), Value((air_13185 * 0.8))}; call(mixc12_13178, undefined, t22815, uint32_t(3)); }), get(L2_13179, NM(62), SITE(14896)), Value((0.35 * num(get(L2_13179, NM(179), SITE(14897)))))}; call(mixc12_13178, undefined, t22814, uint32_t(3)); })}; call(css11_13177, undefined, t22813, uint32_t(1)); });
}
Value w1419(const Call& c) { (void)c; const Value css11_13177 = c.fn->held_()[0]; const Value mixc12_13178 = c.fn->held_()[1]; const Value L2_13179 = c.fn->held_()[2]; const double air_13185 = num(c.fn->held_()[3]); return Value(f1419(c[0], css11_13177, mixc12_13178, L2_13179, air_13185)); }
// function 36649
Value w1445(const Call& c) { (void)c;     Value f3_13378 = c[0]; 
return ({ const Value t23376 = get(f3_13378, NM(205), SITE(15445)); ({ const Value t23377[] = {Value(function(w1446, "", 1, {f3_13378}, 2))}; invoke(t23376, NM(41), SITE(15446), t23377, uint32_t(1)); }); });
}
// function 37400
Value w1459(const Call& c) { (void)c;     Value q2_13500 = c[0]; 
return element(q2_13500, 0.0);
}
// function 40901
Value w1517(const Call& c) { (void)c;     Value t_14079 = c[0]; 
return ({ const Value t24668 = t_14079; invoke(t24668, NM(1025), SITE(16192), nullptr, uint32_t(0)); });
}
// f3 40920
Value w1526(const Call& c) { (void)c;   const Value g_14113 = c.fn->held_()[0]; const double c2_14115 = num(c.fn->held_()[1]); const double d_14116 = num(c.fn->held_()[2]);  const Value t24685 = listOf(c[0]); Value x_14118 = element(t24685, 0.0); Value y_14119 = element(t24685, 1.0); 
return listed({Value(({ double t24686 = ((num(g_14113) * num(x_14118)) * c2_14115); (t24686 - (num(y_14119) * d_14116)); })), Value(({ double t24687 = ((num(g_14113) * num(x_14118)) * d_14116); (t24687 + (num(y_14119) * c2_14115)); }))});
}
// spokes 40934
Value f1528(Value st4_14123) { Globals& G = *now_; 
if (truthy(({ const Value t24692 = st4_14123; ({ const Value t24693[] = {TX(1271)}; invoke(t24692, NM(325), SITE(16203), t24693, uint32_t(1)); }); }))) {
return f1531(st4_14123);
}
const Value t24696 = listOf(({ const Value t24694 = st4_14123; ({ const Value t24695[] = {TX(183)}; invoke(t24694, NM(45), SITE(16204), t24695, uint32_t(1)); }); })); Value kind3_14124 = element(t24696, 0.0); Value v_14125 = tail(t24696, 1); Value a2_14126 = ({ const Value t24697 = v_14125; ({ const Value t24698[] = {global(NM(1012), SITE(16205))}; invoke(t24697, NM(41), SITE(16206), t24698, uint32_t(1)); }); }); Value p_14127 = construct(global(NM(342), SITE(16207)), nullptr, uint32_t(0)); Value q2_14128 = construct(global(NM(342), SITE(16208)), nullptr, uint32_t(0));
if (equal(kind3_14124, TX(1383))) {
{
const Value t24699 = listOf(a2_14126); Value n3_14141 = element(t24699, 0.0); Value w0_14142 = element(t24699, 1.0); Value w1_14143 = element(t24699, 2.0); Value t24700 = element(t24699, 3.0); if (t24700.undef()) t24700 = Value(0.0); Value twin_14144 = t24700;
{ double i_14145 = 0.0;
for (; less(Value(i_14145), n3_14141, 0); (i_14145 = (i_14145 + 1.0))) {
{
double t_14146 = (({ double t24702 = i_14145; (t24702 * G.TAU21_1091); }) / num(n3_14141));
for (Walk t24703((truthy(twin_14144) ? listed({Value((-num(twin_14144))), twin_14144}) : listed({Value(0.0)}))); t24703.next();) { Value o_14147 = t24703.now();
{
(void)({ double t24704 = ((num(o_14147) * 0.4) - num(w0_14142)); f1529(p_14127, t_14146, 0.2, Value(t24704), Value(0.95), Value((num(o_14147) - num(w1_14143)))); });
(void)({ Value t24705 = add(Value((num(o_14147) * 0.4)), w0_14142); f1529(p_14127, t_14146, 0.2, t24705, Value(0.95), add(o_14147, w1_14143)); });
}
}
(void)f1529(q2_14128, t_14146, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_14124, TX(1384))) {
{
const Value t24706 = listOf(a2_14126); Value n3_14148 = element(t24706, 0.0); Value t24707 = element(t24706, 1.0); if (t24707.undef()) t24707 = Value(0.0); Value lean5_14149 = t24707;
{ double i_14150 = 0.0;
for (; less(Value(i_14150), n3_14148, 0); (i_14150 = (i_14150 + 1.0))) {
{
double t_14151 = (({ double t24709 = i_14150; (t24709 * G.TAU21_1091); }) / num(n3_14148));
(void)f1529(p_14127, t_14151, 0.22, Value(0.0), Value(0.95), lean5_14149);
if (((Jmod(i_14150, 2.0) == 0.0) || less(n3_14148, Value(9.0), 0))) {
(void)f1529(q2_14128, t_14151, 0.2, Value(0.0), Value(0.95), lean5_14149);
}
}
} }
}
}
if (equal(kind3_14124, TX(1385))) {
{
const Value t24710 = listOf(a2_14126); Value n3_14152 = element(t24710, 0.0); Value t24711 = element(t24710, 1.0); if (t24711.undef()) t24711 = Value(0.98); Value R3_14153 = t24711;
if (less(R3_14153, Value(0.98), 0)) {
{
(void)({ const Value t24712 = p_14127; ({ const Value t24713[] = {R3_14153, Value(0.0)}; invoke(t24712, NM(139), SITE(16209), t24713, uint32_t(2)); }); });
(void)({ const Value t24714 = p_14127; ({ const Value t24715[] = {Value(0.0), Value(0.0), R3_14153, Value(0.0), Value(G.TAU21_1091)}; invoke(t24714, NM(146), SITE(16210), t24715, uint32_t(5)); }); });
}
}
{ double i_14154 = 0.0;
for (; less(Value(i_14154), n3_14152, 0); (i_14154 = (i_14154 + 1.0))) {
{
double t_14155 = (({ double t24717 = i_14154; (t24717 * G.TAU21_1091); }) / num(n3_14152));
(void)({ double t24718 = (truthy(Jmod(i_14154, 2.0)) ? 0.13 : (-0.13)); f1529(p_14127, t_14155, 0.13, Value(t24718), R3_14153, Value((truthy(Jmod(i_14154, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_14154, 4.0) == 0.0)) {
(void)f1529(q2_14128, t_14155, 0.1, Value(0.0), R3_14153, Value(0.0));
}
}
} }
return ({ const Value t24719 = global(NM(2), SITE(16211)); ({ const Value t24720[] = {listed({p_14127, q2_14128}), made(SHAPE(291), {R3_14153})}; invoke(t24719, NM(400), SITE(16212), t24720, uint32_t(2)); }); });
}
}
if (equal(kind3_14124, TX(1386))) {
{
const Value t24721 = listOf(a2_14126); Value n3_14156 = element(t24721, 0.0); Value r_14157 = element(t24721, 1.0); Value h4_14158 = element(t24721, 2.0); Value ring5_14159 = element(t24721, 3.0);
if (truthy(ring5_14159)) {
{
(void)({ const Value t24722 = p_14127; ({ const Value t24723[] = {ring5_14159, Value(0.0)}; invoke(t24722, NM(139), SITE(16213), t24723, uint32_t(2)); }); });
(void)({ const Value t24724 = p_14127; ({ const Value t24725[] = {Value(0.0), Value(0.0), ring5_14159, Value(0.0), Value(G.TAU21_1091)}; invoke(t24724, NM(146), SITE(16214), t24725, uint32_t(5)); }); });
}
}
{ double i_14160 = 0.0;
for (; less(Value(i_14160), n3_14156, 0); (i_14160 = (i_14160 + 1.0))) {
{
double t_14161 = (({ double t24727 = i_14160; (t24727 * G.TAU21_1091); }) / num(n3_14156));
(void)({ const Value t24728 = p_14127; ({ const Value t24729[] = {add(Value((num(r_14157) * std::cos(t_14161))), h4_14158), Value((num(r_14157) * std::sin(t_14161)))}; invoke(t24728, NM(139), SITE(16215), t24729, uint32_t(2)); }); });
(void)({ const Value t24730 = p_14127; ({ const Value t24731[] = {Value((num(r_14157) * std::cos(t_14161))), Value((num(r_14157) * std::sin(t_14161))), h4_14158, Value(0.0), Value(G.TAU21_1091)}; invoke(t24730, NM(146), SITE(16216), t24731, uint32_t(5)); }); });
if ((Jmod(i_14160, 2.0) == 0.0)) {
(void)({ double t24732 = (num(r_14157) - num(h4_14158)); f1529(q2_14128, t_14161, t24732, Value(0.0), add(r_14157, h4_14158), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_14124, TX(1387))) {
{
(void)f1506(p_14127, q2_14128, ({ const Value t24733 = st4_14123; ({ const Value t24734[] = {Value(4.0)}; invoke(t24733, NM(187), SITE(16217), t24734, uint32_t(1)); }); }), undefined);
Value plate5_14162 = construct(global(NM(342), SITE(16218)), nullptr, uint32_t(0)); Value hole3_14163 = construct(global(NM(342), SITE(16219)), nullptr, uint32_t(0));
(void)({ const Value t24735 = plate5_14162; ({ const Value t24736[] = {Value(1.0), Value(0.0)}; invoke(t24735, NM(139), SITE(16220), t24736, uint32_t(2)); }); });
(void)({ const Value t24737 = plate5_14162; ({ const Value t24738[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU21_1091)}; invoke(t24737, NM(146), SITE(16221), t24738, uint32_t(5)); }); });
(void)({ const Value t24739 = plate5_14162; invoke(t24739, NM(137), SITE(16222), nullptr, uint32_t(0)); });
(void)f1506(plate5_14162, hole3_14163, element(({ const Value t24742 = ({ const Value t24740 = st4_14123; ({ const Value t24741[] = {Value(4.0)}; invoke(t24740, NM(187), SITE(16223), t24741, uint32_t(1)); }); }); ({ const Value t24743[] = {TX(470)}; invoke(t24742, NM(45), SITE(16224), t24743, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_14127, q2_14128, Value(1.0), plate5_14162});
}
}
if (equal(kind3_14124, TX(191))) {
return f1515(({ const Value t24744 = st4_14123; ({ const Value t24745[] = {Value(5.0)}; invoke(t24744, NM(187), SITE(16225), t24745, uint32_t(1)); }); }));
}
if (equal(kind3_14124, TX(1388))) {
{
const Value t24746 = listOf(a2_14126); Value n3_14164 = element(t24746, 0.0); Value lean5_14165 = element(t24746, 1.0); Value wide4_14166 = element(t24746, 2.0); Value X_14167 = construct(global(NM(342), SITE(16226)), nullptr, uint32_t(0));
{ double i_14168 = 0.0;
for (; less(Value(i_14168), n3_14164, 0); (i_14168 = (i_14168 + 1.0))) {
for (Walk t24748(listed({Value((-num(lean5_14165))), lean5_14165})); t24748.next();) { Value g_14169 = t24748.now();
{
double t_14170 = (({ double t24749 = i_14168; (t24749 * G.TAU21_1091); }) / num(n3_14164));
(void)({ const Value t24750 = X_14167; ({ const Value t24751[] = {Value((0.26 * std::cos(t_14170))), Value((0.26 * std::sin(t_14170)))}; invoke(t24750, NM(139), SITE(16227), t24751, uint32_t(2)); }); });
(void)({ const Value t24752 = X_14167; ({ const Value t24753[] = {Value((0.9 * std::cos(num(add(Value(t_14170), g_14169))))), Value((0.9 * std::sin(num(add(Value(t_14170), g_14169)))))}; invoke(t24752, NM(138), SITE(16228), t24753, uint32_t(2)); }); });
if ((Jmod(i_14168, 2.0) == 0.0)) {
{
(void)({ const Value t24754 = q2_14128; ({ const Value t24755[] = {Value((0.2 * std::cos(t_14170))), Value((0.2 * std::sin(t_14170)))}; invoke(t24754, NM(139), SITE(16229), t24755, uint32_t(2)); }); });
(void)({ const Value t24756 = q2_14128; ({ const Value t24757[] = {Value((0.92 * std::cos(num(add(Value(t_14170), g_14169))))), Value((0.92 * std::sin(num(add(Value(t_14170), g_14169)))))}; invoke(t24756, NM(138), SITE(16230), t24757, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_14167, q2_14128, Value(1.0), null, wide4_14166});
}
}
if (equal(kind3_14124, TX(1389))) {
{
(void)({ const Value t24758 = p_14127; ({ const Value t24759[] = {Value(0.55), Value(0.0)}; invoke(t24758, NM(139), SITE(16231), t24759, uint32_t(2)); }); });
(void)({ const Value t24760 = p_14127; ({ const Value t24761[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU21_1091)}; invoke(t24760, NM(146), SITE(16232), t24761, uint32_t(5)); }); });
(void)f1529(p_14127, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1529(p_14127, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f1529(q2_14128, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_14124, TX(1390))) {
{
{ double i_14171 = 0.0;
for (; (i_14171 < 3.0); (i_14171 = (i_14171 + 1.0))) {
(void)f1529(p_14127, (({ double t24763 = i_14171; (t24763 * G.TAU21_1091); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f1529(q2_14128, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t24764 = p_14127; ({ const Value t24765[] = {Value(0.17), Value(0.0)}; invoke(t24764, NM(139), SITE(16233), t24765, uint32_t(2)); }); });
(void)({ const Value t24766 = p_14127; ({ const Value t24767[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU21_1091)}; invoke(t24766, NM(146), SITE(16234), t24767, uint32_t(5)); }); });
return listed({p_14127, q2_14128, Value((equal(kind3_14124, TX(1386)) ? (truthy(element(a2_14126, 3.0)) ? 2.0 : (less(element(a2_14126, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// kindOf5 43879
Value f1708(Value q2_15348) { Globals& G = *now_; 
return (less(get(q2_15348, NM(480), SITE(18327)), Value(0.5), 1) ? TX(161) : (truthy(({ const Value t27691 = G.TOWN2_1182; ({ const Value t27692[] = {get(q2_15348, NM(1), SITE(18325))}; invoke(t27691, NM(10), SITE(18326), t27692, uint32_t(1)); }); })) ? TX(97) : TX(4)));
}
Value w1708(const Call& c) { (void)c;  return Value(f1708(c[0])); }
// max13 43909
double f1713(Value k_15376, Value M6_15288, Value Q_15287) { 
double n3_15377 = 0.0;
{ double i_15378 = 0.0;
for (; less(Value(i_15378), M6_15288, 2); (void)(i_15378 = (i_15378 + 8.0))) {
(void)(n3_15377 = ({ double t27733 = n3_15377; Jmax(t27733, num(element(element(Q_15287, i_15378), k_15376))); }));
} }
return std::ceil((n3_15377 - 0.02));
}
// level2 45749
double f1792(double q2_16258) { 
return ((q2_16258 < 0.86) ? 0.0 : ((q2_16258 < 1.2) ? 1.2 : ((q2_16258 < 1.7) ? 1.7 : 2.4)));
}
// function 50814
Value w1904(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32596 = c2_17118->v; invoke(t32596, NM(134), SITE(21171), nullptr, uint32_t(0)); });
}
// T5 50892
Value f1911(double i_17700, Box* B8_17271, Box* Y_17270, Value RIM3_17274, Value cap4_17697, Box* RG_17132, Box* ra_17166, Box* rb_17167, Value world_17120, double n3_17685, double i0_17688) { Globals& G = *now_; 
return ({ Value t32750 = ({ const Value t32738[] = {element(B8_17271->v, i_17700), element(Y_17270->v, i_17700), ({ const Value t32739[] = {element(RIM3_17274, i_17700), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32739, uint32_t(3)); })}; call(G.mix_26, undefined, t32738, uint32_t(3)); }); add(t32750, Value(({ Value t32749 = ({ const Value t32740[] = {element(RIM3_17274, i_17700), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t32740, uint32_t(3)); }); (num(t32749) * ({ Value t32748 = add(cap4_17697, Value(({ double t32746 = ({ Value t32741 = element(B8_17271->v, i_17700); (num(t32741) - num(element(Y_17270->v, i_17700))); }); (t32746 * num(({ Value t32745 = ({ const Value t32743 = ({ const Value t32742 = get(element(RG_17132->v, ra_17166->v), NM(1382), SITE(21222)); truthy(t32742) ? t32742 : get(element(RG_17132->v, rb_17167->v), NM(1382), SITE(21223)); }); truthy(t32743) ? t32743 : Value(0.16); }); add(t32745, Value((0.12 * num(({ const Value t32744[] = {get(world_17120, NM(72), SITE(21224)), Value((742.0 + n3_17685)), Value(((i0_17688 + i_17700) / 5.0))}; call(G.noise_30, undefined, t32744, uint32_t(3)); }))))); }))); }))); Jmin(num(t32748), ({ Value t32747 = element(B8_17271->v, i_17700); (num(t32747) - num(element(Y_17270->v, i_17700))); })); })); }))); });
}
// little_ 52033
Value f1984(Value q2_18274, Box* f3_17139, Box* dz_17131, Box* PX_17150, Box* PY_17151, Value world_17120, Box* land_17136, Box* line8_17207, Box* airy2_17209, Box* tone3_17211, Box* L2_17171, Box* c2_17118, Box* SOFT7_17174, Box* herd_17316, Box* time_17133, Box* here3_17142, Box* dust2_17317, Box* veh_17356, Box* turn4_17135, Box* white2_17165, Box* blinkOn_17318, Box* folk3_17312, Box* looks_17311, Box* RG_17132, Box* v_17128, Box* s2_17141, Box* frost_17201, Box* LEAFS2_17196, Box* stroll2_17313, Value st4_17121, Box* keep4_17222, Box* big3_17215, Box* sunX_17156, Box* view10_17152, Box* along3_17319, Box* inTunnel_17228, Value box10_17119, Box* right_17149, Box* vel_17127, Box* k_17138, Box* H0_17144, Box* yh_17147, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* pale2_17206, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* lives_17308, Box* animal_17314, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218, Box* WX_17172, Box* note2_17216, Box* rests_17122, Box* gone__17134, Box* snowy7_17200, Box* carX_17145, Box* mo_17125, Box* need3_17179, Box* facing_17158, Box* w_17123) { Globals& G = *now_; 
const Value t34490 = q2_18274; needObject(t34490); Value z_18275 = get(t34490, NM(74), SITE(22227)); Value r_18276 = get(t34490, NM(97), SITE(22228)); Value name_18277 = get(t34490, NM(18), SITE(22229)); double m3_18278 = (num(f3_17139->v) / num(add(z_18275, dz_17131->v))); Value X_18279 = get(q2_18274, NM(81), SITE(22230)); Value at11_18280 = Value(function(w1985, "at11", 1, {Value(reinterpret_cast<uint64_t>(PX_17150), 0), z_18275, Value(reinterpret_cast<uint64_t>(PY_17151), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0)}, 2)); Value ink_18281 = ({ const Value t34491[] = {line8_17207->v, Value((0.66 * (1.0 - (f2112(z_18275, st4_17121, here3_17142) * 0.8))))}; call(G.css_1312, undefined, t34491, uint32_t(2)); }); Value fill_18282 = Value(function(w1986, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18275, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); const Value t34492 = listOf(f1985(X_18279, PX_17150, z_18275, PY_17151, world_17120, land_17136, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x_18283 = element(t34492, 0.0); Value y_18284 = element(t34492, 1.0);
(void)({ const Value t34493 = c2_17118->v; invoke(t34493, NM(54), SITE(22231), nullptr, uint32_t(0)); });
Value shade8_18285 = Value(function(w1987, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(SOFT7_17174), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(m3_18278)}, 2)); Value put5_18286 = Value(function(w1988, "put5", 4, {Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(m3_18278), ink_18281, fill_18282, Value(reinterpret_cast<uint64_t>(tone3_17211), 0), z_18275, Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), st4_17121, Value(reinterpret_cast<uint64_t>(here3_17142), 0)}, 2)); Value field4_18287 = Value(function(w1989, "field4", 1, {z_18275, world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0)}, 2)); Value own9_18288 = ({ Value t34495; t34495 = ({ const Value t34496 = get(get(world_17120, NM(62), SITE(22232)), NM(1406), SITE(22233)); if (t34496.none()) goto L34494; element(t34496, name_18277); }); L34494: t34495; });
if (truthy(own9_18288)) {
(void)({ const Value t34497[] = {f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), q2_18274, made(SHAPE(376), {x_18283, y_18284, Value(m3_18278), X_18279, z_18275, r_18276, at11_18280, ink_18281, fill_18282, shade8_18285, put5_18286, field4_18287})}; call(own9_18288, undefined, t34497, uint32_t(3)); });
} else {
if (equal(name_18277, TX(1650))) {
{
double n3_18303 = double(i32((4.0 + (num(({ const Value t34498[] = {Value(1.0)}; call(r_18276, undefined, t34498, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_18304 = 0.0;
for (; (j_18304 < n3_18303); (j_18304 = (j_18304 + 1.0))) {
{
const Value t34502 = listOf(f1985(({ Value t34501 = add(X_18279, Value(((j_18304 - (n3_18303 / 2.0)) * 7.0))); add(t34501, Value((4.0 * num(({ const Value t34500[] = {Value(971.0), Value(j_18304), get(q2_18274, NM(78), SITE(22234))}; call(G.hash_29, undefined, t34500, uint32_t(3)); }))))); }), PX_17150, z_18275, PY_17151, world_17120, land_17136, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x12_18305 = element(t34502, 0.0); Value y12_18306 = element(t34502, 1.0);
bool side7_18307 = less(({ const Value t34503[] = {Value(972.0), Value(j_18304), get(q2_18274, NM(78), SITE(22235))}; call(G.hash_29, undefined, t34503, uint32_t(3)); }), Value(0.45), 0); Value straw_18308 = ({ Value t34504 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t34504, double(i32(j_18304) & i32(1.0))); });
(void)f1987(x12_18305, y12_18306, Value((side7_18307 ? 0.75 : 0.7)), L2_17171, SOFT7_17174, c2_17118, m3_18278);
(void)f1988((side7_18307 ? TX(1651) : TX(1652)), x12_18305, y12_18306, straw_18308, undefined, c2_17118, m3_18278, ink_18281, fill_18282, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142);
}
} }
}
} else {
if (truthy(element(G.HERD_1425, name_18277))) {
(void)f2000(q2_18274, name_18277, undefined, L2_17171, c2_17118, WX_17172, here3_17142, time_17133, s2_17141, v_17128, land_17136, animal_17314, lampK_17181, glare_17186, PX_17150, PY_17151, f3_17139, dz_17131, note2_17216, box10_17119, right_17149, world_17120, tone3_17211, airy2_17209, line8_17207, carX_17145, yh_17147, H0_17144, st4_17121, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, sky2_17153, lamps3_17184, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218);
} else {
if (equal(name_18277, TX(1653))) {
{
double T5_18309 = 66.0; double u_18310 = Jmod(num(({ double t34506 = (num(time_17133->v) / T5_18309); add(Value(t34506), ({ const Value t34505[] = {Value(1.0)}; call(r_18276, undefined, t34505, uint32_t(1)); })); })), 2.0); double on13_18311 = ((u_18310 < 1.0) ? u_18310 : (2.0 - u_18310)); double dir_18312 = ((u_18310 < 1.0) ? 1.0 : (-1.0)); double X13_18313 = ((num(X_18279) - 90.0) + (180.0 * on13_18311));
if (less(get(here3_17142->v, NM(463), SITE(22236)), Value(0.3), 0)) {
(void)f2002(Value((X13_18313 - (dir_18312 * 2.5))), field4_18287, z_18275, Value(dir_18312), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_17139, dz_17131, time_17133, c2_17118, PX_17150, PY_17151, tone3_17211, L2_17171, here3_17142, carX_17145, s2_17141, yh_17147, H0_17144, ground4_17204, airy2_17209, st4_17121);
}
(void)f2067(made(SHAPE(377), {(less(({ const Value t34507[] = {Value(3.0)}; call(r_18276, undefined, t34507, uint32_t(1)); }), Value(0.5), 0) ? TX(1654) : TX(1653)), (less(({ const Value t34508[] = {Value(3.0)}; call(r_18276, undefined, t34508, uint32_t(1)); }), Value(0.5), 0) ? TX(1655) : TX(26)), Value(X13_18313), Value(dir_18312), Value(2.7), Value(5.0), (less(({ const Value t34509[] = {Value(2.0)}; call(r_18276, undefined, t34509, uint32_t(1)); }), Value(0.5), 0) ? TX(1656) : TX(1657)), Value((180.0 * on13_18311)), Value(1.0)}), z_18275, field4_18287, undefined, note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
}
} else {
if (equal(name_18277, TX(1649))) {
{
double u_18314 = Jmod(num(({ double t34511 = (num(time_17133->v) / 95.0); add(Value(t34511), ({ const Value t34510[] = {Value(1.0)}; call(r_18276, undefined, t34510, uint32_t(1)); })); })), 2.0); double dir_18315 = ((u_18314 < 1.0) ? 1.0 : (-1.0)); double X13_18316 = (num(add(X_18279, Value((((u_18314 < 1.0) ? u_18314 : (2.0 - u_18314)) * 640.0)))) - 320.0);
(void)f2002(Value((X13_18316 - (dir_18315 * 2.0))), field4_18287, z_18275, Value(dir_18315), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_17139, dz_17131, time_17133, c2_17118, PX_17150, PY_17151, tone3_17211, L2_17171, here3_17142, carX_17145, s2_17141, yh_17147, H0_17144, ground4_17204, airy2_17209, st4_17121);
(void)f2067(made(SHAPE(378), {TX(1267), Value(X13_18316), Value(dir_18315), Value(6.7), Value(5.2), TX(1658), Value((640.0 * ((u_18314 < 1.0) ? u_18314 : (2.0 - u_18314))))}), z_18275, field4_18287, undefined, note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218);
}
} else {
if (equal(name_18277, TX(948))) {
{
double u_18317 = Jmod(num(({ Value t34513 = add(TX(948), Value(double(i32((num(({ const Value t34512[] = {Value(1.0)}; call(r_18276, undefined, t34512, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2093(t34513, Value((1.2 + (0.35 * num(get(here3_17142->v, NM(285), SITE(22237)))))), gone__17134); })), 340.0); const Value t34514 = listOf(f1985(Value((num(add(X_18279, Value(170.0))) - u_18317)), PX_17150, z_18275, PY_17151, world_17120, land_17136, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)); Value x12_18318 = element(t34514, 0.0); Value y12_18319 = element(t34514, 1.0);
if (less(get(here3_17142->v, NM(463), SITE(22238)), Value(0.3), 0)) {
{
double hop2_18320 = (std::fabs(std::sin((u_18317 * 1.1))) * 0.45); double R3_18321 = (0.45 * m3_18278);
(void)f1987(x12_18318, y12_18319, Value((0.42 * (1.0 - (0.5 * hop2_18320)))), L2_17171, SOFT7_17174, c2_17118, m3_18278);
(void)({ const Value t34515 = c2_17118->v; ({ const Value t34516[] = {x12_18318, Value(((num(y12_18319) - (hop2_18320 * m3_18278)) - R3_18321))}; invoke(t34515, NM(153), SITE(22239), t34516, uint32_t(2)); }); });
(void)({ const Value t34517 = c2_17118->v; ({ const Value t34518[] = {Value(((-u_18317) / 0.45))}; invoke(t34517, NM(526), SITE(22240), t34518, uint32_t(1)); }); });
(void)({ Value t34520 = c2_17118->v; ({ const Value t34519 = f1986(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34520, NM(131), t34519, SITE(22241)); t34519; }); });
(void)({ const double t34521 = 0.8; set(c2_17118->v, NM(135), Value(t34521), SITE(22242)); t34521; });
(void)({ const Value t34522 = c2_17118->v; invoke(t34522, NM(132), SITE(22243), nullptr, uint32_t(0)); });
{ double j_18322 = 0.0;
for (; (j_18322 < 7.0); (j_18322 = (j_18322 + 1.0))) {
{
double a2_18323 = (j_18322 * 0.9);
(void)({ const Value t34524 = c2_17118->v; ({ const Value t34525[] = {Value((std::cos(a2_18323) * R3_18321)), Value((std::sin(a2_18323) * R3_18321))}; invoke(t34524, NM(139), SITE(22244), t34525, uint32_t(2)); }); });
(void)({ const Value t34526 = c2_17118->v; ({ const Value t34527[] = {Value(((std::sin(j_18322) * R3_18321) * 0.7)), Value(((std::cos((j_18322 * 2.0)) * R3_18321) * 0.7)), Value((std::cos((a2_18323 + 2.4)) * R3_18321)), Value((std::sin((a2_18323 + 2.4)) * R3_18321))}; invoke(t34526, NM(322), SITE(22245), t34527, uint32_t(4)); }); });
}
} }
(void)({ const Value t34528 = c2_17118->v; ({ const Value t34529[] = {Value(0.0), Value(0.0), Value((R3_18321 * 0.9)), Value(0.0), Value(G.TAU30_1375)}; invoke(t34528, NM(146), SITE(22246), t34529, uint32_t(5)); }); });
(void)({ const Value t34530 = c2_17118->v; invoke(t34530, NM(136), SITE(22247), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_18277, TX(1659))) {
{
(void)f1987(x_18283, y_18284, Value(3.0), L2_17171, SOFT7_17174, c2_17118, m3_18278);
(void)f1988(TX(1659), x_18283, y_18284, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_17118, m3_18278, ink_18281, fill_18282, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142);
double a2_18324 = (std::sin(({ double t34532 = (num(time_17133->v) * 0.9); (t34532 + (num(({ const Value t34531[] = {Value(1.0)}; call(r_18276, undefined, t34531, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_18325 = std::sin(a2_18324); double K_18326 = std::cos(a2_18324);
(void)({ const Value t34533 = ink_18281; set(c2_17118->v, NM(131), t34533, SITE(22248)); t34533; });
(void)({ const double t34534 = Jmax(1.2, (0.28 * m3_18278)); set(c2_17118->v, NM(135), Value(t34534), SITE(22249)); t34534; });
(void)({ const Value t34535 = c2_17118->v; invoke(t34535, NM(132), SITE(22250), nullptr, uint32_t(0)); });
(void)({ const Value t34536 = c2_17118->v; ({ Arr* t34537 = array(1); spread(t34537, f1990((-1.9), 0.0, x_18283, K_18326, S37_18325, m3_18278, y_18284)); const Value t34537r = invoke(t34536, NM(139), SITE(22251), t34537->a, uint32_t(t34537->n)); keep(t34537); t34537r; }); });
(void)({ const Value t34538 = c2_17118->v; ({ Arr* t34539 = array(1); spread(t34539, f1990(2.3, 0.0, x_18283, K_18326, S37_18325, m3_18278, y_18284)); const Value t34539r = invoke(t34538, NM(138), SITE(22252), t34539->a, uint32_t(t34539->n)); keep(t34539); t34539r; }); });
(void)({ const Value t34540 = c2_17118->v; invoke(t34540, NM(136), SITE(22253), nullptr, uint32_t(0)); });
(void)({ const double t34541 = 1.0; set(c2_17118->v, NM(135), Value(t34541), SITE(22254)); t34541; });
(void)({ Value t34543 = c2_17118->v; ({ const Value t34542 = f1986(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142); set(t34543, NM(49), t34542, SITE(22255)); t34542; }); });
(void)({ const Value t34544 = c2_17118->v; invoke(t34544, NM(132), SITE(22256), nullptr, uint32_t(0)); });
(void)({ const Value t34545 = c2_17118->v; ({ Arr* t34546 = array(1); spread(t34546, f1990(2.2, 0.8, x_18283, K_18326, S37_18325, m3_18278, y_18284)); const Value t34546r = invoke(t34545, NM(139), SITE(22257), t34546->a, uint32_t(t34546->n)); keep(t34546); t34546r; }); });
(void)({ const Value t34547 = c2_17118->v; ({ Arr* t34548 = array(2); spread(t34548, f1990(3.1, 0.0, x_18283, K_18326, S37_18325, m3_18278, y_18284)); spread(t34548, f1990(2.2, (-1.1), x_18283, K_18326, S37_18325, m3_18278, y_18284)); const Value t34548r = invoke(t34547, NM(322), SITE(22258), t34548->a, uint32_t(t34548->n)); keep(t34548); t34548r; }); });
(void)({ const Value t34549 = c2_17118->v; invoke(t34549, NM(137), SITE(22259), nullptr, uint32_t(0)); });
(void)({ const Value t34550 = c2_17118->v; invoke(t34550, NM(134), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34551 = c2_17118->v; invoke(t34551, NM(136), SITE(22261), nullptr, uint32_t(0)); });
Value e_18328 = f1990(2.65, (-0.4), x_18283, K_18326, S37_18325, m3_18278, y_18284);
(void)({ const Value t34552 = c2_17118->v; invoke(t34552, NM(132), SITE(22262), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = c2_17118->v; ({ const Value t34554[] = {add(x_18283, Value((2.65 * m3_18278))), element(e_18328, 1.0)}; invoke(t34553, NM(139), SITE(22263), t34554, uint32_t(2)); }); });
(void)({ const Value t34555 = c2_17118->v; ({ const Value t34556[] = {add(x_18283, Value((2.65 * m3_18278))), y_18284}; invoke(t34555, NM(138), SITE(22264), t34556, uint32_t(2)); }); });
Value b_18329 = f1990((-1.8), 0.0, x_18283, K_18326, S37_18325, m3_18278, y_18284);
(void)({ const Value t34557 = c2_17118->v; ({ const Value t34558[] = {element(b_18329, 0.0), element(b_18329, 1.0)}; invoke(t34557, NM(139), SITE(22265), t34558, uint32_t(2)); }); });
(void)({ const Value t34559 = c2_17118->v; ({ const Value t34560[] = {Value((num(x_18283) - (1.65 * m3_18278))), Value((num(y_18284) - (1.5 * m3_18278)))}; invoke(t34559, NM(138), SITE(22266), t34560, uint32_t(2)); }); });
(void)({ const Value t34561 = c2_17118->v; invoke(t34561, NM(136), SITE(22267), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18277, TX(1660))) {
{
(void)f1988(TX(1660), x_18283, y_18284, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_17118, m3_18278, ink_18281, fill_18282, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142);
(void)({ const Value t34562 = ink_18281; set(c2_17118->v, NM(131), t34562, SITE(22268)); t34562; });
(void)({ const double t34563 = 0.8; set(c2_17118->v, NM(135), Value(t34563), SITE(22269)); t34563; });
(void)({ const Value t34564 = c2_17118->v; invoke(t34564, NM(132), SITE(22270), nullptr, uint32_t(0)); });
Value t_18332 = f2093(TX(1661), Value((num(({ const Value t34565[] = {get(here3_17142->v, NM(285), SITE(22271)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t34565, uint32_t(3)); })) * 0.35)), gone__17134);
{ double j_18333 = 0.0;
for (; (j_18333 < 9.0); (j_18333 = (j_18333 + 1.0))) {
{
Value a2_18334 = add(t_18332, Value((({ double t34567 = j_18333; (t34567 * G.TAU30_1375); }) / 9.0)));
(void)({ const Value t34568 = c2_17118->v; ({ const Value t34569[] = {x_18283, Value((num(y_18284) - (8.2 * m3_18278)))}; invoke(t34568, NM(139), SITE(22272), t34569, uint32_t(2)); }); });
(void)({ const Value t34570 = c2_17118->v; ({ const Value t34571[] = {add(x_18283, Value(((std::cos(num(a2_18334)) * 1.5) * m3_18278))), Value((num(y_18284) - ((8.2 + (std::sin(num(a2_18334)) * 1.7)) * m3_18278)))}; invoke(t34570, NM(138), SITE(22273), t34571, uint32_t(2)); }); });
}
} }
(void)({ const Value t34572 = c2_17118->v; ({ const Value t34573[] = {x_18283, Value((num(y_18284) - (8.2 * m3_18278)))}; invoke(t34572, NM(139), SITE(22274), t34573, uint32_t(2)); }); });
(void)({ const Value t34574 = c2_17118->v; ({ const Value t34575[] = {Value((num(x_18283) - (2.2 * m3_18278))), Value((num(y_18284) - (8.2 * m3_18278)))}; invoke(t34574, NM(138), SITE(22275), t34575, uint32_t(2)); }); });
(void)({ const Value t34576 = c2_17118->v; ({ const Value t34577[] = {Value((num(x_18283) - (2.2 * m3_18278))), Value((num(y_18284) - (8.7 * m3_18278)))}; invoke(t34576, NM(139), SITE(22276), t34577, uint32_t(2)); }); });
(void)({ const Value t34578 = c2_17118->v; ({ const Value t34579[] = {Value((num(x_18283) - (3.0 * m3_18278))), Value((num(y_18284) - (8.9 * m3_18278)))}; invoke(t34578, NM(138), SITE(22277), t34579, uint32_t(2)); }); });
(void)({ const Value t34580 = c2_17118->v; ({ const Value t34581[] = {Value((num(x_18283) - (3.0 * m3_18278))), Value((num(y_18284) - (7.5 * m3_18278)))}; invoke(t34580, NM(138), SITE(22278), t34581, uint32_t(2)); }); });
(void)({ const Value t34582 = c2_17118->v; ({ const Value t34583[] = {Value((num(x_18283) - (2.2 * m3_18278))), Value((num(y_18284) - (7.7 * m3_18278)))}; invoke(t34582, NM(138), SITE(22279), t34583, uint32_t(2)); }); });
(void)({ const Value t34584 = c2_17118->v; invoke(t34584, NM(137), SITE(22280), nullptr, uint32_t(0)); });
(void)({ const Value t34585 = c2_17118->v; invoke(t34585, NM(136), SITE(22281), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18277, TX(1662))) {
{
Value B12_18335 = ({ const Value t34586 = get(get(world_17120, NM(62), SITE(22282)), NM(1408), SITE(22283)); truthy(t34586) ? t34586 : Value(object()); }); Value l_18336 = ({ const Value t34588 = ({ const Value t34587 = element(B12_18335, get(here3_17142->v, NM(348), SITE(22284))); truthy(t34587) ? t34587 : element(B12_18335, TX(26)); }); truthy(t34588) ? t34588 : listed({TX(1663)}); }); Value t_18337 = element(l_18336, double(i32(({ Value t34590 = ({ const Value t34589[] = {get(world_17120, NM(72), SITE(22285)), get(q2_18274, NM(78), SITE(22286)), Value(5.0)}; call(G.spread_1429, undefined, t34589, uint32_t(3)); }); (num(t34590) * num(lengthOf(l_18336, SITE(22287)))); })) | i32(0.0)));
(void)f1988(TX(1662), x_18283, y_18284, ({ Value t34592 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t34592, double(i32((num(({ const Value t34591[] = {Value(2.0)}; call(r_18276, undefined, t34591, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_17118, m3_18278, ink_18281, fill_18282, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142);
(void)({ Value t34595 = c2_17118->v; ({ const Value t34594 = ({ const Value t34593[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_18278)), ((8.4 * m3_18278) / (num(lengthOf(t_18337, SITE(22288))) * 0.56)))), Value(700.0)}; call(G.F_114, undefined, t34593, uint32_t(2)); }); set(t34595, NM(48), t34594, SITE(22289)); t34594; }); });
(void)({ const Value t34596 = TX(34); set(c2_17118->v, NM(52), t34596, SITE(22290)); t34596; });
(void)({ Value t34599 = c2_17118->v; ({ const Value t34598 = ({ const Value t34597[] = {G.WHITE8_1386, Value((0.5 + (0.4 * num(get(L2_17171->v, NM(223), SITE(22291))))))}; call(G.css_1312, undefined, t34597, uint32_t(2)); }); set(t34599, NM(49), t34598, SITE(22292)); t34598; }); });
(void)({ const Value t34600 = c2_17118->v; ({ const Value t34601[] = {t_18337, x_18283, Value((num(y_18284) - (3.45 * m3_18278)))}; invoke(t34600, NM(53), SITE(22293), t34601, uint32_t(3)); }); });
(void)({ const Value t34602 = TX(35); set(c2_17118->v, NM(52), t34602, SITE(22294)); t34602; });
}
} else {
if (equal(name_18277, TX(1664))) {
{
Value l_18338 = ({ const Value t34603 = get(get(get(world_17120, NM(62), SITE(22295)), NM(555), SITE(22296)), NM(1370), SITE(22297)); truthy(t34603) ? t34603 : G.PARK_1430; }); Value K_2_18339 = ({ Value t34606 = G.PARKED2_1431; element(t34606, double(i32(({ Value t34605 = ({ const Value t34604[] = {get(world_17120, NM(72), SITE(22298)), get(q2_18274, NM(78), SITE(22299)), Value(6.0)}; call(G.spread_1429, undefined, t34604, uint32_t(3)); }); (num(t34605) * num(lengthOf(G.PARKED2_1431, SITE(22300)))); })) | i32(0.0))); }); Value k2_18340 = (equal(l_18338, G.PARK_1430) ? K_2_18339 : element(element(l_18338, double(i32(({ Value t34608 = ({ const Value t34607[] = {get(world_17120, NM(72), SITE(22301)), get(q2_18274, NM(78), SITE(22302)), Value(6.0)}; call(G.spread_1429, undefined, t34607, uint32_t(3)); }); (num(t34608) * num(lengthOf(l_18338, SITE(22303)))); })) | i32(0.0))), 0.0)); Value len__18341 = get(f418(k2_18340, undefined), NM(11), SITE(22304)); Value P15_18342 = get(get(get(world_17120, NM(62), SITE(22305)), NM(555), SITE(22306)), NM(229), SITE(22307));
(void)({ Value t34625 = made(SHAPE(379), {k2_18340, X_18279, Value((less(({ const Value t34609[] = {Value(1.0)}; call(r_18276, undefined, t34609, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__18341, element(P15_18342, double(i32(({ Value t34611 = ({ const Value t34610[] = {Value(2.0)}; call(r_18276, undefined, t34610, uint32_t(1)); }); (num(t34611) * num(lengthOf(P15_18342, SITE(22308)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t34622 = less(({ const Value t34618[] = {Value(7.0)}; call(r_18276, undefined, t34618, uint32_t(1)); }), Value(0.3), 0); !t34622 ? Value(t34622) : ({ Value t34620; t34620 = ({ const Value t34621 = get(get(get(world_17120, NM(62), SITE(22318)), NM(555), SITE(22319)), NM(1409), SITE(22320)); if (t34621.none()) goto L34619; element(t34621, k2_18340); }); L34619: t34620; }); })) ? element(element(element(element(get(get(get(world_17120, NM(62), SITE(22309)), NM(555), SITE(22310)), NM(1409), SITE(22311)), k2_18340), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_17120, NM(62), SITE(22315)), NM(555), SITE(22316)), NM(1409), SITE(22317)))), TX(96)) && less(({ const Value t34617[] = {Value(7.0)}; call(r_18276, undefined, t34617, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t34613; t34613 = element(element(({ const Value t34616 = ({ const Value t34614 = get(get(world_17120, NM(62), SITE(22312)), NM(555), SITE(22313)); ({ const Value t34615[] = {k2_18340, made(SHAPE(380), {white2_17165->v})}; invoke(t34614, NM(1409), SITE(22314), t34615, uint32_t(2)); }); }); if (t34616.none()) goto L34612; element(t34616, 0.0); }), 0.0), 0.0); L34612: t34613; }) : null)), Value((({ Value t34624 = get(L2_17171->v, NM(321), SITE(22321)); less(t34624, Value((1.0 - (4.0 * num(({ const Value t34623[] = {Value(13.0)}; call(r_18276, undefined, t34623, uint32_t(1)); }))))), 0); }) && f2003(Value(1.1), time_17133))), Value(1.0)}); f2067(t34625, z_18275, get(world_17120, NM(338), SITE(22322)), undefined, note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218); });
double out__18343 = (1.0 - num(({ const Value t34626[] = {get(L2_17171->v, NM(321), SITE(22323)), ({ const Value t34627[] = {Value(12.0)}; call(r_18276, undefined, t34627, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34626, uint32_t(5)); })));
if ((less(({ const Value t34628[] = {Value(4.0)}; call(r_18276, undefined, t34628, uint32_t(1)); }), Value(0.6), 0) && (out__18343 > 0.0))) {
{
(void)({ const double t34629 = out__18343; set(c2_17118->v, NM(151), Value(t34629), SITE(22324)); t34629; });
Value pose3_18344 = ({ Value t34631 = listed({TX(46), TX(48), TX(607), TX(606)}); element(t34631, double(i32((num(({ const Value t34630[] = {Value(5.0)}; call(r_18276, undefined, t34630, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t34636 = ({ Value t34633 = add(add(X_18279, Value((num(len__18341) / 2.0))), Value(1.2)); add(t34633, ({ const Value t34632[] = {Value(6.0)}; call(r_18276, undefined, t34632, uint32_t(1)); })); }); f1993(t34636, z_18275, ({ Obj* t34634 = object(4); copyInto(t34634, f1991(get(q2_18274, NM(78), SITE(22325)), world_17120)); t34634->put(NM(84), (equal(pose3_18344, TX(46)) ? TX(46) : TX(48))); t34634->put(NM(10), ((equal(pose3_18344, TX(607)) || equal(pose3_18344, TX(606))) ? pose3_18344 : ({ 0.0; undefined; }))); t34634->put(NM(85), Value((less(({ const Value t34635[] = {Value(6.0)}; call(r_18276, undefined, t34635, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t34634}; }), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, time_17133, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
if (less(({ const Value t34637[] = {Value(8.0)}; call(r_18276, undefined, t34637, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t34640 = ((num(X_18279) - (num(len__18341) / 2.0)) - 1.6); f1993(Value(t34640), z_18275, ({ Obj* t34638 = object(3); copyInto(t34638, f1991(add(get(q2_18274, NM(78), SITE(22326)), Value(7.0)), world_17120)); t34638->put(NM(107), Value((less(({ const Value t34639[] = {Value(9.0)}; call(r_18276, undefined, t34639, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t34638->put(NM(85), Value(1.0)); Value{t34638}; }), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, time_17133, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
}
}
}
}
} else {
if (equal(name_18277, TX(297))) {
{
Value arid_18345 = get(element(RG_17132->v, get(here3_17142->v, NM(348), SITE(22327))), NM(453), SITE(22328)); Value fast_18346 = ({ const Value t34643 = ({ const Value t34642 = get(here3_17142->v, NM(443), SITE(22329)); !truthy(t34642) ? t34642 : Value(({ double t34641 = (num(v_17128->v) * 3.6); (t34641 > (num(get(here3_17142->v, NM(443), SITE(22330))) * 1.12)); })); }); !truthy(t34643) ? t34643 : Value((std::fabs((num(s2_17141->v) - num(X_18279))) < 130.0)); });
(void)({ Value t34646 = ({ Obj* t34644 = object(8); copyInto(t34644, ({ const Value t34645[] = {get(get(land_17136->v, NM(555), SITE(22331)), NM(798), SITE(22332))}; call(G.cop_622, undefined, t34645, uint32_t(1)); })); t34644->put(NM(81), X_18279); t34644->put(NM(85), Value(1.0)); t34644->put(NM(141), Value(0.0)); t34644->put(NM(11), Value(4.7)); t34644->put(NM(516), Value(0.0)); t34644->put(NM(547), fast_18346); t34644->put(NM(820), Value(1.0)); Value{t34644}; }); f2067(t34646, z_18275, get(world_17120, NM(338), SITE(22333)), undefined, note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218); });
if (truthy(fast_18346)) {
{
Value X__18349 = add(x_18283, Value((0.3 * m3_18278))); Value g_18350 = ({ const Value t34647 = c2_17118->v; ({ const Value t34648[] = {X__18349, Value((num(y_18284) - (1.5 * m3_18278))), Value(0.0), X__18349, Value((num(y_18284) - (1.5 * m3_18278))), Value((5.0 * m3_18278))}; invoke(t34647, NM(236), SITE(22334), t34648, uint32_t(6)); }); });
(void)({ const Value t34649 = g_18350; ({ const Value t34650[] = {Value(0.0), ({ const Value t34651[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css_1312, undefined, t34651, uint32_t(2)); })}; invoke(t34649, NM(226), SITE(22335), t34650, uint32_t(2)); }); });
(void)({ const Value t34652 = g_18350; ({ const Value t34653[] = {Value(1.0), ({ const Value t34654[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css_1312, undefined, t34654, uint32_t(2)); })}; invoke(t34652, NM(226), SITE(22336), t34653, uint32_t(2)); }); });
(void)({ const Value t34655 = g_18350; set(c2_17118->v, NM(49), t34655, SITE(22337)); t34655; });
(void)({ const Value t34656 = c2_17118->v; ({ const Value t34657[] = {Value((num(x_18283) - (5.0 * m3_18278))), Value((num(y_18284) - (7.0 * m3_18278))), Value((11.0 * m3_18278)), Value((8.0 * m3_18278))}; invoke(t34656, NM(235), SITE(22338), t34657, uint32_t(4)); }); });
}
}
Value n3_18347 = (truthy(arid_18345) ? TX(1665) : TX(77)); Value b_18348 = ({ Value t34659 = element(G.SHAPES2_1415, n3_18347); element(t34659, double(i32((num(({ const Value t34658[] = {Value(3.0)}; call(r_18276, undefined, t34658, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t34660 = c2_17118->v; invoke(t34660, NM(132), SITE(22339), nullptr, uint32_t(0)); });
(void)({ const Value t34661[] = {c2_17118->v, b_18348, Value((num(x_18283) - (2.6 * m3_18278))), add(y_18284, Value(1.5)), Value((2.3 * m3_18278)), Value(1.1)}; call(G.poly_1424, undefined, t34661, uint32_t(6)); });
(void)({ const Value t34662[] = {c2_17118->v, b_18348, Value((num(x_18283) - (0.9 * m3_18278))), add(y_18284, Value(1.5)), Value((1.2 * m3_18278)), Value(1.2)}; call(G.poly_1424, undefined, t34662, uint32_t(6)); });
(void)({ Value t34667 = c2_17118->v; ({ const Value t34666 = ({ const Value t34663[] = {f2110(({ const Value t34664 = L2_17171->v; ({ const Value t34665[] = {element(LEAFS2_17196->v, n3_18347)}; invoke(t34664, NM(229), SITE(22340), t34665, uint32_t(1)); }); }), Value(0.5), snowy7_17200, white2_17165)}; call(G.css_1312, undefined, t34663, uint32_t(1)); }); set(t34667, NM(49), t34666, SITE(22341)); t34666; }); });
(void)({ const Value t34668 = c2_17118->v; invoke(t34668, NM(134), SITE(22342), nullptr, uint32_t(0)); });
(void)({ Value t34671 = c2_17118->v; ({ const Value t34670 = ({ const Value t34669[] = {line8_17207->v, Value(0.4)}; call(G.css_1312, undefined, t34669, uint32_t(2)); }); set(t34671, NM(131), t34670, SITE(22343)); t34670; }); });
(void)({ const double t34672 = 0.8; set(c2_17118->v, NM(135), Value(t34672), SITE(22344)); t34672; });
(void)({ const Value t34673 = c2_17118->v; invoke(t34673, NM(136), SITE(22345), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_18277, TX(1666))) {
{
double out__18351 = (1.0 - num(({ const Value t34674[] = {get(L2_17171->v, NM(321), SITE(22346)), ({ const Value t34675[] = {Value(12.0)}; call(r_18276, undefined, t34675, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34674, uint32_t(5)); })));
(void)({ const double t34676 = out__18351; set(c2_17118->v, NM(151), Value(t34676), SITE(22347)); t34676; });
if ((out__18351 > 0.0)) {
(void)({ Value t34683 = ({ Obj* t34677 = object(4); copyInto(t34677, f1991(get(q2_18274, NM(78), SITE(22348)), world_17120)); t34677->put(NM(10), ({ Value t34679 = listed({TX(60), TX(915), TX(602), ({ 0.0; undefined; })}); element(t34679, double(i32((num(({ const Value t34678[] = {Value(2.0)}; call(r_18276, undefined, t34678, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t34677->put(NM(115), Value((less(({ const Value t34680[] = {Value(5.0)}; call(r_18276, undefined, t34680, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t34677->put(NM(116), TX(905)); Value{t34677}; }); Value t34684 = (less(({ const Value t34681[] = {Value(3.0)}; call(r_18276, undefined, t34681, uint32_t(1)); }), Value(0.35), 0) ? TX(495) : null); f1995(q2_18274, Value(60.0), Value(1.3), t34683, t34684, (less(({ const Value t34682[] = {Value(4.0)}; call(r_18276, undefined, t34682, uint32_t(1)); }), Value(0.5), 0) ? f1991(add(get(q2_18274, NM(78), SITE(22349)), Value(3.0)), world_17120) : null), time_17133, folk3_17312, animal_17314, note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, lives_17308, herd_17316, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
}
}
} else {
{
(void)f1987(x_18283, y_18284, Value((equal(name_18277, TX(1668)) ? 2.0 : (equal(name_18277, TX(1667)) ? 2.3 : 0.8))), L2_17171, SOFT7_17174, c2_17118, m3_18278);
(void)f1988(name_18277, x_18283, y_18284, ({ const Value t34685 = element(made(SHAPE(381), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_18277); truthy(t34685) ? t34685 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_17118, m3_18278, ink_18281, fill_18282, tone3_17211, z_18275, L2_17171, ground4_17204, airy2_17209, st4_17121, here3_17142);
double out__18352 = (1.0 - num(({ const Value t34686[] = {get(L2_17171->v, NM(321), SITE(22350)), ({ const Value t34687[] = {Value(12.0)}; call(r_18276, undefined, t34687, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1348, undefined, t34686, uint32_t(5)); })));
if (((equal(name_18277, TX(1669)) && less(({ const Value t34688[] = {Value(1.0)}; call(r_18276, undefined, t34688, uint32_t(1)); }), Value(0.55), 0)) && (out__18352 > 0.0))) {
(void)({ const double t34689 = out__18352; set(c2_17118->v, NM(151), Value(t34689), SITE(22351)); t34689; });
(void)({ double t34691 = (num(X_18279) - 0.3); f1993(Value(t34691), z_18275, ({ Obj* t34690 = object(2); copyInto(t34690, f1991(get(q2_18274, NM(78), SITE(22352)), world_17120)); t34690->put(NM(84), TX(847)); Value{t34690}; }), note2_17216, c2_17118, PX_17150, box10_17119, right_17149, WX_17172, f3_17139, dz_17131, PY_17151, world_17120, land_17136, tone3_17211, L2_17171, line8_17207, airy2_17209, time_17133, carX_17145, s2_17141, keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, st4_17121, v_17128, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); });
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
}
}
}
}
(void)({ const Value t34692 = c2_17118->v; invoke(t34692, NM(61), SITE(22353), nullptr, uint32_t(0)); });
return undefined;
}
// r 58158
Value f2297(Value n3_20183, Value world_20159, Box* i_20177) { Globals& G = *now_; 
return ({ const Value t38525[] = {get(world_20159, NM(72), SITE(24781)), add(Value(1900.0), n3_20183), i_20177->v}; call(G.hash_29, undefined, t38525, uint32_t(3)); });
}
// function 59054
Value w2372(const Call& c) { (void)c;   const double w_20703 = num(c.fn->held_()[0]); const double h4_20702 = num(c.fn->held_()[1]); const Value K3_20706 = c.fn->held_()[2];  Value e_20708 = c[0]; 
return listed({Value((((10.0 - (w_20703 / 2.0)) + 0.5) + (num(e_20708) * 1.07))), Value((h4_20702 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_20706, NM(94), SITE(25447))) * 2.0) - num(e_20708))))))});
}
// r 59130
Value f2379(double n4_20745, double s2_20735) { Globals& G = *now_; 
return ({ const Value t39751[] = {Value(s2_20735), Value(n4_20745)}; call(G.hash_29, undefined, t39751, uint32_t(2)); });
}
// function 63578
Value w2411(const Call& c) { Globals& G = *now_; (void)c;   const double a2_20963 = num(c.fn->held_()[0]); const double h4_20965 = num(c.fn->held_()[1]); const double w_20964 = num(c.fn->held_()[2]); const Value C3_20966 = c.fn->held_()[3];  Value K2_20985 = c[0]; Value P15_20986 = c[1]; 
(void)({ const Value t40233[] = {K2_20985, P15_20986, listed({listed({Value(a2_20963), Value(0.0)}), listed({Value(a2_20963), Value(h4_20965)}), listed({Value((a2_20963 + w_20964)), Value(h4_20965)}), listed({Value((a2_20963 + w_20964)), Value(0.0)})}), C3_20966, Value(0.34)}; call(G.wash3_1764, undefined, t40233, uint32_t(5)); });
(void)({ const Value t40234 = P15_20986; ({ const Value t40235[] = {Value((a2_20963 + (w_20964 / 2.0))), Value(2.0), Value((w_20964 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t40234, NM(219), SITE(25777), t40235, uint32_t(5)); }); });
return undefined;
}
// Y 66132
Value w2484(const Call& c) { (void)c;   const Value P14_21389 = c.fn->held_()[0]; const double H5_21418 = num(c.fn->held_()[1]);  Value b_21424 = c[0]; 
return ({ const Value t41303 = P14_21389; ({ const Value t41304[] = {add(add(b_21424, Value(H5_21418)), Value(0.4))}; invoke(t41303, NM(198), SITE(26422), t41304, uint32_t(1)); }); });
}
// function 66618
Value w2514(const Call& c) { (void)c;   const Value area5_21723 = c.fn->held_()[0]; const Value P14_21719 = c.fn->held_()[1]; const double m3_21716 = num(c.fn->held_()[2]);  Value l_21728 = c[0]; Value f3_21729 = c[1]; Value t41881 = c[2]; if (t41881.undef()) t41881 = Value(true); Value s2_21730 = t41881; 
Value a2_21731 = Value(1000000000.0); Value b_21732 = Value((-1000000000.0)); Value c2_21733 = Value(1000000000.0); Value d_21734 = Value((-1000000000.0));
if (truthy(s2_21730)) {
for (Walk t41882(l_21728); t41882.next();) { Value p_21735 = t41882.now();
{
if (({ Value t41883 = element(p_21735, 0.0); less(t41883, a2_21731, 0); })) {
(void)(a2_21731 = element(p_21735, 0.0));
}
if (({ Value t41884 = element(p_21735, 0.0); less(t41884, b_21732, 1); })) {
(void)(b_21732 = element(p_21735, 0.0));
}
if (({ Value t41885 = element(p_21735, 1.0); less(t41885, c2_21733, 0); })) {
(void)(c2_21733 = element(p_21735, 1.0));
}
if (({ Value t41886 = element(p_21735, 1.0); less(t41886, d_21734, 1); })) {
(void)(d_21734 = element(p_21735, 1.0));
}
}
}
}
(void)({ const Value t41887 = area5_21723; ({ const Value t41888[] = {P14_21719, l_21728, f3_21729, ({ const Value t41892 = s2_21730; !truthy(t41892) ? t41892 : Value(((({ double t41891 = ({ Value t41889 = b_21732; (num(t41889) - num(a2_21731)); }); Jmax(t41891, ({ Value t41890 = d_21734; (num(t41890) - num(c2_21733)); })); }) * m3_21716) > 8.0)); })}; invoke(t41887, NM(272), SITE(26848), t41888, uint32_t(4)); }); });
return undefined;
}
// ok2 68060
bool f2606(double X_22392, Value K_22373) { 
return less(({ const Value t43170 = get(K_22373, NM(90), SITE(27636)); ({ const Value t43171[] = {Value(X_22392), Value(function(w2607, "", 1, {}, 2))}; invoke(t43170, NM(266), SITE(27637), t43171, uint32_t(2)); }); }), Value(0.5), 1);
}
// ranks 70026
Value f2642(Value K_22746, Value z_22747, Value i0_22748, Value N8_22749, Value x02_22750, Value dx_22751, Value SP_22752, Value Y_22753) { Globals& G = *now_; 
const Value t43978 = K_22746; needObject(t43978); Value c2_22754 = get(t43978, NM(99), SITE(28097)); Value L2_22755 = get(t43978, NM(190), SITE(28098)); Value css11_22756 = get(t43978, NM(188), SITE(28099)); Value mixc12_22757 = get(t43978, NM(189), SITE(28100)); Value tone3_22758 = get(t43978, NM(248), SITE(28101)); Value world_22759 = get(t43978, NM(90), SITE(28102)); Value PX_22760 = get(t43978, NM(260), SITE(28103)); Value PY_22761 = get(t43978, NM(261), SITE(28104)); Value sd_22762 = get(world_22759, NM(72), SITE(28105)); Value sets2_22763 = element(made(SHAPE(426), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_22747);

for (Walk t43979(sets2_22763); t43979.next();) { Value zz_22774 = t43979.now();
{
double m3_22775 = ({ Value t43980 = get(K_22746, NM(154), SITE(28106)); (num(t43980) / num(add(zz_22774, get(K_22746, NM(249), SITE(28107))))); }); double G14_22776 = 6.6; double a2_22777 = (std::floor((num(({ Value t43983 = get(K_22746, NM(81), SITE(28108)); add(t43983, Value((({ Value t43982 = get(get(K_22746, NM(204), SITE(28109)), NM(0), SITE(28110)); (num(t43982) - num(({ const Value t43981[] = {get(K_22746, NM(81), SITE(28111)), zz_22774}; call(PX_22760, undefined, t43981, uint32_t(2)); }))); }) / m3_22775))); })) / G14_22776)) - 1.0); double b_22778 = (std::ceil((num(({ Value t43986 = get(K_22746, NM(81), SITE(28112)); add(t43986, Value((({ Value t43985 = get(K_22746, NM(264), SITE(28113)); (num(t43985) - num(({ const Value t43984[] = {get(K_22746, NM(81), SITE(28114)), zz_22774}; call(PX_22760, undefined, t43984, uint32_t(2)); }))); }) / m3_22775))); })) / G14_22776)) + 1.0); Value crowns_22779 = Value(array()); Value palms2_22780 = Value(array()); Value bark2_22781 = Value(array()); Value cups2_22782 = Value(array());
{ double i_22787 = a2_22777;
for (; (i_22787 <= b_22778); (i_22787 = (i_22787 + 1.0))) {
{
double X_22788 = ({ double t43988 = (i_22787 * G14_22776); (t43988 + Jmod((num(zz_22774) * 1.7), G14_22776)); });
if (!truthy(f2645(X_22788, world_22759, sd_22762, K_22746, z_22747))) {
continue;
}
Value x_22789 = ({ const Value t43989[] = {Value(X_22788), zz_22774}; call(PX_22760, undefined, t43989, uint32_t(2)); }); Value y_22790 = (equal(zz_22774, z_22747) ? f2643(X_22788, dx_22751, i0_22748, N8_22749, Y_22753) : ({ Value t43997 = f2643(X_22788, dx_22751, i0_22748, N8_22749, Y_22753); add(t43997, Value(({ Value t43996 = ({ const Value t43990[] = {({ const Value t43991 = get(K_22746, NM(90), SITE(28115)); ({ const Value t43992[] = {Value(X_22788)}; invoke(t43991, NM(338), SITE(28116), t43992, uint32_t(1)); }); }), zz_22774}; call(PY_22761, undefined, t43990, uint32_t(2)); }); (num(t43996) - num(({ const Value t43993[] = {({ const Value t43994 = get(K_22746, NM(90), SITE(28117)); ({ const Value t43995[] = {Value(X_22788)}; invoke(t43994, NM(338), SITE(28118), t43995, uint32_t(1)); }); }), z_22747}; call(PY_22761, undefined, t43993, uint32_t(2)); }))); }))); })); double k_22791 = f2644(X_22788, sd_22762); double t_22792 = (0.92 + (0.16 * num(({ const Value t43998[] = {sd_22762, Value(2322.0), Value(i_22787), Value(double(i32(num(zz_22774)) | i32(0.0)))}; call(G.hash_29, undefined, t43998, uint32_t(4)); }))));
(void)({ const Value t43999 = ((k_22791 == 1.0) ? crowns_22779 : palms2_22780); ({ const Value t44000[] = {listed({x_22789, y_22790, Value(t_22792), Value(i_22787)})}; invoke(t43999, NM(5), SITE(28119), t44000, uint32_t(1)); }); });
if ((k_22791 == 1.0)) {
{
(void)({ const Value t44001 = bark2_22781; ({ const Value t44002[] = {listed({x_22789, y_22790, Value(t_22792)})}; invoke(t44001, NM(5), SITE(28120), t44002, uint32_t(1)); }); });
if (less(({ const Value t44003[] = {sd_22762, Value(2323.0), Value(i_22787)}; call(G.hash_29, undefined, t44003, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44004 = cups2_22782; ({ const Value t44005[] = {listed({x_22789, y_22790})}; invoke(t44004, NM(5), SITE(28121), t44005, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_22783 = ({ double t44006 = (equal(z_22747, Value(150.0)) ? 0.5 : (equal(z_22747, Value(95.0)) ? 0.3 : 0.12)); (t44006 + (0.3 * (1.0 - num(get(L2_22755, NM(223), SITE(28122)))))); }); Value leaf4_22784 = ({ const Value t44007[] = {({ const Value t44008[] = {({ const Value t44009[] = {z_22747, ({ const Value t44010 = L2_22755; ({ const Value t44011[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; invoke(t44010, NM(229), SITE(28123), t44011, uint32_t(1)); }); })}; call(tone3_22758, undefined, t44009, uint32_t(2)); }), get(L2_22755, NM(62), SITE(28124)), Value(deep4_22783)}; call(mixc12_22757, undefined, t44008, uint32_t(3)); })}; call(css11_22756, undefined, t44007, uint32_t(1)); }); Value stem2_22785 = ({ const Value t44012[] = {({ const Value t44013[] = {({ const Value t44014[] = {z_22747, ({ const Value t44015 = L2_22755; ({ const Value t44016[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t44015, NM(229), SITE(28125), t44016, uint32_t(1)); }); })}; call(tone3_22758, undefined, t44014, uint32_t(2)); }), get(L2_22755, NM(62), SITE(28126)), Value(deep4_22783)}; call(mixc12_22757, undefined, t44013, uint32_t(3)); })}; call(css11_22756, undefined, t44012, uint32_t(1)); }); Value frondy_22786 = ({ const Value t44017[] = {({ const Value t44018[] = {({ const Value t44019[] = {z_22747, ({ const Value t44020 = L2_22755; ({ const Value t44021[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t44020, NM(229), SITE(28127), t44021, uint32_t(1)); }); })}; call(tone3_22758, undefined, t44019, uint32_t(2)); }), get(L2_22755, NM(62), SITE(28128)), Value(deep4_22783)}; call(mixc12_22757, undefined, t44018, uint32_t(3)); })}; call(css11_22756, undefined, t44017, uint32_t(1)); });
if (truthy(lengthOf(crowns_22779, SITE(28129)))) {
{
(void)({ const Value t44022 = c2_22754; invoke(t44022, NM(132), SITE(28130), nullptr, uint32_t(0)); });
for (Walk t44023(bark2_22781); t44023.next();) { const Value t44024 = listOf(t44023.now()); Value x_22793 = element(t44024, 0.0); Value y_22794 = element(t44024, 1.0); Value t_22795 = element(t44024, 2.0);
{
(void)({ const Value t44025 = c2_22754; ({ const Value t44026[] = {Value((num(x_22793) - (0.17 * m3_22775))), add(y_22794, Value(1.0))}; invoke(t44025, NM(139), SITE(28131), t44026, uint32_t(2)); }); });
(void)({ const Value t44027 = c2_22754; ({ const Value t44028[] = {Value((num(x_22793) - (0.1 * m3_22775))), Value((num(y_22794) - ((9.0 * m3_22775) * num(t_22795))))}; invoke(t44027, NM(138), SITE(28132), t44028, uint32_t(2)); }); });
(void)({ const Value t44029 = c2_22754; ({ const Value t44030[] = {add(x_22793, Value((0.1 * m3_22775))), Value((num(y_22794) - ((9.0 * m3_22775) * num(t_22795))))}; invoke(t44029, NM(138), SITE(28133), t44030, uint32_t(2)); }); });
(void)({ const Value t44031 = c2_22754; ({ const Value t44032[] = {add(x_22793, Value((0.19 * m3_22775))), add(y_22794, Value(1.0))}; invoke(t44031, NM(138), SITE(28134), t44032, uint32_t(2)); }); });
(void)({ const Value t44033 = c2_22754; ({ const Value t44034[] = {x_22793, Value((num(y_22794) - (6.4 * m3_22775)))}; invoke(t44033, NM(139), SITE(28135), t44034, uint32_t(2)); }); });
(void)({ const Value t44035 = c2_22754; ({ const Value t44036[] = {Value((num(x_22793) - (1.7 * m3_22775))), Value((num(y_22794) - (9.6 * m3_22775)))}; invoke(t44035, NM(138), SITE(28136), t44036, uint32_t(2)); }); });
(void)({ const Value t44037 = c2_22754; ({ const Value t44038[] = {Value((num(x_22793) - (1.5 * m3_22775))), Value((num(y_22794) - (9.7 * m3_22775)))}; invoke(t44037, NM(138), SITE(28137), t44038, uint32_t(2)); }); });
(void)({ const Value t44039 = c2_22754; ({ const Value t44040[] = {add(x_22793, Value((0.1 * m3_22775))), Value((num(y_22794) - (6.8 * m3_22775)))}; invoke(t44039, NM(138), SITE(28138), t44040, uint32_t(2)); }); });
(void)({ const Value t44041 = c2_22754; ({ const Value t44042[] = {x_22793, Value((num(y_22794) - (6.9 * m3_22775)))}; invoke(t44041, NM(139), SITE(28139), t44042, uint32_t(2)); }); });
(void)({ const Value t44043 = c2_22754; ({ const Value t44044[] = {add(x_22793, Value((1.6 * m3_22775))), Value((num(y_22794) - (10.0 * m3_22775)))}; invoke(t44043, NM(138), SITE(28140), t44044, uint32_t(2)); }); });
(void)({ const Value t44045 = c2_22754; ({ const Value t44046[] = {add(x_22793, Value((1.8 * m3_22775))), Value((num(y_22794) - (9.9 * m3_22775)))}; invoke(t44045, NM(138), SITE(28141), t44046, uint32_t(2)); }); });
(void)({ const Value t44047 = c2_22754; ({ const Value t44048[] = {add(x_22793, Value((0.1 * m3_22775))), Value((num(y_22794) - (6.3 * m3_22775)))}; invoke(t44047, NM(138), SITE(28142), t44048, uint32_t(2)); }); });
}
}
(void)({ const Value t44049 = stem2_22785; set(c2_22754, NM(49), t44049, SITE(28143)); t44049; });
(void)({ const Value t44050 = c2_22754; invoke(t44050, NM(134), SITE(28144), nullptr, uint32_t(0)); });
(void)({ const Value t44051 = c2_22754; invoke(t44051, NM(132), SITE(28145), nullptr, uint32_t(0)); });
for (Walk t44052(crowns_22779); t44052.next();) { const Value t44053 = listOf(t44052.now()); Value x_22796 = element(t44053, 0.0); Value y_22797 = element(t44053, 1.0); Value t_22798 = element(t44053, 2.0); Value i_22799 = element(t44053, 3.0);
{ double e_22800 = 0.0;
for (; (e_22800 < 5.0); (e_22800 = (e_22800 + 1.0))) {
{
Value px3_22801 = ({ Value t44056 = add(x_22796, Value((((e_22800 - 2.0) * 1.7) * m3_22775))); add(t44056, Value(((0.8 * m3_22775) * (num(({ const Value t44055[] = {sd_22762, i_22799, Value(e_22800)}; call(G.hash_29, undefined, t44055, uint32_t(3)); })) - 0.5)))); }); double py2_22802 = (num(y_22797) - ((({ double t44058 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22800 - 2.0)) / 2.0)))); (t44058 + (0.8 * num(({ const Value t44057[] = {sd_22762, i_22799, Value(e_22800), Value(3.0)}; call(G.hash_29, undefined, t44057, uint32_t(4)); })))); }) * m3_22775) * num(t_22798))); double w_22803 = ((1.7 + (0.5 * num(({ const Value t44059[] = {sd_22762, i_22799, Value(e_22800), Value(5.0)}; call(G.hash_29, undefined, t44059, uint32_t(4)); })))) * m3_22775);
(void)({ const Value t44060 = c2_22754; ({ const Value t44061[] = {add(px3_22801, Value(w_22803)), Value(py2_22802)}; invoke(t44060, NM(139), SITE(28146), t44061, uint32_t(2)); }); });
(void)({ const Value t44062 = c2_22754; ({ const Value t44063[] = {px3_22801, Value(py2_22802), Value(w_22803), Value((1.45 * m3_22775)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t44062, NM(133), SITE(28147), t44063, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44064 = leaf4_22784; set(c2_22754, NM(49), t44064, SITE(28148)); t44064; });
(void)({ const Value t44065 = c2_22754; invoke(t44065, NM(134), SITE(28149), nullptr, uint32_t(0)); });
if (less(z_22747, Value(150.0), 0)) {
{
(void)({ const Value t44066 = c2_22754; invoke(t44066, NM(132), SITE(28150), nullptr, uint32_t(0)); });
for (Walk t44067(crowns_22779); t44067.next();) { const Value t44068 = listOf(t44067.now()); Value x_22804 = element(t44068, 0.0); Value y_22805 = element(t44068, 1.0); Value t_22806 = element(t44068, 2.0); Value i_22807 = element(t44068, 3.0);
{ double e_22808 = 0.0;
for (; (e_22808 < 5.0); (e_22808 = (e_22808 + 1.0))) {
{
Value px3_22809 = ({ Value t44071 = add(x_22804, Value((((e_22808 - 2.0) * 1.7) * m3_22775))); add(t44071, Value(((0.8 * m3_22775) * (num(({ const Value t44070[] = {sd_22762, i_22807, Value(e_22808)}; call(G.hash_29, undefined, t44070, uint32_t(3)); })) - 0.5)))); }); double py2_22810 = (num(y_22805) - ((({ double t44073 = (10.6 + (1.5 * (1.0 - (std::fabs((e_22808 - 2.0)) / 2.0)))); (t44073 + (0.8 * num(({ const Value t44072[] = {sd_22762, i_22807, Value(e_22808), Value(3.0)}; call(G.hash_29, undefined, t44072, uint32_t(4)); })))); }) * m3_22775) * num(t_22806))); double w_22811 = ((1.7 + (0.5 * num(({ const Value t44074[] = {sd_22762, i_22807, Value(e_22808), Value(5.0)}; call(G.hash_29, undefined, t44074, uint32_t(4)); })))) * m3_22775);
(void)({ const Value t44075 = c2_22754; ({ const Value t44076[] = {Value((num(px3_22809) - (w_22811 * 0.7))), Value((py2_22810 - (1.03 * m3_22775)))}; invoke(t44075, NM(139), SITE(28151), t44076, uint32_t(2)); }); });
(void)({ const Value t44077 = c2_22754; ({ const Value t44078[] = {px3_22809, Value(py2_22810), Value(w_22811), Value((1.45 * m3_22775)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t44077, NM(133), SITE(28152), t44078, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t44080 = ({ const Value t44079[] = {get(K_22746, NM(195), SITE(28153)), Value(0.3)}; call(css11_22756, undefined, t44079, uint32_t(2)); }); set(c2_22754, NM(131), t44080, SITE(28154)); t44080; });
(void)({ const double t44081 = 0.7; set(c2_22754, NM(135), Value(t44081), SITE(28155)); t44081; });
(void)({ const Value t44082 = c2_22754; invoke(t44082, NM(136), SITE(28156), nullptr, uint32_t(0)); });
}
}
if (equal(z_22747, Value(68.0))) {
{
(void)({ const Value t44083 = c2_22754; invoke(t44083, NM(132), SITE(28157), nullptr, uint32_t(0)); });
for (Walk t44084(cups2_22782); t44084.next();) { const Value t44085 = listOf(t44084.now()); Value x_22812 = element(t44085, 0.0); Value y_22813 = element(t44085, 1.0);
(void)({ const Value t44086 = c2_22754; ({ const Value t44087[] = {add(x_22812, Value((0.1 * m3_22775))), Value((num(y_22813) - (1.35 * m3_22775))), Value((0.26 * m3_22775)), Value((0.2 * m3_22775))}; invoke(t44086, NM(227), SITE(28158), t44087, uint32_t(4)); }); });
}
(void)({ const Value t44091 = ({ const Value t44088[] = {({ const Value t44089 = L2_22755; ({ const Value t44090[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t44089, NM(229), SITE(28159), t44090, uint32_t(1)); }); }), Value(0.9)}; call(css11_22756, undefined, t44088, uint32_t(2)); }); set(c2_22754, NM(49), t44091, SITE(28160)); t44091; });
(void)({ const Value t44092 = c2_22754; invoke(t44092, NM(134), SITE(28161), nullptr, uint32_t(0)); });
(void)({ const Value t44093 = c2_22754; invoke(t44093, NM(132), SITE(28162), nullptr, uint32_t(0)); });
for (Walk t44094(cups2_22782); t44094.next();) { const Value t44095 = listOf(t44094.now()); Value x_22814 = element(t44095, 0.0); Value y_22815 = element(t44095, 1.0);
{
(void)({ const Value t44096 = c2_22754; ({ const Value t44097[] = {Value((num(x_22814) - (0.14 * m3_22775))), Value((num(y_22815) - (1.9 * m3_22775)))}; invoke(t44096, NM(139), SITE(28163), t44097, uint32_t(2)); }); });
(void)({ const Value t44098 = c2_22754; ({ const Value t44099[] = {add(x_22814, Value((0.14 * m3_22775))), Value((num(y_22815) - (1.4 * m3_22775)))}; invoke(t44098, NM(138), SITE(28164), t44099, uint32_t(2)); }); });
}
}
(void)({ const Value t44103 = ({ const Value t44100[] = {({ const Value t44101 = L2_22755; ({ const Value t44102[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t44101, NM(229), SITE(28165), t44102, uint32_t(1)); }); }), Value(0.8)}; call(css11_22756, undefined, t44100, uint32_t(2)); }); set(c2_22754, NM(131), t44103, SITE(28166)); t44103; });
(void)({ const double t44104 = 0.9; set(c2_22754, NM(135), Value(t44104), SITE(28167)); t44104; });
(void)({ const Value t44105 = c2_22754; invoke(t44105, NM(136), SITE(28168), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_22780, SITE(28169)))) {
{
Value SH3_22816 = get(get(K_22746, NM(239), SITE(28170)), NM(1529), SITE(28171));
for (Walk t44106(palms2_22780); t44106.next();) { const Value t44107 = listOf(t44106.now()); Value x_22817 = element(t44107, 0.0); Value y_22818 = element(t44107, 1.0); Value t_22819 = element(t44107, 2.0); Value i_22820 = element(t44107, 3.0);
if (truthy(({ const double t44108 = Jmod(num(i_22820), 9.0); !truthy(t44108) ? Value(t44108) : Value((Jmod(num(add(i_22820, Value(double(i32(num(zz_22774)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_22821 = element(SH3_22816, Jmod((Jmod(num(i_22820), 6.0) + 6.0), 6.0)); Value q2_22822 = (truthy(({ const bool t44109 = less(z_22747, Value(68.0), 1); !t44109 ? Value(t44109) : get(g_22821, NM(523), SITE(28173)); })) ? get(g_22821, NM(523), SITE(28172)) : g_22821); double H5_22823 = ((10.4 * m3_22775) * num(t_22819));
(void)({ const Value t44110 = c2_22754; invoke(t44110, NM(132), SITE(28174), nullptr, uint32_t(0)); });
(void)({ const Value t44111 = K_22746; ({ const Value t44112[] = {c2_22754, q2_22822, x_22817, add(y_22818, Value(1.0)), Value(H5_22823)}; invoke(t44111, NM(242), SITE(28175), t44112, uint32_t(5)); }); });
(void)({ const Value t44113 = frondy_22786; set(c2_22754, NM(49), t44113, SITE(28176)); t44113; });
(void)({ const Value t44114 = c2_22754; invoke(t44114, NM(134), SITE(28177), nullptr, uint32_t(0)); });
(void)({ const Value t44116 = ({ const Value t44115[] = {get(K_22746, NM(195), SITE(28178)), Value((equal(z_22747, Value(68.0)) ? 0.34 : 0.16))}; call(css11_22756, undefined, t44115, uint32_t(2)); }); set(c2_22754, NM(131), t44116, SITE(28179)); t44116; });
(void)({ const double t44117 = 0.6; set(c2_22754, NM(135), Value(t44117), SITE(28180)); t44117; });
(void)({ const Value t44118 = c2_22754; invoke(t44118, NM(136), SITE(28181), nullptr, uint32_t(0)); });
if (truthy(get(g_22821, NM(185), SITE(28182)))) {
{
(void)({ const Value t44119 = c2_22754; invoke(t44119, NM(132), SITE(28183), nullptr, uint32_t(0)); });
(void)({ const Value t44120 = K_22746; ({ const Value t44121[] = {c2_22754, get(g_22821, NM(185), SITE(28184)), x_22817, add(y_22818, Value(1.0)), Value(H5_22823)}; invoke(t44120, NM(242), SITE(28185), t44121, uint32_t(5)); }); });
(void)({ const Value t44127 = ({ const Value t44122[] = {({ const Value t44123[] = {({ const Value t44124[] = {z_22747, ({ const Value t44125 = L2_22755; ({ const Value t44126[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t44125, NM(229), SITE(28186), t44126, uint32_t(1)); }); })}; call(tone3_22758, undefined, t44124, uint32_t(2)); }), get(L2_22755, NM(62), SITE(28187)), Value((deep4_22783 * 0.6))}; call(mixc12_22757, undefined, t44123, uint32_t(3)); })}; call(css11_22756, undefined, t44122, uint32_t(1)); }); set(c2_22754, NM(49), t44127, SITE(28188)); t44127; });
if (equal(z_22747, Value(68.0))) {
(void)({ const Value t44128 = c2_22754; invoke(t44128, NM(134), SITE(28189), nullptr, uint32_t(0)); });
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
// r 77837
Value f2780(double n3_24035, Value world_24017, Box* i_24029) { Globals& G = *now_; 
return ({ const Value t46610[] = {get(world_24017, NM(72), SITE(29627)), Value((2360.0 + n3_24035)), i_24029->v}; call(G.hash_29, undefined, t46610, uint32_t(3)); });
}
// stamp 82100
Value f2873(Value key7_24860, Value w_24861, Value lo_24862, Value hi_24863, Value m3_24864, Value paint4_24865) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value q2_24866 = ({ const Value t48665[] = {Value((num(m3_24864) * num(call(G.dpr_2371, undefined, nullptr, uint32_t(0)))))}; call(G.step_2372, undefined, t48665, uint32_t(1)); }); Value id_24867 = ({ Value t48668 = add(key7_24860, TX(470)); add(t48668, ({ const Value t48666 = q2_24866; ({ const Value t48667[] = {Value(2.0)}; invoke(t48666, NM(145), SITE(30736), t48667, uint32_t(1)); }); })); });
Value S37_24868 = ({ const Value t48669 = G.kept5_2368; ({ const Value t48670[] = {id_24867}; invoke(t48669, NM(147), SITE(30737), t48670, uint32_t(1)); }); });
if (truthy(S37_24868)) {
{
(void)({ const Value t48671 = G.kept5_2368; ({ const Value t48672[] = {id_24867}; invoke(t48671, NM(471), SITE(30738), t48672, uint32_t(1)); }); });
(void)({ const Value t48673 = G.kept5_2368; ({ const Value t48674[] = {id_24867, S37_24868}; invoke(t48673, NM(150), SITE(30739), t48674, uint32_t(2)); }); });
return S37_24868;
}
}
double W6_24869 = Jmax(2.0, (std::ceil((num(w_24861) * num(q2_24866))) + 2.0)); double H5_24870 = Jmax(2.0, (std::ceil(((num(hi_24863) - num(lo_24862)) * num(q2_24866))) + 2.0));
(void)(S37_24868 = made(SHAPE(441), {f2874(0.0, W6_24869, H5_24870, q2_24866, lo_24862, paint4_24865), f2874(1.0, W6_24869, H5_24870, q2_24866, lo_24862, paint4_24865), Value((W6_24869 / num(q2_24866))), add(Value(((H5_24870 - 1.0) / num(q2_24866))), lo_24862), Value((H5_24870 / num(q2_24866))), Value(((2.0 * W6_24869) * H5_24870))}));
({ const Value t48675 = G.stats_2370; const Value t48677 = get(t48675, NM(20), SITE(30740)); const double t48678 = (num(t48677) + 1.0); set(t48675, NM(20), Value(t48678), SITE(30741)); t48678; });
(void)({ const Value t48679 = G.kept5_2368; ({ const Value t48680[] = {id_24867, S37_24868}; invoke(t48679, NM(150), SITE(30742), t48680, uint32_t(2)); }); });
(void)(G.sum_2369 = ({ Value t48681 = G.sum_2369; add(t48681, get(S37_24868, NM(148), SITE(30743))); }));
for (Walk t48682(G.kept5_2368); t48682.next();) { const Value t48683 = listOf(t48682.now()); Value k_24875 = element(t48683, 0.0); Value o_24876 = element(t48683, 1.0);
{
if (({ Value t48684 = G.sum_2369; less(t48684, Value(G.LIM_2354), 0); })) {
break;
}
if (equal(o_24876, S37_24868)) {
break;
}
(void)({ const Value t48685 = G.kept5_2368; ({ const Value t48686[] = {k_24875}; invoke(t48685, NM(471), SITE(30744), t48686, uint32_t(1)); }); });
(void)(G.sum_2369 = Value(({ Value t48687 = G.sum_2369; (num(t48687) - num(get(o_24876, NM(148), SITE(30745)))); })));
}
}
return S37_24868;
}
// r 83647
Value f2928(double i_25298, double sd_25287) { Globals& G = *now_; 
return ({ const Value t49620[] = {Value(sd_25287), Value(80.0), Value(i_25298)}; call(G.hash_29, undefined, t49620, uint32_t(3)); });
}
// function 83940
Value w2969(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25436 = c.fn->held_()[0]; const double n3_25450 = num(c.fn->held_()[1]);  Value q2_25453 = c[0]; 
Value h4_25454 = ({ const Value t49966[] = {q2_25453}; call(G.hx5_2413, undefined, t49966, uint32_t(1)); });
return ({ const Value t49967 = K_25436; ({ const Value t49968[] = {({ const Value t49969 = K_25436; ({ const Value t49970[] = {({ const Value t49971 = K_25436; ({ const Value t49972[] = {({ const Value t49973 = get(K_25436, NM(190), SITE(31587)); ({ const Value t49974[] = {h4_25454}; invoke(t49973, NM(229), SITE(31588), t49974, uint32_t(1)); }); }), listed({Value(((num(element(h4_25454, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_25454, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_25454, 2.0)) * 0.68) + 3.0))}), Value(n3_25450)}; invoke(t49971, NM(189), SITE(31589), t49972, uint32_t(3)); }); }), get(get(K_25436, NM(190), SITE(31590)), NM(62), SITE(31591)), Value(0.06)}; invoke(t49969, NM(189), SITE(31592), t49970, uint32_t(3)); }); })}; invoke(t49967, NM(188), SITE(31593), t49968, uint32_t(1)); }); });
}
// cut3 84787
Value f3053(Value p_26034, Value q2_26035, double near11_26021) { 
if ((less(element(p_26034, 1.0), Value(near11_26021), 0) && less(element(q2_26035, 1.0), Value(near11_26021), 0))) {
return null;
}
if ((less(element(p_26034, 1.0), Value(near11_26021), 3) && less(element(q2_26035, 1.0), Value(near11_26021), 3))) {
return listed({p_26034, q2_26035});
}
double u_26036 = ({ double t51604 = (near11_26021 - num(element(p_26034, 1.0))); (t51604 / ({ Value t51603 = element(q2_26035, 1.0); (num(t51603) - num(element(p_26034, 1.0))); })); }); Value m3_26037 = ({ const Value t51605 = p_26034; ({ const Value t51606[] = {Value(function(w3054, "", 2, {q2_26035, Value(u_26036)}, 2))}; invoke(t51605, NM(41), SITE(32548), t51606, uint32_t(1)); }); });
return (less(element(p_26034, 1.0), Value(near11_26021), 0) ? listed({m3_26037, q2_26035}) : listed({p_26034, m3_26037}));
}
// lockWalls 85648
Value f3114(Value K_26473) { Globals& G = *now_; 
for (Walk t52270(({ const Value t52271[] = {K_26473}; call(G.seen_2494, undefined, t52271, uint32_t(1)); })); t52270.next();) { Value q2_26474 = t52270.now();
{
Value S37_26475 = ({ const Value t52272[] = {get(K_26473, NM(90), SITE(33028)), q2_26474}; call(G.lockState_2330, undefined, t52272, uint32_t(2)); }); const Value t52273 = K_26473; needObject(t52273); Value c2_26476 = get(t52273, NM(99), SITE(33029)); Value f3_26477 = get(t52273, NM(154), SITE(33030)); Value dz_26478 = get(t52273, NM(249), SITE(33031)); Value PX_26479 = get(t52273, NM(260), SITE(33032)); Value PY_26480 = get(t52273, NM(261), SITE(33033)); Value world_26481 = get(t52273, NM(90), SITE(33034)); double m1_26482 = (num(f3_26477) / num(add(G.Z1_2481, dz_26478))); double m0_26483 = (num(f3_26477) / num(add(G.Z0_2480, dz_26478))); double a2_26485 = ({ Value t52274 = get(q2_26474, NM(100), SITE(33035)); Jmax(num(t52274), (num(get(K_26473, NM(88), SITE(33036))) - 14.0)); }); double b_26486 = ({ Value t52275 = get(q2_26474, NM(169), SITE(33037)); Jmin(num(t52275), num(add(get(K_26473, NM(89), SITE(33038)), Value(14.0)))); }); bool stone2_26487 = !equal(get(q2_26474, NM(9), SITE(33039)), TX(1394)); Value cold3_26488 = ({ const Value t52276[] = {Value(0.0)}; call(G.tone_2491, undefined, t52276, uint32_t(1)); });
if (!stone2_26487) {
(void)f3120(K_26473, q2_26474, a2_26485, b_26486);
} else {
(void)f3123(K_26473, q2_26474, a2_26485, b_26486);
}
{ double i_26490 = 0.0;
for (; ({ double t52278 = i_26490; less(Value(t52278), get(q2_26474, NM(1548), SITE(33040)), 0); }); (i_26490 = (i_26490 + 1.0))) {
{
Value x02_26491 = ({ Value t52279 = get(q2_26474, NM(1547), SITE(33041)); element(t52279, i_26490); }); Value x12_26492 = ({ Value t52280 = get(q2_26474, NM(1547), SITE(33042)); element(t52280, (i_26490 + 1.0)); });
if ((less(x12_26492, Value(a2_26485), 0) || less(x02_26491, Value(b_26486), 1))) {
continue;
}
Value p_26493 = ({ Value t52281 = get(S37_26475, NM(571), SITE(33043)); element(t52281, i_26490); }); Value T4_26494 = (truthy(get(q2_26474, NM(77), SITE(33044))) ? ({ const Value t52282[] = {p_26493}; call(G.tone_2491, undefined, t52282, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_26495 = Jround(({ double t52283 = (num(x12_26492) - num(x02_26491)); (t52283 / G.P12_2488); })); double W6_26496 = ((num(x12_26492) - num(x02_26491)) / n3_26495); Value u_26497 = ({ const Value t52284[] = {q2_26474, Value(i_26490)}; call(G.role_2492, undefined, t52284, uint32_t(2)); });
{ double j_26504 = 0.0;
for (; (j_26504 < n3_26495); (j_26504 = (j_26504 + 1.0))) {
{
Value X_26505 = add(x02_26491, Value(((j_26504 + 0.5) * W6_26496))); Value k_26506 = ({ const Value t52286[] = {q2_26474, Value(i_26490), Value(j_26504)}; call(G.panelAt_2503, undefined, t52286, uint32_t(3)); }); double sd_26507 = (equal(k_26506, TX(2025)) ? i_26490 : ({ double t52293 = Jmod(num(({ Value t52289 = ({ Value t52288 = ({ const Value t52287[] = {q2_26474}; call(G.sum2_2504, undefined, t52287, uint32_t(1)); }); add(t52288, Value((i_26490 * 5.0))); }); add(t52289, Value(j_26504)); })), 8.0); (t52293 + (!equal(k_26506, TX(2024)) ? 0.0 : (equal(({ Value t52291; t52291 = ({ const Value t52292 = get(q2_26474, NM(1546), SITE(33046)); if (t52292.none()) goto L52290; get(t52292, NM(9), SITE(33047)); }); L52290: t52291; }), TX(1639)) ? 8.0 : (less(get(q2_26474, NM(77), SITE(33045)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_26505, Value(7.0)), Value(a2_26485), 0) || ((num(X_26505) - 7.0) > b_26486))) {
continue;
}
Value x_26508 = ({ const Value t52294[] = {X_26505, G.Z1_2481}; call(PX_26479, undefined, t52294, uint32_t(2)); }); Value y_26509 = ({ const Value t52295[] = {f3115(X_26505, world_26481), G.Z1_2481}; call(PY_26480, undefined, t52295, uint32_t(2)); });
(void)({ const Value t52296[] = {K_26473, glue({TX(2026), k_26506, TX(470), Value(sd_26507)}), Value(12.02), Value(0.0), Value(G.H3_2482), x_26508, y_26509, Value(((m1_26482 * W6_26496) / 12.0)), Value(function(w3116, "", 1, {k_26506, Value(sd_26507)}, 2)), Value(0.3)}; call(G.lay_5644, undefined, t52296, uint32_t(10)); });
(void)f3117(K_26473, q2_26474, S37_26475, Value(i_26490), k_26506, X_26505, x_26508, y_26509, ((m1_26482 * W6_26496) / 12.0), p_26493, T4_26494);
}
} }
double l_26498 = Jmax(num(x02_26491), a2_26485); double r_26499 = Jmin(num(x12_26492), b_26486); double beat3_26500 = ((std::fabs(num(({ Value t52297 = get(S37_26475, NM(755), SITE(33049)); element(t52297, i_26490); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_26473, NM(94), SITE(33048))) * 7.0)))) : 0.0);
(void)({ const Value t52298 = c2_26476; invoke(t52298, NM(132), SITE(33050), nullptr, uint32_t(0)); });
(void)({ const Value t52299 = c2_26476; ({ const Value t52300[] = {({ const Value t52301[] = {Value(l_26498), G.Z1_2481}; call(PX_26479, undefined, t52301, uint32_t(2)); }), ({ const Value t52302[] = {({ Value t52303 = f3115(Value(l_26498), world_26481); add(t52303, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26480, undefined, t52302, uint32_t(2)); })}; invoke(t52299, NM(139), SITE(33051), t52300, uint32_t(2)); }); });
(void)({ const Value t52304 = c2_26476; ({ const Value t52305[] = {({ const Value t52306[] = {Value(r_26499), G.Z1_2481}; call(PX_26479, undefined, t52306, uint32_t(2)); }), ({ const Value t52307[] = {({ Value t52308 = f3115(Value(r_26499), world_26481); add(t52308, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26480, undefined, t52307, uint32_t(2)); })}; invoke(t52304, NM(138), SITE(33052), t52305, uint32_t(2)); }); });
(void)({ const Value t52309 = c2_26476; ({ const Value t52310[] = {({ const Value t52311[] = {Value(r_26499), G.Z1_2481}; call(PX_26479, undefined, t52311, uint32_t(2)); }), ({ const Value t52312[] = {f3115(Value(r_26499), world_26481), G.Z1_2481}; call(PY_26480, undefined, t52312, uint32_t(2)); })}; invoke(t52309, NM(138), SITE(33053), t52310, uint32_t(2)); }); });
(void)({ const Value t52313 = c2_26476; ({ const Value t52314[] = {({ const Value t52315[] = {Value(l_26498), G.Z1_2481}; call(PX_26479, undefined, t52315, uint32_t(2)); }), ({ const Value t52316[] = {f3115(Value(l_26498), world_26481), G.Z1_2481}; call(PY_26480, undefined, t52316, uint32_t(2)); })}; invoke(t52313, NM(138), SITE(33054), t52314, uint32_t(2)); }); });
(void)({ const Value t52317 = c2_26476; invoke(t52317, NM(137), SITE(33055), nullptr, uint32_t(0)); });
{ double j_26511 = 0.0;
for (; (j_26511 < n3_26495); (j_26511 = (j_26511 + 1.0))) {
if (equal(({ const Value t52319[] = {q2_26474, Value(i_26490), Value(j_26511)}; call(G.panelAt_2503, undefined, t52319, uint32_t(3)); }), TX(148))) {
for (Walk t52320(listed({Value((-5.1)), Value(0.5)})); t52320.next();) { Value e_26512 = t52320.now();
{
Value X_26513 = add(add(x02_26491, Value(((j_26511 + 0.5) * W6_26496))), e_26512);
if ((less(add(X_26513, Value(5.0)), Value(l_26498), 0) || less(X_26513, Value(r_26499), 1))) {
continue;
}
Value y_26514 = ({ const Value t52321[] = {add(f3115(X_26513, world_26481), Value(4.75)), G.Z1_2481}; call(PY_26480, undefined, t52321, uint32_t(2)); }); double h4_26515 = (3.0 * m1_26482);
(void)({ const Value t52322 = c2_26476; ({ const Value t52323[] = {({ const Value t52324[] = {X_26513, G.Z1_2481}; call(PX_26479, undefined, t52324, uint32_t(2)); }), y_26514}; invoke(t52322, NM(139), SITE(33056), t52323, uint32_t(2)); }); });
(void)({ const Value t52325 = c2_26476; ({ const Value t52326[] = {({ const Value t52327[] = {X_26513, G.Z1_2481}; call(PX_26479, undefined, t52327, uint32_t(2)); }), add(y_26514, Value(h4_26515))}; invoke(t52325, NM(138), SITE(33057), t52326, uint32_t(2)); }); });
(void)({ const Value t52328 = c2_26476; ({ const Value t52329[] = {({ const Value t52330[] = {add(X_26513, Value(4.6)), G.Z1_2481}; call(PX_26479, undefined, t52330, uint32_t(2)); }), add(y_26514, Value(h4_26515))}; invoke(t52328, NM(138), SITE(33058), t52329, uint32_t(2)); }); });
(void)({ const Value t52331 = c2_26476; ({ const Value t52332[] = {({ const Value t52333[] = {add(X_26513, Value(4.6)), G.Z1_2481}; call(PX_26479, undefined, t52333, uint32_t(2)); }), y_26514}; invoke(t52331, NM(138), SITE(33059), t52332, uint32_t(2)); }); });
(void)({ const Value t52334 = c2_26476; invoke(t52334, NM(137), SITE(33060), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t52337 = ({ const Value t52335 = K_26473; ({ const Value t52336[] = {T4_26494, Value(((0.06 + (0.2 * (1.0 - num(p_26493)))) + (0.08 * beat3_26500)))}; invoke(t52335, NM(188), SITE(33061), t52336, uint32_t(2)); }); }); set(c2_26476, NM(49), t52337, SITE(33062)); t52337; });
(void)({ const Value t52338 = c2_26476; ({ const Value t52339[] = {TX(194)}; invoke(t52338, NM(134), SITE(33063), t52339, uint32_t(1)); }); });
(void)({ const Value t52340 = c2_26476; invoke(t52340, NM(132), SITE(33064), nullptr, uint32_t(0)); });
(void)({ const Value t52341 = c2_26476; ({ const Value t52342[] = {({ const Value t52343[] = {Value(l_26498), G.Z0_2480}; call(PX_26479, undefined, t52343, uint32_t(2)); }), ({ const Value t52344[] = {({ Value t52345 = f3115(Value(l_26498), world_26481); add(t52345, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26480, undefined, t52344, uint32_t(2)); })}; invoke(t52341, NM(139), SITE(33065), t52342, uint32_t(2)); }); });
(void)({ const Value t52346 = c2_26476; ({ const Value t52347[] = {({ const Value t52348[] = {Value(r_26499), G.Z0_2480}; call(PX_26479, undefined, t52348, uint32_t(2)); }), ({ const Value t52349[] = {({ Value t52350 = f3115(Value(r_26499), world_26481); add(t52350, Value(G.H3_2482)); }), G.Z0_2480}; call(PY_26480, undefined, t52349, uint32_t(2)); })}; invoke(t52346, NM(138), SITE(33066), t52347, uint32_t(2)); }); });
(void)({ const Value t52351 = c2_26476; ({ const Value t52352[] = {({ const Value t52353[] = {Value(r_26499), G.Z1_2481}; call(PX_26479, undefined, t52353, uint32_t(2)); }), ({ const Value t52354[] = {({ Value t52355 = f3115(Value(r_26499), world_26481); add(t52355, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26480, undefined, t52354, uint32_t(2)); })}; invoke(t52351, NM(138), SITE(33067), t52352, uint32_t(2)); }); });
(void)({ const Value t52356 = c2_26476; ({ const Value t52357[] = {({ const Value t52358[] = {Value(l_26498), G.Z1_2481}; call(PX_26479, undefined, t52358, uint32_t(2)); }), ({ const Value t52359[] = {({ Value t52360 = f3115(Value(l_26498), world_26481); add(t52360, Value(G.H3_2482)); }), G.Z1_2481}; call(PY_26480, undefined, t52359, uint32_t(2)); })}; invoke(t52356, NM(138), SITE(33068), t52357, uint32_t(2)); }); });
(void)({ const Value t52361 = c2_26476; invoke(t52361, NM(137), SITE(33069), nullptr, uint32_t(0)); });
(void)({ const Value t52363 = ({ const Value t52362[] = {K_26473, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_26494}; call(G.lit3_2490, undefined, t52362, uint32_t(4)); }); set(c2_26476, NM(49), t52363, SITE(33070)); t52363; });
(void)({ const Value t52364 = c2_26476; invoke(t52364, NM(134), SITE(33071), nullptr, uint32_t(0)); });
double zl_26501 = 33.0; Value y02_26502 = ({ const Value t52365[] = {Value((num(({ Value t52366 = f3115(Value(l_26498), world_26481); add(t52366, Value(G.H3_2482)); })) - 0.06)), Value(zl_26501)}; call(PY_26480, undefined, t52365, uint32_t(2)); }); Value y12_26503 = ({ const Value t52367[] = {Value((num(({ Value t52368 = f3115(Value(r_26499), world_26481); add(t52368, Value(G.H3_2482)); })) - 0.06)), Value(zl_26501)}; call(PY_26480, undefined, t52367, uint32_t(2)); });
(void)({ const Value t52369 = c2_26476; invoke(t52369, NM(132), SITE(33072), nullptr, uint32_t(0)); });
{ double X_26516 = (std::ceil((l_26498 / 6.0)) * 6.0);
for (; (X_26516 < r_26499); (void)(X_26516 = (X_26516 + 6.0))) {
{
if ((({ double t52371 = (X_26516 - 1.9); less(Value(t52371), add(x02_26491, Value(1.0)), 0); }) || ({ double t52372 = (X_26516 + 1.9); (t52372 > (num(x12_26492) - 1.0)); }))) {
continue;
}
(void)({ const Value t52373 = c2_26476; ({ const Value t52374[] = {({ const Value t52375[] = {Value((X_26516 - 1.9)), Value(zl_26501)}; call(PX_26479, undefined, t52375, uint32_t(2)); }), ({ const Value t52376[] = {Value((num(({ Value t52377 = f3115(Value(X_26516), world_26481); add(t52377, Value(G.H3_2482)); })) - 0.06)), Value(zl_26501)}; call(PY_26480, undefined, t52376, uint32_t(2)); })}; invoke(t52373, NM(139), SITE(33073), t52374, uint32_t(2)); }); });
(void)({ const Value t52378 = c2_26476; ({ const Value t52379[] = {({ const Value t52380[] = {Value((X_26516 + 1.9)), Value(zl_26501)}; call(PX_26479, undefined, t52380, uint32_t(2)); }), ({ const Value t52381[] = {Value((num(({ Value t52382 = f3115(Value(X_26516), world_26481); add(t52382, Value(G.H3_2482)); })) - 0.06)), Value(zl_26501)}; call(PY_26480, undefined, t52381, uint32_t(2)); })}; invoke(t52378, NM(138), SITE(33074), t52379, uint32_t(2)); }); });
}
} }
(void)({ const Value t52387 = ({ const Value t52383 = K_26473; ({ const Value t52384[] = {({ const Value t52385 = K_26473; ({ const Value t52386[] = {T4_26494, G.WHITE19_2484, Value(0.45)}; invoke(t52385, NM(189), SITE(33075), t52386, uint32_t(3)); }); }), Value(0.95)}; invoke(t52383, NM(188), SITE(33076), t52384, uint32_t(2)); }); }); set(c2_26476, NM(131), t52387, SITE(33077)); t52387; });
(void)({ const double t52388 = Jmax(1.4, (0.14 * m0_26483)); set(c2_26476, NM(135), Value(t52388), SITE(33078)); t52388; });
(void)({ const Value t52389 = c2_26476; invoke(t52389, NM(136), SITE(33079), nullptr, uint32_t(0)); });
(void)({ const Value t52392 = ({ const Value t52390 = K_26473; ({ const Value t52391[] = {T4_26494, Value(0.22)}; invoke(t52390, NM(188), SITE(33080), t52391, uint32_t(2)); }); }); set(c2_26476, NM(131), t52392, SITE(33081)); t52392; });
(void)({ const double t52393 = Jmax(5.0, (0.7 * m0_26483)); set(c2_26476, NM(135), Value(t52393), SITE(33082)); t52393; });
(void)({ const Value t52394 = c2_26476; invoke(t52394, NM(136), SITE(33083), nullptr, uint32_t(0)); });
(void)({ y02_26502; undefined; });
(void)({ y12_26503; undefined; });
(void)({ u_26497; undefined; });
}
} }
for (Walk t52395(get(q2_26474, NM(1547), SITE(33084))); t52395.next();) { Value x_26517 = t52395.now();
if ((less(x_26517, Value((a2_26485 - 4.0)), 1) && less(x_26517, Value((b_26486 + 4.0)), 0))) {
(void)f3125(K_26473, q2_26474, S37_26475, x_26517);
}
}
(void)({ cold3_26488; undefined; });
}
}
return undefined;
}
// trail2 87271
Value f3190(Value K_27077, Value o_27078, Value x_27079, Value y_27080, Value m3_27081) { Globals& G = *now_; 
double v_27082 = std::fabs(num(({ const Value t53706 = get(o_27078, NM(141), SITE(33865)); truthy(t53706) ? t53706 : Value(0.0); })));
if (truthy(({ const Value t53708 = ({ const bool t53707 = (v_27082 < 4.0); t53707 ? Value(t53707) : get(o_27078, NM(820), SITE(33866)); }); truthy(t53708) ? t53708 : get(K_27077, NM(95), SITE(33867)); }))) {
return undefined;
}
Value X_27083 = get(o_27078, NM(81), SITE(33868)); Value roof4_27084 = ({ const Value t53709[] = {get(K_27077, NM(90), SITE(33869)), X_27083}; call(G.roofOver_2342, undefined, t53709, uint32_t(2)); });
if (truthy(({ const Value t53719 = ({ const Value t53716 = ({ const Value t53712 = roof4_27084; truthy(t53712) ? t53712 : ({ const Value t53710 = G.FLOATS_2526; ({ const Value t53711[] = {get(o_27078, NM(107), SITE(33870))}; invoke(t53710, NM(10), SITE(33871), t53711, uint32_t(1)); }); }); }); truthy(t53716) ? t53716 : get(({ Value t53715 = get(K_27077, NM(344), SITE(33872)); element(t53715, get(({ const Value t53713 = get(K_27077, NM(90), SITE(33873)); ({ const Value t53714[] = {X_27083}; invoke(t53713, NM(64), SITE(33874), t53714, uint32_t(1)); }); }), NM(67), SITE(33875))); }), NM(66), SITE(33876)); }); truthy(t53719) ? t53719 : ({ const Value t53717 = get(K_27077, NM(173), SITE(33877)); ({ const Value t53718[] = {Value(function(w3191, "", 1, {X_27083}, 2))}; invoke(t53717, NM(8), SITE(33878), t53718, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t53720 = K_27077; needObject(t53720); Value c2_27085 = get(t53720, NM(99), SITE(33879)); Value L2_27086 = get(t53720, NM(190), SITE(33880)); Value css11_27087 = get(t53720, NM(188), SITE(33881)); Value mixc12_27088 = get(t53720, NM(189), SITE(33882)); Value time_27089 = get(t53720, NM(94), SITE(33883)); Value len_27090 = ({ const Value t53721 = get(o_27078, NM(11), SITE(33884)); truthy(t53721) ? t53721 : Value(4.5); }); Value d_27091 = ({ const Value t53722 = get(o_27078, NM(85), SITE(33885)); truthy(t53722) ? t53722 : Value(1.0); }); double much2_27092 = ({ Value t53725 = ({ const Value t53723[] = {Value((v_27082 / 32.0))}; call(G.clamp_25, undefined, t53723, uint32_t(1)); }); (num(t53725) * (0.55 + (0.45 * num(({ const Value t53724[] = {get(get(K_27077, NM(90), SITE(33886)), NM(72), SITE(33887)), Value(3600.0), Value((num(X_27083) / 90.0))}; call(G.noise_30, undefined, t53724, uint32_t(3)); }))))); }); Value col_27093 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_27094 = (Jsign(num(({ const Value t53726 = get(o_27078, NM(141), SITE(33888)); truthy(t53726) ? t53726 : Value(1.0); }))) * num(d_27091)); Value H5_27095 = get(get(K_27077, NM(90), SITE(33889)), NM(338), SITE(33890)); bool own8_27096 = !!truthy(get(o_27078, NM(1115), SITE(33891))); Value l_27097 = ({ const Value t53727[] = {get(K_27077, NM(90), SITE(33892)), (own8_27096 ? TX(1335) : ({ const Value t53728 = get(o_27078, NM(1), SITE(33893)); !t53728.none() ? t53728 : Value(5.0); })), Value((num(X_27083) - ((dir_27094 * num(len_27090)) * 0.36))), Value((dir_27094 * v_27082)), time_27089, made(SHAPE(497), {Value((own8_27096 ? 90.0 : 36.0)), Value((own8_27096 ? 40.0 : 22.0)), Value(function(w3192, "much", 1, {Value(v_27082), K_27077}, 2)), Value(function(w3193, "r", 2, {o_27078}, 2))})}; call(G.fly2_5636, undefined, t53727, uint32_t(6)); }); Value y02_27098 = ({ const Value t53729[] = {X_27083}; call(H5_27095, undefined, t53729, uint32_t(1)); });
(void)({ const Value t53730 = c2_27085; invoke(t53730, NM(132), SITE(33894), nullptr, uint32_t(0)); });
for (Walk t53731(l_27097); t53731.next();) { Value g_27103 = t53731.now();
{
const Value t53733 = listOf(({ const Value t53732[] = {g_27103, time_27089}; call(G.place3_2312, undefined, t53732, uint32_t(2)); })); Value gx_27104 = element(t53733, 0.0); Value gh_27105 = element(t53733, 1.0); double e_27106 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_27103, NM(586), SITE(33895))))) * num(m3_27081)));
(void)({ const Value t53734 = c2_27085; ({ const Value t53735[] = {Value((num(add(x_27079, Value(((num(gx_27104) - num(X_27083)) * num(m3_27081))))) - (e_27106 / 2.0))), Value(((num(y_27080) - ((num(add(({ const Value t53736[] = {gx_27104}; call(H5_27095, undefined, t53736, uint32_t(1)); }), gh_27105)) - num(y02_27098)) * num(m3_27081))) - (e_27106 / 2.0))), Value((e_27106 * 1.3)), Value(e_27106)}; invoke(t53734, NM(227), SITE(33896), t53735, uint32_t(4)); }); });
}
}
(void)({ const Value t53741 = ({ const Value t53737[] = {({ const Value t53738[] = {({ const Value t53739 = L2_27086; ({ const Value t53740[] = {col_27093}; invoke(t53739, NM(229), SITE(33897), t53740, uint32_t(1)); }); }), G.WHITE22_2564, Value(0.1)}; call(mixc12_27088, undefined, t53738, uint32_t(3)); }), Value(0.8)}; call(css11_27087, undefined, t53737, uint32_t(2)); }); set(c2_27085, NM(49), t53741, SITE(33898)); t53741; });
(void)({ const Value t53742 = c2_27085; invoke(t53742, NM(134), SITE(33899), nullptr, uint32_t(0)); });
return undefined;
}
Value w3190(const Call& c) { (void)c;  return Value(f3190(c[0], c[1], c[2], c[3], c[4])); }
// house5 87939
Value f3215(Value K_27243, Value P14_27244, Value r_27245, Value mat5_27246, double i_27247, double G14_27248, Value name_27249) { Globals& G = *now_; 
const Value t54028 = K_27243; needObject(t54028); Value L2_27250 = get(t54028, NM(190), SITE(34089)); Value c2_27251 = get(t54028, NM(99), SITE(34090)); Value kind3_27253 = (truthy(double(i32(i_27247) & i32(1.0))) ? ({ const Value t54031 = ({ const Value t54029 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54030[] = {Value(function(w3217, "", 1, {Value(i_27247), K_27243}, 2))}; invoke(t54029, NM(41), SITE(34091), t54030, uint32_t(1)); }); }); ({ const Value t54032[] = {Value(function(w3218, "", 1, {Value(i_27247), K_27243}, 2))}; invoke(t54031, NM(326), SITE(34092), t54032, uint32_t(1)); }); }) : Value(f3216(i_27247, K_27243))); Value wall4_27254 = ({ const Value t54033[] = {({ Value t54035 = G.HULL4_2571; element(t54035, double(i32((num(({ const Value t54034[] = {Value(2.0)}; call(r_27245, undefined, t54034, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27246, undefined, t54033, uint32_t(1)); }); Value dark4_27255 = ({ const Value t54036[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_27246, undefined, t54036, uint32_t(1)); }); Value col_27256 = ({ Value t54038 = listed({G.CYAN2_2566, G.AMBER3_2568, G.ROSE3_2569, G.MINT2_2570, G.VIOLET2_2567}); element(t54038, double(i32((num(({ const Value t54037[] = {Value(3.0)}; call(r_27245, undefined, t54037, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm14_27257 = ({ const Value t54039 = K_27243; ({ const Value t54040[] = {({ const Value t54041 = K_27243; ({ const Value t54042[] = {({ const Value t54043 = mat5_27246; ({ const Value t54044[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t54043, NM(1593), SITE(34093), t54044, uint32_t(1)); }); }), G.WARM20_2563, Value((0.82 * num(({ const Value t54045 = L2_27250; ({ const Value t54046[] = {({ const Value t54047[] = {Value(4.0)}; call(r_27245, undefined, t54047, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t54045, NM(171), SITE(34094), t54046, uint32_t(4)); }); }))))}; invoke(t54041, NM(189), SITE(34095), t54042, uint32_t(3)); }); })}; invoke(t54039, NM(188), SITE(34096), t54040, uint32_t(1)); }); });

if (equal(kind3_27253, Value(0.0))) {
{
(void)f3196(K_27243, P14_27244, Value(9.0), Value(8.4), made(SHAPE(499), {mat5_27246, Value(i_27247), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3221(9.0, MISSING, P14_27244, dark4_27255, warm14_27257, L2_27250, K_27243);
(void)f3219(9.0, 8.6, 1.1, MISSING, P14_27244, name_27249, mat5_27246, K_27243, col_27256, L2_27250, r_27245);
}
} else {
if (equal(kind3_27253, Value(1.0))) {
{
for (Walk t54048(({ Arr* t54050 = array(3); t54050->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t54050->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t54050, (less(({ const Value t54051[] = {Value(6.0)}; call(r_27245, undefined, t54051, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t54050}; })); t54048.next();) { const Value t54049 = listOf(t54048.now()); Value x_27270 = element(t54049, 0.0); Value y_27271 = element(t54049, 1.0); Value w_27272 = element(t54049, 2.0);
{
(void)({ const Value t54052 = P14_27244; ({ const Value t54053[] = {listed({listed({add(x_27270, Value(1.0)), y_27271}), listed({x_27270, add(y_27271, Value(0.4)), x_27270, add(y_27271, Value(2.2))}), listed({x_27270, add(y_27271, Value(4.2)), add(x_27270, Value(1.2)), add(y_27271, Value(4.4))}), listed({Value((num(add(x_27270, w_27272)) - 1.2)), add(y_27271, Value(4.4))}), listed({add(x_27270, w_27272), add(y_27271, Value(4.2)), add(x_27270, w_27272), add(y_27271, Value(2.2))}), listed({add(x_27270, w_27272), add(y_27271, Value(0.4)), Value((num(add(x_27270, w_27272)) - 1.0)), y_27271})}), wall4_27254}; invoke(t54052, NM(456), SITE(34097), t54053, uint32_t(2)); }); });
(void)({ const Value t54054 = P14_27244; ({ const Value t54055[] = {listed({listed({listed({add(x_27270, Value((num(w_27272) * 0.3))), add(y_27271, Value(0.1))}), listed({add(x_27270, Value((num(w_27272) * 0.3))), add(y_27271, Value(4.3))})}), listed({listed({add(x_27270, Value((num(w_27272) * 0.7))), add(y_27271, Value(0.1))}), listed({add(x_27270, Value((num(w_27272) * 0.7))), add(y_27271, Value(4.3))})})}), null, Value(0.7)}; invoke(t54054, NM(205), SITE(34098), t54055, uint32_t(3)); }); });
{ double e_27273 = 0.0;
for (; ({ double t54057 = e_27273; (t54057 < std::floor((num(w_27272) / 3.4))); }); (e_27273 = (e_27273 + 1.0))) {
if (truthy(({ const Value t54059 = y_27271; truthy(t54059) ? t54059 : Value((std::fabs((num(({ Value t54058 = add(x_27270, Value(2.0)); add(t54058, Value((e_27273 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t54060 = P14_27244; ({ const Value t54061[] = {({ Value t54062 = add(x_27270, Value(2.0)); add(t54062, Value((e_27273 * 3.4))); }), add(y_27271, Value(2.5)), Value(0.85), ({ const Value t54063[] = {K_27243, ({ const Value t54064[] = {Value(i_27247), Value(e_27273), Value(double(i32(num(y_27271)) | i32(0.0)))}; call(G.hash_29, undefined, t54064, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54063, uint32_t(2)); }), Value(true)}; invoke(t54060, NM(207), SITE(34099), t54061, uint32_t(5)); }); });
}
} }
}
}
(void)f3221(9.0, MISSING, P14_27244, dark4_27255, warm14_27257, L2_27250, K_27243);
(void)f3219(9.0, (less(({ const Value t54065[] = {Value(6.0)}; call(r_27245, undefined, t54065, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_27244, name_27249, mat5_27246, K_27243, col_27256, L2_27250, r_27245);
}
} else {
if (equal(kind3_27253, Value(2.0))) {
{
(void)({ const Value t54066 = P14_27244; ({ const Value t54067[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_27254}; invoke(t54066, NM(456), SITE(34100), t54067, uint32_t(2)); }); });
for (Walk t54068(listed({Value(0.82), Value(0.64)})); t54068.next();) { Value u_27274 = t54068.now();
(void)({ const Value t54069 = P14_27244; ({ const Value t54070[] = {listed({({ const Value t54071 = global(NM(126), SITE(34101)); ({ const Value t54072[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3222, "", 2, {u_27274}, 2))}; invoke(t54071, NM(127), SITE(34102), t54072, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t54069, NM(205), SITE(34103), t54070, uint32_t(3)); }); });
}
(void)({ const Value t54073 = P14_27244; ({ const Value t54074[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm14_27257}; invoke(t54073, NM(456), SITE(34104), t54074, uint32_t(2)); }); });
(void)({ const Value t54075 = P14_27244; ({ const Value t54076[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t54075, NM(205), SITE(34105), t54076, uint32_t(3)); }); });
if (less(({ const Value t54077[] = {Value(7.0)}; call(r_27245, undefined, t54077, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t54078 = P14_27244; ({ const Value t54079[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t54080[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_27246, undefined, t54080, uint32_t(1)); })}; invoke(t54078, NM(456), SITE(34106), t54079, uint32_t(2)); }); });
}
}
(void)f3219(9.0, 7.3, 1.05, 0.0, P14_27244, name_27249, mat5_27246, K_27243, col_27256, L2_27250, r_27245);
}
} else {
if (equal(kind3_27253, Value(3.0))) {
{
double h4_27278 = (8.0 + (5.0 * num(({ const Value t54081[] = {Value(8.0)}; call(r_27245, undefined, t54081, uint32_t(1)); }))));
(void)({ const Value t54082 = P14_27244; ({ const Value t54083[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_27278 * 0.6))}), listed({Value(1.6), Value(h4_27278), Value(5.0), Value(h4_27278)}), listed({Value(11.0), Value((h4_27278 * 1.04))}), listed({Value(16.6), Value(h4_27278), Value(16.8), Value((h4_27278 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_27254}; invoke(t54082, NM(456), SITE(34107), t54083, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_27251; const Value t54086 = get(t54084, NM(151), SITE(34108)); const double t54087 = (num(t54086) * 0.45); set(t54084, NM(151), Value(t54087), SITE(34109)); t54087; });
(void)({ const Value t54088 = P14_27244; ({ const Value t54089[] = {({ const Value t54090 = global(NM(126), SITE(34110)); ({ const Value t54091[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3223, "", 2, {Value(h4_27278)}, 2))}; invoke(t54090, NM(127), SITE(34111), t54091, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t54088, NM(205), SITE(34112), t54089, uint32_t(3)); }); });
(void)({ const Value t54092 = c2_27251; const Value t54094 = get(t54092, NM(151), SITE(34113)); const double t54095 = (num(t54094) / 0.45); set(t54092, NM(151), Value(t54095), SITE(34114)); t54095; });
{ double y_27281 = 4.0;
for (; (y_27281 < (h4_27278 - 2.0)); (void)(y_27281 = (y_27281 + 3.4))) {
{ double e_27282 = 0.0;
for (; (e_27282 < 4.0); (e_27282 = (e_27282 + 1.0))) {
(void)({ const Value t54098 = P14_27244; ({ const Value t54099[] = {listed({listed({Value((3.4 + (e_27282 * 3.4))), Value(y_27281)}), listed({Value((3.4 + (e_27282 * 3.4))), Value((y_27281 + 1.7)), Value((4.2 + (e_27282 * 3.4))), Value((y_27281 + 1.7))}), listed({Value((5.0 + (e_27282 * 3.4))), Value((y_27281 + 1.7)), Value((5.0 + (e_27282 * 3.4))), Value(y_27281)})}), ({ const Value t54100[] = {K_27243, ({ const Value t54101[] = {Value(i_27247), Value(e_27282), Value(double(i32(y_27281) | i32(0.0)))}; call(G.hash_29, undefined, t54101, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54100, uint32_t(2)); })}; invoke(t54098, NM(456), SITE(34115), t54099, uint32_t(2)); }); });
} }
} }
(void)f3221(9.0, MISSING, P14_27244, dark4_27255, warm14_27257, L2_27250, K_27243);
(void)f3219(9.0, (h4_27278 + 0.8), MISSING, MISSING, P14_27244, name_27249, mat5_27246, K_27243, col_27256, L2_27250, r_27245);
}
} else {
{
double tall_27283 = (2.0 + double(i32((num(({ const Value t54102[] = {Value(9.0)}; call(r_27245, undefined, t54102, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3219(9.0, (1.55 + (tall_27283 * 4.0)), 1.1, 0.7, P14_27244, name_27249, mat5_27246, K_27243, col_27256, L2_27250, r_27245);
{ double e_27284 = 0.0;
for (; (e_27284 < 3.0); (e_27284 = (e_27284 + 1.0))) {
{ double y_27285 = 0.0;
for (; (y_27285 < tall_27283); (y_27285 = (y_27285 + 1.0))) {
{
(void)({ const Value t54105 = P14_27244; ({ const Value t54106[] = {Value((0.6 + (e_27284 * 5.8))), Value((1.2 + (y_27285 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t54108 = double(i32(y_27285) & i32(1.0)); double(i32(t54108) ^ i32(double(i32(e_27284) & i32(1.0)))); })) ? wall4_27254 : ({ const Value t54107[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_27246, undefined, t54107, uint32_t(1)); }))}; invoke(t54105, NM(204), SITE(34116), t54106, uint32_t(5)); }); });
if (truthy(({ const bool t54109 = !(e_27284 == 1.0); t54109 ? Value(t54109) : Value(y_27285); }))) {
(void)({ const Value t54110 = P14_27244; ({ const Value t54111[] = {Value((1.6 + (e_27284 * 5.8))), Value((2.2 + (y_27285 * 4.0))), Value(3.2), Value(1.6), ({ const Value t54112[] = {K_27243, ({ const Value t54113[] = {Value(i_27247), Value(e_27284), Value(y_27285)}; call(G.hash_29, undefined, t54113, uint32_t(3)); })}; call(G.pane3_1915, undefined, t54112, uint32_t(2)); })}; invoke(t54110, NM(204), SITE(34117), t54111, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t54114 = P14_27244; ({ const Value t54115[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t54114, NM(205), SITE(34118), t54115, uint32_t(3)); }); });
(void)({ const Value t54116 = P14_27244; ({ const Value t54117[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t54118[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_27246, undefined, t54118, uint32_t(1)); })}; invoke(t54116, NM(203), SITE(34119), t54117, uint32_t(2)); }); });
(void)f3221(9.0, 1.25, P14_27244, dark4_27255, warm14_27257, L2_27250, K_27243);
(void)f3200(K_27243, P14_27244, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t54119[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_27246, undefined, t54119, uint32_t(1)); }), dark4_27255);
}
}
}
}
}
return undefined;
}
// function 88876
Value w3236(const Call& c) { (void)c;     Value q2_27408 = c[0]; 
return Value((truthy(get(q2_27408, NM(1513), SITE(34330))) ? 1.0 : 0.0));
}
// r 89327
Value f3274(Value e_27723, Value sd_27672, Value z_27691, Box* i_27695) { Globals& G = *now_; 
return ({ const Value t54961[] = {sd_27672, add(add(Value(4300.0), z_27691), e_27723), i_27695->v}; call(G.hash_29, undefined, t54961, uint32_t(3)); });
}
Value w3274(const Call& c) { (void)c; const Value sd_27672 = c.fn->held_()[0]; const Value z_27691 = c.fn->held_()[1]; Box* i_27695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3274(c[0], sd_27672, z_27691, i_27695)); }
// function 89970
Value w3348(const Call& c) { (void)c;   const double d_28219 = num(c.fn->held_()[0]); const double H5_28164 = num(c.fn->held_()[1]); const Value a0_28187 = c.fn->held_()[2]; const Value b0_28188 = c.fn->held_()[3];  Value X_28220 = c[0]; 
return Value((f3339(X_28220, H5_28164, a0_28187, b0_28188) + d_28219));
}
// f3 91349
Value f3454(Value q2_29106, Value K_29092, Value o_29096) { 
return ({ const Value t58902 = K_29092; ({ const Value t58903[] = {({ const Value t58904 = K_29092; ({ const Value t58905[] = {({ const Value t58906 = K_29092; ({ const Value t58907[] = {get(o_29096, NM(74), SITE(36544)), ({ const Value t58908 = get(K_29092, NM(190), SITE(36545)); ({ const Value t58909[] = {q2_29106}; invoke(t58908, NM(229), SITE(36546), t58909, uint32_t(1)); }); })}; invoke(t58906, NM(248), SITE(36547), t58907, uint32_t(2)); }); }), get(get(K_29092, NM(190), SITE(36548)), NM(62), SITE(36549)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_29092, NM(190), SITE(36550)), NM(223), SITE(36551)))))))}; invoke(t58904, NM(189), SITE(36552), t58905, uint32_t(3)); }); })}; invoke(t58902, NM(188), SITE(36553), t58903, uint32_t(1)); }); });
}
// function 91389
Value w3458(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29120 = num(c.fn->held_()[0]); const Value wheel5_29125 = c.fn->held_()[1]; const double h4_29121 = num(c.fn->held_()[2]);  Value e_29126 = c[0]; 
return listed({listed({Value((a2_29120 - (0.5 * std::cos(num(add(wheel5_29125, Value(((num(e_29126) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29121 + 0.3) - (0.5 * std::sin(num(add(wheel5_29125, Value(((num(e_29126) * G.TAU50_2618) / 6.0))))))))}), listed({Value((a2_29120 + (0.5 * std::cos(num(add(wheel5_29125, Value(((num(e_29126) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29121 + 0.3) + (0.5 * std::sin(num(add(wheel5_29125, Value(((num(e_29126) * G.TAU50_2618) / 6.0))))))))})});
}
// farwall 92383
Value f3466(Value K_29182) { Globals& G = *now_; 
if ((!truthy(get(({ Value t59074 = get(K_29182, NM(344), SITE(36623)); element(t59074, get(K_29182, NM(345), SITE(36624))); }), NM(1152), SITE(36625))) && !truthy(get(({ Value t59075 = get(K_29182, NM(344), SITE(36626)); element(t59075, get(K_29182, NM(347), SITE(36627))); }), NM(1152), SITE(36628))))) {
return undefined;
}
const Value t59076 = K_29182; needObject(t59076); Value L2_29183 = get(t59076, NM(190), SITE(36629)); Value css11_29184 = get(t59076, NM(188), SITE(36630)); Value mixc12_29185 = get(t59076, NM(189), SITE(36631)); Value f3_29186 = get(t59076, NM(154), SITE(36632)); Value dz_29187 = get(t59076, NM(249), SITE(36633)); Value PX_29188 = get(t59076, NM(260), SITE(36634)); Value PY_29189 = get(t59076, NM(261), SITE(36635)); Value world_29190 = get(t59076, NM(90), SITE(36636)); Value c2_29191 = get(t59076, NM(99), SITE(36637)); Value z_29192 = add(get(K_29182, NM(1359), SITE(36638)), Value(0.7)); double m3_29193 = (num(f3_29186) / num(add(z_29192, dz_29187))); Value F6_29194 = ({ const Value t59077[] = {K_29182}; call(G.near6_1913, undefined, t59077, uint32_t(1)); }); double thin2_29195 = (1.0 - (0.8 * num(({ const Value t59078[] = {Value(((num(get(K_29182, NM(343), SITE(36639))) * m3_29193) / 14.0))}; call(G.clamp_25, undefined, t59078, uint32_t(1)); }))));
for (Walk t59079(({ const Value t59081[] = {K_29182, Value(10.0), Value(function(w3467, "", 1, {K_29182}, 2))}; call(G.runs2_2775, undefined, t59081, uint32_t(3)); })); t59079.next();) { const Value t59080 = listOf(t59079.now()); Value a2_29197 = element(t59080, 0.0); Value b_29198 = element(t59080, 1.0);
{
(void)({ const Value t59082[] = {K_29182, a2_29197, b_29198, z_29192, Value((-0.2)), Value(1.05), ({ const Value t59083[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_29194, undefined, t59083, uint32_t(1)); })}; call(G.band2_2776, undefined, t59082, uint32_t(7)); });
(void)({ const Value t59084[] = {K_29182, a2_29197, b_29198, z_29192, Value(0.93), Value(1.05), ({ const Value t59085[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_29194, undefined, t59085, uint32_t(1)); })}; call(G.band2_2776, undefined, t59084, uint32_t(7)); });
for (Walk t59086(({ const Value t59088[] = {K_29182, Value(10.0), Value(function(w3468, "", 1, {a2_29197, b_29198, world_29190}, 2))}; call(G.runs2_2775, undefined, t59088, uint32_t(3)); })); t59086.next();) { const Value t59087 = listOf(t59086.now()); Value p_29200 = element(t59087, 0.0); Value q2_29201 = element(t59087, 1.0);
{
bool clear_29202 = less(({ const Value t59089[] = {get(world_29190, NM(72), SITE(36640)), Value(4812.0), Value(std::floor((num(p_29200) / 400.0)))}; call(G.hash_29, undefined, t59089, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t59090[] = {K_29182, p_29200, q2_29201, z_29192, Value(1.05), Value(3.1), (clear_29202 ? ({ const Value t59091[] = {({ const Value t59092[] = {({ const Value t59093 = L2_29183; ({ const Value t59094[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t59093, NM(229), SITE(36641), t59094, uint32_t(1)); }); }), get(L2_29183, NM(238), SITE(36642)), Value(0.5)}; call(mixc12_29185, undefined, t59092, uint32_t(3)); }), Value(0.34)}; call(css11_29184, undefined, t59091, uint32_t(2)); }) : ({ const Value t59095[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_29194, undefined, t59095, uint32_t(1)); }))}; call(G.band2_2776, undefined, t59090, uint32_t(7)); });
if (!clear_29202) {
(void)({ const Value t59096[] = {K_29182, p_29200, q2_29201, z_29192, Value(1.7), Value(1.86), ({ const Value t59097[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_29194, undefined, t59097, uint32_t(1)); })}; call(G.band2_2776, undefined, t59096, uint32_t(7)); });
}
(void)({ const Value t59098[] = {K_29182, p_29200, q2_29201, z_29192, Value(4.0), Value(1.05), Value(3.15), ({ const Value t59099[] = {({ const Value t59100[] = {({ const Value t59101 = L2_29183; ({ const Value t59102[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t59101, NM(229), SITE(36643), t59102, uint32_t(1)); }); }), get(L2_29183, NM(62), SITE(36644)), Value(0.2)}; call(mixc12_29185, undefined, t59100, uint32_t(3)); }), Value((0.75 * thin2_29195))}; call(css11_29184, undefined, t59099, uint32_t(2)); }), Value(1.1)}; call(G.posts_2777, undefined, t59098, uint32_t(9)); });
(void)({ const Value t59103[] = {K_29182, p_29200, q2_29201, z_29192, Value(3.05), Value(3.2), ({ const Value t59104[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_29194, undefined, t59104, uint32_t(1)); })}; call(G.band2_2776, undefined, t59103, uint32_t(7)); });
}
}
(void)({ const Value t59105[] = {K_29182, a2_29197, b_29198, z_29192, Value(8.0), Value(0.0), Value(0.95), ({ const Value t59106[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_29195))}; call(css11_29184, undefined, t59106, uint32_t(2)); }), Value(1.0)}; call(G.posts_2777, undefined, t59105, uint32_t(9)); });
{ double X_29203 = (std::ceil((num(a2_29197) / 40.0)) * 40.0);
for (; less(Value(X_29203), b_29198, 0); (void)(X_29203 = (X_29203 + 40.0))) {
{
Value x_29204 = ({ const Value t59108[] = {Value(X_29203), z_29192}; call(PX_29188, undefined, t59108, uint32_t(2)); }); Value y_29205 = ({ const Value t59109[] = {add(({ const Value t59110 = world_29190; ({ const Value t59111[] = {Value(X_29203)}; invoke(t59110, NM(338), SITE(36645), t59111, uint32_t(1)); }); }), Value(9.4)), z_29192}; call(PY_29189, undefined, t59109, uint32_t(2)); });
(void)({ const Value t59112 = c2_29191; invoke(t59112, NM(132), SITE(36646), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_29191; ({ const Value t59114[] = {x_29204, ({ const Value t59115[] = {add(({ const Value t59116 = world_29190; ({ const Value t59117[] = {Value(X_29203)}; invoke(t59116, NM(338), SITE(36647), t59117, uint32_t(1)); }); }), Value(1.0)), z_29192}; call(PY_29189, undefined, t59115, uint32_t(2)); })}; invoke(t59113, NM(139), SITE(36648), t59114, uint32_t(2)); }); });
(void)({ const Value t59118 = c2_29191; ({ const Value t59119[] = {x_29204, y_29205}; invoke(t59118, NM(138), SITE(36649), t59119, uint32_t(2)); }); });
(void)({ const Value t59120 = c2_29191; ({ const Value t59121[] = {x_29204, Value((num(y_29205) - (0.7 * m3_29193))), add(x_29204, Value((1.9 * m3_29193))), Value((num(y_29205) - (0.8 * m3_29193)))}; invoke(t59120, NM(322), SITE(36650), t59121, uint32_t(4)); }); });
(void)({ const Value t59123 = ({ const Value t59122[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_29194, undefined, t59122, uint32_t(1)); }); set(c2_29191, NM(131), t59123, SITE(36651)); t59123; });
(void)({ const double t59124 = 1.5; set(c2_29191, NM(135), Value(t59124), SITE(36652)); t59124; });
(void)({ const Value t59125 = c2_29191; invoke(t59125, NM(136), SITE(36653), nullptr, uint32_t(0)); });
(void)({ const Value t59131 = ({ const Value t59126[] = {({ const Value t59127[] = {({ const Value t59128 = L2_29183; ({ const Value t59129[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t59128, NM(229), SITE(36654), t59129, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t59130[] = {K_29182}; call(G.eve3_2639, undefined, t59130, uint32_t(1)); })}; call(mixc12_29185, undefined, t59127, uint32_t(3)); })}; call(css11_29184, undefined, t59126, uint32_t(1)); }); set(c2_29191, NM(49), t59131, SITE(36655)); t59131; });
(void)({ const Value t59132 = c2_29191; ({ const Value t59133[] = {add(x_29204, Value((1.5 * m3_29193))), Value((num(y_29205) - (0.92 * m3_29193))), Value((1.1 * m3_29193)), Value((0.2 * m3_29193))}; invoke(t59132, NM(235), SITE(36656), t59133, uint32_t(4)); }); });
if (less(({ const Value t59134[] = {K_29182}; call(G.eve3_2639, undefined, t59134, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59135[] = {K_29182, add(x_29204, Value((2.0 * m3_29193))), Value((num(y_29205) - (0.7 * m3_29193))), Value((3.6 * m3_29193)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t59136[] = {K_29182}; call(G.eve3_2639, undefined, t59136, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t59135, uint32_t(6)); });
}
}
} }
if (less(({ const Value t59137[] = {K_29182}; call(G.eve3_2639, undefined, t59137, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_29206 = (std::ceil((num(a2_29197) / 8.0)) * 8.0);
for (; less(Value(X_29206), b_29198, 0); (void)(X_29206 = (X_29206 + 8.0))) {
{
(void)({ const Value t59141 = ({ const Value t59139[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t59140[] = {K_29182}; call(G.eve3_2639, undefined, t59140, uint32_t(1)); }))) * thin2_29195))}; call(css11_29184, undefined, t59139, uint32_t(2)); }); set(c2_29191, NM(49), t59141, SITE(36657)); t59141; });
(void)({ const Value t59142 = c2_29191; ({ const Value t59143[] = {Value((num(({ const Value t59144[] = {Value(X_29206), z_29192}; call(PX_29188, undefined, t59144, uint32_t(2)); })) - 1.0)), ({ const Value t59145[] = {add(({ const Value t59146 = world_29190; ({ const Value t59147[] = {Value(X_29206)}; invoke(t59146, NM(338), SITE(36658), t59147, uint32_t(1)); }); }), Value(0.8)), z_29192}; call(PY_29189, undefined, t59145, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t59142, NM(235), SITE(36659), t59143, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 92419
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29207 = c.fn->held_()[0];  Value X_29214 = c[0]; 
return ({ const Value t59206[] = {K_29207, X_29214}; call(G.deckAt_2774, undefined, t59206, uint32_t(2)); });
}
// hw 98241
double f3612(Value x_30215, Value s2_30137, Box* D9_30150) { Globals& G = *now_; 
Value u_30216 = ({ const Value t61332[] = {Value(({ double t61333 = (num(x_30215) - num(get(s2_30137, NM(297), SITE(38252)))); (t61333 / num(get(s2_30137, NM(32), SITE(38253)))); }))}; call(G.clamp_25, undefined, t61332, uint32_t(1)); });
return ({ double t61334 = (num(D9_30150->v) / 2.0); (t61334 * Jmin(1.0, (Jpow((Jmin(num(u_30216), ((1.0 - num(u_30216)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// n3 98285
Value f3629(Value t_30301, double sl_30295, Box* ex_30144, Box* eb_30145) { 
return f3630(Value(std::sin(num(t_30301))), sl_30295, (-std::cos(num(t_30301))), ex_30144, eb_30145);
}
// at11 99123
double f3753(Value p2_31009, Value X_30999, double W6_31001) { Globals& G = *now_; 
double e_31010 = (1.0 / 1.24); double v_31011 = (less(p2_31009, Value(0.0), 2) ? (e_31010 * (1.0 - std::sqrt(num(({ const Value t62295[] = {Value(((-num(p2_31009)) / 12.0))}; call(G.clamp9_3029, undefined, t62295, uint32_t(1)); }))))) : (e_31010 + ((1.0 - e_31010) * num(({ const Value t62296[] = {Value(std::sqrt((num(p2_31009) / 1.2)))}; call(G.clamp9_3029, undefined, t62296, uint32_t(1)); })))));
return ((num(X_30999) - W6_31001) + (v_31011 * W6_31001));
}
// lanes 99627
Value w3769(const Call& c) { (void)c;      
return Value(0.0);
}
// add9 101873
Value f3845(double i_31572, Value w_31573, Value d_31574, Value n3_31575, Value p_31576, Value more7_31577, double least_31578, Value one7_31492, Value D9_31480) { if (missing(more7_31577)) more7_31577 = one7_31492; if (missing(least_31578)) least_31578 = 0.16; 
if ((less(w_31573, Value(0.01), 0) || less(element(D9_31480, (i_31572 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_31579 = (f3833(Value(i_31572), p_31576, Value(least_31578), D9_31480) * num(w_31573));
if ((k_31579 < 0.01)) {
return undefined;
}
double x_31580 = (num(element(element(d_31574, 0.0), n3_31575)) * k_31579); double y_31581 = (num(element(element(d_31574, 1.0), n3_31575)) * k_31579); double z_31582 = (num(element(element(d_31574, 2.0), n3_31575)) * k_31579);
{ double e_31583 = 0.0;
for (; ({ double t63331 = e_31583; less(Value(t63331), lengthOf(more7_31577, SITE(39563)), 0); }); (e_31583 = (e_31583 + 1.0))) {
{
Value o_31584 = add(Value(i_31572), element(more7_31577, e_31583));
(void)({ const Value t63332 = D9_31480; const Value t63333 = o_31584; const Value t63334 = element(t63332, t63333); const Value t63335 = add(t63334, Value(x_31580)); put(t63332, t63333, t63335); t63335; });
(void)({ const Value t63336 = D9_31480; const Value t63337 = add(o_31584, Value(1.0)); const Value t63338 = element(t63336, t63337); const Value t63339 = add(t63338, Value(y_31581)); put(t63336, t63337, t63339); t63339; });
(void)({ const Value t63340 = D9_31480; const Value t63341 = add(o_31584, Value(2.0)); const Value t63342 = element(t63340, t63341); const Value t63343 = add(t63342, Value(z_31582)); put(t63340, t63341, t63343); t63343; });
}
} }
return undefined;
}
// function 102343
Value w3926(const Call& c) { (void)c;   const Value ring5_32006 = c.fn->held_()[0]; const Value n3_32007 = c.fn->held_()[1]; const Value m3_32008 = c.fn->held_()[2]; const double M6_32002 = num(c.fn->held_()[3]);  Value l_32059 = c[0]; Value i_32060 = c[1]; 
return ({ const Value t64272 = l_32059; ({ const Value t64273[] = {Value(function(w3927, "", 2, {ring5_32006, i_32060, n3_32007, l_32059, m3_32008, Value(M6_32002)}, 2))}; invoke(t64272, NM(41), SITE(40106), t64273, uint32_t(1)); }); });
}
// function 102439
Value w3955(const Call& c) { (void)c;   const Value skin2_32018 = c.fn->held_()[0];  Value p_32165 = c[0]; 
return Value(({ Value t64437 = element(p_32165, 2.0); (num(t64437) - num(({ const Value t64435 = skin2_32018; ({ const Value t64436[] = {element(p_32165, 1.0)}; invoke(t64435, NM(525), SITE(40161), t64436, uint32_t(1)); }); }))); }));
}
// U2 102495
Value f3973(Value p_32228, Value r_32219, double tw_31795, double kE_31797, double S37_31785, double sideY_31794, double th_31796, double TT_31787) { 
return ({ Value t64476 = (truthy(r_32219) ? Value((-num(element(p_32228, 0.0)))) : element(p_32228, 0.0)); f3916(t64476, element(p_32228, 1.0), r_32219, tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// function 103528
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32661 = c.fn->held_()[0]; const Value P14_32658 = c.fn->held_()[1]; const Value v_32659 = c.fn->held_()[2]; const Value k_32663 = c.fn->held_()[3]; const Value side7_32660 = c.fn->held_()[4];   
if (!equal(get(o_32661, NM(512), SITE(40443)), Value(0.0))) {
(void)({ const Value t65052[] = {P14_32658, ({ const Value t65053 = get(o_32661, NM(0), SITE(40444)); !t65053.none() ? t65053 : Value((num(element(v_32659, 1.0)) * 0.5)); }), add(element(v_32659, 0.0), Value(9.0)), k_32663, Value(0.3)}; call(G.seat_3173, undefined, t65052, uint32_t(5)); });
}
(void)({ double t65059 = ({ double t65056 = (-num(({ const Value t65054[] = {P14_32658, made(SHAPE(594), {side7_32660})}; call(G.drv_3174, undefined, t65054, uint32_t(2)); }))); (t65056 * num(({ const Value t65055 = get(o_32661, NM(0), SITE(40445)); !t65055.none() ? t65055 : Value((num(element(v_32659, 1.0)) * 0.5)); }))); }); f4025(P14_32658, Value(t65059), ({ const Value t65058 = get(o_32661, NM(33), SITE(40446)); !t65058.none() ? t65058 : ({ const Value t65057[] = {element(v_32659, 0.0), element(v_32659, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65057, uint32_t(3)); }); }), k_32663, 0.6); });
return undefined;
}
// function 104989
Value w4065(const Call& c) { (void)c;     Value v_32703 = c[0]; 
return add(v_32703, Value(((255.0 - num(v_32703)) * 0.28)));
}
// moonPools 120712
Value f4117(Value w_32981, double a2_32982, Value b_32983) { Globals& G = *now_; 
Value out7_32984 = Value(array()); Value T4_32985 = ({ const Value t65896 = get(({ const Value t65892 = w_32981; ({ const Value t65893[] = {Value((a2_32982 + 40.0))}; invoke(t65892, NM(64), SITE(40840), t65893, uint32_t(1)); }); }), NM(1108), SITE(40841)); truthy(t65896) ? t65896 : get(({ const Value t65894 = w_32981; ({ const Value t65895[] = {b_32983}; invoke(t65894, NM(64), SITE(40842), t65895, uint32_t(1)); }); }), NM(1108), SITE(40843)); }); Value C3_32986 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_32987 = ({ const Value t65899 = ({ const Value t65897 = w_32981; ({ const Value t65898[] = {Value((a2_32982 - 300.0)), add(b_32983, Value(300.0))}; invoke(t65897, NM(83), SITE(40844), t65898, uint32_t(2)); }); }); ({ const Value t65900[] = {Value(function(w4118, "", 1, {}, 2))}; invoke(t65899, NM(4), SITE(40845), t65900, uint32_t(1)); }); });
for (Walk t65901(({ Arr* t65903 = array(2); spread(t65903, ({ const Value t65906 = ({ const Value t65904 = (truthy(T4_32985) ? get(T4_32985, NM(1348), SITE(40846)) : Value(array())); ({ const Value t65905[] = {Value(function(w4119, "", 1, {}, 2))}; invoke(t65904, NM(4), SITE(40847), t65905, uint32_t(1)); }); }); ({ const Value t65907[] = {Value(function(w4120, "", 1, {}, 2))}; invoke(t65906, NM(41), SITE(40848), t65907, uint32_t(1)); }); })); spread(t65903, ({ const Value t65909 = ({ const Value t65908[] = {w_32981, Value(a2_32982), b_32983}; call(G.domesNear_2350, undefined, t65908, uint32_t(3)); }); ({ const Value t65910[] = {Value(function(w4121, "", 1, {}, 2))}; invoke(t65909, NM(41), SITE(40849), t65910, uint32_t(1)); }); })); Value{t65903}; })); t65901.next();) { const Value t65902 = listOf(t65901.now()); Value x_32992 = element(t65902, 0.0); Value y_32993 = element(t65902, 1.0);
{ Box* i_32994 = box(Value(std::ceil((Jmax(a2_32982, num(x_32992)) / 11.0))));
for (bool t65911 = false;; t65911 = true) { if (t65911) { i_32994 = box(i_32994->v); (i_32994->v = Value((num(i_32994->v) + 1.0)));
 } if (!((num(i_32994->v) * 11.0) < Jmin(num(b_32983), num(y_32993)))) break;
{
double X_32995 = (num(i_32994->v) * 11.0);
if (truthy(lengthOf(({ const Value t65912[] = {w_32981, Value((X_32995 - 12.0)), Value((X_32995 + 12.0))}; call(G.locksNear_2323, undefined, t65912, uint32_t(3)); }), SITE(40850)))) {
continue;
}
Value S37_32996 = ({ const Value t65913 = w_32981; ({ const Value t65914[] = {Value(X_32995)}; invoke(t65913, NM(87), SITE(40851), t65914, uint32_t(1)); }); }); double near11_32997 = (30.0 - num(({ const Value t65915[] = {S37_32996}; call(G.nearOf_42, undefined, t65915, uint32_t(1)); })));
for (Walk t65916(listed({Value((-1.0)), Value(1.0)})); t65916.next();) { Value side7_32998 = t65916.now();
{

if (truthy(({ const bool t65920 = less(f4122(0.0, w_32981, side7_32998, i_32994), Value(0.7), 1); t65920 ? Value(t65920) : ({ const bool t65919 = less(side7_32998, Value(0.0), 1); !t65919 ? Value(t65919) : ({ const Value t65917 = stops2_32987; ({ const Value t65918[] = {Value(function(w4123, "", 1, {Value(X_32995)}, 2))}; invoke(t65917, NM(8), SITE(40852), t65918, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t65921 = out7_32984; ({ const Value t65922[] = {made(SHAPE(7), {Value((X_32995 + (6.0 * (num(f4122(1.0, w_32981, side7_32998, i_32994)) - 0.5)))), Value((less(side7_32998, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4122(2.0, w_32981, side7_32998, i_32994))))) : ((near11_32997 + 12.5) + (3.0 * num(f4122(2.0, w_32981, side7_32998, i_32994)))))), Value((6.0 + (5.0 * num(f4122(3.0, w_32981, side7_32998, i_32994))))), Value((5.0 + (2.5 * num(f4122(4.0, w_32981, side7_32998, i_32994))))), element(C3_32986, double(i32((num(f4122(5.0, w_32981, side7_32998, i_32994)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4122(6.0, w_32981, side7_32998, i_32994)))))})}; invoke(t65921, NM(5), SITE(40853), t65922, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_32994->v), 2.0) == 0.0)) {
(void)({ const Value t65923 = out7_32984; ({ const Value t65924[] = {made(SHAPE(7), {Value(X_32995), Value(((near11_32997 - 6.0) / 2.0)), Value(25.0), Value(((near11_32997 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t65923, NM(5), SITE(40854), t65924, uint32_t(1)); }); });
}
}
} }
}
return out7_32984;
}
// function 130784
Value w4186(const Call& c) { (void)c;   const double v_33514 = num(c.fn->held_()[0]);  Value n3_33515 = c[0]; 
return Value((num(n3_33515) * v_33514));
}
// function 130889
Value w4200(const Call& c) { (void)c;     Value v_33610 = c[0]; 
return Value((num(v_33610) * 0.86));
}
// under9 139810
Value f4298(Value s2_34090, Value c2_34091, Value base9_34092, Box* stamp3_33889, Box* ch2_33896, Box* low9_33908, Box* HANDS2_33878, Box* sec6_33912, Box* par_33913, Box* round53_33910, Box* money2_33909, Box* clamp50_33911) { Globals& G = *now_; 
Value b_34093 = get(c2_34091, NM(422), SITE(42439)); Value x_34094 = f4309(c2_34091); Value q2_34095 = ({ Value t68233 = G.KITS_161; element(t68233, get(b_34093, NM(107), SITE(42440))); }); bool away3_34096 = ({ Value t68235 = get(c2_34091, NM(892), SITE(42441)); less(t68235, ({ const Value t68234[] = {s2_34090}; call(stamp3_33889->v, undefined, t68234, uint32_t(1)); }), 1); }); Value left_34097 = ({ const Value t68236 = get(q2_34095, NM(589), SITE(42442)); ({ const Value t68237[] = {Value(function(w4299, "", 1, {b_34093}, 2))}; invoke(t68236, NM(4), SITE(42443), t68237, uint32_t(1)); }); }); Value r_34098 = ({ const Value t68238 = x_34094; !truthy(t68238) ? t68238 : f4355(c2_34091, round53_33910, HANDS2_33878); }); Value g_34099 = get(base9_34092, NM(1847), SITE(42444));
(void)({ const Value t68239 = listed({TX(178)}); set(base9_34092, NM(508), t68239, SITE(42445)); t68239; });
if (less(get(get(c2_34091, NM(1804), SITE(42446)), NM(37), SITE(42447)), Value(0.0), 1)) {
(void)({ const Value t68240 = g_34099; ({ const Value t68241[] = {made(SHAPE(636), {(equal(get(get(c2_34091, NM(1804), SITE(42453)), NM(370), SITE(42454)), TX(643)) ? TX(2686) : (truthy(({ const Value t68242 = get(b_34093, NM(606), SITE(42451)); !truthy(t68242) ? t68242 : get(x_34094, NM(606), SITE(42452)); })) ? get(get(x_34094, NM(606), SITE(42448)), NM(18), SITE(42449)) : get(x_34094, NM(18), SITE(42450)))), glue({f4366(get(get(c2_34091, NM(1804), SITE(42455)), NM(37), SITE(42456))), TX(2687), (equal(get(get(c2_34091, NM(1804), SITE(42462)), NM(370), SITE(42463)), TX(643)) ? TX(26) : glue({TX(183), (truthy(({ const Value t68243 = get(b_34093, NM(606), SITE(42460)); !truthy(t68243) ? t68243 : get(x_34094, NM(606), SITE(42461)); })) ? get(get(x_34094, NM(606), SITE(42457)), NM(451), SITE(42458)) : get(x_34094, NM(60), SITE(42459)))}))}), listed({({ const Value t68244[] = {TX(2688), listed({TX(2689), get(c2_34091, NM(1), SITE(42464))}), made(SHAPE(643), {Value(1.0), Value(true)})}; call(ch2_33896->v, undefined, t68244, uint32_t(3)); })})})}; invoke(t68240, NM(5), SITE(42465), t68241, uint32_t(1)); }); });
} else {
if (truthy(x_34094)) {
{
Value off3_34101 = (away3_34096 ? TX(2690) : TX(26));
(void)({ const Value t68245 = g_34099; ({ const Value t68246[] = {made(SHAPE(636), {glue({TX(2691), ({ const Value t68247[] = {get(x_34094, NM(18), SITE(42466))}; call(low9_33908->v, undefined, t68247, uint32_t(1)); })}), get(x_34094, NM(60), SITE(42467)), ({ Arr* t68248 = array(2); spread(t68248, ({ const Value t68249 = f4324(x_34094); ({ const Value t68250[] = {Value(function(w4300, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33896), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33878), 0), c2_34091, x_34094, off3_34101, s2_34090, Value(reinterpret_cast<uint64_t>(round53_33910), 0), Value(reinterpret_cast<uint64_t>(clamp50_33911), 0)}, 2))}; invoke(t68249, NM(41), SITE(42468), t68250, uint32_t(1)); }); })); spread(t68248, (truthy(get(x_34094, NM(606), SITE(42479))) ? listed({({ const Value t68251[] = {get(get(x_34094, NM(606), SITE(42469)), NM(18), SITE(42470)), listed({TX(141), get(c2_34091, NM(1), SITE(42471)), get(x_34094, NM(1), SITE(42472)), TX(2692)}), made(SHAPE(644), {({ const Value t68252 = get(get(x_34094, NM(606), SITE(42473)), NM(452), SITE(42474)); truthy(t68252) ? t68252 : Value(0.0); }), ({ const Value t68253 = get(get(x_34094, NM(606), SITE(42475)), NM(1849), SITE(42476)); truthy(t68253) ? t68253 : Value(0.0); }), get(get(x_34094, NM(606), SITE(42477)), NM(451), SITE(42478)), off3_34101})}; call(ch2_33896->v, undefined, t68251, uint32_t(3)); })}) : Value(array()))); Value{t68248}; })})}; invoke(t68245, NM(5), SITE(42480), t68246, uint32_t(1)); }); });
(void)({ const Value t68254 = g_34099; ({ const Value t68255[] = {made(SHAPE(633), {TX(26), listed({({ const Value t68256[] = {TX(2693), listed({TX(18), get(c2_34091, NM(1), SITE(42481))}), made(SHAPE(641), {get(r_34098, NM(452), SITE(42482)), glue({TX(2694), get(r_34098, NM(1853), SITE(42483)), TX(2695)}), off3_34101})}; call(ch2_33896->v, undefined, t68256, uint32_t(3)); }), ({ const Value t68257[] = {TX(2645), listed({TX(2646), get(c2_34091, NM(1), SITE(42484))}), made(SHAPE(642), {Value(1.0), TX(2696), off3_34101})}; call(ch2_33896->v, undefined, t68257, uint32_t(3)); })})})}; invoke(t68254, NM(5), SITE(42485), t68255, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68258 = g_34099; ({ const Value t68259[] = {({ Value t68263 = get(b_34093, NM(107), SITE(42486)); Value t68264 = get(b_34093, NM(825), SITE(42487)); Value t68265 = ({ Value t68261; t68261 = ({ const Value t68262 = x_34094; if (t68262.none()) goto L68260; get(t68262, NM(1), SITE(42488)); }); L68260: t68261; }); f4367(t68263, t68264, t68265, get(b_34093, NM(606), SITE(42489)), money2_33909); })}; invoke(t68258, NM(5), SITE(42490), t68259, uint32_t(1)); }); });
return ({ Obj* t68266 = object(4); copyInto(t68266, base9_34092); t68266->put(NM(1829), TX(2697)); t68266->put(NM(1846), listed({listed({TX(2698), glue({lengthOf(get(b_34093, NM(825), SITE(42491)), SITE(42492)), TX(2567), lengthOf(get(q2_34095, NM(589), SITE(42493)), SITE(42494))})}), listed({TX(2673), glue({({ const Value t68267[] = {({ const Value t68268[] = {({ Value t68269 = get(b_34093, NM(107), SITE(42495)); f4313(t68269, get(b_34093, NM(606), SITE(42496))); })}; call(par_33913->v, undefined, t68268, uint32_t(1)); })}; call(sec6_33912->v, undefined, t68267, uint32_t(1)); }), TX(2641)})})})); t68266->put(NM(60), (away3_34096 ? TX(2699) : (less(lengthOf(left_34097, SITE(42499)), Value(1.0), 1) ? glue({lengthOf(left_34097, SITE(42497)), TX(2700), f4366(({ const Value t68270 = left_34097; ({ const Value t68271[] = {Value(function(w4301, "", 2, {}, 2)), Value(0.0)}; invoke(t68270, NM(473), SITE(42498), t68271, uint32_t(2)); }); })), TX(2701)}) : TX(2702)))); Value{t68266}; });
}
// function 139474
Value w4332(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34173 = c.fn->held_()[0]; const Value s2_34171 = c.fn->held_()[1];  Value k2_34175 = c[0]; 
return Value(((({ Value t68407 = get(element(G.KITS_161, k2_34175), NM(31), SITE(42641)); equal(t68407, get(c2_34173, NM(78), SITE(42642))); }) && !truthy(element(f4311(s2_34171), k2_34175))) && f4312(s2_34171, k2_34175)));
}
// nextRound 141822
Value f4502(Value s2_34718) { Globals& G = *now_; 
Value e_34719 = get(s2_34718, NM(1899), SITE(44294));
if (truthy(({ const Value t70298 = ({ const Value t70297 = get(e_34719, NM(40), SITE(44295)); !truthy(t70297) ? t70297 : Value(!equal(get(e_34719, NM(9), SITE(44296)), TX(3023))); }); !truthy(t70298) ? t70298 : Value(!equal(get(e_34719, NM(9), SITE(44297)), TX(2937))); }))) {
{
(void)({ const Value t70299 = f4507(s2_34718, e_34719, (truthy(get(e_34719, NM(1977), SITE(44299))) ? get(e_34719, NM(1967), SITE(44298)) : TX(2704))); set(e_34719, NM(1969), t70299, SITE(44300)); t70299; });
if (truthy(get(e_34719, NM(1977), SITE(44301)))) {
{
Value k2_34721 = ({ const Value t70305 = ({ const Value t70303 = ({ const Value t70300[] = {s2_34718, ({ const Value t70301 = get(e_34719, NM(1969), SITE(44302)); ({ const Value t70302[] = {Value(function(w4503, "", 2, {}, 2))}; invoke(t70301, NM(41), SITE(44303), t70302, uint32_t(1)); }); })}; call(G.shuffle_4158, undefined, t70300, uint32_t(2)); }); ({ const Value t70304[] = {Value(function(w4504, "", 2, {e_34719}, 2))}; invoke(t70303, NM(21), SITE(44304), t70304, uint32_t(1)); }); }); ({ const Value t70306[] = {Value(function(w4505, "", 1, {e_34719}, 2))}; invoke(t70305, NM(4), SITE(44305), t70306, uint32_t(1)); }); }); Value at11_34722 = ({ const Value t70309 = ({ const Value t70307 = k2_34721; ({ const Value t70308[] = {Value(function(w4506, "", 1, {e_34719}, 2))}; invoke(t70307, NM(326), SITE(44306), t70308, uint32_t(1)); }); }); !t70309.none() ? t70309 : element(k2_34721, 0.0); });
(void)({ const Value t70310 = TX(2704); put(get(e_34719, NM(1969), SITE(44307)), at11_34722, t70310); t70310; });
(void)({ const bool t70311 = false; set(e_34719, NM(1977), Value(t70311), SITE(44308)); t70311; });
}
}
}
}
({ const Value t70312 = e_34719; const Value t70314 = get(t70312, NM(40), SITE(44309)); const double t70315 = (num(t70314) + 1.0); set(t70312, NM(40), Value(t70315), SITE(44310)); t70315; });
Value k_34720 = ({ const Value t70316 = get(e_34719, NM(1969), SITE(44311)); ({ const Value t70317[] = {TX(2704)}; invoke(t70316, NM(328), SITE(44312), t70317, uint32_t(1)); }); });
if (!equal(get(e_34719, NM(9), SITE(44313)), TX(3023))) {
(void)({ const Value t70320 = ({ const Value t70319 = ({ Value t70318 = get(e_34719, NM(1969), SITE(44314)); element(t70318, double(i32(num(k_34720)) ^ i32(1.0))); }); !t70319.none() ? t70319 : null; }); set(e_34719, NM(1967), t70320, SITE(44315)); t70320; });
}
(void)({ const Value t70321 = TX(3064); set(e_34719, NM(1681), t70321, SITE(44316)); t70321; });
(void)({ const Value t70322 = TX(26); set(e_34719, NM(988), t70322, SITE(44317)); t70322; });
(void)({ const Value t70323 = null; set(e_34719, NM(1791), t70323, SITE(44318)); t70323; });
(void)({ const Value t70327 = ({ const Value t70326 = ({ const Value t70325 = ({ const Value t70324 = null; set(e_34719, NM(1915), t70324, SITE(44319)); t70324; }); set(e_34719, NM(1978), t70325, SITE(44320)); t70325; }); set(e_34719, NM(1979), t70326, SITE(44321)); t70326; }); set(e_34719, NM(1980), t70327, SITE(44322)); t70327; });
(void)({ const Value t70328 = (truthy(get(e_34719, NM(1967), SITE(44323))) ? f4508(s2_34718, e_34719, undefined) : null); set(e_34719, NM(1968), t70328, SITE(44324)); t70328; });
return undefined;
}
// winter2 142443
Value f4555(Value s2_34948, Value k_34949) { Globals& G = *now_; 
Value w_34950 = element(made(SHAPE(734), {Value(function(w4556, "work", 0, {s2_34948}, 2)), Value(function(w4557, "build", 0, {s2_34948}, 2)), Value(function(w4560, "south", 0, {s2_34948}, 2))}), k_34949);
(void)({ const Value t71312[] = {w_34950, TX(3315)}; call(G.need2_4307, undefined, t71312, uint32_t(2)); });
(void)call(w_34950, undefined, nullptr, uint32_t(0));
(void)({ const Value t71313 = null; set(s2_34948, NM(454), t71313, SITE(45434)); t71313; });
({ const Value t71314 = s2_34948; const Value t71316 = get(t71314, NM(368), SITE(45435)); const double t71317 = (num(t71316) + 1.0); set(t71314, NM(368), Value(t71317), SITE(45436)); t71317; });
(void)({ const double t71318 = 1.0; set(s2_34948, NM(1789), Value(t71318), SITE(45437)); t71318; });
(void)({ const Value t71319 = Value(object()); set(s2_34948, NM(1839), t71319, SITE(45438)); t71319; });
(void)({ const Value t71322 = ({ const Value t71320 = global(NM(2), SITE(45439)); ({ const Value t71321[] = {G.CLASSES_4187}; invoke(t71320, NM(415), SITE(45440), t71321, uint32_t(1)); }); }); ({ const Value t71323[] = {Value(function(w4562, "", 1, {s2_34948}, 2))}; invoke(t71322, NM(12), SITE(45441), t71323, uint32_t(1)); }); });
for (Keys t71324(get(s2_34948, NM(1841), SITE(45442))); t71324.next();) { Value id_34964 = t71324.now();
{
Value m3_34965 = element(get(s2_34948, NM(1841), SITE(45443)), id_34964);
(void)({ const Value t71325 = get(element(G.RIVALS_4204, id_34964), NM(1882), SITE(45444)); set(m3_34965, NM(1882), t71325, SITE(45445)); t71325; });
(void)({ const double t71326 = 0.0; set(m3_34965, NM(892), Value(t71326), SITE(45446)); t71326; });
(void)({ const double t71327 = 0.0; set(m3_34965, NM(1911), Value(t71327), SITE(45447)); t71327; });
(void)({ const double t71328 = 0.0; set(m3_34965, NM(2008), Value(t71328), SITE(45448)); t71328; });
(void)({ const double t71329 = Jmax(0.0, (num(get(m3_34965, NM(1909), SITE(45449))) - 1.0)); set(m3_34965, NM(1909), Value(t71329), SITE(45450)); t71329; });
}
}
(void)({ const double t71330 = Jmax(0.0, (num(get(s2_34948, NM(1891), SITE(45451))) - 1.0)); set(s2_34948, NM(1891), Value(t71330), SITE(45452)); t71330; });
(void)({ const double t71331 = 0.0; set(s2_34948, NM(1892), Value(t71331), SITE(45453)); t71331; });
(void)({ const Value t71332 = Value(array()); set(s2_34948, NM(1817), t71332, SITE(45454)); t71332; });
(void)({ const Value t71333 = Value(array()); set(s2_34948, NM(1816), t71333, SITE(45455)); t71333; });
(void)({ const double t71334 = 0.0; set(s2_34948, NM(1898), Value(t71334), SITE(45456)); t71334; });
for (Walk t71335(get(s2_34948, NM(1363), SITE(45457))); t71335.next();) { Value c2_34966 = t71335.now();
{
(void)({ const double t71336 = 0.0; set(c2_34966, NM(892), Value(t71336), SITE(45458)); t71336; });
(void)({ const Value t71337 = null; set(c2_34966, NM(1765), t71337, SITE(45459)); t71337; });
if (truthy(({ const Value t71338 = get(c2_34966, NM(1804), SITE(45460)); !truthy(t71338) ? t71338 : Value(!equal(get(get(c2_34966, NM(1804), SITE(45461)), NM(140), SITE(45462)), TX(2565))); }))) {
(void)({ Value t71340 = get(c2_34966, NM(1804), SITE(45465)); ({ const double t71339 = Jmax(1.0, num(get(get(c2_34966, NM(1804), SITE(45463)), NM(37), SITE(45464)))); set(t71340, NM(37), Value(t71339), SITE(45466)); t71339; }); });
}
}
}
for (Walk t71341(({ const Value t71342 = global(NM(2), SITE(45467)); ({ const Value t71343[] = {get(s2_34948, NM(1815), SITE(45468))}; invoke(t71342, NM(415), SITE(45469), t71343, uint32_t(1)); }); })); t71341.next();) { Value x_34967 = t71341.now();
if (truthy(({ const Value t71346 = ({ const Value t71344 = x_34967; ({ const Value t71345[] = {TX(2606)}; invoke(t71344, NM(325), SITE(45470), t71345, uint32_t(1)); }); }); !truthy(t71346) ? t71346 : Value(!equal(x_34967, TX(3316))); }))) {
(void)eraseAt(get(s2_34948, NM(1815), SITE(45471)), x_34967);
}
}
(void)f4443(s2_34948);
(void)({ const Value t71347[] = {s2_34948, glue({TX(3317), get(s2_34948, NM(368), SITE(45472)), TX(2585), ({ const Value t71348[] = {s2_34948, TX(2533), listed({TX(3318), TX(3319), TX(3320)})}; call(G.say2_4159, undefined, t71348, uint32_t(3)); })})}; call(G.note_4217, undefined, t71347, uint32_t(2)); });
return undefined;
}
// function 142534
Value w4567(const Call& c) { Globals& G = *now_; (void)c;     Value j_34975 = c[0]; 
return Value((!truthy(({ const Value t71435 = G.GONE_3922; ({ const Value t71436[] = {get(j_34975, NM(78), SITE(45536))}; invoke(t71435, NM(10), SITE(45537), t71436, uint32_t(1)); }); })) && !truthy(({ const Value t71437 = G.GONE_3922; ({ const Value t71438[] = {({ Value t71440; t71440 = ({ const Value t71441 = get(j_34975, NM(898), SITE(45538)); if (t71441.none()) goto L71439; get(t71441, NM(78), SITE(45539)); }); L71439: t71440; })}; invoke(t71437, NM(10), SITE(45540), t71438, uint32_t(1)); }); }))));
}
// function 143480
Value w4633(const Call& c) { (void)c;     Value p2_35241 = c[0]; 
(void)({ const Value t72146 = p2_35241; ({ const Value t72147[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3533), Value(0.05)}; invoke(t72146, NM(215), SITE(46045), t72147, uint32_t(3)); }); });
(void)({ const Value t72148 = p2_35241; ({ const Value t72149[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3534), Value(1.0), Value(0.05)}; invoke(t72148, NM(97), SITE(46046), t72149, uint32_t(7)); }); });
return undefined;
}
// lift3 144021
Value f4688(Value p_35366, Value G14_35367, Value up6_35368, Value near11_35369) { Globals& G = *now_; 
double top2_35370 = Jmax(0.06, (num(add(up6_35368, get(G14_35367, NM(503), SITE(46228)))) - 0.13)); double a2_35371 = (truthy(near11_35369) ? 0.0 : 0.05); Value c2_35372 = (truthy(near11_35369) ? TX(3602) : TX(1526)); double y_35373 = (truthy(near11_35369) ? 0.0 : 0.02);
(void)({ const Value t72427 = p_35366; ({ const Value t72428[] = {Value((num(get(G14_35367, NM(99), SITE(46229))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(2407), Value(1.0)}; invoke(t72427, NM(97), SITE(46230), t72428, uint32_t(6)); }); });
if (less(up6_35368, Value(0.02), 1)) {
(void)({ const Value t72429 = p_35366; ({ const Value t72430[] = {Value(((num(get(G14_35367, NM(99), SITE(46231))) - 0.065) + a2_35371)), Value(y_35373), Value(0.13), Value((top2_35370 - 0.05)), ({ const Value t72431 = p_35366; ({ const Value t72432[] = {Value((num(get(G14_35367, NM(99), SITE(46232))) - 0.065)), Value(0.0), add(get(G14_35367, NM(99), SITE(46233)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near11_35369) ? TX(3603) : TX(3604))}), listed({Value(0.35), (truthy(near11_35369) ? TX(3605) : TX(3606))}), listed({Value(1.0), (truthy(near11_35369) ? TX(3607) : TX(2371))})}; invoke(t72431, NM(192), SITE(46234), t72432, uint32_t(7)); }); })}; invoke(t72429, NM(97), SITE(46235), t72430, uint32_t(5)); }); });
}
if (less(up6_35368, Value(0.3), 1)) {
(void)({ const Value t72433 = p_35366; ({ const Value t72434[] = {TX(3608), get(G14_35367, NM(99), SITE(46236)), Value((top2_35370 - 0.03)), Value(0.05), TX(3490), TX(34), Value(600.0)}; invoke(t72433, NM(93), SITE(46237), t72434, uint32_t(7)); }); });
}
const Value t72437 = listOf(listed({Value(({ Value t72435 = get(G14_35367, NM(99), SITE(46238)); (num(t72435) - Jmin(0.92, (num(get(G14_35367, NM(1087), SITE(46239))) * 0.33))); })), ({ Value t72436 = get(G14_35367, NM(99), SITE(46240)); add(t72436, Value(Jmin(0.92, (num(get(G14_35367, NM(1087), SITE(46241))) * 0.33)))); })})); Value s2_35374 = element(t72437, 0.0); Value e_35375 = element(t72437, 1.0);
(void)({ const Value t72438 = p_35366; ({ const Value t72439[] = {Value((num(s2_35374) - 0.05)), Value((top2_35370 - 0.075)), Value(((num(e_35375) - num(s2_35374)) + 0.1)), Value(0.085), (truthy(near11_35369) ? TX(3609) : TX(3610)), Value(1.0), Value(0.015)}; invoke(t72438, NM(97), SITE(46242), t72439, uint32_t(7)); }); });
if (less(up6_35368, Value(0.02), 1)) {
for (Walk t72440(listed({s2_35374, e_35375})); t72440.next();) { Value q2_35376 = t72440.now();
{
(void)({ const Value t72441 = p_35366; ({ const Value t72442[] = {Value((num(q2_35376) - 0.035)), Value(top2_35370), Value(0.07), Value(Jmax(0.02, ((num(add(up6_35368, get(G14_35367, NM(503), SITE(46243)))) - top2_35370) - 0.02))), TX(2407)}; invoke(t72441, NM(97), SITE(46244), t72442, uint32_t(5)); }); });
(void)({ const Value t72443 = p_35366; ({ const Value t72444[] = {Value((num(q2_35376) - 0.06)), Value((num(add(up6_35368, get(G14_35367, NM(503), SITE(46245)))) - 0.035)), Value(0.12), Value(0.035), TX(219), Value(1.0), Value(0.01)}; invoke(t72443, NM(97), SITE(46246), t72444, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t72446 = ({ const Value t72445 = near11_35369; !truthy(t72445) ? t72445 : Value(equal(get(G14_35367, NM(9), SITE(46247)), TX(1209))); }); !truthy(t72446) ? t72446 : Value(less(up6_35368, Value(0.02), 1)); }))) {
for (Walk t72447(listed({listed({Value((num(get(get(G14_35367, NM(330), SITE(46248)), NM(0), SITE(46249))) - 0.2)), Value((num(get(G14_35367, NM(401), SITE(46250))) * 0.6)), e_35375}), listed({add(get(get(G14_35367, NM(508), SITE(46251)), NM(0), SITE(46252)), Value(0.2)), Value((num(get(G14_35367, NM(401), SITE(46253))) * 0.56)), s2_35374})})); t72447.next();) { const Value t72448 = listOf(t72447.now()); Value a3_35377 = element(t72448, 0.0); Value b_35378 = element(t72448, 1.0); Value q2_35379 = element(t72448, 2.0);
{
Value y2_35380 = add(up6_35368, b_35378); double m3_35381 = 0.42; Value X_35382 = ({ const Value t72449[] = {a3_35377, q2_35379, Value(m3_35381)}; call(G.mix18_4397, undefined, t72449, uint32_t(3)); }); Value Y_35383 = ({ const Value t72450[] = {y2_35380, Value((top2_35370 - 0.02)), Value(m3_35381)}; call(G.mix18_4397, undefined, t72450, uint32_t(3)); }); double r_35384 = ({ double t72451 = ((top2_35370 - 0.02) - num(y2_35380)); std::atan2(t72451, (num(q2_35379) - num(a3_35377))); });
(void)({ const Value t72452 = p_35366; ({ const Value t72453[] = {listed({listed({a3_35377, y2_35380}), listed({q2_35379, Value((top2_35370 - 0.02))})}), TX(3611), Value(0.036)}; invoke(t72452, NM(156), SITE(46254), t72453, uint32_t(3)); }); });
(void)({ const Value t72454 = p_35366; ({ const Value t72455[] = {listed({listed({a3_35377, y2_35380}), listed({q2_35379, Value((top2_35370 - 0.02))})}), TX(3612), Value(0.024)}; invoke(t72454, NM(156), SITE(46255), t72455, uint32_t(3)); }); });
(void)({ const Value t72456 = p_35366; ({ const Value t72457[] = {X_35382, Y_35383, Value(function(w4689, "", 1, {}, 2)), Value(r_35384)}; invoke(t72456, NM(404), SITE(46256), t72457, uint32_t(4)); }); });
(void)({ const Value t72458 = p_35366; ({ const Value t72459[] = {a3_35377, y2_35380, Value(0.014), TX(2431), Value(0.7)}; invoke(t72458, NM(80), SITE(46257), t72459, uint32_t(5)); }); });
(void)({ const Value t72460 = p_35366; ({ const Value t72461[] = {q2_35379, Value((top2_35370 - 0.02)), Value(0.014), TX(2431), Value(0.7)}; invoke(t72460, NM(80), SITE(46258), t72461, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at 147953
Value w5027(const Call& c) { Globals& G = *now_; (void)c;   const double dies_36476 = num(c.fn->held_()[0]); const Value X_36475 = c.fn->held_()[1]; const Value G14_36474 = c.fn->held_()[2]; const Value d_36472 = c.fn->held_()[3]; const Value pitch_36480 = c.fn->held_()[4]; const double len_36477 = num(c.fn->held_()[5]);  Value t_36483 = c[0]; 
Value run9_36484 = ({ const Value t75369[] = {t_36483, Value(0.6), Value(dies_36476)}; call(G.on6_4583, undefined, t75369, uint32_t(3)); }); Value bad_36485 = ({ const Value t75370[] = {t_36483, Value((dies_36476 - 1.6)), Value(dies_36476)}; call(G.on6_4583, undefined, t75370, uint32_t(3)); }); double hop2_36486 = Jmax(0.0, (1.0 - (std::fabs((num(t_36483) - dies_36476)) * 7.0))); double j_36487 = (truthy(run9_36484) ? ({ double t75371 = (truthy(bad_36485) ? 0.016 : 0.007); (t75371 * std::sin((num(t_36483) * (truthy(bad_36485) ? 47.0 : 83.0)))); }) : 0.0); Value y_36488 = ({ Value t75372 = listed({listed({Value(0.0), X_36475, TX(743)}), listed({Value(3.4), X_36475, TX(4124)}), listed({Value((dies_36476 + 0.4)), X_36475, TX(48)}), listed({Value(10.6), Value((num(X_36475) - 0.3)), TX(3795)}), listed({Value(12.0), Value((num(X_36475) - 0.3)), TX(656)}), listed({Value(14.4), Value((num(X_36475) - 0.3)), TX(900)})}); f4709(t_36483, TX(2704), t75372, made(SHAPE(171), {Value((-1.0))})); }); Value z_36489 = ({ Value t75373 = listed({listed({Value(0.0), add(X_36475, Value(0.85)), TX(772)}), listed({Value(3.4), add(X_36475, Value(0.85)), TX(797)}), listed({Value((dies_36476 - 0.5)), add(X_36475, Value(0.85)), TX(48)}), listed({Value((dies_36476 + 0.4)), add(X_36475, Value(0.85)), TX(907)}), listed({Value(11.4), add(X_36475, Value(0.85)), TX(969)})}); f4709(t_36483, TX(2618), t75373, made(SHAPE(171), {Value((-1.0))})); });
if (equal(get(y_36488, NM(84), SITE(47853)), TX(4124))) {
{
(void)({ const Value t75374 = TX(48); set(y_36488, NM(84), t75374, SITE(47854)); t75374; });
(void)({ const Value t75375 = made(SHAPE(819), {Value(((-0.18) + (0.05 * std::sin((num(t_36483) * 9.0)))))}); set(y_36488, NM(601), t75375, SITE(47855)); t75375; });
}
}
if (truthy(({ const Value t75376[] = {t_36483, Value(10.7), Value(12.0)}; call(G.on6_4583, undefined, t75376, uint32_t(3)); }))) {
(void)({ double t75379 = (num(get(G14_36474, NM(507), SITE(47856))) - 0.02); f4710(y_36488, Value(t75379), ({ const Value t75377[] = {Value(0.3), Value(1.1), ({ const Value t75378[] = {t_36483, Value(11.3), Value(12.0)}; call(G.S19_4582, undefined, t75378, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75377, uint32_t(3)); }), undefined); });
}
return made(SHAPE(821), {({ Obj* t75380 = object(4); copyInto(t75380, ({ const Value t75381[] = {d_36472}; call(G.low7_4604, undefined, t75381, uint32_t(1)); })); t75380->put(NM(26), run9_36484); t75380->put(NM(2078), Value(j_36487)); t75380->put(NM(143), Value((num(pitch_36480) - (0.02 * hop2_36486)))); Value{t75380}; }), listed({z_36489, y_36488}), listed({({ const Value t75382[] = {d_36472, G14_36474, Value((num(pitch_36480) - (0.02 * hop2_36486))), Value(0.0), Value(j_36487), made(SHAPE(822), {Value(f5025(t_36483, dies_36476))})}; call(G.ghost_4607, undefined, t75382, uint32_t(6)); })}), ({ const Value t75385 = ({ const Value t75383 = listed({Value(9.2), Value(9.9)}); ({ const Value t75384[] = {Value(function(w5028, "", 1, {t_36483}, 2))}; invoke(t75383, NM(4), SITE(47857), t75384, uint32_t(1)); }); }); ({ const Value t75386[] = {Value(function(w5029, "", 1, {G14_36474}, 2))}; invoke(t75385, NM(41), SITE(47858), t75386, uint32_t(1)); }); }), made(SHAPE(809), {Value(({ Value t75389 = ({ const Value t75387[] = {t_36483, Value(1.6), Value(3.0)}; call(G.S19_4582, undefined, t75387, uint32_t(3)); }); (num(t75389) * (1.0 - num(({ const Value t75388[] = {t_36483, Value(12.0), Value(13.5)}; call(G.S19_4582, undefined, t75388, uint32_t(3)); })))); }))}), Value(function(w5032, "fx", 2, {t_36483, Value(dies_36476), G14_36474, d_36472, Value(len_36477)}, 2)), listed({Value(function(w5033, "", 1, {t_36483, X_36475}, 2))})});
}
// fx 148044
Value w5066(const Call& c) { (void)c;   const double hit2_36578 = num(c.fn->held_()[0]); const Value t_36586 = c.fn->held_()[1]; const Value G14_36577 = c.fn->held_()[2]; const Value P14_36576 = c.fn->held_()[3];  Value x__36598 = c[0]; Value V3_36599 = c[1]; 
{ double n3_36600 = 0.0;
for (; (n3_36600 < 9.0); (n3_36600 = (n3_36600 + 1.0))) {
{
double s2_36601 = ((n3_36600 / 9.0) * hit2_36578); double u_36602 = ((num(t_36586) - s2_36601) / 1.8);
if (((u_36602 > 0.0) && (u_36602 < 1.0))) {
(void)({ Value t75567 = ({ const Value t75563 = V3_36599; ({ const Value t75564[] = {add(({ Value t75565 = get(G14_36577, NM(99), SITE(47995)); add(t75565, f5058(Value(s2_36601), hit2_36578)); }), Value(0.5))}; invoke(t75563, NM(76), SITE(47996), t75564, uint32_t(1)); }); }); double t75568 = ({ Value t75566 = get(V3_36599, NM(33), SITE(47997)); (num(t75566) - ((0.15 + (u_36602 * 0.7)) * num(get(V3_36599, NM(107), SITE(47998))))); }); double t75569 = ((0.2 + (u_36602 * 0.6)) * num(get(V3_36599, NM(107), SITE(47999)))); Value t75570 = listed({Value(196.0), Value(186.0), Value(164.0)}); f52(x__36598, t75567, Value(t75568), t75569, t75570, Value((0.55 * (1.0 - u_36602))), Value(n3_36600)); });
}
}
} }
if (less(t_36586, Value(hit2_36578), 1)) {
{ double n3_36603 = 0.0;
for (; (n3_36603 < 14.0); (n3_36603 = (n3_36603 + 1.0))) {
{
double u_36604 = ({ double t75572 = ((num(t_36586) - hit2_36578) * 1.4); (t75572 - (n3_36603 * 0.02)); });
if (((u_36604 < 0.0) || (u_36604 > 1.0))) {
continue;
}
(void)({ const Value t75573 = TX(4135); set(x__36598, NM(49), t75573, SITE(48000)); t75573; });
(void)({ const Value t75574 = x__36598; ({ const Value t75575[] = {({ const Value t75576 = V3_36599; ({ const Value t75577[] = {({ Value t75578 = add(get(P14_36576, NM(310), SITE(48001)), Value(0.6)); add(t75578, Value((((Jmod(n3_36603, 7.0) - 3.0) * 0.22) * u_36604))); })}; invoke(t75576, NM(76), SITE(48002), t75577, uint32_t(1)); }); }), Value(({ Value t75580 = get(V3_36599, NM(33), SITE(48003)); (num(t75580) - ({ double t75579 = ((((1.5 * u_36604) - ((1.6 * u_36604) * u_36604)) + 0.1) * (0.6 + (Jmod(n3_36603, 4.0) * 0.3))); (t75579 * num(get(V3_36599, NM(107), SITE(48004)))); })); })), Value(3.0), Value(3.0)}; invoke(t75574, NM(235), SITE(48005), t75575, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 148762
Value w5229(const Call& c) { (void)c;     Value p_37205 = c[0]; 
return Value(0.0);
}
// round12 151244
Value f5279(Value c2_37451, Value d_37452) { Globals& G = *now_; 
const Value t77076 = c2_37451; needObject(t77076); Value P14_37453 = get(t77076, NM(601), SITE(48952)); Value G14_37454 = get(t77076, NM(398), SITE(48953)); Value q2_37455 = ({ Value t77077 = G.SELLERS_4734; element(t77077, get(d_37452, NM(127), SITE(48954))); }); Value a2_37456 = ({ const Value t77078[] = {P14_37453}; call(G.spot4_4736, undefined, t77078, uint32_t(1)); }); Value f3_37457 = get(G14_37454, NM(330), SITE(48955)); Value e_37458 = ({ const Value t77079[] = {G14_37454}; call(G.pipe5_4729, undefined, t77079, uint32_t(1)); }); Value y_37459 = ({ const Value t77080[] = {TX(2704), add(a2_37456, Value(0.1))}; construct(G.Way2_4423, t77080, uint32_t(2)); }); Value X_37460 = add(({ Value t77081 = get(f3_37457, NM(0), SITE(48956)); add(t77081, get(f3_37457, NM(97), SITE(48957))); }), Value(0.2));
(void)({ const Value t77088 = ({ const Value t77086 = ({ const Value t77084 = ({ const Value t77082 = y_37459; ({ const Value t77083[] = {Value((-1.0))}; invoke(t77082, NM(613), SITE(48958), t77083, uint32_t(1)); }); }); ({ const Value t77085[] = {TX(743), Value(0.7)}; invoke(t77084, NM(890), SITE(48959), t77085, uint32_t(2)); }); }); ({ const Value t77087[] = {X_37460, Value(1.1)}; invoke(t77086, NM(886), SITE(48960), t77087, uint32_t(2)); }); }); ({ const Value t77089[] = {Value((-1.0))}; invoke(t77088, NM(613), SITE(48961), t77089, uint32_t(1)); }); });
Value kick_37461 = add(get(y_37459, NM(93), SITE(48962)), Value(0.45));
(void)({ const Value t77106 = ({ const Value t77104 = ({ const Value t77102 = ({ const Value t77100 = ({ const Value t77098 = ({ const Value t77096 = ({ const Value t77094 = ({ const Value t77092 = ({ const Value t77090 = y_37459; ({ const Value t77091[] = {TX(746), Value(1.2)}; invoke(t77090, NM(890), SITE(48963), t77091, uint32_t(2)); }); }); ({ const Value t77093[] = {TX(48), Value(0.5)}; invoke(t77092, NM(890), SITE(48964), t77093, uint32_t(2)); }); }); ({ const Value t77095[] = {TX(770), Value(2.2)}; invoke(t77094, NM(890), SITE(48965), t77095, uint32_t(2)); }); }); ({ const Value t77097[] = {get(G14_37454, NM(99), SITE(48966)), Value(1.2)}; invoke(t77096, NM(886), SITE(48967), t77097, uint32_t(2)); }); }); ({ const Value t77099[] = {Value((-1.0))}; invoke(t77098, NM(613), SITE(48968), t77099, uint32_t(1)); }); }); ({ const Value t77101[] = {TX(769), Value(1.7)}; invoke(t77100, NM(890), SITE(48969), t77101, uint32_t(2)); }); }); ({ const Value t77103[] = {add(get(e_37458, NM(0), SITE(48970)), Value(0.35)), Value(1.3)}; invoke(t77102, NM(886), SITE(48971), t77103, uint32_t(2)); }); }); ({ const Value t77105[] = {Value((-1.0))}; invoke(t77104, NM(613), SITE(48972), t77105, uint32_t(1)); }); }); ({ const Value t77107[] = {TX(770), Value(2.3)}; invoke(t77106, NM(890), SITE(48973), t77107, uint32_t(2)); }); });
Value back4_37462 = get(y_37459, NM(93), SITE(48974));
(void)({ const Value t77116 = ({ const Value t77114 = ({ const Value t77112 = ({ const Value t77110 = ({ const Value t77108 = y_37459; ({ const Value t77109[] = {TX(48), Value(0.6)}; invoke(t77108, NM(890), SITE(48975), t77109, uint32_t(2)); }); }); ({ const Value t77111[] = {a2_37456, Value(1.6)}; invoke(t77110, NM(886), SITE(48976), t77111, uint32_t(2)); }); }); ({ const Value t77113[] = {Value(1.0)}; invoke(t77112, NM(613), SITE(48977), t77113, uint32_t(1)); }); }); ({ const Value t77115[] = {TX(922), Value(3.4)}; invoke(t77114, NM(890), SITE(48978), t77115, uint32_t(2)); }); }); invoke(t77116, NM(82), SITE(48979), nullptr, uint32_t(0)); });
Value A3_37463 = add(kick_37461, Value(1.6)); Value B8_37464 = add(A3_37463, Value(3.0)); Value C3_37465 = add(B8_37464, Value(2.7)); Value D9_37466 = add(C3_37465, Value(2.7)); Value len_37467 = add(D9_37466, Value(3.2)); double sill3_37468 = Jmax(0.5, num(add(get(G14_37454, NM(503), SITE(48980)), Value(0.28))));
return made(SHAPE(797), {len_37467, listed({A3_37463, B8_37464, C3_37465, D9_37466}), Value(function(w5280, "view", 1, {A3_37463, B8_37464, f3_37457, G14_37454, C3_37465, Value(sill3_37468), D9_37466, e_37458, P14_37453}, 2)), listed({listed({add(kick_37461, Value(0.5)), get(q2_37455, NM(877), SITE(48981)), get(q2_37455, NM(1), SITE(48982))})}), ({ Arr* t77117 = array(4); t77117->push(listed({Value(0.1), TX(4114), Value(0.0), Value(0.5), len_37467})); t77117->push(listed({kick_37461, TX(4132), Value(0.0), Value(0.6)})); spread(t77117, (truthy(get(q2_37455, NM(2139), SITE(48983))) ? listed({listed({kick_37461, TX(1205), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t77117, (truthy(get(q2_37455, NM(1690), SITE(48984))) ? listed({listed({kick_37461, TX(948), Value(0.0), Value(0.5), add(kick_37461, Value(1.2))})}) : Value(array()))); Value{t77117}; }), Value(function(w5281, "at", 1, {D9_37466, y_37459, back4_37462, a2_37456, q2_37455, kick_37461, c2_37451, G14_37454, d_37452, A3_37463, B8_37464, f3_37457}, 0))});
}
// home 151427
Value f5321(Value c2_37613, Value d_37614) { Globals& G = *now_; 
const Value t77410 = c2_37613; needObject(t77410); Value P14_37615 = get(t77410, NM(601), SITE(49230)); Value G14_37616 = get(t77410, NM(398), SITE(49231)); bool first3_37617 = equal(get(d_37614, NM(9), SITE(49232)), TX(4309)); Value a2_37618 = ({ const Value t77411[] = {P14_37615, Value(1.7)}; call(G.spot5_4758, undefined, t77411, uint32_t(2)); }); double stop2_37619 = 3.2; double len_37620 = 6.6; Value small9_37622 = ({ const Value t77412 = get(G14_37616, NM(1140), SITE(49233)); truthy(t77412) ? t77412 : Value(equal(get(G14_37616, NM(9), SITE(49234)), TX(1209))); }); Value who4_37623 = (first3_37617 ? listed({listed({TX(2708), Value(0.0)})}) : G.crew2_4757);
return made(SHAPE(828), {Value(len_37620), listed({Value(0.62)}), Value(4.1), Value(function(w5323, "view", 1, {G14_37616, a2_37618}, 2)), Value(array()), (first3_37617 ? listed({listed({Value(1.0), TX(946), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4310), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4310), Value((-1.0)), Value(0.3)})})), Value(function(w5324, "at", 1, {G14_37616, small9_37622, who4_37623, a2_37618, d_37614, Value(first3_37617), Value(stop2_37619)}, 0))});
}
// tryOut 156572
Value f5390() { Globals& G = *now_; 
(void)f5389(undefined);
if (truthy(({ const bool t77967 = (!truthy(get(G.S36_4984, NM(2197), SITE(49773))) || !truthy(get(G.S36_4984, NM(2198), SITE(49774)))); t77967 ? Value(t77967) : get(G.S36_4984, NM(2158), SITE(49775)); }))) {
return undefined;
}
Value t0_37870 = ({ const Value t77968 = global(NM(997), SITE(49776)); invoke(t77968, NM(907), SITE(49777), nullptr, uint32_t(0)); });
Box* ran2_37871 = box(Value(0.0)); Box* key7_37872 = box(Value(false));
(void)({ const Value t77969 = G.host3_4965; ({ const Value t77970[] = {TX(4354), made(SHAPE(55), {Value(true)})}; invoke(t77969, NM(2174), SITE(49778), t77970, uint32_t(2)); }); });
(void)({ const Value t77971 = G.host3_4965; ({ const Value t77972[] = {TX(2555), made(SHAPE(948), {Value(72.0), Value(0.0)})}; invoke(t77971, NM(2174), SITE(49779), t77972, uint32_t(2)); }); });
(void)(G.trial_5005 = ({ const Value t77973[] = {Value(function(w5391, "", 0, {t0_37870, Value(reinterpret_cast<uint64_t>(ran2_37871), 0), Value(reinterpret_cast<uint64_t>(key7_37872), 0)}, 2)), Value(60.0)}; call(global(NM(2199), SITE(49780)), undefined, t77973, uint32_t(2)); }));
return undefined;
}
// function 156930
Value w5400(const Call& c) { (void)c;     Value n3_37932 = c[0]; 
return add(n3_37932, TX(2624));
}
// say 379
Value w5520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_38225 = c[0]; 
(void)({ const Value t79806 = self; invoke(t79806, NM(820), SITE(51766), nullptr, uint32_t(0)); });
(void)({ const Value t79807 = words2_38225; set(self, NM(2356), t79807, SITE(51767)); t79807; });
(void)({ const double t79808 = 6.0; set(self, NM(37), Value(t79808), SITE(51768)); t79808; });
return undefined;
}
// oursAt 465
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38277 = c[0]; Value out7_38278 = c[1]; 
return Value((less(out7_38278, Value(0.0), 0) ? (2.4 * num(out7_38278)) : ({ double t79896 = (G.LANE_32 * num(out7_38278)); (t79896 + ({ Value t79895 = get(q2_38277, NM(1128), SITE(51815)); (num(t79895) * Jmax(0.0, Jmin(1.0, ((num(out7_38278) - num(get(q2_38277, NM(86), SITE(51816)))) + 1.0)))); })); })));
}
// function 1938
Value w5687(const Call& c) { (void)c;     Value d_39094 = c[0]; 
return get(d_39094, NM(29), SITE(53404));
}
// a2 2974
Value f5781(double v_39687, Value clk2_39174) { 
return ({ const Value t83208[] = {Value(((-125.0) + ((250.0 * (v_39687 + 1.0)) / 3.0)))}; call(clk2_39174, undefined, t83208, uint32_t(1)); });
}
// function 3193
Value w5800(const Call& c) { (void)c;   const Value p_39818 = c.fn->held_()[0];  const Value t83552 = listOf(c[0]); Value c2_39834 = element(t83552, 0.0); Value on13_39835 = element(t83552, 1.0); Value i_39836 = c[1]; 
return ({ const Value t83553 = p_39818; ({ const Value t83554[] = {Value(((-8.0) + (num(i_39836) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_39835) ? c2_39834 : TX(197))}; invoke(t83553, NM(207), SITE(54530), t83554, uint32_t(4)); }); });
}
// bowl 4935
Value w5920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40673 = c[0]; Value py2_40674 = c[1]; Value r_40675 = c[2]; Value c0_40676 = c[3]; Value c1_40677 = c[4]; 
Value g_40678 = ({ const Value t85300 = get(self, NM(0), SITE(55560)); ({ const Value t85301[] = {px3_40673, Value((num(py2_40674) - (num(r_40675) * 0.3))), Value((num(r_40675) * 0.1)), px3_40673, py2_40674, r_40675}; invoke(t85300, NM(236), SITE(55561), t85301, uint32_t(6)); }); });
(void)({ const Value t85302 = g_40678; ({ const Value t85303[] = {Value(0.0), c0_40676}; invoke(t85302, NM(226), SITE(55562), t85303, uint32_t(2)); }); });
(void)({ const Value t85304 = g_40678; ({ const Value t85305[] = {Value(1.0), c1_40677}; invoke(t85304, NM(226), SITE(55563), t85305, uint32_t(2)); }); });
(void)({ const Value t85306 = self; ({ const Value t85307[] = {px3_40673, py2_40674, r_40675, g_40678}; invoke(t85306, NM(207), SITE(55564), t85307, uint32_t(4)); }); });
return undefined;
}
// fuel 5130
Value w5941(const Call& c) { Globals& G = *now_; (void)c;     Value t_40826 = c[0]; Value D9_40827 = c[1]; 
return ({ const Value t85591[] = {Value(({ Value t85597 = ({ const Value t85592 = get(t_40826, NM(2242), SITE(55759)); truthy(t85592) ? t85592 : Value(0.0); }); (num(t85597) / num(({ const Value t85596 = ({ Value t85594; t85594 = ({ const Value t85595 = get(get(D9_40827, NM(898), SITE(55760)), NM(1938), SITE(55761)); if (t85595.none()) goto L85593; get(t85595, NM(252), SITE(55762)); }); L85593: t85594; }); truthy(t85596) ? t85596 : Value(60.0); }))); }))}; call(G.clamp3_167, undefined, t85591, uint32_t(1)); });
}
// live 5200
Value w5950(const Call& c) { Globals& G = *now_; (void)c;     Value p_40859 = c[0]; Value S37_40860 = c[1]; Value D9_40861 = c[2]; Value v_40862 = c[3]; 
Value t_40863 = get(v_40862, NM(93), SITE(55819));
(void)({ const Value t85684 = listed({({ const Value t85680[] = {t_40863}; call(G.oilP_177, undefined, t85680, uint32_t(1)); }), ({ const Value t85681[] = {t_40863}; call(G.oilT_178, undefined, t85681, uint32_t(1)); }), ({ const Value t85682[] = {t_40863}; call(G.water_179, undefined, t85682, uint32_t(1)); }), ({ const Value t85683[] = {t_40863, D9_40861}; call(G.fuel_180, undefined, t85683, uint32_t(2)); })}); ({ const Value t85685[] = {Value(function(w5951, "", 2, {p_40859}, 2))}; invoke(t85684, NM(12), SITE(55820), t85685, uint32_t(1)); }); });
(void)({ const Value t85686 = p_40859; ({ const Value t85687[] = {Value((-40.0)), Value(1.0), ({ const Value t85688 = p_40859; ({ const Value t85689[] = {S37_40860, get(v_40862, NM(28), SITE(55821))}; invoke(t85688, NM(1353), SITE(55822), t85689, uint32_t(2)); }); }), TX(4837), Value(78.0), Value(4.2), TX(5429), Value(0.0)}; invoke(t85686, NM(522), SITE(55823), t85687, uint32_t(8)); }); });
(void)({ const Value t85690 = p_40859; ({ const Value t85691[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4063)}; invoke(t85690, NM(207), SITE(55824), t85691, uint32_t(4)); }); });
(void)({ const Value t85692 = p_40859; ({ const Value t85693[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5430)}; invoke(t85692, NM(306), SITE(55825), t85693, uint32_t(5)); }); });
(void)({ const Value t85694 = p_40859; ({ const Value t85695[] = {get(v_40862, NM(57), SITE(55826)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t85696 = v_40862; ({ const Value t85697[] = {TX(5431), TX(5432)}; invoke(t85696, NM(196), SITE(55827), t85697, uint32_t(2)); }); }), ({ Obj* t85698 = object(2); copyInto(t85698, G.DIN_190); t85698->put(NM(2402), Value(21.0)); Value{t85698}; })}; invoke(t85694, NM(2432), SITE(55828), t85695, uint32_t(6)); }); });
(void)({ const Value t85699 = p_40859; ({ const Value t85700[] = {get(v_40862, NM(867), SITE(55829)), Value((-28.0)), Value(53.5), Value(15.5), TX(5431), ({ Obj* t85701 = object(2); copyInto(t85701, G.DIN_190); t85701->put(NM(2402), Value(46.0)); Value{t85701}; })}; invoke(t85699, NM(2432), SITE(55830), t85700, uint32_t(6)); }); });
(void)({ const Value t85702 = p_40859; ({ const Value t85703[] = {get(v_40862, NM(2441), SITE(55831)), Value((-28.0)), Value(68.5), Value(7.5), TX(5433), made(SHAPE(1061), {Value(1.0)})}; invoke(t85702, NM(60), SITE(55832), t85703, uint32_t(6)); }); });
return undefined;
}
// major 5917
Value w6001(const Call& c) { (void)c;     Value r_41139 = c[0]; 
return Value((less(r_41139, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// function 6592
Value w6067(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41449 = c.fn->held_()[0]; const Value S37_41447 = c.fn->held_()[1]; const Value p_41446 = c.fn->held_()[2];  Value i_41457 = c[0]; Value f3_41458 = c[1]; 
if (truthy(({ const Value t87778 = v_41449; ({ const Value t87779[] = {Value((num(f3_41458) * num(get(S37_41447, NM(252), SITE(57129)))))}; invoke(t87778, NM(180), SITE(57130), t87779, uint32_t(1)); }); }))) {
(void)({ const Value t87780 = self; ({ const Value t87781[] = {p_41446, Value((-1.0)), f3_41458, (({ double t87782 = (num(f3_41458) * num(get(S37_41447, NM(252), SITE(57131)))); less(Value(t87782), get(S37_41447, NM(1067), SITE(57132)), 3); }) ? TX(4838) : TX(5838))}; invoke(t87780, NM(1564), SITE(57133), t87781, uint32_t(4)); }); });
}
return undefined;
}
// turn 7544
Value w6141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_41812 = c[0]; Value rate_41813 = c[1]; 
Value q2_41814 = ({ const Value t88776 = get(self, NM(191), SITE(57944)); ({ const Value t88777[] = {key7_41812}; invoke(t88776, NM(147), SITE(57945), t88777, uint32_t(1)); }); });
if (!truthy(q2_41814)) {
{
double h4_41815 = 0.0;
for (Walk t88778(Value(toStr(key7_41812))); t88778.next();) { Value c2_41816 = t88778.now();
(void)(h4_41815 = double(i32(num(({ double t88781 = (h4_41815 * 31.0); add(Value(t88781), ({ const Value t88779 = c2_41816; ({ const Value t88780[] = {Value(0.0)}; invoke(t88779, NM(122), SITE(57946), t88780, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t88782 = get(self, NM(191), SITE(57947)); ({ const Value t88783[] = {key7_41812, (q2_41814 = made(SHAPE(1101), {Value((num(({ const Value t88784[] = {Value(h4_41815), Value(7.0)}; call(G.hash_29, undefined, t88784, uint32_t(2)); })) * 500.0)), get(self, NM(86), SITE(57948))}))}; invoke(t88782, NM(150), SITE(57949), t88783, uint32_t(2)); }); });
}
}
if (({ Value t88785 = get(q2_41814, NM(86), SITE(57950)); !equal(t88785, get(self, NM(86), SITE(57951))); })) {
{
(void)({ const Value t88786 = q2_41814; const Value t88788 = get(t88786, NM(81), SITE(57952)); const Value t88789 = add(t88788, Value((num(rate_41813) * num(get(self, NM(2276), SITE(57953)))))); set(t88786, NM(81), t88789, SITE(57954)); t88789; });
(void)({ Value t88791 = q2_41814; ({ const Value t88790 = get(self, NM(86), SITE(57955)); set(t88791, NM(86), t88790, SITE(57956)); t88790; }); });
}
}
return get(q2_41814, NM(81), SITE(57957));
}
// make 7585
Value w6150(const Call& c) { Globals& G = *now_; (void)c;     Value r_41825 = c[0]; Value g_41826 = c[1]; Value b_41827 = c[2]; Value n3_41828 = c[3]; 
Value cv_41829 = ({ const Value t88798 = global(NM(30), SITE(57960)); ({ const Value t88799[] = {TX(303)}; invoke(t88798, NM(591), SITE(57961), t88799, uint32_t(1)); }); });
(void)({ const double t88801 = ({ const double t88800 = G.S2_227; set(cv_41829, NM(338), Value(t88800), SITE(57962)); t88800; }); set(cv_41829, NM(51), Value(t88801), SITE(57963)); t88801; });
Value c2_41830 = ({ const Value t88802 = cv_41829; ({ const Value t88803[] = {TX(304)}; invoke(t88802, NM(592), SITE(57964), t88803, uint32_t(1)); }); });
if (!truthy(({ Value t88805; t88805 = ({ const Value t88806 = c2_41830; if (t88806.none()) goto L88804; get(t88806, NM(236), SITE(57965)); }); L88804: t88805; }))) {
return null;
}
double turn4_41831 = (num(n3_41828) * 2.1); double q2_41832 = (1.0 + (0.12 * (num(n3_41828) - 1.0)));
for (Walk t88807(({ const Value t88810 = G.LOBES_228; invoke(t88810, NM(3), SITE(57966), nullptr, uint32_t(0)); })); t88807.next();) { const Value t88808 = listOf(t88807.now()); Value i_41833 = element(t88808, 0.0); const Value t88809 = listOf(element(t88808, 1.0)); Value x_41834 = element(t88809, 0.0); Value y_41835 = element(t88809, 1.0); Value w_41836 = element(t88809, 2.0);
{
double X_41837 = ({ double t88813 = (G.S2_227 / 2.0); (t88813 + ((({ double t88812 = ({ double t88811 = (num(x_41834) * std::cos(turn4_41831)); (t88811 - (num(y_41835) * std::sin(turn4_41831))); }); (t88812 * G.S2_227); }) / 2.0) * q2_41832)); }); double Y_41838 = ({ double t88816 = (G.S2_227 / 2.0); (t88816 + (({ double t88815 = ({ double t88814 = (num(x_41834) * std::sin(turn4_41831)); (t88814 + (num(y_41835) * std::cos(turn4_41831))); }); (t88815 * G.S2_227); }) / 2.0)); }); double R3_41839 = ({ double t88818 = ((num(w_41836) * G.S2_227) / 2.0); (t88818 * (1.0 + (0.1 * (Jmod(({ double t88817 = (num(i_41833) * 7.0); (t88817 + (num(n3_41828) * 3.0)); }), 3.0) - 1.0)))); }); Value t_41840 = ({ const Value t88819 = c2_41830; ({ const Value t88820[] = {Value(X_41837), Value(Y_41838), Value(0.0), Value(X_41837), Value(Y_41838), Value(R3_41839)}; invoke(t88819, NM(236), SITE(57967), t88820, uint32_t(6)); }); });
(void)({ const Value t88821 = t_41840; ({ const Value t88822[] = {Value(0.0), glue({TX(73), r_41825, TX(25), g_41826, TX(25), b_41827, TX(5962)})}; invoke(t88821, NM(226), SITE(57968), t88822, uint32_t(2)); }); });
(void)({ const Value t88823 = t_41840; ({ const Value t88824[] = {Value(0.55), glue({TX(73), r_41825, TX(25), g_41826, TX(25), b_41827, TX(1348)})}; invoke(t88823, NM(226), SITE(57969), t88824, uint32_t(2)); }); });
(void)({ const Value t88825 = t_41840; ({ const Value t88826[] = {Value(1.0), glue({TX(73), r_41825, TX(25), g_41826, TX(25), b_41827, TX(241)})}; invoke(t88825, NM(226), SITE(57970), t88826, uint32_t(2)); }); });
(void)({ const Value t88827 = t_41840; set(c2_41830, NM(49), t88827, SITE(57971)); t88827; });
(void)({ const Value t88828 = c2_41830; ({ const Value t88829[] = {Value(0.0), Value(0.0), Value(G.S2_227), Value(G.S2_227)}; invoke(t88828, NM(235), SITE(57972), t88829, uint32_t(4)); }); });
}
}
return cv_41829;
}
// doyOf 8419
Value w6174(const Call& c) { (void)c;     Value K_41936 = c[0]; 
return Value(Jmod(num(({ Value t88922 = get(get(K_41936, NM(90), SITE(58018)), NM(320), SITE(58019)); add(t88922, Value((num(get(get(K_41936, NM(92), SITE(58020)), NM(93), SITE(58021))) / 24.0))); })), 365.0));
}
// river 9668
Value w6259(const Call& c) { (void)c;     Value K_42382 = c[0]; 
return ({ const Value t89978 = get(({ Value t89976 = get(K_42382, NM(344), SITE(58795)); element(t89976, get(K_42382, NM(345), SITE(58796))); }), NM(394), SITE(58797)); truthy(t89978) ? t89978 : get(({ Value t89977 = get(K_42382, NM(344), SITE(58798)); element(t89977, get(K_42382, NM(347), SITE(58799))); }), NM(394), SITE(58800)); });
}
// age2 10256
Value f6318(Value k2_42705, Value used_42692) { 
return ({ const Value t90717 = used_42692; ({ const Value t90718[] = {k2_42705}; invoke(t90717, NM(1000), SITE(59225), t90718, uint32_t(1)); }); });
}
// postbox 12446
Value w6473(const Call& c) { (void)c;     Value K_43725 = c[0]; Value q2_43726 = c[1]; Value T4_43727 = c[2]; 
const Value t93647 = K_43725; needObject(t93647); Value c2_43728 = get(t93647, NM(99), SITE(61313)); const Value t93648 = T4_43727; needObject(t93648); Value x_43729 = get(t93648, NM(0), SITE(61314)); Value y_43730 = get(t93648, NM(33), SITE(61315)); Value m3_43731 = get(t93648, NM(191), SITE(61316));
(void)({ const Value t93651 = ({ const Value t93649 = T4_43727; ({ const Value t93650[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t93649, NM(134), SITE(61317), t93650, uint32_t(1)); }); }); set(c2_43728, NM(49), t93651, SITE(61318)); t93651; });
(void)({ const Value t93652 = get(T4_43727, NM(196), SITE(61319)); set(c2_43728, NM(131), t93652, SITE(61320)); t93652; });
(void)({ const double t93653 = 0.9; set(c2_43728, NM(135), Value(t93653), SITE(61321)); t93653; });
(void)({ const Value t93654 = c2_43728; invoke(t93654, NM(132), SITE(61322), nullptr, uint32_t(0)); });
(void)({ const Value t93655 = c2_43728; ({ const Value t93656[] = {Value((num(x_43729) - (0.3 * num(m3_43731)))), Value((num(y_43730) - (1.5 * num(m3_43731)))), Value((0.6 * num(m3_43731))), Value((0.8 * num(m3_43731)))}; invoke(t93655, NM(227), SITE(61323), t93656, uint32_t(4)); }); });
(void)({ const Value t93657 = c2_43728; invoke(t93657, NM(134), SITE(61324), nullptr, uint32_t(0)); });
(void)({ const Value t93658 = c2_43728; invoke(t93658, NM(136), SITE(61325), nullptr, uint32_t(0)); });
(void)({ const Value t93659 = c2_43728; invoke(t93659, NM(132), SITE(61326), nullptr, uint32_t(0)); });
(void)({ const Value t93660 = c2_43728; ({ const Value t93661[] = {x_43729, Value((num(y_43730) - (0.7 * num(m3_43731))))}; invoke(t93660, NM(139), SITE(61327), t93661, uint32_t(2)); }); });
(void)({ const Value t93662 = c2_43728; ({ const Value t93663[] = {x_43729, y_43730}; invoke(t93662, NM(138), SITE(61328), t93663, uint32_t(2)); }); });
(void)({ const Value t93664 = c2_43728; ({ const Value t93665[] = {Value((num(x_43729) - (0.2 * num(m3_43731)))), Value((num(y_43730) - (1.32 * num(m3_43731))))}; invoke(t93664, NM(139), SITE(61329), t93665, uint32_t(2)); }); });
(void)({ const Value t93666 = c2_43728; ({ const Value t93667[] = {add(x_43729, Value((0.2 * num(m3_43731)))), Value((num(y_43730) - (1.32 * num(m3_43731))))}; invoke(t93666, NM(138), SITE(61330), t93667, uint32_t(2)); }); });
(void)({ const Value t93668 = c2_43728; invoke(t93668, NM(136), SITE(61331), nullptr, uint32_t(0)); });
if (less(m3_43731, Value(5.0), 1)) {
{
(void)({ const Value t93671 = ({ const Value t93669 = T4_43727; ({ const Value t93670[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t93669, NM(134), SITE(61332), t93670, uint32_t(1)); }); }); set(c2_43728, NM(49), t93671, SITE(61333)); t93671; });
(void)({ const Value t93672 = c2_43728; ({ const Value t93673[] = {Value((num(x_43729) - (0.16 * num(m3_43731)))), Value((num(y_43730) - (1.14 * num(m3_43731)))), Value((0.32 * num(m3_43731))), Value((0.22 * num(m3_43731)))}; invoke(t93672, NM(235), SITE(61334), t93673, uint32_t(4)); }); });
}
}
(void)({ const Value t93674 = K_43725; ({ const Value t93675[] = {add(get(q2_43726, NM(81), SITE(61335)), Value(1.1)), get(q2_43726, NM(74), SITE(61336)), ({ Obj* t93676 = object(3); copyInto(t93676, ({ const Value t93677 = K_43725; ({ const Value t93678[] = {get(q2_43726, NM(78), SITE(61337))}; invoke(t93677, NM(323), SITE(61338), t93678, uint32_t(1)); }); })); t93676->put(NM(85), Value((-1.0))); t93676->put(NM(84), TX(638)); Value{t93676}; })}; invoke(t93674, NM(96), SITE(61339), t93675, uint32_t(3)); }); });
return undefined;
}
// farmstead 13828
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value K_44470 = c[0]; Value i_44471 = c[1]; Value T4_44472 = c[2]; 
double k_44473 = double(i32((num(({ const Value t95917 = T4_44472; ({ const Value t95918[] = {Value(1.0)}; invoke(t95917, NM(97), SITE(62756), t95918, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_44474 = f89(K_44470, T4_44472, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t95919 = T4_44472; ({ const Value t95920[] = {Value(2.0)}; invoke(t95919, NM(97), SITE(62757), t95920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44475 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_44473);
(void)({ const Value t95921 = P14_44474; ({ const Value t95922[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_266, Value(((k_44473 == 1.0) ? 2.0 : 0.0))}; invoke(t95921, NM(123), SITE(62758), t95922, uint32_t(8)); }); });
(void)({ const Value t95923 = P14_44474; ({ const Value t95924[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95923, NM(204), SITE(62759), t95924, uint32_t(5)); }); });
(void)({ const Value t95925 = P14_44474; ({ const Value t95926[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t95925, NM(204), SITE(62760), t95926, uint32_t(5)); }); });
(void)({ const Value t95927 = P14_44474; ({ const Value t95928[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_44475, G.TILE_266}; invoke(t95927, NM(213), SITE(62761), t95928, uint32_t(7)); }); });
(void)({ const Value t95929 = P14_44474; ({ const Value t95930[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_44471, NM(72), SITE(62762)), made(SHAPE(25), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t95929, NM(214), SITE(62763), t95930, uint32_t(10)); }); });
(void)({ const Value t95931 = P14_44474; ({ const Value t95932[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t95931, NM(123), SITE(62764), t95932, uint32_t(8)); }); });
if (less(({ const Value t95933 = T4_44472; ({ const Value t95934[] = {Value(3.0)}; invoke(t95933, NM(97), SITE(62765), t95934, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t95935 = P14_44474; ({ const Value t95936[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t95935, NM(215), SITE(62766), t95936, uint32_t(5)); }); });
(void)({ const Value t95937 = P14_44474; ({ const Value t95938[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t95937, NM(208), SITE(62767), t95938, uint32_t(5)); }); });
}
}
(void)({ const Value t95939 = P14_44474; ({ const Value t95940[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(70), Value(Jmod(num(get(i_44471, NM(72), SITE(62768))), 5.0))}; invoke(t95939, NM(221), SITE(62769), t95940, uint32_t(5)); }); });
if ((k_44473 == 0.0)) {
{
(void)({ const Value t95941 = P14_44474; ({ const Value t95942[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t95941, NM(203), SITE(62770), t95942, uint32_t(2)); }); });
}
}
return undefined;
}
// bonfire 16000
Value w6739(const Call& c) { Globals& G = *now_; (void)c;     Value K_45471 = c[0]; Value q2_45472 = c[1]; Value T4_45473 = c[2]; 
Value P14_45474 = f89(K_45471, T4_45473, undefined);
(void)({ const Value t98384 = T4_45473; ({ const Value t98385[] = {get(T4_45473, NM(0), SITE(64303)), get(T4_45473, NM(33), SITE(64304)), Value(4.0)}; invoke(t98384, NM(281), SITE(64305), t98385, uint32_t(3)); }); });
{ double e_45477 = 0.0;
for (; (e_45477 < 26.0); (e_45477 = (e_45477 + 1.0))) {
{
double u_45478 = Jmod((e_45477 * 0.618), 1.0); double a2_45479 = ((-3.7) + (7.4 * u_45478)); double h4_45480 = (1.0 + ({ double t98390 = (2.7 * std::sin((M_PI * num(({ const Value t98387[] = {Value((0.06 + (0.88 * u_45478)))}; call(G.clamp_25, undefined, t98387, uint32_t(1)); }))))); (t98390 * (0.75 + (0.35 * num(({ const Value t98388 = T4_45473; ({ const Value t98389[] = {Value(e_45477)}; invoke(t98388, NM(97), SITE(64306), t98389, uint32_t(1)); }); }))))); })); double lean5_45481 = ({ double t98395 = ((0.5 - u_45478) * num(add(Value(1.6), ({ const Value t98391 = T4_45473; ({ const Value t98392[] = {Value((e_45477 + 30.0))}; invoke(t98391, NM(97), SITE(64307), t98392, uint32_t(1)); }); })))); (t98395 + ((num(({ const Value t98393 = T4_45473; ({ const Value t98394[] = {Value((e_45477 + 60.0))}; invoke(t98393, NM(97), SITE(64308), t98394, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t98396 = P14_45474; ({ const Value t98397[] = {listed({listed({listed({Value(a2_45479), Value(0.0)}), listed({Value((a2_45479 + lean5_45481)), Value(h4_45480)})})}), ({ Value t98398 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t98398, double(i32(e_45477) & i32(3.0))); }), Value(Jmax(1.2, ({ double t98401 = (0.12 + (0.14 * num(({ const Value t98399 = T4_45473; ({ const Value t98400[] = {Value((e_45477 + 90.0))}; invoke(t98399, NM(97), SITE(64309), t98400, uint32_t(1)); }); })))); (t98401 * num(get(T4_45473, NM(191), SITE(64310)))); })))}; invoke(t98396, NM(205), SITE(64311), t98397, uint32_t(3)); }); });
}
} }
(void)({ const Value t98402 = P14_45474; ({ const Value t98403[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t98402, NM(203), SITE(64312), t98403, uint32_t(3)); }); });
{ double e_45482 = 0.0;
for (; (e_45482 < 14.0); (e_45482 = (e_45482 + 1.0))) {
{
Value u_45483 = ({ const Value t98405 = T4_45473; ({ const Value t98406[] = {Value((e_45482 + 120.0))}; invoke(t98405, NM(97), SITE(64313), t98406, uint32_t(1)); }); }); double a2_45484 = ((-3.0) + (5.2 * num(u_45483)));
(void)({ const Value t98407 = P14_45474; ({ const Value t98408[] = {listed({listed({listed({Value(a2_45484), Value((0.15 + ({ double t98411 = (1.5 * std::sin((M_PI * num(u_45483)))); (t98411 * num(({ const Value t98409 = T4_45473; ({ const Value t98410[] = {Value((e_45482 + 140.0))}; invoke(t98409, NM(97), SITE(64314), t98410, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_45484 + 0.9)), ({ const Value t98412 = T4_45473; ({ const Value t98413[] = {Value(e_45482)}; invoke(t98412, NM(97), SITE(64315), t98413, uint32_t(1)); }); })), Value((0.3 + ({ double t98416 = (1.7 * std::sin((M_PI * num(u_45483)))); (t98416 * num(({ const Value t98414 = T4_45473; ({ const Value t98415[] = {Value((e_45482 + 160.0))}; invoke(t98414, NM(97), SITE(64316), t98415, uint32_t(1)); }); }))); })))})})}), ({ Value t98417 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t98417, Jmod(e_45482, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_45473, NM(191), SITE(64317))))))}; invoke(t98407, NM(205), SITE(64318), t98408, uint32_t(3)); }); });
}
} }
double on13_45475 = ({ double t98424 = ({ double t98422 = ({ Value t98421 = ({ const Value t98418 = get(K_45471, NM(190), SITE(64319)); ({ const Value t98419[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t98418, NM(171), SITE(64320), t98419, uint32_t(4)); }); }); (num(t98421) * (1.0 - num(({ const Value t98420[] = {get(K_45471, NM(68), SITE(64321)), Value(23.0), Value(23.9)}; call(G.ease_28, undefined, t98420, uint32_t(3)); })))); }); (t98422 * (less(get(K_45471, NM(68), SITE(64322)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t98424 * (1.0 - num(({ const Value t98423[] = {get(get(K_45471, NM(91), SITE(64323)), NM(69), SITE(64324)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t98423, uint32_t(3)); })))); });
if ((on13_45475 < 0.02)) {
return undefined;
}
(void)({ const Value t98425 = P14_45474; ({ const Value t98426[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_45475)), Value(0.1)}; invoke(t98425, NM(219), SITE(64325), t98426, uint32_t(6)); }); });
const Value t98427 = K_45471; needObject(t98427); Value c2_45476 = get(t98427, NM(99), SITE(64326));
for (Walk t98428(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t98428.next();) { const Value t98429 = listOf(t98428.now()); Value w_45485 = element(t98429, 0.0); Value h4_45486 = element(t98429, 1.0); Value q1_45487 = element(t98429, 2.0);
{
(void)({ const Value t98430 = c2_45476; invoke(t98430, NM(132), SITE(64327), nullptr, uint32_t(0)); });
(void)({ const Value t98431 = c2_45476; ({ const Value t98432[] = {({ const Value t98433 = P14_45474; ({ const Value t98434[] = {Value((-num(w_45485)))}; invoke(t98433, NM(76), SITE(64328), t98434, uint32_t(1)); }); }), ({ const Value t98435 = P14_45474; ({ const Value t98436[] = {Value(0.4)}; invoke(t98435, NM(198), SITE(64329), t98436, uint32_t(1)); }); })}; invoke(t98431, NM(139), SITE(64330), t98432, uint32_t(2)); }); });
{ double e_45488 = 0.0;
for (; (e_45488 <= 8.0); (e_45488 = (e_45488 + 1.0))) {
{
double u_45489 = (e_45488 / 8.0);
(void)({ const Value t98438 = c2_45476; ({ const Value t98439[] = {({ const Value t98440 = P14_45474; ({ const Value t98441[] = {({ Value t98444 = ({ const Value t98442[] = {Value((-num(w_45485))), w_45485, Value(u_45489)}; call(G.mix_26, undefined, t98442, uint32_t(3)); }); add(t98444, Value((0.14 * std::sin(({ double t98443 = (num(get(K_45471, NM(94), SITE(64331))) * 9.0); (t98443 + e_45488); }))))); })}; invoke(t98440, NM(76), SITE(64332), t98441, uint32_t(1)); }); }), ({ const Value t98445 = P14_45474; ({ const Value t98446[] = {Value((0.4 + ({ double t98448 = (num(h4_45486) * Jpow(std::sin((M_PI * u_45489)), 0.7)); (t98448 * (truthy(double(i32(e_45488) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t98447 = (num(get(K_45471, NM(94), SITE(64333))) * 11.0); (t98447 + (e_45488 * 2.0)); })))))); })))}; invoke(t98445, NM(198), SITE(64334), t98446, uint32_t(1)); }); })}; invoke(t98438, NM(138), SITE(64335), t98439, uint32_t(2)); }); });
}
} }
(void)({ const Value t98449 = c2_45476; ({ const Value t98450[] = {({ const Value t98451 = P14_45474; ({ const Value t98452[] = {w_45485}; invoke(t98451, NM(76), SITE(64336), t98452, uint32_t(1)); }); }), ({ const Value t98453 = P14_45474; ({ const Value t98454[] = {Value(0.4)}; invoke(t98453, NM(198), SITE(64337), t98454, uint32_t(1)); }); })}; invoke(t98449, NM(138), SITE(64338), t98450, uint32_t(2)); }); });
(void)({ const Value t98455 = c2_45476; invoke(t98455, NM(137), SITE(64339), nullptr, uint32_t(0)); });
(void)({ const Value t98458 = ({ const Value t98456 = K_45471; ({ const Value t98457[] = {q1_45487, Value((0.82 * on13_45475))}; invoke(t98456, NM(188), SITE(64340), t98457, uint32_t(2)); }); }); set(c2_45476, NM(49), t98458, SITE(64341)); t98458; });
(void)({ const Value t98459 = c2_45476; invoke(t98459, NM(134), SITE(64342), nullptr, uint32_t(0)); });
}
}
{ double e_45490 = 0.0;
for (; (e_45490 < 8.0); (e_45490 = (e_45490 + 1.0))) {
(void)({ const Value t98461[] = {K_45471, q2_45472, Value(({ double t98462 = ((e_45490 < 4.0) ? (-9.0) : 4.4); (t98462 + (Jmod(e_45490, 4.0) * 1.2)); })), made(SHAPE(1179), {Value(((e_45490 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_45490, 3.0) == 1.0) ? TX(606) : ({ 0.0; undefined; })), Value(3.0), ({ Value t98463 = listed({TX(6045), TX(6098), TX(6127)}); element(t98463, Jmod(e_45490, 3.0)); })}), Value(e_45490)}; call(G.one2_498, undefined, t98461, uint32_t(5)); });
} }
return undefined;
}
// thin 19437
Value w6927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_46236 = c[0]; Value tm_46237 = c[1]; 
if (equal(E2_46236, get(self, NM(798), SITE(66061)))) {
{
if (less(tm_46237, Value(1.0), 0)) {
(void)({ const Value t100318 = made(SHAPE(1202), {Value((-0.25)), Value(true)}); set(self, NM(2545), t100318, SITE(66062)); t100318; });
}
return undefined;
}
}
(void)({ const Value t100319 = self; ({ const Value t100320[] = {E2_46236, Value((-0.2)), Value(0.4), get(E2_46236, NM(991), SITE(66063))}; invoke(t100319, NM(1900), SITE(66064), t100320, uint32_t(4)); }); });
(void)({ const double t100322 = Jmax(num(({ const Value t100321 = get(E2_46236, NM(1809), SITE(66065)); truthy(t100321) ? t100321 : Value(0.0); })), 0.3); set(E2_46236, NM(1809), Value(t100322), SITE(66066)); t100322; });
return undefined;
}
// function 19516
Value w6935(const Call& c) { (void)c;   const Value w_46262 = c.fn->held_()[0]; const Value T4_46261 = c.fn->held_()[1];  Value s2_46263 = c[0]; 
Value i_46264 = element(({ const Value t100399 = w_46262; ({ const Value t100400[] = {Value((num(s2_46263) - 150.0)), add(s2_46263, Value(150.0)), TX(182)}; invoke(t100399, NM(83), SITE(66170), t100400, uint32_t(3)); }); }), 0.0);
return (truthy(i_46264) ? ({ const Value t100404 = ({ Value t100403 = made(SHAPE(1208), {Value(0.0), Value(1.0)}); element(t100403, element(({ Value t100402 = ({ const Value t100401 = get(T4_46261, NM(94), SITE(66171)); truthy(t100401) ? t100401 : Value(0.0); }); f15(i_46264, t100402, get(w_46262, NM(62), SITE(66172))); }), 0.0)); }); !t100404.none() ? t100404 : Value(2.0); }) : Value(0.0));
}
// push 20473
Value w7016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_46737 = c[0]; Value sure3_46738 = c[1]; 
if (({ Value t101725 = lengthOf(get(self, NM(1299), SITE(67494)), SITE(67495)); less(t101725, Value((truthy(sure3_46738) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t101726 = get(self, NM(1299), SITE(67496)); ({ const Value t101727[] = {q2_46737}; invoke(t101726, NM(5), SITE(67497), t101727, uint32_t(1)); }); });
}
return undefined;
}
// steer 20617
Value w7033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46819 = c[0]; Value to_46820 = c[1]; Value on13_46821 = c[2]; Value dt_46822 = c[3]; Value rate_46823 = c[4]; Value sharp_46824 = c[5]; 
double d_46825 = (truthy(on13_46821) ? (num(to_46820) - num(get(o_46819, NM(6), SITE(67766)))) : 0.0); double acc_46826 = (equal(sharp_46824, Value(2.0)) ? 14.0 : (truthy(sharp_46824) ? 3.4 : 1.2)); Value u_46827 = ({ const Value t101966[] = {Value((Jsign(d_46825) * Jmin(((equal(sharp_46824, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_46825)), std::sqrt(((1.7 * acc_46826) * std::fabs(d_46825)))))), Value((-num(rate_46823))), rate_46823}; call(G.clamp_25, undefined, t101966, uint32_t(3)); }); Value V3_46828 = ({ const Value t101967 = get(o_46819, NM(2599), SITE(67767)); truthy(t101967) ? t101967 : Value(0.0); }); double a2_46829 = ((acc_46826 * (((std::fabs(num(u_46827)) < std::fabs(num(V3_46828))) || ((num(u_46827) * num(V3_46828)) < 0.0)) ? 1.7 : 1.0)) * num(dt_46822));
(void)({ const Value t101969 = add(V3_46828, ({ const Value t101968[] = {Value((num(u_46827) - num(V3_46828))), Value((-a2_46829)), Value(a2_46829)}; call(G.clamp_25, undefined, t101968, uint32_t(3)); })); set(o_46819, NM(2599), t101969, SITE(67768)); t101969; });
Value n3_46830 = ({ Value t101970 = get(o_46819, NM(6), SITE(67769)); add(t101970, Value((num(get(o_46819, NM(2599), SITE(67770))) * num(dt_46822)))); });
if (truthy(({ const Value t101971 = on13_46821; !truthy(t101971) ? t101971 : Value((((num(to_46820) - num(n3_46830)) * d_46825) <= 0.0)); }))) {
{
(void)({ const Value t101972 = to_46820; set(o_46819, NM(6), t101972, SITE(67771)); t101972; });
(void)({ const double t101973 = ((std::fabs(num(get(o_46819, NM(2599), SITE(67773)))) < 0.3) ? 0.0 : (num(get(o_46819, NM(2599), SITE(67772))) * 0.5)); set(o_46819, NM(2599), Value(t101973), SITE(67774)); t101973; });
}
} else {
(void)({ const Value t101974 = n3_46830; set(o_46819, NM(6), t101974, SITE(67775)); t101974; });
}
return undefined;
}
// bend 21687
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value t_47160 = c[0]; 
return made(SHAPE(1240), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t103051[] = {Value((num(t_47160) * 2.0))}; call(G.sin2_668, undefined, t103051, uint32_t(1)); })))))});
}
// rake 21782
Value w7138(const Call& c) { Globals& G = *now_; (void)c;     Value t_47224 = c[0]; 
return made(SHAPE(1246), {listed({Value((0.3 + (0.16 * num(({ const Value t103163[] = {Value((num(t_47224) * 2.0))}; call(G.sin2_668, undefined, t103163, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t103164[] = {Value((num(t_47224) * 2.0))}; call(G.sin2_668, undefined, t103164, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// function 27141
Value w7392(const Call& c) { (void)c;   const Value lane3_48054 = c.fn->held_()[0]; const Value us_48060 = c.fn->held_()[1]; const Value ahead2_48056 = c.fn->held_()[2];  Value q2_48074 = c[0]; 
return (equal(lane3_48054, TX(6199)) ? Value(true) : ({ const bool t105229 = (less(q2_48074, add(us_48060, Value(1.0)), 2) && !(equal(q2_48074, us_48060) && less(us_48060, Value(0.0), 1))); t105229 ? Value(t105229) : ahead2_48056; }));
}
// function 27532
Value w7427(const Call& c) { Globals& G = *now_; (void)c;   const Value b_48220 = c.fn->held_()[0]; const Value u_48221 = c.fn->held_()[1];  Value v_48222 = c[0]; Value q2_48223 = c[1]; 
return add(v_48222, Value(({ double t105772 = (num(element(b_48220, q2_48223)) - num(v_48222)); (t105772 * num(({ const Value t105771[] = {u_48221}; call(G.clamp_25, undefined, t105771, uint32_t(1)); }))); })));
}
// function 31922
static Sleeper g7496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48422 = c[0]; 
Value a2_48423 = ({ const Value t106602 = S37_48422; ({ const Value t106603[] = {TX(665)}; invoke(t106602, NM(888), SITE(71771), t106603, uint32_t(1)); }); }); Value x_48424 = get(S37_48422, NM(0), SITE(71772));
(void)({ const Value t106604 = TX(46); set(a2_48423, NM(10), t106604, SITE(71773)); t106604; });
(void)({ const Value t106605 = TX(716); set(a2_48423, NM(433), t106605, SITE(71774)); t106605; });
(void)(co_await Each{({ const Value t106606 = a2_48423; ({ const Value t106607[] = {x_48424, get(S37_48422, NM(74), SITE(71775))}; invoke(t106606, NM(886), SITE(71776), t106607, uint32_t(2)); }); })});
{ double i_48425 = 0.0;
for (; ({ double t106611 = i_48425; less(Value(t106611), ({ const Value t106609 = S37_48422; ({ const Value t106610[] = {Value(3.0), Value(8.0)}; invoke(t106609, NM(86), SITE(71777), t106610, uint32_t(2)); }); }), 0); }); (i_48425 = (i_48425 + 1.0))) {
{
(void)({ const bool t106612 = true; set(a2_48423, NM(606), Value(t106612), SITE(71778)); t106612; });
(void)(co_await Each{({ const Value t106613 = a2_48423; ({ const Value t106614[] = {add(x_48424, ({ const Value t106615 = S37_48422; ({ const Value t106616[] = {Value((-1.8)), Value(1.8)}; invoke(t106615, NM(86), SITE(71779), t106616, uint32_t(2)); }); })), get(S37_48422, NM(74), SITE(71780)), made(SHAPE(190), {Value(0.7), Value(true)})}; invoke(t106613, NM(886), SITE(71781), t106614, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106617 = a2_48423; ({ const Value t106618[] = {({ const Value t106619 = S37_48422; ({ const Value t106620[] = {TX(716), TX(716), TX(45)}; invoke(t106619, NM(887), SITE(71782), t106620, uint32_t(3)); }); }), ({ const Value t106621 = S37_48422; ({ const Value t106622[] = {Value(2.0), Value(6.0)}; invoke(t106621, NM(86), SITE(71783), t106622, uint32_t(2)); }); })}; invoke(t106617, NM(890), SITE(71784), t106618, uint32_t(2)); }); })});
if (truthy(({ const Value t106623 = S37_48422; ({ const Value t106624[] = {Value(0.15)}; invoke(t106623, NM(571), SITE(71785), t106624, uint32_t(1)); }); }))) {
{
(void)({ const Value t106625 = a2_48423; ({ const Value t106626[] = {(truthy(get(a2_48423, NM(108), SITE(71786))) ? TX(1015) : TX(713)), Value((-20.0))}; invoke(t106625, NM(935), SITE(71787), t106626, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t106627 = S37_48422; ({ const Value t106628[] = {Value(0.3)}; invoke(t106627, NM(571), SITE(71788), t106628, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t106629 = a2_48423; ({ const Value t106630[] = {TX(904), Value(4.0)}; invoke(t106629, NM(890), SITE(71789), t106630, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106631 = a2_48423; ({ const Value t106632[] = {TX(907), Value(2.0)}; invoke(t106631, NM(890), SITE(71790), t106632, uint32_t(2)); }); })});
}
}
(void)({ const Value t106633 = ({ 0.0; undefined; }); set(a2_48423, NM(10), t106633, SITE(71791)); t106633; });
(void)({ const double t106634 = 0.0; set(a2_48423, NM(433), Value(t106634), SITE(71792)); t106634; });
(void)(co_await Each{({ const Value t106635 = a2_48423; invoke(t106635, NM(892), SITE(71793), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 32491
bool f7539(Value S37_48553) { 
return less(get(get(S37_48553, NM(907), SITE(72585)), NM(915), SITE(72586)), Value(0.5), 1);
}
// function 32915
Value w7588(const Call& c) { (void)c;   const Value S37_48687 = c.fn->held_()[0]; const Value who4_48688 = c.fn->held_()[1]; const Value from3_48690 = c.fn->held_()[2]; const Value gap3_48691 = c.fn->held_()[3];  Value __48692 = c[0]; Value i_48693 = c[1]; 
Value a2_48694 = ({ const Value t108606 = S37_48687; ({ const Value t108607[] = {(truthy(({ const Value t108610 = global(NM(126), SITE(73191)); ({ const Value t108611[] = {who4_48688}; invoke(t108610, NM(1505), SITE(73192), t108611, uint32_t(1)); }); })) ? ({ const Value t108608 = S37_48687; ({ const Value t108609[] = {who4_48688}; invoke(t108608, NM(887), SITE(73190), t108609, uint32_t(1)); }); }) : who4_48688), from3_48690}; invoke(t108606, NM(888), SITE(73193), t108607, uint32_t(2)); }); });
(void)({ const Value t108612 = a2_48694; const Value t108614 = get(t108612, NM(0), SITE(73194)); const double t108615 = (num(t108614) - ((num(get(a2_48694, NM(85), SITE(73195))) * num(i_48693)) * num(gap3_48691))); set(t108612, NM(0), Value(t108615), SITE(73196)); t108615; });
return a2_48694;
}
// all 34304
Value w7680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_49006 = Value(array());
for (Walk t109650(get(self, NM(2646), SITE(74138))); t109650.next();) { Value S37_49007 = t109650.now();
(void)({ const Value t109651 = l_49006; ({ Arr* t109652 = array(1); spread(t109652, get(S37_49007, NM(156), SITE(74139))); const Value t109652r = invoke(t109651, NM(5), SITE(74140), t109652->a, uint32_t(t109652->n)); keep(t109652); t109652r; }); });
}
if (truthy(get(self, NM(2649), SITE(74141)))) {
(void)({ const Value t109653 = l_49006; ({ Arr* t109654 = array(1); spread(t109654, get(get(self, NM(2649), SITE(74142)), NM(156), SITE(74143))); const Value t109654r = invoke(t109653, NM(5), SITE(74144), t109654->a, uint32_t(t109654->n)); keep(t109654); t109654r; }); });
}
return l_49006;
}
// function 34315
Value w7685(const Call& c) { (void)c;     Value g_49010 = c[0]; 
return ({ const Value t109663 = get(g_49010, NM(1313), SITE(74161)); !truthy(t109663) ? t109663 : Value(!truthy(get(g_49010, NM(896), SITE(74162)))); });
}
// function 34433
Value w7715(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49102 = c[0]; 
return Value(((!truthy(get(t_49102, NM(1752), SITE(74408))) && ({ Value t109926 = get(t_49102, NM(0), SITE(74409)); less(t109926, Value((num(element(get(self, NM(288), SITE(74410)), 0.0)) - 1.0)), 1); })) && ({ Value t109927 = get(t_49102, NM(0), SITE(74411)); less(t109927, add(element(get(self, NM(288), SITE(74412)), 1.0), Value(1.0)), 0); })));
}
// block 34478
Value w7723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49135 = c[0]; Value z_49136 = c[1]; Value x02_49137 = c[2]; Value z0_49138 = c[3]; 
Value P14_49139 = get(get(self, NM(897), SITE(74467)), NM(81), SITE(74468));
for (Walk t109969(get(get(self, NM(1370), SITE(74469)), NM(156), SITE(74470))); t109969.next();) { Value g_49144 = t109969.now();
{
Value l_49145 = ({ const Value t109976 = ({ Value t109971; t109971 = ({ const Value t109972 = get(g_49144, NM(335), SITE(74471)); if (t109972.none()) goto L109970; get(t109972, NM(156), SITE(74472)); }); L109970: t109971; }); truthy(t109976) ? t109976 : ({ Value t109974; t109974 = ({ const Value t109975 = get(g_49144, NM(2541), SITE(74473)); if (t109975.none()) goto L109973; get(t109975, NM(156), SITE(74474)); }); L109973: t109974; }); });
if (truthy(l_49145)) {
{

if (truthy(({ const Value t109977 = f7725(x_49135, z_49136, l_49145, P14_49139); !truthy(t109977) ? t109977 : Value(!truthy(f7725(x02_49137, z0_49138, l_49145, P14_49139))); }))) {
return g_49144;
}
}
}
}
}
for (Walk t109978(get(get(self, NM(1370), SITE(74475)), NM(156), SITE(74476))); t109978.next();) { Value g_49152 = t109978.now();
{
Value b_49153 = get(g_49152, NM(204), SITE(74477));
if ((!truthy(b_49153) || (less(({ const Value t109979[] = {get(g_49152, NM(141), SITE(74478))}; call(G.abs7_975, undefined, t109979, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_49152, NM(819), SITE(74479)))))) {
continue;
}
Value n3_49155 = f7727(x_49135, z_49136, P14_49139, b_49153);
if ((less(n3_49155, Value(0.3), 0) && less(n3_49155, Value((num(f7727(x02_49137, z0_49138, P14_49139, b_49153)) - 0.0001)), 0))) {
return g_49152;
}
}
}
for (Walk t109980(get(get(self, NM(1370), SITE(74480)), NM(156), SITE(74481))); t109980.next();) { Value g_49160 = t109980.now();
if (truthy(({ const Value t109991 = f7724(g_49160, x_49135, z_49136, P14_49139); !truthy(t109991) ? t109991 : ({ const bool t109990 = !truthy(f7724(g_49160, x02_49137, z0_49138, P14_49139)); t109990 ? Value(t109990) : ({ const Value t109989 = ({ const Value t109981 = get(g_49160, NM(896), SITE(74482)); truthy(t109981) ? t109981 : Value(less(get(g_49160, NM(93), SITE(74483)), Value(0.0), 0)); }); !truthy(t109989) ? t109989 : Value(({ Value t109988 = ({ const Value t109982[] = {Value(({ Value t109983 = add(x_49135, P14_49139); (num(t109983) - num(get(g_49160, NM(81), SITE(74484)))); })), Value((({ double t109984 = (30.0 - num(z_49136)); (t109984 - num(get(g_49160, NM(820), SITE(74485)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109982, uint32_t(2)); }); less(t109988, ({ const Value t109985[] = {Value(({ Value t109986 = add(x02_49137, P14_49139); (num(t109986) - num(get(g_49160, NM(81), SITE(74486)))); })), Value((({ double t109987 = (30.0 - num(z0_49138)); (t109987 - num(get(g_49160, NM(820), SITE(74487)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109985, uint32_t(2)); }), 0); })); }); }); }))) {
return g_49160;
}
}
return null;
}
// gasflask 34755
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value K_49331 = c[0]; Value a2_49332 = c[1]; Value x_49333 = c[2]; Value y_49334 = c[3]; Value m3_49335 = c[4]; Value t_49336 = c[5]; Value line8_49337 = c[6]; 
Value P14_49338 = ({ const Value t110374[] = {K_49331, a2_49332, x_49333, y_49334, m3_49335, line8_49337}; call(G.pen2_997, undefined, t110374, uint32_t(6)); });
(void)({ const Value t110375 = P14_49338; ({ const Value t110376[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t110377[] = {({ const Value t110378 = get(a2_49332, NM(121), SITE(74755)); truthy(t110378) ? t110378 : TX(6290); })}; call(t_49336, undefined, t110377, uint32_t(1)); })}; invoke(t110375, NM(242), SITE(74756), t110376, uint32_t(2)); }); });
(void)({ const Value t110379 = P14_49338; ({ const Value t110380[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t110381[] = {TX(6291)}; call(t_49336, undefined, t110381, uint32_t(1)); })}; invoke(t110379, NM(204), SITE(74757), t110380, uint32_t(5)); }); });
(void)({ const Value t110382 = P14_49338; ({ const Value t110383[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t110384[] = {TX(6292)}; call(t_49336, undefined, t110384, uint32_t(1)); }), Value(0.07)}; invoke(t110382, NM(195), SITE(74758), t110383, uint32_t(3)); }); });
return undefined;
}
// function 36299
Value w7864(const Call& c) { (void)c;   const Value w_49972 = c.fn->held_()[0]; const double s2_49978 = num(c.fn->held_()[1]);  Value d_49981 = c[0]; 
Value q3_49982 = ({ const Value t111729 = w_49972; ({ const Value t111730[] = {add(Value(s2_49978), d_49981)}; invoke(t111729, NM(87), SITE(75632), t111730, uint32_t(1)); }); });
return Value(((equal(get(q3_49982, NM(86), SITE(75633)), Value(1.0)) && equal(get(q3_49982, NM(191), SITE(75634)), Value(1.0))) && less(get(q3_49982, NM(1128), SITE(75635)), Value(0.1), 0)));
}
// herdsman 36491
Value w7887(const Call& c) { (void)c;     Value m3_50104 = c[0]; Value K_50105 = c[1]; 
return ({ Obj* t111987 = object(6); copyInto(t111987, ({ const Value t111988 = K_50105; ({ const Value t111989[] = {get(m3_50104, NM(351), SITE(75927))}; invoke(t111988, NM(323), SITE(75928), t111989, uint32_t(1)); }); })); t111987->put(NM(10), TX(915)); t111987->put(NM(115), Value(2.0)); t111987->put(NM(116), TX(1834)); t111987->put(NM(85), Value(1.0)); t111987->put(NM(79), (truthy(get(m3_50104, NM(171), SITE(75930))) ? Value(((num(get(m3_50104, NM(191), SITE(75929))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t111987}; });
}
// draw 37942
Value w7921(const Call& c) { (void)c;     Value x_50274 = c[0]; Value w_50275 = c[1]; Value h4_50276 = c[2]; Value r_50277 = c[3]; 
(void)({ const Value t112261 = TX(6382); set(x_50274, NM(49), t112261, SITE(76060)); t112261; });
(void)({ const Value t112262 = x_50274; ({ const Value t112263[] = {Value(0.0), Value(0.0), w_50275, h4_50276}; invoke(t112262, NM(235), SITE(76061), t112263, uint32_t(4)); }); });
for (Walk t112264(listed({TX(6383), TX(6384), TX(6385)})); t112264.next();) { Value c2_50278 = t112264.now();
{ double i_50279 = 0.0;
for (; (i_50279 < 13.0); (i_50279 = (i_50279 + 1.0))) {
{
double X_50280 = (num(call(r_50277, undefined, nullptr, uint32_t(0))) * num(w_50275)); double Y_50281 = (num(call(r_50277, undefined, nullptr, uint32_t(0))) * num(h4_50276));
(void)({ const Value t112266 = c2_50278; set(x_50274, NM(49), t112266, SITE(76062)); t112266; });
(void)({ const Value t112267 = x_50274; invoke(t112267, NM(132), SITE(76063), nullptr, uint32_t(0)); });
{ double k_50282 = 0.0;
for (; (k_50282 <= 9.0); (k_50282 = (k_50282 + 1.0))) {
{
double a2_50283 = (k_50282 * 0.698); double R3_50284 = (num(h4_50276) * (0.1 + (0.16 * num(call(r_50277, undefined, nullptr, uint32_t(0))))));
if (truthy(k_50282)) { (void)({ const Value t112269 = x_50274; ({ const Value t112270[] = {Value((X_50280 + ((std::cos((a2_50283 - 0.35)) * R3_50284) * 2.6))), Value((Y_50281 + ((std::sin((a2_50283 - 0.35)) * R3_50284) * 1.1))), Value((X_50280 + ((std::cos(a2_50283) * R3_50284) * 1.8))), Value((Y_50281 + ((std::sin(a2_50283) * R3_50284) * 0.8)))}; invoke(t112269, NM(322), SITE(76064), t112270, uint32_t(4)); }); });
 } else { (void)({ const Value t112271 = x_50274; ({ const Value t112272[] = {Value((X_50280 + (R3_50284 * 1.8))), Value(Y_50281)}; invoke(t112271, NM(139), SITE(76065), t112272, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t112273 = x_50274; invoke(t112273, NM(134), SITE(76066), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// strips 43260
Value w8042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50737 = c[0]; Value b_50738 = c[1]; 
Value out7_50739 = Value(array()); Value w_50740 = get(self, NM(32), SITE(76702));
if (truthy(get(w_50740, NM(63), SITE(76703)))) {
return out7_50739;
}
for (Walk t113237(({ const Value t113239 = self; ({ const Value t113240[] = {a2_50737, b_50738}; invoke(t113239, NM(323), SITE(76707), t113240, uint32_t(2)); }); })); t113237.next();) { const Value t113238 = t113237.now(); needObject(t113238); Value x02_50750 = get(t113238, NM(100), SITE(76704)); Value x12_50751 = get(t113238, NM(169), SITE(76705)); Value k_50752 = get(t113238, NM(107), SITE(76706));
{
if ((equal(get(k_50752, NM(9), SITE(76708)), TX(5)) || equal(get(k_50752, NM(9), SITE(76709)), TX(180)))) {
continue;
}
Value Q_50753 = ({ const Value t113241 = w_50740; ({ const Value t113242[] = {Value((num(add(x02_50750, x12_50751)) / 2.0))}; invoke(t113241, NM(87), SITE(76710), t113242, uint32_t(1)); }); }); Value h4_50754 = Value(function(w8044, "h4", 1, {k_50752, self}, 2)); bool tar5_50755 = (!equal(get(k_50752, NM(9), SITE(76711)), TX(9)) && !equal(get(k_50752, NM(9), SITE(76712)), TX(1578))); Value younger_50756 = ({ const Value t113243 = element(get(get(self, NM(798), SITE(76713)), NM(1313), SITE(76714)), 0.0); ({ const Value t113244[] = {Value(function(w8045, "", 2, {k_50752}, 2))}; invoke(t113243, NM(41), SITE(76715), t113244, uint32_t(1)); }); });
bool half5_50757 = (equal(get(k_50752, NM(9), SITE(76716)), TX(15)) || (((tar5_50755 && less(get(Q_50753, NM(86), SITE(76717)), Value(1.9), 1)) && equal(get(k_50752, NM(9), SITE(76718)), TX(6429))) && less(({ const Value t113245[] = {Value(0.0)}; call(h4_50754, undefined, t113245, uint32_t(1)); }), Value(0.5), 0)));
if (half5_50757) {
{
(void)({ Value t113248 = Value(function(w8046, "", 1, {w_50740}, 2)); Value t113249 = Value(function(w8047, "", 0, {}, 2)); Value t113250 = ({ const Value t113246 = younger_50756; ({ const Value t113247[] = {Value(function(w8048, "", 1, {}, 2))}; invoke(t113246, NM(41), SITE(76719), t113247, uint32_t(1)); }); }); f8043(x02_50750, x12_50751, t113248, t113249, t113250, made(SHAPE(1376), {Value(1.0)}), a2_50737, b_50738, out7_50739); });
}
}
if (less(get(Q_50753, NM(480), SITE(76720)), Value(0.5), 1)) {
{
for (Walk t113251(({ const Value t113253 = self; ({ const Value t113254[] = {x02_50750, x12_50751, Value((-1.0))}; invoke(t113253, NM(323), SITE(76724), t113254, uint32_t(3)); }); })); t113251.next();) { const Value t113252 = t113251.now(); needObject(t113252); Value y02_50763 = get(t113252, NM(100), SITE(76721)); Value y12_50764 = get(t113252, NM(169), SITE(76722)); Value t_50765 = get(t113252, NM(107), SITE(76723));
if ((!equal(get(t_50765, NM(9), SITE(76725)), TX(5)) && !equal(get(t_50765, NM(9), SITE(76726)), TX(180)))) {
(void)({ Value t113257 = Value(function(w8049, "", 1, {w_50740}, 2)); Value t113258 = Value(function(w8050, "", 1, {w_50740}, 2)); Value t113259 = ({ const Value t113255 = get(t_50765, NM(255), SITE(76727)); ({ const Value t113256[] = {Value(function(w8051, "", 2, {k_50752}, 2))}; invoke(t113255, NM(41), SITE(76728), t113256, uint32_t(1)); }); }); f8043(y02_50763, y12_50764, t113257, t113258, t113259, made(SHAPE(312), {Value(1.0)}), a2_50737, b_50738, out7_50739); });
}
}
}
}
}
}
{ Value K_50770 = ({ const Value t113261[] = {Value(((num(a2_50737) - 60.0) / 1000.0))}; call(G.floor4_1149, undefined, t113261, uint32_t(1)); });
for (; ({ double t113262 = (num(K_50770) * 1000.0); less(Value(t113262), add(b_50738, Value(60.0)), 0); }); (K_50770 = Value((num(K_50770) + 1.0)))) {
for (Walk t113263(get(({ const Value t113264 = self; ({ const Value t113265[] = {Value(((num(K_50770) * 1000.0) + 1.0))}; invoke(t113264, NM(1326), SITE(76729), t113265, uint32_t(1)); }); }), NM(26), SITE(76730))); t113263.next();) { Value i_50771 = t113263.now();
if ((({ Value t113266 = get(i_50771, NM(81), SITE(76731)); less(t113266, Value((num(K_50770) * 1000.0)), 3); }) && ({ Value t113267 = get(i_50771, NM(81), SITE(76732)); less(t113267, Value(((num(K_50770) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_50772 = ({ const Value t113268 = w_50740; ({ const Value t113269[] = {get(i_50771, NM(81), SITE(76733))}; invoke(t113268, NM(87), SITE(76734), t113269, uint32_t(1)); }); }); double g_50773 = (0.55 + (0.45 * num(({ const Value t113270 = self; ({ const Value t113271[] = {Value(46.0), ({ const Value t113272[] = {get(i_50771, NM(81), SITE(76735))}; call(G.round5_1150, undefined, t113272, uint32_t(1)); })}; invoke(t113270, NM(155), SITE(76736), t113271, uint32_t(2)); }); }))));
for (Walk t113273(listed({Value(1.0), Value((-1.0))})); t113273.next();) { Value side7_50774 = t113273.now();
{ double l_50775 = 0.0;
for (; ({ double t113276 = l_50775; less(Value(t113276), ({ const Value t113275[] = {q2_50772, side7_50774}; call(G.lanesOf_44, undefined, t113275, uint32_t(2)); }), 0); }); (l_50775 = (l_50775 + 1.0))) {
{
Value o_50776 = ({ const Value t113277 = self; ({ const Value t113278[] = {get(i_50771, NM(81), SITE(76737)), side7_50774, Value(l_50775)}; invoke(t113277, NM(493), SITE(76738), t113278, uint32_t(3)); }); });
if (equal(o_50776, null)) {
continue;
}
double e_50777 = ({ Value t113279 = get(i_50771, NM(81), SITE(76739)); (num(t113279) - (num(side7_50774) * 8.8)); }); double f3_50778 = ({ Value t113283 = get(i_50771, NM(81), SITE(76740)); (num(t113283) - (num(side7_50774) * (34.0 + (22.0 * num(({ const Value t113280 = self; ({ const Value t113281[] = {Value(47.0), ({ const Value t113282[] = {get(i_50771, NM(81), SITE(76741))}; call(G.round5_1150, undefined, t113282, uint32_t(1)); }), side7_50774}; invoke(t113280, NM(155), SITE(76742), t113281, uint32_t(3)); }); })))))); }); Value p_50779 = ({ const Value t113284[] = {Value(e_50777), Value(f3_50778)}; call(G.min9_1151, undefined, t113284, uint32_t(2)); }); Value r_50780 = ({ const Value t113285[] = {Value(e_50777), Value(f3_50778)}; call(G.max9_1152, undefined, t113285, uint32_t(2)); }); double fa_50781 = (less(side7_50774, Value(0.0), 1) ? 0.0 : 1.0); double fb2_50782 = (1.0 - fa_50781);
for (Walk t113286(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113286.next();) { Value u_50783 = t113286.now();
(void)({ Value t113287 = Value(function(w8052, "", 0, {o_50776, u_50783}, 2)); Value t113288 = Value(function(w8053, "", 0, {o_50776, u_50783}, 2)); Value t113289 = listed({Value((1.0 - (0.2 * g_50773))), Value((1.0 - (0.2 * g_50773))), Value((1.0 - (0.19 * g_50773)))}); f8043(p_50779, r_50780, t113287, t113288, t113289, made(SHAPE(1377), {Value(fa_50781), Value(fb2_50782), p_50779, r_50780, add(add(get(i_50771, NM(81), SITE(76743)), TX(1957)), side7_50774)}), a2_50737, b_50738, out7_50739); });
}
(void)({ Value t113290 = Value(function(w8054, "", 0, {o_50776}, 2)); Value t113291 = Value(function(w8055, "", 0, {o_50776}, 2)); Value t113292 = listed({Value((1.0 - (0.11 * g_50773))), Value((1.0 - (0.12 * g_50773))), Value((1.0 - (0.13 * g_50773)))}); f8043(p_50779, r_50780, t113290, t113291, t113292, made(SHAPE(1377), {Value(fa_50781), Value(fb2_50782), p_50779, r_50780, add(add(get(i_50771, NM(81), SITE(76744)), TX(1373)), side7_50774)}), a2_50737, b_50738, out7_50739); });
}
} }
}
}
}
}
} }
return out7_50739;
}
// function 43446
Value w8084(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_50808 = c.fn->held_()[0];  Value v_50952 = c[0]; Value i_50953 = c[1]; 
return ({ const Value t113663[] = {Value(({ double t113665 = ({ double t113664 = (num(v_50952) * 0.55); (t113664 + (num(element(get(k0_50808, NM(255), SITE(76876)), i_50953)) * 0.45)); }); (t113665 / num(element(get(k0_50808, NM(255), SITE(76877)), i_50953))); })), Value(0.7), Value(1.5)}; call(G.clamp_25, undefined, t113663, uint32_t(3)); });
}
// size 44911
Value w8186(const Call& c) { (void)c;     Value q2_51783 = c[0]; 
return Value(({ Value t114772 = get(get(q2_51783, NM(642), SITE(77038)), NM(51), SITE(77039)); (num(t114772) * num(get(get(q2_51783, NM(642), SITE(77040)), NM(338), SITE(77041)))); }));
}
// function 46088
Value w8232(const Call& c) { (void)c;     Value a2_51988 = c[0]; Value e_51989 = c[1]; 
return add(a2_51988, element(e_51989, 1.0));
}
// street 48840
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53549 = c[0]; Value r_53550 = c[1]; 
return ({ const Value t119189[] = {({ const Value t119190[] = {get(L2_53549, NM(321), SITE(80787)), r_53550, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1348, undefined, t119190, uint32_t(5)); })}; call(G.stutter_1350, undefined, t119189, uint32_t(1)); });
}
// threepeaks 54193
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value K_54274 = c[0]; Value i_54275 = c[1]; Value T4_54276 = c[2]; 
Value g_54277 = ({ const Value t120861 = K_54274; ({ const Value t120862[] = {Value(0.3), get(T4_54276, NM(191), SITE(81843)), Value(2.6)}; invoke(t120861, NM(349), SITE(81844), t120862, uint32_t(3)); }); }); Value P14_54278 = f89(K_54274, T4_54276, made(SHAPE(1150), {g_54277, Value((less(({ const Value t120863 = T4_54276; ({ const Value t120864[] = {Value(1.0)}; invoke(t120863, NM(97), SITE(81845), t120864, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t120865[] = {K_54274, P14_54278, Value(330.0), Value(64.0), get(i_54275, NM(72), SITE(81846))}; call(G.scree_1457, undefined, t120865, uint32_t(5)); });
(void)({ const Value t120866[] = {K_54274, P14_54278, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_54275, NM(72), SITE(81847)), Value(1.0))}; call(G.tower2_1456, undefined, t120866, uint32_t(6)); });
(void)({ const Value t120867[] = {K_54274, P14_54278, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_54275, NM(72), SITE(81848)), Value(2.0))}; call(G.tower2_1456, undefined, t120867, uint32_t(6)); });
(void)({ const Value t120868[] = {K_54274, P14_54278, Value(150.0), Value(150.0), Value(214.0), add(get(i_54275, NM(72), SITE(81849)), Value(3.0))}; call(G.tower2_1456, undefined, t120868, uint32_t(6)); });
(void)({ const Value t120869[] = {K_54274, P14_54278, Value(40.0), Value(110.0), Value(252.0), add(get(i_54275, NM(72), SITE(81850)), Value(4.0))}; call(G.tower2_1456, undefined, t120869, uint32_t(6)); });
(void)({ const Value t120870[] = {K_54274, P14_54278, Value(300.0), Value(34.0), add(get(i_54275, NM(72), SITE(81851)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120870, uint32_t(6)); });
return undefined;
}
// palewall 54210
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value K_54287 = c[0]; Value i_54288 = c[1]; Value T4_54289 = c[2]; 
Value g_54290 = ({ const Value t120884 = K_54287; ({ const Value t120885[] = {Value(0.3), get(T4_54289, NM(191), SITE(81860)), Value(3.2)}; invoke(t120884, NM(349), SITE(81861), t120885, uint32_t(3)); }); }); Value P14_54291 = f89(K_54287, T4_54289, made(SHAPE(1150), {g_54290, Value((less(({ const Value t120886 = T4_54289; ({ const Value t120887[] = {Value(1.0)}; invoke(t120886, NM(97), SITE(81862), t120887, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_54292 = get(i_54288, NM(72), SITE(81863)); Value l_54293 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_54296 = 0.0;
for (; (e_54296 <= 34.0); (e_54296 = (e_54296 + 1.0))) {
{
double u_54297 = (e_54296 / 34.0);
(void)({ const Value t120889 = l_54293; ({ const Value t120890[] = {listed({Value(((-440.0) + (880.0 * u_54297))), Value(({ double t120893 = ((66.0 + (78.0 * Jpow(std::sin((u_54297 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t120891[] = {h4_54292, Value((60.0 + double(i32(e_54296) >> (u32(1.0) & 31))))}; call(G.hash_29, undefined, t120891, uint32_t(2)); }))))); (t120893 + (16.0 * num(({ const Value t120892[] = {h4_54292, Value((90.0 + e_54296))}; call(G.hash_29, undefined, t120892, uint32_t(2)); })))); }))})}; invoke(t120889, NM(5), SITE(81864), t120890, uint32_t(1)); }); });
}
} }
(void)({ const Value t120894 = l_54293; ({ const Value t120895[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t120894, NM(5), SITE(81865), t120895, uint32_t(2)); }); });
(void)({ const Value t120896 = P14_54291; ({ const Value t120897[] = {l_54293, ({ const Value t120898 = K_54287; ({ const Value t120899[] = {({ const Value t120900 = G.PALE2_1446; ({ const Value t120901[] = {Value(function(w8553, "", 1, {}, 2))}; invoke(t120900, NM(41), SITE(81866), t120901, uint32_t(1)); }); }), Value(0.22)}; invoke(t120898, NM(245), SITE(81867), t120899, uint32_t(2)); }); })}; invoke(t120896, NM(203), SITE(81868), t120897, uint32_t(2)); }); });
Value v_54294 = Value(array());
{ double e_54299 = 0.0;
for (; (e_54299 < 24.0); (e_54299 = (e_54299 + 1.0))) {
{
double a3_54300 = ({ double t120904 = ((-410.0) + (e_54299 * 35.0)); (t120904 + (16.0 * num(({ const Value t120903[] = {h4_54292, Value((130.0 + e_54299))}; call(G.hash_29, undefined, t120903, uint32_t(2)); })))); }); double y_54301 = (30.0 + (60.0 * num(({ const Value t120905[] = {h4_54292, Value((160.0 + e_54299))}; call(G.hash_29, undefined, t120905, uint32_t(2)); }))));
(void)({ const Value t120906 = v_54294; ({ const Value t120907[] = {listed({listed({Value(a3_54300), Value(y_54301)}), listed({Value((a3_54300 + 3.0)), Value(((y_54301 + 26.0) + (26.0 * num(({ const Value t120908[] = {h4_54292, Value((190.0 + e_54299))}; call(G.hash_29, undefined, t120908, uint32_t(2)); })))))})})}; invoke(t120906, NM(5), SITE(81869), t120907, uint32_t(1)); }); });
}
} }
(void)({ const Value t120909 = P14_54291; ({ const Value t120910[] = {v_54294, ({ const Value t120911 = K_54287; ({ const Value t120912[] = {G.BLACK2_263, Value(0.2)}; invoke(t120911, NM(188), SITE(81870), t120912, uint32_t(2)); }); }), Value(0.8)}; invoke(t120909, NM(205), SITE(81871), t120910, uint32_t(3)); }); });
double a2_54295 = (-400.0);
{ double e_54302 = 0.0;
for (; ((a2_54295 < 380.0) && (e_54302 < 9.0)); (e_54302 = (e_54302 + 1.0))) {
{
double u_54303 = ((a2_54295 + 420.0) / 840.0); double w_54304 = (70.0 + (130.0 * Jpow(num(({ const Value t120914 = T4_54289; ({ const Value t120915[] = {Value(7.0), Value(e_54302)}; invoke(t120914, NM(97), SITE(81872), t120915, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t120916[] = {K_54287, P14_54291, Value((a2_54295 + (w_54304 / 2.0))), Value(w_54304), Value(((96.0 + (104.0 * std::sin((u_54303 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t120917 = T4_54289; ({ const Value t120918[] = {Value(8.0), Value(e_54302)}; invoke(t120917, NM(97), SITE(81873), t120918, uint32_t(2)); }); })))))), add(h4_54292, Value((e_54302 * 3.0)))}; call(G.tower2_1456, undefined, t120916, uint32_t(6)); });
(void)(a2_54295 = ({ double t120921 = a2_54295; (t120921 + (((w_54304 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t120919 = T4_54289; ({ const Value t120920[] = {Value(6.0), Value(e_54302)}; invoke(t120919, NM(97), SITE(81874), t120920, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t120922[] = {K_54287, P14_54291, Value(500.0), Value(40.0), add(h4_54292, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1457, undefined, t120922, uint32_t(6)); });
return undefined;
}
// shape5 54677
Value w8593(const Call& c) { Globals& G = *now_; (void)c;     Value X_54593 = c[0]; Value z_54594 = c[1]; Value base9_54595 = c[2]; Value k_54596 = c[3]; Value sd_54597 = c[4]; 
Value n3_54598 = ({ const Value t121776[] = {sd_54597, add(Value(1460.0), k_54596), Value((num(X_54593) / ((num(z_54594) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t121776, uint32_t(3)); }); Value g_54599 = ({ const Value t121777[] = {sd_54597, add(Value(1461.0), k_54596), Value((num(X_54593) / ((num(z_54594) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t121777, uint32_t(3)); }); double off3_54600 = Jmax(0.0, (num(z_54594) - 62.0)); double a2_54601 = ((0.185 * Jmin(off3_54600, 170.0)) + ((1.4 * num(n3_54598)) * Jmin(1.0, (off3_54600 / 60.0)))); double b_54602 = ({ double t121779 = ({ double t121778 = Jmax(0.0, (num(z_54594) - 250.0)); (t121778 * (0.15 + (0.09 * num(n3_54598)))); }); (t121779 + ((0.02 * Jmin(num(z_54594), 900.0)) * num(g_54599))); });
return (less(z_54594, Value(62.0), 0) ? base9_54595 : ({ Value t121780 = add(base9_54595, Value(a2_54601)); add(t121780, Value(Jmin(b_54602, (90.0 + (40.0 * num(n3_54598)))))); }));
}
// function 55137
Value w8660(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_54901 = c.fn->held_()[0];  Value K_54902 = c[0]; Value n3_54903 = c[1]; Value z_54904 = c[2]; Value i0_54905 = c[3]; Value N8_54906 = c[4]; Value x02_54907 = c[5]; Value dx_54908 = c[6]; Value SP_54909 = c[7]; Value Y_54910 = c[8]; 
(void)({ const Value t122498[] = {K_54902, n3_54903, z_54904, i0_54905, N8_54906, x02_54907, dx_54908, SP_54909, Y_54910}; call(first3_54901, undefined, t122498, uint32_t(9)); });
Value sd_54911 = get(get(K_54902, NM(90), SITE(82876)), NM(72), SITE(82877)); const Value t122499 = K_54902; needObject(t122499); Value c2_54912 = get(t122499, NM(99), SITE(82878)); Value css11_54913 = get(t122499, NM(188), SITE(82879)); double m3_54914 = ({ Value t122500 = get(K_54902, NM(154), SITE(82880)); (num(t122500) / num(add(z_54904, get(K_54902, NM(249), SITE(82881))))); });
if (truthy(({ const Value t122502 = ({ const Value t122501[] = {K_54902, TX(1590)}; call(G.has3_1501, undefined, t122501, uint32_t(2)); }); !truthy(t122502) ? t122502 : Value((equal(z_54904, Value(900.0)) || equal(z_54904, Value(1800.0)))); }))) {
(void)f120(K_54902, n3_54903, z_54904, i0_54905, N8_54906, x02_54907, dx_54908, SP_54909, Y_54910, made(SHAPE(1160), {Value(function(w8661, "share", 2, {K_54902, sd_54911, n3_54903}, 2)), Value((equal(z_54904, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_54904, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t122504 = ({ const Value t122503[] = {K_54902, TX(1603)}; call(G.has3_1501, undefined, t122503, uint32_t(2)); }); !truthy(t122504) ? t122504 : Value(equal(z_54904, Value(1800.0))); }))) {
(void)f120(K_54902, n3_54903, z_54904, i0_54905, N8_54906, x02_54907, dx_54908, SP_54909, Y_54910, made(SHAPE(1160), {Value(function(w8663, "share", 1, {sd_54911, K_54902}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t122507 = ({ const Value t122506 = ({ const Value t122505[] = {K_54902, TX(1603)}; call(G.has3_1501, undefined, t122505, uint32_t(2)); }); !truthy(t122506) ? t122506 : Value(less(get(K_54902, NM(300), SITE(82882)), Value(0.5), 0)); }); !truthy(t122507) ? t122507 : Value((((equal(z_54904, Value(260.0)) || equal(z_54904, Value(480.0))) || equal(z_54904, Value(900.0))) || equal(z_54904, Value(1800.0)))); }))) {
{
double G14_54921 = (num(z_54904) * 0.2); double a2_54922 = (std::floor(((num(i0_54905) * num(dx_54908)) / G14_54921)) - 1.0); double b_54923 = (std::ceil(((num(add(i0_54905, N8_54906)) * num(dx_54908)) / G14_54921)) + 1.0); Value y02_54924 = ({ Value t122508 = get(get(K_54902, NM(204), SITE(82883)), NM(33), SITE(82884)); add(t122508, get(get(K_54902, NM(204), SITE(82885)), NM(155), SITE(82886))); });
(void)({ const Value t122509 = c2_54912; invoke(t122509, NM(132), SITE(82887), nullptr, uint32_t(0)); });
double any2_54925 = 0.0;
{ Box* g_54926 = box(Value(a2_54922));
for (bool t122510 = false;; t122510 = true) { if (t122510) { g_54926 = box(g_54926->v); (g_54926->v = Value((num(g_54926->v) + 1.0)));
 } if (!less(g_54926->v, Value(b_54923), 2)) break;
{
double X_54928 = (num(({ Value t122511 = g_54926->v; add(t122511, f8665(1.0, sd_54911, g_54926, n3_54903)); })) * G14_54921);
if ((less(f8665(0.0, sd_54911, g_54926, n3_54903), Value(0.5), 1) || less(({ const Value t122512 = get(K_54902, NM(90), SITE(82888)); ({ const Value t122513[] = {Value(X_54928), Value(function(w8666, "", 1, {}, 2))}; invoke(t122512, NM(266), SITE(82889), t122513, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_54929 = ({ const Value t122514 = K_54902; ({ const Value t122515[] = {Value(X_54928), z_54904}; invoke(t122514, NM(260), SITE(82890), t122515, uint32_t(2)); }); }); Value y_54930 = ({ Value t122520 = ({ const Value t122516 = K_54902; ({ const Value t122517[] = {({ const Value t122518 = get(K_54902, NM(62), SITE(82891)); ({ const Value t122519[] = {Value(X_54928), z_54904}; invoke(t122518, NM(6), SITE(82892), t122519, uint32_t(2)); }); }), z_54904}; invoke(t122516, NM(261), SITE(82893), t122517, uint32_t(2)); }); }); add(t122520, Value(((num(z_54904) * (0.02 + (0.045 * num(f8665(2.0, sd_54911, g_54926, n3_54903))))) * m3_54914))); }); double w_54931 = ((num(z_54904) * (0.03 + (0.05 * num(f8665(3.0, sd_54911, g_54926, n3_54903))))) * m3_54914); double h4_54932 = (w_54931 * (0.1 + (0.1 * num(f8665(4.0, sd_54911, g_54926, n3_54903)))));
if ((less(y_54930, y02_54924, 1) || (h4_54932 < 0.8))) {
continue;
}
(void)(any2_54925 = 1.0);
{ double e_54935 = 0.0;
for (; (e_54935 <= 9.0); (e_54935 = (e_54935 + 1.0))) {
{
double t_54936 = ({ double t122522 = (e_54935 / 9.0); (t122522 * G.TAU6_260); }); double k_54937 = (0.8 + (0.35 * num(({ const Value t122523[] = {sd_54911, g_54926->v, Value(Jmod(e_54935, 9.0))}; call(G.hash_29, undefined, t122523, uint32_t(3)); }))));
(void)({ const Value t122524 = c2_54912; const Value t122525 = element(t122524, (truthy(e_54935) ? TX(87) : TX(88))); ({ const Value t122526[] = {add(add(x_54929, Value(((std::cos(t_54936) * w_54931) * k_54937))), Value((h4_54932 * std::sin(t_54936)))), add(y_54930, Value(((std::sin(t_54936) * h4_54932) * k_54937)))}; call(t122525, t122524, t122526, uint32_t(2)); }); });
}
} }
(void)({ const Value t122527 = c2_54912; invoke(t122527, NM(137), SITE(82894), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_54925)) {
{
(void)({ const Value t122533 = ({ const Value t122528[] = {({ const Value t122529 = K_54902; ({ const Value t122530[] = {z_54904, ({ const Value t122531 = get(K_54902, NM(190), SITE(82895)); ({ const Value t122532[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t122531, NM(229), SITE(82896), t122532, uint32_t(1)); }); })}; invoke(t122529, NM(248), SITE(82897), t122530, uint32_t(2)); }); }), Value(0.85)}; call(css11_54913, undefined, t122528, uint32_t(2)); }); set(c2_54912, NM(49), t122533, SITE(82898)); t122533; });
(void)({ const Value t122534 = c2_54912; invoke(t122534, NM(134), SITE(82899), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t122536 = ({ const Value t122535[] = {K_54902, TX(6489)}; call(G.has3_1501, undefined, t122535, uint32_t(2)); }); !truthy(t122536) ? t122536 : Value((((equal(z_54904, Value(260.0)) || equal(z_54904, Value(480.0))) || equal(z_54904, Value(900.0))) || equal(z_54904, Value(1800.0)))); }))) {
{
Value l_54938 = Value(array()); double gap3_54939 = (num(element(made(SHAPE(1444), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_54904)) * m3_54914); double rows2_54940 = (equal(z_54904, Value(260.0)) ? 5.0 : 7.0);
{ double q2_54941 = 0.0;
for (; (q2_54941 < rows2_54940); (q2_54941 = (q2_54941 + 1.0))) {
{
double G14_54942 = 14.0;
bool on13_54943 = false;
{ double i_54944 = 0.0;
for (; less(Value(i_54944), N8_54906, 0); (i_54944 = (i_54944 + 1.0))) {
{
double X_54945 = (num(add(i0_54905, Value(i_54944))) * num(dx_54908)); double g_54946 = std::floor((num(add(i0_54905, Value(i_54944))) / G14_54942)); bool yes_54947 = (less(({ const Value t122539[] = {sd_54911, Value((1680.0 + q2_54941)), Value(g_54946), n3_54903}; call(G.hash_29, undefined, t122539, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t122540 = get(K_54902, NM(90), SITE(82900)); ({ const Value t122541[] = {Value(X_54945), Value(function(w8667, "", 1, {}, 2))}; invoke(t122540, NM(266), SITE(82901), t122541, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_54947) {
{
(void)(on13_54943 = false);
continue;
}
}
Value x_54948 = add(x02_54907, Value((i_54944 * num(SP_54909)))); Value y_54949 = ({ Value t122546 = ({ Value t122544 = element(Y_54910, i_54944); add(t122544, Value((gap3_54939 * ({ double t122543 = (q2_54941 + 0.6); (t122543 + (0.3 * num(({ const Value t122542[] = {sd_54911, Value(1685.0), Value(g_54946), Value(q2_54941)}; call(G.hash_29, undefined, t122542, uint32_t(4)); })))); })))); }); add(t122546, Value((1.6 * num(({ const Value t122545[] = {sd_54911, Value((1690.0 + q2_54941)), Value((X_54945 / (num(z_54904) * 0.1)))}; call(G.noise_30, undefined, t122545, uint32_t(3)); }))))); });
(void)({ const Value t122547 = l_54938; ({ const Value t122548[] = {listed({x_54948, y_54949, Value(on13_54943)})}; invoke(t122547, NM(5), SITE(82902), t122548, uint32_t(1)); }); });
(void)(on13_54943 = true);
}
} }
}
} }
(void)({ const Value t122549 = c2_54912; invoke(t122549, NM(132), SITE(82903), nullptr, uint32_t(0)); });
for (Walk t122550(l_54938); t122550.next();) { const Value t122551 = listOf(t122550.now()); Value x_54951 = element(t122551, 0.0); Value y_54952 = element(t122551, 1.0); Value on13_54953 = element(t122551, 2.0);
(void)({ const Value t122552 = c2_54912; const Value t122553 = element(t122552, (truthy(on13_54953) ? TX(87) : TX(88))); ({ const Value t122554[] = {x_54951, y_54952}; call(t122553, t122552, t122554, uint32_t(2)); }); });
}
(void)({ const Value t122562 = ({ const Value t122555[] = {({ const Value t122556 = K_54902; ({ const Value t122557[] = {z_54904, ({ const Value t122558 = K_54902; ({ const Value t122559[] = {({ const Value t122560 = get(K_54902, NM(190), SITE(82904)); ({ const Value t122561[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t122560, NM(229), SITE(82905), t122561, uint32_t(1)); }); }), Value(0.5)}; invoke(t122558, NM(245), SITE(82906), t122559, uint32_t(2)); }); })}; invoke(t122556, NM(248), SITE(82907), t122557, uint32_t(2)); }); }), Value(0.62)}; call(css11_54913, undefined, t122555, uint32_t(2)); }); set(c2_54912, NM(131), t122562, SITE(82908)); t122562; });
(void)({ const double t122563 = Jmax(0.7, (1.1 * m3_54914)); set(c2_54912, NM(135), Value(t122563), SITE(82909)); t122563; });
(void)({ const Value t122564 = c2_54912; invoke(t122564, NM(136), SITE(82910), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t122566 = ({ const Value t122565[] = {K_54902, TX(6489)}; call(G.has3_1501, undefined, t122565, uint32_t(2)); }); !truthy(t122566) ? t122566 : Value((equal(z_54904, Value(260.0)) || equal(z_54904, Value(150.0)))); }))) {
for (Walk t122567(({ const Value t122569 = (equal(z_54904, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t122569, NM(3), SITE(82911), nullptr, uint32_t(0)); })); t122567.next();) { const Value t122568 = listOf(t122567.now()); Value e_54954 = element(t122568, 0.0); Value zz_54955 = element(t122568, 1.0);
(void)f123(K_54902, made(SHAPE(1159), {zz_54955, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_54955) / 46.0)) | i32(0.0)))), Value(function(w8668, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122571 = ({ const Value t122570[] = {K_54902, TX(6489)}; call(G.has3_1501, undefined, t122570, uint32_t(2)); }); !truthy(t122571) ? t122571 : Value((equal(z_54904, Value(95.0)) || equal(z_54904, Value(68.0)))); }))) {
for (Walk t122572((equal(z_54904, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t122572.next();) { Value zz_54957 = t122572.now();
(void)f123(K_54902, made(SHAPE(1159), {zz_54957, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_54904, Value(68.0)) ? 1.0 : 0.0))), Value(function(w8669, "has", 1, {}, 2)), G.strip_1505}));
}
}
if (truthy(({ const Value t122574 = ({ const Value t122573[] = {K_54902, TX(2235)}; call(G.has3_1501, undefined, t122573, uint32_t(2)); }); !truthy(t122574) ? t122574 : Value(((equal(z_54904, Value(480.0)) || equal(z_54904, Value(900.0))) || equal(z_54904, Value(1800.0)))); }))) {
{
Value d_54960 = Value(array());
{ double i_54965 = 0.0;
for (; less(Value(i_54965), N8_54906, 0); (i_54965 = (i_54965 + 1.0))) {
{
double X_54966 = (num(add(i0_54905, Value(i_54965))) * num(dx_54908)); Value w_54967 = f8670(X_54966, K_54902);
(void)({ const Value t122576 = d_54960; ({ const Value t122577[] = {Value((truthy(w_54967) ? Jmax(0.0, (num(add(({ Value t122580 = ({ const Value t122578[] = {sd_54911, add(Value(1700.0), n3_54903), Value((X_54966 / (num(z_54904) * 0.34)))}; call(G.noise_30, undefined, t122578, uint32_t(3)); }); add(t122580, Value((0.5 * num(({ const Value t122579[] = {sd_54911, add(Value(1705.0), n3_54903), Value((X_54966 / (num(z_54904) * 0.1)))}; call(G.noise_30, undefined, t122579, uint32_t(3)); }))))); }), w_54967)) - 0.42)) : 0.0))}; invoke(t122576, NM(5), SITE(82912), t122577, uint32_t(1)); }); });
}
} }
Value q2_54961 = ({ const Value t122581 = K_54902; ({ const Value t122582[] = {z_54904, ({ const Value t122583 = K_54902; ({ const Value t122584[] = {({ const Value t122585 = get(K_54902, NM(190), SITE(82913)); ({ const Value t122586[] = {(truthy(({ const Value t122591[] = {K_54902, TX(6490)}; call(G.has3_1501, undefined, t122591, uint32_t(2)); })) ? ({ const Value t122587 = K_54902; ({ const Value t122588[] = {listed({Value(70.0), Value(92.0), Value(54.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_54902, NM(244), SITE(82914))) * 0.7))}; invoke(t122587, NM(189), SITE(82915), t122588, uint32_t(3)); }); }) : ({ const Value t122589 = K_54902; ({ const Value t122590[] = {listed({Value(50.0), Value(74.0), Value(52.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_54902, NM(244), SITE(82916))) * 0.35))}; invoke(t122589, NM(189), SITE(82917), t122590, uint32_t(3)); }); }))}; invoke(t122585, NM(229), SITE(82918), t122586, uint32_t(1)); }); }), Value(0.45)}; invoke(t122583, NM(245), SITE(82919), t122584, uint32_t(2)); }); })}; invoke(t122581, NM(248), SITE(82920), t122582, uint32_t(2)); }); });
double a2_54962 = (-1.0);
(void)({ const Value t122592 = c2_54912; invoke(t122592, NM(132), SITE(82921), nullptr, uint32_t(0)); });
{ double i_54968 = 0.0;
for (; less(Value(i_54968), N8_54906, 2); (i_54968 = (i_54968 + 1.0))) {
{
bool on13_54969 = (less(Value(i_54968), N8_54906, 0) && less(element(d_54960, i_54968), Value(0.03), 1));
if ((on13_54969 && (a2_54962 < 0.0))) {
(void)(a2_54962 = i_54968);
}
if ((on13_54969 || (a2_54962 < 0.0))) {
continue;
}
if ((({ double t122594 = i_54968; (t122594 - a2_54962); }) > 2.0)) {
{
{ double e_54970 = a2_54962;
for (; ({ double t122596 = e_54970; (t122596 < i_54968); }); (e_54970 = (e_54970 + 1.0))) {
(void)({ const Value t122597 = c2_54912; const Value t122598 = element(t122597, (({ double t122599 = e_54970; (t122599 == a2_54962); }) ? TX(88) : TX(87))); ({ const Value t122600[] = {add(x02_54907, Value((e_54970 * num(SP_54909)))), Value(({ Value t122603 = element(Y_54910, e_54970); (num(t122603) - (({ double t122602 = Jmin(1.0, (num(element(d_54960, e_54970)) * 5.0)); (t122602 * (6.0 + (9.0 * num(({ const Value t122601[] = {sd_54911, Value(1706.0), add(i0_54905, Value(e_54970))}; call(G.hash_29, undefined, t122601, uint32_t(3)); }))))); }) * m3_54914)); }))}; call(t122598, t122597, t122600, uint32_t(2)); }); });
} }
{ double e_54971 = (i_54968 - 1.0);
for (; ({ double t122605 = e_54971; (t122605 >= a2_54962); }); (e_54971 = (e_54971 - 1.0))) {
(void)({ const Value t122606 = c2_54912; ({ const Value t122607[] = {add(x02_54907, Value((e_54971 * num(SP_54909)))), ({ Value t122608 = element(Y_54910, e_54971); add(t122608, Value((((Jmin(1.0, (num(element(d_54960, e_54971)) * 1.9)) * num(z_54904)) * 0.07) * m3_54914))); })}; invoke(t122606, NM(138), SITE(82922), t122607, uint32_t(2)); }); });
} }
(void)({ const Value t122609 = c2_54912; invoke(t122609, NM(137), SITE(82923), nullptr, uint32_t(0)); });
}
}
(void)(a2_54962 = (-1.0));
}
} }
(void)({ const Value t122611 = ({ const Value t122610[] = {q2_54961}; call(css11_54913, undefined, t122610, uint32_t(1)); }); set(c2_54912, NM(49), t122611, SITE(82924)); t122611; });
(void)({ const Value t122612[] = {Value(function(w8672, "", 0, {c2_54912}, 2))}; call(G.row_305, undefined, t122612, uint32_t(1)); });
}
}
if (truthy(({ const Value t122614 = ({ const Value t122613[] = {K_54902, TX(6490)}; call(G.has3_1501, undefined, t122613, uint32_t(2)); }); !truthy(t122614) ? t122614 : Value(equal(z_54904, Value(53.0))); }))) {
(void)f123(K_54902, made(SHAPE(1114), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w8673, "has", 1, {}, 2)), G.shore_1504}));
}
return undefined;
}
// function 55144
Value w8664(const Call& c) { (void)c;     Value R3_54920 = c[0]; 
return Value((truthy(get(R3_54920, NM(2680), SITE(82930))) ? 1.0 : 0.0));
}
// heap2 55688
Value w8720(const Call& c) { (void)c;     Value P14_55091 = c[0]; Value a2_55092 = c[1]; Value b_55093 = c[2]; Value n3_55094 = c[3]; Value r_55095 = c[4]; Value cols_55096 = c[5]; 
{ double e_55097 = 0.0;
for (; less(Value(e_55097), n3_55094, 0); (e_55097 = (e_55097 + 1.0))) {
(void)({ const Value t122823 = P14_55091; ({ const Value t122824[] = {({ Value t122825 = add(a2_55092, Value(((Jmod(e_55097, 5.0) * num(r_55095)) * 1.9))); add(t122825, Value(((double(i32((e_55097 / 5.0)) | i32(0.0)) * num(r_55095)) * 0.9))); }), add(b_55093, Value(((double(i32((e_55097 / 5.0)) | i32(0.0)) * num(r_55095)) * 1.6))), r_55095, element(cols_55096, ({ double t122826 = e_55097; Jmod(t122826, num(lengthOf(cols_55096, SITE(83104)))); })), Value(false)}; invoke(t122823, NM(207), SITE(83105), t122824, uint32_t(5)); }); });
} }
return undefined;
}
// larch 56432
Value w8786(const Call& c) { (void)c;     Value set7_55409 = c[0]; Value h4_55410 = c[1]; Value S37_55411 = c[2]; 
return get(S37_55411, NM(340), SITE(83493));
}
// function 57738
Value w8891(const Call& c) { (void)c;   const Value T4_55980 = c.fn->held_()[0];  Value q2_55998 = c[0]; 
return ({ const Value t125322 = T4_55980; ({ const Value t125323[] = {q2_55998}; invoke(t125322, NM(197), SITE(84592), t125323, uint32_t(1)); }); });
}
// d 57779
Value f8896(Value q2_56031, Value K_56015, Value z_56017) { Globals& G = *now_; 
return ({ const Value t125369 = K_56015; ({ const Value t125370[] = {({ const Value t125371 = K_56015; ({ const Value t125372[] = {({ const Value t125373 = K_56015; ({ const Value t125374[] = {({ const Value t125375 = K_56015; ({ const Value t125376[] = {z_56017, ({ const Value t125377 = get(K_56015, NM(190), SITE(84633)); ({ const Value t125378[] = {({ const Value t125379 = K_56015; ({ const Value t125380[] = {q2_56031}; invoke(t125379, NM(1440), SITE(84634), t125380, uint32_t(1)); }); })}; invoke(t125377, NM(229), SITE(84635), t125378, uint32_t(1)); }); })}; invoke(t125375, NM(248), SITE(84636), t125376, uint32_t(2)); }); }), get(get(K_56015, NM(190), SITE(84637)), NM(62), SITE(84638)), Value((0.3 * num(get(get(K_56015, NM(190), SITE(84639)), NM(179), SITE(84640)))))}; invoke(t125373, NM(189), SITE(84641), t125374, uint32_t(3)); }); }), G.BLACK7_1564, Value(0.02)}; invoke(t125371, NM(189), SITE(84642), t125372, uint32_t(3)); }); })}; invoke(t125369, NM(188), SITE(84643), t125370, uint32_t(1)); }); });
}
// function 57804
Value w8901(const Call& c) { (void)c;   const double breath_56041 = num(c.fn->held_()[0]);  Value p_56050 = c[0]; 
return listed({element(p_56050, 0.0), add(element(p_56050, 1.0), Value(breath_56041))});
}
// function 58358
Value w8964(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_56364 = c.fn->held_()[0]; const Value off3_56363 = c.fn->held_()[1]; const Value b_56360 = c.fn->held_()[2]; const double on13_56362 = num(c.fn->held_()[3]);  Value q2_56367 = c[0]; Value i_56368 = c[1]; 
return ({ const Value t126306[] = {({ const Value t126307[] = {q2_56367, element(dry6_56364, i_56368), ({ const Value t126308[] = {off3_56363}; call(G.clamp_25, undefined, t126308, uint32_t(1)); })}; call(G.mix_26, undefined, t126307, uint32_t(3)); }), element(b_56360, i_56368), Value(on13_56362)}; call(G.mix_26, undefined, t126306, uint32_t(3)); });
}
// palmtree 58447
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56493 = c[0]; 
double lean5_56494 = ((num(({ const Value t126410[] = {s2_56493, Value(1.0)}; call(G.hash_29, undefined, t126410, uint32_t(2)); })) - 0.5) * 0.06); Value m3_56495 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_56494 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_56494 - 0.009)), Value(0.9)}), listed({Value((lean5_56494 + 0.009)), Value(0.9)}), listed({Value(((lean5_56494 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t126411[] = {s2_56493, Value(lean5_56494), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1634, undefined, t126411, uint32_t(7)); })});
{ double e_56497 = 0.0;
for (; (e_56497 < 13.0); (e_56497 = (e_56497 + 1.0))) {
{
double a2_56498 = ((-2.05) + ((4.1 * e_56497) / 12.0)); double L2_56499 = (0.115 * (0.86 + (0.28 * num(({ const Value t126413[] = {s2_56493, Value(e_56497), Value(4.0)}; call(G.hash_29, undefined, t126413, uint32_t(3)); }))))); double x_56500 = (lean5_56494 + (std::sin(a2_56498) * L2_56499)); double y_56501 = (0.915 + ((std::cos(a2_56498) * L2_56499) * 0.8));
(void)({ const Value t126414 = m3_56495; ({ const Value t126415[] = {listed({listed({Value(lean5_56494), Value(0.925)}), listed({add(({ const Value t126416[] = {Value(lean5_56494), Value(x_56500), Value(0.55)}; call(G.mix_26, undefined, t126416, uint32_t(3)); }), Value(0.012)), add(({ const Value t126417[] = {Value(0.925), Value(y_56501), Value(0.5)}; call(G.mix_26, undefined, t126417, uint32_t(3)); }), Value(0.016))}), listed({Value(x_56500), Value(y_56501)}), listed({Value((num(({ const Value t126418[] = {Value(lean5_56494), Value(x_56500), Value(0.55)}; call(G.mix_26, undefined, t126418, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t126419[] = {Value(0.925), Value(y_56501), Value(0.5)}; call(G.mix_26, undefined, t126419, uint32_t(3)); })) - 0.012))})})}; invoke(t126414, NM(5), SITE(85293), t126415, uint32_t(1)); }); });
}
} }
Value g_56496 = ({ const Value t126420[] = {m3_56495}; call(G.group5_1636, undefined, t126420, uint32_t(1)); });
(void)({ const Value t126421 = listed({element(m3_56495, 0.0)}); set(g_56496, NM(583), t126421, SITE(85294)); t126421; });
return g_56496;
}
// function 58986
Value w9016(const Call& c) { (void)c;   const Value town2_56600 = c.fn->held_()[0];  Value K_56601 = c[0]; Value l_56602 = c[1]; Value T4_56603 = c[2]; 
for (Walk t126591(l_56602); t126591.next();) { Value p_56604 = t126591.now();
(void)({ const Value t126592 = K_56601; ({ const Value t126593[] = {glue({TX(6750), get(T4_56603, NM(74), SITE(85381)), TX(102), get(T4_56603, NM(192), SITE(85382)), TX(102), get(p_56604, NM(78), SITE(85383))}), get(p_56604, NM(0), SITE(85384)), get(p_56604, NM(33), SITE(85385)), get(T4_56603, NM(191), SITE(85386)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w9017, "", 2, {p_56604, T4_56603, town2_56600}, 2)), Value(function(w9019, "", 1, {p_56604, T4_56603}, 2))}; invoke(t126592, NM(606), SITE(85387), t126593, uint32_t(7)); }); });
}
return undefined;
}
// night 59209
Value w9035(const Call& c) { (void)c;     Value e_56654 = c[0]; 
return Value(less(get(e_56654, NM(179), SITE(85472)), Value(0.75), 1));
}
// function 60189
Value w9092(const Call& c) { (void)c;   const Value K_56796 = c.fn->held_()[0]; const Value z_56798 = c.fn->held_()[1];  Value X_56805 = c[0]; 
return ({ const Value t126849 = get(K_56796, NM(62), SITE(85561)); ({ const Value t126850[] = {X_56805, z_56798}; invoke(t126849, NM(6), SITE(85562), t126850, uint32_t(2)); }); });
}
// function 60496
Value w9128(const Call& c) { (void)c;     Value a2_57042 = c[0]; Value b_57043 = c[1]; 
return Value(({ Value t127466 = element(b_57043, 1.0); (num(t127466) - num(element(a2_57042, 1.0))); }));
}
// aspencarving 62346
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_58180 = c[0]; Value q2_58181 = c[1]; Value T4_58182 = c[2]; 
Value P14_58183 = f89(K_58180, T4_58182, undefined); double q0_58184 = std::fabs(num(get(q2_58181, NM(78), SITE(87822)))); Value S37_58185 = get(get(K_58180, NM(239), SITE(87823)), NM(1481), SITE(87824)); Value leafy_58186 = ({ const Value t130536 = K_58180; ({ const Value t130537[] = {({ const Value t130538 = K_58180; ({ const Value t130539[] = {({ const Value t130540 = K_58180; ({ const Value t130541[] = {get(q2_58181, NM(74), SITE(87825)), ({ const Value t130542 = K_58180; ({ const Value t130543[] = {({ const Value t130544 = get(K_58180, NM(190), SITE(87826)); ({ const Value t130545[] = {get(({ Value t130547 = G.leaf_1643; f2310(t130547, ({ const Value t130546[] = {K_58180}; call(G.doyOf_270, undefined, t130546, uint32_t(1)); })); }), NM(1481), SITE(87827))}; invoke(t130544, NM(229), SITE(87828), t130545, uint32_t(1)); }); }), Value(0.45)}; invoke(t130542, NM(245), SITE(87829), t130543, uint32_t(2)); }); })}; invoke(t130540, NM(248), SITE(87830), t130541, uint32_t(2)); }); }), get(get(K_58180, NM(190), SITE(87831)), NM(62), SITE(87832)), Value((0.5 * (1.0 - num(get(get(K_58180, NM(190), SITE(87833)), NM(223), SITE(87834))))))}; invoke(t130538, NM(189), SITE(87835), t130539, uint32_t(3)); }); })}; invoke(t130536, NM(188), SITE(87836), t130537, uint32_t(1)); }); });
for (Walk t130548(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t130548.next();) { const Value t130549 = listOf(t130548.now()); Value a2_58187 = element(t130549, 0.0); Value w_58188 = element(t130549, 1.0); Value h4_58189 = element(t130549, 2.0); Value j_58190 = element(t130549, 3.0);
{
(void)({ const Value t130550 = get(K_58180, NM(99), SITE(87837)); invoke(t130550, NM(132), SITE(87838), nullptr, uint32_t(0)); });
(void)({ const Value t130551 = K_58180; ({ const Value t130552[] = {get(K_58180, NM(99), SITE(87839)), element(S37_58185, ({ Value t130553 = add(Value(q0_58184), j_58190); Jmod(num(t130553), num(lengthOf(S37_58185, SITE(87840)))); })), ({ const Value t130554 = P14_58183; ({ const Value t130555[] = {a2_58187}; invoke(t130554, NM(76), SITE(87841), t130555, uint32_t(1)); }); }), ({ const Value t130556 = P14_58183; ({ const Value t130557[] = {Value(0.0)}; invoke(t130556, NM(198), SITE(87842), t130557, uint32_t(1)); }); }), Value((num(h4_58189) * num(get(T4_58182, NM(191), SITE(87843)))))}; invoke(t130551, NM(242), SITE(87844), t130552, uint32_t(5)); }); });
(void)({ const Value t130558 = leafy_58186; set(get(K_58180, NM(99), SITE(87845)), NM(49), t130558, SITE(87846)); t130558; });
(void)({ const Value t130559 = get(K_58180, NM(99), SITE(87847)); invoke(t130559, NM(134), SITE(87848), nullptr, uint32_t(0)); });
(void)({ Value t130561 = get(K_58180, NM(99), SITE(87850)); ({ const Value t130560 = get(P14_58183, NM(196), SITE(87849)); set(t130561, NM(131), t130560, SITE(87851)); t130560; }); });
(void)({ const double t130562 = 0.7; set(get(K_58180, NM(99), SITE(87852)), NM(135), Value(t130562), SITE(87853)); t130562; });
(void)({ const Value t130563 = get(K_58180, NM(99), SITE(87854)); invoke(t130563, NM(54), SITE(87855), nullptr, uint32_t(0)); });
(void)({ const Value t130564 = get(K_58180, NM(99), SITE(87856)); const Value t130566 = get(t130564, NM(151), SITE(87857)); const double t130567 = (num(t130566) * 0.5); set(t130564, NM(151), Value(t130567), SITE(87858)); t130567; });
(void)({ const Value t130568 = get(K_58180, NM(99), SITE(87859)); invoke(t130568, NM(136), SITE(87860), nullptr, uint32_t(0)); });
(void)({ const Value t130569 = get(K_58180, NM(99), SITE(87861)); invoke(t130569, NM(61), SITE(87862), nullptr, uint32_t(0)); });
(void)({ const Value t130570 = P14_58183; ({ const Value t130571[] = {listed({listed({Value((num(a2_58187) - (num(w_58188) / 2.0))), Value(0.0)}), listed({Value((num(a2_58187) - (num(w_58188) * 0.34))), Value((num(h4_58189) * 0.46))}), listed({add(a2_58187, Value((num(w_58188) * 0.34))), Value((num(h4_58189) * 0.46))}), listed({add(a2_58187, Value((num(w_58188) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t130570, NM(203), SITE(87863), t130571, uint32_t(2)); }); });
{ double e_58191 = 0.0;
for (; (e_58191 < 7.0); (e_58191 = (e_58191 + 1.0))) {
(void)({ const Value t130573 = P14_58183; ({ const Value t130574[] = {listed({listed({listed({Value((num(a2_58187) - (num(w_58188) * 0.36))), Value((0.7 + ((e_58191 * num(h4_58189)) * 0.06)))}), listed({Value(({ double t130575 = (num(a2_58187) - (num(w_58188) * 0.36)); (t130575 + (num(w_58188) * 0.4)); })), Value((0.74 + ((e_58191 * num(h4_58189)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t130573, NM(205), SITE(87864), t130574, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t130576 = P14_58183; ({ const Value t130577[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t130576, NM(205), SITE(87865), t130577, uint32_t(3)); }); });
if (truthy(({ const Value t130578[] = {K_58180}; call(G.out4_1740, undefined, t130578, uint32_t(1)); }))) {
{
(void)({ const Value t130579[] = {K_58180, q2_58181, Value((-3.0)), made(SHAPE(175), {Value(1.0), TX(607)})}; call(G.one4_1743, undefined, t130579, uint32_t(4)); });
(void)({ const Value t130580[] = {K_58180, q2_58181, Value(1.2), made(SHAPE(1163), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130580, uint32_t(5)); });
}
}
return undefined;
}
// farmstand 62705
Value w9362(const Call& c) { Globals& G = *now_; (void)c;     Value K_58419 = c[0]; Value q2_58420 = c[1]; Value T4_58421 = c[2]; 
Value P14_58422 = f89(K_58419, T4_58421, undefined);
(void)({ const Value t131103 = P14_58422; ({ const Value t131104[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t131103, NM(205), SITE(88169), t131104, uint32_t(3)); }); });
(void)({ const Value t131105 = P14_58422; ({ const Value t131106[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t131105, NM(203), SITE(88170), t131106, uint32_t(2)); }); });
(void)({ const Value t131107[] = {P14_58422, Value((-2.2)), Value(4.4)}; call(G.table5_1751, undefined, t131107, uint32_t(3)); });
{ double e_58423 = 0.0;
for (; (e_58423 < 6.0); (e_58423 = (e_58423 + 1.0))) {
(void)({ const Value t131109 = P14_58422; ({ const Value t131110[] = {Value(((-1.9) + (e_58423 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t131109, NM(208), SITE(88171), t131110, uint32_t(6)); }); });
} }
{ double e_58424 = 0.0;
for (; (e_58424 < 6.0); (e_58424 = (e_58424 + 1.0))) {
(void)({ const Value t131112 = P14_58422; ({ const Value t131113[] = {Value((0.4 + (e_58424 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t131112, NM(204), SITE(88172), t131113, uint32_t(6)); }); });
} }
(void)({ const Value t131114 = P14_58422; ({ const Value t131115[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t131114, NM(208), SITE(88173), t131115, uint32_t(6)); }); });
(void)({ const Value t131116[] = {P14_58422, TX(7111), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1749, undefined, t131116, uint32_t(7)); });
if (truthy(({ const Value t131117[] = {K_58419}; call(G.out4_1740, undefined, t131117, uint32_t(1)); }))) {
{
(void)({ const Value t131118[] = {K_58419, q2_58420, Value((-3.2)), made(SHAPE(1447), {Value(1.0), Value(2.0), TX(6126)})}; call(G.one4_1743, undefined, t131118, uint32_t(4)); });
(void)({ const Value t131119[] = {K_58419, q2_58420, Value(2.9), made(SHAPE(171), {Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t131119, uint32_t(5)); });
}
}
return undefined;
}
// meerkats 64890
Value w9592(const Call& c) { Globals& G = *now_; (void)c;     Value K_59543 = c[0]; Value q2_59544 = c[1]; Value T4_59545 = c[2]; 
Value P14_59546 = ({ const Value t133400[] = {K_59543, q2_59544, T4_59545}; call(G.straight2_1836, undefined, t133400, uint32_t(3)); }); Value n3_59547 = ({ const Value t133401[] = {T4_59545, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133401, uint32_t(4)); });
(void)({ const Value t133402 = P14_59546; ({ const Value t133403[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t133404 = T4_59545; ({ const Value t133405[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t133404, NM(134), SITE(89448), t133405, uint32_t(1)); }); })}; invoke(t133402, NM(203), SITE(89449), t133403, uint32_t(2)); }); });
{ double j_59548 = 0.0;
for (; less(Value(j_59548), n3_59547, 0); (j_59548 = (j_59548 + 1.0))) {
(void)({ const Value t133407 = K_59543; ({ const Value t133408[] = {TX(865), Value(({ double t133412 = ({ double t133409 = (num(get(q2_59544, NM(81), SITE(89450))) - 1.2); (t133409 + ((j_59548 * 2.6) / num(n3_59547))); }); (t133412 + (0.2 * num(({ const Value t133410 = T4_59545; ({ const Value t133411[] = {Value((20.0 + j_59548))}; invoke(t133410, NM(97), SITE(89451), t133411, uint32_t(1)); }); })))); })), get(q2_59544, NM(74), SITE(89452)), made(SHAPE(1587), {Value(((std::sin(({ double t133413 = (num(get(K_59543, NM(94), SITE(89453))) * 0.7); (t133413 + (j_59548 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t133414 = P14_59546; ({ const Value t133415[] = {Value((0.12 + (0.1 * double(i32(j_59548) & i32(1.0)))))}; invoke(t133414, NM(198), SITE(89454), t133415, uint32_t(1)); }); }), Value(1.15)})}; invoke(t133407, NM(914), SITE(89455), t133408, uint32_t(4)); }); });
} }
return undefined;
}
// picnic 65258
Value w9643(const Call& c) { Globals& G = *now_; (void)c;     Value K_59832 = c[0]; Value q2_59833 = c[1]; Value T4_59834 = c[2]; 
Value P14_59835 = ({ const Value t134331[] = {K_59832, q2_59833, T4_59834}; call(G.straight2_1836, undefined, t134331, uint32_t(3)); }); Value stone2_59836 = ({ const Value t134332 = T4_59834; ({ const Value t134333[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t134332, NM(134), SITE(90028), t134333, uint32_t(1)); }); });
(void)({ double t134334 = (num(get(q2_59833, NM(81), SITE(90029))) - 1.4); Value t134335 = add(get(q2_59833, NM(74), SITE(90030)), Value(1.0)); Value t134336 = get(q2_59833, NM(78), SITE(90031)); f2458(K_59832, TX(1894), Value(t134334), t134335, Value(4.6), t134336, Value(function(w9644, "", 1, {T4_59834}, 2)), undefined, undefined); });
(void)({ const Value t134337 = P14_59835; ({ const Value t134338[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_59836}; invoke(t134337, NM(204), SITE(90032), t134338, uint32_t(5)); }); });
(void)({ const Value t134339 = P14_59835; ({ const Value t134340[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_59836}; invoke(t134339, NM(204), SITE(90033), t134340, uint32_t(5)); }); });
for (Walk t134341(listed({Value((-1.5)), Value(1.1)})); t134341.next();) { Value a2_59838 = t134341.now();
(void)({ const Value t134342 = P14_59835; ({ const Value t134343[] = {a2_59838, Value(0.0), Value(0.5), Value(0.42), stone2_59836}; invoke(t134342, NM(204), SITE(90034), t134343, uint32_t(5)); }); });
}
if (less(({ const Value t134344 = T4_59834; ({ const Value t134345[] = {Value(2.0)}; invoke(t134344, NM(97), SITE(90035), t134345, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t134346[] = {K_59832, ({ const Value t134347[] = {K_59832, get(q2_59833, NM(78), SITE(90036)), Value((-0.6))}; call(G.day10_1819, undefined, t134347, uint32_t(3)); }), Value(function(w9645, "", 0, {K_59832, q2_59833, T4_59834}, 2))}; call(G.show_1821, undefined, t134346, uint32_t(3)); });
}
(void)({ const Value t134348 = P14_59835; ({ const Value t134349[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t134350 = T4_59834; ({ const Value t134351[] = {listed({Value(84.0), Value(120.0), Value(88.0)})}; invoke(t134350, NM(134), SITE(90037), t134351, uint32_t(1)); }); })}; invoke(t134348, NM(204), SITE(90038), t134349, uint32_t(5)); }); });
return undefined;
}
// up6 66596
Value f9762(Value K2_60477, Value X_60478, Value z_60479, Value go4_60480) { 
const Value t136329 = K2_60477; needObject(t136329); Value c2_60481 = get(t136329, NM(99), SITE(91413)); double d_60482 = (less(z_60479, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t136338 = ({ const Value t136330 = K2_60477; ({ const Value t136331[] = {({ const Value t136332 = get(K2_60477, NM(90), SITE(91414)); ({ const Value t136333[] = {X_60478}; invoke(t136332, NM(338), SITE(91415), t136333, uint32_t(1)); }); }), z_60479}; invoke(t136330, NM(261), SITE(91416), t136331, uint32_t(2)); }); }); (num(t136338) - num(({ const Value t136334 = K2_60477; ({ const Value t136335[] = {({ const Value t136336 = get(K2_60477, NM(62), SITE(91417)); ({ const Value t136337[] = {X_60478, z_60479}; invoke(t136336, NM(6), SITE(91418), t136337, uint32_t(2)); }); }), z_60479}; invoke(t136334, NM(261), SITE(91419), t136335, uint32_t(2)); }); }))); })));
if ((d_60482 > (-1.0))) {
return call(go4_60480, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t136339 = c2_60481; invoke(t136339, NM(54), SITE(91420), nullptr, uint32_t(0)); });
(void)({ const Value t136340 = c2_60481; ({ const Value t136341[] = {Value(0.0), Value(d_60482)}; invoke(t136340, NM(153), SITE(91421), t136341, uint32_t(2)); }); });
(void)call(go4_60480, undefined, nullptr, uint32_t(0));
(void)({ const Value t136342 = c2_60481; invoke(t136342, NM(61), SITE(91422), nullptr, uint32_t(0)); });
return undefined;
}
// pane3 67253
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value K_60740 = c[0]; Value h4_60741 = c[1]; Value t137151 = c[2]; if (t137151.undef()) t137151 = G.WARM11_1907; Value col_60742 = t137151; 
return ({ const Value t137152 = K_60740; ({ const Value t137153[] = {({ const Value t137154 = K_60740; ({ const Value t137155[] = {({ const Value t137156 = K_60740; ({ const Value t137157[] = {({ const Value t137158 = get(K_60740, NM(190), SITE(91890)); ({ const Value t137159[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t137158, NM(229), SITE(91891), t137159, uint32_t(1)); }); }), get(get(K_60740, NM(190), SITE(91892)), NM(62), SITE(91893)), Value(0.3)}; invoke(t137156, NM(189), SITE(91894), t137157, uint32_t(3)); }); }), col_60742, Value((0.92 * num(({ const Value t137160 = get(K_60740, NM(190), SITE(91895)); ({ const Value t137161[] = {h4_60741, Value(Jmod((num(h4_60741) * 7.31), 1.0))}; invoke(t137160, NM(231), SITE(91896), t137161, uint32_t(2)); }); }))))}; invoke(t137154, NM(189), SITE(91897), t137155, uint32_t(3)); }); })}; invoke(t137152, NM(188), SITE(91898), t137153, uint32_t(1)); }); });
}
// neonText2 67341
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K_60803 = c[0]; Value P14_60804 = c[1]; Value t_60805 = c[2]; Value a2_60806 = c[3]; Value b_60807 = c[4]; Value h4_60808 = c[5]; Value col_60809 = c[6]; Value t137260 = c[7]; if (t137260.undef()) t137260 = Value(1.0); Value on13_60810 = t137260; Value t137261 = c[8]; if (t137261.undef()) t137261 = TX(34); Value al_60811 = t137261; 
double n3_60812 = (num(get(get(K_60803, NM(190), SITE(91961)), NM(179), SITE(91962))) * num(on13_60810)); const Value t137262 = K_60803; needObject(t137262); Value c2_60813 = get(t137262, NM(99), SITE(91963));
if (((num(h4_60808) * num(get(P14_60804, NM(191), SITE(91964)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137265 = ({ const Value t137263 = K_60803; ({ const Value t137264[] = {Value((num(h4_60808) * num(get(P14_60804, NM(191), SITE(91965))))), Value(700.0)}; invoke(t137263, NM(247), SITE(91966), t137264, uint32_t(2)); }); }); set(c2_60813, NM(48), t137265, SITE(91967)); t137265; });
(void)({ const Value t137266 = al_60811; set(c2_60813, NM(52), t137266, SITE(91968)); t137266; });
Value q2_60814 = ({ const Value t137267[] = {Value(n3_60812), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137267, uint32_t(3)); });
if ((n3_60812 > 0.02)) {
{
(void)({ const Value t137270 = ({ const Value t137268 = K_60803; ({ const Value t137269[] = {col_60809, Value((0.3 * n3_60812))}; invoke(t137268, NM(188), SITE(91969), t137269, uint32_t(2)); }); }); set(c2_60813, NM(131), t137270, SITE(91970)); t137270; });
(void)({ const double t137271 = 3.0; set(c2_60813, NM(135), Value(t137271), SITE(91971)); t137271; });
(void)({ const Value t137272 = c2_60813; ({ const Value t137273[] = {t_60805, ({ const Value t137274 = P14_60804; ({ const Value t137275[] = {a2_60806}; invoke(t137274, NM(76), SITE(91972), t137275, uint32_t(1)); }); }), ({ const Value t137276 = P14_60804; ({ const Value t137277[] = {b_60807}; invoke(t137276, NM(198), SITE(91973), t137277, uint32_t(1)); }); })}; invoke(t137272, NM(1666), SITE(91974), t137273, uint32_t(3)); }); });
}
}
(void)({ const Value t137290 = ({ const Value t137278 = K_60803; ({ const Value t137279[] = {({ const Value t137280 = K_60803; ({ const Value t137281[] = {({ const Value t137282 = K_60803; ({ const Value t137283[] = {({ const Value t137284 = get(K_60803, NM(190), SITE(91975)); ({ const Value t137285[] = {({ const Value t137286 = K_60803; ({ const Value t137287[] = {col_60809, G.WHITE12_1906, Value(0.3)}; invoke(t137286, NM(189), SITE(91976), t137287, uint32_t(3)); }); })}; invoke(t137284, NM(229), SITE(91977), t137285, uint32_t(1)); }); }), get(get(K_60803, NM(190), SITE(91978)), NM(62), SITE(91979)), Value(0.15)}; invoke(t137282, NM(189), SITE(91980), t137283, uint32_t(3)); }); }), ({ const Value t137288 = K_60803; ({ const Value t137289[] = {col_60809, G.WHITE12_1906, Value(0.45)}; invoke(t137288, NM(189), SITE(91981), t137289, uint32_t(3)); }); }), q2_60814}; invoke(t137280, NM(189), SITE(91982), t137281, uint32_t(3)); }); }), Value((1.0 - ((num(q2_60814) * 0.7) * (1.0 - n3_60812))))}; invoke(t137278, NM(188), SITE(91983), t137279, uint32_t(2)); }); }); set(c2_60813, NM(49), t137290, SITE(91984)); t137290; });
(void)({ const Value t137291 = c2_60813; ({ const Value t137292[] = {t_60805, ({ const Value t137293 = P14_60804; ({ const Value t137294[] = {a2_60806}; invoke(t137293, NM(76), SITE(91985), t137294, uint32_t(1)); }); }), ({ const Value t137295 = P14_60804; ({ const Value t137296[] = {b_60807}; invoke(t137295, NM(198), SITE(91986), t137296, uint32_t(1)); }); })}; invoke(t137291, NM(53), SITE(91987), t137292, uint32_t(3)); }); });
(void)({ const Value t137297 = TX(35); set(c2_60813, NM(52), t137297, SITE(91988)); t137297; });
(void)({ const double t137298 = 1.0; set(c2_60813, NM(135), Value(t137298), SITE(91989)); t137298; });
return undefined;
}
// function 68692
Value w9937(const Call& c) { (void)c;   const double a2_61381 = num(c.fn->held_()[0]); const double w_61383 = num(c.fn->held_()[1]); const double h4_61382 = num(c.fn->held_()[2]);  Value u2_61384 = c[0]; 
return listed({listed({Value((a2_61381 - (w_61383 * 0.56))), Value((4.0 + ((h4_61382 - 4.0) * num(u2_61384))))}), listed({Value((a2_61381 + (w_61383 * 0.56))), Value((4.6 + ((h4_61382 - 4.0) * num(u2_61384))))})});
}
// rear 68952
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61559 = c[0]; Value k_61560 = c[1]; Value f3_61561 = c[2]; 
Value h4_61562 = ({ Value t139337 = G.BIKES_1969; element(t139337, Jmod(num(k_61560), 7.0)); }); Value q2_61563 = ({ const Value t139338 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139339[] = {Value(function(w9957, "", 1, {h4_61562}, 2))}; invoke(t139338, NM(41), SITE(93226), t139339, uint32_t(1)); }); }); double g_61564 = ((Jmod((num(k_61560) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t139340 = P14_61559; ({ const Value t139341[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t139342[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_61561, undefined, t139342, uint32_t(1)); })}; invoke(t139340, NM(204), SITE(93227), t139341, uint32_t(5)); }); });
(void)({ const Value t139343 = P14_61559; ({ const Value t139344[] = {listed({listed({listed({Value(((-0.3) + g_61564)), Value(1.03)}), listed({Value((0.32 + g_61564)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t139345[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_61561, undefined, t139345, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_61559, NM(191), SITE(93228))))))}; invoke(t139343, NM(205), SITE(93229), t139344, uint32_t(3)); }); });
for (Walk t139346(listed({Value((-1.0)), Value(1.0)})); t139346.next();) { Value d_61566 = t139346.now();
(void)({ const Value t139347 = P14_61559; ({ const Value t139348[] = {Value(((num(d_61566) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t139349[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_61561, undefined, t139349, uint32_t(1)); })}; invoke(t139347, NM(204), SITE(93230), t139348, uint32_t(5)); }); });
}
(void)({ const Value t139350 = P14_61559; ({ const Value t139351[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t139352[] = {q2_61563}; call(f3_61561, undefined, t139352, uint32_t(1)); })}; invoke(t139350, NM(203), SITE(93231), t139351, uint32_t(2)); }); });
(void)({ const Value t139353 = P14_61559; ({ const Value t139354[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t139355[] = {q2_61563}; call(f3_61561, undefined, t139355, uint32_t(1)); })}; invoke(t139353, NM(203), SITE(93232), t139354, uint32_t(2)); }); });
(void)({ const Value t139356 = P14_61559; ({ const Value t139357[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t139358[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_61561, undefined, t139358, uint32_t(1)); })}; invoke(t139356, NM(203), SITE(93233), t139357, uint32_t(2)); }); });
(void)({ const Value t139359 = P14_61559; ({ const Value t139360[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t139361[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_61561, undefined, t139361, uint32_t(1)); }), Value(false)}; invoke(t139359, NM(204), SITE(93234), t139360, uint32_t(6)); }); });
(void)({ const Value t139362 = P14_61559; ({ const Value t139363[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t139364[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_61561, undefined, t139364, uint32_t(1)); })}; invoke(t139362, NM(204), SITE(93235), t139363, uint32_t(5)); }); });
(void)({ const Value t139365 = P14_61559; ({ const Value t139366[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t139367[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_61561, undefined, t139367, uint32_t(1)); })}; invoke(t139365, NM(204), SITE(93236), t139366, uint32_t(5)); }); });
return undefined;
}
// lookout 69372
Value w9991(const Call& c) { Globals& G = *now_; (void)c;     Value K_61885 = c[0]; Value q2_61886 = c[1]; Value T4_61887 = c[2]; 
Value P14_61888 = ({ const Value t140255[] = {K_61885, get(T4_61887, NM(0), SITE(93891)), get(T4_61887, NM(33), SITE(93892)), get(T4_61887, NM(191), SITE(93893)), get(T4_61887, NM(196), SITE(93894))}; call(G.pen4_1916, undefined, t140255, uint32_t(5)); }); Value f3_61889 = get(T4_61887, NM(134), SITE(93895)); const Value t140256 = T4_61887; needObject(t140256); Value r_61890 = get(t140256, NM(97), SITE(93896)); Value l_61891 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t140257 = 0.9; set(get(K_61885, NM(99), SITE(93897)), NM(135), Value(t140257), SITE(93898)); t140257; });
{ double a2_61892 = (-7.0);
for (; (a2_61892 <= 7.0); (void)(a2_61892 = (a2_61892 + 2.0))) {
(void)({ const Value t140259 = l_61891; ({ const Value t140260[] = {listed({listed({Value(a2_61892), Value(0.0)}), listed({Value(a2_61892), Value(0.95)})})}; invoke(t140259, NM(5), SITE(93899), t140260, uint32_t(1)); }); });
} }
(void)({ const Value t140261 = K_61885; ({ const Value t140262[] = {Value((num(get(q2_61886, NM(81), SITE(93900))) - 5.0)), add(get(q2_61886, NM(74), SITE(93901)), Value(0.2)), ({ Obj* t140263 = object(3); copyInto(t140263, ({ const Value t140264 = K_61885; ({ const Value t140265[] = {add(get(q2_61886, NM(78), SITE(93902)), Value(1.0))}; invoke(t140264, NM(323), SITE(93903), t140265, uint32_t(1)); }); })); t140263->put(NM(84), TX(940)); t140263->put(NM(85), Value(1.0)); Value{t140263}; })}; invoke(t140261, NM(96), SITE(93904), t140262, uint32_t(3)); }); });
(void)({ const Value t140266 = K_61885; ({ const Value t140267[] = {Value((num(get(q2_61886, NM(81), SITE(93905))) - 5.8)), add(get(q2_61886, NM(74), SITE(93906)), Value(0.2)), ({ Obj* t140268 = object(3); copyInto(t140268, ({ const Value t140269 = K_61885; ({ const Value t140270[] = {add(get(q2_61886, NM(78), SITE(93907)), Value(2.0))}; invoke(t140269, NM(323), SITE(93908), t140270, uint32_t(1)); }); })); t140268->put(NM(84), TX(48)); t140268->put(NM(85), Value(1.0)); Value{t140268}; })}; invoke(t140266, NM(96), SITE(93909), t140267, uint32_t(3)); }); });
(void)({ const Value t140271 = P14_61888; ({ const Value t140272[] = {l_61891, ({ const Value t140273[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_61889, undefined, t140273, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_61887, NM(191), SITE(93910))))))}; invoke(t140271, NM(205), SITE(93911), t140272, uint32_t(3)); }); });
(void)({ const Value t140274 = K_61885; ({ const Value t140275[] = {Value((num(get(q2_61886, NM(81), SITE(93912))) - 3.0)), Value((num(get(q2_61886, NM(74), SITE(93913))) - 0.4)), ({ Obj* t140276 = object(3); copyInto(t140276, ({ const Value t140277 = K_61885; ({ const Value t140278[] = {get(q2_61886, NM(78), SITE(93914))}; invoke(t140277, NM(323), SITE(93915), t140278, uint32_t(1)); }); })); t140276->put(NM(10), TX(607)); t140276->put(NM(85), Value((-1.0))); Value{t140276}; })}; invoke(t140274, NM(96), SITE(93916), t140275, uint32_t(3)); }); });
{ double e_61893 = 0.0;
for (; (e_61893 < 3.0); (e_61893 = (e_61893 + 1.0))) {
(void)({ const Value t140280[] = {K_61885, ({ Value t140281 = add(get(q2_61886, NM(81), SITE(93917)), Value(1.0)); add(t140281, Value((e_61893 * 1.1))); }), Value((num(get(q2_61886, NM(74), SITE(93918))) - 0.6)), Value(({ double t140283 = double(i32((num(({ const Value t140282[] = {Value(3.0)}; call(r_61890, undefined, t140282, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t140283 + e_61893); }))}; call(G.scoot_1973, undefined, t140280, uint32_t(4)); });
} }
if (less(({ const Value t140284[] = {Value(1.0)}; call(r_61890, undefined, t140284, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t140285 = P14_61888; ({ const Value t140286[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t140287[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_61889, undefined, t140287, uint32_t(1)); })}; invoke(t140285, NM(204), SITE(93919), t140286, uint32_t(5)); }); });
(void)({ const Value t140288 = P14_61888; ({ const Value t140289[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_61887, NM(196), SITE(93920)), Value(1.2)}; invoke(t140288, NM(205), SITE(93921), t140289, uint32_t(3)); }); });
(void)({ const Value t140290 = P14_61888; ({ const Value t140291[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t140292[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_61889, undefined, t140292, uint32_t(1)); })}; invoke(t140290, NM(203), SITE(93922), t140291, uint32_t(2)); }); });
(void)({ const Value t140293 = K_61885; ({ const Value t140294[] = {add(get(q2_61886, NM(81), SITE(93923)), Value(7.2)), get(q2_61886, NM(74), SITE(93924)), ({ Obj* t140295 = object(3); copyInto(t140295, ({ const Value t140296 = K_61885; ({ const Value t140297[] = {add(get(q2_61886, NM(78), SITE(93925)), Value(5.0))}; invoke(t140296, NM(323), SITE(93926), t140297, uint32_t(1)); }); })); t140295->put(NM(84), TX(48)); t140295->put(NM(85), Value((-1.0))); Value{t140295}; })}; invoke(t140293, NM(96), SITE(93927), t140294, uint32_t(3)); }); });
}
}
return undefined;
}
// species 73657
Value w10296(const Call& c) { (void)c;     Value r_63902 = c[0]; 
return (less(r_63902, Value(0.74), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63902, Value(0.84), 0) ? listed({TX(1829), Value(4.0), Value(8.0)}) : (less(r_63902, Value(0.92), 0) ? listed({TX(7250), Value(3.0), Value(6.0)}) : listed({TX(95), Value(0.5), Value(1.8)}))));
}
// species 73910
Value w10304(const Call& c) { (void)c;     Value r_63910 = c[0]; Value d_63911 = c[1]; 
return (less(r_63910, Value(0.34), 0) ? listed({TX(7363), Value(9.0), Value(17.0)}) : (less(r_63910, Value(0.56), 0) ? listed({TX(61), Value(6.0), Value(11.0)}) : (less(r_63910, Value(0.72), 0) ? listed({TX(1894), Value(2.4), Value(5.0)}) : (less(r_63910, Value((0.92 - (num(d_63911) * 0.02))), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7225), Value(1.6), Value(3.4)})))));
}
// bread 74500
Value w10342(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63997 = c[0]; 
const Value t146055 = S37_63997; needObject(t146055); Value P14_63998 = get(t146055, NM(601), SITE(97348)); Value mat5_63999 = get(t146055, NM(197), SITE(97349)); Value K_64000 = get(t146055, NM(956), SITE(97350)); Value q2_64001 = ({ Value t146056 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t146056, Jmod(num(get(S37_63997, NM(78), SITE(97351))), 3.0)); });
(void)({ const Value t146057[] = {S37_63997, Value(0.0), Value(1.7), q2_64001}; call(G.cart_2095, undefined, t146057, uint32_t(4)); });
(void)({ const Value t146058 = P14_63998; ({ const Value t146059[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t146060 = K_64000; ({ const Value t146061[] = {({ const Value t146062 = K_64000; ({ const Value t146063[] = {({ const Value t146064 = get(K_64000, NM(190), SITE(97352)); ({ const Value t146065[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t146064, NM(229), SITE(97353), t146065, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t146066 = (0.75 * num(get(S37_63997, NM(180), SITE(97354)))); (t146066 * num(get(S37_63997, NM(892), SITE(97355)))); }))}; invoke(t146062, NM(189), SITE(97356), t146063, uint32_t(3)); }); }), Value(0.75)}; invoke(t146060, NM(188), SITE(97357), t146061, uint32_t(2)); }); })}; invoke(t146058, NM(204), SITE(97358), t146059, uint32_t(5)); }); });
(void)({ const Value t146067 = P14_63998; ({ const Value t146068[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t146069[] = {q2_64001}; call(mat5_63999, undefined, t146069, uint32_t(1)); })}; invoke(t146067, NM(204), SITE(97359), t146068, uint32_t(5)); }); });
(void)({ const Value t146070 = P14_63998; ({ const Value t146071[] = {(truthy(get(S37_63997, NM(2820), SITE(97360))) ? TX(7367) : TX(7368)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t146072 = K_64000; ({ const Value t146073[] = {G.WHITE11_1876, Value(0.95)}; invoke(t146072, NM(188), SITE(97361), t146073, uint32_t(2)); }); })}; invoke(t146070, NM(60), SITE(97362), t146071, uint32_t(5)); }); });
(void)({ const Value t146074 = S37_63997; ({ const Value t146075[] = {Value(function(w10343, "", 0, {P14_63998, mat5_63999, S37_63997}, 2))}; invoke(t146074, NM(1003), SITE(97363), t146075, uint32_t(1)); }); });
(void)({ const Value t146076[] = {S37_63997, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2093, undefined, t146076, uint32_t(2)); });
(void)({ const Value t146077 = S37_63997; ({ const Value t146078[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t146077, NM(1509), SITE(97364), t146078, uint32_t(3)); }); });
return undefined;
}
// fronts10 74687
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value K_64086 = c[0]; Value look7_64087 = c[1]; 
Value sd_64088 = get(get(K_64086, NM(90), SITE(97510)), NM(72), SITE(97511));
if (equal(look7_64087, TX(7372))) {
{
(void)({ const Value t146294[] = {K_64086, Value(60.0), Value(4.4), Value(function(w10373, "", 3, {K_64086, sd_64088}, 2))}; call(G.each2_2103, undefined, t146294, uint32_t(4)); });
}
} else {
(void)({ const Value t146295[] = {K_64086, Value(60.0), Value(5.2), Value(function(w10374, "", 3, {K_64086, sd_64088}, 2))}; call(G.each2_2103, undefined, t146295, uint32_t(4)); });
}
(void)f2628(K_64086);
return undefined;
}
// delta 74892
Value w10408(const Call& c) { Globals& G = *now_; (void)c;     Value X_64262 = c[0]; Value z_64263 = c[1]; Value base9_64264 = c[2]; Value k_64265 = c[3]; Value sd_64266 = c[4]; Value w_64267 = c[5]; 
Value q2_64268 = ({ const Value t146677[] = {sd_64266, add(Value(1440.0), k_64265), Value((num(X_64262) / ((num(z_64263) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t146677, uint32_t(3)); }); double up6_64269 = Jmax(0.0, (num(base9_64264) - 9.5)); double W6_64270 = (G.WATER2_2122 + up6_64269);
if (((up6_64269 > 1.0) && less(z_64263, Value(60.0), 1))) {
return Value(({ double t146678 = (num(base9_64264) - 2.0); (t146678 + (0.4 * num(q2_64268))); }));
}
if (less(z_64263, Value(60.0), 0)) {
return Value(({ double t146679 = Jmax((W6_64270 + 1.9), (num(base9_64264) - 1.6)); (t146679 + (0.3 * num(q2_64268))); }));
}
if (less(z_64263, Value(80.0), 0)) {
return Value(((W6_64270 + 1.7) + (0.4 * num(q2_64268))));
}
if (less(z_64263, Value(120.0), 0)) {
return Value((W6_64270 + (less(({ const Value t146680[] = {sd_64266, Value(1450.0), Value((num(X_64262) / 500.0))}; call(G.noise_30, undefined, t146680, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_64268))) : (-3.0))));
}
if (less(z_64263, Value(200.0), 0)) {
return Value((W6_64270 - 4.0));
}
if (less(z_64263, Value(300.0), 0)) {
return Value((less(({ const Value t146681[] = {w_64267, X_64262}; call(G.far2_345, undefined, t146681, uint32_t(2)); }), Value(262.0), 0) ? ((W6_64270 + 1.4) + (0.6 * num(q2_64268))) : (W6_64270 - 4.0)));
}
return Value(({ double t146683 = ((W6_64270 + 2.0) + (num(q2_64268) * 0.8)); (t146683 + ({ double t146682 = (Jmax(0.0, (num(z_64263) - 6000.0)) * 0.0014); (t146682 * num(add(Value(1.0), q2_64268))); })); }));
}
// tint 75756
Value w10450(const Call& c) { (void)c;   const Value f3_64364 = c.fn->held_()[0]; const Value K_64352 = c.fn->held_()[1];  Value q2_64366 = c[0]; 
return (((equal(Value(kindOf(q2_64366)), TX(86)) && equal(element(q2_64366, 0.0), TX(1325))) && equal(lengthOf(q2_64366, SITE(97796)), Value(7.0))) ? ({ const Value t146801[] = {({ const Value t146802 = K_64352; ({ const Value t146803[] = {q2_64366}; invoke(t146802, NM(1440), SITE(97795), t146803, uint32_t(1)); }); })}; call(f3_64364, undefined, t146801, uint32_t(1)); }) : q2_64366);
}
// palmetto 75894
Value w10470(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146967[] = {G.palmetto_2168}; call(G.soft4_2171, undefined, t146967, uint32_t(1)); });
}
// cinema 76587
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_64734 = c[0]; Value i_64735 = c[1]; Value T4_64736 = c[2]; 
Value P14_64737 = ({ const Value t147695[] = {K_64734, i_64735, T4_64736}; call(G.begin_2153, undefined, t147695, uint32_t(3)); }); Value mat5_64738 = ({ const Value t147696[] = {K_64734}; call(G.near6_1913, undefined, t147696, uint32_t(1)); }); const Value t147697 = K_64734; needObject(t147697); Value c2_64739 = get(t147697, NM(99), SITE(98281)); Value L2_64740 = get(t147697, NM(190), SITE(98282)); Value time_64741 = get(t147697, NM(94), SITE(98283)); Value col_64742 = ({ Value t147699 = G.NEON3_1911; element(t147699, ({ Value t147698 = G.TUBES_2148; element(t147698, Jmod(num(get(i_64735, NM(72), SITE(98284))), 3.0)); })); }); Value wall4_64743 = ({ const Value t147700[] = {({ Value t147701 = G.PASTEL_2146; element(t147701, Jmod(double(i32(num(get(i_64735, NM(72), SITE(98285)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_64738, undefined, t147700, uint32_t(1)); });
(void)({ const Value t147702 = P14_64737; ({ const Value t147703[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_64743}; invoke(t147702, NM(204), SITE(98286), t147703, uint32_t(5)); }); });
(void)({ const Value t147704 = P14_64737; ({ const Value t147705[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_64743}; invoke(t147704, NM(203), SITE(98287), t147705, uint32_t(2)); }); });
(void)({ const Value t147706 = P14_64737; ({ const Value t147707[] = {({ const Value t147708 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t147709[] = {Value(function(w10507, "", 1, {}, 2))}; invoke(t147708, NM(41), SITE(98288), t147709, uint32_t(1)); }); }), ({ const Value t147710[] = {({ Value t147711 = G.TRIM_2147; element(t147711, Jmod(num(get(i_64735, NM(72), SITE(98289))), 5.0)); })}; call(mat5_64738, undefined, t147710, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_64736, NM(191), SITE(98290))))))}; invoke(t147706, NM(205), SITE(98291), t147707, uint32_t(3)); }); });
(void)({ const Value t147712 = P14_64737; ({ const Value t147713[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t147714[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_64738, undefined, t147714, uint32_t(1)); })}; invoke(t147712, NM(203), SITE(98292), t147713, uint32_t(2)); }); });
Value t_64744 = listed({TX(38), TX(2392), TX(2393), TX(2392), TX(1750), TX(38), TX(6199)}); double n3_64745 = 7.0;
{ double e_64747 = 0.0;
for (; (e_64747 < n3_64745); (e_64747 = (e_64747 + 1.0))) {
(void)({ const Value t147716[] = {K_64734, P14_64737, element(t_64744, e_64747), Value(0.0), Value((16.9 - (e_64747 * 1.75))), Value(1.5), col_64742, Value((({ double t147717 = Jmod(std::floor((num(time_64741) * 3.0)), 24.0); (t147717 == e_64747); }) ? 0.5 : 1.0))}; call(G.neonText2_1919, undefined, t147716, uint32_t(8)); });
} }
(void)({ const Value t147718[] = {K_64734, P14_64737, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_1911, NM(864), SITE(98293)), Value(1.4)}; call(G.tube4_1918, undefined, t147718, uint32_t(5)); });
(void)({ const Value t147719 = P14_64737; ({ const Value t147720[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t147721[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_64738, undefined, t147721, uint32_t(1)); })}; invoke(t147719, NM(204), SITE(98294), t147720, uint32_t(5)); }); });
(void)({ const Value t147724 = ({ const Value t147722 = K_64734; ({ const Value t147723[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_64740, NM(179), SITE(98295)))))}; invoke(t147722, NM(188), SITE(98296), t147723, uint32_t(2)); }); }); set(c2_64739, NM(49), t147724, SITE(98297)); t147724; });
(void)({ const Value t147725 = c2_64739; ({ const Value t147726[] = {({ const Value t147727 = P14_64737; ({ const Value t147728[] = {Value((-9.3))}; invoke(t147727, NM(76), SITE(98298), t147728, uint32_t(1)); }); }), ({ const Value t147729 = P14_64737; ({ const Value t147730[] = {Value(5.1)}; invoke(t147729, NM(198), SITE(98299), t147730, uint32_t(1)); }); }), Value((18.6 * num(get(T4_64736, NM(191), SITE(98300))))), Value((1.5 * num(get(T4_64736, NM(191), SITE(98301)))))}; invoke(t147725, NM(235), SITE(98302), t147726, uint32_t(4)); }); });
(void)({ const Value t147731 = P14_64737; ({ const Value t147732[] = {({ Value t147733 = listed({TX(7470), TX(7471), TX(7472)}); element(t147733, Jmod(num(get(i_64735, NM(72), SITE(98303))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t147734 = K_64734; ({ const Value t147735[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t147734, NM(188), SITE(98304), t147735, uint32_t(1)); }); })}; invoke(t147731, NM(60), SITE(98305), t147732, uint32_t(5)); }); });
(void)({ const Value t147736 = P14_64737; ({ const Value t147737[] = {TX(7473), Value(0.0), Value(3.62), Value(0.5), ({ const Value t147738 = K_64734; ({ const Value t147739[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t147738, NM(188), SITE(98306), t147739, uint32_t(1)); }); })}; invoke(t147736, NM(60), SITE(98307), t147737, uint32_t(5)); }); });
(void)({ const Value t147740[] = {K_64734, P14_64737, ({ const Value t147741 = global(NM(126), SITE(98308)); ({ const Value t147742[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w10508, "", 2, {}, 2))}; invoke(t147741, NM(127), SITE(98309), t147742, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_64741) * 6.0))))), Value(0.5)}; call(G.lampRow_1966, undefined, t147740, uint32_t(6)); });
(void)({ const Value t147743 = P14_64737; ({ const Value t147744[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t147745 = K_64734; ({ const Value t147746[] = {({ const Value t147747 = K_64734; ({ const Value t147748[] = {({ const Value t147749 = L2_64740; ({ const Value t147750[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t147749, NM(229), SITE(98310), t147750, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_64740, NM(179), SITE(98311)))))}; invoke(t147747, NM(189), SITE(98312), t147748, uint32_t(3)); }); })}; invoke(t147745, NM(188), SITE(98313), t147746, uint32_t(1)); }); })}; invoke(t147743, NM(204), SITE(98314), t147744, uint32_t(5)); }); });
(void)({ const Value t147751 = P14_64737; ({ const Value t147752[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t147753[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_64738, undefined, t147753, uint32_t(1)); })}; invoke(t147751, NM(204), SITE(98315), t147752, uint32_t(5)); }); });
{ double e_64750 = 0.0;
for (; (e_64750 < 4.0); (e_64750 = (e_64750 + 1.0))) {
(void)({ const Value t147755 = K_64734; ({ const Value t147756[] = {Value(({ double t147757 = (num(get(i_64735, NM(81), SITE(98316))) - 5.4); (t147757 + (e_64750 * 1.1)); })), Value((num(get(i_64735, NM(74), SITE(98317))) - 1.6)), ({ Obj* t147758 = object(2); copyInto(t147758, ({ const Value t147759 = K_64734; ({ const Value t147760[] = {Value(({ double t147761 = Jmod(num(get(i_64735, NM(72), SITE(98318))), 91.0); (t147761 + e_64750); }))}; invoke(t147759, NM(323), SITE(98319), t147760, uint32_t(1)); }); })); t147758->put(NM(85), Value(1.0)); Value{t147758}; })}; invoke(t147755, NM(96), SITE(98320), t147756, uint32_t(3)); }); });
} }
(void)({ const Value t147762[] = {K_64734, i_64735, Value((num(get(i_64735, NM(74), SITE(98321))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7474), Value(1.0)})})}; call(G.cars4_2156, undefined, t147762, uint32_t(4)); });
return undefined;
}
// S_2 77712
Value f10616(Value l_65563, double k_65560) { 
return ({ const Value t150418 = l_65563; ({ const Value t150419[] = {Value(function(w10617, "", 1, {Value(k_65560)}, 2))}; invoke(t150418, NM(41), SITE(99992), t150419, uint32_t(1)); }); });
}
// gatorpond 77748
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value K_65586 = c[0]; Value q2_65587 = c[1]; Value T4_65588 = c[2]; 
const Value t150491 = K_65586; needObject(t150491); Value c2_65589 = get(t150491, NM(99), SITE(100046)); Value css11_65590 = get(t150491, NM(188), SITE(100047)); Value L2_65591 = get(t150491, NM(190), SITE(100048));
(void)({ const Value t150492 = c2_65589; invoke(t150492, NM(132), SITE(100049), nullptr, uint32_t(0)); });
(void)({ const Value t150493 = c2_65589; ({ const Value t150494[] = {get(T4_65588, NM(0), SITE(100050)), get(T4_65588, NM(33), SITE(100051)), Value((11.0 * num(get(T4_65588, NM(191), SITE(100052))))), Value((1.3 * num(get(T4_65588, NM(191), SITE(100053))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150493, NM(133), SITE(100054), t150494, uint32_t(7)); }); });
(void)({ const Value t150498 = ({ const Value t150495[] = {({ const Value t150496 = K_65586; ({ const Value t150497[] = {get(L2_65591, NM(238), SITE(100055)), get(L2_65591, NM(38), SITE(100056)), Value(0.3)}; invoke(t150496, NM(189), SITE(100057), t150497, uint32_t(3)); }); })}; call(css11_65590, undefined, t150495, uint32_t(1)); }); set(c2_65589, NM(49), t150498, SITE(100058)); t150498; });
(void)({ const Value t150499 = c2_65589; invoke(t150499, NM(134), SITE(100059), nullptr, uint32_t(0)); });
(void)({ const Value t150501 = ({ const Value t150500[] = {get(K_65586, NM(195), SITE(100060)), Value(0.4)}; call(css11_65590, undefined, t150500, uint32_t(2)); }); set(c2_65589, NM(131), t150501, SITE(100061)); t150501; });
(void)({ const Value t150502 = c2_65589; invoke(t150502, NM(136), SITE(100062), nullptr, uint32_t(0)); });
(void)({ const Value t150503 = K_65586; ({ const Value t150504[] = {TX(977), Value((num(get(q2_65587, NM(81), SITE(100063))) - 5.0)), Value((num(get(q2_65587, NM(74), SITE(100064))) - 1.6)), made(SHAPE(1671), {Value(1.0), TX(7546), Value(0.9)})}; invoke(t150503, NM(914), SITE(100065), t150504, uint32_t(4)); }); });
Value P14_65592 = ({ const Value t150505[] = {K_65586, T4_65588}; call(G.small5_2154, undefined, t150505, uint32_t(2)); });
(void)({ const Value t150506 = P14_65592; ({ const Value t150507[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t150508 = T4_65588; ({ const Value t150509[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t150508, NM(134), SITE(100066), t150509, uint32_t(1)); }); }), Value(1.4)}; invoke(t150506, NM(205), SITE(100067), t150507, uint32_t(3)); }); });
(void)({ const Value t150510 = P14_65592; ({ const Value t150511[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t150512 = T4_65588; ({ const Value t150513[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t150512, NM(134), SITE(100068), t150513, uint32_t(1)); }); })}; invoke(t150510, NM(204), SITE(100069), t150511, uint32_t(5)); }); });
(void)({ const Value t150514 = P14_65592; ({ const Value t150515[] = {TX(7570), Value(9.0), Value(1.24), Value(0.23), ({ const Value t150516[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65590, undefined, t150516, uint32_t(1)); })}; invoke(t150514, NM(60), SITE(100070), t150515, uint32_t(5)); }); });
(void)({ const Value t150517 = P14_65592; ({ const Value t150518[] = {TX(7571), Value(9.0), Value(0.92), Value(0.25), ({ const Value t150519[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65590, undefined, t150519, uint32_t(1)); })}; invoke(t150517, NM(60), SITE(100071), t150518, uint32_t(5)); }); });
return undefined;
}
// mat5 77991
Value f10632(Value q2_65621, Value K_65610, Value T4_65613) { 
return ({ const Value t150667 = K_65610; ({ const Value t150668[] = {({ const Value t150669 = T4_65613; ({ const Value t150670[] = {q2_65621}; invoke(t150669, NM(601), SITE(100167), t150670, uint32_t(1)); }); })}; invoke(t150667, NM(188), SITE(100168), t150668, uint32_t(1)); }); });
}
// boardwalk 79899
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_66582 = c[0]; Value i_66583 = c[1]; Value T4_66584 = c[2]; 
Value P14_66585 = ({ const Value t153596[] = {K_66582, T4_66584}; call(G.P04_2217, undefined, t153596, uint32_t(2)); }); const Value t153597 = T4_66584; needObject(t153597); Value mat5_66586 = get(t153597, NM(197), SITE(101712)); Value r_66587 = get(t153597, NM(97), SITE(101713)); Value w_66588 = ({ const Value t153598[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_66586, undefined, t153598, uint32_t(1)); });
(void)({ const double t153599 = 0.9; set(get(K_66582, NM(99), SITE(101714)), NM(135), Value(t153599), SITE(101715)); t153599; });
for (Walk t153600(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t153600.next();) { const Value t153601 = listOf(t153600.now()); Value x_66589 = element(t153601, 0.0); Value h4_66590 = element(t153601, 1.0); Value d_66591 = element(t153601, 2.0);
(void)({ Value t153603 = add(get(i_66583, NM(72), SITE(101716)), d_66591); f2761(K_66582, P14_66585, x_66589, h4_66590, t153603, ({ const Value t153602[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_66586, undefined, t153602, uint32_t(1)); }), TX(7604)); });
}
(void)({ const Value t153604 = P14_66585; ({ const Value t153605[] = {({ const Value t153606[] = {P14_66585, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2257, undefined, t153606, uint32_t(6)); }), w_66588, Value(Jmax(1.3, (0.2 * num(get(P14_66585, NM(191), SITE(101717))))))}; invoke(t153604, NM(205), SITE(101718), t153605, uint32_t(3)); }); });
(void)({ const Value t153607 = P14_66585; ({ const Value t153608[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_66588}; invoke(t153607, NM(204), SITE(101719), t153608, uint32_t(5)); }); });
if (truthy(({ const Value t153609[] = {K_66582}; call(G.day13_2222, undefined, t153609, uint32_t(1)); }))) {
{
double n3_66592 = 4.0;
{ double e_66593 = 0.0;
for (; (e_66593 < n3_66592); (e_66593 = (e_66593 + 1.0))) {
{
const Value t153614 = listOf(((e_66593 < 2.0) ? listed({Value(e_66593)}) : ({ const Value t153611[] = {({ Value t153613 = get(K_66582, NM(94), SITE(101720)); add(t153613, Value((num(({ const Value t153612[] = {Value(e_66593)}; call(r_66587, undefined, t153612, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2186, undefined, t153611, uint32_t(3)); }))); Value u_66594 = element(t153614, 0.0); Value a2_66595 = ({ Value t153615 = add(Value((-10.0)), u_66594); add(t153615, Value(((e_66593 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t153616 = P14_66585; ({ const Value t153617[] = {listed({listed({listed({Value((num(a2_66595) - 0.1)), Value(1.05)}), listed({a2_66595, Value(1.8)})}), listed({listed({add(a2_66595, Value(0.12)), Value(1.05)}), listed({a2_66595, Value(1.8)})})}), ({ const Value t153618[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_66586, undefined, t153618, uint32_t(1)); }), Value(1.7)}; invoke(t153616, NM(205), SITE(101721), t153617, uint32_t(3)); }); });
(void)({ const Value t153619 = P14_66585; ({ const Value t153620[] = {Value((num(a2_66595) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t153621[] = {({ Value t153623 = G.SHADE_2149; element(t153623, Jmod(num(({ double t153622 = e_66593; add(Value(t153622), get(i_66583, NM(72), SITE(101722))); })), 6.0)); })}; call(mat5_66586, undefined, t153621, uint32_t(1)); }), Value(false)}; invoke(t153619, NM(204), SITE(101723), t153620, uint32_t(6)); }); });
(void)({ const Value t153624 = P14_66585; ({ const Value t153625[] = {a2_66595, Value(2.72), Value(0.15), ({ const Value t153626[] = {({ Value t153627 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t153627, double(i32(e_66593) & i32(1.0))); })}; call(mat5_66586, undefined, t153626, uint32_t(1)); }), Value(false)}; invoke(t153624, NM(207), SITE(101724), t153625, uint32_t(5)); }); });
(void)({ const Value t153628 = P14_66585; ({ const Value t153629[] = {listed({listed({Value((num(a2_66595) - 0.28)), Value(2.8)}), listed({Value((num(a2_66595) - 0.1)), Value(2.98)}), listed({add(a2_66595, Value(0.12)), Value(2.98)}), listed({add(a2_66595, Value(0.3)), Value(2.8)})}), ({ const Value t153630[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_66586, undefined, t153630, uint32_t(1)); }), Value(false)}; invoke(t153628, NM(203), SITE(101725), t153629, uint32_t(3)); }); });
if ((e_66593 < 2.0)) {
(void)({ const Value t153631 = P14_66585; ({ const Value t153632[] = {listed({listed({listed({add(a2_66595, Value(0.1)), Value(2.4)}), listed({add(a2_66595, Value(0.6)), Value((2.7 + (0.4 * e_66593)))})})}), ({ const Value t153633[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_66586, undefined, t153633, uint32_t(1)); }), Value(1.6)}; invoke(t153631, NM(205), SITE(101726), t153632, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t153634 = P14_66585; ({ const Value t153635[] = {({ Arr* t153636 = array(3); t153636->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t153636->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t153636, ({ const Value t153637[] = {P14_66585, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2257, undefined, t153637, uint32_t(6)); })); Value{t153636}; }), w_66588, Value(1.2)}; invoke(t153634, NM(205), SITE(101727), t153635, uint32_t(3)); }); });
(void)({ const Value t153638 = P14_66585; ({ const Value t153639[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t153640[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_66586, undefined, t153640, uint32_t(1)); })}; invoke(t153638, NM(204), SITE(101728), t153639, uint32_t(5)); }); });
(void)({ const Value t153641 = P14_66585; ({ const Value t153642[] = {TX(7605), Value(23.2), Value(1.9), Value(0.34), ({ const Value t153643 = K_66582; ({ const Value t153644[] = {G.WHITE16_2209, Value(0.9)}; invoke(t153643, NM(188), SITE(101729), t153644, uint32_t(2)); }); })}; invoke(t153641, NM(60), SITE(101730), t153642, uint32_t(5)); }); });
return undefined;
}
// function 80141
Value w10802(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66768 = c.fn->held_()[0]; const double dir_66770 = num(c.fn->held_()[1]); const Value u_66771 = c.fn->held_()[2]; const Value K_66767 = c.fn->held_()[3]; const Value T4_66769 = c.fn->held_()[4];   
{ double e_66773 = 0.0;
for (; (e_66773 < 5.0); (e_66773 = (e_66773 + 1.0))) {
{
Value X_66774 = ({ Value t154125 = get(q2_66768, NM(81), SITE(102007)); add(t154125, Value((dir_66770 * (num(u_66771) - (e_66773 * 1.5))))); }); const Value t154127 = listOf(({ const Value t154126[] = {K_66767, X_66774, get(q2_66768, NM(74), SITE(102008))}; call(G.foot4_1958, undefined, t154126, uint32_t(3)); })); Value x_66775 = element(t154127, 0.0); Value y_66776 = element(t154127, 1.0); Value m3_66777 = element(t154127, 2.0); Value P14_66778 = ({ const Value t154128[] = {K_66767, x_66775, y_66776, m3_66777, get(T4_66769, NM(196), SITE(102009)), Value(dir_66770)}; call(G.pen4_1916, undefined, t154128, uint32_t(6)); }); Value f3_66779 = get(T4_66769, NM(134), SITE(102010));
(void)({ const Value t154129 = K_66767; ({ const Value t154130[] = {X_66774, get(q2_66768, NM(74), SITE(102011)), ({ Obj* t154131 = object(5); copyInto(t154131, ({ const Value t154132 = K_66767; ({ const Value t154133[] = {({ Value t154134 = get(q2_66768, NM(78), SITE(102012)); add(t154134, Value(e_66773)); })}; invoke(t154132, NM(323), SITE(102013), t154133, uint32_t(1)); }); })); t154131->put(NM(102), TX(7609)); t154131->put(NM(103), TX(413)); t154131->put(NM(85), Value(dir_66770)); t154131->put(NM(79), Value((num(u_66771) * 4.0))); Value{t154131}; })}; invoke(t154129, NM(96), SITE(102014), t154130, uint32_t(3)); }); });
(void)({ const Value t154135 = P14_66778; ({ const Value t154136[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t154137[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_66779, undefined, t154137, uint32_t(1)); })}; invoke(t154135, NM(203), SITE(102015), t154136, uint32_t(2)); }); });
(void)({ const Value t154138 = P14_66778; ({ const Value t154139[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t154140[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_66779, undefined, t154140, uint32_t(1)); }), Value(false)}; invoke(t154138, NM(204), SITE(102016), t154139, uint32_t(6)); }); });
if (truthy(e_66773)) {
(void)({ const Value t154141 = P14_66778; ({ const Value t154142[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t154143[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_66779, undefined, t154143, uint32_t(1)); }), Value(1.4)}; invoke(t154141, NM(205), SITE(102017), t154142, uint32_t(3)); }); });
} else {
{
(void)({ const Value t154144 = P14_66778; ({ const Value t154145[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t154146[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_66779, undefined, t154146, uint32_t(1)); })}; invoke(t154144, NM(204), SITE(102018), t154145, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// species 80989
Value w10879(const Call& c) { (void)c;     Value r_67047 = c[0]; 
return (less(r_67047, Value(0.5), 0) ? listed({TX(1906), Value(11.0), Value(17.0)}) : (less(r_67047, Value(0.82), 0) ? listed({TX(1905), Value(7.0), Value(12.0)}) : listed({TX(1952), Value(1.6), Value(3.0)})));
}
// under 81832
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67146 = c[0]; const Value t154839 = c[1]; needObject(t154839); Value put5_67147 = get(t154839, NM(421), SITE(102479)); Value r_67148 = get(t154839, NM(97), SITE(102480)); Value seed2_67149 = get(t154839, NM(72), SITE(102481)); Value name_67150 = get(t154839, NM(18), SITE(102482)); Value fuel2_67151 = get(t154839, NM(414), SITE(102483)); 
double a2_67152 = (900.0 + (200.0 * num(call(r_67148, undefined, nullptr, uint32_t(0))))); double b_67153 = ({ double t154840 = (num(get(c2_67146, NM(190), SITE(102484))) - 900.0); (t154840 - (200.0 * num(call(r_67148, undefined, nullptr, uint32_t(0))))); }); Value n3_67154 = ({ const Value t154841[] = {Value(Jround(((b_67153 - a2_67152) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t154841, uint32_t(3)); }); Value rest5_67155 = ({ const Value t154842 = G.KINDS6_2335; ({ const Value t154843[] = {Value(function(w10934, "", 1, {}, 2))}; invoke(t154842, NM(4), SITE(102485), t154843, uint32_t(1)); }); });
{ double i_67164 = (num(lengthOf(rest5_67155, SITE(102486))) - 1.0);
for (; (i_67164 > 0.0); (i_67164 = (i_67164 - 1.0))) {
{
double k_67165 = std::floor(({ Value t154845 = call(r_67148, undefined, nullptr, uint32_t(0)); (num(t154845) * (i_67164 + 1.0)); }));
(void)({ const Value t154846 = listed({element(rest5_67155, k_67165), element(rest5_67155, i_67164)}); const Value t154847 = listOf(t154846); ({ const Value t154848 = element(t154847, 0.0); put(rest5_67155, Value(i_67164), t154848); t154848; }); ({ const Value t154849 = element(t154847, 1.0); put(rest5_67155, Value(k_67165), t154849); t154849; }); t154846; });
}
} }
Value list4_67156 = ({ const Value t154850 = rest5_67155; ({ const Value t154851[] = {Value(0.0), Value((num(n3_67154) - 1.0))}; invoke(t154850, NM(187), SITE(102487), t154851, uint32_t(2)); }); });
(void)({ const Value t154852 = list4_67156; ({ const Value t154853[] = {Value(std::floor((num(call(r_67148, undefined, nullptr, uint32_t(0))) * num(n3_67154)))), Value(0.0), TX(138)}; invoke(t154852, NM(284), SITE(102488), t154853, uint32_t(3)); }); });
double free4_67157 = ({ double t154855 = ((b_67153 - a2_67152) - (2.0 * G.IN2_2332)); (t154855 - ({ double t154854 = (num(n3_67154) - 1.0); (t154854 * G.WALL3_2333); })); }); Value sum5_67158 = ({ const Value t154856 = list4_67156; ({ const Value t154857[] = {Value(function(w10935, "", 2, {}, 2)), Value(0.0)}; invoke(t154856, NM(473), SITE(102489), t154857, uint32_t(2)); }); }); Value halls_67159 = Value(array());
Box* x_67160 = box(Value((a2_67152 + G.IN2_2332)));
(void)({ const Value t154858 = list4_67156; ({ const Value t154859[] = {Value(function(w10936, "", 2, {Value(free4_67157), sum5_67158, halls_67159, c2_67146, Value(reinterpret_cast<uint64_t>(x_67160), 0), seed2_67149}, 2))}; invoke(t154858, NM(12), SITE(102490), t154859, uint32_t(1)); }); });
Value t_67161 = ({ const Value t154860[] = {TX(42), Value(a2_67152), made(SHAPE(1685), {Value((b_67153 - a2_67152)), add(get(c2_67146, NM(324), SITE(102491)), Value(b_67153)), call(name_67150, undefined, nullptr, uint32_t(0)), halls_67159, Value(std::floor((num(call(r_67148, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_67147, undefined, t154860, uint32_t(3)); });
(void)({ const Value t154861 = t_67161; set(c2_67146, NM(1108), t154861, SITE(102492)); t154861; });
(void)({ const Value t154862 = f2849(t_67161, TX(1617)); set(t_67161, NM(2829), t154862, SITE(102493)); t154862; });
Value h4_67162 = ({ const Value t154863 = halls_67159; ({ const Value t154864[] = {Value(function(w10937, "", 1, {}, 2))}; invoke(t154863, NM(326), SITE(102494), t154864, uint32_t(1)); }); });
(void)({ const Value t154865[] = {Value(({ Value t154867 = ({ const Value t154866[] = {get(h4_67162, NM(100), SITE(102495)), get(h4_67162, NM(169), SITE(102496)), Value((0.36 + (0.28 * num(call(r_67148, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t154866, uint32_t(3)); }); (num(t154867) - num(get(c2_67146, NM(324), SITE(102497)))); })), TX(1617)}; call(fuel2_67151, undefined, t154865, uint32_t(2)); });
return t_67161;
}
// hallAt 81887
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value w_67202 = c[0]; Value s2_67203 = c[1]; 
return ({ const Value t154935 = ({ Value t154930; t154930 = ({ const Value t154933 = ({ const Value t154932 = ({ const Value t154931[] = {w_67202, s2_67203}; call(G.underAt_2339, undefined, t154931, uint32_t(2)); }); if (t154932.none()) goto L154929; get(t154932, NM(1348), SITE(102556)); }); ({ const Value t154934[] = {Value(function(w10945, "", 1, {s2_67203}, 2))}; invoke(t154933, NM(326), SITE(102557), t154934, uint32_t(1)); }); }); L154929: t154930; }); truthy(t154935) ? t154935 : null; });
}
// r 82192
Value f10983(double i_67385, Value sd_67380) { Globals& G = *now_; 
return ({ const Value t155245[] = {sd_67380, Value(2.0), Value(i_67385)}; call(G.hash_29, undefined, t155245, uint32_t(3)); });
}
// hoop 82751
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67778 = c[0]; 
(void)({ const Value t156063 = B8_67778; ({ const Value t156064[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t156063, NM(195), SITE(103063), t156064, uint32_t(3)); }); });
(void)({ const Value t156065 = B8_67778; ({ const Value t156066[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE17_2377, Value(0.6)}; invoke(t156065, NM(204), SITE(103064), t156066, uint32_t(6)); }); });
(void)({ const Value t156067 = B8_67778; ({ const Value t156068[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t156067, NM(195), SITE(103065), t156068, uint32_t(3)); }); });
for (Walk t156069(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t156069.next();) { Value x_67779 = t156069.now();
(void)({ const Value t156070 = B8_67778; ({ const Value t156071[] = {listed({listed({x_67779, Value(6.2)}), listed({Value((1.32 + ((num(x_67779) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE17_2377, Value(0.03), Value(0.8)}; invoke(t156070, NM(195), SITE(103066), t156071, uint32_t(4)); }); });
}
(void)({ const Value t156072 = B8_67778; ({ const Value t156073[] = {TX(7716), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t156072, NM(60), SITE(103067), t156073, uint32_t(5)); }); });
return undefined;
}
// boatup 83080
Value w11091(const Call& c) { (void)c;     Value E2_67959 = c[0]; 
(void)({ const Value t156534 = E2_67959; ({ const Value t156535[] = {TX(7739), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_67959, NM(78), SITE(103377)))) & i32(3.0)))}; invoke(t156534, NM(421), SITE(103378), t156535, uint32_t(6)); }); });
if (less(get(E2_67959, NM(891), SITE(103379)), Value(0.3), 1)) {
(void)({ const Value t156536 = E2_67959; ({ const Value t156537[] = {Value(1.0), Value((-1.6)), made(SHAPE(1693), {TX(166), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t156536, NM(877), SITE(103380), t156537, uint32_t(5)); }); });
}
return undefined;
}
// ROOF2 85756
Value w11217(const Call& c) { (void)c;     Value B8_68340 = c[0]; Value w_68341 = c[1]; Value h4_68342 = c[2]; Value sd_68343 = c[3]; 
(void)({ const Value t157320 = B8_68340; ({ const Value t157321[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t157320, NM(204), SITE(103863), t157321, uint32_t(6)); }); });
(void)({ const Value t157322 = B8_68340; ({ const Value t157323[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t157322, NM(204), SITE(103864), t157323, uint32_t(6)); }); });
{ double x_68345 = (-6.0);
for (; (x_68345 < 6.0); (void)(x_68345 = (x_68345 + 3.0))) {
(void)({ const Value t157325 = B8_68340; ({ const Value t157326[] = {listed({listed({Value(x_68345), Value(0.0)}), listed({Value(x_68345), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t157325, NM(195), SITE(103865), t157326, uint32_t(4)); }); });
} }
(void)({ const Value t157327 = B8_68340; ({ const Value t157328[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t157327, NM(195), SITE(103866), t157328, uint32_t(4)); }); });
(void)({ const Value t157329 = B8_68340; ({ const Value t157330[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t157329, NM(204), SITE(103867), t157330, uint32_t(6)); }); });
(void)({ const Value t157331 = B8_68340; ({ const Value t157332[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t157331, NM(204), SITE(103868), t157332, uint32_t(6)); }); });
double y_68344 = 1.5;
if ((Jmod(num(sd_68343), 3.0) == 0.0)) {
{
{ double x_68346 = (-4.6);
for (; (x_68346 < 4.6); (void)(x_68346 = (x_68346 + 0.5))) {
(void)({ const Value t157334 = B8_68340; ({ const Value t157335[] = {Value(x_68346), Value(y_68344), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t157334, NM(204), SITE(103869), t157335, uint32_t(6)); }); });
} }
(void)({ const Value t157336 = B8_68340; ({ const Value t157337[] = {Value((-4.7)), Value((y_68344 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t157336, NM(204), SITE(103870), t157337, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_68343), 3.0) == 1.0)) {
{
(void)({ const Value t157338 = B8_68340; ({ const Value t157339[] = {listed({listed({Value((-6.0)), Value((y_68344 + 0.32))}), listed({Value(6.0), Value((y_68344 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t157338, NM(195), SITE(103871), t157339, uint32_t(3)); }); });
(void)({ const Value t157340 = B8_68340; ({ const Value t157341[] = {listed({listed({Value((-6.0)), Value((y_68344 + 0.7))}), listed({Value(6.0), Value((y_68344 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t157340, NM(195), SITE(103872), t157341, uint32_t(3)); }); });
for (Walk t157342(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t157342.next();) { Value x_68347 = t157342.now();
(void)({ const Value t157343 = B8_68340; ({ const Value t157344[] = {x_68347, Value(y_68344), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t157343, NM(204), SITE(103873), t157344, uint32_t(5)); }); });
}
}
} else {
{ double j_68348 = 0.0;
for (; (j_68348 < 2.0); (j_68348 = (j_68348 + 1.0))) {
{ double i_68349 = 0.0;
for (; ({ double t157347 = i_68349; (t157347 < (9.0 - j_68348)); }); (i_68349 = (i_68349 + 1.0))) {
{
double x_68350 = ({ double t157348 = ((-5.0) + (i_68349 * 1.1)); (t157348 + (j_68348 * 0.55)); }); double Y_68351 = (y_68344 + (j_68348 * 0.36));
(void)({ const Value t157349 = B8_68340; ({ const Value t157350[] = {listed({listed({Value(x_68350), Value(Y_68351)}), listed({Value((x_68350 - 0.1)), Value((Y_68351 + 0.2))}), listed({Value((x_68350 + 0.1)), Value((Y_68351 + 0.38))}), listed({Value((x_68350 + 0.9)), Value((Y_68351 + 0.38))}), listed({Value((x_68350 + 1.06)), Value((Y_68351 + 0.18))}), listed({Value((x_68350 + 0.94)), Value(Y_68351)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t157349, NM(203), SITE(103874), t157350, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_68341; undefined; });
(void)({ h4_68342; undefined; });
return undefined;
}
// shell5 86196
Value f11245(Value x_68464, double w_68465, double H5_68466, Value c2_68455, Value P14_68453, Value wall4_68458, Value mat5_68454) { 
(void)({ const Value t157565 = c2_68455; invoke(t157565, NM(54), SITE(104008), nullptr, uint32_t(0)); });
(void)({ const Value t157566 = c2_68455; invoke(t157566, NM(132), SITE(104009), nullptr, uint32_t(0)); });
(void)({ const Value t157567 = c2_68455; ({ const Value t157568[] = {({ const Value t157569 = P14_68453; ({ const Value t157570[] = {Value(((num(x_68464) - w_68465) - 1.0))}; invoke(t157569, NM(76), SITE(104010), t157570, uint32_t(1)); }); }), ({ const Value t157571 = P14_68453; ({ const Value t157572[] = {Value(H5_68466)}; invoke(t157571, NM(198), SITE(104011), t157572, uint32_t(1)); }); }), Value((((2.0 * w_68465) + 2.0) * num(get(P14_68453, NM(191), SITE(104012))))), Value(((H5_68466 * num(get(P14_68453, NM(191), SITE(104013)))) + 2.0))}; invoke(t157567, NM(227), SITE(104014), t157568, uint32_t(4)); }); });
(void)({ const Value t157573 = c2_68455; invoke(t157573, NM(254), SITE(104015), nullptr, uint32_t(0)); });
(void)({ const Value t157574 = P14_68453; ({ const Value t157575[] = {listed({listed({Value((num(x_68464) - w_68465)), Value(0.0)}), listed({Value((num(x_68464) - w_68465)), Value(4.6), Value((num(x_68464) - (w_68465 * 0.5))), Value(6.2)}), listed({x_68464, Value(7.2), add(x_68464, Value((w_68465 * 0.5))), Value(6.2)}), listed({add(x_68464, Value(w_68465)), Value(4.6), add(x_68464, Value(w_68465)), Value(0.0)})}), wall4_68458}; invoke(t157574, NM(456), SITE(104016), t157575, uint32_t(2)); }); });
(void)({ const Value t157576 = c2_68455; const Value t157578 = get(t157576, NM(151), SITE(104017)); const double t157579 = (num(t157578) * 0.4); set(t157576, NM(151), Value(t157579), SITE(104018)); t157579; });
(void)({ const Value t157580 = P14_68453; ({ const Value t157581[] = {({ const Value t157582 = global(NM(126), SITE(104019)); ({ const Value t157583[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11246, "", 2, {x_68464, Value(w_68465)}, 2))}; invoke(t157582, NM(127), SITE(104020), t157583, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t157580, NM(205), SITE(104021), t157581, uint32_t(3)); }); });
(void)({ const Value t157584 = c2_68455; const Value t157586 = get(t157584, NM(151), SITE(104022)); const double t157587 = (num(t157586) / 0.4); set(t157584, NM(151), Value(t157587), SITE(104023)); t157587; });
(void)({ const Value t157588 = c2_68455; invoke(t157588, NM(61), SITE(104024), nullptr, uint32_t(0)); });
if ((H5_68466 < 6.4)) {
(void)({ const Value t157589 = P14_68453; ({ const Value t157590[] = {listed({listed({listed({Value((num(x_68464) - (w_68465 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68466 / 7.4), 2.0))))))), Value(H5_68466)}), listed({add(x_68464, Value((w_68465 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68466 / 7.4), 2.0))))))), Value(H5_68466)})})}), ({ const Value t157591[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_68454, undefined, t157591, uint32_t(1)); }), Value(1.6)}; invoke(t157589, NM(205), SITE(104025), t157590, uint32_t(3)); }); });
}
return undefined;
}
// function 86216
Value w11247(const Call& c) { (void)c;     Value x_68470 = c[0]; 
return listed({listed({x_68470, Value(11.0)}), listed({add(x_68470, Value(3.0)), Value(9.8)})});
}
// cliffhomes 86227
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_68471 = c[0]; Value i_68472 = c[1]; Value T4_68473 = c[2]; 
Value P14_68474 = ({ const Value t157592[] = {K_68471, i_68472, T4_68473}; call(G.begin2_2574, undefined, t157592, uint32_t(3)); }); Value mat5_68475 = ({ const Value t157593[] = {K_68471, T4_68473}; call(G.matOf_2591, undefined, t157593, uint32_t(2)); }); const Value t157594 = K_68471; needObject(t157594); Value c2_68476 = get(t157594, NM(99), SITE(104026)); Value L2_68477 = get(t157594, NM(190), SITE(104027)); Value r_68478 = get(T4_68473, NM(97), SITE(104028)); Value rock2_68479 = ({ const Value t157595 = K_68471; ({ const Value t157596[] = {get(i_68472, NM(74), SITE(104029)), get(K_68471, NM(336), SITE(104030))}; invoke(t157595, NM(248), SITE(104031), t157596, uint32_t(2)); }); }); Value edge5_68480 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t157597 = P14_68474; ({ const Value t157598[] = {edge5_68480, ({ const Value t157599 = K_68471; ({ const Value t157600[] = {({ const Value t157601 = K_68471; ({ const Value t157602[] = {rock2_68479, G.BLACK17_2519, Value(0.05)}; invoke(t157601, NM(189), SITE(104032), t157602, uint32_t(3)); }); })}; invoke(t157599, NM(188), SITE(104033), t157600, uint32_t(1)); }); }), Value(false)}; invoke(t157597, NM(456), SITE(104034), t157598, uint32_t(3)); }); });
(void)({ const Value t157603 = P14_68474; ({ const Value t157604[] = {edge5_68480, null}; invoke(t157603, NM(456), SITE(104035), t157604, uint32_t(2)); }); });
(void)({ const Value t157605 = P14_68474; ({ const Value t157606[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t157607 = K_68471; ({ const Value t157608[] = {({ const Value t157609 = K_68471; ({ const Value t157610[] = {rock2_68479, G.BLACK17_2519, Value(((0.3 * num(get(L2_68477, NM(223), SITE(104036)))) + 0.1))}; invoke(t157609, NM(189), SITE(104037), t157610, uint32_t(3)); }); })}; invoke(t157607, NM(188), SITE(104038), t157608, uint32_t(1)); }); }), Value(false)}; invoke(t157605, NM(456), SITE(104039), t157606, uint32_t(3)); }); });
{ double j_68483 = 0.0;
for (; (j_68483 < 4.0); (j_68483 = (j_68483 + 1.0))) {
{
double y_68484 = (7.0 + (j_68483 * 11.0)); double a2_68485 = ({ double t157613 = ((-70.0) + (9.0 * j_68483)); (t157613 + (8.0 * num(({ const Value t157612[] = {Value(j_68483)}; call(r_68478, undefined, t157612, uint32_t(1)); })))); }); double b_68486 = ({ double t157615 = (66.0 - (9.0 * j_68483)); (t157615 - (9.0 * num(({ const Value t157614[] = {Value((j_68483 + 4.0))}; call(r_68478, undefined, t157614, uint32_t(1)); })))); });
(void)({ const Value t157616 = P14_68474; ({ const Value t157617[] = {Value(a2_68485), Value((y_68484 - 1.2)), Value((b_68486 - a2_68485)), Value(1.2), ({ const Value t157618[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_68475, undefined, t157618, uint32_t(1)); })}; invoke(t157616, NM(204), SITE(104040), t157617, uint32_t(5)); }); });
{ double x_68487 = (a2_68485 + 1.0);
for (; (x_68487 < (b_68486 - 5.0)); (void)(x_68487 = (x_68487 + 7.4))) {
{
Value q2_68488 = ({ const Value t157620[] = {get(i_68472, NM(72), SITE(104041)), Value(j_68483), Value(double(i32(x_68487) | i32(0.0)))}; call(G.hash_29, undefined, t157620, uint32_t(3)); });
if (less(q2_68488, Value(0.24), 0)) {
continue;
}
(void)({ const Value t157621 = P14_68474; ({ const Value t157622[] = {listed({listed({Value(x_68487), Value(y_68484)}), listed({Value(x_68487), Value((y_68484 + 5.4)), Value((x_68487 + 2.8)), Value((y_68484 + 5.6))}), listed({Value((x_68487 + 5.6)), Value((y_68484 + 5.4)), Value((x_68487 + 5.6)), Value(y_68484)})}), ({ const Value t157623 = K_68471; ({ const Value t157624[] = {({ const Value t157625 = K_68471; ({ const Value t157626[] = {({ const Value t157627 = mat5_68475; ({ const Value t157628[] = {(less(q2_68488, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t157627, NM(1593), SITE(104042), t157628, uint32_t(1)); }); }), (less(q2_68488, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2357), Value((0.75 * num(({ const Value t157629 = L2_68477; ({ const Value t157630[] = {q2_68488, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t157629, NM(171), SITE(104043), t157630, uint32_t(4)); }); }))))}; invoke(t157625, NM(189), SITE(104044), t157626, uint32_t(3)); }); })}; invoke(t157623, NM(188), SITE(104045), t157624, uint32_t(1)); }); })}; invoke(t157621, NM(456), SITE(104046), t157622, uint32_t(2)); }); });
}
} }
}
} }
double u_68481 = Jmod(num(({ double t157632 = (num(get(K_68471, NM(94), SITE(104047))) * 0.06); add(Value(t157632), ({ const Value t157631[] = {Value(9.0)}; call(r_68478, undefined, t157631, uint32_t(1)); })); })), 2.0); double h4_68482 = (44.0 * num(({ const Value t157633[] = {Value(((u_68481 < 1.0) ? u_68481 : (2.0 - u_68481))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t157633, uint32_t(3)); })));
(void)({ const Value t157634 = P14_68474; ({ const Value t157635[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t157636[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68475, undefined, t157636, uint32_t(1)); }), Value(1.4)}; invoke(t157634, NM(205), SITE(104048), t157635, uint32_t(3)); }); });
(void)({ const Value t157637 = P14_68474; ({ const Value t157638[] = {Value(6.4), Value(h4_68482), Value(3.2), Value(3.6), ({ const Value t157639 = K_68471; ({ const Value t157640[] = {G.WARM17_2357, Value(0.9)}; invoke(t157639, NM(188), SITE(104049), t157640, uint32_t(2)); }); })}; invoke(t157637, NM(204), SITE(104050), t157638, uint32_t(5)); }); });
if (less(get(L2_68477, NM(179), SITE(104051)), Value(0.02), 1)) {
(void)({ const Value t157641[] = {K_68471, ({ const Value t157642 = P14_68474; ({ const Value t157643[] = {Value(0.0)}; invoke(t157642, NM(76), SITE(104052), t157643, uint32_t(1)); }); }), ({ const Value t157644 = P14_68474; ({ const Value t157645[] = {Value(22.0)}; invoke(t157644, NM(198), SITE(104053), t157645, uint32_t(1)); }); }), Value((80.0 * num(get(P14_68474, NM(191), SITE(104054))))), G.WARM17_2357, Value((0.2 * num(get(L2_68477, NM(179), SITE(104055)))))}; call(G.glow2_1917, undefined, t157641, uint32_t(6)); });
}
(void)({ const double t157646 = 1.0; set(c2_68476, NM(151), Value(t157646), SITE(104056)); t157646; });
return undefined;
}
// function 87790
Value w11354(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69168 = c.fn->held_()[0];  Value v_69173 = c[0]; 
return ({ const Value t159618 = ({ const Value t159617[] = {K_69168}; call(G.near6_1913, undefined, t159617, uint32_t(1)); }); ({ const Value t159619[] = {v_69173}; call(t159618, undefined, t159619, uint32_t(1)); }); });
}
// species 88084
Value w11384(const Call& c) { (void)c;      
return listed({TX(7782), Value(0.7), Value(3.4)});
}
// halo4 88416
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_69423 = c[0]; Value P14_69424 = c[1]; Value a2_69425 = c[2]; Value b_69426 = c[3]; Value w_69427 = c[4]; Value h4_69428 = c[5]; Value q2_69429 = c[6]; Value al_69430 = c[7]; 
double n3_69431 = (num(({ const Value t160133[] = {K_69423}; call(G.eve3_2639, undefined, t160133, uint32_t(1)); })) * num(al_69430));
if ((n3_69431 < 0.03)) {
return undefined;
}
const Value t160134 = K_69423; needObject(t160134); Value c2_69432 = get(t160134, NM(99), SITE(105513)); double r_69433 = (Jmax(num(w_69427), num(h4_69428)) * num(get(P14_69424, NM(191), SITE(105514))));
if ((r_69433 < 7.0)) {
return undefined;
}
(void)({ const Value t160135 = c2_69432; invoke(t160135, NM(54), SITE(105515), nullptr, uint32_t(0)); });
(void)({ const Value t160136 = c2_69432; ({ const Value t160137[] = {({ const Value t160138 = P14_69424; ({ const Value t160139[] = {add(a2_69425, Value((num(w_69427) / 2.0)))}; invoke(t160138, NM(76), SITE(105516), t160139, uint32_t(1)); }); }), ({ const Value t160140 = P14_69424; ({ const Value t160141[] = {add(b_69426, Value((num(h4_69428) / 2.0)))}; invoke(t160140, NM(198), SITE(105517), t160141, uint32_t(1)); }); })}; invoke(t160136, NM(153), SITE(105518), t160137, uint32_t(2)); }); });
(void)({ const Value t160142 = c2_69432; ({ const Value t160143[] = {Value((less(w_69427, h4_69428, 3) ? 1.0 : Jmax(0.35, ((num(w_69427) / num(h4_69428)) * 1.6)))), Value((less(w_69427, h4_69428, 3) ? Jmax(0.35, ((num(h4_69428) / num(w_69427)) * 1.6)) : 1.0))}; invoke(t160142, NM(128), SITE(105519), t160143, uint32_t(2)); }); });
(void)({ const Value t160144[] = {K_69423, Value((r_69433 * 0.85)), q2_69429, Value(n3_69431)}; call(G.soft6_2643, undefined, t160144, uint32_t(4)); });
(void)({ const Value t160145 = c2_69432; invoke(t160145, NM(61), SITE(105520), nullptr, uint32_t(0)); });
return undefined;
}
// placeOf 88749
Value w11471(const Call& c) { (void)c;     Value w_69748 = c[0]; Value s2_69749 = c[1]; 
Value m3_69750 = ({ const Value t160708 = w_69748; Value t160707 = get(t160708, NM(2854), SITE(105740)); if (!truthy(t160707)) { t160707 = construct(global(NM(369), SITE(105742)), nullptr, uint32_t(0)); set(t160708, NM(2854), t160707, SITE(105741)); } t160707; }); Value c2_69751 = ({ const Value t160709 = w_69748; ({ const Value t160710[] = {s2_69749}; invoke(t160709, NM(64), SITE(105743), t160710, uint32_t(1)); }); }); Value RG_69752 = get(get(w_69748, NM(62), SITE(105744)), NM(365), SITE(105745));
Value q2_69753 = ({ const Value t160711 = m3_69750; ({ const Value t160712[] = {get(c2_69751, NM(327), SITE(105746))}; invoke(t160711, NM(147), SITE(105747), t160712, uint32_t(1)); }); });
if (({ Value t160713 = q2_69753; equal(t160713, ({ 0.0; undefined; })); })) {
{
Value a2_69754 = ({ const Value t160714 = w_69748; ({ const Value t160715[] = {Value(((num(get(c2_69751, NM(327), SITE(105748))) * 230000.0) + 100.0))}; invoke(t160714, NM(64), SITE(105749), t160715, uint32_t(1)); }); }); Value best2_69755 = null;
Value l_69756 = Value(array());
{ Value x_69759 = Value(((num(get(c2_69751, NM(327), SITE(105750))) * 230000.0) + 100.0)); double n3_69760 = 0.0;
for (; (n3_69760 < 40.0); (n3_69760 = (n3_69760 + 1.0))) {
{
(void)(a2_69754 = ({ const Value t160717 = w_69748; ({ const Value t160718[] = {x_69759}; invoke(t160717, NM(64), SITE(105751), t160718, uint32_t(1)); }); }));
if (({ Value t160719 = get(a2_69754, NM(327), SITE(105752)); !equal(t160719, get(c2_69751, NM(327), SITE(105753))); })) {
break;
}
(void)({ const Value t160720 = l_69756; ({ const Value t160721[] = {listed({get(a2_69754, NM(67), SITE(105754)), get(a2_69754, NM(324), SITE(105755)), get(a2_69754, NM(190), SITE(105756))})}; invoke(t160720, NM(5), SITE(105757), t160721, uint32_t(1)); }); });
(void)(x_69759 = add(({ Value t160722 = get(a2_69754, NM(324), SITE(105758)); add(t160722, get(a2_69754, NM(190), SITE(105759))); }), Value(50.0)));
}
} }
for (Walk t160723(listed({TX(1879), TX(1842), TX(7791), TX(137)})); t160723.next();) { Value k_69761 = t160723.now();
if (!truthy(best2_69755)) {
(void)(best2_69755 = ({ const Value t160726 = ({ const Value t160724 = l_69756; ({ const Value t160725[] = {Value(function(w11472, "", 1, {k_69761, RG_69752}, 2))}; invoke(t160724, NM(326), SITE(105760), t160725, uint32_t(1)); }); }); truthy(t160726) ? t160726 : null; }));
}
}
Value mid6_69757 = ({ const Value t160728 = best2_69755; !truthy(t160728) ? t160728 : ({ Value t160727 = element(best2_69755, 1.0); add(t160727, Value((num(element(best2_69755, 2.0)) * 0.5))); }); }); Value rest5_69758 = ({ const Value t160734 = best2_69755; !truthy(t160734) ? t160734 : element(({ const Value t160732 = ({ const Value t160729 = w_69748; ({ const Value t160730[] = {element(best2_69755, 1.0), ({ Value t160731 = element(best2_69755, 1.0); add(t160731, element(best2_69755, 2.0)); }), TX(18)}; invoke(t160729, NM(83), SITE(105761), t160730, uint32_t(3)); }); }); ({ const Value t160733[] = {Value(function(w11473, "", 2, {mid6_69757}, 2))}; invoke(t160732, NM(21), SITE(105762), t160733, uint32_t(1)); }); }), 0.0); });
(void)(q2_69753 = (truthy(best2_69755) ? (truthy(rest5_69758) ? add(get(rest5_69758, NM(81), SITE(105763)), Value(300.0)) : mid6_69757) : null));
(void)({ const Value t160735 = m3_69750; ({ const Value t160736[] = {get(c2_69751, NM(327), SITE(105764)), q2_69753}; invoke(t160735, NM(150), SITE(105765), t160736, uint32_t(2)); }); });
if (less(get(m3_69750, NM(148), SITE(105766)), Value(12.0), 1)) {
(void)({ const Value t160737 = m3_69750; ({ const Value t160738[] = {get(({ const Value t160740 = ({ const Value t160739 = m3_69750; invoke(t160739, NM(415), SITE(105767), nullptr, uint32_t(0)); }); invoke(t160740, NM(469), SITE(105768), nullptr, uint32_t(0)); }), NM(470), SITE(105769))}; invoke(t160737, NM(471), SITE(105770), t160738, uint32_t(1)); }); });
}
}
}
return q2_69753;
}
// yen 93758
Value f11790(Value q2_71825) { 
return Value(toStr(Value(Jround((num(q2_71825) * 100.0)))));
}
// f3 93981
Value w11807(const Call& c) { (void)c;      
return Value(true);
}
// function 94700
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_71989 = c[0]; Value d_71990 = c[1]; 
double k_71991 = Jround(num(d_71990));
if (!(k_71991 == G.bloomed_2857)) {
{
(void)(G.bloomed_2857 = k_71991);
double u_71992 = ({ Value t166290 = ({ const Value t166288[] = {Value(k_71991), Value(78.0), Value(112.0)}; call(G.ease_28, undefined, t166288, uint32_t(3)); }); (num(t166290) * (1.0 - num(({ const Value t166289[] = {Value(k_71991), Value(284.0), Value(322.0)}; call(G.ease_28, undefined, t166289, uint32_t(3)); })))); });
for (Walk t166291(G.bloom3_2855); t166291.next();) { const Value t166292 = listOf(t166291.now()); Value r_71993 = element(t166292, 0.0); Value b_71994 = element(t166292, 1.0);
(void)({ const double t166293 = (num(b_71994) * u_71992); set(r_71993, NM(1107), Value(t166293), SITE(108726)); t166293; });
}
}
}
return ({ const Value t166294[] = {leaf4_71989, d_71990}; call(G.leaves2_2856, undefined, t166294, uint32_t(2)); });
}
// pt 96679
Value f12038(Value f3_72939, Value o_72940, Value u_72941, Value out7_72919) { Globals& G = *now_; 
Value b_72942 = ({ const Value t167898[] = {f3_72939, o_72940}; call(G.bow2_2864, undefined, t167898, uint32_t(2)); });
return listed({({ Value t167899 = get(f3_72939, NM(0), SITE(110008)); add(t167899, Value((num(get(f3_72939, NM(99), SITE(110009))) * num(b_72942)))); }), add(Value(({ Value t167900 = get(f3_72939, NM(176), SITE(110010)); (num(t167900) - num(get(out7_72919, NM(33), SITE(110011)))); })), u_72941), ({ Value t167901 = get(f3_72939, NM(74), SITE(110012)); add(t167901, Value((num(get(f3_72939, NM(86), SITE(110013))) * num(b_72942)))); })});
}
Value w12038(const Call& c) { (void)c; const Value out7_72919 = c.fn->held_()[0]; return Value(f12038(c[0], c[1], c[2], out7_72919)); }
// function 96700
Value w12045(const Call& c) { (void)c;     Value v_72980 = c[0]; Value i_72981 = c[1]; Value q2_72982 = c[2]; 
return Value((!truthy(i_72981) || ((num(v_72980) - num(element(q2_72982, (num(i_72981) - 1.0)))) > 0.2)));
}
// grow3 96850
Value f12097(Value p_73193, double i_73194) { 
return listed({({ Value t168336 = element(p_73193, 0.0); add(t168336, element(listed({Value((-0.7)), Value((-0.7)), Value((-0.35)), Value(0.35), Value(0.7), Value(0.7)}), i_73194)); }), ({ Value t168337 = element(p_73193, 1.0); add(t168337, element(listed({Value(0.0), Value(0.35), Value(0.7), Value(0.7), Value(0.35), Value(0.0)}), i_73194)); })});
}
// function 96902
Value w12111(const Call& c) { (void)c;     Value f3_73270 = c[0]; 
return add(get(f3_73270, NM(1630), SITE(110231)), Value(0.5));
}
// function 96913
Value w12113(const Call& c) { (void)c;   const Value r0_73259 = c.fn->held_()[0];  Value f3_73278 = c[0]; 
return add(f12104(f3_73278), Value(0.06));
}
// V3 97005
Value f12129(double i_73399, double j_73400, double nu_73367, double nv_73368, Value d_73351, Value F6_73354, Value pt_73355, Value G14_73366, Value out7_73359) { 
double u_73401 = (((i_73399 / nu_73367) * M_PI) * 2.0); double e_73402 = ((Jpow((j_73400 / nv_73368), 0.86) * M_PI) / 2.0); double r_73403 = std::cos(e_73402); Value X_73404 = ({ Value t168599 = get(d_73351, NM(1027), SITE(110317)); add(t168599, Value(((num(get(d_73351, NM(65), SITE(110318))) * r_73403) * std::cos(u_73401)))); }); Value z_73405 = ({ Value t168600 = get(d_73351, NM(1584), SITE(110319)); add(t168600, Value(((num(get(d_73351, NM(65), SITE(110320))) * r_73403) * std::sin(u_73401)))); }); Value f3_73406 = ({ const Value t168601[] = {X_73404}; call(F6_73354, undefined, t168601, uint32_t(1)); }); Value p_73407 = ({ const Value t168602[] = {f3_73406, Value((30.0 - num(z_73405))), Value(0.0)}; call(pt_73355, undefined, t168602, uint32_t(3)); });
(void)({ const double t168604 = ({ double t168603 = (num(G14_73366) - num(get(out7_73359, NM(33), SITE(110321)))); (t168603 + (num(get(d_73351, NM(401), SITE(110322))) * std::sin(e_73402))); }); put(p_73407, Value(1.0), Value(t168604)); t168604; });
(void)({ const Value t168605 = p_73407; ({ const Value t168606[] = {X_73404, Value((30.0 - num(z_73405)))}; invoke(t168605, NM(5), SITE(110323), t168606, uint32_t(2)); }); });
return p_73407;
}
// function 97177
Value w12195(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0]; const Value e_73677 = c.fn->held_()[1];  Value f3_73680 = c[0]; 
return add(({ const Value t168921[] = {f3_73680}; call(o_73669, undefined, t168921, uint32_t(1)); }), e_73677);
}
// function 97208
Value w12208(const Call& c) { (void)c;   const Value o_73720 = c.fn->held_()[0]; const Value x_73726 = c.fn->held_()[1];  Value f3_73727 = c[0]; 
return Value((num(add(({ const Value t168953[] = {f3_73727}; call(o_73720, undefined, t168953, uint32_t(1)); }), x_73726)) - 0.06));
}
// o 97214
Value w12212(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73731 = c.fn->held_()[0]; const Value z_73733 = c.fn->held_()[1];  Value f3_73739 = c[0]; 
return ({ const Value t168973 = self; ({ const Value t168974[] = {get(Q_73731, NM(77), SITE(110569)), f3_73739, z_73733}; invoke(t168973, NM(367), SITE(110570), t168974, uint32_t(3)); }); });
}
// look 97384
Value w12241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_73908 = (truthy(get(get(self, NM(524), SITE(110782)), NM(1547), SITE(110783))) ? (less(get(get(self, NM(524), SITE(110772)), NM(77), SITE(110773)), Value(0.0), 1) ? Value((num(get(get(self, NM(524), SITE(110768)), NM(100), SITE(110769))) - 20.0)) : add(get(get(self, NM(524), SITE(110770)), NM(169), SITE(110771)), Value(20.0))) : (({ Value t169199 = get(get(self, NM(524), SITE(110780)), NM(100), SITE(110781)); !equal(t169199, ({ 0.0; undefined; })); }) ? Value((num(({ Value t169198 = get(get(self, NM(524), SITE(110774)), NM(100), SITE(110775)); add(t169198, get(get(self, NM(524), SITE(110776)), NM(169), SITE(110777))); })) / 2.0)) : get(get(self, NM(524), SITE(110778)), NM(1027), SITE(110779)))); Value n3_73909 = ({ const Value t169200 = get(self, NM(1122), SITE(110784)); ({ const Value t169201[] = {s2_73908}; invoke(t169200, NM(2915), SITE(110785), t169201, uint32_t(1)); }); });
if ((std::fabs((num(n3_73909) - num(get(self, NM(86), SITE(110786))))) > 0.04)) {
{
(void)({ const Value t169202 = n3_73909; set(self, NM(86), t169202, SITE(110787)); t169202; });
if (truthy(get(self, NM(1765), SITE(110788)))) {
(void)({ const Value t169205 = ({ const Value t169203 = get(self, NM(83), SITE(110789)); ({ const Value t169204[] = {Value(function(w12242, "", 1, {}, 2))}; invoke(t169203, NM(4), SITE(110790), t169204, uint32_t(1)); }); }); set(self, NM(1599), t169205, SITE(110791)); t169205; });
}
}
}
return undefined;
}
// mesh 97641
Value w12274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_74088 = c[0]; Value out7_74089 = c[1]; Value i_74090 = c[2]; 
Value V3_74091 = Value(array()); Value q2_74092 = get(self, NM(524), SITE(111114)); double a2_74093 = ({ Value t169517 = get(i_74090, NM(107), SITE(111115)); (num(t169517) * G.CHUNK_2955); }); double b_74094 = (a2_74093 + G.CHUNK_2955); Value D9_74095 = get(self, NM(827), SITE(111116)); Value put5_74098 = Value(function(w12277, "put5", 5, {D9_74095, V3_74091, self}, 2)); double H5_74099 = 6.2;
for (Walk t169518(({ const Value t169520 = ({ Arr* t169519 = array(1); spread(t169519, get(self, NM(2923), SITE(111117))); Value{t169519}; }); invoke(t169520, NM(177), SITE(111118), nullptr, uint32_t(0)); })); t169518.next();) { Value e_74124 = t169518.now();
if (f12279(get(e_74124, NM(76), SITE(111119)), a2_74093, b_74094)) {
{
Value f3_74125 = f12275(Value(({ Value t169521 = get(e_74124, NM(76), SITE(111120)); (num(t169521) - (num(get(e_74124, NM(736), SITE(111121))) / 2.0)); })), sc_74088, out7_74089); Value g_74126 = f12275(({ Value t169522 = get(e_74124, NM(76), SITE(111122)); add(t169522, Value((num(get(e_74124, NM(736), SITE(111123))) / 2.0))); }), sc_74088, out7_74089);
for (Walk t169523(listed({listed({Value(function(w12280, "", 0, {}, 2)), f3_74125, g_74126, Value((-1.0)), Value(1.0)}), listed({Value(function(w12281, "", 1, {}, 2)), g_74126, f3_74125, Value((-1.0)), Value(1.0)})})); t169523.next();) { const Value t169524 = listOf(t169523.now()); Value o_74128 = element(t169524, 0.0); Value x_74129 = element(t169524, 1.0); Value y_74130 = element(t169524, 2.0); Value m0_74131 = element(t169524, 3.0); Value m1_74132 = element(t169524, 4.0);
(void)({ const Value t169525[] = {get(e_74124, NM(167), SITE(111124)), f12276(x_74129, ({ const Value t169526[] = {x_74129}; call(o_74128, undefined, t169526, uint32_t(1)); }), Value(0.0), out7_74089), f12276(y_74130, ({ const Value t169527[] = {y_74130}; call(o_74128, undefined, t169527, uint32_t(1)); }), Value(0.0), out7_74089), f12276(y_74130, ({ const Value t169528[] = {y_74130}; call(o_74128, undefined, t169528, uint32_t(1)); }), Value(H5_74099), out7_74089), f12276(x_74129, ({ const Value t169529[] = {x_74129}; call(o_74128, undefined, t169529, uint32_t(1)); }), Value(H5_74099), out7_74089), Value(0.92), m0_74131, m1_74132}; call(put5_74098, undefined, t169525, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_74092, NM(9), SITE(111125)), TX(1394))) {
{ double x_74133 = (std::floor((num(get(q2_74092, NM(169), SITE(111126))) / 12.0)) - 1.0);
for (; ({ double t169531 = (x_74133 * 12.0); less(Value(t169531), get(q2_74092, NM(100), SITE(111127)), 3); }); (x_74133 = (x_74133 - 1.0))) {
{
double s2_74134 = (x_74133 * 12.0);
if (!f12279(Value(s2_74134), a2_74093, b_74094)) {
continue;
}
Value f3_74135 = f12275(Value(s2_74134), sc_74088, out7_74089); Value g_74136 = f12275(Value((s2_74134 + 12.0)), sc_74088, out7_74089); Value key7_74137 = add(TX(7980), Value(Jmod((Jmod(x_74133, 6.0) + 6.0), 6.0))); Value d_74138 = ({ const Value t169532 = D9_74095; ({ const Value t169533[] = {key7_74137}; invoke(t169532, NM(147), SITE(111128), t169533, uint32_t(1)); }); });
if (({ Value t169537 = ({ Value t169535; t169535 = ({ const Value t169536 = d_74138; if (t169536.none()) goto L169534; get(t169536, NM(0), SITE(111129)); }); L169534: t169535; }); equal(t169537, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t169538(listed({Value((-8.62)), add(get(f3_74135, NM(1630), SITE(111130)), Value(1.62))})); t169538.next();) { Value o_74139 = t169538.now();
(void)({ const Value t169539[] = {key7_74137, f12276(f3_74135, o_74139, add(Value(H5_74099), element(get(d_74138, NM(204), SITE(111131)), 1.0)), out7_74089), f12276(g_74136, o_74139, add(Value(H5_74099), element(get(d_74138, NM(204), SITE(111132)), 1.0)), out7_74089), f12276(g_74136, o_74139, add(Value(H5_74099), element(get(d_74138, NM(204), SITE(111133)), 3.0)), out7_74089), f12276(f3_74135, o_74139, add(Value(H5_74099), element(get(d_74138, NM(204), SITE(111134)), 3.0)), out7_74089)}; call(put5_74098, undefined, t169539, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t169540 = get(q2_74092, NM(1547), SITE(111135)); ({ const Value t169541[] = {Value(function(w12282, "", 2, {put5_74098, q2_74092, sc_74088, out7_74089, Value(a2_74093), Value(b_74094)}, 2))}; invoke(t169540, NM(12), SITE(111136), t169541, uint32_t(1)); }); });
if (equal(get(q2_74092, NM(9), SITE(111137)), TX(1617))) {
{
Value s2_74150 = (less(get(q2_74092, NM(77), SITE(111140)), Value(0.0), 1) ? Value((num(get(q2_74092, NM(100), SITE(111138))) - 9.3)) : add(get(q2_74092, NM(169), SITE(111139)), Value(9.3)));
if ((f12279(s2_74150, a2_74093, b_74094) && less(get(q2_74092, NM(77), SITE(111141)), Value(0.0), 1))) {
{
Value f3_74151 = f12275(s2_74150, sc_74088, out7_74089); double y_74152 = 7.35;
(void)({ const Value t169542[] = {TX(7981), f12276(f3_74151, Value((-6.5)), Value(y_74152), out7_74089), f12276(f3_74151, Value(1.6), Value(y_74152), out7_74089), f12276(f3_74151, Value(1.6), Value((y_74152 + 1.33)), out7_74089), f12276(f3_74151, Value((-6.5)), Value((y_74152 + 1.33)), out7_74089)}; call(put5_74098, undefined, t169542, uint32_t(5)); });
}
}
}
}
for (Walk t169543(get(self, NM(2050), SITE(111142))); t169543.next();) { Value w_74153 = t169543.now();
if (f12279(get(w_74153, NM(76), SITE(111143)), a2_74093, b_74094)) {
{
Value f3_74154 = f12275(get(w_74153, NM(76), SITE(111144)), sc_74088, out7_74089); Value d_74155 = ({ const Value t169544 = D9_74095; ({ const Value t169545[] = {get(w_74153, NM(167), SITE(111145))}; invoke(t169544, NM(147), SITE(111146), t169545, uint32_t(1)); }); });
if (({ Value t169549 = ({ Value t169547; t169547 = ({ const Value t169548 = d_74155; if (t169548.none()) goto L169546; get(t169548, NM(0), SITE(111147)); }); L169546: t169547; }); equal(t169549, ({ 0.0; undefined; })); })) {
continue;
}
const Value t169550 = listOf(f12276(f3_74154, Value((30.0 - num(get(w_74153, NM(74), SITE(111148))))), Value(0.0), out7_74089)); Value x_74156 = element(t169550, 0.0); Value z_74157 = element(t169550, 2.0); double y_74158 = ({ Value t169551 = get(f3_74154, NM(176), SITE(111149)); (num(t169551) - num(get(out7_74089, NM(33), SITE(111150)))); }); Value u_74159 = Value(function(w12284, "u", 1, {d_74155, self}, 2)); Value v_74160 = Value(function(w12285, "v", 1, {d_74155, self}, 2)); const Value t169552 = listOf(get(d_74155, NM(204), SITE(111151))); Value m0_74161 = element(t169552, 0.0); Value h0_74162 = element(t169552, 1.0); Value m1_74163 = element(t169552, 2.0); Value h1_74164 = element(t169552, 3.0);
for (Walk t169553(listed({listed({m0_74161, h0_74162}), listed({m1_74163, h0_74162}), listed({m1_74163, h1_74164}), listed({m0_74161, h0_74162}), listed({m1_74163, h1_74164}), listed({m0_74161, h1_74164})})); t169553.next();) { const Value t169554 = listOf(t169553.now()); Value m3_74167 = element(t169554, 0.0); Value h4_74168 = element(t169554, 1.0);
(void)({ const Value t169555 = V3_74091; ({ const Value t169556[] = {x_74156, add(Value(y_74158), h4_74168), z_74157, ({ const Value t169557[] = {m3_74167}; call(u_74159, undefined, t169557, uint32_t(1)); }), ({ const Value t169558[] = {h4_74168}; call(v_74160, undefined, t169558, uint32_t(1)); }), ({ const Value t169559 = m3_74167; truthy(t169559) ? t169559 : Value(0.001); }), Value(1.0)}; invoke(t169555, NM(5), SITE(111152), t169556, uint32_t(7)); }); });
}
}
}
}
return V3_74091;
}
// left0 100135
Value w12398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74545 = c[0]; Value z_74546 = c[1]; 
Value w_74547 = get(self, NM(32), SITE(111775)); Value l_74548 = get(self, NM(62), SITE(111776));
if (truthy(get(self, NM(291), SITE(111777)))) {
{
Value H5_74549 = ({ const Value t170484 = w_74547; ({ const Value t170485[] = {X_74545}; invoke(t170484, NM(338), SITE(111778), t170485, uint32_t(1)); }); });
return (less(z_74546, Value(53.0), 3) ? Value(f12399(z_74546, l_74548, X_74545, H5_74549)) : (less(z_74546, Value(45.0), 2) ? Value((num(H5_74549) - (0.06 * Jmin(1.0, (num(z_74546) - 30.0))))) : ({ const Value t170486[] = {H5_74549, Value(f12399(Value(53.0), l_74548, X_74545, H5_74549)), Value(((num(z_74546) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170486, uint32_t(3)); })));
}
}
return (less(z_74546, Value(53.0), 3) ? ({ const Value t170487 = l_74548; ({ const Value t170488[] = {X_74545, z_74546}; invoke(t170487, NM(6), SITE(111779), t170488, uint32_t(2)); }); }) : (less(z_74546, Value(45.0), 2) ? Value(({ Value t170491 = ({ const Value t170489 = w_74547; ({ const Value t170490[] = {X_74545}; invoke(t170489, NM(338), SITE(111780), t170490, uint32_t(1)); }); }); (num(t170491) - (0.06 * Jmin(1.0, (num(z_74546) - 30.0)))); })) : ({ const Value t170492[] = {({ const Value t170493 = w_74547; ({ const Value t170494[] = {X_74545}; invoke(t170493, NM(338), SITE(111781), t170494, uint32_t(1)); }); }), ({ const Value t170495 = l_74548; ({ const Value t170496[] = {X_74545, Value(53.0)}; invoke(t170495, NM(6), SITE(111782), t170496, uint32_t(2)); }); }), Value(((num(z_74546) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170492, uint32_t(3)); })));
}
// function 100742
Value w12517(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_75195 = c.fn->held_()[0]; const Value ch2_75161 = c.fn->held_()[1];  Value e_75196 = c[0]; 
return Value(({ double t171781 = std::fabs(({ Value t171780 = get(e_75196, NM(81), SITE(112904)); (num(t171780) - f12516(q2_75195, ch2_75161)); })); less(Value(t171781), add(get(G.STOP_527, NM(127), SITE(112905)), Value(20.0)), 0); }));
}
// work 100766
Value w12521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75216 = c[0]; Value most_75217 = c[1]; Value t171790 = c[2]; if (t171790.undef()) t171790 = Value(7.0); Value budget_75218 = t171790; Value t171791 = c[3]; if (t171791.undef()) t171791 = Value(0.0); Value lead_75219 = t171791; 
Value t0_75220 = ({ const Value t171792 = global(NM(997), SITE(112912)); invoke(t171792, NM(907), SITE(112913), nullptr, uint32_t(0)); });
Value n3_75221 = ({ const Value t171793 = get(self, NM(92), SITE(112914)); ({ const Value t171794[] = {Value(8.0)}; invoke(t171793, NM(1389), SITE(112915), t171794, uint32_t(1)); }); });
if (truthy(get(self, NM(291), SITE(112916)))) {
{
(void)(n3_75221 = ({ Value t171797 = n3_75221; add(t171797, ({ const Value t171795 = get(self, NM(291), SITE(112917)); ({ const Value t171796[] = {self, s2_75216, Value((num(budget_75218) * 0.7))}; invoke(t171795, NM(1194), SITE(112918), t171796, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t171798 = global(NM(997), SITE(112919)); invoke(t171798, NM(907), SITE(112920), nullptr, uint32_t(0)); })) - num(t0_75220))), budget_75218, 1)) {
return n3_75221;
}
}
}
for (Walk t171799(({ const Value t171800 = get(self, NM(173), SITE(112921)); invoke(t171800, NM(1114), SITE(112922), nullptr, uint32_t(0)); })); t171799.next();) { Value q2_75223 = t171799.now();
if ((((!truthy(get(q2_75223, NM(2143), SITE(112923))) && !truthy(({ const Value t171802 = get(get(self, NM(32), SITE(112924)), NM(63), SITE(112925)); !truthy(t171802) ? t171802 : ({ const Value t171801[] = {get(self, NM(32), SITE(112926)), add(get(q2_75223, NM(81), SITE(112927)), Value(50.0))}; call(G.near9_3086, undefined, t171801, uint32_t(2)); }); }))) && ({ Value t171804 = ({ Value t171803 = get(q2_75223, NM(81), SITE(112928)); add(t171803, Value(G.PIECE_3101)); }); less(t171804, Value((num(s2_75216) - 10.0)), 1); })) && ({ double t171805 = (num(get(q2_75223, NM(81), SITE(112929))) - num(s2_75216)); less(Value(t171805), add(Value(330.0), lead_75219), 0); }))) {
{
(void)({ const bool t171806 = true; set(q2_75223, NM(2143), Value(t171806), SITE(112930)); t171806; });
(void)({ const Value t171807 = get(self, NM(802), SITE(112931)); ({ const Value t171808[] = {self, q2_75223, G.NEARD_3110, made(SHAPE(1839), {({ const Value t171811 = ({ const Value t171809 = get(q2_75223, NM(83), SITE(112932)); ({ const Value t171810[] = {Value(function(w12522, "", 1, {}, 2))}; invoke(t171809, NM(4), SITE(112933), t171810, uint32_t(1)); }); }); ({ const Value t171812[] = {(truthy(get(self, NM(291), SITE(112938))) ? ({ const Value t171813 = get(self, NM(291), SITE(112934)); ({ const Value t171814[] = {get(q2_75223, NM(81), SITE(112935)), add(get(q2_75223, NM(81), SITE(112936)), Value(100.0))}; invoke(t171813, NM(2143), SITE(112937), t171814, uint32_t(2)); }); }) : Value(array()))}; invoke(t171811, NM(360), SITE(112939), t171812, uint32_t(1)); }); }), ({ const Value t171815 = get(q2_75223, NM(83), SITE(112940)); ({ const Value t171816[] = {Value(function(w12523, "", 1, {}, 2))}; invoke(t171815, NM(4), SITE(112941), t171816, uint32_t(1)); }); }), ({ const Value t171817 = get(q2_75223, NM(83), SITE(112942)); ({ const Value t171818[] = {Value(function(w12524, "", 1, {}, 2))}; invoke(t171817, NM(4), SITE(112943), t171818, uint32_t(1)); }); })})}; invoke(t171807, NM(998), SITE(112944), t171808, uint32_t(4)); }); });
if ((less((n3_75221 = Value((num(n3_75221) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t171819 = global(NM(997), SITE(112945)); invoke(t171819, NM(907), SITE(112946), nullptr, uint32_t(0)); })) - num(t0_75220))), budget_75218, 1))) {
return n3_75221;
}
}
}
}
Value all6_75222 = Value(array());
for (Walk t171820(({ const Value t171821 = get(self, NM(173), SITE(112947)); invoke(t171821, NM(1114), SITE(112948), nullptr, uint32_t(0)); })); t171820.next();) { Value q2_75227 = t171820.now();
for (Walk t171822(get(q2_75227, NM(413), SITE(112949))); t171822.next();) { Value i_75228 = t171822.now();
{
if (truthy(get(i_75228, NM(1660), SITE(112950)))) {
continue;
}
double d_75229 = (num(get(i_75228, NM(76), SITE(112951))) - num(s2_75216)); Value want_75230 = ({ const Value t171823[] = {Value(({ Value t171824 = (equal(get(i_75228, NM(9), SITE(112953)), TX(643)) ? get(i_75228, NM(74), SITE(112952)) : Value(0.0)); Jmax(num(t171824), (d_75229 - num(lead_75219))); }))}; call(G.levelAt_3108, undefined, t171823, uint32_t(1)); });
if (truthy(({ const bool t171828 = (d_75229 < (-60.0)); t171828 ? Value(t171828) : ({ const Value t171827 = ({ const Value t171825 = get(i_75228, NM(825), SITE(112954)); !truthy(t171825) ? t171825 : Value(less(get(i_75228, NM(395), SITE(112955)), want_75230, 3)); }); !truthy(t171827) ? t171827 : Value(!truthy(({ const Value t171826 = get(i_75228, NM(359), SITE(112956)); !truthy(t171826) ? t171826 : Value((d_75229 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t171829 = all6_75222; ({ const Value t171830[] = {listed({Value(({ double t171832 = (truthy(get(i_75228, NM(825), SITE(112958))) ? (less(get(i_75228, NM(395), SITE(112957)), want_75230, 0) ? 300.0 : 2500.0) : 0.0); (t171832 + (std::fabs(d_75229) * (truthy(({ const Value t171831 = get(i_75228, NM(825), SITE(112959)); !truthy(t171831) ? t171831 : Value(less(get(i_75228, NM(395), SITE(112960)), want_75230, 0)); })) ? 0.5 : 1.0))); })), i_75228, q2_75227, (truthy(get(i_75228, NM(825), SITE(112962))) ? Value(Jmax(num(want_75230), num(get(i_75228, NM(395), SITE(112961))))) : want_75230)})}; invoke(t171829, NM(5), SITE(112963), t171830, uint32_t(1)); }); });
}
}
}
(void)({ const Value t171833 = all6_75222; ({ const Value t171834[] = {Value(function(w12525, "", 2, {}, 2))}; invoke(t171833, NM(21), SITE(112964), t171834, uint32_t(1)); }); });
for (Walk t171835(all6_75222); t171835.next();) { const Value t171836 = listOf(t171835.now()); Value i_75233 = element(t171836, 1.0); Value q2_75234 = element(t171836, 2.0); Value l_75235 = element(t171836, 3.0);
{
if ((less(n3_75221, most_75217, 3) || less(Value((num(({ const Value t171837 = global(NM(997), SITE(112965)); invoke(t171837, NM(907), SITE(112966), nullptr, uint32_t(0)); })) - num(t0_75220))), budget_75218, 1))) {
break;
}
(void)({ const Value t171838 = self; ({ const Value t171839[] = {i_75233, q2_75234, l_75235}; invoke(t171838, NM(1311), SITE(112967), t171839, uint32_t(3)); }); });
(n3_75221 = Value((num(n3_75221) + 1.0)));
}
}
(void)({ const double t171841 = Jmax(0.0, ({ Value t171840 = lengthOf(all6_75222, SITE(112968)); (num(t171840) - num(n3_75221)); })); set(self, NM(1550), Value(t171841), SITE(112969)); t171841; });
return n3_75221;
}
// market 101102
Value w12570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75550 = c[0]; Value out7_75551 = c[1]; 
Value c2_75552 = get(i_75550, NM(1653), SITE(113721)); Value V3_75553 = Value(array()); Value S37_75554 = Value(array()); Value G14_75555 = get(i_75550, NM(398), SITE(113722)); double A3_75556 = 0.86; double ca_75557 = std::cos(A3_75556); double sa_75558 = std::sin(A3_75556); Value X2_75559 = get(i_75550, NM(2953), SITE(113723)); double low9_75561 = Jmax(0.0, num(get(c2_75552, NM(598), SITE(113724)))); double v0_75562 = (less(get(c2_75552, NM(598), SITE(113728)), Value(0.0), 0) ? ({ Value t172460 = get(c2_75552, NM(599), SITE(113725)); (num(t172460) / ({ Value t172459 = get(c2_75552, NM(599), SITE(113726)); (num(t172459) - num(get(c2_75552, NM(598), SITE(113727)))); })); }) : 1.0); Value g_75563 = ({ const Value t172461[] = {Value((({ Value t172466 = ({ const Value t172462 = get(self, NM(32), SITE(113729)); ({ const Value t172463[] = {add(get(i_75550, NM(76), SITE(113730)), Value(31.0))}; invoke(t172462, NM(338), SITE(113731), t172463, uint32_t(1)); }); }); (num(t172466) - num(({ const Value t172464 = get(self, NM(32), SITE(113732)); ({ const Value t172465[] = {add(get(i_75550, NM(76), SITE(113733)), Value(19.0))}; invoke(t172464, NM(338), SITE(113734), t172465, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172461, uint32_t(3)); });
{ double n3_75565 = std::ceil(((num(X2_75559) / num(G14_75555)) - 0.5));
for (; ({ double t172468 = ((n3_75565 + 0.5) * num(G14_75555)); less(Value(t172468), add(X2_75559, Value(50.0)), 0); }); (n3_75565 = (n3_75565 + 1.0))) {
{
double m3_75566 = ((((n3_75565 + 0.5) * num(G14_75555)) - num(X2_75559)) - 25.0); double X_75567 = ({ Value t172469 = add(get(i_75550, NM(76), SITE(113735)), Value(25.0)); (num(t172469) - (num(get(i_75550, NM(77), SITE(113736))) * m3_75566)); }); Value p_75568 = ({ const Value t172470 = self; ({ const Value t172471[] = {Value(X_75567), out7_75551}; invoke(t172470, NM(199), SITE(113737), t172471, uint32_t(2)); }); }); Value o_75569 = (less(get(i_75550, NM(77), SITE(113740)), Value(0.0), 0) ? Value(((-num(get(p_75568, NM(1628), SITE(113738)))) - 6.4)) : add(get(p_75568, NM(1655), SITE(113739)), Value(6.4))); Value at11_75570 = Value(function(w12572, "at11", 1, {Value(X_75567), i_75550, Value(ca_75557), out7_75551, o_75569, Value(sa_75558), self}, 2)); Value a2_75571 = ({ const Value t172472[] = {Value(((-num(G14_75555)) / 2.0))}; call(at11_75570, undefined, t172472, uint32_t(1)); }); Value b_75572 = ({ const Value t172473[] = {Value((num(G14_75555) / 2.0))}; call(at11_75570, undefined, t172473, uint32_t(1)); }); Value ua_75573 = f12571((m3_75566 - (num(G14_75555) / 2.0)), c2_75552); Value ub_75574 = f12571((m3_75566 + (num(G14_75555) / 2.0)), c2_75552); Value lean5_75575 = listed({Value((num(get(p_75568, NM(86), SITE(113741))) * num(g_75563))), Value(((-num(get(p_75568, NM(99), SITE(113742)))) * num(g_75563)))});
for (Walk t172474(listed({listed({a2_75571, ua_75573, get(c2_75552, NM(598), SITE(113743)), Value(1.0)}), listed({b_75572, ub_75574, get(c2_75552, NM(598), SITE(113744)), Value(1.0)}), listed({b_75572, ub_75574, get(c2_75552, NM(599), SITE(113745)), Value(0.0)}), listed({a2_75571, ua_75573, get(c2_75552, NM(598), SITE(113746)), Value(1.0)}), listed({b_75572, ub_75574, get(c2_75552, NM(599), SITE(113747)), Value(0.0)}), listed({a2_75571, ua_75573, get(c2_75552, NM(599), SITE(113748)), Value(0.0)})})); t172474.next();) { const Value t172475 = listOf(t172474.now()); Value q2_75579 = element(t172475, 0.0); Value e_75580 = element(t172475, 1.0); Value y_75581 = element(t172475, 2.0); Value v_75582 = element(t172475, 3.0);
(void)({ const Value t172476 = V3_75553; ({ const Value t172477[] = {element(q2_75579, 0.0), add(element(q2_75579, 1.0), y_75581), element(q2_75579, 2.0), e_75580, v_75582}; invoke(t172476, NM(5), SITE(113749), t172477, uint32_t(5)); }); });
}
for (Walk t172478(listed({listed({a2_75571, ua_75573, Value(1.0)}), listed({b_75572, ub_75574, Value(1.0)}), listed({b_75572, ub_75574, Value(0.0)}), listed({a2_75571, ua_75573, Value(1.0)}), listed({b_75572, ub_75574, Value(0.0)}), listed({a2_75571, ua_75573, Value(0.0)})})); t172478.next();) { const Value t172479 = listOf(t172478.now()); Value q2_75583 = element(t172479, 0.0); Value e_75584 = element(t172479, 1.0); Value v_75585 = element(t172479, 2.0);
(void)({ const Value t172480 = S37_75554; ({ Arr* t172481 = array(6); spread(t172481, q2_75583); t172481->push(e_75584); t172481->push(Value((truthy(v_75585) ? v0_75562 : 0.0))); t172481->push(Value(0.0)); t172481->push((truthy(v_75585) ? Value(low9_75561) : get(c2_75552, NM(599), SITE(113750)))); spread(t172481, lean5_75575); const Value t172481r = invoke(t172480, NM(5), SITE(113751), t172481->a, uint32_t(t172481->n)); keep(t172481); t172481r; }); });
}
}
} }
if (truthy(lengthOf(V3_75553, SITE(113752)))) {
{
(void)({ const Value t172485 = ({ const Value t172482 = get(self, NM(278), SITE(113753)); ({ const Value t172483[] = {TX(2248), ({ const Value t172484[] = {V3_75553}; construct(global(NM(485), SITE(113754)), t172484, uint32_t(1)); })}; invoke(t172482, NM(1659), SITE(113755), t172483, uint32_t(2)); }); }); set(i_75550, NM(191), t172485, SITE(113756)); t172485; });
(void)({ const Value t172489 = ({ const Value t172486 = get(self, NM(278), SITE(113757)); ({ const Value t172487[] = {TX(1338), ({ const Value t172488[] = {S37_75554}; construct(global(NM(485), SITE(113758)), t172488, uint32_t(1)); })}; invoke(t172486, NM(1659), SITE(113759), t172487, uint32_t(2)); }); }); set(i_75550, NM(1004), t172489, SITE(113760)); t172489; });
}
}
return undefined;
}
// lb 101666
Value w12635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75886 = c[0]; Value t173304 = c[1]; if (t173304.undef()) t173304 = Value(0.5); Value w_75887 = t173304; Value t173305 = c[2]; if (t173305.undef()) t173305 = TX(2299); Value col_75888 = t173305; Value t173306 = c[3]; if (t173306.undef()) t173306 = Value(0.8); Value a2_75889 = t173306; 
(void)({ const Value t173307 = self; ({ const Value t173308[] = {element(({ const Value t173309[] = {d_75886}; call(G.path3_3142, undefined, t173309, uint32_t(1)); }), 1.0), w_75887, col_75888, a2_75889}; invoke(t173307, NM(195), SITE(114609), t173308, uint32_t(4)); }); });
return undefined;
}
// plate 101727
Value w12646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75941 = c[0]; Value y_75942 = c[1]; Value w_75943 = c[2]; Value h4_75944 = c[3]; 
Value d_75945 = glue({TX(2295), Value((num(x_75941) - (num(w_75943) / 2.0))), TX(25), Value((num(y_75942) - (num(h4_75944) / 2.0))), TX(2300), w_75943, TX(2301), h4_75944, TX(2300), Value((-num(w_75943))), TX(2297)});
(void)({ const Value t173414 = self; ({ const Value t173415[] = {d_75945, TX(2240)}; invoke(t173414, NM(154), SITE(114670), t173415, uint32_t(2)); }); });
(void)({ const Value t173416 = self; ({ const Value t173417[] = {d_75945, Value(0.5), TX(1408), Value(0.7)}; invoke(t173416, NM(156), SITE(114671), t173417, uint32_t(4)); }); });
return undefined;
}
// back 103083
Value w12700(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76139 = c[0]; 
(void)({ const Value t173759[] = {P14_76139, TX(8034)}; call(G.line5_3185, undefined, t173759, uint32_t(2)); });
(void)({ const Value t173760 = P14_76139; ({ const Value t173761[] = {({ const Value t173762[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173762, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t173760, NM(154), SITE(114783), t173761, uint32_t(3)); }); });
(void)({ const Value t173763 = P14_76139; ({ const Value t173764[] = {({ const Value t173765[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_3164, undefined, t173765, uint32_t(5)); }), TX(2304)}; invoke(t173763, NM(154), SITE(114784), t173764, uint32_t(2)); }); });
(void)({ const Value t173766 = P14_76139; ({ const Value t173767[] = {({ const Value t173768[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t173768, uint32_t(5)); }), TX(8035)}; invoke(t173766, NM(169), SITE(114785), t173767, uint32_t(2)); }); });
(void)({ const Value t173769[] = {P14_76139, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8036), Value(true), Value(2.4), TX(8035)}; call(G.lam_5900, undefined, t173769, uint32_t(6)); });
(void)({ const Value t173770 = P14_76139; ({ const Value t173771[] = {TX(1405), ({ const Value t173772[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3162, undefined, t173772, uint32_t(5)); })}; invoke(t173770, NM(217), SITE(114786), t173771, uint32_t(2)); }); });
(void)({ const Value t173773 = P14_76139; ({ const Value t173774[] = {({ const Value t173775[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3162, undefined, t173775, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t173773, NM(154), SITE(114787), t173774, uint32_t(3)); }); });
return undefined;
}
// nose 103252
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76157 = c[0]; 
(void)({ const Value t173929 = P14_76157; ({ const Value t173930[] = {TX(8059), Value(2.6), TX(1408), Value(1.0)}; invoke(t173929, NM(1709), SITE(114830), t173930, uint32_t(4)); }); });
(void)f4036(P14_76157, TX(8060), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173931 = P14_76157; ({ const Value t173932[] = {TX(1711), ({ const Value t173933[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3163, undefined, t173933, uint32_t(4)); })}; invoke(t173931, NM(217), SITE(114831), t173932, uint32_t(2)); }); });
(void)({ const Value t173934[] = {P14_76157, ({ const Value t173935[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_3164, undefined, t173935, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3187, undefined, t173934, uint32_t(4)); });
(void)({ const Value t173936 = P14_76157; ({ const Value t173937[] = {({ const Value t173938[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3163, undefined, t173938, uint32_t(4)); }), TX(1408)}; invoke(t173936, NM(169), SITE(114832), t173937, uint32_t(2)); }); });
(void)f4048(P14_76157, 62.0, 32.0, 3.4);
return undefined;
}
// nose 103683
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76249 = c[0]; 
Value d_76250 = ({ const Value t174321[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3162, undefined, t174321, uint32_t(5)); });
(void)({ const Value t174322[] = {P14_76249, d_76250, Value(68.0), Value(88.0)}; call(G.hole2_3187, undefined, t174322, uint32_t(4)); });
(void)({ const Value t174323[] = {P14_76249, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2318), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174323, uint32_t(9)); });
(void)({ Value t174325 = ({ const Value t174324[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3162, undefined, t174324, uint32_t(5)); }); f4036(P14_76249, t174325, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174326 = P14_76249; ({ const Value t174327[] = {TX(1711), ({ const Value t174328[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3162, undefined, t174328, uint32_t(5)); })}; invoke(t174326, NM(217), SITE(114947), t174327, uint32_t(2)); }); });
(void)({ const Value t174329 = P14_76249; ({ const Value t174330[] = {d_76250, Value(0.7), TX(2304), Value(1.0)}; invoke(t174329, NM(156), SITE(114948), t174330, uint32_t(4)); }); });
(void)({ const Value t174331 = P14_76249; ({ const Value t174332[] = {({ const Value t174333[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3162, undefined, t174333, uint32_t(5)); }), TX(1408)}; invoke(t174331, NM(169), SITE(114949), t174332, uint32_t(2)); }); });
(void)({ const Value t174334[] = {P14_76249, ({ const Value t174335[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_3164, undefined, t174335, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3187, undefined, t174334, uint32_t(4)); });
return undefined;
}
// back 105608
Value w12890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76571 = c[0]; 
(void)({ const Value t176372 = P14_76571; ({ const Value t176373[] = {({ const Value t176374[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3163, undefined, t176374, uint32_t(4)); }), Value(1.0), TX(2299), Value(0.5)}; invoke(t176372, NM(156), SITE(115522), t176373, uint32_t(4)); }); });
(void)({ const Value t176375 = P14_76571; ({ const Value t176376[] = {({ const Value t176377[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3163, undefined, t176377, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t176375, NM(154), SITE(115523), t176376, uint32_t(2)); }); });
Value f3_76572 = ({ const Value t176378[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3161, undefined, t176378, uint32_t(4)); });
(void)({ const Value t176379 = P14_76571; ({ const Value t176380[] = {f3_76572, TX(2318)}; invoke(t176379, NM(154), SITE(115524), t176380, uint32_t(2)); }); });
(void)({ const Value t176381 = P14_76571; ({ const Value t176382[] = {f3_76572, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t176381, NM(192), SITE(115525), t176382, uint32_t(4)); }); });
(void)({ const Value t176383 = P14_76571; ({ const Value t176384[] = {f3_76572, Value(0.8), TX(1408), Value(0.7)}; invoke(t176383, NM(156), SITE(115526), t176384, uint32_t(4)); }); });
(void)({ const Value t176385 = P14_76571; ({ const Value t176386[] = {({ const Value t176387[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3162, undefined, t176387, uint32_t(5)); }), TX(2317)}; invoke(t176385, NM(154), SITE(115527), t176386, uint32_t(2)); }); });
(void)({ const Value t176388 = P14_76571; ({ const Value t176389[] = {TX(8202), Value(6.0), TX(2349), Value(1.0)}; invoke(t176388, NM(1709), SITE(115528), t176389, uint32_t(4)); }); });
(void)({ const Value t176390 = P14_76571; ({ const Value t176391[] = {TX(8202), Value(0.8), TX(1408), Value(0.5)}; invoke(t176390, NM(1709), SITE(115529), t176391, uint32_t(4)); }); });
(void)({ const Value t176392 = P14_76571; ({ const Value t176393[] = {TX(8203), Value(4.0), TX(2349), Value(1.0)}; invoke(t176392, NM(1709), SITE(115530), t176393, uint32_t(4)); }); });
Value g_76573 = ({ const Value t176394[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3161, undefined, t176394, uint32_t(4)); });
(void)({ const Value t176395 = P14_76571; ({ const Value t176396[] = {g_76573, TX(2317)}; invoke(t176395, NM(154), SITE(115531), t176396, uint32_t(2)); }); });
(void)({ const Value t176397 = P14_76571; ({ const Value t176398[] = {g_76573, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t176397, NM(192), SITE(115532), t176398, uint32_t(4)); }); });
(void)({ const Value t176399 = P14_76571; ({ const Value t176400[] = {g_76573, Value(0.8), TX(1408), Value(0.7)}; invoke(t176399, NM(156), SITE(115533), t176400, uint32_t(4)); }); });
Value h4_76574 = ({ const Value t176401[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3161, undefined, t176401, uint32_t(4)); });
(void)({ const Value t176402 = P14_76571; ({ const Value t176403[] = {h4_76574, TX(2318)}; invoke(t176402, NM(154), SITE(115534), t176403, uint32_t(2)); }); });
(void)({ const Value t176404 = P14_76571; ({ const Value t176405[] = {h4_76574, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176404, NM(192), SITE(115535), t176405, uint32_t(4)); }); });
(void)({ const Value t176406 = P14_76571; ({ const Value t176407[] = {h4_76574, Value(0.8), TX(1408), Value(0.7)}; invoke(t176406, NM(156), SITE(115536), t176407, uint32_t(4)); }); });
(void)({ const Value t176408[] = {P14_76571, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2317)}; call(G.rungs_3206, undefined, t176408, uint32_t(7)); });
(void)f4073(P14_76571, 98.0, made(SHAPE(1879), {TX(2315), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// back 105867
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76627 = c[0]; 
Value e_76628 = ({ const Value t176617[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176617, uint32_t(4)); });
(void)({ const Value t176618 = P14_76627; ({ const Value t176619[] = {e_76628, Value(0.9), TX(2299), Value(0.6)}; invoke(t176618, NM(156), SITE(115603), t176619, uint32_t(4)); }); });
(void)({ const Value t176620 = P14_76627; ({ const Value t176621[] = {e_76628, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t176620, NM(192), SITE(115604), t176621, uint32_t(4)); }); });
(void)({ const Value t176622 = P14_76627; ({ const Value t176623[] = {({ const Value t176624[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3162, undefined, t176624, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t176622, NM(1708), SITE(115605), t176623, uint32_t(4)); }); });
(void)({ const Value t176625[] = {P14_76627, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t176625, uint32_t(6)); });
(void)({ const Value t176626 = P14_76627; ({ const Value t176627[] = {({ const Value t176628[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176628, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t176626, NM(154), SITE(115606), t176627, uint32_t(2)); }); });
(void)({ const Value t176629 = P14_76627; ({ const Value t176630[] = {({ const Value t176631[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176631, uint32_t(4)); }), Value(1.0), TX(1551), Value(0.7)}; invoke(t176629, NM(156), SITE(115607), t176630, uint32_t(4)); }); });
(void)({ const Value t176632 = P14_76627; ({ const Value t176633[] = {({ const Value t176634[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176634, uint32_t(5)); }), TX(2317)}; invoke(t176632, NM(154), SITE(115608), t176633, uint32_t(2)); }); });
(void)({ const Value t176635 = P14_76627; ({ const Value t176636[] = {({ const Value t176637[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176637, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176635, NM(192), SITE(115609), t176636, uint32_t(4)); }); });
(void)({ const Value t176638 = P14_76627; ({ const Value t176639[] = {({ const Value t176640[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176640, uint32_t(3)); }), TX(2318)}; invoke(t176638, NM(154), SITE(115610), t176639, uint32_t(2)); }); });
(void)({ const Value t176641 = P14_76627; ({ const Value t176642[] = {({ const Value t176643[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176643, uint32_t(3)); }), Value(1.2), TX(1408), Value(0.6)}; invoke(t176641, NM(156), SITE(115611), t176642, uint32_t(4)); }); });
(void)f4076(P14_76627, Value(112.0), MISSING);
return undefined;
}
// moonface 107190
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76876 = c[0]; Value w_76877 = c[1]; Value v_76878 = c[2]; Value y_76879 = c[3]; Value foot7_76880 = c[4]; 
(void)f4056(P14_76876, v_76878, TX(35), made(SHAPE(1887), {Value((num(element(v_76878, 1.0)) * 0.5)), ({ const Value t178285[] = {element(v_76878, 0.0), element(v_76878, 2.0), Value(0.48)}; call(G.I_3160, undefined, t178285, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t178286 = P14_76876; ({ const Value t178287[] = {({ const Value t178288[] = {Value((num(element(v_76878, 1.0)) * 0.2)), Value((num(element(v_76878, 2.0)) - 14.0)), Value(((num(element(v_76878, 1.0)) * 0.2) + 22.0)), Value((num(element(v_76878, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3162, undefined, t178288, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t178286, NM(169), SITE(116156), t178287, uint32_t(3)); }); });
Value d_76881 = ({ const Value t178289[] = {y_76879, Value((num(w_76877) - 14.0)), add(y_76879, Value(15.0)), Value((num(w_76877) - 11.0)), Value(6.0)}; call(G.pan_3164, undefined, t178289, uint32_t(5)); });
(void)({ const Value t178290 = P14_76876; ({ const Value t178291[] = {d_76881, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178290, NM(154), SITE(116157), t178291, uint32_t(2)); }); });
(void)({ const Value t178292 = P14_76876; ({ const Value t178293[] = {d_76881, Value(0.6), TX(1408), Value(0.8)}; invoke(t178292, NM(156), SITE(116158), t178293, uint32_t(4)); }); });
(void)({ const Value t178294[] = {P14_76876, TX(166), ({ const Value t178295[] = {Value((num(w_76877) - 52.0)), add(y_76879, Value(3.4)), Value((num(w_76877) - 18.0)), add(y_76879, Value(11.6)), Value(3.0)}; call(G.bx_3162, undefined, t178295, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178294, uint32_t(3)); });
(void)({ const Value t178296[] = {P14_76876, TX(1711), ({ const Value t178297[] = {Value((num(w_76877) - 66.0)), add(y_76879, Value(3.4)), Value((num(w_76877) - 57.0)), add(y_76879, Value(11.6)), Value(2.0)}; call(G.bx_3162, undefined, t178297, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178296, uint32_t(3)); });
(void)({ const Value t178298[] = {P14_76876, foot7_76880, add(foot7_76880, Value(24.0)), TX(2318), Value((num(w_76877) - 2.0)), Value((num(w_76877) - 8.0))}; call(G.bump2_5903, undefined, t178298, uint32_t(6)); });
return undefined;
}
// bonnet 108897
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77282 = c[0]; 
Value d_77283 = ({ const Value t181294[] = {TX(8899)}; call(G.s_3291, undefined, t181294, uint32_t(1)); });
(void)({ const Value t181295 = P14_77282; ({ const Value t181296[] = {d_77283}; invoke(t181295, NM(154), SITE(117155), t181296, uint32_t(1)); }); });
(void)({ const Value t181297 = P14_77282; ({ const Value t181298[] = {d_77283, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t181297, NM(192), SITE(117156), t181298, uint32_t(4)); }); });
(void)({ const Value t181299 = P14_77282; ({ const Value t181300[] = {({ const Value t181301[] = {TX(8900)}; call(G.s_3291, undefined, t181301, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t181299, NM(156), SITE(117157), t181300, uint32_t(4)); }); });
return undefined;
}
// bonnet 109098
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77322 = c[0]; 
(void)({ const Value t181713 = P14_77322; ({ const Value t181714[] = {({ const Value t181715[] = {TX(8973)}; call(G.s_3291, undefined, t181715, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t181713, NM(154), SITE(117306), t181714, uint32_t(2)); }); });
(void)({ const Value t181716 = P14_77322; ({ const Value t181717[] = {({ const Value t181718[] = {TX(8973)}; call(G.s_3291, undefined, t181718, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t181716, NM(192), SITE(117307), t181717, uint32_t(4)); }); });
{ double x_77325 = 6.0;
for (; (x_77325 < 31.0); (void)(x_77325 = (x_77325 + 3.2))) {
(void)({ const Value t181720 = P14_77322; ({ const Value t181721[] = {glue({TX(2295), Value(x_77325), TX(8974)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t181720, NM(156), SITE(117308), t181721, uint32_t(4)); }); });
} }
Value Z5_77323 = ({ const Value t181722[] = {TX(8975)}; call(G.s_3291, undefined, t181722, uint32_t(1)); });
(void)({ const Value t181723 = P14_77322; ({ const Value t181724[] = {Z5_77323}; invoke(t181723, NM(154), SITE(117309), t181724, uint32_t(1)); }); });
(void)({ const Value t181725 = P14_77322; ({ const Value t181726[] = {Z5_77323, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.5), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181725, NM(192), SITE(117310), t181726, uint32_t(4)); }); });
(void)({ const Value t181727 = P14_77322; ({ const Value t181728[] = {Z5_77323, Value(0.35), TX(2299), Value(0.7)}; invoke(t181727, NM(156), SITE(117311), t181728, uint32_t(4)); }); });
(void)({ const Value t181729 = P14_77322; ({ const Value t181730[] = {TX(8976), Value(0.8), TX(2336), Value(0.9)}; invoke(t181729, NM(156), SITE(117312), t181730, uint32_t(4)); }); });
Value d_77324 = ({ const Value t181731[] = {TX(8977)}; call(G.s_3291, undefined, t181731, uint32_t(1)); });
(void)({ const Value t181732 = P14_77322; ({ const Value t181733[] = {d_77324}; invoke(t181732, NM(154), SITE(117313), t181733, uint32_t(1)); }); });
(void)({ const Value t181734 = P14_77322; ({ const Value t181735[] = {d_77324, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181734, NM(192), SITE(117314), t181735, uint32_t(4)); }); });
(void)({ const Value t181736 = P14_77322; ({ const Value t181737[] = {({ const Value t181738[] = {TX(8978)}; call(G.s_3291, undefined, t181738, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t181736, NM(156), SITE(117315), t181737, uint32_t(4)); }); });
return undefined;
}
// CHROME 110096
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77727 = c[0]; Value x_77728 = c[1]; Value y_77729 = c[2]; Value w_77730 = c[3]; Value h4_77731 = c[4]; 
(void)({ const Value t183664 = P14_77727; ({ const Value t183665[] = {({ const Value t183666[] = {x_77728, y_77729, w_77730, h4_77731}; call(G.box5_3321, undefined, t183666, uint32_t(4)); }), x_77728, add(x_77728, w_77730), G.SHINE_3340}; invoke(t183664, NM(1708), SITE(117984), t183665, uint32_t(4)); }); });
(void)({ const Value t183667 = P14_77727; ({ const Value t183668[] = {({ const Value t183669[] = {Value(((-num(x_77728)) - num(w_77730))), y_77729, w_77730, h4_77731}; call(G.box5_3321, undefined, t183669, uint32_t(4)); }), Value(((-num(x_77728)) - num(w_77730))), Value((-num(x_77728))), G.SHINE_3340}; invoke(t183667, NM(1708), SITE(117985), t183668, uint32_t(4)); }); });
return undefined;
}
// s2 114944
Value f13374(Value d_78813, Value P14_78810, Value c2_78811) { 
(void)({ const Value t192711 = P14_78810; ({ const Value t192712[] = {d_78813, c2_78811}; invoke(t192711, NM(169), SITE(121251), t192712, uint32_t(2)); }); });
(void)({ const Value t192713 = P14_78810; ({ const Value t192714[] = {d_78813, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t192713, NM(1709), SITE(121252), t192714, uint32_t(4)); }); });
return undefined;
}
// oct 115737
Value w13400(const Call& c) { (void)c;     Value x_79001 = c[0]; Value y_79002 = c[1]; Value w_79003 = c[2]; Value h4_79004 = c[3]; Value c2_79005 = c[4]; 
return glue({TX(2295), add(Value((num(x_79001) - (num(w_79003) / 2.0))), c2_79005), TX(25), Value((num(y_79002) - (num(h4_79004) / 2.0))), TX(2300), Value((num(w_79003) - (2.0 * num(c2_79005)))), TX(2339), c2_79005, TX(25), c2_79005, TX(2301), Value((num(h4_79004) - (2.0 * num(c2_79005)))), TX(2339), Value((-num(c2_79005))), TX(25), c2_79005, TX(2300), Value(((2.0 * num(c2_79005)) - num(w_79003))), TX(2339), Value((-num(c2_79005))), TX(25), Value((-num(c2_79005))), TX(2301), Value(((2.0 * num(c2_79005)) - num(h4_79004))), TX(2297)});
}
// draw 117088
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79405 = c[0]; 
(void)({ const Value t196403 = P14_79405; ({ const Value t196404[] = {({ const Value t196405[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3370, undefined, t196405, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t196403, NM(156), SITE(122699), t196404, uint32_t(4)); }); });
(void)({ const Value t196406 = P14_79405; ({ const Value t196407[] = {({ const Value t196408[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3370, undefined, t196408, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t196406, NM(156), SITE(122700), t196407, uint32_t(4)); }); });
(void)({ const Value t196409 = P14_79405; ({ const Value t196410[] = {({ const Value t196411[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3370, undefined, t196411, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.9)}; invoke(t196409, NM(156), SITE(122701), t196410, uint32_t(4)); }); });
{ double i_79406 = 0.0;
for (; (i_79406 < 52.0); (i_79406 = (i_79406 + 1.0))) {
{
double a2_79407 = (i_79406 * 0.1208);
(void)({ const Value t196413 = P14_79405; ({ const Value t196414[] = {glue({TX(2295), ({ const Value t196415 = Value((14.9 * std::cos(a2_79407))); ({ const Value t196416[] = {Value(2.0)}; invoke(t196415, NM(145), SITE(122702), t196416, uint32_t(1)); }); }), TX(25), ({ const Value t196417 = Value((14.9 * std::sin(a2_79407))); ({ const Value t196418[] = {Value(2.0)}; invoke(t196417, NM(145), SITE(122703), t196418, uint32_t(1)); }); }), TX(2296), ({ const Value t196419 = Value((15.5 * std::cos(a2_79407))); ({ const Value t196420[] = {Value(2.0)}; invoke(t196419, NM(145), SITE(122704), t196420, uint32_t(1)); }); }), TX(25), ({ const Value t196421 = Value((15.5 * std::sin(a2_79407))); ({ const Value t196422[] = {Value(2.0)}; invoke(t196421, NM(145), SITE(122705), t196422, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t196413, NM(156), SITE(122706), t196414, uint32_t(4)); }); });
}
} }
for (Walk t196423(listed({Value(4.0), Value(176.0), Value(270.0)})); t196423.next();) { Value a2_79408 = t196423.now();
{
double c2_79409 = std::cos(((num(a2_79408) * M_PI) / 180.0)); double s2_79410 = std::sin(((num(a2_79408) * M_PI) / 180.0)); Value S37_79412 = glue({TX(2295), f13447(4.0, 3.4, c2_79409, s2_79410), TX(2296), f13447(10.0, 2.3, c2_79409, s2_79410), TX(2296), f13447(15.0, 2.8, c2_79409, s2_79410), TX(2296), f13447(15.0, (-2.8), c2_79409, s2_79410), TX(2296), f13447(10.0, (-2.3), c2_79409, s2_79410), TX(2296), f13447(4.0, (-3.4), c2_79409, s2_79410), TX(2297)});
(void)({ const Value t196424 = P14_79405; ({ const Value t196425[] = {S37_79412, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t196424, NM(154), SITE(122707), t196425, uint32_t(2)); }); });
(void)({ const Value t196426 = P14_79405; ({ const Value t196427[] = {S37_79412, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t196426, NM(156), SITE(122708), t196427, uint32_t(4)); }); });
(void)({ const Value t196428 = P14_79405; ({ const Value t196429[] = {glue({TX(2295), f13447(8.0, 1.0, c2_79409, s2_79410), TX(2296), f13447(13.4, 1.3, c2_79409, s2_79410), TX(2296), f13447(13.4, (-1.3), c2_79409, s2_79410), TX(2296), f13447(8.0, (-1.0), c2_79409, s2_79410), TX(2297)}), TX(1408)}; invoke(t196428, NM(154), SITE(122709), t196429, uint32_t(2)); }); });
}
}
(void)({ const Value t196430 = P14_79405; ({ const Value t196431[] = {({ const Value t196432[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196432, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t196430, NM(154), SITE(122710), t196431, uint32_t(2)); }); });
(void)({ const Value t196433 = P14_79405; ({ const Value t196434[] = {({ const Value t196435[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196435, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t196433, NM(192), SITE(122711), t196434, uint32_t(4)); }); });
(void)({ const Value t196436 = P14_79405; ({ const Value t196437[] = {({ const Value t196438[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3370, undefined, t196438, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t196436, NM(156), SITE(122712), t196437, uint32_t(4)); }); });
(void)({ const Value t196439 = P14_79405; ({ const Value t196440[] = {({ const Value t196441[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3371, undefined, t196441, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t196439, NM(154), SITE(122713), t196440, uint32_t(2)); }); });
(void)({ const Value t196442 = P14_79405; ({ const Value t196443[] = {({ const Value t196444[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box6_3371, undefined, t196444, uint32_t(5)); }), Value(0.2), TX(2336), Value(0.7)}; invoke(t196442, NM(156), SITE(122714), t196443, uint32_t(4)); }); });
return undefined;
}
// dash 119228
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79890 = c[0]; 
Value W6_79891 = ({ const Value t200467[] = {TX(12579)}; call(G.half2_3316, undefined, t200467, uint32_t(1)); });
(void)({ const Value t200468 = P14_79890; ({ const Value t200469[] = {W6_79891, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t200468, NM(154), SITE(124122), t200469, uint32_t(3)); }); });
(void)({ const Value t200470 = P14_79890; ({ const Value t200471[] = {W6_79891, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t200470, NM(192), SITE(124123), t200471, uint32_t(4)); }); });
(void)({ const Value t200472 = P14_79890; ({ const Value t200473[] = {({ const Value t200474[] = {TX(12580)}; call(G.run4_3319, undefined, t200474, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t200472, NM(156), SITE(124124), t200473, uint32_t(4)); }); });
(void)({ const Value t200475 = P14_79890; ({ const Value t200476[] = {({ const Value t200477[] = {TX(12581)}; call(G.run4_3319, undefined, t200477, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.1)}; invoke(t200475, NM(156), SITE(124125), t200476, uint32_t(4)); }); });
Value R3_79892 = ({ const Value t200478[] = {TX(12582)}; call(G.half2_3316, undefined, t200478, uint32_t(1)); });
(void)({ const Value t200479 = P14_79890; ({ const Value t200480[] = {R3_79892, TX(1430)}; invoke(t200479, NM(154), SITE(124126), t200480, uint32_t(2)); }); });
(void)({ const Value t200481 = P14_79890; ({ const Value t200482[] = {R3_79892, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200481, NM(192), SITE(124127), t200482, uint32_t(4)); }); });
{ double x_79895 = 3.0;
for (; (x_79895 < 34.0); (void)(x_79895 = (x_79895 + 3.1))) {
for (Walk t200484(listed({Value(1.0), Value((-1.0))})); t200484.next();) { Value s2_79896 = t200484.now();
(void)({ const Value t200485 = P14_79890; ({ const Value t200486[] = {({ const Value t200487[] = {Value((num(s2_79896) * x_79895)), Value(((-18.5) - (Jpow((x_79895 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3320, undefined, t200487, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t200485, NM(154), SITE(124128), t200486, uint32_t(3)); }); });
}
} }
Value I2_79893 = ({ const Value t200488[] = {TX(12583)}; call(G.half2_3316, undefined, t200488, uint32_t(1)); });
(void)({ const Value t200489 = P14_79890; ({ const Value t200490[] = {I2_79893, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t200489, NM(154), SITE(124129), t200490, uint32_t(2)); }); });
(void)({ const Value t200491 = P14_79890; ({ const Value t200492[] = {I2_79893, Value(1.1), TX(1408), Value(0.85)}; invoke(t200491, NM(156), SITE(124130), t200492, uint32_t(4)); }); });
(void)({ const Value t200493 = P14_79890; ({ const Value t200494[] = {I2_79893, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t200493, NM(192), SITE(124131), t200494, uint32_t(4)); }); });
Value D9_79894 = ({ const Value t200495[] = {TX(12584)}; call(G.half2_3316, undefined, t200495, uint32_t(1)); });
(void)({ const Value t200496 = P14_79890; ({ const Value t200497[] = {D9_79894, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200496, NM(154), SITE(124132), t200497, uint32_t(2)); }); });
(void)({ const Value t200498 = P14_79890; ({ const Value t200499[] = {D9_79894, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t200498, NM(192), SITE(124133), t200499, uint32_t(4)); }); });
(void)({ const Value t200500 = P14_79890; ({ const Value t200501[] = {D9_79894, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t200500, NM(156), SITE(124134), t200501, uint32_t(4)); }); });
(void)({ const Value t200502[] = {P14_79890, Value(10.6), Value((-34.0))}; call(G.flick2_3472, undefined, t200502, uint32_t(3)); });
(void)({ const Value t200503[] = {P14_79890, Value((-10.6)), Value((-34.0))}; call(G.flick2_3472, undefined, t200503, uint32_t(3)); });
(void)({ const Value t200504 = P14_79890; ({ const Value t200505[] = {({ const Value t200506[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3320, undefined, t200506, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t200504, NM(154), SITE(124135), t200505, uint32_t(2)); }); });
(void)({ const Value t200507[] = {P14_79890, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3471, undefined, t200507, uint32_t(5)); });
(void)({ const Value t200508 = P14_79890; ({ const Value t200509[] = {TX(12585), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200508, NM(156), SITE(124136), t200509, uint32_t(4)); }); });
(void)({ const Value t200510 = P14_79890; ({ const Value t200511[] = {TX(12586), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200510, NM(156), SITE(124137), t200511, uint32_t(4)); }); });
(void)({ const Value t200512 = P14_79890; ({ const Value t200513[] = {TX(12587), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200512, NM(156), SITE(124138), t200513, uint32_t(4)); }); });
(void)({ const Value t200514 = P14_79890; ({ const Value t200515[] = {({ const Value t200516[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3320, undefined, t200516, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200514, NM(154), SITE(124139), t200515, uint32_t(2)); }); });
(void)({ const Value t200517 = P14_79890; ({ const Value t200518[] = {({ const Value t200519[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3320, undefined, t200519, uint32_t(3)); }), TX(1551), Value(0.4)}; invoke(t200517, NM(154), SITE(124140), t200518, uint32_t(3)); }); });
return undefined;
}
// draw 119438
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80066 = c[0]; Value L2_80067 = c[1]; Value X_80068 = c[2]; 
Value q2_80069 = ({ const Value t200891[] = {Value((num(L2_80067) * 0.5))}; call(X_80068, undefined, t200891, uint32_t(1)); });
(void)({ const Value t200892[] = {P14_80066, Value((num(q2_80069) * 0.72)), Value((num(L2_80067) * 0.3)), Value((num(L2_80067) * 0.62)), Value((num(q2_80069) * 0.15)), Value(7.0)}; call(G.slits_3487, undefined, t200892, uint32_t(6)); });
(void)({ const Value t200893 = P14_80066; ({ const Value t200894[] = {({ const Value t200895[] = {Value(((-num(q2_80069)) * 0.34)), Value((num(L2_80067) * 0.46)), Value((num(q2_80069) * 0.34)), Value((num(L2_80067) * 0.6)), Value(3.0)}; call(G.box7_3488, undefined, t200895, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200893, NM(154), SITE(124221), t200894, uint32_t(3)); }); });
(void)({ const Value t200896 = P14_80066; ({ const Value t200897[] = {glue({TX(2295), ({ const Value t200898[] = {Value((-num(q2_80069)))}; call(G.N5_3479, undefined, t200898, uint32_t(1)); }), TX(25), ({ const Value t200899[] = {Value((num(L2_80067) * 0.8))}; call(G.N5_3479, undefined, t200899, uint32_t(1)); }), TX(2296), ({ const Value t200900[] = {q2_80069}; call(G.N5_3479, undefined, t200900, uint32_t(1)); }), TX(25), ({ const Value t200901[] = {Value((num(L2_80067) * 0.8))}; call(G.N5_3479, undefined, t200901, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200896, NM(156), SITE(124222), t200897, uint32_t(4)); }); });
(void)({ const Value t200902 = P14_80066; ({ const Value t200903[] = {glue({TX(2295), ({ const Value t200904[] = {Value((num(q2_80069) * 0.46))}; call(G.N5_3479, undefined, t200904, uint32_t(1)); }), TX(8014), ({ const Value t200905[] = {Value((num(q2_80069) * 0.46))}; call(G.N5_3479, undefined, t200905, uint32_t(1)); }), TX(25), ({ const Value t200906[] = {Value((num(L2_80067) * 0.8))}; call(G.N5_3479, undefined, t200906, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200902, NM(1709), SITE(124223), t200903, uint32_t(4)); }); });
for (Walk t200907(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t200907.next();) { const Value t200908 = listOf(t200907.now()); Value x_80070 = element(t200908, 0.0); Value y_80071 = element(t200908, 1.0);
(void)({ const Value t200909 = P14_80066; ({ const Value t200910[] = {({ const Value t200911[] = {Value(((num(q2_80069) * num(x_80070)) - 1.5)), Value(((num(L2_80067) * num(y_80071)) - 1.5)), Value(((num(q2_80069) * num(x_80070)) + 1.5)), Value(((num(L2_80067) * num(y_80071)) + 1.5)), Value(1.4)}; call(G.box7_3488, undefined, t200911, uint32_t(5)); }), TX(1407)}; invoke(t200909, NM(169), SITE(124224), t200910, uint32_t(2)); }); });
}
return undefined;
}
// draw 119458
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80078 = c[0]; Value L2_80079 = c[1]; Value X_80080 = c[2]; 
const Value t200937 = listOf(({ const Value t200936[] = {P14_80078, L2_80079, X_80080, made(SHAPE(1901), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3494, undefined, t200936, uint32_t(4)); })); Value x_80081 = element(t200937, 0.0); Value y_80082 = element(t200937, 1.0);
(void)({ const Value t200938[] = {P14_80078, Value((num(x_80081) * 0.7)), Value((num(x_80081) * 0.5)), Value(0.0), Value((num(y_80082) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3480, undefined, t200938, uint32_t(7)); });
(void)({ const Value t200939[] = {P14_80078, ({ const Value t200940[] = {Value((num(x_80081) * 0.9)), Value(0.0), Value((num(x_80081) * 0.86)), Value((num(y_80082) - 12.0))}; call(G.two5_3491, undefined, t200940, uint32_t(4)); }), Value(0.18)}; call(G.fold_3485, undefined, t200939, uint32_t(3)); });
return undefined;
}
// draw 119721
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80263 = c[0]; Value L2_80264 = c[1]; Value X_80265 = c[2]; 
const Value t201444 = listOf(({ const Value t201443[] = {P14_80263, L2_80264, X_80265, made(SHAPE(1897), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201443, uint32_t(4)); })); Value x_80266 = element(t201444, 0.0); Value y_80267 = element(t201444, 1.0);
(void)({ const Value t201445[] = {P14_80263, ({ const Value t201446[] = {Value((num(x_80266) * 0.66)), Value(0.0), Value((num(x_80266) * 0.34)), Value((num(y_80267) - 6.0)), Value(6.0)}; call(G.between4_3493, undefined, t201446, uint32_t(5)); }), Value(0.0), y_80267, Value(0.1)}; call(G.raise_3486, undefined, t201445, uint32_t(5)); });
(void)({ const Value t201447[] = {P14_80263, ({ const Value t201448[] = {Value((num(x_80266) * 0.66)), Value(0.0), Value((num(x_80266) * 0.34)), Value((num(y_80267) - 6.0)), Value(6.0)}; call(G.two5_3491, undefined, t201448, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3485, undefined, t201447, uint32_t(4)); });
Value q2_80268 = ({ const Value t201449[] = {Value((num(L2_80264) - 26.0))}; call(X_80265, undefined, t201449, uint32_t(1)); });
(void)({ const Value t201450[] = {P14_80263, Value((num(({ const Value t201451[] = {Value(4.0)}; call(X_80265, undefined, t201451, uint32_t(1)); })) * 0.86)), Value((num(q2_80268) * 0.76)), Value(0.0), add(L2_80264, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t201450, uint32_t(8)); });
(void)({ const Value t201452[] = {P14_80263, Value((num(q2_80268) * 0.54)), Value((num(q2_80268) * 0.88)), Value((num(L2_80264) - 36.0)), Value((num(L2_80264) - 15.0))}; call(G.lid4_3489, undefined, t201452, uint32_t(5)); });
return undefined;
}
// clear 120229
Value w13642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t201926 = true; set(self, NM(1313), Value(t201926), SITE(124797)); t201926; });
for (Walk t201927(listed({get(self, NM(173), SITE(124798)), get(self, NM(263), SITE(124799)), get(self, NM(583), SITE(124800)), get(self, NM(305), SITE(124801))})); t201927.next();) { Value m3_80436 = t201927.now();
(void)({ const Value t201928 = m3_80436; invoke(t201928, NM(149), SITE(124802), nullptr, uint32_t(0)); });
}
return undefined;
}
// wire 122156
Value w13815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81551 = c[0]; 
Value o_81552 = Value(object());
for (Keys t204722(st4_81551); t204722.next();) { Value k_81556 = t204722.now();
{
Value v_81557 = element(st4_81551, k_81556);
if (((equal(Value(kindOf(v_81557)), TX(1581)) || equal(Value(kindOf(v_81557)), TX(86))) || equal(Value(kindOf(v_81557)), TX(12661)))) {
(void)({ const Value t204723 = v_81557; put(o_81552, k_81556, t204723); t204723; });
}
}
}
Value W6_81553 = get(get(self, NM(32), SITE(127132)), NM(383), SITE(127133)); Value H5_81554 = get(get(self, NM(956), SITE(127134)), NM(91), SITE(127135)); Value here3_81555 = Value(object());
for (Walk t204724(G.AIR5_3597); t204724.next();) { Value k_81558 = t204724.now();
if (({ Value t204725 = element(H5_81554, k_81558); !equal(t204725, ({ 0.0; undefined; })); })) {
(void)({ const Value t204726 = element(H5_81554, k_81558); put(here3_81555, k_81558, t204726); t204726; });
}
}
if (truthy(get(st4_81551, NM(383), SITE(127136)))) {
(void)({ const Value t204727 = get(st4_81551, NM(383), SITE(127137)); set(o_81552, NM(383), t204727, SITE(127138)); t204727; });
}
if (truthy(get(st4_81551, NM(2675), SITE(127139)))) {
(void)({ const Value t204728 = get(st4_81551, NM(2675), SITE(127140)); set(o_81552, NM(2675), t204728, SITE(127141)); t204728; });
}
(void)({ const Value t204729 = here3_81555; set(o_81552, NM(91), t204729, SITE(127142)); t204729; });
(void)({ const Value t204734 = (truthy(W6_81553) ? made(SHAPE(1947), {({ const Value t204730 = get(W6_81553, NM(9), SITE(127143)); truthy(t204730) ? t204730 : TX(26); }), ({ const Value t204731 = get(W6_81553, NM(907), SITE(127144)); truthy(t204731) ? t204731 : TX(26); }), ({ const Value t204732 = get(W6_81553, NM(818), SITE(127145)); !t204732.none() ? t204732 : Value(1.0); }), ({ Obj* t204733 = object(1); copyInto(t204733, get(W6_81553, NM(2676), SITE(127146))); Value{t204733}; })}) : made(SHAPE(1947), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_81552, NM(287), t204734, SITE(127147)); t204734; });
return o_81552;
}
// function 122263
Value w13820(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81604 = c.fn->held_()[0]; const Value s2_81573 = c.fn->held_()[1]; const Value st4_81570 = c.fn->held_()[2];   
return ({ const Value t205362 = get(self, NM(947), SITE(127776)); ({ const Value t205363[] = {self, K_81604, s2_81573, get(st4_81570, NM(898), SITE(127777))}; invoke(t205362, NM(897), SITE(127778), t205363, uint32_t(4)); }); });
}
// v 122819
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value t_81931 = c[0]; 
return Value(({ double t205999 = std::fabs(num(({ const Value t205998 = get(t_81931, NM(1739), SITE(128385)); truthy(t205998) ? t205998 : Value(0.0); }))); (t205999 * num(get(G.U_107, NM(107), SITE(128386)))); }));
}
// U2 123945
Value f14018(Value t_82660, double k_82661, Value uf_82644, Value ut_82646, Value wf_82648, Value wt_82649, Value bow4_82651, Value vf_82645, double H5_82652) { Globals& G = *now_; 
return listed({({ Value t207433 = ({ Value t207432 = ({ const Value t207430[] = {uf_82644, ut_82646, t_82660}; call(G.mix9_3644, undefined, t207430, uint32_t(3)); }); add(t207432, Value((num(({ const Value t207431[] = {wf_82648, wt_82649, t_82660}; call(G.mix9_3644, undefined, t207431, uint32_t(3)); })) * (0.3 + (0.7 * k_82661))))); }); add(t207433, Value(((num(bow4_82651) * std::sin((M_PI * Jmin(1.0, num(t_82660))))) * (-1.0)))); }), add(vf_82645, Value((H5_82652 * num(t_82660))))});
}
// tone 125607
Value w14145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_83063 = c[0]; 
return Value(function(w14146, "", 1, {L2_83063}, 2));
}
// blades 125776
Value w14165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_83168 = c[0]; 
return (equal(side7_83168, TX(1405)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_83168, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// pizza 126125
Value w14240(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_3752;
}
// bolts 127013
Value w14368(const Call& c) { (void)c;     Value p_83636 = c[0]; Value l_83637 = c[1]; Value r_83638 = c[2]; 
return ({ const Value t210972 = l_83637; ({ const Value t210973[] = {Value(function(w14369, "", 2, {p_83636, r_83638}, 2))}; invoke(t210972, NM(12), SITE(131648), t210973, uint32_t(1)); }); });
}
// helmOff 127895
Value w14462(const Call& c) { Globals& G = *now_; (void)c;     Value o_83995 = c[0]; Value u_83996 = c[1]; Value d_83997 = c[2]; 
Value s2_83998 = ({ const Value t211677[] = {Value(((num(u_83996) / num(d_83997)) * 2.0))}; call(G.ease9_3818, undefined, t211677, uint32_t(1)); }); Value e_83999 = ({ const Value t211678[] = {Value((((num(u_83996) / num(d_83997)) * 2.0) - 1.0))}; call(G.ease9_3818, undefined, t211678, uint32_t(1)); });
(void)({ const Value t211679[] = {o_83995, Value(G.STAND2_3835), Value((4.0 * (1.0 - num(e_83999)))), Value(({ double t211680 = (12.0 * num(s2_83998)); (t211680 * (1.0 - num(e_83999))); })), TX(23), TX(23)}; call(G.pose2_3851, undefined, t211679, uint32_t(6)); });
{ double h4_84000 = 9.0;
for (; (h4_84000 < 13.0); (void)(h4_84000 = (h4_84000 + 2.0))) {
{
(void)({ double t211684 = h4_84000; ({ const Value t211683 = ({ const Value t211682[] = {element(o_83995, h4_84000), Value(0.24), e_83999}; call(G.mix13_3817, undefined, t211682, uint32_t(3)); }); put(o_83995, Value(t211684), t211683); t211683; }); });
(void)({ double t211688 = (h4_84000 + 1.0); ({ const Value t211687 = ({ const Value t211685[] = {({ Value t211686 = element(o_83995, (h4_84000 + 1.0)); add(t211686, Value((0.08 * num(s2_83998)))); }), Value((-0.3)), e_83999}; call(G.mix13_3817, undefined, t211685, uint32_t(3)); }); put(o_83995, Value(t211688), t211687); t211687; }); });
}
} }
return undefined;
}
// sail 129386
Value w14555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84556 = c[0]; Value v_84557 = c[1]; 
Value c2_84558 = get(self, NM(1689), SITE(133682));
if (!truthy(c2_84558)) {
return undefined;
}
Value k_84559 = get(v_84557, NM(107), SITE(133683)); Value y_84560 = get(v_84557, NM(33), SITE(133684)); Value g_84561 = get(self, NM(2929), SITE(133685));
(void)({ const Value t213736 = get(G.C_113, NM(58), SITE(133686)); set(x_84556, NM(131), t213736, SITE(133687)); t213736; });
(void)({ const double t213737 = 1.2; set(x_84556, NM(135), Value(t213737), SITE(133688)); t213737; });
(void)({ const Value t213738 = TX(13261); set(x_84556, NM(49), t213738, SITE(133689)); t213738; });
if (truthy(get(c2_84558, NM(2665), SITE(133690)))) {
{
double r4_84573 = (0.9 * num(k_84559));
(void)({ const Value t213739 = x_84556; invoke(t213739, NM(54), SITE(133691), nullptr, uint32_t(0)); });
(void)({ const Value t213740 = x_84556; ({ const Value t213741[] = {({ const Value t213742 = v_84557; ({ const Value t213743[] = {get(c2_84558, NM(0), SITE(133692))}; invoke(t213742, NM(76), SITE(133693), t213743, uint32_t(1)); }); }), Value((num(y_84560) - (num(get(c2_84558, NM(33), SITE(133694))) * num(k_84559))))}; invoke(t213740, NM(153), SITE(133695), t213741, uint32_t(2)); }); });
(void)({ const Value t213744 = x_84556; ({ const Value t213745[] = {get(c2_84558, NM(100), SITE(133696))}; invoke(t213744, NM(526), SITE(133697), t213745, uint32_t(1)); }); });
(void)({ const Value t213746 = x_84556; invoke(t213746, NM(132), SITE(133698), nullptr, uint32_t(0)); });
{ double i_84574 = 0.0;
for (; (i_84574 <= 12.0); (i_84574 = (i_84574 + 1.0))) {
{
double a2_84575 = ((M_PI * i_84574) / 12.0); double f4_84576 = (1.0 + (0.14 * std::sin(({ double t213748 = (i_84574 * 2.4); (t213748 + (num(get(c2_84558, NM(93), SITE(133699))) * 6.0)); }))));
(void)({ const Value t213749 = x_84556; ({ const Value t213750[] = {Value((((-std::cos(a2_84575)) * r4_84573) * f4_84576)), Value((((((-std::sin(a2_84575)) * r4_84573) * 0.5) * f4_84576) + (truthy(Jmod(i_84574, 2.0)) ? (0.06 * num(k_84559)) : 0.0)))}; invoke(t213749, NM(138), SITE(133700), t213750, uint32_t(2)); }); });
}
} }
(void)({ const Value t213751 = x_84556; invoke(t213751, NM(137), SITE(133701), nullptr, uint32_t(0)); });
(void)({ const Value t213752 = x_84556; invoke(t213752, NM(134), SITE(133702), nullptr, uint32_t(0)); });
(void)({ const Value t213753 = x_84556; invoke(t213753, NM(136), SITE(133703), nullptr, uint32_t(0)); });
(void)({ const Value t213754 = x_84556; invoke(t213754, NM(132), SITE(133704), nullptr, uint32_t(0)); });
{ double i_84577 = (-1.0);
for (; (i_84577 < 2.0); (i_84577 = (i_84577 + 1.0))) {
{
(void)({ const Value t213756 = x_84556; ({ const Value t213757[] = {Value(((i_84577 * r4_84573) * 0.7)), Value(0.0)}; invoke(t213756, NM(139), SITE(133705), t213757, uint32_t(2)); }); });
(void)({ const Value t213758 = x_84556; ({ const Value t213759[] = {Value(({ double t213761 = ((i_84577 * r4_84573) * 0.3); (t213761 + ((std::sin(({ double t213760 = (num(get(c2_84558, NM(93), SITE(133706))) * 5.0); (t213760 + i_84577); })) * 0.2) * num(k_84559))); })), Value((r4_84573 * 0.7)), Value(({ double t213762 = (0.1 * num(k_84559)); (t213762 * i_84577); })), Value((r4_84573 * 1.3))}; invoke(t213758, NM(322), SITE(133707), t213759, uint32_t(4)); }); });
}
} }
(void)({ const double t213763 = 0.6; set(x_84556, NM(151), Value(t213763), SITE(133708)); t213763; });
(void)({ const Value t213764 = x_84556; invoke(t213764, NM(136), SITE(133709), nullptr, uint32_t(0)); });
(void)({ const Value t213765 = x_84556; invoke(t213765, NM(61), SITE(133710), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213766 = self; ({ const Value t213767[] = {get(get(g_84561, NM(1689), SITE(133711)), NM(0), SITE(133712)), get(get(g_84561, NM(1689), SITE(133713)), NM(33), SITE(133714))}; invoke(t213766, NM(897), SITE(133715), t213767, uint32_t(2)); }); });
Value ax2_84562 = ({ const Value t213768 = v_84557; ({ const Value t213769[] = {({ Value t213770 = get(self, NM(297), SITE(133716)); add(t213770, get(self, NM(1723), SITE(133717))); })}; invoke(t213768, NM(76), SITE(133718), t213769, uint32_t(1)); }); }); double ay2_84563 = (num(y_84560) - (num(get(self, NM(3165), SITE(133719))) * num(k_84559))); double cx_84564 = (num(ax2_84562) - (num(get(c2_84558, NM(755), SITE(133720))) * num(k_84559))); Value f3_84565 = get(c2_84558, NM(1690), SITE(133721)); double r_84566 = (Jmax(0.14, (num(get(c2_84558, NM(97), SITE(133722))) * num(f3_84565))) * num(k_84559)); double cy_84567 = ({ double t213771 = (num(y_84560) - (r_84566 * 0.3)); Jmin(t213771, (num(y_84560) - (num(get(c2_84558, NM(155), SITE(133723))) * num(k_84559)))); }); double tilt2_84568 = (num(get(c2_84558, NM(100), SITE(133724))) * 0.8); double deep4_84569 = (r_84566 * (0.55 + (0.25 * num(f3_84565)))); double flap_84570 = (((std::sin((num(get(self, NM(94), SITE(133725))) * 31.0)) * 0.03) * num(k_84559)) * num(f3_84565));
if ((less(f3_84565, Value(0.12), 0) && less(get(c2_84558, NM(93), SITE(133726)), Value(0.6), 1))) {
{
(void)({ const Value t213772 = x_84556; invoke(t213772, NM(132), SITE(133727), nullptr, uint32_t(0)); });
(void)({ const Value t213773 = x_84556; ({ const Value t213774[] = {ax2_84562, Value(ay2_84563)}; invoke(t213773, NM(139), SITE(133728), t213774, uint32_t(2)); }); });
(void)({ const Value t213775 = x_84556; ({ const Value t213776[] = {Value((num(ax2_84562) - (0.8 * num(k_84559)))), Value((num(y_84560) - 1.0)), Value((num(add(ax2_84562, Value(cx_84564))) / 2.0)), Value((num(y_84560) - 1.0))}; invoke(t213775, NM(322), SITE(133729), t213776, uint32_t(4)); }); });
(void)({ const Value t213777 = x_84556; ({ const Value t213778[] = {Value((cx_84564 + (0.5 * num(k_84559)))), Value((num(y_84560) - (0.05 * num(k_84559))))}; invoke(t213777, NM(138), SITE(133730), t213778, uint32_t(2)); }); });
(void)({ const Value t213779 = x_84556; invoke(t213779, NM(136), SITE(133731), nullptr, uint32_t(0)); });
(void)({ const Value t213780 = x_84556; invoke(t213780, NM(132), SITE(133732), nullptr, uint32_t(0)); });
(void)({ const Value t213781 = x_84556; ({ const Value t213782[] = {Value((cx_84564 - (0.9 * num(k_84559)))), Value((num(y_84560) - 1.0))}; invoke(t213781, NM(139), SITE(133733), t213782, uint32_t(2)); }); });
{ double i_84578 = 0.0;
for (; (i_84578 < 9.0); (i_84578 = (i_84578 + 1.0))) {
(void)({ const Value t213784 = x_84556; ({ const Value t213785[] = {Value((cx_84564 + (((-0.85) + (i_84578 * 0.18)) * num(k_84559)))), Value((num(y_84560) - ((0.1 + (0.13 * std::fabs(std::sin((i_84578 * 1.9))))) * num(k_84559)))), Value((cx_84564 + (((-0.75) + (i_84578 * 0.18)) * num(k_84559)))), Value((num(y_84560) - (0.03 * num(k_84559))))}; invoke(t213784, NM(322), SITE(133734), t213785, uint32_t(4)); }); });
} }
(void)({ const Value t213786 = x_84556; invoke(t213786, NM(137), SITE(133735), nullptr, uint32_t(0)); });
(void)({ const Value t213787 = x_84556; invoke(t213787, NM(134), SITE(133736), nullptr, uint32_t(0)); });
(void)({ const Value t213788 = x_84556; invoke(t213788, NM(136), SITE(133737), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213789 = x_84556; invoke(t213789, NM(54), SITE(133738), nullptr, uint32_t(0)); });
(void)({ const Value t213790 = x_84556; ({ const Value t213791[] = {Value(cx_84564), Value(cy_84567)}; invoke(t213790, NM(153), SITE(133739), t213791, uint32_t(2)); }); });
(void)({ const Value t213792 = x_84556; ({ const Value t213793[] = {Value((-tilt2_84568))}; invoke(t213792, NM(526), SITE(133740), t213793, uint32_t(1)); }); });
(void)({ const Value t213794 = x_84556; invoke(t213794, NM(132), SITE(133741), nullptr, uint32_t(0)); });
(void)({ const Value t213795 = x_84556; ({ const Value t213796[] = {Value(0.0), Value((-r_84566))}; invoke(t213795, NM(139), SITE(133742), t213796, uint32_t(2)); }); });
(void)({ const Value t213797 = x_84556; ({ const Value t213798[] = {Value(((-deep4_84569) * 1.25)), Value((((-r_84566) * 1.02) + flap_84570)), Value(((-deep4_84569) * 1.25)), Value(((r_84566 * 1.02) + flap_84570)), Value(0.0), Value(r_84566)}; invoke(t213797, NM(334), SITE(133743), t213798, uint32_t(6)); }); });
(void)({ const Value t213799 = x_84556; ({ const Value t213800[] = {Value((deep4_84569 * 0.1)), Value(0.0), Value(0.0), Value((-r_84566))}; invoke(t213799, NM(322), SITE(133744), t213800, uint32_t(4)); }); });
(void)({ const Value t213801 = x_84556; invoke(t213801, NM(134), SITE(133745), nullptr, uint32_t(0)); });
(void)({ const Value t213802 = x_84556; invoke(t213802, NM(136), SITE(133746), nullptr, uint32_t(0)); });
(void)({ const double t213803 = 0.8; set(x_84556, NM(135), Value(t213803), SITE(133747)); t213803; });
(void)({ const double t213804 = 0.75; set(x_84556, NM(151), Value(t213804), SITE(133748)); t213804; });
(void)({ const Value t213805 = x_84556; invoke(t213805, NM(132), SITE(133749), nullptr, uint32_t(0)); });
{ double i_84579 = 0.0;
for (; (i_84579 < 3.0); (i_84579 = (i_84579 + 1.0))) {
{
Value q2_84580 = ({ Value t213807 = G.CANOPY_3886; element(t213807, i_84579); });
(void)({ const Value t213808 = x_84556; ({ const Value t213809[] = {Value(0.0), Value((r_84566 * num(q2_84580)))}; invoke(t213808, NM(139), SITE(133750), t213809, uint32_t(2)); }); });
(void)({ const Value t213810 = x_84556; ({ const Value t213811[] = {Value(((-deep4_84569) * 0.55)), Value(((r_84566 * num(q2_84580)) * 1.08)), Value((((-deep4_84569) * 0.92) * std::sqrt((1.0 - ((num(q2_84580) * num(q2_84580)) * 0.8))))), Value(((r_84566 * num(q2_84580)) * 0.75))}; invoke(t213810, NM(322), SITE(133751), t213811, uint32_t(4)); }); });
}
} }
(void)({ const Value t213812 = x_84556; invoke(t213812, NM(136), SITE(133752), nullptr, uint32_t(0)); });
(void)({ const Value t213813 = x_84556; invoke(t213813, NM(61), SITE(133753), nullptr, uint32_t(0)); });
(void)({ const double t213814 = 0.8; set(x_84556, NM(135), Value(t213814), SITE(133754)); t213814; });
(void)({ const Value t213815 = x_84556; invoke(t213815, NM(132), SITE(133755), nullptr, uint32_t(0)); });
Value jx_84571 = ({ const Value t213816[] = {Value(cx_84564), ax2_84562, Value(0.62)}; call(G.mix13_3817, undefined, t213816, uint32_t(3)); }); Value jy_84572 = ({ const Value t213817[] = {Value(cy_84567), Value(ay2_84563), Value(0.62)}; call(G.mix13_3817, undefined, t213817, uint32_t(3)); });
{ double i_84581 = 0.0;
for (; (i_84581 < 5.0); (i_84581 = (i_84581 + 1.0))) {
{
(void)({ const Value t213819 = x_84556; ({ const Value t213820[] = {Value((cx_84564 + ((std::sin(tilt2_84568) * r_84566) * num(({ Value t213821 = G.LINES3_3887; element(t213821, i_84581); }))))), Value((cy_84567 + ((r_84566 * num(({ Value t213822 = G.LINES3_3887; element(t213822, i_84581); }))) * std::cos(tilt2_84568))))}; invoke(t213819, NM(139), SITE(133756), t213820, uint32_t(2)); }); });
(void)({ const Value t213823 = x_84556; ({ const Value t213824[] = {jx_84571, jy_84572}; invoke(t213823, NM(138), SITE(133757), t213824, uint32_t(2)); }); });
}
} }
(void)({ const Value t213825 = x_84556; ({ const Value t213826[] = {jx_84571, jy_84572}; invoke(t213825, NM(139), SITE(133758), t213826, uint32_t(2)); }); });
(void)({ const Value t213827 = x_84556; ({ const Value t213828[] = {ax2_84562, Value(ay2_84563)}; invoke(t213827, NM(138), SITE(133759), t213828, uint32_t(2)); }); });
(void)({ const Value t213829 = x_84556; invoke(t213829, NM(136), SITE(133760), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 130201
Value w14606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214841 = ({ Obj* t214840 = object(1); copyInto(t214840, G.REST2_3902); Value{t214840}; }); set(self, NM(571), t214841, SITE(134688)); t214841; });
(void)({ const double t214842 = (-1.0); set(self, NM(93), Value(t214842), SITE(134689)); t214842; });
(void)({ const Value t214843 = TX(26); set(self, NM(9), t214843, SITE(134690)); t214843; });
(void)({ const Value t214844 = null; set(self, NM(484), t214844, SITE(134691)); t214844; });
(void)({ const Value t214846 = ({ const Value t214845[] = {Value(340.0)}; construct(global(NM(485), SITE(134692)), t214845, uint32_t(1)); }); set(self, NM(493), t214846, SITE(134693)); t214846; });
(void)({ const bool t214847 = false; set(self, NM(454), Value(t214847), SITE(134694)); t214847; });
(void)({ const Value t214848 = Value(array()); set(self, NM(3249), t214848, SITE(134695)); t214848; });
(void)({ const double t214849 = 0.0; set(self, NM(1211), Value(t214849), SITE(134696)); t214849; });
(void)({ const double t214850 = 0.0; set(self, NM(1091), Value(t214850), SITE(134697)); t214850; });
(void)({ const Value t214851 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(72), t214851, SITE(134698)); t214851; });
return self;
}
// full 130967
Value w14658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t215903 = ({ const Value t215901 = ({ const Value t215900 = ({ const Value t215899 = get(G.CHIP_125, NM(171), SITE(135655)); !truthy(t215899) ? t215899 : Value(less(get(self, NM(107), SITE(135656)), Value(1.0), 3)); }); !truthy(t215900) ? t215900 : Value(!!truthy(get(self, NM(1353), SITE(135657)))); }); !truthy(t215901) ? t215901 : Value(!truthy(get(self, NM(1993), SITE(135658)))); }); !truthy(t215903) ? t215903 : ({ const Value t215902 = self; invoke(t215902, NM(1376), SITE(135659), nullptr, uint32_t(0)); }); });
}
// set7 130980
Value w14660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_85420 = c.fn->held_()[0];  Value k_85425 = c[0]; Value v_85426 = c[1]; 
if (!equal(element(get(self, NM(2818), SITE(135706)), k_85425), v_85426)) {
(void)({ const Value t215937 = ({ const Value t215936 = v_85426; put(get(self, NM(2818), SITE(135707)), k_85425, t215936); t215936; }); put(S37_85420, k_85425, t215937); t215937; });
}
return undefined;
}
// function 133168
Value w14906(const Call& c) { (void)c;   Box* end_86227 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_86222 = c.fn->held_()[1]; const Value f3_86221 = c.fn->held_()[2]; const Value s2_86220 = c.fn->held_()[3];   
{ try {
(void)({ const Value t218946 = end_86227->v; invoke(t218946, NM(3315), SITE(138789), nullptr, uint32_t(0)); });
(void)({ const Value t218947 = g_86222; invoke(t218947, NM(3315), SITE(138790), nullptr, uint32_t(0)); });
(void)({ const Value t218948 = f3_86221; invoke(t218948, NM(3315), SITE(138791), nullptr, uint32_t(0)); });
(void)({ const Value t218949 = s2_86220; invoke(t218949, NM(3315), SITE(138792), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218945) { (void)t218945; 
} }
return undefined;
}
// function 133338
Value w14948(const Call& c) { (void)c;     Value e_86309 = c[0]; 
return Value(({ double t219368 = ({ double t219367 = ({ Value t219364 = ({ const Value t219360 = e_86309; ({ const Value t219361[] = {TX(1708)}; invoke(t219360, NM(6), SITE(139088), t219361, uint32_t(1)); }); }); (num(t219364) * num(({ const Value t219362 = e_86309; ({ const Value t219363[] = {Value(0.0), Value(5.0)}; invoke(t219362, NM(350), SITE(139089), t219363, uint32_t(2)); }); }))); }); (t219367 * (0.35 + (0.4 * num(({ const Value t219365 = e_86309; ({ const Value t219366[] = {Value(255.0), Value(310.0)}; invoke(t219365, NM(368), SITE(139090), t219366, uint32_t(2)); }); }))))); }); (t219368 * double(less(get(e_86309, NM(155), SITE(139091)), Value(1700.0), 0))); }));
}
// function 133348
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value e_86318 = c[0]; 
return Value(({ double t219441 = ({ Value t219438 = ({ const Value t219436[] = {e_86318, TX(7142)}; call(G.at9_3983, undefined, t219436, uint32_t(2)); }); (num(t219438) * num(({ Value t219437 = get(e_86318, NM(292), SITE(139126)); add(t219437, Value((0.5 * num(get(e_86318, NM(3417), SITE(139127)))))); }))); }); (t219441 * num(({ const Value t219439 = e_86318; ({ const Value t219440[] = {Value(95.0), Value(215.0)}; invoke(t219439, NM(368), SITE(139128), t219440, uint32_t(2)); }); }))); }));
}
// function 133402
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value e_86369 = c[0]; 
return Value((({ Value t219778 = ({ const Value t219774[] = {e_86369, TX(13526)}; call(G.at9_3983, undefined, t219774, uint32_t(2)); }); (num(t219778) * num(({ Value t219777 = ({ Value t219776 = ({ Value t219775 = get(e_86369, NM(3417), SITE(139285)); add(t219775, Value((0.8 * num(get(e_86369, NM(292), SITE(139286)))))); }); add(t219776, Value((0.5 * num(get(e_86369, NM(3416), SITE(139287)))))); }); add(t219777, Value((0.25 * num(get(e_86369, NM(223), SITE(139288)))))); }))); }) * 0.8));
}
// function 133519
Value w15119(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86481 = c.fn->held_()[0]; const Value b_86482 = c.fn->held_()[1];  Value e_86483 = c[0]; 
return ({ const Value t220557[] = {e_86483, a2_86481, b_86482, Value(0.3)}; call(G.hours_3984, undefined, t220557, uint32_t(4)); });
}
// function 133556
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value e_86505 = c[0]; 
return ({ const Value t220585 = ({ const Value t220584[] = {Value(18.0), Value(22.0)}; call(G.run6_4000, undefined, t220584, uint32_t(2)); }); ({ const Value t220586[] = {e_86505}; call(t220585, undefined, t220586, uint32_t(1)); }); });
}
// function 133715
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value e_86618 = c[0]; 
return Value(({ double t221334 = ({ double t221331 = ({ Value t221329 = ({ const Value t221325 = e_86618; ({ const Value t221326[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t221325, NM(368), SITE(140064), t221326, uint32_t(3)); }); }); (num(t221329) * num(({ const Value t221327 = e_86618; ({ const Value t221328[] = {TX(168)}; invoke(t221327, NM(6), SITE(140065), t221328, uint32_t(1)); }); }))); }); (t221331 * num(({ const Value t221330[] = {get(e_86618, NM(237), SITE(140066)), Value(0.8), Value(2.5)}; call(G.up4_4003, undefined, t221330, uint32_t(3)); }))); }); (t221334 * num(({ Value t221333 = ({ Value t221332 = get(e_86618, NM(223), SITE(140067)); add(t221332, get(e_86618, NM(3417), SITE(140068))); }); add(t221333, Value((0.4 * num(get(e_86618, NM(292), SITE(140069)))))); }))); }));
}
// function 134009
Value w15323(const Call& c) { (void)c;   const Value r_86770 = c.fn->held_()[0];  Value k_86776 = c[0]; 
return Value(({ Value t222125 = ({ const Value t222123 = k_86776; ({ const Value t222124[] = {regex(TX(13565), ""), TX(26)}; invoke(t222123, NM(1497), SITE(140672), t222124, uint32_t(2)); }); }); equal(t222125, get(r_86770, NM(877), SITE(140673))); }));
}
// air 135618
Value w15498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t224664; t224664 = ({ const Value t224665 = get(self, NM(83), SITE(143123)); if (t224665.none()) goto L224663; lengthOf(t224665, SITE(143124)); }); L224663: t224664; }))) {
return null;
}
double t_87499 = ({ Value t224668 = ({ Value t224667 = ({ const Value t224666 = self; invoke(t224666, NM(2459), SITE(143125), nullptr, uint32_t(0)); }); add(t224667, get(self, NM(72), SITE(143126))); }); Jmod(num(t224668), num(get(self, NM(232), SITE(143127)))); }); Value q2_87500 = ({ const Value t224669 = get(self, NM(83), SITE(143128)); ({ const Value t224670[] = {Value(function(w15499, "", 1, {Value(t_87499)}, 2))}; invoke(t224669, NM(1639), SITE(143129), t224670, uint32_t(1)); }); });
return made(SHAPE(2150), {q2_87500, Value(({ double t224671 = (t_87499 - num(get(q2_87500, NM(6), SITE(143130)))); (t224671 - G.GAP3_4032); }))});
}
// dark 137202
Value w15647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(956), SITE(144973))) ? less(get(get(self, NM(956), SITE(144971)), NM(180), SITE(144972)), Value(0.3), 1) : true));
}
// function 139273
Value w15857(const Call& c) { (void)c;      
return undefined;
}
// eveningsOf 139384
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value k_89096 = c[0]; 
return ({ const Value t229561 = get(element(G.KITS_161, k_89096), NM(589), SITE(147905)); ({ const Value t229562[] = {Value(function(w15862, "", 2, {}, 2)), Value(0.0)}; invoke(t229561, NM(473), SITE(147906), t229562, uint32_t(2)); }); });
}
// trapOf 140181
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89224 = c[0]; Value et_89225 = c[1]; Value t229740 = c[2]; if (t229740.undef()) t229740 = Value(2.0); Value dist_89226 = t229740; 
return Value((({ Value t229743 = element(get(({ Value t229741 = G.T3_4166; element(t229741, get(car3_89224, NM(78), SITE(148027))); }), NM(1871), SITE(148028)), dist_89226); (num(t229743) * num(element(get(({ Value t229742 = G.T3_4166; element(t229742, get(car3_89224, NM(78), SITE(148029))); }), NM(1774), SITE(148030)), dist_89226))); }) / num(et_89225)));
}
// mid6 140184
Value f15931(Value l2_89236) { 
return ({ Value t229771 = ({ const Value t229769 = ({ Arr* t229768 = array(1); spread(t229768, l2_89236); Value{t229768}; }); ({ const Value t229770[] = {Value(function(w15932, "", 2, {}, 2))}; invoke(t229769, NM(21), SITE(148051), t229770, uint32_t(1)); }); }); element(t229771, std::floor(((num(lengthOf(l2_89236, SITE(148052))) - 1.0) / 2.0))); });
}
// order 140936
Value w16106(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89473 = c[0]; Value i_89474 = c[1]; Value v_89475 = c[2]; 
(void)({ const Value t230283[] = {s2_89473}; call(G.free2_4308, undefined, t230283, uint32_t(1)); });
(void)(i_89474 = Value(num(i_89474)));
(void)({ const Value t230284[] = {({ const Value t230289 = ({ const Value t230285[] = {i_89474}; call(G.forNew_4233, undefined, t230285, uint32_t(1)); }); !truthy(t230289) ? t230289 : Value(({ Value t230288 = get(({ Value t230286 = G.CARS3_4161; element(t230286, i_89474); }), NM(1838), SITE(148448)); less(t230288, ({ const Value t230287[] = {s2_89473}; call(G.tier_4290, undefined, t230287, uint32_t(1)); }), 2); })); }), TX(13940)}; call(G.need2_4307, undefined, t230284, uint32_t(2)); });
(void)({ const Value t230290[] = {Value(less(lengthOf(get(s2_89473, NM(1363), SITE(148449)), SITE(148450)), Value(4.0), 0)), TX(13923)}; call(G.need2_4307, undefined, t230290, uint32_t(2)); });
(void)({ const Value t230291[] = {element(({ Value t230292 = G.PAINTS_1068; element(t230292, i_89474); }), v_89475), TX(13941)}; call(G.need2_4307, undefined, t230291, uint32_t(2)); });
Value p_89476 = ({ const Value t230293[] = {s2_89473, i_89474}; call(G.newPrice_4232, undefined, t230293, uint32_t(2)); });
(void)({ const Value t230294[] = {s2_89473, p_89476}; call(G.cash_4310, undefined, t230294, uint32_t(2)); });
(void)f4391(s2_89473, Value((-num(p_89476))), TX(3135));
Value car3_89477 = f4393(s2_89473, i_89474, Value(0.0));
(void)({ const Value t230295 = global(NM(2), SITE(148451)); ({ const Value t230296[] = {car3_89477, made(SHAPE(2242), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_89476, Value(num(v_89475)), add(({ const Value t230297[] = {s2_89473}; call(G.stamp2_4243, undefined, t230297, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(671), {get(({ Value t230298 = G.CARS3_4161; element(t230298, i_89474); }), NM(1115), SITE(148452)), Value(98.0)}), glue({TX(13942), ({ const Value t230299[] = {i_89474}; call(G.carName_4167, undefined, t230299, uint32_t(1)); }), TX(2680), ({ const Value t230301 = get(element(({ Value t230300 = G.PAINTS_1068; element(t230300, i_89474); }), v_89475), NM(86), SITE(148453)); invoke(t230301, NM(1872), SITE(148454), nullptr, uint32_t(0)); }), TX(13943)})})}; invoke(t230295, NM(400), SITE(148455), t230296, uint32_t(2)); }); });
(void)({ const Value t230302 = get(s2_89473, NM(1363), SITE(148456)); ({ const Value t230303[] = {car3_89477}; invoke(t230302, NM(5), SITE(148457), t230303, uint32_t(1)); }); });
(void)({ Value t230306 = get(s2_89473, NM(1815), SITE(148460)); ({ const Value t230305 = add(({ const Value t230304 = get(get(s2_89473, NM(1815), SITE(148458)), NM(1986), SITE(148459)); truthy(t230304) ? t230304 : Value(0.0); }), Value(1.0)); set(t230306, NM(1986), t230305, SITE(148461)); t230305; }); });
(void)({ const Value t230307[] = {s2_89473, glue({TX(13944), ({ const Value t230308[] = {i_89474}; call(G.carName_4167, undefined, t230308, uint32_t(1)); }), TX(3206), ({ const Value t230310 = get(element(({ Value t230309 = G.PAINTS_1068; element(t230309, i_89474); }), v_89475), NM(86), SITE(148462)); invoke(t230310, NM(1872), SITE(148463), nullptr, uint32_t(0)); }), TX(2585), ({ const Value t230311[] = {p_89476}; call(G.money_4150, undefined, t230311, uint32_t(1)); }), TX(13945)})}; call(G.note_4217, undefined, t230307, uint32_t(2)); });
return undefined;
}
// weekly 141613
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value l_89698 = c[0]; 
return ({ const Value t231259 = get(l_89698, NM(1789), SITE(149180)); truthy(t231259) ? t231259 : ({ const Value t231258[] = {Value(Jround((num(get(l_89698, NM(1205), SITE(149181))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp28_4146, undefined, t231258, uint32_t(3)); }); });
}
// line 142707
Value w16259(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89875 = c[0]; 
Value r_89876 = f4520(s2_89875);
return made(SHAPE(2279), {TX(494), (truthy(get(r_89876, NM(1968), SITE(149857))) ? glue({get(get(r_89876, NM(1968), SITE(149855)), NM(18), SITE(149856))}) : TX(14303)), (truthy(get(r_89876, NM(1921), SITE(149871))) ? glue({TX(14304), ({ const Value t231836[] = {get(r_89876, NM(1921), SITE(149858))}; call(G.sec4_4152, undefined, t231836, uint32_t(1)); }), TX(14305), ({ const Value t231837[] = {get(get(r_89876, NM(1968), SITE(149859)), NM(1921), SITE(149860))}; call(G.sec4_4152, undefined, t231837, uint32_t(1)); }), TX(2585), (({ Value t231840 = get(get(r_89876, NM(822), SITE(149867)), NM(1926), SITE(149868)); less(t231840, get(get(r_89876, NM(822), SITE(149869)), NM(1968), SITE(149870)), 1); }) ? glue({TX(14306), ({ const Value t231838[] = {get(get(r_89876, NM(822), SITE(149861)), NM(1926), SITE(149862))}; call(G.sec4_4152, undefined, t231838, uint32_t(1)); }), TX(14307)}) : (truthy(get(get(r_89876, NM(822), SITE(149865)), NM(1968), SITE(149866))) ? glue({TX(14308), ({ const Value t231839[] = {get(get(r_89876, NM(822), SITE(149863)), NM(1968), SITE(149864))}; call(G.sec4_4152, undefined, t231839, uint32_t(1)); }), TX(14285)}) : TX(14309)))}) : TX(26)), Value(array()), Value(array()), r_89876});
}
// function 142720
Value w16267(const Call& c) { (void)c;     Value x_89896 = c[0]; 
return ({ const bool t231934 = !truthy(get(x_89896, NM(1763), SITE(149934))); !t231934 ? Value(t231934) : ({ const Value t231933 = get(x_89896, NM(1784), SITE(149935)); truthy(t231933) ? t231933 : get(x_89896, NM(1941), SITE(149936)); }); });
}
// function 142771
Value w16321(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value x_89981 = c[0]; 
return ({ const Value t232360[] = {get(element(G.GEAR_4245, x_89981), NM(18), SITE(150346)), listed({TX(2523), x_89981, get(c2_89935, NM(1), SITE(150347))}), made(SHAPE(2297), {get(element(G.GEAR_4245, x_89981), NM(452), SITE(150348)), glue({TX(14225), get(element(G.GEAR_4245, x_89981), NM(1922), SITE(150349)), TX(2624)})})}; call(G.ch_4359, undefined, t232360, uint32_t(3)); });
}
// function 142786
Value w16331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90001 = c[0]; Value b_90002 = c[1]; 
return Value(({ Value t232412 = get(element(G.CARS3_4161, a2_90001), NM(1878), SITE(150385)); (num(t232412) - num(get(element(G.CARS3_4161, b_90002), NM(1878), SITE(150386)))); }));
}
// function 142793
Value w16336(const Call& c) { (void)c;     Value x_90013 = c[0]; Value y_90014 = c[1]; 
return Value(({ Value t232490 = get(x_90013, NM(492), SITE(150487)); (num(t232490) - num(get(y_90014, NM(492), SITE(150488)))); }));
}
// page4 143855
Value w16486(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W6_90329 = c.fn->held_()[0]; const Value H5_90330 = c.fn->held_()[1]; const Value M6_90326 = c.fn->held_()[2];  Value n3_90334 = c[0]; 
Value c2_90335 = ({ const Value t233410 = ({ const Value t233413 = self; Value t233412 = get(t233413, NM(3660), SITE(151642)); if (!truthy(t233412)) { t233412 = Value(array()); set(t233413, NM(3660), t233412, SITE(151643)); } t233412; }); const Value t233411 = n3_90334; Value t233409 = element(t233410, t233411); if (!truthy(t233409)) { t233409 = ({ const Value t233416 = ({ const Value t233414 = global(NM(30), SITE(151644)); ({ const Value t233415[] = {TX(303)}; invoke(t233414, NM(591), SITE(151645), t233415, uint32_t(1)); }); }); ({ const Value t233417[] = {TX(304)}; invoke(t233416, NM(592), SITE(151646), t233417, uint32_t(1)); }); }); put(t233410, t233411, t233409); } t233409; });
if ((!equal(get(get(c2_90335, NM(1461), SITE(151647)), NM(51), SITE(151648)), W6_90329) || !equal(get(get(c2_90335, NM(1461), SITE(151649)), NM(338), SITE(151650)), H5_90330))) {
{
(void)({ const Value t233418 = W6_90329; set(get(c2_90335, NM(1461), SITE(151651)), NM(51), t233418, SITE(151652)); t233418; });
(void)({ const Value t233419 = H5_90330; set(get(c2_90335, NM(1461), SITE(151653)), NM(338), t233419, SITE(151654)); t233419; });
}
}
(void)({ const Value t233420 = c2_90335; ({ const Value t233421[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233420, NM(1008), SITE(151655), t233421, uint32_t(6)); }); });
(void)({ const Value t233422 = TX(98); set(c2_90335, NM(273), t233422, SITE(151656)); t233422; });
(void)({ const double t233423 = 1.0; set(c2_90335, NM(151), Value(t233423), SITE(151657)); t233423; });
(void)({ const Value t233424 = c2_90335; ({ const Value t233425[] = {Value(0.0), Value(0.0), W6_90329, H5_90330}; invoke(t233424, NM(1687), SITE(151658), t233425, uint32_t(4)); }); });
(void)({ const Value t233426 = c2_90335; ({ const Value t233427[] = {M6_90326}; invoke(t233426, NM(1008), SITE(151659), t233427, uint32_t(1)); }); });
return c2_90335;
}
// function 143976
Value w16497(const Call& c) { (void)c;     Value n3_90403 = c[0]; 
return Value((num(n3_90403) * 100.0));
}
// longest 144350
Value w16548(const Call& c) { (void)c;     Value w_90528 = restArgs(c, 0); 
return ({ const Value t233851 = global(NM(39), SITE(152051)); ({ Arr* t233852 = array(1); spread(t233852, ({ const Value t233853 = w_90528; ({ const Value t233854[] = {Value(function(w16549, "", 1, {}, 2))}; invoke(t233853, NM(41), SITE(152052), t233854, uint32_t(1)); }); })); const Value t233852r = invoke(t233851, NM(252), SITE(152053), t233852->a, uint32_t(t233852->n)); keep(t233852); t233852r; }); });
}
// cat 144368
Value w16563(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4471;
}
// lift4 145022
Value w16628(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_90673 = c[0]; Value G14_90674 = c[1]; Value up6_90675 = c[2]; Value near11_90676 = c[3]; Value P14_90677 = c[4]; Value s2_90678 = c[5]; 
if (!truthy(get(P14_90677, NM(614), SITE(152264)))) {
return undefined;
}
double deck3_90679 = ({ double t234262 = G.DECK3_4452; Jmax(t234262, num(({ const Value t234261 = ({ Value t234259; t234259 = ({ const Value t234260 = get(s2_90678, NM(898), SITE(152265)); if (t234260.none()) goto L234258; get(t234260, NM(1152), SITE(152266)); }); L234258: t234259; }); !t234261.none() ? t234261 : up6_90675; }))); }); Value c2_90680 = get(P14_90677, NM(99), SITE(152267)); Value R3_90681 = get(P14_90677, NM(304), SITE(152268));
(void)({ const Value t234263[] = {Value(function(w16629, "", 1, {c2_90680, near11_90676, R3_90681, Value(deck3_90679)}, 2))}; call(floor9_90673, undefined, t234263, uint32_t(1)); });
return undefined;
}
// function 146152
Value w16837(const Call& c) { (void)c;     Value e_91102 = c[0]; 
return get(e_91102, NM(107), SITE(153135));
}
// shell4 146304
Value w16857(const Call& c) { (void)c;     Value p_91155 = c[0]; 
(void)({ const Value t235508 = p_91155; ({ const Value t235509[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3743)}; invoke(t235508, NM(97), SITE(153241), t235509, uint32_t(5)); }); });
(void)({ const Value t235510 = p_91155; ({ const Value t235511[] = {Value(0.1), Value(0.09), Value(function(w16858, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t235510, NM(404), SITE(153242), t235511, uint32_t(6)); }); });
(void)({ const Value t235512 = p_91155; ({ const Value t235513[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3944), Value(0.006)}; invoke(t235512, NM(156), SITE(153243), t235513, uint32_t(3)); }); });
(void)({ const Value t235514 = p_91155; ({ const Value t235515[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3944), Value(0.006)}; invoke(t235514, NM(156), SITE(153244), t235515, uint32_t(3)); }); });
(void)({ const Value t235516 = p_91155; ({ const Value t235517[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(3942), Value(1.0), Value(0.004)}; invoke(t235516, NM(97), SITE(153245), t235517, uint32_t(7)); }); });
(void)({ const Value t235518 = p_91155; ({ const Value t235519[] = {TX(3957), Value(0.255), Value(0.063), Value(0.03), TX(4025)}; invoke(t235518, NM(93), SITE(153246), t235519, uint32_t(5)); }); });
(void)({ const Value t235520 = p_91155; ({ const Value t235521[] = {TX(14863), Value(0.255), Value(0.034), Value(0.024), TX(4025)}; invoke(t235520, NM(93), SITE(153247), t235521, uint32_t(5)); }); });
return undefined;
}
// function 147345
Value w16996(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91491 = c[0]; 
(void)({ const Value t236569 = p3_91491; ({ const Value t236570[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t236569, NM(281), SITE(153946), t236570, uint32_t(3)); }); });
(void)({ const Value t236571 = p3_91491; ({ const Value t236572[] = {TX(14985), TX(2490), G.INK14_4581, Value(0.012)}; invoke(t236571, NM(755), SITE(153947), t236572, uint32_t(4)); }); });
{ double n3_91492 = 0.0;
for (; (n3_91492 < 11.0); (n3_91492 = (n3_91492 + 1.0))) {
(void)({ const Value t236574 = p3_91491; ({ const Value t236575[] = {glue({TX(2295), Value(((-0.42) + (n3_91492 * 0.08))), TX(14986), Value((0.05 * std::sin((n3_91492 * 3.0)))), TX(14987), Value((0.1 * std::cos((n3_91492 * 2.0)))), TX(183), Value((0.24 + (0.08 * std::sin(n3_91492))))}), Value(0.0), (truthy(double(i32(n3_91492) & i32(1.0))) ? TX(14988) : TX(2489)), Value(0.014)}; invoke(t236574, NM(755), SITE(153948), t236575, uint32_t(4)); }); });
} }
(void)({ const Value t236576 = p3_91491; ({ const Value t236577[] = {TX(14989), Value(0.0), TX(2489), Value(0.02)}; invoke(t236576, NM(755), SITE(153949), t236577, uint32_t(4)); }); });
return undefined;
}
// function 147609
Value w17035(const Call& c) { Globals& G = *now_; (void)c;   const Value r_91627 = c.fn->held_()[0]; const Value t_91616 = c.fn->held_()[1];  Value p2_91628 = c[0]; 
(void)({ const Value t236934 = p2_91628; ({ const Value t236935[] = {Value(0.0), Value(0.0), r_91627, TX(2480)}; invoke(t236934, NM(80), SITE(154176), t236935, uint32_t(4)); }); });
(void)({ const Value t236936 = p2_91628; ({ const Value t236937[] = {Value(0.0), Value(0.0), Value((num(r_91627) * 0.55)), TX(3564)}; invoke(t236936, NM(80), SITE(154177), t236937, uint32_t(4)); }); });
(void)({ const Value t236938 = p2_91628; ({ const Value t236939[] = {Value(0.0), Value(0.0), Value((num(r_91627) * 0.16)), TX(2480), Value(0.0)}; invoke(t236938, NM(80), SITE(154178), t236939, uint32_t(5)); }); });
{ double n3_91629 = 0.0;
for (; (n3_91629 < 12.0); (n3_91629 = (n3_91629 + 1.0))) {
(void)({ const Value t236941 = p2_91628; ({ const Value t236942[] = {listed({listed({Value(((std::cos(({ double t236944 = (({ double t236943 = n3_91629; (t236943 * num(G.TAU72_4580)); }) / 12.0); (t236944 + (num(t_91616) * 0.5)); })) * num(r_91627)) * 0.78)), Value(((std::sin(({ double t236946 = (({ double t236945 = n3_91629; (t236945 * num(G.TAU72_4580)); }) / 12.0); (t236946 + (num(t_91616) * 0.5)); })) * num(r_91627)) * 0.78))}), listed({Value((std::cos((({ double t236948 = (({ double t236947 = n3_91629; (t236947 * num(G.TAU72_4580)); }) / 12.0); (t236948 + (num(t_91616) * 0.5)); }) + 0.12)) * num(r_91627))), Value((std::sin((({ double t236950 = (({ double t236949 = n3_91629; (t236949 * num(G.TAU72_4580)); }) / 12.0); (t236950 + (num(t_91616) * 0.5)); }) + 0.12)) * num(r_91627)))})}), TX(4991), Value(0.05)}; invoke(t236941, NM(156), SITE(154179), t236942, uint32_t(3)); }); });
} }
return undefined;
}
// function 149283
Value w17186(const Call& c) { (void)c;   const Value t0_92015 = c.fn->held_()[0];  Value q2_92016 = c[0]; 
return listed({Value((num(add(t0_92015, q2_92016)) - 0.02)), TX(609), Value(0.0), Value(0.2)});
}
// say 149689
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92256 = c[0]; Value t238265 = c[1]; if (t238265.undef()) t238265 = Value(object()); const Value t238266 = t238265; needObject(t238266); Value t238267 = get(t238266, NM(392), SITE(155177)); if (t238267.undef()) t238267 = TX(2708); Value room7_92257 = t238267; Value t238268 = get(t238266, NM(590), SITE(155178)); if (t238268.undef()) t238268 = Value(1.0); Value gain2_92258 = t238268; Value t238269 = get(t238266, NM(707), SITE(155179)); if (t238269.undef()) t238269 = Value(0.0); Value pan3_92259 = t238269; Value t238270 = get(t238266, NM(1351), SITE(155180)); if (t238270.undef()) t238270 = Value(0.0); Value behind6_92260 = t238270; Value as_92261 = get(t238266, NM(2026), SITE(155181)); Value t238271 = get(t238266, NM(822), SITE(155182)); if (t238271.undef()) t238271 = Value(0.0); Value wait_92262 = t238271; 
Value x_92263 = get(self, NM(3377), SITE(155183)); Value k_92264 = ({ const Value t238272 = self; ({ const Value t238273[] = {id_92256, as_92261}; invoke(t238272, NM(3701), SITE(155184), t238273, uint32_t(2)); }); }); Value g_92265 = ({ const Value t238274 = self; invoke(t238274, NM(590), SITE(155185), nullptr, uint32_t(0)); });
(void)({ const Value t238275 = null; set(self, NM(1607), t238275, SITE(155186)); t238275; });
if (truthy(({ const Value t238293 = ({ const Value t238281 = ({ const Value t238280 = ({ const Value t238279 = ({ const Value t238276 = x_92263; !truthy(t238276) ? t238276 : g_92265; }); !truthy(t238279) ? t238279 : Value(!truthy(({ const Value t238277 = self; ({ const Value t238278[] = {k_92264}; invoke(t238277, NM(10), SITE(155187), t238278, uint32_t(1)); }); }))); }); !truthy(t238280) ? t238280 : get(self, NM(2511), SITE(155188)); }); !truthy(t238281) ? t238281 : Value(!truthy(get(self, NM(41), SITE(155189)))); }); truthy(t238293) ? t238293 : ({ const Value t238292 = ({ const Value t238289 = ({ const Value t238286 = ({ const Value t238285 = ({ Value t238283; t238283 = element(({ const Value t238284 = get(self, NM(41), SITE(155190)); if (t238284.none()) goto L238282; get(t238284, NM(3329), SITE(155191)); }), k_92264); L238282: t238283; }); !truthy(t238285) ? t238285 : x_92263; }); !truthy(t238286) ? t238286 : g_92265; }); !truthy(t238289) ? t238289 : Value(!truthy(({ const Value t238287 = self; ({ const Value t238288[] = {k_92264}; invoke(t238287, NM(10), SITE(155192), t238288, uint32_t(1)); }); }))); }); !truthy(t238292) ? t238292 : Value(({ Value t238291 = get(self, NM(1520), SITE(155193)); less(t238291, ({ const Value t238290 = global(NM(486), SITE(155194)); invoke(t238290, NM(907), SITE(155195), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at11_92266 = ({ Value t238295 = ({ const Value t238294 = global(NM(486), SITE(155196)); invoke(t238294, NM(907), SITE(155197), nullptr, uint32_t(0)); }); add(t238295, Value((num(wait_92262) * 1000.0))); });
(void)({ const Value t238296 = made(SHAPE(2413), {id_92256, made(SHAPE(2414), {room7_92257, gain2_92258, pan3_92259, behind6_92260, as_92261}), at11_92266, add(at11_92266, Value(2000.0))}); set(self, NM(1607), t238296, SITE(155198)); t238296; });
Value p_92267 = ({ Value t238298; t238298 = element(element(({ const Value t238299 = get(self, NM(41), SITE(155199)); if (t238299.none()) goto L238297; get(t238299, NM(3329), SITE(155200)); }), k_92264), 5.0); L238297: t238298; });
if ((!looseEqual(p_92267, null) && !truthy(element(get(self, NM(891), SITE(155201)), p_92267)))) {
(void)({ const Value t238300 = self; ({ const Value t238301[] = {x_92263, listed({element(get(get(self, NM(41), SITE(155202)), NM(877), SITE(155203)), p_92267)})}; invoke(t238300, NM(539), SITE(155204), t238301, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_92263) || !equal(get(x_92263, NM(494), SITE(155205)), TX(13496))) || !truthy(g_92265)) || !less(gain2_92258, Value(0.0), 1)) || !truthy(({ const Value t238302 = self; ({ const Value t238303[] = {k_92264}; invoke(t238302, NM(10), SITE(155206), t238303, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t238305 = listOf(element(get(get(self, NM(41), SITE(155207)), NM(3329), SITE(155208)), k_92264)); Value at11_92268 = element(t238305, 0.0); Value len_92269 = element(t238305, 1.0); Value t238306 = element(t238305, 5.0); if (t238306.undef()) t238306 = Value(0.0); Value part_92270 = t238306; Value P14_92271 = element(get(self, NM(3700), SITE(155209)), part_92270); Value b_92272 = ({ const Value t238307 = x_92263; ({ const Value t238308[] = {get(P14_92271, NM(3700), SITE(155210)), at11_92268, len_92269}; invoke(t238307, NM(2961), SITE(155211), t238308, uint32_t(3)); }); });
if (!truthy(b_92272)) {
return Value(0.0);
}
Value who4_92273 = ({ const Value t238309 = element(element(get(get(self, NM(41), SITE(155212)), NM(3329), SITE(155213)), k_92264), 6.0); truthy(t238309) ? t238309 : element(id_92256, 0.0); });
(void)({ const Value t238310 = self; ({ const Value t238311[] = {who4_92273}; invoke(t238310, NM(2241), SITE(155214), t238311, uint32_t(1)); }); });
Value s2_92274 = ({ const Value t238312 = x_92263; invoke(t238312, NM(3401), SITE(155215), nullptr, uint32_t(0)); }); Value v_92275 = ({ const Value t238313 = x_92263; invoke(t238313, NM(3396), SITE(155216), nullptr, uint32_t(0)); });
(void)({ const Value t238314 = b_92272; set(s2_92274, NM(1626), t238314, SITE(155217)); t238314; });
(void)({ Value t238319 = get(v_92275, NM(590), SITE(155218)); ({ const double t238318 = ({ Value t238317 = ({ const Value t238315[] = {gain2_92258, Value(0.0), Value(2.0)}; call(G.lim7_4680, undefined, t238315, uint32_t(3)); }); (num(t238317) * (1.0 - (0.35 * num(({ const Value t238316[] = {behind6_92260, Value(0.0), Value(1.0)}; call(G.lim7_4680, undefined, t238316, uint32_t(3)); }))))); }); set(t238319, NM(470), Value(t238318), SITE(155219)); t238318; }); });
Value e_92276 = s2_92274;
if (less(behind6_92260, Value(0.0), 1)) {
{
Value l_92279 = ({ const Value t238320 = x_92263; invoke(t238320, NM(3397), SITE(155220), nullptr, uint32_t(0)); });
(void)({ const Value t238321 = TX(13494); set(l_92279, NM(67), t238321, SITE(155221)); t238321; });
(void)({ Value t238324 = get(l_92279, NM(3398), SITE(155222)); ({ const double t238323 = ((7000.0 * (1.0 - num(({ const Value t238322[] = {behind6_92260, Value(0.0), Value(1.0)}; call(G.lim7_4680, undefined, t238322, uint32_t(3)); })))) + 1300.0); set(t238324, NM(470), Value(t238323), SITE(155223)); t238323; }); });
(void)({ const Value t238325 = s2_92274; ({ const Value t238326[] = {l_92279}; invoke(t238325, NM(3388), SITE(155224), t238326, uint32_t(1)); }); });
(void)(e_92276 = l_92279);
}
}
for (Walk t238327(listed({listed({TX(15110), Value(220.0), element(({ const Value t238329[] = {room7_92257}; call(G.tone2_4686, undefined, t238329, uint32_t(1)); }), 0.0)}), listed({TX(15111), Value(2600.0), element(({ const Value t238330[] = {room7_92257}; call(G.tone2_4686, undefined, t238330, uint32_t(1)); }), 1.0)})})); t238327.next();) { const Value t238328 = listOf(t238327.now()); Value type_92280 = element(t238328, 0.0); Value f3_92281 = element(t238328, 1.0); Value db5_92282 = element(t238328, 2.0);
if (truthy(get(x_92263, NM(3397), SITE(155225)))) {
{
Value l_92283 = ({ const Value t238331 = x_92263; invoke(t238331, NM(3397), SITE(155226), nullptr, uint32_t(0)); });
(void)({ const Value t238332 = type_92280; set(l_92283, NM(67), t238332, SITE(155227)); t238332; });
(void)({ const Value t238333 = f3_92281; set(get(l_92283, NM(3398), SITE(155228)), NM(470), t238333, SITE(155229)); t238333; });
if (truthy(get(l_92283, NM(590), SITE(155230)))) {
{
(void)({ const Value t238334 = db5_92282; set(get(l_92283, NM(590), SITE(155231)), NM(470), t238334, SITE(155232)); t238334; });
if (equal(type_92280, TX(15111))) {
(void)({ const Value t238335 = self; ({ const Value t238336[] = {get(l_92283, NM(590), SITE(155233)), db5_92282, add(get(x_92263, NM(3378), SITE(155234)), Value(Jmax(0.0, num(wait_92262)))), len_92269}; invoke(t238335, NM(335), SITE(155235), t238336, uint32_t(4)); }); });
}
}
}
(void)({ const Value t238337 = e_92276; ({ const Value t238338[] = {l_92283}; invoke(t238337, NM(3388), SITE(155236), t238338, uint32_t(1)); }); });
(void)(e_92276 = l_92283);
}
}
}
(void)({ const Value t238339 = e_92276; ({ const Value t238340[] = {v_92275}; invoke(t238339, NM(3388), SITE(155237), t238340, uint32_t(1)); }); });
Value to_92277 = ({ const Value t238341 = self; ({ const Value t238342[] = {room7_92257}; invoke(t238341, NM(392), SITE(155238), t238342, uint32_t(1)); }); });
if (truthy(get(x_92263, NM(3406), SITE(155239)))) {
{
Value p_92284 = ({ const Value t238343 = x_92263; invoke(t238343, NM(3406), SITE(155240), nullptr, uint32_t(0)); });
(void)({ Value t238346 = get(p_92284, NM(707), SITE(155241)); ({ const double t238345 = (num(({ const Value t238344[] = {pan3_92259, Value((-1.0)), Value(1.0)}; call(G.lim7_4680, undefined, t238344, uint32_t(3)); })) * 0.7); set(t238346, NM(470), Value(t238345), SITE(155242)); t238345; }); });
(void)({ const Value t238347 = v_92275; ({ const Value t238348[] = {p_92284}; invoke(t238347, NM(3388), SITE(155243), t238348, uint32_t(1)); }); });
(void)({ const Value t238349 = p_92284; ({ const Value t238350[] = {get(self, NM(557), SITE(155244))}; invoke(t238349, NM(3388), SITE(155245), t238350, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238351 = v_92275; ({ const Value t238352[] = {get(self, NM(557), SITE(155246))}; invoke(t238351, NM(3388), SITE(155247), t238352, uint32_t(1)); }); });
}
(void)({ const Value t238353 = v_92275; ({ const Value t238354[] = {to_92277}; invoke(t238353, NM(3388), SITE(155248), t238354, uint32_t(1)); }); });
Value q2_92278 = made(SHAPE(2415), {s2_92274, v_92275});
(void)({ const Value t238355 = get(self, NM(171), SITE(155249)); ({ const Value t238356[] = {who4_92273, q2_92278}; invoke(t238355, NM(150), SITE(155250), t238356, uint32_t(2)); }); });
(void)({ const Value t238357 = Value(function(w17289, "", 0, {who4_92273, q2_92278, v_92275, self}, 2)); set(s2_92274, NM(3408), t238357, SITE(155251)); t238357; });
(void)({ const Value t238358 = s2_92274; ({ const Value t238359[] = {(less(wait_92262, Value(0.0), 1) ? add(get(x_92263, NM(3378), SITE(155252)), wait_92262) : Value(0.0))}; invoke(t238358, NM(900), SITE(155253), t238359, uint32_t(1)); }); });
return len_92269;
}
 catch (Thrown& t238304) { (void)t238304; Value e_92285 = t238304.v;
(void)({ const Value t238360 = global(NM(2151), SITE(155254)); ({ const Value t238361[] = {TX(13623), id_92256, e_92285}; invoke(t238360, NM(58), SITE(155255), t238361, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 150029
Value w17325(const Call& c) { (void)c;     Value a2_92371 = c[0]; Value b2_92372 = c[1]; 
return Value((num(a2_92371) - num(b2_92372)));
}
// function 150449
Value w17371(const Call& c) { (void)c;   const Value q2_92514 = c.fn->held_()[0]; const Value now3_92511 = c.fn->held_()[1];   
return Value(({ Value t239298 = element(q2_92514, 4.0); (num(t239298) - num(call(now3_92511, undefined, nullptr, uint32_t(0)))); }));
}
// function 151151
Value w17506(const Call& c) { (void)c;   const Value p2_92898 = c.fn->held_()[0];  Value s2_92899 = c[0]; Value n3_92900 = c[1]; 
return ({ const Value t240538 = p2_92898; ({ const Value t240539[] = {s2_92899, Value(0.0), Value((0.19 - (num(n3_92900) * 0.11))), Value(0.085), TX(15184), TX(34), Value(600.0)}; invoke(t240538, NM(93), SITE(157416), t240539, uint32_t(7)); }); });
}
// function 151243
Value w17534(const Call& c) { (void)c;   const Value G14_92967 = c.fn->held_()[0]; const Value m3_92968 = c.fn->held_()[1]; const Value t_92969 = c.fn->held_()[2];  Value p_92972 = c[0]; 
return f5270(p_92972, G14_92967, m3_92968, t_92969);
}
// function 151551
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value p3_93051 = c[0]; 
return ({ const Value t240808 = p3_93051; ({ const Value t240809[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(3856), G.INK16_4751, Value(0.06)}; invoke(t240808, NM(97), SITE(157596), t240809, uint32_t(7)); }); });
}
// close 151730
Value w17603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(171), SITE(157816)))) {
return undefined;
}
(void)({ const bool t241064 = false; set(self, NM(171), Value(t241064), SITE(157817)); t241064; });
if (truthy(get(get(self, NM(484), SITE(157818)), NM(304), SITE(157819)))) {
(void)({ Value t241066; t241066 = ({ const Value t241067 = get(self, NM(3285), SITE(157820)); const Value t241068 = get(t241067, NM(1971), SITE(157821)); if (t241068.none()) goto L241065; call(t241068, t241067, nullptr, uint32_t(0)); }); L241065: t241066; });
}
(void)({ Value t241070; t241070 = ({ const Value t241071 = get(self, NM(870), SITE(157822)); if (t241071.none()) goto L241069; invoke(t241071, NM(3705), SITE(157823), nullptr, uint32_t(0)); }); L241069: t241070; });
if (truthy(get(self, NM(1997), SITE(157824)))) {
{
(void)({ const bool t241072 = false; set(self, NM(1997), Value(t241072), SITE(157825)); t241072; });
(void)({ Value t241074; t241074 = ({ const Value t241075 = get(self, NM(3285), SITE(157826)); const Value t241076 = get(t241075, NM(1859), SITE(157827)); if (t241076.none()) goto L241073; ({ const Value t241077[] = {null}; call(t241076, t241075, t241077, uint32_t(1)); }); }); L241073: t241074; });
}
}
(void)({ const Value t241078 = null; set(get(self, NM(484), SITE(157828)), NM(304), t241078, SITE(157829)); t241078; });
(void)({ const Value t241079 = null; set(get(self, NM(484), SITE(157830)), NM(1904), t241079, SITE(157831)); t241079; });
(void)({ const Value t241080 = get(get(self, NM(290), SITE(157832)), NM(43), SITE(157833)); ({ const Value t241081[] = {TX(4336)}; invoke(t241080, NM(2239), SITE(157834), t241081, uint32_t(1)); }); });
(void)({ const Value t241082 = get(self, NM(204), SITE(157835)); invoke(t241082, NM(2239), SITE(157836), nullptr, uint32_t(0)); });
Value d_93115 = get(self, NM(1290), SITE(157837));
(void)({ const Value t241083 = null; set(self, NM(1290), t241083, SITE(157838)); t241083; });
(void)({ Value t241085; t241085 = ({ const Value t241086 = d_93115; if (t241086.none()) goto L241084; call(t241086, undefined, nullptr, uint32_t(0)); }); L241084: t241085; });
return undefined;
}
// function 151794
Value w17612(const Call& c) { (void)c;   Box* s2_93132 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93132->v = Value(Jmod((num(s2_93132->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hens 151972
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value p_93265 = c[0]; Value c2_93266 = c[1]; Value front5_93267 = c[2]; 
const Value t241348 = c2_93266; needObject(t241348); Value t_93268 = get(t241348, NM(93), SITE(157961)); Value T4_93269 = get(t241348, NM(798), SITE(157962));
(void)({ const Value t241349 = G.HENS_4810; ({ const Value t241350[] = {Value(function(w17639, "", 2, {T4_93269, t_93268, front5_93267, p_93265, c2_93266}, 2))}; invoke(t241349, NM(12), SITE(157963), t241350, uint32_t(1)); }); });
return undefined;
}
// X 152111
Value w17653(const Call& c) { (void)c;   const double K_93356 = num(c.fn->held_()[0]);  Value m3_93357 = c[0]; 
return Value((num(m3_93357) * K_93356));
}
// function 152787
Value w17742(const Call& c) { (void)c;   const Value t_93668 = c.fn->held_()[0];  const Value t242557 = listOf(c[0]); Value a2_93671 = element(t242557, 0.0); Value d_93672 = element(t242557, 1.0); 
return Value((less(t_93668, a2_93671, 3) && less(t_93668, add(a2_93671, d_93672), 0)));
}
// function 153354
Value w17802(const Call& c) { (void)c;   const double w_94026 = num(c.fn->held_()[0]); const double h4_94027 = num(c.fn->held_()[1]); const Value col_94051 = c.fn->held_()[2]; const Value line8_94052 = c.fn->held_()[3]; const double rot_94028 = num(c.fn->held_()[4]);  Value p_94053 = c[0]; 
return ({ const Value t243494 = p_94053; ({ const Value t243495[] = {Value(0.0), Value(0.0), Value(function(w17803, "", 1, {Value(w_94026), Value(h4_94027), col_94051, line8_94052}, 2)), Value(rot_94028)}; invoke(t243494, NM(404), SITE(159605), t243495, uint32_t(4)); }); });
}
// function 154470
Value w17965(const Call& c) { Globals& G = *now_; (void)c;   const double w_94710 = num(c.fn->held_()[0]); const Value k_94708 = c.fn->held_()[1];  Value p2_94720 = c[0]; 
double W6_94721 = (w_94710 / num(k_94708));
{ double i_94722 = 0.0;
for (; (i_94722 < 15.0); (i_94722 = (i_94722 + 1.0))) {
{
double a2_94723 = (0.3 + ((W6_94721 - 0.6) * num(({ const Value t245042[] = {Value(i_94722), Value(2.0)}; call(G.hash_29, undefined, t245042, uint32_t(2)); })))); double l_94724 = (0.25 + (0.7 * num(({ const Value t245043[] = {Value(i_94722), Value(3.0)}; call(G.hash_29, undefined, t245043, uint32_t(2)); }))));
(void)({ const Value t245044 = p2_94720; ({ const Value t245045[] = {listed({listed({Value(a2_94723), Value(0.05)}), listed({Value((a2_94723 + (0.16 * (num(({ const Value t245046[] = {Value(i_94722), Value(4.0)}; call(G.hash_29, undefined, t245046, uint32_t(2)); })) - 0.5)))), Value(l_94724)})}), (truthy(Jmod(i_94722, 2.0)) ? TX(15710) : TX(15711)), Value(0.025)}; invoke(t245044, NM(156), SITE(160587), t245045, uint32_t(3)); }); });
}
} }
(void)({ const Value t245047 = p2_94720; ({ const Value t245048[] = {Value(0.0), Value(0.02), Value(W6_94721), Value(0.02), TX(15712), Value(0.0)}; invoke(t245047, NM(97), SITE(160588), t245048, uint32_t(6)); }); });
return undefined;
}
// function 154612
Value w17978(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94770 = truthy(c.fn->held_()[0]); const double hit2_94772 = num(c.fn->held_()[1]); const Value on13_94771 = c.fn->held_()[2];  Value p2_94773 = c[0]; 
(void)({ const Value t245212 = p2_94773; ({ const Value t245213[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(15743)}; invoke(t245212, NM(97), SITE(160646), t245213, uint32_t(5)); }); });
for (Walk t245214(listed({Value(0.1), Value(1.36)})); t245214.next();) { Value a2_94774 = t245214.now();
(void)({ const Value t245215 = p2_94773; ({ const Value t245216[] = {a2_94774, Value(0.0), Value(0.05), Value(0.72), TX(2407)}; invoke(t245215, NM(97), SITE(160647), t245216, uint32_t(5)); }); });
}
(void)({ const Value t245217 = p2_94773; ({ const Value t245218[] = {Value(0.5), Value(0.77), Value(function(w17979, "", 1, {Value(dead2_94770), Value(hit2_94772), on13_94771}, 2))}; invoke(t245217, NM(404), SITE(160648), t245218, uint32_t(3)); }); });
(void)({ const Value t245219 = p2_94773; ({ const Value t245220[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(5746), G.INK21_4904, Value(0.006)}; invoke(t245219, NM(97), SITE(160649), t245220, uint32_t(7)); }); });
(void)({ const Value t245221 = p2_94773; ({ const Value t245222[] = {Value(1.28), Value(0.77), Value(function(w17981, "", 1, {}, 2))}; invoke(t245221, NM(404), SITE(160650), t245222, uint32_t(3)); }); });
return undefined;
}
// function 154699
Value w17992(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94803 = c[0]; 
return ({ const Value t245316[] = {p3_94803, Value(0.0), Value(0.0), Value(function(w17993, "", 0, {}, 2))}; call(G.px2_4787, undefined, t245316, uint32_t(4)); });
}
// live 154765
Value w18008(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94823 = c.fn->held_()[0];  Value p_94827 = c[0]; Value t_94828 = c[1]; 
double x_94829 = Jmax(3.0, (6.9 - (num(({ const Value t245361[] = {get(q2_94823, NM(815), SITE(160712))}; call(G.long2_4916, undefined, t245361, uint32_t(1)); })) / 2.0))); double u_94830 = ((num(t_94828) - 2.6) / 2.4);
if (((u_94830 > 0.0) && (u_94830 < 1.0))) {
(void)({ const Value t245362 = p_94827; ({ const Value t245363[] = {Value(11.0), ({ const Value t245364[] = {Value(5.0), Value(14.0), Value((u_94830 * u_94830))}; call(G.mix38_4906, undefined, t245364, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1983), {Value(1.0), Value(1.0), Value((num(t_94828) * 20.0))})}; invoke(t245362, NM(898), SITE(160713), t245363, uint32_t(5)); }); });
}
(void)({ const Value t245365[] = {p_94827, get(q2_94823, NM(815), SITE(160714)), Value(((3.9 + (num(({ const Value t245366[] = {get(q2_94823, NM(815), SITE(160715))}; call(G.long2_4916, undefined, t245366, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_4918, undefined, t245365, uint32_t(4)); });
(void)({ const Value t245367 = p_94827; ({ const Value t245368[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4810), Value(0.03)}; invoke(t245367, NM(215), SITE(160716), t245368, uint32_t(3)); }); });
(void)({ const Value t245369[] = {p_94827, Value(3.45), TX(2704), made(SHAPE(2509), {t_94828, TX(638), made(SHAPE(2510), {Value((0.14 * num(({ const Value t245370[] = {Value((num(t_94828) * 0.8))}; call(G.sin9_4909, undefined, t245370, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_4914, undefined, t245369, uint32_t(4)); });
return undefined;
}
// function 155058
Value w18057(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94951 = c.fn->held_()[0];  Value p3_94958 = c[0]; 
return ({ const Value t245688[] = {p3_94958, made(SHAPE(2518), {t_94951, TX(847), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog2_3764, undefined, t245688, uint32_t(2)); });
}
// function 155231
Value w18089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95031 = c[0]; 
(void)({ const Value t245940 = p2_95031; ({ const Value t245941[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t245940, NM(281), SITE(160936), t245941, uint32_t(3)); }); });
for (Walk t245942(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t245942.next();) { const Value t245943 = listOf(t245942.now()); Value a2_95032 = element(t245943, 0.0); Value b_95033 = element(t245943, 1.0);
(void)({ const Value t245944 = p2_95031; ({ const Value t245945[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_95032, b_95033})}), TX(2407), Value(0.03)}; invoke(t245944, NM(215), SITE(160937), t245945, uint32_t(3)); }); });
}
(void)({ const Value t245946 = p2_95031; ({ const Value t245947[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4196), G.INK21_4904, Value(0.02)}; invoke(t245946, NM(97), SITE(160938), t245947, uint32_t(7)); }); });
(void)({ const Value t245948 = p2_95031; ({ const Value t245949[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(2406)}; invoke(t245948, NM(80), SITE(160939), t245949, uint32_t(4)); }); });
(void)({ const Value t245950 = p2_95031; ({ const Value t245951[] = {Value(0.12), Value(1.58), Value(0.11), TX(2406)}; invoke(t245950, NM(80), SITE(160940), t245951, uint32_t(4)); }); });
(void)({ const Value t245952 = p2_95031; ({ const Value t245953[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(2467), Value(0.0)}; invoke(t245952, NM(80), SITE(160941), t245953, uint32_t(5)); }); });
(void)({ const Value t245954 = p2_95031; ({ const Value t245955[] = {Value(0.12), Value(1.58), Value(0.03), TX(2467), Value(0.0)}; invoke(t245954, NM(80), SITE(160942), t245955, uint32_t(5)); }); });
(void)({ const Value t245956 = p2_95031; ({ const Value t245957[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5202)}; invoke(t245956, NM(97), SITE(160943), t245957, uint32_t(5)); }); });
(void)({ const Value t245958 = p2_95031; ({ const Value t245959[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(4810)}; invoke(t245958, NM(97), SITE(160944), t245959, uint32_t(5)); }); });
return undefined;
}
// back 155385
Value w18113(const Call& c) { Globals& G = *now_; (void)c;     Value p_95101 = c[0]; Value w_95102 = c[1]; Value h4_95103 = c[2]; 
(void)({ const Value t246151[] = {p_95101, Value((-0.1)), add(w_95102, Value(0.2)), h4_95103, TX(15871)}; call(G.block5_4926, undefined, t246151, uint32_t(5)); });
(void)({ const Value t246152 = p_95101; ({ const Value t246153[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t246154 = p_95101; ({ const Value t246155[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15872)}), listed({Value(0.45), TX(15873)}), listed({Value(1.0), TX(2500)})}; invoke(t246154, NM(192), SITE(161005), t246155, uint32_t(7)); }); }), G.INK21_4904}; invoke(t246152, NM(97), SITE(161006), t246153, uint32_t(6)); }); });
(void)({ const Value t246156 = p_95101; ({ const Value t246157[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15874), Value(0.0)}; invoke(t246156, NM(571), SITE(161007), t246157, uint32_t(3)); }); });
(void)({ const Value t246158 = p_95101; ({ const Value t246159[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15875), Value(0.0)}; invoke(t246158, NM(97), SITE(161008), t246159, uint32_t(6)); }); });
(void)({ const Value t246160 = p_95101; ({ const Value t246161[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3843)}; invoke(t246160, NM(97), SITE(161009), t246161, uint32_t(5)); }); });
(void)({ const Value t246162 = p_95101; ({ const Value t246163[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3843)}; invoke(t246162, NM(97), SITE(161010), t246163, uint32_t(5)); }); });
(void)({ const Value t246164[] = {p_95101, Value(0.2), Value(1.16), Value(2.05), TX(4334), Value(0.23), Value(0.02)}; call(G.planks3_4933, undefined, t246164, uint32_t(7)); });
(void)({ const Value t246165 = p_95101; ({ const Value t246166[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15876), Value(0.1)}; invoke(t246165, NM(156), SITE(161011), t246166, uint32_t(3)); }); });
(void)({ const Value t246167[] = {p_95101, w_95102, TX(15811), Value(0.08)}; call(G.tarmac2_4925, undefined, t246167, uint32_t(4)); });
(void)({ const Value t246168 = p_95101; ({ const Value t246169[] = {Value(4.0), Value(1.08), Value(function(w18114, "", 1, {}, 2))}; invoke(t246168, NM(404), SITE(161012), t246169, uint32_t(3)); }); });
return undefined;
}
// low8 155714
Value w18175(const Call& c) { (void)c;     Value v_95249 = c[0]; 
return (less(v_95249, Value(0.0), 2) ? TX(2566) : (less(v_95249, Value(20.0), 0) ? TX(2566) : (less(v_95249, Value(40.0), 0) ? TX(166) : TX(26))));
}
// click 155878
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95290 = c[0]; 
Value b_95291 = ({ const Value t246797 = get(e_95290, NM(3301), SITE(161514)); ({ const Value t246798[] = {TX(13341)}; invoke(t246797, NM(3302), SITE(161515), t246798, uint32_t(1)); }); });
if (truthy(({ const Value t246802 = ({ const bool t246799 = !truthy(b_95291); t246799 ? Value(t246799) : get(b_95291, NM(2252), SITE(161516)); }); truthy(t246802) ? t246802 : Value(!truthy(({ const Value t246800 = get(self, NM(290), SITE(161517)); ({ const Value t246801[] = {b_95291}; invoke(t246800, NM(2207), SITE(161518), t246801, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_95292 = get(b_95291, NM(2223), SITE(161519));
if (!looseEqual(get(d_95292, NM(753), SITE(161520)), null)) {
{
if (!truthy(get(e_95290, NM(1056), SITE(161521)))) {
{
(void)({ Value t246804; t246804 = ({ const Value t246805 = get(G.Runs_4375, NM(907), SITE(161522)); if (t246805.none()) goto L246803; ({ const Value t246806[] = {Value(num(get(d_95292, NM(753), SITE(161523))))}; invoke(t246805, NM(2497), SITE(161524), t246806, uint32_t(1)); }); }); L246803: t246804; });
(void)({ const Value t246807[] = {Value(function(w18204, "", 0, {}, 2)), Value(700.0)}; call(global(NM(999), SITE(161525)), undefined, t246807, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_95292, NM(3763), SITE(161526)), null)) {
{
if (!truthy(get(e_95290, NM(1056), SITE(161527)))) {
{
(void)({ Value t246809; t246809 = ({ const Value t246810 = get(self, NM(3285), SITE(161528)); const Value t246811 = get(t246810, NM(3763), SITE(161529)); if (t246811.none()) goto L246808; ({ const Value t246812[] = {Value(true)}; call(t246811, t246810, t246812, uint32_t(1)); }); }); L246808: t246809; });
(void)({ const Value t246813[] = {Value(function(w18205, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(999), SITE(161530)), undefined, t246813, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_95291, get(get(self, NM(82), SITE(161531)), NM(204), SITE(161532)))) {
return ({ ({ const Value t246814 = get(self, NM(82), SITE(161533)); invoke(t246814, NM(1600), SITE(161534), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95291, get(get(self, NM(907), SITE(161535)), NM(204), SITE(161536)))) {
return ({ ({ const Value t246815 = get(self, NM(907), SITE(161537)); invoke(t246815, NM(1600), SITE(161538), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_95291, get(get(self, NM(3758), SITE(161539)), NM(204), SITE(161540)))) {
{
if (truthy(({ const Value t246817 = ({ const Value t246816 = get(self, NM(3758), SITE(161541)); invoke(t246816, NM(1600), SITE(161542), nullptr, uint32_t(0)); }); truthy(t246817) ? t246817 : Value(!truthy(get(d_95292, NM(886), SITE(161543)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_95292, NM(392), SITE(161544)), null)) {
{
(void)({ const Value t246818 = get(self, NM(331), SITE(161545)); ({ const Value t246819[] = {get(d_95292, NM(392), SITE(161546))}; invoke(t246818, NM(899), SITE(161547), t246819, uint32_t(1)); }); });
return ({ const Value t246820 = self; ({ const Value t246821[] = {Value(true)}; invoke(t246820, NM(271), SITE(161548), t246821, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(484), SITE(161549)), null)) {
{
(void)({ const Value t246822 = self; invoke(t246822, NM(1971), SITE(161550), nullptr, uint32_t(0)); });
Value f3_95293 = (equal(get(d_95292, NM(484), SITE(161555)), TX(70)) ? ({ const Value t246823[] = {get(self, NM(81), SITE(161551)), element(get(self, NM(6), SITE(161552)), 1.0)}; call(G.walkRound_4772, undefined, t246823, uint32_t(2)); }) : ({ Value t246824 = get(self, NM(3766), SITE(161553)); element(t246824, num(get(d_95292, NM(484), SITE(161554)))); }));
if (truthy(({ const bool t246825 = equal(get(d_95292, NM(484), SITE(161556)), TX(70)); !t246825 ? Value(t246825) : f3_95293; }))) {
{
Value l_95294 = ({ const Value t246826 = get(get(self, NM(81), SITE(161557)), NM(1654), SITE(161558)); ({ const Value t246827[] = {Value(function(w18206, "", 1, {self}, 2))}; invoke(t246826, NM(326), SITE(161559), t246827, uint32_t(1)); }); });
if (truthy(l_95294)) {
{
(void)({ const Value t246832 = ({ const Value t246830 = ({ const Value t246828 = global(NM(2), SITE(161560)); ({ const Value t246829[] = {get(get(f3_95293, NM(755), SITE(161561)), NM(191), SITE(161562))}; invoke(t246828, NM(415), SITE(161563), t246829, uint32_t(1)); }); }); ({ const Value t246831[] = {Value(function(w18207, "", 1, {f3_95293}, 2))}; invoke(t246830, NM(4), SITE(161564), t246831, uint32_t(1)); }); }); set(l_95294, NM(3316), t246832, SITE(161565)); t246832; });
(void)({ const Value t246833 = self; invoke(t246833, NM(54), SITE(161566), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_95293)) {
(void)({ const Value t246834 = get(self, NM(484), SITE(161567)); ({ const Value t246835[] = {f3_95293, Value(function(w18208, "", 0, {self}, 2))}; invoke(t246834, NM(425), SITE(161568), t246835, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_95292, NM(886), SITE(161569)), null)) {
{
(void)({ const Value t246836 = e_95290; invoke(t246836, NM(3324), SITE(161570), nullptr, uint32_t(0)); });
return ({ const Value t246837 = self; ({ Arr* t246838 = array(1); spread(t246838, ({ const Value t246839 = global(NM(2315), SITE(161571)); ({ const Value t246840[] = {get(d_95292, NM(886), SITE(161572))}; invoke(t246839, NM(3293), SITE(161573), t246840, uint32_t(1)); }); })); const Value t246838r = invoke(t246837, NM(3761), SITE(161574), t246838->a, uint32_t(t246838->n)); keep(t246838); t246838r; }); });
}
}
if (!looseEqual(get(d_95292, NM(1738), SITE(161575)), null)) {
{
(void)({ Value t246843 = get(self, NM(1738), SITE(161578)); Value t246844 = get(d_95292, NM(1738), SITE(161579)); ({ const bool t246842 = !truthy(({ Value t246841 = get(self, NM(1738), SITE(161576)); element(t246841, get(d_95292, NM(1738), SITE(161577))); })); put(t246843, t246844, Value(t246842)); t246842; }); });
return ({ const Value t246845 = self; ({ const Value t246846[] = {Value(true)}; invoke(t246845, NM(271), SITE(161580), t246846, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(1921), SITE(161581)), null)) {
{
(void)({ const double t246848 = (Jround((num(({ Value t246847 = get(self, NM(1921), SITE(161582)); add(t246847, Value(num(get(d_95292, NM(1921), SITE(161583))))); })) * 100.0)) / 100.0); set(self, NM(1921), Value(t246848), SITE(161584)); t246848; });
return ({ const Value t246849 = self; ({ const Value t246850[] = {Value(true)}; invoke(t246849, NM(271), SITE(161585), t246850, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(150), SITE(161586)), null)) {
{
(void)({ const double t246851 = num(get(d_95292, NM(150), SITE(161587))); set(self, NM(1921), Value(t246851), SITE(161588)); t246851; });
return ({ const Value t246852 = self; ({ const Value t246853[] = {Value(true)}; invoke(t246852, NM(271), SITE(161589), t246853, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(1313), SITE(161590)), null)) {
{
if (!equal(get(self, NM(265), SITE(161591)), TX(4537))) {
{
(void)({ const Value t246854 = TX(4537); set(self, NM(265), t246854, SITE(161592)); t246854; });
return ({ const Value t246855 = self; ({ const Value t246856[] = {Value(true)}; invoke(t246855, NM(271), SITE(161593), t246856, uint32_t(1)); }); });
}
}
(void)({ Value t246858; t246858 = ({ const Value t246859 = get(self, NM(3285), SITE(161594)); const Value t246860 = get(t246859, NM(3767), SITE(161595)); if (t246860.none()) goto L246857; call(t246860, t246859, nullptr, uint32_t(0)); }); L246857: t246858; });
return ({ const Value t246861 = self; invoke(t246861, NM(425), SITE(161596), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_95292, NM(1859), SITE(161597)), null)) {
{
(void)({ const double t246862 = num(get(d_95292, NM(1859), SITE(161598))); set(self, NM(171), Value(t246862), SITE(161599)); t246862; });
Value l_95297 = ({ const Value t246863 = get(get(self, NM(81), SITE(161600)), NM(1654), SITE(161601)); ({ const Value t246864[] = {Value(function(w18209, "", 1, {self}, 2))}; invoke(t246863, NM(326), SITE(161602), t246864, uint32_t(1)); }); });
if (truthy(l_95297)) {
{
(void)({ const Value t246866 = ({ const Value t246865[] = {get(self, NM(81), SITE(161603)), TX(14477), get(l_95297, NM(1), SITE(161604))}; call(G.act2_6012, undefined, t246865, uint32_t(3)); }); set(self, NM(81), t246866, SITE(161605)); t246866; });
(void)({ const Value t246867 = self; invoke(t246867, NM(54), SITE(161606), nullptr, uint32_t(0)); });
}
}
Value own8_95298 = (truthy(l_95297) ? null : ({ const Value t246868 = get(get(self, NM(81), SITE(161607)), NM(1363), SITE(161608)); ({ const Value t246869[] = {Value(function(w18210, "", 1, {self}, 2))}; invoke(t246868, NM(326), SITE(161609), t246869, uint32_t(1)); }); }));
(void)({ Value t246871; t246871 = ({ const Value t246872 = get(self, NM(3285), SITE(161610)); const Value t246873 = get(t246872, NM(1859), SITE(161611)); if (t246873.none()) goto L246870; ({ const Value t246874[] = {({ Value t246876 = get(self, NM(81), SITE(161612)); f4511(t246876, ({ const Value t246875 = own8_95298; truthy(t246875) ? t246875 : get(l_95297, NM(898), SITE(161613)); })); }), (truthy(({ Value t246878; t246878 = ({ const Value t246879 = own8_95298; if (t246879.none()) goto L246877; get(t246879, NM(1818), SITE(161614)); }); L246877: t246878; })) ? Value(function(w18211, "", 0, {own8_95298, self}, 2)) : null)}; call(t246873, t246872, t246874, uint32_t(2)); }); }); L246870: t246871; });
return ({ const Value t246880 = self; ({ const Value t246881[] = {Value(true)}; invoke(t246880, NM(271), SITE(161615), t246881, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(200), SITE(161616)), null)) {
{
(void)({ Value t246883; t246883 = ({ const Value t246884 = get(self, NM(3285), SITE(161617)); const Value t246885 = get(t246884, NM(200), SITE(161618)); if (t246885.none()) goto L246882; ({ const Value t246886[] = {Value(num(get(d_95292, NM(200), SITE(161619))))}; call(t246885, t246884, t246886, uint32_t(1)); }); }); L246882: t246883; });
return ({ const Value t246887 = self; ({ const Value t246888[] = {Value(true)}; invoke(t246887, NM(271), SITE(161620), t246888, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(2158), SITE(161621)), null)) {
return ({ const Value t246889 = self; invoke(t246889, NM(2158), SITE(161622), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_95292, NM(1459), SITE(161623)), null)) {
{
Value a2_95301 = listed({TX(2025)});
if (truthy(get(self, NM(1921), SITE(161624)))) {
(void)({ const Value t246890 = a2_95301; ({ const Value t246891[] = {get(self, NM(1921), SITE(161625))}; invoke(t246890, NM(5), SITE(161626), t246891, uint32_t(1)); }); });
}
return ({ const Value t246892 = self; ({ const Value t246893[] = {a2_95301}; invoke(t246892, NM(890), SITE(161627), t246893, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_95292, NM(86), SITE(161628)), null)) {
{
Value c2_95302 = ({ Value t246894 = get(self, NM(83), SITE(161629)); element(t246894, num(get(d_95292, NM(86), SITE(161630)))); });
if (!truthy(c2_95302)) {
return undefined;
}
if (truthy(get(c2_95302, NM(479), SITE(161631)))) {
return ({ const Value t246895 = self; ({ Arr* t246896 = array(1); spread(t246896, get(c2_95302, NM(479), SITE(161632))); const Value t246896r = invoke(t246895, NM(3761), SITE(161633), t246896->a, uint32_t(t246896->n)); keep(t246896); t246896r; }); });
}
if (!looseEqual(get(c2_95302, NM(385), SITE(161634)), null)) {
return ({ const Value t246897 = self; ({ const Value t246898[] = {c2_95302}; invoke(t246897, NM(892), SITE(161635), t246898, uint32_t(1)); }); });
}
Value key7_95303 = ({ const Value t246899 = global(NM(2315), SITE(161636)); ({ const Value t246900[] = {get(c2_95302, NM(890), SITE(161637))}; invoke(t246899, NM(2316), SITE(161638), t246900, uint32_t(1)); }); });
if (truthy(({ const Value t246902 = ({ Value t246901 = G.SURE_4953; element(t246901, element(get(c2_95302, NM(890), SITE(161639)), 0.0)); }); !truthy(t246902) ? t246902 : Value(!equal(get(self, NM(265), SITE(161640)), key7_95303)); }))) {
{
(void)({ const Value t246903 = key7_95303; set(self, NM(265), t246903, SITE(161641)); t246903; });
return ({ const Value t246904 = self; ({ const Value t246905[] = {Value(true)}; invoke(t246904, NM(271), SITE(161642), t246905, uint32_t(1)); }); });
}
}
return ({ const Value t246906 = self; ({ const Value t246907[] = {get(c2_95302, NM(890), SITE(161643))}; invoke(t246906, NM(890), SITE(161644), t246907, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155944
Value w18209(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_95299 = c[0]; 
return Value(({ Value t246920 = get(x_95299, NM(1), SITE(161656)); equal(t246920, get(self, NM(171), SITE(161657))); }));
}
// function 156128
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     const Value t247222 = listOf(c[0]); Value a2_95388 = element(t247222, 0.0); Value b_95389 = element(t247222, 1.0); 
return glue({TX(16010), ({ const Value t247223[] = {a2_95388}; call(G.h3_4949, undefined, t247223, uint32_t(1)); }), TX(13359), ({ const Value t247224[] = {b_95389}; call(G.h3_4949, undefined, t247224, uint32_t(1)); }), TX(16011)});
}
// function 156219
Value w18298(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_95490 = c.fn->held_()[0];  Value x_95495 = c[0]; 
return glue({TX(16090), ({ const Value t247582[] = {element(keys3_95490, x_95495)}; call(G.h3_4949, undefined, t247582, uint32_t(1)); }), TX(16091)});
}
// function 156269
Value w18325(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_95559 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_95560 = c[0]; 
return glue({(truthy(({ const bool t247719 = ({ Value t247718 = get(l_95560, NM(33), SITE(162532)); !equal(t247718, y_95559->v); }); !t247719 ? Value(t247719) : (y_95559->v = get(l_95560, NM(33), SITE(162533))); })) ? glue({TX(16140), get(l_95560, NM(33), SITE(162531)), TX(4396)}) : TX(26)), TX(16141), get(l_95560, NM(107), SITE(162534)), TX(16142), get(l_95560, NM(32), SITE(162535)), TX(16143), ({ const Value t247720[] = {get(l_95560, NM(93), SITE(162536))}; call(G.h3_4949, undefined, t247720, uint32_t(1)); }), ({ const Value t247724 = ({ const Value t247722 = ({ const Value t247721[] = {get(get(self, NM(3285), SITE(162537)), NM(1479), SITE(162538)), get(self, NM(81), SITE(162539)), l_95560}; call(G.kept13_4774, undefined, t247721, uint32_t(3)); }); ({ const Value t247723[] = {Value(function(w18326, "", 1, {self}, 2))}; invoke(t247722, NM(41), SITE(162540), t247723, uint32_t(1)); }); }); ({ const Value t247725[] = {TX(26)}; invoke(t247724, NM(42), SITE(162541), t247725, uint32_t(1)); }); }), TX(16046)});
}
// ruled 157075
Value w18399(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t248329 = object(3); copyInto(t248329, get(G.S36_4984, NM(2184), SITE(163094))); t248329->put(NM(204), call(G.boxNow_5030, undefined, nullptr, uint32_t(0))); t248329->put(NM(2158), Value(equal(get(G.S36_4984, NM(988), SITE(163095)), TX(15)))); Value{t248329}; });
}
// function 157565
Value w18489(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248644 = ({ const Value t248643 = ({ const Value t248642 = get(get(G.S36_4984, NM(2221), SITE(163409)), NM(2800), SITE(163410)); !truthy(t248642) ? t248642 : Value(!truthy(get(G.tilt_5108, NM(171), SITE(163411)))); }); !truthy(t248643) ? t248643 : Value(!equal(get(G.tilt_5108, NM(494), SITE(163412)), TX(2606))); }); !truthy(t248644) ? t248644 : Value(!equal(get(G.tilt_5108, NM(494), SITE(163413)), TX(189))); }))) {
(void)call(G.tiltNow_5109, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// only 157677
Value w18553(const Call& c) { (void)c;     Value o_95836 = c[0]; Value l_95837 = c[1]; 
return ({ const Value t249047 = global(NM(2), SITE(163801)); ({ const Value t249048[] = {({ const Value t249049 = l_95837; ({ const Value t249050[] = {Value(function(w18554, "", 1, {o_95836}, 2))}; invoke(t249049, NM(41), SITE(163802), t249050, uint32_t(1)); }); })}; invoke(t249047, NM(1053), SITE(163803), t249048, uint32_t(1)); }); });
}
// function 157724
Value w18571(const Call& c) { Globals& G = *now_; (void)c;     Value k_95846 = c[0]; 
return Value(({ Value t249119 = element(get(G.S36_4984, NM(2221), SITE(163852)), k_95846); equal(t249119, element(G.CONTROLS_4982, k_95846)); }));
}
// function 157724
Value w18578(const Call& c) { Globals& G = *now_; (void)c;     Value k_95851 = c[0]; 
return Value(({ Value t249142 = element(get(G.S36_4984, NM(1003), SITE(163888)), k_95851); equal(t249142, element(G.SPEED_70, k_95851)); }));
}
// go3 159065
Value w18740(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5202 = false);
if ((!truthy(G.m2_5200) || ({ Value t249852 = G.open9_5201; less(t249852, Value(G.MOST16_5205), 1); }))) {
return undefined;
}
Value more7_95997 = Value(false);
{ try {
(void)(more7_95997 = ({ const Value t249854 = G.m2_5200; ({ const Value t249855[] = {Value(12.0), Value(4.0)}; invoke(t249854, NM(370), SITE(164524), t249855, uint32_t(2)); }); }));
}
 catch (Thrown& t249853) { (void)t249853; Value e_95998 = t249853.v;
(void)({ const Value t249856[] = {listed({listed({TX(12606), ({ Value t249860 = add(get(e_95998, NM(2314), SITE(164526)), TX(183)); add(t249860, ({ const Value t249858 = ({ const Value t249857 = get(e_95998, NM(1458), SITE(164527)); truthy(t249857) ? t249857 : TX(26); }); ({ const Value t249859[] = {Value(0.0), Value(500.0)}; invoke(t249858, NM(187), SITE(164528), t249859, uint32_t(2)); }); })); })})})}; call(global(NM(2302), SITE(164525)), undefined, t249856, uint32_t(1)); });
} }
(void)call(G.send_5207, undefined, nullptr, uint32_t(0));
if (truthy(more7_95997)) {
(void)call(G.wake5_5209, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// wake5 159077
Value w18741(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5202) {
{
(void)(G.on12_5202 = true);
(void)({ const Value t249861[] = {G.go3_5208, Value(0.0)}; call(global(NM(999), SITE(164529)), undefined, t249861, uint32_t(2)); });
}
}
return undefined;
}
// function 159144
Value w18747(const Call& c) { (void)c;     Value r_96011 = c[0]; 
return ({ const Value t249916[] = {r_96011, Value(0.0)}; call(global(NM(999), SITE(164598)), undefined, t249916, uint32_t(2)); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f12, "roadshape.js:74 at11"},
{(const void*)w14, "roadshape.js:74 function"},
{(const void*)w117, "germanykit.js:34 tree"},
{(const void*)f211, "alpsview.js:114 foot7"},
{(const void*)f311, "road.js:20 keep4"},
{(const void*)w349, "road.js:51 function"},
{(const void*)w370, "road.js:190 function"},
{(const void*)f413, "roadfine.js:65 bone2"},
{(const void*)w444, "roadcars.js:166 function"},
{(const void*)w537, "figure.js:196 cane"},
{(const void*)w573, "figure.js:200 gongs"},
{(const void*)w749, "roadstop.js:44 function"},
{(const void*)g827, "stationlocal.js:53 function"}, {(const void*)w827, "stationlocal.js:53 function"},
{(const void*)g906, "stationlocal.js:102 function"}, {(const void*)w906, "stationlocal.js:102 function"},
{(const void*)g998, "stationlocal.js:158 function"}, {(const void*)w998, "stationlocal.js:158 function"},
{(const void*)w1010, "stationlocal.js:161 function"},
{(const void*)g1022, "stationwild.js:12 takeAway"}, {(const void*)w1022, "stationwild.js:12 takeAway"},
{(const void*)w1116, "stationwild.js:55 function"},
{(const void*)g1134, "stationwild.js:58 function"}, {(const void*)w1134, "stationwild.js:58 function"},
{(const void*)g1155, "stationwild.js:63 function"}, {(const void*)w1155, "stationwild.js:63 function"},
{(const void*)w1199, "stationrest.js:56 function"},
{(const void*)g1277, "stationmoonrest.js:36 function"}, {(const void*)w1277, "stationmoonrest.js:36 function"},
{(const void*)f1419, "roadsky.js:54 col"}, {(const void*)w1419, "roadsky.js:54 col"},
{(const void*)w1445, "carlines.js:78 function"},
{(const void*)w1459, "carforms.js:393 function"},
{(const void*)w1517, "carart.js:1233 function"},
{(const void*)w1526, "carart.js:1236 f3"},
{(const void*)f1528, "carart.js:1240 spokes"},
{(const void*)f1708, "roadpaint.js:62 kindOf5"}, {(const void*)w1708, "roadpaint.js:62 kindOf5"},
{(const void*)f1713, "roadpaint.js:64 max13"},
{(const void*)f1792, "clouds.js:189 level2"},
{(const void*)w1904, "roadview.js:321 function"},
{(const void*)f1911, "roadview.js:335 T5"},
{(const void*)f1984, "roadview.js:465 little_"},
{(const void*)f2297, "nevadaview.js:312 r"},
{(const void*)w2372, "nevadaland.js:155 function"},
{(const void*)f2379, "nevadaland.js:165 r"},
{(const void*)w2411, "nevadacity.js:127 function"},
{(const void*)w2484, "africaview.js:91 Y"},
{(const void*)w2514, "stalls.js:27 function"},
{(const void*)f2606, "asiaview.js:162 ok2"},
{(const void*)f2642, "asiaplaces.js:57 ranks"},
{(const void*)f2780, "floridaview.js:320 r"},
{(const void*)f2873, "moonstamp.js:36 stamp"},
{(const void*)f2928, "mooncity.js:79 r"},
{(const void*)w2969, "mooncity.js:115 function"},
{(const void*)f3053, "mooncity.js:212 cut3"},
{(const void*)f3114, "moonlockview.js:37 lockWalls"},
{(const void*)f3190, "dreamview.js:54 trail2"}, {(const void*)w3190, "dreamview.js:54 trail2"},
{(const void*)f3215, "dreamview.js:171 house5"},
{(const void*)w3236, "japankit.js:143 function"},
{(const void*)f3274, "japantokyo.js:50 r"}, {(const void*)w3274, "japantokyo.js:50 r"},
{(const void*)w3348, "japantokyo.js:175 function"},
{(const void*)f3454, "japanplaces.js:6 f3"},
{(const void*)w3458, "japanplaces.js:11 function"},
{(const void*)f3466, "japanroad.js:14 farwall"},
{(const void*)w3470, "japanroad.js:21 function"},
{(const void*)f3612, "form3.js:131 hw"},
{(const void*)f3629, "form3.js:139 n3"},
{(const void*)f3753, "lineup.js:20 at11"},
{(const void*)w3769, "meet.js:9 lanes"},
{(const void*)f3845, "skin.js:26 add9"},
{(const void*)w3926, "solid.js:60 function"},
{(const void*)w3955, "solid.js:71 function"},
{(const void*)f3973, "solid.js:78 U2"},
{(const void*)w4057, "traffic.js:156 function"},
{(const void*)w4065, "traffic.js:350 function"},
{(const void*)f4117, "moonview.js:37 moonPools"},
{(const void*)w4186, "crash.js:129 function"},
{(const void*)w4200, "crash.js:143 function"},
{(const void*)f4298, "builder.js:122 under9"},
{(const void*)w4332, "builder.js:38 function"},
{(const void*)f4502, "career.js:662 nextRound"},
{(const void*)f4555, "career.js:815 winter2"},
{(const void*)w4567, "career.js:825 function"},
{(const void*)w4633, "shoprudy.js:25 function"},
{(const void*)f4688, "shopcar.js:53 lift3"},
{(const void*)w5027, "shopshed.js:216 at"},
{(const void*)w5066, "shopshed.js:254 fx"},
{(const void*)w5229, "shopacts.js:141 function"},
{(const void*)f5279, "shopdeal.js:63 round12"},
{(const void*)f5321, "shopbig.js:22 home"},
{(const void*)f5390, "main.js:92 tryOut"},
{(const void*)w5400, "main.js:177 function"},
{(const void*)w5520, "ready.js:15 say"},
{(const void*)w5536, "roadshape.js:20 oursAt"},
{(const void*)w5687, "draw.js:224 function"},
{(const void*)f5781, "dials2.js:196 a2"},
{(const void*)w5800, "dials2.js:245 function"},
{(const void*)w5920, "dials.js:71 bowl"},
{(const void*)w5941, "dials.js:111 fuel"},
{(const void*)w5950, "dials.js:132 live"},
{(const void*)w6001, "dials.js:266 major"},
{(const void*)w6067, "dials.js:369 function"},
{(const void*)w6141, "flow.js:22 turn"},
{(const void*)w6150, "puff.js:3 make"},
{(const void*)w6174, "germanykit.js:43 doyOf"},
{(const void*)w6259, "germanyview.js:81 river"},
{(const void*)f6318, "germanchurches.js:62 age2"},
{(const void*)w6473, "alpsview.js:152 postbox"},
{(const void*)w6556, "germanysights.js:137 farmstead"},
{(const void*)w6739, "germanylittles.js:105 bonfire"},
{(const void*)w6927, "roadclose.js:72 thin"},
{(const void*)w6935, "roadclose.js:87 function"},
{(const void*)w7016, "traffic.js:17 push"},
{(const void*)w7033, "traffic.js:51 steer"},
{(const void*)w7083, "figure.js:32 bend"},
{(const void*)w7138, "figure.js:88 rake"},
{(const void*)w7392, "roadstop.js:128 function"},
{(const void*)w7427, "restplace.js:30 function"},
{(const void*)g7496, "stationplays.js:71 function"}, {(const void*)w7496, "stationplays.js:71 function"},
{(const void*)f7539, "stationplays.js:99 heard"},
{(const void*)w7588, "stationmoon.js:7 function"},
{(const void*)w7680, "stationlife.js:145 all"},
{(const void*)w7685, "stationlife.js:148 function"},
{(const void*)w7715, "stationlife.js:182 function"},
{(const void*)w7723, "stationlife.js:194 block"},
{(const void*)w7773, "stationlife.js:248 gasflask"},
{(const void*)w7864, "roadherd.js:17 function"},
{(const void*)w7887, "roadherd.js:69 herdsman"},
{(const void*)w7921, "paint.js:80 draw"},
{(const void*)w8042, "roadage.js:71 strips"},
{(const void*)w8084, "roadage.js:122 function"},
{(const void*)w8186, "leaf.js:5 size"},
{(const void*)w8232, "weather.js:57 function"},
{(const void*)w8430, "light.js:145 street"},
{(const void*)w8550, "alpssights.js:51 threepeaks"},
{(const void*)w8552, "alpssights.js:55 palewall"},
{(const void*)w8593, "alpsvillage.js:9 shape5"},
{(const void*)w8660, "alpsland.js:22 function"},
{(const void*)w8664, "alpsland.js:25 function"},
{(const void*)w8720, "alpslittles.js:8 heap2"},
{(const void*)w8786, "alps.js:65 larch"},
{(const void*)w8891, "nevadaview.js:237 function"},
{(const void*)f8896, "nevadaview.js:249 d"},
{(const void*)w8901, "nevadaview.js:254 function"},
{(const void*)w8964, "nevadaland.js:6 function"},
{(const void*)w8987, "nevadaland.js:29 palmtree"},
{(const void*)w9016, "nevadaland.js:139 function"},
{(const void*)w9035, "nevadaregions.js:6 night"},
{(const void*)w9092, "nevadasights.js:8 function"},
{(const void*)w9128, "nevadasights.js:49 function"},
{(const void*)w9319, "nevadalittles.js:116 aspencarving"},
{(const void*)w9362, "nevadalittles.js:164 farmstand"},
{(const void*)w9592, "africalittles.js:52 meerkats"},
{(const void*)w9643, "africalittles.js:98 picnic"},
{(const void*)f9762, "stalls.js:22 up6"},
{(const void*)w9849, "asiaview.js:10 pane3"},
{(const void*)w9861, "asiaview.js:20 neonText2"},
{(const void*)w9937, "asiaview.js:271 function"},
{(const void*)w9956, "asiaview.js:300 rear"},
{(const void*)w9991, "asiaview.js:356 lookout"},
{(const void*)w10296, "africa.js:102 species"},
{(const void*)w10304, "africa.js:131 species"},
{(const void*)w10342, "asiabazaar.js:25 bread"},
{(const void*)w10372, "asiabazaar.js:56 fronts10"},
{(const void*)w10408, "asia.js:22 delta"},
{(const void*)w10450, "floridaview.js:17 tint"},
{(const void*)w10470, "floridaview.js:31 palmetto"},
{(const void*)w10506, "floridaview.js:164 cinema"},
{(const void*)f10616, "floridaview.js:290 S_2"},
{(const void*)w10622, "floridaview.js:295 gatorpond"},
{(const void*)f10632, "floridaview.js:351 mat5"},
{(const void*)w10775, "floridaplaces.js:247 boardwalk"},
{(const void*)w10802, "floridaplaces.js:280 function"},
{(const void*)w10879, "florida.js:64 species"},
{(const void*)w10933, "moonplace.js:10 under"},
{(const void*)w10944, "moonplace.js:28 hallAt"},
{(const void*)f10983, "moonstamp.js:56 r"},
{(const void*)w11048, "moontown.js:58 hoop"},
{(const void*)w11091, "moontown.js:109 boatup"},
{(const void*)w11217, "moonlockview.js:64 ROOF2"},
{(const void*)f11245, "moonsights.js:15 shell5"},
{(const void*)w11247, "moonsights.js:16 function"},
{(const void*)w11248, "moonsights.js:18 cliffhomes"},
{(const void*)w11354, "dreamview.js:143 function"},
{(const void*)w11384, "dream.js:21 species"},
{(const void*)w11423, "japankit.js:48 halo4"},
{(const void*)w11471, "japankit.js:121 placeOf"},
{(const void*)f11790, "japancars.js:40 yen"},
{(const void*)w11807, "japan.js:5 f3"},
{(const void*)w11847, "japan.js:130 function"},
{(const void*)f12038, "moon.js:44 pt"}, {(const void*)w12038, "moon.js:44 pt"},
{(const void*)w12045, "moon.js:49 function"},
{(const void*)f12097, "moon.js:86 grow3"},
{(const void*)w12111, "moon.js:100 function"},
{(const void*)w12113, "moon.js:102 function"},
{(const void*)f12129, "moon.js:118 V3"},
{(const void*)w12195, "moon.js:146 function"},
{(const void*)w12208, "moon.js:149 function"},
{(const void*)w12212, "moon.js:150 o"},
{(const void*)w12241, "moon.js:178 look"},
{(const void*)w12274, "moon.js:225 mesh"},
{(const void*)w12398, "scene.js:34 left0"},
{(const void*)w12517, "scene.js:159 function"},
{(const void*)w12521, "scene.js:165 work"},
{(const void*)w12570, "scene.js:226 market"},
{(const void*)w12635, "pen.js:23 lb"},
{(const void*)w12646, "pen.js:33 plate"},
{(const void*)w12700, "traffic.js:87 back"},
{(const void*)w12712, "traffic.js:106 nose"},
{(const void*)w12746, "traffic.js:182 nose"},
{(const void*)w12890, "traffic.js:430 back"},
{(const void*)w12908, "traffic.js:467 back"},
{(const void*)w13002, "traffic.js:628 moonface"},
{(const void*)w13103, "eight.js:423 bonnet"},
{(const void*)w13108, "eight.js:489 bonnet"},
{(const void*)w13172, "young.js:44 CHROME"},
{(const void*)f13374, "icons.js:445 s2"},
{(const void*)w13400, "cars3.js:13 oct"},
{(const void*)w13446, "cars3.js:396 draw"},
{(const void*)w13519, "groupc.js:193 dash"},
{(const void*)w13550, "hoods.js:50 draw"},
{(const void*)w13552, "hoods.js:53 draw"},
{(const void*)w13585, "hoods.js:94 draw"},
{(const void*)w13642, "mirror.js:23 clear"},
{(const void*)w13815, "view.js:22 wire"},
{(const void*)w13820, "view.js:42 function"},
{(const void*)w13887, "clocks.js:22 v"},
{(const void*)f14018, "room.js:48 U2"},
{(const void*)w14145, "cab.js:31 tone"},
{(const void*)w14165, "glass.js:7 blades"},
{(const void*)w14240, "shopthings.js:1 pizza"},
{(const void*)w14368, "shopwrecks.js:8 bolts"},
{(const void*)w14462, "scene.js:152 helmOff"},
{(const void*)w14555, "scene.js:535 sail"},
{(const void*)w14606, "crash.js:12 constructor"},
{(const void*)w14658, "ride.js:18 full"},
{(const void*)w14660, "ride.js:21 set7"},
{(const void*)w14906, "crowd.js:285 function"},
{(const void*)w14948, "surroundlife.js:36 function"},
{(const void*)w14957, "surroundlife.js:46 function"},
{(const void*)w15008, "surroundlife.js:99 function"},
{(const void*)w15119, "surroundlife.js:206 function"},
{(const void*)w15141, "surroundlife.js:212 function"},
{(const void*)w15249, "surround.js:142 function"},
{(const void*)w15323, "surround.js:224 function"},
{(const void*)w15498, "radio.js:38 air"},
{(const void*)w15647, "venue.js:24 dark"},
{(const void*)w15857, "rumble.js:41 function"},
{(const void*)w15861, "builder.js:10 eveningsOf"},
{(const void*)w15926, "career.js:222 trapOf"},
{(const void*)f15931, "career.js:225 mid6"},
{(const void*)w16106, "career.js:521 order"},
{(const void*)w16181, "career.js:601 weekly"},
{(const void*)w16259, "career.js:905 line"},
{(const void*)w16267, "career.js:910 function"},
{(const void*)w16321, "career.js:932 function"},
{(const void*)w16331, "career.js:942 function"},
{(const void*)w16336, "career.js:946 function"},
{(const void*)w16486, "shopcar.js:19 page4"},
{(const void*)w16497, "shopcar.js:40 function"},
{(const void*)w16548, "shopway.js:28 longest"},
{(const void*)w16563, "shopollie.js:1 cat"},
{(const void*)w16628, "shopollie.js:84 lift4"},
{(const void*)w16837, "shophome.js:8 function"},
{(const void*)w16857, "shophome.js:33 shell4"},
{(const void*)w16996, "shopshed.js:52 function"},
{(const void*)w17035, "shopshed.js:94 function"},
{(const void*)w17186, "shoplife.js:31 function"},
{(const void*)w17288, "shopvoice.js:54 say"},
{(const void*)w17325, "shopsound.js:36 function"},
{(const void*)w17371, "shop.js:47 function"},
{(const void*)w17506, "shopdeal.js:38 function"},
{(const void*)w17534, "shopdeal.js:60 function"},
{(const void*)w17567, "shopbig.js:57 function"},
{(const void*)w17603, "shopfilm.js:45 close"},
{(const void*)w17612, "firstplaces.js:7 function"},
{(const void*)w17638, "firstplaces.js:55 hens"},
{(const void*)w17653, "firstplaces.js:80 X"},
{(const void*)w17742, "firstevening.js:74 function"},
{(const void*)w17802, "firstevening.js:176 function"},
{(const void*)w17965, "weekcard.js:55 function"},
{(const void*)w17978, "weekcard.js:81 function"},
{(const void*)w17992, "weekcard.js:92 function"},
{(const void*)w18008, "weekcard.js:102 live"},
{(const void*)w18057, "weekcard.js:131 function"},
{(const void*)w18089, "weekcard.js:151 function"},
{(const void*)w18113, "weekcard.js:171 back"},
{(const void*)w18175, "careerview.js:64 low8"},
{(const void*)w18203, "careerview.js:101 click"},
{(const void*)w18209, "careerview.js:110 function"},
{(const void*)w18249, "careerview.js:160 function"},
{(const void*)w18298, "careerview.js:207 function"},
{(const void*)w18325, "careerview.js:239 function"},
{(const void*)w18399, "main.js:212 ruled"},
{(const void*)w18489, "main.js:289 function"},
{(const void*)w18553, "main.js:342 only"},
{(const void*)w18571, "main.js:350 function"},
{(const void*)w18578, "main.js:350 function"},
{(const void*)w18740, "makerwork.js:4 go3"},
{(const void*)w18741, "makerwork.js:4 wake5"},
{(const void*)w18747, "dyno.worker.js:8 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
