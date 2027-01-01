#include "game.hpp"
// P15 9261
Value f28(double a2_8800, double b_8801, Value x_8788, double ax2_8793, double w_8792, Box* nx_8795, double z_8791, Value y_8789, double ay2_8794, Box* ny_8796) { 
return listed({({ Value t414 = add(x_8788, Value(((ax2_8793 * a2_8800) * w_8792))); add(t414, Value(((num(nx_8795->v) * b_8801) * z_8791))); }), ({ Value t415 = add(y_8789, Value(((ay2_8794 * a2_8800) * w_8792))); add(t415, Value(((num(ny_8796->v) * b_8801) * z_8791))); })});
}
// function 9434
Value w38(const Call& c) { (void)c;   const Value x02_8912 = c.fn->held_()[0]; const double G23_8916 = num(c.fn->held_()[1]); const Value y02_8914 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8942 = element(t527, 0.0); Value j_8943 = element(t527, 1.0); 
return listed({add(x02_8912, Value(((num(i_8942) - 1.0) * G23_8916))), add(y02_8914, Value(((num(j_8943) - 1.0) * G23_8916)))});
}
// car 11462
Value f100(Value q2_9359) { Globals& G = *now_; 
Value s2_9360 = get(q2_9359, NM(103), SITE(480)); Value h4_9361 = element(element(s2_9360, (num(lengthOf(s2_9360, SITE(481))) - 1.0)), 1.0); double w_9362 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9360; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9363 = element(element(s2_9360, 0.0), 1.0); Value open11_9364 = get(q2_9359, NM(137), SITE(485)); Value W9_9365 = ({ const Value t1046 = get(q2_9359, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9362))); }); Value near14_9366 = ({ Value t1048 = get(q2_9359, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9359, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9365}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9359, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9361; })); t1049->put(NM(138), get(q2_9359, NM(138), SITE(490))); t1049->put(NM(141), s2_9360); t1049->put(NM(142), ({ const Value t1052 = get(q2_9359, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9359, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9362), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9359, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9359, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9359, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9359, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9359, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9359, low9_9363, Value(w_9362), near14_9366, s2_9360}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9359, low9_9363, s2_9360, open11_9364, Value(w_9362), near14_9366}, 0))); Value{t1049}; });
}
// front 11496
Value w104(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value low9_9363 = c.fn->held_()[1]; const Value s2_9360 = c.fn->held_()[2]; const Value open11_9364 = c.fn->held_()[3]; const double w_9362 = num(c.fn->held_()[4]); const Value near14_9366 = c.fn->held_()[5];  Value P15_9375 = c[0]; 
(void)({ const Value t1114 = P15_9375; ({ const Value t1115[] = {({ Value t1117 = element(get(q2_9359, NM(61), SITE(529)), 0.0); add(t1117, ({ const Value t1116 = get(q2_9359, NM(161), SITE(530)); truthy(t1116) ? t1116 : Value(0.0); })); }), element(get(q2_9359, NM(61), SITE(531)), 1.0), Value(({ Value t1119 = element(get(q2_9359, NM(61), SITE(532)), 2.0); (num(t1119) - num(({ const Value t1118 = get(q2_9359, NM(162), SITE(533)); truthy(t1118) ? t1118 : Value(0.0); }))); }))}; invoke(t1114, NM(150), SITE(534), t1115, uint32_t(3)); }); });
(void)({ const Value t1120[] = {P15_9375, Value(({ Value t1121 = element(get(q2_9359, NM(61), SITE(535)), 0.0); (num(t1121) - (num(element(get(q2_9359, NM(61), SITE(536)), 2.0)) * 0.3)); })), Value((num(low9_9363) - 5.0))}; call(G.below_459, undefined, t1120, uint32_t(3)); });
(void)({ const Value t1122 = P15_9375; ({ const Value t1123[] = {({ const Value t1124[] = {s2_9360}; call(G.shell_450, undefined, t1124, uint32_t(1)); })}; invoke(t1122, NM(116), SITE(537), t1123, uint32_t(1)); }); });
Value v_9376 = get(q2_9359, NM(163), SITE(538)); Value H7_9377 = get(q2_9359, NM(164), SITE(539));
if (truthy(H7_9377)) {
{
Value d2_9381 = ({ const Value t1125[] = {element(H7_9377, 0.0), element(H7_9377, 1.0), Value((num(element(v_9376, 0.0)) - 1.0)), element(H7_9377, 2.0), Value(6.0), ({ const Value t1126 = element(H7_9377, 3.0); truthy(t1126) ? t1126 : Value(0.0); }), Value(0.0)}; call(G.pan_447, undefined, t1125, uint32_t(7)); });
(void)({ const Value t1127 = P15_9375; ({ const Value t1128[] = {d2_9381, element(H7_9377, 0.0), element(v_9376, 0.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.25), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t1127, NM(127), SITE(540), t1128, uint32_t(4)); }); });
(void)({ const Value t1129 = P15_9375; ({ const Value t1130[] = {glue({TX(89), Value((num(element(H7_9377, 2.0)) - 1.0)), TX(1), Value((num(element(v_9376, 0.0)) - 2.0)), TX(124), add(element(H7_9377, 2.0), Value(1.0)), TX(1), ({ const Value t1131[] = {({ const Value t1132[] = {element(H7_9377, 0.0), element(v_9376, 0.0), Value(0.6)}; call(G.I_443, undefined, t1132, uint32_t(3)); })}; call(G.N2_442, undefined, t1131, uint32_t(1)); }), TX(67), add(element(H7_9377, 1.0), Value(2.0)), TX(1), ({ const Value t1133[] = {({ const Value t1134[] = {element(H7_9377, 0.0), element(v_9376, 0.0), Value(0.4)}; call(G.I_443, undefined, t1134, uint32_t(3)); })}; call(G.N2_442, undefined, t1133, uint32_t(1)); }), TX(67), element(H7_9377, 1.0), TX(1), add(element(H7_9377, 0.0), Value(2.0))}), Value(0.5), TX(123), Value(0.6)}; invoke(t1129, NM(128), SITE(541), t1130, uint32_t(4)); }); });
if (!equal(element(H7_9377, 4.0), Value(0.0))) {
(void)({ const Value t1135 = P15_9375; ({ const Value t1136[] = {glue({TX(89), Value((-num(element(H7_9377, 1.0)))), TX(1), element(H7_9377, 0.0), TX(125), ({ Value t1138 = element(H7_9377, 0.0); add(t1138, Value((2.0 * num(({ const Value t1137 = element(H7_9377, 3.0); truthy(t1137) ? t1137 : Value(0.0); }))))); }), TX(67), element(H7_9377, 1.0), TX(1), element(H7_9377, 0.0)}), Value(0.5), TX(123), Value(0.6)}; invoke(t1135, NM(117), SITE(542), t1136, uint32_t(4)); }); });
}
}
}
bool own9_9378 = equal(({ Value t1140; t1140 = ({ const Value t1141 = get(q2_9359, NM(165), SITE(543)); if (t1141.none()) goto L1139; element(t1141, 2.0); }); L1139: t1140; }), TX(120));
if (own9_9378) {
(void)({ Arr* t1142 = array(2); t1142->push(P15_9375); spread(t1142, get(q2_9359, NM(165), SITE(544))); const Value t1142r = call(G.bump_7266, undefined, t1142->a, uint32_t(t1142->n)); keep(t1142); t1142r; });
}
(void)({ const Value t1143[] = {P15_9375, ({ const Value t1144[] = {s2_9360}; call(G.shell_450, undefined, t1144, uint32_t(1)); }), Value(function(w105, "", 0, {q2_9359, P15_9375}, 2))}; call(G.inside3_452, undefined, t1143, uint32_t(3)); });
(void)f84(P15_9375, s2_9360, ({ const Value t1145 = get(q2_9359, NM(152), SITE(545)); !t1145.none() ? t1145 : Value(1.0); }));
if (truthy(({ const Value t1146 = get(q2_9359, NM(165), SITE(546)); !truthy(t1146) ? t1146 : Value(!own9_9378); }))) {
(void)({ Arr* t1147 = array(2); t1147->push(P15_9375); spread(t1147, get(q2_9359, NM(165), SITE(547))); const Value t1147r = call(G.bump_7266, undefined, t1147->a, uint32_t(t1147->n)); keep(t1147); t1147r; });
}
Value d_9379 = ({ Arr* t1148 = array(1); spread(t1148, v_9376); const Value t1148r = call(G.pan_447, undefined, t1148->a, uint32_t(t1148->n)); keep(t1148); t1148r; }); double at19_9380 = (({ double t1150 = (-num(({ const Value t1149[] = {P15_9375, q2_9359}; call(G.drv_457, undefined, t1149, uint32_t(2)); }))); (t1150 * num(element(v_9376, 1.0))); }) * 0.47);
if (truthy(open11_9364)) {
{
(void)({ const Value t1151[] = {P15_9375, ({ const Value t1152[] = {Value((-w_9362)), Value((num(element(v_9376, 0.0)) - 1.0)), Value(w_9362), Value(200.0)}; call(G.bx3_445, undefined, t1152, uint32_t(4)); }), Value(function(w106, "", 0, {P15_9375, v_9376, q2_9359, Value(at19_9380)}, 2))}; call(G.inside3_452, undefined, t1151, uint32_t(3)); });
(void)({ const Value t1153 = P15_9375; ({ const Value t1154[] = {d_9379, element(v_9376, 0.0), element(v_9376, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY_455, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t1153, NM(127), SITE(548), t1154, uint32_t(4)); }); });
}
} else {
(void)({ Value t1157 = element(v_9376, 0.0); Value t1158 = ({ Value t1156 = element(v_9376, 2.0); add(t1156, ({ const Value t1155 = element(v_9376, 6.0); truthy(t1155) ? t1155 : Value(0.0); })); }); f86(P15_9375, d_9379, t1157, t1158, get(q2_9359, NM(155), SITE(549))); });
}
if (!truthy(open11_9364)) {
(void)({ const Value t1159 = P15_9375; ({ const Value t1160[] = {({ const Value t1161[] = {Value((-7.0)), Value((num(element(v_9376, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_9376, 2.0)) - 5.0)), Value(1.5)}; call(G.bx3_445, undefined, t1161, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t1159, NM(116), SITE(550), t1160, uint32_t(3)); }); });
}
(void)({ const Value t1162[] = {P15_9375, add(element(v_9376, 0.0), Value(1.4)), element(v_9376, 1.0)}; call(G.wipe_462, undefined, t1162, uint32_t(3)); });
(void)({ const Value t1163 = q2_9359; ({ const Value t1164[] = {P15_9375}; invoke(t1163, NM(166), SITE(551), t1164, uint32_t(1)); }); });
if (!equal(get(q2_9359, NM(167), SITE(552)), Value(0.0))) {
(void)({ Arr* t1165 = array(2); t1165->push(P15_9375); spread(t1165, ({ const Value t1173 = get(q2_9359, NM(167), SITE(553)); truthy(t1173) ? t1173 : listed({add(({ const Value t1169 = ({ Value t1167; t1167 = ({ const Value t1168 = get(q2_9359, NM(165), SITE(554)); if (t1168.none()) goto L1166; element(t1168, 0.0); }); L1166: t1167; }); !t1169.none() ? t1169 : low9_9363; }), Value(8.0)), (equal(({ Value t1171; t1171 = ({ const Value t1172 = get(q2_9359, NM(136), SITE(555)); if (t1172.none()) goto L1170; element(t1172, 1.0); }); L1170: t1171; }), TX(126)) ? TX(126) : TX(121))}); })); const Value t1165r = call(G.plate_7267, undefined, t1165->a, uint32_t(t1165->n)); keep(t1165); t1165r; });
}
if (truthy(({ const bool t1174 = !equal(get(q2_9359, NM(167), SITE(556)), Value(0.0)); !t1174 ? Value(t1174) : get(q2_9359, NM(168), SITE(557)); }))) {
(void)({ Arr* t1175 = array(4); t1175->push(P15_9375); spread(t1175, ({ const Value t1176 = get(q2_9359, NM(167), SITE(558)); truthy(t1176) ? t1176 : Value(array()); })); t1175->push(Value(0.0)); t1175->push(get(q2_9359, NM(168), SITE(559))); const Value t1175r = call(G.plate_7267, undefined, t1175->a, uint32_t(t1175->n)); keep(t1175); t1175r; });
}
if (!equal(get(q2_9359, NM(144), SITE(560)), Value(0.0))) {
(void)({ Arr* t1177 = array(4); t1177->push(P15_9375); t1177->push(({ const Value t1181 = ({ Value t1179; t1179 = ({ const Value t1180 = get(q2_9359, NM(144), SITE(561)); if (t1180.none()) goto L1178; element(t1180, 1.0); }); L1178: t1179; }); !t1181.none() ? t1181 : Value((w_9362 - 5.0)); })); t1177->push(near14_9366); spread(t1177, (truthy(get(q2_9359, NM(144), SITE(565))) ? listed({add(element(get(q2_9359, NM(144), SITE(562)), 0.0), Value(4.0)), element(get(q2_9359, NM(144), SITE(563)), 2.0), ({ const Value t1182 = element(get(q2_9359, NM(144), SITE(564)), 3.0); truthy(t1182) ? t1182 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); const Value t1177r = call(G.ears_461, undefined, t1177->a, uint32_t(t1177->n)); keep(t1177); t1177r; });
}
(void)({ const Value t1183 = P15_9375; ({ const Value t1184[] = {({ const Value t1185[] = {s2_9360}; call(G.shell_450, undefined, t1185, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1183, NM(117), SITE(566), t1184, uint32_t(4)); }); });
(void)({ Value t1187; t1187 = ({ const Value t1188 = q2_9359; const Value t1189 = get(t1188, NM(159), SITE(567)); if (t1189.none()) goto L1186; ({ const Value t1190[] = {P15_9375, Value(0.0)}; call(t1189, t1188, t1190, uint32_t(2)); }); }); L1186: t1187; });
return undefined;
}
// longnose 14314
Value f135(Value P15_9526, Value col_9527, Value o_9528) { Globals& G = *now_; if (missing(o_9528)) o_9528 = Value(object()); 
Value top3_9529 = ({ const Value t1699 = get(o_9528, NM(13), SITE(783)); !t1699.none() ? t1699 : Value(300.0); });
(void)({ const Value t1700 = P15_9526; ({ const Value t1701[] = {({ const Value t1702[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1702, uint32_t(5)); }), TX(116)}; invoke(t1700, NM(129), SITE(784), t1701, uint32_t(2)); }); });
(void)({ const Value t1703 = P15_9526; ({ const Value t1704[] = {({ const Value t1705[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1705, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1703, NM(135), SITE(785), t1704, uint32_t(4)); }); });
(void)({ const Value t1706 = P15_9526; ({ const Value t1707[] = {({ const Value t1708[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx3_445, undefined, t1708, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1706, NM(128), SITE(786), t1707, uint32_t(4)); }); });
for (Walk t1709(listed({Value(168.0), Value(208.0)})); t1709.next();) { Value y_9537 = t1709.now();
(void)({ const Value t1710 = P15_9526; ({ const Value t1711[] = {glue({TX(145), y_9537, TX(146), y_9537}), Value(1.6), TX(70), Value(0.5)}; invoke(t1710, NM(128), SITE(787), t1711, uint32_t(4)); }); });
}
Value c2_9530 = ({ const Value t1712[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top3_9529) - 10.0)), Value(12.0)}), listed({Value(70.0), top3_9529, Value(8.0)}), listed({Value((-70.0)), top3_9529, Value(8.0)}), listed({Value((-86.0)), Value((num(top3_9529) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_444, undefined, t1712, uint32_t(8)); });
(void)({ const Value t1713 = P15_9526; ({ const Value t1714[] = {c2_9530, col_9527}; invoke(t1713, NM(116), SITE(788), t1714, uint32_t(2)); }); });
(void)({ const Value t1715 = P15_9526; ({ const Value t1716[] = {c2_9530, Value(120.0), top3_9529, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1715, NM(127), SITE(789), t1716, uint32_t(4)); }); });
(void)({ const Value t1717 = P15_9526; ({ const Value t1718[] = {c2_9530, Value(0.6), TX(123), Value(0.6)}; invoke(t1717, NM(117), SITE(790), t1718, uint32_t(4)); }); });
(void)({ Value t1719 = listed({Value(236.0), Value(82.0), Value((num(top3_9529) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f115(P15_9526, t1719, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t1720 = P15_9526; ({ const Value t1721[] = {glue({TX(147), Value((num(top3_9529) - 21.0))}), Value(4.0), col_9527, Value(1.0)}; invoke(t1720, NM(117), SITE(791), t1721, uint32_t(4)); }); });
(void)({ const Value t1722 = P15_9526; ({ const Value t1723[] = {TX(148), Value(1.1), TX(70), Value(0.9)}; invoke(t1722, NM(128), SITE(792), t1723, uint32_t(4)); }); });
Value v_9531 = ({ const Value t1724[] = {Value((num(top3_9529) - 30.0)), Value(84.0), Value((num(top3_9529) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_447, undefined, t1724, uint32_t(7)); });
(void)({ const Value t1725 = P15_9526; ({ const Value t1726[] = {v_9531, TX(116)}; invoke(t1725, NM(116), SITE(793), t1726, uint32_t(2)); }); });
(void)({ const Value t1727 = P15_9526; ({ const Value t1728[] = {v_9531, Value((num(top3_9529) - 30.0)), Value((num(top3_9529) - 13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t1727, NM(127), SITE(794), t1728, uint32_t(4)); }); });
for (Walk t1729(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t1729.next();) { Value x_9538 = t1729.now();
(void)({ const Value t1730 = P15_9526; ({ const Value t1731[] = {({ const Value t1732[] = {Value((num(x_9538) - 4.0)), Value((num(top3_9529) - 1.0)), add(x_9538, Value(4.0)), add(top3_9529, Value(5.0)), Value(2.0)}; call(G.bx3_445, undefined, t1732, uint32_t(5)); }), TX(149)}; invoke(t1730, NM(116), SITE(795), t1731, uint32_t(2)); }); });
}
Value f3_9532 = ({ const Value t1733[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_444, undefined, t1733, uint32_t(6)); });
(void)({ const Value t1734 = P15_9526; ({ const Value t1735[] = {f3_9532, col_9527}; invoke(t1734, NM(129), SITE(796), t1735, uint32_t(2)); }); });
(void)({ const Value t1736 = P15_9526; ({ const Value t1737[] = {f3_9532, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_453, Value(0.6)}), listed({Value(0.4), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t1736, NM(135), SITE(797), t1737, uint32_t(4)); }); });
(void)({ const Value t1738 = P15_9526; ({ const Value t1739[] = {f3_9532, Value(0.6), TX(123), Value(0.7)}; invoke(t1738, NM(128), SITE(798), t1739, uint32_t(4)); }); });
Value h4_9533 = ({ const Value t1740[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t1740, uint32_t(7)); });
(void)({ const Value t1741 = P15_9526; ({ const Value t1742[] = {h4_9533, col_9527}; invoke(t1741, NM(116), SITE(799), t1742, uint32_t(2)); }); });
(void)({ const Value t1743 = P15_9526; ({ const Value t1744[] = {h4_9533, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.45)})})}; invoke(t1743, NM(131), SITE(800), t1744, uint32_t(4)); }); });
(void)({ const Value t1745 = P15_9526; ({ const Value t1746[] = {h4_9533, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1745, NM(127), SITE(801), t1746, uint32_t(4)); }); });
(void)({ const Value t1747 = P15_9526; ({ const Value t1748[] = {h4_9533, Value(0.6), TX(123), Value(0.7)}; invoke(t1747, NM(117), SITE(802), t1748, uint32_t(4)); }); });
Value g_9534 = ({ const Value t1749[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t1749, uint32_t(7)); });
(void)({ const Value t1750 = P15_9526; ({ const Value t1751[] = {g_9534, TX(116)}; invoke(t1750, NM(116), SITE(803), t1751, uint32_t(2)); }); });
(void)({ const Value t1752[] = {P15_9526, ({ const Value t1753[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t1753, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole_470, undefined, t1752, uint32_t(4)); });
{ double x_9539 = 4.0;
for (; (x_9539 < 42.0); (void)(x_9539 = (x_9539 + 5.0))) {
(void)({ const Value t1755 = P15_9526; ({ const Value t1756[] = {glue({TX(89), Value(x_9539), TX(150), ({ const Value t1757[] = {Value((x_9539 * 0.84))}; call(G.N2_442, undefined, t1757, uint32_t(1)); }), TX(151)}), Value(1.5), TX(152), Value(0.8)}; invoke(t1755, NM(128), SITE(804), t1756, uint32_t(4)); }); });
} }
(void)({ const Value t1758 = P15_9526; ({ const Value t1759[] = {g_9534, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1758, NM(127), SITE(805), t1759, uint32_t(4)); }); });
(void)({ const Value t1760 = P15_9526; ({ const Value t1761[] = {g_9534, Value(0.8), TX(70), Value(0.6)}; invoke(t1760, NM(117), SITE(806), t1761, uint32_t(4)); }); });
(void)({ const Value t1762 = P15_9526; ({ const Value t1763[] = {({ const Value t1764[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1764, uint32_t(5)); }), TX(116)}; invoke(t1762, NM(129), SITE(807), t1763, uint32_t(2)); }); });
(void)({ const Value t1765 = P15_9526; ({ const Value t1766[] = {({ const Value t1767[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t1767, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1765, NM(128), SITE(808), t1766, uint32_t(4)); }); });
(void)({ const Value t1768 = P15_9526; ({ const Value t1769[] = {TX(117), ({ const Value t1770[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1770, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t1768, NM(133), SITE(809), t1769, uint32_t(3)); }); });
(void)({ const Value t1771 = P15_9526; ({ const Value t1772[] = {TX(143), ({ const Value t1773[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx3_445, undefined, t1773, uint32_t(5)); })}; invoke(t1771, NM(133), SITE(810), t1772, uint32_t(2)); }); });
Value b_9535 = ({ const Value t1774[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_444, undefined, t1774, uint32_t(4)); });
(void)({ const Value t1775 = P15_9526; ({ const Value t1776[] = {b_9535, TX(116)}; invoke(t1775, NM(116), SITE(811), t1776, uint32_t(2)); }); });
(void)({ const Value t1777 = P15_9526; ({ const Value t1778[] = {b_9535, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.35), TX(70), Value(0.15)}), listed({Value(0.55), TX(92), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t1777, NM(127), SITE(812), t1778, uint32_t(4)); }); });
(void)({ const Value t1779 = P15_9526; ({ const Value t1780[] = {b_9535, Value(0.8), TX(70), Value(0.6)}; invoke(t1779, NM(117), SITE(813), t1780, uint32_t(4)); }); });
(void)({ const Value t1781 = P15_9526; ({ const Value t1782[] = {({ const Value t1783[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov3_446, undefined, t1783, uint32_t(3)); }), TX(70)}; invoke(t1781, NM(129), SITE(814), t1782, uint32_t(2)); }); });
(void)f107(P15_9526, 74.0, 62.0, 4.6);
(void)({ const Value t1784 = P15_9526; ({ const Value t1785[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t1784, NM(136), SITE(815), t1785, uint32_t(4)); }); });
for (Walk t1786(listed({Value(28.0)})); t1786.next();) { Value x_9540 = t1786.now();
(void)({ const Value t1787 = P15_9526; ({ const Value t1788[] = {({ const Value t1789[] = {Value((num(x_9540) - 5.0)), Value(46.0), add(x_9540, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t1789, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t1787, NM(129), SITE(816), t1788, uint32_t(3)); }); });
}
(void)({ const Value t1790 = P15_9526; ({ const Value t1791[] = {TX(153), Value(1.8), TX(116), Value(1.0)}; invoke(t1790, NM(128), SITE(817), t1791, uint32_t(4)); }); });
Value m3_9536 = ({ const Value t1792[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx3_445, undefined, t1792, uint32_t(5)); });
(void)({ const Value t1793 = P15_9526; ({ const Value t1794[] = {m3_9536, TX(116)}; invoke(t1793, NM(129), SITE(818), t1794, uint32_t(2)); }); });
(void)({ const Value t1795 = P15_9526; ({ const Value t1796[] = {m3_9536, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t1795, NM(135), SITE(819), t1796, uint32_t(4)); }); });
(void)({ const Value t1797 = P15_9526; ({ const Value t1798[] = {m3_9536, Value(0.5), TX(70), Value(0.6)}; invoke(t1797, NM(128), SITE(820), t1798, uint32_t(4)); }); });
return undefined;
}
// function 19302
Value w169(const Call& c) { (void)c;     Value q2_9768 = c[0]; 
return element(q2_9768, 0.0);
}
// skin4 19882
Value f203(Value S44_10089, Value k_10090, Value n3_10091, Value m3_10092, Value face7_10072, Value end2_10075) { Globals& G = *now_; 
Value l_10093 = f201(S44_10089, m3_10092); double e_10094 = (num(lengthOf(l_10093, SITE(1351))) - 1.0);
{ double j_10107 = 0.0;
for (; (j_10107 < e_10094); (j_10107 = (j_10107 + 1.0))) {
{ double i_10108 = 0.0;
for (; less(Value(i_10108), n3_10091, 0); (i_10108 = (i_10108 + 1.0))) {
{
Value a2_10109 = ({ Value t2824 = element(l_10093, j_10107); f204(t2824, i_10108, MISSING, MISSING, n3_10091); }); Value b_10110 = ({ Value t2825 = element(l_10093, j_10107); f204(t2825, (i_10108 + 1.0), MISSING, MISSING, n3_10091); }); Value c2_10111 = ({ Value t2826 = element(l_10093, (j_10107 + 1.0)); f204(t2826, (i_10108 + 1.0), MISSING, MISSING, n3_10091); }); Value d_10112 = ({ Value t2827 = element(l_10093, (j_10107 + 1.0)); f204(t2827, i_10108, MISSING, MISSING, n3_10091); });
(void)({ const Value t2828[] = {element(a2_10109, 0.0), element(b_10110, 0.0), element(c2_10111, 0.0), element(a2_10109, 1.0), element(b_10110, 1.0), element(c2_10111, 1.0), k_10090}; call(face7_10072, undefined, t2828, uint32_t(7)); });
(void)({ const Value t2829[] = {element(a2_10109, 0.0), element(c2_10111, 0.0), element(d_10112, 0.0), element(a2_10109, 1.0), element(c2_10111, 1.0), element(d_10112, 1.0), k_10090}; call(face7_10072, undefined, t2829, uint32_t(7)); });
}
} }
} }
for (Walk t2830(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(e_10094), Value(1.0)})})); t2830.next();) { const Value t2831 = listOf(t2830.now()); Value j_10113 = element(t2831, 0.0); Value z_10114 = element(t2831, 1.0);
{
Value r4_10115 = element(l_10093, j_10113); double g_10116 = (num(element(get(r4_10115, NM(296), SITE(1352)), 3.0)) * num(end2_10075)); Value T6_10117 = ({ const Value t2832 = get(r4_10115, NM(174), SITE(1353)); ({ const Value t2833[] = {Value(function(w205, "", 1, {z_10114}, 2))}; invoke(t2832, NM(16), SITE(1354), t2833, uint32_t(1)); }); }); Value C7_10118 = ({ const Value t2834[] = {listed({element(get(r4_10115, NM(296), SITE(1355)), 0.0), element(get(r4_10115, NM(296), SITE(1356)), 1.0), element(get(r4_10115, NM(296), SITE(1357)), 2.0)}), T6_10117, Value(g_10116)}; call(G.add_626, undefined, t2834, uint32_t(3)); });
{ double i_10120 = 0.0;
for (; less(Value(i_10120), n3_10091, 0); (i_10120 = (i_10120 + 1.0))) {
{
Value a2_10121 = f204(r4_10115, i_10120, MISSING, MISSING, n3_10091); Value b_10122 = f204(r4_10115, (i_10120 + 1.0), MISSING, MISSING, n3_10091); Value a1_10123 = ({ double t2836 = i_10120; f204(r4_10115, t2836, 0.72, ((num(z_10114) * g_10116) * 0.62), n3_10091); }); Value b1_10124 = ({ double t2837 = (i_10120 + 1.0); f204(r4_10115, t2837, 0.72, ((num(z_10114) * g_10116) * 0.62), n3_10091); }); Value na_10125 = ({ const Value t2838[] = {({ const Value t2839[] = {element(a2_10121, 1.0), T6_10117, Value(0.9)}; call(G.add_626, undefined, t2839, uint32_t(3)); })}; call(G.unit2_630, undefined, t2838, uint32_t(1)); }); Value nb_10126 = ({ const Value t2840[] = {({ const Value t2841[] = {element(b_10122, 1.0), T6_10117, Value(0.9)}; call(G.add_626, undefined, t2841, uint32_t(3)); })}; call(G.unit2_630, undefined, t2840, uint32_t(1)); }); Value F6_10127 = (less(z_10114, Value(0.0), 1) ? listed({listed({a2_10121, b_10122, b1_10124, element(a2_10121, 1.0), element(b_10122, 1.0), nb_10126}), listed({a2_10121, b1_10124, a1_10123, element(a2_10121, 1.0), nb_10126, na_10125}), listed({a1_10123, b1_10124, listed({C7_10118}), na_10125, nb_10126, T6_10117})}) : listed({listed({b_10122, a2_10121, b1_10124, element(b_10122, 1.0), element(a2_10121, 1.0), nb_10126}), listed({a2_10121, a1_10123, b1_10124, element(a2_10121, 1.0), na_10125, nb_10126}), listed({b1_10124, a1_10123, listed({C7_10118}), nb_10126, na_10125, T6_10117})}));
for (Walk t2842(F6_10127); t2842.next();) { const Value t2843 = listOf(t2842.now()); Value p_10128 = element(t2843, 0.0); Value q2_10129 = element(t2843, 1.0); Value s2_10130 = element(t2843, 2.0); Value x_10131 = element(t2843, 3.0); Value y_10132 = element(t2843, 4.0); Value w_10133 = element(t2843, 5.0);
(void)({ const Value t2844[] = {element(p_10128, 0.0), element(q2_10129, 0.0), element(s2_10130, 0.0), x_10131, y_10132, w_10133, k_10090}; call(face7_10072, undefined, t2844, uint32_t(7)); });
}
}
} }
}
}
return undefined;
}
// function 24159
Value w317(const Call& c) { (void)c;   const Value p_10765 = c.fn->held_()[0]; const Value tone3_10775 = c.fn->held_()[1]; const Value ctx_10757 = c.fn->held_()[2]; const Value d_10764 = c.fn->held_()[3];  Value c2_10883 = c[0]; Value n3_10884 = c[1]; 
return ({ const Value t4548 = element(p_10765, add(TX(369), n3_10884)); !truthy(t4548) ? t4548 : ({ ({ const Value t4544 = ({ const Value t4543[] = {c2_10883}; call(tone3_10775, undefined, t4543, uint32_t(1)); }); set(ctx_10757, NM(289), t4544, SITE(2578)); t4544; }); ({ const double t4545 = (truthy(get(d_10764, NM(189), SITE(2579))) ? 0.8 : 1.5); set(ctx_10757, NM(290), Value(t4545), SITE(2580)); t4545; }); (({ const Value t4546 = ctx_10757; ({ const Value t4547[] = {element(p_10765, add(TX(369), n3_10884))}; invoke(t4546, NM(291), SITE(2581), t4547, uint32_t(1)); }); })); }); });
}
// pane10 24286
Value f325(Value q2_10937, Value open11_10809, Value P15_10774, Value ctx_10757, Value d_10764, Value rgb12_10795, Value base11_10785, Value tone3_10775, Value lv_10770, double W9_10782, Value edge8_10790, Value o_10762, Value p_10765, Value i_10758, double fin2_10772, Value a2_10763, double u_10783, Value grey2_10796, Value ink2_10776) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10809; !truthy(t4631) ? t4631 : P15_10774; }); !truthy(t4632) ? t4632 : q2_10937; }))) {
{
Value g2_10939 = ({ const Value t4633 = ctx_10757; ({ const Value t4634[] = {Value(0.0), get(d_10764, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10764, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10939; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10795, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10939; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10795, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10939; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10795, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10785; set(ctx_10757, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10939; set(ctx_10757, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10757; ({ const Value t4644[] = {q2_10937}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10775, undefined, t4645, uint32_t(1)); }); set(ctx_10757, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10785) * 0.2); set(ctx_10757, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10757; ({ const Value t4649[] = {q2_10937}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10770) ? (W9_10782 * 0.75) : (W9_10782 * 0.8)); f303(Value(t4650), Value((truthy(lv_10770) ? 0.8 : 0.75)), u_10783, ctx_10757, base11_10785); });
(void)({ const Value t4651 = edge8_10790; set(ctx_10757, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10757; ({ const Value t4653[] = {q2_10937}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10774)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10770) ? (W9_10782 * 0.75) : (W9_10782 * 0.8)); f304(q2_10937, t4654, Value(t4655), Value((truthy(lv_10770) ? 0.8 : 0.75)), base11_10785, ctx_10757, P15_10774, grey2_10796, edge8_10790, ink2_10776, u_10783); });
}
if (!truthy(q2_10937)) {
return undefined;
}
Value g_10938 = ({ const Value t4656 = ctx_10757; ({ const Value t4657[] = {Value(0.0), get(d_10764, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10764, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10762, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10940 = element(t4659, 0.0); Value h4_10941 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10938; ({ const Value t4661[] = {t_10940, ({ const Value t4662[] = {h4_10941}; call(tone3_10775, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10785; set(ctx_10757, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10938; set(ctx_10757, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10757; ({ const Value t4666[] = {q2_10937}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10770; !truthy(t4667) ? t4667 : Value(equal(q2_10937, get(p_10765, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10758); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10762, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10762, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10758, element(G.SITS_650, i_10758)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10757, q2_10937, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10762, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10762, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10757; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10757; ({ const Value t4678[] = {q2_10937}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10757; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10757; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10757, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10757, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10757; ({ const Value t4686[] = {q2_10937}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10757; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10942 = get(d_10764, NM(227), SITE(2690)); double m3_10943 = (num(get(a2_10763, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10795, TX(1), Value((truthy(get(o_10762, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10757, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10785) * fin2_10772); set(ctx_10757, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10757; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10944 = element(t4692, 0.0); Value w_10945 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10757; ({ const Value t4694[] = {add(Value(m3_10943), e_10944), Value((num(H7_10942) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10757; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10943), e_10944); add(t4697, Value((num(H7_10942) * 0.42))); }), H7_10942}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10757; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10943), e_10944); add(t4700, Value((num(H7_10942) * 0.42))); }), w_10945), H7_10942}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10757; ({ const Value t4702[] = {add(add(Value(m3_10943), e_10944), w_10945), Value((num(H7_10942) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10757; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10757; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10757; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10770) ? (W9_10782 * 0.75) : (W9_10782 * 0.8)); f303(Value(t4706), Value((truthy(lv_10770) ? 0.8 : 0.75)), u_10783, ctx_10757, base11_10785); });
(void)({ const Value t4707 = (truthy(get(o_10762, NM(233), SITE(2703))) ? TX(389) : edge8_10790); set(ctx_10757, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10757; ({ const Value t4709[] = {q2_10937}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// function 37950
Value w414(const Call& c) { (void)c; Value self = c.self;  Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11355 = c.fn->held_()[1]; const Value k_11483 = c.fn->held_()[2];   
(void)(M7_11356->v = null);
return ({ const Value t6061 = element(own9_11355, k_11483); ({ const Value t6062[] = {self, argumentsOf(c)}; invoke(t6061, NM(469), SITE(3656), t6062, uint32_t(2)); }); });
}
// vary 47679
Value f630(Value x2_13287, Box* seed2_13132, Value id_13200) { Globals& G = *now_; 
return ({ const Value t9996[] = {Value(0.35), Value(1.55), ({ const Value t9997[] = {({ const Value t9998[] = {seed2_13132->v, add(Value(51.0), id_13200), Value((num(x2_13287) / 6500.0))}; call(G.noise_269, undefined, t9998, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t9997, uint32_t(3)); })}; call(G.mix3_265, undefined, t9996, uint32_t(3)); });
}
// grade 47703
Value f634(double m3_13221, Value H7_13225, Value X_13219, Value G23_13226) { 
{ double i_13297 = 0.0;
for (; (i_13297 < m3_13221); (i_13297 = (i_13297 + 1.0))) {
(void)({ double t10018 = i_13297; ({ const double t10017 = ({ double t10016 = ({ Value t10014 = element(H7_13225, (i_13297 + 1.0)); (num(t10014) - num(element(H7_13225, i_13297))); }); (t10016 / ({ Value t10015 = element(X_13219, (i_13297 + 1.0)); (num(t10015) - num(element(X_13219, i_13297))); })); }); put(G23_13226, Value(t10018), Value(t10017)); t10017; }); });
} }
return undefined;
}
// function 47865
Value w652(const Call& c) { (void)c;     Value o_13408 = c[0]; 
return get(o_13408, NM(418), SITE(6185));
}
// function 47966
Value w672(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_13203 = c.fn->held_()[0]; const Value R6_13202 = c.fn->held_()[1];  Value q2_13471 = c[0]; Value i_13472 = c[1]; 
if (truthy(({ const Value t10182 = i_13472; !truthy(t10182) ? t10182 : ({ const Value t10180 = r4_13203; ({ const Value t10181[] = {Value((num(get(R6_13202, NM(706), SITE(6215))) * 0.5))}; invoke(t10180, NM(642), SITE(6216), t10181, uint32_t(1)); }); }); }))) {
(void)({ const Value t10183 = global(NM(50), SITE(6217)); ({ const Value t10184[] = {q2_13471, G.GRAVEL_1418}; invoke(t10183, NM(55), SITE(6218), t10184, uint32_t(2)); }); });
}
return undefined;
}
// blind 48129
Value f750(Value s2_13715, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { Globals& G = *now_; 
Value c2_13716 = f736(s2_13715, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double k_13717 = std::floor(((num(s2_13715) - num(get(c2_13716, NM(461), SITE(6525)))) / 20.0)); Value m3_13718 = ({ const Value t10509 = c2_13716; Value t10508 = get(t10509, NM(662), SITE(6526)); if (!truthy(t10508)) { t10508 = construct(global(NM(653), SITE(6528)), nullptr, uint32_t(0)); set(t10509, NM(662), t10508, SITE(6527)); } t10508; });
Value v_13719 = ({ const Value t10510 = m3_13718; ({ const Value t10511[] = {Value(k_13717)}; invoke(t10510, NM(75), SITE(6529), t10511, uint32_t(1)); }); });
if (({ Value t10512 = v_13719; equal(t10512, ({ 0.0; undefined; })); })) {
{
Value x_13720 = ({ const Value t10513[] = {Value(((k_13717 * 20.0) + 10.0)), Value(0.0), get(c2_13716, NM(207), SITE(6530))}; call(G.clamp4_264, undefined, t10513, uint32_t(3)); });
(void)({ const Value t10514 = m3_13718; ({ const Value t10515[] = {Value(k_13717), (v_13719 = Value(((std::fabs(num(element(({ const Value t10516 = c2_13716; ({ const Value t10517[] = {x_13720}; invoke(t10516, NM(683), SITE(6531), t10517, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10518 = c2_13716; ({ const Value t10519[] = {x_13720}; invoke(t10518, NM(227), SITE(6532), t10519, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10514, NM(76), SITE(6533), t10515, uint32_t(2)); }); });
}
}
return v_13719;
}
Value w750(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f750(c[0], find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// mirrorAt 48753
Value f817(Value w_14096, Value l_14097, Value X_14098, Value z_14099, Value moon3_14100) { Globals& G = *now_; 
double n3_14101 = 0.0;
while ((({ double t10967 = n3_14101; (t10967 < (num(lengthOf(G.RIGHTS_1515, SITE(6824))) - 1.0)); }) && less(({ Value t10968 = G.RIGHTS_1515; element(t10968, (n3_14101 + 1.0)); }), z_14099, 2))) {
(n3_14101 = (n3_14101 + 1.0));
}
double a2_14102 = f816(w_14096, l_14097, X_14098, ({ Value t10969 = G.RIGHTS_1515; element(t10969, n3_14101); }), moon3_14100);
return ((({ double t10977 = (n3_14101 + 1.0); less(Value(t10977), lengthOf(G.RIGHTS_1515, SITE(6825)), 0); }) && less(z_14099, add(({ Value t10978 = G.RIGHTS_1515; element(t10978, n3_14101); }), Value(0.01)), 1)) ? ({ const Value t10970[] = {Value(a2_14102), Value(f816(w_14096, l_14097, X_14098, ({ Value t10971 = G.RIGHTS_1515; element(t10971, (n3_14101 + 1.0)); }), moon3_14100)), Value(({ double t10976 = (num(z_14099) - num(({ Value t10972 = G.RIGHTS_1515; element(t10972, n3_14101); }))); (t10976 / ({ Value t10975 = ({ Value t10973 = G.RIGHTS_1515; element(t10973, (n3_14101 + 1.0)); }); (num(t10975) - num(({ Value t10974 = G.RIGHTS_1515; element(t10974, n3_14101); }))); })); }))}; call(G.mix3_265, undefined, t10970, uint32_t(3)); }) : Value(a2_14102));
}
// fittings 49246
Value f820(Value w_14124, Value t_14125, double a2_14126, double b_14127, Value K2_14128) { Globals& G = *now_; if (missing(K2_14128)) K2_14128 = ({ const Value t11025[] = {w_14124, t_14125}; call(G.kitOf4_1537, undefined, t11025, uint32_t(2)); }); 
Value l_14129 = Value(array()); double len3_14130 = ({ Value t11026 = get(t_14125, NM(101), SITE(6874)); (num(t11026) - num(get(t_14125, NM(103), SITE(6875)))); });
if ((len3_14130 > 180.0)) {
(void)({ Value t11027 = get(K2_14128, NM(781), SITE(6876)); double t11028 = Jmin((num(get(K2_14128, NM(781), SITE(6877))) * 0.5), (len3_14130 * 0.5)); f821(t11027, t11028, listed({get(K2_14128, NM(762), SITE(6878))}), TX(631), a2_14126, t_14125, len3_14130, b_14127, l_14129); });
}
(void)({ Value t11029 = get(K2_14128, NM(782), SITE(6879)); f821(t11029, Jmin(64.0, (len3_14130 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(632), a2_14126, t_14125, len3_14130, b_14127, l_14129); });
(void)({ Value t11030 = get(K2_14128, NM(488), SITE(6880)); f821(t11030, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(178), a2_14126, t_14125, len3_14130, b_14127, l_14129); });
return l_14129;
}
// ext 58045
Value w1011(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value area6_15491 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ double t14190 = (num(x_15496) - 0.07); f983(Value(t14190), Value((num(y_15497) - 0.4)), 0.14, 0.36, TX(827), undefined, area6_15491); });
(void)({ double t14191 = (num(x_15496) - 0.03); f983(Value(t14191), Value((num(y_15497) - 0.04)), 0.06, 0.06, TX(828), Value(false), area6_15491); });
(void)f984(listed({listed({x_15496, y_15497}), listed({add(x_15496, Value(0.1)), add(y_15497, Value(0.08))}), listed({add(x_15496, Value(0.22)), add(y_15497, Value(0.04))})}), 0.03, TX(828), line10_15489, c2_15485, w_15486);
return undefined;
}
// fish 58130
Value w1035(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15485 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4];   
(void)({ const Value t14279 = c2_15485; invoke(t14279, NM(119), SITE(9248), nullptr, uint32_t(0)); });
(void)({ const Value t14280 = c2_15485; ({ const Value t14281[] = {add(x_15496, Value(0.02)), Value((num(y_15497) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1886)}; invoke(t14280, NM(324), SITE(9249), t14281, uint32_t(7)); }); });
(void)({ const Value t14283 = ({ const Value t14282[] = {TX(851)}; call(tint4_15488, undefined, t14282, uint32_t(1)); }); set(c2_15485, NM(27), t14283, SITE(9250)); t14283; });
(void)({ const Value t14284 = c2_15485; invoke(t14284, NM(204), SITE(9251), nullptr, uint32_t(0)); });
(void)({ const Value t14285[] = {listed({listed({Value((num(x_15496) - 0.05)), Value((num(y_15497) - 0.5))}), listed({add(x_15496, Value(0.09)), Value((num(y_15497) - 0.5))}), listed({add(x_15496, Value(0.02)), Value((num(y_15497) - 0.38))})}), ({ const Value t14286[] = {TX(851)}; call(tint4_15488, undefined, t14286, uint32_t(1)); })}; call(area6_15491, undefined, t14285, uint32_t(2)); });
return undefined;
}
// hammer 58143
Value w1038(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14291 = listed({listed({Value((num(x_15496) - 0.02)), Value((num(y_15497) - 0.04))}), listed({add(x_15496, Value(0.16)), add(y_15497, Value(0.2))})}); f984(t14291, 0.03, ({ const Value t14290[] = {TX(853)}; call(tint4_15488, undefined, t14290, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14293 = listed({listed({add(x_15496, Value(0.1)), add(y_15497, Value(0.23))}), listed({add(x_15496, Value(0.22)), add(y_15497, Value(0.14))})}); f984(t14293, 0.07, ({ const Value t14292[] = {TX(654)}; call(tint4_15488, undefined, t14292, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// mane 58957
Value f1100(bool far8_15819, Value other2_15602, Box* c2_15577, Value farLegs_15659, Value nearLegs_15660, bool young2_15588, double bob_15622, Value eat_15616, double tilt2_15627, double drop4_15624, bool fine2_15592, bool near14_15593, Value R6_15632, Value crest3_15646, Value C7_15639, Value N8_15644, Value ha_15645, double hs_15642) { Globals& G = *now_; 
(void)({ Value t15332 = c2_15577->v; ({ const Value t15331 = ({ const Value t15330[] = {other2_15602, TX(914), Value((far8_15819 ? 0.34 : 0.0))}; call(G.blend3_1923, undefined, t15330, uint32_t(3)); }); set(t15332, NM(27), t15331, SITE(9747)); t15331; }); });
for (Walk t15333((far8_15819 ? farLegs_15659 : nearLegs_15660)); t15333.next();) { Value l_15820 = t15333.now();
if (!truthy(get(l_15820, NM(1022), SITE(9748)))) {
{
const Value t15334 = listOf(listed({element(get(l_15820, NM(124), SITE(9749)), 0.0), element(get(l_15820, NM(124), SITE(9750)), 1.0), element(get(l_15820, NM(124), SITE(9751)), 2.0)})); Value a2_15821 = element(t15334, 0.0); Value b_15822 = element(t15334, 1.0); Value k2_15823 = element(t15334, 2.0); Value x2_15824 = ({ const Value t15335[] = {element(k2_15823, 0.0), element(element(get(l_15820, NM(124), SITE(9752)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15335, uint32_t(3)); }); Value y2_15825 = ({ const Value t15336[] = {element(k2_15823, 1.0), element(element(get(l_15820, NM(124), SITE(9753)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15336, uint32_t(3)); }); double w_15826 = (young2_15588 ? 0.7 : 1.0);
(void)({ const Value t15337 = c2_15577->v; invoke(t15337, NM(119), SITE(9754), nullptr, uint32_t(0)); });
(void)({ const Value t15338 = c2_15577->v; ({ const Value t15339[] = {element(a2_15821, 0.0), add(element(a2_15821, 1.0), Value(0.16))}; invoke(t15338, NM(326), SITE(9755), t15339, uint32_t(2)); }); });
(void)({ const Value t15340 = c2_15577->v; ({ const Value t15341[] = {Value((num(element(a2_15821, 0.0)) - 0.13)), add(element(a2_15821, 1.0), Value(0.12)), Value((num(element(b_15822, 0.0)) - (0.13 * w_15826))), element(b_15822, 1.0), Value((num(x2_15824) - (0.08 * w_15826))), add(y2_15825, Value(0.03))}; invoke(t15340, NM(338), SITE(9756), t15341, uint32_t(6)); }); });
(void)f1098(listed({listed({Value((num(x2_15824) - (0.08 * w_15826))), add(y2_15825, Value(0.03))}), listed({add(x2_15824, Value((0.075 * w_15826))), add(y2_15825, Value(0.03))})}), (0.07 * w_15826), 0.05, c2_15577);
(void)({ const Value t15342 = c2_15577->v; ({ const Value t15343[] = {add(element(b_15822, 0.0), Value((0.13 * w_15826))), element(b_15822, 1.0), add(element(a2_15821, 0.0), Value(0.13)), add(element(a2_15821, 1.0), Value(0.12)), element(a2_15821, 0.0), add(element(a2_15821, 1.0), Value(0.16))}; invoke(t15342, NM(338), SITE(9757), t15343, uint32_t(6)); }); });
(void)({ const Value t15344 = c2_15577->v; invoke(t15344, NM(277), SITE(9758), nullptr, uint32_t(0)); });
(void)({ const Value t15345 = c2_15577->v; invoke(t15345, NM(204), SITE(9759), nullptr, uint32_t(0)); });
}
}
}
if (far8_15819) {
return undefined;
}
(void)({ const Value t15346 = c2_15577->v; invoke(t15346, NM(35), SITE(9760), nullptr, uint32_t(0)); });
(void)({ const Value t15347 = c2_15577->v; ({ const Value t15348[] = {Value(0.0), Value(bob_15622)}; invoke(t15347, NM(187), SITE(9761), t15348, uint32_t(2)); }); });
(void)({ const Value t15349[] = {c2_15577->v, glue({TX(945), other2_15602, TX(254), ({ const Value t15350 = eat_15616; ({ const Value t15351[] = {Value(3.0)}; invoke(t15350, NM(437), SITE(9762), t15351, uint32_t(1)); }); }), TX(254), ({ const Value t15352 = Value(tilt2_15627); ({ const Value t15353[] = {Value(3.0)}; invoke(t15352, NM(437), SITE(9763), t15353, uint32_t(1)); }); }), TX(254), ({ const Value t15354 = Value(drop4_15624); ({ const Value t15355[] = {Value(2.0)}; invoke(t15354, NM(437), SITE(9764), t15355, uint32_t(1)); }); }), TX(254), Value(young2_15588), Value(fine2_15592), Value(near14_15593)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1110(Value(function(w1101, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), Value(bob_15622), other2_15602, R6_15632, Value(young2_15588), crest3_15646, C7_15639, Value(fine2_15592), Value(drop4_15624), Value(near14_15593), N8_15644, ha_15645, Value(hs_15642)}, 2)), c2_15577)}; call(G.still5_1929, undefined, t15349, uint32_t(4)); });
(void)({ const Value t15356 = c2_15577->v; invoke(t15356, NM(40), SITE(9765), nullptr, uint32_t(0)); });
return undefined;
}
// run9 62790
Value f1244(Value z_16962, double al_16963, double w_16964, Value c2_16932, double n3_16946, Value XS_16945, Value PX_16937, Value PY_16938, Value world_16933, Value css12_16934, Value mark3_16951) { 
(void)({ const Value t19220 = c2_16932; invoke(t19220, NM(119), SITE(12201), nullptr, uint32_t(0)); });
{ double q2_16965 = 0.0;
for (; (q2_16965 <= n3_16946); (q2_16965 = (q2_16965 + 1.0))) {
{
Value X_16966 = element(XS_16945, q2_16965); Value Z7_16967 = ({ const Value t19222[] = {X_16966}; call(z_16962, undefined, t19222, uint32_t(1)); });
(void)({ const Value t19223 = c2_16932; const Value t19224 = element(t19223, (truthy(q2_16965) ? TX(257) : TX(258))); ({ const Value t19225[] = {({ const Value t19226[] = {X_16966, Z7_16967}; call(PX_16937, undefined, t19226, uint32_t(2)); }), ({ const Value t19227[] = {({ const Value t19228 = world_16933; ({ const Value t19229[] = {X_16966}; invoke(t19228, NM(42), SITE(12202), t19229, uint32_t(1)); }); }), Z7_16967}; call(PY_16938, undefined, t19227, uint32_t(2)); })}; call(t19224, t19223, t19225, uint32_t(2)); }); });
}
} }
(void)({ const Value t19231 = ({ const Value t19230[] = {mark3_16951, Value(al_16963)}; call(css12_16934, undefined, t19230, uint32_t(2)); }); set(c2_16932, NM(289), t19231, SITE(12203)); t19231; });
(void)({ const double t19232 = w_16964; set(c2_16932, NM(290), Value(t19232), SITE(12204)); t19232; });
(void)({ const Value t19233 = c2_16932; invoke(t19233, NM(291), SITE(12205), nullptr, uint32_t(0)); });
return undefined;
}
// function 63707
Value w1317(const Call& c) { (void)c;   const Value K2_17234 = c.fn->held_()[0]; const Value r4_17248 = c.fn->held_()[1]; const Value i_17235 = c.fn->held_()[2];  Value q2_17303 = c[0]; Value e_17304 = c[1]; 
return ({ const Value t19940 = ({ Value t19939 = get(K2_17234, NM(619), SITE(12681)); element(t19939, get(K2_17234, NM(620), SITE(12682))); }); ({ const Value t19941[] = {Value(Jmod(num(add(q2_17303, f1295(Value(40.0), i_17235))), 1.0)), Value(0.0), ({ const Value t19942 = get(i_17235, NM(227), SITE(12683)); !t19942.none() ? t19942 : Value(200.0); })}; invoke(t19940, NM(1114), SITE(12684), t19941, uint32_t(3)); }); });
}
// function 64297
Value w1362(const Call& c) { (void)c;   const Value S44_17516 = c.fn->held_()[0];  Value a2_17518 = c[0]; Value i_17519 = c[1]; 
return ({ const Value t20842 = a2_17518; ({ const Value t20843[] = {add(Value((num(get(S44_17516, NM(7), SITE(13155))) - 1.5)), i_17519), get(S44_17516, NM(522), SITE(13156))}; invoke(t20842, NM(1136), SITE(13157), t20843, uint32_t(2)); }); });
}
// function 64702
Value w1439(const Call& c) { (void)c;     Value a2_17671 = c[0]; 
return ({ const Value t21679 = a2_17671; ({ const Value t21680[] = {Value(1.0)}; invoke(t21679, NM(143), SITE(13726), t21680, uint32_t(1)); }); });
}
// function 64888
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17736 = c.fn->held_()[0]; const Value S44_17734 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22082 = m3_17736; ({ const Value t22083[] = {add(element(get(S44_17734, NM(545), SITE(14016)), 1.0), Value(1.0)), get(m3_17736, NM(522), SITE(14017)), made(SHAPE(271), {Value(3.0)})}; invoke(t22082, NM(1136), SITE(14018), t22083, uint32_t(3)); }); })});
(void)({ const bool t22084 = true; set(m3_17736, NM(1144), Value(t22084), SITE(14019)); t22084; });
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65187
Value w1521(const Call& c) { (void)c;   const Value S44_17841 = c.fn->held_()[0];  Value a2_17843 = c[0]; Value i_17844 = c[1]; 
return ({ const Value t22772 = a2_17843; ({ const Value t22773[] = {({ Value t22774 = get(S44_17841, NM(7), SITE(14487)); add(t22774, Value((1.4 * (num(i_17844) - 1.0)))); }), ({ Value t22775 = get(S44_17841, NM(522), SITE(14488)); add(t22775, Value((0.06 * Jmod(num(i_17844), 2.0)))); })}; invoke(t22772, NM(1136), SITE(14489), t22773, uint32_t(2)); }); });
}
// function 65302
static Sleeper g1540(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17882 = c.fn->held_()[0]; Box* i_17884 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22974 = S44_17882; ({ const Value t22975[] = {Value((num(i_17884->v) * 0.5))}; invoke(t22974, NM(1079), SITE(14610), t22975, uint32_t(1)); }); })});
Value a2_17885 = ({ const Value t22976 = S44_17882; ({ const Value t22977[] = {TX(1134), TX(78), get(G.Z_2173, NM(784), SITE(14611))}; invoke(t22976, NM(1138), SITE(14612), t22977, uint32_t(3)); }); });
(void)({ const Value t22979 = ({ const Value t22978 = TX(286); set(a2_17885, NM(361), t22978, SITE(14613)); t22978; }); set(a2_17885, NM(698), t22979, SITE(14614)); t22979; });
if (equal(i_17884->v, Value(0.0))) {
(void)({ const Value t22980 = S44_17882; ({ const Value t22981[] = {TX(1443), Value((-14.0)), a2_17885}; invoke(t22980, NM(1122), SITE(14615), t22981, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22982 = a2_17885; ({ const Value t22983[] = {({ Value t22989 = get(a2_17885, NM(7), SITE(14616)); add(t22989, Value(({ Value t22988 = ({ const Value t22984 = S44_17882; ({ const Value t22985[] = {Value((-1.0)), Value(1.0)}; invoke(t22984, NM(1137), SITE(14617), t22985, uint32_t(2)); }); }); (num(t22988) * num(({ const Value t22986 = S44_17882; ({ const Value t22987[] = {Value(3.0), Value(5.0)}; invoke(t22986, NM(126), SITE(14618), t22987, uint32_t(2)); }); }))); }))); }), get(G.Z_2173, NM(784), SITE(14619)), made(SHAPE(305), {Value(true), Value(true)})}; invoke(t22982, NM(1136), SITE(14620), t22983, uint32_t(3)); }); })});
(void)({ const double t22990 = 0.0; set(a2_17885, NM(698), Value(t22990), SITE(14621)); t22990; });
(void)(co_await Each{({ const Value t22991 = a2_17885; ({ const Value t22992[] = {TX(117), ({ const Value t22993 = S44_17882; ({ const Value t22994[] = {Value(5.0), Value(9.0)}; invoke(t22993, NM(126), SITE(14622), t22994, uint32_t(2)); }); })}; invoke(t22991, NM(1140), SITE(14623), t22992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22995 = a2_17885; ({ const Value t22996[] = {TX(1186), Value(6.0), made(SHAPE(182), {TX(635)})}; invoke(t22995, NM(1140), SITE(14624), t22996, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22997 = a2_17885; invoke(t22997, NM(143), SITE(14625), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65411
static Sleeper g1557(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17917 = c[0]; 
Value a2_17918 = ({ const Value t23276 = S44_17917; ({ const Value t23277[] = {({ Obj* t23278 = object(3); copyInto(t23278, ({ const Value t23279 = S44_17917; ({ const Value t23280[] = {TX(1168)}; invoke(t23279, NM(425), SITE(14781), t23280, uint32_t(1)); }); })); t23278->put(NM(588), TX(1286)); t23278->put(NM(258), TX(1574)); Value{t23278}; }), TX(13)}; invoke(t23276, NM(1138), SITE(14782), t23277, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23281 = a2_17918; ({ const Value t23282[] = {get(S44_17917, NM(7), SITE(14783)), get(S44_17917, NM(522), SITE(14784))}; invoke(t23281, NM(1136), SITE(14785), t23282, uint32_t(2)); }); })});
Value l_17919 = ({ const Value t23283[] = {S44_17917, listed({TX(1402), TX(1345), TX(1171)}), Value(3.0), TX(9), Value(0.7)}; call(G.group3_2158, undefined, t23283, uint32_t(5)); });
(void)({ const Value t23284 = S44_17917; ({ const Value t23285[] = {({ const Value t23286 = a2_17918; ({ const Value t23287[] = {TX(1575), Value(16.0), made(SHAPE(182), {TX(1576)})}; invoke(t23286, NM(1140), SITE(14786), t23287, uint32_t(3)); }); })}; invoke(t23284, NM(453), SITE(14787), t23285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23288 = S44_17917; ({ Arr* t23289 = array(1); spread(t23289, ({ const Value t23290 = l_17919; ({ const Value t23291[] = {Value(function(w1558, "", 2, {S44_17917}, 2))}; invoke(t23290, NM(16), SITE(14788), t23291, uint32_t(1)); }); })); const Value t23289r = invoke(t23288, NM(292), SITE(14789), t23289->a, uint32_t(t23289->n)); keep(t23289); t23289r; }); })});
(void)({ const Value t23292 = l_17919; ({ const Value t23293[] = {Value(function(w1559, "", 1, {}, 2))}; invoke(t23292, NM(21), SITE(14790), t23293, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23294 = S44_17917; ({ Arr* t23295 = array(1); spread(t23295, ({ const Value t23296 = l_17919; ({ const Value t23297[] = {Value(function(w1560, "", 1, {S44_17917}, 2))}; invoke(t23296, NM(16), SITE(14791), t23297, uint32_t(1)); }); })); const Value t23295r = invoke(t23294, NM(292), SITE(14792), t23295->a, uint32_t(t23295->n)); keep(t23295); t23295r; }); })});
(void)({ const Value t23298 = ({ 0.0; undefined; }); set(a2_17918, NM(84), t23298, SITE(14793)); t23298; });
(void)({ const Value t23299 = S44_17917; ({ const Value t23300[] = {TX(1576), get(S44_17917, NM(7), SITE(14794)), get(S44_17917, NM(522), SITE(14795))}; invoke(t23299, NM(411), SITE(14796), t23300, uint32_t(3)); }); });
(void)({ const Value t23301 = S44_17917; ({ const Value t23302[] = {TX(1424), Value((-20.0)), a2_17918}; invoke(t23301, NM(1122), SITE(14797), t23302, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23303 = S44_17917; ({ Arr* t23304 = array(2); t23304->push(({ const Value t23305 = a2_17918; ({ const Value t23306[] = {TX(1385), Value(2.0)}; invoke(t23305, NM(1140), SITE(14798), t23306, uint32_t(2)); }); })); spread(t23304, ({ const Value t23307 = l_17919; ({ const Value t23308[] = {Value(function(w1561, "", 1, {}, 2))}; invoke(t23307, NM(16), SITE(14799), t23308, uint32_t(1)); }); })); const Value t23304r = invoke(t23303, NM(292), SITE(14800), t23304->a, uint32_t(t23304->n)); keep(t23304); t23304r; }); })});
(void)({ const Value t23309 = S44_17917; ({ const Value t23310[] = {TX(1415), Value((-16.0)), element(l_17919, 0.0)}; invoke(t23309, NM(1122), SITE(14801), t23310, uint32_t(3)); }); });
(void)({ const Value t23313 = ({ const Value t23311 = get(S44_17917, NM(117), SITE(14802)); ({ const Value t23312[] = {Value(function(w1562, "", 1, {}, 2))}; invoke(t23311, NM(70), SITE(14803), t23312, uint32_t(1)); }); }); ({ const Value t23314[] = {Value(function(w1563, "", 1, {}, 2))}; invoke(t23313, NM(21), SITE(14804), t23314, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23315 = a2_17918; ({ const Value t23316[] = {TX(1367), Value(2.4)}; invoke(t23315, NM(1140), SITE(14805), t23316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23317 = S44_17917; ({ Arr* t23318 = array(2); t23318->push(({ const Value t23319 = a2_17918; ({ const Value t23320[] = {Value((-1.0))}; invoke(t23319, NM(143), SITE(14806), t23320, uint32_t(1)); }); })); spread(t23318, ({ const Value t23321 = l_17919; ({ const Value t23322[] = {Value(function(w1564, "", 1, {}, 2))}; invoke(t23321, NM(16), SITE(14807), t23322, uint32_t(1)); }); })); const Value t23318r = invoke(t23317, NM(292), SITE(14808), t23318->a, uint32_t(t23318->n)); keep(t23318); t23318r; }); })});
co_return undefined;
}
Value w1557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66318
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18138 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25215 = S44_18138; ({ const Value t25216[] = {Value(6.0)}; invoke(t25215, NM(1079), SITE(16149), t25216, uint32_t(1)); }); })});
if (truthy(get(get(S44_18138, NM(1093), SITE(16150)), NM(647), SITE(16151)))) {
(void)({ const Value t25217 = get(get(S44_18138, NM(1093), SITE(16152)), NM(647), SITE(16153)); ({ const Value t25218[] = {Value(9.0)}; invoke(t25217, NM(1169), SITE(16154), t25218, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25219[] = {S44_18138, Value(2.0)}; call(G.panic_7524, undefined, t25219, uint32_t(2)); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66431
static Sleeper g1668(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18172 = c[0]; 
Value v_18173 = (co_await Each{({ const Value t25416 = S44_18172; ({ const Value t25417[] = {made(SHAPE(334), {TX(1564), TX(1617)})}; invoke(t25416, NM(1146), SITE(16304), t25417, uint32_t(1)); }); })});
if (!truthy(v_18173)) {
co_return undefined;
}
Value l_18174 = Value(array());
{ Box* i_18175 = box(Value(0.0));
for (bool t25418 = false;; t25418 = true) { if (t25418) { i_18175 = box(i_18175->v); (i_18175->v = Value((num(i_18175->v) + 1.0)));
 } if (!less(i_18175->v, Value(7.0), 0)) break;
{
Value a2_18176 = ({ const Value t25419 = S44_18172; ({ const Value t25420[] = {({ const Value t25421 = S44_18172; ({ const Value t25422[] = {({ const Value t25423 = S44_18172; ({ const Value t25424[] = {TX(1402), TX(1171), TX(1168), TX(1122), TX(1345), TX(1121)}; invoke(t25423, NM(1137), SITE(16305), t25424, uint32_t(6)); }); })}; invoke(t25421, NM(425), SITE(16306), t25422, uint32_t(1)); }); }), Value(({ Value t25425 = add(get(v_18173, NM(7), SITE(16307)), Value(0.1)); (num(t25425) - (num(i_18175->v) * 0.08)); })), get(v_18173, NM(271), SITE(16308))}; invoke(t25419, NM(691), SITE(16309), t25420, uint32_t(3)); }); });
(void)({ const Value t25426 = l_18174; ({ const Value t25427[] = {a2_18176}; invoke(t25426, NM(2), SITE(16310), t25427, uint32_t(1)); }); });
(void)({ const Value t25428 = S44_18172; ({ const Value t25429[] = {({ const Value t25430 = Value(function(w1669, "", 0, {a2_18176, v_18173, Value(reinterpret_cast<uint64_t>(i_18175), 0), S44_18172}, 0)); call(t25430, undefined, nullptr, uint32_t(0)); })}; invoke(t25428, NM(453), SITE(16311), t25429, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25431 = S44_18172; ({ const Value t25432[] = {Value(0.8)}; invoke(t25431, NM(1079), SITE(16312), t25432, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25433 = S44_18172; ({ const Value t25434[] = {TX(1415), Value((-14.0)), element(l_18174, 1.0)}; invoke(t25433, NM(1122), SITE(16313), t25434, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25435 = S44_18172; ({ const Value t25436[] = {Value(17.0)}; invoke(t25435, NM(1079), SITE(16314), t25436, uint32_t(1)); }); })});
for (Walk t25437(l_18174); t25437.next();) { Value a2_18177 = t25437.now();
(void)({ const Value t25438 = S44_18172; ({ const Value t25439[] = {({ const Value t25440 = Value(function(w1670, "", 0, {a2_18177, v_18173}, 0)); call(t25440, undefined, nullptr, uint32_t(0)); })}; invoke(t25438, NM(453), SITE(16315), t25439, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25441 = S44_18172; ({ const Value t25442[] = {Value(function(w1671, "", 0, {l_18174}, 2)), Value(20.0)}; invoke(t25441, NM(1151), SITE(16316), t25442, uint32_t(2)); }); })});
(void)({ const Value t25443 = v_18173; invoke(t25443, NM(1148), SITE(16317), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25444 = S44_18172; ({ const Value t25445[] = {Value(1.2)}; invoke(t25444, NM(1079), SITE(16318), t25445, uint32_t(1)); }); })});
(void)({ const Value t25446 = v_18173; invoke(t25446, NM(1149), SITE(16319), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1668(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1668(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66516
Value w1683(const Call& c) { (void)c;   const Value S44_18199 = c.fn->held_()[0];  Value a2_18203 = c[0]; Value i_18204 = c[1]; 
return ({ const Value t25638 = a2_18203; ({ const Value t25639[] = {Value(({ double t25640 = (num(get(S44_18199, NM(7), SITE(16444))) - 1.2); (t25640 + (num(i_18204) * 1.2)); })), get(S44_18199, NM(522), SITE(16445)), made(SHAPE(271), {Value(0.8)})}; invoke(t25638, NM(1136), SITE(16446), t25639, uint32_t(3)); }); });
}
// each 66665
static Sleeper g1693(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18234 = c[0]; Value l_18235 = c[1]; 
Value a2_18236 = ({ const Value t25823 = S44_18234; ({ const Value t25824[] = {l_18235}; invoke(t25823, NM(1137), SITE(16531), t25824, uint32_t(1)); }); });
(void)({ const Value t25825 = S44_18234; ({ const Value t25826[] = {TX(1509), Value((-26.0)), a2_18236}; invoke(t25825, NM(1122), SITE(16532), t25826, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25827 = a2_18236; ({ const Value t25828[] = {TX(1467), Value(2.0)}; invoke(t25827, NM(1140), SITE(16533), t25828, uint32_t(2)); }); })});
co_return undefined;
}
Value w1693(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1693(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66891
Value w1729(const Call& c) { (void)c;     Value a2_18327 = c[0]; 
return ({ const Value t26336 = a2_18327; ({ const Value t26337[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t26336, NM(143), SITE(16852), t26337, uint32_t(2)); }); });
}
// function 67882
Value w1829(const Call& c) { (void)c;     Value q2_18654 = c[0]; 
return get(q2_18654, NM(1082), SITE(18190));
}
// function 69223
static Sleeper g1863(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18775 = c[0]; 
const Value t29095 = listOf(({ const Value t29094[] = {S44_18775, TX(1129), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2186, undefined, t29094, uint32_t(5)); })); Value a2_18776 = element(t29095, 0.0); Value b_18777 = element(t29095, 1.0); Value c2_18778 = ({ const Value t29096 = S44_18775; ({ const Value t29097[] = {TX(1122), TX(13)}; invoke(t29096, NM(1138), SITE(18644), t29097, uint32_t(2)); }); }); Value g_18779 = ({ const Value t29098 = S44_18775; ({ const Value t29099[] = {TX(1773), Value((num(get(a2_18776, NM(7), SITE(18645))) - 0.85)), get(S44_18775, NM(522), SITE(18646)), made(SHAPE(8), {Value(0.5)})}; invoke(t29098, NM(411), SITE(18647), t29099, uint32_t(4)); }); });
(void)({ const Value t29103 = ({ const Value t29102 = ({ const Value t29101 = ({ const Value t29100 = TX(1378); set(b_18777, NM(361), t29100, SITE(18648)); t29100; }); set(a2_18776, NM(361), t29101, SITE(18649)); t29101; }); set(b_18777, NM(698), t29102, SITE(18650)); t29102; }); set(a2_18776, NM(698), t29103, SITE(18651)); t29103; });
(void)({ const Value t29104 = c2_18778; const Value t29106 = get(t29104, NM(7), SITE(18652)); const double t29107 = (num(t29106) - 5.0); set(t29104, NM(7), Value(t29107), SITE(18653)); t29107; });
Value tie_18780 = ({ const Value t29108 = S44_18775; ({ const Value t29109[] = {({ const Value t29110 = Value(function(w1864, "", 0, {g_18779, a2_18776, b_18777}, 0)); call(t29110, undefined, nullptr, uint32_t(0)); })}; invoke(t29108, NM(453), SITE(18654), t29109, uint32_t(1)); }); });
(void)({ tie_18780; undefined; });
(void)(co_await Each{({ const Value t29111 = S44_18775; ({ const Value t29112[] = {({ const Value t29113 = a2_18776; ({ const Value t29114[] = {add(get(S44_18775, NM(7), SITE(18655)), Value(0.85)), get(S44_18775, NM(522), SITE(18656)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29113, NM(1136), SITE(18657), t29114, uint32_t(3)); }); }), ({ const Value t29115 = b_18777; ({ const Value t29116[] = {Value((num(get(S44_18775, NM(7), SITE(18658))) - 0.85)), get(S44_18775, NM(522), SITE(18659)), made(SHAPE(293), {Value(0.6), Value(true)})}; invoke(t29115, NM(1136), SITE(18660), t29116, uint32_t(3)); }); })}; invoke(t29111, NM(292), SITE(18661), t29112, uint32_t(2)); }); })});
(void)({ const double t29117 = 0.02; set(g_18779, NM(145), Value(t29117), SITE(18662)); t29117; });
(void)({ const double t29119 = ({ const double t29118 = 0.0; set(b_18777, NM(698), Value(t29118), SITE(18663)); t29118; }); set(a2_18776, NM(698), Value(t29119), SITE(18664)); t29119; });
(void)(co_await Each{({ const Value t29120 = S44_18775; ({ const Value t29121[] = {({ const Value t29122 = a2_18776; ({ const Value t29123[] = {TX(1510), Value(3.0)}; invoke(t29122, NM(1140), SITE(18665), t29123, uint32_t(2)); }); }), ({ const Value t29124 = b_18777; ({ const Value t29125[] = {TX(1132), Value(3.0)}; invoke(t29124, NM(1140), SITE(18666), t29125, uint32_t(2)); }); })}; invoke(t29120, NM(292), SITE(18667), t29121, uint32_t(2)); }); })});
(void)({ const Value t29126 = S44_18775; ({ const Value t29127[] = {({ const Value t29128 = c2_18778; ({ const Value t29129[] = {Value((num(get(S44_18775, NM(7), SITE(18668))) - 2.4)), get(S44_18775, NM(522), SITE(18669)), G.slow3_2185}; invoke(t29128, NM(1136), SITE(18670), t29129, uint32_t(3)); }); })}; invoke(t29126, NM(453), SITE(18671), t29127, uint32_t(1)); }); });
(void)({ const double t29130 = 1.0; set(g_18779, NM(66), Value(t29130), SITE(18672)); t29130; });
(void)({ const Value t29131 = S44_18775; ({ const Value t29132[] = {TX(1586), Value((-20.0)), g_18779}; invoke(t29131, NM(1122), SITE(18673), t29132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29133 = S44_18775; ({ const Value t29134[] = {({ const Value t29135 = a2_18776; ({ const Value t29136[] = {TX(286), Value(1.6)}; invoke(t29135, NM(1140), SITE(18674), t29136, uint32_t(2)); }); }), ({ const Value t29137 = b_18777; ({ const Value t29138[] = {TX(286), Value(1.6)}; invoke(t29137, NM(1140), SITE(18675), t29138, uint32_t(2)); }); })}; invoke(t29133, NM(292), SITE(18676), t29134, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29139 = c2_18778; ({ const Value t29140[] = {TX(928), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29139, NM(1140), SITE(18677), t29140, uint32_t(3)); }); })});
(void)({ const double t29141 = 0.0; set(g_18779, NM(66), Value(t29141), SITE(18678)); t29141; });
(void)({ const double t29142 = 0.5; set(g_18779, NM(145), Value(t29142), SITE(18679)); t29142; });
(void)({ const Value t29144 = ({ const Value t29143 = TX(1378); set(b_18777, NM(698), t29143, SITE(18680)); t29143; }); set(a2_18776, NM(698), t29144, SITE(18681)); t29144; });
(void)(co_await Each{({ const Value t29145 = S44_18775; ({ const Value t29146[] = {({ const Value t29147 = a2_18776; ({ const Value t29148[] = {add(element(get(S44_18775, NM(545), SITE(18682)), 1.0), Value(4.0)), get(S44_18775, NM(522), SITE(18683)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29147, NM(1136), SITE(18684), t29148, uint32_t(3)); }); }), ({ const Value t29149 = b_18777; ({ const Value t29150[] = {add(element(get(S44_18775, NM(545), SITE(18685)), 1.0), Value(2.3)), get(S44_18775, NM(522), SITE(18686)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t29149, NM(1136), SITE(18687), t29150, uint32_t(3)); }); }), ({ const Value t29151 = Value(function(w1865, "", 0, {S44_18775, c2_18778}, 0)); call(t29151, undefined, nullptr, uint32_t(0)); })}; invoke(t29145, NM(292), SITE(18688), t29146, uint32_t(3)); }); })});
(void)({ const bool t29154 = ({ const bool t29153 = ({ const bool t29152 = true; set(b_18777, NM(1144), Value(t29152), SITE(18689)); t29152; }); set(a2_18776, NM(1144), Value(t29153), SITE(18690)); t29153; }); set(g_18779, NM(1144), Value(t29154), SITE(18691)); t29154; });
(void)(co_await Each{({ const Value t29155 = c2_18778; ({ const Value t29156[] = {Value(1.0), G.slow3_2185}; invoke(t29155, NM(143), SITE(18692), t29156, uint32_t(2)); }); })});
co_return undefined;
}
Value w1863(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1863(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69401
static Sleeper g1892(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18841 = c[0]; 
const Value t29522 = listOf(({ const Value t29521[] = {S44_18841, TX(1168), Value(2.0)}; call(G.group5_2186, undefined, t29521, uint32_t(3)); })); Value a2_18842 = element(t29522, 0.0); Value b_18843 = element(t29522, 1.0);
(void)(co_await Each{({ const Value t29523 = S44_18841; ({ const Value t29524[] = {({ const Value t29525 = a2_18842; ({ const Value t29526[] = {Value((num(get(S44_18841, NM(7), SITE(18941))) - 1.2)), get(S44_18841, NM(522), SITE(18942))}; invoke(t29525, NM(1136), SITE(18943), t29526, uint32_t(2)); }); }), ({ const Value t29527 = b_18843; ({ const Value t29528[] = {add(get(S44_18841, NM(7), SITE(18944)), Value(1.2)), get(S44_18841, NM(522), SITE(18945))}; invoke(t29527, NM(1136), SITE(18946), t29528, uint32_t(2)); }); })}; invoke(t29523, NM(292), SITE(18947), t29524, uint32_t(2)); }); })});
(void)({ const double t29529 = 1.0; set(a2_18842, NM(370), Value(t29529), SITE(18948)); t29529; });
(void)({ const double t29530 = (-1.0); set(b_18843, NM(370), Value(t29530), SITE(18949)); t29530; });
Value q2_18844 = ({ const Value t29531 = S44_18841; ({ const Value t29532[] = {TX(1403), add(get(a2_18842, NM(7), SITE(18950)), Value(0.3)), get(S44_18841, NM(522), SITE(18951)), made(SHAPE(8), {Value(1.0)})}; invoke(t29531, NM(411), SITE(18952), t29532, uint32_t(4)); }); });
Value from4_18845 = a2_18842; Value to2_18846 = b_18843;
{ double i_18847 = 0.0;
for (; ({ double t29536 = i_18847; less(Value(t29536), ({ const Value t29534 = S44_18841; ({ const Value t29535[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29534, NM(1137), SITE(18953), t29535, uint32_t(3)); }); }), 0); }); (i_18847 = (i_18847 + 1.0))) {
{
(void)(co_await Each{({ const Value t29537 = from4_18845; ({ const Value t29538[] = {TX(1393), Value(0.5)}; invoke(t29537, NM(1140), SITE(18954), t29538, uint32_t(2)); }); })});
Value x02_18848 = get(q2_18844, NM(7), SITE(18955)); double x12_18849 = ({ Value t29539 = get(to2_18846, NM(7), SITE(18956)); (num(t29539) - (0.3 * num(get(from4_18845, NM(370), SITE(18957))))); }); double T6_18850 = 5.4;
double t_18851 = 0.0;
(void)({ const Value t29540 = S44_18841; ({ const Value t29541[] = {({ const Value t29542 = to2_18846; ({ const Value t29543[] = {TX(1132), Value((T6_18850 - 0.5))}; invoke(t29542, NM(1140), SITE(18958), t29543, uint32_t(2)); }); })}; invoke(t29540, NM(453), SITE(18959), t29541, uint32_t(1)); }); });
while ((t_18851 < 1.0)) {
{
(void)(t_18851 = Jmin(1.0, ({ double t29544 = t_18851; (t29544 + (num((co_await Rest{undefined})) / T6_18850)); })));
(void)({ const Value t29546 = add(x02_18848, Value(({ double t29545 = (x12_18849 - num(x02_18848)); (t29545 * t_18851); }))); set(q2_18844, NM(7), t29546, SITE(18960)); t29546; });
(void)({ const double t29548 = (1.0 + ({ double t29547 = ((((1.62 / 2.0) * T6_18850) * T6_18850) * t_18851); (t29547 * (1.0 - t_18851)); })); set(q2_18844, NM(145), Value(t29548), SITE(18961)); t29548; });
}
}
(void)(co_await Each{({ const Value t29549 = to2_18846; ({ const Value t29550[] = {TX(1489), Value(0.6)}; invoke(t29549, NM(1140), SITE(18962), t29550, uint32_t(2)); }); })});
(void)({ const Value t29551 = listed({to2_18846, from4_18845}); const Value t29552 = listOf(t29551); from4_18845 = element(t29552, 0.0); to2_18846 = element(t29552, 1.0); t29551; });
}
} }
(void)({ const bool t29553 = true; set(q2_18844, NM(1144), Value(t29553), SITE(18963)); t29553; });
(void)(co_await Each{({ const Value t29554 = S44_18841; ({ const Value t29555[] = {({ const Value t29556 = a2_18842; ({ const Value t29557[] = {Value(1.0)}; invoke(t29556, NM(143), SITE(18964), t29557, uint32_t(1)); }); }), ({ const Value t29558 = b_18843; ({ const Value t29559[] = {Value(1.0)}; invoke(t29558, NM(143), SITE(18965), t29559, uint32_t(1)); }); })}; invoke(t29554, NM(292), SITE(18966), t29555, uint32_t(2)); }); })});
co_return undefined;
}
Value w1892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stand9 74777
Value f2008(Value r4_20068, double gen_20069, Value first4_20070, Value stay_20013, bool swift_20026, Value a2_20008, Value H7_20007, Value f3_19999, Value dz_20000, Value st6_20002, Value S03_20014, Value w_19997, double soon2_20019, Value carX_20006, Value box11_19995, Value right2_19996, bool begun_20017, Value STILL2_20016, Value da_20015, Value calm2_20024, double half0_20027) { Globals& G = *now_; 
if (truthy(({ const Value t32248 = stay_20013; !truthy(t32248) ? t32248 : Value(!truthy(gen_20069)); }))) {
(void)f2006(r4_20068, H7_20007, begun_20017, swift_20026, a2_20008, stay_20013, STILL2_20016, da_20015, dz_20000);
}
Value N8_20071 = f2002(r4_20068, gen_20069, stay_20013, STILL2_20016, da_20015, dz_20000, H7_20007); Value l_20072 = Value(array()); Value out10_20073 = made(SHAPE(388), {l_20072, get(N8_20071, NM(124), SITE(20777)), get(N8_20071, NM(604), SITE(20778)), Value((!truthy(stay_20013) || (less(get(N8_20071, NM(124), SITE(20779)), Value(0.02), 1) && less(get(N8_20071, NM(124), SITE(20780)), Value(0.98), 0)))), Value((!!truthy(stay_20013) || swift_20026))}); Value am_20074 = element(a2_20008, get(r4_20068, NM(83), SITE(20781)));
if (truthy(({ const Value t32253 = ({ const double t32250 = gen_20069; !truthy(t32250) ? Value(t32250) : Value((({ Value t32249 = get(N8_20071, NM(124), SITE(20782)); (num(t32249) * num(get(N8_20071, NM(604), SITE(20783)))); }) < (-1100.0))); }); truthy(t32253) ? t32253 : Value((!less(am_20074, Value(0.015), 1) && !({ Value t32252 = ({ Value t32251 = get(H7_20007, NM(779), SITE(20784)); element(t32251, get(r4_20068, NM(1291), SITE(20785))); }); less(t32252, Value((num(get(H7_20007, NM(610), SITE(20786))) - 2.0)), 3); }))); }))) {
return out10_20073;
}
Value z_20075 = get(N8_20071, NM(878), SITE(20787)); double m3_20076 = (num(f3_19999) / num(add(z_20075, dz_20000))); Value gap3_20077 = get(r4_20068, NM(359), SITE(20788)); Value dr_20078 = ({ Value t32258 = ({ Value t32256 = ({ Value t32254 = get(H7_20007, NM(1308), SITE(20789)); element(t32254, get(r4_20068, NM(1309), SITE(20790))); }); add(t32256, Value(((({ Value t32255 = get(st6_20002, NM(174), SITE(20791)); (num(t32255) * num((truthy(stay_20013) ? Value((num(get(r4_20068, NM(522), SITE(20792))) * 0.12)) : z_20075))); }) * 0.5) * 0.8))); }); add(t32258, Value((num(gap3_20077) * num(({ const Value t32257[] = {get(H7_20007, NM(516), SITE(20793)), add(Value(3100.0), get(r4_20068, NM(1291), SITE(20794)))}; call(G.hash_268, undefined, t32257, uint32_t(2)); }))))); }); Value s1_20079 = add(S03_20014, get(N8_20071, NM(171), SITE(20795))); Value flow2_20080 = add(s1_20079, dr_20078); Value was_20081 = ({ Value t32259 = get(H7_20007, NM(563), SITE(20796)); element(t32259, get(r4_20068, NM(1291), SITE(20797))); });
if (!truthy(stay_20013)) {
{
if ((!equal(was_20081, ({ 0.0; undefined; })) && less(get(H7_20007, NM(1315), SITE(20798)), Value(0.0), 1))) {
(void)({ Value t32262 = get(H7_20007, NM(643), SITE(20800)); Value t32263 = get(r4_20068, NM(1291), SITE(20801)); ({ const double t32261 = ({ double t32260 = (num(flow2_20080) - num(was_20081)); (t32260 / num(get(H7_20007, NM(1315), SITE(20799)))); }); put(t32262, t32263, Value(t32261)); t32261; }); });
}
(void)({ Value t32265 = get(H7_20007, NM(563), SITE(20802)); ({ const Value t32264 = flow2_20080; put(t32265, get(r4_20068, NM(1291), SITE(20803)), t32264); t32264; }); });
if (!less(Value(({ double t32268 = (num(({ const Value t32267 = ({ Value t32266 = get(H7_20007, NM(643), SITE(20804)); element(t32266, get(r4_20068, NM(1291), SITE(20805))); }); !t32267.none() ? t32267 : Value(0.0); })) * m3_20076); (t32268 * G.IDLE2_2351); })), w_19997, 1)) {
(void)({ const bool t32269 = true; set(out10_20073, NM(1314), Value(t32269), SITE(20806)); t32269; });
}
}
}
double more8_20082 = (2.0 + std::ceil((((((num(element(get(r4_20068, NM(4), SITE(20807)), 1.0)) * m3_20076) * 1.1) + soon2_20019) / m3_20076) / num(gap3_20077)))); double i0_20083 = (std::floor(((num(flow2_20080) - ((num(carX_20006) - num(get(box11_19995, NM(7), SITE(20808)))) / m3_20076)) / num(gap3_20077))) - more8_20082); double i1_20084 = (std::ceil((num(add(flow2_20080, Value(((num(right2_19996) - num(carX_20006)) / m3_20076)))) / num(gap3_20077))) + more8_20082);
Value wait_20085 = null;
{ double i_20086 = i0_20083;
for (; (i_20086 <= i1_20084); (i_20086 = (i_20086 + 1.0))) {
{
double I2_20087 = ({ double t32271 = i_20086; (t32271 + (num(get(N8_20071, NM(126), SITE(20809))) * 7919.0)); }); Value h4_20088 = Value(function(w2009, "h4", 1, {H7_20007, r4_20068, Value(I2_20087)}, 2)); double die2_20089 = ({ Value t32273 = f2009(Value(0.0), H7_20007, r4_20068, I2_20087); (num(t32273) / num(({ const Value t32272 = get(r4_20068, NM(87), SITE(20810)); truthy(t32272) ? t32272 : Value(1.0); }))); });
if ((die2_20089 > 1.0)) {
continue;
}
double id_20090 = ((num(get(r4_20068, NM(1291), SITE(20811))) * 1000000.0) + Jmod((Jmod(I2_20087, 100000.0) + 100000.0), 100000.0)); Value u_20091 = f2009(Value(2.0), H7_20007, r4_20068, I2_20087); Value was__20092 = ({ const Value t32274 = H7_20007; ({ const Value t32275[] = {Value(id_20090)}; invoke(t32274, NM(1316), SITE(20812), t32275, uint32_t(1)); }); });
Value k_20093 = Value(0.0);
if (equal(get(r4_20068, NM(83), SITE(20813)), TX(1799))) {
(void)(k_20093 = (truthy(({ const Value t32281 = was__20092; !truthy(t32281) ? t32281 : ({ const bool t32280 = less(get(was__20092, NM(296), SITE(20817)), Value(0.0), 1); t32280 ? Value(t32280) : get(was__20092, NM(737), SITE(20818)); }); })) ? get(was__20092, NM(692), SITE(20814)) : ({ Value t32279 = ({ const Value t32276[] = {({ Value t32277 = get(H7_20007, NM(516), SITE(20815)); add(t32277, get(r4_20068, NM(1291), SITE(20816))); }), Value(I2_20087)}; call(G.buildOf_2340, undefined, t32276, uint32_t(2)); }); f2007(t32279, add(carX_20006, Value(((({ double t32278 = (i_20086 * num(gap3_20077)); (t32278 + (((num(f2009(Value(1.0), H7_20007, r4_20068, I2_20087)) - 0.5) * num(gap3_20077)) * 0.42)); }) - num(flow2_20080)) * m3_20076))), Value(id_20090), H7_20007); })));
}
Value B14_20094 = ({ Value t32282 = G.BUILD_2338; element(t32282, k_20093); }); Value W_2_20095 = ({ const Value t32283 = get(B14_20094, NM(4), SITE(20819)); truthy(t32283) ? t32283 : get(r4_20068, NM(4), SITE(20820)); }); Value ww_20096 = (equal(get(r4_20068, NM(83), SITE(20824)), TX(1803)) ? Value(({ Value t32285 = element(get(r4_20068, NM(4), SITE(20821)), 0.0); (num(t32285) / (1.0 - (num(u_20091) * (1.0 - ({ Value t32284 = element(get(r4_20068, NM(4), SITE(20822)), 0.0); (num(t32284) / num(element(get(r4_20068, NM(4), SITE(20823)), 1.0))); }))))); })) : ({ const Value t32286[] = {element(W_2_20095, 0.0), element(W_2_20095, 1.0), Value(Jpow(num(u_20091), 1.5))}; call(G.mix3_265, undefined, t32286, uint32_t(3)); })); Value hh_20097 = (equal(get(r4_20068, NM(83), SITE(20830)), TX(1803)) ? Value(({ Value t32288 = get(r4_20068, NM(140), SITE(20825)); (num(t32288) * num(({ const Value t32287[] = {Value(0.78), Value(1.16), f2009(Value(3.0), H7_20007, r4_20068, I2_20087)}; call(G.mix3_265, undefined, t32287, uint32_t(3)); }))); })) : (truthy(get(B14_20094, NM(226), SITE(20829))) ? Value((num(({ const Value t32289[] = {element(get(B14_20094, NM(226), SITE(20826)), 0.0), element(get(B14_20094, NM(226), SITE(20827)), 1.0), f2009(Value(3.0), H7_20007, r4_20068, I2_20087)}; call(G.mix3_265, undefined, t32289, uint32_t(3)); })) / num(ww_20096))) : get(r4_20068, NM(140), SITE(20828)))); Value kin5_20098 = f1997(get(H7_20007, NM(516), SITE(20831)), r4_20068, I2_20087, ww_20096, B14_20094); Value at19_20099 = ({ double t32291 = ({ double t32290 = (i_20086 * num(gap3_20077)); (t32290 + (((num(f2009(Value(1.0), H7_20007, r4_20068, I2_20087)) - 0.5) * num(gap3_20077)) * 0.42)); }); add(Value(t32291), (truthy(was__20092) ? get(was__20092, NM(442), SITE(20832)) : Value(0.0))); }); Value X_20100 = add(carX_20006, Value(((num(at19_20099) - num(flow2_20080)) * m3_20076))); double half6_20101 = ((num(ww_20096) * m3_20076) / 2.0); double R6_20102 = ({ double t32292 = (num(get(kin5_20098, NM(214), SITE(20833))) * m3_20076); (t32292 + (std::fabs((num(X_20100) - num(carX_20006))) * 0.3)); });
if ((({ Value t32293 = add(X_20100, Value(R6_20102)); less(t32293, Value((num(get(box11_19995, NM(7), SITE(20834))) - soon2_20019)), 0); }) || ({ double t32294 = (num(X_20100) - R6_20102); less(Value(t32294), add(right2_19996, Value(soon2_20019)), 1); }))) {
continue;
}
Value want_20103 = ({ const Value t32295[] = {Value((((num(am_20074) * 1.12) - die2_20089) / 0.16))}; call(G.clamp4_264, undefined, t32295, uint32_t(1)); });
if (equal(get(r4_20068, NM(83), SITE(20835)), TX(1799))) {
{
double free4_20107 = 1.0;
for (Walk t32296(({ const Value t32297 = first4_20070; truthy(t32297) ? t32297 : Value(array()); })); t32296.next();) { Value q3_20108 = t32296.now();
(void)(free4_20107 = ({ double t32301 = free4_20107; (t32301 * (1.0 - std::exp((-Jpow(({ double t32300 = (num(X_20100) - num(get(q3_20108, NM(481), SITE(20836)))); (t32300 / ({ double t32299 = (({ Value t32298 = get(q3_20108, NM(1303), SITE(20837)); (num(t32298) * num(get(q3_20108, NM(302), SITE(20838)))); }) * 0.78); (t32299 + ((num(ww_20096) * m3_20076) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_20103 = Value(({ Value t32303 = want_20103; (num(t32303) * num(({ const Value t32302[] = {Value(free4_20107), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32302, uint32_t(3)); }))); })));
}
} else {
(void)(want_20103 = Value(({ Value t32304 = want_20103; (num(t32304) * f2004(X_20100, z_20075, get(r4_20068, NM(83), SITE(20839)), calm2_20024, stay_20013)); })));
}
if ((less(want_20103, Value(0.0), 2) && !truthy(({ const Value t32305 = get(H7_20007, NM(1317), SITE(20840)); ({ const Value t32306[] = {Value(id_20090)}; invoke(t32305, NM(84), SITE(20841), t32306, uint32_t(1)); }); })))) {
continue;
}
Value q2_20104 = ({ const Value t32307 = H7_20007; ({ const Value t32308[] = {Value(id_20090)}; invoke(t32307, NM(1318), SITE(20842), t32308, uint32_t(1)); }); }); Value e_20105 = made(SHAPE(389), {q2_20104, Value(id_20090), Value(I2_20087), X_20100, ww_20096, hh_20097, Value(m3_20076), z_20075, Value(half6_20101), kin5_20098, h4_20088});
(void)({ const Value t32309 = k_20093; set(q2_20104, NM(692), t32309, SITE(20843)); t32309; });
if (truthy(({ const Value t32310 = H7_20007; ({ const Value t32311[] = {q2_20104, get(r4_20068, NM(83), SITE(20844)), want_20103, ({ const Value t32313 = get(out10_20073, NM(446), SITE(20845)); !truthy(t32313) ? t32313 : Value(({ double t32312 = (num(X_20100) - half6_20101); f2005(t32312, add(X_20100, Value(half6_20101)), stay_20013, carX_20006, half0_20027, box11_19995, right2_19996); })); }), Value(swift_20026), get(out10_20073, NM(1314), SITE(20846)), ({ const Value t32315 = get(out10_20073, NM(446), SITE(20847)); !truthy(t32315) ? t32315 : Value(({ double t32314 = (num(X_20100) - R6_20102); f2005(t32314, add(X_20100, Value(R6_20102)), stay_20013, carX_20006, half0_20027, box11_19995, right2_19996); })); })}; invoke(t32310, NM(1319), SITE(20848), t32311, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_20085) || ({ Value t32316 = get(e_20105, NM(481), SITE(20849)); less(t32316, get(wait_20085, NM(481), SITE(20850)), 1); }))) {
(void)(wait_20085 = e_20105);
}
}
}
if (less(get(q2_20104, NM(296), SITE(20851)), Value(0.0), 1)) {
{
(void)({ const bool t32317 = false; set(q2_20104, NM(737), Value(t32317), SITE(20852)); t32317; });
(void)({ Value t32319 = get(H7_20007, NM(779), SITE(20854)); Value t32320 = get(r4_20068, NM(1291), SITE(20855)); ({ const Value t32318 = get(H7_20007, NM(610), SITE(20853)); put(t32319, t32320, t32318); t32318; }); });
(void)({ const Value t32321 = l_20072; ({ const Value t32322[] = {e_20105}; invoke(t32321, NM(2), SITE(20856), t32322, uint32_t(1)); }); });
if (equal(get(r4_20068, NM(83), SITE(20857)), TX(1799))) {
(void)({ const Value t32323 = get(H7_20007, NM(1298), SITE(20858)); ({ const Value t32324[] = {listed({X_20100, Value(id_20090), k_20093})}; invoke(t32323, NM(2), SITE(20859), t32324, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_20085)) {
{
Value e_20109 = wait_20085; Value X_20110 = add(add(right2_19996, get(e_20109, NM(295), SITE(20860))), Value(1.0));
Value k_20111 = (equal(get(r4_20068, NM(83), SITE(20864)), TX(1799)) ? ({ Value t32325 = get(get(e_20109, NM(780), SITE(20861)), NM(692), SITE(20862)); f2007(t32325, X_20110, get(e_20109, NM(80), SITE(20863)), H7_20007); }) : Value(0.0));
if (!equal(k_20111, get(get(e_20109, NM(780), SITE(20865)), NM(692), SITE(20866)))) {
{
(void)({ const Value t32326 = k_20111; set(get(e_20109, NM(780), SITE(20867)), NM(692), t32326, SITE(20868)); t32326; });
(void)({ const bool t32327 = true; set(get(e_20109, NM(780), SITE(20869)), NM(737), Value(t32327), SITE(20870)); t32327; });
}
} else {
if (!truthy(({ const Value t32328 = l_20072; ({ const Value t32329[] = {Value(function(w2010, "", 1, {X_20110, gap3_20077, Value(m3_20076)}, 2))}; invoke(t32328, NM(73), SITE(20871), t32329, uint32_t(1)); }); }))) {
{
if (equal(get(r4_20068, NM(83), SITE(20872)), TX(1799))) {
(void)({ const Value t32330 = get(H7_20007, NM(1298), SITE(20873)); ({ const Value t32331[] = {listed({X_20110, get(e_20109, NM(80), SITE(20874)), k_20111})}; invoke(t32330, NM(2), SITE(20875), t32331, uint32_t(1)); }); });
}
(void)({ const Value t32332 = get(e_20109, NM(780), SITE(20876)); const Value t32334 = get(t32332, NM(442), SITE(20877)); const Value t32335 = add(t32334, Value(((num(X_20110) - num(get(e_20109, NM(481), SITE(20878)))) / m3_20076))); set(t32332, NM(442), t32335, SITE(20879)); t32335; });
(void)({ const double t32336 = 1.0; set(get(e_20109, NM(780), SITE(20880)), NM(296), Value(t32336), SITE(20881)); t32336; });
(void)({ const double t32337 = 1.0; set(get(e_20109, NM(780), SITE(20882)), NM(116), Value(t32337), SITE(20883)); t32337; });
(void)({ const Value t32338 = X_20110; set(e_20109, NM(481), t32338, SITE(20884)); t32338; });
(void)({ Value t32340 = get(H7_20007, NM(779), SITE(20886)); Value t32341 = get(r4_20068, NM(1291), SITE(20887)); ({ const Value t32339 = get(H7_20007, NM(610), SITE(20885)); put(t32340, t32341, t32339); t32339; }); });
(void)({ const Value t32342 = l_20072; ({ const Value t32343[] = {e_20109}; invoke(t32342, NM(2), SITE(20888), t32343, uint32_t(1)); }); });
}
}
}
}
}
return out10_20073;
}
// function 74834
Value w2011(const Call& c) { (void)c;     Value q2_20113 = c[0]; 
return Value(equal(get(q2_20113, NM(83), SITE(20892)), TX(1799)));
}
// weatherOn 76921
Value f2052(Value world_20497, Value here3_20498, Value L5_20499, Value time_20500, Value s2_20501) { Globals& G = *now_; 
Value W9_20502 = get(world_20497, NM(668), SITE(21256));
if ((!truthy(get(world_20497, NM(732), SITE(21257))) || !truthy(({ Value t32849; t32849 = ({ const Value t32850 = W9_20502; if (t32850.none()) goto L32848; get(t32850, NM(1294), SITE(21258)); }); L32848: t32849; })))) {
return null;
}
Value q2_20503 = ({ const Value t32851 = G.views_2415; ({ const Value t32852[] = {world_20497}; invoke(t32851, NM(75), SITE(21259), t32852, uint32_t(1)); }); });
if (!truthy(q2_20503)) {
(void)({ const Value t32853 = G.views_2415; ({ const Value t32854[] = {world_20497, (q2_20503 = ({ const Value t32855[] = {world_20497}; construct(G.View_2418, t32855, uint32_t(1)); }))}; invoke(t32853, NM(76), SITE(21260), t32854, uint32_t(2)); }); });
}
(void)({ const Value t32856 = q2_20503; ({ const Value t32857[] = {here3_20498, L5_20499, time_20500, s2_20501}; invoke(t32856, NM(1293), SITE(21261), t32857, uint32_t(4)); }); });
return q2_20503;
}
// go4 80429
Value f2223(Value b_21481, Box* a2_21479, Value R6_21284, Value zw_21450, Value at19_21310, Value Q6_21297, Value X0_21299, Value dX_21301, Value M7_21298) { Globals& G = *now_; 
if ((!equal(a2_21479->v, null) && ((num(b_21481) - num(a2_21479->v)) > 2.0))) {
{ double k2_21482 = std::floor((num(a2_21479->v) / 24.0));
for (; less(Value((k2_21482 * 24.0)), b_21481, 0); (k2_21482 = (k2_21482 + 1.0))) {
(void)({ const Value t34682 = R6_21284; ({ const Value t34683[] = {Value(({ Value t34684 = a2_21479->v; Jmax(num(t34684), (k2_21482 * 24.0)); })), Value(Jmin(num(b_21481), ((k2_21482 * 24.0) + 24.2))), Value(f2222(f2169(({ const Value t34685[] = {Value(((k2_21482 * 24.0) + 12.0)), a2_21479->v, b_21481}; call(G.clamp12_2557, undefined, t34685, uint32_t(3)); }), Q6_21297, X0_21299, dX_21301, M7_21298))), Value(0.78), Value(1.0)}; invoke(t34682, NM(740), SITE(22331), t34683, uint32_t(5)); }); });
} }
}
(void)(a2_21479->v = null);
return undefined;
}
// function 80448
Value w2227(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21486 = c.fn->held_()[0];  Value i_21495 = c[0]; 
return ({ const Value t34699[] = {element(get(R6_21486, NM(1262), SITE(22347)), i_21495)}; call(G.nearOf_298, undefined, t34699, uint32_t(1)); });
}
// lightning 82152
Value f2277(Value world_22148, Value land2_22149, Value time_22150, Value here3_22151) { 
double often3_22152 = (({ Value t35917 = get(here3_22151, NM(1271), SITE(22912)); !equal(t35917, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22151, NM(1271), SITE(22908)))) : ((less(get(here3_22151, NM(542), SITE(22910)), Value(0.75), 0) || less(get(here3_22151, NM(608), SITE(22911)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22151, NM(542), SITE(22909))) - 0.55))));
if ((often3_22152 <= 0.0)) {
return null;
}
double n3_22153 = std::floor((num(time_22150) / 11.0));
if (less(f2278(1300.0, world_22148, n3_22153), Value(often3_22152), 1)) {
return null;
}
double u_22155 = ({ double t35918 = (num(time_22150) - (n3_22153 * 11.0)); (t35918 - (9.0 * num(f2278(1301.0, world_22148, n3_22153)))); });
if (((u_22155 < 0.0) || (u_22155 > 0.55))) {
return null;
}
double dist_22156 = (700.0 + (7000.0 * Jpow(num(f2278(1302.0, world_22148, n3_22153)), 1.4)));
if (!equal(get(land2_22149, NM(1459), SITE(22913)), Value(n3_22153))) {
{
(void)({ const double t35919 = n3_22153; set(land2_22149, NM(1459), Value(t35919), SITE(22914)); t35919; });
(void)({ const Value t35922 = ({ const Value t35921 = land2_22149; Value t35920 = get(t35921, NM(1457), SITE(22915)); if (!truthy(t35920)) { t35920 = Value(array()); set(t35921, NM(1457), t35920, SITE(22916)); } t35920; }); ({ const Value t35923[] = {made(SHAPE(423), {TX(1967), Value(dist_22156), Value(((num(f2278(1303.0, world_22148, n3_22153)) * 1.6) - 0.8))})}; invoke(t35922, NM(2), SITE(22917), t35923, uint32_t(1)); }); });
}
}
return made(SHAPE(424), {f2278(1303.0, world_22148, n3_22153), Value(dist_22156), Value((std::exp(((-u_22155) * 7.0)) * (((u_22155 > 0.12) && (u_22155 < 0.2)) ? 0.25 : 1.0))), Value(n3_22153)});
}
// lane_ 82709
Value f2295(Value o_22603, double a3_22604, Box* view10_22196, Value box11_22159, Box* w_22163, Box* f3_22179, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
double d_22605 = (num(get(o_22603, NM(550), SITE(24185))) - num(view10_22196->v));
(void)(d_22605 = ({ double t37754 = d_22605; (t37754 - ({ double t37753 = G.TAU35_2639; (t37753 * Jround(({ double t37752 = d_22605; (t37752 / G.TAU35_2639); }))); })); }));
return listed({({ Value t37757 = ({ Value t37755 = get(box11_22159, NM(7), SITE(24186)); add(t37755, Value((num(w_22163->v) * 0.5))); }); add(t37757, Value((num(f3_22179->v) * (truthy(get(st6_22161, NM(15), SITE(24187))) ? d_22605 : std::tan(num(({ const Value t37756[] = {Value(d_22605), Value((-1.4)), Value(1.4)}; call(G.clamp4_264, undefined, t37756, uint32_t(3)); }))))))); }), Value(({ double t37759 = (a3_22604 * (1.0 - num(({ const Value t37758[] = {Value(std::fabs(d_22605)), Value(1.0), Value(1.3)}; call(G.ease_267, undefined, t37758, uint32_t(3)); })))); (t37759 * (1.0 - (num(get(here3_22186->v, NM(551), SITE(24188))) * 0.9))); }))});
}
// hi 83547
Value f2342(Value X_22962, double dx_22953, double i0_22950, double N8_22951, Box* Y_22326) { Globals& G = *now_; 
Value j_22963 = ({ const Value t38463[] = {Value(((num(X_22962) / dx_22953) - i0_22950)), Value(0.0), Value((N8_22951 - 1.0))}; call(G.clamp4_264, undefined, t38463, uint32_t(3)); });
return element(Y_22326->v, double(i32(num(j_22963)) | i32(0.0)));
}
// stroll2 85288
Value f2467(Value q2_23943, Value reach9_23944, Value speed_23945, Value look7_23946, Value pet2_23947, Value friend2_23948, Box* time_22173, Box* folk4_22383, Box* animal_22385, Box* note2_22264, Box* c2_22158, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* WX_22217, Box* f3_22179, Box* dz_22171, Box* PY_22195, Value world_22160, Box* land2_22176, Box* tone3_22259, Box* L5_22216, Box* line10_22255, Box* airy2_22257, Box* carX_22189, Box* s2_22181, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* k_22178, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* lives_22379, Box* herd_22387, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { 
double T7_23949 = ((num(reach9_23944) * 2.0) / num(speed_23945)); double u_23950 = Jmod(num(({ double t41104 = (num(time_22173->v) / T7_23949); add(Value(t41104), ({ const Value t41102 = q2_23943; ({ const Value t41103[] = {Value(1.0)}; invoke(t41102, NM(61), SITE(26062), t41103, uint32_t(1)); }); })); })), 2.0); double go4_23951 = ((u_23950 < 1.0) ? u_23950 : (2.0 - u_23950)); double dir_23952 = ((u_23950 < 1.0) ? 1.0 : (-1.0)); Value X12_23953 = ({ Value t41105 = get(q2_23943, NM(103), SITE(26063)); add(t41105, Value((((go4_23951 - 0.5) * 2.0) * num(reach9_23944)))); }); double walk6_23954 = ({ double t41106 = ((((go4_23951 * num(reach9_23944)) * 2.0) / 0.72) * M_PI); (t41106 * (truthy(get(look7_23946, NM(152), SITE(26065))) ? (1.0 / num(get(look7_23946, NM(152), SITE(26064)))) : 1.0)); });
(void)({ Value t41108 = get(q2_23943, NM(522), SITE(26066)); f2465(X12_23953, t41108, ({ Obj* t41107 = object(5); copyInto(t41107, look7_23946); t41107->put(NM(784), Value(walk6_23954)); t41107->put(NM(370), Value(dir_23952)); t41107->put(NM(1139), pet2_23947); t41107->put(NM(80), add(Value(700000.0), get(q2_23943, NM(532), SITE(26067)))); Value{t41107}; }), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, time_22173, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
if (truthy(friend2_23948)) {
(void)({ double t41110 = (num(X12_23953) - (dir_23952 * 1.1)); Value t41111 = get(q2_23943, NM(522), SITE(26068)); f2465(Value(t41110), t41111, ({ Obj* t41109 = object(5); copyInto(t41109, friend2_23948); t41109->put(NM(784), Value((walk6_23954 + 1.0))); t41109->put(NM(370), Value(dir_23952)); t41109->put(NM(152), Value(0.97)); t41109->put(NM(80), add(Value(800000.0), get(q2_23943, NM(532), SITE(26069)))); Value{t41109}; }), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, time_22173, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
}
if (truthy(pet2_23947)) {
(void)({ Value t41115 = add(X12_23953, Value((dir_23952 * 1.5))); Value t41116 = get(q2_23943, NM(522), SITE(26070)); f2468(pet2_23947, t41115, t41116, made(SHAPE(482), {Value(dir_23952), Value((walk6_23954 * 1.8)), ({ Value t41114 = listed({TX(2023), TX(2024), TX(2025)}); element(t41114, double(i32((num(({ const Value t41112 = q2_23943; ({ const Value t41113[] = {Value(6.0)}; invoke(t41112, NM(61), SITE(26071), t41113, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_22173->v) * 5.0))}), note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, airy2_22257, time_22173, line10_22255, WX_22217, here3_22186, carX_22189, s2_22181, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
}
return undefined;
}
Value w2467(const Call& c) { (void)c; Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22159 = c.fn->held_()[6]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22160 = c.fn->held_()[12]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st6_22161 = c.fn->held_()[20]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2467(c[0], c[1], c[2], c[3], c[4], c[5], time_22173, folk4_22383, animal_22385, note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, lives_22379, herd_22387, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); }
// w2 85775
double f2504(Value X_24165, Value q2_24160) { Globals& G = *now_; 
return ({ Value t41650 = get(G.BAY2_1500, NM(62), SITE(26371)); (num(t41650) * ({ Value t41649 = ({ const Value t41645[] = {X_24165, get(q2_24160, NM(60), SITE(26372)), ({ Value t41646 = get(q2_24160, NM(60), SITE(26373)); add(t41646, get(G.BAY2_1500, NM(563), SITE(26374))); })}; call(G.ease_267, undefined, t41645, uint32_t(3)); }); Jmin(num(t41649), (1.0 - num(({ const Value t41647[] = {X_24165, Value(({ Value t41648 = get(q2_24160, NM(129), SITE(26375)); (num(t41648) - num(get(G.BAY2_1500, NM(563), SITE(26376)))); })), get(q2_24160, NM(129), SITE(26377))}; call(G.ease_267, undefined, t41647, uint32_t(3)); })))); })); });
}
// tone 86380
Value w2557(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24488 = num(c.fn->held_()[0]); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24484 = c.fn->held_()[2]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24483 = c.fn->held_()[4]; const double lit__24489 = num(c.fn->held_()[5]); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22161 = c.fn->held_()[8]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24521 = c[0]; 
return ({ const Value t42639[] = {f2550(h5_24521, kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t42639, uint32_t(1)); });
}
// near14 86973
bool f2731(Value p_25421, Value q2_25422, double own9_25378, double past_25379, double per_25367) { 
return ({ double t44135 = ({ Value t44132 = get(q2_25422, NM(103), SITE(27984)); (num(t44132) - num(get(p_25421, NM(103), SITE(27985)))); }); (t44135 < (num(({ Value t44134 = add(({ Value t44133 = get(p_25421, NM(1008), SITE(27986)); add(t44133, get(q2_25422, NM(1008), SITE(27987))); }), Value(9.0)); add(t44134, Value(Jmax(0.0, ((num(get(p_25421, NM(1008), SITE(27988))) - own9_25378) + (past_25379 / per_25367))))); })) * per_25367)); });
}
// function 88121
Value w2747(const Call& c) { (void)c;     Value p_25491 = c[0]; 
return element(p_25491, 0.0);
}
// full 88699
Value f2769(double X_25617, Value items_25589) { 
return ({ const Value t44563 = items_25589; ({ const Value t44564[] = {Value(function(w2770, "", 1, {Value(X_25617)}, 2))}; invoke(t44563, NM(73), SITE(28278), t44564, uint32_t(1)); }); });
}
// function 90413
Value w2800(const Call& c) { (void)c;     Value q2_25837 = c[0]; 
return Value((truthy(get(q2_25837, NM(1501), SITE(28597))) ? 1.0 : 0.0));
}
// function 90533
Value w2822(const Call& c) { (void)c;   const Value c2_25915 = c.fn->held_()[0];  Value p_25937 = c[0]; Value i_25938 = c[1]; 
return ({ const Value t45175 = c2_25915; const Value t45176 = element(t45175, (truthy(i_25938) ? TX(257) : TX(258))); ({ const Value t45177[] = {element(p_25937, 0.0), element(p_25937, 1.0)}; call(t45176, t45175, t45177, uint32_t(2)); }); });
}
// h4 92183
Value f2874(double q2_26385, Value K2_26368, Value o_26372) { Globals& G = *now_; 
return ({ const Value t46061[] = {get(get(K2_26368, NM(515), SITE(29191)), NM(516), SITE(29192)), Value((763.0 + q2_26385)), get(o_26372, NM(532), SITE(29193)), get(o_26372, NM(126), SITE(29194))}; call(G.hash_268, undefined, t46061, uint32_t(4)); });
}
// hut5 99749
Value w3032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27380 = c[0]; Value x_27381 = c[1]; Value y_27382 = c[2]; Value m3_27383 = c[3]; const Value t48330 = c[4]; needObject(t48330); Value i_27384 = get(t48330, NM(532), SITE(30510)); Value n3_27385 = get(t48330, NM(126), SITE(30511)); Value lit8_27386 = get(t48330, NM(66), SITE(30512)); Value z_27387 = get(t48330, NM(522), SITE(30513)); 
Value P15_27388 = ({ const Value t48331[] = {K2_27380, x_27381, y_27382, m3_27383, ({ const Value t48332 = K2_27380; ({ const Value t48333[] = {({ const Value t48334 = K2_27380; ({ const Value t48335[] = {({ const Value t48336 = K2_27380; ({ const Value t48337[] = {get(get(K2_27380, NM(207), SITE(30514)), NM(104), SITE(30515)), G.BLACK10_3109, Value(0.5)}; invoke(t48336, NM(480), SITE(30516), t48337, uint32_t(3)); }); }), get(get(K2_27380, NM(207), SITE(30517)), NM(506), SITE(30518)), ({ const Value t48338 = K2_27380; ({ const Value t48339[] = {z_27387}; invoke(t48338, NM(519), SITE(30519), t48339, uint32_t(1)); }); })}; invoke(t48334, NM(480), SITE(30520), t48335, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48340 = K2_27380; ({ const Value t48341[] = {z_27387}; invoke(t48340, NM(519), SITE(30521), t48341, uint32_t(1)); }); })))))}; invoke(t48332, NM(479), SITE(30522), t48333, uint32_t(2)); }); })}; call(G.pen4_2847, undefined, t48331, uint32_t(5)); }); Value mat5_27389 = Value(function(w3033, "mat5", 1, {K2_27380, z_27387}, 2)); Value h4_27390 = ({ const Value t48342[] = {get(get(K2_27380, NM(515), SITE(30523)), NM(516), SITE(30524)), Value(765.0), i_27384}; call(G.hash_268, undefined, t48342, uint32_t(3)); });
(void)({ Value t48344 = get(K2_27380, NM(186), SITE(30526)); ({ const Value t48343 = get(P15_27388, NM(190), SITE(30525)); set(t48344, NM(289), t48343, SITE(30527)); t48343; }); });
(void)({ const double t48345 = 0.7; set(get(K2_27380, NM(186), SITE(30528)), NM(290), Value(t48345), SITE(30529)); t48345; });
{ double e_27392 = 0.0;
for (; ({ double t48347 = e_27392; (t48347 < (1.0 + double(i32((num(h4_27390) * 3.0)) | i32(0.0)))); }); (e_27392 = (e_27392 + 1.0))) {
if (less(({ const Value t48348[] = {i_27384, Value(e_27392), n3_27385}; call(G.hash_268, undefined, t48348, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48349[] = {K2_27380, P15_27388, mat5_27389, Value(({ double t48350 = (num(i_27384) * 5.0); (t48350 + e_27392); })), made(SHAPE(523), {Value((e_27392 * 6.4)), lit8_27386})}; call(G.rondavel_7690, undefined, t48349, uint32_t(5)); });
 } else { (void)({ const Value t48351[] = {K2_27380, P15_27388, mat5_27389, Value(({ double t48352 = (num(i_27384) * 5.0); (t48352 + e_27392); })), made(SHAPE(524), {Value(((e_27392 * 6.4) - 2.0)), Value(5.6), lit8_27386, Value(false)})}; call(G.tinhouse_7691, undefined, t48351, uint32_t(5)); });
 }
} }
return undefined;
}
// function 111718
Value w3335(const Call& c) { (void)c;   const double y_30087 = num(c.fn->held_()[0]);  Value x_30088 = c[0]; 
return listed({listed({x_30088, Value(y_30087)}), listed({x_30088, Value((y_30087 + 2.9))})});
}
// airLevel 115395
Value f3392(Value w_30655, Value s2_30656, Value still13_30657) { Globals& G = *now_; 
Value q2_30658 = ({ const Value t55383[] = {w_30655, s2_30656}; call(G.lockAt_3611, undefined, t55383, uint32_t(2)); });
if (!truthy(q2_30658)) {
return Value((truthy(still13_30657) ? (truthy(({ const Value t55384[] = {w_30655, s2_30656}; call(still13_30657, undefined, t55384, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30659 = ({ const Value t55385[] = {w_30655, q2_30658}; call(G.lockState_3619, undefined, t55385, uint32_t(2)); }); const Value t55387 = listOf(({ const Value t55386[] = {q2_30658}; call(G.ends3_3614, undefined, t55386, uint32_t(1)); })); Value lo_30660 = element(t55387, 0.0); Value hi_30661 = element(t55387, 1.0); Value i_30663 = ({ const Value t55388[] = {q2_30658, s2_30656}; call(G.roomAt_3615, undefined, t55388, uint32_t(2)); });
Value p_30664 = f3393(i_30663, lo_30660, q2_30658, hi_30661, S44_30659);
{ double k_30666 = 0.0;
for (; ({ double t55390 = k_30666; less(Value(t55390), lengthOf(get(q2_30658, NM(1718), SITE(34461)), SITE(34462)), 0); }); (k_30666 = (k_30666 + 1.0))) {
{
double d_30667 = (num(s2_30656) - num(({ Value t55391 = get(q2_30658, NM(1718), SITE(34463)); element(t55391, k_30666); })));
if (((std::fabs(d_30667) < 5.0) && less(({ Value t55392 = get(S44_30659, NM(171), SITE(34464)); element(t55392, k_30666); }), Value(0.0), 1))) {
(void)(p_30664 = ({ const Value t55393[] = {p_30664, ({ const Value t55394[] = {f3393(Value((k_30666 - 1.0)), lo_30660, q2_30658, hi_30661, S44_30659), f3393(Value(k_30666), lo_30660, q2_30658, hi_30661, S44_30659), ({ const Value t55395[] = {Value((0.5 + (d_30667 / 10.0)))}; call(G.clamp4_264, undefined, t55395, uint32_t(1)); })}; call(G.mix3_265, undefined, t55394, uint32_t(3)); }), ({ Value t55396 = get(S44_30659, NM(171), SITE(34465)); element(t55396, k_30666); })}; call(G.mix3_265, undefined, t55393, uint32_t(3)); }));
}
}
} }
return p_30664;
}
// function 115528
Value w3411(const Call& c) { (void)c;   const Value q2_30678 = c.fn->held_()[0]; Box* k_30771 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30772 = c[0]; 
double x_30773 = ({ double t55785 = ({ double t55784 = ({ Value t55783 = ({ Value t55782 = get(q2_30678, NM(1718), SITE(34778)); element(t55782, k_30771->v); }); (num(t55783) - num(get(o_30772, NM(103), SITE(34779)))); }); (t55784 * num(get(o_30772, NM(370), SITE(34780)))); }); (t55785 - (num(get(o_30772, NM(85), SITE(34781))) / 2.0)); });
return Value(((x_30773 < (10.0 + (({ Value t55786 = get(o_30772, NM(296), SITE(34782)); (num(t55786) * num(get(o_30772, NM(296), SITE(34783)))); }) / 5.0))) && (x_30773 > ((-num(get(o_30772, NM(85), SITE(34784)))) - 2.0))));
}
// thing2 117569
Value f3481(Value k_31316, Value X_31317, Value z_31318, Value w_31319, Value h4_31320, Value sd_31321, Value draw5_31322, Value seen4_31297, Value K2_31287, Value Q6_31288) { Globals& G = *now_; 
if (f3478(X_31317, z_31318, w_31319, K2_31287, Q6_31288)) {
(void)({ const Value t56901[] = {K2_31287, glue({k_31316, TX(254), w_31319, TX(254), h4_31320, TX(254), sd_31321}), Value((num(w_31319) * 1.5)), Value((-0.3)), Value(((num(h4_31320) * 1.25) + 1.0)), ({ const Value t56902 = K2_31287; ({ const Value t56903[] = {X_31317, z_31318}; invoke(t56902, NM(523), SITE(35551), t56903, uint32_t(2)); }); }), ({ const Value t56904 = K2_31287; ({ const Value t56905[] = {add(({ const Value t56906 = Q6_31288; ({ const Value t56907[] = {X_31317}; invoke(t56906, NM(611), SITE(35552), t56907, uint32_t(1)); }); }), Value(0.3)), z_31318}; invoke(t56904, NM(524), SITE(35553), t56905, uint32_t(2)); }); }), Value(({ Value t56908 = get(K2_31287, NM(116), SITE(35554)); (num(t56908) / num(add(z_31318, get(K2_31287, NM(517), SITE(35555))))); })), Value(function(w3482, "", 1, {draw5_31322, w_31319, h4_31320, sd_31321}, 2))}; call(G.lay2_7809, undefined, t56901, uint32_t(9)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c; const Value seen4_31297 = c.fn->held_()[0]; const Value K2_31287 = c.fn->held_()[1]; const Value Q6_31288 = c.fn->held_()[2]; return Value(f3481(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31297, K2_31287, Q6_31288)); }
// function 117570
Value w3482(const Call& c) { (void)c;   const Value draw5_31322 = c.fn->held_()[0]; const Value w_31319 = c.fn->held_()[1]; const Value h4_31320 = c.fn->held_()[2]; const Value sd_31321 = c.fn->held_()[3];  Value B14_31323 = c[0]; 
return ({ const Value t56909[] = {B14_31323, w_31319, h4_31320, sd_31321}; call(draw5_31322, undefined, t56909, uint32_t(4)); });
}
// at19 117625
Value f3487(Value z_31355, Value f__31356, Value row9_31300) { 
return ({ const Value t57005 = row9_31300; ({ const Value t57006[] = {listed({z_31355, f__31356})}; invoke(t57005, NM(2), SITE(35599), t57006, uint32_t(1)); }); });
}
Value w3487(const Call& c) { (void)c; const Value row9_31300 = c.fn->held_()[0]; return Value(f3487(c[0], c[1], row9_31300)); }
// r4 118160
Value f3557(double n3_31694, Value Q6_31674, double z_31687, Box* i_31690) { Globals& G = *now_; 
return ({ const Value t57867[] = {get(Q6_31674, NM(516), SITE(36048)), Value((7120.0 + n3_31694)), Value(z_31687), i_31690->v}; call(G.hash_268, undefined, t57867, uint32_t(4)); });
}
// t 118270
Value f3566(Value q2_31780, Value K2_31764) { 
return ({ const Value t58109 = K2_31764; ({ const Value t58110[] = {({ const Value t58111 = K2_31764; ({ const Value t58112[] = {({ const Value t58113 = get(K2_31764, NM(207), SITE(36193)); ({ const Value t58114[] = {q2_31780}; invoke(t58113, NM(193), SITE(36194), t58114, uint32_t(1)); }); }), get(get(K2_31764, NM(207), SITE(36195)), NM(104), SITE(36196)), Value(0.1)}; invoke(t58111, NM(480), SITE(36197), t58112, uint32_t(3)); }); })}; invoke(t58109, NM(479), SITE(36198), t58110, uint32_t(1)); }); });
}
// nearGlass 118705
Value f3614(Value K2_32100) { Globals& G = *now_; 
Value t_32101 = ({ const Value t58861[] = {get(K2_32100, NM(515), SITE(36711)), get(K2_32100, NM(103), SITE(36712))}; call(G.underAt_3628, undefined, t58861, uint32_t(2)); });
if (truthy(t_32101)) {
{
for (Walk t58862(get(t_32101, NM(102), SITE(36713))); t58862.next();) { Value h4_32102 = t58862.now();
if ((({ Value t58863 = get(h4_32102, NM(129), SITE(36714)); less(t58863, get(K2_32100, NM(613), SITE(36715)), 1); }) && ({ Value t58864 = get(h4_32102, NM(60), SITE(36716)); less(t58864, get(K2_32100, NM(614), SITE(36717)), 0); }))) {
(void)f3606(K2_32100, ({ const Value t58865[] = {get(K2_32100, NM(515), SITE(36718)), h4_32102}; call(G.hallPlace_3710, undefined, t58865, uint32_t(2)); }));
}
}
}
}
for (Walk t58866(({ const Value t58867[] = {get(K2_32100, NM(515), SITE(36719)), get(K2_32100, NM(613), SITE(36720)), get(K2_32100, NM(614), SITE(36721))}; call(G.domesNear_3639, undefined, t58867, uint32_t(3)); })); t58866.next();) { Value d_32103 = t58866.now();
(void)f3606(K2_32100, ({ const Value t58868[] = {get(K2_32100, NM(515), SITE(36722)), d_32103}; call(G.domePlace_3711, undefined, t58868, uint32_t(2)); }));
}
for (Walk t58869(({ const Value t58870[] = {get(K2_32100, NM(515), SITE(36723)), Value((num(get(K2_32100, NM(103), SITE(36724))) - 60.0)), add(get(K2_32100, NM(103), SITE(36725)), Value(60.0))}; call(G.domesNear_3639, undefined, t58870, uint32_t(3)); })); t58869.next();) { Value d_32104 = t58869.now();
(void)f3592(K2_32100, ({ const Value t58871[] = {get(K2_32100, NM(515), SITE(36726)), d_32104}; call(G.domePlace_3711, undefined, t58871, uint32_t(2)); }), TX(1128));
}
return undefined;
}
// function 119701
Value w3673(const Call& c) { (void)c;   const Value K2_32606 = c.fn->held_()[0]; const Value q2_32610 = c.fn->held_()[1]; const Value S44_32611 = c.fn->held_()[2]; Box* k_32612 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3682(K2_32606, q2_32610, S44_32611, num(k_32612->v));
}
// pet 120864
Value f3715(Value K2_32888, Value X_32889, double z_32890, Value kind3_32891, double id_32892, Value o_32893) { Globals& G = *now_; if (missing(o_32893)) o_32893 = Value(object()); 
Value B14_32894 = element(G.BEASTS_1993, kind3_32891); Value q2_32895 = ({ const Value t60547[] = {Value(id_32892)}; call(G.coat_2065, undefined, t60547, uint32_t(1)); }); Value t_32896 = ({ const Value t60548[] = {K2_32888}; call(G.tone__3866, undefined, t60548, uint32_t(1)); }); double m3_32897 = ({ Value t60549 = get(K2_32888, NM(116), SITE(37703)); (num(t60549) / num(add(Value(z_32890), get(K2_32888, NM(517), SITE(37704))))); }); Value l_32898 = ({ const Value t60550 = element(G.COATS_2189, kind3_32891); truthy(t60550) ? t60550 : listed({TX(517)}); });
if (!truthy(({ const Value t60551[] = {B14_32894}; call(G.DRESS_2064, undefined, t60551, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60580 = get(K2_32888, NM(186), SITE(37705)); Value t60581 = ({ const Value t60552 = K2_32888; ({ const Value t60553[] = {X_32889, Value(z_32890)}; invoke(t60552, NM(523), SITE(37706), t60553, uint32_t(2)); }); }); double t60582 = ({ Value t60561 = add(({ const Value t60554 = K2_32888; ({ const Value t60555[] = {((z_32890 < 52.0) ? ({ const Value t60556 = get(K2_32888, NM(515), SITE(37707)); ({ const Value t60557[] = {X_32889}; invoke(t60556, NM(42), SITE(37708), t60557, uint32_t(1)); }); }) : ({ const Value t60558 = get(K2_32888, NM(104), SITE(37709)); ({ const Value t60559[] = {X_32889, Value(z_32890)}; invoke(t60558, NM(81), SITE(37710), t60559, uint32_t(2)); }); })), Value(z_32890)}; invoke(t60554, NM(524), SITE(37711), t60555, uint32_t(2)); }); }), Value(1.0)); (num(t60561) - (num(({ const Value t60560 = get(o_32893, NM(145), SITE(37712)); truthy(t60560) ? t60560 : Value(0.0); })) * m3_32897)); }); f1165(t60580, kind3_32891, t60581, Value(t60582), Value(m3_32897), ({ Obj* t60562 = object(8); t60562->put(NM(4), Value(0.75)); t60562->put(NM(49), ({ const Value t60563 = K2_32888; ({ const Value t60564[] = {get(K2_32888, NM(49), SITE(37713)), Value(0.7)}; invoke(t60563, NM(479), SITE(37714), t60564, uint32_t(2)); }); })); t60562->put(NM(994), Value(((num(get(K2_32888, NM(507), SITE(37715))) * 5.0) + id_32892))); copyInto(t60562, o_32893); t60562->put(NM(204), ({ const Value t60565[] = {get(q2_32895, NM(178), SITE(37716))}; call(t_32896, undefined, t60565, uint32_t(1)); })); t60562->put(NM(239), ({ const Value t60566 = K2_32888; ({ const Value t60567[] = {({ const Value t60568 = K2_32888; ({ const Value t60569[] = {({ const Value t60570 = get(K2_32888, NM(207), SITE(37717)); ({ const Value t60571[] = {({ const Value t60573 = ({ const Value t60572[] = {get(q2_32895, NM(178), SITE(37718))}; call(G.hx6_3867, undefined, t60572, uint32_t(1)); }); ({ const Value t60574[] = {Value(function(w3716, "", 1, {}, 2))}; invoke(t60573, NM(16), SITE(37719), t60574, uint32_t(1)); }); })}; invoke(t60570, NM(193), SITE(37720), t60571, uint32_t(1)); }); }), get(get(K2_32888, NM(207), SITE(37721)), NM(104), SITE(37722)), Value((0.2 * num(get(get(K2_32888, NM(207), SITE(37723)), NM(65), SITE(37724)))))}; invoke(t60568, NM(480), SITE(37725), t60569, uint32_t(3)); }); })}; invoke(t60566, NM(479), SITE(37726), t60567, uint32_t(1)); }); })); t60562->put(NM(255), ({ const Value t60575[] = {element(l_32898, Jmod(id_32892, num(lengthOf(l_32898, SITE(37727)))))}; call(t_32896, undefined, t60575, uint32_t(1)); })); t60562->put(NM(891), made(SHAPE(370), {({ const Value t60576[] = {get(q2_32895, NM(408), SITE(37728))}; call(t_32896, undefined, t60576, uint32_t(1)); }), ({ const Value t60577[] = {get(q2_32895, NM(790), SITE(37729))}; call(t_32896, undefined, t60577, uint32_t(1)); }), ({ const Value t60579 = get(q2_32895, NM(348), SITE(37730)); !truthy(t60579) ? t60579 : ({ const Value t60578[] = {get(q2_32895, NM(348), SITE(37731))}; call(t_32896, undefined, t60578, uint32_t(1)); }); })})); Value{t60562}; })); });
return undefined;
}
// function 122831
Value w3799(const Call& c) { (void)c;   const Value z_33480 = c.fn->held_()[0];  Value q2_33534 = c[0]; 
return listed({get(q2_33534, NM(103), SITE(38555)), Value((60.0 + (num(z_33480) * 0.14)))});
}
// function 124061
Value w3915(const Call& c) { (void)c;   const double p_34402 = num(c.fn->held_()[0]); const Value q2_34403 = c.fn->held_()[1];  Value e_34404 = c[0]; 
return Value(((equal(get(e_34404, NM(83), SITE(39584)), TX(54)) || equal(get(e_34404, NM(83), SITE(39585)), TX(55))) ? (std::fabs((p_34402 - num(get(e_34404, NM(103), SITE(39578))))) < 110.0) : (((!equal(get(e_34404, NM(83), SITE(39579)), TX(587)) && !equal(get(e_34404, NM(83), SITE(39580)), TX(486))) && less(q2_34403, Value((num(get(e_34404, NM(103), SITE(39581))) - 6.0)), 1)) && less(Value(p_34402), add(({ const Value t64004 = get(e_34404, NM(101), SITE(39582)); !t64004.none() ? t64004 : get(e_34404, NM(103), SITE(39583)); }), Value(6.0)), 0))));
}
// templehall 124794
Value f3977(Value K2_34822, Value i_34823, Value T6_34824) { Globals& G = *now_; 
Value P15_34825 = ({ const Value t65140[] = {K2_34822, T6_34824}; call(G.at10_4034, undefined, t65140, uint32_t(2)); }); Value s2_34826 = get(i_34823, NM(516), SITE(40126)); double w_34827 = (20.0 + (8.0 * num(({ const Value t65141 = T6_34824; ({ const Value t65142[] = {Value(1.0)}; invoke(t65141, NM(61), SITE(40127), t65142, uint32_t(1)); }); }))));
(void)({ const Value t65143[] = {K2_34822, P15_34825, listed({listed({Value(((-w_34827) * 0.82)), Value(11.0), TX(2432)}), listed({Value((w_34827 * 0.8)), Value(10.0), TX(2478)}), listed({Value((w_34827 * 1.02)), Value(8.0), TX(2440)})}), s2_34826}; call(G.trees_4039, undefined, t65143, uint32_t(4)); });
(void)f3937(K2_34822, P15_34825, 0.0, w_34827, made(SHAPE(641), {s2_34826, Value(less(({ const Value t65144 = T6_34824; ({ const Value t65145[] = {Value(2.0)}; invoke(t65144, NM(61), SITE(40128), t65145, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t65147 = listed({TX(2498), TX(2499), TX(2500), TX(2501)}); element(t65147, ({ const Value t65146[] = {s2_34826, Value(4.0)}; call(G.mod2_3980, undefined, t65146, uint32_t(2)); })); })}));
for (Walk t65148(listed({Value(((-w_34827) * 0.56)), Value((w_34827 * 0.56))})); t65148.next();) { Value a2_34829 = t65148.now();
(void)({ const Value t65149[] = {K2_34822, P15_34825, a2_34829, Value(2.4)}; call(G.lantern_4028, undefined, t65149, uint32_t(4)); });
}
(void)f3978(K2_34822, P15_34825, ((-w_34827) * 0.98), s2_34826);
Value t_34828 = ({ const Value t65150[] = {K2_34822}; call(G.hourOf_3915, undefined, t65150, uint32_t(1)); });
if ((less(t_34828, Value(6.0), 1) && less(t_34828, Value(18.0), 0))) {
(void)({ const Value t65151[] = {K2_34822, add(get(i_34823, NM(103), SITE(40129)), Value(3.0)), Value((num(get(i_34823, NM(522), SITE(40130))) - 0.4)), Value(3.0), s2_34826, Value((w_34827 * 0.6))}; call(G.crowd3_4036, undefined, t65151, uint32_t(6)); });
}
return undefined;
}
Value w3977(const Call& c) { (void)c;  return Value(f3977(c[0], c[1], c[2])); }
// ledwall 125134
Value f3999(Value K2_35078, Value i_35079, Value T6_35080) { Globals& G = *now_; 
Value P15_35081 = ({ const Value t65960[] = {K2_35078, T6_35080}; call(G.at10_4034, undefined, t65960, uint32_t(2)); }); Value f3_35082 = ({ const Value t65961[] = {K2_35078}; call(G.near6_3193, undefined, t65961, uint32_t(1)); }); Value s2_35083 = get(i_35079, NM(516), SITE(40517));
(void)({ const Value t65962 = P15_35081; ({ const Value t65963[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65964[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_35082, undefined, t65964, uint32_t(1)); })}; invoke(t65962, NM(488), SITE(40518), t65963, uint32_t(5)); }); });
(void)({ const Value t65965[] = {K2_35078, P15_35081, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_35083, made(SHAPE(616), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3933, undefined, t65965, uint32_t(10)); });
(void)({ const Value t65966[] = {K2_35078, P15_35081, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_35083}; call(G.face4_4043, undefined, t65966, uint32_t(8)); });
(void)({ const Value t65967[] = {K2_35078, P15_35081, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65968[] = {get(G.WORD_3923, NM(1769), SITE(40519)), ({ const Value t65969 = T6_35080; ({ const Value t65970[] = {Value(1.0)}; invoke(t65969, NM(61), SITE(40520), t65970, uint32_t(1)); }); })}; call(G.pickOf3_3981, undefined, t65968, uint32_t(2)); }), ({ Value t65972 = G.BAND_3913; element(t65972, ({ const Value t65971[] = {s2_35083, Value(8.0)}; call(G.mod2_3980, undefined, t65971, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3932, undefined, t65967, uint32_t(9)); });
return undefined;
}
Value w3999(const Call& c) { (void)c;  return Value(f3999(c[0], c[1], c[2])); }
// function 125146
Value w4001(const Call& c) { (void)c;   const Value a2_35090 = c.fn->held_()[0];  Value __35091 = c[0]; Value e_35092 = c[1]; 
return listed({listed({Value(({ double t66024 = (num(a2_35090) - 15.0); (t66024 + (num(e_35092) * 5.0)); })), Value(0.7)}), listed({Value(({ double t66025 = (num(a2_35090) - 15.0); (t66025 + (num(e_35092) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_35092) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// leaf4 129355
Value f4046(Value q2_35490) { 
return ({ const Value t66871 = ({ const Value t66868 = ({ const Value t66866 = q2_35490; !truthy(t66866) ? t66866 : Value(({ Value t66865 = element(q2_35490, 1.0); less(t66865, Value((num(element(q2_35490, 0.0)) * 1.12)), 1); })); }); !truthy(t66868) ? t66868 : Value(({ Value t66867 = element(q2_35490, 1.0); less(t66867, Value((num(element(q2_35490, 2.0)) * 1.3)), 1); })); }); !truthy(t66871) ? t66871 : Value(less(({ Value t66870 = ({ Value t66869 = element(q2_35490, 0.0); add(t66869, element(q2_35490, 1.0)); }); add(t66870, element(q2_35490, 2.0)); }), Value(330.0), 0)); });
}
// sum5 129357
Value f4047(Value q2_35491) { 
return ({ Value t66873 = ({ Value t66872 = element(q2_35491, 0.0); add(t66872, element(q2_35491, 1.0)); }); add(t66873, element(q2_35491, 2.0)); });
}
// one11 129963
double f4129(Value x_36162, Value y_36163, Value d_36164) { 
return (std::fabs((num(x_36162) - num(y_36163))) / Jmax(num(d_36164), 3.0));
}
// function 130109
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36285 = c[0]; 
return ({ const Value t68186[] = {sc_36257, get(e_36285, NM(1204), SITE(41949))}; call(G.H_2_4235, undefined, t68186, uint32_t(2)); });
}
// function 130132
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36295 = c[0]; 
return ({ const Value t68205[] = {sc_36257, get(e_36295, NM(1204), SITE(41975))}; call(G.R__4231, undefined, t68205, uint32_t(2)); });
}
// function 130167
Value w4176(const Call& c) { (void)c;   const Value S44_36305 = c.fn->held_()[0];  Value e_36327 = c[0]; Value i_36328 = c[1]; 
return element(S44_36305, i_36328);
}
// on14 130275
double f4215(Value p_36499, double dx_36434, double dz_36435) { 
return ({ double t68480 = (num(element(p_36499, 0.0)) * dx_36434); (t68480 + (num(element(p_36499, 2.0)) * dz_36435)); });
}
// rims 130394
Value f4228(Value sc_36611, Value out10_36612, Value S03_36613, Value S110_36614, Value bri_36615) { Globals& G = *now_; 
Value w_36616 = get(sc_36611, NM(4), SITE(42338)); Value land2_36617 = get(sc_36611, NM(104), SITE(42339)); Value id_36618 = get(get(w_36616, NM(104), SITE(42340)), NM(80), SITE(42341)); bool dry6_36619 = (equal(id_36618, TX(48)) && !truthy(get(sc_36611, NM(548), SITE(42342)))); Value green5_36620 = element(made(SHAPE(666), {TX(24), TX(24)}), id_36618);
if ((!truthy(green5_36620) && !dry6_36619)) {
return undefined;
}
for (Walk t68626(bri_36615); t68626.next();) { Value b_36621 = t68626.now();
{
if (truthy(({ const Value t68629 = ({ const Value t68628 = ({ const Value t68627 = get(b_36621, NM(137), SITE(42343)); truthy(t68627) ? t68627 : Value(less(get(b_36621, NM(693), SITE(42344)), Value((dry6_36619 ? 6.0 : 14.0)), 0)); }); truthy(t68628) ? t68628 : Value(less(S110_36614, Value((num(get(b_36621, NM(103), SITE(42345))) - 130.0)), 0)); }); truthy(t68629) ? t68629 : Value(less(S03_36613, add(get(b_36621, NM(101), SITE(42346)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36622 = (num(({ Value t68630 = get(b_36621, NM(103), SITE(42347)); add(t68630, get(b_36621, NM(101), SITE(42348))); })) / 2.0);
for (Walk t68631(listed({Value((-1.0)), Value(1.0)})); t68631.next();) { Value side8_36623 = t68631.now();
for (Walk t68632(listed({Value((-1.0)), Value(1.0)})); t68632.next();) { Value bank7_36624 = t68632.now();
{
double key7_36625 = double(i32(num(({ Value t68633 = add(Value((num(get(b_36621, NM(103), SITE(42349))) * 4.0)), side8_36623); add(t68633, Value((num(bank7_36624) * 2.0))); }))) | i32(0.0));
{ Box* i_36626 = box(Value(0.0)); double D11_36627 = 6.0;
for (bool t68635 = false;; t68635 = true) { if (t68635) { i_36626 = box(i_36626->v); (i_36626->v = Value((num(i_36626->v) + 1.0)));
(void)(D11_36627 = ({ double t68634 = D11_36627; (t68634 + (1.9 + (D11_36627 * 0.03))); }));
 } if (!(D11_36627 < 190.0)) break;
{
Value q2_36629 = ({ Value t68637 = f4229(0.0, key7_36625, i_36626); add(t68637, Value((0.35 * num(({ const Value t68636[] = {Value(key7_36625), Value(1841.0), Value((D11_36627 / 11.0))}; call(G.noise_269, undefined, t68636, uint32_t(3)); }))))); });
if (less(q2_36629, Value((dry6_36619 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36630 = ({ double t68638 = (less(side8_36623, Value(0.0), 0) ? 36.0 : 49.0); (t68638 + D11_36627); }); Value c2_36631 = add(Value(mid6_36622), ({ const Value t68639 = land2_36617; ({ const Value t68640[] = {b_36621, Value(z_36630), side8_36623}; invoke(t68639, NM(245), SITE(42350), t68640, uint32_t(3)); }); })); double want_36632 = (0.3 + (1.4 * num(f4229(1.0, key7_36625, i_36626))));
Value X0_36633 = add(c2_36631, Value((num(bank7_36624) * (((num(get(b_36621, NM(85), SITE(42351))) * 0.5) + (z_36630 * 0.06)) + 60.0)))); Value X1_36634 = c2_36631;
if ((({ double t68642 = ({ Value t68641 = X0_36633; Jmax(num(t68641), num(X1_36634)); }); (t68642 < (num(S03_36613) - 15.0)); }) || ({ double t68644 = ({ Value t68643 = X0_36633; Jmin(num(t68643), num(X1_36634)); }); less(Value(t68644), add(S110_36614, Value(15.0)), 1); }))) {
continue;
}
{ double e_36643 = 0.0;
for (; (e_36643 < 10.0); (e_36643 = (e_36643 + 1.0))) {
{
double m3_36644 = (num(({ Value t68646 = X0_36633; add(t68646, X1_36634); })) / 2.0);
if (less(({ const Value t68647 = land2_36617; ({ const Value t68648[] = {Value(m3_36644), Value(z_36630), side8_36623}; invoke(t68647, NM(531), SITE(42352), t68648, uint32_t(3)); }); }), Value(want_36632), 0)) {
(void)(X0_36633 = Value(m3_36644));
} else {
(void)(X1_36634 = Value(m3_36644));
}
}
} }
double X_36635 = (num(({ Value t68649 = X0_36633; add(t68649, X1_36634); })) / 2.0);
{ double e_36645 = 0.0;
for (; (e_36645 < 9.0); (e_36645 = (e_36645 + 1.0))) {
{
Value p2_36646 = ({ const Value t68651 = sc_36611; ({ const Value t68652[] = {Value(X_36635), out10_36612}; invoke(t68651, NM(178), SITE(42353), t68652, uint32_t(2)); }); }); Value o2_36647 = ({ Value t68653 = (less(side8_36623, Value(0.0), 0) ? get(p2_36646, NM(768), SITE(42354)) : get(p2_36646, NM(774), SITE(42355))); add(t68653, Value(D11_36627)); }); double u_36648 = ({ double t68654 = X_36635; (t68654 + (num(bank7_36624) * 3.0)); });
if ((std::fabs(({ Value t68661 = ({ const Value t68655 = sc_36611; ({ const Value t68656[] = {({ const Value t68657 = sc_36611; ({ const Value t68658[] = {Value(u_36648), out10_36612}; invoke(t68657, NM(178), SITE(42356), t68658, uint32_t(2)); }); }), side8_36623, o2_36647, Value(u_36648)}; invoke(t68655, NM(775), SITE(42357), t68656, uint32_t(4)); }); }); (num(t68661) - num(({ const Value t68659 = sc_36611; ({ const Value t68660[] = {p2_36646, side8_36623, o2_36647, Value(X_36635)}; invoke(t68659, NM(775), SITE(42358), t68660, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36635 = ({ double t68662 = X_36635; (t68662 + (num(bank7_36624) * 1.5)); }));
}
} }
if (((less(Value(X_36635), S03_36613, 0) || less(Value(X_36635), S110_36614, 3)) || ((({ double t68663 = X_36635; (t68663 > (num(get(b_36621, NM(103), SITE(42359))) - 3.0)); }) && ({ double t68664 = X_36635; less(Value(t68664), add(get(b_36621, NM(101), SITE(42360)), Value(3.0)), 0); })) && (D11_36627 < 9.0)))) {
continue;
}
Value p_36636 = ({ const Value t68665 = sc_36611; ({ const Value t68666[] = {Value(X_36635), out10_36612}; invoke(t68665, NM(178), SITE(42361), t68666, uint32_t(2)); }); }); Value o_36637 = ({ Value t68667 = (less(side8_36623, Value(0.0), 0) ? get(p_36636, NM(768), SITE(42362)) : get(p_36636, NM(774), SITE(42363))); add(t68667, Value(D11_36627)); }); Value h4_36638 = ({ const Value t68668 = sc_36611; ({ const Value t68669[] = {p_36636, side8_36623, o_36637, Value(X_36635)}; invoke(t68668, NM(775), SITE(42364), t68669, uint32_t(4)); }); });
if (!equal(({ const Value t68670 = sc_36611; ({ const Value t68671[] = {Value(X_36635), Value(z_36630), h4_36638}; invoke(t68670, NM(777), SITE(42365), t68671, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36639 = ({ const Value t68672[] = {Value(((num(({ const Value t68673 = sc_36611; ({ const Value t68674[] = {({ const Value t68675 = sc_36611; ({ const Value t68676[] = {Value((X_36635 + 3.0)), out10_36612}; invoke(t68675, NM(178), SITE(42366), t68676, uint32_t(2)); }); }), side8_36623, o_36637, Value((X_36635 + 3.0))}; invoke(t68673, NM(775), SITE(42367), t68674, uint32_t(4)); }); })) - num(h4_36638)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68672, uint32_t(3)); }); Value hd_36640 = ({ const Value t68677[] = {Value(((num(({ const Value t68678 = sc_36611; ({ const Value t68679[] = {p_36636, side8_36623, add(o_36637, Value(3.0)), Value(X_36635)}; invoke(t68678, NM(775), SITE(42368), t68679, uint32_t(4)); }); })) - num(h4_36638)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68677, uint32_t(3)); }); bool stone3_36641 = (dry6_36619 || less(q2_36629, Value(0.34), 0));
{ Box* m3_36649 = box(Value(0.0)); double M7_36650 = (1.0 + double(i32((num(f4229(2.0, key7_36625, i_36626)) * 2.6)) | i32(0.0)));
for (bool t68680 = false;; t68680 = true) { if (t68680) { m3_36649 = box(m3_36649->v); (m3_36649->v = Value((num(m3_36649->v) + 1.0)));
 } if (!less(m3_36649->v, Value(M7_36650), 0)) break;
(void)({ double t68685 = X_36635; double t68686 = (stone3_36641 ? ({ double t68683 = (dry6_36619 ? (0.5 + ({ double t68681 = (1.1 * num(f4229(3.0, key7_36625, i_36626))); (t68681 * num(f4229(3.0, key7_36625, i_36626))); })) : (0.7 + ({ double t68682 = (2.0 * num(f4229(3.0, key7_36625, i_36626))); (t68682 * num(f4229(3.0, key7_36625, i_36626))); }))); (t68683 * (truthy(m3_36649->v) ? 0.6 : 1.0)); }) : ({ double t68684 = (0.8 + (1.1 * num(f4229(4.0, key7_36625, i_36626)))); (t68684 * (truthy(m3_36649->v) ? 0.7 : 1.0)); })); Value t68687 = Value(function(w4230, "", 1, {Value(key7_36625), Value(reinterpret_cast<uint64_t>(m3_36649), 0), Value(reinterpret_cast<uint64_t>(i_36626), 0)}, 2)); f4220(sc_36611, out10_36612, p_36636, side8_36623, o_36637, t68685, z_36630, h4_36638, hx7_36639, hd_36640, t68686, (stone3_36641 ? null : green5_36620), t68687, num(m3_36649->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 132413
Value w4411(const Call& c) { (void)c;     Value u_38154 = c[0]; 
return u_38154;
}
// nor 138018
Value f4656(Value x_39913, double y_39914, double b_39915, Box* ex_39751, Box* eb_39752) { 
Value v_39916 = listed({Value(({ double t74233 = (num(element(ex_39751->v, 0.0)) * num(x_39913)); (t74233 + (num(element(eb_39752->v, 0.0)) * b_39915)); })), Value(y_39914), Value(({ double t74234 = (num(element(ex_39751->v, 1.0)) * num(x_39913)); (t74234 + (num(element(eb_39752->v, 1.0)) * b_39915)); }))}); double g_39917 = num(({ const Value t74237 = ({ const Value t74235 = global(NM(14), SITE(45919)); ({ Arr* t74236 = array(1); spread(t74236, v_39916); const Value t74236r = invoke(t74235, NM(1882), SITE(45920), t74236->a, uint32_t(t74236->n)); keep(t74236); t74236r; }); }); truthy(t74237) ? t74237 : Value(1.0); }));
return ({ const Value t74238 = v_39916; ({ const Value t74239[] = {Value(function(w4657, "", 1, {Value(g_39917)}, 2))}; invoke(t74238, NM(16), SITE(45921), t74239, uint32_t(1)); }); });
}
// body 138556
Value w4739(const Call& c) { (void)c;   const Value lots_40364 = c.fn->held_()[0]; const Value out10_40332 = c.fn->held_()[1]; const Value ex_40361 = c.fn->held_()[2]; const Value eb_40362 = c.fn->held_()[3]; const Value H7_40340 = c.fn->held_()[4]; const Value swim2_40335 = c.fn->held_()[5]; const Value sc_40330 = c.fn->held_()[6]; const Value X_40355 = c.fn->held_()[7]; const Value Z7_40356 = c.fn->held_()[8]; const Value i_40331 = c.fn->held_()[9]; const Value sg_40338 = c.fn->held_()[10]; const double cs2_40347 = num(c.fn->held_()[11]); const double sn_40348 = num(c.fn->held_()[12]);  Value s2_40401 = c[0]; 
Value e_40402 = ({ const Value t74904 = ({ const Value t74902 = lots_40364; ({ const Value t74903[] = {get(s2_40401, NM(1318), SITE(46460))}; invoke(t74902, NM(75), SITE(46461), t74903, uint32_t(1)); }); }); truthy(t74904) ? t74904 : listed({Value(0.0), Value(0.0), f4736(Value(0.0), Value(0.0), swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348)}); }); double y02_40403 = ({ Value t74905 = element(e_40402, 2.0); (num(t74905) - num(get(out10_40332, NM(8), SITE(46462)))); });
return made(SHAPE(708), {Value(function(w4740, "at", 3, {Value(y02_40403), X_40355, ex_40361, eb_40362, Z7_40356}, 2)), ex_40361, eb_40362, get(H7_40340, NM(566), SITE(46463)), Value((truthy(({ const bool t74910 = !equal(swim2_40335, ({ 0.0; undefined; })); t74910 ? Value(t74910) : get(H7_40340, NM(732), SITE(46468)); })) ? 0.0 : (truthy(({ const Value t74909 = ({ const Value t74908 = get(s2_40401, NM(176), SITE(46465)); truthy(t74908) ? t74908 : Value(equal(get(s2_40401, NM(1870), SITE(46466)), TX(2612))); }); truthy(t74909) ? t74909 : Value(equal(get(s2_40401, NM(1870), SITE(46467)), TX(2300))); })) ? 0.0 : ({ double t74907 = (({ Value t74906 = element(e_40402, 2.0); (num(t74906) - num(element(e_40402, 0.0))); }) + 0.35); (t74907 + Jmax(0.0, num(get(s2_40401, NM(368), SITE(46464))))); }))))});
}
// function 139945
Value w4844(const Call& c) { (void)c;   const Value S44_40961 = c.fn->held_()[0]; const Value out10_40945 = c.fn->held_()[1]; Box* n3_40988 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_40987 = c.fn->held_()[3]; const double a2_40948 = num(c.fn->held_()[4]); const Value b_40949 = c.fn->held_()[5]; const Value cache2_40950 = c.fn->held_()[6]; const Value sc_40943 = c.fn->held_()[7]; const Value S03_40947 = c.fn->held_()[8];  Value e_41013 = c[0]; Value i_41014 = c[1]; 
if (truthy(({ const bool t76298 = f4855(get(e_41013, NM(481), SITE(47398)), a2_40948, b_40949); !t76298 ? Value(t76298) : ({ const Value t76297 = ({ const bool t76296 = !truthy(get(e_41013, NM(589), SITE(47399))); t76296 ? Value(t76296) : get(S44_40961, NM(491), SITE(47400)); }); truthy(t76297) ? t76297 : Value((Jmod(num(i_41014), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76299 = get(out10_40945, NM(197), SITE(47401)); ({ const Value t76300[] = {({ Obj* t76301 = object(7); t76301->put(NM(124), ({ Value t76302 = get(e_41013, NM(481), SITE(47402)); Value t76303 = f4839(get(e_41013, NM(473), SITE(47403)), s2_40987); f4853(t76302, t76303, get(e_41013, NM(8), SITE(47404)), out10_40945, cache2_40950, sc_40943, S03_40947); })); t76301->put(NM(61), get(e_41013, NM(61), SITE(47405))); t76301->put(NM(186), get(e_41013, NM(186), SITE(47406))); t76301->put(NM(60), get(e_41013, NM(60), SITE(47407))); t76301->put(NM(221), add(Value((num(n3_40988->v) * 2.0)), s2_40987)); copyInto(t76301, get(e_41013, NM(147), SITE(47408))); copyInto(t76301, (truthy(get(e_41013, NM(769), SITE(47412))) ? made(SHAPE(724), {({ Value t76305 = get(e_41013, NM(481), SITE(47409)); f4853(t76305, f4839(Value(({ Value t76304 = get(e_41013, NM(473), SITE(47410)); (num(t76304) - num(get(e_41013, NM(769), SITE(47411)))); })), s2_40987), Value(0.05), out10_40945, cache2_40950, sc_40943, S03_40947); })}) : Value(object()))); Value{t76301}; })}; invoke(t76299, NM(2), SITE(47413), t76300, uint32_t(1)); }); });
}
return undefined;
}
// frame5 140445
Value f4914(Value X_41516, Value q2_41517, Value L5_41443, Value sc_41442, Value cache2_41449, Value out10_41444) { Globals& G = *now_; 
for (Walk t77060(listed({get(q2_41517, NM(207), SITE(47923)), get(q2_41517, NM(329), SITE(47924))})); t77060.next();) { Value o_41520 = t77060.now();
{
double y_41521 = f4911(X_41516, o_41520, sc_41442, cache2_41449, out10_41444);
(void)({ double t77061 = (num(X_41516) - 0.16); Value t77062 = add(X_41516, Value(0.16)); double t77063 = (num(o_41520) - 0.16); Value t77064 = add(o_41520, Value(0.16)); double t77065 = G.TOP8_4650; Value t77066 = G.STEEL9_4642; f4909(t77061, t77062, t77063, t77064, y_41521, t77065, t77066, get(q2_41517, NM(58), SITE(47925)), L5_41443, out10_41444, cache2_41449, sc_41442); });
if ((y_41521 > (-1.0))) {
(void)({ double t77067 = (num(X_41516) - 0.7); Value t77068 = add(X_41516, Value(0.7)); double t77069 = (num(o_41520) - 0.42); Value t77070 = add(o_41520, Value(0.42)); Value t77071 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4909(t77067, t77068, t77069, t77070, y_41521, 0.32, t77071, get(q2_41517, NM(58), SITE(47926)), L5_41443, out10_41444, cache2_41449, sc_41442); });
}
}
}
for (Walk t77072(listed({Value(G.LOW10_4649), Value((G.TOP8_4650 - 0.12))})); t77072.next();) { Value y_41522 = t77072.now();
(void)({ double t77073 = (num(X_41516) - 0.17); double t77074 = (num(X_41516) - 0.17); Value t77075 = get(q2_41517, NM(207), SITE(47927)); Value t77076 = get(q2_41517, NM(329), SITE(47928)); Value t77077 = add(y_41522, Value(0.12)); f4907(Value(t77073), Value(t77074), t77075, t77076, y_41522, t77077, f4905(G.STEEL9_4642, 0.9), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
}
(void)({ double t77078 = (num(X_41516) - 0.17); Value t77079 = add(X_41516, Value(0.17)); Value t77080 = get(q2_41517, NM(207), SITE(47929)); Value t77081 = get(q2_41517, NM(329), SITE(47930)); double t77082 = G.LOW10_4649; f4908(Value(t77078), t77079, t77080, t77081, t77082, f4905(G.STEEL9_4642, 0.5), MISSING, L5_41443, out10_41444, cache2_41449, sc_41442); });
double n3_41518 = Jround((({ Value t77083 = get(q2_41517, NM(329), SITE(47931)); (num(t77083) - num(get(q2_41517, NM(207), SITE(47932)))); }) / 1.1)); double d_41519 = (({ Value t77084 = get(q2_41517, NM(329), SITE(47933)); (num(t77084) - num(get(q2_41517, NM(207), SITE(47934)))); }) / n3_41518);
{ double i_41523 = 0.0;
for (; (i_41523 < n3_41518); (i_41523 = (i_41523 + 1.0))) {
{
Value o0_41524 = ({ Value t77086 = get(q2_41517, NM(207), SITE(47935)); add(t77086, Value((i_41523 * d_41519))); }); Value o1_41525 = add(o0_41524, Value(d_41519)); const Value t77087 = listOf((truthy(double(i32(i_41523) & i32(1.0))) ? listed({Value((G.TOP8_4650 - 0.12)), Value((G.LOW10_4649 + 0.12))}) : listed({Value((G.LOW10_4649 + 0.12)), Value((G.TOP8_4650 - 0.12))}))); Value y02_41526 = element(t77087, 0.0); Value y12_41527 = element(t77087, 1.0);
(void)({ const Value t77088 = L5_41443; ({ const Value t77089[] = {({ double t77090 = (num(X_41516) - 0.16); f4904(Value(t77090), o0_41524, Value((num(y02_41526) - 0.04)), out10_41444, cache2_41449, sc_41442); }), ({ double t77091 = (num(X_41516) - 0.16); f4904(Value(t77091), o1_41525, Value((num(y12_41527) - 0.04)), out10_41444, cache2_41449, sc_41442); }), ({ double t77092 = (num(X_41516) - 0.16); f4904(Value(t77092), o1_41525, add(y12_41527, Value(0.04)), out10_41444, cache2_41449, sc_41442); }), ({ double t77093 = (num(X_41516) - 0.16); f4904(Value(t77093), o0_41524, add(y02_41526, Value(0.04)), out10_41444, cache2_41449, sc_41442); }), f4905(G.STEEL9_4642, 0.8), Value(3.0)}; invoke(t77088, NM(767), SITE(47936), t77089, uint32_t(6)); }); });
}
} }
return undefined;
}
// bar4 140512
Value f4919(double h4_41568, double t_41569, Value c2_41570, Value L5_41443, Value X0_41562, Value o_41564, double y_41565, Value X1_41563, double e_41566, Value out10_41444, Value cache2_41449, Value sc_41442) { 
return ({ const Value t77106 = L5_41443; ({ const Value t77107[] = {f4904(X0_41562, o_41564, Value((y_41565 + h4_41568)), out10_41444, cache2_41449, sc_41442), f4904(X1_41563, o_41564, Value((e_41566 + h4_41568)), out10_41444, cache2_41449, sc_41442), f4904(X1_41563, o_41564, Value(((e_41566 + h4_41568) + t_41569)), out10_41444, cache2_41449, sc_41442), f4904(X0_41562, o_41564, Value(((y_41565 + h4_41568) + t_41569)), out10_41444, cache2_41449, sc_41442), c2_41570, Value(3.0)}; invoke(t77106, NM(767), SITE(47946), t77107, uint32_t(6)); }); });
}
// v 140885
double f4969(double b_41921, Value n3_41912, Value sd_41882, Value C7_41885, Value X_41899, double z_41891) { Globals& G = *now_; 
return ((b_41921 + (((b_41921 > 0.0) && less(Value(b_41921), n3_41912, 0)) ? (0.7 * num(({ const Value t77541[] = {add(sd_41882, get(C7_41885, NM(221), SITE(48244))), Value((1621.0 + b_41921)), Value(((num(X_41899) / 130.0) + z_41891))}; call(G.noise_269, undefined, t77541, uint32_t(3)); }))) : 0.0)) / num(n3_41912));
}
// function 144962
Value w5184(const Call& c) { (void)c;   const double dx_43033 = num(c.fn->held_()[0]); const double dz_43032 = num(c.fn->held_()[1]); const Value s2_43043 = c.fn->held_()[2]; const Value n3_42799 = c.fn->held_()[3]; const Value m3_42800 = c.fn->held_()[4]; const double M7_42793 = num(c.fn->held_()[5]); const Value ring7_42797 = c.fn->held_()[6];  const Value t79696 = listOf(c[0]); Value p_43048 = element(t79696, 0.0); Value o_43049 = element(t79696, 1.0); 
Value z_43050 = ({ Value t79697 = element(p_43048, 0.0); add(t79697, Value((dx_43033 * num(o_43049)))); }); double x_43051 = Jmax(0.0, ({ Value t79698 = element(p_43048, 1.0); (num(t79698) - (dz_43032 * num(o_43049))); }));
return listed({Value((num(s2_43043) * x_43051)), f5182(z_43050, x_43051, n3_42799, m3_42800, M7_42793, ring7_42797), z_43050});
}
// function 146525
Value w5305(const Call& c) { Globals& G = *now_; (void)c;   const double X_43746 = num(c.fn->held_()[0]);  Value q2_43752 = c[0]; 
return Value(({ double t80197 = std::fabs((num(get(q2_43752, NM(103), SITE(49716))) - X_43746)); (t80197 < (G.APART_1552 + 8.0)); }));
}
// P15 154763
Value f5382(Value X_44526, Value Y_44527, Value cx_44515, Value k_44514, Value cy_44516) { 
return listed({add(cx_44515, Value((num(X_44526) * num(k_44514)))), Value((num(cy_44516) - (num(Y_44527) * num(k_44514))))});
}
// up6 155992
Value f5401(Value k_44628) { 
return Value(function(w5402, "", 2, {k_44628}, 2));
}
// ctx 172864
Value f5695(Value s2_46149, Box* n3_46056, Value D11_46055) { 
Value st6_46150 = ({ const Value t85221 = get(s2_46149, NM(2212), SITE(53824)); truthy(t85221) ? t85221 : made(SHAPE(881), {Value(object()), Value(object())}); }); Value bests_46151 = ({ const Value t85224 = ({ const Value t85222 = global(NM(50), SITE(53825)); ({ const Value t85223[] = {get(get(s2_46149, NM(2104), SITE(53826)), NM(2086), SITE(53827))}; invoke(t85222, NM(71), SITE(53828), t85223, uint32_t(1)); }); }); ({ const Value t85225[] = {Value(function(w5696, "", 1, {}, 2))}; invoke(t85224, NM(16), SITE(53829), t85225, uint32_t(1)); }); }); Value best2_46152 = element(({ const Value t85226 = bests_46151; ({ const Value t85227[] = {Value(function(w5697, "", 2, {}, 2))}; invoke(t85226, NM(78), SITE(53830), t85227, uint32_t(1)); }); }), 0.0); Value both2_46153 = ({ const Value t85231 = ({ const Value t85228 = global(NM(50), SITE(53831)); ({ const Value t85229[] = {({ const Value t85230 = get(get(s2_46149, NM(2104), SITE(53832)), NM(57), SITE(53833)); truthy(t85230) ? t85230 : Value(object()); })}; invoke(t85228, NM(112), SITE(53834), t85229, uint32_t(1)); }); }); ({ const Value t85232[] = {Value(function(w5698, "", 1, {s2_46149}, 2))}; invoke(t85231, NM(208), SITE(53835), t85232, uint32_t(1)); }); });
return made(SHAPE(882), {s2_46149, get(st6_46150, NM(116), SITE(53836)), get(st6_46150, NM(2138), SITE(53837)), Value(f5694(s2_46149, D11_46055)), ({ const Value t85233 = D11_46055; ({ const Value t85234[] = {s2_46149}; invoke(t85233, NM(1463), SITE(53838), t85234, uint32_t(1)); }); }), ({ const Value t85235 = best2_46152; !truthy(t85235) ? t85235 : element(best2_46152, 1.0); }), (truthy(both2_46153) ? element(get(get(s2_46149, NM(2104), SITE(53839)), NM(2086), SITE(53840)), both2_46153) : Value(0.0)), (truthy(both2_46153) ? element(get(get(s2_46149, NM(2104), SITE(53841)), NM(57), SITE(53842)), both2_46153) : Value(0.0)), ({ const Value t85237 = get(get(st6_46150, NM(116), SITE(53843)), NM(154), SITE(53844)); !t85237.none() ? t85237 : Value((less(get(get(s2_46149, NM(2104), SITE(53845)), NM(2235), SITE(53846)), Value(4.0), 1) && (({ Value t85236 = get(get(s2_46149, NM(2104), SITE(53847)), NM(2235), SITE(53848)); (num(t85236) / Jmax(1.0, num(get(get(s2_46149, NM(2104), SITE(53849)), NM(1177), SITE(53850))))); }) > 0.55))); })});
}
Value w5695(const Call& c) { (void)c; Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46055 = c.fn->held_()[1]; return Value(f5695(c[0], n3_46056, D11_46055)); }
// function 173921
Value w5808(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46541 = c.fn->held_()[0];  Value i2_46557 = c[0]; 
return Value(({ Value t86285 = get(element(G.CARS6_5749, i2_46557), NM(2178), SITE(54768)); less(t86285, Value(Jmin(3.0, num(add(({ const Value t86284[] = {s2_46541}; call(G.tier_5908, undefined, t86284, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 175474
Value w5899(const Call& c) { (void)c;   const Value e_46853 = c.fn->held_()[0];  Value k3_46861 = c[0]; 
return Value(({ Value t87436 = element(get(e_46853, NM(2348), SITE(55837)), k3_46861); !equal(t87436, get(e_46853, NM(2347), SITE(55838))); }));
}
// nextRun 175565
Value f5916(Value s2_46919) { Globals& G = *now_; 
Value e_46920 = get(s2_46919, NM(2255), SITE(56033));
if ((!truthy(e_46920) || !equal(get(e_46920, NM(1913), SITE(56034)), TX(968)))) {
return null;
}
Value car3_46921 = ({ const Value t87604[] = {s2_46919}; call(G.carOf2_5949, undefined, t87604, uint32_t(1)); }); Value race2_46922 = ({ const bool t87605 = equal(get(e_46920, NM(1230), SITE(56035)), TX(3356)); !t87605 ? Value(t87605) : get(e_46920, NM(2347), SITE(56036)); }); Value t_46923 = (truthy(race2_46922) ? get(e_46920, NM(2211), SITE(56037)) : null); double w_46924 = (truthy(({ const Value t87607 = race2_46922; !truthy(t87607) ? t87607 : get(e_46920, NM(2305), SITE(56040)); })) ? ({ Value t87606 = get(e_46920, NM(2306), SITE(56038)); Jmax(num(t87606), num(get(t_46923, NM(2306), SITE(56039)))); }) : 0.0);
return ({ Obj* t87608 = object(23); t87608->put(NM(83), get(e_46920, NM(83), SITE(56041))); t87608->put(NM(502), ({ const Value t87609[] = {s2_46919}; call(G.dayOf3_5983, undefined, t87609, uint32_t(1)); })); t87608->put(NM(1145), made(SHAPE(960), {({ const Value t87610 = get(e_46920, NM(1580), SITE(56042)); truthy(t87610) ? t87610 : TX(2); }), ({ const Value t87611 = get(e_46920, NM(1903), SITE(56043)); truthy(t87611) ? t87611 : (truthy(get(e_46920, NM(1580), SITE(56047))) ? null : (equal(get(e_46920, NM(83), SITE(56046)), TX(3552)) ? TX(3654) : (equal(get(e_46920, NM(83), SITE(56045)), TX(3581)) ? (equal(get(e_46920, NM(221), SITE(56044)), TX(3606)) ? TX(2216) : TX(3654)) : TX(3336)))); })})); copyInto(t87608, (truthy(({ const Value t87612[] = {s2_46919, e_46920, get(e_46920, NM(1458), SITE(56048))}; call(G.flat10_5843, undefined, t87612, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87608->put(NM(425), (((!truthy(get(e_46920, NM(1580), SITE(56051))) && !truthy(get(e_46920, NM(1903), SITE(56052)))) && !truthy(({ const Value t87616 = listed({TX(3552), TX(3581)}); ({ const Value t87617[] = {get(e_46920, NM(83), SITE(56053))}; invoke(t87616, NM(443), SITE(56054), t87617, uint32_t(1)); }); }))) ? ({ const Value t87613 = G.TALE_6007; ({ const Value t87614[] = {s2_46919, made(SHAPE(961), {({ const Value t87615[] = {s2_46919}; call(G.dayOf3_5983, undefined, t87615, uint32_t(1)); }), (truthy(race2_46922) ? get(e_46920, NM(2347), SITE(56049)) : TX(2))})}; invoke(t87613, NM(2219), SITE(56050), t87614, uint32_t(2)); }); }) : TX(2))); t87608->put(NM(544), ({ Obj* t87618 = object(5); copyInto(t87618, ({ const Value t87619[] = {e_46920}; call(G.skyAt_5944, undefined, t87619, uint32_t(1)); })); t87618->put(NM(502), ({ const Value t87620[] = {get(s2_46919, NM(2136), SITE(56055)), ({ const Value t87623 = ({ Value t87622 = made(SHAPE(962), {Value(4.0), Value(5.0), Value(6.0)}); element(t87622, ({ const Value t87621[] = {s2_46919}; call(G.dayOf3_5983, undefined, t87621, uint32_t(1)); })); }); truthy(t87623) ? t87623 : Value(0.0); })}; call(G.yearDay_5680, undefined, t87620, uint32_t(2)); })); t87618->put(NM(516), ({ const Value t87624[] = {s2_46919}; call(G.landSeed_5945, undefined, t87624, uint32_t(1)); })); t87618->put(NM(1134), Value(std::floor((num(({ const Value t87625[] = {({ const Value t87626 = get(s2_46919, NM(516), SITE(56056)); truthy(t87626) ? t87626 : Value(1.0); }), ({ const Value t87627[] = {s2_46919}; call(G.stamp2_5852, undefined, t87627, uint32_t(1)); }), lengthOf(get(e_46920, NM(221), SITE(56057)), SITE(56058)), Value(5.0)}; call(G.hash_268, undefined, t87625, uint32_t(4)); })) * 1000000.0)))); t87618->put(NM(81), Value(1.0)); Value{t87618}; })); t87608->put(NM(2369), Value(!!truthy(get(e_46920, NM(729), SITE(56059))))); t87608->put(NM(2276), Value(({ Value t87631 = ({ const Value t87628[] = {get(car3_46921, NM(532), SITE(56060)), get(e_46920, NM(1458), SITE(56061)), ({ const Value t87629[] = {e_46920}; call(G.groundOf_5839, undefined, t87629, uint32_t(1)); })}; call(G.over22_5838, undefined, t87628, uint32_t(3)); }); (num(t87631) * num(({ const Value t87630[] = {s2_46919, e_46920, get(car3_46921, NM(532), SITE(56062)), get(e_46920, NM(1458), SITE(56063))}; call(G.flatK_5844, undefined, t87630, uint32_t(4)); }))); }))); t87608->put(NM(1230), get(e_46920, NM(1230), SITE(56064))); t87608->put(NM(1458), get(e_46920, NM(1458), SITE(56065))); t87608->put(NM(500), (truthy(get(e_46920, NM(1895), SITE(56066))) ? TX(3655) : TX(1107))); t87608->put(NM(1146), f5907(s2_46919, car3_46921)); t87608->put(NM(2306), (truthy(({ const Value t87632 = get(e_46920, NM(2305), SITE(56068)); !truthy(t87632) ? t87632 : race2_46922; })) ? get(e_46920, NM(2306), SITE(56067)) : null)); t87608->put(NM(677), get(s2_46919, NM(677), SITE(56069))); t87608->put(NM(177), Value(!truthy(lengthOf(get(e_46920, NM(2104), SITE(56070)), SITE(56071))))); t87608->put(NM(2370), Value((truthy(get(e_46920, NM(1445), SITE(56073))) ? (truthy(get(e_46920, NM(2355), SITE(56072))) ? 30.0 : 12.0) : 45.0))); t87608->put(NM(2371), Value(!truthy(get(e_46920, NM(2349), SITE(56074))))); t87608->put(NM(467), f5911(s2_46919)); t87608->put(NM(2305), get(e_46920, NM(2305), SITE(56075))); t87608->put(NM(211), Value(!!truthy(get(e_46920, NM(211), SITE(56076))))); t87608->put(NM(1143), get(e_46920, NM(1143), SITE(56077))); t87608->put(NM(1079), (truthy(race2_46922) ? made(SHAPE(963), {({ const Value t87633[] = {Value((truthy(get(e_46920, NM(2305), SITE(56080))) ? (w_46924 - num(get(e_46920, NM(2306), SITE(56078)))) : Jmax(0.0, (-num(get(e_46920, NM(1143), SITE(56079)))))))}; call(G.r2_5735, undefined, t87633, uint32_t(1)); }), ({ const Value t87634[] = {Value((truthy(get(e_46920, NM(2305), SITE(56083))) ? (w_46924 - num(get(t_46923, NM(2306), SITE(56081)))) : Jmax(0.0, num(get(e_46920, NM(1143), SITE(56082))))))}; call(G.r2_5735, undefined, t87634, uint32_t(1)); })}) : made(SHAPE(963), {Value(0.0), Value(0.0)}))); t87608->put(NM(2211), (truthy(race2_46922) ? made(SHAPE(964), {get(e_46920, NM(2347), SITE(56084)), (truthy(get(e_46920, NM(2035), SITE(56087))) ? ({ const Value t87635[] = {get(e_46920, NM(2035), SITE(56085))}; call(G.carName_5755, undefined, t87635, uint32_t(1)); }) : ({ const Value t87636[] = {s2_46919, get(e_46920, NM(2347), SITE(56086))}; call(G.nameOf2_5858, undefined, t87636, uint32_t(2)); })), get(t_46923, NM(532), SITE(56088)), get(t_46923, NM(1600), SITE(56089)), get(t_46923, NM(2105), SITE(56090)), get(t_46923, NM(2306), SITE(56091)), (truthy(get(t_46923, NM(2105), SITE(56100))) ? ({ const Value t87637[] = {Value(({ double t87645 = ({ double t87643 = ({ Value t87640 = get(t_46923, NM(2105), SITE(56092)); (num(t87640) / num(({ Value t87639 = get(({ Value t87638 = G.T5_5754; element(t87638, get(t_46923, NM(532), SITE(56093))); }), NM(2022), SITE(56094)); element(t87639, get(e_46920, NM(1458), SITE(56095))); }))); }); (t87643 / num(({ const Value t87641[] = {get(t_46923, NM(532), SITE(56096)), get(e_46920, NM(1458), SITE(56097)), ({ const Value t87642[] = {e_46920}; call(G.groundOf_5839, undefined, t87642, uint32_t(1)); })}; call(G.over22_5838, undefined, t87641, uint32_t(3)); }))); }); (t87645 / num(({ const Value t87644[] = {s2_46919, e_46920, get(t_46923, NM(532), SITE(56098)), get(e_46920, NM(1458), SITE(56099))}; call(G.flatK_5844, undefined, t87644, uint32_t(4)); }))); }))}; call(G.r3_5736, undefined, t87637, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87608}; });
}
// function 178016
Value w6108(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47610 = c[0]; 
return ({ const Value t89919[] = {p3_47610, Value(0.14), TX(4224)}; call(G.spanner_2461, undefined, t89919, uint32_t(3)); });
}
// function 178319
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47670 = c.fn->held_()[0]; const double v_47669 = num(c.fn->held_()[1]);  Value p2_47676 = c[0]; 
(void)({ const Value t90038 = p2_47676; ({ const Value t90039[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t90038, NM(239), SITE(58165), t90039, uint32_t(3)); }); });
(void)({ const Value t90040[] = {p2_47676, Value(Jmax(0.14, (num(y_47670) - 0.035))), Value((0.4 + (0.4 * v_47669)))}; call(G.jack_2441, undefined, t90040, uint32_t(3)); });
(void)({ const Value t90041[] = {p2_47676, Value(Jmax(0.14, (num(y_47670) - 0.035)))}; call(G.wood3_6077, undefined, t90041, uint32_t(2)); });
return undefined;
}
// function 178398
Value w6146(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47751 = c.fn->held_()[0];  Value p2_47758 = c[0]; 
(void)({ const Value t90177 = p2_47758; ({ const Value t90178[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90177, NM(239), SITE(58235), t90178, uint32_t(3)); }); });
(void)({ const Value t90179[] = {p2_47758, Value(Jmax(0.14, (num(y_47751) - 0.035))), Value(0.3)}; call(G.jack_2441, undefined, t90179, uint32_t(3)); });
(void)({ const Value t90180[] = {p2_47758, Value(Jmax(0.14, (num(y_47751) - 0.035)))}; call(G.wood3_6077, undefined, t90180, uint32_t(2)); });
return undefined;
}
// function 179223
Value w6213(const Call& c) { (void)c;   const Value t_47952 = c.fn->held_()[0];  Value p2_47968 = c[0]; 
return ({ const Value t90726 = p2_47968; ({ const Value t90727[] = {Value(0.62), Value(0.975), Value(function(w6214, "", 1, {t_47952}, 2))}; invoke(t90726, NM(638), SITE(58526), t90727, uint32_t(3)); }); });
}
// box10 179239
Value f6216(Value c2_47971, Value what_47972) { Globals& G = *now_; 
const Value t90733 = c2_47971; needObject(t90733); Value G23_47973 = get(t90733, NM(678), SITE(58529)); double up6_47974 = 1.62; Value X_47975 = ({ const Value t90734[] = {get(G23_47973, NM(488), SITE(58530)), Value((num(get(G23_47973, NM(186), SITE(58531))) - 1.3)), add(get(G23_47973, NM(186), SITE(58532)), Value(1.3))}; call(G.clamp48_6082, undefined, t90734, uint32_t(3)); }); double y02_47976 = (num(add(Value(up6_47974), get(G23_47973, NM(813), SITE(58533)))) - 0.03); double y12_47977 = 1.0; Value mx_47978 = add(X_47975, Value((({ Value t90735 = get(G23_47973, NM(488), SITE(58534)); less(t90735, get(G23_47973, NM(186), SITE(58535)), 1); }) ? (-0.62) : 0.62))); double dir_47979 = Jsign((num(X_47975) - num(mx_47978))); bool clu_47980 = equal(what_47972, TX(3007));
return made(SHAPE(1005), {what_47972, listed({X_47975, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(3160), what_47972})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.86), TX(4243), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(622)}), listed({Value(3.92), TX(622)}), listed({Value(4.27), TX(4242)})}), Value(function(w6217, "at", 1, {Value(y02_47976), Value(y12_47977), mx_47978, Value(dir_47979), X_47975, Value(up6_47974), G23_47973, Value(clu_47980)}, 0))});
}
// function 179578
Value w6233(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_48077 = c.fn->held_()[0];  Value p2_48090 = c[0]; 
(void)({ const Value t90988 = p2_48090; ({ const Value t90989[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t90988, NM(470), SITE(58683), t90989, uint32_t(5)); }); });
(void)({ const Value t90990 = p2_48090; ({ const Value t90991[] = {Value(0.0), Value(0.0), Value(0.14), TX(4410), Value(0.0)}; invoke(t90990, NM(171), SITE(58684), t90991, uint32_t(5)); }); });
(void)({ const Value t90992 = p2_48090; ({ const Value t90993[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t90994[] = {up6_48077}; call(G.css11_6160, undefined, t90994, uint32_t(1)); }), Value(0.0)}; invoke(t90992, NM(171), SITE(58685), t90993, uint32_t(5)); }); });
return undefined;
}
// at19 179599
Value f6238(Value id_48106, Value P15_48064) { 
return element(get(P15_48064, NM(81), SITE(58696)), id_48106);
}
// extras3 180775
Value f6334(Value c2_48353, Value where_48354, Value at19_48355) { Globals& G = *now_; 
const Value t92019 = c2_48353; needObject(t92019); Value p_48356 = get(t92019, NM(124), SITE(59187)); Value P15_48357 = get(t92019, NM(887), SITE(59188)); Value V5_48358 = get(t92019, NM(806), SITE(59189)); Value X_48359 = get(t92019, NM(481), SITE(59190)); Value s2_48360 = get(t92019, NM(103), SITE(59191)); Value t_48361 = get(t92019, NM(174), SITE(59192)); Value k_48362 = get(V5_48358, NM(152), SITE(59193));
if (truthy(get(P15_48357, NM(143), SITE(59194)))) {
return undefined;
}
if (equal(where_48354, TX(1534))) {
{
if (truthy(get(s2_48360, NM(2462), SITE(59195)))) {
(void)({ const Value t92020[] = {add(get(P15_48357, NM(186), SITE(59196)), Value(0.56)), Value(1.06), Value(function(w6335, "", 1, {}, 2))}; call(at19_48355, undefined, t92020, uint32_t(3)); });
}
if (truthy(get(s2_48360, NM(2463), SITE(59197)))) {
(void)({ const Value t92021[] = {add(get(get(get(P15_48357, NM(81), SITE(59198)), NM(2420), SITE(59199)), NM(7), SITE(59200)), Value(1.0)), Value(0.5), Value(function(w6337, "", 1, {}, 2))}; call(at19_48355, undefined, t92021, uint32_t(3)); });
}
if (truthy(get(s2_48360, NM(2456), SITE(59201)))) {
(void)({ const Value t92022[] = {Value((num(get(P15_48357, NM(186), SITE(59202))) - 0.4)), Value((G.HIGH10_6180 - 0.02)), Value(function(w6339, "", 1, {t_48361}, 2))}; call(at19_48355, undefined, t92022, uint32_t(3)); });
}
}
}
if (equal(where_48354, TX(132))) {
{
if (truthy(get(s2_48360, NM(778), SITE(59203)))) {
(void)({ const Value t92023 = p_48356; ({ const Value t92024[] = {({ const Value t92025[] = {Value((num(get(P15_48357, NM(117), SITE(59204))) - 0.2))}; call(X_48359, undefined, t92025, uint32_t(1)); }), Value(({ Value t92026 = get(V5_48358, NM(8), SITE(59205)); (num(t92026) - (0.04 * num(k_48362))); })), Value(function(w6341, "", 1, {}, 2))}; invoke(t92023, NM(81), SITE(59206), t92024, uint32_t(3)); }); });
}
if (truthy(({ const Value t92027 = get(s2_48360, NM(2464), SITE(59207)); !truthy(t92027) ? t92027 : Value(!truthy(get(c2_48353, NM(563), SITE(59208)))); }))) {
{
double u_48374 = Jmod((num(t_48361) * 0.02), 1.0); Value a2_48375 = ({ const Value t92028[] = {Value((num(get(P15_48357, NM(12), SITE(59209))) - 0.3)), add(get(P15_48357, NM(526), SITE(59210)), Value(0.3)), Value(u_48374)}; call(G.mix23_6172, undefined, t92028, uint32_t(3)); });
(void)({ const Value t92029 = p_48356; ({ const Value t92030[] = {({ const Value t92031[] = {a2_48375}; call(X_48359, undefined, t92031, uint32_t(1)); }), get(V5_48358, NM(8), SITE(59211)), Value(function(w6342, "", 1, {t_48361}, 2))}; invoke(t92029, NM(81), SITE(59212), t92030, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92032 = get(s2_48360, NM(2465), SITE(59213)); !truthy(t92032) ? t92032 : Value(!truthy(get(c2_48353, NM(563), SITE(59214)))); }))) {
(void)({ const Value t92033 = p_48356; ({ const Value t92034[] = {({ const Value t92035[] = {add(get(get(get(P15_48357, NM(81), SITE(59215)), NM(1574), SITE(59216)), NM(7), SITE(59217)), Value(0.8))}; call(X_48359, undefined, t92035, uint32_t(1)); }), Value(({ Value t92036 = get(V5_48358, NM(456), SITE(59218)); (num(t92036) - (num(get(P15_48357, NM(13), SITE(59219))) * num(k_48362))); })), Value(function(w6343, "", 1, {t_48361}, 2))}; invoke(t92033, NM(81), SITE(59220), t92034, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6334(const Call& c) { (void)c;  return Value(f6334(c[0], c[1], c[2])); }
// view 181800
Value w6421(const Call& c) { (void)c;   const bool v_48615 = truthy(c.fn->held_()[0]); const Value G23_48614 = c.fn->held_()[1]; const Value P15_48613 = c.fn->held_()[2];  Value t_48623 = c[0]; 
return ((v_48615 && less(t_48623, Value(7.0), 1)) ? listed({Value((num(get(G23_48614, NM(2149), SITE(59558))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_48613, NM(186), SITE(59559)), Value(1.15), Value(1.35)}));
}
// at 181953
Value w6476(const Call& c) { Globals& G = *now_; (void)c;   const double half__48788 = num(c.fn->held_()[0]); const Value P15_48784 = c.fn->held_()[1]; const Value X_48786 = c.fn->held_()[2]; const double hit3_48787 = num(c.fn->held_()[3]);  Value t_48793 = c[0]; 
double dx_48794 = f6474(t_48793, hit3_48787); bool second4_48795 = less(t_48793, Value(half__48788), 1); double s2_48796 = (num(t_48793) - half__48788); Value up6_48797 = (second4_48795 ? ({ const Value t92943[] = {Value(s2_48796), Value(2.2), Value(4.2)}; call(G.S37_6224, undefined, t92943, uint32_t(3)); }) : Value(0.0)); bool off3_48798 = (s2_48796 > 3.8); Value lx2_48799 = (second4_48795 ? ({ Value t92947 = ({ const Value t92944[] = {add(get(P15_48784, NM(526), SITE(59766)), Value(2.4)), add(X_48786, Value(1.72)), ({ const Value t92945[] = {Value(s2_48796), Value(0.0), Value(2.0)}; call(G.S37_6224, undefined, t92945, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92944, uint32_t(3)); }); add(t92947, Value((num(({ const Value t92946[] = {Value(s2_48796), Value(4.8), Value(7.0)}; call(G.S37_6224, undefined, t92946, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_48800 = Value(array());
if (!second4_48795) {
{
if (less(t_48793, Value(3.8), 1)) {
(void)({ const Value t92948 = M7_48800; ({ const Value t92949[] = {({ Obj* t92950 = object(3); copyInto(t92950, ({ Value t92951 = listed({listed({Value(0.0), Value((num(X_48786) - 3.0)), TX(509)}), listed({Value(5.6), Value((num(X_48786) - 3.0)), TX(1416)}), listed({Value(6.6), Value((num(X_48786) - 3.0)), TX(4244)})}); f6115(t_48793, TX(4729), t92951, Value(object())); })); t92950->put(NM(8), Value(0.0)); t92950->put(NM(370), Value((less(t_48793, Value(5.6), 0) ? 1.0 : 1.0))); Value{t92950}; })}; invoke(t92948, NM(2), SITE(59767), t92949, uint32_t(1)); }); });
}
(void)({ const Value t92952 = M7_48800; ({ const Value t92953[] = {({ Value t92954 = listed({listed({Value(0.0), add(X_48786, Value(1.5)), TX(509)}), listed({Value(2.2), add(X_48786, Value(1.5)), TX(1385)}), listed({Value(4.2), add(X_48786, Value(1.5)), TX(509)}), listed({Value(5.4), add(X_48786, Value(1.3)), TX(1212)})}); f6115(t_48793, TX(4730), t92954, made(SHAPE(273), {Value((-1.0))})); })}; invoke(t92952, NM(2), SITE(59768), t92953, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t92955 = M7_48800; ({ const Value t92956[] = {made(SHAPE(1079), {TX(4730), Value((num(get(P15_48784, NM(186), SITE(59769))) - 1.9)), Value(1.0), TX(1237), t_48793}), made(SHAPE(1079), {TX(4729), Value((num(get(P15_48784, NM(186), SITE(59770))) - 1.2)), Value((-1.0)), TX(1238), t_48793}), made(SHAPE(1079), {TX(3637), Value((num(get(P15_48784, NM(186), SITE(59771))) - 2.8)), Value(1.0), TX(1238), add(t_48793, Value(1.0))}), made(SHAPE(1083), {TX(3052), add(lx2_48799, Value(1.25)), Value((-1.0)), TX(2386), t_48793, Value(0.72), Value(1.0), TX(4731)})}; invoke(t92955, NM(2), SITE(59772), t92956, uint32_t(4)); }); });
}
}
return made(SHAPE(1084), {Value(1.0), made(SHAPE(1085), {Value(dx_48794)}), M7_48800, listed({Value(function(w6477, "", 1, {X_48786, Value(dx_48794), t_48793, Value(off3_48798)}, 2))}), made(SHAPE(8), {up6_48797}), listed({Value(function(w6479, "", 1, {P15_48784, t_48793}, 2))}), listed({Value(function(w6480, "", 1, {Value(second4_48795), lx2_48799, t_48793, up6_48797, Value(off3_48798), P15_48784}, 2))}), Value(function(w6486, "fx", 2, {t_48793, Value(hit3_48787), X_48786}, 2))});
}
// scene3 182219
Value f6542(Value x_49022, Value V5_49023, Value X_49024, Value w_49025, Value h4_49026, Value t_49027, Value look8_49028, Value G23_49010, double high4_49018, double wx_49017, Value host5_49020) { Globals& G = *now_; 
return ({ const Value t93350[] = {x_49022, V5_49023, X_49024, w_49025, h4_49026, made(SHAPE(1115), {G23_49010, Value(high4_49018), Value(wx_49017), host5_49020, t_49027, look8_49028})}; call(G.room6_8421, undefined, t93350, uint32_t(6)); });
}
Value w6542(const Call& c) { (void)c; const Value G23_49010 = c.fn->held_()[0]; const double high4_49018 = num(c.fn->held_()[1]); const double wx_49017 = num(c.fn->held_()[2]); const Value host5_49020 = c.fn->held_()[3]; return Value(f6542(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G23_49010, high4_49018, wx_49017, host5_49020)); }
// function 182357
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49108 = c.fn->held_()[0]; const Value hx7_49094 = c.fn->held_()[1]; const Value hy2_49095 = c.fn->held_()[2]; const Value G23_49090 = c.fn->held_()[3]; const bool off3_49109 = truthy(c.fn->held_()[4]); const Value ox_49112 = c.fn->held_()[5]; const Value oy_49114 = c.fn->held_()[6]; const Value r4_49096 = c.fn->held_()[7]; const Value n3_49091 = c.fn->held_()[8]; const Value c2_49089 = c.fn->held_()[9]; const Value nx_49116 = c.fn->held_()[10]; const Value ny_49117 = c.fn->held_()[11]; const double wait_49099 = num(c.fn->held_()[12]);  Value p_49125 = c[0]; 
if (less(t_49108, Value(0.95), 0)) {
(void)({ const Value t93570[] = {p_49125, hx7_49094, hy2_49095, t_49108, Value(0.054), Value(equal(get(G23_49090, NM(83), SITE(60172)), TX(775)))}; call(G.nuts_6288, undefined, t93570, uint32_t(6)); });
}
if (off3_49109) {
{
if (less(ox_49112, add(hx7_49094, Value(5.0)), 0)) {
{
if (less(oy_49114, add(r4_49096, Value(0.02)), 0)) {
(void)({ const Value t93571 = p_49125; ({ const Value t93572[] = {ox_49112, Value(0.0), Value(function(w6559, "", 1, {}, 2))}; invoke(t93571, NM(638), SITE(60173), t93572, uint32_t(3)); }); });
}
(void)({ const Value t93573 = p_49125; ({ const Value t93574[] = {ox_49112, oy_49114, Value(function(w6560, "", 1, {G23_49090, n3_49091, ox_49112, hx7_49094, r4_49096, c2_49089}, 2))}; invoke(t93573, NM(638), SITE(60174), t93574, uint32_t(3)); }); });
}
}
}
}
if (less(t_49108, Value(2.98), 0)) {
{
(void)({ const Value t93575 = p_49125; ({ const Value t93576[] = {nx_49116, Value(0.0), Value(function(w6561, "", 1, {t_49108}, 2))}; invoke(t93575, NM(638), SITE(60175), t93576, uint32_t(3)); }); });
(void)({ const Value t93577 = p_49125; ({ const Value t93578[] = {nx_49116, ny_49117, Value(function(w6562, "", 1, {G23_49090, n3_49091, nx_49116, Value(wait_49099), r4_49096, c2_49089}, 2))}; invoke(t93577, NM(638), SITE(60176), t93578, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183006
Value w6656(const Call& c) { (void)c;   const Value visit3_49461 = c.fn->held_()[0]; const Value mem_49458 = c.fn->held_()[1];  Value id2_49467 = c[0]; 
return Value(((num(visit3_49461) - num(({ const Value t94165 = element(mem_49458, id2_49467); !t94165.none() ? t94165 : Value((-99.0)); }))) > 10.0));
}
// sets 194459
Value f6831() { Globals& G = *now_; 
(void)({ Value t95706 = G.strip5_6784; ({ const Value t95705 = get(get(G.S43_6792, NM(2548), SITE(61762)), NM(1583), SITE(61763)); set(t95706, NM(1583), t95705, SITE(61764)); t95705; }); });
Value mic_50201 = (truthy(({ const bool t95712 = G.afoot_6804; t95712 ? Value(t95712) : ({ const bool t95711 = equal(get(G.S43_6792, NM(967), SITE(61766)), Value(2.0)); !t95711 ? Value(t95711) : ({ Value t95708; t95708 = ({ const Value t95710 = ({ Value t95709 = G.ART2_708; element(t95709, get(G.S43_6792, NM(532), SITE(61767))); }); if (t95710.none()) goto L95707; get(t95710, NM(378), SITE(61768)); }); L95707: t95708; }); }); })) ? Value(0.0) : get(G.S43_6792, NM(967), SITE(61765)));
(void)({ const Value t95713 = G.voice2_6330; ({ const Value t95714[] = {made(SHAPE(1213), {get(get(G.S43_6792, NM(845), SITE(61769)), NM(606), SITE(61770)), Value((num(get(G.S43_6792, NM(2551), SITE(61771))) / 0.9))})}; invoke(t95713, NM(76), SITE(61772), t95714, uint32_t(1)); }); });
(void)({ const Value t95715 = G.tale2_6764; ({ const Value t95716[] = {made(SHAPE(1213), {get(get(G.S43_6792, NM(845), SITE(61773)), NM(606), SITE(61774)), Value((num(get(G.S43_6792, NM(2551), SITE(61775))) / 0.9))})}; invoke(t95715, NM(76), SITE(61776), t95716, uint32_t(1)); }); });
(void)({ const Value t95717 = G.station4_6776; ({ const Value t95718[] = {made(SHAPE(1214), {get(get(G.S43_6792, NM(845), SITE(61777)), NM(2552), SITE(61778)), get(get(G.S43_6792, NM(845), SITE(61779)), NM(515), SITE(61780)), Value((num(get(G.S43_6792, NM(2551), SITE(61781))) / 0.9)), mic_50201})}; invoke(t95717, NM(76), SITE(61782), t95718, uint32_t(1)); }); });
(void)({ const Value t95719 = G.radio2_6777; ({ const Value t95720[] = {made(SHAPE(1215), {get(get(G.S43_6792, NM(845), SITE(61783)), NM(2553), SITE(61784)), Value((num(get(G.S43_6792, NM(2551), SITE(61785))) / 0.9)), (truthy(({ const bool t95725 = equal(mic_50201, Value(2.0)); !t95725 ? Value(t95725) : ({ Value t95722; t95722 = ({ const Value t95724 = ({ Value t95723 = G.ART2_708; element(t95723, get(G.S43_6792, NM(532), SITE(61786))); }); if (t95724.none()) goto L95721; get(t95724, NM(137), SITE(61787)); }); L95721: t95722; }); })) ? Value(3.0) : mic_50201)})}; invoke(t95719, NM(76), SITE(61788), t95720, uint32_t(1)); }); });
(void)({ const Value t95726 = G.stand8_6775; ({ const Value t95727[] = {made(SHAPE(1216), {Value((({ Value t95728 = get(get(G.S43_6792, NM(845), SITE(61789)), NM(1838), SITE(61790)); (num(t95728) * num(get(G.S43_6792, NM(2551), SITE(61791)))); }) / 0.9)), get(get(G.S43_6792, NM(2515), SITE(61792)), NM(1838), SITE(61793)), mic_50201})}; invoke(t95726, NM(76), SITE(61794), t95727, uint32_t(1)); }); });
(void)({ Value t95730 = G.pa_6774; ({ const bool t95729 = equal(get(get(G.S43_6792, NM(845), SITE(61795)), NM(2554), SITE(61796)), Value(0.0)); set(t95730, NM(442), Value(t95729), SITE(61797)); t95729; }); });
(void)({ const Value t95739 = ({ Arr* t95731 = array(24); spread(t95731, ({ const Value t95732[] = {call(G.ruled2_6876, undefined, nullptr, uint32_t(0))}; call(G.toSim_4813, undefined, t95732, uint32_t(1)); })); spread(t95731, (truthy(({ const bool t95733 = equal(get(G.S43_6792, NM(1230), SITE(61798)), TX(3063)); !t95733 ? Value(t95733) : get(G.S43_6792, NM(677), SITE(61799)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95731->push(listed({Value(39.0), get(G.S43_6792, NM(1895), SITE(61800))})); t95731->push(listed({Value(26.0), get(get(G.S43_6792, NM(845), SITE(61801)), NM(459), SITE(61802))})); t95731->push(listed({Value(27.0), get(get(G.S43_6792, NM(845), SITE(61803)), NM(2555), SITE(61804))})); t95731->push(listed({Value(15.0), get(get(G.S43_6792, NM(845), SITE(61805)), NM(1914), SITE(61806))})); t95731->push(listed({Value(18.0), get(get(G.S43_6792, NM(845), SITE(61807)), NM(1845), SITE(61808))})); t95731->push(listed({Value(25.0), Value(((equal(get(G.S43_6792, NM(1230), SITE(61811)), TX(2386)) || G.airless_6805) ? 0.0 : ({ Value t95734 = get(get(G.S43_6792, NM(845), SITE(61809)), NM(505), SITE(61810)); (num(t95734) * num(G.thin3_6806)); })))})); t95731->push(listed({Value(45.0), (equal(get(G.S43_6792, NM(1230), SITE(61814)), TX(2386)) ? Value(0.0) : get(get(G.S43_6792, NM(845), SITE(61812)), NM(670), SITE(61813)))})); t95731->push(listed({Value(84.0), Value(equal(get(G.S43_6792, NM(1230), SITE(61815)), TX(2386)))})); t95731->push(listed({Value(85.0), get(get(G.S43_6792, NM(845), SITE(61816)), NM(670), SITE(61817))})); t95731->push(listed({Value(80.0), get(get(G.S43_6792, NM(845), SITE(61818)), NM(38), SITE(61819))})); t95731->push(listed({Value(81.0), get(get(G.S43_6792, NM(845), SITE(61820)), NM(38), SITE(61821))})); t95731->push(listed({Value(82.0), get(get(G.S43_6792, NM(845), SITE(61822)), NM(1023), SITE(61823))})); t95731->push(listed({Value(98.0), (equal(get(G.S43_6792, NM(1230), SITE(61826)), TX(2386)) ? Value(0.0) : get(get(G.S43_6792, NM(845), SITE(61824)), NM(515), SITE(61825)))})); t95731->push(listed({Value(79.0), Value((G.airless_6805 ? 0.0 : ({ Value t95735 = get(get(G.S43_6792, NM(845), SITE(61827)), NM(674), SITE(61828)); (num(t95735) * num(G.thin3_6806)); })))})); t95731->push(listed({Value(87.0), Value(G.aside6_6803)})); t95731->push(listed({Value(78.0), get(get(G.S43_6792, NM(845), SITE(61829)), NM(1799), SITE(61830))})); t95731->push(listed({Value(21.0), (truthy(({ const Value t95737 = ({ const Value t95736 = call(G.racing_6817, undefined, nullptr, uint32_t(0)); !truthy(t95736) ? t95736 : get(get(G.S43_6792, NM(2515), SITE(61833)), NM(1838), SITE(61834)); }); !truthy(t95737) ? t95737 : Value(!truthy(get(G.stand8_6775, NM(2113), SITE(61835)))); })) ? get(get(G.S43_6792, NM(845), SITE(61831)), NM(1838), SITE(61832)) : Value(0.0))})); t95731->push(listed({Value(22.0), (truthy(call(G.racing_6817, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6792, NM(845), SITE(61836)), NM(2554), SITE(61837)) : Value(0.0))})); t95731->push(listed({Value(4.0), (truthy(({ const bool t95738 = G.afoot_6804; t95738 ? Value(t95738) : get(G.host4_6773, NM(1402), SITE(61839)); })) ? Value(0.0) : get(G.S43_6792, NM(967), SITE(61838)))})); t95731->push(listed({Value(5.0), get(G.S43_6792, NM(2551), SITE(61840))})); t95731->push(listed({Value(2.0), Value((truthy(get(G.S43_6792, NM(2545), SITE(61841))) ? 1.0 : 0.0))})); t95731->push(listed({Value(12.0), get(get(get(G.S43_6792, NM(1146), SITE(61842)), NM(2359), SITE(61843)), NM(2304), SITE(61844))})); Value{t95731}; }); ({ const Value t95740[] = {Value(function(w6832, "", 1, {}, 2))}; invoke(t95739, NM(21), SITE(61845), t95740, uint32_t(1)); }); });
return undefined;
}
Value w6831(const Call& c) { (void)c;  return Value(f6831()); }
// picture4 198348
Value f6916(Value now4_50531) { Globals& G = *now_; 
(void)({ const Value t97622 = G.beat2_7223; ({ const Value t97623[] = {now4_50531}; invoke(t97622, NM(1315), SITE(63892), t97623, uint32_t(1)); }); });
(void)({ Value t97625 = G.TICK_248; ({ const Value t97624 = get(G.beat2_7223, NM(174), SITE(63893)); set(t97625, NM(174), t97624, SITE(63894)); t97624; }); });
(void)({ const Value t97626 = now4_50531; set(G.TICK_248, NM(2527), t97626, SITE(63895)); t97626; });
double dt_50532 = Jmin(0.1, (num(get(G.beat2_7223, NM(2648), SITE(63896))) / 1000.0));
(void)({ const Value t97627[] = {Value(dt_50532)}; call(G.standStill_6984, undefined, t97627, uint32_t(1)); });
Box* t_50533 = box(({ const Value t97628 = G.host4_6773; ({ const Value t97629[] = {get(G.beat2_7223, NM(174), SITE(63897))}; invoke(t97628, NM(386), SITE(63898), t97629, uint32_t(1)); }); }));
(void)({ const Value t97630[] = {get(G.beat2_7223, NM(174), SITE(63899))}; call(G.step4_5190, undefined, t97630, uint32_t(1)); });
(void)({ const Value t97631 = G.evening2_7028; ({ const Value t97632[] = {now4_50531}; invoke(t97631, NM(1315), SITE(63900), t97632, uint32_t(1)); }); });
if (truthy(({ const bool t97633 = (equal(get(G.S43_6792, NM(1230), SITE(63901)), TX(2386)) && equal(get(G.S43_6792, NM(545), SITE(63902)), TX(2386))); !t97633 ? Value(t97633) : get(t_50533->v, NM(127), SITE(63903)); }))) {
(void)(t_50533->v = ({ Obj* t97634 = object(3); copyInto(t97634, t_50533->v); t97634->put(NM(2), get(t_50533->v, NM(127), SITE(63904))); t97634->put(NM(127), Value(0.0)); Value{t97634}; }));
}
if (truthy(({ const bool t97636 = (({ Value t97635 = get(t_50533->v, NM(0), SITE(63905)); equal(t97635, ({ 0.0; undefined; })); }) || !truthy(get(G.S43_6792, NM(1146), SITE(63906)))); t97636 ? Value(t97636) : G.hello_7013; }))) {
return undefined;
}
(void)({ const Value t97637 = G.report_247; ({ const Value t97638[] = {TX(5352)}; invoke(t97637, NM(997), SITE(63907), t97638, uint32_t(1)); }); });
(void)f6911(t_50533->v, dt_50532);
(void)({ const Value t97639 = G.report_247; ({ const Value t97640[] = {TX(3959)}; invoke(t97639, NM(997), SITE(63908), t97640, uint32_t(1)); }); });
if ((equal(get(G.S43_6792, NM(545), SITE(63909)), TX(609)) || equal(get(G.S43_6792, NM(545), SITE(63910)), TX(5101)))) {
(void)({ Value t97642; t97642 = ({ const Value t97644 = ({ const Value t97643 = get(G.CHIP_48, NM(514), SITE(63911)); if (t97643.none()) goto L97641; get(t97643, NM(2428), SITE(63912)); }); if (t97644.none()) goto L97641; ({ const Value t97645[] = {Value(false)}; invoke(t97644, NM(2649), SITE(63913), t97645, uint32_t(1)); }); }); L97641: t97642; });
}
(void)f6912();
if (equal(get(G.S43_6792, NM(545), SITE(63914)), TX(609))) {
{
(void)({ const Value t97646 = G.garage2_7115; ({ const Value t97647[] = {t_50533->v}; invoke(t97646, NM(386), SITE(63915), t97647, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S43_6792, NM(545), SITE(63916)), TX(5101))) {
{
(void)({ const Value t97648 = G.career_7118; ({ const Value t97649[] = {Value(dt_50532)}; invoke(t97648, NM(386), SITE(63917), t97649, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S43_6792, NM(1230), SITE(63918)), TX(3063))) {
{
(void)({ const Value t97650 = G.venue_7110; ({ const Value t97651[] = {Value(dt_50532), made(SHAPE(1249), {Value(equal(get(G.S43_6792, NM(1230), SITE(63919)), TX(52))), Value(((!!truthy(get(G.S43_6792, NM(654), SITE(63920))) || equal(get(G.S43_6792, NM(1230), SITE(63921)), TX(2386))) || !!truthy(call(G.friend_5189, undefined, nullptr, uint32_t(0))))), Value(function(w6917, "send", 2, {}, 2)), get(t_50533->v, NM(1912), SITE(63922)), get(t_50533->v, NM(1527), SITE(63923))})}; invoke(t97650, NM(655), SITE(63924), t97651, uint32_t(2)); }); });
(void)({ Value t97653 = get(G.strip5_6784, NM(2217), SITE(63926)); ({ const Value t97652 = get(G.venue_7110, NM(86), SITE(63925)); set(t97653, NM(86), t97652, SITE(63927)); t97652; }); });
if ((equal(get(G.S43_6792, NM(1230), SITE(63928)), TX(52)) && !truthy(call(G.friend_5189, undefined, nullptr, uint32_t(0))))) {
(void)f6913(t_50533->v, dt_50532);
}
if (truthy(({ const Value t97656 = ({ const Value t97655 = ({ const Value t97654 = get(G.S43_6792, NM(563), SITE(63929)); !truthy(t97654) ? t97654 : Value(less(get(t_50533->v, NM(1913), SITE(63930)), Value(1.0), 3)); }); !truthy(t97655) ? t97655 : Value(less(get(t_50533->v, NM(1913), SITE(63931)), Value(3.0), 2)); }); !truthy(t97656) ? t97656 : Value(!truthy(get(G.venue_7110, NM(575), SITE(63932)))); }))) {
(void)({ Value t97658 = get(G.S43_6792, NM(563), SITE(63934)); ({ const Value t97657 = get(G.venue_7110, NM(1642), SITE(63933)); set(t97658, NM(729), t97657, SITE(63935)); t97657; }); });
}
if ((((equal(get(G.S43_6792, NM(1230), SITE(63936)), TX(52)) && !less(get(t_50533->v, NM(1913), SITE(63937)), Value(0.0), 1)) && ({ Value t97659 = get(G.S43_6792, NM(1528), SITE(63938)); !equal(t97659, get(G.venue_7110, NM(611), SITE(63939))); })) && !truthy(({ Value t97661; t97661 = ({ const Value t97662 = get(G.S43_6792, NM(654), SITE(63940)); if (t97662.none()) goto L97660; get(t97662, NM(2251), SITE(63941)); }); L97660: t97661; })))) {
(void)f6823(undefined);
}
if (((equal(get(G.S43_6792, NM(1230), SITE(63942)), TX(52)) && !less(get(t_50533->v, NM(1913), SITE(63943)), Value(0.0), 1)) && (std::fabs(({ Value t97664 = ({ const Value t97663 = get(G.S43_6792, NM(647), SITE(63944)); truthy(t97663) ? t97663 : Value(1.0); }); (num(t97664) - num(get(G.venue_7110, NM(647), SITE(63945)))); })) > 0.08))) {
{
(void)({ Value t97666 = G.S43_6792; ({ const Value t97665 = get(G.venue_7110, NM(647), SITE(63946)); set(t97666, NM(647), t97665, SITE(63947)); t97665; }); });
Value k_50536 = ({ Value t97669 = get(G.S43_6792, NM(1146), SITE(63949)); ({ const Value t97668 = ({ const Value t97667[] = {get(G.S43_6792, NM(532), SITE(63948))}; call(G.track2_6797, undefined, t97667, uint32_t(1)); }); set(t97669, NM(1565), t97668, SITE(63950)); t97668; }); });
(void)({ const Value t97670 = G.strip5_6784; ({ const Value t97671[] = {get(G.S43_6792, NM(532), SITE(63951)), get(G.S43_6792, NM(1146), SITE(63952)), k_50536}; invoke(t97670, NM(2538), SITE(63953), t97671, uint32_t(3)); }); });
(void)({ const Value t97672 = G.host4_6773; ({ const Value t97673[] = {TX(3010), made(SHAPE(1211), {Value(7.0), get(k_50536, NM(2024), SITE(63954))})}; invoke(t97672, NM(2539), SITE(63955), t97673, uint32_t(2)); }); });
(void)({ const Value t97674 = G.stand8_6775; ({ const Value t97675[] = {made(SHAPE(1220), {get(G.S43_6792, NM(532), SITE(63956)), get(k_50536, NM(1853), SITE(63957)), ({ Value t97676 = get(k_50536, NM(1853), SITE(63958)); add(t97676, get(k_50536, NM(2024), SITE(63959))); })})}; invoke(t97674, NM(2217), SITE(63960), t97675, uint32_t(1)); }); });
(void)f6840();
}
}
if (((equal(get(G.S43_6792, NM(1230), SITE(63961)), TX(52)) && !less(get(t_50533->v, NM(1913), SITE(63962)), Value(0.0), 1)) && ({ Value t97677 = get(G.S43_6792, NM(648), SITE(63963)); !equal(t97677, get(G.venue_7110, NM(648), SITE(63964))); }))) {
{
Value first4_50537 = ({ const Value t97681 = ({ const Value t97680 = ({ const bool t97679 = ({ Value t97678 = get(G.S43_6792, NM(648), SITE(63965)); equal(t97678, ({ 0.0; undefined; })); }); !t97679 ? Value(t97679) : get(G.venue_7110, NM(575), SITE(63966)); }); !truthy(t97680) ? t97680 : Value(!truthy(get(get(G.venue_7110, NM(611), SITE(63967)), NM(2020), SITE(63968)))); }); !truthy(t97681) ? t97681 : Value(equal(get(get(G.venue_7110, NM(611), SITE(63969)), NM(183), SITE(63970)), Value(1.0))); });
(void)({ Value t97683 = G.S43_6792; ({ const Value t97682 = get(G.venue_7110, NM(648), SITE(63971)); set(t97683, NM(648), t97682, SITE(63972)); t97682; }); });
if (!truthy(first4_50537)) {
(void)f6840();
}
}
}
}
}
if (((((((equal(get(G.S43_6792, NM(1230), SITE(63973)), TX(3063)) && equal(get(G.S43_6792, NM(545), SITE(63974)), TX(3063))) && !truthy(get(G.S43_6792, NM(654), SITE(63975)))) && !truthy(get(G.tour_7109, NM(2540), SITE(63976)))) && ({ Value t97684 = get(G.S43_6792, NM(2542), SITE(63977)); equal(t97684, get(G.S43_6792, NM(532), SITE(63978))); })) && less(get(t_50533->v, NM(2596), SITE(63979)), Value(0.0), 3)) && (({ Value t97686 = ({ const Value t97685 = global(NM(218), SITE(63980)); invoke(t97685, NM(219), SITE(63981), nullptr, uint32_t(0)); }); (num(t97686) - num(get(G.S43_6792, NM(2546), SITE(63982)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t97689 = ({ const Value t97688 = ({ Value t97687 = G.tanks_6814; element(t97687, get(G.S43_6792, NM(532), SITE(63983))); }); !t97688.none() ? t97688 : Value((-1.0)); }); (num(t97689) - num(get(t_50533->v, NM(2596), SITE(63984)))); })) > 0.02)) {
{
(void)({ Value t97691 = G.tanks_6814; Value t97692 = get(G.S43_6792, NM(532), SITE(63986)); ({ const Value t97690 = get(t_50533->v, NM(2596), SITE(63985)); put(t97691, t97692, t97690); t97690; }); });
(void)({ const double t97693 = 1.0; set(G.tanks_6814, NM(81), Value(t97693), SITE(63987)); t97693; });
}
}
}
}
(void)({ const Value t97694[] = {t_50533->v, (equal(get(G.S43_6792, NM(1230), SITE(63991)), TX(3063)) ? Value(!!truthy(get(G.tour_7109, NM(65), SITE(63988)))) : ({ const bool t97695 = equal(get(G.S43_6792, NM(1230), SITE(63989)), TX(52)); !t97695 ? Value(t97695) : get(G.venue_7110, NM(65), SITE(63990)); }))}; call(G.lampStep_6937, undefined, t97694, uint32_t(2)); });
(void)({ Value t97703 = G.tour_7109; ({ const Value t97702 = ({ Value t97701 = get(G.strip5_6784, NM(2217), SITE(63996)); ({ const Value t97700 = ({ Value t97699 = get(G.stage_6785, NM(2217), SITE(63994)); ({ const Value t97698 = ({ Value t97697 = get(G.tour_7109, NM(2217), SITE(63992)); ({ const Value t97696 = G.lamps3_6930; set(t97697, NM(197), t97696, SITE(63993)); t97696; }); }); set(t97699, NM(197), t97698, SITE(63995)); t97698; }); }); set(t97701, NM(197), t97700, SITE(63997)); t97700; }); }); set(t97703, NM(197), t97702, SITE(63998)); t97702; }); });
(void)({ const Value t97704[] = {t_50533->v, Value(dt_50532)}; call(G.wipeStep_6929, undefined, t97704, uint32_t(2)); });
(void)({ Value t97708 = G.tour_7109; ({ const Value t97707 = ({ Value t97706 = G.strip5_6784; ({ const Value t97705 = G.wipers_6922; set(t97706, NM(2650), t97705, SITE(63999)); t97705; }); }); set(t97708, NM(2650), t97707, SITE(64000)); t97707; }); });
if (truthy(({ const Value t97712 = ({ const bool t97709 = (less(get(G.S43_6792, NM(2027), SITE(64001)), Value(0.0), 1) || less(get(G.S43_6792, NM(392), SITE(64002)), Value(0.0), 1)); t97709 ? Value(t97709) : get(G.onGrid2_6846, NM(1576), SITE(64003)); }); !truthy(t97712) ? t97712 : Value((({ Value t97711 = ({ const Value t97710 = global(NM(218), SITE(64004)); invoke(t97710, NM(219), SITE(64005), nullptr, uint32_t(0)); }); (num(t97711) - num(G.heldAt_6844)); }) > 250.0)); }))) {
(void)call(G.pedals_6847, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S43_6792, NM(1230), SITE(64006)), TX(3063))) {
{
{
Value q2_50539 = ({ const Value t97713[] = {TX(5175)}; call(G.__6765, undefined, t97713, uint32_t(1)); }); bool off3_50540 = (!truthy(get(G.tour_7109, NM(2540), SITE(64007))) && !truthy(({ const Value t97717 = get(G.tour_7109, NM(1850), SITE(64008)); !truthy(t97717) ? t97717 : ({ Value t97715; t97715 = ({ const Value t97716 = get(G.tour_7109, NM(1603), SITE(64009)); if (t97716.none()) goto L97714; get(t97716, NM(2641), SITE(64010)); }); L97714: t97715; }); })));
if ((equal(get(G.S43_6792, NM(545), SITE(64011)), TX(3063)) && !equal(get(q2_50539, NM(1167), SITE(64012)), Value(off3_50540)))) {
(void)({ const bool t97718 = off3_50540; set(q2_50539, NM(1167), Value(t97718), SITE(64013)); t97718; });
}
if (truthy(({ const Value t97719 = get(G.tour_7109, NM(2540), SITE(64014)); truthy(t97719) ? t97719 : get(G.tour_7109, NM(2651), SITE(64015)); }))) {
{
(void)({ Value t97725 = G.tilt_7014; ({ const Value t97724 = ({ const Value t97723 = get(G.tour_7109, NM(2652), SITE(64016)); !truthy(t97723) ? t97723 : Value(!!truthy(({ Value t97721; t97721 = ({ const Value t97722 = get(G.tour_7109, NM(2653), SITE(64017)); if (t97722.none()) goto L97720; get(t97722, NM(2654), SITE(64018)); }); L97720: t97721; }))); }); set(t97725, NM(2655), t97724, SITE(64019)); t97724; }); });
(void)({ const Value t97726 = G.tour_7109; ({ const Value t97727[] = {TX(5353), (truthy(G.sheet9_7017) ? Value(0.0) : get(G.tilt_7014, NM(245), SITE(64020)))}; invoke(t97726, NM(737), SITE(64021), t97727, uint32_t(2)); }); });
(void)({ const Value t97728 = G.tour_7109; ({ const Value t97729[] = {TX(31), (truthy(G.sheet9_7017) ? Value(0.0) : ({ const Value t97730 = G.pad2_7180; invoke(t97730, NM(245), SITE(64022), nullptr, uint32_t(0)); }))}; invoke(t97728, NM(737), SITE(64023), t97729, uint32_t(2)); }); });
}
}
}
(void)({ const double t97731 = dt_50532; set(G.tour_7109, NM(2656), Value(t97731), SITE(64024)); t97731; });
(void)({ const Value t97732 = G.tour_7109; ({ const Value t97733[] = {t_50533->v, Value((truthy(get(G.halt_6983, NM(220), SITE(64025))) ? 0.0 : dt_50532))}; invoke(t97732, NM(655), SITE(64026), t97733, uint32_t(2)); }); });
(void)({ Value t97734 = t_50533->v; f6894(t97734, (truthy(get(G.halt_6983, NM(220), SITE(64027))) ? 0.0 : dt_50532)); });
(void)({ const Value t97735 = G.report_247; ({ const Value t97736[] = {TX(575)}; invoke(t97735, NM(997), SITE(64028), t97736, uint32_t(1)); }); });
(void)({ Value t97738 = G.tour_7109; ({ const Value t97737 = G.trip3_7196; set(t97738, NM(2657), t97737, SITE(64029)); t97737; }); });
{
Value go4_50541 = ({ const Value t97743 = ({ const Value t97739 = get(G.body2_6766, NM(18), SITE(64030)); ({ const Value t97740[] = {TX(5196)}; invoke(t97739, NM(2097), SITE(64031), t97740, uint32_t(1)); }); }); !truthy(t97743) ? t97743 : Value(!truthy(({ const Value t97741 = get(G.body2_6766, NM(18), SITE(64032)); ({ const Value t97742[] = {TX(5354)}; invoke(t97741, NM(2097), SITE(64033), t97742, uint32_t(1)); }); }))); });
if (!truthy(go4_50541)) {
(void)(G.coverAt_6992 = ({ const Value t97744 = global(NM(218), SITE(64034)); invoke(t97744, NM(219), SITE(64035), nullptr, uint32_t(0)); }));
}
(void)({ Value t97751 = G.tour_7109; ({ const Value t97750 = ({ const Value t97749 = go4_50541; !truthy(t97749) ? t97749 : Value((!truthy(({ const Value t97745 = get(G.body2_6766, NM(18), SITE(64036)); ({ const Value t97746[] = {TX(1951)}; invoke(t97745, NM(2097), SITE(64037), t97746, uint32_t(1)); }); })) || (({ Value t97748 = ({ const Value t97747 = global(NM(218), SITE(64038)); invoke(t97747, NM(219), SITE(64039), nullptr, uint32_t(0)); }); (num(t97748) - num(G.coverAt_6992)); }) > 320.0))); }); set(t97751, NM(478), t97750, SITE(64040)); t97750; }); });
}
(void)({ const Value t97752[] = {Value(function(w6918, "", 0, {Value(reinterpret_cast<uint64_t>(t_50533), 0)}, 2))}; call(G.safely_7221, undefined, t97752, uint32_t(1)); });
(void)({ const Value t97753 = G.report_247; ({ const Value t97754[] = {TX(3063)}; invoke(t97753, NM(997), SITE(64041), t97754, uint32_t(1)); }); });
Value c2_50538 = ({ const Value t97755[] = {TX(5186)}; call(G.__6765, undefined, t97755, uint32_t(1)); });
(void)({ const Value t97756 = get(c2_50538, NM(18), SITE(64042)); ({ const Value t97757[] = {TX(2613), Value((less(get(t_50533->v, NM(2621), SITE(64043)), Value(0.0), 1) || less(({ Value t97759; t97759 = ({ const Value t97760 = get(G.tour_7109, NM(2658), SITE(64044)); if (t97760.none()) goto L97758; get(t97760, NM(1316), SITE(64045)); }); L97758: t97759; }), Value(0.0), 1)))}; invoke(t97756, NM(19), SITE(64046), t97757, uint32_t(2)); }); });
(void)f61(c2_50538, TX(5187), undefined);
}
}
(void)({ const Value t97761[] = {Value(dt_50532)}; call(G.showBuild_6988, undefined, t97761, uint32_t(1)); });
(void)({ const Value t97762 = G.radio2_6777; ({ const Value t97763[] = {({ const Value t97765 = ({ const bool t97764 = equal(get(G.S43_6792, NM(1230), SITE(64047)), TX(2386)); !t97764 ? Value(t97764) : get(G.S43_6792, NM(2558), SITE(64048)); }); !truthy(t97765) ? t97765 : Value(!truthy(get(global(NM(5), SITE(64049)), NM(1167), SITE(64050)))); })}; invoke(t97762, NM(655), SITE(64051), t97763, uint32_t(1)); }); });
(void)({ Value t97767 = G.curve8_6783; ({ const Value t97766 = (equal(get(G.S43_6792, NM(1230), SITE(64052)), TX(2386)) ? G.stage_6785 : null); set(t97767, NM(563), t97766, SITE(64053)); t97766; }); });
if (equal(get(G.S43_6792, NM(1230), SITE(64054)), TX(2386))) {
{
(void)({ const Value t97768 = G.stage_6785; ({ const Value t97769[] = {t_50533->v, Value(dt_50532)}; invoke(t97768, NM(655), SITE(64055), t97769, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6785, NM(103), SITE(64056)), NM(4), SITE(64057)))) {
(void)({ const Value t97770[] = {Value(function(w6919, "", 0, {Value(reinterpret_cast<uint64_t>(t_50533), 0)}, 2))}; call(G.safely_7221, undefined, t97770, uint32_t(1)); });
}
}
}
{
Value B14_50542 = get(G.body2_6766, NM(18), SITE(64058));
if (truthy(({ const bool t97775 = !truthy(({ const Value t97771 = B14_50542; ({ const Value t97772[] = {TX(5196)}; invoke(t97771, NM(2097), SITE(64059), t97772, uint32_t(1)); }); })); t97775 ? Value(t97775) : ({ const Value t97773 = B14_50542; ({ const Value t97774[] = {TX(5354)}; invoke(t97773, NM(2097), SITE(64060), t97774, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6992 = ({ const Value t97776 = global(NM(218), SITE(64061)); invoke(t97776, NM(219), SITE(64062), nullptr, uint32_t(0)); }));
}
(void)({ Value t97786 = G.HUD_71; ({ const Value t97785 = ({ const Value t97784 = ({ const Value t97781 = ({ const Value t97777 = B14_50542; ({ const Value t97778[] = {TX(1951)}; invoke(t97777, NM(2097), SITE(64063), t97778, uint32_t(1)); }); }); !truthy(t97781) ? t97781 : ({ const Value t97779 = B14_50542; ({ const Value t97780[] = {TX(5117)}; invoke(t97779, NM(2097), SITE(64064), t97780, uint32_t(1)); }); }); }); !truthy(t97784) ? t97784 : Value((({ Value t97783 = ({ const Value t97782 = global(NM(218), SITE(64065)); invoke(t97782, NM(219), SITE(64066), nullptr, uint32_t(0)); }); (num(t97783) - num(G.coverAt_6992)); }) < 320.0)); }); set(t97786, NM(1073), t97785, SITE(64067)); t97785; }); });
}
(void)f6910(t_50533->v);
{
Value seat3_50543 = ({ const Value t97795 = ({ const Value t97791 = ({ const Value t97789 = ({ const Value t97787 = get(G.body2_6766, NM(18), SITE(64068)); ({ const Value t97788[] = {TX(5116)}; invoke(t97787, NM(2097), SITE(64069), t97788, uint32_t(1)); }); }); !truthy(t97789) ? t97789 : Value(!!truthy(get(G.mini_6780, NM(186), SITE(64070)))); }); !truthy(t97791) ? t97791 : Value(!equal(get(({ const Value t97790[] = {get(get(G.mini_6780, NM(103), SITE(64072)), NM(547), SITE(64073))}; call(global(NM(2659), SITE(64071)), undefined, t97790, uint32_t(1)); }), NM(2660), SITE(64074)), TX(305))); }); !truthy(t97795) ? t97795 : Value(!!truthy(({ Value t97793; t97793 = ({ const Value t97794 = (equal(get(G.S43_6792, NM(1230), SITE(64078)), TX(3063)) ? get(G.tour_7109, NM(1603), SITE(64075)) : (equal(get(G.S43_6792, NM(1230), SITE(64077)), TX(52)) ? get(G.strip5_6784, NM(1603), SITE(64076)) : null)); if (t97794.none()) goto L97792; get(t97794, NM(2641), SITE(64079)); }); L97792: t97793; }))); });
if (!equal(({ const Value t97796 = get(G.body2_6766, NM(18), SITE(64080)); ({ const Value t97797[] = {TX(5117)}; invoke(t97796, NM(2097), SITE(64081), t97797, uint32_t(1)); }); }), seat3_50543)) {
{
(void)({ const Value t97798 = get(G.body2_6766, NM(18), SITE(64082)); ({ const Value t97799[] = {TX(5117), Value(!!truthy(seat3_50543))}; invoke(t97798, NM(19), SITE(64083), t97799, uint32_t(2)); }); });
(void)({ Value t97802 = G.tour_7109; ({ const double t97801 = ({ const double t97800 = 0.0; set(G.strip5_6784, NM(1823), Value(t97800), SITE(64084)); t97800; }); set(t97802, NM(1823), Value(t97801), SITE(64085)); t97801; }); });
(void)({ Value t97804 = G.mini_6780; ({ const Value t97803 = (truthy(seat3_50543) ? G.tach_6778 : null); set(t97804, NM(417), t97803, SITE(64086)); t97803; }); });
(void)({ Value t97807 = get(G.mini_6780, NM(103), SITE(64089)); ({ const bool t97806 = ({ const bool t97805 = true; set(get(G.tach_6778, NM(103), SITE(64087)), NM(2580), Value(t97805), SITE(64088)); t97805; }); set(t97807, NM(2580), Value(t97806), SITE(64090)); t97806; }); });
}
}
Value two11_50544 = ({ const Value t97810 = seat3_50543; !truthy(t97810) ? t97810 : ({ const Value t97808 = G.BIKE_6888; ({ const Value t97809[] = {get(G.S43_6792, NM(532), SITE(64091))}; invoke(t97808, NM(443), SITE(64092), t97809, uint32_t(1)); }); }); });
if (!equal(({ const Value t97811 = get(G.body2_6766, NM(18), SITE(64093)); ({ const Value t97812[] = {TX(982)}; invoke(t97811, NM(2097), SITE(64094), t97812, uint32_t(1)); }); }), two11_50544)) {
{
(void)({ const Value t97813 = get(G.body2_6766, NM(18), SITE(64095)); ({ const Value t97814[] = {TX(982), Value(!!truthy(two11_50544))}; invoke(t97813, NM(19), SITE(64096), t97814, uint32_t(2)); }); });
(void)({ Value t97817 = G.tour_7109; ({ const double t97816 = ({ const double t97815 = 0.0; set(G.strip5_6784, NM(1823), Value(t97815), SITE(64097)); t97815; }); set(t97817, NM(1823), Value(t97816), SITE(64098)); t97816; }); });
}
}
Value off3_50545 = ({ const Value t97821 = seat3_50543; !truthy(t97821) ? t97821 : Value(!!truthy(({ Value t97819; t97819 = ({ const Value t97820 = (equal(get(G.S43_6792, NM(1230), SITE(64101)), TX(3063)) ? get(G.tour_7109, NM(1603), SITE(64099)) : get(G.strip5_6784, NM(1603), SITE(64100))); if (t97820.none()) goto L97818; get(t97820, NM(526), SITE(64102)); }); L97818: t97819; }))); });
if (!equal(({ const Value t97822 = get(G.body2_6766, NM(18), SITE(64103)); ({ const Value t97823[] = {TX(5355)}; invoke(t97822, NM(2097), SITE(64104), t97823, uint32_t(1)); }); }), off3_50545)) {
{
(void)({ const Value t97824 = get(G.body2_6766, NM(18), SITE(64105)); ({ const Value t97825[] = {TX(5355), Value(!!truthy(off3_50545))}; invoke(t97824, NM(19), SITE(64106), t97825, uint32_t(2)); }); });
(void)({ Value t97828 = G.tour_7109; ({ const double t97827 = ({ const double t97826 = 0.0; set(G.strip5_6784, NM(1823), Value(t97826), SITE(64107)); t97826; }); set(t97828, NM(1823), Value(t97827), SITE(64108)); t97827; }); });
}
}
}
if (less(get(G.EYE_113, NM(34), SITE(64109)), Value(0.0), 1)) {
({ const Value t97829 = G.EYE_113; const Value t97831 = get(t97829, NM(34), SITE(64110)); const double t97832 = (num(t97831) - 1.0); set(t97829, NM(34), Value(t97832), SITE(64111)); t97832; });
}
{
(void)({ Value t97834 = G.EYE_113; ({ const bool t97833 = equal(get(G.S43_6792, NM(1230), SITE(64112)), TX(52)); set(t97834, NM(654), Value(t97833), SITE(64113)); t97833; }); });
Value run9_50546 = ({ const Value t97835 = get(G.EYE_113, NM(654), SITE(64114)); !truthy(t97835) ? t97835 : Value((equal(get(t_50533->v, NM(1913), SITE(64115)), Value(1.0)) || equal(get(t_50533->v, NM(1913), SITE(64116)), Value(2.0)))); }); double e_50547 = Jmin(1.0, Jmax(0.0, num(({ Value t97836 = get(G.EYE_113, NM(220), SITE(64117)); add(t97836, Value(((truthy(run9_50546) ? dt_50532 : (-dt_50532)) * 4.0))); }))));
(void)({ const double t97837 = e_50547; set(G.EYE_113, NM(220), Value(t97837), SITE(64118)); t97837; });
if (!equal(({ const Value t97838 = get(G.body2_6766, NM(18), SITE(64119)); ({ const Value t97839[] = {TX(3171)}; invoke(t97838, NM(2097), SITE(64120), t97839, uint32_t(1)); }); }), run9_50546)) {
(void)({ const Value t97840 = get(G.body2_6766, NM(18), SITE(64121)); ({ const Value t97841[] = {TX(3171), Value(!!truthy(run9_50546))}; invoke(t97840, NM(19), SITE(64122), t97841, uint32_t(2)); }); });
}
}
{
Value l_50548 = get(G.SEEN_178, NM(133), SITE(64123)); double to2_50549 = ((!equal(get(G.S43_6792, NM(1230), SITE(64124)), TX(2386)) && less(get(G.lamps3_6930, NM(433), SITE(64125)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t97844 = ((std::fabs((to2_50549 - num(get(l_50548, NM(220), SITE(64129))))) < 0.01) ? Value(to2_50549) : ({ Value t97843 = get(l_50548, NM(220), SITE(64126)); add(t97843, Value(({ double t97842 = (less(Value(to2_50549), get(l_50548, NM(220), SITE(64127)), 1) ? 1.0 : (-1.0)); (t97842 * Jmin(std::fabs((to2_50549 - num(get(l_50548, NM(220), SITE(64128))))), (dt_50532 / 0.3))); }))); })); set(l_50548, NM(220), t97844, SITE(64130)); t97844; });
(void)({ const Value t97846 = ({ const Value t97845 = (equal(get(G.S43_6792, NM(1230), SITE(64134)), TX(3063)) ? get(G.tour_7109, NM(732), SITE(64131)) : (equal(get(G.S43_6792, NM(1230), SITE(64133)), TX(52)) ? get(G.strip5_6784, NM(732), SITE(64132)) : null)); truthy(t97845) ? t97845 : call(G.noon_350, undefined, nullptr, uint32_t(0)); }); set(l_50548, NM(732), t97846, SITE(64135)); t97846; });
if (truthy(({ const bool t97849 = ({ Value t97848 = G.nightI_6920; !equal(t97848, ({ const Value t97847[] = {get(G.S43_6792, NM(532), SITE(64136))}; call(G.bodyOf_127, undefined, t97847, uint32_t(1)); })); }); !t97849 ? Value(t97849) : G.panels_6919; }))) {
{
(void)(G.nightI_6920 = ({ const Value t97850[] = {get(G.S43_6792, NM(532), SITE(64137))}; call(G.bodyOf_127, undefined, t97850, uint32_t(1)); }));
(void)({ const Value t97851 = global(NM(50), SITE(64138)); ({ const Value t97852[] = {l_50548, ({ const Value t97853[] = {G.nightI_6920}; call(G.nightOf_6921, undefined, t97853, uint32_t(1)); })}; invoke(t97851, NM(55), SITE(64139), t97852, uint32_t(2)); }); });
}
}
(void)({ const Value t97855 = ({ const Value t97854 = get(G.lamps3_6930, NM(1495), SITE(64140)); !truthy(t97854) ? t97854 : Value(less(get(t_50533->v, NM(449), SITE(64141)), Value(0.0), 1)); }); set(l_50548, NM(1495), t97855, SITE(64142)); t97855; });
}
(void)({ const Value t97856 = global(NM(50), SITE(64143)); ({ const Value t97857[] = {G.SEEN_178, made(SHAPE(1250), {get(get(get(G.S43_6792, NM(1146), SITE(64144)), NM(2359), SITE(64145)), NM(2070), SITE(64146)), Value((!!truthy(get(get(G.S43_6792, NM(2548), SITE(64147)), NM(189), SITE(64148))) && !equal(get(get(G.S43_6792, NM(233), SITE(64149)), NM(189), SITE(64150)), Value(4.0)))), ({ Value t97858 = listed({TX(195), TX(3365), TX(1783), TX(5356), TX(3561)}); element(t97858, get(get(G.S43_6792, NM(233), SITE(64151)), NM(189), SITE(64152))); }), get(G.tach_6778, NM(424), SITE(64153)), get(G.tach_6778, NM(830), SITE(64154))})}; invoke(t97856, NM(55), SITE(64155), t97857, uint32_t(2)); }); });
if (less(get(G.HUD_71, NM(474), SITE(64156)), Value(3.0), 0)) {
{
(void)({ const Value t97859 = G.tach_6778; ({ const Value t97860[] = {t_50533->v, G.SEEN_178, Value(dt_50532)}; invoke(t97859, NM(451), SITE(64157), t97860, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6780, NM(103), SITE(64158)), NM(4), SITE(64159)))) {
(void)({ const Value t97861 = G.mini_6780; ({ const Value t97862[] = {t_50533->v}; invoke(t97861, NM(451), SITE(64160), t97862, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6779, NM(103), SITE(64161)), NM(4), SITE(64162)))) {
(void)({ const Value t97863 = G.chan_6779; ({ const Value t97864[] = {t_50533->v, Value(dt_50532)}; invoke(t97863, NM(451), SITE(64163), t97864, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6781, NM(103), SITE(64164)), NM(4), SITE(64165)))) {
(void)({ const Value t97865 = G.traces2_6781; ({ const Value t97866[] = {t_50533->v}; invoke(t97865, NM(451), SITE(64166), t97866, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6782, NM(103), SITE(64167)), NM(4), SITE(64168)))) {
(void)({ const Value t97867 = G.cyl_6782; ({ const Value t97868[] = {t_50533->v, get(G.host4_6773, NM(2662), SITE(64169))}; invoke(t97867, NM(451), SITE(64170), t97868, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve8_6783, NM(103), SITE(64171)), NM(4), SITE(64172)))) {
(void)({ const Value t97869 = G.curve8_6783; ({ const Value t97870[] = {t_50533->v}; invoke(t97869, NM(451), SITE(64173), t97870, uint32_t(1)); }); });
}
(void)({ const Value t97871 = G.report_247; ({ const Value t97872[] = {TX(5357)}; invoke(t97871, NM(997), SITE(64174), t97872, uint32_t(1)); }); });
if (truthy(({ const Value t97873 = get(get(G.strip5_6784, NM(103), SITE(64175)), NM(4), SITE(64176)); !truthy(t97873) ? t97873 : Value(equal(get(G.S43_6792, NM(1230), SITE(64177)), TX(52))); }))) {
{
(void)({ const Value t97874[] = {Value(function(w6920, "", 0, {Value(reinterpret_cast<uint64_t>(t_50533), 0), Value(dt_50532)}, 2))}; call(G.safely_7221, undefined, t97874, uint32_t(1)); });
(void)({ const Value t97875 = G.report_247; ({ const Value t97876[] = {TX(52)}; invoke(t97875, NM(997), SITE(64178), t97876, uint32_t(1)); }); });
}
}
if (((G.slow4_7192 = (G.slow4_7192 + dt_50532)) > 0.5)) {
{
(void)(G.slow4_7192 = 0.0);
(void)({ Value t97879 = ({ const Value t97877[] = {TX(5360)}; call(G.__6765, undefined, t97877, uint32_t(1)); }); ({ const Value t97878 = glue({TX(5358), Value(Jround((num(get(G.host4_6773, NM(2663), SITE(64179))) * 100.0))), TX(5359)}); set(t97879, NM(109), t97878, SITE(64180)); t97878; }); });
}
}
return undefined;
}
// function 198489
Value w6920(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50532 = num(c.fn->held_()[1]);   
return ({ const Value t97886 = G.strip5_6784; ({ const Value t97887[] = {t_50533->v, f6841(t_50533->v), Value(dt_50532)}; invoke(t97886, NM(451), SITE(64184), t97887, uint32_t(3)); }); });
}
// done 198528
Value w6928(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50551 = c.fn->held_()[0];  Value level2_50554 = c[0]; 
(void)(G.hello_7013 = null);
(void)({ const Value t97914[] = {Value(1.0)}; call(G.greeted_5159, undefined, t97914, uint32_t(1)); });
(void)({ const Value t97915 = G.store4_5158; ({ const Value t97916[] = {TX(5362), Value(0.0)}; invoke(t97915, NM(76), SITE(64212), t97916, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6792, NM(2577), SITE(64213)), NM(1237), SITE(64214)))) {
(void)({ const Value t97917 = G.tilt_7014; ({ const Value t97918[] = {Value(false)}; invoke(t97917, NM(76), SITE(64215), t97918, uint32_t(1)); }); });
}
if (!equal(level2_50554, null)) {
{
(void)f6865(level2_50554, Value(true));
(void)f6873();
}
}
if (truthy(runs5_50551)) {
{
(void)({ const Value t97919 = G.host4_6773; ({ const Value t97920[] = {({ const Value t97921 = get(global(NM(5), SITE(64216)), NM(1167), SITE(64217)); truthy(t97921) ? t97921 : get(G.halt_6983, NM(220), SITE(64218)); })}; invoke(t97919, NM(1577), SITE(64219), t97920, uint32_t(1)); }); });
if (truthy(({ const bool t97922 = !truthy(get(global(NM(5), SITE(64220)), NM(1167), SITE(64221))); !t97922 ? Value(t97922) : call(G.stands4_6902, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6910, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97923[] = {(truthy(get(G.pad2_7180, NM(220), SITE(64222))) ? call(G.first3_7165, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7161, undefined, t97923, uint32_t(1)); });
return undefined;
}
// function 116
Value w6965(const Call& c) { (void)c;   const double a2_50597 = num(c.fn->held_()[0]); const double b_50598 = num(c.fn->held_()[1]); const Value n3_50596 = c.fn->held_()[2];  Value __50599 = c[0]; Value i_50600 = c[1]; 
return Value((a2_50597 + ({ double t98026 = ((b_50598 - a2_50597) * num(i_50600)); (t98026 / (num(n3_50596) - 1.0)); })));
}
// ink 429
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value x_50663 = c[0]; Value s2_50664 = c[1]; Value X_50665 = c[2]; Value y_50666 = c[3]; Value t98361 = c[4]; if (t98361.undef()) t98361 = Value(1.0); Value n3_50667 = t98361; 
(void)({ const Value t98362 = x_50663; ({ const Value t98363[] = {s2_50664, X_50665, y_50666}; invoke(t98362, NM(33), SITE(64685), t98363, uint32_t(3)); }); });
Value more8_50668 = ({ const Value t98364[] = {x_50663}; call(G.firm_54, undefined, t98364, uint32_t(1)); });
if (less(more8_50668, Value(0.0), 1)) {
{
Value a2_50669 = get(x_50663, NM(30), SITE(64686));
(void)({ const double t98365 = (num(a2_50669) * num(more8_50668)); set(x_50663, NM(30), Value(t98365), SITE(64687)); t98365; });
{ double i_50670 = 0.0;
for (; less(Value(i_50670), n3_50667, 0); (i_50670 = (i_50670 + 1.0))) {
(void)({ const Value t98367 = x_50663; ({ const Value t98368[] = {s2_50664, X_50665, y_50666}; invoke(t98367, NM(33), SITE(64688), t98368, uint32_t(3)); }); });
} }
(void)({ const Value t98369 = a2_50669; set(x_50663, NM(30), t98369, SITE(64689)); t98369; });
}
}
return undefined;
}
// roomy 712
Value w7023(const Call& c) { (void)c;      
return ({ const Value t98615 = get(get(global(NM(5), SITE(64918)), NM(6), SITE(64919)), NM(18), SITE(64920)); ({ const Value t98616[] = {TX(5120)}; invoke(t98615, NM(2097), SITE(64921), t98616, uint32_t(1)); }); });
}
// back 2397
Value w7235(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_51891 = c[0]; Value S44_51892 = c[1]; Value D11_51893 = c[2]; 
Value W9_51894 = TX(5836); Value st6_51895 = made(SHAPE(1271), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t101152 = p_51891; ({ const Value t101153[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t101154 = p_51891; ({ const Value t101155[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t101154, NM(335), SITE(66782), t101155, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101152, NM(509), SITE(66783), t101153, uint32_t(5)); }); });
(void)({ const Value t101156 = p_51891; ({ const Value t101157[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t101156, NM(509), SITE(66784), t101157, uint32_t(5)); }); });
(void)({ const Value t101158[] = {p_51891, Value((-26.0)), Value(0.0), Value(60.0), f7161(D11_51893, TOP17_51400, bodyOf3_51390), made(SHAPE(1324), {Value((-128.0)), Value(128.0), Value(8.4), st6_51895, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51408, undefined, t101158, uint32_t(6)); });
(void)({ const Value t101159 = p_51891; ({ const Value t101160[] = {get(U2_51389, NM(126), SITE(66785)), Value((-26.0)), Value(20.0), Value(6.8), W9_51894}; invoke(t101159, NM(440), SITE(66786), t101160, uint32_t(5)); }); });
(void)({ const Value t101161 = p_51891; ({ const Value t101162[] = {S44_51892, Value(56.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51894, W9_51894, W9_51894}), TX(5838)})}; invoke(t101161, NM(2748), SITE(66787), t101162, uint32_t(3)); }); });
(void)({ const Value t101163 = p_51891; ({ const Value t101164[] = {S44_51892, get(S44_51892, NM(24), SITE(66788)), get(S44_51892, NM(130), SITE(66789)), Value(57.0), Value(3.0), TX(5839)}; invoke(t101163, NM(1121), SITE(66790), t101164, uint32_t(6)); }); });
(void)({ const Value t101165 = p_51891; ({ const Value t101166[] = {S44_51892, Value(39.0), Value(12.0), W9_51894, made(SHAPE(1298), {st6_51895, TX(5840)})}; invoke(t101165, NM(2749), SITE(66791), t101166, uint32_t(5)); }); });
(void)({ const Value t101167 = p_51891; ({ const Value t101168[] = {add(add(TX(5534), get(S44_51892, NM(2750), SITE(66792))), TX(2829)), Value(104.0), Value(26.0), Value(6.6), W9_51894, made(SHAPE(1301), {Value(46.0)})}; invoke(t101167, NM(440), SITE(66793), t101168, uint32_t(6)); }); });
for (Walk t101169(get(self, NM(1262), SITE(66794))); t101169.next();) { const Value t101170 = listOf(t101169.now()); Value X_51896 = element(t101170, 0.0); Value y_51897 = element(t101170, 1.0); Value a2_51898 = element(t101170, 2.0); Value b_51899 = element(t101170, 3.0); Value n3_51900 = element(t101170, 4.0);
{
{ double k_51901 = 0.0;
for (; (k_51901 <= 4.0); (k_51901 = (k_51901 + 1.0))) {
{
Value w_51902 = ({ const Value t101172[] = {Value((20.0 + (k_51901 * 22.5)))}; call(clk2_51378, undefined, t101172, uint32_t(1)); }); double c2_51903 = std::cos(num(w_51902)); double s2_51904 = std::sin(num(w_51902)); bool hot3_51905 = (equal(n3_51900, TX(5491)) ? (k_51901 == 4.0) : (k_51901 == 0.0));
(void)({ const Value t101173 = p_51891; ({ const Value t101174[] = {(hot3_51905 ? TX(5838) : W9_51894), Value((truthy(Jmod(k_51901, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51896) - 12.0) + (c2_51903 * 38.0))), add(y_51897, Value((s2_51904 * 38.0))), Value(((num(X_51896) - 12.0) + (c2_51903 * 31.0))), add(y_51897, Value((s2_51904 * 31.0)))}; invoke(t101173, NM(49), SITE(66795), t101174, uint32_t(6)); }); });
}
} }
(void)({ const Value t101175 = p_51891; ({ const Value t101176[] = {(equal(n3_51900, TX(5491)) ? b_51899 : b_51899), add(X_51896, Value(8.0)), Value((num(y_51897) - 42.0)), Value(7.0), W9_51894, st6_51895}; invoke(t101175, NM(2747), SITE(66796), t101176, uint32_t(6)); }); });
(void)({ const Value t101177 = p_51891; ({ const Value t101178[] = {a2_51898, add(X_51896, Value(26.0)), add(y_51897, Value(24.0)), Value(7.0), W9_51894, st6_51895}; invoke(t101177, NM(2747), SITE(66797), t101178, uint32_t(6)); }); });
(void)({ const Value t101179 = p_51891; ({ const Value t101180[] = {n3_51900, Value((num(X_51896) - 6.0)), add(y_51897, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1301), {Value(34.0)})}; invoke(t101179, NM(440), SITE(66798), t101180, uint32_t(6)); }); });
}
}
(void)({ const Value t101181 = p_51891; ({ const Value t101182[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t101181, NM(488), SITE(66799), t101182, uint32_t(8)); }); });
return undefined;
}
// a2 2469
Value f7240(double v_51934, Value clk2_51378) { 
return ({ const Value t101290[] = {Value(((-125.0) + ((250.0 * (v_51934 + 1.0)) / 3.0)))}; call(clk2_51378, undefined, t101290, uint32_t(1)); });
}
// back 2511
Value w7244(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2];  Value p_51956 = c[0]; Value S44_51957 = c[1]; Value D11_51958 = c[2]; 
Value W9_51959 = TX(5863); Value G23_51960 = TX(5864); Value st6_51961 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t101330 = p_51956; ({ const Value t101331[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t101332 = p_51956; ({ const Value t101333[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5865), TX(5866), TX(1915)}; invoke(t101332, NM(335), SITE(66891), t101333, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101330, NM(509), SITE(66892), t101331, uint32_t(5)); }); });
(void)({ const Value t101334 = p_51956; ({ const Value t101335[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101334, NM(509), SITE(66893), t101335, uint32_t(5)); }); });
for (Walk t101336(listed({get(self, NM(207), SITE(66894)), get(self, NM(329), SITE(66895)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t101336.next();) { const Value t101337 = listOf(t101336.now()); Value x_51968 = element(t101337, 0.0); Value y_51969 = element(t101337, 1.0); Value r5_51970 = element(t101337, 2.0);
{
(void)({ const Value t101338 = p_51956; ({ const Value t101339[] = {x_51968, y_51969, add(r5_51970, Value(4.0)), TX(5517)}; invoke(t101338, NM(349), SITE(66896), t101339, uint32_t(4)); }); });
(void)({ const Value t101340 = p_51956; ({ const Value t101341[] = {x_51968, y_51969, add(r5_51970, Value(3.0)), Value(1.6), TX(5867)}; invoke(t101340, NM(48), SITE(66897), t101341, uint32_t(5)); }); });
(void)({ const Value t101342 = p_51956; ({ const Value t101343[] = {x_51968, y_51969, add(r5_51970, Value(1.0)), TX(684), TX(5623)}; invoke(t101342, NM(925), SITE(66898), t101343, uint32_t(5)); }); });
}
}
(void)({ const Value t101344 = p_51956; ({ const Value t101345[] = {S44_51957, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51959, G23_51960, W9_51959}), TX(5868)})}; invoke(t101344, NM(2748), SITE(66899), t101345, uint32_t(3)); }); });
(void)({ const Value t101346 = p_51956; ({ const Value t101347[] = {S44_51957, get(S44_51957, NM(24), SITE(66900)), get(S44_51957, NM(130), SITE(66901)), Value(65.5), Value(4.0), TX(5869)}; invoke(t101346, NM(1121), SITE(66902), t101347, uint32_t(6)); }); });
(void)({ const Value t101348 = p_51956; ({ const Value t101349[] = {S44_51957, Value(47.0), Value(13.0), W9_51959, made(SHAPE(1298), {st6_51961, TX(5870)})}; invoke(t101348, NM(2749), SITE(66903), t101349, uint32_t(5)); }); });
(void)({ const Value t101350 = p_51956; ({ const Value t101351[] = {add(TX(5781), get(S44_51957, NM(2750), SITE(66904))), Value(0.0), Value(14.0), Value(7.0), G23_51960, made(SHAPE(1301), {Value(46.0)})}; invoke(t101350, NM(440), SITE(66905), t101351, uint32_t(6)); }); });
const Value t101352 = listOf(get(self, NM(329), SITE(66906))); Value a2_51962 = element(t101352, 0.0); Value b_51963 = element(t101352, 1.0); Value r4_51964 = element(t101352, 2.0);
(void)({ const Value t101353[] = {p_51956, a2_51962, b_51963, r4_51964, Value(400.0), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51961, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51408, undefined, t101353, uint32_t(6)); });
(void)({ const Value t101354 = p_51956; ({ const Value t101355[] = {get(U2_51389, NM(126), SITE(66907)), a2_51962, Value((num(b_51963) - 13.0)), Value(6.6), G23_51960}; invoke(t101354, NM(440), SITE(66908), t101355, uint32_t(5)); }); });
const Value t101356 = listOf(get(self, NM(207), SITE(66909))); Value l_51965 = element(t101356, 0.0); Value m3_51966 = element(t101356, 1.0); Value q2_51967 = element(t101356, 2.0);
(void)({ const Value t101357 = listed({listed({TX(5495), TX(1390), TX(2091), Value((-148.0)), Value(76.0)}), listed({TX(5491), TX(2093), TX(1829), Value((-38.0)), Value(76.0)}), listed({TX(4147), TX(10), TX(5504), Value(72.0), Value(76.0)})}); ({ const Value t101358[] = {Value(function(w7245, "", 2, {clk2_51378, p_51956, W9_51959, l_51965, q2_51967, m3_51966, G23_51960}, 2))}; invoke(t101357, NM(21), SITE(66910), t101358, uint32_t(1)); }); });
for (Walk t101359(listed({Value((-1.0)), Value(1.0)})); t101359.next();) { Value s2_51983 = t101359.now();
{ double i_51984 = 0.0;
for (; (i_51984 < 3.0); (i_51984 = (i_51984 + 1.0))) {
{
double x_51985 = (num(s2_51983) * 178.0); double y_51986 = (14.0 + (i_51984 * 19.0));
(void)({ const Value t101361 = p_51956; ({ const Value t101362[] = {Value(x_51985), Value(y_51986), Value(4.6), TX(5871)}; invoke(t101361, NM(349), SITE(66911), t101362, uint32_t(4)); }); });
(void)({ const Value t101363 = p_51956; ({ const Value t101364[] = {Value(x_51985), Value(y_51986), Value(3.0), TX(5867)}; invoke(t101363, NM(349), SITE(66912), t101364, uint32_t(4)); }); });
(void)({ const Value t101365 = p_51956; ({ const Value t101366[] = {TX(5872), Value(2.6), Value(x_51985), Value(y_51986), Value((x_51985 + (num(s2_51983) * 3.0))), Value((y_51986 - 7.0))}; invoke(t101365, NM(49), SITE(66913), t101366, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// back 3205
Value w7303(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52405 = c[0]; Value S44_52406 = c[1]; Value D11_52407 = c[2]; 
Value W9_52408 = TX(6043); Value st6_52409 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102409 = p_52405; ({ const Value t102410[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102411 = p_52405; ({ const Value t102412[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102411, NM(335), SITE(67505), t102412, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102409, NM(509), SITE(67506), t102410, uint32_t(5)); }); });
(void)({ const Value t102413 = p_52405; ({ const Value t102414[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4853), TX(5543), Value(1.0)}; invoke(t102413, NM(509), SITE(67507), t102414, uint32_t(5)); }); });
(void)({ const Value t102415 = p_52405; ({ const Value t102416[] = {S44_52406, get(S44_52406, NM(24), SITE(67508)), get(S44_52406, NM(130), SITE(67509)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102415, NM(1121), SITE(67510), t102416, uint32_t(6)); }); });
(void)({ const Value t102417 = p_52405; ({ const Value t102418[] = {S44_52406, Value(56.0), made(SHAPE(1326), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52408, W9_52408, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102417, NM(2748), SITE(67511), t102418, uint32_t(3)); }); });
(void)({ const Value t102419 = p_52405; ({ const Value t102420[] = {S44_52406, Value(40.6), Value(11.2), W9_52408, made(SHAPE(1298), {st6_52409, TX(5795)})}; invoke(t102419, NM(2749), SITE(67512), t102420, uint32_t(5)); }); });
(void)({ const Value t102421 = p_52405; ({ const Value t102422[] = {add(add(TX(5534), get(S44_52406, NM(2750), SITE(67513))), TX(2829)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t102421, NM(440), SITE(67514), t102422, uint32_t(6)); }); });
(void)({ const Value t102423[] = {p_52405, Value(58.0), Value(6.0), Value(56.0), f7161(D11_52407, TOP17_51400, bodyOf3_51390), made(SHAPE(1325), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52409, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51408, undefined, t102423, uint32_t(6)); });
(void)({ const Value t102424 = p_52405; ({ const Value t102425[] = {get(U2_51389, NM(126), SITE(67515)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102424, NM(440), SITE(67516), t102425, uint32_t(5)); }); });
for (Walk t102426(get(self, NM(1262), SITE(67517))); t102426.next();) { const Value t102427 = listOf(t102426.now()); Value X_52410 = element(t102427, 0.0); Value y_52411 = element(t102427, 1.0); Value n3_52412 = element(t102427, 2.0); Value a2_52413 = element(t102427, 3.0); Value b_52414 = element(t102427, 4.0);
{
{ double k_52415 = 0.0;
for (; (k_52415 <= 8.0); (k_52415 = (k_52415 + 1.0))) {
{
Value w_52416 = ({ const Value t102429[] = {Value(((-120.0) + (30.0 * k_52415)))}; call(clk2_51378, undefined, t102429, uint32_t(1)); }); double c2_52417 = std::cos(num(w_52416)); double s2_52418 = std::sin(num(w_52416)); bool q2_52419 = (Jmod(k_52415, 4.0) == 0.0);
(void)({ const Value t102430 = p_52405; ({ const Value t102431[] = {((equal(n3_52412, TX(5492)) ? (k_52415 == 8.0) : (k_52415 == 0.0)) ? TX(5954) : W9_52408), Value((q2_52419 ? 1.9 : 1.0)), add(X_52410, Value((c2_52417 * 26.0))), add(y_52411, Value((s2_52418 * 26.0))), add(X_52410, Value((c2_52417 * (q2_52419 ? 20.0 : 22.6)))), add(y_52411, Value((s2_52418 * (q2_52419 ? 20.0 : 22.6))))}; invoke(t102430, NM(49), SITE(67518), t102431, uint32_t(6)); }); });
}
} }
for (Walk t102432(listed({listed({a2_52413, Value((-14.0))}), listed({b_52414, Value(14.0)})})); t102432.next();) { const Value t102433 = listOf(t102432.now()); Value q2_52420 = element(t102433, 0.0); Value u_52421 = element(t102433, 1.0);
if (truthy(({ const Value t102434[] = {q2_52420}; call(global(NM(344), SITE(67519)), undefined, t102434, uint32_t(1)); }))) {
(void)({ const Value t102435 = p_52405; ({ const Value t102436[] = {q2_52420, add(X_52410, u_52421), add(y_52411, Value(17.0)), Value(7.0), W9_52408, made(SHAPE(186), {Value(5.0)})}; invoke(t102435, NM(440), SITE(67520), t102436, uint32_t(6)); }); });
} else {
(void)({ const Value t102437 = p_52405; ({ const Value t102438[] = {q2_52420, add(X_52410, u_52421), add(y_52411, Value(17.0)), Value(6.4), W9_52408, st6_52409}; invoke(t102437, NM(2747), SITE(67521), t102438, uint32_t(6)); }); });
}
}
(void)({ const Value t102439 = p_52405; ({ const Value t102440[] = {n3_52412, X_52410, add(y_52411, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1316), {Value(26.0), Value(5.0)})}; invoke(t102439, NM(440), SITE(67522), t102440, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5360
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value p_53418 = c[0]; Value S44_53419 = c[1]; Value D11_53420 = c[2]; Value v_53421 = c[3]; 
(void)({ const Value t104644 = p_53418; ({ const Value t104645[] = {get(v_53421, NM(38), SITE(68933)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t104646 = v_53421; ({ const Value t104647[] = {TX(6281), TX(6282)}; invoke(t104646, NM(190), SITE(68934), t104647, uint32_t(2)); }); }), TX(6283), made(SHAPE(1301), {Value(18.0)})}; invoke(t104644, NM(2754), SITE(68935), t104645, uint32_t(7)); }); });
(void)({ const Value t104648 = p_53418; ({ const Value t104649[] = {get(v_53421, NM(1119), SITE(68936)), Value((-31.0)), Value(60.5), Value(14.5), TX(6281), TX(6283), made(SHAPE(1302), {Value(3.0), Value(33.0)})}; invoke(t104648, NM(2754), SITE(68937), t104649, uint32_t(7)); }); });
(void)({ const Value t104650 = p_53418; ({ const Value t104651[] = {get(v_53421, NM(2755), SITE(68938)), Value((-31.0)), Value(72.8), Value(6.4), TX(6284), made(SHAPE(1303), {Value(1.0), Value(33.0)})}; invoke(t104650, NM(39), SITE(68939), t104651, uint32_t(6)); }); });
(void)({ const Value t104652 = p_53418; ({ const Value t104653[] = {Value((-44.0)), Value(0.0), ({ const Value t104654 = p_53418; ({ const Value t104655[] = {S44_53419, get(v_53421, NM(0), SITE(68940))}; invoke(t104654, NM(1510), SITE(68941), t104655, uint32_t(2)); }); }), TX(5537), Value(86.0), Value(5.6), TX(6285), Value(0.0)}; invoke(t104652, NM(1520), SITE(68942), t104653, uint32_t(8)); }); });
(void)({ const Value t104656 = p_53418; ({ const Value t104657[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5519)}; invoke(t104656, NM(349), SITE(68943), t104657, uint32_t(4)); }); });
(void)({ const Value t104658 = p_53418; ({ const Value t104659[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(6286)}; invoke(t104658, NM(48), SITE(68944), t104659, uint32_t(5)); }); });
(void)({ const Value t104660 = p_53418; ({ const Value t104661[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104662[] = {get(v_53421, NM(174), SITE(68945)), D11_53420}; call(G.press_158, undefined, t104662, uint32_t(2)); }), TX(6285)}; invoke(t104660, NM(2753), SITE(68946), t104661, uint32_t(7)); }); });
(void)({ const Value t104663 = p_53418; ({ const Value t104664[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104665[] = {get(v_53421, NM(174), SITE(68947))}; call(G.water_156, undefined, t104665, uint32_t(1)); }), TX(6285)}; invoke(t104663, NM(2753), SITE(68948), t104664, uint32_t(7)); }); });
(void)({ const Value t104666 = p_53418; ({ const Value t104667[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t104668[] = {get(v_53421, NM(174), SITE(68949))}; call(G.oilP_154, undefined, t104668, uint32_t(1)); }), TX(6285)}; invoke(t104666, NM(2753), SITE(68950), t104667, uint32_t(7)); }); });
return undefined;
}
// back 5379
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value p_53422 = c[0]; Value S44_53423 = c[1]; Value D11_53424 = c[2]; 
Value x_53425 = get(p_53422, NM(7), SITE(68951));
(void)({ const Value t104669 = p_53422; ({ const Value t104670[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1915), TX(5848), Value(1.4)}; invoke(t104669, NM(488), SITE(68952), t104670, uint32_t(8)); }); });
(void)({ const Value t104671 = p_53422; ({ const Value t104672[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(685)}; invoke(t104671, NM(2757), SITE(68953), t104672, uint32_t(5)); }); });
for (Walk t104673(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104673.next();) { const Value t104674 = listOf(t104673.now()); Value a2_53426 = element(t104674, 0.0); Value b_53427 = element(t104674, 1.0);
(void)({ const Value t104675 = p_53422; ({ const Value t104676[] = {a2_53426, b_53427, Value(4.6), Value((num(a2_53426) * num(b_53427)))}; invoke(t104675, NM(2759), SITE(68954), t104676, uint32_t(4)); }); });
}
for (Walk t104677(listed({listed({Value((-101.0)), Value((-48.0)), TX(6287), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5487), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104679[] = {D11_53424}; call(G.two_160, undefined, t104679, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5495), Value(0.0)})})); t104677.next();) { const Value t104678 = listOf(t104677.now()); Value px3_53428 = element(t104678, 0.0); Value py2_53429 = element(t104678, 1.0); Value name_53430 = element(t104678, 2.0); Value yel_53431 = element(t104678, 3.0);
{
(void)({ const Value t104680 = p_53422; ({ const Value t104681[] = {px3_53428, py2_53429, Value(26.0), TX(5726)}; invoke(t104680, NM(349), SITE(68955), t104681, uint32_t(4)); }); });
(void)({ const Value t104682 = p_53422; ({ const Value t104683[] = {px3_53428, py2_53429, Value(25.4), Value(1.4), TX(6288)}; invoke(t104682, NM(48), SITE(68956), t104683, uint32_t(5)); }); });
(void)({ const Value t104684 = p_53422; ({ const Value t104685[] = {px3_53428, py2_53429, Value(23.4), TX(6289)}; invoke(t104684, NM(349), SITE(68957), t104685, uint32_t(4)); }); });
if (truthy(yel_53431)) {
{
(void)({ const Value t104686 = TX(6290); set(x_53425, NM(27), t104686, SITE(68958)); t104686; });
(void)({ const Value t104687 = x_53425; invoke(t104687, NM(119), SITE(68959), nullptr, uint32_t(0)); });
(void)({ const Value t104688 = x_53425; ({ const Value t104689[] = {px3_53428, py2_53429, Value(23.4), ({ const Value t104690[] = {Value(118.0)}; call(G.clk_137, undefined, t104690, uint32_t(1)); }), ({ const Value t104691[] = {Value(242.0)}; call(G.clk_137, undefined, t104691, uint32_t(1)); })}; invoke(t104688, NM(275), SITE(68960), t104689, uint32_t(5)); }); });
(void)({ const Value t104692 = x_53425; invoke(t104692, NM(204), SITE(68961), nullptr, uint32_t(0)); });
}
}
{ double i_53432 = 0.0;
for (; (i_53432 <= 6.0); (i_53432 = (i_53432 + 1.0))) {
{
Value a2_53433 = ({ const Value t104694[] = {Value(((-116.0) + (i_53432 * 38.7)))}; call(G.clk_137, undefined, t104694, uint32_t(1)); }); double c2_53434 = std::cos(num(a2_53433)); double s2_53435 = std::sin(num(a2_53433));
(void)({ const Value t104695 = p_53422; ({ const Value t104696[] = {TX(5546), Value((truthy(Jmod(i_53432, 2.0)) ? 1.2 : 2.2)), add(px3_53428, Value((c2_53434 * 22.0))), add(py2_53429, Value((s2_53435 * 22.0))), add(px3_53428, Value((c2_53434 * 16.5))), add(py2_53429, Value((s2_53435 * 16.5)))}; invoke(t104695, NM(49), SITE(68962), t104696, uint32_t(6)); }); });
}
} }
(void)({ const Value t104697 = p_53422; ({ const Value t104698[] = {name_53430, px3_53428, add(py2_53429, Value(15.5)), Value(7.0), (truthy(yel_53431) ? TX(993) : TX(6291)), made(SHAPE(1352), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104697, NM(440), SITE(68963), t104698, uint32_t(6)); }); });
}
}
(void)({ const Value t104699 = p_53422; ({ const Value t104700[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4853)}; invoke(t104699, NM(349), SITE(68964), t104700, uint32_t(4)); }); });
(void)({ const Value t104701 = p_53422; ({ const Value t104702[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6292)}; invoke(t104701, NM(48), SITE(68965), t104702, uint32_t(5)); }); });
(void)({ const Value t104703 = p_53422; ({ const Value t104704[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6293), TX(6294)}; invoke(t104703, NM(925), SITE(68966), t104704, uint32_t(5)); }); });
(void)({ const Value t104705 = p_53422; ({ const Value t104706[] = {S44_53423, Value(78.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5681), TX(5681), TX(6295)}), TX(6296)})}; invoke(t104705, NM(2748), SITE(68967), t104706, uint32_t(3)); }); });
(void)({ const Value t104707 = p_53422; ({ const Value t104708[] = {S44_53423, get(S44_53423, NM(24), SITE(68968)), get(S44_53423, NM(130), SITE(68969)), Value(79.4), Value(3.4), TX(6296)}; invoke(t104707, NM(1121), SITE(68970), t104708, uint32_t(6)); }); });
(void)({ const Value t104709 = p_53422; ({ const Value t104710[] = {S44_53423, Value(56.0), Value(14.5), TX(5681), made(SHAPE(1298), {G.WERKS_165, TX(6296)})}; invoke(t104709, NM(2749), SITE(68971), t104710, uint32_t(5)); }); });
(void)({ const Value t104711 = p_53422; ({ const Value t104712[] = {add(add(TX(5534), get(S44_53423, NM(2750), SITE(68972))), TX(6297)), Value(0.0), Value(21.0), Value(7.6), TX(5902), made(SHAPE(1345), {TX(5979), Value(700.0), Value(60.0)})}; invoke(t104711, NM(39), SITE(68973), t104712, uint32_t(6)); }); });
(void)({ const Value t104713 = p_53422; ({ const Value t104714[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6298), TX(6299), Value(1.4)}; invoke(t104713, NM(154), SITE(68974), t104714, uint32_t(8)); }); });
return undefined;
}
// cell 6421
Value w7563(const Call& c) { (void)c; Value self = c.self;    Value p_53868 = c[0]; Value f3_53869 = c[1]; Value c2_53870 = c[2]; 
(void)({ const Value t106230 = p_53868; ({ const Value t106231[] = {Value((num(({ const Value t106232 = self; ({ const Value t106233[] = {f3_53869}; invoke(t106232, NM(481), SITE(69929), t106233, uint32_t(1)); }); })) - 2.3)), ({ const Value t106234 = self; ({ const Value t106235[] = {f3_53869}; invoke(t106234, NM(807), SITE(69930), t106235, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t106236 = self; ({ const Value t106237[] = {f3_53869}; invoke(t106236, NM(807), SITE(69931), t106237, uint32_t(1)); }); })))), c2_53870}; invoke(t106230, NM(120), SITE(69932), t106231, uint32_t(5)); }); });
return undefined;
}
// bare 6971
Value w7628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106997 = ({ const Value t106996 = get(G.EYE_113, NM(654), SITE(70457)); !truthy(t106996) ? t106996 : Value(!truthy(get(self, NM(34), SITE(70458)))); }); !truthy(t106997) ? t106997 : Value(less(global(NM(10), SITE(70459)), Value(520.0), 2)); });
}
// function 7475
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54435 = c[0]; 
return Value(Jround(num(({ const Value t107709[] = {n3_54435, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107709, uint32_t(3)); }))));
}
// on 7586
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54521 = c[0]; Value v_54522 = c[1]; 
(void)({ const Value t107821 = p_54521; ({ const Value t107822[] = {TX(622), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_54522, NM(685), SITE(71366)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107821, NM(1630), SITE(71367), t107822, uint32_t(5)); }); });
(void)({ const Value t107823 = p_54521; ({ const Value t107824[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6720)}; invoke(t107823, NM(120), SITE(71368), t107824, uint32_t(5)); }); });
(void)({ const Value t107825 = p_54521; ({ const Value t107826[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t107827[] = {get(v_54522, NM(685), SITE(71369))}; call(G.clamp3_188, undefined, t107827, uint32_t(1)); })))), Value(0.84), (less(get(v_54522, NM(685), SITE(71370)), Value(0.1), 0) ? TX(6718) : TX(6719))}; invoke(t107825, NM(120), SITE(71371), t107826, uint32_t(5)); }); });
return undefined;
}
// function 8583
Value w7807(const Call& c) { (void)c;     Value p_55057 = c[0]; Value q2_55058 = c[1]; 
return Value((num(p_55057) - num(q2_55058)));
}
// back 12182
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56493 = c[0]; 
for (Walk t112267(listed({Value(30.0)})); t112267.next();) { Value x_56494 = t112267.now();
(void)({ const Value t112268 = P15_56493; ({ const Value t112269[] = {glue({TX(89), x_56494, TX(6986), x_56494, TX(6987)}), Value(1.4), TX(70), Value(0.95)}; invoke(t112268, NM(128), SITE(74408), t112269, uint32_t(4)); }); });
}
(void)({ const Value t112270[] = {P15_56493, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6988), Value(true), Value(1.6), TX(119)}; call(G.lam_7263, undefined, t112270, uint32_t(6)); });
(void)({ const Value t112271 = P15_56493; ({ const Value t112272[] = {({ const Value t112273[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t112273, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112271, NM(117), SITE(74409), t112272, uint32_t(4)); }); });
(void)({ const Value t112274 = P15_56493; ({ const Value t112275[] = {({ const Value t112276[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112276, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112274, NM(117), SITE(74410), t112275, uint32_t(4)); }); });
(void)({ const Value t112277 = P15_56493; ({ const Value t112278[] = {({ const Value t112279[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112279, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t112277, NM(127), SITE(74411), t112278, uint32_t(4)); }); });
(void)({ const Value t112280 = P15_56493; ({ const Value t112281[] = {({ const Value t112282[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t112282, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t112280, NM(116), SITE(74412), t112281, uint32_t(3)); }); });
(void)({ const Value t112283 = P15_56493; ({ const Value t112284[] = {TX(287), ({ const Value t112285[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t112285, uint32_t(5)); })}; invoke(t112283, NM(133), SITE(74413), t112284, uint32_t(2)); }); });
(void)({ const Value t112286 = P15_56493; ({ const Value t112287[] = {({ const Value t112288[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t112288, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t112286, NM(116), SITE(74414), t112287, uint32_t(3)); }); });
return undefined;
}
// back 15862
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57175 = c[0]; 
(void)({ const Value t116385[] = {P15_57175, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116385, uint32_t(5)); });
(void)({ const Value t116386 = P15_57175; ({ const Value t116387[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116386, NM(117), SITE(75714), t116387, uint32_t(4)); }); });
(void)({ const Value t116388[] = {P15_57175, ({ const Value t116389[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116389, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116388, uint32_t(5)); });
(void)({ const Value t116390 = P15_57175; ({ const Value t116391[] = {({ const Value t116392[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116392, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116390, NM(117), SITE(75715), t116391, uint32_t(4)); }); });
(void)({ const Value t116393[] = {P15_57175, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116393, uint32_t(6)); });
(void)({ const Value t116394[] = {P15_57175, TX(60), ({ const Value t116395[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116395, uint32_t(5)); })}; call(G.strip_564, undefined, t116394, uint32_t(3)); });
(void)({ const Value t116396[] = {P15_57175, TX(143), ({ const Value t116397[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116397, uint32_t(5)); })}; call(G.strip_564, undefined, t116396, uint32_t(3)); });
(void)({ const Value t116398 = P15_57175; ({ const Value t116399[] = {TX(287), ({ const Value t116400[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116400, uint32_t(5)); })}; invoke(t116398, NM(133), SITE(75716), t116399, uint32_t(2)); }); });
(void)({ const Value t116401[] = {P15_57175, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7266, undefined, t116401, uint32_t(6)); });
(void)({ const Value t116402 = P15_57175; ({ const Value t116403[] = {TX(144), ({ const Value t116404[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116404, uint32_t(5)); })}; invoke(t116402, NM(133), SITE(75717), t116403, uint32_t(2)); }); });
(void)({ const Value t116405 = P15_57175; ({ const Value t116406[] = {({ const Value t116407[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116407, uint32_t(4)); }), TX(119)}; invoke(t116405, NM(129), SITE(75718), t116406, uint32_t(2)); }); });
return undefined;
}
// function 16261
Value w8467(const Call& c) { (void)c;     const Value t116782 = listOf(c[0]); Value x_57253 = element(t116782, 0.0); Value y_57254 = element(t116782, 1.0); 
return glue({x_57253, TX(1), y_57254});
}
// bonnet 16735
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57357 = c[0]; 
Value d_57358 = ({ const Value t117776[] = {TX(7498)}; call(G.s_576, undefined, t117776, uint32_t(1)); });
(void)({ const Value t117777 = P15_57357; ({ const Value t117778[] = {d_57358}; invoke(t117777, NM(116), SITE(76171), t117778, uint32_t(1)); }); });
(void)({ const Value t117779 = P15_57357; ({ const Value t117780[] = {d_57358, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117779, NM(127), SITE(76172), t117780, uint32_t(4)); }); });
(void)({ const Value t117781 = P15_57357; ({ const Value t117782[] = {({ const Value t117783[] = {TX(7499)}; call(G.s_576, undefined, t117783, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117781, NM(117), SITE(76173), t117782, uint32_t(4)); }); });
(void)({ const Value t117784 = P15_57357; ({ const Value t117785[] = {({ const Value t117786[] = {TX(7500)}; call(G.s_576, undefined, t117786, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117784, NM(117), SITE(76174), t117785, uint32_t(4)); }); });
return undefined;
}
// at2 19711
Value w8565(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57913 = c[0]; Value b_57914 = c[1]; Value t_57915 = c[2]; 
return ({ const Value t121389[] = {a2_57913, ({ const Value t121390[] = {b_57914, a2_57913}; call(G.sub_627, undefined, t121390, uint32_t(2)); }), t_57915}; call(G.add_626, undefined, t121389, uint32_t(3)); });
}
// LEG 19718
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value l_57922 = c[0]; 
return listed({({ const Value t121416[] = {({ const Value t121417[] = {get(l_57922, NM(246), SITE(77471)), get(l_57922, NM(250), SITE(77472)), Value(0.02)}; call(G.at2_635, undefined, t121417, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121416, uint32_t(3)); }), ({ const Value t121418[] = {({ const Value t121419[] = {get(l_57922, NM(246), SITE(77473)), get(l_57922, NM(250), SITE(77474)), Value(0.35)}; call(G.at2_635, undefined, t121419, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121418, uint32_t(3)); }), ({ const Value t121420[] = {({ const Value t121421[] = {get(l_57922, NM(246), SITE(77475)), get(l_57922, NM(250), SITE(77476)), Value(0.75)}; call(G.at2_635, undefined, t121421, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121420, uint32_t(3)); }), ({ const Value t121422[] = {({ const Value t121423[] = {get(l_57922, NM(246), SITE(77477)), get(l_57922, NM(250), SITE(77478)), Value(0.95)}; call(G.at2_635, undefined, t121423, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121422, uint32_t(3)); }), ({ const Value t121424[] = {({ const Value t121425[] = {get(l_57922, NM(250), SITE(77479)), get(l_57922, NM(262), SITE(77480)), Value(0.08)}; call(G.at2_635, undefined, t121425, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121424, uint32_t(3)); }), ({ const Value t121426[] = {({ const Value t121427[] = {get(l_57922, NM(250), SITE(77481)), get(l_57922, NM(262), SITE(77482)), Value(0.3)}; call(G.at2_635, undefined, t121427, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121426, uint32_t(3)); }), ({ const Value t121428[] = {({ const Value t121429[] = {get(l_57922, NM(250), SITE(77483)), get(l_57922, NM(262), SITE(77484)), Value(0.62)}; call(G.at2_635, undefined, t121429, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121428, uint32_t(3)); }), ({ const Value t121430[] = {({ const Value t121431[] = {get(l_57922, NM(250), SITE(77485)), get(l_57922, NM(262), SITE(77486)), Value(0.92)}; call(G.at2_635, undefined, t121431, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121430, uint32_t(3)); })});
}
// q2 19725
Value f8574(double t_57932, Value b_57933, double r4_57934, double w_57935, Value J4_57928, Value n3_57929) { Globals& G = *now_; 
return ({ const Value t121444[] = {({ const Value t121445[] = {({ const Value t121446[] = {get(J4_57928, NM(246), SITE(77498)), get(J4_57928, NM(145), SITE(77499)), Value((num(get(G.BODY_624, NM(247), SITE(77500))) * t_57932))}; call(G.add_626, undefined, t121446, uint32_t(3)); }), n3_57929, b_57933}; call(G.add_626, undefined, t121445, uint32_t(3)); }), Value(r4_57934), Value(w_57935)}; call(G.st_636, undefined, t121444, uint32_t(3)); });
}
// function 23956
Value w8658(const Call& c) { Globals& G = *now_; (void)c;     Value d_58189 = c[0]; Value i_58190 = c[1]; 
return made(SHAPE(1454), {i_58190, Value((num(get(d_58189, NM(85), SITE(77769))) / 100.0)), Value((num(get(d_58189, NM(227), SITE(77770))) / 100.0)), Value((num(get(d_58189, NM(435), SITE(77771))) / 100.0)), Value((num(element(get(d_58189, NM(225), SITE(77772)), 0.0)) / 100.0)), Value((num(element(get(d_58189, NM(225), SITE(77773)), 1.0)) / 100.0)), ({ const Value t121948 = get(d_58189, NM(236), SITE(77774)); ({ const Value t121949[] = {Value(function(w8659, "", 1, {}, 2))}; invoke(t121948, NM(16), SITE(77775), t121949, uint32_t(1)); }); }), ({ const Value t121950 = get(d_58189, NM(313), SITE(77776)); ({ const Value t121951[] = {Value(function(w8660, "", 1, {}, 2))}; invoke(t121950, NM(16), SITE(77777), t121951, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58189, NM(133), SITE(77778)), 0.0)) / 100.0)), Value((num(element(get(d_58189, NM(133), SITE(77779)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58189, NM(148), SITE(77780)), 0.0)) / 100.0)), Value((num(element(get(d_58189, NM(148), SITE(77781)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58189, NM(1930), SITE(77782)), 0.0)) / 100.0)), Value((num(element(get(d_58189, NM(1930), SITE(77783)), 1.0)) / 100.0))}), (truthy(get(d_58189, NM(411), SITE(77788))) ? made(SHAPE(1455), {Value((num(element(get(d_58189, NM(411), SITE(77784)), 0.0)) / 100.0)), Value((num(element(get(d_58189, NM(411), SITE(77785)), 1.0)) / 100.0)), Value((num(element(get(d_58189, NM(411), SITE(77786)), 2.0)) / 100.0)), element(get(d_58189, NM(411), SITE(77787)), 3.0)}) : null), ({ const Value t121952 = get(d_58189, NM(244), SITE(77789)); truthy(t121952) ? t121952 : Value(0.0); }), Value((truthy(get(d_58189, NM(244), SITE(77796))) ? (({ double t121956 = ({ Value t121953 = element(get(d_58189, NM(225), SITE(77790)), 1.0); (num(t121953) * std::cos(num(get(d_58189, NM(244), SITE(77791))))); }); (t121956 - ({ double t121955 = ({ Value t121954 = element(get(d_58189, NM(411), SITE(77792)), 1.0); (num(t121954) - num(element(element(get(d_58189, NM(236), SITE(77793)), 0.0), 1.0))); }); (t121955 * std::sin(num(get(d_58189, NM(244), SITE(77794))))); })); }) / 100.0) : (num(element(get(d_58189, NM(225), SITE(77795)), 1.0)) / 100.0))), Value((num(({ const Value t121957 = global(NM(14), SITE(77797)); ({ Arr* t121958 = array(2); t121958->push(element(get(d_58189, NM(225), SITE(77798)), 0.0)); spread(t121958, (truthy(get(d_58189, NM(244), SITE(77802))) ? ({ const Value t121962 = ({ Arr* t121959 = array(1); spread(t121959, ({ const Value t121960 = get(d_58189, NM(143), SITE(77799)); ({ const Value t121961[] = {regex(TX(4861), "g")}; invoke(t121960, NM(2501), SITE(77800), t121961, uint32_t(1)); }); })); Value{t121959}; }); ({ const Value t121963[] = {Value(function(w8661, "", 1, {d_58189}, 2))}; invoke(t121962, NM(16), SITE(77801), t121963, uint32_t(1)); }); }) : Value(array()))); const Value t121958r = invoke(t121957, NM(134), SITE(77803), t121958->a, uint32_t(t121958->n)); keep(t121958); t121958r; }); })) / 100.0)), Value(!!truthy(get(d_58189, NM(310), SITE(77804)))), (truthy(get(d_58189, NM(311), SITE(77807))) ? f185(({ Obj* t121964 = object(2); copyInto(t121964, get(d_58189, NM(311), SITE(77805))); t121964->put(NM(256), Value((num(({ const Value t121965 = element(get(d_58189, NM(310), SITE(77806)), 2.0); truthy(t121965) ? t121965 : Value(0.0); })) * (-57.3)))); Value{t121964}; })) : null), G.HELM_700, (truthy(get(d_58189, NM(310), SITE(77809))) ? ({ const Value t121966 = get(d_58189, NM(297), SITE(77808)); truthy(t121966) ? t121966 : G.HELM_700; }) : null), Value(!!truthy(get(d_58189, NM(311), SITE(77810)))), Value(equal(({ Value t121968; t121968 = ({ const Value t121969 = get(d_58189, NM(310), SITE(77811)); if (t121969.none()) goto L121967; element(t121969, 3.0); }); L121967: t121968; }), TX(8171))), Value(equal(({ Value t121971; t121971 = ({ const Value t121972 = get(d_58189, NM(310), SITE(77812)); if (t121972.none()) goto L121970; element(t121972, 3.0); }); L121970: t121971; }), TX(265))), Value(!!truthy(get(d_58189, NM(378), SITE(77813)))), (truthy(get(d_58189, NM(362), SITE(77815))) ? f185(get(d_58189, NM(362), SITE(77814))) : null), (truthy(get(d_58189, NM(378), SITE(77816))) ? ({ const Value t121973[] = {d_58189}; call(G.headOf_707, undefined, t121973, uint32_t(1)); }) : null), Value(({ double t121975 = (num(get(d_58189, NM(227), SITE(77817))) / 100.0); Jmax(t121975, num((truthy(get(d_58189, NM(310), SITE(77818))) ? add(element(({ const Value t121974[] = {d_58189}; call(G.headOf_707, undefined, t121974, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58189, NM(310), SITE(77819))) ? ({ const Value t121976[] = {d_58189}; call(G.headOf_707, undefined, t121976, uint32_t(1)); }) : null), get(d_58189, NM(228), SITE(77820)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58190), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58190), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58190), 2.0), null) ? null : made(SHAPE(1456), {Value((num(element(element(G.SEAT_686, i_58190), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58190), 3.0)) / 100.0))}))});
}
// rear 25531
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58424 = c[0]; 
(void)({ const Value t122395 = P15_58424; ({ const Value t122396[] = {({ const Value t122397[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122397, uint32_t(4)); }), TX(70)}; invoke(t122395, NM(116), SITE(77994), t122396, uint32_t(2)); }); });
(void)({ const Value t122398 = P15_58424; ({ const Value t122399[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122398, NM(150), SITE(77995), t122399, uint32_t(3)); }); });
(void)({ const Value t122400[] = {P15_58424, ({ const Value t122401[] = {G.E41r_757}; call(G.half_737, undefined, t122401, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122400, uint32_t(6)); });
(void)({ const Value t122402 = P15_58424; ({ const Value t122403[] = {({ const Value t122404[] = {TX(8184)}; call(G.run2_740, undefined, t122404, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122402, NM(128), SITE(77996), t122403, uint32_t(4)); }); });
(void)({ const Value t122405 = P15_58424; ({ const Value t122406[] = {({ const Value t122407[] = {TX(8185)}; call(G.half_737, undefined, t122407, uint32_t(1)); }), TX(70)}; invoke(t122405, NM(116), SITE(77997), t122406, uint32_t(2)); }); });
(void)({ const Value t122408 = P15_58424; ({ const Value t122409[] = {({ const Value t122410[] = {TX(8186)}; call(G.half_737, undefined, t122410, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122408, NM(127), SITE(77998), t122409, uint32_t(4)); }); });
Value S44_58425 = ({ const Value t122411[] = {TX(8187)}; call(G.half_737, undefined, t122411, uint32_t(1)); });
(void)({ const Value t122412 = P15_58424; ({ const Value t122413[] = {({ const Value t122414[] = {TX(8188)}; call(G.half_737, undefined, t122414, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122412, NM(116), SITE(77999), t122413, uint32_t(3)); }); });
(void)({ const Value t122415 = P15_58424; ({ const Value t122416[] = {S44_58425}; invoke(t122415, NM(116), SITE(78000), t122416, uint32_t(1)); }); });
(void)({ const Value t122417 = P15_58424; ({ const Value t122418[] = {S44_58425, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1973), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122417, NM(127), SITE(78001), t122418, uint32_t(4)); }); });
(void)({ const Value t122419 = P15_58424; ({ const Value t122420[] = {({ const Value t122421[] = {TX(8189)}; call(G.arch_738, undefined, t122421, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122419, NM(117), SITE(78002), t122420, uint32_t(4)); }); });
(void)({ const Value t122422 = P15_58424; ({ const Value t122423[] = {({ const Value t122424[] = {TX(8190)}; call(G.run2_740, undefined, t122424, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122422, NM(128), SITE(78003), t122423, uint32_t(4)); }); });
(void)({ const Value t122425 = P15_58424; ({ const Value t122426[] = {({ const Value t122427[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122427, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122425, NM(116), SITE(78004), t122426, uint32_t(3)); }); });
(void)({ const Value t122428 = P15_58424; ({ const Value t122429[] = {TX(287), ({ const Value t122430[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122430, uint32_t(5)); }), TX(6947)}; invoke(t122428, NM(133), SITE(78005), t122429, uint32_t(3)); }); });
(void)({ const Value t122431 = P15_58424; ({ const Value t122432[] = {({ const Value t122433[] = {TX(8191)}; call(G.half_737, undefined, t122433, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122431, NM(127), SITE(78006), t122432, uint32_t(4)); }); });
(void)({ const Value t122434 = P15_58424; ({ const Value t122435[] = {({ const Value t122436[] = {TX(8192)}; call(G.arch_738, undefined, t122436, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122434, NM(117), SITE(78007), t122435, uint32_t(4)); }); });
(void)({ const Value t122437 = P15_58424; ({ const Value t122438[] = {({ const Value t122439[] = {TX(8193)}; call(G.run2_740, undefined, t122439, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122437, NM(128), SITE(78008), t122438, uint32_t(4)); }); });
(void)({ const Value t122440 = P15_58424; ({ const Value t122441[] = {({ const Value t122442[] = {TX(8194)}; call(G.run2_740, undefined, t122442, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122440, NM(128), SITE(78009), t122441, uint32_t(4)); }); });
Value H7_58426 = ({ const Value t122443[] = {TX(8195)}; call(G.half_737, undefined, t122443, uint32_t(1)); });
(void)({ const Value t122444 = P15_58424; ({ const Value t122445[] = {H7_58426, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t122444, NM(127), SITE(78010), t122445, uint32_t(4)); }); });
(void)({ const Value t122446 = P15_58424; ({ const Value t122447[] = {H7_58426, Value(0.35), TX(123), Value(0.35)}; invoke(t122446, NM(117), SITE(78011), t122447, uint32_t(4)); }); });
(void)({ const Value t122448 = P15_58424; ({ const Value t122449[] = {({ const Value t122450[] = {TX(8196)}; call(G.arch_738, undefined, t122450, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122448, NM(117), SITE(78012), t122449, uint32_t(4)); }); });
(void)({ const Value t122451 = P15_58424; ({ const Value t122452[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122451, NM(136), SITE(78013), t122452, uint32_t(4)); }); });
Value G23_58427 = ({ const Value t122453[] = {TX(8197)}; call(G.half_737, undefined, t122453, uint32_t(1)); });
(void)({ const Value t122454 = P15_58424; ({ const Value t122455[] = {G23_58427}; invoke(t122454, NM(116), SITE(78014), t122455, uint32_t(1)); }); });
(void)({ const Value t122456 = P15_58424; ({ const Value t122457[] = {G23_58427, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122456, NM(127), SITE(78015), t122457, uint32_t(4)); }); });
(void)({ const Value t122458 = P15_58424; ({ const Value t122459[] = {({ const Value t122460[] = {TX(8198)}; call(G.arch_738, undefined, t122460, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122458, NM(117), SITE(78016), t122459, uint32_t(4)); }); });
Value L5_58428 = TX(8199);
(void)({ const Value t122461 = P15_58424; ({ const Value t122462[] = {({ const Value t122463[] = {TX(8200)}; call(G.shut_739, undefined, t122463, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122461, NM(129), SITE(78017), t122462, uint32_t(2)); }); });
(void)({ const Value t122464 = P15_58424; ({ const Value t122465[] = {({ const Value t122466[] = {L5_58428}; call(G.shut_739, undefined, t122466, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122464, NM(129), SITE(78018), t122465, uint32_t(2)); }); });
(void)({ const Value t122467 = P15_58424; ({ const Value t122468[] = {({ const Value t122469[] = {L5_58428}; call(G.shut_739, undefined, t122469, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122467, NM(135), SITE(78019), t122468, uint32_t(4)); }); });
for (Walk t122470(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122470.next();) { Value y_58431 = t122470.now();
(void)({ const Value t122471 = P15_58424; ({ const Value t122472[] = {glue({TX(8201), y_58431, TX(8202)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122471, NM(128), SITE(78020), t122472, uint32_t(4)); }); });
}
(void)({ const Value t122473 = P15_58424; ({ const Value t122474[] = {TX(60), ({ const Value t122475[] = {TX(8203)}; call(G.shut_739, undefined, t122475, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122473, NM(133), SITE(78021), t122474, uint32_t(3)); }); });
(void)({ const Value t122476 = P15_58424; ({ const Value t122477[] = {TX(143), ({ const Value t122478[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122478, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122476, NM(133), SITE(78022), t122477, uint32_t(3)); }); });
(void)({ const Value t122479 = P15_58424; ({ const Value t122480[] = {({ const Value t122481[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122481, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122479, NM(128), SITE(78023), t122480, uint32_t(4)); }); });
(void)({ const Value t122482 = P15_58424; ({ const Value t122483[] = {({ const Value t122484[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122484, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122482, NM(128), SITE(78024), t122483, uint32_t(4)); }); });
(void)({ const Value t122485 = P15_58424; ({ const Value t122486[] = {({ const Value t122487[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122487, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122485, NM(128), SITE(78025), t122486, uint32_t(4)); }); });
(void)({ const Value t122488 = P15_58424; ({ const Value t122489[] = {({ const Value t122490[] = {TX(8204)}; call(G.shut_739, undefined, t122490, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122488, NM(129), SITE(78026), t122489, uint32_t(2)); }); });
(void)({ const Value t122491 = P15_58424; ({ const Value t122492[] = {({ const Value t122493[] = {L5_58428}; call(G.shut_739, undefined, t122493, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122491, NM(135), SITE(78027), t122492, uint32_t(4)); }); });
(void)({ const Value t122494 = P15_58424; ({ const Value t122495[] = {({ const Value t122496[] = {TX(8205)}; call(G.run2_740, undefined, t122496, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122494, NM(128), SITE(78028), t122495, uint32_t(4)); }); });
(void)({ const Value t122497 = P15_58424; ({ const Value t122498[] = {({ const Value t122499[] = {TX(8206)}; call(G.half_737, undefined, t122499, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122497, NM(127), SITE(78029), t122498, uint32_t(4)); }); });
(void)({ const Value t122500 = P15_58424; ({ const Value t122501[] = {({ const Value t122502[] = {TX(8207)}; call(G.half_737, undefined, t122502, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122500, NM(127), SITE(78030), t122501, uint32_t(4)); }); });
(void)({ const Value t122503 = P15_58424; ({ const Value t122504[] = {({ const Value t122505[] = {TX(8208)}; call(G.shut_739, undefined, t122505, uint32_t(1)); }), TX(70)}; invoke(t122503, NM(129), SITE(78031), t122504, uint32_t(2)); }); });
(void)({ const Value t122506 = P15_58424; ({ const Value t122507[] = {({ const Value t122508[] = {TX(8208)}; call(G.shut_739, undefined, t122508, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122506, NM(135), SITE(78032), t122507, uint32_t(4)); }); });
(void)({ const Value t122509 = P15_58424; ({ const Value t122510[] = {({ const Value t122511[] = {TX(8209)}; call(G.run2_740, undefined, t122511, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122509, NM(128), SITE(78033), t122510, uint32_t(4)); }); });
Value D11_58429 = ({ const Value t122512[] = {TX(8210)}; call(G.half_737, undefined, t122512, uint32_t(1)); });
(void)({ const Value t122513 = P15_58424; ({ const Value t122514[] = {D11_58429, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122513, NM(116), SITE(78034), t122514, uint32_t(2)); }); });
(void)({ const Value t122515 = P15_58424; ({ const Value t122516[] = {D11_58429, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122515, NM(127), SITE(78035), t122516, uint32_t(4)); }); });
(void)({ const Value t122517 = P15_58424; ({ const Value t122518[] = {({ const Value t122519[] = {TX(8211)}; call(G.arch_738, undefined, t122519, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122517, NM(117), SITE(78036), t122518, uint32_t(4)); }); });
(void)({ const Value t122520 = P15_58424; ({ const Value t122521[] = {({ const Value t122522[] = {TX(8212)}; call(G.half_737, undefined, t122522, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122520, NM(116), SITE(78037), t122521, uint32_t(2)); }); });
(void)({ const Value t122523 = P15_58424; ({ const Value t122524[] = {({ const Value t122525[] = {TX(8213)}; call(G.arch_738, undefined, t122525, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122523, NM(117), SITE(78038), t122524, uint32_t(4)); }); });
(void)({ const Value t122526 = P15_58424; ({ const Value t122527[] = {({ const Value t122528[] = {TX(8214)}; call(G.half_737, undefined, t122528, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122526, NM(127), SITE(78039), t122527, uint32_t(4)); }); });
Value T6_58430 = ({ const Value t122529[] = {TX(8215)}; call(G.half_737, undefined, t122529, uint32_t(1)); });
(void)({ const Value t122530 = P15_58424; ({ const Value t122531[] = {T6_58430, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122530, NM(116), SITE(78040), t122531, uint32_t(2)); }); });
(void)({ const Value t122532 = P15_58424; ({ const Value t122533[] = {T6_58430, Value(0.4), TX(70), Value(0.8)}; invoke(t122532, NM(117), SITE(78041), t122533, uint32_t(4)); }); });
(void)({ const Value t122534 = P15_58424; ({ const Value t122535[] = {({ const Value t122536[] = {TX(8216)}; call(G.half_737, undefined, t122536, uint32_t(1)); }), TX(70)}; invoke(t122534, NM(116), SITE(78042), t122535, uint32_t(2)); }); });
{ double y_58432 = 20.0;
for (; (y_58432 < 31.0); (void)(y_58432 = (y_58432 + 1.5))) {
(void)({ const Value t122538 = P15_58424; ({ const Value t122539[] = {glue({TX(89), ({ const Value t122540[] = {Value(((-16.4) - ((y_58432 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122540, uint32_t(1)); }), TX(1), Value(y_58432), TX(7341), ({ const Value t122541[] = {Value((16.4 + ((y_58432 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122541, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122538, NM(117), SITE(78043), t122539, uint32_t(4)); }); });
} }
{ double x_58433 = (-15.0);
for (; (x_58433 <= 15.0); (void)(x_58433 = (x_58433 + 1.9))) {
(void)({ const Value t122543 = P15_58424; ({ const Value t122544[] = {glue({TX(89), Value(x_58433), TX(8217)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122543, NM(117), SITE(78044), t122544, uint32_t(4)); }); });
} }
(void)({ const Value t122545 = P15_58424; ({ const Value t122546[] = {({ const Value t122547[] = {TX(8218)}; call(G.shut_739, undefined, t122547, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122545, NM(129), SITE(78045), t122546, uint32_t(2)); }); });
for (Walk t122548(listed({Value((-1.0)), Value(1.0)})); t122548.next();) { Value s2_58434 = t122548.now();
{
(void)({ const Value t122549 = P15_58424; ({ const Value t122550[] = {({ const Value t122551[] = {Value((num(s2_58434) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122551, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122549, NM(116), SITE(78046), t122550, uint32_t(3)); }); });
(void)({ const Value t122552 = P15_58424; ({ const Value t122553[] = {Value((num(s2_58434) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122552, NM(153), SITE(78047), t122553, uint32_t(5)); }); });
(void)({ const Value t122554 = P15_58424; ({ const Value t122555[] = {({ const Value t122556[] = {Value((num(s2_58434) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122556, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122554, NM(117), SITE(78048), t122555, uint32_t(4)); }); });
}
}
(void)({ const Value t122557 = P15_58424; ({ const Value t122558[] = {({ const Value t122559[] = {TX(8219)}; call(G.run2_740, undefined, t122559, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122557, NM(128), SITE(78049), t122558, uint32_t(4)); }); });
return undefined;
}
// function 27361
Value w8807(const Call& c) { (void)c;     Value t_58747 = c[0]; 
(void)(t_58747 = ({ const Value t126173 = t_58747; invoke(t126173, NM(328), SITE(79252), nullptr, uint32_t(0)); }));
if (equal(t_58747, TX(8887))) {
return made(SHAPE(1464), {Value(true)});
}
Value m3_58748 = ({ const Value t126174 = regex(TX(8888), ""); ({ const Value t126175[] = {t_58747}; invoke(t126174, NM(476), SITE(79253), t126175, uint32_t(1)); }); });
if (!truthy(m3_58748)) {
throw Thrown{({ const Value t126176[] = {add(TX(8889), t_58747)}; call(global(NM(1619), SITE(79254)), undefined, t126176, uint32_t(1)); })};
}
const Value t126177 = listOf(m3_58748); Value where_58749 = element(t126177, 1.0); Value lamp8_58750 = element(t126177, 2.0); Value what_58751 = element(t126177, 3.0); Value w_58752 = element(t126177, 4.0); Value side8_58753 = element(t126177, 5.0); Value rest5_58754 = element(t126177, 6.0);
return made(SHAPE(1465), {where_58749, Value(!!truthy(lamp8_58750)), what_58751, Value(({ const double t126178 = num(w_58752); truthy(t126178) ? t126178 : 0.0; })), Value(!!truthy(side8_58753)), ({ const Value t126181 = ({ const Value t126179 = rest5_58754; ({ const Value t126180[] = {TX(8890)}; invoke(t126179, NM(20), SITE(79255), t126180, uint32_t(1)); }); }); ({ const Value t126182[] = {Value(function(w8808, "", 1, {where_58749, lamp8_58750, w_58752}, 2))}; invoke(t126181, NM(16), SITE(79256), t126182, uint32_t(1)); }); })});
}
// st6 27550
Value f8826(Value v_58862, Value m3_58863, Value q2_58850) { 
return listed({element(v_58862, 0.0), element(v_58862, 1.0), Value((num(element(v_58862, 2.0)) * num(m3_58863))), get(q2_58850, NM(61), SITE(79377)), get(q2_58850, NM(61), SITE(79378))});
}
// bonnet 30564
Value w8966(const Call& c) { (void)c;     Value P15_59557 = c[0]; 
Value d_59558 = TX(9813);
(void)({ const Value t130900 = P15_59557; ({ const Value t130901[] = {d_59558, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130900, NM(127), SITE(81101), t130901, uint32_t(4)); }); });
return undefined;
}
// function 31164
Value w8989(const Call& c) { (void)c;   Box* x_59712 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_59713 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t131967 = listOf(c[0]); Value a3_59715 = element(t131967, 0.0); Value b_59716 = element(t131967, 1.0); 
return glue({({ const Value t131968 = add(x_59712->v, a3_59715); ({ const Value t131969[] = {Value(1.0)}; invoke(t131968, NM(437), SITE(81522), t131969, uint32_t(1)); }); }), TX(1), ({ const Value t131970 = add(y_59713->v, b_59716); ({ const Value t131971[] = {Value(1.0)}; invoke(t131970, NM(437), SITE(81523), t131971, uint32_t(1)); }); })});
}
// rear 31612
Value w9013(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59857 = c[0]; 
Value D11_59858 = ({ const Value t132542[] = {G.B36_869}; call(G.sym_803, undefined, t132542, uint32_t(1)); });
(void)({ const Value t132543 = P15_59857; ({ const Value t132544[] = {Value(75.0), Value(33.7), Value(19.4)}; invoke(t132543, NM(150), SITE(81749), t132544, uint32_t(3)); }); });
(void)({ const Value t132545[] = {P15_59857, Value(130.0), Value(14.0), Value(38.0)}; call(G.under2_809, undefined, t132545, uint32_t(4)); });
(void)({ const Value t132546 = P15_59857; ({ const Value t132547[] = {({ const Value t132548[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132548, uint32_t(5)); }), TX(128)}; invoke(t132546, NM(129), SITE(81750), t132547, uint32_t(2)); }); });
(void)({ const Value t132549 = P15_59857; ({ const Value t132550[] = {({ const Value t132551[] = {Value(36.0), Value(31.4), Value(8.2), Value(3.8), Value(1.4)}; call(G.box5_806, undefined, t132551, uint32_t(5)); }), TX(70)}; invoke(t132549, NM(129), SITE(81751), t132550, uint32_t(2)); }); });
(void)({ const Value t132552 = P15_59857; ({ const Value t132553[] = {({ const Value t132554[] = {Value(36.0), Value(31.4), Value(9.4), Value(5.0), Value(1.8)}; call(G.box5_806, undefined, t132554, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132552, NM(128), SITE(81752), t132553, uint32_t(4)); }); });
(void)({ const Value t132555 = P15_59857; ({ const Value t132556[] = {D11_59858}; invoke(t132555, NM(116), SITE(81753), t132556, uint32_t(1)); }); });
(void)({ const Value t132557[] = {P15_59857, D11_59858, Value(97.3), Value(40.0), Value(135.1)}; call(G.round6_807, undefined, t132557, uint32_t(5)); });
Value W9_59859 = TX(10119);
(void)({ const Value t132558 = P15_59857; ({ const Value t132559[] = {TX(10120), Value(92.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t132558, NM(135), SITE(81754), t132559, uint32_t(4)); }); });
(void)({ const Value t132560 = P15_59857; ({ const Value t132561[] = {TX(10121), Value(0.6), TX(281), Value(0.55)}; invoke(t132560, NM(128), SITE(81755), t132561, uint32_t(4)); }); });
(void)({ const Value t132562[] = {P15_59857, W9_59859, TX(10122), Value(101.0), Value(125.0)}; call(G.pane3_810, undefined, t132562, uint32_t(5)); });
(void)({ const Value t132563 = P15_59857; ({ const Value t132564[] = {W9_59859, Value(1.0), TX(116), Value(0.95)}; invoke(t132563, NM(117), SITE(81756), t132564, uint32_t(4)); }); });
(void)({ const Value t132565 = P15_59857; ({ const Value t132566[] = {W9_59859, Value(0.3), TX(123), Value(0.45)}; invoke(t132565, NM(117), SITE(81757), t132566, uint32_t(4)); }); });
Value L5_59860 = TX(10123);
(void)({ const Value t132567 = P15_59857; ({ const Value t132568[] = {L5_59860, Value(88.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t132567, NM(127), SITE(81758), t132568, uint32_t(4)); }); });
(void)({ const Value t132569 = P15_59857; ({ const Value t132570[] = {TX(10124), Value(0.5), TX(123), Value(0.85)}; invoke(t132569, NM(128), SITE(81759), t132570, uint32_t(4)); }); });
(void)({ const Value t132571 = P15_59857; ({ const Value t132572[] = {TX(10125), Value(84.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t132571, NM(127), SITE(81760), t132572, uint32_t(4)); }); });
Value cap5_59861 = TX(10126);
(void)({ const Value t132573 = P15_59857; ({ const Value t132574[] = {cap5_59861, TX(116)}; invoke(t132573, NM(116), SITE(81761), t132574, uint32_t(2)); }); });
(void)({ const Value t132575 = P15_59857; ({ const Value t132576[] = {cap5_59861, Value(0.4), TX(123), Value(0.7)}; invoke(t132575, NM(117), SITE(81762), t132576, uint32_t(4)); }); });
(void)({ const Value t132577 = P15_59857; ({ const Value t132578[] = {TX(10127), Value(0.5), TX(129), Value(0.8)}; invoke(t132577, NM(117), SITE(81763), t132578, uint32_t(4)); }); });

(void)({ const Value t132579 = P15_59857; ({ const Value t132580[] = {f9014(1.0), TX(116)}; invoke(t132579, NM(116), SITE(81764), t132580, uint32_t(2)); }); });
(void)({ const Value t132581 = P15_59857; ({ const Value t132582[] = {f9014(1.1), Value(0.35), TX(123), Value(0.7)}; invoke(t132581, NM(117), SITE(81765), t132582, uint32_t(4)); }); });
(void)({ const Value t132583 = P15_59857; ({ const Value t132584[] = {f9014(0.0), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t132583, NM(116), SITE(81766), t132584, uint32_t(2)); }); });
(void)({ const Value t132585 = P15_59857; ({ const Value t132586[] = {f9014(0.0), Value(65.0), Value(84.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.72), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(120.0), Value(128.0), Value(134.0)}), Value(0.32)}), listed({Value(0.88), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132585, NM(127), SITE(81767), t132586, uint32_t(4)); }); });

(void)({ const Value t132587 = P15_59857; ({ const Value t132588[] = {f9015(0.9), TX(116)}; invoke(t132587, NM(129), SITE(81768), t132588, uint32_t(2)); }); });
(void)({ const Value t132589 = P15_59857; ({ const Value t132590[] = {f9015(1.0), Value(0.3), TX(123), Value(0.8)}; invoke(t132589, NM(128), SITE(81769), t132590, uint32_t(4)); }); });
(void)({ const Value t132591 = P15_59857; ({ const Value t132592[] = {f9015(0.1), TX(70)}; invoke(t132591, NM(129), SITE(81770), t132592, uint32_t(2)); }); });
(void)({ const Value t132593 = P15_59857; ({ const Value t132594[] = {TX(60), f9015((-0.4)), listed({Value(134.0), Value(24.0), Value(26.0)})}; invoke(t132593, NM(133), SITE(81771), t132594, uint32_t(3)); }); });
(void)({ const Value t132595 = P15_59857; ({ const Value t132596[] = {TX(10128), Value(0.5), listed({Value(206.0), Value(150.0), Value(146.0)}), Value(0.75)}; invoke(t132595, NM(128), SITE(81772), t132596, uint32_t(4)); }); });
{ double x_59868 = 18.0;
for (; (x_59868 < 80.0); (void)(x_59868 = (x_59868 + 2.4))) {
(void)({ const Value t132598 = P15_59857; ({ const Value t132599[] = {glue({TX(89), Value(x_59868), TX(9368), Value(x_59868), TX(10129)}), Value(0.2), TX(6947), Value(0.5)}; invoke(t132598, NM(128), SITE(81773), t132599, uint32_t(4)); }); });
} }
(void)({ const Value t132600 = P15_59857; ({ const Value t132601[] = {({ const Value t132602[] = {Value(0.0), Value(79.6), Value(1.6)}; call(G.ell_805, undefined, t132602, uint32_t(3)); }), TX(152)}; invoke(t132600, NM(116), SITE(81774), t132601, uint32_t(2)); }); });
(void)({ const Value t132603 = P15_59857; ({ const Value t132604[] = {({ const Value t132605[] = {Value(0.0), Value(79.6), Value(0.7)}; call(G.ell_805, undefined, t132605, uint32_t(3)); }), TX(70)}; invoke(t132603, NM(116), SITE(81775), t132604, uint32_t(2)); }); });
Value V5_59864 = ({ const Value t132606[] = {TX(10130)}; call(G.sym_803, undefined, t132606, uint32_t(1)); });
(void)({ const Value t132607 = P15_59857; ({ const Value t132608[] = {V5_59864, TX(120)}; invoke(t132607, NM(116), SITE(81776), t132608, uint32_t(2)); }); });
(void)({ const Value t132609 = P15_59857; ({ const Value t132610[] = {V5_59864, Value(36.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132609, NM(127), SITE(81777), t132610, uint32_t(4)); }); });
(void)({ const Value t132611 = P15_59857; ({ const Value t132612[] = {({ const Value t132613[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132613, uint32_t(4)); }), TX(116)}; invoke(t132611, NM(129), SITE(81778), t132612, uint32_t(2)); }); });
(void)({ const Value t132614 = P15_59857; ({ const Value t132615[] = {({ const Value t132616[] = {Value(38.0), Value(41.2), Value(5.0), Value(3.9)}; call(G.ell_805, undefined, t132616, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t132614, NM(128), SITE(81779), t132615, uint32_t(4)); }); });
(void)({ const Value t132617 = P15_59857; ({ const Value t132618[] = {({ const Value t132619[] = {Value(38.0), Value(41.2), Value(4.0), Value(3.0)}; call(G.ell_805, undefined, t132619, uint32_t(4)); }), TX(129)}; invoke(t132617, NM(129), SITE(81780), t132618, uint32_t(2)); }); });
(void)({ const Value t132620 = P15_59857; ({ const Value t132621[] = {TX(144), ({ const Value t132622[] = {Value(38.0), Value(41.2), Value(3.6), Value(2.7)}; call(G.ell_805, undefined, t132622, uint32_t(4)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t132620, NM(133), SITE(81781), t132621, uint32_t(3)); }); });
Value M7_59865 = ({ const Value t132623[] = {TX(10131)}; call(G.sym_803, undefined, t132623, uint32_t(1)); });
(void)({ const Value t132624 = P15_59857; ({ const Value t132625[] = {M7_59865, TX(116)}; invoke(t132624, NM(116), SITE(81782), t132625, uint32_t(2)); }); });
(void)({ const Value t132626 = P15_59857; ({ const Value t132627[] = {M7_59865, Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.7)}), listed({Value(0.42), TX(123), Value(0.4)}), listed({Value(0.56), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132626, NM(127), SITE(81783), t132627, uint32_t(4)); }); });
(void)({ const Value t132628 = P15_59857; ({ const Value t132629[] = {M7_59865, Value(0.4), TX(123), Value(0.8)}; invoke(t132628, NM(117), SITE(81784), t132629, uint32_t(4)); }); });
(void)({ const Value t132630 = P15_59857; ({ const Value t132631[] = {TX(10132), Value(0.4), TX(123), Value(0.45)}; invoke(t132630, NM(128), SITE(81785), t132631, uint32_t(4)); }); });
(void)({ const Value t132632 = P15_59857; ({ const Value t132633[] = {({ const Value t132634[] = {Value(0.0), Value(45.8), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t132634, uint32_t(5)); }), TX(70)}; invoke(t132632, NM(116), SITE(81786), t132633, uint32_t(2)); }); });
(void)({ const Value t132635 = P15_59857; ({ const Value t132636[] = {Value(0.0), Value(45.8), Value(30.0), Value(14.6)}; invoke(t132635, NM(136), SITE(81787), t132636, uint32_t(4)); }); });
(void)({ const Value t132637 = P15_59857; ({ const Value t132638[] = {TX(10133), TX(116)}; invoke(t132637, NM(129), SITE(81788), t132638, uint32_t(2)); }); });
(void)({ const Value t132639 = P15_59857; ({ const Value t132640[] = {TX(10134), Value(0.4), TX(123), Value(0.7)}; invoke(t132639, NM(128), SITE(81789), t132640, uint32_t(4)); }); });
(void)({ const Value t132641 = P15_59857; ({ const Value t132642[] = {TX(10135), Value(0.5), TX(129), Value(0.7)}; invoke(t132641, NM(128), SITE(81790), t132642, uint32_t(4)); }); });
return undefined;
}
// dash 31737
Value w9020(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59887 = c[0]; 
Value T6_59888 = TX(10186);
(void)({ const Value t132764 = P15_59887; ({ const Value t132765[] = {T6_59888, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132764, NM(116), SITE(81840), t132765, uint32_t(2)); }); });
(void)({ const Value t132766 = P15_59887; ({ const Value t132767[] = {TX(10187), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132766, NM(127), SITE(81841), t132767, uint32_t(4)); }); });
Value A3_59889 = TX(10188);
(void)({ const Value t132768[] = {P15_59887, A3_59889, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132768, uint32_t(6)); });
(void)({ const Value t132769 = P15_59887; ({ const Value t132770[] = {A3_59889, Value(0.5), TX(152), Value(0.85)}; invoke(t132769, NM(117), SITE(81842), t132770, uint32_t(4)); }); });
for (Walk t132771(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132771.next();) { const Value t132772 = listOf(t132771.now()); Value x_59892 = element(t132772, 0.0); Value y_59893 = element(t132772, 1.0);
{
(void)({ const Value t132773 = P15_59887; ({ const Value t132774[] = {({ const Value t132775[] = {x_59892, y_59893, Value(0.5)}; call(G.ell_805, undefined, t132775, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132773, NM(116), SITE(81843), t132774, uint32_t(2)); }); });
(void)({ const Value t132776 = P15_59887; ({ const Value t132777[] = {({ const Value t132778[] = {x_59892, y_59893, Value(0.5)}; call(G.ell_805, undefined, t132778, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132776, NM(117), SITE(81844), t132777, uint32_t(4)); }); });
}
}
for (Walk t132779(listed({Value((-42.0)), Value((-37.2))})); t132779.next();) { Value x_59894 = t132779.now();
{
(void)({ const Value t132780[] = {P15_59887, x_59894, Value((-26.0))}; call(G.rocker_872, undefined, t132780, uint32_t(3)); });
}
}
(void)({ const Value t132781 = P15_59887; ({ const Value t132782[] = {({ const Value t132783[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132783, uint32_t(5)); }), TX(70)}; invoke(t132781, NM(116), SITE(81845), t132782, uint32_t(2)); }); });
(void)({ const Value t132784 = P15_59887; ({ const Value t132785[] = {({ const Value t132786[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132786, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132784, NM(116), SITE(81846), t132785, uint32_t(2)); }); });
(void)({ const Value t132787 = P15_59887; ({ const Value t132788[] = {({ const Value t132789[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132789, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132787, NM(117), SITE(81847), t132788, uint32_t(4)); }); });
(void)({ const Value t132790[] = {P15_59887, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132790, uint32_t(3)); });
(void)({ const Value t132791[] = {P15_59887, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132791, uint32_t(5)); });
(void)({ const Value t132792[] = {P15_59887, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132792, uint32_t(5)); });
Value B14_59890 = TX(10189); Value G23_59891 = TX(10190);
(void)({ const Value t132793[] = {P15_59887, B14_59890, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132793, uint32_t(6)); });
(void)({ const Value t132794[] = {P15_59887, G23_59891, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132794, uint32_t(6)); });
(void)({ const Value t132795 = P15_59887; ({ const Value t132796[] = {G23_59891, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132795, NM(127), SITE(81848), t132796, uint32_t(4)); }); });
(void)({ const Value t132797 = P15_59887; ({ const Value t132798[] = {TX(10191), Value(0.5), TX(152), Value(0.8)}; invoke(t132797, NM(117), SITE(81849), t132798, uint32_t(4)); }); });
(void)({ const Value t132799 = P15_59887; ({ const Value t132800[] = {({ const Value t132801[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132801, uint32_t(5)); }), TX(70)}; invoke(t132799, NM(116), SITE(81850), t132800, uint32_t(2)); }); });
(void)({ const Value t132802 = P15_59887; ({ const Value t132803[] = {({ const Value t132804[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132804, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132802, NM(117), SITE(81851), t132803, uint32_t(4)); }); });
(void)({ const Value t132805 = P15_59887; ({ const Value t132806[] = {({ const Value t132807[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132807, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132805, NM(116), SITE(81852), t132806, uint32_t(2)); }); });
(void)({ const Value t132808 = P15_59887; ({ const Value t132809[] = {TX(10192), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132808, NM(117), SITE(81853), t132809, uint32_t(4)); }); });
{ double i_59895 = 0.0;
for (; (i_59895 < 5.0); (i_59895 = (i_59895 + 1.0))) {
(void)({ const Value t132811 = P15_59887; ({ const Value t132812[] = {({ const Value t132813[] = {Value((30.8 + (i_59895 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132813, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132811, NM(116), SITE(81854), t132812, uint32_t(2)); }); });
} }
for (Walk t132814(listed({Value(27.8), Value(41.4)})); t132814.next();) { Value x_59896 = t132814.now();
{
(void)({ const Value t132815 = P15_59887; ({ const Value t132816[] = {({ const Value t132817[] = {x_59896, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132817, uint32_t(5)); }), TX(152)}; invoke(t132815, NM(116), SITE(81855), t132816, uint32_t(2)); }); });
(void)({ const Value t132818 = P15_59887; ({ const Value t132819[] = {glue({TX(89), x_59896, TX(10193)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132818, NM(117), SITE(81856), t132819, uint32_t(4)); }); });
}
}
(void)({ const Value t132820 = P15_59887; ({ const Value t132821[] = {TX(10194), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132820, NM(116), SITE(81857), t132821, uint32_t(2)); }); });
(void)({ const Value t132822 = P15_59887; ({ const Value t132823[] = {TX(10195), Value(0.4), TX(70), Value(0.8)}; invoke(t132822, NM(117), SITE(81858), t132823, uint32_t(4)); }); });
(void)({ const Value t132824[] = {P15_59887, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132824, uint32_t(7)); });
(void)({ const Value t132825[] = {P15_59887, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132825, uint32_t(7)); });
(void)({ const Value t132826 = P15_59887; ({ const Value t132827[] = {TX(10196), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132826, NM(116), SITE(81859), t132827, uint32_t(2)); }); });
(void)({ const Value t132828 = P15_59887; ({ const Value t132829[] = {TX(10197), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132828, NM(127), SITE(81860), t132829, uint32_t(4)); }); });
(void)({ const Value t132830 = P15_59887; ({ const Value t132831[] = {TX(10198), Value(0.4), TX(70), Value(0.8)}; invoke(t132830, NM(117), SITE(81861), t132831, uint32_t(4)); }); });
(void)({ const Value t132832 = P15_59887; ({ const Value t132833[] = {({ const Value t132834[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132834, uint32_t(3)); }), TX(152)}; invoke(t132832, NM(116), SITE(81862), t132833, uint32_t(2)); }); });
(void)({ const Value t132835 = P15_59887; ({ const Value t132836[] = {({ const Value t132837[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132837, uint32_t(3)); }), TX(70)}; invoke(t132835, NM(116), SITE(81863), t132836, uint32_t(2)); }); });
(void)({ const Value t132838 = P15_59887; ({ const Value t132839[] = {TX(10199), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132838, NM(127), SITE(81864), t132839, uint32_t(4)); }); });
(void)({ const Value t132840 = P15_59887; ({ const Value t132841[] = {({ const Value t132842[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132842, uint32_t(3)); }), TX(70)}; invoke(t132840, NM(116), SITE(81865), t132841, uint32_t(2)); }); });
(void)({ const Value t132843 = P15_59887; ({ const Value t132844[] = {({ const Value t132845[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132845, uint32_t(3)); }), TX(152)}; invoke(t132843, NM(116), SITE(81866), t132844, uint32_t(2)); }); });
(void)({ const Value t132846 = P15_59887; ({ const Value t132847[] = {TX(10200), Value(0.3), TX(70), Value(0.9)}; invoke(t132846, NM(117), SITE(81867), t132847, uint32_t(4)); }); });
(void)({ const Value t132848[] = {P15_59887, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132848, uint32_t(5)); });
return undefined;
}
// bonnet 32844
Value w9050(const Call& c) { (void)c;     Value P15_60183 = c[0]; 
(void)({ const Value t134737 = P15_60183; ({ const Value t134738[] = {TX(10039), TX(70)}; invoke(t134737, NM(116), SITE(82619), t134738, uint32_t(2)); }); });
Value N8_60184 = TX(10577);
(void)({ const Value t134739 = P15_60183; ({ const Value t134740[] = {N8_60184, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t134739, NM(127), SITE(82620), t134740, uint32_t(4)); }); });
(void)({ const Value t134741 = P15_60183; ({ const Value t134742[] = {TX(10578), Value(0.4), TX(123), Value(0.55)}; invoke(t134741, NM(117), SITE(82621), t134742, uint32_t(4)); }); });
(void)({ const Value t134743 = P15_60183; ({ const Value t134744[] = {TX(10579), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(1973), Value(0.6)})})}; invoke(t134743, NM(127), SITE(82622), t134744, uint32_t(4)); }); });
(void)({ const Value t134745 = P15_60183; ({ const Value t134746[] = {TX(10580), TX(70)}; invoke(t134745, NM(116), SITE(82623), t134746, uint32_t(2)); }); });
return undefined;
}
// q2 33135
Value f9061(Value a2_60277, Value s2_60274) { 
return ({ const Value t135256 = ({ const Value t135254 = a2_60277; ({ const Value t135255[] = {Value(function(w9062, "", 1, {s2_60274}, 2))}; invoke(t135254, NM(16), SITE(82824), t135255, uint32_t(1)); }); }); ({ const Value t135257[] = {TX(67)}; invoke(t135256, NM(17), SITE(82825), t135257, uint32_t(1)); }); });
}
// bonnet 33461
Value w9071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60335 = c[0]; 
Value d_60336 = ({ const Value t135832[] = {TX(10783)}; call(G.shut_739, undefined, t135832, uint32_t(1)); });
(void)({ const Value t135833 = P15_60335; ({ const Value t135834[] = {d_60336}; invoke(t135833, NM(116), SITE(83017), t135834, uint32_t(1)); }); });
(void)({ const Value t135835 = P15_60335; ({ const Value t135836[] = {d_60336, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135835, NM(127), SITE(83018), t135836, uint32_t(4)); }); });
(void)({ const Value t135837 = P15_60335; ({ const Value t135838[] = {({ const Value t135839[] = {TX(10784)}; call(G.run2_740, undefined, t135839, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135837, NM(117), SITE(83019), t135838, uint32_t(4)); }); });
(void)({ const Value t135840 = P15_60335; ({ const Value t135841[] = {({ const Value t135842[] = {TX(10785)}; call(G.run2_740, undefined, t135842, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135840, NM(117), SITE(83020), t135841, uint32_t(4)); }); });
(void)({ const Value t135843 = P15_60335; ({ const Value t135844[] = {({ const Value t135845[] = {TX(10786)}; call(G.run2_740, undefined, t135845, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135843, NM(117), SITE(83021), t135844, uint32_t(4)); }); });
return undefined;
}
// function 34429
Value w9110(const Call& c) { (void)c;     Value v_60545 = c[0]; 
return Value(Jmin(255.0, num(add(v_60545, Value(60.0)))));
}
// flick 34432
Value w9111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60546 = c[0]; Value x_60547 = c[1]; Value y_60548 = c[2]; 
(void)({ const Value t137790 = P15_60546; ({ const Value t137791[] = {({ const Value t137792[] = {x_60547, y_60548, Value(1.3)}; call(G.ov4_741, undefined, t137792, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137790, NM(116), SITE(83678), t137791, uint32_t(2)); }); });
(void)({ const Value t137793 = P15_60546; ({ const Value t137794[] = {({ const Value t137795[] = {x_60547, y_60548, Value(0.8)}; call(G.ov4_741, undefined, t137795, uint32_t(3)); }), TX(70)}; invoke(t137793, NM(116), SITE(83679), t137794, uint32_t(2)); }); });
(void)({ const Value t137796 = P15_60546; ({ const Value t137797[] = {glue({TX(89), x_60547, TX(1), y_60548, TX(11121)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137796, NM(117), SITE(83680), t137797, uint32_t(4)); }); });
return undefined;
}
// rgb5 34446
Value w9114(const Call& c) { (void)c;     Value h4_60556 = c[0]; 
return ({ const Value t137805 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137806[] = {Value(function(w9115, "", 1, {h4_60556}, 2))}; invoke(t137805, NM(16), SITE(83688), t137806, uint32_t(1)); }); });
}
// at19 35619
Value f9222(double i_61181, Value shut3_61175, Value a2_61174, Value n3_61176) { 
return (truthy(shut3_61175) ? element(a2_61174, Jmod(num(add(Value(i_61181), n3_61176)), num(n3_61176))) : element(a2_61174, Jmax(0.0, Jmin((num(n3_61176) - 1.0), i_61181))));
}
// side8 35748
Value w9254(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H7_61331 = num(c.fn->held_()[0]); const Value base11_61333 = c.fn->held_()[1]; const Value vf_61328 = c.fn->held_()[2];  Value k_61341 = c[0]; Value t140167 = c[1]; if (t140167.undef()) t140167 = Value(0.0); Value o_61342 = t140167; Value t140168 = c[2]; if (t140168.undef()) t140168 = Value(0.0); Value g_61343 = t140168; 
return ({ const Value t140169 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H7_61331 * 0.25)), Value(0.0)}), listed({Value((H7_61331 * 0.5)), Value(0.0)}), listed({Value((H7_61331 * 0.75)), Value(0.0)}), listed({Value(H7_61331), Value(0.0)}), listed({Value((H7_61331 * 1.35)), Value(0.0)})}); ({ const Value t140170[] = {Value(function(w9255, "", 1, {Value(H7_61331), k_61341, base11_61333, g_61343, vf_61328, o_61342, self}, 2))}; invoke(t140169, NM(16), SITE(84408), t140170, uint32_t(1)); }); });
}
// tube8 36597
Value f9317(Value t_61577, double w_61578, Value P15_61574, Value D11_61573) { 
(void)({ const Value t141279 = P15_61574; ({ const Value t141280[] = {({ const Value t141281 = D11_61573; ({ const Value t141282[] = {t_61577, Value(false)}; invoke(t141281, NM(124), SITE(84971), t141282, uint32_t(2)); }); }), Value((w_61578 + 0.6)), TX(70), Value(0.35)}; invoke(t141279, NM(117), SITE(84972), t141280, uint32_t(4)); }); });
(void)({ const Value t141283 = P15_61574; ({ const Value t141284[] = {({ const Value t141285 = D11_61573; ({ const Value t141286[] = {t_61577, Value(false)}; invoke(t141285, NM(124), SITE(84973), t141286, uint32_t(2)); }); }), Value(w_61578), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t141283, NM(117), SITE(84974), t141284, uint32_t(4)); }); });
(void)({ const Value t141287 = P15_61574; ({ const Value t141288[] = {({ const Value t141289 = D11_61573; ({ const Value t141290[] = {t_61577, Value(false)}; invoke(t141289, NM(124), SITE(84975), t141290, uint32_t(2)); }); }), Value((w_61578 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t141287, NM(117), SITE(84976), t141288, uint32_t(4)); }); });
(void)({ const Value t141291 = P15_61574; ({ const Value t141292[] = {({ const Value t141293 = D11_61573; ({ const Value t141294[] = {t_61577, Value(false)}; invoke(t141293, NM(124), SITE(84977), t141294, uint32_t(2)); }); }), Value((w_61578 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t141291, NM(117), SITE(84978), t141292, uint32_t(4)); }); });
return undefined;
}
// strung 37762
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61872 = c[0]; Value l_61873 = c[1]; 
if (truthy(G.wire2_1012)) {
(void)({ const Value t142430[] = {c2_61872, l_61873}; call(G.wire2_1012, undefined, t142430, uint32_t(2)); });
}
return undefined;
}
// mirrorPx 38457
Value w9410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61945 = c[0]; Value x02_61946 = c[1]; Value x12_61947 = c[2]; Value y02_61948 = c[3]; Value H7_61949 = c[4]; Value t142526 = c[5]; if (t142526.undef()) t142526 = Value(1.0); Value m3_61950 = t142526; 
const Value t142527 = K2_61945; needObject(t142527); Value c2_61951 = get(t142527, NM(186), SITE(85679)); Value css12_61952 = get(t142527, NM(479), SITE(85680)); Value mixc18_61953 = get(t142527, NM(480), SITE(85681)); Value L5_61954 = get(t142527, NM(207), SITE(85682)); Value q2_61955 = ({ const Value t142528[] = {get(L5_61954, NM(104), SITE(85683)), G.BLACK3_1032, Value(0.3)}; call(mixc18_61953, undefined, t142528, uint32_t(3)); }); double n3_61956 = 9.0;
(void)({ const Value t142529 = c2_61951; invoke(t142529, NM(119), SITE(85684), nullptr, uint32_t(0)); });
(void)({ const Value t142530 = c2_61951; ({ const Value t142531[] = {x02_61946, y02_61948}; invoke(t142530, NM(326), SITE(85685), t142531, uint32_t(2)); }); });
(void)({ const Value t142532 = c2_61951; ({ const Value t142533[] = {x12_61947, y02_61948}; invoke(t142532, NM(276), SITE(85686), t142533, uint32_t(2)); }); });
if (less(H7_61949, Value(4.0), 0)) {
{
(void)({ const Value t142534 = c2_61951; ({ const Value t142535[] = {x12_61947, add(y02_61948, H7_61949)}; invoke(t142534, NM(276), SITE(85687), t142535, uint32_t(2)); }); });
(void)({ const Value t142536 = c2_61951; ({ const Value t142537[] = {x02_61946, add(y02_61948, H7_61949)}; invoke(t142536, NM(276), SITE(85688), t142537, uint32_t(2)); }); });
}
} else {
{
{ double e_61958 = 0.0;
for (; (e_61958 <= n3_61956); (e_61958 = (e_61958 + 1.0))) {
{
double v_61959 = (e_61958 / n3_61956); double d_61960 = (((truthy(double(i32(e_61958) & i32(1.0))) ? 0.8 : 2.6) * v_61959) * num(m3_61950));
(void)({ const Value t142539 = c2_61951; ({ const Value t142540[] = {Value((num(x12_61947) - d_61960)), add(y02_61948, Value((num(H7_61949) * v_61959)))}; invoke(t142539, NM(276), SITE(85689), t142540, uint32_t(2)); }); });
}
} }
{ double e_61961 = n3_61956;
for (; (e_61961 >= 0.0); (e_61961 = (e_61961 - 1.0))) {
{
double v_61962 = (e_61961 / n3_61956); double d_61963 = (((truthy(double(i32(e_61961) & i32(1.0))) ? 0.8 : 2.6) * v_61962) * num(m3_61950));
(void)({ const Value t142542 = c2_61951; ({ const Value t142543[] = {add(x02_61946, Value(d_61963)), add(y02_61948, Value((num(H7_61949) * v_61962)))}; invoke(t142542, NM(276), SITE(85690), t142543, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t142544 = c2_61951; invoke(t142544, NM(277), SITE(85691), nullptr, uint32_t(0)); });
Value G23_61957 = ({ const Value t142545 = c2_61951; ({ const Value t142546[] = {Value(0.0), y02_61948, Value(0.0), add(y02_61948, H7_61949)}; invoke(t142545, NM(301), SITE(85692), t142546, uint32_t(4)); }); });
(void)({ const Value t142547 = G23_61957; ({ const Value t142548[] = {Value(0.0), ({ const Value t142549[] = {q2_61955, Value(0.34)}; call(css12_61952, undefined, t142549, uint32_t(2)); })}; invoke(t142547, NM(45), SITE(85693), t142548, uint32_t(2)); }); });
(void)({ const Value t142550 = G23_61957; ({ const Value t142551[] = {Value(1.0), ({ const Value t142552[] = {q2_61955, Value((less(H7_61949, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_61952, undefined, t142552, uint32_t(2)); })}; invoke(t142550, NM(45), SITE(85694), t142551, uint32_t(2)); }); });
(void)({ const Value t142553 = G23_61957; set(c2_61951, NM(27), t142553, SITE(85695)); t142553; });
(void)({ const Value t142554 = c2_61951; invoke(t142554, NM(204), SITE(85696), nullptr, uint32_t(0)); });
return undefined;
}
// stroke 38676
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62013 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (equal(q2_62013, ({ 0.0; undefined; }))) { (void)({ const Value t142626 = get(G.P2_1043, NM(291), SITE(85741)); ({ const Value t142627[] = {self}; invoke(t142626, NM(467), SITE(85742), t142627, uint32_t(1)); }); });
 } else { (void)({ const Value t142628 = get(G.P2_1043, NM(291), SITE(85743)); ({ const Value t142629[] = {self, q2_62013}; invoke(t142628, NM(467), SITE(85744), t142629, uint32_t(2)); }); });
 }
return undefined;
}
// function 39626
Value w9501(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62420 = c.fn->held_()[0]; const double up6_62413 = num(c.fn->held_()[1]);  Value q2_62422 = c[0]; Value e_62423 = c[1]; 
return ({ const Value t143615[] = {element(n3_62420, e_62423), q2_62422, Value(up6_62413)}; call(G.mix3_265, undefined, t143615, uint32_t(3)); });
}
// pickOf 40983
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value l_63114 = c[0]; Value i_63115 = c[1]; 
Value n3_63116 = lengthOf(l_63114, SITE(87532));
Value k_63117 = Value(1.0);
for (Walk t145294(G.STEPS_1197); t145294.next();) { Value s2_63118 = t145294.now();
if (truthy(({ const double t145295 = Jmod(num(n3_63116), num(s2_63118)); truthy(t145295) ? Value(t145295) : Value(equal(s2_63118, Value(1.0))); }))) {
{
(void)(k_63117 = s2_63118);
break;
}
}
}
return element(l_63114, Jmod(num(add(Value(Jmod((num(i_63115) * num(k_63117)), num(n3_63116))), n3_63116)), num(n3_63116)));
}
// function 41217
Value w9691(const Call& c) { (void)c;   const Value S44_63211 = c.fn->held_()[0];  Value x_63227 = c[0]; 
return listed({x_63227, ({ const Value t145530 = S44_63211; ({ const Value t145531[] = {x_63227, ({ const Value t145532 = S44_63211; ({ const Value t145533[] = {x_63227}; invoke(t145532, NM(450), SITE(87681), t145533, uint32_t(1)); }); })}; invoke(t145530, NM(140), SITE(87682), t145531, uint32_t(2)); }); })});
}
// word 41302
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63282 = c[0]; Value B14_63283 = c[1]; Value T6_63284 = c[2]; Value t_63285 = c[3]; Value x_63286 = c[4]; Value y_63287 = c[5]; Value h4_63288 = c[6]; Value c2_63289 = c[7]; Value t145666 = c[8]; if (t145666.undef()) t145666 = G.WARM5_1266; Value lit8_63290 = t145666; 
return ({ const Value t145667 = B14_63283; ({ const Value t145668[] = {t_63285, x_63286, y_63287, h4_63288, ({ const Value t145669 = K2_63282; ({ const Value t145670[] = {(less(get(get(K2_63282, NM(207), SITE(87785)), NM(65), SITE(87786)), Value(0.01), 1) ? ({ const Value t145671 = K2_63282; ({ const Value t145672[] = {({ const Value t145673 = T6_63284; ({ const Value t145674[] = {c2_63289}; invoke(t145673, NM(887), SITE(87780), t145674, uint32_t(1)); }); }), lit8_63290, Value((0.85 * num(get(get(K2_63282, NM(207), SITE(87781)), NM(65), SITE(87782)))))}; invoke(t145671, NM(480), SITE(87783), t145672, uint32_t(3)); }); }) : ({ const Value t145675 = T6_63284; ({ const Value t145676[] = {c2_63289}; invoke(t145675, NM(887), SITE(87784), t145676, uint32_t(1)); }); })), Value(0.97)}; invoke(t145669, NM(479), SITE(87787), t145670, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t145667, NM(39), SITE(87788), t145668, uint32_t(7)); }); });
}
// band7 41368
Value f9713(double lo_63353, double hi_63354, Value fill_63355, Value c2_63339, Value N8_63338, Value l_63337) { 
(void)({ const Value t145864 = c2_63339; invoke(t145864, NM(119), SITE(87893), nullptr, uint32_t(0)); });
{ double n3_63356 = 1.0;
for (; ({ double t145866 = n3_63356; (t145866 < (num(N8_63338) - 1.0)); }); (n3_63356 = (n3_63356 + 1.0))) {
(void)({ const Value t145867 = c2_63339; const Value t145868 = element(t145867, ((n3_63356 > 1.0) ? TX(257) : TX(258))); ({ const Value t145869[] = {element(element(l_63337, n3_63356), 0.0), element(element(l_63337, n3_63356), lo_63353)}; call(t145868, t145867, t145869, uint32_t(2)); }); });
} }
{ double n3_63357 = (num(N8_63338) - 2.0);
for (; (n3_63357 > 0.0); (n3_63357 = (n3_63357 - 1.0))) {
(void)({ const Value t145871 = c2_63339; ({ const Value t145872[] = {element(element(l_63337, n3_63357), 0.0), element(element(l_63337, n3_63357), hi_63354)}; invoke(t145871, NM(276), SITE(87894), t145872, uint32_t(2)); }); });
} }
(void)({ const Value t145873 = c2_63339; invoke(t145873, NM(277), SITE(87895), nullptr, uint32_t(0)); });
(void)({ const Value t145874 = fill_63355; set(c2_63339, NM(27), t145874, SITE(87896)); t145874; });
(void)({ const Value t145875 = c2_63339; invoke(t145875, NM(204), SITE(87897), nullptr, uint32_t(0)); });
return undefined;
}
// Y 41928
double f9766(Value b_63576, Value y_63565, Value m3_63566) { 
return (num(y_63565) - (num(b_63576) * num(m3_63566)));
}
// soil 42276
double f9814(Value a2_63858, Value K2_63832, Value i_63833, double w_63843) { 
return ({ Value t147258 = ({ const Value t147253 = get(K2_63832, NM(104), SITE(88787)); ({ const Value t147254[] = {({ Value t147255 = get(i_63833, NM(103), SITE(88788)); add(t147255, Value((num(a2_63858) * w_63843))); }), get(i_63833, NM(522), SITE(88789))}; invoke(t147253, NM(81), SITE(88790), t147254, uint32_t(2)); }); }); (num(t147258) - num(({ const Value t147256 = get(K2_63832, NM(104), SITE(88791)); ({ const Value t147257[] = {get(i_63833, NM(103), SITE(88792)), get(i_63833, NM(522), SITE(88793))}; invoke(t147256, NM(81), SITE(88794), t147257, uint32_t(2)); }); }))); });
}
// cairn 43266
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64252 = c[0]; Value q2_64253 = c[1]; Value T6_64254 = c[2]; 
const Value t148590 = K2_64252; needObject(t148590); Value c2_64255 = get(t148590, NM(186), SITE(89808)); const Value t148591 = T6_64254; needObject(t148591); Value x_64256 = get(t148591, NM(7), SITE(89809)); Value y_64257 = get(t148591, NM(8), SITE(89810)); Value m3_64258 = get(t148591, NM(302), SITE(89811));
(void)({ const Value t148592 = T6_64254; ({ const Value t148593[] = {x_64256, y_64257, Value(0.6)}; invoke(t148592, NM(239), SITE(89812), t148593, uint32_t(3)); }); });
(void)({ const Value t148594 = get(T6_64254, NM(190), SITE(89813)); set(c2_64255, NM(289), t148594, SITE(89814)); t148594; });
(void)({ const double t148595 = 0.8; set(c2_64255, NM(290), Value(t148595), SITE(89815)); t148595; });
{ double e_64259 = 0.0;
for (; (e_64259 < 5.0); (e_64259 = (e_64259 + 1.0))) {
{
(void)({ const Value t148599 = ({ const Value t148597 = T6_64254; ({ const Value t148598[] = {listed({Value((124.0 + (e_64259 * 6.0))), Value((122.0 + (e_64259 * 5.0))), Value(118.0)})}; invoke(t148597, NM(204), SITE(89816), t148598, uint32_t(1)); }); }); set(c2_64255, NM(27), t148599, SITE(89817)); t148599; });
(void)({ const Value t148600 = c2_64255; invoke(t148600, NM(119), SITE(89818), nullptr, uint32_t(0)); });
(void)({ const Value t148601 = c2_64255; ({ const Value t148602[] = {add(x_64256, Value((((num(({ const Value t148603 = T6_64254; ({ const Value t148604[] = {Value(e_64259)}; invoke(t148603, NM(61), SITE(89819), t148604, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64258)))), Value((num(y_64257) - ((0.16 + (e_64259 * 0.27)) * num(m3_64258)))), Value(((0.62 - (e_64259 * 0.1)) * num(m3_64258))), Value((0.16 * num(m3_64258))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148601, NM(324), SITE(89820), t148602, uint32_t(7)); }); });
(void)({ const Value t148605 = c2_64255; invoke(t148605, NM(204), SITE(89821), nullptr, uint32_t(0)); });
(void)({ const Value t148606 = c2_64255; invoke(t148606, NM(291), SITE(89822), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43807
Value w9892(const Call& c) { (void)c;     const Value t149153 = listOf(c[0]); Value x_64459 = element(t149153, 0.0); Value y_64460 = element(t149153, 1.0); 
return listed({add(x_64459, Value(0.7)), Value((num(y_64460) - 2.2))});
}
// lookOf2 45447
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value w_65466 = c[0]; Value X_65467 = c[1]; Value i_65468 = c[2]; 
Value c2_65469 = ({ const Value t151945 = w_65466; ({ const Value t151946[] = {X_65467}; invoke(t151945, NM(455), SITE(91860), t151946, uint32_t(1)); }); }); Value own9_65470 = ({ Value t151947 = G.LOOK_1350; element(t151947, get(c2_65469, NM(199), SITE(91861))); });
if (truthy(own9_65470)) {
return own9_65470;
}
Value q2_65471 = get(({ const Value t151951 = ({ const Value t151948 = w_65466; ({ const Value t151949[] = {(less(X_65467, Value((num(({ Value t151950 = get(c2_65469, NM(461), SITE(91864)); add(t151950, get(c2_65469, NM(101), SITE(91865))); })) / 2.0)), 0) ? Value((num(get(c2_65469, NM(461), SITE(91862))) - 1.0)) : add(get(c2_65469, NM(101), SITE(91863)), Value(1.0)))}; invoke(t151948, NM(455), SITE(91866), t151949, uint32_t(1)); }); }); truthy(t151951) ? t151951 : Value(object()); }), NM(199), SITE(91867));
return (less(({ const Value t151953[] = {get(w_65466, NM(516), SITE(91868)), Value(1730.0), i_65468}; call(G.hash_268, undefined, t151953, uint32_t(3)); }), Value(0.3), 0) ? TX(585) : ({ const Value t151952 = element(G.LOOK_1350, q2_65471); truthy(t151952) ? t151952 : TX(585); }));
}
// snowless 45833
Value w10053(const Call& c) { (void)c;     Value e_65572 = c[0]; 
return Value(less(get(e_65572, NM(559), SITE(92033)), Value(0.3), 0));
}
// species 47177
Value w10158(const Call& c) { (void)c;     Value r4_66123 = c[0]; 
return (less(r4_66123, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66123, Value(0.78), 0) ? listed({TX(1981), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// runs 48875
Value w10233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66349 = c[0]; Value b_66350 = c[1]; Value side8_66351 = c[2]; 
Value w_66352 = get(self, NM(4), SITE(93153)); Value cut3_66353 = Value(array()); Value cap5_66354 = Value(function(w10234, "cap5", 2, {side8_66351, self}, 2));
for (Walk t153933(({ const Value t153935 = self; ({ const Value t153936[] = {a2_66349, b_66350, side8_66351}; invoke(t153935, NM(342), SITE(93154), t153936, uint32_t(3)); }); })); t153933.next();) { const Value t153934 = listOf(t153933.now()); Value x02_66357 = element(t153934, 0.0); Value x12_66358 = element(t153934, 1.0);
{ Value x_66359 = x02_66357;
for (; less(x_66359, x12_66358, 0); ) {
{
Value R6_66360 = ({ Value t153940 = get(get(w_66352, NM(104), SITE(93155)), NM(649), SITE(93156)); element(t153940, get(({ const Value t153938 = w_66352; ({ const Value t153939[] = {add(x_66359, Value(10.0))}; invoke(t153938, NM(455), SITE(93157), t153939, uint32_t(1)); }); }), NM(199), SITE(93158))); }); Value e_66361 = (truthy(get(R6_66360, NM(681), SITE(93159))) ? Value(Jmin(num(x12_66358), ((std::floor((num(add(x_66359, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_66358); Value k_66362 = (truthy(get(R6_66360, NM(681), SITE(93161))) ? ({ const Value t153941[] = {get(w_66352, NM(516), SITE(93160)), Value(646.0), Value(std::floor((num(add(x_66359, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t153941, uint32_t(3)); }) : Value(0.0)); Value A3_66363 = x_66359; Value B14_66364 = e_66361; Value l_66365 = ({ const bool t153943 = equal(x_66359, x02_66357); !t153943 ? Value(t153943) : ({ const Value t153942[] = {x_66359, Value((-6.0))}; call(cap5_66354, undefined, t153942, uint32_t(2)); }); }); Value r4_66366 = ({ const bool t153945 = equal(e_66361, x12_66358); !t153945 ? Value(t153945) : ({ const Value t153944[] = {e_66361, Value(6.0)}; call(cap5_66354, undefined, t153944, uint32_t(2)); }); });
(void)({ const Value t153946 = cut3_66353; ({ const Value t153947[] = {made(SHAPE(1602), {A3_66363, B14_66364, Value((less(k_66362, Value(0.4), 0) ? 0.0 : (less(k_66362, Value(0.7), 0) ? 1.0 : (truthy(get(w_66352, NM(654), SITE(93162))) ? 0.0 : 2.0)))), Value(function(w10235, "up", 1, {l_66365, A3_66363, r4_66366, B14_66364}, 2))})}; invoke(t153946, NM(2), SITE(93163), t153947, uint32_t(1)); }); });
(void)(x_66359 = e_66361);
}
} }
}
return cut3_66353;
}
// useHorns 51435
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value map_67285 = c[0]; 
return ({ const Value t155605 = global(NM(50), SITE(94221)); ({ const Value t155606[] = {G.number_1698, map_67285}; invoke(t155605, NM(55), SITE(94222), t155606, uint32_t(2)); }); });
}
// rest 52227
Value w10525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67601 = c[0]; Value t_67602 = c[1]; 
Value T6_67603 = get(self, NM(807), SITE(95207)); Value S44_67604 = get(self, NM(2989), SITE(95208)); Value M7_67605 = get(self, NM(866), SITE(95209)); Value here3_67607 = ({ const Value t156537[] = {get(T6_67603, NM(117), SITE(95210))}; construct(global(NM(306), SITE(95211)), t156537, uint32_t(1)); }); Value drop4_67608 = Value(function(w10527, "drop4", 1, {M7_67605, t_67602, self}, 2));
for (Walk t156538(({ const Value t156539 = M7_67605; invoke(t156539, NM(112), SITE(95212), nullptr, uint32_t(0)); })); t156538.next();) { Value o_67612 = t156538.now();
if (truthy(({ const Value t156546 = ({ const Value t156545 = ({ const bool t156542 = !truthy(({ const Value t156540 = here3_67607; ({ const Value t156541[] = {o_67612}; invoke(t156540, NM(84), SITE(95213), t156541, uint32_t(1)); }); })); t156542 ? Value(t156542) : get(o_67612, NM(757), SITE(95214)); }); truthy(t156545) ? t156545 : ({ const Value t156543 = S44_67604; ({ const Value t156544[] = {o_67612}; invoke(t156543, NM(84), SITE(95215), t156544, uint32_t(1)); }); }); }); truthy(t156546) ? t156546 : Value((f10526(o_67612, T6_67603) > 470.0)); }))) {
(void)({ const Value t156547[] = {o_67612}; call(drop4_67608, undefined, t156547, uint32_t(1)); });
}
}
Value wait_67609 = ({ const Value t156550 = ({ const Value t156548 = get(T6_67603, NM(117), SITE(95216)); ({ const Value t156549[] = {Value(function(w10528, "", 1, {S44_67604, M7_67605, T6_67603}, 2))}; invoke(t156548, NM(70), SITE(95217), t156549, uint32_t(1)); }); }); ({ const Value t156551[] = {Value(function(w10529, "", 2, {T6_67603}, 2))}; invoke(t156550, NM(78), SITE(95218), t156551, uint32_t(1)); }); });
(void)({ const Value t156554 = ({ const Value t156552 = get(self, NM(12), SITE(95219)); ({ const Value t156553[] = {Value(function(w10530, "", 1, {out10_67601, t_67602, self}, 2))}; invoke(t156552, NM(70), SITE(95220), t156553, uint32_t(1)); }); }); set(self, NM(12), t156554, SITE(95221)); t156554; });
for (Walk t156555(wait_67609); t156555.next();) { Value o_67617 = t156555.now();
{
if (!truthy(lengthOf(get(self, NM(710), SITE(95222)), SITE(95223)))) {
{
Value far8_67618 = null;
for (Walk t156556(({ const Value t156557 = M7_67605; invoke(t156557, NM(112), SITE(95224), nullptr, uint32_t(0)); })); t156556.next();) { Value q2_67619 = t156556.now();
if ((!truthy(far8_67618) || ({ double t156558 = f10526(q2_67619, T6_67603); (t156558 > f10526(far8_67618, T6_67603)); }))) {
(void)(far8_67618 = q2_67619);
}
}
if (truthy(({ const Value t156560 = far8_67618; !truthy(t156560) ? t156560 : Value(({ double t156559 = f10526(far8_67618, T6_67603); (t156559 > (f10526(o_67617, T6_67603) + 40.0)); })); }))) {
(void)({ const Value t156561[] = {far8_67618}; call(drop4_67608, undefined, t156561, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t156562 = M7_67605; ({ const Value t156563[] = {o_67617, ({ const Value t156564 = get(self, NM(710), SITE(95225)); invoke(t156564, NM(224), SITE(95226), nullptr, uint32_t(0)); })}; invoke(t156562, NM(76), SITE(95227), t156563, uint32_t(2)); }); });
}
}
for (Walk t156565(M7_67605); t156565.next();) { const Value t156566 = listOf(t156565.now()); Value o_67620 = element(t156566, 0.0); Value id_67621 = element(t156566, 1.0);
{
double full_67622 = ({ Value t156567 = get(o_67620, NM(851), SITE(95228)); (num(t156567) / Jmax(5.0, num(get(o_67620, NM(296), SITE(95229))))); }); Value pull2_67623 = ({ Value t156570 = ({ const Value t156568 = get(o_67620, NM(60), SITE(95230)); truthy(t156568) ? t156568 : Value(0.0); }); add(t156570, Value((full_67622 * Jpow(({ Value t156569 = get(o_67620, NM(296), SITE(95231)); (num(t156569) / num(get(o_67620, NM(13), SITE(95232)))); }), 3.0)))); });
(void)({ const Value t156571 = out10_67601; ({ const Value t156572[] = {made(SHAPE(1634), {id_67621, ({ const Value t156573[] = {o_67620}; call(G.rush_1705, undefined, t156573, uint32_t(1)); }), Value(({ Value t156574 = get(o_67620, NM(103), SITE(95233)); (num(t156574) - num(get(T6_67603, NM(103), SITE(95234)))); })), ({ const Value t156575 = get(T6_67603, NM(1454), SITE(95235)); ({ const Value t156576[] = {o_67620}; invoke(t156575, NM(271), SITE(95236), t156576, uint32_t(1)); }); }), Value(({ Value t156577 = get(o_67620, NM(296), SITE(95237)); (num(t156577) * num(get(o_67620, NM(370), SITE(95238)))); })), ({ const Value t156578[] = {Value((num(pull2_67623) / full_67622)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156578, uint32_t(3)); })})}; invoke(t156571, NM(2), SITE(95239), t156572, uint32_t(1)); }); });
}
}
return undefined;
}
// function 52234
Value w10530(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_67601 = c.fn->held_()[0]; const Value t_67602 = c.fn->held_()[1];  Value q2_67616 = c[0]; 
if (less(get(q2_67616, NM(126), SITE(95250)), Value(0.0), 1)) {
{
({ const Value t156591 = q2_67616; const Value t156593 = get(t156591, NM(126), SITE(95251)); const double t156594 = (num(t156593) - 1.0); set(t156591, NM(126), Value(t156594), SITE(95252)); t156594; });
(void)({ const Value t156595 = out10_67601; ({ const Value t156596[] = {made(SHAPE(1634), {get(q2_67616, NM(80), SITE(95253)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156595, NM(2), SITE(95254), t156596, uint32_t(1)); }); });
}
}
if ((((num(t_67602) - num(get(q2_67616, NM(174), SITE(95255)))) < 0.7) && less(t_67602, get(q2_67616, NM(174), SITE(95256)), 3))) {
return Value(true);
}
(void)({ const Value t156597 = get(self, NM(710), SITE(95257)); ({ const Value t156598[] = {get(q2_67616, NM(80), SITE(95258))}; invoke(t156597, NM(2), SITE(95259), t156598, uint32_t(1)); }); });
return Value(false);
}
// soft 53872
Value w10670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68458 = c[0]; Value t158663 = c[1]; if (t158663.undef()) t158663 = Value(1.0); Value dir_68459 = t158663; Value t158664 = c[2]; if (t158664.undef()) t158664 = Value(0.0); Value v_68460 = t158664; 
return Value((!truthy(get(({ const Value t158665 = get(get(self, NM(807), SITE(97355)), NM(762), SITE(97356)); ({ const Value t158666[] = {s2_68458}; invoke(t158665, NM(81), SITE(97357), t158666, uint32_t(1)); }); }), NM(695), SITE(97358))) && less(({ const Value t158667 = get(self, NM(807), SITE(97359)); ({ const Value t158668[] = {made(SHAPE(1662), {s2_68458, dir_68459, v_68460})}; invoke(t158667, NM(647), SITE(97360), t158668, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// secs 54467
Value w10712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68723 = c[0]; Value miss_68724 = c[1]; 
return Value((less(get(o_68723, NM(296), SITE(98347)), Value(4.0), 0) ? ({ double t159574 = ({ Value t159573 = ({ const Value t159571 = self; ({ const Value t159572[] = {o_68723, miss_68724}; invoke(t159571, NM(563), SITE(98340), t159572, uint32_t(2)); }); }); (num(t159573) / Jmax(1.0, num(get(o_68723, NM(296), SITE(98341))))); }); Jmax(t159574, (2.0 * std::sqrt((num(miss_68724) / 0.5)))); }) : ({ double t159579 = ((num(({ const Value t159575 = get(get(get(self, NM(807), SITE(98342)), NM(1520), SITE(98343)), NM(857), SITE(98344)); ({ const Value t159576[] = {o_68723, Value((num(miss_68724) * G.LANE4_1780))}; invoke(t159575, NM(166), SITE(98345), t159576, uint32_t(2)); }); })) * 1.4) + 0.2); (t159579 + (less(miss_68724, Value(0.03), 1) ? ({ Value t159578 = ({ const Value t159577[] = {o_68723}; call(G.tailWay_1748, undefined, t159577, uint32_t(1)); }); (num(t159578) / num(get(o_68723, NM(296), SITE(98346)))); }) : 0.0)); })));
}
// gas 54675
Value w10726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68815 = c[0]; Value a2_68816 = c[1]; Value gap3_68817 = c[2]; Value A3_68818 = c[3]; Value was_68819 = c[4]; 
(void)(a2_68816 = ({ const Value t159907 = self; ({ const Value t159908[] = {o_68815, a2_68816, gap3_68817, A3_68818, was_68819}; invoke(t159907, NM(3086), SITE(98709), t159908, uint32_t(5)); }); }));
if (!truthy(({ const bool t159909 = less(get(o_68815, NM(3007), SITE(98710)), Value(1.0), 1); t159909 ? Value(t159909) : get(o_68815, NM(3085), SITE(98711)); }))) {
return a2_68816;
}
Value g_68820 = ({ const Value t159910 = self; ({ const Value t159911[] = {o_68815}; invoke(t159910, NM(166), SITE(98712), t159911, uint32_t(1)); }); });
if ((!less(get(o_68815, NM(3007), SITE(98713)), Value(1.0), 1) && less(get(o_68815, NM(296), SITE(98714)), Value(3.0), 0))) {
{
if (less(g_68820, Value(15.0), 1)) {
return ({ const Value t159912 = self; ({ const Value t159913[] = {o_68815, a2_68816, A3_68818, was_68819}; invoke(t159912, NM(905), SITE(98715), t159913, uint32_t(4)); }); });
}
if ((((less(get(o_68815, NM(296), SITE(98716)), Value(0.1), 0) && less(g_68820, Value((equal(was_68819, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t159914 = self; ({ const Value t159915[] = {o_68815, get(o_68815, NM(81), SITE(98717))}; invoke(t159914, NM(563), SITE(98718), t159915, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68818, NM(158), SITE(98719)), Value(1.2), 1)) && ({ Value t159917 = ({ const Value t159916 = get(o_68815, NM(3083), SITE(98720)); truthy(t159916) ? t159916 : Value(0.0); }); less(t159917, Value((G.BACK_1785 - 0.1)), 0); }))) {
{
(void)({ const double t159918 = 2.0; set(o_68815, NM(3087), Value(t159918), SITE(98721)); t159918; });
return Value(0.0);
}
}
double b_68821 = ({ Value t159919 = a2_68816; Jmin(num(t159919), (less(g_68820, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68820)))) - num(get(o_68815, NM(296), SITE(98722)))) * 1.5) : (less(get(o_68815, NM(296), SITE(98723)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68820, Value(1.5), 1) ? ({ const Value t159920 = self; ({ const Value t159921[] = {o_68815, Value(b_68821), A3_68818, was_68819}; invoke(t159920, NM(905), SITE(98724), t159921, uint32_t(4)); }); }) : Value(b_68821));
}
}
return ((less(g_68820, Value(60.0), 0) && ({ double t159927 = ({ double t159926 = (({ Value t159925 = get(o_68815, NM(296), SITE(98727)); (num(t159925) * num(get(o_68815, NM(296), SITE(98728)))); }) / 5.0); (t159926 + (num(get(o_68815, NM(296), SITE(98729))) * 0.3)); }); (t159927 > (num(g_68820) - 0.5)); })) ? Value(({ Value t159924 = a2_68816; Jmin(num(t159924), (-num(({ const Value t159922[] = {Value(((({ Value t159923 = get(o_68815, NM(296), SITE(98725)); (num(t159923) * num(get(o_68815, NM(296), SITE(98726)))); }) / 2.0) / Jmax(0.3, num(g_68820)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t159922, uint32_t(3)); })))); })) : a2_68816);
}
// function 55188
Value w10782(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69031 = c.fn->held_()[0]; const Value near14_69042 = c.fn->held_()[1];  Value x_69049 = c[0]; 
return ({ const bool t160578 = (({ Value t160573 = get(x_69049, NM(103), SITE(99402)); less(t160573, get(o_69031, NM(103), SITE(99403)), 1); }) && (f10781(x_69049, o_69031) < 2.5)); !t160578 ? Value(t160578) : ({ const Value t160574[] = {x_69049, get(o_69031, NM(81), SITE(99404)), Value((num(add(({ Value t160577 = ({ const Value t160575[] = {x_69049}; call(G.halfOf_1757, undefined, t160575, uint32_t(1)); }); add(t160577, ({ const Value t160576[] = {o_69031}; call(G.halfOf_1757, undefined, t160576, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near14_69042, undefined, t160574, uint32_t(3)); }); });
}
// stays 55481
Value w10802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_69156 = c[0]; 
if (truthy(({ const Value t160964 = get(self, NM(1149), SITE(99945)); truthy(t160964) ? t160964 : Value((equal(get(self, NM(1931), SITE(99946)), Value(2.0)) && less(v_69156, Value(1.3), 1))); }))) {
(void)({ const double t160965 = 0.0; set(self, NM(1931), Value(t160965), SITE(99947)); t160965; });
}
return Value(!!truthy(get(self, NM(1931), SITE(99948))));
}
// function 56719
Value w10853(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69507 = c.fn->held_()[0]; const Value side8_69506 = c.fn->held_()[1];   
double x_69509 = ({ double t162212 = (num(n3_69507) * G.STEP5_1859); (t162212 + (G.STEP5_1859 / 2.0)); }); Value w_69510 = get(self, NM(4), SITE(101481)); double q2_69511 = (less(side8_69506, Value(0.0), 0) ? 370.0 : 0.0); Value i_69512 = ({ const Value t162213 = self; ({ const Value t162214[] = {Value((x_69509 + q2_69511))}; invoke(t162213, NM(2870), SITE(101482), t162214, uint32_t(1)); }); }); Value h4_69513 = Value(function(w10854, "h4", 1, {side8_69506, i_69512, self}, 2)); Value N8_69514 = ({ const Value t162215 = self; ({ const Value t162216[] = {Value(x_69509)}; invoke(t162215, NM(1485), SITE(101483), t162216, uint32_t(1)); }); }); Value over25_69515 = ({ const Value t162217 = get(N8_69514, NM(1797), SITE(101484)); ({ const Value t162218[] = {Value(function(w10855, "", 1, {Value(x_69509)}, 2))}; invoke(t162217, NM(208), SITE(101485), t162218, uint32_t(1)); }); }); Value bri_69516 = ({ const bool t162221 = !truthy(over25_69515); !t162221 ? Value(t162221) : ({ const Value t162219 = get(N8_69514, NM(1813), SITE(101486)); ({ const Value t162220[] = {Value(function(w10856, "", 1, {Value(x_69509)}, 2))}; invoke(t162219, NM(208), SITE(101487), t162220, uint32_t(1)); }); }); }); Value t0_69517 = ({ const Value t162222 = w_69510; ({ const Value t162223[] = {Value(x_69509)}; invoke(t162222, NM(93), SITE(101488), t162223, uint32_t(1)); }); }); Value made5_69518 = (truthy(over25_69515) ? TX(43) : t0_69517);
Value kind3_69519 = undefined;
Value key7_69520 = ({ Value t162228 = add(add((truthy(over25_69515) ? add(TX(73), ({ const Value t162224[] = {get(over25_69515, NM(103), SITE(101489))}; call(G.round7_1866, undefined, t162224, uint32_t(1)); })) : (truthy(bri_69516) ? add(TX(74), ({ const Value t162225[] = {get(bri_69516, NM(103), SITE(101490))}; call(G.round7_1866, undefined, t162225, uint32_t(1)); })) : i_69512)), made5_69518), side8_69506); add(t162228, ((equal(made5_69518, TX(42)) || equal(made5_69518, TX(613))) ? get(({ const Value t162226 = w_69510; ({ const Value t162227[] = {Value(x_69509)}; invoke(t162226, NM(665), SITE(101491), t162227, uint32_t(1)); }); }), NM(91), SITE(101492)) : TX(2))); }); Value was_69521 = get(self, NM(1294), SITE(101493));
if (equal(({ Value t162230; t162230 = ({ const Value t162231 = was_69521; if (t162231.none()) goto L162229; get(t162231, NM(221), SITE(101494)); }); L162229: t162230; }), key7_69520)) {
return was_69521;
}
if (truthy(over25_69515)) {
(void)(kind3_69519 = TX(2303));
} else {
if ((equal(made5_69518, TX(42)) || equal(made5_69518, TX(613)))) {
(void)(kind3_69519 = made5_69518);
} else {
if (truthy(bri_69516)) {
(void)(kind3_69519 = TX(1805));
} else {
if (equal(made5_69518, TX(46))) {
(void)(kind3_69519 = TX(46));
} else {
if (equal(made5_69518, TX(44))) {
(void)(kind3_69519 = TX(1959));
} else {
{
Value u_69529 = ({ const Value t162232[] = {Value(2.0)}; call(h4_69513, undefined, t162232, uint32_t(1)); });
(void)(kind3_69519 = TX(287));
for (Walk t162233(({ const Value t162235 = global(NM(50), SITE(101495)); ({ const Value t162236[] = {({ const Value t162237 = element(G.LEAN2_1875, made5_69518); truthy(t162237) ? t162237 : get(get(self, NM(1204), SITE(101496)), NM(845), SITE(101497)); })}; invoke(t162235, NM(71), SITE(101498), t162236, uint32_t(1)); }); })); t162233.next();) { const Value t162234 = listOf(t162233.now()); Value a2_69530 = element(t162234, 0.0); Value p_69531 = element(t162234, 1.0);
if (less((u_69529 = Value((num(u_69529) - num(p_69531)))), Value(0.0), 0)) {
{
(void)(kind3_69519 = a2_69530);
break;
}
}
}
}
}
}
}
}
}
Value H7_69522 = ({ Value t162238 = G.HOW3_1874; element(t162238, kind3_69519); }); Value C7_69523 = ({ const Value t162240 = ({ Value t162239 = G.CONC_1872; element(t162239, get(self, NM(80), SITE(101499))); }); truthy(t162240) ? t162240 : get(G.CONC_1872, NM(816), SITE(101500)); }); Value tone3_69524 = ((equal(kind3_69519, TX(42)) || equal(kind3_69519, TX(613))) ? ({ const Value t162241[] = {({ const Value t162242[] = {get(w_69510, NM(104), SITE(101501)), ({ const Value t162243 = w_69510; ({ const Value t162244[] = {Value(x_69509)}; invoke(t162243, NM(665), SITE(101502), t162244, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t162242, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t162245[] = {Value(3.0)}; call(h4_69513, undefined, t162245, uint32_t(1)); })))))}; call(G.times_1877, undefined, t162241, uint32_t(2)); }) : ((equal(kind3_69519, TX(46)) || equal(kind3_69519, TX(1959))) ? ({ const Value t162246[] = {C7_69523, ({ const Value t162247[] = {Value(3.0)}; call(h4_69513, undefined, t162247, uint32_t(1)); })}; call(G.pick3_1876, undefined, t162246, uint32_t(2)); }) : ({ const Value t162248[] = {({ const Value t162253 = ({ Value t162252 = get(self, NM(807), SITE(101503)); element(t162252, ({ const Value t162251 = ({ Value t162250 = made(SHAPE(1683), {TX(11865), TX(11865), TX(287), (less(({ const Value t162249[] = {Value(9.0)}; call(h4_69513, undefined, t162249, uint32_t(1)); }), Value(0.4), 0) ? TX(5259) : TX(287))}); element(t162250, kind3_69519); }); truthy(t162251) ? t162251 : kind3_69519; })); }); truthy(t162253) ? t162253 : get(get(self, NM(807), SITE(101504)), NM(704), SITE(101505)); }), ({ const Value t162254[] = {Value(3.0)}; call(h4_69513, undefined, t162254, uint32_t(1)); })}; call(G.pick3_1876, undefined, t162248, uint32_t(2)); }))); double k0_69525 = (equal(kind3_69519, TX(2303)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t162255[] = {Value(4.0)}; call(h4_69513, undefined, t162255, uint32_t(1)); })))));
return ({ const Value t162263 = made(SHAPE(1684), {key7_69520, i_69512, made5_69518, kind3_69519, ({ const Value t162256[] = {tone3_69524, Value(k0_69525)}; call(G.times_1877, undefined, t162256, uint32_t(2)); }), ({ const Value t162257[] = {({ Value t162259 = get(H7_69522, NM(193), SITE(101506)); add(t162259, Value(((num(({ const Value t162258[] = {Value(5.0)}; call(h4_69513, undefined, t162258, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162257, uint32_t(3)); }), Value(({ Value t162261 = get(H7_69522, NM(150), SITE(101507)); (num(t162261) * (0.8 + (0.4 * num(({ const Value t162260[] = {Value(6.0)}; call(h4_69513, undefined, t162260, uint32_t(1)); }))))); })), get(H7_69522, NM(1723), SITE(101508)), Value((truthy(get(get(self, NM(1204), SITE(101509)), NM(564), SITE(101510))) ? (0.5 + (0.5 * num(({ const Value t162262[] = {Value(7.0)}; call(h4_69513, undefined, t162262, uint32_t(1)); })))) : 0.0))}); set(self, NM(1294), t162263, SITE(101511)); t162263; });
}
// on14 56870
Value f10893(Value a2_69706, Value b_69707, Value free4_69607, Value N8_69600) { 
Value k_69708 = ({ const Value t162606[] = {a2_69706, b_69707}; call(free4_69607, undefined, t162606, uint32_t(2)); });
return (truthy(({ const Value t162609 = ({ const Value t162608 = ({ const Value t162607 = k_69708; !truthy(t162607) ? t162607 : Value(less(get(k_69708, NM(1723), SITE(101697)), Value(0.0), 1)); }); !truthy(t162608) ? t162608 : Value(!equal(get(k_69708, NM(83), SITE(101698)), TX(42))); }); !truthy(t162609) ? t162609 : Value(!truthy(f10881(a2_69706, b_69707, 9.0, N8_69600))); })) ? k_69708 : null);
}
Value w10893(const Call& c) { (void)c; const Value free4_69607 = c.fn->held_()[0]; const Value N8_69600 = c.fn->held_()[1]; return Value(f10893(c[0], c[1], free4_69607, N8_69600)); }
// function 57094
Value w10930(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_69961 = c[0]; Value u_69962 = c[1]; 
return (less(u_69962, Value(0.6), 0) ? Value(0.0) : ({ const Value t163054 = ({ const Value t163052 = self; ({ const Value t163053[] = {X_69961, Value((-1.0)), Value(0.0)}; invoke(t163052, NM(753), SITE(101795), t163053, uint32_t(3)); }); }); !t163054.none() ? t163054 : Value(0.0); }));
}
// offer 57392
Value w11073(const Call& c) { (void)c;     Value t_70184 = c[0]; 
return made(SHAPE(1742), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// monkey 60992
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70398 = c[0]; Value x_70399 = c[1]; Value y_70400 = c[2]; Value m3_70401 = c[3]; Value o_70402 = c[4]; 
return f1141(c2_70398, x_70399, y_70400, m3_70401, o_70402, get(G.KINDS4_1979, NM(3133), SITE(102023)), 0.0);
}
// function 61753
Value w11203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70632 = c.fn->held_()[0];  Value a2_70633 = c[0]; 
return ({ const Value t164259 = ({ const Value t164256 = ({ const Value t164253 = get(a2_70633, NM(638), SITE(102401)); !truthy(t164253) ? t164253 : Value(!truthy(get(a2_70633, NM(1144), SITE(102402)))); }); !truthy(t164256) ? t164256 : Value(less(({ const Value t164254[] = {Value(({ Value t164255 = get(a2_70633, NM(7), SITE(102403)); (num(t164255) - num(get(q2_70632, NM(7), SITE(102404)))); }))}; call(G.abs6_2071, undefined, t164254, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t164259) ? t164259 : Value(less(({ const Value t164257[] = {Value(({ Value t164258 = get(a2_70633, NM(522), SITE(102405)); (num(t164258) - num(get(q2_70632, NM(522), SITE(102406)))); }))}; call(G.abs6_2071, undefined, t164257, uint32_t(1)); }), Value(0.5), 0)); });
}
// shop 63107
Value w11278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71043 = c[0]; Value i_71044 = c[1]; Value B14_71045 = c[2]; Value T6_71046 = c[3]; 
(void)({ const Value t165656 = B14_71045; ({ const Value t165657[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t165658 = T6_71046; ({ const Value t165659[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t165658, NM(887), SITE(103179), t165659, uint32_t(1)); }); })}; invoke(t165656, NM(120), SITE(103180), t165657, uint32_t(5)); }); });
(void)({ const Value t165660 = B14_71045; ({ const Value t165661[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t165662 = T6_71046; ({ const Value t165663[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t165662, NM(887), SITE(103181), t165663, uint32_t(1)); }); })}; invoke(t165660, NM(509), SITE(103182), t165661, uint32_t(2)); }); });
(void)({ const Value t165664 = T6_71046; ({ const Value t165665[] = {B14_71045}; invoke(t165664, NM(647), SITE(103183), t165665, uint32_t(1)); }); });
(void)({ const Value t165666 = B14_71045; ({ const Value t165667[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t165668 = T6_71046; ({ const Value t165669[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t165668, NM(887), SITE(103184), t165669, uint32_t(1)); }); })}; invoke(t165666, NM(120), SITE(103185), t165667, uint32_t(5)); }); });
(void)({ const Value t165670 = B14_71045; ({ const Value t165671[] = {TX(2175), Value(3.15), Value(3.5), Value(0.6), ({ const Value t165672 = K2_71043; ({ const Value t165673[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t165672, NM(479), SITE(103186), t165673, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t165670, NM(39), SITE(103187), t165671, uint32_t(7)); }); });
(void)({ const Value t165674[] = {B14_71045, T6_71046, listed({listed({TX(5217), Value((-7.0))}), listed({TX(11909), Value((-4.9))}), listed({TX(1736), Value(4.02)}), listed({TX(1093), Value(8.1)})})}; call(G.front2_2107, undefined, t165674, uint32_t(3)); });
return undefined;
}
// on14 63450
Value f11321(Value g_71157) { 
(void)({ const bool t166416 = true; set(g_71157, NM(1144), Value(t166416), SITE(103977)); t166416; });
(void)({ const bool t166419 = ({ const bool t166418 = ({ const bool t166417 = false; set(g_71157, NM(172), Value(t166417), SITE(103978)); t166417; }); set(g_71157, NM(1398), Value(t166418), SITE(103979)); t166418; }); set(g_71157, NM(737), Value(t166419), SITE(103980)); t166419; });
return undefined;
}
// pieces 63506
Value w11327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71257 = c[0]; Value i_71258 = c[1]; 
return ({ const Value t166472 = get(self, NM(117), SITE(104045)); ({ const Value t166473[] = {Value(function(w11328, "", 1, {i_71258, K2_71257}, 2))}; invoke(t166472, NM(16), SITE(104046), t166473, uint32_t(1)); }); });
}
// function 64080
static Sleeper g11367(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71378 = c.fn->held_()[0]; Value S44_71379 = c[0]; 
Value n3_71380 = ({ const Value t167013 = S44_71379; ({ const Value t167014[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167013, NM(1137), SITE(104455), t167014, uint32_t(3)); }); }); Value t_71381 = ({ const Value t167015[] = {S44_71379}; call(G.table3_2153, undefined, t167015, uint32_t(1)); }); Value l_71382 = Value(array()); Value c2_71383 = ({ const Value t167016 = S44_71379; ({ const Value t167017[] = {TX(1748), Value((num(get(S44_71379, NM(7), SITE(104456))) - 1.8)), get(S44_71379, NM(522), SITE(104457)), made(SHAPE(280), {({ const Value t167018 = S44_71379; ({ const Value t167019[] = {TX(1418), TX(1280), TX(541)}; invoke(t167018, NM(1137), SITE(104458), t167019, uint32_t(3)); }); })})}; invoke(t167016, NM(411), SITE(104459), t167017, uint32_t(4)); }); });
(void)({ const bool t167021 = ({ const bool t167020 = true; set(c2_71383, NM(1167), Value(t167020), SITE(104460)); t167020; }); set(t_71381, NM(1167), Value(t167021), SITE(104461)); t167021; });
{ double i_71386 = 0.0;
for (; less(Value(i_71386), n3_71380, 0); (i_71386 = (i_71386 + 1.0))) {
{
Value a2_71387 = ({ const Value t167023 = S44_71379; ({ const Value t167024[] = {({ const Value t167025 = S44_71379; ({ const Value t167026[] = {({ const Value t167027 = get(o_71378, NM(425), SITE(104462)); truthy(t167027) ? t167027 : listed({TX(1122), TX(1345), TX(1402), TX(1171), TX(53), TX(1121)}); })}; invoke(t167025, NM(1137), SITE(104463), t167026, uint32_t(1)); }); }), TX(13)}; invoke(t167023, NM(1138), SITE(104464), t167024, uint32_t(2)); }); });
(void)({ const Value t167028 = a2_71387; const Value t167030 = get(t167028, NM(7), SITE(104465)); const double t167031 = (num(t167030) - (i_71386 * 0.9)); set(t167028, NM(7), Value(t167031), SITE(104466)); t167031; });
(void)({ const Value t167032 = l_71382; ({ const Value t167033[] = {a2_71387}; invoke(t167032, NM(2), SITE(104467), t167033, uint32_t(1)); }); });
}
} }
Value X_71384 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t167034 = S44_71379; ({ Arr* t167035 = array(1); spread(t167035, ({ const Value t167036 = l_71382; ({ const Value t167037[] = {Value(function(w11368, "", 2, {S44_71379, X_71384}, 2))}; invoke(t167036, NM(16), SITE(104468), t167037, uint32_t(1)); }); })); const Value t167035r = invoke(t167034, NM(292), SITE(104469), t167035->a, uint32_t(t167035->n)); keep(t167035); t167035r; }); })});
(void)(co_await Each{({ const Value t167038 = element(l_71382, 0.0); ({ const Value t167039[] = {TX(117), Value(2.4)}; invoke(t167038, NM(1140), SITE(104470), t167039, uint32_t(2)); }); })});
(void)({ const bool t167041 = ({ const bool t167040 = false; set(c2_71383, NM(1167), Value(t167040), SITE(104471)); t167040; }); set(t_71381, NM(1167), Value(t167041), SITE(104472)); t167041; });
Value seats3_71385 = ({ const Value t167042 = l_71382; ({ const Value t167043[] = {Value(function(w11369, "", 2, {X_71384, S44_71379}, 2))}; invoke(t167042, NM(16), SITE(104473), t167043, uint32_t(1)); }); });
{ double r4_71392 = 0.0;
for (; ({ double t167047 = r4_71392; less(Value(t167047), ({ const Value t167045 = S44_71379; ({ const Value t167046[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t167045, NM(1137), SITE(104474), t167046, uint32_t(3)); }); }), 0); }); (r4_71392 = (r4_71392 + 1.0))) {
{
(void)(co_await Each{({ const Value t167048 = S44_71379; ({ Arr* t167049 = array(1); spread(t167049, ({ const Value t167050 = l_71382; ({ const Value t167051[] = {Value(function(w11370, "", 1, {S44_71379, o_71378}, 2))}; invoke(t167050, NM(16), SITE(104475), t167051, uint32_t(1)); }); })); const Value t167049r = invoke(t167048, NM(292), SITE(104476), t167049->a, uint32_t(t167049->n)); keep(t167049); t167049r; }); })});
if (truthy(({ const Value t167052 = S44_71379; ({ const Value t167053[] = {Value(0.35)}; invoke(t167052, NM(124), SITE(104477), t167053, uint32_t(1)); }); }))) {
(void)({ const Value t167054 = S44_71379; ({ const Value t167055[] = {({ const Value t167056 = S44_71379; ({ const Value t167057[] = {TX(1183), TX(1491), TX(1415)}; invoke(t167056, NM(1137), SITE(104478), t167057, uint32_t(3)); }); }), Value((-22.0)), element(l_71382, 0.0)}; invoke(t167054, NM(1122), SITE(104479), t167055, uint32_t(3)); }); });
}
if (truthy(({ const Value t167058 = S44_71379; ({ const Value t167059[] = {Value(0.12)}; invoke(t167058, NM(124), SITE(104480), t167059, uint32_t(1)); }); }))) {
(void)({ const Value t167060 = S44_71379; ({ const Value t167061[] = {TX(1394), Value((-24.0)), element(l_71382, 0.0)}; invoke(t167060, NM(1122), SITE(104481), t167061, uint32_t(3)); }); });
}
if (truthy(({ const Value t167064 = get(o_71378, NM(830), SITE(104482)); !truthy(t167064) ? t167064 : ({ const Value t167062 = S44_71379; ({ const Value t167063[] = {Value(0.3)}; invoke(t167062, NM(124), SITE(104483), t167063, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167065 = o_71378; ({ const Value t167066[] = {S44_71379, l_71382}; invoke(t167065, NM(830), SITE(104484), t167066, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t167067 = l_71382; ({ const Value t167068[] = {Value(function(w11371, "", 1, {}, 2))}; invoke(t167067, NM(21), SITE(104485), t167068, uint32_t(1)); }); });
(void)({ const Value t167069 = seats3_71385; ({ const Value t167070[] = {Value(function(w11372, "", 1, {}, 2))}; invoke(t167069, NM(21), SITE(104486), t167070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167071 = S44_71379; ({ Arr* t167072 = array(2); t167072->push(({ const Value t167073 = element(l_71382, 0.0); ({ const Value t167074[] = {TX(117), Value(3.0)}; invoke(t167073, NM(1140), SITE(104487), t167074, uint32_t(2)); }); })); spread(t167072, ({ const Value t167077 = ({ const Value t167075 = l_71382; ({ const Value t167076[] = {Value(1.0)}; invoke(t167075, NM(74), SITE(104488), t167076, uint32_t(1)); }); }); ({ const Value t167078[] = {Value(function(w11373, "", 1, {S44_71379}, 2))}; invoke(t167077, NM(16), SITE(104489), t167078, uint32_t(1)); }); })); const Value t167072r = invoke(t167071, NM(292), SITE(104490), t167072->a, uint32_t(t167072->n)); keep(t167072); t167072r; }); })});
(void)({ const bool t167080 = ({ const bool t167079 = true; set(c2_71383, NM(1144), Value(t167079), SITE(104491)); t167079; }); set(t_71381, NM(1144), Value(t167080), SITE(104492)); t167080; });
(void)(co_await Each{({ const Value t167081 = S44_71379; ({ Arr* t167082 = array(1); spread(t167082, ({ const Value t167083 = l_71382; ({ const Value t167084[] = {Value(function(w11374, "", 1, {}, 2))}; invoke(t167083, NM(16), SITE(104493), t167084, uint32_t(1)); }); })); const Value t167082r = invoke(t167081, NM(292), SITE(104494), t167082->a, uint32_t(t167082->n)); keep(t167082); t167082r; }); })});
co_return undefined;
}
Value w11367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66592
Value w11385(const Call& c) { (void)c;   const Value S44_71424 = c.fn->held_()[0]; const Value o_71423 = c.fn->held_()[1]; const Value from4_71427 = c.fn->held_()[2];  Value __71433 = c[0]; Value i_71434 = c[1]; 
Value a2_71435 = ({ const Value t167254 = S44_71424; ({ const Value t167255[] = {({ const Value t167256 = S44_71424; ({ const Value t167257[] = {({ const Value t167258 = get(o_71423, NM(425), SITE(104618)); truthy(t167258) ? t167258 : listed({TX(1122), TX(1345), TX(1402), TX(1171), TX(53), TX(1121), TX(1168)}); })}; invoke(t167256, NM(1137), SITE(104619), t167257, uint32_t(1)); }); }), from4_71427}; invoke(t167254, NM(1138), SITE(104620), t167255, uint32_t(2)); }); });
(void)({ const Value t167259 = a2_71435; const Value t167261 = get(t167259, NM(7), SITE(104621)); const double t167262 = (num(t167261) - ((num(get(a2_71435, NM(370), SITE(104622))) * num(i_71434)) * 0.9)); set(t167259, NM(7), Value(t167262), SITE(104623)); t167262; });
return a2_71435;
}
// function 68260
static Sleeper g11422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71532 = c[0]; 
Value o_71533 = ({ const Value t167744 = S44_71532; ({ const Value t167745[] = {TX(1134)}; invoke(t167744, NM(1138), SITE(104986), t167745, uint32_t(1)); }); }); Value k_71534 = ({ const Value t167746[] = {S44_71532}; call(G.breed_2176, undefined, t167746, uint32_t(1)); }); Value d_71535 = ({ const Value t167747 = S44_71532; ({ const Value t167748[] = {k_71534, o_71533}; invoke(t167747, NM(1139), SITE(104987), t167748, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167749 = o_71533; ({ const Value t167750[] = {get(S44_71532, NM(7), SITE(104988)), get(S44_71532, NM(522), SITE(104989))}; invoke(t167749, NM(1136), SITE(104990), t167750, uint32_t(2)); }); })});
(void)({ const bool t167751 = true; set(d_71535, NM(1141), Value(t167751), SITE(104991)); t167751; });
(void)(co_await Each{({ const Value t167752 = o_71533; ({ const Value t167753[] = {TX(1238), Value(2.2)}; invoke(t167752, NM(1140), SITE(104992), t167753, uint32_t(2)); }); })});
(void)({ const bool t167754 = true; set(d_71535, NM(710), Value(t167754), SITE(104993)); t167754; });
(void)({ const bool t167755 = false; set(d_71535, NM(1143), Value(t167755), SITE(104994)); t167755; });
double t_71536 = 90.0;
Value buy2_71537 = ({ const Value t167756 = S44_71532; ({ const Value t167757[] = {({ const Value t167758 = o_71533; ({ const Value t167759[] = {({ const Value t167760 = S44_71532; ({ const Value t167761[] = {Value(16.0), Value(40.0)}; invoke(t167760, NM(126), SITE(104995), t167761, uint32_t(2)); }); })}; invoke(t167758, NM(606), SITE(104996), t167759, uint32_t(1)); }); })}; invoke(t167756, NM(453), SITE(104997), t167757, uint32_t(1)); }); });
while (((t_71536 > 0.0) && !truthy(get(buy2_71537, NM(1082), SITE(104998))))) {
{
Value s2_71538 = ({ const Value t167762 = S44_71532; ({ const Value t167763[] = {Value(2.0), Value(6.0)}; invoke(t167762, NM(126), SITE(104999), t167763, uint32_t(2)); }); });
(void)(t_71536 = (t_71536 - num(s2_71538)));
Value m3_71539 = ({ const Value t167764 = S44_71532; ({ const Value t167765[] = {TX(597), TX(11921), TX(3003), TX(4715), TX(3032), (truthy(({ const Value t167766 = S44_71532; ({ const Value t167767[] = {Value(0.3)}; invoke(t167766, NM(124), SITE(105000), t167767, uint32_t(1)); }); })) ? TX(11922) : TX(597))}; invoke(t167764, NM(1137), SITE(105001), t167765, uint32_t(6)); }); });
(void)({ const bool t167768 = equal(m3_71539, TX(3003)); set(d_71535, NM(1004), Value(t167768), SITE(105002)); t167768; });
(void)({ const double t167769 = (equal(m3_71539, TX(4715)) ? 1.0 : 0.0); set(d_71535, NM(1001), Value(t167769), SITE(105003)); t167769; });
if (equal(m3_71539, TX(11921))) {
(void)({ const Value t167770[] = {S44_71532, d_71535}; call(G.bark_2177, undefined, t167770, uint32_t(2)); });
}
if (equal(m3_71539, TX(3032))) {
(void)({ const Value t167771 = S44_71532; ({ const Value t167772[] = {TX(1602), Value((-24.0)), d_71535}; invoke(t167771, NM(1122), SITE(105004), t167772, uint32_t(3)); }); });
}
if (equal(m3_71539, TX(11922))) {
(void)({ const Value t167773 = S44_71532; ({ const Value t167774[] = {TX(11922), Value((-18.0)), d_71535}; invoke(t167773, NM(1122), SITE(105005), t167774, uint32_t(3)); }); });
}
if (truthy(({ const Value t167775 = S44_71532; ({ const Value t167776[] = {Value(0.4)}; invoke(t167775, NM(124), SITE(105006), t167776, uint32_t(1)); }); }))) {
(void)({ const double t167777 = (-num(get(d_71535, NM(370), SITE(105007)))); set(d_71535, NM(370), Value(t167777), SITE(105008)); t167777; });
}
(void)(co_await Each{({ const Value t167778 = S44_71532; ({ const Value t167779[] = {s2_71538}; invoke(t167778, NM(1079), SITE(105009), t167779, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167780 = S44_71532; ({ const Value t167781[] = {Value(function(w11423, "", 0, {buy2_71537}, 2)), Value(60.0)}; invoke(t167780, NM(1151), SITE(105010), t167781, uint32_t(2)); }); })});
(void)({ const bool t167782 = false; set(d_71535, NM(1004), Value(t167782), SITE(105011)); t167782; });
(void)({ const double t167783 = 0.0; set(d_71535, NM(1001), Value(t167783), SITE(105012)); t167783; });
(void)({ const double t167784 = 14.0; set(d_71535, NM(994), Value(t167784), SITE(105013)); t167784; });
(void)({ const Value t167785[] = {S44_71532, d_71535, Value((-20.0))}; call(G.bark_2177, undefined, t167785, uint32_t(3)); });
(void)({ const Value t167786 = S44_71532; ({ const Value t167787[] = {TX(11923), Value((-28.0)), d_71535, Value(1.2)}; invoke(t167786, NM(1122), SITE(105014), t167787, uint32_t(4)); }); });
(void)({ const double t167788 = 1.0; set(o_71533, NM(788), Value(t167788), SITE(105015)); t167788; });
(void)(co_await Each{({ const Value t167789 = o_71533; ({ const Value t167790[] = {get(S44_71532, NM(7), SITE(105016)), get(S44_71532, NM(522), SITE(105017))}; invoke(t167789, NM(1136), SITE(105018), t167790, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167791 = o_71533; ({ const Value t167792[] = {TX(1238), Value(2.0)}; invoke(t167791, NM(1140), SITE(105019), t167792, uint32_t(2)); }); })});
(void)({ const bool t167794 = ({ const bool t167793 = false; set(d_71535, NM(1141), Value(t167793), SITE(105020)); t167793; }); set(d_71535, NM(710), Value(t167794), SITE(105021)); t167794; });
(void)({ const bool t167795 = true; set(d_71535, NM(1143), Value(t167795), SITE(105022)); t167795; });
(void)(co_await Each{({ const Value t167796 = o_71533; invoke(t167796, NM(143), SITE(105023), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll6 68385
static Sleeper g11431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71560 = c.fn->held_()[0]; const Value b_71561 = c.fn->held_()[1]; const Value S44_71558 = c.fn->held_()[2]; Value x_71563 = c[0]; Value end2_71564 = c[1]; 
(void)({ const Value t167988 = TX(2059); set(a2_71560, NM(698), t167988, SITE(105162)); t167988; });
(void)({ const Value t167989 = TX(2059); set(a2_71560, NM(361), t167989, SITE(105163)); t167989; });
double dir_71565 = (less(x_71563, get(a2_71560, NM(7), SITE(105164)), 0) ? (-1.0) : 1.0);
(void)({ const double t167991 = ({ const double t167990 = dir_71565; set(b_71561, NM(370), Value(t167990), SITE(105165)); t167990; }); set(a2_71560, NM(370), Value(t167991), SITE(105166)); t167991; });
while ((((num(x_71563) - num(get(a2_71560, NM(7), SITE(105167)))) * dir_71565) > 0.0)) {
{
Value dt_71566 = (co_await Rest{undefined});
if (truthy(({ const Value t167992 = get(S44_71558, NM(1093), SITE(105168)); ({ const Value t167993[] = {add(get(a2_71560, NM(7), SITE(105169)), Value((dir_71565 * 1.2))), get(a2_71560, NM(522), SITE(105170)), get(a2_71560, NM(7), SITE(105171)), get(a2_71560, NM(522), SITE(105172))}; invoke(t167992, NM(1156), SITE(105173), t167993, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t167994 = a2_71560; const Value t167996 = get(t167994, NM(7), SITE(105174)); const Value t167997 = add(t167996, Value(((dir_71565 * 3.4) * num(dt_71566)))); set(t167994, NM(7), t167997, SITE(105175)); t167997; });
(void)({ const Value t167998 = add(get(a2_71560, NM(7), SITE(105176)), Value((dir_71565 * 0.1))); set(b_71561, NM(7), t167998, SITE(105177)); t167998; });
}
}
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68547
Value w11442(const Call& c) { (void)c;     Value a2_71594 = c[0]; 
return ({ const Value t168300 = a2_71594; ({ const Value t168301[] = {Value(1.0)}; invoke(t168300, NM(143), SITE(105382), t168301, uint32_t(1)); }); });
}
// stop 68630
Value w11449(const Call& c) { (void)c;      
return Value(false);
}
// start 70228
Value w11566(const Call& c) { (void)c; Value self = c.self;  const Value L5_71967 = c.fn->held_()[0];   
(void)({ const Value t170063 = L5_71967; ({ const Value t170064[] = {TX(1600), Value((-16.0)), self}; invoke(t170063, NM(1122), SITE(106713), t170064, uint32_t(3)); }); });
return undefined;
}
// loop 70251
Value w11570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71981 = c[0]; Value a2_71982 = c[1]; Value t170096 = c[2]; if (t170096.undef()) t170096 = Value((-16.0)); Value dB_71983 = t170096; 
Value q2_71984 = made(SHAPE(1791), {k_71981, dB_71983, a2_71982, self});
(void)({ const Value t170097 = get(get(self, NM(1093), SITE(106736)), NM(3162), SITE(106737)); ({ const Value t170098[] = {q2_71984}; invoke(t170097, NM(307), SITE(106738), t170098, uint32_t(1)); }); });
return Value(function(w11571, "", 0, {q2_71984, self}, 2));
}
// now2 73738
Value w11943(const Call& c) { (void)c;      
return ({ const Value t173740 = global(NM(218), SITE(109023)); invoke(t173740, NM(219), SITE(109024), nullptr, uint32_t(0)); });
}
// DOM8 74212
Value w11960(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109067)), NM(41), SITE(109068)))), TX(505))));
}
// put 75187
Value w11995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_74086 = c[0]; Value t174542 = c[1]; if (t174542.undef()) t174542 = Value(false); Value at19_74087 = t174542; 
(void)({ const Value t174543 = (truthy(element(G.WEATHERS_2359, choice2_74086)) ? choice2_74086 : Value(0.0)); set(self, NM(3191), t174543, SITE(109902)); t174543; });
(void)({ const double t174544 = (truthy(at19_74087) ? 0.0 : 90.0); set(self, NM(1300), Value(t174544), SITE(109903)); t174544; });
if (({ Value t174545 = get(self, NM(3191), SITE(109904)); equal(t174545, Value(G.RANDOM_2361)); })) {
{
(void)({ const double t174546 = 0.0; set(self, NM(3198), Value(t174546), SITE(109905)); t174546; });
(void)({ const double t174547 = 3.0; set(self, NM(113), Value(t174547), SITE(109906)); t174547; });
if (truthy(at19_74087)) {
(void)({ const Value t174548 = self; ({ const Value t174549[] = {TX(12032), Value(0.0)}; invoke(t174548, NM(610), SITE(109907), t174549, uint32_t(2)); }); });
}
(void)({ const double t174550 = (truthy(at19_74087) ? 1.0 : 20.0); set(self, NM(3199), Value(t174550), SITE(109908)); t174550; });
return undefined;
}
}
(void)({ const Value t174551 = self; ({ const Value t174552[] = {(({ Value t174554 = get(self, NM(3191), SITE(109911)); equal(t174554, Value(G.LIVE2_2360)); }) ? (truthy(get(self, NM(779), SITE(109909))) ? TX(12033) : TX(3549)) : ({ Value t174553 = G.WEATHERS_2359; element(t174553, get(self, NM(3191), SITE(109910))); })), Value((truthy(at19_74087) ? 0.0 : 9.0))}; invoke(t174551, NM(610), SITE(109912), t174552, uint32_t(2)); }); });
if (!truthy(at19_74087)) {
(void)({ const Value t174556 = add(({ const Value t174555 = get(self, NM(2652), SITE(109913)); truthy(t174555) ? t174555 : Value(0.0); }), Value(1.0)); set(self, NM(2652), t174556, SITE(109914)); t174556; });
}
return undefined;
}
// constructor 75926
Value w12057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_74364 = c[0]; 
(void)({ const Value t175555 = view10_74364; set(self, NM(296), t175555, SITE(110790)); t175555; });
(void)({ const Value t175556 = get(view10_74364, NM(4), SITE(110791)); set(self, NM(4), t175556, SITE(110792)); t175556; });
(void)({ const Value t175557 = get(global(NM(14), SITE(110793)), NM(1392), SITE(110794)); set(self, NM(1391), t175557, SITE(110795)); t175557; });
(void)({ const Value t175558 = Value(array()); set(self, NM(117), t175558, SITE(110796)); t175558; });
(void)({ const Value t175559 = Value(object()); set(self, NM(2988), t175559, SITE(110797)); t175559; });
(void)({ const Value t175560 = construct(global(NM(653), SITE(110798)), nullptr, uint32_t(0)); set(self, NM(2226), t175560, SITE(110799)); t175560; });
(void)({ const Value t175561 = construct(global(NM(653), SITE(110800)), nullptr, uint32_t(0)); set(self, NM(3224), t175561, SITE(110801)); t175561; });
(void)({ const Value t175562 = Value(array()); set(self, NM(293), t175562, SITE(110802)); t175562; });
(void)({ const Value t175563 = Value(array()); set(self, NM(1457), t175563, SITE(110803)); t175563; });
(void)({ const double t175564 = 0.0; set(self, NM(126), Value(t175564), SITE(110804)); t175564; });
return self;
}
// at19 76308
Value w12088(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74529 = c.fn->held_()[0]; const Value y_74530 = c.fn->held_()[1];  Value X_74554 = c[0]; 
return add(({ const Value t176170 = K2_74529; ({ const Value t176171[] = {({ const Value t176172 = self; ({ const Value t176173[] = {K2_74529, add(get(y_74530, NM(481), SITE(111281)), X_74554), get(y_74530, NM(522), SITE(111282))}; invoke(t176172, NM(611), SITE(111283), t176173, uint32_t(3)); }); }), get(y_74530, NM(522), SITE(111284))}; invoke(t176170, NM(524), SITE(111285), t176171, uint32_t(2)); }); }), Value(1.0));
}
// constructor 76931
Value w12136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_74815 = c[0]; 
(void)({ const Value t177048 = world_74815; set(self, NM(4), t177048, SITE(111949)); t177048; });
(void)({ const Value t177049 = null; set(self, NM(507), t177049, SITE(111950)); t177049; });
(void)({ const double t177050 = 0.0; set(self, NM(1308), Value(t177050), SITE(111951)); t177050; });
(void)({ const double t177051 = 0.0; set(self, NM(1800), Value(t177051), SITE(111952)); t177051; });
(void)({ const double t177052 = 0.0; set(self, NM(3240), Value(t177052), SITE(111953)); t177052; });
(void)({ const double t177053 = 0.0; set(self, NM(758), Value(t177053), SITE(111954)); t177053; });
(void)({ const double t177054 = 1.0; set(self, NM(819), Value(t177054), SITE(111955)); t177054; });
(void)({ const Value t177056 = ({ const Value t177055[] = {self}; construct(G.Wild_2407, t177055, uint32_t(1)); }); set(self, NM(110), t177056, SITE(111956)); t177056; });
(void)({ const Value t177057 = G.soft3_7599; set(self, NM(211), t177057, SITE(111957)); t177057; });
return self;
}
// between 77048
Value w12144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74892 = c[0]; Value was_74893 = c[1]; Value z_74894 = c[2]; 
if (less(get(get(K2_74892, NM(504), SITE(112126)), NM(730), SITE(112127)), Value(1800.0), 0)) {
{
for (Walk t177214(listed({Value(700.0), Value(150.0)})); t177214.next();) { Value q2_74896 = t177214.now();
if ((less(was_74893, q2_74896, 3) && less(z_74894, q2_74896, 0))) {
(void)({ const Value t177215 = self; ({ const Value t177216[] = {K2_74892, q2_74896}; invoke(t177215, NM(3243), SITE(112128), t177216, uint32_t(2)); }); });
}
}
}
}
Value t_74895 = get(get(self, NM(1008), SITE(112129)), NM(3200), SITE(112130));
if (truthy(({ const Value t177218 = ({ const Value t177217 = t_74895; !truthy(t177217) ? t177217 : Value(less(was_74893, get(t_74895, NM(522), SITE(112131)), 3)); }); !truthy(t177218) ? t177218 : Value(less(z_74894, get(t_74895, NM(522), SITE(112132)), 0)); }))) {
(void)({ const Value t177219 = get(self, NM(110), SITE(112133)); ({ const Value t177220[] = {K2_74892}; invoke(t177219, NM(3197), SITE(112134), t177220, uint32_t(1)); }); });
}
(void)f2021(K2_74892, was_74893, z_74894);
return undefined;
}
// wake 77463
Value w12179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75266 = c[0]; Value X_75267 = c[1]; Value Y_75268 = c[2]; Value m3_75269 = c[3]; Value len3_75270 = c[4]; 
const Value t177904 = K2_75266; needObject(t177904); Value c2_75271 = get(t177904, NM(186), SITE(112736)); Value css12_75272 = get(t177904, NM(479), SITE(112737)); Value mixc18_75273 = get(t177904, NM(480), SITE(112738)); Value L5_75274 = get(t177904, NM(207), SITE(112739)); Value here3_75275 = get(t177904, NM(504), SITE(112740)); Value v_75276 = get(t177904, NM(296), SITE(112741)); Value WHITE36_75277 = get(t177904, NM(1234), SITE(112742)); Value time_75278 = get(t177904, NM(507), SITE(112743)); Value LAMP11_75279 = get(t177904, NM(1451), SITE(112744)); Value W9_75280 = get(self, NM(1008), SITE(112745)); Value mm_75281 = ({ const Value t177905 = get(W9_75280, NM(3218), SITE(112746)); truthy(t177905) ? t177905 : Value(0.0); }); Value cloud3_75282 = ({ const Value t177906[] = {get(L5_75274, NM(506), SITE(112747)), WHITE36_75277, Value((0.3 + (0.2 * num(get(L5_75274, NM(502), SITE(112748))))))}; call(mixc18_75273, undefined, t177906, uint32_t(3)); }); Value fast_75283 = ({ const Value t177907[] = {Value((num(v_75276) / 32.0))}; call(G.clamp4_264, undefined, t177907, uint32_t(1)); });
if (truthy(get(here3_75275, NM(695), SITE(112749)))) {
return undefined;
}
(void)({ LAMP11_75279; undefined; });
if (((less(get(here3_75275, NM(729), SITE(112750)), Value(0.25), 1) && less(get(L5_75274, NM(65), SITE(112751)), Value(0.02), 1)) && less(get(K2_75266, NM(1436), SITE(112752)), Value(0.02), 1))) {
(void)({ const Value t177908 = self; ({ const Value t177909[] = {K2_75266, add(X_75267, Value(((num(len3_75270) * 0.46) * num(m3_75269)))), Value((num(X_75267) - ((num(len3_75270) * 0.46) * num(m3_75269)))), Y_75268, m3_75269}; invoke(t177908, NM(397), SITE(112753), t177909, uint32_t(5)); }); });
}
if (less(v_75276, Value(3.0), 0)) {
return undefined;
}
Value deep4_75284 = ({ const Value t177910[] = {Value(((num(mm_75281) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177910, uint32_t(1)); });
(void)({ const double t177913 = Jmax(({ Value t177912 = ({ const Value t177911 = get(self, NM(1080), SITE(112754)); truthy(t177911) ? t177911 : Value(0.0); }); (num(t177912) * std::exp(((-num(get(self, NM(2648), SITE(112755)))) * 5.0))); }), num(deep4_75284)); set(self, NM(1080), Value(t177913), SITE(112756)); t177913; });
if ((less(get(here3_75275, NM(729), SITE(112757)), Value(0.3), 1) && less(get(here3_75275, NM(1393), SITE(112758)), Value(0.5), 0))) {
{ double j_75285 = 0.0;
for (; (j_75285 < 5.0); (j_75285 = (j_75285 + 1.0))) {
{
Value go4_75286 = ({ double t177918 = ({ double t177916 = (num(time_75278) * 2.3); (t177916 * (0.8 + (0.4 * num(({ const Value t177915[] = {Value(j_75285), Value(94.0)}; call(G.hash_268, undefined, t177915, uint32_t(2)); }))))); }); add(Value(t177918), ({ const Value t177917[] = {Value(j_75285), Value(95.0)}; call(G.hash_268, undefined, t177917, uint32_t(2)); })); }); Value u_75287 = ({ const Value t177919[] = {go4_75286}; call(G.frac2_2409, undefined, t177919, uint32_t(1)); }); Value w_75288 = ({ const Value t177920[] = {Value(j_75285), Value(96.0), Value(std::floor(num(go4_75286)))}; call(G.hash_268, undefined, t177920, uint32_t(3)); });
(void)({ double t177928 = (num(X_75267) - (({ double t177921 = (num(len3_75270) * 0.4); (t177921 + ((num(u_75287) * num(v_75276)) * 0.17)); }) * num(m3_75269))); double t177929 = (num(Y_75268) - (({ double t177922 = (0.12 + (0.16 * num(w_75288))); (t177922 + ((0.3 + (0.5 * num(w_75288))) * num(u_75287))); }) * num(m3_75269))); double t177930 = (num(({ double t177924 = ({ double t177923 = (0.5 + (0.4 * num(w_75288))); (t177923 + (num(add(Value(1.1), w_75288)) * num(u_75287))); }); add(Value(t177924), get(self, NM(1080), SITE(112759))); })) * num(m3_75269)); double t177931 = (({ double t177925 = (0.35 + (0.75 * num(u_75287))); (t177925 + (0.5 * num(get(self, NM(1080), SITE(112760))))); }) * num(m3_75269)); f2046(c2_75271, Value(t177928), Value(t177929), Value(t177930), Value(t177931), cloud3_75282, Value(({ double t177927 = (({ double t177926 = (0.3 + (0.3 * num(get(self, NM(1080), SITE(112761))))); (t177926 * (1.0 - num(u_75287))); }) * num(fast_75283)); (t177927 * num(get(here3_75275, NM(729), SITE(112762)))); }))); });
}
} }
}
if ((less(get(here3_75275, NM(1393), SITE(112763)), Value(0.15), 1) || less(get(here3_75275, NM(910), SITE(112764)), Value(0.12), 1))) {
{
Value col_75289 = (less(get(here3_75275, NM(1393), SITE(112768)), Value(0.15), 1) ? ({ const Value t177932[] = {get(L5_75274, NM(104), SITE(112765)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_75274, NM(502), SITE(112766))))))}; call(mixc18_75273, undefined, t177932, uint32_t(3)); }) : ({ const Value t177933 = L5_75274; ({ const Value t177934[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177933, NM(193), SITE(112767), t177934, uint32_t(1)); }); })); Value a2_75290 = (less(get(here3_75275, NM(1393), SITE(112771)), Value(0.15), 1) ? get(here3_75275, NM(1393), SITE(112769)) : get(here3_75275, NM(910), SITE(112770)));
{ double j_75291 = 0.0;
for (; (j_75291 < 6.0); (j_75291 = (j_75291 + 1.0))) {
{
Value go4_75292 = ({ double t177939 = ({ double t177937 = (num(time_75278) * 1.6); (t177937 * (0.8 + (0.4 * num(({ const Value t177936[] = {Value(j_75291), Value(97.0)}; call(G.hash_268, undefined, t177936, uint32_t(2)); }))))); }); add(Value(t177939), ({ const Value t177938[] = {Value(j_75291), Value(98.0)}; call(G.hash_268, undefined, t177938, uint32_t(2)); })); }); Value u_75293 = ({ const Value t177940[] = {go4_75292}; call(G.frac2_2409, undefined, t177940, uint32_t(1)); }); Value w_75294 = ({ const Value t177941[] = {Value(j_75291), Value(99.0), Value(std::floor(num(go4_75292)))}; call(G.hash_268, undefined, t177941, uint32_t(3)); });
(void)({ double t177946 = (num(X_75267) - (({ double t177942 = (num(len3_75270) * 0.42); (t177942 + ((num(u_75293) * num(v_75276)) * 0.24)); }) * num(m3_75269))); double t177947 = (num(Y_75268) - (({ double t177943 = (0.12 + (0.16 * num(w_75294))); (t177943 + ((0.4 + (0.8 * num(w_75294))) * num(u_75293))); }) * num(m3_75269))); double t177948 = (({ double t177944 = (0.4 + (0.4 * num(w_75294))); (t177944 + ((1.3 + (1.2 * num(w_75294))) * num(u_75293))); }) * num(m3_75269)); double t177949 = ((0.4 + (1.1 * num(u_75293))) * num(m3_75269)); f2046(c2_75271, Value(t177946), Value(t177947), Value(t177948), Value(t177949), col_75289, Value((({ double t177945 = (0.36 * num(a2_75290)); (t177945 * (1.0 - num(u_75293))); }) * num(fast_75283)))); });
}
} }
}
}
if (less(get(self, NM(1080), SITE(112772)), Value(0.06), 1)) {
{
(void)({ const Value t177952 = ({ const Value t177950[] = {({ const Value t177951[] = {cloud3_75282, WHITE36_75277, Value(0.3)}; call(mixc18_75273, undefined, t177951, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1080), SITE(112773))) * 1.6))))}; call(css12_75272, undefined, t177950, uint32_t(2)); }); set(c2_75271, NM(289), t177952, SITE(112774)); t177952; });
(void)({ const double t177953 = 1.1; set(c2_75271, NM(290), Value(t177953), SITE(112775)); t177953; });
(void)({ const Value t177954 = c2_75271; invoke(t177954, NM(119), SITE(112776), nullptr, uint32_t(0)); });
for (Walk t177955(listed({listed({Value((num(len3_75270) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75270)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75270)) * 0.3)), Value((-1.0))})})); t177955.next();) { const Value t177956 = listOf(t177955.now()); Value x02_75295 = element(t177956, 0.0); Value dir_75296 = element(t177956, 1.0);
{ double i_75297 = 0.0;
for (; (i_75297 < 9.0); (i_75297 = (i_75297 + 1.0))) {
{
Value go4_75298 = ({ double t177960 = (num(time_75278) * (2.5 + (1.3 * num(({ const Value t177958[] = {Value(i_75297), Value(4.0)}; call(G.hash_268, undefined, t177958, uint32_t(2)); }))))); add(Value(t177960), ({ const Value t177959[] = {Value(i_75297), Value(5.0)}; call(G.hash_268, undefined, t177959, uint32_t(2)); })); }); Value u_75299 = ({ const Value t177961[] = {go4_75298}; call(G.frac2_2409, undefined, t177961, uint32_t(1)); }); double a2_75300 = (0.25 + (1.05 * num(({ const Value t177962[] = {Value(i_75297), Value(3.0), Value((less(x02_75295, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_75298)))}; call(G.hash_268, undefined, t177962, uint32_t(4)); })))); double p_75301 = ({ double t177963 = ((0.5 + (1.5 * num(get(self, NM(1080), SITE(112777))))) * num(fast_75283)); (t177963 * num(add(Value(0.4), u_75299))); }); Value x_75302 = add(X_75267, Value(((num(x02_75295) - (less(dir_75296, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_75269)))); double dx_75303 = ({ double t177965 = ({ double t177964 = ((std::cos(a2_75300) * p_75301) * num(m3_75269)); (t177964 * (less(dir_75296, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t177965 - (((num(u_75299) * num(v_75276)) * 0.012) * num(m3_75269))); }); double dy_75304 = ({ double t177966 = ((std::sin(a2_75300) * p_75301) * num(m3_75269)); (t177966 * (1.1 - (0.8 * num(u_75299)))); });
(void)({ const Value t177967 = c2_75271; ({ const Value t177968[] = {add(x_75302, Value((dx_75303 * 0.5))), Value((num(Y_75268) - (dy_75304 * 0.55)))}; invoke(t177967, NM(326), SITE(112778), t177968, uint32_t(2)); }); });
(void)({ const Value t177969 = c2_75271; ({ const Value t177970[] = {add(x_75302, Value(dx_75303)), Value((num(Y_75268) - dy_75304))}; invoke(t177969, NM(276), SITE(112779), t177970, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t177971 = c2_75271; invoke(t177971, NM(291), SITE(112780), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// chain2 78282
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value p_75883 = c[0]; Value a2_75884 = c[1]; Value b_75885 = c[2]; Value load_75886 = c[3]; 
double n3_75887 = Jmax(2.0, Jround((({ double t178961 = ({ Value t178959 = element(b_75885, 0.0); (num(t178959) - num(element(a2_75884, 0.0))); }); Jhypot(t178961, ({ Value t178960 = element(b_75885, 1.0); (num(t178960) - num(element(a2_75884, 1.0))); })); }) / 0.045)));
{ double i_75888 = 0.0;
for (; (i_75888 < n3_75887); (i_75888 = (i_75888 + 1.0))) {
{
double u_75889 = ((i_75888 + 0.5) / n3_75887); Value X_75890 = ({ const Value t178963[] = {element(a2_75884, 0.0), element(b_75885, 0.0), Value(u_75889)}; call(G.mix7_2421, undefined, t178963, uint32_t(3)); }); Value Y_75891 = ({ const Value t178964[] = {element(a2_75884, 1.0), element(b_75885, 1.0), Value(u_75889)}; call(G.mix7_2421, undefined, t178964, uint32_t(3)); });
(void)({ const Value t178965 = p_75883; ({ const Value t178966[] = {X_75890, Y_75891, Value(0.016), Value(0.0), (truthy(double(i32(i_75888) & i32(1.0))) ? TX(1842) : TX(4613)), Value(0.007)}; invoke(t178965, NM(171), SITE(113520), t178966, uint32_t(6)); }); });
}
} }
return undefined;
}
// box9 78516
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value p_75981 = c[0]; Value t_75982 = c[1]; Value t179345 = c[2]; if (t179345.undef()) t179345 = Value(object()); Value s2_75983 = t179345; 
(void)({ const Value t179346 = p_75981; ({ const Value t179347[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t179348 = p_75981; ({ const Value t179349[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12180)}), listed({Value(1.0), G.CARD_2432})}; invoke(t179348, NM(127), SITE(113723), t179349, uint32_t(6)); }); })}; invoke(t179346, NM(61), SITE(113724), t179347, uint32_t(5)); }); });
(void)({ const Value t179350 = p_75981; ({ const Value t179351[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2432, Value(0.018)}; invoke(t179350, NM(117), SITE(113725), t179351, uint32_t(3)); }); });
(void)({ const Value t179352 = p_75981; ({ const Value t179353[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2432, Value(0.018)}; invoke(t179352, NM(117), SITE(113726), t179353, uint32_t(3)); }); });
(void)({ const Value t179354 = p_75981; ({ const Value t179355[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12181), Value(0.0)}; invoke(t179354, NM(61), SITE(113727), t179355, uint32_t(6)); }); });
Value l_75984 = ({ const Value t179356 = t_75982; ({ const Value t179357[] = {TX(254)}; invoke(t179356, NM(20), SITE(113728), t179357, uint32_t(1)); }); });
(void)({ const Value t179358 = l_75984; ({ const Value t179359[] = {Value(function(w12273, "", 2, {p_75981, l_75984}, 2))}; invoke(t179358, NM(21), SITE(113729), t179359, uint32_t(1)); }); });
return undefined;
}
// robot 78618
Value w12289(const Call& c) { (void)c;     Value p_76045 = c[0]; Value t179527 = c[1]; if (t179527.undef()) t179527 = Value(object()); Value s2_76046 = t179527; 
(void)({ const Value t179528 = p_76045; ({ const Value t179529[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179528, NM(239), SITE(113828), t179529, uint32_t(3)); }); });
(void)({ const Value t179530 = p_76045; ({ const Value t179531[] = {TX(12228), TX(797)}; invoke(t179530, NM(473), SITE(113829), t179531, uint32_t(2)); }); });
(void)({ const Value t179532 = p_76045; ({ const Value t179533[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1835), Value(0.0)}; invoke(t179532, NM(61), SITE(113830), t179533, uint32_t(6)); }); });
(void)({ const Value t179534 = p_76045; ({ const Value t179535[] = {Value((less(get(s2_76046, NM(370), SITE(113831)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_76046, NM(174), SITE(113832))), 1.2) < 0.6) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t179534, NM(171), SITE(113833), t179535, uint32_t(5)); }); });
if (truthy(get(s2_76046, NM(917), SITE(113834)))) {
(void)({ const Value t179536 = p_76045; ({ const Value t179537[] = {Value(0.0), Value(0.09), Value(function(w12290, "", 1, {}, 2))}; invoke(t179536, NM(638), SITE(113835), t179537, uint32_t(3)); }); });
}
return undefined;
}
// constructor 81177
Value w12468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180960 = Value(array()); set(self, NM(221), t180960, SITE(114656)); t180960; });
(void)({ const Value t180961 = null; set(self, NM(207), t180961, SITE(114657)); t180961; });
(void)({ const double t180962 = 0.0; set(self, NM(126), Value(t180962), SITE(114658)); t180962; });
(void)({ const Value t180965 = ({ const Value t180963[] = {Value((({ double t180964 = G.TX_2607; (t180964 * G.TY_2608); }) * 4.0))}; construct(global(NM(205), SITE(114659)), t180963, uint32_t(1)); }); set(self, NM(1442), t180965, SITE(114660)); t180965; });
return self;
}
// function 81720
Value w12503(const Call& c) { (void)c;     Value i_77011 = c[0]; 
return Value((((!equal(get(i_77011, NM(603), SITE(114999)), TX(1985)) && !equal(get(i_77011, NM(603), SITE(115000)), TX(1988))) && !equal(get(i_77011, NM(603), SITE(115001)), TX(1997))) && !equal(get(i_77011, NM(603), SITE(115002)), TX(1989))));
}
// function 81903
Value w12519(const Call& c) { (void)c;   const double X_77132 = num(c.fn->held_()[0]); const double half6_77136 = num(c.fn->held_()[1]);  Value b2_77138 = c[0]; 
return Value((less(get(b2_77138, NM(450), SITE(115246)), Value(1300.0), 0) && ({ double t181752 = std::fabs((num(get(b2_77138, NM(103), SITE(115247))) - X_77132)); less(Value(t181752), add(get(b2_77138, NM(295), SITE(115248)), Value(half6_77136)), 0); })));
}
// r 88057
Value w12653(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78011 = c.fn->held_()[0]; const Value e_78037 = c.fn->held_()[1];  Value n3_78043 = c[0]; 
return ({ const Value t183941[] = {get(i_78011, NM(516), SITE(116526)), e_78037, n3_78043}; call(G.hash_268, undefined, t183941, uint32_t(3)); });
}
// shoreAt 88385
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value w_78181 = c[0]; Value X_78182 = c[1]; 
if ((!equal(G.shoresOf_2773, w_78181) || less(get(G.SHORES_2772, NM(111), SITE(116778)), Value(4000.0), 1))) {
{
(void)({ const Value t184366 = G.SHORES_2772; invoke(t184366, NM(478), SITE(116779), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2773 = w_78181);
}
}
Value v_78183 = ({ const Value t184367 = G.SHORES_2772; ({ const Value t184368[] = {X_78182}; invoke(t184367, NM(75), SITE(116780), t184368, uint32_t(1)); }); });
if (({ Value t184369 = v_78183; equal(t184369, ({ 0.0; undefined; })); })) {
(void)({ const Value t184370 = G.SHORES_2772; ({ const Value t184371[] = {X_78182, (v_78183 = ({ const Value t184372[] = {w_78181, X_78182}; call(G.far3_1114, undefined, t184372, uint32_t(2)); }))}; invoke(t184370, NM(76), SITE(116781), t184371, uint32_t(2)); }); });
}
return v_78183;
}
// lungolago 89155
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78556 = c[0]; Value q2_78557 = c[1]; Value T6_78558 = c[2]; 
Value P15_78559 = ({ const Value t184979[] = {K2_78556, T6_78558}; call(G.Pk_2819, undefined, t184979, uint32_t(2)); });
(void)({ const Value t184980 = P15_78559; ({ const Value t184981[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t184980, NM(488), SITE(117182), t184981, uint32_t(5)); }); });
for (Walk t184982(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t184982.next();) { const Value t184983 = listOf(t184982.now()); Value a2_78560 = element(t184983, 0.0); Value h4_78561 = element(t184983, 1.0);
(void)({ const Value t184984[] = {P15_78559, a2_78560, Value(0.4), h4_78561, Value(double(i32(num(add(get(q2_78557, NM(532), SITE(117183)), a2_78560))) & i32(15.0)))}; call(G.palm2_2725, undefined, t184984, uint32_t(5)); });
}
for (Walk t184985(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t184985.next();) { Value a2_78562 = t184985.now();
{
(void)({ const Value t184986 = P15_78559; ({ const Value t184987[] = {Value((num(a2_78562) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t184986, NM(488), SITE(117184), t184987, uint32_t(5)); }); });
(void)({ const Value t184988 = P15_78559; ({ const Value t184989[] = {a2_78562, Value(0.95), Value(1.35), TX(24), Value(double(i32(num(add(a2_78562, Value(9.0)))) | i32(0.0)))}; invoke(t184988, NM(500), SITE(117185), t184989, uint32_t(5)); }); });
if (less(get(K2_78556, NM(294), SITE(117186)), Value(0.5), 0)) {
{ double e_78563 = 0.0;
for (; (e_78563 < 7.0); (e_78563 = (e_78563 + 1.0))) {
{
Value v_78564 = ({ const Value t184991[] = {Value(e_78563), add(a2_78562, Value(9.0)), Value(1.0)}; call(G.hash_268, undefined, t184991, uint32_t(3)); });
(void)({ const Value t184992 = P15_78559; ({ const Value t184993[] = {Value(({ double t184996 = (num(a2_78562) - (0.5 * (1.1 - num(v_78564)))); (t184996 + ({ Value t184995 = ({ const Value t184994[] = {Value(e_78563), add(a2_78562, Value(9.0))}; call(G.hash_268, undefined, t184994, uint32_t(2)); }); (num(t184995) * (1.1 - num(v_78564))); })); })), Value((1.25 + (0.8 * num(v_78564)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t184992, NM(349), SITE(117187), t184993, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t184997[] = {K2_78556}; call(G.out4_2811, undefined, t184997, uint32_t(1)); }))) {
{
(void)({ const Value t184998[] = {K2_78556, q2_78557, Value((-8.4)), made(SHAPE(1908), {TX(1323), Value(1.0), TX(1077)})}; call(G.one6_2814, undefined, t184998, uint32_t(4)); });
(void)({ const Value t184999[] = {K2_78556, q2_78557, Value((-7.7)), made(SHAPE(124), {TX(1323), Value((-1.0))}), Value(1.0)}; call(G.one6_2814, undefined, t184999, uint32_t(5)); });
(void)({ const Value t185000 = K2_78556; ({ const Value t185001[] = {({ Obj* t185002 = object(2); copyInto(t185002, q2_78557); t185002->put(NM(103), add(get(q2_78557, NM(103), SITE(117188)), Value(3.0))); Value{t185002}; }), Value(10.0), Value(0.9), ({ const Value t185003 = K2_78556; ({ const Value t185004[] = {add(get(q2_78557, NM(532), SITE(117189)), Value(5.0))}; invoke(t185003, NM(578), SITE(117190), t185004, uint32_t(1)); }); }), (less(({ const Value t185005 = T6_78558; ({ const Value t185006[] = {Value(3.0)}; invoke(t185005, NM(61), SITE(117191), t185006, uint32_t(1)); }); }), Value(0.4), 0) ? TX(969) : Value(0.0)), (less(({ const Value t185009 = T6_78558; ({ const Value t185010[] = {Value(4.0)}; invoke(t185009, NM(61), SITE(117194), t185010, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t185007 = K2_78556; ({ const Value t185008[] = {add(get(q2_78557, NM(532), SITE(117192)), Value(6.0))}; invoke(t185007, NM(578), SITE(117193), t185008, uint32_t(1)); }); }) : Value(0.0))}; invoke(t185000, NM(1606), SITE(117195), t185001, uint32_t(6)); }); });
}
}
return undefined;
}
// summitcross 89377
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78679 = c[0]; Value q2_78680 = c[1]; Value T6_78681 = c[2]; 
Value P15_78682 = f419(K2_78679, T6_78681, undefined);
(void)({ const Value t185275 = P15_78682; ({ const Value t185276[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t185275, NM(487), SITE(117348), t185276, uint32_t(2)); }); });
(void)({ const Value t185277 = P15_78682; ({ const Value t185278[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185277, NM(488), SITE(117349), t185278, uint32_t(5)); }); });
(void)({ const Value t185279 = P15_78682; ({ const Value t185280[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t185279, NM(488), SITE(117350), t185280, uint32_t(5)); }); });
(void)({ const Value t185281 = P15_78682; ({ const Value t185282[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t185281, NM(488), SITE(117351), t185282, uint32_t(5)); }); });
if (truthy(({ const Value t185283[] = {K2_78679}; call(G.out4_2811, undefined, t185283, uint32_t(1)); }))) {
{
(void)({ const Value t185284[] = {K2_78679, q2_78680, Value((-2.3)), made(SHAPE(1526), {TX(1323), TX(2172), Value(1.0), TX(510)})}; call(G.one6_2814, undefined, t185284, uint32_t(4)); });
(void)({ const Value t185285[] = {K2_78679, q2_78680, Value(2.6), made(SHAPE(1914), {Value((-1.0)), TX(1416), TX(510)}), Value(1.0)}; call(G.one6_2814, undefined, t185285, uint32_t(5)); });
}
}
return undefined;
}
// sagebush 90144
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79035 = c[0]; 
Value l_79036 = Value(array()); double n3_79037 = 52.0; double p_79038 = (6.0 * num(({ const Value t185966[] = {s2_79035, Value(70.0)}; call(G.hash_268, undefined, t185966, uint32_t(2)); }))); double wide4_79039 = (0.5 + (0.08 * num(({ const Value t185967[] = {s2_79035, Value(71.0)}; call(G.hash_268, undefined, t185967, uint32_t(2)); })))); double tilt2_79040 = (0.12 * (num(({ const Value t185968[] = {s2_79035, Value(72.0)}; call(G.hash_268, undefined, t185968, uint32_t(2)); })) - 0.5));
{ double e_79042 = 0.0;
for (; (e_79042 <= n3_79037); (e_79042 = (e_79042 + 1.0))) {
{
double a2_79043 = (M_PI * (1.1 - ((1.2 * e_79042) / n3_79037))); double k_79044 = (({ double t185971 = (truthy(double(i32(e_79042) & i32(1.0))) ? 0.88 : 1.05); (t185971 + (0.2 * (num(({ const Value t185970[] = {s2_79035, Value(e_79042), Value(24.0)}; call(G.hash_268, undefined, t185970, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_79043) + p_79038))));
(void)({ const Value t185972 = l_79036; ({ const Value t185973[] = {listed({Value((((std::cos(a2_79043) * wide4_79039) * k_79044) + (tilt2_79040 * std::sin(a2_79043)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_79043) * 0.8) * k_79044))))})}; invoke(t185972, NM(2), SITE(117747), t185973, uint32_t(1)); }); });
}
} }
{ double e_79045 = 1.0;
for (; (e_79045 < 8.0); (e_79045 = (e_79045 + 1.0))) {
(void)({ const Value t185975 = l_79036; ({ const Value t185976[] = {listed({Value((num(({ const Value t185977[] = {element(element(l_79036, n3_79037), 0.0), element(element(l_79036, 0.0), 0.0), Value((e_79045 / 8.0))}; call(G.mix3_265, undefined, t185977, uint32_t(3)); })) * 0.9)), Value(({ double t185979 = (0.05 + (0.05 * num(({ const Value t185978[] = {s2_79035, Value(e_79045), Value(25.0)}; call(G.hash_268, undefined, t185978, uint32_t(3)); })))); (t185979 + (truthy(double(i32(e_79045) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t185975, NM(2), SITE(117748), t185976, uint32_t(1)); }); });
} }
Value m3_79041 = listed({l_79036});
{ double i_79046 = 0.0;
for (; (i_79046 < 4.0); (i_79046 = (i_79046 + 1.0))) {
(void)({ const Value t185981 = m3_79041; ({ const Value t185982[] = {({ const Value t185983[] = {Value(0.0), Value(0.0), Value(((i_79046 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2855, undefined, t185983, uint32_t(6)); })}; invoke(t185981, NM(2), SITE(117749), t185982, uint32_t(1)); }); });
} }
return ({ const Value t185984[] = {({ const Value t185985[] = {m3_79041}; call(G.many_2853, undefined, t185985, uint32_t(1)); }), Value(0.95)}; call(G.low3_2854, undefined, t185984, uint32_t(2)); });
}
// creosote 90155
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79047 = c[0]; 
Value m3_79048 = Value(array());
{ double i_79049 = 0.0;
for (; (i_79049 < 13.0); (i_79049 = (i_79049 + 1.0))) {
{
double a2_79050 = ({ double t185988 = ((-1.02) + ((2.04 * i_79049) / 12.0)); (t185988 + (0.16 * (num(({ const Value t185987[] = {s2_79047, Value(i_79049)}; call(G.hash_268, undefined, t185987, uint32_t(2)); })) - 0.5))); }); double L5_79051 = (0.66 + (0.34 * num(({ const Value t185989[] = {s2_79047, Value(i_79049), Value(2.0)}; call(G.hash_268, undefined, t185989, uint32_t(3)); })))); double b_79052 = (a2_79050 + (0.24 * (num(({ const Value t185990[] = {s2_79047, Value(i_79049), Value(4.0)}; call(G.hash_268, undefined, t185990, uint32_t(3)); })) - 0.5)));
(void)({ const Value t185991 = m3_79048; ({ const Value t185992[] = {({ const Value t185993[] = {Value(0.0), Value(0.0), Value(((std::sin(a2_79050) * L5_79051) * 0.5)), Value(((std::cos(a2_79050) * L5_79051) * 0.5)), Value(0.009), Value(0.006)}; call(G.stick_2855, undefined, t185993, uint32_t(6)); }), ({ const Value t185994[] = {Value(((std::sin(a2_79050) * L5_79051) * 0.5)), Value(((std::cos(a2_79050) * L5_79051) * 0.5)), Value((std::sin(b_79052) * L5_79051)), Value((std::cos(b_79052) * L5_79051)), Value(0.006), Value(0.003)}; call(G.stick_2855, undefined, t185994, uint32_t(6)); })}; invoke(t185991, NM(2), SITE(117750), t185992, uint32_t(2)); }); });
{ double e_79053 = 0.0;
for (; (e_79053 < 13.0); (e_79053 = (e_79053 + 1.0))) {
{
double u_79054 = (0.4 + (0.05 * e_79053)); double k_79055 = ((u_79054 < 0.55) ? a2_79050 : b_79052); double d_79056 = (truthy(double(i32(e_79053) & i32(1.0))) ? 1.0 : (-1.0)); double x_79057 = (((std::sin(k_79055) * L5_79051) * u_79054) + (d_79056 * (0.018 + (0.05 * num(({ const Value t185996[] = {s2_79047, Value(i_79049), Value((10.0 + e_79053))}; call(G.hash_268, undefined, t185996, uint32_t(3)); })))))); double y_79058 = (((std::cos(k_79055) * L5_79051) * u_79054) + (0.03 * (num(({ const Value t185997[] = {s2_79047, Value(i_79049), Value((20.0 + e_79053))}; call(G.hash_268, undefined, t185997, uint32_t(3)); })) - 0.5))); double w_79059 = (0.021 + (0.012 * num(({ const Value t185998[] = {s2_79047, Value(i_79049), Value((30.0 + e_79053))}; call(G.hash_268, undefined, t185998, uint32_t(3)); }))));
(void)({ const Value t185999 = m3_79048; ({ const Value t186000[] = {listed({listed({Value((x_79057 - w_79059)), Value((y_79058 - (w_79059 * 0.5)))}), listed({Value((x_79057 - (w_79059 * 0.6))), Value((y_79058 + (w_79059 * 0.7)))}), listed({Value((x_79057 + (w_79059 * 0.5))), Value((y_79058 + (w_79059 * 0.9)))}), listed({Value((x_79057 + w_79059)), Value((y_79058 + (w_79059 * 0.1)))}), listed({Value((x_79057 + (w_79059 * 0.2))), Value((y_79058 - (w_79059 * 0.8)))})})}; invoke(t185999, NM(2), SITE(117751), t186000, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t186001[] = {({ const Value t186002[] = {m3_79048}; call(G.many_2853, undefined, t186002, uint32_t(1)); }), Value(0.8)}; call(G.low3_2854, undefined, t186001, uint32_t(2)); });
}
// yucca 90178
Value w12896(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186029[] = {Value(5.0), G.yucca_2861}; call(G.set4_2852, undefined, t186029, uint32_t(2)); });
}
// range2 91801
Value w13028(const Call& c) { (void)c;     Value near__79832 = c[0]; Value far_2_79833 = c[1]; Value w_79834 = c[2]; 
return Value(function(w13029, "", 5, {near__79832, far_2_79833, w_79834}, 2));
}
// group6 91857
Value w13045(const Call& c) { (void)c;     Value l_79925 = c[0]; 
return ({ const Value t188534 = global(NM(50), SITE(119342)); ({ const Value t188535[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79925})}; invoke(t188534, NM(55), SITE(119343), t188535, uint32_t(2)); }); });
}
// function 94078
Value w13193(const Call& c) { (void)c;     const Value t189687 = listOf(c[0]); Value a2_80526 = element(t189687, 0.0); Value b_80527 = element(t189687, 1.0); 
return listed({a2_80526, Value((num(b_80527) - 0.8))});
}
// castlepark 94239
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80625 = c[0]; Value i_80626 = c[1]; Value T6_80627 = c[2]; 
Value P15_80628 = ({ const Value t189963[] = {K2_80625, T6_80627}; call(G.kit3_3000, undefined, t189963, uint32_t(2)); }); Value W9_80629 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t189964 = P15_80628; ({ const Value t189965[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80629}; invoke(t189964, NM(488), SITE(120158), t189965, uint32_t(5)); }); });
(void)({ const Value t189966 = P15_80628; ({ const Value t189967[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80626, NM(516), SITE(120159))}; invoke(t189966, NM(495), SITE(120160), t189967, uint32_t(9)); }); });
for (Walk t189968(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t189968.next();) { const Value t189969 = listOf(t189968.now()); Value a2_80634 = element(t189969, 0.0); Value w_80635 = element(t189969, 1.0); Value h4_80636 = element(t189969, 2.0); Value q2_80637 = element(t189969, 3.0);
{
(void)({ const Value t189970 = P15_80628; ({ const Value t189971[] = {a2_80634, Value((-20.0)), w_80635, add(h4_80636, Value(20.0)), W9_80629}; invoke(t189970, NM(488), SITE(120161), t189971, uint32_t(5)); }); });
(void)({ const Value t189972 = P15_80628; ({ const Value t189973[] = {add(a2_80634, Value((num(w_80635) * 0.66))), Value(0.0), Value((num(w_80635) * 0.34)), h4_80636, Value(0.14)}; invoke(t189972, NM(492), SITE(120162), t189973, uint32_t(5)); }); });
(void)({ const Value t189974 = P15_80628; ({ const Value t189975[] = {add(a2_80634, Value((num(w_80635) * 0.3))), Value((num(h4_80636) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80635) * 0.4)), Value(4.0), add(get(i_80626, NM(516), SITE(120163)), a2_80634), made(SHAPE(514), {Value(1.0)})}; invoke(t189974, NM(495), SITE(120164), t189975, uint32_t(10)); }); });
(void)({ const Value t189976 = P15_80628; ({ const Value t189977[] = {Value((num(a2_80634) - 0.7)), Value((num(h4_80636) - 1.4)), add(w_80635, Value(1.4)), Value(1.6), W9_80629}; invoke(t189976, NM(488), SITE(120165), t189977, uint32_t(5)); }); });
(void)({ const Value t189978 = P15_80628; ({ const Value t189979[] = {listed({listed({Value((num(a2_80634) - 1.0)), h4_80636}), listed({add(a2_80634, Value((num(w_80635) / 2.0))), add(h4_80636, Value(17.0))}), listed({add(add(a2_80634, w_80635), Value(1.0)), h4_80636})}), q2_80637}; invoke(t189978, NM(487), SITE(120166), t189979, uint32_t(2)); }); });
(void)({ const Value t189980 = P15_80628; ({ const Value t189981[] = {listed({listed({a2_80634, Value(0.0)}), listed({a2_80634, h4_80636}), listed({add(a2_80634, w_80635), h4_80636}), listed({add(a2_80634, w_80635), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t189980, NM(493), SITE(120167), t189981, uint32_t(3)); }); });
}
}
Value l_80631 = Value(array()); Value s2_80632 = Value(array());
{ double a2_80639 = (-64.0);
for (; (a2_80639 <= 64.0); (void)(a2_80639 = (a2_80639 + 2.0))) {
(void)({ const Value t189983 = l_80631; ({ const Value t189984[] = {listed({Value(a2_80639), Value(f13209(a2_80639))})}; invoke(t189983, NM(2), SITE(120168), t189984, uint32_t(1)); }); });
} }
{ double a2_80640 = (-64.0);
for (; (a2_80640 <= 64.0); (void)(a2_80640 = (a2_80640 + 6.0))) {
(void)({ const Value t189986 = s2_80632; ({ const Value t189987[] = {listed({listed({Value(a2_80640), Value((-10.0))}), listed({Value(a2_80640), Value(f13209(a2_80640))})})}; invoke(t189986, NM(2), SITE(120169), t189987, uint32_t(1)); }); });
} }
(void)({ const Value t189988 = P15_80628; ({ const Value t189989[] = {s2_80632, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t189988, NM(210), SITE(120170), t189989, uint32_t(3)); }); });
(void)({ const Value t189990 = P15_80628; ({ const Value t189991[] = {listed({l_80631}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80628, NM(302), SITE(120171))))))}; invoke(t189990, NM(210), SITE(120172), t189991, uint32_t(3)); }); });
Value X_80633 = ({ const Value t189992[] = {K2_80625, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1037, undefined, t189992, uint32_t(5)); });
{ double e_80641 = 0.0;
for (; (e_80641 < 5.0); (e_80641 = (e_80641 + 1.0))) {
{
double a2_80642 = (num(X_80633) - (e_80641 * 2.6));
if ((std::fabs(a2_80642) < 63.0)) {
(void)({ const Value t189994 = P15_80628; ({ const Value t189995[] = {Value(a2_80642), Value((f13209(a2_80642) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t189994, NM(488), SITE(120173), t189995, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// minetown 94920
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81006 = c[0]; Value i_81007 = c[1]; Value T6_81008 = c[2]; 
Value g_81009 = ({ const Value t191108 = K2_81006; ({ const Value t191109[] = {Value(1.0), get(T6_81008, NM(302), SITE(120871))}; invoke(t191108, NM(34), SITE(120872), t191109, uint32_t(2)); }); }); Value P15_81010 = ({ const Value t191110[] = {K2_81006, T6_81008, made(SHAPE(1560), {g_81009, Value((less(({ const Value t191111 = T6_81008; ({ const Value t191112[] = {Value(1.0)}; invoke(t191111, NM(61), SITE(120873), t191112, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191110, uint32_t(3)); }); Value s2_81011 = get(i_81007, NM(516), SITE(120874));
(void)({ const Value t191113 = P15_81010; ({ const Value t191114[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t191115 = K2_81006; ({ const Value t191116[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t191115, NM(512), SITE(120875), t191116, uint32_t(2)); }); })}; invoke(t191113, NM(487), SITE(120876), t191114, uint32_t(2)); }); });

{ double q2_81014 = 3.0;
for (; (q2_81014 >= 0.0); (q2_81014 = (q2_81014 - 1.0))) {
{ double e_81015 = 0.0;
for (; ({ double t191119 = e_81015; (t191119 < (8.0 - q2_81014)); }); (e_81015 = (e_81015 + 1.0))) {
{
double a2_81016 = ({ double t191122 = ({ double t191120 = ((-56.0) + (e_81015 * 14.0)); (t191120 + (q2_81014 * 7.0)); }); (t191122 + (5.0 * num(({ const Value t191121[] = {s2_81011, Value(e_81015), Value(q2_81014)}; call(G.hash_268, undefined, t191121, uint32_t(3)); })))); }); double b_81017 = ((({ double t191124 = ({ Value t191123 = f13269(a2_81016); Jmin(num(t191123), num(f13269((a2_81016 + 8.0)))); }); (t191124 * (q2_81014 + 0.2)); }) / 3.6) - 1.0); double w_81018 = (7.0 + (2.4 * num(({ const Value t191125[] = {s2_81011, Value(e_81015), Value((q2_81014 + 5.0))}; call(G.hash_268, undefined, t191125, uint32_t(3)); })))); Value c2_81019 = ({ Value t191127 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t191127, double(i32((num(({ const Value t191126[] = {s2_81011, Value(e_81015), Value((q2_81014 + 9.0))}; call(G.hash_268, undefined, t191126, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t191128 = P15_81010; ({ const Value t191129[] = {Value(a2_81016), Value((b_81017 - 2.0)), Value(w_81018), Value(5.6), Value(2.2), c2_81019, ({ Value t191131 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t191131, double(i32((num(({ const Value t191130[] = {s2_81011, Value(e_81015), Value((q2_81014 + 11.0))}; call(G.hash_268, undefined, t191130, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t191128, NM(494), SITE(120877), t191129, uint32_t(8)); }); });
(void)({ const Value t191132 = P15_81010; ({ const Value t191133[] = {Value((a2_81016 + 1.0)), Value((b_81017 + 0.8)), Value(2.0), Value(1.0), Value((w_81018 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t191134 = add(s2_81011, Value(e_81015)); add(t191134, Value((q2_81014 * 9.0))); })}; invoke(t191132, NM(495), SITE(120878), t191133, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t191135 = P15_81010; ({ const Value t191136[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t191135, NM(210), SITE(120879), t191136, uint32_t(3)); }); });
(void)({ const Value t191137 = P15_81010; ({ const Value t191138[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t191137, NM(488), SITE(120880), t191138, uint32_t(5)); }); });
(void)({ const Value t191139 = P15_81010; ({ const Value t191140[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t191139, NM(488), SITE(120881), t191140, uint32_t(5)); }); });
(void)({ const Value t191141 = P15_81010; ({ const Value t191142[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_81011, Value(object())}; invoke(t191141, NM(495), SITE(120882), t191142, uint32_t(10)); }); });
(void)({ const Value t191143 = P15_81010; ({ const Value t191144[] = {TX(11673), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t191143, NM(39), SITE(120883), t191144, uint32_t(5)); }); });
(void)({ const Value t191145 = P15_81010; ({ const Value t191146[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191145, NM(488), SITE(120884), t191146, uint32_t(5)); }); });
(void)({ const Value t191147 = P15_81010; ({ const Value t191148[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191147, NM(488), SITE(120885), t191148, uint32_t(5)); }); });
(void)({ const Value t191149 = P15_81010; ({ const Value t191150[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t191149, NM(487), SITE(120886), t191150, uint32_t(2)); }); });
return undefined;
}
// ropeteam 95445
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81381 = c[0]; Value q2_81382 = c[1]; Value T6_81383 = c[2]; 
Value P15_81384 = f419(K2_81381, T6_81383, undefined);
(void)({ const Value t192073 = P15_81384; ({ const Value t192074[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t192073, NM(487), SITE(121502), t192074, uint32_t(2)); }); });
(void)({ const Value t192075 = P15_81384; ({ const Value t192076[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t192075, NM(215), SITE(121503), t192076, uint32_t(2)); }); });
(void)({ const Value t192077 = P15_81384; ({ const Value t192078[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t192077, NM(210), SITE(121504), t192078, uint32_t(3)); }); });
double b_81385 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t192079 = (num(get(K2_81381, NM(507), SITE(121505))) * 0.1); add(Value(t192079), get(q2_81382, NM(532), SITE(121506))); })))))));
(void)({ const Value t192080 = P15_81384; ({ const Value t192081[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81385 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t192080, NM(210), SITE(121507), t192081, uint32_t(3)); }); });
(void)({ const Value t192082[] = {K2_81381, get(q2_81382, NM(522), SITE(121508)), ({ const Value t192083 = P15_81384; ({ const Value t192084[] = {Value((-1.6))}; invoke(t192083, NM(481), SITE(121509), t192084, uint32_t(1)); }); }), ({ const Value t192085 = P15_81384; ({ const Value t192086[] = {Value((b_81385 - 0.85))}; invoke(t192085, NM(485), SITE(121510), t192086, uint32_t(1)); }); }), Value(((num(get(q2_81382, NM(532), SITE(121511))) * 3.0) + 9.0)), made(SHAPE(1966), {Value(1.0), TX(12881), TX(12882), Value(4.0), TX(12883), made(SHAPE(1712), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81381, NM(507), SITE(121512))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3027, undefined, t192082, uint32_t(6)); });
(void)({ const Value t192087[] = {K2_81381, q2_81382, Value((-3.8)), made(SHAPE(1577), {TX(1079), Value(1.0), Value(4.0), TX(2320)})}; call(G.one7_3026, undefined, t192087, uint32_t(4)); });
(void)({ const Value t192088[] = {K2_81381, q2_81382, Value(5.8), made(SHAPE(124), {TX(1323), Value((-1.0))}), Value(1.0)}; call(G.one7_3026, undefined, t192088, uint32_t(5)); });
return undefined;
}
// movieset 95565
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81459 = c[0]; Value q2_81460 = c[1]; Value T6_81461 = c[2]; 
Value P15_81462 = f419(K2_81459, T6_81461, undefined);
(void)({ const Value t192220 = P15_81462; ({ const Value t192221[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t192220, NM(210), SITE(121585), t192221, uint32_t(3)); }); });
double u_81463 = ((-3.6) + (1.8 * std::sin((num(get(K2_81459, NM(507), SITE(121586))) * 0.25))));
(void)({ const Value t192222 = P15_81462; ({ const Value t192223[] = {Value((u_81463 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t192222, NM(488), SITE(121587), t192223, uint32_t(5)); }); });
(void)({ const Value t192224 = P15_81462; ({ const Value t192225[] = {listed({listed({listed({Value(u_81463), Value(0.4)}), listed({Value(u_81463), Value(1.3)})})}), get(P15_81462, NM(190), SITE(121588)), Value(1.4)}; invoke(t192224, NM(210), SITE(121589), t192225, uint32_t(3)); }); });
(void)({ const Value t192226 = P15_81462; ({ const Value t192227[] = {Value((u_81463 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192226, NM(488), SITE(121590), t192227, uint32_t(5)); }); });
(void)({ const Value t192228 = P15_81462; ({ const Value t192229[] = {Value((u_81463 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t192228, NM(349), SITE(121591), t192229, uint32_t(4)); }); });
(void)({ const Value t192230 = P15_81462; ({ const Value t192231[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81462, NM(190), SITE(121592)), Value(1.0)}; invoke(t192230, NM(210), SITE(121593), t192231, uint32_t(3)); }); });
(void)({ const Value t192232 = P15_81462; ({ const Value t192233[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t192232, NM(487), SITE(121594), t192233, uint32_t(2)); }); });
(void)({ const Value t192234 = P15_81462; ({ const Value t192235[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t192234, NM(488), SITE(121595), t192235, uint32_t(5)); }); });
(void)({ const Value t192236[] = {K2_81459, q2_81460, Value((u_81463 - 0.8)), made(SHAPE(1949), {TX(1079), Value(1.0), Value(1.0)})}; call(G.one7_3026, undefined, t192236, uint32_t(4)); });
(void)({ const Value t192237[] = {K2_81459, q2_81460, Value((-7.4)), made(SHAPE(1949), {TX(1323), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3026, undefined, t192237, uint32_t(5)); });
(void)({ const Value t192238[] = {K2_81459, q2_81460, Value(4.4), made(SHAPE(1973), {TX(509), Value((-1.0)), Value(2.0), TX(12896), TX(1438)}), Value(2.0)}; call(G.one7_3026, undefined, t192238, uint32_t(5)); });
(void)({ const Value t192239[] = {K2_81459, q2_81460, Value(1.6), made(SHAPE(124), {TX(1416), Value(1.0)}), Value(3.0)}; call(G.one7_3026, undefined, t192239, uint32_t(5)); });
(void)({ const Value t192240 = K2_81459; ({ const Value t192241[] = {TX(2140), add(get(q2_81460, NM(103), SITE(121596)), Value(8.6)), get(q2_81460, NM(522), SITE(121597)), made(SHAPE(1974), {Value((-1.0)), TX(1614), TX(2143), Value((num(get(K2_81459, NM(507), SITE(121598))) * 2.0))})}; invoke(t192240, NM(1161), SITE(121599), t192241, uint32_t(4)); }); });
return undefined;
}
// bearbin 95989
Value w13393(const Call& c) { (void)c;     Value K2_81707 = c[0]; Value q2_81708 = c[1]; Value T6_81709 = c[2]; 
Value P15_81710 = f419(K2_81707, T6_81709, undefined);
(void)({ const Value t192863 = P15_81710; ({ const Value t192864[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t192863, NM(488), SITE(121976), t192864, uint32_t(5)); }); });
(void)({ const Value t192865 = P15_81710; ({ const Value t192866[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t192865, NM(488), SITE(121977), t192866, uint32_t(5)); }); });
(void)({ const Value t192867 = P15_81710; ({ const Value t192868[] = {TX(12929), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t192867, NM(39), SITE(121978), t192868, uint32_t(5)); }); });
(void)({ const Value t192869 = P15_81710; ({ const Value t192870[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t192869, NM(210), SITE(121979), t192870, uint32_t(3)); }); });
{ double e_81711 = 0.0;
for (; (e_81711 < 3.0); (e_81711 = (e_81711 + 1.0))) {
(void)({ const Value t192872 = P15_81710; ({ const Value t192873[] = {listed({listed({listed({Value((0.5 + (e_81711 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_81711 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t192872, NM(210), SITE(121980), t192873, uint32_t(3)); }); });
} }
return undefined;
}
// c0 96736
Value f13470(Value P15_82175, Value q2_82177) { Globals& G = *now_; 
Value l_82182 = ({ const Value t194093[] = {Value(12.0), Value(function(w13471, "", 1, {}, 2))}; call(G.ring2_3051, undefined, t194093, uint32_t(2)); });
(void)({ const Value t194094 = P15_82175; ({ const Value t194095[] = {listed({l_82182}), q2_82177, Value(Jmax(1.4, (1.2 * num(get(P15_82175, NM(302), SITE(122736))))))}; invoke(t194094, NM(210), SITE(122737), t194095, uint32_t(3)); }); });
return undefined;
}
// goats 98230
Value w13608(const Call& c) { (void)c;     Value c2_82830 = c[0]; Value a2_82831 = c[1]; Value b_82832 = c[2]; Value y_82833 = c[3]; 
{ double i_82834 = 0.0;
for (; (i_82834 < 4.0); (i_82834 = (i_82834 + 1.0))) {
{
Value x_82835 = ({ Value t195292 = add(a2_82831, Value(0.25)); add(t195292, Value((({ double t195291 = ((num(b_82832) - num(a2_82831)) - 0.5); (t195291 * i_82834); }) / 3.0))); }); double d_82836 = (truthy(double(i32(i_82834) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82837 = ({ Value t195293 = add(y_82833, Value(0.3)); add(t195293, Value((0.06 * Jmod(i_82834, 3.0)))); });
(void)({ const Value t195294 = c2_82830; ({ const Value t195295[] = {Value((num(x_82835) - (0.2 * d_82836))), y_82833}; invoke(t195294, NM(326), SITE(123328), t195295, uint32_t(2)); }); });
(void)({ const Value t195296 = c2_82830; ({ const Value t195297[] = {Value((num(x_82835) - (0.2 * d_82836))), Value((num(h4_82837) - 0.06))}; invoke(t195296, NM(276), SITE(123329), t195297, uint32_t(2)); }); });
(void)({ const Value t195298 = c2_82830; ({ const Value t195299[] = {add(x_82835, Value((0.1 * d_82836))), h4_82837}; invoke(t195298, NM(276), SITE(123330), t195299, uint32_t(2)); }); });
(void)({ const Value t195300 = c2_82830; ({ const Value t195301[] = {add(x_82835, Value((0.16 * d_82836))), add(h4_82837, Value(0.22))}; invoke(t195300, NM(276), SITE(123331), t195301, uint32_t(2)); }); });
(void)({ const Value t195302 = c2_82830; ({ const Value t195303[] = {add(x_82835, Value((0.1 * d_82836))), add(h4_82837, Value(0.42))}; invoke(t195302, NM(276), SITE(123332), t195303, uint32_t(2)); }); });
(void)({ const Value t195304 = c2_82830; ({ const Value t195305[] = {add(x_82835, Value((0.2 * d_82836))), add(h4_82837, Value(0.26))}; invoke(t195304, NM(276), SITE(123333), t195305, uint32_t(2)); }); });
(void)({ const Value t195306 = c2_82830; ({ const Value t195307[] = {add(x_82835, Value((0.38 * d_82836))), add(h4_82837, Value(0.14))}; invoke(t195306, NM(276), SITE(123334), t195307, uint32_t(2)); }); });
(void)({ const Value t195308 = c2_82830; ({ const Value t195309[] = {add(x_82835, Value((0.36 * d_82836))), add(h4_82837, Value(0.06))}; invoke(t195308, NM(276), SITE(123335), t195309, uint32_t(2)); }); });
(void)({ const Value t195310 = c2_82830; ({ const Value t195311[] = {add(x_82835, Value((0.24 * d_82836))), add(h4_82837, Value(0.06))}; invoke(t195310, NM(276), SITE(123336), t195311, uint32_t(2)); }); });
(void)({ const Value t195312 = c2_82830; ({ const Value t195313[] = {add(x_82835, Value((0.2 * d_82836))), y_82833}; invoke(t195312, NM(276), SITE(123337), t195313, uint32_t(2)); }); });
(void)({ const Value t195314 = c2_82830; invoke(t195314, NM(277), SITE(123338), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// goats 98601
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83156 = c[0]; Value q2_83157 = c[1]; Value T6_83158 = c[2]; 
(void)({ const Value t195937 = K2_83156; ({ const Value t195938[] = {q2_83157, TX(1145), made(SHAPE(1539), {({ const Value t195939[] = {T6_83158, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3120, undefined, t195939, uint32_t(4)); }), Value(11.0)})}; invoke(t195937, NM(1579), SITE(123726), t195938, uint32_t(3)); }); });
if (less(({ const Value t195940 = T6_83158; ({ const Value t195941[] = {Value(5.0)}; invoke(t195940, NM(61), SITE(123727), t195941, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t195942[] = {K2_83156, ({ const Value t195943[] = {K2_83156, get(q2_83157, NM(532), SITE(123728)), Value((-0.6))}; call(G.day10_3102, undefined, t195943, uint32_t(3)); }), Value(function(w13681, "", 0, {K2_83156, q2_83157}, 2))}; call(G.show_3104, undefined, t195942, uint32_t(3)); });
}
return undefined;
}
// photo 98795
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83284 = c[0]; Value q2_83285 = c[1]; Value T6_83286 = c[2]; 
(void)({ const Value t196437[] = {K2_83284, q2_83285, made(SHAPE(2045), {({ Value t196440 = listed({TX(186), TX(2170), TX(1507), TX(139)}); element(t196440, double(i32((num(({ const Value t196438 = T6_83286; ({ const Value t196439[] = {Value(1.0)}; invoke(t196438, NM(61), SITE(124038), t196439, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_83285, NM(103), SITE(124039))) - 5.0)), Value(5.0), ({ Value t196443 = listed({TX(7213), TX(2171), TX(13062)}); element(t196443, double(i32((num(({ const Value t196441 = T6_83286; ({ const Value t196442[] = {Value(2.0)}; invoke(t196441, NM(61), SITE(124040), t196442, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3133, undefined, t196437, uint32_t(3)); });
{ double j_83287 = 0.0;
for (; ({ double t196447 = j_83287; (t196447 < (2.0 + double(i32((num(({ const Value t196445 = T6_83286; ({ const Value t196446[] = {Value(3.0)}; invoke(t196445, NM(61), SITE(124041), t196446, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_83287 = (j_83287 + 1.0))) {
(void)({ const Value t196448 = K2_83284; ({ const Value t196449[] = {({ Value t196450 = get(q2_83285, NM(103), SITE(124042)); add(t196450, Value((j_83287 * 1.4))); }), ({ Value t196451 = get(q2_83285, NM(522), SITE(124043)); add(t196451, Value((0.3 * j_83287))); }), ({ Obj* t196452 = object(6); copyInto(t196452, ({ const Value t196453 = K2_83284; ({ const Value t196454[] = {({ Value t196455 = get(q2_83285, NM(532), SITE(124044)); add(t196455, Value(j_83287)); })}; invoke(t196453, NM(578), SITE(124045), t196454, uint32_t(1)); }); })); t196452->put(NM(297), Value((less(({ const Value t196456 = T6_83286; ({ const Value t196457[] = {Value((6.0 + j_83287))}; invoke(t196456, NM(61), SITE(124046), t196457, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t196452->put(NM(597), TX(2173)); t196452->put(NM(361), ((j_83287 == 1.0) ? TX(1416) : TX(509))); t196452->put(NM(84), (truthy(j_83287) ? ({ 0.0; undefined; }) : TX(1078))); t196452->put(NM(370), Value((truthy(j_83287) ? (-1.0) : 1.0))); Value{t196452}; })}; invoke(t196448, NM(579), SITE(124047), t196449, uint32_t(3)); }); });
} }
return undefined;
}
// shops 99126
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83510 = c[0]; Value i_83511 = c[1]; Value T6_83512 = c[2]; 
if (!truthy(({ const Value t197029[] = {K2_83510, i_83511, Value((-24.0)), Value(26.0)}; call(G.wide2_3140, undefined, t197029, uint32_t(4)); }))) {
return undefined;
}
double x_83513 = (-20.0);
{ Box* e_83514 = box(Value(0.0));
for (bool t197030 = false;; t197030 = true) { if (t197030) { e_83514 = box(e_83514->v); (e_83514->v = Value((num(e_83514->v) + 1.0)));
 } if (!less(e_83514->v, Value(4.0), 0)) break;
{
Value P15_83515 = ({ const Value t197031[] = {K2_83510, i_83511, T6_83512, Value(x_83513)}; call(G.at9_3139, undefined, t197031, uint32_t(4)); }); double w_83516 = ({ Value t197033 = Value(function(w13749, "", 1, {i_83511, Value(reinterpret_cast<uint64_t>(e_83514), 0)}, 2)); Value t197034 = get(T6_83512, NM(484), SITE(124435)); Value t197035 = ({ Value t197032 = get(i_83511, NM(516), SITE(124436)); add(t197032, e_83514->v); }); f3019(K2_83510, P15_83515, t197033, t197034, t197035, get(i_83511, NM(103), SITE(124437))); });
(void)(x_83513 = ({ double t197038 = x_83513; (t197038 + ((w_83516 + 1.4) + (2.0 * num(({ const Value t197036 = T6_83512; ({ const Value t197037[] = {add(e_83514->v, Value(5.0))}; invoke(t197036, NM(61), SITE(124438), t197037, uint32_t(1)); }); }))))); }));
}
} }
{ double j_83518 = 0.0;
for (; (j_83518 < 5.0); (j_83518 = (j_83518 + 1.0))) {
(void)({ const Value t197040 = K2_83510; ({ const Value t197041[] = {Value(({ double t197045 = ({ double t197042 = (num(get(i_83511, NM(103), SITE(124439))) - 17.0); (t197042 + (j_83518 * 8.0)); }); (t197045 + (num(({ const Value t197043 = T6_83512; ({ const Value t197044[] = {Value((30.0 + j_83518))}; invoke(t197043, NM(61), SITE(124440), t197044, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_83511, NM(522), SITE(124441))) - 1.4)), ({ Obj* t197046 = object(3); copyInto(t197046, ({ const Value t197047 = K2_83510; ({ const Value t197048[] = {Value(Jmod(num(({ Value t197049 = get(i_83511, NM(516), SITE(124442)); add(t197049, Value(j_83518)); })), 71.0))}; invoke(t197047, NM(578), SITE(124443), t197048, uint32_t(1)); }); })); t197046->put(NM(361), ({ Value t197050 = listed({TX(509), TX(1323), TX(635), TX(509), TX(1416)}); element(t197050, j_83518); })); t197046->put(NM(370), Value((truthy(double(i32(j_83518) & i32(1.0))) ? (-1.0) : 1.0))); Value{t197046}; })}; invoke(t197040, NM(579), SITE(124444), t197041, uint32_t(3)); }); });
} }
(void)({ const Value t197051 = K2_83510; ({ const Value t197052[] = {made(SHAPE(2057), {TX(1739), add(get(i_83511, NM(103), SITE(124445)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(11722), Value(0.0), Value(1.0), Value(true), TX(13063)}), Value((num(get(i_83511, NM(522), SITE(124446))) - 2.5)), get(get(K2_83510, NM(515), SITE(124447)), NM(42), SITE(124448))}; invoke(t197051, NM(1604), SITE(124449), t197052, uint32_t(3)); }); });
return undefined;
}
// function 100734
Value w13906(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84212 = c.fn->held_()[0];  Value K2_84213 = c[0]; Value q2_84214 = c[1]; Value T6_84215 = c[2]; 
double n3_84216 = (1.0 + double(i32(({ Value t199294 = ({ const Value t199292 = T6_84215; ({ const Value t199293[] = {Value(1.0)}; invoke(t199292, NM(61), SITE(125905), t199293, uint32_t(1)); }); }); (num(t199294) * (less(lengthOf(l_84212, SITE(125906)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_84217 = double(i32(({ Value t199297 = ({ const Value t199295 = T6_84215; ({ const Value t199296[] = {Value(2.0)}; invoke(t199295, NM(61), SITE(125907), t199296, uint32_t(1)); }); }); (num(t199297) * num(lengthOf(l_84212, SITE(125908)))); })) | i32(0.0));
{ double e_84218 = 0.0;
for (; (e_84218 < n3_84216); (e_84218 = (e_84218 + 1.0))) {
(void)({ const Value t199299 = G.draw3_3177; const Value t199300 = element(t199299, element(l_84212, ({ double t199301 = (k_84217 + e_84218); Jmod(t199301, num(lengthOf(l_84212, SITE(125909)))); }))); ({ const Value t199302[] = {({ Value t199305 = ({ Value t199303 = get(q2_84214, NM(103), SITE(125910)); add(t199303, Value(((e_84218 - ((n3_84216 - 1.0) / 2.0)) * 5.6))); }); Value t199306 = get(q2_84214, NM(522), SITE(125911)); double t199307 = double(i32(({ double t199304 = (num(get(q2_84214, NM(532), SITE(125912))) * 5.0); (t199304 + (e_84218 * 3.0)); })) & i32(65535.0)); f3056(K2_84213, t199305, t199306, t199307, made(SHAPE(2076), {Value((-1.0))})); })}; call(t199300, t199299, t199302, uint32_t(1)); }); });
} }
return undefined;
}
// banyan 101130
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84502 = c[0]; 
Value bark2_84503 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84504 = listed({bark2_84503});
{ double i_84507 = 0.0;
for (; (i_84507 < 6.0); (i_84507 = (i_84507 + 1.0))) {
{
double u_84508 = (((i_84507 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199799 = m3_84504; ({ const Value t199800[] = {({ const Value t199801[] = {Value(({ double t199802 = (num(s2_84502) * 17.0); (t199802 + i_84507); })), Value((u_84508 * 0.47)), Value(((0.47 - ((0.05 * u_84508) * u_84508)) + (0.05 * num(({ const Value t199803[] = {s2_84502, Value(i_84507), Value(8.0)}; call(G.hash_268, undefined, t199803, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3209, undefined, t199801, uint32_t(7)); })}; invoke(t199799, NM(2), SITE(126152), t199800, uint32_t(1)); }); });
}
} }
{ double i_84509 = 0.0;
for (; (i_84509 < 7.0); (i_84509 = (i_84509 + 1.0))) {
{
double u_84510 = (((i_84509 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199805 = m3_84504; ({ const Value t199806[] = {({ const Value t199807[] = {Value(({ double t199808 = (num(s2_84502) * 13.0); (t199808 + i_84509); })), Value((u_84510 * 0.52)), Value(((0.64 - ((0.1 * u_84510) * u_84510)) + (0.06 * num(({ const Value t199809[] = {s2_84502, Value(i_84509)}; call(G.hash_268, undefined, t199809, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3209, undefined, t199807, uint32_t(7)); })}; invoke(t199805, NM(2), SITE(126153), t199806, uint32_t(1)); }); });
}
} }
(void)({ const Value t199810 = m3_84504; ({ const Value t199811[] = {({ const Value t199812[] = {s2_84502, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3209, undefined, t199812, uint32_t(7)); })}; invoke(t199810, NM(2), SITE(126154), t199811, uint32_t(1)); }); });
Value ropes_84505 = Value(array());
{ double i_84511 = 0.0;
for (; (i_84511 < 12.0); (i_84511 = (i_84511 + 1.0))) {
{
double x_84512 = ((((i_84511 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84512) > 0.09)) {
{
bool down5_84513 = less(({ const Value t199814[] = {s2_84502, Value(i_84511), Value(5.0)}; call(G.hash_268, undefined, t199814, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199815 = ropes_84505; ({ const Value t199816[] = {({ const Value t199817[] = {Value(x_84512), Value(0.5), Value((x_84512 + (0.02 * (num(({ const Value t199818[] = {s2_84502, Value(i_84511), Value(3.0)}; call(G.hash_268, undefined, t199818, uint32_t(3)); })) - 0.5)))), Value((down5_84513 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199819[] = {s2_84502, Value(i_84511), Value(6.0)}; call(G.hash_268, undefined, t199819, uint32_t(3)); })))))), Value((down5_84513 ? (0.009 + (0.006 * num(({ const Value t199820[] = {s2_84502, Value(i_84511), Value(7.0)}; call(G.hash_268, undefined, t199820, uint32_t(3)); })))) : 0.004)), Value((down5_84513 ? 0.012 : 0.003))}; call(G.stick3_3206, undefined, t199817, uint32_t(6)); })}; invoke(t199815, NM(2), SITE(126155), t199816, uint32_t(1)); }); });
}
}
}
} }
Value g_84506 = ({ const Value t199821[] = {({ Arr* t199822 = array(2); spread(t199822, m3_84504); spread(t199822, ropes_84505); Value{t199822}; })}; call(G.many3_3205, undefined, t199821, uint32_t(1)); });
(void)({ const Value t199824 = ({ const Value t199823[] = {m3_84504}; call(G.many3_3205, undefined, t199823, uint32_t(1)); }); set(g_84506, NM(1970), t199824, SITE(126156)); t199824; });
(void)({ const Value t199826 = ({ const Value t199825 = bark2_84503; set(get(g_84506, NM(1970), SITE(126157)), NM(52), t199825, SITE(126158)); t199825; }); set(g_84506, NM(52), t199826, SITE(126159)); t199826; });
(void)({ const double t199827 = 24.0; set(g_84506, NM(56), Value(t199827), SITE(126160)); t199827; });
(void)({ const Value t199828 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84506, NM(57), t199828, SITE(126161)); t199828; });
return g_84506;
}
// function 102379
Value w14034(const Call& c) { (void)c;     Value q2_84989 = c[0]; 
return Value((truthy(({ const Value t201121 = get(q2_84989, NM(342), SITE(126959)); truthy(t201121) ? t201121 : get(q2_84989, NM(674), SITE(126960)); })) ? 1.0 : 0.0));
}
// function 102641
Value w14053(const Call& c) { (void)c;     Value a2_85174 = c[0]; 
return listed({a2_85174, Value(7.0)});
}
// function 103496
Value w14106(const Call& c) { (void)c;   const Value g_85649 = c.fn->held_()[0];   
return call(g_85649, undefined, nullptr, uint32_t(0));
}
// function 104447
Value w14150(const Call& c) { (void)c;   const Value a2_85915 = c.fn->held_()[0];  Value __85916 = c[0]; Value e_85917 = c[1]; 
return listed({listed({add(Value((num(a2_85915) - 4.0)), e_85917), Value(0.15)}), listed({add(Value((num(a2_85915) - 4.0)), e_85917), Value(1.0)})});
}
// ridge4 105409
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86612 = c[0]; Value k_86613 = c[1]; Value x_86614 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205822[] = {sd_86612, k_86613, x_86614}; call(G.noise_269, undefined, t205822, uint32_t(3)); })))));
}
// atlas 105441
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value X_86661 = c[0]; Value z_86662 = c[1]; Value base11_86663 = c[2]; Value k_86664 = c[3]; Value sd_86665 = c[4]; 
Value n3_86666 = ({ const Value t205883[] = {sd_86665, k_86664, X_86661, z_86662}; call(G.roll2_3319, undefined, t205883, uint32_t(4)); }); double off3_86667 = Jmax(0.0, (num(z_86662) - 45.0)); double low9_86668 = (({ double t205889 = (num(base11_86663) - ({ double t205886 = (5.0 * num(({ const Value t205884[] = {z_86662, Value(60.0), Value(110.0)}; call(G.ease_267, undefined, t205884, uint32_t(3)); }))); (t205886 * (1.0 - num(({ const Value t205885[] = {z_86662, Value(260.0), Value(420.0)}; call(G.ease_267, undefined, t205885, uint32_t(3)); })))); })); (t205889 + ({ Value t205888 = ({ const Value t205887[] = {z_86662, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t205887, uint32_t(3)); }); (num(t205888) * (34.0 + (30.0 * num(n3_86666)))); })); }) + (Jmin(off3_86667, 4000.0) * 0.02));
if (less(z_86662, Value(3000.0), 0)) {
return Value((low9_86668 + (less(z_86662, Value(1000.0), 1) ? (60.0 * num(({ const Value t205890[] = {({ const Value t205891[] = {sd_86665, add(k_86664, Value(300.0)), Value((num(X_86661) / ((num(z_86662) * 0.1) + 200.0)))}; call(G.noise_269, undefined, t205891, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_267, undefined, t205890, uint32_t(3)); }))) : 0.0)));
}
Value a2_86669 = ({ const Value t205892[] = {sd_86665, k_86664, Value((num(X_86661) / ((num(z_86662) * 0.13) + 900.0)))}; call(G.ridge4_3320, undefined, t205892, uint32_t(3)); }); Value b_86670 = ({ const Value t205893[] = {sd_86665, add(k_86664, Value(40.0)), Value((num(X_86661) / ((num(z_86662) * 0.04) + 260.0)))}; call(G.ridge4_3320, undefined, t205893, uint32_t(3)); });
return Value((low9_86668 + ({ double t205895 = (less(z_86662, Value(7000.0), 0) ? 300.0 : (less(z_86662, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t205895 * ({ double t205894 = (0.3 + (0.55 * Jpow(num(a2_86669), 1.5))); (t205894 + ((0.2 * num(b_86670)) * num(b_86670))); })); })));
}
// whales 105981
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86773 = c[0]; Value i_86774 = c[1]; Value T6_86775 = c[2]; 
const Value t206155 = K2_86773; needObject(t206155); Value c2_86776 = get(t206155, NM(186), SITE(130126)); Value L5_86777 = get(t206155, NM(207), SITE(130127)); const Value t206156 = T6_86775; needObject(t206156); Value r4_86778 = get(t206156, NM(61), SITE(130128));
{ double j_86779 = 0.0;
for (; (j_86779 < 2.0); (j_86779 = (j_86779 + 1.0))) {
{
double u_86780 = Jmod(num(({ Value t206160 = ({ double t206159 = (num(get(K2_86773, NM(507), SITE(130129))) / 17.0); add(Value(t206159), ({ const Value t206158[] = {Value(j_86779)}; call(r4_86778, undefined, t206158, uint32_t(1)); })); }); add(t206160, Value((j_86779 * 0.4))); })), 1.0); Value x_86781 = ({ const Value t206161 = K2_86773; ({ const Value t206162[] = {Value((num(({ Value t206163 = get(i_86774, NM(103), SITE(130130)); add(t206163, Value((j_86779 * 60.0))); })) - 30.0)), get(i_86774, NM(522), SITE(130131))}; invoke(t206161, NM(523), SITE(130132), t206162, uint32_t(2)); }); }); Value y_86782 = ({ const Value t206164 = K2_86773; ({ const Value t206165[] = {Value(0.0), get(i_86774, NM(522), SITE(130133))}; invoke(t206164, NM(524), SITE(130134), t206165, uint32_t(2)); }); }); Value m3_86783 = get(T6_86775, NM(302), SITE(130135)); double a2_86784 = std::sin((Jmin(1.0, (u_86780 * 1.6)) * M_PI));
if ((a2_86784 <= 0.02)) {
continue;
}
Value P15_86785 = ({ const Value t206166[] = {K2_86773, x_86781, y_86782, m3_86783, get(T6_86775, NM(49), SITE(130136)), Value((truthy(j_86779) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t206166, uint32_t(6)); }); Value q2_86786 = ({ const Value t206167 = T6_86775; ({ const Value t206168[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t206167, NM(484), SITE(130137), t206168, uint32_t(1)); }); });
(void)({ const Value t206169 = c2_86776; invoke(t206169, NM(35), SITE(130138), nullptr, uint32_t(0)); });
(void)({ const Value t206170 = c2_86776; invoke(t206170, NM(119), SITE(130139), nullptr, uint32_t(0)); });
(void)({ const Value t206171 = c2_86776; ({ const Value t206172[] = {Value((num(x_86781) - (14.0 * num(m3_86783)))), Value((num(y_86782) - (20.0 * num(m3_86783)))), Value((28.0 * num(m3_86783))), Value((20.0 * num(m3_86783)))}; invoke(t206171, NM(120), SITE(130140), t206172, uint32_t(4)); }); });
(void)({ const Value t206173 = c2_86776; invoke(t206173, NM(121), SITE(130141), nullptr, uint32_t(0)); });
if ((u_86780 < 0.36)) {
(void)({ const Value t206174 = P15_86785; ({ const Value t206175[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86784)), Value(0.0), Value((2.4 * a2_86784))}), listed({Value(5.0), Value((2.2 * a2_86784)), Value(7.0), Value((-0.4))})}), q2_86786}; invoke(t206174, NM(722), SITE(130142), t206175, uint32_t(2)); }); });
} else {
{
(void)({ const Value t206176 = P15_86785; ({ const Value t206177[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86784)), Value((-0.3)), Value((3.2 * a2_86784))}), listed({Value((-2.0)), Value((4.0 * a2_86784)), Value((-3.2)), Value((4.6 * a2_86784))}), listed({Value((-1.4)), Value((5.0 * a2_86784)), Value(0.0), Value((3.9 * a2_86784))}), listed({Value(1.4), Value((5.0 * a2_86784)), Value(3.2), Value((4.6 * a2_86784))}), listed({Value(2.0), Value((4.0 * a2_86784)), Value(0.3), Value((3.2 * a2_86784))}), listed({Value(0.5), Value((2.0 * a2_86784)), Value(0.7), Value((-0.4))})}), q2_86786}; invoke(t206176, NM(722), SITE(130143), t206177, uint32_t(2)); }); });
}
}
(void)({ const Value t206178 = c2_86776; invoke(t206178, NM(40), SITE(130144), nullptr, uint32_t(0)); });
if ((u_86780 < 0.3)) {
{ double e_86787 = 0.0;
for (; (e_86787 < 5.0); (e_86787 = (e_86787 + 1.0))) {
(void)({ Value t206182 = add(x_86781, Value((((e_86787 - 2.0) * 0.5) * num(m3_86783)))); double t206183 = (num(y_86782) - ((2.4 + (((5.4 * u_86780) / 0.3) * (0.6 + (0.1 * e_86787)))) * num(m3_86783))); double t206184 = ((0.7 + (3.0 * u_86780)) * num(m3_86783)); Value t206185 = ({ const Value t206180 = K2_86773; ({ const Value t206181[] = {get(L5_86777, NM(506), SITE(130145)), G.WHITE16_3307, Value(0.6)}; invoke(t206180, NM(480), SITE(130146), t206181, uint32_t(3)); }); }); f417(c2_86776, t206182, Value(t206183), t206184, t206185, Value((0.6 * (1.0 - (u_86780 / 0.3)))), Value(e_86787)); });
} }
}
(void)({ const Value t206186 = P15_86785; ({ const Value t206187[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t206188 = K2_86773; ({ const Value t206189[] = {G.WHITE16_3307, Value(((0.5 * num(get(L5_86777, NM(502), SITE(130147)))) + 0.1))}; invoke(t206188, NM(479), SITE(130148), t206189, uint32_t(2)); }); }), Value(1.0)}; invoke(t206186, NM(210), SITE(130149), t206187, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106283
Value w14295(const Call& c) { (void)c;     Value __87013 = c[0]; Value e_87014 = c[1]; 
return listed({Value(((-20.5) + (num(e_87014) * 6.6))), Value(2.2)});
}
// function 106535
Value w14320(const Call& c) { (void)c;     Value a2_87190 = c[0]; 
return listed({listed({a2_87190, Value(0.0)}), listed({a2_87190, Value(2.5)})});
}
// species 108054
Value w14420(const Call& c) { (void)c;     Value r4_87580 = c[0]; 
return (less(r4_87580, Value(0.2), 0) ? listed({TX(13213), Value(1.2), Value(3.0)}) : (less(r4_87580, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87580, Value(0.72), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87580, Value(0.84), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(504), Value(0.6), Value(2.4)})))));
}
// function 109497
Value w14547(const Call& c) { (void)c;   const Value K2_87963 = c.fn->held_()[0];  Value q2_87966 = c[0]; 
return Value(((equal(get(q2_87966, NM(83), SITE(131869)), TX(486)) && ({ double t209203 = (num(get(q2_87966, NM(103), SITE(131870))) - 60.0); less(Value(t209203), add(get(K2_87963, NM(103), SITE(131871)), Value(400.0)), 0); })) && ({ Value t209204 = add(get(q2_87966, NM(101), SITE(131872)), Value(400.0)); less(t209204, get(K2_87963, NM(103), SITE(131873)), 1); })));
}
// reeflight 110429
Value w14620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88423 = c[0]; Value i_88424 = c[1]; Value T6_88425 = c[2]; 
Value P15_88426 = ({ const Value t210325[] = {K2_88423, i_88424, T6_88425}; call(G.float_3445, undefined, t210325, uint32_t(3)); }); Value q2_88427 = ({ const Value t210326 = T6_88425; ({ const Value t210327[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t210326, NM(484), SITE(132518), t210327, uint32_t(1)); }); }); const Value t210328 = K2_88423; needObject(t210328); Value L5_88428 = get(t210328, NM(207), SITE(132519)); Value time_88429 = get(t210328, NM(507), SITE(132520));
(void)({ const Value t210329 = P15_88426; ({ const Value t210330[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88427, Value(1.1)}; invoke(t210329, NM(210), SITE(132521), t210330, uint32_t(3)); }); });
(void)({ const Value t210331 = P15_88426; ({ const Value t210332[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t210333 = T6_88425; ({ const Value t210334[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t210333, NM(484), SITE(132522), t210334, uint32_t(1)); }); })}; invoke(t210331, NM(488), SITE(132523), t210332, uint32_t(5)); }); });
(void)({ const Value t210335 = P15_88426; ({ const Value t210336[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t210337 = K2_88423; ({ const Value t210338[] = {({ const Value t210339 = K2_88423; ({ const Value t210340[] = {({ const Value t210341 = L5_88428; ({ const Value t210342[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t210341, NM(193), SITE(132524), t210342, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88428, NM(65), SITE(132525)))))}; invoke(t210339, NM(480), SITE(132526), t210340, uint32_t(3)); }); })}; invoke(t210337, NM(479), SITE(132527), t210338, uint32_t(1)); }); })}; invoke(t210335, NM(488), SITE(132528), t210336, uint32_t(5)); }); });
(void)({ const Value t210343 = P15_88426; ({ const Value t210344[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88427}; invoke(t210343, NM(487), SITE(132529), t210344, uint32_t(2)); }); });
double a2_88430 = Jpow(Jmax(0.0, std::sin(num(({ double t210345 = (num(time_88429) * 0.9); add(Value(t210345), get(i_88424, NM(516), SITE(132530))); })))), 10.0);
(void)({ const Value t210346[] = {K2_88423, ({ const Value t210347 = P15_88426; ({ const Value t210348[] = {Value(0.0)}; invoke(t210347, NM(481), SITE(132531), t210348, uint32_t(1)); }); }), ({ const Value t210349 = P15_88426; ({ const Value t210350[] = {Value(30.0)}; invoke(t210349, NM(485), SITE(132532), t210350, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88430))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88430)) * num(get(L5_88428, NM(65), SITE(132533)))))}; call(G.glow3_3197, undefined, t210346, uint32_t(6)); });
return undefined;
}
// cranes 111434
Value w14719(const Call& c) { (void)c;     Value K2_89149 = c[0]; Value q2_89150 = c[1]; Value T6_89151 = c[2]; 
double n3_89152 = (2.0 + double(i32((num(({ const Value t212702 = T6_89151; ({ const Value t212703[] = {Value(1.0)}; invoke(t212702, NM(61), SITE(134013), t212703, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_89153 = 0.0;
for (; (j_89153 < n3_89152); (j_89153 = (j_89153 + 1.0))) {
(void)({ const Value t212705 = K2_89149; ({ const Value t212706[] = {TX(13443), ({ Value t212709 = ({ Value t212707 = get(q2_89150, NM(103), SITE(134014)); add(t212707, Value((j_89153 * 1.7))); }); add(t212709, Value((0.4 * std::sin(({ double t212708 = (num(get(K2_89149, NM(507), SITE(134015))) * 0.25); (t212708 + j_89153); }))))); }), ({ Value t212710 = get(q2_89150, NM(522), SITE(134016)); add(t212710, Value((0.6 * j_89153))); }), made(SHAPE(1933), {Value((less(({ const Value t212711 = T6_89151; ({ const Value t212712[] = {Value(2.0)}; invoke(t212711, NM(61), SITE(134017), t212712, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t212705, NM(1161), SITE(134018), t212706, uint32_t(4)); }); });
} }
if (less(({ const Value t212713 = T6_89151; ({ const Value t212714[] = {Value(5.0)}; invoke(t212713, NM(61), SITE(134019), t212714, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t212715 = K2_89149; ({ const Value t212716[] = {TX(1018), add(get(q2_89150, NM(103), SITE(134020)), Value(0.8)), Value((num(get(q2_89150, NM(522), SITE(134021))) - 0.3)), made(SHAPE(2126), {Value(1.0), TX(1623), Value(0.5)})}; invoke(t212715, NM(1161), SITE(134022), t212716, uint32_t(4)); }); });
}
return undefined;
}
// function 113247
Value w14840(const Call& c) { (void)c;     Value x_89930 = c[0]; 
return listed({listed({x_89930, Value(0.0)}), listed({x_89930, Value(f14837(x_89930))})});
}
// back3 114192
Value w14934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90538 = c[0]; Value z_90539 = c[1]; 
if (!equal(z_90539, Value(95.0))) {
return undefined;
}
(void)({ const Value t216864[] = {K2_90538, Value(88.0), Value(36.0), Value(function(w14935, "", 3, {K2_90538}, 2))}; call(G.each3_3568, undefined, t216864, uint32_t(4)); });
return undefined;
}
// ok 114355
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value e_90622 = c[0]; 
return ({ const Value t217121 = ({ const Value t217120[] = {e_90622}; call(G.day14_3577, undefined, t217120, uint32_t(1)); }); !truthy(t217121) ? t217121 : Value(less(get(get(e_90622, NM(504), SITE(136462)), NM(542), SITE(136463)), Value(0.15), 0)); });
}
// lockAt 115365
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value w_90761 = c[0]; Value s2_90762 = c[1]; 
for (Walk t217253(({ const Value t217255 = ({ const Value t217254[] = {w_90761, s2_90762}; call(G.spot2_3610, undefined, t217254, uint32_t(2)); }); truthy(t217255) ? t217255 : Value(array()); })); t217253.next();) { Value q2_90763 = t217253.now();
if ((less(s2_90762, get(q2_90763, NM(60), SITE(136581)), 3) && less(s2_90762, get(q2_90763, NM(129), SITE(136582)), 2))) {
return q2_90763;
}
}
return null;
}
// campus 116469
Value w15145(const Call& c) { (void)c;     Value r4_91381 = c[0]; 
return Value((9.0 + (4.0 * num(r4_91381))));
}
// busker 116735
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91531 = c[0]; 
Value k_91532 = (truthy(double(i32(num(get(E2_91531, NM(532), SITE(137385)))) & i32(1.0))) ? TX(1425) : TX(1203));
if (less(get(E2_91531, NM(1141), SITE(137386)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t218809 = E2_91531; ({ const Value t218810[] = {Value(1.0), Value(0.0), made(SHAPE(2155), {k_91532, (equal(k_91532, TX(1203)) ? TX(1203) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218809, NM(425), SITE(137387), t218810, uint32_t(3)); }); });
(void)({ const Value t218811 = get(E2_91531, NM(887), SITE(137388)); ({ const Value t218812[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t218813 = E2_91531; ({ const Value t218814[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t218813, NM(178), SITE(137389), t218814, uint32_t(1)); }); }), Value(true)}; invoke(t218811, NM(488), SITE(137390), t218812, uint32_t(6)); }); });
for (Walk t218815(({ const Value t218817 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t218817, NM(71), SITE(137391), nullptr, uint32_t(0)); })); t218815.next();) { const Value t218816 = listOf(t218815.now()); Value i_91533 = element(t218816, 0.0); Value x_91534 = element(t218816, 1.0);
if (less(({ const Value t218818 = E2_91531; ({ const Value t218819[] = {add(Value(10.0), i_91533)}; invoke(t218818, NM(61), SITE(137392), t218819, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t218820 = E2_91531; ({ const Value t218821[] = {add(Value(2.0), i_91533), x_91534, ({ Obj* t218822 = object(3); t218822->put(NM(361), element(listed({TX(1431), TX(509), TX(636)}), i_91533)); t218822->put(NM(370), Value((-1.0))); copyInto(t218822, (equal(i_91533, Value(1.0)) ? made(SHAPE(595), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t218822}; })}; invoke(t218820, NM(425), SITE(137393), t218821, uint32_t(3)); }); });
}
}
(void)({ const Value t218823[] = {E2_91531, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3689, undefined, t218823, uint32_t(5)); });
return undefined;
}
// sun 116895
Value w15203(const Call& c) { (void)c;     Value E2_91607 = c[0]; 
(void)({ const Value t219017 = E2_91607; ({ const Value t219018[] = {TX(1502), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91607, NM(532), SITE(137542)))), 3.0))}; invoke(t219017, NM(691), SITE(137543), t219018, uint32_t(6)); }); });
if ((!truthy(get(E2_91607, NM(502), SITE(137544))) || less(get(E2_91607, NM(1141), SITE(137545)), Value(0.3), 0))) {
return undefined;
}
for (Walk t219019(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t219019.next();) { const Value t219020 = listOf(t219019.now()); Value k_91608 = element(t219020, 0.0); Value x_91609 = element(t219020, 1.0);
{
(void)({ const Value t219021 = get(E2_91607, NM(887), SITE(137546)); ({ const Value t219022[] = {Value((num(x_91609) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t219023 = E2_91607; ({ const Value t219024[] = {({ Value t219025 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t219025, ((Jmod(num(add(k_91608, get(E2_91607, NM(532), SITE(137548)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91608, get(E2_91607, NM(532), SITE(137547)))), 3.0))); })}; invoke(t219023, NM(178), SITE(137549), t219024, uint32_t(1)); }); }), Value(false)}; invoke(t219021, NM(488), SITE(137550), t219022, uint32_t(6)); }); });
(void)({ const Value t219026 = E2_91607; ({ const Value t219027[] = {k_91608, x_91609, made(SHAPE(2170), {(truthy(double(i32(num(k_91608)) & i32(1.0))) ? TX(1400) : TX(1384)), Value(1.0), Value(1.0), Value(1.0), ({ Value t219028 = listed({TX(2320), TX(13614), TX(11978)}); element(t219028, Jmod(std::fabs(num(get(E2_91607, NM(532), SITE(137551)))), 3.0)); }), ({ Value t219029 = listed({TX(2320), TX(13614), TX(11978)}); element(t219029, Jmod(std::fabs(num(add(get(E2_91607, NM(532), SITE(137552)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91608)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t219026, NM(425), SITE(137553), t219027, uint32_t(3)); }); });
}
}
return undefined;
}
// BENCH2 117519
Value w15248(const Call& c) { (void)c;     Value B14_91734 = c[0]; 
(void)({ const Value t219225 = B14_91734; ({ const Value t219226[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219225, NM(488), SITE(137693), t219226, uint32_t(5)); }); });
(void)({ const Value t219227 = B14_91734; ({ const Value t219228[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219227, NM(488), SITE(137694), t219228, uint32_t(5)); }); });
(void)({ const Value t219229 = B14_91734; ({ const Value t219230[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219229, NM(49), SITE(137695), t219230, uint32_t(3)); }); });
(void)({ const Value t219231 = B14_91734; ({ const Value t219232[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219231, NM(49), SITE(137696), t219232, uint32_t(3)); }); });
return undefined;
}
// may 118733
Value w15285(const Call& c) { (void)c;   const Value q2_91806 = c.fn->held_()[0];  Value X_91826 = c[0]; Value z_91827 = c[1]; 
return Value(({ double t219395 = (num(get(q2_91806, NM(227), SITE(137830))) * 0.8); (t219395 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219394 = ({ double t219393 = Jpow((num(X_91826) - num(get(q2_91806, NM(331), SITE(137831)))), 2.0); (t219393 + Jpow(({ double t219392 = (60.0 - num(z_91827)); (t219392 - num(get(q2_91806, NM(1753), SITE(137832)))); }), 2.0)); }); (t219394 / Jpow(num(get(q2_91806, NM(329), SITE(137833))), 2.0)); }))))); }));
}
// function 121241
Value w15435(const Call& c) { (void)c;   const double R6_92579 = num(c.fn->held_()[0]);  Value u_92583 = c[0]; 
return listed({listed({Value((num(u_92583) * R6_92579)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// nanohana 122106
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value d_93011 = c[0]; 
return ({ const Value t222477[] = {d_93011, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3918, undefined, t222477, uint32_t(5)); });
}
// wisteria 122108
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value d_93013 = c[0]; 
return ({ const Value t222479[] = {d_93013, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3918, undefined, t222479, uint32_t(5)); });
}
// one11 127056
Value f15852(Value X_95132, Value d_95133, Value u_95134, Value K2_95128, Value q2_95129, Value T6_95130) { Globals& G = *now_; 
Value P15_95135 = ({ const Value t227601[] = {K2_95128, ({ const Value t227602 = K2_95128; ({ const Value t227603[] = {X_95132, get(q2_95129, NM(522), SITE(142271))}; invoke(t227602, NM(523), SITE(142272), t227603, uint32_t(2)); }); }), ({ const Value t227604 = K2_95128; ({ const Value t227605[] = {({ const Value t227606 = get(K2_95128, NM(515), SITE(142273)); ({ const Value t227607[] = {X_95132}; invoke(t227606, NM(42), SITE(142274), t227607, uint32_t(1)); }); }), get(q2_95129, NM(522), SITE(142275))}; invoke(t227604, NM(524), SITE(142276), t227605, uint32_t(2)); }); }), get(T6_95130, NM(302), SITE(142277)), get(T6_95130, NM(190), SITE(142278)), d_95133}; call(G.pen6_3917, undefined, t227601, uint32_t(6)); }); Value f3_95136 = ({ const Value t227608[] = {K2_95128}; call(G.near6_3193, undefined, t227608, uint32_t(1)); }); const Value t227609 = K2_95128; needObject(t227609); Value c2_95137 = get(t227609, NM(186), SITE(142279));
(void)({ const double t227610 = 0.9; set(c2_95137, NM(290), Value(t227610), SITE(142280)); t227610; });
(void)({ const Value t227611 = P15_95135; ({ const Value t227612[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t227613[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_95136, undefined, t227613, uint32_t(1)); })}; invoke(t227611, NM(722), SITE(142281), t227612, uint32_t(2)); }); });
(void)({ const Value t227614 = P15_95135; ({ const Value t227615[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t227616[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_95136, undefined, t227616, uint32_t(1)); })}; invoke(t227614, NM(488), SITE(142282), t227615, uint32_t(5)); }); });
(void)({ const Value t227617 = get(K2_95128, NM(186), SITE(142283)); invoke(t227617, NM(35), SITE(142284), nullptr, uint32_t(0)); });
(void)({ const Value t227618 = get(K2_95128, NM(186), SITE(142285)); ({ const Value t227619[] = {Value(0.0), Value(((-0.5) * num(get(T6_95130, NM(302), SITE(142286)))))}; invoke(t227618, NM(187), SITE(142287), t227619, uint32_t(2)); }); });
(void)({ const Value t227620 = K2_95128; ({ const Value t227621[] = {Value((num(X_95132) - (num(d_95133) * 0.62))), get(q2_95129, NM(522), SITE(142288)), ({ Obj* t227622 = object(5); copyInto(t227622, ({ const Value t227623 = K2_95128; ({ const Value t227624[] = {get(q2_95129, NM(532), SITE(142289))}; invoke(t227623, NM(578), SITE(142290), t227624, uint32_t(1)); }); })); t227622->put(NM(588), ({ const Value t227625[] = {({ Value t227627 = G.SILK2_4075; element(t227627, ({ const Value t227626[] = {get(q2_95129, NM(532), SITE(142291)), Value(6.0)}; call(G.mod2_3980, undefined, t227626, uint32_t(2)); })); })}; call(G.hex7_4074, undefined, t227625, uint32_t(1)); })); t227622->put(NM(258), ({ const Value t227628[] = {({ Value t227630 = G.SILK2_4075; element(t227630, ({ const Value t227629[] = {get(q2_95129, NM(532), SITE(142292)), Value(6.0)}; call(G.mod2_3980, undefined, t227629, uint32_t(2)); })); })}; call(G.hex7_4074, undefined, t227628, uint32_t(1)); })); t227622->put(NM(361), TX(1323)); t227622->put(NM(370), d_95133); Value{t227622}; })}; invoke(t227620, NM(579), SITE(142293), t227621, uint32_t(3)); }); });
(void)({ const Value t227631 = get(K2_95128, NM(186), SITE(142294)); invoke(t227631, NM(40), SITE(142295), nullptr, uint32_t(0)); });
(void)({ const Value t227633 = ({ const Value t227632[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_95136, undefined, t227632, uint32_t(1)); }); set(c2_95137, NM(289), t227633, SITE(142296)); t227633; });
(void)({ const double t227634 = Jmax(1.2, (0.07 * num(get(P15_95135, NM(302), SITE(142297))))); set(c2_95137, NM(290), Value(t227634), SITE(142298)); t227634; });
(void)({ const Value t227635 = c2_95137; invoke(t227635, NM(119), SITE(142299), nullptr, uint32_t(0)); });
(void)({ const Value t227636 = c2_95137; ({ const Value t227637[] = {({ const Value t227638 = P15_95135; ({ const Value t227639[] = {Value((-0.85))}; invoke(t227638, NM(481), SITE(142300), t227639, uint32_t(1)); }); }), ({ const Value t227640 = P15_95135; ({ const Value t227641[] = {Value(0.55)}; invoke(t227640, NM(485), SITE(142301), t227641, uint32_t(1)); }); }), Value((0.55 * num(get(P15_95135, NM(302), SITE(142302))))), Value(0.0), Value(G.TAU54_3905)}; invoke(t227636, NM(275), SITE(142303), t227637, uint32_t(5)); }); });
{ double e_95138 = 0.0;
for (; (e_95138 < 4.0); (e_95138 = (e_95138 + 1.0))) {
{
double a2_95139 = ({ double t227643 = ((num(u_95134) / 0.55) * num(d_95133)); (t227643 + ((e_95138 * M_PI) / 4.0)); });
(void)({ const Value t227644 = c2_95137; ({ const Value t227645[] = {({ Value t227648 = ({ const Value t227646 = P15_95135; ({ const Value t227647[] = {Value((-0.85))}; invoke(t227646, NM(481), SITE(142304), t227647, uint32_t(1)); }); }); add(t227648, Value(((std::cos(a2_95139) * 0.55) * num(get(P15_95135, NM(302), SITE(142305)))))); }), ({ Value t227651 = ({ const Value t227649 = P15_95135; ({ const Value t227650[] = {Value(0.55)}; invoke(t227649, NM(485), SITE(142306), t227650, uint32_t(1)); }); }); add(t227651, Value(((std::sin(a2_95139) * 0.55) * num(get(P15_95135, NM(302), SITE(142307)))))); })}; invoke(t227644, NM(326), SITE(142308), t227645, uint32_t(2)); }); });
(void)({ const Value t227652 = c2_95137; ({ const Value t227653[] = {Value(({ Value t227656 = ({ const Value t227654 = P15_95135; ({ const Value t227655[] = {Value((-0.85))}; invoke(t227654, NM(481), SITE(142309), t227655, uint32_t(1)); }); }); (num(t227656) - ((std::cos(a2_95139) * 0.55) * num(get(P15_95135, NM(302), SITE(142310))))); })), Value(({ Value t227659 = ({ const Value t227657 = P15_95135; ({ const Value t227658[] = {Value(0.55)}; invoke(t227657, NM(485), SITE(142311), t227658, uint32_t(1)); }); }); (num(t227659) - ((std::sin(a2_95139) * 0.55) * num(get(P15_95135, NM(302), SITE(142312))))); }))}; invoke(t227652, NM(276), SITE(142313), t227653, uint32_t(2)); }); });
}
} }
(void)({ const Value t227660 = c2_95137; invoke(t227660, NM(291), SITE(142314), nullptr, uint32_t(0)); });
(void)({ const Value t227661 = P15_95135; ({ const Value t227662[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t227663[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_95136, undefined, t227663, uint32_t(1)); }), Value(1.8)}; invoke(t227661, NM(210), SITE(142315), t227662, uint32_t(3)); }); });
(void)({ const Value t227664 = K2_95128; ({ const Value t227665[] = {add(X_95132, Value((num(d_95133) * 1.2))), get(q2_95129, NM(522), SITE(142316)), ({ Obj* t227666 = object(8); copyInto(t227666, ({ const Value t227667 = K2_95128; ({ const Value t227668[] = {add(get(q2_95129, NM(532), SITE(142317)), Value(1.0))}; invoke(t227667, NM(578), SITE(142318), t227668, uint32_t(1)); }); })); t227666->put(NM(588), TX(13790)); t227666->put(NM(258), TX(12898)); t227666->put(NM(297), Value(2.0)); t227666->put(NM(597), TX(13791)); t227666->put(NM(370), d_95133); t227666->put(NM(784), Value(((num(u_95134) / 0.9) * M_PI))); t227666->put(NM(563), Value(1.0)); Value{t227666}; })}; invoke(t227664, NM(579), SITE(142319), t227665, uint32_t(3)); }); });
return undefined;
}
Value w15852(const Call& c) { (void)c; const Value K2_95128 = c.fn->held_()[0]; const Value q2_95129 = c.fn->held_()[1]; const Value T6_95130 = c.fn->held_()[2]; return Value(f15852(c[0], c[1], c[2], K2_95128, q2_95129, T6_95130)); }
// surfers 127155
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95196 = c[0]; Value q2_95197 = c[1]; Value T6_95198 = c[2]; 
(void)({ const Value t227810[] = {K2_95196, get(q2_95197, NM(103), SITE(142411)), get(q2_95197, NM(522), SITE(142412)), get(q2_95197, NM(532), SITE(142413)), Value(40.0), Value(1.1), Value(object()), Value(function(w15860, "", 3, {K2_95196, q2_95197, T6_95198}, 2))}; call(G.goes_4038, undefined, t227810, uint32_t(8)); });
return undefined;
}
// road5 127673
Value w15917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95529 = c[0]; Value o_95530 = c[1]; 
(void)({ const Value t228688[] = {K2_95529, o_95530}; call(G.centre_8002, undefined, t228688, uint32_t(2)); });
(void)f3913(K2_95529, o_95530);
(void)f4022(K2_95529);
(void)f3922(K2_95529);
return undefined;
}
// function 128474
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value e_95680 = c[0]; 
return ({ const Value t228819 = ({ const Value t228817[] = {e_95680}; call(G.night8_4117, undefined, t228817, uint32_t(1)); }); !truthy(t228819) ? t228819 : Value(!truthy(({ const Value t228818[] = {e_95680}; call(G.white_4120, undefined, t228818, uint32_t(1)); }))); });
}
// reach6 128611
Value w15973(const Call& c) { Globals& G = *now_; (void)c;     Value d_95694 = c[0]; 
return Value((less(d_95694, Value(G.PLAIN4_4160), 2) ? 0.0 : ({ double t228834 = G.MEAN_4161; Jmin(t228834, ({ double t228833 = (10.0 * (num(d_95694) - G.PLAIN4_4160)); (t228833 * (1.0 - (0.5 * Jmin(1.0, (num(d_95694) / 300.0))))); })); })));
}
// true 128643
Value w15978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95707 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142929)), NM(3388), SITE(142930)))) {
return ({ const Value t228872[] = {get(get(self, NM(4), SITE(142931)), NM(3388), SITE(142932)), s2_95707}; call(G.curved_4172, undefined, t228872, uint32_t(2)); });
}
if (({ Value t228873 = get(get(self, NM(4), SITE(142933)), NM(682), SITE(142934)); !equal(t228873, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142935)), NM(682), SITE(142936));
}
Value c2_95708 = ({ const Value t228874 = get(self, NM(4), SITE(142937)); ({ const Value t228875[] = {s2_95707}; invoke(t228874, NM(455), SITE(142938), t228875, uint32_t(1)); }); });
return element(({ const Value t228876 = c2_95708; ({ const Value t228877[] = {Value((num(s2_95707) - num(get(c2_95708, NM(461), SITE(142939)))))}; invoke(t228876, NM(683), SITE(142940), t228877, uint32_t(1)); }); }), 1.0);
}
// sum 128791
Value w15988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95773 = c[0]; 
const Value t229154 = ({ const Value t229152 = self; ({ const Value t229153[] = {s2_95773}; invoke(t229152, NM(3390), SITE(143106), t229153, uint32_t(1)); }); }); needObject(t229154); Value i_95774 = get(t229154, NM(532), SITE(143107)); Value u_95775 = get(t229154, NM(125), SITE(143108)); Value a2_95776 = element(get(self, NM(1510), SITE(143109)), i_95774);
return ({ Value t229159 = element(get(self, NM(1262), SITE(143110)), i_95774); add(t229159, Value((num(u_95775) * num(({ Value t229158 = element(get(self, NM(887), SITE(143111)), i_95774); add(t229158, Value((num(u_95775) * ({ double t229157 = (num(a2_95776) / 2.0); (t229157 + ({ double t229156 = (num(u_95775) * (num(({ Value t229155 = get(self, NM(1510), SITE(143112)); element(t229155, add(i_95774, Value(1.0))); })) - num(a2_95776))); (t229156 / (6.0 * G.STEP10_4152)); })); })))); }))))); });
}
// function 131116
Value w16133(const Call& c) { (void)c;   const double f3_96390 = num(c.fn->held_()[0]);   
return Value(f3_96390);
}
// plane 131268
Value w16160(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96623 = c[0]; Value sc_96624 = c[1]; Value L5_96625 = c[2]; Value i_96626 = c[3]; 
const Value t230411 = T6_96623; needObject(t230411); Value a2_96627 = get(t230411, NM(60), SITE(143989)); Value box11_96628 = get(t230411, NM(488), SITE(143990)); Value m3_96629 = get(i_96626, NM(103), SITE(143991)); Value W9_96630 = G.PLANE_1244; Value ochre_96631 = G.PLASTER_1262; Value white2_96632 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96633 = listed({get(W9_96630, NM(6), SITE(143992)), Value(6.4), Value(11.0), get(W9_96630, NM(390), SITE(143993))}); Value y_96636 = get(W9_96630, NM(176), SITE(143994));
for (Walk t230412(listed({Value((-1.0)), Value(1.0)})); t230412.next();) { Value e_96642 = t230412.now();
{
{ double n3_96645 = 0.0;
for (; (n3_96645 < 3.0); (n3_96645 = (n3_96645 + 1.0))) {
{
Value p_96646 = element(X_96633, n3_96645); Value q2_96647 = element(X_96633, (n3_96645 + 1.0)); const Value t230414 = listOf((less(e_96642, Value(0.0), 1) ? listed({p_96646, q2_96647}) : listed({q2_96647, p_96646}))); Value s2_96648 = element(t230414, 0.0); Value t_96649 = element(t230414, 1.0); Value S44_96650 = add(m3_96629, Value((num(e_96642) * num(s2_96648)))); Value V5_96651 = add(m3_96629, Value((num(e_96642) * num(t_96649))));
(void)({ const Value t230415 = L5_96625; ({ const Value t230416[] = {({ const Value t230417[] = {S44_96650, f16161(s2_96648, W9_96630), f16163(s2_96648, y_96636, W9_96630)}; call(a2_96627, undefined, t230417, uint32_t(3)); }), ({ const Value t230418[] = {S44_96650, f16162(s2_96648, W9_96630), f16163(s2_96648, y_96636, W9_96630)}; call(a2_96627, undefined, t230418, uint32_t(3)); }), ({ const Value t230419[] = {V5_96651, f16162(t_96649, W9_96630), f16163(t_96649, y_96636, W9_96630)}; call(a2_96627, undefined, t230419, uint32_t(3)); }), ({ const Value t230420[] = {V5_96651, f16161(t_96649, W9_96630), f16163(t_96649, y_96636, W9_96630)}; call(a2_96627, undefined, t230420, uint32_t(3)); }), ({ const Value t230421 = sc_96624; ({ const Value t230422[] = {ochre_96631}; invoke(t230421, NM(512), SITE(143995), t230422, uint32_t(1)); }); }), Value(3.0)}; invoke(t230415, NM(767), SITE(143996), t230416, uint32_t(6)); }); });
(void)({ const Value t230423[] = {T6_96623, L5_96625, m3_96629, listed({listed({Value((num(e_96642) * num(t_96649))), f16161(t_96649, W9_96630)}), listed({Value((num(e_96642) * num(t_96649))), f16162(t_96649, W9_96630)}), listed({Value((num(e_96642) * num(s2_96648))), f16162(s2_96648, W9_96630)}), listed({Value((num(e_96642) * num(s2_96648))), f16161(s2_96648, W9_96630)})}), Value(function(w16164, "", 0, {y_96636}, 2)), ochre_96631, listed({Value((-num(get(W9_96630, NM(390), SITE(143997))))), get(W9_96630, NM(390), SITE(143998)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4298, undefined, t230423, uint32_t(8)); });
(void)({ const Value t230424 = L5_96625; ({ const Value t230425[] = {({ const Value t230426[] = {V5_96651, f16161(t_96649, W9_96630), y_96636}; call(a2_96627, undefined, t230426, uint32_t(3)); }), ({ const Value t230427[] = {S44_96650, f16161(s2_96648, W9_96630), y_96636}; call(a2_96627, undefined, t230427, uint32_t(3)); }), ({ const Value t230428[] = {S44_96650, f16161(s2_96648, W9_96630), f16163(s2_96648, y_96636, W9_96630)}; call(a2_96627, undefined, t230428, uint32_t(3)); }), ({ const Value t230429[] = {V5_96651, f16161(t_96649, W9_96630), f16163(t_96649, y_96636, W9_96630)}; call(a2_96627, undefined, t230429, uint32_t(3)); }), ({ const Value t230430[] = {ochre_96631, Value(0.86)}; call(G.dim7_4293, undefined, t230430, uint32_t(2)); }), Value(3.0)}; invoke(t230424, NM(767), SITE(143999), t230425, uint32_t(6)); }); });
(void)({ const Value t230431 = L5_96625; ({ const Value t230432[] = {({ const Value t230433[] = {V5_96651, Value((num(f16161(t_96649, W9_96630)) - 0.02)), add(y_96636, Value(0.1))}; call(a2_96627, undefined, t230433, uint32_t(3)); }), ({ const Value t230434[] = {S44_96650, Value((num(f16161(s2_96648, W9_96630)) - 0.02)), add(y_96636, Value(0.1))}; call(a2_96627, undefined, t230434, uint32_t(3)); }), ({ const Value t230435[] = {S44_96650, Value((num(f16161(s2_96648, W9_96630)) - 0.02)), add(y_96636, Value(0.2))}; call(a2_96627, undefined, t230435, uint32_t(3)); }), ({ const Value t230436[] = {V5_96651, Value((num(f16161(t_96649, W9_96630)) - 0.02)), add(y_96636, Value(0.2))}; call(a2_96627, undefined, t230436, uint32_t(3)); }), white2_96632, Value(3.0)}; invoke(t230431, NM(767), SITE(144000), t230432, uint32_t(6)); }); });
(void)({ const Value t230437 = L5_96625; ({ const Value t230438[] = {({ const Value t230439[] = {S44_96650, f16162(s2_96648, W9_96630), y_96636}; call(a2_96627, undefined, t230439, uint32_t(3)); }), ({ const Value t230440[] = {V5_96651, f16162(t_96649, W9_96630), y_96636}; call(a2_96627, undefined, t230440, uint32_t(3)); }), ({ const Value t230441[] = {V5_96651, f16162(t_96649, W9_96630), f16163(t_96649, y_96636, W9_96630)}; call(a2_96627, undefined, t230441, uint32_t(3)); }), ({ const Value t230442[] = {S44_96650, f16162(s2_96648, W9_96630), f16163(s2_96648, y_96636, W9_96630)}; call(a2_96627, undefined, t230442, uint32_t(3)); }), ({ const Value t230443[] = {ochre_96631, Value(0.9)}; call(G.dim7_4293, undefined, t230443, uint32_t(2)); }), Value(3.0)}; invoke(t230437, NM(767), SITE(144001), t230438, uint32_t(6)); }); });
}
} }
Value x_96643 = add(m3_96629, Value((num(e_96642) * num(get(W9_96630, NM(390), SITE(144002)))))); Value o_96644 = listed({f16161(get(W9_96630, NM(390), SITE(144003)), W9_96630), f16162(get(W9_96630, NM(390), SITE(144004)), W9_96630)});
(void)({ const Value t230444 = L5_96625; ({ Arr* t230445 = array(3); spread(t230445, (less(e_96642, Value(0.0), 0) ? listed({({ const Value t230446[] = {x_96643, element(o_96644, 0.0), y_96636}; call(a2_96627, undefined, t230446, uint32_t(3)); }), ({ const Value t230447[] = {x_96643, element(o_96644, 1.0), y_96636}; call(a2_96627, undefined, t230447, uint32_t(3)); }), ({ const Value t230448[] = {x_96643, element(o_96644, 1.0), add(y_96636, get(W9_96630, NM(278), SITE(144005)))}; call(a2_96627, undefined, t230448, uint32_t(3)); }), ({ const Value t230449[] = {x_96643, element(o_96644, 0.0), add(y_96636, get(W9_96630, NM(278), SITE(144006)))}; call(a2_96627, undefined, t230449, uint32_t(3)); })}) : listed({({ const Value t230450[] = {x_96643, element(o_96644, 1.0), y_96636}; call(a2_96627, undefined, t230450, uint32_t(3)); }), ({ const Value t230451[] = {x_96643, element(o_96644, 0.0), y_96636}; call(a2_96627, undefined, t230451, uint32_t(3)); }), ({ const Value t230452[] = {x_96643, element(o_96644, 0.0), add(y_96636, get(W9_96630, NM(278), SITE(144007)))}; call(a2_96627, undefined, t230452, uint32_t(3)); }), ({ const Value t230453[] = {x_96643, element(o_96644, 1.0), add(y_96636, get(W9_96630, NM(278), SITE(144008)))}; call(a2_96627, undefined, t230453, uint32_t(3)); })}))); t230445->push((less(e_96642, Value(0.0), 0) ? ochre_96631 : ({ const Value t230454[] = {ochre_96631, Value(0.7)}; call(G.dim7_4293, undefined, t230454, uint32_t(2)); }))); t230445->push(Value(3.0)); const Value t230445r = invoke(t230444, NM(767), SITE(144009), t230445->a, uint32_t(t230445->n)); keep(t230445); t230445r; }); });
}
}
(void)({ const Value t230455[] = {Value((num(m3_96629) - num(get(W9_96630, NM(6), SITE(144010))))), add(m3_96629, get(W9_96630, NM(6), SITE(144011))), Value(6.4), Value(27.3), Value((num(y_96636) - 0.1)), add(y_96636, Value(1.7)), ochre_96631}; call(box11_96628, undefined, t230455, uint32_t(7)); });
(void)({ const Value t230456[] = {T6_96623, L5_96625, m3_96629, listed({listed({get(W9_96630, NM(6), SITE(144012)), Value(6.4)}), listed({get(W9_96630, NM(6), SITE(144013)), Value(27.3)}), listed({Value((-num(get(W9_96630, NM(6), SITE(144014))))), Value(27.3)}), listed({Value((-num(get(W9_96630, NM(6), SITE(144015))))), Value(6.4)})}), Value(function(w16165, "", 0, {y_96636}, 2)), ochre_96631, listed({Value((-num(get(W9_96630, NM(390), SITE(144016))))), get(W9_96630, NM(390), SITE(144017)), Value(4.8), Value(27.3)})}; call(G.soffit_4298, undefined, t230456, uint32_t(7)); });
for (Walk t230457(listed({Value((-num(get(W9_96630, NM(766), SITE(144018))))), get(W9_96630, NM(766), SITE(144019))})); t230457.next();) { Value x_96654 = t230457.now();
(void)({ const Value t230458[] = {Value((num(add(m3_96629, x_96654)) - 0.25)), add(add(m3_96629, x_96654), Value(0.25)), Value((G.P13_4292 - 0.25)), Value((G.P13_4292 + 0.25)), Value(0.15), Value((num(y_96636) - 0.1)), ochre_96631}; call(box11_96628, undefined, t230458, uint32_t(7)); });
}
(void)({ const Value t230459[] = {Value((num(m3_96629) - num(get(W9_96630, NM(6), SITE(144020))))), add(m3_96629, get(W9_96630, NM(6), SITE(144021))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96636) - 0.1)), ochre_96631}; call(box11_96628, undefined, t230459, uint32_t(7)); });
for (Walk t230460(listed({Value(0.35), Value(0.8), Value(1.25)})); t230460.next();) { Value h4_96655 = t230460.now();
(void)({ const Value t230461[] = {T6_96623, L5_96625, Value(((num(m3_96629) - num(get(W9_96630, NM(6), SITE(144022)))) - 0.03)), add(add(m3_96629, get(W9_96630, NM(6), SITE(144023))), Value(0.03)), Value(6.37), Value(27.3), add(y_96636, h4_96655), add(add(y_96636, h4_96655), Value(0.1)), white2_96632}; call(G.ring4_4306, undefined, t230461, uint32_t(9)); });
}
Value nose2_96637 = listed({listed({Value((-num(get(W9_96630, NM(6), SITE(144024))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96630, NM(6), SITE(144025)), Value(6.4)})});
{ double n3_96656 = 0.0;
for (; (n3_96656 < 4.0); (n3_96656 = (n3_96656 + 1.0))) {
{
const Value t230463 = listOf(element(nose2_96637, n3_96656)); Value p_96657 = element(t230463, 0.0); Value o_96658 = element(t230463, 1.0); const Value t230464 = listOf(element(nose2_96637, (n3_96656 + 1.0))); Value q2_96659 = element(t230464, 0.0); Value r4_96660 = element(t230464, 1.0); Value k_96661 = ({ Value t230465 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t230465, n3_96656); });
(void)f16166((-0.1), 1.7, ({ const Value t230466[] = {ochre_96631, k_96661}; call(G.dim7_4293, undefined, t230466, uint32_t(2)); }), MISSING, L5_96625, a2_96627, m3_96629, q2_96659, r4_96660, y_96636, p_96657, o_96658);
(void)f16166(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96625, a2_96627, m3_96629, q2_96659, r4_96660, y_96636, p_96657, o_96658);
(void)({ const Value t230467 = L5_96625; ({ const Value t230468[] = {({ const Value t230469[] = {add(m3_96629, p_96657), o_96658, add(y_96636, Value(1.7))}; call(a2_96627, undefined, t230469, uint32_t(3)); }), ({ const Value t230470[] = {add(m3_96629, p_96657), Value(6.4), add(y_96636, Value(1.7))}; call(a2_96627, undefined, t230470, uint32_t(3)); }), ({ const Value t230471[] = {add(m3_96629, q2_96659), Value(6.4), add(y_96636, Value(1.7))}; call(a2_96627, undefined, t230471, uint32_t(3)); }), ({ const Value t230472[] = {add(m3_96629, q2_96659), r4_96660, add(y_96636, Value(1.7))}; call(a2_96627, undefined, t230472, uint32_t(3)); }), ({ const Value t230473 = sc_96624; ({ const Value t230474[] = {ochre_96631}; invoke(t230473, NM(512), SITE(144026), t230474, uint32_t(1)); }); }), Value(3.0)}; invoke(t230467, NM(767), SITE(144027), t230468, uint32_t(6)); }); });
(void)({ const Value t230475[] = {T6_96623, L5_96625, m3_96629, listed({listed({q2_96659, r4_96660}), listed({q2_96659, Value(6.4)}), listed({p_96657, Value(6.4)}), listed({p_96657, o_96658})}), Value(function(w16167, "", 0, {y_96636}, 2)), ochre_96631, listed({Value((-num(get(W9_96630, NM(390), SITE(144028))))), get(W9_96630, NM(390), SITE(144029)), Value(4.8), Value(27.3)})}; call(G.soffit_4298, undefined, t230475, uint32_t(7)); });
}
} }
Value c0_96638 = add(y_96636, Value(1.7)); Value c1_96639 = add(c0_96638, Value(2.0));
(void)({ const Value t230476[] = {Value((num(m3_96629) - 3.0)), add(m3_96629, Value(3.0)), Value(8.2), Value(14.0), c0_96638, c1_96639, ochre_96631}; call(box11_96628, undefined, t230476, uint32_t(7)); });
(void)({ const Value t230477[] = {T6_96623, L5_96625, Value((num(m3_96629) - 3.03)), add(m3_96629, Value(3.03)), Value(8.17), Value(12.6), add(c0_96638, Value(0.7)), add(c0_96638, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4306, undefined, t230477, uint32_t(9)); });
{

(void)({ Value t230478 = listed({Value((-3.04)), Value(8.16)}); f16168(t230478, listed({Value((-3.04)), Value(12.6)}), L5_96625, a2_96627, m3_96629, c0_96638); });
(void)({ Value t230479 = listed({Value(3.04), Value(8.16)}); f16168(t230479, listed({Value((-3.04)), Value(8.16)}), L5_96625, a2_96627, m3_96629, c0_96638); });
}
for (Walk t230480(listed({Value(0.45), Value(1.7)})); t230480.next();) { Value h4_96670 = t230480.now();
(void)({ const Value t230481[] = {T6_96623, L5_96625, Value((num(m3_96629) - 3.04)), add(m3_96629, Value(3.04)), Value(8.16), Value(14.0), add(c0_96638, h4_96670), add(add(c0_96638, h4_96670), Value(0.1)), white2_96632}; call(G.ring4_4306, undefined, t230481, uint32_t(9)); });
}
for (Walk t230482(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t230482.next();) { const Value t230483 = listOf(t230482.now()); Value o0_96671 = element(t230483, 0.0); Value o1_96672 = element(t230483, 1.0); Value h4_96673 = element(t230483, 2.0);
(void)({ const Value t230484[] = {Value((num(m3_96629) - 0.7)), add(m3_96629, Value(0.7)), o0_96671, o1_96672, Value((num(c1_96639) - 0.1)), add(add(y_96636, h4_96673), Value(1.7)), ochre_96631}; call(box11_96628, undefined, t230484, uint32_t(7)); });
}
for (Walk t230485(listed({Value(10.9), Value(12.3)})); t230485.next();) { Value o_96674 = t230485.now();
(void)({ const Value t230486[] = {Value((num(m3_96629) - 0.05)), add(m3_96629, Value(0.05)), Value((num(o_96674) - 0.05)), add(o_96674, Value(0.05)), add(y_96636, Value(9.9)), add(y_96636, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96628, undefined, t230486, uint32_t(7)); });
}
for (Walk t230487(listed({Value(11.5), Value(10.9)})); t230487.next();) { Value q2_96675 = t230487.now();
(void)({ const Value t230488 = L5_96625; ({ const Value t230489[] = {({ const Value t230490[] = {Value((num(m3_96629) - 0.72)), Value(10.6), Value((num(add(y_96636, q2_96675)) - 2.0))}; call(a2_96627, undefined, t230490, uint32_t(3)); }), ({ const Value t230491[] = {Value((num(m3_96629) - 0.72)), Value(12.6), Value((num(add(y_96636, q2_96675)) - 2.0))}; call(a2_96627, undefined, t230491, uint32_t(3)); }), ({ const Value t230492[] = {Value((num(m3_96629) - 0.72)), Value(12.6), Value((num(add(y_96636, q2_96675)) - 1.9))}; call(a2_96627, undefined, t230492, uint32_t(3)); }), ({ const Value t230493[] = {Value((num(m3_96629) - 0.72)), Value(10.6), Value((num(add(y_96636, q2_96675)) - 1.9))}; call(a2_96627, undefined, t230493, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4295)}; invoke(t230488, NM(767), SITE(144030), t230489, uint32_t(6)); }); });
}
return y_96636;
}
// box11 131929
Value f16233(double u0_97053, double u1_97054, double y02_97055, double y12_97056, double w2_97057, Value c3_97058, Value roof6_97059, double back6_97021, Value L5_97012, double near14_97020, Value m3_97017, Value U2_97015, Value V5_97016) { if (missing(roof6_97059)) roof6_97059 = f16230(c3_97058, 1.12); 
(void)f16232(Value(u0_97053), Value(u1_97054), y02_97055, y12_97056, w2_97057, c3_97058, MISSING, MISSING, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
double u_97060 = ((back6_97021 > 0.0) ? u1_97054 : u0_97053);
(void)({ const Value t231042 = L5_97012; ({ const Value t231043[] = {f16229(Value(u_97060), Value(y02_97055), Value((-w2_97057)), m3_97017, U2_97015, V5_97016), f16229(Value(u_97060), Value(y02_97055), Value(w2_97057), m3_97017, U2_97015, V5_97016), f16229(Value(u_97060), Value(y12_97056), Value(w2_97057), m3_97017, U2_97015, V5_97016), f16229(Value(u_97060), Value(y12_97056), Value((-w2_97057)), m3_97017, U2_97015, V5_97016), f16230(c3_97058, 0.8), Value(3.0)}; invoke(t231042, NM(767), SITE(144374), t231043, uint32_t(6)); }); });
(void)({ const Value t231044 = L5_97012; ({ const Value t231045[] = {f16229(Value(u0_97053), Value(y12_97056), Value((-w2_97057)), m3_97017, U2_97015, V5_97016), f16229(Value(u1_97054), Value(y12_97056), Value((-w2_97057)), m3_97017, U2_97015, V5_97016), f16229(Value(u1_97054), Value(y12_97056), Value(w2_97057), m3_97017, U2_97015, V5_97016), f16229(Value(u0_97053), Value(y12_97056), Value(w2_97057), m3_97017, U2_97015, V5_97016), roof6_97059, Value(3.0)}; invoke(t231044, NM(767), SITE(144375), t231045, uint32_t(6)); }); });
return undefined;
}
// over19 132107
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value w_97142 = c[0]; Value X_97143 = c[1]; 
return ({ const Value t231084 = ({ const Value t231083[] = {w_97142, X_97143}; call(G.near9_4353, undefined, t231083, uint32_t(2)); }); ({ const Value t231085[] = {Value(function(w16245, "", 1, {X_97143}, 2))}; invoke(t231084, NM(73), SITE(144394), t231085, uint32_t(1)); }); });
}
// bulbs 132992
Value w16273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97260 = c[0]; Value X1_97261 = c[1]; Value d_97262 = c[2]; Value y_97263 = c[3]; Value n3_97264 = c[4]; Value t231222 = c[5]; if (t231222.undef()) t231222 = Value(0.4); Value sag_97265 = t231222; Value t231223 = c[6]; if (t231223.undef()) t231223 = get(G.C2_4390, NM(133), SITE(144484)); Value c2_97266 = t231223; 
{ double i_97267 = 0.0;
for (; less(Value(i_97267), n3_97264, 0); (i_97267 = (i_97267 + 1.0))) {
{
double u_97268 = ((i_97267 + 0.5) / num(n3_97264)); Value X_97269 = add(X0_97260, Value(((num(X1_97261) - num(X0_97260)) * u_97268))); double Y_97270 = (num(y_97263) - (((num(sag_97265) * 4.0) * u_97268) * (1.0 - u_97268)));
{
double e_97271 = (truthy(get(get(self, NM(1903), SITE(144485)), NM(1520), SITE(144486))) ? 0.045 : 0.07);
(void)({ const Value t231225 = self; ({ const Value t231226[] = {Value((num(X_97269) - e_97271)), add(X_97269, Value(e_97271)), Value((Y_97270 - (e_97271 * 1.3))), Value((Y_97270 + e_97271)), d_97262, c2_97266, Value(2.0)}; invoke(t231225, NM(568), SITE(144487), t231226, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1903), SITE(144488)), NM(1520), SITE(144489)))) {
{
double u1_97272 = ((i_97267 + 1.5) / num(n3_97264)); double Z7_97273 = ((u1_97272 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_97273)) {
(void)({ const Value t231227 = self; ({ const Value t231228[] = {X_97269, Value((Y_97270 + e_97271)), d_97262, add(X0_97260, Value(((num(X1_97261) - num(X0_97260)) * u1_97272))), Value(((num(y_97263) - (((num(sag_97265) * 4.0) * u1_97272) * (1.0 - u1_97272))) + e_97271)), d_97262, Value(0.018), get(G.C2_4390, NM(65), SITE(144490))}; invoke(t231227, NM(146), SITE(144491), t231228, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t231229 = get(self, NM(197), SITE(144492)); ({ const Value t231230[] = {made(SHAPE(717), {Value((num(add(X0_97260, X1_97261)) / 2.0)), d_97262, Value((num(y_97263) - num(sag_97265))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t231229, NM(2), SITE(144493), t231230, uint32_t(1)); }); });
return undefined;
}
// a2 133865
Value f16372(double i_97966) { 
return listed({Value(std::sin(((i_97966 * M_PI) / 8.0))), Value(std::cos(((i_97966 * M_PI) / 8.0)))});
}
// function 134285
Value w16391(const Call& c) { (void)c;   Box* X0_98113 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_98119 = c[0]; 
return Value(({ Value t233490 = element(q2_98119, 1.0); less(t233490, X0_98113->v, 1); }));
}
// africa 135823
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98386 = c[0]; 
return ({ Arr* t234040 = array(2); spread(t234040, (truthy(get(R6_98386, NM(1675), SITE(145908))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t234040, (truthy(get(R6_98386, NM(1703), SITE(145909))) ? G.FARS_4470 : Value(array()))); Value{t234040}; });
}
// field 136343
Value w16540(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98805 = c[0]; Value t234800 = c[1]; if (t234800.undef()) t234800 = Value(24.0); Value n3_98806 = t234800; 
return Value(function(w16541, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98618), 0)}, 2));
}
// molten 136834
Value w16673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99504 = c[0]; Value h4_99505 = c[1]; Value Q6_99506 = c[2]; Value l_99507 = c[3]; const Value t235819 = c[4]; needObject(t235819); Value z_99508 = get(t235819, NM(522), SITE(147011)); 
const Value t235820 = k_99504; needObject(t235820); Value F6_99509 = get(t235820, NM(514), SITE(147012)); Value pt_99510 = get(t235820, NM(3443), SITE(147013)); Value band7_99511 = get(t235820, NM(417), SITE(147014)); Value o_99512 = Value(function(w16674, "o", 1, {Q6_99506, z_99508, self}, 2)); Value m3_99513 = ({ const Value t235821 = l_99507; ({ const Value t235822[] = {Value(function(w16675, "", 1, {h4_99505}, 2))}; invoke(t235821, NM(70), SITE(147015), t235822, uint32_t(1)); }); });
if (less(lengthOf(m3_99513, SITE(147016)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235823[] = {m3_99513, Value(function(w16676, "", 1, {o_99512}, 2)), Value(0.1), Value(function(w16677, "", 1, {o_99512}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99511, undefined, t235823, uint32_t(7)); });
(void)({ const Value t235824[] = {m3_99513, Value(function(w16678, "", 1, {o_99512}, 2)), Value(0.16), Value(function(w16679, "", 1, {o_99512}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99511, undefined, t235824, uint32_t(7)); });
for (Walk t235825(listed({Value((-3.6)), Value(3.6)})); t235825.next();) { Value e_99520 = t235825.now();
{
(void)({ const Value t235826[] = {m3_99513, Value(function(w16680, "", 1, {o_99512, e_99520}, 2)), Value((-0.3)), Value(function(w16681, "", 1, {o_99512, e_99520}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3448), SITE(147017))}; call(band7_99511, undefined, t235826, uint32_t(7)); });
(void)({ const Value t235827[] = {m3_99513, Value(function(w16682, "", 1, {o_99512, e_99520}, 2)), Value(0.9), Value(function(w16683, "", 1, {o_99512, e_99520}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3448), SITE(147018))}; call(band7_99511, undefined, t235827, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(147019)))) {
{ double i_99525 = 0.0;
for (; ({ double t235829 = (i_99525 + 1.0); less(Value(t235829), lengthOf(m3_99513, SITE(147020)), 0); }); (i_99525 = (i_99525 + 1.0))) {
{
Value f3_99526 = ({ const Value t235830[] = {element(m3_99513, i_99525)}; call(F6_99509, undefined, t235830, uint32_t(1)); }); Value g_99527 = ({ const Value t235831[] = {element(m3_99513, (i_99525 + 1.0))}; call(F6_99509, undefined, t235831, uint32_t(1)); });
(void)({ const Value t235832 = self; ({ const Value t235833[] = {({ const Value t235834[] = {f3_99526, ({ const Value t235835[] = {f3_99526}; call(o_99512, undefined, t235835, uint32_t(1)); }), Value(0.0)}; call(pt_99510, undefined, t235834, uint32_t(3)); }), ({ const Value t235836[] = {g_99527, ({ const Value t235837[] = {g_99527}; call(o_99512, undefined, t235837, uint32_t(1)); }), Value(0.0)}; call(pt_99510, undefined, t235836, uint32_t(3)); }), ({ const Value t235838[] = {g_99527, ({ const Value t235839[] = {g_99527}; call(o_99512, undefined, t235839, uint32_t(1)); }), Value(26.0)}; call(pt_99510, undefined, t235838, uint32_t(3)); }), ({ const Value t235840[] = {f3_99526, ({ const Value t235841[] = {f3_99526}; call(o_99512, undefined, t235841, uint32_t(1)); }), Value(26.0)}; call(pt_99510, undefined, t235840, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235832, NM(1062), SITE(147021), t235833, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// P15 136947
Value f16715(double e_99710, double r4_99711, double u_99712, Value pt_99705, Value f3_99706, Value o_99707, Value Q6_99695, Value wd_99699) { 
Value p_99713 = ({ const Value t236034[] = {f3_99706, add(add(o_99707, Value((num(get(Q6_99695, NM(271), SITE(147157))) * 9.0))), Value(((std::sin(e_99710) * r4_99711) * 24.0))), Value(u_99712)}; call(pt_99705, undefined, t236034, uint32_t(3)); }); double d_99714 = (((std::cos(e_99710) * r4_99711) * num(wd_99699)) * 1.15);
return listed({({ Value t236035 = element(p_99713, 0.0); add(t236035, Value((num(get(f3_99706, NM(126), SITE(147158))) * d_99714))); }), element(p_99713, 1.0), Value(({ Value t236036 = element(p_99713, 2.0); (num(t236036) - (num(get(f3_99706, NM(186), SITE(147159))) * d_99714)); }))});
}
// function 141750
Value w17016(const Call& c) { (void)c;     Value q2_101042 = c[0]; 
return ({ const Value t238720 = get(q2_101042, NM(1118), SITE(149308)); truthy(t238720) ? t238720 : Value(0.0); });
}
// inTun 141796
Value f17025(Value s2_101105, Value tun_101080) { 
return ({ const Value t239204 = tun_101080; ({ const Value t239205[] = {Value(function(w17026, "", 1, {s2_101105}, 2))}; invoke(t239204, NM(208), SITE(149753), t239205, uint32_t(1)); }); });
}
// made5 142125
double f17094(double s2_101365, Value w_101064) { 
Value m3_101366 = ({ const Value t239451 = w_101064; ({ const Value t239452[] = {Value(s2_101365)}; invoke(t239451, NM(93), SITE(150021), t239452, uint32_t(1)); }); });
return (equal(m3_101366, TX(46)) ? 2.0 : ((equal(m3_101366, TX(613)) || equal(m3_101366, TX(42))) ? 1.0 : 0.0));
}
// structures 142310
Value w17123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101501 = c[0]; Value P15_101502 = c[1]; Value at19_101503 = c[2]; Value out10_101504 = c[3]; const Value t239714 = c[4]; needObject(t239714); Value tun_101505 = get(t239714, NM(1797), SITE(150277)); Value bri_101506 = get(t239714, NM(1813), SITE(150278)); Value town2_101507 = get(t239714, NM(462), SITE(150279)); Value stops2_101508 = get(t239714, NM(1814), SITE(150280)); Value step5_101509 = get(t239714, NM(655), SITE(150281)); Value N8_101510 = get(t239714, NM(556), SITE(150282)); Value M7_101511 = get(t239714, NM(1424), SITE(150283)); 
Value w_101512 = get(self, NM(4), SITE(150284)); Value R03_101513 = Value(function(w17124, "R03", 3, {at19_101503}, 2));
if (truthy(get(w_101512, NM(457), SITE(150285)))) {
{
(void)f4834(self, L5_101501, out10_101504);
return undefined;
}
}
if (truthy(get(w_101512, NM(1933), SITE(150286)))) {
(void)f4902(self, L5_101501, out10_101504);
}
{ double i_101517 = 0.0;
for (; less(Value(i_101517), N8_101510, 0); (i_101517 = (i_101517 + 1.0))) {
{
Value a2_101518 = element(P15_101502, i_101517); Value b_101519 = element(P15_101502, (i_101517 + 1.0));
if ((less(get(get(a2_101518, NM(780), SITE(150287)), NM(740), SITE(150288)), Value(0.6), 1) && !truthy(get(a2_101518, NM(1797), SITE(150289))))) {
for (Walk t239716(listed({Value((-0.35)), Value(0.35)})); t239716.next();) { Value e_101527 = t239716.now();
{

(void)({ Value t239717 = f17126(a2_101518, e_101527); Value t239718 = f17126(b_101519, e_101527); f17125(t239717, t239718, 0.42, 0.74, G.STEEL11_4710, MISSING, L5_101501, R03_101513, a2_101518, b_101519); });
(void)({ Value t239719 = f17126(a2_101518, e_101527); Value t239720 = f17126(b_101519, e_101527); f17125(t239719, t239720, 0.74, 0.78, G.WHITE32_4712, MISSING, L5_101501, R03_101513, a2_101518, b_101519); });
if (less(e_101527, Value(0.0), 1)) {
(void)({ const Value t239721 = self; ({ const Value t239722[] = {L5_101501, a2_101518, at19_101503, f17126(a2_101518, e_101527), Value(0.1), Value(0.5), Value(0.1), G.POLE4_4711}; invoke(t239721, NM(766), SITE(150290), t239722, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f4094(self, L5_101501, P15_101502, at19_101503, out10_101504, step5_101509);
if (!truthy(M7_101511)) {
{
for (Walk t239723(tun_101505); t239723.next();) { Value t_101530 = t239723.now();
if ((({ Value t239724 = get(t_101530, NM(101), SITE(150291)); less(t239724, get(out10_101504, NM(103), SITE(150292)), 1); }) && ({ Value t239726 = get(t_101530, NM(103), SITE(150293)); less(t239726, ({ Value t239725 = get(out10_101504, NM(103), SITE(150294)); add(t239725, get(out10_101504, NM(85), SITE(150295))); }), 0); }))) {
(void)f4390(self, L5_101501, out10_101504, t_101530);
}
}
(void)f4372(self, L5_101501, out10_101504);
}
}
if (truthy(M7_101511)) {
{
for (Walk t239727(tun_101505); t239727.next();) { Value t_101531 = t239727.now();
for (Walk t239728(listed({listed({get(t_101531, NM(103), SITE(150296)), Value(1.0)}), listed({get(t_101531, NM(101), SITE(150297)), Value((-1.0))})})); t239728.next();) { const Value t239729 = listOf(t239728.now()); Value s2_101532 = element(t239729, 0.0); Value dir_101533 = element(t239729, 1.0);
if ((less(s2_101532, get(out10_101504, NM(103), SITE(150298)), 3) && less(s2_101532, ({ Value t239730 = get(out10_101504, NM(103), SITE(150299)); add(t239730, get(out10_101504, NM(85), SITE(150300))); }), 0))) {
{
Value c2_101534 = ({ const Value t239731 = get(self, NM(174), SITE(150301)); ({ const Value t239732[] = {s2_101532, Value(object())}; invoke(t239731, NM(81), SITE(150302), t239732, uint32_t(2)); }); }); Value q2_101535 = ({ const Value t239733 = w_101512; ({ const Value t239734[] = {s2_101532}; invoke(t239733, NM(661), SITE(150303), t239734, uint32_t(1)); }); }); Value p_101536 = made(SHAPE(2327), {s2_101532, Value(({ Value t239735 = get(c2_101534, NM(7), SITE(150304)); (num(t239735) - num(get(out10_101504, NM(7), SITE(150305)))); })), Value(({ Value t239736 = get(c2_101534, NM(8), SITE(150306)); (num(t239736) - num(get(out10_101504, NM(8), SITE(150307)))); })), Value(({ Value t239737 = get(c2_101534, NM(522), SITE(150308)); (num(t239737) - num(get(out10_101504, NM(522), SITE(150309)))); })), Value(std::cos(num(get(c2_101534, NM(60), SITE(150310))))), Value(std::sin(num(get(c2_101534, NM(60), SITE(150311))))), get(c2_101534, NM(8), SITE(150312))}); double eL_101537 = (num(({ const Value t239738[] = {q2_101535}; call(G.farOf_299, undefined, t239738, uint32_t(1)); })) - 30.0); double eR_101538 = (30.0 - num(({ const Value t239739[] = {q2_101535}; call(G.nearOf_298, undefined, t239739, uint32_t(1)); }))); Value col_101539 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_101540 = 10.6;
double l_101542 = (-8.3); double r4_101543 = (eR_101538 + 1.4);
(void)({ eL_101537; undefined; });
(void)({ dir_101533; undefined; });
(void)f17127((l_101542 - 0.7), l_101542, (-1.0), top3_101540, undefined, col_101539, L5_101501, R03_101513, p_101536);
(void)f17127(r4_101543, (r4_101543 + 0.7), (-1.0), top3_101540, undefined, col_101539, L5_101501, R03_101513, p_101536);
for (Walk t239740(listed({listed({Value((l_101542 - 0.7)), Value((-1.0))}), listed({Value((r4_101543 + 0.7)), Value(1.0)})})); t239740.next();) { const Value t239741 = listOf(t239740.now()); Value o_101551 = element(t239741, 0.0); Value d_101552 = element(t239741, 1.0);
{
Value b2_101553 = ({ const Value t239742 = self; ({ const Value t239743[] = {p_101536, Value((num(dir_101533) * 5.0))}; invoke(t239742, NM(158), SITE(150313), t239743, uint32_t(2)); }); }); Value e_101554 = add(o_101551, Value((num(d_101552) * 4.6))); double y12_101555 = (top3_101540 - 0.5); double y2_101556 = (top3_101540 - 2.6); Value f3_101557 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_101558 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t239748 = ({ const Value t239744[] = {p_101536, o_101551, Value((-1.0))}; call(R03_101513, undefined, t239744, uint32_t(3)); }); Value t239749 = ({ const Value t239745[] = {p_101536, e_101554, Value((-1.0))}; call(R03_101513, undefined, t239745, uint32_t(3)); }); Value t239750 = ({ const Value t239746[] = {p_101536, e_101554, Value(y2_101556)}; call(R03_101513, undefined, t239746, uint32_t(3)); }); f17128(t239748, t239749, t239750, ({ const Value t239747[] = {p_101536, o_101551, Value(y12_101555)}; call(R03_101513, undefined, t239747, uint32_t(3)); }), f3_101557, d_101552, L5_101501); });
(void)({ Value t239755 = ({ const Value t239751[] = {p_101536, o_101551, Value(y12_101555)}; call(R03_101513, undefined, t239751, uint32_t(3)); }); Value t239756 = ({ const Value t239752[] = {p_101536, e_101554, Value(y2_101556)}; call(R03_101513, undefined, t239752, uint32_t(3)); }); Value t239757 = ({ const Value t239753[] = {b2_101553, e_101554, Value(y2_101556)}; call(R03_101513, undefined, t239753, uint32_t(3)); }); f17128(t239755, t239756, t239757, ({ const Value t239754[] = {b2_101553, o_101551, Value(y12_101555)}; call(R03_101513, undefined, t239754, uint32_t(3)); }), k_101558, d_101552, L5_101501); });
(void)({ Value t239762 = ({ const Value t239758[] = {p_101536, e_101554, Value((-1.0))}; call(R03_101513, undefined, t239758, uint32_t(3)); }); Value t239763 = ({ const Value t239759[] = {b2_101553, e_101554, Value((-1.0))}; call(R03_101513, undefined, t239759, uint32_t(3)); }); Value t239764 = ({ const Value t239760[] = {b2_101553, e_101554, Value(y2_101556)}; call(R03_101513, undefined, t239760, uint32_t(3)); }); f17128(t239762, t239763, t239764, ({ const Value t239761[] = {p_101536, e_101554, Value(y2_101556)}; call(R03_101513, undefined, t239761, uint32_t(3)); }), f3_101557, d_101552, L5_101501); });
for (Walk t239765(listed({Value(0.36), Value(0.7)})); t239765.next();) { Value u_101565 = t239765.now();
{
Value x_101566 = ({ const Value t239766[] = {o_101551, e_101554, u_101565}; call(G.mix3_265, undefined, t239766, uint32_t(3)); }); Value h4_101567 = ({ const Value t239767[] = {Value(y12_101555), Value(y2_101556), u_101565}; call(G.mix3_265, undefined, t239767, uint32_t(3)); });
Value p1_101568 = ({ const Value t239768 = self; ({ const Value t239769[] = {p_101536, Value((num(dir_101533) * 0.06))}; invoke(t239768, NM(158), SITE(150314), t239769, uint32_t(2)); }); });
(void)({ Value t239774 = ({ const Value t239770[] = {p1_101568, Value((num(x_101566) - 0.05)), Value((-1.0))}; call(R03_101513, undefined, t239770, uint32_t(3)); }); Value t239775 = ({ const Value t239771[] = {p1_101568, add(x_101566, Value(0.05)), Value((-1.0))}; call(R03_101513, undefined, t239771, uint32_t(3)); }); Value t239776 = ({ const Value t239772[] = {p1_101568, add(x_101566, Value(0.05)), Value((num(h4_101567) - 0.3))}; call(R03_101513, undefined, t239772, uint32_t(3)); }); Value t239777 = ({ const Value t239773[] = {p1_101568, Value((num(x_101566) - 0.05)), Value((num(h4_101567) - 0.3))}; call(R03_101513, undefined, t239773, uint32_t(3)); }); f17128(t239774, t239775, t239776, t239777, listed({Value(104.0), Value(101.0), Value(95.0)}), d_101552, L5_101501); });
}
}
}
}
Value m3_101544 = ({ const Value t239778 = G.Moon_4504; ({ const Value t239779[] = {made(SHAPE(2328), {Value(eR_101538)})}; invoke(t239778, NM(3447), SITE(150315), t239779, uint32_t(1)); }); }); Value b_101545 = ({ const Value t239780 = self; ({ const Value t239781[] = {p_101536, Value((num(dir_101533) * 0.5))}; invoke(t239780, NM(158), SITE(150316), t239781, uint32_t(2)); }); });
(void)({ const Value t239782 = G.Moon_4504; ({ const Value t239783[] = {m3_101544, Value(top3_101540), Value(function(w17129, "", 4, {L5_101501, R03_101513, p_101536, col_101539}, 2))}; invoke(t239782, NM(3449), SITE(150317), t239783, uint32_t(3)); }); });
{ double j_101573 = 0.0;
for (; ({ double t239785 = (j_101573 + 1.0); less(Value(t239785), lengthOf(m3_101544, SITE(150318)), 0); }); (j_101573 = (j_101573 + 1.0))) {
{
Value A3_101575 = element(m3_101544, j_101573); Value B14_101576 = element(m3_101544, (j_101573 + 1.0)); Value C7_101577 = f17130(B14_101576, (j_101573 + 1.0), m3_101544); Value D11_101578 = f17130(A3_101575, j_101573, m3_101544);
(void)({ const Value t239786 = L5_101501; ({ const Value t239787[] = {({ Arr* t239788 = array(2); t239788->push(b_101545); spread(t239788, A3_101575); const Value t239788r = call(R03_101513, undefined, t239788->a, uint32_t(t239788->n)); keep(t239788); t239788r; }), ({ Arr* t239789 = array(2); t239789->push(b_101545); spread(t239789, B14_101576); const Value t239789r = call(R03_101513, undefined, t239789->a, uint32_t(t239789->n)); keep(t239789); t239789r; }), ({ Arr* t239790 = array(2); t239790->push(b_101545); spread(t239790, C7_101577); const Value t239790r = call(R03_101513, undefined, t239790->a, uint32_t(t239790->n)); keep(t239790); t239790r; }), ({ Arr* t239791 = array(2); t239791->push(b_101545); spread(t239791, D11_101578); const Value t239791r = call(R03_101513, undefined, t239791->a, uint32_t(t239791->n)); keep(t239791); t239791r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t239786, NM(767), SITE(150319), t239787, uint32_t(6)); }); });
(void)({ const Value t239792 = L5_101501; ({ const Value t239793[] = {({ Arr* t239794 = array(2); t239794->push(b_101545); spread(t239794, D11_101578); const Value t239794r = call(R03_101513, undefined, t239794->a, uint32_t(t239794->n)); keep(t239794); t239794r; }), ({ Arr* t239795 = array(2); t239795->push(b_101545); spread(t239795, C7_101577); const Value t239795r = call(R03_101513, undefined, t239795->a, uint32_t(t239795->n)); keep(t239795); t239795r; }), ({ Arr* t239796 = array(2); t239796->push(p_101536); spread(t239796, C7_101577); const Value t239796r = call(R03_101513, undefined, t239796->a, uint32_t(t239796->n)); keep(t239796); t239796r; }), ({ Arr* t239797 = array(2); t239797->push(p_101536); spread(t239797, D11_101578); const Value t239797r = call(R03_101513, undefined, t239797->a, uint32_t(t239797->n)); keep(t239797); t239797r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t239792, NM(767), SITE(150320), t239793, uint32_t(6)); }); });
(void)({ const Value t239798 = L5_101501; ({ const Value t239799[] = {({ Arr* t239800 = array(2); t239800->push(p_101536); spread(t239800, A3_101575); const Value t239800r = call(R03_101513, undefined, t239800->a, uint32_t(t239800->n)); keep(t239800); t239800r; }), ({ Arr* t239801 = array(2); t239801->push(p_101536); spread(t239801, B14_101576); const Value t239801r = call(R03_101513, undefined, t239801->a, uint32_t(t239801->n)); keep(t239801); t239801r; }), ({ Arr* t239802 = array(2); t239802->push(b_101545); spread(t239802, B14_101576); const Value t239802r = call(R03_101513, undefined, t239802->a, uint32_t(t239802->n)); keep(t239802); t239802r; }), ({ Arr* t239803 = array(2); t239803->push(b_101545); spread(t239803, A3_101575); const Value t239803r = call(R03_101513, undefined, t239803->a, uint32_t(t239803->n)); keep(t239803); t239803r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t239798, NM(767), SITE(150321), t239799, uint32_t(6)); }); });
}
} }
(void)f17127((l_101542 - 1.0), (r4_101543 + 1.0), top3_101540, (top3_101540 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_101539, L5_101501, R03_101513, p_101536);
(void)({ const Value t239804 = L5_101501; ({ const Value t239805[] = {({ const Value t239806[] = {p_101536, Value((l_101542 - 1.0)), Value((top3_101540 + 0.8))}; call(R03_101513, undefined, t239806, uint32_t(3)); }), ({ const Value t239807[] = {p_101536, Value((r4_101543 + 1.0)), Value((top3_101540 + 0.8))}; call(R03_101513, undefined, t239807, uint32_t(3)); }), ({ const Value t239808[] = {({ const Value t239809 = self; ({ const Value t239810[] = {p_101536, Value((num(dir_101533) * 3.0))}; invoke(t239809, NM(158), SITE(150322), t239810, uint32_t(2)); }); }), Value((r4_101543 + 1.0)), Value((top3_101540 + 0.8))}; call(R03_101513, undefined, t239808, uint32_t(3)); }), ({ const Value t239811[] = {({ const Value t239812 = self; ({ const Value t239813[] = {p_101536, Value((num(dir_101533) * 3.0))}; invoke(t239812, NM(158), SITE(150323), t239813, uint32_t(2)); }); }), Value((l_101542 - 1.0)), Value((top3_101540 + 0.8))}; call(R03_101513, undefined, t239811, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t239804, NM(767), SITE(150324), t239805, uint32_t(5)); }); });
for (Walk t239814(listed({Value((l_101542 + 0.7)), Value(((l_101542 + r4_101543) / 2.0)), Value((r4_101543 - 0.7))})); t239814.next();) { Value o_101582 = t239814.now();
{
Value p1_101583 = ({ const Value t239815 = self; ({ const Value t239816[] = {p_101536, Value((num(dir_101533) * 0.06))}; invoke(t239815, NM(158), SITE(150325), t239816, uint32_t(2)); }); });
(void)({ const Value t239817 = L5_101501; ({ const Value t239818[] = {({ const Value t239819[] = {p1_101583, Value((num(o_101582) - 0.12)), Value(7.7)}; call(R03_101513, undefined, t239819, uint32_t(3)); }), ({ const Value t239820[] = {p1_101583, add(o_101582, Value(0.12)), Value(7.7)}; call(R03_101513, undefined, t239820, uint32_t(3)); }), ({ const Value t239821[] = {p1_101583, add(o_101582, Value(0.12)), Value(top3_101540)}; call(R03_101513, undefined, t239821, uint32_t(3)); }), ({ const Value t239822[] = {p1_101583, Value((num(o_101582) - 0.12)), Value(top3_101540)}; call(R03_101513, undefined, t239822, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t239817, NM(767), SITE(150326), t239818, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t239823(town2_101507); t239823.next();) { Value t_101584 = t239823.now();
{ Box* X_101585 = box(Value((std::ceil((({ Value t239826 = ({ const Value t239825[] = {t_101584, town2_101507, Value(20.0)}; call(G.begins_998, undefined, t239825, uint32_t(3)); }); Jmax(num(t239826), num(get(out10_101504, NM(103), SITE(150327)))); }) / 35.0)) * 35.0)));
for (bool t239824 = false;; t239824 = true) { if (t239824) { X_101585 = box(X_101585->v); (void)(X_101585->v = add(X_101585->v, Value(35.0)));
 } if (!({ Value t239829 = X_101585->v; less(t239829, Value(({ double t239828 = (num(get(t_101584, NM(101), SITE(150328))) - 20.0); Jmin(t239828, num(({ Value t239827 = get(out10_101504, NM(103), SITE(150329)); add(t239827, get(out10_101504, NM(85), SITE(150330))); }))); })), 0); })) break;
{
if (truthy(({ const Value t239834 = ({ const Value t239830 = tun_101505; ({ const Value t239831[] = {Value(function(w17131, "", 1, {Value(reinterpret_cast<uint64_t>(X_101585), 0)}, 2))}; invoke(t239830, NM(73), SITE(150331), t239831, uint32_t(1)); }); }); truthy(t239834) ? t239834 : ({ const Value t239832 = bri_101506; ({ const Value t239833[] = {Value(function(w17132, "", 1, {Value(reinterpret_cast<uint64_t>(X_101585), 0)}, 2))}; invoke(t239832, NM(73), SITE(150332), t239833, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101586 = ({ const Value t239835 = self; ({ const Value t239836[] = {X_101585->v, out10_101504}; invoke(t239835, NM(178), SITE(150333), t239836, uint32_t(2)); }); });
for (Walk t239837(listed({Value((-1.0)), Value(1.0)})); t239837.next();) { Value side8_101589 = t239837.now();
{
double o_101590 = (num(side8_101589) * num(add(({ Value t239838 = (less(side8_101589, Value(0.0), 0) ? get(p_101586, NM(768), SITE(150334)) : get(p_101586, NM(774), SITE(150335))); add(t239838, Value(G.KERB_1510)); }), Value(0.08))));
if ((less(side8_101589, Value(0.0), 1) && less(get(p_101586, NM(774), SITE(150336)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t239839 = self; ({ const Value t239840[] = {L5_101501, p_101586, at19_101503, Value(o_101590), Value(0.16), Value(8.0), Value(0.16), G.POLE4_4711}; invoke(t239839, NM(766), SITE(150337), t239840, uint32_t(8)); }); });
{
Value e_101591 = ({ const Value t239841[] = {Value((({ Value t239846 = ({ const Value t239842 = w_101512; ({ const Value t239843[] = {add(X_101585->v, Value(6.0))}; invoke(t239842, NM(42), SITE(150338), t239843, uint32_t(1)); }); }); (num(t239846) - num(({ const Value t239844 = w_101512; ({ const Value t239845[] = {Value((num(X_101585->v) - 6.0))}; invoke(t239844, NM(42), SITE(150339), t239845, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t239841, uint32_t(3)); }); Value V5_101592 = ({ const Value t239848 = out10_101504; Value t239847 = get(t239848, NM(1816), SITE(150340)); if (!truthy(t239847)) { t239847 = Value(array()); set(t239848, NM(1816), t239847, SITE(150341)); } t239847; }); Value f3_101593 = ({ const Value t239849[] = {p_101586, Value(o_101590), get(p_101586, NM(552), SITE(150342))}; call(at19_101503, undefined, t239849, uint32_t(3)); });
for (Walk t239850(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t239850.next();) { const Value t239851 = listOf(t239850.now()); Value m3_101594 = element(t239851, 0.0); Value t2_101595 = element(t239851, 1.0);
(void)({ const Value t239852 = V5_101592; ({ Arr* t239853 = array(7); spread(t239853, f3_101593); t239853->push(Value((-1.0))); t239853->push(Value((-1.0))); t239853->push(Value((num(m3_101594) * 0.09))); t239853->push(Value((num(t2_101595) * 8.0))); t239853->push(Value((num(get(p_101586, NM(126), SITE(150343))) * num(e_101591)))); t239853->push(Value(((-num(get(p_101586, NM(186), SITE(150344)))) * num(e_101591)))); const Value t239853r = invoke(t239852, NM(2), SITE(150345), t239853->a, uint32_t(t239853->n)); keep(t239853); t239853r; }); });
}
}
(void)({ const Value t239854 = self; ({ const Value t239855[] = {L5_101501, p_101586, at19_101503, Value((o_101590 - (num(side8_101589) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_4711, Value(7.95)}; invoke(t239854, NM(766), SITE(150346), t239855, uint32_t(9)); }); });
(void)({ const Value t239856 = self; ({ const Value t239857[] = {L5_101501, p_101586, at19_101503, Value((o_101590 - (num(side8_101589) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t239856, NM(766), SITE(150347), t239857, uint32_t(9)); }); });
(void)({ const Value t239858 = get(out10_101504, NM(197), SITE(150348)); ({ const Value t239859[] = {made(SHAPE(695), {({ const Value t239860[] = {p_101586, Value((o_101590 - (num(side8_101589) * 1.7))), add(get(p_101586, NM(552), SITE(150349)), Value(7.8))}; call(at19_101503, undefined, t239860, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(0.8), Value(({ double t239861 = (Jround((num(X_101585->v) / 35.0)) * 2.0); (t239861 + (less(side8_101589, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t239862[] = {p_101586, Value((o_101590 - (num(side8_101589) * 1.7))), add(get(p_101586, NM(552), SITE(150350)), Value(0.05))}; call(at19_101503, undefined, t239862, uint32_t(3)); })})}; invoke(t239858, NM(2), SITE(150351), t239859, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t239863 = self; ({ const Value t239864[] = {L5_101501, at19_101503, out10_101504}; invoke(t239863, NM(1597), SITE(150352), t239864, uint32_t(3)); }); });
if (({ Value t239865 = get(out10_101504, NM(85), SITE(150353)); less(t239865, Value(G.PIECE_4690), 2); })) {
for (Walk t239866(f789(w_101512, std::floor((({ Value t239867 = get(out10_101504, NM(103), SITE(150354)); (num(t239867) / G.PIECE_4690); }) + 0.5)))); t239866.next();) { Value e_101596 = t239866.now();
{
Value X_101597 = get(e_101596, NM(481), SITE(150355));
if (truthy(({ const Value t239889 = ({ const Value t239886 = ({ const Value t239884 = ({ const Value t239881 = ({ const Value t239875 = ({ const Value t239868 = town2_101507; ({ const Value t239869[] = {Value(function(w17133, "", 1, {X_101597}, 2))}; invoke(t239868, NM(73), SITE(150356), t239869, uint32_t(1)); }); }); truthy(t239875) ? t239875 : ({ Value t239871; t239871 = ({ const Value t239873 = ({ const Value t239872 = M7_101511; if (t239872.none()) goto L239870; get(t239872, NM(2939), SITE(150357)); }); ({ const Value t239874[] = {Value(function(w17134, "", 1, {X_101597}, 2))}; invoke(t239873, NM(73), SITE(150358), t239874, uint32_t(1)); }); }); L239870: t239871; }); }); truthy(t239881) ? t239881 : ({ Value t239877; t239877 = ({ const Value t239879 = ({ const Value t239878 = M7_101511; if (t239878.none()) goto L239876; get(t239878, NM(3438), SITE(150359)); }); ({ const Value t239880[] = {Value(function(w17135, "", 1, {X_101597}, 2))}; invoke(t239879, NM(73), SITE(150360), t239880, uint32_t(1)); }); }); L239876: t239877; }); }); truthy(t239884) ? t239884 : ({ const Value t239882 = tun_101505; ({ const Value t239883[] = {Value(function(w17136, "", 1, {X_101597}, 2))}; invoke(t239882, NM(73), SITE(150361), t239883, uint32_t(1)); }); }); }); truthy(t239886) ? t239886 : ({ const Value t239885[] = {w_101512, X_101597}; call(G.roofed_1484, undefined, t239885, uint32_t(2)); }); }); truthy(t239889) ? t239889 : ({ const Value t239887 = bri_101506; ({ const Value t239888[] = {Value(function(w17137, "", 1, {X_101597}, 2))}; invoke(t239887, NM(73), SITE(150362), t239888, uint32_t(1)); }); }); }))) {
continue;
}
Value p_101598 = ({ const Value t239890 = self; ({ const Value t239891[] = {X_101597, out10_101504}; invoke(t239890, NM(178), SITE(150363), t239891, uint32_t(2)); }); }); Value Q6_101599 = ({ const Value t239892 = w_101512; ({ const Value t239893[] = {X_101597}; invoke(t239892, NM(661), SITE(150364), t239893, uint32_t(1)); }); });
for (Walk t239894(listed({Value((-1.0)), Value(1.0)})); t239894.next();) { Value side8_101605 = t239894.now();
{
if (truthy(({ const Value t239899 = ({ const bool t239896 = (less(side8_101605, Value(0.0), 1) && less(get(p_101598, NM(774), SITE(150365)), Value(8.0), 1)); t239896 ? Value(t239896) : ({ const Value t239895 = get(e_101596, NM(271), SITE(150366)); !truthy(t239895) ? t239895 : Value(!equal(get(e_101596, NM(271), SITE(150367)), side8_101605)); }); }); truthy(t239899) ? t239899 : Value(less(({ const Value t239897 = get(self, NM(271), SITE(150368)); ({ const Value t239898[] = {X_101597, side8_101605}; invoke(t239897, NM(1508), SITE(150369), t239898, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on14_101606 = ({ const Value t239900 = get(self, NM(271), SITE(150370)); ({ const Value t239901[] = {X_101597, side8_101605}; invoke(t239900, NM(740), SITE(150371), t239901, uint32_t(2)); }); });
if (truthy(({ const Value t239903 = ({ const Value t239902 = on14_101606; !truthy(t239902) ? t239902 : Value(equal(get(e_101596, NM(83), SITE(150372)), TX(626))); }); !truthy(t239903) ? t239903 : Value(!truthy(get(e_101596, NM(34), SITE(150373)))); }))) {
continue;
}
(void)({ double t239910 = (num(side8_101605) * num(({ Value t239909 = (less(side8_101605, Value(0.0), 0) ? get(p_101598, NM(768), SITE(150374)) : get(p_101598, NM(774), SITE(150375))); add(t239909, (truthy(get(e_101596, NM(34), SITE(150376))) ? Value(({ Value t239906 = (truthy(on14_101606) ? add(({ const Value t239904[] = {Q6_101599, side8_101605}; call(G.railOff_1512, undefined, t239904, uint32_t(2)); }), Value(0.75)) : Value(0.0)); Jmax(num(t239906), num(add(({ const Value t239905[] = {Q6_101599, side8_101605}; call(G.postOff_1513, undefined, t239905, uint32_t(2)); }), Value(0.5)))); })) : (truthy(on14_101606) ? Value((num(({ const Value t239907[] = {Q6_101599, side8_101605}; call(G.railOff_1512, undefined, t239907, uint32_t(2)); })) - 0.12)) : ({ const Value t239908[] = {Q6_101599, side8_101605}; call(G.postOff_1513, undefined, t239908, uint32_t(2)); })))); }))); f4540(self, L5_101501, p_101598, at19_101503, t239910, side8_101605, get(e_101596, NM(83), SITE(150377)), out10_101504, e_101596); });
}
}
}
}
}
for (Walk t239911(stops2_101508); t239911.next();) { Value i_101607 = t239911.now();
{
if (({ double t239915 = std::fabs(({ double t239913 = ({ Value t239912 = get(i_101607, NM(103), SITE(150378)); (num(t239912) - num(get(out10_101504, NM(103), SITE(150379)))); }); (t239913 - (num(get(out10_101504, NM(85), SITE(150380))) / 2.0)); })); less(Value(t239915), ({ Value t239914 = add(get(G.STOP_1423, NM(123), SITE(150381)), Value(40.0)); add(t239914, Value((num(get(out10_101504, NM(85), SITE(150382))) / 2.0))); }), 0); })) {
(void)f4546(self, L5_101501, i_101607, at19_101503, out10_101504);
}
if ((({ Value t239916 = get(i_101607, NM(103), SITE(150383)); less(t239916, get(out10_101504, NM(103), SITE(150384)), 3); }) && ({ Value t239918 = get(i_101607, NM(103), SITE(150385)); less(t239918, ({ Value t239917 = get(out10_101504, NM(103), SITE(150386)); add(t239917, get(out10_101504, NM(85), SITE(150387))); }), 0); }))) {
(void)f4562(self, L5_101501, i_101607, at19_101503, out10_101504);
}
}
}
for (Walk t239919(({ const Value t239920 = w_101512; ({ const Value t239921[] = {get(out10_101504, NM(103), SITE(150388)), ({ Value t239922 = get(out10_101504, NM(103), SITE(150389)); add(t239922, get(out10_101504, NM(85), SITE(150390))); }), TX(616)}; invoke(t239920, NM(100), SITE(150391), t239921, uint32_t(3)); }); })); t239919.next();) { Value i_101608 = t239919.now();
(void)({ const Value t239923 = self; ({ const Value t239924[] = {L5_101501, i_101608, at19_101503, out10_101504}; invoke(t239923, NM(1332), SITE(150392), t239924, uint32_t(4)); }); });
}
return undefined;
}
// back 142414
Value w17139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101616 = c[0]; Value m3_101617 = c[1]; 
return ({ Obj* t239974 = object(3); copyInto(t239974, p_101616); t239974->put(NM(7), Value(({ Value t239975 = get(p_101616, NM(7), SITE(150431)); (num(t239975) - (num(get(p_101616, NM(126), SITE(150432))) * num(m3_101617))); }))); t239974->put(NM(522), ({ Value t239976 = get(p_101616, NM(522), SITE(150433)); add(t239976, Value((num(get(p_101616, NM(186), SITE(150434))) * num(m3_101617)))); })); Value{t239974}; });
}
// pt 143325
Value f17273(Value v_102568, double y_102569, Value P15_102564, Value O2_102565, Value i_102506, Value out10_102507) { Globals& G = *now_; 
Value o3_102570 = ({ const Value t241805[] = {P15_102564, add(O2_102565, Value((num(get(i_102506, NM(271), SITE(152377))) * num(v_102568))))}; call(G.lay3_4169, undefined, t241805, uint32_t(2)); });
return listed({({ Value t241806 = get(P15_102564, NM(7), SITE(152378)); add(t241806, element(o3_102570, 0.0)); }), Value((({ Value t241807 = get(P15_102564, NM(552), SITE(152379)); (num(t241807) - num(get(out10_102507, NM(8), SITE(152380)))); }) + y_102569)), ({ Value t241808 = get(P15_102564, NM(522), SITE(152381)); add(t241808, element(o3_102570, 1.0)); })});
}
// function 145412
Value w17391(const Call& c) { (void)c;   const Value m3_103065 = c.fn->held_()[0];  Value r4_103067 = c[0]; 
return ({ const Value t243142 = r4_103067; ({ const Value t243143[] = {Value(function(w17392, "", 2, {m3_103065}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243142, NM(132), SITE(153619), t243143, uint32_t(2)); }); });
}
// aero 145482
Value w17416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103171 = c[0]; const Value t243264 = c[1]; needObject(t243264); Value len3_103172 = get(t243264, NM(85), SITE(153684)); Value top3_103173 = get(t243264, NM(13), SITE(153685)); Value tail4_103174 = c[2]; 
double z_103175 = (num(len3_103172) - 6.0); double y_103176 = 79.0;
(void)({ top3_103173; undefined; });
(void)({ const Value t243265 = s2_103171; ({ const Value t243266[] = {listed({listed({Value(0.0), Value(y_103176), Value((z_103175 - 14.0))}), listed({Value(0.0), Value(y_103176), Value((z_103175 + 12.0))})}), Value(24.0), TX(568), made(SHAPE(1117), {Value(18.0)})}; invoke(t243265, NM(956), SITE(153686), t243266, uint32_t(4)); }); });
(void)({ const Value t243267 = s2_103171; ({ const Value t243268[] = {listed({listed({Value(0.0), Value(y_103176), Value((z_103175 + 10.0))}), listed({Value(0.0), Value(y_103176), Value((z_103175 + 22.0))}), listed({Value(0.0), Value(y_103176), Value((z_103175 + 42.0))}), listed({Value(0.0), Value(y_103176), Value((z_103175 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1117), {Value(16.0)})}; invoke(t243267, NM(956), SITE(153687), t243268, uint32_t(4)); }); });
(void)({ const Value t243269 = s2_103171; ({ const Value t243270[] = {listed({listed({Value(0.0), Value(y_103176), Value((z_103175 + 44.0))}), listed({Value(0.0), Value(y_103176), Value((z_103175 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1117), {Value(10.0)})}; invoke(t243269, NM(956), SITE(153688), t243270, uint32_t(4)); }); });
{ double q2_103181 = 0.0;
for (; (q2_103181 < 9.0); (q2_103181 = (q2_103181 + 1.0))) {
{
double a2_103182 = (({ double t243272 = q2_103181; (t243272 * G.TAU60_4767); }) / 9.0); Value D11_103183 = listed({Value(std::sin(a2_103182)), Value(std::cos(a2_103182)), Value(0.0)}); Value X_103184 = listed({Value(std::cos(a2_103182)), Value((-std::sin(a2_103182))), Value(0.0)});
(void)({ const Value t243273 = s2_103171; ({ const Value t243274[] = {listed({f17417(20.0, 0.0, 0.0, D11_103183, X_103184, y_103176, z_103175), f17417(46.0, 0.0, 0.0, D11_103183, X_103184, y_103176, z_103175)}), Value(10.6), TX(13930), made(SHAPE(2368), {Value(10.0), Value(true), Value(false)})}; invoke(t243273, NM(956), SITE(153689), t243274, uint32_t(4)); }); });
(void)({ const Value t243275 = s2_103171; ({ const Value t243276[] = {listed({f17417(45.0, 0.0, 0.0, D11_103183, X_103184, y_103176, z_103175), f17417(52.0, 0.0, 0.0, D11_103183, X_103184, y_103176, z_103175), f17417(61.0, 0.0, 0.0, D11_103183, X_103184, y_103176, z_103175)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1117), {Value(10.0)})}; invoke(t243275, NM(956), SITE(153690), t243276, uint32_t(4)); }); });
for (Walk t243277(listed({Value((-1.0)), Value(1.0)})); t243277.next();) { Value e_103191 = t243277.now();
{
(void)({ const Value t243278 = s2_103171; ({ const Value t243279[] = {listed({f17417(18.0, (num(e_103191) * 3.5), 15.0, D11_103183, X_103184, y_103176, z_103175), f17417(60.0, (num(e_103191) * 8.0), 9.0, D11_103183, X_103184, y_103176, z_103175)}), Value(1.1), TX(13931), made(SHAPE(1117), {Value(5.0)})}; invoke(t243278, NM(956), SITE(153691), t243279, uint32_t(4)); }); });
(void)({ const Value t243280 = s2_103171; ({ const Value t243281[] = {listed({f17417(58.0, (num(e_103191) * 8.0), 3.0, D11_103183, X_103184, y_103176, z_103175), f17417(66.0, (num(e_103191) * 8.0), 3.0, D11_103183, X_103184, y_103176, z_103175)}), Value(3.8), TX(13931), made(SHAPE(1117), {Value(7.0)})}; invoke(t243280, NM(956), SITE(153692), t243281, uint32_t(4)); }); });
}
}
(void)({ const Value t243282 = s2_103171; ({ const Value t243283[] = {listed({f17417(19.0, 11.0, (-8.0), D11_103183, X_103184, y_103176, z_103175), f17417(36.0, 14.0, (-13.0), D11_103183, X_103184, y_103176, z_103175), f17417(52.0, 9.0, (-11.0), D11_103183, X_103184, y_103176, z_103175)}), Value(2.7), TX(1955), made(SHAPE(2369), {Value(6.0), Value(false)})}; invoke(t243282, NM(956), SITE(153693), t243283, uint32_t(4)); }); });
}
} }
Value r0_103177 = ({ const Value t243284[] = {Value(0.14), tail4_103174}; call(G.at13_4775, undefined, t243284, uint32_t(2)); }); Value r12_103178 = ({ const Value t243285[] = {Value(1.18), tail4_103174}; call(G.at13_4775, undefined, t243285, uint32_t(2)); }); double n3_103179 = 6.0; Value L5_103180 = ({ const Value t243286 = global(NM(122), SITE(153694)); ({ const Value t243287[] = {made(SHAPE(6), {Value((n3_103179 + 1.0))}), Value(function(w17419, "", 2, {Value(n3_103179), r0_103177, r12_103178}, 2))}; invoke(t243286, NM(123), SITE(153695), t243287, uint32_t(2)); }); });
(void)({ const Value t243288 = s2_103171; ({ const Value t243289[] = {L5_103180, TX(120)}; invoke(t243288, NM(3567), SITE(153696), t243289, uint32_t(2)); }); });
for (Walk t243290(listed({Value(0.36), Value(0.96)})); t243290.next();) { Value x_103196 = t243290.now();
{
Value Z7_103197 = ({ const Value t243291[] = {x_103196, tail4_103174}; call(G.at13_4775, undefined, t243291, uint32_t(2)); }); double h4_103198 = 153.6;
(void)({ const Value t243292 = s2_103171; ({ const Value t243293[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_103197}), listed({Value((-52.0)), Value(147.0), Z7_103197}), listed({Value((-24.0)), Value(h4_103198), Z7_103197}), listed({Value(24.0), Value(h4_103198), Z7_103197}), listed({Value(52.0), Value(147.0), Z7_103197}), listed({Value(74.0), Value(118.0), Z7_103197})}), Value(0.8), TX(13932), made(SHAPE(1117), {Value(5.0)})}; invoke(t243292, NM(956), SITE(153697), t243293, uint32_t(4)); }); });
}
}
return undefined;
}
// toSim 146225
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103440 = c[0]; 
return ({ const Value t244051 = ({ const Value t244049 = G.RULES_4803; ({ const Value t244050[] = {Value(function(w17498, "", 1, {}, 2))}; invoke(t244049, NM(70), SITE(154478), t244050, uint32_t(1)); }); }); ({ const Value t244052[] = {Value(function(w17499, "", 1, {r4_103440}, 2))}; invoke(t244051, NM(16), SITE(154479), t244052, uint32_t(1)); }); });
}
// warm 146233
Value w17503(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5113;
}
// throws 146362
Value w17519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103520 = c[0]; Value far8_103521 = c[1]; 
const Value t244255 = self; needObject(t244255); Value gl_103522 = get(t244255, NM(537), SITE(154676)); Value S44_103523 = ({ const Value t244257 = self; Value t244256 = get(t244257, NM(103), SITE(154677)); if (!truthy(t244256)) { t244256 = ({ const Value t244258[] = {Value(54.0)}; construct(global(NM(205), SITE(154679)), t244258, uint32_t(1)); }); set(t244257, NM(103), t244256, SITE(154678)); } t244256; });
if (truthy(get(self, NM(143), SITE(154680)))) {
for (Walk t244259(get(self, NM(143), SITE(154681))); t244259.next();) { Value q2_103524 = t244259.now();
{
if ((!truthy(get(q2_103524, NM(174), SITE(154682))) || less(get(q2_103524, NM(57), SITE(154683)), far8_103521, 1))) {
continue;
}
double W9_103525 = ({ Value t244260 = get(get(q2_103524, NM(174), SITE(154684)), NM(4), SITE(154685)); (num(t244260) / num(get(q2_103524, NM(1424), SITE(154686)))); });
double j_103526 = 0.0;
for (Walk t244261(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244261.next();) { const Value t244262 = listOf(t244261.now()); Value u_103527 = element(t244262, 0.0); Value v_103528 = element(t244262, 1.0);
{
(void)({ double t244266 = ({ const double t244264 = j_103526; j_103526 = (t244264 + 1.0); t244264; }); ({ const double t244265 = ({ Value t244263 = get(q2_103524, NM(7), SITE(154687)); (num(t244263) - num(element(eye5_103520, 0.0))); }); put(S44_103523, Value(t244266), Value(t244265)); t244265; }); });
(void)({ double t244270 = ({ const double t244268 = j_103526; j_103526 = (t244268 + 1.0); t244268; }); ({ const double t244269 = ({ Value t244267 = get(q2_103524, NM(8), SITE(154688)); (num(t244267) - num(element(eye5_103520, 1.0))); }); put(S44_103523, Value(t244270), Value(t244269)); t244269; }); });
(void)({ double t244274 = ({ const double t244272 = j_103526; j_103526 = (t244272 + 1.0); t244272; }); ({ const double t244273 = ({ Value t244271 = get(q2_103524, NM(4), SITE(154689)); (num(t244271) - num(element(eye5_103520, 2.0))); }); put(S44_103523, Value(t244274), Value(t244273)); t244273; }); });
(void)({ const Value t244276 = u_103527; put(S44_103523, Value(({ const double t244275 = j_103526; j_103526 = (t244275 + 1.0); t244275; })), t244276); t244276; });
(void)({ double t244279 = ({ const double t244277 = j_103526; j_103526 = (t244277 + 1.0); t244277; }); ({ const double t244278 = (truthy(v_103528) ? (1.0 - (num(get(q2_103524, NM(3585), SITE(154690))) / W9_103525)) : 0.0); put(S44_103523, Value(t244279), Value(t244278)); t244278; }); });
(void)({ double t244282 = ({ const double t244280 = j_103526; j_103526 = (t244280 + 1.0); t244280; }); ({ const double t244281 = ((num(u_103527) - 0.5) * W9_103525); put(S44_103523, Value(t244282), Value(t244281)); t244281; }); });
(void)({ double t244285 = ({ const double t244283 = j_103526; j_103526 = (t244283 + 1.0); t244283; }); ({ const double t244284 = (truthy(v_103528) ? 0.0 : (W9_103525 - num(get(q2_103524, NM(3585), SITE(154691))))); put(S44_103523, Value(t244285), Value(t244284)); t244284; }); });
(void)({ const double t244287 = 0.0; put(S44_103523, Value(({ const double t244286 = j_103526; j_103526 = (t244286 + 1.0); t244286; })), Value(t244287)); t244287; });
(void)({ const double t244289 = 0.0; put(S44_103523, Value(({ const double t244288 = j_103526; j_103526 = (t244288 + 1.0); t244288; })), Value(t244289)); t244289; });
}
}
(void)({ const Value t244290 = gl_103522; ({ const Value t244291[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244290, NM(76), SITE(154692), t244291, uint32_t(2)); }); });
(void)({ const Value t244292 = gl_103522; ({ const Value t244293[] = {get(q2_103524, NM(174), SITE(154693))}; invoke(t244292, NM(1137), SITE(154694), t244293, uint32_t(1)); }); });
(void)({ const Value t244294 = gl_103522; ({ const Value t244295[] = {TX(198), S44_103523, Value(54.0)}; invoke(t244294, NM(779), SITE(154695), t244295, uint32_t(3)); }); });
}
}
}
return undefined;
}
// place 148081
Value w17632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104305 = c[0]; Value K2_104306 = c[1]; Value s2_104307 = c[2]; Value own9_104308 = c[3]; 
Value w_104309 = get(A3_104305, NM(4), SITE(156281)); Value t_104310 = get(A3_104305, NM(1565), SITE(156282)); Value l_104311 = get(self, NM(117), SITE(156283)); Value tail4_104312 = ({ const Value t246213 = self; Value t246212 = get(t246213, NM(394), SITE(156284)); if (!truthy(t246212)) { t246212 = Value(array()); set(t246213, NM(394), t246212, SITE(156285)); } t246212; });
(void)({ const double t246215 = ({ const double t246214 = 0.0; set(tail4_104312, NM(82), Value(t246214), SITE(156286)); t246214; }); set(l_104311, NM(82), Value(t246215), SITE(156287)); t246215; });
Value land2_104313 = get(get(w_104309, NM(104), SITE(156288)), NM(80), SITE(156289)); Value H7_104314 = Value(function(w17633, "H7", 1, {w_104309}, 2));
Value rolls_104315 = Value(function(w17634, "rolls", 1, {self}, 2));
for (Walk t246216(get(get(self, NM(807), SITE(156290)), NM(117), SITE(156291))); t246216.next();) { Value o_104321 = t246216.now();
{
double d_104322 = (num(get(o_104321, NM(103), SITE(156292))) - num(s2_104307));
if (((d_104322 < (-G.TAIL_4917)) || (d_104322 > 1500.0))) {
continue;
}
bool past_104323 = (d_104322 < (-14.0));
if ((past_104323 && !(less(get(o_104321, NM(370), SITE(156293)), Value(0.0), 1) && less(get(o_104321, NM(3625), SITE(156294)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t246217[] = {o_104321}; call(rolls_104315, undefined, t246217, uint32_t(1)); });
const Value t246219 = listOf(({ const Value t246218[] = {o_104321, land2_104313}; call(G.keyOf_4916, undefined, t246218, uint32_t(2)); })); Value key7_104324 = element(t246219, 0.0); Value spec2_104325 = element(t246219, 1.0);
Value parts5_104326 = ({ const Value t246220 = get(A3_104305, NM(173), SITE(156295)); ({ const Value t246221[] = {key7_104324, spec2_104325}; invoke(t246220, NM(1146), SITE(156296), t246221, uint32_t(2)); }); });
if (!truthy(parts5_104326)) {
continue;
}
Value aside7_104327 = ({ double t246228 = (-(num(({ const Value t246222 = w_104309; ({ const Value t246223[] = {get(o_104321, NM(103), SITE(156297)), get(o_104321, NM(81), SITE(156298)), get(o_104321, NM(370), SITE(156299))}; invoke(t246222, NM(522), SITE(156300), t246223, uint32_t(3)); }); })) - 30.0)); add(Value(t246228), ({ const Value t246227 = ({ Value t246225; t246225 = get(({ const Value t246226 = get(o_104321, NM(1572), SITE(156301)); if (t246226.none()) goto L246224; get(t246226, NM(124), SITE(156302)); }), NM(271), SITE(156303)); L246224: t246225; }); truthy(t246227) ? t246227 : Value(0.0); })); }); Value bad_104328 = ({ Value t246230; t246230 = ({ const Value t246231 = get(o_104321, NM(1572), SITE(156304)); if (t246231.none()) goto L246229; get(t246231, NM(124), SITE(156305)); }); L246229: t246230; }); Value own__104329 = ({ const Value t246233 = o_104321; Value t246232 = get(t246233, NM(3626), SITE(156306)); if (!truthy(t246232)) { t246232 = Value(object()); set(t246233, NM(3626), t246232, SITE(156307)); } t246232; }); Value st6_104330 = ({ const Value t246234[] = {o_104321, Value(function(w17635, "", 0, {o_104321, H7_104314}, 2))}; call(G.sure_4915, undefined, t246234, uint32_t(2)); });
if (!truthy(st6_104330)) {
continue;
}
if (({ Value t246235 = get(own__104329, NM(507), SITE(156308)); !equal(t246235, get(self, NM(507), SITE(156309))); })) {
{
(void)({ const Value t246236 = get(self, NM(507), SITE(156310)); set(own__104329, NM(507), t246236, SITE(156311)); t246236; });
(void)({ Value t246252 = get(o_104321, NM(103), SITE(156312)); Value t246253 = get(o_104321, NM(370), SITE(156313)); double t246254 = (0.28 * num(get(element(parts5_104326, 0.0), NM(85), SITE(156314)))); Value t246255 = get(self, NM(2648), SITE(156315)); double t246256 = ({ double t246241 = ({ double t246240 = Jpow(num(({ const Value t246237 = get(o_104321, NM(296), SITE(156316)); truthy(t246237) ? t246237 : Value(0.0); })), 2.0); (t246240 * num(get(({ const Value t246238 = t_104310; ({ const Value t246239[] = {get(o_104321, NM(103), SITE(156317)), Value(object())}; invoke(t246238, NM(81), SITE(156318), t246239, uint32_t(2)); }); }), NM(152), SITE(156319)))); }); (t246241 * num(get(o_104321, NM(370), SITE(156320)))); }); Value t246257 = ({ const Value t246242 = get(o_104321, NM(60), SITE(156321)); truthy(t246242) ? t246242 : Value(0.0); }); Value t246258 = (truthy(get(o_104321, NM(1518), SITE(156326))) ? ({ const Value t246243 = G.BIKES2_4911; ({ const Value t246244[] = {get(o_104321, NM(152), SITE(156322))}; invoke(t246243, NM(84), SITE(156323), t246244, uint32_t(1)); }); }) : ({ const Value t246245 = G.TWO_4912; ({ const Value t246246[] = {get(o_104321, NM(152), SITE(156324))}; invoke(t246245, NM(84), SITE(156325), t246246, uint32_t(1)); }); })); Value t246259 = element(parts5_104326, 1.0); f915(own__104329, t246252, aside7_104327, t246253, t246254, t246255, t246256, t246257, t246258, t246259, (truthy((truthy(get(o_104321, NM(1518), SITE(156332))) ? ({ const Value t246248 = G.BIKES2_4911; ({ const Value t246249[] = {get(o_104321, NM(152), SITE(156328))}; invoke(t246248, NM(84), SITE(156329), t246249, uint32_t(1)); }); }) : ({ const Value t246250 = G.TWO_4912; ({ const Value t246251[] = {get(o_104321, NM(152), SITE(156330))}; invoke(t246250, NM(84), SITE(156331), t246251, uint32_t(1)); }); }))) ? ({ const Value t246247 = get(o_104321, NM(804), SITE(156327)); truthy(t246247) ? t246247 : Value(0.0); }) : null)); });
if (truthy(get(o_104321, NM(3031), SITE(156333)))) {
{
if (truthy(get(own__104329, NM(683), SITE(156334)))) {
(void)({ const Value t246260 = get(own__104329, NM(683), SITE(156335)); const Value t246262 = get(t246260, NM(278), SITE(156336)); const Value t246263 = add(t246262, Value(({ double t246264 = (0.8 * num(get(o_104321, NM(3031), SITE(156337)))); (t246264 * num(get(o_104321, NM(370), SITE(156338)))); }))); set(t246260, NM(278), t246263, SITE(156339)); t246263; });
} else {
(void)({ const Value t246265 = own__104329; const Value t246267 = get(t246265, NM(374), SITE(156340)); const Value t246268 = add(t246267, Value(({ double t246269 = (0.09 * num(get(o_104321, NM(3031), SITE(156341)))); (t246269 * num(get(o_104321, NM(370), SITE(156342)))); }))); set(t246265, NM(374), t246268, SITE(156343)); t246268; });
}
(void)({ const double t246270 = 0.0; set(o_104321, NM(3031), Value(t246270), SITE(156344)); t246270; });
}
}
Value g_104331 = get(o_104321, NM(639), SITE(156345));
if (truthy(({ const Value t246272 = g_104331; !truthy(t246272) ? t246272 : Value(({ Value t246271 = get(g_104331, NM(81), SITE(156346)); equal(t246271, get(get(self, NM(807), SITE(156347)), NM(507), SITE(156348))); })); }))) {
{
(void)({ const Value t246273 = get(g_104331, NM(858), SITE(156349)); set(own__104329, NM(858), t246273, SITE(156350)); t246273; });
(void)({ const Value t246274 = get(g_104331, NM(859), SITE(156351)); set(own__104329, NM(859), t246274, SITE(156352)); t246274; });
(void)({ const Value t246275 = get(g_104331, NM(394), SITE(156353)); set(own__104329, NM(394), t246275, SITE(156354)); t246275; });
}
}
}
}
(void)({ const Value t246276 = parts5_104326; ({ const Value t246277[] = {Value(function(w17636, "", 2, {st6_104330, o_104321, t_104310, aside7_104327, own__104329, Value(past_104323), tail4_104312, l_104311, s2_104307, bad_104328}, 2))}; invoke(t246276, NM(21), SITE(156355), t246277, uint32_t(1)); }); });
}
}
Value G23_104316 = (truthy(({ const bool t246279 = ({ Value t246278 = get(get(self, NM(807), SITE(156358)), NM(117), SITE(156359)); equal(t246278, ({ 0.0; undefined; })); }); t246279 ? Value(t246279) : get(w_104309, NM(457), SITE(156360)); })) ? null : get(get(K2_104306, NM(104), SITE(156356)), NM(1524), SITE(156357))); Value here3_104317 = ({ const Value t246284 = G23_104316; !truthy(t246284) ? t246284 : ({ const Value t246282 = ({ const Value t246280 = w_104309; ({ const Value t246281[] = {Value((num(s2_104307) - 260.0)), add(s2_104307, Value(900.0))}; invoke(t246280, NM(100), SITE(156361), t246281, uint32_t(2)); }); }); ({ const Value t246283[] = {Value(function(w17637, "", 1, {}, 2))}; invoke(t246282, NM(70), SITE(156362), t246283, uint32_t(1)); }); }); });
if (truthy(here3_104317)) {
for (Walk t246285(here3_104317); t246285.next();) { Value i_104340 = t246285.now();
for (Walk t246286(({ Arr* t246287 = array(2); spread(t246287, f4568(w_104309, i_104340)); spread(t246287, (equal(get(G23_104316, NM(532), SITE(156364)), i_104340) ? get(G23_104316, NM(117), SITE(156363)) : Value(array()))); Value{t246287}; })); t246286.next();) { Value o_104341 = t246286.now();
{
double d_104342 = (num(get(o_104341, NM(103), SITE(156365))) - num(s2_104307));
if (((d_104342 < (-14.0)) || (d_104342 > 900.0))) {
continue;
}
(void)({ const Value t246288[] = {o_104341}; call(rolls_104315, undefined, t246288, uint32_t(1)); });
if (truthy(({ const Value t246291 = get(o_104341, NM(3620), SITE(156366)); !truthy(t246291) ? t246291 : Value(({ Value t246290 = get(o_104341, NM(3627), SITE(156367)); !equal(t246290, ({ const Value t246289[] = {o_104341}; call(G.nobody_4782, undefined, t246289, uint32_t(1)); })); })); }))) {
{
Value k_104349 = ({ const Value t246292[] = {o_104341, land2_104313}; call(G.specOf_4784, undefined, t246292, uint32_t(2)); });
if (truthy(({ const Value t246293 = get(A3_104305, NM(173), SITE(156368)); ({ Arr* t246294 = array(1); spread(t246294, k_104349); const Value t246294r = invoke(t246293, NM(1146), SITE(156369), t246294->a, uint32_t(t246294->n)); keep(t246294); t246294r; }); }))) {
{
(void)({ const Value t246295 = k_104349; set(o_104341, NM(3620), t246295, SITE(156370)); t246295; });
(void)({ const Value t246297 = ({ const Value t246296[] = {o_104341}; call(G.nobody_4782, undefined, t246296, uint32_t(1)); }); set(o_104341, NM(3627), t246297, SITE(156371)); t246297; });
}
}
}
} else {
if (!truthy(get(o_104341, NM(3620), SITE(156372)))) {
(void)({ const Value t246299 = ({ const Value t246298[] = {o_104341}; call(G.nobody_4782, undefined, t246298, uint32_t(1)); }); set(o_104341, NM(3627), t246299, SITE(156373)); t246299; });
}
}
const Value t246303 = listOf(({ const Value t246301 = o_104341; Value t246300 = get(t246301, NM(3620), SITE(156374)); if (!truthy(t246300)) { t246300 = ({ const Value t246302[] = {o_104341, land2_104313}; call(G.specOf_4784, undefined, t246302, uint32_t(2)); }); set(t246301, NM(3620), t246300, SITE(156375)); } t246300; })); Value key7_104343 = element(t246303, 0.0); Value spec2_104344 = element(t246303, 1.0); Value parts5_104345 = ({ const Value t246304 = get(A3_104305, NM(173), SITE(156376)); ({ const Value t246305[] = {key7_104343, spec2_104344}; invoke(t246304, NM(1146), SITE(156377), t246305, uint32_t(2)); }); });
if (!truthy(parts5_104345)) {
continue;
}
bool still13_104346 = ((less(get(o_104341, NM(442), SITE(156378)), Value(20.0), 1) && equal(get(o_104341, NM(174), SITE(156379)), Value(99.0))) && !truthy(get(o_104341, NM(1594), SITE(156380)))); Value st6_104347 = ({ const Value t246306[] = {o_104341, Value(function(w17638, "", 0, {o_104341, H7_104314}, 2))}; call(G.sure_4915, undefined, t246306, uint32_t(2)); }); Value lie2_104348 = (still13_104346 ? Value(0.0) : ({ const Value t246307[] = {Value(({ Value t246308 = get(o_104341, NM(103), SITE(156381)); (num(t246308) - num(get(i_104340, NM(103), SITE(156382)))); })), get(o_104341, NM(442), SITE(156383))}; call(G.slope_2035, undefined, t246307, uint32_t(2)); }));
if (truthy(st6_104347)) {
(void)({ const Value t246309 = parts5_104345; ({ const Value t246310[] = {Value(function(w17639, "", 2, {st6_104347, Value(still13_104346), o_104341, t_104310, i_104340, l_104311, s2_104307, H7_104314, lie2_104348, w_104309}, 2))}; invoke(t246309, NM(21), SITE(156384), t246310, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_104309, NM(457), SITE(156385)))) {
(void)({ const Value t246311 = self; ({ const Value t246312[] = {A3_104305, K2_104306, s2_104307, H7_104314}; invoke(t246311, NM(1486), SITE(156386), t246312, uint32_t(4)); }); });
}
(void)({ const Value t246313 = l_104311; ({ const Value t246314[] = {Value(function(w17640, "", 2, {}, 2))}; invoke(t246313, NM(78), SITE(156387), t246314, uint32_t(1)); }); });
if (truthy(own9_104308)) {
{
Value W9_104358 = get(own9_104308, NM(1572), SITE(156388)); Value b_104359 = ({ Value t246316; t246316 = ({ const Value t246317 = W9_104358; if (t246317.none()) goto L246315; get(t246317, NM(124), SITE(156389)); }); L246315: t246316; }); Value gone2_104360 = (truthy(({ const Value t246326 = ({ const Value t246325 = ({ const Value t246324 = W9_104358; !truthy(t246324) ? t246324 : ({ Value t246322; t246322 = ({ const Value t246323 = get(W9_104358, NM(744), SITE(156394)); if (t246323.none()) goto L246321; get(t246323, NM(2210), SITE(156395)); }); L246321: t246322; }); }); !truthy(t246325) ? t246325 : get(get(W9_104358, NM(744), SITE(156396)), NM(1785), SITE(156397)); }); !truthy(t246326) ? t246326 : Value(equal(get(get(W9_104358, NM(186), SITE(156398)), NM(83), SITE(156399)), TX(775))); })) ? ({ const Value t246318 = get(A3_104305, NM(173), SITE(156390)); ({ const Value t246319[] = {add(get(own9_104308, NM(221), SITE(156391)), TX(252)), ({ Obj* t246320 = object(2); copyInto(t246320, get(own9_104308, NM(2444), SITE(156392))); t246320->put(NM(172), Value(true)); Value{t246320}; })}; invoke(t246318, NM(1146), SITE(156393), t246319, uint32_t(2)); }); }) : null); Value left_104361 = (truthy(({ const Value t246333 = get(own9_104308, NM(1580), SITE(156404)); !truthy(t246333) ? t246333 : ({ const Value t246332 = get(({ Value t246330 = G.ART2_708; element(t246330, get(get(own9_104308, NM(2444), SITE(156405)), NM(1518), SITE(156406))); }), NM(137), SITE(156407)); truthy(t246332) ? t246332 : get(({ Value t246331 = G.ART2_708; element(t246331, get(get(own9_104308, NM(2444), SITE(156408)), NM(1518), SITE(156409))); }), NM(378), SITE(156410)); }); })) ? ({ const Value t246327 = get(A3_104305, NM(173), SITE(156400)); ({ const Value t246328[] = {add(get(own9_104308, NM(221), SITE(156401)), TX(252)), ({ Obj* t246329 = object(2); copyInto(t246329, get(own9_104308, NM(2444), SITE(156402))); t246329->put(NM(172), Value(true)); Value{t246329}; })}; invoke(t246327, NM(1146), SITE(156403), t246328, uint32_t(2)); }); }) : null); Value parts5_104362 = ({ const Value t246337 = ({ const Value t246334 = gone2_104360; truthy(t246334) ? t246334 : left_104361; }); truthy(t246337) ? t246337 : ({ const Value t246335 = get(A3_104305, NM(173), SITE(156411)); ({ const Value t246336[] = {get(own9_104308, NM(221), SITE(156412)), get(own9_104308, NM(2444), SITE(156413))}; invoke(t246335, NM(1146), SITE(156414), t246336, uint32_t(2)); }); }); });
if (truthy(({ const Value t246339 = ({ const Value t246338 = W9_104358; !truthy(t246338) ? t246338 : Value(equal(get(get(W9_104358, NM(186), SITE(156415)), NM(83), SITE(156416)), TX(775))); }); !truthy(t246339) ? t246339 : get(own9_104308, NM(1322), SITE(156417)); }))) {
(void)({ const Value t246340 = get(A3_104305, NM(173), SITE(156418)); ({ const Value t246341[] = {add(get(own9_104308, NM(221), SITE(156419)), TX(252)), ({ Obj* t246342 = object(2); copyInto(t246342, get(own9_104308, NM(2444), SITE(156420))); t246342->put(NM(172), Value(true)); Value{t246342}; })}; invoke(t246340, NM(1146), SITE(156421), t246341, uint32_t(2)); }); });
}
Value at19_104363 = ({ const Value t246343 = t_104310; ({ const Value t246344[] = {s2_104307, Value(object())}; invoke(t246343, NM(81), SITE(156422), t246344, uint32_t(2)); }); }); double g_104364 = std::atan((({ Value t246345 = f17633(add(s2_104307, Value(1.5)), w_104309); (num(t246345) - num(f17633(Value((num(s2_104307) - 1.5)), w_104309))); }) / 3.0));
(void)({ const Value t246403 = ({ const Value t246402 = parts5_104362; !truthy(t246402) ? t246402 : made(SHAPE(2408), {null, ({ const Value t246346 = get(own9_104308, NM(610), SITE(156423)); truthy(t246346) ? t246346 : Value(0.0); }), element(parts5_104362, 0.0), Value(0.0), ({ Value t246348; t246348 = ({ const Value t246349 = W9_104358; if (t246349.none()) goto L246347; ({ const Value t246350[] = {element(parts5_104362, 0.0)}; invoke(t246349, NM(3628), SITE(156424), t246350, uint32_t(1)); }); }); L246347: t246348; }), ({ Value t246357 = get(at19_104363, NM(7), SITE(156425)); add(t246357, Value(({ double t246356 = std::cos(num(get(at19_104363, NM(60), SITE(156426)))); (t246356 * num(({ Value t246355 = get(self, NM(271), SITE(156427)); add(t246355, ({ const Value t246354 = ({ Value t246352; t246352 = ({ const Value t246353 = b_104359; if (t246353.none()) goto L246351; get(t246353, NM(271), SITE(156428)); }); L246351: t246352; }); truthy(t246354) ? t246354 : Value(0.0); })); }))); }))); }), ({ Value t246366 = ({ Value t246365 = ({ Value t246364 = ({ Value t246359 = get(at19_104363, NM(8), SITE(156429)); add(t246359, ({ const Value t246358 = get(own9_104308, NM(145), SITE(156430)); truthy(t246358) ? t246358 : Value(0.0); })); }); add(t246364, ({ const Value t246363 = ({ Value t246361; t246361 = ({ const Value t246362 = b_104359; if (t246362.none()) goto L246360; get(t246362, NM(145), SITE(156431)); }); L246360: t246361; }); truthy(t246363) ? t246363 : Value(0.0); })); }); add(t246365, get(self, NM(3622), SITE(156432))); }); add(t246366, get(get(self, NM(3196), SITE(156433)), NM(893), SITE(156434))); }), ({ Value t246373 = get(at19_104363, NM(522), SITE(156435)); add(t246373, Value(({ double t246372 = std::sin(num(get(at19_104363, NM(60), SITE(156436)))); (t246372 * num(({ Value t246371 = get(self, NM(271), SITE(156437)); add(t246371, ({ const Value t246370 = ({ Value t246368; t246368 = ({ const Value t246369 = b_104359; if (t246369.none()) goto L246367; get(t246369, NM(271), SITE(156438)); }); L246367: t246368; }); truthy(t246370) ? t246370 : Value(0.0); })); }))); }))); }), ({ Value t246381 = ({ Value t246376 = ({ Value t246374 = get(at19_104363, NM(60), SITE(156439)); add(t246374, get(self, NM(610), SITE(156440))); }); add(t246376, ({ const Value t246375 = get(own9_104308, NM(2222), SITE(156441)); truthy(t246375) ? t246375 : Value(0.0); })); }); add(t246381, ({ const Value t246380 = ({ Value t246378; t246378 = ({ const Value t246379 = b_104359; if (t246379.none()) goto L246377; get(t246379, NM(858), SITE(156442)); }); L246377: t246378; }); truthy(t246380) ? t246380 : Value(0.0); })); }), ({ Value t246389 = ({ Value t246384 = ({ Value t246382 = add(Value(g_104364), get(self, NM(860), SITE(156443))); add(t246382, get(get(self, NM(3196), SITE(156444)), NM(860), SITE(156445))); }); add(t246384, ({ const Value t246383 = get(own9_104308, NM(380), SITE(156446)); truthy(t246383) ? t246383 : Value(0.0); })); }); add(t246389, ({ const Value t246388 = ({ Value t246386; t246386 = ({ const Value t246387 = b_104359; if (t246387.none()) goto L246385; get(t246387, NM(380), SITE(156447)); }); L246385: t246386; }); truthy(t246388) ? t246388 : Value(0.0); })); }), ({ Value t246399 = ({ Value t246394 = ({ Value t246392 = ({ Value t246391 = ({ Value t246390 = get(self, NM(374), SITE(156448)); add(t246390, get(self, NM(3621), SITE(156449))); }); add(t246391, get(self, NM(566), SITE(156450))); }); add(t246392, get(get(self, NM(3196), SITE(156451)), NM(374), SITE(156452))); }); add(t246394, ({ const Value t246393 = get(own9_104308, NM(374), SITE(156453)); truthy(t246393) ? t246393 : Value(0.0); })); }); add(t246399, ({ const Value t246398 = ({ Value t246396; t246396 = ({ const Value t246397 = b_104359; if (t246397.none()) goto L246395; get(t246397, NM(374), SITE(156454)); }); L246395: t246396; }); truthy(t246398) ? t246398 : Value(0.0); })); }), ({ const Value t246400 = get(own9_104308, NM(392), SITE(156455)); truthy(t246400) ? t246400 : Value(0.0); }), Value(!!truthy(get(own9_104308, NM(158), SITE(156456)))), ({ const Value t246401 = get(own9_104308, NM(66), SITE(156457)); truthy(t246401) ? t246401 : Value(0.0); })}); }); set(self, NM(1072), t246403, SITE(156458)); t246403; });
}
} else {
(void)({ const Value t246404 = null; set(self, NM(1072), t246404, SITE(156459)); t246404; });
}
(void)({ const Value t246405 = get(A3_104305, NM(173), SITE(156460)); invoke(t246405, NM(2455), SITE(156461), nullptr, uint32_t(0)); });
return undefined;
}
// function 148168
Value w17643(const Call& c) { (void)c;     Value q2_104376 = c[0]; 
return Value((equal(element(q2_104376, 0.0), TX(2054)) && !truthy(get(element(q2_104376, 3.0), NM(296), SITE(156572)))));
}
// squat 150141
Value w17831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// function 150456
Value w17864(const Call& c) { (void)c;   const Value box11_105632 = c.fn->held_()[0]; const double mid6_105637 = num(c.fn->held_()[1]); Box* q2_105633 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t250068 = listOf(c[0]); Value a2_105694 = element(t250068, 0.0); Value b_105695 = element(t250068, 1.0); Value top3_105696 = element(t250068, 3.0); 
return listed({({ Value t250069 = add(get(box11_105632, NM(7), SITE(159818)), Value(mid6_105637)); add(t250069, Value((num(a2_105694) * num(get(q2_105633->v, NM(152), SITE(159819)))))); }), ({ Value t250070 = add(get(box11_105632, NM(7), SITE(159820)), Value(mid6_105637)); add(t250070, Value((num(b_105695) * num(get(q2_105633->v, NM(152), SITE(159821)))))); }), Value(({ Value t250072 = ({ Value t250071 = get(box11_105632, NM(8), SITE(159822)); add(t250071, get(q2_105633->v, NM(863), SITE(159823))); }); (num(t250072) - (num(top3_105696) * num(get(q2_105633->v, NM(152), SITE(159824))))); }))});
}
// hand 151634
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value o_106260 = c[0]; Value s2_106261 = c[1]; Value n3_106262 = c[2]; 
Value q2_106263 = element(G.SPOTS_5060, n3_106262);
(void)({ double t251098 = (9.0 + (num(s2_106261) * 2.0)); ({ const Value t251097 = element(q2_106263, 0.0); put(o_106260, Value(t251098), t251097); t251097; }); });
(void)({ double t251100 = (10.0 + (num(s2_106261) * 2.0)); ({ const Value t251099 = element(q2_106263, 1.0); put(o_106260, Value(t251100), t251099); t251099; }); });
return undefined;
}
// behind 153196
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106857 = c[0]; Value v_106858 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(162241))) || !truthy(get(self, NM(3463), SITE(162242))))) {
return undefined;
}
Value y_106859 = get(v_106858, NM(8), SITE(162243)); Value X_106860 = get(v_106858, NM(481), SITE(162244)); Value M7_106861 = get(self, NM(1424), SITE(162245));
(void)({ const Value t253245 = x_106857; invoke(t253245, NM(35), SITE(162246), nullptr, uint32_t(0)); });
(void)({ const Value t253246 = TX(241); set(x_106857, NM(325), t253246, SITE(162247)); t253246; });
(void)({ const Value t253247 = TX(225); set(x_106857, NM(303), t253247, SITE(162248)); t253247; });
if (!truthy(get(self, NM(3817), SITE(162249)))) {
{
{ double i_106862 = 0.0;
for (; ({ double t253249 = i_106862; (t253249 < (G.NM3_4581 * 4.0)); }); (void)(i_106862 = (i_106862 + 4.0))) {
if (truthy(element(M7_106861, (i_106862 + 3.0)))) {
{
Value a2_106863 = ({ const Value t253250[] = {element(M7_106861, i_106862)}; call(X_106860, undefined, t253250, uint32_t(1)); }); Value b_106864 = ({ const Value t253251[] = {element(M7_106861, (i_106862 + 1.0))}; call(X_106860, undefined, t253251, uint32_t(1)); });
if ((less(b_106864, Value(0.0), 0) || less(a2_106863, get(v_106858, NM(4), SITE(162250)), 1))) {
continue;
}
bool oil3_106865 = equal(element(M7_106861, (i_106862 + 3.0)), Value(2.0));
(void)({ const Value t253252 = element(M7_106861, (i_106862 + 2.0)); set(x_106857, NM(30), t253252, SITE(162251)); t253252; });
(void)({ const Value t253257 = (truthy(get(self, NM(372), SITE(162253))) ? ({ const Value t253253 = self; ({ const Value t253254[] = {({ Value t253255 = G.MARKR_5098; element(t253255, (num(element(M7_106861, (i_106862 + 3.0))) - 1.0)); })}; invoke(t253253, NM(372), SITE(162252), t253254, uint32_t(1)); }); }) : ({ Value t253256 = G.MARK_5097; element(t253256, (num(element(M7_106861, (i_106862 + 3.0))) - 1.0)); })); set(x_106857, NM(27), t253257, SITE(162254)); t253257; });
(void)({ const Value t253258 = x_106857; ({ const Value t253259[] = {a2_106863, add(y_106859, Value((oil3_106865 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106864) - num(a2_106863)))), Value((oil3_106865 ? 1.5 : 2.0))}; invoke(t253258, NM(46), SITE(162255), t253259, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t253260 = 1.0; set(x_106857, NM(30), Value(t253260), SITE(162256)); t253260; });
if (truthy(get(self, NM(101), SITE(162257)))) {
{
Value p_106866 = ({ const Value t253261[] = {get(self, NM(101), SITE(162258))}; call(X_106860, undefined, t253261, uint32_t(1)); });
if ((less(p_106866, add(get(v_106858, NM(4), SITE(162259)), Value(20.0)), 0) && less(p_106866, Value((-400.0)), 1))) {
(void)({ const Value t253262 = self; ({ const Value t253263[] = {x_106857, v_106858, p_106866}; invoke(t253262, NM(568), SITE(162260), t253263, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(162261)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(162262)), NM(1913), SITE(162263)), Value(3.0), 0))) {
(void)({ const Value t253264 = self; ({ const Value t253265[] = {x_106857, v_106858}; invoke(t253264, NM(489), SITE(162264), t253265, uint32_t(2)); }); });
}
}
}
(void)({ const Value t253266 = self; ({ const Value t253267[] = {x_106857, v_106858}; invoke(t253266, NM(2905), SITE(162265), t253267, uint32_t(2)); }); });
(void)({ const Value t253268 = self; ({ const Value t253269[] = {x_106857, v_106858}; invoke(t253268, NM(1839), SITE(162266), t253269, uint32_t(2)); }); });
(void)({ const Value t253270 = self; ({ const Value t253271[] = {x_106857, v_106858, Value(0.0)}; invoke(t253270, NM(3258), SITE(162267), t253271, uint32_t(3)); }); });
{ double i_106867 = 0.0;
for (; ({ double t253273 = i_106867; less(Value(t253273), lengthOf(get(self, NM(200), SITE(162268)), SITE(162269)), 0); }); (i_106867 = (i_106867 + 1.0))) {
if (!truthy(get(({ Value t253274 = get(self, NM(200), SITE(162270)); element(t253274, i_106867); }), NM(1964), SITE(162271)))) {
(void)({ const Value t253275 = self; ({ const Value t253276[] = {x_106857, v_106858, ({ Value t253277 = get(self, NM(200), SITE(162272)); element(t253277, i_106867); })}; invoke(t253275, NM(764), SITE(162273), t253276, uint32_t(3)); }); });
}
} }
(void)({ const Value t253278 = x_106857; invoke(t253278, NM(40), SITE(162274), nullptr, uint32_t(0)); });
return undefined;
}
// wreck 153485
Value w18065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106981 = c[0]; Value ox_106982 = c[1]; Value y_106983 = c[2]; Value k_106984 = c[3]; Value c2_106985 = c[4]; Value o_106986 = c[5]; 
if (less(get(c2_106985, NM(174), SITE(162631)), Value(2.6), 0)) {
{
(void)({ const Value t253627 = self; ({ const Value t253628[] = {x_106981, ox_106982, y_106983, k_106984, c2_106985, o_106986}; invoke(t253627, NM(1991), SITE(162632), t253628, uint32_t(6)); }); });
return undefined;
}
}
Value g_106987 = get(self, NM(3463), SITE(162633)); Value q2_106988 = ({ const Value t253630 = get(({ const Value t253629 = x_106981; invoke(t253629, NM(471), SITE(162634), nullptr, uint32_t(0)); }), NM(60), SITE(162635)); truthy(t253630) ? t253630 : Value(1.0); }); double W9_106989 = std::ceil(((({ Value t253631 = get(g_106987, NM(166), SITE(162636)); (num(t253631) - num(get(g_106987, NM(394), SITE(162637)))); }) + 1.0) * num(k_106984))); double H7_106990 = std::ceil((num(add(get(g_106987, NM(227), SITE(162638)), Value(1.0))) * num(k_106984)));
Value p_106991 = get(self, NM(1962), SITE(162639));
if (!truthy(p_106991)) {
{
(void)(p_106991 = ({ const Value t253634 = ({ const Value t253632 = global(NM(5), SITE(162640)); ({ const Value t253633[] = {TX(19)}; invoke(t253632, NM(41), SITE(162641), t253633, uint32_t(1)); }); }); set(self, NM(1962), t253634, SITE(162642)); t253634; }));
(void)({ const double t253635 = 0.0; set(p_106991, NM(152), Value(t253635), SITE(162643)); t253635; });
}
}
if ((((std::fabs(((num(get(p_106991, NM(152), SITE(162644))) / num(k_106984)) - 1.0)) > 0.004) || !equal(get(p_106991, NM(780), SITE(162645)), q2_106988)) || !equal(get(p_106991, NM(267), SITE(162646)), c2_106985))) {
{
(void)({ Value t253637 = p_106991; ({ const double t253636 = (W9_106989 * num(q2_106988)); set(t253637, NM(29), Value(t253636), SITE(162647)); t253636; }); });
(void)({ Value t253639 = p_106991; ({ const double t253638 = (H7_106990 * num(q2_106988)); set(t253639, NM(42), Value(t253638), SITE(162648)); t253638; }); });
(void)({ const Value t253640 = k_106984; set(p_106991, NM(152), t253640, SITE(162649)); t253640; });
(void)({ const Value t253641 = q2_106988; set(p_106991, NM(780), t253641, SITE(162650)); t253641; });
(void)({ const Value t253642 = c2_106985; set(p_106991, NM(267), t253642, SITE(162651)); t253642; });
Value z_106992 = ({ const Value t253643 = p_106991; ({ const Value t253644[] = {TX(20)}; invoke(t253643, NM(43), SITE(162652), t253644, uint32_t(1)); }); });
(void)({ const Value t253645 = z_106992; ({ const Value t253646[] = {q2_106988, q2_106988}; invoke(t253645, NM(188), SITE(162653), t253646, uint32_t(2)); }); });
(void)({ const Value t253647 = self; ({ const Value t253648[] = {z_106992, Value(((0.5 - num(get(g_106987, NM(394), SITE(162654)))) * num(k_106984))), Value((H7_106990 - 4.0)), k_106984, c2_106985, o_106986}; invoke(t253647, NM(1991), SITE(162655), t253648, uint32_t(6)); }); });
}
}
(void)({ const Value t253649 = x_106981; ({ const Value t253650[] = {p_106991, Value((Jround(((num(ox_106982) - ((0.5 - num(get(g_106987, NM(394), SITE(162656)))) * num(k_106984))) * num(q2_106988))) / num(q2_106988))), Value((Jround((((num(y_106983) - H7_106990) + 4.0) * num(q2_106988))) / num(q2_106988))), Value((num(get(p_106991, NM(29), SITE(162657))) / num(q2_106988))), Value((num(get(p_106991, NM(42), SITE(162658))) / num(q2_106988)))}; invoke(t253649, NM(47), SITE(162659), t253650, uint32_t(5)); }); });
return undefined;
}
// hole 153623
Value w18069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107082 = c[0]; Value ox_107083 = c[1]; Value y_107084 = c[2]; Value k_107085 = c[3]; 
Value q2_107086 = get(self, NM(1077), SITE(162816));
for (Walk t253800(get(q2_107086, NM(117), SITE(162817))); t253800.next();) { Value p_107087 = t253800.now();
(void)({ const Value t253801 = x_107082; ({ const Value t253802[] = {add(ox_107083, Value((num(element(p_107087, 0.0)) * num(k_107085)))), Value((num(y_107084) - (num(element(p_107087, 1.0)) * num(k_107085))))}; invoke(t253801, NM(276), SITE(162818), t253802, uint32_t(2)); }); });
}
{ Value i_107088 = lengthOf(get(q2_107086, NM(61), SITE(162819)), SITE(162820));
for (; truthy(({ const double t253804 = num(i_107088); i_107088 = Value((t253804 - 1.0)); t253804; })); ) {
(void)({ const Value t253805 = x_107082; ({ const Value t253806[] = {add(ox_107083, Value((num(element(({ Value t253807 = get(q2_107086, NM(61), SITE(162821)); element(t253807, i_107088); }), 0.0)) * num(k_107085)))), Value((num(y_107084) - (num(element(({ Value t253808 = get(q2_107086, NM(61), SITE(162822)); element(t253808, i_107088); }), 1.0)) * num(k_107085))))}; invoke(t253805, NM(276), SITE(162823), t253806, uint32_t(2)); }); });
} }
(void)({ const Value t253809 = x_107082; invoke(t253809, NM(277), SITE(162824), nullptr, uint32_t(0)); });
return undefined;
}
// sh4 154558
Value f18136(Value v_107614, Value k_107615) { 
return ({ const Value t255255 = v_107614; ({ const Value t255256[] = {Value(function(w18137, "", 1, {k_107615}, 2))}; invoke(t255255, NM(16), SITE(164098), t255256, uint32_t(1)); }); });
}
// css8 154716
Value w18149(const Call& c) { (void)c;     Value c2_107760 = c[0]; Value t255531 = c[1]; if (t255531.undef()) t255531 = Value(1.0); Value a2_107761 = t255531; 
return glue({TX(218), ({ const Value t255532 = c2_107760; ({ const Value t255533[] = {Value(function(w18150, "", 1, {}, 2))}; invoke(t255532, NM(16), SITE(164316), t255533, uint32_t(1)); }); }), TX(1), a2_107761, TX(22)});
}
// keys3 156027
Value w18269(const Call& c) { (void)c;     Value id_108313 = c[0]; 
return ({ const Value t257453 = ({ const Value t257451 = global(NM(50), SITE(166281)); ({ const Value t257452[] = {global(NM(3882), SITE(166282))}; invoke(t257451, NM(112), SITE(166283), t257452, uint32_t(1)); }); }); ({ const Value t257454[] = {Value(function(w18270, "", 1, {id_108313}, 2))}; invoke(t257453, NM(70), SITE(166284), t257454, uint32_t(1)); }); });
}
// at19 156230
Value w18300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257635 = get(self, NM(488), SITE(166476)); ({ const Value t257636[] = {TX(14147)}; invoke(t257635, NM(2586), SITE(166477), t257636, uint32_t(1)); }); });
}
// save 156483
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3871), SITE(166883)), NM(3891), SITE(166884)), NM(2548), SITE(166885)), NM(2359), SITE(166886)))) {
(void)({ const Value t258047 = get(get(self, NM(3871), SITE(166887)), NM(1645), SITE(166888)); ({ const Value t258048[] = {add(TX(14247), get(self, NM(532), SITE(166889))), (truthy(get(get(get(get(self, NM(3871), SITE(166898)), NM(3891), SITE(166899)), NM(2548), SITE(166900)), NM(685), SITE(166901))) ? get(self, NM(174), SITE(166890)) : ({ Obj* t258049 = object(2); copyInto(t258049, get(self, NM(174), SITE(166891))); t258049->put(NM(685), ({ const Value t258052 = get(({ const Value t258050 = get(self, NM(3871), SITE(166892)); ({ const Value t258051[] = {get(self, NM(532), SITE(166893))}; invoke(t258050, NM(3913), SITE(166894), t258051, uint32_t(1)); }); }), NM(685), SITE(166895)); !t258052.none() ? t258052 : get(get(self, NM(174), SITE(166896)), NM(685), SITE(166897)); })); Value{t258049}; }))}; invoke(t258047, NM(76), SITE(166902), t258048, uint32_t(2)); }); });
} else {
(void)({ const Value t258053 = get(get(self, NM(3871), SITE(166903)), NM(1645), SITE(166904)); ({ const Value t258054[] = {add(TX(14247), get(self, NM(532), SITE(166905))), ({ Obj* t258055 = object(2); copyInto(t258055, ({ const Value t258056 = get(self, NM(3871), SITE(166906)); ({ const Value t258057[] = {get(self, NM(532), SITE(166907))}; invoke(t258056, NM(3913), SITE(166908), t258057, uint32_t(1)); }); })); t258055->put(NM(685), get(get(self, NM(174), SITE(166909)), NM(685), SITE(166910))); Value{t258055}; })}; invoke(t258053, NM(76), SITE(166911), t258054, uint32_t(2)); }); });
}
(void)({ const Value t258058 = get(self, NM(3871), SITE(166912)); invoke(t258058, NM(3893), SITE(166913), nullptr, uint32_t(0)); });
(void)({ const Value t258059 = self; invoke(t258059, NM(3892), SITE(166914), nullptr, uint32_t(0)); });
(void)({ const Value t258060[] = {get(self, NM(3914), SITE(166916))}; call(global(NM(1335), SITE(166915)), undefined, t258060, uint32_t(1)); });
(void)({ const Value t258062 = ({ const Value t258061[] = {Value(function(w18340, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(166917)), undefined, t258061, uint32_t(2)); }); set(self, NM(3914), t258062, SITE(166918)); t258062; });
return undefined;
}
// card 158603
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t260075 = get(self, NM(220), SITE(168791)); !truthy(t260075) ? t260075 : get(({ const Value t260074 = get(self, NM(60), SITE(168792)); invoke(t260074, NM(2540), SITE(168793), nullptr, uint32_t(0)); }), NM(555), SITE(168794)); }))) {
(void)({ const Value t260076 = get(self, NM(60), SITE(168795)); invoke(t260076, NM(3960), SITE(168796), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159723
Value w18613(const Call& c) { (void)c;   const Value many4_109554 = c.fn->held_()[0];  Value v2_109562 = c[0]; 
return Value(equal(get(v2_109562, NM(51), SITE(170420)), many4_109554));
}
// function 160121
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value e_109749 = c[0]; 
return Value(({ double t262441 = ({ double t262439 = ({ Value t262436 = ({ Value t262433 = ({ const Value t262429[] = {e_109749, TX(2108)}; call(G.at16_5353, undefined, t262429, uint32_t(2)); }); add(t262433, Value(({ Value t262432 = ({ const Value t262430[] = {e_109749, TX(2106)}; call(G.at16_5353, undefined, t262430, uint32_t(2)); }); (num(t262432) * (truthy(({ const Value t262431 = get(e_109749, NM(1751), SITE(171084)); truthy(t262431) ? t262431 : get(e_109749, NM(1449), SITE(171085)); })) ? 1.0 : 0.3)); }))); }); (num(t262436) * num(({ Value t262435 = ({ Value t262434 = get(e_109749, NM(549), SITE(171086)); add(t262434, Value((0.7 * num(get(e_109749, NM(426), SITE(171087)))))); }); add(t262435, Value((truthy(get(e_109749, NM(1449), SITE(171089))) ? (0.3 * num(get(e_109749, NM(502), SITE(171088)))) : 0.0))); }))); }); (t262439 * num(({ const Value t262437 = e_109749; ({ const Value t262438[] = {Value(25.0), Value(190.0)}; invoke(t262437, NM(652), SITE(171090), t262438, uint32_t(2)); }); }))); }); (t262441 * num(({ const Value t262440[] = {get(e_109749, NM(608), SITE(171091)), Value(2.0), Value(8.0)}; call(G.up3_5351, undefined, t262440, uint32_t(3)); }))); }));
}
// function 160169
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value e_109793 = c[0]; 
return Value(({ double t262722 = ({ double t262720 = ({ double t262719 = ({ Value t262716 = ({ const Value t262714[] = {e_109793, TX(486), TX(13074), TX(14456), TX(2102), TX(14451)}; call(G.at16_5353, undefined, t262714, uint32_t(6)); }); (num(t262716) * num(({ Value t262715 = get(e_109793, NM(549), SITE(171219)); add(t262715, Value((0.6 * num(get(e_109793, NM(426), SITE(171220)))))); }))); }); (t262719 * num(({ const Value t262717 = e_109793; ({ const Value t262718[] = {Value(235.0), Value(110.0)}; invoke(t262717, NM(652), SITE(171221), t262718, uint32_t(2)); }); }))); }); (t262720 * (truthy(get(e_109793, NM(1449), SITE(171222))) ? 1.5 : 0.5)); }); (t262722 * num(({ const Value t262721[] = {get(e_109793, NM(608), SITE(171223)), Value(12.0), Value(17.0)}; call(G.up3_5351, undefined, t262721, uint32_t(3)); }))); }));
}
// function 160278
Value w18850(const Call& c) { (void)c;     Value e_109896 = c[0]; 
return Value(((equal(get(e_109896, NM(647), SITE(171577)), TX(572)) || equal(get(e_109896, NM(647), SITE(171578)), TX(1994))) ? 1.0 : (equal(get(e_109896, NM(647), SITE(171576)), TX(273)) ? 0.5 : (equal(get(e_109896, NM(647), SITE(171575)), TX(1104)) ? 0.8 : (truthy(get(e_109896, NM(647), SITE(171574))) ? 0.3 : 0.0)))));
}
// function 160289
Value w18859(const Call& c) { Globals& G = *now_; (void)c;     Value e_109908 = c[0]; 
return ({ const Value t263494[] = {get(e_109908, NM(608), SITE(171588)), Value(0.0), Value(4.0)}; call(G.up3_5351, undefined, t263494, uint32_t(3)); });
}
// function 160309
Value w18871(const Call& c) { (void)c;     Value e_109920 = c[0]; 
return Value(1.0);
}
// year 160599
Value w19037(const Call& c) { Globals& G = *now_; (void)c;   const double doy_110098 = num(c.fn->held_()[0]);  Value a3_110112 = c[0]; Value b_110113 = c[1]; Value t264728 = c[2]; if (t264728.undef()) t264728 = Value(14.0); Value f3_110114 = t264728; 
double n3_110115 = 365.0; double d_110116 = Jmod(((doy_110098 - num(a3_110112)) + n3_110115), n3_110115); double L5_110117 = Jmod(((num(b_110113) - num(a3_110112)) + n3_110115), n3_110115);
return ((d_110116 <= L5_110117) ? Value(1.0) : ({ const Value t264729[] = {Value((1.0 - (Jmin((d_110116 - L5_110117), (n3_110115 - d_110116)) / num(f3_110114))))}; call(G.lim4_5372, undefined, t264729, uint32_t(1)); }));
}
// function 160809
Value w19068(const Call& c) { (void)c;     Value p_110220 = c[0]; Value q2_110221 = c[1]; 
return Value(({ Value t265191 = element(q2_110221, 0.0); (num(t265191) - num(element(p_110220, 0.0))); }));
}
// noise 161344
Value w19131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266068 = c[0]; if (t266068.undef()) t266068 = Value(object()); const Value t266069 = t266068; needObject(t266069); Value what_110477 = get(t266069, NM(603), SITE(173576)); Value t266070 = get(t266069, NM(1458), SITE(173577)); if (t266070.undef()) t266070 = Value(40.0); Value dist_110478 = t266070; Value t266071 = get(t266069, NM(982), SITE(173578)); if (t266071.undef()) t266071 = Value(0.0); Value pan3_110479 = t266071; Value t266072 = get(t266069, NM(677), SITE(173579)); if (t266072.undef()) t266072 = Value(1.0); Value level2_110480 = t266072; 
if (truthy(({ const Value t266076 = ({ const bool t266075 = (!truthy(get(self, NM(2113), SITE(173580))) || !truthy(what_110477)); t266075 ? Value(t266075) : ({ const Value t266073 = G.NOT_MINE_5398; ({ const Value t266074[] = {what_110477}; invoke(t266073, NM(84), SITE(173581), t266074, uint32_t(1)); }); }); }); truthy(t266076) ? t266076 : get(self, NM(1135), SITE(173582)); }))) {
return Value(false);
}
if (equal(what_110477, TX(12055))) {
{
(void)({ const Value t266079 = ({ const Value t266077[] = {Value(({ const double t266078 = num(level2_110480); truthy(t266078) ? t266078 : 0.0; }))}; call(G.lim5_5385, undefined, t266077, uint32_t(1)); }); set(self, NM(542), t266079, SITE(173583)); t266079; });
(void)({ const Value t266080 = get(self, NM(174), SITE(173584)); set(self, NM(3244), t266080, SITE(173585)); t266080; });
return Value(true);
}
}
if (truthy(({ const bool t266081 = equal(what_110477, TX(1967)); !t266081 ? Value(t266081) : get(self, NM(1893), SITE(173586)); }))) {
{
(void)({ const Value t266082 = get(self, NM(4123), SITE(173587)); ({ const Value t266083[] = {Value((Jmax(80.0, num(dist_110478)) / G.SOUND_5388))}; invoke(t266082, NM(1271), SITE(173588), t266083, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110477, TX(1967))) {
{
double d_110486 = Jmax(80.0, num(dist_110478)); Value k2_110487 = ((d_110486 < 900.0) ? TX(14526) : ((d_110486 < 2600.0) ? ({ Value t266085 = listed({TX(14527), TX(14528)}); element(t266085, double(i32((num(({ const Value t266084 = self; invoke(t266084, NM(1391), SITE(173589), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t266087 = listed({TX(14528), TX(14529)}); element(t266087, double(i32((num(({ const Value t266086 = self; invoke(t266086, NM(1391), SITE(173590), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110486 > 16000.0) || ({ Value t266089 = get(self, NM(174), SITE(173591)); less(t266089, ({ const Value t266088 = get(get(self, NM(698), SITE(173592)), NM(1271), SITE(173593)); !t266088.none() ? t266088 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t266091 = get(self, NM(698), SITE(173595)); ({ const Value t266090 = add(get(self, NM(174), SITE(173594)), Value(3.0)); set(t266091, NM(1271), t266090, SITE(173596)); t266090; }); });
(void)({ const Value t266092 = get(self, NM(4123), SITE(173597)); ({ const Value t266093[] = {Value((d_110486 / G.SOUND_5388))}; invoke(t266092, NM(1271), SITE(173598), t266093, uint32_t(1)); }); });
(void)({ const Value t266094 = self; ({ const Value t266095[] = {k2_110487, Value((d_110486 / G.SOUND_5388)), Value((1.0 - (13.0 * std::log10((d_110486 / 300.0))))), made(SHAPE(2625), {Value((num(pan3_110479) * 0.5)), ({ const Value t266096[] = {Value((d_110486 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5385, undefined, t266096, uint32_t(3)); }), Value(2.0)})}; invoke(t266094, NM(4040), SITE(173599), t266095, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110481 = element(G.SAYS2_5395, what_110477);
if ((!truthy(q2_110481) || ({ Value t266098 = get(self, NM(174), SITE(173600)); less(t266098, ({ const Value t266097 = element(get(self, NM(698), SITE(173601)), what_110477); !t266097.none() ? t266097 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110482 = ({ const Value t266099[] = {Value((1.15 - Jpow((num(get(self, NM(1992), SITE(173602))) / 95.0), 1.4)))}; call(G.lim5_5385, undefined, t266099, uint32_t(1)); });
if (less(by3_110482, Value(0.08), 0)) {
return Value(false);
}
Value all6_110483 = ({ const Value t266100 = element(q2_110481, 0.0); ({ const Value t266101[] = {Value(function(w19132, "", 1, {self}, 2))}; invoke(t266100, NM(206), SITE(173603), t266101, uint32_t(1)); }); }); Value L5_110484 = ({ const Value t266102 = all6_110483; ({ const Value t266103[] = {Value(function(w19133, "", 1, {all6_110483, what_110477, self}, 2))}; invoke(t266102, NM(70), SITE(173604), t266103, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110484, SITE(173605)))) {
return Value(false);
}
Value k_110485 = element(L5_110484, double(i32(({ Value t266105 = ({ const Value t266104 = self; invoke(t266104, NM(1391), SITE(173606), nullptr, uint32_t(0)); }); (num(t266105) * num(lengthOf(L5_110484, SITE(173607)))); })) | i32(0.0)));
(void)({ const Value t266108 = k_110485; put(({ const Value t266107 = self; Value t266106 = get(t266107, NM(2131), SITE(173608)); if (!truthy(t266106)) { t266106 = Value(object()); set(t266107, NM(2131), t266106, SITE(173609)); } t266106; }), what_110477, t266108); t266108; });
(void)({ Value t266113 = get(self, NM(698), SITE(173612)); ({ const Value t266112 = ({ Value t266111 = get(self, NM(174), SITE(173610)); add(t266111, Value(({ Value t266110 = element(q2_110481, 2.0); (num(t266110) * (0.8 + (0.6 * num(({ const Value t266109 = self; invoke(t266109, NM(1391), SITE(173611), nullptr, uint32_t(0)); }))))); }))); }); put(t266113, what_110477, t266112); t266112; }); });
(void)({ const Value t266114 = self; ({ const Value t266115[] = {k_110485, Value((0.05 + (0.2 * num(({ const Value t266116 = self; invoke(t266116, NM(1391), SITE(173613), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110481, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110478)) / 10.0)))) + (20.0 * std::log10(num(by3_110482))))), made(SHAPE(2626), {pan3_110479, dist_110478, Value((equal(what_110477, TX(12061)) ? 1.0 : 0.0)), Value(({ Value t266119 = ({ const Value t266117 = element(q2_110481, 3.0); truthy(t266117) ? t266117 : Value(1.0); }); (num(t266119) * (0.96 + (0.08 * num(({ const Value t266118 = self; invoke(t266118, NM(1391), SITE(173614), nullptr, uint32_t(0)); }))))); }))})}; invoke(t266114, NM(4040), SITE(173615), t266115, uint32_t(4)); }); });
return Value(true);
}
// function 161603
Value w19158(const Call& c) { (void)c;   const Value late3_110569 = c.fn->held_()[0];  Value k2_110585 = c[0]; 
return Value(!equal(k2_110585, element(late3_110569, 0.0)));
}
// LEN 165032
Value w19561(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? TX(1254) : TX(627));
}
// fit 167007
Value w19706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113144 = c[0]; 
Value g_113145 = get(get(self, NM(3865), SITE(180487)), NM(3871), SITE(180488)); Value i_113146 = ({ const Value t273706 = g_113145; invoke(t273706, NM(1146), SITE(180489), nullptr, uint32_t(0)); }); Value kg_113147 = ({ const Value t273708 = get(({ const Value t273707 = g_113145; invoke(t273707, NM(2444), SITE(180490), nullptr, uint32_t(0)); }), NM(2529), SITE(180491)); truthy(t273708) ? t273708 : Value(1400.0); }); Value key7_113148 = add(add(i_113146, TX(115)), kg_113147);
if (equal(get(self, NM(1146), SITE(180492)), key7_113148)) {
return undefined;
}
(void)({ const Value t273709 = key7_113148; set(self, NM(1146), t273709, SITE(180493)); t273709; });
Value b_113149 = ({ const Value t273710[] = {i_113146}; call(G.bodyOf_127, undefined, t273710, uint32_t(1)); });
(void)({ const Value t273712 = ({ const Value t273711[] = {b_113149, kg_113147}; call(G.shoes_5257, undefined, t273711, uint32_t(2)); }); set(self, NM(273), t273712, SITE(180494)); t273712; });
(void)({ const Value t273714 = ({ const Value t273713[] = {i_113146, b_113149}; call(G.airOf2_5274, undefined, t273713, uint32_t(2)); }); set(self, NM(732), t273714, SITE(180495)); t273714; });
(void)({ const Value t273715 = b_113149; set(self, NM(6), t273715, SITE(180496)); t273715; });
(void)({ const Value t273716 = get(self, NM(150), SITE(180497)); ({ const Value t273717[] = {get(self, NM(273), SITE(180498))}; invoke(t273716, NM(1961), SITE(180499), t273717, uint32_t(1)); }); });
Value A3_113150 = ({ const Value t273718 = element(G.ART2_708, b_113149); truthy(t273718) ? t273718 : element(G.ART2_708, 21.0); });
(void)({ const Value t273719 = global(NM(50), SITE(180500)); ({ const Value t273720[] = {get(self, NM(1072), SITE(180501)), made(SHAPE(2718), {lengthOf(A3_113150, SITE(180502)), kg_113147, Value((2.0 * num(({ const Value t273721[] = {made(SHAPE(2719), {(truthy(({ const Value t273722 = G.BIKES4_5256; ({ const Value t273723[] = {b_113149}; invoke(t273722, NM(84), SITE(180503), t273723, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_113150, SITE(180504)), Value(equal(b_113149, Value(15.0)))})}; call(G.halfOf_1757, undefined, t273721, uint32_t(1)); }))))})}; invoke(t273719, NM(55), SITE(180505), t273720, uint32_t(2)); }); });
return undefined;
}
// low 168314
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_113598 = c[0]; Value w_113599 = c[1]; Value y_113600 = c[2]; Value H7_113601 = c[3]; 
Value B14_113602 = get(get(global(NM(5), SITE(182871)), NM(6), SITE(182872)), NM(18), SITE(182873)); Value on14_113603 = ({ const Value t275833 = ({ const Value t275832 = get(f3_113598, NM(62), SITE(182874)); !truthy(t275832) ? t275832 : Value(equal(get(get(self, NM(76), SITE(182875)), NM(656), SITE(182876)), Value(1.0))); }); !truthy(t275833) ? t275833 : Value(less(get(G.HUD_71, NM(474), SITE(182877)), Value(2.0), 0)); }); double end2_113604 = (truthy(get(f3_113598, NM(137), SITE(182880))) ? (num(get(f3_113598, NM(58), SITE(182878))) - 12.0) : (num(get(f3_113598, NM(117), SITE(182879))) - 22.0)); Value cab3_113605 = ({ const Value t275834 = B14_113602; ({ const Value t275835[] = {TX(5117)}; invoke(t275834, NM(2097), SITE(182881), t275835, uint32_t(1)); }); }); double h4_113606 = (truthy(get(self, NM(1850), SITE(182882))) ? 44.0 : 40.0); double top3_113607 = ((num(y_113600) - (truthy(get(self, NM(2540), SITE(182890))) ? (truthy(({ const Value t275836 = self; ({ const Value t275837[] = {f3_113598}; invoke(t275836, NM(432), SITE(182884), t275837, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(182883))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t275838 = self; ({ const Value t275839[] = {f3_113598}; invoke(t275838, NM(432), SITE(182885), t275839, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t275841 = self; ({ const Value t275842[] = {f3_113598}; invoke(t275841, NM(432), SITE(182889), t275842, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(182886))) ? 64.0 : 98.0) : (truthy(({ const Value t275840 = get(f3_113598, NM(137), SITE(182888)); !truthy(t275840) ? t275840 : Value(!truthy(cab3_113605)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(182887))) && !truthy(cab3_113605)) ? 31.0 : 15.0)))))) - h4_113606);
if (!truthy(get(f3_113598, NM(62), SITE(182891)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113608 = ({ const Value t275848 = cab3_113605; !truthy(t275848) ? t275848 : Value(!!truthy(({ Value t275844; t275844 = ({ const Value t275845 = get(self, NM(1603), SITE(182892)); if (t275845.none()) goto L275843; ({ const Value t275846[] = {get(f3_113598, NM(117), SITE(182893)), Value((num(y_113600) - 14.0)), Value((num(({ Value t275847 = get(f3_113598, NM(117), SITE(182894)); add(t275847, Value(G.BIG_65)); })) - 4.0)), add(y_113600, Value(18.0))}; invoke(t275845, NM(176), SITE(182895), t275846, uint32_t(4)); }); }); L275843: t275844; }))); }); double over25_113609 = (num(y_113600) - (truthy(get(self, NM(4258), SITE(182904))) ? Jmax(52.0, (truthy(({ const Value t275849 = self; ({ const Value t275850[] = {f3_113598}; invoke(t275849, NM(432), SITE(182896), t275850, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2540), SITE(182903))) ? (truthy(({ const Value t275851 = self; ({ const Value t275852[] = {f3_113598}; invoke(t275851, NM(432), SITE(182898), t275852, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(182897))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t275854 = self; ({ const Value t275855[] = {f3_113598}; invoke(t275854, NM(432), SITE(182902), t275855, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(474), SITE(182899))) ? 62.0 : 96.0) : (truthy(({ const Value t275853 = get(f3_113598, NM(137), SITE(182901)); !truthy(t275853) ? t275853 : Value(!truthy(cab3_113605)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(474), SITE(182900))) && !truthy(cab3_113605)) ? 29.0 : (truthy(own9_113608) ? 54.0 : 18.0))))))));
double e_113610 = (num(w_113599) - num(get(f3_113598, NM(61), SITE(182905)))); Value l_113611 = (truthy(cab3_113605) ? ({ const Value t275859 = ({ Value t275857; t275857 = ({ const Value t275858 = get(f3_113598, NM(4259), SITE(182906)); if (t275858.none()) goto L275856; get(t275858, NM(12), SITE(182907)); }); L275856: t275857; }); !t275859.none() ? t275859 : get(f3_113598, NM(117), SITE(182908)); }) : get(f3_113598, NM(117), SITE(182909)));
const Value t275863 = listOf((truthy(({ const Value t275862 = cab3_113605; !truthy(t275862) ? t275862 : get(self, NM(1603), SITE(182912)); })) ? ({ const Value t275860 = get(self, NM(1603), SITE(182910)); ({ const Value t275861[] = {made(SHAPE(619), {w_113599, H7_113601})}; invoke(t275860, NM(2371), SITE(182911), t275861, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113612 = element(t275863, 0.0); Value b_113613 = element(t275863, 1.0); double left_113614 = (Jmin((num(a2_113612) - 12.0), end2_113604) - num(l_113611)); double right2_113615 = (e_113610 - ({ Value t275864 = (truthy(get(f3_113598, NM(137), SITE(182914))) ? get(f3_113598, NM(117), SITE(182913)) : Value((num(w_113599) * 0.66))); Jmax(num(t275864), num(add(b_113613, Value(12.0)))); })); bool R6_113616 = ((left_113614 < 76.0) || ((left_113614 < 130.0) && (right2_113615 > (left_113614 * 1.25))));
Value small11_113617 = ({ const Value t275867 = get(f3_113598, NM(137), SITE(182915)); !truthy(t275867) ? t275867 : ({ const Value t275865 = self; ({ const Value t275866[] = {f3_113598}; invoke(t275865, NM(432), SITE(182916), t275866, uint32_t(1)); }); }); }); Value side8_113618 = (truthy(small11_113617) ? Value((num(w_113599) * 0.715)) : (truthy(get(f3_113598, NM(137), SITE(182918))) ? get(f3_113598, NM(117), SITE(182917)) : Value((num(w_113599) * 0.66)))); Value from4_113619 = side8_113618; Value x_113620 = (truthy(cab3_113605) ? (R6_113616 ? Value(Jmax(num(side8_113618), num(add(b_113613, Value(12.0))))) : l_113611) : from4_113619); double W9_113621 = ((truthy(({ const Value t275868 = cab3_113605; !truthy(t275868) ? t275868 : Value(!R6_113616); })) ? Jmin((num(a2_113612) - 12.0), end2_113604) : e_113610) - num(x_113620));
(void)({ const Value t275884 = (less(get(G.HUD_71, NM(474), SITE(182929)), Value(2.0), 1) ? (truthy(get(f3_113598, NM(137), SITE(182923))) ? ({ const Value t275869 = self; ({ const Value t275870[] = {get(f3_113598, NM(117), SITE(182919)), Value(e_113610), Value((num(H7_113601) - 12.0)), get(f3_113598, NM(58), SITE(182920))}; invoke(t275869, NM(49), SITE(182921), t275870, uint32_t(4)); }); }) : made(SHAPE(2515), {Value((num(w_113599) * 0.25)), Value((num(w_113599) * 0.5)), Value((num(H7_113601) - num(get(f3_113598, NM(1182), SITE(182922)))))})) : ({ const Value t275871 = self; ({ const Value t275872[] = {(truthy(small11_113617) ? side8_113618 : (truthy(({ const Value t275875 = ({ const Value t275873 = self; ({ const Value t275874[] = {f3_113598}; invoke(t275873, NM(432), SITE(182925), t275874, uint32_t(1)); }); }); !truthy(t275875) ? t275875 : Value(less(w_113599, Value(900.0), 0)); })) ? Value((num(w_113599) * (less(w_113599, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_113598, NM(117), SITE(182924)))), Value((truthy(({ const bool t275879 = (less(w_113599, Value(700.0), 0) && !truthy(small11_113617)); !t275879 ? Value(t275879) : ({ const Value t275878 = cab3_113605; truthy(t275878) ? t275878 : ({ const Value t275876 = self; ({ const Value t275877[] = {f3_113598}; invoke(t275876, NM(432), SITE(182926), t275877, uint32_t(1)); }); }); }); })) ? (e_113610 - 42.0) : e_113610)), Value((truthy(({ const bool t275883 = (less(w_113599, Value(700.0), 0) && !truthy(small11_113617)); !t275883 ? Value(t275883) : ({ const Value t275881 = self; ({ const Value t275882[] = {f3_113598}; invoke(t275881, NM(432), SITE(182927), t275882, uint32_t(1)); }); }); })) ? Jmin((top3_113607 - 2.0), (num(y_113600) - 144.0)) : (truthy(({ const Value t275880 = on14_113603; !truthy(t275880) ? t275880 : Value((!truthy(cab3_113605) || R6_113616)); })) ? (top3_113607 - 2.0) : over25_113609)))}; invoke(t275871, NM(2971), SITE(182928), t275872, uint32_t(3)); }); })); set(self, NM(1054), t275884, SITE(182930)); t275884; });
if (truthy(({ const Value t275891 = ({ const Value t275889 = ({ const bool t275886 = less(get(G.HUD_71, NM(474), SITE(182931)), Value(3.0), 0); !t275886 ? Value(t275886) : ({ const Value t275885 = on14_113603; truthy(t275885) ? t275885 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t275889) ? t275889 : ({ const Value t275887 = self; ({ const Value t275888[] = {f3_113598}; invoke(t275887, NM(432), SITE(182932), t275888, uint32_t(1)); }); }); }); !truthy(t275891) ? t275891 : ({ const Value t275890 = get(self, NM(1603), SITE(182933)); truthy(t275890) ? t275890 : get(self, NM(2540), SITE(182934)); }); }))) {
{
double r4_113622 = ((e_113610 - (truthy(get(self, NM(2540), SITE(182936))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t275892 = (num(w_113599) * 0.35); (t275892 - num(get(f3_113598, NM(61), SITE(182935)))); }) : 134.0))) - 14.0); double W22_113623 = (r4_113622 - num(get(f3_113598, NM(117), SITE(182937)))); double y2_113624 = (((num(H7_113601) - num(get(f3_113598, NM(1182), SITE(182938)))) - h4_113606) + 3.0);
if ((W22_113623 >= 150.0)) {
{
double x2_113625 = (truthy(({ const Value t275894 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t275894) ? t275894 : Value(!truthy(get(f3_113598, NM(4259), SITE(182943)))); })) ? (num(get(f3_113598, NM(117), SITE(182939))) - 26.0) : ({ double t275893 = (num(get(f3_113598, NM(117), SITE(182940))) - 26.0); Jmax(t275893, num(add(get(get(f3_113598, NM(4259), SITE(182941)), NM(526), SITE(182942)), Value(3.0)))); })); double e2_113626 = (truthy(({ const Value t275895 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t275895) ? t275895 : Value(!truthy(get(self, NM(2540), SITE(182944)))); })) ? e_113610 : (r4_113622 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t275896 = made(SHAPE(2514), {Value(x2_113625), Value((e2_113626 - x2_113625)), Value((truthy(on14_113603) ? (y2_113624 - 2.0) : ((num(H7_113601) - num(get(f3_113598, NM(1182), SITE(182945)))) - 2.0))), Value((e2_113626 - x2_113625))}); set(self, NM(1054), t275896, SITE(182946)); t275896; });
(void)({ Value t275897 = get(self, NM(1054), SITE(182947)); f2(t275897, get(get(self, NM(103), SITE(182948)), NM(547), SITE(182949))); });
return (truthy(on14_113603) ? made(SHAPE(2235), {get(f3_113598, NM(117), SITE(182950)), Value(y2_113624), Value(W22_113623), Value(h4_113606)}) : null);
}
}
}
}
(void)({ Value t275898 = get(self, NM(1054), SITE(182951)); f2(t275898, get(get(self, NM(103), SITE(182952)), NM(547), SITE(182953))); });
return (truthy(on14_113603) ? made(SHAPE(2235), {x_113620, Value((truthy(({ const Value t275902 = cab3_113605; !truthy(t275902) ? t275902 : Value(!R6_113616); })) ? (truthy(({ const Value t275901 = get(G.HUD_71, NM(474), SITE(182959)); truthy(t275901) ? t275901 : Value(!truthy(get(f3_113598, NM(4259), SITE(182960)))); })) ? ({ double t275899 = (((num(H7_113601) - num(get(f3_113598, NM(1182), SITE(182954)))) - h4_113606) + 3.0); (t275899 - (truthy(get(f3_113598, NM(260), SITE(182955))) ? 42.0 : 0.0)); }) : ((({ Value t275900 = get(get(f3_113598, NM(4259), SITE(182956)), NM(2096), SITE(182957)); (num(t275900) - (truthy(get(f3_113598, NM(137), SITE(182958))) ? 80.0 : 114.0)); }) - h4_113606) + 4.0)) : top3_113607)), Value(W9_113621), Value(h4_113606)}) : null);
}
// function 169105
Value w19904(const Call& c) { (void)c;     Value q2_114030 = c[0]; 
return get(q2_114030, NM(296), SITE(184399));
}
// pic2 169271
Value w19915(const Call& c) { (void)c;     Value n3_114133 = c[0]; Value name_114134 = c[1]; Value t277322 = c[2]; if (t277322.undef()) t277322 = TX(2); Value more8_114135 = t277322; 
return glue({TX(14773), n3_114133, TX(14774), (truthy(name_114134) ? glue({TX(14775), name_114134, TX(14776)}) : TX(2)), more8_114135, TX(14777)});
}
// function 169383
Value w19942(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_114181 = c[0]; Value i_114182 = c[1]; 
return ({ const Value t277498 = get(u_114181, NM(18), SITE(184662)); ({ const Value t277499[] = {TX(2613), Value(equal(i_114182, get(self, NM(2140), SITE(184663))))}; invoke(t277498, NM(19), SITE(184664), t277499, uint32_t(2)); }); });
}
// weather 171113
Value w20086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114819 = c[0]; Value t279545 = c[1]; if (t279545.undef()) t279545 = Value(0.0); Value mm_114820 = t279545; 
(void)({ const Value t279548 = ({ const Value t279546[] = {Value((num(mu_114819) / num(({ const Value t279547 = get(get(self, NM(1565), SITE(186703)), NM(2020), SITE(186704)); truthy(t279547) ? t279547 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t279546, uint32_t(3)); }); set(self, NM(2361), t279548, SITE(186705)); t279548; });
(void)({ const Value t279549 = mm_114820; set(self, NM(777), t279549, SITE(186706)); t279549; });
return undefined;
}
// function 171365
Value w20098(const Call& c) { (void)c;   const Value rows6_114906 = c.fn->held_()[0];  Value q3_114914 = c[0]; Value i_114915 = c[1]; 
(void)({ const Value t279879 = add(i_114915, Value(1.0)); set(q3_114914, NM(1145), t279879, SITE(187127)); t279879; });
(void)({ const Value t279881 = (equal(get(q3_114914, NM(507), SITE(187130)), null) ? null : Value(({ Value t279880 = get(q3_114914, NM(507), SITE(187128)); (num(t279880) - num(get(element(rows6_114906, 0.0), NM(507), SITE(187129)))); }))); set(q3_114914, NM(359), t279881, SITE(187131)); t279881; });
return undefined;
}
// log 172006
Value w20130(const Call& c) { (void)c;     Value x_114954 = c[0]; Value k_114955 = c[1]; 
return (equal(k_114955, TX(4247)) ? TX(14977) : TX(14978));
}
// then 172023
Value w20135(const Call& c) { (void)c;     Value x_114957 = c[0]; Value k_114958 = c[1]; 
return (equal(k_114958, TX(13892)) ? listed({listed({TX(2652), TX(14997), TX(14045)}), listed({TX(2652), TX(14998), TX(14045)}), listed({TX(2), TX(14999)})}) : listed({listed({TX(2), TX(15000)}), listed({TX(2652), TX(15001), TX(15002)}), listed({TX(2652), TX(15003), TX(15004)})}));
}
// then 172114
Value w20164(const Call& c) { (void)c;     Value x_114980 = c[0]; Value k_114981 = c[1]; 
return (equal(k_114981, TX(537)) ? listed({listed({TX(248), TX(4256)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15102)}), listed({TX(3493), TX(15103), TX(15104)}), listed({TX(2), TX(15105)}), listed({TX(3493), TX(15106), TX(6779)})}) : listed({listed({TX(248), TX(15107)}), listed({TX(3493), TX(15108), TX(6779)}), listed({TX(2), TX(15109)}), listed({TX(3493), TX(15110), TX(6779)})}));
}
// with 172400
Value w20258(const Call& c) { (void)c;      
return made(SHAPE(2805), {TX(15451)});
}
// then 172416
Value w20262(const Call& c) { Globals& G = *now_; (void)c;     Value x_115066 = c[0]; Value k_115067 = c[1]; 
return (equal(k_115067, TX(3992)) ? listed({listed({TX(2679), TX(15474), TX(3503)}), listed({TX(2), TX(15475)}), listed({TX(2), TX(15476)}), listed({TX(2679), TX(15477), TX(15478)})}) : (equal(k_115067, TX(15469)) ? listed({listed({TX(2), TX(15479)}), listed({TX(2679), TX(15480), TX(15478)}), listed({TX(248), TX(3245)}), listed({TX(2), TX(15481)}), listed({TX(2), glue({TX(15482), G.FOOT4_5692, TX(15483)})})}) : listed({listed({TX(2679), TX(15484), TX(15039)}), listed({TX(248), TX(600)}), listed({TX(2), TX(15485), TX(15486)})})));
}
// given 173434
Value w20425(const Call& c) { (void)c;      
return TX(2);
}
// the 173439
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value i_115268 = c[0]; Value lent2_115269 = c[1]; 
return ({ const Value t280158 = ({ const bool t280156 = !truthy(lent2_115269); !t280156 ? Value(t280156) : ({ const Value t280155[] = {i_115268}; call(G.given_5756, undefined, t280155, uint32_t(1)); }); }); truthy(t280158) ? t280158 : add(TX(3641), ({ const Value t280157[] = {i_115268}; call(G.carName_5755, undefined, t280157, uint32_t(1)); })); });
}
// groundOf 173691
Value w20482(const Call& c) { (void)c;     Value e_115366 = c[0]; 
return (truthy(({ Value t280336; t280336 = ({ const Value t280337 = e_115366; if (t280337.none()) goto L280335; get(t280337, NM(729), SITE(187681)); }); L280335: t280336; })) ? TX(14618) : ({ const Value t280334 = ({ Value t280329; t280329 = ({ const Value t280330 = e_115366; if (t280330.none()) goto L280328; get(t280330, NM(611), SITE(187679)); }); L280328: t280329; }); truthy(t280334) ? t280334 : (truthy(({ Value t280332; t280332 = ({ const Value t280333 = e_115366; if (t280333.none()) goto L280331; get(t280333, NM(57), SITE(187680)); }); L280331: t280332; })) ? TX(3992) : TX(2)); }));
}
// function 173848
Value w20540(const Call& c) { (void)c;     Value q2_115477 = c[0]; 
return Value(!truthy(({ const Value t280541 = regex(TX(15937), ""); ({ const Value t280542[] = {get(q2_115477, NM(442), SITE(187821))}; invoke(t280541, NM(72), SITE(187822), t280542, uint32_t(1)); }); })));
}
// function 174093
Value w20560(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115504 = c[0]; 
return ({ const bool t280611 = equal(get(q2_115504, NM(152), SITE(187864)), TX(775)); t280611 ? Value(t280611) : ({ const Value t280609 = G.TWOSEATS_5901; ({ const Value t280610[] = {get(q2_115504, NM(532), SITE(187865))}; invoke(t280609, NM(443), SITE(187866), t280610, uint32_t(1)); }); }); });
}
// text 174267
Value w20601(const Call& c) { (void)c;      
return TX(15964);
}
// title 174273
Value w20612(const Call& c) { (void)c;      
return TX(15974);
}
// tuneLimits 175564
Value w20811(const Call& c) { (void)c;     Value car3_115977 = c[0]; 
return made(SHAPE(2843), {listed({Value(0.8), Value((truthy(get(get(car3_115977, NM(815), SITE(189050)), NM(2070), SITE(189051))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t282138 = get(get(car3_115977, NM(815), SITE(189052)), NM(2304), SITE(189053)); !truthy(t282138) ? t282138 : Value(less(({ const Value t282137 = get(car3_115977, NM(919), SITE(189054)); truthy(t282137) ? t282137 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t282139 = get(car3_115977, NM(2155), SITE(189055)); truthy(t282139) ? t282139 : Value(1.0); }), ({ const Value t282140 = get(car3_115977, NM(2155), SITE(189056)); truthy(t282140) ? t282140 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 176470
Value w20912(const Call& c) { (void)c;     Value x_116193 = c[0]; Value y_116194 = c[1]; 
return Value(({ double t283000 = f5778(y_116194); (t283000 - f5778(x_116193)); }));
}
// function 176492
Value w20931(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value t_116229 = c[0]; 
return ({ const Value t283313[] = {({ const Value t283314[] = {get(c2_116200, NM(532), SITE(190250)), t_116229}; call(G.tyreName_5769, undefined, t283314, uint32_t(2)); }), listed({TX(3303), get(c2_116200, NM(80), SITE(190251)), t_116229}), made(SHAPE(2890), {({ const Value t283315[] = {get(c2_116200, NM(532), SITE(190252)), t_116229, get(get(c2_116200, NM(815), SITE(190253)), NM(62), SITE(190254))}; call(G.tyrePrice_5931, undefined, t283315, uint32_t(3)); }), glue({get(element(G.TYRES2_5768, t_116229), NM(717), SITE(190255)), TX(16582), get(element(G.TYRES2_5768, t_116229), NM(1093), SITE(190256)), TX(16583)})})}; call(G.ch_5995, undefined, t283313, uint32_t(3)); });
}
// function 176565
Value w20989(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116317 = c.fn->held_()[0];  Value n3_116326 = c[0]; Value k_116327 = c[1]; 
return ({ const Value t283659[] = {n3_116326, listed({TX(3249), k_116327}), made(SHAPE(860), {glue({element(G.LEVELLINE_5792, k_116327), TX(16703), Value(Jround((num(element(G.LEVELPAY_5788, k_116327)) * 100.0))), TX(16340)}), (equal(k_116327, get(s2_116317, NM(677), SITE(190627))) ? TX(16704) : TX(2))})}; call(G.ch_5995, undefined, t283659, uint32_t(3)); });
}
// race 176653
Value w21024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116383 = c[0]; const Value t283737 = c[1]; needObject(t283737); Value began_116384 = get(t283737, NM(3075), SITE(190707)); Value done2_116385 = get(t283737, NM(1082), SITE(190708)); Value home2_116386 = get(t283737, NM(690), SITE(190709)); 
const Value t283738 = get(self, NM(3871), SITE(190710)); needObject(t283738); Value S44_116387 = get(t283738, NM(857), SITE(190711)); Value applyCar2_116388 = get(t283738, NM(3967), SITE(190712)); Value go4_116389 = get(t283738, NM(1136), SITE(190713)); Value l_116390 = ({ const Value t283740 = ({ Value t283739 = G.LEVELS3_4806; element(t283739, get(run9_116383, NM(677), SITE(190714))); }); truthy(t283740) ? t283740 : element(G.LEVELS3_4806, 1.0); });
(void)({ const Value t283741 = self; ({ const Value t283742[] = {made(SHAPE(2912), {run9_116383, get(run9_116383, NM(1146), SITE(190715)), began_116384, done2_116385, home2_116386})}; invoke(t283741, NM(137), SITE(190716), t283742, uint32_t(1)); }); });
(void)({ const Value t283743 = get(run9_116383, NM(1458), SITE(190717)); set(S44_116387, NM(1458), t283743, SITE(190718)); t283743; });
(void)({ const Value t283744 = get(run9_116383, NM(677), SITE(190719)); set(S44_116387, NM(677), t283744, SITE(190720)); t283744; });
(void)({ const double t283745 = double(equal(get(run9_116383, NM(500), SITE(190721)), TX(3655))); set(S44_116387, NM(1895), Value(t283745), SITE(190722)); t283745; });
(void)({ const Value t283751 = ({ Obj* t283746 = object(7); copyInto(t283746, get(l_116390, NM(76), SITE(190723))); t283746->put(NM(488), get(get(S44_116387, NM(2548), SITE(190724)), NM(488), SITE(190725))); t283746->put(NM(63), get(get(S44_116387, NM(2548), SITE(190726)), NM(63), SITE(190727))); t283746->put(NM(189), get(get(S44_116387, NM(2548), SITE(190728)), NM(189), SITE(190729))); copyInto(t283746, ({ const Value t283747 = global(NM(50), SITE(190730)); ({ const Value t283748[] = {({ const Value t283749 = G.TASTE_4805; ({ const Value t283750[] = {Value(function(w21025, "", 1, {S44_116387}, 2))}; invoke(t283749, NM(16), SITE(190731), t283750, uint32_t(1)); }); })}; invoke(t283747, NM(1388), SITE(190732), t283748, uint32_t(1)); }); })); t283746->put(NM(2549), Value(2.0)); t283746->put(NM(2359), Value(1.0)); Value{t283746}; }); set(S44_116387, NM(2548), t283751, SITE(190733)); t283751; });
(void)({ const Value t283752 = self; ({ const Value t283753[] = {run9_116383}; invoke(t283752, NM(1145), SITE(190734), t283753, uint32_t(1)); }); });
(void)({ Value t283759 = get(S44_116387, NM(654), SITE(190738)); ({ const double t283758 = (truthy(get(run9_116383, NM(177), SITE(190737))) ? 62.0 : Jmax(40.0, ({ double t283757 = G.ROOM16_6013; (t283757 + ({ double t283756 = ({ Value t283755 = ({ const Value t283754 = get(self, NM(2540), SITE(190735)); truthy(t283754) ? t283754 : Value(80.0); }); (num(t283755) - G.ROOM16_6013); }); (t283756 * std::exp(((-num(get(run9_116383, NM(2370), SITE(190736)))) / 15.0))); })); }))); set(t283759, NM(2540), Value(t283758), SITE(190739)); t283758; }); });
(void)({ const Value t283760 = TX(52); set(S44_116387, NM(1230), t283760, SITE(190740)); t283760; });
(void)({ const Value t283761[] = {TX(52)}; call(go4_116389, undefined, t283761, uint32_t(1)); });
(void)call(applyCar2_116388, undefined, nullptr, uint32_t(0));
(void)({ const bool t283762 = true; set(get(S44_116387, NM(654), SITE(190741)), NM(220), Value(t283762), SITE(190742)); t283762; });
(void)({ const Value t283763 = get(self, NM(3871), SITE(190743)); ({ const Value t283764[] = {get(run9_116383, NM(467), SITE(190744)), get(S44_116387, NM(532), SITE(190745)), ({ Value t283766; t283766 = ({ const Value t283767 = get(run9_116383, NM(2211), SITE(190746)); if (t283767.none()) goto L283765; get(t283767, NM(532), SITE(190747)); }); L283765: t283766; })}; invoke(t283763, NM(2356), SITE(190748), t283764, uint32_t(3)); }); });
return undefined;
}
// slip 176974
Value w21071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_116539 = c[0]; Value t_116540 = c[1]; 
const Value t284237 = get(self, NM(3871), SITE(191413)); needObject(t284237); Value S44_116541 = get(t284237, NM(857), SITE(191414)); Value r4_116542 = get(S44_116541, NM(654), SITE(191415)); Value run9_116543 = get(r4_116542, NM(563), SITE(191416)); Value res_116544 = ({ const Value t284238 = self; ({ const Value t284239[] = {t_116540}; invoke(t284238, NM(2087), SITE(191417), t284239, uint32_t(1)); }); }); Value o_116545 = ({ const Value t284240 = self; ({ const Value t284241[] = {res_116544}; invoke(t284240, NM(2235), SITE(191418), t284241, uint32_t(1)); }); }); Value th2_116546 = get(run9_116543, NM(2211), SITE(191419)); Value y_116547 = ({ const Value t284243 = ({ const Value t284242 = get(run9_116543, NM(2305), SITE(191420)); !truthy(t284242) ? t284242 : Value(!truthy(get(run9_116543, NM(211), SITE(191421)))); }); !truthy(t284243) ? t284243 : get(run9_116543, NM(2306), SITE(191422)); }); Value w_116548 = ({ const Value t284246 = o_116545; !truthy(t284246) ? t284246 : ({ Value t284245 = ({ Value t284244 = G.WHY_6014; element(t284244, get(o_116545, NM(2307), SITE(191423))); }); element(t284245, (truthy(get(o_116545, NM(154), SITE(191424))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_116542, NM(2251), SITE(191425)))) {
(void)({ const Value t284247 = self; ({ const Value t284248[] = {r4_116542, res_116544}; invoke(t284247, NM(674), SITE(191426), t284248, uint32_t(2)); }); });
}
(void)({ const Value t284298 = glue({TX(2945), (truthy(o_116545) ? (truthy(get(o_116545, NM(154), SITE(191428))) ? TX(2882) : glue({({ const Value t284249[] = {get(th2_116546, NM(91), SITE(191427))}; call(G.h2_6012, undefined, t284249, uint32_t(1)); }), TX(2887)})) : (looseEqual(get(res_116544, NM(2105), SITE(191432)), null) ? TX(2946) : (less(get(res_116544, NM(1600), SITE(191431)), Value(0.0), 0) ? glue({({ const Value t284250[] = {get(res_116544, NM(2105), SITE(191429))}; call(G.f_6011, undefined, t284250, uint32_t(1)); }), TX(16744)}) : ({ const Value t284251[] = {get(res_116544, NM(2105), SITE(191430))}; call(G.f_6011, undefined, t284251, uint32_t(1)); })))), TX(2802), (truthy(o_116545) ? glue({TX(2862), w_116548, (truthy(({ const Value t284253 = regex(TX(16745), ""); ({ const Value t284254[] = {w_116548}; invoke(t284253, NM(72), SITE(191434), t284254, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t284252[] = {get(o_116545, NM(2308), SITE(191433))}; call(G.f_6011, undefined, t284252, uint32_t(1)); }), TX(2838)}) : TX(2)), TX(16746)}) : TX(2)), (less(get(res_116544, NM(2210), SITE(191437)), Value(0.0), 1) ? glue({TX(16747), ({ const Value t284255[] = {({ const Value t284256 = get(r4_116542, NM(1339), SITE(191435)); truthy(t284256) ? t284256 : glue({TX(3675), Value(Jround(num(get(res_116544, NM(2210), SITE(191436))))), TX(3676)}); })}; call(G.h2_6012, undefined, t284255, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t284260 = get(get(S44_116541, NM(2548), SITE(191441)), NM(63), SITE(191442)); !truthy(t284260) ? t284260 : Value((!looseEqual(get(res_116544, NM(2105), SITE(191443)), null) || less(get(res_116544, NM(1600), SITE(191444)), Value(0.0), 0))); })) ? ({ const Value t284258 = glue({TX(16748), ({ const Value t284257[] = {get(res_116544, NM(1600), SITE(191438)), Value(equal(get(run9_116543, NM(500), SITE(191439)), TX(3655)))}; call(G.startWord_6015, undefined, t284257, uint32_t(2)); }), TX(2804)}); ({ const Value t284259[] = {regex(TX(16749), ""), TX(2)}; invoke(t284258, NM(1662), SITE(191440), t284259, uint32_t(2)); }); }) : TX(2)), TX(16750), (truthy(th2_116546) ? glue({TX(16751), ({ const Value t284261[] = {get(th2_116546, NM(91), SITE(191445))}; call(G.h2_6012, undefined, t284261, uint32_t(1)); }), TX(16752)}) : TX(2)), TX(16753), (truthy(y_116547) ? ({ Value t284266 = ({ const Value t284262 = get(run9_116543, NM(2306), SITE(191446)); ({ const Value t284263[] = {Value(2.0)}; invoke(t284262, NM(437), SITE(191447), t284263, uint32_t(1)); }); }); f21073(TX(16277), t284266, ({ const Value t284264 = get(th2_116546, NM(2306), SITE(191448)); ({ const Value t284265[] = {Value(2.0)}; invoke(t284264, NM(437), SITE(191449), t284265, uint32_t(1)); }); }), th2_116546); }) : TX(2)), (truthy(({ const Value t284283 = ({ const Value t284280 = th2_116546; !truthy(t284280) ? t284280 : Value(!truthy(y_116547)); }); !truthy(t284283) ? t284283 : Value((std::fabs(num(({ const Value t284281 = self; ({ const Value t284282[] = {run9_116543}; invoke(t284281, NM(1079), SITE(191456), t284282, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t284279 = (less(({ const Value t284271 = self; ({ const Value t284272[] = {run9_116543}; invoke(t284271, NM(1079), SITE(191452), t284272, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t284269 = ({ const Value t284267 = self; ({ const Value t284268[] = {run9_116543}; invoke(t284267, NM(1079), SITE(191450), t284268, uint32_t(1)); }); }); ({ const Value t284270[] = {Value(2.0)}; invoke(t284269, NM(437), SITE(191451), t284270, uint32_t(1)); }); }) : TX(2921)); f21073(TX(14360), t284279, (less(({ const Value t284277 = self; ({ const Value t284278[] = {run9_116543}; invoke(t284277, NM(1079), SITE(191455), t284278, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t284275 = Value((-num(({ const Value t284273 = self; ({ const Value t284274[] = {run9_116543}; invoke(t284273, NM(1079), SITE(191453), t284274, uint32_t(1)); }); })))); ({ const Value t284276[] = {Value(2.0)}; invoke(t284275, NM(437), SITE(191454), t284276, uint32_t(1)); }); }) : TX(2921)), th2_116546); }) : TX(2)), ({ Value t284288 = (truthy(({ const Value t284285 = get(res_116544, NM(1600), SITE(191458)); truthy(t284285) ? t284285 : Value(!looseEqual(get(res_116544, NM(2105), SITE(191459)), null)); })) ? ({ const Value t284284[] = {get(res_116544, NM(1600), SITE(191457))}; call(G.f_6011, undefined, t284284, uint32_t(1)); }) : TX(2921)); f21073(TX(14388), t284288, ({ const Value t284287 = th2_116546; !truthy(t284287) ? t284287 : ({ const Value t284286[] = {get(th2_116546, NM(1600), SITE(191460))}; call(G.f_6011, undefined, t284286, uint32_t(1)); }); }), th2_116546); }), ({ Value t284292 = glue({TX(14161), ({ const Value t284289[] = {get(res_116544, NM(2105), SITE(191461))}; call(G.f_6011, undefined, t284289, uint32_t(1)); }), TX(6835)}); f21073(TX(5451), t284292, ({ const Value t284291 = th2_116546; !truthy(t284291) ? t284291 : glue({TX(14161), ({ const Value t284290[] = {get(th2_116546, NM(2105), SITE(191462))}; call(G.f_6011, undefined, t284290, uint32_t(1)); }), TX(6835)}); }), th2_116546); }), (truthy(y_116547) ? ({ Value t284295 = ({ Value t284293 = get(res_116544, NM(2105), SITE(191463)); f21072(t284293, get(run9_116543, NM(2306), SITE(191464))); }); f21073(TX(16754), t284295, ({ Value t284294 = get(th2_116546, NM(2105), SITE(191465)); f21072(t284294, get(th2_116546, NM(2306), SITE(191466))); }), th2_116546); }) : TX(2)), (truthy(({ const bool t284297 = !truthy(th2_116546); !t284297 ? Value(t284297) : element(get(get(S44_116541, NM(563), SITE(191469)), NM(2560), SITE(191470)), 0.0); })) ? f21073(TX(16755), ({ const Value t284296[] = {element(element(get(get(S44_116541, NM(563), SITE(191467)), NM(2560), SITE(191468)), 0.0), 0.0)}; call(G.f_6011, undefined, t284296, uint32_t(1)); }), undefined, th2_116546) : TX(2)), TX(16756)}); set(el2_116539, NM(108), t284298, SITE(191471)); t284298; });
(void)({ const bool t284299 = true; set(get(S44_116541, NM(563), SITE(191472)), NM(555), Value(t284299), SITE(191473)); t284299; });
return undefined;
}
// function 177555
Value w21100(const Call& c) { (void)c;     Value p2_116580 = c[0]; 
(void)({ const Value t284370 = p2_116580; ({ const Value t284371[] = {Value((-0.37)), Value((-0.28)), Value(function(w21101, "", 1, {}, 2))}; invoke(t284370, NM(638), SITE(191555), t284371, uint32_t(3)); }); });
(void)({ const Value t284372 = p2_116580; ({ const Value t284373[] = {Value(0.0), Value(0.0), Value(0.012), TX(1890)}; invoke(t284372, NM(171), SITE(191556), t284373, uint32_t(4)); }); });
return undefined;
}
// do 178210
Value w21205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_116873 = c[0]; Value s2_116874 = c[1]; Value t285092 = c[2]; if (t285092.undef()) t285092 = Value(object()); Value o_116875 = t285092; 
(void)({ const Value t285093 = get(self, NM(152), SITE(192276)); ({ const Value t285094[] = {listed({get(self, NM(174), SITE(192277)), get(self, NM(7), SITE(192278)), pose4_116873, ({ Obj* t285095 = object(2); t285095->put(NM(370), get(self, NM(370), SITE(192279))); copyInto(t285095, o_116875); Value{t285095}; })})}; invoke(t285093, NM(2), SITE(192280), t285094, uint32_t(1)); }); });
(void)({ const Value t285096 = self; const Value t285098 = get(t285096, NM(174), SITE(192281)); const Value t285099 = add(t285098, s2_116874); set(t285096, NM(174), t285099, SITE(192282)); t285099; });
return self;
}
// heightFor 178298
Value w21252(const Call& c) { (void)c;     Value G23_116904 = c[0]; 
return Value((equal(get(G23_116904, NM(83), SITE(192325)), TX(769)) ? 0.0 : 0.36));
}
// function 178614
Value w21280(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116980 = c.fn->held_()[0]; const Value f3_116982 = c.fn->held_()[1]; const Value d_116983 = c.fn->held_()[2]; const Value s2_116981 = c.fn->held_()[3]; const double ear_116985 = num(c.fn->held_()[4]);  Value p2_116989 = c[0]; 
return ({ const Value t285409[] = {p2_116989, t_116980, f3_116982, d_116983, get(s2_116981, NM(145), SITE(192461)), Value(ear_116985)}; call(G.face6_6114, undefined, t285409, uint32_t(6)); });
}
// function 178918
Value w21293(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_117032 = c.fn->held_()[0]; const Value R6_117037 = c.fn->held_()[1]; const double deck4_117035 = num(c.fn->held_()[2]);  Value p2_117039 = c[0]; 
if (!truthy(near14_117032)) {
{
(void)({ const Value t285535 = p2_117039; ({ const Value t285536[] = {Value(0.04), Value(0.14), Value(function(w21294, "", 1, {R6_117037, Value(deck4_117035)}, 2))}; invoke(t285535, NM(638), SITE(192532), t285536, uint32_t(3)); }); });
(void)({ const Value t285537 = p2_117039; ({ const Value t285538[] = {Value((-num(R6_117037))), Value(((deck4_117035 - G.DECK3_6094) + 0.03)), Value((2.0 * num(R6_117037))), Value((G.DECK3_6094 - 0.03)), TX(16894)}; invoke(t285537, NM(61), SITE(192533), t285538, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t285539[] = {p2_117039, R6_117037, Value(deck4_117035), Value(1.0)}; call(G.posts2_6122, undefined, t285539, uint32_t(4)); });
for (Walk t285540(listed({Value((-1.0)), Value(1.0)})); t285540.next();) { Value d_117041 = t285540.now();
(void)({ const Value t285541 = p2_117039; ({ const Value t285542[] = {Value(((num(d_117041) * (num(R6_117037) - 0.02)) - 0.07)), Value(((deck4_117035 - G.DECK3_6094) - 0.02)), Value(0.14), Value(0.13), TX(16886)}; invoke(t285541, NM(61), SITE(192534), t285542, uint32_t(5)); }); });
}
(void)({ const Value t285543 = p2_117039; ({ const Value t285544[] = {Value((-num(R6_117037))), Value((deck4_117035 - G.DECK3_6094)), Value((2.0 * num(R6_117037))), Value(G.DECK3_6094), ({ const Value t285545 = p2_117039; ({ const Value t285546[] = {Value(0.0), Value((deck4_117035 - G.DECK3_6094)), Value(0.0), Value(deck4_117035), listed({Value(0.0), TX(16895)}), listed({Value(0.75), TX(16896)}), listed({Value(1.0), TX(16897)})}; invoke(t285545, NM(127), SITE(192535), t285546, uint32_t(7)); }); })}; invoke(t285543, NM(61), SITE(192536), t285544, uint32_t(5)); }); });
(void)({ const Value t285547 = p2_117039; ({ const Value t285548[] = {listed({listed({Value(((-num(R6_117037)) + 0.02)), Value((deck4_117035 - 0.012))}), listed({Value((num(R6_117037) - 0.02)), Value((deck4_117035 - 0.012))})}), TX(16898), Value(0.008)}; invoke(t285547, NM(117), SITE(192537), t285548, uint32_t(3)); }); });
{ double n3_117042 = 0.0;
for (; (n3_117042 < 5.0); (n3_117042 = (n3_117042 + 1.0))) {
(void)({ const Value t285550 = p2_117039; ({ const Value t285551[] = {Value((({ double t285553 = ((-num(R6_117037)) + 0.5); (t285553 + (({ double t285552 = n3_117042; (t285552 * ((2.0 * num(R6_117037)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_117035 - 0.1)), Value(0.04), Value(0.03), TX(16899), Value(0.0)}; invoke(t285550, NM(61), SITE(192538), t285551, uint32_t(6)); }); });
} }
(void)({ const Value t285554 = p2_117039; ({ const Value t285555[] = {Value(((-num(R6_117037)) - 0.02)), Value((deck4_117035 - 0.02)), Value(0.05), Value(0.09), TX(4290)}; invoke(t285554, NM(61), SITE(192539), t285555, uint32_t(5)); }); });
(void)({ const Value t285556 = p2_117039; ({ const Value t285557[] = {Value((num(R6_117037) - 0.03)), Value((deck4_117035 - 0.02)), Value(0.05), Value(0.13), TX(4290)}; invoke(t285556, NM(61), SITE(192540), t285557, uint32_t(5)); }); });
return undefined;
}
// function 179403
Value w21388(const Call& c) { (void)c;   const Value m3_117293 = c.fn->held_()[0]; const Value t_117292 = c.fn->held_()[1]; const Value t0_117286 = c.fn->held_()[2]; const Value t1_117289 = c.fn->held_()[3];  Value p_117294 = c[0]; 
return ({ const Value t286137 = p_117294; ({ const Value t286138[] = {add(get(m3_117293, NM(7), SITE(193014)), Value(0.14)), add(({ Value t286139 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t286139, (less(t_117292, add(t0_117286, Value(1.6)), 0) ? 0.0 : (less(t_117292, Value((num(t1_117289) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21389, "", 1, {}, 2))}; invoke(t286137, NM(638), SITE(193015), t286138, uint32_t(3)); }); });
}
// function 179421
Value w21396(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117307 = c[0]; 
const Value t286178 = c2_117307; needObject(t286178); Value P15_117308 = get(t286178, NM(887), SITE(193036)); double a2_117309 = (num(get(P15_117308, NM(186), SITE(193037))) - 0.9); Value k_117310 = ({ const Value t286179[] = {TX(1402), Value((num(get(P15_117308, NM(12), SITE(193038))) - 0.5))}; construct(G.Way2_6065, t286179, uint32_t(2)); }); Value h4_117311 = ({ const Value t286180[] = {TX(3160), get(P15_117308, NM(690), SITE(193039))}; construct(G.Way2_6065, t286180, uint32_t(2)); });
(void)({ const Value t286183 = ({ const Value t286181 = k_117310; ({ const Value t286182[] = {add(get(P15_117308, NM(690), SITE(193040)), Value(0.85)), Value(1.2)}; invoke(t286181, NM(1136), SITE(193041), t286182, uint32_t(2)); }); }); ({ const Value t286184[] = {Value((-1.0))}; invoke(t286183, NM(169), SITE(193042), t286184, uint32_t(1)); }); });
Value t0_117312 = get(k_117310, NM(174), SITE(193043));
(void)({ const Value t286193 = ({ const Value t286191 = ({ const Value t286189 = ({ const Value t286187 = ({ const Value t286185 = k_117310; ({ const Value t286186[] = {TX(634), Value(2.2)}; invoke(t286185, NM(1140), SITE(193044), t286186, uint32_t(2)); }); }); ({ const Value t286188[] = {TX(636), Value(7.4)}; invoke(t286187, NM(1140), SITE(193045), t286188, uint32_t(2)); }); }); ({ const Value t286190[] = {TX(1385), Value(1.6)}; invoke(t286189, NM(1140), SITE(193046), t286190, uint32_t(2)); }); }); ({ const Value t286192[] = {Value((num(get(P15_117308, NM(12), SITE(193047))) - 0.5)), Value(1.5)}; invoke(t286191, NM(1136), SITE(193048), t286192, uint32_t(2)); }); }); ({ const Value t286194[] = {Value(1.0)}; invoke(t286193, NM(101), SITE(193049), t286194, uint32_t(1)); }); });
(void)({ const Value t286207 = ({ const Value t286205 = ({ const Value t286203 = ({ const Value t286201 = ({ const Value t286199 = ({ const Value t286197 = ({ const Value t286195 = h4_117311; ({ const Value t286196[] = {t0_117312}; invoke(t286195, NM(1151), SITE(193050), t286196, uint32_t(1)); }); }); ({ const Value t286198[] = {Value(1.0)}; invoke(t286197, NM(169), SITE(193051), t286198, uint32_t(1)); }); }); ({ const Value t286200[] = {TX(1399), Value(2.4)}; invoke(t286199, NM(1140), SITE(193052), t286200, uint32_t(2)); }); }); ({ const Value t286202[] = {TX(1124), Value(6.0), made(SHAPE(185), {TX(1077), TX(4383)})}; invoke(t286201, NM(1140), SITE(193053), t286202, uint32_t(3)); }); }); ({ const Value t286204[] = {TX(1264), Value(1.6)}; invoke(t286203, NM(1140), SITE(193054), t286204, uint32_t(2)); }); }); ({ const Value t286206[] = {TX(1212), Value(1.6)}; invoke(t286205, NM(1140), SITE(193055), t286206, uint32_t(2)); }); }); invoke(t286207, NM(101), SITE(193056), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {({ const Value t286208[] = {k_117310, h4_117311}; call(G.longest_6066, undefined, t286208, uint32_t(2)); }), listed({listed({add(t0_117312, Value(0.2)), TX(1402), TX(16943)}), listed({add(t0_117312, Value(2.6)), TX(3160), TX(16944)}), listed({add(t0_117312, Value(8.4)), TX(3160), TX(16945)})}), Value(array()), Value(function(w21397, "at", 1, {h4_117311, k_117310}, 2))});
}
// function 180048
Value w21504(const Call& c) { (void)c;   const Value k_117463 = c.fn->held_()[0];  Value q2_117464 = c[0]; 
return Value(equal(element(q2_117464, 1.0), k_117463));
}
// function 180701
Value w21565(const Call& c) { (void)c;   const Value c2_117619 = c.fn->held_()[0];  Value p_117620 = c[0]; 
(void)({ const Value t287107 = p_117620; ({ const Value t287108[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17079), Value(1.0), Value(0.02)}; invoke(t287107, NM(61), SITE(193726), t287108, uint32_t(7)); }); });
(void)({ const Value t287109 = p_117620; ({ const Value t287110[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117619, NM(174), SITE(193727))), 8.0) < 0.14) ? TX(6563) : TX(17080)), Value(0.0)}; invoke(t287109, NM(171), SITE(193728), t287110, uint32_t(5)); }); });
return undefined;
}
// function 180708
Value w21567(const Call& c) { (void)c;   const Value c2_117621 = c.fn->held_()[0]; const double u_117622 = num(c.fn->held_()[1]);  Value p_117624 = c[0]; 
return ({ const Value t287118 = p_117624; ({ const Value t287119[] = {Value(0.0), Value(0.0), Value(function(w21568, "", 1, {c2_117621}, 2)), Value((num(get(c2_117621, NM(174), SITE(193746))) * ((u_117622 < 0.7) ? 2.0 : 0.0)))}; invoke(t287118, NM(638), SITE(193747), t287119, uint32_t(4)); }); });
}
// function 180889
Value w21591(const Call& c) { (void)c;     Value p2_117692 = c[0]; 
for (Walk t287306(listed({Value((-0.12)), Value(0.12)})); t287306.next();) { Value a2_117693 = t287306.now();
(void)({ const Value t287307 = p2_117692; ({ const Value t287308[] = {listed({listed({Value((-1.05)), a2_117693}), listed({Value(1.05), a2_117693})}), TX(4613), Value(0.03)}; invoke(t287307, NM(496), SITE(193896), t287308, uint32_t(3)); }); });
}
{ double n3_117694 = 0.0;
for (; (n3_117694 < 8.0); (n3_117694 = (n3_117694 + 1.0))) {
(void)({ const Value t287310 = p2_117692; ({ const Value t287311[] = {Value(((-0.9) + (n3_117694 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1902)}; invoke(t287310, NM(61), SITE(193897), t287311, uint32_t(5)); }); });
} }
return undefined;
}
// function 180991
Value w21627(const Call& c) { (void)c;      
return Value(1.0);
}
// play 181542
Value w21718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118039 = c[0]; 
const Value t288315 = c2_118039; needObject(t288315); Value P15_118040 = get(t288315, NM(887), SITE(194495)); double a2_118041 = ({ Value t288316 = add(get(P15_118040, NM(61), SITE(194496)), Value(0.35)); Jmin(num(t288316), (num(get(P15_118040, NM(526), SITE(194497))) - 2.0)); }); Value z_118042 = ({ const Value t288317[] = {TX(3071), Value((a2_118041 + 1.5))}; construct(G.Way2_6065, t288317, uint32_t(2)); });
(void)({ const Value t288324 = ({ const Value t288322 = ({ const Value t288320 = ({ const Value t288318 = z_118042; ({ const Value t288319[] = {Value((-1.0))}; invoke(t288318, NM(169), SITE(194498), t288319, uint32_t(1)); }); }); ({ const Value t288321[] = {TX(1240), Value(3.2)}; invoke(t288320, NM(1140), SITE(194499), t288321, uint32_t(2)); }); }); ({ const Value t288323[] = {add(get(P15_118040, NM(526), SITE(194500)), Value(0.6)), Value(1.0)}; invoke(t288322, NM(1136), SITE(194501), t288323, uint32_t(2)); }); }); ({ const Value t288325[] = {Value(1.0)}; invoke(t288324, NM(101), SITE(194502), t288325, uint32_t(1)); }); });
return made(SHAPE(1078), {Value(6.0), listed({Value((a2_118041 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(3071), TX(17204)})}), Value(array()), Value(function(w21719, "at", 1, {Value(a2_118041), z_118042}, 2))});
}
// function 183101
Value w21821(const Call& c) { (void)c;   const double a2_118288 = num(c.fn->held_()[0]);  Value p_118302 = c[0]; 
return ({ const Value t288745 = p_118302; ({ const Value t288746[] = {Value((a2_118288 - 0.7)), Value(0.0), Value(function(w21822, "", 1, {}, 2))}; invoke(t288745, NM(638), SITE(194785), t288746, uint32_t(3)); }); });
}
// function 183268
Value w21875(const Call& c) { (void)c;   const double a2_118446 = num(c.fn->held_()[0]); const Value f3_118452 = c.fn->held_()[1]; const double b_118453 = num(c.fn->held_()[2]);  Value p_118454 = c[0]; 
return ({ const Value t289128 = p_118454; ({ const Value t289129[] = {Value((a2_118446 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_118452) * num(f3_118452))))) + b_118453)), Value(function(w21876, "", 1, {f3_118452}, 2))}; invoke(t289128, NM(638), SITE(195099), t289129, uint32_t(3)); }); });
}
// back 184374
Value w22041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t290601 = null; set(self, NM(428), t290601, SITE(196482)); t290601; });
return undefined;
}
// function 184584
Value w22083(const Call& c) { (void)c;   const Value G23_118961 = c.fn->held_()[0]; const double up6_118969 = num(c.fn->held_()[1]);  Value p2_119018 = c[0]; 
for (Walk t291190(get(G23_118961, NM(1851), SITE(197043))); t291190.next();) { Value m3_119019 = t291190.now();
(void)({ const Value t291191 = p2_119018; ({ const Value t291192[] = {m3_119019, Value(0.0), Value(function(w22084, "", 1, {Value(up6_118969), G23_118961}, 2))}; invoke(t291191, NM(638), SITE(197044), t291192, uint32_t(3)); }); });
}
return undefined;
}
// glass 187031
Value w22431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_120226 = c[0]; 
const Value t294374 = self; needObject(t294374); Value x_120227 = get(t294374, NM(7), SITE(199631)); Value T6_120228 = get(t294374, NM(807), SITE(199632)); double s2_120229 = ({ Value t294375 = get(get(self, NM(1464), SITE(199633)), NM(103), SITE(199634)); (num(t294375) * (truthy(get(self, NM(34), SITE(199635))) ? 1.5 : 1.0)); }); Value R6_120230 = ({ const Value t294377 = self; Value t294376 = get(t294377, NM(1983), SITE(199636)); if (!truthy(t294376)) { t294376 = ({ const Value t294378 = global(NM(122), SITE(199638)); ({ const Value t294379[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22432, "", 2, {}, 2))}; invoke(t294378, NM(123), SITE(199639), t294379, uint32_t(2)); }); }); set(t294377, NM(1983), t294376, SITE(199637)); } t294376; }); double n3_120231 = Jmin(150.0, Jround((({ Value t294380 = get(get(get(self, NM(207), SITE(199640)), NM(2961), SITE(199641)), NM(4), SITE(199642)); (num(t294380) * num(get(get(get(self, NM(207), SITE(199643)), NM(2961), SITE(199644)), NM(140), SITE(199645)))); }) / 850.0))); double rest5_120232 = (1.0 - num(get(get(self, NM(1464), SITE(199646)), NM(125), SITE(199647))));
if ((rest5_120232 > 0.02)) {
{
Value X_120235 = ({ Value t294381 = get(V5_120226, NM(7), SITE(199648)); add(t294381, Value((num(get(V5_120226, NM(4), SITE(199649))) * 0.62))); }); Value Y_120236 = ({ Value t294382 = get(V5_120226, NM(8), SITE(199650)); add(t294382, Value((num(get(V5_120226, NM(140), SITE(199651))) * 0.2))); });
(void)({ double t294383 = (num(get(V5_120226, NM(4), SITE(199652))) * 0.2); double t294384 = (num(get(V5_120226, NM(4), SITE(199653))) * 0.15); f2046(x_120227, X_120235, Y_120236, Value(t294383), Value(t294384), G.WARM28_6483, Value((0.17 * rest5_120232))); });
(void)({ Value t294385 = add(Y_120236, Value(5.0)); f2046(x_120227, X_120235, t294385, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_120232))); });
}
}
(void)({ const Value t294386 = TX(17634); set(x_120227, NM(27), t294386, SITE(199654)); t294386; });
(void)({ const Value t294387 = x_120227; invoke(t294387, NM(119), SITE(199655), nullptr, uint32_t(0)); });
{ double i_120237 = 0.0;
for (; (i_120237 < n3_120231); (i_120237 = (i_120237 + 1.0))) {
{
const Value t294389 = listOf(element(R6_120230, i_120237)); Value a2_120238 = element(t294389, 0.0); Value b_120239 = element(t294389, 1.0); Value r4_120240 = element(t294389, 2.0); Value X_120241 = ({ Value t294390 = get(V5_120226, NM(7), SITE(199656)); add(t294390, Value((num(a2_120238) * num(get(V5_120226, NM(4), SITE(199657)))))); }); Value Y_120242 = ({ Value t294391 = get(V5_120226, NM(8), SITE(199658)); add(t294391, Value((num(b_120239) * num(get(V5_120226, NM(140), SITE(199659)))))); });
(void)({ const Value t294392 = x_120227; ({ const Value t294393[] = {add(X_120241, Value((num(r4_120240) * s2_120229))), Y_120242}; invoke(t294392, NM(326), SITE(199660), t294393, uint32_t(2)); }); });
(void)({ const Value t294394 = x_120227; ({ const Value t294395[] = {X_120241, Y_120242, Value((num(r4_120240) * s2_120229)), Value(((num(r4_120240) * s2_120229) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6475}; invoke(t294394, NM(324), SITE(199661), t294395, uint32_t(7)); }); });
}
} }
(void)({ const Value t294396 = x_120227; invoke(t294396, NM(204), SITE(199662), nullptr, uint32_t(0)); });
(void)({ const Value t294397 = TX(17635); set(x_120227, NM(27), t294397, SITE(199663)); t294397; });
(void)({ const Value t294398 = x_120227; invoke(t294398, NM(119), SITE(199664), nullptr, uint32_t(0)); });
{ double i_120243 = 0.0;
for (; (i_120243 < n3_120231); (i_120243 = (i_120243 + 1.0))) {
{
const Value t294400 = listOf(element(R6_120230, i_120243)); Value a2_120244 = element(t294400, 0.0); Value b_120245 = element(t294400, 1.0); Value r4_120246 = element(t294400, 2.0); Value X_120247 = ({ Value t294401 = get(V5_120226, NM(7), SITE(199665)); add(t294401, Value((num(a2_120244) * num(get(V5_120226, NM(4), SITE(199666)))))); }); Value Y_120248 = ({ Value t294403 = ({ Value t294402 = get(V5_120226, NM(8), SITE(199667)); add(t294402, Value((num(b_120245) * num(get(V5_120226, NM(140), SITE(199668)))))); }); add(t294403, Value(((num(r4_120246) * s2_120229) * 0.5))); });
(void)({ const Value t294404 = x_120227; ({ const Value t294405[] = {add(X_120247, Value(((num(r4_120246) * s2_120229) * 0.62))), Y_120248}; invoke(t294404, NM(326), SITE(199669), t294405, uint32_t(2)); }); });
(void)({ const Value t294406 = x_120227; ({ const Value t294407[] = {X_120247, Y_120248, Value(((num(r4_120246) * s2_120229) * 0.62)), Value(((num(r4_120246) * s2_120229) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6475}; invoke(t294406, NM(324), SITE(199670), t294407, uint32_t(7)); }); });
}
} }
(void)({ const Value t294408 = x_120227; invoke(t294408, NM(204), SITE(199671), nullptr, uint32_t(0)); });
{ Box* j_120249 = box(Value(0.0));
for (bool t294409 = false;; t294409 = true) { if (t294409) { j_120249 = box(j_120249->v); (j_120249->v = Value((num(j_120249->v) + 1.0)));
 } if (!({ Value t294410 = j_120249->v; less(t294410, Value((truthy(get(self, NM(433), SITE(199672))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t294411 = listOf(f380(T6_120228, Value(0.075), j_120249->v, Value(5.0))); Value u_120250 = element(t294411, 0.0); Value r4_120251 = element(t294411, 1.0); double y_120252 = ((num(u_120250) * 1.15) - 0.06); double go4_120253 = ({ double t294413 = (y_120252 + (0.022 * std::sin(num(({ double t294412 = (num(u_120250) * 41.0); add(Value(t294412), j_120249->v); }))))); (t294413 + (0.012 * std::sin((num(u_120250) * 97.0)))); }); double q2_120255 = ((1.7 + (1.1 * num(({ const Value t294414[] = {Value(2.0)}; call(r4_120251, undefined, t294414, uint32_t(1)); })))) * s2_120229);
{ double e_120257 = 0.0;
for (; (e_120257 < 7.0); (e_120257 = (e_120257 + 1.0))) {
{
double v0_120258 = (go4_120253 - (e_120257 * 0.032)); double v1_120259 = (v0_120258 - 0.032);
(void)({ const Value t294416 = glue({TX(17632), Value((0.24 * (1.0 - (e_120257 / 7.0)))), TX(22)}); set(x_120227, NM(289), t294416, SITE(199673)); t294416; });
(void)({ const double t294417 = ((q2_120255 * 0.7) * (1.0 - (e_120257 * 0.08))); set(x_120227, NM(290), Value(t294417), SITE(199674)); t294417; });
(void)({ const Value t294418 = x_120227; invoke(t294418, NM(119), SITE(199675), nullptr, uint32_t(0)); });
(void)({ const Value t294419 = x_120227; ({ const Value t294420[] = {f22433(v0_120258, V5_120226, r4_120251, j_120249, s2_120229), ({ Value t294421 = get(V5_120226, NM(8), SITE(199676)); add(t294421, Value((v0_120258 * num(get(V5_120226, NM(140), SITE(199677)))))); })}; invoke(t294419, NM(326), SITE(199678), t294420, uint32_t(2)); }); });
(void)({ const Value t294422 = x_120227; ({ const Value t294423[] = {f22433(v1_120259, V5_120226, r4_120251, j_120249, s2_120229), ({ Value t294424 = get(V5_120226, NM(8), SITE(199679)); add(t294424, Value((v1_120259 * num(get(V5_120226, NM(140), SITE(199680)))))); })}; invoke(t294422, NM(276), SITE(199681), t294423, uint32_t(2)); }); });
(void)({ const Value t294425 = x_120227; invoke(t294425, NM(291), SITE(199682), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t294426 = TX(17636); set(x_120227, NM(27), t294426, SITE(199683)); t294426; });
(void)({ const Value t294427 = x_120227; invoke(t294427, NM(119), SITE(199684), nullptr, uint32_t(0)); });
(void)({ const Value t294428 = x_120227; ({ const Value t294429[] = {f22433(go4_120253, V5_120226, r4_120251, j_120249, s2_120229), ({ Value t294430 = get(V5_120226, NM(8), SITE(199685)); add(t294430, Value((go4_120253 * num(get(V5_120226, NM(140), SITE(199686)))))); }), Value(q2_120255), Value((q2_120255 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6475}; invoke(t294428, NM(324), SITE(199687), t294429, uint32_t(7)); }); });
(void)({ const Value t294431 = x_120227; invoke(t294431, NM(204), SITE(199688), nullptr, uint32_t(0)); });
(void)({ const Value t294432 = TX(17637); set(x_120227, NM(27), t294432, SITE(199689)); t294432; });
(void)({ const Value t294433 = x_120227; invoke(t294433, NM(119), SITE(199690), nullptr, uint32_t(0)); });
(void)({ const Value t294434 = x_120227; ({ const Value t294435[] = {f22433(go4_120253, V5_120226, r4_120251, j_120249, s2_120229), add(({ Value t294436 = get(V5_120226, NM(8), SITE(199691)); add(t294436, Value((go4_120253 * num(get(V5_120226, NM(140), SITE(199692)))))); }), Value((q2_120255 * 0.7))), Value((q2_120255 * 0.6)), Value((q2_120255 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6475}; invoke(t294434, NM(324), SITE(199693), t294435, uint32_t(7)); }); });
(void)({ const Value t294437 = x_120227; invoke(t294437, NM(204), SITE(199694), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 187628
Value w22525(const Call& c) { (void)c;   const Value d_120598 = c.fn->held_()[0];  const Value t295185 = listOf(c[0]); Value k_120600 = element(t295185, 0.0); Value v_120601 = element(t295185, 1.0); 
return glue({({ const Value t295186 = d_120598; ({ const Value t295187[] = {k_120600}; invoke(t295186, NM(477), SITE(200212), t295187, uint32_t(1)); }); }), TX(67), (less(v_120601, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t295188 = d_120598; ({ const Value t295189[] = {Value(std::fabs(num(v_120601)))}; invoke(t295188, NM(2121), SITE(200213), t295189, uint32_t(1)); }); })});
}
// function 187941
Value w22567(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120740 = c[0]; 
(void)({ const Value t295633 = p3_120740; ({ const Value t295634[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t295633, NM(239), SITE(200539), t295634, uint32_t(4)); }); });
(void)({ const Value t295635 = p3_120740; ({ const Value t295636[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_6527, Value(0.0135)}; invoke(t295635, NM(275), SITE(200540), t295636, uint32_t(7)); }); });
(void)({ const Value t295637 = p3_120740; ({ const Value t295638[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(17796), Value(0.009)}; invoke(t295637, NM(275), SITE(200541), t295638, uint32_t(7)); }); });
(void)({ const Value t295639 = p3_120740; ({ const Value t295640[] = {TX(17797), ({ const Value t295641 = p3_120740; ({ const Value t295642[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(17671)}), listed({Value(0.4), TX(17798)}), listed({Value(1.0), TX(17799)})}; invoke(t295641, NM(127), SITE(200542), t295642, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t295639, NM(473), SITE(200543), t295640, uint32_t(4)); }); });
(void)({ const Value t295643 = p3_120740; ({ const Value t295644[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(17800), G.INK20_6527, Value(0.0014)}; invoke(t295643, NM(472), SITE(200544), t295644, uint32_t(7)); }); });
(void)({ const Value t295645 = p3_120740; ({ const Value t295646[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(17675), Value(0.0)}; invoke(t295645, NM(472), SITE(200545), t295646, uint32_t(6)); }); });
return undefined;
}
// f3 188111
Value f22589(Value s2_120887, Value a2_120875, double e_120882, double v_120883, Value b_120876) { 
double z_120888 = (1.0 - std::exp(((-3.1) * num(s2_120887))));
return listed({add(a2_120875, Value(((std::cos(e_120882) * v_120883) * z_120888))), Value(({ Value t295931 = add(b_120876, Value(((std::sin(e_120882) * v_120883) * z_120888))); (num(t295931) - ((0.34 * num(s2_120887)) * num(s2_120887))); }))});
}
// function 188115
Value w22590(const Call& c) { (void)c;   const Value u_120873 = c.fn->held_()[0]; const Value c2_120880 = c.fn->held_()[1]; const Value a2_120875 = c.fn->held_()[2]; const double e_120882 = num(c.fn->held_()[3]); const double v_120883 = num(c.fn->held_()[4]); const Value b_120876 = c.fn->held_()[5];  Value p2_120889 = c[0]; 
(void)({ const Value t295932 = p2_120889; ({ const Value t295933[] = {listed({f22589(Value(Jmax(0.0, (num(u_120873) - 0.2))), a2_120875, e_120882, v_120883, b_120876), f22589(u_120873, a2_120875, e_120882, v_120883, b_120876)}), c2_120880, Value(0.045)}; invoke(t295932, NM(117), SITE(200694), t295933, uint32_t(3)); }); });
const Value t295934 = listOf(f22589(u_120873, a2_120875, e_120882, v_120883, b_120876)); Value x_120890 = element(t295934, 0.0); Value y_120891 = element(t295934, 1.0);
(void)({ const Value t295935 = p2_120889; ({ const Value t295936[] = {x_120890, y_120891, Value(0.036), TX(17810), Value(0.0)}; invoke(t295935, NM(171), SITE(200695), t295936, uint32_t(5)); }); });
return undefined;
}
// function 188546
Value w22646(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121153 = truthy(c.fn->held_()[0]); const double hit3_121155 = num(c.fn->held_()[1]); const Value on14_121154 = c.fn->held_()[2];  Value p2_121156 = c[0]; 
(void)({ const Value t296551 = p2_121156; ({ const Value t296552[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17901)}; invoke(t296551, NM(61), SITE(200982), t296552, uint32_t(5)); }); });
for (Walk t296553(listed({Value(0.1), Value(1.36)})); t296553.next();) { Value a2_121157 = t296553.now();
(void)({ const Value t296554 = p2_121156; ({ const Value t296555[] = {a2_121157, Value(0.0), Value(0.05), Value(0.72), TX(1842)}; invoke(t296554, NM(61), SITE(200983), t296555, uint32_t(5)); }); });
}
(void)({ const Value t296556 = p2_121156; ({ const Value t296557[] = {Value(0.5), Value(0.77), Value(function(w22647, "", 1, {Value(dead2_121153), Value(hit3_121155), on14_121154}, 2))}; invoke(t296556, NM(638), SITE(200984), t296557, uint32_t(3)); }); });
(void)({ const Value t296558 = p2_121156; ({ const Value t296559[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6495), G.INK21_6549, Value(0.006)}; invoke(t296558, NM(61), SITE(200985), t296559, uint32_t(7)); }); });
(void)({ const Value t296560 = p2_121156; ({ const Value t296561[] = {Value(1.28), Value(0.77), Value(function(w22649, "", 1, {}, 2))}; invoke(t296560, NM(638), SITE(200986), t296561, uint32_t(3)); }); });
return undefined;
}
// function 190108
Value w22877(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121855 = c[0]; 
(void)({ const Value t298304 = p2_121855; ({ const Value t298305[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18153), G.INK22_6604, Value(0.01)}; invoke(t298304, NM(61), SITE(201781), t298305, uint32_t(7)); }); });
(void)({ const Value t298306 = p2_121855; ({ const Value t298307[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4786), Value(0.0)}; invoke(t298306, NM(61), SITE(201782), t298307, uint32_t(6)); }); });
return undefined;
}
// function 190338
Value w22919(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121956 = c[0]; 
(void)({ const Value t298598 = p2_121956; ({ const Value t298599[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(18153), G.INK22_6604, Value(0.003), Value(0.001)}; invoke(t298598, NM(61), SITE(201945), t298599, uint32_t(8)); }); });
(void)({ const Value t298600 = p2_121956; ({ const Value t298601[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t298600, NM(61), SITE(201946), t298601, uint32_t(6)); }); });
return undefined;
}
// function 190475
Value w22943(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122013 = c[0]; 
(void)({ const Value t298837 = p3_122013; ({ const Value t298838[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1866), G.INK22_6604, Value(0.01)}; invoke(t298837, NM(61), SITE(202046), t298838, uint32_t(7)); }); });
(void)({ const Value t298839 = p3_122013; ({ const Value t298840[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18240), Value(0.0)}; invoke(t298839, NM(61), SITE(202047), t298840, uint32_t(6)); }); });
return undefined;
}
// back 190758
Value w22996(const Call& c) { Globals& G = *now_; (void)c;     Value p_122121 = c[0]; Value w_122122 = c[1]; Value h4_122123 = c[2]; 
(void)({ const Value t299191[] = {p_122121, w_122122, h4_122123, made(SHAPE(3161), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6641, undefined, t299191, uint32_t(4)); });
(void)({ const Value t299192[] = {p_122121, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6620, undefined, t299192, uint32_t(5)); });
(void)({ const Value t299193 = p_122121; ({ const Value t299194[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18122)}; invoke(t299193, NM(61), SITE(202189), t299194, uint32_t(5)); }); });
(void)({ const Value t299195 = p_122121; ({ const Value t299196[] = {TX(4462), Value(4.92), Value(1.36), Value(0.13), TX(4133)}; invoke(t299195, NM(174), SITE(202190), t299196, uint32_t(5)); }); });
(void)({ const Value t299197 = p_122121; ({ const Value t299198[] = {TX(18320), Value(4.92), Value(1.19), Value(0.085), TX(17732)}; invoke(t299197, NM(174), SITE(202191), t299198, uint32_t(5)); }); });
(void)({ const Value t299199[] = {p_122121, w_122122, TX(18321), Value(0.3)}; call(G.tarmac2_6570, undefined, t299199, uint32_t(4)); });
return undefined;
}
// back 190879
Value w23016(const Call& c) { Globals& G = *now_; (void)c;     Value p_122172 = c[0]; Value w_122173 = c[1]; Value h4_122174 = c[2]; 
(void)({ const Value t299358[] = {p_122172, w_122173, h4_122174, made(SHAPE(3161), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6641, undefined, t299358, uint32_t(4)); });
(void)({ const Value t299359[] = {p_122172, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6619, undefined, t299359, uint32_t(4)); });
(void)({ const Value t299360[] = {p_122172, Value(7.3), Value(0.1)}; call(G.eye4_6618, undefined, t299360, uint32_t(3)); });
{ double i_122175 = 0.0;
for (; (i_122175 < 15.0); (i_122175 = (i_122175 + 1.0))) {
{
double a2_122176 = (0.3 + (i_122175 * 0.56)); Value k_122177 = ({ Value t299362 = listed({TX(3637), TX(4735), TX(4730), TX(4729), TX(1171), TX(4645)}); element(t299362, Jmod((i_122175 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6311, k_122177))) {
(void)({ const Value t299363[] = {p_122172, Value(a2_122176), k_122177, made(SHAPE(3169), {Value(0.0), Value(((a2_122176 < 4.0) ? 1.0 : (-1.0))), ({ Value t299364 = listed({TX(509), TX(1399), TX(636)}); element(t299364, Jmod(i_122175, 3.0)); }), Value(i_122175), Value(0.8)}), Value(0.34)}; call(G.man2_6559, undefined, t299363, uint32_t(5)); });
}
}
} }
(void)({ const Value t299365 = p_122172; ({ const Value t299366[] = {Value((-0.1)), Value(0.3), add(w_122173, Value(0.2)), Value(0.08), TX(18354), Value(0.0)}; invoke(t299365, NM(61), SITE(202253), t299366, uint32_t(6)); }); });
return undefined;
}
// live 191311
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p_122391 = c[0]; Value t_122392 = c[1]; Value q3_122393 = c[2]; 
double y_122394 = (num(get(q3_122393, NM(552), SITE(202509))) / 2.0); Value no_122395 = (equal(get(q3_122393, NM(1137), SITE(202510)), TX(3557)) ? ({ const Value t299899[] = {({ const Value t299900[] = {q3_122393, t_122392}; call(G.now3_6654, undefined, t299900, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st5_6506, undefined, t299899, uint32_t(3)); }) : Value(0.0)); Value yes_122396 = (equal(get(q3_122393, NM(1137), SITE(202511)), TX(15435)) ? ({ const Value t299901[] = {({ const Value t299902[] = {q3_122393, t_122392}; call(G.now3_6654, undefined, t299902, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6506, undefined, t299901, uint32_t(3)); }) : Value(0.0)); double d_122397 = (0.012 * num(({ const Value t299903[] = {Value((num(t_122392) * 0.9))}; call(G.sin12_6607, undefined, t299903, uint32_t(1)); }))); double x_122398 = (0.3 - (0.05 * num(no_122395))); double e_122399 = (0.56 + (0.06 * num(yes_122396)));
(void)({ const Value t299904 = p_122391; ({ const Value t299905[] = {listed({listed({Value((x_122398 + 0.07)), Value((y_122394 - 0.055))}), listed({Value(e_122399), Value(((y_122394 - 0.05) + d_122397))}), listed({Value(e_122399), Value(((y_122394 - 0.025) + d_122397))}), listed({Value((x_122398 + 0.07)), Value((y_122394 - 0.03))})}), TX(18226), G.INK22_6604, Value(0.002)}; invoke(t299904, NM(124), SITE(202512), t299905, uint32_t(4)); }); });
{ double i_122400 = 1.0;
for (; (i_122400 < 12.0); (i_122400 = (i_122400 + 1.0))) {
(void)({ const Value t299907 = p_122391; ({ const Value t299908[] = {listed({listed({({ const Value t299909[] = {Value((x_122398 + 0.08)), Value(e_122399), Value((i_122400 / 12.0))}; call(G.mix38_6606, undefined, t299909, uint32_t(3)); }), Value((y_122394 - 0.03))}), listed({({ const Value t299910[] = {Value((x_122398 + 0.08)), Value(e_122399), Value((i_122400 / 12.0))}; call(G.mix38_6606, undefined, t299910, uint32_t(3)); }), Value(((y_122394 - 0.036) - (truthy(Jmod(i_122400, 2.0)) ? 0.0 : 0.006)))})}), TX(5700), Value(0.0014)}; invoke(t299907, NM(117), SITE(202513), t299908, uint32_t(3)); }); });
} }
(void)({ const Value t299911 = p_122391; ({ const Value t299912[] = {Value((e_122399 - 0.004)), Value(((y_122394 - 0.062) + d_122397)), Value(0.008), Value(0.042), TX(1866), G.INK22_6604, Value(0.001), Value(0.0014)}; invoke(t299911, NM(61), SITE(202514), t299912, uint32_t(8)); }); });
(void)({ double t299913 = (0.13 - (0.05 * num(no_122395))); f6786(p_122391, TX(4985), Value(t299913), Value((y_122394 - 0.02)), Value(0.06), 1.15, get(G.CUFF_6657, NM(2230), SITE(202515))); });
(void)({ const Value t299914 = p_122391; ({ const Value t299915[] = {Value(x_122398), Value(y_122394), Value(0.092), TX(18434), G.INK22_6604, Value(0.003)}; invoke(t299914, NM(171), SITE(202516), t299915, uint32_t(6)); }); });
(void)({ const Value t299916 = p_122391; ({ const Value t299917[] = {Value(x_122398), Value(y_122394), Value(0.07), TX(18435), TX(18436), Value(0.002)}; invoke(t299916, NM(171), SITE(202517), t299917, uint32_t(6)); }); });
(void)({ const Value t299918 = p_122391; ({ const Value t299919[] = {Value(x_122398), Value(y_122394), Value(0.02), TX(1866), G.INK22_6604, Value(0.002)}; invoke(t299918, NM(171), SITE(202518), t299919, uint32_t(6)); }); });
(void)({ const Value t299920 = p_122391; ({ const Value t299921[] = {listed({listed({Value(x_122398), Value(y_122394)}), listed({Value((x_122398 + (0.05 * num(({ const Value t299922[] = {Value((num(t_122392) * 0.2))}; call(G.cos11_6608, undefined, t299922, uint32_t(1)); }))))), Value((y_122394 + 0.05))})}), TX(1866), Value(0.009)}; invoke(t299920, NM(496), SITE(202519), t299921, uint32_t(3)); }); });
(void)({ const Value t299923 = p_122391; ({ const Value t299924[] = {TX(18437), Value(x_122398), Value((y_122394 - 0.05)), Value(0.03), TX(18146)}; invoke(t299923, NM(174), SITE(202520), t299924, uint32_t(5)); }); });
(void)({ Value t299927 = (truthy(yes_122396) ? TX(5017) : TX(265)); double t299928 = ({ double t299925 = (0.77 + (0.1 * num(no_122395))); (t299925 - (0.03 * num(yes_122396))); }); double t299929 = (((y_122394 - 0.05) + d_122397) - (0.04 * num(no_122395))); double t299930 = ((-0.05) + (0.1 * num(no_122395))); f6786(p_122391, t299927, Value(t299928), Value(t299929), Value(t299930), 1.05, ({ Obj* t299926 = object(2); copyInto(t299926, get(G.CUFF_6657, NM(2311), SITE(202521))); t299926->put(NM(370), Value((-1.0))); Value{t299926}; })); });
return undefined;
}
// key 192001
Value w23236(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122854 = c[0]; 
return ({ const Value t301022[] = {Value(0.7), Value(0.0), Value(function(w23237, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1408), Value((-14.0)), Value(0.5)})}), Value(function(w23238, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t301022, uint32_t(4)); });
}
// way4 192517
double f23317(double k_123079, Value q2_123062) { 
return (Jround((num(({ const Value t301787 = get(q2_123062, NM(1469), SITE(203799)); ({ const Value t301788[] = {Value(function(w23318, "", 3, {Value(k_123079), q2_123062}, 2)), Value(0.0)}; invoke(t301787, NM(132), SITE(203800), t301788, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// back 192712
Value w23355(const Call& c) { (void)c;     Value p_123249 = c[0]; Value w_123250 = c[1]; Value h4_123251 = c[2]; Value o_123252 = c[3]; 
(void)({ const Value t302179 = p_123249; ({ const Value t302180[] = {Value((-0.1)), Value(0.4), add(w_123250, Value(0.2)), Value(0.72), ({ const Value t302181 = p_123249; ({ const Value t302182[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18767)}), listed({Value(1.0), TX(18768)})}; invoke(t302181, NM(127), SITE(204101), t302182, uint32_t(6)); }); }), Value(0.0)}; invoke(t302179, NM(61), SITE(204102), t302180, uint32_t(6)); }); });
for (Walk t302183(listed({listed({Value((num(w_123250) * 0.98)), Value(0.8), Value(1.5), TX(18769)}), listed({Value((num(w_123250) * 0.5)), Value(0.55), Value(1.25), TX(18769)}), listed({Value((num(w_123250) * 0.36)), Value(0.5), Value(1.75), TX(18770)}), listed({Value((num(w_123250) * 0.68)), Value(0.7), Value(2.0), TX(18771)}), listed({Value((num(w_123250) * 0.88)), Value(0.45), Value(1.5), TX(18770)})})); t302183.next();) { const Value t302184 = listOf(t302183.now()); Value a2_123253 = element(t302184, 0.0); Value r4_123254 = element(t302184, 1.0); Value t_123255 = element(t302184, 2.0); Value c2_123256 = element(t302184, 3.0);
{
(void)({ const Value t302185 = p_123249; ({ const Value t302186[] = {glue({TX(89), Value((num(a2_123253) - num(r4_123254))), TX(18772), Value((num(a2_123253) - (num(r4_123254) * 0.95))), TX(67), Value((0.9 + (num(t_123255) * 0.7))), TX(67), Value((num(a2_123253) - (num(r4_123254) * 0.4))), TX(67), Value((0.95 + (num(t_123255) * 0.92))), TX(393), add(a2_123253, Value((num(r4_123254) * 0.1))), TX(67), add(Value(1.0), t_123255), TX(67), add(a2_123253, Value((num(r4_123254) * 0.5))), TX(67), Value((0.9 + (num(t_123255) * 0.82))), TX(393), add(a2_123253, Value((num(r4_123254) * 0.95))), TX(67), Value((0.9 + (num(t_123255) * 0.5))), TX(67), add(a2_123253, r4_123254), TX(18773)}), c2_123256, Value(0.0)}; invoke(t302185, NM(473), SITE(204103), t302186, uint32_t(3)); }); });
(void)({ const Value t302187 = p_123249; ({ const Value t302188[] = {glue({TX(89), add(a2_123253, Value((num(r4_123254) * 0.1))), TX(18772), add(a2_123253, Value((num(r4_123254) * 0.3))), TX(67), Value((0.9 + (num(t_123255) * 0.5))), TX(67), add(a2_123253, Value((num(r4_123254) * 0.5))), TX(67), Value((0.9 + (num(t_123255) * 0.82))), TX(393), add(a2_123253, Value((num(r4_123254) * 0.95))), TX(67), Value((0.9 + (num(t_123255) * 0.5))), TX(67), add(a2_123253, r4_123254), TX(18773)}), TX(18774), Value(0.0)}; invoke(t302187, NM(473), SITE(204104), t302188, uint32_t(3)); }); });
(void)({ const Value t302189 = p_123249; ({ const Value t302190[] = {Value((num(a2_123253) - num(r4_123254))), Value(0.9), Value((2.0 * num(r4_123254))), Value(0.06), TX(18775), Value(0.0)}; invoke(t302189, NM(61), SITE(204105), t302190, uint32_t(6)); }); });
}
}
(void)({ const Value t302191 = p_123249; ({ const Value t302192[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18776), TX(18777), Value(0.012)}; invoke(t302191, NM(61), SITE(204106), t302192, uint32_t(7)); }); });
return undefined;
}
// road6 192810
Value w23370(const Call& c) { Globals& G = *now_; (void)c;     Value p_123306 = c[0]; Value w_123307 = c[1]; Value o_123308 = c[2]; 
(void)({ const Value t302325[] = {p_123306, w_123307, (equal(get(o_123308, NM(633), SITE(204157)), Value(6.0)) ? TX(17879) : ((equal(get(o_123308, NM(104), SITE(204155)), TX(487)) || equal(get(o_123308, NM(104), SITE(204156)), TX(48))) ? TX(18817) : TX(18818))), Value(G.FAR16_6693)}; call(G.tarmac2_6570, undefined, t302325, uint32_t(4)); });
(void)({ const Value t302326 = p_123306; ({ const Value t302327[] = {Value((-0.1)), Value((G.FAR16_6693 - 0.025)), add(w_123307, Value(0.2)), Value(0.03), TX(18819), Value(0.0)}; invoke(t302326, NM(61), SITE(204158), t302327, uint32_t(6)); }); });
{ double a2_123309 = 0.2;
for (; less(Value(a2_123309), w_123307, 0); (void)(a2_123309 = (a2_123309 + 1.5))) {
(void)({ const Value t302329 = p_123306; ({ const Value t302330[] = {Value(a2_123309), Value(0.205), Value(0.8), Value(0.028), TX(18820), Value(0.0)}; invoke(t302329, NM(61), SITE(204159), t302330, uint32_t(6)); }); });
} }
return undefined;
}
// timeboard 192877
Value w23391(const Call& c) { Globals& G = *now_; (void)c;     Value p_123379 = c[0]; Value a2_123380 = c[1]; Value y_123381 = c[2]; Value on14_123382 = c[3]; 
(void)({ const Value t302454 = p_123379; ({ const Value t302455[] = {Value((num(a2_123380) - 0.06)), Value(G.FAR16_6693), Value(0.12), Value((num(y_123381) - G.FAR16_6693)), TX(1842), G.INK23_6687, Value(0.012)}; invoke(t302454, NM(61), SITE(204205), t302455, uint32_t(7)); }); });
(void)({ const Value t302456 = p_123379; ({ const Value t302457[] = {Value((num(a2_123380) - 0.85)), y_123381, Value(1.7), Value(0.95), TX(5853), G.INK23_6687, Value(0.02)}; invoke(t302456, NM(61), SITE(204206), t302457, uint32_t(7)); }); });
(void)({ const Value t302458 = p_123379; ({ const Value t302459[] = {TX(473), Value((num(a2_123380) - 0.42)), add(y_123381, Value(0.62)), Value(0.22), TX(1870)}; invoke(t302458, NM(174), SITE(204207), t302459, uint32_t(5)); }); });
(void)({ const Value t302460 = p_123379; ({ const Value t302461[] = {TX(17), add(a2_123380, Value(0.42)), add(y_123381, Value(0.62)), Value(0.22), TX(1870)}; invoke(t302460, NM(174), SITE(204208), t302461, uint32_t(5)); }); });
(void)({ const Value t302462 = p_123379; ({ const Value t302463[] = {Value((num(a2_123380) - 0.01)), add(y_123381, Value(0.08)), Value(0.02), Value(0.78), TX(1878), Value(0.0)}; invoke(t302462, NM(61), SITE(204209), t302463, uint32_t(6)); }); });
for (Walk t302464(listed({Value((-1.0)), Value(1.0)})); t302464.next();) { Value s2_123383 = t302464.now();
(void)({ const Value t302465 = p_123379; ({ const Value t302466[] = {add(a2_123380, Value((num(s2_123383) * 0.42))), add(y_123381, Value(0.3)), Value(0.17), (truthy(({ const bool t302467 = less(s2_123383, Value(0.0), 0); !t302467 ? Value(t302467) : on14_123382; })) ? TX(18830) : TX(18831)), G.INK23_6687, Value(0.016)}; invoke(t302465, NM(171), SITE(204210), t302466, uint32_t(6)); }); });
}
return undefined;
}
// function 193388
Value w23494(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123613 = c.fn->held_()[0]; const Value app_123598 = c.fn->held_()[1];  Value e_123614 = c[0]; 
Value b_123615 = ({ Value t303061; t303061 = ({ const Value t303062 = get(e_123614, NM(3890), SITE(204559)); const Value t303063 = get(t303062, NM(2614), SITE(204560)); if (t303063.none()) goto L303060; ({ const Value t303064[] = {TX(18886)}; call(t303063, t303062, t303064, uint32_t(1)); }); }); L303060: t303061; });
if (truthy(({ const Value t303065 = b_123615; truthy(t303065) ? t303065 : Value(!equal(n3_123613, TX(5109))); }))) {
(void)({ Value t303067; t303067 = ({ const Value t303068 = app_123598; const Value t303069 = get(t303068, NM(4485), SITE(204561)); if (t303069.none()) goto L303066; ({ const Value t303070[] = {Value(equal(n3_123613, TX(5109)))}; call(t303069, t303068, t303070, uint32_t(1)); }); }); L303066: t303067; });
}
Value o_123616 = ({ Value t303072; t303072 = ({ const Value t303073 = get(e_123614, NM(3890), SITE(204562)); const Value t303074 = get(t303073, NM(2614), SITE(204563)); if (t303074.none()) goto L303071; ({ const Value t303075[] = {TX(18887)}; call(t303074, t303073, t303075, uint32_t(1)); }); }); L303071: t303072; });
if (truthy(({ const Value t303076 = o_123616; truthy(t303076) ? t303076 : Value(!equal(n3_123613, TX(5109))); }))) {
(void)({ Value t303078; t303078 = ({ const Value t303079 = get(G.Runs_6017, NM(219), SITE(204564)); if (t303079.none()) goto L303077; ({ const Value t303080[] = {Value((equal(n3_123613, TX(5109)) ? num(get(get(o_123616, NM(105), SITE(204565)), NM(1023), SITE(204566))) : 0.0))}; invoke(t303079, NM(2965), SITE(204567), t303080, uint32_t(1)); }); }); L303077: t303078; });
}
return undefined;
}
// function 193791
Value w23551(const Call& c) { (void)c;   const Value j_123727 = c.fn->held_()[0];  Value p_123728 = c[0]; 
return element(p_123728, j_123727);
}
// info 193852
Value w23581(const Call& c) { (void)c;   const Value all6_123791 = c.fn->held_()[0];  Value i_123795 = c[0]; 
return ({ const Value t303870 = all6_123791; ({ const Value t303871[] = {Value(function(w23582, "", 1, {i_123795}, 2))}; invoke(t303870, NM(208), SITE(205481), t303871, uint32_t(1)); }); });
}
// function 194001
Value w23657(const Call& c) { (void)c;     Value g_123968 = c[0]; 
return ({ Value t304434; t304434 = ({ const Value t304435 = get(g_123968, NM(100), SITE(206062)); if (t304435.none()) goto L304433; lengthOf(t304435, SITE(206063)); }); L304433: t304434; });
}
// function 194145
Value w23709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124057 = c[0]; 
return ({ Value t304795 = G.cars5_6770; element(t304795, get(c2_124057, NM(532), SITE(206385))); });
}
// slide4 195065
Value f23779(bool v_124171, Box* gone2_124169, Value el2_124162, Value out10_124165) { 
(void)(gone2_124169->v = Value(v_124171));
(void)({ const Value t305378 = get(el2_124162, NM(18), SITE(206937)); ({ const Value t305379[] = {TX(3233), Value(!v_124171)}; invoke(t305378, NM(19), SITE(206938), t305379, uint32_t(2)); }); });
(void)({ const Value t305380[] = {Value(v_124171)}; call(out10_124165, undefined, t305380, uint32_t(1)); });
return undefined;
}
// function 195253
Value w23800(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t305547 = G.byUp_6881; !truthy(t305547) ? Value(t305547) : Value(equal(get(get(G.host4_6773, NM(219), SITE(207135)), NM(38), SITE(207136)), Value(0.0))); }))) {
{
(void)(G.footOnly_6878 = Value(true));
(void)({ const Value t305548 = G.host4_6773; ({ const Value t305549[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305548, NM(2539), SITE(207137), t305549, uint32_t(2)); }); });
}
}
return undefined;
}
// wipeKey 195433
Value w23830(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_124231 = ({ const Value t305677 = ({ const Value t305674 = ({ const Value t305671 = get(G.wipers_6922, NM(4513), SITE(207232)); !truthy(t305671) ? t305671 : Value(!!truthy(({ const Value t305670[] = {get(G.S43_6792, NM(532), SITE(207233))}; call(G.paneOf_983, undefined, t305670, uint32_t(1)); }))); }); !truthy(t305674) ? t305674 : ({ const Value t305672 = get(G.body2_6766, NM(18), SITE(207234)); ({ const Value t305673[] = {TX(5116)}; invoke(t305672, NM(2097), SITE(207235), t305673, uint32_t(1)); }); }); }); !truthy(t305677) ? t305677 : ({ const Value t305675 = get(G.body2_6766, NM(18), SITE(207236)); ({ const Value t305676[] = {TX(5117)}; invoke(t305675, NM(2097), SITE(207237), t305676, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6926, NM(1167), SITE(207238)), on14_124231)) {
(void)({ Value t305679 = G.WIPE_6926; ({ const bool t305678 = !truthy(on14_124231); set(t305679, NM(1167), Value(t305678), SITE(207239)); t305678; }); });
}
if (truthy(on14_124231)) {
{
(void)({ Value t305681 = G.WIPE_6926; f61(t305681, ({ Value t305680 = G.WIPES_356; element(t305680, get(G.wipers_6922, NM(1230), SITE(207240))); }), undefined); });
if (({ Value t305684 = ({ const Value t305682 = get(G.WIPE_6926, NM(18), SITE(207241)); ({ const Value t305683[] = {TX(2613)}; invoke(t305682, NM(2097), SITE(207242), t305683, uint32_t(1)); }); }); !equal(t305684, Value(less(get(G.wipers_6922, NM(1136), SITE(207243)), Value(0.0), 1))); })) {
(void)({ const Value t305685 = get(G.WIPE_6926, NM(18), SITE(207244)); ({ const Value t305686[] = {TX(2613), Value(less(get(G.wipers_6922, NM(1136), SITE(207245)), Value(0.0), 1))}; invoke(t305685, NM(19), SITE(207246), t305686, uint32_t(2)); }); });
}
}
}
return undefined;
}
// downDown 195629
Value w23864(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6964 = ({ const Value t305851 = call(G.pro_6877, undefined, nullptr, uint32_t(0)); !truthy(t305851) ? t305851 : Value(!truthy(({ const Value t305850 = get(G.S43_6792, NM(1905), SITE(207412)); !truthy(t305850) ? t305850 : Value(equal(get(get(G.host4_6773, NM(219), SITE(207413)), NM(38), SITE(207414)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6964)) {
return call(G.down4_6962, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t305852 = true; set(G.S43_6792, NM(1878), Value(t305852), SITE(207415)); t305852; });
(void)(G.byDown_6882 = 1.0);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195731
Value w23895(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124275 = c.fn->held_()[0];   
return ({ const Value t305967[] = {e_124275}; call(G.atLine_6979, undefined, t305967, uint32_t(1)); });
}
// function 195915
Value w23903(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6991, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6976, undefined, nullptr, uint32_t(0));
return undefined;
}
// sky 196217
Value w23988(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124428 = get(G.tour_7109, NM(76), SITE(208015));
return glue({(truthy(({ Value t306507; t306507 = get(({ const Value t306508 = get(G.tour_7109, NM(515), SITE(208016)); if (t306508.none()) goto L306506; get(t306508, NM(104), SITE(208017)); }), NM(1074), SITE(208018)); L306506: t306507; })) ? TX(19437) : TX(2)), (({ Value t306515 = get(q2_124428, NM(668), SITE(208024)); equal(t306515, Value(G.MINE_2362)); }) ? ({ const Value t306509[] = {TX(19438), ({ const Value t306510[] = {TX(19439), TX(19440), get(q2_124428, NM(1073), SITE(208019)), Value(1.0)}; call(G.slide3_7052, undefined, t306510, uint32_t(4)); }), ({ const Value t306511[] = {TX(19441), TX(12043), get(q2_124428, NM(542), SITE(208020)), Value(1.0), TX(19442)}; call(G.slide3_7052, undefined, t306511, uint32_t(5)); }), ({ const Value t306512[] = {TX(19443), TX(19444), get(q2_124428, NM(1255), SITE(208021)), Value(1.0)}; call(G.slide3_7052, undefined, t306512, uint32_t(4)); }), ({ const Value t306513[] = {TX(19445), TX(19446), get(q2_124428, NM(505), SITE(208022)), Value(1.0)}; call(G.slide3_7052, undefined, t306513, uint32_t(4)); }), ({ const Value t306514[] = {TX(19447), TX(14671), get(q2_124428, NM(1286), SITE(208023)), Value(1.0)}; call(G.slide3_7052, undefined, t306514, uint32_t(4)); })}; call(G.group7_7042, undefined, t306509, uint32_t(6)); }) : TX(2)), ({ const Value t306516[] = {TX(19448), ({ const Value t306517[] = {TX(19449), TX(19450), ({ const Value t306518 = G.KINDS__2364; ({ const Value t306519[] = {Value(function(w23989, "", 1, {}, 2))}; invoke(t306518, NM(16), SITE(208025), t306519, uint32_t(1)); }); }), get(q2_124428, NM(544), SITE(208026)), TX(19451)}; call(G.ask_7039, undefined, t306517, uint32_t(5)); }), ({ const Value t306520[] = {TX(19452), TX(19453), G.SEASONS_5581, get(q2_124428, NM(1468), SITE(208027)), TX(19454)}; call(G.ask_7039, undefined, t306520, uint32_t(5)); })}; call(G.group7_7042, undefined, t306516, uint32_t(3)); }), ({ const Value t306521[] = {TX(19455), (looseEqual(get(G.tour_7109, NM(633), SITE(208030)), null) ? TX(2) : ({ const Value t306522[] = {TX(19456), TX(19457), Value(num(({ const Value t306523 = Value(Jmod(num(get(G.tour_7109, NM(633), SITE(208028))), 24.0)); ({ const Value t306524[] = {Value(1.0)}; invoke(t306523, NM(437), SITE(208029), t306524, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7052, undefined, t306522, uint32_t(4)); })), ({ const Value t306525[] = {TX(19458), TX(19459), G.PACES_5579, get(q2_124428, NM(721), SITE(208031))}; call(G.ask_7039, undefined, t306525, uint32_t(4)); })}; call(G.group7_7042, undefined, t306521, uint32_t(3)); })});
}
// function 196235
Value w24002(const Call& c) { (void)c;     Value a2_124443 = c[0]; 
return element(a2_124443, 1.0);
}
// function 196800
Value w24103(const Call& c) { Globals& G = *now_; (void)c;     Value e_124570 = c[0]; 
if (truthy(get(get(get(e_124570, NM(3890), SITE(208720)), NM(105), SITE(208721)), NM(2589), SITE(208722)))) {
(void)({ const Value t307366[] = {get(get(get(e_124570, NM(3890), SITE(208723)), NM(105), SITE(208724)), NM(2589), SITE(208725))}; call(G.toTab_7104, undefined, t307366, uint32_t(1)); });
}
return undefined;
}
// function 197525
Value w24242(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6965, undefined, nullptr, uint32_t(0));
}
// function 197558
Value w24265(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307963 = ({ const Value t307961 = ({ const Value t307958[] = {Value((-1.0))}; call(G.across3_7176, undefined, t307958, uint32_t(1)); }); truthy(t307961) ? t307961 : ({ const Value t307960 = call(G.still12_7175, undefined, nullptr, uint32_t(0)); !truthy(t307960) ? t307960 : ({ const Value t307959[] = {Value((-1.0))}; call(G.turn7_7177, undefined, t307959, uint32_t(1)); }); }); }); truthy(t307963) ? t307963 : ({ const bool t307962 = !equal(get(G.S43_6792, NM(1230), SITE(209205)), TX(52)); !t307962 ? Value(t307962) : call(G.cycBox_6997, undefined, nullptr, uint32_t(0)); }); });
}
// function 197841
Value w24285(const Call& c) { Globals& G = *now_; (void)c;     Value v_124747 = c[0]; Value ix_124748 = c[1]; Value nr_124749 = c[2]; 
if ((Jmod(num(nr_124749), 2.0) == 0.0)) {
(void)({ const Value t308142 = G.traces2_6781; ({ const Value t308143[] = {v_124747, ix_124748, Value(equal(get(G.S43_6792, NM(1230), SITE(209303)), TX(2386)))}; invoke(t308142, NM(2), SITE(209304), t308143, uint32_t(3)); }); });
}
Value t_124750 = element(v_124747, get(ix_124748, NM(174), SITE(209305))); Value k_124751 = element(v_124747, get(ix_124748, NM(1992), SITE(209306))); double goal_124752 = (less(get(G.U_21, NM(152), SITE(209307)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124750, get(G.trip3_7196, NM(174), SITE(209308)), 0)) {
(void)({ const double t308144 = 0.0; set(G.trip3_7196, NM(1246), Value(t308144), SITE(209309)); t308144; });
}
if (less(k_124751, Value(1.0), 0)) {
{
(void)({ const double t308145 = 0.0; set(G.trip3_7196, NM(1246), Value(t308145), SITE(209310)); t308145; });
(void)({ const double t308146 = 0.0; set(G.trip3_7196, NM(13), Value(t308146), SITE(209311)); t308146; });
}
} else {
{
if (!truthy(get(G.trip3_7196, NM(1246), SITE(209312)))) {
{
(void)({ const Value t308147 = t_124750; set(G.trip3_7196, NM(1246), t308147, SITE(209313)); t308147; });
(void)({ const Value t308148 = null; set(G.trip3_7196, NM(219), t308148, SITE(209314)); t308148; });
}
}
if ((looseEqual(get(G.trip3_7196, NM(219), SITE(209315)), null) && less(k_124751, Value(goal_124752), 3))) {
(void)({ Value t308154 = G.trip3_7196; ({ const double t308153 = ({ Value t308152 = (less(get(G.trip3_7196, NM(152), SITE(209320)), Value(goal_124752), 0) ? ({ Value t308151 = get(G.trip3_7196, NM(174), SITE(209316)); add(t308151, Value(({ double t308150 = ({ double t308149 = (num(t_124750) - num(get(G.trip3_7196, NM(174), SITE(209317)))); (t308149 * (goal_124752 - num(get(G.trip3_7196, NM(152), SITE(209318))))); }); (t308150 / Jmax(0.001, (num(k_124751) - num(get(G.trip3_7196, NM(152), SITE(209319)))))); }))); }) : t_124750); (num(t308152) - num(get(G.trip3_7196, NM(1246), SITE(209321)))); }); set(t308154, NM(219), Value(t308153), SITE(209322)); t308153; }); });
}
(void)({ Value t308156 = G.trip3_7196; ({ const double t308155 = Jmax(num(get(G.trip3_7196, NM(13), SITE(209323))), num(k_124751)); set(t308156, NM(13), Value(t308155), SITE(209324)); t308155; }); });
}
}
(void)({ const Value t308157 = t_124750; set(G.trip3_7196, NM(174), t308157, SITE(209325)); t308157; });
(void)({ const Value t308158 = k_124751; set(G.trip3_7196, NM(152), t308158, SITE(209326)); t308158; });
return undefined;
}
// slipOn 198695
Value w24332(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124816 = c[0]; 
(void)({ const Value t308375 = h4_124816; set(({ const Value t308374[] = {TX(5066)}; call(G.__6765, undefined, t308374, uint32_t(1)); }), NM(108), t308375, SITE(209615)); t308375; });
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)w38, "leafwork.js:84 function"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)w104, "traffic.js:53 front"},
{(const void*)f135, "traffic.js:447 longnose"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)f203, "bones.js:73 skin4"},
{(const void*)w317, "carart.js:1529 function"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)w414, "mould.js:44 function"},
{(const void*)f630, "road.js:67 vary"},
{(const void*)f634, "road.js:75 grade"},
{(const void*)w652, "road.js:134 function"},
{(const void*)w672, "road.js:151 function"},
{(const void*)f750, "road.js:197 blind"}, {(const void*)w750, "road.js:197 blind"},
{(const void*)f817, "roadside.js:23 mirrorAt"},
{(const void*)f820, "tunnelwall.js:20 fittings"},
{(const void*)w1011, "figure.js:209 ext"},
{(const void*)w1035, "figure.js:212 fish"},
{(const void*)w1038, "figure.js:212 hammer"},
{(const void*)f1100, "fauna.js:188 mane"},
{(const void*)f1244, "roadstop.js:19 run9"},
{(const void*)w1317, "restplace.js:52 function"},
{(const void*)w1362, "stationlocal.js:61 function"},
{(const void*)w1439, "stationlocal.js:110 function"},
{(const void*)g1472, "stationlocal.js:127 function"}, {(const void*)w1472, "stationlocal.js:127 function"},
{(const void*)w1521, "stationlocal.js:161 function"},
{(const void*)g1540, "stationwild.js:10 function"}, {(const void*)w1540, "stationwild.js:10 function"},
{(const void*)g1557, "stationwild.js:19 function"}, {(const void*)w1557, "stationwild.js:19 function"},
{(const void*)g1655, "stationwild.js:58 function"}, {(const void*)w1655, "stationwild.js:58 function"},
{(const void*)g1668, "stationwild.js:62 function"}, {(const void*)w1668, "stationwild.js:62 function"},
{(const void*)w1683, "stationwild.js:65 function"},
{(const void*)g1693, "stationrest.js:44 each"}, {(const void*)w1693, "stationrest.js:44 each"},
{(const void*)w1729, "stationrest.js:59 function"},
{(const void*)w1829, "stationplays.js:42 function"},
{(const void*)g1863, "stationmoon.js:21 function"}, {(const void*)w1863, "stationmoon.js:21 function"},
{(const void*)g1892, "stationmoon.js:32 function"}, {(const void*)w1892, "stationmoon.js:32 function"},
{(const void*)f2008, "clouds.js:232 stand9"},
{(const void*)w2011, "clouds.js:245 function"},
{(const void*)f2052, "weatherview.js:24 weatherOn"},
{(const void*)f2223, "roadpaint.js:90 go4"},
{(const void*)w2227, "roadpaint.js:95 function"},
{(const void*)f2277, "roadview.js:171 lightning"},
{(const void*)f2295, "roadview.js:284 lane_"},
{(const void*)f2342, "roadview.js:422 hi"},
{(const void*)f2467, "roadview.js:655 stroll2"}, {(const void*)w2467, "roadview.js:655 stroll2"},
{(const void*)f2504, "roadview.js:745 w2"},
{(const void*)w2557, "roadview.js:832 tone"},
{(const void*)f2731, "roadview.js:951 near14"},
{(const void*)w2747, "alpsvillage.js:34 function"},
{(const void*)f2769, "alpsland.js:81 full"},
{(const void*)w2800, "nevadaview.js:116 function"},
{(const void*)w2822, "nevadaview.js:137 function"},
{(const void*)f2874, "nevadaland.js:89 h4"},
{(const void*)w3032, "africaview.js:100 hut5"},
{(const void*)w3335, "floridaview.js:345 function"},
{(const void*)f3392, "moonlock.js:32 airLevel"},
{(const void*)w3411, "moonlock.js:62 function"},
{(const void*)f3481, "mooncity.js:95 thing2"}, {(const void*)w3481, "mooncity.js:95 thing2"},
{(const void*)w3482, "mooncity.js:95 function"},
{(const void*)f3487, "mooncity.js:104 at19"}, {(const void*)w3487, "mooncity.js:104 at19"},
{(const void*)f3557, "mooncity.js:175 r4"},
{(const void*)f3566, "mooncity.js:180 t"},
{(const void*)f3614, "mooncity.js:232 nearGlass"},
{(const void*)w3673, "moonlockview.js:89 function"},
{(const void*)f3715, "dreamview.js:21 pet"},
{(const void*)w3799, "japankit.js:170 function"},
{(const void*)w3915, "japantokyo.js:216 function"},
{(const void*)f3977, "japansights.js:52 templehall"}, {(const void*)w3977, "japansights.js:52 templehall"},
{(const void*)f3999, "japansights.js:89 ledwall"}, {(const void*)w3999, "japansights.js:89 ledwall"},
{(const void*)w4001, "japansights.js:90 function"},
{(const void*)f4046, "stamps.js:73 leaf4"},
{(const void*)f4047, "stamps.js:73 sum5"},
{(const void*)f4129, "earth.js:41 one11"},
{(const void*)w4159, "earth.js:75 function"},
{(const void*)w4166, "earth.js:77 function"},
{(const void*)w4176, "earth.js:83 function"},
{(const void*)f4215, "earth.js:126 on14"},
{(const void*)f4228, "gorge.js:21 rims"},
{(const void*)w4411, "borewall.js:37 function"},
{(const void*)f4656, "form3.js:116 nor"},
{(const void*)w4739, "houses.js:23 body"},
{(const void*)w4844, "meet.js:44 function"},
{(const void*)f4914, "gate.js:31 frame5"},
{(const void*)f4919, "gate.js:41 bar4"},
{(const void*)f4969, "cliffs.js:13 v"},
{(const void*)w5184, "solid.js:87 function"},
{(const void*)w5305, "moonview.js:39 function"},
{(const void*)f5382, "crash.js:136 P15"},
{(const void*)f5401, "order.js:10 up6"},
{(const void*)f5695, "story.js:531 ctx"}, {(const void*)w5695, "story.js:531 ctx"},
{(const void*)w5808, "career.js:363 function"},
{(const void*)w5899, "career.js:733 function"},
{(const void*)f5916, "career.js:766 nextRun"},
{(const void*)w6108, "shopmarta.js:21 function"},
{(const void*)w6121, "shopunder.js:19 function"},
{(const void*)w6146, "shopunder.js:47 function"},
{(const void*)w6213, "shopollie.js:132 function"},
{(const void*)f6216, "shopollie.js:139 box10"},
{(const void*)w6233, "shopdrive.js:31 function"},
{(const void*)f6238, "shopdrive.js:34 at19"},
{(const void*)f6334, "shophome.js:107 extras3"}, {(const void*)w6334, "shophome.js:107 extras3"},
{(const void*)w6421, "shopshed.js:199 view"},
{(const void*)w6476, "shopshed.js:259 at"},
{(const void*)f6542, "shoppaint.js:43 scene3"}, {(const void*)w6542, "shoppaint.js:43 scene3"},
{(const void*)w6558, "shopacts.js:23 function"},
{(const void*)w6656, "shoplines.js:39 function"},
{(const void*)f6831, "main.js:97 sets"}, {(const void*)w6831, "main.js:97 sets"},
{(const void*)f6916, "main.js:785 picture4"},
{(const void*)w6920, "main.js:806 function"},
{(const void*)w6928, "main.js:815 done"},
{(const void*)w6965, "tune.js:20 function"},
{(const void*)w6989, "draw.js:75 ink"},
{(const void*)w7023, "draw.js:179 roomy"},
{(const void*)w7235, "dials2.js:187 back"},
{(const void*)f7240, "dials2.js:205 a2"},
{(const void*)w7244, "dials2.js:212 back"},
{(const void*)w7303, "dials2.js:358 back"},
{(const void*)w7479, "dials.js:229 live"},
{(const void*)w7480, "dials.js:232 back"},
{(const void*)w7563, "dials.js:407 cell"},
{(const void*)w7628, "dials.js:496 bare"},
{(const void*)w7673, "clocks.js:7 function"},
{(const void*)w7699, "clocks.js:53 on"},
{(const void*)w7807, "report.js:7 function"},
{(const void*)w8153, "traffic.js:173 back"},
{(const void*)w8422, "traffic.js:646 back"},
{(const void*)w8467, "eight.js:15 function"},
{(const void*)w8484, "eight.js:201 bonnet"},
{(const void*)w8565, "bones.js:19 at2"},
{(const void*)w8569, "bones.js:21 LEG"},
{(const void*)f8574, "bones.js:23 q2"},
{(const void*)w8658, "carart.js:1470 function"},
{(const void*)w8735, "young.js:52 rear"},
{(const void*)w8807, "bikes.js:12 function"},
{(const void*)f8826, "bikes.js:98 st6"},
{(const void*)w8966, "icons.js:358 bonnet"},
{(const void*)w8989, "icons.js:596 function"},
{(const void*)w9013, "cars3.js:42 rear"},
{(const void*)w9020, "cars3.js:83 dash"},
{(const void*)w9050, "cars3.js:378 bonnet"},
{(const void*)f9061, "cars3.js:459 q2"},
{(const void*)w9071, "cars2.js:121 bonnet"},
{(const void*)w9110, "groupc.js:5 function"},
{(const void*)w9111, "groupc.js:6 flick"},
{(const void*)w9114, "groupc.js:13 rgb5"},
{(const void*)f9222, "room.js:12 at19"},
{(const void*)w9254, "room.js:51 side8"},
{(const void*)f9317, "eight.js:94 tube8"},
{(const void*)w9397, "mould.js:17 strung"},
{(const void*)w9410, "germanykit.js:68 mirrorPx"},
{(const void*)w9426, "form.js:42 stroke"},
{(const void*)w9501, "germanyview.js:86 function"},
{(const void*)w9638, "peoples.js:44 pickOf"},
{(const void*)w9691, "pumproofs.js:63 function"},
{(const void*)w9700, "germanystation.js:14 word"},
{(const void*)f9713, "germanystation.js:38 band7"},
{(const void*)f9766, "alpsview.js:33 Y"},
{(const void*)f9814, "alpsview.js:85 soil"},
{(const void*)w9866, "alpsview.js:163 cairn"},
{(const void*)w9892, "germanysights.js:33 function"},
{(const void*)w10024, "germanyland.js:102 lookOf2"},
{(const void*)w10053, "germanyregions.js:7 snowless"},
{(const void*)w10158, "europe.js:29 species"},
{(const void*)w10233, "roadside.js:65 runs"},
{(const void*)w10447, "roadhorn.js:7 useHorns"},
{(const void*)w10525, "roadfast.js:80 rest"},
{(const void*)w10530, "roadfast.js:83 function"},
{(const void*)w10670, "roadhand.js:111 soft"},
{(const void*)w10712, "roadpast.js:21 secs"},
{(const void*)w10726, "roadpast.js:71 gas"},
{(const void*)w10782, "traffic.js:102 function"},
{(const void*)w10802, "traffic.js:156 stays"},
{(const void*)w10853, "roadage.js:58 function"},
{(const void*)f10893, "roadage.js:105 on14"}, {(const void*)w10893, "roadage.js:105 on14"},
{(const void*)w10930, "roadage.js:162 function"},
{(const void*)w11073, "figure.js:134 offer"},
{(const void*)w11118, "wildkin.js:137 monkey"},
{(const void*)w11203, "stationroom.js:26 function"},
{(const void*)w11278, "roadstop.js:97 shop"},
{(const void*)f11321, "roadstop.js:179 on14"},
{(const void*)w11327, "roadstop.js:189 pieces"},
{(const void*)g11367, "stationlocal.js:35 function"}, {(const void*)w11367, "stationlocal.js:35 function"},
{(const void*)w11385, "stationrest.js:29 function"},
{(const void*)g11422, "stationplays.js:87 function"}, {(const void*)w11422, "stationplays.js:87 function"},
{(const void*)g11431, "stationplays.js:92 roll6"}, {(const void*)w11431, "stationplays.js:92 roll6"},
{(const void*)w11442, "stationplays.js:98 function"},
{(const void*)w11449, "stationplays.js:104 stop"},
{(const void*)w11566, "stationlife.js:106 start"},
{(const void*)w11570, "stationlife.js:110 loop"},
{(const void*)w11943, "leaf.js:5 now2"},
{(const void*)w11960, "clouds.js:123 DOM8"},
{(const void*)w11995, "weather.js:67 put"},
{(const void*)w12057, "wild.js:27 constructor"},
{(const void*)w12088, "wild.js:83 at19"},
{(const void*)w12136, "weatherview.js:29 constructor"},
{(const void*)w12144, "weatherview.js:60 between"},
{(const void*)w12179, "weatherview.js:126 wake"},
{(const void*)w12245, "shopthings.js:93 chain2"},
{(const void*)w12272, "shopthings.js:118 box9"},
{(const void*)w12289, "shopthings.js:133 robot"},
{(const void*)w12468, "light.js:186 constructor"},
{(const void*)w12503, "roadview.js:83 function"},
{(const void*)w12519, "roadview.js:128 function"},
{(const void*)w12653, "alpsvillage.js:24 r"},
{(const void*)w12689, "alpsland.js:11 shoreAt"},
{(const void*)w12782, "alpslittles.js:29 lungolago"},
{(const void*)w12803, "alpslittles.js:62 summitcross"},
{(const void*)w12885, "nevadaview.js:42 sagebush"},
{(const void*)w12886, "nevadaview.js:43 creosote"},
{(const void*)w12896, "nevadaview.js:46 yucca"},
{(const void*)w13028, "nevadaland.js:8 range2"},
{(const void*)w13045, "nevadaland.js:26 group6"},
{(const void*)w13193, "nevadasights.js:51 function"},
{(const void*)w13208, "nevadasights.js:68 castlepark"},
{(const void*)w13268, "nevadasights.js:137 minetown"},
{(const void*)w13333, "nevadalittles.js:50 ropeteam"},
{(const void*)w13349, "nevadalittles.js:72 movieset"},
{(const void*)w13393, "nevadalittles.js:126 bearbin"},
{(const void*)f13470, "nevadacity.js:51 c0"},
{(const void*)w13608, "africahouses.js:57 goats"},
{(const void*)w13680, "africalittles.js:68 goats"},
{(const void*)w13706, "africalittles.js:92 photo"},
{(const void*)w13748, "africaview.js:34 shops"},
{(const void*)w13906, "africamarket.js:58 function"},
{(const void*)w13958, "asiaview.js:52 banyan"},
{(const void*)w14034, "asiaview.js:304 function"},
{(const void*)w14053, "asiaview.js:333 function"},
{(const void*)w14106, "asiaview.js:458 function"},
{(const void*)w14150, "asiaplaces.js:166 function"},
{(const void*)w14241, "africaplaces.js:17 ridge4"},
{(const void*)w14249, "africaplaces.js:27 atlas"},
{(const void*)w14264, "africaplaces.js:130 whales"},
{(const void*)w14295, "africaplaces.js:162 function"},
{(const void*)w14320, "africaplaces.js:188 function"},
{(const void*)w14420, "africa.js:172 species"},
{(const void*)w14547, "asia.js:152 function"},
{(const void*)w14620, "floridaview.js:173 reeflight"},
{(const void*)w14719, "floridaview.js:283 cranes"},
{(const void*)w14840, "floridaplaces.js:209 function"},
{(const void*)w14934, "floridacity.js:23 back3"},
{(const void*)w14956, "floridacity.js:57 ok"},
{(const void*)w15029, "moonlock.js:20 lockAt"},
{(const void*)w15145, "moontown.js:46 campus"},
{(const void*)w15185, "moontown.js:91 busker"},
{(const void*)w15203, "moontown.js:113 sun"},
{(const void*)w15248, "mooncity.js:88 BENCH2"},
{(const void*)w15285, "mooncity.js:242 may"},
{(const void*)w15435, "dreamview.js:107 function"},
{(const void*)w15509, "japankit.js:15 nanohana"},
{(const void*)w15511, "japankit.js:15 wisteria"},
{(const void*)f15852, "japanlittles.js:109 one11"}, {(const void*)w15852, "japanlittles.js:109 one11"},
{(const void*)w15859, "japanlittles.js:117 surfers"},
{(const void*)w15917, "japanview.js:19 road5"},
{(const void*)w15968, "japan.js:91 function"},
{(const void*)w15973, "track.js:9 reach6"},
{(const void*)w15978, "track.js:15 true"},
{(const void*)w15988, "track.js:41 sum"},
{(const void*)w16133, "roofs.js:26 function"},
{(const void*)w16160, "roofs.js:73 plane"},
{(const void*)f16233, "rails.js:76 box11"},
{(const void*)w16244, "portal.js:10 over19"},
{(const void*)w16273, "sites.js:38 bulbs"},
{(const void*)f16372, "sites.js:165 a2"},
{(const void*)w16391, "sites.js:216 function"},
{(const void*)w16456, "backs.js:9 africa"},
{(const void*)w16540, "moon.js:66 field"},
{(const void*)w16673, "moon.js:158 molten"},
{(const void*)f16715, "moon.js:170 P15"},
{(const void*)w17016, "scene.js:180 function"},
{(const void*)f17025, "scene.js:191 inTun"},
{(const void*)f17094, "scene.js:237 made5"},
{(const void*)w17123, "scene.js:270 structures"},
{(const void*)w17139, "scene.js:288 back"},
{(const void*)f17273, "scene.js:458 pt"},
{(const void*)w17391, "out.js:21 function"},
{(const void*)w17416, "out.js:52 aero"},
{(const void*)w17497, "rules.js:51 toSim"},
{(const void*)w17503, "ride.js:1 warm"},
{(const void*)w17519, "herd.js:34 throws"},
{(const void*)w17632, "others.js:40 place"},
{(const void*)w17643, "others.js:55 function"},
{(const void*)w17831, "cab.js:26 squat"},
{(const void*)w17864, "cab.js:77 function"},
{(const void*)w17941, "scene.js:122 hand"},
{(const void*)w18055, "scene.js:524 behind"},
{(const void*)w18065, "scene.js:568 wreck"},
{(const void*)w18069, "scene.js:594 hole"},
{(const void*)f18136, "crash.js:95 sh4"},
{(const void*)w18149, "crash.js:126 css8"},
{(const void*)w18269, "profile.js:5 keys3"},
{(const void*)w18300, "garage.js:31 at19"},
{(const void*)w18339, "garage.js:81 save"},
{(const void*)w18503, "eveningroad.js:42 card"},
{(const void*)w18613, "crowd.js:241 function"},
{(const void*)w18703, "surroundlife.js:54 function"},
{(const void*)w18747, "surroundlife.js:100 function"},
{(const void*)w18850, "surroundlife.js:203 function"},
{(const void*)w18859, "surroundlife.js:208 function"},
{(const void*)w18871, "surroundlife.js:210 function"},
{(const void*)w19037, "surround.js:186 year"},
{(const void*)w19068, "surround.js:231 function"},
{(const void*)w19131, "station.js:72 noise"},
{(const void*)w19158, "station.js:127 function"},
{(const void*)w19561, "board.js:11 LEN"},
{(const void*)w19706, "reins.js:77 fit"},
{(const void*)w19820, "tour.js:201 low"},
{(const void*)w19904, "jpg.js:24 function"},
{(const void*)w19915, "hello.js:19 pic2"},
{(const void*)w19942, "hello.js:41 function"},
{(const void*)w20086, "heat.js:60 weather"},
{(const void*)w20098, "heat.js:98 function"},
{(const void*)w20130, "story.js:56 log"},
{(const void*)w20135, "story.js:68 then"},
{(const void*)w20164, "story.js:120 then"},
{(const void*)w20258, "story.js:285 with"},
{(const void*)w20262, "story.js:291 then"},
{(const void*)w20425, "career.js:81 given"},
{(const void*)w20428, "career.js:81 the"},
{(const void*)w20482, "career.js:236 groundOf"},
{(const void*)w20540, "career.js:322 function"},
{(const void*)w20560, "career.js:409 function"},
{(const void*)w20601, "career.js:490 text"},
{(const void*)w20612, "career.js:493 title"},
{(const void*)w20811, "career.js:765 tuneLimits"},
{(const void*)w20912, "career.js:1015 function"},
{(const void*)w20931, "career.js:1025 function"},
{(const void*)w20989, "career.js:1056 function"},
{(const void*)w21024, "careerrun.js:25 race"},
{(const void*)w21071, "careerrun.js:118 slip"},
{(const void*)w21100, "shoprudy.js:61 function"},
{(const void*)w21205, "shopway.js:22 do"},
{(const void*)w21252, "shopunder.js:9 heightFor"},
{(const void*)w21280, "shopollie.js:43 function"},
{(const void*)w21293, "shopollie.js:84 function"},
{(const void*)w21388, "shopollie.js:183 function"},
{(const void*)w21396, "shopollie.js:185 function"},
{(const void*)w21504, "shophome.js:12 function"},
{(const void*)w21565, "shophome.js:97 function"},
{(const void*)w21567, "shophome.js:98 function"},
{(const void*)w21591, "shophome.js:131 function"},
{(const void*)w21627, "shophome.js:146 function"},
{(const void*)w21718, "shopshed.js:111 play"},
{(const void*)w21821, "shoplife.js:23 function"},
{(const void*)w21875, "shoplife.js:38 function"},
{(const void*)w22041, "shop.js:56 back"},
{(const void*)w22083, "shop.js:92 function"},
{(const void*)w22431, "firstevening.js:137 glass"},
{(const void*)w22525, "tin.js:71 function"},
{(const void*)w22567, "lastweek.js:34 function"},
{(const void*)f22589, "lastweek.js:77 f3"},
{(const void*)w22590, "lastweek.js:77 function"},
{(const void*)w22646, "weekcard.js:84 function"},
{(const void*)w22877, "storyart.js:57 function"},
{(const void*)w22919, "storyart.js:91 function"},
{(const void*)w22943, "storyart.js:100 function"},
{(const void*)w22996, "storyart.js:126 back"},
{(const void*)w23016, "storyart.js:135 back"},
{(const void*)w23089, "storyart.js:180 live"},
{(const void*)w23236, "storyart.js:231 key"},
{(const void*)f23317, "roadpages.js:31 way4"},
{(const void*)w23355, "roadcards.js:36 back"},
{(const void*)w23370, "roadcards.js:50 road6"},
{(const void*)w23391, "roadcards.js:62 timeboard"},
{(const void*)w23494, "careerview.js:73 function"},
{(const void*)w23551, "careerview.js:152 function"},
{(const void*)w23581, "careerview.js:182 info"},
{(const void*)w23657, "careerview.js:264 function"},
{(const void*)w23709, "main.js:21 function"},
{(const void*)f23779, "main.js:233 slide4"},
{(const void*)w23800, "main.js:266 function"},
{(const void*)w23830, "main.js:285 wipeKey"},
{(const void*)w23864, "main.js:308 downDown"},
{(const void*)w23895, "main.js:320 function"},
{(const void*)w23903, "main.js:345 function"},
{(const void*)w23988, "main.js:427 sky"},
{(const void*)w24002, "main.js:434 function"},
{(const void*)w24103, "main.js:521 function"},
{(const void*)w24242, "main.js:633 function"},
{(const void*)w24265, "main.js:635 function"},
{(const void*)w24285, "main.js:672 function"},
{(const void*)w24332, "main.js:831 slipOn"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
